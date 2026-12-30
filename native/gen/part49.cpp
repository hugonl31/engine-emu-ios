#include "game.hpp"
// function 9382
Value w46(const Call& c) { (void)c;   const double X_7317 = num(c.fn->held_()[0]);  Value q2_7327 = c[0]; 
return Value((std::fabs((num(get(q2_7327, NM(77), SITE(334))) - X_7317)) < 200.0));
}
// Y 10417
double f128(Value b_7941, double y_7929, double m3_7926) { 
return (y_7929 - (num(b_7941) * m3_7926));
}
Value w128(const Call& c) { (void)c; const double y_7929 = num(c.fn->held_()[0]); const double m3_7926 = num(c.fn->held_()[1]); return Value(f128(c[0], y_7929, m3_7926)); }
// ruffle 11460
Value f178(Value K_8372, double a2_8373) { Globals& G = *now_; if (missing(a2_8373)) a2_8373 = 1.0; 
const Value t1998 = K_8372; needObject(t1998); Value c2_8374 = get(t1998, NM(128), SITE(1303)); Value css12_8375 = get(t1998, NM(233), SITE(1304)); Value mixc16_8376 = get(t1998, NM(234), SITE(1305)); Value L3_8377 = get(t1998, NM(171), SITE(1306)); Value here3_8378 = get(t1998, NM(120), SITE(1307)); Value r_8379 = ({ const Value t1999[] = {K_8372}; call(G.roughOf_455, undefined, t1999, uint32_t(1)); });
if (less(r_8379, Value(0.03), 0)) {
return undefined;
}
(void)({ const Value t2003 = ({ const Value t2000[] = {({ const Value t2001[] = {({ const Value t2002[] = {get(L3_8377, NM(13), SITE(1308)), get(L3_8377, NM(274), SITE(1309)), Value((0.55 * num(get(here3_8378, NM(186), SITE(1310)))))}; call(mixc16_8376, undefined, t2002, uint32_t(3)); }), get(L3_8377, NM(78), SITE(1311)), Value(0.22)}; call(mixc16_8376, undefined, t2001, uint32_t(3)); }), Value(((0.42 * num(r_8379)) * a2_8373))}; call(css12_8375, undefined, t2000, uint32_t(2)); }); set(c2_8374, NM(25), t2003, SITE(1312)); t2003; });
(void)({ const Value t2004 = c2_8374; invoke(t2004, NM(161), SITE(1313), nullptr, uint32_t(0)); });
return undefined;
}
// function 19371
Value w347(const Call& c) { (void)c;   const Value high4_9525 = c.fn->held_()[0]; const double y_9743 = num(c.fn->held_()[1]); const Value humps_9523 = c.fn->held_()[2]; const double m3_9514 = num(c.fn->held_()[3]); const Value X_9512 = c.fn->held_()[4]; const Value E2_9520 = c.fn->held_()[5]; const Value H6_9518 = c.fn->held_()[6]; const Value G16_9519 = c.fn->held_()[7];  Value u_9745 = c[0]; 
return Value(std::fabs(num(element(f318(add(Value(y_9743), u_9745), humps_9523, m3_9514, X_9512, E2_9520, H6_9518, G16_9519), 1.0))));
}
// near13 19045
Value f374(Value id_9841, Box* N8_9444, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426) { 
double j_9842 = std::floor((num(id_9841) / num(N8_9444->v))); double i_9843 = (num(id_9841) - (j_9842 * num(N8_9444->v))); Value l_9844 = f368(Value(j_9842), journeys9_9436, JOURNEYS_9430, seed2_9426);
return (((i_9843 < 0.0) || less(Value(i_9843), lengthOf(l_9844, SITE(3183)), 3)) ? null : element(l_9844, i_9843));
}
// ink 20325
Value f480(Value p_10353, Value f3_10354, double W8_10355, double A3_10356, Value c2_10327, Value al_10344, double w_10342) { if (missing(W8_10355)) W8_10355 = 1.0; if (missing(A3_10356)) A3_10356 = 1.0; 
if (!truthy(p_10353)) {
return undefined;
}
if (truthy(f3_10354)) {
{
(void)({ const Value t6091 = f3_10354; set(c2_10327, NM(25), t6091, SITE(4020)); t6091; });
(void)({ const Value t6092 = c2_10327; ({ const Value t6093[] = {p_10353}; invoke(t6092, NM(161), SITE(4021), t6093, uint32_t(1)); }); });
}
}
if (truthy(W8_10355)) {
{
(void)({ const double t6094 = (num(al_10344) * A3_10356); set(c2_10327, NM(45), Value(t6094), SITE(4022)); t6094; });
(void)({ const double t6095 = (w_10342 * W8_10355); set(c2_10327, NM(162), Value(t6095), SITE(4023)); t6095; });
(void)({ const Value t6096 = c2_10327; ({ const Value t6097[] = {p_10353}; invoke(t6096, NM(163), SITE(4024), t6097, uint32_t(1)); }); });
(void)({ const Value t6098 = al_10344; set(c2_10327, NM(45), t6098, SITE(4025)); t6098; });
}
}
return undefined;
}
// tyre 25964
Value w648(const Call& c) { (void)c;   const Value disc_10987 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3];   
(void)({ const Value t8183[] = {add(x_10991, Value(0.06)), Value((num(y_10992) - 0.1)), Value(0.31), ({ const Value t8184[] = {TX(436)}; call(tint4_10983, undefined, t8184, uint32_t(1)); })}; call(disc_10987, undefined, t8183, uint32_t(4)); });
(void)({ const Value t8185[] = {add(x_10991, Value(0.06)), Value((num(y_10992) - 0.1)), Value(0.16), ({ const Value t8186[] = {TX(81)}; call(tint4_10983, undefined, t8186, uint32_t(1)); }), Value(false)}; call(disc_10987, undefined, t8185, uint32_t(5)); });
return undefined;
}
// function 26685
Value w675(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_11072 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_11336 = c.fn->held_()[1]; const Value Y_11337 = c.fn->held_()[2]; const Value a2_11338 = c.fn->held_()[3]; const Value b_11339 = c.fn->held_()[4]; const Value pale2_11100 = c.fn->held_()[5]; const bool near13_11088 = truthy(c.fn->held_()[6]);   
(void)({ const Value t9102 = c2_11072->v; invoke(t9102, NM(159), SITE(5892), nullptr, uint32_t(0)); });
(void)({ const Value t9103 = c2_11072->v; ({ const Value t9104[] = {X_11336, Y_11337, a2_11338, b_11339, Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t9103, NM(160), SITE(5893), t9104, uint32_t(7)); }); });
(void)({ Value t9107 = c2_11072->v; ({ const Value t9106 = ({ const Value t9105[] = {pale2_11100, TX(493), Value(0.6)}; call(G.blend3_882, undefined, t9105, uint32_t(3)); }); set(t9107, NM(25), t9106, SITE(5894)); t9106; }); });
(void)({ const Value t9108 = c2_11072->v; invoke(t9108, NM(161), SITE(5895), nullptr, uint32_t(0)); });
if (near13_11088) {
{
(void)({ const Value t9109 = c2_11072->v; invoke(t9109, NM(159), SITE(5896), nullptr, uint32_t(0)); });
(void)({ const Value t9110 = c2_11072->v; ({ const Value t9111[] = {Value((num(X_11336) - 0.03)), Value((num(Y_11337) - (num(b_11339) * 0.8)))}; invoke(t9110, NM(166), SITE(5897), t9111, uint32_t(2)); }); });
(void)({ const Value t9112 = c2_11072->v; ({ const Value t9113[] = {Value((num(X_11336) - 0.03)), Value((num(Y_11337) - (num(b_11339) * 1.35)))}; invoke(t9112, NM(165), SITE(5898), t9113, uint32_t(2)); }); });
(void)({ const Value t9114 = c2_11072->v; ({ const Value t9115[] = {add(X_11336, Value(0.05)), Value((num(Y_11337) - (num(b_11339) * 0.8)))}; invoke(t9114, NM(166), SITE(5899), t9115, uint32_t(2)); }); });
(void)({ const Value t9116 = c2_11072->v; ({ const Value t9117[] = {add(X_11336, Value(0.055)), Value((num(Y_11337) - (num(b_11339) * 1.3)))}; invoke(t9116, NM(165), SITE(5900), t9117, uint32_t(2)); }); });
(void)({ Value t9119 = c2_11072->v; ({ const Value t9118 = get(c2_11072->v, NM(25), SITE(5901)); set(t9119, NM(158), t9118, SITE(5902)); t9118; }); });
(void)({ const double t9120 = 0.028; set(c2_11072->v, NM(162), Value(t9120), SITE(5903)); t9120; });
(void)({ const Value t9121 = c2_11072->v; invoke(t9121, NM(163), SITE(5904), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// run9 28504
Value f732(double off3_11851, double a2_11852, double b_11853, double x02_11854, double x12_11855, double lift6_11856, double f3_11830, double big3_11831) { Globals& G = *now_; 
double u_11857 = Jmod((Jmod((f3_11830 - off3_11851), 1.0) + 1.0), 1.0);
if (((u_11857 >= a2_11852) && (u_11857 < b_11853))) {
return listed({Value((num(({ const Value t11390[] = {Value(x02_11854), Value(x12_11855), Value(((u_11857 - a2_11852) / (b_11853 - a2_11852)))}; call(G.mix3_223, undefined, t11390, uint32_t(3)); })) * big3_11831)), Value(0.0), Value(((u_11857 - a2_11852) / (b_11853 - a2_11852)))});
}
double v_11858 = (((u_11857 < a2_11852) ? ((u_11857 + 1.0) - b_11853) : (u_11857 - b_11853)) / ((1.0 - b_11853) + a2_11852)); double e_11859 = ((v_11858 * v_11858) * (3.0 - (2.0 * v_11858)));
return listed({Value((num(({ const Value t11391[] = {Value(x12_11855), Value(x02_11854), Value(e_11859)}; call(G.mix3_223, undefined, t11391, uint32_t(3)); })) * big3_11831)), Value(((lift6_11856 * num(({ const Value t11392[] = {Value((v_11858 * num(G.PI5_925)))}; call(G.sin4_920, undefined, t11392, uint32_t(1)); }))) * big3_11831)), Value((1.0 - v_11858))});
}
// beast 28773
Value f737(Value c2_11893, Value name_11894, Value x_11895, Value y_11896, Value m3_11897_p, Value o_11898) { Globals& G = *now_; Box* m3_11897 = box(m3_11897_p); if (missing(o_11898)) o_11898 = Value(object()); 
if (truthy(element(G.SITS_915, name_11894))) {
return ({ Value t11460 = ({ const Value t11458 = get(o_11898, NM(841), SITE(7270)); truthy(t11458) ? t11458 : element(G.SITS_915, name_11894); }); Value t11461 = m3_11897->v; f653(c2_11893, t11460, x_11895, y_11896, t11461, ({ Obj* t11459 = object(2); copyInto(t11459, o_11898); t11459->put(NM(769), Value(1.0)); Value{t11459}; })); });
}
if (truthy(element(G.KIN_899, name_11894))) {
return f653(c2_11893, name_11894, x_11895, y_11896, m3_11897->v, o_11898);
}
if (truthy(element(G.FOWL_917, name_11894))) {
return f692(c2_11893, name_11894, x_11895, y_11896, m3_11897->v, o_11898);
}
if (truthy(({ const Value t11462 = element(G.WILD_948, name_11894); !truthy(t11462) ? t11462 : Value(!truthy(get(o_11898, NM(641), SITE(7271)))); }))) {
return ({ const Value t11463 = G.WILD_948; const Value t11464 = element(t11463, name_11894); ({ const Value t11465[] = {c2_11893, x_11895, y_11896, m3_11897->v, o_11898}; call(t11464, t11463, t11465, uint32_t(5)); }); });
}
Value q2_11899 = ({ const Value t11466[] = {element(G.BEASTS_952, name_11894)}; call(G.ready2_953, undefined, t11466, uint32_t(1)); });
if (!truthy(q2_11899)) {
return undefined;
}
(void)(m3_11897->v = Value(({ Value t11468 = m3_11897->v; (num(t11468) * num(({ const Value t11467 = get(o_11898, NM(135), SITE(7272)); truthy(t11467) ? t11467 : Value(1.0); }))); })));
double w_11900 = ({ Value t11470 = ({ const Value t11469 = get(o_11898, NM(4), SITE(7273)); truthy(t11469) ? t11469 : Value(0.8); }); (num(t11470) / num(m3_11897->v)); }); bool step4_11901 = ({ Value t11471 = get(o_11898, NM(111), SITE(7274)); !equal(t11471, ({ 0.0; undefined; })); }); bool big3_11902 = (less(m3_11897->v, Value(5.0), 1) && !truthy(get(o_11898, NM(107), SITE(7275))));
(void)({ const Value t11472 = c2_11893; invoke(t11472, NM(31), SITE(7276), nullptr, uint32_t(0)); });
(void)({ const Value t11473 = c2_11893; ({ const Value t11474[] = {x_11895, y_11896}; invoke(t11473, NM(180), SITE(7277), t11474, uint32_t(2)); }); });
if (truthy(get(o_11898, NM(169), SITE(7278)))) {
(void)({ const Value t11475 = c2_11893; ({ const Value t11476[] = {Value((-num(get(o_11898, NM(169), SITE(7279)))))}; invoke(t11475, NM(556), SITE(7280), t11476, uint32_t(1)); }); });
}
(void)({ const Value t11477 = c2_11893; ({ const Value t11478[] = {Value(({ Value t11480 = ({ const Value t11479 = get(o_11898, NM(114), SITE(7281)); truthy(t11479) ? t11479 : Value(1.0); }); (num(t11480) * num(m3_11897->v)); })), Value((-num(m3_11897->v)))}; invoke(t11477, NM(155), SITE(7282), t11478, uint32_t(2)); }); });
(void)({ const Value t11482 = ({ const Value t11481 = TX(82); set(c2_11893, NM(157), t11481, SITE(7283)); t11481; }); set(c2_11893, NM(156), t11482, SITE(7284)); t11482; });
Value al_11903 = get(c2_11893, NM(45), SITE(7285));
if (truthy(({ const Value t11483 = get(o_11898, NM(764), SITE(7286)); !truthy(t11483) ? t11483 : get(q2_11899, NM(131), SITE(7287)); }))) {
(void)({ const Value t11484 = c2_11893; ({ const Value t11485[] = {Value(0.0), Value(((-num(({ const Value t11486 = global(NM(14), SITE(7288)); ({ Arr* t11487 = array(1); spread(t11487, ({ const Value t11488 = get(q2_11899, NM(131), SITE(7289)); ({ const Value t11489[] = {Value(function(w738, "", 1, {}, 2))}; invoke(t11488, NM(16), SITE(7290), t11489, uint32_t(1)); }); })); const Value t11487r = invoke(t11486, NM(287), SITE(7291), t11487->a, uint32_t(t11487->n)); keep(t11487); t11487r; }); }))) * 0.82))}; invoke(t11484, NM(180), SITE(7292), t11485, uint32_t(2)); }); });
}

if (truthy(get(q2_11899, NM(131), SITE(7293)))) {
{ double i_11919 = 0.0;
for (; ({ double t11491 = i_11919; less(Value(t11491), lengthOf(get(q2_11899, NM(131), SITE(7294)), SITE(7295)), 0); }); (void)(i_11919 = (i_11919 + 2.0))) {
(void)f739(i_11919, true, q2_11899, o_11898, c2_11893, m3_11897, step4_11901, big3_11902);
} }
}
if (truthy(get(o_11898, NM(762), SITE(7296)))) {
{
(void)({ const Value t11492 = c2_11893; invoke(t11492, NM(31), SITE(7297), nullptr, uint32_t(0)); });
(void)({ const Value t11493 = c2_11893; ({ const Value t11494[] = {Value(0.2), Value((num(get(q2_11899, NM(428), SITE(7298))) * 0.55))}; invoke(t11493, NM(180), SITE(7299), t11494, uint32_t(2)); }); });
(void)({ const Value t11495 = c2_11893; ({ const Value t11496[] = {Value((0.36 * num(get(o_11898, NM(762), SITE(7300)))))}; invoke(t11495, NM(556), SITE(7301), t11496, uint32_t(1)); }); });
(void)({ const Value t11497 = c2_11893; ({ const Value t11498[] = {Value((-0.2)), Value(((-num(get(q2_11899, NM(428), SITE(7302)))) * 0.55))}; invoke(t11497, NM(180), SITE(7303), t11498, uint32_t(2)); }); });
}
}
if (truthy(get(q2_11899, NM(122), SITE(7304)))) {
{
const Value t11499 = listOf(get(q2_11899, NM(122), SITE(7305))); Value X_11920 = element(t11499, 0.0); Value Y_11921 = element(t11499, 1.0); Value dx_11922 = element(t11499, 2.0); Value dy_11923 = element(t11499, 3.0); Value T4_11924 = element(t11499, 4.0); double s2_11925 = ({ double t11501 = ((std::sin((num(({ const Value t11500 = get(o_11898, NM(754), SITE(7306)); truthy(t11500) ? t11500 : Value(0.0); })) * 1.7)) * 0.12) * std::fabs(num(dy_11923))); (t11501 + (truthy(get(o_11898, NM(754), SITE(7307))) ? 0.02 : 0.0)); });
(void)({ const Value t11502 = c2_11893; invoke(t11502, NM(159), SITE(7308), nullptr, uint32_t(0)); });
(void)({ const Value t11503 = c2_11893; ({ const Value t11504[] = {X_11920, Y_11921}; invoke(t11503, NM(166), SITE(7309), t11504, uint32_t(2)); }); });
(void)({ const Value t11505 = c2_11893; ({ const Value t11506[] = {add(X_11920, Value((num(dx_11922) * 1.2))), add(Y_11921, Value((num(dy_11923) * 0.4))), add(add(X_11920, dx_11922), Value(s2_11925)), add(Y_11921, dy_11923)}; invoke(t11505, NM(212), SITE(7310), t11506, uint32_t(4)); }); });
(void)({ const Value t11507 = get(o_11898, NM(161), SITE(7311)); set(c2_11893, NM(158), t11507, SITE(7312)); t11507; });
(void)({ const double t11508 = Jmax(num(T4_11924), (0.9 / num(m3_11897->v))); set(c2_11893, NM(162), Value(t11508), SITE(7313)); t11508; });
(void)({ const Value t11509 = c2_11893; invoke(t11509, NM(163), SITE(7314), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_11898, NM(762), SITE(7315)))) {
(void)({ const Value t11510 = c2_11893; invoke(t11510, NM(38), SITE(7316), nullptr, uint32_t(0)); });
}
if (truthy(get(q2_11899, NM(131), SITE(7317)))) {
{ double i_11926 = 1.0;
for (; ({ double t11512 = i_11926; less(Value(t11512), lengthOf(get(q2_11899, NM(131), SITE(7318)), SITE(7319)), 0); }); (void)(i_11926 = (i_11926 + 2.0))) {
(void)f739(i_11926, false, q2_11899, o_11898, c2_11893, m3_11897, step4_11901, big3_11902);
} }
}
if (truthy(get(o_11898, NM(762), SITE(7320)))) {
{
(void)({ const Value t11513 = c2_11893; invoke(t11513, NM(31), SITE(7321), nullptr, uint32_t(0)); });
(void)({ const Value t11514 = c2_11893; ({ const Value t11515[] = {Value(0.2), Value((num(get(q2_11899, NM(428), SITE(7322))) * 0.55))}; invoke(t11514, NM(180), SITE(7323), t11515, uint32_t(2)); }); });
(void)({ const Value t11516 = c2_11893; ({ const Value t11517[] = {Value((0.36 * num(get(o_11898, NM(762), SITE(7324)))))}; invoke(t11516, NM(556), SITE(7325), t11517, uint32_t(1)); }); });
(void)({ const Value t11518 = c2_11893; ({ const Value t11519[] = {Value((-0.2)), Value(((-num(get(q2_11899, NM(428), SITE(7326)))) * 0.55))}; invoke(t11518, NM(180), SITE(7327), t11519, uint32_t(2)); }); });
}
}
double dip2_11905 = ({ Value t11522 = ({ const Value t11520 = get(o_11898, NM(761), SITE(7328)); truthy(t11520) ? t11520 : Value(0.0); }); (num(t11522) * num(({ const Value t11521 = get(q2_11899, NM(842), SITE(7329)); truthy(t11521) ? t11521 : Value(0.0); }))); }); double long5_11906 = (1.0 + ({ Value t11525 = ({ const Value t11523 = get(o_11898, NM(761), SITE(7330)); truthy(t11523) ? t11523 : Value(0.0); }); (num(t11525) * num(({ const Value t11524 = get(q2_11899, NM(151), SITE(7331)); truthy(t11524) ? t11524 : Value(0.0); }))); })); double turn5_11907 = ({ double t11529 = ({ double t11528 = (-num(({ const Value t11526 = get(o_11898, NM(761), SITE(7332)); truthy(t11526) ? t11526 : Value(0.0); }))); (t11528 * num(({ const Value t11527 = get(q2_11899, NM(761), SITE(7333)); truthy(t11527) ? t11527 : Value(0.0); }))); }); (t11529 + (step4_11901 ? (std::sin((num(get(o_11898, NM(111), SITE(7334))) * 2.0)) * 0.03) : 0.0)); });
(void)({ const Value t11530 = get(o_11898, NM(161), SITE(7335)); set(c2_11893, NM(25), t11530, SITE(7336)); t11530; });
(void)({ const Value t11531 = get(o_11898, NM(48), SITE(7337)); set(c2_11893, NM(158), t11531, SITE(7338)); t11531; });
(void)({ const double t11532 = (w_11900 * 2.0); set(c2_11893, NM(162), Value(t11532), SITE(7339)); t11532; });
if (big3_11902) {
{
(void)({ const double t11533 = (num(al_11903) * 0.7); set(c2_11893, NM(45), Value(t11533), SITE(7340)); t11533; });
(void)({ const Value t11534 = c2_11893; ({ const Value t11535[] = {get(q2_11899, NM(96), SITE(7341))}; invoke(t11534, NM(163), SITE(7342), t11535, uint32_t(1)); }); });
if (truthy(get(q2_11899, NM(182), SITE(7343)))) {
{
(void)({ const Value t11536 = c2_11893; invoke(t11536, NM(31), SITE(7344), nullptr, uint32_t(0)); });
(void)({ const Value t11537 = c2_11893; ({ const Value t11538[] = {element(get(q2_11899, NM(221), SITE(7345)), 0.0), Value((num(element(get(q2_11899, NM(221), SITE(7346)), 1.0)) - dip2_11905))}; invoke(t11537, NM(180), SITE(7347), t11538, uint32_t(2)); }); });
(void)({ const Value t11539 = c2_11893; ({ const Value t11540[] = {Value(1.0), Value(long5_11906)}; invoke(t11539, NM(155), SITE(7348), t11540, uint32_t(2)); }); });
(void)({ const Value t11541 = c2_11893; ({ const Value t11542[] = {Value(turn5_11907)}; invoke(t11541, NM(556), SITE(7349), t11542, uint32_t(1)); }); });
(void)({ const Value t11543 = c2_11893; ({ const Value t11544[] = {get(q2_11899, NM(182), SITE(7350))}; invoke(t11543, NM(163), SITE(7351), t11544, uint32_t(1)); }); });
(void)({ const Value t11545 = c2_11893; invoke(t11545, NM(38), SITE(7352), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11546 = al_11903; set(c2_11893, NM(45), t11546, SITE(7353)); t11546; });
}
}
(void)({ const Value t11547 = c2_11893; ({ const Value t11548[] = {get(q2_11899, NM(96), SITE(7354))}; invoke(t11547, NM(161), SITE(7355), t11548, uint32_t(1)); }); });
if (less(m3_11897->v, Value(16.0), 1)) {
{
(void)({ const Value t11550 = ({ const Value t11549[] = {c2_11893, q2_11899}; call(G.veil_961, undefined, t11549, uint32_t(2)); }); set(c2_11893, NM(25), t11550, SITE(7356)); t11550; });
(void)({ const Value t11551 = c2_11893; ({ const Value t11552[] = {get(q2_11899, NM(96), SITE(7357))}; invoke(t11551, NM(161), SITE(7358), t11552, uint32_t(1)); }); });
}
}
Value see3_11908 = ({ const bool t11554 = (({ Value t11553 = m3_11897->v; (num(t11553) * num(get(q2_11899, NM(428), SITE(7359)))); }) > 9.0); !t11554 ? Value(t11554) : element(G.EYES_957, name_11894); });
if (truthy(({ const Value t11555 = see3_11908; !truthy(t11555) ? t11555 : Value(!truthy(get(q2_11899, NM(182), SITE(7360)))); }))) {
(void)({ const Value t11556[] = {c2_11893, see3_11908, m3_11897->v, o_11898}; call(G.eye_962, undefined, t11556, uint32_t(4)); });
}
if (truthy(get(o_11898, NM(641), SITE(7361)))) {
{
Value e_11927 = get(q2_11899, NM(428), SITE(7362)); bool sits_11928 = !truthy(get(q2_11899, NM(131), SITE(7363))); Value Y_11929 = ({ const Value t11557 = get(q2_11899, NM(533), SITE(7364)); truthy(t11557) ? t11557 : Value((0.8 * num(e_11927))); });
(void)({ const Value t11558 = c2_11893; invoke(t11558, NM(159), SITE(7365), nullptr, uint32_t(0)); });
if (sits_11928) {
{
(void)({ const Value t11559 = c2_11893; ({ const Value t11560[] = {Value(((-0.3) * num(e_11927))), Value((0.5 * num(e_11927)))}; invoke(t11559, NM(166), SITE(7366), t11560, uint32_t(2)); }); });
(void)({ const Value t11561 = c2_11893; ({ const Value t11562[] = {Value(((-0.12) * num(e_11927))), Value((0.74 * num(e_11927)))}; invoke(t11561, NM(165), SITE(7367), t11562, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t11563 = c2_11893; ({ const Value t11564[] = {Value(((-0.28) * num(e_11927))), add(Y_11929, Value(0.01))}; invoke(t11563, NM(166), SITE(7368), t11564, uint32_t(2)); }); });
(void)({ const Value t11565 = c2_11893; ({ const Value t11566[] = {Value((0.06 * num(e_11927))), add(Y_11929, Value(0.015))}; invoke(t11565, NM(165), SITE(7369), t11566, uint32_t(2)); }); });
}
}
(void)({ const Value t11567 = get(get(o_11898, NM(641), SITE(7370)), NM(147), SITE(7371)); set(c2_11893, NM(158), t11567, SITE(7372)); t11567; });
(void)({ const double t11569 = ({ double t11568 = ((0.075 * num(e_11927)) + 0.015); Jmax(t11568, (1.2 / num(m3_11897->v))); }); set(c2_11893, NM(162), Value(t11569), SITE(7373)); t11569; });
(void)({ const Value t11570 = c2_11893; invoke(t11570, NM(163), SITE(7374), nullptr, uint32_t(0)); });
if (truthy(({ const Value t11572 = ({ const Value t11571 = get(get(o_11898, NM(641), SITE(7375)), NM(580), SITE(7376)); !truthy(t11571) ? t11571 : Value(big3_11902); }); !truthy(t11572) ? t11572 : Value(!sits_11928); }))) {
{
(void)({ const Value t11573 = c2_11893; invoke(t11573, NM(159), SITE(7377), nullptr, uint32_t(0)); });
(void)({ const Value t11574 = c2_11893; ({ const Value t11575[] = {Value(((-0.4) * num(e_11927))), Value((0.6 * num(e_11927)))}; invoke(t11574, NM(166), SITE(7378), t11575, uint32_t(2)); }); });
(void)({ const Value t11576 = c2_11893; ({ const Value t11577[] = {Value((0.36 * num(e_11927))), Value((0.57 * num(e_11927)))}; invoke(t11576, NM(165), SITE(7379), t11577, uint32_t(2)); }); });
(void)({ const Value t11578 = get(get(o_11898, NM(641), SITE(7380)), NM(580), SITE(7381)); set(c2_11893, NM(158), t11578, SITE(7382)); t11578; });
(void)({ const double t11580 = ({ double t11579 = (0.03 * num(e_11927)); Jmax(t11579, (0.8 / num(m3_11897->v))); }); set(c2_11893, NM(162), Value(t11580), SITE(7383)); t11580; });
(void)({ const Value t11581 = c2_11893; invoke(t11581, NM(163), SITE(7384), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11582 = TX(82); set(c2_11893, NM(157), t11582, SITE(7385)); t11582; });
}
}
if (truthy(({ const Value t11584 = ({ const Value t11583 = get(q2_11899, NM(235), SITE(7386)); !truthy(t11583) ? t11583 : get(o_11898, NM(757), SITE(7387)); }); !truthy(t11584) ? t11584 : Value(!truthy(get(o_11898, NM(641), SITE(7388)))); }))) {
{
(void)({ const Value t11585 = get(o_11898, NM(757), SITE(7389)); set(c2_11893, NM(25), t11585, SITE(7390)); t11585; });
(void)({ const Value t11586 = c2_11893; ({ const Value t11587[] = {get(q2_11899, NM(235), SITE(7391))}; invoke(t11586, NM(161), SITE(7392), t11587, uint32_t(1)); }); });
}
}
(void)({ const double t11588 = w_11900; set(c2_11893, NM(162), Value(t11588), SITE(7393)); t11588; });
if (truthy(({ const Value t11589 = get(q2_11899, NM(843), SITE(7394)); !truthy(t11589) ? t11589 : Value(big3_11902); }))) {
(void)({ const Value t11590 = c2_11893; ({ const Value t11591[] = {get(q2_11899, NM(843), SITE(7395))}; invoke(t11590, NM(163), SITE(7396), t11591, uint32_t(1)); }); });
}
if (truthy(get(q2_11899, NM(795), SITE(7397)))) {
for (Walk t11592(get(q2_11899, NM(795), SITE(7398))); t11592.next();) { const Value t11593 = listOf(t11592.now()); Value X_11930 = element(t11593, 0.0); Value Y_11931 = element(t11593, 1.0); Value R3_11932 = element(t11593, 2.0);
{
if (truthy(({ const Value t11594 = get(o_11898, NM(764), SITE(7399)); !truthy(t11594) ? t11594 : Value(less(Y_11931, Value((num(get(q2_11899, NM(428), SITE(7400))) * 0.3)), 0)); }))) {
continue;
}
(void)({ const Value t11595 = c2_11893; invoke(t11595, NM(159), SITE(7401), nullptr, uint32_t(0)); });
(void)({ const Value t11596 = c2_11893; ({ const Value t11597[] = {X_11930, Y_11931, R3_11932, Value(0.0), Value(G.TAU18_949)}; invoke(t11596, NM(175), SITE(7402), t11597, uint32_t(5)); }); });
(void)({ const Value t11598 = get(o_11898, NM(161), SITE(7403)); set(c2_11893, NM(25), t11598, SITE(7404)); t11598; });
(void)({ const Value t11599 = c2_11893; invoke(t11599, NM(161), SITE(7405), nullptr, uint32_t(0)); });
if (big3_11902) {
(void)({ const Value t11600 = c2_11893; invoke(t11600, NM(163), SITE(7406), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(q2_11899, NM(182), SITE(7407)))) {
{
(void)({ const Value t11601 = c2_11893; invoke(t11601, NM(31), SITE(7408), nullptr, uint32_t(0)); });
(void)({ const Value t11602 = c2_11893; ({ const Value t11603[] = {element(get(q2_11899, NM(221), SITE(7409)), 0.0), Value((num(element(get(q2_11899, NM(221), SITE(7410)), 1.0)) - dip2_11905))}; invoke(t11602, NM(180), SITE(7411), t11603, uint32_t(2)); }); });
(void)({ const Value t11604 = c2_11893; ({ const Value t11605[] = {Value(1.0), Value(long5_11906)}; invoke(t11604, NM(155), SITE(7412), t11605, uint32_t(2)); }); });
(void)({ const Value t11606 = c2_11893; ({ const Value t11607[] = {Value(turn5_11907)}; invoke(t11606, NM(556), SITE(7413), t11607, uint32_t(1)); }); });
(void)({ const Value t11610 = ({ const Value t11609 = get(o_11898, NM(541), SITE(7414)); truthy(t11609) ? t11609 : (truthy(get(q2_11899, NM(203), SITE(7418))) ? ({ const Value t11608 = get(o_11898, NM(757), SITE(7415)); truthy(t11608) ? t11608 : get(o_11898, NM(161), SITE(7416)); }) : get(o_11898, NM(161), SITE(7417))); }); set(c2_11893, NM(25), t11610, SITE(7419)); t11610; });
(void)({ const Value t11611 = c2_11893; ({ const Value t11612[] = {get(q2_11899, NM(182), SITE(7420))}; invoke(t11611, NM(161), SITE(7421), t11612, uint32_t(1)); }); });
if (truthy(({ const bool t11613 = big3_11902; !t11613 ? Value(t11613) : element(G.FACE2_960, name_11894); }))) {
{
const Value t11614 = listOf(element(G.FACE2_960, name_11894)); Value f3_11933 = element(t11614, 0.0); Value X_11934 = element(t11614, 1.0); Value Y_11935 = element(t11614, 2.0); Value R3_11936 = element(t11614, 3.0);
(void)({ const Value t11615 = TX(616); set(c2_11893, NM(25), t11615, SITE(7422)); t11615; });
(void)({ const Value t11616 = c2_11893; ({ const Value t11617[] = {({ const Value t11619 = f3_11933; Value t11618 = get(t11619, NM(221), SITE(7423)); if (!truthy(t11618)) { t11618 = ({ const Value t11620[] = {get(f3_11933, NM(217), SITE(7425))}; call(G.P7_951, undefined, t11620, uint32_t(1)); }); set(t11619, NM(221), t11618, SITE(7424)); } t11618; })}; invoke(t11616, NM(161), SITE(7426), t11617, uint32_t(1)); }); });
(void)({ const Value t11621 = c2_11893; invoke(t11621, NM(159), SITE(7427), nullptr, uint32_t(0)); });
(void)({ const Value t11622 = c2_11893; ({ const Value t11623[] = {X_11934, Y_11935, R3_11936, Value(0.0), Value(G.TAU18_949)}; invoke(t11622, NM(175), SITE(7428), t11623, uint32_t(5)); }); });
(void)({ const Value t11624 = TX(617); set(c2_11893, NM(25), t11624, SITE(7429)); t11624; });
(void)({ const Value t11625 = c2_11893; invoke(t11625, NM(161), SITE(7430), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_11899, NM(787), SITE(7431)))) {
{
(void)({ const double t11626 = Jmax(0.075, (1.5 / num(m3_11897->v))); set(c2_11893, NM(162), Value(t11626), SITE(7432)); t11626; });
(void)({ const Value t11628 = ({ const Value t11627 = get(o_11898, NM(787), SITE(7433)); truthy(t11627) ? t11627 : get(o_11898, NM(48), SITE(7434)); }); set(c2_11893, NM(158), t11628, SITE(7435)); t11628; });
(void)({ const Value t11629 = c2_11893; ({ const Value t11630[] = {get(q2_11899, NM(787), SITE(7436))}; invoke(t11629, NM(163), SITE(7437), t11630, uint32_t(1)); }); });
}
}
if (truthy(see3_11908)) {
(void)({ const Value t11631[] = {c2_11893, see3_11908, m3_11897->v, o_11898}; call(G.eye_962, undefined, t11631, uint32_t(4)); });
}
if (truthy(get(q2_11899, NM(768), SITE(7438)))) {
{
(void)({ const double t11632 = Jmax(w_11900, 0.03); set(c2_11893, NM(162), Value(t11632), SITE(7439)); t11632; });
(void)({ const Value t11634 = ({ const Value t11633 = get(o_11898, NM(787), SITE(7440)); truthy(t11633) ? t11633 : get(o_11898, NM(48), SITE(7441)); }); set(c2_11893, NM(158), t11634, SITE(7442)); t11634; });
(void)({ const Value t11635 = c2_11893; ({ const Value t11636[] = {get(q2_11899, NM(768), SITE(7443))}; invoke(t11635, NM(163), SITE(7444), t11636, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t11637 = get(q2_11899, NM(785), SITE(7445)); !truthy(t11637) ? t11637 : get(o_11898, NM(785), SITE(7446)); }))) {
{
(void)({ const Value t11638 = get(o_11898, NM(785), SITE(7447)); set(c2_11893, NM(25), t11638, SITE(7448)); t11638; });
(void)({ const Value t11639 = c2_11893; invoke(t11639, NM(159), SITE(7449), nullptr, uint32_t(0)); });
(void)({ const Value t11640 = c2_11893; ({ const Value t11641[] = {element(get(q2_11899, NM(785), SITE(7450)), 0.0), element(get(q2_11899, NM(785), SITE(7451)), 1.0), Value(Jmax(0.075, (0.9 / num(m3_11897->v)))), Value(0.0), Value(G.TAU18_949)}; invoke(t11640, NM(175), SITE(7452), t11641, uint32_t(5)); }); });
(void)({ const Value t11642 = c2_11893; invoke(t11642, NM(161), SITE(7453), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_11898, NM(641), SITE(7454)))) {
{
const Value t11647 = listOf(({ const Value t11644 = q2_11899; Value t11643 = get(t11644, NM(844), SITE(7455)); if (!truthy(t11643)) { t11643 = ({ const Value t11645[] = {({ const Value t11646 = get(q2_11899, NM(845), SITE(7457)); truthy(t11646) ? t11646 : TX(2); })}; call(G.dome_954, undefined, t11645, uint32_t(1)); }); set(t11644, NM(844), t11643, SITE(7456)); } t11643; })); Value X_11937 = element(t11647, 0.0); Value Y_11938 = element(t11647, 1.0); Value R3_11939 = element(t11647, 2.0);
(void)({ const Value t11648 = c2_11893; invoke(t11648, NM(159), SITE(7458), nullptr, uint32_t(0)); });
(void)({ const Value t11649 = c2_11893; ({ const Value t11650[] = {X_11937, Y_11938, R3_11939, Value(0.0), Value(G.TAU18_949)}; invoke(t11649, NM(175), SITE(7459), t11650, uint32_t(5)); }); });
(void)({ const Value t11651 = TX(520); set(c2_11893, NM(25), t11651, SITE(7460)); t11651; });
(void)({ const Value t11652 = c2_11893; invoke(t11652, NM(161), SITE(7461), nullptr, uint32_t(0)); });
(void)({ const Value t11653 = TX(323); set(c2_11893, NM(158), t11653, SITE(7462)); t11653; });
(void)({ const double t11654 = Jmax(0.011, (0.8 / num(m3_11897->v))); set(c2_11893, NM(162), Value(t11654), SITE(7463)); t11654; });
(void)({ const Value t11655 = c2_11893; invoke(t11655, NM(163), SITE(7464), nullptr, uint32_t(0)); });
if (big3_11902) {
{
(void)({ const Value t11656 = c2_11893; invoke(t11656, NM(159), SITE(7465), nullptr, uint32_t(0)); });
(void)({ const Value t11657 = c2_11893; ({ const Value t11658[] = {X_11937, Y_11938, Value((num(R3_11939) * 0.8)), Value(1.75), Value(2.65)}; invoke(t11657, NM(175), SITE(7466), t11658, uint32_t(5)); }); });
(void)({ const Value t11659 = TX(324); set(c2_11893, NM(158), t11659, SITE(7467)); t11659; });
(void)({ const double t11660 = Jmax(0.014, (0.9 / num(m3_11897->v))); set(c2_11893, NM(162), Value(t11660), SITE(7468)); t11660; });
(void)({ const Value t11661 = c2_11893; invoke(t11661, NM(163), SITE(7469), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t11662 = c2_11893; invoke(t11662, NM(38), SITE(7470), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_11898, NM(762), SITE(7471)))) {
(void)({ const Value t11663 = c2_11893; invoke(t11663, NM(38), SITE(7472), nullptr, uint32_t(0)); });
}
(void)({ const Value t11664 = c2_11893; invoke(t11664, NM(38), SITE(7473), nullptr, uint32_t(0)); });
return undefined;
}
Value w737(const Call& c) { (void)c;  return Value(f737(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 30050
Value w794(const Call& c) { (void)c;     Value e_12307 = c[0]; Value g_12308 = c[1]; 
return Value(({ Value t12655 = element(g_12308, 0.0); (num(t12655) - num(element(e_12307, 0.0))); }));
}
// function 31996
Value w990(const Call& c) { (void)c;   const Value S37_13048 = c.fn->held_()[0];  Value a2_13055 = c[0]; 
const Value t15116 = listOf(f989(S37_13048)); Value p_13056 = element(t15116, 0.0); Value q2_13057 = element(t15116, 1.0);
return ({ const Value t15117 = a2_13055; ({ const Value t15118[] = {p_13056, ({ const Value t15119 = S37_13048; ({ const Value t15120[] = {Value(5.0), Value(10.0)}; invoke(t15119, NM(115), SITE(9640), t15120, uint32_t(2)); }); }), made(SHAPE(104), {q2_13057})}; invoke(t15117, NM(922), SITE(9641), t15118, uint32_t(3)); }); });
}
// function 33063
Value w1153(const Call& c) { (void)c;     Value r_13408 = c[0]; 
return Value(({ const bool t17523 = true; set(r_13408, NM(928), Value(t17523), SITE(11261)); t17523; }));
}
// function 33503
Value w1191(const Call& c) { (void)c;   const Value S37_13501 = c.fn->held_()[0];  Value b_13507 = c[0]; Value i_13508 = c[1]; 
return ({ const Value t18480 = b_13507; ({ const Value t18481[] = {Value(({ double t18482 = (num(get(S37_13501, NM(7), SITE(11926))) - 2.0); (t18482 + (num(i_13508) * 0.9)); })), get(b_13507, NM(108), SITE(11927)), made(SHAPE(181), {Value(2.2)})}; invoke(t18480, NM(918), SITE(11928), t18481, uint32_t(3)); }); });
}
// function 34208
Value w1284(const Call& c) { (void)c;     Value a2_13713 = c[0]; 
return ({ const Value t19821 = a2_13713; ({ const Value t19822[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t19821, NM(924), SITE(12797), t19822, uint32_t(2)); }); });
}
// function 36412
static Sleeper g1395(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14109 = c[0]; 
const Value t22302 = listOf(({ const Value t22301[] = {S37_14109, TX(672), Value(2.0)}; call(G.group4_1138, undefined, t22301, uint32_t(3)); })); Value a2_14110 = element(t22302, 0.0); Value b_14111 = element(t22302, 1.0); Value t_14112 = ({ const Value t22303 = S37_14109; ({ const Value t22304[] = {TX(1323), Value((num(get(S37_14109, NM(7), SITE(14406))) - 1.8)), get(S37_14109, NM(108), SITE(14407))}; invoke(t22303, NM(927), SITE(14408), t22304, uint32_t(3)); }); });
(void)({ const bool t22305 = true; set(t_14112, NM(952), Value(t22305), SITE(14409)); t22305; });
(void)(co_await Each{({ const Value t22306 = a2_14110; ({ const Value t22307[] = {Value((num(get(S37_14109, NM(7), SITE(14410))) - 2.2)), get(S37_14109, NM(108), SITE(14411)), G.slow3_1137}; invoke(t22306, NM(918), SITE(14412), t22307, uint32_t(3)); }); })});
(void)({ const bool t22308 = false; set(t_14112, NM(952), Value(t22308), SITE(14413)); t22308; });
(void)({ const double t22309 = 1.0; set(a2_14110, NM(114), Value(t22309), SITE(14414)); t22309; });
(void)({ const Value t22310 = TX(934); set(b_14111, NM(57), t22310, SITE(14415)); t22310; });
(void)({ const Value t22311 = S37_14109; ({ const Value t22312[] = {({ const Value t22313 = b_14111; ({ const Value t22314[] = {add(get(S37_14109, NM(7), SITE(14416)), Value(2.4)), get(S37_14109, NM(108), SITE(14417)), G.slow3_1137}; invoke(t22313, NM(918), SITE(14418), t22314, uint32_t(3)); }); })}; invoke(t22311, NM(317), SITE(14419), t22312, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22315 = a2_14110; ({ const Value t22316[] = {TX(180), Value(5.0)}; invoke(t22315, NM(922), SITE(14420), t22316, uint32_t(2)); }); })});
(void)({ const double t22317 = (-1.0); set(b_14111, NM(114), Value(t22317), SITE(14421)); t22317; });
{ double i_14113 = 0.0;
for (; ({ double t22321 = i_14113; less(Value(t22321), ({ const Value t22319 = S37_14109; ({ const Value t22320[] = {Value(2.0), Value(3.0)}; invoke(t22319, NM(919), SITE(14422), t22320, uint32_t(2)); }); }), 0); }); (i_14113 = (i_14113 + 1.0))) {
{
(void)(co_await Each{({ const Value t22322 = S37_14109; ({ const Value t22323[] = {({ const Value t22324 = a2_14110; ({ const Value t22325[] = {TX(960), ({ const Value t22326 = S37_14109; ({ const Value t22327[] = {Value(3.0), Value(5.0)}; invoke(t22326, NM(115), SITE(14423), t22327, uint32_t(2)); }); })}; invoke(t22324, NM(922), SITE(14424), t22325, uint32_t(2)); }); }), ({ const Value t22328 = b_14111; ({ const Value t22329[] = {TX(919), Value(4.0), made(SHAPE(104), {TX(934)})}; invoke(t22328, NM(922), SITE(14425), t22329, uint32_t(3)); }); })}; invoke(t22322, NM(270), SITE(14426), t22323, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22330 = a2_14110; ({ const Value t22331[] = {({ const Value t22332 = S37_14109; ({ const Value t22333[] = {TX(959), TX(470)}; invoke(t22332, NM(919), SITE(14427), t22333, uint32_t(2)); }); }), Value(1.4)}; invoke(t22330, NM(922), SITE(14428), t22331, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22334 = b_14111; ({ const Value t22335[] = {({ Value t22338 = get(b_14111, NM(7), SITE(14429)); add(t22338, ({ const Value t22336 = S37_14109; ({ const Value t22337[] = {Value((-0.5)), Value(0.6)}; invoke(t22336, NM(115), SITE(14430), t22337, uint32_t(2)); }); })); }), get(S37_14109, NM(108), SITE(14431)), G.slow3_1137}; invoke(t22334, NM(918), SITE(14432), t22335, uint32_t(3)); }); })});
(void)({ const double t22339 = (-1.0); set(b_14111, NM(114), Value(t22339), SITE(14433)); t22339; });
}
} }
(void)(co_await Each{({ const Value t22340 = a2_14110; ({ const Value t22341[] = {TX(920), Value(4.0), made(SHAPE(104), {TX(693)})}; invoke(t22340, NM(922), SITE(14434), t22341, uint32_t(3)); }); })});
(void)({ const bool t22342 = true; set(t_14112, NM(928), Value(t22342), SITE(14435)); t22342; });
(void)(co_await Each{({ const Value t22343 = S37_14109; ({ const Value t22344[] = {({ const Value t22345 = a2_14110; ({ const Value t22346[] = {Value(1.0), G.slow3_1137}; invoke(t22345, NM(924), SITE(14436), t22346, uint32_t(2)); }); }), ({ const Value t22347 = b_14111; ({ const Value t22348[] = {Value(1.0), G.slow3_1137}; invoke(t22347, NM(924), SITE(14437), t22348, uint32_t(2)); }); })}; invoke(t22343, NM(270), SITE(14438), t22344, uint32_t(2)); }); })});
co_return undefined;
}
Value w1395(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1395(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36494
static Sleeper g1411(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14146 = c[0]; 
Value l_14147 = ({ const Value t22517[] = {S37_14146, listed({TX(672), TX(886), TX(679)}), Value(3.0), TX(12), Value(1.2)}; call(G.group4_1138, undefined, t22517, uint32_t(5)); });
(void)(co_await Each{({ const Value t22518 = S37_14146; ({ Arr* t22519 = array(1); spread(t22519, ({ const Value t22520 = l_14147; ({ const Value t22521[] = {Value(function(w1412, "", 2, {S37_14146}, 2))}; invoke(t22520, NM(16), SITE(14543), t22521, uint32_t(1)); }); })); const Value t22519r = invoke(t22518, NM(270), SITE(14544), t22519->a, uint32_t(t22519->n)); keep(t22519); t22519r; }); })});
(void)(co_await Each{({ const Value t22522 = element(l_14147, 0.0); ({ const Value t22523[] = {TX(470), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t22522, NM(922), SITE(14545), t22523, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22524 = S37_14146; ({ Arr* t22525 = array(1); spread(t22525, ({ const Value t22526 = l_14147; ({ const Value t22527[] = {Value(function(w1413, "", 1, {}, 2))}; invoke(t22526, NM(16), SITE(14546), t22527, uint32_t(1)); }); })); const Value t22525r = invoke(t22524, NM(270), SITE(14547), t22525->a, uint32_t(t22525->n)); keep(t22525); t22525r; }); })});
(void)(co_await Each{({ const Value t22528 = S37_14146; ({ const Value t22529[] = {({ const Value t22530 = element(l_14147, 0.0); ({ const Value t22531[] = {TX(470), Value(3.0)}; invoke(t22530, NM(922), SITE(14548), t22531, uint32_t(2)); }); }), ({ const Value t22532 = element(l_14147, 1.0); ({ const Value t22533[] = {TX(620), Value(5.0), made(SHAPE(104), {TX(624)})}; invoke(t22532, NM(922), SITE(14549), t22533, uint32_t(3)); }); }), ({ const Value t22534 = element(l_14147, 2.0); ({ const Value t22535[] = {TX(792), Value(3.0)}; invoke(t22534, NM(922), SITE(14550), t22535, uint32_t(2)); }); })}; invoke(t22528, NM(270), SITE(14551), t22529, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22536 = S37_14146; ({ Arr* t22537 = array(1); spread(t22537, ({ const Value t22538 = l_14147; ({ const Value t22539[] = {Value(function(w1414, "", 1, {}, 2))}; invoke(t22538, NM(16), SITE(14552), t22539, uint32_t(1)); }); })); const Value t22537r = invoke(t22536, NM(270), SITE(14553), t22537->a, uint32_t(t22537->n)); keep(t22537); t22537r; }); })});
(void)(co_await Each{({ const Value t22540[] = {S37_14146, element(l_14147, 0.0), element(l_14147, 1.0), Value(9.0)}; call(G.chat_6079, undefined, t22540, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22541 = S37_14146; ({ Arr* t22542 = array(1); spread(t22542, ({ const Value t22543 = l_14147; ({ const Value t22544[] = {Value(function(w1415, "", 1, {}, 2))}; invoke(t22543, NM(16), SITE(14554), t22544, uint32_t(1)); }); })); const Value t22542r = invoke(t22541, NM(270), SITE(14555), t22542->a, uint32_t(t22542->n)); keep(t22542); t22542r; }); })});
co_return undefined;
}
Value w1411(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1411(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// edge5 44321
Value f1585(Value s2_15300, double g_15301, Value r0_15273, Value r12_15274) { 
return listed({f1584(s2_15300, r0_15273, ({ Value t25397 = get(s2_15300, NM(1062), SITE(16684)); add(t25397, Value((g_15301 * num(get(s2_15300, NM(1060), SITE(16685)))))); })), ({ double t25401 = std::sqrt(({ double t25399 = (num(r12_15274) * num(r12_15274)); (t25399 - Jpow(num(({ Value t25398 = get(s2_15300, NM(639), SITE(16686)); add(t25398, Value((g_15301 * num(get(s2_15300, NM(1061), SITE(16687)))))); })), 2.0)); })); f1584(s2_15300, Value(t25401), ({ Value t25400 = get(s2_15300, NM(639), SITE(16688)); add(t25400, Value((g_15301 * num(get(s2_15300, NM(1061), SITE(16689)))))); })); })});
}
// through 45524
Value f1672(Value sp_15842, double r_15843, Value blur3_15844, double turn5_15845, Value ctx_15563, Value tone3_15581, double u_15589, Value base10_15591, Value lv_15576, double fin2_15578, Value P14_15580) { Globals& G = *now_; 
Value m3_15846 = get(sp_15842, NM(1071), SITE(17913)); Value line8_15850 = TX(1528); bool fine_15851 = ((r_15843 * u_15589) > G.NEAR2_1285);

if (truthy(blur3_15844)) {
{
(void)({ const Value t27036 = ctx_15563; invoke(t27036, NM(159), SITE(17914), nullptr, uint32_t(0)); });
(void)({ const Value t27037 = ctx_15563; ({ const Value t27038[] = {Value(0.0), Value(0.0), Value((r_15843 - num(get(m3_15846, NM(206), SITE(17915))))), Value(0.0), Value(G.TAU22_1286)}; invoke(t27037, NM(175), SITE(17916), t27038, uint32_t(5)); }); });
(void)({ const Value t27040 = ({ const Value t27039[] = {(truthy(get(m3_15846, NM(1072), SITE(17917))) ? TX(1547) : f1684(P14_15580))}; call(tone3_15581, undefined, t27039, uint32_t(1)); }); set(ctx_15563, NM(25), t27040, SITE(17918)); t27040; });
(void)({ const double t27041 = ((num(base10_15591) * (truthy(get(m3_15846, NM(1072), SITE(17919))) ? 0.16 : 0.42)) * num(blur3_15844)); set(ctx_15563, NM(45), Value(t27041), SITE(17920)); t27041; });
(void)({ const Value t27042 = ctx_15563; invoke(t27042, NM(161), SITE(17921), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t27043 = get(m3_15846, NM(231), SITE(17922)); !truthy(t27043) ? t27043 : Value(!truthy(element(get(m3_15846, NM(231), SITE(17923)), 2.0))); }))) {
(void)f1677(m3_15846, fine_15851, base10_15591, ctx_15563, line8_15850, lv_15576, tone3_15581, fin2_15578, blur3_15844, turn5_15845, u_15589);
}
if (truthy(get(m3_15846, NM(1072), SITE(17924)))) {
{
(void)({ const Value t27044 = ctx_15563; invoke(t27044, NM(31), SITE(17925), nullptr, uint32_t(0)); });
(void)({ const Value t27045 = ctx_15563; ({ const Value t27046[] = {Value(r_15843), Value(r_15843)}; invoke(t27045, NM(155), SITE(17926), t27046, uint32_t(2)); }); });
(void)({ const Value t27048 = ({ const Value t27047[] = {TX(1548)}; call(tone3_15581, undefined, t27047, uint32_t(1)); }); set(ctx_15563, NM(158), t27048, SITE(17927)); t27048; });
(void)({ const double t27050 = ({ double t27049 = (num(base10_15591) * (fine_15851 ? 0.95 : 0.7)); (t27049 * (1.0 - (num(blur3_15844) * 0.9))); }); set(ctx_15563, NM(45), Value(t27050), SITE(17928)); t27050; });
if (equal(lv_15576, Value(2.0))) {
{
(void)({ const Value t27052 = ({ const Value t27051[] = {TX(1549)}; call(tone3_15581, undefined, t27051, uint32_t(1)); }); set(ctx_15563, NM(158), t27052, SITE(17929)); t27052; });
(void)({ const double t27053 = (Jmax(0.62, (1.1 / u_15589)) / r_15843); set(ctx_15563, NM(162), Value(t27053), SITE(17930)); t27053; });
(void)({ const Value t27054 = ctx_15563; ({ const Value t27055[] = {element(sp_15842, 0.0)}; invoke(t27054, NM(163), SITE(17931), t27055, uint32_t(1)); }); });
(void)({ const Value t27057 = ({ const Value t27056[] = {TX(1548)}; call(tone3_15581, undefined, t27056, uint32_t(1)); }); set(ctx_15563, NM(158), t27057, SITE(17932)); t27057; });
}
}
(void)({ const double t27058 = (Jmax(0.3, (0.55 / u_15589)) / r_15843); set(ctx_15563, NM(162), Value(t27058), SITE(17933)); t27058; });
(void)({ const Value t27059 = ctx_15563; ({ const Value t27060[] = {element(sp_15842, (fine_15851 ? 0.0 : 1.0))}; invoke(t27059, NM(163), SITE(17934), t27060, uint32_t(1)); }); });
(void)({ const Value t27061 = ctx_15563; invoke(t27061, NM(38), SITE(17935), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t27062 = ctx_15563; invoke(t27062, NM(31), SITE(17936), nullptr, uint32_t(0)); });
(void)({ const Value t27063 = ctx_15563; ({ const Value t27064[] = {Value(r_15843), Value(r_15843)}; invoke(t27063, NM(155), SITE(17937), t27064, uint32_t(2)); }); });
(void)({ const Value t27067 = f1675(listed({({ const Value t27065[] = {f1684(P14_15580), TX(265), Value(0.3)}; call(G.mix5_1318, undefined, t27065, uint32_t(3)); }), f1684(P14_15580), ({ const Value t27066[] = {f1684(P14_15580), TX(1492), Value(0.35)}; call(G.mix5_1318, undefined, t27066, uint32_t(3)); })}), Value(1.0), ctx_15563, tone3_15581); set(ctx_15563, NM(25), t27067, SITE(17938)); t27067; });
(void)({ const double t27068 = (num(base10_15591) * (1.0 - (num(blur3_15844) * 0.85))); set(ctx_15563, NM(45), Value(t27068), SITE(17939)); t27068; });
(void)({ const Value t27069 = ctx_15563; ({ const Value t27070[] = {get(m3_15846, NM(573), SITE(17940)), TX(207)}; invoke(t27069, NM(161), SITE(17941), t27070, uint32_t(2)); }); });
(void)({ const Value t27073 = (less(({ const Value t27072[] = {f1684(P14_15580)}; call(G.lumOf_1330, undefined, t27072, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t27071[] = {TX(1550)}; call(tone3_15581, undefined, t27071, uint32_t(1)); }) : line8_15850); set(ctx_15563, NM(158), t27073, SITE(17942)); t27073; });
(void)({ const double t27074 = ((equal(lv_15576, Value(2.0)) ? 0.8 : 0.6) / (u_15589 * r_15843)); set(ctx_15563, NM(162), Value(t27074), SITE(17943)); t27074; });
(void)({ const double t27076 = ({ double t27075 = (num(base10_15591) * 0.8); (t27075 * (1.0 - num(blur3_15844))); }); set(ctx_15563, NM(45), Value(t27076), SITE(17944)); t27076; });
(void)({ const Value t27077 = ctx_15563; ({ const Value t27078[] = {get(m3_15846, NM(573), SITE(17945))}; invoke(t27077, NM(163), SITE(17946), t27078, uint32_t(1)); }); });
(void)({ const Value t27079 = ctx_15563; invoke(t27079, NM(38), SITE(17947), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t27080 = get(m3_15846, NM(231), SITE(17948)); !truthy(t27080) ? t27080 : element(get(m3_15846, NM(231), SITE(17949)), 2.0); }))) {
(void)f1677(m3_15846, fine_15851, base10_15591, ctx_15563, line8_15850, lv_15576, tone3_15581, fin2_15578, blur3_15844, turn5_15845, u_15589);
}
(void)f1673(Value(function(w1679, "", 0, {m3_15846, Value(r_15843), base10_15591, ctx_15563, lv_15576, tone3_15581, line8_15850, Value(fine_15851), P14_15580, Value(u_15589)}, 2)), ctx_15563, turn5_15845);
return undefined;
}
// one8 48363
Value f1735(Value q2_16761, Value n3_16762, Value z_16728, Value f3_16621, Value dz_16622, Value r_16723, double id_16747, double seed2_16748, Value stay_16635, Value X_16745, double m3_16729, Value carX_16628, double at14_16742, double dr_16733, Value s2_16623, double come_16746, Value yh_16620, Value box10_16617, double soon2_16640, Value right_16618, Value here3_16626, double clear2_16633, Value L3_16616, Value H6_16629, Value K_16614, Value cx_16631, Value rain2_16634, Box* SPOT2_16649, Box* drawn2_16644, Value time_16625, Value c2_16615) { 
Value Z6_16763 = add(z_16728, element(q2_16761, 2.0)); double M7_16764 = (num(f3_16621) / num(add(Z6_16763, dz_16622)));
(void)({ Value t28844 = element(q2_16761, 0.0); double t28845 = (id_16747 + (num(add(n3_16762, Value(1.0))) * 100000000.0)); double t28846 = (seed2_16748 + (17.0 * num(add(n3_16762, Value(1.0))))); Value t28847 = (truthy(stay_16635) ? add(X_16745, Value((num(element(q2_16761, 1.0)) * m3_16729))) : add(carX_16628, Value((((num(add(Value(at14_16742), element(q2_16761, 1.0))) - dr_16733) - num(s2_16623)) * M7_16764)))); Value t28848 = element(q2_16761, 3.0); Value t28849 = element(q2_16761, 4.0); Value t28850 = element(q2_16761, 5.0); f1732(r_16723, t28844, t28845, t28846, Z6_16763, M7_16764, t28847, t28848, t28849, t28850, come_16746, Value(({ Value t28843 = element(q2_16761, 6.0); (num(t28843) * num(get(r_16723, NM(1197), SITE(18837)))); })), undefined, undefined, undefined, f3_16621, yh_16620, dz_16622, box10_16617, soon2_16640, right_16618, here3_16626, clear2_16633, L3_16616, H6_16629, K_16614, cx_16631, stay_16635, rain2_16634, carX_16628, SPOT2_16649, drawn2_16644, time_16625, c2_16615); });
return undefined;
}
// function 52350
Value w1795(const Call& c) { Globals& G = *now_; (void)c;   const double v_17178 = num(c.fn->held_()[0]); const Value sd_17153 = c.fn->held_()[1]; const Value m3_17143 = c.fn->held_()[2];  Value p_17181 = c[0]; 
return Value(({ Value t29919 = element(p_17181, 1.0); (num(t29919) - (((v_17178 + 1.7) + (0.5 * num(({ const Value t29918[] = {sd_17153, Value(1012.0), Value((num(element(p_17181, 3.0)) / 15.0))}; call(G.noise_227, undefined, t29918, uint32_t(3)); })))) * num(m3_17143))); }));
}
// low9 52595
Value f1822(double q3_17423, Value z2_17361, Value world_17369, Value land_17370) { 
return (less(z2_17361, Value(53.0), 0) ? ({ const Value t30142 = world_17369; ({ const Value t30143[] = {Value(q3_17423)}; invoke(t30142, NM(40), SITE(19543), t30143, uint32_t(1)); }); }) : ({ const Value t30144 = land_17370; ({ const Value t30145[] = {Value(q3_17423), z2_17361}; invoke(t30144, NM(53), SITE(19544), t30145, uint32_t(2)); }); }));
}
// function 52643
Value w1827(const Call& c) { (void)c;   const Value c2_17363 = c.fn->held_()[0];  Value p_17458 = c[0]; Value x_17459 = c[1]; Value y_17460 = c[2]; Value k_17461 = c[3]; 
if (equal(get(p_17458, NM(135), SITE(19574)), TX(1743))) {
(void)f1826(p_17458, x_17459, y_17460, k_17461, ((-0.08) * num(k_17461)), 1.06, c2_17363);
}
return undefined;
}
// function 52671
Value w1830(const Call& c) { (void)c;   const Value c2_17363 = c.fn->held_()[0];  Value p_17476 = c[0]; Value x_17477 = c[1]; Value y_17478 = c[2]; Value k_17479 = c[3]; 
if (equal(get(p_17476, NM(135), SITE(19592)), TX(89))) {
(void)f1829(p_17476, x_17477, y_17478, k_17479, 0.0, c2_17363);
}
return undefined;
}
// strong 53152
double f1874(Value p_17765) { 
return (0.36 + (0.64 * num(p_17765)));
}
// wide4 53229
bool f1895(Value q2_17837) { 
return less(({ Value t30810 = get(q2_17837, NM(115), SITE(20037)); add(t30810, get(q2_17837, NM(235), SITE(20038))); }), Value(2.1), 1);
}
// T5 56069
Value f2013(double i_19174, Box* B12_18732, Box* Y_18731, Value RIM3_18735, Value cap5_19171, Box* RG_18587, Box* ra_18625, Box* rb_18626, Value world_18575, double n3_19159, double i0_19162) { Globals& G = *now_; 
return ({ Value t34234 = ({ const Value t34222[] = {element(B12_18732->v, i_19174), element(Y_18731->v, i_19174), ({ const Value t34223[] = {element(RIM3_18735, i_19174), Value(0.0), Value(26.0)}; call(G.ease_225, undefined, t34223, uint32_t(3)); })}; call(G.mix3_223, undefined, t34222, uint32_t(3)); }); add(t34234, Value(({ Value t34233 = ({ const Value t34224[] = {element(RIM3_18735, i_19174), Value(0.0), Value(26.0)}; call(G.ease_225, undefined, t34224, uint32_t(3)); }); (num(t34233) * ({ Value t34232 = add(cap5_19171, Value(({ double t34230 = ({ Value t34225 = element(B12_18732->v, i_19174); (num(t34225) - num(element(Y_18731->v, i_19174))); }); (t34230 * num(({ Value t34229 = ({ const Value t34227 = ({ const Value t34226 = get(element(RG_18587->v, ra_18625->v), NM(1411), SITE(22063)); truthy(t34226) ? t34226 : get(element(RG_18587->v, rb_18626->v), NM(1411), SITE(22064)); }); truthy(t34227) ? t34227 : Value(0.16); }); add(t34229, Value((0.12 * num(({ const Value t34228[] = {get(world_18575, NM(106), SITE(22065)), Value((742.0 + n3_19159)), Value(((i0_19162 + i_19174) / 5.0))}; call(G.noise_227, undefined, t34228, uint32_t(3)); }))))); }))); }))); Jmin(num(t34232), ({ Value t34231 = element(B12_18732->v, i_19174); (num(t34231) - num(element(Y_18731->v, i_19174))); })); })); }))); });
}
// function 56772
Value w2074(const Call& c) { (void)c;   const Value lit6_19578 = c.fn->held_()[0]; Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X_19569 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_19568 = num(c.fn->held_()[3]); Box* y_19570 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r_19571 = c.fn->held_()[6]; Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_19572 = num(c.fn->held_()[8]); const Value i_19567 = c.fn->held_()[9];  const Value t35836 = listOf(c[0]); Value a2_19617 = element(t35836, 0.0); Value b_19618 = element(t35836, 1.0); Value j_19619 = c[1]; 
(void)({ Value t35838 = c2_18573->v; ({ const Value t35837 = f2069(Value(0.9), j_19619, L3_18630, r_19571, win3_18652, haze2_19572, i_19567); set(t35838, NM(25), t35837, SITE(23010)); t35837; }); });
(void)({ const Value t35839 = c2_18573->v; ({ const Value t35840[] = {({ Value t35841 = X_19569->v; add(t35841, Value(((num(a2_19617) * 1.2) * m3_19568))); }), Value(({ Value t35842 = y_19570->v; (num(t35842) - ((num(b_19618) * 1.2) * m3_19568)); })), Value(1.3), Value(1.6)}; invoke(t35839, NM(44), SITE(23011), t35840, uint32_t(4)); }); });
return undefined;
}
// dim12 57429
Value f2101(Value q2_19893, Value a2_19894, Box* tone3_18672, Value z_19884, Box* L3_18630, Box* ground5_18665, Box* airy2_18670, Value st4_18576, Box* here3_18601) { Globals& G = *now_; if (missing(a2_19894)) a2_19894 = Value(0.0); 
return ({ const Value t36372[] = {({ const Value t36373[] = {({ const Value t36374[] = {f2236(z_19884, ({ const Value t36375 = L3_18630->v; ({ const Value t36376[] = {({ const Value t36377[] = {q2_19893}; call(G.hex3_1627, undefined, t36377, uint32_t(1)); })}; invoke(t36375, NM(267), SITE(23335), t36376, uint32_t(1)); }); }), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601), get(L3_18630->v, NM(78), SITE(23336)), Value((0.35 * num(get(L3_18630->v, NM(203), SITE(23337)))))}; call(G.mixc2_1629, undefined, t36374, uint32_t(3)); }), G.BLACK7_1705, a2_19894}; call(G.mixc2_1629, undefined, t36373, uint32_t(3)); })}; call(G.css2_1628, undefined, t36372, uint32_t(1)); });
}
Value w2101(const Call& c) { (void)c; Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_19884 = c.fn->held_()[1]; Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_18576 = c.fn->held_()[5]; Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2101(c[0], c[1], tone3_18672, z_19884, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601)); }
// curb2 58640
Value f2197(Value rested_18771, Box* X02_18707, Box* X12_18708, Box* near13_18715, Box* f3_18594, Box* dz_18586, Box* smear_18673, Box* PX_18609, Box* PY_18610, Value world_18575, Box* L3_18630, Box* line8_18668, Box* c2_18573, Value box10_18574, Box* glare_18647, Box* land_18591, Box* white2_18624, Box* here3_18601, Box* bare6_18621, Box* autumn2_18620, Box* sunEl_18613, Box* doy_18619, Box* rests_18577, Box* airy2_18670, Box* tone3_18672, Box* SOFT8_18633, Box* herd_18781, Box* time_18588, Box* dust2_18782, Box* veh_18823, Box* turn5_18590, Box* blinkOn_18783, Box* folk3_18777, Box* looks_18776, Box* RG_18587, Box* v_18583, Box* s2_18596, Box* frost_18662, Box* LEAFS2_18657, Box* stroll2_18778, Box* carX_18604, Box* yh_18606, Box* H0_18603, Value st4_18576, Box* keep4_18683, Box* big3_18676, Box* sunX_18615, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Box* right_18608, Box* vel_18582, Box* k_18593, Box* bot_18607, Box* pale2_18667, Box* here__18628, Box* sky2_18612, Box* lamps3_18643, Box* lampK_18640, Box* thick_18649, Box* win3_18652, Box* hour_18648, Box* dew_18675, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* now4_18654, Box* own8_18581, Box* len2_18592, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* across2_18743, Box* dry6_18663, Box* ground5_18665, Box* rock3_18666, Box* ride5_18821, Box* lives_18773, Box* animal_18779, Box* headlamp_18825, Box* clearOf_18722, Box* kit__18679, Box* WX_18631, Box* note2_18677, Box* gone__18589, Box* snowy7_18661, Box* mo_18580, Box* need3_18638, Box* facing_18617, Box* w_18578) { Globals& G = *now_; 
for (Walk t37996(({ double t37997 = (num(X02_18707->v) - 20.0); f2081(Value(t37997), add(X12_18708->v, Value(20.0)), Value(1.0), land_18591, L3_18630, white2_18624, here3_18601, bare6_18621, autumn2_18620, sunEl_18613, doy_18619); })); t37996.next();) { Value q2_20490 = t37996.now();
if (truthy(({ const bool t37999 = ({ Value t37998 = get(q2_20490, NM(854), SITE(24300)); equal(t37998, get(G.BAY_972, NM(1464), SITE(24301))); }); !t37999 ? Value(t37999) : f2315(get(q2_20490, NM(77), SITE(24302)), near13_18715); }))) {
(void)f2087(({ Obj* t38000 = object(2); copyInto(t38000, q2_20490); t38000->put(NM(108), Value(({ Value t38001 = f2260(get(q2_20490, NM(77), SITE(24303)), world_18575); (num(t38001) - num(get(G.BAY_972, NM(1464), SITE(24304)))); }))); Value{t38000}; }), rests_18577, f3_18594, dz_18586, PX_18609, PY_18610, world_18575, land_18591, line8_18668, airy2_18670, tone3_18672, L3_18630, c2_18573, SOFT8_18633, herd_18781, time_18588, here3_18601, dust2_18782, veh_18823, turn5_18590, white2_18624, blinkOn_18783, folk3_18777, looks_18776, RG_18587, v_18583, s2_18596, frost_18662, LEAFS2_18657, stroll2_18778, st4_18576, carX_18604, yh_18606, H0_18603, keep4_18683, big3_18676, sunX_18615, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, pale2_18667, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, lives_18773, animal_18779, headlamp_18825, near13_18715, clearOf_18722, kit__18679, WX_18631, note2_18677, gone__18589, snowy7_18661, mo_18580, need3_18638, facing_18617, w_18578);
}
}
for (Walk t38002(near13_18715->v); t38002.next();) { Value t_20491 = t38002.now();
if ((equal(get(t_20491, NM(56), SITE(24305)), TX(52)) && !truthy(get(t_20491, NM(94), SITE(24306))))) {
{ Box* X_20492 = box(Value((std::ceil((({ Value t38005 = ({ const Value t38004[] = {t_20491, near13_18715->v, Value(20.0)}; call(G.begins_312, undefined, t38004, uint32_t(3)); }); Jmax(num(t38005), (num(X02_18707->v) - 14.0)); }) / 70.0)) * 70.0)));
for (bool t38003 = false;; t38003 = true) { if (t38003) { X_20492 = box(X_20492->v); (void)(X_20492->v = add(X_20492->v, Value(70.0)));
 } if (!({ Value t38007 = X_20492->v; less(t38007, Value(({ double t38006 = (num(get(t_20491, NM(75), SITE(24307))) - 20.0); Jmin(t38006, num(add(X12_18708->v, Value(14.0)))); })), 0); })) break;
{
if (truthy(({ const Value t38008 = near13_18715->v; ({ const Value t38009[] = {Value(function(w2198, "", 1, {Value(reinterpret_cast<uint64_t>(X_20492), 0)}, 2))}; invoke(t38008, NM(55), SITE(24308), t38009, uint32_t(1)); }); }))) {
continue;
}
double z_20493 = (num(f2260(X_20492->v, world_18575)) - 1.3); double m3_20494 = (num(f3_18594->v) / num(add(Value(z_20493), dz_18586->v))); double soft9_20495 = ((num(smear_18673->v) * m3_20494) * 0.35); double q2_20496 = (1.0 / (1.0 + (soft9_20495 / 14.0))); Value x_20497 = f2216(X_20492->v, Value(z_20493), carX_18604, s2_18596, f3_18594, dz_18586); double y_20498 = f2217(({ const Value t38010 = world_18575; ({ const Value t38011[] = {X_20492->v}; invoke(t38010, NM(40), SITE(24309), t38011, uint32_t(1)); }); }), Value(z_20493), yh_18606, H0_18603, f3_18594, dz_18586); double top2_20499 = (y_20498 - (8.0 * m3_20494)); Value on13_20500 = ({ const Value t38012[] = {L3_18630->v, ({ const Value t38013[] = {get(world_18575, NM(106), SITE(24310)), Value(1400.0), Value(Jround((num(X_20492->v) / 35.0)))}; call(G.hash_226, undefined, t38013, uint32_t(3)); })}; call(G.street_1667, undefined, t38012, uint32_t(2)); });
(void)({ Value t38017 = c2_18573->v; ({ const Value t38016 = ({ const Value t38014[] = {({ const Value t38015[] = {line8_18668->v, G.WHITE8_1702, Value(0.1)}; call(G.mixc2_1629, undefined, t38015, uint32_t(3)); }), Value((0.85 * q2_20496))}; call(G.css2_1628, undefined, t38014, uint32_t(2)); }); set(t38017, NM(158), t38016, SITE(24311)); t38016; }); });
(void)({ const double t38018 = (Jmax(1.5, (0.13 * m3_20494)) + (soft9_20495 * 0.3)); set(c2_18573->v, NM(162), Value(t38018), SITE(24312)); t38018; });
(void)({ const Value t38019 = c2_18573->v; invoke(t38019, NM(159), SITE(24313), nullptr, uint32_t(0)); });
(void)({ const Value t38020 = c2_18573->v; ({ const Value t38021[] = {x_20497, Value(y_20498)}; invoke(t38020, NM(166), SITE(24314), t38021, uint32_t(2)); }); });
(void)({ const Value t38022 = c2_18573->v; ({ const Value t38023[] = {x_20497, Value((top2_20499 + 1.0))}; invoke(t38022, NM(165), SITE(24315), t38023, uint32_t(2)); }); });
(void)({ const Value t38024 = c2_18573->v; invoke(t38024, NM(163), SITE(24316), nullptr, uint32_t(0)); });
if ((top2_20499 < (num(get(box10_18574, NM(8), SITE(24317))) - 4.0))) {
continue;
}
(void)({ Value t38030 = c2_18573->v; ({ const Value t38029 = ({ const Value t38025[] = {({ const Value t38026[] = {line8_18668->v, ({ const Value t38027[] = {G.WARM8_1701, G.WHITE8_1702, Value(0.35)}; call(G.mixc2_1629, undefined, t38027, uint32_t(3)); }), on13_20500}; call(G.mixc2_1629, undefined, t38026, uint32_t(3)); }), ({ const Value t38028[] = {Value(q2_20496), Value((0.45 + (0.55 * q2_20496))), on13_20500}; call(G.mix3_223, undefined, t38028, uint32_t(3)); })}; call(G.css2_1628, undefined, t38025, uint32_t(2)); }); set(t38030, NM(25), t38029, SITE(24318)); t38029; }); });
(void)({ const Value t38031 = c2_18573->v; ({ const Value t38032[] = {Value(((num(x_20497) - (0.7 * m3_20494)) - (soft9_20495 / 2.0))), Value(top2_20499), Value(((1.4 * m3_20494) + soft9_20495)), Value(2.8)}; invoke(t38031, NM(44), SITE(24319), t38032, uint32_t(4)); }); });
if (less(on13_20500, Value(0.01), 1)) {
(void)({ Value t38034 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); Value t38035 = G.WARM8_1701; f1964(t38034, x_20497, top2_20499, (7.0 * m3_20494), t38035, (({ double t38033 = (0.6 * num(on13_20500)); (t38033 * (0.12 + (0.88 * num(glare_18647->v)))); }) * q2_20496)); });
}
}
} }
}
}
return undefined;
}
// function 55018
Value w2224(const Call& c) { Globals& G = *now_; (void)c;   Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_20729 = c[0]; Value i_20730 = c[1]; 
return Value(Jmax(num(q2_20729), ({ Value t38532 = ({ const Value t38530[] = {Value((num(own8_18581->v) - num(get(i_20730, NM(77), SITE(24577))))), Value((-3.0)), Value(12.0)}; call(G.ease_225, undefined, t38530, uint32_t(3)); }); (num(t38532) * (1.0 - num(({ const Value t38531[] = {Value((num(own8_18581->v) - num(get(i_20730, NM(75), SITE(24578))))), Value(0.0), Value(30.0)}; call(G.ease_225, undefined, t38531, uint32_t(3)); })))); })));
}
// fade 55022
double f2235(Value z_20744, Box* airy2_18670, Box* L3_18630, Value st4_18576, Box* here3_18601) { Globals& G = *now_; 
return ({ double t38547 = (f2234(z_20744, st4_18576, here3_18601) * 0.92); (t38547 + ({ double t38546 = ({ double t38545 = (0.2 * num(get(L3_18630->v, NM(263), SITE(24590)))); (t38545 * num(({ const Value t38544[] = {z_20744, Value(200.0), Value(9000.0)}; call(G.ease_225, undefined, t38544, uint32_t(3)); }))); }); (t38546 * (1.0 - f2234(z_20744, st4_18576, here3_18601))); })); });
}
// kit5 55034
Value f2238(Value st4_18576, Box* keep4_18683, Box* big3_18676, Box* turn5_18590, Box* sunX_18615, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Box* c2_18573, Value box10_18574, Box* right_18608, Value world_18575, Box* land_18591, Box* s2_18596, Box* v_18583, Box* vel_18582, Box* f3_18594, Box* k_18593, Box* dz_18586, Box* PX_18609, Box* PY_18610, Box* H0_18603, Box* yh_18606, Box* bot_18607, Box* X02_18707, Box* X12_18708, Box* L3_18630, Box* line8_18668, Box* pale2_18667, Box* white2_18624, Box* here3_18601, Box* here__18628, Box* time_18588, Box* sky2_18612, Box* lamps3_18643, Box* lampK_18640, Box* glare_18647, Box* thick_18649, Box* win3_18652, Box* hour_18648, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* bare6_18621, Box* autumn2_18620, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* RG_18587, Box* now4_18654, Box* own8_18581, Box* len2_18592, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* tone3_18672, Box* across2_18743, Box* airy2_18670, Box* frost_18662, Box* dry6_18663, Box* ground5_18665, Box* rock3_18666, Box* smear_18673, Box* ride5_18821, Box* veh_18823, Box* folk3_18777, Box* lives_18773, Box* herd_18781, Box* animal_18779, Box* stroll2_18778, Box* looks_18776, Box* dust2_18782, Box* blinkOn_18783, Box* headlamp_18825, Box* near13_18715, Box* clearOf_18722, Box* kit__18679) { Globals& G = *now_; 
return ({ Value t38551 = kit__18679->v; if (!truthy(t38551)) { t38551 = made(SHAPE(407), {Value(!!truthy(get(st4_18576, NM(1342), SITE(24594)))), keep4_18683->v, big3_18676->v, turn5_18590->v, sunX_18615->v, view10_18611->v, along3_18784->v, inTunnel_18689->v, Value(G.STEP7_1697), c2_18573->v, box10_18574, right_18608->v, world_18575, land_18591->v, st4_18576, s2_18596->v, v_18583->v, vel_18582->v, f3_18594->v, k_18593->v, dz_18586->v, PX_18609->v, PY_18610->v, H0_18603->v, yh_18606->v, bot_18607->v, X02_18707->v, X12_18708->v, L3_18630->v, line8_18668->v, pale2_18667->v, white2_18624->v, here3_18601->v, here__18628->v, time_18588->v, sky2_18612->v, lamps3_18643->v, lampK_18640->v, Value(true), glare_18647->v, thick_18649->v, win3_18652->v, hour_18648->v, dew_18675->v, doy_18619->v, sunEl_18613->v, bare6_18621->v, autumn2_18620->v, snow2_18622->v, ra_18625->v, rb_18626->v, rt_18627->v, RG_18587->v, now4_18654->v, own8_18581->v, len2_18592->v, water5_18688->v, seaNow_18697->v, FARS2_18702->v, motor_18703->v, G.css2_1628, G.mixc2_1629, G.hex3_1627, G.F_31, tone3_18672->v, across2_18743->v, airy2_18670->v, frost_18662->v, dry6_18663->v, ground5_18665->v, rock3_18666->v, smear_18673->v, ({ const Value t38552[] = {line8_18668->v, Value(0.7)}; call(G.css2_1628, undefined, t38552, uint32_t(2)); }), ride5_18821->v, veh_18823->v, folk3_18777->v, lives_18773->v, herd_18781->v, animal_18779->v, stroll2_18778->v, looks_18776->v, dust2_18782->v, blinkOn_18783->v, headlamp_18825->v, near13_18715->v, clearOf_18722->v, world_18575, G.hash_226, G.noise_227, G.clamp4_222, G.mix3_223, G.ease_225, G.SHAPES2_1732, G.poly_1742, G.bird_6028, G.beast_6026, G.person_6027, G.sketch_6007, G.WARM8_1701, G.WHITE8_1702, G.LAMP2_1704, G.RED7_1703, G.BLACK7_1705}); kit__18679->v = t38551; } t38551; });
}
// RZ 57583
Value f2298(double i_21032, Value z_21033) { 
return (equal(Value(kindOf(z_21033)), TX(1754)) ? z_21033 : element(z_21033, i_21032));
}
// X 60674
Value f2374(Value a2_21452, Value x_21427, Value m3_21429) { 
return add(x_21427, Value((num(a2_21452) * num(m3_21429))));
}
Value w2374(const Call& c) { (void)c; const Value x_21427 = c.fn->held_()[0]; const Value m3_21429 = c.fn->held_()[1]; return Value(f2374(c[0], x_21427, m3_21429)); }
// function 62032
Value w2393(const Call& c) { (void)c;   const Value x_21533 = c.fn->held_()[0];  const Value t39798 = listOf(c[0]); Value a2_21535 = element(t39798, 0.0); Value r_21536 = element(t39798, 1.0); 
return listed({Value((num(a2_21535) - num(x_21533))), r_21536});
}
// ledges 62570
Value f2423(Value K_21754, Value n3_21755, Value z_21756, Value i0_21757, Value N8_21758, Value x02_21759, Value dx_21760, Value SP_21761, Value Y_21762) { Globals& G = *now_; 
const Value t40245 = K_21754; needObject(t40245); Value c2_21763 = get(t40245, NM(128), SITE(25798)); Value css12_21764 = get(t40245, NM(233), SITE(25799)); Value mixc16_21765 = get(t40245, NM(234), SITE(25800)); Value L3_21766 = get(t40245, NM(171), SITE(25801)); Value sd_21767 = get(get(K_21754, NM(119), SITE(25802)), NM(106), SITE(25803)); double m3_21768 = ({ Value t40246 = get(K_21754, NM(181), SITE(25804)); (num(t40246) / num(add(z_21756, get(K_21754, NM(285), SITE(25805))))); }); Value lit6_21769 = Value(array()); Value dark5_21770 = Value(array()); Value q2_21771 = ({ const Value t40247 = K_21754; ({ const Value t40248[] = {z_21756, ({ const Value t40249 = L3_21766; ({ const Value t40250[] = {listed({Value(128.0), Value(92.0), Value(76.0)})}; invoke(t40249, NM(267), SITE(25806), t40250, uint32_t(1)); }); })}; invoke(t40247, NM(284), SITE(25807), t40248, uint32_t(2)); }); });
{ double i_21775 = ((-std::ceil(((28.0 * Jpow(m3_21768, 0.72)) / num(SP_21761)))) - 1.0);
for (; less(Value(i_21775), N8_21758, 0); (i_21775 = (i_21775 + 1.0))) {
{
Value j_21776 = add(i0_21757, Value(i_21775)); Value h4_21777 = ({ const Value t40252[] = {sd_21767, add(Value(1770.0), n3_21755), j_21776}; call(G.hash_226, undefined, t40252, uint32_t(3)); });
if (less(h4_21777, Value(0.11), 1)) {
continue;
}
Value x_21778 = add(x02_21759, Value((i_21775 * num(SP_21761)))); double w_21779 = (((5.0 + (60.0 * num(h4_21777))) * 2.4) * Jpow(m3_21768, 0.72)); double up6_21780 = (w_21779 * (0.16 + (0.2 * num(({ const Value t40253[] = {sd_21767, add(Value(1771.0), n3_21755), j_21776}; call(G.hash_226, undefined, t40253, uint32_t(3)); }))))); double e_21781 = Jround(({ double t40254 = i_21775; (t40254 + (w_21779 / num(SP_21761))); })); double tilt2_21782 = ({ double t40257 = (({ Value t40255 = f2424(e_21781, Y_21762, K_21754, i0_21757, dx_21760, z_21756, n3_21755); (num(t40255) - num(f2424(i_21775, Y_21762, K_21754, i0_21757, dx_21760, z_21756, n3_21755))); }) * 0.8); (t40257 + ((w_21779 * 0.1) * (num(({ const Value t40256[] = {sd_21767, add(Value(1773.0), n3_21755), j_21776}; call(G.hash_226, undefined, t40256, uint32_t(3)); })) - 0.5))); });
Box* y_21783 = box(({ Value t40259 = f2424(i_21775, Y_21762, K_21754, i0_21757, dx_21760, z_21756, n3_21755); add(t40259, Value(((6.0 + (46.0 * num(({ const Value t40258[] = {sd_21767, add(Value(1772.0), n3_21755), j_21776}; call(G.hash_226, undefined, t40258, uint32_t(3)); })))) * Jpow(m3_21768, 0.6)))); }));
{ double k_21785 = i_21775;
for (; (k_21785 <= e_21781); (k_21785 = (k_21785 + 1.0))) {
(void)(y_21783->v = Value(({ Value t40264 = y_21783->v; Jmax(num(t40264), ({ Value t40263 = add(f2424(k_21785, Y_21762, K_21754, i0_21757, dx_21760, z_21756, n3_21755), Value((up6_21780 * 0.45))); (num(t40263) - ({ double t40262 = (tilt2_21782 * ({ double t40261 = k_21785; (t40261 - i_21775); })); (t40262 / Jmax(1.0, (e_21781 - i_21775))); })); })); })));
} }
Value l_21784 = ({ const Value t40265 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.06), Value(((-up6_21780) * 0.7))}), listed({Value(0.3), Value((-up6_21780))}), listed({Value(0.46), Value(((-up6_21780) * 0.82))}), listed({Value(0.72), Value(((-up6_21780) * 0.95))}), listed({Value(0.9), Value(((-up6_21780) * 0.4))}), listed({Value(1.0), Value(0.0)})}); ({ const Value t40266[] = {Value(function(w2425, "", 1, {x_21778, Value(w_21779), Value(reinterpret_cast<uint64_t>(y_21783), 0), Value(tilt2_21782)}, 2))}; invoke(t40265, NM(16), SITE(25808), t40266, uint32_t(1)); }); });
(void)({ const Value t40267 = lit6_21769; ({ const Value t40268[] = {l_21784}; invoke(t40267, NM(2), SITE(25809), t40268, uint32_t(1)); }); });
(void)({ const Value t40269 = dark5_21770; ({ const Value t40270[] = {listed({element(l_21784, 0.0), element(l_21784, 1.0), listed({add(x_21778, Value((0.3 * w_21779))), Value((num(add(y_21783->v, Value((0.3 * tilt2_21782)))) - (up6_21780 * 0.5)))}), listed({add(x_21778, Value((0.46 * w_21779))), Value((num(add(y_21783->v, Value((0.46 * tilt2_21782)))) - (up6_21780 * 0.34)))}), listed({add(x_21778, Value((0.72 * w_21779))), Value((num(add(y_21783->v, Value((0.72 * tilt2_21782)))) - (up6_21780 * 0.5)))}), element(l_21784, 5.0), element(l_21784, 6.0)})}; invoke(t40269, NM(2), SITE(25810), t40270, uint32_t(1)); }); });
}
} }

(void)({ Value t40273 = ({ const Value t40271[] = {q2_21771}; call(css12_21764, undefined, t40271, uint32_t(1)); }); f2426(lit6_21769, t40273, ({ const Value t40272[] = {get(K_21754, NM(48), SITE(25811)), Value(0.28)}; call(css12_21764, undefined, t40272, uint32_t(2)); }), c2_21763); });
(void)f2426(dark5_21770, ({ const Value t40274[] = {({ const Value t40275[] = {q2_21771, get(L3_21766, NM(78), SITE(25812)), Value(0.45)}; call(mixc16_21765, undefined, t40275, uint32_t(3)); }), Value(0.8)}; call(css12_21764, undefined, t40274, uint32_t(2)); }), undefined, c2_21763);
return undefined;
}
// r 64184
Value f2484(double q3_22242, Value sd_22229, Box* g_22233, Value n3_22219) { Globals& G = *now_; 
return ({ const Value t41214[] = {sd_22229, Value((1830.0 + q3_22242)), g_22233->v, n3_22219}; call(G.hash_226, undefined, t41214, uint32_t(4)); });
}
// foot8 64409
Value f2497(Value K2_22329, Value P15_22330, Value glow_2_22331, Value k_22290, Value W8_22288, Value H6_22289, Value tops2_22298) { Globals& G = *now_; 
if (equal(k_22290, Value(6.0))) {
for (Walk t41370(listed({listed({Value(0.0), Value(0.82)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.7), Value(0.9)})})); t41370.next();) { const Value t41371 = listOf(t41370.now()); Value a2_22332 = element(t41371, 0.0); Value h4_22333 = element(t41371, 1.0);
{
double w_22334 = 0.32; double d_22335 = ((w_22334 * 0.3) * num(W8_22288));
(void)({ const Value t41372[] = {K2_22329, P15_22330, listed({listed({Value((num(W8_22288) * num(a2_22332))), Value(0.0)}), listed({Value((num(W8_22288) * num(a2_22332))), Value(((num(H6_22289) * num(h4_22333)) - d_22335))}), listed({Value((num(W8_22288) * num(add(a2_22332, Value((w_22334 * 0.2)))))), Value((num(H6_22289) * num(h4_22333)))}), listed({Value((num(W8_22288) * num(add(a2_22332, Value((w_22334 * 0.8)))))), Value((num(H6_22289) * num(h4_22333)))}), listed({Value((num(W8_22288) * num(add(a2_22332, Value(w_22334))))), Value(((num(H6_22289) * num(h4_22333)) - d_22335))}), listed({Value((num(W8_22288) * num(add(a2_22332, Value(w_22334))))), Value(0.0)})}), glow_2_22331, Value(0.42)}; call(G.LIT3_1980, undefined, t41372, uint32_t(5)); });
}
}
} else {
(void)({ const Value t41373[] = {K2_22329, P15_22330, ({ Arr* t41374 = array(3); t41374->push(listed({Value(0.0), Value(0.0)})); spread(t41374, ({ const Value t41375 = tops2_22298; ({ const Value t41376[] = {Value(function(w2498, "", 1, {W8_22288, H6_22289}, 2))}; invoke(t41375, NM(16), SITE(26435), t41376, uint32_t(1)); }); })); t41374->push(listed({W8_22288, Value(0.0)})); Value{t41374}; }), glow_2_22331, Value(0.42)}; call(G.LIT3_1980, undefined, t41373, uint32_t(5)); });
}
return undefined;
}
// function 64452
Value w2509(const Call& c) { (void)c;   const double X_22377 = num(c.fn->held_()[0]); const Value W8_22378 = c.fn->held_()[1];  Value t_22384 = c[0]; 
return Value(((X_22377 > (num(get(t_22384, NM(77), SITE(26510))) - 160.0)) && ({ Value t41451 = add(Value(X_22377), W8_22378); less(t41451, add(get(t_22384, NM(75), SITE(26511)), Value(200.0)), 0); })));
}
// function 70841
Value w2624(const Call& c) { Globals& G = *now_; (void)c;   const Value K_23119 = c.fn->held_()[0]; const Value P14_23124 = c.fn->held_()[1]; const Value X_23120 = c.fn->held_()[2]; const Value z_23121 = c.fn->held_()[3]; const Value i_23122 = c.fn->held_()[4];   
(void)f2607(K_23119, P14_23124, 4.4, 0.9);
(void)({ const Value t43206[] = {K_23119, ({ const Value t43207 = P14_23124; ({ const Value t43208[] = {Value((-3.0))}; invoke(t43207, NM(83), SITE(27560), t43208, uint32_t(1)); }); }), ({ const Value t43209 = P14_23124; ({ const Value t43210[] = {Value(1.7)}; invoke(t43209, NM(241), SITE(27561), t43210, uint32_t(1)); }); }), Value((3.0 * num(get(P14_23124, NM(235), SITE(27562))))), G.WARM10_2150, Value((0.35 * num(get(get(K_23119, NM(171), SITE(27563)), NM(203), SITE(27564)))))}; call(G.glow_1893, undefined, t43206, uint32_t(6)); });
(void)({ const Value t43211 = K_23119; ({ const Value t43212[] = {add(X_23120, Value(5.7)), z_23121, ({ Obj* t43213 = object(4); copyInto(t43213, ({ const Value t43214 = K_23119; ({ const Value t43215[] = {i_23122}; invoke(t43214, NM(353), SITE(27565), t43215, uint32_t(1)); }); })); t43213->put(NM(113), TX(866)); t43213->put(NM(538), TX(1976)); t43213->put(NM(114), Value((-1.0))); Value{t43213}; })}; invoke(t43211, NM(125), SITE(27566), t43212, uint32_t(3)); }); });
(void)({ const Value t43216 = K_23119; ({ const Value t43217[] = {add(X_23120, Value(3.0)), z_23121, ({ Obj* t43218 = object(4); copyInto(t43218, ({ const Value t43219 = K_23119; ({ const Value t43220[] = {add(i_23122, Value(1.0))}; invoke(t43219, NM(353), SITE(27567), t43220, uint32_t(1)); }); })); t43218->put(NM(113), TX(866)); t43218->put(NM(538), TX(1976)); t43218->put(NM(114), Value(1.0)); Value{t43218}; })}; invoke(t43216, NM(125), SITE(27568), t43217, uint32_t(3)); }); });
(void)({ const Value t43221[] = {K_23119, P14_23124, Value(4.4), Value(1.0), Value(7.0), Value(0.12)}; call(G.smoke2_2157, undefined, t43221, uint32_t(6)); });
return undefined;
}
// stand3 72156
Value f2664(Value K_23477, Value X_23478, Value z_23479, double i_23480, Value o_23481) { Globals& G = *now_; if (missing(o_23481)) o_23481 = Value(object()); 
double m3_23482 = ({ Value t43942 = get(K_23477, NM(181), SITE(28036)); (num(t43942) / num(add(z_23479, get(K_23477, NM(285), SITE(28037))))); }); Value y_23483 = ({ const Value t43949 = get(o_23481, NM(8), SITE(28038)); !t43949.none() ? t43949 : add(({ const Value t43943 = K_23477; ({ const Value t43944[] = {(less(z_23479, Value(52.0), 0) ? ({ const Value t43945 = get(K_23477, NM(119), SITE(28039)); ({ const Value t43946[] = {X_23478}; invoke(t43945, NM(40), SITE(28040), t43946, uint32_t(1)); }); }) : ({ const Value t43947 = get(K_23477, NM(78), SITE(28041)); ({ const Value t43948[] = {X_23478, z_23479}; invoke(t43947, NM(53), SITE(28042), t43948, uint32_t(2)); }); })), z_23479}; invoke(t43943, NM(297), SITE(28043), t43944, uint32_t(2)); }); }), Value(1.0)); }); Value ink_23484 = ({ const Value t43950 = K_23477; ({ const Value t43951[] = {get(K_23477, NM(48), SITE(28044)), Value((0.72 * (1.0 - num(({ const Value t43952 = K_23477; ({ const Value t43953[] = {z_23479}; invoke(t43952, NM(292), SITE(28045), t43953, uint32_t(1)); }); })))))}; invoke(t43950, NM(233), SITE(28046), t43951, uint32_t(2)); }); }); Value P14_23485 = ({ const Value t43954[] = {K_23477, ({ const Value t43955 = K_23477; ({ const Value t43956[] = {X_23478, z_23479}; invoke(t43955, NM(296), SITE(28047), t43956, uint32_t(2)); }); }), y_23483, Value(m3_23482), ink_23484, ({ const Value t43957 = get(o_23481, NM(114), SITE(28048)); truthy(t43957) ? t43957 : Value(1.0); })}; call(G.pen4_1892, undefined, t43954, uint32_t(6)); }); Value mat5_23486 = (less(z_23479, Value(100.0), 0) ? ({ const Value t43958[] = {K_23477}; call(G.near5_1890, undefined, t43958, uint32_t(1)); }) : Value(function(w2665, "", 1, {K_23477, z_23479}, 2))); Value r_23487 = Value(function(w2666, "r", 1, {Value(i_23480)}, 2)); Value L3_23488 = get(K_23477, NM(171), SITE(28049)); Value area5_23489 = get(P14_23485, NM(245), SITE(28050));
(void)({ const Value t43959 = Value(function(w2667, "", 2, {area5_23489, P14_23485, Value(m3_23482)}, 2)); set(P14_23485, NM(245), t43959, SITE(28051)); t43959; });
double out10_23490 = (1.0 - num(({ const Value t43960 = L3_23488; ({ const Value t43961[] = {f2666(Value(90.0), i_23480), ({ const Value t43962 = get(o_23481, NM(382), SITE(28052)); !t43962.none() ? t43962 : Value((-3.0)); }), Value((num(({ const Value t43963 = get(o_23481, NM(382), SITE(28053)); !t43963.none() ? t43963 : Value((-3.0)); })) - 5.0)), Value(1.4)}; invoke(t43960, NM(101), SITE(28054), t43961, uint32_t(4)); }); }))); Value S37_23491 = made(SHAPE(439), {K_23477, P14_23485, mat5_23486, r_23487, X_23478, z_23479, Value(i_23480), Value(m3_23482), Value(out10_23490), get(L3_23488, NM(203), SITE(28055)), ink_23484, ({ const Value t43964[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; call(mat5_23486, undefined, t43964, uint32_t(1)); }), Value((m3_23482 > 4.5)), Value(function(w2668, "pick", 2, {r_23487, Value(i_23480)}, 2))});
(void)({ const Value t43965 = Value(function(w2669, "", 1, {Value(out10_23490), K_23477}, 2)); set(S37_23491, NM(1034), t43965, SITE(28056)); t43965; });
(void)({ const Value t43966 = Value(function(w2670, "", 1, {K_23477, Value(i_23480), o_23481, S37_23491, X_23478, z_23479}, 2)); set(S37_23491, NM(125), t43966, SITE(28057)); t43966; });
(void)({ const Value t43967 = Value(function(w2671, "", 2, {L3_23488, Value(out10_23490), P14_23485, K_23477, Value(m3_23482)}, 2)); set(S37_23491, NM(1548), t43967, SITE(28058)); t43967; });
(void)({ const double t43968 = Jmax(1.0, (0.07 * m3_23482)); set(S37_23491, NM(546), Value(t43968), SITE(28059)); t43968; });
return S37_23491;
}
// put6 73313
Value f2727(Value key7_23910, Value p_23911, Value G16_23890) { 
Value l_23912 = ({ const Value t44779 = G16_23890; ({ const Value t44780[] = {key7_23910}; invoke(t44779, NM(176), SITE(28553), t44780, uint32_t(1)); }); });
if (!truthy(l_23912)) {
(void)({ const Value t44781 = G16_23890; ({ const Value t44782[] = {key7_23910, (l_23912 = Value(array()))}; invoke(t44781, NM(179), SITE(28554), t44782, uint32_t(2)); }); });
}
(void)({ const Value t44783 = l_23912; ({ const Value t44784[] = {p_23911}; invoke(t44783, NM(2), SITE(28555), t44784, uint32_t(1)); }); });
return undefined;
}
// function 73366
Value w2730(const Call& c) { (void)c;   const Value c2_23876 = c.fn->held_()[0]; const Value q2_23932 = c.fn->held_()[1]; const double a2_23930 = num(c.fn->held_()[2]);  Value p_23933 = c[0]; Value i_23934 = c[1]; 
return ({ const Value t44811 = c2_23876; const Value t44812 = element(t44811, (truthy(i_23934) ? TX(102) : TX(103))); ({ const Value t44813[] = {element(p_23933, 0.0), Value(({ Value t44816 = element(p_23933, 1.0); (num(t44816) - (({ double t44815 = (truthy(({ const Value t44814 = i_23934; !truthy(t44814) ? t44814 : Value(less(i_23934, Value((num(lengthOf(q2_23932, SITE(28564))) - 1.0)), 0)); })) ? 1.0 : 0.0); (t44815 * Jmin(num(element(p_23933, 3.0)), 11.0)); }) * a2_23930)); }))}; call(t44812, t44811, t44813, uint32_t(2)); }); });
}
// function 73418
Value w2735(const Call& c) { (void)c;   const Value c2_23944 = c.fn->held_()[0];  const Value t44927 = listOf(c[0]); Value x_23975 = element(t44927, 0.0); Value y_23976 = element(t44927, 1.0); Value e_23977 = c[1]; 
return ({ const Value t44928 = c2_23944; const Value t44929 = element(t44928, (truthy(e_23977) ? TX(102) : TX(103))); ({ const Value t44930[] = {x_23975, y_23976}; call(t44929, t44928, t44930, uint32_t(2)); }); });
}
// f3 77343
double f2846(double j_25010, Value D9_24982, Value sd_24977, Value n3_24964, Value i0_24966, Value dx_24969, Value z_24965, Value S37_24983) { Globals& G = *now_; 
return (less(element(D9_24982, j_25010), Value(40.0), 1) ? ({ double t47189 = (Jmax(0.0, (num(({ const Value t47187[] = {sd_24977, add(Value(2520.0), n3_24964), Value(({ double t47188 = (num(add(i0_24966, Value(j_25010))) * num(dx_24969)); (t47188 / (num(z_24965) * 0.021)); }))}; call(G.noise_227, undefined, t47187, uint32_t(3)); })) - 0.22)) * 46.0); (t47189 * num(element(S37_24983, j_25010))); }) : 0.0);
}
// r 81594
Value f2894(double e_25463, Value world_25442, Value n3_25427, Box* i_25454) { Globals& G = *now_; 
return ({ const Value t48179[] = {get(world_25442, NM(106), SITE(30409)), Value(((1660.0 + e_25463) + (num(n3_25427) * 9.0))), i_25454->v}; call(G.hash_226, undefined, t48179, uint32_t(3)); });
}
// down5 87334
bool f3013(Value k_26588, Box* S37_26505) { 
return ((equal(element(get(S37_26505->v, NM(112), SITE(31941)), k_26588), Value(0.0)) && equal(element(get(S37_26505->v, NM(167), SITE(31942)), k_26588), Value(0.0))) && !truthy(element(get(S37_26505->v, NM(301), SITE(31943)), k_26588)));
}
// function 87336
Value w3016(const Call& c) { (void)c;   const Value q2_26504 = c.fn->held_()[0]; Box* k_26593 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_26594 = c[0]; 
return Value(({ double t50825 = ({ double t50822 = ({ double t50821 = ({ Value t50820 = ({ Value t50819 = get(q2_26504, NM(1585), SITE(31946)); element(t50819, k_26593->v); }); (num(t50820) - num(get(o_26594, NM(77), SITE(31947)))); }); (t50821 * num(get(o_26594, NM(114), SITE(31948)))); }); (t50822 - (num(get(o_26594, NM(58), SITE(31949))) / 2.0)); }); (t50825 < ({ double t50824 = (14.0 + (num(get(o_26594, NM(167), SITE(31950))) * 2.0)); (t50824 + (({ Value t50823 = get(o_26594, NM(167), SITE(31951)); (num(t50823) * num(get(o_26594, NM(167), SITE(31952)))); }) / 3.0)); })); }));
}
// basalt 89901
Value f3158(double z_27476, double hi_27477, Value K_27432, Value Q2_27433) { 
return f3045(K_27432, Q2_27433, Value(z_27476), made(SHAPE(488), {TX(2147), Value(33.0), Value(1.0), listed({Value((hi_27477 * 0.4)), Value(hi_27477)}), Value(7.0)}));
}
// function 91510
Value w3279(const Call& c) { (void)c;   const Value K_28432 = c.fn->held_()[0]; const Value q2_28436 = c.fn->held_()[1]; const Value X_28439 = c.fn->held_()[2];   
return f3284(K_28432, q2_28436, X_28439);
}
// function 91511
Value w3280(const Call& c) { (void)c;   const Value K_28432 = c.fn->held_()[0]; const Value q2_28436 = c.fn->held_()[1]; const Value S37_28437 = c.fn->held_()[2]; Box* k_28438 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3289(K_28432, q2_28436, S37_28437, num(k_28438->v));
}
// function 95318
Value w3458(const Call& c) { (void)c;     Value v_29818 = c[0]; 
return Value((num(v_29818) * 0.55));
}
// function 96282
Value w3567(const Call& c) { (void)c;     Value K2_30493 = c[0]; Value P14_30494 = c[1]; Value r_30495 = c[2]; Value i_30496 = c[3]; Value G16_30497 = c[4]; Value X_30498 = c[5]; 
double n3_30499 = std::fabs(num(i_30496));
if (less(({ const Value t59675[] = {Value(1.0)}; call(r_30495, undefined, t59675, uint32_t(1)); }), Value(0.14), 0)) {
{
(void)f3568(K2_30493, P14_30494, (num(G16_30497) / 2.0), 10.0, Value(n3_30499));
}
} else {
if (less(({ const Value t59676[] = {Value(1.0)}; call(r_30495, undefined, t59676, uint32_t(1)); }), Value(0.36), 0)) {
{
(void)f3559(K2_30493, P14_30494, 0.2, (num(G16_30497) * 0.48), (n3_30499 * 2.0), X_30498);
(void)({ double t59677 = (num(G16_30497) * 0.52); f3559(K2_30493, P14_30494, t59677, (num(G16_30497) * 0.46), ((n3_30499 * 2.0) + 1.0), X_30498); });
}
} else {
(void)f3561(K2_30493, P14_30494, 0.3, (num(G16_30497) - 0.8), n3_30499, X_30498);
}
}
return undefined;
}
// function 96969
Value w3611(const Call& c) { (void)c;   const Value a2_30920 = c.fn->held_()[0];  Value e_30924 = c[0]; 
return listed({listed({add(a2_30920, Value(10.0)), Value((0.7 + (truthy(double(i32(num(e_30924)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({add(a2_30920, Value(15.0)), Value((0.7 + (truthy(double(i32(num(e_30924)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// way3 105061
Value f3889(double i_33050, double k_33051, Value X_33041) { 
Value a2_33052 = element(X_33041, i_33050); Value b_33053 = element(X_33041, k_33051);
if ((!truthy(a2_33052) || !truthy(b_33053))) {
return null;
}
double x_33054 = ({ Value t64509 = element(b_33053, 0.0); (num(t64509) - num(element(a2_33052, 0.0))); }); double z_33055 = ({ Value t64510 = element(b_33053, 2.0); (num(t64510) - num(element(a2_33052, 2.0))); }); double d_33056 = ({ const double t64511 = Jhypot(x_33054, z_33055); truthy(t64511) ? t64511 : 1.0; });
return listed({Value(((-z_33055) / d_33056)), Value((x_33054 / d_33056))});
}
// face4 105378
Value f3914(double s0_33323, Value s1_33324, double y02_33325, double y12_33326, Value c2_33327, double k_33328, double f3_33329, double P14_33306, Value e_33319, Value L3_33285, Value a2_33294) { if (missing(f3_33329)) f3_33329 = (P14_33306 + (num(e_33319) * 0.285)); 
return (less(e_33319, Value(0.0), 0) ? ({ const Value t64994 = L3_33285; ({ const Value t64995[] = {({ const Value t64996[] = {s1_33324, Value(f3_33329), Value(y02_33325)}; call(a2_33294, undefined, t64996, uint32_t(3)); }), ({ const Value t64997[] = {Value(s0_33323), Value(f3_33329), Value(y02_33325)}; call(a2_33294, undefined, t64997, uint32_t(3)); }), ({ const Value t64998[] = {Value(s0_33323), Value(f3_33329), Value(y12_33326)}; call(a2_33294, undefined, t64998, uint32_t(3)); }), ({ const Value t64999[] = {s1_33324, Value(f3_33329), Value(y12_33326)}; call(a2_33294, undefined, t64999, uint32_t(3)); }), c2_33327, Value(k_33328)}; invoke(t64994, NM(1626), SITE(39575), t64995, uint32_t(6)); }); }) : ({ const Value t65000 = L3_33285; ({ const Value t65001[] = {({ const Value t65002[] = {Value(s0_33323), Value(f3_33329), Value(y02_33325)}; call(a2_33294, undefined, t65002, uint32_t(3)); }), ({ const Value t65003[] = {s1_33324, Value(f3_33329), Value(y02_33325)}; call(a2_33294, undefined, t65003, uint32_t(3)); }), ({ const Value t65004[] = {s1_33324, Value(f3_33329), Value(y12_33326)}; call(a2_33294, undefined, t65004, uint32_t(3)); }), ({ const Value t65005[] = {Value(s0_33323), Value(f3_33329), Value(y12_33326)}; call(a2_33294, undefined, t65005, uint32_t(3)); }), c2_33327, Value(k_33328)}; invoke(t65000, NM(1626), SITE(39576), t65001, uint32_t(6)); }); }));
}
// function 107741
Value w4019(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_33578 = c.fn->held_()[0]; const Value s2_33588 = c.fn->held_()[1]; const Value c0_33572 = c.fn->held_()[2]; const Value c1_33573 = c.fn->held_()[3]; const Value b0_33888 = c.fn->held_()[4]; const Value b1_33889 = c.fn->held_()[5]; const Value card3_33567 = c.fn->held_()[6]; const double W8_33576 = num(c.fn->held_()[7]); const double T4_33577 = num(c.fn->held_()[8]);  Value a2_33894 = c[0]; Value y_33895 = c[1]; Value b_33896 = c[2]; 
return f3961(({ const Value t66162[] = {Value(Jmax(num(get(s2_33588, NM(222), SITE(40798))), num(c0_33572))), Value(Jmin(num(get(s2_33588, NM(223), SITE(40799))), num(c1_33573))), Value(({ double t66163 = (num(b_33896) - num(b0_33888)); (t66163 / (num(b1_33889) - num(b0_33888))); }))}; call(G.mix3_223, undefined, t66162, uint32_t(3)); }), y_33895, card3_33567, W8_33576, T4_33577);
}
// turn3 108962
Value f4132(Value K_34598, Value i0_34599, Value X_34600, Value d_34601, double a2_34602) { 
double u_34603 = std::cos(a2_34602); double v_34604 = std::sin(a2_34602);
{ Value i_34605 = i0_34599;
for (; ({ Value t67279 = i_34605; less(t67279, lengthOf(get(K_34598, NM(181), SITE(41683)), SITE(41684)), 0); }); (i_34605 = Value((num(i_34605) + 1.0)))) {
{
Value f3_34606 = ({ Value t67280 = get(K_34598, NM(181), SITE(41685)); element(t67280, i_34605); });
(void)({ const Value t67283 = ({ const Value t67281 = get(f3_34606, NM(221), SITE(41686)); ({ const Value t67282[] = {Value(function(w4133, "", 1, {X_34600, Value(u_34603), d_34601, Value(v_34604)}, 2))}; invoke(t67281, NM(16), SITE(41687), t67282, uint32_t(1)); }); }); set(f3_34606, NM(221), t67283, SITE(41688)); t67283; });
(void)({ const double t67287 = ({ Value t67284 = element(element(get(f3_34606, NM(221), SITE(41689)), 0.0), 2.0); Value t67285 = element(element(get(f3_34606, NM(221), SITE(41690)), 1.0), 2.0); Value t67286 = element(element(get(f3_34606, NM(221), SITE(41691)), 2.0), 2.0); Jmin(Jmin(Jmin(num(t67284), num(t67285)), num(t67286)), num(element(element(get(f3_34606, NM(221), SITE(41692)), 3.0), 2.0))); }); set(f3_34606, NM(217), Value(t67287), SITE(41693)); t67287; });
}
} }
return undefined;
}
// function 109254
Value w4153(const Call& c) { (void)c;   const Value c2_34693 = c.fn->held_()[0]; const Value x_34694 = c.fn->held_()[1]; const double e_34709 = num(c.fn->held_()[2]); const Value y_34695 = c.fn->held_()[3]; const Value m3_34696 = c.fn->held_()[4];  const Value t67602 = listOf(c[0]); Value a2_34715 = element(t67602, 0.0); Value b_34716 = element(t67602, 1.0); Value i_34717 = c[1]; 
return (truthy(i_34717) ? ({ const Value t67603 = c2_34693; ({ const Value t67604[] = {add(x_34694, Value((num(a2_34715) * e_34709))), Value((num(y_34695) - (num(b_34716) * num(m3_34696))))}; invoke(t67603, NM(165), SITE(41935), t67604, uint32_t(2)); }); }) : ({ const Value t67605 = c2_34693; ({ const Value t67606[] = {add(x_34694, Value((num(a2_34715) * e_34709))), Value((num(y_34695) - (num(b_34716) * num(m3_34696))))}; invoke(t67605, NM(166), SITE(41936), t67606, uint32_t(2)); }); }));
}
// board6 109646
Value f4198(Value text2_34991, Value warn_34992) { 
Value c2_34993 = ({ const Value t68102 = global(NM(5), SITE(42114)); ({ const Value t68103[] = {TX(18)}; invoke(t68102, NM(39), SITE(42115), t68103, uint32_t(1)); }); });
(void)({ const double t68104 = 256.0; set(c2_34993, NM(27), Value(t68104), SITE(42116)); t68104; });
(void)({ const double t68105 = 128.0; set(c2_34993, NM(40), Value(t68105), SITE(42117)); t68105; });
Value x_34994 = ({ const Value t68106 = c2_34993; ({ const Value t68107[] = {TX(19)}; invoke(t68106, NM(41), SITE(42118), t68107, uint32_t(1)); }); });
(void)({ const Value t68108 = (truthy(warn_34992) ? TX(2484) : TX(2485)); set(x_34994, NM(25), t68108, SITE(42119)); t68108; });
(void)({ const Value t68109 = x_34994; ({ const Value t68110[] = {Value(4.0), Value(4.0), Value(248.0), Value(120.0)}; invoke(t68109, NM(44), SITE(42120), t68110, uint32_t(4)); }); });
(void)({ const Value t68111 = TX(2486); set(x_34994, NM(158), t68111, SITE(42121)); t68111; });
(void)({ const double t68112 = 6.0; set(x_34994, NM(162), Value(t68112), SITE(42122)); t68112; });
(void)({ const Value t68113 = x_34994; ({ const Value t68114[] = {Value(10.0), Value(10.0), Value(236.0), Value(108.0)}; invoke(t68113, NM(361), SITE(42123), t68114, uint32_t(4)); }); });
(void)({ const Value t68115 = TX(2487); set(x_34994, NM(25), t68115, SITE(42124)); t68115; });
(void)({ const Value t68116 = TX(2488); set(x_34994, NM(24), t68116, SITE(42125)); t68116; });
(void)({ const Value t68117 = TX(11); set(x_34994, NM(28), t68117, SITE(42126)); t68117; });
(void)({ const Value t68118 = TX(2426); set(x_34994, NM(1739), t68118, SITE(42127)); t68118; });
(void)({ const Value t68119 = x_34994; ({ const Value t68120[] = {text2_34991, Value(128.0), Value(69.0)}; invoke(t68119, NM(29), SITE(42128), t68120, uint32_t(3)); }); });
return c2_34993;
}
Value w4198(const Call& c) { (void)c;  return Value(f4198(c[0], c[1])); }
// low9 110127
double f4261(Value X_35417, Value hh_35409, double H6_35393, Value a0_35405, Value b0_35406) { 
return ((f4258(X_35417, H6_35393, a0_35405, b0_35406) < 5.2) ? (-5.0) : (f4258(X_35417, H6_35393, a0_35405, b0_35406) - 1.6));
}
Value w4261(const Call& c) { (void)c; const Value hh_35409 = c.fn->held_()[0]; const double H6_35393 = num(c.fn->held_()[1]); const Value a0_35405 = c.fn->held_()[2]; const Value b0_35406 = c.fn->held_()[3]; return Value(f4261(c[0], hh_35409, H6_35393, a0_35405, b0_35406)); }
// function 113475
Value w4466(const Call& c) { (void)c;   const Value skin3_36368 = c.fn->held_()[0];  Value p_36528 = c[0]; 
return Value(({ Value t70903 = get(skin3_36368, NM(13), SITE(43826)); (num(t70903) - num(element(p_36528, 1.0))); }));
}
// front 114085
Value w4573(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_37150 = c.fn->held_()[0]; const Value low9_37154 = c.fn->held_()[1]; const Value s2_37151 = c.fn->held_()[2]; const Value open11_37155 = c.fn->held_()[3]; const double w_37153 = num(c.fn->held_()[4]); const Value near13_37157 = c.fn->held_()[5];  Value P14_37166 = c[0]; 
(void)({ const Value t71367 = P14_37166; ({ const Value t71368[] = {({ Value t71370 = element(get(q2_37150, NM(126), SITE(44029)), 0.0); add(t71370, ({ const Value t71369 = get(q2_37150, NM(1810), SITE(44030)); truthy(t71369) ? t71369 : Value(0.0); })); }), element(get(q2_37150, NM(126), SITE(44031)), 1.0), Value(({ Value t71372 = element(get(q2_37150, NM(126), SITE(44032)), 2.0); (num(t71372) - num(({ const Value t71371 = get(q2_37150, NM(344), SITE(44033)); truthy(t71371) ? t71371 : Value(0.0); }))); }))}; invoke(t71367, NM(539), SITE(44034), t71368, uint32_t(3)); }); });
(void)({ const Value t71373[] = {P14_37166, Value(({ Value t71374 = element(get(q2_37150, NM(126), SITE(44035)), 0.0); (num(t71374) - (num(element(get(q2_37150, NM(126), SITE(44036)), 2.0)) * 0.3)); })), Value((num(low9_37154) - 5.0))}; call(G.below_3642, undefined, t71373, uint32_t(3)); });
(void)({ const Value t71375 = P14_37166; ({ const Value t71376[] = {({ const Value t71377[] = {s2_37151}; call(G.shell2_3633, undefined, t71377, uint32_t(1)); })}; invoke(t71375, NM(181), SITE(44037), t71376, uint32_t(1)); }); });
Value v_37167 = get(q2_37150, NM(1811), SITE(44038)); Value H6_37168 = get(q2_37150, NM(1279), SITE(44039));
if (truthy(H6_37168)) {
{
Value d2_37172 = ({ const Value t71378[] = {element(H6_37168, 0.0), element(H6_37168, 1.0), Value((num(element(v_37167, 0.0)) - 1.0)), element(H6_37168, 2.0), Value(6.0), ({ const Value t71379 = element(H6_37168, 3.0); truthy(t71379) ? t71379 : Value(0.0); }), Value(0.0)}; call(G.pan2_3630, undefined, t71378, uint32_t(7)); });
(void)({ const Value t71380 = P14_37166; ({ const Value t71381[] = {d2_37172, element(H6_37168, 0.0), element(v_37167, 0.0), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(0.25), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.2)})})}; invoke(t71380, NM(236), SITE(44040), t71381, uint32_t(4)); }); });
(void)({ const Value t71382 = P14_37166; ({ const Value t71383[] = {glue({TX(1643), Value((num(element(H6_37168, 2.0)) - 1.0)), TX(1), Value((num(element(v_37167, 0.0)) - 2.0)), TX(2526), add(element(H6_37168, 2.0), Value(1.0)), TX(1), ({ const Value t71384[] = {({ const Value t71385[] = {element(H6_37168, 0.0), element(v_37167, 0.0), Value(0.6)}; call(G.I_3626, undefined, t71385, uint32_t(3)); })}; call(G.N4_3625, undefined, t71384, uint32_t(1)); }), TX(197), add(element(H6_37168, 1.0), Value(2.0)), TX(1), ({ const Value t71386[] = {({ const Value t71387[] = {element(H6_37168, 0.0), element(v_37167, 0.0), Value(0.4)}; call(G.I_3626, undefined, t71387, uint32_t(3)); })}; call(G.N4_3625, undefined, t71386, uint32_t(1)); }), TX(197), element(H6_37168, 1.0), TX(1), add(element(H6_37168, 0.0), Value(2.0))}), Value(0.5), TX(2505), Value(0.6)}; invoke(t71382, NM(1805), SITE(44041), t71383, uint32_t(4)); }); });
if (!equal(element(H6_37168, 4.0), Value(0.0))) {
(void)({ const Value t71388 = P14_37166; ({ const Value t71389[] = {glue({TX(1643), Value((-num(element(H6_37168, 1.0)))), TX(1), element(H6_37168, 0.0), TX(2528), ({ Value t71391 = element(H6_37168, 0.0); add(t71391, Value((2.0 * num(({ const Value t71390 = element(H6_37168, 3.0); truthy(t71390) ? t71390 : Value(0.0); }))))); }), TX(197), element(H6_37168, 1.0), TX(1), element(H6_37168, 0.0)}), Value(0.5), TX(2505), Value(0.6)}; invoke(t71388, NM(183), SITE(44042), t71389, uint32_t(4)); }); });
}
}
}
bool own8_37169 = equal(({ Value t71393; t71393 = ({ const Value t71394 = get(q2_37150, NM(1812), SITE(44043)); if (t71394.none()) goto L71392; element(t71394, 2.0); }); L71392: t71393; }), TX(1446));
if (own8_37169) {
(void)({ Arr* t71395 = array(2); t71395->push(P14_37166); spread(t71395, get(q2_37150, NM(1812), SITE(44044))); const Value t71395r = call(G.bump2_6676, undefined, t71395->a, uint32_t(t71395->n)); keep(t71395); t71395r; });
}
(void)({ const Value t71396[] = {P14_37166, ({ const Value t71397[] = {s2_37151}; call(G.shell2_3633, undefined, t71397, uint32_t(1)); }), Value(function(w4574, "", 0, {q2_37150, P14_37166}, 2))}; call(G.inside9_3635, undefined, t71396, uint32_t(3)); });
(void)f4551(P14_37166, s2_37151, ({ const Value t71398 = get(q2_37150, NM(135), SITE(44045)); !t71398.none() ? t71398 : Value(1.0); }));
if (truthy(({ const Value t71399 = get(q2_37150, NM(1812), SITE(44046)); !truthy(t71399) ? t71399 : Value(!own8_37169); }))) {
(void)({ Arr* t71400 = array(2); t71400->push(P14_37166); spread(t71400, get(q2_37150, NM(1812), SITE(44047))); const Value t71400r = call(G.bump2_6676, undefined, t71400->a, uint32_t(t71400->n)); keep(t71400); t71400r; });
}
Value d_37170 = ({ Arr* t71401 = array(1); spread(t71401, v_37167); const Value t71401r = call(G.pan2_3630, undefined, t71401->a, uint32_t(t71401->n)); keep(t71401); t71401r; }); double at14_37171 = (({ double t71403 = (-num(({ const Value t71402[] = {P14_37166, q2_37150}; call(G.drv_3640, undefined, t71402, uint32_t(2)); }))); (t71403 * num(element(v_37167, 1.0))); }) * 0.47);
if (truthy(open11_37155)) {
{
(void)({ const Value t71404[] = {P14_37166, ({ const Value t71405[] = {Value((-w_37153)), Value((num(element(v_37167, 0.0)) - 1.0)), Value(w_37153), Value(200.0)}; call(G.bx_3628, undefined, t71405, uint32_t(4)); }), Value(function(w4575, "", 0, {P14_37166, v_37167, q2_37150, Value(at14_37171)}, 2))}; call(G.inside9_3635, undefined, t71404, uint32_t(3)); });
(void)({ const Value t71406 = P14_37166; ({ const Value t71407[] = {d_37170, element(v_37167, 0.0), element(v_37167, 2.0), listed({listed({Value(0.0), listed({Value(34.0), Value(42.0), Value(47.0)}), Value(0.55)}), listed({Value(0.5), G.SKY3_3638, Value(0.3)}), listed({Value(1.0), listed({Value(130.0), Value(146.0), Value(156.0)}), Value(0.3)})})}; invoke(t71406, NM(236), SITE(44048), t71407, uint32_t(4)); }); });
}
} else {
{
(void)({ Value t71410 = element(v_37167, 0.0); Value t71411 = ({ Value t71409 = element(v_37167, 2.0); add(t71409, ({ const Value t71408 = element(v_37167, 6.0); truthy(t71408) ? t71408 : Value(0.0); })); }); f4553(P14_37166, d_37170, t71410, t71411, get(q2_37150, NM(1808), SITE(44049))); });
(void)({ const Value t71412[] = {P14_37166, d_37170, Value(function(w4576, "", 0, {P14_37166, v_37167, Value(at14_37171)}, 2))}; call(G.inside9_3635, undefined, t71412, uint32_t(3)); });
}
}
if (!truthy(open11_37155)) {
(void)({ const Value t71413 = P14_37166; ({ const Value t71414[] = {({ const Value t71415[] = {Value((-7.0)), Value((num(element(v_37167, 2.0)) - 9.0)), Value(7.0), Value((num(element(v_37167, 2.0)) - 5.0)), Value(1.5)}; call(G.bx_3628, undefined, t71415, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t71413, NM(181), SITE(44050), t71414, uint32_t(3)); }); });
}
(void)({ const Value t71416[] = {P14_37166, add(element(v_37167, 0.0), Value(1.4)), element(v_37167, 1.0)}; call(G.wipe2_3645, undefined, t71416, uint32_t(3)); });
(void)({ const Value t71417 = q2_37150; ({ const Value t71418[] = {P14_37166}; invoke(t71417, NM(532), SITE(44051), t71418, uint32_t(1)); }); });
if (!equal(get(q2_37150, NM(1813), SITE(44052)), Value(0.0))) {
(void)({ Arr* t71419 = array(2); t71419->push(P14_37166); spread(t71419, ({ const Value t71427 = get(q2_37150, NM(1813), SITE(44053)); truthy(t71427) ? t71427 : listed({add(({ const Value t71423 = ({ Value t71421; t71421 = ({ const Value t71422 = get(q2_37150, NM(1812), SITE(44054)); if (t71422.none()) goto L71420; element(t71422, 0.0); }); L71420: t71421; }); !t71423.none() ? t71423 : low9_37154; }), Value(8.0)), (equal(({ Value t71425; t71425 = ({ const Value t71426 = get(q2_37150, NM(573), SITE(44055)); if (t71426.none()) goto L71424; element(t71426, 1.0); }); L71424: t71425; }), TX(2529)) ? TX(2529) : TX(1830))}); })); const Value t71419r = call(G.plate4_6677, undefined, t71419->a, uint32_t(t71419->n)); keep(t71419); t71419r; });
}
if (truthy(({ const bool t71428 = !equal(get(q2_37150, NM(1813), SITE(44056)), Value(0.0)); !t71428 ? Value(t71428) : get(q2_37150, NM(291), SITE(44057)); }))) {
(void)({ Arr* t71429 = array(4); t71429->push(P14_37166); spread(t71429, ({ const Value t71430 = get(q2_37150, NM(1813), SITE(44058)); truthy(t71430) ? t71430 : Value(array()); })); t71429->push(Value(0.0)); t71429->push(get(q2_37150, NM(291), SITE(44059))); const Value t71429r = call(G.plate4_6677, undefined, t71429->a, uint32_t(t71429->n)); keep(t71429); t71429r; });
}
if (!equal(get(q2_37150, NM(797), SITE(44060)), Value(0.0))) {
(void)({ Arr* t71431 = array(4); t71431->push(P14_37166); t71431->push(({ const Value t71435 = ({ Value t71433; t71433 = ({ const Value t71434 = get(q2_37150, NM(797), SITE(44061)); if (t71434.none()) goto L71432; element(t71434, 1.0); }); L71432: t71433; }); !t71435.none() ? t71435 : Value((w_37153 - 5.0)); })); t71431->push(near13_37157); spread(t71431, (truthy(get(q2_37150, NM(797), SITE(44065))) ? listed({add(element(get(q2_37150, NM(797), SITE(44062)), 0.0), Value(4.0)), element(get(q2_37150, NM(797), SITE(44063)), 2.0), ({ const Value t71436 = element(get(q2_37150, NM(797), SITE(44064)), 3.0); truthy(t71436) ? t71436 : TX(1446); })}) : listed({Value(17.0), Value(12.0), TX(1446)}))); const Value t71431r = call(G.ears2_3644, undefined, t71431->a, uint32_t(t71431->n)); keep(t71431); t71431r; });
}
(void)({ const Value t71437 = P14_37166; ({ const Value t71438[] = {({ const Value t71439[] = {s2_37151}; call(G.shell2_3633, undefined, t71439, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.55)}; invoke(t71437, NM(183), SITE(44066), t71438, uint32_t(4)); }); });
(void)({ Value t71441; t71441 = ({ const Value t71442 = q2_37150; const Value t71443 = get(t71442, NM(479), SITE(44067)); if (t71443.none()) goto L71440; ({ const Value t71444[] = {P14_37166, Value(0.0)}; call(t71443, t71442, t71444, uint32_t(2)); }); }); L71440: t71441; });
return undefined;
}
// put7 151418
Value f4831(Value t2_38732, Value R3_38726, Box* he2_38593, Box* his2_38594) { 
return (truthy(R3_38726) ? ({ const Value t74843 = ({ const Value t74840 = ({ const Value t74838 = t2_38732; ({ const Value t74839[] = {TX(2808), get(R3_38726, NM(115), SITE(46269))}; invoke(t74838, NM(1537), SITE(46270), t74839, uint32_t(2)); }); }); ({ const Value t74841[] = {TX(2809), ({ const Value t74842[] = {R3_38726}; call(he2_38593->v, undefined, t74842, uint32_t(1)); })}; invoke(t74840, NM(1537), SITE(46271), t74841, uint32_t(2)); }); }); ({ const Value t74844[] = {TX(2810), ({ const Value t74845[] = {R3_38726}; call(his2_38594->v, undefined, t74845, uint32_t(1)); })}; invoke(t74843, NM(1537), SITE(46272), t74844, uint32_t(2)); }); }) : t2_38732);
}
// hands2 151070
Value f4874(Value x_38846) { 
return ({ Arr* t75139 = array(3); t75139->push(TX(2880)); t75139->push(TX(2884)); spread(t75139, (truthy(({ const Value t75140 = listed({TX(51), TX(2908)}); ({ const Value t75141[] = {get(x_38846, NM(1786), SITE(46594))}; invoke(t75140, NM(277), SITE(46595), t75141, uint32_t(1)); }); })) ? listed({TX(2885)}) : Value(array()))); Value{t75139}; });
}
// step 151207
Value w4894(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_38603 = c.fn->held_()[0]; Box* own8_38578 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_38574 = c.fn->held_()[2]; Box* stamp3_38577 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_38572 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_38571 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_38564 = c.fn->held_()[6]; Box* note2_38570 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value The2_38590 = c.fn->held_()[8]; const Value hit2_38580 = c.fn->held_()[9]; const Value did_38628 = c.fn->held_()[10]; Box* HANDS2_38566 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* show4_38606 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* clamp52_38599 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_38598 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* FAULTS2_38567 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* cap4_38595 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* the2_38589 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* canHave2_38605 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* bodily_38625 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* known4_38575 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* sponsorOffers2_38607 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* OWNED2_38624 = reinterpret_cast<Box*>(c.fn->held_()[22].b);  Value s2_38894 = c[0]; Value id_38895 = c[1]; Value step4_38896 = c[2]; Value who4_38897 = c[3]; 
(void)({ const Value t75285[] = {s2_38894}; call(free4_38603, undefined, t75285, uint32_t(1)); });
Value c2_38898 = ({ const Value t75286[] = {s2_38894, id_38895}; call(own8_38578->v, undefined, t75286, uint32_t(2)); }); Value x_38899 = ({ const Value t75290 = ({ Value t75288; t75288 = ({ const Value t75289 = c2_38898; if (t75289.none()) goto L75287; get(t75289, NM(449), SITE(46712)); }); L75287: t75288; }); !truthy(t75290) ? t75290 : f4859(c2_38898); });
(void)({ const Value t75291[] = {({ const Value t75298 = ({ const Value t75294 = x_38899; !truthy(t75294) ? t75294 : Value(({ Value t75293 = get(c2_38898, NM(924), SITE(46713)); less(t75293, ({ const Value t75292[] = {s2_38894}; call(stamp3_38577->v, undefined, t75292, uint32_t(1)); }), 2); })); }); !truthy(t75298) ? t75298 : Value(equal(({ Value t75296; t75296 = ({ const Value t75297 = get(c2_38898, NM(1915), SITE(46714)); if (t75297.none()) goto L75295; get(t75297, NM(85), SITE(46715)); }); L75295: t75296; }), TX(2742))); }), TX(2811)}; call(need3_38574, undefined, t75291, uint32_t(2)); });
(void)({ const Value t75299[] = {Value(!truthy(get(get(c2_38898, NM(1915), SITE(46716)), NM(12), SITE(46717)))), TX(2926)}; call(need3_38574, undefined, t75299, uint32_t(2)); });
(void)({ const Value t75300[] = {Value(equal(get(x_38899, NM(49), SITE(46718)), step4_38896)), TX(2927)}; call(need3_38574, undefined, t75300, uint32_t(2)); });
if (equal(who4_38897, TX(2868))) {
{
(void)({ const Value t75301[] = {get(x_38899, NM(638), SITE(46719)), TX(2928)}; call(need3_38574, undefined, t75301, uint32_t(2)); });
Value p2_38904 = ({ const Value t75302 = get(get(x_38899, NM(638), SITE(46720)), NM(477), SITE(46721)); truthy(t75302) ? t75302 : Value(0.0); }); Value n3_38905 = ({ const Value t75303 = get(get(x_38899, NM(638), SITE(46722)), NM(1958), SITE(46723)); truthy(t75303) ? t75303 : Value(0.0); });
if (truthy(n3_38905)) {
{
(void)({ const Value t75304[] = {Value(less(get(s2_38894, NM(1958), SITE(46724)), Value(0.0), 1)), TX(2925)}; call(need3_38574, undefined, t75304, uint32_t(2)); });
(void)({ const Value t75305[] = {s2_38894, p2_38904}; call(cash3_38572->v, undefined, t75305, uint32_t(2)); });
if (truthy(p2_38904)) {
(void)({ const Value t75306[] = {s2_38894, Value((-num(p2_38904))), TX(2919)}; call(pay2_38571->v, undefined, t75306, uint32_t(3)); });
}
(void)({ const bool t75307 = true; set(get(c2_38898, NM(449), SITE(46725)), NM(638), Value(t75307), SITE(46726)); t75307; });
(void)({ const Value t75308 = global(NM(50), SITE(46727)); ({ const Value t75309[] = {get(c2_38898, NM(1915), SITE(46728)), made(SHAPE(728), {step4_38896, n3_38905, f4871(s2_38894, c2_38898, ({ Obj* t75310 = object(2); copyInto(t75310, x_38899); t75310->put(NM(1958), n3_38905); Value{t75310}; }), TX(2880), clamp52_38599, HANDS2_38566)})}; invoke(t75308, NM(427), SITE(46729), t75309, uint32_t(2)); }); });
(void)({ const Value t75311 = get(K_38564, NM(1977), SITE(46730)); ({ const Value t75312[] = {s2_38894, id_38895}; invoke(t75311, NM(1978), SITE(46731), t75312, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const bool t75313 = true; set(get(c2_38898, NM(449), SITE(46732)), NM(638), Value(t75313), SITE(46733)); t75313; });
(void)({ const Value t75314 = get(get(c2_38898, NM(449), SITE(46734)), NM(860), SITE(46735)); ({ const Value t75315[] = {get(x_38899, NM(49), SITE(46736))}; invoke(t75314, NM(2), SITE(46737), t75315, uint32_t(1)); }); });
(void)({ const Value t75316[] = {s2_38894, glue({({ const Value t75317[] = {get(c2_38898, NM(110), SITE(46738))}; call(The2_38590, undefined, t75317, uint32_t(1)); }), TX(2929)})}; call(note2_38570->v, undefined, t75316, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t75318[] = {({ const Value t75319 = f4874(x_38899); ({ const Value t75320[] = {who4_38897}; invoke(t75319, NM(277), SITE(46739), t75320, uint32_t(1)); }); }), TX(2930)}; call(need3_38574, undefined, t75318, uint32_t(2)); });
Value p_38900 = f4872(x_38899, who4_38897, round53_38598, HANDS2_38566); Value q2_38901 = f4871(s2_38894, c2_38898, x_38899, who4_38897, clamp52_38599, HANDS2_38566);
(void)({ const Value t75321[] = {s2_38894, p_38900}; call(cash3_38572->v, undefined, t75321, uint32_t(2)); });
if (equal(get(x_38899, NM(49), SITE(46740)), TX(51))) {
(void)({ const bool t75322 = false; set(get(c2_38898, NM(449), SITE(46741)), NM(638), Value(t75322), SITE(46742)); t75322; });
}
if (equal(who4_38897, TX(2880))) {
{
(void)({ const Value t75323[] = {Value(less(get(s2_38894, NM(1958), SITE(46743)), Value(0.0), 1)), TX(2925)}; call(need3_38574, undefined, t75323, uint32_t(2)); });
if (truthy(p_38900)) {
(void)({ const Value t75324[] = {s2_38894, Value((-num(p_38900))), TX(2919)}; call(pay2_38571->v, undefined, t75324, uint32_t(3)); });
}
(void)({ const Value t75325 = global(NM(50), SITE(46744)); ({ const Value t75326[] = {get(c2_38898, NM(1915), SITE(46745)), made(SHAPE(728), {step4_38896, get(x_38899, NM(1958), SITE(46746)), q2_38901})}; invoke(t75325, NM(427), SITE(46747), t75326, uint32_t(2)); }); });
(void)({ const Value t75327 = get(K_38564, NM(1977), SITE(46748)); ({ const Value t75328[] = {s2_38894, id_38895}; invoke(t75327, NM(1978), SITE(46749), t75328, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t75329[] = {s2_38894, Value((-num(p_38900))), TX(2931)}; call(pay2_38571->v, undefined, t75329, uint32_t(3)); });
Value bad_38902 = ({ const Value t75330[] = {s2_38894, q2_38901}; call(hit2_38580, undefined, t75330, uint32_t(2)); }); Value t_38903 = f4810(s2_38894, c2_38898, step4_38896, bad_38902, who4_38897, FAULTS2_38567, cap4_38595, the2_38589, canHave2_38605, bodily_38625, known4_38575, stamp3_38577, sponsorOffers2_38607, OWNED2_38624);
(void)({ const Value t75332 = add(({ const Value t75331[] = {s2_38894}; call(stamp3_38577->v, undefined, t75331, uint32_t(1)); }), Value(1.0)); set(c2_38898, NM(924), t75332, SITE(46750)); t75332; });
(void)({ const Value t75333 = listed({who4_38897, get(c2_38898, NM(924), SITE(46751))}); set(c2_38898, NM(53), t75333, SITE(46752)); t75333; });
(void)({ const Value t75334 = glue({get(element(HANDS2_38566->v, who4_38897), NM(64), SITE(46753)), TX(2932), t_38903}); set(c2_38898, NM(1879), t75334, SITE(46754)); t75334; });
(void)({ const Value t75335[] = {s2_38894, who4_38897, (truthy(get(c2_38898, NM(449), SITE(46759))) ? get(({ Value t75336 = G.KITS_92; element(t75336, get(get(c2_38898, NM(449), SITE(46755)), NM(135), SITE(46756))); }), NM(6), SITE(46757)) : get(c2_38898, NM(110), SITE(46758))), get(x_38899, NM(64), SITE(46760)), get(x_38899, NM(531), SITE(46761)), Value(({ Value t75337 = get(x_38899, NM(1958), SITE(46762)); (num(t75337) * G.HOURS3_4572); })), bad_38902}; call(show4_38606->v, undefined, t75335, uint32_t(7)); });
return undefined;
}
// dream 151289
Value w4903(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_38603 = c.fn->held_()[0]; Box* own8_38578 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_38574 = c.fn->held_()[2]; Box* stamp3_38577 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* between6_38581 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* note2_38570 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* die2_38583 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_38927 = c[0]; Value id_38928 = c[1]; Value who4_38929 = c[2]; 
(void)({ const Value t75417[] = {s2_38927}; call(free4_38603, undefined, t75417, uint32_t(1)); });
Value c2_38930 = ({ const Value t75418[] = {s2_38927, id_38928}; call(own8_38578->v, undefined, t75418, uint32_t(2)); }); Value k_38931 = ({ const Value t75419 = c2_38930; !truthy(t75419) ? t75419 : f4869(s2_38927, c2_38930, die2_38583); });
(void)({ const Value t75420[] = {({ const Value t75421 = k_38931; !truthy(t75421) ? t75421 : f4858(s2_38927, c2_38930, stamp3_38577); }), TX(2910)}; call(need3_38574, undefined, t75420, uint32_t(2)); });
(void)({ const Value t75422[] = {element(get(element(G.DOOMED_93, k_38931), NM(1186), SITE(46820)), who4_38929), TX(2941)}; call(need3_38574, undefined, t75422, uint32_t(2)); });
Value d_38932 = ({ const Value t75424 = get(s2_38927, NM(1926), SITE(46823)); Value t75423 = get(t75424, NM(1929), SITE(46821)); if (!truthy(t75423)) { t75423 = made(SHAPE(729), {k_38931, get(c2_38930, NM(49), SITE(46824)), TX(55), Value(array()), Value(0.0)}); set(t75424, NM(1929), t75423, SITE(46822)); } t75423; });
(void)({ const Value t75425[] = {Value((equal(get(d_38932, NM(1493), SITE(46825)), TX(55)) && !truthy(({ const Value t75426 = get(d_38932, NM(1964), SITE(46826)); ({ const Value t75427[] = {who4_38929}; invoke(t75426, NM(277), SITE(46827), t75427, uint32_t(1)); }); })))), TX(2942)}; call(need3_38574, undefined, t75425, uint32_t(2)); });
(void)({ const Value t75428 = get(d_38932, NM(1964), SITE(46828)); ({ const Value t75429[] = {who4_38929}; invoke(t75428, NM(2), SITE(46829), t75429, uint32_t(1)); }); });
if (less(lengthOf(get(d_38932, NM(1964), SITE(46830)), SITE(46831)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t75430 = TX(2792); set(d_38932, NM(1493), t75430, SITE(46832)); t75430; });
(void)({ const Value t75434 = ({ Value t75433 = add(({ const Value t75431[] = {s2_38927}; call(stamp3_38577->v, undefined, t75431, uint32_t(1)); }), Value(3.0)); add(t75433, Value(std::floor(num(({ const Value t75432[] = {s2_38927, Value(0.0), Value(4.0)}; call(between6_38581->v, undefined, t75432, uint32_t(3)); }))))); }); set(d_38932, NM(53), t75434, SITE(46833)); t75434; });
(void)({ const Value t75435[] = {s2_38927, glue({TX(2943), get(element(G.DOOMED_93, k_38931), NM(140), SITE(46834)), TX(2944)})}; call(note2_38570->v, undefined, t75435, uint32_t(2)); });
return undefined;
}
// function 151501
Value w4925(const Call& c) { (void)c;     Value t2_38969 = c[0]; 
return made(SHAPE(708), {get(t2_38969, NM(64), SITE(46922)), get(t2_38969, NM(37), SITE(46923)), Value(array())});
}
// atThePump 153241
Value f5010(Value s2_39285, Value car3_39286) { Globals& G = *now_; 
Value now4_39287 = ({ const Value t76295[] = {s2_39285}; call(G.stamp2_4718, undefined, t76295, uint32_t(1)); }); Value about2_39288 = ({ const Value t76298 = ({ const Value t76296 = global(NM(50), SITE(47589)); ({ const Value t76297[] = {G.RIVALS_4668}; invoke(t76296, NM(442), SITE(47590), t76297, uint32_t(1)); }); }); ({ const Value t76299[] = {Value(function(w5011, "", 1, {s2_39285, now4_39287}, 2))}; invoke(t76298, NM(52), SITE(47591), t76299, uint32_t(1)); }); }); Value l_39289 = Value(array());
if ((((!truthy(get(car3_39286, NM(1952), SITE(47592))) && !truthy(get(s2_39285, NM(2025), SITE(47593)))) && !truthy(get(s2_39285, NM(2026), SITE(47594)))) && less(get(s2_39285, NM(1958), SITE(47595)), Value(0.0), 1))) {
{
Value id_39293 = ({ const Value t76300[] = {s2_39285, ({ const Value t76301 = about2_39288; ({ const Value t76302[] = {Value(function(w5012, "", 1, {s2_39285, now4_39287, car3_39286}, 2))}; invoke(t76301, NM(52), SITE(47596), t76302, uint32_t(1)); }); })}; call(G.pick4_4609, undefined, t76300, uint32_t(2)); });
if (truthy(id_39293)) {
(void)({ const Value t76303 = l_39289; ({ const Value t76304[] = {made(SHAPE(765), {TX(3041), id_39293, f5051(s2_39285, id_39293, car3_39286)})}; invoke(t76303, NM(2), SITE(47597), t76304, uint32_t(1)); }); });
}
}
}
{
Value id_39296 = ({ const Value t76305[] = {s2_39285, ({ const Value t76306 = about2_39288; ({ const Value t76307[] = {Value(function(w5014, "", 1, {s2_39285}, 2))}; invoke(t76306, NM(52), SITE(47598), t76307, uint32_t(1)); }); })}; call(G.pick4_4609, undefined, t76305, uint32_t(2)); });
if (truthy(id_39296)) {
(void)({ const Value t76308 = l_39289; ({ const Value t76309[] = {made(SHAPE(766), {TX(3042), id_39296})}; invoke(t76308, NM(2), SITE(47599), t76309, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(s2_39285, NM(412), SITE(47600)), SITE(47601)), Value(2.0), 0)) {
{
Value j_39298 = f5004(s2_39285, undefined);
if (truthy(j_39298)) {
(void)({ const Value t76310 = l_39289; ({ const Value t76311[] = {made(SHAPE(767), {TX(3043), j_39298})}; invoke(t76310, NM(2), SITE(47602), t76311, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(get(s2_39285, NM(1730), SITE(47603)), SITE(47604)), Value(7.0), 0)) {
{
Value i_39299 = ({ const Value t76312[] = {s2_39285, ({ const Value t76317 = ({ const Value t76315 = ({ const Value t76313 = global(NM(50), SITE(47605)); ({ const Value t76314[] = {G.CARS4_4615}; invoke(t76313, NM(442), SITE(47606), t76314, uint32_t(1)); }); }); ({ const Value t76316[] = {global(NM(1043), SITE(47607))}; invoke(t76315, NM(16), SITE(47608), t76316, uint32_t(1)); }); }); ({ const Value t76318[] = {Value(function(w5015, "", 1, {s2_39285}, 2))}; invoke(t76317, NM(52), SITE(47609), t76318, uint32_t(1)); }); })}; call(G.pick4_4609, undefined, t76312, uint32_t(2)); }); Value c2_39300 = f5031(s2_39285, i_39299, undefined);
(void)({ const Value t76321 = ({ const Value t76319[] = {Value(({ double t76320 = (f4985(get(c2_39300, NM(930), SITE(47610))) * 0.97); Jmax(t76320, (num(get(c2_39300, NM(517), SITE(47611))) * 0.9)); }))}; call(G.round52_4605, undefined, t76319, uint32_t(1)); }); set(c2_39300, NM(517), t76321, SITE(47612)); t76321; });
(void)({ const Value t76322 = TX(3044); set(c2_39300, NM(2042), t76322, SITE(47613)); t76322; });
(void)({ const Value t76323 = TX(3045); set(c2_39300, NM(100), t76323, SITE(47614)); t76323; });
(void)({ const Value t76324 = add(now4_39287, Value(1.0)); set(c2_39300, NM(871), t76324, SITE(47615)); t76324; });
(void)({ const Value t76325 = l_39289; ({ const Value t76326[] = {made(SHAPE(768), {TX(3046), c2_39300})}; invoke(t76325, NM(2), SITE(47616), t76326, uint32_t(1)); }); });
}
}
if (less(({ const Value t76327 = get(car3_39286, NM(1973), SITE(47617)); truthy(t76327) ? t76327 : Value(0.0); }), Value(45.0), 3)) {
(void)({ const Value t76328 = l_39289; ({ const Value t76329[] = {made(SHAPE(149), {TX(3047)})}; invoke(t76328, NM(2), SITE(47618), t76329, uint32_t(1)); }); });
}
if (truthy(({ const Value t76334 = ({ const Value t76332 = ({ const Value t76330[] = {car3_39286}; call(G.hornOf_4732, undefined, t76330, uint32_t(1)); }); !truthy(t76332) ? t76332 : Value(less(get(({ const Value t76331[] = {get(car3_39286, NM(787), SITE(47619))}; call(G.hornAt_4731, undefined, t76331, uint32_t(1)); }), NM(477), SITE(47620)), Value(60.0), 3)); }); !truthy(t76334) ? t76334 : Value(!truthy(({ Value t76333 = get(s2_39285, NM(1926), SITE(47621)); element(t76333, add(TX(315), get(s2_39285, NM(395), SITE(47622)))); }))); }))) {
(void)({ const Value t76335 = l_39289; ({ const Value t76336[] = {made(SHAPE(149), {TX(3048)}), made(SHAPE(149), {TX(3048)})}; invoke(t76335, NM(2), SITE(47623), t76336, uint32_t(2)); }); });
}
Value q2_39290 = ({ const Value t76337[] = {s2_39285, l_39289}; call(G.pick4_4609, undefined, t76337, uint32_t(2)); });
if (!truthy(q2_39290)) {
return undefined;
}
Value r_39291 = ({ Value t76338 = G.RIVALS_4668; element(t76338, get(q2_39290, NM(49), SITE(47624))); });
(void)({ const Value t76353 = ({ Obj* t76339 = object(6); copyInto(t76339, q2_39290); t76339->put(NM(49), ({ const Value t76340 = get(q2_39290, NM(49), SITE(47625)); truthy(t76340) ? t76340 : null; })); t76339->put(NM(1939), ({ Value t76344 = made(SHAPE(769), {glue({({ Value t76342; t76342 = ({ const Value t76343 = r_39291; if (t76343.none()) goto L76341; get(t76343, NM(115), SITE(47626)); }); L76341: t76342; }), TX(3049)}), TX(3050), TX(3051), TX(3052), TX(3053), TX(3054)}); element(t76344, get(q2_39290, NM(135), SITE(47627))); })); t76339->put(NM(37), ({ const Value t76345 = made(SHAPE(769), {Value(function(w5016, "prace", 0, {r_39291, car3_39286, q2_39290}, 2)), Value(function(w5017, "ptip", 0, {r_39291}, 2)), Value(function(w5018, "pjob", 0, {q2_39290}, 2)), Value(function(w5019, "pcar", 0, {q2_39290}, 2)), Value(function(w5020, "phood", 0, {}, 2)), Value(function(w5021, "phorn", 0, {car3_39286}, 2))}); const Value t76346 = element(t76345, get(q2_39290, NM(135), SITE(47628))); call(t76346, t76345, nullptr, uint32_t(0)); })); t76339->put(NM(95), ({ Value t76351 = made(SHAPE(769), {listed({TX(3055), TX(3056)}), listed({TX(3057), glue({TX(3058), ({ const Value t76347[] = {({ Value t76349; t76349 = ({ const Value t76350 = r_39291; if (t76350.none()) goto L76348; get(t76350, NM(115), SITE(47629)); }); L76348: t76349; })}; call(G.short_4764, undefined, t76347, uint32_t(1)); }), TX(3059)})}), listed({TX(3060), TX(3061)}), listed({TX(3062), TX(3063)}), listed({TX(3064), TX(3065)}), listed({TX(3066), TX(3067)})}); element(t76351, get(q2_39290, NM(135), SITE(47630))); })); t76339->put(NM(96), ({ Value t76352 = made(SHAPE(769), {listed({TX(3068), TX(3069)}), listed({TX(3070), TX(3069)}), listed({TX(3071), TX(3069)}), listed({TX(3072), TX(3069)}), listed({TX(3072), TX(3073)}), listed({TX(3074), TX(3069)})}); element(t76352, get(q2_39290, NM(135), SITE(47631))); })); Value{t76339}; }); set(s2_39285, NM(769), t76353, SITE(47632)); t76353; });
return undefined;
}
// within3 153413
Value f5033(Value l_39368, double most_39369) { 
Value c2_39370 = get(l_39368, NM(930), SITE(47905));
while ((((f4985(c2_39370) * 1.06) > most_39369) && less(get(c2_39370, NM(6), SITE(47906)), Value(40.0), 1))) {
(void)({ const Value t76642 = c2_39370; const Value t76644 = get(t76642, NM(6), SITE(47907)); const double t76645 = (num(t76644) - 4.0); set(t76642, NM(6), Value(t76645), SITE(47908)); t76645; });
}
while ((((f4985(c2_39370) * 1.06) > most_39369) && less(get(c2_39370, NM(1847), SITE(47909)), Value(30.0), 1))) {
(void)({ const Value t76646 = c2_39370; const Value t76648 = get(t76646, NM(1847), SITE(47910)); const double t76649 = (num(t76648) - 4.0); set(t76646, NM(1847), Value(t76649), SITE(47911)); t76649; });
}
while ((((f4985(c2_39370) * 1.06) > most_39369) && less(get(c2_39370, NM(1840), SITE(47912)), Value(30.0), 1))) {
(void)({ const Value t76650 = c2_39370; const Value t76652 = get(t76650, NM(1840), SITE(47913)); const double t76653 = (num(t76652) - 4.0); set(t76650, NM(1840), Value(t76653), SITE(47914)); t76653; });
}
(void)({ const double t76654 = Jmin(num(get(l_39368, NM(517), SITE(47915))), most_39369); set(l_39368, NM(517), Value(t76654), SITE(47916)); t76654; });
return l_39368;
}
// weekStart 153450
Value f5040(Value s2_39385) { Globals& G = *now_; 
(void)({ const Value t76682 = G.TALE_4871; ({ const Value t76683[] = {s2_39385}; invoke(t76682, NM(1901), SITE(47937), t76683, uint32_t(1)); }); });
(void)({ const double t76684 = G.EVENINGS_4599; set(s2_39385, NM(1958), Value(t76684), SITE(47938)); t76684; });
(void)({ const double t76685 = 0.0; set(s2_39385, NM(2024), Value(t76685), SITE(47939)); t76685; });
(void)({ const bool t76687 = ({ const bool t76686 = false; set(s2_39385, NM(2026), Value(t76686), SITE(47940)); t76686; }); set(s2_39385, NM(2025), Value(t76687), SITE(47941)); t76687; });
Value now4_39386 = ({ const Value t76688[] = {s2_39385}; call(G.stamp2_4718, undefined, t76688, uint32_t(1)); }); Value t_39387 = ({ const Value t76689[] = {s2_39385}; call(G.tier_4774, undefined, t76689, uint32_t(1)); });
for (Walk t76690(get(s2_39385, NM(1391), SITE(47942))); t76690.next();) { Value c2_39391 = t76690.now();
if (truthy(({ const Value t76691 = get(c2_39391, NM(924), SITE(47943)); !truthy(t76691) ? t76691 : Value(less(get(c2_39391, NM(924), SITE(47944)), now4_39386, 2)); }))) {
{
(void)({ const double t76692 = 0.0; set(c2_39391, NM(924), Value(t76692), SITE(47945)); t76692; });
(void)eraseName(c2_39391, NM(2084));
if (truthy(get(c2_39391, NM(1879), SITE(47946)))) {
{
(void)({ const Value t76693[] = {s2_39385, get(c2_39391, NM(1879), SITE(47947))}; call(G.note_4681, undefined, t76693, uint32_t(2)); });
(void)({ const Value t76694 = null; set(c2_39391, NM(1879), t76694, SITE(47948)); t76694; });
}
}
}
}
}
(void)({ const Value t76697 = ({ const Value t76695 = get(s2_39385, NM(1730), SITE(47949)); ({ const Value t76696[] = {Value(function(w5041, "", 1, {now4_39386}, 2))}; invoke(t76695, NM(52), SITE(47950), t76696, uint32_t(1)); }); }); set(s2_39385, NM(1730), t76697, SITE(47951)); t76697; });
Value can5_39388 = ({ const Value t76702 = ({ const Value t76700 = ({ const Value t76698 = global(NM(50), SITE(47952)); ({ const Value t76699[] = {G.CARS4_4615}; invoke(t76698, NM(442), SITE(47953), t76699, uint32_t(1)); }); }); ({ const Value t76701[] = {Value(function(w5042, "", 1, {t_39387}, 2))}; invoke(t76700, NM(52), SITE(47954), t76701, uint32_t(1)); }); }); ({ const Value t76703[] = {global(NM(1043), SITE(47955))}; invoke(t76702, NM(16), SITE(47956), t76703, uint32_t(1)); }); });
double guard2_39389 = 0.0;
while ((less(lengthOf(get(s2_39385, NM(1730), SITE(47957)), SITE(47958)), Value(5.0), 0) && (({ const double t76704 = guard2_39389; guard2_39389 = (t76704 + 1.0); t76704; }) < 20.0))) {
{
Box* i_39394 = box(({ const Value t76705[] = {s2_39385, can5_39388}; call(G.pick4_4609, undefined, t76705, uint32_t(2)); }));
if (truthy(({ const Value t76706[] = {s2_39385, Value(0.45)}; call(G.hit_4611, undefined, t76706, uint32_t(2)); }))) {
(void)(i_39394->v = ({ const Value t76707[] = {s2_39385, ({ const Value t76708 = can5_39388; ({ const Value t76709[] = {Value(function(w5043, "", 1, {t_39387}, 2))}; invoke(t76708, NM(52), SITE(47959), t76709, uint32_t(1)); }); })}; call(G.pick4_4609, undefined, t76707, uint32_t(2)); }));
}
if (({ Value t76712 = lengthOf(({ const Value t76710 = get(s2_39385, NM(1730), SITE(47960)); ({ const Value t76711[] = {Value(function(w5044, "", 1, {Value(reinterpret_cast<uint64_t>(i_39394), 0)}, 2))}; invoke(t76710, NM(52), SITE(47961), t76711, uint32_t(1)); }); }), SITE(47962)); less(t76712, Value((1.0 + double((guard2_39389 > 12.0)))), 0); })) {
(void)({ const Value t76713 = get(s2_39385, NM(1730), SITE(47963)); ({ const Value t76714[] = {f5031(s2_39385, i_39394->v, undefined)}; invoke(t76713, NM(2), SITE(47964), t76714, uint32_t(1)); }); });
}
}
}
if ((!truthy(({ const Value t76715 = get(s2_39385, NM(1730), SITE(47965)); ({ const Value t76716[] = {Value(function(w5045, "", 1, {s2_39385}, 2))}; invoke(t76715, NM(55), SITE(47966), t76716, uint32_t(1)); }); })) && !truthy(lengthOf(get(s2_39385, NM(1391), SITE(47967)), SITE(47968))))) {
(void)({ Value t76719 = get(s2_39385, NM(1730), SITE(47969)); ({ const Value t76718 = f5031(s2_39385, ({ const Value t76717[] = {s2_39385, listed({Value(61.0), Value(19.0), Value(14.0)})}; call(G.pick4_4609, undefined, t76717, uint32_t(2)); }), Value(0.7)); put(t76719, Value(0.0), t76718); t76718; }); });
}
(void)({ const Value t76733 = ({ const Value t76731 = ({ const Value t76729 = ({ const Value t76727 = ({ const Value t76720[] = {s2_39385, ({ const Value t76725 = ({ const Value t76723 = ({ const Value t76721 = global(NM(50), SITE(47970)); ({ const Value t76722[] = {G.CARS4_4615}; invoke(t76721, NM(442), SITE(47971), t76722, uint32_t(1)); }); }); ({ const Value t76724[] = {global(NM(1043), SITE(47972))}; invoke(t76723, NM(16), SITE(47973), t76724, uint32_t(1)); }); }); ({ const Value t76726[] = {Value(function(w5046, "", 1, {t_39387, s2_39385}, 2))}; invoke(t76725, NM(52), SITE(47974), t76726, uint32_t(1)); }); })}; call(G.shuffle_4612, undefined, t76720, uint32_t(2)); }); ({ const Value t76728[] = {Value(0.0), Value(3.0)}; invoke(t76727, NM(211), SITE(47975), t76728, uint32_t(2)); }); }); ({ const Value t76730[] = {Value(function(w5047, "", 2, {}, 2))}; invoke(t76729, NM(67), SITE(47976), t76730, uint32_t(1)); }); }); ({ const Value t76732[] = {Value(function(w5048, "", 1, {}, 2))}; invoke(t76731, NM(16), SITE(47977), t76732, uint32_t(1)); }); }); set(s2_39385, NM(2032), t76733, SITE(47978)); t76733; });
if ((!truthy(lengthOf(get(s2_39385, NM(1391), SITE(47979)), SITE(47980))) && !truthy(({ const Value t76734 = get(s2_39385, NM(2032), SITE(47981)); ({ const Value t76735[] = {Value(function(w5049, "", 1, {}, 2))}; invoke(t76734, NM(55), SITE(47982), t76735, uint32_t(1)); }); })))) {
(void)({ const Value t76736 = get(s2_39385, NM(2032), SITE(47983)); ({ const Value t76737[] = {made(SHAPE(778), {Value(19.0), Value(60.0), Value(250.0)})}; invoke(t76736, NM(974), SITE(47984), t76737, uint32_t(1)); }); });
}
{
Value l_39403 = ({ const Value t76738 = G.lands2_4775; ({ const Value t76739[] = {Value(function(w5050, "", 1, {}, 2))}; invoke(t76738, NM(52), SITE(47985), t76739, uint32_t(1)); }); });
Value to_39404 = ({ const Value t76740 = G.TALE_4871; ({ const Value t76741[] = {s2_39385, Value((less(get(s2_39385, NM(1901), SITE(47986)), Value(10.0), 1) ? 1.0 : 0.0))}; invoke(t76740, NM(1448), SITE(47987), t76741, uint32_t(2)); }); });
(void)({ const Value t76748 = (truthy(({ const Value t76747 = to_39404; !truthy(t76747) ? t76747 : ({ const Value t76745 = G.lands2_4775; ({ const Value t76746[] = {(equal(to_39404, TX(182)) ? TX(70) : to_39404)}; invoke(t76745, NM(277), SITE(47991), t76746, uint32_t(1)); }); }); })) ? to_39404 : ({ const Value t76744 = element(l_39403, ({ double t76743 = ({ double t76742 = (num(get(s2_39385, NM(395), SITE(47988))) * 2.0); (t76742 + (less(get(s2_39385, NM(1901), SITE(47989)), Value(10.0), 1) ? 1.0 : 0.0)); }); Jmod(t76743, num(lengthOf(l_39403, SITE(47990)))); })); truthy(t76744) ? t76744 : TX(35); })); set(s2_39385, NM(1448), t76748, SITE(47992)); t76748; });
}
if (!(equal(get(s2_39385, NM(395), SITE(47993)), Value(1.0)) && equal(get(s2_39385, NM(1901), SITE(47994)), Value(1.0)))) {
(void)({ const Value t76750 = ({ const Value t76749[] = {s2_39385}; call(G.jobsNow_4763, undefined, t76749, uint32_t(1)); }); set(s2_39385, NM(412), t76750, SITE(47995)); t76750; });
}
(void)({ const Value t76751 = f5052(s2_39385); set(s2_39385, NM(1935), t76751, SITE(47996)); t76751; });
(void)({ const Value t76752 = f5055(s2_39385); set(s2_39385, NM(2033), t76752, SITE(47997)); t76752; });
if (truthy(({ const bool t76755 = (((!truthy(lengthOf(get(s2_39385, NM(1927), SITE(47998)), SITE(47999))) && less(lengthOf(get(s2_39385, NM(1928), SITE(48000)), SITE(48001)), Value(2.0), 0)) && less(get(s2_39385, NM(2034), SITE(48002)), now4_39386, 2)) && ({ Value t76753 = get(s2_39385, NM(1901), SITE(48003)); less(t76753, Value((G.LAST_RACE_4661 - 3.0)), 0); })); !t76755 ? Value(t76755) : ({ const Value t76754[] = {s2_39385, Value((0.1 + (num(get(s2_39385, NM(64), SITE(48004))) / 250.0)))}; call(G.hit_4611, undefined, t76754, uint32_t(2)); }); }))) {
(void)({ const Value t76756 = f5056(s2_39385); set(s2_39385, NM(1927), t76756, SITE(48005)); t76756; });
} else {
if (truthy(({ const Value t76758 = lengthOf(get(s2_39385, NM(1927), SITE(48006)), SITE(48007)); !truthy(t76758) ? t76758 : ({ const Value t76757[] = {s2_39385, Value(0.4)}; call(G.hit_4611, undefined, t76757, uint32_t(2)); }); }))) {
(void)({ const Value t76759 = Value(array()); set(s2_39385, NM(1927), t76759, SITE(48008)); t76759; });
}
}
if (truthy(({ const bool t76761 = (!truthy(get(s2_39385, NM(769), SITE(48009))) && less(get(s2_39385, NM(1901), SITE(48010)), Value(1.0), 1)); !t76761 ? Value(t76761) : ({ const Value t76760[] = {s2_39385, Value(0.33)}; call(G.hit_4611, undefined, t76760, uint32_t(2)); }); }))) {
(void)({ const Value t76762 = f5063(s2_39385); set(s2_39385, NM(769), t76762, SITE(48011)); t76762; });
}
Value cz_39390 = get(get(s2_39385, NM(1926), SITE(48012)), NM(2085), SITE(48013));
if (truthy(({ const Value t76763 = cz_39390; !truthy(t76763) ? t76763 : Value(less(cz_39390, now4_39386, 2)); }))) {
{
(void)eraseName(get(s2_39385, NM(1926), SITE(48014)), NM(2085));
if (truthy(({ const Value t76764[] = {s2_39385, Value(0.67)}; call(G.hit_4611, undefined, t76764, uint32_t(2)); }))) {
{
(void)f4981(s2_39385, Value(550.0), TX(2775));
(void)({ const Value t76765[] = {s2_39385, TX(3163)}; call(G.note_4681, undefined, t76765, uint32_t(2)); });
}
} else {
(void)({ const Value t76766[] = {s2_39385, TX(3164), TX(2754)}; call(G.note_4681, undefined, t76766, uint32_t(3)); });
}
}
}
if (truthy(element(G.T3_4620, (-11.0)))) {
(void)({ const Value t76767 = G.W7_4870; ({ const Value t76768[] = {s2_39385}; invoke(t76767, NM(1901), SITE(48015), t76768, uint32_t(1)); }); });
}
return undefined;
}
// function 154800
Value w5105(const Call& c) { Globals& G = *now_; (void)c;   const Value e_39597 = c.fn->held_()[0];  Value x_39603 = c[0]; Value y_39604 = c[1]; 
return Value(({ Value t77508 = ({ const Value t77506[] = {element(get(e_39597, NM(2101), SITE(48713)), x_39603)}; call(G.isRival_4722, undefined, t77506, uint32_t(1)); }); (num(t77508) - num(({ const Value t77507[] = {element(get(e_39597, NM(2101), SITE(48714)), y_39604)}; call(G.isRival_4722, undefined, t77507, uint32_t(1)); }))); }));
}
// verdict 155166
Value f5133(Value s2_39741, Value e_39742, Value me_39743, Value o_39744) { Globals& G = *now_; 
Value n3_39745 = (truthy(get(e_39742, NM(2108), SITE(49387))) ? add(TX(3320), ({ const Value t78090[] = {get(e_39742, NM(2108), SITE(49385))}; call(G.carName_4621, undefined, t78090, uint32_t(1)); })) : ({ const Value t78091[] = {s2_39741, get(e_39742, NM(2100), SITE(49386))}; call(G.nameOf_4724, undefined, t78091, uint32_t(2)); })); Value g_39746 = ({ const Value t78092[] = {get(o_39744, NM(2056), SITE(49388)), Value(3.0)}; call(G.sec5_4606, undefined, t78092, uint32_t(2)); });

return ({ Value t78104 = made(SHAPE(814), {(truthy(get(o_39744, NM(269), SITE(49389))) ? glue({({ const Value t78093[] = {n3_39745}; call(G.cap3_4678, undefined, t78093, uint32_t(1)); }), TX(3402), g_39746, TX(3403)}) : glue({TX(3404), g_39746, TX(3405)})), (truthy(get(o_39744, NM(269), SITE(49390))) ? glue({TX(3406), ({ const Value t78094[] = {n3_39745}; call(G.cap3_4678, undefined, t78094, uint32_t(1)); }), TX(3407)}) : TX(3408)), (truthy(get(o_39744, NM(269), SITE(49394))) ? glue({(truthy(({ const bool t78100 = equal(get(e_39742, NM(56), SITE(49392)), TX(3229)); !t78100 ? Value(t78100) : ({ const Value t78099[] = {get(e_39742, NM(2100), SITE(49393))}; call(G.isRival_4722, undefined, t78099, uint32_t(1)); }); })) ? ({ const Value t78095[] = {({ const Value t78096[] = {({ Value t78097 = G.RIVALS_4668; element(t78097, get(e_39742, NM(2100), SITE(49391))); })}; call(G.he_4676, undefined, t78096, uint32_t(1)); })}; call(G.cap3_4678, undefined, t78095, uint32_t(1)); }) : ({ const Value t78098[] = {n3_39745}; call(G.cap3_4678, undefined, t78098, uint32_t(1)); })), TX(3409)}) : TX(3410)), (truthy(get(o_39744, NM(269), SITE(49401))) ? glue({({ const Value t78101[] = {n3_39745}; call(G.cap3_4678, undefined, t78101, uint32_t(1)); }), TX(3411), f5134(get(get(e_39742, NM(1983), SITE(49395)), NM(2052), SITE(49396))), TX(3412), ({ const Value t78102[] = {get(get(e_39742, NM(1983), SITE(49397)), NM(2054), SITE(49398))}; call(G.an_4607, undefined, t78102, uint32_t(1)); }), TX(3413)}) : glue({f5134(get(me_39743, NM(2052), SITE(49399))), TX(3412), ({ const Value t78103[] = {get(me_39743, NM(2054), SITE(49400))}; call(G.an_4607, undefined, t78103, uint32_t(1)); }), TX(3414), g_39746, TX(3415)})), (truthy(get(o_39744, NM(269), SITE(49402))) ? glue({TX(3416), n3_39745, TX(3417)}) : glue({TX(3418)})), (truthy(get(o_39744, NM(269), SITE(49403))) ? glue({TX(3419), g_39746, TX(3249)}) : glue({TX(3420), g_39746, TX(3249)}))}); element(t78104, get(o_39744, NM(2055), SITE(49404))); });
}
// function 157631
Value w5349(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40474 = c[0]; 
return ({ const Value t80198[] = {p2_40474, made(SHAPE(851), {Value(1.0)})}; call(G.silencer_1520, undefined, t80198, uint32_t(2)); });
}
// dim12 158200
Value f5397(Value c2_40650, Value d_40644) { Globals& G = *now_; 
return ({ const Value t80649[] = {({ const Value t80650 = c2_40650; ({ const Value t80651[] = {Value(function(w5398, "", 1, {d_40644}, 2))}; invoke(t80650, NM(16), SITE(51302), t80651, uint32_t(1)); }); })}; call(G.css10_4990, undefined, t80649, uint32_t(1)); });
}
// function 159311
Value w5482(const Call& c) { (void)c;   const double c2_40946 = num(c.fn->held_()[0]); const Value W8_40950 = c.fn->held_()[1];  Value n3_40961 = c[0]; Value k_40962 = c[1]; 
return ({ Value t81575 = add(TX(4192), k_40962); double t81576 = ((c2_40946 - 0.3) + (num(k_40962) * 0.38)); f5481(t81575, t81576, 1.93, TX(150), made(SHAPE(196), {listed({Value(0.34), Value(0.2)})}), W8_40950); });
}
// function 160284
Value w5557(const Call& c) { Globals& G = *now_; (void)c;     Value i_41153 = c[0]; 
return listed({Value((std::cos(((num(i_41153) * num(G.TAU74_5086)) / 6.0)) * 0.016)), Value((std::sin(((num(i_41153) * num(G.TAU74_5086)) / 6.0)) * 0.016))});
}
// hot3 161091
double f5638(Value t_41402, double dies_41397) { Globals& G = *now_; 
return ({ double t82784 = (0.9 * num(({ const Value t82782[] = {t_41402, Value(2.6), Value(dies_41397)}; call(G.S19_5088, undefined, t82782, uint32_t(3)); }))); (t82784 * (1.0 - (0.75 * num(({ const Value t82783[] = {t_41402, Value(dies_41397), Value((dies_41397 + 5.0))}; call(G.S19_5088, undefined, t82783, uint32_t(3)); }))))); });
}
// loses 161141
Value f5660(Value c2_41464, Value d_41465) { 
const Value t82877 = c2_41464; needObject(t82877); Value P14_41466 = get(t82877, NM(633), SITE(52520)); Value G16_41467 = get(t82877, NM(425), SITE(52521)); double t0_41469 = 2.6; double x02_41470 = (num(({ double t82878 = f5661(Value(t0_41469)); add(Value(t82878), get(G16_41467, NM(534), SITE(52522))); })) - 0.3); double len2_41472 = 12.0; Value end_41473 = f5662(Value(99.0), x02_41470, G16_41467, t0_41469);
return made(SHAPE(916), {Value(len2_41472), listed({Value(0.6)}), Value((len2_41472 - 0.2)), Value(function(w5663, "view", 1, {P14_41466, end_41473, G16_41467}, 2)), listed({listed({Value(8.4), TX(4339), TX(4411)})}), listed({listed({Value(t0_41469), TX(1406), Value(5.0), Value(0.3)}), listed({Value((t0_41469 + 0.28)), TX(4405), Value(3.0), Value(0.5)}), listed({Value((t0_41469 + 0.29)), TX(3937), Value(2.0), Value(0.5)}), listed({Value(5.0), TX(1127)})}), Value(function(w5664, "at", 1, {G16_41467, P14_41466, Value(t0_41469), d_41465, Value(x02_41470)}, 0))});
}
Value w5660(const Call& c) { (void)c;  return Value(f5660(c[0], c[1])); }
// push 161231
Value f5696(Value t_41567, double hit2_41561) { Globals& G = *now_; 
return (less(t_41567, Value(hit2_41561), 0) ? Value(0.0) : ({ const Value t83062[] = {Value(((f5695(t_41567, hit2_41561) * 1.6) + 0.05))}; call(G.clamp38_5084, undefined, t83062, uint32_t(1)); }));
}
// pads 161618
Value f5770(Value c2_41873) { Globals& G = *now_; 
Value w_41874 = get(get(c2_41873, NM(425), SITE(53046)), NM(359), SITE(53047)); Value cx_41875 = ({ Value t83646 = get(w_41874, NM(7), SITE(53048)); add(t83646, Value((equal(get(get(c2_41873, NM(425), SITE(53049)), NM(56), SITE(53050)), TX(1226)) ? 0.1 : (-0.06)))); }); Value cy_41876 = add(get(w_41874, NM(126), SITE(53051)), Value(0.1)); Value mx_41877 = add(({ Value t83647 = get(w_41874, NM(7), SITE(53052)); add(t83647, get(w_41874, NM(126), SITE(53053))); }), Value(0.26));
return made(SHAPE(848), {TX(4085), listed({Value((num(get(w_41874, NM(7), SITE(53054))) - 0.1)), Value(0.75), Value(2.4)}), Value(4.4), listed({Value(0.8), Value(3.4)}), listed({listed({Value(0.8), get(c2_41873, NM(909), SITE(53055)), TX(4085)})}), ({ Arr* t83648 = array(3); spread(t83648, ({ const Value t83649[] = {({ const Value t83650[] = {Value(0.02), Value(0.7)}; call(G.backs2_4924, undefined, t83650, uint32_t(2)); }), TX(3932)}; call(G.cue_4928, undefined, t83649, uint32_t(2)); })); t83648->push(listed({Value(1.72), TX(4500)})); spread(t83648, ({ const Value t83651[] = {({ const Value t83652[] = {Value(3.12), Value(3.9)}; call(G.backs2_4924, undefined, t83652, uint32_t(2)); }), TX(3932)}; call(G.cue_4928, undefined, t83651, uint32_t(2)); })); Value{t83648}; }), Value(function(w5771, "at", 1, {cx_41875, cy_41876, c2_41873, mx_41877}, 0))});
}
// function 161663
Value w5785(const Call& c) { Globals& G = *now_; (void)c;   const bool lift6_41915 = truthy(c.fn->held_()[0]); const Value t_41924 = c.fn->held_()[1];  Value p2_41933 = c[0]; 
return (lift6_41915 ? ({ const Value t83758[] = {p2_41933, t_41924}; call(G.drainer_1554, undefined, t83758, uint32_t(2)); }) : ({ const Value t83759 = p2_41933; ({ const Value t83760[] = {Value((-0.23)), Value(0.0), Value(function(w5786, "", 1, {t_41924}, 2))}; invoke(t83759, NM(431), SITE(53103), t83760, uint32_t(3)); }); }));
}
// at 161927
Value w5850(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_42155 = c.fn->held_()[0]; const Value d_42159 = c.fn->held_()[1]; const Value G16_42158 = c.fn->held_()[2]; const Value far7_42167 = c.fn->held_()[3]; const double y02_42163 = num(c.fn->held_()[4]); const double y12_42164 = num(c.fn->held_()[5]); const double s2_42165 = num(c.fn->held_()[6]); const double away3_42168 = num(c.fn->held_()[7]); const Value mx_42166 = c.fn->held_()[8]; const double F6_42161 = num(c.fn->held_()[9]); const Value X_42162 = c.fn->held_()[10]; const double up6_42160 = num(c.fn->held_()[11]); const Value i1_42156 = c.fn->held_()[12]; const Value i2_42157 = c.fn->held_()[13];  Value t_42170 = c[0]; 
bool old3_42171 = less(t_42170, Value(3.75), 0); Value o_42172 = ({ const Value t84133[] = {t_42170, c2_42155, d_42159, Value(({ Value t84134 = (less(d_42159, Value(0.0), 1) ? get(G16_42158, NM(534), SITE(53321)) : get(G16_42158, NM(532), SITE(53322))); (num(t84134) - (num(d_42159) * 0.5)); }))}; call(G.onlooker_5160, undefined, t84133, uint32_t(4)); }); bool run9_42173 = less(t_42170, Value(10.6), 1); Value turn5_42174 = ({ const Value t84135[] = {t_42170, Value(9.7), Value(10.6)}; call(G.on8_5147, undefined, t84135, uint32_t(3)); });
if (less(t_42170, Value(8.7), 3)) {
return made(SHAPE(989), {made(SHAPE(990), {Value((truthy(turn5_42174) ? (std::sin((num(t_42170) * 24.0)) * 0.018) : (run9_42173 ? ({ double t84136 = (std::sin((num(t_42170) * 61.0)) * 0.012); (t84136 * (1.0 + (2.0 * std::exp(((-(num(t_42170) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_42173)}), listed({({ const Value t84137[] = {t_42170, c2_42155, far7_42167, d_42159}; call(G.standBack_5159, undefined, t84137, uint32_t(4)); }), o_42172}), (run9_42173 ? made(SHAPE(771), {Value((num(t_42170) - 10.6))}) : null)});
}
Value y_42175 = (old3_42171 ? ({ const Value t84138[] = {Value(y02_42163), Value(y12_42164), ({ const Value t84139[] = {t_42170, Value(0.9), Value(2.1)}; call(G.S21_5146, undefined, t84139, uint32_t(3)); })}; call(G.mix27_5142, undefined, t84138, uint32_t(3)); }) : ({ const Value t84140[] = {Value(y12_42164), Value(y02_42163), Value((num(({ Value t84145 = ({ Value t84143 = ({ const Value t84141[] = {t_42170, Value(5.14), Value(5.5)}; call(G.S21_5146, undefined, t84141, uint32_t(3)); }); add(t84143, ({ const Value t84142[] = {t_42170, Value(5.6), Value(5.96)}; call(G.S21_5146, undefined, t84142, uint32_t(3)); })); }); add(t84145, ({ const Value t84144[] = {t_42170, Value(6.06), Value(6.42)}; call(G.S21_5146, undefined, t84144, uint32_t(3)); })); })) / 3.0))}; call(G.mix27_5142, undefined, t84140, uint32_t(3)); })); double u_42176 = ((s2_42165 * away3_42168) * num((old3_42171 ? ({ const Value t84146[] = {t_42170, Value(2.3), Value(3.6)}; call(G.S21_5146, undefined, t84146, uint32_t(3)); }) : Value((1.0 - num(({ const Value t84147[] = {t_42170, Value(3.8), Value(5.0)}; call(G.S21_5146, undefined, t84147, uint32_t(3)); }))))))); double jack2_42177 = ((old3_42171 || less(t_42170, Value(7.9), 0)) ? 0.0 : ((num(({ const Value t84148[] = {t_42170, Value(7.9), Value(8.5)}; call(G.S21_5146, undefined, t84148, uint32_t(3)); })) * s2_42165) * 0.5)); bool bolts2_42178 = (old3_42171 ? less(t_42170, Value(0.85), 0) : less(t_42170, Value(6.7), 1)); Value m3_42179 = made(SHAPE(991), {get(c2_42155, NM(909), SITE(53323)), add(add(mx_42166, Value(u_42176)), Value(jack2_42177)), Value((-s2_42165)), t_42170, Value(F6_42161), (bolts2_42178 ? TX(1418) : TX(4082)), (bolts2_42178 ? TX(3932) : ({ 0.0; undefined; }))});
if (bolts2_42178) {
(void)({ Value t84150 = add(X_42162, Value((s2_42165 * 0.24))); f5323(m3_42179, t84150, Value((Jmin((y02_42163 + 0.06), (F6_42161 + 1.9)) + (0.035 * num(({ const Value t84149[] = {t_42170, Value((old3_42171 ? 0.02 : 6.72))}; call(G.swing2_4923, undefined, t84149, uint32_t(2)); }))))), undefined); });
} else {
(void)({ Value t84151 = add(add(X_42162, Value(u_42176)), Value((s2_42165 * 0.42))); Value t84152 = add(y_42175, Value(0.14)); f5323(m3_42179, t84151, t84152, made(SHAPE(856), {Value(1.0)})); });
}
if (truthy(({ const Value t84155 = ({ const Value t84153[] = {t_42170, Value(2.3), Value(3.6)}; call(G.on8_5147, undefined, t84153, uint32_t(3)); }); truthy(t84155) ? t84155 : ({ const Value t84154[] = {t_42170, Value(3.8), Value(5.0)}; call(G.on8_5147, undefined, t84154, uint32_t(3)); }); }))) {
(void)({ const double t84156 = ((-u_42176) * 4.2); set(m3_42179, NM(111), Value(t84156), SITE(53324)); t84156; });
}
return made(SHAPE(968), {made(SHAPE(247), {Value(up6_42160)}), Value(up6_42160), Value(!truthy(up6_42160)), listed({m3_42179, o_42172}), listed({Value(function(w5851, "", 1, {X_42162, Value(u_42176), Value(jack2_42177), Value(F6_42161), Value(y02_42163), Value(y12_42164), t_42170, y_42175, Value(old3_42171), i1_42156, i2_42157, c2_42155, G16_42158}, 2))})});
}
// function 164395
Value w5895(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_42378 = c.fn->held_()[0]; const Value d_42373 = c.fn->held_()[1];  Value p_42396 = c[0]; 
return ({ const Value t84566[] = {p_42396, f3_42378, get(d_42373, NM(235), SITE(53627))}; call(G.tread2_5237, undefined, t84566, uint32_t(3)); });
}
// function 173305
Value w6051(const Call& c) { (void)c;   Box* id_43001 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value key7_43000 = c.fn->held_()[1]; const Value set7_43003 = c.fn->held_()[2]; const Value el2_42999 = c.fn->held_()[3];  Value e_43014 = c[0]; 
if (({ Value t86065 = get(e_43014, NM(2358), SITE(54994)); equal(t86065, id_43001->v); })) {
{
(void)(id_43001->v = null);
if (equal(key7_43000, TX(4817))) {
(void)f6052(Value(false));
}
(void)f6047(Value(0.0), key7_43000, el2_42999);
}
}
return undefined;
}
// finer 182
Value w6138(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value cap4_43238 = (truthy(get(self, NM(2444), SITE(56569))) ? get(self, NM(544), SITE(56567)) : get(self, NM(13), SITE(56568)));
return (truthy(get(self, NM(2443), SITE(56574))) ? cap4_43238 : Value(({ double t87484 = ({ double t87483 = Jmin(num(cap4_43238), num(get(self, NM(1550), SITE(56570)))); Jmax(t87483, (num(cap4_43238) * num(get(self, NM(135), SITE(56571))))); }); (t87484 * num((truthy(get(self, NM(2444), SITE(56573))) ? get(G.WARM_37, NM(135), SITE(56572)) : Value(1.0)))); })));
}
// live 1230
Value w6277(const Call& c) { (void)c;   const Value clamp52_43700 = c.fn->held_()[0]; const Value press3_43705 = c.fn->held_()[1]; const Value U2_43709 = c.fn->held_()[2]; const Value oilT2_43702 = c.fn->held_()[3]; const Value oilP2_43701 = c.fn->held_()[4]; const Value water5_43703 = c.fn->held_()[5];  Value p_43840 = c[0]; Value S37_43841 = c[1]; Value D9_43842 = c[2]; Value v_43843 = c[3]; 
Value t_43844 = get(v_43843, NM(122), SITE(57781)); Value B12_43845 = ({ const Value t88807[] = {({ const Value t88808[] = {t_43844, D9_43842}; call(press3_43705, undefined, t88808, uint32_t(2)); })}; call(clamp52_43700, undefined, t88807, uint32_t(1)); }); Value rows3_43846 = listed({listed({TX(5145), ({ const Value t88812 = ({ const Value t88809 = U2_43709; ({ const Value t88810[] = {TX(5045), Value(Jmax(0.0, num(({ const Value t88811 = get(t_43844, NM(1914), SITE(57782)); truthy(t88811) ? t88811 : Value(0.0); }))))}; invoke(t88809, NM(302), SITE(57783), t88810, uint32_t(2)); }); }); ({ const Value t88813[] = {({ const Value t88814 = U2_43709; ({ const Value t88815[] = {TX(5045), Value(2.0)}; invoke(t88814, NM(2437), SITE(57784), t88815, uint32_t(2)); }); })}; invoke(t88812, NM(174), SITE(57785), t88813, uint32_t(1)); }); }), B12_43845, TX(5198)}), listed({TX(3837), Value(toStr(Value(Jround(num(({ const Value t88816 = U2_43709; ({ const Value t88817[] = {TX(4965), get(t_43844, NM(2323), SITE(57786))}; invoke(t88816, NM(302), SITE(57787), t88817, uint32_t(2)); }); })))))), ({ const Value t88818[] = {t_43844}; call(oilT2_43702, undefined, t88818, uint32_t(1)); }), (less(({ const Value t88819 = get(t_43844, NM(2323), SITE(57788)); truthy(t88819) ? t88819 : Value(0.0); }), Value(135.0), 1) ? TX(5199) : TX(5200))}), listed({TX(5201), ({ const Value t88823 = ({ const Value t88820 = U2_43709; ({ const Value t88821[] = {TX(5045), ({ const Value t88822 = get(t_43844, NM(2481), SITE(57789)); truthy(t88822) ? t88822 : Value(0.0); })}; invoke(t88820, NM(302), SITE(57790), t88821, uint32_t(2)); }); }); ({ const Value t88824[] = {({ const Value t88825 = U2_43709; ({ const Value t88826[] = {TX(5045), Value(1.0)}; invoke(t88825, NM(2437), SITE(57791), t88826, uint32_t(2)); }); })}; invoke(t88823, NM(174), SITE(57792), t88824, uint32_t(1)); }); }), ({ const Value t88827[] = {t_43844}; call(oilP2_43701, undefined, t88827, uint32_t(1)); }), (truthy(({ const Value t88829 = get(t_43844, NM(2322), SITE(57793)); !truthy(t88829) ? t88829 : Value(less(({ const Value t88828 = get(t_43844, NM(2481), SITE(57794)); truthy(t88828) ? t88828 : Value(0.0); }), Value(0.7), 0)); })) ? TX(5199) : TX(5200))}), listed({TX(5135), Value(toStr(Value(Jround(num(({ const Value t88830 = U2_43709; ({ const Value t88831[] = {TX(4965), get(t_43844, NM(2515), SITE(57795))}; invoke(t88830, NM(302), SITE(57796), t88831, uint32_t(2)); }); })))))), ({ const Value t88832[] = {t_43844}; call(water5_43703, undefined, t88832, uint32_t(1)); }), (less(({ const Value t88833 = get(t_43844, NM(2515), SITE(57797)); truthy(t88833) ? t88833 : Value(0.0); }), Value(112.0), 1) ? TX(5199) : TX(5200))}), listed({TX(4114), Value(toStr(Value(Jround((100.0 * num(({ const Value t88834 = get(t_43844, NM(547), SITE(57798)); truthy(t88834) ? t88834 : Value(0.0); }))))))), ({ const Value t88835 = get(t_43844, NM(547), SITE(57799)); truthy(t88835) ? t88835 : Value(0.0); }), TX(5202)})});
if (truthy(get(v_43843, NM(101), SITE(57800)))) {
(void)({ const Value t88836 = rows3_43846; ({ const Value t88837[] = {Value(function(w6278, "", 2, {p_43840, clamp52_43700}, 2))}; invoke(t88836, NM(21), SITE(57801), t88837, uint32_t(1)); }); });
}
(void)({ const Value t88838 = p_43840; ({ const Value t88839[] = {get(v_43843, NM(35), SITE(57802)), Value((-75.0)), Value(61.0), Value(19.0), ({ const Value t88840 = v_43843; ({ const Value t88841[] = {TX(5203), TX(5204)}; invoke(t88840, NM(239), SITE(57803), t88841, uint32_t(2)); }); }), TX(5205), made(SHAPE(1115), {Value(18.0)})}; invoke(t88838, NM(2516), SITE(57804), t88839, uint32_t(7)); }); });
(void)({ const Value t88842 = p_43840; ({ const Value t88843[] = {get(v_43843, NM(899), SITE(57805)), Value((-43.0)), Value(58.0), Value(15.0), TX(5203), TX(5205), made(SHAPE(1116), {Value(3.0), Value(34.0)})}; invoke(t88842, NM(2516), SITE(57806), t88843, uint32_t(7)); }); });
(void)({ const Value t88844 = p_43840; ({ const Value t88845[] = {get(v_43843, NM(2517), SITE(57807)), Value((-43.0)), Value(71.4), Value(6.6), TX(5206), made(SHAPE(1117), {Value(1.0), Value(34.0)})}; invoke(t88844, NM(37), SITE(57808), t88845, uint32_t(6)); }); });
(void)({ const Value t88846 = p_43840; ({ const Value t88847[] = {Value((-56.0)), Value(0.0), ({ const Value t88848 = p_43840; ({ const Value t88849[] = {S37_43841, get(v_43843, NM(0), SITE(57809))}; invoke(t88848, NM(1385), SITE(57810), t88849, uint32_t(2)); }); }), TX(5207), Value(84.0), Value(4.6), TX(5208), Value(0.0)}; invoke(t88846, NM(552), SITE(57811), t88847, uint32_t(8)); }); });
(void)({ const Value t88850 = p_43840; ({ const Value t88851[] = {Value((-56.0)), Value(0.0), Value(18.0), TX(5209)}; invoke(t88850, NM(231), SITE(57812), t88851, uint32_t(4)); }); });
(void)({ const Value t88852 = p_43840; ({ const Value t88853[] = {Value((-56.0)), Value(0.0), Value(18.0), Value(1.2), TX(5210)}; invoke(t88852, NM(47), SITE(57813), t88853, uint32_t(5)); }); });
return undefined;
}
// function 1797
Value w6314(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_44092 = c.fn->held_()[0]; const Value N8_44097 = c.fn->held_()[1];  Value f3_44101 = c[0]; Value i_44102 = c[1]; 
return ({ const Value t89680 = p_44092; ({ const Value t89681[] = {element(element(get(self, NM(1154), SITE(58286)), i_44102), 0.0), element(element(get(self, NM(1154), SITE(58287)), i_44102), 1.0), Value(20.0), Value((-62.0)), Value(62.0), f3_44101, N8_44097}; invoke(t89680, NM(2514), SITE(58288), t89681, uint32_t(7)); }); });
}
// function 2135
Value w6344(const Call& c) { (void)c;   const Value clk2_43698 = c.fn->held_()[0]; const Value clamp52_43700 = c.fn->held_()[1]; const Value p_44301 = c.fn->held_()[2]; const Value N8_44306 = c.fn->held_()[3]; const Value l_44307 = c.fn->held_()[4]; const Value q2_44309 = c.fn->held_()[5]; const Value m3_44308 = c.fn->held_()[6];  const Value t90167 = listOf(c[0]); Value f3_44316 = element(t90167, 0.0); Value s2_44317 = element(t90167, 1.0); 
Value w_44318 = ({ const Value t90168[] = {add(s2_44317, Value((76.0 * num(({ const Value t90169[] = {f3_44316, Value((-0.02)), Value(1.02)}; call(clamp52_43700, undefined, t90169, uint32_t(3)); })))))}; call(clk2_43698, undefined, t90168, uint32_t(1)); });
(void)({ const Value t90170 = p_44301; ({ const Value t90171[] = {N8_44306, Value(2.4), add(l_44307, Value(((std::cos(num(w_44318)) * num(q2_44309)) * 0.7))), add(m3_44308, Value(((std::sin(num(w_44318)) * num(q2_44309)) * 0.7))), add(l_44307, Value((std::cos(num(w_44318)) * (num(q2_44309) - 3.0)))), add(m3_44308, Value((std::sin(num(w_44318)) * (num(q2_44309) - 3.0))))}; invoke(t90170, NM(48), SITE(58580), t90171, uint32_t(6)); }); });
return undefined;
}
// function 2636
Value w6385(const Call& c) { (void)c;   const Value p_44608 = c.fn->held_()[0];  const Value t90953 = listOf(c[0]); Value c2_44621 = element(t90953, 0.0); Value on13_44622 = element(t90953, 1.0); Value i_44623 = c[1]; 
Value X_44624 = element(listed({Value((-12.0)), Value(12.0), Value((-8.0)), Value(8.0)}), i_44623); Value y_44625 = element(listed({Value((-62.0)), Value((-62.0)), Value((-48.0)), Value((-48.0))}), i_44623);
(void)({ const Value t90954 = p_44608; ({ const Value t90955[] = {X_44624, y_44625, Value(4.0), (truthy(on13_44622) ? c2_44621 : TX(5658))}; invoke(t90954, NM(231), SITE(59029), t90955, uint32_t(4)); }); });
(void)({ const Value t90956 = p_44608; ({ const Value t90957[] = {X_44624, y_44625, Value(4.0), Value(0.7), TX(5566)}; invoke(t90956, NM(47), SITE(59030), t90957, uint32_t(5)); }); });
return undefined;
}
// star 4038
Value w6469(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_45071 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_45184 = box(c[0]); Value px3_45185 = c[1]; Value py2_45186 = c[2]; Value h4_45187 = c[3]; Value on13_45188 = c[4]; Value ghost2_45189 = c[5]; Value t92099 = c[6]; if (t92099.undef()) t92099 = Value(object()); Value o_45190 = t92099; 
if (truthy(({ const Value t92101 = get(self, NM(94), SITE(59706)); !truthy(t92101) ? t92101 : ({ const Value t92100[] = {on13_45188}; call(G.bright_112, undefined, t92100, uint32_t(1)); }); }))) {
(void)({ const Value t92102 = get(self, NM(94), SITE(59707)); ({ const Value t92103[] = {Value(function(w6470, "", 0, {Value(reinterpret_cast<uint64_t>(s2_45184), 0), px3_45185, py2_45186, h4_45187, on13_45188, o_45190, self}, 2))}; invoke(t92102, NM(2), SITE(59708), t92103, uint32_t(1)); }); });
}
Value x_45191 = get(self, NM(7), SITE(59709)); Value n3_45192 = ({ const Value t92104 = get(o_45190, NM(1611), SITE(59710)); truthy(t92104) ? t92104 : Value(0.0); });
(void)(s2_45184->v = Value(toStr(s2_45184->v)));
if (truthy(n3_45192)) {
(void)(s2_45184->v = ({ const Value t92105 = s2_45184->v; ({ const Value t92106[] = {n3_45192, TX(197)}; invoke(t92105, NM(987), SITE(59711), t92106, uint32_t(2)); }); }));
}
double w_45193 = (num(h4_45187) * 0.58); double g_45194 = (num(h4_45187) * 0.24); double th2_45195 = (num(h4_45187) * 0.095); double W8_45196 = ((num(lengthOf(s2_45184->v, SITE(59712))) * (w_45193 + g_45194)) - g_45194); double sl_45197 = 0.12;
(void)({ const Value t92107 = x_45191; invoke(t92107, NM(31), SITE(59713), nullptr, uint32_t(0)); });
(void)({ const Value t92108 = x_45191; ({ const Value t92109[] = {px3_45185, py2_45186}; invoke(t92108, NM(180), SITE(59714), t92109, uint32_t(2)); }); });
if (truthy(get(o_45190, NM(2461), SITE(59715)))) {
(void)({ const Value t92110 = x_45191; ({ const Value t92111[] = {Value(Jmin(1.0, ({ Value t92112 = get(o_45190, NM(2461), SITE(59716)); (num(t92112) / (W8_45196 + (num(h4_45187) * sl_45197))); }))), Value(1.0)}; invoke(t92110, NM(155), SITE(59717), t92111, uint32_t(2)); }); });
}
(void)({ const Value t92113 = x_45191; ({ const Value t92114[] = {Value(1.0), Value(0.0), Value((-sl_45197)), Value(1.0), Value(0.0), Value(0.0)}; invoke(t92113, NM(1499), SITE(59718), t92114, uint32_t(6)); }); });
(void)({ const double t92115 = th2_45195; set(x_45191, NM(162), Value(t92115), SITE(59719)); t92115; });
(void)({ const Value t92116 = TX(666); set(x_45191, NM(157), t92116, SITE(59720)); t92116; });
for (Walk t92117(listed({Value(0.0), Value(1.0)})); t92117.next();) { Value lit6_45198 = t92117.now();
{
Value col_45199 = (truthy(lit6_45198) ? on13_45188 : ghost2_45189);
if (!truthy(col_45199)) {
continue;
}
(void)({ const Value t92118 = col_45199; set(x_45191, NM(158), t92118, SITE(59721)); t92118; });
(void)({ const Value t92119 = x_45191; invoke(t92119, NM(159), SITE(59722), nullptr, uint32_t(0)); });
double p_45200 = ((-W8_45196) / 2.0);
for (Walk t92120(s2_45184->v); t92120.next();) { Value ch2_45201 = t92120.now();
{
double l_45202 = (p_45200 + (th2_45195 / 2.0)); double r_45203 = ((p_45200 + w_45193) - (th2_45195 / 2.0)); double m3_45204 = ((l_45202 + r_45203) / 2.0); double t_45205 = (((-num(h4_45187)) / 2.0) + (th2_45195 / 2.0)); double b_45206 = ((num(h4_45187) / 2.0) - (th2_45195 / 2.0)); double e_45207 = (th2_45195 * 0.7);
(void)f6472(TX(1433), (l_45202 + e_45207), t_45205, (r_45203 - e_45207), t_45205, lit6_45198, x_45191, ch2_45201);
(void)f6472(TX(572), r_45203, (t_45205 + e_45207), r_45203, (-e_45207), lit6_45198, x_45191, ch2_45201);
(void)f6472(TX(1597), r_45203, e_45207, r_45203, (b_45206 - e_45207), lit6_45198, x_45191, ch2_45201);
(void)f6472(TX(5765), (l_45202 + e_45207), b_45206, (r_45203 - e_45207), b_45206, lit6_45198, x_45191, ch2_45201);
(void)f6472(TX(5766), l_45202, e_45207, l_45202, (b_45206 - e_45207), lit6_45198, x_45191, ch2_45201);
(void)f6472(TX(1346), l_45202, (t_45205 + e_45207), l_45202, (-e_45207), lit6_45198, x_45191, ch2_45201);
(void)f6472(TX(1356), (l_45202 + e_45207), 0.0, (m3_45204 - (e_45207 * 0.5)), 0.0, lit6_45198, x_45191, ch2_45201);
(void)f6472(TX(1356), (m3_45204 + (e_45207 * 0.5)), 0.0, (r_45203 - e_45207), 0.0, lit6_45198, x_45191, ch2_45201);
(void)f6472(TX(2489), (l_45202 + e_45207), (t_45205 + (e_45207 * 1.4)), (m3_45204 - (e_45207 * 0.6)), (-e_45207), lit6_45198, x_45191, ch2_45201);
(void)f6472(TX(5767), (m3_45204 + (e_45207 * 0.6)), e_45207, (r_45203 - e_45207), (b_45206 - (e_45207 * 1.4)), lit6_45198, x_45191, ch2_45201);
(void)f6472(TX(1391), (r_45203 - e_45207), (t_45205 + (e_45207 * 1.4)), (m3_45204 + (e_45207 * 0.6)), (-e_45207), lit6_45198, x_45191, ch2_45201);
(void)f6472(TX(1391), (m3_45204 - (e_45207 * 0.6)), e_45207, (l_45202 + e_45207), (b_45206 - (e_45207 * 1.4)), lit6_45198, x_45191, ch2_45201);
(void)f6472(TX(1391), m3_45204, (t_45205 + e_45207), m3_45204, (-e_45207), lit6_45198, x_45191, ch2_45201);
(void)f6472(TX(1391), m3_45204, e_45207, m3_45204, (b_45206 - e_45207), lit6_45198, x_45191, ch2_45201);
(void)(p_45200 = (p_45200 + (w_45193 + g_45194)));
}
}
(void)({ const Value t92121 = x_45191; invoke(t92121, NM(163), SITE(59723), nullptr, uint32_t(0)); });
}
}
(void)({ Value t92123; t92123 = ({ const Value t92124 = _Pen_45071->v; const Value t92125 = get(t92124, NM(476), SITE(59724)); if (t92125.none()) goto L92122; ({ const Value t92126[] = {x_45191, ({ const Value t92127 = s2_45184->v; invoke(t92127, NM(1056), SITE(59725), nullptr, uint32_t(0)); }), Value(((W8_45196 / 2.0) - ((num(lengthOf(({ const Value t92128 = s2_45184->v; invoke(t92128, NM(1056), SITE(59726), nullptr, uint32_t(0)); }), SITE(59727))) * (w_45193 + g_45194)) - g_45194))), Value(((-num(h4_45187)) / 2.0)), Value(((num(lengthOf(({ const Value t92129 = s2_45184->v; invoke(t92129, NM(1056), SITE(59728), nullptr, uint32_t(0)); }), SITE(59729))) * (w_45193 + g_45194)) - g_45194)), h4_45187}; call(t92125, t92124, t92126, uint32_t(6)); }); }); L92122: t92123; });
(void)({ const Value t92130 = x_45191; invoke(t92130, NM(38), SITE(59730), nullptr, uint32_t(0)); });
return undefined;
}
// major 5295
Value w6597(const Call& c) { (void)c;     Value r_45861 = c[0]; 
return Value((less(r_45861, Value(3300.0), 2) ? 1000.0 : 0.0));
}
// X 5909
Value w6651(const Call& c) { (void)c;     Value f3_46141 = c[0]; 
return Value(((-130.0) + (260.0 * num(f3_46141))));
}
// back 5939
Value w6658(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46158 = c[0]; Value S37_46159 = c[1]; Value D9_46160 = c[2]; 
(void)({ const Value t94872 = p_46158; ({ const Value t94873[] = {row({-140.0, 99.0, -140.0, -52.0, -106.0, -99.0, 106.0, -99.0, 140.0, -52.0, 140.0, 99.0}), Value(11.0), TX(6196), TX(6197), Value(1.4)}; invoke(t94872, NM(278), SITE(61484), t94873, uint32_t(5)); }); });
(void)({ const Value t94874 = p_46158; ({ const Value t94875[] = {Value((-92.0)), Value((-90.0)), Value(184.0), Value(42.0), Value(4.0), TX(6198), TX(6199)}; invoke(t94874, NM(82), SITE(61485), t94875, uint32_t(7)); }); });
(void)({ const Value t94876 = p_46158; ({ const Value t94877[] = {row({-130.0, 90.0, -130.0, -34.0, -122.0, -42.0, 122.0, -42.0, 130.0, -34.0, 130.0, 90.0}), Value(5.0), ({ const Value t94878 = p_46158; ({ const Value t94879[] = {Value(0.0), Value((-42.0)), Value(0.0), Value(90.0), TX(6200), TX(6201)}; invoke(t94878, NM(1062), SITE(61486), t94879, uint32_t(6)); }); }), TX(4055)}; invoke(t94876, NM(278), SITE(61487), t94877, uint32_t(4)); }); });
(void)({ const Value t94880 = get(p_46158, NM(7), SITE(61488)); invoke(t94880, NM(31), SITE(61489), nullptr, uint32_t(0)); });
(void)({ const Value t94881 = get(p_46158, NM(7), SITE(61490)); invoke(t94881, NM(290), SITE(61491), nullptr, uint32_t(0)); });
for (Walk t94882(listed({Value((-1.0)), Value(1.0)})); t94882.next();) { Value m3_46163 = t94882.now();
(void)({ const Value t94883 = p_46158; ({ const Value t94884[] = {TX(6202), Value(1.4), Value((num(m3_46163) * 12.0)), Value((-32.0)), Value((num(m3_46163) * 66.0)), Value(92.0)}; invoke(t94883, NM(48), SITE(61492), t94884, uint32_t(6)); }); });
}
(void)({ const Value t94885 = p_46158; ({ const Value t94886[] = {TX(6203), Value(1.0), Value((-130.0)), Value((-32.0)), Value(130.0), Value((-32.0))}; invoke(t94885, NM(48), SITE(61493), t94886, uint32_t(6)); }); });
(void)({ const Value t94887 = get(p_46158, NM(7), SITE(61494)); invoke(t94887, NM(38), SITE(61495), nullptr, uint32_t(0)); });
(void)({ const Value t94888[] = {Value(26.0), Value(function(w6659, "", 2, {p_46158, S37_46159, self}, 2))}; call(G.rowOf_137, undefined, t94888, uint32_t(2)); });
(void)({ const Value t94889[] = {Value(14.0), Value(function(w6660, "", 2, {p_46158, self}, 2))}; call(G.rowOf_137, undefined, t94889, uint32_t(2)); });
double n3_46161 = ({ Value t94890 = get(S37_46159, NM(288), SITE(61496)); (num(t94890) / num(get(S37_46159, NM(2534), SITE(61497)))); }); double e_46162 = Jmax(num(({ const Value t94891 = p_46158; ({ const Value t94892[] = {S37_46159, Value((108.0 / n3_46161)), Value(9.0), Value(0.75)}; invoke(t94891, NM(304), SITE(61498), t94892, uint32_t(4)); }); })), 1.0);
{ double i_46168 = 0.0;
for (; (i_46168 <= n3_46161); (void)(i_46168 = (i_46168 + e_46162))) {
(void)({ const Value t94894 = p_46158; ({ const Value t94895[] = {Value(({ double t94897 = ({ double t94896 = i_46168; (t94896 * num(get(S37_46159, NM(2534), SITE(61499)))); }); (t94897 / num(get(S37_46159, NM(2511), SITE(61500)))); })), Value((((-42.0) - (62.0 * (1.0 - (i_46168 / n3_46161)))) - 13.0)), Value((79.0 - (98.0 * (i_46168 / n3_46161)))), Value(9.0), (({ double t94899 = ({ double t94898 = i_46168; (t94898 * num(get(S37_46159, NM(2534), SITE(61501)))); }); less(Value(t94899), get(S37_46159, NM(1097), SITE(61502)), 3); }) ? TX(6204) : TX(6205)), ({ Obj* t94900 = object(2); copyInto(t94900, G.SQUARE_131); t94900->put(NM(272), Value(1.0)); Value{t94900}; })}; invoke(t94894, NM(2508), SITE(61503), t94895, uint32_t(6)); }); });
} }
(void)({ const Value t94901 = p_46158; ({ const Value t94902[] = {({ const Value t94903[] = {D9_46160}; call(G.two_122, undefined, t94903, uint32_t(1)); }), Value(110.0), Value(40.0), Value(7.8), TX(6206), made(SHAPE(1115), {Value(32.0)})}; invoke(t94901, NM(596), SITE(61504), t94902, uint32_t(6)); }); });
return undefined;
}
// cell 6022
Value w6671(const Call& c) { (void)c; Value self = c.self;    Value p_46211 = c[0]; Value f3_46212 = c[1]; Value c2_46213 = c[2]; 
(void)({ const Value t95000 = p_46211; ({ const Value t95001[] = {Value((num(({ const Value t95002 = self; ({ const Value t95003[] = {f3_46212}; invoke(t95002, NM(83), SITE(61570), t95003, uint32_t(1)); }); })) - 1.9)), Value((num(({ const Value t95004 = self; ({ const Value t95005[] = {f3_46212}; invoke(t95004, NM(830), SITE(61571), t95005, uint32_t(1)); }); })) - 10.0)), Value(3.8), Value((20.0 + (16.0 * num(f3_46212)))), c2_46213}; invoke(t95000, NM(214), SITE(61572), t95001, uint32_t(5)); }); });
return undefined;
}
// function 6679
Value w6737(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value n3_46523 = c.fn->held_()[0]; const Value c2_46528 = c.fn->held_()[1]; const Value s2_46526 = c.fn->held_()[2]; const Value face4_46525 = c.fn->held_()[3]; const Value D9_46520 = c.fn->held_()[4]; const Value S37_46521 = c.fn->held_()[5];  Value k_46529 = c[0]; 
(void)({ const Value t95942 = add(({ const Value t95941 = n3_46523; truthy(t95941) ? t95941 : TX(6316); }), TX(6317)); set(c2_46528, NM(33), t95942, SITE(62388)); t95942; });
(void)({ const double t95944 = ({ double t95943 = Jmax(2.0, (5.0 * num(k_46529))); (t95943 * num(get(s2_46526, NM(217), SITE(62389)))); }); set(c2_46528, NM(34), Value(t95944), SITE(62390)); t95944; });
Value p_46530 = ({ const Value t95945[] = {c2_46528, k_46529, n3_46523, face4_46525}; construct(G.Glow_115, t95945, uint32_t(4)); });
(void)({ const Value t95946 = get(self, NM(939), SITE(62391)); set(p_46530, NM(295), t95946, SITE(62392)); t95946; });
(void)({ const Value t95947 = get(self, NM(2377), SITE(62393)); set(p_46530, NM(2103), t95947, SITE(62394)); t95947; });
(void)({ const Value t95948 = get(D9_46520, NM(533), SITE(62395)); ({ const Value t95949[] = {D9_46520, p_46530, S37_46521, self}; invoke(t95948, NM(226), SITE(62396), t95949, uint32_t(4)); }); });
return undefined;
}
// function 6904
Value w6759(const Call& c) { Globals& G = *now_; (void)c;     Value n3_46656 = c[0]; 
return Value(Jround(num(({ const Value t96199[] = {n3_46656, Value(0.0), Value(255.0)}; call(G.clamp3_150, undefined, t96199, uint32_t(3)); }))));
}
// paint 7556
Value w6846(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46974 = c[0]; const Value t96764 = c[1]; needObject(t96764); Value tone3_46975 = get(t96764, NM(284), SITE(63180)); Value t96765 = get(t96764, NM(314), SITE(63181)); if (t96765.undef()) t96765 = Value(0.0); Value glow3_46976 = t96765; Value t96766 = get(t96764, NM(101), SITE(63182)); if (t96766.undef()) t96766 = Value(1.0); Value on13_46977 = t96766; Value kc_46978 = get(t96764, NM(2552), SITE(63183)); Value k_46979 = get(t96764, NM(135), SITE(63184)); Value hid_46980 = get(t96764, NM(1720), SITE(63185)); 
Value p_46981 = get(self, NM(221), SITE(63186));
(void)({ const Value t96767 = x_46974; set(p_46981, NM(7), t96767, SITE(63187)); t96767; });
(void)({ const Value t96768 = k_46979; set(p_46981, NM(135), t96768, SITE(63188)); t96768; });
(void)({ const Value t96769 = kc_46978; set(p_46981, NM(2552), t96769, SITE(63189)); t96769; });
(void)({ const Value t96770 = self; invoke(t96770, NM(865), SITE(63190), nullptr, uint32_t(0)); });
Value ink_46983 = Value(function(w6849, "ink", 3, {tone3_46975, glow3_46976}, 2));
(void)({ const Value t96771 = Value(array()); set(self, NM(1199), t96771, SITE(63191)); t96771; });
for (Walk t96772(get(self, NM(171), SITE(63192))); t96772.next();) { Value c2_46993 = t96772.now();
{
if (truthy(({ Value t96774; t96774 = ({ const Value t96775 = hid_46980; if (t96775.none()) goto L96773; ({ const Value t96776[] = {c2_46993}; call(t96775, undefined, t96776, uint32_t(1)); }); }); L96773: t96774; }))) {
continue;
}
if (truthy(get(c2_46993, NM(539), SITE(63193)))) {
{
(void)({ const Value t96780 = listed({f6849(({ const Value t96777 = get(c2_46993, NM(854), SITE(63194)); truthy(t96777) ? t96777 : TX(209); }), undefined, undefined, tone3_46975, glow3_46976), ({ Value t96779 = ({ const Value t96778 = get(c2_46993, NM(1507), SITE(63195)); truthy(t96778) ? t96778 : TX(209); }); f6849(t96779, get(c2_46993, NM(1507), SITE(63196)), undefined, tone3_46975, glow3_46976); })}); set(c2_46993, NM(1183), t96780, SITE(63197)); t96780; });
continue;
}
}
const Value t96781 = c2_46993; needObject(t96781); Value X_46994 = get(t96781, NM(7), SITE(63198)); Value Y_46995 = get(t96781, NM(241), SITE(63199)); Value r_46996 = get(t96781, NM(126), SITE(63200)); Value I2_46997 = ({ const Value t96783 = ({ Value t96782 = get(c2_46993, NM(239), SITE(63201)); f6849(t96782, get(c2_46993, NM(115), SITE(63202)), undefined, tone3_46975, glow3_46976); }); set(c2_46993, NM(2507), t96783, SITE(63203)); t96783; }); Value N8_46998 = ({ const Value t96784 = get(c2_46993, NM(115), SITE(63204)); truthy(t96784) ? t96784 : (truthy(get(c2_46993, NM(2558), SITE(63206))) ? null : get(c2_46993, NM(239), SITE(63205))); }); Value F6_46999 = get(c2_46993, NM(2558), SITE(63207));
(void)({ const Value t96788 = listed({({ Value t96786 = get(c2_46993, NM(2559), SITE(63208)); f6849(t96786, (truthy(glow3_46976) ? ({ const Value t96785 = get(c2_46993, NM(2560), SITE(63209)); truthy(t96785) ? t96785 : get(c2_46993, NM(2559), SITE(63210)); }) : null), undefined, tone3_46975, glow3_46976); }), f6849((truthy(({ const Value t96787 = get(c2_46993, NM(2558), SITE(63211)); truthy(t96787) ? t96787 : Value(equal(get(c2_46993, NM(2559), SITE(63212)), TX(5413))); })) ? TX(245) : TX(4121)), undefined, undefined, tone3_46975, glow3_46976), I2_46997}); set(c2_46993, NM(1183), t96788, SITE(63213)); t96788; });
Value face4_47000 = Value(function(w6850, "face4", 2, {x_46974, X_46994, Y_46995, r_46996, ink_46983, F6_46999, tone3_46975, glow3_46976}, 2));
if (equal(get(c2_46993, NM(135), SITE(63214)), TX(6388))) {
{
if (truthy(get(c2_46993, NM(266), SITE(63215)))) {
(void)({ const Value t96790 = (less(glow3_46976, Value(0.02), 1) ? ({ Value t96789 = element(get(c2_46993, NM(266), SITE(63216)), 0.0); f6849(t96789, element(get(c2_46993, NM(266), SITE(63217)), 1.0), undefined, tone3_46975, glow3_46976); }) : Value(0.0)); set(c2_46993, NM(533), t96790, SITE(63218)); t96790; });
}
if (!equal(get(c2_46993, NM(1507), SITE(63219)), Value(0.0))) {
{
(void)({ const Value t96791 = p_46981; ({ const Value t96792[] = {Value((num(X_46994) - (num(get(c2_46993, NM(4), SITE(63220))) / 2.0))), Value((num(Y_46995) - (num(get(c2_46993, NM(182), SITE(63221))) / 2.0))), get(c2_46993, NM(4), SITE(63222)), get(c2_46993, NM(182), SITE(63223)), Value(0.5), (truthy(get(c2_46993, NM(1507), SITE(63228))) ? (truthy(on13_46977) ? ({ Value t96794 = get(c2_46993, NM(1507), SITE(63224)); f6849(t96794, ({ const Value t96793 = get(c2_46993, NM(2561), SITE(63225)); truthy(t96793) ? t96793 : get(c2_46993, NM(1507), SITE(63226)); }), undefined, tone3_46975, glow3_46976); }) : f6849(get(c2_46993, NM(854), SITE(63227)), undefined, undefined, tone3_46975, glow3_46976)) : f6849(TX(5851), undefined, undefined, tone3_46975, glow3_46976))}; invoke(t96791, NM(82), SITE(63229), t96792, uint32_t(6)); }); });
(void)({ Value t96796 = get(p_46981, NM(7), SITE(63230)); ({ const Value t96795 = f6849(TX(6390), undefined, undefined, tone3_46975, glow3_46976); set(t96796, NM(158), t96795, SITE(63231)); t96795; }); });
(void)({ const double t96797 = 0.15; set(get(p_46981, NM(7), SITE(63232)), NM(162), Value(t96797), SITE(63233)); t96797; });
(void)({ const Value t96798 = get(p_46981, NM(7), SITE(63234)); invoke(t96798, NM(163), SITE(63235), nullptr, uint32_t(0)); });
}
}
continue;
}
}
if (equal(get(c2_46993, NM(135), SITE(63236)), TX(6389))) {
{
(void)({ const Value t96799 = self; ({ const Value t96800[] = {p_46981, c2_46993, ink_46983, on13_46977}; invoke(t96799, NM(2536), SITE(63237), t96800, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_46993, NM(82), SITE(63238)))) {
{
(void)({ const Value t96801 = p_46981; ({ const Value t96802[] = {Value((num(X_46994) - (num(element(get(c2_46993, NM(82), SITE(63239)), 0.0)) / 2.0))), Value((num(Y_46995) - (num(element(get(c2_46993, NM(82), SITE(63240)), 1.0)) / 2.0))), element(get(c2_46993, NM(82), SITE(63241)), 0.0), element(get(c2_46993, NM(82), SITE(63242)), 1.0), Value(0.5), ({ Value t96806 = element(get(c2_46993, NM(128), SITE(63243)), 1.0); f6849(t96806, ({ Value t96804; t96804 = ({ const Value t96805 = F6_46999; if (t96805.none()) goto L96803; element(t96805, 1.0); }); L96803: t96804; }), undefined, tone3_46975, glow3_46976); })}; invoke(t96801, NM(82), SITE(63244), t96802, uint32_t(6)); }); });
(void)({ const Value t96807 = f6849(TX(5555), undefined, undefined, tone3_46975, glow3_46976); set(x_46974, NM(158), t96807, SITE(63245)); t96807; });
(void)({ const double t96808 = 0.15; set(x_46974, NM(162), Value(t96808), SITE(63246)); t96808; });
(void)({ const Value t96809 = x_46974; invoke(t96809, NM(163), SITE(63247), nullptr, uint32_t(0)); });
(void)({ const Value t96810 = x_46974; invoke(t96810, NM(31), SITE(63248), nullptr, uint32_t(0)); });
(void)({ const Value t96811 = p_46981; ({ const Value t96812[] = {listed({Value((num(X_46994) - (num(element(get(c2_46993, NM(82), SITE(63249)), 0.0)) / 2.0))), Value((num(Y_46995) - (num(element(get(c2_46993, NM(82), SITE(63250)), 1.0)) / 2.0))), add(X_46994, Value((num(element(get(c2_46993, NM(82), SITE(63251)), 0.0)) / 2.0))), Value((num(Y_46995) - (num(element(get(c2_46993, NM(82), SITE(63252)), 1.0)) / 2.0))), add(X_46994, Value((num(element(get(c2_46993, NM(82), SITE(63253)), 0.0)) / 2.0))), add(Y_46995, Value((num(element(get(c2_46993, NM(82), SITE(63254)), 1.0)) / 2.0))), Value((num(X_46994) - (num(element(get(c2_46993, NM(82), SITE(63255)), 0.0)) / 2.0))), add(Y_46995, Value((num(element(get(c2_46993, NM(82), SITE(63256)), 1.0)) / 2.0)))})}; invoke(t96811, NM(244), SITE(63257), t96812, uint32_t(1)); }); });
(void)({ const Value t96813 = x_46974; invoke(t96813, NM(290), SITE(63258), nullptr, uint32_t(0)); });
(void)({ const Value t96814 = self; ({ const Value t96815[] = {p_46981, c2_46993, ink_46983}; invoke(t96814, NM(155), SITE(63259), t96815, uint32_t(3)); }); });
(void)({ const Value t96816 = x_46974; invoke(t96816, NM(38), SITE(63260), nullptr, uint32_t(0)); });
if (((num(kc_46978) * num(element(get(c2_46993, NM(82), SITE(63261)), 1.0))) > 15.0)) {
(void)({ const Value t96817 = self; ({ const Value t96818[] = {p_46981, c2_46993, ink_46983}; invoke(t96817, NM(2562), SITE(63262), t96818, uint32_t(3)); }); });
}
continue;
}
}
if ((!truthy(get(c2_46993, NM(276), SITE(63263))) && !truthy(get(c2_46993, NM(1166), SITE(63264))))) {
{
if (equal(get(c2_46993, NM(206), SITE(63265)), TX(1423))) {
{
Value g_47004 = ({ const Value t96819 = x_46974; ({ const Value t96820[] = {Value((num(X_46994) - (num(r_46996) * 0.6))), Value((num(Y_46995) - num(r_46996))), add(X_46994, Value((num(r_46996) * 0.6))), add(Y_46995, r_46996)}; invoke(t96819, NM(265), SITE(63266), t96820, uint32_t(4)); }); });
(void)({ const Value t96821 = listed({listed({Value(0.0), TX(6391)}), listed({Value(0.24), TX(5498)}), listed({Value(0.45), TX(5564)}), listed({Value(0.6), TX(5974)}), listed({Value(0.8), TX(6392)}), listed({Value(1.0), TX(6393)})}); ({ const Value t96822[] = {Value(function(w6851, "", 1, {g_47004, ink_46983, tone3_46975, glow3_46976}, 2))}; invoke(t96821, NM(21), SITE(63267), t96822, uint32_t(1)); }); });
(void)({ const Value t96823 = p_46981; ({ const Value t96824[] = {X_46994, Y_46995, Value((num(r_46996) * 1.12)), g_47004}; invoke(t96823, NM(231), SITE(63268), t96824, uint32_t(4)); }); });
(void)({ const Value t96825 = p_46981; ({ const Value t96826[] = {X_46994, Y_46995, Value((num(r_46996) * 1.02)), f6849(TX(5185), undefined, undefined, tone3_46975, glow3_46976)}; invoke(t96825, NM(231), SITE(63269), t96826, uint32_t(4)); }); });
}
} else {
if ((equal(get(c2_46993, NM(206), SITE(63270)), TX(2531)) || equal(get(c2_46993, NM(206), SITE(63271)), TX(6394)))) {
{
Value g_47007 = ({ const Value t96827 = x_46974; ({ const Value t96828[] = {X_46994, Value((num(Y_46995) - num(r_46996))), X_46994, add(Y_46995, r_46996)}; invoke(t96827, NM(265), SITE(63272), t96828, uint32_t(4)); }); });
(void)({ const Value t96829 = listed({listed({Value(0.0), TX(6395)}), listed({Value(0.5), TX(5165)}), listed({Value(1.0), TX(6396)})}); ({ const Value t96830[] = {Value(function(w6852, "", 1, {g_47007, ink_46983, tone3_46975, glow3_46976}, 2))}; invoke(t96829, NM(21), SITE(63273), t96830, uint32_t(1)); }); });
(void)({ const Value t96831 = p_46981; ({ const Value t96832[] = {X_46994, Y_46995, Value((num(r_46996) * (equal(get(c2_46993, NM(206), SITE(63274)), TX(6394)) ? 1.045 : 1.07))), g_47007}; invoke(t96831, NM(231), SITE(63275), t96832, uint32_t(4)); }); });
(void)({ const Value t96833 = p_46981; ({ const Value t96834[] = {X_46994, Y_46995, Value((num(r_46996) * 0.995)), f6849(TX(5168), undefined, undefined, tone3_46975, glow3_46976)}; invoke(t96833, NM(231), SITE(63276), t96834, uint32_t(4)); }); });
}
} else {
if (equal(get(c2_46993, NM(206), SITE(63277)), TX(1424))) {
{
(void)({ const Value t96835 = p_46981; ({ const Value t96836[] = {X_46994, Y_46995, Value((num(r_46996) * 1.06)), f6849(TX(5168), undefined, undefined, tone3_46975, glow3_46976)}; invoke(t96835, NM(231), SITE(63278), t96836, uint32_t(4)); }); });
(void)({ const Value t96837 = p_46981; ({ const Value t96838[] = {X_46994, Y_46995, Value((num(r_46996) * 1.045)), Value((num(r_46996) * 0.025)), f6849(TX(5361), undefined, undefined, tone3_46975, glow3_46976)}; invoke(t96837, NM(47), SITE(63279), t96838, uint32_t(5)); }); });
}
} else {
if (equal(get(c2_46993, NM(206), SITE(63280)), TX(6397))) {
{
(void)({ const Value t96839 = p_46981; ({ const Value t96840[] = {X_46994, Y_46995, Value((num(r_46996) * 1.05)), f6849(TX(5168), undefined, undefined, tone3_46975, glow3_46976)}; invoke(t96839, NM(231), SITE(63281), t96840, uint32_t(4)); }); });
(void)({ const Value t96841 = p_46981; ({ const Value t96842[] = {X_46994, Y_46995, Value((num(r_46996) * 1.03)), Value(({ double t96843 = (num(r_46996) * 0.03); Jmax(t96843, (0.8 / num(kc_46978))); })), f6849(TX(6398), undefined, undefined, tone3_46975, glow3_46976)}; invoke(t96841, NM(47), SITE(63282), t96842, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t96844 = p_46981; ({ const Value t96845[] = {X_46994, Y_46995, r_46996, ({ Arr* t96846 = array(1); spread(t96846, get(c2_46993, NM(128), SITE(63283))); const Value t96846r = call(face4_47000, undefined, t96846->a, uint32_t(t96846->n)); keep(t96846); t96846r; })}; invoke(t96844, NM(231), SITE(63284), t96845, uint32_t(4)); }); });
if (equal(get(c2_46993, NM(206), SITE(63285)), TX(512))) {
(void)({ const Value t96847 = p_46981; ({ const Value t96848[] = {X_46994, Y_46995, r_46996, Value(Jmax(0.14, (0.7 / num(kc_46978)))), f6849(TX(6399), undefined, undefined, tone3_46975, glow3_46976)}; invoke(t96847, NM(47), SITE(63286), t96848, uint32_t(5)); }); });
}
if (truthy(get(c2_46993, NM(345), SITE(63287)))) {
{
(void)({ const Value t96849 = x_46974; invoke(t96849, NM(31), SITE(63288), nullptr, uint32_t(0)); });
(void)({ const Value t96850 = x_46974; invoke(t96850, NM(159), SITE(63289), nullptr, uint32_t(0)); });
(void)({ const Value t96851 = x_46974; ({ const Value t96852[] = {X_46994, Y_46995, Value((num(r_46996) * 0.97)), Value(0.0), Value(G.TAU3_149)}; invoke(t96851, NM(175), SITE(63290), t96852, uint32_t(5)); }); });
(void)({ const Value t96853 = x_46974; invoke(t96853, NM(290), SITE(63291), nullptr, uint32_t(0)); });
(void)({ const Value t96854 = p_46981; ({ const Value t96855[] = {Value((num(X_46994) - num(r_46996))), add(Y_46995, Value((num(r_46996) * 0.25))), Value((2.0 * num(r_46996))), r_46996, f6849(get(c2_46993, NM(345), SITE(63292)), undefined, undefined, tone3_46975, glow3_46976)}; invoke(t96854, NM(214), SITE(63293), t96855, uint32_t(5)); }); });
(void)({ const Value t96856 = x_46974; invoke(t96856, NM(38), SITE(63294), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(get(c2_46993, NM(135), SITE(63295)), TX(6352))) {
{
{ double i_47011 = 0.0;
for (; (i_47011 < 12.0); (i_47011 = (i_47011 + 1.0))) {
{
double a2_47012 = (({ double t96858 = i_47011; (t96858 * G.TAU3_149); }) / 12.0); double C5_47013 = std::cos(a2_47012); double s2_47014 = std::sin(a2_47012); double w_47015 = ({ double t96859 = (num(r_46996) * (truthy(Jmod(i_47011, 3.0)) ? 0.035 : 0.06)); Jmax(t96859, (0.7 / num(kc_46978))); });
(void)({ const Value t96860 = p_46981; ({ const Value t96861[] = {I2_46997, Value(w_47015), add(X_46994, Value(((C5_47013 * num(r_46996)) * 0.92))), add(Y_46995, Value(((s2_47014 * num(r_46996)) * 0.92))), add(X_46994, Value(({ double t96862 = (C5_47013 * num(r_46996)); (t96862 * (truthy(Jmod(i_47011, 3.0)) ? 0.8 : 0.72)); }))), add(Y_46995, Value(({ double t96863 = (s2_47014 * num(r_46996)); (t96863 * (truthy(Jmod(i_47011, 3.0)) ? 0.8 : 0.72)); })))}; invoke(t96860, NM(48), SITE(63296), t96861, uint32_t(6)); }); });
}
} }
double h4_47010 = (5.2 / num(kc_46978));
if ((h4_47010 < (num(r_46996) * 0.34))) {
for (Walk t96864(listed({listed({TX(6400), Value((-90.0))}), listed({TX(6401), Value(0.0)}), listed({TX(5151), Value(90.0)}), listed({TX(13), Value(180.0)})})); t96864.next();) { const Value t96865 = listOf(t96864.now()); Value s2_47016 = element(t96865, 0.0); Value a2_47017 = element(t96865, 1.0);
(void)({ const Value t96866 = self; ({ const Value t96867[] = {p_46981, s2_47016, add(X_46994, Value(({ double t96868 = std::cos(((num(a2_47017) * M_PI) / 180.0)); (t96868 * ((num(r_46996) * 0.7) - (h4_47010 * 0.55))); }))), add(Y_46995, Value(({ double t96869 = std::sin(((num(a2_47017) * M_PI) / 180.0)); (t96869 * ((num(r_46996) * 0.7) - (h4_47010 * 0.55))); }))), Value(h4_47010), I2_46997, get(c2_46993, NM(121), SITE(63297))}; invoke(t96866, NM(1744), SITE(63298), t96867, uint32_t(7)); }); });
}
}
(void)({ const Value t96870 = self; ({ const Value t96871[] = {x_46974, c2_46993}; invoke(t96870, NM(451), SITE(63299), t96871, uint32_t(2)); }); });
continue;
}
}
if (equal(get(c2_46993, NM(135), SITE(63300)), TX(809))) {
continue;
}
if (truthy(get(c2_46993, NM(1962), SITE(63301)))) {
(void)({ const Value t96872 = self; ({ const Value t96873[] = {p_46981, c2_46993, ink_46983, on13_46977}; invoke(t96872, NM(2054), SITE(63302), t96873, uint32_t(4)); }); });
} else {
{
(void)({ const Value t96874 = self; ({ const Value t96875[] = {p_46981, c2_46993, ink_46983}; invoke(t96874, NM(155), SITE(63303), t96875, uint32_t(3)); }); });
(void)({ const Value t96876 = self; ({ const Value t96877[] = {p_46981, c2_46993, ink_46983}; invoke(t96876, NM(2562), SITE(63304), t96877, uint32_t(3)); }); });
}
}
if (((!truthy(get(c2_46993, NM(276), SITE(63305))) && !truthy(get(c2_46993, NM(1166), SITE(63306)))) && !equal(get(c2_46993, NM(206), SITE(63307)), TX(512)))) {
(void)({ const Value t96878 = self; ({ const Value t96879[] = {x_46974, c2_46993}; invoke(t96878, NM(451), SITE(63308), t96879, uint32_t(2)); }); });
}
}
}
return undefined;
}
// ink 7567
Value f6849(Value day17_46990, Value night11_46991, Value a2_46992, Value tone3_46975, Value glow3_46976) { Globals& G = *now_; 
return ({ const Value t96885[] = {f6847(day17_46990, night11_46991, tone3_46975, glow3_46976), a2_46992}; call(G.css_155, undefined, t96885, uint32_t(2)); });
}
Value w6849(const Call& c) { (void)c; const Value tone3_46975 = c.fn->held_()[0]; const Value glow3_46976 = c.fn->held_()[1]; return Value(f6849(c[0], c[1], c[2], tone3_46975, glow3_46976)); }
// function 8217
Value w6923(const Call& c) { (void)c;   const Value G16_47331 = c.fn->held_()[0];  Value b_47346 = c[0]; Value i_47347 = c[1]; Value a2_47348 = c[2]; 
return lengthOf(({ const Value t97856 = G16_47331; ({ const Value t97857[] = {Value(function(w6924, "", 1, {b_47346, a2_47348, i_47347}, 2))}; invoke(t97856, NM(52), SITE(64243), t97857, uint32_t(1)); }); }), SITE(64244));
}
// span 8314
Value w6937(const Call& c) { (void)c;     Value map_47370 = c[0]; Value from3_47371 = c[1]; Value to_47372 = c[2]; Value size2_47373 = c[3]; Value f3_47374 = c[4]; 
double n3_47375 = 0.0; Value a2_47376 = Value(0.0);
{ double k_47377 = std::floor((num(from3_47371) / num(size2_47373)));
for (; ({ double t97948 = k_47377; (t97948 < std::floor((num(to_47372) / num(size2_47373)))); }); (k_47377 = (k_47377 + 1.0))) {
{
(n3_47375 = (n3_47375 + 1.0));
Value q2_47378 = ({ const Value t97949 = map_47370; ({ const Value t97950[] = {Value(k_47377)}; invoke(t97949, NM(176), SITE(64332), t97950, uint32_t(1)); }); });
if (truthy(q2_47378)) {
(void)(a2_47376 = ({ Value t97952 = a2_47376; add(t97952, (truthy(f3_47374) ? ({ const Value t97951[] = {q2_47378}; call(f3_47374, undefined, t97951, uint32_t(1)); }) : Value(1.0))); }));
}
}
} }
return Value((truthy(n3_47375) ? ({ Value t97953 = a2_47376; (num(t97953) / n3_47375); }) : 1.0));
}
// lively 8649
Value w6982(const Call& c) { Globals& G = *now_; (void)c;     Value k_47527 = c[0]; 
return Value((equal(element(G.set_269, k_47527), Value(2.0)) || (equal(element(G.set_269, k_47527), Value(1.0)) && !truthy(call(G.calmer_270, undefined, nullptr, uint32_t(0))))));
}
// open11 9015
Value w7010(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value K_47756 = c.fn->held_()[0];  Value X_47793 = c[0]; 
return ({ const Value t98874 = self; ({ const Value t98875[] = {K_47756, X_47793}; invoke(t98874, NM(371), SITE(65048), t98875, uint32_t(2)); }); });
}
// edges 9084
Value w7013(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_47846 = c[0]; 
Value e_47847 = get(self, NM(187), SITE(65062));
if (less(e_47847, Value(0.02), 0)) {
return undefined;
}
const Value t98909 = K_47846; needObject(t98909); Value c2_47848 = get(t98909, NM(128), SITE(65063)); Value f3_47849 = get(t98909, NM(181), SITE(65064)); Value dz_47850 = get(t98909, NM(285), SITE(65065)); Value PX_47851 = get(t98909, NM(296), SITE(65066)); Value world_47852 = get(t98909, NM(119), SITE(65067)); Value s2_47853 = get(t98909, NM(77), SITE(65068)); Value L3_47854 = get(t98909, NM(171), SITE(65069)); Value css12_47855 = get(t98909, NM(233), SITE(65070)); Value mixc16_47856 = get(t98909, NM(234), SITE(65071)); Value bot_47857 = get(t98909, NM(294), SITE(65072)); Value box10_47858 = get(t98909, NM(82), SITE(65073)); Value right_47859 = get(t98909, NM(300), SITE(65074)); Value yh_47860 = get(t98909, NM(612), SITE(65075)); double w_47861 = (num(right_47859) - num(get(box10_47858, NM(7), SITE(65076)))); double B12_47862 = Jmin(110.0, (w_47861 * 0.2)); Value leaf4_47863 = (truthy(get(get(K_47846, NM(120), SITE(65085)), NM(453), SITE(65086))) ? listed({Value(60.0), Value(60.0), Value(58.0)}) : ({ const Value t98910[] = {({ const Value t98911 = L3_47854; ({ const Value t98912[] = {({ const Value t98913 = K_47846; ({ const Value t98914[] = {({ const Value t98918 = ({ const Value t98915 = K_47846; ({ const Value t98916[] = {get(({ Value t98917 = get(K_47846, NM(372), SITE(65077)); element(t98917, get(get(K_47846, NM(120), SITE(65078)), NM(376), SITE(65079))); }), NM(1407), SITE(65080))}; invoke(t98915, NM(939), SITE(65081), t98916, uint32_t(1)); }); }); truthy(t98918) ? t98918 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t98913, NM(350), SITE(65082), t98914, uint32_t(1)); }); })}; invoke(t98911, NM(267), SITE(65083), t98912, uint32_t(1)); }); }), get(L3_47854, NM(78), SITE(65084)), Value(0.2)}; call(mixc16_47856, undefined, t98910, uint32_t(3)); })); double sm_47864 = (std::fabs(num(get(K_47846, NM(167), SITE(65087)))) * 0.06);
for (Walk t98919(listed({Value(0.0), Value(1.0)})); t98919.next();) { Value sd_47865 = t98919.now();
{
Value x02_47866 = (truthy(sd_47865) ? right_47859 : get(box10_47858, NM(7), SITE(65088))); Value x12_47867 = (truthy(sd_47865) ? Value((num(right_47859) - B12_47862)) : add(get(box10_47858, NM(7), SITE(65089)), Value(B12_47862)));
for (Walk t98920(listed({Value(0.0), Value(1.0)})); t98920.next();) { Value pass2_47868 = t98920.now();
{
Value g_47869 = ({ const Value t98921 = c2_47848; ({ const Value t98922[] = {x02_47866, Value(0.0), x12_47867, Value(0.0)}; invoke(t98921, NM(265), SITE(65090), t98922, uint32_t(4)); }); }); Value col_47870 = (truthy(pass2_47868) ? ({ const Value t98923[] = {leaf4_47863, G.WHITE_263, Value(((0.22 * num(get(L3_47854, NM(263), SITE(65091)))) + 0.06))}; call(mixc16_47856, undefined, t98923, uint32_t(3)); }) : ({ const Value t98924[] = {leaf4_47863, G.BLACK_262, Value(0.6)}; call(mixc16_47856, undefined, t98924, uint32_t(3)); }));
(void)({ const Value t98925 = g_47869; ({ const Value t98926[] = {Value(0.0), ({ const Value t98927[] = {col_47870, Value((0.34 * num(e_47847)))}; call(css12_47855, undefined, t98927, uint32_t(2)); })}; invoke(t98925, NM(43), SITE(65092), t98926, uint32_t(2)); }); });
(void)({ const Value t98928 = g_47869; ({ const Value t98929[] = {Value(1.0), ({ const Value t98930[] = {col_47870, Value(0.0)}; call(css12_47855, undefined, t98930, uint32_t(2)); })}; invoke(t98928, NM(43), SITE(65093), t98929, uint32_t(2)); }); });
(void)({ const Value t98931 = g_47869; set(c2_47848, NM(158), t98931, SITE(65094)); t98931; });
(void)({ const double t98932 = (truthy(pass2_47868) ? 1.2 : 2.0); set(c2_47848, NM(162), Value(t98932), SITE(65095)); t98932; });
(void)({ const Value t98933 = c2_47848; invoke(t98933, NM(159), SITE(65096), nullptr, uint32_t(0)); });
{ Value n3_47871 = pass2_47868;
for (; less(n3_47871, Value(22.0), 0); (void)(n3_47871 = add(n3_47871, Value(2.0)))) {
{
Value y_47872 = ({ const Value t98935[] = {add(yh_47860, Value(10.0)), bot_47857, Value(({ double t98937 = (num(add(n3_47871, Value(0.5))) / 22.0); (t98937 + (0.02 * num(({ const Value t98936[] = {Value(5.0), n3_47871}; call(G.hash_226, undefined, t98936, uint32_t(2)); })))); }))}; call(G.mix3_223, undefined, t98935, uint32_t(3)); }); double z_47873 = Jmax(9.0, (({ double t98938 = (4.6 * num(f3_47849)); (t98938 / (num(y_47872) - num(yh_47860))); }) - num(dz_47850))); double m3_47874 = (num(f3_47849) / num(add(Value(z_47873), dz_47850))); double gap3_47875 = (7.0 + (sm_47864 * 1.6)); double i0_47876 = (std::floor((num(add(s2_47853, Value((truthy(sd_47865) ? ((num(x12_47867) - num(({ const Value t98939[] = {s2_47853, Value(z_47873)}; call(PX_47851, undefined, t98939, uint32_t(2)); }))) / m3_47874) : ((num(x02_47866) - num(({ const Value t98940[] = {s2_47853, Value(z_47873)}; call(PX_47851, undefined, t98940, uint32_t(2)); }))) / m3_47874))))) / gap3_47875)) - 1.0);
{ double i_47877 = i0_47876;
for (; (i_47877 <= ((i0_47876 + std::ceil(((B12_47862 / m3_47874) / gap3_47875))) + 2.0)); (i_47877 = (i_47877 + 1.0))) {
{
Value r_47878 = ({ const Value t98942[] = {get(world_47852, NM(106), SITE(65097)), add(Value(1560.0), n3_47871), Value(i_47877)}; call(G.hash_226, undefined, t98942, uint32_t(3)); });
if (less(r_47878, Value(0.7), 1)) {
continue;
}
double X_47879 = (({ double t98943 = i_47877; (t98943 + (num(r_47878) / 0.7)); }) * gap3_47875); Value a2_47880 = ({ const Value t98944[] = {Value(X_47879), Value(z_47873)}; call(PX_47851, undefined, t98944, uint32_t(2)); }); Value b_47881 = add(a2_47880, Value(((1.5 + (sm_47864 * (0.5 + (0.7 * num(({ const Value t98945[] = {get(world_47852, NM(106), SITE(65098)), Value((1561.0 + (30.0 * num(n3_47871)))), Value(i_47877)}; call(G.hash_226, undefined, t98945, uint32_t(3)); })))))) * m3_47874))); double d_47882 = ({ Value t98950 = ({ const Value t98946 = world_47852; ({ const Value t98947[] = {Value(X_47879)}; invoke(t98946, NM(40), SITE(65099), t98947, uint32_t(1)); }); }); (num(t98950) - num(({ const Value t98948 = world_47852; ({ const Value t98949[] = {s2_47853}; invoke(t98948, NM(40), SITE(65100), t98949, uint32_t(1)); }); }))); }); double yy_47883 = (num(y_47872) - (d_47882 * m3_47874));
if (less(Value(yy_47883), add(yh_47860, Value(6.0)), 0)) {
continue;
}
(void)({ const Value t98951 = c2_47848; ({ const Value t98952[] = {({ const Value t98953[] = {a2_47880, Value(Jmin(num(x02_47866), num(x12_47867))), Value(Jmax(num(x02_47866), num(x12_47867)))}; call(G.clamp4_222, undefined, t98953, uint32_t(3)); }), Value(yy_47883)}; invoke(t98951, NM(166), SITE(65101), t98952, uint32_t(2)); }); });
(void)({ const Value t98954 = c2_47848; ({ const Value t98955[] = {({ const Value t98956[] = {b_47881, Value(Jmin(num(x02_47866), num(x12_47867))), Value(Jmax(num(x02_47866), num(x12_47867)))}; call(G.clamp4_222, undefined, t98956, uint32_t(3)); }), Value(yy_47883)}; invoke(t98954, NM(165), SITE(65102), t98955, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t98957 = c2_47848; invoke(t98957, NM(163), SITE(65103), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// n 9581
Value w7048(const Call& c) { (void)c;     Value r_47989 = c[0]; 
return Value((1.0 + double(i32((num(({ const Value t99114[] = {Value(4.0)}; call(r_47989, undefined, t99114, uint32_t(1)); })) * 2.0)) | i32(0.0))));
}
// isTrain 9583
Value w7049(const Call& c) { Globals& G = *now_; (void)c;     Value i_47990 = c[0]; 
return Value(!!truthy(({ Value t99115 = G.KINDS2_336; element(t99115, get(i_47990, NM(85), SITE(65263))); })));
}
// quadraticCurveTo 10966
Value w7096(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_48197 = c[0]; Value b_48198 = c[1]; Value x_48199 = c[2]; Value y_48200 = c[3]; 
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
(void)(G.has_421 = true);
(void)(G.ax_423 = x_48199);
(void)(G.ay_424 = y_48200);
(void)({ const Value t99396[] = {Value((num(add(a2_48197, x_48199)) / 2.0)), Value((num(add(b_48198, y_48200)) / 2.0))}; call(G.see_419, undefined, t99396, uint32_t(2)); });
(void)({ const Value t99397[] = {x_48199, y_48200}; call(G.see_419, undefined, t99397, uint32_t(2)); });
(void)({ const Value t99398 = get(G.P2_406, NM(212), SITE(65425)); ({ const Value t99399[] = {self, a2_48197, b_48198, x_48199, y_48200}; invoke(t99398, NM(226), SITE(65426), t99399, uint32_t(5)); }); });
return undefined;
}
// plain 11134
Value w7117(const Call& c) { Globals& G = *now_; (void)c;     Value f3_48259 = c[0]; 
(G.off_414 = (G.off_414 + 1.0));
(void)({ const Value t99470 = global(NM(316), SITE(65488)); ({ const Value t99471[] = {Value(1.0)}; invoke(t99470, NM(854), SITE(65489), t99471, uint32_t(1)); }); });
{ Finally fin_99472([&] {
(G.off_414 = (G.off_414 - 1.0));
(void)({ const Value t99473 = global(NM(316), SITE(65490)); ({ const Value t99474[] = {Value((-1.0))}; invoke(t99473, NM(854), SITE(65491), t99474, uint32_t(1)); }); });
});
{
return call(f3_48259, undefined, nullptr, uint32_t(0));
}
}
}
// at 11367
Value w7138(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_48375 = c[0]; Value z_48376 = c[1]; 
if (((({ Value t99695 = get(self, NM(95), SITE(65706)); equal(t99695, ({ 0.0; undefined; })); }) || less(X_48375, get(self, NM(95), SITE(65707)), 0)) || less(X_48375, get(self, NM(96), SITE(65708)), 1))) {
(void)({ const Value t99696 = self; ({ const Value t99697[] = {X_48375, X_48375}; invoke(t99696, NM(74), SITE(65709), t99697, uint32_t(2)); }); });
}
for (Walk t99698(get(self, NM(183), SITE(65710))); t99698.next();) { Value b_48377 = t99698.now();
{
Value S37_48378 = ({ const Value t99699 = self; ({ const Value t99700[] = {b_48377, X_48375}; invoke(t99699, NM(347), SITE(65711), t99700, uint32_t(2)); }); });
if (truthy(({ const Value t99702 = ({ const Value t99701 = S37_48378; !truthy(t99701) ? t99701 : Value(less(z_48376, element(S37_48378, 0.0), 3)); }); !truthy(t99702) ? t99702 : Value(less(z_48376, element(S37_48378, 1.0), 2)); }))) {
return get(b_48377, NM(171), SITE(65712));
}
}
}
return null;
}
// windowsLit 12596
Value w7238(const Call& c) { (void)c;     Value K_48969 = c[0]; 
return ({ const Value t101245 = K_48969; ({ const Value t101246[] = {({ const Value t101247 = K_48969; ({ const Value t101248[] = {({ const Value t101249 = get(K_48969, NM(171), SITE(66659)); ({ const Value t101250[] = {listed({Value(52.0), Value(58.0), Value(68.0)})}; invoke(t101249, NM(267), SITE(66660), t101250, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.16 * num(({ const Value t101251 = get(K_48969, NM(171), SITE(66661)); ({ const Value t101252[] = {Value(0.35), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t101251, NM(101), SITE(66662), t101252, uint32_t(4)); }); }))))}; invoke(t101247, NM(234), SITE(66663), t101248, uint32_t(3)); }); })}; invoke(t101245, NM(233), SITE(66664), t101246, uint32_t(1)); }); });
}
// near2 13233
Value w7286(const Call& c) { (void)c;     Value K_49283 = c[0]; 
return ({ const Value t102030 = global(NM(50), SITE(67180)); ({ const Value t102031[] = {Value(function(w7287, "", 1, {K_49283}, 2)), made(SHAPE(501), {Value(function(w7288, "sun", 1, {K_49283}, 2))})}; invoke(t102030, NM(427), SITE(67181), t102031, uint32_t(2)); }); });
}
// p 13619
Value f7314(Value X_49436, Value h4_49437, Value K_49417, Value z_49425) { 
return listed({({ const Value t102445 = K_49417; ({ const Value t102446[] = {X_49436, z_49425}; invoke(t102445, NM(296), SITE(67501), t102446, uint32_t(2)); }); }), ({ const Value t102447 = K_49417; ({ const Value t102448[] = {h4_49437, z_49425}; invoke(t102447, NM(297), SITE(67502), t102448, uint32_t(2)); }); })});
}
// high4 13966
double f7347(double u_49658, Value i_49650) { Globals& G = *now_; 
return ((50.0 * Jpow(std::cos(((Jmin(1.0, std::fabs(u_49658)) * M_PI) / 2.0)), 1.5)) + ((5.0 * num(({ const Value t102985[] = {get(i_49650, NM(106), SITE(67871)), Value(4.0), Value((u_49658 * 5.0))}; call(G.noise_227, undefined, t102985, uint32_t(3)); }))) * (1.0 - (u_49658 * u_49658))));
}
// sleigh 14453
Value w7370(const Call& c) { Globals& G = *now_; (void)c;     Value K_49828 = c[0]; Value q2_49829 = c[1]; Value T4_49830 = c[2]; 
Value a2_49831 = ({ const Value t103541[] = {K_49828, Value(0.0), Value(90.0), Value(2.6), Value((num(({ const Value t103542 = T4_49830; ({ const Value t103543[] = {Value(1.0)}; invoke(t103542, NM(126), SITE(68305), t103543, uint32_t(1)); }); })) * 2.0))}; call(G.loop_549, undefined, t103541, uint32_t(5)); }); Value X_49832 = ({ Value t103544 = get(q2_49829, NM(77), SITE(68306)); add(t103544, get(a2_49831, NM(7), SITE(68307))); }); Value d_49833 = get(a2_49831, NM(114), SITE(68308)); const Value t103545 = K_49828; needObject(t103545); Value c2_49834 = get(t103545, NM(128), SITE(68309)); const Value t103546 = T4_49830; needObject(t103546); Value m3_49835 = get(t103546, NM(235), SITE(68310)); const Value t103549 = listOf(({ const Value t103547 = T4_49830; ({ const Value t103548[] = {Value((num(X_49832) - (num(d_49833) * 3.2)))}; invoke(t103547, NM(53), SITE(68311), t103548, uint32_t(1)); }); })); Value x_49836 = element(t103549, 0.0); Value y_49837 = element(t103549, 1.0);
(void)({ const Value t103550 = K_49828; ({ const Value t103551[] = {TX(977), X_49832, get(q2_49829, NM(108), SITE(68312)), made(SHAPE(399), {d_49833, Value((num(get(a2_49831, NM(80), SITE(68313))) * 1.6)), TX(6542), get(K_49828, NM(123), SITE(68314))})}; invoke(t103550, NM(946), SITE(68315), t103551, uint32_t(4)); }); });
(void)({ const Value t103552 = c2_49834; invoke(t103552, NM(31), SITE(68316), nullptr, uint32_t(0)); });
(void)({ const Value t103553 = c2_49834; invoke(t103553, NM(159), SITE(68317), nullptr, uint32_t(0)); });
(void)({ const Value t103554 = c2_49834; ({ const Value t103555[] = {Value((num(x_49836) - (4.0 * num(m3_49835)))), Value((num(y_49837) - (4.0 * num(m3_49835)))), Value((8.0 * num(m3_49835))), Value((3.5 * num(m3_49835)))}; invoke(t103554, NM(214), SITE(68318), t103555, uint32_t(4)); }); });
(void)({ const Value t103556 = c2_49834; invoke(t103556, NM(290), SITE(68319), nullptr, uint32_t(0)); });
for (Walk t103557(listed({Value((-0.7)), Value(0.5)})); t103557.next();) { Value e_49838 = t103557.now();
(void)({ const Value t103558 = K_49828; ({ const Value t103559[] = {Value((num(X_49832) - (num(d_49833) * (3.2 - num(e_49838))))), get(q2_49829, NM(108), SITE(68320)), ({ Obj* t103560 = object(6); copyInto(t103560, ({ const Value t103561 = K_49828; ({ const Value t103562[] = {({ Value t103563 = get(q2_49829, NM(110), SITE(68321)); add(t103563, Value((less(e_49838, Value(0.0), 1) ? 1.0 : 0.0))); })}; invoke(t103561, NM(353), SITE(68322), t103562, uint32_t(1)); }); })); t103560->put(NM(113), TX(866)); t103560->put(NM(114), d_49833); t103560->put(NM(143), Value(3.0)); t103560->put(NM(144), ({ Value t103564 = G.HATS_556; element(t103564, (less(e_49838, Value(0.0), 1) ? 1.0 : 3.0)); })); t103560->put(NM(135), Value(0.95)); Value{t103560}; })}; invoke(t103558, NM(125), SITE(68323), t103559, uint32_t(3)); }); });
}
(void)({ const Value t103565 = c2_49834; invoke(t103565, NM(38), SITE(68324), nullptr, uint32_t(0)); });
(void)({ const Value t103566 = get(T4_49830, NM(239), SITE(68325)); set(c2_49834, NM(158), t103566, SITE(68326)); t103566; });
(void)({ const double t103567 = 1.0; set(c2_49834, NM(162), Value(t103567), SITE(68327)); t103567; });
(void)({ const Value t103570 = ({ const Value t103568 = T4_49830; ({ const Value t103569[] = {listed({Value(140.0), Value(46.0), Value(40.0)})}; invoke(t103568, NM(161), SITE(68328), t103569, uint32_t(1)); }); }); set(c2_49834, NM(25), t103570, SITE(68329)); t103570; });
(void)({ const Value t103571 = c2_49834; invoke(t103571, NM(159), SITE(68330), nullptr, uint32_t(0)); });
(void)({ const Value t103572 = c2_49834; ({ const Value t103573[] = {Value((num(x_49836) - ((num(d_49833) * 1.5) * num(m3_49835)))), Value((num(y_49837) - (1.3 * num(m3_49835))))}; invoke(t103572, NM(166), SITE(68331), t103573, uint32_t(2)); }); });
(void)({ const Value t103574 = c2_49834; ({ const Value t103575[] = {Value((num(x_49836) - ((num(d_49833) * 1.4) * num(m3_49835)))), Value((num(y_49837) - (0.35 * num(m3_49835)))), x_49836, Value((num(y_49837) - (0.4 * num(m3_49835))))}; invoke(t103574, NM(212), SITE(68332), t103575, uint32_t(4)); }); });
(void)({ const Value t103576 = c2_49834; ({ const Value t103577[] = {add(x_49836, Value(((num(d_49833) * 1.1) * num(m3_49835)))), Value((num(y_49837) - (0.45 * num(m3_49835))))}; invoke(t103576, NM(165), SITE(68333), t103577, uint32_t(2)); }); });
(void)({ const Value t103578 = c2_49834; ({ const Value t103579[] = {add(x_49836, Value(((num(d_49833) * 1.3) * num(m3_49835)))), Value((num(y_49837) - (1.05 * num(m3_49835))))}; invoke(t103578, NM(165), SITE(68334), t103579, uint32_t(2)); }); });
(void)({ const Value t103580 = c2_49834; ({ const Value t103581[] = {add(x_49836, Value(((num(d_49833) * 0.4) * num(m3_49835)))), Value((num(y_49837) - (0.8 * num(m3_49835))))}; invoke(t103580, NM(165), SITE(68335), t103581, uint32_t(2)); }); });
(void)({ const Value t103582 = c2_49834; ({ const Value t103583[] = {Value((num(x_49836) - ((num(d_49833) * 0.6) * num(m3_49835)))), Value((num(y_49837) - (0.8 * num(m3_49835))))}; invoke(t103582, NM(165), SITE(68336), t103583, uint32_t(2)); }); });
(void)({ const Value t103584 = c2_49834; invoke(t103584, NM(164), SITE(68337), nullptr, uint32_t(0)); });
(void)({ const Value t103585 = c2_49834; invoke(t103585, NM(161), SITE(68338), nullptr, uint32_t(0)); });
(void)({ const Value t103586 = c2_49834; invoke(t103586, NM(163), SITE(68339), nullptr, uint32_t(0)); });
(void)({ const Value t103587 = c2_49834; invoke(t103587, NM(159), SITE(68340), nullptr, uint32_t(0)); });
(void)({ const Value t103588 = c2_49834; ({ const Value t103589[] = {Value((num(x_49836) - ((num(d_49833) * 1.5) * num(m3_49835)))), y_49837}; invoke(t103588, NM(166), SITE(68341), t103589, uint32_t(2)); }); });
(void)({ const Value t103590 = c2_49834; ({ const Value t103591[] = {add(x_49836, Value(((num(d_49833) * 1.3) * num(m3_49835)))), y_49837}; invoke(t103590, NM(165), SITE(68342), t103591, uint32_t(2)); }); });
(void)({ const Value t103592 = c2_49834; ({ const Value t103593[] = {add(x_49836, Value(((num(d_49833) * 1.8) * num(m3_49835)))), Value((num(y_49837) - (0.1 * num(m3_49835)))), add(x_49836, Value(((num(d_49833) * 1.7) * num(m3_49835)))), Value((num(y_49837) - (0.6 * num(m3_49835))))}; invoke(t103592, NM(212), SITE(68343), t103593, uint32_t(4)); }); });
for (Walk t103594(listed({Value((-0.9)), Value(0.7)})); t103594.next();) { Value e_49839 = t103594.now();
{
(void)({ const Value t103595 = c2_49834; ({ const Value t103596[] = {add(x_49836, Value(((num(d_49833) * num(e_49839)) * num(m3_49835)))), y_49837}; invoke(t103595, NM(166), SITE(68344), t103596, uint32_t(2)); }); });
(void)({ const Value t103597 = c2_49834; ({ const Value t103598[] = {add(x_49836, Value(((num(d_49833) * num(e_49839)) * num(m3_49835)))), Value((num(y_49837) - (0.45 * num(m3_49835))))}; invoke(t103597, NM(165), SITE(68345), t103598, uint32_t(2)); }); });
}
}
(void)({ const Value t103599 = c2_49834; ({ const Value t103600[] = {add(x_49836, Value(((num(d_49833) * 1.2) * num(m3_49835)))), Value((num(y_49837) - (0.6 * num(m3_49835))))}; invoke(t103599, NM(166), SITE(68346), t103600, uint32_t(2)); }); });
(void)({ const Value t103601 = c2_49834; ({ const Value t103602[] = {add(x_49836, Value(((num(d_49833) * 3.6) * num(m3_49835)))), Value((num(y_49837) - (1.05 * num(m3_49835))))}; invoke(t103601, NM(165), SITE(68347), t103602, uint32_t(2)); }); });
(void)({ const Value t103603 = c2_49834; invoke(t103603, NM(163), SITE(68348), nullptr, uint32_t(0)); });
return undefined;
}
// cattledrive 14508
Value w7372(const Call& c) { Globals& G = *now_; (void)c;     Value K_49849 = c[0]; Value q2_49850 = c[1]; Value T4_49851 = c[2]; 
double a2_49852 = (Jmod(({ double t103637 = (num(get(K_49849, NM(123), SITE(68372))) * 1.05); (t103637 + (num(({ const Value t103635 = T4_49851; ({ const Value t103636[] = {Value(1.0)}; invoke(t103635, NM(126), SITE(68373), t103636, uint32_t(1)); }); })) * 200.0)); }), 240.0) - 120.0); const Value t103638 = K_49849; needObject(t103638); Value c2_49853 = get(t103638, NM(128), SITE(68374)); const Value t103639 = T4_49851; needObject(t103639); Value m3_49854 = get(t103639, NM(235), SITE(68375));
(void)({ const Value t103640 = c2_49853; const Value t103642 = get(t103640, NM(45), SITE(68376)); const double t103643 = (num(t103642) * num(({ const Value t103644[] = {Value(((119.0 - std::fabs(a2_49852)) / 9.0))}; call(G.clamp4_222, undefined, t103644, uint32_t(1)); }))); set(t103640, NM(45), Value(t103643), SITE(68377)); t103643; });
{ double j_49855 = 0.0;
for (; (j_49855 < 8.0); (j_49855 = (j_49855 + 1.0))) {
{
double X_49856 = ({ double t103647 = ({ Value t103646 = add(get(q2_49850, NM(77), SITE(68378)), Value(a2_49852)); (num(t103646) - (j_49855 * 3.1)); }); (t103647 - (truthy(j_49855) ? 2.0 : 0.0)); }); const Value t103650 = listOf(({ const Value t103648 = T4_49851; ({ const Value t103649[] = {Value(X_49856)}; invoke(t103648, NM(53), SITE(68379), t103649, uint32_t(1)); }); })); Value x_49857 = element(t103650, 0.0); Value y_49858 = element(t103650, 1.0);
if (!truthy(j_49855)) {
{
(void)({ const Value t103651 = K_49849; ({ const Value t103652[] = {Value((X_49856 + 1.8)), get(q2_49850, NM(108), SITE(68380)), made(SHAPE(1259), {TX(362), TX(6544), Value(2.0), TX(6545), Value((num(get(K_49849, NM(123), SITE(68381))) * 4.6)), TX(934), Value(1.0)})}; invoke(t103651, NM(125), SITE(68382), t103652, uint32_t(3)); }); });
}
}
(void)({ const Value t103653 = K_49849; ({ const Value t103654[] = {TX(451), Value(X_49856), get(q2_49850, NM(108), SITE(68383)), made(SHAPE(1260), {Value(1.0), Value(({ double t103655 = (num(get(K_49849, NM(123), SITE(68384))) * 3.4); (t103655 + (j_49855 * 1.3)); })), ({ Value t103656 = listed({TX(6527), TX(6528), TX(6530)}); element(t103656, Jmod(j_49855, 3.0)); }), ((Jmod(j_49855, 3.0) == 2.0) ? TX(6531) : null), Value(true), ({ Value t103657 = get(K_49849, NM(123), SITE(68385)); add(t103657, Value(j_49855)); })})}; invoke(t103653, NM(946), SITE(68386), t103654, uint32_t(4)); }); });
{ double e_49859 = 0.0;
for (; (e_49859 < 7.0); (e_49859 = (e_49859 + 1.0))) {
{
(void)({ const Value t103663 = ({ const Value t103659 = T4_49851; ({ const Value t103660[] = {({ Value t103662 = listed({listed({Value(214.0), Value(70.0), Value(70.0)}), listed({Value(232.0), Value(200.0), Value(80.0)}), listed({Value(236.0), Value(232.0), Value(224.0)}), listed({Value(127.0), Value(147.0), Value(94.0)})}); element(t103662, Jmod(({ double t103661 = e_49859; (t103661 + j_49855); }), 4.0)); })}; invoke(t103659, NM(161), SITE(68387), t103660, uint32_t(1)); }); }); set(c2_49853, NM(25), t103663, SITE(68388)); t103663; });
(void)({ const Value t103664 = c2_49853; invoke(t103664, NM(159), SITE(68389), nullptr, uint32_t(0)); });
(void)({ const Value t103665 = c2_49853; ({ const Value t103666[] = {add(x_49857, Value(((1.12 + (Jmod(e_49859, 4.0) * 0.14)) * num(m3_49854)))), Value((num(y_49858) - (({ double t103667 = (1.7 + ((e_49859 > 3.0) ? 0.2 : 0.0)); (t103667 + (truthy(j_49855) ? 0.0 : 0.12)); }) * num(m3_49854)))), Value((0.1 * num(m3_49854))), Value(0.0), Value(G.TAU11_539)}; invoke(t103665, NM(175), SITE(68390), t103666, uint32_t(5)); }); });
(void)({ const Value t103668 = c2_49853; invoke(t103668, NM(161), SITE(68391), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t103669 = K_49849; ({ const Value t103670[] = {({ Obj* t103671 = object(2); copyInto(t103671, q2_49850); t103671->put(NM(77), Value(((num(add(get(q2_49850, NM(77), SITE(68392)), Value(a2_49852))) - 28.0) + 0.0))); Value{t103671}; }), Value(0.01), Value(9.0), ({ Obj* t103672 = object(4); copyInto(t103672, ({ const Value t103673 = K_49849; ({ const Value t103674[] = {get(q2_49850, NM(110), SITE(68393))}; invoke(t103673, NM(353), SITE(68394), t103674, uint32_t(1)); }); })); t103672->put(NM(57), TX(934)); t103672->put(NM(143), Value(2.0)); t103672->put(NM(144), TX(6545)); Value{t103672}; }), null}; invoke(t103669, NM(1478), SITE(68395), t103670, uint32_t(5)); }); });
return undefined;
}
// market 14687
Value w7383(const Call& c) { Globals& G = *now_; (void)c;     Value K_49938 = c[0]; Value q2_49939 = c[1]; Value T4_49940 = c[2]; 
const Value t103989 = K_49938; needObject(t103989); Value c2_49941 = get(t103989, NM(128), SITE(68641)); const Value t103990 = T4_49940; needObject(t103990); Value m3_49942 = get(t103990, NM(235), SITE(68642));
{ double j_49943 = 0.0;
for (; (j_49943 < 3.0); (j_49943 = (j_49943 + 1.0))) {
{
const Value t103995 = listOf(({ const Value t103992 = T4_49940; ({ const Value t103993[] = {({ Value t103994 = get(q2_49939, NM(77), SITE(68643)); add(t103994, Value(((j_49943 - 1.0) * 4.4))); })}; invoke(t103992, NM(53), SITE(68644), t103993, uint32_t(1)); }); })); Value x_49944 = element(t103995, 0.0); Value y_49945 = element(t103995, 1.0); Value a2_49946 = ({ Value t103996 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(84.0), Value(124.0), Value(92.0)}), listed({Value(200.0), Value(160.0), Value(70.0)})}); element(t103996, j_49943); });
(void)({ const Value t103997 = get(T4_49940, NM(239), SITE(68645)); set(c2_49941, NM(158), t103997, SITE(68646)); t103997; });
(void)({ const double t103998 = 0.8; set(c2_49941, NM(162), Value(t103998), SITE(68647)); t103998; });
(void)({ const Value t104001 = ({ const Value t103999 = T4_49940; ({ const Value t104000[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t103999, NM(161), SITE(68648), t104000, uint32_t(1)); }); }); set(c2_49941, NM(25), t104001, SITE(68649)); t104001; });
(void)({ const Value t104002 = c2_49941; invoke(t104002, NM(159), SITE(68650), nullptr, uint32_t(0)); });
(void)({ const Value t104003 = c2_49941; ({ const Value t104004[] = {Value((num(x_49944) - (1.5 * num(m3_49942)))), Value((num(y_49945) - (0.9 * num(m3_49942)))), Value((3.0 * num(m3_49942))), Value((0.9 * num(m3_49942)))}; invoke(t104003, NM(214), SITE(68651), t104004, uint32_t(4)); }); });
(void)({ const Value t104005 = c2_49941; invoke(t104005, NM(161), SITE(68652), nullptr, uint32_t(0)); });
(void)({ const Value t104006 = c2_49941; invoke(t104006, NM(163), SITE(68653), nullptr, uint32_t(0)); });
{ double e_49947 = 0.0;
for (; (e_49947 < 6.0); (e_49947 = (e_49947 + 1.0))) {
{
(void)({ const Value t104010 = ({ const Value t104008 = T4_49940; ({ const Value t104009[] = {(truthy(double(i32(e_49947) & i32(1.0))) ? listed({Value(226.0), Value(222.0), Value(212.0)}) : a2_49946)}; invoke(t104008, NM(161), SITE(68654), t104009, uint32_t(1)); }); }); set(c2_49941, NM(25), t104010, SITE(68655)); t104010; });
(void)({ const Value t104011 = c2_49941; invoke(t104011, NM(159), SITE(68656), nullptr, uint32_t(0)); });
(void)({ const Value t104012 = c2_49941; ({ const Value t104013[] = {add(x_49944, Value((((-1.6) + (e_49947 * 0.535)) * num(m3_49942)))), Value((num(y_49945) - (2.6 * num(m3_49942))))}; invoke(t104012, NM(166), SITE(68657), t104013, uint32_t(2)); }); });
(void)({ const Value t104014 = c2_49941; ({ const Value t104015[] = {add(x_49944, Value((((-1.6) + ((e_49947 + 1.0) * 0.535)) * num(m3_49942)))), Value((num(y_49945) - (2.6 * num(m3_49942))))}; invoke(t104014, NM(165), SITE(68658), t104015, uint32_t(2)); }); });
(void)({ const Value t104016 = c2_49941; ({ const Value t104017[] = {add(x_49944, Value((((-1.9) + ((e_49947 + 1.0) * 0.635)) * num(m3_49942)))), Value((num(y_49945) - (2.0 * num(m3_49942))))}; invoke(t104016, NM(165), SITE(68659), t104017, uint32_t(2)); }); });
(void)({ const Value t104018 = c2_49941; ({ const Value t104019[] = {add(x_49944, Value((((-1.9) + (e_49947 * 0.635)) * num(m3_49942)))), Value((num(y_49945) - (2.0 * num(m3_49942))))}; invoke(t104018, NM(165), SITE(68660), t104019, uint32_t(2)); }); });
(void)({ const Value t104020 = c2_49941; invoke(t104020, NM(161), SITE(68661), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t104021 = c2_49941; invoke(t104021, NM(159), SITE(68662), nullptr, uint32_t(0)); });
(void)({ const Value t104022 = c2_49941; ({ const Value t104023[] = {Value((num(x_49944) - (1.5 * num(m3_49942)))), Value((num(y_49945) - (2.5 * num(m3_49942))))}; invoke(t104022, NM(166), SITE(68663), t104023, uint32_t(2)); }); });
(void)({ const Value t104024 = c2_49941; ({ const Value t104025[] = {Value((num(x_49944) - (1.5 * num(m3_49942)))), y_49945}; invoke(t104024, NM(165), SITE(68664), t104025, uint32_t(2)); }); });
(void)({ const Value t104026 = c2_49941; ({ const Value t104027[] = {add(x_49944, Value((1.5 * num(m3_49942)))), Value((num(y_49945) - (2.5 * num(m3_49942))))}; invoke(t104026, NM(166), SITE(68665), t104027, uint32_t(2)); }); });
(void)({ const Value t104028 = c2_49941; ({ const Value t104029[] = {add(x_49944, Value((1.5 * num(m3_49942)))), y_49945}; invoke(t104028, NM(165), SITE(68666), t104029, uint32_t(2)); }); });
(void)({ const Value t104030 = c2_49941; invoke(t104030, NM(163), SITE(68667), nullptr, uint32_t(0)); });
{ double e_49948 = 0.0;
for (; (e_49948 < 8.0); (e_49948 = (e_49948 + 1.0))) {
{
(void)({ const Value t104036 = ({ const Value t104032 = T4_49940; ({ const Value t104033[] = {({ Value t104035 = listed({listed({Value(206.0), Value(80.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(80.0)}), listed({Value(126.0), Value(147.0), Value(90.0)})}); element(t104035, Jmod(({ double t104034 = e_49948; (t104034 + j_49943); }), 3.0)); })}; invoke(t104032, NM(161), SITE(68668), t104033, uint32_t(1)); }); }); set(c2_49941, NM(25), t104036, SITE(68669)); t104036; });
(void)({ const Value t104037 = c2_49941; invoke(t104037, NM(159), SITE(68670), nullptr, uint32_t(0)); });
(void)({ const Value t104038 = c2_49941; ({ const Value t104039[] = {add(x_49944, Value((((-1.2) + (e_49948 * 0.34)) * num(m3_49942)))), Value((num(y_49945) - (0.98 * num(m3_49942)))), Value((0.15 * num(m3_49942))), Value(0.0), Value(G.TAU11_539)}; invoke(t104038, NM(175), SITE(68671), t104039, uint32_t(5)); }); });
(void)({ const Value t104040 = c2_49941; invoke(t104040, NM(161), SITE(68672), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t104041 = K_49938; ({ const Value t104042[] = {add(({ Value t104043 = get(q2_49939, NM(77), SITE(68673)); add(t104043, Value(((j_49943 - 1.0) * 4.4))); }), Value(2.2)), get(q2_49939, NM(108), SITE(68674)), ({ Obj* t104044 = object(3); copyInto(t104044, ({ const Value t104045 = K_49938; ({ const Value t104046[] = {({ Value t104047 = get(q2_49939, NM(110), SITE(68675)); add(t104047, Value(j_49943)); })}; invoke(t104045, NM(353), SITE(68676), t104046, uint32_t(1)); }); })); t104044->put(NM(114), Value((-1.0))); t104044->put(NM(113), (truthy(double(i32(j_49943) & i32(1.0))) ? TX(61) : TX(625))); Value{t104044}; })}; invoke(t104041, NM(125), SITE(68677), t104042, uint32_t(3)); }); });
}
} }
return undefined;
}
// bavfarm 15688
Value w7434(const Call& c) { (void)c;     Value K_50373 = c[0]; Value i_50374 = c[1]; Value T4_50375 = c[2]; 
Value P14_50376 = f126(K_50373, T4_50375, made(SHAPE(1270), {Value(1.0), Value((less(({ const Value t105304 = T4_50375; ({ const Value t105305[] = {Value(1.0)}; invoke(t105304, NM(126), SITE(69527), t105305, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood4_50377 = ({ Value t105308 = listed({listed({Value(110.0), Value(78.0), Value(54.0)}), listed({Value(92.0), Value(68.0), Value(50.0)})}); element(t105308, double(i32((num(({ const Value t105306 = T4_50375; ({ const Value t105307[] = {Value(2.0)}; invoke(t105306, NM(126), SITE(69528), t105307, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); Value white2_50378 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t105309 = P14_50376; ({ const Value t105310[] = {Value(8.0), Value((-0.3)), Value(32.0), Value(6.2), Value(5.0), white2_50378, listed({Value(128.0), Value(82.0), Value(64.0)}), Value(0.0), Value(1.2)}; invoke(t105309, NM(151), SITE(69529), t105310, uint32_t(9)); }); });
(void)({ const Value t105311 = P14_50376; ({ const Value t105312[] = {Value(20.0), Value(2.8), Value(20.0), Value(3.4), wood4_50377}; invoke(t105311, NM(82), SITE(69530), t105312, uint32_t(5)); }); });
(void)({ const Value t105313 = P14_50376; ({ const Value t105314[] = {Value(26.0), Value((-0.2)), Value(4.4), Value(3.6), listed({Value(84.0), Value(62.0), Value(46.0)})}; invoke(t105313, NM(82), SITE(69531), t105314, uint32_t(5)); }); });
(void)({ const Value t105315 = P14_50376; ({ const Value t105316[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value((-0.3))})}), white2_50378}; invoke(t105315, NM(245), SITE(69532), t105316, uint32_t(2)); }); });
(void)({ const Value t105317 = P14_50376; ({ const Value t105318[] = {listed({listed({Value(0.0), Value(5.6)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(5.6)})}), wood4_50377}; invoke(t105317, NM(245), SITE(69533), t105318, uint32_t(2)); }); });
(void)({ const Value t105319 = P14_50376; ({ const Value t105320[] = {Value(1.4), Value(1.0), Value(5.0), Value(2.0), Value(2.7), Value(2.7), Value(1.1), Value(1.3), get(i_50374, NM(106), SITE(69534)), made(SHAPE(30), {listed({Value(84.0), Value(116.0), Value(92.0)})})}; invoke(t105319, NM(254), SITE(69535), t105320, uint32_t(10)); }); });
(void)({ const Value t105321 = P14_50376; ({ const Value t105322[] = {Value((-0.7)), Value(3.1), Value(16.4), Value(0.9), wood4_50377}; invoke(t105321, NM(82), SITE(69536), t105322, uint32_t(5)); }); });
if ((less(get(get(K_50373, NM(171), SITE(69537)), NM(263), SITE(69538)), Value(0.1), 1) && less(get(K_50373, NM(332), SITE(69539)), Value(0.3), 0))) {
(void)({ const Value t105323 = P14_50376; ({ const Value t105324[] = {Value((-0.6)), Value(4.0), Value(16.2), Value(0.34), ({ Value t105327 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(208.0), Value(86.0), Value(116.0)})}); element(t105327, double(i32((num(({ const Value t105325 = T4_50375; ({ const Value t105326[] = {Value(4.0)}; invoke(t105325, NM(126), SITE(69540), t105326, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }), Value(false)}; invoke(t105323, NM(82), SITE(69541), t105324, uint32_t(6)); }); });
}
(void)({ const Value t105328 = P14_50376; ({ const Value t105329[] = {listed({listed({Value((-1.6)), Value(5.7)}), listed({Value(7.5), Value(9.9)}), listed({Value(16.6), Value(5.7)}), listed({Value(16.6), Value(6.2)}), listed({Value(7.5), Value(10.6)}), listed({Value((-1.6)), Value(6.2)})}), ({ const Value t105330 = P14_50376; ({ const Value t105331[] = {listed({Value(128.0), Value(82.0), Value(64.0)})}; invoke(t105330, NM(249), SITE(69542), t105331, uint32_t(1)); }); })}; invoke(t105328, NM(245), SITE(69543), t105329, uint32_t(2)); }); });
(void)({ const Value t105332 = P14_50376; ({ const Value t105333[] = {Value(6.9), Value(10.3), Value(1.2), Value(1.4), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t105332, NM(82), SITE(69544), t105333, uint32_t(5)); }); });
(void)({ const Value t105334 = P14_50376; ({ const Value t105335[] = {listed({listed({Value(6.6), Value(11.6)}), listed({Value(7.5), Value(12.6)}), listed({Value(8.4), Value(11.6)})}), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t105334, NM(245), SITE(69545), t105335, uint32_t(2)); }); });
(void)({ const Value t105336 = P14_50376; ({ const Value t105337[] = {Value((-7.0)), Value(0.0), Value(12.0), TX(82), Value(Jmod(num(get(i_50374, NM(106), SITE(69546))), 6.0))}; invoke(t105336, NM(261), SITE(69547), t105337, uint32_t(5)); }); });
if (less(({ const Value t105338 = T4_50375; ({ const Value t105339[] = {Value(5.0)}; invoke(t105338, NM(126), SITE(69548), t105339, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_50379 = 0.0;
for (; (e_50379 < 5.0); (e_50379 = (e_50379 + 1.0))) {
(void)({ const Value t105341 = P14_50376; ({ const Value t105342[] = {Value((43.0 + (e_50379 * 1.6))), Value(0.0), Value(1.4), Value(1.4), listed({Value(206.0), Value(212.0), Value(206.0)})}; invoke(t105341, NM(82), SITE(69549), t105342, uint32_t(5)); }); });
} }
}
return undefined;
}
// bastion 15894
Value w7448(const Call& c) { Globals& G = *now_; (void)c;     Value K_50505 = c[0]; Value i_50506 = c[1]; Value T4_50507 = c[2]; 
Value P14_50508 = f126(K_50505, T4_50507, made(SHAPE(1274), {Value((num(({ const Value t105704 = K_50505; ({ const Value t105705[] = {Value(0.9), get(T4_50507, NM(235), SITE(69757))}; invoke(t105704, NM(30), SITE(69758), t105705, uint32_t(2)); }); })) * 1.1)), Value((less(({ const Value t105706 = T4_50507; ({ const Value t105707[] = {Value(1.0)}; invoke(t105706, NM(126), SITE(69759), t105707, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value rock3_50509 = listed({Value(178.0), Value(158.0), Value(128.0)});
(void)f7449((-62.0), 26.0, 66.0, 3.0, P14_50508, rock3_50509, K_50505);
(void)f7449(54.0, 24.0, 58.0, 4.0, P14_50508, rock3_50509, K_50505);
(void)f7449(84.0, 18.0, 38.0, 6.0, P14_50508, rock3_50509, K_50505);
(void)({ const Value t105708 = P14_50508; ({ const Value t105709[] = {Value((-46.0)), Value(32.0), Value(88.0), Value(9.0), listed({Value(196.0), Value(168.0), Value(128.0)})}; invoke(t105708, NM(82), SITE(69760), t105709, uint32_t(5)); }); });
{ double e_50522 = 0.0;
for (; (e_50522 < 6.0); (e_50522 = (e_50522 + 1.0))) {
{
double a2_50523 = ((-40.0) + (e_50522 * 13.4));
(void)({ const Value t105711 = P14_50508; ({ const Value t105712[] = {listed({listed({Value(a2_50523), Value(32.0)}), listed({Value(a2_50523), Value(35.0)}), listed({Value((a2_50523 + 2.0)), Value(38.6)}), listed({Value((a2_50523 + 4.5)), Value(39.6)}), listed({Value((a2_50523 + 7.0)), Value(38.6)}), listed({Value((a2_50523 + 9.0)), Value(35.0)}), listed({Value((a2_50523 + 9.0)), Value(32.0)})}), ({ const Value t105713 = K_50505; ({ const Value t105714[] = {({ const Value t105715 = K_50505; ({ const Value t105716[] = {({ const Value t105717 = K_50505; ({ const Value t105718[] = {get(i_50506, NM(108), SITE(69761))}; invoke(t105717, NM(284), SITE(69762), t105718, uint32_t(1)); }); }), get(get(K_50505, NM(171), SITE(69763)), NM(78), SITE(69764)), Value(0.55)}; invoke(t105715, NM(234), SITE(69765), t105716, uint32_t(3)); }); })}; invoke(t105713, NM(233), SITE(69766), t105714, uint32_t(1)); }); }), Value(false)}; invoke(t105711, NM(245), SITE(69767), t105712, uint32_t(3)); }); });
(void)({ const Value t105719 = P14_50508; ({ const Value t105720[] = {Value((a2_50523 - 4.6)), Value((-8.0)), Value(4.8), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t105719, NM(82), SITE(69768), t105720, uint32_t(5)); }); });
}
} }
(void)({ const Value t105721 = P14_50508; ({ const Value t105722[] = {Value(37.0), Value((-8.0)), Value(5.0), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t105721, NM(82), SITE(69769), t105722, uint32_t(5)); }); });
(void)({ const Value t105723 = P14_50508; ({ const Value t105724[] = {Value((-47.0)), Value(41.0), Value(90.0), Value(1.3), listed({Value(206.0), Value(180.0), Value(140.0)})}; invoke(t105723, NM(82), SITE(69770), t105724, uint32_t(5)); }); });
if (less(get(get(K_50505, NM(171), SITE(69771)), NM(352), SITE(69772)), Value((-2.0)), 1)) {
{ double e_50524 = 0.0;
for (; (e_50524 < 9.0); (e_50524 = (e_50524 + 1.0))) {
(void)({ const Value t105726 = P14_50508; ({ const Value t105727[] = {Value(({ double t105729 = ((-40.0) + (e_50524 * 9.0)); (t105729 + (4.0 * std::sin(({ double t105728 = (num(get(K_50505, NM(123), SITE(69773))) * 0.06); (t105728 + (e_50524 * 1.7)); })))); })), Value(42.2), Value(0.8), Value(1.8), ({ Value t105730 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)}), listed({Value(214.0), Value(196.0), Value(140.0)})}); element(t105730, Jmod(e_50524, 3.0)); }), Value(false)}; invoke(t105726, NM(82), SITE(69774), t105727, uint32_t(6)); }); });
} }
}
(void)f7449((-34.0), 15.0, 27.0, 8.0, P14_50508, rock3_50509, K_50505);
(void)f7449(20.0, 13.0, 22.0, 9.0, P14_50508, rock3_50509, K_50505);
(void)f7449((-104.0), 28.0, 44.0, 11.0, P14_50508, rock3_50509, K_50505);
(void)f7449(116.0, 26.0, 40.0, 12.0, P14_50508, rock3_50509, K_50505);
(void)({ const Value t105731[] = {K_50505, P14_50508, Value(150.0), Value(17.0), get(i_50506, NM(106), SITE(69775))}; call(G.skirt_578, undefined, t105731, uint32_t(5)); });
return undefined;
}
// merlons 16345
Value f7480(double a2_50772, double b_50773, double w_50774, Value q2_50775, Value P14_50764, Value T4_50758, double g_50759) { 
{ double e_50776 = 0.0;
for (; (e_50776 <= std::floor(((w_50774 / 2.4) - 0.5))); (e_50776 = (e_50776 + 1.0))) {
(void)({ const Value t106657 = P14_50764; ({ const Value t106658[] = {Value(((a2_50772 + (e_50776 * 2.4)) + 0.2)), Value((b_50773 - 0.1)), Value(1.3), Value(1.5), q2_50775, Value(((num(get(T4_50758, NM(235), SITE(70332))) * g_50759) > 1.2))}; invoke(t106657, NM(82), SITE(70333), t106658, uint32_t(6)); }); });
} }
return undefined;
}
// has 16832
Value w7537(const Call& c) { (void)c;     Value R3_51140 = c[0]; 
return get(R3_51140, NM(390), SITE(70810));
}
// function 17329
Value w7568(const Call& c) { Globals& G = *now_; (void)c;   const Value k_51283 = c.fn->held_()[0];  Value K_51284 = c[0]; Value i_51285 = c[1]; Value T4_51286 = c[2]; 
if ((!truthy(({ const Value t107728[] = {K_51284}; call(G.dug_630, undefined, t107728, uint32_t(1)); })) || less(({ const Value t107729[] = {K_51284, i_51285}; call(G.inPit_629, undefined, t107729, uint32_t(2)); }), Value(0.08), 0))) {
(void)({ const Value t107730 = G.sights2_579; const Value t107731 = element(t107730, k_51283); ({ const Value t107732[] = {K_51284, i_51285, T4_51286}; call(t107731, t107730, t107732, uint32_t(3)); }); });
} else {
if (less(({ const Value t107733[] = {K_51284, i_51285}; call(G.inPit_629, undefined, t107733, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t107734 = G.sights2_579; ({ Arr* t107735 = array(2); t107735->push(K_51284); spread(t107735, ({ const Value t107736[] = {K_51284, i_51285, T4_51286, Value((520.0 + (90.0 * num(({ const Value t107737 = T4_51286; ({ const Value t107738[] = {Value(40.0)}; invoke(t107737, NM(126), SITE(70985), t107738, uint32_t(1)); }); })))))}; call(G.move_627, undefined, t107736, uint32_t(4)); })); const Value t107735r = invoke(t107734, NM(2675), SITE(70986), t107735->a, uint32_t(t107735->n)); keep(t107735); t107735r; }); });
}
}
return undefined;
}
// function 18424
Value w7654(const Call& c) { (void)c;     Value __51710 = c[0]; Value e_51711 = c[1]; 
return listed({Value(((-7.0) + ((num(e_51711) * 14.0) / 24.0))), Value((3.0 - (0.3 * std::sin((num(e_51711) * 0.525)))))});
}
// function 18995
Value w7689(const Call& c) { (void)c;   const Value r_51858 = c.fn->held_()[0]; const Value a2_51854 = c.fn->held_()[1]; const Value b_51855 = c.fn->held_()[2]; const Value c2_51856 = c.fn->held_()[3]; Box* n3_51857 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value l_51861 = c[0]; 
return element(l_51861, std::floor(({ Value t109167 = f7687(a2_51854, b_51855, c2_51856, n3_51857); (num(t109167) * num(lengthOf(l_51861, SITE(71869)))); })));
}
// function 20964
Value w7755(const Call& c) { (void)c;   const Value s2_52058 = c.fn->held_()[0]; const Value T4_52057 = c.fn->held_()[1]; const Value me_52059 = c.fn->held_()[2];  Value o2_52062 = c[0]; 
return Value(((((((less(get(o2_52062, NM(114), SITE(72244)), Value(0.0), 1) && !truthy(get(o2_52062, NM(523), SITE(72245)))) && !truthy(get(o2_52062, NM(578), SITE(72246)))) && !truthy(get(o2_52062, NM(2700), SITE(72247)))) && ({ Value t109644 = get(o2_52062, NM(77), SITE(72248)); less(t109644, add(s2_52058, Value(3.0)), 1); })) && ({ double t109645 = (num(get(o2_52062, NM(77), SITE(72249))) - num(s2_52058)); (t109645 < (70.0 + (Jmax(0.0, num(get(T4_52057, NM(167), SITE(72250)))) * 1.6))); })) && (std::fabs((num(get(o2_52062, NM(53), SITE(72251))) - num(me_52059))) < 0.6)));
}
// secs 22358
Value w7886(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52662 = c[0]; Value dz_52663 = c[1]; 
return ({ Value t111233 = ({ const Value t111230 = self; ({ const Value t111231[] = {o_52662, dz_52663}; invoke(t111230, NM(532), SITE(73965), t111231, uint32_t(2)); }); }); add(t111233, ({ const Value t111232[] = {o_52662}; call(G.tailOf_791, undefined, t111232, uint32_t(1)); })); });
}
// wish 23479
Value w7984(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53255 = c[0]; Value p_53256 = c[1]; 
Value v_53257 = (truthy(get(p_53256, NM(1071), SITE(75630))) ? get(o_53255, NM(470), SITE(75626)) : Value(({ double t112854 = ({ Value t112852 = ({ const Value t112850 = self; ({ const Value t112851[] = {p_53256}; invoke(t112850, NM(480), SITE(75627), t112851, uint32_t(1)); }); }); (num(t112852) * num(get(o_53255, NM(181), SITE(75628)))); }); (t112854 * num(({ const Value t112853 = get(o_53255, NM(1041), SITE(75629)); truthy(t112853) ? t112853 : Value(1.0); }))); })));
if (({ Value t112855 = v_53257; less(t112855, get(o_53255, NM(596), SITE(75631)), 1); })) {
(void)(v_53257 = get(o_53255, NM(596), SITE(75632)));
}
if (truthy(get(p_53256, NM(468), SITE(75633)))) {
(void)(v_53257 = Value(({ Value t112857 = v_53257; Jmin(num(t112857), ({ double t112856 = (num(get(p_53256, NM(468), SITE(75634))) / 3.6); (t112856 * num(get(o_53255, NM(479), SITE(75635)))); })); })));
}
if (less(get(p_53256, NM(481), SITE(75636)), Value(0.0001), 1)) {
(void)(v_53257 = Value(({ Value t112859 = v_53257; Jmin(num(t112859), std::sqrt(({ Value t112858 = get(o_53255, NM(84), SITE(75637)); (num(t112858) / num(get(p_53256, NM(481), SITE(75638)))); }))); })));
}
return Value(({ Value t112864 = v_53257; (num(t112864) * (1.0 - num(({ const Value t112863 = ({ Value t112861; t112861 = ({ const Value t112862 = get(get(self, NM(4), SITE(75639)), NM(410), SITE(75640)); if (t112862.none()) goto L112860; get(t112862, NM(480), SITE(75641)); }); L112860: t112861; }); truthy(t112863) ? t112863 : Value(0.0); })))); }));
}
// lie 24929
Value w8080(const Call& c) { Globals& G = *now_; (void)c;     Value t_53789 = c[0]; 
return made(SHAPE(1376), {Value(0.14), Value(((-num(G.PI3_851)) / 2.0)), Value(1.0), listed({Value(0.05), Value(0.3)}), listed({Value(0.01), Value((-0.545))}), listed({listed({Value(0.06), Value((-0.72))}), listed({Value((-0.04)), Value((-0.74))})}), Value(0.0), Value((0.02 * num(({ const Value t114641[] = {Value((num(t_53789) * 1.1))}; call(G.sin2_846, undefined, t114641, uint32_t(1)); }))))});
}
// downdog 25019
Value w8137(const Call& c) { (void)c;      
return made(SHAPE(1374), {Value(0.86), Value(2.3), listed({Value(0.34), Value((-0.44))}), listed({Value(0.3), Value((-0.44))}), listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})}), Value(0.2)});
}
// clamp5 29569
Value w8309(const Call& c) { (void)c;     Value x_54471 = c[0]; Value t115894 = c[1]; if (t115894.undef()) t115894 = Value(0.0); Value a2_54472 = t115894; Value t115895 = c[2]; if (t115895.undef()) t115895 = Value(1.0); Value b_54473 = t115895; 
return (less(x_54471, a2_54472, 0) ? a2_54472 : (less(x_54471, b_54473, 1) ? b_54473 : x_54471));
}
// r 30282
Value w8350(const Call& c) { Globals& G = *now_; (void)c;   const Value i_54575 = c.fn->held_()[0];  Value n3_54585 = c[0]; 
return ({ const Value t116354[] = {({ const Value t116355 = get(i_54575, NM(106), SITE(78783)); truthy(t116355) ? t116355 : Value(1.0); }), n3_54585}; call(G.hash_226, undefined, t116354, uint32_t(2)); });
}
// come 30538
Value w8372(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value lane3_54667 = ((equal(get(get(self, NM(110), SITE(79018)), NM(56), SITE(79019)), TX(41)) || less(({ const Value t116707 = self; invoke(t116707, NM(126), SITE(79020), nullptr, uint32_t(0)); }), Value(0.62), 0)) ? TX(1108) : TX(6696)); Value land_54668 = get(get(get(self, NM(4), SITE(79021)), NM(78), SITE(79022)), NM(586), SITE(79023)); Value g_54669 = ({ const Value t116708 = self; ({ const Value t116709[] = {made(SHAPE(245), {lane3_54667, element(({ const Value t116710[] = {({ const Value t116719 = ({ const Value t116718 = ({ const Value t116717 = ({ const Value t116716 = ({ Value t116712; t116712 = ({ const Value t116713 = get(get(self, NM(4), SITE(79024)), NM(78), SITE(79025)); const Value t116714 = get(t116713, NM(886), SITE(79026)); if (t116714.none()) goto L116711; ({ const Value t116715[] = {get(self, NM(4), SITE(79027)), get(get(self, NM(110), SITE(79028)), NM(77), SITE(79029))}; call(t116714, t116713, t116715, uint32_t(2)); }); }); L116711: t116712; }); !truthy(t116716) ? t116716 : get(land_54668, NM(1707), SITE(79030)); }); truthy(t116717) ? t116717 : get(land_54668, NM(1399), SITE(79031)); }); truthy(t116718) ? t116718 : G.KINDS4_1074; }); ({ const Value t116720[] = {Value(function(w8373, "", 1, {}, 2))}; invoke(t116719, NM(52), SITE(79032), t116720, uint32_t(1)); }); }), ({ const Value t116721 = self; invoke(t116721, NM(126), SITE(79033), nullptr, uint32_t(0)); })}; call(G.pick2_739, undefined, t116710, uint32_t(2)); }), 0.0)})}; invoke(t116708, NM(2825), SITE(79034), t116709, uint32_t(1)); }); });
if (truthy(g_54669)) {
(void)({ const bool t116723 = ({ const bool t116722 = true; set(g_54669, NM(499), Value(t116722), SITE(79035)); t116722; }); set(g_54669, NM(1273), Value(t116723), SITE(79036)); t116723; });
}
return g_54669;
}
// function 30558
Value w8376(const Call& c) { (void)c;   const Value but_54686 = c.fn->held_()[0]; const Value lane3_54683 = c.fn->held_()[1];  Value g_54695 = c[0]; 
return Value(((!equal(g_54695, but_54686) && equal(get(g_54695, NM(519), SITE(79099)), lane3_54683)) && !truthy(get(g_54695, NM(928), SITE(79100)))));
}
// capOf 30836
Value w8411(const Call& c) { (void)c;     Value len2_54842 = c[0]; 
return (less(len2_54842, Value(2.7), 0) ? listed({Value(0.12), Value(0.55)}) : listed({Value(((-num(len2_54842)) * 0.3)), Value(0.0)}));
}
// function 35356
static Sleeper g8486(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55057 = c[0]; 
Value a2_55058 = ({ const Value t118194 = S37_55057; ({ const Value t118195[] = {({ const Value t118196 = S37_55057; ({ const Value t118197[] = {TX(672), TX(886), TX(714), TX(679), TX(39)}; invoke(t118196, NM(919), SITE(80343), t118197, uint32_t(5)); }); })}; invoke(t118194, NM(920), SITE(80344), t118195, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118198 = a2_55058; ({ const Value t118199[] = {get(S37_55057, NM(7), SITE(80345)), get(S37_55057, NM(108), SITE(80346))}; invoke(t118198, NM(918), SITE(80347), t118199, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118200[] = {S37_55057, a2_55058, ({ const Value t118201 = S37_55057; ({ const Value t118202[] = {Value(18.0), Value(40.0)}; invoke(t118201, NM(115), SITE(80348), t118202, uint32_t(2)); }); })}; call(G.smoker_6077, undefined, t118200, uint32_t(3)); })});
(void)(co_await Each{({ const Value t118203 = a2_55058; invoke(t118203, NM(924), SITE(80349), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8486(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8486(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36057
Value w8547(const Call& c) { (void)c;     Value j_55242 = c[0]; 
return get(j_55242, NM(860), SITE(81345));
}
// function 36274
Value w8570(const Call& c) { (void)c;   const Value S37_55297 = c.fn->held_()[0];  Value a2_55305 = c[0]; 
return ({ const Value t120062 = a2_55305; ({ const Value t120063[] = {({ const Value t120064 = S37_55297; ({ const Value t120065[] = {TX(61), TX(959), TX(762), TX(816)}; invoke(t120064, NM(919), SITE(81663), t120065, uint32_t(4)); }); }), Value(5.0)}; invoke(t120062, NM(922), SITE(81664), t120063, uint32_t(2)); }); });
}
// half 37419
Value w8622(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_55508 = c[0]; 
return element(f1462(a2_55508), 0.0);
}
// outside 37765
Value w8672(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return lengthOf(({ const Value t121308 = ({ const Value t121307 = self; invoke(t121307, NM(270), SITE(82770), nullptr, uint32_t(0)); }); ({ const Value t121309[] = {Value(function(w8673, "", 1, {}, 2))}; invoke(t121308, NM(52), SITE(82771), t121309, uint32_t(1)); }); }), SITE(82772));
}
// line 38164
Value w8758(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_55905 = c.fn->held_()[0]; const Value X_55907 = c.fn->held_()[1]; const Value Y_55908 = c.fn->held_()[2]; const Value m3_55903 = c.fn->held_()[3]; const Value x_55901 = c.fn->held_()[4]; const Value d_55906 = c.fn->held_()[5]; const Value y_55902 = c.fn->held_()[6];  Value p_55928 = c[0]; Value col_55929 = c[1]; Value t121961 = c[2]; if (t121961.undef()) t121961 = Value(0.03); Value w_55930 = t121961; 
(void)({ const Value t121962 = c2_55905; invoke(t121962, NM(159), SITE(83357), nullptr, uint32_t(0)); });
(void)({ const Value t121963 = p_55928; ({ const Value t121964[] = {Value(function(w8759, "", 2, {c2_55905, X_55907, Y_55908, x_55901, m3_55903, d_55906, y_55902}, 2))}; invoke(t121963, NM(21), SITE(83358), t121964, uint32_t(1)); }); });
(void)({ const Value t121965 = col_55929; set(c2_55905, NM(158), t121965, SITE(83359)); t121965; });
(void)({ const Value t121967 = ({ const Value t121966[] = {Value(1.0), Value((num(w_55930) * num(m3_55903)))}; call(G.max8_1163, undefined, t121966, uint32_t(2)); }); set(c2_55905, NM(162), t121967, SITE(83360)); t121967; });
(void)({ const Value t121968 = TX(82); set(c2_55905, NM(157), t121968, SITE(83361)); t121968; });
(void)({ const Value t121969 = c2_55905; invoke(t121969, NM(163), SITE(83362), nullptr, uint32_t(0)); });
return undefined;
}
// courier 38211
Value w8765(const Call& c) { Globals& G = *now_; (void)c;     Value K_55973 = c[0]; Value a2_55974 = c[1]; Value x_55975 = c[2]; Value y_55976 = c[3]; Value m3_55977 = c[4]; Value t_55978 = c[5]; Value line8_55979 = c[6]; 
Value P14_55980 = ({ const Value t122024[] = {K_55973, a2_55974, x_55975, y_55976, m3_55977, line8_55979}; call(G.pen2_1186, undefined, t122024, uint32_t(6)); });
(void)({ const Value t122025 = P14_55980; ({ const Value t122026[] = {Value(0.0), Value(0.02), Value(0.5), Value(0.05), TX(6781)}; invoke(t122025, NM(248), SITE(83389), t122026, uint32_t(5)); }); });
for (Walk t122027(listed({Value((-0.3)), Value(0.0), Value(0.3)})); t122027.next();) { Value q2_55981 = t122027.now();
(void)({ const Value t122028[] = {P14_55980, t_55978, q2_55981, Value(0.12)}; call(G.wheel2_1187, undefined, t122028, uint32_t(4)); });
}
(void)({ const Value t122029 = P14_55980; ({ const Value t122030[] = {listed({listed({Value((-0.42)), Value(0.18)}), listed({Value((-0.44)), Value(0.5)}), listed({Value((-0.36)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.44), Value(0.46)}), listed({Value(0.42), Value(0.18)})}), ({ const Value t122031[] = {({ const Value t122032 = get(a2_55974, NM(149), SITE(83390)); truthy(t122032) ? t122032 : TX(6782); })}; call(t_55978, undefined, t122031, uint32_t(1)); })}; invoke(t122029, NM(278), SITE(83391), t122030, uint32_t(2)); }); });
(void)({ const Value t122033 = P14_55980; ({ const Value t122034[] = {listed({listed({Value(0.2), Value(0.3)}), listed({Value(0.2), Value(0.52)}), listed({Value(0.33), Value(0.52)}), listed({Value(0.41), Value(0.42)}), listed({Value(0.41), Value(0.3)})}), ({ const Value t122035[] = {TX(6783)}; call(t_55978, undefined, t122035, uint32_t(1)); })}; invoke(t122033, NM(278), SITE(83392), t122034, uint32_t(2)); }); });
(void)({ const Value t122036 = P14_55980; ({ const Value t122037[] = {listed({listed({Value((-0.36)), Value(0.4)}), listed({Value(0.12), Value(0.4)})}), ({ const Value t122038[] = {TX(6784)}; call(t_55978, undefined, t122038, uint32_t(1)); }), Value(0.05)}; invoke(t122036, NM(48), SITE(83393), t122037, uint32_t(3)); }); });
(void)({ const Value t122039 = P14_55980; ({ const Value t122040[] = {listed({listed({Value((-0.34)), Value(0.62)}), listed({Value((-0.34)), Value(1.16)})}), line8_55979, Value(0.014)}; invoke(t122039, NM(48), SITE(83394), t122040, uint32_t(3)); }); });
(void)({ const Value t122041 = P14_55980; ({ const Value t122042[] = {listed({listed({Value((-0.34)), Value(1.16)}), listed({Value((-0.12)), Value(1.09)}), listed({Value((-0.34)), Value(1.02)})}), ({ const Value t122043[] = {TX(1047)}; call(t_55978, undefined, t122043, uint32_t(1)); })}; invoke(t122041, NM(278), SITE(83395), t122042, uint32_t(2)); }); });
(void)({ const Value t122044 = P14_55980; ({ const Value t122045[] = {Value(0.4), Value(0.36), Value(0.03), TX(6785), Value(false)}; invoke(t122044, NM(231), SITE(83396), t122045, uint32_t(5)); }); });
return undefined;
}
// draw 41331
Value w8906(const Call& c) { Globals& G = *now_; (void)c;     Value x_56864 = c[0]; Value w_56865 = c[1]; Value h4_56866 = c[2]; Value r_56867 = c[3]; 
(void)({ const Value t123831 = TX(6849); set(x_56864, NM(25), t123831, SITE(84652)); t123831; });
(void)({ const Value t123832 = x_56864; ({ const Value t123833[] = {Value(0.0), Value(0.0), w_56865, h4_56866}; invoke(t123832, NM(44), SITE(84653), t123833, uint32_t(4)); }); });
(void)({ const Value t123834[] = {x_56864, w_56865, h4_56866, r_56867, listed({TX(6850), TX(6851), TX(6852), TX(6853)}), Value(26.0), Value(0.35)}; call(G.cloudy_1259, undefined, t123834, uint32_t(7)); });
{ double i_56868 = 0.0;
for (; (i_56868 < 150.0); (i_56868 = (i_56868 + 1.0))) {
{
Value t_56869 = call(r_56867, undefined, nullptr, uint32_t(0)); double X_56870 = (num(w_56865) * num(t_56869)); double Y_56871 = ({ double t123838 = (num(h4_56866) * (0.62 - (0.3 * num(t_56869)))); (t123838 + ({ double t123837 = ({ double t123836 = (num(h4_56866) * 0.3); (t123836 * (num(call(r_56867, undefined, nullptr, uint32_t(0))) - 0.5)); }); (t123837 * num(call(r_56867, undefined, nullptr, uint32_t(0)))); })); }); double R3_56872 = (num(h4_56866) * (0.05 + (0.16 * num(call(r_56867, undefined, nullptr, uint32_t(0)))))); Value g_56873 = ({ const Value t123839 = x_56864; ({ const Value t123840[] = {Value(X_56870), Value(Y_56871), Value(0.0), Value(X_56870), Value(Y_56871), Value(R3_56872)}; invoke(t123839, NM(42), SITE(84654), t123840, uint32_t(6)); }); });
(void)({ const Value t123841 = g_56873; ({ const Value t123842[] = {Value(0.0), TX(6854)}; invoke(t123841, NM(43), SITE(84655), t123842, uint32_t(2)); }); });
(void)({ const Value t123843 = g_56873; ({ const Value t123844[] = {Value(1.0), TX(6855)}; invoke(t123843, NM(43), SITE(84656), t123844, uint32_t(2)); }); });
(void)({ const Value t123845 = g_56873; set(x_56864, NM(25), t123845, SITE(84657)); t123845; });
(void)({ const Value t123846 = x_56864; ({ const Value t123847[] = {Value((X_56870 - R3_56872)), Value((Y_56871 - R3_56872)), Value((2.0 * R3_56872)), Value((2.0 * R3_56872))}; invoke(t123846, NM(44), SITE(84658), t123847, uint32_t(4)); }); });
}
} }
{ double i_56874 = 0.0;
for (; (i_56874 < 520.0); (i_56874 = (i_56874 + 1.0))) {
{
(void)({ const double t123849 = (0.3 + (0.7 * num(call(r_56867, undefined, nullptr, uint32_t(0))))); set(x_56864, NM(45), Value(t123849), SITE(84659)); t123849; });
(void)({ const Value t123851 = ({ Value t123850 = listed({TX(265), TX(6856), TX(6857)}); element(t123850, Jmod(i_56874, 3.0)); }); set(x_56864, NM(25), t123851, SITE(84660)); t123851; });
double s2_56875 = ((Jpow(num(call(r_56867, undefined, nullptr, uint32_t(0))), 6.0) * 2.4) + 0.5);
(void)({ const Value t123852 = x_56864; invoke(t123852, NM(159), SITE(84661), nullptr, uint32_t(0)); });
(void)({ const Value t123853 = x_56864; ({ const Value t123854[] = {Value((num(call(r_56867, undefined, nullptr, uint32_t(0))) * num(w_56865))), Value((num(call(r_56867, undefined, nullptr, uint32_t(0))) * num(h4_56866))), Value(s2_56875), Value(0.0), Value(7.0)}; invoke(t123853, NM(175), SITE(84662), t123854, uint32_t(5)); }); });
(void)({ const Value t123855 = x_56864; invoke(t123855, NM(161), SITE(84663), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t123856 = 1.0; set(x_56864, NM(45), Value(t123856), SITE(84664)); t123856; });
return undefined;
}
// apart2 44790
Value w9006(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57206 = c[0]; Value b_57207 = c[1]; 
Value p_57208 = ({ const Value t124577[] = {a2_57206}; call(G.rgb4_1332, undefined, t124577, uint32_t(1)); }); Value q2_57209 = ({ const Value t124578[] = {b_57207}; call(G.rgb4_1332, undefined, t124578, uint32_t(1)); });
return Value(({ double t124582 = ({ Value t124579 = element(p_57208, 0.0); (num(t124579) - num(element(q2_57209, 0.0))); }); double t124583 = ({ Value t124580 = element(p_57208, 1.0); (num(t124580) - num(element(q2_57209, 1.0))); }); Jhypot({t124582, t124583, ({ Value t124581 = element(p_57208, 2.0); (num(t124581) - num(element(q2_57209, 2.0))); })}); }));
}
// pan 46191
Value w9075(const Call& c) { Globals& G = *now_; (void)c;      
return G.pan_1553;
}
// function 46647
Value w9186(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_57698 = c[0]; Value u_57699 = c[1]; 
return (less(u_57699, Value(0.6), 0) ? Value(0.0) : ({ const Value t125490 = ({ const Value t125488 = self; ({ const Value t125489[] = {X_57698, Value((-1.0)), Value(0.0)}; invoke(t125488, NM(519), SITE(85432), t125489, uint32_t(3)); }); }); !t125490.none() ? t125490 : Value(0.0); }));
}
// function 47306
Value w9252(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_58273 = c.fn->held_()[0]; const double ca_58271 = num(c.fn->held_()[1]); const double sa_58272 = num(c.fn->held_()[2]); const Value s1_58274 = c.fn->held_()[3]; const Value ph_58268 = c.fn->held_()[4];  Value U2_58275 = c[0]; Value Z6_58276 = c[1]; Value lod_58277 = c[2]; 
double b_58278 = (0.5 * num(({ const Value t126225[] = {add(Value((num(U2_58275) * 0.05)), s0_58273), Value((num(Z6_58276) * 0.05))}; call(G.fb_1378, undefined, t126225, uint32_t(2)); }))); double x_58279 = ({ double t126226 = (num(U2_58275) * ca_58271); (t126226 + (num(Z6_58276) * sa_58272)); }); double y_58280 = (({ double t126227 = ((-num(U2_58275)) * sa_58272); (t126227 + (num(Z6_58276) * ca_58271)); }) + b_58278); Value m3_58281 = ({ const Value t126228[] = {add(Value((x_58279 * 0.05)), s0_58273), ({ Value t126229 = add(Value((y_58280 * 0.15)), s1_58274); add(t126229, Value((num(ph_58268) * 0.003))); })}; call(G.fb_1378, undefined, t126228, uint32_t(2)); }); Value n3_58282 = ({ const Value t126230[] = {add(Value((x_58279 * 0.07)), s1_58274), Value((y_58280 * 0.62))}; call(G.fb_1378, undefined, t126230, uint32_t(2)); }); Value f3_58283 = ({ const Value t126231[] = {Value((x_58279 * 0.16)), add(Value((y_58280 * 1.9)), s0_58273)}; call(G.fb_1378, undefined, t126231, uint32_t(2)); });
(void)(G.A_1380 = ({ const Value t126232[] = {Value(({ double t126234 = (0.46 + (0.75 * num(m3_58281))); (t126234 + (({ double t126233 = (0.42 * num(n3_58282)); (t126233 + (0.26 * num(f3_58283))); }) * num(lod_58277))); }))}; call(G.clamp4_222, undefined, t126232, uint32_t(1)); }));
(void)(G.H2_1381 = Value(0.0));
(void)(G.O_1382 = Value((0.25 * (1.0 - num(G.A_1380)))));
return undefined;
}
// box4 51727
Value w9562(const Call& c) { Globals& G = *now_; (void)c;     Value p_60318 = c[0]; Value t_60319 = c[1]; Value t131470 = c[2]; if (t131470.undef()) t131470 = Value(object()); Value s2_60320 = t131470; 
(void)({ const Value t131471 = p_60318; ({ const Value t131472[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.27), ({ const Value t131473 = p_60318; ({ const Value t131474[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.27), listed({Value(0.0), TX(7080)}), listed({Value(1.0), G.CARD_1501})}; invoke(t131473, NM(236), SITE(89785), t131474, uint32_t(6)); }); })}; invoke(t131471, NM(126), SITE(89786), t131472, uint32_t(5)); }); });
(void)({ const Value t131475 = p_60318; ({ const Value t131476[] = {listed({listed({Value(0.0), Value(0.27)}), listed({Value((-0.05)), Value(0.31)})}), G.CARD_1501, Value(0.018)}; invoke(t131475, NM(183), SITE(89787), t131476, uint32_t(3)); }); });
(void)({ const Value t131477 = p_60318; ({ const Value t131478[] = {listed({listed({Value(0.42), Value(0.27)}), listed({Value(0.47), Value(0.31)})}), G.CARD_1501, Value(0.018)}; invoke(t131477, NM(183), SITE(89788), t131478, uint32_t(3)); }); });
(void)({ const Value t131479 = p_60318; ({ const Value t131480[] = {Value(0.17), Value(0.2), Value(0.08), Value(0.07), TX(7081), Value(0.0)}; invoke(t131479, NM(126), SITE(89789), t131480, uint32_t(6)); }); });
Value l_60321 = ({ const Value t131481 = t_60319; ({ const Value t131482[] = {TX(488)}; invoke(t131481, NM(20), SITE(89790), t131482, uint32_t(1)); }); });
(void)({ const Value t131483 = l_60321; ({ const Value t131484[] = {Value(function(w9563, "", 2, {p_60318, l_60321}, 2))}; invoke(t131483, NM(21), SITE(89791), t131484, uint32_t(1)); }); });
return undefined;
}
// function 51758
Value w9569(const Call& c) { (void)c;     Value p2_60345 = c[0]; 
(void)({ const Value t131548 = p2_60345; ({ const Value t131549[] = {Value((-0.165)), Value((-0.165)), Value(0.33), Value(0.33), TX(7030), Value(1.0)}; invoke(t131548, NM(126), SITE(89827), t131549, uint32_t(6)); }); });
(void)({ const Value t131550 = p2_60345; ({ const Value t131551[] = {Value((-0.145)), Value((-0.145)), Value(0.29), Value(0.29), TX(4674), TX(4000), Value(0.01), Value(0.012)}; invoke(t131550, NM(126), SITE(89828), t131551, uint32_t(8)); }); });
(void)({ const Value t131552 = p2_60345; ({ const Value t131553[] = {Value(0.05), Value((-0.06)), Value(0.035), Value(0.02), TX(7091), Value(0.0)}; invoke(t131552, NM(216), SITE(89829), t131553, uint32_t(6)); }); });
return undefined;
}
// function 51799
Value w9574(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_60347 = c.fn->held_()[0]; const Value f3_60348 = c.fn->held_()[1]; const Value d_60349 = c.fn->held_()[2]; const Value w_60350 = c.fn->held_()[3];  Value p2_60362 = c[0]; 
return ({ const Value t131593[] = {p2_60362, s2_60347, f3_60348, d_60349, w_60350}; call(G.head2_1547, undefined, t131593, uint32_t(5)); });
}
// constructor 54111
Value w9731(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t132771 = construct(global(NM(396), SITE(90556)), nullptr, uint32_t(0)); set(self, NM(235), t132771, SITE(90557)); t132771; });
(void)({ const Value t132772 = construct(global(NM(454), SITE(90558)), nullptr, uint32_t(0)); set(self, NM(2047), t132772, SITE(90559)); t132772; });
(void)({ const double t132773 = 0.0; set(self, NM(2956), Value(t132773), SITE(90560)); t132773; });
(void)({ const double t132774 = 0.0; set(self, NM(115), Value(t132774), SITE(90561)); t132774; });
(void)({ const Value t132775 = Value(array()); set(self, NM(2957), t132775, SITE(90562)); t132775; });
(void)({ const double t132776 = 0.0; set(self, NM(217), Value(t132776), SITE(90563)); t132776; });
(void)({ const double t132778 = ({ const double t132777 = 0.0; set(self, NM(329), Value(t132777), SITE(90564)); t132777; }); set(self, NM(66), Value(t132778), SITE(90565)); t132778; });
return self;
}
// dyke 54496
Value w9746(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61042 = c[0]; 
return ({ const Value t132973[] = {({ const Value t132974[] = {get(get(self, NM(4), SITE(90754)), NM(106), SITE(90755)), Value(625.0), Value((num(X_61042) / 2100.0))}; call(G.noise_227, undefined, t132974, uint32_t(3)); }), Value((-0.32)), Value((-0.18))}; call(G.ease_225, undefined, t132973, uint32_t(3)); });
}
// function 54507
Value w9749(const Call& c) { (void)c;     Value i_61049 = c[0]; 
return Value((((!equal(get(i_61049, NM(85), SITE(90772)), TX(1775)) && !equal(get(i_61049, NM(85), SITE(90773)), TX(1778))) && !equal(get(i_61049, NM(85), SITE(90774)), TX(1787))) && !equal(get(i_61049, NM(85), SITE(90775)), TX(1779))));
}
// function 54818
Value w9780(const Call& c) { (void)c;     Value q2_61292 = c[0]; 
return element(q2_61292, 3.0);
}
// H6 60380
Value f9912(double u_62123, Value K_62111, Value i_62112, double d_62114) { 
return add(add(({ const Value t135731 = get(K_62111, NM(78), SITE(92420)); ({ const Value t135732[] = {f9911(u_62123, i_62112, d_62114), Value(f9910(u_62123))}; invoke(t135731, NM(53), SITE(92421), t135732, uint32_t(2)); }); }), Value(1.2)), Value((2.6 * Jmax(0.0, std::sin((u_62123 * 21.0))))));
}
// snow 60491
Value w9924(const Call& c) { (void)c;     Value e_62184 = c[0]; 
return Value((less(get(e_62184, NM(332), SITE(92503)), Value(0.5), 1) && less(get(e_62184, NM(203), SITE(92504)), Value(0.6), 0)));
}
// text 62107
Value w10103(const Call& c) { (void)c;   const Value m3_62877 = c.fn->held_()[0]; const Value K_62874 = c.fn->held_()[1]; const Value c2_62880 = c.fn->held_()[2]; const Value X_62881 = c.fn->held_()[3]; const Value Y_62882 = c.fn->held_()[4]; const Value x_62875 = c.fn->held_()[5]; const Value dir_62879 = c.fn->held_()[6]; const Value y_62876 = c.fn->held_()[7];  Value t_62906 = c[0]; Value a2_62907 = c[1]; Value b_62908 = c[2]; Value h4_62909 = c[3]; Value col_62910 = c[4]; Value t137255 = c[5]; if (t137255.undef()) t137255 = TX(11); Value al_62911 = t137255; Value t137256 = c[6]; if (t137256.undef()) t137256 = Value(700.0); Value w_62912 = t137256; 
if (((num(h4_62909) * num(m3_62877)) < 3.4)) {
return undefined;
}
(void)({ const Value t137259 = ({ const Value t137257 = K_62874; ({ const Value t137258[] = {Value((num(h4_62909) * num(m3_62877))), w_62912}; invoke(t137257, NM(283), SITE(93377), t137258, uint32_t(2)); }); }); set(c2_62880, NM(24), t137259, SITE(93378)); t137259; });
(void)({ const Value t137260 = al_62911; set(c2_62880, NM(28), t137260, SITE(93379)); t137260; });
(void)({ const Value t137261 = col_62910; set(c2_62880, NM(25), t137261, SITE(93380)); t137261; });
(void)({ const Value t137262 = c2_62880; ({ const Value t137263[] = {t_62906, f10097(a2_62907, x_62875, m3_62877, dir_62879), Value(f10098(b_62908, y_62876, m3_62877))}; invoke(t137262, NM(29), SITE(93381), t137263, uint32_t(3)); }); });
(void)({ const Value t137264 = TX(12); set(c2_62880, NM(28), t137264, SITE(93382)); t137264; });
return undefined;
}
// function 62641
Value w10140(const Call& c) { (void)c;   const Value K_63070 = c.fn->held_()[0]; const Value z_63072 = c.fn->held_()[1];  Value X_63078 = c[0]; 
return ({ const Value t137510 = get(K_63070, NM(78), SITE(93480)); ({ const Value t137511[] = {X_63078, z_63072}; invoke(t137510, NM(53), SITE(93481), t137511, uint32_t(2)); }); });
}
// function 63632
Value w10239(const Call& c) { (void)c;   const Value k_63723 = c.fn->held_()[0];  Value q2_63729 = c[0]; 
return Value(equal(q2_63729, k_63723));
}
// typeOf 64517
Value w10311(const Call& c) { (void)c;     Value K_64028 = c[0]; Value t_64029 = c[1]; 
return get(({ const Value t140174 = get(K_64028, NM(119), SITE(95154)); ({ const Value t140175[] = {Value((num(({ Value t140176 = get(t_64029, NM(77), SITE(95155)); add(t140176, get(t_64029, NM(75), SITE(95156))); })) / 2.0))}; invoke(t140174, NM(87), SITE(95157), t140175, uint32_t(1)); }); }), NM(89), SITE(95158));
}
// saltworks 65808
Value w10399(const Call& c) { Globals& G = *now_; (void)c;     Value K_64322 = c[0]; Value i_64323 = c[1]; Value T4_64324 = c[2]; 
Value P14_64325 = ({ const Value t140606[] = {K_64322, T4_64324, made(SHAPE(1274), {({ const Value t140607 = K_64322; ({ const Value t140608[] = {Value(0.8), get(T4_64324, NM(235), SITE(95415))}; invoke(t140607, NM(30), SITE(95416), t140608, uint32_t(2)); }); }), Value((less(({ const Value t140609 = T4_64324; ({ const Value t140610[] = {Value(1.0)}; invoke(t140609, NM(126), SITE(95417), t140610, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t140606, uint32_t(3)); });
{ double e_64326 = 0.0;
for (; (e_64326 < 5.0); (e_64326 = (e_64326 + 1.0))) {
(void)({ const Value t140612 = P14_64325; ({ const Value t140613[] = {listed({listed({Value(((-96.0) + (e_64326 * 34.0))), Value((-5.0))}), listed({Value(((-92.0) + (e_64326 * 34.0))), Value((-1.8))}), listed({Value(((-62.0) + (e_64326 * 34.0))), Value((-1.8))}), listed({Value(((-64.0) + (e_64326 * 34.0))), Value((-5.0))})}), ({ const Value t140614 = K_64322; ({ const Value t140615[] = {({ Value t140616 = listed({listed({Value(214.0), Value(150.0), Value(146.0)}), listed({Value(186.0), Value(196.0), Value(190.0)}), listed({Value(206.0), Value(172.0), Value(138.0)}), listed({Value(150.0), Value(180.0), Value(184.0)}), listed({Value(220.0), Value(166.0), Value(160.0)})}); element(t140616, e_64326); }), listed({Value(214.0), Value(220.0), Value(224.0)}), Value(0.2)}; invoke(t140614, NM(234), SITE(95418), t140615, uint32_t(3)); }); }), Value(false)}; invoke(t140612, NM(245), SITE(95419), t140613, uint32_t(3)); }); });
} }
for (Walk t140617(listed({listed({Value((-58.0)), Value(13.0)}), listed({Value((-30.0)), Value(17.0)}), listed({Value(0.0), Value(15.0)}), listed({Value(27.0), Value(11.0)})})); t140617.next();) { const Value t140618 = listOf(t140617.now()); Value a2_64327 = element(t140618, 0.0); Value h4_64328 = element(t140618, 1.0);
{
(void)({ const Value t140619 = P14_64325; ({ const Value t140620[] = {listed({listed({Value((num(a2_64327) - (num(h4_64328) * 1.45))), Value((-1.0))}), listed({Value((num(a2_64327) - (num(h4_64328) * 0.3))), Value((num(h4_64328) * 0.86))}), listed({a2_64327, h4_64328}), listed({add(a2_64327, Value((num(h4_64328) * 0.34))), Value((num(h4_64328) * 0.84))}), listed({add(a2_64327, Value((num(h4_64328) * 1.45))), Value((-1.0))})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t140619, NM(245), SITE(95420), t140620, uint32_t(2)); }); });
(void)({ const Value t140621 = P14_64325; ({ const Value t140622[] = {listed({listed({a2_64327, h4_64328}), listed({add(a2_64327, Value((num(h4_64328) * 0.34))), Value((num(h4_64328) * 0.84))}), listed({add(a2_64327, Value((num(h4_64328) * 1.45))), Value((-1.0))}), listed({add(a2_64327, Value((num(h4_64328) * 0.3))), Value((-1.0))})}), Value(0.12)}; invoke(t140621, NM(250), SITE(95421), t140622, uint32_t(2)); }); });
}
}
(void)({ const Value t140623 = P14_64325; ({ const Value t140624[] = {listed({listed({Value((-64.0)), Value(1.0)}), listed({Value(2.0), Value(20.0)}), listed({Value(58.0), Value(20.0)})}), listed({listed({Value((-62.0)), Value((-1.0))}), listed({Value(4.0), Value(18.4)}), listed({Value(58.0), Value(18.4)})}), Value(16.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t140623, NM(256), SITE(95422), t140624, uint32_t(5)); }); });
for (Walk t140625(listed({Value((-28.0)), Value(4.0), Value(34.0)})); t140625.next();) { Value a2_64329 = t140625.now();
(void)({ const Value t140626 = P14_64325; ({ const Value t140627[] = {listed({listed({listed({Value((num(a2_64329) - 2.0)), Value(0.0)}), listed({a2_64329, Value((less(a2_64329, Value((-20.0)), 0) ? 10.0 : 18.4))}), listed({add(a2_64329, Value(2.0)), Value(0.0)})})}), get(P14_64325, NM(239), SITE(95423)), Value(1.0)}; invoke(t140626, NM(246), SITE(95424), t140627, uint32_t(3)); }); });
}
(void)({ const Value t140628[] = {P14_64325, Value(54.0), Value((-1.0)), Value(26.0), Value(15.0), listed({Value(176.0), Value(168.0), Value(156.0)}), listed({Value(146.0), Value(102.0), Value(80.0)})}; call(G.shed_2058, undefined, t140628, uint32_t(7)); });
(void)({ const Value t140629 = P14_64325; ({ const Value t140630[] = {Value(58.0), Value(8.0), Value(4.0), Value(1.0), Value(5.4), Value(0.0), Value(2.6), Value(2.4), get(i_64323, NM(106), SITE(95425)), made(SHAPE(432), {Value(0.8)})}; invoke(t140629, NM(254), SITE(95426), t140630, uint32_t(10)); }); });
(void)({ const Value t140631 = P14_64325; ({ const Value t140632[] = {Value(84.0), Value((-1.0)), Value(7.0), Value(19.0), listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t140631, NM(255), SITE(95427), t140632, uint32_t(5)); }); });
(void)({ const Value t140633 = P14_64325; ({ const Value t140634[] = {Value((-14.0)), Value(0.0), Value(6.4), Value(2.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t140633, NM(82), SITE(95428), t140634, uint32_t(5)); }); });
(void)({ const Value t140635 = P14_64325; ({ const Value t140636[] = {Value((-8.4)), Value(0.5), Value(2.6), Value(1.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t140635, NM(82), SITE(95429), t140636, uint32_t(5)); }); });
for (Walk t140637(listed({Value((-12.6)), Value((-8.6))})); t140637.next();) { Value a2_64330 = t140637.now();
(void)({ const Value t140638 = P14_64325; ({ const Value t140639[] = {a2_64330, Value(0.8), Value(1.0), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t140638, NM(231), SITE(95430), t140639, uint32_t(4)); }); });
}
return undefined;
}
// digsite 66975
Value w10504(const Call& c) { Globals& G = *now_; (void)c;     Value K_65022 = c[0]; Value i_65023 = c[1]; Value T4_65024 = c[2]; 
Value P14_65025 = ({ const Value t142683[] = {K_65022, T4_65024, made(SHAPE(183), {Value((less(({ const Value t142684 = T4_65024; ({ const Value t142685[] = {Value(1.0)}; invoke(t142684, NM(126), SITE(96644), t142685, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t142683, uint32_t(3)); });
(void)({ const Value t142686 = P14_65025; ({ const Value t142687[] = {listed({listed({Value((-22.0)), Value((-2.0))}), listed({Value((-14.0)), Value(3.0)}), listed({Value((-4.0)), Value(5.0)}), listed({Value(10.0), Value(3.6)}), listed({Value(22.0), Value((-2.0))})}), ({ const Value t142688 = K_65022; ({ const Value t142689[] = {listed({Value(196.0), Value(168.0), Value(150.0)}), Value(0.6)}; invoke(t142688, NM(281), SITE(96645), t142689, uint32_t(2)); }); })}; invoke(t142686, NM(245), SITE(96646), t142687, uint32_t(2)); }); });
(void)({ const Value t142690 = P14_65025; ({ const Value t142691[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-8.0)), Value(2.4)}), listed({Value(6.0), Value(2.4)}), listed({Value(9.0), Value((-1.0))})}), listed({Value(166.0), Value(132.0), Value(116.0)}), Value(false)}; invoke(t142690, NM(245), SITE(96647), t142691, uint32_t(3)); }); });
(void)({ const Value t142692 = P14_65025; ({ const Value t142693[] = {listed({listed({listed({Value((-9.4)), Value(0.0)}), listed({Value(8.4), Value(0.0)})}), listed({listed({Value((-8.6)), Value(1.4)}), listed({Value(7.0), Value(1.4)})}), listed({listed({Value((-5.0)), Value((-1.0))}), listed({Value((-4.0)), Value(2.4)})}), listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value(5.0), Value((-1.0))}), listed({Value(4.0), Value(2.4)})})}), listed({Value(236.0), Value(226.0), Value(200.0)}), Value(0.8)}; invoke(t142692, NM(246), SITE(96648), t142693, uint32_t(3)); }); });
(void)({ const Value t142694 = P14_65025; ({ const Value t142695[] = {listed({listed({listed({Value((-3.4)), Value(0.7)}), listed({Value(2.8), Value(0.9)})})}), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(Jmax(2.0, (0.5 * num(get(P14_65025, NM(235), SITE(96649))))))}; invoke(t142694, NM(246), SITE(96650), t142695, uint32_t(3)); }); });
for (Walk t142696(listed({listed({Value((-3.5)), Value(0.6)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.9), Value(0.7)}), listed({Value(2.9), Value(1.1)})})); t142696.next();) { const Value t142697 = listOf(t142696.now()); Value a2_65026 = element(t142697, 0.0); Value b_65027 = element(t142697, 1.0);
(void)({ const Value t142698 = P14_65025; ({ const Value t142699[] = {a2_65026, b_65027, Value(0.34), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(false)}; invoke(t142698, NM(231), SITE(96651), t142699, uint32_t(5)); }); });
}
(void)({ const Value t142700 = P14_65025; ({ const Value t142701[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-11.0)), Value(5.4)})}), listed({listed({Value(10.0), Value((-1.0))}), listed({Value(10.0), Value(5.4)})})}), get(P14_65025, NM(239), SITE(96652)), Value(1.2)}; invoke(t142700, NM(246), SITE(96653), t142701, uint32_t(3)); }); });
(void)({ const Value t142702 = P14_65025; ({ const Value t142703[] = {listed({listed({Value((-12.4)), Value(5.2)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(11.6), Value(5.2)}), listed({Value((-1.0)), Value(6.2)})}), listed({Value(226.0), Value(218.0), Value(196.0)})}; invoke(t142702, NM(245), SITE(96654), t142703, uint32_t(2)); }); });
(void)({ const Value t142704 = P14_65025; ({ const Value t142705[] = {listed({listed({Value(14.0), Value(0.0)}), listed({Value(15.8), Value(2.4)}), listed({Value(18.0), Value(0.0)})}), listed({Value(92.0), Value(130.0), Value(140.0)})}; invoke(t142704, NM(245), SITE(96655), t142705, uint32_t(2)); }); });
(void)({ const Value t142706[] = {K_65022, i_65023, Value((num(get(i_65023, NM(108), SITE(96656))) - 1.0)), listed({listed({Value((-22.0)), TX(1284), TX(7509)}), listed({Value(21.0), TX(2056), element(G.PAINT_2052, 5.0), Value((-1.0))})})}; call(G.cars2_2049, undefined, t142706, uint32_t(4)); });
(void)({ const Value t142707[] = {K_65022, i_65023, Value((num(get(i_65023, NM(108), SITE(96657))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(1291), {TX(625), Value(1.0), Value(2.0), TX(6625)})}), listed({Value(5.0), made(SHAPE(1291), {TX(625), Value((-1.0)), Value(2.0), TX(6625)})}), listed({Value(13.0), made(SHAPE(4), {TX(59), Value((-1.0))})})})}; call(G.people3_2048, undefined, t142707, uint32_t(4)); });
return undefined;
}
// pumpWheel 70877
Value w10945(const Call& c) { Globals& G = *now_; (void)c;     Value K_67288 = c[0]; Value P14_67289 = c[1]; Value mat5_67290 = c[2]; Value x_67291 = c[3]; Value t147976 = c[4]; if (t147976.undef()) t147976 = Value(8.4); Value h4_67292 = t147976; 
Value steel_67293 = ({ const Value t147977[] = {listed({Value(146.0), Value(148.0), Value(144.0)})}; call(mat5_67290, undefined, t147977, uint32_t(1)); });
(void)({ const Value t147978 = P14_67289; ({ const Value t147979[] = {listed({listed({listed({Value((num(x_67291) - 1.2)), Value(0.0)}), listed({x_67291, h4_67292})}), listed({listed({add(x_67291, Value(1.2)), Value(0.0)}), listed({x_67291, h4_67292})}), listed({listed({Value((num(x_67291) - 0.85)), Value((num(h4_67292) * 0.3))}), listed({add(x_67291, Value(0.85)), Value((num(h4_67292) * 0.3))})}), listed({listed({Value((num(x_67291) - 0.55)), Value((num(h4_67292) * 0.56))}), listed({add(x_67291, Value(0.55)), Value((num(h4_67292) * 0.56))})}), listed({listed({Value((num(x_67291) - 1.15)), Value(0.1)}), listed({add(x_67291, Value(0.8)), Value((num(h4_67292) * 0.3))})}), listed({listed({add(x_67291, Value(0.85)), Value((num(h4_67292) * 0.3))}), listed({Value((num(x_67291) - 0.55)), Value((num(h4_67292) * 0.56))})})}), steel_67293, Value(Jmax(1.0, (0.11 * num(get(P14_67289, NM(235), SITE(99831))))))}; invoke(t147978, NM(246), SITE(99832), t147979, uint32_t(3)); }); });
(void)({ const Value t147980 = P14_67289; ({ const Value t147981[] = {listed({listed({Value((num(x_67291) - 1.2)), add(h4_67292, Value(0.1))}), listed({Value((num(x_67291) - 3.1)), add(h4_67292, Value(0.8))}), listed({Value((num(x_67291) - 3.1)), Value((num(h4_67292) - 0.5))})}), steel_67293}; invoke(t147980, NM(245), SITE(99833), t147981, uint32_t(2)); }); });
(void)({ const Value t147982[] = {K_67288, P14_67289, x_67291, add(h4_67292, Value(0.1)), Value(1.7), Value(14.0), steel_67293}; call(G.wheel4_2183, undefined, t147982, uint32_t(7)); });
return undefined;
}
// ripple 70915
Value w10949(const Call& c) { Globals& G = *now_; (void)c;     Value K_67330 = c[0]; Value x_67331 = c[1]; Value y_67332 = c[2]; Value w_67333 = c[3]; Value t148057 = c[4]; if (t148057.undef()) t148057 = Value(3.0); Value n3_67334 = t148057; 
const Value t148058 = K_67330; needObject(t148058); Value c2_67335 = get(t148058, NM(128), SITE(99883));
(void)({ const Value t148061 = ({ const Value t148059 = K_67330; ({ const Value t148060[] = {G.WHITE10_2149, Value((0.35 * (0.3 + (0.7 * num(get(get(K_67330, NM(171), SITE(99884)), NM(263), SITE(99885)))))))}; invoke(t148059, NM(233), SITE(99886), t148060, uint32_t(2)); }); }); set(c2_67335, NM(158), t148061, SITE(99887)); t148061; });
(void)({ const double t148062 = 0.8; set(c2_67335, NM(162), Value(t148062), SITE(99888)); t148062; });
(void)({ const Value t148063 = c2_67335; invoke(t148063, NM(159), SITE(99889), nullptr, uint32_t(0)); });
{ double e_67336 = 0.0;
for (; less(Value(e_67336), n3_67334, 0); (e_67336 = (e_67336 + 1.0))) {
{
Value u_67337 = ({ Value t148065 = get(K_67330, NM(123), SITE(99890)); f58(t148065, 0.3, e_67336, n3_67334, undefined); });
(void)({ const Value t148066 = c2_67335; ({ const Value t148067[] = {Value((num(x_67331) - (num(w_67333) * num(add(Value(0.6), u_67337))))), add(y_67332, Value((num(u_67337) * 3.0)))}; invoke(t148066, NM(166), SITE(99891), t148067, uint32_t(2)); }); });
(void)({ const Value t148068 = c2_67335; ({ const Value t148069[] = {add(x_67331, Value((num(w_67333) * num(add(Value(0.6), u_67337))))), add(y_67332, Value((num(u_67337) * 3.0)))}; invoke(t148068, NM(165), SITE(99892), t148069, uint32_t(2)); }); });
}
} }
(void)({ const Value t148070 = c2_67335; invoke(t148070, NM(163), SITE(99893), nullptr, uint32_t(0)); });
return undefined;
}
// function 71258
Value w10994(const Call& c) { Globals& G = *now_; (void)c;   const Value i_67554 = c.fn->held_()[0]; const Value K_67553 = c.fn->held_()[1]; const Value y_67556 = c.fn->held_()[2]; const Value T4_67555 = c.fn->held_()[3]; const Value P14_67557 = c.fn->held_()[4];   
{ double j_67560 = 0.0;
for (; (j_67560 < 4.0); (j_67560 = (j_67560 + 1.0))) {
{
Value X_67561 = ({ Value t148842 = get(i_67554, NM(77), SITE(100436)); add(t148842, ({ Value t148841 = listed({Value((-10.0)), Value((-4.6)), Value(1.6), Value(9.0)}); element(t148841, j_67560); })); }); Value k_67562 = ((j_67560 == 1.0) ? TX(1151) : TX(1041));
(void)({ const Value t148843 = K_67553; ({ const Value t148844[] = {k_67562, X_67561, get(i_67554, NM(108), SITE(100437)), made(SHAPE(1756), {Value((truthy(double(i32(j_67560) & i32(1.0))) ? (-1.0) : 1.0)), add(y_67556, Value(({ double t148845 = (equal(k_67562, TX(1041)) ? 0.7 : 0.3); (t148845 * num(get(T4_67555, NM(235), SITE(100438)))); }))), ({ Value t148846 = get(K_67553, NM(123), SITE(100439)); add(t148846, Value(j_67560)); }), Value(((j_67560 == 3.0) ? 0.8 : 0.0)), Value(0.5)})}; invoke(t148843, NM(946), SITE(100440), t148844, uint32_t(4)); }); });
(void)({ const Value t148847[] = {K_67553, ({ const Value t148848 = K_67553; ({ const Value t148849[] = {X_67561, get(i_67554, NM(108), SITE(100441))}; invoke(t148848, NM(296), SITE(100442), t148849, uint32_t(2)); }); }), add(y_67556, Value(2.0)), Value((3.0 * num(get(T4_67555, NM(235), SITE(100443))))), Value(2.0)}; call(G.ripple_2188, undefined, t148847, uint32_t(5)); });
}
} }
double s2_67559 = Jmod((num(get(K_67553, NM(123), SITE(100444))) * 0.3), 3.0);
if ((s2_67559 < 1.0)) {
{
(void)({ Value t148853 = get(K_67553, NM(128), SITE(100446)); ({ const Value t148852 = ({ const Value t148850 = K_67553; ({ const Value t148851[] = {G.WHITE10_2149, Value((0.5 * (1.0 - s2_67559)))}; invoke(t148850, NM(233), SITE(100445), t148851, uint32_t(2)); }); }); set(t148853, NM(25), t148852, SITE(100447)); t148852; }); });
{ double e_67563 = 0.0;
for (; (e_67563 < 12.0); (e_67563 = (e_67563 + 1.0))) {
{
(void)({ const Value t148855 = get(K_67553, NM(128), SITE(100448)); invoke(t148855, NM(159), SITE(100449), nullptr, uint32_t(0)); });
(void)({ const Value t148856 = get(K_67553, NM(128), SITE(100450)); ({ const Value t148857[] = {({ const Value t148858 = P14_67557; ({ const Value t148859[] = {Value(((-7.5) + ((1.0 + (5.0 * num(({ const Value t148860[] = {get(i_67554, NM(106), SITE(100451)), Value((40.0 + e_67563))}; call(G.hash_226, undefined, t148860, uint32_t(2)); })))) * s2_67559)))}; invoke(t148858, NM(83), SITE(100452), t148859, uint32_t(1)); }); }), ({ const Value t148861 = P14_67557; ({ const Value t148862[] = {Value((((0.9 + (5.0 * s2_67559)) - ((4.6 * s2_67559) * s2_67559)) + (0.9 * num(({ const Value t148863[] = {get(i_67554, NM(106), SITE(100453)), Value((60.0 + e_67563))}; call(G.hash_226, undefined, t148863, uint32_t(2)); })))))}; invoke(t148861, NM(241), SITE(100454), t148862, uint32_t(1)); }); }), Value(((0.1 * num(get(T4_67555, NM(235), SITE(100455)))) + 0.4)), Value(0.0), Value(G.TAU37_2148)}; invoke(t148856, NM(175), SITE(100456), t148857, uint32_t(5)); }); });
(void)({ const Value t148864 = get(K_67553, NM(128), SITE(100457)); invoke(t148864, NM(161), SITE(100458), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t148874 = get(K_67553, NM(128), SITE(100468)); ({ const Value t148873 = ({ const Value t148865 = K_67553; ({ const Value t148866[] = {({ const Value t148867 = K_67553; ({ const Value t148868[] = {({ const Value t148869 = K_67553; ({ const Value t148870[] = {get(get(K_67553, NM(171), SITE(100459)), NM(13), SITE(100460)), get(get(K_67553, NM(171), SITE(100461)), NM(274), SITE(100462)), Value(0.6)}; invoke(t148869, NM(234), SITE(100463), t148870, uint32_t(3)); }); }), ({ const Value t148871 = get(K_67553, NM(171), SITE(100464)); ({ const Value t148872[] = {listed({Value(104.0), Value(102.0), Value(76.0)})}; invoke(t148871, NM(267), SITE(100465), t148872, uint32_t(1)); }); }), Value(0.5)}; invoke(t148867, NM(234), SITE(100466), t148868, uint32_t(3)); }); })}; invoke(t148865, NM(233), SITE(100467), t148866, uint32_t(1)); }); }); set(t148874, NM(25), t148873, SITE(100469)); t148873; }); });
(void)({ const Value t148875 = get(K_67553, NM(128), SITE(100470)); invoke(t148875, NM(159), SITE(100471), nullptr, uint32_t(0)); });
(void)({ const Value t148876 = get(K_67553, NM(128), SITE(100472)); ({ const Value t148877[] = {({ const Value t148878 = P14_67557; ({ const Value t148879[] = {Value(0.0)}; invoke(t148878, NM(83), SITE(100473), t148879, uint32_t(1)); }); }), add(y_67556, Value((0.5 * num(get(T4_67555, NM(235), SITE(100474)))))), Value((17.0 * num(get(T4_67555, NM(235), SITE(100475))))), Value((0.75 * num(get(T4_67555, NM(235), SITE(100476))))), Value(0.0), Value(0.0), Value(G.TAU37_2148)}; invoke(t148876, NM(160), SITE(100477), t148877, uint32_t(7)); }); });
(void)({ const Value t148880 = get(K_67553, NM(128), SITE(100478)); invoke(t148880, NM(161), SITE(100479), nullptr, uint32_t(0)); });
return undefined;
}
// function 71517
Value w11014(const Call& c) { (void)c;   const Value K_67695 = c.fn->held_()[0]; const Value i_67696 = c.fn->held_()[1];   
{ double j_67715 = 0.0;
for (; (j_67715 < 3.0); (j_67715 = (j_67715 + 1.0))) {
(void)({ const Value t149350 = K_67695; ({ const Value t149351[] = {({ Value t149352 = add(get(i_67696, NM(77), SITE(100793)), Value(6.0)); add(t149352, Value((j_67715 * 1.6))); }), Value((num(get(i_67696, NM(108), SITE(100794))) - 1.0)), ({ Obj* t149353 = object(4); copyInto(t149353, ({ const Value t149354 = K_67695; ({ const Value t149355[] = {Value(Jmod(num(({ Value t149356 = get(i_67696, NM(106), SITE(100795)); add(t149356, Value(j_67715)); })), 41.0))}; invoke(t149354, NM(353), SITE(100796), t149355, uint32_t(1)); }); })); t149353->put(NM(57), (truthy(j_67715) ? ({ 0.0; undefined; }) : TX(624))); t149353->put(NM(143), Value(2.0)); t149353->put(NM(144), TX(8008)); Value{t149353}; })}; invoke(t149350, NM(125), SITE(100797), t149351, uint32_t(3)); }); });
} }
return undefined;
}
// function 71586
Value w11021(const Call& c) { (void)c;     Value a2_67762 = c[0]; 
return listed({listed({a2_67762, Value(0.4)}), listed({add(a2_67762, Value(0.4)), Value(4.6)})});
}
// board5 72207
Value w11066(const Call& c) { (void)c;     Value S37_67933 = c[0]; Value x_67934 = c[1]; Value w_67935 = c[2]; Value t149973 = c[3]; if (t149973.undef()) t149973 = Value(0.68); Value h4_67936 = t149973; Value col_67937 = c[4]; 
const Value t149974 = S37_67933; needObject(t149974); Value P14_67938 = get(t149974, NM(633), SITE(101190));
(void)({ const Value t149975 = P14_67938; ({ const Value t149976[] = {Value((num(x_67934) - (num(w_67935) / 2.0))), Value((num(h4_67936) - 0.09)), w_67935, Value(0.11), (truthy(col_67937) ? ({ const Value t149977 = S37_67933; ({ const Value t149978[] = {col_67937}; invoke(t149977, NM(240), SITE(101191), t149978, uint32_t(1)); }); }) : get(S37_67933, NM(621), SITE(101192)))}; invoke(t149975, NM(82), SITE(101193), t149976, uint32_t(5)); }); });
(void)({ const Value t149979 = P14_67938; ({ const Value t149980[] = {listed({listed({listed({Value(((num(x_67934) - (num(w_67935) / 2.0)) + 0.12)), Value(0.0)}), listed({Value(((num(x_67934) - (num(w_67935) / 2.0)) + 0.12)), Value((num(h4_67936) - 0.08))})}), listed({listed({Value((num(add(x_67934, Value((num(w_67935) / 2.0)))) - 0.12)), Value(0.0)}), listed({Value((num(add(x_67934, Value((num(w_67935) / 2.0)))) - 0.12)), Value((num(h4_67936) - 0.08))})})}), get(S37_67933, NM(621), SITE(101194)), get(S37_67933, NM(546), SITE(101195))}; invoke(t149979, NM(246), SITE(101196), t149980, uint32_t(3)); }); });
return undefined;
}
// function 72286
Value w11072(const Call& c) { (void)c;   const Value S37_67946 = c.fn->held_()[0];  Value x_67948 = c[0]; Value e_67949 = c[1]; 
if (less(({ const Value t150002 = S37_67946; ({ const Value t150003[] = {add(Value(80.0), e_67949)}; invoke(t150002, NM(126), SITE(101208), t150003, uint32_t(1)); }); }), Value(0.68), 1)) {
return undefined;
}
double d_67950 = (less(({ const Value t150004 = S37_67946; ({ const Value t150005[] = {add(Value(84.0), e_67949)}; invoke(t150004, NM(126), SITE(101209), t150005, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_67951 = ({ const Value t150006 = S37_67946; ({ const Value t150007[] = {add(Value(88.0), e_67949)}; invoke(t150006, NM(126), SITE(101210), t150007, uint32_t(1)); }); });
if (less(w_67951, Value(0.5), 0)) {
(void)({ Value t150009 = get(S37_67946, NM(988), SITE(101211)); Value t150010 = add(get(S37_67946, NM(83), SITE(101212)), x_67948); double t150011 = ({ double t150008 = (num(get(S37_67946, NM(108), SITE(101213))) - 1.0); (t150008 - (0.3 * num(e_67949))); }); Value t150012 = add(Value((num(get(S37_67946, NM(110), SITE(101214))) * 5.0)), e_67949); f2612(t150009, t150010, Value(t150011), t150012, made(SHAPE(4), {TX(61), Value(d_67950)})); });
} else {
(void)({ const Value t150013 = S37_67946; ({ const Value t150014[] = {x_67948, made(SHAPE(1762), {Value((1.0 + (0.3 * num(e_67949)))), Value(d_67950), Value((less(w_67951, Value(0.93), 1) ? 0.66 : 1.0)), (less(w_67951, Value(0.8), 1) ? TX(59) : TX(61))}), add(Value(9.0), e_67949)}; invoke(t150013, NM(125), SITE(101215), t150014, uint32_t(3)); }); });
}
return undefined;
}
// function 72352
Value w11084(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_67979 = c.fn->held_()[0];   
(void)f2678(S37_67979, 0.0, 2.22, 3.8, 6.0, G.KITENGE_2217, 0.86);
(void)f2678(S37_67979, 0.0, 1.28, 3.8, 7.0, ({ const Value t150114 = ({ const Value t150113 = G.KITENGE_2217; invoke(t150113, NM(211), SITE(101264), nullptr, uint32_t(0)); }); invoke(t150114, NM(201), SITE(101265), nullptr, uint32_t(0)); }), 0.8);
return undefined;
}
// function 72440
Value w11097(const Call& c) { (void)c;     Value v_68029 = c[0]; 
return Value((num(v_68029) * 0.8));
}
// pots 72494
Value w11105(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68048 = c[0]; 
const Value t150354 = S37_68048; needObject(t150354); Value P14_68049 = get(t150354, NM(633), SITE(101425)); Value mat5_68050 = get(t150354, NM(240), SITE(101426)); Value r_68051 = get(t150354, NM(126), SITE(101427));
{ double e_68057 = 0.0;
for (; (e_68057 < 5.0); (e_68057 = (e_68057 + 1.0))) {
(void)({ double t150358 = ((-1.9) + (e_68057 * 0.84)); f11106(t150358, 0.0, 0.78, ({ Value t150357 = listed({listed({Value(176.0), Value(104.0), Value(72.0)}), listed({Value(150.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(128.0), Value(88.0)})}); element(t150357, Jmod(num(({ double t150356 = e_68057; add(Value(t150356), get(S37_68048, NM(110), SITE(101428))); })), 3.0)); }), P14_68049, mat5_68050); });
} }
{ double e_68058 = 0.0;
for (; (e_68058 < 3.0); (e_68058 = (e_68058 + 1.0))) {
(void)({ double t150361 = ((-1.3) + (e_68058 * 0.92)); f11106(t150361, 0.7, 0.62, ({ Value t150360 = listed({listed({Value(196.0), Value(128.0), Value(88.0)}), listed({Value(70.0), Value(58.0), Value(54.0)}), listed({Value(176.0), Value(104.0), Value(72.0)})}); element(t150360, e_68058); }), P14_68049, mat5_68050); });
} }
(void)({ const Value t150362 = S37_68048; ({ const Value t150363[] = {Value(function(w11107, "", 0, {P14_68049, mat5_68050}, 2))}; invoke(t150362, NM(1034), SITE(101429), t150363, uint32_t(1)); }); });
(void)({ const Value t150364[] = {S37_68048, Value(1.3)}; call(G.seller_2218, undefined, t150364, uint32_t(2)); });
(void)({ const Value t150365[] = {S37_68048, listed({Value((-2.7))})}; call(G.buyers_2219, undefined, t150365, uint32_t(2)); });
if (less(({ const Value t150366[] = {Value(4.0)}; call(r_68051, undefined, t150366, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t150367[] = {S37_68048, Value(0.8), ({ const Value t150368 = S37_68048; ({ const Value t150369[] = {G.CLOTHS_2204, Value(2.0)}; invoke(t150368, NM(919), SITE(101430), t150369, uint32_t(2)); }); })}; call(G.sunshade_6264, undefined, t150367, uint32_t(3)); });
}
return undefined;
}
// function 72629
Value w11123(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_68108 = c.fn->held_()[0]; const Value r_68111 = c.fn->held_()[1]; const Value P14_68109 = c.fn->held_()[2]; const Value mat5_68110 = c.fn->held_()[3];   
(void)f2674(S37_68108, (-1.0), 0.67, 1.0, 0.44, G.MANGO_2213, 5.0, MISSING);
if (less(({ const Value t150555[] = {Value(3.0)}; call(r_68111, undefined, t150555, uint32_t(1)); }), Value(0.5), 0)) {
{ double e_68112 = 0.0;
for (; (e_68112 < 4.0); (e_68112 = (e_68112 + 1.0))) {
{
(void)({ const Value t150557 = P14_68109; ({ const Value t150558[] = {listed({listed({Value((0.02 + (e_68112 * 0.4))), Value(0.67)}), listed({Value(((-0.05) + (e_68112 * 0.4))), Value(0.84)}), listed({Value((0.02 + (e_68112 * 0.4))), Value(1.04)}), listed({Value((0.22 + (e_68112 * 0.4))), Value(1.04)}), listed({Value((0.29 + (e_68112 * 0.4))), Value(0.84)}), listed({Value((0.22 + (e_68112 * 0.4))), Value(0.67)})}), ({ const Value t150559[] = {listed({Value(206.0), Value(146.0), Value(62.0)})}; call(mat5_68110, undefined, t150559, uint32_t(1)); })}; invoke(t150557, NM(245), SITE(101525), t150558, uint32_t(2)); }); });
(void)({ const Value t150560[] = {S37_68108, Value((0.12 + (e_68112 * 0.4))), Value(1.02)}; call(G.tuft2_2220, undefined, t150560, uint32_t(3)); });
}
} }
} else {
(void)f2674(S37_68108, 0.7, 0.67, 1.5, 0.4, listed({Value(104.0), Value(140.0), Value(76.0)}), 3.0, 8.0);
}
{ double e_68113 = 0.0;
for (; (e_68113 < 4.0); (e_68113 = (e_68113 + 1.0))) {
(void)({ const Value t150562 = P14_68109; ({ const Value t150563[] = {listed({listed({Value(((-1.5) + (e_68113 * 0.84))), Value(0.02)}), listed({Value(((-1.6) + (e_68113 * 0.84))), Value(0.22)}), listed({Value(((-1.42) + (e_68113 * 0.84))), Value(0.42)}), listed({Value(((-1.06) + (e_68113 * 0.84))), Value(0.42)}), listed({Value(((-0.88) + (e_68113 * 0.84))), Value(0.22)}), listed({Value(((-1.0) + (e_68113 * 0.84))), Value(0.02)})}), ({ const Value t150564[] = {({ Value t150565 = listed({listed({Value(109.0), Value(130.0), Value(82.0)}), listed({Value(134.0), Value(155.0), Value(101.0)})}); element(t150565, double(i32(e_68113) & i32(1.0))); })}; call(mat5_68110, undefined, t150564, uint32_t(1)); })}; invoke(t150562, NM(245), SITE(101526), t150563, uint32_t(2)); }); });
} }
return undefined;
}
// near6 72798
Value w11139(const Call& c) { (void)c;     Value K_68162 = c[0]; 
return Value(function(w11140, "", 1, {K_68162}, 2));
}
// add3 73097
Value w11188(const Call& c) { Globals& G = *now_; (void)c;     Value name_68393 = c[0]; Value q2_68394 = c[1]; 
for (Walk t151110(listed({TX(572), TX(6648), TX(1356), TX(3343), TX(2212), TX(6649), TX(6650)})); t151110.next();) { Value k_68395 = t151110.now();
if (equal(Value(kindOf(element(q2_68394, k_68395))), TX(100))) {
(void)({ const Value t151112 = ({ const Value t151111[] = {element(q2_68394, k_68395)}; call(G.P26_2234, undefined, t151111, uint32_t(1)); }); put(q2_68394, k_68395, t151112); t151112; });
}
}
(void)({ const Value t151114 = G.CARS_725; const Value t151115 = name_68393; Value t151113 = element(t151114, t151115); if (!truthy(t151113)) { t151113 = q2_68394; put(t151114, t151115, t151113); } t151113; });
return undefined;
}
// posthall 76299
Value w11349(const Call& c) { Globals& G = *now_; (void)c;     Value K_69727 = c[0]; Value i_69728 = c[1]; Value T4_69729 = c[2]; 
Value P14_69730 = ({ const Value t155013[] = {K_69727, i_69728, T4_69729}; call(G.PT_2314, undefined, t155013, uint32_t(3)); }); const Value t155014 = T4_69729; needObject(t155014); Value r_69731 = get(t155014, NM(126), SITE(104386)); Value wall4_69732 = ({ const Value t155015 = T4_69729; ({ const Value t155016[] = {({ Value t155018 = listed({listed({Value(222.0), Value(184.0), Value(100.0)}), listed({Value(214.0), Value(170.0), Value(112.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t155018, double(i32((num(({ const Value t155017[] = {Value(1.0)}; call(r_69731, undefined, t155017, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t155015, NM(240), SITE(104387), t155016, uint32_t(1)); }); }); Value pale2_69733 = ({ const Value t155019 = T4_69729; ({ const Value t155020[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t155019, NM(240), SITE(104388), t155020, uint32_t(1)); }); }); Value roof4_69734 = ({ const Value t155021 = T4_69729; ({ const Value t155022[] = {listed({Value(152.0), Value(88.0), Value(68.0)})}; invoke(t155021, NM(240), SITE(104389), t155022, uint32_t(1)); }); }); Value sh3_69735 = ({ const Value t155023 = T4_69729; ({ const Value t155024[] = {listed({Value(88.0), Value(118.0), Value(96.0)})}; invoke(t155023, NM(240), SITE(104390), t155024, uint32_t(1)); }); });
(void)({ const Value t155025 = P14_69730; ({ const Value t155026[] = {Value((-23.0)), Value(0.0), Value(46.0), Value(0.7), ({ const Value t155027 = T4_69729; ({ const Value t155028[] = {listed({Value(190.0), Value(184.0), Value(168.0)})}; invoke(t155027, NM(240), SITE(104391), t155028, uint32_t(1)); }); })}; invoke(t155025, NM(82), SITE(104392), t155026, uint32_t(5)); }); });
(void)({ const Value t155029 = P14_69730; ({ const Value t155030[] = {Value((-22.0)), Value(0.7), Value(44.0), Value(8.4), wall4_69732}; invoke(t155029, NM(82), SITE(104393), t155030, uint32_t(5)); }); });
(void)({ const Value t155031 = P14_69730; ({ const Value t155032[] = {Value((-6.0)), Value(0.7), Value(12.0), Value(11.0), wall4_69732}; invoke(t155031, NM(82), SITE(104394), t155032, uint32_t(5)); }); });
(void)({ const Value t155033 = P14_69730; ({ const Value t155034[] = {listed({listed({Value((-22.8)), Value(9.0)}), listed({Value((-20.0)), Value(12.2)}), listed({Value((-6.0)), Value(12.2)}), listed({Value((-6.0)), Value(9.0)})}), roof4_69734}; invoke(t155033, NM(245), SITE(104395), t155034, uint32_t(2)); }); });
(void)({ const Value t155035 = P14_69730; ({ const Value t155036[] = {listed({listed({Value(22.8), Value(9.0)}), listed({Value(20.0), Value(12.2)}), listed({Value(6.0), Value(12.2)}), listed({Value(6.0), Value(9.0)})}), roof4_69734}; invoke(t155035, NM(245), SITE(104396), t155036, uint32_t(2)); }); });
(void)({ const Value t155037 = P14_69730; ({ const Value t155038[] = {listed({listed({Value((-6.6)), Value(11.6)}), listed({Value((-5.0)), Value(11.8), Value((-4.4)), Value(13.8)}), listed({Value((-2.4)), Value(15.4), Value(0.0), Value(15.5)}), listed({Value(2.4), Value(15.4), Value(4.4), Value(13.8)}), listed({Value(5.0), Value(11.8), Value(6.6), Value(11.6)})}), wall4_69732}; invoke(t155037, NM(481), SITE(104397), t155038, uint32_t(2)); }); });
(void)({ const Value t155039 = P14_69730; ({ const Value t155040[] = {Value((-22.4)), Value(8.8), Value(44.8), Value(0.5), pale2_69733}; invoke(t155039, NM(82), SITE(104398), t155040, uint32_t(5)); }); });
(void)({ const Value t155041 = P14_69730; ({ const Value t155042[] = {Value((-22.2)), Value(4.7), Value(44.4), Value(0.35), pale2_69733, Value(false)}; invoke(t155041, NM(82), SITE(104399), t155042, uint32_t(6)); }); });

for (Walk t155043(listed({Value((-1.0)), Value(1.0)})); t155043.next();) { Value d_69743 = t155043.now();
{ double e_69744 = 0.0;
for (; (e_69744 < 5.0); (e_69744 = (e_69744 + 1.0))) {
{
(void)({ double t155047 = (num(d_69743) * (8.0 + (e_69744 * 3.0))); f11350(t155047, 1.6, 0.85, 2.6, ({ const Value t155045[] = {Value(({ double t155046 = (10.0 + e_69744); (t155046 + (less(d_69743, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_69731, undefined, t155045, uint32_t(1)); }), P14_69730, K_69727, sh3_69735, pale2_69733); });
(void)({ double t155050 = (num(d_69743) * (8.0 + (e_69744 * 3.0))); f11350(t155050, 5.5, 0.85, 2.7, ({ const Value t155048[] = {Value(({ double t155049 = (20.0 + e_69744); (t155049 + (less(d_69743, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_69731, undefined, t155048, uint32_t(1)); }), P14_69730, K_69727, sh3_69735, pale2_69733); });
}
} }
}
(void)({ const Value t155051 = P14_69730; ({ const Value t155052[] = {listed({listed({Value((-1.7)), Value(0.7)}), listed({Value((-1.7)), Value(3.6)}), listed({Value((-1.6)), Value(5.0), Value(0.0), Value(5.1)}), listed({Value(1.6), Value(5.0), Value(1.7), Value(3.6)}), listed({Value(1.7), Value(0.7)})}), ({ const Value t155053 = K_69727; ({ const Value t155054[] = {({ const Value t155055 = K_69727; ({ const Value t155056[] = {({ const Value t155057 = get(K_69727, NM(171), SITE(104400)); ({ const Value t155058[] = {listed({Value(62.0), Value(46.0), Value(38.0)})}; invoke(t155057, NM(267), SITE(104401), t155058, uint32_t(1)); }); }), G.WARM13_2309, Value((0.7 * num(get(get(K_69727, NM(171), SITE(104402)), NM(203), SITE(104403)))))}; invoke(t155055, NM(234), SITE(104404), t155056, uint32_t(3)); }); })}; invoke(t155053, NM(233), SITE(104405), t155054, uint32_t(1)); }); })}; invoke(t155051, NM(481), SITE(104406), t155052, uint32_t(2)); }); });
(void)f11350((-3.8), 6.0, 0.8, 2.8, ({ const Value t155059[] = {Value(31.0)}; call(r_69731, undefined, t155059, uint32_t(1)); }), P14_69730, K_69727, sh3_69735, pale2_69733);
(void)f11350(3.8, 6.0, 0.8, 2.8, ({ const Value t155060[] = {Value(32.0)}; call(r_69731, undefined, t155060, uint32_t(1)); }), P14_69730, K_69727, sh3_69735, pale2_69733);
(void)({ const Value t155061 = P14_69730; ({ const Value t155062[] = {Value(0.0), Value(9.3), Value(1.25), pale2_69733}; invoke(t155061, NM(231), SITE(104407), t155062, uint32_t(4)); }); });
double h4_69737 = Jmod(num(get(get(K_69727, NM(121), SITE(104408)), NM(122), SITE(104409))), 12.0);
(void)({ const Value t155063 = P14_69730; ({ const Value t155064[] = {listed({listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin(((h4_69737 / 6.0) * M_PI)) * 0.6)), Value((9.3 + (std::cos(((h4_69737 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin((Jmod(h4_69737, 1.0) * G.TAU40_2307)) * 0.95)), Value((9.3 + (std::cos((Jmod(h4_69737, 1.0) * G.TAU40_2307)) * 0.95)))})})}), get(T4_69729, NM(48), SITE(104410)), Value(1.1)}; invoke(t155063, NM(246), SITE(104411), t155064, uint32_t(3)); }); });
(void)({ const Value t155065[] = {K_69727, P14_69730, Value((-26.0)), Value(13.0), Value(3.0), ({ const Value t155066 = T4_69729; ({ const Value t155067[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t155066, NM(240), SITE(104412), t155067, uint32_t(1)); }); })}; call(G.plant4_2286, undefined, t155065, uint32_t(6)); });
(void)({ const Value t155068[] = {K_69727, P14_69730, Value(26.0), Value(11.0), Value(5.0), ({ const Value t155069 = T4_69729; ({ const Value t155070[] = {listed({Value(95.0), Value(114.0), Value(70.0)})}; invoke(t155069, NM(240), SITE(104413), t155070, uint32_t(1)); }); })}; call(G.plant4_2286, undefined, t155068, uint32_t(6)); });
if (less(get(get(K_69727, NM(171), SITE(104414)), NM(203), SITE(104415)), Value(0.01), 1)) {
(void)({ const Value t155071[] = {K_69727, P14_69730, ({ const Value t155072 = listed({Value((-18.0)), Value((-9.0)), Value(9.0), Value(18.0)}); ({ const Value t155073[] = {Value(function(w11351, "", 1, {}, 2))}; invoke(t155072, NM(16), SITE(104416), t155073, uint32_t(1)); }); }), G.WARM13_2309, Value(1.0), Value(3.0)}; call(G.lampRow_2292, undefined, t155071, uint32_t(6)); });
}
return undefined;
}
// greattemple 76489
Value w11368(const Call& c) { Globals& G = *now_; (void)c;     Value K_69877 = c[0]; Value i_69878 = c[1]; Value T4_69879 = c[2]; 
const Value t155498 = T4_69879; needObject(t155498); Value r_69880 = get(t155498, NM(126), SITE(104648)); Value P14_69881 = ({ const Value t155499[] = {K_69877, T4_69879}; call(G.P0_2312, undefined, t155499, uint32_t(2)); }); const Value t155500 = K_69877; needObject(t155500); Value L3_69882 = get(t155500, NM(171), SITE(104649)); Value w_69883 = ({ const Value t155501 = T4_69879; ({ const Value t155502[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t155501, NM(240), SITE(104650), t155502, uint32_t(1)); }); }); Value g_69884 = ({ const Value t155503 = T4_69879; ({ const Value t155504[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t155503, NM(240), SITE(104651), t155504, uint32_t(1)); }); }); Value dk_69885 = ({ const Value t155505[] = {K_69877, Value(0.5)}; call(G.shade5_2313, undefined, t155505, uint32_t(2)); }); double H6_69886 = (44.0 + (10.0 * num(({ const Value t155506[] = {Value(1.0)}; call(r_69880, undefined, t155506, uint32_t(1)); })))); double u_69887 = (H6_69886 / 52.0);
(void)({ const Value t155507 = P14_69881; ({ const Value t155508[] = {Value(((-46.0) * u_69887)), Value(0.0), Value((92.0 * u_69887)), Value(3.0), ({ const Value t155509 = T4_69879; ({ const Value t155510[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t155509, NM(240), SITE(104652), t155510, uint32_t(1)); }); })}; invoke(t155507, NM(82), SITE(104653), t155508, uint32_t(5)); }); });
{ double e_69889 = 0.0;
for (; (e_69889 < 12.0); (e_69889 = (e_69889 + 1.0))) {
(void)({ const Value t155512 = P14_69881; ({ const Value t155513[] = {Value((((-45.0) + (e_69889 * 8.2)) * u_69887)), Value(3.0), Value(1.0), Value(1.4), ({ const Value t155514 = T4_69879; ({ const Value t155515[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t155514, NM(240), SITE(104654), t155515, uint32_t(1)); }); }), Value(false)}; invoke(t155512, NM(82), SITE(104655), t155513, uint32_t(6)); }); });
} }
Value st4_69888 = listed({listed({Value(31.0), Value(0.0), Value(12.0)}), listed({Value(27.0), Value(12.0), Value(4.0)}), listed({Value(23.0), Value(16.0), Value(3.4)}), listed({Value(18.0), Value(19.4), Value(3.2)}), listed({Value(13.4), Value(22.6), Value(3.0)})});
for (Walk t155516(st4_69888); t155516.next();) { const Value t155517 = listOf(t155516.now()); Value a2_69890 = element(t155517, 0.0); Value y_69891 = element(t155517, 1.0); Value h4_69892 = element(t155517, 2.0);
{
(void)({ const Value t155518 = P14_69881; ({ const Value t155519[] = {Value(((-num(a2_69890)) * u_69887)), Value((num(y_69891) * u_69887)), Value(((2.0 * num(a2_69890)) * u_69887)), Value((num(h4_69892) * u_69887)), w_69883}; invoke(t155518, NM(82), SITE(104656), t155519, uint32_t(5)); }); });
(void)({ const Value t155520 = P14_69881; ({ const Value t155521[] = {listed({listed({listed({Value(((-num(a2_69890)) * u_69887)), Value((num(add(y_69891, h4_69892)) * u_69887))}), listed({Value((num(a2_69890) * u_69887)), Value((num(add(y_69891, h4_69892)) * u_69887))})})}), g_69884, Value(Jmax(1.0, (0.3 * num(get(T4_69879, NM(235), SITE(104657))))))}; invoke(t155520, NM(246), SITE(104658), t155521, uint32_t(3)); }); });
for (Walk t155522(listed({Value((-1.0)), Value(1.0)})); t155522.next();) { Value d_69893 = t155522.now();
(void)({ const Value t155523 = P14_69881; ({ const Value t155524[] = {listed({listed({Value(((num(d_69893) * num(a2_69890)) * u_69887)), Value((num(add(y_69891, h4_69892)) * u_69887))}), listed({Value(((num(d_69893) * (num(a2_69890) - 1.1)) * u_69887)), Value((num(add(add(y_69891, h4_69892), Value(3.4))) * u_69887))}), listed({Value(((num(d_69893) * (num(a2_69890) - 2.2)) * u_69887)), Value((num(add(y_69891, h4_69892)) * u_69887))})}), w_69883}; invoke(t155523, NM(245), SITE(104659), t155524, uint32_t(2)); }); });
}
}
}
for (Walk t155525(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t155525.next();) { Value a2_69894 = t155525.now();
{
(void)({ const Value t155526 = P14_69881; ({ const Value t155527[] = {listed({listed({Value(((num(a2_69894) - 5.0) * u_69887)), Value(0.0)}), listed({Value(((num(a2_69894) - 5.0) * u_69887)), Value((8.0 * u_69887))}), listed({Value((num(a2_69894) * u_69887)), Value(((truthy(a2_69894) ? 13.0 : 16.0) * u_69887))}), listed({Value((num(add(a2_69894, Value(5.0))) * u_69887)), Value((8.0 * u_69887))}), listed({Value((num(add(a2_69894, Value(5.0))) * u_69887)), Value(0.0)})}), w_69883}; invoke(t155526, NM(245), SITE(104660), t155527, uint32_t(2)); }); });
(void)({ const Value t155528 = P14_69881; ({ const Value t155529[] = {listed({listed({Value(((num(a2_69894) - 1.8) * u_69887)), Value(0.0)}), listed({Value(((num(a2_69894) - 1.8) * u_69887)), Value((4.4 * u_69887))}), listed({Value(((num(a2_69894) - 1.6) * u_69887)), Value((6.6 * u_69887)), Value((num(a2_69894) * u_69887)), Value((6.8 * u_69887))}), listed({Value((num(add(a2_69894, Value(1.6))) * u_69887)), Value((6.6 * u_69887)), Value((num(add(a2_69894, Value(1.8))) * u_69887)), Value((4.4 * u_69887))}), listed({Value((num(add(a2_69894, Value(1.8))) * u_69887)), Value(0.0)})}), dk_69885}; invoke(t155528, NM(481), SITE(104661), t155529, uint32_t(2)); }); });
}
}
(void)({ const Value t155530 = P14_69881; ({ const Value t155531[] = {listed({listed({Value(((-9.0) * u_69887)), Value((25.6 * u_69887))}), listed({Value(((-9.0) * u_69887)), Value((36.0 * u_69887)), Value(((-3.0) * u_69887)), Value((42.0 * u_69887))}), listed({Value(((-0.7) * u_69887)), Value((47.0 * u_69887))}), listed({Value(0.0), Value(H6_69886)}), listed({Value((0.7 * u_69887)), Value((47.0 * u_69887))}), listed({Value((3.0 * u_69887)), Value((42.0 * u_69887))}), listed({Value((9.0 * u_69887)), Value((36.0 * u_69887)), Value((9.0 * u_69887)), Value((25.6 * u_69887))})}), g_69884}; invoke(t155530, NM(481), SITE(104662), t155531, uint32_t(2)); }); });
(void)({ const Value t155532 = P14_69881; ({ const Value t155533[] = {({ const Value t155534 = listed({Value(28.0), Value(31.0), Value(34.0), Value(37.0), Value(40.0)}); ({ const Value t155535[] = {Value(function(w11369, "", 1, {Value(u_69887)}, 2))}; invoke(t155534, NM(16), SITE(104663), t155535, uint32_t(1)); }); }), ({ const Value t155536[] = {K_69877, Value(0.22)}; call(G.shade5_2313, undefined, t155536, uint32_t(2)); }), Value(0.8)}; invoke(t155532, NM(246), SITE(104664), t155533, uint32_t(3)); }); });
if (less(get(L3_69882, NM(203), SITE(104665)), Value(0.01), 1)) {
{
(void)({ const Value t155537[] = {K_69877, ({ const Value t155538 = P14_69881; ({ const Value t155539[] = {Value(0.0)}; invoke(t155538, NM(83), SITE(104666), t155539, uint32_t(1)); }); }), ({ const Value t155540 = P14_69881; ({ const Value t155541[] = {Value((24.0 * u_69887))}; invoke(t155540, NM(241), SITE(104667), t155541, uint32_t(1)); }); }), Value(((46.0 * u_69887) * num(get(T4_69879, NM(235), SITE(104668))))), listed({Value(255.0), Value(208.0), Value(124.0)}), Value((0.5 * num(get(L3_69882, NM(203), SITE(104669)))))}; call(G.glow2_2242, undefined, t155537, uint32_t(6)); });
(void)({ Value t155545 = get(K_69877, NM(128), SITE(104672)); ({ const Value t155544 = ({ const Value t155542 = K_69877; ({ const Value t155543[] = {listed({Value(255.0), Value(214.0), Value(132.0)}), Value((0.2 * num(get(L3_69882, NM(203), SITE(104670)))))}; invoke(t155542, NM(233), SITE(104671), t155543, uint32_t(2)); }); }); set(t155545, NM(25), t155544, SITE(104673)); t155544; }); });
(void)({ const Value t155546 = get(K_69877, NM(128), SITE(104674)); ({ const Value t155547[] = {({ const Value t155548 = P14_69881; ({ const Value t155549[] = {Value(((-30.0) * u_69887))}; invoke(t155548, NM(83), SITE(104675), t155549, uint32_t(1)); }); }), ({ const Value t155550 = P14_69881; ({ const Value t155551[] = {Value((12.0 * u_69887))}; invoke(t155550, NM(241), SITE(104676), t155551, uint32_t(1)); }); }), Value(((60.0 * u_69887) * num(get(T4_69879, NM(235), SITE(104677))))), Value(((12.0 * u_69887) * num(get(T4_69879, NM(235), SITE(104678)))))}; invoke(t155546, NM(44), SITE(104679), t155547, uint32_t(4)); }); });
}
}
if (less(get(L3_69882, NM(262), SITE(104680)), Value(0.2), 1)) {
{
double d_69897 = (num(({ const Value t155552[] = {K_69877}; call(G.sunSide2_2245, undefined, t155552, uint32_t(1)); })) * u_69887);
(void)({ const Value t155553 = P14_69881; ({ const Value t155554[] = {listed({listed({Value((7.6 * d_69897)), Value((27.0 * u_69887))}), listed({Value((7.4 * d_69897)), Value((35.0 * u_69887)), Value((2.6 * d_69897)), Value((41.0 * u_69887))}), listed({Value((4.4 * d_69897)), Value((34.0 * u_69887)), Value((4.4 * d_69897)), Value((27.0 * u_69887))})}), ({ const Value t155555 = K_69877; ({ const Value t155556[] = {listed({Value(255.0), Value(244.0), Value(200.0)}), Value((0.26 * num(get(L3_69882, NM(262), SITE(104681)))))}; invoke(t155555, NM(233), SITE(104682), t155556, uint32_t(2)); }); }), Value(false)}; invoke(t155553, NM(481), SITE(104683), t155554, uint32_t(3)); }); });
}
}
return undefined;
}
// brickshrines 76519
Value w11370(const Call& c) { Globals& G = *now_; (void)c;     Value K_69898 = c[0]; Value i_69899 = c[1]; Value T4_69900 = c[2]; 
const Value t155557 = T4_69900; needObject(t155557); Value r_69901 = get(t155557, NM(126), SITE(104684)); Value P14_69902 = ({ const Value t155558[] = {K_69898, T4_69900, Value((less(({ const Value t155559[] = {Value(1.0)}; call(r_69901, undefined, t155559, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_2312, undefined, t155558, uint32_t(4)); }); double n3_69903 = (3.0 + double(i32((num(({ const Value t155560[] = {Value(2.0)}; call(r_69901, undefined, t155560, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_69904 = (n3_69903 - 1.0);
for (; (e_69904 >= 0.0); (e_69904 = (e_69904 - 1.0))) {
(void)({ double t155569 = ({ double t155563 = ((e_69904 - ((n3_69903 - 1.0) / 2.0)) * 10.5); (t155563 + (2.0 * num(({ const Value t155562[] = {Value((3.0 + e_69904))}; call(r_69901, undefined, t155562, uint32_t(1)); })))); }); double t155570 = ((e_69904 == 1.0) ? (13.0 + (4.0 * num(({ const Value t155564[] = {Value(10.0)}; call(r_69901, undefined, t155564, uint32_t(1)); })))) : (5.5 + (4.5 * num(({ const Value t155565[] = {Value((11.0 + e_69904))}; call(r_69901, undefined, t155565, uint32_t(1)); }))))); Value t155571 = ((e_69904 == 1.0) ? Value((less(({ const Value t155566[] = {Value(12.0)}; call(r_69901, undefined, t155566, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 0.0)) : ({ Value t155568 = listed({Value(2.0), Value(0.0), Value(4.0), Value(2.0), Value(1.0)}); element(t155568, Jmod(num(({ double t155567 = e_69904; add(Value(t155567), get(i_69899, NM(106), SITE(104685))); })), 5.0)); })); Value t155572 = get(T4_69900, NM(240), SITE(104686)); f2784(K_69898, P14_69902, t155569, Value(t155570), t155571, t155572, r_69901, (20.0 + (e_69904 * 3.0)), true); });
} }
if (((less(get(T4_69900, NM(235), SITE(104687)), Value(3.0), 1) && less(get(get(K_69898, NM(171), SITE(104688)), NM(203), SITE(104689)), Value(0.7), 0)) && less(({ const Value t155573[] = {Value(5.0)}; call(r_69901, undefined, t155573, uint32_t(1)); }), Value(0.7), 0))) {
{
Value X_69905 = ({ Value t155574 = get(i_69899, NM(77), SITE(104690)); add(t155574, Value((num(get(P14_69902, NM(114), SITE(104691))) * 16.0))); });
(void)({ const Value t155575 = K_69898; ({ const Value t155576[] = {X_69905, Value((num(get(i_69899, NM(108), SITE(104692))) - 1.5)), ({ Obj* t155577 = object(3); copyInto(t155577, ({ const Value t155578 = K_69898; ({ const Value t155579[] = {get(i_69899, NM(106), SITE(104693))}; invoke(t155578, NM(353), SITE(104694), t155579, uint32_t(1)); }); })); t155577->put(NM(114), Value((-num(get(P14_69902, NM(114), SITE(104695)))))); t155577->put(NM(57), TX(624)); Value{t155577}; })}; invoke(t155575, NM(125), SITE(104696), t155576, uint32_t(3)); }); });
(void)({ const Value t155580[] = {K_69898, add(X_69905, Value(3.0)), Value((num(get(i_69899, NM(108), SITE(104697))) - 1.5)), Value(double(i32(num(get(i_69899, NM(106), SITE(104698)))) & i32(7.0)))}; call(G.scoot_2299, undefined, t155580, uint32_t(4)); });
}
}
return undefined;
}
// wins 77490
Value w11443(const Call& c) { Globals& G = *now_; (void)c;     Value K_70464 = c[0]; Value P14_70465 = c[1]; Value a2_70466 = c[2]; Value w_70467 = c[3]; Value y_70468 = c[4]; Value n3_70469 = c[5]; Value h4_70470 = c[6]; Value r_70471 = c[7]; Value k0_70472 = c[8]; Value sh3_70473 = c[9]; Value arch4_70474 = c[10]; 
{ double e_70475 = 0.0;
for (; less(Value(e_70475), n3_70469, 0); (e_70475 = (e_70475 + 1.0))) {
{
Value x_70476 = add(a2_70466, Value(((num(w_70467) * (e_70475 + 0.5)) / num(n3_70469)))); Value q2_70477 = ({ const Value t157027[] = {add(k0_70472, Value(e_70475))}; call(r_70471, undefined, t157027, uint32_t(1)); });
if (truthy(arch4_70474)) {
(void)({ const Value t157028 = P14_70465; ({ const Value t157029[] = {listed({listed({Value((num(x_70476) - 0.42)), y_70468}), listed({Value((num(x_70476) - 0.42)), add(y_70468, Value((num(h4_70470) * 0.6)))}), listed({Value((num(x_70476) - 0.5)), add(y_70468, Value((num(h4_70470) * 0.95))), x_70476, add(y_70468, h4_70470)}), listed({add(x_70476, Value(0.5)), add(y_70468, Value((num(h4_70470) * 0.95))), add(x_70476, Value(0.42)), add(y_70468, Value((num(h4_70470) * 0.6)))}), listed({add(x_70476, Value(0.42)), y_70468})}), (less(q2_70477, Value(0.7), 0) ? ({ const Value t157030[] = {K_70464, q2_70477}; call(G.pane3_2240, undefined, t157030, uint32_t(2)); }) : sh3_70473)}; invoke(t157028, NM(481), SITE(105577), t157029, uint32_t(2)); }); });
} else {
(void)({ const Value t157031 = P14_70465; ({ const Value t157032[] = {Value((num(x_70476) - 0.42)), y_70468, Value(0.84), h4_70470, (less(q2_70477, Value(0.7), 0) ? ({ const Value t157033[] = {K_70464, q2_70477}; call(G.pane3_2240, undefined, t157033, uint32_t(2)); }) : sh3_70473)}; invoke(t157031, NM(82), SITE(105578), t157032, uint32_t(5)); }); });
}
if (truthy(({ const Value t157035 = ({ const bool t157034 = less(get(P14_70465, NM(235), SITE(105579)), Value(4.0), 1); !t157034 ? Value(t157034) : sh3_70473; }); !truthy(t157035) ? t157035 : Value(!truthy(arch4_70474)); }))) {
{
(void)({ const Value t157036 = P14_70465; ({ const Value t157037[] = {Value((num(x_70476) - 0.84)), y_70468, Value(0.4), h4_70470, sh3_70473}; invoke(t157036, NM(82), SITE(105580), t157037, uint32_t(5)); }); });
(void)({ const Value t157038 = P14_70465; ({ const Value t157039[] = {add(x_70476, Value(0.44)), y_70468, Value(0.4), h4_70470, sh3_70473}; invoke(t157038, NM(82), SITE(105581), t157039, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// function 78430
Value w11523(const Call& c) { (void)c;   const double n3_71032 = num(c.fn->held_()[0]); const Value K_71026 = c.fn->held_()[1]; const Value q2_71027 = c.fn->held_()[2]; const double dir_71029 = num(c.fn->held_()[3]); const Value u_71030 = c.fn->held_()[4];   
{ double j_71033 = 0.0;
for (; (j_71033 < n3_71032); (j_71033 = (j_71033 + 1.0))) {
(void)({ const Value t158811 = K_71026; ({ const Value t158812[] = {((j_71033 == (n3_71032 - 1.0)) ? TX(1826) : TX(1156)), ({ Value t158813 = get(q2_71027, NM(77), SITE(106621)); add(t158813, Value((dir_71029 * (num(u_71030) - (j_71033 * 2.7))))); }), ({ Value t158814 = get(q2_71027, NM(108), SITE(106622)); add(t158814, Value((Jmod(j_71033, 3.0) * 0.9))); }), made(SHAPE(1796), {Value(dir_71029), Value(({ double t158815 = (num(u_71030) * 1.6); (t158815 + j_71033); })), ({ Value t158816 = get(K_71026, NM(123), SITE(106623)); add(t158816, Value(j_71033)); }), TX(7427), Value(double(i32(j_71033) & i32(3.0)))})}; invoke(t158811, NM(946), SITE(106624), t158812, uint32_t(4)); }); });
} }
(void)({ Value t158818 = ({ Value t158817 = get(q2_71027, NM(77), SITE(106625)); add(t158817, Value((dir_71029 * num(add(u_71030, Value(3.0)))))); }); Value t158819 = get(q2_71027, NM(108), SITE(106626)); Value t158820 = get(q2_71027, NM(110), SITE(106627)); f2882(K_71026, t158818, t158819, t158820, dir_71029, Value((num(u_71030) * 4.2))); });
(void)({ Value t158822 = ({ Value t158821 = get(q2_71027, NM(77), SITE(106628)); add(t158821, Value((dir_71029 * ((num(u_71030) - (n3_71032 * 2.7)) - 0.6)))); }); double t158823 = (num(get(q2_71027, NM(108), SITE(106629))) - 0.3); Value t158824 = add(get(q2_71027, NM(110), SITE(106630)), Value(1.0)); f2882(K_71026, t158822, Value(t158823), t158824, dir_71029, Value(((num(u_71030) * 4.2) + 1.0))); });
return undefined;
}
// runners 78437
Value w11524(const Call& c) { Globals& G = *now_; (void)c;     Value K_71034 = c[0]; Value q2_71035 = c[1]; Value T4_71036 = c[2]; 
double dir_71037 = (less(({ const Value t158825 = T4_71036; ({ const Value t158826[] = {Value(1.0)}; invoke(t158825, NM(126), SITE(106631), t158826, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t158828 = listOf(({ const Value t158827[] = {K_71034, T4_71036, Value(4.6), Value(38.0)}; call(G.pace2_2378, undefined, t158827, uint32_t(4)); })); Value u_71038 = element(t158828, 0.0); Value a2_71039 = element(t158828, 1.0); double n3_71040 = (4.0 + double(i32((num(({ const Value t158829 = T4_71036; ({ const Value t158830[] = {Value(2.0)}; invoke(t158829, NM(126), SITE(106632), t158830, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value S37_71041 = listed({TX(8114), TX(8115), TX(8116), TX(8117), TX(8003)});
(void)({ const Value t158831[] = {K_71034, a2_71039, Value(function(w11525, "", 0, {Value(n3_71040), K_71034, q2_71035, Value(dir_71037), u_71038, S37_71041}, 2))}; call(G.faded_2379, undefined, t158831, uint32_t(3)); });
return undefined;
}
// cococlimb 78571
Value w11539(const Call& c) { Globals& G = *now_; (void)c;     Value K_71132 = c[0]; Value q2_71133 = c[1]; Value T4_71134 = c[2]; 
Value f3_71135 = get(T4_71134, NM(161), SITE(106835)); double H6_71136 = 11.0; Value P14_71137 = ({ const Value t159101[] = {K_71132, get(T4_71134, NM(7), SITE(106836)), get(T4_71134, NM(8), SITE(106837)), get(T4_71134, NM(235), SITE(106838)), get(T4_71134, NM(239), SITE(106839))}; call(G.pen5_2241, undefined, t159101, uint32_t(5)); }); const Value t159102 = K_71132; needObject(t159102); Value c2_71138 = get(t159102, NM(128), SITE(106840)); Value g_71139 = element(get(get(K_71132, NM(275), SITE(106841)), NM(3027), SITE(106842)), 2.0); double u_71140 = (0.46 + (0.38 * std::sin(({ double t159105 = (num(get(K_71132, NM(123), SITE(106843))) * 0.08); (t159105 + (6.0 * num(({ const Value t159103 = T4_71134; ({ const Value t159104[] = {Value(1.0)}; invoke(t159103, NM(126), SITE(106844), t159104, uint32_t(1)); }); })))); })))); double y_71141 = ((H6_71136 * 0.8) * u_71140); double s2_71142 = (0.1 * std::sin((num(get(K_71132, NM(123), SITE(106845))) * 1.5))); Value tr_71143 = ({ const Value t159106 = get(g_71139, NM(209), SITE(106846)); truthy(t159106) ? t159106 : null; }); double X_71144 = (truthy(tr_71143) ? (num(({ const Value t159107[] = {Value((num(({ Value t159110 = element(element(tr_71143, 0.0), 0.0); add(t159110, element(({ const Value t159108 = tr_71143; ({ const Value t159109[] = {Value((-1.0))}; invoke(t159108, NM(53), SITE(106847), t159109, uint32_t(1)); }); }), 0.0)); })) / 2.0)), Value((num(({ Value t159111 = element(element(tr_71143, double(i32((num(lengthOf(tr_71143, SITE(106848))) / 2.0)) | i32(0.0))), 0.0); add(t159111, element(element(tr_71143, (double(i32((num(lengthOf(tr_71143, SITE(106849))) / 2.0)) | i32(0.0)) - 1.0)), 0.0)); })) / 2.0)), Value(u_71140)}; call(G.mix3_223, undefined, t159107, uint32_t(3)); })) * H6_71136) : 0.0);
(void)({ const Value t159112 = c2_71138; invoke(t159112, NM(159), SITE(106850), nullptr, uint32_t(0)); });
(void)({ const Value t159113 = K_71132; ({ const Value t159114[] = {c2_71138, g_71139, get(T4_71134, NM(7), SITE(106851)), get(T4_71134, NM(8), SITE(106852)), Value((H6_71136 * num(get(T4_71134, NM(235), SITE(106853)))))}; invoke(t159113, NM(278), SITE(106854), t159114, uint32_t(5)); }); });
(void)({ const Value t159116 = ({ const Value t159115[] = {listed({Value(114.0), Value(134.0), Value(84.0)})}; call(f3_71135, undefined, t159115, uint32_t(1)); }); set(c2_71138, NM(25), t159116, SITE(106855)); t159116; });
(void)({ const Value t159117 = c2_71138; invoke(t159117, NM(161), SITE(106856), nullptr, uint32_t(0)); });
(void)({ const Value t159120 = ({ const Value t159118 = K_71132; ({ const Value t159119[] = {get(K_71132, NM(48), SITE(106857)), Value(0.5)}; invoke(t159118, NM(233), SITE(106858), t159119, uint32_t(2)); }); }); set(c2_71138, NM(158), t159120, SITE(106859)); t159120; });
(void)({ const Value t159121 = c2_71138; invoke(t159121, NM(163), SITE(106860), nullptr, uint32_t(0)); });
if (truthy(tr_71143)) {
{
(void)({ const Value t159122 = c2_71138; invoke(t159122, NM(159), SITE(106861), nullptr, uint32_t(0)); });
(void)({ const Value t159123 = K_71132; ({ const Value t159124[] = {c2_71138, tr_71143, get(T4_71134, NM(7), SITE(106862)), get(T4_71134, NM(8), SITE(106863)), Value((H6_71136 * num(get(T4_71134, NM(235), SITE(106864)))))}; invoke(t159123, NM(278), SITE(106865), t159124, uint32_t(5)); }); });
(void)({ const Value t159126 = ({ const Value t159125[] = {listed({Value(132.0), Value(118.0), Value(100.0)})}; call(f3_71135, undefined, t159125, uint32_t(1)); }); set(c2_71138, NM(25), t159126, SITE(106866)); t159126; });
(void)({ const Value t159127 = c2_71138; invoke(t159127, NM(161), SITE(106867), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t159128 = P14_71137; ({ const Value t159129[] = {listed({listed({listed({Value((X_71144 + 0.2)), Value((y_71141 + 0.8))}), listed({Value((X_71144 + 0.44)), Value(((y_71141 + 0.4) + s2_71142))}), listed({Value((X_71144 + 0.16)), Value((y_71141 + s2_71142))})}), listed({listed({Value((X_71144 + 0.3)), Value((y_71141 + 1.3))}), listed({Value((X_71144 + 0.1)), Value(((y_71141 + 1.6) + s2_71142))})})}), ({ const Value t159130[] = {listed({Value(58.0), Value(44.0), Value(38.0)})}; call(f3_71135, undefined, t159130, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T4_71134, NM(235), SITE(106868))))))}; invoke(t159128, NM(246), SITE(106869), t159129, uint32_t(3)); }); });
(void)({ const Value t159131 = P14_71137; ({ const Value t159132[] = {listed({listed({Value((X_71144 + 0.16)), Value((y_71141 + 0.8))}), listed({Value((X_71144 + 0.2)), Value((y_71141 + 1.4))}), listed({Value((X_71144 + 0.46)), Value((y_71141 + 1.4))}), listed({Value((X_71144 + 0.42)), Value((y_71141 + 0.8))})}), ({ const Value t159133[] = {listed({Value(206.0), Value(92.0), Value(62.0)})}; call(f3_71135, undefined, t159133, uint32_t(1)); })}; invoke(t159131, NM(245), SITE(106870), t159132, uint32_t(2)); }); });
(void)({ const Value t159134 = P14_71137; ({ const Value t159135[] = {Value((X_71144 + 0.3)), Value((y_71141 + 1.56)), Value(0.12), ({ const Value t159136[] = {listed({Value(92.0), Value(64.0), Value(50.0)})}; call(f3_71135, undefined, t159136, uint32_t(1)); })}; invoke(t159134, NM(231), SITE(106871), t159135, uint32_t(4)); }); });
{ double e_71145 = 0.0;
for (; (e_71145 < 4.0); (e_71145 = (e_71145 + 1.0))) {
(void)({ const Value t159138 = P14_71137; ({ const Value t159139[] = {Value((1.6 + (e_71145 * 0.36))), Value(0.17), Value(0.17), ({ const Value t159140[] = {listed({Value(124.0), Value(131.0), Value(85.0)})}; call(f3_71135, undefined, t159140, uint32_t(1)); })}; invoke(t159138, NM(231), SITE(106872), t159139, uint32_t(4)); }); });
} }
(void)({ const Value t159141 = K_71132; ({ const Value t159142[] = {add(get(q2_71133, NM(77), SITE(106873)), Value(3.6)), get(q2_71133, NM(108), SITE(106874)), ({ Obj* t159143 = object(2); copyInto(t159143, ({ const Value t159144 = K_71132; ({ const Value t159145[] = {get(q2_71133, NM(110), SITE(106875))}; invoke(t159144, NM(353), SITE(106876), t159145, uint32_t(1)); }); })); t159143->put(NM(114), Value((-1.0))); Value{t159143}; })}; invoke(t159141, NM(125), SITE(106877), t159142, uint32_t(3)); }); });
return undefined;
}
// dry 79007
Value w11583(const Call& c) { Globals& G = *now_; (void)c;     Value d_71325 = c[0]; 
return Value(((0.3 * num(({ const Value t159386[] = {d_71325}; call(G.green2_2384, undefined, t159386, uint32_t(1)); }))) - 0.12));
}
// function 80345
Value w11674(const Call& c) { (void)c;     Value __71559 = c[0]; Value e_71560 = c[1]; 
return listed({Value(((-30.0) + (num(e_71560) * 6.0))), Value(6.8)});
}
// species 80985
Value w11720(const Call& c) { (void)c;     Value r_71718 = c[0]; 
return (less(r_71718, Value(0.5), 0) ? listed({TX(7517), Value(7.0), Value(12.0)}) : (less(r_71718, Value(0.7), 0) ? listed({TX(1036), Value(2.4), Value(4.0)}) : listed({TX(8154), Value(7.0), Value(12.0)})));
}
// baldcypress 81417
Value w11749(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71835 = c[0]; 
Value bark2_71836 = listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.03)), Value(0.1)}), listed({Value((-0.014)), Value(0.3)}), listed({Value((-0.006)), Value(0.92)}), listed({Value(0.006), Value(0.92)}), listed({Value(0.014), Value(0.3)}), listed({Value(0.03), Value(0.1)}), listed({Value(0.075), Value(0.0)}), listed({Value(0.03), Value(0.03)}), listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(0.03)})}); Value m3_71837 = listed({bark2_71836});
{ double i_71839 = 0.0;
for (; (i_71839 < 9.0); (i_71839 = (i_71839 + 1.0))) {
{
double y_71840 = (0.42 + ((0.5 * i_71839) / 8.0)); double d_71841 = (truthy(double(i32(i_71839) & i32(1.0))) ? 1.0 : (-1.0)); double w_71842 = ({ double t160459 = (0.17 - ((0.1 * i_71839) / 8.0)); (t160459 * (0.6 + (0.6 * num(({ const Value t160458[] = {s2_71835, Value(i_71839)}; call(G.hash_226, undefined, t160458, uint32_t(2)); }))))); });
(void)({ const Value t160460 = m3_71837; ({ const Value t160461[] = {({ const Value t160462[] = {Value(0.0), Value((y_71840 - 0.02)), Value((d_71841 * w_71842)), Value((y_71840 + 0.03)), Value(0.006), Value(0.003)}; call(G.stick3_2252, undefined, t160462, uint32_t(6)); })}; invoke(t160460, NM(2), SITE(107572), t160461, uint32_t(1)); }); });
(void)({ const Value t160463 = m3_71837; ({ const Value t160464[] = {({ const Value t160465[] = {Value(({ double t160466 = (num(s2_71835) * 9.0); (t160466 + i_71839); })), Value(((d_71841 * w_71842) * 0.8)), Value((y_71840 + 0.03)), Value(0.08), Value(0.03), Value(8.0), Value(0.5)}; call(G.blob2_2255, undefined, t160465, uint32_t(7)); })}; invoke(t160463, NM(2), SITE(107573), t160464, uint32_t(1)); }); });
if (less(({ const Value t160467[] = {s2_71835, Value(i_71839), Value(4.0)}; call(G.hash_226, undefined, t160467, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t160468 = m3_71837; ({ const Value t160469[] = {listed({listed({Value((((d_71841 * w_71842) * 0.7) - 0.01)), Value((y_71840 + 0.01))}), listed({Value(((d_71841 * w_71842) * 0.7)), Value((y_71840 - 0.1))}), listed({Value((((d_71841 * w_71842) * 0.7) + 0.01)), Value((y_71840 + 0.01))})})}; invoke(t160468, NM(2), SITE(107574), t160469, uint32_t(1)); }); });
}
}
} }
for (Walk t160470(listed({Value((-0.13)), Value(0.1), Value(0.15)})); t160470.next();) { Value x_71843 = t160470.now();
(void)({ const Value t160471 = m3_71837; ({ const Value t160472[] = {listed({listed({Value((num(x_71843) - 0.012)), Value(0.0)}), listed({Value((num(x_71843) - 0.004)), Value(0.05)}), listed({add(x_71843, Value(0.005)), Value(0.05)}), listed({add(x_71843, Value(0.012)), Value(0.0)})})}; invoke(t160471, NM(2), SITE(107575), t160472, uint32_t(1)); }); });
}
Value g_71838 = ({ const Value t160473[] = {m3_71837}; call(G.many3_2251, undefined, t160473, uint32_t(1)); });
(void)({ const Value t160474 = bark2_71836; set(g_71838, NM(209), t160474, SITE(107576)); t160474; });
(void)({ const double t160475 = 14.0; set(g_71838, NM(1420), Value(t160475), SITE(107577)); t160475; });
(void)({ const Value t160476 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.015)), Value(0.3)}), listed({Value((-0.18)), Value(0.42)}), listed({Value((-0.15)), Value(0.66)}), listed({Value((-0.06)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.16), Value(0.64)}), listed({Value(0.17), Value(0.42)}), listed({Value(0.015), Value(0.3)}), listed({Value(0.06), Value(0.0)})}); set(g_71838, NM(337), t160476, SITE(107578)); t160476; });
return g_71838;
}
// condo 81873
Value w11777(const Call& c) { Globals& G = *now_; (void)c;     Value K_71916 = c[0]; Value i_71917 = c[1]; Value T4_71918 = c[2]; 
const Value t160585 = T4_71918; needObject(t160585); Value r_71919 = get(t160585, NM(126), SITE(107608)); Value P14_71920 = ({ const Value t160586[] = {K_71916, i_71917, T4_71918}; call(G.begin_2479, undefined, t160586, uint32_t(3)); }); Value mat5_71921 = ({ const Value t160587[] = {K_71916}; call(G.near6_2238, undefined, t160587, uint32_t(1)); }); double fl_71922 = (7.0 + double(i32((num(({ const Value t160588[] = {Value(1.0)}; call(r_71919, undefined, t160588, uint32_t(1)); })) * 6.0)) | i32(0.0))); double H6_71923 = 3.2; double w_71924 = (24.0 + (12.0 * num(({ const Value t160589[] = {Value(2.0)}; call(r_71919, undefined, t160589, uint32_t(1)); })))); Value wall4_71925 = ({ const Value t160590[] = {({ Value t160592 = G.PASTEL_2472; element(t160592, double(i32((num(({ const Value t160591[] = {Value(3.0)}; call(r_71919, undefined, t160591, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_71921, undefined, t160590, uint32_t(1)); }); Value band5_71926 = ({ const Value t160593[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_71921, undefined, t160593, uint32_t(1)); }); double top2_71927 = (4.0 + (fl_71922 * H6_71923)); double a2_71928 = ((-w_71924) / 2.0);
(void)({ const Value t160594 = P14_71920; ({ const Value t160595[] = {Value(a2_71928), Value(0.0), Value(w_71924), Value(top2_71927), wall4_71925}; invoke(t160594, NM(82), SITE(107609), t160595, uint32_t(5)); }); });
(void)({ const Value t160596 = P14_71920; ({ const Value t160597[] = {Value((a2_71928 - 1.0)), Value(0.0), Value((w_71924 + 2.0)), Value(3.6), ({ const Value t160598[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; call(mat5_71921, undefined, t160598, uint32_t(1)); })}; invoke(t160596, NM(82), SITE(107610), t160597, uint32_t(5)); }); });
(void)({ const Value t160599 = P14_71920; ({ const Value t160600[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.0), ({ const Value t160601 = K_71916; ({ const Value t160602[] = {({ const Value t160603 = K_71916; ({ const Value t160604[] = {({ const Value t160605 = get(K_71916, NM(171), SITE(107611)); ({ const Value t160606[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t160605, NM(267), SITE(107612), t160606, uint32_t(1)); }); }), G.WARM15_2469, Value((0.75 * num(get(get(K_71916, NM(171), SITE(107613)), NM(203), SITE(107614)))))}; invoke(t160603, NM(234), SITE(107615), t160604, uint32_t(3)); }); })}; invoke(t160601, NM(233), SITE(107616), t160602, uint32_t(1)); }); })}; invoke(t160599, NM(82), SITE(107617), t160600, uint32_t(5)); }); });
{ double e_71929 = 0.0;
for (; (e_71929 < fl_71922); (e_71929 = (e_71929 + 1.0))) {
{
double y_71930 = (4.0 + (e_71929 * H6_71923));
{ double q2_71931 = 0.0;
for (; (q2_71931 < 4.0); (q2_71931 = (q2_71931 + 1.0))) {
{
double x_71932 = ((a2_71928 + 1.0) + ((q2_71931 * (w_71924 - 2.0)) / 4.0)); double W8_71933 = (((w_71924 - 2.0) / 4.0) - 1.0);
(void)({ const Value t160609 = P14_71920; ({ const Value t160610[] = {Value(x_71932), Value((y_71930 + 0.1)), Value(W8_71933), Value(2.3), ({ const Value t160611[] = {K_71916, ({ const Value t160612[] = {get(i_71917, NM(106), SITE(107618)), Value(e_71929), Value(q2_71931)}; call(G.hash_226, undefined, t160612, uint32_t(3)); })}; call(G.pane3_2240, undefined, t160611, uint32_t(2)); }), Value(false)}; invoke(t160609, NM(82), SITE(107619), t160610, uint32_t(6)); }); });
}
} }
(void)({ const Value t160613 = P14_71920; ({ const Value t160614[] = {Value((a2_71928 - 0.8)), Value((y_71930 - 0.16)), Value((w_71924 + 1.6)), Value(0.3), band5_71926}; invoke(t160613, NM(82), SITE(107620), t160614, uint32_t(5)); }); });
if (less(get(P14_71920, NM(235), SITE(107621)), Value(3.0), 1)) {
(void)({ const Value t160615 = P14_71920; ({ const Value t160616[] = {listed({listed({listed({Value((a2_71928 - 0.7)), Value((y_71930 + 0.9))}), listed({Value(((a2_71928 + w_71924) + 0.7)), Value((y_71930 + 0.9))})})}), ({ const Value t160617 = K_71916; ({ const Value t160618[] = {get(K_71916, NM(48), SITE(107622)), Value(0.5)}; invoke(t160617, NM(233), SITE(107623), t160618, uint32_t(2)); }); }), Value(0.7)}; invoke(t160615, NM(246), SITE(107624), t160616, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t160619 = P14_71920; ({ const Value t160620[] = {Value((a2_71928 + (w_71924 * 0.3))), Value(top2_71927), Value((w_71924 * 0.4)), Value(3.4), wall4_71925}; invoke(t160619, NM(82), SITE(107625), t160620, uint32_t(5)); }); });
(void)({ const Value t160621 = P14_71920; ({ const Value t160622[] = {Value((a2_71928 - 0.5)), Value((top2_71927 - 0.1)), Value((w_71924 + 1.0)), Value(0.7), band5_71926}; invoke(t160621, NM(82), SITE(107626), t160622, uint32_t(5)); }); });
if (less(({ const Value t160623[] = {Value(4.0)}; call(r_71919, undefined, t160623, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t160624[] = {K_71916, P14_71920, ({ Value t160625 = listed({TX(8221), TX(8222), TX(8223), TX(8224)}); element(t160625, Jmod(num(get(i_71917, NM(106), SITE(107627))), 4.0)); }), Value(0.0), Value((top2_71927 + 1.0)), Value(1.5), ({ const Value t160626 = K_71916; ({ const Value t160627[] = {listed({Value(74.0), Value(66.0), Value(74.0)}), ({ Value t160629 = G.NEON3_2236; element(t160629, ({ Value t160628 = G.TUBES_2474; element(t160628, Jmod(num(get(i_71917, NM(106), SITE(107628))), 7.0)); })); }), get(get(K_71916, NM(171), SITE(107629)), NM(203), SITE(107630))}; invoke(t160626, NM(234), SITE(107631), t160627, uint32_t(3)); }); })}; call(G.neonText2_2244, undefined, t160624, uint32_t(7)); });
}
(void)({ const Value t160630[] = {K_71916, P14_71920, listed({listed({Value(a2_71928), Value((top2_71927 + 0.6))}), listed({Value((a2_71928 + w_71924)), Value((top2_71927 + 0.6))})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_2292, undefined, t160630, uint32_t(4)); });
for (Walk t160631(listed({listed({Value((a2_71928 - 5.0)), Value(9.0)}), listed({Value((a2_71928 - 2.4)), Value(7.4)}), listed({Value(((a2_71928 + w_71924) + 3.0)), Value(8.6)})})); t160631.next();) { const Value t160632 = listOf(t160631.now()); Value x_71934 = element(t160632, 0.0); Value h4_71935 = element(t160632, 1.0);
(void)({ double t160634 = double(i32(num(add(get(i_71917, NM(106), SITE(107632)), x_71934))) | i32(0.0)); f2912(K_71916, P14_71920, x_71934, h4_71935, Value(t160634), ({ const Value t160633[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_71921, undefined, t160633, uint32_t(1)); }), undefined); });
}
return undefined;
}
// whitechapel 82467
Value w11824(const Call& c) { Globals& G = *now_; (void)c;     Value K_72339 = c[0]; Value i_72340 = c[1]; Value T4_72341 = c[2]; 
const Value t162077 = T4_72341; needObject(t162077); Value r_72342 = get(t162077, NM(126), SITE(108488)); Value P14_72343 = ({ const Value t162078[] = {K_72339, i_72340, T4_72341}; call(G.begin_2479, undefined, t162078, uint32_t(3)); }); Value q2_72344 = ({ const Value t162079 = T4_72341; ({ const Value t162080[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t162079, NM(240), SITE(108489), t162080, uint32_t(1)); }); }); Value roof4_72345 = ({ const Value t162081 = T4_72341; ({ const Value t162082[] = {listed({Value(112.0), Value(116.0), Value(120.0)})}; invoke(t162081, NM(240), SITE(108490), t162082, uint32_t(1)); }); });
(void)({ const Value t162083 = P14_72343; ({ const Value t162084[] = {Value((-4.0)), Value(0.0), Value(15.0), Value(4.4), q2_72344}; invoke(t162083, NM(82), SITE(108491), t162084, uint32_t(5)); }); });
(void)({ const Value t162085 = P14_72343; ({ const Value t162086[] = {listed({listed({Value((-5.0)), Value(4.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value(8.6), Value(8.0)}), listed({Value(12.0), Value(4.2)})}), roof4_72345}; invoke(t162085, NM(245), SITE(108492), t162086, uint32_t(2)); }); });
(void)({ const Value t162087 = P14_72343; ({ const Value t162088[] = {Value((-7.6)), Value(0.0), Value(4.4), Value(7.2), q2_72344}; invoke(t162087, NM(82), SITE(108493), t162088, uint32_t(5)); }); });
(void)({ const Value t162089 = P14_72343; ({ const Value t162090[] = {listed({listed({Value((-8.0)), Value(7.0)}), listed({Value((-5.4)), Value(9.0)}), listed({Value((-2.8)), Value(7.0)})}), roof4_72345}; invoke(t162089, NM(245), SITE(108494), t162090, uint32_t(2)); }); });
(void)({ const Value t162091 = P14_72343; ({ const Value t162092[] = {Value((-6.6)), Value(8.0), Value(2.4), Value(2.6), q2_72344}; invoke(t162091, NM(82), SITE(108495), t162092, uint32_t(5)); }); });
(void)({ const Value t162093 = P14_72343; ({ const Value t162094[] = {listed({listed({Value((-6.9)), Value(10.5)}), listed({Value((-5.4)), Value(16.0)}), listed({Value((-3.9)), Value(10.5)})}), roof4_72345}; invoke(t162093, NM(245), SITE(108496), t162094, uint32_t(2)); }); });
(void)({ const Value t162095 = P14_72343; ({ const Value t162096[] = {listed({listed({listed({Value((-5.4)), Value(16.0)}), listed({Value((-5.4)), Value(17.6)})}), listed({listed({Value((-5.9)), Value(17.0)}), listed({Value((-4.9)), Value(17.0)})})})}; invoke(t162095, NM(246), SITE(108497), t162096, uint32_t(1)); }); });
{ double e_72346 = 0.0;
for (; (e_72346 < 4.0); (e_72346 = (e_72346 + 1.0))) {
(void)({ const Value t162098 = P14_72343; ({ const Value t162099[] = {listed({listed({Value(((-1.6) + (e_72346 * 3.2))), Value(1.2)}), listed({Value(((-1.6) + (e_72346 * 3.2))), Value(2.8)}), listed({Value(((-1.0) + (e_72346 * 3.2))), Value(3.5), Value(((-0.4) + (e_72346 * 3.2))), Value(2.8)}), listed({Value(((-0.4) + (e_72346 * 3.2))), Value(1.2)})}), ({ const Value t162100[] = {K_72339, ({ const Value t162101[] = {Value(e_72346)}; call(r_72342, undefined, t162101, uint32_t(1)); }), listed({Value(255.0), Value(206.0), Value(140.0)})}; call(G.pane3_2240, undefined, t162100, uint32_t(3)); })}; invoke(t162098, NM(481), SITE(108498), t162099, uint32_t(2)); }); });
} }
(void)({ const Value t162102 = P14_72343; ({ const Value t162103[] = {Value((-6.2)), Value(0.0), Value(1.6), Value(2.6), ({ const Value t162104 = T4_72341; ({ const Value t162105[] = {listed({Value(150.0), Value(62.0), Value(56.0)})}; invoke(t162104, NM(240), SITE(108499), t162105, uint32_t(1)); }); })}; invoke(t162102, NM(82), SITE(108500), t162103, uint32_t(5)); }); });
(void)({ Value t162108 = get(i_72340, NM(106), SITE(108501)); f2912(K_72339, P14_72343, Value(17.0), Value(11.0), t162108, ({ const Value t162106 = T4_72341; ({ const Value t162107[] = {listed({Value(86.0), Value(99.0), Value(67.0)})}; invoke(t162106, NM(240), SITE(108502), t162107, uint32_t(1)); }); }), TX(2050)); });
return undefined;
}
// turtlenest 82885
Value w11857(const Call& c) { Globals& G = *now_; (void)c;     Value K_72630 = c[0]; Value q2_72631 = c[1]; Value T4_72632 = c[2]; 
Value P14_72633 = ({ const Value t162965[] = {K_72630, T4_72632}; call(G.small6_2480, undefined, t162965, uint32_t(2)); });
for (Walk t162966(listed({Value((-1.2)), Value(1.2), Value(0.0)})); t162966.next();) { Value a2_72634 = t162966.now();
(void)({ const Value t162967 = P14_72633; ({ const Value t162968[] = {listed({listed({listed({a2_72634, Value(0.0)}), listed({a2_72634, Value(1.1)})})}), ({ const Value t162969 = T4_72632; ({ const Value t162970[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; invoke(t162969, NM(161), SITE(109009), t162970, uint32_t(1)); }); }), Value(1.4)}; invoke(t162967, NM(246), SITE(109010), t162968, uint32_t(3)); }); });
}
(void)({ const Value t162971 = P14_72633; ({ const Value t162972[] = {listed({listed({listed({Value((-1.2)), Value(0.8)}), listed({Value(0.0), Value(0.8)}), listed({Value(1.2), Value(0.8)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), ({ const Value t162973 = T4_72632; ({ const Value t162974[] = {listed({Value(226.0), Value(140.0), Value(70.0)})}; invoke(t162973, NM(161), SITE(109011), t162974, uint32_t(1)); }); }), Value(1.2)}; invoke(t162971, NM(246), SITE(109012), t162972, uint32_t(3)); }); });
(void)({ const Value t162975 = P14_72633; ({ const Value t162976[] = {Value((-0.4)), Value(0.7), Value(0.8), Value(0.6), ({ const Value t162977 = T4_72632; ({ const Value t162978[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t162977, NM(161), SITE(109013), t162978, uint32_t(1)); }); })}; invoke(t162975, NM(82), SITE(109014), t162976, uint32_t(5)); }); });
(void)({ const Value t162979 = P14_72633; ({ const Value t162980[] = {Value(0.0), Value(1.0), Value(0.15), ({ const Value t162981 = T4_72632; ({ const Value t162982[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t162981, NM(161), SITE(109015), t162982, uint32_t(1)); }); }), Value(false)}; invoke(t162979, NM(231), SITE(109016), t162980, uint32_t(5)); }); });
(void)({ const Value t162983 = P14_72633; ({ const Value t162984[] = {Value(0.19), Value(1.03), Value(0.06), ({ const Value t162985 = T4_72632; ({ const Value t162986[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t162985, NM(161), SITE(109017), t162986, uint32_t(1)); }); }), Value(false)}; invoke(t162983, NM(231), SITE(109018), t162984, uint32_t(5)); }); });
(void)({ const Value t162987 = P14_72633; ({ const Value t162988[] = {listed({listed({listed({Value((-0.2)), Value(1.16)}), listed({Value(0.2), Value(0.86)})}), listed({listed({Value((-0.18)), Value(0.86)}), listed({Value(0.12), Value(1.18)})})}), ({ const Value t162989 = T4_72632; ({ const Value t162990[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t162989, NM(161), SITE(109019), t162990, uint32_t(1)); }); }), Value(1.2)}; invoke(t162987, NM(246), SITE(109020), t162988, uint32_t(3)); }); });
return undefined;
}
// kayaks 83044
Value w11876(const Call& c) { Globals& G = *now_; (void)c;     Value K_72765 = c[0]; Value q2_72766 = c[1]; Value T4_72767 = c[2]; 
{ double j_72768 = 0.0;
for (; (j_72768 < 2.0); (j_72768 = (j_72768 + 1.0))) {
{
Value z_72769 = ({ Value t163319 = get(q2_72766, NM(108), SITE(109271)); add(t163319, Value((j_72768 * 9.0))); }); double m3_72770 = ({ Value t163320 = get(K_72765, NM(181), SITE(109272)); (num(t163320) / num(add(z_72769, get(K_72765, NM(285), SITE(109273))))); }); Value X_72771 = ({ Value t163326 = get(q2_72766, NM(77), SITE(109274)); add(t163326, element(({ const Value t163321[] = {Value(({ Value t163325 = ({ Value t163324 = get(K_72765, NM(123), SITE(109275)); add(t163324, Value((num(({ const Value t163322 = T4_72767; ({ const Value t163323[] = {Value(1.0)}; invoke(t163322, NM(126), SITE(109276), t163323, uint32_t(1)); }); })) * 60.0))); }); (num(t163325) - (j_72768 * 9.0)); })), Value(0.9), Value(30.0)}; call(G.turn_2512, undefined, t163321, uint32_t(3)); }), 0.0)); });
if (less(({ const Value t163327 = get(K_72765, NM(78), SITE(109277)); ({ const Value t163328[] = {X_72771, z_72769}; invoke(t163327, NM(53), SITE(109278), t163328, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P14_72772 = ({ const Value t163329[] = {K_72765, ({ const Value t163330 = K_72765; ({ const Value t163331[] = {X_72771, z_72769}; invoke(t163330, NM(296), SITE(109279), t163331, uint32_t(2)); }); }), ({ const Value t163332 = K_72765; ({ const Value t163333[] = {Value(0.0), z_72769}; invoke(t163332, NM(297), SITE(109280), t163333, uint32_t(2)); }); }), Value(m3_72770), get(T4_72767, NM(239), SITE(109281))}; call(G.pen5_2241, undefined, t163329, uint32_t(5)); }); double s2_72773 = std::sin(({ double t163334 = (num(get(K_72765, NM(123), SITE(109282))) * 2.2); (t163334 + j_72768); }));
(void)({ const Value t163335 = P14_72772; ({ const Value t163336[] = {listed({listed({Value((-2.2)), Value(0.36)}), listed({Value(0.0), Value((-0.24)), Value(2.2), Value(0.36)}), listed({Value(0.0), Value(0.3), Value((-2.2)), Value(0.36)})}), ({ const Value t163337 = T4_72767; ({ const Value t163338[] = {(truthy(j_72768) ? listed({Value(226.0), Value(170.0), Value(70.0)}) : listed({Value(206.0), Value(88.0), Value(72.0)}))}; invoke(t163337, NM(161), SITE(109283), t163338, uint32_t(1)); }); })}; invoke(t163335, NM(481), SITE(109284), t163336, uint32_t(2)); }); });
(void)({ const Value t163339 = P14_72772; ({ const Value t163340[] = {Value((-0.2)), Value(0.3), Value(0.4), Value(0.56), ({ const Value t163341 = T4_72767; ({ const Value t163342[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; invoke(t163341, NM(161), SITE(109285), t163342, uint32_t(1)); }); }), Value(false)}; invoke(t163339, NM(82), SITE(109286), t163340, uint32_t(6)); }); });
(void)({ const Value t163343 = P14_72772; ({ const Value t163344[] = {Value(0.0), Value(1.04), Value(0.15), ({ const Value t163345 = T4_72767; ({ const Value t163346[] = {listed({Value(186.0), Value(138.0), Value(106.0)})}; invoke(t163345, NM(161), SITE(109287), t163346, uint32_t(1)); }); }), Value(false)}; invoke(t163343, NM(231), SITE(109288), t163344, uint32_t(5)); }); });
(void)({ const Value t163347 = P14_72772; ({ const Value t163348[] = {listed({listed({listed({Value((-1.0)), Value((0.8 + (0.4 * s2_72773)))}), listed({Value(1.0), Value((0.8 - (0.4 * s2_72773)))})})}), get(T4_72767, NM(239), SITE(109289)), Value(1.2)}; invoke(t163347, NM(246), SITE(109290), t163348, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 84611
Value w11982(const Call& c) { Globals& G = *now_; (void)c;   const Value K_73384 = c.fn->held_()[0]; const Value P14_73387 = c.fn->held_()[1];  Value l_73395 = c[0]; Value e_73396 = c[1]; 
return ({ const Value t165079[] = {K_73384, P14_73387, l_73395, Value(0.0), Value((17.6 - (num(e_73396) * 1.9))), Value(1.6), get(G.NEON3_2236, NM(808), SITE(110357))}; call(G.neonText2_2244, undefined, t165079, uint32_t(7)); });
}
// function 85753
Value w12097(const Call& c) { Globals& G = *now_; (void)c;   const Value K_74207 = c.fn->held_()[0]; const Value q2_74208 = c.fn->held_()[1]; const double dir_74210 = num(c.fn->held_()[2]); const Value u_74211 = c.fn->held_()[3]; const Value T4_74209 = c.fn->held_()[4];   
{ double e_74217 = 0.0;
for (; (e_74217 < 6.0); (e_74217 = (e_74217 + 1.0))) {
(void)({ const Value t167725 = K_74207; ({ const Value t167726[] = {({ Value t167728 = get(q2_74208, NM(77), SITE(111757)); add(t167728, Value((dir_74210 * ({ double t167727 = (num(u_74211) - (truthy(e_74217) ? 1.6 : 0.0)); (t167727 - (e_74217 * 0.8)); })))); }), ({ Value t167729 = get(q2_74208, NM(108), SITE(111758)); add(t167729, Value((Jmod(e_74217, 3.0) * 0.4))); }), ({ Obj* t167730 = object(4); copyInto(t167730, ({ const Value t167731 = K_74207; ({ const Value t167732[] = {({ Value t167733 = get(q2_74208, NM(110), SITE(111759)); add(t167733, Value(e_74217)); })}; invoke(t167731, NM(353), SITE(111760), t167732, uint32_t(1)); }); })); t167730->put(NM(114), Value(dir_74210)); t167730->put(NM(111), Value(({ double t167734 = (num(u_74211) * 4.0); (t167734 + e_74217); }))); copyInto(t167730, (truthy(e_74217) ? Value(object()) : made(SHAPE(165), {TX(8372), TX(8372)}))); Value{t167730}; })}; invoke(t167725, NM(125), SITE(111761), t167726, uint32_t(3)); }); });
} }
const Value t167737 = listOf(({ const Value t167735[] = {K_74207, ({ Value t167736 = get(q2_74208, NM(77), SITE(111762)); add(t167736, Value((dir_74210 * num(add(u_74211, Value(0.5)))))); }), get(q2_74208, NM(108), SITE(111763))}; call(G.foot4_2283, undefined, t167735, uint32_t(3)); })); Value x_74213 = element(t167737, 0.0); Value y_74214 = element(t167737, 1.0); Value m3_74215 = element(t167737, 2.0); Value P14_74216 = ({ const Value t167738[] = {K_74207, x_74213, y_74214, m3_74215, get(T4_74209, NM(239), SITE(111764)), Value(dir_74210)}; call(G.pen5_2241, undefined, t167738, uint32_t(6)); });
(void)({ const Value t167739 = P14_74216; ({ const Value t167740[] = {Value((-0.12)), Value(0.66), Value(0.24), Value(0.34), ({ const Value t167741 = K_74207; ({ const Value t167742[] = {listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t167741, NM(233), SITE(111765), t167742, uint32_t(1)); }); })}; invoke(t167739, NM(82), SITE(111766), t167740, uint32_t(5)); }); });
(void)({ const Value t167743 = P14_74216; ({ const Value t167744[] = {listed({listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.16)}), listed({Value((-0.3)), Value(1.2)})})}), ({ const Value t167745 = T4_74209; ({ const Value t167746[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; invoke(t167745, NM(161), SITE(111767), t167746, uint32_t(1)); }); }), Value(1.0)}; invoke(t167743, NM(246), SITE(111768), t167744, uint32_t(3)); }); });
(void)({ const Value t167747[] = {K_74207, ({ const Value t167748 = P14_74216; ({ const Value t167749[] = {Value(0.0)}; invoke(t167748, NM(83), SITE(111769), t167749, uint32_t(1)); }); }), ({ const Value t167750 = P14_74216; ({ const Value t167751[] = {Value(0.83)}; invoke(t167750, NM(241), SITE(111770), t167751, uint32_t(1)); }); }), Value((6.0 * num(m3_74215))), G.WARM16_2536, Value(0.6)}; call(G.glow2_2242, undefined, t167747, uint32_t(6)); });
return undefined;
}
// species 86919
Value w12194(const Call& c) { (void)c;     Value r_74496 = c[0]; 
return (less(r_74496, Value(0.4), 0) ? listed({TX(2059), Value(6.0), Value(11.0)}) : (less(r_74496, Value(0.66), 0) ? listed({TX(8399), Value(3.0), Value(5.5)}) : (less(r_74496, Value(0.86), 0) ? listed({TX(2048), Value(7.0), Value(11.0)}) : listed({TX(2050), Value(7.0), Value(11.0)}))));
}
// glass 87460
Value w12231(const Call& c) { Globals& G = *now_; (void)c;     Value c2_74600 = c[0]; const Value t168452 = c[1]; needObject(t168452); Value put6_74601 = get(t168452, NM(448), SITE(112247)); Value r_74602 = get(t168452, NM(126), SITE(112248)); Value name_74603 = get(t168452, NM(64), SITE(112249)); Value fuel2_74604 = get(t168452, NM(441), SITE(112250)); Value seed2_74605 = get(t168452, NM(106), SITE(112251)); 
double R3_74606 = ({ Value t168456 = ({ const Value t168453[] = {Value((((num(get(c2_74600, NM(171), SITE(112252))) - 1000.0) / 2.0) / 0.955)), Value(760.0), Value(1500.0)}; call(G.clamp4_222, undefined, t168453, uint32_t(3)); }); (num(t168456) * num(({ const Value t168454[] = {Value(0.7), Value(1.0), ({ const Value t168455[] = {seed2_74605, Value(7010.0), get(c2_74600, NM(49), SITE(112253))}; call(G.hash_226, undefined, t168455, uint32_t(3)); })}; call(G.mix3_223, undefined, t168454, uint32_t(3)); }))); }); double zc_74607 = (0.3 * R3_74606); double half5_74608 = std::sqrt(((R3_74606 * R3_74606) - Jpow((zc_74607 - 31.0), 2.0))); double cx_74609 = (num(get(c2_74600, NM(171), SITE(112254))) / 2.0);
(void)({ const Value t168457[] = {TX(52), Value(((cx_74609 - half5_74608) + 98.0)), made(SHAPE(1834), {TX(2), Value((num(add(add(get(c2_74600, NM(98), SITE(112255)), Value(cx_74609)), Value(half5_74608))) - 98.0)), Value(true)})}; call(put6_74601, undefined, t168457, uint32_t(3)); });
Value d_74610 = ({ const Value t168458[] = {TX(316), Value((cx_74609 - half5_74608)), made(SHAPE(1835), {Value((2.0 * half5_74608)), add(add(get(c2_74600, NM(98), SITE(112256)), Value(cx_74609)), Value(half5_74608)), add(get(c2_74600, NM(98), SITE(112257)), Value(cx_74609)), Value(zc_74607), Value(R3_74606), Value((0.36 * R3_74606)), Value(half5_74608), call(name_74603, undefined, nullptr, uint32_t(0)), Value(std::floor((1000000.0 * num(({ const Value t168459[] = {seed2_74605, Value(7003.0), get(c2_74600, NM(49), SITE(112258))}; call(G.hash_226, undefined, t168459, uint32_t(3)); })))))})}; call(put6_74601, undefined, t168458, uint32_t(3)); });
(void)({ Value t168463 = ({ const Value t168460 = get(c2_74600, NM(440), SITE(112260)); ({ const Value t168461[] = {Value(function(w12232, "", 1, {}, 2))}; invoke(t168460, NM(355), SITE(112261), t168461, uint32_t(1)); }); }); ({ const Value t168462 = get(d_74610, NM(64), SITE(112259)); set(t168463, NM(64), t168462, SITE(112262)); t168462; }); });
(void)({ const Value t168464 = d_74610; set(c2_74600, NM(844), t168464, SITE(112263)); t168464; });
(void)({ const Value t168465 = f2998(d_74610, TX(1410)); set(d_74610, NM(3040), t168465, SITE(112264)); t168465; });
for (Walk t168466(listed({listed({Value(0.0), Value(((cx_74609 - half5_74608) - 1250.0))}), listed({Value(1.0), Value(((cx_74609 + half5_74608) + 1250.0))})})); t168466.next();) { const Value t168467 = listOf(t168466.now()); Value i_74612 = element(t168467, 0.0); Value x_74613 = element(t168467, 1.0);
if ((less(x_74613, Value(120.0), 1) && less(x_74613, Value((num(get(c2_74600, NM(171), SITE(112265))) - 60.0)), 0))) {
{
Value what_74614 = (truthy(i_74612) ? ({ Value t168469 = listed({TX(8448), TX(8449), TX(7524)}); element(t168469, double(i32((num(({ const Value t168468[] = {seed2_74605, Value(7015.0), get(c2_74600, NM(49), SITE(112266))}; call(G.hash_226, undefined, t168468, uint32_t(3)); })) * 3.0)) | i32(0.0))); }) : TX(8450));
(void)({ const Value t168470[] = {TX(172), x_74613, made(SHAPE(50), {what_74614, Value((truthy(i_74612) ? 120.0 : (2300.0 + (900.0 * num(({ const Value t168471[] = {seed2_74605, Value(7014.0), get(c2_74600, NM(49), SITE(112267))}; call(G.hash_226, undefined, t168471, uint32_t(3)); })))))), Value(std::floor((1000000.0 * num(({ const Value t168472[] = {seed2_74605, add(Value(7016.0), i_74612), get(c2_74600, NM(49), SITE(112268))}; call(G.hash_226, undefined, t168472, uint32_t(3)); }))))), TX(2)})}; call(put6_74601, undefined, t168470, uint32_t(3)); });
}
}
}
(void)({ const Value t168473[] = {Value((cx_74609 + ({ double t168475 = ((less(call(r_74602, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * half5_74608); (t168475 * num(({ const Value t168474[] = {Value(0.34), Value(0.55), call(r_74602, undefined, nullptr, uint32_t(0))}; call(G.mix3_223, undefined, t168474, uint32_t(3)); }))); }))), TX(1410)}; call(fuel2_74604, undefined, t168473, uint32_t(2)); });
return d_74610;
}
// chapter 87481
Value w12234(const Call& c) { (void)c;     Value w_74620 = c[0]; Value s2_74621 = c[1]; 
Value c2_74622 = ({ const Value t168496 = w_74620; ({ const Value t168497[] = {s2_74621}; invoke(t168496, NM(87), SITE(112288), t168497, uint32_t(1)); }); });
return c2_74622;
}
// path 87587
Value w12256(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_74697 = c[0]; 
const Value t168604 = self; needObject(t168604); Value c2_74698 = get(t168604, NM(128), SITE(112362));
(void)({ const Value t168605 = c2_74698; invoke(t168605, NM(159), SITE(112363), nullptr, uint32_t(0)); });
for (Walk t168606(l_74697); t168606.next();) { Value p_74699 = t168606.now();
if (less(lengthOf(p_74699, SITE(112364)), Value(2.0), 1)) { (void)({ const Value t168607 = c2_74698; ({ const Value t168608[] = {element(p_74699, 0.0), element(p_74699, 1.0), element(p_74699, 2.0), element(p_74699, 3.0)}; invoke(t168607, NM(212), SITE(112365), t168608, uint32_t(4)); }); });
 } else { (void)({ const Value t168609 = c2_74698; ({ const Value t168610[] = {element(p_74699, 0.0), element(p_74699, 1.0)}; invoke(t168609, NM(165), SITE(112366), t168610, uint32_t(2)); }); });
 }
}
return undefined;
}
// boat 88410
Value w12349(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75228 = c[0]; Value w_75229 = c[1]; Value h4_75230 = c[2]; Value sd_75231 = c[3]; 
Value q2_75232 = ({ Value t169717 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(230.0), Value(224.0), Value(210.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t169717, double(i32(num(sd_75231)) & i32(3.0))); });
(void)({ const Value t169718 = B12_75228; ({ const Value t169719[] = {listed({listed({Value((-3.2)), Value(0.9)}), listed({Value((-2.7)), Value(0.1)}), listed({Value(2.4), Value(0.1)}), listed({Value(3.4), Value(1.15)})}), q2_75232}; invoke(t169718, NM(245), SITE(112835), t169719, uint32_t(2)); }); });
(void)({ const Value t169720 = B12_75228; ({ const Value t169721[] = {listed({listed({Value((-3.2)), Value(0.86)}), listed({Value(3.4), Value(1.1)})}), G.WHITE17_2703, Value(0.12)}; invoke(t169720, NM(48), SITE(112836), t169721, uint32_t(3)); }); });
(void)({ const Value t169722 = B12_75228; ({ const Value t169723[] = {listed({listed({Value(0.2), Value(0.9)}), listed({Value(0.2), Value(6.0)})}), G.POST_2723, Value(0.11)}; invoke(t169722, NM(48), SITE(112837), t169723, uint32_t(3)); }); });
(void)({ const Value t169724 = B12_75228; ({ const Value t169725[] = {listed({listed({Value(0.35), Value(1.6)}), listed({Value(0.35), Value(5.8)}), listed({Value(2.6), Value(1.8)})}), listed({Value(240.0), Value(236.0), Value(224.0)}), Value(0.5)}; invoke(t169724, NM(245), SITE(112838), t169725, uint32_t(3)); }); });
return undefined;
}
// painter 88560
Value w12371(const Call& c) { (void)c;     Value E2_75320 = c[0]; 
if ((less(get(E2_75320, NM(923), SITE(112993)), Value(0.35), 0) || !truthy(get(E2_75320, NM(263), SITE(112994))))) {
return undefined;
}
(void)({ const Value t169950 = E2_75320; ({ const Value t169951[] = {TX(8488), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t169950, NM(448), SITE(112995), t169951, uint32_t(5)); }); });
(void)({ const Value t169952 = E2_75320; ({ const Value t169953[] = {Value(1.0), Value((-0.95)), made(SHAPE(1848), {TX(920), Value(1.0), Value(2.0), TX(8489), Value(0.0)})}; invoke(t169952, NM(909), SITE(112996), t169953, uint32_t(3)); }); });
if (less(({ const Value t169954 = E2_75320; ({ const Value t169955[] = {Value(4.0)}; invoke(t169954, NM(126), SITE(112997), t169955, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t169956 = E2_75320; ({ const Value t169957[] = {Value(2.0), Value((-2.0)), made(SHAPE(4), {TX(762), Value(1.0)})}; invoke(t169956, NM(909), SITE(112998), t169957, uint32_t(3)); }); });
}
return undefined;
}
// space 90565
Value w12475(const Call& c) { Globals& G = *now_; (void)c;     Value y_75614 = c[0]; 
return ({ const Value t170514[] = {G.LOW7_2788, G.TOP3_2787, ({ const Value t170515[] = {y_75614, Value(0.0), Value(0.3)}; call(G.ease_225, undefined, t170515, uint32_t(3)); })}; call(G.mixc2_1629, undefined, t170514, uint32_t(3)); });
}
// function 91701
Value w12525(const Call& c) { (void)c;   const Value l_75817 = c.fn->held_()[0]; Box* i_75818 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value w_75819 = c[0]; Value j_75820 = c[1]; 
return ({ const Value t170975 = l_75817; ({ const Value t170976[] = {({ Obj* t170977 = object(3); copyInto(t170977, w_75819); t170977->put(NM(193), glue({TX(8527), i_75818->v, TX(488), j_75820})); t170977->put(NM(267), Value(function(w12526, "paint", 1, {w_75819}, 2))); Value{t170977}; })}; invoke(t170975, NM(2), SITE(113637), t170976, uint32_t(1)); }); });
}
// drillhole 93317
Value w12639(const Call& c) { Globals& G = *now_; (void)c;     Value K_76536 = c[0]; Value i_76537 = c[1]; Value T4_76538 = c[2]; 
Value P14_76539 = ({ const Value t173027[] = {K_76536, i_76537, T4_76538}; call(G.begin2_2900, undefined, t173027, uint32_t(3)); }); Value mat5_76540 = ({ const Value t173028[] = {K_76536, T4_76538}; call(G.matOf_2917, undefined, t173028, uint32_t(2)); }); const Value t173029 = K_76536; needObject(t173029); Value c2_76541 = get(t173029, NM(128), SITE(114843)); Value L3_76542 = get(t173029, NM(171), SITE(114844)); Value time_76543 = get(t173029, NM(123), SITE(114845));
(void)({ const Value t173030 = P14_76539; ({ const Value t173031[] = {f3355(P14_76539, Value(0.0), 6.0, 1.6, Value(26.0), 6.0), null, Value(1.1)}; invoke(t173030, NM(246), SITE(114846), t173031, uint32_t(3)); }); });
(void)({ const Value t173032 = P14_76539; ({ const Value t173033[] = {Value((-3.0)), Value(25.0), Value(6.0), Value(2.0), ({ const Value t173034[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_76540, undefined, t173034, uint32_t(1)); })}; invoke(t173032, NM(82), SITE(114847), t173033, uint32_t(5)); }); });
(void)({ const Value t173039 = ({ const Value t173035 = K_76536; ({ const Value t173036[] = {({ const Value t173037 = K_76536; ({ const Value t173038[] = {listed({Value(18.0), Value(74.0), Value(104.0)}), listed({Value(90.0), Value(200.0), Value(230.0)}), Value((0.5 * num(get(L3_76542, NM(203), SITE(114848)))))}; invoke(t173037, NM(234), SITE(114849), t173038, uint32_t(3)); }); })}; invoke(t173035, NM(233), SITE(114850), t173036, uint32_t(1)); }); }); set(c2_76541, NM(25), t173039, SITE(114851)); t173039; });
(void)({ const Value t173040 = c2_76541; invoke(t173040, NM(159), SITE(114852), nullptr, uint32_t(0)); });
(void)({ const Value t173041 = c2_76541; ({ const Value t173042[] = {({ const Value t173043 = P14_76539; ({ const Value t173044[] = {Value(0.0)}; invoke(t173043, NM(83), SITE(114853), t173044, uint32_t(1)); }); }), ({ const Value t173045 = P14_76539; ({ const Value t173046[] = {Value((-0.1))}; invoke(t173045, NM(241), SITE(114854), t173046, uint32_t(1)); }); }), Value((5.0 * num(get(P14_76539, NM(235), SITE(114855))))), Value((0.9 * num(get(P14_76539, NM(235), SITE(114856))))), Value(0.0), Value(0.0), Value(G.TAU52_2888)}; invoke(t173041, NM(160), SITE(114857), t173042, uint32_t(7)); }); });
(void)({ const Value t173047 = c2_76541; invoke(t173047, NM(161), SITE(114858), nullptr, uint32_t(0)); });
(void)({ const Value t173048 = c2_76541; invoke(t173048, NM(163), SITE(114859), nullptr, uint32_t(0)); });
const Value t173050 = listOf(({ const Value t173049[] = {add(time_76543, Value(Jmod(num(get(i_76537, NM(106), SITE(114860))), 40.0))), Value(0.8), Value(5.0)}; call(G.turn2_2903, undefined, t173049, uint32_t(3)); })); Value y_76544 = element(t173050, 0.0); Value b_76545 = add(Value(9.0), y_76544);
(void)({ const Value t173051 = P14_76539; ({ const Value t173052[] = {listed({listed({listed({Value(0.0), Value(25.0)}), listed({Value(0.0), add(b_76545, Value(2.0))})})}), null, Value(1.0)}; invoke(t173051, NM(246), SITE(114861), t173052, uint32_t(3)); }); });
(void)({ const Value t173053 = P14_76539; ({ const Value t173054[] = {listed({listed({Value((-1.4)), Value((num(b_76545) - 2.6))}), listed({Value((-1.6)), add(b_76545, Value(1.0))}), listed({Value((-1.4)), add(b_76545, Value(2.2)), Value(0.0), add(b_76545, Value(2.2))}), listed({Value(1.4), add(b_76545, Value(2.2)), Value(1.6), add(b_76545, Value(1.0))}), listed({Value(1.4), Value((num(b_76545) - 2.6))})}), ({ const Value t173055[] = {listed({Value(222.0), Value(178.0), Value(74.0)})}; call(mat5_76540, undefined, t173055, uint32_t(1)); })}; invoke(t173053, NM(481), SITE(114862), t173054, uint32_t(2)); }); });
(void)({ const Value t173056 = P14_76539; ({ const Value t173057[] = {Value(0.0), add(b_76545, Value(0.4)), Value(0.7), ({ const Value t173058[] = {K_76536, Value(0.3), G.CYAN2_2892}; call(G.pane3_2240, undefined, t173058, uint32_t(3)); }), Value(true)}; invoke(t173056, NM(231), SITE(114863), t173057, uint32_t(5)); }); });
(void)({ const Value t173059 = P14_76539; ({ const Value t173060[] = {Value(11.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t173061[] = {element(G.HULL4_2897, 1.0)}; call(mat5_76540, undefined, t173061, uint32_t(1)); })}; invoke(t173059, NM(82), SITE(114864), t173060, uint32_t(5)); }); });
(void)({ const Value t173062 = P14_76539; ({ const Value t173063[] = {Value(13.0), Value(2.0), Value(3.0), Value(1.8), ({ const Value t173064[] = {K_76536, Value(0.5)}; call(G.pane3_2240, undefined, t173064, uint32_t(2)); })}; invoke(t173062, NM(82), SITE(114865), t173063, uint32_t(5)); }); });
(void)({ const Value t173065 = P14_76539; ({ const Value t173066[] = {Value(18.0), Value(0.0), Value(2.2), Value(3.0), ({ const Value t173067[] = {K_76536, Value(0.6)}; call(G.pane3_2240, undefined, t173067, uint32_t(2)); })}; invoke(t173065, NM(82), SITE(114866), t173066, uint32_t(5)); }); });
(void)({ Value t173070 = ({ const Value t173068[] = {listed({Value(210.0), Value(214.0), Value(214.0)})}; call(mat5_76540, undefined, t173068, uint32_t(1)); }); f3353(K_76536, P14_76539, 28.0, Value(5.0), Value(2.4), Value(0.8), t173070, ({ const Value t173069[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_76540, undefined, t173069, uint32_t(1)); })); });
(void)({ const Value t173071[] = {K_76536, Value((num(get(i_76537, NM(77), SITE(114867))) - 9.0)), Value((num(get(i_76537, NM(108), SITE(114868))) - 2.0)), made(SHAPE(1288), {Value(1.0), TX(625)})}; call(G.who_2910, undefined, t173071, uint32_t(4)); });
return undefined;
}
// function 93626
Value w12662(const Call& c) { (void)c;     Value s2_76693 = c[0]; 
return f3376(s2_76693, 0.8);
}
// wisteria 93960
Value w12693(const Call& c) { Globals& G = *now_; (void)c;     Value d_76791 = c[0]; 
return ({ const Value t173595[] = {d_76791, Value(108.0), Value(116.0), Value(126.0), Value(134.0)}; call(G.span4_2957, undefined, t173595, uint32_t(5)); });
}
// soft6 94020
Value w12714(const Call& c) { Globals& G = *now_; (void)c;     Value K_76837 = c[0]; Value r_76838 = c[1]; Value q2_76839 = c[2]; Value a2_76840 = c[3]; 
Value key7_76841 = ({ const Value t173673 = ({ const Value t173671 = q2_76839; ({ const Value t173672[] = {Value(function(w12715, "", 1, {}, 2))}; invoke(t173671, NM(16), SITE(115239), t173672, uint32_t(1)); }); }); invoke(t173673, NM(17), SITE(115240), nullptr, uint32_t(0)); });
Value t_76842 = ({ const Value t173674 = G.SOFT3_2968; ({ const Value t173675[] = {key7_76841}; invoke(t173674, NM(176), SITE(115241), t173675, uint32_t(1)); }); });
if (({ Value t173676 = t_76842; equal(t173676, ({ 0.0; undefined; })); })) {
{
(void)(t_76842 = null);
Value o_76846 = (equal(Value(kindOf(globalOr(NM(5)))), TX(0)) ? null : ({ const Value t173677 = global(NM(5), SITE(115242)); ({ const Value t173678[] = {TX(18)}; invoke(t173677, NM(39), SITE(115243), t173678, uint32_t(1)); }); }));
if (truthy(o_76846)) {
{
(void)({ const double t173680 = ({ const double t173679 = 48.0; set(o_76846, NM(40), Value(t173679), SITE(115244)); t173679; }); set(o_76846, NM(27), Value(t173680), SITE(115245)); t173680; });
Value g2_76847 = ({ Value t173682; t173682 = ({ const Value t173683 = o_76846; const Value t173684 = get(t173683, NM(41), SITE(115246)); if (t173684.none()) goto L173681; ({ const Value t173685[] = {TX(19)}; call(t173684, t173683, t173685, uint32_t(1)); }); }); L173681: t173682; }); Value l_76848 = ({ Value t173687; t173687 = ({ const Value t173688 = g2_76847; if (t173688.none()) goto L173686; const Value t173689 = get(t173688, NM(42), SITE(115247)); if (t173689.none()) goto L173686; ({ const Value t173690[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; call(t173689, t173688, t173690, uint32_t(6)); }); }); L173686: t173687; });
if (truthy(({ const Value t173694 = ({ Value t173692; t173692 = ({ const Value t173693 = l_76848; if (t173693.none()) goto L173691; get(t173693, NM(43), SITE(115248)); }); L173691: t173692; }); !truthy(t173694) ? t173694 : get(get(K_76837, NM(128), SITE(115249)), NM(2955), SITE(115250)); }))) {
{
for (Walk t173695(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.25), Value(0.62)}), listed({Value(0.5), Value(0.3)}), listed({Value(0.75), Value(0.09)}), listed({Value(1.0), Value(0.0)})})); t173695.next();) { const Value t173696 = listOf(t173695.now()); Value u_76849 = element(t173696, 0.0); Value v_76850 = element(t173696, 1.0);
(void)({ const Value t173697 = l_76848; ({ const Value t173698[] = {u_76849, ({ const Value t173699 = K_76837; ({ const Value t173700[] = {q2_76839, v_76850}; invoke(t173699, NM(233), SITE(115251), t173700, uint32_t(2)); }); })}; invoke(t173697, NM(43), SITE(115252), t173698, uint32_t(2)); }); });
}
(void)({ const Value t173701 = l_76848; set(g2_76847, NM(25), t173701, SITE(115253)); t173701; });
(void)({ const Value t173702 = g2_76847; ({ const Value t173703[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t173702, NM(44), SITE(115254), t173703, uint32_t(4)); }); });
(void)(t_76842 = o_76846);
}
}
}
}
if (less(get(G.SOFT3_2968, NM(177), SITE(115255)), Value(60.0), 1)) {
(void)({ const Value t173704 = G.SOFT3_2968; invoke(t173704, NM(178), SITE(115256), nullptr, uint32_t(0)); });
}
(void)({ const Value t173705 = G.SOFT3_2968; ({ const Value t173706[] = {key7_76841, t_76842}; invoke(t173705, NM(179), SITE(115257), t173706, uint32_t(2)); }); });
}
}
if (!truthy(t_76842)) {
return ({ const Value t173707[] = {K_76837, Value(0.0), Value(0.0), r_76838, q2_76839, a2_76840}; call(G.glow2_2242, undefined, t173707, uint32_t(6)); });
}
const Value t173708 = K_76837; needObject(t173708); Value c2_76843 = get(t173708, NM(128), SITE(115258)); Value g_76844 = get(c2_76843, NM(45), SITE(115259));
(void)({ const double t173709 = (num(g_76844) * Jmin(1.0, num(a2_76840))); set(c2_76843, NM(45), Value(t173709), SITE(115260)); t173709; });
(void)({ const Value t173710 = c2_76843; ({ const Value t173711[] = {t_76842, Value((-num(r_76838))), Value((-num(r_76838))), Value((2.0 * num(r_76838))), Value((2.0 * num(r_76838)))}; invoke(t173710, NM(46), SITE(115261), t173711, uint32_t(5)); }); });
(void)({ const Value t173712 = g_76844; set(c2_76843, NM(45), t173712, SITE(115262)); t173712; });
return undefined;
}
// function 94059
Value w12718(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76863 = c.fn->held_()[0]; const Value a2_76864 = c.fn->held_()[1]; const Value b_76865 = c.fn->held_()[2]; const Value w_76866 = c.fn->held_()[3]; const Value h4_76867 = c.fn->held_()[4]; const Value K_76862 = c.fn->held_()[5]; const Value q2_76869 = c.fn->held_()[6]; const Value on13_76872 = c.fn->held_()[7]; const Value o_76870 = c.fn->held_()[8];   
return ({ const Value t173752 = P14_76863; ({ const Value t173753[] = {a2_76864, b_76865, w_76866, h4_76867, ({ const Value t173754[] = {K_76862, q2_76869, on13_76872}; call(G.lit5_2967, undefined, t173754, uint32_t(3)); }), ({ const Value t173755 = get(o_76870, NM(48), SITE(115285)); !t173755.none() ? t173755 : Value(less(get(P14_76863, NM(235), SITE(115286)), Value(6.0), 1)); })}; invoke(t173752, NM(82), SITE(115287), t173753, uint32_t(6)); }); });
}
// nightTex 94920
Value w12787(const Call& c) { Globals& G = *now_; (void)c;     Value K_77316 = c[0]; Value px3_77317 = c[1]; Value a2_77318 = c[2]; Value b_77319 = c[3]; Value d_77320 = c[4]; 
double key7_77321 = ({ Value t174523 = add(Value(({ double t174522 = ({ double t174521 = (num(px3_77317) * 1000.0); (t174521 + (num(a2_77318) * 100.0)); }); (t174522 + (num(b_77319) * 10.0)); })), d_77320); (num(t174523) * (equal(get(get(K_77316, NM(128), SITE(115633)), NM(312), SITE(115634)), Value(true)) ? (-1.0) : 1.0)); });
Value t_77322 = ({ const Value t174524 = G.NIGHT2_3032; ({ const Value t174525[] = {Value(key7_77321)}; invoke(t174524, NM(176), SITE(115635), t174525, uint32_t(1)); }); });
if (({ Value t174526 = t_77322; !equal(t174526, ({ 0.0; undefined; })); })) {
return t_77322;
}
Value o_77323 = ({ const Value t174527[] = {Value((16.0 * num(px3_77317))), Value((32.0 * num(px3_77317)))}; call(G.can3_3029, undefined, t174527, uint32_t(2)); }); Value g_77324 = ({ Value t174529; t174529 = ({ const Value t174530 = o_77323; if (t174530.none()) goto L174528; const Value t174531 = get(t174530, NM(41), SITE(115636)); if (t174531.none()) goto L174528; ({ const Value t174532[] = {TX(19)}; call(t174531, t174530, t174532, uint32_t(1)); }); }); L174528: t174529; });
if ((!truthy(g_77324) || !truthy(get(get(K_77316, NM(128), SITE(115637)), NM(2955), SITE(115638))))) {
return null;
}

{ double e_77329 = 0.0;
for (; (e_77329 < 32.0); (e_77329 = (e_77329 + 1.0))) {
{ double k_77330 = 0.0;
for (; (k_77330 < 16.0); (k_77330 = (k_77330 + 1.0))) {
{
Value v_77331 = ({ double t174535 = e_77329; f12788(t174535, k_77330, 1.0); }); Value al_77332 = (less(v_77331, Value(0.3), 0) ? a2_77318 : (less(v_77331, Value(0.62), 0) ? b_77319 : (less(v_77331, Value(0.74), 0) ? d_77320 : Value(0.0)))); Value u_77333 = ({ double t174536 = e_77329; f12788(t174536, k_77330, 3.0); }); Value col_77334 = (less(v_77331, Value(0.62), 3) ? listed({Value(255.0), Value((170.0 + (60.0 * num(u_77333)))), Value(110.0)}) : (less(u_77333, Value(0.55), 0) ? listed({Value(255.0), Value(214.0), Value(150.0)}) : (less(u_77333, Value(0.85), 0) ? listed({Value(236.0), Value(242.0), Value(255.0)}) : listed({Value(255.0), Value(236.0), Value(200.0)})))); bool row7_77335 = ((less(v_77331, Value(0.3), 3) && less(v_77331, Value(0.62), 0)) && less(f12788(e_77329, 0.0, 9.0), Value(0.16), 0));
(void)({ const Value t174540 = (truthy(al_77332) ? glue({TX(85), ({ const Value t174537 = col_77334; ({ const Value t174538[] = {Value(function(w12789, "", 1, {}, 2))}; invoke(t174537, NM(16), SITE(115639), t174538, uint32_t(1)); }); }), TX(1), Value((((0.6 + (0.4 * num(({ double t174539 = e_77329; f12788(t174539, k_77330, 4.0); })))) * num(al_77332)) / 6.0)), TX(21)}) : TX(8560)); set(g_77324, NM(25), t174540, SITE(115640)); t174540; });
(void)({ const Value t174541 = g_77324; ({ const Value t174542[] = {Value(({ double t174543 = (k_77330 * num(px3_77317)); (t174543 + (row7_77335 ? 0.0 : (num(px3_77317) * 0.14))); })), Value(({ double t174544 = (e_77329 * num(px3_77317)); (t174544 + (num(px3_77317) * 0.24)); })), (row7_77335 ? px3_77317 : Value((num(px3_77317) * 0.72))), Value((num(px3_77317) * 0.56))}; invoke(t174541, NM(44), SITE(115641), t174542, uint32_t(4)); }); });
}
} }
} }
(void)(t_77322 = ({ const Value t174545 = get(K_77316, NM(128), SITE(115642)); ({ const Value t174546[] = {o_77323, TX(7229)}; invoke(t174545, NM(2955), SITE(115643), t174546, uint32_t(2)); }); }));
(void)({ const Value t174547 = G.NIGHT2_3032; ({ const Value t174548[] = {Value(key7_77321), t_77322}; invoke(t174547, NM(179), SITE(115644), t174548, uint32_t(2)); }); });
if (less(get(G.NIGHT2_3032, NM(177), SITE(115645)), Value(70.0), 1)) {
(void)({ const Value t174549 = G.NIGHT2_3032; ({ const Value t174550[] = {get(({ const Value t174552 = ({ const Value t174551 = G.NIGHT2_3032; invoke(t174551, NM(442), SITE(115646), nullptr, uint32_t(0)); }); invoke(t174552, NM(494), SITE(115647), nullptr, uint32_t(0)); }), NM(495), SITE(115648))}; invoke(t174549, NM(496), SITE(115649), t174550, uint32_t(1)); }); });
}
return t_77322;
}
// shoji 96027
Value w12824(const Call& c) { Globals& G = *now_; (void)c;     Value K_77446 = c[0]; Value P14_77447 = c[1]; Value a2_77448 = c[2]; Value b_77449 = c[3]; Value w_77450 = c[4]; Value h4_77451 = c[5]; Value n3_77452 = c[6]; Value s2_77453 = c[7]; Value wood4_77454 = c[8]; 
Value on13_77455 = ({ const Value t174662[] = {K_77446, ({ const Value t174663[] = {s2_77453, Value(3.0)}; call(G.hash_226, undefined, t174663, uint32_t(2)); }), Value(0.35)}; call(G.windows2_2966, undefined, t174662, uint32_t(3)); });
(void)({ const Value t174664 = P14_77447; ({ const Value t174665[] = {a2_77448, b_77449, w_77450, h4_77451, ({ const Value t174666 = K_77446; ({ const Value t174667[] = {({ const Value t174668 = K_77446; ({ const Value t174669[] = {({ const Value t174670 = get(K_77446, NM(171), SITE(115686)); ({ const Value t174671[] = {listed({Value(226.0), Value(220.0), Value(202.0)})}; invoke(t174670, NM(267), SITE(115687), t174671, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(148.0)}), Value((0.92 * num(on13_77455)))}; invoke(t174668, NM(234), SITE(115688), t174669, uint32_t(3)); }); })}; invoke(t174666, NM(233), SITE(115689), t174667, uint32_t(1)); }); })}; invoke(t174664, NM(82), SITE(115690), t174665, uint32_t(5)); }); });
if (less(get(P14_77447, NM(235), SITE(115691)), Value(2.4), 0)) {
return undefined;
}
Value l_77456 = Value(array());
{ double e_77457 = 0.0;
for (; less(Value(e_77457), n3_77452, 2); (e_77457 = (e_77457 + 1.0))) {
(void)({ const Value t174673 = l_77456; ({ const Value t174674[] = {listed({listed({add(a2_77448, Value(((num(w_77450) * e_77457) / num(n3_77452)))), b_77449}), listed({add(a2_77448, Value(((num(w_77450) * e_77457) / num(n3_77452)))), add(b_77449, h4_77451)})})}; invoke(t174673, NM(2), SITE(115692), t174674, uint32_t(1)); }); });
} }
{ double e_77458 = 1.0;
for (; (e_77458 < 3.0); (e_77458 = (e_77458 + 1.0))) {
(void)({ const Value t174676 = l_77456; ({ const Value t174677[] = {listed({listed({a2_77448, add(b_77449, Value(((num(h4_77451) * e_77458) / 3.0)))}), listed({add(a2_77448, w_77450), add(b_77449, Value(((num(h4_77451) * e_77458) / 3.0)))})})}; invoke(t174676, NM(2), SITE(115693), t174677, uint32_t(1)); }); });
} }
(void)({ const Value t174678 = P14_77447; ({ const Value t174679[] = {l_77456, wood4_77454, Value(Jmax(0.7, (0.06 * num(get(P14_77447, NM(235), SITE(115694))))))}; invoke(t174678, NM(246), SITE(115695), t174679, uint32_t(3)); }); });
if (less(on13_77455, Value(0.1), 1)) {
(void)({ const Value t174680[] = {K_77446, P14_77447, a2_77448, b_77449, w_77450, h4_77451, G.WARM22_2946, Value((0.22 * num(on13_77455)))}; call(G.halo4_2970, undefined, t174680, uint32_t(8)); });
}
return undefined;
}
// hex5 98151
Value w12949(const Call& c) { (void)c;     Value q2_78384 = c[0]; 
return add(TX(1341), ({ const Value t177189 = ({ const Value t177187 = q2_78384; ({ const Value t177188[] = {Value(function(w12950, "", 1, {}, 2))}; invoke(t177187, NM(16), SITE(116999), t177188, uint32_t(1)); }); }); ({ const Value t177190[] = {TX(2)}; invoke(t177189, NM(17), SITE(117000), t177190, uint32_t(1)); }); }));
}
// spa 98217
Value w12965(const Call& c) { Globals& G = *now_; (void)c;     Value t_78455 = c[0]; 
return Value(Jmin(1.0, ({ double t177321 = (0.06 + (0.4 * num(({ const Value t177319[] = {t_78455, Value(10.0), Value(2.0)}; call(G.bump_3128, undefined, t177319, uint32_t(3)); })))); (t177321 + (0.9 * num(({ const Value t177320[] = {t_78455, Value(19.0), Value(2.2)}; call(G.bump_3128, undefined, t177320, uint32_t(3)); })))); })));
}
// tree 100710
Value w13192(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_79647 = c[0]; Value pick7_79648 = c[1]; Value j_79649 = c[2]; Value dress8_79650 = c[3]; 
Value T4_79651 = get(self, NM(219), SITE(118818)); Value key7_79652 = add(add(add(name_79647, pick7_79648), j_79649), dress8_79650);
Value q2_79653 = ({ const Value t180309 = get(T4_79651, NM(16), SITE(118819)); ({ const Value t180310[] = {key7_79652}; invoke(t180309, NM(176), SITE(118820), t180310, uint32_t(1)); }); });
if (truthy(q2_79653)) {
{
(void)({ Value t180312 = q2_79653; ({ const Value t180311 = get(self, NM(2278), SITE(118821)); set(t180312, NM(2877), t180311, SITE(118822)); t180311; }); });
return q2_79653;
}
}
Value n3_79654 = undefined;
if (less(get(get(T4_79651, NM(16), SITE(118823)), NM(177), SITE(118824)), Value(64.0), 0)) {
(void)(n3_79654 = get(get(T4_79651, NM(16), SITE(118825)), NM(177), SITE(118826)));
} else {
{
Value old3_79655 = null;
for (Walk t180313(get(T4_79651, NM(16), SITE(118827))); t180313.next();) { const Value t180314 = listOf(t180313.now()); Value k_79656 = element(t180314, 0.0); Value e_79657 = element(t180314, 1.0);
if ((!truthy(old3_79655) || ({ Value t180315 = get(e_79657, NM(2877), SITE(118828)); less(t180315, get(element(old3_79655, 1.0), NM(2877), SITE(118829)), 0); }))) {
(void)(old3_79655 = listed({k_79656, e_79657}));
}
}
(void)(n3_79654 = get(element(old3_79655, 1.0), NM(115), SITE(118830)));
(void)({ const Value t180316 = get(T4_79651, NM(16), SITE(118831)); ({ const Value t180317[] = {element(old3_79655, 0.0)}; invoke(t180316, NM(496), SITE(118832), t180317, uint32_t(1)); }); });
(void)({ const bool t180318 = true; set(self, NM(1041), Value(t180318), SITE(118833)); t180318; });
}
}
(void)(q2_79653 = made(SHAPE(1934), {n3_79654, Value((Jmod(num(n3_79654), 8.0) / 8.0)), Value((double(i32(num(n3_79654)) >> (u32(3.0) & 31)) / 8.0)), ({ const Value t180319 = self; ({ const Value t180320[] = {name_79647}; invoke(t180319, NM(3089), SITE(118834), t180320, uint32_t(1)); }); }), get(self, NM(2278), SITE(118835)), name_79647, pick7_79648, j_79649}));
(void)({ const Value t180321 = get(T4_79651, NM(16), SITE(118836)); ({ const Value t180322[] = {key7_79652, q2_79653}; invoke(t180321, NM(179), SITE(118837), t180322, uint32_t(2)); }); });
(void)({ const Value t180323 = get(self, NM(3084), SITE(118838)); ({ const Value t180324[] = {q2_79653}; invoke(t180323, NM(2), SITE(118839), t180324, uint32_t(1)); }); });
return q2_79653;
}
// place9 101599
Value f13254(Value X_79960, Value h4_79951, Value o_79952, Value l_79950, Value T4_79953, Value k_79957, Value E2_79954) { Globals& G = *now_; 
double n3_79961 = std::floor((num(X_79960) / 100.0)); Value H6_79962 = ({ const Value t180806 = h4_79951; ({ const Value t180807[] = {Value(n3_79961)}; invoke(t180806, NM(176), SITE(119226), t180807, uint32_t(1)); }); }); Value O2_79963 = ({ const Value t180808 = o_79952; ({ const Value t180809[] = {Value(n3_79961)}; invoke(t180808, NM(176), SITE(119227), t180809, uint32_t(1)); }); });
if ((((!truthy(H6_79962) || !truthy(O2_79963)) || less(X_79960, get(l_79950, NM(100), SITE(119228)), 0)) || less(X_79960, get(l_79950, NM(504), SITE(119229)), 1))) {
return null;
}
double u_79964 = ({ double t180810 = (num(X_79960) - (n3_79961 * 100.0)); (t180810 / G.PACE2_3242); }); double i_79965 = Jmin((num(lengthOf(H6_79962, SITE(119230))) - 2.0), std::floor(u_79964)); Value p_79966 = ({ const Value t180811 = T4_79953; ({ const Value t180812[] = {X_79960, Value(object())}; invoke(t180811, NM(53), SITE(119231), t180812, uint32_t(2)); }); }); Value b_79967 = ({ const Value t180813[] = {({ Obj* t180814 = object(2); copyInto(t180814, p_79966); copyInto(t180814, ({ const Value t180815 = T4_79953; ({ const Value t180816[] = {X_79960, Value(object())}; invoke(t180815, NM(981), SITE(119232), t180816, uint32_t(2)); }); })); Value{t180814}; }), Value(({ Value t180818 = ({ const Value t180817[] = {element(O2_79963, i_79965), element(O2_79963, (i_79965 + 1.0)), Value((u_79964 - i_79965))}; call(G.mix3_223, undefined, t180817, uint32_t(3)); }); (num(t180818) - num(element(get(l_79950, NM(1433), SITE(119233)), k_79957))); }))}; call(G.bow2_3193, undefined, t180813, uint32_t(2)); });
return listed({Value(({ Value t180820 = ({ Value t180819 = get(p_79966, NM(7), SITE(119234)); add(t180819, Value((std::cos(num(get(p_79966, NM(95), SITE(119235)))) * num(b_79967)))); }); (num(t180820) - num(element(E2_79954, 0.0))); })), Value(({ Value t180822 = ({ const Value t180821[] = {element(H6_79962, i_79965), element(H6_79962, (i_79965 + 1.0)), Value((u_79964 - i_79965))}; call(G.mix3_223, undefined, t180821, uint32_t(3)); }); (num(t180822) - num(element(E2_79954, 1.0))); })), Value(({ Value t180824 = ({ Value t180823 = get(p_79966, NM(108), SITE(119236)); add(t180823, Value((std::sin(num(get(p_79966, NM(95), SITE(119237)))) * num(b_79967)))); }); (num(t180824) - num(element(E2_79954, 2.0))); }))});
}
// hall 103682
Value w13399(const Call& c) { Globals& G = *now_; (void)c;     Value K_80907 = c[0]; Value a2_80908 = c[1]; Value b_80909 = c[2]; 
Value g_80910 = get(get(K_80907, NM(1746), SITE(119956)), NM(303), SITE(119957));
if (truthy(({ const Value t182404 = ({ const Value t182403 = g_80910; !truthy(t182403) ? t182403 : Value(less(a2_80908, element(g_80910, 1.0), 0)); }); !truthy(t182404) ? t182404 : Value(less(b_80909, element(g_80910, 0.0), 1)); }))) {
{
if (less(a2_80908, element(g_80910, 0.0), 0)) {
(void)({ const Value t182405 = G.FENCE_3319; ({ const Value t182406[] = {K_80907, a2_80908, element(g_80910, 0.0)}; invoke(t182405, NM(1584), SITE(119958), t182406, uint32_t(3)); }); });
}
if (less(b_80909, element(g_80910, 1.0), 1)) {
(void)({ const Value t182407 = G.FENCE_3319; ({ const Value t182408[] = {K_80907, element(g_80910, 1.0), b_80909}; invoke(t182407, NM(1584), SITE(119959), t182408, uint32_t(3)); }); });
}
return undefined;
}
}
(void)({ const Value t182409 = K_80907; ({ const Value t182410[] = {a2_80908, b_80909, Value(0.0), Value(0.16), Value(0.12), listed({Value(186.0), Value(158.0), Value(60.0)})}; invoke(t182409, NM(341), SITE(119960), t182410, uint32_t(6)); }); });
(void)({ const Value t182411 = K_80907; ({ const Value t182412[] = {a2_80908, b_80909, Value(0.12), Value(0.34), Value(0.16), Value(0.16), ({ const Value t182413[] = {get(G.C2_3308, NM(3104), SITE(119961)), Value(0.9)}; call(G.dim6_3307, undefined, t182413, uint32_t(2)); })}; invoke(t182411, NM(418), SITE(119962), t182412, uint32_t(7)); }); });
return undefined;
}
// function 104256
Value w13434(const Call& c) { (void)c;   const Value K_81069 = c.fn->held_()[0];  Value a2_81124 = c[0]; 
return ({ const Value t183400 = K_81069; ({ const Value t183401[] = {a2_81124, Value(5.0), Value(3.0), Value(2.0)}; invoke(t183400, NM(3122), SITE(120472), t183401, uint32_t(4)); }); });
}
// zone 104384
Value f13444(Value q2_81168, Value ZONES_81164) { 
return element(ZONES_81164, std::floor(Jmod((Jmod((num(q2_81168) / 64.0), 4.0) + 4.0), 4.0)));
}
// function 105531
Value w13490(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value kind3_81356 = c.fn->held_()[0];  Value c2_81358 = c[0]; Value p_81359 = c[1]; 
Value n3_81360 = element(listed({Value(26.0), Value(17.0), Value(12.0)}), kind3_81356); Value g_81361 = ({ const Value t183947 = self; ({ const Value t183948[] = {c2_81358}; invoke(t183947, NM(315), SITE(120829), t183948, uint32_t(1)); }); });
{ double i_81362 = 0.0;
for (; less(Value(i_81362), n3_81360, 0); (i_81362 = (i_81362 + 1.0))) {
{
double u_81363 = (num(({ const Value t183950[] = {p_81359, Value(i_81362), add(Value(3.0), kind3_81356)}; call(G.hash_226, undefined, t183950, uint32_t(3)); })) - 0.5); double x_81364 = (u_81363 * num(element(listed({Value(1.15), Value(0.9), Value(0.7)}), kind3_81356))); double h4_81365 = ((0.45 + (0.55 * num(({ const Value t183951[] = {p_81359, Value(i_81362), Value(5.0)}; call(G.hash_226, undefined, t183951, uint32_t(3)); })))) * (1.0 - (0.5 * std::fabs(u_81363)))); double lean5_81366 = ({ double t183954 = (u_81363 * (0.5 + (0.5 * num(({ const Value t183952[] = {p_81359, Value(i_81362), Value(7.0)}; call(G.hash_226, undefined, t183952, uint32_t(3)); }))))); (t183954 + ((num(({ const Value t183953[] = {p_81359, Value(i_81362), Value(8.0)}; call(G.hash_226, undefined, t183953, uint32_t(3)); })) - 0.5) * 0.24)); }); Value w_81367 = element(listed({Value(0.022), Value(0.015), Value(0.034)}), kind3_81356);
(void)({ const Value t183955 = c2_81358; invoke(t183955, NM(159), SITE(120830), nullptr, uint32_t(0)); });
(void)({ const Value t183956 = c2_81358; ({ const Value t183957[] = {Value((x_81364 - num(w_81367))), Value(0.0)}; invoke(t183956, NM(166), SITE(120831), t183957, uint32_t(2)); }); });
(void)({ const Value t183958 = c2_81358; ({ const Value t183959[] = {Value(((x_81364 - (num(w_81367) * 0.8)) + (lean5_81366 * 0.2))), Value((h4_81365 * 0.6)), Value((x_81364 + lean5_81366)), Value(h4_81365)}; invoke(t183958, NM(212), SITE(120832), t183959, uint32_t(4)); }); });
(void)({ const Value t183960 = c2_81358; ({ const Value t183961[] = {Value(((x_81364 + (num(w_81367) * 0.8)) + (lean5_81366 * 0.3))), Value((h4_81365 * 0.55)), add(Value(x_81364), w_81367), Value(0.0)}; invoke(t183960, NM(212), SITE(120833), t183961, uint32_t(4)); }); });
(void)({ const Value t183962 = c2_81358; invoke(t183962, NM(164), SITE(120834), nullptr, uint32_t(0)); });
(void)({ const Value t183963 = (truthy(Jmod(i_81362, 3.0)) ? g_81361 : TX(8761)); set(c2_81358, NM(25), t183963, SITE(120835)); t183963; });
(void)({ const Value t183964 = c2_81358; invoke(t183964, NM(161), SITE(120836), nullptr, uint32_t(0)); });
if ((equal(kind3_81356, Value(1.0)) && (Jmod(i_81362, 3.0) == 0.0))) {
{
(void)({ const Value t183965 = c2_81358; invoke(t183965, NM(159), SITE(120837), nullptr, uint32_t(0)); });
(void)({ const Value t183966 = c2_81358; ({ const Value t183967[] = {Value((x_81364 + lean5_81366)), Value((h4_81365 * 0.97)), Value(0.016), Value(0.06), Value((-lean5_81366)), Value(0.0), Value(7.0)}; invoke(t183966, NM(160), SITE(120838), t183967, uint32_t(7)); }); });
(void)({ const Value t183968 = TX(1357); set(c2_81358, NM(25), t183968, SITE(120839)); t183968; });
(void)({ const Value t183969 = c2_81358; invoke(t183969, NM(161), SITE(120840), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// hall 106082
Value w13589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_81551 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_81852 = c[0]; Value t_81853 = c[1]; Value h4_81854 = c[2]; Value a2_81855 = c[3]; Value b_81856 = c[4]; 
const Value t184756 = k_81852; needObject(t184756); Value sc_81857 = get(t184756, NM(1146), SITE(121410)); Value L3_81858 = get(t184756, NM(171), SITE(121411)); Value F6_81859 = get(t184756, NM(283), SITE(121412)); Value pt_81860 = get(t184756, NM(3138), SITE(121413)); Value band5_81861 = get(t184756, NM(568), SITE(121414)); Value across2_81862 = get(t184756, NM(116), SITE(121415)); Value line8_81863 = get(t184756, NM(48), SITE(121416)); Value fine_81864 = get(t184756, NM(832), SITE(121417)); Value out10_81865 = get(t184756, NM(924), SITE(121418)); Value W8_81866 = get(t184756, NM(770), SITE(121419)); Value w_81867 = get(self, NM(4), SITE(121420)); Value base10_81868 = ({ Value t184757 = G.STONE5_3388; element(t184757, get(h4_81854, NM(56), SITE(121421))); }); Value ends4_81869 = Value(array());
for (Walk t184758((truthy(fine_81864) ? row({1.0, 2.5, 5.0, 8.0, 12.0, 16.0, 20.0, 25.0, 30.0, 35.0, 40.0, 50.0, 60.0, 80.0}) : listed({Value(2.5), Value(8.0), Value(16.0), Value(30.0), Value(50.0), Value(80.0), Value(120.0)}))); t184758.next();) { Value e_81875 = t184758.now();
(void)({ const Value t184759 = ends4_81869; ({ const Value t184760[] = {add(get(h4_81854, NM(95), SITE(121422)), e_81875), Value((num(get(h4_81854, NM(96), SITE(121423))) - num(e_81875)))}; invoke(t184759, NM(2), SITE(121424), t184760, uint32_t(2)); }); });
}
Value l_81870 = ({ const Value t184761[] = {a2_81855, b_81856, Value((truthy(fine_81864) ? 10.0 : 40.0)), ends4_81869}; call(line8_81863, undefined, t184761, uint32_t(4)); }); double last4_81871 = (num(get(h4_81854, NM(127), SITE(121425))) - 30.0); Value lats_81872 = ({ const Value t184764 = ({ const Value t184762 = G.LATS_3394; ({ const Value t184763[] = {Value(function(w13590, "", 1, {Value(last4_81871)}, 2))}; invoke(t184762, NM(52), SITE(121426), t184763, uint32_t(1)); }); }); ({ const Value t184765[] = {Value(last4_81871)}; invoke(t184764, NM(386), SITE(121427), t184765, uint32_t(1)); }); }); Value stops2_81873 = ({ const Value t184766 = get(out10_81865, NM(74), SITE(121428)); ({ const Value t184767[] = {Value(function(w13591, "", 1, {}, 2))}; invoke(t184766, NM(52), SITE(121429), t184767, uint32_t(1)); }); }); Value stopNear_81874 = Value(function(w13592, "stopNear", 1, {stops2_81873}, 2));
for (Walk t184768(listed({Value((-1.0)), Value(1.0)})); t184768.next();) { Value side7_81880 = t184768.now();
{
Value R3_81881 = ({ const Value t184769 = l_81870; ({ const Value t184770[] = {Value(function(w13594, "", 1, {lats_81872, h4_81854, F6_81859, side7_81880, self}, 2))}; invoke(t184769, NM(16), SITE(121430), t184770, uint32_t(1)); }); }); Value C5_81882 = ({ const Value t184771 = l_81870; ({ const Value t184772[] = {Value(function(w13596, "", 2, {lats_81872, R3_81881, l_81870, h4_81854, side7_81880, base10_81868}, 2))}; invoke(t184771, NM(16), SITE(121431), t184772, uint32_t(1)); }); });
{ double i_81895 = 0.0;
for (; ({ double t184774 = (i_81895 + 1.0); less(Value(t184774), lengthOf(l_81870, SITE(121432)), 0); }); (i_81895 = (i_81895 + 1.0))) {
{
Value f3_81896 = ({ const Value t184775[] = {element(l_81870, i_81895)}; call(F6_81859, undefined, t184775, uint32_t(1)); }); Value g_81897 = ({ const Value t184776[] = {element(l_81870, (i_81895 + 1.0))}; call(F6_81859, undefined, t184776, uint32_t(1)); });
{ double j_81901 = 0.0;
for (; ({ double t184778 = (j_81901 + 1.0); less(Value(t184778), lengthOf(lats_81872, SITE(121433)), 0); }); (j_81901 = (j_81901 + 1.0))) {
{
double o2_81902 = (num(side7_81880) * num(element(lats_81872, j_81901))); double q2_81903 = (num(side7_81880) * num(element(lats_81872, (j_81901 + 1.0))));
if ((((less(({ Value t184779 = element(R3_81881, i_81895); element(t184779, j_81901); }), Value((-1.0)), 0) && less(({ Value t184780 = element(R3_81881, (i_81895 + 1.0)); element(t184780, j_81901); }), Value((-1.0)), 0)) && less(({ Value t184781 = element(R3_81881, i_81895); element(t184781, (j_81901 + 1.0)); }), Value((-1.0)), 0)) && less(({ Value t184782 = element(R3_81881, (i_81895 + 1.0)); element(t184782, (j_81901 + 1.0)); }), Value((-1.0)), 0))) {
continue;
}
Value A3_81904 = ({ const Value t184783[] = {f3_81896, Value(o2_81902), ({ Value t184784 = element(R3_81881, i_81895); element(t184784, j_81901); })}; call(pt_81860, undefined, t184783, uint32_t(3)); }); Value B12_81905 = ({ const Value t184785[] = {g_81897, Value(o2_81902), ({ Value t184786 = element(R3_81881, (i_81895 + 1.0)); element(t184786, j_81901); })}; call(pt_81860, undefined, t184785, uint32_t(3)); }); Value D9_81906 = ({ const Value t184787[] = {g_81897, Value(q2_81903), ({ Value t184788 = element(R3_81881, (i_81895 + 1.0)); element(t184788, (j_81901 + 1.0)); })}; call(pt_81860, undefined, t184787, uint32_t(3)); }); Value E2_81907 = ({ const Value t184789[] = {f3_81896, Value(q2_81903), ({ Value t184790 = element(R3_81881, i_81895); element(t184790, (j_81901 + 1.0)); })}; call(pt_81860, undefined, t184789, uint32_t(3)); }); Value wa_81909 = f13598(f3_81896, o2_81902, ({ Value t184791 = element(R3_81881, i_81895); element(t184791, j_81901); }), W8_81866); Value wb_81910 = f13598(g_81897, o2_81902, ({ Value t184792 = element(R3_81881, (i_81895 + 1.0)); element(t184792, j_81901); }), W8_81866); Value wc2_81911 = f13598(g_81897, q2_81903, ({ Value t184793 = element(R3_81881, (i_81895 + 1.0)); element(t184793, (j_81901 + 1.0)); }), W8_81866); Value wd_81912 = f13598(f3_81896, q2_81903, ({ Value t184794 = element(R3_81881, i_81895); element(t184794, (j_81901 + 1.0)); }), W8_81866);
(void)({ const Value t184795 = L3_81858; ({ Arr* t184796 = array(4); t184796->push(A3_81904); t184796->push(({ Value t184797 = element(C5_81882, i_81895); element(t184797, j_81901); })); t184796->push(Value(16.0)); spread(t184796, wa_81909); const Value t184796r = invoke(t184795, NM(448), SITE(121434), t184796->a, uint32_t(t184796->n)); keep(t184796); t184796r; }); });
(void)({ const Value t184798 = L3_81858; ({ Arr* t184799 = array(4); t184799->push(B12_81905); t184799->push(({ Value t184800 = element(C5_81882, (i_81895 + 1.0)); element(t184800, j_81901); })); t184799->push(Value(16.0)); spread(t184799, wb_81910); const Value t184799r = invoke(t184798, NM(448), SITE(121435), t184799->a, uint32_t(t184799->n)); keep(t184799); t184799r; }); });
(void)({ const Value t184801 = L3_81858; ({ Arr* t184802 = array(4); t184802->push(D9_81906); t184802->push(({ Value t184803 = element(C5_81882, (i_81895 + 1.0)); element(t184803, (j_81901 + 1.0)); })); t184802->push(Value(16.0)); spread(t184802, wc2_81911); const Value t184802r = invoke(t184801, NM(448), SITE(121436), t184802->a, uint32_t(t184802->n)); keep(t184802); t184802r; }); });
(void)({ const Value t184804 = L3_81858; ({ Arr* t184805 = array(4); t184805->push(A3_81904); t184805->push(({ Value t184806 = element(C5_81882, i_81895); element(t184806, j_81901); })); t184805->push(Value(16.0)); spread(t184805, wa_81909); const Value t184805r = invoke(t184804, NM(448), SITE(121437), t184805->a, uint32_t(t184805->n)); keep(t184805); t184805r; }); });
(void)({ const Value t184807 = L3_81858; ({ Arr* t184808 = array(4); t184808->push(D9_81906); t184808->push(({ Value t184809 = element(C5_81882, (i_81895 + 1.0)); element(t184809, (j_81901 + 1.0)); })); t184808->push(Value(16.0)); spread(t184808, wc2_81911); const Value t184808r = invoke(t184807, NM(448), SITE(121438), t184808->a, uint32_t(t184808->n)); keep(t184808); t184808r; }); });
(void)({ const Value t184810 = L3_81858; ({ Arr* t184811 = array(4); t184811->push(E2_81907); t184811->push(({ Value t184812 = element(C5_81882, i_81895); element(t184812, (j_81901 + 1.0)); })); t184811->push(Value(16.0)); spread(t184811, wd_81912); const Value t184811r = invoke(t184810, NM(448), SITE(121439), t184811->a, uint32_t(t184811->n)); keep(t184811); t184811r; }); });
}
} }
double o_81898 = (num(side7_81880) * last4_81871); Value r0_81899 = ({ const Value t184813 = element(R3_81881, i_81895); ({ const Value t184814[] = {Value((-1.0))}; invoke(t184813, NM(53), SITE(121440), t184814, uint32_t(1)); }); }); Value r12_81900 = ({ const Value t184815 = element(R3_81881, (i_81895 + 1.0)); ({ const Value t184816[] = {Value((-1.0))}; invoke(t184815, NM(53), SITE(121441), t184816, uint32_t(1)); }); });
if ((less(r0_81899, Value(0.0), 1) || less(r12_81900, Value(0.0), 1))) {
{ double e_81917 = 0.0;
for (; (e_81917 < 3.0); (e_81917 = (e_81917 + 1.0))) {
{
double u0_81918 = (e_81917 / 3.0); double u1_81919 = ((e_81917 + 1.0) / 3.0); Value q2_81921 = ({ const Value t184818[] = {base10_81868, Value((0.62 + (0.12 * e_81917)))}; call(G.dim7_3384, undefined, t184818, uint32_t(2)); });
(void)({ const Value t184819 = L3_81858; ({ const Value t184820[] = {({ const Value t184821[] = {f3_81896, Value(o_81898), f13599(r0_81899, u0_81918)}; call(pt_81860, undefined, t184821, uint32_t(3)); }), ({ const Value t184822[] = {g_81897, Value(o_81898), f13599(r12_81900, u0_81918)}; call(pt_81860, undefined, t184822, uint32_t(3)); }), ({ const Value t184823[] = {g_81897, Value(o_81898), f13599(r12_81900, u1_81919)}; call(pt_81860, undefined, t184823, uint32_t(3)); }), ({ const Value t184824[] = {f3_81896, Value(o_81898), f13599(r0_81899, u1_81919)}; call(pt_81860, undefined, t184824, uint32_t(3)); }), q2_81921, Value(16.0), ({ const Value t184825[] = {f3_81896, f13599(r0_81899, u0_81918)}; call(W8_81866, undefined, t184825, uint32_t(2)); }), ({ const Value t184826[] = {g_81897, f13599(r12_81900, u0_81918)}; call(W8_81866, undefined, t184826, uint32_t(2)); }), ({ const Value t184827[] = {g_81897, f13599(r12_81900, u1_81919)}; call(W8_81866, undefined, t184827, uint32_t(2)); }), ({ const Value t184828[] = {f3_81896, f13599(r0_81899, u1_81919)}; call(W8_81866, undefined, t184828, uint32_t(2)); })}; invoke(t184819, NM(1626), SITE(121442), t184820, uint32_t(10)); }); });
}
} }
}
}
} }
}
}
for (Walk t184829(listed({get(h4_81854, NM(95), SITE(121443)), get(h4_81854, NM(96), SITE(121444))})); t184829.next();) { Value s2_81924 = t184829.now();
if ((less(s2_81924, get(k_81852, NM(3139), SITE(121445)), 3) && less(s2_81924, get(k_81852, NM(3140), SITE(121446)), 0))) {
{
Value f3_81925 = ({ const Value t184830[] = {s2_81924}; call(F6_81859, undefined, t184830, uint32_t(1)); }); Value P14_81926 = ({ const Value t184831 = _Moon_81551->v; ({ const Value t184832[] = {f3_81925}; invoke(t184831, NM(3142), SITE(121447), t184832, uint32_t(1)); }); }); Value O2_81927 = ({ const Value t184838 = ({ Arr* t184833 = array(18); t184833->push(Value((-80.0))); t184833->push(Value((-60.0))); t184833->push(Value((-45.0))); t184833->push(Value((-34.0))); t184833->push(Value((-26.0))); t184833->push(Value((-19.0))); t184833->push(Value((-14.0))); t184833->push(Value((-10.5))); spread(t184833, ({ const Value t184836 = ({ const Value t184834 = P14_81926; ({ const Value t184835[] = {Value(1.0)}; invoke(t184834, NM(211), SITE(121448), t184835, uint32_t(1)); }); }); ({ const Value t184837[] = {Value(function(w13600, "", 1, {}, 2))}; invoke(t184836, NM(16), SITE(121449), t184837, uint32_t(1)); }); })); t184833->push(Value(6.5)); t184833->push(Value(10.5)); t184833->push(Value(14.0)); t184833->push(Value(19.0)); t184833->push(Value(26.0)); t184833->push(Value(34.0)); t184833->push(Value(45.0)); t184833->push(Value(60.0)); t184833->push(Value(80.0)); Value{t184833}; }); ({ const Value t184839[] = {Value(function(w13601, "", 2, {}, 2))}; invoke(t184838, NM(67), SITE(121450), t184839, uint32_t(1)); }); });
{ double i_81937 = 0.0;
for (; ({ double t184841 = (i_81937 + 1.0); less(Value(t184841), lengthOf(O2_81927, SITE(121451)), 0); }); (i_81937 = (i_81937 + 1.0))) {
{
Value p_81938 = element(O2_81927, i_81937); Value q2_81939 = element(O2_81927, (i_81937 + 1.0));
if (((num(q2_81939) - num(p_81938)) < 0.005)) {
continue;
}
double m3_81940 = (num(add(p_81938, q2_81939)) / 2.0); bool inn_81941 = (less(Value(m3_81940), element(element(P14_81926, 0.0), 0.0), 1) && less(Value(m3_81940), element(({ const Value t184842 = P14_81926; ({ const Value t184843[] = {Value((-1.0))}; invoke(t184842, NM(53), SITE(121452), t184843, uint32_t(1)); }); }), 0.0), 0)); Value y02_81942 = (inn_81941 ? f13602(add(p_81938, Value(0.001)), P14_81926) : Value((-0.4))); Value y12_81943 = (inn_81941 ? f13602(Value((num(q2_81939) - 0.001)), P14_81926) : Value((-0.4)));
double T03_81944 = Jmax(num(y02_81942), num(add(({ const Value t184844 = self; ({ const Value t184845[] = {h4_81854, f3_81925, p_81938}; invoke(t184844, NM(249), SITE(121453), t184845, uint32_t(3)); }); }), Value(0.5)))); double T1_81945 = Jmax(num(y12_81943), num(add(({ const Value t184846 = self; ({ const Value t184847[] = {h4_81854, f3_81925, q2_81939}; invoke(t184846, NM(249), SITE(121454), t184847, uint32_t(3)); }); }), Value(0.5)))); double into2_81946 = (equal(s2_81924, get(h4_81854, NM(95), SITE(121455))) ? 1.0 : (-1.0)); double N8_81948 = ((({ double t184848 = (T03_81944 - num(y02_81942)); Jmax(t184848, (T1_81945 - num(y12_81943))); }) > 6.0) ? (truthy(fine_81864) ? 6.0 : 2.0) : 1.0);
{ double e_81956 = 0.0;
for (; (e_81956 < N8_81948); (e_81956 = (e_81956 + 1.0))) {
{
Value A3_81957 = f13603(p_81938, y02_81942, T03_81944, (e_81956 / N8_81948), h4_81854, into2_81946, F6_81859, s2_81924, pt_81860); Value B12_81958 = f13603(q2_81939, y12_81943, T1_81945, (e_81956 / N8_81948), h4_81854, into2_81946, F6_81859, s2_81924, pt_81860); Value C5_81959 = f13603(q2_81939, y12_81943, T1_81945, ((e_81956 + 1.0) / N8_81948), h4_81854, into2_81946, F6_81859, s2_81924, pt_81860); Value D9_81960 = f13603(p_81938, y02_81942, T03_81944, ((e_81956 + 1.0) / N8_81948), h4_81854, into2_81946, F6_81859, s2_81924, pt_81860); Value sh3_81961 = ({ const Value t184850[] = {Value(({ double t184858 = (0.74 + ((0.05 * ({ double t184854 = ({ double t184853 = ({ Value t184852 = ({ Value t184851 = element(B12_81958, 2.0); add(t184851, element(C5_81959, 2.0)); }); (num(t184852) - num(element(A3_81957, 2.0))); }); (t184853 - num(element(D9_81960, 2.0))); }); (t184854 / Jmax(1.5, (num(q2_81939) - num(p_81938)))); })) * 2.0)); (t184858 + ((0.1 * ({ double t184857 = ({ Value t184856 = ({ Value t184855 = element(A3_81957, 2.0); add(t184855, element(B12_81958, 2.0)); }); (num(t184856) - num(element(C5_81959, 2.0))); }); (t184857 - num(element(D9_81960, 2.0))); })) / 2.0)); })), Value(0.5), Value(1.05)}; call(G.clamp4_222, undefined, t184850, uint32_t(3)); });
(void)({ const Value t184859 = L3_81858; ({ const Value t184860[] = {element(A3_81957, 0.0), element(B12_81958, 0.0), element(C5_81959, 0.0), element(D9_81960, 0.0), ({ const Value t184861[] = {base10_81868, sh3_81961}; call(G.dim7_3384, undefined, t184861, uint32_t(2)); }), Value(16.0), element(A3_81957, 1.0), element(B12_81958, 1.0), element(C5_81959, 1.0), element(D9_81960, 1.0)}; invoke(t184859, NM(1626), SITE(121456), t184860, uint32_t(10)); }); });
}
} }
}
} }
double d_81929 = (equal(s2_81924, get(h4_81854, NM(95), SITE(121457))) ? 0.6 : (-0.6)); Value g_81930 = ({ const Value t184862[] = {add(s2_81924, Value(d_81929))}; call(F6_81859, undefined, t184862, uint32_t(1)); });
{ double i_81965 = 0.0;
for (; ({ double t184864 = (i_81965 + 1.0); less(Value(t184864), lengthOf(P14_81926, SITE(121458)), 0); }); (i_81965 = (i_81965 + 1.0))) {
{
(void)({ const Value t184865 = L3_81858; ({ const Value t184866[] = {({ Arr* t184867 = array(2); t184867->push(g_81930); spread(t184867, element(P14_81926, i_81965)); const Value t184867r = call(pt_81860, undefined, t184867->a, uint32_t(t184867->n)); keep(t184867); t184867r; }), ({ Arr* t184868 = array(2); t184868->push(g_81930); spread(t184868, element(P14_81926, (i_81965 + 1.0))); const Value t184868r = call(pt_81860, undefined, t184868->a, uint32_t(t184868->n)); keep(t184868); t184868r; }), ({ Arr* t184869 = array(2); t184869->push(g_81930); spread(t184869, ({ Value t184870 = element(P14_81926, (i_81965 + 1.0)); f13604(t184870, (i_81965 + 1.0), P14_81926); })); const Value t184869r = call(pt_81860, undefined, t184869->a, uint32_t(t184869->n)); keep(t184869); t184869r; }), ({ Arr* t184871 = array(2); t184871->push(g_81930); spread(t184871, ({ Value t184872 = element(P14_81926, i_81965); f13604(t184872, i_81965, P14_81926); })); const Value t184871r = call(pt_81860, undefined, t184871->a, uint32_t(t184871->n)); keep(t184871); t184871r; }), listed({Value(118.0), Value(114.0), Value(106.0)}), Value(16.0)}; invoke(t184865, NM(1626), SITE(121459), t184866, uint32_t(6)); }); });
(void)({ const Value t184873 = L3_81858; ({ const Value t184874[] = {({ Arr* t184875 = array(2); t184875->push(g_81930); spread(t184875, element(P14_81926, i_81965)); const Value t184875r = call(pt_81860, undefined, t184875->a, uint32_t(t184875->n)); keep(t184875); t184875r; }), ({ Arr* t184876 = array(2); t184876->push(g_81930); spread(t184876, element(P14_81926, (i_81965 + 1.0))); const Value t184876r = call(pt_81860, undefined, t184876->a, uint32_t(t184876->n)); keep(t184876); t184876r; }), ({ Arr* t184877 = array(2); t184877->push(f3_81925); spread(t184877, element(P14_81926, (i_81965 + 1.0))); const Value t184877r = call(pt_81860, undefined, t184877->a, uint32_t(t184877->n)); keep(t184877); t184877r; }), ({ Arr* t184878 = array(2); t184878->push(f3_81925); spread(t184878, element(P14_81926, i_81965)); const Value t184878r = call(pt_81860, undefined, t184878->a, uint32_t(t184878->n)); keep(t184878); t184878r; }), listed({Value(70.0), Value(68.0), Value(64.0)}), Value(16.0)}; invoke(t184873, NM(1626), SITE(121460), t184874, uint32_t(6)); }); });
(void)({ const Value t184879 = L3_81858; ({ const Value t184880[] = {({ Arr* t184881 = array(2); t184881->push(g_81930); spread(t184881, ({ Value t184882 = element(P14_81926, i_81965); f13604(t184882, i_81965, P14_81926); })); const Value t184881r = call(pt_81860, undefined, t184881->a, uint32_t(t184881->n)); keep(t184881); t184881r; }), ({ Arr* t184883 = array(2); t184883->push(g_81930); spread(t184883, ({ Value t184884 = element(P14_81926, (i_81965 + 1.0)); f13604(t184884, (i_81965 + 1.0), P14_81926); })); const Value t184883r = call(pt_81860, undefined, t184883->a, uint32_t(t184883->n)); keep(t184883); t184883r; }), ({ Arr* t184885 = array(2); t184885->push(f3_81925); spread(t184885, ({ Value t184886 = element(P14_81926, (i_81965 + 1.0)); f13604(t184886, (i_81965 + 1.0), P14_81926); })); const Value t184885r = call(pt_81860, undefined, t184885->a, uint32_t(t184885->n)); keep(t184885); t184885r; }), ({ Arr* t184887 = array(2); t184887->push(f3_81925); spread(t184887, ({ Value t184888 = element(P14_81926, i_81965); f13604(t184888, i_81965, P14_81926); })); const Value t184887r = call(pt_81860, undefined, t184887->a, uint32_t(t184887->n)); keep(t184887); t184887r; }), listed({Value(92.0), Value(88.0), Value(82.0)}), Value(16.0)}; invoke(t184879, NM(1626), SITE(121461), t184880, uint32_t(6)); }); });
}
} }
}
}
}
(void)({ const Value t184889 = self; ({ const Value t184890[] = {k_81852, l_81870, ({ const Value t184891[] = {made(SHAPE(1634), {w_81867}), ({ const Value t184892[] = {w_81867, h4_81854, Value((-1.0))}; call(G.place32_2782, undefined, t184892, uint32_t(3)); })}; call(G.lookAt_2784, undefined, t184891, uint32_t(2)); }), ({ Value t184893 = G.FLOOR_3392; element(t184893, get(h4_81854, NM(56), SITE(121462))); }), get(h4_81854, NM(127), SITE(121463)), Value(8.0), stopNear_81874}; invoke(t184889, NM(364), SITE(121464), t184890, uint32_t(7)); }); });
(void)({ const Value t184894 = self; ({ const Value t184895[] = {k_81852, h4_81854, a2_81855, b_81856, Value(8.0), stopNear_81874}; invoke(t184894, NM(3143), SITE(121465), t184895, uint32_t(6)); }); });
for (Walk t184896(listed({Value((-1.0)), Value(1.0)})); t184896.next();) { Value side7_81966 = t184896.now();
for (Walk t184897(({ Value t184899 = G.LAMPS4_3393; element(t184899, get(h4_81854, NM(56), SITE(121466))); })); t184897.next();) { const Value t184898 = listOf(t184897.now()); Value z_81967 = element(t184898, 0.0); Value cell3_81968 = element(t184898, 1.0); Value part_81969 = element(t184898, 2.0);
{
Value Q2_81970 = ({ const Value t184900[] = {w_81867, h4_81854, side7_81966}; call(G.place32_2782, undefined, t184900, uint32_t(3)); });
{ double i_81971 = (std::floor((num(a2_81855) / num(cell3_81968))) - 1.0);
for (; less(Value((i_81971 * num(cell3_81968))), b_81856, 0); (i_81971 = (i_81971 + 1.0))) {
{
double s0_81972 = ({ double t184902 = (i_81971 * num(cell3_81968)); (t184902 + Jmod((num(z_81967) * 7.0), num(cell3_81968))); }); double s1_81973 = (s0_81972 + (num(cell3_81968) * num(part_81969)));
if (((less(Value(s0_81972), a2_81855, 0) || less(Value(s0_81972), b_81856, 3)) || less(Value(s1_81973), get(h4_81854, NM(96), SITE(121467)), 1))) {
continue;
}
Value f3_81974 = ({ const Value t184903[] = {Value(s0_81972)}; call(F6_81859, undefined, t184903, uint32_t(1)); }); Value g_81975 = ({ const Value t184904[] = {Value(s1_81973)}; call(F6_81859, undefined, t184904, uint32_t(1)); }); Value m3_81976 = ({ const Value t184905[] = {Value(((s0_81972 + s1_81973) / 2.0))}; call(F6_81859, undefined, t184905, uint32_t(1)); }); Value o_81977 = Value(function(w13605, "o", 1, {side7_81966, z_81967, self}, 2)); double R3_81978 = (({ Value t184915 = ({ const Value t184906 = self; ({ const Value t184907[] = {h4_81854, f3_81974, ({ const Value t184908[] = {f3_81974}; call(o_81977, undefined, t184908, uint32_t(1)); })}; invoke(t184906, NM(249), SITE(121468), t184907, uint32_t(3)); }); }); Value t184916 = ({ const Value t184909 = self; ({ const Value t184910[] = {h4_81854, g_81975, ({ const Value t184911[] = {g_81975}; call(o_81977, undefined, t184911, uint32_t(1)); })}; invoke(t184909, NM(249), SITE(121469), t184910, uint32_t(3)); }); }); Jmin(Jmin(num(t184915), num(t184916)), num(({ const Value t184912 = self; ({ const Value t184913[] = {h4_81854, m3_81976, ({ const Value t184914[] = {m3_81976}; call(o_81977, undefined, t184914, uint32_t(1)); })}; invoke(t184912, NM(249), SITE(121470), t184913, uint32_t(3)); }); }))); }) - 5.0);
if ((R3_81978 < 24.0)) {
continue;
}
(void)({ Q2_81970; undefined; });
double wd_81979 = (1.5 + (num(z_81967) * 0.004)); double dn_81980 = 0.5; Value A3_81982 = f13606(f3_81974, pt_81860, o_81977, R3_81978); Value B12_81983 = f13606(g_81975, pt_81860, o_81977, R3_81978);
(void)({ const Value t184917 = L3_81858; ({ const Value t184918[] = {({ const Value t184919[] = {Value((-wd_81979)), Value(0.0)}; call(A3_81982, undefined, t184919, uint32_t(2)); }), ({ const Value t184920[] = {Value(wd_81979), Value(0.0)}; call(A3_81982, undefined, t184920, uint32_t(2)); }), ({ const Value t184921[] = {Value(wd_81979), Value(0.0)}; call(B12_81983, undefined, t184921, uint32_t(2)); }), ({ const Value t184922[] = {Value((-wd_81979)), Value(0.0)}; call(B12_81983, undefined, t184922, uint32_t(2)); }), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(17.0)}; invoke(t184917, NM(1626), SITE(121471), t184918, uint32_t(6)); }); });
(void)({ const Value t184923 = L3_81858; ({ const Value t184924[] = {({ const Value t184925[] = {Value((-wd_81979)), Value(0.0)}; call(A3_81982, undefined, t184925, uint32_t(2)); }), ({ const Value t184926[] = {Value(wd_81979), Value(0.0)}; call(A3_81982, undefined, t184926, uint32_t(2)); }), ({ const Value t184927[] = {Value(wd_81979), Value(dn_81980)}; call(A3_81982, undefined, t184927, uint32_t(2)); }), ({ const Value t184928[] = {Value((-wd_81979)), Value(dn_81980)}; call(A3_81982, undefined, t184928, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(240.0)}), Value(17.0)}; invoke(t184923, NM(1626), SITE(121472), t184924, uint32_t(6)); }); });
for (Walk t184929(listed({Value((-1.0)), Value(1.0)})); t184929.next();) { Value e_81991 = t184929.now();
(void)({ const Value t184930 = L3_81858; ({ const Value t184931[] = {({ const Value t184932[] = {Value((num(e_81991) * wd_81979)), Value(0.0)}; call(A3_81982, undefined, t184932, uint32_t(2)); }), ({ const Value t184933[] = {Value((num(e_81991) * wd_81979)), Value(0.0)}; call(B12_81983, undefined, t184933, uint32_t(2)); }), ({ const Value t184934[] = {Value((num(e_81991) * wd_81979)), Value(dn_81980)}; call(B12_81983, undefined, t184934, uint32_t(2)); }), ({ const Value t184935[] = {Value((num(e_81991) * wd_81979)), Value(dn_81980)}; call(A3_81982, undefined, t184935, uint32_t(2)); }), listed({Value(235.0), Value(235.0), Value(235.0)}), Value(17.0)}; invoke(t184930, NM(1626), SITE(121473), t184931, uint32_t(6)); }); });
}
(void)({ const Value t184936 = L3_81858; ({ const Value t184937[] = {({ const Value t184938[] = {Value(((-wd_81979) - 0.5)), Value(dn_81980)}; call(A3_81982, undefined, t184938, uint32_t(2)); }), ({ const Value t184939[] = {Value((wd_81979 + 0.5)), Value(dn_81980)}; call(A3_81982, undefined, t184939, uint32_t(2)); }), ({ const Value t184940[] = {Value((wd_81979 + 0.5)), Value(dn_81980)}; call(B12_81983, undefined, t184940, uint32_t(2)); }), ({ const Value t184941[] = {Value(((-wd_81979) - 0.5)), Value(dn_81980)}; call(B12_81983, undefined, t184941, uint32_t(2)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t184936, NM(1626), SITE(121474), t184937, uint32_t(6)); }); });
for (Walk t184942(listed({listed({f3_81974, Value(0.0)}), listed({g_81975, Value(0.0)})})); t184942.next();) { const Value t184943 = listOf(t184942.now()); Value q2_81992 = element(t184943, 0.0); Value e_81993 = element(t184943, 1.0);
(void)({ const Value t184944 = L3_81858; ({ const Value t184945[] = {({ const Value t184946[] = {q2_81992, Value((num(({ const Value t184947[] = {q2_81992}; call(o_81977, undefined, t184947, uint32_t(1)); })) - 0.15)), Value(R3_81978)}; call(pt_81860, undefined, t184946, uint32_t(3)); }), ({ const Value t184948[] = {q2_81992, add(({ const Value t184949[] = {q2_81992}; call(o_81977, undefined, t184949, uint32_t(1)); }), Value(0.15)), Value(R3_81978)}; call(pt_81860, undefined, t184948, uint32_t(3)); }), ({ const Value t184950[] = {q2_81992, add(({ const Value t184951[] = {q2_81992}; call(o_81977, undefined, t184951, uint32_t(1)); }), Value(0.15)), Value((R3_81978 + 12.0))}; call(pt_81860, undefined, t184950, uint32_t(3)); }), ({ const Value t184952[] = {q2_81992, Value((num(({ const Value t184953[] = {q2_81992}; call(o_81977, undefined, t184953, uint32_t(1)); })) - 0.15)), Value((R3_81978 + 12.0))}; call(pt_81860, undefined, t184952, uint32_t(3)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t184944, NM(1626), SITE(121475), t184945, uint32_t(6)); }); });
}
double D9_81984 = (26.0 + (num(z_81967) * 0.06)); Value col_81985 = listed({Value(255.0), Value(246.0), Value(228.0)}); double X_81986 = (D9_81984 * 0.24);
(void)({ const Value t184954 = self; ({ const Value t184955[] = {({ const Value t184956[] = {Value(0.0), Value(0.0)}; call(A3_81982, undefined, t184956, uint32_t(2)); }), ({ const Value t184957[] = {Value(0.0), Value(0.0)}; call(B12_81983, undefined, t184957, uint32_t(2)); }), ({ const Value t184958 = f13606(g_81975, pt_81860, o_81977, R3_81978); ({ const Value t184959[] = {Value(0.0), Value((-D9_81984))}; call(t184958, undefined, t184959, uint32_t(2)); }); }), ({ const Value t184960 = f13606(f3_81974, pt_81860, o_81977, R3_81978); ({ const Value t184961[] = {Value(0.0), Value((-D9_81984))}; call(t184960, undefined, t184961, uint32_t(2)); }); }), col_81985, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t184954, NM(836), SITE(121476), t184955, uint32_t(9)); }); });
for (Walk t184962(listed({A3_81982, B12_81983})); t184962.next();) { Value q2_81994 = t184962.now();
(void)({ const Value t184963 = self; ({ const Value t184964[] = {({ const Value t184965[] = {Value((-wd_81979)), Value(0.0)}; call(q2_81994, undefined, t184965, uint32_t(2)); }), ({ const Value t184966[] = {Value(wd_81979), Value(0.0)}; call(q2_81994, undefined, t184966, uint32_t(2)); }), ({ const Value t184967[] = {Value((wd_81979 + X_81986)), Value((-D9_81984))}; call(q2_81994, undefined, t184967, uint32_t(2)); }), ({ const Value t184968[] = {Value(((-wd_81979) - X_81986)), Value((-D9_81984))}; call(q2_81994, undefined, t184968, uint32_t(2)); }), col_81985, Value(0.15), Value(0.15), Value(0.0), Value(0.0)}; invoke(t184963, NM(836), SITE(121477), t184964, uint32_t(9)); }); });
}
if (truthy(fine_81864)) {
(void)({ const Value t184969 = get(out10_81865, NM(258), SITE(121478)); ({ const Value t184970[] = {made(SHAPE(576), {({ const Value t184971 = f13606(m3_81976, pt_81860, o_81977, R3_81978); ({ const Value t184972[] = {Value(0.0), Value((-1.0))}; call(t184971, undefined, t184972, uint32_t(2)); }); }), Value((13.0 + (num(z_81967) * 0.03))), listed({Value(1.0), Value(0.97), Value(0.9)}), Value(0.2), Value(1.0)})}; invoke(t184969, NM(2), SITE(121479), t184970, uint32_t(1)); }); });
}
}
} }
}
}
}
(void)({ const Value t184973 = self; ({ const Value t184974[] = {k_81852, h4_81854, l_81870, a2_81855, b_81856, Value(11.0)}; invoke(t184973, NM(94), SITE(121480), t184974, uint32_t(6)); }); });
return undefined;
}
// sub2 106296
Value f13638(Value p_82182, Value q2_82183) { 
return listed({Value(({ Value t185300 = element(p_82182, 0.0); (num(t185300) - num(element(q2_82183, 0.0))); })), Value(({ Value t185301 = element(p_82182, 1.0); (num(t185301) - num(element(q2_82183, 1.0))); })), Value(({ Value t185302 = element(p_82182, 2.0); (num(t185302) - num(element(q2_82183, 2.0))); }))});
}
// function 106298
Value w13641(const Call& c) { (void)c;   const double l_82187 = num(c.fn->held_()[0]);  Value v_82188 = c[0]; 
return Value((num(v_82188) / l_82187));
}
// function 106466
Value w13699(const Call& c) { (void)c;   const Value o_82445 = c.fn->held_()[0];  Value f3_82450 = c[0]; 
return add(({ const Value t185624[] = {f3_82450}; call(o_82445, undefined, t185624, uint32_t(1)); }), Value(3.0));
}
// o 106553
Value w13729(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q2_82588 = c.fn->held_()[0]; const Value z_82590 = c.fn->held_()[1];  Value f3_82605 = c[0]; 
return ({ const Value t185789 = self; ({ const Value t185790[] = {get(Q2_82588, NM(84), SITE(121975)), f3_82605, z_82590}; invoke(t185789, NM(394), SITE(121976), t185790, uint32_t(3)); }); });
}
// function 106944
Value w13790(const Call& c) { (void)c;     Value h4_82904 = c[0]; 
return add(get(h4_82904, NM(1678), SITE(122511)), Value(1.2));
}
// put 107486
Value w13819(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_83038 = c[0]; Value uv_83039 = c[1]; Value c2_83040 = c[2]; Value k_83041 = c[3]; Value n3_83042 = c[4]; Value w_83043 = c[5]; 
if (({ double t186462 = (num(add(get(self, NM(115), SITE(122633)), Value(1.0))) * 32.0); less(Value(t186462), get(get(self, NM(96), SITE(122634)), NM(3128), SITE(122635)), 1); })) {
{
Value b_83046 = ({ const Value t186463[] = {Value((num(get(get(self, NM(96), SITE(122636)), NM(3128), SITE(122637))) * 2.0))}; construct(global(NM(1749), SITE(122638)), t186463, uint32_t(1)); });
(void)({ const Value t186465 = ({ const Value t186464[] = {b_83046}; construct(global(NM(1137), SITE(122639)), t186464, uint32_t(1)); }); ({ const Value t186466[] = {get(self, NM(853), SITE(122640))}; invoke(t186465, NM(179), SITE(122641), t186466, uint32_t(1)); }); });
(void)({ const Value t186467 = b_83046; set(self, NM(96), t186467, SITE(122642)); t186467; });
(void)({ const Value t186469 = ({ const Value t186468[] = {b_83046}; construct(global(NM(510), SITE(122643)), t186468, uint32_t(1)); }); set(self, NM(181), t186469, SITE(122644)); t186469; });
(void)({ const Value t186471 = ({ const Value t186470[] = {b_83046}; construct(global(NM(1137), SITE(122645)), t186470, uint32_t(1)); }); set(self, NM(853), t186471, SITE(122646)); t186471; });
}
}
double i_83044 = (num(get(self, NM(115), SITE(122647))) * 8.0); double j_83045 = ((num(get(self, NM(115), SITE(122648))) * 32.0) + 20.0);
(void)({ const Value t186472 = get(self, NM(181), SITE(122649)); ({ const Value t186473[] = {p_83038, Value(i_83044)}; invoke(t186472, NM(179), SITE(122650), t186473, uint32_t(2)); }); });
(void)({ Value t186475 = get(self, NM(181), SITE(122651)); ({ const Value t186474 = element(uv_83039, 0.0); put(t186475, Value((i_83044 + 3.0)), t186474); t186474; }); });
(void)({ Value t186477 = get(self, NM(181), SITE(122652)); ({ const Value t186476 = element(uv_83039, 1.0); put(t186477, Value((i_83044 + 4.0)), t186476); t186476; }); });
{ double e_83047 = 0.0;
for (; (e_83047 < 3.0); (e_83047 = (e_83047 + 1.0))) {
{
(void)({ Value t186481 = get(self, NM(853), SITE(122653)); double t186482 = (j_83045 + e_83047); ({ const Value t186480 = ({ const Value t186479[] = {element(c2_83040, e_83047), Value(0.0), Value(255.0)}; call(G.clamp4_222, undefined, t186479, uint32_t(3)); }); put(t186481, Value(t186482), t186480); t186480; }); });
(void)({ Value t186484 = get(self, NM(853), SITE(122654)); double t186485 = ((j_83045 + 4.0) + e_83047); ({ const double t186483 = Jround(((num(element(n3_83042, e_83047)) * 127.0) + 127.5)); put(t186484, Value(t186485), Value(t186483)); t186483; }); });
}
} }
(void)({ const Value t186486 = k_83041; put(get(self, NM(853), SITE(122655)), Value((j_83045 + 3.0)), t186486); t186486; });
(void)({ const double t186487 = 255.0; put(get(self, NM(853), SITE(122656)), Value((j_83045 + 7.0)), Value(t186487)); t186487; });
{ double e_83048 = 0.0;
for (; (e_83048 < 4.0); (e_83048 = (e_83048 + 1.0))) {
(void)({ Value t186491 = get(self, NM(853), SITE(122657)); double t186492 = ((j_83045 + 8.0) + e_83048); ({ const Value t186490 = (truthy(w_83043) ? ({ const Value t186489[] = {element(w_83043, e_83048), Value(0.0), Value(255.0)}; call(G.clamp4_222, undefined, t186489, uint32_t(3)); }) : Value(0.0)); put(t186491, Value(t186492), t186490); t186490; }); });
} }
({ const Value t186493 = self; const Value t186495 = get(t186493, NM(115), SITE(122658)); const double t186496 = (num(t186495) + 1.0); set(t186493, NM(115), Value(t186496), SITE(122659)); t186496; });
return undefined;
}
// quad 110405
Value w13941(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83407 = c[0]; Value b_83408 = c[1]; Value c2_83409 = c[2]; Value d_83410 = c[3]; Value col_83411 = c[4]; Value t187339 = c[5]; if (t187339.undef()) t187339 = Value(3.0); Value k_83412 = t187339; Value t187340 = c[6]; if (t187340.undef()) t187340 = G.Z22_3589; Value wa_83413 = t187340; Value t187341 = c[7]; if (t187341.undef()) t187341 = G.Z22_3589; Value wb_83414 = t187341; Value t187342 = c[8]; if (t187342.undef()) t187342 = G.Z22_3589; Value wc2_83415 = t187342; Value t187343 = c[9]; if (t187343.undef()) t187343 = G.Z22_3589; Value wd_83416 = t187343; Value t187344 = c[10]; if (t187344.undef()) t187344 = col_83411; Value c22_83417 = t187344; 
(void)({ const Value t187345 = self; ({ Arr* t187346 = array(4); t187346->push(a2_83407); t187346->push(col_83411); t187346->push(k_83412); spread(t187346, wa_83413); const Value t187346r = invoke(t187345, NM(448), SITE(123245), t187346->a, uint32_t(t187346->n)); keep(t187346); t187346r; }); });
(void)({ const Value t187347 = self; ({ Arr* t187348 = array(4); t187348->push(b_83408); t187348->push(col_83411); t187348->push(k_83412); spread(t187348, wb_83414); const Value t187348r = invoke(t187347, NM(448), SITE(123246), t187348->a, uint32_t(t187348->n)); keep(t187348); t187348r; }); });
(void)({ const Value t187349 = self; ({ Arr* t187350 = array(4); t187350->push(c2_83409); t187350->push(c22_83417); t187350->push(k_83412); spread(t187350, wc2_83415); const Value t187350r = invoke(t187349, NM(448), SITE(123247), t187350->a, uint32_t(t187350->n)); keep(t187350); t187350r; }); });
(void)({ const Value t187351 = self; ({ Arr* t187352 = array(4); t187352->push(a2_83407); t187352->push(col_83411); t187352->push(k_83412); spread(t187352, wa_83413); const Value t187352r = invoke(t187351, NM(448), SITE(123248), t187352->a, uint32_t(t187352->n)); keep(t187352); t187352r; }); });
(void)({ const Value t187353 = self; ({ Arr* t187354 = array(4); t187354->push(c2_83409); t187354->push(c22_83417); t187354->push(k_83412); spread(t187354, wc2_83415); const Value t187354r = invoke(t187353, NM(448), SITE(123249), t187354->a, uint32_t(t187354->n)); keep(t187354); t187354r; }); });
(void)({ const Value t187355 = self; ({ Arr* t187356 = array(4); t187356->push(d_83410); t187356->push(c22_83417); t187356->push(k_83412); spread(t187356, wd_83416); const Value t187356r = invoke(t187355, NM(448), SITE(123250), t187356->a, uint32_t(t187356->n)); keep(t187356); t187356r; }); });
return undefined;
}
// function 110710
Value w13985(const Call& c) { (void)c;     Value q2_83650 = c[0]; 
return ({ const Value t187830 = get(q2_83650, NM(898), SITE(123675)); truthy(t187830) ? t187830 : Value(0.0); });
}
// sg 111401
Value w14142(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value a2_84431 = c.fn->held_()[0]; const Value b_84432 = c.fn->held_()[1]; const Value i_84445 = c.fn->held_()[2]; const Value out10_84422 = c.fn->held_()[3];  Value X_84447 = c[0]; 
if (((less(X_84447, a2_84431, 3) && less(X_84447, b_84432, 0)) && !truthy(({ const Value t189477 = get(self, NM(325), SITE(125179)); !truthy(t189477) ? t189477 : ({ const Value t189475 = get(self, NM(325), SITE(125180)); ({ const Value t189476[] = {X_84447}; invoke(t189475, NM(3194), SITE(125181), t189476, uint32_t(1)); }); }); })))) {
(void)f14138(made(SHAPE(594), {TX(1229), i_84445, X_84447, Value(1.0)}), out10_84422);
}
return undefined;
}
// foot8 111869
Value f14196(Value X_84813, Value o_84814, double dx_84815, Value dy_84816, Value F6_84782, Value land_84788) { 
double r_84817 = 0.0; Value h4_84818 = F6_84782;
{ double e_84819 = 0.0;
for (; (e_84819 < 3.0); (e_84819 = (e_84819 + 1.0))) {
{
(void)(h4_84818 = Value(({ double t190258 = (num(F6_84782) - 0.05); Jmin(t190258, num(({ const Value t190257[] = {add(X_84813, Value((dx_84815 * r_84817))), add(o_84814, Value((num(dy_84816) * r_84817)))}; call(land_84788, undefined, t190257, uint32_t(2)); }))); })));
(void)(r_84817 = f14190(Jmax(0.0, (num(F6_84782) - num(h4_84818)))));
}
} }
return listed({add(X_84813, Value((dx_84815 * r_84817))), add(o_84814, Value((num(dy_84816) * r_84817))), Value((num(h4_84818) - 0.15))});
}
// quad2 111904
Value f14202(Value L3_84857, Value a2_84858, Value b_84859, Value y02_84860, Value y12_84861, double ua_84862, double ub_84863, Value c2_84832) { 
double va_84864 = ({ double t190333 = (num(get(c2_84832, NM(225), SITE(126257))) - num(y02_84860)); (t190333 / ({ Value t190332 = get(c2_84832, NM(225), SITE(126258)); (num(t190332) - num(get(c2_84832, NM(224), SITE(126259)))); })); }); double vb_84865 = ({ double t190335 = (num(get(c2_84832, NM(225), SITE(126260))) - num(y12_84861)); (t190335 / ({ Value t190334 = get(c2_84832, NM(225), SITE(126261)); (num(t190334) - num(get(c2_84832, NM(224), SITE(126262)))); })); });
(void)({ const Value t190336 = L3_84857; ({ const Value t190337[] = {element(a2_84858, 0.0), add(element(a2_84858, 2.0), y02_84860), element(a2_84858, 1.0), Value(ua_84862), Value(va_84864), element(b_84859, 0.0), add(element(b_84859, 2.0), y02_84860), element(b_84859, 1.0), Value(ub_84863), Value(va_84864), element(b_84859, 0.0), add(element(b_84859, 2.0), y12_84861), element(b_84859, 1.0), Value(ub_84863), Value(vb_84865), element(a2_84858, 0.0), add(element(a2_84858, 2.0), y02_84860), element(a2_84858, 1.0), Value(ua_84862), Value(va_84864), element(b_84859, 0.0), add(element(b_84859, 2.0), y12_84861), element(b_84859, 1.0), Value(ub_84863), Value(vb_84865), element(a2_84858, 0.0), add(element(a2_84858, 2.0), y12_84861), element(a2_84858, 1.0), Value(ua_84862), Value(vb_84865)}; invoke(t190336, NM(2), SITE(126263), t190337, uint32_t(30)); }); });
return undefined;
}
// function 111923
Value w14203(const Call& c) { Globals& G = *now_; (void)c;   const Value at14_84846 = c.fn->held_()[0]; const Value i_84828 = c.fn->held_()[1]; const Value sg_84835 = c.fn->held_()[2]; const double lat2_84836 = num(c.fn->held_()[3]);  Value m3_84874 = c[0]; Value b_84875 = c[1]; 
Value q2_84876 = ({ const Value t190338[] = {({ const Value t190339[] = {Value(({ Value t190341 = ({ Value t190340 = get(i_84828, NM(83), SITE(126264)); add(t190340, Value((num(get(i_84828, NM(770), SITE(126265))) / 2.0))); }); (num(t190341) - (num(sg_84835) * num(m3_84874))); })), get(i_84828, NM(83), SITE(126266)), ({ Value t190342 = get(i_84828, NM(83), SITE(126267)); add(t190342, get(i_84828, NM(770), SITE(126268))); })}; call(G.clamp4_222, undefined, t190339, uint32_t(3)); }), Value((lat2_84836 + (num(sg_84835) * num(b_84875))))}; call(at14_84846, undefined, t190338, uint32_t(2)); });
return listed({element(q2_84876, 0.0), element(q2_84876, 2.0), element(q2_84876, 1.0)});
}
// back 115780
Value w14459(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85831 = c[0]; 
Value g_85832 = ({ const Value t193626[] = {Value(130.0), Value(116.0), Value(286.0), Value(104.0), Value(28.0), Value(0.0), Value(3.0)}; call(G.pan2_3630, undefined, t193626, uint32_t(7)); });
(void)({ const Value t193627[] = {P14_85831, g_85832, Value(130.0), Value(290.0), Value(3.0)}; call(G.one6_3671, undefined, t193627, uint32_t(5)); });
(void)({ const Value t193628[] = {P14_85831, g_85832, Value(function(w14460, "", 0, {P14_85831}, 2))}; call(G.inside9_3635, undefined, t193628, uint32_t(3)); });
(void)({ const Value t193629 = P14_85831; ({ const Value t193630[] = {TX(46), ({ const Value t193631[] = {Value(70.0), Value(98.0), Value(118.0), Value(104.0), Value(3.0)}; call(G.bx_3628, undefined, t193631, uint32_t(5)); })}; invoke(t193629, NM(257), SITE(128059), t193630, uint32_t(2)); }); });
(void)({ const Value t193632 = P14_85831; ({ const Value t193633[] = {TX(1857), ({ const Value t193634[] = {Value(108.0), Value(106.0), Value(118.0), Value(111.0), Value(2.0)}; call(G.bx_3628, undefined, t193634, uint32_t(5)); })}; invoke(t193632, NM(257), SITE(128060), t193633, uint32_t(2)); }); });
(void)({ const Value t193635 = P14_85831; ({ const Value t193636[] = {TX(2524), ({ const Value t193637[] = {Value(70.0), Value(106.0), Value(82.0), Value(111.0), Value(2.0)}; call(G.bx_3628, undefined, t193637, uint32_t(5)); })}; invoke(t193635, NM(257), SITE(128061), t193636, uint32_t(2)); }); });
(void)({ const Value t193638 = P14_85831; ({ const Value t193639[] = {TX(1421), ({ const Value t193640[] = {Value((-22.0)), Value(300.0), Value(22.0), Value(303.6), Value(1.6)}; call(G.bx_3628, undefined, t193640, uint32_t(5)); })}; invoke(t193638, NM(257), SITE(128062), t193639, uint32_t(2)); }); });
(void)({ const Value t193641 = P14_85831; ({ const Value t193642[] = {TX(8951), Value(0.6), TX(2505), Value(0.5)}; invoke(t193641, NM(183), SITE(128063), t193642, uint32_t(4)); }); });
(void)({ const Value t193643[] = {P14_85831, ({ const Value t193644[] = {Value(38.0), Value(60.0), Value(54.0), Value(66.0), Value(5.0)}; call(G.pan2_3630, undefined, t193644, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole2_3653, undefined, t193643, uint32_t(4)); });
return undefined;
}
// back 116204
Value w14495(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85904 = c[0]; 
(void)({ const Value t194011 = P14_85904; ({ const Value t194012[] = {({ const Value t194013[] = {Value((-123.0)), Value(124.0), Value(123.0), Value(390.0), Value(3.0)}; call(G.bx_3628, undefined, t194013, uint32_t(5)); }), Value(3.0), TX(2510), Value(0.9)}; invoke(t194011, NM(183), SITE(128155), t194012, uint32_t(4)); }); });
(void)f4588(P14_85904, 119.0, 128.0, 386.0, made(SHAPE(2057), {listed({Value(40.0)}), Value(5.0), Value(40.0)}));
for (Walk t194014(listed({Value(368.0)})); t194014.next();) { Value y_85905 = t194014.now();
(void)({ const Value t194015 = P14_85904; ({ const Value t194016[] = {({ const Value t194017[] = {Value(30.0), y_85905, Value(90.0), add(y_85905, Value(8.0)), Value(1.5)}; call(G.bx_3628, undefined, t194017, uint32_t(5)); }), TX(2532), Value(0.7)}; invoke(t194015, NM(96), SITE(128156), t194016, uint32_t(3)); }); });
}
(void)f4589(P14_85904, 118.0, undefined);
(void)({ const Value t194018[] = {P14_85904, Value(127.0), Value(126.0), Value(398.0)}; call(G.tape_3706, undefined, t194018, uint32_t(4)); });
(void)({ const Value t194019[] = {P14_85904, Value(134.0), Value(84.0), Value(42.0)}; call(G.sheets_3705, undefined, t194019, uint32_t(4)); });
(void)({ const Value t194020[] = {P14_85904, Value(120.0), Value(392.6)}; call(G.tops_3707, undefined, t194020, uint32_t(3)); });
return undefined;
}
// back 116584
Value w14520(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85954 = c[0]; 
Value g_85955 = ({ const Value t194294[] = {listed({Value((-116.0)), Value(118.0), Value(2.0)}), listed({Value(116.0), Value(118.0), Value(2.0)}), listed({Value(118.0), Value(276.0), Value(3.0)}), listed({Value((-118.0)), Value(276.0), Value(3.0)})}; call(G.pp_3627, undefined, t194294, uint32_t(4)); });
(void)({ const Value t194295 = P14_85954; ({ const Value t194296[] = {g_85955, Value(1.4), TX(2505), Value(0.85)}; invoke(t194295, NM(183), SITE(128243), t194296, uint32_t(4)); }); });
(void)({ const Value t194297 = P14_85954; ({ const Value t194298[] = {g_85955, Value(118.0), Value(276.0), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(0.7), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t194297, NM(236), SITE(128244), t194298, uint32_t(4)); }); });
for (Walk t194299(listed({Value(0.0), Value(58.0)})); t194299.next();) { Value x_85956 = t194299.now();
{
(void)({ const Value t194300 = P14_85954; ({ const Value t194301[] = {({ const Value t194302[] = {Value((num(x_85956) - (truthy(x_85956) ? 4.0 : 0.0))), Value(120.0), add(x_85956, Value(4.0)), Value(274.0), Value(1.0)}; call(G.bx_3628, undefined, t194302, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t194300, NM(96), SITE(128245), t194301, uint32_t(3)); }); });
(void)({ const Value t194303 = P14_85954; ({ const Value t194304[] = {glue({TX(1643), add(x_85956, Value(4.0)), TX(8987), add(x_85956, Value(4.0)), TX(8988)}), Value(0.7), TX(1424), Value(0.5)}; invoke(t194303, NM(1805), SITE(128246), t194304, uint32_t(4)); }); });
}
}
for (Walk t194305(listed({Value(158.0), Value(214.0)})); t194305.next();) { Value y_85957 = t194305.now();
{
(void)({ const Value t194306 = P14_85954; ({ const Value t194307[] = {({ const Value t194308[] = {Value((-114.0)), y_85957, Value(114.0), add(y_85957, Value(7.0)), Value(1.0)}; call(G.bx_3628, undefined, t194308, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t194306, NM(181), SITE(128247), t194307, uint32_t(3)); }); });
(void)({ const Value t194309 = P14_85954; ({ const Value t194310[] = {glue({TX(8989), y_85957, TX(8990), y_85957}), Value(0.8), TX(1424), Value(0.45)}; invoke(t194309, NM(183), SITE(128248), t194310, uint32_t(4)); }); });
(void)({ const Value t194311 = P14_85954; ({ const Value t194312[] = {glue({TX(8989), add(y_85957, Value(7.0)), TX(8990), add(y_85957, Value(7.0))}), Value(0.6), TX(1355), Value(0.6)}; invoke(t194311, NM(183), SITE(128249), t194312, uint32_t(4)); }); });
}
}
(void)({ const Value t194313 = P14_85954; ({ const Value t194314[] = {({ const Value t194315[] = {Value(116.0), Value(282.0), Value(6.0)}; call(G.ov_3629, undefined, t194315, uint32_t(3)); }), TX(2531)}; invoke(t194313, NM(96), SITE(128250), t194314, uint32_t(2)); }); });
(void)({ const Value t194316 = P14_85954; ({ const Value t194317[] = {({ const Value t194318[] = {Value(116.0), Value(282.0), Value(2.6)}; call(G.ov_3629, undefined, t194318, uint32_t(3)); }), TX(1424)}; invoke(t194316, NM(96), SITE(128251), t194317, uint32_t(2)); }); });
(void)({ const Value t194319 = P14_85954; ({ const Value t194320[] = {({ const Value t194321[] = {Value(98.0), Value(110.0), Value(108.0), Value(124.0), Value(2.0)}; call(G.bx_3628, undefined, t194321, uint32_t(5)); }), TX(2531)}; invoke(t194319, NM(96), SITE(128252), t194320, uint32_t(2)); }); });
(void)({ const Value t194322 = P14_85954; ({ const Value t194323[] = {({ const Value t194324[] = {Value((-120.0)), Value(106.0), Value(120.0), Value(150.0)}; call(G.bx_3628, undefined, t194324, uint32_t(4)); }), Value(106.0), Value(150.0), listed({listed({Value(0.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.0)})})}; invoke(t194322, NM(236), SITE(128253), t194323, uint32_t(4)); }); });
(void)f4602(P14_85954, 104.0, undefined);
return undefined;
}
// first 117068
Value w14555(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86058 = c[0]; 
(void)({ const Value t194805[] = {P14_86058, Value(108.0), Value(110.0), Value(370.0)}; call(G.stacks_3719, undefined, t194805, uint32_t(4)); });
return undefined;
}
// function 118933
Value w14704(const Call& c) { Globals& G = *now_; (void)c;   const Value t_86424 = c.fn->held_()[0];   
Value shut3_86425 = ({ const Value t197021 = regex(TX(9152), ""); ({ const Value t197022[] = {t_86424}; invoke(t197021, NM(210), SITE(129121), t197022, uint32_t(1)); }); });
return f4621(({ const Value t197023[] = {({ const Value t197024 = t_86424; ({ const Value t197025[] = {regex(TX(9152), ""), TX(2)}; invoke(t197024, NM(1537), SITE(129122), t197025, uint32_t(2)); }); })}; call(G.pts2_3756, undefined, t197023, uint32_t(1)); }), shut3_86425);
}
// tread 121252
Value w14815(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87144 = c[0]; Value r_87145 = c[1]; Value w_87146 = c[2]; Value k_87147 = c[3]; 
Value d_87148 = ({ const Value t201742[] = {Value(((-num(w_87146)) / 2.0)), Value(0.0), w_87146, Value((2.0 * num(r_87145))), Value((num(w_87146) * 0.46))}; call(G.box6_3787, undefined, t201742, uint32_t(5)); });
(void)({ const Value t201743 = P14_87144; ({ const Value t201744[] = {d_87148, TX(2551)}; invoke(t201743, NM(181), SITE(130758), t201744, uint32_t(2)); }); });
(void)({ const Value t201745 = P14_87144; ({ const Value t201746[] = {d_87148, Value(((-num(w_87146)) / 2.0)), Value((num(w_87146) / 2.0)), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.25), TX(1424), Value(0.1)}), listed({Value(0.5), TX(1575), Value(0.07)}), listed({Value(0.75), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.75)})})}; invoke(t201745, NM(1804), SITE(130759), t201746, uint32_t(4)); }); });
if (truthy(k_87147)) {
{ double y_87149 = 2.4; double n3_87150 = 0.0;
for (; ({ double t201748 = y_87149; (t201748 < ((2.0 * num(r_87145)) - 2.0)); }); (void)(y_87149 = (y_87149 + 4.4)), (n3_87150 = (n3_87150 + 1.0))) {
{
double o_87151 = Jmod(n3_87150, 2.0);
(void)({ const Value t201749 = P14_87144; ({ const Value t201750[] = {({ const Value t201751[] = {Value((truthy(o_87151) ? (num(w_87146) * 0.02) : (num(w_87146) * 0.16))), ({ const Value t201752[] = {Value(y_87149)}; call(G.R_3778, undefined, t201752, uint32_t(1)); }), Value((num(w_87146) * 0.17)), Value(2.6), Value(0.4)}; call(G.box6_3787, undefined, t201751, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t201749, NM(96), SITE(130760), t201750, uint32_t(2)); }); });
(void)({ const Value t201753 = P14_87144; ({ const Value t201754[] = {({ const Value t201755[] = {Value((num(w_87146) * 0.4)), ({ const Value t201756[] = {Value((y_87149 + 1.0))}; call(G.R_3778, undefined, t201756, uint32_t(1)); }), Value((num(w_87146) * 0.14)), Value(2.6), Value(0.4)}; call(G.box6_3787, undefined, t201755, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t201753, NM(96), SITE(130761), t201754, uint32_t(2)); }); });
}
} }
} else {
{
(void)({ const Value t201757 = P14_87144; ({ const Value t201758[] = {glue({TX(1643), ({ const Value t201759[] = {Value((num(w_87146) * 0.2))}; call(G.R_3778, undefined, t201759, uint32_t(1)); }), TX(1), ({ const Value t201760[] = {Value((num(w_87146) * 0.3))}; call(G.R_3778, undefined, t201760, uint32_t(1)); }), TX(9582), ({ const Value t201761[] = {Value(({ double t201762 = (2.0 * num(r_87145)); (t201762 - (num(w_87146) * 0.3)); }))}; call(G.R_3778, undefined, t201761, uint32_t(1)); })}), Value(0.5), TX(1424), Value(0.8)}; invoke(t201757, NM(1805), SITE(130762), t201758, uint32_t(4)); }); });
{ double y_87152 = 5.0;
for (; ({ double t201764 = y_87152; (t201764 < ((2.0 * num(r_87145)) - 5.0)); }); (void)(y_87152 = (y_87152 + 7.0))) {
(void)({ const Value t201765 = P14_87144; ({ const Value t201766[] = {glue({TX(1643), ({ const Value t201767[] = {Value((num(w_87146) * 0.24))}; call(G.R_3778, undefined, t201767, uint32_t(1)); }), TX(1), Value(y_87152), TX(2502), ({ const Value t201768[] = {Value((num(w_87146) * 0.4))}; call(G.R_3778, undefined, t201768, uint32_t(1)); }), TX(1), Value((y_87152 + 3.4))}), Value(0.5), TX(1424), Value(0.7)}; invoke(t201765, NM(1805), SITE(130763), t201766, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// draw 122482
Value w14856(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87353 = c[0]; 
Value c2_87354 = listed({Value(58.0), Value(62.0), Value(66.0)});
(void)({ const Value t204391[] = {P14_87353, Value(5.0), Value(25.0)}; call(G.stalks_3796, undefined, t204391, uint32_t(3)); });
Value h4_87355 = ({ const Value t204392[] = {TX(10610)}; call(G.half2_3782, undefined, t204392, uint32_t(1)); });
(void)({ const Value t204393 = P14_87353; ({ const Value t204394[] = {h4_87355, Value((-17.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(0.6), c2_87354}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t204393, NM(236), SITE(131633), t204394, uint32_t(4)); }); });
(void)({ const Value t204395 = P14_87353; ({ const Value t204396[] = {({ const Value t204397[] = {TX(10611)}; call(G.run4_3785, undefined, t204397, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.5)}; invoke(t204395, NM(1805), SITE(131634), t204396, uint32_t(4)); }); });
(void)({ const Value t204398 = P14_87353; ({ const Value t204399[] = {({ const Value t204400[] = {TX(10612)}; call(G.arch2_3783, undefined, t204400, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.4)}; invoke(t204398, NM(183), SITE(131635), t204399, uint32_t(4)); }); });
(void)({ const Value t204401[] = {P14_87353, Value(18.8), Value(3.2), c2_87354}; call(G.rim2_3793, undefined, t204401, uint32_t(4)); });
(void)({ const Value t204402 = P14_87353; ({ const Value t204403[] = {({ const Value t204404[] = {Value(0.0), Value((-0.4)), Value(4.8)}; call(G.ov2_3786, undefined, t204404, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t204402, NM(183), SITE(131636), t204403, uint32_t(4)); }); });
(void)({ const Value t204405 = P14_87353; ({ const Value t204406[] = {({ const Value t204407[] = {Value(0.0), Value((-0.4)), Value(4.6)}; call(G.ov2_3786, undefined, t204407, uint32_t(3)); }), Value((-5.0)), Value(4.4), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t204405, NM(236), SITE(131637), t204406, uint32_t(4)); }); });
return undefined;
}
// front 124920
Value w14953(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87877 = c[0]; 
Value D9_87878 = ({ const Value t208695[] = {G.F23_3860}; call(G.sym_3833, undefined, t208695, uint32_t(1)); }); Value T4_87879 = (truthy(get(get(P14_87877, NM(112), SITE(133233)), NM(1056), SITE(133234))) ? TX(2562) : TX(1446));
(void)({ const Value t208696 = P14_87877; ({ const Value t208697[] = {Value(80.0), Value(32.0), Value(30.0)}; invoke(t208696, NM(539), SITE(133235), t208697, uint32_t(3)); }); });
Value W8_87881 = TX(11472);
(void)({ const Value t208698 = P14_87877; ({ const Value t208699[] = {W8_87881, TX(1446)}; invoke(t208698, NM(181), SITE(133236), t208699, uint32_t(2)); }); });
(void)({ const Value t208700 = P14_87877; ({ const Value t208701[] = {W8_87881, Value(72.0), Value(86.8), listed({listed({Value(0.0), TX(1416), Value(0.6)}), listed({Value(0.6), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t208700, NM(236), SITE(133237), t208701, uint32_t(4)); }); });
(void)({ const Value t208702 = P14_87877; ({ const Value t208703[] = {W8_87881, Value(0.4), TX(2505), Value(0.7)}; invoke(t208702, NM(183), SITE(133238), t208703, uint32_t(4)); }); });
(void)({ const Value t208704 = P14_87877; ({ const Value t208705[] = {D9_87878, T4_87879}; invoke(t208704, NM(181), SITE(133239), t208705, uint32_t(2)); }); });
(void)f14954(D9_87878, 5.0, 100.6, listed({listed({Value(0.0), Value(0.3)}), listed({Value(0.3), Value(0.06)}), listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.05))}), listed({Value(1.0), Value((-0.2))})}), undefined, P14_87877);
(void)({ const Value t208706 = P14_87877; ({ const Value t208707[] = {TX(11473), TX(1446)}; invoke(t208706, NM(96), SITE(133240), t208707, uint32_t(2)); }); });
(void)({ const Value t208708 = P14_87877; ({ const Value t208709[] = {TX(11473), TX(1416), Value(0.35)}; invoke(t208708, NM(96), SITE(133241), t208709, uint32_t(3)); }); });
Value S37_87882 = TX(11474);
(void)({ const Value t208710 = P14_87877; ({ const Value t208711[] = {TX(11475), listed({Value(24.0), Value(31.0), Value(36.0)})}; invoke(t208710, NM(96), SITE(133242), t208711, uint32_t(2)); }); });
(void)({ const Value t208712[] = {P14_87877, S37_87882, TX(11476), Value(60.0), Value(92.0), listed({listed({Value((-20.0)), Value(74.0), Value(20.0), Value(14.0)})})}; call(G.pane6_3840, undefined, t208712, uint32_t(6)); });
Value V3_87883 = TX(11477);
(void)({ const Value t208713 = P14_87877; ({ const Value t208714[] = {V3_87883, TX(1446)}; invoke(t208713, NM(181), SITE(133243), t208714, uint32_t(2)); }); });
(void)({ const Value t208715 = P14_87877; ({ const Value t208716[] = {V3_87883, Value(89.0), Value(98.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t208715, NM(236), SITE(133244), t208716, uint32_t(4)); }); });
(void)({ const Value t208717 = P14_87877; ({ const Value t208718[] = {TX(11478), Value(0.8), TX(1424), Value(1.0)}; invoke(t208717, NM(183), SITE(133245), t208718, uint32_t(4)); }); });
(void)({ const Value t208719 = P14_87877; ({ const Value t208720[] = {TX(11479), Value(0.8), TX(1424), Value(0.9)}; invoke(t208719, NM(1805), SITE(133246), t208720, uint32_t(4)); }); });
for (Walk t208721(listed({Value(16.0), Value(34.0)})); t208721.next();) { Value x_87895 = t208721.now();
(void)({ const Value t208722 = P14_87877; ({ const Value t208723[] = {({ const Value t208724[] = {x_87895, Value((less(x_87895, Value(20.0), 1) ? 63.0 : 60.0)), Value(1.4), Value(2.0), Value(0.3)}; call(G.box7_3836, undefined, t208724, uint32_t(5)); }), TX(2549), Value(0.8)}; invoke(t208722, NM(96), SITE(133247), t208723, uint32_t(3)); }); });
}
Value N8_87884 = TX(11480);
(void)({ const Value t208725 = P14_87877; ({ const Value t208726[] = {N8_87884, TX(1446)}; invoke(t208725, NM(181), SITE(133248), t208726, uint32_t(2)); }); });
(void)({ const Value t208727 = P14_87877; ({ const Value t208728[] = {N8_87884, Value(19.0), Value(70.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.4), TX(1416), Value(0.0)}), listed({Value(0.8), TX(1355), Value(0.15)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t208727, NM(236), SITE(133249), t208728, uint32_t(4)); }); });
(void)({ const Value t208729 = P14_87877; ({ const Value t208730[] = {TX(11481), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t208729, NM(181), SITE(133250), t208730, uint32_t(2)); }); });
for (Walk t208731(listed({listed({Value(18.0), Value(19.0), Value(55.0), Value(47.0), Value(8.0)}), listed({Value(55.0), Value(47.0), Value(86.0), Value(67.6), Value(6.0)})})); t208731.next();) { const Value t208732 = listOf(t208731.now()); Value x_87896 = element(t208732, 0.0); Value y_87897 = element(t208732, 1.0); Value u_87898 = element(t208732, 2.0); Value v_87899 = element(t208732, 3.0); Value n3_87900 = element(t208732, 4.0);
{ double i_87901 = 0.0;
for (; less(Value(i_87901), n3_87900, 0); (i_87901 = (i_87901 + 1.0))) {
{
double q2_87902 = (i_87901 / num(n3_87900)); double z_87903 = ((i_87901 + 0.62) / num(n3_87900));
(void)({ const Value t208734 = P14_87877; ({ const Value t208735[] = {glue({TX(1643), add(x_87896, Value(((num(u_87898) - num(x_87896)) * q2_87902))), TX(1), add(y_87897, Value(((num(v_87899) - num(y_87897)) * q2_87902))), TX(2502), add(x_87896, Value(((num(u_87898) - num(x_87896)) * z_87903))), TX(1), add(y_87897, Value(((num(v_87899) - num(y_87897)) * z_87903)))}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t208734, NM(1805), SITE(133251), t208735, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t208736 = P14_87877; ({ const Value t208737[] = {TX(11482), Value(0.5), TX(1424), Value(0.35)}; invoke(t208736, NM(1805), SITE(133252), t208737, uint32_t(4)); }); });
(void)f14954(TX(11483), 48.0, 68.0, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.0), Value(0.0)})}), Value(1.0), P14_87877);
(void)({ const Value t208738 = P14_87877; ({ const Value t208739[] = {TX(11484), TX(1424), Value(0.85)}; invoke(t208738, NM(96), SITE(133253), t208739, uint32_t(3)); }); });
Value L3_87885 = TX(11485);
(void)({ const Value t208740 = P14_87877; ({ const Value t208741[] = {L3_87885, TX(1424)}; invoke(t208740, NM(96), SITE(133254), t208741, uint32_t(2)); }); });
(void)({ const Value t208742 = P14_87877; ({ const Value t208743[] = {TX(11486), listed({Value(40.0), Value(47.0), Value(52.0)})}; invoke(t208742, NM(96), SITE(133255), t208743, uint32_t(2)); }); });
(void)({ const Value t208744 = P14_87877; ({ const Value t208745[] = {TX(11486), Value(22.0), Value(47.0), listed({listed({Value(0.0), TX(1575), Value(0.14)}), listed({Value(0.6), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.06)})})}; invoke(t208744, NM(1806), SITE(133256), t208745, uint32_t(4)); }); });
for (Walk t208746(listed({Value(73.0), Value(88.4)})); t208746.next();) { Value x_87904 = t208746.now();
{
(void)({ const Value t208747 = P14_87877; ({ const Value t208748[] = {({ const Value t208749[] = {x_87904, Value(36.0), Value(7.2), Value(7.0)}; call(G.ell_3835, undefined, t208749, uint32_t(4)); }), TX(2532)}; invoke(t208747, NM(96), SITE(133257), t208748, uint32_t(2)); }); });
(void)({ const Value t208750 = P14_87877; ({ const Value t208751[] = {TX(180), ({ const Value t208752[] = {x_87904, Value(36.0), Value(6.4), Value(6.2)}; call(G.ell_3835, undefined, t208752, uint32_t(4)); }), listed({Value(212.0), Value(216.0), Value(208.0)})}; invoke(t208750, NM(257), SITE(133258), t208751, uint32_t(3)); }); });
(void)({ const Value t208753 = P14_87877; ({ const Value t208754[] = {glue({TX(1643), Value((num(x_87904) - 3.0)), TX(1), Value(31.2), TX(11487), x_87904, TX(11488), add(x_87904, Value(3.0)), TX(11489)}), Value(0.25), TX(2532), Value(0.6)}; invoke(t208753, NM(1805), SITE(133259), t208754, uint32_t(4)); }); });
}
}
(void)({ const Value t208755 = P14_87877; ({ const Value t208756[] = {TX(1857), ({ const Value t208757[] = {Value(80.6), Value(43.8), Value(1.9), Value(1.7)}; call(G.ell_3835, undefined, t208757, uint32_t(4)); })}; invoke(t208755, NM(257), SITE(133260), t208756, uint32_t(2)); }); });
(void)({ const Value t208758 = P14_87877; ({ const Value t208759[] = {L3_87885, Value(0.4), TX(1424), Value(0.8)}; invoke(t208758, NM(1805), SITE(133261), t208759, uint32_t(4)); }); });
for (Walk t208760(listed({listed({Value(62.6), Value(44.8)}), listed({Value(68.6), Value(23.6)}), listed({Value(96.0), Value(24.6)})})); t208760.next();) { const Value t208761 = listOf(t208760.now()); Value x_87905 = element(t208761, 0.0); Value y_87906 = element(t208761, 1.0);
(void)({ const Value t208762 = P14_87877; ({ const Value t208763[] = {({ const Value t208764[] = {x_87905, y_87906, Value(0.7)}; call(G.ell_3835, undefined, t208764, uint32_t(3)); }), TX(2549)}; invoke(t208762, NM(96), SITE(133262), t208763, uint32_t(2)); }); });
}
Value M7_87886 = TX(11490);
(void)({ const Value t208765 = P14_87877; ({ const Value t208766[] = {M7_87886, listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t208765, NM(181), SITE(133263), t208766, uint32_t(2)); }); });
(void)({ const Value t208767 = P14_87877; ({ const Value t208768[] = {M7_87886, Value(0.4), TX(1424), Value(0.8)}; invoke(t208767, NM(183), SITE(133264), t208768, uint32_t(4)); }); });
(void)({ const Value t208769 = P14_87877; ({ const Value t208770[] = {TX(11491), TX(1424)}; invoke(t208769, NM(96), SITE(133265), t208770, uint32_t(2)); }); });
for (Walk t208771(listed({Value(11.6), Value(14.0)})); t208771.next();) { Value y_87907 = t208771.now();
(void)({ const Value t208772 = P14_87877; ({ const Value t208773[] = {glue({TX(11492), y_87907, TX(11493), add(y_87907, Value(0.3))}), Value(0.3), TX(2532), Value(0.5)}; invoke(t208772, NM(1805), SITE(133266), t208773, uint32_t(4)); }); });
}
(void)({ const Value t208774 = P14_87877; ({ const Value t208775[] = {TX(11494), TX(1424)}; invoke(t208774, NM(181), SITE(133267), t208775, uint32_t(2)); }); });
(void)({ const Value t208776 = P14_87877; ({ const Value t208777[] = {TX(11495), Value(0.4), TX(2532), Value(0.6)}; invoke(t208776, NM(183), SITE(133268), t208777, uint32_t(4)); }); });
(void)({ const Value t208778 = P14_87877; ({ const Value t208779[] = {TX(11496), TX(1446)}; invoke(t208778, NM(96), SITE(133269), t208779, uint32_t(2)); }); });
(void)({ const Value t208780 = P14_87877; ({ const Value t208781[] = {TX(11497), TX(1416), Value(0.5)}; invoke(t208780, NM(96), SITE(133270), t208781, uint32_t(3)); }); });
Value G16_87887 = TX(11498);
(void)({ const Value t208782 = P14_87877; ({ const Value t208783[] = {G16_87887, TX(1446)}; invoke(t208782, NM(96), SITE(133271), t208783, uint32_t(2)); }); });
(void)({ const Value t208784 = P14_87877; ({ const Value t208785[] = {G16_87887, Value(84.0), Value(92.2), listed({listed({Value(0.0), TX(1416), Value(0.6)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t208784, NM(1806), SITE(133272), t208785, uint32_t(4)); }); });
(void)({ const Value t208786 = P14_87877; ({ const Value t208787[] = {G16_87887, Value(0.35), TX(2505), Value(0.6)}; invoke(t208786, NM(1805), SITE(133273), t208787, uint32_t(4)); }); });
return undefined;
}
// front 126538
Value w15030(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88330 = c[0]; 
(void)({ const Value t211512 = P14_88330; ({ const Value t211513[] = {Value(79.0), Value(32.4), Value(25.6)}; invoke(t211512, NM(539), SITE(134319), t211513, uint32_t(3)); }); });
(void)({ const Value t211514 = P14_88330; ({ const Value t211515[] = {TX(12008), TX(1424)}; invoke(t211514, NM(181), SITE(134320), t211515, uint32_t(2)); }); });
Value w_88331 = TX(12009);
(void)({ const Value t211516 = P14_88330; ({ const Value t211517[] = {w_88331, TX(1446)}; invoke(t211516, NM(96), SITE(134321), t211517, uint32_t(2)); }); });
(void)({ const Value t211518[] = {P14_88330, w_88331, Value(56.0), Value(88.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.4), TX(1416), Value(0.1)}), listed({Value(0.8), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; call(G.side4_3873, undefined, t211518, uint32_t(5)); });
(void)({ const Value t211519 = P14_88330; ({ const Value t211520[] = {w_88331, Value(0.45), TX(2505), Value(0.6)}; invoke(t211519, NM(1805), SITE(134322), t211520, uint32_t(4)); }); });
Value O2_88332 = ({ const Value t211521[] = {listed({listed({Value(70.0), Value(14.0), Value(1.0)}), listed({Value(90.0), Value(15.4), Value(1.0)}), listed({Value(91.4), Value(24.0)}), listed({Value(92.4), Value(40.0)}), listed({Value(92.2), Value(54.0)}), listed({Value(90.0), Value(66.0)}), listed({Value(85.0), Value(74.0)}), listed({Value(78.6), Value(77.4)}), listed({Value(71.6), Value(78.4), Value(1.0)}), listed({Value(66.0), Value(87.0)}), listed({Value(59.0), Value(99.0)}), listed({Value(53.0), Value(108.6)}), listed({Value(49.0), Value(111.8)}), listed({Value(40.0), Value(113.4)}), listed({Value(14.0), Value(114.8)}), listed({Value(0.0), Value(115.0)})})}; call(G.hull5_3865, undefined, t211521, uint32_t(1)); });
(void)({ const Value t211522[] = {P14_88330, O2_88332, Value(92.5), Value(115.0), made(SHAPE(2079), {Value(0.45), Value(0.25)})}; call(G.shell3_3869, undefined, t211522, uint32_t(5)); });
(void)({ const Value t211523 = P14_88330; ({ const Value t211524[] = {O2_88332, Value(28.0), Value(84.0), listed({listed({Value(0.0), TX(1416), Value(0.45)}), listed({Value(0.25), TX(1416), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.5)}), listed({Value(0.8), TX(1355), Value(0.7)}), listed({Value(1.0), TX(1355), Value(0.0)})})}; invoke(t211523, NM(236), SITE(134323), t211524, uint32_t(4)); }); });
(void)({ const Value t211525[] = {P14_88330, ({ const Value t211526[] = {listed({listed({Value(0.0), Value(68.0)}), listed({Value(37.6), Value(68.4)}), listed({Value(58.0), Value(71.4)}), listed({Value(68.6), Value(78.6), Value(1.0)}), listed({Value(61.0), Value(91.4)}), listed({Value(53.0), Value(103.0)}), listed({Value(48.6), Value(107.4)}), listed({Value(42.0), Value(109.0)}), listed({Value(20.0), Value(110.8)}), listed({Value(0.0), Value(111.2)})})}; call(G.hull5_3865, undefined, t211526, uint32_t(1)); }), ({ const Value t211527[] = {listed({listed({Value(0.0), Value(71.0)}), listed({Value(40.0), Value(71.6)}), listed({Value(58.0), Value(74.4)}), listed({Value(65.4), Value(79.8)}), listed({Value(58.8), Value(91.0)}), listed({Value(51.4), Value(101.6)}), listed({Value(47.0), Value(105.6)}), listed({Value(40.0), Value(107.4)}), listed({Value(20.0), Value(109.2)}), listed({Value(0.0), Value(109.6)})})}; call(G.hull5_3865, undefined, t211527, uint32_t(1)); }), Value(71.0), Value(110.0), listed({listed({Value((-10.0)), Value(72.0), Value(20.0), Value(21.0)}), listed({Value(30.0), Value(72.0), Value(17.0), Value(15.0)})})}; call(G.pane7_3870, undefined, t211525, uint32_t(6)); });
(void)({ const Value t211528 = P14_88330; ({ const Value t211529[] = {({ const Value t211530[] = {listed({listed({Value(0.0), Value(111.4)}), listed({Value(11.4), Value(111.2), Value(1.0)}), listed({Value(11.6), Value(114.6)}), listed({Value(9.0), Value(116.2)}), listed({Value(0.0), Value(116.4)})})}; call(G.hull5_3865, undefined, t211530, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t211528, NM(181), SITE(134324), t211529, uint32_t(2)); }); });
(void)({ const Value t211531 = P14_88330; ({ const Value t211532[] = {({ const Value t211533[] = {listed({listed({Value(0.0), Value(111.2)}), listed({Value(12.0), Value(111.0), Value(1.0)}), listed({Value(12.0), Value(114.2), Value(1.0)}), listed({Value(0.0), Value(114.0)})})}; call(G.hull5_3865, undefined, t211533, uint32_t(1)); }), TX(1446)}; invoke(t211531, NM(181), SITE(134325), t211532, uint32_t(2)); }); });
(void)({ const Value t211534 = P14_88330; ({ const Value t211535[] = {({ const Value t211536[] = {listed({listed({Value(0.0), Value(111.2)}), listed({Value(12.0), Value(111.0), Value(1.0)}), listed({Value(12.0), Value(114.2), Value(1.0)}), listed({Value(0.0), Value(114.0)})})}; call(G.hull5_3865, undefined, t211536, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.8)}; invoke(t211534, NM(183), SITE(134326), t211535, uint32_t(4)); }); });
(void)({ const Value t211537 = P14_88330; ({ const Value t211538[] = {TX(12010), TX(1424)}; invoke(t211537, NM(181), SITE(134327), t211538, uint32_t(2)); }); });
(void)({ const Value t211539 = P14_88330; ({ const Value t211540[] = {TX(12011), Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t211539, NM(183), SITE(134328), t211540, uint32_t(4)); }); });
(void)({ const Value t211541 = P14_88330; ({ const Value t211542[] = {TX(12012), Value(0.45), TX(2505), Value(0.7)}; invoke(t211541, NM(183), SITE(134329), t211542, uint32_t(4)); }); });
(void)({ const Value t211543 = P14_88330; ({ const Value t211544[] = {TX(12013), Value(0.5), TX(1416), Value(0.3)}; invoke(t211543, NM(1805), SITE(134330), t211544, uint32_t(4)); }); });
Value L3_88333 = TX(12014);
(void)({ const Value t211545 = P14_88330; ({ const Value t211546[] = {L3_88333, listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t211545, NM(96), SITE(134331), t211546, uint32_t(2)); }); });
(void)({ const Value t211547 = P14_88330; ({ const Value t211548[] = {L3_88333, Value(47.0), Value(73.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.5), listed({Value(84.0), Value(92.0), Value(98.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.6)})})}; invoke(t211547, NM(1806), SITE(134332), t211548, uint32_t(4)); }); });
(void)({ const Value t211549 = P14_88330; ({ const Value t211550[] = {TX(12015), Value(1.3), TX(1424), Value(0.9)}; invoke(t211549, NM(1805), SITE(134333), t211550, uint32_t(4)); }); });
(void)({ const Value t211551 = P14_88330; ({ const Value t211552[] = {({ const Value t211553[] = {Value(77.6), Value(61.6), Value(5.6)}; call(G.el_3868, undefined, t211553, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t211551, NM(96), SITE(134334), t211552, uint32_t(2)); }); });
(void)({ const Value t211554 = P14_88330; ({ const Value t211555[] = {TX(180), ({ const Value t211556[] = {Value(77.6), Value(61.6), Value(4.4)}; call(G.el_3868, undefined, t211556, uint32_t(3)); }), listed({Value(196.0), Value(206.0), Value(210.0)})}; invoke(t211554, NM(257), SITE(134335), t211555, uint32_t(3)); }); });
(void)({ const Value t211557 = P14_88330; ({ const Value t211558[] = {({ const Value t211559[] = {Value(66.8), Value(59.4), Value(4.5)}; call(G.el_3868, undefined, t211559, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t211557, NM(96), SITE(134336), t211558, uint32_t(2)); }); });
(void)({ const Value t211560 = P14_88330; ({ const Value t211561[] = {({ const Value t211562[] = {Value(64.2), Value(56.8), Value(5.2), Value(5.2), Value(1.4)}; call(G.rr_3867, undefined, t211562, uint32_t(5)); }), listed({Value(176.0), Value(184.0), Value(186.0)})}; invoke(t211560, NM(96), SITE(134337), t211561, uint32_t(2)); }); });
for (Walk t211563(listed({Value(65.6), Value(68.0)})); t211563.next();) { Value x_88336 = t211563.now();
for (Walk t211564(listed({Value(58.0), Value(60.8)})); t211564.next();) { Value y_88337 = t211564.now();
(void)({ const Value t211565 = P14_88330; ({ const Value t211566[] = {({ const Value t211567[] = {x_88336, y_88337, Value(0.8)}; call(G.el_3868, undefined, t211567, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)})}; invoke(t211565, NM(96), SITE(134338), t211566, uint32_t(2)); }); });
}
}
if (!truthy(({ const Value t211568[] = {P14_88330, TX(180)}; call(G.on2_3871, undefined, t211568, uint32_t(2)); }))) {
{
(void)({ const Value t211569 = P14_88330; ({ const Value t211570[] = {({ const Value t211571[] = {Value(77.6), Value(61.6), Value(2.4)}; call(G.el_3868, undefined, t211571, uint32_t(3)); }), listed({Value(110.0), Value(120.0), Value(126.0)}), Value(0.8)}; invoke(t211569, NM(96), SITE(134339), t211570, uint32_t(3)); }); });
(void)({ const Value t211572 = P14_88330; ({ const Value t211573[] = {({ const Value t211574[] = {Value(76.6), Value(63.0), Value(1.0)}; call(G.el_3868, undefined, t211574, uint32_t(3)); }), TX(1575), Value(0.7)}; invoke(t211572, NM(96), SITE(134340), t211573, uint32_t(3)); }); });
}
}
(void)({ const Value t211575 = P14_88330; ({ const Value t211576[] = {TX(8816), ({ const Value t211577[] = {Value(77.6), Value(61.6), Value(4.9), Value(5.7), Value(120.0), Value(240.0)}; call(G.arc_3882, undefined, t211577, uint32_t(6)); })}; invoke(t211575, NM(257), SITE(134341), t211576, uint32_t(2)); }); });
(void)({ const Value t211578 = P14_88330; ({ const Value t211579[] = {TX(8816), ({ const Value t211580[] = {Value(77.6), Value(61.6), Value(4.9), Value(5.7), Value((-60.0)), Value(60.0)}; call(G.arc_3882, undefined, t211580, uint32_t(6)); })}; invoke(t211578, NM(257), SITE(134342), t211579, uint32_t(2)); }); });
(void)({ const Value t211581 = P14_88330; ({ const Value t211582[] = {TX(1857), ({ const Value t211583[] = {Value(66.8), Value(59.4), Value(4.0), Value(4.8), Value(125.0), Value(235.0)}; call(G.arc_3882, undefined, t211583, uint32_t(6)); }), listed({Value(200.0), Value(196.0), Value(184.0)})}; invoke(t211581, NM(257), SITE(134343), t211582, uint32_t(3)); }); });
(void)({ const Value t211584 = P14_88330; ({ const Value t211585[] = {TX(1857), ({ const Value t211586[] = {Value(66.8), Value(59.4), Value(4.0), Value(4.8), Value((-55.0)), Value(55.0)}; call(G.arc_3882, undefined, t211586, uint32_t(6)); }), listed({Value(200.0), Value(196.0), Value(184.0)})}; invoke(t211584, NM(257), SITE(134344), t211585, uint32_t(3)); }); });
(void)({ const Value t211587 = P14_88330; ({ const Value t211588[] = {TX(12016), TX(1575), Value(0.2)}; invoke(t211587, NM(96), SITE(134345), t211588, uint32_t(3)); }); });
(void)({ const Value t211589 = P14_88330; ({ const Value t211590[] = {L3_88333, Value(0.45), TX(1424), Value(0.8)}; invoke(t211589, NM(1805), SITE(134346), t211590, uint32_t(4)); }); });
(void)({ const Value t211591 = P14_88330; ({ const Value t211592[] = {TX(12017), TX(1416), Value(0.7)}; invoke(t211591, NM(96), SITE(134347), t211592, uint32_t(3)); }); });
Value m3_88334 = TX(12018);
(void)({ const Value t211593 = P14_88330; ({ const Value t211594[] = {m3_88334, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t211593, NM(181), SITE(134348), t211594, uint32_t(2)); }); });
(void)({ const Value t211595 = P14_88330; ({ const Value t211596[] = {m3_88334, Value(14.0), Value(29.6), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.7), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.7)})})}; invoke(t211595, NM(236), SITE(134349), t211596, uint32_t(4)); }); });
Value d_88335 = TX(12019);
(void)({ const Value t211597 = P14_88330; ({ const Value t211598[] = {d_88335, TX(1424)}; invoke(t211597, NM(96), SITE(134350), t211598, uint32_t(2)); }); });
{ double x_88338 = 46.0;
for (; (x_88338 < 74.0); (void)(x_88338 = (x_88338 + 1.3))) {
(void)({ const Value t211600 = P14_88330; ({ const Value t211601[] = {glue({TX(1643), Value(x_88338), TX(12020), Value(x_88338), TX(12021)}), Value(0.28), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.75)}; invoke(t211600, NM(1805), SITE(134351), t211601, uint32_t(4)); }); });
} }
(void)({ const Value t211602 = P14_88330; ({ const Value t211603[] = {TX(12022), Value(0.6), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t211602, NM(1805), SITE(134352), t211603, uint32_t(4)); }); });
(void)({ const Value t211604 = P14_88330; ({ const Value t211605[] = {m3_88334, Value(0.5), TX(2505), Value(0.8)}; invoke(t211604, NM(183), SITE(134353), t211605, uint32_t(4)); }); });
(void)({ const Value t211606 = P14_88330; ({ const Value t211607[] = {TX(12023), TX(1416), Value(0.5)}; invoke(t211606, NM(96), SITE(134354), t211607, uint32_t(3)); }); });
(void)({ const Value t211608 = P14_88330; ({ const Value t211609[] = {TX(12024), Value(0.4), TX(2505), Value(0.7)}; invoke(t211608, NM(1805), SITE(134355), t211609, uint32_t(4)); }); });
return undefined;
}
// front 126710
Value w15035(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88361 = c[0]; 
(void)({ const Value t211818 = P14_88361; ({ const Value t211819[] = {Value(76.8), Value(33.0), Value(24.0)}; invoke(t211818, NM(539), SITE(134440), t211819, uint32_t(3)); }); });
(void)({ const Value t211820 = P14_88361; ({ const Value t211821[] = {TX(12067), TX(1424)}; invoke(t211820, NM(181), SITE(134441), t211821, uint32_t(2)); }); });
Value O2_88362 = ({ const Value t211822[] = {listed({listed({Value(0.0), Value(16.2)}), listed({Value(34.0), Value(17.0)}), listed({Value(60.0), Value(19.4), Value(1.0)}), listed({Value(74.0), Value(20.6)}), listed({Value(81.0), Value(22.8)}), listed({Value(86.4), Value(27.4)}), listed({Value(89.4), Value(38.0)}), listed({Value(90.4), Value(49.0)}), listed({Value(90.75), Value(57.0)}), listed({Value(89.8), Value(69.0)}), listed({Value(86.6), Value(77.4)}), listed({Value(80.6), Value(83.2)}), listed({Value(74.6), Value(87.6)}), listed({Value(69.4), Value(96.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})})}; call(G.hull5_3865, undefined, t211822, uint32_t(1)); });
(void)({ const Value t211823[] = {P14_88361, O2_88362, Value(90.75), Value(131.5), made(SHAPE(2079), {Value(0.45), Value(0.3)})}; call(G.shell3_3869, undefined, t211823, uint32_t(5)); });
(void)({ const Value t211824[] = {P14_88361, ({ const Value t211825[] = {listed({listed({Value(0.0), Value(94.6)}), listed({Value(58.0), Value(94.2)}), listed({Value(67.0), Value(95.4), Value(1.0)}), listed({Value(61.6), Value(106.4)}), listed({Value(55.8), Value(116.6)}), listed({Value(50.8), Value(123.0)}), listed({Value(46.0), Value(125.0)}), listed({Value(24.0), Value(126.4)}), listed({Value(0.0), Value(127.0)})})}; call(G.hull5_3865, undefined, t211825, uint32_t(1)); }), ({ const Value t211826[] = {listed({listed({Value(0.0), Value(97.0)}), listed({Value(56.0), Value(96.6)}), listed({Value(63.6), Value(97.4), Value(1.0)}), listed({Value(59.0), Value(106.4)}), listed({Value(53.4), Value(116.0)}), listed({Value(48.8), Value(121.6)}), listed({Value(44.6), Value(123.4)}), listed({Value(24.0), Value(124.8)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull5_3865, undefined, t211826, uint32_t(1)); }), Value(97.0), Value(125.0), listed({listed({Value(16.0), Value(97.0), Value(22.0), Value(15.0)})})}; call(G.pane7_3870, undefined, t211824, uint32_t(6)); });
(void)({ const Value t211827 = P14_88361; ({ const Value t211828[] = {TX(12068), Value(1.0), TX(1424)}; invoke(t211827, NM(183), SITE(134442), t211828, uint32_t(3)); }); });
(void)({ const Value t211829 = P14_88361; ({ const Value t211830[] = {TX(12069), Value(1.0), TX(1424)}; invoke(t211829, NM(183), SITE(134443), t211830, uint32_t(3)); }); });
(void)({ const Value t211831 = P14_88361; ({ const Value t211832[] = {({ const Value t211833[] = {listed({listed({Value(0.0), Value(65.0)}), listed({Value(30.0), Value(65.2)}), listed({Value(52.0), Value(67.4), Value(1.0)}), listed({Value(58.0), Value(81.0), Value(1.0)}), listed({Value(64.0), Value(83.0)}), listed({Value(66.4), Value(92.4), Value(1.0)}), listed({Value(57.0), Value(95.0)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull5_3865, undefined, t211833, uint32_t(1)); }), Value(65.0), Value(95.6), listed({listed({Value(0.0), TX(1355), Value(0.75)}), listed({Value(0.45), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1416), Value(0.15)})})}; invoke(t211831, NM(236), SITE(134444), t211832, uint32_t(4)); }); });
(void)({ const Value t211834[] = {P14_88361, TX(12070), Value((-24.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.6)}), listed({Value(1.0), TX(1416), Value(0.35)})})}; call(G.side4_3873, undefined, t211834, uint32_t(5)); });
for (Walk t211835(listed({Value(1.0)})); t211835.next();) { Value x_88368 = t211835.now();
(void)({ const Value t211836 = P14_88361; ({ const Value t211837[] = {TX(12071), Value(0.5), TX(1416), Value(0.7)}; invoke(t211836, NM(1805), SITE(134445), t211837, uint32_t(4)); }); });
}
(void)({ const Value t211838 = P14_88361; ({ const Value t211839[] = {TX(12072), Value(0.95), TX(1424), Value(0.85)}; invoke(t211838, NM(183), SITE(134446), t211839, uint32_t(4)); }); });
(void)({ const Value t211840 = P14_88361; ({ const Value t211841[] = {TX(12073), Value(0.6), TX(1424), Value(0.75)}; invoke(t211840, NM(1805), SITE(134447), t211841, uint32_t(4)); }); });
(void)({ const Value t211842 = P14_88361; ({ const Value t211843[] = {TX(12074), Value(0.4), TX(2505), Value(0.55)}; invoke(t211842, NM(1805), SITE(134448), t211843, uint32_t(4)); }); });
(void)({ const Value t211844[] = {P14_88361, TX(12075), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.35), TX(1355), Value(0.5)}), listed({Value(0.7), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.4)})})}; call(G.side4_3873, undefined, t211844, uint32_t(5)); });
Value L3_88363 = TX(12076);
(void)({ const Value t211845 = P14_88361; ({ const Value t211846[] = {TX(12077), TX(1355), Value(0.45)}; invoke(t211845, NM(96), SITE(134449), t211846, uint32_t(3)); }); });
(void)({ const Value t211847 = P14_88361; ({ const Value t211848[] = {TX(12078), Value(0.4), TX(1416), Value(0.5)}; invoke(t211847, NM(1805), SITE(134450), t211848, uint32_t(4)); }); });
(void)({ const Value t211849 = P14_88361; ({ const Value t211850[] = {L3_88363, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t211849, NM(96), SITE(134451), t211850, uint32_t(2)); }); });
Value i_88364 = TX(12079);
(void)({ const Value t211851 = P14_88361; ({ const Value t211852[] = {i_88364, listed({Value(118.0), Value(124.0), Value(128.0)})}; invoke(t211851, NM(96), SITE(134452), t211852, uint32_t(2)); }); });
(void)({ const Value t211853 = P14_88361; ({ const Value t211854[] = {i_88364, Value(59.0), Value(81.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(190.0), Value(194.0), Value(196.0)}), Value(0.6)})})}; invoke(t211853, NM(1806), SITE(134453), t211854, uint32_t(4)); }); });
(void)({ const Value t211855 = P14_88361; ({ const Value t211856[] = {TX(12080), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t211855, NM(96), SITE(134454), t211856, uint32_t(2)); }); });
(void)({ const Value t211857 = P14_88361; ({ const Value t211858[] = {({ const Value t211859[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_3867, undefined, t211859, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t211857, NM(96), SITE(134455), t211858, uint32_t(2)); }); });
(void)({ const Value t211860 = P14_88361; ({ const Value t211861[] = {({ const Value t211862[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_3867, undefined, t211862, uint32_t(5)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t211860, NM(1805), SITE(134456), t211861, uint32_t(4)); }); });
(void)({ const Value t211863 = P14_88361; ({ const Value t211864[] = {({ const Value t211865[] = {Value(63.8), Value(71.6), Value(3.6)}; call(G.el_3868, undefined, t211865, uint32_t(3)); }), TX(1424)}; invoke(t211863, NM(96), SITE(134457), t211864, uint32_t(2)); }); });
(void)({ const Value t211866 = P14_88361; ({ const Value t211867[] = {TX(180), ({ const Value t211868[] = {Value(63.8), Value(71.6), Value(3.1)}; call(G.el_3868, undefined, t211868, uint32_t(3)); }), listed({Value(138.0), Value(150.0), Value(158.0)})}; invoke(t211866, NM(257), SITE(134458), t211867, uint32_t(3)); }); });
if (!truthy(({ const Value t211869[] = {P14_88361, TX(180)}; call(G.on2_3871, undefined, t211869, uint32_t(2)); }))) {
(void)({ const Value t211870 = P14_88361; ({ const Value t211871[] = {({ const Value t211872[] = {Value(63.0), Value(72.6), Value(1.0)}; call(G.el_3868, undefined, t211872, uint32_t(3)); }), TX(1575), Value(0.7)}; invoke(t211870, NM(96), SITE(134459), t211871, uint32_t(3)); }); });
}
(void)({ const Value t211873 = P14_88361; ({ const Value t211874[] = {TX(8816), ({ const Value t211875[] = {Value(63.6), Value(64.4), Value(1.9)}; call(G.el_3868, undefined, t211875, uint32_t(3)); }), listed({Value(196.0), Value(202.0), Value(204.0)})}; invoke(t211873, NM(257), SITE(134460), t211874, uint32_t(3)); }); });
(void)({ const Value t211876 = P14_88361; ({ const Value t211877[] = {({ const Value t211878[] = {Value(63.6), Value(64.4), Value(0.8)}; call(G.el_3868, undefined, t211878, uint32_t(3)); }), TX(1424), Value(0.5)}; invoke(t211876, NM(96), SITE(134461), t211877, uint32_t(3)); }); });
(void)({ const Value t211879 = P14_88361; ({ const Value t211880[] = {TX(1857), TX(12081), listed({Value(168.0), Value(152.0), Value(128.0)})}; invoke(t211879, NM(257), SITE(134462), t211880, uint32_t(3)); }); });
for (Walk t211881(listed({Value(55.4), Value(57.2), Value(59.0), Value(60.8)})); t211881.next();) { Value x_88369 = t211881.now();
(void)({ const Value t211882 = P14_88361; ({ const Value t211883[] = {glue({TX(1643), x_88369, TX(10979), add(x_88369, Value(0.6)), TX(12082)}), Value(0.25), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.6)}; invoke(t211882, NM(1805), SITE(134463), t211883, uint32_t(4)); }); });
}
(void)({ const Value t211884 = P14_88361; ({ const Value t211885[] = {TX(12083), Value(0.9), listed({Value(206.0), Value(112.0), Value(40.0)}), Value(0.9)}; invoke(t211884, NM(1805), SITE(134464), t211885, uint32_t(4)); }); });
(void)({ const Value t211886 = P14_88361; ({ const Value t211887[] = {TX(12084), TX(1575), Value(0.22)}; invoke(t211886, NM(96), SITE(134465), t211887, uint32_t(3)); }); });
(void)({ const Value t211888 = P14_88361; ({ const Value t211889[] = {L3_88363, Value(0.5), TX(1424), Value(0.85)}; invoke(t211888, NM(1805), SITE(134466), t211889, uint32_t(4)); }); });
(void)({ const Value t211890 = P14_88361; ({ const Value t211891[] = {({ const Value t211892[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(89.0), Value(40.0), Value(1.0)}), listed({Value(90.6), Value(57.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(51.0), Value(57.0), Value(1.0)}), listed({Value(51.0), Value(65.0), Value(1.0)}), listed({Value(0.0), Value(65.0)})})}; call(G.hull5_3865, undefined, t211892, uint32_t(1)); }), Value(40.0), Value(65.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.45), TX(1355), Value(0.25)}), listed({Value(0.8), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.0)})})}; invoke(t211890, NM(236), SITE(134467), t211891, uint32_t(4)); }); });
(void)({ const Value t211893 = P14_88361; ({ const Value t211894[] = {TX(12085), TX(1416), Value(0.55)}; invoke(t211893, NM(96), SITE(134468), t211894, uint32_t(3)); }); });
(void)({ const Value t211895 = P14_88361; ({ const Value t211896[] = {TX(12085), Value(28.0), Value(50.0), listed({listed({Value(0.0), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1766), Value(0.3)})})}; invoke(t211895, NM(1806), SITE(134469), t211896, uint32_t(4)); }); });
(void)({ const Value t211897 = P14_88361; ({ const Value t211898[] = {TX(12086), Value(0.7), listed({Value(196.0), Value(112.0), Value(60.0)}), Value(0.95)}; invoke(t211897, NM(1805), SITE(134470), t211898, uint32_t(4)); }); });
Value e_88365 = TX(12087);
(void)({ const Value t211899 = P14_88361; ({ const Value t211900[] = {e_88365, Value(20.0), Value(41.0), listed({listed({Value(0.0), TX(1416), Value(0.05)}), listed({Value(0.8), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1766), Value(0.7)})})}; invoke(t211899, NM(236), SITE(134471), t211900, uint32_t(4)); }); });
(void)({ const Value t211901 = P14_88361; ({ const Value t211902[] = {TX(12088), Value(0.4), TX(2505), Value(0.5)}; invoke(t211901, NM(1805), SITE(134472), t211902, uint32_t(4)); }); });
Value m3_88366 = TX(12089);
(void)({ const Value t211903 = P14_88361; ({ const Value t211904[] = {m3_88366, TX(1424)}; invoke(t211903, NM(181), SITE(134473), t211904, uint32_t(2)); }); });
for (Walk t211905(listed({listed({Value(28.4), Value(46.4)}), listed({Value(31.2), Value(47.0)}), listed({Value(34.0), Value(47.4)}), listed({Value(36.6), Value(47.6)})})); t211905.next();) { const Value t211906 = listOf(t211905.now()); Value y_88370 = element(t211906, 0.0); Value x_88371 = element(t211906, 1.0);
(void)({ const Value t211907 = P14_88361; ({ const Value t211908[] = {glue({TX(1643), Value((-num(x_88371))), TX(1), add(y_88370, Value(0.4)), TX(12090), Value((num(y_88370) - 0.4)), TX(9004), Value((num(y_88370) - 0.4)), TX(197), x_88371, TX(1), add(y_88370, Value(0.4))}), Value(0.75), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)}; invoke(t211907, NM(183), SITE(134474), t211908, uint32_t(4)); }); });
}
(void)({ const Value t211909 = P14_88361; ({ const Value t211910[] = {TX(12091), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t211909, NM(1805), SITE(134475), t211910, uint32_t(4)); }); });
(void)({ const Value t211911 = P14_88361; ({ const Value t211912[] = {TX(12092), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t211911, NM(1805), SITE(134476), t211912, uint32_t(4)); }); });
(void)({ const Value t211913 = P14_88361; ({ const Value t211914[] = {m3_88366, Value(0.5), TX(1424), Value(0.8)}; invoke(t211913, NM(183), SITE(134477), t211914, uint32_t(4)); }); });
Value b_88367 = TX(12093);
(void)({ const Value t211915 = P14_88361; ({ const Value t211916[] = {b_88367, Value(17.4), Value(25.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.6), TX(1355), Value(0.6)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t211915, NM(236), SITE(134478), t211916, uint32_t(4)); }); });
(void)({ const Value t211917 = P14_88361; ({ const Value t211918[] = {TX(12094), Value(0.35), TX(2505), Value(0.4)}; invoke(t211917, NM(183), SITE(134479), t211918, uint32_t(4)); }); });
(void)({ const Value t211919 = P14_88361; ({ const Value t211920[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t211919, NM(573), SITE(134480), t211920, uint32_t(4)); }); });
return undefined;
}
// front 129282
Value w15132(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89030 = c[0]; 
(void)({ const Value t216435 = P14_89030; ({ const Value t216436[] = {({ const Value t216437[] = {Value((-66.0)), Value(13.0), Value(132.0), Value(24.0)}; call(G.box6_3787, undefined, t216437, uint32_t(4)); }), TX(1424)}; invoke(t216435, NM(181), SITE(136169), t216436, uint32_t(2)); }); });
(void)({ const Value t216438 = P14_89030; ({ const Value t216439[] = {Value(79.6), Value(31.4), Value(24.5)}; invoke(t216438, NM(539), SITE(136170), t216439, uint32_t(3)); }); });
(void)({ const Value t216440[] = {P14_89030, ({ const Value t216441[] = {G.E51f_3935}; call(G.half2_3782, undefined, t216441, uint32_t(1)); }), Value(197.0), Value(12.0), Value(112.4), Value(76.0)}; call(G.paint2_3789, undefined, t216440, uint32_t(6)); });
(void)({ const Value t216442[] = {P14_89030, ({ const Value t216443[] = {TX(12974)}; call(G.half2_3782, undefined, t216443, uint32_t(1)); }), ({ const Value t216444[] = {TX(12975)}; call(G.half2_3782, undefined, t216444, uint32_t(1)); }), Value(81.0), Value(109.0)}; call(G.pane5_3791, undefined, t216442, uint32_t(5)); });
(void)({ const Value t216445 = P14_89030; ({ const Value t216446[] = {({ const Value t216447[] = {Value((-10.0)), Value(101.0), Value(20.0), Value(4.6), Value(1.8)}; call(G.box6_3787, undefined, t216447, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t216445, NM(181), SITE(136171), t216446, uint32_t(3)); }); });
for (Walk t216448(listed({Value(34.0), Value((-34.0))})); t216448.next();) { Value x_89036 = t216448.now();
(void)({ const Value t216449 = P14_89030; ({ const Value t216450[] = {({ const Value t216451[] = {glue({Value((num(x_89036) - 10.0)), TX(12976), Value((num(x_89036) - 9.0)), TX(12977), Value((num(x_89036) - 5.6)), TX(12978), add(x_89036, Value(5.6)), TX(12978), add(x_89036, Value(9.0)), TX(12977), add(x_89036, Value(10.0)), TX(12979)})}; call(G.shut_3784, undefined, t216451, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(20.0)}), Value(0.5)}; invoke(t216449, NM(181), SITE(136172), t216450, uint32_t(3)); }); });
}
(void)({ const Value t216452 = P14_89030; ({ const Value t216453[] = {({ const Value t216454[] = {TX(12980)}; call(G.run4_3785, undefined, t216454, uint32_t(1)); }), Value(1.1), TX(1424), Value(0.95)}; invoke(t216452, NM(183), SITE(136173), t216453, uint32_t(4)); }); });
(void)({ const Value t216455 = P14_89030; ({ const Value t216456[] = {({ const Value t216457[] = {TX(12981)}; call(G.half2_3782, undefined, t216457, uint32_t(1)); }), Value(33.0), Value(80.0), listed({listed({Value(0.0), TX(1416), Value(0.12)}), listed({Value(0.3), TX(1355), Value(0.12)}), listed({Value(0.75), TX(1355), Value(0.34)}), listed({Value(1.0), TX(1355), Value(0.16)})})}; invoke(t216455, NM(236), SITE(136174), t216456, uint32_t(4)); }); });
(void)({ const Value t216458 = P14_89030; ({ const Value t216459[] = {({ const Value t216460[] = {TX(12982)}; call(G.run4_3785, undefined, t216460, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.5)}; invoke(t216458, NM(1805), SITE(136175), t216459, uint32_t(4)); }); });
(void)({ const Value t216461 = P14_89030; ({ const Value t216462[] = {({ const Value t216463[] = {TX(12983)}; call(G.shut_3784, undefined, t216463, uint32_t(1)); }), Value(38.0), Value(79.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1416), Value(0.4)})})}; invoke(t216461, NM(1806), SITE(136176), t216462, uint32_t(4)); }); });
(void)({ const Value t216464 = P14_89030; ({ const Value t216465[] = {({ const Value t216466[] = {TX(12984)}; call(G.shut_3784, undefined, t216466, uint32_t(1)); }), Value(50.0), Value(80.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.7), TX(1355), Value(0.45)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t216464, NM(1806), SITE(136177), t216465, uint32_t(4)); }); });
{
Value d_89037 = ({ const Value t216467[] = {TX(12985)}; call(G.shut_3784, undefined, t216467, uint32_t(1)); });
(void)({ const Value t216468 = P14_89030; ({ const Value t216469[] = {d_89037, TX(1416)}; invoke(t216468, NM(96), SITE(136178), t216469, uint32_t(2)); }); });
(void)({ const Value t216470 = P14_89030; ({ const Value t216471[] = {({ const Value t216472[] = {TX(12986)}; call(G.shut_3784, undefined, t216472, uint32_t(1)); }), TX(1424)}; invoke(t216470, NM(96), SITE(136179), t216471, uint32_t(2)); }); });
(void)({ const Value t216473 = P14_89030; ({ const Value t216474[] = {d_89037, Value(0.35), TX(2505), Value(0.7)}; invoke(t216473, NM(1805), SITE(136180), t216474, uint32_t(4)); }); });
}
(void)({ const Value t216475 = P14_89030; ({ const Value t216476[] = {({ const Value t216477[] = {TX(12987)}; call(G.shut_3784, undefined, t216477, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t216475, NM(1805), SITE(136181), t216476, uint32_t(4)); }); });
(void)({ const Value t216478 = P14_89030; ({ const Value t216479[] = {({ const Value t216480[] = {TX(12987)}; call(G.shut_3784, undefined, t216480, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.25)})})}; invoke(t216478, NM(1806), SITE(136182), t216479, uint32_t(4)); }); });
Value L3_89031 = ({ const Value t216481[] = {TX(12988)}; call(G.shut_3784, undefined, t216481, uint32_t(1)); });
(void)({ const Value t216482 = P14_89030; ({ const Value t216483[] = {L3_89031, TX(1424)}; invoke(t216482, NM(96), SITE(136183), t216483, uint32_t(2)); }); });
Value I2_89032 = ({ const Value t216484[] = {TX(12989)}; call(G.shut_3784, undefined, t216484, uint32_t(1)); });
(void)({ const Value t216485 = P14_89030; ({ const Value t216486[] = {I2_89032, listed({Value(74.0), Value(82.0), Value(86.0)})}; invoke(t216485, NM(96), SITE(136184), t216486, uint32_t(2)); }); });
(void)({ const Value t216487 = P14_89030; ({ const Value t216488[] = {I2_89032, Value(37.0), Value(46.0), listed({listed({Value(0.0), listed({Value(44.0), Value(50.0), Value(54.0)})}), listed({Value(0.6), listed({Value(92.0), Value(101.0), Value(106.0)})}), listed({Value(1.0), listed({Value(60.0), Value(67.0), Value(71.0)})})})}; invoke(t216487, NM(1806), SITE(136185), t216488, uint32_t(4)); }); });
(void)({ const Value t216489 = P14_89030; ({ const Value t216490[] = {({ const Value t216491[] = {Value(66.4), Value(39.0), Value(10.4), Value(5.8), Value(0.8)}; call(G.box6_3787, undefined, t216491, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t216489, NM(96), SITE(136186), t216490, uint32_t(2)); }); });
(void)({ const Value t216492 = P14_89030; ({ const Value t216493[] = {TX(180), ({ const Value t216494[] = {Value(67.2), Value(39.6), Value(8.8), Value(4.6), Value(0.6)}; call(G.box6_3787, undefined, t216494, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t216492, NM(257), SITE(136187), t216493, uint32_t(3)); }); });
(void)({ const Value t216495 = P14_89030; ({ const Value t216496[] = {TX(1857), ({ const Value t216497[] = {TX(12990)}; call(G.shut_3784, undefined, t216497, uint32_t(1)); }), listed({Value(206.0), Value(108.0), Value(34.0)})}; invoke(t216495, NM(257), SITE(136188), t216496, uint32_t(3)); }); });
(void)({ const Value t216498 = P14_89030; ({ const Value t216499[] = {TX(8816), ({ const Value t216500[] = {Value(67.2), Value(38.4), Value(8.8), Value(0.8), Value(0.3)}; call(G.box6_3787, undefined, t216500, uint32_t(5)); }), listed({Value(180.0), Value(186.0), Value(189.0)})}; invoke(t216498, NM(257), SITE(136189), t216499, uint32_t(3)); }); });
(void)({ const Value t216501 = P14_89030; ({ const Value t216502[] = {I2_89032, Value(37.0), Value(46.0), listed({listed({Value(0.0), TX(1575), Value(0.12)}), listed({Value(0.4), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t216501, NM(1806), SITE(136190), t216502, uint32_t(4)); }); });
(void)({ const Value t216503 = P14_89030; ({ const Value t216504[] = {L3_89031, Value(0.4), TX(2505), Value(0.8)}; invoke(t216503, NM(1805), SITE(136191), t216504, uint32_t(4)); }); });
(void)({ const Value t216505 = P14_89030; ({ const Value t216506[] = {({ const Value t216507[] = {TX(12991)}; call(G.arch2_3783, undefined, t216507, uint32_t(1)); }), Value(2.0), TX(1424), Value(0.95)}; invoke(t216505, NM(183), SITE(136192), t216506, uint32_t(4)); }); });
(void)({ const Value t216508 = P14_89030; ({ const Value t216509[] = {({ const Value t216510[] = {TX(12992)}; call(G.half2_3782, undefined, t216510, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.7), TX(1416), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.25)})})}; invoke(t216508, NM(236), SITE(136193), t216509, uint32_t(4)); }); });
Value M7_89033 = ({ const Value t216511[] = {TX(12993)}; call(G.half2_3782, undefined, t216511, uint32_t(1)); });
(void)({ const Value t216512 = P14_89030; ({ const Value t216513[] = {M7_89033, listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t216512, NM(181), SITE(136194), t216513, uint32_t(2)); }); });
{ double y_89038 = 21.0; double q2_89039 = 0.0;
for (; (y_89038 < 28.6); (void)(y_89038 = (y_89038 + 1.5)), (q2_89039 = (q2_89039 + 1.0))) {
{ double x_89040 = (0.6 + (Jmod(q2_89039, 2.0) * 1.1));
for (; (x_89040 < 50.0); (void)(x_89040 = (x_89040 + 2.2))) {
(void)({ const Value t216516 = P14_89030; ({ const Value t216517[] = {({ const Value t216518[] = {Value(x_89040), Value(y_89038), Value(0.5), Value(0.35)}; call(G.ov2_3786, undefined, t216518, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.6)}; invoke(t216516, NM(96), SITE(136195), t216517, uint32_t(3)); }); });
} }
} }
(void)({ const Value t216519 = P14_89030; ({ const Value t216520[] = {M7_89033, Value(0.5), TX(2505), Value(0.8)}; invoke(t216519, NM(183), SITE(136196), t216520, uint32_t(4)); }); });
Value D9_89034 = ({ const Value t216521[] = {TX(12994)}; call(G.shut_3784, undefined, t216521, uint32_t(1)); });
(void)({ const Value t216522 = P14_89030; ({ const Value t216523[] = {D9_89034, listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t216522, NM(96), SITE(136197), t216523, uint32_t(2)); }); });
{ double x_89041 = 72.4;
for (; (x_89041 < 86.0); (void)(x_89041 = (x_89041 + 2.0))) {
(void)({ const Value t216525 = P14_89030; ({ const Value t216526[] = {glue({TX(1643), Value(x_89041), TX(12995)}), Value(0.25), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.7)}; invoke(t216525, NM(1805), SITE(136198), t216526, uint32_t(4)); }); });
} }
(void)({ const Value t216527 = P14_89030; ({ const Value t216528[] = {D9_89034, Value(0.5), TX(2505), Value(0.7)}; invoke(t216527, NM(1805), SITE(136199), t216528, uint32_t(4)); }); });
Value lip_89035 = ({ const Value t216529[] = {TX(12996)}; call(G.half2_3782, undefined, t216529, uint32_t(1)); });
(void)({ const Value t216530 = P14_89030; ({ const Value t216531[] = {lip_89035, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t216530, NM(181), SITE(136200), t216531, uint32_t(2)); }); });
(void)({ const Value t216532 = P14_89030; ({ const Value t216533[] = {lip_89035, Value(11.0), Value(20.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.6)})})}; invoke(t216532, NM(236), SITE(136201), t216533, uint32_t(4)); }); });
(void)({ const Value t216534 = P14_89030; ({ const Value t216535[] = {Value(0.0), Value(24.6), Value(36.0), Value(9.0)}; invoke(t216534, NM(573), SITE(136202), t216535, uint32_t(4)); }); });
return undefined;
}
// draw 130526
Value w15196(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89458 = c[0]; Value L3_89459 = c[1]; Value X_89460 = c[2]; 
const Value t218814 = listOf(({ const Value t218813[] = {P14_89458, L3_89459, X_89460, made(SHAPE(2086), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(6.0)})}; call(G.gap2_3956, undefined, t218813, uint32_t(4)); })); Value x_89461 = element(t218814, 0.0); Value y_89462 = element(t218814, 1.0);
(void)({ const Value t218815[] = {P14_89458, ({ const Value t218816[] = {Value((num(x_89461) * 0.74)), Value(0.0), Value((num(x_89461) * 0.3)), y_89462}; call(G.between4_3967, undefined, t218816, uint32_t(4)); }), Value(0.0), y_89462, Value(0.1)}; call(G.raise_3959, undefined, t218815, uint32_t(5)); });
(void)({ const Value t218817[] = {P14_89458, ({ const Value t218818[] = {Value((num(x_89461) * 0.74)), Value(0.0), Value((num(x_89461) * 0.3)), y_89462}; call(G.two5_3965, undefined, t218818, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_3958, undefined, t218817, uint32_t(4)); });
(void)({ const Value t218819[] = {P14_89458, ({ const Value t218820[] = {Value((num(x_89461) * 1.34)), Value(0.0), Value((num(x_89461) * 1.22)), Value((num(y_89462) - 8.0)), Value(3.0)}; call(G.two5_3965, undefined, t218820, uint32_t(5)); }), Value(0.4), Value(1.4)}; call(G.fold_3958, undefined, t218819, uint32_t(4)); });
(void)({ const Value t218821[] = {P14_89458, Value((num(x_89461) * 1.62)), Value((num(x_89461) * 1.6)), Value(0.0), add(L3_89459, Value(20.0)), Value(2.6), Value(28.0), made(SHAPE(2082), {Value(3.0)})}; call(G.wing2_3954, undefined, t218821, uint32_t(8)); });
(void)({ const Value t218822 = P14_89458; ({ const Value t218823[] = {glue({TX(1643), ({ const Value t218824[] = {Value((num(x_89461) * 0.3))}; call(G.N5_3952, undefined, t218824, uint32_t(1)); }), TX(1), ({ const Value t218825[] = {add(y_89462, Value(11.0))}; call(G.N5_3952, undefined, t218825, uint32_t(1)); }), TX(2502), ({ const Value t218826[] = {Value((num(x_89461) * 0.92))}; call(G.N5_3952, undefined, t218826, uint32_t(1)); }), TX(1), ({ const Value t218827[] = {add(y_89462, Value(5.0))}; call(G.N5_3952, undefined, t218827, uint32_t(1)); }), TX(2502), ({ const Value t218828[] = {Value((num(x_89461) * 0.86))}; call(G.N5_3952, undefined, t218828, uint32_t(1)); }), TX(1), ({ const Value t218829[] = {add(y_89462, Value(9.0))}; call(G.N5_3952, undefined, t218829, uint32_t(1)); }), TX(2502), ({ const Value t218830[] = {Value((num(x_89461) * 0.34))}; call(G.N5_3952, undefined, t218830, uint32_t(1)); }), TX(1), ({ const Value t218831[] = {add(y_89462, Value(15.0))}; call(G.N5_3952, undefined, t218831, uint32_t(1)); }), TX(2503)}), TX(1424), Value(0.9)}; invoke(t218822, NM(96), SITE(137005), t218823, uint32_t(3)); }); });
return undefined;
}
// function 131959
Value w15395(const Call& c) { Globals& G = *now_; (void)c;     Value q2_90246 = c[0]; 
return Value((!truthy(get(q2_90246, NM(122), SITE(138121))) || (!truthy(get(q2_90246, NM(523), SITE(138122))) && ({ Value t220680 = get(q2_90246, NM(1136), SITE(138123)); less(t220680, ({ const Value t220679[] = {q2_90246}; call(G.beat_4020, undefined, t220679, uint32_t(1)); }), 3); }))));
}
// run9 132075
Value w15410(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value Q2_90328 = c.fn->held_()[0]; const Value s2_90315 = c.fn->held_()[1]; const Value T4_90319 = c.fn->held_()[2]; const Value side7_90327 = c.fn->held_()[3]; const Value w_90312 = c.fn->held_()[4]; const Value E2_90320 = c.fn->held_()[5]; const Value hall5_90324 = c.fn->held_()[6];  Value S37_90332 = c[0]; Value z_90333 = c[1]; Value H6_90334 = c[2]; Value X_90335 = c[3]; Value d_90336 = c[4]; Value j_90337 = c[5]; Value off3_90338 = c[6]; Value a0_90339 = c[7]; Value b0_90340 = c[8]; 
{ double e_90341 = 0.0;
for (; ({ double t220834 = e_90341; less(Value(t220834), get(S37_90332, NM(115), SITE(138268)), 0); }); (e_90341 = (e_90341 + 1.0))) {
{
double C5_90342 = (num(X_90335) - ({ double t220835 = (num(d_90336) * e_90341); (t220835 * num(get(S37_90332, NM(169), SITE(138269)))); })); double x02_90343 = (C5_90342 - (num(get(S37_90332, NM(58), SITE(138270))) / 2.0)); double x12_90344 = (C5_90342 + (num(get(S37_90332, NM(58), SITE(138271))) / 2.0));
if ((less(Value(x02_90343), a0_90339, 0) || less(Value(x12_90344), b0_90340, 1))) {
continue;
}
Value f3_90345 = ({ const Value t220836 = Q2_90328; ({ const Value t220837[] = {Value((less(d_90336, Value(0.0), 1) ? x12_90344 : x02_90343))}; invoke(t220836, NM(77), SITE(138272), t220837, uint32_t(1)); }); }); Value r_90346 = ({ const Value t220838 = Q2_90328; ({ const Value t220839[] = {Value((less(d_90336, Value(0.0), 1) ? x02_90343 : x12_90344))}; invoke(t220838, NM(77), SITE(138273), t220839, uint32_t(1)); }); });
if (((Jmax(num(f3_90345), num(r_90346)) < (num(s2_90315) - 30.0)) || less(Value(Jmin(num(f3_90345), num(r_90346))), add(s2_90315, Value(2400.0)), 1))) {
continue;
}

(void)({ const Value t220840 = self; ({ const Value t220841[] = {S37_90332, f15411(f3_90345, T4_90319, side7_90327, z_90333, w_90312, off3_90338, E2_90320, H6_90334), f15411(r_90346, T4_90319, side7_90327, z_90333, w_90312, off3_90338, E2_90320, H6_90334), Value(e_90341), j_90337, Value((truthy(hall5_90324) ? 8.0 : 0.0))}; invoke(t220840, NM(2676), SITE(138274), t220841, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 132182
Value w15423(const Call& c) { (void)c;   Box* L3_90424 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_90425 = c.fn->held_()[1]; const Value m3_90426 = c.fn->held_()[2];  Value e_90429 = c[0]; Value i_90430 = c[1]; 
Value q2_90431 = ({ const Value t220951 = L3_90424->v; ({ const Value t220952[] = {e_90429}; invoke(t220951, NM(267), SITE(138350), t220952, uint32_t(1)); }); });
{ double k_90432 = 0.0;
for (; (k_90432 < 3.0); (k_90432 = (k_90432 + 1.0))) {
(void)({ double t220957 = ({ double t220955 = (num(i_90430) * 4.0); (t220955 + k_90432); }); ({ const double t220956 = (({ Value t220954 = element(q2_90431, k_90432); (num(t220954) - num(element(z_90425, k_90432))); }) / 255.0); put(m3_90426, Value(t220957), Value(t220956)); t220956; }); });
} }
return undefined;
}
// ours 132711
Value w15469(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90782 = c[0]; Value st4_90783 = c[1]; Value s2_90784 = c[2]; Value ux_90785 = c[3]; Value uz_90786 = c[4]; 
Value v_90787 = ({ const Value t221816[] = {({ const Value t221817 = get(st4_90783, NM(167), SITE(139025)); truthy(t221817) ? t221817 : Value(0.0); })}; call(G.abs11_4038, undefined, t221816, uint32_t(1)); });
if ((less(v_90787, Value(0.3), 0) || !truthy(get(self, NM(53), SITE(139026))))) {
return Value(0.0);
}
Value X_90788 = ({ Value t221818 = get(get(self, NM(53), SITE(139027)), NM(77), SITE(139028)); add(t221818, get(q2_90782, NM(7), SITE(139029))); }); Value len2_90789 = ({ const Value t221819 = get(st4_90783, NM(58), SITE(139030)); truthy(t221819) ? t221819 : Value(4.5); }); Value on13_90790 = Value(function(w15470, "on13", 2, {s2_90784, st4_90783, len2_90789, v_90787, self}, 2));
return Value((truthy(({ const Value t221823[] = {X_90788, get(q2_90782, NM(112), SITE(139032))}; call(on13_90790, undefined, t221823, uint32_t(2)); })) ? 1.0 : (truthy(({ const Value t221822 = ux_90785; truthy(t221822) ? t221822 : uz_90786; })) ? (truthy(({ const Value t221820[] = {add(X_90788, Value((num(ux_90785) * 0.5))), ({ Value t221821 = get(q2_90782, NM(112), SITE(139031)); add(t221821, Value((num(uz_90786) * 0.5))); })}; call(on13_90790, undefined, t221820, uint32_t(2)); })) ? (-1.0) : 0.0) : 0.0)));
}
// function 133066
Value w15484(const Call& c) { (void)c;     Value i_90920 = c[0]; 
return Value(equal(get(i_90920, NM(56), SITE(139410)), TX(56)));
}
// lay2 133650
Value w15541(const Call& c) { Globals& G = *now_; (void)c;     Value R3_91290 = c[0]; Value a2_91291 = c[1]; Value d_91292 = c[2]; 
double i_91293 = 0.0;
while ((({ double t223133 = i_91293; (t223133 < (num(lengthOf(G.AT2_4084, SITE(140243))) - 2.0)); }) && less(({ Value t223134 = G.AT2_4084; element(t223134, (i_91293 + 1.0)); }), d_91292, 0))) {
(i_91293 = (i_91293 + 1.0));
}
Value u_91294 = ({ const Value t223135[] = {Value(({ double t223140 = (num(d_91292) - num(({ Value t223136 = G.AT2_4084; element(t223136, i_91293); }))); (t223140 / ({ Value t223139 = ({ Value t223137 = G.AT2_4084; element(t223137, (i_91293 + 1.0)); }); (num(t223139) - num(({ Value t223138 = G.AT2_4084; element(t223138, i_91293); }))); })); }))}; call(G.clamp4_222, undefined, t223135, uint32_t(1)); });
return ({ const Value t223141[] = {element(a2_91291, i_91293), element(a2_91291, (i_91293 + 1.0)), u_91294}; call(G.mix3_223, undefined, t223141, uint32_t(3)); });
}
// function 134339
Value w15598(const Call& c) { Globals& G = *now_; (void)c;     Value v2_91606 = c[0]; 
return ({ const Value t224286[] = {v2_91606, Value(0.4), Value(2.5)}; call(G.clamp4_222, undefined, t224286, uint32_t(3)); });
}
// function 134410
Value w15612(const Call& c) { (void)c;   const double gust2_91561 = num(c.fn->held_()[0]); const Value here3_91526 = c.fn->held_()[1]; const Value fwd_91559 = c.fn->held_()[2]; const Value rgt_91560 = c.fn->held_()[3];  Value i_91623 = c[0]; 
return Value(((-gust2_91561) * ({ double t224355 = ({ Value t224352 = ({ const Value t224351 = get(here3_91526, NM(273), SITE(141307)); truthy(t224351) ? t224351 : Value(0.0); }); (num(t224352) * num(element(fwd_91559, i_91623))); }); (t224355 + ({ Value t224354 = ({ const Value t224353 = get(here3_91526, NM(84), SITE(141308)); truthy(t224353) ? t224353 : Value(0.0); }); (num(t224354) * num(element(rgt_91560, i_91623))); })); })));
}
// function 134440
Value w15614(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v2_91633 = c[0]; Value i_91634 = c[1]; 
return add(v2_91633, element(get(self, NM(805), SITE(141309)), i_91634));
}
// function 135015
Value w15690(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double H6_92107 = num(c.fn->held_()[0]); const Value k_92117 = c.fn->held_()[1]; const Value base10_92109 = c.fn->held_()[2]; const Value g_92119 = c.fn->held_()[3]; const Value vf_92104 = c.fn->held_()[4]; const Value o_92118 = c.fn->held_()[5];  const Value t225392 = listOf(c[0]); Value h4_92120 = element(t225392, 0.0); Value m3_92121 = element(t225392, 1.0); 
Value e_92122 = ({ const Value t225393 = self; ({ const Value t225394[] = {Value((num(h4_92120) / H6_92107)), k_92117}; invoke(t225393, NM(859), SITE(142102), t225394, uint32_t(2)); }); }); Value y_92123 = (truthy(h4_92120) ? element(e_92122, 1.0) : ({ const Value t225395[] = {Value((num(element(e_92122, 0.0)) - num(g_92119)))}; call(base10_92109, undefined, t225395, uint32_t(1)); })); double u_92124 = ({ Value t225398 = add((truthy(h4_92120) ? element(e_92122, 0.0) : element(({ const Value t225396 = self; ({ const Value t225397[] = {Value(((num(y_92123) - num(vf_92104)) / H6_92107)), k_92117}; invoke(t225396, NM(859), SITE(142103), t225397, uint32_t(2)); }); }), 0.0)), o_92118); (num(t225398) - (num(g_92119) * num(m3_92121))); });
return listed({Value(u_92124), y_92123});
}
// sh3 135019
Value w15691(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_92125 = c[0]; Value b_92126 = c[1]; 
return ({ const Value t225399[] = {({ Arr* t225400 = array(2); spread(t225400, ({ const Value t225401 = a2_92125; ({ const Value t225402[] = {Value(function(w15692, "", 2, {a2_92125, self}, 2))}; invoke(t225401, NM(16), SITE(142104), t225402, uint32_t(1)); }); })); spread(t225400, ({ const Value t225405 = ({ const Value t225404 = ({ Arr* t225403 = array(1); spread(t225403, b_92126); Value{t225403}; }); invoke(t225404, NM(201), SITE(142105), nullptr, uint32_t(0)); }); ({ const Value t225406[] = {Value(function(w15693, "", 2, {b_92126, self}, 2))}; invoke(t225405, NM(16), SITE(142106), t225406, uint32_t(1)); }); })); Value{t225400}; }), Value(true)}; call(G.curve3_4127, undefined, t225399, uint32_t(2)); });
}
// health 136684
Value w15808(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// scratch 137696
Value w15901(const Call& c) { Globals& G = *now_; (void)c;     Value o_92974 = c[0]; Value u_92975 = c[1]; 
(void)({ const Value t228453[] = {o_92974, Value(G.STAND2_4228), Value(0.0), Value((14.0 - (6.0 * num(({ const Value t228454[] = {u_92975}; call(G.ease9_4208, undefined, t228454, uint32_t(1)); }))))), TX(762), TX(780)}; call(G.pose2_4244, undefined, t228453, uint32_t(6)); });
(void)({ const Value t228455 = o_92974; const Value t228456 = Value(11.0); const Value t228457 = element(t228455, t228456); const Value t228458 = add(t228457, Value(({ double t228460 = (0.025 * std::sin((num(u_92975) * 19.0))); (t228460 * num(({ const Value t228459[] = {Value(((num(u_92975) * 3.0) - 0.8))}; call(G.ease9_4208, undefined, t228459, uint32_t(1)); }))); }))); put(t228455, t228456, t228458); t228458; });
(void)({ const Value t228461 = o_92974; const Value t228462 = Value(12.0); const Value t228463 = element(t228461, t228462); const Value t228464 = add(t228463, Value((0.02 * std::cos((num(u_92975) * 19.0))))); put(t228461, t228462, t228464); t228464; });
return undefined;
}
// pat 137820
Value w15922(const Call& c) { Globals& G = *now_; (void)c;     Value o_93033 = c[0]; Value u_93034 = c[1]; 
(void)({ const Value t228608[] = {o_93033, Value(G.STAND2_4228), Value(3.0), Value(14.0), TX(2111), TX(2743)}; call(G.pose2_4244, undefined, t228608, uint32_t(6)); });
(void)({ const double t228609 = 0.36; put(o_93033, Value(11.0), Value(t228609)); t228609; });
(void)({ const double t228611 = ((-0.12) + ({ double t228610 = (0.06 * std::fabs(std::sin(((num(u_93034) * G.TAU62_4201) * 1.3)))); (t228610 * (less(u_93034, Value(1.8), 0) ? 1.0 : 0.0)); })); put(o_93033, Value(12.0), Value(t228611)); t228611; });
return undefined;
}
// rest 138937
Value w15998(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93394 = c[0]; 
bool fun_93395 = less(get(self, NM(422), SITE(145127)), Value(1.0), 1);
if ((less(get(t_93394, NM(1840), SITE(145128)), Value(0.0), 2) || less(get(t_93394, NM(1206), SITE(145129)), Value(0.03), 1))) {
return ({ const Value t229985 = self; ({ const Value t229986[] = {TX(1110), t_93394}; invoke(t229985, NM(2932), SITE(145130), t229986, uint32_t(2)); }); });
}
if (less(get(t_93394, NM(1847), SITE(145131)), Value(0.0), 2)) {
return ({ const Value t229987 = self; ({ const Value t229988[] = {TX(51), t_93394}; invoke(t229987, NM(2932), SITE(145132), t229988, uint32_t(2)); }); });
}
if (less(get(t_93394, NM(2071), SITE(145133)), Value(0.0), 1)) {
return ({ const Value t229989 = self; ({ const Value t229990[] = {TX(6746), t_93394}; invoke(t229989, NM(2932), SITE(145134), t229990, uint32_t(2)); }); });
}
if (truthy(({ const Value t229991 = get(self, NM(350), SITE(145135)); truthy(t229991) ? t229991 : Value(less(get(t_93394, NM(2378), SITE(145136)), Value(0.0), 2)); }))) {
return ({ const Value t229992 = self; ({ const Value t229993[] = {TX(13737), t_93394}; invoke(t229992, NM(2932), SITE(145137), t229993, uint32_t(2)); }); });
}
if (truthy(get(self, NM(2007), SITE(145138)))) {
(void)({ const Value t229994 = made(SHAPE(2197), {Value(0.0), TX(13725)}); set(self, NM(2858), t229994, SITE(145139)); t229994; });
} else {
if (((less(get(self, NM(3436), SITE(145140)), Value(2.5), 0) && fun_93395) && less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.75), 0))) {
(void)({ const Value t229995 = self; ({ const Value t229996[] = {TX(4992), t_93394}; invoke(t229995, NM(2932), SITE(145141), t229996, uint32_t(2)); }); });
} else {
if (truthy(({ const bool t229998 = fun_93395; !t229998 ? Value(t229998) : ({ const Value t229997 = get(self, NM(2008), SITE(145142)); truthy(t229997) ? t229997 : Value(less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.25), 0)); }); }))) {
(void)({ const Value t229999 = made(SHAPE(2197), {Value(0.0), TX(959)}); set(self, NM(2858), t229999, SITE(145143)); t229999; });
}
}
}
return undefined;
}
// function 141916
Value w16207(const Call& c) { (void)c;     Value c2_94923 = c[0]; 
return Value(equal(get(get(c2_94923, NM(1169), SITE(149288)), NM(3538), SITE(149289)), Value(6.0)));
}
// function 142257
Value w16269(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value best2_95032 = c.fn->held_()[0]; const Value i_95030 = c.fn->held_()[1];  Value c3_95045 = c[0]; 
Value b2_95046 = ({ const Value t234837[] = {get(c3_95045, NM(110), SITE(149709))}; call(best2_95032, undefined, t234837, uint32_t(1)); });
return glue({TX(13909), get(c3_95045, NM(110), SITE(149710)), TX(4840), (equal(get(c3_95045, NM(110), SITE(149711)), i_95030) ? TX(2415) : TX(2)), TX(13910), ({ const Value t234838[] = {({ const Value t234839[] = {c3_95045}; call(G.called_4346, undefined, t234839, uint32_t(1)); })}; call(G.h_4347, undefined, t234838, uint32_t(1)); }), TX(13911), ({ ({ const Value t234840 = G.U_21; ({ const Value t234841[] = {null, c3_95045}; invoke(t234840, NM(179), SITE(149712), t234841, uint32_t(2)); }); }); (({ const Value t234842 = G.U_21; ({ const Value t234843[] = {TX(2669), get(c3_95045, NM(1842), SITE(149713))}; invoke(t234842, NM(77), SITE(149714), t234843, uint32_t(2)); }); })); }), TX(13912), (less(get(get(c3_95045, NM(1169), SITE(149720)), NM(521), SITE(149721)), Value(1.0), 0) ? add(Value(Jround((num(get(get(c3_95045, NM(1169), SITE(149715)), NM(521), SITE(149716))) * 1000.0))), TX(13913)) : add(({ const Value t234844 = get(get(c3_95045, NM(1169), SITE(149717)), NM(521), SITE(149718)); ({ const Value t234845[] = {Value(1.0)}; invoke(t234844, NM(174), SITE(149719), t234845, uint32_t(1)); }); }), TX(2502))), TX(13914), (truthy(b2_95046) ? add(TX(13915), ({ const Value t234846 = get(b2_95046, NM(2052), SITE(149722)); ({ const Value t234847[] = {Value(2.0)}; invoke(t234846, NM(174), SITE(149723), t234847, uint32_t(1)); }); })) : add(TX(13916), ({ const Value t234849 = get(({ Value t234848 = get(c3_95045, NM(1337), SITE(149724)); element(t234848, get(get(get(self, NM(3527), SITE(149725)), NM(3551), SITE(149726)), NM(1337), SITE(149727))); }), NM(1861), SITE(149728)); ({ const Value t234850[] = {Value(2.0)}; invoke(t234849, NM(174), SITE(149729), t234850, uint32_t(1)); }); }))), TX(13917)});
}
// young 143370
Value w16374(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool shock_95354 = truthy(c.fn->held_()[0]);  Value v2_95359 = c[0]; 
return Value((!shock_95354 && (({ Value t236177 = get(self, NM(122), SITE(151014)); (num(t236177) - num(get(v2_95359, NM(100), SITE(151015)))); }) < 1.6)));
}
// load 143433
static Sleeper g16385(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t236232 = c[0]; if (t236232.undef()) t236232 = null; Value index_95384 = t236232; 
{ bool t236235 = false; Value t236234; try {
Value d_95385 = ({ const Value t236240 = index_95384; truthy(t236240) ? t236240 : (co_await Wait{({ const Value t236238 = ({ const Value t236236[] = {({ const Value t236237[] = {TX(13993), TX(13392)}; construct(global(NM(3258), SITE(151074)), t236237, uint32_t(2)); })}; call(global(NM(1208), SITE(151073)), undefined, t236236, uint32_t(1)); }); ({ const Value t236239[] = {Value(function(w16386, "", 1, {}, 2))}; invoke(t236238, NM(1219), SITE(151075), t236239, uint32_t(1)); }); })}); });
(void)({ const Value t236243 = ({ const Value t236241 = get(d_95385, NM(3578), SITE(151076)); ({ const Value t236242[] = {Value(function(w16387, "", 1, {}, 2))}; invoke(t236241, NM(16), SITE(151077), t236242, uint32_t(1)); }); }); set(self, NM(3578), t236243, SITE(151078)); t236243; });
(void)({ const Value t236244 = Value(object()); set(self, NM(1506), t236244, SITE(151079)); t236244; });
for (Walk t236245(get(self, NM(3578), SITE(151080))); t236245.next();) { Value c2_95396 = t236245.now();
(void)({ const Value t236249 = ({ const Value t236247 = get(self, NM(1506), SITE(151081)); const Value t236248 = get(c2_95396, NM(2093), SITE(151082)); Value t236246 = element(t236247, t236248); if (!truthy(t236246)) { t236246 = Value(array()); put(t236247, t236248, t236246); } t236246; }); ({ const Value t236250[] = {c2_95396}; invoke(t236249, NM(2), SITE(151083), t236250, uint32_t(1)); }); });
}
(void)({ const bool t236251 = true; set(self, NM(1879), Value(t236251), SITE(151084)); t236251; });
(void)({ const Value t236252 = add(get(self, NM(122), SITE(151085)), Value(6.0)); set(self, NM(3590), t236252, SITE(151086)); t236252; });
}
 catch (Thrown& t236233) { t236235 = true; t236234 = t236233.v; } if (t236235) { Value e_95397 = t236234;
(void)({ const Value t236253 = global(NM(2281), SITE(151087)); ({ const Value t236254[] = {TX(13994), e_95397}; invoke(t236253, NM(36), SITE(151088), t236254, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w16385(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16385(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// mild 143721
Value w16422(const Call& c) { Globals& G = *now_; (void)c;     Value e_95502 = c[0]; 
return ({ const Value t236666[] = {get(e_95502, NM(104), SITE(151501)), Value(11.0), Value(17.0)}; call(G.up3_4389, undefined, t236666, uint32_t(3)); });
}
// function 143762
Value w16459(const Call& c) { Globals& G = *now_; (void)c;     Value e_95541 = c[0]; 
return Value((({ Value t236980 = ({ const Value t236977[] = {e_95541, TX(14011), TX(1908), TX(810)}; call(G.at12_4391, undefined, t236977, uint32_t(4)); }); (num(t236980) * num(({ const Value t236978 = e_95541; ({ const Value t236979[] = {Value(0.0), Value(6.0)}; invoke(t236978, NM(377), SITE(151660), t236979, uint32_t(2)); }); }))); }) * 0.6));
}
// function 143786
Value w16481(const Call& c) { (void)c;     Value e_95563 = c[0]; 
return Value((({ Value t237146 = ({ const Value t237142 = e_95563; ({ const Value t237143[] = {TX(2047), TX(14018), TX(52)}; invoke(t237142, NM(53), SITE(151740), t237143, uint32_t(3)); }); }); (num(t237146) * num(({ const Value t237144 = e_95563; ({ const Value t237145[] = {Value((-1.0)), Value(4.0)}; invoke(t237144, NM(377), SITE(151741), t237145, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143956
Value w16633(const Call& c) { (void)c;     Value e_95718 = c[0]; 
return Value(1.0);
}
// function 144147
Value w16773(const Call& c) { Globals& G = *now_; (void)c;     Value e_95863 = c[0]; 
return Value(({ double t239048 = ({ Value t239045 = ({ Value t239043 = get(e_95863, NM(326), SITE(152688)); add(t239043, Value((0.6 * num(get(e_95863, NM(3665), SITE(152689)))))); }); (num(t239045) * num(({ const Value t239044[] = {get(e_95863, NM(104), SITE(152690)), Value(11.0), Value(17.0)}; call(G.up4_4411, undefined, t239044, uint32_t(3)); }))); }); (t239048 * num(({ const Value t239046 = e_95863; ({ const Value t239047[] = {TX(88), TX(1903), TX(1799), TX(182), TX(52), TX(7993)}; invoke(t239046, NM(53), SITE(152691), t239047, uint32_t(6)); }); }))); }));
}
// function 144401
Value w16821(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_95995 = c[0]; 
return Value(!truthy(({ const Value t239648 = get(self, NM(790), SITE(153195)); ({ const Value t239649[] = {Value(function(w16822, "", 1, {g_95995}, 2))}; invoke(t239648, NM(55), SITE(153196), t239649, uint32_t(1)); }); })));
}
// any 145057
Value w16897(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_96304 = c[0]; 
Value L3_96305 = ({ const Value t240776 = ({ const Value t240775 = self; Value t240774 = get(t240775, NM(3722), SITE(154267)); if (!truthy(t240774)) { t240774 = construct(global(NM(396), SITE(154269)), nullptr, uint32_t(0)); set(t240775, NM(3722), t240774, SITE(154268)); } t240774; }); ({ const Value t240777[] = {name_96304}; invoke(t240776, NM(176), SITE(154270), t240777, uint32_t(1)); }); });
if (!truthy(L3_96305)) {
(void)({ const Value t240778 = get(self, NM(3722), SITE(154271)); ({ const Value t240779[] = {name_96304, (L3_96305 = ({ const Value t240782 = ({ const Value t240780 = global(NM(50), SITE(154272)); ({ const Value t240781[] = {get(self, NM(3578), SITE(154273))}; invoke(t240780, NM(442), SITE(154274), t240781, uint32_t(1)); }); }); ({ const Value t240783[] = {Value(function(w16898, "", 1, {name_96304}, 2))}; invoke(t240782, NM(52), SITE(154275), t240783, uint32_t(1)); }); }))}; invoke(t240778, NM(179), SITE(154276), t240779, uint32_t(2)); }); });
}
return L3_96305;
}
// lim6 145945
Value w16985(const Call& c) { (void)c;     Value v_96694 = c[0]; Value a2_96695 = c[1]; Value b_96696 = c[2]; 
return Value(Jmax(num(a2_96695), Jmin(num(b_96696), num(v_96694))));
}
// G16 146096
Value f17005(Value v_96750, Value c2_96742) { 
Value g_96751 = ({ const Value t242313 = c2_96742; invoke(t242313, NM(3644), SITE(155774), nullptr, uint32_t(0)); });
(void)({ const Value t242314 = v_96750; set(get(g_96751, NM(627), SITE(155775)), NM(495), t242314, SITE(155776)); t242314; });
return g_96751;
}
// side7 146107
Value f17007(Value n4_96757, Value p_96758, Value c2_96742) { 
if (!truthy(get(c2_96742, NM(3654), SITE(155785)))) {
return n4_96757;
}
Value s2_96759 = ({ const Value t242320 = c2_96742; invoke(t242320, NM(3654), SITE(155786), nullptr, uint32_t(0)); });
(void)({ const Value t242321 = p_96758; set(get(s2_96759, NM(741), SITE(155787)), NM(495), t242321, SITE(155788)); t242321; });
(void)({ const Value t242322 = n4_96757; ({ const Value t242323[] = {s2_96759}; invoke(t242322, NM(3636), SITE(155789), t242323, uint32_t(1)); }); });
return s2_96759;
}
// setCar 146654
Value w17126(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_97073 = c[0]; Value car3_97074 = c[1]; 
if (!equal(i_97073, get(self, NM(110), SITE(156453)))) {
{
(void)({ const Value t243209 = Value(array()); set(self, NM(2194), t243209, SITE(156454)); t243209; });
(void)({ const Value t243210 = Value(array()); set(self, NM(1271), t243210, SITE(156455)); t243210; });
(void)({ const double t243211 = 0.0; set(self, NM(314), Value(t243211), SITE(156456)); t243211; });
(void)({ const Value t243212 = get(self, NM(760), SITE(156457)); invoke(t243212, NM(178), SITE(156458), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t243213 = i_97073; set(self, NM(110), t243213, SITE(156459)); t243213; });
(void)({ const Value t243214 = car3_97074; set(self, NM(930), t243214, SITE(156460)); t243214; });
(void)({ const Value t243222 = ({ const Value t243221 = ({ Value t243216; t243216 = ({ const Value t243217 = car3_97074; if (t243217.none()) goto L243215; get(t243217, NM(2312), SITE(156461)); }); L243215: t243216; }); truthy(t243221) ? t243221 : ({ Value t243219; t243219 = ({ const Value t243220 = car3_97074; if (t243220.none()) goto L243218; get(t243220, NM(1923), SITE(156462)); }); L243218: t243219; }); }); set(self, NM(2098), t243222, SITE(156463)); t243222; });
(void)({ const Value t243223 = get(self, NM(1989), SITE(156464)); ({ const Value t243224[] = {i_97073, ({ Obj* t243225 = object(2); copyInto(t243225, car3_97074); t243225->put(NM(1433), null); Value{t243225}; })}; invoke(t243223, NM(2315), SITE(156465), t243224, uint32_t(2)); }); });
if (truthy(get(self, NM(77), SITE(156466)))) {
(void)({ const bool t243226 = true; set(get(self, NM(77), SITE(156467)), NM(2361), Value(t243226), SITE(156468)); t243226; });
}
Value d_97075 = get(self, NM(2098), SITE(156469));
if (truthy(d_97075)) {
{
(void)({ const Value t243229 = ({ const Value t243227 = get(d_97075, NM(1), SITE(156470)); ({ const Value t243228[] = {Value(function(w17127, "", 2, {d_97075}, 2))}; invoke(t243227, NM(16), SITE(156471), t243228, uint32_t(1)); }); }); set(self, NM(1842), t243229, SITE(156472)); t243229; });
(void)({ const Value t243234 = listed({Value((num(({ const Value t243230 = global(NM(14), SITE(156473)); ({ Arr* t243231 = array(1); spread(t243231, get(self, NM(1842), SITE(156474))); const Value t243231r = invoke(t243230, NM(288), SITE(156475), t243231->a, uint32_t(t243231->n)); keep(t243231); t243231r; }); })) * 1.12)), Value((num(({ const Value t243232 = global(NM(14), SITE(156476)); ({ Arr* t243233 = array(1); spread(t243233, get(d_97075, NM(1), SITE(156477))); const Value t243233r = invoke(t243232, NM(288), SITE(156478), t243233->a, uint32_t(t243233->n)); keep(t243233); t243233r; }); })) * 1.12))}); set(self, NM(13), t243234, SITE(156479)); t243234; });
}
}
return undefined;
}
// function 147591
Value w17183(const Call& c) { (void)c;   const Value b_97445 = c.fn->held_()[0]; const Value l_97441 = c.fn->held_()[1]; const Value k_97437 = c.fn->held_()[2]; const double y_97442 = num(c.fn->held_()[3]); const double R3_97443 = num(c.fn->held_()[4]); const Value hair_97459 = c.fn->held_()[5];  Value f3_97460 = c[0]; Value pace5_97461 = c[1]; Value r_97462 = c[2]; 
double q2_97463 = ((num(({ const Value t244445[] = {Value(10.0)}; call(r_97462, undefined, t244445, uint32_t(1)); })) * 2.0) - 1.0); double L3_97464 = ({ double t244447 = Jmax(0.012, (((9.0 * num(b_97445)) * num(pace5_97461)) * 0.021)); (t244447 * (0.6 + (0.8 * num(({ const Value t244446[] = {Value(11.0)}; call(r_97462, undefined, t244446, uint32_t(1)); }))))); }); double X02_97465 = (0.1 + (num(f3_97460) * 1.15)); double a2_97466 = (num(l_97441) - (X02_97465 * num(k_97437))); double y02_97467 = ({ double t244452 = ({ double t244448 = (y_97442 + ((q2_97463 * R3_97443) * (0.82 + (0.28 * num(f3_97460))))); (t244448 - ((((num(f3_97460) * num(f3_97460)) * 0.1) * num(k_97437)) * (1.0 - q2_97463))); }); (t244452 + ({ double t244451 = (0.012 * num(k_97437)); (t244451 * std::sin(({ double t244450 = (num(f3_97460) * 9.0); (t244450 + (num(({ const Value t244449[] = {Value(12.0)}; call(r_97462, undefined, t244449, uint32_t(1)); })) * 6.0)); }))); })); }); double dy_97468 = (((((q2_97463 * R3_97443) * 0.28) - ((((2.0 * num(f3_97460)) * 0.1) * num(k_97437)) * (1.0 - q2_97463))) / 1.15) * L3_97464); double s2_97469 = ({ double t244454 = (num(b_97445) * std::sin((M_PI * num(f3_97460)))); (t244454 * (0.35 + (0.65 * num(({ const Value t244453[] = {Value(13.0)}; call(r_97462, undefined, t244453, uint32_t(1)); }))))); });
(void)({ const Value t244455 = element(hair_97459, Jmin(2.0, double(i32((s2_97469 * 3.0)) | i32(0.0)))); ({ const Value t244456[] = {Value(a2_97466), Value(y02_97467), Value((L3_97464 * num(k_97437))), Value(dy_97468)}; invoke(t244455, NM(2), SITE(157507), t244456, uint32_t(4)); }); });
return undefined;
}
// function 147777
Value w17194(const Call& c) { (void)c;     Value h4_97549 = c[0]; 
return ({ const Value t244720 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t244721[] = {Value(function(w17195, "", 1, {h4_97549}, 2))}; invoke(t244720, NM(16), SITE(157739), t244721, uint32_t(1)); }); });
}
// room 147879
Value w17201(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_97586 = get(self, NM(120), SITE(157895));
return (truthy(({ const Value t244901 = ({ const bool t244900 = !truthy(h4_97586); t244900 ? Value(t244900) : get(self, NM(1161), SITE(157896)); }); truthy(t244901) ? t244901 : get(self, NM(2128), SITE(157897)); })) ? Value(1.0) : ({ const Value t244899[] = {h4_97586}; call(G.stretch2_4360, undefined, t244899, uint32_t(1)); }));
}
// id 147887
Value w17203(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t244910 = ({ const Value t244909 = get(self, NM(3776), SITE(157900)); truthy(t244909) ? t244909 : ({ Value t244908 = G.LANDS2_3323; element(t244908, ({ const Value t244907 = get(get(self, NM(3520), SITE(157901)), NM(49), SITE(157902)); !t244907.none() ? t244907 : ({ Value t244904; t244904 = ({ const Value t244906 = ({ const Value t244905 = get(get(self, NM(3520), SITE(157903)), NM(119), SITE(157904)); if (t244905.none()) goto L244903; get(t244905, NM(78), SITE(157905)); }); if (t244906.none()) goto L244903; get(t244906, NM(49), SITE(157906)); }); L244903: t244904; }); })); }); }); truthy(t244910) ? t244910 : TX(3335); });
}
// put6 148115
Value f17246(Value col_97777, Value f__97778, Value heads2_97768) { 
Value l_97779 = ({ const Value t245509 = heads2_97768; ({ const Value t245510[] = {col_97777}; invoke(t245509, NM(176), SITE(158435), t245510, uint32_t(1)); }); });
if (!truthy(l_97779)) {
(void)({ const Value t245511 = heads2_97768; ({ const Value t245512[] = {col_97777, (l_97779 = Value(array()))}; invoke(t245511, NM(179), SITE(158436), t245512, uint32_t(2)); }); });
}
(void)({ const Value t245513 = l_97779; ({ const Value t245514[] = {f__97778}; invoke(t245513, NM(2), SITE(158437), t245514, uint32_t(1)); }); });
return undefined;
}
// put 149366
Value w17372(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_98488 = c[0]; Value v_98489 = c[1]; 
if (truthy(({ const bool t247118 = equal(k_98488, TX(14227)); !t247118 ? Value(t247118) : get(self, NM(119), SITE(159909)); }))) {
{
Value a2_98490 = ({ const Value t247120 = ({ Value t247119 = G.SHARE3_4524; element(t247119, get(get(self, NM(179), SITE(159910)), NM(586), SITE(159911))); }); !t247120.none() ? t247120 : Value(0.85); }); Value b_98491 = ({ const Value t247121 = element(G.SHARE3_4524, v_98489); !t247121.none() ? t247121 : Value(0.85); });
if (less(b_98491, a2_98490, 0)) {
(void)({ const Value t247123 = get(({ const Value t247122[] = {get(self, NM(119), SITE(159912))}; call(G.liveOf_1740, undefined, t247122, uint32_t(1)); }), NM(586), SITE(159913)); ({ const Value t247124[] = {Value((num(b_98491) / num(a2_98490)))}; invoke(t247123, NM(344), SITE(159914), t247124, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t247125 = (equal(k_98488, TX(1763)) && !equal(v_98489, get(get(self, NM(179), SITE(159915)), NM(78), SITE(159916)))); !t247125 ? Value(t247125) : get(self, NM(119), SITE(159917)); }))) {
(void)({ const Value t247126 = self; ({ const Value t247127[] = {Value(true)}; invoke(t247126, NM(31), SITE(159918), t247127, uint32_t(1)); }); });
}
(void)({ const Value t247128 = v_98489; put(get(self, NM(179), SITE(159919)), k_98488, t247128); t247128; });
if (truthy(({ const Value t247131 = get(self, NM(447), SITE(159920)); !truthy(t247131) ? t247131 : Value(!truthy(({ const Value t247129 = listed({TX(1763), TX(14220), TX(14222), TX(14223)}); ({ const Value t247130[] = {k_98488}; invoke(t247129, NM(277), SITE(159921), t247130, uint32_t(1)); }); }))); }))) {
(void)({ const Value t247132 = v_98489; put(get(get(self, NM(447), SITE(159922)), NM(179), SITE(159923)), k_98488, t247132); t247132; });
}
(void)({ const Value t247133 = get(get(self, NM(3527), SITE(159924)), NM(1519), SITE(159925)); ({ const Value t247134[] = {TX(14219), get(self, NM(179), SITE(159926))}; invoke(t247133, NM(179), SITE(159927), t247134, uint32_t(2)); }); });
if (isIn(k_98488, G.TOUR_4523)) {
(void)({ const Value t247135 = null; set(self, NM(533), t247135, SITE(159928)); t247135; });
}
if (equal(k_98488, TX(14220))) {
(void)({ const Value t247136 = null; set(self, NM(102), t247136, SITE(159929)); t247136; });
}
if (equal(k_98488, TX(14222))) {
{
(void)({ Value t247138; t247138 = ({ const Value t247139 = get(self, NM(2242), SITE(159930)); if (t247139.none()) goto L247137; ({ const Value t247140[] = {v_98489}; invoke(t247139, NM(448), SITE(159931), t247140, uint32_t(1)); }); }); L247137: t247138; });
(void)({ const Value t247141 = self; invoke(t247141, NM(1218), SITE(159932), nullptr, uint32_t(0)); });
if ((equal(v_98489, Value(G.LIVE2_1443)) && !truthy(get(get(self, NM(179), SITE(159933)), NM(102), SITE(159934))))) {
(void)({ const Value t247142 = null; set(self, NM(102), t247142, SITE(159935)); t247142; });
}
}
}
if (isIn(k_98488, G.OWN4_1446)) {
(void)({ Value t247144; t247144 = ({ const Value t247145 = get(self, NM(2242), SITE(159936)); if (t247145.none()) goto L247143; ({ const Value t247146[] = {get(self, NM(179), SITE(159937))}; invoke(t247145, NM(1735), SITE(159938), t247146, uint32_t(1)); }); }); L247143: t247144; });
}
if (equal(k_98488, TX(14223))) {
{
(void)({ const Value t247147 = ({ 0.0; undefined; }); set(self, NM(904), t247147, SITE(159939)); t247147; });
(void)({ const Value t247148 = null; set(self, NM(119), t247148, SITE(159940)); t247148; });
}
}
if (equal(k_98488, TX(1763))) {
{
if (!truthy(element(G.LANDS_3187, v_98489))) {
(void)({ const double t247149 = 0.0; set(get(self, NM(179), SITE(159941)), NM(78), Value(t247149), SITE(159942)); t247149; });
}
(void)({ const Value t247152 = ({ const Value t247151 = ({ Value t247150 = get(self, NM(1379), SITE(159943)); element(t247150, get(self, NM(49), SITE(159944))); }); truthy(t247151) ? t247151 : Value(object()); }); set(self, NM(638), t247152, SITE(159945)); t247152; });
(void)({ const Value t247154 = ({ const Value t247153 = get(get(self, NM(638), SITE(159946)), NM(77), SITE(159947)); !t247153.none() ? t247153 : Value(1200.0); }); set(self, NM(1755), t247154, SITE(159948)); t247154; });
(void)({ const Value t247156 = ({ const Value t247155 = get(get(self, NM(638), SITE(159949)), NM(2574), SITE(159950)); !t247155.none() ? t247155 : Value(0.0); }); set(self, NM(2574), t247156, SITE(159951)); t247156; });
(void)({ const Value t247157 = null; set(self, NM(119), t247157, SITE(159952)); t247157; });
(void)({ const Value t247158 = null; set(self, NM(102), t247158, SITE(159953)); t247158; });
(void)({ const Value t247159 = self; ({ const Value t247160[] = {Value(true)}; invoke(t247159, NM(31), SITE(159954), t247160, uint32_t(1)); }); });
}
}
return undefined;
}
// wear 149940
Value w17428(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_98664 = restArgs(c, 0); 
(void)({ Arr* t247969 = array(1); spread(t247969, a2_98664); const Value t247969r = call(G.wear_74, undefined, t247969->a, uint32_t(t247969->n)); keep(t247969); t247969r; });
return undefined;
}
// wedge2 150133
Value w17456(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value x_98704 = c.fn->held_()[0]; const Value soft9_98727 = c.fn->held_()[1];  Value X_98836 = c[0]; Value y2_98837 = c[1]; 
return f17453((truthy(get(self, NM(1159), SITE(161768))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(12.4), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})})), X_98836, y2_98837, x_98704, soft9_98727);
}
// function 150417
Value w17488(const Call& c) { (void)c;     const Value t248749 = listOf(c[0]); Value a2_98931 = element(t248749, 0.0); Value b_98932 = element(t248749, 1.0); 
return glue({TX(14316), a2_98931, TX(14317), b_98932, TX(14318)});
}
// then 151785
Value w17629(const Call& c) { (void)c;     Value x_99188 = c[0]; Value k_99189 = c[1]; 
return (equal(k_99189, TX(662)) ? listed({listed({TX(2), TX(14634)})}) : listed({listed({TX(2), TX(14635)})}));
}
// act 151833
Value w17644(const Call& c) { (void)c;     Value x_99203 = c[0]; Value k_99204 = c[1]; Value D9_99205 = c[2]; 
return f4929(x_99203, k_99204, D9_99205);
}
// function 152403
Value w17809(const Call& c) { (void)c;     Value x_99360 = c[0]; 
return Value(equal(get(get(x_99360, NM(181), SITE(162767)), NM(1982), SITE(162768)), TX(2959)));
}
// The 152775
Value w17860(const Call& c) { Globals& G = *now_; (void)c;     Value i_99445 = c[0]; Value lent2_99446 = c[1]; 
return ({ const Value t249630 = ({ const bool t249628 = !truthy(lent2_99446); !t249628 ? Value(t249628) : ({ const Value t249627[] = {i_99445}; call(G.given_4622, undefined, t249627, uint32_t(1)); }); }); truthy(t249630) ? t249630 : add(TX(2935), ({ const Value t249629[] = {i_99445}; call(G.carName_4621, undefined, t249629, uint32_t(1)); })); });
}
// coatOf 152986
Value w17903(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99522 = c[0]; 
return ({ const Value t249757 = get(c2_99522, NM(1021), SITE(162926)); !t249757.none() ? t249757 : ({ const Value t249756[] = {Value(7.0), get(c2_99522, NM(110), SITE(162927)), get(c2_99522, NM(49), SITE(162928))}; call(G.coatFor_4693, undefined, t249756, uint32_t(3)); }); });
}
// mixPace 153020
Value w17908(const Call& c) { (void)c;     Value car3_99532 = c[0]; 
return Value((!truthy(get(car3_99532, NM(588), SITE(162947))) ? 1.0 : (!truthy(get(get(car3_99532, NM(588), SITE(162945)), NM(1215), SITE(162946))) ? 1.004 : (equal(get(get(car3_99532, NM(588), SITE(162943)), NM(135), SITE(162944)), TX(14575)) ? 0.994 : 1.002))));
}
// quick 153538
Value w18012(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99714 = c[0]; 
Value c2_99715 = element(get(s2_99714, NM(1391), SITE(163201)), 0.0);
if (!truthy(c2_99715)) {
return ({ const Value t250133 = G.GOALS_4779; ({ const Value t250134[] = {s2_99714}; invoke(t250133, NM(1034), SITE(163202), t250134, uint32_t(1)); }); });
}
Value t_99716 = ({ const Value t250135[] = {Value((({ Value t250137 = ({ const Value t250136[] = {c2_99715}; call(G.expected_4712, undefined, t250136, uint32_t(1)); }); Jmin(num(t250137), f4986(c2_99715, undefined, undefined)); }) * 0.985))}; call(G.r2_4601, undefined, t250135, uint32_t(1)); });
return made(SHAPE(2471), {TX(3177), get(c2_99715, NM(110), SITE(163203)), t_99716, Value(1.0), glue({TX(15379), ({ const Value t250138[] = {t_99716}; call(G.sec5_4606, undefined, t250138, uint32_t(1)); }), TX(15380), ({ const Value t250139[] = {get(c2_99715, NM(110), SITE(163204))}; call(G.ours2_4624, undefined, t250139, uint32_t(1)); })})});
}
// title 153608
Value w18046(const Call& c) { (void)c;      
return TX(15402);
}
// ok 153624
Value w18096(const Call& c) { (void)c;      
return Value(true);
}
// hear 153757
Value w18106(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99793 = c[0]; Value id_99794 = c[1]; 
Value l_99795 = ({ const Value t250278 = get(s2_99793, NM(1730), SITE(163320)); ({ const Value t250279[] = {Value(function(w18107, "", 1, {id_99794}, 2))}; invoke(t250278, NM(355), SITE(163321), t250279, uint32_t(1)); }); });
(void)({ const Value t250280[] = {l_99795, TX(15431)}; call(G.need2_4791, undefined, t250280, uint32_t(2)); });
(void)({ const Value t250288 = ({ Arr* t250281 = array(1); spread(t250281, ({ const Value t250282[] = {({ Arr* t250283 = array(2); spread(t250283, get(l_99795, NM(1896), SITE(163322))); spread(t250283, ({ const Value t250286 = ({ const Value t250284 = get(get(l_99795, NM(930), SITE(163323)), NM(1912), SITE(163324)); ({ const Value t250285[] = {Value(function(w18108, "", 1, {}, 2))}; invoke(t250284, NM(52), SITE(163325), t250285, uint32_t(1)); }); }); ({ const Value t250287[] = {Value(function(w18109, "", 1, {}, 2))}; invoke(t250286, NM(16), SITE(163326), t250287, uint32_t(1)); }); })); Value{t250283}; })}; construct(global(NM(454), SITE(163327)), t250282, uint32_t(1)); })); Value{t250281}; }); set(l_99795, NM(1896), t250288, SITE(163328)); t250288; });
(void)({ const bool t250289 = true; set(l_99795, NM(3892), Value(t250289), SITE(163329)); t250289; });
return undefined;
}
// function 153760
Value w18108(const Call& c) { Globals& G = *now_; (void)c;     Value x_99797 = c[0]; 
return Value(equal(get(({ Value t250291 = G.FAULTS_4637; element(t250291, get(x_99797, NM(181), SITE(163331))); }), NM(1714), SITE(163332)), TX(2904)));
}
// bottle 154062
Value w18148(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99929 = c[0]; Value id_99930 = c[1]; 
(void)({ const Value t250806[] = {s2_99929}; call(G.free2_4792, undefined, t250806, uint32_t(1)); });
Value c2_99931 = ({ const Value t250807[] = {s2_99929, id_99930}; call(G.own7_4719, undefined, t250807, uint32_t(2)); });
(void)({ const Value t250808[] = {({ const Value t250812 = ({ Value t250810; t250810 = get(({ const Value t250811 = c2_99931; if (t250811.none()) goto L250809; get(t250811, NM(531), SITE(163708)); }), NM(2051), SITE(163709)); L250809: t250810; }); !truthy(t250812) ? t250812 : Value(less(get(c2_99931, NM(676), SITE(163710)), Value(5.0), 0)); }), TX(15511)}; call(G.need2_4791, undefined, t250808, uint32_t(2)); });
(void)({ const Value t250813[] = {s2_99929, Value(90.0)}; call(G.cash_4794, undefined, t250813, uint32_t(2)); });
(void)f4981(s2_99929, Value((-90.0)), TX(2919));
(void)({ const double t250814 = 5.0; set(c2_99931, NM(676), Value(t250814), SITE(163711)); t250814; });
return undefined;
}
// final 154070
Value w18149(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99932 = c[0]; Value id_99933 = c[1]; Value fd_99934 = c[2]; Value t250815 = c[3]; if (t250815.undef()) t250815 = TX(2880); Value who4_99935 = t250815; 
(void)({ const Value t250816[] = {s2_99932}; call(G.free2_4792, undefined, t250816, uint32_t(1)); });
Value c2_99936 = ({ const Value t250817[] = {s2_99932, id_99933}; call(G.own7_4719, undefined, t250817, uint32_t(2)); }); Value p_99937 = ({ const Value t250818[] = {({ Value t250820; t250820 = ({ const Value t250821 = c2_99936; if (t250821.none()) goto L250819; get(t250821, NM(110), SITE(163712)); }); L250819: t250820; }), who4_99935}; call(G.finalPrice_4798, undefined, t250818, uint32_t(2)); });
(void)({ const Value t250822[] = {({ const Value t250831 = ({ const Value t250829 = ({ const Value t250826 = ({ const Value t250823 = c2_99936; !truthy(t250823) ? t250823 : Value(!truthy(get(c2_99936, NM(1915), SITE(163713)))); }); !truthy(t250826) ? t250826 : Value(({ Value t250825 = get(c2_99936, NM(924), SITE(163714)); less(t250825, ({ const Value t250824[] = {s2_99932}; call(G.stamp2_4718, undefined, t250824, uint32_t(1)); }), 2); })); }); !truthy(t250829) ? t250829 : ({ const Value t250827 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t250828[] = {Value(num(fd_99934))}; invoke(t250827, NM(277), SITE(163715), t250828, uint32_t(1)); }); }); }); !truthy(t250831) ? t250831 : Value(({ Value t250830 = get(c2_99936, NM(1922), SITE(163716)); !equal(t250830, Value(num(fd_99934))); })); }), TX(15512)}; call(G.need2_4791, undefined, t250822, uint32_t(2)); });
(void)({ const Value t250832[] = {s2_99932, p_99937}; call(G.cash_4794, undefined, t250832, uint32_t(2)); });
if (equal(who4_99935, TX(2880))) {
(void)({ const Value t250833[] = {s2_99932}; call(G.evening_4793, undefined, t250833, uint32_t(1)); });
}
(void)({ double t250834 = (-num(p_99937)); f4981(s2_99932, Value(t250834), (equal(who4_99935, TX(2880)) ? TX(2919) : TX(2931))); });
(void)({ const double t250835 = num(fd_99934); set(c2_99936, NM(1922), Value(t250835), SITE(163717)); t250835; });
return undefined;
}
// dial 154457
Value w18187(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100040 = c[0]; Value v_100041 = c[1]; 
Value e_100042 = get(s2_100040, NM(2035), SITE(164133));
(void)({ const Value t251373[] = {({ const Value t251375 = ({ const Value t251374 = e_100042; !truthy(t251374) ? t251374 : Value(equal(get(e_100042, NM(1756), SITE(164134)), TX(3316))); }); !truthy(t251375) ? t251375 : get(e_100042, NM(2053), SITE(164135)); }), TX(15628)}; call(G.need2_4791, undefined, t251373, uint32_t(2)); });
(void)(v_100041 = ({ const Value t251376[] = {Value(num(v_100041))}; call(G.r2_4601, undefined, t251376, uint32_t(1)); }));
Value c2_100043 = ({ Value t251377 = G.CLASSES_4651; element(t251377, get(e_100042, NM(2058), SITE(164136))); });
if (truthy(({ const Value t251378 = c2_100043; !truthy(t251378) ? t251378 : Value(equal(get(e_100042, NM(1337), SITE(164137)), Value(2.0))); }))) {
(void)(v_100041 = ({ const Value t251379[] = {v_100041, get(c2_100043, NM(1054), SITE(164138)), get(c2_100043, NM(624), SITE(164139))}; call(G.clamp29_4600, undefined, t251379, uint32_t(3)); }));
}
(void)({ const Value t251380 = v_100041; set(e_100042, NM(2054), t251380, SITE(164140)); t251380; });
return undefined;
}
// refsOf 155605
Value w18267(const Call& c) { (void)c;     Value s2_100209 = c[0]; 
return ({ Arr* t251724 = array(3); spread(t251724, (truthy(get(s2_100209, NM(2027), SITE(164461))) ? listed({TX(3290)}) : Value(array()))); spread(t251724, ({ const Value t251725 = get(s2_100209, NM(1391), SITE(164462)); ({ const Value t251726[] = {Value(function(w18268, "", 1, {}, 2))}; invoke(t251725, NM(16), SITE(164463), t251726, uint32_t(1)); }); })); spread(t251724, ({ const Value t251727 = get(s2_100209, NM(2033), SITE(164464)); ({ const Value t251728[] = {Value(function(w18269, "", 2, {}, 2))}; invoke(t251727, NM(16), SITE(164465), t251728, uint32_t(1)); }); })); Value{t251724}; });
}
// function 155686
Value w18283(const Call& c) { (void)c;   const Value s2_100236 = c.fn->held_()[0];  Value k_100242 = c[0]; 
return made(SHAPE(2491), {k_100242, f5078(s2_100236, k_100242)});
}
// function 155801
Value w18359(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100369 = c.fn->held_()[0];  Value t_100398 = c[0]; 
return ({ const Value t252757[] = {({ const Value t252758[] = {get(c2_100369, NM(110), SITE(165512)), t_100398}; call(G.tyreName_4635, undefined, t252758, uint32_t(2)); }), listed({TX(3094), get(c2_100369, NM(49), SITE(165513)), t_100398}), made(SHAPE(2533), {({ const Value t252759[] = {get(c2_100369, NM(110), SITE(165514)), t_100398, get(get(c2_100369, NM(531), SITE(165515)), NM(299), SITE(165516))}; call(G.tyrePrice_4797, undefined, t252759, uint32_t(3)); }), glue({get(element(G.TYRES2_4634, t_100398), NM(476), SITE(165517)), TX(16024), get(element(G.TYRES2_4634, t_100398), NM(873), SITE(165518)), TX(16025)})})}; call(G.ch_4861, undefined, t252757, uint32_t(3)); });
}
// function 155987
Value w18449(const Call& c) { (void)c;     Value l_100558 = c[0]; 
return get(l_100558, NM(49), SITE(166041));
}
// function 157357
Value w18597(const Call& c) { (void)c;     Value c2_100959 = c[0]; 
return ({ const Value t254353 = get(c2_100959, NM(1493), SITE(167323)); ({ const Value t254354[] = {get(c2_100959, NM(7), SITE(167324))}; invoke(t254353, NM(3107), SITE(167325), t254354, uint32_t(1)); }); });
}
// on4 157664
Value w18671(const Call& c) { (void)c;     Value t_101057 = c[0]; Value a2_101058 = c[1]; Value b_101059 = c[2]; 
return Value((less(t_101057, a2_101058, 3) && less(t_101057, b_101059, 0)));
}
// function 157673
Value w18673(const Call& c) { (void)c;   Box* s2_101060 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_101060->v = Value(Jmod((num(s2_101060->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 158326
Value w18737(const Call& c) { (void)c;     Value c2_101251 = c[0]; 
if (!equal(get(get(c2_101251, NM(77), SITE(167810)), NM(2210), SITE(167811)), TX(3950))) {
return undefined;
}
(void)({ const Value t255077 = c2_101251; ({ const Value t255078[] = {TX(3950), Value(function(w18738, "", 1, {c2_101251}, 2))}; invoke(t255077, NM(2212), SITE(167812), t255078, uint32_t(2)); }); });
return undefined;
}
// key4 158397
Value w18752(const Call& c) { (void)c;     Value s2_101307 = c[0]; 
return ({ const Value t255180 = listed({get(s2_101307, NM(276), SITE(167900)), get(s2_101307, NM(3158), SITE(167901)), get(s2_101307, NM(2202), SITE(167902)), get(s2_101307, NM(371), SITE(167903)), get(s2_101307, NM(2070), SITE(167904)), get(s2_101307, NM(2203), SITE(167905)), get(s2_101307, NM(1813), SITE(167906))}); invoke(t255180, NM(17), SITE(167907), nullptr, uint32_t(0)); });
}
// function 158579
Value w18776(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101375 = c[0]; 
return ({ const Value t255315[] = {p2_101375, made(SHAPE(570), {TX(4073)})}; call(G.mug_1532, undefined, t255315, uint32_t(2)); });
}
// at 158616
Value w18788(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_101399 = c.fn->held_()[0]; const Value w_101398 = c.fn->held_()[1]; const Value P14_101396 = c.fn->held_()[2];  Value t_101400 = c[0]; 
double u_101401 = ({ Value t255411 = ({ const Value t255409[] = {t_101400, add(t0_101399, Value(0.2)), add(t0_101399, Value(0.9))}; call(G.S17_4951, undefined, t255409, uint32_t(3)); }); (num(t255411) * (1.0 - num(({ const Value t255410[] = {t_101400, add(t0_101399, Value(2.4)), add(t0_101399, Value(3.0))}; call(G.S17_4951, undefined, t255410, uint32_t(3)); })))); });
return made(SHAPE(2583), {({ const Value t255412 = w_101398; ({ const Value t255413[] = {t_101400}; invoke(t255412, NM(53), SITE(168080), t255413, uint32_t(1)); }); }), ((u_101401 > 0.02) ? listed({Value(function(w18789, "", 1, {P14_101396, Value(u_101401)}, 2))}) : Value(array()))});
}
// extras 158727
Value w18836(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras3_6871;
}
// has 158729
Value w18838(const Call& c) { Globals& G = *now_; (void)c;      
return G.has8_5052;
}
// plan 158734
Value w18843(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan7_6868;
}
// function 159911
Value w18960(const Call& c) { (void)c;   const Value t_101725 = c.fn->held_()[0];  Value p_101729 = c[0]; 
double f3_101730 = (0.5 + (0.5 * std::sin((num(t_101725) * 40.0))));
(void)({ const Value t256391 = p_101729; ({ const Value t256392[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(((0.02 * f3_101730) + 0.006))}), listed({Value((-0.024)), Value((-0.012))})}), TX(16510), Value(0.0)}; invoke(t256391, NM(221), SITE(168785), t256392, uint32_t(3)); }); });
(void)({ const Value t256393 = p_101729; ({ const Value t256394[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(((0.02 * f3_101730) + 0.006))}), listed({Value(0.024), Value((-0.012))})}), TX(16510), Value(0.0)}; invoke(t256393, NM(221), SITE(168786), t256394, uint32_t(3)); }); });
return undefined;
}
// function 160436
Value w19062(const Call& c) { Globals& G = *now_; (void)c;   const Value shop2_101933 = c.fn->held_()[0]; const bool truck3_101945 = truthy(c.fn->held_()[1]);  Value p3_101967 = c[0]; 
(void)({ const Value t257105 = p3_101967; ({ const Value t257106[] = {Value(0.0), Value(0.06), Value(0.012), TX(1697)}; invoke(t257105, NM(112), SITE(169287), t257106, uint32_t(4)); }); });
Value D9_101968 = get(get(shop2_101933, NM(554), SITE(169288)), NM(1929), SITE(169289));
if (truck3_101945) {
{
(void)({ const Value t257107 = p3_101967; ({ const Value t257108[] = {Value((-0.06)), Value((-0.12)), Value(0.12), Value(0.16), TX(3823), G.INK13_5087, Value(0.01)}; invoke(t257107, NM(126), SITE(169290), t257108, uint32_t(7)); }); });
(void)({ const Value t257109 = p3_101967; ({ const Value t257110[] = {TX(16574), Value(0.0), Value((-0.07)), Value(0.045), TX(16575)}; invoke(t257109, NM(122), SITE(169291), t257110, uint32_t(5)); }); });
}
} else {
if (equal(D9_101968, TX(2585))) {
{
(void)({ const Value t257111 = p3_101967; ({ const Value t257112[] = {TX(16576), TX(16577), G.INK13_5087, Value(0.008)}; invoke(t257111, NM(217), SITE(169292), t257112, uint32_t(4)); }); });
(void)({ const Value t257113 = p3_101967; ({ const Value t257114[] = {Value((-0.1)), Value((-0.06)), Value(0.09), Value(0.055), TX(1724), G.INK13_5087, Value(0.02)}; invoke(t257113, NM(126), SITE(169293), t257114, uint32_t(7)); }); });
(void)({ const Value t257115 = p3_101967; ({ const Value t257116[] = {Value(0.01), Value((-0.06)), Value(0.09), Value(0.055), TX(1724), G.INK13_5087, Value(0.02)}; invoke(t257115, NM(126), SITE(169294), t257116, uint32_t(7)); }); });
}
} else {
if (equal(D9_101968, TX(4394))) {
{
(void)({ const Value t257117 = p3_101967; ({ const Value t257118[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value((-0.12))})}), TX(1661), Value(0.014)}; invoke(t257117, NM(183), SITE(169295), t257118, uint32_t(3)); }); });
(void)({ const Value t257119 = p3_101967; ({ const Value t257120[] = {Value((-0.06)), Value((-0.15)), Value(0.12), Value(0.035), TX(16578), G.INK13_5087, Value(0.012)}; invoke(t257119, NM(126), SITE(169296), t257120, uint32_t(7)); }); });
(void)({ const Value t257121 = p3_101967; ({ const Value t257122[] = {Value((-0.055)), Value((-0.25)), Value(0.11), Value(0.06), TX(1734), G.INK13_5087, Value(0.004)}; invoke(t257121, NM(126), SITE(169297), t257122, uint32_t(7)); }); });
(void)({ const Value t257123 = p3_101967; ({ const Value t257124[] = {TX(16579), Value(0.0), Value((-0.238)), Value(0.045), TX(1710)}; invoke(t257123, NM(122), SITE(169298), t257124, uint32_t(5)); }); });
}
} else {
(void)({ const Value t257125[] = {p3_101967}; call(G.shadesOn_5095, undefined, t257125, uint32_t(1)); });
}
}
}
return undefined;
}
// dropped 160892
Value w19152(const Call& c) { Globals& G = *now_; (void)c;     Value p_102208 = c[0]; Value x_102209 = c[1]; Value t257720 = c[2]; if (t257720.undef()) t257720 = Value(object()); Value o_102210 = t257720; Value t257721 = c[3]; if (t257721.undef()) t257721 = Value(0.0); Value y_102211 = t257721; 
(void)({ const Value t257722 = p_102208; ({ const Value t257723[] = {add(x_102209, Value(0.1)), Value(0.8), Value(0.5)}; invoke(t257722, NM(315), SITE(169661), t257723, uint32_t(3)); }); });
(void)({ const Value t257724 = p_102208; ({ const Value t257725[] = {glue({TX(1643), add(x_102209, Value(0.3)), TX(16652), add(x_102209, Value(0.6)), TX(16496), add(x_102209, Value(0.95)), TX(16653), add(x_102209, Value(0.7)), TX(4435), add(x_102209, Value(0.3)), TX(16654)}), TX(4400), Value(0.0)}; invoke(t257724, NM(217), SITE(169662), t257725, uint32_t(3)); }); });
(void)({ const Value t257726 = p_102208; ({ const Value t257727[] = {x_102209, add(Value((-0.03)), y_102211), Value(function(w19153, "", 1, {o_102210}, 2)), Value(0.035)}; invoke(t257726, NM(431), SITE(169663), t257727, uint32_t(4)); }); });
(void)({ const Value t257728 = p_102208; ({ const Value t257729[] = {listed({listed({add(x_102209, Value(1.05)), Value(0.0)}), listed({add(x_102209, Value(1.2)), Value(0.01)}), listed({add(x_102209, Value(1.17)), Value(0.09)}), listed({add(x_102209, Value(1.08)), Value(0.06)})}), TX(1632), G.INK13_5087, Value(0.006)}; invoke(t257728, NM(221), SITE(169664), t257729, uint32_t(4)); }); });
(void)({ const Value t257730 = p_102208; ({ const Value t257731[] = {listed({listed({add(x_102209, Value(0.72)), Value(0.0)}), listed({add(x_102209, Value(0.8)), Value(0.0)}), listed({add(x_102209, Value(0.77)), Value(0.05)})}), TX(1632), G.INK13_5087, Value(0.005)}; invoke(t257730, NM(221), SITE(169665), t257731, uint32_t(4)); }); });
return undefined;
}
// at 162374
Value w19244(const Call& c) { (void)c;   const Value h4_102458 = c.fn->held_()[0]; const Value w_102457 = c.fn->held_()[1];  Value q2_102460 = c[0]; 
return made(SHAPE(2590), {({ const Value t258157 = h4_102458; ({ const Value t258158[] = {q2_102460}; invoke(t258157, NM(53), SITE(169956), t258158, uint32_t(1)); }); }), listed({({ const Value t258159 = w_102457; ({ const Value t258160[] = {q2_102460}; invoke(t258159, NM(53), SITE(169957), t258160, uint32_t(1)); }); })})});
}
// function 162637
Value w19324(const Call& c) { (void)c;      
return Value(1.0);
}
// takes 163066
Value w19373(const Call& c) { Globals& G = *now_; (void)c;     Value I2_102798 = c[0]; Value k_102799 = c[1]; 
return (truthy(element(G.NAMES12_5206, k_102799)) ? ({ const Value t259059 = element(G.NAMES12_5206, k_102799); ({ const Value t259060[] = {Value(function(w19374, "", 1, {I2_102798}, 2))}; invoke(t259059, NM(52), SITE(170721), t259060, uint32_t(1)); }); }) : ({ const Value t259063 = ({ const Value t259061 = global(NM(50), SITE(170722)); ({ const Value t259062[] = {I2_102798}; invoke(t259061, NM(442), SITE(170723), t259062, uint32_t(1)); }); }); ({ const Value t259064[] = {Value(function(w19375, "", 1, {k_102799}, 2))}; invoke(t259063, NM(52), SITE(170724), t259064, uint32_t(1)); }); }));
}
// ctx 163086
Value w19378(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_102804 = get(self, NM(121), SITE(170753));
return (truthy(({ Value t259094; t259094 = ({ const Value t259095 = s2_102804; if (t259095.none()) goto L259093; const Value t259096 = get(t259095, NM(790), SITE(170756)); if (t259096.none()) goto L259093; call(t259096, t259095, nullptr, uint32_t(0)); }); L259093: t259094; })) ? get(get(s2_102804, NM(182), SITE(170754)), NM(1992), SITE(170755)) : null);
}
// function 164498
Value w19621(const Call& c) { (void)c;   const Value d_103485 = c.fn->held_()[0];  Value c2_103486 = c[0]; 
return f5903(c2_103486, d_103485);
}
// play 164499
Value w19623(const Call& c) { (void)c;   const Value d_103487 = c.fn->held_()[0];  Value c2_103488 = c[0]; 
return f5908(c2_103488, d_103487);
}
// spot5 164543
Value w19631(const Call& c) { (void)c;     Value P14_103512 = c[0]; Value m3_103513 = c[1]; 
return Value(({ Value t261348 = add(get(P14_103512, NM(126), SITE(172947)), Value(0.3)); Jmin(num(t261348), (num(get(P14_103512, NM(300), SITE(172948))) - num(m3_103513))); }));
}
// function 165612
Value w19776(const Call& c) { Globals& G = *now_; (void)c;   const Value w_104064 = c.fn->held_()[0];  Value p3_104071 = c[0]; 
return ({ const Value t262783[] = {p3_104071, made(SHAPE(2705), {get(w_104064, NM(999), SITE(173821)), Value(({ double t262785 = ({ Value t262784 = get(w_104064, NM(83), SITE(173822)); (num(t262784) - num(get(w_104064, NM(117), SITE(173823)))); }); (t262785 / num(get(G.TRUCK2_5332, NM(126), SITE(173824)))); })), Value(1.0), Value(1.0)})}; call(G.truck2_5333, undefined, t262783, uint32_t(2)); });
}
// outside 166224
Value w19839(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_104308 = c[0]; Value V3_104309 = c[1]; Value t_104310 = c[2]; 
const Value t263612 = self; needObject(t263612); Value x_104311 = get(t263612, NM(7), SITE(174634)); Value L3_104312 = get(t263612, NM(171), SITE(174635)); Value d_104313 = get(t263612, NM(217), SITE(174636)); Value q2_104314 = element(G.PLACES7_5335, id_104308); Value b_104315 = ({ const Value t263613 = self; ({ const Value t263614[] = {id_104308}; invoke(t263613, NM(4009), SITE(174637), t263614, uint32_t(1)); }); }); Value ran2_104316 = (equal(id_104308, TX(3014)) ? get(self, NM(2136), SITE(174638)) : Value(0.0)); Value c2_104317 = made(SHAPE(2716), {t_104310, get(self, NM(830), SITE(174639)), get(L3_104312, NM(167), SITE(174640)), get(self, NM(450), SITE(174641)), d_104313, ({ const bool t263615 = equal(id_104308, get(self, NM(101), SITE(174642))); !t263615 ? Value(t263615) : get(self, NM(4000), SITE(174643)); }), ({ const bool t263616 = (equal(id_104308, TX(3014)) && less(t_104310, Value(G.START4_5312), 1)); !t263616 ? Value(t263616) : get(self, NM(336), SITE(174644)); }), ran2_104316, ((equal(id_104308, TX(3014)) && less(t_104310, Value(G.START4_5312), 1)) ? get(self, NM(4001), SITE(174645)) : null)});
(void)({ const Value t263618 = ({ const Value t263617 = get(c2_104317, NM(336), SITE(174646)); !truthy(t263617) ? t263617 : Value(less(ran2_104316, Value(0.8), 1)); }); set(c2_104317, NM(101), t263618, SITE(174647)); t263618; });
if (equal(id_104308, TX(3014))) {
{
(void)({ const Value t263619 = get(self, NM(930), SITE(174648)); set(c2_104317, NM(930), t263619, SITE(174649)); t263619; });
}
}
if (equal(id_104308, get(self, NM(101), SITE(174650)))) {
(void)({ const Value t263620 = t_104310; set(self, NM(4003), t263620, SITE(174651)); t263620; });
}
Value cam_104318 = ({ const Value t263621 = q2_104314; ({ const Value t263622[] = {c2_104317}; invoke(t263621, NM(1343), SITE(174652), t263622, uint32_t(1)); }); }); double k_104319 = ({ double t263625 = ({ Value t263623 = get(L3_104312, NM(4008), SITE(174653)); (num(t263623) * num(get(cam_104318, NM(108), SITE(174654)))); }); (t263625 * num(({ const Value t263624[] = {get(L3_104312, NM(337), SITE(174655)), Value(1.0), get(get(self, NM(1343), SITE(174656)), NM(853), SITE(174657))}; call(G.mix35_5342, undefined, t263624, uint32_t(3)); }))); }); double X02_104320 = ({ Value t263627 = ({ Value t263626 = get(V3_104309, NM(7), SITE(174658)); add(t263626, Value((num(get(V3_104309, NM(4), SITE(174659))) / 2.0))); }); (num(t263627) - (num(get(cam_104318, NM(7), SITE(174660))) * k_104319)); }); double Y02_104321 = ({ Value t263631 = ({ Value t263628 = get(V3_104309, NM(8), SITE(174661)); add(t263628, get(V3_104309, NM(182), SITE(174662))); }); (num(t263631) - ({ Value t263630 = (truthy(get(self, NM(450), SITE(174667))) ? get(L3_104312, NM(3329), SITE(174663)) : ({ const Value t263629[] = {Value(1.0), get(L3_104312, NM(3329), SITE(174664)), get(get(self, NM(1343), SITE(174665)), NM(853), SITE(174666))}; call(G.mix35_5342, undefined, t263629, uint32_t(3)); })); (num(t263630) * num(get(L3_104312, NM(4008), SITE(174668)))); })); }); double vis_104322 = (num(get(V3_104309, NM(4), SITE(174669))) / k_104319);
(void)({ const Value t263632 = add(get(cam_104318, NM(7), SITE(174670)), Value((vis_104322 / 2.0))); set(c2_104317, NM(187), t263632, SITE(174671)); t263632; });
Value p_104323 = ({ const Value t263633[] = {x_104311, Value(k_104319)}; construct(G.Pen5_5338, t263633, uint32_t(2)); });
(void)({ const Value t263634 = TX(16852); set(x_104311, NM(25), t263634, SITE(174672)); t263634; });
(void)({ const Value t263635 = x_104311; ({ const Value t263636[] = {get(V3_104309, NM(7), SITE(174673)), get(V3_104309, NM(8), SITE(174674)), get(V3_104309, NM(4), SITE(174675)), get(V3_104309, NM(182), SITE(174676))}; invoke(t263635, NM(44), SITE(174677), t263636, uint32_t(4)); }); });
(void)({ const Value t263637 = x_104311; ({ const Value t263638[] = {get(b_104315, NM(128), SITE(174678)), Value((X02_104320 + (num(element(get(b_104315, NM(96), SITE(174679)), 0.0)) * k_104319))), Value((Y02_104321 - (num(get(b_104315, NM(624), SITE(174680))) * k_104319))), Value((({ Value t263639 = element(get(b_104315, NM(96), SITE(174681)), 1.0); (num(t263639) - num(element(get(b_104315, NM(96), SITE(174682)), 0.0))); }) * k_104319)), Value((({ Value t263640 = get(b_104315, NM(624), SITE(174683)); (num(t263640) - num(get(b_104315, NM(1054), SITE(174684)))); }) * k_104319))}; invoke(t263637, NM(46), SITE(174685), t263638, uint32_t(5)); }); });
(void)({ const Value t263641 = p_104323; ({ const Value t263642[] = {Value(X02_104320), Value(Y02_104321), Value(function(w19840, "", 1, {q2_104314, c2_104317}, 2))}; invoke(t263641, NM(53), SITE(174686), t263642, uint32_t(3)); }); });
if (truthy(get(c2_104317, NM(930), SITE(174687)))) {
(void)({ const Value t263643 = get(c2_104317, NM(930), SITE(174688)); set(self, NM(930), t263643, SITE(174689)); t263643; });
}
double n3_104324 = 6.0; double W8_104325 = (std::ceil((num(get(V3_104309, NM(4), SITE(174690))) / n3_104324)) + 3.0); double H6_104326 = (std::ceil((num(get(V3_104309, NM(182), SITE(174691))) / n3_104324)) + 3.0); Value m3_104327 = ({ const Value t263645 = self; Value t263644 = get(t263645, NM(203), SITE(174692)); if (!truthy(t263644)) { t263644 = ({ const Value t263646 = self; ({ const Value t263647[] = {Value(8.0), Value(8.0)}; invoke(t263646, NM(1498), SITE(174694), t263647, uint32_t(2)); }); }); set(t263645, NM(203), t263644, SITE(174693)); } t263644; });
if ((less(get(m3_104327, NM(27), SITE(174695)), Value(W8_104325), 0) || less(get(m3_104327, NM(40), SITE(174696)), Value(H6_104326), 0))) {
{
(void)({ const double t263648 = (W8_104325 + 8.0); set(m3_104327, NM(27), Value(t263648), SITE(174697)); t263648; });
(void)({ const double t263649 = (H6_104326 + 8.0); set(m3_104327, NM(40), Value(t263649), SITE(174698)); t263649; });
}
}
Value y_104328 = ({ const Value t263650 = m3_104327; ({ const Value t263651[] = {TX(19)}; invoke(t263650, NM(41), SITE(174699), t263651, uint32_t(1)); }); });
(void)({ const Value t263652 = TX(97); set(y_104328, NM(220), t263652, SITE(174700)); t263652; });
(void)({ const double t263653 = 1.0; set(y_104328, NM(45), Value(t263653), SITE(174701)); t263653; });
(void)({ const Value t263654 = glue({TX(2404), G.NIGHT4_5290, TX(21)}); set(y_104328, NM(25), t263654, SITE(174702)); t263654; });
(void)({ const Value t263655 = y_104328; ({ const Value t263656[] = {Value(0.0), Value(0.0), Value(W8_104325), Value(H6_104326)}; invoke(t263655, NM(44), SITE(174703), t263656, uint32_t(4)); }); });
(void)({ const Value t263657 = TX(296); set(y_104328, NM(220), t263657, SITE(174704)); t263657; });
for (Walk t263658(({ const Value t263660 = q2_104314; ({ const Value t263661[] = {c2_104317}; invoke(t263660, NM(258), SITE(174705), t263661, uint32_t(1)); }); })); t263658.next();) { const Value t263659 = listOf(t263658.now()); Value a2_104332 = element(t263659, 0.0); Value e_104333 = element(t263659, 1.0); Value rx_104334 = element(t263659, 2.0); Value ry_104335 = element(t263659, 3.0); Value col_104336 = element(t263659, 4.0); Value al_104337 = element(t263659, 5.0);
{ Value i_104338 = al_104337;
for (; less(i_104338, Value(0.005), 1); (void)(i_104338 = Value((num(i_104338) - 1.0)))) {
(void)({ double t263665 = ((({ double t263663 = (X02_104320 + (num(a2_104332) * k_104319)); (t263663 - num(get(V3_104309, NM(7), SITE(174706)))); }) / n3_104324) + 1.0); double t263666 = ((({ double t263664 = (Y02_104321 - (num(e_104333) * k_104319)); (t263664 - num(get(V3_104309, NM(8), SITE(174707)))); }) / n3_104324) + 1.0); double t263667 = ((num(rx_104334) * k_104319) / n3_104324); double t263668 = ((num(ry_104335) * k_104319) / n3_104324); f1760(y_104328, Value(t263665), Value(t263666), Value(t263667), Value(t263668), col_104336, Value(Jmin(1.0, num(i_104338)))); });
} }
}
(void)({ const Value t263669 = TX(1868); set(x_104311, NM(220), t263669, SITE(174708)); t263669; });
(void)({ const Value t263670 = x_104311; ({ const Value t263671[] = {m3_104327, Value(0.0), Value(0.0), Value(W8_104325), Value(H6_104326), Value((num(get(V3_104309, NM(7), SITE(174709))) - n3_104324)), Value((num(get(V3_104309, NM(8), SITE(174710))) - n3_104324)), Value((W8_104325 * n3_104324)), Value((H6_104326 * n3_104324))}; invoke(t263670, NM(46), SITE(174711), t263671, uint32_t(9)); }); });
(void)({ const Value t263672 = TX(97); set(x_104311, NM(220), t263672, SITE(174712)); t263672; });
(void)({ const Value t263673 = p_104323; ({ const Value t263674[] = {Value(X02_104320), Value(Y02_104321), Value(function(w19841, "", 1, {q2_104314, c2_104317}, 2))}; invoke(t263673, NM(53), SITE(174713), t263674, uint32_t(3)); }); });
Value T4_104329 = get(self, NM(830), SITE(174714)); double many4_104330 = Jmin(150.0, (({ Value t263675 = get(V3_104309, NM(4), SITE(174715)); (num(t263675) * num(get(V3_104309, NM(182), SITE(174716)))); }) / 1500.0));
(void)({ const Value t263676 = TX(666); set(x_104311, NM(157), t263676, SITE(174717)); t263676; });
for (Walk t263677(listed({listed({Value(0.0), Value(0.13)}), listed({Value(1.0), Value(0.2)})})); t263677.next();) { const Value t263678 = listOf(t263677.now()); Value near13_104340 = element(t263678, 0.0); Value a2_104341 = element(t263678, 1.0);
{
(void)({ const Value t263679 = glue({TX(17077), a2_104341, TX(21)}); set(x_104311, NM(158), t263679, SITE(174718)); t263679; });
(void)({ const double t263680 = (truthy(near13_104340) ? 1.1 : 0.8); set(x_104311, NM(162), Value(t263680), SITE(174719)); t263680; });
(void)({ const Value t263681 = x_104311; invoke(t263681, NM(159), SITE(174720), nullptr, uint32_t(0)); });
{ double j_104342 = 0.0;
for (; (j_104342 < (many4_104330 / 2.0)); (j_104342 = (j_104342 + 1.0))) {
{
const Value t263685 = listOf(({ double t263683 = (truthy(near13_104340) ? 1.15 : 0.8); double t263684 = j_104342; f59(T4_104329, Value(t263683), Value(t263684), add(Value(21.0), near13_104340)); })); Value u_104343 = element(t263685, 0.0); Value r_104344 = element(t263685, 1.0); double g_104345 = ({ double t263687 = (truthy(near13_104340) ? 26.0 : 15.0); (t263687 * (0.7 + (0.6 * num(({ const Value t263686[] = {Value(2.0)}; call(r_104344, undefined, t263686, uint32_t(1)); }))))); }); double X_104346 = ({ Value t263691 = ({ Value t263690 = get(V3_104309, NM(7), SITE(174721)); add(t263690, Value(({ double t263689 = ((num(({ const Value t263688[] = {Value(1.0)}; call(r_104344, undefined, t263688, uint32_t(1)); })) * 1.1) - 0.02); (t263689 * num(get(V3_104309, NM(4), SITE(174722)))); }))); }); (num(t263691) - (num(u_104343) * 9.0)); }); double Y_104347 = (num(({ Value t263692 = get(V3_104309, NM(8), SITE(174723)); add(t263692, Value((num(u_104343) * num(add(get(V3_104309, NM(182), SITE(174724)), Value(40.0)))))); })) - 20.0);
(void)({ const Value t263693 = x_104311; ({ const Value t263694[] = {Value(X_104346), Value(Y_104347)}; invoke(t263693, NM(166), SITE(174725), t263694, uint32_t(2)); }); });
(void)({ const Value t263695 = x_104311; ({ const Value t263696[] = {Value((X_104346 + (g_104345 * 0.09))), Value((Y_104347 - g_104345))}; invoke(t263695, NM(165), SITE(174726), t263696, uint32_t(2)); }); });
}
} }
(void)({ const Value t263697 = x_104311; invoke(t263697, NM(163), SITE(174727), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t263698 = TX(17078); set(x_104311, NM(158), t263698, SITE(174728)); t263698; });
(void)({ const double t263699 = 0.8; set(x_104311, NM(162), Value(t263699), SITE(174729)); t263699; });
{ double j_104348 = 0.0;
for (; ({ double t263701 = j_104348; (t263701 < (truthy(get(self, NM(450), SITE(174730))) ? 26.0 : 16.0)); }); (j_104348 = (j_104348 + 1.0))) {
{
const Value t263702 = listOf(f59(T4_104329, Value(1.5), Value(j_104348), Value(60.0))); Value u_104349 = element(t263702, 0.0); Value r_104350 = element(t263702, 1.0);
(void)({ const double t263703 = (0.8 * (1.0 - num(u_104349))); set(x_104311, NM(45), Value(t263703), SITE(174731)); t263703; });
(void)({ const Value t263704 = x_104311; invoke(t263704, NM(159), SITE(174732), nullptr, uint32_t(0)); });
double Y_104351 = (Y02_104321 + ({ double t263707 = (0.25 + ({ Value t263706 = ({ const Value t263705[] = {Value(2.0)}; call(r_104350, undefined, t263705, uint32_t(1)); }); (num(t263706) * (num(get(L3_104312, NM(3329), SITE(174733))) - 0.3)); })); (t263707 * num(get(L3_104312, NM(4008), SITE(174734)))); })); double z_104352 = (0.5 + (((Y_104351 - Y02_104321) / num(get(L3_104312, NM(4008), SITE(174735)))) * 0.5));
(void)({ const Value t263708 = x_104311; ({ const Value t263709[] = {({ Value t263712 = get(V3_104309, NM(7), SITE(174736)); add(t263712, Value(({ Value t263711 = ({ const Value t263710[] = {Value(1.0)}; call(r_104350, undefined, t263710, uint32_t(1)); }); (num(t263711) * num(get(V3_104309, NM(4), SITE(174737)))); }))); }), Value(Y_104351), Value(((1.0 + (7.0 * num(u_104349))) * z_104352)), Value(((0.4 + (2.0 * num(u_104349))) * z_104352)), Value(0.0), Value(0.0), G.TAU82_5339}; invoke(t263708, NM(160), SITE(174738), t263709, uint32_t(7)); }); });
(void)({ const Value t263713 = x_104311; invoke(t263713, NM(163), SITE(174739), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t263714 = 1.0; set(x_104311, NM(45), Value(t263714), SITE(174740)); t263714; });
return undefined;
}
// slipsOf 166630
Value w19907(const Call& c) { Globals& G = *now_; (void)c;     Value moves_104644 = c[0]; 
Value l_104645 = ({ const Value t264278 = moves_104644; ({ const Value t264279[] = {Value(function(w19908, "", 1, {}, 2))}; invoke(t264278, NM(52), SITE(175099), t264279, uint32_t(1)); }); });
if (({ Value t264280 = lengthOf(l_104645, SITE(175100)); less(t264280, Value(G.MOST16_5380), 2); })) {
return l_104645;
}
Value o_104646 = ({ const Value t264282 = ({ Arr* t264281 = array(1); spread(t264281, l_104645); Value{t264281}; }); ({ const Value t264283[] = {Value(function(w19909, "", 2, {}, 2))}; invoke(t264282, NM(67), SITE(175101), t264283, uint32_t(1)); }); }); Value keep4_104647 = ({ const Value t264284[] = {({ const Value t264287 = ({ const Value t264285 = o_104646; ({ const Value t264286[] = {Value(function(w19910, "", 1, {}, 2))}; invoke(t264285, NM(52), SITE(175102), t264286, uint32_t(1)); }); }); ({ const Value t264288[] = {Value(0.0), Value((G.MOST16_5380 - 1.0))}; invoke(t264287, NM(211), SITE(175103), t264288, uint32_t(2)); }); })}; construct(global(NM(454), SITE(175104)), t264284, uint32_t(1)); }); Value rest5_104648 = ({ const Value t264291 = ({ const Value t264289 = l_104645; ({ const Value t264290[] = {Value(function(w19911, "", 1, {keep4_104647}, 2))}; invoke(t264289, NM(52), SITE(175105), t264290, uint32_t(1)); }); }); ({ const Value t264292[] = {Value(function(w19912, "", 2, {}, 2)), Value(0.0)}; invoke(t264291, NM(498), SITE(175106), t264292, uint32_t(2)); }); });
return ({ Arr* t264293 = array(2); spread(t264293, ({ const Value t264294 = l_104645; ({ const Value t264295[] = {Value(function(w19913, "", 1, {keep4_104647}, 2))}; invoke(t264294, NM(52), SITE(175107), t264295, uint32_t(1)); }); })); spread(t264293, (truthy(rest5_104648) ? listed({listed({TX(2775), rest5_104648})}) : Value(array()))); Value{t264293}; });
}
// starter 167756
Value w20051(const Call& c) { (void)c;     Value q2_105268 = c[0]; 
return made(SHAPE(2726), {Value(10.5), Value(8.4), listed({TX(3316), Value(5.2), Value(11.0)}), listed({Value(236.0), Value(232.0), Value(222.0)}), listed({listed({Value(0.3), TX(627), Value((-4.0)), Value(0.3)}), listed({Value(2.5), TX(627), Value((-5.0)), Value(0.35)}), listed({Value(4.6), TX(627), Value((-5.0)), Value(0.4)}), listed({Value(1.2), TX(4377), Value((-6.0)), Value(0.8)}), listed({Value(3.6), TX(1220), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(5.6), TX(4593), Value((-14.0)), Value(0.5), Value(0.9)})}), Value(function(w20052, "back", 1, {}, 2)), Value(function(w20053, "live", 2, {}, 2))});
}
// live 168108
Value w20112(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value q2_105404 = c.fn->held_()[0];  Value p_105412 = c[0]; Value t_105413 = c[1]; 
double a2_105414 = 4.9; double l_105415 = ((a2_105414 - (num(({ const Value t266222[] = {get(q2_105404, NM(3253), SITE(176233))}; call(G.long3_5425, undefined, t266222, uint32_t(1)); })) / 2.0)) - 0.25); double up6_105416 = (num(({ const Value t266223[] = {t_105413, Value(4.6), Value(5.4)}; call(G.st3_5370, undefined, t266223, uint32_t(3)); })) * 0.75); Value c2_105417 = ({ const Value t266224[] = {self, get(q2_105404, NM(3253), SITE(176234)), get(p_105412, NM(135), SITE(176235))}; call(G.sheeted_5448, undefined, t266224, uint32_t(3)); });
(void)({ const Value t266225 = p_105412; ({ const Value t266226[] = {Value(a2_105414), Value((num(({ const Value t266227[] = {get(q2_105404, NM(3253), SITE(176236))}; call(G.long3_5425, undefined, t266227, uint32_t(1)); })) * 0.56)), Value(0.55), Value(0.08)}; invoke(t266225, NM(315), SITE(176237), t266226, uint32_t(4)); }); });
if (truthy(up6_105416)) {
(void)({ const Value t266228[] = {p_105412, get(q2_105404, NM(3253), SITE(176238)), Value(a2_105414), Value(1.0)}; call(G.auto_5427, undefined, t266228, uint32_t(4)); });
}
double lift6_105418 = ((l_105415 + 0.1) + (0.9 * up6_105416));
if (truthy(up6_105416)) {
{
(void)({ const Value t266229 = get(p_105412, NM(7), SITE(176239)); invoke(t266229, NM(31), SITE(176240), nullptr, uint32_t(0)); });
(void)({ const Value t266230 = get(p_105412, NM(7), SITE(176241)); invoke(t266230, NM(159), SITE(176242), nullptr, uint32_t(0)); });
(void)({ const Value t266231 = get(p_105412, NM(7), SITE(176243)); ({ const Value t266232[] = {Value((lift6_105418 + (0.3 * up6_105416))), Value((-0.3))}; invoke(t266231, NM(166), SITE(176244), t266232, uint32_t(2)); }); });
(void)({ const Value t266233 = get(p_105412, NM(7), SITE(176245)); ({ const Value t266234[] = {Value((lift6_105418 + (0.75 * up6_105416))), Value(0.55)}; invoke(t266233, NM(165), SITE(176246), t266234, uint32_t(2)); }); });
(void)({ const Value t266235 = get(p_105412, NM(7), SITE(176247)); ({ const Value t266236[] = {Value((l_105415 + 0.2)), Value(1.05)}; invoke(t266235, NM(165), SITE(176248), t266236, uint32_t(2)); }); });
(void)({ const Value t266237 = get(p_105412, NM(7), SITE(176249)); ({ const Value t266238[] = {Value((l_105415 - 0.4)), Value(2.6)}; invoke(t266237, NM(165), SITE(176250), t266238, uint32_t(2)); }); });
(void)({ const Value t266239 = get(p_105412, NM(7), SITE(176251)); ({ const Value t266240[] = {Value(11.0), Value(2.6)}; invoke(t266239, NM(165), SITE(176252), t266240, uint32_t(2)); }); });
(void)({ const Value t266241 = get(p_105412, NM(7), SITE(176253)); ({ const Value t266242[] = {Value(11.0), Value((-0.3))}; invoke(t266241, NM(165), SITE(176254), t266242, uint32_t(2)); }); });
(void)({ const Value t266243 = get(p_105412, NM(7), SITE(176255)); invoke(t266243, NM(164), SITE(176256), nullptr, uint32_t(0)); });
(void)({ const Value t266244 = get(p_105412, NM(7), SITE(176257)); invoke(t266244, NM(290), SITE(176258), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t266245[] = {p_105412, Value(a2_105414), Value(0.0), Value(function(w20113, "", 2, {c2_105417}, 2))}; call(G.px2_5295, undefined, t266245, uint32_t(4)); });
if (truthy(up6_105416)) {
{
(void)({ const Value t266246 = get(p_105412, NM(7), SITE(176259)); invoke(t266246, NM(38), SITE(176260), nullptr, uint32_t(0)); });
(void)({ const Value t266247 = p_105412; ({ const Value t266248[] = {listed({listed({Value((lift6_105418 + (0.3 * up6_105416))), Value((-0.02))}), listed({Value((lift6_105418 + (0.75 * up6_105416))), Value(0.55)}), listed({Value((l_105415 + 0.25)), Value(1.05)}), listed({Value((l_105415 + 0.12)), Value(0.92)}), listed({Value((l_105415 + 0.3)), Value(0.62)})}), TX(17387), G.INK20_5413}; invoke(t266247, NM(221), SITE(176261), t266248, uint32_t(3)); }); });
}
}
double f3_105419 = ({ double t266250 = (0.05 * num(({ const Value t266249[] = {Value((num(t_105413) * 3.1))}; call(G.sin9_5418, undefined, t266249, uint32_t(1)); }))); (t266250 * (less(t_105413, Value(7.8), 0) ? 1.0 : 0.0)); });
(void)({ const Value t266251 = p_105412; ({ const Value t266252[] = {listed({listed({Value(((a2_105414 + (num(({ const Value t266253[] = {get(q2_105404, NM(3253), SITE(176262))}; call(G.long3_5425, undefined, t266253, uint32_t(1)); })) / 2.0)) - 0.5)), Value(0.1)}), listed({Value(((a2_105414 + (num(({ const Value t266254[] = {get(q2_105404, NM(3253), SITE(176263))}; call(G.long3_5425, undefined, t266254, uint32_t(1)); })) / 2.0)) + 0.28)), Value(0.02)}), listed({Value((((a2_105414 + (num(({ const Value t266255[] = {get(q2_105404, NM(3253), SITE(176264))}; call(G.long3_5425, undefined, t266255, uint32_t(1)); })) / 2.0)) + 0.42) + f3_105419)), Value((0.14 + f3_105419))}), listed({Value(((a2_105414 + (num(({ const Value t266256[] = {get(q2_105404, NM(3253), SITE(176265))}; call(G.long3_5425, undefined, t266256, uint32_t(1)); })) / 2.0)) - 0.05)), Value(0.4)})}), TX(17388), G.INK20_5413}; invoke(t266251, NM(221), SITE(176266), t266252, uint32_t(3)); }); });
(void)({ const Value t266257[] = {p_105412, t_105413, TX(3315), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.4), Value(0.8)}), listed({Value(2.0), Value((l_105415 - 0.32))}), listed({Value(9.0), Value((l_105415 - 0.32))})}), (less(t_105413, Value(4.4), 0) ? made(SHAPE(551), {TX(60)}) : made(SHAPE(883), {made(SHAPE(1378), {listed({({ const Value t266258[] = {Value(0.2), Value(0.5), Value((up6_105416 / 0.75))}; call(G.mix38_5415, undefined, t266258, uint32_t(3)); }), ({ const Value t266259[] = {Value((-0.5)), Value((-0.36)), Value((up6_105416 / 0.75))}; call(G.mix38_5415, undefined, t266259, uint32_t(3)); })}), listed({Value(0.02), Value((-0.44))}), Value(0.16), Value(0.1)})}))}; call(G.walk3_5424, undefined, t266257, uint32_t(5)); });
return undefined;
}
// live 168225
Value w20131(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105459 = c.fn->held_()[0];  Value p_105460 = c[0]; Value t_105461 = c[1]; 
(void)({ const Value t266343[] = {p_105460, get(q2_105459, NM(846), SITE(176294)), Value(7.0)}; call(G.auto_5427, undefined, t266343, uint32_t(3)); });
Value u_105462 = ({ const Value t266344[] = {Value((num(t_105461) / 3.0))}; call(G.clamp50_5414, undefined, t266344, uint32_t(1)); }); Value x_105463 = ({ const Value t266345[] = {Value((-1.1)), Value(2.1), u_105462}; call(G.mix38_5415, undefined, t266345, uint32_t(3)); }); double tilt2_105464 = (less(t_105461, Value(3.0), 0) ? 0.32 : (0.32 * (1.0 - num(({ const Value t266346[] = {t_105461, Value(3.0), Value(3.25)}; call(G.st3_5370, undefined, t266346, uint32_t(3)); })))));
(void)({ const Value t266347[] = {p_105460, Value((num(x_105463) - 0.72)), TX(17394), ({ Obj* t266348 = object(3); t266348->put(NM(122), t_105461); t266348->put(NM(114), Value(1.0)); copyInto(t266348, (less(t_105461, Value(3.0), 0) ? made(SHAPE(2750), {Value((num(x_105463) * 4.8)), Value(1.0), made(SHAPE(608), {listed({Value(0.4), Value((-0.34))}), listed({Value(0.36), Value((-0.36))}), Value(0.12)})}) : (less(t_105461, Value(5.8), 0) ? made(SHAPE(883), {made(SHAPE(1378), {listed({Value((0.46 + ({ double t266350 = (0.05 * num(({ const Value t266349[] = {Value((num(t_105461) * 9.0))}; call(G.sin9_5418, undefined, t266349, uint32_t(1)); }))); (t266350 * (less(t_105461, Value(4.5), 1) ? 1.0 : 0.0)); }))), Value(((-0.5) + ({ double t266352 = (0.1 * num(({ const Value t266351[] = {Value((num(t_105461) * 6.0))}; call(G.sin9_5418, undefined, t266351, uint32_t(1)); }))); (t266352 * (less(t_105461, Value(4.5), 1) ? 1.0 : 0.0)); })))}), listed({Value(0.3), Value((-0.4))}), Value(0.24), Value(0.15)})}) : made(SHAPE(883), {made(SHAPE(1367), {listed({({ const Value t266353[] = {Value(0.4), Value(0.46), ({ const Value t266354[] = {t_105461, Value(5.8), Value(6.3)}; call(G.st3_5370, undefined, t266354, uint32_t(3)); })}; call(G.mix38_5415, undefined, t266353, uint32_t(3)); }), ({ const Value t266355[] = {Value((-0.4)), Value(0.0), ({ const Value t266356[] = {t_105461, Value(5.8), Value(6.3)}; call(G.st3_5370, undefined, t266356, uint32_t(3)); })}; call(G.mix38_5415, undefined, t266355, uint32_t(3)); })}), listed({Value(0.1), Value((-0.44))}), Value((-0.05))})})))); Value{t266348}; })}; call(G.man2_5423, undefined, t266347, uint32_t(4)); });
(void)({ const Value t266357 = p_105460; ({ const Value t266358[] = {x_105463, Value(0.02), Value(function(w20132, "", 1, {}, 2)), Value(tilt2_105464)}; invoke(t266357, NM(431), SITE(176295), t266358, uint32_t(4)); }); });
return undefined;
}
// at14 168848
Value w20240(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_105746 = c.fn->held_()[0];  Value f3_105748 = c[0]; 
return ({ const Value t267221 = p_105746; ({ const Value t267222[] = {Value(0.0), get(self, NM(224), SITE(176701)), f3_105748}; invoke(t267221, NM(53), SITE(176702), t267222, uint32_t(3)); }); });
}
// live 169775
Value w20364(const Call& c) { (void)c;     Value p_106158 = c[0]; Value t_106159 = c[1]; Value q2_106160 = c[2]; 
(void)({ const Value t268227 = q2_106160; ({ const Value t268228[] = {p_106158, t_106159, TX(2451), Value(2.35), made(SHAPE(551), {TX(60)})}; invoke(t268227, NM(1977), SITE(177173), t268228, uint32_t(5)); }); });
(void)({ const Value t268229 = q2_106160; ({ const Value t268230[] = {p_106158, t_106159, TX(2960), Value(3.05), (equal(get(q2_106160, NM(919), SITE(177174)), TX(2783)) ? made(SHAPE(2788), {Value((-1.0)), TX(60), Value(1.0), TX(693)}) : made(SHAPE(2789), {Value((-1.0)), TX(791), TX(693), TX(791), Value(1.0)}))}; invoke(t268229, NM(1977), SITE(177175), t268230, uint32_t(5)); }); });
(void)({ const Value t268231 = q2_106160; ({ const Value t268232[] = {p_106158, t_106159, TX(14385), Value(4.9), made(SHAPE(1288), {Value((-1.0)), TX(941)})}; invoke(t268231, NM(1977), SITE(177176), t268232, uint32_t(5)); }); });
return undefined;
}
// since 170433
Value w20465(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106402 = c[0]; Value t_106403 = c[1]; Value t269030 = c[2]; if (t269030.undef()) t269030 = Value(0.0); Value a2_106404 = t269030; Value t269031 = c[3]; if (t269031.undef()) t269031 = Value(1.0); Value b_106405 = t269031; 
return (truthy(({ const Value t269033 = get(q2_106402, NM(523), SITE(177508)); truthy(t269033) ? t269033 : get(q2_106402, NM(1729), SITE(177509)); })) ? Value(1.0) : ({ const Value t269032[] = {t_106403, a2_106404, add(a2_106404, b_106405)}; call(G.st3_5370, undefined, t269032, uint32_t(3)); }));
}
// tapehands 170557
Value w20498(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106513 = c[0]; 
return ({ const Value t269238[] = {Value(0.86), Value(0.0), Value(function(w20499, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(168.0), Value(150.0), Value(160.0)}), listed({listed({Value(0.44), Value(0.3), Value(0.5), Value(0.4), listed({Value(255.0), Value(206.0), Value(160.0)}), Value(0.35)})}), listed({listed({Value(0.8), TX(3937), Value((-14.0)), Value(0.5)}), listed({Value(2.0), TX(17807), Value((-20.0)), Value(0.1), Value(0.8)})}), Value(function(w20500, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269238, uint32_t(4)); });
}
// function 170970
Value w20588(const Call& c) { Globals& G = *now_; (void)c;     Value p_106799 = c[0]; Value w_106800 = c[1]; Value h4_106801 = c[2]; 
(void)({ const Value t269949[] = {p_106799, Value((-0.1)), add(w_106800, Value(0.2)), add(h4_106801, Value(0.2)), TX(17991), TX(491), Value(0.13), Value(0.28)}; call(G.block6_5435, undefined, t269949, uint32_t(8)); });
(void)({ const Value t269950 = p_106799; ({ const Value t269951[] = {Value(1.1), Value((num(h4_106801) * 0.1)), Value(0.5), Value((num(h4_106801) * 0.5)), TX(16857), G.INK21_5468, Value(0.03)}; invoke(t269950, NM(126), SITE(177948), t269951, uint32_t(7)); }); });
(void)({ const Value t269952 = p_106799; ({ const Value t269953[] = {Value(1.35), Value((num(h4_106801) * 0.4)), Value(0.08), TX(17591), G.INK21_5468, Value(0.004)}; invoke(t269952, NM(112), SITE(177949), t269953, uint32_t(6)); }); });
(void)({ const Value t269954 = p_106799; ({ const Value t269955[] = {listed({listed({Value(1.35), Value((num(h4_106801) * 0.4))}), listed({Value(1.39), Value(((num(h4_106801) * 0.4) + 0.04))})}), TX(5340), Value(0.008)}; invoke(t269954, NM(183), SITE(177950), t269955, uint32_t(3)); }); });
return undefined;
}
// function 172257
Value w20838(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_107387 = c[0]; 
return glue({TX(18217), Value((num(({ const Value t272120 = get(self, NM(74), SITE(179975)); ({ const Value t272121[] = {c2_107387}; invoke(t272120, NM(2), SITE(179976), t272121, uint32_t(1)); }); })) - 1.0)), TX(13924), (truthy(get(c2_107387, NM(854), SITE(179977))) ? TX(13925) : TX(2)), TX(13931), ({ const Value t272122[] = {get(c2_107387, NM(1954), SITE(179978))}; call(G.h3_5544, undefined, t272122, uint32_t(1)); }), (truthy(({ const Value t272124[] = {c2_107387}; call(G.sum4_5547, undefined, t272124, uint32_t(1)); })) ? glue({TX(18092), ({ const Value t272123[] = {c2_107387}; call(G.sum4_5547, undefined, t272123, uint32_t(1)); }), TX(18078)}) : TX(2)), TX(4841)});
}
// function 172409
Value w20910(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107547 = c[0]; 
return ({ const Value t272611 = self; ({ const Value t272612[] = {c2_107547}; invoke(t272611, NM(1380), SITE(180479), t272612, uint32_t(1)); }); });
}
// function 172460
Value w20920(const Call& c) { (void)c;     const Value t272667 = listOf(c[0]); Value w_107570 = element(t272667, 0.0); 
return w_107570;
}
// welcome 172771
Value w20964(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S36_5584, NM(322), SITE(180730)), TX(38)) && !less(get(get(G.host3_5565, NM(939), SITE(180731)), NM(1756), SITE(180732)), Value(1.0), 3))) {
(void)({ const Value t272860 = G.pa_5566; ({ const Value t272861[] = {Value(1.0), Value(0.8), TX(18405), Value(0.35), TX(26), add(TX(2525), ({ const Value t272862[] = {get(G.S36_5584, NM(110), SITE(180733))}; call(G.engineOf_90, undefined, t272862, uint32_t(1)); }))}; invoke(t272860, NM(967), SITE(180734), t272861, uint32_t(6)); }); });
}
return undefined;
}
// function 174410
Value w21231(const Call& c) { Globals& G = *now_; (void)c;     Value e_107935 = c[0]; 
Value b_107936 = ({ const Value t274458 = get(e_107935, NM(3549), SITE(182259)); ({ const Value t274459[] = {TX(18880)}; invoke(t274458, NM(3550), SITE(182260), t274459, uint32_t(1)); }); });
if (!truthy(b_107936)) {
return undefined;
}
const Value t274460 = get(b_107936, NM(2362), SITE(182261)); needObject(t274460); Value p_107937 = get(t274460, NM(221), SITE(182262)); Value v_107938 = get(t274460, NM(167), SITE(182263)); const Value t274463 = listOf(({ const Value t274461 = p_107937; ({ const Value t274462[] = {TX(2801)}; invoke(t274461, NM(20), SITE(182264), t274462, uint32_t(1)); }); })); Value g_107939 = element(t274463, 0.0); Value k_107940 = element(t274463, 1.0);
if (equal(p_107937, TX(4992))) {
{
(void)(G.asking_5798 = (G.chosen_5799 = null));
(void)({ const Value t274464 = null; set(G.pad2_5854, NM(856), t274464, SITE(182265)); t274464; });
return f6061(G.sheet9_5780, undefined);
}
}
if (equal(p_107937, TX(18881))) {
{
(void)(G.asking_5798 = (equal(G.asking_5798, v_107938) ? null : v_107938));
(void)({ const Value t274465 = null; set(G.pad2_5854, NM(856), t274465, SITE(182266)); t274465; });
if (truthy(G.asking_5798)) {
(void)({ const Value t274466 = G.pad2_5854; ({ const Value t274467[] = {Value(function(w21232, "", 1, {}, 2))}; invoke(t274466, NM(1878), SITE(182267), t274467, uint32_t(1)); }); });
}
}
}
if (equal(p_107937, TX(18882))) {
{
(void)({ Value t274471 = G.rum_5853; ({ const Value t274470 = ({ const Value t274469 = ({ Value t274468 = G.POWER2_4563; element(t274468, get(get(G.S36_5584, NM(2360), SITE(182268)), NM(3307), SITE(182269))); }); truthy(t274469) ? t274469 : Value(1.0); }); set(t274471, NM(1394), t274470, SITE(182270)); t274470; }); });
(void)({ const Value t274472 = G.rum_5853; invoke(t274472, NM(210), SITE(182271), nullptr, uint32_t(0)); });
(void)({ const bool t274473 = true; set(G.rum_5853, NM(2082), Value(t274473), SITE(182272)); t274473; });
}
}
if (equal(p_107937, TX(18883))) {
{
Value c2_107946 = ({ const Value t274474 = G.store4_4339; ({ const Value t274475[] = {TX(93), Value(object())}; invoke(t274474, NM(176), SITE(182273), t274475, uint32_t(2)); }); });
(void)eraseName(c2_107946, NM(16));
(void)({ const Value t274476 = G.store4_4339; ({ const Value t274477[] = {TX(93), c2_107946}; invoke(t274476, NM(179), SITE(182274), t274477, uint32_t(2)); }); });
(void)f6079();
}
}
if (equal(p_107937, TX(2490))) {
(void)(G.chosen_5799 = (equal(G.chosen_5799, v_107938) ? null : v_107938));
}
if (equal(p_107937, TX(18884))) {
{
Value m3_107947 = ({ const Value t274478 = global(NM(50), SITE(182275)); ({ const Value t274479[] = {({ const Value t274482 = ({ const Value t274480 = global(NM(50), SITE(182276)); ({ const Value t274481[] = {get(G.pad2_5854, NM(16), SITE(182277))}; invoke(t274480, NM(51), SITE(182278), t274481, uint32_t(1)); }); }); ({ const Value t274483[] = {Value(function(w21235, "", 1, {}, 2))}; invoke(t274482, NM(16), SITE(182279), t274483, uint32_t(1)); }); })}; invoke(t274478, NM(1082), SITE(182280), t274479, uint32_t(1)); }); });
if (truthy(v_107938)) {
(void)({ const Value t274487 = ({ const Value t274486 = ({ Arr* t274484 = array(2); spread(t274484, ({ const Value t274485[] = {element(m3_107947, v_107938)}; call(G.codes_4551, undefined, t274485, uint32_t(1)); })); t274484->push(G.chosen_5799); Value{t274484}; }); invoke(t274486, NM(17), SITE(182281), nullptr, uint32_t(0)); }); put(m3_107947, v_107938, t274487); t274487; });
}
(void)({ const Value t274488[] = {made(SHAPE(2906), {m3_107947})}; call(G.padPut_5815, undefined, t274488, uint32_t(1)); });
}
}
if (equal(g_107939, TX(93))) {
{
if ((equal(k_107940, TX(18885)) || equal(k_107940, TX(18886)))) {
(void)({ const Value t274489[] = {({ Obj* t274490 = object(2); { const Name k_ = nameOf(k_107940); t274490->put(k_, Value(num(v_107938))); } t274490->put(NM(16), Value(object())); Value{t274490}; })}; call(G.padPut_5815, undefined, t274489, uint32_t(1)); });
} else {
(void)({ const Value t274491[] = {({ Obj* t274492 = object(1); { const Name k_ = nameOf(k_107940); t274492->put(k_, (equal(k_107940, TX(2711)) ? v_107938 : Value(num(v_107938)))); } Value{t274492}; })}; call(G.padPut_5815, undefined, t274491, uint32_t(1)); });
}
}
}
if (equal(p_107937, TX(2975))) {
return ({ const Value t274496 = f6061(v_107938, Value(true)); truthy(t274496) ? t274496 : Value(({ const double t274495 = 0.0; set(({ const Value t274493 = G.shEl_5783; ({ const Value t274494[] = {TX(4834)}; invoke(t274493, NM(2369), SITE(182282), t274494, uint32_t(1)); }); }), NM(2370), Value(t274495), SITE(182283)); t274495; })); });
}
if (equal(p_107937, TX(18887))) {
{
if (truthy(({ const Value t274497 = G.shown2_5785; ({ const Value t274498[] = {v_107938}; invoke(t274497, NM(57), SITE(182284), t274498, uint32_t(1)); }); }))) { (void)({ const Value t274499 = G.shown2_5785; ({ const Value t274500[] = {v_107938}; invoke(t274499, NM(496), SITE(182285), t274500, uint32_t(1)); }); });
 } else { (void)({ const Value t274501 = G.shown2_5785; ({ const Value t274502[] = {v_107938}; invoke(t274501, NM(232), SITE(182286), t274502, uint32_t(1)); }); });
 }
Value n3_107951 = ({ const Value t274503 = G.shEl_5783; ({ const Value t274504[] = {glue({TX(18888), v_107938, TX(13964)})}; invoke(t274503, NM(2369), SITE(182287), t274504, uint32_t(1)); }); });
(void)({ const bool t274507 = !truthy(({ const Value t274505 = G.shown2_5785; ({ const Value t274506[] = {v_107938}; invoke(t274505, NM(57), SITE(182288), t274506, uint32_t(1)); }); })); set(n3_107951, NM(952), Value(t274507), SITE(182289)); t274507; });
(void)({ const Value t274508 = b_107936; ({ const Value t274509[] = {TX(18889), ({ const Value t274510 = G.shown2_5785; ({ const Value t274511[] = {v_107938}; invoke(t274510, NM(57), SITE(182290), t274511, uint32_t(1)); }); })}; invoke(t274508, NM(2356), SITE(182291), t274509, uint32_t(2)); }); });
return undefined;
}
}
if (equal(g_107939, TX(58))) {
{
(void)({ Value t274513 = get(G.S36_5584, NM(2286), SITE(182292)); ({ const double t274512 = num(v_107938); put(t274513, k_107940, Value(t274512)); t274512; }); });
(void)({ const Value t274514 = G.store4_4339; ({ const Value t274515[] = {TX(58), get(G.S36_5584, NM(2286), SITE(182293))}; invoke(t274514, NM(179), SITE(182294), t274515, uint32_t(2)); }); });
(void)({ const Value t274516 = G.pa_5566; ({ const Value t274517[] = {get(G.S36_5584, NM(2286), SITE(182295))}; invoke(t274516, NM(2368), SITE(182296), t274517, uint32_t(1)); }); });
(void)f6025();
if (!equal(k_107940, TX(4593))) {
(void)({ const Value t274518[] = {Value(function(w21237, "", 0, {}, 2)), Value(250.0)}; call(global(NM(1030), SITE(182297)), undefined, t274518, uint32_t(2)); });
}
}
}
if ((equal(p_107937, TX(18890)) && !truthy(({ const Value t274519 = get(b_107936, NM(18), SITE(182298)); ({ const Value t274520[] = {TX(2415)}; invoke(t274519, NM(2345), SITE(182299), t274520, uint32_t(1)); }); })))) {
{
(void)f6023();
(void)({ const Value t274521 = G.drivers_4341; ({ const Value t274522[] = {Value(num(v_107938))}; invoke(t274521, NM(599), SITE(182300), t274522, uint32_t(1)); }); });
return ({ const Value t274523 = global(NM(2582), SITE(182301)); invoke(t274523, NM(4049), SITE(182302), nullptr, uint32_t(0)); });
}
}
if (equal(p_107937, TX(18891))) {
{
(void)f6023();
(void)({ const Value t274524 = G.drivers_4341; ({ const Value t274525[] = {TX(2)}; invoke(t274524, NM(232), SITE(182303), t274525, uint32_t(1)); }); });
return ({ const Value t274526 = global(NM(2582), SITE(182304)); invoke(t274526, NM(4049), SITE(182305), nullptr, uint32_t(0)); });
}
}
if (equal(p_107937, TX(18892))) {
{
if (!truthy(G.sureD_5824)) {
(void)(G.sureD_5824 = ({ const Value t274527[] = {Value(function(w21238, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(1030), SITE(182306)), undefined, t274527, uint32_t(2)); }));
} else {
{
(void)({ const Value t274528[] = {G.sureD_5824}; call(global(NM(1214), SITE(182307)), undefined, t274528, uint32_t(1)); });
(void)(G.sureD_5824 = Value(0.0));
(void)({ Value t274530 = G.S36_5584; ({ const Value t274529 = ({ 0.0; undefined; }); set(t274530, NM(2321), t274529, SITE(182308)); t274529; }); });
(void)({ const Value t274531 = G.drivers_4341; ({ const Value t274532[] = {get(get(G.drivers_4341, NM(939), SITE(182309)), NM(49), SITE(182310))}; invoke(t274531, NM(2375), SITE(182311), t274532, uint32_t(1)); }); });
return ({ const Value t274533 = global(NM(2582), SITE(182312)); invoke(t274533, NM(4049), SITE(182313), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(p_107937, TX(2418))) {
{
(void)({ const Value t274534[] = {glue({TX(18893), get(get(G.drivers_4341, NM(939), SITE(182315)), NM(64), SITE(182316)), TX(14131)}), ({ const Value t274535 = G.drivers_4341; invoke(t274535, NM(3357), SITE(182317), nullptr, uint32_t(0)); })}; call(global(NM(4063), SITE(182314)), undefined, t274534, uint32_t(2)); });
}
}
if (equal(p_107937, TX(18894))) {
{
(void)({ const Value t274536[] = {Value(function(w21239, "", 1, {b_107936}, 2))}; call(global(NM(4064), SITE(182318)), undefined, t274536, uint32_t(1)); });
return undefined;
}
}
if (equal(p_107937, TX(18675))) {
{
(void)({ Value t274538 = G.S36_5584; ({ const double t274537 = num(v_107938); set(t274538, NM(2336), Value(t274537), SITE(182319)); t274537; }); });
(void)({ const Value t274539 = G.store4_4339; ({ const Value t274540[] = {TX(18675), get(G.S36_5584, NM(2336), SITE(182320))}; invoke(t274539, NM(179), SITE(182321), t274540, uint32_t(2)); }); });
if (!truthy(get(G.S36_5584, NM(2336), SITE(182322)))) {
(void)f6029(Value(true));
}
(void)f6025();
}
}
if (equal(p_107937, TX(2974))) {
(void)f6058(Value(num(v_107938)), undefined);
}
if (equal(g_107939, TX(18895))) {
(void)f6057(k_107940, Value(num(v_107938)));
}
if (truthy(({ const Value t274546 = ({ const Value t274545 = ({ const Value t274544 = ({ const Value t274543 = get(G.S36_5584, NM(1784), SITE(182323)); !truthy(t274543) ? t274543 : ({ const Value t274541 = listed({TX(2440), TX(2802), TX(18511), TX(3336), TX(4803), TX(18896)}); ({ const Value t274542[] = {p_107937}; invoke(t274541, NM(277), SITE(182324), t274542, uint32_t(1)); }); }); }); !truthy(t274544) ? t274544 : Value(!equal(v_107938, TX(4626))); }); !truthy(t274545) ? t274545 : Value(!equal(v_107938, TX(18500))); }); !truthy(t274546) ? t274546 : Value(!equal(v_107938, TX(18510))); }))) {
return undefined;
}
if ((equal(p_107937, TX(4739)) && !truthy(get(G.S36_5584, NM(1784), SITE(182325))))) {
(void)f6012(v_107938, undefined);
}
if (equal(p_107937, TX(2440))) {
{
(void)({ Value t274550 = G.S36_5584; ({ const double t274549 = ({ Value t274548 = G.S36_5584; ({ const double t274547 = num(v_107938); set(t274548, NM(1337), Value(t274547), SITE(182326)); t274547; }); }); set(t274550, NM(337), Value(t274549), SITE(182327)); t274549; }); });
(void)({ const Value t274551 = G.store4_4339; ({ const Value t274552[] = {TX(2440), get(G.S36_5584, NM(337), SITE(182328))}; invoke(t274551, NM(179), SITE(182329), t274552, uint32_t(2)); }); });
(void)f6017(undefined);
if (equal(get(G.S36_5584, NM(322), SITE(182330)), TX(192))) {
(void)({ const Value t274553 = G.garage2_5835; ({ const Value t274554[] = {call(G.mineNow_5601, undefined, nullptr, uint32_t(0))}; invoke(t274553, NM(371), SITE(182331), t274554, uint32_t(1)); }); });
}
}
}
if (equal(p_107937, TX(2802))) {
{
(void)({ const Value t274555 = v_107938; set(G.S36_5584, NM(1757), t274555, SITE(182332)); t274555; });
(void)({ const Value t274556 = G.store4_4339; ({ const Value t274557[] = {TX(2802), v_107938}; invoke(t274556, NM(179), SITE(182333), t274557, uint32_t(2)); }); });
(void)f6034();
}
}
if (equal(p_107937, TX(18511))) {
{
(void)({ Value t274559 = G.S36_5584; ({ const double t274558 = num(v_107938); set(t274559, NM(2343), Value(t274558), SITE(182334)); t274558; }); });
(void)({ const Value t274560 = G.store4_4339; ({ const Value t274561[] = {TX(18511), Value(num(v_107938))}; invoke(t274560, NM(179), SITE(182335), t274561, uint32_t(2)); }); });
(void)f6034();
}
}
if (equal(p_107937, TX(3336))) {
{
(void)({ Value t274563 = G.S36_5584; ({ const double t274562 = num(v_107938); set(t274563, NM(1738), Value(t274562), SITE(182336)); t274562; }); });
(void)({ const Value t274564 = G.store4_4339; ({ const Value t274565[] = {TX(3336), Value(num(v_107938))}; invoke(t274564, NM(179), SITE(182337), t274565, uint32_t(2)); }); });
(void)f6025();
(void)({ Value t274567 = G.strip4_5576; ({ const Value t274566 = get(G.S36_5584, NM(1738), SITE(182338)); set(t274567, NM(1738), t274566, SITE(182339)); t274566; }); });
}
}
if (equal(p_107937, TX(994))) {
{
(void)({ Value t274569 = G.S36_5584; ({ const double t274568 = num(v_107938); set(t274569, NM(726), Value(t274568), SITE(182340)); t274568; }); });
(void)({ const Value t274570 = G.store4_4339; ({ const Value t274571[] = {TX(994), get(G.S36_5584, NM(726), SITE(182341))}; invoke(t274570, NM(179), SITE(182342), t274571, uint32_t(2)); }); });
(void)f6025();
}
}
if (equal(g_107939, TX(14218))) {
{
(void)({ const Value t274572 = G.tour_5829; ({ const Value t274573[] = {k_107940, Value(num(v_107938))}; invoke(t274572, NM(448), SITE(182343), t274573, uint32_t(2)); }); });
(void)({ const Value t274574 = G.tour_5829; invoke(t274574, NM(371), SITE(182344), nullptr, uint32_t(0)); });
if (equal(k_107940, TX(1763))) {
(void)call(G.homeland_5747, undefined, nullptr, uint32_t(0));
}
}
}
if ((equal(p_107937, TX(18628)) && !truthy(get(G.S36_5584, NM(1784), SITE(182345))))) {
{
Value n3_107953 = ({ const Value t274575 = G.tour_5829; ({ const Value t274576[] = {v_107938}; invoke(t274575, NM(4065), SITE(182346), t274576, uint32_t(1)); }); });
if (truthy(n3_107953)) {
{
(void)({ const Value t274577 = G.tour_5829; invoke(t274577, NM(371), SITE(182347), nullptr, uint32_t(0)); });
if (equal(get(G.S36_5584, NM(1019), SITE(182348)), TX(2787))) {
{
(void)({ const Value t274578 = G.host3_5565; ({ const Value t274579[] = {TX(4803)}; invoke(t274578, NM(2318), SITE(182349), t274579, uint32_t(1)); }); });
(void)({ const Value t274580[] = {add(n3_107953, TX(18897)), TX(2), Value(4000.0)}; call(G.say3_6976, undefined, t274580, uint32_t(3)); });
}
}
(void)f6061(G.sheet9_5780, undefined);
if (!equal(get(G.S36_5584, NM(322), SITE(182350)), TX(2787))) {
(void)f6068(TX(2787), undefined);
}
return undefined;
}
}
}
}
if (equal(p_107937, TX(18898))) {
{
(void)({ const Value t274581 = G.tour_5829; invoke(t274581, NM(1273), SITE(182351), nullptr, uint32_t(0)); });
(void)({ const Value t274582 = G.tour_5829; invoke(t274582, NM(371), SITE(182352), nullptr, uint32_t(0)); });
}
}
if (equal(g_107939, TX(3172))) {
{
(void)({ Value t274584 = get(G.S36_5584, NM(1034), SITE(182353)); ({ const double t274583 = num(v_107938); put(t274584, k_107940, Value(t274583)); t274583; }); });
(void)({ const Value t274585 = G.store4_4339; ({ const Value t274586[] = {TX(3172), get(G.S36_5584, NM(1034), SITE(182354))}; invoke(t274585, NM(179), SITE(182355), t274586, uint32_t(2)); }); });
if (equal(k_107940, TX(18899))) {
(void)({ const Value t274587 = G.report_205; ({ const Value t274588[] = {Value(num(v_107938))}; invoke(t274587, NM(363), SITE(182356), t274588, uint32_t(1)); }); });
}
(void)f6060();
if (equal(get(G.S36_5584, NM(322), SITE(182357)), TX(192))) {
(void)({ const Value t274589 = G.garage2_5835; ({ const Value t274590[] = {call(G.mineNow_5601, undefined, nullptr, uint32_t(0))}; invoke(t274589, NM(371), SITE(182358), t274590, uint32_t(1)); }); });
}
}
}
if (equal(g_107939, TX(18900))) {
{
(void)({ Value t274592 = get(G.S36_5584, NM(2360), SITE(182359)); ({ const double t274591 = num(v_107938); put(t274592, k_107940, Value(t274591)); t274591; }); });
(void)({ const Value t274593 = G.store4_4339; ({ const Value t274594[] = {TX(18900), get(G.S36_5584, NM(2360), SITE(182360))}; invoke(t274593, NM(179), SITE(182361), t274594, uint32_t(2)); }); });
(void)f6060();
if (equal(k_107940, TX(18901))) {
{
(void)({ const Value t274595 = TX(2); set(G.tilt_5778, NM(520), t274595, SITE(182362)); t274595; });
(void)call(G.tiltNow_5779, undefined, nullptr, uint32_t(0));
}
}
}
}
if (equal(p_107937, TX(14203))) {
{
Value l_107954 = ({ Arr* t274596 = array(1); spread(t274596, ({ const Value t274597 = get(get(G.S36_5584, NM(1034), SITE(182363)), NM(84), SITE(182364)); truthy(t274597) ? t274597 : G.SIDE_STD_79; })); Value{t274596}; });
if (!truthy(v_107938)) {
(void)(l_107954 = null);
} else {
if (truthy(({ const Value t274598 = l_107954; ({ const Value t274599[] = {v_107938}; invoke(t274598, NM(277), SITE(182365), t274599, uint32_t(1)); }); }))) {
(void)(l_107954 = ({ const Value t274600 = l_107954; ({ const Value t274601[] = {Value(function(w21240, "", 1, {v_107938}, 2))}; invoke(t274600, NM(52), SITE(182366), t274601, uint32_t(1)); }); }));
} else {
{
(void)({ const Value t274602 = l_107954; ({ const Value t274603[] = {v_107938}; invoke(t274602, NM(2), SITE(182367), t274603, uint32_t(1)); }); });
if (less(lengthOf(l_107954, SITE(182368)), Value(8.0), 1)) {
(void)({ const Value t274604 = l_107954; invoke(t274604, NM(242), SITE(182369), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t274606 = get(G.S36_5584, NM(1034), SITE(182370)); ({ const Value t274605 = l_107954; set(t274606, NM(84), t274605, SITE(182371)); t274605; }); });
(void)({ const Value t274607 = G.store4_4339; ({ const Value t274608[] = {TX(3172), get(G.S36_5584, NM(1034), SITE(182372))}; invoke(t274607, NM(179), SITE(182373), t274608, uint32_t(2)); }); });
(void)f6060();
}
}
if (equal(p_107937, TX(4803))) {
(void)({ const Value t274609 = G.RESET_5821; const Value t274610 = element(t274609, v_107938); call(t274610, t274609, nullptr, uint32_t(0)); });
}
if (equal(p_107937, TX(18896))) {
{
if (!truthy(G.sure2_5823)) {
{
(void)(G.sure2_5823 = ({ const Value t274611[] = {Value(function(w21241, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(1030), SITE(182374)), undefined, t274611, uint32_t(2)); }));
}
} else {
{
(void)({ const Value t274612[] = {G.sure2_5823}; call(global(NM(1214), SITE(182375)), undefined, t274612, uint32_t(1)); });
(void)(G.sure2_5823 = Value(0.0));
(void)({ const double t274613 = 1.0; set(G.S36_5584, NM(422), Value(t274613), SITE(182376)); t274613; });
for (Walk t274614(({ const Value t274615 = global(NM(50), SITE(182377)); ({ const Value t274616[] = {G.RESET_5821}; invoke(t274615, NM(1296), SITE(182378), t274616, uint32_t(1)); }); })); t274614.next();) { Value f3_107956 = t274614.now();
(void)call(f3_107956, undefined, nullptr, uint32_t(0));
}
}
}
}
}
(void)f6061(G.sheet9_5780, Value(true));
(void)f6064();
return undefined;
}
// paint 174813
Value w21269(const Call& c) { Globals& G = *now_; (void)c;     Value i_107973 = c[0]; Value v_107974 = c[1]; 
Value p_107975 = ({ const Value t274702 = G.store4_4339; ({ const Value t274703[] = {TX(4183), Value(object())}; invoke(t274702, NM(176), SITE(182460), t274703, uint32_t(2)); }); });
(void)({ const Value t274704 = v_107974; put(p_107975, i_107973, t274704); t274704; });
(void)({ const Value t274705 = G.store4_4339; ({ const Value t274706[] = {TX(4183), p_107975}; invoke(t274705, NM(179), SITE(182461), t274706, uint32_t(2)); }); });
(void)call(G.dress7_5600, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 174990
Value w21338(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.cycBox_5766, undefined, nullptr, uint32_t(0));
}
// take2 175887
static Sleeper g21397(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value q2_108082 = c[0]; 
{ bool t275140 = false; Value t275139; try {
if (truthy(get(q2_108082, NM(458), SITE(182893)))) {
{
(void)(G.m2_5887 = null);
(void)(G.open10_5888 = Value(0.0));
(void)(G.buf_5890 = Value(array()));
(void)(G.move2_5891 = Value(array()));
co_return undefined;
}
}
if (truthy(get(q2_108082, NM(371), SITE(182894)))) {
{
(void)(G.m2_5887 = null);
(void)(G.open10_5888 = Value(0.0));
(void)(G.buf_5890 = listed({listed({TX(205), get(get(q2_108082, NM(371), SITE(182895)), NM(115), SITE(182896))})}));
(void)(G.move2_5891 = Value(array()));
if (truthy(get(get(q2_108082, NM(371), SITE(182897)), NM(321), SITE(182898)))) {
(void)({ const Value t275141[] = {Value(1000000000.0)}; call(G.from2_3989, undefined, t275141, uint32_t(1)); });
}
{ bool t275144 = false; Value t275143; try {
if (truthy(({ const Value t275145 = get(global(NM(4080), SITE(182899)), NM(4081), SITE(182900)); !truthy(t275145) ? t275145 : get(global(NM(4080), SITE(182901)), NM(3994), SITE(182902)); }))) {
(void)(co_await Wait{({ const Value t275146 = global(NM(2950), SITE(182903)); ({ const Value t275147[] = {({ const Value t275148 = listed({Value(400.0), Value(500.0), Value(600.0), Value(700.0)}); ({ const Value t275149[] = {Value(function(w21398, "", 1, {}, 2))}; invoke(t275148, NM(16), SITE(182904), t275149, uint32_t(1)); }); })}; invoke(t275146, NM(270), SITE(182905), t275147, uint32_t(1)); }); })});
}
}
 catch (Thrown& t275142) { t275144 = true; t275143 = t275142.v; } if (t275144) { 
} }
(void)(G.m2_5887 = ({ const Value t275150[] = {get(q2_108082, NM(371), SITE(182906)), G.say4_5893}; construct(G.Maker_3991, t275150, uint32_t(2)); }));
(void)call(G.send_5894, undefined, nullptr, uint32_t(0));
}
}
if (truthy(({ const Value t275151 = get(q2_108082, NM(53), SITE(182907)); !truthy(t275151) ? t275151 : G.m2_5887; }))) {
(void)({ const Value t275152 = G.m2_5887; ({ const Value t275153[] = {get(q2_108082, NM(53), SITE(182908))}; invoke(t275152, NM(53), SITE(182909), t275153, uint32_t(1)); }); });
}
if (truthy(({ const Value t275154 = get(q2_108082, NM(930), SITE(182910)); !truthy(t275154) ? t275154 : G.m2_5887; }))) {
(void)({ const Value t275155 = G.m2_5887; ({ const Value t275156[] = {get(q2_108082, NM(930), SITE(182911))}; invoke(t275155, NM(930), SITE(182912), t275156, uint32_t(1)); }); });
}
if (truthy(({ const Value t275157 = get(q2_108082, NM(321), SITE(182913)); !truthy(t275157) ? t275157 : G.m2_5887; }))) {
{
(void)({ const Value t275158 = G.m2_5887; ({ const Value t275159[] = {get(get(q2_108082, NM(321), SITE(182914)), NM(121), SITE(182915))}; invoke(t275158, NM(490), SITE(182916), t275159, uint32_t(1)); }); });
(void)({ const Value t275160 = G.m2_5887; ({ const Value t275161[] = {get(q2_108082, NM(321), SITE(182917))}; invoke(t275160, NM(4082), SITE(182918), t275161, uint32_t(1)); }); });
}
}
(void)call(G.wake5_5896, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t275138) { t275140 = true; t275139 = t275138.v; } if (t275140) { Value e_108085 = t275139;
(void)({ const Value t275162[] = {listed({listed({TX(13385), ({ Value t275166 = add(get(e_108085, NM(2598), SITE(182920)), TX(197)); add(t275166, ({ const Value t275164 = ({ const Value t275163 = get(e_108085, NM(1492), SITE(182921)); truthy(t275163) ? t275163 : TX(2); }); ({ const Value t275165[] = {Value(0.0), Value(500.0)}; invoke(t275164, NM(211), SITE(182922), t275165, uint32_t(2)); }); })); })})})}; call(global(NM(2586), SITE(182919)), undefined, t275162, uint32_t(1)); });
} }
co_return undefined;
}
Value w21397(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21397(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf49() {}
extern const Place PLACES49[] = {{(const void*)w46, "townfolk.js:50 function"},
{(const void*)f128, "germanykit.js:7 Y"}, {(const void*)w128, "germanykit.js:7 Y"},
{(const void*)f178, "waterface.js:25 ruffle"},
{(const void*)w347, "road.js:139 function"},
{(const void*)f374, "road.js:31 near13"},
{(const void*)f480, "roadcars.js:94 ink"},
{(const void*)w648, "figure.js:215 tyre"},
{(const void*)w675, "fauna.js:192 function"},
{(const void*)f732, "wildkin.js:118 run9"},
{(const void*)f737, "roadbeasts.js:42 beast"}, {(const void*)w737, "roadbeasts.js:42 beast"},
{(const void*)w794, "stationroom.js:100 function"},
{(const void*)w990, "stationlocal.js:109 function"},
{(const void*)w1153, "stationwild.js:33 function"},
{(const void*)w1191, "stationwild.js:55 function"},
{(const void*)w1284, "stationrest.js:59 function"},
{(const void*)g1395, "stationmoon.js:15 function"}, {(const void*)w1395, "stationmoon.js:15 function"},
{(const void*)g1411, "stationmoon.js:20 function"}, {(const void*)w1411, "stationmoon.js:20 function"},
{(const void*)f1585, "carart.js:1220 edge5"},
{(const void*)f1672, "carart.js:1431 through"},
{(const void*)f1735, "clouds.js:218 one8"},
{(const void*)w1795, "roadcut.js:18 function"},
{(const void*)f1822, "groundwork.js:11 low9"},
{(const void*)w1827, "groundwork.js:19 function"},
{(const void*)w1830, "groundwork.js:22 function"},
{(const void*)f1874, "roadpaint.js:60 strong"},
{(const void*)f1895, "roadpaint.js:71 wide4"},
{(const void*)f2013, "roadview.js:354 T5"},
{(const void*)w2074, "roadview.js:452 function"},
{(const void*)f2101, "roadview.js:512 dim12"}, {(const void*)w2101, "roadview.js:512 dim12"},
{(const void*)f2197, "roadview.js:719 curb2"},
{(const void*)w2224, "roadview.js:170 function"},
{(const void*)f2235, "roadview.js:173 fade"},
{(const void*)f2238, "roadview.js:179 kit5"},
{(const void*)f2298, "roadview.js:545 RZ"},
{(const void*)f2374, "alpsland.js:45 X"}, {(const void*)w2374, "alpsland.js:45 X"},
{(const void*)w2393, "tow.js:9 function"},
{(const void*)f2423, "nevadaview.js:123 ledges"},
{(const void*)f2484, "nevadaland.js:71 r"},
{(const void*)f2497, "nevadaland.js:117 foot8"},
{(const void*)w2509, "nevadaland.js:131 function"},
{(const void*)w2624, "africalittles.js:107 function"},
{(const void*)f2664, "stalls.js:26 stand3"},
{(const void*)f2727, "asiaview.js:117 put6"},
{(const void*)w2730, "asiaview.js:119 function"},
{(const void*)w2735, "asiaview.js:128 function"},
{(const void*)f2846, "africaplaces.js:46 f3"},
{(const void*)f2894, "floridaview.js:78 r"},
{(const void*)f3013, "moonlock.js:61 down5"},
{(const void*)w3016, "moonlock.js:62 function"},
{(const void*)f3158, "mooncity.js:164 basalt"},
{(const void*)w3279, "moonlockview.js:89 function"},
{(const void*)w3280, "moonlockview.js:89 function"},
{(const void*)w3458, "japantokyo.js:124 function"},
{(const void*)w3567, "japantowns.js:41 function"},
{(const void*)w3611, "japansights.js:90 function"},
{(const void*)f3889, "mend.js:23 way3"},
{(const void*)f3914, "stop.js:60 face4"},
{(const void*)w4019, "form3.js:127 function"},
{(const void*)f4132, "storypeople.js:13 turn3"},
{(const void*)w4153, "cast.js:51 function"},
{(const void*)f4198, "meet.js:77 board6"}, {(const void*)w4198, "meet.js:77 board6"},
{(const void*)f4261, "tokyo.js:34 low9"}, {(const void*)w4261, "tokyo.js:34 low9"},
{(const void*)w4466, "solid.js:76 function"},
{(const void*)w4573, "traffic.js:54 front"},
{(const void*)f4831, "builder.js:90 put7"},
{(const void*)f4874, "builder.js:18 hands2"},
{(const void*)w4894, "builder.js:47 step"},
{(const void*)w4903, "builder.js:56 dream"},
{(const void*)w4925, "builder.js:135 function"},
{(const void*)f5010, "career.js:357 atThePump"},
{(const void*)f5033, "career.js:402 within3"},
{(const void*)f5040, "career.js:417 weekStart"},
{(const void*)w5105, "career.js:728 function"},
{(const void*)f5133, "career.js:806 verdict"},
{(const void*)w5349, "shopunder.js:39 function"},
{(const void*)f5397, "shopollie.js:89 dim12"},
{(const void*)w5482, "shophome.js:17 function"},
{(const void*)w5557, "shopshed.js:17 function"},
{(const void*)f5638, "shopshed.js:215 hot3"},
{(const void*)f5660, "shopshed.js:236 loses"}, {(const void*)w5660, "shopshed.js:236 loses"},
{(const void*)f5696, "shopshed.js:268 push"},
{(const void*)f5770, "shopacts.js:27 pads"},
{(const void*)w5785, "shopacts.js:47 function"},
{(const void*)w5850, "shopacts.js:158 at"},
{(const void*)w5895, "shopdeal.js:68 function"},
{(const void*)w6051, "main.js:214 function"},
{(const void*)w6138, "draw.js:16 finer"},
{(const void*)w6277, "dials2.js:37 live"},
{(const void*)w6314, "dials2.js:145 function"},
{(const void*)w6344, "dials2.js:221 function"},
{(const void*)w6385, "dials2.js:329 function"},
{(const void*)w6469, "dials.js:65 star"},
{(const void*)w6597, "dials.js:307 major"},
{(const void*)w6651, "dials.js:407 X"},
{(const void*)w6658, "dials.js:410 back"},
{(const void*)w6671, "dials.js:421 cell"},
{(const void*)w6737, "dials.js:548 function"},
{(const void*)w6759, "clocks.js:7 function"},
{(const void*)w6846, "clocks.js:240 paint"},
{(const void*)f6849, "clocks.js:241 ink"}, {(const void*)w6849, "clocks.js:241 ink"},
{(const void*)w6923, "report.js:42 function"},
{(const void*)w6937, "ready.js:8 span"},
{(const void*)w6982, "motion.js:19 lively"},
{(const void*)w7010, "motion.js:120 open11"},
{(const void*)w7013, "motion.js:132 edges"},
{(const void*)w7048, "trains.js:8 n"},
{(const void*)w7049, "trains.js:9 isTrain"},
{(const void*)w7096, "form.js:39 quadraticCurveTo"},
{(const void*)w7117, "form.js:55 plain"},
{(const void*)w7138, "water.js:83 at"},
{(const void*)w7238, "germanydom.js:12 windowsLit"},
{(const void*)w7286, "alpsview.js:7 near2"},
{(const void*)f7314, "alpsview.js:51 p"},
{(const void*)f7347, "alpsview.js:96 high4"},
{(const void*)w7370, "alpsview.js:139 sleigh"},
{(const void*)w7372, "alpsview.js:141 cattledrive"},
{(const void*)w7383, "alpsview.js:151 market"},
{(const void*)w7434, "germanysights.js:81 bavfarm"},
{(const void*)w7448, "germanysights.js:102 bastion"},
{(const void*)f7480, "germanysights.js:161 merlons"},
{(const void*)w7537, "germanyland.js:68 has"},
{(const void*)w7568, "germanyland.js:174 function"},
{(const void*)w7654, "germanylittles.js:103 function"},
{(const void*)w7689, "road.js:7 function"},
{(const void*)w7755, "roadhorn.js:56 function"},
{(const void*)w7886, "roadroom.js:17 secs"},
{(const void*)w7984, "traffic.js:23 wish"},
{(const void*)w8080, "figure.js:50 lie"},
{(const void*)w8137, "figure.js:107 downdog"},
{(const void*)w8309, "stationroom.js:5 clamp5"},
{(const void*)w8350, "roadstop.js:48 r"},
{(const void*)w8372, "roadstop.js:122 come"},
{(const void*)w8376, "roadstop.js:127 function"},
{(const void*)w8411, "roadstop.js:190 capOf"},
{(const void*)g8486, "stationplays.js:70 function"}, {(const void*)w8486, "stationplays.js:70 function"},
{(const void*)w8547, "stationplays.js:106 function"},
{(const void*)w8570, "stationplays.js:121 function"},
{(const void*)w8622, "stationlife.js:91 half"},
{(const void*)w8672, "stationlife.js:148 outside"},
{(const void*)w8758, "stationlife.js:247 line"},
{(const void*)w8765, "stationlife.js:253 courier"},
{(const void*)w8906, "paint.js:75 draw"},
{(const void*)w9006, "carart.js:1339 apart2"},
{(const void*)w9075, "shopthings.js:1 pan"},
{(const void*)w9186, "roadage.js:151 function"},
{(const void*)w9252, "cloudpaint.js:178 function"},
{(const void*)w9562, "shopthings.js:118 box4"},
{(const void*)w9569, "shopthings.js:121 function"},
{(const void*)w9574, "shopthings.js:128 function"},
{(const void*)w9731, "stills.js:15 constructor"},
{(const void*)w9746, "roadview.js:55 dyke"},
{(const void*)w9749, "roadview.js:57 function"},
{(const void*)w9780, "roadview.js:118 function"},
{(const void*)f9912, "alpsvillage.js:67 H6"},
{(const void*)w9924, "alpsvillage.js:83 snow"},
{(const void*)w10103, "nevadaview.js:16 text"},
{(const void*)w10140, "nevadaview.js:139 function"},
{(const void*)w10239, "nevadaview.js:311 function"},
{(const void*)w10311, "nevadaland.js:144 typeOf"},
{(const void*)w10399, "nevadasights.js:27 saltworks"},
{(const void*)w10504, "nevadasights.js:148 digsite"},
{(const void*)w10945, "africaview.js:8 pumpWheel"},
{(const void*)w10949, "africaview.js:13 ripple"},
{(const void*)w10994, "africaview.js:54 function"},
{(const void*)w11014, "africaview.js:70 function"},
{(const void*)w11021, "africaview.js:78 function"},
{(const void*)w11066, "stalls.js:38 board5"},
{(const void*)w11072, "africamarket.js:6 function"},
{(const void*)w11084, "africamarket.js:17 function"},
{(const void*)w11097, "africamarket.js:27 function"},
{(const void*)w11105, "africamarket.js:33 pots"},
{(const void*)w11123, "africamarket.js:46 function"},
{(const void*)w11139, "asiaview.js:9 near6"},
{(const void*)w11188, "asiaview.js:67 add3"},
{(const void*)w11349, "asiaplaces.js:172 posthall"},
{(const void*)w11368, "asiaplaces.js:193 greattemple"},
{(const void*)w11370, "asiaplaces.js:195 brickshrines"},
{(const void*)w11443, "africaplaces.js:82 wins"},
{(const void*)w11523, "africaplaces.js:207 function"},
{(const void*)w11524, "africaplaces.js:209 runners"},
{(const void*)w11539, "africaplaces.js:229 cococlimb"},
{(const void*)w11583, "africa.js:72 dry"},
{(const void*)w11674, "asiabazaar.js:68 function"},
{(const void*)w11720, "asia.js:81 species"},
{(const void*)w11749, "floridaview.js:24 baldcypress"},
{(const void*)w11777, "floridaview.js:133 condo"},
{(const void*)w11824, "floridaview.js:196 whitechapel"},
{(const void*)w11857, "floridaview.js:236 turtlenest"},
{(const void*)w11876, "floridaview.js:255 kayaks"},
{(const void*)w11982, "floridaplaces.js:165 function"},
{(const void*)w12097, "floridaplaces.js:282 function"},
{(const void*)w12194, "florida.js:98 species"},
{(const void*)w12231, "moonplace.js:16 glass"},
{(const void*)w12234, "moonplace.js:25 chapter"},
{(const void*)w12256, "moonstamp.js:14 path"},
{(const void*)w12349, "moontown.js:65 boat"},
{(const void*)w12371, "moontown.js:92 painter"},
{(const void*)w12475, "moonsky.js:8 space"},
{(const void*)w12525, "moonlockview.js:123 function"},
{(const void*)w12639, "dreamview.js:128 drillhole"},
{(const void*)w12662, "dreamview.js:188 function"},
{(const void*)w12693, "japankit.js:15 wisteria"},
{(const void*)w12714, "japankit.js:47 soft6"},
{(const void*)w12718, "japankit.js:50 function"},
{(const void*)w12787, "japantokyo.js:32 nightTex"},
{(const void*)w12824, "japantowns.js:6 shoji"},
{(const void*)w12949, "japanlittles.js:19 hex5"},
{(const void*)w12965, "japanlittles.js:40 spa"},
{(const void*)w13192, "stamps.js:43 tree"},
{(const void*)f13254, "rails.js:69 place9"},
{(const void*)w13399, "sites.js:152 hall"},
{(const void*)w13434, "sites.js:229 function"},
{(const void*)f13444, "sites.js:252 zone"},
{(const void*)w13490, "close.js:14 function"},
{(const void*)w13589, "moon.js:87 hall"},
{(const void*)f13638, "moon.js:130 sub2"},
{(const void*)w13641, "moon.js:130 function"},
{(const void*)w13699, "moon.js:158 function"},
{(const void*)w13729, "moon.js:167 o"},
{(const void*)w13790, "moon.js:240 function"},
{(const void*)w13819, "form3.js:96 put"},
{(const void*)w13941, "scene.js:24 quad"},
{(const void*)w13985, "scene.js:94 function"},
{(const void*)w14142, "scene.js:222 sg"},
{(const void*)f14196, "scene.js:296 foot8"},
{(const void*)f14202, "scene.js:303 quad2"},
{(const void*)w14203, "scene.js:307 function"},
{(const void*)w14459, "traffic.js:289 back"},
{(const void*)w14495, "traffic.js:357 back"},
{(const void*)w14520, "traffic.js:410 back"},
{(const void*)w14555, "traffic.js:469 first"},
{(const void*)w14704, "eight.js:12 function"},
{(const void*)w14815, "young.js:44 tread"},
{(const void*)w14856, "young.js:486 draw"},
{(const void*)w14953, "street.js:504 front"},
{(const void*)w15030, "icons.js:615 front"},
{(const void*)w15035, "icons.js:686 front"},
{(const void*)w15132, "cars2.js:289 front"},
{(const void*)w15196, "hoods.js:38 draw"},
{(const void*)w15395, "herd.js:23 function"},
{(const void*)w15410, "moonview.js:11 run9"},
{(const void*)w15423, "moonview.js:48 function"},
{(const void*)w15469, "yard.js:29 ours"},
{(const void*)w15484, "sunmap.js:25 function"},
{(const void*)w15541, "rear.js:33 lay2"},
{(const void*)w15598, "view.js:68 function"},
{(const void*)w15612, "view.js:75 function"},
{(const void*)w15614, "view.js:79 function"},
{(const void*)w15690, "room.js:51 function"},
{(const void*)w15691, "room.js:52 sh3"},
{(const void*)w15808, "cab.js:26 health"},
{(const void*)w15901, "scene.js:129 scratch"},
{(const void*)w15922, "scene.js:150 pat"},
{(const void*)w15998, "scene.js:426 rest"},
{(const void*)w16207, "order.js:4 function"},
{(const void*)w16269, "garage.js:46 function"},
{(const void*)w16374, "crowd.js:241 young"},
{(const void*)g16385, "crowd.js:255 load"}, {(const void*)w16385, "crowd.js:255 load"},
{(const void*)w16422, "surroundlife.js:9 mild"},
{(const void*)w16459, "surroundlife.js:48 function"},
{(const void*)w16481, "surroundlife.js:71 function"},
{(const void*)w16633, "surroundlife.js:210 function"},
{(const void*)w16773, "surround.js:163 function"},
{(const void*)w16821, "surround.js:222 function"},
{(const void*)w16897, "station.js:85 any"},
{(const void*)w16985, "radio.js:18 lim6"},
{(const void*)f17005, "radio.js:53 G16"},
{(const void*)f17007, "radio.js:53 side7"},
{(const void*)w17126, "stage.js:24 setCar"},
{(const void*)w17183, "stage.js:156 function"},
{(const void*)w17194, "venue.js:7 function"},
{(const void*)w17201, "venue.js:31 room"},
{(const void*)w17203, "venue.js:34 id"},
{(const void*)f17246, "venue.js:103 put6"},
{(const void*)w17372, "tour.js:31 put"},
{(const void*)w17428, "tour.js:160 wear"},
{(const void*)w17456, "tour.js:201 wedge2"},
{(const void*)w17488, "hello.js:18 function"},
{(const void*)w17629, "story.js:161 then"},
{(const void*)w17644, "story.js:193 act"},
{(const void*)w17809, "story.js:480 function"},
{(const void*)w17860, "career.js:79 The"},
{(const void*)w17903, "career.js:211 coatOf"},
{(const void*)w17908, "career.js:230 mixPace"},
{(const void*)w18012, "career.js:462 quick"},
{(const void*)w18046, "career.js:492 title"},
{(const void*)w18096, "career.js:503 ok"},
{(const void*)w18106, "career.js:552 hear"},
{(const void*)w18108, "career.js:552 function"},
{(const void*)w18148, "career.js:580 bottle"},
{(const void*)w18149, "career.js:581 final"},
{(const void*)w18187, "career.js:628 dial"},
{(const void*)w18267, "career.js:920 refsOf"},
{(const void*)w18283, "career.js:963 function"},
{(const void*)w18359, "career.js:1017 function"},
{(const void*)w18449, "careerrun.js:36 function"},
{(const void*)w18597, "shopmarta.js:42 function"},
{(const void*)w18671, "shopollie.js:5 on4"},
{(const void*)w18673, "shopollie.js:7 function"},
{(const void*)w18737, "shopollie.js:109 function"},
{(const void*)w18752, "shopollie.js:120 key4"},
{(const void*)w18776, "shopollie.js:177 function"},
{(const void*)w18788, "shopollie.js:181 at"},
{(const void*)w18836, "shophome.js:1 extras"},
{(const void*)w18838, "shophome.js:1 has"},
{(const void*)w18843, "shophome.js:1 plan"},
{(const void*)w18960, "shophome.js:90 function"},
{(const void*)w19062, "shopshed.js:50 function"},
{(const void*)w19152, "shopshed.js:160 dropped"},
{(const void*)w19244, "shoplife.js:26 at"},
{(const void*)w19324, "shoplife.js:55 function"},
{(const void*)w19373, "shopsound.js:18 takes"},
{(const void*)w19378, "shopsound.js:21 ctx"},
{(const void*)w19621, "shopdeal.js:106 function"},
{(const void*)w19623, "shopdeal.js:107 play"},
{(const void*)w19631, "shopbig.js:9 spot5"},
{(const void*)w19776, "firstplaces.js:158 function"},
{(const void*)w19839, "firstevening.js:126 outside"},
{(const void*)w19907, "tin.js:16 slipsOf"},
{(const void*)w20051, "weekcard.js:76 starter"},
{(const void*)w20112, "weekcard.js:123 live"},
{(const void*)w20131, "weekcard.js:135 live"},
{(const void*)w20240, "weekcard.js:214 at14"},
{(const void*)w20364, "storyart.js:104 live"},
{(const void*)w20465, "storyart.js:157 since"},
{(const void*)w20498, "storyart.js:179 tapehands"},
{(const void*)w20588, "storyart.js:209 function"},
{(const void*)w20838, "careerview.js:198 function"},
{(const void*)w20910, "careerview.js:270 function"},
{(const void*)w20920, "storyvoice.js:23 function"},
{(const void*)w20964, "main.js:91 welcome"},
{(const void*)w21231, "main.js:424 function"},
{(const void*)w21269, "main.js:474 paint"},
{(const void*)w21338, "main.js:501 function"},
{(const void*)g21397, "makerwork.js:6 take2"}, {(const void*)w21397, "makerwork.js:6 take2"},
{(const void*)endOf49, nullptr}};
extern const size_t PLACED49 = sizeof PLACES49 / sizeof(Place);
