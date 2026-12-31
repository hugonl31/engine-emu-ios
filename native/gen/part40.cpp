#include "game.hpp"
// function 9037
Value w21(const Call& c) { (void)c;   const double a2_7770 = num(c.fn->held_()[0]); const double b_7771 = num(c.fn->held_()[1]);  Value o_7780 = c[0]; 
return Value((less(get(o_7780, NM(7), SITE(147)), Value(a2_7770), 2) || less(get(o_7780, NM(7), SITE(148)), Value(b_7771), 1)));
}
// function 10820
Value w103(const Call& c) { (void)c;     Value p_8379 = c[0]; Value i_8380 = c[1]; 
return listed({element(p_8379, 0.0), add(element(p_8379, 1.0), Value(0.004))});
}
// function 16430
Value w280(const Call& c) { Globals& G = *now_; (void)c;   const double up6_9832 = num(c.fn->held_()[0]);  Value v_9835 = c[0]; Value i_9836 = c[1]; 
return Value((((num(v_9835) * num(element(G.LAMP_716, i_9836))) / 255.0) * up6_9832));
}
// man4 16530
Value f288(double x_9903, double y_9904, Value q2_9905, Value P16_9879, Value a2_9880, double b_9881, Value K_9878, Value L3_9886, Value on13_9885) { Globals& G = *now_; 
(void)({ const Value t4053 = P16_9879; ({ const Value t4054[] = {add(a2_9880, Value(x_9903)), Value(((b_9881 + y_9904) + 1.54)), Value(0.12), f284(G.SKIN2_723, MISSING, K_9878, L3_9886, on13_9885), Value(false)}; invoke(t4053, NM(267), SITE(2590), t4054, uint32_t(5)); }); });
(void)f287((x_9903 - 0.22), (y_9904 + 0.75), 0.44, 0.66, q2_9905, 0.6, P16_9879, a2_9880, b_9881, K_9878, L3_9886, on13_9885);
if (!truthy(y_9904)) {
(void)f287((x_9903 - 0.16), 0.0, 0.32, 0.75, listed({Value(44.0), Value(46.0), Value(54.0)}), 0.6, P16_9879, a2_9880, b_9881, K_9878, L3_9886, on13_9885);
}
return undefined;
}
// patch 22428
Value f520(Value f3_11183, double W9_11184, double H6_11185, double s2_11186, double x02_11187, Value high4_11188, Value to2_11189) { 
Value P16_11190 = ({ const Value t6145 = ({ const Value t6143 = get(f3_11183, NM(281), SITE(3965)); ({ const Value t6144[] = {Value(function(w521, "", 1, {}, 2))}; invoke(t6143, NM(53), SITE(3966), t6144, uint32_t(1)); }); }); ({ const Value t6146[] = {Value(function(w522, "", 1, {Value(x02_11187), Value(s2_11186), high4_11188}, 2))}; invoke(t6145, NM(16), SITE(3967), t6146, uint32_t(1)); }); });
if (!truthy(lengthOf(P16_11190, SITE(3968)))) {
return undefined;
}
double r_11191 = Jmax(0.0, Jround(((num(get(f3_11183, NM(576), SITE(3969))) * s2_11186) / 2.0))); double m3_11192 = ((3.0 * r_11191) + 2.0); Value xs_11193 = ({ const Value t6148 = ({ const Value t6147 = P16_11190; invoke(t6147, NM(577), SITE(3970), nullptr, uint32_t(0)); }); ({ const Value t6149[] = {Value(function(w524, "", 1, {}, 2))}; invoke(t6148, NM(16), SITE(3971), t6149, uint32_t(1)); }); }); Value ys_11194 = ({ const Value t6151 = ({ const Value t6150 = P16_11190; invoke(t6150, NM(577), SITE(3972), nullptr, uint32_t(0)); }); ({ const Value t6152[] = {Value(function(w525, "", 1, {}, 2))}; invoke(t6151, NM(16), SITE(3973), t6152, uint32_t(1)); }); }); double X02_11195 = (std::floor(num(({ const Value t6153 = global(NM(14), SITE(3974)); ({ Arr* t6154 = array(1); spread(t6154, xs_11193); const Value t6154r = invoke(t6153, NM(257), SITE(3975), t6154->a, uint32_t(t6154->n)); keep(t6154); t6154r; }); }))) - m3_11192); double Y02_11196 = (std::floor(num(({ const Value t6155 = global(NM(14), SITE(3976)); ({ Arr* t6156 = array(1); spread(t6156, ys_11194); const Value t6156r = invoke(t6155, NM(257), SITE(3977), t6156->a, uint32_t(t6156->n)); keep(t6156); t6156r; }); }))) - m3_11192); double w_11197 = ((std::ceil(num(({ const Value t6157 = global(NM(14), SITE(3978)); ({ Arr* t6158 = array(1); spread(t6158, xs_11193); const Value t6158r = invoke(t6157, NM(256), SITE(3979), t6158->a, uint32_t(t6158->n)); keep(t6158); t6158r; }); }))) + m3_11192) - X02_11195); double h4_11198 = ((std::ceil(num(({ const Value t6159 = global(NM(14), SITE(3980)); ({ Arr* t6160 = array(1); spread(t6160, ys_11194); const Value t6160r = invoke(t6159, NM(256), SITE(3981), t6160->a, uint32_t(t6160->n)); keep(t6160); t6160r; }); }))) + m3_11192) - Y02_11196);
Value A3_11199 = ({ const Value t6161[] = {Value((w_11197 * h4_11198))}; construct(global(NM(544), SITE(3982)), t6161, uint32_t(1)); }); Value B13_11200 = ({ const Value t6162[] = {Value((w_11197 * h4_11198))}; construct(global(NM(544), SITE(3983)), t6162, uint32_t(1)); });
{ double y_11207 = 0.0;
for (; (y_11207 < h4_11198); (y_11207 = (y_11207 + 1.0))) {
{ double e_11208 = 0.0;
for (; (e_11208 < 4.0); (e_11208 = (e_11208 + 1.0))) {
{
double Y_11209 = ({ double t6165 = (Y02_11196 + y_11207); (t6165 + ((e_11208 + 0.5) / 4.0)); }); Value c2_11210 = Value(array());
for (Walk t6166(P16_11190); t6166.next();) { Value l_11211 = t6166.now();
{ double n3_11212 = 0.0;
for (; ({ double t6168 = n3_11212; less(Value(t6168), lengthOf(l_11211, SITE(3984)), 0); }); (n3_11212 = (n3_11212 + 1.0))) {
{
const Value t6169 = listOf(element(l_11211, n3_11212)); Value a2_11213 = element(t6169, 0.0); Value b_11214 = element(t6169, 1.0); const Value t6171 = listOf(element(l_11211, ({ double t6170 = (n3_11212 + 1.0); Jmod(t6170, num(lengthOf(l_11211, SITE(3985)))); }))); Value u_11215 = element(t6171, 0.0); Value v_11216 = element(t6171, 1.0);
if (({ bool t6172 = less(b_11214, Value(Y_11209), 1); !(t6172 == less(v_11216, Value(Y_11209), 1)); })) {
(void)({ const Value t6173 = c2_11210; ({ const Value t6174[] = {add(a2_11213, Value(({ double t6176 = ({ double t6175 = (num(u_11215) - num(a2_11213)); (t6175 * (Y_11209 - num(b_11214))); }); (t6176 / (num(v_11216) - num(b_11214))); })))}; invoke(t6173, NM(2), SITE(3986), t6174, uint32_t(1)); }); });
}
}
} }
}
(void)({ const Value t6177 = c2_11210; ({ const Value t6178[] = {Value(function(w526, "", 2, {}, 2))}; invoke(t6177, NM(68), SITE(3987), t6178, uint32_t(1)); }); });
{ double n3_11219 = 0.0;
for (; ({ double t6180 = (n3_11219 + 1.0); less(Value(t6180), lengthOf(c2_11210, SITE(3988)), 0); }); (void)(n3_11219 = (n3_11219 + 2.0))) {
{
double a2_11220 = (num(element(c2_11210, n3_11219)) - X02_11195); double b_11221 = (num(element(c2_11210, (n3_11219 + 1.0))) - X02_11195);
{ double x_11222 = std::floor(a2_11220);
for (; ((x_11222 <= b_11221) && (x_11222 < w_11197)); (x_11222 = (x_11222 + 1.0))) {
if ((x_11222 >= 0.0)) {
(void)({ const Value t6182 = A3_11199; const Value t6183 = Value(({ double t6186 = (y_11207 * w_11197); (t6186 + x_11222); })); const Value t6184 = element(t6182, t6183); const Value t6185 = add(t6184, Value((0.25 * Jmax(0.0, ({ double t6187 = Jmin(b_11221, (x_11222 + 1.0)); (t6187 - Jmax(a2_11220, x_11222)); }))))); put(t6182, t6183, t6185); t6185; });
}
} }
}
} }
}
} }
} }
if (truthy(r_11191)) {
{ double p_11223 = 0.0;
for (; (p_11223 < 3.0); (p_11223 = (p_11223 + 1.0))) {
{
double q2_11224 = (1.0 / ((2.0 * r_11191) + 1.0));
{ double y_11226 = 0.0;
for (; (y_11226 < h4_11198); (y_11226 = (y_11226 + 1.0))) {
{
Value t2_11227 = Value(0.0);
{ double x_11228 = (-r_11191);
for (; (x_11228 < w_11197); (x_11228 = (x_11228 + 1.0))) {
{
if (((x_11228 + r_11191) < w_11197)) {
(void)(t2_11227 = ({ Value t6192 = t2_11227; add(t6192, element(A3_11199, (({ double t6191 = (y_11226 * w_11197); (t6191 + x_11228); }) + r_11191))); }));
}
if ((((x_11228 - r_11191) - 1.0) >= 0.0)) {
(void)(t2_11227 = Value(({ Value t6194 = t2_11227; (num(t6194) - num(element(A3_11199, ((({ double t6193 = (y_11226 * w_11197); (t6193 + x_11228); }) - r_11191) - 1.0)))); })));
}
if ((x_11228 >= 0.0)) {
(void)({ double t6197 = ({ double t6195 = (y_11226 * w_11197); (t6195 + x_11228); }); ({ const double t6196 = (num(t2_11227) * q2_11224); put(B13_11200, Value(t6197), Value(t6196)); t6196; }); });
}
}
} }
}
} }
Value t_11225 = ({ const Value t6198[] = {Value(w_11197)}; construct(global(NM(456), SITE(3989)), t6198, uint32_t(1)); });
{ double y_11229 = (-r_11191);
for (; (y_11229 < h4_11198); (y_11229 = (y_11229 + 1.0))) {
{
double a2_11230 = ((y_11229 + r_11191) * w_11197); double b_11231 = (((y_11229 - r_11191) - 1.0) * w_11197); double o_11232 = (y_11229 * w_11197);
if (((y_11229 + r_11191) < h4_11198)) {
{ double x_11233 = 0.0;
for (; (x_11233 < w_11197); (x_11233 = (x_11233 + 1.0))) {
(void)({ const Value t6201 = t_11225; const Value t6202 = Value(x_11233); const Value t6203 = element(t6201, t6202); const Value t6204 = add(t6203, element(B13_11200, (a2_11230 + x_11233))); put(t6201, t6202, t6204); t6204; });
} }
}
if ((((y_11229 - r_11191) - 1.0) >= 0.0)) {
{ double x_11234 = 0.0;
for (; (x_11234 < w_11197); (x_11234 = (x_11234 + 1.0))) {
(void)({ const Value t6206 = t_11225; const Value t6207 = Value(x_11234); const Value t6208 = element(t6206, t6207); const double t6209 = (num(t6208) - num(element(B13_11200, (b_11231 + x_11234)))); put(t6206, t6207, Value(t6209)); t6209; });
} }
}
if ((y_11229 >= 0.0)) {
{ double x_11235 = 0.0;
for (; (x_11235 < w_11197); (x_11235 = (x_11235 + 1.0))) {
(void)({ double t6212 = (o_11232 + x_11235); ({ const double t6211 = (num(element(t_11225, x_11235)) * q2_11224); put(A3_11199, Value(t6212), Value(t6211)); t6211; }); });
} }
}
}
} }
}
} }
}
{ double y_11236 = Jmax(0.0, (-Y02_11196));
for (; ((y_11236 < h4_11198) && ((y_11236 + Y02_11196) < H6_11185)); (y_11236 = (y_11236 + 1.0))) {
{ double x_11237 = Jmax(0.0, (-X02_11195));
for (; ((x_11237 < w_11197) && ((x_11237 + X02_11195) < W9_11184)); (x_11237 = (x_11237 + 1.0))) {
{
Value v_11238 = element(A3_11199, ({ double t6215 = (y_11236 * w_11197); (t6215 + x_11237); }));
if (less(v_11238, Value(0.002), 1)) {
{
double o_11239 = (({ double t6216 = ((y_11236 + Y02_11196) * W9_11184); (t6216 + x_11237); }) + X02_11195);
(void)({ const double t6218 = (1.0 - ({ double t6217 = (1.0 - num(element(to2_11189, o_11239))); (t6217 * (1.0 - (num(get(f3_11183, NM(87), SITE(3990))) * num(v_11238)))); })); put(to2_11189, Value(o_11239), Value(t6218)); t6218; });
}
}
}
} }
} }
return undefined;
}
// function 23372
Value w556(const Call& c) { (void)c;   const double x12_11553 = num(c.fn->held_()[0]); const double yc_11566 = num(c.fn->held_()[1]);  Value e_11584 = c[0]; 
return listed({listed({Value((x12_11553 - 1.5)), Value(yc_11566)}), listed({Value((x12_11553 + (num(e_11584) / 3.0))), Value((yc_11566 + 0.6))}), listed({add(Value(x12_11553), e_11584), Value((yc_11566 + (num(e_11584) / 3.0)))})});
}
// closePath 26017
Value w592(const Call& c) { (void)c;   const Value o_11855 = c.fn->held_()[0];   
return ({ const Value t7436 = o_11855; invoke(t7436, NM(191), SITE(4699), nullptr, uint32_t(0)); });
}
// bone2 27994
Value f700(Value p_12580, double t_12581, Value col_12582, Value c2_12558, bool big4_12572, Value ink2_12561, double w_12562) { Globals& G = *now_; 
(void)({ const Value t9723 = TX(109); set(c2_12558, NM(184), t9723, SITE(6414)); t9723; });
(void)({ const Value t9724[] = {c2_12558, p_12580}; call(G.line2_1026, undefined, t9724, uint32_t(2)); });
if (big4_12572) {
{
(void)({ const Value t9725 = ink2_12561; set(c2_12558, NM(185), t9725, SITE(6415)); t9725; });
(void)({ const double t9726 = (t_12581 + (1.5 * w_12562)); set(c2_12558, NM(189), Value(t9726), SITE(6416)); t9726; });
(void)({ const Value t9727 = c2_12558; invoke(t9727, NM(190), SITE(6417), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9728 = col_12582; set(c2_12558, NM(185), t9728, SITE(6418)); t9728; });
(void)({ const Value t9730 = ({ const Value t9729[] = {Value(t_12581), Value(w_12562)}; call(G.max_1014, undefined, t9729, uint32_t(2)); }); set(c2_12558, NM(189), t9730, SITE(6419)); t9730; });
(void)({ const Value t9731 = c2_12558; invoke(t9731, NM(190), SITE(6420), nullptr, uint32_t(0)); });
return undefined;
}
// officer 28720
Value f729(Value c2_12832, Value X_12833, Value win3_12834, double w_12835, Value line9_12836, Value tone3_12837, Value look7_12838, Value time_12839) { Globals& G = *now_; 
bool us_12840 = ((equal(look7_12838, TX(613)) || equal(look7_12838, TX(625))) || equal(look7_12838, TX(623))); Value vest_12841 = ((us_12840 || equal(look7_12838, TX(616))) ? TX(643) : (equal(look7_12838, TX(620)) ? TX(644) : TX(645))); double nod_12842 = (0.02 * std::sin((num(time_12839) * 1.3))); double top3_12843 = 1.46;
(void)({ const Value t10317 = line9_12836; set(c2_12832, NM(185), t10317, SITE(6957)); t10317; });
(void)({ const double t10318 = w_12835; set(c2_12832, NM(189), Value(t10318), SITE(6958)); t10318; });

(void)f730(listed({listed({add(X_12833, Value(0.12)), Value((-0.06))}), listed({add(X_12833, Value(0.1)), Value(0.42)}), listed({add(X_12833, Value(0.06)), Value(0.84)})}), 0.13, TX(646), c2_12832, line9_12836, w_12835, tone3_12837);
(void)f730(listed({listed({Value((num(X_12833) - 0.1)), Value((-0.06))}), listed({Value((num(X_12833) - 0.06)), Value(0.42)}), listed({X_12833, Value(0.84)})}), 0.13, TX(646), c2_12832, line9_12836, w_12835, tone3_12837);
(void)({ const Value t10319 = c2_12832; invoke(t10319, NM(186), SITE(6959), nullptr, uint32_t(0)); });
(void)({ const Value t10320 = c2_12832; ({ const Value t10321[] = {Value((num(X_12833) - 0.13)), Value(0.82)}; invoke(t10320, NM(193), SITE(6960), t10321, uint32_t(2)); }); });
(void)({ const Value t10322 = c2_12832; ({ const Value t10323[] = {add(X_12833, Value(0.16)), Value(0.82)}; invoke(t10322, NM(192), SITE(6961), t10323, uint32_t(2)); }); });
(void)({ const Value t10324 = c2_12832; ({ const Value t10325[] = {add(X_12833, Value(0.08)), Value(top3_12843)}; invoke(t10324, NM(192), SITE(6962), t10325, uint32_t(2)); }); });
(void)({ const Value t10326 = c2_12832; ({ const Value t10327[] = {Value((num(X_12833) - 0.16)), Value((top3_12843 - 0.02))}; invoke(t10326, NM(192), SITE(6963), t10327, uint32_t(2)); }); });
(void)({ const Value t10328 = c2_12832; invoke(t10328, NM(191), SITE(6964), nullptr, uint32_t(0)); });
(void)({ const Value t10330 = ({ const Value t10329[] = {vest_12841}; call(tone3_12837, undefined, t10329, uint32_t(1)); }); set(c2_12832, NM(27), t10330, SITE(6965)); t10330; });
(void)({ const Value t10331 = c2_12832; invoke(t10331, NM(188), SITE(6966), nullptr, uint32_t(0)); });
(void)({ const Value t10332 = line9_12836; set(c2_12832, NM(185), t10332, SITE(6967)); t10332; });
(void)({ const double t10333 = w_12835; set(c2_12832, NM(189), Value(t10333), SITE(6968)); t10333; });
(void)({ const Value t10334 = c2_12832; invoke(t10334, NM(190), SITE(6969), nullptr, uint32_t(0)); });
if (equal(vest_12841, TX(645))) {
{
(void)({ const Value t10336 = ({ const Value t10335[] = {TX(628)}; call(tone3_12837, undefined, t10335, uint32_t(1)); }); set(c2_12832, NM(27), t10336, SITE(6970)); t10336; });
(void)({ const Value t10337 = c2_12832; ({ const Value t10338[] = {Value((num(X_12833) - 0.14)), Value(1.06), Value(0.28), Value(0.05)}; invoke(t10337, NM(46), SITE(6971), t10338, uint32_t(4)); }); });
}
}
(void)f730(listed({listed({Value((num(X_12833) - 0.04)), Value((top3_12843 - 0.09))}), listed({Value((num(X_12833) - 0.2)), Value(1.14)}), listed({Value((num(X_12833) - 0.4)), Value((1.18 + nod_12842))})}), 0.08, vest_12841, c2_12832, line9_12836, w_12835, tone3_12837);
(void)({ const Value t10340 = ({ const Value t10339[] = {TX(628)}; call(tone3_12837, undefined, t10339, uint32_t(1)); }); set(c2_12832, NM(27), t10340, SITE(6972)); t10340; });
(void)({ const Value t10341 = c2_12832; ({ const Value t10342[] = {Value((num(X_12833) - 0.5)), Value((1.17 + nod_12842)), Value(0.15), Value(0.1)}; invoke(t10341, NM(46), SITE(6973), t10342, uint32_t(4)); }); });
double hx7_12845 = (num(X_12833) - 0.12); double hy2_12846 = ((top3_12843 + 0.15) + nod_12842);
(void)({ const Value t10343 = c2_12832; invoke(t10343, NM(186), SITE(6974), nullptr, uint32_t(0)); });
(void)({ const Value t10344 = c2_12832; ({ const Value t10345[] = {Value(hx7_12845), Value(hy2_12846), Value(0.115), Value(0.0), Value(G.TAU14_1041)}; invoke(t10344, NM(202), SITE(6975), t10345, uint32_t(5)); }); });
(void)({ const Value t10347 = ({ const Value t10346[] = {TX(647)}; call(tone3_12837, undefined, t10346, uint32_t(1)); }); set(c2_12832, NM(27), t10347, SITE(6976)); t10347; });
(void)({ const Value t10348 = c2_12832; invoke(t10348, NM(188), SITE(6977), nullptr, uint32_t(0)); });
(void)({ const double t10349 = (w_12835 * 0.8); set(c2_12832, NM(189), Value(t10349), SITE(6978)); t10349; });
(void)({ const Value t10350 = c2_12832; invoke(t10350, NM(190), SITE(6979), nullptr, uint32_t(0)); });
(void)({ const Value t10351 = c2_12832; invoke(t10351, NM(186), SITE(6980), nullptr, uint32_t(0)); });
if (us_12840) {
{
(void)({ const Value t10352 = c2_12832; ({ const Value t10353[] = {Value((hx7_12845 - 0.24)), Value((hy2_12846 + 0.05)), Value(0.46), Value(0.035)}; invoke(t10352, NM(250), SITE(6981), t10353, uint32_t(4)); }); });
(void)({ const Value t10354 = c2_12832; ({ const Value t10355[] = {Value((hx7_12845 + 0.1)), Value((hy2_12846 + 0.08))}; invoke(t10354, NM(193), SITE(6982), t10355, uint32_t(2)); }); });
(void)({ const Value t10356 = c2_12832; ({ const Value t10357[] = {Value((hx7_12845 + 0.07)), Value((hy2_12846 + 0.2))}; invoke(t10356, NM(192), SITE(6983), t10357, uint32_t(2)); }); });
(void)({ const Value t10358 = c2_12832; ({ const Value t10359[] = {Value((hx7_12845 - 0.1)), Value((hy2_12846 + 0.2))}; invoke(t10358, NM(192), SITE(6984), t10359, uint32_t(2)); }); });
(void)({ const Value t10360 = c2_12832; ({ const Value t10361[] = {Value((hx7_12845 - 0.12)), Value((hy2_12846 + 0.08))}; invoke(t10360, NM(192), SITE(6985), t10361, uint32_t(2)); }); });
(void)({ const Value t10362 = c2_12832; invoke(t10362, NM(191), SITE(6986), nullptr, uint32_t(0)); });
(void)({ const Value t10364 = ({ const Value t10363[] = {TX(648)}; call(tone3_12837, undefined, t10363, uint32_t(1)); }); set(c2_12832, NM(27), t10364, SITE(6987)); t10364; });
}
} else {
{
(void)({ const Value t10365 = c2_12832; ({ const Value t10366[] = {Value((hx7_12845 - 0.19)), Value((hy2_12846 + 0.04))}; invoke(t10365, NM(193), SITE(6988), t10366, uint32_t(2)); }); });
(void)({ const Value t10367 = c2_12832; ({ const Value t10368[] = {Value((hx7_12845 + 0.12)), Value((hy2_12846 + 0.05))}; invoke(t10367, NM(192), SITE(6989), t10368, uint32_t(2)); }); });
(void)({ const Value t10369 = c2_12832; ({ const Value t10370[] = {Value((hx7_12845 + 0.14)), Value((hy2_12846 + 0.15))}; invoke(t10369, NM(192), SITE(6990), t10370, uint32_t(2)); }); });
(void)({ const Value t10371 = c2_12832; ({ const Value t10372[] = {Value((hx7_12845 - 0.13)), Value((hy2_12846 + 0.17))}; invoke(t10371, NM(192), SITE(6991), t10372, uint32_t(2)); }); });
(void)({ const Value t10373 = c2_12832; invoke(t10373, NM(191), SITE(6992), nullptr, uint32_t(0)); });
(void)({ const Value t10375 = ({ const Value t10374[] = {(equal(look7_12838, TX(605)) ? TX(614) : TX(649))}; call(tone3_12837, undefined, t10374, uint32_t(1)); }); set(c2_12832, NM(27), t10375, SITE(6993)); t10375; });
}
}
(void)({ const Value t10376 = c2_12832; invoke(t10376, NM(188), SITE(6994), nullptr, uint32_t(0)); });
(void)({ const Value t10377 = c2_12832; invoke(t10377, NM(190), SITE(6995), nullptr, uint32_t(0)); });
(void)({ win3_12834; undefined; });
return undefined;
}
// cone 33921
Value w809(const Call& c) { (void)c;   const Value area5_13365 = c.fn->held_()[0]; const Value x_13370 = c.fn->held_()[1]; const Value y_13371 = c.fn->held_()[2]; const Value tint4_13362 = c.fn->held_()[3]; const Value disc_13366 = c.fn->held_()[4]; const Value o_13368 = c.fn->held_()[5];   
(void)({ const Value t11824[] = {listed({listed({Value((num(x_13370) - 0.03)), add(y_13371, Value(0.06))}), listed({add(x_13370, Value(0.045)), add(y_13371, Value(0.06))}), listed({add(x_13370, Value(0.008)), Value((num(y_13371) - 0.08))})}), ({ const Value t11825[] = {TX(699)}; call(tint4_13362, undefined, t11825, uint32_t(1)); })}; call(area5_13365, undefined, t11824, uint32_t(2)); });
(void)({ const Value t11826[] = {add(x_13370, Value(0.008)), add(y_13371, Value(0.1)), Value(0.055), ({ const Value t11827[] = {({ const Value t11828 = get(o_13368, NM(177), SITE(8069)); truthy(t11828) ? t11828 : TX(700); })}; call(tint4_13362, undefined, t11827, uint32_t(1)); })}; call(disc_13366, undefined, t11826, uint32_t(4)); });
return undefined;
}
// book 34017
Value w835(const Call& c) { (void)c;   const Value x_13370 = c.fn->held_()[0]; const Value y_13371 = c.fn->held_()[1]; const Value it_13372 = c.fn->held_()[2]; const Value area5_13365 = c.fn->held_()[3];   
return ({ double t11938 = (num(x_13370) - 0.02); f796(Value(t11938), Value((num(y_13371) - 0.04)), 0.14, 0.18, it_13372, undefined, area5_13365); });
}
// slabPosts 38885
Value f1051(Value B13_14798, Value T5_14799, Value S37_14800) { 
Value y_14801 = ({ const Value t16843 = S37_14800; ({ const Value t16844[] = {Value(11.8)}; invoke(t16843, NM(209), SITE(10982), t16844, uint32_t(1)); }); });
for (Walk t16845(get(S37_14800, NM(1024), SITE(10983))); t16845.next();) { const Value t16846 = listOf(t16845.now()); Value x_14802 = element(t16846, 0.0); Value u_14803 = element(t16846, 1.0); Value q2_14804 = element(t16846, 2.0); Value w_14805 = element(t16846, 3.0);
{
if ((std::fabs((num(u_14803) - num(x_14802))) > 0.4)) {
{
(void)({ const Value t16847 = B13_14798; ({ const Value t16848[] = {listed({listed({Value((num(x_14802) - (num(w_14805) / 2.0))), Value(0.14)}), listed({Value((num(u_14803) - (num(w_14805) / 2.0))), y_14801}), listed({add(u_14803, Value((num(w_14805) / 2.0))), y_14801}), listed({add(x_14802, Value((num(w_14805) / 2.0))), Value(0.14)})}), ({ const Value t16849 = T5_14799; ({ const Value t16850[] = {q2_14804}; invoke(t16849, NM(797), SITE(10984), t16850, uint32_t(1)); }); })}; invoke(t16847, NM(312), SITE(10985), t16848, uint32_t(2)); }); });
continue;
}
}
(void)({ const Value t16851 = B13_14798; ({ const Value t16852[] = {listed({listed({Value((num(x_14802) - (num(w_14805) / 2.0))), Value(0.14)}), listed({Value((num(u_14803) - (num(w_14805) / 2.0))), y_14801}), listed({add(u_14803, Value((num(w_14805) / 2.0))), y_14801}), listed({add(x_14802, Value((num(w_14805) / 2.0))), Value(0.14)})}), ({ const Value t16853 = T5_14799; ({ const Value t16854[] = {q2_14804}; invoke(t16853, NM(797), SITE(10986), t16854, uint32_t(1)); }); })}; invoke(t16851, NM(312), SITE(10987), t16852, uint32_t(2)); }); });
if (truthy(get(S37_14800, NM(215), SITE(10988)))) {
(void)({ const Value t16855 = B13_14798; ({ const Value t16856[] = {Value((num(x_14802) - (num(w_14805) / 2.0))), Value(0.14), w_14805, element(get(S37_14800, NM(215), SITE(10989)), 1.0), ({ const Value t16857 = T5_14799; ({ const Value t16858[] = {element(get(S37_14800, NM(215), SITE(10990)), 0.0)}; invoke(t16857, NM(797), SITE(10991), t16858, uint32_t(1)); }); })}; invoke(t16855, NM(250), SITE(10992), t16856, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 40509
Value w1193(const Call& c) { (void)c;     Value a2_15447 = c[0]; 
return Value(({ const double t18731 = (-1.0); set(a2_15447, NM(152), Value(t18731), SITE(12127)); t18731; }));
}
// function 40520
Value w1197(const Call& c) { (void)c;     Value S38_15452 = c[0]; 
return ({ Obj* t18759 = object(4); copyInto(t18759, ({ const Value t18760 = S38_15452; ({ const Value t18761[] = {({ const Value t18762 = S38_15452; ({ const Value t18763[] = {TX(1013), TX(1236)}; invoke(t18762, NM(1066), SITE(12141), t18763, uint32_t(2)); }); })}; invoke(t18760, NM(700), SITE(12142), t18761, uint32_t(1)); }); })); t18759->put(NM(175), ({ const Value t18764 = S38_15452; ({ const Value t18765[] = {TX(778), TX(1310)}; invoke(t18764, NM(1066), SITE(12143), t18765, uint32_t(2)); }); })); t18759->put(NM(113), Value(4.0)); t18759->put(NM(114), ({ const Value t18766 = S38_15452; ({ const Value t18767[] = {TX(1177), TX(778)}; invoke(t18766, NM(1066), SITE(12144), t18767, uint32_t(2)); }); })); Value{t18759}; });
}
// function 40635
static Sleeper g1220(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15496 = c[0]; 
Value s2_15497 = ({ const Value t18970 = S37_15496; ({ const Value t18971[] = {TX(1334), null, made(SHAPE(246), {add(get(S37_15496, NM(7), SITE(12288)), Value(1.2)), get(S37_15496, NM(146), SITE(12289))})}; invoke(t18970, NM(1068), SITE(12290), t18971, uint32_t(3)); }); }); Value a2_15498 = ({ const Value t18972 = S37_15496; ({ const Value t18973[] = {TX(1025), TX(13)}; invoke(t18972, NM(1067), SITE(12291), t18973, uint32_t(2)); }); });
(void)({ const double t18974 = (-1.0); set(s2_15497, NM(152), Value(t18974), SITE(12292)); t18974; });
(void)(co_await Each{({ const Value t18975 = a2_15498; ({ const Value t18976[] = {get(S37_15496, NM(7), SITE(12293)), get(S37_15496, NM(146), SITE(12294))}; invoke(t18975, NM(1065), SITE(12295), t18976, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18977 = S37_15496; ({ const Value t18978[] = {Value(0.5)}; invoke(t18977, NM(1004), SITE(12296), t18978, uint32_t(1)); }); })});
(void)({ const Value t18979 = S37_15496; ({ const Value t18980[] = {TX(1335), Value((-14.0)), a2_15498}; invoke(t18979, NM(1051), SITE(12297), t18980, uint32_t(3)); }); });
(void)({ const Value t18981 = TX(1299); set(a2_15498, NM(151), t18981, SITE(12298)); t18981; });
(void)(co_await Each{({ const Value t18982 = S37_15496; ({ const Value t18983[] = {Value(1.3)}; invoke(t18982, NM(1004), SITE(12299), t18983, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18984 = a2_15498; ({ const Value t18985[] = {Value((num(get(S37_15496, NM(7), SITE(12300))) - 1.6)), get(S37_15496, NM(146), SITE(12301)), made(SHAPE(240), {Value(true)})}; invoke(t18984, NM(1065), SITE(12302), t18985, uint32_t(3)); }); })});
(void)({ const double t18986 = 1.0; set(a2_15498, NM(152), Value(t18986), SITE(12303)); t18986; });
(void)(co_await Each{({ const Value t18987 = a2_15498; ({ const Value t18988[] = {TX(817), Value(2.0)}; invoke(t18987, NM(1069), SITE(12304), t18988, uint32_t(2)); }); })});
Value b_15499 = ({ const Value t18989 = S37_15496; ({ const Value t18990[] = {TX(1100), TX(9)}; invoke(t18989, NM(1067), SITE(12305), t18990, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18991 = b_15499; ({ const Value t18992[] = {add(get(S37_15496, NM(7), SITE(12306)), Value(2.3)), get(S37_15496, NM(146), SITE(12307))}; invoke(t18991, NM(1065), SITE(12308), t18992, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18993 = b_15499; ({ const Value t18994[] = {TX(1129), Value(2.5), made(SHAPE(231), {Value((-1.0))})}; invoke(t18993, NM(1069), SITE(12309), t18994, uint32_t(3)); }); })});
(void)({ const bool t18995 = true; set(s2_15497, NM(1073), Value(t18995), SITE(12310)); t18995; });
(void)({ const Value t18996 = TX(1021); set(b_15499, NM(58), t18996, SITE(12311)); t18996; });
(void)(co_await Each{({ const Value t18997 = S37_15496; ({ const Value t18998[] = {({ const Value t18999 = b_15499; ({ const Value t19000[] = {TX(1103), Value(3.0)}; invoke(t18999, NM(1069), SITE(12312), t19000, uint32_t(2)); }); }), ({ const Value t19001 = a2_15498; ({ const Value t19002[] = {TX(1276), Value(3.0)}; invoke(t19001, NM(1069), SITE(12313), t19002, uint32_t(2)); }); })}; invoke(t18997, NM(305), SITE(12314), t18998, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19003 = b_15499; ({ const Value t19004[] = {Value(1.0)}; invoke(t19003, NM(585), SITE(12315), t19004, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19005 = a2_15498; ({ const Value t19006[] = {TX(1027), Value(1.5)}; invoke(t19005, NM(1069), SITE(12316), t19006, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19007 = a2_15498; ({ const Value t19008[] = {Value((-1.0))}; invoke(t19007, NM(585), SITE(12317), t19008, uint32_t(1)); }); })});
co_return undefined;
}
Value w1220(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1220(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// guest 40933
Value w1262(const Call& c) { (void)c;     Value S37_15585 = c[0]; 
return TX(1059);
}
// function 40997
Value w1283(const Call& c) { (void)c;   const Value p_15622 = c.fn->held_()[0]; const Value d_15623 = c.fn->held_()[1];  Value a2_15624 = c[0]; 
return ({ const Value t19768 = a2_15624; ({ const Value t19769[] = {p_15622, Value(4.4), made(SHAPE(231), {d_15623})}; invoke(t19768, NM(1069), SITE(12844), t19769, uint32_t(3)); }); });
}
// function 41906
Value w1416(const Call& c) { (void)c;     Value a2_15927 = c[0]; Value i_15928 = c[1]; 
return ({ const Value t21959 = a2_15927; ({ const Value t21960[] = {(truthy(i_15928) ? TX(1290) : TX(87)), Value(2.0), made(SHAPE(231), {Value((truthy(i_15928) ? (-1.0) : 1.0))})}; invoke(t21959, NM(1069), SITE(14298), t21960, uint32_t(3)); }); });
}
// function 42653
Value w1498(const Call& c) { (void)c;     Value a2_16097 = c[0]; 
return ({ const Value t23377 = a2_16097; ({ const Value t23378[] = {TX(230), Value(3.0)}; invoke(t23377, NM(1069), SITE(15314), t23378, uint32_t(2)); }); });
}
// function 42954
Value w1529(const Call& c) { (void)c;   const Value S37_16178 = c.fn->held_()[0];  Value a2_16187 = c[0]; Value k_16188 = c[1]; 
return ({ const Value t23867 = a2_16187; ({ const Value t23868[] = {({ const Value t23869 = S37_16178; ({ const Value t23870[] = {TX(1023), TX(817), TX(1103), TX(1275)}; invoke(t23869, NM(1066), SITE(15597), t23870, uint32_t(4)); }); }), ({ const Value t23871 = S37_16178; ({ const Value t23872[] = {Value(3.0), Value(6.0)}; invoke(t23871, NM(153), SITE(15598), t23872, uint32_t(2)); }); }), made(SHAPE(140), {(truthy(k_16188) ? ({ 0.0; undefined; }) : ({ const Value t23873 = S37_16178; ({ const Value t23874[] = {({ 0.0; undefined; }), TX(1558)}; invoke(t23873, NM(1066), SITE(15599), t23874, uint32_t(2)); }); }))})}; invoke(t23867, NM(1069), SITE(15600), t23868, uint32_t(3)); }); });
}
// function 43010
Value w1539(const Call& c) { (void)c;     Value a2_16210 = c[0]; 
return ({ const Value t24024 = a2_16210; ({ const Value t24025[] = {TX(1073), Value(2.0)}; invoke(t24024, NM(1069), SITE(15692), t24025, uint32_t(2)); }); });
}
// function 45601
Value w1717(const Call& c) { (void)c;   const Value S37_16760 = c.fn->held_()[0];  Value a2_16762 = c[0]; Value i_16763 = c[1]; 
return ({ const Value t27428 = a2_16762; ({ const Value t27429[] = {Value(({ double t27430 = (num(get(S37_16760, NM(7), SITE(17918))) - 2.0); (t27430 + (num(i_16763) * 1.3)); })), get(S37_16760, NM(146), SITE(17919))}; invoke(t27428, NM(1065), SITE(17920), t27429, uint32_t(2)); }); });
}
// low9 55746
Value f1919(double q3_18746, Value z2_18684, Value world_18692, Value land2_18693) { 
return (less(z2_18684, Value(53.0), 0) ? ({ const Value t31366 = world_18692; ({ const Value t31367[] = {Value(q3_18746)}; invoke(t31366, NM(42), SITE(20387), t31367, uint32_t(1)); }); }) : ({ const Value t31368 = land2_18693; ({ const Value t31369[] = {Value(q3_18746), z2_18684}; invoke(t31368, NM(54), SITE(20388), t31369, uint32_t(2)); }); }));
}
// up6 57044
Value f2048(double o_19599, Value ve_19600, Value C6_19601) { Globals& G = *now_; if (missing(C6_19601)) C6_19601 = G.CO_1949; 
Value i_19602 = ({ const Value t32952[] = {G.VE_1908, ve_19600, G.W4_1930}; call(G.near4_1929, undefined, t32952, uint32_t(3)); });
double l_19603 = 0.0; double a2_19604 = 0.0; double b_19605 = 0.0;
{ double k_19606 = 0.0;
for (; (k_19606 < 4.0); (k_19606 = (k_19606 + 1.0))) {
{
Value w_19607 = ({ Value t32954 = G.W4_1930; element(t32954, k_19606); });
if (!truthy(w_19607)) {
continue;
}
double j_19608 = (o_19599 + (({ double t32955 = (num(i_19602) - 1.0); (t32955 + k_19606); }) * 3.0));
(void)(l_19603 = ({ double t32956 = l_19603; (t32956 + (num(w_19607) * num(element(C6_19601, j_19608)))); }));
(void)(a2_19604 = ({ double t32957 = a2_19604; (t32957 + (num(w_19607) * num(element(C6_19601, (j_19608 + 1.0))))); }));
(void)(b_19605 = ({ double t32958 = b_19605; (t32958 + (num(w_19607) * num(element(C6_19601, (j_19608 + 2.0))))); }));
}
} }
return listed({Value(l_19603), Value(a2_19604), Value(b_19605)});
}
// lane_ 58802
Value f2099(Value o_20362, double a3_20363, Box* view10_19973, Value box10_19936, Box* w_19940, Box* f3_19956, Value st4_19938, Box* here3_19963) { Globals& G = *now_; 
double d_20364 = (num(get(o_20362, NM(358), SITE(22792))) - num(view10_19973->v));
(void)(d_20364 = ({ double t35195 = d_20364; (t35195 - ({ double t35194 = G.TAU34_1978; (t35194 * Jround(({ double t35193 = d_20364; (t35193 / G.TAU34_1978); }))); })); }));
return listed({({ Value t35198 = ({ Value t35196 = get(box10_19936, NM(7), SITE(22793)); add(t35196, Value((num(w_19940->v) * 0.5))); }); add(t35198, Value((num(f3_19956->v) * (truthy(get(st4_19938, NM(15), SITE(22794))) ? d_20364 : std::tan(num(({ const Value t35197[] = {Value(d_20364), Value((-1.4)), Value(1.4)}; call(G.clamp4_256, undefined, t35197, uint32_t(3)); }))))))); }), Value(({ double t35200 = (a3_20363 * (1.0 - num(({ const Value t35199[] = {Value(std::fabs(d_20364)), Value(1.0), Value(1.3)}; call(G.ease_259, undefined, t35199, uint32_t(3)); })))); (t35200 * (1.0 - (num(get(here3_19963->v, NM(213), SITE(22795))) * 0.9))); }))});
}
// at15 59258
Value f2109(Value S37_20440, Value T6_20441, Value v2_20442) { Globals& G = *now_; 
return listed({({ const Value t35304[] = {element(S37_20440, 0.0), element(T6_20441, 0.0), v2_20442}; call(G.mix3_257, undefined, t35304, uint32_t(3)); }), ({ const Value t35305[] = {element(S37_20440, 1.0), element(T6_20441, 1.0), v2_20442}; call(G.mix3_257, undefined, t35305, uint32_t(3)); })});
}
// still12 59367
Value f2119(double X_20537, double G17_20520, Value way3_20513, Value R5_20469, Box* land2_19953, double n3_20459, Box* f3_19956, double dx_20461, Value z_20460, Value z2_20476, Value R22_20478, double dx2_20477, Value world_19937) { Globals& G = *now_; 
return ({ const Value t35506[] = {Value(({ double t35513 = ((({ Value t35507 = f2114((X_20537 + G17_20520), R22_20478, land2_19953, n3_20459, f3_19956, dx2_20477, world_19937); (num(t35507) - num(f2114((X_20537 - G17_20520), R22_20478, land2_19953, n3_20459, f3_19956, dx2_20477, world_19937))); }) / (2.0 * G17_20520)) * num(way3_20513)); Jmax(t35513, ({ double t35512 = ({ Value t35511 = ({ Value t35510 = get(R5_20469, NM(209), SITE(22925)); element(t35510, ({ const Value t35508 = land2_19953->v; ({ const Value t35509[] = {Value(n3_20459), f3_19956->v, Value(Jround((X_20537 / dx_20461)))}; invoke(t35508, NM(1420), SITE(22926), t35509, uint32_t(3)); }); })); }); (num(t35511) - num(f2114(X_20537, R22_20478, land2_19953, n3_20459, f3_19956, dx2_20477, world_19937))); }); (t35512 / Jmax(4.0, (num(z_20460) - num(z2_20476)))); })); })), Value(0.35), Value(0.8)}; call(G.ease_259, undefined, t35506, uint32_t(3)); });
}
// function 59724
Value w2157(const Call& c) { (void)c;   const Value FRONT3_20078 = c.fn->held_()[0]; const double mid5_20794 = num(c.fn->held_()[1]); Box* land2_19953 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value b_20792 = c.fn->held_()[3]; Box* PX_19971 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_19972 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_19937 = c.fn->held_()[6]; Box* carX_19966 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_19958 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_19965 = reinterpret_cast<Box*>(c.fn->held_()[12].b);  Value q2_20823 = c[0]; 
return (truthy(({ const bool t36116 = less(q2_20823, Value(0.0), 3); !t36116 ? Value(t36116) : f2153(q2_20823, FRONT3_20078); })) ? f2156(q2_20823, mid5_20794, land2_19953, b_20792, PX_19971, PY_19972, world_19937, FRONT3_20078, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965) : null);
}
// jag 61144
double f2259(Value X_21618, double e_21619, Value world_19937) { Globals& G = *now_; if (missing(e_21619)) e_21619 = 0.0; 
return ({ double t38470 = (0.55 * num(({ const Value t38468[] = {get(world_19937, NM(144), SITE(24603)), Value((985.0 + e_21619)), Value((num(X_21618) / 7.0))}; call(G.noise_261, undefined, t38468, uint32_t(3)); }))); (t38470 + (0.3 * num(({ const Value t38469[] = {get(world_19937, NM(144), SITE(24604)), Value((990.0 + e_21619)), Value((num(X_21618) / 2.3))}; call(G.noise_261, undefined, t38469, uint32_t(3)); })))); });
}
// function 58861
Value w2415(const Call& c) { (void)c;   Box* X12_20071 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_20070 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_22531 = c[0]; 
return Value((less(Value((num(get(i_22531, NM(78), SITE(25844))) - 420.0)), X12_20071->v, 0) && less(add(get(i_22531, NM(78), SITE(25845)), Value(420.0)), X02_20070->v, 1)));
}
// sun 64378
Value f2523(Value q2_23105, Value K_23080, Value dim15_23092, Value css12_23086, Value mixc17_23087, Value o_23084, Value L3_23088) { 
return (less(get(K_23080, NM(363), SITE(26517)), Value(0.3), 1) ? f2522(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_23086, mixc17_23087, K_23080, o_23084, L3_23088) : ({ const Value t41461[] = {({ const Value t41462[] = {({ const Value t41463 = K_23080; ({ const Value t41464[] = {get(o_23084, NM(146), SITE(26512)), ({ const Value t41465 = L3_23088; ({ const Value t41466[] = {q2_23105}; invoke(t41465, NM(410), SITE(26513), t41466, uint32_t(1)); }); })}; invoke(t41463, NM(318), SITE(26514), t41464, uint32_t(2)); }); }), get(L3_23088, NM(79), SITE(26515)), Value((0.2 + (0.5 * (1.0 - num(get(L3_23088, NM(298), SITE(26516)))))))}; call(mixc17_23087, undefined, t41462, uint32_t(3)); })}; call(css12_23086, undefined, t41461, uint32_t(1)); }));
}
// fronts3 64504
Value f2532(Value K_23132) { Globals& G = *now_; 
(void)({ const Value t41509[] = {K_23132}; call(G.squares2_2097, undefined, t41509, uint32_t(1)); });
const Value t41510 = K_23132; needObject(t41510); Value world_23133 = get(t41510, NM(157), SITE(26555)); Value items_23134 = get(t41510, NM(224), SITE(26556)); Value f3_23135 = get(t41510, NM(208), SITE(26557)); Value dz_23136 = get(t41510, NM(319), SITE(26558)); double z_23137 = 60.0; double m3_23138 = (num(f3_23135) / num(add(Value(z_23137), dz_23136))); Value sd_23139 = get(world_23133, NM(144), SITE(26559)); double G17_23140 = 60.0; Value towns2_23141 = ({ const Value t41511 = items_23134; ({ const Value t41512[] = {Value(function(w2533, "", 1, {}, 2))}; invoke(t41511, NM(53), SITE(26560), t41512, uint32_t(1)); }); });
if (!truthy(lengthOf(towns2_23141, SITE(26561)))) {
return undefined;
}
Value looks_23142 = ({ const Value t41513 = towns2_23141; ({ const Value t41514[] = {Value(function(w2534, "", 1, {world_23133}, 2))}; invoke(t41513, NM(16), SITE(26562), t41514, uint32_t(1)); }); });
if (truthy(({ const Value t41515 = looks_23142; ({ const Value t41516[] = {Value(function(w2535, "", 1, {}, 2))}; invoke(t41515, NM(336), SITE(26563), t41516, uint32_t(1)); }); }))) {
{
if (!truthy(get(K_23132, NM(420), SITE(26564)))) {
for (Walk t41517(towns2_23141); t41517.next();) { Value t_23148 = t41517.now();
(void)f2529(K_23132, t_23148);
}
}
return ({ const Value t41518 = G.view2_715; ({ const Value t41519[] = {K_23132}; invoke(t41518, NM(1408), SITE(26565), t41519, uint32_t(1)); }); });
}
}
if (!truthy(get(K_23132, NM(420), SITE(26566)))) {
for (Walk t41520(towns2_23141); t41520.next();) { Value t_23149 = t41520.now();
(void)f2529(K_23132, t_23149);
}
}
double a2_23143 = std::floor(((({ Value t41522 = get(K_23132, NM(78), SITE(26567)); (num(t41522) - (({ Value t41521 = get(K_23132, NM(78), SITE(26568)); (num(t41521) - num(get(K_23132, NM(155), SITE(26569)))); }) * 1.4)); }) - 40.0) / G17_23140)); double b_23144 = std::ceil((num(({ Value t41524 = get(K_23132, NM(78), SITE(26570)); add(t41524, Value((({ Value t41523 = get(K_23132, NM(156), SITE(26571)); (num(t41523) - num(get(K_23132, NM(78), SITE(26572)))); }) * 1.4))); })) / G17_23140));
{ Box* g_23150 = box(Value(a2_23143));
for (bool t41525 = false;; t41525 = true) { if (t41525) { g_23150 = box(g_23150->v); (g_23150->v = Value((num(g_23150->v) + 1.0)));
 } if (!less(g_23150->v, Value(b_23144), 2)) break;
{
double A3_23151 = (num(g_23150->v) * G17_23140); Value j_23152 = ({ const Value t41526 = towns2_23141; ({ const Value t41527[] = {({ const Value t41528[] = {K_23132, Value(A3_23151), Value((A3_23151 + G17_23140))}; call(G.homeAt_393, undefined, t41528, uint32_t(3)); })}; invoke(t41526, NM(388), SITE(26573), t41527, uint32_t(1)); }); }); Value t_23153 = element(towns2_23141, j_23152); Value look7_23154 = element(looks_23142, j_23152);
if ((!truthy(t_23153) || !truthy(({ const Value t41529 = K_23132; ({ const Value t41530[] = {Value((A3_23151 + (G17_23140 / 2.0))), Value(46.0)}; invoke(t41529, NM(337), SITE(26574), t41530, uint32_t(2)); }); })))) {
continue;
}
Value ski_23156 = ({ const Value t41533 = get(({ Value t41531 = get(K_23132, NM(405), SITE(26575)); element(t41531, get(K_23132, NM(406), SITE(26576))); }), NM(1548), SITE(26577)); truthy(t41533) ? t41533 : get(({ Value t41532 = get(K_23132, NM(405), SITE(26578)); element(t41532, get(K_23132, NM(408), SITE(26579))); }), NM(1548), SITE(26580)); });
double mid5_23157 = Jround(((num(({ Value t41534 = get(t_23153, NM(78), SITE(26581)); add(t41534, get(t_23153, NM(76), SITE(26582))); })) / 2.0) / G17_23140)); bool dense_23158 = equal(look7_23154, TX(1972));
if ((!truthy(ski_23156) && equal(g_23150->v, Value(mid5_23157)))) {
continue;
}
double at15_23160 = (A3_23151 + (dense_23158 ? 0.0 : (3.0 * num(f2538(3.0, sd_23139, g_23150))))); Box* e_23161 = box(Value(0.0));
while ((at15_23160 < ((A3_23151 + G17_23140) - 7.0))) {
{
Value r_23165 = Value(function(w2539, "r", 1, {sd_23139, Value(reinterpret_cast<uint64_t>(g_23150), 0), Value(reinterpret_cast<uint64_t>(e_23161), 0)}, 2)); bool big4_23166 = equal(look7_23154, TX(1973)); double w_23167 = ({ double t41537 = ((A3_23151 + G17_23140) - at15_23160); Jmin(t41537, ({ double t41536 = (truthy(ski_23156) ? 10.0 : (big4_23166 ? 14.0 : (dense_23158 ? 7.6 : (equal(look7_23154, TX(1974)) ? 11.5 : 9.0)))); (t41536 + ({ double t41535 = ((big4_23166 && !truthy(ski_23156)) ? 8.0 : 4.6); (t41535 * num(f2539(Value(2.0), sd_23139, g_23150, e_23161))); })); })); }); Value x_23168 = ({ const Value t41538 = K_23132; ({ const Value t41539[] = {Value(at15_23160), Value(z_23137)}; invoke(t41538, NM(328), SITE(26583), t41539, uint32_t(2)); }); }); Value y_23169 = add(({ const Value t41540 = K_23132; ({ const Value t41541[] = {({ const Value t41542 = world_23133; ({ const Value t41543[] = {Value((at15_23160 + (w_23167 / 2.0)))}; invoke(t41542, NM(42), SITE(26584), t41543, uint32_t(1)); }); }), Value(z_23137)}; invoke(t41540, NM(329), SITE(26585), t41541, uint32_t(2)); }); }), Value(2.0));
if ((w_23167 < 6.4)) {
break;
}
(e_23161->v = Value((num(e_23161->v) + 1.0)));
double gap3_23170 = (dense_23158 ? (less(f2539(Value(3.0), sd_23139, g_23150, e_23161), Value(0.1), 0) ? 8.0 : 0.0) : (truthy(ski_23156) ? (0.9 + ({ double t41544 = (less(f2539(Value(3.0), sd_23139, g_23150, e_23161), Value(0.16), 0) ? 6.0 : 1.4); (t41544 * num(f2539(Value(4.0), sd_23139, g_23150, e_23161))); })) : (1.6 + (4.0 * num(f2539(Value(4.0), sd_23139, g_23150, e_23161)))))); Value seed2_23171 = add(Value(({ double t41545 = (num(g_23150->v) * 31.0); (t41545 + (num(e_23161->v) * 7.0)); })), sd_23139);
(void)(at15_23160 = (at15_23160 + (w_23167 + gap3_23170)));
if (truthy(({ const bool t41547 = (less(x_23168, add(get(K_23132, NM(332), SITE(26586)), Value(10.0)), 1) || ({ Value t41546 = add(x_23168, Value(((w_23167 + 4.0) * m3_23138))); less(t41546, Value((num(get(get(K_23132, NM(84), SITE(26587)), NM(7), SITE(26588))) - 10.0)), 0); })); t41547 ? Value(t41547) : f2536(((at15_23160 - gap3_23170) - (w_23167 / 2.0)), items_23134); }))) {
continue;
}

if (equal(look7_23154, TX(1974))) {
(void)({ const Value t41548[] = {K_23132, x_23168, y_23169, Value(m3_23138), made(SHAPE(445), {Value(w_23167), seed2_23171, ({ double t41549 = (num(g_23150->v) * 5.0); add(Value(t41549), e_23161->v); }), Value(less(f2539(Value(8.0), sd_23139, g_23150, e_23161), Value(0.3), 0))})}; call(G.engadin_2125, undefined, t41548, uint32_t(5)); });
} else {
if (big4_23166) {
{
(void)f251(K_23132, x_23168, y_23169, Value(m3_23138), made(SHAPE(36), {Value(w_23167), Value((2.0 + double(i32((num(f2539(Value(1.0), sd_23139, g_23150, e_23161)) * 2.6)) | i32(0.0)))), seed2_23171, Value(({ Value t41550 = f2539(Value(7.0), sd_23139, g_23150, e_23161); less(t41550, Value((truthy(ski_23156) ? 0.88 : 0.8)), 0); })), Value(less(f2539(Value(8.0), sd_23139, g_23150, e_23161), Value(0.6), 0))}));
if (less(f2539(Value(8.0), sd_23139, g_23150, e_23161), Value(0.6), 0)) {
{
Value l_23174 = get(get(G.DIALECT_769, NM(1549), SITE(26589)), NM(1550), SITE(26590)); Value t2_23175 = element(l_23174, ({ Value t41554 = ({ double t41553 = ({ Value t41552 = ({ double t41551 = (num(g_23150->v) * 6.0); add(Value(t41551), e_23161->v); }); Jmod(num(t41552), num(lengthOf(l_23174, SITE(26591)))); }); add(Value(t41553), lengthOf(l_23174, SITE(26592))); }); Jmod(num(t41554), num(lengthOf(l_23174, SITE(26593)))); }));
(void)({ const Value t41555[] = {K_23132, f2540(K_23132, x_23168, y_23169, m3_23138, r_23165), t2_23175, Value(w_23167), Value(2.5)}; call(G.sign3_2124, undefined, t41555, uint32_t(5)); });
if (truthy(({ const Value t41558 = ski_23156; !truthy(t41558) ? t41558 : ({ const Value t41556 = regex(TX(1975), ""); ({ const Value t41557[] = {t2_23175}; invoke(t41556, NM(88), SITE(26594), t41557, uint32_t(1)); }); }); }))) {
(void)({ const Value t41559[] = {K_23132, f2540(K_23132, x_23168, y_23169, m3_23138, r_23165), Value(w_23167), r_23165}; call(G.outside3_2098, undefined, t41559, uint32_t(4)); });
}
}
}
if ((less(get(get(K_23132, NM(198), SITE(26595)), NM(230), SITE(26596)), Value(0.01), 1) && less(get(K_23132, NM(363), SITE(26597)), Value(0.5), 1))) {
{
Value Q6_23176 = f2540(K_23132, x_23168, y_23169, m3_23138, r_23165);
{ double q2_23177 = 0.0;
for (; (q2_23177 <= 14.0); (q2_23177 = (q2_23177 + 1.0))) {
(void)({ const Value t41561 = Q6_23176; ({ const Value t41562[] = {Value(((w_23167 * q2_23177) / 14.0)), Value((3.0 - (0.3 * std::sin((q2_23177 * 1.05))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t41561, NM(292), SITE(26598), t41562, uint32_t(6)); }); });
} }
}
}
}
} else {
if ((equal(look7_23154, TX(116)) && less(f2539(Value(7.0), sd_23139, g_23150, e_23161), Value(0.45), 0))) {
{
Value Q6_23178 = f2540(K_23132, x_23168, y_23169, m3_23138, r_23165);
(void)({ const Value t41563 = Q6_23178; ({ const Value t41564[] = {Value(0.6), Value(0.9), Value((w_23167 - 1.2)), Value(5.4), listed({Value(104.0), Value(74.0), Value(54.0)})}; invoke(t41563, NM(84), SITE(26599), t41564, uint32_t(5)); }); });
for (Walk t41565(listed({Value(0.9), Value((w_23167 * 0.5)), Value((w_23167 - 1.2))})); t41565.next();) { Value u_23179 = t41565.now();
{
(void)({ const Value t41566 = Q6_23178; ({ const Value t41567[] = {Value((num(u_23179) - 0.15)), Value(0.0), Value(0.3), Value(0.6), listed({Value(150.0), Value(144.0), Value(134.0)})}; invoke(t41566, NM(84), SITE(26600), t41567, uint32_t(5)); }); });
(void)({ const Value t41568 = Q6_23178; ({ const Value t41569[] = {Value((num(u_23179) - 0.55)), Value(0.6), Value(1.1), Value(0.3), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t41568, NM(84), SITE(26601), t41569, uint32_t(5)); }); });
}
}
(void)({ const Value t41570 = Q6_23178; ({ const Value t41571[] = {({ const Value t41572 = global(NM(181), SITE(26602)); ({ const Value t41573[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w2541, "", 2, {Value(w_23167)}, 2))}; invoke(t41572, NM(139), SITE(26603), t41573, uint32_t(2)); }); }), ({ const Value t41574 = K_23132; ({ const Value t41575[] = {G.BLACK2_480, Value(0.3)}; invoke(t41574, NM(268), SITE(26604), t41575, uint32_t(2)); }); }), Value(0.6)}; invoke(t41570, NM(281), SITE(26605), t41571, uint32_t(3)); }); });
(void)({ const Value t41576 = Q6_23178; ({ const Value t41577[] = {listed({listed({Value(0.0), Value(6.0)}), listed({Value((w_23167 / 2.0)), Value((6.0 + (w_23167 * 0.24)))}), listed({Value(w_23167), Value(6.0)}), listed({Value((w_23167 + 0.7)), Value(6.1)}), listed({Value((w_23167 / 2.0)), Value((6.8 + (w_23167 * 0.24)))}), listed({Value((-0.7)), Value(6.1)})}), ({ const Value t41578 = Q6_23178; ({ const Value t41579[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t41578, NM(284), SITE(26606), t41579, uint32_t(1)); }); })}; invoke(t41576, NM(280), SITE(26607), t41577, uint32_t(2)); }); });
(void)({ const Value t41580 = Q6_23178; ({ const Value t41581[] = {Value((w_23167 * 0.25)), Value(3.0), Value(2.0), Value(1.0), Value((w_23167 * 0.3)), Value(0.0), Value(0.8), Value(0.9), seed2_23171}; invoke(t41580, NM(289), SITE(26608), t41581, uint32_t(9)); }); });
}
} else {
if (equal(look7_23154, TX(1976))) {
(void)f251(K_23132, x_23168, y_23169, Value(m3_23138), made(SHAPE(446), {Value(w_23167), Value((1.0 + (less(f2539(Value(1.0), sd_23139, g_23150, e_23161), Value(0.5), 0) ? 1.0 : 0.0))), seed2_23171, Value(less(f2539(Value(7.0), sd_23139, g_23150, e_23161), Value(0.6), 0))}));
} else {
(void)f300(K_23132, x_23168, y_23169, m3_23138, made(SHAPE(447), {(equal(look7_23154, TX(116)) ? TX(630) : look7_23154), Value((w_23167 - (dense_23158 ? 0.0 : 0.2))), Value((dense_23158 ? (3.0 + double(i32((num(f2539(Value(1.0), sd_23139, g_23150, e_23161)) * 2.0)) | i32(0.0))) : (2.0 + double(i32((num(f2539(Value(1.0), sd_23139, g_23150, e_23161)) * 2.0)) | i32(0.0))))), seed2_23171, ({ double t41582 = (num(g_23150->v) * 7.0); add(Value(t41582), e_23161->v); }), ({ Value t41584 = element(made(SHAPE(448), {listed({TX(213), TX(1977), TX(213), TX(212)}), listed({TX(208), TX(1977), TX(209), TX(208)}), listed({TX(208), TX(1977)})}), look7_23154); element(t41584, double(i32(({ Value t41583 = f2539(Value(7.0), sd_23139, g_23150, e_23161); (num(t41583) * (equal(look7_23154, TX(116)) ? 2.0 : 4.0)); })) | i32(0.0))); }), Value(less(f2539(Value(8.0), sd_23139, g_23150, e_23161), Value((dense_23158 ? 0.6 : 0.34)), 0)), Value(0.85), (dense_23158 ? add(Value(1.5), f2539(Value(3.0), sd_23139, g_23150, e_23161)) : Value(0.0))}));
}
}
}
}
if (((gap3_23170 > 3.0) && less(f2539(Value(9.0), sd_23139, g_23150, e_23161), Value(0.7), 0))) {
{
Value Q6_23182 = ({ const Value t41585 = global(NM(51), SITE(26609)); ({ const Value t41586[] = {f2540(K_23132, x_23168, y_23169, m3_23138, r_23165), made(SHAPE(449), {K_23132})}; invoke(t41585, NM(459), SITE(26610), t41586, uint32_t(2)); }); });
if (equal(look7_23154, TX(1972))) {
(void)({ const Value t41587[] = {Q6_23182, Value((w_23167 + (gap3_23170 / 2.0))), Value(0.0), Value(13.0), e_23161->v}; call(G.cypress_2061, undefined, t41587, uint32_t(5)); });
} else {
if ((equal(look7_23154, TX(1974)) || big4_23166)) {
(void)({ const Value t41588 = Q6_23182; ({ const Value t41589[] = {Value((w_23167 + (gap3_23170 / 2.0))), Value(0.0), Value((8.0 + (4.0 * num(f2539(Value(1.0), sd_23139, g_23150, e_23161))))), TX(137), e_23161->v}; invoke(t41588, NM(296), SITE(26611), t41589, uint32_t(5)); }); });
} else {
(void)({ const Value t41590 = Q6_23182; ({ const Value t41591[] = {Value((w_23167 + (gap3_23170 / 2.0))), Value(0.0), Value((6.0 + (4.0 * num(f2539(Value(1.0), sd_23139, g_23150, e_23161))))), TX(109), e_23161->v}; invoke(t41590, NM(296), SITE(26612), t41591, uint32_t(5)); }); });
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
Value w2532(const Call& c) { (void)c;  return Value(f2532(c[0])); }
// porch 67364
Value f2598(double h4_23581, Value col_23582, Value P16_23554, double W9_23560, Value trim_23563, Value mat5_23556, Value L3_23558, Value K_23553, Value c2_23559) { Globals& G = *now_; 
(void)({ const Value t42545 = P16_23554; ({ const Value t42546[] = {listed({listed({Value((-0.4)), Value(h4_23581)}), listed({Value((-0.1)), Value((h4_23581 + 0.75))}), listed({Value((W9_23560 + 0.1)), Value((h4_23581 + 0.75))}), listed({Value((W9_23560 + 0.4)), Value(h4_23581)})}), col_23582}; invoke(t42545, NM(280), SITE(27184), t42546, uint32_t(2)); }); });
Value l_23583 = Value(array());
{ double e_23584 = 0.0;
for (; (e_23584 <= 3.0); (e_23584 = (e_23584 + 1.0))) {
(void)({ const Value t42548 = l_23583; ({ const Value t42549[] = {listed({listed({Value((0.15 + ((e_23584 * (W9_23560 - 0.3)) / 3.0))), Value(0.25)}), listed({Value((0.15 + ((e_23584 * (W9_23560 - 0.3)) / 3.0))), Value(h4_23581)})})}; invoke(t42548, NM(2), SITE(27185), t42549, uint32_t(1)); }); });
} }
(void)({ const Value t42550 = P16_23554; ({ const Value t42551[] = {l_23583, trim_23563, Value(Jmax(1.3, (0.16 * num(get(P16_23554, NM(270), SITE(27186))))))}; invoke(t42550, NM(281), SITE(27187), t42551, uint32_t(3)); }); });
(void)({ const Value t42552 = P16_23554; ({ const Value t42553[] = {Value((-0.3)), Value(0.0), Value((W9_23560 + 0.6)), Value(0.26), ({ const Value t42554[] = {listed({Value(138.0), Value(112.0), Value(84.0)})}; call(mat5_23556, undefined, t42554, uint32_t(1)); })}; invoke(t42552, NM(84), SITE(27188), t42553, uint32_t(5)); }); });
if (less(get(L3_23558, NM(230), SITE(27189)), Value(0.01), 1)) {
{
(void)({ const Value t42557 = ({ const Value t42555 = K_23553; ({ const Value t42556[] = {G.WARM11_2178, Value((0.1 * num(get(L3_23558, NM(230), SITE(27190)))))}; invoke(t42555, NM(268), SITE(27191), t42556, uint32_t(2)); }); }); set(c2_23559, NM(27), t42557, SITE(27192)); t42557; });
(void)({ const Value t42558 = c2_23559; ({ const Value t42559[] = {({ const Value t42560 = P16_23554; ({ const Value t42561[] = {Value(0.0)}; invoke(t42560, NM(122), SITE(27193), t42561, uint32_t(1)); }); }), ({ const Value t42562 = P16_23554; ({ const Value t42563[] = {Value(h4_23581)}; invoke(t42562, NM(276), SITE(27194), t42563, uint32_t(1)); }); }), Value((W9_23560 * num(get(P16_23554, NM(270), SITE(27195))))), Value((h4_23581 * num(get(P16_23554, NM(270), SITE(27196)))))}; invoke(t42558, NM(46), SITE(27197), t42559, uint32_t(4)); }); });
}
}
return undefined;
}
// r 68172
Value w2651(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_23997 = c.fn->held_()[0];  Value n3_24001 = c[0]; 
return ({ const Value t43223[] = {get(q2_23997, NM(144), SITE(27606)), n3_24001}; call(G.hash_260, undefined, t43223, uint32_t(2)); });
}
// fire2 73800
Value f2757(Value K_24631, Value P16_24632, double x_24633, double k_24634) { Globals& G = *now_; if (missing(k_24634)) k_24634 = 1.0; 
const Value t44711 = K_24631; needObject(t44711); Value c2_24635 = get(t44711, NM(167), SITE(28495)); Value L3_24636 = get(t44711, NM(198), SITE(28496)); Value time_24637 = get(t44711, NM(161), SITE(28497)); double t_24638 = ((num(time_24637) * 7.0) + (x_24633 * 3.0));
{
double a2_24639 = ((0.14 + (0.3 * num(get(L3_24636, NM(230), SITE(28498))))) * (0.85 + (0.15 * std::sin(t_24638))));
(void)({ const Value t44712 = c2_24635; invoke(t44712, NM(35), SITE(28499), nullptr, uint32_t(0)); });
(void)({ const Value t44713 = c2_24635; ({ const Value t44714[] = {({ const Value t44715 = P16_24632; ({ const Value t44716[] = {Value(x_24633)}; invoke(t44715, NM(122), SITE(28500), t44716, uint32_t(1)); }); }), ({ const Value t44717 = P16_24632; ({ const Value t44718[] = {Value(0.05)}; invoke(t44717, NM(276), SITE(28501), t44718, uint32_t(1)); }); })}; invoke(t44713, NM(207), SITE(28502), t44714, uint32_t(2)); }); });
(void)({ const Value t44719 = c2_24635; ({ const Value t44720[] = {Value(1.0), Value(0.13)}; invoke(t44719, NM(182), SITE(28503), t44720, uint32_t(2)); }); });
(void)({ const Value t44721[] = {K_24631, Value(0.0), Value(0.0), Value(((5.5 * k_24634) * num(get(P16_24632, NM(270), SITE(28504))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(a2_24639)}; call(G.glow2_2185, undefined, t44721, uint32_t(6)); });
(void)({ const Value t44722 = c2_24635; invoke(t44722, NM(40), SITE(28505), nullptr, uint32_t(0)); });
(void)({ const Value t44723[] = {K_24631, ({ const Value t44724 = P16_24632; ({ const Value t44725[] = {Value(x_24633)}; invoke(t44724, NM(122), SITE(28506), t44725, uint32_t(1)); }); }), ({ const Value t44726 = P16_24632; ({ const Value t44727[] = {Value((0.9 * k_24634))}; invoke(t44726, NM(276), SITE(28507), t44727, uint32_t(1)); }); }), Value(((1.5 * k_24634) * num(get(P16_24632, NM(270), SITE(28508))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((a2_24639 * 0.8))}; call(G.glow2_2185, undefined, t44723, uint32_t(6)); });
}
(void)({ const Value t44728 = P16_24632; ({ const Value t44729[] = {listed({listed({listed({Value((x_24633 - (0.5 * k_24634))), Value(0.02)}), listed({Value((x_24633 + (0.4 * k_24634))), Value(0.2)})}), listed({listed({Value((x_24633 + (0.5 * k_24634))), Value(0.02)}), listed({Value((x_24633 - (0.35 * k_24634))), Value(0.2)})})}), ({ const Value t44730 = K_24631; ({ const Value t44731[] = {({ const Value t44732 = K_24631; ({ const Value t44733[] = {({ const Value t44734 = get(K_24631, NM(198), SITE(28509)); ({ const Value t44735[] = {listed({Value(84.0), Value(60.0), Value(48.0)})}; invoke(t44734, NM(302), SITE(28510), t44735, uint32_t(1)); }); }), get(get(K_24631, NM(198), SITE(28511)), NM(79), SITE(28512)), Value(0.2)}; invoke(t44732, NM(269), SITE(28513), t44733, uint32_t(3)); }); })}; invoke(t44730, NM(268), SITE(28514), t44731, uint32_t(1)); }); }), Value(Jmax(1.6, (0.12 * num(get(P16_24632, NM(270), SITE(28515))))))}; invoke(t44728, NM(281), SITE(28516), t44729, uint32_t(3)); }); });
for (Walk t44736(listed({listed({Value((-0.12)), Value(0.55), Value(0.16), listed({Value(255.0), Value(120.0), Value(40.0)})}), listed({Value(0.14), Value(0.7), Value(0.17), listed({Value(255.0), Value(146.0), Value(50.0)})}), listed({Value(0.02), Value(0.5), Value(0.1), listed({Value(255.0), Value(224.0), Value(140.0)})})})); t44736.next();) { const Value t44737 = listOf(t44736.now()); Value a2_24640 = element(t44737, 0.0); Value h4_24641 = element(t44737, 1.0); Value w_24642 = element(t44737, 2.0); Value col_24643 = element(t44737, 3.0);
{
double H6_24644 = ({ double t44738 = (num(h4_24641) * k_24634); (t44738 * (0.8 + (0.25 * std::sin((t_24638 + (num(a2_24640) * 30.0)))))); }); double W9_24645 = (num(w_24642) * k_24634);
(void)({ const Value t44739 = P16_24632; ({ const Value t44740[] = {listed({listed({Value((num(add(Value(x_24633), a2_24640)) - W9_24645)), Value(0.1)}), listed({Value((num(add(Value(x_24633), a2_24640)) - (W9_24645 * 0.7))), Value((H6_24644 * 0.5))}), listed({({ Value t44741 = add(Value(x_24633), a2_24640); add(t44741, Value((0.05 * std::sin(((t_24638 * 1.3) + (num(a2_24640) * 9.0)))))); }), Value((H6_24644 + 0.1))}), listed({add(add(Value(x_24633), a2_24640), Value((W9_24645 * 0.8))), Value((H6_24644 * 0.45))}), listed({add(add(Value(x_24633), a2_24640), Value(W9_24645)), Value(0.1)})}), ({ const Value t44742 = K_24631; ({ const Value t44743[] = {col_24643, Value(0.9)}; invoke(t44742, NM(268), SITE(28517), t44743, uint32_t(2)); }); }), Value(false)}; invoke(t44739, NM(280), SITE(28518), t44740, uint32_t(3)); }); });
}
}
if (less(get(L3_24636, NM(230), SITE(28519)), Value(0.01), 1)) {
{ double j_24646 = 0.0;
for (; (j_24646 < 5.0); (j_24646 = (j_24646 + 1.0))) {
{
Value u_24647 = f62(time_24637, 0.5, j_24646, Value(5.0), undefined);
(void)({ const Value t44748 = ({ const Value t44745 = K_24631; ({ const Value t44746[] = {listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t44747 = ((1.0 - num(u_24647)) * 0.8); (t44747 * num(get(L3_24636, NM(230), SITE(28520)))); }))}; invoke(t44745, NM(268), SITE(28521), t44746, uint32_t(2)); }); }); set(c2_24635, NM(27), t44748, SITE(28522)); t44748; });
(void)({ const Value t44749 = c2_24635; ({ const Value t44750[] = {({ const Value t44751 = P16_24632; ({ const Value t44752[] = {Value((x_24633 + (0.3 * std::sin(({ double t44753 = (j_24646 * 5.0); (t44753 + (num(u_24647) * 4.0)); })))))}; invoke(t44751, NM(122), SITE(28523), t44752, uint32_t(1)); }); }), ({ const Value t44754 = P16_24632; ({ const Value t44755[] = {Value((0.5 + ((num(u_24647) * 2.4) * k_24634)))}; invoke(t44754, NM(276), SITE(28524), t44755, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t44749, NM(46), SITE(28525), t44750, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// put7 77130
Value f2876(Value key7_25533, Value p_25534, Value G17_25513) { 
Value l_25535 = ({ const Value t46572 = G17_25513; ({ const Value t46573[] = {key7_25533}; invoke(t46572, NM(203), SITE(29647), t46573, uint32_t(1)); }); });
if (!truthy(l_25535)) {
(void)({ const Value t46574 = G17_25513; ({ const Value t46575[] = {key7_25533, (l_25535 = Value(array()))}; invoke(t46574, NM(206), SITE(29648), t46575, uint32_t(2)); }); });
}
(void)({ const Value t46576 = l_25535; ({ const Value t46577[] = {p_25534}; invoke(t46576, NM(2), SITE(29649), t46577, uint32_t(1)); }); });
return undefined;
}
// block4 79664
Value f2967(Value K_26340, Value P16_26341, Value r_26342, Value mat5_26343, double i_26344, double W9_26345, double X_26346) { Globals& G = *now_; 
const Value t48340 = K_26340; needObject(t48340); Value L3_26347 = get(t48340, NM(198), SITE(30635)); Value c2_26348 = get(t48340, NM(167), SITE(30636)); Value u_26349 = ({ const Value t48341[] = {Value(1.0)}; call(r_26342, undefined, t48341, uint32_t(1)); }); bool big4_26350 = less(get(P16_26341, NM(270), SITE(30637)), Value(4.0), 1);


if (less(u_26349, Value(0.3), 0)) {
{
double fl_26380 = (7.0 + double(i32((num(({ const Value t48342[] = {Value(2.0)}; call(r_26342, undefined, t48342, uint32_t(1)); })) * 8.0)) | i32(0.0))); double h4_26381 = 3.05; double top3_26382 = (3.8 + (fl_26380 * h4_26381)); double w_26383 = (17.0 + (5.0 * num(({ const Value t48343[] = {Value(3.0)}; call(r_26342, undefined, t48343, uint32_t(1)); })))); double n3_26384 = (4.0 + double(i32((num(({ const Value t48344[] = {Value(4.0)}; call(r_26342, undefined, t48344, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value wall5_26385 = ({ const Value t48345[] = {({ Value t48347 = listed({listed({Value(206.0), Value(196.0), Value(174.0)}), listed({Value(190.0), Value(200.0), Value(196.0)}), listed({Value(214.0), Value(184.0), Value(158.0)}), listed({Value(178.0), Value(186.0), Value(200.0)})}); element(t48347, double(i32((num(({ const Value t48346[] = {Value(5.0)}; call(r_26342, undefined, t48346, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_26343, undefined, t48345, uint32_t(1)); }); Value rim4_26386 = ({ const Value t48348[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_26343, undefined, t48348, uint32_t(1)); });
(void)({ const Value t48349 = P16_26341; ({ const Value t48350[] = {Value(1.0), Value(0.0), Value(w_26383), Value(top3_26382), wall5_26385}; invoke(t48349, NM(84), SITE(30638), t48350, uint32_t(5)); }); });
(void)f2969(1.0, w_26383, MISSING, i_26344, P16_26341, K_26340, L3_26347, big4_26350, X_26346);
(void)f2968(1.0, 3.8, w_26383, (fl_26380 * h4_26381), n3_26384, fl_26380, listed({Value(66.0), Value(74.0), Value(82.0)}), 3.0, i_26344, c2_26348, P16_26341, K_26340, L3_26347);
Value l_26387 = Value(array()); Value ac_26388 = Value(array());
{ double e_26389 = 0.0;
for (; (e_26389 < fl_26380); (e_26389 = (e_26389 + 1.0))) {
{ double k_26390 = 0.0;
for (; (k_26390 < n3_26384); (k_26390 = (k_26390 + 1.0))) {
{
double a2_26391 = (1.0 + ((w_26383 * (k_26390 + 0.08)) / n3_26384)); double y_26392 = (3.8 + (e_26389 * h4_26381));
(void)({ const Value t48353 = l_26387; ({ const Value t48354[] = {listed({listed({Value(a2_26391), Value((y_26392 + 1.0))}), listed({Value((a2_26391 + ((w_26383 / n3_26384) * 0.84))), Value((y_26392 + 1.0))})}), listed({listed({Value(a2_26391), Value((y_26392 + 0.1))}), listed({Value((a2_26391 + ((w_26383 / n3_26384) * 0.84))), Value((y_26392 + 0.1))})})}; invoke(t48353, NM(2), SITE(30639), t48354, uint32_t(2)); }); });
if (less(({ const Value t48355[] = {Value(i_26344), Value(e_26389), Value((k_26390 + 20.0))}; call(G.hash_260, undefined, t48355, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t48356 = ac_26388; ({ const Value t48357[] = {listed({Value((a2_26391 + ((w_26383 / n3_26384) * 0.7))), Value((y_26392 + 0.12))})}; invoke(t48356, NM(2), SITE(30640), t48357, uint32_t(1)); }); });
}
if ((big4_26350 && less(({ const Value t48358[] = {Value(i_26344), Value(e_26389), Value((k_26390 + 40.0))}; call(G.hash_260, undefined, t48358, uint32_t(3)); }), Value(0.2), 0))) {
(void)({ const Value t48359 = P16_26341; ({ const Value t48360[] = {Value((a2_26391 + 0.3)), Value((y_26392 + 0.3)), Value(1.2), Value(0.8), ({ const Value t48361[] = {({ Value t48363 = G.FRUIT3_2590; element(t48363, Jmod(({ double t48362 = e_26389; (t48362 + k_26390); }), 5.0)); })}; call(mat5_26343, undefined, t48361, uint32_t(1)); }), Value(false)}; invoke(t48359, NM(84), SITE(30641), t48360, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t48364 = P16_26341; ({ const Value t48365[] = {l_26387, rim4_26386, Value(1.0)}; invoke(t48364, NM(281), SITE(30642), t48365, uint32_t(3)); }); });
(void)({ const Value t48366 = c2_26348; invoke(t48366, NM(186), SITE(30643), nullptr, uint32_t(0)); });
for (Walk t48367(ac_26388); t48367.next();) { const Value t48368 = listOf(t48367.now()); Value a2_26393 = element(t48368, 0.0); Value y_26394 = element(t48368, 1.0);
(void)({ const Value t48369 = c2_26348; ({ const Value t48370[] = {({ const Value t48371 = P16_26341; ({ const Value t48372[] = {a2_26393}; invoke(t48371, NM(122), SITE(30644), t48372, uint32_t(1)); }); }), ({ const Value t48373 = P16_26341; ({ const Value t48374[] = {add(y_26394, Value(0.6))}; invoke(t48373, NM(276), SITE(30645), t48374, uint32_t(1)); }); }), Value((0.85 * num(get(P16_26341, NM(270), SITE(30646))))), Value((0.6 * num(get(P16_26341, NM(270), SITE(30647)))))}; invoke(t48369, NM(250), SITE(30648), t48370, uint32_t(4)); }); });
}
(void)({ const Value t48376 = ({ const Value t48375[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_26343, undefined, t48375, uint32_t(1)); }); set(c2_26348, NM(27), t48376, SITE(30649)); t48376; });
(void)({ const Value t48377 = c2_26348; invoke(t48377, NM(188), SITE(30650), nullptr, uint32_t(0)); });
(void)({ const Value t48378 = P16_26341; ({ const Value t48379[] = {Value(2.4), Value(top3_26382), Value(3.0), Value(2.2), ({ const Value t48380[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(mat5_26343, undefined, t48380, uint32_t(1)); })}; invoke(t48378, NM(84), SITE(30651), t48379, uint32_t(5)); }); });
(void)({ const Value t48381 = P16_26341; ({ const Value t48382[] = {Value((w_26383 - 3.4)), Value(top3_26382), Value(2.4), Value(1.4), wall5_26385}; invoke(t48381, NM(84), SITE(30652), t48382, uint32_t(5)); }); });
if (less(({ const Value t48383[] = {Value(6.0)}; call(r_26342, undefined, t48383, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t48384 = P16_26341; ({ const Value t48385[] = {listed({listed({listed({Value((w_26383 - 2.0)), Value((top3_26382 + 1.4))}), listed({Value((w_26383 - 2.0)), Value((top3_26382 + 6.0))})})}), ({ const Value t48386[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_26343, undefined, t48386, uint32_t(1)); }), Value(1.2)}; invoke(t48384, NM(281), SITE(30653), t48385, uint32_t(3)); }); });
}
return undefined;
}
}
if (less(u_26349, Value(0.52), 0)) {
{
double fl_26395 = (15.0 + double(i32((num(({ const Value t48387[] = {Value(2.0)}; call(r_26342, undefined, t48387, uint32_t(1)); })) * 11.0)) | i32(0.0))); double top3_26396 = (7.0 + (fl_26395 * 3.6)); double w_26397 = (16.0 + (4.0 * num(({ const Value t48388[] = {Value(3.0)}; call(r_26342, undefined, t48388, uint32_t(1)); })))); double a2_26398 = (2.0 + (2.0 * num(({ const Value t48389[] = {Value(4.0)}; call(r_26342, undefined, t48389, uint32_t(1)); })))); Value glass3_26399 = ({ const Value t48390[] = {({ Value t48392 = listed({listed({Value(96.0), Value(128.0), Value(150.0)}), listed({Value(110.0), Value(140.0), Value(146.0)}), listed({Value(92.0), Value(112.0), Value(140.0)})}); element(t48392, double(i32((num(({ const Value t48391[] = {Value(5.0)}; call(r_26342, undefined, t48391, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26343, undefined, t48390, uint32_t(1)); }); Value q2_26400 = ({ Value t48395 = G.NEON3_2527; element(t48395, ({ Value t48394 = G.COLS3_2528; element(t48394, double(i32((num(({ const Value t48393[] = {Value(7.0)}; call(r_26342, undefined, t48393, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); });
(void)({ const Value t48396 = P16_26341; ({ const Value t48397[] = {Value((a2_26398 - 1.6)), Value(0.0), Value((w_26397 + 3.2)), Value(7.0), ({ const Value t48398[] = {listed({Value(168.0), Value(172.0), Value(172.0)})}; call(mat5_26343, undefined, t48398, uint32_t(1)); })}; invoke(t48396, NM(84), SITE(30654), t48397, uint32_t(5)); }); });
(void)f2969((a2_26398 - 1.4), (w_26397 + 2.8), 4.4, i_26344, P16_26341, K_26340, L3_26347, big4_26350, X_26346);
(void)({ const Value t48399 = P16_26341; ({ const Value t48400[] = {Value(a2_26398), Value(7.0), Value(w_26397), Value((top3_26396 - 7.0)), glass3_26399}; invoke(t48399, NM(84), SITE(30655), t48400, uint32_t(5)); }); });
(void)f2968(a2_26398, 7.0, w_26397, (top3_26396 - 7.0), 6.0, fl_26395, listed({Value(70.0), Value(96.0), Value(118.0)}), 9.0, i_26344, c2_26348, P16_26341, K_26340, L3_26347);
(void)({ const Value t48401 = P16_26341; ({ const Value t48402[] = {({ const Value t48403 = global(NM(181), SITE(30656)); ({ const Value t48404[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w2970, "", 2, {Value(a2_26398), Value(w_26397), Value(top3_26396)}, 2))}; invoke(t48403, NM(139), SITE(30657), t48404, uint32_t(2)); }); }), ({ const Value t48405 = K_26340; ({ const Value t48406[] = {get(K_26340, NM(49), SITE(30658)), Value(0.28)}; invoke(t48405, NM(268), SITE(30659), t48406, uint32_t(2)); }); }), Value(0.7)}; invoke(t48401, NM(281), SITE(30660), t48402, uint32_t(3)); }); });
if (less(({ const Value t48407[] = {Value(6.0)}; call(r_26342, undefined, t48407, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t48408 = P16_26341; ({ const Value t48409[] = {listed({listed({Value(a2_26398), Value(top3_26396)}), listed({Value(a2_26398), Value((top3_26396 + 7.0))}), listed({Value((a2_26398 + (w_26397 * 0.6))), Value(top3_26396)})}), glass3_26399}; invoke(t48408, NM(280), SITE(30661), t48409, uint32_t(2)); }); });
} else {
(void)({ const Value t48410 = P16_26341; ({ const Value t48411[] = {Value((a2_26398 + (w_26397 * 0.2))), Value(top3_26396), Value((w_26397 * 0.6)), Value(5.0), glass3_26399}; invoke(t48410, NM(84), SITE(30662), t48411, uint32_t(5)); }); });
}
(void)({ const Value t48412[] = {K_26340, P16_26341, listed({listed({listed({Value(a2_26398), Value(7.0)}), listed({Value(a2_26398), Value(top3_26396)}), listed({Value((a2_26398 + w_26397)), Value(top3_26396)}), listed({Value((a2_26398 + w_26397)), Value(7.0)})})}), q2_26400, Value(1.4)}; call(G.tube4_2534, undefined, t48412, uint32_t(5)); });
if (less(get(L3_26347, NM(230), SITE(30663)), Value(0.01), 1)) {
{
(void)({ const Value t48415 = ({ const Value t48413 = K_26340; ({ const Value t48414[] = {G.RED12_2607, get(L3_26347, NM(230), SITE(30664))}; invoke(t48413, NM(268), SITE(30665), t48414, uint32_t(2)); }); }); set(c2_26348, NM(27), t48415, SITE(30666)); t48415; });
(void)({ const Value t48416 = c2_26348; ({ const Value t48417[] = {Value((num(({ const Value t48418 = P16_26341; ({ const Value t48419[] = {Value((a2_26398 + (w_26397 / 2.0)))}; invoke(t48418, NM(122), SITE(30667), t48419, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t48420 = P16_26341; ({ const Value t48421[] = {Value((top3_26396 + 7.4))}; invoke(t48420, NM(276), SITE(30668), t48421, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t48416, NM(46), SITE(30669), t48417, uint32_t(4)); }); });
}
}
return undefined;
}
}
if (less(u_26349, Value(0.66), 0)) {
{
double top3_26403 = 21.0; Value wall5_26404 = ({ const Value t48422[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(mat5_26343, undefined, t48422, uint32_t(1)); });
(void)({ const Value t48423 = P16_26341; ({ const Value t48424[] = {Value(0.0), Value(0.0), Value((W9_26345 - 2.0)), Value(top3_26403), wall5_26404}; invoke(t48423, NM(84), SITE(30670), t48424, uint32_t(5)); }); });
(void)f2968(12.0, 5.4, (W9_26345 - 15.0), (top3_26403 - 7.0), 5.0, 4.0, listed({Value(84.0), Value(104.0), Value(118.0)}), 5.0, i_26344, c2_26348, P16_26341, K_26340, L3_26347);
(void)({ const Value t48425 = P16_26341; ({ const Value t48426[] = {Value(0.6), Value(6.0), Value(10.4), Value(13.0), ({ const Value t48427[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(mat5_26343, undefined, t48427, uint32_t(1)); })}; invoke(t48425, NM(84), SITE(30671), t48426, uint32_t(5)); }); });
(void)({ const Value t48428[] = {K_26340, P16_26341, Value(function(w2971, "", 2, {Value(i_26344)}, 2))}; call(G.alive_1969, undefined, t48428, uint32_t(3)); });
(void)f2969(0.0, (W9_26345 - 2.0), 4.6, i_26344, P16_26341, K_26340, L3_26347, big4_26350, X_26346);
(void)({ const Value t48429 = P16_26341; ({ const Value t48430[] = {Value((-0.2)), Value(top3_26403), Value((W9_26345 - 1.6)), Value(0.7), ({ const Value t48431[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(mat5_26343, undefined, t48431, uint32_t(1)); })}; invoke(t48429, NM(84), SITE(30672), t48430, uint32_t(5)); }); });
for (Walk t48432(listed({Value(2.0), Value(9.0), Value(16.0)})); t48432.next();) { Value a2_26418 = t48432.now();
(void)({ const Value t48433[] = {K_26340, P16_26341, a2_26418, Value(7.5), Value((2.0 + double(i32(num(a2_26418)) & i32(3.0)))), ({ const Value t48434[] = {listed({Value(93.0), Value(112.0), Value(68.0)})}; call(mat5_26343, undefined, t48434, uint32_t(1)); })}; call(G.plant4_2582, undefined, t48433, uint32_t(6)); });
}
return undefined;
}
}
if (less(u_26349, Value(0.94), 0)) {
{
{ Box* e_26419 = box(Value(0.0));
for (bool t48435 = false;; t48435 = true) { if (t48435) { e_26419 = box(e_26419->v); (e_26419->v = Value((num(e_26419->v) + 1.0)));
 } if (!less(e_26419->v, Value(4.0), 0)) break;
{
double G17_26420 = 5.2; Value rr2_26421 = Value(function(w2972, "rr2", 1, {K_26340, Value(i_26344), Value(reinterpret_cast<uint64_t>(e_26419), 0)}, 2));
if (less(f2972(Value(0.0), K_26340, i_26344, e_26419), Value(0.95), 1)) {
continue;
}
(void)({ Value t48441 = ({ const Value t48436[] = {K_26340, ({ const Value t48437 = P16_26341; ({ const Value t48438[] = {Value(((num(e_26419->v) * G17_26420) + 0.4))}; invoke(t48437, NM(122), SITE(30673), t48438, uint32_t(1)); }); }), ({ const Value t48439 = P16_26341; ({ const Value t48440[] = {Value(0.0)}; invoke(t48439, NM(276), SITE(30674), t48440, uint32_t(1)); }); }), get(P16_26341, NM(270), SITE(30675)), get(P16_26341, NM(274), SITE(30676))}; call(G.pen5_2532, undefined, t48436, uint32_t(5)); }); Value t48442 = add(Value((i_26344 * 5.0)), e_26419->v); f2928(K_26340, t48441, rr2_26421, mat5_26343, t48442, G17_26420, Value(((X_26346 + (num(e_26419->v) * G17_26420)) + 0.4))); });
}
} }
return undefined;
}
}
if (less(({ const Value t48443[] = {Value(8.0)}; call(r_26342, undefined, t48443, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t48444 = P16_26341; ({ const Value t48445[] = {Value(2.0), Value(0.0), Value((W9_26345 - 5.0)), Value(1.1), ({ const Value t48446[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; call(mat5_26343, undefined, t48446, uint32_t(1)); })}; invoke(t48444, NM(84), SITE(30677), t48445, uint32_t(5)); }); });
(void)({ const Value t48447[] = {K_26340, P16_26341, Value(3.0), Value(12.0), Value(3.0), ({ const Value t48448[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; call(mat5_26343, undefined, t48448, uint32_t(1)); })}; call(G.plant4_2582, undefined, t48447, uint32_t(6)); });
(void)({ const Value t48449 = P16_26341; ({ const Value t48450[] = {({ const Value t48451[] = {Value(double(i32(i_26344) & i32(63.0))), Value(15.0), Value(8.0), Value(6.0), Value(3.6), Value(17.0), Value(0.2)}; call(G.blob2_2546, undefined, t48451, uint32_t(7)); }), ({ const Value t48452[] = {listed({Value(77.0), Value(93.0), Value(59.0)})}; call(mat5_26343, undefined, t48452, uint32_t(1)); })}; invoke(t48449, NM(280), SITE(30678), t48450, uint32_t(2)); }); });
(void)({ const Value t48453 = P16_26341; ({ const Value t48454[] = {listed({listed({Value(14.5), Value(0.0)}), listed({Value(14.7), Value(5.6)}), listed({Value(15.6), Value(5.6)}), listed({Value(15.8), Value(0.0)})}), ({ const Value t48455[] = {listed({Value(110.0), Value(96.0), Value(78.0)})}; call(mat5_26343, undefined, t48455, uint32_t(1)); })}; invoke(t48453, NM(280), SITE(30679), t48454, uint32_t(2)); }); });
(void)({ const Value t48456 = P16_26341; ({ const Value t48457[] = {Value(7.0), Value(0.0), Value(4.4), Value(3.0), ({ const Value t48458[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(mat5_26343, undefined, t48458, uint32_t(1)); })}; invoke(t48456, NM(84), SITE(30680), t48457, uint32_t(5)); }); });
(void)({ const Value t48459 = P16_26341; ({ const Value t48460[] = {listed({listed({Value(5.8), Value(3.4)}), listed({Value(7.0), Value(2.8), Value(7.8), Value(5.0)}), listed({Value(10.6), Value(5.0)}), listed({Value(11.4), Value(2.8), Value(12.6), Value(3.4)}), listed({Value(11.6), Value(2.7)}), listed({Value(6.8), Value(2.7)})}), ({ const Value t48461[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(mat5_26343, undefined, t48461, uint32_t(1)); })}; invoke(t48459, NM(518), SITE(30681), t48460, uint32_t(2)); }); });
(void)({ const Value t48462[] = {K_26340, P16_26341, listed({listed({Value(6.8), Value(2.2)}), listed({Value(11.6), Value(2.2)})}), get(G.NEON3_2527, NM(24), SITE(30682)), Value(1.0), Value(1.6)}; call(G.lampRow_2588, undefined, t48462, uint32_t(6)); });
}
} else {
{
double fl_26423 = (8.0 + double(i32((num(({ const Value t48463[] = {Value(9.0)}; call(r_26342, undefined, t48463, uint32_t(1)); })) * 6.0)) | i32(0.0)));
(void)({ const Value t48464 = P16_26341; ({ const Value t48465[] = {Value(2.0), Value(0.0), Value(18.0), Value((fl_26423 * 3.3)), ({ const Value t48466[] = {listed({Value(112.0), Value(146.0), Value(116.0)})}; call(mat5_26343, undefined, t48466, uint32_t(1)); })}; invoke(t48464, NM(84), SITE(30683), t48465, uint32_t(5)); }); });
(void)({ const Value t48467 = P16_26341; ({ const Value t48468[] = {({ const Value t48471 = ({ const Value t48469 = global(NM(181), SITE(30684)); ({ const Value t48470[] = {made(SHAPE(12), {Value(fl_26423)}), Value(function(w2973, "", 2, {}, 2))}; invoke(t48469, NM(139), SITE(30685), t48470, uint32_t(2)); }); }); ({ const Value t48472[] = {({ const Value t48473 = global(NM(181), SITE(30686)); ({ const Value t48474[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w2974, "", 2, {Value(fl_26423)}, 2))}; invoke(t48473, NM(139), SITE(30687), t48474, uint32_t(2)); }); })}; invoke(t48471, NM(418), SITE(30688), t48472, uint32_t(1)); }); }), ({ const Value t48475[] = {K_26340, Value(0.28)}; call(G.shade5_2609, undefined, t48475, uint32_t(2)); }), Value(0.7)}; invoke(t48467, NM(281), SITE(30689), t48468, uint32_t(3)); }); });
(void)({ const Value t48476 = P16_26341; ({ const Value t48477[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(((fl_26423 * 3.3) + 14.0))})}), listed({listed({Value(12.0), Value(((fl_26423 * 3.3) + 11.0))}), listed({Value(40.0), Value(((fl_26423 * 3.3) + 11.0))})}), listed({listed({Value(22.0), Value(((fl_26423 * 3.3) + 14.0))}), listed({Value(36.0), Value(((fl_26423 * 3.3) + 11.0))})})}), ({ const Value t48478[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_26343, undefined, t48478, uint32_t(1)); }), Value(1.6)}; invoke(t48476, NM(281), SITE(30690), t48477, uint32_t(3)); }); });
if (less(get(L3_26347, NM(230), SITE(30691)), Value(0.01), 1)) {
(void)({ const Value t48479[] = {K_26340, P16_26341, listed({listed({Value(22.0), Value(((fl_26423 * 3.3) + 14.0))})}), G.RED12_2607, Value(1.0), Value(1.0)}; call(G.lampRow_2588, undefined, t48479, uint32_t(6)); });
}
}
}
return undefined;
}
// function 79858
Value w2985(const Call& c) { Globals& G = *now_; (void)c;   const Value x_26518 = c.fn->held_()[0]; const Value y_26519 = c.fn->held_()[1]; const double m3_26506 = num(c.fn->held_()[2]); const Value ink2_26511 = c.fn->held_()[3];  Value K2_26524 = c[0]; 
return ({ const Value t48755[] = {K2_26524, x_26518, y_26519, Value(m3_26506), ink2_26511}; call(G.pen5_2532, undefined, t48755, uint32_t(5)); });
}
// function 81357
Value w3016(const Call& c) { Globals& G = *now_; (void)c;   const Value K_26800 = c.fn->held_()[0];  Value j_26816 = c[0]; 
return ({ const Value t49416[] = {get(get(K_26800, NM(157), SITE(31188)), NM(144), SITE(31189)), Value(2551.0), j_26816}; call(G.hash_260, undefined, t49416, uint32_t(3)); });
}
// fronts9 81463
Value f3030(Value K_26907) { Globals& G = *now_; 
Value t_26908 = ({ const Value t49557 = get(K_26907, NM(224), SITE(31255)); ({ const Value t49558[] = {Value(function(w3031, "", 1, {K_26907}, 2))}; invoke(t49557, NM(386), SITE(31256), t49558, uint32_t(1)); }); }); Value look7_26909 = ({ const Value t49562 = t_26908; !truthy(t49562) ? t49562 : get(get(({ const Value t49559 = get(K_26907, NM(157), SITE(31257)); ({ const Value t49560[] = {Value((num(({ Value t49561 = get(t_26908, NM(78), SITE(31258)); add(t49561, get(t_26908, NM(76), SITE(31259))); })) / 2.0))}; invoke(t49559, NM(126), SITE(31260), t49560, uint32_t(1)); }); }), NM(129), SITE(31261)), NM(130), SITE(31262)); });
if (equal(look7_26909, TX(2131))) {
(void)f3021(K_26907, 7.4, G.medinahouse_6871, 0.95, G.ROOM6_2669);
} else {
if (equal(look7_26909, TX(2132))) {
(void)f3021(K_26907, 8.2, G.coralhouse_6872, 0.94, G.ROOM6_2669);
} else {
if (equal(look7_26909, TX(206))) {
(void)f3021(K_26907, 25.0, G.cityblock_6873, 0.97, G.ROOM6_2669);
} else {
if (equal(look7_26909, TX(2079))) {
(void)f3021(K_26907, 10.4, G.bazaar_6833, 0.97, G.ROOM6_2669);
} else {
if (equal(look7_26909, TX(2080))) {
(void)f3021(K_26907, 8.6, G.clayhouse_6875, 0.95, G.ROOM6_2669);
} else {
(void)({ const Value t49563 = G.view4_2490; ({ const Value t49564[] = {K_26907}; invoke(t49563, NM(1408), SITE(31263), t49564, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
Value w3030(const Call& c) { (void)c;  return Value(f3030(c[0])); }
// function 86505
Value w3064(const Call& c) { (void)c;   const Value c2_27323 = c.fn->held_()[0]; const Value P16_27315 = c.fn->held_()[1]; const Value a2_27316 = c.fn->held_()[2]; const Value h4_27317 = c.fn->held_()[3];  const Value t50351 = listOf(c[0]); Value x_27328 = element(t50351, 0.0); Value y_27329 = element(t50351, 1.0); Value i_27330 = c[1]; 
return ({ const Value t50352 = c2_27323; const Value t50353 = element(t50352, (truthy(i_27330) ? TX(134) : TX(135))); ({ const Value t50354[] = {({ const Value t50355 = P16_27315; ({ const Value t50356[] = {add(a2_27316, Value((num(x_27328) * num(h4_27317))))}; invoke(t50355, NM(122), SITE(31787), t50356, uint32_t(1)); }); }), ({ const Value t50357 = P16_27315; ({ const Value t50358[] = {Value((num(y_27329) * num(h4_27317)))}; invoke(t50357, NM(276), SITE(31788), t50358, uint32_t(1)); }); })}; call(t50353, t50352, t50354, uint32_t(2)); }); });
}
// p 88068
Value f3129(double x_27895, double y_27896, Value a2_27889, double k_27892) { 
return listed({add(a2_27889, Value((x_27895 * k_27892))), Value((y_27896 * k_27892))});
}
// function 88122
Value w3135(const Call& c) { (void)c;   const Value K_27940 = c.fn->held_()[0];  Value q2_27943 = c[0]; 
return Value(((equal(get(q2_27943, NM(57), SITE(32463)), TX(79)) && ({ double t51760 = (num(get(q2_27943, NM(78), SITE(32464))) - 700.0); less(Value(t51760), get(K_27940, NM(78), SITE(32465)), 0); })) && ({ Value t51761 = add(get(q2_27943, NM(76), SITE(32466)), Value(700.0)); less(t51761, get(K_27940, NM(78), SITE(32467)), 1); })));
}
// function 91216
Value w3171(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_28233 = c.fn->held_()[0];  Value e_28236 = c[0]; 
return ({ Obj* t52576 = object(3); copyInto(t52576, e_28236); t52576->put(NM(899), ({ const Value t52577[] = {Value(((num(get(e_28236, NM(54), SITE(33026))) - num(s2_28233)) / 20.0)), Value((-0.8)), Value(0.8)}; call(G.clamp4_256, undefined, t52577, uint32_t(3)); })); t52576->put(NM(1052), Value(({ Value t52578 = get(e_28236, NM(1052), SITE(33027)); (num(t52578) - (12.0 * std::log10((Jmax(8.0, std::fabs((num(get(e_28236, NM(54), SITE(33028))) - num(s2_28233)))) / 8.0)))); }))); Value{t52576}; });
}
// roofAt 91341
double f3173(Value h4_28243, Value X_28244, Value z_28245, Value sd_28246) { Globals& G = *now_; 
double rag_28247 = ({ double t52586 = (6.0 + (num(z_28245) * 0.035)); (t52586 * num(({ const Value t52583[] = {sd_28246, Value(7010.0), Value(({ double t52585 = ({ double t52584 = Jmod(num(get(h4_28243, NM(144), SITE(33033))), 97.0); (t52584 + (num(z_28245) / 60.0)); }); (t52585 + (num(X_28244) / (30.0 + (num(z_28245) * 0.12)))); }))}; call(G.noise_261, undefined, t52583, uint32_t(3)); }))); }); double d_28248 = ({ double t52591 = ((({ double t52587 = (num(X_28244) - num(get(h4_28243, NM(134), SITE(33034)))); Jmin(t52587, (num(get(h4_28243, NM(135), SITE(33035))) - num(X_28244))); }) + rag_28247) - 4.0); (t52591 - (less(z_28245, Value(40.0), 1) ? ({ double t52590 = (num(z_28245) * 0.05); (t52590 * (0.5 + (0.5 * num(({ const Value t52588[] = {sd_28246, Value(7011.0), Value(({ double t52589 = Jmod(num(get(h4_28243, NM(144), SITE(33036))), 89.0); (t52589 + (num(z_28245) / 90.0)); }))}; call(G.noise_261, undefined, t52588, uint32_t(3)); }))))); }) : 0.0)); });
if ((d_28248 <= 0.0)) {
return (-9.0);
}
double side7_28249 = (1.0 - std::exp(((-d_28248) / (equal(get(h4_28243, NM(57), SITE(33037)), TX(2199)) ? 46.0 : 62.0)))); double u_28250 = (num(z_28245) / num(get(h4_28243, NM(166), SITE(33038)))); double arch4_28251 = (equal(get(h4_28243, NM(57), SITE(33039)), TX(2199)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_28250) * u_28250)))) : (1.0 - ((0.28 * u_28250) * u_28250))); double rough_28252 = ({ double t52596 = (1.0 + ({ double t52593 = (equal(get(h4_28243, NM(57), SITE(33040)), TX(2199)) ? 0.1 : 0.055); (t52593 * num(({ const Value t52592[] = {sd_28246, Value(7012.0), add(Value((num(X_28244) / (24.0 + (num(z_28245) * 0.1)))), z_28245)}; call(G.noise_261, undefined, t52592, uint32_t(3)); }))); })); (t52596 + (0.05 * num(({ const Value t52594[] = {sd_28246, Value(7013.0), Value(({ double t52595 = (num(X_28244) / (7.0 + (num(z_28245) * 0.03))); (t52595 + (num(z_28245) * 3.0)); }))}; call(G.noise_261, undefined, t52594, uint32_t(3)); })))); });
return Jmax((-9.0), (5.0 + ((((num(get(h4_28243, NM(460), SITE(33041))) * arch4_28251) * side7_28249) - 4.0) * rough_28252)));
}
// mirror5 92755
Value f3198(Value K_28417, Value Q6_28418, Value D10_28419, double X_28420, Value z_28421, Value o_28422) { 
Value g_28423 = ({ const Value t52923 = Q6_28418; ({ const Value t52924[] = {Value(X_28420)}; invoke(t52923, NM(397), SITE(33273), t52924, uint32_t(1)); }); }); double w_28424 = (num(g_28423) - num(get(o_28422, NM(674), SITE(33274))));
(void)({ Value t52926 = ({ Obj* t52925 = object(1); copyInto(t52925, D10_28419); Value{t52925}; }); double t52927 = ((2.0 * w_28424) - num(g_28423)); f3193(K_28417, Q6_28418, t52926, Value(X_28420), z_28421, Value(t52927), made(SHAPE(493), {Value(true), Value(0.34), Value(1.0)})); });
return undefined;
}
// garden 93742
Value f3310(Value K_29084, Value Q6_29085, double z_29086, double share9_29087) { Globals& G = *now_; 
double G17_29088 = (9.0 + (z_29086 * 0.02)); const Value t54556 = listOf(({ const Value t54555[] = {K_29084, Value(z_29086), Value(10.0)}; call(G.span3_3038, undefined, t54555, uint32_t(3)); })); Value x02_29089 = element(t54556, 0.0); Value x12_29090 = element(t54556, 1.0);
{ Box* i_29091 = box(Value(std::floor((num(x02_29089) / G17_29088))));
for (bool t54557 = false;; t54557 = true) { if (t54557) { i_29091 = box(i_29091->v); (i_29091->v = Value((num(i_29091->v) + 1.0)));
 } if (!({ Value t54558 = i_29091->v; less(t54558, Value(std::ceil((num(x12_29090) / G17_29088))), 2); })) break;
{

if (less(f3311(0.0, Q6_29085, z_29086, i_29091), Value(share9_29087), 1)) {
continue;
}
double X_29093 = (num(({ Value t54559 = i_29091->v; add(t54559, f3311(1.0, Q6_29085, z_29086, i_29091)); })) * G17_29088); double sd_29094 = double(i32((num(f3311(2.0, Q6_29085, z_29086, i_29091)) * 9.0)) | i32(0.0)); double w_29095 = (6.0 + Jmod(sd_29094, 4.0)); double h4_29096 = (8.0 + Jmod(sd_29094, 5.0));
if ((less(Value(X_29093), add(({ const Value t54560 = Q6_29085; ({ const Value t54561[] = {Value(z_29086)}; invoke(t54560, NM(134), SITE(34236), t54561, uint32_t(1)); }); }), Value(8.0)), 0) || (X_29093 > (num(({ const Value t54562 = Q6_29085; ({ const Value t54563[] = {Value(z_29086)}; invoke(t54562, NM(135), SITE(34237), t54563, uint32_t(1)); }); })) - 8.0)))) {
continue;
}
(void)({ const Value t54564[] = {K_29084, glue({TX(2240), Value(w_29095), TX(50), Value(h4_29096), TX(50), Value(sd_29094)}), Value((w_29095 * 1.5)), Value((-0.3)), Value(((h4_29096 * 1.25) + 1.0)), ({ const Value t54565 = K_29084; ({ const Value t54566[] = {Value(X_29093), Value(z_29086)}; invoke(t54565, NM(328), SITE(34238), t54566, uint32_t(2)); }); }), ({ const Value t54567 = K_29084; ({ const Value t54568[] = {({ const Value t54569 = Q6_29085; ({ const Value t54570[] = {Value(X_29093)}; invoke(t54569, NM(397), SITE(34239), t54570, uint32_t(1)); }); }), Value(z_29086)}; invoke(t54567, NM(329), SITE(34240), t54568, uint32_t(2)); }); }), Value(({ Value t54571 = get(K_29084, NM(208), SITE(34241)); (num(t54571) / num(add(Value(z_29086), get(K_29084, NM(319), SITE(34242))))); })), Value(function(w3312, "", 1, {Value(w_29095), Value(h4_29096), Value(sd_29094)}, 2))}; call(G.lay_6923, undefined, t54564, uint32_t(9)); });
}
} }
return undefined;
}
// lining 94056
Value f3341(Value K_29328, Value t_29329) { Globals& G = *now_; 
const Value t55188 = K_29328; needObject(t55188); Value c2_29330 = get(t55188, NM(167), SITE(34618)); Value PX_29331 = get(t55188, NM(328), SITE(34619)); Value PY_29332 = get(t55188, NM(329), SITE(34620)); Value world_29333 = get(t55188, NM(157), SITE(34621)); Value X02_29334 = get(t55188, NM(155), SITE(34622)); Value X12_29335 = get(t55188, NM(156), SITE(34623)); Value L3_29336 = get(t55188, NM(198), SITE(34624)); double a2_29337 = Jmax(num(add(get(t_29329, NM(78), SITE(34625)), Value(1.0))), num(X02_29334)); double b_29338 = Jmin((num(get(t_29329, NM(76), SITE(34626))) - 1.0), num(X12_29335));
if ((b_29338 <= a2_29337)) {
return undefined;
}
double z_29339 = 37.0; Value tone3_29340 = ({ Value t55190 = listed({listed({Value(240.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(220.0), Value(224.0)}), listed({Value(170.0), Value(214.0), Value(226.0)})}); element(t55190, ({ const Value t55189 = get(t_29329, NM(651), SITE(34627)); truthy(t55189) ? t55189 : Value(0.0); })); });
(void)({ const Value t55191 = c2_29330; invoke(t55191, NM(186), SITE(34628), nullptr, uint32_t(0)); });
{ double X_29349 = (std::floor((a2_29337 / 6.0)) * 6.0);
for (; (X_29349 <= b_29338); (void)(X_29349 = (X_29349 + 6.0))) {
{
if ((((X_29349 < a2_29337) || !f3343(X_29349, t_29329)) || !f3343((X_29349 + 6.0), t_29329))) {
continue;
}
Value xa_29350 = ({ const Value t55193[] = {Value(X_29349), Value(z_29339)}; call(PX_29331, undefined, t55193, uint32_t(2)); }); Value xb_29351 = ({ const Value t55194[] = {Value((X_29349 + 6.0)), Value(z_29339)}; call(PX_29331, undefined, t55194, uint32_t(2)); }); Value y02_29352 = ({ const Value t55195[] = {add(f3342(X_29349, world_29333), Value(6.1)), Value(z_29339)}; call(PY_29332, undefined, t55195, uint32_t(2)); }); Value y12_29353 = ({ const Value t55196[] = {f3342(X_29349, world_29333), Value(z_29339)}; call(PY_29332, undefined, t55196, uint32_t(2)); });
(void)({ const Value t55197 = c2_29330; ({ const Value t55198[] = {xa_29350, y02_29352, Value(((num(xb_29351) - num(xa_29350)) + 0.6)), Value((num(y12_29353) - num(y02_29352)))}; invoke(t55197, NM(250), SITE(34629), t55198, uint32_t(4)); }); });
}
} }
(void)({ const Value t55199 = f3345(listed({Value(70.0), Value(72.0), Value(78.0)}), K_29328); set(c2_29330, NM(27), t55199, SITE(34630)); t55199; });
(void)({ const Value t55200 = c2_29330; invoke(t55200, NM(188), SITE(34631), nullptr, uint32_t(0)); });
(void)({ const Value t55201 = c2_29330; invoke(t55201, NM(186), SITE(34632), nullptr, uint32_t(0)); });
for (Walk t55202(listed({Value(1.1), Value(4.6), Value(5.1)})); t55202.next();) { Value h4_29354 = t55202.now();
{ double X_29355 = (std::floor((a2_29337 / 6.0)) * 6.0);
for (; (X_29355 <= b_29338); (void)(X_29355 = (X_29355 + 6.0))) {
if ((((X_29355 >= a2_29337) && f3343(X_29355, t_29329)) && f3343((X_29355 + 6.0), t_29329))) {
{
(void)({ const Value t55204 = c2_29330; ({ const Value t55205[] = {({ const Value t55206[] = {Value(X_29355), Value(z_29339)}; call(PX_29331, undefined, t55206, uint32_t(2)); }), ({ const Value t55207[] = {add(f3342(X_29355, world_29333), h4_29354), Value(z_29339)}; call(PY_29332, undefined, t55207, uint32_t(2)); })}; invoke(t55204, NM(193), SITE(34633), t55205, uint32_t(2)); }); });
(void)({ const Value t55208 = c2_29330; ({ const Value t55209[] = {add(({ const Value t55210[] = {Value((X_29355 + 6.0)), Value(z_29339)}; call(PX_29331, undefined, t55210, uint32_t(2)); }), Value(0.5)), ({ const Value t55211[] = {add(f3342((X_29355 + 6.0), world_29333), h4_29354), Value(z_29339)}; call(PY_29332, undefined, t55211, uint32_t(2)); })}; invoke(t55208, NM(192), SITE(34634), t55209, uint32_t(2)); }); });
}
}
} }
}
(void)({ const Value t55212 = f3345(listed({Value(140.0), Value(142.0), Value(144.0)}), K_29328); set(c2_29330, NM(185), t55212, SITE(34635)); t55212; });
(void)({ const double t55213 = 1.2; set(c2_29330, NM(189), Value(t55213), SITE(34636)); t55213; });
(void)({ const Value t55214 = c2_29330; invoke(t55214, NM(190), SITE(34637), nullptr, uint32_t(0)); });
double calm2_29344 = (1.0 - (0.85 * num(({ const Value t55215[] = {Value((num(get(K_29328, NM(403), SITE(34638))) / 1.2))}; call(G.clamp4_256, undefined, t55215, uint32_t(1)); }))));
if ((calm2_29344 > 0.1)) {
{
(void)({ const Value t55216 = c2_29330; invoke(t55216, NM(186), SITE(34639), nullptr, uint32_t(0)); });
{ double X_29356 = (std::ceil((a2_29337 / 12.0)) * 12.0);
for (; (X_29356 < b_29338); (void)(X_29356 = (X_29356 + 12.0))) {
{
if (!f3343(X_29356, t_29329)) {
continue;
}
(void)({ const Value t55218 = c2_29330; ({ const Value t55219[] = {({ const Value t55220[] = {Value(X_29356), Value(28.6)}; call(PX_29331, undefined, t55220, uint32_t(2)); }), ({ const Value t55221[] = {add(f3342(X_29356, world_29333), Value(6.2)), Value(28.6)}; call(PY_29332, undefined, t55221, uint32_t(2)); })}; invoke(t55218, NM(193), SITE(34640), t55219, uint32_t(2)); }); });
(void)({ const Value t55222 = c2_29330; ({ const Value t55223[] = {({ const Value t55224[] = {Value(X_29356), Value(z_29339)}; call(PX_29331, undefined, t55224, uint32_t(2)); }), ({ const Value t55225[] = {add(f3342(X_29356, world_29333), Value(6.1)), Value(z_29339)}; call(PY_29332, undefined, t55225, uint32_t(2)); })}; invoke(t55222, NM(192), SITE(34641), t55223, uint32_t(2)); }); });
(void)({ const Value t55226 = c2_29330; ({ const Value t55227[] = {({ const Value t55228[] = {Value(X_29356), Value(z_29339)}; call(PX_29331, undefined, t55228, uint32_t(2)); }), ({ const Value t55229[] = {f3342(X_29356, world_29333), Value(z_29339)}; call(PY_29332, undefined, t55229, uint32_t(2)); })}; invoke(t55226, NM(192), SITE(34642), t55227, uint32_t(2)); }); });
}
} }
(void)({ const Value t55232 = ({ const Value t55230 = K_29328; ({ const Value t55231[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value((0.8 * calm2_29344))}; invoke(t55230, NM(268), SITE(34643), t55231, uint32_t(2)); }); }); set(c2_29330, NM(185), t55232, SITE(34644)); t55232; });
(void)({ const double t55233 = 2.6; set(c2_29330, NM(189), Value(t55233), SITE(34645)); t55233; });
(void)({ const Value t55234 = c2_29330; invoke(t55234, NM(190), SITE(34646), nullptr, uint32_t(0)); });
(void)({ const Value t55237 = ({ const Value t55235 = K_29328; ({ const Value t55236[] = {tone3_29340, Value((0.22 * calm2_29344))}; invoke(t55235, NM(268), SITE(34647), t55236, uint32_t(2)); }); }); set(c2_29330, NM(185), t55237, SITE(34648)); t55237; });
(void)({ const double t55238 = 0.8; set(c2_29330, NM(189), Value(t55238), SITE(34649)); t55238; });
(void)({ const Value t55239 = c2_29330; invoke(t55239, NM(190), SITE(34650), nullptr, uint32_t(0)); });
}
}
{ double X_29357 = (std::ceil((a2_29337 / 96.0)) * 96.0);
for (; (X_29357 < b_29338); (void)(X_29357 = (X_29357 + 96.0))) {
{
if ((!f3343((X_29357 - 4.0), t_29329) || !f3343((X_29357 + 4.0), t_29329))) {
continue;
}
double m3_29358 = ({ Value t55241 = get(K_29328, NM(208), SITE(34651)); (num(t55241) / num(add(Value(z_29339), get(K_29328, NM(319), SITE(34652))))); }); Value Q6_29359 = ({ const Value t55242[] = {K_29328, ({ const Value t55243[] = {Value(X_29357), Value(z_29339)}; call(PX_29331, undefined, t55243, uint32_t(2)); }), ({ const Value t55244[] = {f3342(X_29357, world_29333), Value(z_29339)}; call(PY_29332, undefined, t55244, uint32_t(2)); }), Value(m3_29358), ({ const Value t55245 = K_29328; ({ const Value t55246[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.8)}; invoke(t55245, NM(268), SITE(34653), t55246, uint32_t(2)); }); })}; call(G.pen5_2532, undefined, t55242, uint32_t(5)); });
(void)({ const Value t55247 = Q6_29359; ({ const Value t55248[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(2.6), ({ const Value t55249 = K_29328; ({ const Value t55250[] = {listed({Value(22.0), Value(40.0), Value(34.0)})}; invoke(t55249, NM(268), SITE(34654), t55250, uint32_t(1)); }); })}; invoke(t55247, NM(84), SITE(34655), t55248, uint32_t(5)); }); });
(void)({ const Value t55251 = Q6_29359; ({ const Value t55252[] = {Value((-0.8)), Value(2.7), Value(1.6), Value(0.5), ({ const Value t55253 = K_29328; ({ const Value t55254[] = {listed({Value(70.0), Value(226.0), Value(150.0)}), Value(0.95)}; invoke(t55253, NM(268), SITE(34656), t55254, uint32_t(2)); }); })}; invoke(t55251, NM(84), SITE(34657), t55252, uint32_t(5)); }); });
(void)({ const Value t55255[] = {K_29328, ({ const Value t55256 = Q6_29359; ({ const Value t55257[] = {Value(0.0)}; invoke(t55256, NM(122), SITE(34658), t55257, uint32_t(1)); }); }), ({ const Value t55258 = Q6_29359; ({ const Value t55259[] = {Value(2.4)}; invoke(t55258, NM(276), SITE(34659), t55259, uint32_t(1)); }); }), Value((3.4 * m3_29358)), listed({Value(80.0), Value(226.0), Value(150.0)}), Value(0.3)}; call(G.glow3_2533, undefined, t55255, uint32_t(6)); });
(void)({ const Value t55260 = Q6_29359; ({ const Value t55261[] = {({ const Value t55263 = Value((({ double t55262 = X_29357; (t55262 - num(get(t_29329, NM(78), SITE(34660)))); }) / 1000.0)); ({ const Value t55264[] = {Value(1.0)}; invoke(t55263, NM(201), SITE(34661), t55264, uint32_t(1)); }); }), Value(3.0), Value(2.4), Value(1.0), ({ const Value t55265 = K_29328; ({ const Value t55266[] = {listed({Value(220.0), Value(224.0), Value(220.0)}), Value(0.75)}; invoke(t55265, NM(268), SITE(34662), t55266, uint32_t(2)); }); })}; invoke(t55260, NM(39), SITE(34663), t55261, uint32_t(5)); }); });
}
} }
(void)({ L3_29336; undefined; });
return undefined;
}
// lockAir 95438
Value f3447(Value K_30132) { Globals& G = *now_; 
for (Walk t56886(({ const Value t56887[] = {K_30132}; call(G.seen_3118, undefined, t56887, uint32_t(1)); })); t56886.next();) { Value q2_30133 = t56886.now();
{
Value S37_30134 = ({ const Value t56888[] = {get(K_30132, NM(157), SITE(35689)), q2_30133}; call(G.lockState_2954, undefined, t56888, uint32_t(2)); }); const Value t56889 = K_30132; needObject(t56889); Value f3_30135 = get(t56889, NM(208), SITE(35690)); Value dz_30136 = get(t56889, NM(319), SITE(35691)); Value time_30137 = get(t56889, NM(161), SITE(35692)); Value PX_30138 = get(t56889, NM(328), SITE(35693)); Value PY_30139 = get(t56889, NM(329), SITE(35694)); Value c2_30140 = get(t56889, NM(167), SITE(35695));
{ double i_30143 = 0.0;
for (; ({ double t56891 = i_30143; less(Value(t56891), get(q2_30133, NM(1625), SITE(35696)), 0); }); (i_30143 = (i_30143 + 1.0))) {
{
double d_30144 = std::fabs(num(({ Value t56892 = get(S37_30134, NM(253), SITE(35697)); element(t56892, i_30143); }))); Value p_30145 = ({ Value t56893 = get(S37_30134, NM(259), SITE(35698)); element(t56893, i_30143); }); double a2_30146 = ({ Value t56896 = ({ const Value t56894[] = {Value((d_30144 / 0.12))}; call(G.clamp4_256, undefined, t56894, uint32_t(1)); }); (num(t56896) * num(({ const Value t56895[] = {p_30145, Value(0.01), Value(0.12)}; call(G.ease_259, undefined, t56895, uint32_t(3)); }))); }); Value w_30147 = (truthy(get(q2_30133, NM(123), SITE(35700))) ? Value(0.0) : ({ Value t56897 = get(S37_30134, NM(1631), SITE(35699)); element(t56897, i_30143); }));
if (((a2_30146 < 0.03) && less(w_30147, Value(0.03), 0))) {
continue;
}
{ double X_30148 = (std::ceil(((({ Value t56900 = ({ Value t56899 = get(q2_30133, NM(1624), SITE(35701)); element(t56899, i_30143); }); Jmax(num(t56900), num(get(K_30132, NM(155), SITE(35702)))); }) - 2.0) / 6.0)) * 6.0);
for (; ({ double t56903 = X_30148; (t56903 < (({ Value t56902 = ({ Value t56901 = get(q2_30133, NM(1624), SITE(35703)); element(t56901, (i_30143 + 1.0)); }); Jmin(num(t56902), num(get(K_30132, NM(156), SITE(35704)))); }) + 2.0)); }); (void)(X_30148 = (X_30148 + 6.0))) {
{
if ((({ double t56905 = X_30148; less(Value(t56905), add(({ Value t56904 = get(q2_30133, NM(1624), SITE(35705)); element(t56904, i_30143); }), Value(2.0)), 0); }) || ({ double t56907 = X_30148; (t56907 > (num(({ Value t56906 = get(q2_30133, NM(1624), SITE(35706)); element(t56906, (i_30143 + 1.0)); })) - 2.0)); }))) {
continue;
}
{ double e_30149 = 0.0;
for (; (e_30149 < 3.0); (e_30149 = (e_30149 + 1.0))) {
{
Value u_30150 = ({ double t56910 = (truthy(get(q2_30133, NM(123), SITE(35707))) ? 0.42 : 1.3); double t56911 = e_30149; f62(time_30137, t56910, t56911, Value(3.0), ({ const Value t56909[] = {Value(X_30148), Value(3.0)}; call(G.hash_260, undefined, t56909, uint32_t(2)); })); }); double z_30151 = (36.5 - (6.0 * Jmod(num(({ double t56913 = e_30149; add(Value(t56913), ({ const Value t56912[] = {Value(X_30148), Value(5.0)}; call(G.hash_260, undefined, t56912, uint32_t(2)); })); })), 1.0))); double m3_30152 = (num(f3_30135) / num(add(Value(z_30151), dz_30136))); bool top3_30153 = (double(i32((X_30148 / 6.0)) & i32(1.0)) == 0.0); double h4_30154 = (top3_30153 ? ({ double t56914 = (G.H3_3106 - 0.3); (t56914 - (2.6 * num(u_30150))); }) : (0.2 + (1.8 * num(u_30150))));
(void)({ const Value t56915[] = {K_30132, ({ const Value t56916[] = {Value(({ double t56918 = X_30148; (t56918 + (((num(({ const Value t56917[] = {Value(X_30148), Value(e_30149)}; call(G.hash_260, undefined, t56917, uint32_t(2)); })) - 0.5) * 3.0) * num(u_30150))); })), Value(z_30151)}; call(PX_30138, undefined, t56916, uint32_t(2)); }), ({ const Value t56919[] = {add(f3448(Value(X_30148), K_30132), Value(h4_30154)), Value(z_30151)}; call(PY_30139, undefined, t56919, uint32_t(2)); }), Value(((0.7 + (2.4 * num(u_30150))) * m3_30152)), (truthy(get(q2_30133, NM(123), SITE(35708))) ? listed({Value(226.0), Value(236.0), Value(244.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(({ double t56920 = (truthy(get(q2_30133, NM(123), SITE(35709))) ? (0.34 * a2_30146) : (0.42 * num(w_30147))); (t56920 * std::sin((M_PI * Jmin(1.0, ((num(u_30150) * 1.1) + 0.08))))); }))}; call(G.glow3_2533, undefined, t56915, uint32_t(6)); });
}
} }
}
} }
}
} }
if (truthy(get(q2_30133, NM(123), SITE(35710)))) {
{ double k_30155 = 0.0;
for (; ({ double t56922 = k_30155; less(Value(t56922), lengthOf(get(q2_30133, NM(1624), SITE(35711)), SITE(35712)), 0); }); (k_30155 = (k_30155 + 1.0))) {
{
Value l_30156 = (truthy(k_30155) ? ({ Value t56923 = get(S37_30134, NM(259), SITE(35713)); element(t56923, (k_30155 - 1.0)); }) : Value((less(get(q2_30133, NM(123), SITE(35714)), Value(0.0), 1) ? 0.0 : 1.0))); Value r_30157 = (({ double t56925 = k_30155; less(Value(t56925), get(q2_30133, NM(1625), SITE(35717)), 0); }) ? ({ Value t56924 = get(S37_30134, NM(259), SITE(35715)); element(t56924, k_30155); }) : Value((less(get(q2_30133, NM(123), SITE(35716)), Value(0.0), 1) ? 1.0 : 0.0))); double g_30158 = ({ double t56929 = ({ double t56927 = (num(l_30156) - num(r_30157)); (t56927 * Jmin(1.0, (num(({ Value t56926 = get(S37_30134, NM(150), SITE(35718)); element(t56926, k_30155); })) * 4.0))); }); (t56929 * (less(({ Value t56928 = get(S37_30134, NM(150), SITE(35719)); element(t56928, k_30155); }), Value(0.0), 1) ? 1.0 : 0.0)); });
if ((std::fabs(g_30158) < 0.03)) {
continue;
}
Value X_30159 = ({ Value t56930 = get(q2_30133, NM(1624), SITE(35720)); element(t56930, k_30155); }); double dir_30160 = Jsign(g_30158);
if ((less(X_30159, Value((num(get(K_30132, NM(155), SITE(35721))) - 12.0)), 0) || less(X_30159, add(get(K_30132, NM(156), SITE(35722)), Value(12.0)), 1))) {
continue;
}
(void)({ const Value t56931 = c2_30140; invoke(t56931, NM(186), SITE(35723), nullptr, uint32_t(0)); });
{ double e_30161 = 0.0;
for (; (e_30161 < 14.0); (e_30161 = (e_30161 + 1.0))) {
{
const Value t56933 = listOf(f63(time_30137, Value(2.2), Value(e_30161), Value(29.0))); Value u_30162 = element(t56933, 0.0); Value r4_30163 = element(t56933, 1.0); double z_30164 = (29.0 + (8.0 * num(({ const Value t56934[] = {Value(e_30161), Value(7.0)}; call(G.hash_260, undefined, t56934, uint32_t(2)); })))); double h4_30165 = (0.3 + (4.0 * num(({ const Value t56935[] = {Value(1.0)}; call(r4_30163, undefined, t56935, uint32_t(1)); })))); Value x_30166 = add(X_30159, Value((dir_30160 * ((12.0 * num(u_30162)) - 3.0)))); double L3_30167 = (1.6 + (2.0 * num(({ const Value t56936[] = {Value(2.0)}; call(r4_30163, undefined, t56936, uint32_t(1)); }))));
(void)({ const Value t56937 = c2_30140; ({ const Value t56938[] = {({ const Value t56939[] = {x_30166, Value(z_30164)}; call(PX_30138, undefined, t56939, uint32_t(2)); }), ({ const Value t56940[] = {add(f3448(X_30159, K_30132), Value(h4_30165)), Value(z_30164)}; call(PY_30139, undefined, t56940, uint32_t(2)); })}; invoke(t56937, NM(193), SITE(35724), t56938, uint32_t(2)); }); });
(void)({ const Value t56941 = c2_30140; ({ const Value t56942[] = {({ const Value t56943[] = {add(x_30166, Value((dir_30160 * L3_30167))), Value(z_30164)}; call(PX_30138, undefined, t56943, uint32_t(2)); }), ({ const Value t56944[] = {add(f3448(X_30159, K_30132), Value(h4_30165)), Value(z_30164)}; call(PY_30139, undefined, t56944, uint32_t(2)); })}; invoke(t56941, NM(192), SITE(35725), t56942, uint32_t(2)); }); });
}
} }
(void)({ const Value t56948 = ({ const Value t56945 = K_30132; ({ const Value t56946[] = {listed({Value(232.0), Value(240.0), Value(246.0)}), Value((0.5 * num(({ const Value t56947[] = {Value((std::fabs(g_30158) * 3.0))}; call(G.clamp4_256, undefined, t56947, uint32_t(1)); }))))}; invoke(t56945, NM(268), SITE(35726), t56946, uint32_t(2)); }); }); set(c2_30140, NM(185), t56948, SITE(35727)); t56948; });
(void)({ const double t56949 = 1.2; set(c2_30140, NM(189), Value(t56949), SITE(35728)); t56949; });
(void)({ const Value t56950 = c2_30140; invoke(t56950, NM(190), SITE(35729), nullptr, uint32_t(0)); });
}
} }
}
}
}
return undefined;
}
// at15 96772
Value f3501(double p_30563, Value q2_30564, double x_30553, double u_30559, double v_30560, Value y_30554) { 
return listed({Value(((x_30553 + (p_30563 * u_30559)) - (num(q2_30564) * v_30560))), ({ Value t57813 = add(y_30554, Value((p_30563 * v_30560))); add(t57813, Value((num(q2_30564) * u_30559))); })});
}
// shrine2 99929
Value f3701(Value K_31985, Value P16_31986, double x_31987, double w_31988, Value o_31989) { Globals& G = *now_; if (missing(o_31989)) o_31989 = Value(object()); 
Value f3_31990 = ({ const Value t61098[] = {K_31985}; call(G.near6_2529, undefined, t61098, uint32_t(1)); }); Value s2_31991 = ({ const Value t61099 = get(o_31989, NM(78), SITE(38040)); truthy(t61099) ? t61099 : Value(1.0); }); Value red_31992 = get(o_31989, NM(24), SITE(38041)); Value wood4_31993 = ({ const Value t61100[] = {(truthy(red_31992) ? G.VERM_3246 : listed({Value(140.0), Value(110.0), Value(82.0)}))}; call(f3_31990, undefined, t61100, uint32_t(1)); }); Value top3_31994 = ({ const Value t61101[] = {({ const Value t61104 = get(o_31989, NM(284), SITE(38042)); truthy(t61104) ? t61104 : ({ Value t61103 = listed({listed({Value(98.0), Value(82.0), Value(66.0)}), G.COPPER3_3359, listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t61103, ({ const Value t61102[] = {s2_31991, Value(3.0)}; call(G.mod2_3315, undefined, t61102, uint32_t(2)); })); }); })}; call(f3_31990, undefined, t61101, uint32_t(1)); }); double h4_31995 = (w_31988 * 0.3);
(void)({ const Value t61105 = P16_31986; ({ const Value t61106[] = {Value(((x_31987 - (w_31988 / 2.0)) - 0.6)), Value(0.0), Value((w_31988 + 1.2)), Value(0.8), ({ const Value t61107[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_31990, undefined, t61107, uint32_t(1)); })}; invoke(t61105, NM(84), SITE(38043), t61106, uint32_t(5)); }); });
(void)({ const Value t61108 = P16_31986; ({ const Value t61109[] = {listed({listed({Value((x_31987 - (w_31988 * 0.18))), Value(0.0)}), listed({Value((x_31987 - (w_31988 * 0.16))), Value(0.8)}), listed({Value((x_31987 + (w_31988 * 0.16))), Value(0.8)}), listed({Value((x_31987 + (w_31988 * 0.18))), Value(0.0)})}), ({ const Value t61110[] = {listed({Value(190.0), Value(186.0), Value(174.0)})}; call(f3_31990, undefined, t61110, uint32_t(1)); })}; invoke(t61108, NM(280), SITE(38044), t61109, uint32_t(2)); }); });
(void)({ const Value t61111[] = {K_31985, P16_31986, Value(x_31987), Value(w_31988), Value(0.8), Value(h4_31995), Value(5.0), red_31992, s2_31991}; call(G.bays_3364, undefined, t61111, uint32_t(9)); });
(void)({ const Value t61112[] = {K_31985, P16_31986, Value(x_31987), Value(w_31988), Value((h4_31995 + 0.8)), Value((w_31988 * 0.32)), top3_31994, made(SHAPE(574), {TX(208), Value((w_31988 * 0.1)), Value(0.6), Value(0.4)})}; call(G.roof2_3270, undefined, t61112, uint32_t(8)); });
(void)({ const Value t61113[] = {K_31985, P16_31986, Value(x_31987), Value((w_31988 * 0.52)), Value(((h4_31995 + 0.8) + (w_31988 * 0.32))), wood4_31993, Value((w_31988 * 0.07))}; call(G.chigi_3271, undefined, t61113, uint32_t(7)); });
(void)({ const Value t61114 = P16_31986; ({ const Value t61115[] = {listed({listed({Value((x_31987 - (w_31988 * 0.24))), Value((h4_31995 + 1.0))}), listed({Value((x_31987 - (w_31988 * 0.02))), Value(((h4_31995 + 1.0) + (w_31988 * 0.12)))}), listed({Value(x_31987), Value(((h4_31995 + 1.1) + (w_31988 * 0.13)))}), listed({Value((x_31987 + (w_31988 * 0.02))), Value(((h4_31995 + 1.0) + (w_31988 * 0.12)))}), listed({Value((x_31987 + (w_31988 * 0.24))), Value((h4_31995 + 1.0))})}), top3_31994}; invoke(t61114, NM(280), SITE(38045), t61115, uint32_t(2)); }); });
(void)({ const Value t61116[] = {K_31985, P16_31986, Value((x_31987 - (w_31988 * 0.2))), Value((x_31987 + (w_31988 * 0.2))), Value((h4_31995 + 0.9)), Value(0.5)}; call(G.rope_3273, undefined, t61116, uint32_t(6)); });
(void)({ const Value t61117 = P16_31986; ({ const Value t61118[] = {Value((x_31987 - 0.8)), Value(0.8), Value(1.6), Value(0.7), ({ const Value t61119[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_31990, undefined, t61119, uint32_t(1)); })}; invoke(t61117, NM(84), SITE(38046), t61118, uint32_t(5)); }); });
(void)({ const Value t61120 = P16_31986; ({ const Value t61121[] = {listed({listed({listed({Value(x_31987), Value((h4_31995 + 0.8))}), listed({Value((x_31987 + (0.04 * std::sin(num(get(K_31985, NM(161), SITE(38047))))))), Value(1.8)})})}), ({ const Value t61122[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(f3_31990, undefined, t61122, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P16_31986, NM(270), SITE(38048))))))}; invoke(t61120, NM(281), SITE(38049), t61121, uint32_t(3)); }); });
if (!equal(get(o_31989, NM(1644), SITE(38050)), Value(false))) {
{
(void)({ const Value t61123[] = {K_31985, P16_31986, Value((x_31987 - (w_31988 * 0.62))), Value(1.0)}; call(G.komainu_3363, undefined, t61123, uint32_t(4)); });
(void)({ const Value t61124[] = {K_31985, P16_31986, Value((x_31987 + (w_31988 * 0.62))), Value((-1.0))}; call(G.komainu_3363, undefined, t61124, uint32_t(4)); });
}
}
return undefined;
}
// function 100688
Value w3752(const Call& c) { (void)c;   const double a2_32473 = num(c.fn->held_()[0]); const double h4_32474 = num(c.fn->held_()[1]);  Value __32475 = c[0]; Value k_32476 = c[1]; 
return listed({listed({Value((a2_32473 - 1.0)), Value(((h4_32474 * num(add(k_32476, Value(1.0)))) / 7.0))}), listed({Value((a2_32473 + 6.0)), Value(((h4_32474 * num(add(k_32476, Value(1.0)))) / 7.0))})});
}
// walls 104688
Value f3795(Value c2_32795, double W9_32796, double H6_32797, double k_32798, double k2_32799, Value m3_32800, double ox_32801, double oy_32802) { 
Value d_32803 = get(({ const Value t63463 = c2_32795; ({ const Value t63464[] = {Value(0.0), Value(0.0), Value(W9_32796), Value(H6_32797)}; invoke(t63463, NM(596), SITE(39155), t63464, uint32_t(4)); }); }), NM(591), SITE(39156)); double step4_32804 = Jmax(1.0, Jround(((k_32798 * num(m3_32800)) * 0.5))); double foot8_32805 = std::floor(Jmin((H6_32797 - 1.0), Jround((oy_32802 * k2_32799)))); Value top3_32806 = Value(array()); Value out10_32807 = Value(array());
{ double x_32813 = 0.0;
for (; (x_32813 < W9_32796); (void)(x_32813 = (x_32813 + step4_32804))) {
{
double y_32814 = 0.0;
while (((y_32814 < foot8_32805) && less(element(d_32803, ((({ double t63466 = (y_32814 * W9_32796); (t63466 + x_32813); }) * 4.0) + 3.0)), Value(200.0), 0))) {
(y_32814 = (y_32814 + 1.0));
}
double full_32815 = 0.0;
{ double e_32817 = y_32814;
for (; (e_32817 < foot8_32805); (void)(e_32817 = (e_32817 + 4.0))) {
if (less(element(d_32803, ((({ double t63468 = (e_32817 * W9_32796); (t63468 + x_32813); }) * 4.0) + 3.0)), Value(200.0), 1)) {
(full_32815 = (full_32815 + 1.0));
}
} }
bool solid3_32816 = ({ double t63469 = (full_32815 * 4.0); (t63469 > ((foot8_32805 - y_32814) * 0.8)); });
(void)({ const Value t63470 = top3_32806; ({ const Value t63471[] = {Value((solid3_32816 ? (((foot8_32805 - y_32814) / k2_32799) / num(m3_32800)) : 0.0))}; invoke(t63470, NM(2), SITE(39157), t63471, uint32_t(1)); }); });
}
} }
Value raw_32808 = ({ const Value t63472 = top3_32806; invoke(t63472, NM(237), SITE(39158), nullptr, uint32_t(0)); }); double n3_32809 = Jmax(2.0, Jround((((2.6 * k_32798) * num(m3_32800)) / step4_32804))); Value low9_32810 = ({ const Value t63473 = top3_32806; ({ const Value t63474[] = {Value(function(w3796, "", 2, {Value(n3_32809), top3_32806}, 2))}; invoke(t63473, NM(16), SITE(39159), t63474, uint32_t(1)); }); });
{ double i_32822 = 0.0;
for (; ({ double t63476 = i_32822; less(Value(t63476), lengthOf(top3_32806, SITE(39160)), 0); }); (i_32822 = (i_32822 + 1.0))) {
{
double v_32823 = 0.0;
{ double e_32824 = Jmax(0.0, ((i_32822 - n3_32809) + 1.0));
for (; ({ double t63478 = e_32824; (t63478 <= i_32822); }); (e_32824 = (e_32824 + 1.0))) {
(void)(v_32823 = ({ double t63479 = v_32823; Jmax(t63479, num(element(low9_32810, e_32824))); }));
} }
(void)({ double t63481 = i_32822; ({ const double t63480 = v_32823; put(top3_32806, Value(t63481), Value(t63480)); t63480; }); });
}
} }
Value thin2_32811 = Value(array());
{ double i_32825 = 0.0;
for (; ({ double t63483 = i_32825; less(Value(t63483), lengthOf(raw_32808, SITE(39161)), 0); }); (i_32825 = (i_32825 + 1.0))) {
if ((less(element(raw_32808, i_32825), Value(3.5), 1) && less(element(top3_32806, i_32825), Value(2.0), 0))) {
{
double e_32826 = i_32825;
while (((({ double t63484 = (e_32826 + 1.0); less(Value(t63484), lengthOf(raw_32808, SITE(39162)), 0); }) && less(element(raw_32808, (e_32826 + 1.0)), Value(3.5), 1)) && less(element(top3_32806, (e_32826 + 1.0)), Value(2.0), 0))) {
(e_32826 = (e_32826 + 1.0));
}
(void)({ const Value t63485 = thin2_32811; ({ const Value t63486[] = {listed({Value(((((((({ double t63487 = i_32825; (t63487 + e_32826); }) + 1.0) / 2.0) * step4_32804) / k_32798) - ox_32801) / num(m3_32800))), ({ const Value t63488 = global(NM(14), SITE(39163)); ({ Arr* t63489 = array(1); spread(t63489, ({ const Value t63490 = raw_32808; ({ const Value t63491[] = {Value(i_32825), Value((e_32826 + 1.0))}; invoke(t63490, NM(237), SITE(39164), t63491, uint32_t(2)); }); })); const Value t63489r = invoke(t63488, NM(256), SITE(39165), t63489->a, uint32_t(t63489->n)); keep(t63489); t63489r; }); })})}; invoke(t63485, NM(2), SITE(39166), t63486, uint32_t(1)); }); });
(void)(i_32825 = e_32826);
}
}
} }
(void)({ const Value t63493 = made(SHAPE(592), {Value(((-ox_32801) / num(m3_32800))), Value(((step4_32804 / k_32798) / num(m3_32800))), ({ const Value t63492 = top3_32806; invoke(t63492, NM(237), SITE(39167), nullptr, uint32_t(0)); }), thin2_32811}); set(out10_32807, NM(436), t63493, SITE(39168)); t63493; });

{ double i_32841 = 1.0;
for (; ({ double t63495 = i_32841; less(Value(t63495), lengthOf(top3_32806, SITE(39169)), 0); }); (i_32841 = (i_32841 + 1.0))) {
for (Walk t63496(listed({Value(1.0), Value((-1.0))})); t63496.next();) { Value s2_32842 = t63496.now();
{
Value a2_32843 = (less(s2_32842, Value(0.0), 1) ? element(top3_32806, (i_32841 - 1.0)) : element(top3_32806, i_32841)); Value b_32844 = (less(s2_32842, Value(0.0), 1) ? element(top3_32806, i_32841) : element(top3_32806, (i_32841 - 1.0)));
if ((((num(b_32844) - num(a2_32843)) < 1.6) || less(b_32844, Value(2.5), 0))) {
continue;
}
double x_32845 = Jmin((W9_32796 - 1.0), Jmax(0.0, ((less(s2_32842, Value(0.0), 1) ? (i_32841 + 1.0) : (i_32841 - 2.0)) * step4_32804)));
Value up6_32846 = f3797(x_32845, s2_32842, 3.4, (num(b_32844) * 0.85), k_32798, m3_32800, k2_32799, foot8_32805, W9_32796, d_32803);
if (truthy(f3798(up6_32846))) {
continue;
}
Value l0_32848 = f3797(x_32845, s2_32842, 0.7, 2.5, k_32798, m3_32800, k2_32799, foot8_32805, W9_32796, d_32803); Value low10_32850 = (truthy(({ const bool t63505 = !truthy(up6_32846); t63505 ? Value(t63505) : ({ const Value t63504 = ({ const Value t63498 = l0_32848; !truthy(t63498) ? t63498 : Value(({ Value t63497 = f3799(l0_32848); less(t63497, add(f3799(up6_32846), Value(20.0)), 1); })); }); !truthy(t63504) ? t63504 : Value((({ Value t63503 = ({ const Value t63499 = global(NM(14), SITE(39170)); ({ Arr* t63500 = array(1); spread(t63500, l0_32848); const Value t63500r = invoke(t63499, NM(256), SITE(39171), t63500->a, uint32_t(t63500->n)); keep(t63500); t63500r; }); }); (num(t63503) - num(({ const Value t63501 = global(NM(14), SITE(39172)); ({ Arr* t63502 = array(1); spread(t63502, l0_32848); const Value t63502r = invoke(t63501, NM(257), SITE(39173), t63502->a, uint32_t(t63502->n)); keep(t63502); t63502r; }); }))); }) < 90.0)); }); })) ? l0_32848 : up6_32846);
if (truthy(low10_32850)) {
(void)({ const Value t63506 = out10_32807; ({ const Value t63507[] = {listed({Value(((((i_32841 * step4_32804) / k_32798) - ox_32801) / num(m3_32800))), b_32844, ({ const Value t63508 = up6_32846; truthy(t63508) ? t63508 : low10_32850; }), s2_32842, low10_32850})}; invoke(t63506, NM(2), SITE(39174), t63507, uint32_t(1)); }); });
}
}
}
} }
return out10_32807;
}
// function 105131
Value w3851(const Call& c) { Globals& G = *now_; (void)c;   const double key7_33263 = num(c.fn->held_()[0]); Box* m3_33287 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* i_33264 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_33289 = c[0]; 
return ({ const Value t64135[] = {Value(key7_33263), ({ Value t64136 = add(Value(1850.0), e_33289); add(t64136, Value((50.0 * num(m3_33287->v)))); }), i_33264->v}; call(G.hash_260, undefined, t64135, uint32_t(3)); });
}
// function 105782
Value w3972(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_34005 = c.fn->held_()[0];  Value e_34079 = c[0]; 
return ({ const Value t65541[] = {sc_34005, get(e_34079, NM(1133), SITE(40548))}; call(G.A__3572, undefined, t65541, uint32_t(2)); });
}
// grass3 105850
Value f4001(Value u_34190, Value sc_34144, Value d_34149, Value c2_34148) { Globals& G = *now_; 
return ({ const Value t65756 = sc_34144; ({ const Value t65757[] = {({ const Value t65758[] = {({ const Value t65759[] = {get(get(d_34149, NM(1133), SITE(40765)), NM(167), SITE(40766)), get(get(d_34149, NM(1133), SITE(40767)), NM(663), SITE(40768))}; call(G.dim3_3555, undefined, t65759, uint32_t(2)); }), ({ const Value t65760[] = {get(get(c2_34148, NM(1133), SITE(40769)), NM(167), SITE(40770)), get(get(c2_34148, NM(1133), SITE(40771)), NM(663), SITE(40772))}; call(G.dim3_3555, undefined, t65760, uint32_t(2)); }), u_34190}; call(G.mixc6_3554, undefined, t65758, uint32_t(3)); })}; invoke(t65756, NM(315), SITE(40773), t65757, uint32_t(1)); }); });
}
// N35 105852
Value f4003(double k_34193, double x_34194, Value sd_34155) { Globals& G = *now_; 
return ({ const Value t65767[] = {sd_34155, Value(k_34193), Value(x_34194)}; call(G.noise_261, undefined, t65767, uint32_t(3)); });
}
// run9 106384
Value f4034(double x02_34473, double x12_34474, Value m3_34469, Value tar5_34464, Value i_34463, Value up6_34468, Value L3_34462, Value a2_34467, double H6_34470, Value c2_34471) { Globals& G = *now_; 
double N8_34475 = Jmax(1.0, Jround(((x12_34474 - x02_34473) / 13.0)));
{ double n3_34476 = 0.0;
for (; (n3_34476 < N8_34475); (n3_34476 = (n3_34476 + 1.0))) {
{
Value p_34477 = ({ const Value t66093[] = {Value(x02_34473), Value(x12_34474), Value((n3_34476 / N8_34475))}; call(G.mix3_257, undefined, t66093, uint32_t(3)); }); Value q2_34478 = ({ const Value t66094[] = {Value(x02_34473), Value(x12_34474), Value(((n3_34476 + 1.0) / N8_34475))}; call(G.mix3_257, undefined, t66094, uint32_t(3)); }); Value s2_34479 = add(m3_34469, p_34477); Value t_34480 = add(m3_34469, q2_34478); Value o_34481 = add(({ const Value t66095[] = {i_34463, s2_34479}; call(tar5_34464, undefined, t66095, uint32_t(2)); }), Value(2.05)); Value r_34482 = add(({ const Value t66096[] = {i_34463, t_34480}; call(tar5_34464, undefined, t66096, uint32_t(2)); }), Value(2.05)); double k_34483 = (truthy(double(i32(n3_34476) & i32(1.0))) ? 1.0 : 0.965); double f3_34484 = (({ Value t66099 = ({ const Value t66097[] = {s2_34479, add(o_34481, Value(0.2))}; call(up6_34468, undefined, t66097, uint32_t(2)); }); Jmin(Jmin(num(t66099), num(({ const Value t66098[] = {t_34480, add(r_34482, Value(0.2))}; call(up6_34468, undefined, t66098, uint32_t(2)); }))), 0.0); }) - 0.3);
(void)({ const Value t66100 = L3_34462; ({ const Value t66101[] = {({ const Value t66102[] = {s2_34479, o_34481, Value((-0.02))}; call(a2_34467, undefined, t66102, uint32_t(3)); }), ({ const Value t66103[] = {t_34480, r_34482, Value((-0.02))}; call(a2_34467, undefined, t66103, uint32_t(3)); }), ({ const Value t66104[] = {t_34480, r_34482, Value(H6_34470)}; call(a2_34467, undefined, t66104, uint32_t(3)); }), ({ const Value t66105[] = {s2_34479, o_34481, Value(H6_34470)}; call(a2_34467, undefined, t66105, uint32_t(3)); }), ({ const Value t66106[] = {c2_34471, Value((0.9 * k_34483))}; call(G.dim4_3587, undefined, t66106, uint32_t(2)); }), Value(3.0)}; invoke(t66100, NM(1665), SITE(40992), t66101, uint32_t(6)); }); });
(void)({ const Value t66107 = L3_34462; ({ const Value t66108[] = {({ const Value t66109[] = {t_34480, add(r_34482, Value(0.18)), Value(f3_34484)}; call(a2_34467, undefined, t66109, uint32_t(3)); }), ({ const Value t66110[] = {s2_34479, add(o_34481, Value(0.18)), Value(f3_34484)}; call(a2_34467, undefined, t66110, uint32_t(3)); }), ({ const Value t66111[] = {s2_34479, add(o_34481, Value(0.18)), Value(H6_34470)}; call(a2_34467, undefined, t66111, uint32_t(3)); }), ({ const Value t66112[] = {t_34480, add(r_34482, Value(0.18)), Value(H6_34470)}; call(a2_34467, undefined, t66112, uint32_t(3)); }), ({ const Value t66113[] = {c2_34471, Value((0.8 * k_34483))}; call(G.dim4_3587, undefined, t66113, uint32_t(2)); }), Value(3.0)}; invoke(t66107, NM(1665), SITE(40993), t66108, uint32_t(6)); }); });
(void)({ const Value t66114 = L3_34462; ({ const Value t66115[] = {({ const Value t66116[] = {s2_34479, Value((num(o_34481) - 0.04)), Value(H6_34470)}; call(a2_34467, undefined, t66116, uint32_t(3)); }), ({ const Value t66117[] = {t_34480, Value((num(r_34482) - 0.04)), Value(H6_34470)}; call(a2_34467, undefined, t66117, uint32_t(3)); }), ({ const Value t66118[] = {t_34480, add(r_34482, Value(0.22)), Value(H6_34470)}; call(a2_34467, undefined, t66118, uint32_t(3)); }), ({ const Value t66119[] = {s2_34479, add(o_34481, Value(0.22)), Value(H6_34470)}; call(a2_34467, undefined, t66119, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(158.0)}), Value(3.0)}; invoke(t66114, NM(1665), SITE(40994), t66115, uint32_t(6)); }); });
if (!truthy(n3_34476)) {
(void)({ const Value t66120 = L3_34462; ({ const Value t66121[] = {({ const Value t66122[] = {s2_34479, o_34481, Value(f3_34484)}; call(a2_34467, undefined, t66122, uint32_t(3)); }), ({ const Value t66123[] = {s2_34479, add(o_34481, Value(0.18)), Value(f3_34484)}; call(a2_34467, undefined, t66123, uint32_t(3)); }), ({ const Value t66124[] = {s2_34479, add(o_34481, Value(0.18)), Value(H6_34470)}; call(a2_34467, undefined, t66124, uint32_t(3)); }), ({ const Value t66125[] = {s2_34479, o_34481, Value(H6_34470)}; call(a2_34467, undefined, t66125, uint32_t(3)); }), c2_34471, Value(3.0)}; invoke(t66120, NM(1665), SITE(40995), t66121, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// function 109907
Value w4167(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_35410 = c.fn->held_()[0]; const Value X_35542 = c.fn->held_()[1];  Value k_35545 = c[0]; 
return ({ Value t67805 = element(lime_35410, k_35545); add(t67805, Value(({ double t67804 = ((140.0 - num(element(lime_35410, k_35545))) * 0.5); (t67804 * num(({ const Value t67803[] = {Value((num(X_35542) / 90.0))}; call(G.clamp4_256, undefined, t67803, uint32_t(1)); }))); }))); });
}
// function 109917
Value w4169(const Call& c) { (void)c;     Value p_35556 = c[0]; Value q3_35557 = c[1]; 
return Value(({ Value t67807 = get(p_35556, NM(146), SITE(41728)); (num(t67807) - num(get(q3_35557, NM(146), SITE(41729)))); }));
}
// function 109930
Value w4171(const Call& c) { (void)c;   const Value L3_35361 = c.fn->held_()[0]; const Value R5_35362 = c.fn->held_()[1]; const Value out10_35360 = c.fn->held_()[2];  Value i_35567 = c[0]; Value X_35568 = c[1]; Value h4_35569 = c[2]; 
if (less(({ const Value t67824[] = {Value(0.0)}; call(h4_35569, undefined, t67824, uint32_t(1)); }), Value(0.6), 0)) {
{
Value o_35570 = ({ Value t67826 = add(L3_35361, Value(1.0)); add(t67826, Value((7.6 * num(({ const Value t67825[] = {Value(1.0)}; call(h4_35569, undefined, t67825, uint32_t(1)); }))))); }); double k_35571 = ((num(({ const Value t67827[] = {Value(2.0)}; call(h4_35569, undefined, t67827, uint32_t(1)); })) - 0.5) * 5.0); double g_35572 = (5.0 + (9.0 * num(({ const Value t67828[] = {Value(3.0)}; call(h4_35569, undefined, t67828, uint32_t(1)); }))));
for (Walk t67829(listed({Value(0.0), Value(1.45)})); t67829.next();) { Value e_35573 = t67829.now();
{
Value l_35574 = Value(array());
{ double j_35575 = 0.0;
for (; (j_35575 < 6.0); (j_35575 = (j_35575 + 1.0))) {
{
double u_35576 = (j_35575 / 5.0);
Value oo_35577 = add(add(o_35570, e_35573), Value(((k_35571 * u_35576) * u_35576)));
(void)({ const Value t67831 = l_35574; ({ const Value t67832[] = {listed({add(X_35568, Value((g_35572 * u_35576))), Value(Jmax(num(L3_35361), Jmin(num(R5_35362), num(oo_35577))))})}; invoke(t67831, NM(2), SITE(41732), t67832, uint32_t(1)); }); });
}
} }
(void)({ const Value t67833 = out10_35360; ({ const Value t67834[] = {made(SHAPE(617), {l_35574, Value(0.15), listed({Value(0.72), Value(0.72), Value(0.73)})})}; invoke(t67833, NM(2), SITE(41733), t67834, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// uv 113019
Value f4358(Value a2_36833, Value y_36834, Value b_36835, Box* B13_36571, Value s2_36559, Value U2_36549, Value sx_36828, Value c0_36543, Value c1_36544, Value card4_36538, double W9_36547, double T5_36548) { 
double t_36836 = ({ double t70068 = (num(b_36835) - num(B13_36571->v)); Jmod(t70068, (2.0 * num(get(s2_36559, NM(4), SITE(43454))))); });
if (({ double t70069 = t_36836; less(Value(t70069), get(s2_36559, NM(4), SITE(43455)), 1); })) {
(void)(t_36836 = ({ double t70070 = (2.0 * num(get(s2_36559, NM(4), SITE(43456)))); (t70070 - t_36836); }));
}
return f4310(((less(sx_36828, Value(0.0), 1) ? less(get(s2_36559, NM(260), SITE(43459)), c0_36543, 0) : less(get(s2_36559, NM(261), SITE(43460)), c1_36544, 2)) ? Value(({ Value t70071 = get(s2_36559, NM(261), SITE(43457)); (num(t70071) - t_36836); })) : ({ Value t70072 = get(s2_36559, NM(260), SITE(43458)); add(t70072, Value(t_36836)); })), y_36834, card4_36538, W9_36547, T5_36548);
}
Value w4358(const Call& c) { (void)c; Box* B13_36571 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value s2_36559 = c.fn->held_()[1]; const Value U2_36549 = c.fn->held_()[2]; const Value sx_36828 = c.fn->held_()[3]; const Value c0_36543 = c.fn->held_()[4]; const Value c1_36544 = c.fn->held_()[5]; const Value card4_36538 = c.fn->held_()[6]; const double W9_36547 = num(c.fn->held_()[7]); const double T5_36548 = num(c.fn->held_()[8]); return Value(f4358(c[0], c[1], c[2], B13_36571, s2_36559, U2_36549, sx_36828, c0_36543, c1_36544, card4_36538, W9_36547, T5_36548)); }
// people6 114264
Value f4478(Value w_37581, Value week2_37582) { Globals& G = *now_; 
Value has10_37583 = ({ const Value t71228[] = {({ const Value t71230 = ({ const Value t71229 = week2_37582; truthy(t71229) ? t71229 : TX(2); }); ({ const Value t71231[] = {TX(249)}; invoke(t71230, NM(20), SITE(44414), t71231, uint32_t(1)); }); })}; construct(global(NM(488), SITE(44415)), t71228, uint32_t(1)); }); Value F7_37584 = get(w_37581, NM(1765), SITE(44416)); Value l_37585 = Value(array());
if (truthy(({ const Value t71232 = has10_37583; ({ const Value t71233[] = {TX(2543)}; invoke(t71232, NM(58), SITE(44417), t71233, uint32_t(1)); }); }))) {
(void)({ const Value t71234 = l_37585; ({ const Value t71235[] = {made(SHAPE(647), {Value((-4.5)), Value(2.3), G.kiosk_7238})}; invoke(t71234, NM(2), SITE(44418), t71235, uint32_t(1)); }); });
}
if (truthy(({ const Value t71236 = has10_37583; ({ const Value t71237[] = {TX(2544)}; invoke(t71236, NM(58), SITE(44419), t71237, uint32_t(1)); }); }))) {
(void)({ const Value t71238 = l_37585; ({ const Value t71239[] = {made(SHAPE(647), {Value((-0.4)), Value(11.2), G.small9_7239})}; invoke(t71238, NM(2), SITE(44420), t71239, uint32_t(1)); }); });
}
if (truthy(({ const Value t71240 = has10_37583; ({ const Value t71241[] = {TX(2545)}; invoke(t71240, NM(58), SITE(44421), t71241, uint32_t(1)); }); }))) {
{
double n3_37586 = std::ceil(({ double t71242 = ((num(F7_37584) - 1.5) - 1.0); (t71242 / G.G11_3687); }));
(void)({ const Value t71243 = l_37585; ({ const Value t71244[] = {made(SHAPE(648), {Value(({ double t71245 = (((n3_37586 * G.G11_3687) + 1.5) - 1.4); Jmin(t71245, num(add(F7_37584, Value(6.0)))); })), Value(0.75), G.carla_7237, Value(1.0)})}; invoke(t71243, NM(2), SITE(44422), t71244, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t71246 = has10_37583; ({ const Value t71247[] = {TX(2546)}; invoke(t71246, NM(58), SITE(44423), t71247, uint32_t(1)); }); }))) {
(void)({ const Value t71248 = l_37585; ({ const Value t71249[] = {made(SHAPE(648), {Value(3.1), Value(0.75), G.carla_7237, Value(1.0)})}; invoke(t71248, NM(2), SITE(44424), t71249, uint32_t(1)); }); });
}
return l_37585;
}
// function 115654
Value w4641(const Call& c) { Globals& G = *now_; (void)c;   const double M7_38595 = num(c.fn->held_()[0]); const Value k_38602 = c.fn->held_()[1]; const Value seed2_38594 = c.fn->held_()[2]; const double X_38589 = num(c.fn->held_()[3]); const double wide4_38592 = num(c.fn->held_()[4]); const double z_38590 = num(c.fn->held_()[5]); const double deep4_38596 = num(c.fn->held_()[6]); const Value side7_38591 = c.fn->held_()[7]; const Value c0_38598 = c.fn->held_()[8]; const Value u_38601 = c.fn->held_()[9]; const double H6_38593 = num(c.fn->held_()[10]); const Value e_38603 = c.fn->held_()[11]; const Value sc_38572 = c.fn->held_()[12]; const Value out10_38576 = c.fn->held_()[13];  Value __38604 = c[0]; Value i_38605 = c[1]; 
double g_38606 = ((num(i_38605) / M7_38595) * 6.2832); double b_38607 = (num(k_38602) * (0.86 + (0.28 * num(({ const Value t73118[] = {seed2_38594, Value(5.0), i_38605}; call(G.hash_260, undefined, t73118, uint32_t(3)); }))))); Value s2_38608 = f4647((X_38589 + ((wide4_38592 * b_38607) * std::cos(g_38606))), Value((z_38590 + ((deep4_38596 * b_38607) * std::sin(g_38606)))), side7_38591, sc_38572, out10_38576);
return ({ const Value t73119 = s2_38608; ({ const Value t73120[] = {({ Value t73124 = ({ const Value t73121[] = {Value((num(get(s2_38608, NM(209), SITE(45589))) - 0.4)), get(c0_38598, NM(209), SITE(45590)), u_38601}; call(G.mix3_257, undefined, t73121, uint32_t(3)); }); add(t73124, Value(({ double t73123 = (H6_38593 * num(u_38601)); (t73123 * (truthy(e_38603) ? (0.86 + (0.28 * num(({ const Value t73122[] = {seed2_38594, e_38603, i_38605}; call(G.hash_260, undefined, t73122, uint32_t(3)); })))) : 1.0)); }))); })}; invoke(t73119, NM(252), SITE(45591), t73120, uint32_t(1)); }); });
}
// function 115622
Value w4655(const Call& c) { Globals& G = *now_; (void)c;   const Value k_38668 = c.fn->held_()[0]; const Value mid5_38659 = c.fn->held_()[1]; const double at0_38661 = num(c.fn->held_()[2]); const Value side7_38651 = c.fn->held_()[3]; const double z_38650 = num(c.fn->held_()[4]);  const Value t73155 = listOf(c[0]); Value p_38672 = element(t73155, 0.0); Value u_38673 = element(t73155, 1.0); Value v_38674 = element(t73155, 2.0); 
return listed({(equal(k_38668, Value(1.0)) ? p_38672 : ({ const Value t73156 = p_38672; ({ const Value t73157[] = {Value(function(w4656, "", 2, {mid5_38659, k_38668}, 2))}; invoke(t73156, NM(16), SITE(45611), t73157, uint32_t(1)); }); })), listed({({ const Value t73158[] = {Value(at0_38661), u_38673, k_38668}; call(G.mix3_257, undefined, t73158, uint32_t(3)); }), ({ const Value t73159[] = {Value((num(side7_38651) * z_38650)), v_38674, k_38668}; call(G.mix3_257, undefined, t73159, uint32_t(3)); })})});
}
// function 118621
Value w4672(const Call& c) { (void)c;     Value q2_38764 = c[0]; 
return Value(less(q2_38764, Value(0.0), 3));
}
// function 118698
Value w4693(const Call& c) { (void)c;   const Value z_38873 = c.fn->held_()[0]; const double d_38874 = num(c.fn->held_()[1]); Box* y_38879 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value A3_38781 = c.fn->held_()[3]; const Value high4_38780 = c.fn->held_()[4]; const Value S37_38779 = c.fn->held_()[5];  Value e_38880 = c[0]; 
return Value(({ Value t73492 = f4679(add(z_38873, Value(((d_38874 * num(e_38880)) * 0.6))), A3_38781); f4678(t73492, f4680(y_38879->v, A3_38781), high4_38780, S37_38779); }));
}
// fend 123355
Value f4955(Value P16_40346) { Globals& G = *now_; 
Value d_40347 = ({ const Value t76077[] = {listed({Value(68.0), Value(150.0), Value(2.0)}), listed({Value(116.0), Value(150.0), Value(4.0)}), listed({Value(116.0), Value(176.0), Value(12.0)}), listed({Value(74.0), Value(184.0), Value(8.0)})}; call(G.pp_4043, undefined, t76077, uint32_t(4)); });
(void)({ const Value t76078 = P16_40346; ({ const Value t76079[] = {d_40347, TX(404)}; invoke(t76078, NM(135), SITE(47093), t76079, uint32_t(2)); }); });
(void)({ const Value t76080 = P16_40346; ({ const Value t76081[] = {d_40347, Value(150.0), Value(184.0), listed({listed({Value(0.0), G.SH_4052, Value(0.45)}), listed({Value(0.5), G.SH_4052, Value(0.05)}), listed({Value(1.0), TX(281), Value(0.22)})})}; invoke(t76080, NM(1871), SITE(47094), t76081, uint32_t(4)); }); });
(void)({ const Value t76082 = P16_40346; ({ const Value t76083[] = {d_40347, Value(0.6), TX(2593), Value(0.7)}; invoke(t76082, NM(574), SITE(47095), t76083, uint32_t(4)); }); });
return undefined;
}
// function 137917
Value w4999(const Call& c) { (void)c;     Value i_40591 = c[0]; 
return Value((equal(get(i_40591, NM(57), SITE(47367)), TX(41)) || equal(get(i_40591, NM(57), SITE(47368)), TX(42))));
}
// fork 143542
Value f5050(Value x_41052, Value box10_41053, Value q2_41054) { Globals& G = *now_; 
Value B13_41055 = ({ Value t77486 = G.BIKES3_4647; element(t77486, get(q2_41054, NM(1075), SITE(48034))); });
if (!truthy(B13_41055)) {
return undefined;
}
const Value t77487 = q2_41054; needObject(t77487); Value f3_41056 = get(t77487, NM(208), SITE(48035)); Value hy2_41057 = get(t77487, NM(775), SITE(48036)); Value cx_41058 = ({ Value t77488 = get(box10_41053, NM(7), SITE(48037)); add(t77488, Value((num(get(box10_41053, NM(4), SITE(48038))) / 2.0))); }); double turn6_41059 = (num(({ const Value t77489[] = {({ const Value t77490 = get(q2_41054, NM(396), SITE(48039)); truthy(t77490) ? t77490 : Value(0.0); }), Value((-0.5)), Value(0.5)}; call(G.clamp17_4646, undefined, t77489, uint32_t(3)); })) * 0.12); Value P16_41060 = Value(function(w5051, "P16", 3, {B13_41055, Value(turn6_41059), cx_41058, f3_41056, box10_41053, hy2_41057}, 2));


(void)({ const Value t77491 = x_41052; invoke(t77491, NM(35), SITE(48040), nullptr, uint32_t(0)); });
(void)({ const Value t77493 = ({ const Value t77492 = get(q2_41054, NM(652), SITE(48041)); !t77492.none() ? t77492 : Value(1.0); }); set(x_41052, NM(30), t77493, SITE(48042)); t77493; });
(void)({ const Value t77494 = x_41052; invoke(t77494, NM(186), SITE(48043), nullptr, uint32_t(0)); });
(void)({ const Value t77495 = x_41052; ({ const Value t77496[] = {get(box10_41053, NM(7), SITE(48044)), get(box10_41053, NM(8), SITE(48045)), get(box10_41053, NM(4), SITE(48046)), get(box10_41053, NM(209), SITE(48047))}; invoke(t77495, NM(250), SITE(48048), t77496, uint32_t(4)); }); });
(void)({ const Value t77497 = x_41052; invoke(t77497, NM(322), SITE(48049), nullptr, uint32_t(0)); });
(void)({ const Value t77498 = TX(109); set(x_41052, NM(183), t77498, SITE(48050)); t77498; });
double crown3_41065 = 90.0; double best2_41066 = 1000000000.0;
{ double a2_41095 = 40.0;
for (; (a2_41095 < 110.0); (void)(a2_41095 = (a2_41095 + 2.0))) {
{
const Value t77501 = listOf(({ Value t77500 = get(B13_41055, NM(165), SITE(48051)); f5056(t77500, a2_41095, B13_41055); })); Value h4_41096 = element(t77501, 0.0); Value z_41097 = element(t77501, 1.0); double y_41098 = ((num(get(B13_41055, NM(668), SITE(48052))) - num(h4_41096)) / num(z_41097));
if ((y_41098 < best2_41066)) {
{
(void)(best2_41066 = y_41098);
(void)(crown3_41065 = a2_41095);
}
}
}
} }
(void)({ Value t77502 = get(B13_41055, NM(165), SITE(48053)); Value t77503 = get(B13_41055, NM(4), SITE(48054)); double t77504 = crown3_41065; f5057(t77502, t77503, t77504, 178.0, f5052(listed({Value(30.0), Value(32.0), Value(34.0)}), MISSING, q2_41054), MISSING, MISSING, x_41052, P16_41060, B13_41055); });
(void)({ Value t77505 = get(B13_41055, NM(165), SITE(48055)); Value t77506 = get(B13_41055, NM(4), SITE(48056)); double t77507 = crown3_41065; Value t77508 = f5052(listed({Value(18.0), Value(20.0), Value(22.0)}), MISSING, q2_41054); f5057(t77505, t77506, t77507, 178.0, t77508, 1.0, (num(get(B13_41055, NM(4), SITE(48057))) * 0.62), x_41052, P16_41060, B13_41055); });
(void)({ Value t77509 = get(B13_41055, NM(165), SITE(48058)); Value t77510 = get(B13_41055, NM(4), SITE(48059)); double t77511 = crown3_41065; Value t77512 = f5052(listed({Value(18.0), Value(20.0), Value(22.0)}), MISSING, q2_41054); f5057(t77509, t77510, t77511, 178.0, t77512, (-1.0), (num(get(B13_41055, NM(4), SITE(48060))) * 0.62), x_41052, P16_41060, B13_41055); });
{
double gap3_41099 = (truthy(get(B13_41055, NM(1906), SITE(48061))) ? 0.062 : 0.04); Value sharp_41100 = ({ const Value t77513[] = {Value((1.25 - (std::fabs(num(get(q2_41054, NM(194), SITE(48062)))) / 7.0)))}; call(G.clamp17_4646, undefined, t77513, uint32_t(1)); }); double step4_41101 = (((gap3_41099 / num(get(B13_41055, NM(165), SITE(48063)))) * 180.0) / M_PI); double o_41102 = Jmod(((({ double t77514 = Jmod(num(get(q2_41054, NM(78), SITE(48064))), (gap3_41099 * 10000.0)); (t77514 / num(get(B13_41055, NM(165), SITE(48065)))); }) * 180.0) / M_PI), step4_41101);
if (less(sharp_41100, Value(0.02), 1)) {
{
(void)({ const Value t77516 = ({ Value t77515 = (truthy(get(B13_41055, NM(1906), SITE(48066))) ? listed({Value(10.0), Value(11.0), Value(12.0)}) : listed({Value(12.0), Value(13.0), Value(14.0)})); f5052(t77515, (0.85 * num(sharp_41100)), q2_41054); }); set(x_41052, NM(185), t77516, SITE(48067)); t77516; });
{ double a2_41103 = ((crown3_41065 + step4_41101) - Jmod((Jmod(o_41102, step4_41101) + step4_41101), step4_41101));
for (; (a2_41103 < 176.0); (void)(a2_41103 = (a2_41103 + step4_41101))) {
{
double w_41104 = (num(get(B13_41055, NM(4), SITE(48068))) * 0.9); double c2_41105 = (num(get(B13_41055, NM(4), SITE(48069))) * 0.16); const Value t77519 = listOf(({ Value t77518 = get(B13_41055, NM(165), SITE(48070)); f5056(t77518, a2_41103, B13_41055); })); Value h4_41106 = element(t77519, 0.0); Value z_41107 = element(t77519, 1.0); const Value t77521 = listOf(({ Value t77520 = get(B13_41055, NM(165), SITE(48071)); f5056(t77520, (a2_41103 - (step4_41101 * 0.8)), B13_41055); })); Value h22_41108 = element(t77521, 0.0); Value z2_41109 = element(t77521, 1.0);
(void)({ const double t77522 = Jmax(1.0, (((truthy(get(B13_41055, NM(1906), SITE(48072))) ? 0.02 : 0.008) / num(z_41107)) * num(f3_41056))); set(x_41052, NM(189), Value(t77522), SITE(48073)); t77522; });
(void)({ const Value t77523 = x_41052; invoke(t77523, NM(186), SITE(48074), nullptr, uint32_t(0)); });
for (Walk t77524(listed({Value((-1.0)), Value(1.0)})); t77524.next();) { Value e_41110 = t77524.now();
{
(void)({ const Value t77525 = x_41052; ({ Arr* t77526 = array(1); spread(t77526, ({ const Value t77527[] = {Value((num(e_41110) * w_41104)), h4_41106, z_41107}; call(P16_41060, undefined, t77527, uint32_t(3)); })); const Value t77526r = invoke(t77525, NM(193), SITE(48075), t77526->a, uint32_t(t77526->n)); keep(t77526); t77526r; }); });
(void)({ const Value t77528 = x_41052; ({ Arr* t77529 = array(1); spread(t77529, ({ const Value t77530[] = {Value((num(e_41110) * c2_41105)), h22_41108, z2_41109}; call(P16_41060, undefined, t77530, uint32_t(3)); })); const Value t77529r = invoke(t77528, NM(192), SITE(48076), t77529->a, uint32_t(t77529->n)); keep(t77529); t77529r; }); });
}
}
(void)({ const Value t77531 = x_41052; invoke(t77531, NM(190), SITE(48077), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t77532 = get(B13_41055, NM(165), SITE(48078)); double t77533 = (num(get(B13_41055, NM(4), SITE(48079))) * 0.12); double t77534 = crown3_41065; f5057(t77532, Value(t77533), t77534, 178.0, f5052(listed({Value(54.0), Value(57.0), Value(60.0)}), 0.55, q2_41054), MISSING, MISSING, x_41052, P16_41060, B13_41055); });
}
if (truthy(get(q2_41054, NM(166), SITE(48080)))) {
{
Value w_41111 = (truthy(get(B13_41055, NM(464), SITE(48083))) ? element(get(B13_41055, NM(464), SITE(48081)), 2.0) : get(B13_41055, NM(4), SITE(48082))); const Value t77535 = listOf(f5056(get(B13_41055, NM(165), SITE(48084)), 176.0, B13_41055)); Value h4_41112 = element(t77535, 0.0); Value z_41113 = element(t77535, 1.0); Value l_41114 = ({ const Value t77536[] = {Value((-num(w_41111))), h4_41112, z_41113}; call(P16_41060, undefined, t77536, uint32_t(3)); }); Value r_41115 = ({ const Value t77537[] = {w_41111, h4_41112, z_41113}; call(P16_41060, undefined, t77537, uint32_t(3)); }); Value y12_41116 = ({ Value t77538 = get(box10_41053, NM(8), SITE(48085)); add(t77538, get(box10_41053, NM(209), SITE(48086))); }); double y02_41117 = (({ Value t77539 = element(l_41114, 1.0); Jmin(num(t77539), num(element(r_41115, 1.0))); }) - 14.0); double m3_41118 = (({ Value t77540 = element(r_41115, 0.0); (num(t77540) - num(element(l_41114, 0.0))); }) * 0.22); Value g_41119 = ({ const Value t77541 = x_41052; ({ const Value t77542[] = {Value(0.0), Value(y02_41117), Value(0.0), Value((y02_41117 + 120.0))}; invoke(t77541, NM(300), SITE(48087), t77542, uint32_t(4)); }); });
(void)({ const Value t77543 = g_41119; ({ const Value t77544[] = {Value(0.0), f5052(listed({Value(26.0), Value(28.0), Value(30.0)}), MISSING, q2_41054)}; invoke(t77543, NM(45), SITE(48088), t77544, uint32_t(2)); }); });
(void)({ const Value t77545 = g_41119; ({ const Value t77546[] = {Value(1.0), f5052(listed({Value(12.0), Value(13.0), Value(14.0)}), MISSING, q2_41054)}; invoke(t77545, NM(45), SITE(48089), t77546, uint32_t(2)); }); });
(void)({ const Value t77547 = x_41052; invoke(t77547, NM(186), SITE(48090), nullptr, uint32_t(0)); });
(void)({ const Value t77548 = x_41052; ({ const Value t77549[] = {element(l_41114, 0.0), Value(y02_41117)}; invoke(t77548, NM(193), SITE(48091), t77549, uint32_t(2)); }); });
(void)({ const Value t77550 = x_41052; ({ const Value t77551[] = {element(r_41115, 0.0), Value(y02_41117)}; invoke(t77550, NM(192), SITE(48092), t77551, uint32_t(2)); }); });
(void)({ const Value t77552 = x_41052; ({ const Value t77553[] = {add(element(r_41115, 0.0), Value(m3_41118)), y12_41116}; invoke(t77552, NM(192), SITE(48093), t77553, uint32_t(2)); }); });
(void)({ const Value t77554 = x_41052; ({ const Value t77555[] = {Value((num(element(l_41114, 0.0)) - m3_41118)), y12_41116}; invoke(t77554, NM(192), SITE(48094), t77555, uint32_t(2)); }); });
(void)({ const Value t77556 = x_41052; invoke(t77556, NM(191), SITE(48095), nullptr, uint32_t(0)); });
(void)({ const Value t77557 = g_41119; set(x_41052, NM(27), t77557, SITE(48096)); t77557; });
(void)({ const Value t77558 = x_41052; invoke(t77558, NM(188), SITE(48097), nullptr, uint32_t(0)); });
}
}
Value body3_41067 = get(q2_41054, NM(6), SITE(48098));
if (truthy(get(B13_41055, NM(1906), SITE(48099)))) {
{
Value L3_41120 = listed({listed({Value(0.46), Value(0.07), Value(0.8)}), listed({Value(0.62), Value(0.084), Value(0.85)}), listed({Value(0.8), Value(0.086), Value(0.872)}), listed({Value(0.98), Value(0.076), Value(0.872)}), listed({Value(1.12), Value(0.06), Value(0.86)}), listed({Value(1.22), Value(0.042), Value(0.842)})});
Value le_41123 = f5058((-1.0), L3_41120, P16_41060); Value ri_41124 = ({ const Value t77559 = f5058(1.0, L3_41120, P16_41060); invoke(t77559, NM(228), SITE(48100), nullptr, uint32_t(0)); }); Value n0_41125 = ({ const Value t77560[] = {Value((-0.034)), Value(0.83), Value(1.3)}; call(P16_41060, undefined, t77560, uint32_t(3)); }); Value n12_41126 = ({ const Value t77561[] = {Value(0.034), Value(0.83), Value(1.3)}; call(P16_41060, undefined, t77561, uint32_t(3)); });
(void)({ const Value t77562 = x_41052; invoke(t77562, NM(186), SITE(48101), nullptr, uint32_t(0)); });
(void)({ const Value t77563 = x_41052; ({ Arr* t77564 = array(1); spread(t77564, element(le_41123, 0.0)); const Value t77564r = invoke(t77563, NM(193), SITE(48102), t77564->a, uint32_t(t77564->n)); keep(t77564); t77564r; }); });
(void)f5060(le_41123, x_41052);
(void)({ const Value t77565 = x_41052; ({ Arr* t77566 = array(3); spread(t77566, n0_41125); spread(t77566, n12_41126); spread(t77566, element(ri_41124, 0.0)); const Value t77566r = invoke(t77565, NM(249), SITE(48103), t77566->a, uint32_t(t77566->n)); keep(t77566); t77566r; }); });
(void)f5060(ri_41124, x_41052);
(void)({ const Value t77567 = x_41052; invoke(t77567, NM(191), SITE(48104), nullptr, uint32_t(0)); });
Value y02_41127 = element(({ const Value t77568[] = {Value(0.0), Value(0.84), Value(1.17)}; call(P16_41060, undefined, t77568, uint32_t(3)); }), 1.0); Value y12_41128 = element(({ const Value t77569[] = {Value(0.0), Value(0.8), Value(0.5)}; call(P16_41060, undefined, t77569, uint32_t(3)); }), 1.0); Value g_41129 = ({ const Value t77570 = x_41052; ({ const Value t77571[] = {Value(0.0), y02_41127, Value(0.0), y12_41128}; invoke(t77570, NM(300), SITE(48105), t77571, uint32_t(4)); }); });
(void)({ const Value t77572 = g_41129; ({ const Value t77573[] = {Value(0.0), f5052(f5054(body3_41067, Value(1.06)), MISSING, q2_41054)}; invoke(t77572, NM(45), SITE(48106), t77573, uint32_t(2)); }); });
(void)({ const Value t77574 = g_41129; ({ const Value t77575[] = {Value(0.5), f5052(f5054(body3_41067, Value(0.92)), MISSING, q2_41054)}; invoke(t77574, NM(45), SITE(48107), t77575, uint32_t(2)); }); });
(void)({ const Value t77576 = g_41129; ({ const Value t77577[] = {Value(1.0), f5052(f5054(body3_41067, Value(0.7)), MISSING, q2_41054)}; invoke(t77576, NM(45), SITE(48108), t77577, uint32_t(2)); }); });
(void)({ const Value t77578 = g_41129; set(x_41052, NM(27), t77578, SITE(48109)); t77578; });
(void)({ const Value t77579 = x_41052; invoke(t77579, NM(188), SITE(48110), nullptr, uint32_t(0)); });
(void)({ const Value t77580 = f5052(listed({Value(14.0), Value(16.0), Value(18.0)}), 0.8, q2_41054); set(x_41052, NM(185), t77580, SITE(48111)); t77580; });
(void)({ const double t77581 = 1.2; set(x_41052, NM(189), Value(t77581), SITE(48112)); t77581; });
(void)({ const Value t77582 = x_41052; invoke(t77582, NM(190), SITE(48113), nullptr, uint32_t(0)); });
(void)({ const Value t77583 = f5052(f5054(body3_41067, Value(0.55)), 0.8, q2_41054); set(x_41052, NM(185), t77583, SITE(48114)); t77583; });
(void)({ const double t77584 = 1.0; set(x_41052, NM(189), Value(t77584), SITE(48115)); t77584; });
for (Walk t77585(listed({Value((-1.0)), Value(1.0)})); t77585.next();) { Value e_41136 = t77585.now();
{
(void)({ const Value t77586 = x_41052; invoke(t77586, NM(186), SITE(48116), nullptr, uint32_t(0)); });
for (Walk t77587(L3_41120); t77587.next();) { const Value t77588 = listOf(t77587.now()); Value z_41137 = element(t77588, 0.0); Value w_41138 = element(t77588, 1.0); Value h4_41139 = element(t77588, 2.0);
(void)({ const Value t77589 = x_41052; ({ Arr* t77590 = array(1); spread(t77590, ({ const Value t77591[] = {Value(((num(e_41136) * num(w_41138)) * 0.5)), h4_41139, z_41137}; call(P16_41060, undefined, t77591, uint32_t(3)); })); const Value t77590r = invoke(t77589, NM(192), SITE(48117), t77590->a, uint32_t(t77590->n)); keep(t77590); t77590r; }); });
}
(void)({ const Value t77592 = x_41052; invoke(t77592, NM(190), SITE(48118), nullptr, uint32_t(0)); });
}
}
}
} else {
{
const Value t77593 = listOf(get(B13_41055, NM(464), SITE(48119))); Value a1_41140 = element(t77593, 1.0); Value w_41141 = element(t77593, 2.0); Value up6_41142 = element(t77593, 3.0); Value r_41143 = add(get(B13_41055, NM(165), SITE(48120)), up6_41142); Value base10_41144 = (truthy(({ const Value t77596 = get(B13_41055, NM(294), SITE(48122)); !truthy(t77596) ? t77596 : Value(less(({ Value t77595 = ({ Value t77594 = element(body3_41067, 0.0); add(t77594, element(body3_41067, 1.0)); }); add(t77595, element(body3_41067, 2.0)); }), Value(60.0), 0)); })) ? get(B13_41055, NM(294), SITE(48121)) : body3_41067);
double a0_41145 = 90.0; double m3_41146 = 1000000000.0;
{ double a2_41154 = 40.0;
for (; (a2_41154 < 120.0); (void)(a2_41154 = (a2_41154 + 1.0))) {
{
const Value t77598 = listOf(f5056(r_41143, a2_41154, B13_41055)); Value h4_41155 = element(t77598, 0.0); Value z_41156 = element(t77598, 1.0); double y_41157 = ((num(get(B13_41055, NM(668), SITE(48123))) - num(h4_41155)) / num(z_41156));
if ((y_41157 < m3_41146)) {
{
(void)(m3_41146 = y_41157);
(void)(a0_41145 = a2_41154);
}
}
}
} }
Value L3_41147 = Value(array()); Value R5_41148 = Value(array());
{ double a2_41158 = a0_41145;
for (; less(Value(a2_41158), a1_41140, 2); (void)(a2_41158 = (a2_41158 + 3.0))) {
{
const Value t77600 = listOf(f5056(r_41143, a2_41158, B13_41055)); Value h4_41159 = element(t77600, 0.0); Value z_41160 = element(t77600, 1.0);
(void)({ const Value t77601 = L3_41147; ({ const Value t77602[] = {({ const Value t77603[] = {Value((-num(w_41141))), Value((num(h4_41159) - 0.022)), z_41160}; call(P16_41060, undefined, t77603, uint32_t(3)); })}; invoke(t77601, NM(2), SITE(48124), t77602, uint32_t(1)); }); });
(void)({ const Value t77604 = R5_41148; ({ const Value t77605[] = {({ const Value t77606[] = {w_41141, Value((num(h4_41159) - 0.022)), z_41160}; call(P16_41060, undefined, t77606, uint32_t(3)); })}; invoke(t77604, NM(2), SITE(48125), t77605, uint32_t(1)); }); });
}
} }
double wide4_41149 = (num(element(element(R5_41148, double(i32(num(lengthOf(R5_41148, SITE(48126)))) >> (u32(1.0) & 31))), 0.0)) - num(cx_41058)); Value g_41150 = ({ const Value t77607 = x_41052; ({ const Value t77608[] = {Value((num(cx_41058) - wide4_41149)), Value(0.0), add(cx_41058, Value(wide4_41149)), Value(0.0)}; invoke(t77607, NM(300), SITE(48127), t77608, uint32_t(4)); }); });
for (Walk t77609(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.16), Value(0.7)}), listed({Value(0.36), Value(1.04)}), listed({Value(0.45), Value(1.32)}), listed({Value(0.52), Value(1.12)}), listed({Value(0.74), Value(0.8)}), listed({Value(1.0), Value(0.3)})})); t77609.next();) { const Value t77610 = listOf(t77609.now()); Value t_41161 = element(t77610, 0.0); Value k_41162 = element(t77610, 1.0);
(void)({ const Value t77611 = g_41150; ({ const Value t77612[] = {t_41161, f5052(f5054(base10_41144, k_41162), MISSING, q2_41054)}; invoke(t77611, NM(45), SITE(48128), t77612, uint32_t(2)); }); });
}
Value tip2_41151 = ({ Arr* t77613 = array(2); t77613->push(Value(0.0)); spread(t77613, f5056(r_41143, a0_41145, B13_41055)); const Value t77613r = call(P16_41060, undefined, t77613->a, uint32_t(t77613->n)); keep(t77613); t77613r; }); Value e_41152 = element(R5_41148, 0.0);
(void)({ const Value t77614 = x_41052; invoke(t77614, NM(186), SITE(48129), nullptr, uint32_t(0)); });
(void)({ const Value t77615 = x_41052; ({ Arr* t77616 = array(1); spread(t77616, element(L3_41147, (num(lengthOf(L3_41147, SITE(48130))) - 1.0))); const Value t77616r = invoke(t77615, NM(193), SITE(48131), t77616->a, uint32_t(t77616->n)); keep(t77616); t77616r; }); });
{ double n3_41163 = (num(lengthOf(L3_41147, SITE(48132))) - 1.0);
for (; (n3_41163 >= 0.0); (n3_41163 = (n3_41163 - 1.0))) {
(void)({ const Value t77618 = x_41052; ({ Arr* t77619 = array(1); spread(t77619, element(L3_41147, n3_41163)); const Value t77619r = invoke(t77618, NM(192), SITE(48133), t77619->a, uint32_t(t77619->n)); keep(t77619); t77619r; }); });
} }
(void)({ const Value t77620 = x_41052; ({ Arr* t77621 = array(5); t77621->push(({ Value t77623 = element(element(L3_41147, 0.0), 0.0); add(t77623, Value((({ Value t77622 = element(tip2_41151, 0.0); (num(t77622) - num(element(element(L3_41147, 0.0), 0.0))); }) * 0.1))); })); t77621->push(({ Value t77625 = element(tip2_41151, 1.0); add(t77625, Value((({ Value t77624 = element(e_41152, 1.0); (num(t77624) - num(element(tip2_41151, 1.0))); }) * 0.25))); })); t77621->push(Value(({ Value t77627 = element(tip2_41151, 0.0); (num(t77627) - (({ Value t77626 = element(e_41152, 0.0); (num(t77626) - num(element(tip2_41151, 0.0))); }) * 0.55)); }))); t77621->push(element(tip2_41151, 1.0)); spread(t77621, tip2_41151); const Value t77621r = invoke(t77620, NM(249), SITE(48134), t77621->a, uint32_t(t77621->n)); keep(t77621); t77621r; }); });
(void)({ const Value t77628 = x_41052; ({ Arr* t77629 = array(5); t77629->push(({ Value t77631 = element(tip2_41151, 0.0); add(t77631, Value((({ Value t77630 = element(e_41152, 0.0); (num(t77630) - num(element(tip2_41151, 0.0))); }) * 0.55))); })); t77629->push(element(tip2_41151, 1.0)); t77629->push(Value(({ Value t77633 = element(e_41152, 0.0); (num(t77633) - (({ Value t77632 = element(e_41152, 0.0); (num(t77632) - num(element(tip2_41151, 0.0))); }) * 0.1)); }))); t77629->push(({ Value t77635 = element(tip2_41151, 1.0); add(t77635, Value((({ Value t77634 = element(e_41152, 1.0); (num(t77634) - num(element(tip2_41151, 1.0))); }) * 0.25))); })); spread(t77629, e_41152); const Value t77629r = invoke(t77628, NM(249), SITE(48135), t77629->a, uint32_t(t77629->n)); keep(t77629); t77629r; }); });
for (Walk t77636(R5_41148); t77636.next();) { Value q3_41164 = t77636.now();
(void)({ const Value t77637 = x_41052; ({ Arr* t77638 = array(1); spread(t77638, q3_41164); const Value t77638r = invoke(t77637, NM(192), SITE(48136), t77638->a, uint32_t(t77638->n)); keep(t77638); t77638r; }); });
}
(void)({ const Value t77639 = x_41052; invoke(t77639, NM(191), SITE(48137), nullptr, uint32_t(0)); });
(void)({ const Value t77640 = g_41150; set(x_41052, NM(27), t77640, SITE(48138)); t77640; });
(void)({ const Value t77641 = x_41052; invoke(t77641, NM(188), SITE(48139), nullptr, uint32_t(0)); });
(void)({ const Value t77642 = f5052(listed({Value(14.0), Value(16.0), Value(18.0)}), 0.8, q2_41054); set(x_41052, NM(185), t77642, SITE(48140)); t77642; });
(void)({ const double t77643 = 1.2; set(x_41052, NM(189), Value(t77643), SITE(48141)); t77643; });
(void)({ const Value t77644 = x_41052; invoke(t77644, NM(190), SITE(48142), nullptr, uint32_t(0)); });
Value sh3_41153 = ({ const Value t77645 = x_41052; ({ const Value t77646[] = {Value(0.0), element(tip2_41151, 1.0), Value(0.0), ({ Value t77649 = element(tip2_41151, 1.0); add(t77649, Value((({ Value t77648 = ({ Value t77647 = get(box10_41053, NM(8), SITE(48143)); add(t77647, get(box10_41053, NM(209), SITE(48144))); }); (num(t77648) - num(element(tip2_41151, 1.0))); }) * 0.6))); })}; invoke(t77645, NM(300), SITE(48145), t77646, uint32_t(4)); }); });
(void)({ const Value t77650 = sh3_41153; ({ const Value t77651[] = {Value(0.0), TX(2706)}; invoke(t77650, NM(45), SITE(48146), t77651, uint32_t(2)); }); });
(void)({ const Value t77652 = sh3_41153; ({ const Value t77653[] = {Value(0.35), TX(2707)}; invoke(t77652, NM(45), SITE(48147), t77653, uint32_t(2)); }); });
(void)({ const Value t77654 = sh3_41153; ({ const Value t77655[] = {Value(1.0), TX(2708)}; invoke(t77654, NM(45), SITE(48148), t77655, uint32_t(2)); }); });
(void)({ const Value t77656 = sh3_41153; set(x_41052, NM(27), t77656, SITE(48149)); t77656; });
(void)({ const Value t77657 = x_41052; invoke(t77657, NM(188), SITE(48150), nullptr, uint32_t(0)); });
(void)({ const Value t77658 = f5052(f5054(base10_41144, Value(0.45)), 0.7, q2_41054); set(x_41052, NM(185), t77658, SITE(48151)); t77658; });
(void)({ const double t77659 = 1.0; set(x_41052, NM(189), Value(t77659), SITE(48152)); t77659; });
for (Walk t77660(listed({Value((-1.0)), Value(1.0)})); t77660.next();) { Value s2_41165 = t77660.now();
{
(void)({ const Value t77661 = x_41052; invoke(t77661, NM(186), SITE(48153), nullptr, uint32_t(0)); });
{ double a2_41166 = (a0_41145 + 3.0);
for (; less(Value(a2_41166), a1_41140, 2); (void)(a2_41166 = (a2_41166 + 3.0))) {
{
const Value t77663 = listOf(f5056(r_41143, a2_41166, B13_41055)); Value h4_41167 = element(t77663, 0.0); Value z_41168 = element(t77663, 1.0);
(void)({ const Value t77664 = x_41052; ({ Arr* t77665 = array(1); spread(t77665, ({ const Value t77666[] = {Value(((num(s2_41165) * num(w_41141)) * 0.86)), Value((num(h4_41167) - 0.014)), z_41168}; call(P16_41060, undefined, t77666, uint32_t(3)); })); const Value t77665r = invoke(t77664, NM(192), SITE(48154), t77665->a, uint32_t(t77665->n)); keep(t77665); t77665r; }); });
}
} }
(void)({ const Value t77667 = x_41052; invoke(t77667, NM(190), SITE(48155), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t77668 = x_41052; invoke(t77668, NM(40), SITE(48156), nullptr, uint32_t(0)); });
return undefined;
}
// function 148944
Value w5120(const Call& c) { (void)c;     Value p2_41579 = c[0]; 
return Value(less(p2_41579, Value(0.3), 1));
}
// function 149058
Value w5135(const Call& c) { (void)c;   const Value finish2_41640 = c.fn->held_()[0];  Value p2_41647 = c[0]; 
return Value(less(p2_41647, finish2_41640, 3));
}
// dream 158588
Value w5261(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_41851 = c.fn->held_()[0]; Box* own9_41826 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_41822 = c.fn->held_()[2]; Box* stamp3_41825 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* between6_41829 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* note2_41818 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* die2_41831 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_42175 = c[0]; Value id_42176 = c[1]; Value who3_42177 = c[2]; 
(void)({ const Value t79880[] = {s2_42175}; call(free4_41851, undefined, t79880, uint32_t(1)); });
Value c2_42178 = ({ const Value t79881[] = {s2_42175, id_42176}; call(own9_41826->v, undefined, t79881, uint32_t(2)); }); Value k_42179 = ({ const Value t79882 = c2_42178; !truthy(t79882) ? t79882 : f5227(s2_42175, c2_42178, die2_41831); });
(void)({ const Value t79883[] = {({ const Value t79884 = k_42179; !truthy(t79884) ? t79884 : f5216(s2_42175, c2_42178, stamp3_41825); }), TX(2997)}; call(need3_41822, undefined, t79883, uint32_t(2)); });
(void)({ const Value t79885[] = {element(get(element(G.DOOMED_123, k_42179), NM(1225), SITE(49899)), who3_42177), TX(3028)}; call(need3_41822, undefined, t79885, uint32_t(2)); });
Value d_42180 = ({ const Value t79887 = get(s2_42175, NM(2008), SITE(49902)); Value t79886 = get(t79887, NM(2011), SITE(49900)); if (!truthy(t79886)) { t79886 = made(SHAPE(772), {k_42179, get(c2_42178, NM(50), SITE(49903)), TX(82), Value(array()), Value(0.0)}); set(t79887, NM(2011), t79886, SITE(49901)); } t79886; });
(void)({ const Value t79888[] = {Value((equal(get(d_42180, NM(1532), SITE(49904)), TX(82)) && !truthy(({ const Value t79889 = get(d_42180, NM(2044), SITE(49905)); ({ const Value t79890[] = {who3_42177}; invoke(t79889, NM(311), SITE(49906), t79890, uint32_t(1)); }); })))), TX(3029)}; call(need3_41822, undefined, t79888, uint32_t(2)); });
(void)({ const Value t79891 = get(d_42180, NM(2044), SITE(49907)); ({ const Value t79892[] = {who3_42177}; invoke(t79891, NM(2), SITE(49908), t79892, uint32_t(1)); }); });
if (less(lengthOf(get(d_42180, NM(2044), SITE(49909)), SITE(49910)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t79893 = TX(2879); set(d_42180, NM(1532), t79893, SITE(49911)); t79893; });
(void)({ const Value t79897 = ({ Value t79896 = add(({ const Value t79894[] = {s2_42175}; call(stamp3_41825->v, undefined, t79894, uint32_t(1)); }), Value(3.0)); add(t79896, Value(std::floor(num(({ const Value t79895[] = {s2_42175, Value(0.0), Value(4.0)}; call(between6_41829->v, undefined, t79895, uint32_t(3)); }))))); }); set(d_42180, NM(54), t79897, SITE(49912)); t79897; });
(void)({ const Value t79898[] = {s2_42175, glue({TX(3030), get(element(G.DOOMED_123, k_42179), NM(110), SITE(49913)), TX(3031)})}; call(note2_41818->v, undefined, t79898, uint32_t(2)); });
return undefined;
}
// after 159823
Value f5319(Value s2_42356, Value id_42357, Value k_42358, Box* ctx_42233, Box* n3_42232, Value D10_42231) { Globals& G = *now_; 
Value c2_42359 = element(G.SCENES_5058, id_42357);
if (!truthy(get(c2_42359, NM(1258), SITE(50278)))) {
return Value(array());
}
Value s1_42360 = ({ const Value t80251[] = {s2_42356}; call(global(NM(2055), SITE(50279)), undefined, t80251, uint32_t(1)); });
(void)({ const Value t80252 = k_42358; put(get(get(s1_42360, NM(2064), SITE(50280)), NM(1985), SITE(50281)), id_42357, t80252); t80252; });
Value x_42361 = f5309(s1_42360, n3_42232, D10_42231);
if (equal(id_42357, TX(3046))) {
(void)({ Value t80254 = get(x_42361, NM(208), SITE(50285)); ({ const Value t80253 = get(get(get(s2_42356, NM(2064), SITE(50282)), NM(208), SITE(50283)), NM(75), SITE(50284)); set(t80254, NM(75), t80253, SITE(50286)); t80253; }); });
}
return ({ const Value t80255 = c2_42359; ({ const Value t80256[] = {x_42361, k_42358}; invoke(t80255, NM(1258), SITE(50287), t80256, uint32_t(2)); }); });
}
Value w5319(const Call& c) { (void)c; Box* ctx_42233 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_42232 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_42231 = c.fn->held_()[2]; return Value(f5319(c[0], c[1], c[2], ctx_42233, n3_42232, D10_42231)); }
// crash 162393
Value f5487(Value s2_42962, Value e_42963, Value car3_42964, double kmh_42965, Value notes_42966, Value out10_42967) { Globals& G = *now_; 
Value c2_42968 = ({ Value t82437 = G.CARS4_5089; element(t82437, get(car3_42964, NM(148), SITE(52351))); }); Value part2_42969 = ({ const Value t82438[] = {Value(Jpow((kmh_42965 / 150.0), 1.5)), Value(0.02), Value(1.0)}; call(G.clamp31_5074, undefined, t82438, uint32_t(3)); }); double v0_42970 = (truthy(c2_42968) ? f5343(car3_42964) : 0.0); Value body0_42971 = get(car3_42964, NM(6), SITE(52352)); Value cost_42972 = (truthy(c2_42968) ? ({ const Value t82439[] = {({ Value t82441 = ({ const Value t82440[] = {get(car3_42964, NM(148), SITE(52353)), Value((90.0 * num(part2_42969)))}; call(G.bodyBill_5172, undefined, t82440, uint32_t(2)); }); add(t82441, Value(((num(part2_42969) * num(get(c2_42968, NM(2096), SITE(52354)))) * 0.15))); })}; call(G.round52_5079, undefined, t82439, uint32_t(1)); }) : Value(0.0)); bool tot_42973 = (truthy(c2_42968) ? less(cost_42972, Value((v0_42970 * 0.75)), 1) : less(part2_42969, Value(0.5), 1));
(void)({ const Value t82442[] = {s2_42962, Value((tot_42973 ? (-3.0) : (-1.0)))}; call(G.known3_5159, undefined, t82442, uint32_t(2)); });
(void)f5418(s2_42962, TX(1912), undefined);
(void)({ const bool t82443 = true; set(out10_42967, NM(1481), Value(t82443), SITE(52355)); t82443; });
(void)({ const bool t82444 = tot_42973; set(out10_42967, NM(2211), Value(t82444), SITE(52356)); t82444; });
(void)({ const double t82446 = Jmax((tot_42973 ? 5.0 : 30.0), ({ Value t82445 = get(car3_42964, NM(6), SITE(52357)); (num(t82445) - (90.0 * num(part2_42969))); })); set(car3_42964, NM(6), Value(t82446), SITE(52358)); t82446; });
if ((less(part2_42969, Value(0.1), 1) || tot_42973)) {
(void)({ const Value t82448 = out10_42967; Value t82447 = get(t82448, NM(2212), SITE(52359)); if (!truthy(t82447)) { t82447 = (tot_42973 ? TX(3445) : TX(3446)); set(t82448, NM(2212), t82447, SITE(52360)); } t82447; });
}
(void)({ const Value t82449 = get(e_42963, NM(2119), SITE(52361)); ({ const Value t82450[] = {(tot_42973 ? TX(3447) : TX(3448))}; invoke(t82449, NM(2), SITE(52362), t82450, uint32_t(1)); }); });
if (truthy(({ const Value t82451 = get(e_42963, NM(1057), SITE(52363)); !truthy(t82451) ? t82451 : Value(!truthy(get(e_42963, NM(61), SITE(52364)))); }))) {
{
(void)({ const Value t82452 = notes_42966; ({ const Value t82453[] = {TX(3449)}; invoke(t82452, NM(2), SITE(52365), t82453, uint32_t(1)); }); });
(void)({ const Value t82454[] = {s2_42962, Value((-12.0))}; call(G.known3_5159, undefined, t82454, uint32_t(2)); });
return undefined;
}
}
if (truthy(get(car3_42964, NM(2032), SITE(52366)))) {
{
Value had_42974 = get(car3_42964, NM(2222), SITE(52367)); Value bill_42975 = f5486(s2_42962, car3_42964, cost_42972);
(void)({ const Value t82456 = e_42963; Value t82455 = get(t82456, NM(1481), SITE(52368)); if (!truthy(t82455)) { t82455 = Value(tot_42973); set(t82456, NM(1481), t82455, SITE(52369)); } t82455; });
(void)({ const Value t82457 = notes_42966; ({ const Value t82458[] = {(truthy(bill_42975) ? glue({({ const Value t82459[] = {bill_42975}; call(G.money_5078, undefined, t82459, uint32_t(1)); }), TX(3450)}) : TX(3451))}; invoke(t82457, NM(2), SITE(52370), t82458, uint32_t(1)); }); });
(void)({ const Value t82460[] = {s2_42962, glue({TX(3452), (truthy(get(e_42963, NM(61), SITE(52373))) ? glue({get(({ Value t82461 = G.RIVALS_5142; element(t82461, get(e_42963, NM(1101), SITE(52371))); }), NM(153), SITE(52372)), TX(3453)}) : TX(3454)), TX(249), ({ const Value t82462[] = {get(car3_42964, NM(148), SITE(52374))}; call(G.carName_5095, undefined, t82462, uint32_t(1)); }), (truthy(had_42974) ? TX(3455) : TX(2)), TX(2795), Value(Jround(kmh_42965)), TX(3456), (truthy(bill_42975) ? glue({TX(3457), ({ const Value t82463[] = {bill_42975}; call(G.money_5078, undefined, t82463, uint32_t(1)); }), TX(2888)}) : TX(3458))}), TX(2841)}; call(G.note_5155, undefined, t82460, uint32_t(3)); });
return undefined;
}
}
if (truthy(({ const Value t82464 = get(e_42963, NM(998), SITE(52375)); !truthy(t82464) ? t82464 : Value(!truthy(get(e_42963, NM(2219), SITE(52376)))); }))) {
{
({ const Value t82465 = s2_42962; const Value t82467 = get(t82465, NM(2109), SITE(52377)); const double t82468 = (num(t82467) + 1.0); set(t82465, NM(2109), Value(t82468), SITE(52378)); t82468; });
(void)({ const double t82469 = 0.0; set(s2_42962, NM(1869), Value(t82469), SITE(52379)); t82469; });
(void)({ const double t82470 = Jmin(5.0, num(add(get(s2_42962, NM(2108), SITE(52380)), Value(1.0)))); set(s2_42962, NM(2108), Value(t82470), SITE(52381)); t82470; });
if (less(get(s2_42962, NM(2109), SITE(52382)), Value(3.0), 3)) {
{
(void)({ const Value t82472 = add(({ const Value t82471[] = {s2_42962}; call(G.stamp2_5192, undefined, t82471, uint32_t(1)); }), Value(12.0)); set(s2_42962, NM(2110), t82472, SITE(52383)); t82472; });
}
}
if (tot_42973) {
{
double v_42976 = (truthy(get(car3_42964, NM(2167), SITE(52386))) ? 0.0 : Jmax(0.0, ({ Value t82473 = get(e_42963, NM(2184), SITE(52384)); (num(t82473) - num(get(e_42963, NM(133), SITE(52385)))); })));
(void)f5339(s2_42962, Value(v_42976), TX(3403));
(void)({ const Value t82476 = ({ const Value t82474 = get(s2_42962, NM(1434), SITE(52387)); ({ const Value t82475[] = {Value(function(w5488, "", 1, {car3_42964}, 2))}; invoke(t82474, NM(53), SITE(52388), t82475, uint32_t(1)); }); }); set(s2_42962, NM(1434), t82476, SITE(52389)); t82476; });
(void)({ const bool t82478 = ({ const bool t82477 = true; set(e_42963, NM(1481), Value(t82477), SITE(52390)); t82477; }); set(e_42963, NM(1073), Value(t82478), SITE(52391)); t82478; });
(void)({ const Value t82479 = notes_42966; ({ const Value t82480[] = {(truthy(get(car3_42964, NM(2167), SITE(52393))) ? add(TX(3459), (equal(get(car3_42964, NM(2167), SITE(52392)), TX(2545)) ? TX(3460) : TX(3461))) : glue({TX(3459), ({ const Value t82481[] = {Value(v_42976)}; call(G.money_5078, undefined, t82481, uint32_t(1)); }), TX(3462)}))}; invoke(t82479, NM(2), SITE(52394), t82480, uint32_t(1)); }); });
(void)({ const Value t82482[] = {s2_42962, glue({TX(3463), ({ const Value t82483[] = {get(car3_42964, NM(148), SITE(52395)), ({ const Value t82484[] = {e_42963, car3_42964}; call(G.foreign_5101, undefined, t82484, uint32_t(2)); })}; call(G.the_5099, undefined, t82483, uint32_t(2)); }), TX(2795), Value(Jround(kmh_42965)), TX(3464), ({ const Value t82485[] = {Value(v_42976)}; call(G.money_5078, undefined, t82485, uint32_t(1)); }), TX(3465), ({ const Value t82486[] = {get(car3_42964, NM(148), SITE(52396)), TX(3466), TX(3467)}; call(G.by2_5106, undefined, t82486, uint32_t(3)); }), TX(2888)}), TX(2841)}; call(G.note_5155, undefined, t82482, uint32_t(3)); });
}
} else {
{
double v_42978 = Jmax(0.0, (num(cost_42972) - num(get(e_42963, NM(133), SITE(52397)))));
(void)f5339(s2_42962, Value((-Jmin(num(cost_42972), num(get(e_42963, NM(133), SITE(52398)))))), TX(3198));
(void)({ const Value t82487 = body0_42971; set(car3_42964, NM(6), t82487, SITE(52399)); t82487; });
(void)({ const Value t82489 = add(({ const Value t82488[] = {s2_42962}; call(G.stamp2_5192, undefined, t82488, uint32_t(1)); }), Value(1.0)); set(car3_42964, NM(585), t82489, SITE(52400)); t82489; });
(void)({ const Value t82492 = glue({({ const Value t82490[] = {get(car3_42964, NM(148), SITE(52401)), ({ const Value t82491[] = {e_42963, car3_42964}; call(G.foreign_5101, undefined, t82491, uint32_t(2)); })}; call(G.The_5100, undefined, t82490, uint32_t(2)); }), TX(3468)}); set(car3_42964, NM(1960), t82492, SITE(52402)); t82492; });
(void)({ const Value t82493 = notes_42966; ({ const Value t82494[] = {glue({TX(3469), ({ const Value t82495[] = {Value(v_42978)}; call(G.money_5078, undefined, t82495, uint32_t(1)); }), TX(3470), ({ const Value t82496[] = {Value(Jmin(num(cost_42972), num(get(e_42963, NM(133), SITE(52403)))))}; call(G.money_5078, undefined, t82496, uint32_t(1)); }), TX(2888)})}; invoke(t82493, NM(2), SITE(52404), t82494, uint32_t(1)); }); });
(void)({ const Value t82497[] = {s2_42962, glue({TX(3443), Value(Jround(kmh_42965)), TX(3471), ({ const Value t82498[] = {Value(v_42978)}; call(G.money_5078, undefined, t82498, uint32_t(1)); }), TX(3472)}), TX(2841)}; call(G.note_5155, undefined, t82497, uint32_t(3)); });
}
}
}
} else {
{
Value bill_42979 = (truthy(c2_42968) ? ({ const Value t82499[] = {({ const Value t82500[] = {get(car3_42964, NM(148), SITE(52405)), Value((num(body0_42971) - num(get(car3_42964, NM(6), SITE(52406)))))}; call(G.bodyBill_5172, undefined, t82500, uint32_t(2)); })}; call(G.round52_5079, undefined, t82499, uint32_t(1)); }) : Value(0.0));
(void)({ const Value t82501 = notes_42966; ({ const Value t82502[] = {(tot_42973 ? (truthy(get(e_42963, NM(998), SITE(52407))) ? TX(3473) : TX(3474)) : glue({(truthy(get(e_42963, NM(998), SITE(52408))) ? TX(3475) : TX(3476)), (truthy(bill_42979) ? glue({TX(3477), ({ const Value t82503[] = {bill_42979}; call(G.money_5078, undefined, t82503, uint32_t(1)); }), TX(2888)}) : TX(2))}))}; invoke(t82501, NM(2), SITE(52409), t82502, uint32_t(1)); }); });
(void)({ const Value t82504[] = {s2_42962, (tot_42973 ? glue({TX(3463), ({ const Value t82505[] = {get(car3_42964, NM(148), SITE(52410)), ({ const Value t82506[] = {e_42963, car3_42964}; call(G.foreign_5101, undefined, t82506, uint32_t(2)); })}; call(G.the_5099, undefined, t82505, uint32_t(2)); }), TX(2795), Value(Jround(kmh_42965)), TX(3456), (truthy(get(e_42963, NM(998), SITE(52411))) ? TX(3478) : TX(3479))}) : glue({TX(3443), Value(Jround(kmh_42965)), TX(3480), ({ const Value t82507[] = {get(car3_42964, NM(148), SITE(52412)), ({ const Value t82508[] = {e_42963, car3_42964}; call(G.foreign_5101, undefined, t82508, uint32_t(2)); })}; call(G.the_5099, undefined, t82507, uint32_t(2)); }), TX(2849), (truthy(get(e_42963, NM(998), SITE(52413))) ? TX(3481) : TX(3482))})), TX(2841)}; call(G.note_5155, undefined, t82504, uint32_t(3)); });
if (tot_42973) {
{
Value v_42980 = (truthy(get(car3_42964, NM(2167), SITE(52416))) ? Value(0.0) : ({ const Value t82509[] = {Value((num(get(({ Value t82510 = G.CARS4_5089; element(t82510, get(car3_42964, NM(148), SITE(52414))); }), NM(2092), SITE(52415))) * 0.12))}; call(G.round52_5079, undefined, t82509, uint32_t(1)); }));
(void)f5339(s2_42962, v_42980, TX(3332));
(void)({ const Value t82513 = ({ const Value t82511 = get(s2_42962, NM(1434), SITE(52417)); ({ const Value t82512[] = {Value(function(w5489, "", 1, {car3_42964}, 2))}; invoke(t82511, NM(53), SITE(52418), t82512, uint32_t(1)); }); }); set(s2_42962, NM(1434), t82513, SITE(52419)); t82513; });
(void)({ const bool t82515 = ({ const bool t82514 = true; set(e_42963, NM(1481), Value(t82514), SITE(52420)); t82514; }); set(e_42963, NM(1073), Value(t82515), SITE(52421)); t82515; });
(void)({ const Value t82516 = notes_42966; ({ const Value t82517[] = {(truthy(get(car3_42964, NM(2167), SITE(52423))) ? (equal(get(car3_42964, NM(2167), SITE(52422)), TX(2545)) ? TX(3483) : TX(3484)) : glue({TX(3485), ({ const Value t82518[] = {v_42980}; call(G.money_5078, undefined, t82518, uint32_t(1)); }), TX(2888)}))}; invoke(t82516, NM(2), SITE(52424), t82517, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 162912
Value w5549(const Call& c) { (void)c;   const Value day17_43167 = c.fn->held_()[0];  Value r_43171 = c[0]; 
return Value(equal(get(get(r_43171, NM(730), SITE(53341)), NM(298), SITE(53342)), day17_43167));
}
// floor9 163600
Value f5581(Value c2_43247, double h4_43248, Value p2_43236, double x02_43230, double y02_43231, double W9_43228) { if (missing(h4_43248)) h4_43248 = 0.062; 
return ({ const Value t83750 = p2_43236; ({ const Value t83751[] = {Value(x02_43230), Value(y02_43231), Value(W9_43228), Value(h4_43248), c2_43247, Value(0.0)}; invoke(t83750, NM(165), SITE(53583), t83751, uint32_t(6)); }); });
}
// function 163976
Value w5622(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43440 = c[0]; 
return ({ const Value t84080 = p2_43440; ({ const Value t84081[] = {Value(0.26), Value(0.06), G.jacket_1827, Value(0.0), Value(0.88)}; invoke(t84080, NM(463), SITE(53774), t84081, uint32_t(5)); }); });
}
// function 164948
Value w5712(const Call& c) { (void)c;   const bool old3_43741 = truthy(c.fn->held_()[0]); const Value i1_43727 = c.fn->held_()[1]; const Value i2_43728 = c.fn->held_()[2];  Value p2_43750 = c[0]; 
return f1864(p2_43750, (old3_43741 ? i1_43727 : i2_43728), made(SHAPE(878), {Value(0.0)}));
}
// function 165202
Value w5722(const Call& c) { (void)c;   const Value w_43784 = c.fn->held_()[0]; const Value k_43781 = c.fn->held_()[1]; const double top3_43789 = num(c.fn->held_()[2]); const Value X_43782 = c.fn->held_()[3]; const Value P16_43779 = c.fn->held_()[4];  Value p2_43802 = c[0]; 
double L3_43803 = (num(w_43784) / num(k_43781)); double up6_43804 = (top3_43789 / num(k_43781));
{ double a2_43805 = (Jmod((num(({ const Value t84845[] = {get(P16_43779, NM(167), SITE(54258))}; call(X_43782, undefined, t84845, uint32_t(1)); })) / num(k_43781)), 1.5) - 1.5);
for (; (a2_43805 < L3_43803); (void)(a2_43805 = (a2_43805 + 1.5))) {
{
(void)({ const Value t84846 = p2_43802; ({ const Value t84847[] = {Value(a2_43805), Value(0.0), Value(0.12), Value(up6_43804), TX(4053), Value(0.0)}; invoke(t84846, NM(165), SITE(54259), t84847, uint32_t(6)); }); });
if ((up6_43804 > 0.5)) {
(void)({ const Value t84848 = p2_43802; ({ const Value t84849[] = {listed({listed({Value((a2_43805 + 0.06)), Value(0.0)}), listed({Value((a2_43805 + 0.8)), Value(Jmin(up6_43804, 0.8))}), listed({Value((a2_43805 + 1.56)), Value(0.0)})}), TX(4054), Value(0.06)}; invoke(t84848, NM(210), SITE(54260), t84849, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 167327
Value w5901(const Call& c) { (void)c;   const Value p2_44354 = c.fn->held_()[0];  const Value t86568 = listOf(c[0]); Value a2_44355 = element(t86568, 0.0); Value b_44356 = element(t86568, 1.0); Value h4_44357 = element(t86568, 2.0); 
(void)({ const Value t86569 = p2_44354; ({ const Value t86570[] = {Value((num(b_44356) - 0.03)), Value(0.04), Value(0.06), Value(0.09), a2_44355, Value(0.0)}; invoke(t86569, NM(165), SITE(55167), t86570, uint32_t(6)); }); });
(void)({ const Value t86571 = p2_44354; ({ const Value t86572[] = {b_44356, Value(0.15), Value(0.022), TX(4353), Value(0.0)}; invoke(t86571, NM(150), SITE(55168), t86572, uint32_t(5)); }); });
(void)({ const Value t86573 = p2_44354; ({ const Value t86574[] = {Value((num(b_44356) - 0.024)), Value(0.16), Value(0.048), Value(0.016), h4_44357, Value(0.0)}; invoke(t86573, NM(165), SITE(55169), t86574, uint32_t(6)); }); });
return undefined;
}
// function 168134
Value w5939(const Call& c) { (void)c;     Value p2_44472 = c[0]; 
(void)({ const Value t86903 = p2_44472; ({ const Value t86904[] = {TX(4450), TX(4441)}; invoke(t86903, NM(253), SITE(55313), t86904, uint32_t(2)); }); });
return undefined;
}
// function 168347
Value w5988(const Call& c) { (void)c;   const bool v_44606 = truthy(c.fn->held_()[0]); const Value t_44615 = c.fn->held_()[1]; const double dead2_44608 = num(c.fn->held_()[2]); const Value G17_44605 = c.fn->held_()[3]; const double dx_44616 = num(c.fn->held_()[4]);  Value p_44619 = c[0]; 
if ((v_44606 && less(t_44615, Value(dead2_44608), 1))) {
{
Value a2_44620 = ({ double t87214 = f5984(Value(dead2_44608)); add(Value(t87214), get(G17_44605, NM(1998), SITE(55514))); });
(void)({ const Value t87215 = p_44619; ({ const Value t87216[] = {listed({listed({a2_44620, Value(0.02)}), listed({add(Value(dx_44616), get(G17_44605, NM(1998), SITE(55515))), Value(0.02)})}), TX(4481), Value(0.02)}; invoke(t87215, NM(210), SITE(55516), t87216, uint32_t(3)); }); });
}
}
return undefined;
}
// fx 168370
Value w5993(const Call& c) { Globals& G = *now_; (void)c;   const Value d_44626 = c.fn->held_()[0]; const Value G17_44628 = c.fn->held_()[1]; const Value t_44634 = c.fn->held_()[2];  Value x_44637 = c[0]; Value V5_44638 = c[1]; 
if (equal(get(d_44626, NM(87), SITE(55541)), TX(2672))) {
(void)({ const Value t87240[] = {x_44637, V5_44638, G17_44628, t_44634, Value(0.5)}; call(G.fumes2_5595, undefined, t87240, uint32_t(5)); });
}
return undefined;
}
// cooks 168389
Value f5995(Value c2_44640, Value d_44641) { Globals& G = *now_; 
const Value t87243 = c2_44640; needObject(t87243); Value P16_44642 = get(t87243, NM(797), SITE(55543)); Value G17_44643 = get(t87243, NM(457), SITE(55544)); Value X_44644 = add(get(G17_44643, NM(720), SITE(55545)), Value(0.95)); double dies_44645 = 6.6; double len2_44646 = 15.6; double mid5_44647 = ((num(add(add(get(G17_44643, NM(669), SITE(55546)), X_44644), Value(1.0))) / 2.0) + 0.15); Value pitch_44649 = get(({ const Value t87244[] = {d_44641}; call(G.low7_5584, undefined, t87244, uint32_t(1)); }), NM(196), SITE(55547));
return made(SHAPE(938), {Value(len2_44646), listed({Value(8.6), Value(10.6)}), listed({Value(0.7)}), Value(dies_44645), Value(function(w5997, "view", 1, {G17_44643, Value(mid5_44647)}, 2)), listed({listed({Value(1.5), TX(2882), TX(4478)}), listed({Value(7.4), TX(2882), TX(4479)})}), listed({listed({Value(dies_44645), TX(361), Value(5.0), Value(0.6)}), listed({Value(9.2), TX(4489), Value(0.0), Value(0.2)}), listed({Value(9.9), TX(4489), Value(0.0), Value(0.2)}), listed({Value(11.0), TX(4480), Value(0.0), Value(0.5), Value(len2_44646)})}), Value(function(w5998, "at", 1, {Value(dies_44645), X_44644, G17_44643, d_44641, pitch_44649, Value(len2_44646)}, 0))});
}
Value w5995(const Call& c) { (void)c;  return Value(f5995(c[0], c[1])); }
// fx 168430
Value w6017(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_44699 = truthy(c.fn->held_()[0]); const Value G17_44690 = c.fn->held_()[1]; const Value d_44688 = c.fn->held_()[2]; const Value t_44698 = c.fn->held_()[3]; const double t1_44693 = num(c.fn->held_()[4]); const double x02_44695 = num(c.fn->held_()[5]);  Value x_44709 = c[0]; Value V5_44710 = c[1]; 
if (run9_44699) {
(void)({ const Value t87326[] = {x_44709, V5_44710, G17_44690, get(d_44688, NM(148), SITE(55589)), t_44698, Value(6.0), listed({Value(150.0), Value(152.0), Value(156.0)}), Value(0.3)}; call(G.hazy_5578, undefined, t87326, uint32_t(8)); });
}
if (truthy(({ const Value t87327[] = {t_44698, Value(t1_44693), Value((t1_44693 + 0.4))}; call(G.on6_5563, undefined, t87327, uint32_t(3)); }))) {
(void)({ const Value t87328[] = {x_44709, ({ const Value t87329 = V5_44710; ({ const Value t87330[] = {Value(x02_44695)}; invoke(t87329, NM(122), SITE(55590), t87330, uint32_t(1)); }); }), Value(({ Value t87331 = get(V5_44710, NM(8), SITE(55591)); (num(t87331) - (0.05 * num(get(V5_44710, NM(87), SITE(55592))))); })), get(V5_44710, NM(87), SITE(55593)), t_44698, Value(12.0), Value(0.5)}; call(G.sparks2_5382, undefined, t87328, uint32_t(7)); });
}
if (truthy(({ const Value t87332[] = {t_44698, Value((t1_44693 - 0.05)), Value((t1_44693 + 1.1))}; call(G.on6_5563, undefined, t87332, uint32_t(3)); }))) {
{
double q2_44711 = (((num(t_44698) - t1_44693) + 0.05) / 1.15);
(void)({ Value t87336 = ({ const Value t87333 = V5_44710; ({ const Value t87334[] = {Value(x02_44695)}; invoke(t87333, NM(122), SITE(55594), t87334, uint32_t(1)); }); }); double t87337 = ({ Value t87335 = get(V5_44710, NM(8), SITE(55595)); (num(t87335) - (0.1 * num(get(V5_44710, NM(87), SITE(55596))))); }); double t87338 = ((0.5 + q2_44711) * num(get(V5_44710, NM(87), SITE(55597)))); double t87339 = ((0.12 + (0.2 * q2_44711)) * num(get(V5_44710, NM(87), SITE(55598)))); f1857(x_44709, t87336, Value(t87337), Value(t87338), Value(t87339), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - q2_44711)))); });
}
}
return undefined;
}
// x 168441
double f6019(Value t_44722) { Globals& G = *now_; 
return ((-9.0) * ({ double t87344 = (1.0 - (num(({ const Value t87342[] = {Value(Jmin(1.0, (num(t_44722) / 4.4)))}; call(G.ease17_5559, undefined, t87342, uint32_t(1)); })) * 0.2)); (t87344 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t87343[] = {Value((num(t_44722) / 4.4))}; call(G.clamp40_5558, undefined, t87343, uint32_t(1)); }))), 2.0)))); }));
}
// function 168478
Value w6032(const Call& c) { (void)c;   const Value P16_44745 = c.fn->held_()[0];  Value m3_44762 = c[0]; 
return ({ const Value t87433 = ({ const Value t87431 = m3_44762; !truthy(t87431) ? t87431 : Value(({ Value t87430 = get(m3_44762, NM(7), SITE(55681)); less(t87430, Value((num(get(P16_44745, NM(12), SITE(55682))) - 0.5)), 1); })); }); !truthy(t87433) ? t87433 : Value(({ Value t87432 = get(m3_44762, NM(7), SITE(55683)); less(t87432, add(get(P16_44745, NM(332), SITE(55684)), Value(0.4)), 0); })); });
}
// function 169182
Value w6196(const Call& c) { (void)c;   const Value wx_45352 = c.fn->held_()[0]; const Value wy_45353 = c.fn->held_()[1]; const Value t_45355 = c.fn->held_()[2]; const Value wux_45358 = c.fn->held_()[3]; const Value arc2_45356 = c.fn->held_()[4]; const Value gx_45361 = c.fn->held_()[5];  Value p_45363 = c[0]; 
(void)({ const Value t88519 = p_45363; ({ const Value t88520[] = {Value((num(wx_45352) - 0.03)), Value((num(wy_45353) - 0.055)), Value(0.27), Value(0.1), (less(t_45355, Value(3.0), 0) ? TX(4607) : TX(4608)), Value(0.6), Value(0.01)}; invoke(t88519, NM(165), SITE(56342), t88520, uint32_t(7)); }); });
if (less(t_45355, Value(0.5), 1)) {
(void)({ const Value t88521 = p_45363; ({ const Value t88522[] = {listed({listed({Value((num(wx_45352) - 0.03)), add(wy_45353, Value(0.045))}), listed({wux_45358, add(wy_45353, Value(0.045))})}), (truthy(arc2_45356) ? TX(4609) : TX(4610)), Value(0.012)}; invoke(t88521, NM(210), SITE(56343), t88522, uint32_t(3)); }); });
}
if (less(t_45355, Value(3.4), 1)) {
(void)({ const Value t88523 = p_45363; ({ const Value t88524[] = {listed({listed({Value((num(wx_45352) - 0.03)), add(wy_45353, Value(0.045))}), listed({gx_45361, add(wy_45353, Value(0.045))})}), TX(1764), Value(0.014)}; invoke(t88523, NM(210), SITE(56344), t88524, uint32_t(3)); }); });
}
return undefined;
}
// at 169226
Value w6208(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45403 = c.fn->held_()[0]; const Value d_45407 = c.fn->held_()[1]; const Value G17_45406 = c.fn->held_()[2]; const Value far7_45415 = c.fn->held_()[3]; const double y02_45411 = num(c.fn->held_()[4]); const double y12_45412 = num(c.fn->held_()[5]); const double s2_45413 = num(c.fn->held_()[6]); const double away3_45416 = num(c.fn->held_()[7]); const Value mx_45414 = c.fn->held_()[8]; const double F7_45409 = num(c.fn->held_()[9]); const Value X_45410 = c.fn->held_()[10]; const double up6_45408 = num(c.fn->held_()[11]); const Value i1_45404 = c.fn->held_()[12]; const Value i2_45405 = c.fn->held_()[13];  Value t_45418 = c[0]; 
bool old3_45419 = less(t_45418, Value(3.75), 0); Value o_45420 = ({ const Value t88596[] = {t_45418, c2_45403, d_45407, Value(({ Value t88597 = (less(d_45407, Value(0.0), 1) ? get(G17_45406, NM(669), SITE(56400)) : get(G17_45406, NM(720), SITE(56401))); (num(t88597) - (num(d_45407) * 0.5)); }))}; call(G.onlooker_5634, undefined, t88596, uint32_t(4)); }); bool run9_45421 = less(t_45418, Value(10.6), 1); Value turn6_45422 = ({ const Value t88598[] = {t_45418, Value(9.7), Value(10.6)}; call(G.on8_5621, undefined, t88598, uint32_t(3)); });
if (less(t_45418, Value(8.7), 3)) {
return made(SHAPE(1033), {made(SHAPE(1034), {Value((truthy(turn6_45422) ? (std::sin((num(t_45418) * 24.0)) * 0.018) : (run9_45421 ? ({ double t88599 = (std::sin((num(t_45418) * 61.0)) * 0.012); (t88599 * (1.0 + (2.0 * std::exp(((-(num(t_45418) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_45421)}), listed({({ const Value t88600[] = {t_45418, c2_45403, far7_45415, d_45407}; call(G.standBack_5633, undefined, t88600, uint32_t(4)); }), o_45420}), (run9_45421 ? made(SHAPE(814), {Value((num(t_45418) - 10.6))}) : null)});
}
Value y_45423 = (old3_45419 ? ({ const Value t88601[] = {Value(y02_45411), Value(y12_45412), ({ const Value t88602[] = {t_45418, Value(0.9), Value(2.1)}; call(G.S21_5620, undefined, t88602, uint32_t(3)); })}; call(G.mix27_5616, undefined, t88601, uint32_t(3)); }) : ({ const Value t88603[] = {Value(y12_45412), Value(y02_45411), Value((num(({ Value t88608 = ({ Value t88606 = ({ const Value t88604[] = {t_45418, Value(5.14), Value(5.5)}; call(G.S21_5620, undefined, t88604, uint32_t(3)); }); add(t88606, ({ const Value t88605[] = {t_45418, Value(5.6), Value(5.96)}; call(G.S21_5620, undefined, t88605, uint32_t(3)); })); }); add(t88608, ({ const Value t88607[] = {t_45418, Value(6.06), Value(6.42)}; call(G.S21_5620, undefined, t88607, uint32_t(3)); })); })) / 3.0))}; call(G.mix27_5616, undefined, t88603, uint32_t(3)); })); double u_45424 = ((s2_45413 * away3_45416) * num((old3_45419 ? ({ const Value t88609[] = {t_45418, Value(2.3), Value(3.6)}; call(G.S21_5620, undefined, t88609, uint32_t(3)); }) : Value((1.0 - num(({ const Value t88610[] = {t_45418, Value(3.8), Value(5.0)}; call(G.S21_5620, undefined, t88610, uint32_t(3)); }))))))); double jack2_45425 = ((old3_45419 || less(t_45418, Value(7.9), 0)) ? 0.0 : ((num(({ const Value t88611[] = {t_45418, Value(7.9), Value(8.5)}; call(G.S21_5620, undefined, t88611, uint32_t(3)); })) * s2_45413) * 0.5)); bool bolts2_45426 = (old3_45419 ? less(t_45418, Value(0.85), 0) : less(t_45418, Value(6.7), 1)); Value m3_45427 = made(SHAPE(1035), {get(c2_45403, NM(700), SITE(56402)), add(add(mx_45414, Value(u_45424)), Value(jack2_45425)), Value((-s2_45413)), t_45418, Value(F7_45409), (bolts2_45426 ? TX(375) : TX(4166)), (bolts2_45426 ? TX(4016) : ({ 0.0; undefined; }))});
if (bolts2_45426) {
(void)({ Value t88613 = add(X_45410, Value((s2_45413 * 0.24))); f5681(m3_45427, t88613, Value((Jmin((y02_45411 + 0.06), (F7_45409 + 1.9)) + (0.035 * num(({ const Value t88612[] = {t_45418, Value((old3_45419 ? 0.02 : 6.72))}; call(G.swing2_5397, undefined, t88612, uint32_t(2)); }))))), undefined); });
} else {
(void)({ Value t88614 = add(add(X_45410, Value(u_45424)), Value((s2_45413 * 0.42))); Value t88615 = add(y_45423, Value(0.14)); f5681(m3_45427, t88614, t88615, made(SHAPE(899), {Value(1.0)})); });
}
if (truthy(({ const Value t88618 = ({ const Value t88616[] = {t_45418, Value(2.3), Value(3.6)}; call(G.on8_5621, undefined, t88616, uint32_t(3)); }); truthy(t88618) ? t88618 : ({ const Value t88617[] = {t_45418, Value(3.8), Value(5.0)}; call(G.on8_5621, undefined, t88617, uint32_t(3)); }); }))) {
(void)({ const double t88619 = ((-u_45424) * 4.2); set(m3_45427, NM(149), Value(t88619), SITE(56403)); t88619; });
}
return made(SHAPE(1012), {made(SHAPE(294), {Value(up6_45408)}), Value(up6_45408), Value(!truthy(up6_45408)), listed({m3_45427, o_45420}), listed({Value(function(w6209, "", 1, {X_45410, Value(u_45424), Value(jack2_45425), Value(F7_45409), Value(y02_45411), Value(y12_45412), t_45418, y_45423, Value(old3_45419), i1_45404, i2_45405, c2_45403, G17_45406}, 2))})});
}
// function 171845
Value w6287(const Call& c) { Globals& G = *now_; (void)c;   const Value d_45757 = c.fn->held_()[0];  Value l_45763 = c[0]; 
return ({ const Value t89278 = element(l_45763, 2.0); !truthy(t89278) ? t89278 : Value(!truthy(({ const Value t89277 = get(d_45757, NM(685), SITE(56912)); !truthy(t89277) ? t89277 : Value(({ Value t89276 = element(l_45763, 1.0); equal(t89276, ({ const Value t89275[] = {get(d_45757, NM(451), SITE(56913))}; call(G.HOST_5693, undefined, t89275, uint32_t(1)); })); })); }))); });
}
// fx 171852
Value w6291(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45774 = c.fn->held_()[0]; const Value e_45768 = c.fn->held_()[1];  Value x_45777 = c[0]; Value V5_45778 = c[1]; 
{ double n3_45779 = 0.0;
for (; (n3_45779 < 8.0); (n3_45779 = (n3_45779 + 1.0))) {
{
Value f3_45780 = f62(t_45774, 0.9, n3_45779, Value(8.0), undefined);
(void)({ const Value t89292[] = {x_45777, Value(({ Value t89296 = ({ const Value t89293 = V5_45778; ({ const Value t89294[] = {get(e_45768, NM(7), SITE(56924))}; invoke(t89293, NM(122), SITE(56925), t89294, uint32_t(1)); }); }); (num(t89296) - ({ double t89295 = (num(f3_45780) * 0.9); (t89295 * num(get(V5_45778, NM(87), SITE(56926)))); })); })), Value(({ Value t89299 = get(V5_45778, NM(8), SITE(56927)); (num(t89299) - ({ Value t89298 = ({ Value t89297 = get(e_45768, NM(8), SITE(56928)); add(t89297, Value((num(f3_45780) * 0.35))); }); (num(t89298) * num(get(V5_45778, NM(87), SITE(56929)))); })); })), Value(({ double t89300 = (0.05 + (num(f3_45780) * 0.2)); (t89300 * num(get(V5_45778, NM(87), SITE(56930)))); })), listed({Value(206.0), Value(208.0), Value(208.0)}), Value((0.4 * (1.0 - num(f3_45780))))}; call(G.puff2_5734, undefined, t89292, uint32_t(6)); });
}
} }
return undefined;
}
// go4 173942
Value w6338(const Call& c) { (void)c;   Box* t_45967 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value H6_45959 = c.fn->held_()[1];  Value x_45970 = c[0]; Value y_45971 = c[1]; Value hold4_45972 = c[2]; Value t89613 = c[3]; if (t89613.undef()) t89613 = Value(0.4); Value s2_45973 = t89613; 
(void)(t_45967->v = add(t_45967->v, s2_45973));
(void)({ const Value t89614 = H6_45959; ({ const Value t89615[] = {listed({t_45967->v, x_45970, y_45971, hold4_45972})}; invoke(t89614, NM(2), SITE(57174), t89615, uint32_t(1)); }); });
return undefined;
}
// byPlace 179780
Value f6366(Value list5_46112, Value more8_46113) { Globals& G = *now_; 
Value all6_46114 = Value(array()); Value l_46115 = ({ const Value t89976[] = {list5_46112}; call(G.inPlay_4779, undefined, t89976, uint32_t(1)); });
for (Walk t89977(({ Arr* t89978 = array(2); spread(t89978, list5_46112); spread(t89978, more8_46113); Value{t89978}; })); t89977.next();) { Value c2_46116 = t89977.now();
(void)({ const Value t89979 = c2_46116; put(all6_46114, get(c2_46116, NM(148), SITE(57434)), t89979); t89979; });
}
(void)({ Value t89981 = get(global(NM(2376), SITE(57435)), NM(2377), SITE(57436)); ({ const Value t89980 = Value(function(w6367, "", 0, {l_46115}, 2)); put(all6_46114, t89981, t89980); t89980; }); });
(void)({ const Value t89982 = Value(function(w6368, "", 1, {list5_46112}, 2)); set(all6_46114, NM(386), t89982, SITE(57437)); t89982; });
return all6_46114;
}
// fuelOff 182369
Value f6434() { Globals& G = *now_; 
if (truthy(G.holdOut_6353)) {
{
(void)({ const Value t90971[] = {G.holdOut_6353}; call(global(NM(1253), SITE(58531)), undefined, t90971, uint32_t(1)); });
(void)f6430(TX(1002));
}
}
(void)({ const bool t90972 = false; set(G.tour_6350, NM(551), Value(t90972), SITE(58532)); t90972; });
return undefined;
}
// large 26
Value w6481(const Call& c) { Globals& G = *now_; (void)c;      
return G.large_219;
}
// constructor 314
Value w6513(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_46520 = c[0]; Value onSize_46521 = c[1]; Value t92219 = c[2]; if (t92219.undef()) t92219 = G.LIVE_47; Value live3_46522 = t92219; 
(void)({ const Value t92220 = el2_46520; set(self, NM(355), t92220, SITE(59916)); t92220; });
(void)({ const Value t92221 = live3_46522; set(self, NM(945), t92221, SITE(59917)); t92221; });
(void)({ const Value t92224 = ({ const Value t92222 = el2_46520; ({ const Value t92223[] = {TX(20), live3_46522}; invoke(t92222, NM(43), SITE(59918), t92223, uint32_t(2)); }); }); set(self, NM(7), t92224, SITE(59919)); t92224; });
(void)({ const double t92227 = ({ const double t92226 = ({ const double t92225 = 0.0; set(self, NM(669), Value(t92225), SITE(59920)); t92225; }); set(self, NM(209), Value(t92226), SITE(59921)); t92226; }); set(self, NM(4), Value(t92227), SITE(59922)); t92227; });
(void)({ const Value t92228 = onSize_46521; set(self, NM(2530), t92228, SITE(59923)); t92228; });
(void)({ const Value t92230 = ({ const Value t92229[] = {Value(function(w6514, "", 0, {self}, 2))}; construct(global(NM(2531), SITE(59924)), t92229, uint32_t(1)); }); set(self, NM(957), t92230, SITE(59925)); t92230; });
(void)({ const Value t92231 = get(self, NM(957), SITE(59926)); ({ const Value t92232[] = {el2_46520}; invoke(t92231, NM(2532), SITE(59927), t92232, uint32_t(1)); }); });
(void)({ const Value t92233 = self; invoke(t92233, NM(2435), SITE(59928), nullptr, uint32_t(0)); });
return self;
}
// clear 464
Value w6528(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t92366 = Value(object()); set(self, NM(270), t92366, SITE(60091)); t92366; });
return undefined;
}
// read 520
Value w6534(const Call& c) { Globals& G = *now_; (void)c;     const Value t92433 = listOf(c[0]); Value k_46592 = element(t92433, 0.0); Value name_46593 = element(t92433, 1.0); Value unit3_46594 = element(t92433, 2.0); Value dec_46595 = element(t92433, 3.0); Value top3_46596 = element(t92433, 4.0); Value t92434 = element(t92433, 5.0); if (t92434.undef()) t92434 = Value(0.0); Value warn_46597 = t92434; Value t92435 = element(t92433, 6.0); if (t92435.undef()) t92435 = Value(0.0); Value alarm_46598 = t92435; Value t92436 = element(t92433, 7.0); if (t92436.undef()) t92436 = Value(0.0); Value low9_46599 = t92436; Value t92437 = element(t92433, 8.0); if (t92437.undef()) t92437 = Value(1.0); Value mul_46600 = t92437; 
if (!truthy(element(get(G.U_21, NM(730), SITE(60160)), unit3_46594))) {
return listed({k_46592, name_46593, unit3_46594, dec_46595, top3_46596, warn_46597, alarm_46598, low9_46599, mul_46600, Value(0.0)});
}

return listed({k_46592, name_46593, ({ const Value t92438 = G.U_21; ({ const Value t92439[] = {unit3_46594}; invoke(t92438, NM(65), SITE(60161), t92439, uint32_t(1)); }); }), ({ const Value t92440 = G.U_21; ({ const Value t92441[] = {unit3_46594, dec_46595}; invoke(t92440, NM(2509), SITE(60162), t92441, uint32_t(2)); }); }), f6535(top3_46596, unit3_46594), ({ const Value t92442 = warn_46597; !truthy(t92442) ? t92442 : f6535(warn_46597, unit3_46594); }), ({ const Value t92443 = alarm_46598; !truthy(t92443) ? t92443 : f6535(alarm_46598, unit3_46594); }), (truthy(({ const Value t92444 = low9_46599; truthy(t92444) ? t92444 : element(element(get(G.U_21, NM(730), SITE(60163)), unit3_46594), 2.0); })) ? f6535(low9_46599, unit3_46594) : Value(0.0)), Value((num(mul_46600) * num(element(element(get(G.U_21, NM(730), SITE(60164)), unit3_46594), 0.0)))), ({ const Value t92445 = element(element(get(G.U_21, NM(730), SITE(60165)), unit3_46594), 2.0); truthy(t92445) ? t92445 : Value(0.0); })});
}
// function 539
Value w6541(const Call& c) { (void)c;     const Value t92492 = listOf(c[0]); Value n3_46615 = element(t92492, 0.0); Value l_46616 = element(t92492, 1.0); 
return ({ Arr* t92493 = array(2); t92493->push(made(SHAPE(1003), {n3_46615})); spread(t92493, ({ const Value t92494 = l_46616; ({ const Value t92495[] = {Value(function(w6542, "", 1, {}, 2))}; invoke(t92494, NM(16), SITE(60200), t92495, uint32_t(1)); }); })); Value{t92493}; });
}
// function 1228
Value w6649(const Call& c) { Globals& G = *now_; (void)c;   const Value b_47091 = c.fn->held_()[0]; const double L3_47086 = num(c.fn->held_()[1]); const double lh_47085 = num(c.fn->held_()[2]); const Value w_47083 = c.fn->held_()[3]; const double R5_47087 = num(c.fn->held_()[4]);  const Value t93466 = listOf(c[0]); Value name_47092 = element(t93466, 1.0); Value k_47093 = c[1]; 
(void)({ const Value t93467 = get(G.C_30, NM(49), SITE(61110)); set(b_47091, NM(27), t93467, SITE(61111)); t93467; });
(void)({ const Value t93468 = b_47091; ({ const Value t93469[] = {Value(L3_47086), Value((Jround((num(add(k_47093, Value(1.0))) * lh_47085)) - 1.0)), w_47083, Value(1.0)}; invoke(t93468, NM(46), SITE(61112), t93469, uint32_t(4)); }); });
(void)({ const Value t93470[] = {b_47091, name_47092, Value(((num(w_47083) - R5_47087) + 6.0)), Value(((num(k_47093) * lh_47085) + 14.0)), Value(12.0)}; call(G.label_55, undefined, t93470, uint32_t(5)); });
return undefined;
}
// function 1969
Value w6729(const Call& c) { (void)c;   const Value p_47539 = c.fn->held_()[0]; const Value dim15_47545 = c.fn->held_()[1]; const Value W9_47544 = c.fn->held_()[2]; const Value clamp54_47230 = c.fn->held_()[3];  const Value t94548 = listOf(c[0]); Value n3_47546 = element(t94548, 0.0); Value s2_47547 = element(t94548, 1.0); Value f3_47548 = element(t94548, 2.0); Value i_47549 = c[1]; 
double y_47550 = ((-35.0) + (num(i_47549) * 34.0));
bool low9_47551 = less(get(p_47539, NM(87), SITE(61810)), Value(0.82), 0);
(void)({ const Value t94549 = p_47539; ({ const Value t94550[] = {n3_47546, Value((-131.0)), Value((low9_47551 ? (y_47550 + 6.0) : (y_47550 - 1.0))), Value((low9_47551 ? 9.0 : 7.0)), dim15_47545, made(SHAPE(1184), {TX(13), Value(30.0), Value(9.0)})}; invoke(t94549, NM(118), SITE(61811), t94550, uint32_t(6)); }); });
if (!low9_47551) {
(void)({ const Value t94551 = p_47539; ({ const Value t94552[] = {s2_47547, Value((-131.0)), Value((y_47550 + 11.0)), Value(10.0), W9_47544, made(SHAPE(1185), {TX(13), Value(1.0), Value(700.0), Value(30.0)})}; invoke(t94551, NM(39), SITE(61812), t94552, uint32_t(6)); }); });
}
(void)({ const Value t94553 = p_47539; ({ const Value t94554[] = {Value((-131.0)), Value((y_47550 + 19.0)), Value(32.0), Value(2.2), TX(5485)}; invoke(t94553, NM(250), SITE(61813), t94554, uint32_t(5)); }); });
(void)({ const Value t94555 = p_47539; ({ const Value t94556[] = {Value((-131.0)), Value((y_47550 + 19.0)), Value((32.0 * num(({ const Value t94557[] = {f3_47548}; call(clamp54_47230, undefined, t94557, uint32_t(1)); })))), Value(2.2), ((equal(n3_47546, TX(5239)) ? less(f3_47548, Value(0.12), 0) : less(f3_47548, Value(0.92), 1)) ? TX(5477) : W9_47544)}; invoke(t94555, NM(250), SITE(61814), t94556, uint32_t(5)); }); });
return undefined;
}
// back 2287
Value w6750(const Call& c) { (void)c; Value self = c.self;  const Value figured_47258 = c.fn->held_()[0]; const Value U2_47239 = c.fn->held_()[1]; const Value clk2_47228 = c.fn->held_()[2]; const Value TOP13_47250 = c.fn->held_()[3]; const Value bodyOf3_47240 = c.fn->held_()[4];  Value p_47699 = c[0]; Value S37_47700 = c[1]; Value D10_47701 = c[2]; 
Value W9_47702 = TX(5570); Value st4_47703 = made(SHAPE(1189), {Value(0.74), Value(0.15), Value(0.8), Value(0.1)});
(void)({ const Value t94963 = p_47699; ({ const Value t94964[] = {row({-178.0, 74.0, -172.0, -20.0, -140.0, -76.0, -40.0, -94.0, 60.0, -92.0, 142.0, -72.0, 172.0, -20.0, 178.0, 74.0, 160.0, 92.0, -160.0, 92.0}), row({14.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 14.0, 12.0, 12.0}), ({ const Value t94965 = p_47699; ({ const Value t94966[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(92.0), TX(5571), TX(5572), TX(582)}; invoke(t94965, NM(622), SITE(62053), t94966, uint32_t(7)); }); }), TX(5293), Value(1.4)}; invoke(t94963, NM(312), SITE(62054), t94964, uint32_t(5)); }); });
(void)({ const Value t94967 = p_47699; ({ const Value t94968[] = {row({-168.0, 70.0, -162.0, -17.0, -133.0, -67.0, -38.0, -84.0, 58.0, -82.0, 134.0, -64.0, 162.0, -17.0, 168.0, 70.0, 154.0, 82.0, -154.0, 82.0}), row({10.0, 38.0, 44.0, 54.0, 54.0, 44.0, 38.0, 10.0, 9.0, 9.0}), TX(5573), TX(5266), Value(1.2)}; invoke(t94967, NM(312), SITE(62055), t94968, uint32_t(5)); }); });
for (Walk t94969(listed({listed({Value((-98.0)), Value(6.0), Value(61.0)}), listed({Value(28.0), Value(2.0), Value(61.0)})})); t94969.next();) { const Value t94970 = listOf(t94969.now()); Value X_47704 = element(t94970, 0.0); Value y_47705 = element(t94970, 1.0); Value r_47706 = element(t94970, 2.0);
{
(void)({ const Value t94971 = p_47699; ({ const Value t94972[] = {X_47704, y_47705, add(r_47706, Value(2.0)), TX(5266)}; invoke(t94971, NM(267), SITE(62056), t94972, uint32_t(4)); }); });
(void)({ const Value t94973 = p_47699; ({ const Value t94974[] = {X_47704, y_47705, r_47706, TX(5574), TX(5575)}; invoke(t94973, NM(841), SITE(62057), t94974, uint32_t(5)); }); });
(void)({ const Value t94975 = p_47699; ({ const Value t94976[] = {X_47704, y_47705, Value((num(r_47706) - 0.6)), Value(0.8), TX(5576)}; invoke(t94975, NM(48), SITE(62058), t94976, uint32_t(5)); }); });
}
}
(void)({ const Value t94977 = p_47699; ({ const Value t94978[] = {S37_47700, Value(58.0), made(SHAPE(1165), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_47702, W9_47702, W9_47702}), TX(5307)})}; invoke(t94977, NM(2585), SITE(62059), t94978, uint32_t(3)); }); });
(void)({ const Value t94979 = p_47699; ({ const Value t94980[] = {S37_47700, get(S37_47700, NM(24), SITE(62060)), get(S37_47700, NM(256), SITE(62061)), Value(57.0), Value(3.2), TX(5577)}; invoke(t94979, NM(1050), SITE(62062), t94980, uint32_t(6)); }); });
(void)({ const Value t94981 = p_47699; ({ const Value t94982[] = {S37_47700, Value(41.0), Value(13.0), W9_47702, made(SHAPE(1166), {st4_47703, TX(5578)})}; invoke(t94981, NM(2586), SITE(62063), t94982, uint32_t(5)); }); });
(void)({ const Value t94983 = p_47699; ({ const Value t94984[] = {add(add(TX(5283), get(S37_47700, NM(2587), SITE(62064))), TX(2764)), Value((-98.0)), Value(42.0), Value(6.6), W9_47702, made(SHAPE(1169), {Value(46.0)})}; invoke(t94983, NM(118), SITE(62065), t94984, uint32_t(6)); }); });
(void)({ const Value t94985[] = {p_47699, Value(28.0), Value(2.0), Value(58.0), f6682(D10_47701, TOP13_47250, bodyOf3_47240), made(SHAPE(1190), {Value((-126.0)), Value(126.0), Value(8.4), st4_47703, listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_47258, undefined, t94985, uint32_t(6)); });
(void)({ const Value t94986 = p_47699; ({ const Value t94987[] = {get(U2_47239, NM(153), SITE(62066)), Value(28.0), Value((-17.0)), Value(6.6), W9_47702}; invoke(t94986, NM(118), SITE(62067), t94987, uint32_t(5)); }); });
for (Walk t94988(get(self, NM(1194), SITE(62068))); t94988.next();) { const Value t94989 = listOf(t94988.now()); Value X_47707 = element(t94989, 0.0); Value y_47708 = element(t94989, 1.0); Value n3_47709 = element(t94989, 2.0); Value l_47710 = element(t94989, 3.0); Value r_47711 = element(t94989, 4.0);
{
(void)({ const Value t94990 = p_47699; ({ const Value t94991[] = {X_47707, y_47708, Value(32.0), TX(5266)}; invoke(t94990, NM(267), SITE(62069), t94991, uint32_t(4)); }); });
(void)({ const Value t94992 = p_47699; ({ const Value t94993[] = {X_47707, y_47708, Value(30.4), TX(5574), TX(5575)}; invoke(t94992, NM(841), SITE(62070), t94993, uint32_t(5)); }); });
{ double k_47712 = 0.0;
for (; (k_47712 <= 4.0); (k_47712 = (k_47712 + 1.0))) {
{
Value w_47713 = ({ const Value t94995[] = {Value(((-60.0) + (k_47712 * 30.0)))}; call(clk2_47228, undefined, t94995, uint32_t(1)); }); double c2_47714 = std::cos(num(w_47713)); double s2_47715 = std::sin(num(w_47713)); bool hot3_47716 = (equal(n3_47709, TX(5240)) ? (k_47712 == 4.0) : (k_47712 == 0.0));
(void)({ const Value t94996 = p_47699; ({ const Value t94997[] = {(hot3_47716 ? TX(5307) : W9_47702), Value((truthy(Jmod(k_47712, 2.0)) ? 1.1 : 2.2)), add(X_47707, Value((c2_47714 * 27.0))), add(add(y_47708, Value(4.0)), Value((s2_47715 * 27.0))), add(X_47707, Value((c2_47714 * 20.0))), add(add(y_47708, Value(4.0)), Value((s2_47715 * 20.0)))}; invoke(t94996, NM(49), SITE(62071), t94997, uint32_t(6)); }); });
}
} }
(void)({ const Value t94998 = p_47699; ({ const Value t94999[] = {l_47710, Value((num(X_47707) - 20.0)), add(y_47708, Value(12.0)), Value(7.0), W9_47702, st4_47703}; invoke(t94998, NM(2584), SITE(62072), t94999, uint32_t(6)); }); });
(void)({ const Value t95000 = p_47699; ({ const Value t95001[] = {r_47711, add(X_47707, Value(20.0)), add(y_47708, Value(12.0)), Value(7.0), W9_47702, st4_47703}; invoke(t95000, NM(2584), SITE(62073), t95001, uint32_t(6)); }); });
(void)({ const Value t95002 = p_47699; ({ const Value t95003[] = {n3_47709, X_47707, add(y_47708, Value(19.0)), Value(6.0), W9_47702, made(SHAPE(1169), {Value(28.0)})}; invoke(t95002, NM(118), SITE(62074), t95003, uint32_t(6)); }); });
}
}
return undefined;
}
// function 2488
Value w6767(const Call& c) { (void)c;   const Value p_47831 = c.fn->held_()[0];  const Value t95295 = listOf(c[0]); Value c2_47843 = element(t95295, 0.0); Value on13_47844 = element(t95295, 1.0); Value i_47845 = c[1]; 
return ({ const Value t95296 = p_47831; ({ const Value t95297[] = {Value(((-24.0) + (num(i_47845) * 16.0))), Value(80.0), Value(4.0), (truthy(on13_47844) ? c2_47843 : TX(494))}; invoke(t95296, NM(267), SITE(62255), t95297, uint32_t(4)); }); });
}
// back 2554
Value w6774(const Call& c) { (void)c;   const Value clk2_47228 = c.fn->held_()[0]; const Value SANS3_47242 = c.fn->held_()[1]; const Value U2_47239 = c.fn->held_()[2];  Value p_47874 = c[0]; Value S37_47875 = c[1]; Value D10_47876 = c[2]; 
Value W9_47877 = TX(5634);
(void)({ const Value t95362 = p_47874; ({ const Value t95363[] = {Value((-168.0)), Value((-99.0)), Value(336.0), Value(198.0), Value(22.0), ({ const Value t95364 = p_47874; ({ const Value t95365[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5635), TX(5473), TX(5323)}; invoke(t95364, NM(622), SITE(62292), t95365, uint32_t(7)); }); }), TX(5636), Value(1.4)}; invoke(t95362, NM(84), SITE(62293), t95363, uint32_t(8)); }); });
for (Walk t95366(listed({listed({Value((-152.0)), Value((-82.0))}), listed({Value(152.0), Value((-82.0))}), listed({Value((-152.0)), Value(82.0)}), listed({Value(152.0), Value(82.0)})})); t95366.next();) { const Value t95367 = listOf(t95366.now()); Value a2_47878 = element(t95367, 0.0); Value b_47879 = element(t95367, 1.0);
{
(void)({ const Value t95368 = p_47874; ({ const Value t95369[] = {a2_47878, b_47879, Value(4.4), TX(5637)}; invoke(t95368, NM(267), SITE(62294), t95369, uint32_t(4)); }); });
(void)({ const Value t95370 = p_47874; ({ const Value t95371[] = {Value((num(a2_47878) - 0.6)), Value((num(b_47879) - 0.8)), Value(2.6), TX(5482)}; invoke(t95370, NM(267), SITE(62295), t95371, uint32_t(4)); }); });
}
}
(void)({ const Value t95372 = p_47874; ({ const Value t95373[] = {Value((-48.0)), Value(0.0), Value(96.0), ({ const Value t95374 = p_47874; ({ const Value t95375[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(4155), TX(5638)}; invoke(t95374, NM(622), SITE(62296), t95375, uint32_t(6)); }); })}; invoke(t95372, NM(267), SITE(62297), t95373, uint32_t(4)); }); });
(void)({ const Value t95376 = p_47874; ({ const Value t95377[] = {Value((-48.0)), Value(0.0), Value(91.6), TX(5266)}; invoke(t95376, NM(267), SITE(62298), t95377, uint32_t(4)); }); });
(void)({ const Value t95378 = p_47874; ({ const Value t95379[] = {Value((-48.0)), Value(0.0), Value(89.0), TX(582), TX(5639)}; invoke(t95378, NM(841), SITE(62299), t95379, uint32_t(5)); }); });
(void)({ const Value t95380 = p_47874; ({ const Value t95381[] = {S37_47875, Value(85.0), made(SHAPE(1192), {listed({Value(14.0), Value(8.0), Value(4.0)}), listed({Value(2.8), Value(1.5), Value(0.9)}), listed({W9_47877, W9_47877, TX(5640)}), Value(5.0), TX(5543)})}; invoke(t95380, NM(2585), SITE(62300), t95381, uint32_t(3)); }); });
(void)({ const Value t95382 = p_47874; ({ const Value t95383[] = {S37_47875, Value(60.0), Value(16.0), W9_47877, made(SHAPE(1166), {made(SHAPE(1139), {Value(0.54), Value(0.13), Value(1.0)}), TX(5641)})}; invoke(t95382, NM(2586), SITE(62301), t95383, uint32_t(5)); }); });
(void)({ const Value t95384 = p_47874; ({ const Value t95385[] = {add(TX(5529), get(S37_47875, NM(2587), SITE(62302))), Value((-48.0)), Value(34.0), Value(7.4), TX(5642), made(SHAPE(1169), {Value(56.0)})}; invoke(t95384, NM(118), SITE(62303), t95385, uint32_t(6)); }); });
for (Walk t95386(listed({listed({Value((-49.0)), TX(3921), listed({TX(10), TX(5643), TX(4359)})}), listed({Value(47.0), TX(5243), listed({TX(4118), TX(5644), TX(5645)})})})); t95386.next();) { const Value t95387 = listOf(t95386.now()); Value y_47880 = element(t95387, 0.0); Value s2_47881 = element(t95387, 1.0); Value l_47882 = element(t95387, 2.0);
{
(void)({ const Value t95388 = p_47874; ({ const Value t95389[] = {Value(106.0), y_47880, Value(44.0), ({ const Value t95390 = p_47874; ({ const Value t95391[] = {Value(0.0), Value((num(y_47880) - 44.0)), Value(0.0), add(y_47880, Value(44.0)), TX(4155), TX(5638)}; invoke(t95390, NM(622), SITE(62304), t95391, uint32_t(6)); }); })}; invoke(t95388, NM(267), SITE(62305), t95389, uint32_t(4)); }); });
(void)({ const Value t95392 = p_47874; ({ const Value t95393[] = {Value(106.0), y_47880, Value(41.4), TX(5266)}; invoke(t95392, NM(267), SITE(62306), t95393, uint32_t(4)); }); });
(void)({ const Value t95394 = p_47874; ({ const Value t95395[] = {Value(106.0), y_47880, Value(40.0), TX(582), TX(5639)}; invoke(t95394, NM(841), SITE(62307), t95395, uint32_t(5)); }); });
{ double k_47883 = 0.0;
for (; (k_47883 <= 8.0); (k_47883 = (k_47883 + 1.0))) {
{
Value w_47884 = ({ const Value t95397[] = {Value(((-120.0) + (30.0 * k_47883)))}; call(clk2_47228, undefined, t95397, uint32_t(1)); }); double c2_47885 = std::cos(num(w_47884)); double q2_47886 = std::sin(num(w_47884)); bool b_47887 = (Jmod(k_47883, 4.0) == 0.0);
(void)({ const Value t95398 = p_47874; ({ const Value t95399[] = {W9_47877, Value((b_47887 ? 2.2 : 1.1)), Value((106.0 + (c2_47885 * 37.0))), add(y_47880, Value((q2_47886 * 37.0))), Value((106.0 + (c2_47885 * (b_47887 ? 30.0 : 33.0)))), add(y_47880, Value((q2_47886 * (b_47887 ? 30.0 : 33.0))))}; invoke(t95398, NM(49), SITE(62308), t95399, uint32_t(6)); }); });
if (b_47887) {
(void)({ const Value t95400 = p_47874; ({ const Value t95401[] = {Value(toStr(Value(Jround(num(element(l_47882, (k_47883 / 4.0))))))), Value((106.0 + (c2_47885 * 20.0))), ({ Value t95402 = add(y_47880, Value((q2_47886 * 20.0))); add(t95402, Value(((k_47883 == 4.0) ? 1.0 : 0.0))); }), Value(9.0), W9_47877, ({ Obj* t95403 = object(2); copyInto(t95403, SANS3_47242); t95403->put(NM(2435), Value(17.0)); Value{t95403}; })}; invoke(t95400, NM(2584), SITE(62309), t95401, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t95404 = p_47874; ({ const Value t95405[] = {s2_47881, Value(106.0), add(y_47880, Value(25.0)), Value(6.4), TX(5642), made(SHAPE(1177), {Value(5.0), Value(30.0)})}; invoke(t95404, NM(118), SITE(62310), t95405, uint32_t(6)); }); });
}
}
(void)({ const Value t95406 = p_47874; ({ const Value t95407[] = {Value((-77.0)), Value(51.0), Value(62.0), Value(18.0), Value(1.5), TX(5646), TX(5647), Value(0.7)}; invoke(t95406, NM(304), SITE(62311), t95407, uint32_t(8)); }); });
if (!truthy(get(p_47874, NM(2183), SITE(62312)))) {
(void)({ const Value t95408 = p_47874; ({ const Value t95409[] = {TX(5647), Value(1.0), Value((-63.5)), Value(52.0), Value((-63.5)), Value(68.0)}; invoke(t95408, NM(49), SITE(62313), t95409, uint32_t(6)); }); });
}
if (!truthy(get(p_47874, NM(2183), SITE(62314)))) {
(void)({ const Value t95410 = p_47874; ({ const Value t95411[] = {get(U2_47239, NM(153), SITE(62315)), Value((-23.0)), Value(61.0), Value(5.4), TX(5648), made(SHAPE(1177), {Value(5.0), Value(13.0)})}; invoke(t95410, NM(118), SITE(62316), t95411, uint32_t(6)); }); });
}
return undefined;
}
// function 2685
Value w6784(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_47948 = c.fn->held_()[0]; const Value clk2_47228 = c.fn->held_()[1]; const Value clamp54_47230 = c.fn->held_()[2]; const Value N8_47953 = c.fn->held_()[3]; const Value hub2_47954 = c.fn->held_()[4];  Value f3_47955 = c[0]; Value i_47956 = c[1]; 
const Value t95599 = listOf(element(get(self, NM(1194), SITE(62426)), i_47956)); Value x_47957 = element(t95599, 0.0); Value y_47958 = element(t95599, 1.0); double r_47959 = (less(i_47956, Value(2.0), 0) ? 15.0 : 11.6);
(void)({ const Value t95600 = p_47948; ({ const Value t95601[] = {x_47957, add(y_47958, Value(6.0)), ({ const Value t95602[] = {Value(((-60.0) + (120.0 * num(({ const Value t95603[] = {f3_47955, Value((-0.02)), Value(1.02)}; call(clamp54_47230, undefined, t95603, uint32_t(3)); })))))}; call(clk2_47228, undefined, t95602, uint32_t(1)); }), TX(5315), Value(r_47959), Value(2.0), N8_47953, Value(0.0), made(SHAPE(1178), {Value(1.0)})}; invoke(t95600, NM(685), SITE(62427), t95601, uint32_t(9)); }); });
(void)({ const Value t95604 = p_47948; ({ const Value t95605[] = {x_47957, add(y_47958, Value(6.0)), Value(3.0), hub2_47954}; invoke(t95604, NM(267), SITE(62428), t95605, uint32_t(4)); }); });
return undefined;
}
// max 2948
Value w6804(const Call& c) { (void)c;      
return Value(10000.0);
}
// function 3374
Value w6846(const Call& c) { (void)c;   const Value clk2_47228 = c.fn->held_()[0]; const Value p_48391 = c.fn->held_()[1]; const Value W9_48394 = c.fn->held_()[2];  const Value t96659 = listOf(c[0]); Value x_48397 = element(t96659, 0.0); Value y_48398 = element(t96659, 1.0); Value i_48399 = c[1]; 
{ double k_48400 = 0.0;
for (; (k_48400 <= 4.0); (k_48400 = (k_48400 + 1.0))) {
{
Value a2_48401 = ({ const Value t96661[] = {Value(((-58.0) + (k_48400 * 29.0)))}; call(clk2_47228, undefined, t96661, uint32_t(1)); }); double c2_48402 = std::cos(num(a2_48401)); double s2_48403 = std::sin(num(a2_48401));
(void)({ const Value t96662 = p_48391; ({ const Value t96663[] = {((equal(i_48399, Value(1.0)) ? (k_48400 == 0.0) : (less(i_48399, Value(1.0), 1) && (k_48400 == 4.0))) ? TX(5617) : W9_48394), Value((truthy(Jmod(k_48400, 2.0)) ? 1.1 : 2.0)), add(x_48397, Value((c2_48402 * 24.0))), add(add(y_48398, Value(9.0)), Value((s2_48403 * 24.0))), add(x_48397, Value((c2_48402 * 18.0))), add(add(y_48398, Value(9.0)), Value((s2_48403 * 18.0)))}; invoke(t96662, NM(49), SITE(63032), t96663, uint32_t(6)); }); });
}
} }
(void)({ const Value t96664 = p_48391; ({ const Value t96665[] = {element(listed({TX(3921), TX(5239), TX(5235), TX(5243)}), i_48399), x_48397, add(y_48398, Value(23.0)), Value(7.0), TX(5282), made(SHAPE(1177), {Value(5.4), Value(44.0)})}; invoke(t96664, NM(118), SITE(63033), t96665, uint32_t(6)); }); });
return undefined;
}
// live 5553
Value w7014(const Call& c) { (void)c; Value self = c.self;    Value p_49353 = c[0]; Value S37_49354 = c[1]; Value D10_49355 = c[2]; Value v_49356 = c[3]; 
(void)({ const Value t98953 = TX(6116); set(get(p_49353, NM(7), SITE(64504)), NM(27), t98953, SITE(64505)); t98953; });
{ double i_49357 = 0.0;
for (; (i_49357 < 40.0); (i_49357 = (i_49357 + 1.0))) {
if (truthy(({ const Value t98955 = v_49356; ({ const Value t98956[] = {Value(({ double t98957 = ((i_49357 + 0.5) / 40.0); (t98957 * num(get(S37_49354, NM(256), SITE(64506)))); }))}; invoke(t98955, NM(231), SITE(64507), t98956, uint32_t(1)); }); }))) {
{
Value u_49358 = ({ const Value t98958 = self; ({ const Value t98959[] = {Value((i_49357 / 40.0))}; invoke(t98958, NM(668), SITE(64508), t98959, uint32_t(1)); }); });
(void)({ const Value t98960 = get(p_49353, NM(7), SITE(64509)); ({ const Value t98961[] = {({ const Value t98962 = self; ({ const Value t98963[] = {Value((i_49357 / 40.0))}; invoke(t98962, NM(122), SITE(64510), t98963, uint32_t(1)); }); }), add(Value(10.0), u_49358), Value(3.4), Value((36.0 - num(u_49358)))}; invoke(t98960, NM(46), SITE(64511), t98961, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t98964 = p_49353; ({ const Value t98965[] = {get(v_49356, NM(38), SITE(64512)), Value((-43.0)), Value((-32.0)), Value(24.0), ({ const Value t98966 = v_49356; ({ const Value t98967[] = {TX(6116), TX(6117)}; invoke(t98966, NM(274), SITE(64513), t98967, uint32_t(2)); }); }), TX(6118), made(SHAPE(1169), {Value(20.0)})}; invoke(t98964, NM(2591), SITE(64514), t98965, uint32_t(7)); }); });
(void)({ const Value t98968 = p_49353; ({ const Value t98969[] = {get(v_49356, NM(1048), SITE(64515)), Value(4.0), Value((-32.0)), Value(24.0), TX(6116), TX(6118), made(SHAPE(1170), {Value(3.0), Value(50.0)})}; invoke(t98968, NM(2591), SITE(64516), t98969, uint32_t(7)); }); });
return undefined;
}
// q2 6135
Value w7066(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_49624 = c.fn->held_()[0];  Value i_49630 = c[0]; Value f3_49631 = c[1]; 
return ({ const Value t99793 = p_49624; ({ Arr* t99794 = array(5); spread(t99794, element(get(self, NM(227), SITE(65043)), i_49630)); t99794->push(Value((-120.0))); t99794->push(Value(120.0)); t99794->push(f3_49631); t99794->push(TX(5732)); const Value t99794r = invoke(t99793, NM(2590), SITE(65044), t99794->a, uint32_t(t99794->n)); keep(t99794); t99794r; }); });
}
// dial 8138
Value w7296(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_50644 = c[0]; Value c2_50645 = c[1]; Value ink2_50646 = c[2]; Value on13_50647 = c[3]; 
const Value t102260 = c2_50645; needObject(t102260); Value X_50648 = get(t102260, NM(7), SITE(67241)); Value Y_50649 = get(t102260, NM(276), SITE(67242)); Value r_50650 = get(t102260, NM(165), SITE(67243)); Value hi_50651 = get(t102260, NM(613), SITE(67244)); Value step4_50652 = get(t102260, NM(429), SITE(67245)); Value kc_50653 = get(p_50644, NM(2626), SITE(67246)); Value x_50654 = get(p_50644, NM(7), SITE(67247)); Value I2_50655 = get(c2_50645, NM(2583), SITE(67248)); Value H6_50656 = ({ const Value t102261[] = {get(c2_50645, NM(97), SITE(67249)), ({ const Value t102262[] = {get(c2_50645, NM(97), SITE(67250)), c2_50645}; call(G.glowOf_231, undefined, t102262, uint32_t(2)); })}; call(ink2_50646, undefined, t102261, uint32_t(2)); }); double ro_50657 = (num(r_50650) * 0.95); Value sub2_50658 = (equal(get(c2_50645, NM(87), SITE(67254)), TX(5213)) ? ({ const Value t102263 = get(c2_50645, NM(1555), SITE(67251)); truthy(t102263) ? t102263 : get(c2_50645, NM(136), SITE(67252)); }) : ({ const Value t102264 = get(c2_50645, NM(1555), SITE(67253)); truthy(t102264) ? t102264 : Value((less(step4_50652, Value(1000.0), 3) ? (((num(r_50650) * num(kc_50653)) > 38.0) ? 10.0 : 5.0) : 5.0)); })); double half6_50659 = (num(sub2_50658) / 2.0); Value redden_50660 = (less(get(c2_50645, NM(24), SITE(67256)), hi_50651, 0) ? get(c2_50645, NM(24), SITE(67255)) : Value(INFINITY));
if (truthy(get(c2_50645, NM(356), SITE(67257)))) {
(void)({ const Value t102265 = p_50644; ({ const Value t102266[] = {X_50648, Y_50649, Value((num(r_50650) * (truthy(get(c2_50645, NM(102), SITE(67258))) ? 0.42 : 0.52))), ({ const Value t102267[] = {get(c2_50645, NM(356), SITE(67259)), ({ Value t102269; t102269 = ({ const Value t102270 = get(c2_50645, NM(2632), SITE(67260)); if (t102270.none()) goto L102268; element(t102270, 0.0); }); L102268: t102269; })}; call(ink2_50646, undefined, t102267, uint32_t(2)); })}; invoke(t102265, NM(267), SITE(67261), t102266, uint32_t(4)); }); });
}
if (truthy(get(c2_50645, NM(48), SITE(67262)))) {
(void)({ const Value t102271 = p_50644; ({ const Value t102272[] = {X_50648, Y_50649, Value((num(r_50650) * num(element(get(c2_50645, NM(48), SITE(67263)), 1.0)))), Value(f7297(Value(0.03), r_50650, kc_50653)), ({ const Value t102273[] = {element(get(c2_50645, NM(48), SITE(67264)), 0.0), TX(5337)}; call(ink2_50646, undefined, t102273, uint32_t(2)); })}; invoke(t102271, NM(48), SITE(67265), t102272, uint32_t(5)); }); });
}
if (truthy(get(c2_50645, NM(694), SITE(67266)))) {
(void)({ const Value t102274 = p_50644; ({ const Value t102275[] = {X_50648, Y_50649, Value((num(r_50650) * 0.9)), Value((num(r_50650) * 0.06)), ({ const Value t102276[] = {get(c2_50645, NM(694), SITE(67267)), get(c2_50645, NM(153), SITE(67268))}; call(ink2_50646, undefined, t102276, uint32_t(2)); }), ({ const Value t102277 = self; ({ const Value t102278[] = {c2_50645, Value(0.0)}; invoke(t102277, NM(2493), SITE(67269), t102278, uint32_t(2)); }); }), ({ const Value t102279 = self; ({ const Value t102280[] = {c2_50645, hi_50651}; invoke(t102279, NM(2493), SITE(67270), t102280, uint32_t(2)); }); })}; invoke(t102274, NM(48), SITE(67271), t102275, uint32_t(7)); }); });
}
if (truthy(({ const Value t102282 = get(c2_50645, NM(72), SITE(67272)); !truthy(t102282) ? t102282 : Value(({ Value t102281 = element(get(c2_50645, NM(72), SITE(67273)), 1.0); less(t102281, get(c2_50645, NM(24), SITE(67274)), 0); })); }))) {
(void)({ const Value t102283 = p_50644; ({ const Value t102284[] = {X_50648, Y_50649, Value((num(r_50650) * 0.9)), Value((num(r_50650) * 0.07)), ({ const Value t102285[] = {TX(6508), TX(6508)}; call(ink2_50646, undefined, t102285, uint32_t(2)); }), ({ const Value t102286 = self; ({ const Value t102287[] = {c2_50645, element(get(c2_50645, NM(72), SITE(67275)), 0.0)}; invoke(t102286, NM(2493), SITE(67276), t102287, uint32_t(2)); }); }), ({ const Value t102288 = self; ({ const Value t102289[] = {c2_50645, element(get(c2_50645, NM(72), SITE(67277)), 1.0)}; invoke(t102288, NM(2493), SITE(67278), t102289, uint32_t(2)); }); })}; invoke(t102283, NM(48), SITE(67279), t102284, uint32_t(7)); }); });
}
Value kind3_50662 = (equal(get(c2_50645, NM(87), SITE(67281)), TX(5212)) ? ({ const Value t102290 = get(c2_50645, NM(915), SITE(67280)); truthy(t102290) ? t102290 : TX(6509); }) : Value(0.0));
if ((less(redden_50660, hi_50651, 0) && equal(kind3_50662, TX(1706)))) {
(void)({ const Value t102291 = p_50644; ({ const Value t102292[] = {X_50648, Y_50649, Value((num(r_50650) * 0.91)), Value((num(r_50650) * 0.07)), H6_50656, ({ const Value t102293 = self; ({ const Value t102294[] = {c2_50645, redden_50660}; invoke(t102293, NM(2493), SITE(67282), t102294, uint32_t(2)); }); }), ({ const Value t102295 = self; ({ const Value t102296[] = {c2_50645, hi_50651}; invoke(t102295, NM(2493), SITE(67283), t102296, uint32_t(2)); }); })}; invoke(t102291, NM(48), SITE(67284), t102292, uint32_t(7)); }); });
}
if ((less(redden_50660, hi_50651, 0) && equal(kind3_50662, TX(2344)))) {
{
double n4_50678 = Jmax(3.0, Jround(((num(hi_50651) - num(redden_50660)) / 125.0)));
{ double i_50679 = 0.0;
for (; (i_50679 < n4_50678); (i_50679 = (i_50679 + 1.0))) {
{
Value a2_50680 = ({ const Value t102298 = self; ({ const Value t102299[] = {c2_50645, ({ const Value t102300[] = {redden_50660, hi_50651, Value((i_50679 / n4_50678))}; call(G.mix2_181, undefined, t102300, uint32_t(3)); })}; invoke(t102298, NM(2493), SITE(67285), t102299, uint32_t(2)); }); }); Value b_50681 = ({ const Value t102301 = self; ({ const Value t102302[] = {c2_50645, ({ const Value t102303[] = {redden_50660, hi_50651, Value(((i_50679 + 0.6) / n4_50678))}; call(G.mix2_181, undefined, t102303, uint32_t(3)); })}; invoke(t102301, NM(2493), SITE(67286), t102302, uint32_t(2)); }); });
(void)({ const Value t102304 = p_50644; ({ const Value t102305[] = {X_50648, Y_50649, Value((num(r_50650) * 0.9)), Value((num(r_50650) * 0.1)), H6_50656, a2_50680, b_50681}; invoke(t102304, NM(48), SITE(67287), t102305, uint32_t(7)); }); });
}
} }
}
}
if (truthy(({ const Value t102306 = get(c2_50645, NM(673), SITE(67288)); !truthy(t102306) ? t102306 : Value(less(get(c2_50645, NM(673), SITE(67289)), redden_50660, 0)); }))) {
{
double n4_50682 = Jmax(2.0, Jround(((num(redden_50660) - num(get(c2_50645, NM(673), SITE(67290)))) / 250.0)));
{ double i_50683 = 0.0;
for (; (i_50683 < n4_50682); (i_50683 = (i_50683 + 1.0))) {
(void)({ const Value t102308 = p_50644; ({ const Value t102309[] = {X_50648, Y_50649, Value((num(r_50650) * 0.9)), Value((num(r_50650) * 0.07)), ({ const Value t102310[] = {TX(6510), TX(6510)}; call(ink2_50646, undefined, t102310, uint32_t(2)); }), ({ const Value t102311 = self; ({ const Value t102312[] = {c2_50645, ({ const Value t102313[] = {get(c2_50645, NM(673), SITE(67291)), redden_50660, Value((i_50683 / n4_50682))}; call(G.mix2_181, undefined, t102313, uint32_t(3)); })}; invoke(t102311, NM(2493), SITE(67292), t102312, uint32_t(2)); }); }), ({ const Value t102314 = self; ({ const Value t102315[] = {c2_50645, ({ const Value t102316[] = {get(c2_50645, NM(673), SITE(67293)), redden_50660, Value(((i_50683 + 0.6) / n4_50682))}; call(G.mix2_181, undefined, t102316, uint32_t(3)); })}; invoke(t102314, NM(2493), SITE(67294), t102315, uint32_t(2)); }); })}; invoke(t102308, NM(48), SITE(67295), t102309, uint32_t(7)); }); });
} }
}
}
double st4_50663 = (num(step4_50652) / num(sub2_50658));
double gap3_50664 = ((std::fabs(({ Value t102321 = ({ const Value t102317 = self; ({ const Value t102318[] = {c2_50645, Value(st4_50663)}; invoke(t102317, NM(2493), SITE(67296), t102318, uint32_t(2)); }); }); (num(t102321) - num(({ const Value t102319 = self; ({ const Value t102320[] = {c2_50645, Value(0.0)}; invoke(t102319, NM(2493), SITE(67297), t102320, uint32_t(2)); }); }))); })) * ro_50657) * num(kc_50653));
Value skip_50665 = ((gap3_50664 < 2.6) ? (truthy(Jmod(num(sub2_50658), 2.0)) ? sub2_50658 : Value(2.0)) : Value(1.0));
(void)(st4_50663 = (st4_50663 * num(skip_50665)));
double n3_50666 = Jround((num(hi_50651) / st4_50663));
{ double i_50684 = 0.0;
for (; (i_50684 <= n3_50666); (i_50684 = (i_50684 + 1.0))) {
{
double v_50685 = ({ double t102323 = i_50684; (t102323 * st4_50663); }); double b_50686 = ((std::fabs(({ double t102325 = (v_50685 / num(step4_50652)); (t102325 - Jround((v_50685 / num(step4_50652)))); })) < 0.000001) ? 0.0 : (((Jmod(half6_50659, 1.0) == 0.0) && (std::fabs(({ double t102324 = ((v_50685 / num(step4_50652)) * 2.0); (t102324 - Jround(((v_50685 / num(step4_50652)) * 2.0))); })) < 0.000001)) ? 1.0 : 2.0)); Value a2_50687 = ({ const Value t102326 = self; ({ const Value t102327[] = {c2_50645, Value(v_50685)}; invoke(t102326, NM(2493), SITE(67298), t102327, uint32_t(2)); }); }); double C6_50688 = std::cos(num(a2_50687)); double s2_50689 = std::sin(num(a2_50687)); double l_50690 = (num(element(listed({Value((truthy(get(c2_50645, NM(2631), SITE(67299))) ? 0.1 : 0.14)), Value(0.1), Value(0.065)}), b_50686)) * num(r_50650));
(void)({ const Value t102328 = p_50644; ({ const Value t102329[] = {((v_50685 >= (num(redden_50660) - 1.0)) ? H6_50656 : I2_50655), Value(f7297(element(listed({Value((truthy(get(c2_50645, NM(2631), SITE(67300))) ? 0.07 : 0.034)), Value(0.024), Value(0.016)}), b_50686), r_50650, kc_50653)), add(X_50648, Value((C6_50688 * ro_50657))), add(Y_50649, Value((s2_50689 * ro_50657))), add(X_50648, Value((C6_50688 * (ro_50657 - l_50690)))), add(Y_50649, Value((s2_50689 * (ro_50657 - l_50690))))}; invoke(t102328, NM(49), SITE(67301), t102329, uint32_t(6)); }); });
}
} }
Box* h4_50667 = box(Value(0.0));
double full_50668 = ({ double t102331 = (num(r_50650) * num(({ const Value t102330 = get(c2_50645, NM(2637), SITE(67302)); truthy(t102330) ? t102330 : Value((truthy(get(c2_50645, NM(102), SITE(67303))) ? 0.145 : 0.165)); }))); Jmax(t102331, (G.LEAST2_189 / num(kc_50653))); }); double least_50669 = (G.LEAST2_189 / num(kc_50653)); Value far7_50670 = ({ Value t102334 = ({ const Value t102332 = get(get(c2_50645, NM(159), SITE(67304)), NM(4), SITE(67305)); truthy(t102332) ? t102332 : Value(0.6); }); add(t102334, ({ const Value t102333 = get(get(c2_50645, NM(159), SITE(67306)), NM(335), SITE(67307)); !t102333.none() ? t102333 : Value(0.24); })); }); Value at15_50672 = Value(function(w7299, "at15", 1, {c2_50645, Value(reinterpret_cast<uint64_t>(h4_50667), 0), Value(ro_50657), r_50650, X_50648, Y_50649, far7_50670, self}, 2));
Value from3_50673 = ({ const Value t102335 = get(c2_50645, NM(139), SITE(67308)); truthy(t102335) ? t102335 : Value(0.0); });
Box* list5_50674 = box(Value(array()));
for (Walk t102336(listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(10.0)})); t102336.next();) { Value every2_50700 = t102336.now();
for (Walk t102337(listed({Value(1.0), Value(0.88), Value(0.77)})); t102337.next();) { Value f3_50701 = t102337.now();
{
(void)(h4_50667->v = Value(Jmax((full_50668 * num(f3_50701)), least_50669)));
(void)(list5_50674->v = Value(array()));
{ Value v_50702 = from3_50673;
for (; ({ Value t102340 = v_50702; less(t102340, add(hi_50651, Value(1.0)), 2); }); (void)(v_50702 = ({ Value t102338 = v_50702; add(t102338, Value((num(step4_50652) * num(every2_50700)))); }))) {
(void)({ const Value t102341 = list5_50674->v; ({ const Value t102342[] = {({ const Value t102343[] = {v_50702}; call(at15_50672, undefined, t102343, uint32_t(1)); })}; invoke(t102341, NM(2), SITE(67309), t102342, uint32_t(1)); }); });
} }
if (truthy(({ const Value t102344 = list5_50674->v; ({ const Value t102345[] = {Value(function(w7300, "", 2, {Value(reinterpret_cast<uint64_t>(list5_50674), 0), Value(reinterpret_cast<uint64_t>(h4_50667), 0)}, 2))}; invoke(t102344, NM(336), SITE(67310), t102345, uint32_t(1)); }); }))) {
goto brk_out;
}
if (less(h4_50667->v, Value(least_50669), 2)) {
break;
}
}
}
}
brk_out:;
(void)({ const Value t102346 = get(c2_50645, NM(87), SITE(67311)); set(self, NM(54), t102346, SITE(67312)); t102346; });
for (Walk t102347(list5_50674->v); t102347.next();) { const Value t102348 = listOf(t102347.now()); Value s2_50705 = element(t102348, 0.0); Value a2_50706 = element(t102348, 1.0); Value b_50707 = element(t102348, 2.0); Value v_50708 = element(t102348, 4.0);
(void)({ const Value t102349 = self; ({ const Value t102350[] = {p_50644, s2_50705, a2_50706, b_50707, h4_50667->v, ((less(v_50708, Value((num(redden_50660) - 1.0)), 3) && !equal(kind3_50662, TX(6511))) ? H6_50656 : I2_50655), get(c2_50645, NM(159), SITE(67313))}; invoke(t102349, NM(1810), SITE(67314), t102350, uint32_t(7)); }); });
}
double small11_50675 = Jmax((num(r_50650) * 0.115), least_50669); Value dim15_50676 = ({ const Value t102351[] = {get(c2_50645, NM(274), SITE(67315)), get(c2_50645, NM(153), SITE(67316)), Value(0.8)}; call(ink2_50646, undefined, t102351, uint32_t(3)); });
if ((small11_50675 < (num(r_50650) * 0.2))) {
{
if (equal(get(c2_50645, NM(87), SITE(67317)), TX(5213))) {
{
Value y_50709 = ({ const Value t102353 = get(c2_50645, NM(2638), SITE(67318)); !t102353.none() ? t102353 : Value((truthy(({ const bool t102352 = less(get(c2_50645, NM(902), SITE(67320)), Value(0.0), 1); t102352 ? Value(t102352) : get(c2_50645, NM(2609), SITE(67321)); })) ? (-0.34) : (equal(get(c2_50645, NM(215), SITE(67319)), Value(1.0)) ? 0.37 : 0.5))); });
(void)({ const Value t102354 = p_50644; ({ const Value t102355[] = {get(G.U_21, NM(153), SITE(67322)), X_50648, add(Y_50649, Value((num(r_50650) * num(y_50709)))), Value(small11_50675), (truthy(({ const Value t102357 = get(c2_50645, NM(356), SITE(67323)); !truthy(t102357) ? t102357 : get(c2_50645, NM(230), SITE(67324)); })) ? ({ const Value t102356[] = {TX(6512)}; call(ink2_50646, undefined, t102356, uint32_t(1)); }) : dim15_50676), TX(11), Value(500.0)}; invoke(t102354, NM(2628), SITE(67325), t102355, uint32_t(7)); }); });
}
} else {
for (Walk t102358(({ const Value t102360 = get(c2_50645, NM(118), SITE(67326)); truthy(t102360) ? t102360 : Value(array()); })); t102358.next();) { const Value t102359 = listOf(t102358.now()); Value s2_50710 = element(t102359, 0.0); Value a2_50711 = element(t102359, 1.0); Value b_50712 = element(t102359, 2.0);
if (((num(r_50650) * num(kc_50653)) > 34.0)) {
(void)({ const Value t102361 = p_50644; ({ const Value t102362[] = {s2_50710, add(X_50648, Value((num(a2_50711) * num(r_50650)))), add(Y_50649, Value((num(b_50712) * num(r_50650)))), Value(Jmin(small11_50675, (num(r_50650) * 0.125))), dim15_50676, TX(11), Value(500.0), Value(0.9)}; invoke(t102361, NM(2628), SITE(67327), t102362, uint32_t(8)); }); });
}
}
}
}
}
if (equal(get(c2_50645, NM(215), SITE(67328)), Value(1.0))) {
{
(void)({ const Value t102363 = p_50644; ({ const Value t102364[] = {listed({Value((num(X_50648) - (num(r_50650) * 0.4))), add(Y_50649, Value((num(r_50650) * 0.5))), add(X_50648, Value((num(r_50650) * 0.4))), add(Y_50649, Value((num(r_50650) * 0.5))), add(X_50648, Value((num(r_50650) * 0.52))), add(Y_50649, Value((num(r_50650) * 0.97))), Value((num(X_50648) - (num(r_50650) * 0.52))), add(Y_50649, Value((num(r_50650) * 0.97)))}), Value(0.3), ({ const Value t102365[] = {TX(5658)}; call(ink2_50646, undefined, t102365, uint32_t(1)); }), ({ const Value t102366[] = {TX(5886)}; call(ink2_50646, undefined, t102366, uint32_t(1)); }), Value(0.14)}; invoke(t102363, NM(312), SITE(67329), t102364, uint32_t(5)); }); });
}
}
if (truthy(get(c2_50645, NM(2609), SITE(67330)))) {
{
double h1_50713 = Jmax((num(r_50650) * 0.15), least_50669);
(void)({ const Value t102367 = made(SHAPE(1259), {X_50648, add(Y_50649, Value((num(r_50650) * 0.52))), Value(Jmax((h1_50713 * 4.6), (num(r_50650) * 0.62))), Value((h1_50713 * 1.55)), get(c2_50645, NM(2609), SITE(67331)), (truthy(get(c2_50645, NM(2640), SITE(67332))) ? TX(6513) : TX(6514)), TX(6515), TX(6516), get(c2_50645, NM(2640), SITE(67333)), get(c2_50645, NM(159), SITE(67334))}); set(c2_50645, NM(304), t102367, SITE(67335)); t102367; });
(void)({ const Value t102368 = self; ({ const Value t102369[] = {p_50644, get(c2_50645, NM(304), SITE(67336)), ink2_50646, on13_50647}; invoke(t102368, NM(2609), SITE(67337), t102369, uint32_t(4)); }); });
}
}
if (truthy(get(c2_50645, NM(902), SITE(67338)))) {
{
double h1_50714 = Jmax((num(r_50650) * 0.125), least_50669);
(void)({ const Value t102370 = made(SHAPE(1260), {add(Y_50649, Value((num(r_50650) * num(get(c2_50645, NM(902), SITE(67339)))))), Value(h1_50714)}); set(c2_50645, NM(2636), t102370, SITE(67340)); t102370; });
(void)({ Value t102376 = get(c2_50645, NM(2636), SITE(67342)); ({ const Value t102375 = listed({({ const Value t102371[] = {TX(5447)}; call(ink2_50646, undefined, t102371, uint32_t(1)); }), ({ const Value t102372[] = {TX(6517), ({ const Value t102373 = get(c2_50645, NM(153), SITE(67341)); truthy(t102373) ? t102373 : TX(6518); })}; call(ink2_50646, undefined, t102372, uint32_t(2)); }), ({ const Value t102374[] = {TX(6519)}; call(ink2_50646, undefined, t102374, uint32_t(1)); })}); set(t102376, NM(200), t102375, SITE(67343)); t102375; }); });
}
}
return undefined;
}
// function 8479
Value w7330(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_50872 = c[0]; 
return ({ const Value t102861 = self; ({ const Value t102862[] = {TX(6535), t_50872}; invoke(t102861, NM(2672), SITE(67837), t102862, uint32_t(2)); }); });
}
// function 10509
Value w7527(const Call& c) { (void)c;   const Value n3_51728 = c.fn->held_()[0];  Value _2_51729 = c[0]; Value j_51730 = c[1]; 
return Value((less(n3_51728, Value(2.0), 0) ? 0.0 : ((1.05 * std::asin((((2.0 * num(add(j_51730, Value(0.5)))) / num(n3_51728)) - 1.0))) / (M_PI / 2.0))));
}
// flush 11600
Value w7556(const Call& c) { Globals& G = *now_; (void)c;      
if (G.held_507) {
{
(void)(G.held_507 = false);
(void)({ const Value t104702 = get(G.P3_491, NM(192), SITE(69269)); ({ const Value t104703[] = {G.c_493, G.px_510, G.py_511}; invoke(t104702, NM(242), SITE(69270), t104703, uint32_t(3)); }); });
(void)(G.ax_508 = G.px_510);
(void)(G.ay_509 = G.py_511);
}
}
return undefined;
}
// function 13974
Value w7754(const Call& c) { (void)c;   const Value y_52950 = c.fn->held_()[0];   
return y_52950;
}
// function 14271
Value w7826(const Call& c) { (void)c;   const Value c2_53159 = c.fn->held_()[0]; const double q2_53169 = num(c.fn->held_()[1]);  Value p_53171 = c[0]; Value n3_53172 = c[1]; 
return ({ const Value t107916 = c2_53159; const Value t107917 = element(t107916, (truthy(n3_53172) ? TX(134) : TX(135))); ({ const Value t107918[] = {element(p_53171, 0.0), element(p_53171, q2_53169)}; call(t107917, t107916, t107918, uint32_t(2)); }); });
}
// shop 14391
Value w7841(const Call& c) { Globals& G = *now_; (void)c;     Value K_53247 = c[0]; Value i_53248 = c[1]; Value B13_53249 = c[2]; Value T5_53250 = c[3]; 
Value P16_53251 = get(T5_53250, NM(797), SITE(71567)); const Value t108177 = K_53247; needObject(t108177); Value L3_53252 = get(t108177, NM(198), SITE(71568)); Value north_53254 = ({ const Value t108178 = G.NORTH2_693; ({ const Value t108179[] = {get(i_53248, NM(409), SITE(71569))}; invoke(t108178, NM(58), SITE(71570), t108179, uint32_t(1)); }); }); Value foot8_53255 = ({ const Value t108180[] = {(truthy(north_53254) ? listed({Value(112.0), Value(60.0), Value(48.0)}) : listed({Value(154.0), Value(148.0), Value(138.0)}))}; call(P16_53251, undefined, t108180, uint32_t(1)); }); Value wall5_53256 = ({ const Value t108181[] = {(truthy(north_53254) ? listed({Value(160.0), Value(88.0), Value(68.0)}) : listed({Value(222.0), Value(212.0), Value(188.0)}))}; call(P16_53251, undefined, t108181, uint32_t(1)); }); Value tile_53257 = ({ const Value t108182[] = {(truthy(north_53254) ? listed({Value(140.0), Value(122.0), Value(94.0)}) : listed({Value(146.0), Value(78.0), Value(58.0)}))}; call(P16_53251, undefined, t108182, uint32_t(1)); }); Value dark5_53258 = ({ const Value t108183[] = {(truthy(north_53254) ? listed({Value(118.0), Value(102.0), Value(78.0)}) : listed({Value(128.0), Value(68.0), Value(52.0)}))}; call(P16_53251, undefined, t108183, uint32_t(1)); });
(void)({ const Value t108184 = B13_53249; ({ const Value t108185[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(4.1), wall5_53256}; invoke(t108184, NM(250), SITE(71571), t108185, uint32_t(5)); }); });
(void)({ const Value t108186 = B13_53249; ({ const Value t108187[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(0.75), foot8_53255, Value(false)}; invoke(t108186, NM(250), SITE(71572), t108187, uint32_t(6)); }); });
for (Walk t108188(listed({Value((-9.0)), Value(13.1)})); t108188.next();) { Value x_53260 = t108188.now();
(void)({ const Value t108189 = B13_53249; ({ const Value t108190[] = {x_53260, Value(0.0), Value(0.9), Value(4.1), foot8_53255, Value(false)}; invoke(t108189, NM(250), SITE(71573), t108190, uint32_t(6)); }); });
}
{ double e_53261 = 0.0;
for (; (e_53261 < 18.0); (e_53261 = (e_53261 + 1.0))) {
(void)({ const Value t108192 = B13_53249; ({ const Value t108193[] = {Value(({ double t108194 = ((-8.7) + (e_53261 * 1.28)); (t108194 + (0.3 * Jmod(e_53261, 3.0))); })), Value((truthy(double(i32(e_53261) & i32(1.0))) ? 0.06 : 0.42)), Value((0.55 + (0.1 * Jmod(e_53261, 4.0)))), Value(0.28), ({ const Value t108195[] = {(truthy(north_53254) ? listed({Value(128.0), Value(70.0), Value(56.0)}) : (truthy(Jmod(e_53261, 3.0)) ? listed({Value(172.0), Value(165.0), Value(152.0)}) : listed({Value(132.0), Value(124.0), Value(112.0)})))}; call(P16_53251, undefined, t108195, uint32_t(1)); }), Value(false)}; invoke(t108192, NM(250), SITE(71574), t108193, uint32_t(6)); }); });
} }
if (less(get(B13_53249, NM(270), SITE(71575)), Value(6.0), 1)) {
(void)({ const Value t108196 = B13_53249; ({ const Value t108197[] = {({ Arr* t108198 = array(3); t108198->push(listed({listed({Value((-9.0)), Value(0.38)}), listed({Value(14.0), Value(0.4)})})); spread(t108198, ({ const Value t108199 = global(NM(181), SITE(71576)); ({ const Value t108200[] = {made(SHAPE(12), {Value(30.0)}), Value(function(w7843, "", 2, {}, 2))}; invoke(t108199, NM(139), SITE(71577), t108200, uint32_t(2)); }); })); spread(t108198, ({ const Value t108201 = listed({Value((-9.0)), Value(13.1)}); ({ const Value t108202[] = {Value(function(w7844, "", 1, {}, 2))}; invoke(t108201, NM(506), SITE(71578), t108202, uint32_t(1)); }); })); Value{t108198}; }), Value(0.6), Value(0.55)}; invoke(t108196, NM(281), SITE(71579), t108197, uint32_t(3)); }); });
}
(void)({ const Value t108203 = B13_53249; ({ const Value t108204[] = {listed({listed({Value((-10.0)), Value(3.9)}), listed({Value((-5.2)), Value(8.6)}), listed({Value(10.2), Value(8.6)}), listed({Value(15.0), Value(3.9)})}), tile_53257}; invoke(t108203, NM(312), SITE(71580), t108204, uint32_t(2)); }); });
if (less(get(B13_53249, NM(270), SITE(71581)), Value(6.0), 1)) {
(void)({ const Value t108205 = B13_53249; ({ const Value t108206[] = {({ const Value t108207 = listed({Value(5.0), Value(6.1), Value(7.2)}); ({ const Value t108208[] = {Value(function(w7846, "", 1, {}, 2))}; invoke(t108207, NM(16), SITE(71582), t108208, uint32_t(1)); }); }), Value(0.5), Value(0.2)}; invoke(t108205, NM(281), SITE(71583), t108206, uint32_t(3)); }); });
}
(void)({ const Value t108209 = B13_53249; ({ const Value t108210[] = {Value(6.2), Value(8.0), Value(1.1), Value(1.9), ({ const Value t108211[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(P16_53251, undefined, t108211, uint32_t(1)); })}; invoke(t108209, NM(250), SITE(71584), t108210, uint32_t(5)); }); });
(void)({ const Value t108212 = listed({Value((-3.4)), Value(2.5), Value(8.4)}); ({ const Value t108213[] = {Value(function(w7847, "", 2, {B13_53249, dark5_53258, wall5_53256, K_53247, P16_53251, L3_53252}, 2))}; invoke(t108212, NM(21), SITE(71585), t108213, uint32_t(1)); }); });
(void)({ const Value t108214 = T5_53250; ({ const Value t108215[] = {B13_53249}; invoke(t108214, NM(451), SITE(71586), t108215, uint32_t(1)); }); });
if (truthy(north_53254)) {
{
(void)({ const Value t108216 = B13_53249; ({ const Value t108217[] = {Value((-5.2)), Value(8.45), Value((10.4 + 5.0)), Value(0.45), dark5_53258}; invoke(t108216, NM(250), SITE(71587), t108217, uint32_t(5)); }); });
(void)({ const Value t108218 = B13_53249; ({ const Value t108219[] = {Value((-3.1)), Value(3.17), Value(3.4), Value(0.78), ({ const Value t108220[] = {listed({Value(238.0), Value(230.0), Value(208.0)})}; call(P16_53251, undefined, t108220, uint32_t(1)); })}; invoke(t108218, NM(250), SITE(71588), t108219, uint32_t(5)); }); });
}
}
(void)({ const Value t108221[] = {K_53247, B13_53249, T5_53250, TX(153), Value((-1.4)), Value(3.3), Value(0.62), listed({Value(84.0), Value(58.0), Value(40.0)})}; call(G.word_686, undefined, t108221, uint32_t(8)); });
return undefined;
}
// function 14397
Value w7844(const Call& c) { (void)c;     Value x_53264 = c[0]; 
return ({ const Value t108231 = listed({Value(1.15), Value(1.6), Value(2.0), Value(2.45), Value(2.95), Value(3.4), Value(3.8)}); ({ const Value t108232[] = {Value(function(w7845, "", 2, {x_53264}, 2))}; invoke(t108231, NM(506), SITE(71592), t108232, uint32_t(1)); }); });
}
// green4 15044
double f7899(Value a3_53557, double h4_53525, Value i_53522, Value K_53521, Value P16_53524, double peak3_53527, double W9_53526) { Globals& G = *now_; 
return ({ double t109002 = f7893(a3_53557, K_53521, i_53522, P16_53524); (t109002 + ({ double t109001 = f7898(a3_53557, peak3_53527, W9_53526, h4_53525, i_53522, K_53521, P16_53524); Jmin(t109001, ({ double t109000 = (h4_53525 * (0.38 + (0.15 * num(({ const Value t108997[] = {get(i_53522, NM(144), SITE(72121)), Value(11.0), Value((num(a3_53557) / 52.0))}; call(G.noise_261, undefined, t108997, uint32_t(3)); }))))); (t109000 + ({ double t108999 = (34.0 * num(({ const Value t108998[] = {get(i_53522, NM(144), SITE(72122)), Value(12.0), Value((num(a3_53557) / 13.0))}; call(G.noise_261, undefined, t108998, uint32_t(3)); }))); (t108999 * Jmin(1.0, (f7898(a3_53557, peak3_53527, W9_53526, h4_53525, i_53522, K_53521, P16_53524) / 60.0))); })); })); })); });
}
Value w7899(const Call& c) { (void)c; const double h4_53525 = num(c.fn->held_()[0]); const Value i_53522 = c.fn->held_()[1]; const Value K_53521 = c.fn->held_()[2]; const Value P16_53524 = c.fn->held_()[3]; const double peak3_53527 = num(c.fn->held_()[4]); const double W9_53526 = num(c.fn->held_()[5]); return Value(f7899(c[0], h4_53525, i_53522, K_53521, P16_53524, peak3_53527, W9_53526)); }
// fences 15321
Value w7930(const Call& c) { (void)c;     Value K_53735 = c[0]; Value i_53736 = c[1]; Value T5_53737 = c[2]; 
const Value t109415 = K_53735; needObject(t109415); Value c2_53738 = get(t109415, NM(167), SITE(72397)); const Value t109416 = T5_53737; needObject(t109416); Value m3_53739 = get(t109416, NM(270), SITE(72398)); Value X_53740 = get(t109416, NM(122), SITE(72399)); Value y_53741 = get(t109416, NM(8), SITE(72400)); double W9_53742 = 210.0;
(void)({ const Value t109417 = c2_53738; invoke(t109417, NM(186), SITE(72401), nullptr, uint32_t(0)); });
{ double e_53745 = 0.0;
for (; (e_53745 <= 30.0); (e_53745 = (e_53745 + 1.0))) {
{
double u_53746 = ((e_53745 / 15.0) - 1.0);
(void)({ const Value t109419 = c2_53738; ({ const Value t109420[] = {add(X_53740, Value(((u_53746 * W9_53742) * num(m3_53739)))), Value((num(y_53741) - ((f7931(u_53746, i_53736) - 2.0) * num(m3_53739))))}; invoke(t109419, NM(192), SITE(72402), t109420, uint32_t(2)); }); });
}
} }
(void)({ const Value t109421 = c2_53738; ({ const Value t109422[] = {add(X_53740, Value((W9_53742 * num(m3_53739)))), add(y_53741, Value((12.0 * num(m3_53739))))}; invoke(t109421, NM(192), SITE(72403), t109422, uint32_t(2)); }); });
(void)({ const Value t109423 = c2_53738; ({ const Value t109424[] = {Value((num(X_53740) - (W9_53742 * num(m3_53739)))), add(y_53741, Value((12.0 * num(m3_53739))))}; invoke(t109423, NM(192), SITE(72404), t109424, uint32_t(2)); }); });
(void)({ const Value t109425 = c2_53738; invoke(t109425, NM(191), SITE(72405), nullptr, uint32_t(0)); });
(void)({ const Value t109430 = ({ const Value t109426 = K_53735; ({ const Value t109427[] = {({ const Value t109428 = K_53735; ({ const Value t109429[] = {get(K_53735, NM(397), SITE(72406)), get(get(K_53735, NM(198), SITE(72407)), NM(308), SITE(72408)), get(T5_53737, NM(398), SITE(72409))}; invoke(t109428, NM(269), SITE(72410), t109429, uint32_t(3)); }); })}; invoke(t109426, NM(268), SITE(72411), t109427, uint32_t(1)); }); }); set(c2_53738, NM(27), t109430, SITE(72412)); t109430; });
(void)({ const Value t109431 = c2_53738; invoke(t109431, NM(188), SITE(72413), nullptr, uint32_t(0)); });
(void)({ const Value t109432 = get(T5_53737, NM(49), SITE(72414)); set(c2_53738, NM(185), t109432, SITE(72415)); t109432; });
(void)({ const double t109433 = 0.7; set(c2_53738, NM(189), Value(t109433), SITE(72416)); t109433; });
(void)({ const Value t109434 = c2_53738; invoke(t109434, NM(190), SITE(72417), nullptr, uint32_t(0)); });
(void)({ const Value t109435 = get(T5_53737, NM(49), SITE(72418)); set(c2_53738, NM(185), t109435, SITE(72419)); t109435; });
(void)({ const double t109436 = Jmax(0.7, (0.3 * num(m3_53739))); set(c2_53738, NM(189), Value(t109436), SITE(72420)); t109436; });
(void)({ const Value t109437 = c2_53738; invoke(t109437, NM(186), SITE(72421), nullptr, uint32_t(0)); });
{ double j_53747 = 0.0;
for (; (j_53747 < 7.0); (j_53747 = (j_53747 + 1.0))) {
{
double a2_53748 = ((num(({ const Value t109439 = T5_53737; ({ const Value t109440[] = {Value(1.0), Value(j_53747)}; invoke(t109439, NM(165), SITE(72422), t109440, uint32_t(2)); }); })) - 0.5) * 150.0); Value x_53749 = add(X_53740, Value((a2_53748 * num(m3_53739)))); double Y02_53750 = (num(y_53741) - (({ double t109441 = (f7931(((a2_53748 + 12.0) / W9_53742), i_53736) - 8.0); Jmin(t109441, (10.0 + (j_53747 * 5.0))); }) * num(m3_53739)));
{ double e_53751 = 0.0;
for (; (e_53751 < 7.0); (e_53751 = (e_53751 + 1.0))) {
{
(void)({ const Value t109443 = c2_53738; ({ const Value t109444[] = {add(x_53749, Value(((e_53751 * 4.0) * num(m3_53739)))), Value(Y02_53750)}; invoke(t109443, NM(193), SITE(72423), t109444, uint32_t(2)); }); });
(void)({ const Value t109445 = c2_53738; ({ const Value t109446[] = {add(x_53749, Value((((e_53751 * 4.0) - 0.8) * num(m3_53739)))), Value((Y02_53750 - (3.6 * num(m3_53739))))}; invoke(t109445, NM(192), SITE(72424), t109446, uint32_t(2)); }); });
}
} }
for (Walk t109447(listed({Value(1.2), Value(2.4), Value(3.4)})); t109447.next();) { Value b_53752 = t109447.now();
{
(void)({ const Value t109448 = c2_53738; ({ const Value t109449[] = {Value((num(x_53749) - (0.8 * num(m3_53739)))), Value((Y02_53750 - (num(b_53752) * num(m3_53739))))}; invoke(t109448, NM(193), SITE(72425), t109449, uint32_t(2)); }); });
(void)({ const Value t109450 = c2_53738; ({ const Value t109451[] = {add(x_53749, Value((24.0 * num(m3_53739)))), Value((Y02_53750 - (num(b_53752) * num(m3_53739))))}; invoke(t109450, NM(192), SITE(72426), t109451, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t109458 = ({ const Value t109452 = K_53735; ({ const Value t109453[] = {({ const Value t109454 = K_53735; ({ const Value t109455[] = {({ const Value t109456 = get(K_53735, NM(198), SITE(72427)); ({ const Value t109457[] = {listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t109456, NM(302), SITE(72428), t109457, uint32_t(1)); }); }), get(get(K_53735, NM(198), SITE(72429)), NM(308), SITE(72430)), get(T5_53737, NM(398), SITE(72431))}; invoke(t109454, NM(269), SITE(72432), t109455, uint32_t(3)); }); })}; invoke(t109452, NM(268), SITE(72433), t109453, uint32_t(1)); }); }); set(c2_53738, NM(185), t109458, SITE(72434)); t109458; });
(void)({ const Value t109459 = c2_53738; invoke(t109459, NM(190), SITE(72435), nullptr, uint32_t(0)); });
return undefined;
}
// cows 15491
Value w7937(const Call& c) { (void)c;     Value K_53772 = c[0]; Value q2_53773 = c[1]; 
(void)({ const Value t109499 = K_53772; ({ const Value t109500[] = {q2_53773, TX(6671), made(SHAPE(1310), {Value(true), listed({listed({TX(6672), null}), listed({TX(6673), null}), listed({TX(6674), null}), listed({TX(6675), TX(6676)}), listed({TX(6677), TX(6676)}), listed({TX(6678), null})})})}; invoke(t109499, NM(1487), SITE(72459), t109500, uint32_t(3)); }); });
return undefined;
}
// function 16687
Value w7998(const Call& c) { (void)c;     const Value t111202 = listOf(c[0]); Value x_54271 = element(t111202, 0.0); Value y_54272 = element(t111202, 1.0); 
return listed({add(x_54271, Value(0.7)), Value((num(y_54272) - 2.2))});
}
// function 17774
Value w8067(const Call& c) { Globals& G = *now_; (void)c;     Value K_54881 = c[0]; Value i_54882 = c[1]; Value T5_54883 = c[2]; 
Value g_54884 = ({ const Value t113187 = K_54881; ({ const Value t113188[] = {Value(0.3), get(T5_54883, NM(270), SITE(74927))}; invoke(t113187, NM(34), SITE(74928), t113188, uint32_t(2)); }); }); Value P16_54885 = f140(K_54881, T5_54883, made(SHAPE(850), {g_54884})); double n3_54886 = 22.0;
for (Walk t113189(listed({Value(1.0), Value(0.0)})); t113189.next();) { Value back5_54887 = t113189.now();
{ double e_54888 = 0.0;
for (; (e_54888 < n3_54886); (e_54888 = (e_54888 + 1.0))) {
{
double a2_54889 = ({ double t113193 = ((e_54888 - (n3_54886 / 2.0)) * 25.0); (t113193 + (12.0 * num(({ const Value t113191 = T5_54883; ({ const Value t113192[] = {add(Value(1.0), back5_54887), Value(e_54888)}; invoke(t113191, NM(165), SITE(74929), t113192, uint32_t(2)); }); })))); }); double mid5_54890 = std::exp((-Jpow(((e_54888 - (n3_54886 * 0.45)) / 5.0), 2.0))); double h4_54891 = (truthy(back5_54887) ? ({ double t113198 = (26.0 + ((58.0 * mid5_54890) * num(({ const Value t113194 = T5_54883; ({ const Value t113195[] = {Value(3.0), Value(e_54888)}; invoke(t113194, NM(165), SITE(74930), t113195, uint32_t(2)); }); })))); (t113198 + (8.0 * num(({ const Value t113196 = T5_54883; ({ const Value t113197[] = {Value(4.0), Value(e_54888)}; invoke(t113196, NM(165), SITE(74931), t113197, uint32_t(2)); }); })))); }) : (12.0 + (12.0 * num(({ const Value t113199 = T5_54883; ({ const Value t113200[] = {Value(5.0), Value(e_54888)}; invoke(t113199, NM(165), SITE(74932), t113200, uint32_t(2)); }); }))))); double w_54892 = (13.0 + (11.0 * num(({ const Value t113201 = T5_54883; ({ const Value t113202[] = {add(Value(6.0), back5_54887), Value(e_54888)}; invoke(t113201, NM(165), SITE(74933), t113202, uint32_t(2)); }); })))); Value q2_54893 = ({ Value t113205 = listed({listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(168.0), Value(172.0), Value(174.0)}), listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(176.0), Value(160.0), Value(146.0)}), listed({Value(150.0), Value(160.0), Value(166.0)})}); element(t113205, double(i32((num(({ const Value t113203 = T5_54883; ({ const Value t113204[] = {add(Value(8.0), back5_54887), Value(e_54888)}; invoke(t113203, NM(165), SITE(74934), t113204, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); });
if (less(({ const Value t113206 = T5_54883; ({ const Value t113207[] = {add(Value(10.0), back5_54887), Value(e_54888)}; invoke(t113206, NM(165), SITE(74935), t113207, uint32_t(2)); }); }), Value(0.12), 0)) {
continue;
}
(void)({ const Value t113208 = P16_54885; ({ const Value t113209[] = {Value(a2_54889), Value((-4.0)), Value(w_54892), Value((h4_54891 + 4.0)), q2_54893}; invoke(t113208, NM(84), SITE(74936), t113209, uint32_t(5)); }); });
if ((!truthy(back5_54887) && less(({ const Value t113210 = T5_54883; ({ const Value t113211[] = {Value(12.0), Value(e_54888)}; invoke(t113210, NM(165), SITE(74937), t113211, uint32_t(2)); }); }), Value(0.55), 0))) {
(void)({ const Value t113212 = P16_54885; ({ const Value t113213[] = {listed({listed({Value((a2_54889 - 0.5)), Value((h4_54891 - 0.2))}), listed({Value((a2_54889 + 3.0)), Value((h4_54891 + 5.0))}), listed({Value(((a2_54889 + w_54892) - 3.0)), Value((h4_54891 + 5.0))}), listed({Value(((a2_54889 + w_54892) + 0.5)), Value((h4_54891 - 0.2))})}), ({ const Value t113214 = P16_54885; ({ const Value t113215[] = {G.TILE_483}; invoke(t113214, NM(284), SITE(74938), t113215, uint32_t(1)); }); })}; invoke(t113212, NM(280), SITE(74939), t113213, uint32_t(2)); }); });
} else {
(void)({ const Value t113216 = P16_54885; ({ const Value t113217[] = {Value((a2_54889 + (w_54892 * 0.3))), Value(h4_54891), Value((w_54892 * 0.3)), Value(2.6), q2_54893, Value(false)}; invoke(t113216, NM(84), SITE(74940), t113217, uint32_t(6)); }); });
}
(void)({ const Value t113218 = P16_54885; ({ const Value t113219[] = {Value((a2_54889 + 1.6)), Value(2.0), Value(std::floor(((w_54892 - 2.0) / 3.6))), Value(Jmax(1.0, std::floor(((h4_54891 - 4.0) / 3.4)))), Value(3.6), Value(3.4), Value(2.0), Value(1.7), ({ Value t113221 = ({ Value t113220 = get(i_54882, NM(144), SITE(74941)); add(t113220, Value(e_54888)); }); add(t113221, Value((num(back5_54887) * 40.0))); }), made(SHAPE(1294), {Value(0.94)})}; invoke(t113218, NM(289), SITE(74942), t113219, uint32_t(10)); }); });
if (truthy(({ const Value t113222 = back5_54887; !truthy(t113222) ? t113222 : Value((h4_54891 > 58.0)); }))) {
(void)({ const Value t113223 = P16_54885; ({ const Value t113224[] = {Value((a2_54889 + (w_54892 / 2.0))), Value((h4_54891 + 3.0)), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t113223, NM(292), SITE(74943), t113224, uint32_t(4)); }); });
}
}
} }
}
(void)({ const Value t113225 = P16_54885; ({ const Value t113226[] = {Value((-58.0)), Value(function(w8068, "", 0, {K_54881, T5_54883, g_54884, i_54882}, 2))}; invoke(t113225, NM(277), SITE(74944), t113226, uint32_t(2)); }); });
return undefined;
}
// function 17787
Value w8069(const Call& c) { Globals& G = *now_; (void)c;     Value K_54894 = c[0]; Value i_54895 = c[1]; Value T5_54896 = c[2]; 
Value y_54897 = ({ const Value t113228 = K_54894; ({ const Value t113229[] = {Value(0.0), get(i_54895, NM(146), SITE(74946))}; invoke(t113228, NM(329), SITE(74947), t113229, uint32_t(2)); }); });
if (less(y_54897, get(K_54894, NM(326), SITE(74948)), 1)) {
return undefined;
}
double k_54898 = double(i32((num(({ const Value t113230 = T5_54896; ({ const Value t113231[] = {Value(1.0)}; invoke(t113230, NM(165), SITE(74949), t113231, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_54899 = (less(({ const Value t113232 = T5_54896; ({ const Value t113233[] = {Value(2.0)}; invoke(t113232, NM(165), SITE(74950), t113233, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_54900 = ({ Value t113239 = get(i_54895, NM(78), SITE(74951)); add(t113239, ({ const Value t113234[] = {K_54894, Value(5200.0), Value((5.0 + (2.0 * num(({ const Value t113235 = T5_54896; ({ const Value t113236[] = {Value(3.0)}; invoke(t113235, NM(165), SITE(74952), t113236, uint32_t(1)); }); }))))), ({ const Value t113237 = T5_54896; ({ const Value t113238[] = {Value(4.0)}; invoke(t113237, NM(165), SITE(74953), t113238, uint32_t(1)); }); }), Value(dir_54899)}; call(G.run_485, undefined, t113234, uint32_t(5)); })); }); Value g_54901 = ({ const Value t113240 = K_54894; ({ const Value t113241[] = {Value(0.11), get(T5_54896, NM(270), SITE(74954))}; invoke(t113240, NM(34), SITE(74955), t113241, uint32_t(2)); }); }); Value P16_54902 = ({ Value t113245 = ({ Obj* t113242 = object(3); copyInto(t113242, T5_54896); t113242->put(NM(122), ({ const Value t113243 = K_54894; ({ const Value t113244[] = {x_54900, get(i_54895, NM(146), SITE(74956))}; invoke(t113243, NM(328), SITE(74957), t113244, uint32_t(2)); }); })); t113242->put(NM(8), y_54897); Value{t113242}; }); f140(K_54894, t113245, made(SHAPE(1333), {g_54901, Value(dir_54899)})); }); Value len2_54903 = element(listed({Value(190.0), Value(220.0), Value(150.0)}), k_54898);
if ((std::fabs((({ Value t113248 = ({ const Value t113246 = P16_54902; ({ const Value t113247[] = {Value(0.0)}; invoke(t113246, NM(122), SITE(74958), t113247, uint32_t(1)); }); }); (num(t113248) - num(get(get(K_54894, NM(84), SITE(74959)), NM(7), SITE(74960)))); }) - 300.0)) > 1500.0)) {
return undefined;
}
if ((k_54898 < 2.0)) {
{
(void)({ const Value t113249[] = {P16_54902, len2_54903, Value(13.0), ({ Value t113252 = listed({listed({Value(46.0), Value(74.0), Value(98.0)}), listed({Value(132.0), Value(56.0), Value(48.0)}), listed({Value(62.0), Value(66.0), Value(72.0)})}); element(t113252, double(i32((num(({ const Value t113250 = T5_54896; ({ const Value t113251[] = {Value(5.0)}; invoke(t113250, NM(165), SITE(74961), t113251, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(54.0), Value(46.0)})}; call(G.hull2_730, undefined, t113249, uint32_t(5)); });
(void)({ const Value t113253 = P16_54902; ({ const Value t113254[] = {Value(((-num(len2_54903)) * 0.46)), Value(13.0), Value(17.0), Value(24.0), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t113253, NM(84), SITE(74962), t113254, uint32_t(5)); }); });
(void)({ const Value t113255 = P16_54902; ({ const Value t113256[] = {Value(((-num(len2_54903)) * 0.47)), Value(34.0), Value(21.0), Value(3.4), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t113255, NM(84), SITE(74963), t113256, uint32_t(5)); }); });
(void)({ const Value t113257 = P16_54902; ({ const Value t113258[] = {Value(((-num(len2_54903)) * 0.455)), Value(18.0), Value(5.0), Value(4.0), Value(3.2), Value(4.0), Value(1.8), Value(1.6), get(i_54895, NM(144), SITE(74964))}; invoke(t113257, NM(289), SITE(74965), t113258, uint32_t(9)); }); });
(void)({ const Value t113259 = P16_54902; ({ const Value t113260[] = {Value(((-num(len2_54903)) * 0.49)), Value(13.0), Value(6.0), Value(28.0), listed({Value(168.0), Value(76.0), Value(58.0)}), Value(false)}; invoke(t113259, NM(84), SITE(74966), t113260, uint32_t(6)); }); });
if (!truthy(k_54898)) {
{ double e_54904 = 0.0;
for (; (e_54904 < 9.0); (e_54904 = (e_54904 + 1.0))) {
{
double h4_54905 = (1.0 + double(i32((num(({ const Value t113262 = T5_54896; ({ const Value t113263[] = {Value(6.0), Value(e_54904)}; invoke(t113262, NM(165), SITE(74967), t113263, uint32_t(2)); }); })) * 4.0)) | i32(0.0)));
{ double q2_54906 = 0.0;
for (; (q2_54906 < h4_54905); (q2_54906 = (q2_54906 + 1.0))) {
(void)({ const Value t113265 = P16_54902; ({ const Value t113266[] = {Value(({ double t113267 = ((-num(len2_54903)) * 0.34); (t113267 + (e_54904 * 14.4)); })), Value((13.4 + (q2_54906 * 5.0))), Value(13.4), Value(5.0), ({ Value t113271 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})}); element(t113271, double(i32((num(({ const Value t113268 = T5_54896; ({ const Value t113269[] = {Value(7.0), Value(({ double t113270 = (e_54904 * 5.0); (t113270 + q2_54906); }))}; invoke(t113268, NM(165), SITE(74968), t113269, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); }), Value(less(get(T5_54896, NM(270), SITE(74969)), Value(0.5), 1))}; invoke(t113265, NM(84), SITE(74970), t113266, uint32_t(6)); }); });
} }
}
} }
} else {
(void)({ const Value t113272 = P16_54902; ({ const Value t113273[] = {listed({listed({listed({Value(((-num(len2_54903)) * 0.34)), Value(15.6)}), listed({Value((num(len2_54903) * 0.4)), Value(15.6)})}), listed({listed({Value(0.0), Value(13.0)}), listed({Value(0.0), Value(24.0)})}), listed({listed({Value((-6.0)), Value(22.0)}), listed({Value(6.0), Value(22.0)})}), listed({listed({Value((num(len2_54903) * 0.3)), Value(13.0)}), listed({Value((num(len2_54903) * 0.3)), Value(20.0)})})}), listed({Value(176.0), Value(170.0), Value(156.0)}), Value(Jmax(0.8, (0.8 * num(get(T5_54896, NM(270), SITE(74971))))))}; invoke(t113272, NM(281), SITE(74972), t113273, uint32_t(3)); }); });
}
(void)({ const Value t113274 = P16_54902; ({ const Value t113275[] = {listed({listed({listed({Value((num(len2_54903) * 0.44)), Value(14.0)}), listed({Value((num(len2_54903) * 0.44)), Value(28.0)})})}), get(P16_54902, NM(274), SITE(74973)), Value(0.7)}; invoke(t113274, NM(281), SITE(74974), t113275, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t113276[] = {P16_54902, len2_54903, Value(11.0), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(58.0), Value(84.0), Value(112.0)})}; call(G.hull2_730, undefined, t113276, uint32_t(5)); });
(void)({ const Value t113277 = P16_54902; ({ const Value t113278[] = {Value(((-num(len2_54903)) * 0.42)), Value(11.0), Value((num(len2_54903) * 0.74)), Value(10.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t113277, NM(84), SITE(74975), t113278, uint32_t(5)); }); });
(void)({ const Value t113279 = P16_54902; ({ const Value t113280[] = {Value(((-num(len2_54903)) * 0.36)), Value(21.0), Value((num(len2_54903) * 0.6)), Value(5.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t113279, NM(84), SITE(74976), t113280, uint32_t(5)); }); });
(void)({ const Value t113281 = P16_54902; ({ const Value t113282[] = {Value(((-num(len2_54903)) * 0.4)), Value(14.0), Value(26.0), Value(2.0), Value(((num(len2_54903) * 0.72) / 26.0)), Value(4.4), Value(2.2), Value(1.8), get(i_54895, NM(144), SITE(74977)), made(SHAPE(452), {Value(1.0), Value(0.7)})}; invoke(t113281, NM(289), SITE(74978), t113282, uint32_t(10)); }); });
(void)({ const Value t113283 = P16_54902; ({ const Value t113284[] = {Value(((-num(len2_54903)) * 0.2)), Value(26.0), Value(8.0), Value(11.0), listed({Value(186.0), Value(70.0), Value(56.0)})}; invoke(t113283, NM(84), SITE(74979), t113284, uint32_t(5)); }); });
(void)({ const Value t113285 = P16_54902; ({ const Value t113286[] = {Value(((-num(len2_54903)) * 0.17)), Value(38.0), Value(1.4), Value(6.0), Value(14.0), Value(0.3), Value(8.0), listed({Value(130.0), Value(128.0), Value(126.0)})}; invoke(t113285, NM(295), SITE(74980), t113286, uint32_t(8)); }); });
}
}
(void)({ const Value t113287 = P16_54902; ({ const Value t113288[] = {Value((num(len2_54903) * 0.44)), Value(28.0), Value(1.7), G.WHITE2_478, Value(0.9)}; invoke(t113287, NM(292), SITE(74981), t113288, uint32_t(5)); }); });
(void)({ const Value t113289 = P16_54902; ({ const Value t113290[] = {Value(((-num(len2_54903)) * 0.4)), Value(38.0), Value(1.7), G.WHITE2_478, Value(0.9)}; invoke(t113289, NM(292), SITE(74982), t113290, uint32_t(5)); }); });
return undefined;
}
// canoes 19501
Value w8215(const Call& c) { Globals& G = *now_; (void)c;     Value K_55618 = c[0]; Value q2_55619 = c[1]; Value T5_55620 = c[2]; 
Value P16_55621 = f140(K_55618, T5_55620, undefined);
{ double e_55622 = 0.0;
for (; (e_55622 < 4.0); (e_55622 = (e_55622 + 1.0))) {
{
double b_55623 = (0.5 + (e_55622 * 0.55));
(void)({ const Value t114755 = P16_55621; ({ const Value t114756[] = {listed({listed({Value((-3.6)), Value((b_55623 + 0.15))}), listed({Value((-3.0)), Value(b_55623)}), listed({Value(2.8), Value(b_55623)}), listed({Value(3.4), Value((b_55623 + 0.15))}), listed({Value(2.8), Value((b_55623 + 0.34))}), listed({Value((-3.0)), Value((b_55623 + 0.34))})}), ({ Value t114757 = listed({listed({Value(190.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(178.0), Value(66.0)}), listed({Value(64.0), Value(120.0), Value(96.0)}), listed({Value(60.0), Value(104.0), Value(150.0)})}); element(t114757, e_55622); })}; invoke(t114755, NM(280), SITE(75906), t114756, uint32_t(2)); }); });
}
} }
(void)({ const Value t114758 = P16_55621; ({ const Value t114759[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.9)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.9)})})}), get(P16_55621, NM(274), SITE(75907)), Value(1.3)}; invoke(t114758, NM(281), SITE(75908), t114759, uint32_t(3)); }); });
if (truthy(({ const Value t114762 = ({ const Value t114760[] = {K_55618}; call(G.out_800, undefined, t114760, uint32_t(1)); }); !truthy(t114762) ? t114762 : ({ const Value t114761[] = {K_55618}; call(G.warm3_801, undefined, t114761, uint32_t(1)); }); }))) {
{ double e_55624 = 0.0;
for (; (e_55624 < 3.0); (e_55624 = (e_55624 + 1.0))) {
(void)({ const Value t114764 = K_55618; ({ const Value t114765[] = {({ Value t114766 = add(get(q2_55619, NM(78), SITE(75909)), Value(4.6)); add(t114766, Value((e_55624 * 1.3))); }), get(q2_55619, NM(146), SITE(75910)), ({ Obj* t114767 = object(5); copyInto(t114767, ({ const Value t114768 = K_55618; ({ const Value t114769[] = {({ Value t114770 = get(q2_55619, NM(148), SITE(75911)); add(t114770, Value(e_55624)); })}; invoke(t114768, NM(384), SITE(75912), t114769, uint32_t(1)); }); })); t114767->put(NM(101), TX(6756)); t114767->put(NM(58), TX(1283)); t114767->put(NM(152), Value((truthy(double(i32(e_55624) & i32(1.0))) ? (-1.0) : 1.0))); t114767->put(NM(87), Value(((e_55624 == 2.0) ? 0.7 : 1.0))); Value{t114767}; })}; invoke(t114764, NM(164), SITE(75913), t114765, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 19800
Value w8242(const Call& c) { (void)c;     Value __55805 = c[0]; Value e_55806 = c[1]; 
return listed({Value(((-7.0) + ((num(e_55806) * 14.0) / 24.0))), Value((3.0 - (0.3 * std::sin((num(e_55806) * 0.525)))))});
}
// lushOf 21104
Value w8288(const Call& c) { Globals& G = *now_; (void)c;     Value id_55974 = c[0]; Value doy_55975 = c[1]; Value el2_55976 = c[2]; Value here3_55977 = c[3]; Value t115672 = c[4]; if (t115672.undef()) t115672 = Value(0.0); Value up6_55978 = t115672; 
if ((!truthy(element(G.LANDS_840, id_55974)) || less(el2_55976, Value(0.08), 0))) {
return G.NONE_844;
}
Value d_55979 = (less(doy_55975, Value(170.0), 0) ? Value((num(doy_55975) - (28.0 * num(({ const Value t115673[] = {up6_55978, Value(800.0), Value(1900.0)}; call(G.ease_259, undefined, t115673, uint32_t(3)); }))))) : doy_55975);
double i_55980 = 0.0;
while ((({ double t115674 = i_55980; (t115674 < (num(lengthOf(G.YEAR_841, SITE(76459))) - 1.0)); }) && less(d_55979, element(({ Value t115675 = G.YEAR_841; element(t115675, (i_55980 + 1.0)); }), 0.0), 3))) {
(i_55980 = (i_55980 + 1.0));
}
Value a2_55981 = ({ Value t115676 = G.YEAR_841; element(t115676, i_55980); }); Value b_55982 = ({ Value t115678 = G.YEAR_841; element(t115678, ({ double t115677 = (i_55980 + 1.0); Jmin(t115677, (num(lengthOf(G.YEAR_841, SITE(76460))) - 1.0)); })); }); double t_55983 = ((less(d_55979, element(a2_55981, 0.0), 0) || equal(a2_55981, b_55982)) ? 0.0 : ({ double t115680 = (num(d_55979) - num(element(a2_55981, 0.0))); (t115680 / ({ Value t115679 = element(b_55982, 0.0); (num(t115679) - num(element(a2_55981, 0.0))); })); }));
Value wet7_55984 = ({ const Value t115681[] = {({ const Value t115682 = get(here3_55977, NM(141), SITE(76461)); truthy(t115682) ? t115682 : Value(0.0); }), Value(0.0), Value(0.25)}; call(G.ease_259, undefined, t115681, uint32_t(3)); }); double sun_55985 = ({ double t115687 = ({ Value t115686 = ({ const Value t115683[] = {el2_55976, Value(0.15), Value(0.7)}; call(G.ease_259, undefined, t115683, uint32_t(3)); }); (num(t115686) * (1.0 - num(({ const Value t115684[] = {({ const Value t115685 = get(here3_55977, NM(213), SITE(76462)); truthy(t115685) ? t115685 : Value(0.0); }), Value(0.35), Value(0.85)}; call(G.ease_259, undefined, t115684, uint32_t(3)); })))); }); (t115687 * (1.0 - num(wet7_55984))); }); double grey2_55986 = ({ double t115692 = ({ double t115690 = ((1.0 - sun_55985) * num(({ const Value t115688[] = {el2_55976, Value(0.1), Value(0.45)}; call(G.ease_259, undefined, t115688, uint32_t(3)); }))); (t115690 * num(({ const Value t115689[] = {d_55979, Value(80.0), Value(120.0)}; call(G.ease_259, undefined, t115689, uint32_t(3)); }))); }); (t115692 * (1.0 - num(({ const Value t115691[] = {d_55979, Value(230.0), Value(310.0)}; call(G.ease_259, undefined, t115691, uint32_t(3)); })))); });
return ({ const Value t115693 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t115694[] = {Value(function(w8289, "", 1, {Value(sun_55985), a2_55981, b_55982, Value(t_55983), Value(grey2_55986), wet7_55984}, 2))}; invoke(t115693, NM(16), SITE(76463), t115694, uint32_t(1)); }); });
}
// bx 21330
Value w8310(const Call& c) { (void)c;     Value x02_56064 = c[0]; Value y02_56065 = c[1]; Value x12_56066 = c[2]; Value y12_56067 = c[3]; 
return glue({TX(278), x02_56064, TX(1), y02_56065, TX(259), x12_56066, TX(1), y02_56065, TX(259), x12_56066, TX(1), y12_56067, TX(259), x02_56064, TX(1), y12_56067, TX(280)});
}
// lineTo 26164
Value w8412(const Call& c) { (void)c;   Box* ox_56494 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_56495 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_56490 = c.fn->held_()[2]; const Value B13_56492 = c.fn->held_()[3]; const Value P16_56493 = c.fn->held_()[4];  Value x_56513 = c[0]; Value y_56514 = c[1]; 
(void)({ Value t116604 = add(x_56513, ox_56494->v); f8410(t116604, add(y_56514, oy_56495->v), B13_56492, P16_56493); });
(void)({ const Value t116605 = p_56490; ({ const Value t116606[] = {add(x_56513, ox_56494->v), add(y_56514, oy_56495->v)}; invoke(t116605, NM(192), SITE(76846), t116606, uint32_t(2)); }); });
return undefined;
}
// function 26379
Value w8442(const Call& c) { (void)c;   const Value h4_56581 = c.fn->held_()[0];  Value n3_56582 = c[0]; 
return ({ const Value t116757[] = {({ const Value t116758 = h4_56581; ({ const Value t116759[] = {n3_56582, add(n3_56582, Value(2.0))}; invoke(t116758, NM(237), SITE(76965), t116759, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(691), SITE(76964)), undefined, t116757, uint32_t(2)); });
}
// rush 28801
Value w8513(const Call& c) { Globals& G = *now_; (void)c;     Value o_56771 = c[0]; 
return (equal(get(o_56771, NM(87), SITE(77150)), TX(1295)) ? Value(24.0) : add(Value(20.0), ({ Value t117146 = G.PASS2_1076; element(t117146, ({ const Value t117145[] = {o_56771}; call(G.classOf_1075, undefined, t117145, uint32_t(1)); })); })));
}
// find 30584
Value w8675(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57531 = c[0]; Value t_57532 = c[1]; Value me_57533 = c[2]; Value W9_57534 = c[3]; Value t119121 = c[4]; if (t119121.undef()) t119121 = ({ const Value t119122 = self; ({ const Value t119123[] = {o_57531, t_57532, me_57533, W9_57534}; invoke(t119122, NM(75), SITE(79240), t119123, uint32_t(4)); }); }); Value list5_57535 = t119121; 
Value E2_57536 = ({ const Value t119124 = self; ({ const Value t119125[] = {o_57531, W9_57534}; invoke(t119124, NM(1345), SITE(79241), t119125, uint32_t(2)); }); }); Value h4_57537 = ({ const Value t119126[] = {o_57531}; call(G.halfOf_1155, undefined, t119126, uint32_t(1)); }); Value z0_57538 = ({ const Value t119127 = self; ({ const Value t119128[] = {o_57531}; invoke(t119127, NM(146), SITE(79242), t119128, uint32_t(1)); }); }); Value lo_57539 = add(add(get(E2_57536, NM(612), SITE(79243)), h4_57537), Value(0.05)); double hi_57540 = ((num(get(E2_57536, NM(613), SITE(79244))) - num(h4_57537)) - 0.05);
if (less(Value(hi_57540), lo_57539, 0)) {
return null;
}
for (Walk t119129(listed({Value(G.GAP_1156), Value(G.TIGHT2_1157)})); t119129.next();) { Value gap3_57541 = t119129.now();
{
Box* best2_57542 = box(null);
Value at15_57543 = Value(function(w8676, "at15", 2, {lo_57539, Value(hi_57540), o_57531, z0_57538, h4_57537, list5_57535, gap3_57541, E2_57536, me_57533, Value(reinterpret_cast<uint64_t>(best2_57542), 0), self}, 2));
{ double l_57549 = 0.0;
for (; ({ double t119131 = l_57549; (t119131 < std::floor(num(add(get(get(E2_57536, NM(730), SITE(79245)), NM(153), SITE(79246)), Value(0.02))))); }); (l_57549 = (l_57549 + 1.0))) {
(void)({ const Value t119132[] = {Value(({ double t119134 = G.OURS_265; (t119134 + ({ double t119133 = G.LANE_264; (t119133 * l_57549); })); })), Value(0.0)}; call(at15_57543, undefined, t119132, uint32_t(2)); });
} }
{ double l_57550 = 0.0;
for (; ({ double t119136 = l_57550; (t119136 < std::floor(num(add(get(get(E2_57536, NM(730), SITE(79247)), NM(270), SITE(79248)), Value(0.02))))); }); (l_57550 = (l_57550 + 1.0))) {
(void)({ const Value t119137[] = {({ Value t119140 = ({ const Value t119138[] = {get(E2_57536, NM(730), SITE(79249))}; call(G.base_271, undefined, t119138, uint32_t(1)); }); add(t119140, Value(({ double t119139 = G.LANE_264; (t119139 * l_57550); }))); }), Value(0.0)}; call(at15_57543, undefined, t119137, uint32_t(2)); });
} }
(void)({ const Value t119141[] = {z0_57538, Value(0.0)}; call(at15_57543, undefined, t119141, uint32_t(2)); });
(void)({ const Value t119142[] = {lo_57539, Value(0.2)}; call(at15_57543, undefined, t119142, uint32_t(2)); });
(void)({ const Value t119143[] = {Value(hi_57540), Value(0.2)}; call(at15_57543, undefined, t119143, uint32_t(2)); });
for (Walk t119144(list5_57535); t119144.next();) { Value e_57551 = t119144.now();
{
(void)({ const Value t119145[] = {Value(((num(get(e_57551, NM(134), SITE(79250))) - num(h4_57537)) - num(gap3_57541))), Value(0.12)}; call(at15_57543, undefined, t119145, uint32_t(2)); });
(void)({ const Value t119146[] = {add(add(get(e_57551, NM(135), SITE(79251)), h4_57537), gap3_57541), Value(0.12)}; call(at15_57543, undefined, t119146, uint32_t(2)); });
}
}
if (truthy(best2_57542->v)) {
return best2_57542->v;
}
}
}
return null;
}
// between 31041
Value w8725(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57798 = c[0]; Value rel_57799 = c[1]; Value g_57800 = c[2]; 
Value T5_57801 = get(self, NM(566), SITE(79842)); double at15_57802 = Jmax((-0.82), num(({ const Value t119749 = T5_57801; ({ const Value t119750[] = {o_57798}; invoke(t119749, NM(451), SITE(79843), t119750, uint32_t(1)); }); }))); Value E2_57803 = ({ const Value t119751 = get(self, NM(769), SITE(79844)); ({ const Value t119752[] = {o_57798, Value(1.0)}; invoke(t119751, NM(1345), SITE(79845), t119752, uint32_t(2)); }); }); double z_57804 = ({ double t119753 = G.OURS_265; (t119753 + (G.LANE_264 * at15_57802)); }); double far7_57805 = Jmin((num(add(get(E2_57803, NM(613), SITE(79846)), Value(0.2))) - 0.95), (z_57804 + 6.0)); Value gap3_57806 = made(SHAPE(1425), {o_57798, get(self, NM(553), SITE(79847)), ({ Value t119758 = get(self, NM(553), SITE(79848)); add(t119758, ({ const Value t119754[] = {Value(({ double t119757 = ({ double t119756 = ({ double t119755 = (less(get(get(T5_57801, NM(501), SITE(79849)), NM(153), SITE(79850)), Value(1.5), 0) ? ((z_57804 + far7_57805) / 2.0) : (z_57804 + 2.4)); (t119755 - G.OURS_265); }); (t119756 / G.LANE_264); }); (t119757 - num(get(self, NM(553), SITE(79851)))); })), Value(0.0), Value(0.6)}; call(G.clamp4_256, undefined, t119754, uint32_t(3)); })); }), add(({ Value t119760 = get(T5_57801, NM(161), SITE(79852)); add(t119760, Value((num(add(({ Value t119759 = add(g_57800, get(o_57798, NM(59), SITE(79853))); add(t119759, get(T5_57801, NM(59), SITE(79854))); }), Value(4.0))) / Jmax(3.0, num(rel_57799))))); }), Value(0.3))});
(void)({ const Value t119761 = gap3_57806; set(self, NM(335), t119761, SITE(79855)); t119761; });
(void)({ const double t119762 = at15_57802; set(o_57798, NM(2806), Value(t119762), SITE(79856)); t119762; });
(void)({ const Value t119763 = get(T5_57801, NM(984), SITE(79857)); ({ const Value t119764[] = {o_57798, Value(at15_57802), Value(({ Value t119765 = get(gap3_57806, NM(1016), SITE(79858)); (num(t119765) - num(get(T5_57801, NM(161), SITE(79859)))); })), Value(true)}; invoke(t119763, NM(2074), SITE(79860), t119764, uint32_t(4)); }); });
(void)({ const double t119766 = 0.0; set(o_57798, NM(2002), Value(t119766), SITE(79861)); t119766; });
({ const Value t119767 = get(self, NM(1890), SITE(79862)); const Value t119769 = get(t119767, NM(335), SITE(79863)); const double t119770 = (num(t119769) + 1.0); set(t119767, NM(335), Value(t119770), SITE(79864)); t119770; });
(void)({ const double t119771 = 1.0; set(self, NM(2293), Value(t119771), SITE(79865)); t119771; });
(void)({ const Value t119772 = TX(390); set(self, NM(1314), t119772, SITE(79866)); t119772; });
(void)({ const Value t119773 = self; ({ const Value t119774[] = {o_57798, Value(G.LONG2_1080), TX(6925), Value(0.05)}; invoke(t119773, NM(2192), SITE(79867), t119774, uint32_t(4)); }); });
if (less(get(get(T5_57801, NM(501), SITE(79868)), NM(153), SITE(79869)), Value(1.5), 0)) {
{
for (Walk t119775(get(T5_57801, NM(210), SITE(79870))); t119775.next();) { Value e_57807 = t119775.now();
if ((((less(get(e_57807, NM(152), SITE(79871)), Value(0.0), 0) && !truthy(get(e_57807, NM(557), SITE(79872)))) && ({ Value t119776 = get(e_57807, NM(78), SITE(79873)); less(t119776, Value((num(get(T5_57801, NM(78), SITE(79874))) - 10.0)), 1); })) && ({ double t119781 = ({ Value t119777 = get(e_57807, NM(78), SITE(79875)); (num(t119777) - num(get(T5_57801, NM(78), SITE(79876)))); }); (t119781 < ({ Value t119780 = ({ Value t119778 = get(T5_57801, NM(194), SITE(79877)); add(t119778, get(e_57807, NM(194), SITE(79878))); }); (num(t119780) * (({ Value t119779 = get(gap3_57806, NM(1016), SITE(79879)); (num(t119779) - num(get(T5_57801, NM(161), SITE(79880)))); }) + 0.5)); })); }))) {
(void)({ const Value t119782 = get(T5_57801, NM(984), SITE(79881)); ({ const Value t119783[] = {e_57807, Value((-0.32)), Value((({ Value t119784 = get(gap3_57806, NM(1016), SITE(79882)); (num(t119784) - num(get(T5_57801, NM(161), SITE(79883)))); }) + 0.3)), Value(true)}; invoke(t119782, NM(2074), SITE(79884), t119783, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// last 31426
Value w8747(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_57972 = c[0]; Value dir_57973 = c[1]; 
Value e_57974 = c2_57972;
{ bool more8_57975 = true;
for (; more8_57975; ) {
{
(void)(more8_57975 = false);
for (Walk t120363(get(get(self, NM(566), SITE(80514)), NM(210), SITE(80515))); t120363.next();) { Value q2_57976 = t120363.now();
if (truthy(({ const Value t120367 = ({ const Value t120366 = ({ const bool t120365 = !equal(q2_57976, e_57974); !t120365 ? Value(t120365) : ({ const Value t120364[] = {q2_57976}; call(G.slow_1174, undefined, t120364, uint32_t(1)); }); }); !truthy(t120366) ? t120366 : Value(equal(get(q2_57976, NM(152), SITE(80516)), dir_57973)); }); !truthy(t120367) ? t120367 : Value(!truthy(get(q2_57976, NM(557), SITE(80517)))); }))) {
{
double d_57977 = (({ Value t120368 = get(q2_57976, NM(78), SITE(80518)); (num(t120368) - num(get(e_57974, NM(78), SITE(80519)))); }) * num(dir_57973));
if (((d_57977 > 0.0) && (d_57977 < 14.0))) {
{
(void)(e_57974 = q2_57976);
(void)(more8_57975 = true);
break;
}
}
}
}
}
}
} }
return e_57974;
}
// punch 33241
Value w8905(const Call& c) { Globals& G = *now_; (void)c;     Value t_58692 = c[0]; 
Value u_58693 = ({ const Value t122723[] = {Value(0.0), ({ const Value t122724[] = {Value((num(t_58692) * 7.0))}; call(G.sin2_1211, undefined, t122724, uint32_t(1)); })}; call(G.max2_1214, undefined, t122723, uint32_t(2)); });
return made(SHAPE(1466), {listed({Value((0.24 + (0.3 * num(u_58693)))), Value((-0.04))}), listed({Value((0.24 + (0.3 * num(({ const Value t122725[] = {Value(0.0), Value((-num(({ const Value t122726[] = {Value((num(t_58692) * 7.0))}; call(G.sin2_1211, undefined, t122726, uint32_t(1)); }))))}; call(G.max2_1214, undefined, t122725, uint32_t(2)); }))))), Value((-0.06))}), Value(0.1), Value((0.06 * num(({ const Value t122727[] = {Value((num(t_58692) * 7.0))}; call(G.sin2_1211, undefined, t122727, uint32_t(1)); })))), listed({listed({Value(0.18), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})})});
}
// function 36588
Value w9003(const Call& c) { (void)c;     Value u_58959 = c[0]; 
return Value(((0.062 * Jpow((1.0 - num(u_58959)), 1.1)) + 0.009));
}
// monkeyWalk 36924
Value w9006(const Call& c) { Globals& G = *now_; (void)c;     Value c2_58970 = c[0]; Value x_58971 = c[1]; Value y_58972 = c[2]; Value m3_58973 = c[3]; Value o_58974 = c[4]; 
return f954(c2_58970, x_58971, y_58972, m3_58973, o_58974, get(G.KINDS3_1303, NM(2895), SITE(83247)), 1.0);
}
// constructor 37374
Value w9035(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_59057 = c[0]; Value land2_59058 = c[1]; 
(void)({ const Value t123317 = w_59057; set(self, NM(4), t123317, SITE(83335)); t123317; });
(void)({ const Value t123318 = land2_59058; set(self, NM(79), t123318, SITE(83336)); t123318; });
(void)({ const bool t123319 = (equal(get(get(w_59057, NM(79), SITE(83337)), NM(50), SITE(83338)), TX(82)) && !truthy(get(w_59057, NM(131), SITE(83339)))); set(self, NM(356), Value(t123319), SITE(83340)); t123319; });
(void)({ const Value t123320 = listed({construct(global(NM(428), SITE(83341)), nullptr, uint32_t(0)), construct(global(NM(428), SITE(83342)), nullptr, uint32_t(0))}); set(self, NM(129), t123320, SITE(83343)); t123320; });
(void)({ const Value t123321 = listed({construct(global(NM(428), SITE(83344)), nullptr, uint32_t(0)), construct(global(NM(428), SITE(83345)), nullptr, uint32_t(0)), construct(global(NM(428), SITE(83346)), nullptr, uint32_t(0)), construct(global(NM(428), SITE(83347)), nullptr, uint32_t(0))}); set(self, NM(648), t123321, SITE(83348)); t123321; });
(void)({ const Value t123322 = (truthy(get(self, NM(356), SITE(83350))) ? construct(global(NM(488), SITE(83349)), nullptr, uint32_t(0)) : G.WHEELS_1352); set(self, NM(1473), t123322, SITE(83351)); t123322; });
return self;
}
// function 37438
Value w9044(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side7_59103 = c.fn->held_()[0]; const Value n3_59102 = c.fn->held_()[1]; const double m3_59104 = num(c.fn->held_()[2]);  Value __59111 = c[0]; Value i_59112 = c[1]; 
return ({ const Value t123418 = self; ({ const Value t123419[] = {Value(f9043(i_59112, n3_59102, m3_59104)), side7_59103}; invoke(t123418, NM(2386), SITE(83430), t123419, uint32_t(2)); }); });
}
// tracks 37519
Value w9059(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_59190 = c[0]; 
Value R5_59191 = get(({ const Value t123583 = get(self, NM(4), SITE(83547)); ({ const Value t123584[] = {X_59190}; invoke(t123583, NM(126), SITE(83548), t123584, uint32_t(1)); }); }), NM(129), SITE(83549));
return Value(!!truthy(({ Value t123586; t123586 = ({ const Value t123587 = get(R5_59191, NM(102), SITE(83550)); if (t123587.none()) goto L123585; ({ const Value t123588[] = {Value(function(w9060, "", 1, {self}, 2))}; invoke(t123587, NM(56), SITE(83551), t123588, uint32_t(1)); }); }); L123585: t123586; })));
}
// DRESS 37821
Value w9100(const Call& c) { (void)c;     Value q__59330 = c[0]; 
return Value(!!truthy(({ const Value t123873 = ({ const Value t123872 = ({ const Value t123871 = q__59330; !truthy(t123871) ? t123871 : get(q__59330, NM(209), SITE(83751)); }); !truthy(t123872) ? t123872 : get(q__59330, NM(259), SITE(83752)); }); !truthy(t123873) ? t123873 : Value(less(get(q__59330, NM(460), SITE(83753)), Value(1.1), 0)); })));
}
// clamp6 37829
Value w9106(const Call& c) { (void)c;     Value x_59338 = c[0]; Value t123903 = c[1]; if (t123903.undef()) t123903 = Value(0.0); Value a2_59339 = t123903; Value t123904 = c[2]; if (t123904.undef()) t123904 = Value(1.0); Value b_59340 = t123904; 
return (less(x_59338, a2_59339, 0) ? a2_59339 : (less(x_59338, b_59340, 1) ? b_59340 : x_59338));
}
// function 37899
Value w9119(const Call& c) { (void)c;     Value a2_59369 = c[0]; 
return ({ const bool t123964 = !truthy(get(a2_59369, NM(1073), SITE(83836))); !t123964 ? Value(t123964) : lengthOf(get(get(a2_59369, NM(769), SITE(83837)), NM(1534), SITE(83838)), SITE(83839)); });
}
// inside12 38010
Value f9133(Value S37_59405, Value k_59408) { 
return lengthOf(({ const Value t124163 = get(S37_59405, NM(210), SITE(84024)); ({ const Value t124164[] = {Value(function(w9134, "", 1, {k_59408}, 2))}; invoke(t124163, NM(53), SITE(84025), t124164, uint32_t(1)); }); }), SITE(84026));
}
// function 39540
Value w9239(const Call& c) { (void)c;   const Value t_59957 = c.fn->held_()[0];  Value e_59958 = c[0]; 
return Value(({ Value t126116 = get(e_59958, NM(84), SITE(85396)); f996(t126116, get(t_59957, NM(84), SITE(85397)), Value(0.05), Value(0.05)); }));
}
// lid 39935
Value w9261(const Call& c) { Globals& G = *now_; (void)c;     Value B13_60026 = c[0]; Value look7_60027 = c[1]; Value P16_60028 = c[2]; Value a2_60029 = c[3]; Value b_60030 = c[4]; Value y_60031 = c[5]; Value h4_60032 = c[6]; 
Value col_60033 = ({ const Value t126238[] = {get(look7_60027, NM(284), SITE(85519))}; call(P16_60028, undefined, t126238, uint32_t(1)); });
if (equal(get(look7_60027, NM(57), SITE(85520)), TX(212))) {
{
(void)({ const Value t126239 = B13_60026; ({ const Value t126240[] = {Value((num(a2_60029) - 0.4)), y_60031, Value(((num(b_60030) - num(a2_60029)) + 0.8)), Value(0.34), col_60033}; invoke(t126239, NM(250), SITE(85521), t126240, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(look7_60027, NM(57), SITE(85522)), TX(1006))) {
{
(void)({ const Value t126241 = B13_60026; ({ const Value t126242[] = {listed({listed({Value((num(a2_60029) - 0.6)), Value((num(y_60031) - 0.18))}), listed({add(a2_60029, Value(0.5)), add(y_60031, Value((num(h4_60032) * 0.9)))}), listed({Value((num(add(a2_60029, b_60030)) / 2.0)), add(y_60031, Value((num(h4_60032) * 1.15)))}), listed({Value((num(b_60030) - 0.5)), add(y_60031, Value((num(h4_60032) * 0.9)))}), listed({add(b_60030, Value(0.6)), Value((num(y_60031) - 0.18))})}), col_60033}; invoke(t126241, NM(312), SITE(85523), t126242, uint32_t(2)); }); });
Value l2_60035 = Value(array());
{ double q2_60036 = 0.0;
for (; (q2_60036 < 11.0); (q2_60036 = (q2_60036 + 1.0))) {
{
double u_60037 = (q2_60036 / 10.0);
(void)({ const Value t126244 = l2_60035; ({ const Value t126245[] = {listed({listed({Value(({ double t126246 = (num(a2_60029) - 0.4); (t126246 + (((num(b_60030) - num(a2_60029)) + 0.8) * u_60037)); })), Value((num(y_60031) - 0.12))}), listed({({ const Value t126247[] = {add(a2_60029, Value(0.7)), Value((num(b_60030) - 0.7)), Value(u_60037)}; call(G.mix3_257, undefined, t126247, uint32_t(3)); }), add(y_60031, Value((num(h4_60032) * 0.85)))})})}; invoke(t126244, NM(2), SITE(85524), t126245, uint32_t(1)); }); });
}
} }
(void)({ const Value t126248 = B13_60026; ({ const Value t126249[] = {l2_60035, Value(0.7), Value(0.35)}; invoke(t126248, NM(281), SITE(85525), t126249, uint32_t(3)); }); });
return undefined;
}
}
if (equal(get(look7_60027, NM(57), SITE(85526)), TX(970))) {
{
(void)({ const Value t126250 = B13_60026; ({ const Value t126251[] = {listed({listed({Value((num(a2_60029) - 0.8)), add(y_60031, Value(0.16))}), listed({Value((num(a2_60029) - 0.3)), y_60031}), listed({add(b_60030, Value(0.3)), y_60031}), listed({add(b_60030, Value(0.8)), add(y_60031, Value(0.16))}), listed({Value((num(b_60030) - 0.5)), add(y_60031, h4_60032)}), listed({add(a2_60029, Value(0.5)), add(y_60031, h4_60032)})}), col_60033}; invoke(t126250, NM(312), SITE(85527), t126251, uint32_t(2)); }); });
(void)({ const Value t126252 = B13_60026; ({ const Value t126253[] = {add(a2_60029, Value(0.4)), Value((num(add(y_60031, h4_60032)) - 0.06)), Value(((num(b_60030) - num(a2_60029)) - 0.8)), Value(0.14), ({ const Value t126254[] = {listed({Value(120.0), Value(56.0), Value(40.0)})}; call(P16_60028, undefined, t126254, uint32_t(1)); })}; invoke(t126252, NM(250), SITE(85528), t126253, uint32_t(5)); }); });
}
} else {
(void)({ const Value t126255 = B13_60026; ({ const Value t126256[] = {listed({listed({Value((num(a2_60029) - 0.5)), y_60031}), listed({add(a2_60029, Value(0.2)), add(y_60031, h4_60032)}), listed({Value((num(b_60030) - 0.2)), add(y_60031, h4_60032)}), listed({add(b_60030, Value(0.5)), y_60031})}), col_60033}; invoke(t126255, NM(312), SITE(85529), t126256, uint32_t(2)); }); });
}
Value l_60034 = Value(array());
{ double q2_60038 = 1.0;
for (; (q2_60038 < 4.0); (q2_60038 = (q2_60038 + 1.0))) {
(void)({ const Value t126258 = l_60034; ({ const Value t126259[] = {listed({listed({Value((num(a2_60029) - 0.3)), add(y_60031, Value(((num(h4_60032) * q2_60038) / 4.0)))}), listed({add(b_60030, Value(0.3)), add(y_60031, Value(((num(h4_60032) * q2_60038) / 4.0)))})})}; invoke(t126258, NM(2), SITE(85530), t126259, uint32_t(1)); }); });
} }
(void)({ const Value t126260 = B13_60026; ({ const Value t126261[] = {l_60034, Value(0.7), Value(0.3)}; invoke(t126260, NM(281), SITE(85531), t126261, uint32_t(3)); }); });
if ((less(get(look7_60027, NM(278), SITE(85532)), Value(0.25), 1) && equal(get(look7_60027, NM(57), SITE(85533)), TX(208)))) {
{
double s2_60039 = (0.3 * num(get(look7_60027, NM(278), SITE(85534))));
(void)({ const Value t126262 = B13_60026; ({ const Value t126263[] = {listed({listed({Value((num(a2_60029) - 0.42)), add(y_60031, Value(0.16))}), listed({add(a2_60029, Value(0.16)), add(y_60031, h4_60032)}), listed({add(a2_60029, Value(0.3)), add(add(y_60031, h4_60032), Value(s2_60039))}), listed({Value((num(b_60030) - 0.3)), add(add(y_60031, h4_60032), Value(s2_60039))}), listed({Value((num(b_60030) - 0.16)), add(y_60031, h4_60032)}), listed({add(b_60030, Value(0.42)), add(y_60031, Value(0.16))}), listed({add(b_60030, Value(0.1)), add(y_60031, Value(0.3))}), listed({({ const Value t126264[] = {a2_60029, b_60030, Value(0.7)}; call(G.mix3_257, undefined, t126264, uint32_t(3)); }), add(y_60031, Value(0.2))}), listed({({ const Value t126265[] = {a2_60029, b_60030, Value(0.45)}; call(G.mix3_257, undefined, t126265, uint32_t(3)); }), add(y_60031, Value(0.36))}), listed({({ const Value t126266[] = {a2_60029, b_60030, Value(0.2)}; call(G.mix3_257, undefined, t126266, uint32_t(3)); }), add(y_60031, Value(0.22))})}), get(look7_60027, NM(1039), SITE(85535))}; invoke(t126262, NM(312), SITE(85536), t126263, uint32_t(2)); }); });
}
}
return undefined;
}
// function 45044
Value w9403(const Call& c) { (void)c;     Value q2_60446 = c[0]; 
return Value(({ const bool t128767 = true; set(q2_60446, NM(1073), Value(t128767), SITE(87330)); t128767; }));
}
// life 45888
Value w9432(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(769), SITE(87596)), NM(1018), SITE(87597));
}
// do 46019
static Sleeper g9441(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value pose3_60572 = c[0]; Value t129296 = c[1]; if (t129296.undef()) t129296 = Value(2.0); Value secs2_60573 = t129296; Value t129297 = c[2]; if (t129297.undef()) t129297 = Value(object()); Value o_60574 = t129297; 
if (truthy(({ const bool t129298 = !truthy(get(self, NM(463), SITE(87747))); !t129298 ? Value(t129298) : get(get(self, NM(1018), SITE(87748)), NM(1064), SITE(87749)); }))) {
{
if (truthy(({ const Value t129299 = G.NOAIR_1560; ({ const Value t129300[] = {pose3_60572}; invoke(t129299, NM(58), SITE(87750), t129300, uint32_t(1)); }); }))) {
{
(void)(pose3_60572 = TX(87));
(void)(o_60574 = ({ Obj* t129301 = object(2); copyInto(t129301, o_60574); t129301->put(NM(58), ({ 0.0; undefined; })); Value{t129301}; }));
}
} else {
(void)(pose3_60572 = ({ const Value t129303 = ({ Value t129302 = G.SIP_1561; element(t129302, pose3_60572); }); truthy(t129303) ? t129303 : pose3_60572; }));
}
}
}
const Value t129304 = o_60574; needObject(t129304); Value dir_60575 = get(t129304, NM(152), SITE(87751)); Value t129305 = get(t129304, NM(3), SITE(87752)); if (t129305.undef()) t129305 = Value(90.0); Value most2_60576 = t129305; Value more8_60577 = restOf(t129304, {NM(152), NM(3)});
if ((equal(pose3_60572, TX(1016)) && equal(get(o_60574, NM(58), SITE(87753)), TX(1030)))) {
(void)({ const Value t129306 = get(self, NM(769), SITE(87754)); ({ const Value t129307[] = {TX(4497), Value((-30.0)), self, Value(0.8)}; invoke(t129306, NM(1051), SITE(87755), t129307, uint32_t(4)); }); });
}
if (truthy(dir_60575)) {
(void)({ const Value t129308 = dir_60575; set(self, NM(152), t129308, SITE(87756)); t129308; });
}
if (({ Value t129309 = get(self, NM(151), SITE(87757)); !equal(t129309, pose3_60572); })) {
(void)({ const double t129310 = 0.0; set(self, NM(160), Value(t129310), SITE(87758)); t129310; });
}
(void)({ const Value t129311 = pose3_60572; set(self, NM(151), t129311, SITE(87759)); t129311; });
Value was_60578 = Value(object());
for (Keys t129312(more8_60577); t129312.next();) { Value k_60580 = t129312.now();
{
(void)({ const Value t129313 = element(self, k_60580); put(was_60578, k_60580, t129313); t129313; });
(void)({ const Value t129314 = element(more8_60577, k_60580); put(self, k_60580, t129314); t129314; });
}
}
Value t_60579 = Value(0.0);
while ((equal(Value(kindOf(secs2_60573)), TX(143)) ? (!truthy(call(secs2_60573, undefined, nullptr, uint32_t(0))) && less(t_60579, most2_60576, 0)) : less(t_60579, secs2_60573, 0))) {
(void)(t_60579 = ({ Value t129315 = t_60579; add(t129315, (co_await Rest{undefined})); }));
}
(void)({ const Value t129316 = global(NM(51), SITE(87760)); ({ const Value t129317[] = {self, was_60578}; invoke(t129316, NM(459), SITE(87761), t129317, uint32_t(2)); }); });
if (!truthy(get(o_60574, NM(1061), SITE(87762)))) {
{
(void)({ const Value t129319 = ({ const Value t129318 = get(self, NM(492), SITE(87763)); truthy(t129318) ? t129318 : TX(88); }); set(self, NM(151), t129319, SITE(87764)); t129319; });
(void)({ const double t129320 = 0.0; set(self, NM(160), Value(t129320), SITE(87765)); t129320; });
}
}
co_return undefined;
}
Value w9441(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9441(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46269
Value w9464(const Call& c) { Globals& G = *now_; (void)c;   Box* X_60666 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value P16_60665 = c.fn->held_()[1]; const Value z_60662 = c.fn->held_()[2];  Value g_60671 = c[0]; 
return ({ const Value t129651[] = {g_60671, ({ Value t129652 = X_60666->v; add(t129652, get(P16_60665, NM(78), SITE(88034))); }), z_60662, Value(((num(({ const Value t129653[] = {g_60671}; call(G.width_1378, undefined, t129653, uint32_t(1)); })) / 2.0) + 0.3)), Value(0.5)}; call(G.near3_1567, undefined, t129651, uint32_t(5)); });
}
// function 46411
Value w9495(const Call& c) { (void)c;     Value a2_60730 = c[0]; 
return Value(!truthy(get(a2_60730, NM(1073), SITE(88208))));
}
// constructor 46478
Value w9499(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_60766 = c[0]; Value guests2_60767 = c[1]; Value t129955 = c[2]; if (t129955.undef()) t129955 = Value(object()); const Value t129956 = t129955; needObject(t129956); Value t129957 = get(t129956, NM(1309), SITE(88291)); if (t129957.undef()) t129957 = get(global(NM(14), SITE(88292)), NM(1309), SITE(88293)); Value random_60768 = t129957; 
(void)({ const Value t129958 = w_60766; set(self, NM(4), t129958, SITE(88294)); t129958; });
(void)({ const Value t129959 = guests2_60767; set(self, NM(1442), t129959, SITE(88295)); t129959; });
(void)({ const Value t129960 = random_60768; set(self, NM(1308), t129960, SITE(88296)); t129960; });
(void)({ const Value t129961 = Value(array()); set(self, NM(2932), t129961, SITE(88297)); t129961; });
(void)({ const Value t129962 = Value(array()); set(self, NM(12), t129962, SITE(88298)); t129962; });
(void)({ const Value t129963 = Value(array()); set(self, NM(585), t129963, SITE(88299)); t129963; });
(void)({ const Value t129964 = construct(global(NM(488), SITE(88300)), nullptr, uint32_t(0)); set(self, NM(2929), t129964, SITE(88301)); t129964; });
(void)({ const double t129965 = 0.0; set(self, NM(2917), Value(t129965), SITE(88302)); t129965; });
(void)({ const double t129966 = 0.0; set(self, NM(160), Value(t129966), SITE(88303)); t129966; });
(void)({ const Value t129967 = listed({Value((-9.0)), Value(9.0)}); set(self, NM(353), t129967, SITE(88304)); t129967; });
(void)({ const Value t129968 = made(SHAPE(1535), {Value(18.0), TX(36)}); set(self, NM(581), t129968, SITE(88305)); t129968; });
(void)({ const Value t129969 = Value(function(w9500, "", 0, {self}, 2)); set(guests2_60767, NM(164), t129969, SITE(88306)); t129969; });
(void)({ const Value t129970 = Value(function(w9503, "", 4, {guests2_60767, self}, 2)); set(guests2_60767, NM(2309), t129970, SITE(88307)); t129970; });
(void)({ const Value t129971 = Value(object()); set(self, NM(1978), t129971, SITE(88308)); t129971; });
(void)({ const Value t129972 = null; set(self, NM(531), t129972, SITE(88309)); t129972; });
(void)({ const Value t129973 = null; set(self, NM(1995), t129973, SITE(88310)); t129973; });
return self;
}
// startle 47533
Value w9675(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((({ Value t131752 = get(self, NM(161), SITE(89708)); equal(t131752, ({ 0.0; undefined; })); }) || less(lengthOf(get(self, NM(210), SITE(89709)), SITE(89710)), Value(4.0), 1))) {
return undefined;
}
Value k_61661 = (less(({ const Value t131753 = self; invoke(t131753, NM(1308), SITE(89711), nullptr, uint32_t(0)); }), Value(0.6), 0) ? TX(6629) : TX(6627)); Value K_61662 = element(G.KIND8_1577, k_61661); Value z_61663 = ({ const Value t131754[] = {Value(60.0), Value(130.0), ({ const Value t131755 = self; invoke(t131755, NM(1308), SITE(89712), nullptr, uint32_t(0)); })}; call(G.mix3_257, undefined, t131754, uint32_t(3)); }); double dir_61664 = (less(({ const Value t131756 = self; invoke(t131756, NM(1308), SITE(89713), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_61665 = double(i32((4.0 + (6.0 * num(({ const Value t131757 = self; invoke(t131757, NM(1308), SITE(89714), nullptr, uint32_t(0)); }))))) | i32(0.0));
(void)({ const Value t131758 = get(self, NM(210), SITE(89715)); ({ const Value t131759[] = {made(SHAPE(1556), {k_61661, K_61662, z_61663, ({ Arr* t131760 = array(2); spread(t131760, get(K_61662, NM(194), SITE(89716))); t131760->push(({ const Value t131761 = self; invoke(t131761, NM(1308), SITE(89717), nullptr, uint32_t(0)); })); const Value t131760r = call(G.mix3_257, undefined, t131760->a, uint32_t(t131760->n)); keep(t131760); t131760r; }), Value(n3_61665), add(get(K_61662, NM(490), SITE(89718)), Value(8.0)), Value(dir_61664), ({ Value t131764 = get(self, NM(78), SITE(89719)); add(t131764, ({ const Value t131762[] = {Value(6.0), Value(40.0), ({ const Value t131763 = self; invoke(t131763, NM(1308), SITE(89720), nullptr, uint32_t(0)); })}; call(G.mix3_257, undefined, t131762, uint32_t(3)); })); }), add(({ const Value t131765 = get(self, NM(4), SITE(89721)); ({ const Value t131766[] = {get(self, NM(78), SITE(89722))}; invoke(t131765, NM(42), SITE(89723), t131766, uint32_t(1)); }); }), Value(1.0)), Value(0.0), Value(0.0), Value(0.0), Value(16.0), Value(1.0), Value((num(({ const Value t131767 = self; invoke(t131767, NM(1308), SITE(89724), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(153), SITE(89725)), Value(2.6)})}; invoke(t131758, NM(2), SITE(89726), t131759, uint32_t(1)); }); });
(void)({ const Value t131768 = get(self, NM(1376), SITE(89727)); ({ const Value t131769[] = {made(SHAPE(374), {TX(7090), z_61663, Value(0.2)})}; invoke(t131768, NM(2), SITE(89728), t131769, uint32_t(1)); }); });
return undefined;
}
// function 48767
Value w9716(const Call& c) { (void)c;     Value q2_61903 = c[0]; 
return get(q2_61903, NM(122), SITE(90320));
}
// plane 49007
Value w9733(const Call& c) { Globals& G = *now_; (void)c;      
return G.plane_6723;
}
// worn2 49152
Value w9800(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61930 = c[0]; Value k_61931 = c[1]; 
double x_61932 = Jmod(num(s2_61930), G.LOOP_1631);
return Value(({ double t132571 = ({ double t132569 = (0.5 + (0.23 * num(({ const Value t132567[] = {Value(((x_61932 * 0.83) + (num(k_61931) * 2.1)))}; call(G.sin8_1623, undefined, t132567, uint32_t(1)); })))); (t132569 + (0.15 * num(({ const Value t132568[] = {Value(((x_61932 * 0.197) + (num(k_61931) * 4.3)))}; call(G.sin8_1623, undefined, t132568, uint32_t(1)); })))); }); (t132571 + (0.12 * num(({ const Value t132570[] = {Value(((x_61932 * 2.17) + (num(k_61931) * 1.3)))}; call(G.sin8_1623, undefined, t132570, uint32_t(1)); })))); }));
}
// section 49199
Value w9817(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_61960 = c[0]; 
Value i_61961 = add(({ const Value t132623[] = {Value((num(s2_61960) / G.G6_1617))}; call(G.floor4_1618, undefined, t132623, uint32_t(1)); }), Value(1.0));
while ((less(({ const Value t132624 = self; ({ const Value t132625[] = {i_61961}; invoke(t132624, NM(76), SITE(90442), t132625, uint32_t(1)); }); }), s2_61960, 1) || less(({ const Value t132626 = self; ({ const Value t132627[] = {Value(1.0), i_61961}; invoke(t132626, NM(209), SITE(90443), t132627, uint32_t(2)); }); }), Value(0.24), 0))) {
(i_61961 = Value((num(i_61961) - 1.0)));
}
return i_61961;
}
// course 51664
Value w10030(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_63303 = c[0]; Value rate_63304 = c[1]; 
double w_63305 = ({ double t135003 = (num(dt_63303) / 3600.0); (t135003 * num(({ const Value t135002[] = {rate_63304, Value(6.0), Value(16.0)}; call(G.clamp4_256, undefined, t135002, uint32_t(3)); }))); });
(void)({ const Value t135004 = self; const Value t135006 = get(t135004, NM(2971), SITE(91585)); const Value t135007 = add(t135006, Value(w_63305)); set(t135004, NM(2971), t135007, SITE(91586)); t135007; });
if (({ Value t135008 = get(self, NM(2971), SITE(91587)); less(t135008, get(self, NM(531), SITE(91588)), 0); })) {
{
if ((((equal(get(self, NM(581), SITE(91589)), TX(7112)) || equal(get(self, NM(581), SITE(91590)), TX(7113))) && !truthy(({ const Value t135009 = self; ({ const Value t135010[] = {get(self, NM(581), SITE(91591))}; invoke(t135009, NM(2825), SITE(91592), t135010, uint32_t(1)); }); }))) && less(get(self, NM(573), SITE(91593)), Value(1.0), 3))) {
(void)({ const double t135012 = ({ Value t135011 = get(self, NM(531), SITE(91594)); Jmin(num(t135011), num(add(get(self, NM(2971), SITE(91595)), Value(0.4)))); }); set(self, NM(531), Value(t135012), SITE(91596)); t135012; });
}
return undefined;
}
}
Value k_63306 = ({ const Value t135013 = self; invoke(t135013, NM(2538), SITE(91597), nullptr, uint32_t(0)); }); Value c2_63307 = ({ const Value t135014 = element(G.COURSE_1730, k_63306); truthy(t135014) ? t135014 : get(G.COURSE_1730, NM(2981), SITE(91598)); }); double come_63308 = ({ double t135017 = ({ Value t135016 = get(c2_63307, NM(2906), SITE(91599)); (num(t135016) * (0.8 + (0.5 * num(({ const Value t135015 = self; invoke(t135015, NM(1308), SITE(91600), nullptr, uint32_t(0)); }))))); }); (t135017 * ((equal(get(self, NM(581), SITE(91601)), TX(7112)) || equal(get(self, NM(581), SITE(91602)), TX(7113))) ? 0.8 : 1.0)); });
(void)({ const Value t135023 = ({ Value t135022 = ({ Value t135018 = add(get(self, NM(2971), SITE(91603)), Value(come_63308)); add(t135018, get(c2_63307, NM(134), SITE(91604))); }); add(t135022, Value(({ double t135021 = ({ Value t135019 = get(c2_63307, NM(135), SITE(91605)); (num(t135019) - num(get(c2_63307, NM(134), SITE(91606)))); }); (t135021 * num(({ const Value t135020 = self; invoke(t135020, NM(1308), SITE(91607), nullptr, uint32_t(0)); }))); }))); }); set(self, NM(531), t135023, SITE(91608)); t135023; });
(void)({ const Value t135024 = self; ({ const Value t135025[] = {k_63306, Value(((come_63308 * 3600.0) / num(({ const Value t135026[] = {rate_63304, Value(6.0), Value(16.0)}; call(G.clamp4_256, undefined, t135026, uint32_t(3)); }))))}; invoke(t135024, NM(396), SITE(91609), t135025, uint32_t(2)); }); });
return undefined;
}
// when 52268
Value w10067(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63524 = c[0]; 
return ({ const Value t135879[] = {get(q2_63524, NM(159), SITE(92350)), Value(0.55), Value(0.9)}; call(G.ease_259, undefined, t135879, uint32_t(3)); });
}
// launch 52335
Value w10079(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63558 = c[0]; Value k_63559 = c[1]; 
Value R5_63560 = element(G.RATES2_1759, k_63559); Value r_63561 = get(self, NM(1308), SITE(92453)); Value z_63562 = ({ const Value t135975[] = {element(get(R5_63560, NM(146), SITE(92454)), 0.0), element(get(R5_63560, NM(146), SITE(92455)), 1.0), call(r_63561, undefined, nullptr, uint32_t(0))}; call(G.mix3_257, undefined, t135975, uint32_t(3)); }); double m3_63563 = ({ Value t135976 = get(K_63558, NM(208), SITE(92456)); (num(t135976) / num(add(z_63562, get(K_63558, NM(319), SITE(92457))))); }); Value L3_63564 = ({ Value t135980 = get(K_63558, NM(78), SITE(92458)); add(t135980, Value((({ Value t135979 = get(get(K_63558, NM(84), SITE(92459)), NM(7), SITE(92460)); (num(t135979) - num(({ const Value t135977 = K_63558; ({ const Value t135978[] = {get(K_63558, NM(78), SITE(92461)), z_63562}; invoke(t135977, NM(328), SITE(92462), t135978, uint32_t(2)); }); }))); }) / m3_63563))); }); Value Q6_63565 = ({ Value t135984 = get(K_63558, NM(78), SITE(92463)); add(t135984, Value((({ Value t135983 = get(K_63558, NM(332), SITE(92464)); (num(t135983) - num(({ const Value t135981 = K_63558; ({ const Value t135982[] = {get(K_63558, NM(78), SITE(92465)), z_63562}; invoke(t135981, NM(328), SITE(92466), t135982, uint32_t(2)); }); }))); }) / m3_63563))); }); double W9_63566 = (num(Q6_63565) - num(L3_63564)); double wd_63567 = (less(get(get(K_63558, NM(158), SITE(92467)), NM(307), SITE(92468)), Value(0.0), 1) ? (-1.0) : 1.0); Value v_63568 = ({ const Value t135985 = get(get(K_63558, NM(159), SITE(92469)), NM(194), SITE(92470)); truthy(t135985) ? t135985 : Value(0.0); });
if (truthy(({ const Value t135987 = ({ const Value t135986 = get(K_63558, NM(446), SITE(92471)); !truthy(t135986) ? t135986 : get(R5_63560, NM(971), SITE(92472)); }); !truthy(t135987) ? t135987 : Value(less(z_63562, Value(45.0), 0)); }))) {
return null;
}
double sp_63569 = ({ double t135988 = Jmax(5.0, std::fabs(num(get(get(K_63558, NM(158), SITE(92473)), NM(307), SITE(92474))))); (t135988 * num(get(R5_63560, NM(208), SITE(92475)))); });
double rel_63570 = ((wd_63567 * sp_63569) - num(v_63568));
double s2_63571 = ((rel_63570 < 0.0) ? (-1.0) : 1.0);
(void)(rel_63570 = (s2_63571 * num(({ const Value t135989[] = {Value(std::fabs(rel_63570)), Value((W9_63566 / 13.0)), Value((W9_63566 / num(get(R5_63560, NM(566), SITE(92476)))))}; call(G.clamp4_256, undefined, t135989, uint32_t(3)); }))));
Value X_63572 = ((s2_63571 < 0.0) ? add(Q6_63565, Value(3.0)) : Value((num(L3_63564) - 3.0)));
Value e_63573 = made(SHAPE(1618), {k_63559, z_63562, X_63572, add(Value(rel_63570), v_63568), Value(rel_63570), Value(s2_63571), Value(wd_63567), Value(0.0), Value(({ double t135994 = (({ const Value t135990 = self; const Value t135992 = get(t135990, NM(153), SITE(92477)); const double t135993 = (num(t135992) + 1.0); set(t135990, NM(153), Value(t135993), SITE(92478)); t135993; }) * 7.0); (t135994 + double(i32((num(call(r_63561, undefined, nullptr, uint32_t(0))) * 900.0)) | i32(0.0))); })), (truthy(get(R5_63560, NM(971), SITE(92481))) ? Value(0.0) : ({ const Value t135995[] = {get(R5_63560, NM(3002), SITE(92479)), get(R5_63560, NM(3003), SITE(92480)), call(r_63561, undefined, nullptr, uint32_t(0))}; call(G.mix3_257, undefined, t135995, uint32_t(3)); })), call(r_63561, undefined, nullptr, uint32_t(0)), Value(({ double t135996 = (less(call(r_63561, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0); (t135996 * (1.5 + (3.0 * num(call(r_63561, undefined, nullptr, uint32_t(0)))))); }))});
(void)({ const Value t135997 = get(self, NM(210), SITE(92482)); ({ const Value t135998[] = {e_63573}; invoke(t135997, NM(2), SITE(92483), t135998, uint32_t(1)); }); });
return e_63573;
}
// function 53585
Value w10182(const Call& c) { (void)c;   const Value R5_64151 = c.fn->held_()[0];  Value i_64206 = c[0]; 
return element(get(R5_64151, NM(1429), SITE(93982)), i_64206);
}
// creeper 54472
Value w10253(const Call& c) { (void)c;     Value p_65016 = c[0]; 
for (Walk t139188(listed({Value(0.1), Value(0.5), Value(0.92)})); t139188.next();) { Value a2_65017 = t139188.now();
(void)({ const Value t139189 = p_65016; ({ const Value t139190[] = {a2_65017, Value(0.028), Value(0.028), TX(552)}; invoke(t139189, NM(150), SITE(95032), t139190, uint32_t(4)); }); });
}
(void)({ const Value t139191 = p_65016; ({ const Value t139192[] = {Value(0.0), Value(0.055), Value(1.02), Value(0.035), TX(7173), Value(1.0), Value(0.015)}; invoke(t139191, NM(165), SITE(95033), t139192, uint32_t(7)); }); });
(void)({ const Value t139193 = p_65016; ({ const Value t139194[] = {Value(0.02), Value(0.09), Value(0.22), Value(0.045), TX(4204), Value(1.0), Value(0.02)}; invoke(t139193, NM(165), SITE(95034), t139194, uint32_t(7)); }); });
return undefined;
}
// function 55015
Value w10316(const Call& c) { (void)c;   const Value p_65229 = c.fn->held_()[0];  const Value t139926 = listOf(c[0]); Value a2_65230 = element(t139926, 0.0); Value r_65231 = element(t139926, 1.0); 
(void)({ const Value t139927 = p_65229; ({ const Value t139928[] = {a2_65230, Value((-num(r_65231))), Value(0.028), Value((num(r_65231) * 2.0)), TX(4128)}; invoke(t139927, NM(165), SITE(95429), t139928, uint32_t(5)); }); });
(void)({ const Value t139929 = p_65229; ({ const Value t139930[] = {listed({listed({add(a2_65230, Value(0.009)), Value((-num(r_65231)))}), listed({add(a2_65230, Value(0.009)), r_65231})}), TX(1740), Value(0.004)}; invoke(t139929, NM(210), SITE(95430), t139930, uint32_t(3)); }); });
(void)({ const Value t139931 = p_65229; ({ const Value t139932[] = {listed({listed({add(a2_65230, Value(0.019)), Value((-num(r_65231)))}), listed({add(a2_65230, Value(0.019)), r_65231})}), TX(1740), Value(0.004)}; invoke(t139931, NM(210), SITE(95431), t139932, uint32_t(3)); }); });
return undefined;
}
// hill2 64217
Value f10676(Value b_67173, Value base10_67163, Value V5_67157, Value z_67162, Value soft9_67160, Value low9_67158, Value more8_67159, double R5_67168) { Globals& G = *now_; 
return ({ Value t144375 = ({ const Value t144372[] = {Value((num(base10_67163) - 1.5)), add(V5_67157, Value(3.0)), ({ const Value t144373[] = {b_67173, Value(80.0), Value(200.0)}; call(G.ease_259, undefined, t144373, uint32_t(3)); })}; call(G.mix3_257, undefined, t144372, uint32_t(3)); }); add(t144375, Value(({ double t144374 = (1.0 - std::exp(((-Jmax(0.0, ((num(z_67162) - Jmax(70.0, num(b_67173))) - 20.0))) / num(soft9_67160)))); (t144374 * num(add(low9_67158, Value((num(more8_67159) * R5_67168))))); }))); });
}
// flagthrower 65102
Value w10776(const Call& c) { Globals& G = *now_; (void)c;     Value K_67593 = c[0]; Value q2_67594 = c[1]; Value T5_67595 = c[2]; 
if (!truthy(({ const Value t145148[] = {K_67593}; call(G.out4_2148, undefined, t145148, uint32_t(1)); }))) {
return undefined;
}
double u_67596 = (Jmod(num(get(K_67593, NM(161), SITE(98652))), 4.2) / 4.2); double up6_67597 = (1.9 + (7.0 * Jmax(0.0, std::sin((Jmin(1.0, (u_67596 * 1.3)) * M_PI))))); double t_67598 = (num(get(K_67593, NM(161), SITE(98653))) * 7.0); Value P16_67599 = f140(K_67593, T5_67595, undefined); double s2_67600 = 0.6;
(void)({ const Value t145149[] = {K_67593, q2_67594, Value(0.0), made(SHAPE(1669), {TX(1308), Value(1.0), TX(6761), TX(7551)})}; call(G.one3_2151, undefined, t145149, uint32_t(4)); });

(void)({ const Value t145150 = P16_67599; ({ const Value t145151[] = {listed({f10777((-s2_67600), (-s2_67600), t_67598, up6_67597), f10777(s2_67600, (-s2_67600), t_67598, up6_67597), f10777(s2_67600, s2_67600, t_67598, up6_67597), f10777((-s2_67600), s2_67600, t_67598, up6_67597)}), listed({Value(196.0), Value(46.0), Value(42.0)})}; invoke(t145150, NM(280), SITE(98654), t145151, uint32_t(2)); }); });
(void)({ const Value t145152 = P16_67599; ({ const Value t145153[] = {listed({f10777((-0.13), (-0.4), t_67598, up6_67597), f10777(0.13, (-0.4), t_67598, up6_67597), f10777(0.13, 0.4, t_67598, up6_67597), f10777((-0.13), 0.4, t_67598, up6_67597)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t145152, NM(280), SITE(98655), t145153, uint32_t(3)); }); });
(void)({ const Value t145154 = P16_67599; ({ const Value t145155[] = {listed({f10777((-0.4), (-0.13), t_67598, up6_67597), f10777(0.4, (-0.13), t_67598, up6_67597), f10777(0.4, 0.13, t_67598, up6_67597), f10777((-0.4), 0.13, t_67598, up6_67597)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t145154, NM(280), SITE(98656), t145155, uint32_t(3)); }); });
{ double e_67604 = 0.0;
for (; (e_67604 < 4.0); (e_67604 = (e_67604 + 1.0))) {
(void)({ const Value t145157[] = {K_67593, q2_67594, Value((4.0 + e_67604)), made(SHAPE(231), {Value((-1.0))}), Value((e_67604 + 1.0))}; call(G.one3_2151, undefined, t145157, uint32_t(5)); });
} }
return undefined;
}
// function 65515
Value w10817(const Call& c) { (void)c;     Value e_67766 = c[0]; 
return Value(less(get(get(e_67766, NM(158), SITE(98862)), NM(42), SITE(98863)), Value(1700.0), 0));
}
// cypress 65606
Value w10819(const Call& c) { (void)c;     Value set8_67770 = c[0]; Value h4_67771 = c[1]; Value S37_67772 = c[2]; 
return ({ const Value t145491[] = {Value(4.0), Value(function(w10820, "", 1, {h4_67771}, 2))}; call(set8_67770, undefined, t145491, uint32_t(2)); });
}
// lines 65787
Value w10844(const Call& c) { (void)c;   const Value c2_67843 = c.fn->held_()[0]; const Value X_67844 = c.fn->held_()[1]; const Value Y_67845 = c.fn->held_()[2]; const Value ink2_67841 = c.fn->held_()[3]; const Value x_67838 = c.fn->held_()[4]; const Value m3_67840 = c.fn->held_()[5]; const Value dir_67842 = c.fn->held_()[6]; const Value y_67839 = c.fn->held_()[7];  Value l_67852 = c[0]; Value col_67853 = c[1]; Value w_67854 = c[2]; 
(void)({ const Value t145725 = c2_67843; invoke(t145725, NM(186), SITE(99007), nullptr, uint32_t(0)); });
for (Walk t145726(l_67852); t145726.next();) { Value q2_67856 = t145726.now();
{ double i_67857 = 0.0;
for (; ({ double t145728 = i_67857; less(Value(t145728), lengthOf(q2_67856, SITE(99008)), 0); }); (i_67857 = (i_67857 + 1.0))) {
(void)({ const Value t145729 = c2_67843; const Value t145730 = element(t145729, (truthy(i_67857) ? TX(134) : TX(135))); ({ const Value t145731[] = {f10841(element(element(q2_67856, i_67857), 0.0), x_67838, m3_67840, dir_67842), Value(f10842(element(element(q2_67856, i_67857), 1.0), y_67839, m3_67840))}; call(t145730, t145729, t145731, uint32_t(2)); }); });
} }
}
(void)({ const Value t145733 = ({ const Value t145732 = col_67853; truthy(t145732) ? t145732 : ink2_67841; }); set(c2_67843, NM(185), t145733, SITE(99009)); t145733; });
Value o_67855 = get(c2_67843, NM(189), SITE(99010));
(void)({ const Value t145735 = ({ const Value t145734 = w_67854; truthy(t145734) ? t145734 : o_67855; }); set(c2_67843, NM(189), t145735, SITE(99011)); t145735; });
(void)({ const Value t145736 = c2_67843; invoke(t145736, NM(190), SITE(99012), nullptr, uint32_t(0)); });
(void)({ const Value t145737 = o_67855; set(c2_67843, NM(189), t145737, SITE(99013)); t145737; });
return undefined;
}
// drivein 66756
Value w10911(const Call& c) { Globals& G = *now_; (void)c;     Value K_68266 = c[0]; Value i_68267 = c[1]; Value T5_68268 = c[2]; 
const Value t146860 = T5_68268; needObject(t146860); Value r_68269 = get(t146860, NM(165), SITE(99624)); const Value t146861 = K_68266; needObject(t146861); Value c2_68270 = get(t146861, NM(167), SITE(99625)); Value css12_68271 = get(t146861, NM(268), SITE(99626)); Value L3_68272 = get(t146861, NM(198), SITE(99627)); Value time_68273 = get(t146861, NM(161), SITE(99628)); Value P16_68274 = ({ const Value t146862[] = {K_68266, get(T5_68268, NM(122), SITE(99629)), add(get(T5_68268, NM(8), SITE(99630)), Value(1.0)), get(T5_68268, NM(270), SITE(99631)), get(T5_68268, NM(49), SITE(99632))}; call(G.pen4_2184, undefined, t146862, uint32_t(5)); }); double W9_68275 = 24.0; double H6_68276 = 11.0; double b_68277 = 5.0; double on13_68278 = ({ Value t146864 = ({ const Value t146863[] = {get(L3_68272, NM(230), SITE(99633)), Value(0.5), Value(0.8)}; call(G.ease_259, undefined, t146863, uint32_t(3)); }); (num(t146864) * (less(get(get(K_68266, NM(158), SITE(99634)), NM(141), SITE(99635)), Value(0.5), 0) ? 1.0 : 0.0)); });
(void)({ const double t146865 = 0.9; set(c2_68270, NM(189), Value(t146865), SITE(99636)); t146865; });
(void)({ const Value t146866 = P16_68274; ({ const Value t146867[] = {({ const Value t146870 = ({ const Value t146868 = listed({Value((-10.0)), Value((-5.0)), Value(0.0), Value(5.0), Value(10.0)}); ({ const Value t146869[] = {Value(function(w10912, "", 1, {Value(b_68277)}, 2))}; invoke(t146868, NM(16), SITE(99637), t146869, uint32_t(1)); }); }); ({ const Value t146871[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-5.0)), Value(b_68277)})}), listed({listed({Value(5.0), Value(b_68277)}), listed({Value(10.0), Value(0.0)})})})}; invoke(t146870, NM(418), SITE(99638), t146871, uint32_t(1)); }); }), get(T5_68268, NM(49), SITE(99639)), Value(1.0)}; invoke(t146866, NM(281), SITE(99640), t146867, uint32_t(3)); }); });
(void)({ const Value t146872 = P16_68274; ({ const Value t146873[] = {Value(((-W9_68275) / 2.0)), Value(b_68277), Value(W9_68275), Value(H6_68276), (truthy(on13_68278) ? ({ const Value t146874[] = {listed({Value(16.0), Value(20.0), Value(30.0)})}; call(css12_68271, undefined, t146874, uint32_t(1)); }) : ({ const Value t146875 = T5_68268; ({ const Value t146876[] = {listed({Value(218.0), Value(212.0), Value(198.0)})}; invoke(t146875, NM(275), SITE(99641), t146876, uint32_t(1)); }); }))}; invoke(t146872, NM(84), SITE(99642), t146873, uint32_t(5)); }); });
if ((on13_68278 > 0.05)) {
{
(void)({ const Value t146877 = c2_68270; invoke(t146877, NM(35), SITE(99643), nullptr, uint32_t(0)); });
(void)({ const Value t146878 = c2_68270; invoke(t146878, NM(186), SITE(99644), nullptr, uint32_t(0)); });
(void)({ const Value t146879 = c2_68270; ({ const Value t146880[] = {add(({ const Value t146881 = P16_68274; ({ const Value t146882[] = {Value(((-W9_68275) / 2.0))}; invoke(t146881, NM(122), SITE(99645), t146882, uint32_t(1)); }); }), Value(1.0)), add(({ const Value t146883 = P16_68274; ({ const Value t146884[] = {Value((b_68277 + H6_68276))}; invoke(t146883, NM(276), SITE(99646), t146884, uint32_t(1)); }); }), Value(1.0)), Value(((W9_68275 * num(get(T5_68268, NM(270), SITE(99647)))) - 2.0)), Value(((H6_68276 * num(get(T5_68268, NM(270), SITE(99648)))) - 2.0))}; invoke(t146879, NM(250), SITE(99649), t146880, uint32_t(4)); }); });
(void)({ const Value t146885 = c2_68270; invoke(t146885, NM(322), SITE(99650), nullptr, uint32_t(0)); });
Value n3_68280 = ({ double t146886 = std::floor((num(time_68273) / 7.0)); add(Value(t146886), get(i_68267, NM(144), SITE(99651))); }); double k_68281 = Jmod(num(n3_68280), 4.0); double u_68282 = Jmod((num(time_68273) / 7.0), 1.0); Value g_68283 = ({ const Value t146887 = c2_68270; ({ const Value t146888[] = {Value(0.0), ({ const Value t146889 = P16_68274; ({ const Value t146890[] = {Value((b_68277 + H6_68276))}; invoke(t146889, NM(276), SITE(99652), t146890, uint32_t(1)); }); }), Value(0.0), ({ const Value t146891 = P16_68274; ({ const Value t146892[] = {Value(b_68277)}; invoke(t146891, NM(276), SITE(99653), t146892, uint32_t(1)); }); })}; invoke(t146887, NM(300), SITE(99654), t146888, uint32_t(4)); }); }); Value col_68284 = element(listed({listed({listed({Value(62.0), Value(96.0), Value(150.0)}), listed({Value(236.0), Value(176.0), Value(110.0)})}), listed({listed({Value(26.0), Value(34.0), Value(66.0)}), listed({Value(98.0), Value(84.0), Value(130.0)})}), listed({listed({Value(178.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(206.0), Value(130.0)})}), listed({listed({Value(60.0), Value(120.0), Value(130.0)}), listed({Value(190.0), Value(214.0), Value(190.0)})})}), k_68281);
(void)({ const Value t146893 = g_68283; ({ const Value t146894[] = {Value(0.0), ({ const Value t146895[] = {element(col_68284, 0.0), Value(on13_68278)}; call(css12_68271, undefined, t146895, uint32_t(2)); })}; invoke(t146893, NM(45), SITE(99655), t146894, uint32_t(2)); }); });
(void)({ const Value t146896 = g_68283; ({ const Value t146897[] = {Value(1.0), ({ const Value t146898[] = {element(col_68284, 1.0), Value(on13_68278)}; call(css12_68271, undefined, t146898, uint32_t(2)); })}; invoke(t146896, NM(45), SITE(99656), t146897, uint32_t(2)); }); });
(void)({ const Value t146899 = g_68283; set(c2_68270, NM(27), t146899, SITE(99657)); t146899; });
(void)({ const Value t146900 = c2_68270; ({ const Value t146901[] = {({ const Value t146902 = P16_68274; ({ const Value t146903[] = {Value((-12.0))}; invoke(t146902, NM(122), SITE(99658), t146903, uint32_t(1)); }); }), ({ const Value t146904 = P16_68274; ({ const Value t146905[] = {Value((b_68277 + H6_68276))}; invoke(t146904, NM(276), SITE(99659), t146905, uint32_t(1)); }); }), Value((W9_68275 * num(get(T5_68268, NM(270), SITE(99660))))), Value((H6_68276 * num(get(T5_68268, NM(270), SITE(99661)))))}; invoke(t146900, NM(46), SITE(99662), t146901, uint32_t(4)); }); });
Value B13_68285 = ({ const Value t146906[] = {listed({Value(20.0), Value(18.0), Value(24.0)}), Value(0.92)}; call(css12_68271, undefined, t146906, uint32_t(2)); });
if ((k_68281 == 0.0)) {
{
(void)({ const Value t146907 = P16_68274; ({ const Value t146908[] = {listed({listed({Value((-12.0)), Value(b_68277)}), listed({Value((-12.0)), Value((b_68277 + 3.0))}), listed({Value((-6.0)), Value((b_68277 + 5.5))}), listed({Value((-3.0)), Value((b_68277 + 3.0))}), listed({Value(2.0), Value((b_68277 + 6.4))}), listed({Value(6.0), Value((b_68277 + 3.0))}), listed({Value(12.0), Value((b_68277 + 4.4))}), listed({Value(12.0), Value(b_68277)})}), B13_68285, Value(false)}; invoke(t146907, NM(280), SITE(99663), t146908, uint32_t(3)); }); });
(void)({ const Value t146909 = P16_68274; ({ const Value t146910[] = {Value(4.0), Value((b_68277 + 8.0)), Value(1.2), ({ const Value t146911[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(on13_68278)}; call(css12_68271, undefined, t146911, uint32_t(2)); })}; invoke(t146909, NM(267), SITE(99664), t146910, uint32_t(4)); }); });
}
} else {
if ((k_68281 == 1.0)) {
{
(void)({ const Value t146912 = P16_68274; ({ const Value t146913[] = {Value(((-3.4) + u_68282)), Value((b_68277 + 6.0)), Value(1.7), B13_68285}; invoke(t146912, NM(267), SITE(99665), t146913, uint32_t(4)); }); });
(void)({ const Value t146914 = P16_68274; ({ const Value t146915[] = {Value((2.6 - u_68282)), Value((b_68277 + 5.6)), Value(1.6), B13_68285}; invoke(t146914, NM(267), SITE(99666), t146915, uint32_t(4)); }); });
(void)({ const Value t146916 = P16_68274; ({ const Value t146917[] = {listed({listed({Value(((-6.0) + u_68282)), Value(b_68277)}), listed({Value(((-5.0) + u_68282)), Value((b_68277 + 4.4))}), listed({Value(((-1.6) + u_68282)), Value((b_68277 + 4.4))}), listed({Value(((-1.0) + u_68282)), Value(b_68277)})}), B13_68285, Value(false)}; invoke(t146916, NM(280), SITE(99667), t146917, uint32_t(3)); }); });
(void)({ const Value t146918 = P16_68274; ({ const Value t146919[] = {listed({listed({Value((0.6 - u_68282)), Value(b_68277)}), listed({Value((1.2 - u_68282)), Value((b_68277 + 4.0))}), listed({Value((4.4 - u_68282)), Value((b_68277 + 4.0))}), listed({Value((5.4 - u_68282)), Value(b_68277)})}), B13_68285, Value(false)}; invoke(t146918, NM(280), SITE(99668), t146919, uint32_t(3)); }); });
}
} else {
if ((k_68281 == 2.0)) {
{
(void)({ const Value t146920 = B13_68285; set(c2_68270, NM(27), t146920, SITE(99669)); t146920; });
(void)({ const Value t146921 = c2_68270; ({ const Value t146922[] = {({ const Value t146923 = P16_68274; ({ const Value t146924[] = {Value((-12.0))}; invoke(t146923, NM(122), SITE(99670), t146924, uint32_t(1)); }); }), ({ const Value t146925 = P16_68274; ({ const Value t146926[] = {Value((b_68277 + 2.0))}; invoke(t146925, NM(276), SITE(99671), t146926, uint32_t(1)); }); }), Value((W9_68275 * num(get(T5_68268, NM(270), SITE(99672))))), Value((2.0 * num(get(T5_68268, NM(270), SITE(99673)))))}; invoke(t146921, NM(46), SITE(99674), t146922, uint32_t(4)); }); });
(void)({ Value t146931 = ({ const Value t146927 = P16_68274; ({ const Value t146928[] = {Value(((-9.0) + (17.0 * u_68282)))}; invoke(t146927, NM(122), SITE(99675), t146928, uint32_t(1)); }); }); Value t146932 = ({ const Value t146929 = P16_68274; ({ const Value t146930[] = {Value((b_68277 + 1.8))}; invoke(t146929, NM(276), SITE(99676), t146930, uint32_t(1)); }); }); double t146933 = (2.2 * num(get(T5_68268, NM(270), SITE(99677)))); f978(c2_68270, TX(1326), t146931, t146932, Value(t146933), made(SHAPE(1686), {Value(1.0), Value((num(time_68273) * 9.0)), B13_68285, B13_68285})); });
(void)({ const Value t146934 = P16_68274; ({ const Value t146935[] = {Value(((-8.9) + (17.0 * u_68282))), Value((b_68277 + 7.4)), Value(0.6), B13_68285}; invoke(t146934, NM(267), SITE(99678), t146935, uint32_t(4)); }); });
(void)({ const Value t146936 = P16_68274; ({ const Value t146937[] = {listed({listed({Value(((-9.5) + (17.0 * u_68282))), Value((b_68277 + 5.0))}), listed({Value(((-9.2) + (17.0 * u_68282))), Value((b_68277 + 7.0))}), listed({Value(((-8.6) + (17.0 * u_68282))), Value((b_68277 + 7.0))}), listed({Value(((-8.3) + (17.0 * u_68282))), Value((b_68277 + 5.0))})}), B13_68285, Value(false)}; invoke(t146936, NM(280), SITE(99679), t146937, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t146938 = P16_68274; ({ const Value t146939[] = {listed({listed({Value(((-3.0) + (2.0 * u_68282))), Value((b_68277 + 7.0))}), listed({Value(((-1.0) + (2.0 * u_68282))), Value((b_68277 + 8.4))}), listed({Value((1.0 + (2.0 * u_68282))), Value((b_68277 + 8.4))}), listed({Value((3.0 + (2.0 * u_68282))), Value((b_68277 + 7.0))}), listed({Value((1.0 + (2.0 * u_68282))), Value((b_68277 + 6.4))}), listed({Value(((-1.0) + (2.0 * u_68282))), Value((b_68277 + 6.4))})}), B13_68285, Value(false)}; invoke(t146938, NM(280), SITE(99680), t146939, uint32_t(3)); }); });
(void)({ const Value t146940 = P16_68274; ({ const Value t146941[] = {listed({listed({Value(((-1.0) + (2.0 * u_68282))), Value((b_68277 + 6.4))}), listed({Value((1.0 + (2.0 * u_68282))), Value((b_68277 + 6.4))}), listed({Value((3.0 + (2.0 * u_68282))), Value(b_68277)}), listed({Value(((-3.0) + (2.0 * u_68282))), Value(b_68277)})}), ({ const Value t146942[] = {listed({Value(240.0), Value(255.0), Value(210.0)}), Value(0.5)}; call(css12_68271, undefined, t146942, uint32_t(2)); }), Value(false)}; invoke(t146940, NM(280), SITE(99681), t146941, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t146943 = c2_68270; invoke(t146943, NM(40), SITE(99682), nullptr, uint32_t(0)); });
(void)({ const Value t146944[] = {K_68266, get(T5_68268, NM(122), SITE(99683)), ({ const Value t146945 = P16_68274; ({ const Value t146946[] = {Value(b_68277)}; invoke(t146945, NM(276), SITE(99684), t146946, uint32_t(1)); }); }), Value((26.0 * num(get(T5_68268, NM(270), SITE(99685))))), listed({Value(150.0), Value(170.0), Value(210.0)}), Value(((0.2 * on13_68278) * (0.8 + (0.2 * num(({ const Value t146947[] = {Value(4.0), Value(1.0), Value((num(time_68273) * 5.0))}; call(G.noise_261, undefined, t146947, uint32_t(3)); }))))))}; call(G.glow2_2185, undefined, t146944, uint32_t(6)); });
}
}
if ((on13_68278 > 0.3)) {
{
{ double e_68286 = 0.0;
for (; (e_68286 < 7.0); (e_68286 = (e_68286 + 1.0))) {
if (less(({ const Value t146949[] = {Value((20.0 + e_68286))}; call(r_68269, undefined, t146949, uint32_t(1)); }), Value(0.85), 0)) {
{
double x_68287 = ({ double t146950 = (num(get(i_68267, NM(78), SITE(99686))) - 22.0); (t146950 + (e_68286 * 7.0)); });
(void)({ const Value t146951 = K_68266; ({ const Value t146952[] = {made(SHAPE(1321), {({ Value t146954 = listed({TX(2055), TX(1631), TX(2148), TX(2150), TX(6699)}); element(t146954, double(i32((num(({ const Value t146953[] = {Value((30.0 + e_68286))}; call(r_68269, undefined, t146953, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value(x_68287), Value(((e_68286 < 4.0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t146956 = listed({TX(2059), TX(2056), TX(711), TX(7586)}); element(t146956, double(i32((num(({ const Value t146955[] = {Value((40.0 + e_68286))}; call(r_68269, undefined, t146955, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0)}), Value((num(get(i_68267, NM(146), SITE(99687))) - 9.0)), Value(function(w10913, "", 1, {K_68266, i_68267}, 2))}; invoke(t146951, NM(1515), SITE(99688), t146952, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t146957 = P16_68274; ({ const Value t146958[] = {Value(17.0), Value(0.0), Value(0.3), Value(6.0), ({ const Value t146959 = T5_68268; ({ const Value t146960[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t146959, NM(275), SITE(99689), t146960, uint32_t(1)); }); })}; invoke(t146957, NM(84), SITE(99690), t146958, uint32_t(5)); }); });
(void)({ const Value t146961 = P16_68274; ({ const Value t146962[] = {Value(13.7), Value(4.8), Value(6.9), Value(2.9), ({ const Value t146963 = T5_68268; ({ const Value t146964[] = {listed({Value(164.0), Value(62.0), Value(50.0)})}; invoke(t146963, NM(275), SITE(99691), t146964, uint32_t(1)); }); })}; invoke(t146961, NM(84), SITE(99692), t146962, uint32_t(5)); }); });
(void)({ const Value t146965[] = {K_68266, P16_68274, TX(7596), Value(17.15), Value(5.6), Value(1.6), get(G.NEON2_2181, NM(1045), SITE(99693)), ({ const Value t146966[] = {K_68266, get(i_68267, NM(144), SITE(99694))}; call(G.flick_2188, undefined, t146966, uint32_t(2)); })}; call(G.neonText_2187, undefined, t146965, uint32_t(8)); });
return undefined;
}
// freight 66922
Value w10928(const Call& c) { Globals& G = *now_; (void)c;     Value K_68359 = c[0]; Value i_68360 = c[1]; Value T5_68361 = c[2]; 
const Value t147285 = K_68359; needObject(t147285); Value c2_68362 = get(t147285, NM(167), SITE(99913)); Value css12_68363 = get(t147285, NM(268), SITE(99914)); Value L3_68364 = get(t147285, NM(198), SITE(99915)); const Value t147286 = T5_68361; needObject(t147286); Value r_68365 = get(t147286, NM(165), SITE(99916)); const Value t147287 = f67(i_68360, get(K_68359, NM(161), SITE(99917))); needObject(t147287); Value X02_68366 = get(t147287, NM(7), SITE(99918)); Value dir_68367 = get(t147287, NM(152), SITE(99919)); Value n3_68368 = get(t147287, NM(153), SITE(99920)); Value span7_68369 = get(t147287, NM(195), SITE(99921)); double engines_68370 = (2.0 + double(i32((num(({ const Value t147288[] = {Value(5.0)}; call(r_68365, undefined, t147288, uint32_t(1)); })) * 3.0)) | i32(0.0))); double L1_68371 = 20.4; Value z_68372 = get(i_68360, NM(146), SITE(99922)); double m3_68373 = ({ Value t147289 = get(K_68359, NM(208), SITE(99923)); (num(t147289) / num(add(z_68372, get(K_68359, NM(319), SITE(99924))))); }); Value kind3_68374 = (less(({ const Value t147291[] = {Value(6.0)}; call(r_68365, undefined, t147291, uint32_t(1)); }), Value(0.6), 0) ? TX(261) : (less(({ const Value t147290[] = {Value(6.0)}; call(r_68365, undefined, t147290, uint32_t(1)); }), Value(0.8), 0) ? TX(7613) : TX(7614))); double W9_68375 = (L1_68371 * m3_68373);
double first3_68376 = (std::floor(((less(dir_68367, Value(0.0), 1) ? (num(X02_68366) - num(({ Value t147295 = get(K_68359, NM(78), SITE(99925)); add(t147295, Value((({ Value t147294 = get(K_68359, NM(332), SITE(99926)); (num(t147294) - num(({ const Value t147292 = K_68359; ({ const Value t147293[] = {get(K_68359, NM(78), SITE(99927)), z_68372}; invoke(t147292, NM(328), SITE(99928), t147293, uint32_t(2)); }); }))); }) / m3_68373))); }))) : (({ Value t147299 = get(K_68359, NM(78), SITE(99929)); (num(t147299) - (({ Value t147298 = ({ const Value t147296 = K_68359; ({ const Value t147297[] = {get(K_68359, NM(78), SITE(99930)), z_68372}; invoke(t147296, NM(328), SITE(99931), t147297, uint32_t(2)); }); }); (num(t147298) - num(get(get(K_68359, NM(84), SITE(99932)), NM(7), SITE(99933)))); }) / m3_68373)); }) - num(X02_68366))) / (L1_68371 + 0.8))) - 2.0);
(void)(first3_68376 = Jmax(0.0, first3_68376));
(void)({ const double t147300 = 0.7; set(c2_68362, NM(189), Value(t147300), SITE(99934)); t147300; });
Value cont_68377 = ({ const Value t147301 = listed({listed({Value(156.0), Value(64.0), Value(50.0)}), listed({Value(58.0), Value(92.0), Value(128.0)}), listed({Value(84.0), Value(120.0), Value(92.0)}), listed({Value(188.0), Value(148.0), Value(76.0)}), listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(126.0), Value(78.0), Value(60.0)}), listed({Value(70.0), Value(74.0), Value(82.0)})}); ({ const Value t147302[] = {Value(function(w10929, "", 1, {T5_68361}, 2))}; invoke(t147301, NM(16), SITE(99935), t147302, uint32_t(1)); }); }); Value steel_68378 = ({ const Value t147303 = T5_68361; ({ const Value t147304[] = {listed({Value(62.0), Value(60.0), Value(60.0)})}; invoke(t147303, NM(275), SITE(99936), t147304, uint32_t(1)); }); });
{ double j_68380 = first3_68376;
for (; less(Value(j_68380), n3_68368, 0); (j_68380 = (j_68380 + 1.0))) {
{
double wx_68381 = (num(X02_68366) - ((num(dir_68367) * j_68380) * (L1_68371 + 0.8))); Value x_68382 = ({ const Value t147306 = K_68359; ({ const Value t147307[] = {Value(wx_68381), z_68372}; invoke(t147306, NM(328), SITE(99937), t147307, uint32_t(2)); }); });
if ((less(dir_68367, Value(0.0), 1) ? less(x_68382, Value((num(get(get(K_68359, NM(84), SITE(99938)), NM(7), SITE(99939))) - W9_68375)), 0) : less(x_68382, add(get(K_68359, NM(332), SITE(99940)), Value(W9_68375)), 1))) {
break;
}
if ((less(dir_68367, Value(0.0), 1) ? less(x_68382, add(get(K_68359, NM(332), SITE(99941)), Value(W9_68375)), 1) : less(x_68382, Value((num(get(get(K_68359, NM(84), SITE(99942)), NM(7), SITE(99943))) - W9_68375)), 0))) {
continue;
}
if (({ double t147308 = std::fabs((wx_68381 - num(get(i_68360, NM(78), SITE(99944))))); (t147308 > ((num(span7_68369) / 2.0) - 60.0)); })) {
continue;
}
(void)({ const double t147310 = (1.0 - num(({ const Value t147309[] = {Value(std::fabs((wx_68381 - num(get(i_68360, NM(78), SITE(99945)))))), Value(((num(span7_68369) / 2.0) - 460.0)), Value(((num(span7_68369) / 2.0) - 60.0))}; call(G.ease_259, undefined, t147309, uint32_t(3)); }))); set(c2_68362, NM(30), Value(t147310), SITE(99946)); t147310; });
double y_68383 = (num(({ const Value t147311 = K_68359; ({ const Value t147312[] = {({ const Value t147313 = get(K_68359, NM(79), SITE(99947)); ({ const Value t147314[] = {Value(wx_68381), z_68372}; invoke(t147313, NM(54), SITE(99948), t147314, uint32_t(2)); }); }), z_68372}; invoke(t147311, NM(329), SITE(99949), t147312, uint32_t(2)); }); })) - (0.5 * m3_68373)); Value P16_68384 = ({ const Value t147315[] = {K_68359, x_68382, Value(y_68383), Value(m3_68373), get(T5_68361, NM(49), SITE(99950)), dir_68367}; call(G.pen4_2184, undefined, t147315, uint32_t(6)); }); double h4_68385 = (L1_68371 / 2.0);
if ((j_68380 < engines_68370)) {
{
(void)({ const Value t147316 = P16_68384; ({ const Value t147317[] = {Value((-h4_68385)), Value(0.5), Value(L1_68371), Value(0.9), steel_68378}; invoke(t147316, NM(84), SITE(99951), t147317, uint32_t(5)); }); });
(void)({ const Value t147318 = P16_68384; ({ const Value t147319[] = {listed({listed({Value((-h4_68385)), Value(1.4)}), listed({Value((-h4_68385)), Value(4.0)}), listed({Value((h4_68385 - 4.6)), Value(4.0)}), listed({Value((h4_68385 - 4.4)), Value(4.5)}), listed({Value((h4_68385 - 2.0)), Value(4.5)}), listed({Value((h4_68385 - 1.6)), Value(3.0)}), listed({Value((h4_68385 - 0.2)), Value(2.7)}), listed({Value((h4_68385 - 0.2)), Value(1.4)})}), ({ const Value t147320 = T5_68361; ({ const Value t147321[] = {listed({Value(196.0), Value(104.0), Value(48.0)})}; invoke(t147320, NM(275), SITE(99952), t147321, uint32_t(1)); }); })}; invoke(t147318, NM(280), SITE(99953), t147319, uint32_t(2)); }); });
(void)({ const Value t147322 = P16_68384; ({ const Value t147323[] = {Value((-h4_68385)), Value(1.4), Value((L1_68371 - 0.2)), Value(0.7), ({ const Value t147324 = T5_68361; ({ const Value t147325[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t147324, NM(275), SITE(99954), t147325, uint32_t(1)); }); }), Value(false)}; invoke(t147322, NM(84), SITE(99955), t147323, uint32_t(6)); }); });
(void)({ const Value t147326 = P16_68384; ({ const Value t147327[] = {Value((h4_68385 - 3.8)), Value(3.2), Value(1.6), Value(0.8), ({ const Value t147328[] = {G.BLACK8_2179, Value(0.7)}; call(css12_68363, undefined, t147328, uint32_t(2)); }), Value(false)}; invoke(t147326, NM(84), SITE(99956), t147327, uint32_t(6)); }); });
if ((m3_68373 > 1.0)) {
(void)({ const Value t147329 = P16_68384; ({ const Value t147330[] = {listed({listed({listed({Value(((-h4_68385) + 1.0)), Value(3.5)}), listed({Value((h4_68385 - 5.4)), Value(3.5)})})}), ({ const Value t147331[] = {G.BLACK8_2179, Value(0.3)}; call(css12_68363, undefined, t147331, uint32_t(2)); }), Value(0.7)}; invoke(t147329, NM(281), SITE(99957), t147330, uint32_t(3)); }); });
}
if (!truthy(j_68380)) {
{
(void)({ const Value t147333 = ({ const Value t147332[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L3_68364, NM(230), SITE(99958))))))}; call(css12_68363, undefined, t147332, uint32_t(2)); }); set(c2_68362, NM(27), t147333, SITE(99959)); t147333; });
(void)({ const Value t147334 = c2_68362; ({ const Value t147335[] = {Value((num(({ const Value t147336 = P16_68384; ({ const Value t147337[] = {Value((h4_68385 - 0.9))}; invoke(t147336, NM(122), SITE(99960), t147337, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t147338 = P16_68384; ({ const Value t147339[] = {Value(3.2)}; invoke(t147338, NM(276), SITE(99961), t147339, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t147334, NM(46), SITE(99962), t147335, uint32_t(4)); }); });
if (less(get(L3_68364, NM(230), SITE(99963)), Value(0.01), 1)) {
(void)({ const Value t147340[] = {K_68359, ({ const Value t147341 = P16_68384; ({ const Value t147342[] = {Value(h4_68385)}; invoke(t147341, NM(122), SITE(99964), t147342, uint32_t(1)); }); }), ({ const Value t147343 = P16_68384; ({ const Value t147344[] = {Value(3.0)}; invoke(t147343, NM(276), SITE(99965), t147344, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L3_68364, NM(230), SITE(99966)))))}; call(G.glow2_2185, undefined, t147340, uint32_t(6)); });
}
}
}
}
} else {
if ((equal(kind3_68374, TX(261)) || (Jmod(j_68380, 9.0) < 3.0))) {
{
(void)({ const Value t147345 = P16_68384; ({ const Value t147346[] = {Value((-h4_68385)), Value(0.5), Value(L1_68371), Value(0.5), steel_68378, Value(false)}; invoke(t147345, NM(84), SITE(99967), t147346, uint32_t(6)); }); });
Value a2_68386 = ({ const Value t147347[] = {Value((10.0 + j_68380))}; call(r_68365, undefined, t147347, uint32_t(1)); }); bool one9_68387 = less(a2_68386, Value(0.16), 0);
(void)({ const Value t147348 = P16_68384; ({ const Value t147349[] = {Value(((-h4_68385) + 0.7)), Value(0.8), Value((L1_68371 - 1.4)), Value(2.6), element(cont_68377, double(i32((num(({ const Value t147350[] = {Value((20.0 + j_68380))}; call(r_68365, undefined, t147350, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t147348, NM(84), SITE(99968), t147349, uint32_t(5)); }); });
if (!one9_68387) {
(void)({ const Value t147351 = P16_68384; ({ const Value t147352[] = {Value((((-h4_68385) + 0.7) + (less(a2_68386, Value(0.4), 0) ? 2.6 : 0.0))), Value(3.4), Value(((L1_68371 - 1.4) - (less(a2_68386, Value(0.4), 0) ? 5.2 : 0.0))), Value(2.7), element(cont_68377, double(i32((num(({ const Value t147353[] = {Value((60.0 + j_68380))}; call(r_68365, undefined, t147353, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t147351, NM(84), SITE(99969), t147352, uint32_t(5)); }); });
}
}
} else {
if (equal(kind3_68374, TX(7613))) {
{
(void)({ const Value t147354 = P16_68384; ({ const Value t147355[] = {Value((-h4_68385)), Value(0.5), Value(L1_68371), Value(0.5), steel_68378, Value(false)}; invoke(t147354, NM(84), SITE(99970), t147355, uint32_t(6)); }); });
(void)({ const Value t147356 = P16_68384; ({ const Value t147357[] = {listed({listed({Value(((-h4_68385) + 1.0)), Value(1.4)}), listed({Value(((-h4_68385) + 1.0)), Value(3.6)}), listed({Value(((-h4_68385) + 2.0)), Value(4.1)}), listed({Value((h4_68385 - 2.0)), Value(4.1)}), listed({Value((h4_68385 - 1.0)), Value(3.6)}), listed({Value((h4_68385 - 1.0)), Value(1.4)}), listed({Value((h4_68385 - 2.0)), Value(1.0)}), listed({Value(((-h4_68385) + 2.0)), Value(1.0)})}), element(cont_68377, (truthy(Jmod(j_68380, 5.0)) ? 6.0 : 4.0))}; invoke(t147356, NM(280), SITE(99971), t147357, uint32_t(2)); }); });
(void)({ const Value t147358 = P16_68384; ({ const Value t147359[] = {Value((-1.0)), Value(4.1), Value(2.0), Value(0.5), steel_68378, Value(false)}; invoke(t147358, NM(84), SITE(99972), t147359, uint32_t(6)); }); });
}
} else {
(void)({ const Value t147360 = P16_68384; ({ const Value t147361[] = {listed({listed({Value(((-h4_68385) + 0.4)), Value(4.3)}), listed({Value((h4_68385 - 0.4)), Value(4.3)}), listed({Value((h4_68385 - 0.4)), Value(2.0)}), listed({Value((h4_68385 - 3.0)), Value(0.8)}), listed({Value(((-h4_68385) + 3.0)), Value(0.8)}), listed({Value(((-h4_68385) + 0.4)), Value(2.0)})}), element(cont_68377, (truthy(Jmod(j_68380, 4.0)) ? 4.0 : 5.0))}; invoke(t147360, NM(280), SITE(99973), t147361, uint32_t(2)); }); });
}
}
}
(void)({ const Value t147362 = steel_68378; set(c2_68362, NM(27), t147362, SITE(99974)); t147362; });
(void)({ const Value t147363 = c2_68362; ({ const Value t147364[] = {Value((num(({ const Value t147365 = P16_68384; ({ const Value t147366[] = {Value(0.0)}; invoke(t147365, NM(122), SITE(99975), t147366, uint32_t(1)); }); })) - (0.42 * W9_68375))), Value((y_68383 - (0.5 * m3_68373))), Value((0.14 * W9_68375)), Value((0.7 * m3_68373))}; invoke(t147363, NM(46), SITE(99976), t147364, uint32_t(4)); }); });
(void)({ const Value t147367 = c2_68362; ({ const Value t147368[] = {add(({ const Value t147369 = P16_68384; ({ const Value t147370[] = {Value(0.0)}; invoke(t147369, NM(122), SITE(99977), t147370, uint32_t(1)); }); }), Value((0.28 * W9_68375))), Value((y_68383 - (0.5 * m3_68373))), Value((0.14 * W9_68375)), Value((0.7 * m3_68373))}; invoke(t147367, NM(46), SITE(99978), t147368, uint32_t(4)); }); });
}
} }
(void)({ const double t147371 = 1.0; set(c2_68362, NM(30), Value(t147371), SITE(99979)); t147371; });
return undefined;
}
// devil 67202
Value w10973(const Call& c) { Globals& G = *now_; (void)c;     Value K_68600 = c[0]; Value q2_68601 = c[1]; Value T5_68602 = c[2]; 
const Value t147942 = K_68600; needObject(t147942); Value c2_68603 = get(t147942, NM(167), SITE(100397)); double u_68604 = Jmod(num(({ double t147945 = (num(get(K_68600, NM(161), SITE(100398))) * 0.035); add(Value(t147945), ({ const Value t147943 = T5_68602; ({ const Value t147944[] = {Value(1.0)}; invoke(t147943, NM(165), SITE(100399), t147944, uint32_t(1)); }); })); })), 1.0); Value X_68605 = add(get(q2_68601, NM(78), SITE(100400)), Value(((u_68604 - 0.5) * 260.0))); const Value t147948 = listOf(({ const Value t147946 = T5_68602; ({ const Value t147947[] = {X_68605}; invoke(t147946, NM(54), SITE(100401), t147947, uint32_t(1)); }); })); Value x_68606 = element(t147948, 0.0); Value y_68607 = element(t147948, 1.0); double life_68608 = ({ Value t147951 = ({ const Value t147949[] = {Value(u_68604), Value(0.0), Value(0.15)}; call(G.ease_259, undefined, t147949, uint32_t(3)); }); (num(t147951) * (1.0 - num(({ const Value t147950[] = {Value(u_68604), Value(0.8), Value(1.0)}; call(G.ease_259, undefined, t147950, uint32_t(3)); })))); }); double H6_68609 = ({ double t147954 = (26.0 + (40.0 * num(({ const Value t147952 = T5_68602; ({ const Value t147953[] = {Value(2.0)}; invoke(t147952, NM(165), SITE(100402), t147953, uint32_t(1)); }); })))); (t147954 * num(get(T5_68602, NM(270), SITE(100403)))); }); Value dust2_68610 = ({ const Value t147955 = K_68600; ({ const Value t147956[] = {({ const Value t147957 = K_68600; ({ const Value t147958[] = {get(q2_68601, NM(146), SITE(100404)), ({ const Value t147959 = get(K_68600, NM(198), SITE(100405)); ({ const Value t147960[] = {listed({Value(206.0), Value(172.0), Value(130.0)})}; invoke(t147959, NM(302), SITE(100406), t147960, uint32_t(1)); }); })}; invoke(t147957, NM(318), SITE(100407), t147958, uint32_t(2)); }); }), get(get(K_68600, NM(198), SITE(100408)), NM(308), SITE(100409)), Value(0.22)}; invoke(t147955, NM(269), SITE(100410), t147956, uint32_t(3)); }); }); double n3_68611 = 26.0;
{ double j_68612 = 0.0;
for (; (j_68612 < n3_68611); (j_68612 = (j_68612 + 1.0))) {
{
double v_68613 = (j_68612 / n3_68611); double w_68614 = ({ double t147963 = ((1.6 + ((9.0 * v_68613) * v_68613)) + (1.2 * std::sin(({ double t147962 = (j_68612 * 1.7); (t147962 + (num(get(K_68600, NM(161), SITE(100411))) * 3.0)); })))); (t147963 * num(get(T5_68602, NM(270), SITE(100412)))); }); double sway2_68615 = ({ double t147965 = (({ double t147964 = (std::sin(((num(get(K_68600, NM(161), SITE(100413))) * 0.7) + (v_68613 * 3.2))) * 5.0); (t147964 * num(get(T5_68602, NM(270), SITE(100414)))); }) * v_68613); (t147965 + (((v_68613 * v_68613) * 9.0) * num(get(T5_68602, NM(270), SITE(100415))))); }); double a2_68616 = ({ double t147966 = (num(get(K_68600, NM(161), SITE(100416))) * 6.0); (t147966 - (j_68612 * 0.8)); });
(void)({ const Value t147969 = ({ const Value t147967 = K_68600; ({ const Value t147968[] = {dust2_68610, Value(((0.3 * life_68608) * (1.0 - (v_68613 * 0.72))))}; invoke(t147967, NM(268), SITE(100417), t147968, uint32_t(2)); }); }); set(c2_68603, NM(27), t147969, SITE(100418)); t147969; });
(void)({ const Value t147970 = c2_68603; invoke(t147970, NM(186), SITE(100419), nullptr, uint32_t(0)); });
(void)({ const Value t147971 = c2_68603; ({ const Value t147972[] = {add(add(x_68606, Value(sway2_68615)), Value(((std::cos(a2_68616) * w_68614) * 0.28))), Value((num(y_68607) - (v_68613 * H6_68609))), Value(w_68614), Value(Jmax(1.4, ((H6_68609 / n3_68611) * 1.2))), Value((0.1 * std::sin(a2_68616))), Value(0.0), Value(G.TAU35_2176)}; invoke(t147971, NM(187), SITE(100420), t147972, uint32_t(7)); }); });
(void)({ const Value t147973 = c2_68603; invoke(t147973, NM(188), SITE(100421), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t147976 = ({ const Value t147974 = K_68600; ({ const Value t147975[] = {dust2_68610, Value((0.3 * life_68608))}; invoke(t147974, NM(268), SITE(100422), t147975, uint32_t(2)); }); }); set(c2_68603, NM(27), t147976, SITE(100423)); t147976; });
(void)({ const Value t147977 = c2_68603; invoke(t147977, NM(186), SITE(100424), nullptr, uint32_t(0)); });
(void)({ const Value t147978 = c2_68603; ({ const Value t147979[] = {x_68606, y_68607, Value((7.0 * num(get(T5_68602, NM(270), SITE(100425))))), Value((1.7 * num(get(T5_68602, NM(270), SITE(100426))))), Value(0.0), Value(0.0), Value(G.TAU35_2176)}; invoke(t147978, NM(187), SITE(100427), t147979, uint32_t(7)); }); });
(void)({ const Value t147980 = c2_68603; invoke(t147980, NM(188), SITE(100428), nullptr, uint32_t(0)); });
return undefined;
}
// badlands 67604
Value w11012(const Call& c) { Globals& G = *now_; (void)c;     Value X_68809 = c[0]; Value z_68810 = c[1]; Value base10_68811 = c[2]; Value k_68812 = c[3]; Value sd_68813 = c[4]; 
double off3_68814 = Jmax(0.0, (num(z_68810) - 36.0)); double R5_68815 = (0.5 + (0.5 * num(({ const Value t148444[] = {sd_68813, add(Value(1430.0), k_68812), Value((num(X_68809) / ((num(z_68810) * 0.9) + 300.0)))}; call(G.noise_261, undefined, t148444, uint32_t(3)); }))));
if (less(z_68810, Value(60.0), 0)) {
return base10_68811;
}
if (less(z_68810, Value(5000.0), 1)) {
return ({ const Value t148446 = ({ const Value t148445[] = {Value(300.0), Value(900.0), Value(9000.0)}; call(G.range2_2243, undefined, t148445, uint32_t(3)); }); ({ const Value t148447[] = {X_68809, z_68810, base10_68811, k_68812, sd_68813}; call(t148446, undefined, t148447, uint32_t(5)); }); });
}
Value on13_68816 = ({ const Value t148448[] = {({ const Value t148449[] = {sd_68813, Value((1435.0 + (less(z_68810, Value(1200.0), 1) ? 1.0 : 0.0))), Value((num(X_68809) / (900.0 + (num(z_68810) * 0.4))))}; call(G.noise_261, undefined, t148449, uint32_t(3)); }), Value((-0.34)), Value(0.1)}; call(G.ease_259, undefined, t148448, uint32_t(3)); }); double w_68817 = (less(z_68810, Value(120.0), 0) ? 26.0 : ((num(z_68810) * 0.16) + 22.0)); double h4_68818 = (less(z_68810, Value(120.0), 0) ? 3.0 : (less(z_68810, Value(200.0), 0) ? 8.0 : (less(z_68810, Value(300.0), 0) ? 19.0 : (less(z_68810, Value(600.0), 0) ? 36.0 : (less(z_68810, Value(1200.0), 0) ? 62.0 : (less(z_68810, Value(2400.0), 0) ? 96.0 : 140.0))))));
return ({ Value t148452 = add(base10_68811, Value((off3_68814 * 0.004))); add(t148452, Value((({ double t148451 = ((h4_68818 * 0.1) + (h4_68818 * num(({ const Value t148450[] = {sd_68813, Value((1770.0 + (num(k_68812) * 3.0))), X_68809, Value(w_68817)}; call(G.cone3_2242, undefined, t148450, uint32_t(4)); })))); (t148451 * (0.12 + (0.88 * num(on13_68816)))); }) * (0.6 + (0.5 * R5_68815))))); });
}
// lightLine 68031
Value w11043(const Call& c) { Globals& G = *now_; (void)c;     Value K_68937 = c[0]; Value P16_68938 = c[1]; Value l_68939 = c[2]; Value q2_68940 = c[3]; Value t148602 = c[4]; if (t148602.undef()) t148602 = Value(1.6); Value w_68941 = t148602; 
if (equal(Value(kindOf(q2_68940)), TX(1856))) {
return ({ ({ const bool t148604 = less(get(get(K_68937, NM(198), SITE(100728)), NM(230), SITE(100729)), Value(0.02), 0); t148604 ? Value(t148604) : ({ const Value t148603[] = {K_68937, P16_68938, Value(function(w11044, "", 2, {l_68939, q2_68940, w_68941}, 2))}; call(G.alive_1969, undefined, t148603, uint32_t(3)); }); }); undefined; });
}
Value d_68942 = get(get(K_68937, NM(198), SITE(100730)), NM(230), SITE(100731));
if (less(d_68942, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t148605 = P16_68938; ({ const Value t148606[] = {l_68939, ({ const Value t148607 = K_68937; ({ const Value t148608[] = {q2_68940, Value((0.24 * num(d_68942)))}; invoke(t148607, NM(268), SITE(100732), t148608, uint32_t(2)); }); }), Value((num(w_68941) * 3.0))}; invoke(t148605, NM(281), SITE(100733), t148606, uint32_t(3)); }); });
(void)({ const Value t148609 = P16_68938; ({ const Value t148610[] = {l_68939, ({ const Value t148611 = K_68937; ({ const Value t148612[] = {({ const Value t148613 = K_68937; ({ const Value t148614[] = {q2_68940, G.WHITE2_478, Value(0.3)}; invoke(t148613, NM(269), SITE(100734), t148614, uint32_t(3)); }); }), Value((0.92 * num(d_68942)))}; invoke(t148611, NM(268), SITE(100735), t148612, uint32_t(2)); }); }), w_68941}; invoke(t148609, NM(281), SITE(100736), t148610, uint32_t(3)); }); });
return undefined;
}
// function 70537
Value w11235(const Call& c) { (void)c;     Value a2_69899 = c[0]; 
return listed({listed({Value((num(a2_69899) * 0.8)), Value(21.0)}), listed({Value((num(a2_69899) * 1.2)), Value(27.0)})});
}
// sunkcar 71089
Value w11305(const Call& c) { Globals& G = *now_; (void)c;     Value K_70292 = c[0]; Value q2_70293 = c[1]; Value T5_70294 = c[2]; 
Value P16_70295 = f140(K_70292, T5_70294, made(SHAPE(231), {Value((less(({ const Value t151915 = T5_70294; ({ const Value t151916[] = {Value(1.0)}; invoke(t151915, NM(165), SITE(102770), t151916, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t151917 = get(K_70292, NM(167), SITE(102771)); invoke(t151917, NM(35), SITE(102772), nullptr, uint32_t(0)); });
(void)({ const Value t151918 = get(K_70292, NM(167), SITE(102773)); invoke(t151918, NM(186), SITE(102774), nullptr, uint32_t(0)); });
(void)({ const Value t151919 = get(K_70292, NM(167), SITE(102775)); ({ const Value t151920[] = {Value((num(get(T5_70294, NM(7), SITE(102776))) - 90.0)), Value((num(get(T5_70294, NM(8), SITE(102777))) - 200.0)), Value(180.0), Value(201.0)}; invoke(t151919, NM(250), SITE(102778), t151920, uint32_t(4)); }); });
(void)({ const Value t151921 = get(K_70292, NM(167), SITE(102779)); invoke(t151921, NM(322), SITE(102780), nullptr, uint32_t(0)); });
(void)({ const Value t151922 = get(K_70292, NM(167), SITE(102781)); ({ const Value t151923[] = {get(T5_70294, NM(7), SITE(102782)), get(T5_70294, NM(8), SITE(102783))}; invoke(t151922, NM(207), SITE(102784), t151923, uint32_t(2)); }); });
(void)({ const Value t151924 = get(K_70292, NM(167), SITE(102785)); ({ const Value t151925[] = {Value((0.16 * num(get(P16_70295, NM(152), SITE(102786)))))}; invoke(t151924, NM(654), SITE(102787), t151925, uint32_t(1)); }); });
(void)({ const Value t151926 = get(K_70292, NM(167), SITE(102788)); ({ const Value t151927[] = {Value((-num(get(T5_70294, NM(7), SITE(102789))))), Value((-num(get(T5_70294, NM(8), SITE(102790)))))}; invoke(t151926, NM(207), SITE(102791), t151927, uint32_t(2)); }); });
(void)({ const Value t151928 = P16_70295; ({ const Value t151929[] = {listed({listed({Value((-2.5)), Value((-0.6))}), listed({Value((-2.4)), Value(0.5)}), listed({Value((-1.4)), Value(0.62)}), listed({Value((-1.0)), Value(1.2)}), listed({Value(0.9), Value(1.16)}), listed({Value(1.3), Value(0.55)}), listed({Value(2.5), Value(0.3)}), listed({Value(2.5), Value((-0.6))})}), listed({Value(150.0), Value(96.0), Value(70.0)})}; invoke(t151928, NM(280), SITE(102792), t151929, uint32_t(2)); }); });
(void)({ const Value t151930 = P16_70295; ({ const Value t151931[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value((-0.7)), Value(1.05)}), listed({Value(0.7), Value(1.02)}), listed({Value(0.96), Value(0.58)})}), listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t151930, NM(280), SITE(102793), t151931, uint32_t(2)); }); });
(void)({ const Value t151932 = get(K_70292, NM(167), SITE(102794)); invoke(t151932, NM(40), SITE(102795), nullptr, uint32_t(0)); });
(void)({ const Value t151933 = P16_70295; ({ const Value t151934[] = {listed({listed({listed({Value((-3.0)), Value(0.02)}), listed({Value(3.0), Value(0.02)})})}), ({ const Value t151935 = K_70292; ({ const Value t151936[] = {({ const Value t151937 = K_70292; ({ const Value t151938[] = {get(get(K_70292, NM(198), SITE(102796)), NM(79), SITE(102797)), G.WHITE2_478, Value((0.3 * num(get(get(K_70292, NM(198), SITE(102798)), NM(298), SITE(102799)))))}; invoke(t151937, NM(269), SITE(102800), t151938, uint32_t(3)); }); }), Value(0.5)}; invoke(t151935, NM(268), SITE(102801), t151936, uint32_t(2)); }); }), Value(1.4)}; invoke(t151933, NM(281), SITE(102802), t151934, uint32_t(3)); }); });
return undefined;
}
// function 71805
Value w11385(const Call& c) { (void)c;   const Value K_70711 = c.fn->held_()[0]; const Value q2_70712 = c.fn->held_()[1];  Value X_70718 = c[0]; 
return ({ const Value t152965 = get(K_70711, NM(79), SITE(103421)); ({ const Value t152966[] = {X_70718, get(q2_70712, NM(146), SITE(103422))}; invoke(t152965, NM(54), SITE(103423), t152966, uint32_t(2)); }); });
}
// haultruck 71820
Value w11387(const Call& c) { Globals& G = *now_; (void)c;     Value K_70729 = c[0]; Value q2_70730 = c[1]; Value T5_70731 = c[2]; 
Value P16_70732 = f140(K_70729, T5_70731, made(SHAPE(231), {Value((less(({ const Value t152991 = T5_70731; ({ const Value t152992[] = {Value(1.0)}; invoke(t152991, NM(165), SITE(103437), t152992, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t152993 = T5_70731; ({ const Value t152994[] = {get(T5_70731, NM(7), SITE(103438)), get(T5_70731, NM(8), SITE(103439)), Value(7.0)}; invoke(t152993, NM(346), SITE(103440), t152994, uint32_t(3)); }); });
(void)f2704(P16_70732, Value(0.0), 0.0, 1.0, less(({ const Value t152995 = T5_70731; ({ const Value t152996[] = {Value(2.0)}; invoke(t152995, NM(165), SITE(103441), t152996, uint32_t(1)); }); }), Value(0.5), 0));
if (truthy(({ const Value t152997[] = {K_70729}; call(G.out5_2359, undefined, t152997, uint32_t(1)); }))) {
{
(void)({ const Value t152998[] = {K_70729, q2_70730, Value((8.4 * num(get(P16_70732, NM(152), SITE(103442))))), made(SHAPE(1756), {Value((-num(get(P16_70732, NM(152), SITE(103443))))), Value(4.0), TX(8029), TX(8030)})}; call(G.one4_2362, undefined, t152998, uint32_t(4)); });
if (less(({ const Value t152999 = T5_70731; ({ const Value t153000[] = {Value(3.0)}; invoke(t152999, NM(165), SITE(103444), t153000, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t153001[] = {K_70729, q2_70730, Value((9.4 * num(get(P16_70732, NM(152), SITE(103445))))), made(SHAPE(1758), {Value((-num(get(P16_70732, NM(152), SITE(103446))))), Value(4.0), TX(7942), TX(8031), TX(86)}), Value(1.0)}; call(G.one4_2362, undefined, t153001, uint32_t(5)); });
}
}
}
return undefined;
}
// function 72777
Value w11482(const Call& c) { (void)c;     Value v_71362 = c[0]; 
return Value((num(v_71362) * 0.7));
}
// window2 73726
Value w11573(const Call& c) { Globals& G = *now_; (void)c;     Value K_71694 = c[0]; Value P16_71695 = c[1]; Value x_71696 = c[2]; Value y_71697 = c[3]; Value w_71698 = c[4]; Value h4_71699 = c[5]; Value col_71700 = c[6]; Value s2_71701 = c[7]; Value lit7_71702 = c[8]; Value line9_71703 = c[9]; 
(void)({ const Value t155150 = P16_71695; ({ const Value t155151[] = {x_71696, y_71697, w_71698, h4_71699, col_71700, line9_71703}; invoke(t155150, NM(84), SITE(104651), t155151, uint32_t(6)); }); });
double a2_71704 = (less(lit7_71702, Value(0.0), 1) ? (num(lit7_71702) * num(({ const Value t155152 = get(K_71694, NM(198), SITE(104652)); ({ const Value t155153[] = {({ const Value t155154[] = {s2_71701, Value(773.0)}; call(G.hash_260, undefined, t155154, uint32_t(2)); }), ({ const Value t155155[] = {s2_71701, Value(774.0)}; call(G.hash_260, undefined, t155155, uint32_t(2)); })}; invoke(t155152, NM(304), SITE(104653), t155153, uint32_t(2)); }); }))) : 0.0);
if ((a2_71704 > 0.01)) {
(void)({ const Value t155156 = P16_71695; ({ const Value t155157[] = {x_71696, y_71697, w_71698, h4_71699, ({ const Value t155158 = K_71694; ({ const Value t155159[] = {G.WARM12_2444, Value((0.92 * a2_71704))}; invoke(t155158, NM(268), SITE(104654), t155159, uint32_t(2)); }); }), Value(false)}; invoke(t155156, NM(84), SITE(104655), t155157, uint32_t(6)); }); });
}
return undefined;
}
// crocs 74179
Value w11637(const Call& c) { Globals& G = *now_; (void)c;     Value K_71972 = c[0]; Value q2_71973 = c[1]; Value T5_71974 = c[2]; 
Value lv_71975 = ({ const Value t155577 = ({ Value t155570; t155570 = ({ const Value t155572 = get(({ Value t155571 = get(K_71972, NM(405), SITE(104891)); element(t155571, get(K_71972, NM(406), SITE(104892))); }), NM(453), SITE(104893)); if (t155572.none()) goto L155569; get(t155572, NM(454), SITE(104894)); }); L155569: t155570; }); !t155577.none() ? t155577 : ({ Value t155574; t155574 = ({ const Value t155576 = get(({ Value t155575 = get(K_71972, NM(405), SITE(104895)); element(t155575, get(K_71972, NM(408), SITE(104896))); }), NM(453), SITE(104897)); if (t155576.none()) goto L155573; get(t155576, NM(454), SITE(104898)); }); L155573: t155574; }); });
if (equal(lv_71975, ({ 0.0; undefined; }))) {
return undefined;
}
Value n3_71976 = ({ const Value t155578[] = {T5_71974, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2456, undefined, t155578, uint32_t(4)); }); Value y_71977 = ({ const Value t155579 = K_71972; ({ const Value t155580[] = {lv_71975, get(q2_71973, NM(146), SITE(104899))}; invoke(t155579, NM(329), SITE(104900), t155580, uint32_t(2)); }); }); double m3_71978 = ({ Value t155582 = get(K_71972, NM(208), SITE(104901)); (num(t155582) / num(({ Value t155581 = get(q2_71973, NM(146), SITE(104902)); add(t155581, get(K_71972, NM(319), SITE(104903))); }))); }); Value P16_71979 = ({ const Value t155583[] = {K_71972, ({ const Value t155584 = K_71972; ({ const Value t155585[] = {get(q2_71973, NM(78), SITE(104904)), get(q2_71973, NM(146), SITE(104905))}; invoke(t155584, NM(328), SITE(104906), t155585, uint32_t(2)); }); }), y_71977, Value(m3_71978), get(T5_71974, NM(274), SITE(104907))}; call(G.pen4_2184, undefined, t155583, uint32_t(5)); }); double L3_71980 = (5.0 + (5.5 * num(n3_71976)));
(void)({ const Value t155586 = P16_71979; ({ const Value t155587[] = {listed({listed({Value((-4.4)), Value((-0.1))}), listed({Value((-3.0)), Value(0.12)}), listed({Value(0.0), Value(0.3)}), listed({Value((L3_71980 * 0.4)), Value(0.34)}), listed({Value((L3_71980 * 0.8)), Value(0.16)}), listed({Value(L3_71980), Value((-0.1))})}), ({ const Value t155588 = T5_71974; ({ const Value t155589[] = {listed({Value(196.0), Value(172.0), Value(124.0)})}; invoke(t155588, NM(188), SITE(104908), t155589, uint32_t(1)); }); })}; invoke(t155586, NM(280), SITE(104909), t155587, uint32_t(2)); }); });
{ double j_71981 = 0.0;
for (; less(Value(j_71981), n3_71976, 0); (j_71981 = (j_71981 + 1.0))) {
(void)({ const Value t155591 = K_71972; ({ const Value t155592[] = {TX(8126), ({ Value t155593 = add(get(q2_71973, NM(78), SITE(104910)), Value(0.4)); add(t155593, Value((j_71981 * 5.5))); }), get(q2_71973, NM(146), SITE(104911)), made(SHAPE(1800), {Value((less(({ const Value t155594 = T5_71974; ({ const Value t155595[] = {Value((8.0 + j_71981))}; invoke(t155594, NM(165), SITE(104912), t155595, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.1), Value((num(y_71977) - (0.28 * m3_71978)))})}; invoke(t155591, NM(1090), SITE(104913), t155592, uint32_t(4)); }); });
} }
return undefined;
}
// walkers 74210
Value w11643(const Call& c) { Globals& G = *now_; (void)c;     Value K_72003 = c[0]; Value q2_72004 = c[1]; Value T5_72005 = c[2]; 
Value n3_72006 = ({ const Value t155633[] = {T5_72005, Value(2.0), Value(1.0), Value(3.0)}; call(G.some_2456, undefined, t155633, uint32_t(4)); }); const Value t155635 = listOf(({ const Value t155634[] = {K_72003, q2_72004, T5_72005, Value(34.0), Value(1.2)}; call(G.walkOf_2463, undefined, t155634, uint32_t(5)); })); Value X_72007 = element(t155635, 0.0); Value dir_72008 = element(t155635, 1.0); Value walk6_72009 = element(t155635, 2.0);
{ double j_72010 = 0.0;
for (; less(Value(j_72010), n3_72006, 0); (j_72010 = (j_72010 + 1.0))) {
{
double x_72011 = (num(X_72007) - ((num(dir_72008) * j_72010) * 1.15)); Value i_72012 = ({ Value t155637 = get(q2_72004, NM(148), SITE(104938)); add(t155637, Value((j_72010 * 7.0))); }); Value z_72013 = ({ Value t155638 = get(q2_72004, NM(146), SITE(104939)); add(t155638, Value((0.3 * double(i32(j_72010) & i32(1.0))))); }); Value w_72014 = ({ const Value t155639 = T5_72005; ({ const Value t155640[] = {Value((10.0 + j_72010))}; invoke(t155639, NM(165), SITE(104940), t155640, uint32_t(1)); }); });
if (less(w_72014, Value(0.6), 0)) {
{
(void)f2762(K_72003, Value(x_72011), z_72013, i_72012, made(SHAPE(1298), {dir_72008, add(walk6_72009, Value(j_72010))}));
Value P16_72015 = ({ const Value t155641[] = {K_72003, Value(x_72011), z_72013, get(T5_72005, NM(274), SITE(104941)), dir_72008}; call(G.spot_2449, undefined, t155641, uint32_t(5)); }); Value k_72016 = ({ const Value t155642 = T5_72005; ({ const Value t155643[] = {Value((20.0 + j_72010))}; invoke(t155642, NM(165), SITE(104942), t155643, uint32_t(1)); }); });
if (less(k_72016, Value(0.3), 0)) {
(void)({ const Value t155644[] = {P16_72015, ({ const Value t155645 = T5_72005; ({ const Value t155646[] = {listed({Value(64.0), Value(124.0), Value(150.0)})}; invoke(t155645, NM(188), SITE(104943), t155646, uint32_t(1)); }); }), Value(1.78), ({ const Value t155647 = T5_72005; ({ const Value t155648[] = {({ Value t155649 = G.FRUIT2_2467; element(t155649, Jmod(j_72010, 5.0)); })}; invoke(t155647, NM(188), SITE(104944), t155648, uint32_t(1)); }); })}; call(G.basin_2460, undefined, t155644, uint32_t(4)); });
} else {
if (less(k_72016, Value(0.55), 0)) {
(void)({ const Value t155650[] = {P16_72015, ({ const Value t155651 = T5_72005; ({ const Value t155652[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t155651, NM(188), SITE(104945), t155652, uint32_t(1)); }); }), Value(1.76)}; call(G.can2_2461, undefined, t155650, uint32_t(3)); });
} else {
if (less(k_72016, Value(0.75), 0)) {
(void)({ const Value t155653[] = {P16_72015, ({ const Value t155654 = T5_72005; ({ const Value t155655[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t155654, NM(188), SITE(104946), t155655, uint32_t(1)); }); }), Value(1.78)}; call(G.sackOf_2462, undefined, t155653, uint32_t(3)); });
} else {
(void)({ const Value t155656 = P16_72015; ({ const Value t155657[] = {listed({listed({listed({Value((-0.7)), Value(1.84)}), listed({Value(0.8), Value(1.88)})}), listed({listed({Value((-0.62)), Value(1.92)}), listed({Value(0.74), Value(1.95)})}), listed({listed({Value((-0.66)), Value(1.99)}), listed({Value(0.7), Value(2.02)})})}), ({ const Value t155658 = T5_72005; ({ const Value t155659[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t155658, NM(188), SITE(104947), t155659, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P16_72015, NM(270), SITE(104948))))))}; invoke(t155656, NM(281), SITE(104949), t155657, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t155660 = T5_72005; ({ const Value t155661[] = {Value((30.0 + j_72010))}; invoke(t155660, NM(165), SITE(104950), t155661, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t155662 = K_72003; ({ const Value t155663[] = {Value((x_72011 - (num(dir_72008) * 0.8))), z_72013, ({ Obj* t155664 = object(4); copyInto(t155664, ({ const Value t155665 = K_72003; ({ const Value t155666[] = {add(i_72012, Value(3.0))}; invoke(t155665, NM(384), SITE(104951), t155666, uint32_t(1)); }); })); t155664->put(NM(87), Value(0.6)); t155664->put(NM(152), dir_72008); t155664->put(NM(149), Value((num(walk6_72009) * 1.5))); Value{t155664}; })}; invoke(t155662, NM(164), SITE(104952), t155663, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t155667 = K_72003; ({ const Value t155668[] = {Value(x_72011), z_72013, ({ Obj* t155669 = object(6); copyInto(t155669, ({ const Value t155670 = K_72003; ({ const Value t155671[] = {i_72012}; invoke(t155670, NM(384), SITE(104953), t155671, uint32_t(1)); }); })); t155669->put(NM(152), dir_72008); t155669->put(NM(149), add(walk6_72009, Value(j_72010))); t155669->put(NM(113), Value((less(({ const Value t155672 = T5_72005; ({ const Value t155673[] = {Value((40.0 + j_72010))}; invoke(t155672, NM(165), SITE(104954), t155673, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t155669->put(NM(114), ({ const Value t155674[] = {K_72003, i_72012}; call(G.shirtOf_2459, undefined, t155674, uint32_t(2)); })); t155669->put(NM(58), (less(({ const Value t155675 = T5_72005; ({ const Value t155676[] = {Value((41.0 + j_72010))}; invoke(t155675, NM(165), SITE(104955), t155676, uint32_t(1)); }); }), Value(0.3), 0) ? TX(99) : ({ 0.0; undefined; }))); Value{t155669}; })}; invoke(t155667, NM(164), SITE(104956), t155668, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 74688
Value w11701(const Call& c) { (void)c;   const double k_72336 = num(c.fn->held_()[0]);  Value q2_72342 = c[0]; 
return (({ double t156682 = std::fabs((num(element(q2_72342, 0.0)) - k_72336)); (t156682 < (num(element(q2_72342, 2.0)) * 0.5)); }) ? ({ Value t156681 = element(q2_72342, 1.0); add(t156681, Value(({ double t156680 = ((num(element(q2_72342, 2.0)) * 0.8) * 0.9); (t156680 * std::sqrt((1.0 - Jpow(({ double t156679 = (num(element(q2_72342, 0.0)) - k_72336); (t156679 / num(element(q2_72342, 2.0))); }), 2.0)))); }))); }) : Value(0.0));
}
// herd 74769
Value f11713(Value l_72397, Value T5_72392, Value K_72390, Value i_72391) { 
return ({ const Value t156853 = l_72397; ({ const Value t156854[] = {Value(function(w11714, "", 2, {T5_72392, K_72390, i_72391}, 2))}; invoke(t156853, NM(21), SITE(105715), t156854, uint32_t(1)); }); });
}
// market 75034
Value w11746(const Call& c) { Globals& G = *now_; (void)c;     Value K_72561 = c[0]; Value i_72562 = c[1]; Value T5_72563 = c[2]; 
if (!truthy(({ const Value t157461[] = {K_72561, i_72562, Value((-26.0)), Value(26.0)}; call(G.wide2_2476, undefined, t157461, uint32_t(4)); }))) {
return undefined;
}
Value wood4_72564 = ({ const Value t157462 = T5_72563; ({ const Value t157463[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t157462, NM(275), SITE(106170), t157463, uint32_t(1)); }); }); Value on13_72565 = ({ const Value t157464[] = {K_72561, get(i_72562, NM(144), SITE(106171)), Value((-2.0))}; call(G.day10_2438, undefined, t157464, uint32_t(3)); }); Value nite_72566 = ({ const Value t157465[] = {K_72561, get(i_72562, NM(144), SITE(106172))}; call(G.lamp4_2439, undefined, t157465, uint32_t(2)); });
for (Walk t157466(listed({Value((-23.0)), Value(24.0)})); t157466.next();) { Value a2_72567 = t157466.now();
(void)({ Value t157467 = add(get(i_72562, NM(78), SITE(106173)), a2_72567); Value t157468 = add(get(i_72562, NM(146), SITE(106174)), Value(1.0)); Value t157469 = add(get(i_72562, NM(144), SITE(106175)), a2_72567); f2758(K_72561, TX(2077), t157467, t157468, Value(8.0), t157469, get(T5_72563, NM(275), SITE(106176)), undefined, undefined); });
}
{ Box* e_72568 = box(Value(0.0));
for (bool t157470 = false;; t157470 = true) { if (t157470) { e_72568 = box(e_72568->v); (e_72568->v = Value((num(e_72568->v) + 1.0)));
 } if (!less(e_72568->v, Value(7.0), 0)) break;
{
Value P16_72569 = ({ const Value t157471[] = {K_72561, i_72562, T5_72563, Value(((-18.0) + (num(e_72568->v) * 5.6)))}; call(G.at6_2475, undefined, t157471, uint32_t(4)); }); double h4_72570 = (2.0 + (0.5 * num(({ const Value t157472 = T5_72563; ({ const Value t157473[] = {e_72568->v}; invoke(t157472, NM(165), SITE(106177), t157473, uint32_t(1)); }); })))); Value cl_72571 = ({ Value t157475 = G.STRONG_2446; element(t157475, Jmod(num(({ Value t157474 = get(i_72562, NM(144), SITE(106178)); add(t157474, Value((num(e_72568->v) * 4.0))); })), 9.0)); });
(void)({ const Value t157476 = P16_72569; ({ const Value t157477[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(h4_72570)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value((h4_72570 + 0.2))})})}), wood4_72564, Value(Jmax(1.1, (0.08 * num(get(P16_72569, NM(270), SITE(106179))))))}; invoke(t157476, NM(281), SITE(106180), t157477, uint32_t(3)); }); });
if (truthy(double(i32(num(e_72568->v)) & i32(1.0)))) {
{
Value l_72572 = listed({listed({Value((-2.6)), Value((h4_72570 - 0.1))}), listed({Value(0.0), Value((h4_72570 + 0.9))}), listed({Value(2.7), Value((h4_72570 + 0.1))})});
{ double q2_72573 = 6.0;
for (; (q2_72573 >= 0.0); (q2_72573 = (q2_72573 - 1.0))) {
(void)({ const Value t157479 = l_72572; ({ const Value t157480[] = {listed({Value(((-2.6) + (q2_72573 * 0.88))), Value(((h4_72570 - 0.3) + (truthy(double(i32(q2_72573) & i32(1.0))) ? 0.15 : 0.0)))})}; invoke(t157479, NM(2), SITE(106181), t157480, uint32_t(1)); }); });
} }
(void)({ const Value t157481 = P16_72569; ({ const Value t157482[] = {l_72572, ({ const Value t157483 = T5_72563; ({ const Value t157484[] = {cl_72571}; invoke(t157483, NM(275), SITE(106182), t157484, uint32_t(1)); }); })}; invoke(t157481, NM(280), SITE(106183), t157482, uint32_t(2)); }); });
}
} else {
(void)({ const Value t157485 = P16_72569; ({ const Value t157486[] = {listed({listed({Value((-2.5)), Value((h4_72570 - 0.15))}), listed({Value((-2.3)), Value((h4_72570 + 0.15))}), listed({Value(2.4), Value((h4_72570 + 0.35))}), listed({Value(2.6), Value(h4_72570)})}), ({ const Value t157487 = T5_72563; ({ const Value t157488[] = {cl_72571}; invoke(t157487, NM(275), SITE(106184), t157488, uint32_t(1)); }); })}; invoke(t157485, NM(280), SITE(106185), t157486, uint32_t(2)); }); });
}
(void)({ const Value t157489[] = {K_72561, on13_72565, Value(function(w11747, "", 0, {P16_72569, wood4_72564, T5_72563, Value(reinterpret_cast<uint64_t>(e_72568), 0)}, 2))}; call(G.show_2440, undefined, t157489, uint32_t(3)); });
if (less(nite_72566, Value(0.01), 1)) {
{
(void)({ const Value t157490 = P16_72569; ({ const Value t157491[] = {Value(0.0), Value((h4_72570 - 0.3)), Value(0.09), ({ const Value t157492 = K_72561; ({ const Value t157493[] = {G.WARM12_2444, Value((0.95 * num(nite_72566)))}; invoke(t157492, NM(268), SITE(106186), t157493, uint32_t(2)); }); })}; invoke(t157490, NM(267), SITE(106187), t157491, uint32_t(4)); }); });
(void)({ const Value t157494[] = {K_72561, ({ const Value t157495 = P16_72569; ({ const Value t157496[] = {Value(0.0)}; invoke(t157495, NM(122), SITE(106188), t157496, uint32_t(1)); }); }), ({ const Value t157497 = P16_72569; ({ const Value t157498[] = {Value((h4_72570 - 0.4))}; invoke(t157497, NM(276), SITE(106189), t157498, uint32_t(1)); }); }), Value((2.4 * num(get(P16_72569, NM(270), SITE(106190))))), G.WARM12_2444, Value((0.4 * num(nite_72566)))}; call(G.glow2_2185, undefined, t157494, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t157499[] = {K_72561, on13_72565, Value(function(w11748, "", 0, {K_72561, i_72562}, 2))}; call(G.show_2440, undefined, t157499, uint32_t(3)); });
return undefined;
}
// function 76494
Value w11883(const Call& c) { (void)c;   const Value K_73135 = c.fn->held_()[0]; const Value i_73136 = c.fn->held_()[1]; const Value z_73139 = c.fn->held_()[2]; const Value P16_73141 = c.fn->held_()[3]; const Value mat5_73140 = c.fn->held_()[4];   
{ Box* e_73147 = box(Value(0.0));
for (bool t159277 = false;; t159277 = true) { if (t159277) { e_73147 = box(e_73147->v); (e_73147->v = Value((num(e_73147->v) + 1.0)));
 } if (!less(e_73147->v, Value(4.0), 0)) break;
(void)({ const Value t159278 = K_73135; ({ const Value t159279[] = {made(SHAPE(1648), {Value(({ double t159280 = (num(get(i_73136, NM(78), SITE(107296))) - 17.0); (t159280 + (num(e_73147->v) * 11.0)); })), Value(({ double t159281 = (num(z_73139) - 1.2); (t159281 - (0.5 * double(i32(num(e_73147->v)) & i32(1.0)))); })), Value(double(i32(num(({ Value t159282 = get(i_73136, NM(144), SITE(107297)); add(t159282, Value((num(e_73147->v) * 13.0))); }))) & i32(4095.0))), Value(function(w11884, "r", 1, {i_73136, Value(reinterpret_cast<uint64_t>(e_73147), 0)}, 2))}), (equal(e_73147->v, Value(2.0)) ? TX(1581) : TX(1036)), made(SHAPE(1312), {Value(5.0), Value(9.0)})}; invoke(t159278, NM(1487), SITE(107298), t159279, uint32_t(3)); }); });
} }
{ double e_73149 = 0.0;
for (; (e_73149 < 13.0); (e_73149 = (e_73149 + 1.0))) {
{
bool w_73150 = (Jmod(e_73149, 4.0) == 0.0); double u_73151 = ({ double t159284 = (num(get(K_73135, NM(161), SITE(107299))) * 0.12); (t159284 + (e_73149 * 1.7)); });
(void)({ const Value t159285 = K_73135; ({ const Value t159286[] = {Value((({ double t159287 = (num(get(i_73136, NM(78), SITE(107300))) - 22.0); (t159287 + (e_73149 * 3.6)); }) + (w_73150 ? (1.5 * std::sin(u_73151)) : 0.0))), Value(({ double t159288 = (num(z_73139) - 2.4); (t159288 - (0.4 * Jmod(e_73149, 3.0))); })), ({ Obj* t159289 = object(7); copyInto(t159289, ({ const Value t159290 = K_73135; ({ const Value t159291[] = {Value(double(i32(num(({ Value t159292 = get(i_73136, NM(144), SITE(107301)); add(t159292, Value(e_73149)); }))) & i32(1023.0)))}; invoke(t159290, NM(384), SITE(107302), t159291, uint32_t(1)); }); })); t159289->put(NM(152), Value(((std::cos(u_73151) > 0.0) ? 1.0 : (-1.0)))); t159289->put(NM(149), (w_73150 ? Value(((1.5 * std::sin(u_73151)) / 0.23)) : ({ 0.0; undefined; }))); t159289->put(NM(58), ((Jmod(e_73149, 3.0) == 1.0) ? TX(1283) : ({ 0.0; undefined; }))); t159289->put(NM(113), Value((truthy(Jmod(e_73149, 3.0)) ? 2.0 : 0.0))); t159289->put(NM(114), ({ Value t159293 = listed({TX(2073), TX(763), TX(8196)}); element(t159293, Jmod(e_73149, 3.0)); })); t159289->put(NM(151), ((Jmod(e_73149, 5.0) == 2.0) ? TX(86) : TX(88))); Value{t159289}; })}; invoke(t159285, NM(164), SITE(107303), t159286, uint32_t(3)); }); });
}
} }
(void)({ const Value t159294 = P16_73141; ({ const Value t159295[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.2)), Value(0.4)}), listed({Value((-2.4)), Value(0.4)}), listed({Value((-2.6)), Value(0.0)})}), ({ const Value t159296[] = {listed({Value(128.0), Value(138.0), Value(142.0)})}; call(mat5_73140, undefined, t159296, uint32_t(1)); })}; invoke(t159294, NM(280), SITE(107304), t159295, uint32_t(2)); }); });
(void)({ const Value t159297 = P16_73141; ({ const Value t159298[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.4), Value(0.8)}), listed({Value(11.0), Value(0.9)}), listed({Value(11.6), Value(0.0)})}), ({ const Value t159299[] = {listed({Value(126.0), Value(145.0), Value(92.0)})}; call(mat5_73140, undefined, t159299, uint32_t(1)); })}; invoke(t159297, NM(280), SITE(107305), t159298, uint32_t(2)); }); });
return undefined;
}
// fern 76819
Value w11927(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73387 = c[0]; 
Value m3_73388 = Value(array());
{ double i_73389 = 0.0;
for (; (i_73389 < 9.0); (i_73389 = (i_73389 + 1.0))) {
{
Value a2_73390 = ({ Value t159722 = ({ const Value t159720[] = {Value(0.05), Value((M_PI - 0.05)), Value((i_73389 / 8.0))}; call(G.mix3_257, undefined, t159720, uint32_t(3)); }); add(t159722, Value((0.1 * (num(({ const Value t159721[] = {s2_73387, Value(i_73389)}; call(G.hash_260, undefined, t159721, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t159723 = m3_73388; ({ const Value t159724[] = {({ const Value t159725[] = {Value(0.0), Value(0.04), a2_73390, Value((0.72 + (0.3 * num(({ const Value t159726[] = {s2_73387, Value(i_73389), Value(2.0)}; call(G.hash_260, undefined, t159726, uint32_t(3)); }))))), Value(((0.34 * std::fabs(std::cos(num(a2_73390)))) + 0.04)), Value(0.1)}; call(G.frond_2547, undefined, t159725, uint32_t(6)); })}; invoke(t159723, NM(2), SITE(107518), t159724, uint32_t(1)); }); });
}
} }
return ({ const Value t159727[] = {m3_73388}; call(G.many3_2542, undefined, t159727, uint32_t(1)); });
}
// caverock 79942
Value w12105(const Call& c) { Globals& G = *now_; (void)c;     Value K_74701 = c[0]; Value i_74702 = c[1]; Value T5_74703 = c[2]; 
const Value t163401 = T5_74703; needObject(t163401); Value r_74704 = get(t163401, NM(165), SITE(109927)); Value P16_74705 = ({ const Value t163402[] = {K_74701, T5_74703, Value((less(({ const Value t163403[] = {Value(1.0)}; call(r_74704, undefined, t163403, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_2608, undefined, t163402, uint32_t(4)); }); const Value t163404 = K_74701; needObject(t163404); Value c2_74706 = get(t163404, NM(167), SITE(109928)); double W9_74707 = (17.0 + (5.0 * num(({ const Value t163405[] = {Value(2.0)}; call(r_74704, undefined, t163405, uint32_t(1)); })))); double H6_74708 = (20.0 + (9.0 * num(({ const Value t163406[] = {Value(3.0)}; call(r_74704, undefined, t163406, uint32_t(1)); })))); Value st4_74709 = ({ const Value t163407 = T5_74703; ({ const Value t163408[] = {listed({Value(176.0), Value(168.0), Value(148.0)})}; invoke(t163407, NM(275), SITE(109929), t163408, uint32_t(1)); }); }); Value dk_74710 = ({ const Value t163409 = T5_74703; ({ const Value t163410[] = {listed({Value(112.0), Value(108.0), Value(94.0)})}; invoke(t163409, NM(275), SITE(109930), t163410, uint32_t(1)); }); }); Value leaf4_74711 = ({ const Value t163411 = T5_74703; ({ const Value t163412[] = {listed({Value(83.0), Value(100.0), Value(63.0)})}; invoke(t163411, NM(275), SITE(109931), t163412, uint32_t(1)); }); }); Value leaf22_74712 = ({ const Value t163413 = T5_74703; ({ const Value t163414[] = {listed({Value(100.0), Value(118.0), Value(74.0)})}; invoke(t163413, NM(275), SITE(109932), t163414, uint32_t(1)); }); }); Value l_74713 = listed({listed({Value(((-W9_74707) - 2.0)), Value((-1.0))})});
{ double e_74717 = 0.0;
for (; (e_74717 <= 14.0); (e_74717 = (e_74717 + 1.0))) {
{
double u_74718 = (((e_74717 / 14.0) * 2.0) - 1.0); double h4_74719 = ((H6_74708 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_74718), 3.4))), 0.6)) * (1.0 + (0.14 * (num(({ const Value t163416[] = {Value((20.0 + e_74717))}; call(r_74704, undefined, t163416, uint32_t(1)); })) - 0.5))));
(void)({ const Value t163417 = l_74713; ({ const Value t163418[] = {listed({Value((u_74718 * W9_74707)), Value(Jmax(0.4, h4_74719))})}; invoke(t163417, NM(2), SITE(109933), t163418, uint32_t(1)); }); });
}
} }
(void)({ const Value t163419 = l_74713; ({ const Value t163420[] = {listed({Value((W9_74707 + 2.0)), Value((-1.0))})}; invoke(t163419, NM(2), SITE(109934), t163420, uint32_t(1)); }); });
(void)({ const Value t163421 = P16_74705; ({ const Value t163422[] = {l_74713, st4_74709}; invoke(t163421, NM(280), SITE(109935), t163422, uint32_t(2)); }); });
{ double e_74720 = 0.0;
for (; (e_74720 < 7.0); (e_74720 = (e_74720 + 1.0))) {
{
double a2_74721 = (((num(({ const Value t163424[] = {Value((40.0 + e_74720))}; call(r_74704, undefined, t163424, uint32_t(1)); })) - 0.5) * 1.6) * W9_74707); double b_74722 = (H6_74708 * (0.35 + (0.5 * num(({ const Value t163425[] = {Value((50.0 + e_74720))}; call(r_74704, undefined, t163425, uint32_t(1)); })))));
(void)({ const Value t163426 = P16_74705; ({ const Value t163427[] = {listed({listed({Value(a2_74721), Value(b_74722)}), listed({Value((a2_74721 + 1.4)), Value((b_74722 + 1.0))}), listed({Value((a2_74721 + 2.0)), Value((b_74722 - 3.0))}), listed({Value((a2_74721 + 1.2)), Value((b_74722 - 6.4))}), listed({Value((a2_74721 + 0.3)), Value((b_74722 - 4.0))})}), dk_74710, Value(false)}; invoke(t163426, NM(280), SITE(109936), t163427, uint32_t(3)); }); });
}
} }
(void)({ const Value t163428 = P16_74705; ({ const Value t163429[] = {({ const Value t163430 = global(NM(181), SITE(109937)); ({ const Value t163431[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w12106, "", 2, {r_74704, Value(W9_74707), Value(H6_74708)}, 2))}; invoke(t163430, NM(139), SITE(109938), t163431, uint32_t(2)); }); }), ({ const Value t163432[] = {K_74701, Value(0.32)}; call(G.shade5_2609, undefined, t163432, uint32_t(2)); }), Value(0.9)}; invoke(t163428, NM(281), SITE(109939), t163429, uint32_t(3)); }); });
{ double e_74727 = 0.0;
for (; (e_74727 < 11.0); (e_74727 = (e_74727 + 1.0))) {
{
double u_74728 = (((e_74727 / 10.0) * 2.0) - 1.0); double h4_74729 = (H6_74708 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_74728), 3.4))), 0.6));
(void)({ const Value t163434 = P16_74705; ({ const Value t163435[] = {({ const Value t163436[] = {({ Value t163437 = get(i_74702, NM(144), SITE(109940)); add(t163437, Value(e_74727)); }), Value((u_74728 * W9_74707)), Value(Jmax(1.4, (h4_74729 + 0.5))), Value((2.4 + (1.8 * num(({ const Value t163438[] = {Value((100.0 + e_74727))}; call(r_74704, undefined, t163438, uint32_t(1)); }))))), Value((1.4 + (1.1 * num(({ const Value t163439[] = {Value((112.0 + e_74727))}; call(r_74704, undefined, t163439, uint32_t(1)); }))))), Value(13.0), Value(0.3)}; call(G.blob2_2546, undefined, t163436, uint32_t(7)); }), (truthy(double(i32(e_74727) & i32(1.0))) ? leaf4_74711 : leaf22_74712)}; invoke(t163434, NM(280), SITE(109941), t163435, uint32_t(2)); }); });
}
} }
double cy_74714 = 5.4;
(void)({ const Value t163440 = P16_74705; ({ const Value t163441[] = {listed({listed({Value((-4.4)), Value(cy_74714)}), listed({Value((-5.0)), Value((cy_74714 + 4.6)), Value((-1.6)), Value((cy_74714 + 6.0))}), listed({Value(1.4), Value((cy_74714 + 6.8)), Value(3.6), Value((cy_74714 + 4.0))}), listed({Value(4.6), Value((cy_74714 + 2.0)), Value(3.8), Value(cy_74714)})}), ({ const Value t163442 = K_74701; ({ const Value t163443[] = {({ const Value t163444 = K_74701; ({ const Value t163445[] = {G.BLACK12_2606, get(get(K_74701, NM(198), SITE(109942)), NM(79), SITE(109943)), Value(0.4)}; invoke(t163444, NM(269), SITE(109944), t163445, uint32_t(3)); }); }), Value(0.92)}; invoke(t163442, NM(268), SITE(109945), t163443, uint32_t(2)); }); })}; invoke(t163440, NM(518), SITE(109946), t163441, uint32_t(2)); }); });
{ double e_74730 = 0.0;
for (; (e_74730 < 5.0); (e_74730 = (e_74730 + 1.0))) {
(void)({ const Value t163447 = P16_74705; ({ const Value t163448[] = {listed({listed({Value(((-3.0) + (e_74730 * 1.4))), Value(((cy_74714 + 5.6) - (0.3 * std::fabs((e_74730 - 2.0)))))}), listed({Value(((-2.7) + (e_74730 * 1.4))), add(Value((cy_74714 + 3.8)), ({ const Value t163449[] = {Value((130.0 + e_74730))}; call(r_74704, undefined, t163449, uint32_t(1)); }))}), listed({Value(((-2.4) + (e_74730 * 1.4))), Value(((cy_74714 + 5.6) - (0.3 * std::fabs((e_74730 - 2.0)))))})}), st4_74709, Value(false)}; invoke(t163447, NM(280), SITE(109947), t163448, uint32_t(3)); }); });
} }
Value gold2_74715 = ({ const Value t163450 = T5_74703; ({ const Value t163451[] = {listed({Value(226.0), Value(182.0), Value(84.0)})}; invoke(t163450, NM(275), SITE(109948), t163451, uint32_t(1)); }); });
(void)({ const Value t163452 = P16_74705; ({ const Value t163453[] = {listed({listed({Value((-1.4)), Value(cy_74714)}), listed({Value((-1.5)), Value((cy_74714 + 0.6)), Value((-0.6)), Value((cy_74714 + 0.7))}), listed({Value((-0.8)), Value((cy_74714 + 1.7)), Value((-0.3)), Value((cy_74714 + 1.9))}), listed({Value((-0.4)), Value((cy_74714 + 2.5)), Value(0.0), Value((cy_74714 + 2.8))}), listed({Value(0.4), Value((cy_74714 + 2.5)), Value(0.3), Value((cy_74714 + 1.9))}), listed({Value(0.8), Value((cy_74714 + 1.7)), Value(0.6), Value((cy_74714 + 0.7))}), listed({Value(1.5), Value((cy_74714 + 0.6)), Value(1.4), Value(cy_74714)})}), gold2_74715}; invoke(t163452, NM(518), SITE(109949), t163453, uint32_t(2)); }); });
if (less(get(get(K_74701, NM(198), SITE(109950)), NM(230), SITE(109951)), Value(0.01), 1)) {
{
(void)({ const Value t163454[] = {K_74701, ({ const Value t163455 = P16_74705; ({ const Value t163456[] = {Value(0.0)}; invoke(t163455, NM(122), SITE(109952), t163456, uint32_t(1)); }); }), ({ const Value t163457 = P16_74705; ({ const Value t163458[] = {Value((cy_74714 + 1.6))}; invoke(t163457, NM(276), SITE(109953), t163458, uint32_t(1)); }); }), Value((5.0 * num(get(T5_74703, NM(270), SITE(109954))))), listed({Value(255.0), Value(196.0), Value(110.0)}), Value((0.6 * num(get(get(K_74701, NM(198), SITE(109955)), NM(230), SITE(109956)))))}; call(G.glow3_2533, undefined, t163454, uint32_t(6)); });
(void)({ const Value t163459[] = {K_74701, P16_74705, listed({listed({Value((-3.0)), Value((cy_74714 + 0.5))}), listed({Value(3.0), Value((cy_74714 + 0.5))})}), G.WARM15_2605, Value(1.0), Value(1.2)}; call(G.lampRow_2588, undefined, t163459, uint32_t(6)); });
}
}
(void)({ const Value t163460 = P16_74705; ({ const Value t163461[] = {listed({listed({Value(3.6), Value((cy_74714 + 0.1))}), listed({Value((-4.6)), Value((cy_74714 + 0.1))}), listed({Value((-12.6)), Value((-1.0))}), listed({Value((-9.4)), Value((-1.0))})}), ({ const Value t163462 = T5_74703; ({ const Value t163463[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t163462, NM(275), SITE(109957), t163463, uint32_t(1)); }); })}; invoke(t163460, NM(280), SITE(109958), t163461, uint32_t(2)); }); });
(void)({ const Value t163464 = P16_74705; ({ const Value t163465[] = {({ Arr* t163466 = array(2); t163466->push(listed({listed({Value((-4.6)), Value((cy_74714 + 1.0))}), listed({Value((-12.4)), Value(0.2)})})); spread(t163466, ({ const Value t163467 = global(NM(181), SITE(109959)); ({ const Value t163468[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w12107, "", 2, {Value(cy_74714)}, 2))}; invoke(t163467, NM(139), SITE(109960), t163468, uint32_t(2)); }); })); Value{t163466}; }), ({ const Value t163469 = T5_74703; ({ const Value t163470[] = {listed({Value(196.0), Value(84.0), Value(62.0)})}; invoke(t163469, NM(275), SITE(109961), t163470, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T5_74703, NM(270), SITE(109962))))))}; invoke(t163464, NM(281), SITE(109963), t163465, uint32_t(3)); }); });
Value f3_74716 = Value(array());
{ double e_74733 = 0.0;
for (; (e_74733 <= 8.0); (e_74733 = (e_74733 + 1.0))) {
(void)({ const Value t163472 = f3_74716; ({ const Value t163473[] = {listed({Value((4.0 + (e_74733 * 1.1))), Value(({ double t163474 = ((cy_74714 + 4.0) - (e_74733 * 0.55)); (t163474 - (0.7 * std::sin(((e_74733 / 8.0) * M_PI)))); }))})}; invoke(t163472, NM(2), SITE(109964), t163473, uint32_t(1)); }); });
} }
(void)({ const Value t163475 = P16_74705; ({ const Value t163476[] = {listed({f3_74716}), get(T5_74703, NM(49), SITE(109965)), Value(0.7)}; invoke(t163475, NM(281), SITE(109966), t163476, uint32_t(3)); }); });
(void)({ const Value t163477 = f3_74716; ({ const Value t163478[] = {Value(function(w12108, "", 2, {P16_74705, K_74701, T5_74703}, 2))}; invoke(t163477, NM(21), SITE(109967), t163478, uint32_t(1)); }); });
if ((less(get(T5_74703, NM(270), SITE(109968)), Value(3.0), 1) && less(get(get(K_74701, NM(198), SITE(109969)), NM(230), SITE(109970)), Value(0.7), 0))) {
{
(void)({ const Value t163479 = K_74701; ({ const Value t163480[] = {Value(({ Value t163481 = get(i_74702, NM(78), SITE(109971)); (num(t163481) - (num(get(P16_74705, NM(152), SITE(109972))) * 13.5)); })), Value((num(get(i_74702, NM(146), SITE(109973))) - 1.6)), ({ Obj* t163482 = object(3); copyInto(t163482, ({ const Value t163483 = K_74701; ({ const Value t163484[] = {get(i_74702, NM(144), SITE(109974))}; invoke(t163483, NM(384), SITE(109975), t163484, uint32_t(1)); }); })); t163482->put(NM(152), get(P16_74705, NM(152), SITE(109976))); t163482->put(NM(58), TX(967)); Value{t163482}; })}; invoke(t163479, NM(164), SITE(109977), t163480, uint32_t(3)); }); });
(void)({ const Value t163485 = K_74701; ({ const Value t163486[] = {Value(({ Value t163487 = get(i_74702, NM(78), SITE(109978)); (num(t163487) - (num(get(P16_74705, NM(152), SITE(109979))) * 14.6)); })), Value((num(get(i_74702, NM(146), SITE(109980))) - 1.6)), ({ Obj* t163488 = object(3); copyInto(t163488, ({ const Value t163489 = K_74701; ({ const Value t163490[] = {add(get(i_74702, NM(144), SITE(109981)), Value(3.0))}; invoke(t163489, NM(384), SITE(109982), t163490, uint32_t(1)); }); })); t163488->put(NM(152), get(P16_74705, NM(152), SITE(109983))); t163488->put(NM(87), Value(0.64)); Value{t163488}; })}; invoke(t163485, NM(164), SITE(109984), t163486, uint32_t(3)); }); });
}
}
(void)({ c2_74706; undefined; });
return undefined;
}
// kasbah 81774
Value w12249(const Call& c) { Globals& G = *now_; (void)c;     Value K_75795 = c[0]; Value i_75796 = c[1]; Value T5_75797 = c[2]; 
const Value t166513 = T5_75797; needObject(t166513); Value r_75798 = get(t166513, NM(165), SITE(111750)); Value P16_75799 = ({ const Value t166514[] = {K_75795, T5_75797, ({ const Value t166515[] = {T5_75797}; call(G.flip_2649, undefined, t166515, uint32_t(1)); }), Value(2.0)}; call(G.P02_2646, undefined, t166514, uint32_t(4)); }); Value q2_75800 = ({ Value t166517 = G.MUD_2663; element(t166517, double(i32((num(({ const Value t166516[] = {Value(2.0)}; call(r_75798, undefined, t166516, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value col_75801 = ({ const Value t166518 = T5_75797; ({ const Value t166519[] = {q2_75800}; invoke(t166518, NM(275), SITE(111751), t166519, uint32_t(1)); }); }); Value dk_75802 = ({ const Value t166520 = T5_75797; ({ const Value t166521[] = {({ const Value t166522 = K_75795; ({ const Value t166523[] = {q2_75800, listed({Value(90.0), Value(60.0), Value(46.0)}), Value(0.3)}; invoke(t166522, NM(269), SITE(111752), t166523, uint32_t(3)); }); })}; invoke(t166520, NM(275), SITE(111753), t166521, uint32_t(1)); }); });
(void)({ const Value t166524 = P16_75799; ({ const Value t166525[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(8.6), dk_75802}; invoke(t166524, NM(84), SITE(111754), t166525, uint32_t(5)); }); });
{ double y_75803 = 0.0;
for (; (y_75803 < 2.0); (y_75803 = (y_75803 + 1.0))) {
{ double e_75804 = 0.0;
for (; (e_75804 < 5.0); (e_75804 = (e_75804 + 1.0))) {
(void)({ const Value t166528 = P16_75799; ({ const Value t166529[] = {listed({listed({Value((((-6.6) + (e_75804 * 3.0)) - 0.4)), Value((2.0 + (y_75803 * 3.0)))}), listed({Value((((-6.6) + (e_75804 * 3.0)) - 0.4)), Value((3.0 + (y_75803 * 3.0)))}), listed({Value((((-6.6) + (e_75804 * 3.0)) - 0.4)), Value((3.6 + (y_75803 * 3.0))), Value(((-6.6) + (e_75804 * 3.0))), Value((3.7 + (y_75803 * 3.0)))}), listed({Value((((-6.6) + (e_75804 * 3.0)) + 0.4)), Value((3.6 + (y_75803 * 3.0))), Value((((-6.6) + (e_75804 * 3.0)) + 0.4)), Value((3.0 + (y_75803 * 3.0)))}), listed({Value((((-6.6) + (e_75804 * 3.0)) + 0.4)), Value((2.0 + (y_75803 * 3.0)))})}), ({ const Value t166530[] = {K_75795, ({ const Value t166531[] = {Value(({ double t166532 = (10.0 + e_75804); (t166532 + (y_75803 * 5.0)); }))}; call(r_75798, undefined, t166531, uint32_t(1)); }), G.OIL_2645}; call(G.pane3_2531, undefined, t166530, uint32_t(3)); })}; invoke(t166528, NM(518), SITE(111755), t166529, uint32_t(2)); }); });
} }
} }
for (Walk t166533(listed({listed({Value((-10.6)), Value(13.0)}), listed({Value(10.6), Value(13.0)}), listed({Value((-6.2)), Value(11.6)}), listed({Value(6.2), Value(11.6)})})); t166533.next();) { const Value t166534 = listOf(t166533.now()); Value a2_75805 = element(t166534, 0.0); Value h4_75806 = element(t166534, 1.0);
{
(void)({ const Value t166535 = P16_75799; ({ const Value t166536[] = {listed({listed({Value((num(a2_75805) - 2.6)), Value(0.0)}), listed({Value((num(a2_75805) - 1.9)), h4_75806}), listed({add(a2_75805, Value(1.9)), h4_75806}), listed({add(a2_75805, Value(2.6)), Value(0.0)})}), col_75801}; invoke(t166535, NM(280), SITE(111756), t166536, uint32_t(2)); }); });
for (Walk t166537(listed({Value((-1.9)), Value((-0.6)), Value(0.8)})); t166537.next();) { Value d_75807 = t166537.now();
(void)({ const Value t166538 = P16_75799; ({ const Value t166539[] = {listed({listed({add(a2_75805, d_75807), h4_75806}), listed({add(add(a2_75805, d_75807), Value(0.1)), add(h4_75806, Value(0.9))}), listed({add(add(a2_75805, d_75807), Value(0.55)), add(h4_75806, Value(1.3))}), listed({add(add(a2_75805, d_75807), Value(1.0)), add(h4_75806, Value(0.9))}), listed({add(add(a2_75805, d_75807), Value(1.1)), h4_75806})}), col_75801}; invoke(t166538, NM(280), SITE(111757), t166539, uint32_t(2)); }); });
}
if (less(get(T5_75797, NM(270), SITE(111758)), Value(2.4), 1)) {
{
(void)({ const Value t166540 = P16_75799; ({ const Value t166541[] = {listed({listed({listed({Value((num(a2_75805) - 1.8)), Value((num(h4_75806) - 0.7))}), listed({add(a2_75805, Value(1.8)), Value((num(h4_75806) - 0.7))})}), listed({listed({Value((num(a2_75805) - 1.9)), Value((num(h4_75806) - 3.0))}), listed({add(a2_75805, Value(1.9)), Value((num(h4_75806) - 3.0))})})}), ({ const Value t166542[] = {K_75795, Value(0.26)}; call(G.shade6_2648, undefined, t166542, uint32_t(2)); }), Value(0.9)}; invoke(t166540, NM(281), SITE(111759), t166541, uint32_t(3)); }); });
{ double e_75808 = 0.0;
for (; (e_75808 < 3.0); (e_75808 = (e_75808 + 1.0))) {
(void)({ const Value t166544 = P16_75799; ({ const Value t166545[] = {listed({listed({Value(({ double t166546 = (num(a2_75805) - 1.4); (t166546 + (e_75808 * 1.1)); })), Value((num(h4_75806) - 2.6))}), listed({Value(({ double t166547 = (num(a2_75805) - 0.9); (t166547 + (e_75808 * 1.1)); })), Value((num(h4_75806) - 1.1))}), listed({Value(({ double t166548 = (num(a2_75805) - 0.4); (t166548 + (e_75808 * 1.1)); })), Value((num(h4_75806) - 2.6))})}), ({ const Value t166549[] = {K_75795, Value(0.24)}; call(G.shade6_2648, undefined, t166549, uint32_t(2)); }), Value(false)}; invoke(t166544, NM(280), SITE(111760), t166545, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t166550 = P16_75799; ({ const Value t166551[] = {Value((num(a2_75805) - 0.3)), Value((num(h4_75806) * 0.55)), Value(0.6), Value(0.9), ({ const Value t166552[] = {K_75795, ({ const Value t166553[] = {add(a2_75805, Value(40.0))}; call(r_75798, undefined, t166553, uint32_t(1)); }), G.OIL_2645}; call(G.pane3_2531, undefined, t166552, uint32_t(3)); })}; invoke(t166550, NM(84), SITE(111761), t166551, uint32_t(5)); }); });
}
}
(void)({ const Value t166554 = P16_75799; ({ const Value t166555[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.0)}), listed({Value((-2.0)), Value(3.6), Value(0.0), Value(4.0)}), listed({Value(2.0), Value(3.6), Value(1.5), Value(2.0)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t166556 = T5_75797; ({ const Value t166557[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t166556, NM(275), SITE(111762), t166557, uint32_t(1)); }); })}; invoke(t166554, NM(518), SITE(111763), t166555, uint32_t(2)); }); });
for (Walk t166558(listed({Value((-19.0)), Value((-16.0)), Value(17.0), Value(21.0)})); t166558.next();) { Value a2_75809 = t166558.now();
(void)({ Value t166561 = ({ Value t166559 = get(i_75796, NM(78), SITE(111764)); add(t166559, Value((num(get(P16_75799, NM(152), SITE(111765))) * num(a2_75809)))); }); Value t166562 = add(get(i_75796, NM(146), SITE(111766)), Value(1.0)); double t166563 = (8.0 + (4.0 * num(({ const Value t166560[] = {add(a2_75809, Value(50.0))}; call(r_75798, undefined, t166560, uint32_t(1)); })))); double t166564 = double(i32(num(a2_75809)) & i32(7.0)); f2758(K_75795, TX(8274), t166561, t166562, Value(t166563), Value(t166564), get(T5_75797, NM(275), SITE(111767)), undefined, undefined); });
}
return undefined;
}
// function 82087
Value w12279(const Call& c) { (void)c;     Value __76027 = c[0]; Value e_76028 = c[1]; 
return listed({Value(((-21.8) + (num(e_76028) * 5.0))), Value(2.0)});
}
// species 82813
Value w12355(const Call& c) { (void)c;     Value r_76411 = c[0]; 
return (less(r_76411, Value(0.22), 0) ? listed({TX(8299), Value(2.4), Value(4.4)}) : (less(r_76411, Value(0.4), 0) ? listed({TX(2077), Value(5.0), Value(9.0)}) : (less(r_76411, Value(0.56), 0) ? listed({TX(8167), Value(9.0), Value(17.0)}) : (less(r_76411, Value(0.7), 0) ? listed({TX(8135), Value(1.4), Value(2.3)}) : (less(r_76411, Value(0.8), 0) ? listed({TX(100), Value(4.0), Value(7.0)}) : (less(r_76411, Value(0.88), 0) ? listed({TX(8157), Value(1.4), Value(3.0)}) : listed({TX(8294), Value(1.8), Value(3.6)})))))));
}
// species 83394
Value w12374(const Call& c) { (void)c;     Value r_76432 = c[0]; 
return (less(r_76432, Value(0.7), 0) ? listed({TX(8274), Value(8.0), Value(14.0)}) : listed({TX(2077), Value(4.0), Value(7.0)}));
}
// function 83760
Value w12390(const Call& c) { (void)c;   const Value S37_76457 = c.fn->held_()[0];  Value x_76459 = c[0]; Value e_76460 = c[1]; 
if (less(({ const Value t168197 = S37_76457; ({ const Value t168198[] = {add(Value(80.0), e_76460)}; invoke(t168197, NM(165), SITE(112747), t168198, uint32_t(1)); }); }), Value(0.74), 0)) {
(void)({ const Value t168199 = S37_76457; ({ const Value t168200[] = {x_76459, made(SHAPE(1869), {Value((1.0 + (0.3 * num(e_76460)))), Value((less(({ const Value t168201 = S37_76457; ({ const Value t168202[] = {add(Value(84.0), e_76460)}; invoke(t168201, NM(165), SITE(112748), t168202, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t168203 = S37_76457; ({ const Value t168204[] = {add(Value(88.0), e_76460)}; invoke(t168203, NM(165), SITE(112749), t168204, uint32_t(1)); }); }), Value(0.8), 1) ? TX(86) : TX(88)), (less(({ const Value t168205 = S37_76457; ({ const Value t168206[] = {add(Value(92.0), e_76460)}; invoke(t168205, NM(165), SITE(112750), t168206, uint32_t(1)); }); }), Value(0.3), 0) ? TX(671) : ({ 0.0; undefined; }))}), add(Value(9.0), e_76460)}; invoke(t168199, NM(164), SITE(112751), t168200, uint32_t(3)); }); });
}
return undefined;
}
// add4 85297
Value w12544(const Call& c) { Globals& G = *now_; (void)c;     Value name_76975 = c[0]; Value q2_76976 = c[1]; Value can5_76977 = c[2]; 
for (Walk t169323(listed({TX(264), TX(6896), TX(308), TX(2467), TX(2301), TX(6897), TX(6898)})); t169323.next();) { Value k_76978 = t169323.now();
if (equal(Value(kindOf(element(q2_76976, k_76978))), TX(130))) {
(void)({ const Value t169325 = ({ const Value t169324[] = {element(q2_76976, k_76978)}; call(G.P27_2769, undefined, t169324, uint32_t(1)); }); put(q2_76976, k_76978, t169325); t169325; });
}
}
(void)({ const Value t169327 = G.CARS_1054; const Value t169328 = name_76975; Value t169326 = element(t169327, t169328); if (!truthy(t169326)) { t169326 = q2_76976; put(t169327, t169328, t169326); } t169326; });
(void)({ const Value t169330 = G.CAN_1086; const Value t169331 = name_76975; Value t169329 = element(t169330, t169331); if (!truthy(t169329)) { t169329 = can5_76977; put(t169330, t169331, t169329); } t169329; });
return undefined;
}
// q2 85891
Value f12569(double v_77184, double x_77180, double y_77181) { 
double b_77185 = (M_PI * (1.0 - (v_77184 / 6.0)));
return listed({Value((x_77180 + (std::cos(b_77185) * 5.4))), Value(((y_77181 + 6.6) + (std::sin(b_77185) * 4.0)))});
}
// parasol2 86546
Value w12622(const Call& c) { (void)c;     Value K_77605 = c[0]; Value P16_77606 = c[1]; Value a2_77607 = c[2]; Value h4_77608 = c[3]; Value col_77609 = c[4]; Value t171431 = c[5]; if (t171431.undef()) t171431 = Value(0.12); Value lean5_77610 = t171431; 
(void)({ const Value t171432 = P16_77606; ({ const Value t171433[] = {listed({listed({listed({a2_77607, Value(0.0)}), listed({add(a2_77607, Value((num(lean5_77610) * num(h4_77608)))), h4_77608})})}), ({ const Value t171434 = K_77605; ({ const Value t171435[] = {({ const Value t171436 = K_77605; ({ const Value t171437[] = {({ const Value t171438 = get(K_77605, NM(198), SITE(114579)); ({ const Value t171439[] = {listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t171438, NM(302), SITE(114580), t171439, uint32_t(1)); }); }), get(get(K_77605, NM(198), SITE(114581)), NM(79), SITE(114582)), Value(0.15)}; invoke(t171436, NM(269), SITE(114583), t171437, uint32_t(3)); }); })}; invoke(t171434, NM(268), SITE(114584), t171435, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P16_77606, NM(270), SITE(114585))))))}; invoke(t171432, NM(281), SITE(114586), t171433, uint32_t(3)); }); });
Value x_77611 = add(a2_77607, Value((num(lean5_77610) * num(h4_77608)))); Value l_77612 = Value(array());
{ double e_77613 = 0.0;
for (; (e_77613 <= 6.0); (e_77613 = (e_77613 + 1.0))) {
{
double u_77614 = (((e_77613 / 6.0) * 2.0) - 1.0);
(void)({ const Value t171441 = l_77612; ({ const Value t171442[] = {listed({add(x_77611, Value((u_77614 * 1.35))), Value(({ double t171443 = ((num(h4_77608) - 0.12) + (0.42 * (1.0 - (u_77614 * u_77614)))); (t171443 - ((num(lean5_77610) * u_77614) * 0.9)); }))})}; invoke(t171441, NM(2), SITE(114587), t171442, uint32_t(1)); }); });
}
} }
(void)({ const Value t171444 = P16_77606; ({ const Value t171445[] = {({ Arr* t171446 = array(4); spread(t171446, l_77612); t171446->push(listed({add(x_77611, Value(1.0)), Value(({ double t171447 = (num(h4_77608) - 0.02); (t171447 - (num(lean5_77610) * 0.9)); }))})); t171446->push(listed({x_77611, add(h4_77608, Value(0.02))})); t171446->push(listed({Value((num(x_77611) - 1.0)), Value(({ double t171448 = (num(h4_77608) - 0.02); (t171448 + (num(lean5_77610) * 0.9)); }))})); Value{t171446}; }), col_77609}; invoke(t171444, NM(280), SITE(114588), t171445, uint32_t(2)); }); });
return undefined;
}
// function 89094
Value w12821(const Call& c) { (void)c;     Value __78964 = c[0]; Value e_78965 = c[1]; 
return listed({Value(((-46.0) + (num(e_78965) * 6.4))), Value((3.4 + (0.2 * std::sin((num(e_78965) * 2.0)))))});
}
// function 89495
Value w12869(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_79262 = c.fn->held_()[0]; const double dir_79264 = num(c.fn->held_()[1]); const Value u_79265 = c.fn->held_()[2]; const Value K_79261 = c.fn->held_()[3]; const Value T5_79263 = c.fn->held_()[4]; const Value f3_79267 = c.fn->held_()[5];   
Value X_79268 = ({ Value t176383 = get(q2_79262, NM(78), SITE(117464)); add(t176383, Value((dir_79264 * num(u_79265)))); }); const Value t176385 = listOf(({ const Value t176384[] = {K_79261, X_79268, get(q2_79262, NM(146), SITE(117465))}; call(G.foot4_2579, undefined, t176384, uint32_t(3)); })); Value x_79269 = element(t176385, 0.0); Value y_79270 = element(t176385, 1.0); Value m3_79271 = element(t176385, 2.0); Value P16_79272 = ({ const Value t176386[] = {K_79261, x_79269, y_79270, m3_79271, get(T5_79263, NM(274), SITE(117466)), Value(dir_79264)}; call(G.pen5_2532, undefined, t176386, uint32_t(6)); }); Value w_79273 = ({ const Value t176387[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_79267, undefined, t176387, uint32_t(1)); }); Value red_79274 = ({ const Value t176388[] = {listed({Value(168.0), Value(52.0), Value(50.0)})}; call(f3_79267, undefined, t176388, uint32_t(1)); });
(void)({ const Value t176389 = K_79261; ({ const Value t176390[] = {TX(1326), add(X_79268, Value((dir_79264 * 3.4))), get(q2_79262, NM(146), SITE(117467)), made(SHAPE(1889), {Value(dir_79264), Value((num(u_79265) * 1.6)), get(K_79261, NM(161), SITE(117468)), ({ Value t176391 = listed({TX(6708), TX(7593), TX(7594)}); element(t176391, Jmod(double(i32(num(get(q2_79262, NM(148), SITE(117469)))) & i32(1023.0)), 3.0)); }), TX(977)})}; invoke(t176389, NM(1090), SITE(117470), t176390, uint32_t(4)); }); });
(void)({ const Value t176392 = P16_79272; ({ const Value t176393[] = {listed({listed({listed({Value(1.2), Value(0.8)}), listed({Value(3.9), Value(1.04)})})}), ({ const Value t176394[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(f3_79267, undefined, t176394, uint32_t(1)); }), Value(Jmax(1.3, (0.08 * num(m3_79271))))}; invoke(t176392, NM(281), SITE(117471), t176393, uint32_t(3)); }); });
(void)({ const Value t176395 = P16_79272; ({ const Value t176396[] = {listed({listed({Value((-1.9)), Value(0.7)}), listed({Value((-2.2)), Value(1.3)}), listed({Value((-1.3)), Value(1.2)}), listed({Value((-1.1)), Value(0.86)}), listed({Value(0.2), Value(0.86)}), listed({Value(0.4), Value(1.3)}), listed({Value(1.1), Value(1.3)}), listed({Value(1.3), Value(0.7)})}), w_79273}; invoke(t176395, NM(518), SITE(117472), t176396, uint32_t(2)); }); });
(void)({ const Value t176397 = P16_79272; ({ const Value t176398[] = {Value((-1.9)), Value(1.2), Value(0.7), Value(0.14), red_79274, Value(false)}; invoke(t176397, NM(84), SITE(117473), t176398, uint32_t(6)); }); });
(void)({ const Value t176399 = P16_79272; ({ const Value t176400[] = {listed({listed({listed({Value((-1.9)), Value(1.2)}), listed({Value((-1.9)), Value(2.5)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.5)})})}), ({ const Value t176401[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(f3_79267, undefined, t176401, uint32_t(1)); }), Value(1.2)}; invoke(t176399, NM(281), SITE(117474), t176400, uint32_t(3)); }); });
(void)({ const Value t176402 = P16_79272; ({ const Value t176403[] = {listed({listed({Value((-2.2)), Value(2.4)}), listed({Value((-1.6)), Value(2.8)}), listed({Value(0.9), Value(2.8)}), listed({Value(1.4), Value(2.4)})}), red_79274}; invoke(t176402, NM(280), SITE(117475), t176403, uint32_t(2)); }); });
if (less(m3_79271, Value(4.0), 1)) {
(void)({ const Value t176404 = P16_79272; ({ const Value t176405[] = {listed({({ const Value t176406 = global(NM(181), SITE(117476)); ({ const Value t176407[] = {made(SHAPE(12), {Value(19.0)}), Value(function(w12870, "", 2, {}, 2))}; invoke(t176406, NM(139), SITE(117477), t176407, uint32_t(2)); }); })}), w_79273, Value(1.0)}; invoke(t176404, NM(281), SITE(117478), t176405, uint32_t(3)); }); });
}
for (Walk t176408(listed({listed({Value((-1.3)), Value(0.56)}), listed({Value(0.9), Value(0.46)})})); t176408.next();) { const Value t176409 = listOf(t176408.now()); Value a__79277 = element(t176409, 0.0); Value r_79278 = element(t176409, 1.0);
{
const Value t176410 = K_79261; needObject(t176410); Value c2_79279 = get(t176410, NM(167), SITE(117479));
(void)({ const Value t176411 = c2_79279; invoke(t176411, NM(186), SITE(117480), nullptr, uint32_t(0)); });
(void)({ const Value t176412 = c2_79279; ({ const Value t176413[] = {({ const Value t176414 = P16_79272; ({ const Value t176415[] = {a__79277}; invoke(t176414, NM(122), SITE(117481), t176415, uint32_t(1)); }); }), ({ const Value t176416 = P16_79272; ({ const Value t176417[] = {r_79278}; invoke(t176416, NM(276), SITE(117482), t176417, uint32_t(1)); }); }), Value((num(r_79278) * num(m3_79271))), Value(0.0), Value(G.TAU44_2832)}; invoke(t176412, NM(202), SITE(117483), t176413, uint32_t(5)); }); });
(void)({ const Value t176419 = ({ const Value t176418[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; call(f3_79267, undefined, t176418, uint32_t(1)); }); set(c2_79279, NM(185), t176419, SITE(117484)); t176419; });
(void)({ const double t176420 = Jmax(1.2, (0.09 * num(m3_79271))); set(c2_79279, NM(189), Value(t176420), SITE(117485)); t176420; });
(void)({ const Value t176421 = c2_79279; invoke(t176421, NM(190), SITE(117486), nullptr, uint32_t(0)); });
(void)({ const double t176422 = 0.8; set(c2_79279, NM(189), Value(t176422), SITE(117487)); t176422; });
(void)({ const Value t176423 = c2_79279; invoke(t176423, NM(186), SITE(117488), nullptr, uint32_t(0)); });
{ double e_79280 = 0.0;
for (; (e_79280 < 4.0); (e_79280 = (e_79280 + 1.0))) {
{
double g_79281 = ({ double t176425 = (num(u_79265) / num(r_79278)); (t176425 + ((e_79280 * M_PI) / 4.0)); });
(void)({ const Value t176426 = c2_79279; ({ const Value t176427[] = {({ const Value t176428 = P16_79272; ({ const Value t176429[] = {Value((num(a__79277) - (std::cos(g_79281) * num(r_79278))))}; invoke(t176428, NM(122), SITE(117489), t176429, uint32_t(1)); }); }), ({ const Value t176430 = P16_79272; ({ const Value t176431[] = {Value((num(r_79278) - (std::sin(g_79281) * num(r_79278))))}; invoke(t176430, NM(276), SITE(117490), t176431, uint32_t(1)); }); })}; invoke(t176426, NM(193), SITE(117491), t176427, uint32_t(2)); }); });
(void)({ const Value t176432 = c2_79279; ({ const Value t176433[] = {({ const Value t176434 = P16_79272; ({ const Value t176435[] = {add(a__79277, Value((std::cos(g_79281) * num(r_79278))))}; invoke(t176434, NM(122), SITE(117492), t176435, uint32_t(1)); }); }), ({ const Value t176436 = P16_79272; ({ const Value t176437[] = {add(r_79278, Value((std::sin(g_79281) * num(r_79278))))}; invoke(t176436, NM(276), SITE(117493), t176437, uint32_t(1)); }); })}; invoke(t176432, NM(192), SITE(117494), t176433, uint32_t(2)); }); });
}
} }
(void)({ const Value t176438 = c2_79279; invoke(t176438, NM(190), SITE(117495), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t176439[] = {K_79261, P16_79272, Value(0.7), Value(1.24), ({ const Value t176440[] = {listed({Value(52.0), Value(54.0), Value(64.0)})}; call(f3_79267, undefined, t176440, uint32_t(1)); }), ({ const Value t176441[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_79267, undefined, t176441, uint32_t(1)); })}; call(G.body_2851, undefined, t176439, uint32_t(6)); });
(void)({ const Value t176442 = P16_79272; ({ const Value t176443[] = {Value(0.54), Value(2.08), Value(0.34), Value(0.2), ({ const Value t176444[] = {listed({Value(42.0), Value(42.0), Value(46.0)})}; call(f3_79267, undefined, t176444, uint32_t(1)); }), Value(false)}; invoke(t176442, NM(84), SITE(117496), t176443, uint32_t(6)); }); });
(void)({ const Value t176445[] = {K_79261, P16_79272, Value((-1.5)), Value(1.26), ({ const Value t176446[] = {({ Value t176447 = G.SHADE_2773; element(t176447, Jmod(double(i32(num(get(q2_79262, NM(148), SITE(117497)))) & i32(1023.0)), 6.0)); })}; call(f3_79267, undefined, t176446, uint32_t(1)); }), ({ const Value t176448[] = {listed({Value(212.0), Value(170.0), Value(138.0)})}; call(f3_79267, undefined, t176448, uint32_t(1)); })}; call(G.body_2851, undefined, t176445, uint32_t(6)); });
(void)({ const Value t176449[] = {K_79261, P16_79272, Value((-0.9)), Value(1.2), ({ const Value t176450[] = {({ Value t176451 = G.SHADE_2773; element(t176451, Jmod((double(i32(num(get(q2_79262, NM(148), SITE(117498)))) & i32(1023.0)) + 2.0), 6.0)); })}; call(f3_79267, undefined, t176450, uint32_t(1)); }), ({ const Value t176452[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_79267, undefined, t176452, uint32_t(1)); })}; call(G.body_2851, undefined, t176449, uint32_t(6)); });
(void)({ const Value t176453[] = {K_79261, P16_79272, listed({listed({Value(1.2), Value(1.7)})}), G.WARM18_2834, Value(1.0), Value(3.0)}; call(G.lampRow_2588, undefined, t176453, uint32_t(6)); });
return undefined;
}
// function 90503
Value w12960(const Call& c) { (void)c;     Value e_79573 = c[0]; 
return Value(less(get(e_79573, NM(230), SITE(117860)), Value(0.3), 1));
}
// function 91234
Value w13005(const Call& c) { (void)c;     Value k_79679 = c[0]; 
return Value(!equal(k_79679, TX(206)));
}
// drum 91602
Value w13055(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79908 = c[0]; Value w_79909 = c[1]; Value h4_79910 = c[2]; Value sd_79911 = c[3]; 
Value st4_79913 = ({ Value t177590 = G.METAL2_2989; element(t177590, Jmod(num(sd_79911), 3.0)); });
(void)({ const Value t177591 = B13_79908; ({ const Value t177592[] = {listed({listed({Value(((-num(w_79909)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_79909)) / 2.0)), Value((num(h4_79910) - 6.0))}), listed({Value(((-num(w_79909)) * 0.4)), h4_79910, Value(0.0), h4_79910}), listed({Value((num(w_79909) * 0.4)), h4_79910, Value((num(w_79909) / 2.0)), Value((num(h4_79910) - 6.0))}), listed({Value((num(w_79909) / 2.0)), Value(0.0)})}), st4_79913}; invoke(t177591, NM(280), SITE(118240), t177592, uint32_t(2)); }); });
(void)({ const Value t177593 = B13_79908; ({ const Value t177594[] = {Value((((-num(w_79909)) / 2.0) + 0.8)), Value(((num(w_79909) / 2.0) - 0.8)), Value(6.0), Value((num(h4_79910) - 8.0)), Value(2.6), Value(3.9), Value(0.8), Value(0.46), sd_79911, Value(0.66), (less(f13056(4.0, sd_79911), Value(0.3), 0) ? G.TEAL_2984 : G.WARM20_2981)}; invoke(t177593, NM(1645), SITE(118241), t177594, uint32_t(11)); }); });
(void)({ const Value t177595 = B13_79908; ({ const Value t177596[] = {Value(((-num(w_79909)) / 2.0)), Value(0.0), w_79909, Value((num(h4_79910) - 3.0)), Value(0.42)}; invoke(t177595, NM(15), SITE(118242), t177596, uint32_t(5)); }); });
{ double y_79915 = (18.0 + (14.0 * num(f13056(1.0, sd_79911))));
for (; ({ double t177599 = y_79915; (t177599 < (num(h4_79910) - 10.0)); }); (void)(y_79915 = ({ double t177597 = y_79915; (t177597 + (22.0 + (22.0 * num(f13056(double(i32(y_79915) | i32(0.0)), sd_79911))))); }))) {
{
double W9_79916 = (num(w_79909) * (1.24 + (0.3 * num(f13056(double(i32((y_79915 + 3.0)) | i32(0.0)), sd_79911)))));
(void)({ const Value t177600 = B13_79908; ({ const Value t177601[] = {listed({listed({Value(((-W9_79916) / 2.0)), Value(y_79915)}), listed({Value(((-W9_79916) * 0.4)), Value((y_79915 + 3.2))}), listed({Value((W9_79916 * 0.4)), Value((y_79915 + 3.2))}), listed({Value((W9_79916 / 2.0)), Value(y_79915)}), listed({Value((W9_79916 * 0.44)), Value((y_79915 - 1.6))}), listed({Value(((-W9_79916) * 0.44)), Value((y_79915 - 1.6))})}), element(G.STONE3_2988, 2.0)}; invoke(t177600, NM(280), SITE(118243), t177601, uint32_t(2)); }); });
(void)({ const Value t177602 = B13_79908; ({ const Value t177603[] = {Value(((-W9_79916) * 0.42)), Value((y_79915 + 0.7)), Value((W9_79916 * 0.84)), Value(1.3), ({ const Value t177604 = B13_79908; ({ const Value t177605[] = {G.WARM20_2981, Value(0.95), Value(0.3)}; invoke(t177604, NM(81), SITE(118244), t177605, uint32_t(3)); }); }), Value(0.0)}; invoke(t177602, NM(84), SITE(118245), t177603, uint32_t(6)); }); });
if (less(f13056(double(i32(y_79915) | i32(0.0)), sd_79911), Value(0.6), 0)) {
(void)({ const Value t177606 = B13_79908; ({ const Value t177607[] = {Value(((-W9_79916) * 0.4)), Value((y_79915 + 3.1)), Value((W9_79916 * 0.8)), Value(1.7), add(sd_79911, Value(double(i32(y_79915) | i32(0.0))))}; invoke(t177606, NM(72), SITE(118246), t177607, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t177608 = B13_79908; ({ const Value t177609[] = {listed({listed({Value(0.0), h4_79910}), listed({Value(0.0), add(h4_79910, Value(16.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.5)}; invoke(t177608, NM(49), SITE(118247), t177609, uint32_t(3)); }); });
return undefined;
}
// bystander 95500
Value w13306(const Call& c) { Globals& G = *now_; (void)c;     Value i_80912 = c[0]; Value B13_80913 = c[1]; 
return ({ const Value t179749[] = {B13_80913, Value(function(w13307, "", 1, {i_80912, B13_80913}, 2))}; call(G.onto3_3135, undefined, t179749, uint32_t(2)); });
}
// lonesuit 95878
Value w13333(const Call& c) { Globals& G = *now_; (void)c;     Value K_81125 = c[0]; Value q2_81126 = c[1]; 
(void)({ const Value t180415[] = {K_81125, get(q2_81126, NM(78), SITE(119830)), get(q2_81126, NM(146), SITE(119831)), made(SHAPE(1945), {Value((-1.0)), listed({Value(236.0), Value(234.0), Value(226.0)}), element(G.HUE2_3204, 1.0)})}; call(G.who_3205, undefined, t180415, uint32_t(4)); });
return undefined;
}
// function 96456
Value w13380(const Call& c) { (void)c;   const Value v_81388 = c.fn->held_()[0];  Value i_81389 = c[0]; 
return ({ const Value t181188[] = {({ const Value t181189 = v_81388; ({ const Value t181190[] = {i_81389, add(i_81389, Value(2.0))}; invoke(t181189, NM(237), SITE(120258), t181190, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(691), SITE(120257)), undefined, t181188, uint32_t(2)); });
}
// polar 97444
Value w13451(const Call& c) { Globals& G = *now_; (void)c;     Value X_81818 = c[0]; Value z_81819 = c[1]; Value base10_81820 = c[2]; Value k_81821 = c[3]; Value sd_81822 = c[4]; 
Value n3_81823 = ({ const Value t182285[] = {sd_81822, k_81821, X_81818, Value(((num(z_81819) * 0.42) + 230.0)), Value(((num(z_81819) * 0.15) + 70.0)), Value(((num(z_81819) * 0.05) + 22.0))}; call(G.N33_3224, undefined, t182285, uint32_t(6)); }); double r_81824 = (1.0 - std::fabs(num(({ const Value t182286[] = {sd_81822, add(k_81821, Value(120.0)), Value((num(X_81818) / ((num(z_81819) * 0.4) + 300.0)))}; call(G.noise_261, undefined, t182286, uint32_t(3)); })))); Value far7_81825 = ({ const Value t182287[] = {z_81819, Value(700.0), Value(3000.0)}; call(G.ease_259, undefined, t182287, uint32_t(3)); });
return Value(({ double t182304 = ({ double t182298 = ({ double t182292 = ({ double t182291 = (num(base10_81820) - 0.5); (t182291 - ({ double t182290 = (11.0 * num(({ const Value t182288[] = {z_81819, Value(62.0), Value(230.0)}; call(G.ease_259, undefined, t182288, uint32_t(3)); }))); (t182290 * (1.0 - num(({ const Value t182289[] = {z_81819, Value(500.0), Value(1400.0)}; call(G.ease_259, undefined, t182289, uint32_t(3)); })))); })); }); (t182292 + (Jmin(5.0, (num(z_81819) * 0.013)) * num(n3_81823))); }); (t182298 + ({ double t182297 = ((({ double t182294 = (1.0 - num(far7_81825)); (t182294 * num(({ const Value t182293[] = {z_81819, Value(200.0), Value(480.0)}; call(G.ease_259, undefined, t182293, uint32_t(3)); }))); }) * num(z_81819)) * 0.06); (t182297 * num(({ const Value t182295[] = {({ const Value t182296[] = {sd_81822, add(k_81821, Value(260.0)), Value((num(X_81818) / ((num(z_81819) * 0.5) + 500.0)))}; call(G.noise_261, undefined, t182296, uint32_t(3)); }), Value(0.05), Value(0.5)}; call(G.ease_259, undefined, t182295, uint32_t(3)); }))); })); }); (t182304 + (num(far7_81825) * ({ double t182303 = (num(z_81819) * 0.02); (t182303 + ({ double t182302 = ((num(({ const Value t182299[] = {z_81819}; call(G.upTo_3228, undefined, t182299, uint32_t(1)); })) * 0.85) * (0.2 + ((0.8 * r_81824) * r_81824))); (t182302 * num(({ const Value t182300[] = {({ const Value t182301[] = {add(n3_81823, Value(0.35)), Value((-0.2)), Value(0.75)}; call(G.ease_259, undefined, t182301, uint32_t(3)); })}; call(G.S12_3225, undefined, t182300, uint32_t(1)); }))); })); }))); }));
}
// function 97925
Value w13510(const Call& c) { (void)c;   const Value x_82079 = c.fn->held_()[0]; const Value w_82081 = c.fn->held_()[1]; const Value y_82080 = c.fn->held_()[2]; const Value h4_82082 = c.fn->held_()[3];  Value u_82089 = c[0]; 
return listed({listed({Value((num(x_82079) - ({ double t182754 = (num(w_82081) * 0.5); (t182754 * std::sqrt((1.0 - (((4.0 * num(u_82089)) * num(u_82089)) * 0.9)))); }))), add(y_82080, Value((num(u_82089) * num(h4_82082))))}), listed({add(x_82079, Value(({ double t182755 = (num(w_82081) * 0.5); (t182755 * std::sqrt((1.0 - (((4.0 * num(u_82089)) * num(u_82089)) * 0.9)))); }))), add(y_82080, Value((num(u_82089) * num(h4_82082))))})});
}
// lookAt2 98589
Value w13556(const Call& c) { Globals& G = *now_; (void)c;     Value K_82344 = c[0]; Value X_82345 = c[1]; 
return ({ const Value t183195[] = {get(K_82344, NM(157), SITE(121324)), X_82345}; call(G.lookOf_392, undefined, t183195, uint32_t(2)); });
}
// y 98613
Value f13563(Value q2_82385, Value P16_82364, Value hz_82379, double k_82378) { 
Value Y_82386 = ({ const Value t183234 = P16_82364; ({ const Value t183235[] = {q2_82385}; invoke(t183234, NM(276), SITE(121355), t183235, uint32_t(1)); }); });
return listed({Y_82386, add(hz_82379, Value(((num(Y_82386) - num(hz_82379)) * k_82378)))});
}
// villa 99322
Value w13597(const Call& c) { Globals& G = *now_; (void)c;     Value l_82538 = restArgs(c, 0); 
return ({ Arr* t183429 = array(3); t183429->push(TX(7440)); t183429->push(G.villa__7059); spread(t183429, l_82538); const Value t183429r = call(G.whole_3319, undefined, t183429->a, uint32_t(t183429->n)); keep(t183429); t183429r; });
}
// function 100023
Value w13614(const Call& c) { Globals& G = *now_; (void)c;   const Value l_82625 = c.fn->held_()[0]; const Value K_82624 = c.fn->held_()[1];  Value X_82626 = c[0]; 
return ({ const Value t183559 = l_82625; ({ const Value t183560[] = {({ Value t183562; t183562 = ({ const Value t183564 = ({ const Value t183563[] = {K_82624, X_82626}; call(G.lookAt2_3318, undefined, t183563, uint32_t(2)); }); if (t183564.none()) goto L183561; get(t183564, NM(130), SITE(121502)); }); L183561: t183562; })}; invoke(t183559, NM(311), SITE(121503), t183560, uint32_t(1)); }); });
}
// at8 101914
Value w13729(const Call& c) { Globals& G = *now_; (void)c;     Value K_83489 = c[0]; Value T5_83490 = c[1]; 
(void)({ const double t185968 = 0.9; set(get(K_83489, NM(167), SITE(122755)), NM(189), Value(t185968), SITE(122756)); t185968; });
return ({ const Value t185969[] = {K_83489, get(T5_83490, NM(7), SITE(122757)), get(T5_83490, NM(8), SITE(122758)), get(T5_83490, NM(270), SITE(122759)), get(T5_83490, NM(274), SITE(122760))}; call(G.pen6_3252, undefined, t185969, uint32_t(5)); });
}
// walkers3 101934
Value w13732(const Call& c) { Globals& G = *now_; (void)c;     Value K_83493 = c[0]; Value q2_83494 = c[1]; Value T5_83495 = c[2]; Value n3_83496 = c[3]; Value reach8_83497 = c[4]; Value v_83498 = c[5]; Value f3_83499 = c[6]; 
double dir_83500 = (less(({ const Value t185979 = T5_83495; ({ const Value t185980[] = {Value(1.0)}; invoke(t185979, NM(165), SITE(122765), t185980, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t185984 = listOf(({ const Value t185981[] = {get(K_83493, NM(161), SITE(122766)), v_83498, reach8_83497, Value((num(({ const Value t185982 = T5_83495; ({ const Value t185983[] = {Value(2.0)}; invoke(t185982, NM(165), SITE(122767), t185983, uint32_t(1)); }); })) * num(reach8_83497))), Value(4.0)}; call(G.way_3312, undefined, t185981, uint32_t(5)); })); Value u_83501 = element(t185984, 0.0); Value a2_83502 = element(t185984, 1.0); Value c2_83503 = get(K_83493, NM(167), SITE(122768)); Value g_83504 = get(c2_83503, NM(30), SITE(122769));
if (less(a2_83502, Value(0.02), 0)) {
return undefined;
}
(void)({ const double t185985 = (num(g_83504) * num(a2_83502)); set(c2_83503, NM(30), Value(t185985), SITE(122770)); t185985; });
{ double j_83505 = (num(n3_83496) - 1.0);
for (; (j_83505 >= 0.0); (j_83505 = (j_83505 - 1.0))) {
(void)({ const Value t185987[] = {({ Value t185988 = get(q2_83494, NM(78), SITE(122771)); add(t185988, Value((dir_83500 * (num(u_83501) - (j_83505 * 1.15))))); }), Value(j_83505), Value(dir_83500), Value((num(u_83501) - (j_83505 * 1.15)))}; call(f3_83499, undefined, t185987, uint32_t(4)); });
} }
(void)({ const Value t185989 = g_83504; set(c2_83503, NM(30), t185989, SITE(122772)); t185989; });
return undefined;
}
// streetsign 102485
Value w13796(const Call& c) { Globals& G = *now_; (void)c;     Value K_83910 = c[0]; Value q2_83911 = c[1]; Value T5_83912 = c[2]; 
Value P16_83913 = ({ const Value t187231[] = {K_83910, T5_83912}; call(G.at8_3407, undefined, t187231, uint32_t(2)); }); Value f3_83914 = ({ const Value t187232[] = {K_83910}; call(G.near6_2529, undefined, t187232, uint32_t(1)); });
(void)({ const Value t187233[] = {K_83910, P16_83913, Value(0.0), Value(3.1)}; call(G.mast3_3416, undefined, t187233, uint32_t(4)); });
(void)({ const Value t187234[] = {K_83910, P16_83913, Value(0.0), Value(2.8), ({ const Value t187235[] = {K_83910, get(q2_83911, NM(78), SITE(123470))}; call(G.limitOf_3419, undefined, t187235, uint32_t(2)); })}; call(G.ring2_3415, undefined, t187234, uint32_t(5)); });
Value u_83915 = ({ const Value t187236 = T5_83912; ({ const Value t187237[] = {Value(1.0)}; invoke(t187236, NM(165), SITE(123471), t187237, uint32_t(1)); }); });
if (less(u_83915, Value(0.5), 0)) {
{
(void)({ const Value t187238 = P16_83913; ({ const Value t187239[] = {Value(0.0), Value(2.12), Value(0.3), ({ const Value t187240[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_83914, undefined, t187240, uint32_t(1)); })}; invoke(t187238, NM(267), SITE(123472), t187239, uint32_t(4)); }); });
(void)({ const Value t187241 = P16_83913; ({ const Value t187242[] = {Value(0.0), Value(2.12), Value(0.22), ({ const Value t187243[] = {listed({Value(34.0), Value(82.0), Value(166.0)})}; call(f3_83914, undefined, t187243, uint32_t(1)); }), Value(false)}; invoke(t187241, NM(267), SITE(123473), t187242, uint32_t(5)); }); });
(void)({ const Value t187244 = P16_83913; ({ const Value t187245[] = {listed({listed({listed({Value((-0.17)), Value(2.29)}), listed({Value(0.17), Value(1.95)})})}), ({ const Value t187246[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_83914, undefined, t187246, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(P16_83913, NM(270), SITE(123474))))))}; invoke(t187244, NM(281), SITE(123475), t187245, uint32_t(3)); }); });
}
} else {
if (less(u_83915, Value(0.75), 0)) {
{
(void)({ const Value t187247 = P16_83913; ({ const Value t187248[] = {Value((-0.42)), Value(1.86), Value(0.84), Value(0.4), ({ const Value t187249[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_83914, undefined, t187249, uint32_t(1)); })}; invoke(t187247, NM(84), SITE(123476), t187248, uint32_t(5)); }); });
(void)({ const Value t187250 = P16_83913; ({ const Value t187251[] = {listed({listed({Value((-0.32)), Value(2.02)}), listed({Value(0.1), Value(2.02)}), listed({Value(0.1), Value(1.94)}), listed({Value(0.34), Value(2.06)}), listed({Value(0.1), Value(2.18)}), listed({Value(0.1), Value(2.1)}), listed({Value((-0.32)), Value(2.1)})}), ({ const Value t187252[] = {listed({Value(242.0), Value(242.0), Value(240.0)})}; call(f3_83914, undefined, t187252, uint32_t(1)); }), Value(false)}; invoke(t187250, NM(280), SITE(123477), t187251, uint32_t(3)); }); });
}
}
}
return undefined;
}
// cross2 104790
Value w14007(const Call& c) { Globals& G = *now_; (void)c;     Value w_84886 = c[0]; Value i_84887 = c[1]; Value W9_84888 = c[2]; Value n3_84889 = c[3]; Value asia2_84890 = c[4]; Value k_84891 = c[5]; 
return Value((num(add(i_84887, Value(({ double t189351 = (truthy(asia2_84890) ? 0.22 : 0.1); (t189351 * num(({ const Value t189350[] = {get(w_84886, NM(144), SITE(124794)), Value((truthy(asia2_84890) ? 1409.0 : 3409.0)), add(i_84887, k_84891), n3_84889}; call(G.hash_260, undefined, t189350, uint32_t(4)); }))); })))) * num(W9_84888)));
}
// g2 106096
Value f14076(Value s3_85270, double e_85271, Value S37_85238, Value a2_85235, Value m3_85237, Value u_85265) { Globals& G = *now_; 
Value p_85272 = ({ const Value t189918 = S37_85238; ({ const Value t189919[] = {s3_85270}; invoke(t189918, NM(224), SITE(125121), t189919, uint32_t(1)); }); }); Value q2_85273 = ({ const Value t189920 = S37_85238; ({ const Value t189921[] = {s3_85270}; invoke(t189920, NM(368), SITE(125122), t189921, uint32_t(1)); }); });
return ({ const Value t189922[] = {add(m3_85237, s3_85270), add(({ const Value t189923[] = {p_85272, q2_85273, u_85265}; call(G.mix3_257, undefined, t189923, uint32_t(3)); }), Value(e_85271)), Value((num(({ const Value t189924[] = {({ const Value t189925 = S37_85238; ({ const Value t189926[] = {s3_85270, p_85272}; invoke(t189925, NM(209), SITE(125123), t189926, uint32_t(2)); }); }), ({ const Value t189927 = S37_85238; ({ const Value t189928[] = {s3_85270, q2_85273}; invoke(t189927, NM(209), SITE(125124), t189928, uint32_t(2)); }); }), u_85265}; call(G.mix3_257, undefined, t189924, uint32_t(3)); })) - 0.16))}; call(a2_85235, undefined, t189922, uint32_t(3)); });
}
// function 106153
Value w14089(const Call& c) { (void)c;   const Value y_85311 = c.fn->held_()[0];   
return Value((num(y_85311) - 0.1));
}
// store 106253
Value w14093(const Call& c) { Globals& G = *now_; (void)c;     Value T5_85367 = c[0]; Value sc_85368 = c[1]; Value L3_85369 = c[2]; Value i_85370 = c[3]; 
const Value t190062 = T5_85367; needObject(t190062); Value a2_85371 = get(t190062, NM(134), SITE(125183)); Value box10_85372 = get(t190062, NM(84), SITE(125184)); double m3_85373 = (num(get(i_85370, NM(78), SITE(125185))) - 11.6); double O2_85374 = 30.0; Value wood4_85375 = listed({Value(138.0), Value(108.0), Value(80.0)}); double g_85376 = (num(({ const Value t190063 = global(NM(14), SITE(125186)); ({ Arr* t190064 = array(1); spread(t190064, ({ const Value t190065 = listed({Value((-1.5)), Value(1.5)}); ({ const Value t190066[] = {Value(function(w14094, "", 1, {T5_85367, Value(m3_85373), Value(O2_85374)}, 2))}; invoke(t190065, NM(506), SITE(125187), t190066, uint32_t(1)); }); })); const Value t190064r = invoke(t190063, NM(257), SITE(125188), t190064->a, uint32_t(t190064->n)); keep(t190064); t190064r; }); })) - 0.2);
for (Walk t190067(listed({Value((-1.25)), Value(1.25)})); t190067.next();) { Value x_85381 = t190067.now();
for (Walk t190068(listed({Value((-1.25)), Value(1.25)})); t190068.next();) { Value z_85382 = t190068.now();
(void)({ const Value t190069[] = {Value((num(add(Value(m3_85373), x_85381)) - 0.1)), add(add(Value(m3_85373), x_85381), Value(0.1)), Value((num(add(Value(O2_85374), z_85382)) - 0.1)), add(add(Value(O2_85374), z_85382), Value(0.1)), Value(g_85376), Value(5.0), listed({Value(118.0), Value(92.0), Value(68.0)})}; call(box10_85372, undefined, t190069, uint32_t(7)); });
}
}
for (Walk t190070(listed({Value((-1.25)), Value(1.25)})); t190070.next();) { Value z_85383 = t190070.now();
(void)({ const Value t190071[] = {L3_85369, a2_85371, listed({Value((m3_85373 - 1.25)), add(Value(O2_85374), z_85383), Value(0.4)}), listed({Value((m3_85373 + 1.25)), add(Value(O2_85374), z_85383), Value(4.4)}), Value(0.05), listed({Value(118.0), Value(92.0), Value(68.0)})}; call(G.strut_3590, undefined, t190071, uint32_t(6)); });
}
double N8_85377 = 8.0;
{ double e_85387 = 0.0;
for (; (e_85387 < N8_85377); (e_85387 = (e_85387 + 1.0))) {
{
Value k_85388 = ({ Value t190073 = listed({Value(0.72), Value(0.8), Value(0.92), Value(1.0), Value(1.0), Value(0.92), Value(0.8), Value(0.72)}); element(t190073, e_85387); });
(void)({ const Value t190074 = L3_85369; ({ const Value t190075[] = {f14096((e_85387 + 1.0), 1.65, 5.0, a2_85371, m3_85373, N8_85377, O2_85374), f14096(e_85387, 1.65, 5.0, a2_85371, m3_85373, N8_85377, O2_85374), f14096(e_85387, 1.65, 7.7, a2_85371, m3_85373, N8_85377, O2_85374), f14096((e_85387 + 1.0), 1.65, 7.7, a2_85371, m3_85373, N8_85377, O2_85374), ({ const Value t190076[] = {wood4_85375, k_85388}; call(G.dim4_3587, undefined, t190076, uint32_t(2)); }), Value(3.0)}; invoke(t190074, NM(1665), SITE(125189), t190075, uint32_t(6)); }); });
(void)({ const Value t190077 = L3_85369; ({ const Value t190078[] = {f14096((e_85387 + 1.0), 1.85, 7.6, a2_85371, m3_85373, N8_85377, O2_85374), f14096(e_85387, 1.85, 7.6, a2_85371, m3_85373, N8_85377, O2_85374), ({ const Value t190079[] = {Value(m3_85373), Value(O2_85374), Value(9.0)}; call(a2_85371, undefined, t190079, uint32_t(3)); }), ({ const Value t190080[] = {Value(m3_85373), Value(O2_85374), Value(9.0)}; call(a2_85371, undefined, t190080, uint32_t(3)); }), ({ const Value t190081 = sc_85368; ({ const Value t190082[] = {({ const Value t190083[] = {listed({Value(134.0), Value(124.0), Value(112.0)}), k_85388}; call(G.dim4_3587, undefined, t190083, uint32_t(2)); })}; invoke(t190081, NM(315), SITE(125190), t190082, uint32_t(1)); }); }), Value(3.0)}; invoke(t190077, NM(1665), SITE(125191), t190078, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 109331
Value w14326(const Call& c) { (void)c;   const Value K_86777 = c.fn->held_()[0];  Value a2_86831 = c[0]; 
return ({ const Value t193092 = K_86777; ({ const Value t193093[] = {a2_86831, Value(5.4), Value(2.8), Value(3.0)}; invoke(t193092, NM(3197), SITE(126743), t193093, uint32_t(4)); }); });
}
// now4 110940
Value f14409(Value q2_87180, Value sc_87162) { 
return ({ const Value t193964 = sc_87162; ({ const Value t193965[] = {q2_87180}; invoke(t193964, NM(581), SITE(127317), t193965, uint32_t(1)); }); });
}
// mixc10 111023
Value w14421(const Call& c) { Globals& G = *now_; (void)c;     Value a2_87262 = c[0]; Value b_87263 = c[1]; Value t_87264 = c[2]; 
return listed({({ const Value t193999[] = {element(a2_87262, 0.0), element(b_87263, 0.0), t_87264}; call(G.mix3_257, undefined, t193999, uint32_t(3)); }), ({ const Value t194000[] = {element(a2_87262, 1.0), element(b_87263, 1.0), t_87264}; call(G.mix3_257, undefined, t194000, uint32_t(3)); }), ({ const Value t194001[] = {element(a2_87262, 2.0), element(b_87263, 2.0), t_87264}; call(G.mix3_257, undefined, t194001, uint32_t(3)); })});
}
// fogAt 111031
Value w14423(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_87267 = c[0]; Value day17_87268 = c[1]; 
return ({ const Value t194002[] = {({ const Value t194003[] = {element(G.FOG_3789, kind3_87267), listed({Value(18.0), Value(24.0), Value(44.0)}), Value(0.62)}; call(G.mixc10_3785, undefined, t194003, uint32_t(3)); }), element(G.FOG_3789, kind3_87267), day17_87268}; call(G.mixc10_3785, undefined, t194002, uint32_t(3)); });
}
// leave 111157
Value w14446(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_87359 = c[0]; 
for (Walk t194172(({ const Value t194173 = get(out10_87359, NM(2648), SITE(127518)); truthy(t194173) ? t194173 : Value(array()); })); t194172.next();) { Value A3_87360 = t194172.now();
if (!truthy(({ const Value t194174 = A3_87360; const Value t194176 = get(t194174, NM(3216), SITE(127519)); const double t194177 = (num(t194176) - 1.0); set(t194174, NM(3216), Value(t194177), SITE(127520)); t194177; }))) {
{
(void)({ const Value t194178 = A3_87360; invoke(t194178, NM(1060), SITE(127521), nullptr, uint32_t(0)); });
(void)({ const Value t194179 = get(self, NM(2648), SITE(127522)); ({ const Value t194180[] = {get(A3_87360, NM(50), SITE(127523))}; invoke(t194179, NM(533), SITE(127524), t194180, uint32_t(1)); }); });
}
}
}
(void)({ const Value t194181 = null; set(out10_87359, NM(2648), t194181, SITE(127525)); t194181; });
return undefined;
}
// glowed 111259
Value f14471(Value f3_87499, Value q2_87500, Value fine_87487) { Globals& G = *now_; 
return ({ const Value t194433[] = {q2_87500, Value(({ double t194434 = (0.72 + (0.42 * Jpow(std::cos((((Jmod(num(get(f3_87499, NM(78), SITE(127678))), 24.0) / 24.0) * M_PI) * 2.0)), 2.0))); (t194434 + (truthy(fine_87487) ? 0.0 : 0.1)); }))}; call(G.dim10_3786, undefined, t194433, uint32_t(2)); });
}
// function 111283
Value w14477(const Call& c) { (void)c;   const Value fine_87487 = c.fn->held_()[0];  Value f3_87520 = c[0]; 
return f14471(f3_87520, listed({Value(84.0), Value(78.0), Value(52.0)}), fine_87487);
}
// function 111286
Value w14482(const Call& c) { (void)c;     Value f3_87525 = c[0]; 
return add(get(f3_87525, NM(1716), SITE(127686)), Value(0.8));
}
// D10 111613
Value f14555(Value v_87986) { 
return listed({element(v_87986, 0.0), Value((num(element(v_87986, 1.0)) - 7.0)), element(v_87986, 2.0)});
}
// function 111626
Value w14559(const Call& c) { (void)c;   const Value clip2_87995 = c.fn->held_()[0]; const Value side7_87999 = c.fn->held_()[1]; const Value z0_88006 = c.fn->held_()[2]; const Value k_87988 = c.fn->held_()[3];  Value f3_88007 = c[0]; 
Value z2_88008 = (truthy(clip2_87995) ? ({ const Value t195085[] = {side7_87999, get(f3_88007, NM(78), SITE(127959)), z0_88006}; call(clip2_87995, undefined, t195085, uint32_t(3)); }) : z0_88006); Value shut3_88009 = ({ const Value t195088 = clip2_87995; !truthy(t195088) ? t195088 : ({ const Value t195086 = get(get(k_87988, NM(1341), SITE(127960)), NM(3123), SITE(127961)); ({ const Value t195087[] = {Value(function(w14560, "", 1, {f3_88007}, 2))}; invoke(t195086, NM(56), SITE(127962), t195087, uint32_t(1)); }); }); });
return Value((less(side7_87999, Value(0.0), 0) ? ({ double t195089 = (30.0 - num(z2_88008)); Jmin(t195089, (truthy(shut3_88009) ? (-8.6) : (-num(get(f3_88007, NM(1700), SITE(127963)))))); }) : ({ double t195090 = (num(add(get(f3_88007, NM(1716), SITE(127964)), z2_88008)) - 35.6); Jmax(t195090, num((truthy(shut3_88009) ? add(get(f3_88007, NM(1716), SITE(127965)), Value(1.6)) : get(f3_88007, NM(1701), SITE(127966))))); })));
}
// function 111629
Value w14562(const Call& c) { (void)c;   const Value side7_87999 = c.fn->held_()[0]; const Value stopNear_87994 = c.fn->held_()[1]; const Value q2_88011 = c.fn->held_()[2];  Value a2_88012 = c[0]; Value b_88013 = c[1]; 
return (truthy(({ const Value t195097 = ({ const bool t195096 = less(side7_87999, Value(0.0), 1); !t195096 ? Value(t195096) : ({ const Value t195095 = ({ const Value t195093[] = {get(a2_88012, NM(78), SITE(127971))}; call(stopNear_87994, undefined, t195093, uint32_t(1)); }); truthy(t195095) ? t195095 : ({ const Value t195094[] = {get(b_88013, NM(78), SITE(127972))}; call(stopNear_87994, undefined, t195094, uint32_t(1)); }); }); }); !truthy(t195097) ? t195097 : Value(false); })) ? null : q2_88011);
}
// MID 113675
Value w14750(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.MID2_3916);
}
// clocks 113684
Value w14759(const Call& c) { Globals& G = *now_; (void)c;      
return G.clocks_7251;
}
// lowOf 115934
Value w14880(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_89241 = c[0]; 
Value M7_89242 = ({ const Value t197376 = self; Value t197375 = get(t197376, NM(1292), SITE(129801)); if (t197375.none()) { t197375 = construct(global(NM(428), SITE(129803)), nullptr, uint32_t(0)); set(t197376, NM(1292), t197375, SITE(129802)); } t197375; });
Value v_89243 = ({ const Value t197377 = M7_89242; ({ const Value t197378[] = {s2_89241}; invoke(t197377, NM(203), SITE(129804), t197378, uint32_t(1)); }); });
if (({ Value t197379 = v_89243; equal(t197379, ({ 0.0; undefined; })); })) {
{
(void)(v_89243 = Value(1000000000.0));
{ double e_89244 = (-2400.0);
for (; (e_89244 <= 6400.0); (void)(e_89244 = (e_89244 + 400.0))) {
(void)(v_89243 = Value(({ Value t197383 = v_89243; Jmin(num(t197383), num(({ const Value t197381 = get(self, NM(4), SITE(129805)); ({ const Value t197382[] = {add(s2_89241, Value(e_89244))}; invoke(t197381, NM(42), SITE(129806), t197382, uint32_t(1)); }); }))); })));
} }
(void)(v_89243 = Value((num(v_89243) - 40.0)));
if (less(get(M7_89242, NM(204), SITE(129807)), Value(600.0), 1)) {
(void)({ const Value t197384 = M7_89242; invoke(t197384, NM(205), SITE(129808), nullptr, uint32_t(0)); });
}
(void)({ const Value t197385 = M7_89242; ({ const Value t197386[] = {s2_89241, v_89243}; invoke(t197385, NM(206), SITE(129809), t197386, uint32_t(2)); }); });
}
}
return v_89243;
}
// function 116525
Value w14963(const Call& c) { (void)c;   const Value X2_89825 = c.fn->held_()[0];  Value t_89828 = c[0]; 
return Value((less(X2_89825, add(get(t_89828, NM(78), SITE(130988)), Value(40.0)), 1) && less(X2_89825, Value((num(get(t_89828, NM(76), SITE(130989))) - 40.0)), 0)));
}
// function 117018
Value w15058(const Call& c) { (void)c;   const double k_90248 = num(c.fn->held_()[0]);  Value v_90249 = c[0]; 
return Value((num(v_90249) * k_90248));
}
// css 118443
Value w15233(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_91404 = c[0]; Value t201948 = c[1]; if (t201948.undef()) t201948 = Value(1.0); Value a2_91405 = t201948; 
Value w_91406 = (equal(Value(kindOf(q2_91404)), TX(130)) ? element(get(self, NM(87), SITE(134254)), q2_91404) : q2_91404);
if (!truthy(w_91406)) {
throw Thrown{({ const Value t201949[] = {add(TX(9021), q2_91404)}; call(global(NM(1530), SITE(134255)), undefined, t201949, uint32_t(1)); })};
}
Value v_91407 = (truthy(({ const Value t201954 = ({ const Value t201953 = ({ const Value t201952 = get(get(self, NM(150), SITE(134260)), NM(669), SITE(134261)); !truthy(t201952) ? t201952 : Value(!truthy(get(self, NM(245), SITE(134262)))); }); !truthy(t201953) ? t201953 : Value(!equal(w_91406, get(get(self, NM(87), SITE(134263)), NM(6), SITE(134264)))); }); !truthy(t201954) ? t201954 : Value(!((equal(Value(kindOf(q2_91404)), TX(130)) && !equal(q2_91404, TX(46))) && !equal(q2_91404, TX(9022)))); })) ? ({ const Value t201950[] = {w_91406, ({ const Value t201951 = get(get(self, NM(150), SITE(134256)), NM(6), SITE(134257)); truthy(t201951) ? t201951 : get(get(self, NM(87), SITE(134258)), NM(6), SITE(134259)); })}; call(G.ruby_950, undefined, t201950, uint32_t(2)); }) : w_91406);
return glue({TX(112), ({ const Value t201955 = v_91407; ({ const Value t201956[] = {Value(function(w15234, "", 1, {}, 2))}; invoke(t201955, NM(16), SITE(134265), t201956, uint32_t(1)); }); }), TX(1), a2_91405, TX(22)});
}
// line 118460
Value w15238(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_91418 = c[0]; Value w_91419 = c[1]; Value col_91420 = c[2]; Value a2_91421 = c[3]; 
Value c2_91422 = get(self, NM(167), SITE(134275));
(void)({ const Value t201976 = w_91419; set(c2_91422, NM(189), t201976, SITE(134276)); t201976; });
(void)({ const Value t201979 = ({ const Value t201977 = self; ({ const Value t201978[] = {col_91420, a2_91421}; invoke(t201977, NM(268), SITE(134277), t201978, uint32_t(2)); }); }); set(c2_91422, NM(185), t201979, SITE(134278)); t201979; });
(void)({ const Value t201980 = c2_91422; ({ const Value t201981[] = {p_91418}; invoke(t201980, NM(190), SITE(134279), t201981, uint32_t(1)); }); });
return undefined;
}
// function 119770
Value w15277(const Call& c) { (void)c;   const double cr_91564 = num(c.fn->held_()[0]); const Value x02_91567 = c.fn->held_()[1]; const double sr_91565 = num(c.fn->held_()[2]);  Value v_91573 = c[0]; Value i_91574 = c[1]; 
return Value(({ double t202227 = (num(v_91573) * cr_91564); (t202227 - (num(element(x02_91567, i_91574)) * sr_91565)); }));
}
// back 120169
Value w15314(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91706 = c[0]; 
(void)({ const Value t202522[] = {P16_91706, TX(9047)}; call(G.line5_4067, undefined, t202522, uint32_t(2)); });
(void)({ const Value t202523 = P16_91706; ({ const Value t202524[] = {({ const Value t202525[] = {Value(71.0), Value(31.0), Value(89.0), Value(33.0), Value(3.0)}; call(G.pan2_4046, undefined, t202525, uint32_t(5)); }), TX(373), Value(0.8)}; invoke(t202523, NM(208), SITE(134513), t202524, uint32_t(3)); }); });
(void)({ const Value t202526 = P16_91706; ({ const Value t202527[] = {({ const Value t202528[] = {Value((-20.0)), Value(89.6), Value(20.0), Value(92.0), Value(1.0)}; call(G.bx2_4044, undefined, t202528, uint32_t(5)); }), TX(2598)}; invoke(t202526, NM(208), SITE(134514), t202527, uint32_t(2)); }); });
(void)({ const Value t202529[] = {P16_91706, listed({listed({Value(74.0), Value(86.0)}), listed({Value(89.0), Value(86.0)}), listed({Value(87.0), Value(115.0)}), listed({Value(75.0), Value(119.0)})}), TX(9048), Value(true), Value(2.4)}; call(G.lam_7275, undefined, t202529, uint32_t(5)); });
(void)({ const Value t202530 = P16_91706; ({ const Value t202531[] = {({ const Value t202532[] = {Value(35.0), Value(40.0), Value(44.0), Value(44.0), Value(3.0)}; call(G.pan2_4046, undefined, t202532, uint32_t(5)); }), TX(2619), Value(0.75)}; invoke(t202530, NM(208), SITE(134515), t202531, uint32_t(3)); }); });
(void)({ const Value t202533 = P16_91706; ({ const Value t202534[] = {({ const Value t202535[] = {Value(62.0), Value(47.0), Value(78.0), Value(50.4), Value(1.0)}; call(G.bx2_4044, undefined, t202535, uint32_t(5)); }), TX(9022)}; invoke(t202533, NM(135), SITE(134516), t202534, uint32_t(2)); }); });
(void)({ const Value t202536 = P16_91706; ({ const Value t202537[] = {TX(379), ({ const Value t202538[] = {Value((-11.0)), Value(159.4), Value(11.0), Value(161.6), Value(1.0)}; call(G.bx2_4044, undefined, t202538, uint32_t(5)); })}; invoke(t202536, NM(292), SITE(134517), t202537, uint32_t(2)); }); });
return undefined;
}
// lid 120400
Value w15331(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91744 = c[0]; 
(void)({ const Value t202751[] = {P16_91744, G.WAGON_4074, ({ const Value t202752 = get(get(P16_91744, NM(150), SITE(134578)), NM(738), SITE(134579)); truthy(t202752) ? t202752 : TX(605); })}; call(G.livery_4077, undefined, t202751, uint32_t(3)); });
return undefined;
}
// first 120848
Value w15366(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91831 = c[0]; Value back5_91832 = c[1]; 
double x_91833 = (truthy(back5_91832) ? 1.0 : (-1.0));
(void)({ const Value t203199 = P16_91831; ({ const Value t203200[] = {({ const Value t203201[] = {Value(Jmin((76.0 * x_91833), (101.0 * x_91833))), Value(244.0), Value(Jmax((76.0 * x_91833), (101.0 * x_91833))), Value(257.0), Value(3.0)}; call(G.bx2_4044, undefined, t203201, uint32_t(5)); }), TX(2636)}; invoke(t203199, NM(208), SITE(134715), t203200, uint32_t(2)); }); });
(void)({ const Value t203202 = P16_91831; ({ const Value t203203[] = {({ const Value t203204[] = {Value(Jmin((76.0 * x_91833), (101.0 * x_91833))), Value(244.0), Value(Jmax((76.0 * x_91833), (101.0 * x_91833))), Value(257.0), Value(3.0)}; call(G.bx2_4044, undefined, t203204, uint32_t(5)); }), Value(0.5), TX(260), Value(0.6)}; invoke(t203202, NM(210), SITE(134716), t203203, uint32_t(4)); }); });
return undefined;
}
// first 121615
Value w15419(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91959 = c[0]; 
(void)({ const Value t204159 = P16_91959; ({ const Value t204160[] = {({ const Value t204161[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan2_4046, undefined, t204161, uint32_t(5)); }), TX(2636)}; invoke(t204159, NM(208), SITE(134986), t204160, uint32_t(2)); }); });
(void)({ const Value t204162 = P16_91959; ({ const Value t204163[] = {({ const Value t204164[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan2_4046, undefined, t204164, uint32_t(5)); }), Value(311.0), Value(328.0), listed({listed({Value(0.0), TX(260), Value(0.45)}), listed({Value(1.0), TX(260), Value(0.0)})})}; invoke(t204162, NM(271), SITE(134987), t204163, uint32_t(4)); }); });
return undefined;
}
// face 122331
Value w15473(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92069 = c[0]; 
(void)({ const Value t204731 = P16_92069; ({ const Value t204732[] = {({ const Value t204733[] = {Value((-130.0)), Value(300.0), Value(130.0), Value(309.0)}; call(G.bx2_4044, undefined, t204733, uint32_t(4)); }), TX(260), Value(0.12)}; invoke(t204731, NM(208), SITE(135142), t204732, uint32_t(3)); }); });
return undefined;
}
// slim2 123017
Value w15531(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92215 = c[0]; Value x_92216 = c[1]; Value y_92217 = c[2]; Value t205487 = c[3]; if (t205487.undef()) t205487 = Value(34.0); Value r_92218 = t205487; Value t205488 = c[4]; if (t205488.undef()) t205488 = TX(2638); Value col_92219 = t205488; 
(void)({ const Value t205489 = P16_92215; ({ const Value t205490[] = {({ const Value t205491[] = {Value((num(x_92216) - 2.2)), y_92217, add(x_92216, Value(2.2)), add(y_92217, Value((2.0 * num(r_92218)))), Value(2.0)}; call(G.bx2_4044, undefined, t205491, uint32_t(5)); }), col_92219}; invoke(t205489, NM(208), SITE(135383), t205490, uint32_t(2)); }); });
return undefined;
}
// function 123377
Value w15554(const Call& c) { (void)c;   const Value draw4_92274 = c.fn->held_()[0];  Value P16_92275 = c[0]; 
Value o_92276 = get(P16_92275, NM(150), SITE(135518));
(void)({ const Value t205907 = ({ Obj* t205906 = object(2); copyInto(t205906, o_92276); t205906->put(NM(724), Value(true)); Value{t205906}; }); set(P16_92275, NM(150), t205907, SITE(135519)); t205907; });
(void)({ const Value t205908[] = {P16_92275}; call(draw4_92274, undefined, t205908, uint32_t(1)); });
(void)({ const Value t205909 = o_92276; set(P16_92275, NM(150), t205909, SITE(135520)); t205909; });
return undefined;
}
// front 123699
Value w15574(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92358 = c[0]; 
const Value t206407 = ({ const Value t206406[] = {P16_92358}; call(G.clad2_4153, undefined, t206406, uint32_t(1)); }); needObject(t206407); Value sk_92359 = get(t206407, NM(3339), SITE(135738)); Value jac_92360 = get(t206407, NM(725), SITE(135739)); Value legs_92361 = get(t206407, NM(683), SITE(135740)); Value helm_92362 = get(t206407, NM(728), SITE(135741));
(void)({ const Value t206408[] = {P16_92358, listed({Value(18.0), Value(126.0)}), listed({Value(30.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_92359, Value(7.4), sk_92359}; call(G.arm_4149, undefined, t206408, uint32_t(7)); });
(void)({ const Value t206409[] = {P16_92358, Value(74.0), Value(132.0), Value(16.0), Value(21.0), jac_92360}; call(G.trunk2_4150, undefined, t206409, uint32_t(6)); });
if (!truthy(get(get(P16_92358, NM(150), SITE(135742)), NM(724), SITE(135743)))) {
{
(void)({ const Value t206410 = P16_92358; ({ const Value t206411[] = {TX(9295), Value(10.4), jac_92360, Value(1.0)}; invoke(t206410, NM(574), SITE(135744), t206411, uint32_t(4)); }); });
(void)({ const Value t206412 = P16_92358; ({ const Value t206413[] = {TX(9296), Value(0.7), TX(260), Value(0.5)}; invoke(t206412, NM(210), SITE(135745), t206413, uint32_t(4)); }); });
}
}
(void)({ const Value t206414[] = {P16_92358, listed({Value(12.0), Value(76.0)}), listed({Value(23.0), Value(66.0)}), listed({Value(19.0), Value(30.0)}), legs_92361, Value(13.0)}; call(G.leg_4148, undefined, t206414, uint32_t(6)); });
(void)({ const Value t206415[] = {P16_92358, Value(22.0), Value(11.0)}; call(G.tyre_4145, undefined, t206415, uint32_t(3)); });
Value s2_92363 = ({ const Value t206416[] = {listed({Value((-13.0)), Value(34.0), Value(5.0)}), listed({Value(13.0), Value(34.0), Value(5.0)}), listed({Value(23.0), Value(56.0), Value(9.0)}), listed({Value(18.0), Value(86.0), Value(8.0)}), listed({Value(8.0), Value(93.0), Value(4.0)}), listed({Value((-8.0)), Value(93.0), Value(4.0)}), listed({Value((-18.0)), Value(86.0), Value(8.0)}), listed({Value((-23.0)), Value(56.0), Value(9.0)})}; call(G.pp_4043, undefined, t206416, uint32_t(8)); });
(void)({ const Value t206417 = P16_92358; ({ const Value t206418[] = {s2_92363, TX(404)}; invoke(t206417, NM(208), SITE(135746), t206418, uint32_t(2)); }); });
(void)({ const Value t206419 = P16_92358; ({ const Value t206420[] = {s2_92363, Value(34.0), Value(93.0), listed({listed({Value(0.0), G.SH_4052, Value(0.4)}), listed({Value(0.5), G.SH_4052, Value(0.0)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t206419, NM(271), SITE(135747), t206420, uint32_t(4)); }); });
(void)({ const Value t206421 = P16_92358; ({ const Value t206422[] = {s2_92363, Value((-23.0)), Value(23.0), listed({listed({Value(0.0), G.SH_4052, Value(0.34)}), listed({Value(0.3), G.SH_4052, Value(0.0)}), listed({Value(0.7), G.SH_4052, Value(0.0)}), listed({Value(1.0), G.SH_4052, Value(0.34)})})}; invoke(t206421, NM(1870), SITE(135748), t206422, uint32_t(4)); }); });
(void)({ const Value t206423 = P16_92358; ({ const Value t206424[] = {s2_92363, Value(0.6), TX(2593), Value(0.7)}; invoke(t206423, NM(210), SITE(135749), t206424, uint32_t(4)); }); });
(void)({ const Value t206425 = P16_92358; ({ const Value t206426[] = {({ const Value t206427[] = {Value((-3.0)), Value(52.0), Value(3.0), Value(84.0), Value(2.0)}; call(G.bx2_4044, undefined, t206427, uint32_t(5)); }), TX(2649), Value(0.8)}; invoke(t206425, NM(208), SITE(135750), t206426, uint32_t(3)); }); });
(void)({ const Value t206428 = P16_92358; ({ const Value t206429[] = {({ const Value t206430[] = {Value(8.0), Value(60.0), Value(14.0), Value(63.0), Value(1.0)}; call(G.bx2_4044, undefined, t206430, uint32_t(5)); }), TX(260), Value(0.5)}; invoke(t206428, NM(135), SITE(135751), t206429, uint32_t(3)); }); });
Value f3_92364 = TX(9297);
(void)({ const Value t206431 = P16_92358; ({ const Value t206432[] = {f3_92364, TX(404)}; invoke(t206431, NM(208), SITE(135752), t206432, uint32_t(2)); }); });
(void)({ const Value t206433 = P16_92358; ({ const Value t206434[] = {f3_92364, Value(0.5), TX(2593), Value(0.7)}; invoke(t206433, NM(210), SITE(135753), t206434, uint32_t(4)); }); });
(void)({ const Value t206435 = P16_92358; ({ const Value t206436[] = {TX(9298), Value(2.6), TX(2619), Value(1.0)}; invoke(t206435, NM(574), SITE(135754), t206436, uint32_t(4)); }); });
(void)({ const Value t206437[] = {P16_92358, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars3_4156, undefined, t206437, uint32_t(4)); });
Value h4_92365 = ({ const Value t206438[] = {listed({Value((-15.0)), Value(90.0), Value(5.0)}), listed({Value(15.0), Value(90.0), Value(5.0)}), listed({Value(13.0), Value(106.0), Value(6.0)}), listed({Value((-13.0)), Value(106.0), Value(6.0)})}; call(G.pp_4043, undefined, t206438, uint32_t(4)); });
(void)({ const Value t206439 = P16_92358; ({ const Value t206440[] = {h4_92365, TX(404)}; invoke(t206439, NM(208), SITE(135755), t206440, uint32_t(2)); }); });
(void)({ const Value t206441 = P16_92358; ({ const Value t206442[] = {h4_92365, Value(90.0), Value(106.0), listed({listed({Value(0.0), G.SH_4052, Value(0.3)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t206441, NM(271), SITE(135756), t206442, uint32_t(4)); }); });
(void)({ const Value t206443 = P16_92358; ({ const Value t206444[] = {h4_92365, Value(0.5), TX(2593), Value(0.7)}; invoke(t206443, NM(210), SITE(135757), t206444, uint32_t(4)); }); });
(void)({ const Value t206445 = P16_92358; ({ const Value t206446[] = {({ const Value t206447[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov2_4045, undefined, t206447, uint32_t(3)); }), TX(380)}; invoke(t206445, NM(208), SITE(135758), t206446, uint32_t(2)); }); });
(void)({ const Value t206448 = P16_92358; ({ const Value t206449[] = {({ const Value t206450[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov2_4045, undefined, t206450, uint32_t(3)); }), Value(0.4), TX(260), Value(0.7)}; invoke(t206448, NM(210), SITE(135759), t206449, uint32_t(4)); }); });
(void)({ const Value t206451 = P16_92358; ({ const Value t206452[] = {TX(230), glue({TX(9299)}), listed({Value(184.0), Value(196.0), Value(202.0)})}; invoke(t206451, NM(292), SITE(135760), t206452, uint32_t(3)); }); });
(void)({ const Value t206453 = P16_92358; ({ const Value t206454[] = {TX(1954), ({ const Value t206455[] = {Value(16.0), Value(74.0), Value(3.8), Value(3.0)}; call(G.ov2_4045, undefined, t206455, uint32_t(4)); })}; invoke(t206453, NM(292), SITE(135761), t206454, uint32_t(2)); }); });
(void)({ const Value t206456[] = {P16_92358, Value(145.0), Value(1.0), sk_92359, helm_92362}; call(G.head4_4154, undefined, t206456, uint32_t(5)); });
(void)f506(P16_92358, get(get(P16_92358, NM(150), SITE(135762)), NM(1857), SITE(135763)), TX(1003));
return undefined;
}
// lid 124081
Value w15595(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92427 = c[0]; 
(void)({ const Value t206880 = P16_92427; ({ const Value t206881[] = {({ const Value t206882[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx2_4044, undefined, t206882, uint32_t(4)); }), TX(2649), Value(0.9)}; invoke(t206880, NM(208), SITE(135909), t206881, uint32_t(3)); }); });
return undefined;
}
// back 124593
Value w15644(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92531 = c[0]; 
(void)({ const Value t207409 = P16_92531; ({ const Value t207410[] = {({ const Value t207411[] = {Value((-104.0)), Value(160.0), Value(104.0), Value(296.0), Value(14.0)}; call(G.bx2_4044, undefined, t207411, uint32_t(5)); }), Value(0.8), TX(2593), Value(0.6)}; invoke(t207409, NM(210), SITE(136059), t207410, uint32_t(4)); }); });
(void)({ const Value t207412[] = {P16_92531, ({ const Value t207413[] = {Value((-44.0)), Value(250.0), Value(44.0), Value(286.0), Value(9.0)}; call(G.bx2_4044, undefined, t207413, uint32_t(5)); }), Value(250.0), Value(286.0), Value(2.6)}; call(G.one6_4087, undefined, t207412, uint32_t(5)); });
(void)({ const Value t207414 = P16_92531; ({ const Value t207415[] = {({ const Value t207416[] = {Value((-110.0)), Value(74.0), Value(110.0), Value(120.0), Value(4.0)}; call(G.bx2_4044, undefined, t207416, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t207414, NM(208), SITE(136060), t207415, uint32_t(2)); }); });
(void)({ const Value t207417 = P16_92531; ({ const Value t207418[] = {({ const Value t207419[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov2_4045, undefined, t207419, uint32_t(4)); }), TX(2620)}; invoke(t207417, NM(208), SITE(136061), t207418, uint32_t(2)); }); });
(void)({ const Value t207420 = P16_92531; ({ const Value t207421[] = {({ const Value t207422[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov2_4045, undefined, t207422, uint32_t(4)); }), Value(115.0), Value(137.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t207420, NM(271), SITE(136062), t207421, uint32_t(4)); }); });
(void)({ const Value t207423 = P16_92531; ({ const Value t207424[] = {({ const Value t207425[] = {Value((-7.0)), Value(112.0), Value(7.0), Value(131.0)}; call(G.bx2_4044, undefined, t207425, uint32_t(4)); }), TX(260)}; invoke(t207423, NM(208), SITE(136063), t207424, uint32_t(2)); }); });
(void)({ const Value t207426[] = {P16_92531, Value((-88.0)), Value((-56.0)), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents2_4107, undefined, t207426, uint32_t(6)); });
(void)({ const Value t207427[] = {P16_92531, Value(56.0), Value(88.0), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents2_4107, undefined, t207427, uint32_t(6)); });
(void)({ const Value t207428[] = {P16_92531, Value((-124.0)), Value(74.0), Value(124.0), Value(110.0)}; call(G.dust_4168, undefined, t207428, uint32_t(5)); });
(void)({ const Value t207429[] = {P16_92531, Value(108.0), Value(82.0)}; call(G.moontail_4166, undefined, t207429, uint32_t(3)); });
return undefined;
}
// m 124784
Value w15665(const Call& c) { Globals& G = *now_; (void)c;     Value t_92566 = c[0]; 
return ({ const Value t207574[] = {add(TX(346), t_92566), Value(function(w15666, "", 0, {t_92566}, 2))}; call(G.memo_4172, undefined, t207574, uint32_t(2)); });
}
// draw 128002
Value w15803(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93450 = c[0]; 
Value c2_93451 = listed({Value(70.0), Value(75.0), Value(80.0)}); Value e_93452 = listed({Value(52.0), Value(56.0), Value(60.0)});
(void)({ const Value t214225[] = {P16_93450, Value(4.0)}; call(G.stalks_4214, undefined, t214225, uint32_t(2)); });
for (Walk t214226(listed({Value((-1.0)), Value(1.0)})); t214226.next();) { Value k_93455 = t214226.now();
{
(void)({ const Value t214227[] = {P16_93450, listed({listed({Value((num(k_93455) * 5.0)), Value((-1.2))}), listed({Value((num(k_93455) * 15.6)), Value((-7.4))})}), Value(9.6), Value(7.4), c2_93451}; call(G.spoke2_4212, undefined, t214227, uint32_t(5)); });
(void)({ const Value t214228[] = {P16_93450, listed({listed({Value((num(k_93455) * 9.4)), Value((-3.6))}), listed({Value((num(k_93455) * 14.6)), Value((-6.8))})}), Value(7.0), Value(6.0), e_93452}; call(G.spoke2_4212, undefined, t214228, uint32_t(5)); });
}
}
(void)({ const Value t214229[] = {P16_93450, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(9.6), Value(7.4), c2_93451}; call(G.spoke2_4212, undefined, t214229, uint32_t(5)); });
(void)({ const Value t214230[] = {P16_93450, listed({listed({Value(0.0), Value((-9.8))}), listed({Value(0.0), Value((-15.6))})}), Value(7.4), Value(6.4), e_93452}; call(G.spoke2_4212, undefined, t214230, uint32_t(5)); });
(void)({ const Value t214231[] = {P16_93450, Value(18.6), Value(3.2), c2_93451}; call(G.rim2_4211, undefined, t214231, uint32_t(4)); });
Value h4_93453 = ({ const Value t214232[] = {TX(10664)}; call(G.shut_4202, undefined, t214232, uint32_t(1)); });
(void)({ const Value t214233 = P16_93450; ({ const Value t214234[] = {h4_93453, Value((-9.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(56.0), Value(60.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t214233, NM(271), SITE(138384), t214234, uint32_t(4)); }); });
(void)({ const Value t214235 = P16_93450; ({ const Value t214236[] = {h4_93453, Value(0.4), TX(260), Value(0.7)}; invoke(t214235, NM(210), SITE(138385), t214236, uint32_t(4)); }); });
Value q2_93454 = ({ const Value t214237[] = {Value((-5.2)), Value((-3.4)), Value(10.4), Value(5.2), Value(1.2)}; call(G.box6_4205, undefined, t214237, uint32_t(5)); });
(void)({ const Value t214238 = P16_93450; ({ const Value t214239[] = {q2_93454, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t214238, NM(208), SITE(138386), t214239, uint32_t(2)); }); });
(void)({ const Value t214240 = P16_93450; ({ const Value t214241[] = {q2_93454, Value(0.4), listed({Value(168.0), Value(40.0), Value(34.0)}), Value(0.8)}; invoke(t214240, NM(210), SITE(138387), t214241, uint32_t(4)); }); });
return undefined;
}
// draw 131395
Value w15956(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94238 = c[0]; 
(void)({ const Value t220306[] = {P16_94238, Value(19.0), Value(3.2), listed({Value(34.0), Value(35.0), Value(37.0)}), listed({Value(104.0), Value(106.0), Value(108.0)})}; call(G.rim3_4296, undefined, t220306, uint32_t(5)); });
(void)({ const Value t220307 = P16_94238; ({ const Value t220308[] = {TX(11882), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t220307, NM(574), SITE(140636), t220308, uint32_t(4)); }); });
(void)({ const Value t220309 = P16_94238; ({ const Value t220310[] = {TX(11883), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t220309, NM(574), SITE(140637), t220310, uint32_t(4)); }); });
(void)({ const Value t220311 = P16_94238; ({ const Value t220312[] = {TX(11884), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t220311, NM(135), SITE(140638), t220312, uint32_t(2)); }); });
(void)({ const Value t220313 = P16_94238; ({ const Value t220314[] = {TX(11885), Value(0.45), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t220313, NM(574), SITE(140639), t220314, uint32_t(4)); }); });
(void)({ const Value t220315 = P16_94238; ({ const Value t220316[] = {TX(11886), Value(0.4), TX(260), Value(0.9)}; invoke(t220315, NM(574), SITE(140640), t220316, uint32_t(4)); }); });
(void)({ const Value t220317 = P16_94238; ({ const Value t220318[] = {TX(11887), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t220317, NM(208), SITE(140641), t220318, uint32_t(2)); }); });
Value h4_94239 = TX(11888);
(void)({ const Value t220319 = P16_94238; ({ const Value t220320[] = {h4_94239, Value((-13.4)), Value(6.8), listed({listed({Value(0.0), listed({Value(27.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)})})})}; invoke(t220319, NM(271), SITE(140642), t220320, uint32_t(4)); }); });
(void)({ const Value t220321 = P16_94238; ({ const Value t220322[] = {h4_94239, Value(0.4), TX(260), Value(0.9)}; invoke(t220321, NM(210), SITE(140643), t220322, uint32_t(4)); }); });
(void)({ const Value t220323 = P16_94238; ({ const Value t220324[] = {({ const Value t220325[] = {Value(0.0), Value(1.2), Value(4.8)}; call(G.el_4286, undefined, t220325, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t220323, NM(208), SITE(140644), t220324, uint32_t(2)); }); });
(void)({ const Value t220326 = P16_94238; ({ const Value t220327[] = {({ const Value t220328[] = {Value(0.0), Value(1.2), Value(3.4)}; call(G.el_4286, undefined, t220328, uint32_t(3)); }), TX(2619)}; invoke(t220326, NM(208), SITE(140645), t220327, uint32_t(2)); }); });
(void)({ const Value t220329 = P16_94238; ({ const Value t220330[] = {({ const Value t220331[] = {Value(0.0), Value(1.2), Value(2.7)}; call(G.el_4286, undefined, t220331, uint32_t(3)); }), TX(260)}; invoke(t220329, NM(208), SITE(140646), t220330, uint32_t(2)); }); });
return undefined;
}
// p 131555
Value f15963(double r_94274, double o_94275, double c2_94270, double s2_94271) { 
return glue({Value(((r_94274 * c2_94270) - (o_94275 * s2_94271))), TX(1), Value(((r_94274 * s2_94271) + (o_94275 * c2_94270)))});
}
// draw 136506
Value w16183(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95722 = c[0]; Value L3_95723 = c[1]; Value X_95724 = c[2]; 
const Value t229447 = listOf(({ const Value t229446[] = {P16_95722, L3_95723, X_95724, made(SHAPE(2155), {Value(0.9), Value(0.86), Value(6.0), Value(6.0), Value(4.0)})}; call(G.gap2_4374, undefined, t229446, uint32_t(4)); })); Value x_95725 = element(t229447, 0.0); Value y_95726 = element(t229447, 1.0);
(void)({ const Value t229448[] = {P16_95722, ({ const Value t229449[] = {Value((num(x_95725) * 0.66)), Value(0.0), Value((num(x_95725) * 0.6)), Value((num(y_95726) - 8.0))}; call(G.two7_4383, undefined, t229449, uint32_t(4)); }), Value(0.3), Value(1.3)}; call(G.fold_4376, undefined, t229448, uint32_t(4)); });
(void)({ const Value t229450[] = {P16_95722, Value((num(x_95725) * 0.66)), Value((num(x_95725) * 0.6)), Value(0.0), Value((num(y_95726) - 8.0)), Value(1.2), Value(16.0)}; call(G.swell_4371, undefined, t229450, uint32_t(7)); });
(void)({ const Value t229451[] = {P16_95722, Value((num(x_95725) * 0.33)), Value((num(x_95725) * 0.31)), Value((num(L3_95723) * 0.22)), Value((num(L3_95723) * 0.8)), Value(3.2), Value(6.0), made(SHAPE(2163), {Value(14.0), Value(12.0)})}; call(G.swell_4371, undefined, t229451, uint32_t(8)); });
if (!truthy(get(get(P16_95722, NM(150), SITE(143951)), NM(414), SITE(143952)))) {
(void)({ const Value t229452[] = {P16_95722, ({ const Value t229453[] = {Value((num(x_95725) * 0.33)), Value((num(L3_95723) * 0.22)), Value((num(x_95725) * 0.31)), Value((num(L3_95723) * 0.8))}; call(G.between4_4385, undefined, t229453, uint32_t(4)); }), Value(0.0), y_95726, Value(0.13)}; call(G.raise_4377, undefined, t229452, uint32_t(5)); });
}
double a2_95727 = (num(x_95725) * 0.2); double b_95728 = (num(L3_95723) * 0.42); double c2_95729 = (num(L3_95723) * 0.64);
(void)({ const Value t229454[] = {P16_95722, listed({listed({Value((-a2_95727)), Value(b_95728)}), listed({Value(a2_95727), Value(b_95728)}), listed({Value(a2_95727), Value(c2_95729)}), listed({Value((-a2_95727)), Value(c2_95729)})}), made(SHAPE(2171), {Value(1.0), Value(2.2)})}; call(G.hole3_4378, undefined, t229454, uint32_t(3)); });
{ double i_95730 = 1.0;
for (; (i_95730 < 7.0); (i_95730 = (i_95730 + 1.0))) {
{
double e_95731 = (b_95728 + (((c2_95729 - b_95728) * i_95730) / 7.0));
(void)({ const Value t229456 = P16_95722; ({ const Value t229457[] = {glue({TX(278), ({ const Value t229458[] = {Value(((-a2_95727) + 0.6))}; call(G.N5_4370, undefined, t229458, uint32_t(1)); }), TX(1), ({ const Value t229459[] = {Value(e_95731)}; call(G.N5_4370, undefined, t229459, uint32_t(1)); }), TX(259), ({ const Value t229460[] = {Value((a2_95727 - 0.6))}; call(G.N5_4370, undefined, t229460, uint32_t(1)); }), TX(1), ({ const Value t229461[] = {Value(e_95731)}; call(G.N5_4370, undefined, t229461, uint32_t(1)); })}), Value(1.3), TX(2598), Value(1.0)}; invoke(t229456, NM(210), SITE(143953), t229457, uint32_t(4)); }); });
(void)({ const Value t229462 = P16_95722; ({ const Value t229463[] = {glue({TX(278), ({ const Value t229464[] = {Value(((-a2_95727) + 0.6))}; call(G.N5_4370, undefined, t229464, uint32_t(1)); }), TX(1), ({ const Value t229465[] = {Value((e_95731 + 0.5))}; call(G.N5_4370, undefined, t229465, uint32_t(1)); }), TX(259), ({ const Value t229466[] = {Value((a2_95727 - 0.6))}; call(G.N5_4370, undefined, t229466, uint32_t(1)); }), TX(1), ({ const Value t229467[] = {Value((e_95731 + 0.5))}; call(G.N5_4370, undefined, t229467, uint32_t(1)); })}), Value(0.35), TX(2620), Value(0.8)}; invoke(t229462, NM(210), SITE(143954), t229463, uint32_t(4)); }); });
}
} }
(void)({ const Value t229468 = P16_95722; ({ const Value t229469[] = {({ const Value t229470[] = {Value(((-num(x_95725)) * 0.74)), Value(1.0), Value((num(x_95725) * 0.74)), Value(4.4), Value(1.0)}; call(G.box8_4380, undefined, t229470, uint32_t(5)); }), TX(260), Value(0.92)}; invoke(t229468, NM(208), SITE(143955), t229469, uint32_t(3)); }); });
return undefined;
}
// at10 136885
Value w16250(const Call& c) { (void)c;     Value x_96007 = c[0]; Value tail3_96008 = c[1]; 
return Value(((num(x_96007) - num(tail3_96008)) * 100.0));
}
// function 139526
Value w16484(const Call& c) { Globals& G = *now_; (void)c;   const Value o_97238 = c.fn->held_()[0]; const Value H6_97227 = c.fn->held_()[1];   
return ({ const Value t233217[] = {o_97238, H6_97227}; call(G.stands2_4528, undefined, t233217, uint32_t(2)); });
}
// function 140631
Value w16584(const Call& c) { (void)c;   const Value s2_97681 = c.fn->held_()[0];  Value q3_97803 = c[0]; 
return ({ const Value t234914 = ({ const bool t234913 = less((truthy(get(q3_97803, NM(577), SITE(148422))) ? ({ Value t234912 = get(q3_97803, NM(122), SITE(148419)); add(t234912, get(q3_97803, NM(261), SITE(148420))); }) : get(q3_97803, NM(122), SITE(148421))), s2_97681, 1); !t234913 ? Value(t234913) : get(q3_97803, NM(160), SITE(148423)); }); !truthy(t234914) ? t234914 : get(q3_97803, NM(270), SITE(148424)); });
}
// function 141097
Value w16629(const Call& c) { (void)c;     Value l2_98113 = c[0]; 
return Value((equal(get(l2_98113, NM(57), SITE(149092)), TX(230)) || equal(get(l2_98113, NM(57), SITE(149093)), TX(452))));
}
// roll 141360
Value w16672(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_98362 = c[0]; Value t236048 = c[1]; if (t236048.undef()) t236048 = Value(4.0); Value h4_98363 = t236048; Value t236049 = c[2]; if (t236049.undef()) t236049 = Value(0.75); Value a2_98364 = t236049; 
(void)({ const Value t236050 = self; ({ const Value t236051[] = {({ const Value t236052 = self; ({ const Value t236053[] = {Value(0.0), h4_98363}; invoke(t236052, NM(1208), SITE(149297), t236053, uint32_t(2)); }); }), listed({listed({Value(0.0), col_98362, Value(0.0)}), listed({Value(0.55), col_98362, Value((num(a2_98364) * 0.35))}), listed({Value(1.0), col_98362, a2_98364})})}; invoke(t236050, NM(271), SITE(149298), t236051, uint32_t(2)); }); });
return undefined;
}
// css7 143394
Value w16836(const Call& c) { (void)c;     Value q2_99007 = c[0]; Value a2_99008 = c[1]; 
return glue({TX(112), ({ const Value t238775 = q2_99007; ({ const Value t238776[] = {Value(function(w16837, "", 1, {}, 2))}; invoke(t238775, NM(16), SITE(151000), t238776, uint32_t(1)); }); }), TX(1), a2_99008, TX(22)});
}
// waveBoth 144084
Value w16887(const Call& c) { Globals& G = *now_; (void)c;     Value o_99253 = c[0]; Value u_99254 = c[1]; 
(void)({ const Value t239211[] = {o_99253, Value(G.STAND2_4685), Value((-3.0)), Value((-10.0)), TX(1308), TX(1308)}; call(G.pose2_4701, undefined, t239211, uint32_t(6)); });
double s2_99255 = std::sin(((num(u_99254) * G.TAU62_4661) * 1.1));
(void)({ const Value t239212 = o_99253; const Value t239213 = Value(11.0); const Value t239214 = element(t239212, t239213); const Value t239215 = add(t239214, Value((0.14 * s2_99255))); put(t239212, t239213, t239215); t239215; });
(void)({ const Value t239216 = o_99253; const Value t239217 = Value(9.0); const Value t239218 = element(t239216, t239217); const Value t239219 = add(t239218, Value((0.14 * s2_99255))); put(t239216, t239217, t239219); t239219; });
(void)({ const double t239220 = 1.0; put(o_99253, Value(13.0), Value(t239220)); t239220; });
return undefined;
}
// gap 144172
Value w16902(const Call& c) { Globals& G = *now_; (void)c;     Value o_99296 = c[0]; Value u_99297 = c[1]; 
double s2_99298 = (0.5 + ({ double t239318 = (0.5 * std::cos((num(u_99297) * 2.4))); (t239318 * (less(u_99297, Value(2.0), 0) ? 1.0 : 0.0)); }));
(void)({ const Value t239319[] = {o_99296, Value(G.STAND2_4685), Value((-2.0)), Value(0.0), TX(13873), TX(13873)}; call(G.pose2_4701, undefined, t239319, uint32_t(6)); });
(void)({ const double t239320 = 0.3; put(o_99296, Value(9.0), Value(t239320)); t239320; });
(void)({ const double t239321 = 0.32; put(o_99296, Value(11.0), Value(t239321)); t239321; });
(void)({ const double t239323 = (-num(({ const Value t239322[] = {Value(0.05), Value(0.18), Value(s2_99298)}; call(G.mix13_4667, undefined, t239322, uint32_t(3)); }))); put(o_99296, Value(13.0), Value(t239323)); t239323; });
return undefined;
}
// function 146144
Value w17018(const Call& c) { (void)c;   const Value q2_100088 = c.fn->held_()[0];  Value p_100118 = c[0]; 
return Value(({ Value t242072 = element(p_100118, 1.0); less(t242072, add(get(q2_100088, NM(815), SITE(153650)), Value(0.01)), 1); }));
}
// truck 146417
Value w17043(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100239 = c[0]; Value v_100240 = c[1]; 
Value r_100241 = get(self, NM(2175), SITE(153905));
if (!truthy(r_100241)) {
return undefined;
}
Value k_100242 = get(v_100240, NM(87), SITE(153906)); Value y_100243 = get(v_100240, NM(8), SITE(153907)); Value X_100244 = ({ const Value t242380 = v_100240; ({ const Value t242381[] = {get(r_100241, NM(7), SITE(153908))}; invoke(t242380, NM(122), SITE(153909), t242381, uint32_t(1)); }); });
if ((less(X_100244, Value((-20.0)), 0) || ({ double t242382 = (num(X_100244) - (7.0 * num(k_100242))); less(Value(t242382), get(v_100240, NM(4), SITE(153910)), 1); }))) {
return undefined;
}

Value Tn_100247 = ({ const Value t242383 = get(self, NM(318), SITE(153911)); truthy(t242383) ? t242383 : Value(function(w17046, "", 1, {}, 2)); });
(void)({ const Value t242385 = ({ const Value t242384 = get(self, NM(2620), SITE(153912)); truthy(t242384) ? t242384 : G.EDGE4_4704; }); set(x_100239, NM(185), t242385, SITE(153913)); t242385; });
(void)({ const Value t242387 = ({ const Value t242386[] = {TX(13912)}; call(Tn_100247, undefined, t242386, uint32_t(1)); }); set(x_100239, NM(27), t242387, SITE(153914)); t242387; });
(void)({ const double t242388 = 1.2; set(x_100239, NM(189), Value(t242388), SITE(153915)); t242388; });
(void)({ const Value t242389 = x_100239; invoke(t242389, NM(186), SITE(153916), nullptr, uint32_t(0)); });
{ double i_100252 = 0.0;
for (; ({ double t242391 = i_100252; less(Value(t242391), lengthOf(G.TRUCK_4732, SITE(153917)), 0); }); (void)(i_100252 = (i_100252 + 2.0))) {
(void)({ const Value t242392 = x_100239; ({ const Value t242393[] = {Value(f17044(({ Value t242394 = G.TRUCK_4732; element(t242394, i_100252); }), X_100244, k_100242)), Value(f17045(({ Value t242395 = G.TRUCK_4732; element(t242395, (i_100252 + 1.0)); }), y_100243, k_100242))}; invoke(t242392, NM(192), SITE(153918), t242393, uint32_t(2)); }); });
} }
(void)({ const Value t242396 = x_100239; invoke(t242396, NM(191), SITE(153919), nullptr, uint32_t(0)); });
(void)({ const Value t242397 = x_100239; invoke(t242397, NM(188), SITE(153920), nullptr, uint32_t(0)); });
(void)({ const Value t242398 = x_100239; invoke(t242398, NM(190), SITE(153921), nullptr, uint32_t(0)); });
(void)({ const Value t242399 = x_100239; invoke(t242399, NM(186), SITE(153922), nullptr, uint32_t(0)); });
(void)({ const Value t242400 = x_100239; ({ const Value t242401[] = {Value(f17044(Value(3.75), X_100244, k_100242)), Value(f17045(Value(2.1), y_100243, k_100242))}; invoke(t242400, NM(193), SITE(153923), t242401, uint32_t(2)); }); });
(void)({ const Value t242402 = x_100239; ({ const Value t242403[] = {Value(f17044(Value(4.6), X_100244, k_100242)), Value(f17045(Value(2.1), y_100243, k_100242))}; invoke(t242402, NM(192), SITE(153924), t242403, uint32_t(2)); }); });
(void)({ const Value t242404 = x_100239; ({ const Value t242405[] = {Value(f17044(Value(5.02), X_100244, k_100242)), Value(f17045(Value(1.45), y_100243, k_100242))}; invoke(t242404, NM(192), SITE(153925), t242405, uint32_t(2)); }); });
(void)({ const Value t242406 = x_100239; ({ const Value t242407[] = {Value(f17044(Value(3.75), X_100244, k_100242)), Value(f17045(Value(1.45), y_100243, k_100242))}; invoke(t242406, NM(192), SITE(153926), t242407, uint32_t(2)); }); });
(void)({ const Value t242408 = x_100239; invoke(t242408, NM(191), SITE(153927), nullptr, uint32_t(0)); });
(void)({ const Value t242410 = ({ const Value t242409[] = {TX(13913)}; call(Tn_100247, undefined, t242409, uint32_t(1)); }); set(x_100239, NM(27), t242410, SITE(153928)); t242410; });
(void)({ const Value t242411 = x_100239; invoke(t242411, NM(188), SITE(153929), nullptr, uint32_t(0)); });
(void)({ const Value t242412 = x_100239; invoke(t242412, NM(190), SITE(153930), nullptr, uint32_t(0)); });
(void)({ const Value t242414 = ({ const Value t242413[] = {TX(13914)}; call(Tn_100247, undefined, t242413, uint32_t(1)); }); set(x_100239, NM(185), t242414, SITE(153931)); t242414; });
(void)({ const double t242415 = 1.6; set(x_100239, NM(189), Value(t242415), SITE(153932)); t242415; });
(void)({ const Value t242416 = x_100239; invoke(t242416, NM(186), SITE(153933), nullptr, uint32_t(0)); });
(void)({ const Value t242417 = x_100239; ({ const Value t242418[] = {Value(f17044(Value(2.3), X_100244, k_100242)), Value(f17045(Value(1.0), y_100243, k_100242))}; invoke(t242417, NM(193), SITE(153934), t242418, uint32_t(2)); }); });
(void)({ const Value t242419 = x_100239; ({ const Value t242420[] = {Value(f17044(Value(0.15), X_100244, k_100242)), Value(f17045(Value(2.1), y_100243, k_100242))}; invoke(t242419, NM(192), SITE(153935), t242420, uint32_t(2)); }); });
(void)({ const Value t242421 = x_100239; ({ const Value t242422[] = {Value(f17044(Value(1.2), X_100244, k_100242)), Value(f17045(Value(1.0), y_100243, k_100242))}; invoke(t242421, NM(192), SITE(153936), t242422, uint32_t(2)); }); });
(void)({ const Value t242423 = x_100239; ({ const Value t242424[] = {Value(f17044(Value(0.15), X_100244, k_100242)), Value(f17045(Value(2.1), y_100243, k_100242))}; invoke(t242423, NM(193), SITE(153937), t242424, uint32_t(2)); }); });
(void)({ const Value t242425 = x_100239; ({ const Value t242426[] = {Value(f17044(({ const Value t242427[] = {Value(0.15), Value((-0.5)), get(r_100241, NM(3589), SITE(153938))}; call(G.mix13_4667, undefined, t242427, uint32_t(3)); }), X_100244, k_100242)), Value(f17045(({ const Value t242428[] = {Value(1.7), Value((0.5 + (0.35 * num(get(r_100241, NM(668), SITE(153939)))))), get(r_100241, NM(3589), SITE(153940))}; call(G.mix13_4667, undefined, t242428, uint32_t(3)); }), y_100243, k_100242))}; invoke(t242425, NM(192), SITE(153941), t242426, uint32_t(2)); }); });
(void)({ const Value t242429 = x_100239; invoke(t242429, NM(190), SITE(153942), nullptr, uint32_t(0)); });
for (Walk t242430(listed({Value(1.25), Value(5.1)})); t242430.next();) { Value q2_100253 = t242430.now();
{
double a2_100254 = f17044(q2_100253, X_100244, k_100242); double b_100255 = f17045(Value(0.42), y_100243, k_100242); double R5_100256 = (0.42 * num(k_100242));
(void)({ const double t242431 = 1.1; set(x_100239, NM(189), Value(t242431), SITE(153943)); t242431; });
(void)({ const Value t242433 = ({ const Value t242432 = get(self, NM(2620), SITE(153944)); truthy(t242432) ? t242432 : G.EDGE4_4704; }); set(x_100239, NM(185), t242433, SITE(153945)); t242433; });
for (Walk t242434(listed({listed({Value(1.0), TX(529)}), listed({Value(0.6), TX(2717)}), listed({Value(0.46), TX(13915)}), listed({Value(0.2), TX(7236)})})); t242434.next();) { const Value t242435 = listOf(t242434.now()); Value m3_100257 = element(t242435, 0.0); Value c2_100258 = element(t242435, 1.0);
{
(void)({ const Value t242437 = ({ const Value t242436[] = {c2_100258}; call(Tn_100247, undefined, t242436, uint32_t(1)); }); set(x_100239, NM(27), t242437, SITE(153946)); t242437; });
(void)({ const Value t242438 = x_100239; invoke(t242438, NM(186), SITE(153947), nullptr, uint32_t(0)); });
(void)({ const Value t242439 = x_100239; ({ const Value t242440[] = {Value(a2_100254), Value(b_100255), Value((R5_100256 * num(m3_100257))), Value(0.0), Value(G.TAU62_4661)}; invoke(t242439, NM(202), SITE(153948), t242440, uint32_t(5)); }); });
(void)({ const Value t242441 = x_100239; invoke(t242441, NM(188), SITE(153949), nullptr, uint32_t(0)); });
if (less(m3_100257, Value(0.5), 1)) {
(void)({ const Value t242442 = x_100239; invoke(t242442, NM(190), SITE(153950), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t242444 = ({ const Value t242443[] = {TX(529)}; call(Tn_100247, undefined, t242443, uint32_t(1)); }); set(x_100239, NM(27), t242444, SITE(153951)); t242444; });
{ double n3_100259 = 0.0;
for (; (n3_100259 < 6.0); (n3_100259 = (n3_100259 + 1.0))) {
{
Value u_100260 = ({ Value t242447 = get(r_100241, NM(4), SITE(153952)); add(t242447, Value((({ double t242446 = n3_100259; (t242446 * G.TAU62_4661); }) / 6.0))); });
(void)({ const Value t242448 = x_100239; invoke(t242448, NM(186), SITE(153953), nullptr, uint32_t(0)); });
(void)({ const Value t242449 = x_100239; ({ const Value t242450[] = {Value((a2_100254 + ((std::cos(num(u_100260)) * R5_100256) * 0.36))), Value((b_100255 + ((std::sin(num(u_100260)) * R5_100256) * 0.36))), Value((R5_100256 * 0.075)), Value(0.0), Value(G.TAU62_4661)}; invoke(t242449, NM(202), SITE(153954), t242450, uint32_t(5)); }); });
(void)({ const Value t242451 = x_100239; invoke(t242451, NM(188), SITE(153955), nullptr, uint32_t(0)); });
}
} }
}
}
double s2_100248 = std::sin((num(get(self, NM(161), SITE(153956))) * 9.0));
(void)({ const Value t242452 = ((s2_100248 > 0.0) ? get(G.C_30, NM(32), SITE(153957)) : TX(13916)); set(x_100239, NM(27), t242452, SITE(153958)); t242452; });
(void)({ const Value t242453 = x_100239; ({ const Value t242454[] = {Value(f17044(Value(4.2), X_100244, k_100242)), Value(f17045(Value(2.38), y_100243, k_100242)), Value((0.3 * num(k_100242))), Value((0.12 * num(k_100242)))}; invoke(t242453, NM(46), SITE(153959), t242454, uint32_t(4)); }); });
if ((s2_100248 > 0.4)) {
{
(void)({ const Value t242455 = get(G.C_30, NM(32), SITE(153960)); set(x_100239, NM(185), t242455, SITE(153961)); t242455; });
(void)({ const double t242456 = 0.5; set(x_100239, NM(30), Value(t242456), SITE(153962)); t242456; });
(void)({ const double t242457 = 1.0; set(x_100239, NM(189), Value(t242457), SITE(153963)); t242457; });
(void)({ const Value t242458 = x_100239; invoke(t242458, NM(186), SITE(153964), nullptr, uint32_t(0)); });
{ double d_100261 = (-1.0);
for (; (d_100261 < 2.0); (void)(d_100261 = (d_100261 + 2.0))) {
{
(void)({ const Value t242460 = x_100239; ({ const Value t242461[] = {Value(({ double t242462 = f17044(Value(4.05), X_100244, k_100242); (t242462 + ((d_100261 * 0.4) * num(k_100242))); })), Value(f17045(Value(2.45), y_100243, k_100242))}; invoke(t242460, NM(193), SITE(153965), t242461, uint32_t(2)); }); });
(void)({ const Value t242463 = x_100239; ({ const Value t242464[] = {Value(({ double t242465 = f17044(Value(4.05), X_100244, k_100242); (t242465 + ((d_100261 * 0.8) * num(k_100242))); })), Value(f17045(Value(2.6), y_100243, k_100242))}; invoke(t242463, NM(192), SITE(153966), t242464, uint32_t(2)); }); });
}
} }
(void)({ const Value t242466 = x_100239; invoke(t242466, NM(190), SITE(153967), nullptr, uint32_t(0)); });
(void)({ const double t242467 = 1.0; set(x_100239, NM(30), Value(t242467), SITE(153968)); t242467; });
}
}
return undefined;
}
// end 147350
Value w17107(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t243688 = self; invoke(t243688, NM(922), SITE(155040), nullptr, uint32_t(0)); });
(void)({ Value t243690; t243690 = ({ const Value t243691 = get(self, NM(1428), SITE(155041)); if (t243691.none()) goto L243689; invoke(t243691, NM(76), SITE(155042), nullptr, uint32_t(0)); }); L243689: t243690; });
(void)({ const Value t243692 = null; set(self, NM(1428), t243692, SITE(155043)); t243692; });
(void)({ const double t243693 = 0.0; set(self, NM(87), Value(t243693), SITE(155044)); t243693; });
(void)({ const bool t243694 = false; set(self, NM(3615), Value(t243694), SITE(155045)); t243694; });
return undefined;
}
// ahead 147486
Value w17132(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100867 = c[0]; Value box10_100868 = c[1]; Value st4_100869 = c[2]; Value q2_100870 = c[3]; 
if (truthy(({ const Value t243856 = get(q2_100870, NM(1383), SITE(155211)); !truthy(t243856) ? t243856 : ({ const Value t243855 = ({ Value t243850; t243850 = ({ const Value t243851 = get(q2_100870, NM(1481), SITE(155212)); if (t243851.none()) goto L243849; get(t243851, NM(1320), SITE(155213)); }); L243849: t243850; }); truthy(t243855) ? t243855 : Value(((equal(get(q2_100870, NM(1383), SITE(155214)), Value(1.0)) && equal(({ Value t243853; t243853 = ({ const Value t243854 = get(q2_100870, NM(1481), SITE(155215)); if (t243854.none()) goto L243852; get(t243854, NM(57), SITE(155216)); }); L243852: t243853; }), TX(2723))) && equal(get(get(get(q2_100870, NM(1481), SITE(155217)), NM(167), SITE(155218)), NM(57), SITE(155219)), TX(1572)))); }); }))) {
(void)(q2_100870 = ({ Obj* t243857 = object(2); copyInto(t243857, q2_100870); t243857->put(NM(1383), Value(0.0)); Value{t243857}; }));
}
(void)({ const double t243858 = 0.0; set(self, NM(1943), Value(t243858), SITE(155220)); t243858; });
Value t_100871 = get(self, NM(160), SITE(155221)); Value now4_100872 = ({ const Value t243859 = G.TICK_240; invoke(t243859, NM(581), SITE(155222), nullptr, uint32_t(0)); }); Value dt_100873 = ({ const Value t243860[] = {Value(((num(now4_100872) - num(get(self, NM(1314), SITE(155223)))) / 1000.0)), Value(0.0), Value(0.1)}; call(G.clamp21_4754, undefined, t243860, uint32_t(3)); });
(void)({ const Value t243861 = now4_100872; set(self, NM(1314), t243861, SITE(155224)); t243861; });
if (truthy(get(self, NM(2212), SITE(155225)))) {
return null;
}
if (truthy(({ const Value t243865 = get(self, NM(1428), SITE(155226)); !truthy(t243865) ? t243865 : ({ const bool t243864 = ({ Value t243862 = get(get(self, NM(1428), SITE(155227)), NM(4), SITE(155228)); !equal(t243862, get(t_100871, NM(157), SITE(155229))); }); t243864 ? Value(t243864) : ({ const Value t243863 = get(get(self, NM(1428), SITE(155230)), NM(344), SITE(155231)); invoke(t243863, NM(709), SITE(155232), nullptr, uint32_t(0)); }); }); }))) {
{
if (truthy(({ const Value t243866 = get(get(self, NM(1428), SITE(155233)), NM(344), SITE(155234)); invoke(t243866, NM(709), SITE(155235), nullptr, uint32_t(0)); }))) {
(void)({ const Value t243867 = self; ({ const Value t243868[] = {now4_100872}; invoke(t243867, NM(709), SITE(155236), t243868, uint32_t(1)); }); });
}
(void)({ const Value t243869 = self; invoke(t243869, NM(76), SITE(155237), nullptr, uint32_t(0)); });
(void)({ const Value t243870 = now4_100872; set(self, NM(1597), t243870, SITE(155238)); t243870; });
}
}
if (truthy(({ const Value t243871 = get(self, NM(1597), SITE(155239)); !truthy(t243871) ? t243871 : Value(((num(now4_100872) - num(get(self, NM(1597), SITE(155240)))) < 400.0)); }))) {
return null;
}
(void)({ const bool t243872 = false; set(self, NM(2096), Value(t243872), SITE(155241)); t243872; });
Value want_100874 = ({ const Value t243873 = self; invoke(t243873, NM(1448), SITE(155242), nullptr, uint32_t(0)); });
if (!truthy(want_100874)) {
{
(void)({ const double t243874 = 0.0; set(self, NM(87), Value(t243874), SITE(155243)); t243874; });
(void)({ const Value t243875 = self; invoke(t243875, NM(922), SITE(155244), nullptr, uint32_t(0)); });
return null;
}
}
if (!truthy(get(self, NM(1428), SITE(155245)))) {
{
{ try {
(void)({ const Value t243878 = ({ const Value t243877[] = {get(t_100871, NM(157), SITE(155246))}; construct(G.Ahead_4576, t243877, uint32_t(1)); }); set(self, NM(1428), t243878, SITE(155247)); t243878; });
}
 catch (Thrown& t243876) { (void)t243876; Value e2_100892 = t243876.v;
(void)({ const Value t243879 = global(NM(2354), SITE(155248)); ({ const Value t243880[] = {TX(13934), get(e2_100892, NM(2669), SITE(155249))}; invoke(t243879, NM(32), SITE(155250), t243880, uint32_t(2)); }); });
(void)({ const Value t243881 = TX(13935); set(self, NM(2212), t243881, SITE(155251)); t243881; });
return null;
} }
}
}
(void)({ const Value t243882 = get(self, NM(517), SITE(155252)); ({ const Value t243883[] = {({ const Value t243884 = G.TICK_240; invoke(t243884, NM(54), SITE(155253), nullptr, uint32_t(0)); })}; invoke(t243882, NM(429), SITE(155254), t243883, uint32_t(1)); }); });
Value bare6_100875 = ({ const Value t243886 = ({ const Value t243885 = get(self, NM(558), SITE(155255)); !truthy(t243885) ? t243885 : Value(!equal(get(x_100867, NM(344), SITE(155256)), Value(true))); }); !truthy(t243886) ? t243886 : Value(!!truthy(get(get(x_100867, NM(1537), SITE(155257)), NM(3624), SITE(155258)))); });
Value i_100876 = ({ const Value t243888 = ({ const Value t243887[] = {get(st4_100869, NM(57), SITE(155259))}; call(G.bodyOf_119, undefined, t243887, uint32_t(1)); }); set(self, NM(1075), t243888, SITE(155260)); t243888; }); Value A3_100877 = element(G.ART_990, i_100876); Value p_100878 = ({ const Value t243889[] = {get(st4_100869, NM(57), SITE(155261))}; call(G.worn_943, undefined, t243889, uint32_t(1)); }); Value id_100879 = ({ Value t243899 = ({ Value t243897 = ({ Value t243894 = ({ Value t243893 = add(({ Value t243891 = add(TX(976), i_100876); add(t243891, (truthy(({ Value t243890 = G.OUT2_1870; element(t243890, get(st4_100869, NM(57), SITE(155263))); })) ? add(TX(2581), get(st4_100869, NM(57), SITE(155262))) : TX(2))); }), TX(147)); add(t243893, ({ const Value t243892 = get(p_100878, NM(153), SITE(155264)); truthy(t243892) ? t243892 : TX(2); })); }); add(t243894, get(p_100878, NM(167), SITE(155265))); }); add(t243897, ({ const Value t243896 = ({ const Value t243895 = get(p_100878, NM(13), SITE(155266)); truthy(t243895) ? t243895 : get(p_100878, NM(534), SITE(155267)); }); truthy(t243896) ? t243896 : TX(2); })); }); add(t243899, (truthy(({ const Value t243898 = get(A3_100877, NM(661), SITE(155268)); !truthy(t243898) ? t243898 : get(st4_100869, NM(131), SITE(155269)); })) ? TX(343) : TX(2))); }); Value len2_100880 = lengthOf(A3_100877, SITE(155270));
if (({ Value t243900 = get(self, NM(3625), SITE(155271)); !equal(t243900, get(p_100878, NM(167), SITE(155272))); })) {
{
(void)({ const Value t243901 = get(p_100878, NM(167), SITE(155273)); set(self, NM(3625), t243901, SITE(155274)); t243901; });
Value n3_100893 = ({ const Value t243902[] = {({ const Value t243903 = get(p_100878, NM(167), SITE(155276)); ({ const Value t243904[] = {Value(1.0)}; invoke(t243903, NM(237), SITE(155277), t243904, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(691), SITE(155275)), undefined, t243902, uint32_t(2)); });
(void)({ const double t243909 = ({ Value t243908 = ({ const Value t243905 = element(G.NOSE_4759, i_100876); truthy(t243905) ? t243905 : Value(0.0); }); Jmax(num(t243908), (({ double t243907 = ({ double t243906 = (double(i32(num(n3_100893)) >> (u32(16.0) & 31)) * 0.3); (t243906 + (double(i32(double(i32(num(n3_100893)) >> (u32(8.0) & 31))) & i32(255.0)) * 0.59)); }); (t243907 + (double(i32(num(n3_100893)) & i32(255.0)) * 0.11)); }) / 255.0)); }); set(self, NM(1163), Value(t243909), SITE(155278)); t243909; });
}
}
(void)({ const Value t243910 = id_100879; set(self, NM(220), t243910, SITE(155279)); t243910; });
(void)({ const Value t243911 = get(st4_100869, NM(78), SITE(155280)); set(self, NM(3616), t243911, SITE(155281)); t243911; });
double dpr2_100881 = ({ Value t243914 = get(get(self, NM(517), SITE(155282)), NM(3), SITE(155283)); Jmin(num(t243914), ({ Value t243913 = get(get(x_100867, NM(1537), SITE(155284)), NM(29), SITE(155285)); (num(t243913) / Jmax(1.0, num(({ const Value t243912 = get(get(x_100867, NM(1537), SITE(155286)), NM(3626), SITE(155287)); truthy(t243912) ? t243912 : get(box10_100868, NM(4), SITE(155288)); })))); })); });
(void)({ const Value t243915 = null; set(self, NM(195), t243915, SITE(155289)); t243915; });
(void)({ const Value t243918 = (less(get(self, NM(87), SITE(155293)), Value(0.0), 2) ? Value(double(!!truthy(get(q2_100870, NM(504), SITE(155290))))) : ({ const Value t243916[] = {({ Value t243917 = get(self, NM(413), SITE(155291)); add(t243917, Value((num((truthy(get(q2_100870, NM(504), SITE(155292))) ? dt_100873 : Value((-num(dt_100873))))) / 0.6))); })}; call(G.clamp21_4754, undefined, t243916, uint32_t(1)); })); set(self, NM(413), t243918, SITE(155294)); t243918; });
Value near13_100882 = (truthy(get(q2_100870, NM(1383), SITE(155296))) ? Value(0.0) : ({ const Value t243919 = get(q2_100870, NM(224), SITE(155295)); truthy(t243919) ? t243919 : Value(0.0); })); Value l0_100883 = (truthy(get(q2_100870, NM(1383), SITE(155298))) ? Value(0.0) : ({ const Value t243920 = get(q2_100870, NM(3627), SITE(155297)); truthy(t243920) ? t243920 : Value(0.0); })); Value e_100884 = ({ const Value t243921[] = {Value(((std::fabs(num(({ const Value t243922 = get(st4_100869, NM(194), SITE(155299)); truthy(t243922) ? t243922 : Value(0.0); }))) - 14.0) / 61.0))}; call(G.clamp21_4754, undefined, t243921, uint32_t(1)); });
(void)({ const Value t243923 = l0_100883; set(get(get(self, NM(1428), SITE(155300)), NM(352), SITE(155301)), NM(127), t243923, SITE(155302)); t243923; });
Value r_100885 = ({ const Value t243924 = get(self, NM(1428), SITE(155303)); ({ const Value t243925[] = {x_100867, box10_100868, ({ Obj* t243926 = object(18); copyInto(t243926, st4_100869); copyInto(t243926, (truthy(l0_100883) ? made(SHAPE(1237), {Value(({ double t243928 = (num(l0_100883) * (1.0 - ({ double t243927 = ((0.15 * num(e_100884)) * num(e_100884)); (t243927 * (3.0 - (2.0 * num(e_100884)))); }))); (t243928 * (1.0 + (0.28 * num(near13_100882)))); }))}) : Value(object()))); t243926->put(NM(2663), Value(dpr2_100881)); t243926->put(NM(310), bare6_100875); t243926->put(NM(945), Value(1.0)); t243926->put(NM(224), near13_100882); t243926->put(NM(957), ((equal(get(q2_100870, NM(1383), SITE(155305)), Value(2.0)) && !truthy(({ Value t243932; t243932 = ({ const Value t243933 = element(G.ENDS2_4389, i_100876); if (t243933.none()) goto L243931; get(t243933, NM(1491), SITE(155306)); }); L243931: t243932; }))) ? TX(2485) : ({ const Value t243930 = ({ Value t243929 = G.EYE5_4755; element(t243929, get(q2_100870, NM(1383), SITE(155304))); }); truthy(t243930) ? t243930 : TX(655); }))); t243926->put(NM(722), ({ Value t243937 = ({ const Value t243934[] = {i_100876}; call(G.seat2_4622, undefined, t243934, uint32_t(1)); }); add(t243937, Value((equal(get(q2_100870, NM(1383), SITE(155307)), Value(2.0)) ? (num(({ const Value t243935[] = {i_100876, box10_100868, ({ const Value t243936[] = {box10_100868}; call(G.scaleOf_4756, undefined, t243936, uint32_t(1)); })}; call(G.aside4_4617, undefined, t243935, uint32_t(3)); })) / 100.0) : 0.0))); })); t243926->put(NM(460), ({ const Value t243938[] = {Value((num(get(A3_100877, NM(42), SITE(155308))) * 0.86)), Value(0.9), Value(2.4)}; call(G.clamp21_4754, undefined, t243938, uint32_t(3)); })); t243926->put(NM(3427), ({ const Value t243939[] = {i_100876}; call(G.lensOf_4648, undefined, t243939, uint32_t(1)); })); t243926->put(NM(59), len2_100880); t243926->put(NM(1481), get(q2_100870, NM(1481), SITE(155309))); t243926->put(NM(3448), get(q2_100870, NM(3448), SITE(155310))); t243926->put(NM(3426), ({ const Value t243944 = (truthy(get(q2_100870, NM(331), SITE(155313))) ? ({ const Value t243940 = self; ({ const Value t243941[] = {i_100876, box10_100868, q2_100870}; invoke(t243940, NM(331), SITE(155311), t243941, uint32_t(3)); }); }) : ({ const Value t243942 = self; ({ const Value t243943[] = {i_100876, box10_100868, q2_100870}; invoke(t243942, NM(454), SITE(155312), t243943, uint32_t(3)); }); })); set(self, NM(308), t243944, SITE(155314)); t243944; })); t243926->put(NM(657), Value(({ double t243951 = Jmax(0.0, ((num(len2_100880) / 2.0) - 2.2)); (t243951 + ({ double t243950 = (truthy(get(q2_100870, NM(331), SITE(155315))) ? 15.0 : 10.5); (t243950 * num(({ const Value t243949 = ({ Value t243946; t243946 = ({ const Value t243948 = ({ const Value t243947 = get(st4_100869, NM(131), SITE(155316)); if (t243947.none()) goto L243945; get(t243947, NM(1839), SITE(155317)); }); if (t243948.none()) goto L243945; get(t243948, NM(558), SITE(155318)); }); L243945: t243946; }); truthy(t243949) ? t243949 : Value(0.0); }))); })); }))); t243926->put(NM(805), Value(({ double t243957 = (truthy(get(q2_100870, NM(331), SITE(155319))) ? 3.4 : 3.0); (t243957 * num(({ const Value t243956 = ({ Value t243953; t243953 = ({ const Value t243955 = ({ const Value t243954 = get(st4_100869, NM(131), SITE(155320)); if (t243954.none()) goto L243952; get(t243954, NM(1839), SITE(155321)); }); if (t243955.none()) goto L243952; get(t243955, NM(558), SITE(155322)); }); L243952: t243953; }); truthy(t243956) ? t243956 : Value(0.0); }))); }))); t243926->put(NM(652), (less(get(self, NM(87), SITE(155325)), Value(1.0), 3) ? Value(1.0) : (less(get(self, NM(87), SITE(155324)), Value(0.0), 2) ? Value(0.001) : get(self, NM(87), SITE(155323))))); t243926->put(NM(1075), made(SHAPE(2297), {get(q2_100870, NM(1481), SITE(155326)), Value(less(({ const Value t243961 = ({ Value t243959; t243959 = ({ const Value t243960 = get(st4_100869, NM(131), SITE(155327)); if (t243960.none()) goto L243958; get(t243960, NM(1822), SITE(155328)); }); L243958: t243959; }); !t243961.none() ? t243961 : Value(2.0); }), Value(1.0), 1)), id_100879, i_100876, made(SHAPE(2298), {i_100876, Value(!!truthy(get(st4_100869, NM(131), SITE(155329)))), get(st4_100869, NM(57), SITE(155330)), ({ Obj* t243962 = object(1); copyInto(t243962, p_100878); Value{t243962}; }), Value(true)}), Value(!!truthy(get(st4_100869, NM(1488), SITE(155331)))), ({ const Value t243963 = get(q2_100870, NM(231), SITE(155332)); truthy(t243963) ? t243963 : Value(0.0); }), ({ const Value t243967 = ({ Value t243965; t243965 = ({ const Value t243966 = get(st4_100869, NM(293), SITE(155333)); if (t243966.none()) goto L243964; get(t243966, NM(670), SITE(155334)); }); L243964: t243965; }); truthy(t243967) ? t243967 : Value(0.0); }), ({ Value t243969; t243969 = ({ const Value t243970 = get(st4_100869, NM(293), SITE(155335)); if (t243970.none()) goto L243968; get(t243970, NM(657), SITE(155336)); }); L243968: t243969; }), get(st4_100869, NM(986), SITE(155337)), get(q2_100870, NM(2293), SITE(155338))})); Value{t243926}; })}; invoke(t243924, NM(339), SITE(155339), t243925, uint32_t(3)); }); });
(void)({ const bool t243971 = !!truthy(r_100885); set(self, NM(2096), Value(t243971), SITE(155340)); t243971; });
if (truthy(get(self, NM(2155), SITE(155341)))) {
(void)({ const bool t243972 = true; set(self, NM(3615), Value(t243972), SITE(155342)); t243972; });
}
if (truthy(bare6_100875)) {
(void)({ const Value t243973 = self; ({ const Value t243974[] = {get(x_100867, NM(1537), SITE(155343)), box10_100868}; invoke(t243973, NM(668), SITE(155344), t243974, uint32_t(2)); }); });
}
if ((!truthy(r_100885) || (less(get(self, NM(87), SITE(155345)), Value(0.0), 2) && !truthy(get(get(get(self, NM(1428), SITE(155346)), NM(1124), SITE(155347)), NM(997), SITE(155348)))))) {
return null;
}
Value whole3_100886 = (truthy(get(box10_100868, NM(669), SITE(155351))) ? ({ Obj* t243975 = object(2); copyInto(t243975, box10_100868); t243975->put(NM(209), ({ Value t243976 = get(box10_100868, NM(209), SITE(155349)); add(t243976, get(box10_100868, NM(669), SITE(155350))); })); Value{t243975}; }) : box10_100868);
double cool_100887 = ({ Value t243977 = get(t_100871, NM(157), SITE(155352)); f24(t243977, get(st4_100869, NM(78), SITE(155353))); }); double kin4_100888 = ({ Value t243978 = get(t_100871, NM(157), SITE(155354)); f25(t243978, get(st4_100869, NM(78), SITE(155355))); }); Value soon2_100889 = ({ const bool t243983 = (kin4_100888 > 0.0); t243983 ? Value(t243983) : ({ const Value t243981 = ({ const Value t243979 = get(t_100871, NM(157), SITE(155356)); ({ const Value t243980[] = {Value((num(get(st4_100869, NM(78), SITE(155357))) - 60.0)), add(get(st4_100869, NM(78), SITE(155358)), Value(420.0)), TX(48)}; invoke(t243979, NM(75), SITE(155359), t243980, uint32_t(3)); }); }); ({ const Value t243982[] = {Value(function(w17133, "", 1, {st4_100869}, 2))}; invoke(t243981, NM(56), SITE(155360), t243982, uint32_t(1)); }); }); }); Value lampLit_100890 = ({ const Value t243985 = self; Value t243984 = get(t243985, NM(3628), SITE(155361)); if (!truthy(t243984)) { t243984 = made(SHAPE(1629), {Value(function(w17134, "paint", 1, {}, 2))}); set(t243985, NM(3628), t243984, SITE(155362)); } t243984; }); Value tone3_100891 = Value(function(w17136, "tone3", 1, {r_100885, Value(kin4_100888)}, 2));
(void)({ const double t243986 = 1.0; set(lampLit_100890, NM(230), Value(t243986), SITE(155363)); t243986; });
(void)({ const double t243987 = cool_100887; set(lampLit_100890, NM(2191), Value(t243987), SITE(155364)); t243987; });
if (less(get(self, NM(87), SITE(155365)), Value(1.0), 3)) {
(void)({ Value t243994 = made(SHAPE(2299), {x_100867, G.css2_1915, G.mixc2_1916, whole3_100886, get(r_100885, NM(247), SITE(155366)), listed({Value(255.0), Value(255.0), Value(255.0)})}); f2077(t243994, (({ Value t243993 = ({ const Value t243990 = ({ const Value t243989 = self; Value t243988 = get(t243989, NM(957), SITE(155367)); if (!truthy(t243988)) { t243988 = construct(G.Eye_1959, nullptr, uint32_t(0)); set(t243989, NM(957), t243988, SITE(155368)); } t243988; }); ({ const Value t243991[] = {Value(kin4_100888), get(st4_100869, NM(78), SITE(155369)), get(t_100871, NM(161), SITE(155370))}; invoke(t243990, NM(429), SITE(155371), t243991, uint32_t(3)); }); }); (num(t243993) * num(({ const Value t243992 = get(get(r_100885, NM(247), SITE(155372)), NM(298), SITE(155373)); truthy(t243992) ? t243992 : Value(0.0); }))); }) * 0.5)); });
}
if (truthy(({ const bool t243996 = equal(get(q2_100870, NM(1383), SITE(155374)), Value(1.0)); !t243996 ? Value(t243996) : ({ const Value t243995[] = {i_100876}; call(G.lensOf_4648, undefined, t243995, uint32_t(1)); }); }))) {
{
Value O2_100902 = get(get(self, NM(1428), SITE(155375)), NM(1124), SITE(155376)); Value v_100903 = ({ const Value t243997 = get(st4_100869, NM(194), SITE(155377)); truthy(t243997) ? t243997 : Value(0.0); }); Value h4_100904 = ({ const Value t243998 = get(p_100878, NM(167), SITE(155378)); ({ const Value t243999[] = {TX(550), TX(2)}; invoke(t243998, NM(1575), SITE(155379), t243999, uint32_t(2)); }); }); Value body3_100905 = ({ const Value t244000 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t244001[] = {Value(function(w17138, "", 1, {h4_100904}, 2))}; invoke(t244000, NM(16), SITE(155380), t244001, uint32_t(1)); }); });
(void)f5050(x_100867, whole3_100886, made(SHAPE(2300), {Value(!!truthy(get(box10_100868, NM(669), SITE(155381)))), i_100876, get(r_100885, NM(208), SITE(155382)), get(r_100885, NM(775), SITE(155383)), get(st4_100869, NM(78), SITE(155384)), v_100903, body3_100905, tone3_100891, Value(({ double t244003 = (({ double t244002 = (((truthy(get(get(self, NM(1428), SITE(155385)), NM(12), SITE(155386))) ? (-1.0) : 1.0) * 2.7) * 24.0); (t244002 * num(get(O2_100902, NM(569), SITE(155387)))); }) / 0.0048); (t244003 / Jmax(90.0, (num(v_100903) * num(v_100903)))); })), (less(get(self, NM(87), SITE(155389)), Value(1.0), 3) ? Value(1.0) : get(self, NM(87), SITE(155388)))}));
}
}
if (truthy(({ const bool t244007 = equal(get(q2_100870, NM(1383), SITE(155390)), Value(2.0)); !t244007 ? Value(t244007) : ({ Value t244005; t244005 = ({ const Value t244006 = element(G.ENDS2_4389, i_100876); if (t244006.none()) goto L244004; get(t244006, NM(1491), SITE(155391)); }); L244004: t244005; }); }))) {
{
Value O2_100907 = get(get(self, NM(1428), SITE(155392)), NM(1124), SITE(155393)); double v_100908 = std::fabs(num(({ const Value t244008 = get(st4_100869, NM(194), SITE(155394)); truthy(t244008) ? t244008 : Value(0.0); }))); Value k_100909 = ({ const Value t244009[] = {box10_100868}; call(G.scaleOf_4756, undefined, t244009, uint32_t(1)); }); Value H6_100910 = get(r_100885, NM(158), SITE(155395)); Value open11_100911 = ({ const Value t244011 = ({ const Value t244010 = get(element(G.ENDS2_4389, i_100876), NM(577), SITE(155396)); truthy(t244010) ? t244010 : get(get(element(G.ENDS2_4389, i_100876), NM(1491), SITE(155397)), NM(404), SITE(155398)); }); truthy(t244011) ? t244011 : get(A3_100877, NM(404), SITE(155399)); }); Value J4_100912 = get(get(self, NM(1428), SITE(155400)), NM(2969), SITE(155401)); Value T5_100913 = ({ Value t244013; t244013 = ({ const Value t244014 = J4_100912; if (t244014.none()) goto L244012; get(t244014, NM(1491), SITE(155402)); }); L244012: t244013; }); Value w_100914 = get(q2_100870, NM(1481), SITE(155403)); Value cx_100915 = ({ Value t244015 = get(box10_100868, NM(7), SITE(155404)); add(t244015, Value((num(get(box10_100868, NM(4), SITE(155405))) / 2.0))); }); double ax2_100916 = (num(cx_100915) - (num(({ const Value t244016[] = {i_100876, box10_100868, k_100909}; call(G.aside4_4617, undefined, t244016, uint32_t(3)); })) * num(k_100909))); Value cy_100917 = ({ Value t244017 = get(box10_100868, NM(8), SITE(155406)); add(t244017, get(r_100885, NM(775), SITE(155407))); }); double m3_100918 = (truthy(get(get(self, NM(1428), SITE(155408)), NM(12), SITE(155409))) ? (-1.0) : 1.0); Value hit3_100919 = (truthy(({ const Value t244018 = T5_100913; !truthy(t244018) ? t244018 : Value(equal(get(w_100914, NM(57), SITE(155410)), TX(2723))); })) ? made(SHAPE(2301), {k_100909, Value(ax2_100916), cy_100917}) : null); Value side7_100920 = ({ const Value t244020 = ({ Value t244019 = made(SHAPE(693), {Value((-1.0)), Value(1.0)}); element(t244019, get(get(element(G.ENDS2_4389, i_100876), NM(1491), SITE(155411)), NM(123), SITE(155412))); }); truthy(t244020) ? t244020 : Value(0.0); });
(void)({ const Value t244021 = x_100867; invoke(t244021, NM(35), SITE(155413), nullptr, uint32_t(0)); });
if (truthy(T5_100913)) {
{
double f3_100921 = (70.0 * num(k_100909)); double dx_100922 = ((m3_100918 * num(get(T5_100913, NM(7), SITE(155414)))) * f3_100921); double dy_100923 = ({ double t244024 = ((-num(get(T5_100913, NM(8), SITE(155415)))) * f3_100921); (t244024 + ({ double t244023 = Jpow(num(({ const Value t244022 = get(J4_100912, NM(1073), SITE(155416)); truthy(t244022) ? t244022 : Value(0.0); })), 2.0); (t244023 * num(get(box10_100868, NM(209), SITE(155417)))); })); }); double z_100924 = ({ double t244026 = (1.0 / (1.0 - num(({ const Value t244025[] = {Value((num(get(T5_100913, NM(224), SITE(155418))) / 0.7)), Value(0.0), Value(0.6)}; call(G.clamp21_4754, undefined, t244025, uint32_t(3)); })))); Jmax(t244026, (1.0 + ((2.0 * std::fabs(dx_100922)) / num(get(box10_100868, NM(4), SITE(155419)))))); });
(void)({ const Value t244027 = x_100867; invoke(t244027, NM(186), SITE(155420), nullptr, uint32_t(0)); });
(void)({ const Value t244028 = x_100867; ({ const Value t244029[] = {get(box10_100868, NM(7), SITE(155421)), get(box10_100868, NM(8), SITE(155422)), get(box10_100868, NM(4), SITE(155423)), get(whole3_100886, NM(209), SITE(155424))}; invoke(t244028, NM(250), SITE(155425), t244029, uint32_t(4)); }); });
(void)({ const Value t244030 = x_100867; invoke(t244030, NM(322), SITE(155426), nullptr, uint32_t(0)); });
(void)({ const Value t244031 = x_100867; ({ const Value t244032[] = {add(cx_100915, Value(dx_100922)), add(cy_100917, Value(dy_100923))}; invoke(t244031, NM(207), SITE(155427), t244032, uint32_t(2)); }); });
(void)({ const Value t244033 = x_100867; ({ const Value t244034[] = {Value(z_100924), Value(z_100924)}; invoke(t244033, NM(182), SITE(155428), t244034, uint32_t(2)); }); });
(void)({ const Value t244035 = x_100867; ({ const Value t244036[] = {Value((-num(cx_100915))), Value((-num(cy_100917)))}; invoke(t244035, NM(207), SITE(155429), t244036, uint32_t(2)); }); });
if (!truthy(get(J4_100912, NM(1073), SITE(155430)))) {
{
(void)({ const Value t244037 = TX(5597); set(x_100867, NM(27), t244037, SITE(155431)); t244037; });
(void)({ const Value t244038 = x_100867; ({ const Value t244039[] = {get(box10_100868, NM(7), SITE(155432)), Value((num(({ Value t244040 = get(box10_100868, NM(8), SITE(155433)); add(t244040, get(whole3_100886, NM(209), SITE(155434))); })) - 1.0)), get(box10_100868, NM(4), SITE(155435)), get(whole3_100886, NM(209), SITE(155436))}; invoke(t244038, NM(46), SITE(155437), t244039, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t244042 = ({ const Value t244041 = hit3_100919; !truthy(t244041) ? t244041 : Value(!truthy(get(element(G.ENDS2_4389, i_100876), NM(577), SITE(155438)))); }); !truthy(t244042) ? t244042 : get(get(element(G.ENDS2_4389, i_100876), NM(1491), SITE(155439)), NM(2291), SITE(155440)); }))) {
(void)({ const Value t244043[] = {x_100867, w_100914, ({ Obj* t244044 = object(3); copyInto(t244044, hit3_100919); t244044->put(NM(624), Value(((-num(side7_100920)) * 24.0))); t244044->put(NM(247), get(r_100885, NM(247), SITE(155441))); Value{t244044}; })}; call(G.sheet7_7341, undefined, t244043, uint32_t(3)); });
}
}
}
if ((!truthy(open11_100911) && less(get(self, NM(87), SITE(155442)), Value(1.0), 3))) {
(void)({ const Value t244045 = get(self, NM(301), SITE(155443)); ({ const Value t244046[] = {x_100867, whole3_100886, made(SHAPE(2302), {k_100909, Value((ax2_100916 - num(get(box10_100868, NM(7), SITE(155444))))), get(r_100885, NM(775), SITE(155445)), dt_100873, Value(v_100908), Value((truthy(({ const Value t244050 = get(H6_100910, NM(487), SITE(155448)); truthy(t244050) ? t244050 : get(H6_100910, NM(284), SITE(155449)); })) ? 0.0 : ({ Value t244049 = ({ const Value t244047 = get(H6_100910, NM(141), SITE(155446)); truthy(t244047) ? t244047 : Value(0.0); }); (num(t244049) * (1.0 - num(({ const Value t244048 = get(H6_100910, NM(1039), SITE(155447)); truthy(t244048) ? t244048 : Value(0.0); })))); }))), Value((truthy(({ const Value t244054 = get(H6_100910, NM(487), SITE(155452)); truthy(t244054) ? t244054 : get(H6_100910, NM(284), SITE(155453)); })) ? 0.0 : ({ Value t244053 = ({ const Value t244051 = get(H6_100910, NM(141), SITE(155450)); truthy(t244051) ? t244051 : Value(0.0); }); (num(t244053) * num(({ const Value t244052 = get(H6_100910, NM(1039), SITE(155451)); truthy(t244052) ? t244052 : Value(0.0); }))); }))), get(get(element(G.ENDS2_4389, i_100876), NM(1491), SITE(155454)), NM(123), SITE(155455)), get(r_100885, NM(247), SITE(155456)), get(get(r_100885, NM(247), SITE(155457)), NM(230), SITE(155458))})}; invoke(t244045, NM(339), SITE(155459), t244046, uint32_t(3)); }); });
}
if (truthy(({ const Value t244055 = hit3_100919; !truthy(t244055) ? t244055 : Value(!truthy(open11_100911)); }))) {
(void)({ const Value t244056[] = {x_100867, w_100914, ({ Obj* t244057 = object(3); copyInto(t244057, hit3_100919); t244057->put(NM(230), get(get(r_100885, NM(247), SITE(155460)), NM(230), SITE(155461))); t244057->put(NM(123), ({ const Value t244058 = side7_100920; truthy(t244058) ? t244058 : Value((-1.0)); })); Value{t244057}; })}; call(G.pane9_7342, undefined, t244056, uint32_t(3)); });
}
(void)({ const Value t244059 = get(self, NM(1491), SITE(155462)); ({ const Value t244060[] = {x_100867, box10_100868, made(SHAPE(2303), {get(st4_100869, NM(57), SITE(155463)), Value(!truthy(get(q2_100870, NM(2052), SITE(155464)))), i_100876, get(q2_100870, NM(2287), SITE(155465)), ({ Value t244062; t244062 = ({ const Value t244064 = ({ const Value t244063 = get(q2_100870, NM(2287), SITE(155466)); if (t244063.none()) goto L244061; get(t244063, NM(2197), SITE(155467)); }); if (t244064.none()) goto L244061; get(t244064, NM(1925), SITE(155468)); }); L244061: t244062; }), get(q2_100870, NM(160), SITE(155469)), Value(Jmax(0.001, num(dt_100873))), p_100878, get(r_100885, NM(247), SITE(155470)), get(r_100885, NM(1425), SITE(155471)), Value(kin4_100888), soon2_100889, lampLit_100890, ({ const Value t244065 = get(q2_100870, NM(231), SITE(155472)); truthy(t244065) ? t244065 : Value(0.0); }), get(st4_100869, NM(160), SITE(155473)), Value(dpr2_100881), ({ double t244072 = ({ double t244067 = (truthy(get(get(self, NM(1428), SITE(155474)), NM(12), SITE(155475))) ? (-1.0) : 1.0); (t244067 * num(({ const Value t244066[] = {Value(((((2.7 * 24.0) * num(get(O2_100907, NM(569), SITE(155476)))) / 0.0048) / Jmax(90.0, (v_100908 * v_100908)))), Value((-1.3)), Value(1.3)}; call(G.clamp21_4754, undefined, t244066, uint32_t(3)); }))); }); add(Value(t244072), ({ const Value t244071 = ({ Value t244069; t244069 = ({ const Value t244070 = T5_100913; if (t244070.none()) goto L244068; get(t244070, NM(396), SITE(155477)); }); L244068: t244069; }); truthy(t244071) ? t244071 : Value(0.0); })); }), get(r_100885, NM(775), SITE(155478)), get(self, NM(195), SITE(155479)), k_100909, (({ Value t244075 = get(box10_100868, NM(4), SITE(155481)); less(t244075, get(box10_100868, NM(209), SITE(155482)), 1); }) ? ({ const Value t244073 = G.Cab_4632; ({ const Value t244074[] = {i_100876, box10_100868, k_100909, q2_100870}; invoke(t244073, NM(3623), SITE(155480), t244074, uint32_t(4)); }); }) : ({ 0.0; undefined; })), (less(get(self, NM(87), SITE(155484)), Value(1.0), 3) ? Value(1.0) : get(self, NM(87), SITE(155483)))})}; invoke(t244059, NM(339), SITE(155485), t244060, uint32_t(3)); }); });
if (truthy(({ const Value t244076 = hit3_100919; !truthy(t244076) ? t244076 : Value(!truthy(open11_100911)); }))) {
{
Value C6_100925 = get(element(G.ENDS2_4389, i_100876), NM(1491), SITE(155486));
(void)({ const Value t244077[] = {x_100867, w_100914, made(SHAPE(2304), {k_100909, Value((ax2_100916 + (num(get(get(C6_100925, NM(723), SITE(155487)), NM(7), SITE(155488))) * num(k_100909)))), Value(({ Value t244081 = ({ Value t244078 = get(box10_100868, NM(8), SITE(155489)); add(t244078, get(get(self, NM(1491), SITE(155490)), NM(775), SITE(155491))); }); (num(t244081) - (num(({ const Value t244079 = G.Cab_4632; ({ const Value t244080[] = {i_100876}; invoke(t244079, NM(3492), SITE(155492), t244080, uint32_t(1)); }); })) * num(k_100909))); })), get(r_100885, NM(247), SITE(155493))})}; call(G.bag_7343, undefined, t244077, uint32_t(3)); });
}
}
(void)({ const Value t244082 = x_100867; invoke(t244082, NM(40), SITE(155494), nullptr, uint32_t(0)); });
}
}
(void)({ const double t244083 = 1.0; set(self, NM(87), Value(t244083), SITE(155495)); t244083; });
if (truthy(({ const bool t244084 = less(get(self, NM(87), SITE(155496)), Value(1.0), 3); !t244084 ? Value(t244084) : want_100874; }))) {
{
(void)({ const Value t244086 = add(({ const Value t244085 = get(self, NM(105), SITE(155497)); truthy(t244085) ? t244085 : Value(0.0); }), dt_100873); set(self, NM(105), t244086, SITE(155498)); t244086; });
if (less(get(self, NM(105), SITE(155499)), Value(5.0), 1)) {
{
(void)({ const double t244087 = (-20.0); set(self, NM(105), Value(t244087), SITE(155500)); t244087; });
(void)({ Value t244089; t244089 = ({ const Value t244092 = get(({ const Value t244090[] = {({ const Value t244091 = get(t_100871, NM(127), SITE(155501)); truthy(t244091) ? t244091 : get(t_100871, NM(157), SITE(155502)); })}; call(G.liveOf_2029, undefined, t244090, uint32_t(1)); }), NM(1389), SITE(155503)); if (t244092.none()) goto L244088; invoke(t244092, NM(205), SITE(155504), nullptr, uint32_t(0)); }); L244088: t244089; });
}
}
}
} else {
(void)({ const double t244093 = 0.0; set(self, NM(105), Value(t244093), SITE(155505)); t244093; });
}
return r_100885;
}
// pre 148408
Value w17211(const Call& c) { (void)c;     Value id_101272 = c[0]; 
return (truthy(id_101272) ? glue({TX(13978), id_101272, TX(2888)}) : TX(13979));
}
// swipe 148611
Value w17243(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Box* id_101322 = box(null); Box* x02_101323 = box(Value(0.0)); Box* y02_101324 = box(Value(0.0)); Box* dx_101325 = box(Value(0.0)); Box* vx_101326 = box(Value(0.0)); Box* last4_101327 = box(Value(0.0)); Box* on13_101328 = box(Value(false)); Box* W9_101329 = box(Value(1.0)); Box* way3_101330 = box(Value(0.0)); Box* land2_101331 = box(null);
Value at15_101332 = Value(function(w17244, "at15", 0, {self}, 2)); Value side7_101333 = Value(object());
Value beside6_101334 = Value(function(w17245, "beside6", 1, {self}, 2));
Value show4_101335 = Value(function(w17246, "show4", 1, {side7_101333, at15_101332, beside6_101334, self}, 2));

Value settle3_101338 = Value(function(w17249, "settle3", 0, {Value(reinterpret_cast<uint64_t>(land2_101331), 0)}, 2));
Value end_101339 = Value(function(w17250, "end", 1, {Value(reinterpret_cast<uint64_t>(id_101322), 0), Value(reinterpret_cast<uint64_t>(on13_101328), 0), Value(reinterpret_cast<uint64_t>(way3_101330), 0), Value(reinterpret_cast<uint64_t>(dx_101325), 0), Value(reinterpret_cast<uint64_t>(W9_101329), 0), Value(reinterpret_cast<uint64_t>(vx_101326), 0), beside6_101334, settle3_101338, Value(reinterpret_cast<uint64_t>(land2_101331), 0), at15_101332, side7_101333, self}, 2));
(void)({ const Value t245520 = get(self, NM(84), SITE(156942)); ({ const Value t245521[] = {TX(4890), Value(function(w17252, "", 1, {Value(reinterpret_cast<uint64_t>(id_101322), 0), settle3_101338, Value(reinterpret_cast<uint64_t>(x02_101323), 0), Value(reinterpret_cast<uint64_t>(y02_101324), 0), Value(reinterpret_cast<uint64_t>(way3_101330), 0), Value(reinterpret_cast<uint64_t>(vx_101326), 0), Value(reinterpret_cast<uint64_t>(dx_101325), 0), Value(reinterpret_cast<uint64_t>(on13_101328), 0), Value(reinterpret_cast<uint64_t>(last4_101327), 0), at15_101332, Value(reinterpret_cast<uint64_t>(W9_101329), 0), Value(reinterpret_cast<uint64_t>(land2_101331), 0)}, 2))}; invoke(t245520, NM(2424), SITE(156943), t245521, uint32_t(2)); }); });
(void)({ const Value t245522[] = {TX(4891), Value(function(w17253, "", 1, {Value(reinterpret_cast<uint64_t>(id_101322), 0), Value(reinterpret_cast<uint64_t>(x02_101323), 0), Value(reinterpret_cast<uint64_t>(on13_101328), 0), Value(reinterpret_cast<uint64_t>(y02_101324), 0), at15_101332, Value(reinterpret_cast<uint64_t>(last4_101327), 0), Value(reinterpret_cast<uint64_t>(dx_101325), 0), Value(reinterpret_cast<uint64_t>(vx_101326), 0), Value(reinterpret_cast<uint64_t>(W9_101329), 0), Value(reinterpret_cast<uint64_t>(way3_101330), 0), show4_101335}, 2))}; call(global(NM(2424), SITE(156944)), undefined, t245522, uint32_t(2)); });
(void)({ const Value t245523[] = {TX(4892), Value(function(w17254, "", 1, {Value(reinterpret_cast<uint64_t>(id_101322), 0), Value(reinterpret_cast<uint64_t>(last4_101327), 0), Value(reinterpret_cast<uint64_t>(vx_101326), 0), end_101339}, 2))}; call(global(NM(2424), SITE(156945)), undefined, t245523, uint32_t(2)); });
(void)({ const Value t245524[] = {TX(4893), Value(function(w17255, "", 1, {Value(reinterpret_cast<uint64_t>(id_101322), 0), end_101339}, 2))}; call(global(NM(2424), SITE(156946)), undefined, t245524, uint32_t(2)); });
return undefined;
}
// constructor 149151
Value w17307(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_101505 = c[0]; Value t246052 = c[1]; if (t246052.undef()) t246052 = Value(object()); const Value t246053 = t246052; needObject(t246053); Value t246054 = get(t246053, NM(1309), SITE(157495)); if (t246054.undef()) t246054 = get(global(NM(14), SITE(157496)), NM(1309), SITE(157497)); Value random_101506 = t246054; Value t246055 = get(t246053, NM(1995), SITE(157498)); if (t246055.undef()) t246055 = null; Value log_101507 = t246055; 
(void)({ const Value t246056 = host4_101505; set(self, NM(209), t246056, SITE(157499)); t246056; });
(void)({ const Value t246057 = random_101506; set(self, NM(1308), t246057, SITE(157500)); t246057; });
(void)({ const Value t246058 = log_101507; set(self, NM(1995), t246058, SITE(157501)); t246058; });
(void)({ const Value t246059 = Value(array()); set(self, NM(3688), t246059, SITE(157502)); t246059; });
(void)({ const Value t246060 = Value(object()); set(self, NM(1545), t246060, SITE(157503)); t246060; });
(void)({ const Value t246061 = construct(global(NM(428), SITE(157504)), nullptr, uint32_t(0)); set(self, NM(3037), t246061, SITE(157505)); t246061; });
(void)({ const Value t246062 = Value(object()); set(self, NM(685), t246062, SITE(157506)); t246062; });
(void)({ const double t246063 = 0.7; set(self, NM(2400), Value(t246063), SITE(157507)); t246063; });
(void)({ const double t246064 = 0.6; set(self, NM(3689), Value(t246064), SITE(157508)); t246064; });
(void)({ const double t246065 = 0.5; set(self, NM(599), Value(t246065), SITE(157509)); t246065; });
(void)({ const Value t246066 = TX(3320); set(self, NM(1161), t246066, SITE(157510)); t246066; });
(void)({ const double t246067 = 0.0; set(self, NM(3690), Value(t246067), SITE(157511)); t246067; });
(void)({ const double t246068 = 0.0; set(self, NM(1075), Value(t246068), SITE(157512)); t246068; });
(void)({ const double t246069 = 402.0; set(self, NM(1765), Value(t246069), SITE(157513)); t246069; });
(void)({ const double t246070 = 0.0; set(self, NM(884), Value(t246070), SITE(157514)); t246070; });
(void)({ const double t246071 = 0.0; set(self, NM(160), Value(t246071), SITE(157515)); t246071; });
(void)({ const double t246072 = 0.0; set(self, NM(367), Value(t246072), SITE(157516)); t246072; });
(void)({ const Value t246073 = Value(object()); set(self, NM(2958), t246073, SITE(157517)); t246073; });
(void)({ const Value t246074 = Value(object()); set(self, NM(492), t246074, SITE(157518)); t246074; });
(void)({ const Value t246075 = Value(object()); set(self, NM(3691), t246075, SITE(157519)); t246075; });
(void)({ const Value t246076 = Value(array()); set(self, NM(3692), t246076, SITE(157520)); t246076; });
(void)({ const Value t246077 = Value(object()); set(self, NM(722), t246077, SITE(157521)); t246077; });
(void)({ const Value t246078 = Value(object()); set(self, NM(2119), t246078, SITE(157522)); t246078; });
(void)({ const Value t246079 = Value(object()); set(self, NM(527), t246079, SITE(157523)); t246079; });
(void)({ const Value t246080 = Value(array()); set(self, NM(1399), t246080, SITE(157524)); t246080; });
(void)({ const Value t246081 = Value(array()); set(self, NM(479), t246081, SITE(157525)); t246081; });
(void)({ const double t246082 = 0.2; set(self, NM(3693), Value(t246082), SITE(157526)); t246082; });
(void)({ const double t246083 = 0.0; set(self, NM(3694), Value(t246083), SITE(157527)); t246083; });
(void)({ const double t246084 = 0.0; set(self, NM(2218), Value(t246084), SITE(157528)); t246084; });
(void)({ const double t246085 = 0.0; set(self, NM(3695), Value(t246085), SITE(157529)); t246085; });
(void)({ const Value t246086 = made(SHAPE(2338), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((-9.0)), Value((-999.0))}); set(self, NM(2833), t246086, SITE(157530)); t246086; });
(void)({ const Value t246087 = self; invoke(t246087, NM(1316), SITE(157531), nullptr, uint32_t(0)); });
(void)({ const double t246088 = 6.0; set(self, NM(3700), Value(t246088), SITE(157532)); t246088; });
return self;
}
// function 149245
Value w17317(const Call& c) { (void)c;     Value p2_101529 = c[0]; 
return get(get(p2_101529, NM(167), SITE(157701)), NM(700), SITE(157702));
}
// alarm 149493
Value w17325(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_101554 = get(self, NM(581), SITE(157813));
if (truthy(({ const Value t246428 = get(n3_101554, NM(2128), SITE(157814)); !truthy(t246428) ? t246428 : Value(({ double t246427 = ({ Value t246426 = get(self, NM(160), SITE(157815)); (num(t246426) - num(get(n3_101554, NM(1005), SITE(157816)))); }); (t246427 < (G.CALM4_4837 + 1.0)); })); }))) {
{
(void)({ const bool t246429 = false; set(n3_101554, NM(2128), Value(t246429), SITE(157817)); t246429; });
(void)({ const Value t246430 = get(self, NM(160), SITE(157818)); set(n3_101554, NM(3722), t246430, SITE(157819)); t246430; });
(void)({ const Value t246431 = Value(array()); set(self, NM(479), t246431, SITE(157820)); t246431; });
}
}
if (truthy(get(n3_101554, NM(2128), SITE(157821)))) {
{
(void)({ const Value t246432 = self; ({ const Value t246433[] = {Value(3.0), listed({TX(1335), TX(14137)}), made(SHAPE(2341), {Value(0.5), Value(true)})}; invoke(t246432, NM(2843), SITE(157822), t246433, uint32_t(3)); }); });
return undefined;
}
}
if (truthy(get(n3_101554, NM(3722), SITE(157823)))) {
(void)({ const double t246435 = ({ Value t246434 = get(n3_101554, NM(3722), SITE(157824)); Jmax(num(t246434), num(add(get(self, NM(160), SITE(157825)), Value(2.4)))); }); set(n3_101554, NM(3722), Value(t246435), SITE(157826)); t246435; });
}
(void)({ const Value t246436 = self; ({ const Value t246437[] = {Value(3.0), Value(0.4)}; invoke(t246436, NM(2183), SITE(157827), t246437, uint32_t(2)); }); });
(void)({ const double t246438 = Jmax(num(get(self, NM(2218), SITE(157828))), 0.9); set(self, NM(2218), Value(t246438), SITE(157829)); t246438; });
(void)({ const double t246440 = Jmax(num(({ const Value t246439 = get(self, NM(82), SITE(157830)); truthy(t246439) ? t246439 : Value(0.0); })), 9.0); set(self, NM(82), Value(t246440), SITE(157831)); t246440; });
(void)({ const Value t246441 = self; ({ const Value t246442[] = {Value(3.0), listed({TX(1335), TX(14137), TX(1335)}), made(SHAPE(2341), {Value(0.8), Value(true)})}; invoke(t246441, NM(2843), SITE(157832), t246442, uint32_t(3)); }); });
(void)({ const Value t246443 = self; invoke(t246443, NM(3712), SITE(157833), nullptr, uint32_t(0)); });
return undefined;
}
// ease26 149734
Value f17344(Value v_101612, double to2_101613, double s2_101614, Value dt_101609) { 
return add(v_101612, Value(({ double t246803 = (to2_101613 - num(v_101612)); (t246803 * Jmin(1.0, (num(dt_101609) / s2_101614))); })));
}
// G17 149959
Value f17390(double v_101760, Value c2_101745) { 
Value g_101761 = ({ const Value t247306 = c2_101745; invoke(t247306, NM(3754), SITE(158680), nullptr, uint32_t(0)); });
(void)({ const double t247307 = v_101760; set(get(g_101761, NM(793), SITE(158681)), NM(532), Value(t247307), SITE(158682)); t247307; });
return g_101761;
}
// function 150209
Value w17439(const Call& c) { (void)c;     Value e_101864 = c[0]; 
return Value((({ double t247797 = ({ Value t247794 = ({ const Value t247790 = e_101864; ({ const Value t247791[] = {TX(257), TX(1899), TX(14163)}; invoke(t247790, NM(54), SITE(159056), t247791, uint32_t(3)); }); }); (num(t247794) * num(({ Value t247793 = ({ Value t247792 = get(e_101864, NM(3774), SITE(159057)); add(t247792, get(e_101864, NM(3775), SITE(159058))); }); add(t247793, Value((0.2 * num(get(e_101864, NM(298), SITE(159059)))))); }))); }); (t247797 * num(({ const Value t247795 = e_101864; ({ const Value t247796[] = {Value(60.0), Value(185.0)}; invoke(t247795, NM(427), SITE(159060), t247796, uint32_t(2)); }); }))); }) * 0.6));
}
// function 150245
Value w17472(const Call& c) { (void)c;     Value e_101897 = c[0]; 
return Value((({ Value t248052 = ({ const Value t248048 = e_101897; ({ const Value t248049[] = {TX(2139), TX(79), TX(14175)}; invoke(t248048, NM(54), SITE(159185), t248049, uint32_t(3)); }); }); (num(t248052) * num(({ const Value t248050 = e_101897; ({ const Value t248051[] = {Value(0.0), Value(5.0)}; invoke(t248050, NM(410), SITE(159186), t248051, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150369
Value w17587(const Call& c) { (void)c;     Value e_102012 = c[0]; 
return Value((equal(get(e_102012, NM(451), SITE(159566)), TX(1885)) ? 0.8 : (equal(get(e_102012, NM(451), SITE(159565)), TX(2199)) ? 0.2 : 0.0)));
}
// function 150370
Value w17588(const Call& c) { (void)c;     Value e_102013 = c[0]; 
return Value(((equal(get(e_102013, NM(451), SITE(159567)), TX(206)) || equal(get(e_102013, NM(451), SITE(159568)), TX(366))) ? 0.35 : 0.0));
}
// function 150489
Value w17649(const Call& c) { (void)c;     Value e_102082 = c[0]; 
return Value(({ double t249140 = ({ double t249139 = ({ double t249136 = (num(({ const Value t249132 = e_102082; ({ const Value t249133[] = {TX(257), TX(1899), TX(14167), TX(79), TX(1951)}; invoke(t249132, NM(54), SITE(159682), t249133, uint32_t(5)); }); })) * 0.35); (t249136 + (0.9 * num(({ const Value t249134 = e_102082; ({ const Value t249135[] = {Value(300.0), Value(60.0), Value(25.0)}; invoke(t249134, NM(427), SITE(159683), t249135, uint32_t(3)); }); })))); }); (t249139 * num(({ const Value t249137 = e_102082; ({ const Value t249138[] = {Value((-4.0)), Value(1.0)}; invoke(t249137, NM(410), SITE(159684), t249138, uint32_t(2)); }); }))); }); (t249140 * double(less(get(e_102082, NM(209), SITE(159685)), Value(1700.0), 0))); }));
}
// function 150510
Value w17670(const Call& c) { (void)c;     Value e_102103 = c[0]; 
return Value(({ double t249304 = ({ double t249303 = ({ Value t249300 = ({ const Value t249296 = e_102103; ({ const Value t249297[] = {TX(1951), TX(1899)}; invoke(t249296, NM(54), SITE(159769), t249297, uint32_t(2)); }); }); (num(t249300) * num(({ const Value t249298 = e_102103; ({ const Value t249299[] = {Value(4.0), Value(9.0)}; invoke(t249298, NM(410), SITE(159770), t249299, uint32_t(2)); }); }))); }); (t249303 * num(({ const Value t249301 = e_102103; ({ const Value t249302[] = {Value(275.0), Value(95.0), Value(25.0)}; invoke(t249301, NM(427), SITE(159771), t249302, uint32_t(3)); }); }))); }); (t249304 * (truthy(get(e_102103, NM(3777), SITE(159772))) ? 0.0 : 0.55)); }));
}
// function 150595
Value w17748(const Call& c) { (void)c;     Value e_102181 = c[0]; 
return Value(({ double t249817 = ({ Value t249814 = ({ const Value t249810 = e_102181; ({ const Value t249811[] = {TX(2139), TX(79), TX(14175)}; invoke(t249810, NM(54), SITE(160058), t249811, uint32_t(3)); }); }); (num(t249814) * num(({ const Value t249812 = e_102181; ({ const Value t249813[] = {Value((-3.0)), Value(2.0)}; invoke(t249812, NM(410), SITE(160059), t249813, uint32_t(2)); }); }))); }); (t249817 * num(add(Value(0.3), ({ const Value t249815 = e_102181; ({ const Value t249816[] = {Value(35.0), Value(230.0)}; invoke(t249815, NM(427), SITE(160060), t249816, uint32_t(2)); }); })))); }));
}
// clear 150626
Value w17784(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t250067 = 0.0; set(self, NM(160), Value(t250067), SITE(160209)); t250067; });
(void)({ const Value t250068 = Value(array()); set(self, NM(945), t250068, SITE(160210)); t250068; });
(void)({ const Value t250069 = Value(array()); set(self, NM(2027), t250069, SITE(160211)); t250069; });
(void)({ const Value t250070 = construct(global(NM(428), SITE(160212)), nullptr, uint32_t(0)); set(self, NM(2958), t250070, SITE(160213)); t250070; });
(void)({ const Value t250071 = construct(global(NM(428), SITE(160214)), nullptr, uint32_t(0)); set(self, NM(12), t250071, SITE(160215)); t250071; });
(void)({ const Value t250072 = construct(global(NM(428), SITE(160216)), nullptr, uint32_t(0)); set(self, NM(3778), t250072, SITE(160217)); t250072; });
(void)({ const Value t250073 = Value(array()); set(self, NM(3779), t250073, SITE(160218)); t250073; });
(void)({ const double t250074 = 0.0; set(self, NM(3452), Value(t250074), SITE(160219)); t250074; });
(void)({ const double t250075 = 0.0; set(self, NM(531), Value(t250075), SITE(160220)); t250075; });
(void)({ const double t250077 = (8.0 + (20.0 * num(({ const Value t250076 = self; invoke(t250076, NM(1308), SITE(160221), nullptr, uint32_t(0)); })))); set(self, NM(492), Value(t250077), SITE(160222)); t250077; });
(void)({ const double t250078 = 0.0; set(self, NM(557), Value(t250078), SITE(160223)); t250078; });
(void)({ const double t250079 = (-9.0); set(self, NM(130), Value(t250079), SITE(160224)); t250079; });
(void)({ const double t250080 = (-1000000000.0); set(self, NM(3271), Value(t250080), SITE(160225)); t250080; });
(void)({ const bool t250081 = false; set(self, NM(3780), Value(t250081), SITE(160226)); t250081; });
(void)({ const Value t250082 = null; set(self, NM(1682), t250082, SITE(160227)); t250082; });
(void)({ const double t250083 = (-1000000000.0); set(self, NM(1378), Value(t250083), SITE(160228)); t250083; });
(void)({ const double t250084 = (-1000000000.0); set(self, NM(2902), Value(t250084), SITE(160229)); t250084; });
(void)({ const Value t250085 = Value(array()); set(self, NM(125), t250085, SITE(160230)); t250085; });
(void)({ const Value t250086 = null; set(self, NM(252), t250086, SITE(160231)); t250086; });
(void)({ const double t250087 = 0.0; set(self, NM(951), Value(t250087), SITE(160232)); t250087; });
(void)({ const double t250088 = 0.0; set(self, NM(3771), Value(t250088), SITE(160233)); t250088; });
(void)({ const Value t250089 = Value(object()); set(self, NM(2057), t250089, SITE(160234)); t250089; });
(void)({ const Value t250090 = Value(object()); set(self, NM(3781), t250090, SITE(160235)); t250090; });
(void)({ const double t250091 = 0.0; set(self, NM(3782), Value(t250091), SITE(160236)); t250091; });
(void)({ const Value t250092 = null; set(self, NM(3783), t250092, SITE(160237)); t250092; });
(void)({ const Value t250093 = null; set(self, NM(412), t250093, SITE(160238)); t250093; });
(void)({ const double t250095 = (70.0 + (90.0 * num(({ const Value t250094 = self; invoke(t250094, NM(1308), SITE(160239), nullptr, uint32_t(0)); })))); set(self, NM(420), Value(t250095), SITE(160240)); t250095; });
(void)({ const Value t250096 = Value(array()); set(self, NM(235), t250096, SITE(160241)); t250096; });
(void)({ const double t250097 = 3.0; set(self, NM(576), Value(t250097), SITE(160242)); t250097; });
(void)({ const Value t250099 = ({ const Value t250098 = get(self, NM(1821), SITE(160243)); !t250098.none() ? t250098 : Value(0.0); }); set(self, NM(1821), t250099, SITE(160244)); t250099; });
return undefined;
}
// F7 151893
Value f17939(Value type_102785, Value f3_102786, Value q2_102787, Value c2_102776) { 
Value b_102788 = ({ const Value t252297 = c2_102776; invoke(t252297, NM(3755), SITE(162345), nullptr, uint32_t(0)); });
(void)({ const Value t252298 = type_102785; set(b_102788, NM(128), t252298, SITE(162346)); t252298; });
(void)({ const Value t252299 = f3_102786; set(get(b_102788, NM(3756), SITE(162347)), NM(532), t252299, SITE(162348)); t252299; });
if (truthy(q2_102787)) {
(void)({ const Value t252300 = q2_102787; set(get(b_102788, NM(1194), SITE(162349)), NM(532), t252300, SITE(162350)); t252300; });
}
return b_102788;
}
// play 152528
static Sleeper g17994(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_103062 = c[0]; 
(void)({ const Value t253145 = self; invoke(t253145, NM(1088), SITE(163150), nullptr, uint32_t(0)); });
Value c2_103063 = get(get(self, NM(209), SITE(163151)), NM(2072), SITE(163152)); Value n3_103064 = ({ const Value t253146 = made(SHAPE(2426), {q2_103062, c2_103063}); set(self, NM(581), t253146, SITE(163153)); t253146; });
if (!equal(get(self, NM(2072), SITE(163154)), c2_103063)) {
(void)({ const Value t253147 = self; ({ const Value t253148[] = {c2_103063}; invoke(t253147, NM(483), SITE(163155), t253148, uint32_t(1)); }); });
}
{ bool t253151 = false; Value t253150; try {
Value r_103065 = (co_await Wait{({ const Value t253152[] = {({ const Value t253153[] = {add(TX(14267), get(q2_103062, NM(3865), SITE(163157))), TX(13541)}; construct(global(NM(3355), SITE(163158)), t253153, uint32_t(2)); })}; call(global(NM(1247), SITE(163156)), undefined, t253152, uint32_t(1)); })}); Value b_103066 = (co_await Wait{({ const Value t253154 = r_103065; invoke(t253154, NM(3741), SITE(163159), nullptr, uint32_t(0)); })}); Value buf2_103067 = (co_await Wait{({ const Value t253155[] = {Value(function(w17995, "", 2, {c2_103063, b_103066}, 2))}; construct(global(NM(3031), SITE(163160)), t253155, uint32_t(1)); })});
if (truthy(get(n3_103064, NM(2212), SITE(163161)))) {
co_return undefined;
}
Value a2_103068 = ({ const Value t253156 = self; invoke(t253156, NM(527), SITE(163162), nullptr, uint32_t(0)); });
if ((!equal(get(a2_103068, NM(730), SITE(163163)), q2_103062) || ({ Value t253157 = get(a2_103068, NM(54), SITE(163164)); less(t253157, Value((num(get(buf2_103067, NM(3763), SITE(163165))) - 1.0)), 1); }))) {
co_return undefined;
}
bool line9_103069 = equal(get(q2_103062, NM(22), SITE(163166)), TX(857)); double from3_103070 = ((line9_103069 && ({ Value t253158 = get(a2_103068, NM(54), SITE(163168)); less(t253158, Value(G.LATE4_4901), 0); })) ? 0.0 : Jmax(0.0, num(get(a2_103068, NM(54), SITE(163167)))));
Value s2_103071 = ({ const Value t253159 = c2_103063; invoke(t253159, NM(3759), SITE(163169), nullptr, uint32_t(0)); }); Value g_103072 = ({ const Value t253160 = c2_103063; invoke(t253160, NM(3754), SITE(163170), nullptr, uint32_t(0)); }); Value t_103073 = ({ Value t253161 = add(get(c2_103063, NM(3736), SITE(163171)), Value(0.03)); add(t253161, Value(Jmax(0.0, (-num(get(a2_103068, NM(54), SITE(163172))))))); });
(void)({ const Value t253162 = buf2_103067; set(s2_103071, NM(1697), t253162, SITE(163173)); t253162; });
(void)({ const Value t253163 = get(g_103072, NM(793), SITE(163174)); ({ const Value t253164[] = {Value(0.0), t_103073}; invoke(t253163, NM(3761), SITE(163175), t253164, uint32_t(2)); }); });
(void)({ const Value t253165 = get(g_103072, NM(793), SITE(163176)); ({ const Value t253166[] = {({ const Value t253167[] = {get(q2_103062, NM(1052), SITE(163177))}; call(G.db3_4902, undefined, t253167, uint32_t(1)); }), add(t_103073, Value((truthy(from3_103070) ? 0.4 : 0.02)))}; invoke(t253165, NM(3762), SITE(163178), t253166, uint32_t(2)); }); });
(void)({ const Value t253168 = s2_103071; ({ const Value t253169[] = {g_103072}; invoke(t253168, NM(3746), SITE(163179), t253169, uint32_t(1)); }); });
(void)({ const Value t253170 = g_103072; ({ const Value t253171[] = {get(self, NM(463), SITE(163180))}; invoke(t253170, NM(3746), SITE(163181), t253171, uint32_t(1)); }); });
(void)({ const Value t253172 = s2_103071; ({ const Value t253173[] = {t_103073, Value(from3_103070)}; invoke(t253172, NM(1077), SITE(163182), t253173, uint32_t(2)); }); });
(void)({ const Value t253174 = s2_103071; set(n3_103064, NM(996), t253174, SITE(163183)); t253174; });
}
 catch (Thrown& t253149) { t253151 = true; t253150 = t253149.v; } if (t253151) { 
if (equal(get(self, NM(581), SITE(163184)), n3_103064)) {
(void)({ const Value t253175 = null; set(self, NM(581), t253175, SITE(163185)); t253175; });
}
(void)({ const Value t253177 = add(({ const Value t253176 = self; invoke(t253176, NM(2079), SITE(163186), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1597), t253177, SITE(163187)); t253177; });
} }
co_return undefined;
}
Value w17994(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17994(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// build 152554
Value w17996(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_103077 = c[0]; 
(void)({ const Value t253185 = c2_103077; set(self, NM(2072), t253185, SITE(163190)); t253185; });

(void)({ const Value t253186 = f17997(Value(1.0), c2_103077); set(self, NM(463), t253186, SITE(163191)); t253186; });
(void)({ const double t253187 = 1.0; set(get(self, NM(463), SITE(163192)), NM(3866), Value(t253187), SITE(163193)); t253187; });
(void)({ const Value t253188 = TX(14272); set(get(self, NM(463), SITE(163194)), NM(3867), t253188, SITE(163195)); t253188; });
Value w_103081 = ({ const Value t253189 = c2_103077; invoke(t253189, NM(3844), SITE(163196), nullptr, uint32_t(0)); }); Value l_103082 = ({ const Value t253190[] = {Value(513.0)}; construct(global(NM(544), SITE(163197)), t253190, uint32_t(1)); });
{ double i_103095 = 0.0;
for (; (i_103095 < 513.0); (i_103095 = (i_103095 + 1.0))) {
{
double x_103096 = ((i_103095 / 256.0) - 1.0);
(void)({ const double t253192 = (std::tanh((1.5 * (x_103096 + ((0.1 * x_103096) * x_103096)))) / 1.5); put(l_103082, Value(i_103095), Value(t253192)); t253192; });
}
} }
(void)({ const Value t253193 = l_103082; set(w_103081, NM(518), t253193, SITE(163198)); t253193; });
Value n3_103083 = get(self, NM(463), SITE(163199));
for (Walk t253194(listed({f17998(TX(14160), Value(260.0), MISSING, MISSING, c2_103077), f17998(TX(14160), Value(220.0), MISSING, MISSING, c2_103077), w_103081, f17998(TX(14268), Value(1500.0), 0.8, 4.0, c2_103077), f17998(TX(14159), Value(4600.0), MISSING, MISSING, c2_103077), f17998(TX(14159), Value(5600.0), MISSING, MISSING, c2_103077)})); t253194.next();) { Value f3_103097 = t253194.now();
{
(void)({ const Value t253195 = n3_103083; ({ const Value t253196[] = {f3_103097}; invoke(t253195, NM(3746), SITE(163200), t253196, uint32_t(1)); }); });
(void)(n3_103083 = f3_103097);
}
}
(void)({ const Value t253197 = f17997(Value(0.0), c2_103077); set(self, NM(585), t253197, SITE(163201)); t253197; });
Value lev_103084 = f17997(({ const Value t253198[] = {Value(G.LEVEL9_4899)}; call(G.db3_4902, undefined, t253198, uint32_t(1)); }), c2_103077);
(void)({ const Value t253200 = f17998(TX(14159), element(({ Value t253199 = G.PLACE3_4900; element(t253199, get(self, NM(884), SITE(163202))); }), 1.0), MISSING, MISSING, c2_103077); set(self, NM(372), t253200, SITE(163203)); t253200; });
(void)({ const Value t253201 = lev_103084; ({ const Value t253202[] = {get(self, NM(372), SITE(163204))}; invoke(t253201, NM(3746), SITE(163205), t253202, uint32_t(1)); }); });
(void)({ const Value t253203 = get(self, NM(372), SITE(163206)); ({ const Value t253204[] = {get(self, NM(585), SITE(163207))}; invoke(t253203, NM(3746), SITE(163208), t253204, uint32_t(1)); }); });
(void)({ const Value t253205 = get(self, NM(585), SITE(163209)); ({ const Value t253206[] = {get(c2_103077, NM(3744), SITE(163210))}; invoke(t253205, NM(3746), SITE(163211), t253206, uint32_t(1)); }); });
(void)({ const Value t253207 = f17999(n3_103083, Value((-0.45)), c2_103077); ({ const Value t253208[] = {lev_103084}; invoke(t253207, NM(3746), SITE(163212), t253208, uint32_t(1)); }); });
for (Walk t253209(listed({listed({Value(0.011), Value(0.5), Value(0.5)}), listed({Value(0.019), Value(0.42), Value((-0.7))}), listed({Value(0.031), Value(0.36), Value(0.8)}), listed({Value(0.047), Value(0.28), Value((-0.3))}), listed({Value(0.071), Value(0.2), Value(0.4)}), listed({Value(0.103), Value(0.13), Value((-0.6))})})); t253209.next();) { const Value t253210 = listOf(t253209.now()); Value s2_103098 = element(t253210, 0.0); Value g_103099 = element(t253210, 1.0); Value p_103100 = element(t253210, 2.0);
{
Value d_103101 = ({ const Value t253211 = c2_103077; ({ const Value t253212[] = {Value(0.2)}; invoke(t253211, NM(3751), SITE(163213), t253212, uint32_t(1)); }); }); Value f3_103102 = f17998(TX(14159), Value(2800.0), MISSING, MISSING, c2_103077); Value e_103103 = f17997(g_103099, c2_103077);
(void)({ const Value t253213 = s2_103098; set(get(d_103101, NM(3752), SITE(163214)), NM(532), t253213, SITE(163215)); t253213; });
(void)({ const Value t253214 = n3_103083; ({ const Value t253215[] = {d_103101}; invoke(t253214, NM(3746), SITE(163216), t253215, uint32_t(1)); }); });
(void)({ const Value t253216 = d_103101; ({ const Value t253217[] = {f3_103102}; invoke(t253216, NM(3746), SITE(163217), t253217, uint32_t(1)); }); });
(void)({ const Value t253218 = f3_103102; ({ const Value t253219[] = {e_103103}; invoke(t253218, NM(3746), SITE(163218), t253219, uint32_t(1)); }); });
(void)({ const Value t253220 = f17999(e_103103, p_103100, c2_103077); ({ const Value t253221[] = {lev_103084}; invoke(t253220, NM(3746), SITE(163219), t253221, uint32_t(1)); }); });
}
}
(void)({ const Value t253222 = self; ({ const Value t253223[] = {Value(0.01)}; invoke(t253222, NM(396), SITE(163220), t253223, uint32_t(1)); }); });
return undefined;
}
// news 152818
Value w18043(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value lim9_103218 = c.fn->held_()[0];  Value q2_103223 = c[0]; 
return Value(({ Value t253635 = ({ const Value t253633 = element(q2_103223, 2.0); ({ const Value t253634[] = {Value(function(w18044, "", 2, {q2_103223, lim9_103218, self}, 2)), Value(0.0)}; invoke(t253633, NM(475), SITE(163544), t253634, uint32_t(2)); }); }); (num(t253635) / num(lengthOf(element(q2_103223, 2.0), SITE(163545)))); }));
}
// function 153018
Value w18111(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value who3_103395 = c.fn->held_()[0];  Value x_103399 = c[0]; 
return (equal(Value(kindOf(x_103399)), TX(1856)) ? x_103399 : ({ Value t254090; t254090 = ({ const Value t254092 = ({ const Value t254091 = element(get(self, NM(581), SITE(163874)), who3_103395); if (t254091.none()) goto L254089; element(t254091, x_103399); }); if (t254092.none()) goto L254089; element(t254092, 0.0); }); L254089: t254090; }));
}
// clouds 154539
Value w18233(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_104052 = c[0]; 
const Value t256181 = K_104052; needObject(t256181); Value c2_104053 = get(t256181, NM(167), SITE(165689)); Value box10_104054 = get(t256181, NM(84), SITE(165690)); Value right_104055 = get(t256181, NM(332), SITE(165691)); Value L3_104056 = get(t256181, NM(198), SITE(165692)); Value yh_104057 = get(t256181, NM(779), SITE(165693)); Value here3_104058 = get(t256181, NM(158), SITE(165694)); double H6_104059 = (num(yh_104057) - num(get(box10_104054, NM(8), SITE(165695)))); double n3_104060 = 9.0; Value body3_104061 = ({ const Value t256182[] = {({ const Value t256183[] = {get(L3_104056, NM(308), SITE(165696)), get(L3_104056, NM(13), SITE(165697)), Value(0.35)}; call(G.mixc2_1916, undefined, t256183, uint32_t(3)); }), G.WHITE32_4939, Value((0.3 * num(get(L3_104056, NM(298), SITE(165698)))))}; call(G.mixc2_1916, undefined, t256182, uint32_t(3)); }); double a2_104062 = ({ double t256186 = (0.55 * num(({ const Value t256184[] = {get(here3_104058, NM(213), SITE(165699)), Value(0.02), Value(0.5)}; call(G.ease_259, undefined, t256184, uint32_t(3)); }))); (t256186 * (1.0 - (0.6 * num(({ const Value t256185[] = {get(here3_104058, NM(213), SITE(165700)), Value(0.75), Value(1.0)}; call(G.ease_259, undefined, t256185, uint32_t(3)); }))))); });
if ((a2_104062 < 0.02)) {
return undefined;
}
{ double i_104063 = 0.0;
for (; (i_104063 < n3_104060); (i_104063 = (i_104063 + 1.0))) {
{
if (({ Value t256189 = ({ const Value t256188[] = {Value(5.0), Value(31.0), Value(i_104063)}; call(G.hash_260, undefined, t256188, uint32_t(3)); }); less(t256189, add(Value(0.25), get(here3_104058, NM(213), SITE(165701))), 1); })) {
continue;
}
double G17_104064 = (num(get(box10_104054, NM(4), SITE(165702))) * 1.9); double sp_104065 = (0.4 + (0.6 * num(({ const Value t256190[] = {Value(5.0), Value(32.0), Value(i_104063)}; call(G.hash_260, undefined, t256190, uint32_t(3)); })))); Value x_104066 = ({ double t256199 = ({ double t256198 = Jmod((Jmod(({ double t256197 = ({ double t256196 = (num(({ const Value t256191[] = {Value(5.0), Value(33.0), Value(i_104063)}; call(G.hash_260, undefined, t256191, uint32_t(3)); })) * G17_104064); (t256196 + (num(({ const Value t256194 = ({ const Value t256193 = self; Value t256192 = get(t256193, NM(1073), SITE(165703)); if (!truthy(t256192)) { t256192 = construct(G.Gone_418, nullptr, uint32_t(0)); set(t256193, NM(1073), t256192, SITE(165704)); } t256192; }); ({ const Value t256195[] = {TX(1614), Value((num(get(here3_104058, NM(350), SITE(165705))) * 0.5))}; invoke(t256194, NM(396), SITE(165706), t256195, uint32_t(2)); }); })) * sp_104065)); }); (t256197 - ((num(get(K_104052, NM(78), SITE(165707))) * 0.02) * sp_104065)); }), G17_104064) + G17_104064), G17_104064); (t256198 - (num(get(box10_104054, NM(4), SITE(165708))) * 0.45)); }); add(Value(t256199), get(box10_104054, NM(7), SITE(165709))); }); Value y_104067 = ({ Value t256201 = get(box10_104054, NM(8), SITE(165710)); add(t256201, Value((H6_104059 * (0.12 + (0.6 * num(({ const Value t256200[] = {Value(5.0), Value(34.0), Value(i_104063)}; call(G.hash_260, undefined, t256200, uint32_t(3)); }))))))); }); double r_104068 = ({ Value t256203 = get(box10_104054, NM(4), SITE(165711)); (num(t256203) * (0.09 + (0.13 * num(({ const Value t256202[] = {Value(5.0), Value(35.0), Value(i_104063)}; call(G.hash_260, undefined, t256202, uint32_t(3)); }))))); });
{ double e_104069 = 0.0;
for (; (e_104069 < 5.0); (e_104069 = (e_104069 + 1.0))) {
{
Value q2_104070 = ({ const Value t256205[] = {Value(i_104063), Value(36.0), Value(e_104069)}; call(G.hash_260, undefined, t256205, uint32_t(3)); });
(void)({ Value t256206 = add(x_104066, Value((((e_104069 - 2.0) * r_104068) * 0.5))); double t256207 = (num(y_104067) - ((r_104068 * 0.1) * num(q2_104070))); double t256208 = (r_104068 * (0.45 + (0.4 * num(q2_104070)))); double t256209 = (r_104068 * (0.1 + (0.1 * num(q2_104070)))); f1857(c2_104053, t256206, Value(t256207), Value(t256208), Value(t256209), body3_104061, Value((a2_104062 * (0.5 + (0.4 * num(q2_104070)))))); });
}
} }
}
} }
(void)({ right_104055; undefined; });
return undefined;
}
// lane3 154739
double f18261(Value d_104256) { 
return (less(d_104256, Value(2.0), 0) ? 0.0 : (less(d_104256, Value(5.0), 0) ? 1.0 : (less(d_104256, Value(10.0), 0) ? 2.0 : (less(d_104256, Value(17.0), 0) ? 3.0 : (less(d_104256, Value(30.0), 0) ? 4.0 : (less(d_104256, Value(50.0), 0) ? 5.0 : 6.0))))));
}
// function 154758
Value w18264(const Call& c) { (void)c;   const Value I2_104226 = c.fn->held_()[0]; const Value hz_104220 = c.fn->held_()[1]; const Value L3_104208 = c.fn->held_()[2]; const Value lit7_104211 = c.fn->held_()[3]; const double warm16_104223 = num(c.fn->held_()[4]); const Value cover3_104221 = c.fn->held_()[5]; const Value snow2_104214 = c.fn->held_()[6]; const Value here3_104209 = c.fn->held_()[7];  Value q2_104266 = c[0]; Value k_104267 = c[1]; Value t_104268 = c[2]; 
return f18260(q2_104266, 0.0, k_104267, t_104268, I2_104226, hz_104220, L3_104208, lit7_104211, warm16_104223, cover3_104221, snow2_104214, here3_104209);
}
// past 155348
Value w18328(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_104654 = c[0]; Value v_104655 = c[1]; Value dt_104656 = c[2]; Value d_104657 = c[3]; Value len2_104658 = c[4]; Value things21_104659 = c[5]; Value kind3_104660 = c[6]; 
double pump_104661 = 0.0;
if (equal(kind3_104660, TX(41))) {
{
(void)(pump_104661 = 99.0);
{ double q2_104663 = 0.0;
for (; ({ double t257453 = q2_104663; less(Value(t257453), get(G.STOP_832, NM(1025), SITE(166814)), 0); }); (q2_104663 = (q2_104663 + 1.0))) {
{
double e_104664 = (num(({ const Value t257454[] = {made(SHAPE(457), {Value((num(s2_104654) - num(d_104657)))}), Value(q2_104663)}; call(G.dockAt_838, undefined, t257454, uint32_t(2)); })) - num(s2_104654));
if (((e_104664 > (-0.6)) && (e_104664 < pump_104661))) {
(void)(pump_104661 = e_104664);
}
}
} }
}
} else {
(void)(pump_104661 = (-9.0));
}
Value x_104662 = ({ const Value t257455 = get(self, NM(2309), SITE(166815)); ({ const Value t257456[] = {made(SHAPE(2475), {s2_104654, v_104655, dt_104656, len2_104658, d_104657, (truthy(get(self, NM(463), SITE(166816))) ? things21_104659 : Value(array())), Value(pump_104661), get(self, NM(463), SITE(166817))})}; invoke(t257455, NM(429), SITE(166818), t257456, uint32_t(1)); }); });
(void)({ const Value t257459 = ({ Value t257458 = get(self, NM(127), SITE(166819)); add(t257458, Value((num(x_104662) * num(({ const Value t257457[] = {d_104657}; call(G.beside_1370, undefined, t257457, uint32_t(1)); }))))); }); set(self, NM(710), t257459, SITE(166820)); t257459; });
return undefined;
}
// constructor 155526
Value w18336(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t257656 = false; set(self, NM(81), Value(t257656), SITE(166998)); t257656; });
(void)({ const double t257657 = 0.0; set(self, NM(135), Value(t257657), SITE(166999)); t257657; });
(void)({ const Value t257658 = null; set(self, NM(1238), t257658, SITE(167000)); t257658; });
(void)({ const double t257659 = 0.0; set(self, NM(2509), Value(t257659), SITE(167001)); t257659; });
(void)({ const double t257660 = 0.0; set(self, NM(1004), Value(t257660), SITE(167002)); t257660; });
(void)({ const double t257661 = 0.0; set(self, NM(160), Value(t257661), SITE(167003)); t257661; });
return self;
}
// grips 156195
Value w18405(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_104915 = c[0]; 
Value w_104916 = get(self, NM(157), SITE(167922)); Value h4_104917 = ({ Value t258460; t258460 = ({ const Value t258461 = get(self, NM(2317), SITE(167923)); if (t258461.none()) goto L258459; get(t258461, NM(1314), SITE(167924)); }); L258459: t258460; }); Value s2_104918 = get(self, NM(1821), SITE(167925));
if (truthy(({ const bool t258462 = !truthy(w_104916); t258462 ? Value(t258462) : get(get(w_104916, NM(79), SITE(167926)), NM(999), SITE(167927)); }))) {
return Value(0.0);
}
Value q2_104919 = ({ const Value t258463 = w_104916; ({ const Value t258464[] = {s2_104918}; invoke(t258463, NM(154), SITE(167928), t258464, uint32_t(1)); }); });
if (truthy(({ const bool t258474 = (less(side7_104915, Value((({ double t258466 = G.OURS_265; (t258466 - num(({ const Value t258465[] = {q2_104919}; call(G.nearOf_274, undefined, t258465, uint32_t(1)); }))); }) - 0.5)), 1) || less(side7_104915, Value((({ double t258468 = G.OURS_265; (t258468 - num(({ const Value t258467[] = {q2_104919}; call(G.farOf_275, undefined, t258467, uint32_t(1)); }))); }) + 0.5)), 0)); t258474 ? Value(t258474) : ({ const Value t258469 = regex(TX(14378), ""); ({ const Value t258470[] = {({ const Value t258473 = ({ const Value t258471 = w_104916; ({ const Value t258472[] = {s2_104918}; invoke(t258471, NM(67), SITE(167929), t258472, uint32_t(1)); }); }); truthy(t258473) ? t258473 : TX(2); })}; invoke(t258469, NM(88), SITE(167930), t258470, uint32_t(1)); }); }); }))) {
return Value(0.0);
}
return Value((truthy(h4_104917) ? ({ double t258484 = ({ double t258481 = ({ double t258478 = (1.0 - (0.55 * num(({ const Value t258475 = get(h4_104917, NM(525), SITE(167931)); truthy(t258475) ? t258475 : Value(0.0); })))); (t258478 * (1.0 - num(({ const Value t258476[] = {Value(((num(({ const Value t258477 = get(h4_104917, NM(1310), SITE(167932)); truthy(t258477) ? t258477 : Value(0.0); })) - 0.1) / 0.3))}; call(G.clamp27_4994, undefined, t258476, uint32_t(1)); })))); }); (t258481 * (1.0 - num(({ const Value t258479[] = {Value(((num(({ const Value t258480 = get(h4_104917, NM(2961), SITE(167933)); truthy(t258480) ? t258480 : Value(0.0); })) - 0.1) / 0.4))}; call(G.clamp27_4994, undefined, t258479, uint32_t(1)); })))); }); (t258484 * (1.0 - (0.8 * num(({ const Value t258482[] = {({ const Value t258483 = get(h4_104917, NM(216), SITE(167934)); truthy(t258483) ? t258483 : Value(0.0); })}; call(G.clamp27_4994, undefined, t258482, uint32_t(1)); }))))); }) : 1.0));
}
// hints 157542
Value w18554(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_105575 = ({ const Value t260530 = get(self, NM(150), SITE(170241)); invoke(t260530, NM(897), SITE(170242), nullptr, uint32_t(0)); }); Value s2_105576 = (truthy(p_105575) ? ({ const Value t260531 = listed({get(p_105575, NM(2026), SITE(170243)), get(p_105575, NM(1225), SITE(170244)), get(p_105575, NM(206), SITE(170245))}); invoke(t260531, NM(17), SITE(170246), nullptr, uint32_t(0)); }) : TX(2));
if (equal(s2_105576, get(self, NM(3957), SITE(170247)))) {
return undefined;
}
(void)({ const Value t260532 = s2_105576; set(self, NM(3957), t260532, SITE(170248)); t260532; });
Value n3_105577 = ({ const Value t260533 = get(self, NM(355), SITE(170249)); ({ const Value t260534[] = {TX(14502)}; invoke(t260533, NM(2439), SITE(170250), t260534, uint32_t(1)); }); }); Value k_105578 = ({ const Value t260535 = get(self, NM(355), SITE(170251)); ({ const Value t260536[] = {TX(14501)}; invoke(t260535, NM(2439), SITE(170252), t260536, uint32_t(1)); }); });
(void)({ Value t260538 = get(n3_105577, NM(86), SITE(170254)); ({ const Value t260537 = (truthy(p_105575) ? get(p_105575, NM(2026), SITE(170253)) : TX(2)); set(t260538, NM(897), t260537, SITE(170255)); t260537; }); });
(void)({ Value t260540 = get(k_105578, NM(86), SITE(170257)); ({ const Value t260539 = (truthy(p_105575) ? get(p_105575, NM(206), SITE(170256)) : TX(2)); set(t260540, NM(897), t260539, SITE(170258)); t260539; }); });
for (Walk t260541(listed({n3_105577, k_105578})); t260541.next();) { Value b_105580 = t260541.now();
(void)({ const Value t260542 = get(b_105580, NM(18), SITE(170259)); ({ const Value t260543[] = {TX(13940), Value(!!truthy(p_105575))}; invoke(t260542, NM(19), SITE(170260), t260543, uint32_t(2)); }); });
}
Value w_105579 = ({ const Value t260544 = p_105575; truthy(t260544) ? t260544 : made(SHAPE(2518), {TX(14528), TX(14529), TX(14530), TX(14531)}); });
(void)({ Value t260548 = ({ const Value t260545 = get(self, NM(355), SITE(170265)); ({ const Value t260546[] = {TX(14537)}; invoke(t260545, NM(2439), SITE(170266), t260546, uint32_t(1)); }); }); ({ const Value t260547 = glue({(truthy(p_105575) ? TX(14532) : TX(14533)), TX(249), get(w_105579, NM(1945), SITE(170261)), TX(14534), get(w_105579, NM(670), SITE(170262)), TX(14535), get(w_105579, NM(668), SITE(170263)), TX(3589), get(w_105579, NM(922), SITE(170264)), TX(14536)}); set(t260548, NM(93), t260547, SITE(170267)); t260547; }); });
return undefined;
}
// function 158203
Value w18614(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_105854 = c[0]; 
return Value(({ Value t261294 = get(h4_105854, NM(135), SITE(170906)); less(t261294, get(self, NM(566), SITE(170907)), 1); }));
}
// SATURDAY 160157
Value w18951(const Call& c) { (void)c;     Value w_106230 = c[0]; 
return ((Jmod(num(w_106230), 2.0) == 0.0) ? ((equal(w_106230, Value(8.0)) || equal(w_106230, Value(16.0))) ? listed({TX(873), TX(3341)}) : listed({TX(873)})) : ({ const Value t261648 = element(made(SHAPE(2539), {listed({TX(3250)}), listed({TX(3112)}), listed({TX(3250), TX(2540)}), listed({TX(3250), TX(3112)}), listed({TX(3250)}), listed({TX(3257), TX(3112)}), listed({TX(3250)}), listed({TX(3250), TX(3112), TX(2540)}), listed({TX(3250), TX(3365)}), listed({TX(3311), TX(3257)})}), w_106230); truthy(t261648) ? t261648 : listed({TX(3250)}); }));
}
// ok 160901
Value w19105(const Call& c) { (void)c;     Value s2_106489 = c[0]; 
return lengthOf(get(s2_106489, NM(1434), SITE(171716)), SITE(171717));
}
// function 160914
Value w19143(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106511 = c.fn->held_()[0];  Value c2_106512 = c[0]; 
return ({ const Value t262166 = ({ const Value t262165 = ({ const Value t262163[] = {s2_106511, c2_106512}; call(G.fit2_5257, undefined, t262163, uint32_t(2)); }); !truthy(t262165) ? t262165 : Value(equal(get(({ Value t262164 = G.CARS4_5089; element(t262164, get(c2_106512, NM(148), SITE(171749))); }), NM(57), SITE(171750)), TX(2613))); }); !truthy(t262166) ? t262166 : Value(less(get(get(c2_106512, NM(1757), SITE(171751)), NM(12), SITE(171752)), Value(20.0), 1)); });
}
// testdrive 161062
Value w19182(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106554 = c[0]; Value id_106555 = c[1]; 
(void)({ const Value t262248[] = {s2_106554}; call(G.free2_5266, undefined, t262248, uint32_t(1)); });
Value l_106556 = ({ const Value t262249 = get(s2_106554, NM(1795), SITE(171819)); ({ const Value t262250[] = {Value(function(w19183, "", 1, {id_106555}, 2))}; invoke(t262249, NM(386), SITE(171820), t262250, uint32_t(1)); }); });
(void)({ const Value t262251[] = {({ const Value t262252 = l_106556; !truthy(t262252) ? t262252 : Value(!truthy(get(l_106556, NM(2160), SITE(171821)))); }), TX(15672)}; call(G.need2_5265, undefined, t262251, uint32_t(2)); });
(void)({ const Value t262253[] = {s2_106554}; call(G.evening_5267, undefined, t262253, uint32_t(1)); });
(void)({ const Value t262254 = G.A2_5269; ({ const Value t262255[] = {s2_106554, id_106555}; invoke(t262254, NM(2049), SITE(171822), t262255, uint32_t(2)); }); });
(void)({ const bool t262256 = true; set(l_106556, NM(2160), Value(t262256), SITE(171823)); t262256; });
(void)({ const Value t262264 = ({ Arr* t262257 = array(1); spread(t262257, ({ const Value t262258[] = {({ Arr* t262259 = array(2); spread(t262259, get(l_106556, NM(1978), SITE(171824))); spread(t262259, ({ const Value t262262 = ({ const Value t262260 = get(get(l_106556, NM(1075), SITE(171825)), NM(1994), SITE(171826)); ({ const Value t262261[] = {Value(function(w19184, "", 1, {}, 2))}; invoke(t262260, NM(53), SITE(171827), t262261, uint32_t(1)); }); }); ({ const Value t262263[] = {Value(function(w19185, "", 1, {}, 2))}; invoke(t262262, NM(16), SITE(171828), t262263, uint32_t(1)); }); })); Value{t262259}; })}; construct(global(NM(488), SITE(171829)), t262258, uint32_t(1)); })); Value{t262257}; }); set(l_106556, NM(1978), t262264, SITE(171830)); t262264; });
return undefined;
}
// function 162996
Value w19369(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106991 = c.fn->held_()[0];  Value c2_107017 = c[0]; 
return ({ const bool t263876 = less(get(c2_107017, NM(1540), SITE(173185)), Value(800.0), 0); !t263876 ? Value(t263876) : ({ const Value t263875[] = {s2_106991, c2_107017}; call(G.ready6_5190, undefined, t263875, uint32_t(2)); }); });
}
// road 163057
Value w19383(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107066 = c[0]; Value id_107067 = c[1]; 
Value cars6_107068 = ({ const Value t264203 = get(s2_107066, NM(1434), SITE(173541)); ({ const Value t264204[] = {Value(function(w19384, "", 1, {}, 2))}; invoke(t264203, NM(53), SITE(173542), t264204, uint32_t(1)); }); }); Value c2_107069 = ({ const Value t264212 = ({ const Value t264211 = ({ const Value t264205 = cars6_107068; ({ const Value t264206[] = {Value(function(w19385, "", 1, {id_107067}, 2))}; invoke(t264205, NM(386), SITE(173543), t264206, uint32_t(1)); }); }); truthy(t264211) ? t264211 : element(({ const Value t264209 = ({ const Value t264207 = cars6_107068; ({ const Value t264208[] = {Value(function(w19386, "", 1, {s2_107066}, 2))}; invoke(t264207, NM(53), SITE(173544), t264208, uint32_t(1)); }); }); ({ const Value t264210[] = {Value(function(w19387, "", 2, {}, 2))}; invoke(t264209, NM(68), SITE(173545), t264210, uint32_t(1)); }); }), 0.0); }); truthy(t264212) ? t264212 : element(cars6_107068, 0.0); }); Value g_107070 = Value(array()); Value no_107071 = (truthy(get(s2_107066, NM(2038), SITE(173546))) ? TX(2) : TX(3012)); Value stand8_107072 = (!truthy(c2_107069) ? TX(16128) : (({ Value t264215 = get(c2_107069, NM(585), SITE(173548)); less(t264215, ({ const Value t264214[] = {s2_107066}; call(G.stamp2_5192, undefined, t264214, uint32_t(1)); }), 1); }) ? TX(2953) : (truthy(get(c2_107069, NM(1997), SITE(173547))) ? TX(3380) : (truthy(({ const Value t264213[] = {s2_107066, c2_107069}; call(G.ready6_5190, undefined, t264213, uint32_t(2)); })) ? TX(2) : TX(3032)))));
for (Walk t264216(get(s2_107066, NM(444), SITE(173549))); t264216.next();) { Value j_107081 = t264216.now();
{
Value bulky_107082 = ({ const Value t264222 = ({ const Value t264219 = ({ const bool t264217 = equal(get(j_107081, NM(87), SITE(173550)), TX(2582)); !t264217 ? Value(t264217) : c2_107069; }); !truthy(t264219) ? t264219 : Value(equal(get(({ Value t264218 = G.CARS4_5089; element(t264218, get(c2_107069, NM(148), SITE(173551))); }), NM(57), SITE(173552)), TX(1572))); }); !truthy(t264222) ? t264222 : ({ const Value t264220 = G.LOADS2_5233; ({ const Value t264221[] = {get(j_107081, NM(124), SITE(173553))}; invoke(t264220, NM(311), SITE(173554), t264221, uint32_t(1)); }); }); });
(void)({ const Value t264223 = g_107070; ({ const Value t264224[] = {made(SHAPE(748), {TX(2), listed({made(SHAPE(2597), {({ const Value t264225[] = {j_107081}; call(G.jobName_5239, undefined, t264225, uint32_t(1)); }), (equal(get(j_107081, NM(87), SITE(173556)), TX(2613)) ? Value(0.0) : ({ Value t264227; t264227 = ({ const Value t264228 = c2_107069; if (t264228.none()) goto L264226; get(t264228, NM(50), SITE(173555)); }); L264226: t264227; })), get(j_107081, NM(50), SITE(173557)), get(j_107081, NM(1010), SITE(173558)), Value(1.0), Value(false), glue({({ const Value t264229[] = {get(j_107081, NM(2140), SITE(173559))}; call(G.kms_5333, undefined, t264229, uint32_t(1)); }), TX(16129), ({ const Value t264230[] = {get(j_107081, NM(1540), SITE(173560))}; call(G.kms_5333, undefined, t264230, uint32_t(1)); }), TX(16130), (equal(get(j_107081, NM(87), SITE(173563)), TX(2613)) ? glue({TX(16131), ({ const Value t264231[] = {get(get(j_107081, NM(1075), SITE(173561)), NM(2108), SITE(173562))}; call(G.money_5078, undefined, t264231, uint32_t(1)); }), TX(16132)}) : TX(16133))}), ({ const Value t264233 = no_107071; truthy(t264233) ? t264233 : (equal(get(j_107081, NM(87), SITE(173564)), TX(2613)) ? TX(2) : ({ const Value t264232 = stand8_107072; truthy(t264232) ? t264232 : (truthy(bulky_107082) ? TX(16134) : TX(2)); })); })})})})}; invoke(t264223, NM(2), SITE(173565), t264224, uint32_t(1)); }); });
}
}
Value doit_107073 = ({ const Value t264236 = ({ const Value t264234 = g_107070; ({ const Value t264235[] = {Value(function(w19388, "", 1, {}, 2))}; invoke(t264234, NM(16), SITE(173566), t264235, uint32_t(1)); }); }); ({ const Value t264237[] = {Value(function(w19389, "", 1, {}, 2))}; invoke(t264236, NM(386), SITE(173567), t264237, uint32_t(1)); }); });
if (truthy(doit_107073)) {
(void)({ const bool t264238 = true; set(doit_107073, NM(2042), Value(t264238), SITE(173568)); t264238; });
}
Value look7_107074 = (truthy(c2_107069) ? ({ const Value t264239 = get(c2_107069, NM(1994), SITE(173569)); ({ const Value t264240[] = {Value(function(w19390, "", 1, {}, 2))}; invoke(t264239, NM(53), SITE(173570), t264240, uint32_t(1)); }); }) : Value(array())); Value how_107075 = ({ const Value t264245 = ({ Arr* t264241 = array(1); spread(t264241, ({ const Value t264242[] = {({ const Value t264243 = look7_107074; ({ const Value t264244[] = {Value(function(w19391, "", 1, {}, 2))}; invoke(t264243, NM(506), SITE(173571), t264244, uint32_t(1)); }); })}; construct(global(NM(488), SITE(173572)), t264242, uint32_t(1)); })); Value{t264241}; }); ({ const Value t264246[] = {Value(function(w19392, "", 1, {}, 2))}; invoke(t264245, NM(16), SITE(173573), t264246, uint32_t(1)); }); });
if (truthy(lengthOf(look7_107074, SITE(173574)))) {
(void)({ const Value t264247 = g_107070; ({ const Value t264248[] = {made(SHAPE(751), {TX(16135), ({ Value t264255 = ({ const Value t264251 = ({ const Value t264249 = look7_107074; ({ const Value t264250[] = {Value(function(w19394, "", 1, {s2_107066, c2_107069}, 2))}; invoke(t264249, NM(16), SITE(173575), t264250, uint32_t(1)); }); }); ({ const Value t264252[] = {TX(249)}; invoke(t264251, NM(17), SITE(173576), t264252, uint32_t(1)); }); }); add(t264255, (truthy(lengthOf(how_107075, SITE(173578))) ? glue({TX(16136), ({ const Value t264253 = how_107075; ({ const Value t264254[] = {TX(64)}; invoke(t264253, NM(17), SITE(173577), t264254, uint32_t(1)); }); }), TX(2888)}) : TX(2))); }), Value(array())})}; invoke(t264247, NM(2), SITE(173579), t264248, uint32_t(1)); }); });
}
if (truthy(({ const Value t264256 = c2_107069; !truthy(t264256) ? t264256 : Value(less(get(c2_107069, NM(1540), SITE(173580)), Value(800.0), 0)); }))) {
(void)({ const Value t264257 = g_107070; ({ const Value t264258[] = {made(SHAPE(751), {TX(16137), glue({({ const Value t264259[] = {Value((800.0 - num(get(c2_107069, NM(1540), SITE(173581)))))}; call(G.kms_5333, undefined, t264259, uint32_t(1)); }), TX(16138), ({ const Value t264260[] = {get(c2_107069, NM(148), SITE(173582)), TX(16139), TX(16140)}; call(G.by2_5106, undefined, t264260, uint32_t(3)); }), TX(16141)}), Value(array())})}; invoke(t264257, NM(2), SITE(173583), t264258, uint32_t(1)); }); });
}
(void)({ const Value t264261 = g_107070; ({ const Value t264262[] = {made(SHAPE(748), {TX(2), ({ Arr* t264263 = array(2); t264263->push(made(SHAPE(2598), {(truthy(doit_107073) ? TX(16142) : TX(16143)), ({ Value t264265; t264265 = ({ const Value t264266 = c2_107069; if (t264266.none()) goto L264264; get(t264266, NM(50), SITE(173584)); }); L264264: t264265; }), Value(!truthy(doit_107073)), Value(1.0), (truthy(({ const Value t264270 = c2_107069; !truthy(t264270) ? t264270 : Value(!truthy(stand8_107072)); })) ? glue({TX(16144), Value(G.STAND3_5229), TX(16145), ({ const Value t264267[] = {Value(250.0)}; call(G.kms_5333, undefined, t264267, uint32_t(1)); }), TX(16146), ({ const Value t264268[] = {({ const Value t264269[] = {s2_107066, c2_107069, Value(250.0), G.here_5250}; call(G.fuelBill_5232, undefined, t264269, uint32_t(4)); })}; call(G.money_5078, undefined, t264268, uint32_t(1)); }), TX(16147)}) : TX(2)), ({ const Value t264271 = no_107071; truthy(t264271) ? t264271 : stand8_107072; })})); spread(t264263, ({ const Value t264274 = ({ const Value t264272 = cars6_107068; ({ const Value t264273[] = {Value(function(w19395, "", 1, {c2_107069}, 2))}; invoke(t264272, NM(53), SITE(173585), t264273, uint32_t(1)); }); }); ({ const Value t264275[] = {Value(function(w19396, "", 1, {}, 2))}; invoke(t264274, NM(16), SITE(173586), t264275, uint32_t(1)); }); })); Value{t264263}; })})}; invoke(t264261, NM(2), SITE(173587), t264262, uint32_t(1)); }); });
return made(SHAPE(2599), {TX(2874), ({ Value t264277; t264277 = ({ const Value t264278 = c2_107069; if (t264278.none()) goto L264276; get(t264278, NM(148), SITE(173588)); }); L264276: t264277; }), (truthy(c2_107069) ? ({ const Value t264279[] = {c2_107069}; call(G.coatOf_5168, undefined, t264279, uint32_t(1)); }) : Value(0.0)), (truthy(c2_107069) ? made(SHAPE(67), {({ const Value t264280 = get(c2_107069, NM(2053), SITE(173589)); truthy(t264280) ? t264280 : Value(0.0); })}) : null), TX(2987), (truthy(c2_107069) ? ({ const Value t264281[] = {get(c2_107069, NM(148), SITE(173590))}; call(G.ours2_5098, undefined, t264281, uint32_t(1)); }) : TX(2)), (truthy(c2_107069) ? glue({TX(16148), Value(G.STAND3_5229), TX(2888)}) : TX(16149)), ({ Arr* t264282 = array(2); t264282->push(listed({TX(16150), glue({TX(15573), ({ const Value t264284 = ({ const Value t264283[] = {s2_107066, G.here_5250}; call(G.fuelPrice_5226, undefined, t264283, uint32_t(2)); }); ({ const Value t264285[] = {Value(2.0)}; invoke(t264284, NM(201), SITE(173591), t264285, uint32_t(1)); }); }), TX(16151)})})); spread(t264282, (truthy(c2_107069) ? listed({listed({TX(16152), ({ const Value t264286[] = {({ const Value t264287 = get(c2_107069, NM(2014), SITE(173592)); truthy(t264287) ? t264287 : Value(0.0); })}; call(G.kms_5333, undefined, t264286, uint32_t(1)); })}), listed({TX(2781), add(Value(Jround(num(get(get(c2_107069, NM(1757), SITE(173593)), NM(12), SITE(173594))))), TX(4895))}), listed({TX(16153), (truthy(get(c2_107069, NM(615), SITE(173596))) ? glue({get(c2_107069, NM(615), SITE(173595)), TX(16154)}) : TX(16155))})}) : Value(array()))); Value{t264282}; }), g_107070, (truthy(c2_107069) ? ({ const Value t264288 = G.ROADDO_5219; ({ const Value t264289[] = {Value(function(w19397, "", 1, {look7_107074}, 2))}; invoke(t264288, NM(16), SITE(173597), t264289, uint32_t(1)); }); }) : Value(array())), listed({TX(2979)})});
}
// function 163058
Value w19387(const Call& c) { (void)c;     Value x_107079 = c[0]; Value y_107080 = c[1]; 
return Value(({ Value t264295 = ({ const Value t264293 = get(y_107080, NM(2053), SITE(173600)); truthy(t264293) ? t264293 : Value(0.0); }); (num(t264295) - num(({ const Value t264294 = get(x_107079, NM(2053), SITE(173601)); truthy(t264294) ? t264294 : Value(0.0); }))); }));
}
// function 163074
Value w19403(const Call& c) { (void)c;     Value x_107103 = c[0]; 
return element(x_107103, 1.0);
}
// function 163097
Value w19426(const Call& c) { (void)c;     Value x_107146 = c[0]; 
return Value(!truthy(({ const Value t264706 = regex(TX(16255), ""); ({ const Value t264707[] = {get(get(x_107146, NM(730), SITE(173974)), NM(710), SITE(173975))}; invoke(t264706, NM(88), SITE(173976), t264707, uint32_t(1)); }); })));
}
// function 163135
Value w19452(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_107176 = c.fn->held_()[0];  const Value t264792 = c[0]; needObject(t264792); Value q2_107184 = get(t264792, NM(730), SITE(174087)); Value m3_107185 = get(t264792, NM(270), SITE(174088)); Value n3_107186 = c[1]; 
return ({ const Value t264793[] = {glue({get(q2_107184, NM(298), SITE(174089)), TX(2852), get(q2_107184, NM(65), SITE(174090))}), listed({TX(3705), get(q2_107184, NM(220), SITE(174091))}), made(SHAPE(2619), {({ const Value t264794[] = {q2_107184, s2_107176}; call(G.shortly_5326, undefined, t264794, uint32_t(2)); }), ({ const Value t264795 = get(m3_107185, NM(2176), SITE(174092)); !t264795.none() ? t264795 : Value(0.0); }), (truthy(({ const Value t264798 = get(m3_107185, NM(710), SITE(174094)); !truthy(t264798) ? t264798 : Value(!truthy(({ const Value t264796 = regex(TX(3741), ""); ({ const Value t264797[] = {get(m3_107185, NM(710), SITE(174095))}; invoke(t264796, NM(88), SITE(174096), t264797, uint32_t(1)); }); }))); })) ? get(m3_107185, NM(710), SITE(174093)) : TX(2)), Value(!truthy(n3_107186))})}; call(G.go_5336, undefined, t264793, uint32_t(3)); });
}
// function 163166
Value w19477(const Call& c) { (void)c;     Value x_107232 = c[0]; Value k_107233 = c[1]; 
return listed({add(k_107233, Value(1.0)), get(x_107232, NM(65), SITE(174318)), get(x_107232, NM(2111), SITE(174319)), get(x_107232, NM(2139), SITE(174320))});
}
// function 164100
Value w19583(const Call& c) { (void)c;     Value p2_107467 = c[0]; 
(void)({ const Value t265671 = p2_107467; ({ const Value t265672[] = {Value((-0.37)), Value((-0.28)), Value(function(w19584, "", 1, {}, 2))}; invoke(t265671, NM(463), SITE(175159), t265672, uint32_t(3)); }); });
(void)({ const Value t265673 = p2_107467; ({ const Value t265674[] = {Value(0.0), Value(0.0), Value(0.012), TX(1788)}; invoke(t265673, NM(150), SITE(175160), t265674, uint32_t(4)); }); });
return undefined;
}
// function 164609
Value w19654(const Call& c) { (void)c;     Value c2_107685 = c[0]; 
return ({ const Value t266240 = c2_107685; ({ const Value t266241[] = {TX(982), Value(function(w19655, "", 1, {c2_107685}, 2))}; invoke(t266240, NM(2288), SITE(175718), t266241, uint32_t(2)); }); });
}
// function 164876
Value w19740(const Call& c) { (void)c;     Value p2_107805 = c[0]; 
(void)({ const Value t266451 = p2_107805; ({ const Value t266452[] = {TX(16483), TX(16484)}; invoke(t266451, NM(253), SITE(175933), t266452, uint32_t(2)); }); });
{ double n3_107806 = 0.0;
for (; (n3_107806 < 7.0); (n3_107806 = (n3_107806 + 1.0))) {
(void)({ const Value t266454 = p2_107805; ({ const Value t266455[] = {listed({listed({Value((-0.04)), Value((0.03 + (n3_107806 * 0.034)))}), listed({Value(0.04), Value((0.03 + (n3_107806 * 0.034)))})}), TX(16485), Value(0.008)}; invoke(t266454, NM(210), SITE(175934), t266455, uint32_t(3)); }); });
} }
return undefined;
}
// at 165904
Value w19856(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108145 = c.fn->held_()[0]; const Value t0_108146 = c.fn->held_()[1]; const Value P16_108144 = c.fn->held_()[2];  Value t_108147 = c[0]; 
return made(SHAPE(2661), {({ const Value t267338 = w_108145; ({ const Value t267339[] = {t_108147}; invoke(t267338, NM(54), SITE(176545), t267339, uint32_t(1)); }); }), made(SHAPE(2656), {({ const Value t267342 = ({ const Value t267340[] = {t_108147, Value(0.4), Value(4.4)}; call(G.on4_5426, undefined, t267340, uint32_t(3)); }); truthy(t267342) ? t267342 : ({ const Value t267341[] = {t_108147, add(t0_108146, Value(2.8)), add(t0_108146, Value(4.2))}; call(G.on4_5426, undefined, t267341, uint32_t(3)); }); })}), (truthy(({ const Value t267343[] = {t_108147, t0_108146, add(t0_108146, Value(2.6))}; call(G.on4_5426, undefined, t267343, uint32_t(3)); })) ? listed({Value(function(w19857, "", 1, {P16_108144}, 2))}) : Value(array()))});
}
// function 165917
Value w19862(const Call& c) { Globals& G = *now_; (void)c;   const double u_108156 = num(c.fn->held_()[0]);  Value p2_108158 = c[0]; 
(void)({ const Value t267372 = p2_108158; ({ const Value t267373[] = {listed({listed({Value((-0.1)), Value((-0.04))}), listed({Value(0.2), Value((-0.06))}), listed({Value(0.24), Value((0.3 * u_108156))}), listed({Value(0.02), Value((0.42 * u_108156))})}), TX(16592), Value(0.0)}; invoke(t267372, NM(259), SITE(176570), t267373, uint32_t(3)); }); });
(void)({ const Value t267374 = p2_108158; ({ const Value t267375[] = {Value(0.1), Value((0.12 * u_108156)), Value(function(w19863, "", 1, {Value(u_108156)}, 2))}; invoke(t267374, NM(463), SITE(176571), t267375, uint32_t(3)); }); });
(void)({ const Value t267376 = p2_108158; ({ const Value t267377[] = {glue({TX(16611), Value((0.3 * u_108156)), TX(16612), Value((0.44 * u_108156)), TX(3775), Value((0.42 * u_108156)), TX(16613), Value((0.2 * u_108156)), TX(16614)}), G.SHEET3_5438}; invoke(t267376, NM(253), SITE(176572), t267377, uint32_t(2)); }); });
return undefined;
}
// function 165966
Value w19879(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108194 = c[0]; 
const Value t267479 = c2_108194; needObject(t267479); Value P16_108195 = get(t267479, NM(797), SITE(176640)); double a2_108196 = (num(get(P16_108195, NM(167), SITE(176641))) - 0.9); Value k_108197 = ({ const Value t267480[] = {TX(1293), Value((num(get(P16_108195, NM(12), SITE(176642))) - 0.5))}; construct(G.Way2_5403, t267480, uint32_t(2)); }); Value h4_108198 = ({ const Value t267481[] = {TX(2972), get(P16_108195, NM(481), SITE(176643))}; construct(G.Way2_5403, t267481, uint32_t(2)); });
(void)({ const Value t267484 = ({ const Value t267482 = k_108197; ({ const Value t267483[] = {add(get(P16_108195, NM(481), SITE(176644)), Value(0.85)), Value(1.2)}; invoke(t267482, NM(1065), SITE(176645), t267483, uint32_t(2)); }); }); ({ const Value t267485[] = {Value((-1.0))}; invoke(t267484, NM(804), SITE(176646), t267485, uint32_t(1)); }); });
Value t0_108199 = get(k_108197, NM(160), SITE(176647));
(void)({ const Value t267494 = ({ const Value t267492 = ({ const Value t267490 = ({ const Value t267488 = ({ const Value t267486 = k_108197; ({ const Value t267487[] = {TX(85), Value(2.2)}; invoke(t267486, NM(1069), SITE(176648), t267487, uint32_t(2)); }); }); ({ const Value t267489[] = {TX(87), Value(7.4)}; invoke(t267488, NM(1069), SITE(176649), t267489, uint32_t(2)); }); }); ({ const Value t267491[] = {TX(1276), Value(1.6)}; invoke(t267490, NM(1069), SITE(176650), t267491, uint32_t(2)); }); }); ({ const Value t267493[] = {Value((num(get(P16_108195, NM(12), SITE(176651))) - 0.5)), Value(1.5)}; invoke(t267492, NM(1065), SITE(176652), t267493, uint32_t(2)); }); }); ({ const Value t267495[] = {Value(1.0)}; invoke(t267494, NM(76), SITE(176653), t267495, uint32_t(1)); }); });
(void)({ const Value t267508 = ({ const Value t267506 = ({ const Value t267504 = ({ const Value t267502 = ({ const Value t267500 = ({ const Value t267498 = ({ const Value t267496 = h4_108198; ({ const Value t267497[] = {t0_108199}; invoke(t267496, NM(1080), SITE(176654), t267497, uint32_t(1)); }); }); ({ const Value t267499[] = {Value(1.0)}; invoke(t267498, NM(804), SITE(176655), t267499, uint32_t(1)); }); }); ({ const Value t267501[] = {TX(1290), Value(2.4)}; invoke(t267500, NM(1069), SITE(176656), t267501, uint32_t(2)); }); }); ({ const Value t267503[] = {TX(1015), Value(6.0), made(SHAPE(143), {TX(966), TX(4157)})}; invoke(t267502, NM(1069), SITE(176657), t267503, uint32_t(3)); }); }); ({ const Value t267505[] = {TX(1155), Value(1.6)}; invoke(t267504, NM(1069), SITE(176658), t267505, uint32_t(2)); }); }); ({ const Value t267507[] = {TX(1103), Value(1.6)}; invoke(t267506, NM(1069), SITE(176659), t267507, uint32_t(2)); }); }); invoke(t267508, NM(76), SITE(176660), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {({ const Value t267509[] = {k_108197, h4_108198}; call(G.longest_5404, undefined, t267509, uint32_t(2)); }), listed({listed({add(t0_108199, Value(0.2)), TX(1293), TX(16619)}), listed({add(t0_108199, Value(2.6)), TX(2972), TX(16620)}), listed({add(t0_108199, Value(8.4)), TX(2972), TX(16621)})}), Value(array()), Value(function(w19880, "at", 1, {h4_108198, k_108197}, 2))});
}
// function 166066
Value w19939(const Call& c) { Globals& G = *now_; (void)c;   const Value b_108223 = c.fn->held_()[0]; const Value u_108224 = c.fn->held_()[1];  Value q2_108225 = c[0]; Value i_108226 = c[1]; 
return Value(double(i32(num(({ const Value t267586[] = {q2_108225, element(b_108223, i_108226), u_108224}; call(G.mix23_5490, undefined, t267586, uint32_t(3)); }))) | i32(0.0)));
}
// function 166461
Value w19956(const Call& c) { Globals& G = *now_; (void)c;   const Value u_108264 = c.fn->held_()[0]; Box* n3_108263 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p_108266 = c[0]; 
(void)({ const Value t267697 = get(p_108266, NM(7), SITE(176822)); invoke(t267697, NM(35), SITE(176823), nullptr, uint32_t(0)); });
(void)({ const Value t267698 = get(p_108266, NM(7), SITE(176824)); invoke(t267698, NM(186), SITE(176825), nullptr, uint32_t(0)); });
(void)({ const Value t267699 = get(p_108266, NM(7), SITE(176826)); ({ const Value t267700[] = {Value((-0.3)), Value((0.28 - (0.3 * num(u_108264)))), Value(0.6), Value(1.0)}; invoke(t267699, NM(250), SITE(176827), t267700, uint32_t(4)); }); });
(void)({ const Value t267701 = get(p_108266, NM(7), SITE(176828)); invoke(t267701, NM(322), SITE(176829), nullptr, uint32_t(0)); });
(void)({ const Value t267702 = p_108266; ({ const Value t267703[] = {TX(16639), ({ Value t267704 = listed({TX(16640), TX(3936), TX(4224)}); element(t267704, n3_108263->v); }), G.INK12_5491, Value(0.01)}; invoke(t267702, NM(253), SITE(176830), t267703, uint32_t(4)); }); });
(void)({ const Value t267705 = p_108266; ({ const Value t267706[] = {Value(0.0), Value(0.13), Value(0.11), ({ Value t267707 = listed({TX(16641), TX(4226), TX(3918)}); element(t267707, n3_108263->v); }), G.INK12_5491, Value(0.01)}; invoke(t267705, NM(150), SITE(176831), t267706, uint32_t(6)); }); });
(void)({ const Value t267708 = p_108266; ({ const Value t267709[] = {Value((-0.01)), Value(0.14), Value(0.1), Value(0.4), Value(3.4), ({ Value t267710 = listed({TX(16642), TX(16643), TX(4552)}); element(t267710, n3_108263->v); }), Value(0.05)}; invoke(t267708, NM(202), SITE(176832), t267709, uint32_t(7)); }); });
(void)({ const Value t267711 = get(p_108266, NM(7), SITE(176833)); invoke(t267711, NM(40), SITE(176834), nullptr, uint32_t(0)); });
return undefined;
}
// function 166537
Value w19971(const Call& c) { (void)c;   const Value r_108316 = c.fn->held_()[0];  Value p2_108320 = c[0]; 
return ({ const Value t267820 = p2_108320; ({ const Value t267821[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.018), ({ Value t267823 = listed({TX(16653), TX(16654), TX(16650)}); element(t267823, double(i32((num(({ const Value t267822[] = {Value(2.0)}; call(r_108316, undefined, t267822, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t267820, NM(252), SITE(176952), t267821, uint32_t(6)); }); });
}
// function 167424
Value w20071(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108569 = c[0]; 
const Value t268571 = c2_108569; needObject(t268571); Value P16_108570 = get(t268571, NM(797), SITE(177479)); Value g_108571 = ({ const Value t268572[] = {TX(4420), ({ const Value t268573[] = {P16_108570}; call(G.door3_5553, undefined, t268573, uint32_t(1)); }), made(SHAPE(935), {made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5403, t268572, uint32_t(3)); }); Value h4_108572 = ({ const Value t268574[] = {TX(2967), get(P16_108570, NM(481), SITE(177480))}; construct(G.Way2_5403, t268574, uint32_t(2)); }); double x_108573 = (num(get(P16_108570, NM(481), SITE(177481))) - 0.75);
(void)({ const Value t268577 = ({ const Value t268575 = g_108571; ({ const Value t268576[] = {Value(x_108573), Value(1.0)}; invoke(t268575, NM(1065), SITE(177482), t268576, uint32_t(2)); }); }); ({ const Value t268578[] = {Value(1.0)}; invoke(t268577, NM(804), SITE(177483), t268578, uint32_t(1)); }); });
Value t0_108574 = get(g_108571, NM(160), SITE(177484));
(void)({ const Value t268581 = ({ const Value t268579 = g_108571; ({ const Value t268580[] = {TX(817), Value(2.6)}; invoke(t268579, NM(1069), SITE(177485), t268580, uint32_t(2)); }); }); ({ const Value t268582[] = {TX(1103), Value(1.6)}; invoke(t268581, NM(1069), SITE(177486), t268582, uint32_t(2)); }); });
Value t1_108575 = get(g_108571, NM(160), SITE(177487));
(void)({ const Value t268586 = ({ const Value t268583 = g_108571; ({ const Value t268584[] = {({ const Value t268585[] = {P16_108570}; call(G.door3_5553, undefined, t268585, uint32_t(1)); }), Value(0.8), made(SHAPE(927), {made(SHAPE(119), {listed({Value(0.1), Value(0.16)}), listed({Value(0.3), Value((-0.3))})})})}; invoke(t268583, NM(1065), SITE(177488), t268584, uint32_t(3)); }); }); ({ const Value t268587[] = {Value(1.0)}; invoke(t268586, NM(76), SITE(177489), t268587, uint32_t(1)); }); });
(void)({ const Value t268598 = ({ const Value t268596 = ({ const Value t268594 = ({ const Value t268592 = ({ const Value t268590 = ({ const Value t268588 = h4_108572; ({ const Value t268589[] = {Value((num(t0_108574) - 0.2))}; invoke(t268588, NM(1080), SITE(177490), t268589, uint32_t(1)); }); }); ({ const Value t268591[] = {Value((-1.0))}; invoke(t268590, NM(804), SITE(177491), t268591, uint32_t(1)); }); }); ({ const Value t268593[] = {TX(88), Value(2.6)}; invoke(t268592, NM(1069), SITE(177492), t268593, uint32_t(2)); }); }); ({ const Value t268595[] = {TX(1276), Value(1.6)}; invoke(t268594, NM(1069), SITE(177493), t268595, uint32_t(2)); }); }); ({ const Value t268597[] = {TX(1308), Value(1.4)}; invoke(t268596, NM(1069), SITE(177494), t268597, uint32_t(2)); }); }); invoke(t268598, NM(76), SITE(177495), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {({ const Value t268599[] = {g_108571, h4_108572}; call(G.longest_5404, undefined, t268599, uint32_t(2)); }), listed({listed({add(t0_108574, Value(0.2)), TX(4420), TX(16773)})}), listed({listed({t1_108575, TX(4021), Value((-10.0)), Value(0.3)})}), Value(function(w20072, "at", 1, {g_108571, h4_108572, t1_108575}, 2))});
}
// function 167720
Value w20132(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_108718 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_108719 = c[0]; 
(void)({ const Value t269041 = p3_108719; ({ const Value t269042[] = {TX(16804), TX(1813), Value(0.0)}; invoke(t269041, NM(253), SITE(177763), t269042, uint32_t(3)); }); });
(void)({ const Value t269043 = p3_108719; ({ const Value t269044[] = {TX(16805), ({ Value t269045 = listed({TX(4223), TX(481), TX(4234), TX(1734), TX(1841), TX(4224), TX(3936)}); element(t269045, n3_108718->v); }), G.INK14_5561, Value(0.006)}; invoke(t269043, NM(253), SITE(177764), t269044, uint32_t(4)); }); });
(void)({ const Value t269046 = p3_108719; ({ const Value t269047[] = {TX(16806), (equal(n3_108718->v, Value(4.0)) ? TX(16807) : TX(1827)), Value(0.0)}; invoke(t269046, NM(253), SITE(177765), t269047, uint32_t(3)); }); });
(void)({ const Value t269048 = p3_108719; ({ const Value t269049[] = {listed({listed({Value((-0.04)), Value(0.045)}), listed({Value(0.0), Value(0.1)})}), TX(4584), Value(0.008)}; invoke(t269048, NM(210), SITE(177766), t269049, uint32_t(3)); }); });
if (equal(n3_108718->v, Value(4.0))) {
(void)({ const Value t269050 = p3_108719; ({ const Value t269051[] = {listed({listed({Value((-0.06)), Value(0.1)}), listed({Value((-0.01)), Value(0.07)}), listed({Value(0.02), Value(0.08)}), listed({Value(0.055), Value(0.04)})}), TX(685), Value(0.004)}; invoke(t269050, NM(210), SITE(177767), t269051, uint32_t(3)); }); });
}
return undefined;
}
// key 167874
Value w20158(const Call& c) { (void)c;      
return TX(16843);
}
// function 167919
Value w20163(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_108796 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_108799 = c[0]; 
(void)({ const Value t269313 = p_108799; ({ const Value t269314[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.42), ({ Value t269315 = listed({TX(4223), TX(1734), TX(3936), TX(4224), TX(1841)}); element(t269315, Jmod(num(n3_108796->v), 5.0)); }), G.INK14_5561, Value(0.06)}; invoke(t269313, NM(165), SITE(177942), t269314, uint32_t(7)); }); });
(void)({ const Value t269316 = p_108799; ({ const Value t269317[] = {Value(0.0), Value(0.54), Value(0.115), ({ Value t269318 = listed({TX(4225), TX(4226), TX(3918)}); element(t269318, Jmod(num(n3_108796->v), 3.0)); }), G.INK14_5561, Value(0.01)}; invoke(t269316, NM(150), SITE(177943), t269317, uint32_t(6)); }); });
(void)({ const Value t269319 = p_108799; ({ const Value t269320[] = {Value(0.0), Value(0.56), Value(0.11), Value((-0.2)), Value(3.4), ({ Value t269321 = listed({TX(6264), TX(16856), TX(4400)}); element(t269321, Jmod(num(n3_108796->v), 3.0)); }), Value(0.06)}; invoke(t269319, NM(202), SITE(177944), t269320, uint32_t(7)); }); });
if (equal(n3_108796->v, Value(4.0))) {
(void)({ const Value t269322 = p_108799; ({ const Value t269323[] = {Value(0.02), Value(0.54), Value(function(w20164, "", 1, {}, 2))}; invoke(t269322, NM(463), SITE(177945), t269323, uint32_t(3)); }); });
}
return undefined;
}
// wreck2 167997
Value w20175(const Call& c) { Globals& G = *now_; (void)c;     Value p_108842 = c[0]; Value bare6_108843 = c[1]; Value t_108844 = c[2]; 

(void)({ const Value t269414 = p_108842; ({ const Value t269415[] = {Value(4.3), Value((-0.05)), Value(7.0), Value(2.6), TX(6341), G.INK14_5561, Value(0.04)}; invoke(t269414, NM(165), SITE(178007), t269415, uint32_t(7)); }); });
{ double a2_108850 = 4.7;
for (; (a2_108850 < 11.0); (void)(a2_108850 = (a2_108850 + 0.5))) {
(void)({ const Value t269417 = p_108842; ({ const Value t269418[] = {Value(a2_108850), Value(0.0), Value(0.06), Value(2.5), TX(16868), Value(0.0)}; invoke(t269417, NM(165), SITE(178008), t269418, uint32_t(6)); }); });
} }
(void)({ const Value t269419 = p_108842; ({ const Value t269420[] = {TX(16869), TX(16870), G.INK14_5561, Value(0.02)}; invoke(t269419, NM(253), SITE(178009), t269420, uint32_t(4)); }); });
(void)({ const Value t269421 = p_108842; ({ const Value t269422[] = {Value((-0.06)), Value(0.15), Value(0.16), Value(2.2), TX(1800), G.INK14_5561, Value(0.04)}; invoke(t269421, NM(165), SITE(178010), t269422, uint32_t(7)); }); });
for (Walk t269423(listed({Value(0.3), Value(1.95)})); t269423.next();) { Value y_108851 = t269423.now();
(void)({ const Value t269424 = p_108842; ({ const Value t269425[] = {Value(0.02), add(y_108851, Value(0.1)), Value(0.1), TX(16871), G.INK14_5561, Value(0.012)}; invoke(t269424, NM(150), SITE(178011), t269425, uint32_t(6)); }); });
}
for (Walk t269426(listed({Value(0.82), Value(1.6)})); t269426.next();) { Value y_108852 = t269426.now();
(void)({ const Value t269427 = p_108842; ({ const Value t269428[] = {Value(0.25), y_108852, Value(6.2), Value(0.11), TX(1766), G.INK14_5561, Value(0.01)}; invoke(t269427, NM(165), SITE(178012), t269428, uint32_t(7)); }); });
}
for (Walk t269429(listed({Value(2.5), Value(3.9), Value(5.6)})); t269429.next();) { Value a2_108853 = t269429.now();
(void)({ const Value t269430 = p_108842; ({ const Value t269431[] = {a2_108853, Value(0.9), Value(0.12), Value(0.74), TX(16872), G.INK14_5561, Value(0.008)}; invoke(t269430, NM(165), SITE(178013), t269431, uint32_t(7)); }); });
}
for (Walk t269432(listed({Value(0.02), Value(2.2)})); t269432.next();) { Value y_108854 = t269432.now();
(void)f20176(1.35, y_108854, MISSING, p_108842);
}
(void)({ const Value t269433 = p_108842; ({ const Value t269434[] = {Value(1.27), Value(0.3), Value(0.16), Value(1.94), TX(1782), G.INK14_5561, Value(0.02)}; invoke(t269433, NM(165), SITE(178014), t269434, uint32_t(7)); }); });
for (Walk t269435(listed({Value((-0.02)), Value(0.3), Value(1.94), Value(2.24)})); t269435.next();) { Value y_108855 = t269435.now();
(void)f20176(5.0, y_108855, MISSING, p_108842);
}
(void)({ const Value t269436 = p_108842; ({ const Value t269437[] = {Value(4.9), Value(0.5), Value(0.2), Value(1.5), TX(1782), G.INK14_5561, Value(0.02)}; invoke(t269436, NM(165), SITE(178015), t269437, uint32_t(7)); }); });
(void)({ const Value t269438 = p_108842; ({ const Value t269439[] = {Value(5.0), Value(1.26), Value(0.26), TX(1740)}; invoke(t269438, NM(150), SITE(178016), t269439, uint32_t(4)); }); });
(void)({ const Value t269440 = p_108842; ({ const Value t269441[] = {listed({listed({Value(2.9), Value(1.26)}), listed({Value(4.76), Value(1.26)})}), TX(1729), Value(0.09)}; invoke(t269440, NM(290), SITE(178017), t269441, uint32_t(3)); }); });
(void)({ const Value t269442 = p_108842; ({ const Value t269443[] = {Value(2.6), Value(1.86), Value(1.15), Value(0.46), TX(4246), G.INK14_5561, Value(0.1)}; invoke(t269442, NM(165), SITE(178018), t269443, uint32_t(7)); }); });
(void)({ const Value t269444 = p_108842; ({ const Value t269445[] = {Value(2.6), Value(0.12), Value(0.8), Value(0.5), TX(3906), G.INK14_5561, Value(0.12)}; invoke(t269444, NM(165), SITE(178019), t269445, uint32_t(7)); }); });
(void)({ const Value t269446 = p_108842; ({ const Value t269447[] = {Value(2.18), Value(1.02), Value(0.8), Value(0.48), TX(4222), G.INK14_5561, Value(0.08)}; invoke(t269446, NM(165), SITE(178020), t269447, uint32_t(7)); }); });
if (!truthy(bare6_108843)) {
{
(void)({ const Value t269448 = p_108842; ({ const Value t269449[] = {Value(0.62), Value(0.98), Value(1.55), Value(0.56), TX(16873), G.INK14_5561, Value(0.06)}; invoke(t269448, NM(165), SITE(178021), t269449, uint32_t(7)); }); });
(void)({ const Value t269450 = p_108842; ({ const Value t269451[] = {Value(0.74), Value(1.06), Value(1.2), Value(0.4), TX(4232), G.INK14_5561, Value(0.05)}; invoke(t269450, NM(165), SITE(178022), t269451, uint32_t(7)); }); });
{ double n3_108856 = 0.0;
for (; (n3_108856 < 7.0); (n3_108856 = (n3_108856 + 1.0))) {
(void)({ const Value t269453 = p_108842; ({ const Value t269454[] = {Value((0.8 + (n3_108856 * 0.18))), Value(1.01), Value(0.014), TX(1764), Value(0.0)}; invoke(t269453, NM(150), SITE(178023), t269454, uint32_t(5)); }); });
} }
(void)({ const Value t269455 = p_108842; ({ const Value t269456[] = {Value(1.8), Value(1.26), Value(0.035), TX(1763)}; invoke(t269455, NM(150), SITE(178024), t269456, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t269457 = p_108842; ({ const Value t269458[] = {Value(0.62), Value(0.96), Value(1.55), Value(0.6), TX(5368), Value(0.0)}; invoke(t269457, NM(165), SITE(178025), t269458, uint32_t(6)); }); });
for (Walk t269459(listed({listed({Value(0.7), Value(1.1)}), listed({Value(2.1), Value(1.44)})})); t269459.next();) { const Value t269460 = listOf(t269459.now()); Value a2_108857 = element(t269460, 0.0); Value b_108858 = element(t269460, 1.0);
(void)({ const Value t269461 = p_108842; ({ const Value t269462[] = {glue({TX(278), a2_108857, TX(249), b_108858, TX(16874)}), Value(0.0), TX(1779), Value(0.02)}; invoke(t269461, NM(253), SITE(178026), t269462, uint32_t(4)); }); });
}
}
}
return undefined;
}
// play 168093
Value w20206(const Call& c) { (void)c;   const Value d_108932 = c.fn->held_()[0];  Value c2_108934 = c[0]; 
return f5965(c2_108934, d_108932);
}
// ghost 168183
Value w20218(const Call& c) { (void)c;     Value d_108946 = c[0]; Value G17_108947 = c[1]; Value t269655 = c[2]; if (t269655.undef()) t269655 = Value(0.0); Value pitch_108948 = t269655; Value t269656 = c[3]; if (t269656.undef()) t269656 = Value(0.0); Value dx_108949 = t269656; Value t269657 = c[4]; if (t269657.undef()) t269657 = Value(0.0); Value j_108950 = t269657; Value t269658 = c[5]; if (t269658.undef()) t269658 = Value(object()); Value o_108951 = t269658; 
return Value(function(w20219, "", 1, {d_108946, o_108951, dx_108949, G17_108947, pitch_108948, j_108950}, 2));
}
// function 168185
Value w20221(const Call& c) { (void)c;   const Value G17_108947 = c.fn->held_()[0]; const Value j_108950 = c.fn->held_()[1];  Value p2_108954 = c[0]; 
return ({ const Value t269669 = p2_108954; ({ const Value t269670[] = {Value((num(get(G17_108947, NM(720), SITE(178140))) - 0.74)), add(Value((0.5 - num(get(get(G17_108947, NM(657), SITE(178141)), NM(165), SITE(178142))))), j_108950), Value(function(w20222, "", 1, {}, 2))}; invoke(t269669, NM(463), SITE(178143), t269670, uint32_t(3)); }); });
}
// function 169594
Value w20291(const Call& c) { (void)c;   const Value t_109148 = c.fn->held_()[0]; const Value a2_109142 = c.fn->held_()[1]; const Value x_109150 = c.fn->held_()[2]; const bool run9_109151 = truthy(c.fn->held_()[3]);  Value p_109152 = c[0]; 
if (less(t_109148, Value(6.9), 0)) {
(void)({ const Value t269944 = p_109152; ({ const Value t269945[] = {add(a2_109142, Value(0.09)), Value(0.0), Value(function(w20292, "", 1, {}, 2))}; invoke(t269944, NM(463), SITE(178310), t269945, uint32_t(3)); }); });
}
if (less(t_109148, Value(12.0), 0)) {
(void)({ const Value t269946 = p_109152; ({ const Value t269947[] = {x_109150, Value(0.0), Value(function(w20293, "", 1, {t_109148, Value(run9_109151)}, 2)), Value(0.0), Value((less(t_109148, Value(7.0), 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t269946, NM(463), SITE(178311), t269947, uint32_t(6)); }); });
}
return undefined;
}
// function 169604
Value w20294(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109155 = c[0]; 
const Value t269953 = c2_109155; needObject(t269953); Value P16_109156 = get(t269953, NM(797), SITE(178314)); double way3_109157 = Jmod(num(get(c2_109155, NM(153), SITE(178315))), 3.0); Value w_109158 = ({ const Value t269954[] = {TX(2971), get(P16_109156, NM(481), SITE(178316))}; construct(G.Way2_5403, t269954, uint32_t(2)); });
(void)({ const Value t269957 = ({ const Value t269955 = w_109158; ({ const Value t269956[] = {Value(1.0)}; invoke(t269955, NM(804), SITE(178317), t269956, uint32_t(1)); }); }); ({ const Value t269958[] = {TX(1337), Value(2.2)}; invoke(t269957, NM(1069), SITE(178318), t269958, uint32_t(2)); }); });
Value t1_109159 = get(w_109158, NM(160), SITE(178319));
(void)({ const Value t269961 = ({ const Value t269959 = w_109158; ({ const Value t269960[] = {Value((-1.0))}; invoke(t269959, NM(804), SITE(178320), t269960, uint32_t(1)); }); }); ({ const Value t269962[] = {TX(1103), Value(1.6)}; invoke(t269961, NM(1069), SITE(178321), t269962, uint32_t(2)); }); });
(void)({ const Value t269963 = w_109158; ({ const Value t269964[] = {TX(817), Value(1.6)}; invoke(t269963, NM(1069), SITE(178322), t269964, uint32_t(2)); }); });
if ((way3_109157 == 0.0)) {
{
(void)({ const Value t269967 = ({ const Value t269965 = w_109158; ({ const Value t269966[] = {Value(1.0)}; invoke(t269965, NM(804), SITE(178323), t269966, uint32_t(1)); }); }); ({ const Value t269968[] = {TX(1337), Value(2.2)}; invoke(t269967, NM(1069), SITE(178324), t269968, uint32_t(2)); }); });
}
} else {
if ((way3_109157 == 1.0)) {
{
(void)({ const Value t269973 = ({ const Value t269971 = ({ const Value t269969 = w_109158; ({ const Value t269970[] = {add(get(P16_109156, NM(165), SITE(178325)), Value(0.52))}; invoke(t269969, NM(1065), SITE(178326), t269970, uint32_t(1)); }); }); ({ const Value t269972[] = {TX(230), Value(3.0)}; invoke(t269971, NM(1069), SITE(178327), t269972, uint32_t(2)); }); }); ({ const Value t269974[] = {get(P16_109156, NM(481), SITE(178328))}; invoke(t269973, NM(1065), SITE(178329), t269974, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t269979 = ({ const Value t269977 = ({ const Value t269975 = w_109158; ({ const Value t269976[] = {Value((num(get(P16_109156, NM(167), SITE(178330))) - 0.4))}; invoke(t269975, NM(1065), SITE(178331), t269976, uint32_t(1)); }); }); ({ const Value t269978[] = {TX(4166), Value(1.4), made(SHAPE(927), {made(SHAPE(976), {listed({Value(0.3), Value(0.3)})})})}; invoke(t269977, NM(1069), SITE(178332), t269978, uint32_t(3)); }); }); ({ const Value t269980[] = {get(P16_109156, NM(481), SITE(178333))}; invoke(t269979, NM(1065), SITE(178334), t269980, uint32_t(1)); }); });
}
}
}
(void)({ const Value t269983 = ({ const Value t269981 = w_109158; ({ const Value t269982[] = {TX(1155), Value(1.4)}; invoke(t269981, NM(1069), SITE(178335), t269982, uint32_t(2)); }); }); invoke(t269983, NM(76), SITE(178336), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_109158, NM(160), SITE(178337)), listed({listed({Value(0.3), TX(2971), TX(3988)}), listed({((way3_109157 == 0.0) ? add(t1_109159, Value(3.6)) : ((way3_109157 == 1.0) ? ({ Value t269985 = add(t1_109159, Value(4.0)); add(t269985, Value((({ Value t269984 = add(get(P16_109156, NM(165), SITE(178338)), Value(0.52)); (num(t269984) - num(get(P16_109156, NM(481), SITE(178339)))); }) / 1.15))); }) : ({ Value t269987 = add(t1_109159, Value(3.4)); add(t269987, Value((({ double t269986 = (num(get(P16_109156, NM(167), SITE(178340))) - 0.4); (t269986 - num(get(P16_109156, NM(481), SITE(178341)))); }) / 1.15))); }))), TX(2971), element(listed({TX(16910), TX(16911), TX(16912)}), way3_109157)})}), Value(array()), Value(function(w20295, "at", 1, {w_109158, Value(way3_109157), t1_109159, P16_109156, c2_109155}, 0))});
}
// at 169708
Value w20327(const Call& c) { Globals& G = *now_; (void)c;   const Value w_109243 = c.fn->held_()[0]; const double x_109242 = num(c.fn->held_()[1]); const Value P16_109241 = c.fn->held_()[2];  Value t_109245 = c[0]; 
return made(SHAPE(2673), {({ const Value t270175 = w_109243; ({ const Value t270176[] = {t_109245}; invoke(t270175, NM(54), SITE(178505), t270176, uint32_t(1)); }); }), made(SHAPE(2714), {({ const Value t270177[] = {Value((-0.07)), Value(0.1), ({ const Value t270178[] = {t_109245, Value((((x_109242 - num(get(P16_109241, NM(481), SITE(178506)))) / 1.15) + 1.6)), Value((((x_109242 - num(get(P16_109241, NM(481), SITE(178507)))) / 1.15) + 2.8))}; call(G.S23_5647, undefined, t270178, uint32_t(3)); })}; call(G.mix28_5644, undefined, t270177, uint32_t(3)); })})});
}
// at 169837
Value w20366(const Call& c) { Globals& G = *now_; (void)c;   const Value w_109361 = c.fn->held_()[0];  Value t_109362 = c[0]; 
return made(SHAPE(2673), {({ const Value t270505 = w_109361; ({ const Value t270506[] = {t_109362}; invoke(t270505, NM(54), SITE(178761), t270506, uint32_t(1)); }); }), made(SHAPE(2724), {Value((0.06 * (1.0 - num(({ const Value t270507[] = {t_109362, Value(2.0), Value(3.0)}; call(G.S23_5647, undefined, t270507, uint32_t(3)); })))))})});
}
// function 169847
Value w20369(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109370 = c[0]; 
const Value t270539 = c2_109370; needObject(t270539); Value P16_109371 = get(t270539, NM(797), SITE(178783)); Value G17_109372 = get(t270539, NM(457), SITE(178784)); double d_109373 = (truthy(get(G17_109372, NM(731), SITE(178785))) ? (-1.0) : 1.0); double x_109374 = (truthy(get(G17_109372, NM(731), SITE(178789))) ? (num(get(G17_109372, NM(1998), SITE(178786))) - 0.55) : ({ double t270540 = (num(get(G17_109372, NM(720), SITE(178787))) - 0.15); Jmin(t270540, num(add(get(G17_109372, NM(1998), SITE(178788)), Value(0.62)))); })); Value w_109375 = ({ const Value t270541[] = {TX(2973), get(P16_109371, NM(481), SITE(178790))}; construct(G.Way2_5403, t270541, uint32_t(2)); });
(void)({ const Value t270544 = ({ const Value t270542 = w_109375; ({ const Value t270543[] = {Value(x_109374)}; invoke(t270542, NM(1065), SITE(178791), t270543, uint32_t(1)); }); }); ({ const Value t270545[] = {Value((-d_109373))}; invoke(t270544, NM(804), SITE(178792), t270545, uint32_t(1)); }); });
Value t0_109376 = get(w_109375, NM(160), SITE(178793));
(void)({ const Value t270552 = ({ const Value t270550 = ({ const Value t270548 = ({ const Value t270546 = w_109375; ({ const Value t270547[] = {TX(4445), Value(4.0), made(SHAPE(143), {TX(4611), TX(4156)})}; invoke(t270546, NM(1069), SITE(178794), t270547, uint32_t(3)); }); }); ({ const Value t270549[] = {TX(88), Value(1.6)}; invoke(t270548, NM(1069), SITE(178795), t270549, uint32_t(2)); }); }); ({ const Value t270551[] = {get(P16_109371, NM(481), SITE(178796))}; invoke(t270550, NM(1065), SITE(178797), t270551, uint32_t(1)); }); }); invoke(t270552, NM(76), SITE(178798), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_109375, NM(160), SITE(178799)), listed({listed({add(t0_109376, Value(3.0)), TX(2973), TX(16944)})}), Value(array()), Value(function(w20370, "at", 1, {w_109375, Value(x_109374), Value(d_109373), G17_109372, t0_109376}, 2))});
}
// function 169946
Value w20406(const Call& c) { (void)c;      
return Value(1.0);
}
// wetOf 169963
Value w20414(const Call& c) { Globals& G = *now_; (void)c;     Value stamp3_109457 = c[0]; Value w_109458 = c[1]; 
double r_109459 = Jmod(std::fabs((std::sin(((num(stamp3_109457) * 127.1) + 3.3)) * 9973.0)), 1.0); Value z_109460 = ({ const Value t270704[] = {w_109458}; call(G.season4_5655, undefined, t270704, uint32_t(1)); });
return Value((equal(z_109460, TX(4146)) ? ((r_109459 < 0.3) ? 2.0 : ((r_109459 < 0.45) ? 1.0 : ((r_109459 < 0.55) ? 3.0 : 0.0))) : (equal(z_109460, TX(4148)) ? ((r_109459 < 0.14) ? 1.0 : 0.0) : ((r_109459 < 0.34) ? 1.0 : ((r_109459 < 0.44) ? 3.0 : 0.0)))));
}
// duck 170392
Value w20452(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(G.voice2_5668, NM(81), SITE(179247)), NM(204), SITE(179248))) ? ({ const Value t271054[] = {Value(G.UNDER4_5677)}; call(G.db4_5673, undefined, t271054, uint32_t(1)); }) : Value(1.0));
}
// hold 171339
Value w20604(const Call& c) { (void)c;   const Value snd_110025 = c.fn->held_()[0];  Value q2_110029 = restArgs(c, 0); 
return ({ const Value t272763 = snd_110025; ({ Arr* t272764 = array(1); spread(t272764, q2_110029); const Value t272764r = invoke(t272763, NM(535), SITE(180935), t272764->a, uint32_t(t272764->n)); keep(t272764); t272764r; }); });
}
// back 171610
Value w20658(const Call& c) { (void)c;     Value p_110163 = c[0]; Value P16_110164 = c[1]; 
(void)({ const Value t273145 = p_110163; ({ const Value t273146[] = {add(get(P16_110164, NM(165), SITE(181310)), Value(0.1)), Value(0.02), Value(function(w20659, "", 1, {}, 2))}; invoke(t273145, NM(463), SITE(181311), t273146, uint32_t(3)); }); });
return undefined;
}
// function 171914
Value w20707(const Call& c) { Globals& G = *now_; (void)c;   const Value d_110278 = c.fn->held_()[0]; const Value u_110279 = c.fn->held_()[1];  Value p2_110280 = c[0]; 
(void)({ const Value t273316 = p2_110280; ({ const Value t273317[] = {Value((-0.6)), Value((-0.4)), Value(1.2), Value(0.82), TX(17055), G.INK16_5731, Value(0.01)}; invoke(t273316, NM(165), SITE(181441), t273317, uint32_t(7)); }); });
(void)({ const Value t273318 = p2_110280; ({ const Value t273319[] = {listed({listed({Value(0.0), Value((-0.4))}), listed({Value(0.0), Value(0.42)})}), TX(17056), Value(0.012)}; invoke(t273318, NM(210), SITE(181442), t273319, uint32_t(3)); }); });
{ double n4_110283 = 0.0;
for (; (n4_110283 < 10.0); (n4_110283 = (n4_110283 + 1.0))) {
(void)({ const Value t273321 = p2_110280; ({ const Value t273322[] = {listed({listed({Value((-0.56)), Value((0.28 - (n4_110283 * 0.068)))}), listed({Value(0.56), Value((0.28 - (n4_110283 * 0.068)))})}), TX(17057), Value(0.003)}; invoke(t273321, NM(210), SITE(181443), t273322, uint32_t(3)); }); });
} }
(void)({ const Value t273323 = p2_110280; ({ const Value t273324[] = {Value((-0.34)), Value((-0.2)), Value(0.11), Value(0.0), TX(17058), Value(0.014)}; invoke(t273323, NM(150), SITE(181444), t273324, uint32_t(6)); }); });
(void)({ const Value t273325 = p2_110280; ({ const Value t273326[] = {Value((-0.33)), Value((-0.2)), Value(0.095), Value(0.0), TX(17059), Value(0.006)}; invoke(t273325, NM(150), SITE(181445), t273326, uint32_t(6)); }); });
(void)({ const Value t273327 = p2_110280; ({ const Value t273328[] = {(truthy(get(d_110278, NM(2353), SITE(181446))) ? TX(17060) : TX(17061)), Value(0.28), Value(0.31), Value(0.05), TX(3907), TX(11), Value(600.0)}; invoke(t273327, NM(160), SITE(181447), t273328, uint32_t(7)); }); });
(void)({ const Value t273329 = p2_110280; ({ const Value t273330[] = {TX(17062), Value((-0.28)), Value(0.31), Value(0.04), TX(3919)}; invoke(t273329, NM(160), SITE(181448), t273330, uint32_t(5)); }); });
(void)({ const Value t273331 = p2_110280; ({ const Value t273332[] = {TX(17063), Value((-0.28)), Value(0.26), Value(0.04), TX(3919)}; invoke(t273331, NM(160), SITE(181449), t273332, uint32_t(5)); }); });
(void)({ const Value t273333 = p2_110280; ({ const Value t273334[] = {({ const Value t273335[] = {get(d_110278, NM(1238), SITE(181450))}; call(G.sec6_5740, undefined, t273335, uint32_t(1)); }), Value(0.28), Value(0.17), Value(0.062), TX(17064)}; invoke(t273333, NM(160), SITE(181451), t273334, uint32_t(5)); }); });
if (less(u_110279, Value(0.12), 1)) {
(void)({ const Value t273336 = p2_110280; ({ const Value t273337[] = {listed({listed({Value(0.14), Value(0.19)}), listed({({ const Value t273338[] = {Value(0.14), Value(0.42), ({ const Value t273339[] = {Value(((num(u_110279) - 0.12) / 0.2))}; call(G.clamp46_5728, undefined, t273339, uint32_t(1)); })}; call(G.mix31_5729, undefined, t273338, uint32_t(3)); }), Value(0.2)})}), TX(17025), Value(0.009)}; invoke(t273336, NM(210), SITE(181452), t273337, uint32_t(3)); }); });
}
Value s2_110281 = ({ const Value t273340[] = {get(d_110278, NM(2132), SITE(181453))}; call(G.sec6_5740, undefined, t273340, uint32_t(1)); }); double n3_110282 = std::floor((({ Value t273342 = ({ const Value t273341[] = {Value(((num(u_110279) - 0.36) / 0.5))}; call(G.clamp46_5728, undefined, t273341, uint32_t(1)); }); (num(t273342) * num(lengthOf(s2_110281, SITE(181454)))); }) + 0.001));
(void)({ const Value t273343 = p2_110280; ({ const Value t273344[] = {({ const Value t273345 = s2_110281; ({ const Value t273346[] = {Value(0.0), Value(n3_110282)}; invoke(t273345, NM(237), SITE(181455), t273346, uint32_t(2)); }); }), Value((0.28 - (0.0 * n3_110282))), Value(0.03), Value(0.085), TX(17065), TX(11), Value(600.0)}; invoke(t273343, NM(160), SITE(181456), t273344, uint32_t(7)); }); });
if (less(u_110279, Value(0.9), 1)) {
(void)({ const Value t273347 = p2_110280; ({ const Value t273348[] = {add(TX(17066), get(d_110278, NM(427), SITE(181457))), Value(0.28), Value((-0.05)), Value(0.045), TX(17065)}; invoke(t273347, NM(160), SITE(181458), t273348, uint32_t(5)); }); });
}
if ((less(u_110279, Value(0.3), 1) && less(u_110279, Value(0.98), 0))) {
(void)({ const Value t273349 = p2_110280; ({ const Value t273350[] = {Value((0.16 + (0.24 * num(({ const Value t273351[] = {Value(((num(u_110279) - 0.36) / 0.5))}; call(G.clamp46_5728, undefined, t273351, uint32_t(1)); }))))), Value(0.05), Value(function(w20708, "", 1, {}, 2))}; invoke(t273349, NM(463), SITE(181459), t273350, uint32_t(3)); }); });
}
return undefined;
}
// late 172012
Value w20719(const Call& c) { (void)c;     Value d_110318 = c[0]; Value more8_110319 = c[1]; Value old3_110320 = c[2]; 
return (({ Value t273407 = get(d_110318, NM(140), SITE(181500)); equal(t273407, ({ 0.0; undefined; })); }) ? old3_110320 : Value(Jmod(num(add(get(d_110318, NM(140), SITE(181499)), more8_110319)), 24.0)));
}
// now 172132
Value w20737(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return get(self, NM(581), SITE(181620));
}
// pools4 172280
Value w20771(const Call& c) { (void)c;     Value p_110441 = c[0]; Value l_110442 = c[1]; 
for (Walk t273771(l_110442); t273771.next();) { const Value t273772 = listOf(t273771.now()); Value a2_110443 = element(t273772, 0.0); Value y_110444 = element(t273772, 1.0); Value r_110445 = element(t273772, 2.0);
(void)({ const Value t273773 = p_110441; ({ const Value t273774[] = {Value(0.5), Value(function(w20772, "", 0, {p_110441, r_110445, a2_110443, y_110444}, 2))}; invoke(t273773, NM(1129), SITE(181792), t273774, uint32_t(2)); }); });
}
return undefined;
}
// cam 172329
Value w20778(const Call& c) { (void)c;      
return made(SHAPE(246), {Value(0.0), Value(1.0)});
}
// function 172559
Value w20800(const Call& c) { Globals& G = *now_; (void)c;   const double jolt_110608 = num(c.fn->held_()[0]); const Value car3_110604 = c.fn->held_()[1]; const double door4_110610 = num(c.fn->held_()[2]); const bool sat_110611 = truthy(c.fn->held_()[3]); const Value c2_110600 = c.fn->held_()[4];  Value x_110612 = c[0]; Value k_110613 = c[1]; 
double f3_110614 = Jmax(1.0, (52.0 / num(k_110613))); double K_110615 = (num(k_110613) * f3_110614);
(void)({ const Value t274176 = x_110612; ({ const Value t274177[] = {Value(0.0), Value(((-jolt_110608) * num(k_110613)))}; invoke(t274176, NM(207), SITE(181968), t274177, uint32_t(2)); }); });
(void)({ const Value t274178 = x_110612; ({ const Value t274179[] = {Value((1.0 / f3_110614)), Value((1.0 / f3_110614))}; invoke(t274178, NM(182), SITE(181969), t274179, uint32_t(2)); }); });
(void)({ const Value t274180 = car3_110604; ({ const Value t274181[] = {x_110612, made(SHAPE(2305), {Value(function(w20801, "X", 1, {Value(K_110615)}, 2)), Value(0.0), Value(K_110615), Value((60.0 * K_110615)), Value((12.0 * K_110615))}), made(SHAPE(2784), {({ const Value t274182[] = {Value(door4_110610)}; call(G.clamp48_5759, undefined, t274182, uint32_t(1)); }), Value(sat_110611), get(c2_110600, NM(81), SITE(181970))})}; invoke(t274180, NM(339), SITE(181971), t274181, uint32_t(3)); }); });
return undefined;
}
// on 172705
Value w20823(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110718 = c[0]; Value n3_110719 = c[1]; 
return Value(({ Value t274390 = ({ const Value t274388[] = {get(c2_110718, NM(160), SITE(182090)), element(G.LOTS3_5796, n3_110719), add(element(G.LOTS3_5796, n3_110719), Value(0.16))}; call(G.st_5762, undefined, t274388, uint32_t(3)); }); (num(t274390) * (0.8 + (0.2 * num(({ const Value t274389[] = {get(c2_110718, NM(160), SITE(182091)), add(element(G.LOTS3_5796, n3_110719), Value(0.1)), add(element(G.LOTS3_5796, n3_110719), Value(1.3))}; call(G.st_5762, undefined, t274389, uint32_t(3)); }))))); }));
}
// function 174326
Value w21037(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double H6_111579 = num(c.fn->held_()[0]); const double W9_111578 = num(c.fn->held_()[1]); const double r_111580 = num(c.fn->held_()[2]); const Value q2_111570 = c.fn->held_()[3]; const Value tip2_111577 = c.fn->held_()[4]; const Value arm3_111571 = c.fn->held_()[5];  Value p5_111586 = c[0]; 
(void)({ const Value t276769 = p5_111586; ({ const Value t276770[] = {Value(0.0), Value(H6_111579), Value(W9_111578), Value(r_111580), TX(17459), G.INK19_5840, Value(0.002)}; invoke(t276769, NM(252), SITE(184007), t276770, uint32_t(7)); }); });
double n3_111587 = Jmin(20.0, std::ceil((num(get(q2_111570, NM(1451), SITE(184008))) / 250.0)));
if (less(tip2_111577, Value(0.5), 0)) {
{
(void)({ const Value t276771 = get(p5_111586, NM(7), SITE(184009)); invoke(t276771, NM(35), SITE(184010), nullptr, uint32_t(0)); });
(void)({ const Value t276772 = get(p5_111586, NM(7), SITE(184011)); invoke(t276772, NM(186), SITE(184012), nullptr, uint32_t(0)); });
(void)({ const Value t276773 = get(p5_111586, NM(7), SITE(184013)); ({ const Value t276774[] = {Value((-0.2)), Value((H6_111579 - 0.004)), Value(0.4), Value(0.4)}; invoke(t276773, NM(250), SITE(184014), t276774, uint32_t(4)); }); });
(void)({ const Value t276775 = get(p5_111586, NM(7), SITE(184015)); ({ const Value t276776[] = {Value(0.0), Value(H6_111579), Value((W9_111578 - 0.003)), Value((r_111580 - 0.002)), Value(0.0), Value(0.0), G.TAU83_5839}; invoke(t276775, NM(187), SITE(184016), t276776, uint32_t(7)); }); });
(void)({ const Value t276777 = get(p5_111586, NM(7), SITE(184017)); invoke(t276777, NM(322), SITE(184018), nullptr, uint32_t(0)); });
{ Box* i_111589 = box(Value(0.0));
for (bool t276778 = false;; t276778 = true) { if (t276778) { i_111589 = box(i_111589->v); (i_111589->v = Value((num(i_111589->v) + 1.0)));
 } if (!less(i_111589->v, Value(n3_111587), 0)) break;
(void)({ const Value t276779 = p5_111586; ({ const Value t276780[] = {Value(((num(({ const Value t276781[] = {Value(11.0), i_111589->v}; call(G.hash_260, undefined, t276781, uint32_t(2)); })) - 0.5) * 0.088)), Value(({ double t276783 = ((H6_111579 + 0.016) + (0.03 * num(({ const Value t276782[] = {Value(12.0), i_111589->v}; call(G.hash_260, undefined, t276782, uint32_t(2)); })))); (t276783 + (0.0016 * num(i_111589->v))); })), Value(function(w21038, "", 1, {Value(reinterpret_cast<uint64_t>(i_111589), 0), self}, 2)), Value(((num(({ const Value t276784[] = {Value(13.0), i_111589->v}; call(G.hash_260, undefined, t276784, uint32_t(2)); })) - 0.5) * 0.42))}; invoke(t276779, NM(463), SITE(184019), t276780, uint32_t(4)); }); });
} }
if (truthy(arm3_111571)) {
(void)({ const Value t276785 = self; ({ const Value t276786[] = {p5_111586, arm3_111571, Value((-G.TIN6_5849))}; invoke(t276785, NM(82), SITE(184020), t276786, uint32_t(3)); }); });
}
(void)({ const Value t276787 = get(p5_111586, NM(7), SITE(184021)); invoke(t276787, NM(40), SITE(184022), nullptr, uint32_t(0)); });
}
}
Value g_111588 = ({ const Value t276788 = p5_111586; ({ const Value t276789[] = {Value((-W9_111578)), Value(0.0), Value(W9_111578), Value(0.0), listed({Value(0.0), TX(17460)}), listed({Value(0.28), TX(17461)}), listed({Value(0.5), TX(17462)}), listed({Value(1.0), TX(17463)})}; invoke(t276788, NM(271), SITE(184023), t276789, uint32_t(8)); }); });
(void)({ const Value t276790 = get(p5_111586, NM(7), SITE(184024)); invoke(t276790, NM(186), SITE(184025), nullptr, uint32_t(0)); });
(void)({ const Value t276791 = get(p5_111586, NM(7), SITE(184026)); ({ const Value t276792[] = {Value((-W9_111578)), Value(H6_111579)}; invoke(t276791, NM(193), SITE(184027), t276792, uint32_t(2)); }); });
(void)({ const Value t276793 = get(p5_111586, NM(7), SITE(184028)); ({ const Value t276794[] = {Value(0.0), Value(H6_111579), Value(W9_111578), Value(r_111580), Value(0.0), Value(M_PI), Value(0.0), Value(false)}; invoke(t276793, NM(187), SITE(184029), t276794, uint32_t(8)); }); });
(void)({ const Value t276795 = get(p5_111586, NM(7), SITE(184030)); ({ const Value t276796[] = {Value(W9_111578), Value(0.008)}; invoke(t276795, NM(192), SITE(184031), t276796, uint32_t(2)); }); });
(void)({ const Value t276797 = get(p5_111586, NM(7), SITE(184032)); ({ const Value t276798[] = {Value(0.0), Value(0.008), Value(W9_111578), Value(0.008), Value(0.0), Value(0.0), Value((-M_PI)), Value(true)}; invoke(t276797, NM(187), SITE(184033), t276798, uint32_t(8)); }); });
(void)({ const Value t276799 = get(p5_111586, NM(7), SITE(184034)); invoke(t276799, NM(191), SITE(184035), nullptr, uint32_t(0)); });
(void)({ const Value t276800 = g_111588; set(get(p5_111586, NM(7), SITE(184036)), NM(27), t276800, SITE(184037)); t276800; });
(void)({ const Value t276801 = get(p5_111586, NM(7), SITE(184038)); invoke(t276801, NM(188), SITE(184039), nullptr, uint32_t(0)); });
(void)({ const Value t276802 = p5_111586; ({ const Value t276803[] = {Value(1.0), Value(0.002)}; invoke(t276802, NM(274), SITE(184040), t276803, uint32_t(2)); }); });
for (Walk t276804(listed({Value(0.016), Value((H6_111579 - 0.02))})); t276804.next();) { Value y_111591 = t276804.now();
(void)({ const Value t276805 = p5_111586; ({ const Value t276806[] = {listed({listed({Value(((-W9_111578) + 0.002)), y_111591}), listed({Value(((-W9_111578) * 0.5)), Value((num(y_111591) - 0.008))}), listed({Value(0.0), Value((num(y_111591) - 0.011))}), listed({Value((W9_111578 * 0.5)), Value((num(y_111591) - 0.008))}), listed({Value((W9_111578 - 0.002)), y_111591})}), TX(3936), Value(0.0032)}; invoke(t276805, NM(210), SITE(184041), t276806, uint32_t(3)); }); });
}
(void)({ const Value t276807 = p5_111586; ({ const Value t276808[] = {listed({listed({Value((-0.062)), Value(0.03)}), listed({Value(0.06), Value(0.026)}), listed({Value(0.062), Value(0.092)}), listed({Value((-0.06)), Value(0.096)})}), TX(4082), G.INK19_5840, Value(0.0013)}; invoke(t276807, NM(259), SITE(184042), t276808, uint32_t(4)); }); });
(void)({ const Value t276809[] = {p5_111586, TX(4170), Value((-0.05)), Value(0.048), Value(0.0162), TX(17376), Value(0.0024)}; call(G.hand3_5835, undefined, t276809, uint32_t(7)); });
(void)({ const Value t276810 = get(p5_111586, NM(7), SITE(184043)); invoke(t276810, NM(186), SITE(184044), nullptr, uint32_t(0)); });
(void)({ const Value t276811 = get(p5_111586, NM(7), SITE(184045)); ({ const Value t276812[] = {Value(0.0), Value(H6_111579), Value(W9_111578), Value(r_111580), Value(0.0), Value(M_PI), G.TAU83_5839, Value(false)}; invoke(t276811, NM(187), SITE(184046), t276812, uint32_t(8)); }); });
(void)({ const Value t276813 = TX(17464); set(get(p5_111586, NM(7), SITE(184047)), NM(185), t276813, SITE(184048)); t276813; });
(void)({ const double t276814 = 0.003; set(get(p5_111586, NM(7), SITE(184049)), NM(189), Value(t276814), SITE(184050)); t276814; });
(void)({ const Value t276815 = get(p5_111586, NM(7), SITE(184051)); invoke(t276815, NM(190), SITE(184052), nullptr, uint32_t(0)); });
if (less(tip2_111577, Value(0.5), 3)) {
{
(void)({ const Value t276816 = p5_111586; ({ const Value t276817[] = {Value(0.0), Value(H6_111579), Value(W9_111578), Value(r_111580), TX(17465), G.INK19_5840, Value(0.002)}; invoke(t276816, NM(252), SITE(184053), t276817, uint32_t(7)); }); });
(void)({ const Value t276818 = p5_111586; ({ const Value t276819[] = {Value(0.0), Value(H6_111579), Value((W9_111578 * 0.99)), Value(0.0), Value(0.0), G.INK19_5840, Value(0.001)}; invoke(t276818, NM(202), SITE(184054), t276819, uint32_t(7)); }); });
}
}
return undefined;
}
// burst 174650
Value w21071(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111759 = c[0]; Value u_111760 = c[1]; const Value t277220 = listOf(c[2]); Value at15_111761 = element(t277220, 0.0); Value a2_111762 = element(t277220, 1.0); Value b_111763 = element(t277220, 2.0); Value r_111764 = element(t277220, 3.0); Value col_111765 = element(t277220, 4.0); 
double n3_111766 = 38.0; Value c2_111767 = glue({TX(2494), col_111765, TX(22)});
if (less(u_111760, Value(0.5), 0)) {
(void)({ const Value t277221 = p_111759; ({ const Value t277222[] = {a2_111762, b_111763, Value(({ double t277223 = (num(r_111764) * 0.7); (t277223 * num(add(Value(0.4), u_111760))); })), col_111765, Value((0.5 * (1.0 - (num(u_111760) / 0.5))))}; invoke(t277221, NM(245), SITE(184296), t277222, uint32_t(5)); }); });
}
{ double i_111768 = 0.0;
for (; (i_111768 < n3_111766); (i_111768 = (i_111768 + 1.0))) {
{
double e_111769 = ({ double t277227 = ({ double t277225 = (i_111768 / n3_111766); (t277225 * num(G.TAU84_5864)); }); (t277227 + (num(({ const Value t277226[] = {Value(double(i32((num(at15_111761) * 10.0)) | i32(0.0))), Value(i_111768)}; call(G.hash_260, undefined, t277226, uint32_t(2)); })) * 0.2)); }); double v_111770 = (num(r_111764) * (0.62 + (0.42 * num(({ const Value t277228[] = {Value(51.0), Value(i_111768), Value(double(i32((num(at15_111761) * 10.0)) | i32(0.0)))}; call(G.hash_260, undefined, t277228, uint32_t(3)); }))))); double life_111771 = (1.35 + (0.7 * num(({ const Value t277229[] = {Value(52.0), Value(i_111768)}; call(G.hash_260, undefined, t277229, uint32_t(2)); })))); double q2_111772 = (num(u_111760) / life_111771);
if ((q2_111772 >= 1.0)) {
continue;
}

(void)({ const Value t277230 = p_111759; ({ const Value t277231[] = {Value(Jpow((1.0 - q2_111772), 0.8)), Value(function(w21073, "", 1, {u_111760, c2_111767, a2_111762, Value(e_111769), Value(v_111770), b_111763}, 2))}; invoke(t277230, NM(1129), SITE(184297), t277231, uint32_t(2)); }); });
}
} }
return undefined;
}
// live 175174
Value w21141(const Call& c) { Globals& G = *now_; (void)c;     Value p_112069 = c[0]; Value t_112070 = c[1]; 
double f3_112071 = ({ double t277932 = (0.05 * num(({ const Value t277931[] = {Value((num(t_112070) * 2.3))}; call(G.sin9_5892, undefined, t277931, uint32_t(1)); }))); (t277932 * (less(t_112070, Value(6.0), 0) ? 1.0 : 0.0)); });
(void)({ const Value t277933 = p_112069; ({ const Value t277934[] = {Value(2.13), Value(0.96), Value(function(w21142, "", 1, {Value(f3_112071)}, 2)), Value((-0.02))}; invoke(t277933, NM(463), SITE(184625), t277934, uint32_t(4)); }); });
(void)({ const Value t277935[] = {p_112069, t_112070, TX(2967), listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.5), Value(3.72)}), listed({Value(9.0), Value(3.72)})}), ({ Obj* t277936 = object(3); t277936->put(NM(152), Value((-1.0))); t277936->put(NM(151), (less(t_112070, Value(4.0), 0) ? TX(88) : TX(817))); copyInto(t277936, (less(t_112070, Value(4.0), 1) ? made(SHAPE(927), {made(SHAPE(2663), {listed({({ const Value t277937[] = {Value(0.1), Value(0.5), ({ const Value t277938[] = {t_112070, Value(4.0), Value(4.5)}; call(G.st3_5844, undefined, t277938, uint32_t(3)); })}; call(G.mix38_5889, undefined, t277937, uint32_t(3)); }), ({ const Value t277939[] = {Value((-0.4)), Value((-0.22)), ({ const Value t277940[] = {t_112070, Value(4.0), Value(4.5)}; call(G.st3_5844, undefined, t277940, uint32_t(3)); })}; call(G.mix38_5889, undefined, t277939, uint32_t(3)); })}), Value(0.12)})}) : Value(0.0))); Value{t277936}; })}; call(G.walk4_5898, undefined, t277935, uint32_t(5)); });
return undefined;
}
// function 175227
Value w21154(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112080 = c.fn->held_()[0];  Value p2_112090 = c[0]; 
(void)({ const Value t277993[] = {p2_112090}; call(G.bench_1815, undefined, t277993, uint32_t(1)); });
(void)({ const Value t277994 = p2_112090; ({ const Value t277995[] = {Value(0.5), Value(0.88), Value(function(w21155, "", 1, {q2_112080}, 2)), Value(0.0), Value(0.72)}; invoke(t277994, NM(463), SITE(184648), t277995, uint32_t(5)); }); });
(void)({ const Value t277996 = p2_112090; ({ const Value t277997[] = {Value(1.2), Value(0.88), Value(function(w21156, "", 1, {}, 2))}; invoke(t277996, NM(463), SITE(184649), t277997, uint32_t(3)); }); });
return undefined;
}
// function 175715
Value w21238(const Call& c) { (void)c;     Value p2_112302 = c[0]; 
return ({ const Value t278566 = p2_112302; ({ const Value t278567[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.3), Value(0.0)})}), TX(17670), Value(0.06)}; invoke(t278566, NM(210), SITE(184879), t278567, uint32_t(3)); }); });
}
// shows3 176084
Value w21298(const Call& c) { Globals& G = *now_; (void)c;     Value k_112459 = c[0]; 
return Value((equal(k_112459, TX(2850)) || !!truthy(element(G.SHOW2_5923, k_112459))));
}
// function 176572
Value w21349(const Call& c) { (void)c;     Value p2_112686 = c[0]; 
(void)({ const Value t279450 = p2_112686; ({ const Value t279451[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.2)}), listed({Value((-0.01)), Value(0.34)})}), TX(17808), Value(0.02)}; invoke(t279450, NM(210), SITE(185313), t279451, uint32_t(3)); }); });
for (Walk t279452(listed({listed({Value(0.01), Value(0.08), Value(1.0)}), listed({Value(0.02), Value(0.14), Value((-1.0))}), listed({Value(0.015), Value(0.2), Value(1.0)})})); t279452.next();) { const Value t279453 = listOf(t279452.now()); Value x_112687 = element(t279453, 0.0); Value y_112688 = element(t279453, 1.0); Value d_112689 = element(t279453, 2.0);
(void)({ const Value t279454 = p2_112686; ({ const Value t279455[] = {listed({listed({x_112687, y_112688}), listed({add(x_112687, Value((num(d_112689) * 0.11))), add(y_112688, Value(0.05))}), listed({add(x_112687, Value((num(d_112689) * 0.05))), add(y_112688, Value(0.01))}), listed({add(x_112687, Value((num(d_112689) * 0.1))), Value((num(y_112688) - 0.01))})}), TX(17809)}; invoke(t279454, NM(259), SITE(185314), t279455, uint32_t(2)); }); });
}
(void)({ const Value t279456 = p2_112686; ({ const Value t279457[] = {Value((-0.01)), Value(0.36), Value(0.034), TX(17809)}; invoke(t279456, NM(150), SITE(185315), t279457, uint32_t(4)); }); });
(void)({ const Value t279458 = p2_112686; ({ const Value t279459[] = {listed({listed({Value((-0.05)), Value(0.38)}), listed({Value(0.03), Value(0.38)}), listed({Value(0.05), Value(0.45)}), listed({Value(0.01), Value(0.42)}), listed({Value((-0.01)), Value(0.47)}), listed({Value((-0.03)), Value(0.42)}), listed({Value((-0.07)), Value(0.45)})}), TX(17810)}; invoke(t279458, NM(259), SITE(185316), t279459, uint32_t(2)); }); });
return undefined;
}
// function 176923
Value w21409(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112850 = c.fn->held_()[0];  Value p2_112860 = c[0]; 
(void)({ const Value t279966 = p2_112860; ({ const Value t279967[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.24), TX(4476), G.INK22_5942, Value(0.002), Value(0.0015)}; invoke(t279966, NM(165), SITE(185579), t279967, uint32_t(8)); }); });
(void)({ const Value t279968 = p2_112860; ({ const Value t279969[] = {Value(0.015), Value(0.04), Value(0.27), Value(0.185), ({ const Value t279970 = p2_112860; ({ const Value t279971[] = {Value(0.0), Value(0.04), Value(0.0), Value(0.225), listed({Value(0.0), TX(17844)}), listed({Value(0.4), TX(17897)}), listed({Value(1.0), TX(17898)})}; invoke(t279970, NM(271), SITE(185580), t279971, uint32_t(7)); }); }), Value(0.0)}; invoke(t279968, NM(165), SITE(185581), t279969, uint32_t(6)); }); });
(void)({ const Value t279972 = p2_112860; ({ const Value t279973[] = {Value(0.15), Value(0.055), Value(function(w21410, "", 1, {q2_112850}, 2))}; invoke(t279972, NM(463), SITE(185582), t279973, uint32_t(3)); }); });
(void)({ const Value t279974[] = {p2_112860, Value(0.15), Value(0.225), TX(17805)}; call(G.magnet_5987, undefined, t279974, uint32_t(4)); });
return undefined;
}
// dawn 177471
Value w21506(const Call& c) { (void)c;      
return f6363(0.0);
}
// live 178217
Value w21650(const Call& c) { Globals& G = *now_; (void)c;     Value p_113525 = c[0]; Value t_113526 = c[1]; Value q3_113527 = c[2]; 
double y_113528 = (num(get(q3_113527, NM(227), SITE(186410))) / 2.0);
{ double i_113529 = 0.0;
for (; (i_113529 < 16.0); (i_113529 = (i_113529 + 1.0))) {
{
double a2_113530 = ((-0.04) + (i_113529 * 0.062)); double b_113531 = (((y_113528 + 0.22) + (0.012 * num(({ const Value t281840[] = {Value((i_113529 * 1.7))}; call(G.sin11_5945, undefined, t281840, uint32_t(1)); })))) - (((a2_113530 > 0.4) && (a2_113530 < 0.56)) ? 0.0 : 0.0));
(void)({ const Value t281841 = p_113525; ({ const Value t281842[] = {Value(a2_113530), Value(b_113531), Value(0.036), Value((truthy(Jmod(i_113529, 2.0)) ? 0.008 : 0.015)), Value(0.0), G.INK22_5942, Value(0.013)}; invoke(t281841, NM(252), SITE(186411), t281842, uint32_t(7)); }); });
(void)({ const Value t281843 = p_113525; ({ const Value t281844[] = {Value(a2_113530), Value(b_113531), Value(0.036), Value((truthy(Jmod(i_113529, 2.0)) ? 0.008 : 0.015)), Value(0.0), TX(4128), Value(0.008)}; invoke(t281843, NM(252), SITE(186412), t281844, uint32_t(7)); }); });
}
} }
(void)({ double t281847 = (0.72 - (0.02 * num(({ const Value t281845[] = {q3_113527, t_113526, Value(0.4), Value(1.2)}; call(G.since_5990, undefined, t281845, uint32_t(4)); })))); f6351(p_113525, TX(817), Value(t281847), Value((y_113528 - 0.09)), Value((-0.42)), 1.0, ({ Obj* t281846 = object(2); copyInto(t281846, get(G.CUFF_5994, NM(3992), SITE(186413))); t281846->put(NM(152), Value((-1.0))); Value{t281846}; })); });
(void)({ const Value t281848 = p_113525; ({ const Value t281849[] = {Value((0.18 + (0.02 * num(({ const Value t281850[] = {Value((num(t_113526) * 0.4))}; call(G.sin11_5945, undefined, t281850, uint32_t(1)); }))))), Value((y_113528 - 0.2)), Value(0.008), Value(0.005), TX(5448), Value(0.0)}; invoke(t281848, NM(252), SITE(186414), t281849, uint32_t(6)); }); });
return undefined;
}
// live 178519
Value w21712(const Call& c) { Globals& G = *now_; (void)c;     Value p_113720 = c[0]; Value t_113721 = c[1]; Value q3_113722 = c[2]; 
Value e_113723 = ({ Value t282283; t282283 = ({ const Value t282286 = ({ const Value t282285 = ({ const Value t282284 = get(q3_113722, NM(334), SITE(186615)); if (t282284.none()) goto L282282; get(t282284, NM(78), SITE(186616)); }); if (t282285.none()) goto L282282; get(t282285, NM(2064), SITE(186617)); }); if (t282286.none()) goto L282282; get(t282286, NM(76), SITE(186618)); }); L282282: t282283; }); bool car3_113724 = (!equal(e_113723, TX(3049)) && !equal(e_113723, TX(2487)));
(void)({ double t282292 = (num(({ const Value t282287[] = {q3_113722, Value(1.25)}; call(G.pit2_5989, undefined, t282287, uint32_t(2)); })) - (car3_113724 ? 0.08 : 0.02)); f6343(p_113720, TX(2544), 0.62, Value(t282292), 1.25, made(SHAPE(2936), {t_113721, TX(1269), listed({Value(0.22), Value((-0.34))}), Value(function(w21713, "what", 2, {}, 2)), ({ const Value t282288 = q3_113722; ({ const Value t282289[] = {TX(2544), t_113721}; invoke(t282288, NM(2359), SITE(186619), t282289, uint32_t(2)); }); }), TX(4734), Value((truthy(get(q3_113722, NM(1066), SITE(186620))) ? 1.2 : 0.6)), (truthy(({ const Value t282291 = get(q3_113722, NM(1066), SITE(186621)); !truthy(t282291) ? t282291 : Value(less(({ const Value t282290[] = {q3_113722, t_113721}; call(G.now3_5991, undefined, t282290, uint32_t(2)); }), Value(2.4), 0)); })) ? TX(4714) : TX(2)), Value((truthy(get(q3_113722, NM(1066), SITE(186622))) ? (-0.08) : 0.0))})); });
(void)({ const Value t282293[] = {p_113720, t_113721, Value(1.0), Value((num(({ const Value t282294[] = {q3_113722, Value(1.25)}; call(G.pit2_5989, undefined, t282294, uint32_t(2)); })) - 0.3)), Value(3.0)}; call(G.steam3_5905, undefined, t282293, uint32_t(5)); });
if (car3_113724) {
{
(void)({ const Value t282295 = p_113720; ({ const Value t282296[] = {Value((-0.1)), Value((-0.1)), Value(2.0), Value((num(get(q3_113722, NM(227), SITE(186623))) * 0.15)), TX(18197), G.INK22_5942, Value(0.0), Value(0.004)}; invoke(t282295, NM(165), SITE(186624), t282296, uint32_t(8)); }); });
(void)({ const Value t282297 = p_113720; ({ const Value t282298[] = {Value((-0.1)), Value(((num(get(q3_113722, NM(227), SITE(186625))) * 0.15) - 0.12)), Value(2.0), Value(0.014), TX(4561), Value(0.0)}; invoke(t282297, NM(165), SITE(186626), t282298, uint32_t(6)); }); });
(void)({ const Value t282299 = p_113720; ({ const Value t282300[] = {Value((-0.1)), Value((num(get(q3_113722, NM(227), SITE(186627))) - 0.05)), Value(2.0), Value(0.2), TX(18197), G.INK22_5942, Value(0.0), Value(0.004)}; invoke(t282299, NM(165), SITE(186628), t282300, uint32_t(8)); }); });
}
}
return undefined;
}
// function 179632
Value w21945(const Call& c) { (void)c;     Value l_114243 = c[0]; Value k_114244 = c[1]; 
return glue({TX(2789), add(k_114244, Value(1.0)), TX(2790), (equal(get(l_114243, NM(1161), SITE(188674)), TX(3423)) ? TX(16060) : TX(18563)), (truthy(get(l_114243, NM(2134), SITE(188677))) ? glue({TX(18564), ({ const Value t284270 = get(l_114243, NM(2134), SITE(188675)); ({ const Value t284271[] = {Value(2.0)}; invoke(t284270, NM(201), SITE(188676), t284271, uint32_t(1)); }); })}) : TX(2)), (less(get(l_114243, NM(1510), SITE(188678)), Value(0.0), 0) ? TX(18565) : TX(2)), TX(2790), (looseEqual(get(l_114243, NM(2132), SITE(188681)), null) ? TX(3505) : ({ const Value t284272 = get(l_114243, NM(2132), SITE(188679)); ({ const Value t284273[] = {Value(3.0)}; invoke(t284272, NM(201), SITE(188680), t284273, uint32_t(1)); }); })), TX(2791)});
}
// function 179654
Value w21966(const Call& c) { (void)c;     Value g_114285 = c[0]; 
return Value(equal(get(g_114285, NM(91), SITE(188819)), TX(16135)));
}
// function 181064
Value w22126(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6190 = Value(0.0));
(void)({ const Value t285538[] = {Value(true)}; call(G.crank6_6204, undefined, t285538, uint32_t(1)); });
return undefined;
}
// function 181254
Value w22175(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285687[] = {Value(1.0)}; call(G.next2_6223, undefined, t285687, uint32_t(1)); });
}
// learn2 181743
Value w22315(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t286461 = get(G.body2_6032, NM(18), SITE(190709)); ({ const Value t286462[] = {TX(19161), Value(({ Value t286465 = ({ const Value t286463 = G.store4_4797; ({ const Value t286464[] = {TX(5013), Value(0.0)}; invoke(t286463, NM(203), SITE(190710), t286464, uint32_t(2)); }); }); less(t286465, Value(G.LEARN_6314), 0); }))}; invoke(t286461, NM(19), SITE(190711), t286462, uint32_t(2)); }); });
}
// function 182201
Value w22388(const Call& c) { Globals& G = *now_; (void)c;     Value e_114836 = c[0]; 
if (truthy(({ const bool t286986 = equal(G.sheet9_6262, TX(3262)); !t286986 ? Value(t286986) : ({ const Value t286984 = get(e_114836, NM(3659), SITE(191133)); ({ const Value t286985[] = {TX(19197)}; invoke(t286984, NM(3660), SITE(191134), t286985, uint32_t(1)); }); }); }))) {
(void)f6420(G.sheet9_6262, undefined);
}
return undefined;
}
// covered 182411
Value w22425(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(G.sheet9_6262));
}
void endOf40() {}
extern const Place PLACES40[] = {{(const void*)w21, "roadshape.js:68 function"},
{(const void*)w103, "leafwork.js:35 function"},
{(const void*)w280, "window.js:9 function"},
{(const void*)f288, "window.js:21 man4"},
{(const void*)f520, "carforms.js:383 patch"},
{(const void*)w556, "carpipes.js:26 function"},
{(const void*)w592, "carart.js:1236 closePath"},
{(const void*)f700, "roadfine.js:65 bone2"},
{(const void*)f729, "roadcars.js:170 officer"},
{(const void*)w809, "figure.js:207 cone"},
{(const void*)w835, "figure.js:211 book"},
{(const void*)f1051, "stationkinds.js:155 slabPosts"},
{(const void*)w1193, "stationlocal.js:70 function"},
{(const void*)w1197, "stationlocal.js:71 function"},
{(const void*)g1220, "stationlocal.js:89 function"}, {(const void*)w1220, "stationlocal.js:89 function"},
{(const void*)w1262, "stationlocal.js:120 guest"},
{(const void*)w1283, "stationlocal.js:126 function"},
{(const void*)w1416, "stationwild.js:39 function"},
{(const void*)w1498, "stationwild.js:65 function"},
{(const void*)w1529, "stationrest.js:54 function"},
{(const void*)w1539, "stationrest.js:58 function"},
{(const void*)w1717, "stationmoon.js:35 function"},
{(const void*)f1919, "groundwork.js:11 low9"},
{(const void*)f2048, "light.js:107 up6"},
{(const void*)f2099, "roadview.js:281 lane_"},
{(const void*)f2109, "roadview.js:367 at15"},
{(const void*)f2119, "roadview.js:380 still12"},
{(const void*)w2157, "roadview.js:429 function"},
{(const void*)f2259, "roadview.js:608 jag"},
{(const void*)w2415, "roadview.js:295 function"},
{(const void*)f2523, "alpsland.js:50 sun"},
{(const void*)f2532, "alpsland.js:77 fronts3"}, {(const void*)w2532, "alpsland.js:77 fronts3"},
{(const void*)f2598, "nevadaview.js:319 porch"},
{(const void*)w2651, "nevadaland.js:126 r"},
{(const void*)f2757, "africahouses.js:33 fire2"},
{(const void*)f2876, "asiaview.js:125 put7"},
{(const void*)f2967, "asiaplaces.js:110 block4"},
{(const void*)w2985, "asiaplaces.js:139 function"},
{(const void*)w3016, "africaplaces.js:97 function"},
{(const void*)f3030, "africaplaces.js:115 fronts9"}, {(const void*)w3030, "africaplaces.js:115 fronts9"},
{(const void*)w3064, "floridaview.js:217 function"},
{(const void*)f3129, "floridaplaces.js:122 p"},
{(const void*)w3135, "floridaplaces.js:133 function"},
{(const void*)w3171, "moonlock.js:80 function"},
{(const void*)f3173, "moonplace.js:50 roofAt"},
{(const void*)f3198, "mooncity.js:35 mirror5"},
{(const void*)f3310, "mooncity.js:172 garden"},
{(const void*)f3341, "mooncity.js:199 lining"},
{(const void*)f3447, "moonlockview.js:110 lockAir"},
{(const void*)f3501, "dreamview.js:97 at15"},
{(const void*)f3701, "japantowns.js:25 shrine2"},
{(const void*)w3752, "japansights.js:86 function"},
{(const void*)f3795, "stamps.js:64 walls"},
{(const void*)w3851, "gorge.js:24 function"},
{(const void*)w3972, "earth.js:85 function"},
{(const void*)f4001, "earth.js:114 grass3"},
{(const void*)f4003, "earth.js:117 N35"},
{(const void*)f4034, "roofs.js:151 run9"},
{(const void*)w4167, "sites.js:335 function"},
{(const void*)w4169, "sites.js:338 function"},
{(const void*)w4171, "sites.js:341 function"},
{(const void*)f4358, "form3.js:134 uv"}, {(const void*)w4358, "form3.js:134 uv"},
{(const void*)f4478, "storypeople.js:8 people6"},
{(const void*)w4641, "wetland.js:24 function"},
{(const void*)w4655, "wetland.js:17 function"},
{(const void*)w4672, "skin.js:15 function"},
{(const void*)w4693, "skin.js:26 function"},
{(const void*)f4955, "traffic.js:520 fend"},
{(const void*)w4999, "moonview.js:38 function"},
{(const void*)f5050, "fork.js:12 fork"},
{(const void*)w5120, "ground.js:28 function"},
{(const void*)w5135, "rival.js:23 function"},
{(const void*)w5261, "builder.js:56 dream"},
{(const void*)f5319, "story.js:552 after"}, {(const void*)w5319, "story.js:552 after"},
{(const void*)f5487, "career.js:795 crash"},
{(const void*)w5549, "career.js:924 function"},
{(const void*)f5581, "shopcal.js:10 floor9"},
{(const void*)w5622, "shoprudy.js:35 function"},
{(const void*)w5712, "shopunder.js:47 function"},
{(const void*)w5722, "shopollie.js:55 function"},
{(const void*)w5901, "shophome.js:109 function"},
{(const void*)w5939, "shopshed.js:130 function"},
{(const void*)w5988, "shopshed.js:201 function"},
{(const void*)w5993, "shopshed.js:208 fx"},
{(const void*)f5995, "shopshed.js:214 cooks"}, {(const void*)w5995, "shopshed.js:214 cooks"},
{(const void*)w6017, "shopshed.js:233 fx"},
{(const void*)f6019, "shopshed.js:237 x"},
{(const void*)w6032, "shopshed.js:254 function"},
{(const void*)w6196, "shopacts.js:133 function"},
{(const void*)w6208, "shopacts.js:158 at"},
{(const void*)w6287, "shopbig.js:12 function"},
{(const void*)w6291, "shopbig.js:17 fx"},
{(const void*)w6338, "tin.js:23 go4"},
{(const void*)f6366, "main.js:19 byPlace"},
{(const void*)f6434, "main.js:521 fuelOff"},
{(const void*)w6481, "clocks.js:1 large"},
{(const void*)w6513, "draw.js:44 constructor"},
{(const void*)w6528, "draw.js:91 clear"},
{(const void*)w6534, "draw.js:114 read"},
{(const void*)w6541, "draw.js:120 function"},
{(const void*)w6649, "draw.js:314 function"},
{(const void*)w6729, "dials2.js:110 function"},
{(const void*)w6750, "dials2.js:176 back"},
{(const void*)w6767, "dials2.js:220 function"},
{(const void*)w6774, "dials2.js:235 back"},
{(const void*)w6784, "dials2.js:264 function"},
{(const void*)w6804, "dials2.js:320 max"},
{(const void*)w6846, "dials2.js:411 function"},
{(const void*)w7014, "dials.js:289 live"},
{(const void*)w7066, "dials.js:390 q2"},
{(const void*)w7296, "clocks.js:277 dial"},
{(const void*)w7330, "report.js:17 function"},
{(const void*)w7527, "shadows.js:10 function"},
{(const void*)w7556, "form.js:10 flush"},
{(const void*)w7754, "slabs.js:4 function"},
{(const void*)w7826, "germanystation.js:38 function"},
{(const void*)w7841, "germanystation.js:70 shop"},
{(const void*)w7844, "germanystation.js:71 function"},
{(const void*)f7899, "alpsview.js:63 green4"}, {(const void*)w7899, "alpsview.js:63 green4"},
{(const void*)w7930, "alpsview.js:102 fences"},
{(const void*)w7937, "alpsview.js:130 cows"},
{(const void*)w7998, "germanysights.js:33 function"},
{(const void*)w8067, "germanysights.js:175 function"},
{(const void*)w8069, "germanysights.js:180 function"},
{(const void*)w8215, "germanylittles.js:63 canoes"},
{(const void*)w8242, "germanylittles.js:103 function"},
{(const void*)w8288, "meadow.js:8 lushOf"},
{(const void*)w8310, "loads.js:17 bx"},
{(const void*)w8412, "carart.js:1268 lineTo"},
{(const void*)w8442, "carart.js:1332 function"},
{(const void*)w8513, "roadhorn.js:10 rush"},
{(const void*)w8675, "roadroom.js:42 find"},
{(const void*)w8725, "roadhand.js:73 between"},
{(const void*)w8747, "roadround.js:12 last"},
{(const void*)w8905, "figure.js:78 punch"},
{(const void*)w9003, "wildkin.js:92 function"},
{(const void*)w9006, "wildkin.js:137 monkeyWalk"},
{(const void*)w9035, "roadside.js:28 constructor"},
{(const void*)w9044, "roadside.js:48 function"},
{(const void*)w9059, "roadside.js:78 tracks"},
{(const void*)w9100, "moonsuit.js:16 DRESS"},
{(const void*)w9106, "stationroom.js:5 clamp6"},
{(const void*)w9119, "stationroom.js:24 function"},
{(const void*)f9133, "stationroom.js:47 inside12"},
{(const void*)w9239, "roadstop.js:164 function"},
{(const void*)w9261, "restplace.js:73 lid"},
{(const void*)w9403, "stationplays.js:121 function"},
{(const void*)w9432, "stationlife.js:26 life"},
{(const void*)g9441, "stationlife.js:49 do"}, {(const void*)w9441, "stationlife.js:49 do"},
{(const void*)w9464, "stationlife.js:88 function"},
{(const void*)w9495, "stationlife.js:112 function"},
{(const void*)w9499, "stationlife.js:125 constructor"},
{(const void*)w9675, "roadsky.js:47 startle"},
{(const void*)w9716, "roadherd.js:52 function"},
{(const void*)w9733, "shopwrecks.js:1 plane"},
{(const void*)w9800, "roadage.js:44 worn2"},
{(const void*)w9817, "roadage.js:56 section"},
{(const void*)w10030, "weather.js:89 course"},
{(const void*)w10067, "wild.js:15 when"},
{(const void*)w10079, "wild.js:39 launch"},
{(const void*)w10182, "weatherview.js:89 function"},
{(const void*)w10253, "shopthings.js:60 creeper"},
{(const void*)w10316, "shopthings.js:138 function"},
{(const void*)f10676, "alpsland.js:14 hill2"},
{(const void*)w10776, "alpslittles.js:47 flagthrower"},
{(const void*)w10817, "alps.js:45 function"},
{(const void*)w10819, "alps.js:65 cypress"},
{(const void*)w10844, "nevadaview.js:14 lines"},
{(const void*)w10911, "nevadaview.js:216 drivein"},
{(const void*)w10928, "nevadaview.js:238 freight"},
{(const void*)w10973, "nevadaview.js:290 devil"},
{(const void*)w11012, "nevadaland.js:17 badlands"},
{(const void*)w11043, "nevadaland.js:102 lightLine"},
{(const void*)w11235, "nevadasights.js:128 function"},
{(const void*)w11305, "nevadalittles.js:40 sunkcar"},
{(const void*)w11385, "nevadalittles.js:138 function"},
{(const void*)w11387, "nevadalittles.js:141 haultruck"},
{(const void*)w11482, "nevadacity.js:114 function"},
{(const void*)w11573, "africahouses.js:7 window2"},
{(const void*)w11637, "africalittles.js:54 crocs"},
{(const void*)w11643, "africalittles.js:59 walkers"},
{(const void*)w11701, "africaview.js:18 function"},
{(const void*)f11713, "africaview.js:30 herd"},
{(const void*)w11746, "africaview.js:58 market"},
{(const void*)w11883, "africamarket.js:77 function"},
{(const void*)w11927, "asiaview.js:49 fern"},
{(const void*)w12105, "asiaplaces.js:157 caverock"},
{(const void*)w12249, "africaplaces.js:152 kasbah"},
{(const void*)w12279, "africaplaces.js:184 function"},
{(const void*)w12355, "africa.js:75 species"},
{(const void*)w12374, "africa.js:142 species"},
{(const void*)w12390, "asiabazaar.js:9 function"},
{(const void*)w12544, "floridaview.js:46 add4"},
{(const void*)f12569, "floridaview.js:155 q2"},
{(const void*)w12622, "floridaview.js:223 parasol2"},
{(const void*)w12821, "floridaplaces.js:226 function"},
{(const void*)w12869, "floridaplaces.js:278 function"},
{(const void*)w12960, "florida.js:76 function"},
{(const void*)w13005, "moonplace.js:11 function"},
{(const void*)w13055, "moonstamp.js:58 drum"},
{(const void*)w13306, "moonlockview.js:125 bystander"},
{(const void*)w13333, "moonsights.js:58 lonesuit"},
{(const void*)w13380, "dreamview.js:15 function"},
{(const void*)w13451, "dream.js:14 polar"},
{(const void*)w13510, "japankit.js:82 function"},
{(const void*)w13556, "japantokyo.js:10 lookAt2"},
{(const void*)f13563, "japantokyo.js:22 y"},
{(const void*)w13597, "japantokyo.js:163 villa"},
{(const void*)w13614, "japantowns.js:37 function"},
{(const void*)w13729, "japanlittles.js:19 at8"},
{(const void*)w13732, "japanlittles.js:25 walkers3"},
{(const void*)w13796, "japanlittles.js:95 streetsign"},
{(const void*)w14007, "coarse.js:10 cross2"},
{(const void*)f14076, "roofs.js:61 g2"},
{(const void*)w14089, "roofs.js:72 function"},
{(const void*)w14093, "roofs.js:106 store"},
{(const void*)w14326, "sites.js:229 function"},
{(const void*)f14409, "close.js:23 now4"},
{(const void*)w14421, "moon.js:4 mixc10"},
{(const void*)w14423, "moon.js:8 fogAt"},
{(const void*)w14446, "moon.js:42 leave"},
{(const void*)f14471, "moon.js:69 glowed"},
{(const void*)w14477, "moon.js:74 function"},
{(const void*)w14482, "moon.js:74 function"},
{(const void*)f14555, "moon.js:135 D10"},
{(const void*)w14559, "moon.js:139 function"},
{(const void*)w14562, "moon.js:139 function"},
{(const void*)w14750, "meet.js:1 MID"},
{(const void*)w14759, "meet.js:1 clocks"},
{(const void*)w14880, "scene.js:63 lowOf"},
{(const void*)w14963, "scene.js:193 function"},
{(const void*)w15058, "scene.js:280 function"},
{(const void*)w15233, "pen.js:23 css"},
{(const void*)w15238, "pen.js:26 line"},
{(const void*)w15277, "solid.js:158 function"},
{(const void*)w15314, "traffic.js:90 back"},
{(const void*)w15331, "traffic.js:128 lid"},
{(const void*)w15366, "traffic.js:194 first"},
{(const void*)w15419, "traffic.js:287 first"},
{(const void*)w15473, "traffic.js:399 face"},
{(const void*)w15531, "traffic.js:488 slim2"},
{(const void*)w15554, "traffic.js:527 function"},
{(const void*)w15574, "traffic.js:562 front"},
{(const void*)w15595, "traffic.js:610 lid"},
{(const void*)w15644, "traffic.js:668 back"},
{(const void*)w15665, "eight.js:13 m"},
{(const void*)w15803, "young.js:372 draw"},
{(const void*)w15956, "icons.js:239 draw"},
{(const void*)f15963, "icons.js:309 p"},
{(const void*)w16183, "hoods.js:79 draw"},
{(const void*)w16250, "out.js:36 at10"},
{(const void*)w16484, "others.js:53 function"},
{(const void*)w16584, "view.js:75 function"},
{(const void*)w16629, "view.js:163 function"},
{(const void*)w16672, "room.js:41 roll"},
{(const void*)w16836, "glass.js:3 css7"},
{(const void*)w16887, "scene.js:129 waveBoth"},
{(const void*)w16902, "scene.js:144 gap"},
{(const void*)w17018, "scene.js:605 function"},
{(const void*)w17043, "scene.js:654 truck"},
{(const void*)w17107, "ride.js:14 end"},
{(const void*)w17132, "ride.js:57 ahead"},
{(const void*)w17211, "profile.js:4 pre"},
{(const void*)w17243, "garage.js:30 swipe"},
{(const void*)w17307, "crowd.js:32 constructor"},
{(const void*)w17317, "crowd.js:67 function"},
{(const void*)w17325, "crowd.js:130 alarm"},
{(const void*)f17344, "crowd.js:203 ease26"},
{(const void*)f17390, "crowd.js:271 G17"},
{(const void*)w17439, "surroundlife.js:35 function"},
{(const void*)w17472, "surroundlife.js:70 function"},
{(const void*)w17587, "surroundlife.js:192 function"},
{(const void*)w17588, "surroundlife.js:193 function"},
{(const void*)w17649, "surround.js:46 function"},
{(const void*)w17670, "surround.js:67 function"},
{(const void*)w17748, "surround.js:150 function"},
{(const void*)w17784, "surround.js:177 clear"},
{(const void*)f17939, "station.js:162 F7"},
{(const void*)g17994, "radio.js:47 play"}, {(const void*)w17994, "radio.js:47 play"},
{(const void*)w17996, "radio.js:52 build"},
{(const void*)w18043, "announcer.js:69 news"},
{(const void*)w18111, "announcer.js:128 function"},
{(const void*)w18233, "venue.js:93 clouds"},
{(const void*)f18261, "venue.js:123 lane3"},
{(const void*)w18264, "venue.js:127 function"},
{(const void*)w18328, "roaddock.js:56 past"},
{(const void*)w18336, "roadaid.js:40 constructor"},
{(const void*)w18405, "tour.js:101 grips"},
{(const void*)w18554, "hello.js:60 hints"},
{(const void*)w18614, "rumble.js:35 function"},
{(const void*)w18951, "career.js:146 SATURDAY"},
{(const void*)w19105, "career.js:489 ok"},
{(const void*)w19143, "career.js:499 function"},
{(const void*)w19182, "career.js:553 testdrive"},
{(const void*)w19369, "career.js:967 function"},
{(const void*)w19383, "career.js:998 road"},
{(const void*)w19387, "career.js:999 function"},
{(const void*)w19403, "career.js:1006 function"},
{(const void*)w19426, "career.js:1016 function"},
{(const void*)w19452, "career.js:1031 function"},
{(const void*)w19477, "career.js:1047 function"},
{(const void*)w19583, "shoprudy.js:61 function"},
{(const void*)w19654, "shopmarta.js:35 function"},
{(const void*)w19740, "shopunder.js:23 function"},
{(const void*)w19856, "shopollie.js:180 at"},
{(const void*)w19862, "shopollie.js:181 function"},
{(const void*)w19879, "shopollie.js:185 function"},
{(const void*)w19939, "shopdrive.js:6 function"},
{(const void*)w19956, "shopdrive.js:61 function"},
{(const void*)w19971, "shopdrive.js:67 function"},
{(const void*)w20071, "shophome.js:131 function"},
{(const void*)w20132, "shopshed.js:48 function"},
{(const void*)w20158, "shopshed.js:66 key"},
{(const void*)w20163, "shopshed.js:72 function"},
{(const void*)w20175, "shopshed.js:87 wreck2"},
{(const void*)w20206, "shopshed.js:113 play"},
{(const void*)w20218, "shopshed.js:154 ghost"},
{(const void*)w20221, "shopshed.js:156 function"},
{(const void*)w20291, "shoplife.js:20 function"},
{(const void*)w20294, "shoplife.js:21 function"},
{(const void*)w20327, "shoplife.js:29 at"},
{(const void*)w20366, "shoplife.js:41 at"},
{(const void*)w20369, "shoplife.js:43 function"},
{(const void*)w20406, "shoplife.js:57 function"},
{(const void*)w20414, "shoplife.js:68 wetOf"},
{(const void*)w20452, "shopsound.js:23 duck"},
{(const void*)w20604, "shopview.js:18 hold"},
{(const void*)w20658, "shopdeal.js:43 back"},
{(const void*)w20707, "shopbig.js:47 function"},
{(const void*)w20719, "shopbig.js:62 late"},
{(const void*)w20737, "shopfilm.js:37 now"},
{(const void*)w20771, "firstplaces.js:17 pools4"},
{(const void*)w20778, "firstplaces.js:29 cam"},
{(const void*)w20800, "firstplaces.js:80 function"},
{(const void*)w20823, "firstplaces.js:118 on"},
{(const void*)w21037, "tin.js:110 function"},
{(const void*)w21071, "lastweek.js:77 burst"},
{(const void*)w21141, "weekcard.js:95 live"},
{(const void*)w21154, "weekcard.js:102 function"},
{(const void*)w21238, "weekcard.js:156 function"},
{(const void*)w21298, "weekcard.js:197 shows3"},
{(const void*)w21349, "storyart.js:40 function"},
{(const void*)w21409, "storyart.js:93 function"},
{(const void*)w21506, "storyart.js:137 dawn"},
{(const void*)w21650, "storyart.js:206 live"},
{(const void*)w21712, "storyart.js:228 live"},
{(const void*)w21945, "careerview.js:244 function"},
{(const void*)w21966, "careerview.js:256 function"},
{(const void*)w22126, "main.js:282 function"},
{(const void*)w22175, "main.js:302 function"},
{(const void*)w22315, "main.js:432 learn2"},
{(const void*)w22388, "main.js:496 function"},
{(const void*)w22425, "main.js:529 covered"},
{(const void*)endOf40, nullptr}};
extern const size_t PLACED40 = sizeof PLACES40 / sizeof(Place);
