#include "game.hpp"
// picture 10618
Value f62(Value p_9065, double w_9066, Value h4_9067) { Globals& G = *now_; 
Value key7_9068 = glue({get(p_9065, NM(110), SITE(369)), TX(67), Value(double(i32(w_9066) | i32(0.0))), TX(67), Value(double(i32(num(h4_9067)) | i32(0.0)))});
Value c2_9069 = ({ const Value t734 = G.pics_388; ({ const Value t735[] = {key7_9068}; invoke(t734, NM(75), SITE(370), t735, uint32_t(1)); }); });
if (!truthy(c2_9069)) {
{
(void)(c2_9069 = ({ const Value t736 = global(NM(5), SITE(371)); ({ const Value t737[] = {TX(19)}; invoke(t736, NM(41), SITE(372), t737, uint32_t(1)); }); }));
double k_9070 = 2.0;
(void)({ const double t738 = (w_9066 * k_9070); set(c2_9069, NM(29), Value(t738), SITE(373)); t738; });
(void)({ Value t740 = c2_9069; ({ const double t739 = (num(h4_9067) * k_9070); set(t740, NM(42), Value(t739), SITE(374)); t739; }); });
Box* s2_9071 = box(Value(7.0));
Value r4_9072 = Value(function(w63, "r4", 0, {Value(reinterpret_cast<uint64_t>(s2_9071), 0)}, 2));
(void)({ const Value t741 = G.DRAWS_375; const Value t742 = element(t741, get(p_9065, NM(110), SITE(375))); ({ const Value t743[] = {({ const Value t744 = c2_9069; ({ const Value t745[] = {TX(20)}; invoke(t744, NM(43), SITE(376), t745, uint32_t(1)); }); }), get(c2_9069, NM(29), SITE(377)), get(c2_9069, NM(42), SITE(378)), r4_9072}; call(t742, t741, t743, uint32_t(4)); }); });
if (less(get(G.pics_388, NM(111), SITE(379)), Value(6.0), 1)) {
(void)({ const Value t746 = G.pics_388; ({ const Value t747[] = {get(({ const Value t749 = ({ const Value t748 = G.pics_388; invoke(t748, NM(112), SITE(380), nullptr, uint32_t(0)); }); invoke(t749, NM(113), SITE(381), nullptr, uint32_t(0)); }), NM(114), SITE(382))}; invoke(t746, NM(115), SITE(383), t747, uint32_t(1)); }); });
}
(void)({ const Value t750 = G.pics_388; ({ const Value t751[] = {key7_9068, c2_9069}; invoke(t750, NM(76), SITE(384), t751, uint32_t(2)); }); });
}
}
return c2_9069;
}
// function 10906
Value w82(const Call& c) { (void)c;     Value v_9240 = c[0]; 
return Value((num(v_9240) * 0.84));
}
// eye2 11407
Value f97(Value P15_9296, Value d_9297, Value y02_9298, Value y12_9299, Value x_9300, Value y_9301, double r4_9302, Value col_9303) { Globals& G = *now_; if (missing(col_9303)) col_9303 = listed({Value(120.0), Value(131.0), Value(138.0)}); 
(void)({ const Value t1006 = P15_9296; ({ const Value t1007[] = {TX(117), d_9297, col_9303}; invoke(t1006, NM(133), SITE(468), t1007, uint32_t(3)); }); });
if (truthy(({ const Value t1008[] = {P15_9296}; call(G.dim_454, undefined, t1008, uint32_t(1)); }))) {
{
(void)({ const Value t1009 = P15_9296; ({ const Value t1010[] = {d_9297, y02_9298, y12_9299, listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(0.85), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t1009, NM(135), SITE(469), t1010, uint32_t(4)); }); });
if (truthy(r4_9302)) {
{
(void)({ const Value t1011 = P15_9296; ({ const Value t1012[] = {({ const Value t1013[] = {x_9300, y_9301, Value(r4_9302)}; call(G.ov3_446, undefined, t1013, uint32_t(3)); }), TX(118), Value(0.8)}; invoke(t1011, NM(129), SITE(470), t1012, uint32_t(3)); }); });
(void)({ const Value t1014 = P15_9296; ({ const Value t1015[] = {({ const Value t1016[] = {x_9300, y_9301, Value(r4_9302)}; call(G.ov3_446, undefined, t1016, uint32_t(3)); }), Value(0.6), TX(119), Value(0.7)}; invoke(t1014, NM(128), SITE(471), t1015, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t1017 = P15_9296; ({ const Value t1018[] = {d_9297, Value(0.8), TX(70), Value(0.85)}; invoke(t1017, NM(128), SITE(472), t1018, uint32_t(4)); }); });
return undefined;
}
// rlf 11849
Value f107(Value P15_9344, double x_9345, double y_9346, double r4_9347) { Globals& G = *now_; 
(void)({ const Value t1202 = P15_9344; ({ const Value t1203[] = {({ const Value t1204[] = {Value(x_9345), Value(y_9346), Value(r4_9347)}; call(G.ov3_446, undefined, t1204, uint32_t(3)); }), TX(118), Value(0.75)}; invoke(t1202, NM(129), SITE(571), t1203, uint32_t(3)); }); });
(void)({ const Value t1205 = P15_9344; ({ const Value t1206[] = {({ const Value t1207[] = {Value(x_9345), Value(y_9346), Value(r4_9347)}; call(G.ov3_446, undefined, t1207, uint32_t(3)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t1205, NM(128), SITE(572), t1206, uint32_t(4)); }); });
return undefined;
}
// function 23454
Value w242(const Call& c) { (void)c;   const Value items_10329 = c.fn->held_()[0];  Value t_10372 = c[0]; Value i_10373 = c[1]; 
if (!truthy(get(t_10372, NM(220), SITE(1707)))) {
return undefined;
}
Value a2_10374 = element(items_10329, (num(i_10373) - 1.0)); Value z_10375 = element(items_10329, (num(i_10373) - 2.0));
double h4_10376 = (truthy(get(a2_10374, NM(209), SITE(1713))) ? std::atan2((-1.0), 0.0) : ({ double t3385 = ({ double t3384 = ({ Value t3382 = get(a2_10374, NM(8), SITE(1708)); (num(t3382) - num(get(z_10375, NM(8), SITE(1709)))); }); std::atan2(t3384, ({ Value t3383 = get(a2_10374, NM(7), SITE(1710)); (num(t3383) - num(get(z_10375, NM(7), SITE(1711)))); })); }); (t3385 + (2.0 * std::atan(num(get(a2_10374, NM(129), SITE(1712)))))); }));
double q2_10377 = (({ double t3388 = ({ Value t3386 = get(t_10372, NM(8), SITE(1714)); (num(t3386) - num(get(a2_10374, NM(8), SITE(1715)))); }); std::atan2(t3388, ({ Value t3387 = get(t_10372, NM(7), SITE(1716)); (num(t3387) - num(get(a2_10374, NM(7), SITE(1717)))); })); }) - h4_10376);
(void)(q2_10377 = ({ double t3389 = std::sin(q2_10377); std::atan2(t3389, std::cos(q2_10377)); }));
(void)({ const double t3390 = std::tan((q2_10377 / 2.0)); set(t_10372, NM(129), Value(t3390), SITE(1718)); t3390; });
return undefined;
}
// dots3 24928
Value f349(double n3_11052, double R6_11053, double h4_11054, Value c2_11055, double off3_11056, Value ctx_10719, Value tone3_10737, Value base11_10747, Value blur3_11043) { Globals& G = *now_; if (missing(off3_11056)) off3_11056 = 0.0; 
(void)({ const Value t5403 = ctx_10719; invoke(t5403, NM(119), SITE(3230), nullptr, uint32_t(0)); });
{ double k2_11057 = 0.0;
for (; (k2_11057 < n3_11052); (k2_11057 = (k2_11057 + 1.0))) {
{
double t_11058 = (({ double t5405 = (k2_11057 + off3_11056); (t5405 * G.TAU6_678); }) / n3_11052);
(void)({ const Value t5406 = ctx_10719; ({ const Value t5407[] = {Value(((R6_11053 * std::cos(t_11058)) + h4_11054)), Value((R6_11053 * std::sin(t_11058)))}; invoke(t5406, NM(326), SITE(3231), t5407, uint32_t(2)); }); });
(void)({ const Value t5408 = ctx_10719; ({ const Value t5409[] = {Value((R6_11053 * std::cos(t_11058))), Value((R6_11053 * std::sin(t_11058))), Value(h4_11054), Value(0.0), Value(G.TAU6_678)}; invoke(t5408, NM(275), SITE(3232), t5409, uint32_t(5)); }); });
}
} }
(void)({ const Value t5411 = ({ const Value t5410[] = {c2_11055}; call(tone3_10737, undefined, t5410, uint32_t(1)); }); set(ctx_10719, NM(27), t5411, SITE(3233)); t5411; });
(void)({ const double t5412 = (num(base11_10747) * (1.0 - (num(blur3_11043) * 0.8))); set(ctx_10719, NM(30), Value(t5412), SITE(3234)); t5412; });
(void)({ const Value t5413 = ctx_10719; invoke(t5413, NM(204), SITE(3235), nullptr, uint32_t(0)); });
(void)({ const Value t5414 = base11_10747; set(ctx_10719, NM(30), t5414, SITE(3236)); t5414; });
return undefined;
}
// outline 35842
Value f365(Value form2_11182, Value w_11183, Value h4_11184, Value turn8_11185) { Globals& G = *now_; 
Value f3_11186 = element(G.FORM_951, form2_11182); Value q2_11187 = Value(array()); double cs2_11188 = std::cos(num(turn8_11185)); double sn_11189 = std::sin(num(turn8_11185));
{ double i_11190 = 0.0;
for (; (i_11190 < 56.0); (i_11190 = (i_11190 + 1.0))) {
{
double a2_11191 = (((i_11190 / 56.0) * 2.0) * M_PI); double x_11192 = std::cos(a2_11191); double y_11193 = std::sin(a2_11191); Value n3_11194 = element(f3_11186, ((y_11193 >= 0.0) ? ((x_11192 >= 0.0) ? 0.0 : 1.0) : ((x_11192 < 0.0) ? 2.0 : 3.0))); double r4_11195 = Jpow((Jpow(std::fabs(x_11192), num(n3_11194)) + Jpow(std::fabs(y_11193), num(n3_11194))), ((-1.0) / num(n3_11194))); double X_11196 = (((x_11192 * r4_11195) * num(w_11183)) / 2.0); double Y_11197 = ((({ double t5754 = ((y_11193 * r4_11195) * ({ double t5753 = (1.0 - num(element(f3_11186, 4.0))); (t5753 + ((num(element(f3_11186, 4.0)) * x_11192) * r4_11195)); })); (t5754 + ((num(element(f3_11186, 5.0)) * x_11192) * r4_11195)); }) * num(h4_11184)) / 2.0);
(void)({ const Value t5755 = q2_11187; ({ const Value t5756[] = {listed({Value(((X_11196 * cs2_11188) - (Y_11197 * sn_11189))), Value(((X_11196 * sn_11189) + (Y_11197 * cs2_11188)))})}; invoke(t5755, NM(2), SITE(3467), t5756, uint32_t(1)); }); });
}
} }
return q2_11187;
}
// function 37970
Value w398(const Call& c) { (void)c;   const double X_11391 = num(c.fn->held_()[0]);  Value t_11400 = c[0]; 
return Value((less(Value(X_11391), add(get(t_11400, NM(60), SITE(3730)), Value(5.0)), 1) && (X_11391 < (num(get(t_11400, NM(129), SITE(3731))) - 5.0))));
}
// truss 39760
Value w498(const Call& c) { (void)c;   Box* P15_11900 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_12010 = c[0]; Value q2_12011 = c[1]; Value n3_12012 = c[2]; Value colour2_12013 = c[3]; Value t6896 = c[4]; if (t6896.undef()) t6896 = Value(0.8); Value w_12014 = t6896; 
Value l_12015 = listed({p_12010, q2_12011});
{ double e_12021 = 0.0;
for (; less(Value(e_12021), n3_12012, 0); (e_12021 = (e_12021 + 1.0))) {
(void)({ const Value t6898 = l_12015; ({ const Value t6899[] = {listed({f499(p_12010, (e_12021 / num(n3_12012))), f499(q2_12011, ((e_12021 + 1.0) / num(n3_12012)))}), listed({f499(q2_12011, (e_12021 / num(n3_12012))), f499(p_12010, ((e_12021 + 1.0) / num(n3_12012)))})}; invoke(t6898, NM(2), SITE(4298), t6899, uint32_t(2)); }); });
} }
(void)({ const Value t6900 = P15_11900->v; ({ const Value t6901[] = {l_12015, colour2_12013, w_12014}; invoke(t6900, NM(210), SITE(4299), t6901, uint32_t(3)); }); });
return undefined;
}
// at19 40490
double f538(double b_12473, double H7_12458, double rise_12459, Value w_12455) { 
return ((b_12473 <= H7_12458) ? 0.0 : ((((b_12473 - H7_12458) / rise_12459) * num(w_12455)) / 2.0));
}
// P15 42194
Value f578(Value c2_12764, Value K2_12758) { 
return ({ const Value t8375 = K2_12758; ({ const Value t8376[] = {({ const Value t8377 = get(K2_12758, NM(207), SITE(5238)); ({ const Value t8378[] = {c2_12764}; invoke(t8377, NM(193), SITE(5239), t8378, uint32_t(1)); }); }), get(get(K2_12758, NM(207), SITE(5240)), NM(104), SITE(5241)), Value(0.1)}; invoke(t8375, NM(556), SITE(5242), t8376, uint32_t(3)); }); });
}
// function 48795
Value w692(const Call& c) { (void)c;   const Value c2_13499 = c.fn->held_()[0];  Value q2_13687 = c[0]; 
return Value(({ Value t10534 = get(q2_13687, NM(199), SITE(6524)); equal(t10534, get(c2_13499, NM(199), SITE(6525))); }));
}
// chapter2 48989
Value f782(double id_13947, Box* chapters_13442, Box* build9_13466) { 
return f741(chapters_13442->v, Value(id_13947), build9_13466->v, 40.0);
}
// function 49223
Value w829(const Call& c) { Globals& G = *now_; (void)c;   const Value orbit_14128 = c.fn->held_()[0]; const Value E2_14129 = c.fn->held_()[1]; const double e_14120 = num(c.fn->held_()[2]); const double lst_14123 = num(c.fn->held_()[3]); const double lat2_14103 = num(c.fn->held_()[4]);  const Value t11060 = listOf(c[0]); Value name_14142 = element(t11060, 0.0); Value col_14143 = element(t11060, 1.0); Value mag_14144 = element(t11060, 2.0); Value o_14145 = tail(t11060, 3); 
Value p_14146 = ({ const Value t11061[] = {o_14145}; call(orbit_14128, undefined, t11061, uint32_t(1)); }); double x_14147 = ({ Value t11062 = element(p_14146, 0.0); (num(t11062) - num(element(E2_14129, 0.0))); }); double y__14148 = ({ Value t11063 = element(p_14146, 1.0); (num(t11063) - num(element(E2_14129, 1.0))); }); Value z_14149 = element(p_14146, 2.0); double far8_14150 = Jhypot({x_14147, y__14148, num(z_14149)}); double l_14151 = std::atan2(y__14148, x_14147); double b_14152 = std::asin((num(z_14149) / far8_14150)); double pr_14153 = std::atan2(((std::sin(l_14151) * std::cos(e_14120)) - (std::tan(b_14152) * std::sin(e_14120))), std::cos(l_14151)); double pd_14154 = std::asin(((std::sin(b_14152) * std::cos(e_14120)) + ((std::cos(b_14152) * std::sin(e_14120)) * std::sin(l_14151))));
return ({ Obj* t11064 = object(4); t11064->put(NM(91), name_14142); t11064->put(NM(178), col_14143); t11064->put(NM(773), (equal(name_14142, TX(649)) ? mag_14144 : add(mag_14144, Value((5.0 * std::log10((num(element(p_14146, 3.0)) * far8_14150))))))); copyInto(t11064, ({ const Value t11065[] = {Value((lst_14123 - pr_14153)), Value(pd_14154), Value(lat2_14103)}; call(G.altaz_1478, undefined, t11065, uint32_t(3)); })); Value{t11064}; });
}
// r4 55539
Value f904(double k_14852, Value sd_14844, Value n3_14845, Value i_14846) { Globals& G = *now_; 
return ({ const Value t12677[] = {sd_14844, Value(((1200.0 + (num(n3_14845) * 16.0)) + k_14852)), i_14846}; call(G.hash_268, undefined, t12677, uint32_t(3)); });
}
// mastsIn 55990
Value f930(Value w_15151, Value a2_15152, Value b_15153, Value list5_15154) { Globals& G = *now_; 
Value l_15155 = Value(array());
if (!truthy(({ const Value t13171[] = {get(w_15151, NM(104), SITE(8570))}; call(G.decks_1807, undefined, t13171, uint32_t(1)); }))) {
return l_15155;
}
{ double n3_15156 = std::ceil((num(a2_15152) / 20.0));
for (; less(Value((n3_15156 * 20.0)), b_15153, 0); (n3_15156 = (n3_15156 + 1.0))) {
{
double s2_15157 = (n3_15156 * 20.0); double side8_15158 = (truthy(Jmod(n3_15156, 2.0)) ? 1.0 : (-1.0));
if (truthy(({ const Value t13173[] = {w_15151, Value(s2_15157), list5_15154, Value(side8_15158)}; call(G.deckOn_1809, undefined, t13173, uint32_t(4)); }))) {
(void)({ const Value t13174 = l_15155; ({ const Value t13175[] = {made(SHAPE(159), {Value(s2_15157), Value(side8_15158), ({ const Value t13176[] = {w_15151, Value(s2_15157)}; call(G.whiteAt_1810, undefined, t13176, uint32_t(2)); })})}; invoke(t13174, NM(2), SITE(8571), t13175, uint32_t(1)); }); });
}
}
} }
return l_15155;
}
// cup 57339
Value w972(const Call& c) { (void)c;   const Value x_15335 = c.fn->held_()[0]; const Value y_15336 = c.fn->held_()[1]; const Value tint4_15327 = c.fn->held_()[2]; const Value o_15333 = c.fn->held_()[3]; const Value area6_15330 = c.fn->held_()[4];   
return ({ double t13895 = (num(x_15335) - 0.03); double t13896 = (num(y_15336) - 0.03); f963(Value(t13895), Value(t13896), 0.075, 0.11, ({ const Value t13893[] = {({ const Value t13894 = get(o_15333, NM(512), SITE(9090)); truthy(t13894) ? t13894 : TX(801); })}; call(tint4_15327, undefined, t13893, uint32_t(1)); }), undefined, area6_15330); });
}
// ext 57416
Value w991(const Call& c) { (void)c;   const Value x_15335 = c.fn->held_()[0]; const Value y_15336 = c.fn->held_()[1]; const Value area6_15330 = c.fn->held_()[2]; const Value line10_15328 = c.fn->held_()[3]; const Value c2_15324 = c.fn->held_()[4]; const Value w_15325 = c.fn->held_()[5];   
(void)({ double t13993 = (num(x_15335) - 0.07); f963(Value(t13993), Value((num(y_15336) - 0.4)), 0.14, 0.36, TX(824), undefined, area6_15330); });
(void)({ double t13994 = (num(x_15335) - 0.03); f963(Value(t13994), Value((num(y_15336) - 0.04)), 0.06, 0.06, TX(825), Value(false), area6_15330); });
(void)f964(listed({listed({x_15335, y_15336}), listed({add(x_15335, Value(0.1)), add(y_15336, Value(0.08))}), listed({add(x_15335, Value(0.22)), add(y_15336, Value(0.04))})}), 0.03, TX(825), line10_15328, c2_15324, w_15325);
return undefined;
}
// pipe 57626
Value w1046(const Call& c) { (void)c;   const Value x_15335 = c.fn->held_()[0]; const Value y_15336 = c.fn->held_()[1]; const Value tint4_15327 = c.fn->held_()[2]; const Value line10_15328 = c.fn->held_()[3]; const Value c2_15324 = c.fn->held_()[4]; const Value w_15325 = c.fn->held_()[5];   
return ({ Value t14242 = listed({listed({Value((num(x_15335) - 0.13)), add(y_15336, Value(0.05))}), listed({add(x_15335, Value(0.34)), Value((num(y_15336) - 0.12))})}); f964(t14242, 0.032, ({ const Value t14241[] = {TX(884)}; call(tint4_15327, undefined, t14241, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
}
// headload 57667
Value w1057(const Call& c) { (void)c;   const Value area6_15330 = c.fn->held_()[0]; const Value S44_15332 = c.fn->held_()[1]; const Value tint4_15327 = c.fn->held_()[2]; const Value disc2_15331 = c.fn->held_()[3];   
(void)({ const Value t14296[] = {listed({listed({Value((num(element(S44_15332, 0.0)) - 0.26)), add(element(S44_15332, 1.0), Value(0.34))}), listed({add(element(S44_15332, 0.0), Value(0.32)), add(element(S44_15332, 1.0), Value(0.34))}), listed({add(element(S44_15332, 0.0), Value(0.24)), add(element(S44_15332, 1.0), Value(0.52))}), listed({Value((num(element(S44_15332, 0.0)) - 0.18)), add(element(S44_15332, 1.0), Value(0.52))})}), ({ const Value t14297[] = {TX(893)}; call(tint4_15327, undefined, t14297, uint32_t(1)); })}; call(area6_15330, undefined, t14296, uint32_t(2)); });
{ double i_15396 = 0.0;
for (; (i_15396 < 4.0); (i_15396 = (i_15396 + 1.0))) {
(void)({ const Value t14299[] = {Value(({ double t14300 = (num(element(S44_15332, 0.0)) - 0.15); (t14300 + (i_15396 * 0.12)); })), add(element(S44_15332, 1.0), Value(0.55)), Value(0.07), ({ const Value t14301[] = {({ Value t14302 = listed({TX(806), TX(894), TX(887), TX(806)}); element(t14302, i_15396); })}; call(tint4_15327, undefined, t14301, uint32_t(1)); }), Value(false)}; call(disc2_15331, undefined, t14299, uint32_t(5)); });
} }
return undefined;
}
// person 60674
Value f1148(Value c2_16284, Value x_16285, Value y_16286, Value m3_16287, Value o_16288) { Globals& G = *now_; if (missing(o_16288)) o_16288 = Value(object()); 
Value n3_16289 = ({ const Value t17814 = get(o_16288, NM(1062), SITE(11290)); !t17814.none() ? t17814 : ({ const Value t17813[] = {o_16288}; call(G.own4_1962, undefined, t17813, uint32_t(1)); }); }); bool going2_16290 = ({ Value t17815 = get(o_16288, NM(496), SITE(11291)); !equal(t17815, ({ 0.0; undefined; })); }); Value has10_16291 = (({ Value t17818 = get(o_16288, NM(84), SITE(11294)); isIn(t17818, G.HAS_1961); }) ? ({ Value t17816 = G.HAS_1961; element(t17816, get(o_16288, NM(84), SITE(11292))); }) : ({ const Value t17817 = get(o_16288, NM(84), SITE(11293)); truthy(t17817) ? t17817 : ({ 0.0; undefined; }); })); Value q2_16292 = ({ Obj* t17819 = object(4); copyInto(t17819, o_16288); t17819->put(NM(84), has10_16291); t17819->put(NM(510), ((equal(get(o_16288, NM(84), SITE(11296)), TX(511)) || equal(get(o_16288, NM(84), SITE(11297)), TX(1070))) ? ({ const Value t17820 = get(o_16288, NM(510), SITE(11295)); truthy(t17820) ? t17820 : TX(1069); }) : ({ 0.0; undefined; }))); t17819->put(NM(502), ({ Value t17822 = ({ const Value t17821 = get(o_16288, NM(502), SITE(11298)); truthy(t17821) ? t17821 : Value(0.0); }); add(t17822, Value((num(n3_16289) * 0.37))); })); Value{t17819}; });
if ((equal(get(o_16288, NM(361), SITE(11299)), TX(501)) || going2_16290)) {
(void)({ const Value t17823 = TX(500); set(q2_16292, NM(361), t17823, SITE(11300)); t17823; });
} else {
if ((!truthy(get(o_16288, NM(361), SITE(11301))) || equal(get(o_16288, NM(361), SITE(11302)), TX(500)))) {
(void)({ const Value t17826 = (equal(get(o_16288, NM(84), SITE(11308)), TX(1075)) ? TX(1071) : (equal(get(o_16288, NM(84), SITE(11307)), TX(1074)) ? TX(1072) : (equal(get(o_16288, NM(84), SITE(11306)), TX(774)) ? TX(1073) : (truthy(({ const Value t17825 = get(o_16288, NM(84), SITE(11304)); truthy(t17825) ? t17825 : get(o_16288, NM(511), SITE(11305)); })) ? TX(500) : ({ Value t17824 = G.IDLE_1960; element(t17824, Jmod(num(n3_16289), num(lengthOf(G.IDLE_1960, SITE(11303))))); }))))); set(q2_16292, NM(361), t17826, SITE(11309)); t17826; });
} else {
if ((equal(get(o_16288, NM(361), SITE(11310)), TX(1076)) && equal(get(o_16288, NM(84), SITE(11311)), TX(1077)))) {
(void)({ const Value t17827 = TX(617); set(q2_16292, NM(361), t17827, SITE(11312)); t17827; });
}
}
}
if (truthy(get(o_16288, NM(1063), SITE(11313)))) {
(void)({ const Value t17829 = ({ const Value t17828 = listed({Value(0.08), Value(0.37)}); set(q2_16292, NM(881), t17828, SITE(11314)); t17828; }); set(q2_16292, NM(183), t17829, SITE(11315)); t17829; });
} else {
if (truthy(get(o_16288, NM(511), SITE(11316)))) {
(void)({ const Value t17830 = listed({Value(0.2), Value((-0.15))}); set(q2_16292, NM(183), t17830, SITE(11317)); t17830; });
} else {
if (truthy(get(o_16288, NM(214), SITE(11318)))) {
(void)({ const Value t17831 = listed({Value(0.48), Value((-0.12))}); set(q2_16292, NM(183), t17831, SITE(11319)); t17831; });
} else {
if (equal(get(o_16288, NM(84), SITE(11320)), TX(1078))) {
(void)({ const Value t17832 = listed({Value(0.28), Value(0.2)}); set(q2_16292, NM(183), t17832, SITE(11321)); t17832; });
} else {
if ((equal(get(o_16288, NM(84), SITE(11322)), TX(774)) && going2_16290)) {
(void)({ const Value t17833 = listed({Value(0.3), Value(0.14)}); set(q2_16292, NM(183), t17833, SITE(11323)); t17833; });
}
}
}
}
}
(void)f931(c2_16284, x_16285, y_16286, m3_16287, q2_16292);
return undefined;
}
Value w1148(const Call& c) { (void)c;  return Value(f1148(c[0], c[1], c[2], c[3], c[4])); }
// oldPump 62414
Value w1219(const Call& c) { (void)c;     Value K2_16772 = c[0]; Value B14_16773 = c[1]; Value T6_16774 = c[2]; Value x_16775 = c[3]; const Value t18965 = listOf(c[4]); Value body3_16776 = element(t18965, 0.0); Value stripe_16777 = element(t18965, 1.0); Value n3_16778 = c[5]; 
Value P15_16779 = get(T6_16774, NM(876), SITE(12025));
(void)({ const Value t18966 = B14_16773; ({ const Value t18967[] = {listed({listed({Value((num(x_16775) - 0.36)), Value(0.14)}), listed({Value((num(x_16775) - 0.36)), Value(1.45)}), listed({Value((num(x_16775) - 0.22)), Value(1.66)}), listed({add(x_16775, Value(0.22)), Value(1.66)}), listed({add(x_16775, Value(0.36)), Value(1.45)}), listed({add(x_16775, Value(0.36)), Value(0.14)})}), ({ const Value t18968[] = {body3_16776}; call(P15_16779, undefined, t18968, uint32_t(1)); })}; invoke(t18966, NM(581), SITE(12026), t18967, uint32_t(2)); }); });
(void)({ const Value t18969 = B14_16773; ({ const Value t18970[] = {Value((num(x_16775) - 0.36)), Value(0.5), Value(0.72), Value(0.3), ({ const Value t18971[] = {stripe_16777}; call(P15_16779, undefined, t18971, uint32_t(1)); }), Value(false)}; invoke(t18969, NM(120), SITE(12027), t18970, uint32_t(6)); }); });
(void)({ const Value t18972 = B14_16773; ({ const Value t18973[] = {x_16775, Value(1.28), Value(0.2), ({ const Value t18974[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; call(P15_16779, undefined, t18974, uint32_t(1)); })}; invoke(t18972, NM(349), SITE(12028), t18973, uint32_t(4)); }); });
(void)({ const Value t18975 = B14_16773; ({ const Value t18976[] = {listed({listed({listed({x_16775, Value(1.28)}), listed({add(x_16775, Value((0.1 * std::cos(((num(n3_16778) * 2.0) + 1.0))))), Value((1.28 + 0.13))})})}), Value(1.0), Value(1.0), listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t18975, NM(210), SITE(12029), t18976, uint32_t(4)); }); });
(void)({ const Value t18977 = B14_16773; ({ const Value t18978[] = {x_16775, Value(1.86), Value(0.22), ({ const Value t18979 = K2_16772; ({ const Value t18980[] = {({ const Value t18981 = K2_16772; ({ const Value t18982[] = {({ const Value t18983[] = {listed({Value(244.0), Value(236.0), Value(212.0)})}; call(P15_16779, undefined, t18983, uint32_t(1)); }), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.9 * num(get(get(K2_16772, NM(207), SITE(12030)), NM(65), SITE(12031)))))}; invoke(t18981, NM(556), SITE(12032), t18982, uint32_t(3)); }); })}; invoke(t18979, NM(555), SITE(12033), t18980, uint32_t(1)); }); })}; invoke(t18977, NM(349), SITE(12034), t18978, uint32_t(4)); }); });
return undefined;
}
// Y 62519
Value w1237(const Call& c) { (void)c;   const Value PY_16876 = c.fn->held_()[0]; const Value i_16868 = c.fn->held_()[1]; const Value z_16882 = c.fn->held_()[2]; const double m3_16883 = num(c.fn->held_()[3]); const Value level2_16870 = c.fn->held_()[4]; const Value world_16872 = c.fn->held_()[5];  Value y_16885 = c[0]; Value t19135 = c[1]; if (t19135.undef()) t19135 = Value(0.0); Value x_16886 = t19135; 
return Value(({ Value t19137 = ({ const Value t19136[] = {f1234(add(get(i_16868, NM(103), SITE(12145)), x_16886), level2_16870, world_16872), z_16882}; call(PY_16876, undefined, t19136, uint32_t(2)); }); (num(t19137) - (num(y_16885) * m3_16883)); }));
}
// function 64574
Value w1457(const Call& c) { (void)c;   const Value S44_17598 = c.fn->held_()[0];  Value c2_17606 = c[0]; 
return Value(({ const double t21966 = (truthy(({ const Value t21964 = S44_17598; ({ const Value t21965[] = {Value(0.7)}; invoke(t21964, NM(124), SITE(13943), t21965, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_17606, NM(990), Value(t21966), SITE(13944)); t21966; }));
}
// function 65041
Value w1531(const Call& c) { (void)c;     Value a2_17766 = c[0]; 
return Value(({ const Value t23040 = a2_17766; const Value t23042 = get(t23040, NM(7), SITE(14633)); const double t23043 = (num(t23042) - 1.6); set(t23040, NM(7), Value(t23043), SITE(14634)); t23043; }));
}
// function 65127
static Sleeper g1550(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17796 = c.fn->held_()[0]; const Value o_17797 = c.fn->held_()[1]; const Value x_17800 = c.fn->held_()[2]; Box* i_17799 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t23277 = S44_17796; ({ const Value t23278[] = {Value(0.4)}; invoke(t23277, NM(1069), SITE(14789), t23278, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23279 = o_17797; ({ const Value t23280[] = {add(x_17800, Value((truthy(double(i32(num(i_17799->v)) & i32(1.0))) ? (-1.4) : 1.4))), get(S44_17796, NM(493), SITE(14790)), made(SHAPE(281), {Value(true)})}; invoke(t23279, NM(1127), SITE(14791), t23280, uint32_t(3)); }); })});
co_return undefined;
}
Value w1550(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1550(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65463
Value w1590(const Call& c) { (void)c;   const Value n3_17887 = c.fn->held_()[0]; const Value l_17888 = c.fn->held_()[1];  Value a2_17904 = c[0]; 
(void)({ const double t24082 = 0.0; set(a2_17904, NM(723), Value(t24082), SITE(15355)); t24082; });
(void)({ const Value t24083 = ((equal(n3_17887, Value(1.0)) || !equal(a2_17904, element(l_17888, 0.0))) ? TX(1595) : TX(1591)); set(a2_17904, NM(84), t24083, SITE(15356)); t24083; });
return undefined;
}
// function 65691
static Sleeper g1607(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_17940 = c.fn->held_()[0]; const Value b_17943 = c.fn->held_()[1]; const Value x_17945 = c.fn->held_()[2]; Box* i_17944 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t24400 = S44_17940; ({ const Value t24401[] = {Value(0.3)}; invoke(t24400, NM(1069), SITE(15579), t24401, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24402 = b_17943; ({ const Value t24403[] = {add(x_17945, Value((truthy(double(i32(num(i_17944->v)) & i32(1.0))) ? 1.6 : (-1.6)))), get(G.Z_2151, NM(496), SITE(15580)), made(SHAPE(281), {Value(true)})}; invoke(t24402, NM(1127), SITE(15581), t24403, uint32_t(3)); }); })});
co_return undefined;
}
Value w1607(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1607(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65939
Value w1633(const Call& c) { (void)c;   const Value g_17995 = c.fn->held_()[0];   
return Value(({ Value t25000 = get(g_17995, NM(496), SITE(16007)); equal(t25000, ({ 0.0; undefined; })); }));
}
// function 66129
static Sleeper g1655(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18040 = c[0]; 
Value b_18041 = ({ const Value t25307 = S44_18040; ({ const Value t25308[] = {TX(1559), null, made(SHAPE(330), {Value((num(element(get(S44_18040, NM(603), SITE(16233)), 0.0)) - 3.0)), get(S44_18040, NM(493), SITE(16234)), Value(3.0)})}; invoke(t25307, NM(1130), SITE(16235), t25308, uint32_t(3)); }); }); Value k_18042 = ({ const Value t25309 = S44_18040; ({ const Value t25310[] = {TX(1399), TX(13)}; invoke(t25309, NM(1129), SITE(16236), t25310, uint32_t(2)); }); });
(void)({ const Value t25311 = k_18042; const Value t25313 = get(t25311, NM(7), SITE(16237)); const double t25314 = (num(t25313) - 5.0); set(t25311, NM(7), Value(t25314), SITE(16238)); t25314; });
(void)({ const Value t25315 = TX(1389); set(k_18042, NM(84), t25315, SITE(16239)); t25315; });
(void)({ const Value t25316 = S44_18040; ({ const Value t25317[] = {TX(906), Value((-12.0)), b_18041}; invoke(t25316, NM(1113), SITE(16240), t25317, uint32_t(3)); }); });
(void)({ const Value t25318 = S44_18040; ({ const Value t25319[] = {({ const Value t25320 = k_18042; ({ const Value t25321[] = {Value((num(get(S44_18040, NM(7), SITE(16241))) - 3.0)), get(S44_18040, NM(493), SITE(16242)), made(SHAPE(281), {Value(true)})}; invoke(t25320, NM(1127), SITE(16243), t25321, uint32_t(3)); }); })}; invoke(t25318, NM(453), SITE(16244), t25319, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25322 = b_18041; ({ const Value t25323[] = {get(S44_18040, NM(7), SITE(16245)), get(S44_18040, NM(493), SITE(16246)), made(SHAPE(270), {Value(1.6)})}; invoke(t25322, NM(1127), SITE(16247), t25323, uint32_t(3)); }); })});
(void)({ const double t25324 = 1.0; set(b_18041, NM(990), Value(t25324), SITE(16248)); t25324; });
Value a2_18043 = ({ const Value t25325 = S44_18040; ({ const Value t25326[] = {TX(1363), TX(9)}; invoke(t25325, NM(1129), SITE(16249), t25326, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25327 = a2_18043; ({ const Value t25328[] = {add(get(S44_18040, NM(7), SITE(16250)), Value(3.0)), get(S44_18040, NM(493), SITE(16251))}; invoke(t25327, NM(1127), SITE(16252), t25328, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25329 = a2_18043; ({ const Value t25330[] = {TX(1382), Value(2.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t25329, NM(1131), SITE(16253), t25330, uint32_t(3)); }); })});
(void)({ const double t25331 = 0.0; set(b_18041, NM(990), Value(t25331), SITE(16254)); t25331; });
Value p_18044 = ({ const Value t25332 = S44_18040; ({ const Value t25333[] = {TX(42), Value((num(get(b_18041, NM(7), SITE(16255))) - 1.2)), get(S44_18040, NM(493), SITE(16256)), Value(200.0), made(SHAPE(286), {Value(2.6)})}; invoke(t25332, NM(1140), SITE(16257), t25333, uint32_t(5)); }); });
(void)({ p_18044; undefined; });
(void)({ const Value t25334 = S44_18040; ({ const Value t25335[] = {TX(1412), Value((-14.0)), k_18042}; invoke(t25334, NM(1113), SITE(16258), t25335, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25336 = S44_18040; ({ const Value t25337[] = {({ const Value t25338 = a2_18043; ({ const Value t25339[] = {TX(1379), Value(3.0)}; invoke(t25338, NM(1131), SITE(16259), t25339, uint32_t(2)); }); }), ({ const Value t25340 = k_18042; ({ const Value t25341[] = {TX(1237), Value(3.0)}; invoke(t25340, NM(1131), SITE(16260), t25341, uint32_t(2)); }); })}; invoke(t25336, NM(292), SITE(16261), t25337, uint32_t(2)); }); })});
(void)({ const Value t25342 = S44_18040; ({ const Value t25343[] = {({ const Value t25344 = a2_18043; ({ const Value t25345[] = {Value(1.0)}; invoke(t25344, NM(143), SITE(16262), t25345, uint32_t(1)); }); })}; invoke(t25342, NM(453), SITE(16263), t25343, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25346 = S44_18040; ({ const Value t25347[] = {({ const Value t25348 = Value(function(w1656, "", 0, {b_18041, S44_18040}, 0)); call(t25348, undefined, nullptr, uint32_t(0)); }), ({ const Value t25349 = Value(function(w1657, "", 0, {S44_18040, k_18042}, 0)); call(t25349, undefined, nullptr, uint32_t(0)); })}; invoke(t25346, NM(292), SITE(16264), t25347, uint32_t(2)); }); })});
co_return undefined;
}
Value w1655(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1655(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66493
Value w1698(const Call& c) { (void)c;     Value a2_18158 = c[0]; 
return ({ const Value t25983 = a2_18158; ({ const Value t25984[] = {Value((-1.0))}; invoke(t25983, NM(143), SITE(16634), t25984, uint32_t(1)); }); });
}
// function 66687
static Sleeper g1727(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18230 = c[0]; 
Value T6_18231 = ({ const Value t26428 = get(S44_18230, NM(1083), SITE(16924)); ({ const Value t26429[] = {S44_18230, get(S44_18230, NM(7), SITE(16925))}; invoke(t26428, NM(1165), SITE(16926), t26429, uint32_t(2)); }); });
if (!truthy(T6_18231)) {
co_return undefined;
}
const Value t26431 = listOf(({ const Value t26430[] = {T6_18231}; call(G.seats2_2139, undefined, t26430, uint32_t(1)); })); Value p_18232 = element(t26431, 0.0); Value q2_18233 = element(t26431, 1.0); Value a2_18234 = ({ const Value t26432 = S44_18230; ({ const Value t26433[] = {({ const Value t26434 = S44_18230; ({ const Value t26435[] = {TX(1165), TX(1119)}; invoke(t26434, NM(1128), SITE(16927), t26435, uint32_t(2)); }); }), TX(13)}; invoke(t26432, NM(1129), SITE(16928), t26433, uint32_t(2)); }); }); Value b_18235 = ({ const Value t26436 = S44_18230; ({ const Value t26437[] = {TX(1342), TX(13)}; invoke(t26436, NM(1129), SITE(16929), t26437, uint32_t(2)); }); });
(void)({ const Value t26438 = b_18235; const Value t26440 = get(t26438, NM(7), SITE(16930)); const double t26441 = (num(t26440) - 0.9); set(t26438, NM(7), Value(t26441), SITE(16931)); t26441; });
(void)(co_await Each{({ const Value t26442 = S44_18230; ({ const Value t26443[] = {({ const Value t26444 = a2_18234; ({ const Value t26445[] = {element(p_18232, 0.0), element(p_18232, 1.0)}; invoke(t26444, NM(1127), SITE(16932), t26445, uint32_t(2)); }); }), ({ const Value t26446 = b_18235; ({ const Value t26447[] = {element(q2_18233, 0.0), element(q2_18233, 1.0)}; invoke(t26446, NM(1127), SITE(16933), t26447, uint32_t(2)); }); })}; invoke(t26442, NM(292), SITE(16934), t26443, uint32_t(2)); }); })});
(void)({ const Value t26448 = element(p_18232, 2.0); set(a2_18234, NM(370), t26448, SITE(16935)); t26448; });
(void)({ const Value t26449 = element(q2_18233, 2.0); set(b_18235, NM(370), t26449, SITE(16936)); t26449; });
(void)({ const Value t26451 = ({ const Value t26450 = TX(1201); set(a2_18234, NM(361), t26450, SITE(16937)); t26450; }); set(a2_18234, NM(723), t26451, SITE(16938)); t26451; });
(void)({ const Value t26452 = TX(1200); set(a2_18234, NM(84), t26452, SITE(16939)); t26452; });
(void)({ const Value t26454 = ({ const Value t26453 = TX(1320); set(b_18235, NM(361), t26453, SITE(16940)); t26453; }); set(b_18235, NM(723), t26454, SITE(16941)); t26454; });
Value off3_18236 = ({ const Value t26455 = S44_18230; ({ const Value t26456[] = {TX(1200), a2_18234, Value((-19.0))}; invoke(t26455, NM(1144), SITE(16942), t26456, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26457 = b_18235; ({ const Value t26458[] = {TX(1464), Value(8.0)}; invoke(t26457, NM(1131), SITE(16943), t26458, uint32_t(2)); }); })});
Value c2_18237 = ({ const Value t26459 = S44_18230; ({ const Value t26460[] = {TX(1131), TX(9)}; invoke(t26459, NM(1129), SITE(16944), t26460, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26461 = c2_18237; ({ const Value t26462[] = {add(get(T6_18231, NM(7), SITE(16945)), Value(2.4)), Value(24.0)}; invoke(t26461, NM(1127), SITE(16946), t26462, uint32_t(2)); }); })});
(void)({ const double t26463 = (-1.0); set(c2_18237, NM(370), Value(t26463), SITE(16947)); t26463; });
(void)(co_await Each{({ const Value t26464 = c2_18237; ({ const Value t26465[] = {TX(1428), Value(6.0)}; invoke(t26464, NM(1131), SITE(16948), t26465, uint32_t(2)); }); })});
if (truthy(({ const Value t26466 = S44_18230; ({ const Value t26467[] = {Value(0.6)}; invoke(t26466, NM(124), SITE(16949), t26467, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t26468 = c2_18237; ({ const Value t26469[] = {TX(1427), Value(9.0)}; invoke(t26468, NM(1131), SITE(16950), t26469, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t26470 = c2_18237; ({ const Value t26471[] = {TX(1261), Value(1.6)}; invoke(t26470, NM(1131), SITE(16951), t26471, uint32_t(2)); }); })});
(void)({ const Value t26472 = S44_18230; ({ const Value t26473[] = {({ const Value t26474 = c2_18237; ({ const Value t26475[] = {Value(1.0)}; invoke(t26474, NM(143), SITE(16952), t26475, uint32_t(1)); }); })}; invoke(t26472, NM(453), SITE(16953), t26473, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26476 = b_18235; ({ const Value t26477[] = {TX(1320), ({ const Value t26478 = S44_18230; ({ const Value t26479[] = {Value(12.0), Value(26.0)}; invoke(t26478, NM(126), SITE(16954), t26479, uint32_t(2)); }); })}; invoke(t26476, NM(1131), SITE(16955), t26477, uint32_t(2)); }); })});
(void)call(off3_18236, undefined, nullptr, uint32_t(0));
(void)({ const Value t26480 = ({ 0.0; undefined; }); set(a2_18234, NM(84), t26480, SITE(16956)); t26480; });
(void)({ const double t26482 = ({ const double t26481 = 0.0; set(b_18235, NM(723), Value(t26481), SITE(16957)); t26481; }); set(a2_18234, NM(723), Value(t26482), SITE(16958)); t26482; });
(void)({ const Value t26483 = S44_18230; ({ const Value t26484[] = {TX(1419), Value((-24.0)), b_18235}; invoke(t26483, NM(1113), SITE(16959), t26484, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26485 = S44_18230; ({ const Value t26486[] = {({ const Value t26487 = a2_18234; ({ const Value t26488[] = {TX(1178), Value(2.0)}; invoke(t26487, NM(1131), SITE(16960), t26488, uint32_t(2)); }); }), ({ const Value t26489 = b_18235; ({ const Value t26490[] = {TX(1428), Value(2.0)}; invoke(t26489, NM(1131), SITE(16961), t26490, uint32_t(2)); }); })}; invoke(t26485, NM(292), SITE(16962), t26486, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26491 = S44_18230; ({ const Value t26492[] = {({ const Value t26493 = a2_18234; ({ const Value t26494[] = {Value((-1.0))}; invoke(t26493, NM(143), SITE(16963), t26494, uint32_t(1)); }); }), ({ const Value t26495 = b_18235; ({ const Value t26496[] = {Value((-1.0))}; invoke(t26495, NM(143), SITE(16964), t26496, uint32_t(1)); }); })}; invoke(t26491, NM(292), SITE(16965), t26492, uint32_t(2)); }); })});
co_return undefined;
}
Value w1727(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1727(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// tuft4 79281
Value f2107(Value p_20891, Value x_20892, Value y_20893, Value k_20894, bool light5_20895, Value o_20769, Value c2_20770) { Globals& G = *now_; 
double N8_20896 = (2.0 + double(i32((num(get(p_20891, NM(632), SITE(21704))) * 4.0)) | i32(0.0)));
{ double g_20897 = 0.0;
for (; (g_20897 < N8_20896); (g_20897 = (g_20897 + 1.0))) {
{
if (!(less(({ const Value t33807[] = {get(p_20891, NM(495), SITE(21705)), Value((60.0 + g_20897))}; call(G.hash_268, undefined, t33807, uint32_t(2)); }), Value(0.45), 0) == light5_20895)) {
continue;
}
Value X_20898 = add(x_20892, Value((((num(({ const Value t33808[] = {get(p_20891, NM(495), SITE(21706)), Value((64.0 + g_20897))}; call(G.hash_268, undefined, t33808, uint32_t(2)); })) - 0.5) * 5.0) * num(k_20894)))); Value Y_20899 = add(y_20893, Value((((num(({ const Value t33809[] = {get(p_20891, NM(495), SITE(21707)), Value((68.0 + g_20897))}; call(G.hash_268, undefined, t33809, uint32_t(2)); })) - 0.5) * 0.9) * num(k_20894)))); double h4_20900 = (({ Value t33811 = get(o_20769, NM(226), SITE(21708)); (num(t33811) * (0.6 + (0.7 * num(({ const Value t33810[] = {get(p_20891, NM(495), SITE(21709)), Value((72.0 + g_20897))}; call(G.hash_268, undefined, t33810, uint32_t(2)); }))))); }) * num(k_20894));
if ((h4_20900 < 1.4)) {
continue;
}
{ double e_20901 = (-1.0);
for (; (e_20901 <= 1.0); (e_20901 = (e_20901 + 1.0))) {
{
double w_20902 = (h4_20900 * 0.17);
(void)({ const Value t33813 = c2_20770; ({ const Value t33814[] = {Value((num(add(X_20898, Value(((e_20901 * w_20902) * 1.2)))) - w_20902)), Y_20899}; invoke(t33813, NM(326), SITE(21710), t33814, uint32_t(2)); }); });
(void)({ const Value t33815 = c2_20770; ({ const Value t33816[] = {({ Value t33817 = add(X_20898, Value(((e_20901 * h4_20900) * 0.5))); add(t33817, Value((num(get(o_20769, NM(245), SITE(21711))) * h4_20900))); }), Value((num(Y_20899) - (h4_20900 * (1.0 - ({ double t33818 = (0.25 * e_20901); (t33818 * e_20901); })))))}; invoke(t33815, NM(276), SITE(21712), t33816, uint32_t(2)); }); });
(void)({ const Value t33819 = c2_20770; ({ const Value t33820[] = {add(add(X_20898, Value(((e_20901 * w_20902) * 1.2))), Value(w_20902)), Y_20899}; invoke(t33819, NM(276), SITE(21713), t33820, uint32_t(2)); }); });
(void)({ const Value t33821 = c2_20770; invoke(t33821, NM(277), SITE(21714), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// function 79878
Value w2143(const Call& c) { (void)c;   const Value z_21122 = c.fn->held_()[0]; const Value w_21123 = c.fn->held_()[1]; const Value noise4_21095 = c.fn->held_()[2]; const Value sd_21099 = c.fn->held_()[3];  Value X_21125 = c[0]; 
return Value(({ double t34259 = (num(z_21122) - num(w_21123)); (t34259 + (0.16 * num(({ const Value t34258[] = {sd_21099, Value((1746.0 + double(i32(num(z_21122)) | i32(0.0)))), Value((num(X_21125) / 23.0))}; call(noise4_21095, undefined, t34258, uint32_t(3)); })))); }));
}
// strong 79915
double f2152(Value p_21192) { 
return (0.36 + (0.64 * num(p_21192)));
}
// some2 79986
Value f2157(Value f3_21247, bool uniform_21167, Value Q6_21158, Value M7_21159) { 
return (uniform_21167 ? ({ const Value t34439[] = {element(Q6_21158, 0.0)}; call(f3_21247, undefined, t34439, uint32_t(1)); }) : ({ const Value t34440 = Q6_21158; ({ const Value t34441[] = {Value(function(w2158, "", 2, {M7_21159, f3_21247}, 2))}; invoke(t34440, NM(73), SITE(22182), t34441, uint32_t(1)); }); }));
}
// lit8 80179
bool f2215(Value k_21425, Value now4_21422) { 
return (equal(k_21425, now4_21422) || (equal(now4_21422, TX(60)) && !equal(k_21425, TX(57))));
}
// R6 82209
Value f2265(double n3_22343, Value world_22021, Box* i_22321) { Globals& G = *now_; 
return ({ const Value t37281[] = {get(world_22021, NM(492), SITE(23903)), Value((912.0 + n3_22343)), i_22321->v}; call(G.hash_268, undefined, t37281, uint32_t(3)); });
}
// little_ 84770
Value f2438(Value q2_23701, Box* f3_22040, Box* dz_22032, Box* PX_22055, Box* PY_22056, Value world_22021, Box* land2_22037, Box* line10_22116, Box* airy2_22118, Box* tone3_22120, Box* L5_22077, Box* c2_22019, Box* SOFT11_22080, Box* herd_22248, Box* time_22034, Box* here3_22047, Box* dust2_22249, Box* veh_22290, Box* turn8_22036, Box* white2_22071, Box* blinkOn_22250, Box* folk4_22244, Box* looks_22243, Box* RG_22033, Box* v_22029, Box* s2_22042, Box* frost_22110, Box* LEAFS2_22105, Box* stroll2_22245, Value st6_22022, Box* carX_22050, Box* yh_22052, Box* H0_22049, Box* keep4_22131, Box* big4_22124, Box* sunX_22061, Box* view10_22057, Box* along4_22251, Box* inTunnel_22137, Value box11_22020, Box* right2_22054, Box* vel_22028, Box* k_22039, Box* bot_22053, Box* X0_22155, Box* X1_22156, Box* pale2_22115, Box* here__22075, Box* sky3_22058, Box* lamps4_22090, Box* lampK_22087, Box* glare2_22094, Box* thick_22096, Box* win3_22099, Box* hour_22095, Box* dew_22123, Box* doy_22066, Box* sunEl_22059, Box* bare6_22068, Box* autumn2_22067, Box* snow2_22069, Box* ra_22072, Box* rb_22073, Box* rt_22074, Box* now4_22102, Box* own9_22027, Box* len3_22038, Box* water5_22136, Box* seaNow_22145, Box* FARS2_22150, Box* motor_22151, Box* across4_22203, Box* dry6_22111, Box* ground8_22113, Box* rock3_22114, Box* smear_22121, Box* ride6_22288, Box* lives_22240, Box* animal_22246, Box* headlamp_22292, Box* near15_22171, Box* clearOf_22178, Box* kit__22127, Box* WX_22078, Box* note2_22125, Box* rests_22023, Box* gone__22035, Box* snowy7_22109, Box* mo_22026, Box* need3_22085, Box* LIT6_22162, Box* facing_22064, Box* w_22024) { Globals& G = *now_; 
const Value t40628 = q2_23701; needObject(t40628); Value z_23702 = get(t40628, NM(493), SITE(25748)); Value r4_23703 = get(t40628, NM(61), SITE(25749)); Value name_23704 = get(t40628, NM(91), SITE(25750)); double m3_23705 = (num(f3_22040->v) / num(add(z_23702, dz_22032->v))); Value X_23706 = get(q2_23701, NM(103), SITE(25751)); Value at19_23707 = Value(function(w2439, "at19", 1, {Value(reinterpret_cast<uint64_t>(PX_22055), 0), z_23702, Value(reinterpret_cast<uint64_t>(PY_22056), 0), world_22021, Value(reinterpret_cast<uint64_t>(land2_22037), 0), Value(reinterpret_cast<uint64_t>(carX_22050), 0), Value(reinterpret_cast<uint64_t>(s2_22042), 0), Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0), Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0)}, 2)); Value ink2_23708 = ({ const Value t40629[] = {line10_22116->v, Value((0.66 * (1.0 - (f2590(z_23702, st6_22022, here3_22047) * 0.8))))}; call(G.css2_2554, undefined, t40629, uint32_t(2)); }); Value fill_23709 = Value(function(w2440, "fill", 1, {Value(reinterpret_cast<uint64_t>(tone3_22120), 0), z_23702, Value(reinterpret_cast<uint64_t>(L5_22077), 0), Value(reinterpret_cast<uint64_t>(ground8_22113), 0), Value(reinterpret_cast<uint64_t>(airy2_22118), 0), st6_22022, Value(reinterpret_cast<uint64_t>(here3_22047), 0)}, 2)); const Value t40631 = listOf((truthy(({ const bool t40630 = less(z_23702, Value(52.0), 3); !t40630 ? Value(t40630) : element(G.SPAN2_2662, name_23704); })) ? listed({f2571(X_23706, z_23702, carX_22050, s2_22042, f3_22040, dz_22032), Value((f2572(f2414(name_23704, X_23706, z_23702, st6_22022, land2_22037), z_23702, yh_22052, H0_22049, f3_22040, dz_22032) + 1.0))}) : f2439(X_23706, PX_22055, z_23702, PY_22056, world_22021, land2_22037, carX_22050, s2_22042, f3_22040, dz_22032, yh_22052, H0_22049))); Value x_23710 = element(t40631, 0.0); Value y_23711 = element(t40631, 1.0);
(void)({ const Value t40632 = c2_22019->v; invoke(t40632, NM(35), SITE(25752), nullptr, uint32_t(0)); });
Value shade10_23712 = Value(function(w2441, "shade10", 3, {Value(reinterpret_cast<uint64_t>(L5_22077), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22080), 0), Value(reinterpret_cast<uint64_t>(c2_22019), 0), Value(m3_23705)}, 2)); Value put7_23713 = Value(function(w2442, "put7", 4, {Value(reinterpret_cast<uint64_t>(c2_22019), 0), Value(m3_23705), ink2_23708, fill_23709, Value(reinterpret_cast<uint64_t>(tone3_22120), 0), z_23702, Value(reinterpret_cast<uint64_t>(L5_22077), 0), Value(reinterpret_cast<uint64_t>(ground8_22113), 0), Value(reinterpret_cast<uint64_t>(airy2_22118), 0), st6_22022, Value(reinterpret_cast<uint64_t>(here3_22047), 0)}, 2)); Value field5_23714 = Value(function(w2443, "field5", 1, {z_23702, world_22021, Value(reinterpret_cast<uint64_t>(land2_22037), 0)}, 2)); Value own10_23715 = ({ Value t40634; t40634 = ({ const Value t40635 = get(get(world_22021, NM(104), SITE(25753)), NM(1557), SITE(25754)); if (t40635.none()) goto L40633; element(t40635, name_23704); }); L40633: t40634; });
if (truthy(own10_23715)) {
(void)({ const Value t40636[] = {f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127), q2_23701, made(SHAPE(474), {x_23710, y_23711, Value(m3_23705), X_23706, z_23702, r4_23703, at19_23707, ink2_23708, fill_23709, shade10_23712, put7_23713, field5_23714})}; call(own10_23715, undefined, t40636, uint32_t(3)); });
} else {
if (equal(name_23704, TX(2002))) {
{
double n3_23730 = double(i32((4.0 + (num(({ const Value t40637[] = {Value(1.0)}; call(r4_23703, undefined, t40637, uint32_t(1)); })) * 6.0))) | i32(0.0));
{ double j_23731 = 0.0;
for (; (j_23731 < n3_23730); (j_23731 = (j_23731 + 1.0))) {
{
const Value t40641 = listOf(f2439(({ Value t40640 = add(X_23706, Value(((j_23731 - (n3_23730 / 2.0)) * 7.0))); add(t40640, Value((4.0 * num(({ const Value t40639[] = {Value(971.0), Value(j_23731), get(q2_23701, NM(495), SITE(25755))}; call(G.hash_268, undefined, t40639, uint32_t(3)); }))))); }), PX_22055, z_23702, PY_22056, world_22021, land2_22037, carX_22050, s2_22042, f3_22040, dz_22032, yh_22052, H0_22049)); Value x12_23732 = element(t40641, 0.0); Value y12_23733 = element(t40641, 1.0);
bool side8_23734 = less(({ const Value t40642[] = {Value(972.0), Value(j_23731), get(q2_23701, NM(495), SITE(25756))}; call(G.hash_268, undefined, t40642, uint32_t(3)); }), Value(0.45), 0); Value straw3_23735 = ({ Value t40643 = listed({listed({Value(182.0), Value(158.0), Value(98.0)}), listed({Value(170.0), Value(146.0), Value(88.0)})}); element(t40643, double(i32(j_23731) & i32(1.0))); });
(void)f2441(x12_23732, y12_23733, Value((side8_23734 ? 0.75 : 0.7)), L5_22077, SOFT11_22080, c2_22019, m3_23705);
(void)f2442((side8_23734 ? TX(2003) : TX(2004)), x12_23732, y12_23733, straw3_23735, undefined, c2_22019, m3_23705, ink2_23708, fill_23709, tone3_22120, z_23702, L5_22077, ground8_22113, airy2_22118, st6_22022, here3_22047);
}
} }
}
} else {
if (truthy(element(G.HERD_2673, name_23704))) {
(void)f2454(q2_23701, name_23704, undefined, L5_22077, c2_22019, WX_22078, here3_22047, time_22034, s2_22042, v_22029, land2_22037, animal_22246, lampK_22087, glare2_22094, PX_22055, PY_22056, f3_22040, dz_22032, note2_22125, box11_22020, right2_22054, world_22021, tone3_22120, airy2_22118, line10_22116, carX_22050, yh_22052, H0_22049, st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, vel_22028, k_22039, bot_22053, X0_22155, X1_22156, pale2_22115, white2_22071, here__22075, sky3_22058, lamps4_22090, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, across4_22203, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127);
} else {
if (equal(name_23704, TX(180))) {
{
double T7_23736 = 66.0; double u_23737 = Jmod(num(({ double t40645 = (num(time_22034->v) / T7_23736); add(Value(t40645), ({ const Value t40644[] = {Value(1.0)}; call(r4_23703, undefined, t40644, uint32_t(1)); })); })), 2.0); double on14_23738 = ((u_23737 < 1.0) ? u_23737 : (2.0 - u_23737)); double dir_23739 = ((u_23737 < 1.0) ? 1.0 : (-1.0)); double X12_23740 = ((num(X_23706) - 90.0) + (180.0 * on14_23738));
if (less(get(here3_22047->v, NM(754), SITE(25757)), Value(0.3), 0)) {
(void)f2456(Value((X12_23740 - (dir_23739 * 2.5))), field5_23714, z_23702, Value(dir_23739), Value(8.0), Value(34.0), Value(2.4), Value(0.4), Value(2.7), f3_22040, dz_22032, time_22034, c2_22019, PX_22055, PY_22056, tone3_22120, L5_22077, here3_22047, carX_22050, s2_22042, yh_22052, H0_22049, ground8_22113, airy2_22118, st6_22022);
}
(void)f2528(made(SHAPE(475), {(less(({ const Value t40646[] = {Value(3.0)}; call(r4_23703, undefined, t40646, uint32_t(1)); }), Value(0.5), 0) ? TX(179) : TX(180)), (less(({ const Value t40647[] = {Value(3.0)}; call(r4_23703, undefined, t40647, uint32_t(1)); }), Value(0.5), 0) ? TX(181) : TX(2)), Value(X12_23740), Value(dir_23739), Value(2.7), Value(5.0), (less(({ const Value t40648[] = {Value(2.0)}; call(r4_23703, undefined, t40648, uint32_t(1)); }), Value(0.5), 0) ? TX(2005) : TX(2006)), Value((180.0 * on14_23738)), Value(1.0)}), z_23702, field5_23714, undefined, note2_22125, c2_22019, rests_22023, f3_22040, dz_22032, world_22021, tone3_22120, L5_22077, airy2_22118, pale2_22115, time_22034, PX_22055, PY_22056, mo_22026, need3_22085, LIT6_22162, near15_22171, carX_22050, s2_22042, yh_22052, H0_22049, facing_22064, sunX_22061, w_22024, st6_22022, keep4_22131, big4_22124, turn8_22036, view10_22057, along4_22251, inTunnel_22137, box11_22020, right2_22054, land2_22037, v_22029, vel_22028, k_22039, bot_22053, X0_22155, X1_22156, line10_22116, white2_22071, here3_22047, here__22075, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, across4_22203, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, clearOf_22178, kit__22127);
}
} else {
if (equal(name_23704, TX(1821))) {
{
double u_23741 = Jmod(num(({ double t40650 = (num(time_22034->v) / 95.0); add(Value(t40650), ({ const Value t40649[] = {Value(1.0)}; call(r4_23703, undefined, t40649, uint32_t(1)); })); })), 2.0); double dir_23742 = ((u_23741 < 1.0) ? 1.0 : (-1.0)); double X12_23743 = (num(add(X_23706, Value((((u_23741 < 1.0) ? u_23741 : (2.0 - u_23741)) * 640.0)))) - 320.0);
(void)f2456(Value((X12_23743 - (dir_23742 * 2.0))), field5_23714, z_23702, Value(dir_23742), Value(18.0), Value(85.0), Value(9.0), Value(0.42), Value(6.7), f3_22040, dz_22032, time_22034, c2_22019, PX_22055, PY_22056, tone3_22120, L5_22077, here3_22047, carX_22050, s2_22042, yh_22052, H0_22049, ground8_22113, airy2_22118, st6_22022);
(void)f2528(made(SHAPE(476), {TX(1735), Value(X12_23743), Value(dir_23742), Value(6.7), Value(5.2), TX(2007), Value((640.0 * ((u_23741 < 1.0) ? u_23741 : (2.0 - u_23741))))}), z_23702, field5_23714, undefined, note2_22125, c2_22019, rests_22023, f3_22040, dz_22032, world_22021, tone3_22120, L5_22077, airy2_22118, pale2_22115, time_22034, PX_22055, PY_22056, mo_22026, need3_22085, LIT6_22162, near15_22171, carX_22050, s2_22042, yh_22052, H0_22049, facing_22064, sunX_22061, w_22024, st6_22022, keep4_22131, big4_22124, turn8_22036, view10_22057, along4_22251, inTunnel_22137, box11_22020, right2_22054, land2_22037, v_22029, vel_22028, k_22039, bot_22053, X0_22155, X1_22156, line10_22116, white2_22071, here3_22047, here__22075, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, across4_22203, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, clearOf_22178, kit__22127);
}
} else {
if (equal(name_23704, TX(1421))) {
{
double u_23744 = Jmod(num(({ Value t40652 = add(TX(1421), Value(double(i32((num(({ const Value t40651[] = {Value(1.0)}; call(r4_23703, undefined, t40651, uint32_t(1)); })) * 10000.0)) | i32(0.0)))); f2570(t40652, Value((1.2 + (0.35 * num(get(here3_22047->v, NM(600), SITE(25758)))))), gone__22035); })), 340.0); const Value t40653 = listOf(f2439(Value((num(add(X_23706, Value(170.0))) - u_23744)), PX_22055, z_23702, PY_22056, world_22021, land2_22037, carX_22050, s2_22042, f3_22040, dz_22032, yh_22052, H0_22049)); Value x12_23745 = element(t40653, 0.0); Value y12_23746 = element(t40653, 1.0);
if (less(get(here3_22047->v, NM(754), SITE(25759)), Value(0.3), 0)) {
{
double hop2_23747 = (std::fabs(std::sin((u_23744 * 1.1))) * 0.45); double R6_23748 = (0.45 * m3_23705);
(void)f2441(x12_23745, y12_23746, Value((0.42 * (1.0 - (0.5 * hop2_23747)))), L5_22077, SOFT11_22080, c2_22019, m3_23705);
(void)({ const Value t40654 = c2_22019->v; ({ const Value t40655[] = {x12_23745, Value(((num(y12_23746) - (hop2_23747 * m3_23705)) - R6_23748))}; invoke(t40654, NM(187), SITE(25760), t40655, uint32_t(2)); }); });
(void)({ const Value t40656 = c2_22019->v; ({ const Value t40657[] = {Value(((-u_23744) / 0.45))}; invoke(t40656, NM(279), SITE(25761), t40657, uint32_t(1)); }); });
(void)({ Value t40659 = c2_22019->v; ({ const Value t40658 = f2440(listed({Value(176.0), Value(146.0), Value(96.0)}), undefined, tone3_22120, z_23702, L5_22077, ground8_22113, airy2_22118, st6_22022, here3_22047); set(t40659, NM(289), t40658, SITE(25762)); t40658; }); });
(void)({ const double t40660 = 0.8; set(c2_22019->v, NM(290), Value(t40660), SITE(25763)); t40660; });
(void)({ const Value t40661 = c2_22019->v; invoke(t40661, NM(119), SITE(25764), nullptr, uint32_t(0)); });
{ double j_23749 = 0.0;
for (; (j_23749 < 7.0); (j_23749 = (j_23749 + 1.0))) {
{
double a2_23750 = (j_23749 * 0.9);
(void)({ const Value t40663 = c2_22019->v; ({ const Value t40664[] = {Value((std::cos(a2_23750) * R6_23748)), Value((std::sin(a2_23750) * R6_23748))}; invoke(t40663, NM(326), SITE(25765), t40664, uint32_t(2)); }); });
(void)({ const Value t40665 = c2_22019->v; ({ const Value t40666[] = {Value(((std::sin(j_23749) * R6_23748) * 0.7)), Value(((std::cos((j_23749 * 2.0)) * R6_23748) * 0.7)), Value((std::cos((a2_23750 + 2.4)) * R6_23748)), Value((std::sin((a2_23750 + 2.4)) * R6_23748))}; invoke(t40665, NM(327), SITE(25766), t40666, uint32_t(4)); }); });
}
} }
(void)({ const Value t40667 = c2_22019->v; ({ const Value t40668[] = {Value(0.0), Value(0.0), Value((R6_23748 * 0.9)), Value(0.0), Value(G.TAU35_2617)}; invoke(t40667, NM(275), SITE(25767), t40668, uint32_t(5)); }); });
(void)({ const Value t40669 = c2_22019->v; invoke(t40669, NM(291), SITE(25768), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(name_23704, TX(2008))) {
{
(void)f2441(x_23710, y_23711, Value(3.0), L5_22077, SOFT11_22080, c2_22019, m3_23705);
(void)f2442(TX(2008), x_23710, y_23711, listed({Value(120.0), Value(74.0), Value(58.0)}), undefined, c2_22019, m3_23705, ink2_23708, fill_23709, tone3_22120, z_23702, L5_22077, ground8_22113, airy2_22118, st6_22022, here3_22047);
double a2_23751 = (std::sin(({ double t40671 = (num(time_22034->v) * 0.9); (t40671 + (num(({ const Value t40670[] = {Value(1.0)}; call(r4_23703, undefined, t40670, uint32_t(1)); })) * 6.0)); })) * 0.3); double S44_23752 = std::sin(a2_23751); double K2_23753 = std::cos(a2_23751);
(void)({ const Value t40672 = ink2_23708; set(c2_22019->v, NM(289), t40672, SITE(25769)); t40672; });
(void)({ const double t40673 = Jmax(1.2, (0.28 * m3_23705)); set(c2_22019->v, NM(290), Value(t40673), SITE(25770)); t40673; });
(void)({ const Value t40674 = c2_22019->v; invoke(t40674, NM(119), SITE(25771), nullptr, uint32_t(0)); });
(void)({ const Value t40675 = c2_22019->v; ({ Arr* t40676 = array(1); spread(t40676, f2444((-1.9), 0.0, x_23710, K2_23753, S44_23752, m3_23705, y_23711)); const Value t40676r = invoke(t40675, NM(326), SITE(25772), t40676->a, uint32_t(t40676->n)); keep(t40676); t40676r; }); });
(void)({ const Value t40677 = c2_22019->v; ({ Arr* t40678 = array(1); spread(t40678, f2444(2.3, 0.0, x_23710, K2_23753, S44_23752, m3_23705, y_23711)); const Value t40678r = invoke(t40677, NM(276), SITE(25773), t40678->a, uint32_t(t40678->n)); keep(t40678); t40678r; }); });
(void)({ const Value t40679 = c2_22019->v; invoke(t40679, NM(291), SITE(25774), nullptr, uint32_t(0)); });
(void)({ const double t40680 = 1.0; set(c2_22019->v, NM(290), Value(t40680), SITE(25775)); t40680; });
(void)({ Value t40682 = c2_22019->v; ({ const Value t40681 = f2440(listed({Value(120.0), Value(74.0), Value(58.0)}), undefined, tone3_22120, z_23702, L5_22077, ground8_22113, airy2_22118, st6_22022, here3_22047); set(t40682, NM(27), t40681, SITE(25776)); t40681; }); });
(void)({ const Value t40683 = c2_22019->v; invoke(t40683, NM(119), SITE(25777), nullptr, uint32_t(0)); });
(void)({ const Value t40684 = c2_22019->v; ({ Arr* t40685 = array(1); spread(t40685, f2444(2.2, 0.8, x_23710, K2_23753, S44_23752, m3_23705, y_23711)); const Value t40685r = invoke(t40684, NM(326), SITE(25778), t40685->a, uint32_t(t40685->n)); keep(t40685); t40685r; }); });
(void)({ const Value t40686 = c2_22019->v; ({ Arr* t40687 = array(2); spread(t40687, f2444(3.1, 0.0, x_23710, K2_23753, S44_23752, m3_23705, y_23711)); spread(t40687, f2444(2.2, (-1.1), x_23710, K2_23753, S44_23752, m3_23705, y_23711)); const Value t40687r = invoke(t40686, NM(327), SITE(25779), t40687->a, uint32_t(t40687->n)); keep(t40687); t40687r; }); });
(void)({ const Value t40688 = c2_22019->v; invoke(t40688, NM(277), SITE(25780), nullptr, uint32_t(0)); });
(void)({ const Value t40689 = c2_22019->v; invoke(t40689, NM(204), SITE(25781), nullptr, uint32_t(0)); });
(void)({ const Value t40690 = c2_22019->v; invoke(t40690, NM(291), SITE(25782), nullptr, uint32_t(0)); });
Value e_23755 = f2444(2.65, (-0.4), x_23710, K2_23753, S44_23752, m3_23705, y_23711);
(void)({ const Value t40691 = c2_22019->v; invoke(t40691, NM(119), SITE(25783), nullptr, uint32_t(0)); });
(void)({ const Value t40692 = c2_22019->v; ({ const Value t40693[] = {add(x_23710, Value((2.65 * m3_23705))), element(e_23755, 1.0)}; invoke(t40692, NM(326), SITE(25784), t40693, uint32_t(2)); }); });
(void)({ const Value t40694 = c2_22019->v; ({ const Value t40695[] = {add(x_23710, Value((2.65 * m3_23705))), y_23711}; invoke(t40694, NM(276), SITE(25785), t40695, uint32_t(2)); }); });
Value b_23756 = f2444((-1.8), 0.0, x_23710, K2_23753, S44_23752, m3_23705, y_23711);
(void)({ const Value t40696 = c2_22019->v; ({ const Value t40697[] = {element(b_23756, 0.0), element(b_23756, 1.0)}; invoke(t40696, NM(326), SITE(25786), t40697, uint32_t(2)); }); });
(void)({ const Value t40698 = c2_22019->v; ({ const Value t40699[] = {Value((num(x_23710) - (1.65 * m3_23705))), Value((num(y_23711) - (1.5 * m3_23705)))}; invoke(t40698, NM(276), SITE(25787), t40699, uint32_t(2)); }); });
(void)({ const Value t40700 = c2_22019->v; invoke(t40700, NM(291), SITE(25788), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_23704, TX(2009))) {
{
(void)f2442(TX(2009), x_23710, y_23711, listed({Value(120.0), Value(96.0), Value(80.0)}), undefined, c2_22019, m3_23705, ink2_23708, fill_23709, tone3_22120, z_23702, L5_22077, ground8_22113, airy2_22118, st6_22022, here3_22047);
(void)({ const Value t40701 = ink2_23708; set(c2_22019->v, NM(289), t40701, SITE(25789)); t40701; });
(void)({ const double t40702 = 0.8; set(c2_22019->v, NM(290), Value(t40702), SITE(25790)); t40702; });
(void)({ const Value t40703 = c2_22019->v; invoke(t40703, NM(119), SITE(25791), nullptr, uint32_t(0)); });
Value t_23759 = f2570(TX(2010), Value((num(({ const Value t40704[] = {get(here3_22047->v, NM(600), SITE(25792)), Value(1.0), Value(8.0)}; call(G.clamp4_264, undefined, t40704, uint32_t(3)); })) * 0.35)), gone__22035);
{ double j_23760 = 0.0;
for (; (j_23760 < 9.0); (j_23760 = (j_23760 + 1.0))) {
{
Value a2_23761 = add(t_23759, Value((({ double t40706 = j_23760; (t40706 * G.TAU35_2617); }) / 9.0)));
(void)({ const Value t40707 = c2_22019->v; ({ const Value t40708[] = {x_23710, Value((num(y_23711) - (8.2 * m3_23705)))}; invoke(t40707, NM(326), SITE(25793), t40708, uint32_t(2)); }); });
(void)({ const Value t40709 = c2_22019->v; ({ const Value t40710[] = {add(x_23710, Value(((std::cos(num(a2_23761)) * 1.5) * m3_23705))), Value((num(y_23711) - ((8.2 + (std::sin(num(a2_23761)) * 1.7)) * m3_23705)))}; invoke(t40709, NM(276), SITE(25794), t40710, uint32_t(2)); }); });
}
} }
(void)({ const Value t40711 = c2_22019->v; ({ const Value t40712[] = {x_23710, Value((num(y_23711) - (8.2 * m3_23705)))}; invoke(t40711, NM(326), SITE(25795), t40712, uint32_t(2)); }); });
(void)({ const Value t40713 = c2_22019->v; ({ const Value t40714[] = {Value((num(x_23710) - (2.2 * m3_23705))), Value((num(y_23711) - (8.2 * m3_23705)))}; invoke(t40713, NM(276), SITE(25796), t40714, uint32_t(2)); }); });
(void)({ const Value t40715 = c2_22019->v; ({ const Value t40716[] = {Value((num(x_23710) - (2.2 * m3_23705))), Value((num(y_23711) - (8.7 * m3_23705)))}; invoke(t40715, NM(326), SITE(25797), t40716, uint32_t(2)); }); });
(void)({ const Value t40717 = c2_22019->v; ({ const Value t40718[] = {Value((num(x_23710) - (3.0 * m3_23705))), Value((num(y_23711) - (8.9 * m3_23705)))}; invoke(t40717, NM(276), SITE(25798), t40718, uint32_t(2)); }); });
(void)({ const Value t40719 = c2_22019->v; ({ const Value t40720[] = {Value((num(x_23710) - (3.0 * m3_23705))), Value((num(y_23711) - (7.5 * m3_23705)))}; invoke(t40719, NM(276), SITE(25799), t40720, uint32_t(2)); }); });
(void)({ const Value t40721 = c2_22019->v; ({ const Value t40722[] = {Value((num(x_23710) - (2.2 * m3_23705))), Value((num(y_23711) - (7.7 * m3_23705)))}; invoke(t40721, NM(276), SITE(25800), t40722, uint32_t(2)); }); });
(void)({ const Value t40723 = c2_22019->v; invoke(t40723, NM(277), SITE(25801), nullptr, uint32_t(0)); });
(void)({ const Value t40724 = c2_22019->v; invoke(t40724, NM(291), SITE(25802), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_23704, TX(2011))) {
{
Value B15_23762 = ({ const Value t40725 = get(get(world_22021, NM(104), SITE(25803)), NM(1559), SITE(25804)); truthy(t40725) ? t40725 : Value(object()); }); Value l_23763 = ({ const Value t40727 = ({ const Value t40726 = element(B15_23762, get(here3_22047->v, NM(650), SITE(25805))); truthy(t40726) ? t40726 : element(B15_23762, TX(2)); }); truthy(t40727) ? t40727 : listed({TX(2012)}); }); Value t_23764 = element(l_23763, double(i32(({ Value t40729 = ({ const Value t40728[] = {get(world_22021, NM(492), SITE(25806)), get(q2_23701, NM(495), SITE(25807)), Value(5.0)}; call(G.spread_2677, undefined, t40728, uint32_t(3)); }); (num(t40729) * num(lengthOf(l_23763, SITE(25808)))); })) | i32(0.0)));
(void)({ Value t40731 = c2_22019->v; ({ const Value t40730 = f2440(listed({Value(96.0), Value(90.0), Value(82.0)}), undefined, tone3_22120, z_23702, L5_22077, ground8_22113, airy2_22118, st6_22022, here3_22047); set(t40731, NM(27), t40730, SITE(25809)); t40730; }); });
for (Walk t40732(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t40732.next();) { Value u_23765 = t40732.now();
(void)({ const Value t40733 = c2_22019->v; ({ const Value t40734[] = {add(x_23710, Value(((num(u_23765) - 0.13) * m3_23705))), Value((num(y_23711) - (2.5 * m3_23705))), Value((0.26 * m3_23705)), Value((2.55 * m3_23705))}; invoke(t40733, NM(46), SITE(25810), t40734, uint32_t(4)); }); });
}
(void)f2442(TX(2011), x_23710, y_23711, ({ Value t40736 = listed({listed({Value(60.0), Value(84.0), Value(104.0)}), listed({Value(150.0), Value(60.0), Value(44.0)}), listed({Value(58.0), Value(92.0), Value(66.0)}), listed({Value(168.0), Value(132.0), Value(62.0)}), listed({Value(92.0), Value(66.0), Value(104.0)})}); element(t40736, double(i32((num(({ const Value t40735[] = {Value(2.0)}; call(r4_23703, undefined, t40735, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), undefined, c2_22019, m3_23705, ink2_23708, fill_23709, tone3_22120, z_23702, L5_22077, ground8_22113, airy2_22118, st6_22022, here3_22047);
(void)({ Value t40739 = c2_22019->v; ({ const Value t40738 = ({ const Value t40737[] = {Value(Jmin(Jmin(15.0, (2.1 * m3_23705)), ((8.4 * m3_23705) / (num(lengthOf(t_23764, SITE(25811))) * 0.56)))), Value(700.0)}; call(G.F_31, undefined, t40737, uint32_t(2)); }); set(t40739, NM(26), t40738, SITE(25812)); t40738; }); });
(void)({ const Value t40740 = TX(11); set(c2_22019->v, NM(31), t40740, SITE(25813)); t40740; });
(void)({ Value t40743 = c2_22019->v; ({ const Value t40742 = ({ const Value t40741[] = {G.WHITE10_2631, Value((0.5 + (0.4 * num(get(L5_22077->v, NM(576), SITE(25814))))))}; call(G.css2_2554, undefined, t40741, uint32_t(2)); }); set(t40743, NM(27), t40742, SITE(25815)); t40742; }); });
(void)({ const Value t40744 = c2_22019->v; ({ const Value t40745[] = {t_23764, x_23710, Value((num(y_23711) - (3.45 * m3_23705)))}; invoke(t40744, NM(33), SITE(25816), t40745, uint32_t(3)); }); });
(void)({ const Value t40746 = TX(13); set(c2_22019->v, NM(31), t40746, SITE(25817)); t40746; });
}
} else {
if (equal(name_23704, TX(2013))) {
{
Value l_23766 = ({ const Value t40747 = get(get(get(world_22021, NM(104), SITE(25818)), NM(827), SITE(25819)), NM(1516), SITE(25820)); truthy(t40747) ? t40747 : G.PARK_2678; }); Value K_2_23767 = ({ Value t40750 = G.PARKED2_2679; element(t40750, double(i32(({ Value t40749 = ({ const Value t40748[] = {get(world_22021, NM(492), SITE(25821)), get(q2_23701, NM(495), SITE(25822)), Value(6.0)}; call(G.spread_2677, undefined, t40748, uint32_t(3)); }); (num(t40749) * num(lengthOf(G.PARKED2_2679, SITE(25823)))); })) | i32(0.0))); }); Value k2_23768 = (equal(l_23766, G.PARK_2678) ? K_2_23767 : element(element(l_23766, double(i32(({ Value t40752 = ({ const Value t40751[] = {get(world_22021, NM(492), SITE(25824)), get(q2_23701, NM(495), SITE(25825)), Value(6.0)}; call(G.spread_2677, undefined, t40751, uint32_t(3)); }); (num(t40752) * num(lengthOf(l_23766, SITE(25826)))); })) | i32(0.0))), 0.0)); Value len__23769 = get(f852(k2_23768, undefined), NM(85), SITE(25827)); Value P16_23770 = get(get(get(world_22021, NM(104), SITE(25828)), NM(827), SITE(25829)), NM(193), SITE(25830));
(void)({ Value t40769 = made(SHAPE(477), {k2_23768, X_23706, Value((less(({ const Value t40753[] = {Value(1.0)}; call(r4_23703, undefined, t40753, uint32_t(1)); }), Value(0.8), 0) ? 1.0 : (-1.0))), Value(0.0), len__23769, element(P16_23770, double(i32(({ Value t40755 = ({ const Value t40754[] = {Value(2.0)}; call(r4_23703, undefined, t40754, uint32_t(1)); }); (num(t40755) * num(lengthOf(P16_23770, SITE(25831)))); })) | i32(0.0))), Value(0.0), (truthy(({ const bool t40766 = less(({ const Value t40762[] = {Value(7.0)}; call(r4_23703, undefined, t40762, uint32_t(1)); }), Value(0.3), 0); !t40766 ? Value(t40766) : ({ Value t40764; t40764 = ({ const Value t40765 = get(get(get(world_22021, NM(104), SITE(25841)), NM(827), SITE(25842)), NM(1560), SITE(25843)); if (t40765.none()) goto L40763; element(t40765, k2_23768); }); L40763: t40764; }); })) ? element(element(element(element(get(get(get(world_22021, NM(104), SITE(25832)), NM(827), SITE(25833)), NM(1560), SITE(25834)), k2_23768), 0.0), 0.0), 0.0) : ((equal(Value(kindOf(get(get(get(world_22021, NM(104), SITE(25838)), NM(827), SITE(25839)), NM(1560), SITE(25840)))), TX(543)) && less(({ const Value t40761[] = {Value(7.0)}; call(r4_23703, undefined, t40761, uint32_t(1)); }), Value(0.5), 0)) ? ({ Value t40757; t40757 = element(element(({ const Value t40760 = ({ const Value t40758 = get(get(world_22021, NM(104), SITE(25835)), NM(827), SITE(25836)); ({ const Value t40759[] = {k2_23768, made(SHAPE(478), {white2_22071->v})}; invoke(t40758, NM(1560), SITE(25837), t40759, uint32_t(2)); }); }); if (t40760.none()) goto L40756; element(t40760, 0.0); }), 0.0), 0.0); L40756: t40757; }) : null)), Value((({ Value t40768 = get(L5_22077->v, NM(630), SITE(25844)); less(t40768, Value((1.0 - (4.0 * num(({ const Value t40767[] = {Value(13.0)}; call(r4_23703, undefined, t40767, uint32_t(1)); }))))), 0); }) && f2457(Value(1.1), time_22034))), Value(1.0)}); f2528(t40769, z_23702, get(world_22021, NM(42), SITE(25845)), undefined, note2_22125, c2_22019, rests_22023, f3_22040, dz_22032, world_22021, tone3_22120, L5_22077, airy2_22118, pale2_22115, time_22034, PX_22055, PY_22056, mo_22026, need3_22085, LIT6_22162, near15_22171, carX_22050, s2_22042, yh_22052, H0_22049, facing_22064, sunX_22061, w_22024, st6_22022, keep4_22131, big4_22124, turn8_22036, view10_22057, along4_22251, inTunnel_22137, box11_22020, right2_22054, land2_22037, v_22029, vel_22028, k_22039, bot_22053, X0_22155, X1_22156, line10_22116, white2_22071, here3_22047, here__22075, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, across4_22203, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, clearOf_22178, kit__22127); });
double out__23771 = (1.0 - num(({ const Value t40770[] = {get(L5_22077->v, NM(630), SITE(25846)), ({ const Value t40771[] = {Value(12.0)}; call(r4_23703, undefined, t40771, uint32_t(1)); }), Value(0.0), Value((-5.0)), Value(1.2)}; call(G.lampAt_2590, undefined, t40770, uint32_t(5)); })));
if ((less(({ const Value t40772[] = {Value(4.0)}; call(r4_23703, undefined, t40772, uint32_t(1)); }), Value(0.6), 0) && (out__23771 > 0.0))) {
{
(void)({ const double t40773 = out__23771; set(c2_22019->v, NM(30), Value(t40773), SITE(25847)); t40773; });
Value pose4_23772 = ({ Value t40775 = listed({TX(498), TX(500), TX(1075), TX(1074)}); element(t40775, double(i32((num(({ const Value t40774[] = {Value(5.0)}; call(r4_23703, undefined, t40774, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ Value t40780 = ({ Value t40777 = add(add(X_23706, Value((num(len__23769) / 2.0))), Value(1.2)); add(t40777, ({ const Value t40776[] = {Value(6.0)}; call(r4_23703, undefined, t40776, uint32_t(1)); })); }); f2447(t40780, z_23702, ({ Obj* t40778 = object(4); copyInto(t40778, f2445(get(q2_23701, NM(495), SITE(25848)), world_22021, s2_22042, here3_22047)); t40778->put(NM(361), (equal(pose4_23772, TX(498)) ? TX(498) : TX(500))); t40778->put(NM(84), ((equal(pose4_23772, TX(1075)) || equal(pose4_23772, TX(1074))) ? pose4_23772 : ({ 0.0; undefined; }))); t40778->put(NM(370), Value((less(({ const Value t40779[] = {Value(6.0)}; call(r4_23703, undefined, t40779, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t40778}; }), note2_22125, c2_22019, PX_22055, box11_22020, right2_22054, WX_22078, f3_22040, dz_22032, PY_22056, world_22021, land2_22037, tone3_22120, L5_22077, line10_22116, airy2_22118, time_22034, carX_22050, s2_22042, st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, v_22029, vel_22028, k_22039, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, pale2_22115, white2_22071, here3_22047, here__22075, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, across4_22203, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127); });
if (less(({ const Value t40781[] = {Value(8.0)}; call(r4_23703, undefined, t40781, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ double t40784 = ((num(X_23706) - (num(len__23769) / 2.0)) - 1.6); f2447(Value(t40784), z_23702, ({ Obj* t40782 = object(3); copyInto(t40782, f2445(add(get(q2_23701, NM(495), SITE(25849)), Value(7.0)), world_22021, s2_22042, here3_22047)); t40782->put(NM(152), Value((less(({ const Value t40783[] = {Value(9.0)}; call(r4_23703, undefined, t40783, uint32_t(1)); }), Value(0.4), 0) ? 0.66 : 1.0))); t40782->put(NM(370), Value(1.0)); Value{t40782}; }), note2_22125, c2_22019, PX_22055, box11_22020, right2_22054, WX_22078, f3_22040, dz_22032, PY_22056, world_22021, land2_22037, tone3_22120, L5_22077, line10_22116, airy2_22118, time_22034, carX_22050, s2_22042, st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, v_22029, vel_22028, k_22039, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, pale2_22115, white2_22071, here3_22047, here__22075, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, across4_22203, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127); });
}
}
}
}
} else {
if (equal(name_23704, TX(755))) {
{
Value arid_23773 = get(element(RG_22033->v, get(here3_22047->v, NM(650), SITE(25850))), NM(744), SITE(25851)); Value fast_23774 = ({ const Value t40787 = ({ const Value t40786 = get(here3_22047->v, NM(733), SITE(25852)); !truthy(t40786) ? t40786 : Value(({ double t40785 = (num(v_22029->v) * 3.6); (t40785 > (num(get(here3_22047->v, NM(733), SITE(25853))) * 1.12)); })); }); !truthy(t40787) ? t40787 : Value((std::fabs((num(s2_22042->v) - num(X_23706))) < 130.0)); });
(void)({ Value t40791 = ({ Obj* t40788 = object(8); copyInto(t40788, ({ const Value t40789[] = {get(get(land2_22037->v, NM(827), SITE(25854)), NM(790), SITE(25855)), ({ const Value t40790[] = {world_22021, X_23706}; call(G.policeAt_1650, undefined, t40790, uint32_t(2)); })}; call(G.cop_1674, undefined, t40789, uint32_t(2)); })); t40788->put(NM(103), X_23706); t40788->put(NM(370), Value(1.0)); t40788->put(NM(296), Value(0.0)); t40788->put(NM(85), Value(4.7)); t40788->put(NM(374), Value(0.0)); t40788->put(NM(822), fast_23774); t40788->put(NM(442), Value(1.0)); Value{t40788}; }); f2528(t40791, z_23702, get(world_22021, NM(42), SITE(25856)), undefined, note2_22125, c2_22019, rests_22023, f3_22040, dz_22032, world_22021, tone3_22120, L5_22077, airy2_22118, pale2_22115, time_22034, PX_22055, PY_22056, mo_22026, need3_22085, LIT6_22162, near15_22171, carX_22050, s2_22042, yh_22052, H0_22049, facing_22064, sunX_22061, w_22024, st6_22022, keep4_22131, big4_22124, turn8_22036, view10_22057, along4_22251, inTunnel_22137, box11_22020, right2_22054, land2_22037, v_22029, vel_22028, k_22039, bot_22053, X0_22155, X1_22156, line10_22116, white2_22071, here3_22047, here__22075, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, across4_22203, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, clearOf_22178, kit__22127); });
if (truthy(fast_23774)) {
{
Value X__23777 = add(x_23710, Value((0.3 * m3_23705))); Value g_23778 = ({ const Value t40792 = c2_22019->v; ({ const Value t40793[] = {X__23777, Value((num(y_23711) - (1.5 * m3_23705))), Value(0.0), X__23777, Value((num(y_23711) - (1.5 * m3_23705))), Value((5.0 * m3_23705))}; invoke(t40792, NM(44), SITE(25857), t40793, uint32_t(6)); }); });
(void)({ const Value t40794 = g_23778; ({ const Value t40795[] = {Value(0.0), ({ const Value t40796[] = {listed({Value(76.0), Value(141.0), Value(255.0)}), Value(0.4)}; call(G.css2_2554, undefined, t40796, uint32_t(2)); })}; invoke(t40794, NM(45), SITE(25858), t40795, uint32_t(2)); }); });
(void)({ const Value t40797 = g_23778; ({ const Value t40798[] = {Value(1.0), ({ const Value t40799[] = {listed({Value(76.0), Value(141.0), Value(255.0)}), Value(0.0)}; call(G.css2_2554, undefined, t40799, uint32_t(2)); })}; invoke(t40797, NM(45), SITE(25859), t40798, uint32_t(2)); }); });
(void)({ const Value t40800 = g_23778; set(c2_22019->v, NM(27), t40800, SITE(25860)); t40800; });
(void)({ const Value t40801 = c2_22019->v; ({ const Value t40802[] = {Value((num(x_23710) - (5.0 * m3_23705))), Value((num(y_23711) - (7.0 * m3_23705))), Value((11.0 * m3_23705)), Value((8.0 * m3_23705))}; invoke(t40801, NM(46), SITE(25861), t40802, uint32_t(4)); }); });
}
}
Value n3_23775 = (truthy(arid_23773) ? TX(2014) : TX(24)); Value b_23776 = ({ Value t40804 = element(G.SHAPES2_2661, n3_23775); element(t40804, double(i32((num(({ const Value t40803[] = {Value(3.0)}; call(r4_23703, undefined, t40803, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t40805 = c2_22019->v; invoke(t40805, NM(119), SITE(25862), nullptr, uint32_t(0)); });
(void)({ const Value t40806[] = {c2_22019->v, b_23776, Value((num(x_23710) - (2.6 * m3_23705))), add(y_23711, Value(1.5)), Value((2.3 * m3_23705)), Value(1.1)}; call(G.poly_2672, undefined, t40806, uint32_t(6)); });
(void)({ const Value t40807[] = {c2_22019->v, b_23776, Value((num(x_23710) - (0.9 * m3_23705))), add(y_23711, Value(1.5)), Value((1.2 * m3_23705)), Value(1.2)}; call(G.poly_2672, undefined, t40807, uint32_t(6)); });
(void)({ Value t40812 = c2_22019->v; ({ const Value t40811 = ({ const Value t40808[] = {f2588(({ const Value t40809 = L5_22077->v; ({ const Value t40810[] = {element(LEAFS2_22105->v, n3_23775)}; invoke(t40809, NM(193), SITE(25863), t40810, uint32_t(1)); }); }), Value(0.5), snowy7_22109, white2_22071)}; call(G.css2_2554, undefined, t40808, uint32_t(1)); }); set(t40812, NM(27), t40811, SITE(25864)); t40811; }); });
(void)({ const Value t40813 = c2_22019->v; invoke(t40813, NM(204), SITE(25865), nullptr, uint32_t(0)); });
(void)({ Value t40816 = c2_22019->v; ({ const Value t40815 = ({ const Value t40814[] = {line10_22116->v, Value(0.4)}; call(G.css2_2554, undefined, t40814, uint32_t(2)); }); set(t40816, NM(289), t40815, SITE(25866)); t40815; }); });
(void)({ const double t40817 = 0.8; set(c2_22019->v, NM(290), Value(t40817), SITE(25867)); t40817; });
(void)({ const Value t40818 = c2_22019->v; invoke(t40818, NM(291), SITE(25868), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_23704, TX(2015))) {
{
double out__23779 = (1.0 - num(({ const Value t40819[] = {get(L5_22077->v, NM(630), SITE(25869)), ({ const Value t40820[] = {Value(12.0)}; call(r4_23703, undefined, t40820, uint32_t(1)); }), Value(0.0), Value((-5.0)), Value(1.2)}; call(G.lampAt_2590, undefined, t40819, uint32_t(5)); })));
(void)({ const double t40821 = out__23779; set(c2_22019->v, NM(30), Value(t40821), SITE(25870)); t40821; });
if ((out__23779 > 0.0)) {
(void)({ Value t40828 = ({ Obj* t40822 = object(4); copyInto(t40822, f2445(get(q2_23701, NM(495), SITE(25871)), world_22021, s2_22042, here3_22047)); t40822->put(NM(84), ({ Value t40824 = listed({TX(511), TX(1389), TX(1070), ({ 0.0; undefined; })}); element(t40824, double(i32((num(({ const Value t40823[] = {Value(2.0)}; call(r4_23703, undefined, t40823, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t40822->put(NM(297), Value((less(({ const Value t40825[] = {Value(5.0)}; call(r4_23703, undefined, t40825, uint32_t(1)); }), Value(0.4), 0) ? 2.0 : 0.0))); t40822->put(NM(469), TX(1380)); Value{t40822}; }); Value t40829 = (less(({ const Value t40826[] = {Value(3.0)}; call(r4_23703, undefined, t40826, uint32_t(1)); }), Value(0.35), 0) ? TX(966) : null); f2449(q2_23701, Value(60.0), Value(1.3), t40828, t40829, (less(({ const Value t40827[] = {Value(4.0)}; call(r4_23703, undefined, t40827, uint32_t(1)); }), Value(0.5), 0) ? f2445(add(get(q2_23701, NM(495), SITE(25872)), Value(3.0)), world_22021, s2_22042, here3_22047) : null), time_22034, folk4_22244, animal_22246, note2_22125, c2_22019, PX_22055, box11_22020, right2_22054, WX_22078, f3_22040, dz_22032, PY_22056, world_22021, land2_22037, tone3_22120, L5_22077, line10_22116, airy2_22118, carX_22050, s2_22042, st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, v_22029, vel_22028, k_22039, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, pale2_22115, white2_22071, here3_22047, here__22075, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, across4_22203, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, lives_22240, herd_22248, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127); });
}
}
} else {
{
(void)f2441(x_23710, y_23711, Value((equal(name_23704, TX(2017)) ? 2.0 : (equal(name_23704, TX(2016)) ? 2.3 : 0.8))), L5_22077, SOFT11_22080, c2_22019, m3_23705);
(void)f2442(name_23704, x_23710, y_23711, ({ const Value t40830 = element(made(SHAPE(479), {listed({Value(178.0), Value(154.0), Value(92.0)}), listed({Value(140.0), Value(92.0), Value(66.0)}), listed({Value(112.0), Value(88.0), Value(66.0)}), listed({Value(146.0), Value(84.0), Value(56.0)}), listed({Value(186.0), Value(176.0), Value(156.0)}), listed({Value(130.0), Value(100.0), Value(72.0)})}), name_23704); truthy(t40830) ? t40830 : listed({Value(120.0), Value(104.0), Value(84.0)}); }), undefined, c2_22019, m3_23705, ink2_23708, fill_23709, tone3_22120, z_23702, L5_22077, ground8_22113, airy2_22118, st6_22022, here3_22047);
double out__23780 = (1.0 - num(({ const Value t40831[] = {get(L5_22077->v, NM(630), SITE(25873)), ({ const Value t40832[] = {Value(12.0)}; call(r4_23703, undefined, t40832, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_2590, undefined, t40831, uint32_t(5)); })));
if (((equal(name_23704, TX(2018)) && less(({ const Value t40833[] = {Value(1.0)}; call(r4_23703, undefined, t40833, uint32_t(1)); }), Value(0.55), 0)) && (out__23780 > 0.0))) {
(void)({ const double t40834 = out__23780; set(c2_22019->v, NM(30), Value(t40834), SITE(25874)); t40834; });
(void)({ double t40836 = (num(X_23706) - 0.3); f2447(Value(t40836), z_23702, ({ Obj* t40835 = object(2); copyInto(t40835, f2445(get(q2_23701, NM(495), SITE(25875)), world_22021, s2_22042, here3_22047)); t40835->put(NM(361), TX(1320)); Value{t40835}; }), note2_22125, c2_22019, PX_22055, box11_22020, right2_22054, WX_22078, f3_22040, dz_22032, PY_22056, world_22021, land2_22037, tone3_22120, L5_22077, line10_22116, airy2_22118, time_22034, carX_22050, s2_22042, st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, v_22029, vel_22028, k_22039, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, pale2_22115, white2_22071, here3_22047, here__22075, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, across4_22203, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127); });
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
}
(void)({ const Value t40837 = c2_22019->v; invoke(t40837, NM(40), SITE(25876), nullptr, uint32_t(0)); });
return undefined;
}
// far_2 86004
Value f2532(Value q2_24361, Box* L5_22077, Value z_24339, Box* airy2_22118, Value st6_22022, Box* here3_22047) { Globals& G = *now_; 
return ({ const Value t42446[] = {({ const Value t42447[] = {q2_24361, get(L5_22077->v, NM(349), SITE(26884)), Value((0.3 * num(get(L5_22077->v, NM(68), SITE(26885)))))}; call(G.mixc3_2555, undefined, t42447, uint32_t(3)); }), get(L5_22077->v, NM(579), SITE(26886)), Value((less(z_24339, Value(52.0), 1) ? f2590(z_24339, st6_22022, here3_22047) : 0.0))}; call(G.mixc3_2555, undefined, t42446, uint32_t(3)); });
}
// fade 81939
double f2591(Value z_24675, Box* airy2_22118, Box* L5_22077, Value st6_22022, Box* here3_22047) { Globals& G = *now_; 
return ({ double t43106 = (f2590(z_24675, st6_22022, here3_22047) * 0.92); (t43106 + ({ double t43105 = ({ double t43104 = (0.2 * num(get(L5_22077->v, NM(576), SITE(27226)))); (t43104 * num(({ const Value t43103[] = {z_24675, Value(200.0), Value(9000.0)}; call(G.ease_267, undefined, t43103, uint32_t(3)); }))); }); (t43105 * (1.0 - f2590(z_24675, st6_22022, here3_22047))); })); });
}
// function 82546
Value w2637(const Call& c) { (void)c;   const Value st6_22022 = c.fn->held_()[0]; Box* keep4_22131 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big4_22124 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn8_22036 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_22061 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_22057 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along4_22251 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_22137 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box11_22020 = c.fn->held_()[9]; Box* right2_22054 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_22021 = c.fn->held_()[11]; Box* land2_22037 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_22042 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_22029 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_22028 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_22039 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_22055 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_22056 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_22049 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_22052 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_22053 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X0_22155 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X1_22156 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L5_22077 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line10_22116 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_22115 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_22071 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_22047 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here__22075 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_22034 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky3_22058 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps4_22090 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_22087 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare2_22094 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_22096 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_22099 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_22095 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_22123 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_22066 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_22059 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_22068 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_22067 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_22069 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_22072 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_22073 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_22074 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_22033 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_22102 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own9_22027 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len3_22038 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_22136 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_22145 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_22150 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_22151 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_22120 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across4_22203 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_22118 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_22110 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_22111 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground8_22113 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_22114 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_22121 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride6_22288 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_22290 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk4_22244 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_22240 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_22248 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_22246 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_22245 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_22243 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_22249 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_22250 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_22292 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near15_22171 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_22178 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__22127 = reinterpret_cast<Box*>(c.fn->held_()[78].b);  Value b_24852 = c[0]; 
return made(SHAPE(436), {Value((num(get(b_24852, NM(450), SITE(27423))) * 0.985)), Value(function(w2638, "draw", 0, {b_24852, st6_22022, Value(reinterpret_cast<uint64_t>(keep4_22131), 0), Value(reinterpret_cast<uint64_t>(big4_22124), 0), Value(reinterpret_cast<uint64_t>(turn8_22036), 0), Value(reinterpret_cast<uint64_t>(sunX_22061), 0), Value(reinterpret_cast<uint64_t>(view10_22057), 0), Value(reinterpret_cast<uint64_t>(along4_22251), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22137), 0), Value(reinterpret_cast<uint64_t>(c2_22019), 0), box11_22020, Value(reinterpret_cast<uint64_t>(right2_22054), 0), world_22021, Value(reinterpret_cast<uint64_t>(land2_22037), 0), Value(reinterpret_cast<uint64_t>(s2_22042), 0), Value(reinterpret_cast<uint64_t>(v_22029), 0), Value(reinterpret_cast<uint64_t>(vel_22028), 0), Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(k_22039), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0), Value(reinterpret_cast<uint64_t>(PX_22055), 0), Value(reinterpret_cast<uint64_t>(PY_22056), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0), Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(bot_22053), 0), Value(reinterpret_cast<uint64_t>(X0_22155), 0), Value(reinterpret_cast<uint64_t>(X1_22156), 0), Value(reinterpret_cast<uint64_t>(L5_22077), 0), Value(reinterpret_cast<uint64_t>(line10_22116), 0), Value(reinterpret_cast<uint64_t>(pale2_22115), 0), Value(reinterpret_cast<uint64_t>(white2_22071), 0), Value(reinterpret_cast<uint64_t>(here3_22047), 0), Value(reinterpret_cast<uint64_t>(here__22075), 0), Value(reinterpret_cast<uint64_t>(time_22034), 0), Value(reinterpret_cast<uint64_t>(sky3_22058), 0), Value(reinterpret_cast<uint64_t>(lamps4_22090), 0), Value(reinterpret_cast<uint64_t>(lampK_22087), 0), Value(reinterpret_cast<uint64_t>(glare2_22094), 0), Value(reinterpret_cast<uint64_t>(thick_22096), 0), Value(reinterpret_cast<uint64_t>(win3_22099), 0), Value(reinterpret_cast<uint64_t>(hour_22095), 0), Value(reinterpret_cast<uint64_t>(dew_22123), 0), Value(reinterpret_cast<uint64_t>(doy_22066), 0), Value(reinterpret_cast<uint64_t>(sunEl_22059), 0), Value(reinterpret_cast<uint64_t>(bare6_22068), 0), Value(reinterpret_cast<uint64_t>(autumn2_22067), 0), Value(reinterpret_cast<uint64_t>(snow2_22069), 0), Value(reinterpret_cast<uint64_t>(ra_22072), 0), Value(reinterpret_cast<uint64_t>(rb_22073), 0), Value(reinterpret_cast<uint64_t>(rt_22074), 0), Value(reinterpret_cast<uint64_t>(RG_22033), 0), Value(reinterpret_cast<uint64_t>(now4_22102), 0), Value(reinterpret_cast<uint64_t>(own9_22027), 0), Value(reinterpret_cast<uint64_t>(len3_22038), 0), Value(reinterpret_cast<uint64_t>(water5_22136), 0), Value(reinterpret_cast<uint64_t>(seaNow_22145), 0), Value(reinterpret_cast<uint64_t>(FARS2_22150), 0), Value(reinterpret_cast<uint64_t>(motor_22151), 0), Value(reinterpret_cast<uint64_t>(tone3_22120), 0), Value(reinterpret_cast<uint64_t>(across4_22203), 0), Value(reinterpret_cast<uint64_t>(airy2_22118), 0), Value(reinterpret_cast<uint64_t>(frost_22110), 0), Value(reinterpret_cast<uint64_t>(dry6_22111), 0), Value(reinterpret_cast<uint64_t>(ground8_22113), 0), Value(reinterpret_cast<uint64_t>(rock3_22114), 0), Value(reinterpret_cast<uint64_t>(smear_22121), 0), Value(reinterpret_cast<uint64_t>(ride6_22288), 0), Value(reinterpret_cast<uint64_t>(veh_22290), 0), Value(reinterpret_cast<uint64_t>(folk4_22244), 0), Value(reinterpret_cast<uint64_t>(lives_22240), 0), Value(reinterpret_cast<uint64_t>(herd_22248), 0), Value(reinterpret_cast<uint64_t>(animal_22246), 0), Value(reinterpret_cast<uint64_t>(stroll2_22245), 0), Value(reinterpret_cast<uint64_t>(looks_22243), 0), Value(reinterpret_cast<uint64_t>(dust2_22249), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22250), 0), Value(reinterpret_cast<uint64_t>(headlamp_22292), 0), Value(reinterpret_cast<uint64_t>(near15_22171), 0), Value(reinterpret_cast<uint64_t>(clearOf_22178), 0), Value(reinterpret_cast<uint64_t>(kit__22127), 0)}, 2))});
}
// function 86073
Value w2683(const Call& c) { (void)c;   const Value world_22021 = c.fn->held_()[0]; const Value g_25096 = c.fn->held_()[1]; const Value st6_22022 = c.fn->held_()[2]; Box* keep4_22131 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big4_22124 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn8_22036 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_22061 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_22057 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along4_22251 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_22137 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value box11_22020 = c.fn->held_()[11]; Box* right2_22054 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* land2_22037 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22042 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22029 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22028 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22039 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22055 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22056 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22049 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22052 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22053 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22155 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22156 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22077 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22116 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22115 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22071 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22047 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22075 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_22034 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_22058 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_22090 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_22087 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_22094 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_22096 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_22099 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_22095 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_22123 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_22066 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_22059 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_22068 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_22067 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_22069 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_22072 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_22073 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_22074 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_22033 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_22102 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_22027 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_22038 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_22136 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_22145 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_22150 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_22151 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_22120 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across4_22203 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_22118 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_22110 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_22111 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground8_22113 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_22114 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_22121 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_22288 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_22290 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_22244 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_22240 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_22248 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_22246 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_22245 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_22243 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_22249 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_22250 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_22292 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near15_22171 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_22178 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22127 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return ({ Value t43542; t43542 = ({ const Value t43543 = get(world_22021, NM(104), SITE(27491)); const Value t43544 = get(t43543, NM(1498), SITE(27492)); if (t43544.none()) goto L43541; ({ const Value t43545[] = {f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127), g_25096, Value(true)}; call(t43544, t43543, t43545, uint32_t(3)); }); }); L43541: t43542; });
}
// edge7 86583
Value f2702(Value p_25248, Value x_25192, Value w_25194) { Globals& G = *now_; 
return ({ const Value t43930[] = {Value((({ double t43931 = (num(p_25248) - num(x_25192)); Jmin(t43931, (num(add(x_25192, w_25194)) - num(p_25248))); }) / 18.0)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t43930, uint32_t(3)); });
}
// function 86717
Value w2719(const Call& c) { Globals& G = *now_; (void)c;   const Value p_25303 = c.fn->held_()[0]; const double half6_25306 = num(c.fn->held_()[1]); const Value air_25210 = c.fn->held_()[2];  Value m3_25307 = c[0]; Value o_25308 = c[1]; 
return Value(Jmin(num(m3_25307), num(({ const Value t43969[] = {Value(({ double t43971 = ((({ double t43970 = std::fabs((num(element(o_25308, 0.0)) - num(p_25303))); (t43970 - num(element(o_25308, 1.0))); }) - half6_25306) - 5.0); (t43971 / (truthy(air_25210) ? 2.0 : 8.0)); }))}; call(G.clamp4_264, undefined, t43969, uint32_t(1)); }))));
}
// h4 88208
Value f2733(double q2_25409, Value K2_25386, Value o_25390) { Globals& G = *now_; 
return ({ const Value t44238[] = {get(get(K2_25386, NM(500), SITE(28041)), NM(492), SITE(28042)), Value((763.0 + q2_25409)), get(o_25390, NM(495), SITE(28043)), get(o_25390, NM(126), SITE(28044))}; call(G.hash_268, undefined, t44238, uint32_t(4)); });
}
// function 91219
Value w2810(const Call& c) { (void)c;   Box* i_25855 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value chapel_25859 = c.fn->held_()[1]; const Value q2_25860 = c.fn->held_()[2]; const Value world_25837 = c.fn->held_()[3];  Value n3_25863 = c[0]; 
return (equal(i_25855->v, chapel_25859) ? (equal(n3_25863, Value(2.0)) ? Value(0.9) : f2808(n3_25863, world_25837, i_25855)) : (equal(n3_25863, Value(2.0)) ? get(q2_25860, NM(152), SITE(28630)) : (equal(n3_25863, Value(5.0)) ? ({ const Value t45108 = get(q2_25860, NM(1636), SITE(28631)); !t45108.none() ? t45108 : f2808(Value(5.0), world_25837, i_25855); }) : (equal(n3_25863, get(q2_25860, NM(91), SITE(28633))) ? get(q2_25860, NM(81), SITE(28632)) : f2808(n3_25863, world_25837, i_25855)))));
}
// corner2 96769
Value f2930(Value K2_26738, Value P15_26739, double a2_26740, double w_26741, double h4_26742, Value C7_26743, Value D11_26744, Value name_26745, Value s2_26746) { Globals& G = *now_; 
Value L5_26747 = get(K2_26738, NM(207), SITE(29679));
(void)({ const Value t46971 = P15_26739; ({ const Value t46972[] = {Value(a2_26740), Value(0.0), Value(w_26741), Value(h4_26742), listed({Value(120.0), Value(62.0), Value(58.0)})}; invoke(t46971, NM(476), SITE(29680), t46972, uint32_t(5)); }); });
(void)({ const Value t46973 = P15_26739; ({ const Value t46974[] = {listed({listed({Value(a2_26740), Value(0.2)}), listed({Value(a2_26740), Value(3.8)}), listed({Value((a2_26740 + w_26741)), Value(3.8)}), listed({Value((a2_26740 + w_26741)), Value(0.2)})}), ({ const Value t46975 = K2_26738; ({ const Value t46976[] = {({ const Value t46977 = K2_26738; ({ const Value t46978[] = {({ const Value t46979 = L5_26747; ({ const Value t46980[] = {listed({Value(84.0), Value(66.0), Value(60.0)})}; invoke(t46979, NM(193), SITE(29681), t46980, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.85 * num(({ const Value t46981 = L5_26747; ({ const Value t46982[] = {Value(0.35), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t46981, NM(220), SITE(29682), t46982, uint32_t(4)); }); }))))}; invoke(t46977, NM(556), SITE(29683), t46978, uint32_t(3)); }); })}; invoke(t46975, NM(555), SITE(29684), t46976, uint32_t(1)); }); }), Value(false)}; invoke(t46973, NM(562), SITE(29685), t46974, uint32_t(3)); }); });
if (less(get(P15_26739, NM(302), SITE(29686)), Value(4.0), 1)) {
(void)({ const Value t46983[] = {K2_26738, P15_26739, Value(function(w2931, "", 2, {s2_26746, Value(w_26741), Value(a2_26740)}, 2))}; call(G.alive_2608, undefined, t46983, uint32_t(3)); });
}
{ double e_26757 = 0.0;
for (; (e_26757 < 4.0); (e_26757 = (e_26757 + 1.0))) {
{
double y_26758 = (4.4 + ((e_26757 * (h4_26742 - 5.4)) / 4.0));
(void)({ const Value t46985 = P15_26739; ({ const Value t46986[] = {Value((a2_26740 - 0.3)), Value(y_26758), Value((w_26741 + 0.6)), Value(0.5), listed({Value(226.0), Value(196.0), Value(130.0)}), Value(false)}; invoke(t46985, NM(476), SITE(29687), t46986, uint32_t(6)); }); });
(void)({ const Value t46987[] = {K2_26738, P15_26739, Value(a2_26740), Value((y_26758 + 0.25)), Value((a2_26740 + w_26741)), Value((y_26758 + 0.25)), Value(Jround((w_26741 * 1.2))), (truthy(double(i32(e_26757) & i32(1.0))) ? listed({Value(255.0), Value(150.0), Value(90.0)}) : listed({Value(255.0), Value(226.0), Value(150.0)})), Value((less(get(P15_26739, NM(302), SITE(29688)), Value(5.0), 1) ? 1.8 : 1.2)), Value((1.8 + (e_26757 * 0.3)))}; call(G.bulbs_3026, undefined, t46987, uint32_t(10)); });
}
} }
Value l_26748 = ({ const Value t46988[] = {Value(18.0), Value(function(w2932, "", 1, {Value(a2_26740), Value(w_26741), Value(h4_26742)}, 2))}; call(G.ring2_3029, undefined, t46988, uint32_t(2)); });
(void)({ const Value t46989[] = {K2_26738, P15_26739, listed({l_26748}), D11_26744, Value(1.8)}; call(G.tube5_2827, undefined, t46989, uint32_t(5)); });
{
double g_26760 = Jmin(2.6, ((w_26741 / num(lengthOf(name_26745, SITE(29689)))) * 1.5)); double b_26761 = (((num(lengthOf(name_26745, SITE(29690))) * g_26760) * 0.44) + 1.6);
(void)({ const Value t46990 = P15_26739; ({ const Value t46991[] = {Value(((a2_26740 + (w_26741 / 2.0)) - (b_26761 / 2.0))), Value(((h4_26742 * 0.62) - (g_26760 * 0.3))), Value(b_26761), Value((g_26760 * 1.42)), listed({Value(54.0), Value(42.0), Value(54.0)})}; invoke(t46990, NM(476), SITE(29691), t46991, uint32_t(5)); }); });
(void)({ const Value t46992[] = {K2_26738, P15_26739, name_26745, Value((a2_26740 + (w_26741 / 2.0))), Value((h4_26742 * 0.62)), Value(g_26760), C7_26743, ({ const Value t46993[] = {K2_26738, s2_26746}; call(G.flick2_2829, undefined, t46993, uint32_t(2)); })}; call(G.word2_3027, undefined, t46992, uint32_t(8)); });
}
(void)({ const Value t46994[] = {K2_26738, P15_26739, Value(function(w2933, "", 2, {Value(a2_26740), Value(h4_26742), Value(w_26741), C7_26743}, 2))}; call(G.alive_2608, undefined, t46994, uint32_t(3)); });
return undefined;
}
// back 97755
Value w2977(const Call& c) { (void)c;   const double x_26999 = num(c.fn->held_()[0]); const double r4_27000 = num(c.fn->held_()[1]); const Value s2_27001 = c.fn->held_()[2]; const Value P15_26997 = c.fn->held_()[3]; const Value wood5_27002 = c.fn->held_()[4];   
return f2976(0.9, 3.0, x_26999, r4_27000, s2_27001, P15_26997, wood5_27002);
}
// weaver 98521
Value f2990(Value K2_27137, Value P15_27138, Value mat5_27139, double x_27140, double y_27141, double w_27142, double h4_27143, Value s2_27144) { Globals& G = *now_; 
Value l_27145 = Value(array());
{ double i_27146 = 0.0;
for (; (i_27146 <= 14.0); (i_27146 = (i_27146 + 1.0))) {
{
double a2_27147 = (M_PI * (1.0 - (i_27146 / 14.0)));
(void)({ const Value t47888 = l_27145; ({ const Value t47889[] = {listed({Value((x_27140 + ((std::cos(a2_27147) * w_27142) * (0.9 + (0.16 * num(({ const Value t47890[] = {s2_27144, Value(i_27146)}; call(G.hash_268, undefined, t47890, uint32_t(2)); }))))))), Value((y_27141 + ((std::sin(a2_27147) * h4_27143) * (0.88 + (0.2 * num(({ const Value t47891[] = {s2_27144, Value(i_27146), Value(2.0)}; call(G.hash_268, undefined, t47891, uint32_t(3)); })))))))})}; invoke(t47888, NM(2), SITE(30249), t47889, uint32_t(1)); }); });
}
} }
{ double i_27148 = 7.0;
for (; (i_27148 >= 0.0); (i_27148 = (i_27148 - 1.0))) {
(void)({ const Value t47893 = l_27145; ({ const Value t47894[] = {listed({Value(((x_27140 - (w_27142 * 0.9)) + (((1.8 * w_27142) * i_27148) / 7.0))), Value((y_27141 - ((truthy(double(i32(i_27148) & i32(1.0))) ? 0.3 : 0.06) * h4_27143)))})}; invoke(t47893, NM(2), SITE(30250), t47894, uint32_t(1)); }); });
} }
(void)({ const Value t47895 = P15_27138; ({ const Value t47896[] = {l_27145, ({ const Value t47897[] = {listed({Value(188.0), Value(150.0), Value(94.0)})}; call(mat5_27139, undefined, t47897, uint32_t(1)); })}; invoke(t47895, NM(562), SITE(30251), t47896, uint32_t(2)); }); });
if (less(get(P15_27138, NM(302), SITE(30252)), Value(4.0), 1)) {
{
(void)({ const Value t47898 = P15_27138; ({ const Value t47899[] = {({ const Value t47900 = listed({Value((-0.6)), Value((-0.2)), Value(0.25), Value(0.6)}); ({ const Value t47901[] = {Value(function(w2991, "", 1, {Value(x_27140), Value(w_27142), Value(y_27141), Value(h4_27143)}, 2))}; invoke(t47900, NM(16), SITE(30253), t47901, uint32_t(1)); }); }), ({ const Value t47902 = K2_27137; ({ const Value t47903[] = {G.BLACK10_3087, Value(0.2)}; invoke(t47902, NM(555), SITE(30254), t47903, uint32_t(2)); }); }), Value(0.8)}; invoke(t47898, NM(210), SITE(30255), t47899, uint32_t(3)); }); });
{ double e_27150 = 0.0;
for (; (e_27150 < 5.0); (e_27150 = (e_27150 + 1.0))) {
(void)({ const Value t47905 = P15_27138; ({ const Value t47906[] = {Value(((x_27140 - (w_27142 * 0.66)) + ((e_27150 * w_27142) * 0.33))), Value((y_27141 - (0.06 * h4_27143))), Value(0.07), ({ const Value t47907 = K2_27137; ({ const Value t47908[] = {G.BLACK10_3087, Value(0.6)}; invoke(t47907, NM(555), SITE(30256), t47908, uint32_t(2)); }); })}; invoke(t47905, NM(349), SITE(30257), t47906, uint32_t(4)); }); });
} }
}
}
if (less(get(get(K2_27137, NM(207), SITE(30258)), NM(576), SITE(30259)), Value(0.3), 1)) {
{ double j_27151 = 0.0;
for (; (j_27151 < 5.0); (j_27151 = (j_27151 + 1.0))) {
{
double t_27152 = ({ double t47912 = ({ Value t47911 = get(K2_27137, NM(502), SITE(30260)); (num(t47911) * (0.5 + (0.2 * num(({ const Value t47910[] = {s2_27144, Value(j_27151), Value(7.0)}; call(G.hash_268, undefined, t47910, uint32_t(3)); }))))); }); (t47912 + (j_27151 * 3.0)); });
(void)({ Value t47916 = get(K2_27137, NM(186), SITE(30262)); ({ const Value t47915 = ({ const Value t47913 = K2_27137; ({ const Value t47914[] = {G.BLACK10_3087, Value(0.7)}; invoke(t47913, NM(555), SITE(30261), t47914, uint32_t(2)); }); }); set(t47916, NM(27), t47915, SITE(30263)); t47915; }); });
(void)({ const Value t47917 = get(K2_27137, NM(186), SITE(30264)); invoke(t47917, NM(119), SITE(30265), nullptr, uint32_t(0)); });
(void)({ const Value t47918 = get(K2_27137, NM(186), SITE(30266)); ({ const Value t47919[] = {({ const Value t47920 = P15_27138; ({ const Value t47921[] = {Value((x_27140 + (std::cos(t_27152) * ((w_27142 + 0.8) + (j_27151 * 0.3)))))}; invoke(t47920, NM(477), SITE(30267), t47921, uint32_t(1)); }); }), ({ const Value t47922 = P15_27138; ({ const Value t47923[] = {Value(((y_27141 + (0.4 * h4_27143)) + ((std::sin((t_27152 * 1.7)) * h4_27143) * 0.8)))}; invoke(t47922, NM(560), SITE(30268), t47923, uint32_t(1)); }); }), Value(Jmax(0.8, (0.06 * num(get(P15_27138, NM(302), SITE(30269)))))), Value(0.0), Value(G.TAU39_3084)}; invoke(t47918, NM(275), SITE(30270), t47919, uint32_t(5)); }); });
(void)({ const Value t47924 = get(K2_27137, NM(186), SITE(30271)); invoke(t47924, NM(204), SITE(30272), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// bank7 99409
Value f3014(Value X_27269, Value sd_27257, Value world_27255) { Globals& G = *now_; 
double bend4_27270 = (34.0 * num(({ const Value t48253[] = {sd_27257, Value(615.0), Value((num(X_27269) / 1500.0))}; call(G.noise_269, undefined, t48253, uint32_t(3)); }))); Value on14_27271 = ({ const Value t48254[] = {({ const Value t48255 = world_27255; ({ const Value t48256[] = {X_27269, Value(function(w3015, "", 1, {}, 2))}; invoke(t48255, NM(267), SITE(30464), t48256, uint32_t(2)); }); }), Value(0.86), Value(1.0)}; call(G.ease_267, undefined, t48254, uint32_t(3)); }); double a2_27272 = (84.0 + (bend4_27270 * 0.4));
return listed({Value(a2_27272), ({ const Value t48257[] = {Value(a2_27272), Value((330.0 + (bend4_27270 * 2.4))), on14_27271}; call(G.mix3_265, undefined, t48257, uint32_t(3)); })});
}
// y 99465
Value f3020(double k_27318, Value V5_27315, double M7_27312) { 
return element(V5_27315, (k_27318 + (2.0 * M7_27312)));
}
// function 100422
Value w3063(const Call& c) { (void)c;   const Value w_27644 = c.fn->held_()[0];  Value __27678 = c[0]; Value e_27679 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(add(w_27644, Value(0.8))) * num(e_27679)) / 17.0))), Value(2.72)}), listed({Value(((num(w_27644) * num(e_27679)) / 17.0)), Value(3.28)})});
}
// dome3 103365
Value f3157(double y02_28490, double y12_28491, double k_28492, Value col_28493, Value P15_28469, double a2_28470, double w_28481, Value h4_28471, bool fine2_28476) { Globals& G = *now_; 
return ({ const Value t50800 = P15_28469; ({ const Value t50801[] = {listed({listed({Value((a2_28470 - (w_28481 * k_28492))), Value((num(h4_28471) * y02_28490))}), listed({Value((a2_28470 - ((w_28481 * k_28492) * 0.96))), Value((num(h4_28471) * num(({ const Value t50802[] = {Value(y02_28490), Value(y12_28491), Value(0.5)}; call(G.mix3_265, undefined, t50802, uint32_t(3)); })))), Value((a2_28470 - ((w_28481 * k_28492) * 0.34))), Value((num(h4_28471) * num(({ const Value t50803[] = {Value(y02_28490), Value(y12_28491), Value(0.82)}; call(G.mix3_265, undefined, t50803, uint32_t(3)); }))))}), listed({Value((a2_28470 - (w_28481 * 0.035))), Value((num(h4_28471) * y12_28491))}), listed({Value((a2_28470 + (w_28481 * 0.035))), Value((num(h4_28471) * y12_28491))}), listed({Value((a2_28470 + ((w_28481 * k_28492) * 0.34))), Value((num(h4_28471) * num(({ const Value t50804[] = {Value(y02_28490), Value(y12_28491), Value(0.82)}; call(G.mix3_265, undefined, t50804, uint32_t(3)); }))))}), listed({Value((a2_28470 + ((w_28481 * k_28492) * 0.96))), Value((num(h4_28471) * num(({ const Value t50805[] = {Value(y02_28490), Value(y12_28491), Value(0.5)}; call(G.mix3_265, undefined, t50805, uint32_t(3)); })))), Value((a2_28470 + (w_28481 * k_28492))), Value((num(h4_28471) * y02_28490))})}), col_28493, Value(fine2_28476)}; invoke(t50800, NM(747), SITE(31974), t50801, uint32_t(3)); }); });
}
// dress4 111200
Value f3289(Value K2_29770, Value o_29771, Value z_29772, Value H7_29773) { Globals& G = *now_; 
if ((f2759(K2_29770, o_29771, z_29772, H7_29773) || !truthy(({ const Value t53452 = G.DRESSED2_3468; ({ const Value t53453[] = {get(o_29771, NM(152), SITE(33465))}; invoke(t53452, NM(84), SITE(33466), t53453, uint32_t(1)); }); })))) {
return undefined;
}
const Value t53454 = K2_29770; needObject(t53454); Value L5_29774 = get(t53454, NM(207), SITE(33467)); double id_29775 = std::fabs(num(({ const Value t53455 = get(o_29771, NM(80), SITE(33468)); truthy(t53455) ? t53455 : Value(0.0); })));
if (equal(get(o_29771, NM(152), SITE(33469)), TX(2242))) {
(void)f3290(1.0, Value(function(w3293, "", 3, {Value(id_29775)}, 2)), K2_29770, o_29771, z_29772, H7_29773);
} else {
if (equal(get(o_29771, NM(152), SITE(33470)), TX(2243))) {
(void)f3290(1.0, Value(function(w3294, "", 3, {}, 2)), K2_29770, o_29771, z_29772, H7_29773);
} else {
(void)f3290(0.0, Value(function(w3295, "", 3, {o_29771, Value(id_29775), L5_29774, z_29772, K2_29770}, 2)), K2_29770, o_29771, z_29772, H7_29773);
}
}
return undefined;
}
Value w3289(const Call& c) { (void)c;  return Value(f3289(c[0], c[1], c[2], c[3])); }
// H7 111801
double f3329(double X_30095, Value sd_30083, Value F6_30082, Value n3_30065) { Globals& G = *now_; 
Value q2_30096 = f3328(X_30095, sd_30083, n3_30065, F6_30082);
return (less(q2_30096, Value(0.56), 0) ? (3.1 + (0.5 * num(({ const Value t54128[] = {sd_30083, Value(1767.0), Value(std::floor((X_30095 / num(F6_30082))))}; call(G.hash_268, undefined, t54128, uint32_t(3)); })))) : (less(q2_30096, Value(0.74), 0) ? 0.5 : 0.0));
}
// kiosk 116643
Value w3408(const Call& c) { (void)c;   const Value U2_30717 = c.fn->held_()[0]; const double X_30719 = num(c.fn->held_()[1]); const double z_30720 = num(c.fn->held_()[2]); const Value kiosk2_30723 = c.fn->held_()[3];  Value k_30755 = c[0]; 
return ({ const Value t55747 = U2_30717; ({ const Value t55748[] = {TX(2298), Value(X_30719), Value(z_30720), Value(3.0), Value(3.0), k_30755, kiosk2_30723}; invoke(t55747, NM(1143), SITE(34760), t55748, uint32_t(7)); }); });
}
// function 117479
Value w3507(const Call& c) { (void)c;   const Value K2_31317 = c.fn->held_()[0]; const Value Q6_31318 = c.fn->held_()[1]; const Value U2_31319 = c.fn->held_()[2]; const double X_31327 = num(c.fn->held_()[3]); const Value r4_31326 = c.fn->held_()[4];   
return f3516(K2_31317, Q6_31318, U2_31319, Value(X_31327), ({ const Value t57093[] = {Value(3.0)}; call(r4_31326, undefined, t57093, uint32_t(1)); }));
}
// redtower 122912
Value f3809(Value K2_33649, double X_33650, double D11_33651) { Globals& G = *now_; if (missing(D11_33651)) D11_33651 = 820.0; 
const Value t62137 = K2_33649; needObject(t62137); Value L5_33652 = get(t62137, NM(207), SITE(38724)); Value mixc18_33653 = get(t62137, NM(556), SITE(38725)); Value css12_33654 = get(t62137, NM(555), SITE(38726)); Value tone3_33655 = get(t62137, NM(372), SITE(38727)); Value c2_33656 = get(t62137, NM(186), SITE(38728)); double m3_33657 = ({ Value t62138 = get(K2_33649, NM(116), SITE(38729)); (num(t62138) / num(add(Value(D11_33651), get(K2_33649, NM(587), SITE(38730))))); }); Value x_33658 = ({ const Value t62139 = K2_33649; ({ const Value t62140[] = {Value(X_33650), Value(D11_33651)}; invoke(t62139, NM(592), SITE(38731), t62140, uint32_t(2)); }); });
if ((less(x_33658, Value((num(get(get(K2_33649, NM(476), SITE(38732)), NM(7), SITE(38733))) - (70.0 * m3_33657))), 0) || less(x_33658, add(get(K2_33649, NM(595), SITE(38734)), Value((70.0 * m3_33657))), 1))) {
return undefined;
}
Value P15_33659 = ({ const Value t62141[] = {K2_33649, x_33658, ({ const Value t62142 = K2_33649; ({ const Value t62143[] = {Value((num(({ const Value t62144 = get(K2_33649, NM(500), SITE(38735)); ({ const Value t62145[] = {Value(X_33650)}; invoke(t62144, NM(42), SITE(38736), t62145, uint32_t(1)); }); })) - 4.0)), Value(D11_33651)}; invoke(t62142, NM(593), SITE(38737), t62143, uint32_t(2)); }); }), Value(m3_33657), TX(308)}; call(G.pen6_3895, undefined, t62141, uint32_t(5)); }); Value n3_33660 = ({ const Value t62146[] = {K2_33649}; call(G.eve3_3904, undefined, t62146, uint32_t(1)); }); Value o_33661 = ({ const Value t62147[] = {({ const Value t62148[] = {({ const Value t62149[] = {({ const Value t62150[] = {Value(D11_33651), ({ const Value t62151 = L5_33652; ({ const Value t62152[] = {listed({Value(226.0), Value(82.0), Value(44.0)})}; invoke(t62151, NM(193), SITE(38738), t62152, uint32_t(1)); }); })}; call(tone3_33655, undefined, t62150, uint32_t(2)); }), get(L5_33652, NM(104), SITE(38739)), Value((0.3 * (1.0 - num(get(L5_33652, NM(576), SITE(38740))))))}; call(mixc18_33653, undefined, t62149, uint32_t(3)); }), listed({Value(255.0), Value(150.0), Value(66.0)}), Value((0.86 * num(n3_33660)))}; call(mixc18_33653, undefined, t62148, uint32_t(3)); })}; call(css12_33654, undefined, t62147, uint32_t(1)); }); Value w_33662 = ({ const Value t62153[] = {({ const Value t62154[] = {({ const Value t62155[] = {({ const Value t62156[] = {Value(D11_33651), ({ const Value t62157 = L5_33652; ({ const Value t62158[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t62157, NM(193), SITE(38741), t62158, uint32_t(1)); }); })}; call(tone3_33655, undefined, t62156, uint32_t(2)); }), get(L5_33652, NM(104), SITE(38742)), Value((0.3 * (1.0 - num(get(L5_33652, NM(576), SITE(38743))))))}; call(mixc18_33653, undefined, t62155, uint32_t(3)); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(n3_33660)))}; call(mixc18_33653, undefined, t62154, uint32_t(3)); })}; call(css12_33654, undefined, t62153, uint32_t(1)); });
if (less(n3_33660, Value(0.05), 1)) {
(void)({ const Value t62159[] = {K2_33649, x_33658, ({ const Value t62160 = P15_33659; ({ const Value t62161[] = {Value(150.0)}; invoke(t62160, NM(560), SITE(38744), t62161, uint32_t(1)); }); }), Value((190.0 * m3_33657)), listed({Value(255.0), Value(140.0), Value(70.0)}), Value((0.3 * num(n3_33660)))}; call(G.glow3_3175, undefined, t62159, uint32_t(6)); });
}
double lw_33664 = Jmax(1.0, (2.6 * m3_33657));
(void)f3811(0.0, 145.0, o_33661, (lw_33664 * 1.7), lw_33664, P15_33659);
Value X1_33666 = Value(array());
{ double h4_33674 = 0.0; double i_33675 = 0.0;
for (; (h4_33674 < 250.0); (i_33675 = (i_33675 + 1.0))) {
{
double s2_33676 = ((h4_33674 < 145.0) ? Jmax(9.0, (num(f3810(h4_33674)) * 0.75)) : 9.0); double q2_33677 = Jmin(250.0, (h4_33674 + s2_33676));
(void)({ const Value t62163 = X1_33666; ({ const Value t62164[] = {listed({listed({Value((-num(f3810(h4_33674)))), Value(h4_33674)}), listed({f3810(q2_33677), Value(q2_33677)})}), listed({listed({f3810(h4_33674), Value(h4_33674)}), listed({Value((-num(f3810(q2_33677)))), Value(q2_33677)})}), listed({listed({Value((-num(f3810(q2_33677)))), Value(q2_33677)}), listed({f3810(q2_33677), Value(q2_33677)})})}; invoke(t62163, NM(2), SITE(38745), t62164, uint32_t(3)); }); });
(void)(h4_33674 = q2_33677);
}
} }
(void)({ const Value t62165 = P15_33659; ({ const Value t62166[] = {X1_33666, o_33661, Value(Jmax(0.55, (lw_33664 * 0.42)))}; invoke(t62165, NM(210), SITE(38746), t62166, uint32_t(3)); }); });
(void)({ const Value t62167 = P15_33659; ({ const Value t62168[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-24.0)), Value(26.0), Value(0.0), Value(30.0)}), listed({Value(24.0), Value(26.0), Value(30.0), Value(0.0)})}), null, o_33661}; invoke(t62167, NM(747), SITE(38747), t62168, uint32_t(3)); }); });
(void)f3811(145.0, 170.0, o_33661, (lw_33664 * 1.4), lw_33664, P15_33659);
(void)f3811(170.0, 198.0, w_33662, (lw_33664 * 1.4), lw_33664, P15_33659);
(void)f3811(198.0, 226.0, o_33661, (lw_33664 * 1.3), lw_33664, P15_33659);
(void)f3811(226.0, 250.0, w_33662, (lw_33664 * 1.2), lw_33664, P15_33659);
(void)({ const Value t62169 = P15_33659; ({ const Value t62170[] = {listed({listed({Value((-1.9)), Value(250.0)}), listed({Value((-0.7)), Value(333.0)}), listed({Value(0.7), Value(333.0)}), listed({Value(1.9), Value(250.0)})}), o_33661, Value(false)}; invoke(t62169, NM(562), SITE(38748), t62170, uint32_t(3)); }); });
(void)({ const Value t62171 = P15_33659; ({ const Value t62172[] = {Value((-1.6)), Value(268.0), Value(3.2), Value(14.0), w_33662, Value(false)}; invoke(t62171, NM(476), SITE(38749), t62172, uint32_t(6)); }); });
(void)({ const Value t62173 = P15_33659; ({ const Value t62174[] = {Value((-1.2)), Value(296.0), Value(2.4), Value(14.0), w_33662, Value(false)}; invoke(t62173, NM(476), SITE(38750), t62174, uint32_t(6)); }); });
(void)({ const Value t62175 = P15_33659; ({ const Value t62176[] = {Value((-13.0)), Value(142.0), Value(26.0), Value(11.0), w_33662, Value(false)}; invoke(t62175, NM(476), SITE(38751), t62176, uint32_t(6)); }); });
(void)({ const Value t62177 = P15_33659; ({ const Value t62178[] = {Value((-13.0)), Value(145.0), Value(26.0), Value(3.4), ({ const Value t62179[] = {({ const Value t62180[] = {({ const Value t62181[] = {({ const Value t62182 = L5_33652; ({ const Value t62183[] = {listed({Value(70.0), Value(84.0), Value(96.0)})}; invoke(t62182, NM(193), SITE(38752), t62183, uint32_t(1)); }); }), get(L5_33652, NM(579), SITE(38753)), Value(0.3)}; call(mixc18_33653, undefined, t62181, uint32_t(3)); }), listed({Value(255.0), Value(224.0), Value(160.0)}), n3_33660}; call(mixc18_33653, undefined, t62180, uint32_t(3)); })}; call(css12_33654, undefined, t62179, uint32_t(1)); }), Value(false)}; invoke(t62177, NM(476), SITE(38754), t62178, uint32_t(6)); }); });
(void)({ const Value t62184 = P15_33659; ({ const Value t62185[] = {Value((-5.4)), Value(246.0), Value(10.8), Value(7.0), w_33662, Value(false)}; invoke(t62184, NM(476), SITE(38755), t62185, uint32_t(6)); }); });
if (less(n3_33660, Value(0.05), 1)) {
{
(void)({ const Value t62187 = ({ const Value t62186[] = {G.RED17_3888, n3_33660}; call(css12_33654, undefined, t62186, uint32_t(2)); }); set(c2_33656, NM(27), t62187, SITE(38756)); t62187; });
(void)({ const Value t62188 = c2_33656; ({ const Value t62189[] = {Value((num(x_33658) - 1.0)), Value((num(({ const Value t62190 = P15_33659; ({ const Value t62191[] = {Value(334.0)}; invoke(t62190, NM(560), SITE(38757), t62191, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t62188, NM(46), SITE(38758), t62189, uint32_t(4)); }); });
}
}
return undefined;
}
// function 123372
Value w3856(const Call& c) { (void)c;     Value v_33980 = c[0]; 
return Value((num(v_33980) * 0.94));
}
// villa_ 123382
Value f3858(Value K2_33983, Value P15_33984, Value a2_33985, Value w_33986, Value s2_33987, Value X_33988) { Globals& G = *now_; 
const Value t63093 = K2_33983; needObject(t63093); Value L5_33989 = get(t63093, NM(207), SITE(39111)); Value f3_33990 = ({ const Value t63094[] = {K2_33983}; call(G.near6_3171, undefined, t63094, uint32_t(1)); }); double b_33992 = (num(w_33986) * 0.62); Value ti_33993 = ({ Value t63095 = listed({listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(208.0), Value(204.0), Value(194.0)}), listed({Value(196.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(224.0), Value(216.0)})}); element(t63095, double(i32((num(f3859(1.0, s2_33987)) * 4.0)) | i32(0.0))); }); Value tile2_33994 = ({ const Value t63096[] = {({ Value t63097 = listed({listed({Value(72.0), Value(92.0), Value(124.0)}), listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(122.0), Value(78.0), Value(62.0)}), listed({Value(84.0), Value(104.0), Value(98.0)})}); element(t63097, double(i32((num(f3859(2.0, s2_33987)) * 4.0)) | i32(0.0))); })}; call(f3_33990, undefined, t63096, uint32_t(1)); }); Value x_33995 = ({ Value t63099 = add(a2_33985, Value(0.5)); add(t63099, Value(({ double t63098 = ((num(w_33986) - b_33992) - 1.0); (t63098 * (less(f3859(3.0, s2_33987), Value(0.5), 0) ? 1.0 : 0.0)); }))); }); double y_33996 = 2.9;
(void)({ const Value t63100[] = {K2_33983, P15_33984, X_33988, x_33995, Value(b_33992), Value(5.7), Value(G.FZ_3957), Value(8.0), ({ const Value t63101[] = {({ const Value t63102 = ti_33993; ({ const Value t63103[] = {Value(function(w3860, "", 1, {}, 2))}; invoke(t63102, NM(16), SITE(39112), t63103, uint32_t(1)); }); })}; call(f3_33990, undefined, t63101, uint32_t(1)); })}; call(G.flank2_3965, undefined, t63100, uint32_t(9)); });
(void)({ const Value t63104 = P15_33984; ({ const Value t63105[] = {x_33995, Value(0.0), Value(b_33992), Value(5.7), ({ const Value t63106[] = {ti_33993}; call(f3_33990, undefined, t63106, uint32_t(1)); })}; invoke(t63104, NM(476), SITE(39113), t63105, uint32_t(5)); }); });
(void)({ const Value t63107 = P15_33984; ({ const Value t63108[] = {Value((num(x_33995) - 0.6)), Value((y_33996 - 0.1)), Value((b_33992 + 1.2)), Value(0.2), ({ const Value t63109[] = {({ const Value t63110 = ti_33993; ({ const Value t63111[] = {Value(function(w3861, "", 1, {}, 2))}; invoke(t63110, NM(16), SITE(39114), t63111, uint32_t(1)); }); })}; call(f3_33990, undefined, t63109, uint32_t(1)); })}; invoke(t63107, NM(476), SITE(39115), t63108, uint32_t(5)); }); });
(void)({ const Value t63112 = P15_33984; ({ const Value t63113[] = {listed({listed({Value((num(x_33995) - 0.8)), Value(y_33996)}), listed({Value((num(x_33995) - 0.1)), Value((y_33996 + 0.7))}), listed({add(add(x_33995, Value(b_33992)), Value(0.1)), Value((y_33996 + 0.7))}), listed({add(add(x_33995, Value(b_33992)), Value(0.8)), Value(y_33996)})}), tile2_33994}; invoke(t63112, NM(562), SITE(39116), t63113, uint32_t(2)); }); });
(void)({ const Value t63114[] = {K2_33983, P15_33984, add(x_33995, Value(0.5)), Value(0.2), Value((b_33992 - 1.0)), Value(2.7), Value(3.0), Value(1.0), s2_33987, made(SHAPE(615), {Value(0.7), Value(0.7), Value(0.4)})}; call(G.panes4_3911, undefined, t63114, uint32_t(10)); });
(void)({ const Value t63115[] = {K2_33983, P15_33984, add(x_33995, Value(0.5)), Value(3.4), Value((b_33992 - 1.0)), Value(2.3), Value(3.0), Value(1.0), add(s2_33987, Value(1.0)), made(SHAPE(615), {Value(0.7), Value(0.62), Value(0.3)})}; call(G.panes4_3911, undefined, t63115, uint32_t(10)); });
(void)({ const Value t63116 = P15_33984; ({ const Value t63117[] = {add(x_33995, Value((b_33992 * 0.3))), Value((y_33996 + 0.7)), Value((b_33992 * 0.6)), Value(0.8), ({ const Value t63118[] = {listed({Value(232.0), Value(230.0), Value(224.0)})}; call(f3_33990, undefined, t63118, uint32_t(1)); })}; invoke(t63116, NM(476), SITE(39117), t63117, uint32_t(5)); }); });
if (((less(get(get(K2_33983, NM(501), SITE(39118)), NM(489), SITE(39119)), Value(0.05), 0) && less(get(L5_33989, NM(576), SITE(39120)), Value(0.4), 1)) && less(f3859(4.0, s2_33987), Value(0.6), 0))) {
{
(void)({ const Value t63119 = P15_33984; ({ const Value t63120[] = {add(x_33995, Value((b_33992 * 0.36))), Value((y_33996 + 0.8)), Value(1.4), Value(1.0), ({ const Value t63121[] = {listed({Value(236.0), Value(220.0), Value(216.0)})}; call(f3_33990, undefined, t63121, uint32_t(1)); }), Value(false)}; invoke(t63119, NM(476), SITE(39121), t63120, uint32_t(6)); }); });
(void)({ const Value t63122 = P15_33984; ({ const Value t63123[] = {add(add(x_33995, Value((b_33992 * 0.36))), Value(1.6)), Value((y_33996 + 0.8)), Value(1.4), Value(1.0), ({ const Value t63124[] = {listed({Value(206.0), Value(216.0), Value(230.0)})}; call(f3_33990, undefined, t63124, uint32_t(1)); }), Value(false)}; invoke(t63122, NM(476), SITE(39122), t63123, uint32_t(6)); }); });
}
}
(void)({ const Value t63125[] = {K2_33983, P15_33984, add(x_33995, Value((b_33992 / 2.0))), Value(b_33992), Value(5.6), Value(2.1), tile2_33994, made(SHAPE(621), {(less(f3859(5.0, s2_33987), Value(0.6), 0) ? TX(607) : TX(603)), Value(0.8), Value(0.5)})}; call(G.roof4_3913, undefined, t63125, uint32_t(8)); });
Value cx_33997 = (less(f3859(3.0, s2_33987), Value(0.5), 0) ? add(a2_33985, Value(((num(w_33986) - b_33992) / 2.0))) : add(({ Value t63126 = add(a2_33985, Value(b_33992)); add(t63126, Value(((num(w_33986) - b_33992) / 2.0))); }), Value(0.3)));
if (less(f3859(6.0, s2_33987), Value(0.6), 0)) {
{
(void)({ const Value t63127 = K2_33983; ({ const Value t63128[] = {made(SHAPE(562), {(less(f3859(7.0, s2_33987), Value(0.5), 0) ? TX(2437) : TX(2438)), s2_33987, add(X_33988, cx_33997), Value((less(f3859(8.0, s2_33987), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.4), ({ Value t63129 = get(get(get(get(K2_33983, NM(500), SITE(39123)), NM(104), SITE(39124)), NM(827), SITE(39125)), NM(193), SITE(39126)); element(t63129, double(i32((num(f3859(9.0, s2_33987)) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_3957 - 0.4)), Value(function(w3862, "", 1, {K2_33983}, 2))}; invoke(t63127, NM(1596), SITE(39127), t63128, uint32_t(3)); }); });
(void)({ const Value t63130 = P15_33984; ({ const Value t63131[] = {listed({listed({listed({Value((num(cx_33997) - 1.7)), Value(0.0)}), listed({Value((num(cx_33997) - 1.7)), Value(2.3)}), listed({add(cx_33997, Value(1.9)), Value(2.5)})})}), ({ const Value t63132[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(f3_33990, undefined, t63132, uint32_t(1)); }), Value(1.6)}; invoke(t63130, NM(210), SITE(39128), t63131, uint32_t(3)); }); });
}
} else {
(void)({ const Value t63133[] = {K2_33983, P15_33984, cx_33997, Value(4.6), TX(2439), ({ const Value t63134[] = {s2_33987, Value(6.0)}; call(G.mod2_3958, undefined, t63134, uint32_t(2)); })}; call(G.grow2_3945, undefined, t63133, uint32_t(6)); });
}
Value l_33998 = ({ const Value t63135[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(f3_33990, undefined, t63135, uint32_t(1)); });
(void)({ const Value t63136 = P15_33984; ({ const Value t63137[] = {Value((num(a2_33985) - 0.2)), Value(0.0), Value((num(w_33986) * 0.4)), Value(1.2), l_33998}; invoke(t63136, NM(476), SITE(39129), t63137, uint32_t(5)); }); });
(void)({ const Value t63138 = P15_33984; ({ const Value t63139[] = {listed({listed({listed({Value((num(a2_33985) - 0.2)), Value(0.4)}), listed({Value(({ double t63140 = (num(a2_33985) - 0.2); (t63140 + (num(w_33986) * 0.4)); })), Value(0.4)})}), listed({listed({Value((num(a2_33985) - 0.2)), Value(0.8)}), listed({Value(({ double t63141 = (num(a2_33985) - 0.2); (t63141 + (num(w_33986) * 0.4)); })), Value(0.8)})})}), ({ const Value t63142[] = {K2_33983, Value(0.16)}; call(G.shade9_3912, undefined, t63142, uint32_t(2)); }), Value(0.6)}; invoke(t63138, NM(210), SITE(39130), t63139, uint32_t(3)); }); });
{ double e_34003 = 0.0;
for (; (e_34003 < 3.0); (e_34003 = (e_34003 + 1.0))) {
(void)({ const Value t63144 = P15_33984; ({ const Value t63145[] = {({ const Value t63146[] = {Value(({ double t63147 = (num(s2_33987) * 5.0); (t63147 + e_34003); })), ({ Value t63148 = add(a2_33985, Value(0.5)); add(t63148, Value((e_34003 * 1.3))); }), Value(1.5), Value(0.8), Value(0.6), Value(9.0), Value(0.3)}; call(G.blob2_3187, undefined, t63146, uint32_t(7)); }), ({ const Value t63149[] = {listed({Value(86.0), Value(104.0), Value(65.0)})}; call(f3_33990, undefined, t63149, uint32_t(1)); }), Value(false)}; invoke(t63144, NM(562), SITE(39131), t63145, uint32_t(3)); }); });
} }
return undefined;
}
Value w3858(const Call& c) { (void)c;  return Value(f3858(c[0], c[1], c[2], c[3], c[4], c[5])); }
// posthouse 124032
Value f3930(Value K2_34457, Value P15_34458, double a2_34459, double w_34460, double s2_34461, Value X_34462) { Globals& G = *now_; 
Value f3_34463 = ({ const Value t64244[] = {K2_34457}; call(G.near6_3171, undefined, t64244, uint32_t(1)); }); Value wood5_34465 = ({ const Value t64245[] = {({ Value t64246 = listed({listed({Value(88.0), Value(68.0), Value(54.0)}), listed({Value(72.0), Value(58.0), Value(50.0)}), listed({Value(106.0), Value(80.0), Value(60.0)})}); element(t64246, double(i32((num(f3931(1.0, s2_34461)) * 3.0)) | i32(0.0))); })}; call(f3_34463, undefined, t64245, uint32_t(1)); }); Value t_34466 = ({ const Value t64247[] = {K2_34457}; call(G.hourOf_3893, undefined, t64247, uint32_t(1)); }); bool open11_34467 = (less(t_34466, Value(7.5), 1) && less(t_34466, Value(20.0), 0)); double y12_34468 = 2.75; double y2_34469 = 5.3;
(void)({ const Value t64248 = P15_34458; ({ const Value t64249[] = {Value((a2_34459 + 0.3)), Value(0.0), Value((w_34460 - 0.6)), Value(y12_34468), ({ const Value t64250[] = {listed({Value(120.0), Value(94.0), Value(72.0)})}; call(f3_34463, undefined, t64250, uint32_t(1)); })}; invoke(t64248, NM(476), SITE(39722), t64249, uint32_t(5)); }); });
(void)({ const Value t64251[] = {K2_34457, P15_34458, Value((a2_34459 + 0.5)), Value(0.3), Value((w_34460 * 0.4)), Value(2.05), wood5_34465, Value(s2_34461)}; call(G.lattice2_4005, undefined, t64251, uint32_t(8)); });
if ((open11_34467 && less(f3931(2.0, s2_34461), Value(0.7), 0))) {
{
(void)({ const Value t64252 = P15_34458; ({ const Value t64253[] = {Value((a2_34459 + (w_34460 * 0.5))), Value(0.1), Value((w_34460 * 0.4)), Value(2.2), ({ const Value t64254 = K2_34457; ({ const Value t64255[] = {({ const Value t64256 = K2_34457; ({ const Value t64257[] = {({ const Value t64258 = get(K2_34457, NM(207), SITE(39723)); ({ const Value t64259[] = {listed({Value(72.0), Value(56.0), Value(46.0)})}; invoke(t64258, NM(193), SITE(39724), t64259, uint32_t(1)); }); }), G.WARM25_3885, Value(((0.8 * num(({ const Value t64260[] = {K2_34457}; call(G.eve3_3904, undefined, t64260, uint32_t(1)); }))) + 0.1))}; invoke(t64256, NM(556), SITE(39725), t64257, uint32_t(3)); }); })}; invoke(t64254, NM(555), SITE(39726), t64255, uint32_t(1)); }); })}; invoke(t64252, NM(476), SITE(39727), t64253, uint32_t(5)); }); });
{ double e_34472 = 0.0;
for (; (e_34472 < 4.0); (e_34472 = (e_34472 + 1.0))) {
(void)({ const Value t64262 = P15_34458; ({ const Value t64263[] = {Value(((a2_34459 + (w_34460 * 0.52)) + ((e_34472 * w_34460) * 0.09))), Value(0.1), Value((w_34460 * 0.075)), Value((0.7 + (0.2 * num(({ const Value t64264[] = {Value(s2_34461), Value(e_34472)}; call(G.hash_268, undefined, t64264, uint32_t(2)); }))))), ({ const Value t64265[] = {({ Value t64266 = listed({listed({Value(190.0), Value(150.0), Value(100.0)}), listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(90.0), Value(110.0), Value(90.0)}), listed({Value(214.0), Value(200.0), Value(170.0)})}); element(t64266, e_34472); })}; call(f3_34463, undefined, t64265, uint32_t(1)); }), Value(false)}; invoke(t64262, NM(476), SITE(39728), t64263, uint32_t(6)); }); });
} }
(void)({ const Value t64267[] = {K2_34457, P15_34458, Value((a2_34459 + (w_34460 * 0.5))), Value(2.4), Value((w_34460 * 0.4)), Value(0.7), ({ Value t64268 = listed({listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(126.0), Value(54.0), Value(44.0)}), listed({Value(70.0), Value(60.0), Value(54.0)})}); element(t64268, double(i32((num(f3931(3.0, s2_34461)) * 3.0)) | i32(0.0))); }), ({ const Value t64269[] = {listed({TX(2403), TX(2460), TX(2459), TX(2461), TX(2462), TX(2463)}), Value(s2_34461)}; call(G.turnOf2_3956, undefined, t64269, uint32_t(2)); })}; call(G.noren_3918, undefined, t64267, uint32_t(8)); });
}
} else {
(void)({ const Value t64270[] = {K2_34457, P15_34458, Value((a2_34459 + (w_34460 * 0.5))), Value(0.3), Value((w_34460 * 0.4)), Value(2.05), Value(5.0), Value(s2_34461), wood5_34465}; call(G.shoji_4004, undefined, t64270, uint32_t(9)); });
}
(void)({ const Value t64271 = P15_34458; ({ const Value t64272[] = {Value((a2_34459 - 0.1)), Value(y12_34468), Value((w_34460 + 0.2)), Value((y2_34469 - y12_34468)), ({ const Value t64273[] = {listed({Value(110.0), Value(86.0), Value(66.0)})}; call(f3_34463, undefined, t64273, uint32_t(1)); })}; invoke(t64271, NM(476), SITE(39729), t64272, uint32_t(5)); }); });
(void)({ const Value t64274 = P15_34458; ({ const Value t64275[] = {Value((a2_34459 - 0.2)), Value((y12_34468 - 0.1)), Value((w_34460 + 0.4)), Value(0.24), wood5_34465}; invoke(t64274, NM(476), SITE(39730), t64275, uint32_t(5)); }); });
(void)({ const Value t64276[] = {K2_34457, P15_34458, Value((a2_34459 + 0.2)), Value((y12_34468 + 0.5)), Value((w_34460 - 0.4)), Value(1.35), wood5_34465, Value((s2_34461 + 3.0)), Value(0.22)}; call(G.lattice2_4005, undefined, t64276, uint32_t(9)); });
(void)({ const Value t64277 = P15_34458; ({ const Value t64278[] = {listed({listed({listed({Value((a2_34459 - 0.15)), Value((y12_34468 + 0.55))}), listed({Value(((a2_34459 + w_34460) + 0.15)), Value((y12_34468 + 0.55))})})}), wood5_34465, Value(1.6)}; invoke(t64277, NM(210), SITE(39731), t64278, uint32_t(3)); }); });
Value top3_34470 = ({ const Value t64279[] = {({ const Value t64280 = K2_34457; ({ const Value t64281[] = {listed({Value(116.0), Value(104.0), Value(92.0)}), listed({Value(88.0), Value(94.0), Value(98.0)}), Value((less(f3931(5.0, s2_34461), Value(0.5), 0) ? 0.0 : 1.0))}; invoke(t64280, NM(556), SITE(39732), t64281, uint32_t(3)); }); })}; call(f3_34463, undefined, t64279, uint32_t(1)); });
(void)({ const Value t64282[] = {K2_34457, P15_34458, Value((a2_34459 + (w_34460 / 2.0))), Value(w_34460), Value(y2_34469), Value(1.8), top3_34470, made(SHAPE(633), {TX(603), Value(0.7), Value(0.5), Value(false)})}; call(G.roof4_3913, undefined, t64282, uint32_t(8)); });
if ((less(f3931(5.0, s2_34461), Value(0.5), 0) && less(get(P15_34458, NM(302), SITE(39733)), Value(4.0), 1))) {
{ double e_34473 = 0.0;
for (; (e_34473 < 10.0); (e_34473 = (e_34473 + 1.0))) {
(void)({ const Value t64284 = P15_34458; ({ const Value t64285[] = {({ const Value t64286[] = {Value((s2_34461 + e_34473)), Value((a2_34459 + (w_34460 * (0.06 + (0.098 * e_34473))))), Value(((y2_34469 + 0.45) + (0.62 * double(i32(e_34473) & i32(1.0))))), Value(0.17), Value(0.12), Value(7.0), Value(0.3)}; call(G.blob2_3187, undefined, t64286, uint32_t(7)); }), ({ const Value t64287[] = {listed({Value(152.0), Value(148.0), Value(140.0)})}; call(f3_34463, undefined, t64287, uint32_t(1)); }), Value(false)}; invoke(t64284, NM(562), SITE(39734), t64285, uint32_t(3)); }); });
} }
}
if (less(f3931(6.0, s2_34461), Value(0.8), 0)) {
{
(void)({ const Value t64288 = P15_34458; ({ const Value t64289[] = {Value((a2_34459 + (w_34460 * 0.46))), Value(1.4), Value(0.28), Value(0.95), ({ const Value t64290 = K2_34457; ({ const Value t64291[] = {({ const Value t64292 = K2_34457; ({ const Value t64293[] = {({ const Value t64294 = get(K2_34457, NM(207), SITE(39735)); ({ const Value t64295[] = {listed({Value(236.0), Value(230.0), Value(210.0)})}; invoke(t64294, NM(193), SITE(39736), t64295, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(140.0)}), ({ const Value t64296[] = {K2_34457}; call(G.eve3_3904, undefined, t64296, uint32_t(1)); })}; invoke(t64292, NM(556), SITE(39737), t64293, uint32_t(3)); }); })}; invoke(t64290, NM(555), SITE(39738), t64291, uint32_t(1)); }); })}; invoke(t64288, NM(476), SITE(39739), t64289, uint32_t(5)); }); });
(void)({ const Value t64297[] = {K2_34457, P15_34458, ({ const Value t64298[] = {listed({TX(2464), TX(2460), TX(2465)}), f3931(7.0, s2_34461)}; call(G.pickOf3_3959, undefined, t64298, uint32_t(2)); }), Value(((a2_34459 + (w_34460 * 0.46)) + 0.14)), Value(2.28), Value(0.22), ({ const Value t64299 = K2_34457; ({ const Value t64300[] = {listed({Value(40.0), Value(34.0), Value(30.0)})}; invoke(t64299, NM(555), SITE(39740), t64300, uint32_t(1)); }); })}; call(G.down2_3903, undefined, t64297, uint32_t(7)); });
if (less(({ const Value t64301[] = {K2_34457}; call(G.eve3_3904, undefined, t64301, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t64302[] = {K2_34457, ({ const Value t64303 = P15_34458; ({ const Value t64304[] = {Value((a2_34459 + (w_34460 * 0.48)))}; invoke(t64303, NM(477), SITE(39741), t64304, uint32_t(1)); }); }), ({ const Value t64305 = P15_34458; ({ const Value t64306[] = {Value(1.9)}; invoke(t64305, NM(560), SITE(39742), t64306, uint32_t(1)); }); }), Value((2.4 * num(get(P15_34458, NM(302), SITE(39743))))), G.WARM25_3885, Value((0.45 * num(({ const Value t64307[] = {K2_34457}; call(G.eve3_3904, undefined, t64307, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t64302, uint32_t(6)); });
}
}
}
if (less(f3931(8.0, s2_34461), Value(0.3), 0)) {
{
(void)({ const Value t64308 = P15_34458; ({ const Value t64309[] = {Value((a2_34459 + (w_34460 * 0.1))), Value(0.0), Value(1.3), Value(0.4), ({ const Value t64310[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_34463, undefined, t64310, uint32_t(1)); })}; invoke(t64308, NM(476), SITE(39744), t64309, uint32_t(5)); }); });
{ double e_34474 = 0.0;
for (; (e_34474 < 4.0); (e_34474 = (e_34474 + 1.0))) {
(void)({ const Value t64312 = P15_34458; ({ const Value t64313[] = {({ const Value t64314[] = {Value(((s2_34461 * 3.0) + e_34474)), Value((((a2_34459 + (w_34460 * 0.1)) + 0.2) + (e_34474 * 0.3))), Value(0.62), Value(0.24), Value(0.26), Value(8.0), Value(0.3)}; call(G.blob2_3187, undefined, t64314, uint32_t(7)); }), ({ const Value t64315[] = {(truthy(double(i32(e_34474) & i32(1.0))) ? listed({Value(105.0), Value(123.0), Value(79.0)}) : listed({Value(206.0), Value(130.0), Value(160.0)}))}; call(f3_34463, undefined, t64315, uint32_t(1)); }), Value(false)}; invoke(t64312, NM(562), SITE(39745), t64313, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// function 129111
Value w4039(const Call& c) { (void)c;   const Value w_35421 = c.fn->held_()[0]; const double S03_35418 = num(c.fn->held_()[1]); const Value len3_35419 = c.fn->held_()[2];  Value u_35424 = c[0]; 
return Value(less(({ const Value t66814 = w_35421; ({ const Value t66815[] = {Value((S03_35418 + (num(u_35424) * num(len3_35419)))), Value(function(w4040, "", 1, {}, 2))}; invoke(t66814, NM(267), SITE(40957), t66815, uint32_t(2)); }); }), Value(0.1), 1));
}
// function 129815
Value w4157(const Call& c) { (void)c;   const Value o_36113 = c.fn->held_()[0]; const Value F6_36122 = c.fn->held_()[1];  Value e_36181 = c[0]; 
return listed({get(e_36181, NM(493), SITE(41896)), Value(({ Value t68053 = ({ const Value t68051 = o_36113; ({ const Value t68052[] = {e_36181}; invoke(t68051, NM(7), SITE(41897), t68052, uint32_t(1)); }); }); (num(t68053) / num(get(F6_36122, NM(855), SITE(41898)))); }))});
}
// card 130183
Value f4226(Value out10_36666, Value all6_36667, Value st6_36668, Value p_36669, Value side8_36670, Value o_36671, Value X_36672, Value h4_36673, double hx7_36674, double hd_36675, Value name_36676, Value high4_36677, Value sunk_36678, Value r4_36679, double i_36680, Value look7_36681, Value cross6_36682, Value fill_36683, Value shade10_36684) { Globals& G = *now_; if (missing(cross6_36682)) cross6_36682 = Value(0.0); if (missing(fill_36683)) fill_36683 = Value(false); if (missing(shade10_36684)) shade10_36684 = Value(false); 
Value c2_36685 = ({ const Value t68809 = st6_36668; ({ const Value t68810[] = {name_36676, Value(std::floor((num(({ const Value t68811[] = {Value(6.0)}; call(r4_36679, undefined, t68811, uint32_t(1)); })) * 4.0))), Value(double(i32(i_36680) & i32(1.0))), look7_36681}; invoke(t68809, NM(574), SITE(42451), t68810, uint32_t(4)); }); });
if (!truthy(c2_36685)) {
return undefined;
}
double half6_36686 = ({ double t68812 = (num(high4_36677) * 0.5); (t68812 / num(get(c2_36685, NM(111), SITE(42452)))); }); Value lb_36687 = ({ const Value t68813[] = {p_36669, Value((num(side8_36670) * num(o_36671)))}; call(G.lay3_4147, undefined, t68813, uint32_t(2)); }); Value x_36688 = ({ Value t68814 = get(p_36669, NM(7), SITE(42453)); add(t68814, element(lb_36687, 0.0)); }); Value zq_36689 = ({ Value t68815 = get(p_36669, NM(493), SITE(42454)); add(t68815, element(lb_36687, 1.0)); }); double y02_36690 = ({ double t68818 = (({ double t68817 = (num(h4_36673) - num(get(out10_36666, NM(8), SITE(42455)))); (t68817 - ({ double t68816 = (num(high4_36677) * 0.06); (t68816 / num(get(c2_36685, NM(111), SITE(42456)))); })); }) - 0.15); (t68818 - (num(sunk_36678) * num(high4_36677))); }); double y12_36691 = (y02_36690 + (num(high4_36677) / num(get(c2_36685, NM(111), SITE(42457))))); bool f3_36692 = less(({ const Value t68819[] = {Value(7.0)}; call(r4_36679, undefined, t68819, uint32_t(1)); }), Value(0.5), 0); Value U2_36693 = ({ Value t68820 = get(c2_36685, NM(125), SITE(42458)); add(t68820, Value((truthy(fill_36683) ? 2.0 : 0.0))); }); Value u0_36694 = add(U2_36693, Value((f3_36692 ? 0.001 : 0.124))); Value u1_36695 = add(U2_36693, Value((f3_36692 ? 0.124 : 0.001))); Value v0_36696 = add(get(c2_36685, NM(296), SITE(42459)), Value(0.124)); Value v1_36697 = add(get(c2_36685, NM(296), SITE(42460)), Value(0.001)); double ec_36698 = ({ double t68823 = ({ Value t68821 = get(p_36669, NM(186), SITE(42461)); (num(t68821) * G.COS_4224); }); (t68823 - ({ double t68822 = (num(side8_36670) * num(get(p_36669, NM(126), SITE(42462)))); (t68822 * G.SIN_4225); })); }); double en_36699 = ({ double t68826 = ({ Value t68824 = get(p_36669, NM(126), SITE(42463)); (num(t68824) * G.COS_4224); }); (t68826 + ({ double t68825 = (num(side8_36670) * num(get(p_36669, NM(186), SITE(42464)))); (t68825 * G.SIN_4225); })); }); double tl_36700 = ({ const double t68827 = Jhypot(hx7_36674, hd_36675); truthy(t68827) ? t68827 : 1.0; }); double kc_36701 = (({ double t68828 = ((num(side8_36670) * num(get(p_36669, NM(186), SITE(42465)))) * hx7_36674); (t68828 - (num(get(p_36669, NM(126), SITE(42466))) * hd_36675)); }) / tl_36700); double kn_36702 = (({ double t68829 = ((num(side8_36670) * num(get(p_36669, NM(126), SITE(42467)))) * hx7_36674); (t68829 + (num(get(p_36669, NM(186), SITE(42468))) * hd_36675)); }) / tl_36700); double ks_36703 = ((((kc_36701 * ec_36698) + (kn_36702 * en_36699)) < 0.0) ? (-0.8) : 0.8); double kl_36704 = ({ const double t68830 = Jhypot((ec_36698 + (ks_36703 * kc_36701)), (en_36699 + (ks_36703 * kn_36702))); truthy(t68830) ? t68830 : 1.0; }); double tc__36705 = ((ec_36698 + (ks_36703 * kc_36701)) / kl_36704); double tn__36706 = ((en_36699 + (ks_36703 * kn_36702)) / kl_36704); double tc_36707 = (truthy(cross6_36682) ? (-tn__36706) : tc__36705); double tn_36708 = (truthy(cross6_36682) ? tc__36705 : tn__36706); Value A3_36709 = listed({Value((num(x_36688) - (tc_36707 * half6_36686))), Value(y02_36690), Value((num(zq_36689) - (tn_36708 * half6_36686)))}); Value B14_36710 = listed({add(x_36688, Value((tc_36707 * half6_36686))), Value(y02_36690), add(zq_36689, Value((tn_36708 * half6_36686)))});
(void)({ const Value t68832 = add(({ const Value t68831 = get(out10_36666, NM(1806), SITE(42469)); truthy(t68831) ? t68831 : Value(0.0); }), Value(1.0)); set(out10_36666, NM(1806), t68832, SITE(42470)); t68832; });
(void)({ const Value t68833 = all6_36667; ({ const Value t68834[] = {listed({X_36672, ({ Arr* t68835 = array(24); spread(t68835, A3_36709); t68835->push(u0_36694); t68835->push(v0_36696); spread(t68835, B14_36710); t68835->push(u1_36695); t68835->push(v0_36696); t68835->push(element(B14_36710, 0.0)); t68835->push(Value(y12_36691)); t68835->push(element(B14_36710, 2.0)); t68835->push(u1_36695); t68835->push(v1_36697); spread(t68835, A3_36709); t68835->push(u0_36694); t68835->push(v0_36696); t68835->push(element(B14_36710, 0.0)); t68835->push(Value(y12_36691)); t68835->push(element(B14_36710, 2.0)); t68835->push(u1_36695); t68835->push(v1_36697); t68835->push(element(A3_36709, 0.0)); t68835->push(Value(y12_36691)); t68835->push(element(A3_36709, 2.0)); t68835->push(u0_36694); t68835->push(v1_36697); Value{t68835}; }), fill_36683})}; invoke(t68833, NM(2), SITE(42471), t68834, uint32_t(1)); }); });
if (truthy(shade10_36684)) {
{
double gx_36711 = (({ double t68836 = ((num(side8_36670) * num(get(p_36669, NM(186), SITE(42472)))) * hd_36675); (t68836 + (num(get(p_36669, NM(126), SITE(42473))) * hx7_36674)); }) / 3.0); double gz_36712 = (({ double t68837 = ((num(side8_36670) * num(get(p_36669, NM(126), SITE(42474)))) * hd_36675); (t68837 - (num(get(p_36669, NM(186), SITE(42475))) * hx7_36674)); }) / 3.0); Value V5_36713 = ({ const Value t68839 = out10_36666; Value t68838 = get(t68839, NM(1813), SITE(42476)); if (!truthy(t68838)) { t68838 = Value(array()); set(t68839, NM(1813), t68838, SITE(42477)); } t68838; });
for (Walk t68840(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t68840.next();) { const Value t68841 = listOf(t68840.now()); Value m3_36714 = element(t68841, 0.0); Value t_36715 = element(t68841, 1.0);
(void)({ const Value t68842 = V5_36713; ({ const Value t68843[] = {x_36688, Value((num(h4_36673) - num(get(out10_36666, NM(8), SITE(42478))))), zq_36689, Value((less(m3_36714, Value(0.0), 0) ? (num(u0_36694) - (num(U2_36693) - num(get(c2_36685, NM(125), SITE(42479))))) : (num(u1_36695) - (num(U2_36693) - num(get(c2_36685, NM(125), SITE(42480))))))), (truthy(t_36715) ? v1_36697 : v0_36696), Value((num(m3_36714) * half6_36686)), Value(({ double t68844 = (num(t_36715) * num(high4_36677)); (t68844 / num(get(c2_36685, NM(111), SITE(42481)))); })), Value(gx_36711), Value(gz_36712)}; invoke(t68842, NM(2), SITE(42482), t68843, uint32_t(9)); }); });
}
}
}
return undefined;
}
// slab4 131950
Value f4379(double x02_37854, Value x12_37855, double y_37856, double h4_37857, Value col_37858, double e0_37859, double e1_37860, Value at19_37764, Value sc_37751, Value L5_37752) { Globals& G = *now_; if (missing(e0_37859)) e0_37859 = (-0.75); if (missing(e1_37860)) e1_37860 = 0.35; 
(void)({ Value t70742 = ({ const Value t70738[] = {Value(x02_37854), Value(y_37856), Value(e0_37859)}; call(at19_37764, undefined, t70738, uint32_t(3)); }); Value t70743 = ({ const Value t70739[] = {x12_37855, Value(y_37856), Value(e0_37859)}; call(at19_37764, undefined, t70739, uint32_t(3)); }); Value t70744 = ({ const Value t70740[] = {x12_37855, Value((y_37856 + h4_37857)), Value(e0_37859)}; call(at19_37764, undefined, t70740, uint32_t(3)); }); f4373(t70742, t70743, t70744, ({ const Value t70741[] = {Value(x02_37854), Value((y_37856 + h4_37857)), Value(e0_37859)}; call(at19_37764, undefined, t70741, uint32_t(3)); }), col_37858, L5_37752); });
(void)({ Value t70752 = ({ const Value t70745[] = {Value(x02_37854), Value((y_37856 + h4_37857)), Value(e0_37859)}; call(at19_37764, undefined, t70745, uint32_t(3)); }); Value t70753 = ({ const Value t70746[] = {x12_37855, Value((y_37856 + h4_37857)), Value(e0_37859)}; call(at19_37764, undefined, t70746, uint32_t(3)); }); Value t70754 = ({ const Value t70747[] = {x12_37855, Value((y_37856 + h4_37857)), Value(e1_37860)}; call(at19_37764, undefined, t70747, uint32_t(3)); }); Value t70755 = ({ const Value t70748[] = {Value(x02_37854), Value((y_37856 + h4_37857)), Value(e1_37860)}; call(at19_37764, undefined, t70748, uint32_t(3)); }); f4373(t70752, t70753, t70754, t70755, ({ const Value t70749 = sc_37751; ({ const Value t70750[] = {({ const Value t70751[] = {col_37858, Value(1.06)}; call(G.dim8_4340, undefined, t70751, uint32_t(2)); })}; invoke(t70749, NM(584), SITE(43655), t70750, uint32_t(1)); }); }), L5_37752); });
(void)({ Value t70761 = ({ const Value t70756[] = {Value(x02_37854), Value(y_37856), Value(e0_37859)}; call(at19_37764, undefined, t70756, uint32_t(3)); }); Value t70762 = ({ const Value t70757[] = {x12_37855, Value(y_37856), Value(e0_37859)}; call(at19_37764, undefined, t70757, uint32_t(3)); }); Value t70763 = ({ const Value t70758[] = {x12_37855, Value(y_37856), Value(e1_37860)}; call(at19_37764, undefined, t70758, uint32_t(3)); }); Value t70764 = ({ const Value t70759[] = {Value(x02_37854), Value(y_37856), Value(e1_37860)}; call(at19_37764, undefined, t70759, uint32_t(3)); }); f4373(t70761, t70762, t70763, t70764, ({ const Value t70760[] = {col_37858, Value(0.55)}; call(G.dim8_4340, undefined, t70760, uint32_t(2)); }), L5_37752); });
(void)({ Value t70770 = ({ const Value t70765[] = {Value(x02_37854), Value(y_37856), Value(e1_37860)}; call(at19_37764, undefined, t70765, uint32_t(3)); }); Value t70771 = ({ const Value t70766[] = {Value(x02_37854), Value(y_37856), Value(e0_37859)}; call(at19_37764, undefined, t70766, uint32_t(3)); }); Value t70772 = ({ const Value t70767[] = {Value(x02_37854), Value((y_37856 + h4_37857)), Value(e0_37859)}; call(at19_37764, undefined, t70767, uint32_t(3)); }); Value t70773 = ({ const Value t70768[] = {Value(x02_37854), Value((y_37856 + h4_37857)), Value(e1_37860)}; call(at19_37764, undefined, t70768, uint32_t(3)); }); f4373(t70770, t70771, t70772, t70773, ({ const Value t70769[] = {col_37858, Value(0.82)}; call(G.dim8_4340, undefined, t70769, uint32_t(2)); }), L5_37752); });
(void)({ Value t70779 = ({ const Value t70774[] = {x12_37855, Value(y_37856), Value(e0_37859)}; call(at19_37764, undefined, t70774, uint32_t(3)); }); Value t70780 = ({ const Value t70775[] = {x12_37855, Value(y_37856), Value(e1_37860)}; call(at19_37764, undefined, t70775, uint32_t(3)); }); Value t70781 = ({ const Value t70776[] = {x12_37855, Value((y_37856 + h4_37857)), Value(e1_37860)}; call(at19_37764, undefined, t70776, uint32_t(3)); }); Value t70782 = ({ const Value t70777[] = {x12_37855, Value((y_37856 + h4_37857)), Value(e0_37859)}; call(at19_37764, undefined, t70777, uint32_t(3)); }); f4373(t70779, t70780, t70781, t70782, ({ const Value t70778[] = {col_37858, Value(0.74)}; call(G.dim8_4340, undefined, t70778, uint32_t(2)); }), L5_37752); });
return undefined;
}
// low9 135091
Value f4528(Value l_38993, Value last4_38994, Box* j_38990) { 
Value A3_38995 = get(element(l_38993, j_38990->v), NM(186), SITE(44378));
return (truthy(last4_38994) ? ({ const Value t72417 = A3_38995; ({ const Value t72418[] = {Value(function(w4529, "", 2, {}, 2))}; invoke(t72417, NM(16), SITE(44379), t72418, uint32_t(1)); }); }) : A3_38995);
}
// wires 139532
Value w4826(const Call& c) { (void)c;      
return null;
}
// box11 140147
Value f4904(double X0_41422, Value X1_41423, double o0_41424, Value o1_41425, double y02_41426, double y12_41427, Value c2_41428, Value mid6_41429, Value L5_41374, Value out10_41375, Value cache2_41380, Value sc_41373) { if (missing(mid6_41429)) mid6_41429 = Value(0.0); 
double i_41430 = (less(Value((num(add(Value(o0_41424), o1_41425)) / 2.0)), mid6_41429, 1) ? Jmin(o0_41424, num(o1_41425)) : Jmax(o0_41424, num(o1_41425)));
(void)f4902(Value(X0_41422), Value(X0_41422), Value(o0_41424), o1_41425, Value(y02_41426), Value(y12_41427), f4900(c2_41428, 0.88), MISSING, L5_41374, out10_41375, cache2_41380, sc_41373);
(void)f4902(Value(X0_41422), X1_41423, Value(i_41430), Value(i_41430), Value(y02_41426), Value(y12_41427), f4900(c2_41428, 0.74), MISSING, L5_41374, out10_41375, cache2_41380, sc_41373);
(void)f4903(Value(X0_41422), X1_41423, Value(o0_41424), o1_41425, y12_41427, f4900(c2_41428, 1.05), MISSING, L5_41374, out10_41375, cache2_41380, sc_41373);
if ((y02_41426 > 1.7)) {
(void)f4903(Value(X0_41422), X1_41423, Value(o0_41424), o1_41425, y02_41426, f4900(c2_41428, 0.5), MISSING, L5_41374, out10_41375, cache2_41380, sc_41373);
}
return undefined;
}
// function 140588
Value w4962(const Call& c) { (void)c;   const double z_41822 = num(c.fn->held_()[0]);  Value d_41827 = c[0]; 
return Value(less(add(d_41827, Value(60.0)), Value(z_41822), 1));
}
// tone3 140610
Value f4971(double i2_41876, double j_41877, double ledge_41878, Value l_41826, Value sd_41813, double z_41822, Value N8_41860, double i0_41855, Value ga_41864, Value gb_41865, Value c2_41858) { Globals& G = *now_; 
Value s2_41879 = get(element(l_41826, i2_41876), NM(103), SITE(48184)); Value p_41880 = ({ const Value t77479 = element(l_41826, (i2_41876 - 1.0)); truthy(t77479) ? t77479 : element(l_41826, i2_41876); }); Value q2_41881 = ({ const Value t77480 = element(l_41826, (i2_41876 + 1.0)); truthy(t77480) ? t77480 : element(l_41826, i2_41876); }); double turn8_41882 = ({ double t77483 = ({ Value t77481 = element(get(q2_41881, NM(171), SITE(48185)), j_41877); (num(t77481) - num(element(get(p_41880, NM(171), SITE(48186)), j_41877))); }); (t77483 / Jmax(6.0, ({ Value t77482 = get(q2_41881, NM(103), SITE(48187)); (num(t77482) - num(get(p_41880, NM(103), SITE(48188)))); }))); }); double k_41883 = (num(({ double t77489 = ({ double t77487 = ({ double t77486 = (0.95 + (0.13 * num(({ const Value t77484[] = {sd_41813, Value(1619.0), Value(((num(s2_41879) / 41.0) + (j_41877 * 0.8))), Value((z_41822 + (j_41877 * 0.9)))}; call(G.noise2_270, undefined, t77484, uint32_t(4)); })))); (t77486 + (0.05 * num(({ const Value t77485[] = {sd_41813, Value(1623.0), Value(((num(s2_41879) / 12.0) + (j_41877 * 3.0)))}; call(G.noise_269, undefined, t77485, uint32_t(3)); })))); }); (t77487 + ((0.06 * j_41877) / num(N8_41860))); }); add(Value(t77489), ({ const Value t77488[] = {Value((turn8_41882 * 0.35)), Value((-0.13)), Value(0.13)}; call(G.clamp4_264, undefined, t77488, uint32_t(3)); })); })) * (truthy(ledge_41878) ? 1.1 : 1.0)); Value u_41884 = (truthy(ledge_41878) ? ({ const Value t77490[] = {Value((0.24 + (0.5 * num(({ const Value t77491[] = {sd_41813, Value(1622.0), Value((num(s2_41879) / 26.0)), Value(j_41877)}; call(G.noise2_270, undefined, t77491, uint32_t(4)); })))))}; call(G.clamp4_264, undefined, t77490, uint32_t(1)); }) : Value(0.0)); Value g_41885 = ((i2_41876 == i0_41855) ? ga_41864 : gb_41865);
return listed({Value((num(({ Value t77493 = element(c2_41858, 0.0); add(t77493, Value((({ Value t77492 = element(g_41885, 0.0); (num(t77492) - num(element(c2_41858, 0.0))); }) * num(u_41884)))); })) * k_41883)), Value((num(({ Value t77495 = element(c2_41858, 1.0); add(t77495, Value((({ Value t77494 = element(g_41885, 1.0); (num(t77494) - num(element(c2_41858, 1.0))); }) * num(u_41884)))); })) * k_41883)), Value((num(({ Value t77497 = element(c2_41858, 2.0); add(t77497, Value((({ Value t77496 = element(g_41885, 2.0); (num(t77496) - num(element(c2_41858, 2.0))); }) * num(u_41884)))); })) * k_41883))});
}
// r4 140671
Value f4993(double e_42015, Value sd_41903, bool swamp2_42007, Value n3_42006, double j_42009) { Globals& G = *now_; 
return ({ const Value t77641[] = {sd_41903, Value((((swamp2_42007 ? 1750.0 : 1730.0) + e_42015) + (num(n3_42006) * 7.0))), Value(j_42009)}; call(G.hash_268, undefined, t77641, uint32_t(3)); });
}
// split3 143819
Value f5006(Value poly2_42081, Value f3_42082) { 
Value v_42083 = ({ const Value t77684 = poly2_42081; ({ const Value t77685[] = {Value(function(w5007, "", 1, {f3_42082}, 2))}; invoke(t77684, NM(16), SITE(48275), t77685, uint32_t(1)); }); });
if (truthy(({ const Value t77686 = v_42083; ({ const Value t77687[] = {Value(function(w5008, "", 1, {}, 2))}; invoke(t77686, NM(597), SITE(48276), t77687, uint32_t(1)); }); }))) {
return listed({null, poly2_42081});
}
if (truthy(({ const Value t77688 = v_42083; ({ const Value t77689[] = {Value(function(w5009, "", 1, {}, 2))}; invoke(t77688, NM(597), SITE(48277), t77689, uint32_t(1)); }); }))) {
return listed({poly2_42081, null});
}
Value a2_42084 = Value(array()); Value b_42085 = Value(array());
(void)({ const Value t77690 = poly2_42081; ({ const Value t77691[] = {Value(function(w5010, "", 2, {poly2_42081, v_42083, a2_42084, b_42085}, 2))}; invoke(t77690, NM(21), SITE(48278), t77691, uint32_t(1)); }); });
return listed({(less(lengthOf(a2_42084, SITE(48279)), Value(2.0), 1) ? a2_42084 : null), (less(lengthOf(b_42085, SITE(48280)), Value(2.0), 1) ? b_42085 : null)});
}
// function 143874
Value w5026(const Call& c) { Globals& G = *now_; (void)c;   Box* h4_42179 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value have3_42174 = c.fn->held_()[1]; const Value l_42172 = c.fn->held_()[2]; const Value e_42178 = c.fn->held_()[3];  Value v_42180 = c[0]; Value i_42181 = c[1]; 
while ((({ Value t77958 = h4_42179->v; less(t77958, Value((num(lengthOf(have3_42174, SITE(48412))) - 1.0)), 0); }) && less(element(have3_42174, add(h4_42179->v, Value(1.0))), i_42181, 2))) {
(h4_42179->v = Value((num(h4_42179->v) + 1.0)));
}
Value a2_42182 = element(have3_42174, h4_42179->v); Value b_42183 = element(have3_42174, ({ double t77959 = (num(lengthOf(have3_42174, SITE(48413))) - 1.0); Jmin(t77959, num(add(h4_42179->v, Value(1.0)))); }));
return ((less(i_42181, a2_42182, 2) || equal(a2_42182, b_42183)) ? element(element(l_42172, a2_42182), e_42178) : ({ const Value t77960[] = {element(element(l_42172, a2_42182), e_42178), element(element(l_42172, b_42183), e_42178), Value(({ double t77961 = (num(i_42181) - num(a2_42182)); (t77961 / (num(b_42183) - num(a2_42182))); }))}; call(G.mix3_265, undefined, t77960, uint32_t(3)); }));
}
// draw 144047
Value w5051(const Call& c) { (void)c;   const double tail4_42351 = num(c.fn->held_()[0]); const Value all6_42352 = c.fn->held_()[1];  Value c2_42354 = c[0]; Value k_42355 = c[1]; 
(void)({ const Value t78070 = c2_42354; invoke(t78070, NM(35), SITE(48535), nullptr, uint32_t(0)); });
(void)({ const Value t78071 = c2_42354; ({ const Value t78072[] = {Value((((-tail4_42351) * 100.0) * num(k_42355))), Value(0.0)}; invoke(t78071, NM(187), SITE(48536), t78072, uint32_t(2)); }); });
(void)({ const Value t78073 = all6_42352; ({ const Value t78074[] = {c2_42354, k_42355}; invoke(t78073, NM(451), SITE(48537), t78074, uint32_t(2)); }); });
(void)({ const Value t78075 = c2_42354; invoke(t78075, NM(40), SITE(48538), nullptr, uint32_t(0)); });
return undefined;
}
// share9 147507
Value f5303(Value c2_43802, Value k_43773) { Globals& G = *now_; 
return ({ const Value t80342 = ({ const Value t80341 = element(G.PAINT3_4404, c2_43802); truthy(t80341) ? t80341 : get(G.PAINT3_4404, NM(613), SITE(49773)); }); ({ const Value t80343[] = {Value(function(w5304, "", 2, {k_43773}, 2))}; invoke(t80342, NM(16), SITE(49774), t80343, uint32_t(1)); }); });
}
// function 154338
Value w5365(const Call& c) { (void)c;   const double v_44405 = num(c.fn->held_()[0]);  Value n3_44406 = c[0]; 
return Value((num(n3_44406) * v_44405));
}
// function 155593
Value w5390(const Call& c) { (void)c;   const Value fun_44535 = c.fn->held_()[0];  Value c2_44540 = c[0]; 
return Value(!f5389(c2_44540));
}
// function 170999
Value w5574(const Call& c) { (void)c;   const Value s2_45639 = c.fn->held_()[0];  Value k_45658 = c[0]; 
return Value((!truthy(element(f5594(s2_45639), k_45658)) && f5595(s2_45639, k_45658)));
}
// price 171034
Value w5659(const Call& c) { Globals& G = *now_; (void)c;     Value s2_45865 = c[0]; 
return Value((equal(({ Value t84668; t84668 = ({ const Value t84669 = get(s2_45865, NM(244), SITE(53347)); if (t84669.none()) goto L84667; get(t84669, NM(152), SITE(53348)); }); L84667: t84668; }), TX(3044)) ? (-num(get(({ Value t84666 = G.DOOMED_131; element(t84666, get(get(get(s2_45865, NM(2143), SITE(53343)), NM(2146), SITE(53344)), NM(152), SITE(53345))); }), NM(743), SITE(53346)))) : 0.0));
}
// bark2 172132
Value f5675(Value s2_45945, Value id_45946, Value how_45947, Value m3_45948, Box* ctx_45880, Box* n3_45879, Value D11_45878) { Globals& G = *now_; if (missing(m3_45948)) m3_45948 = Value(object()); 
Value l_45949 = ({ Value t84815; t84815 = ({ const Value t84816 = element(G.BARKS_5680, id_45946); if (t84816.none()) goto L84814; element(t84816, how_45947); }); L84814: t84815; });
if (!truthy(l_45949)) {
return TX(2);
}
Value st6_45950 = get(s2_45945, NM(2197), SITE(53496)); Value x_45951 = ({ Obj* t84817 = object(4); copyInto(t84817, f5684(s2_45945, n3_45879, D11_45878)); t84817->put(NM(2211), ({ Value t84820 = ({ const Value t84818 = get(m3_45948, NM(4), SITE(53497)); truthy(t84818) ? t84818 : Value(0.0); }); add(t84820, ({ const Value t84819 = get(m3_45948, NM(117), SITE(53498)); truthy(t84819) ? t84819 : Value(0.0); })); })); t84817->put(NM(617), ({ const Value t84821 = get(m3_45948, NM(617), SITE(53499)); truthy(t84821) ? t84821 : Value(0.0); })); t84817->put(NM(1450), ({ const Value t84822 = get(m3_45948, NM(1450), SITE(53500)); !t84822.none() ? t84822 : Value(2.0); })); Value{t84817}; }); Value q2_45952 = (truthy(st6_45950) ? ({ const Value t84824 = get(st6_45950, NM(806), SITE(53501)); const Value t84825 = add(id_45946, how_45947); Value t84823 = element(t84824, t84825); if (!truthy(t84823)) { t84823 = Value(array()); put(t84824, t84825, t84823); } t84823; }) : Value(array())); Value can5_45953 = ({ const Value t84828 = ({ const Value t84826 = l_45949; ({ const Value t84827[] = {Value(function(w5676, "", 2, {}, 2))}; invoke(t84826, NM(16), SITE(53502), t84827, uint32_t(1)); }); }); ({ const Value t84829[] = {Value(function(w5677, "", 1, {l_45949, x_45951}, 2))}; invoke(t84828, NM(70), SITE(53503), t84829, uint32_t(1)); }); });
Value free4_45954 = ({ const Value t84830 = can5_45953; ({ const Value t84831[] = {Value(function(w5678, "", 1, {q2_45952}, 2))}; invoke(t84830, NM(70), SITE(53504), t84831, uint32_t(1)); }); });
if (!truthy(lengthOf(free4_45954, SITE(53505)))) {
{
(void)({ const Value t84832 = q2_45952; ({ const Value t84833[] = {Value(0.0), Value((num(lengthOf(q2_45952, SITE(53506))) - 1.0))}; invoke(t84832, NM(526), SITE(53507), t84833, uint32_t(2)); }); });
(void)(free4_45954 = ({ const Value t84834 = can5_45953; ({ const Value t84835[] = {Value(function(w5679, "", 1, {q2_45952}, 2))}; invoke(t84834, NM(70), SITE(53508), t84835, uint32_t(1)); }); }));
if (!truthy(lengthOf(free4_45954, SITE(53509)))) {
(void)(free4_45954 = can5_45953);
}
}
}
Value own9_45955 = ({ const Value t84836 = free4_45954; ({ const Value t84837[] = {Value(function(w5680, "", 1, {l_45949}, 2))}; invoke(t84836, NM(70), SITE(53510), t84837, uint32_t(1)); }); }); Value k_45956 = (truthy(lengthOf(own9_45955, SITE(53518))) ? element(own9_45955, 0.0) : ({ Value t84844 = free4_45954; element(t84844, std::floor(({ Value t84843 = ({ const Value t84838[] = {({ const Value t84839 = get(s2_45945, NM(492), SITE(53511)); truthy(t84839) ? t84839 : Value(1.0); }), get(x_45951, NM(1455), SITE(53512)), get(get(s2_45945, NM(2089), SITE(53513)), NM(1168), SITE(53514)), ({ Value t84842 = lengthOf(id_45946, SITE(53515)); add(t84842, ({ const Value t84840 = how_45947; ({ const Value t84841[] = {Value(0.0)}; invoke(t84840, NM(513), SITE(53516), t84841, uint32_t(1)); }); })); })}; call(G.hash_268, undefined, t84838, uint32_t(4)); }); (num(t84843) * num(lengthOf(free4_45954, SITE(53517)))); }))); }));
(void)({ const Value t84845 = q2_45952; ({ const Value t84846[] = {k_45956}; invoke(t84845, NM(2), SITE(53519), t84846, uint32_t(1)); }); });
return element(element(l_45949, k_45956), 0.0);
}
Value w5675(const Call& c) { (void)c; Box* ctx_45880 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_45879 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_45878 = c.fn->held_()[2]; return Value(f5675(c[0], c[1], c[2], c[3], ctx_45880, n3_45879, D11_45878)); }
// function 172136
Value w5678(const Call& c) { (void)c;   const Value q2_45952 = c.fn->held_()[0];  Value k2_45960 = c[0]; 
return Value(!truthy(({ const Value t84851 = q2_45952; ({ const Value t84852[] = {k2_45960}; invoke(t84851, NM(443), SITE(53520), t84852, uint32_t(1)); }); })));
}
// function 172238
Value w5711(const Call& c) { (void)c;     Value a2_46068 = c[0]; Value b_46069 = c[1]; 
return add(a2_46068, b_46069);
}
// function 173045
Value w5797(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46364 = c.fn->held_()[0];  Value i2_46380 = c[0]; 
return Value(({ Value t85938 = get(element(G.CARS6_5718, i2_46380), NM(2163), SITE(54508)); less(t85938, Value(Jmin(3.0, num(add(({ const Value t85937[] = {s2_46364}; call(G.tier_5877, undefined, t85937, uint32_t(1)); }), Value(1.0))))), 2); }));
}
// function 175090
Value w5920(const Call& c) { (void)c;     Value x_46853 = c[0]; 
return Value(!looseEqual(get(x_46853, NM(2090), SITE(56562)), null));
}
// function 175391
Value w5958(const Call& c) { (void)c;   const Value car3_46958 = c.fn->held_()[0];  Value l_46961 = c[0]; 
return f5957(get(l_46961, NM(1137), SITE(56970)));
}
// function 176340
Value w6017(const Call& c) { Globals& G = *now_; (void)c;   const Value w_47126 = c.fn->held_()[0]; const Value h4_47127 = c.fn->held_()[1]; const Value lo_47136 = c.fn->held_()[2]; const Value up6_47135 = c.fn->held_()[3]; const Value d_47131 = c.fn->held_()[4]; const Value wet7_47133 = c.fn->held_()[5]; const Value t_47129 = c.fn->held_()[6]; const Value where_47130 = c.fn->held_()[7]; const double g_47138 = num(c.fn->held_()[8]); const Value dim15_47137 = c.fn->held_()[9]; const Value s2_47128 = c.fn->held_()[10];  Value p2_47144 = c[0]; 
(void)({ const Value t88934 = p2_47144; ({ const Value t88935[] = {Value(0.0), Value(0.0), w_47126, h4_47127, ({ const Value t88936 = p2_47144; ({ const Value t88937[] = {Value(0.0), Value(0.0), Value(0.0), h4_47127, listed({Value(0.0), ({ const Value t88938[] = {lo_47136}; call(G.css9_5992, undefined, t88938, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t88939[] = {up6_47135}; call(G.css9_5992, undefined, t88939, uint32_t(1)); })})}; invoke(t88936, NM(127), SITE(57410), t88937, uint32_t(6)); }); }), Value(0.0)}; invoke(t88934, NM(61), SITE(57411), t88935, uint32_t(6)); }); });
if ((less(d_47131, Value(0.35), 0) && !truthy(wet7_47133))) {
{ double n3_47145 = 0.0;
for (; (n3_47145 < 9.0); (n3_47145 = (n3_47145 + 1.0))) {
(void)({ const Value t88941 = p2_47144; ({ const Value t88942[] = {Value(((Jmod((n3_47145 * 37.0), 100.0) / 100.0) * num(w_47126))), Value((num(h4_47127) * (0.55 + (Jmod((n3_47145 * 23.0), 40.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(4083), Value(({ double t88944 = ((0.35 - num(d_47131)) * 2.0); (t88944 * (0.6 + (0.4 * std::sin(({ double t88943 = (num(t_47129) * 2.0); (t88943 + n3_47145); }))))); })), TX(22)}), Value(0.0)}; invoke(t88941, NM(61), SITE(57412), t88942, uint32_t(6)); }); });
} }
}
{ double n3_47146 = 0.0;
for (; (n3_47146 < 3.0); (n3_47146 = (n3_47146 + 1.0))) {
{
double a2_47147 = ((Jmod(({ double t88947 = (n3_47146 * 0.41); (t88947 + ({ double t88946 = (num(t_47129) * 0.006); (t88946 * (1.0 + (n3_47146 * 0.3))); })); }), 1.4) - 0.2) * num(w_47126));
for (Walk t88948(listed({listed({Value(0.0), Value(0.0), Value(0.1)}), listed({Value(0.09), Value(0.02), Value(0.08)}), listed({Value((-0.09)), Value(0.01), Value(0.07)})})); t88948.next();) { const Value t88949 = listOf(t88948.now()); Value x_47148 = element(t88949, 0.0); Value y_47149 = element(t88949, 1.0); Value r4_47150 = element(t88949, 2.0);
(void)({ const Value t88950 = p2_47144; ({ const Value t88951[] = {add(Value(a2_47147), x_47148), add(Value((num(h4_47127) * (0.78 - (n3_47146 * 0.1)))), y_47149), r4_47150, Value((num(r4_47150) * 0.45)), ({ const Value t88952[] = {({ const Value t88953[] = {lo_47136, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.35 * num(d_47131)))}; call(G.mixc15_5991, undefined, t88953, uint32_t(3)); }), Value(0.55)}; call(G.css9_5992, undefined, t88952, uint32_t(2)); }), Value(0.0)}; invoke(t88950, NM(549), SITE(57413), t88951, uint32_t(6)); }); });
}
}
} }
if (equal(where_47130, TX(3122))) {
{
(void)({ const Value t88954 = p2_47144; ({ const Value t88955[] = {glue({TX(89), Value((num(w_47126) * 0.62)), TX(67), Value(g_47138), TX(1826), Value((num(h4_47127) * 0.55)), TX(473), Value((num(w_47126) * 0.8)), TX(67), Value((num(h4_47127) * 0.7)), TX(473), w_47126, TX(67), Value((num(h4_47127) * 0.56)), TX(1826), Value(g_47138), TX(4007)}), f6015(listed({Value(120.0), Value(84.0), Value(70.0)}), d_47131), Value(0.0)}; invoke(t88954, NM(550), SITE(57414), t88955, uint32_t(3)); }); });
(void)({ const Value t88956 = p2_47144; ({ const Value t88957[] = {Value((num(w_47126) * 0.74)), Value((num(h4_47127) * 0.36)), Value(0.1), Value(0.12), (less(d_47131, Value(0.4), 0) ? TX(4084) : f6015(listed({Value(70.0), Value(80.0), Value(88.0)}), d_47131)), Value(0.0)}; invoke(t88956, NM(61), SITE(57415), t88957, uint32_t(6)); }); });
(void)({ const Value t88958 = p2_47144; ({ const Value t88959[] = {glue({TX(89), Value((num(w_47126) * 0.2)), TX(67), Value(g_47138), TX(393), Value((num(w_47126) * 0.1)), TX(67), Value((num(h4_47127) * 0.5)), TX(67), Value(((num(w_47126) * 0.2) + (0.01 * std::sin(num(t_47129))))), TX(67), Value((num(h4_47127) * 0.82)), TX(393), Value((num(w_47126) * 0.3)), TX(67), Value((num(h4_47127) * 0.5)), TX(67), Value((num(w_47126) * 0.24)), TX(67), Value(g_47138), TX(4007)}), f6015(listed({Value(74.0), Value(98.0), Value(62.0)}), d_47131), Value(0.0)}; invoke(t88958, NM(550), SITE(57416), t88959, uint32_t(3)); }); });
{ double a2_47151 = 0.0;
for (; less(Value(a2_47151), w_47126, 0); (void)(a2_47151 = (a2_47151 + 0.075))) {
(void)({ const Value t88961 = p2_47144; ({ const Value t88962[] = {Value(a2_47151), Value((g_47138 - 0.02)), Value(0.062), Value(({ double t88963 = (num(h4_47127) * 0.2); (t88963 + (Jmod((a2_47151 * 40.0), 3.0) * 0.004)); })), f6015(listed({Value(128.0), Value(112.0), Value(92.0)}), d_47131), Value(0.0)}; invoke(t88961, NM(61), SITE(57417), t88962, uint32_t(6)); }); });
} }
(void)({ const Value t88964 = p2_47144; ({ const Value t88965[] = {Value(0.0), Value(0.0), w_47126, Value(g_47138), f6015(listed({Value(126.0), Value(120.0), Value(108.0)}), d_47131), Value(0.0)}; invoke(t88964, NM(61), SITE(57418), t88965, uint32_t(6)); }); });
if (!equal(get(s2_47128, NM(1842), SITE(57419)), Value(false))) {
(void)f6019(p2_47144, g_47138, equal(get(s2_47128, NM(1842), SITE(57420)), TX(3020)), dim15_47137);
}
if (truthy(get(s2_47128, NM(1563), SITE(57421)))) {
(void)({ const Value t88966[] = {p2_47144, Value((num(w_47126) * 0.6)), Value((g_47138 * 0.38)), Value(0.135), get(s2_47128, NM(1563), SITE(57422)), get(s2_47128, NM(1135), SITE(57423))}; call(G.wreck_8315, undefined, t88966, uint32_t(6)); });
}
if ((!equal(get(s2_47128, NM(1842), SITE(57424)), Value(false)) && less(d_47131, Value(0.35), 0))) {
(void)({ const Value t88967 = p2_47144; ({ const Value t88968[] = {Value(0.2), Value((g_47138 + 0.1)), Value(0.1), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.3)}; invoke(t88967, NM(524), SITE(57425), t88968, uint32_t(5)); }); });
}
}
} else {
{
for (Walk t88969(listed({listed({Value(0.0), Value(0.22), Value(0.72)}), listed({Value(0.24), Value(0.2), Value(0.5)}), listed({Value(0.46), Value(0.26), Value(0.8)}), listed({Value(0.74), Value(0.3), Value(0.6)})})); t88969.next();) { const Value t88970 = listOf(t88969.now()); Value a2_47153 = element(t88970, 0.0); Value b_47154 = element(t88970, 1.0); Value z_47155 = element(t88970, 2.0);
{
(void)({ const Value t88971 = p2_47144; ({ const Value t88972[] = {Value((num(a2_47153) * num(w_47126))), Value(g_47138), Value((num(b_47154) * num(w_47126))), Value(((num(z_47155) * num(h4_47127)) - g_47138)), f6015(({ const Value t88974 = ({ Value t88973 = listed({listed({Value(124.0), Value(116.0), Value(108.0)}), listed({Value(150.0), Value(128.0), Value(112.0)}), listed({Value(112.0), Value(120.0), Value(128.0)}), listed({Value(138.0), Value(130.0), Value(116.0)})}); element(t88973, double(i32((num(a2_47153) * 4.0)) | i32(0.0))); }); truthy(t88974) ? t88974 : listed({Value(128.0), Value(120.0), Value(112.0)}); }), d_47131), Value(0.0)}; invoke(t88971, NM(61), SITE(57426), t88972, uint32_t(6)); }); });
{ double y_47156 = (g_47138 + 0.07);
for (; ({ double t88976 = y_47156; (t88976 < ((num(z_47155) * num(h4_47127)) - 0.06)); }); (void)(y_47156 = (y_47156 + 0.12))) {
{ double u2_47157 = ((num(a2_47153) * num(w_47126)) + 0.04);
for (; ({ double t88978 = u2_47157; (t88978 < ((num(add(a2_47153, b_47154)) * num(w_47126)) - 0.05)); }); (void)(u2_47157 = (u2_47157 + 0.09))) {
(void)({ const Value t88979 = p2_47144; ({ const Value t88980[] = {Value(u2_47157), Value(y_47156), Value(0.04), Value(0.06), (truthy(({ const bool t88982 = less(d_47131, Value(0.45), 0); !t88982 ? Value(t88982) : Value(Jmod(double(i32(({ double t88981 = (u2_47157 * 97.0); (t88981 + (y_47156 * 53.0)); })) | i32(0.0)), 3.0)); })) ? TX(4084) : f6015(listed({Value(64.0), Value(76.0), Value(86.0)}), d_47131)), Value(0.0)}; invoke(t88979, NM(61), SITE(57427), t88980, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t88983 = p2_47144; ({ const Value t88984[] = {Value(0.0), Value(0.0), w_47126, Value(g_47138), f6015(listed({Value(92.0), Value(96.0), Value(98.0)}), d_47131), Value(0.0)}; invoke(t88983, NM(61), SITE(57428), t88984, uint32_t(6)); }); });
(void)({ const Value t88985 = p2_47144; ({ const Value t88986[] = {Value(0.0), Value((g_47138 - 0.012)), w_47126, Value(0.024), f6015(listed({Value(150.0), Value(150.0), Value(146.0)}), d_47131), Value(0.0)}; invoke(t88985, NM(61), SITE(57429), t88986, uint32_t(6)); }); });
double u_47152 = (Jmod(num(t_47129), 23.0) / 6.0);
if ((u_47152 < 1.0)) {
(void)({ const Value t88987 = p2_47144; ({ const Value t88988[] = {({ Value t88989 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0)}); element(t88989, Jmod(std::floor((num(t_47129) / 23.0)), 4.0)); }), ({ const Value t88990[] = {Value((-0.7)), add(w_47126, Value(0.2)), Value(u_47152)}; call(G.mix7_2399, undefined, t88990, uint32_t(3)); }), Value((g_47138 * 0.35)), Value(0.15), made(SHAPE(988), {Value(Jmod(std::floor((num(t_47129) / 23.0)), 2.0)), Value(1.0), Value(((-u_47152) * 50.0)), Value(less(d_47131, Value(0.4), 0))})}; invoke(t88987, NM(1137), SITE(57430), t88988, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t88992 = get(s2_47128, NM(484), SITE(57431)); !truthy(t88992) ? t88992 : Value(({ Value t88991 = get(get(s2_47128, NM(484), SITE(57432)), NM(174), SITE(57433)); !equal(t88991, ({ 0.0; undefined; })); })); }))) {
{
double u_47158 = ((num(t_47129) - num(get(get(s2_47128, NM(484), SITE(57434)), NM(174), SITE(57435)))) / 7.0);
if (((u_47158 > 0.0) && (u_47158 < 1.0))) {
(void)({ const Value t88993 = p2_47144; ({ const Value t88994[] = {get(get(s2_47128, NM(484), SITE(57436)), NM(495), SITE(57437)), ({ const Value t88995[] = {add(w_47126, Value(0.1)), Value((-0.8)), Value(u_47158)}; call(G.mix7_2399, undefined, t88995, uint32_t(3)); }), Value((g_47138 * 0.12)), Value(0.17), made(SHAPE(989), {({ const Value t88996 = get(get(s2_47128, NM(484), SITE(57438)), NM(1223), SITE(57439)); truthy(t88996) ? t88996 : Value(0.0); }), Value(1.0), Value((u_47158 * 40.0)), Value(1.0), Value(less(d_47131, Value(0.4), 0))})}; invoke(t88993, NM(1137), SITE(57440), t88994, uint32_t(5)); }); });
}
}
}
if (equal(wet7_47133, Value(1.0))) {
{ double n3_47159 = 0.0;
for (; (n3_47159 < 34.0); (n3_47159 = (n3_47159 + 1.0))) {
{
double a2_47160 = ((Jmod((n3_47159 * 61.0), 100.0) / 100.0) * num(w_47126)); double b_47161 = (num(h4_47127) - Jmod(({ double t88998 = ((Jmod((n3_47159 * 37.0), 100.0) / 100.0) * num(h4_47127)); (t88998 + (num(t_47129) * 2.6)); }), num(h4_47127)));
(void)({ const Value t88999 = p2_47144; ({ const Value t89000[] = {listed({listed({Value(a2_47160), Value(b_47161)}), listed({Value((a2_47160 - 0.008)), Value((b_47161 - 0.05))})}), TX(4085), Value(0.004)}; invoke(t88999, NM(117), SITE(57441), t89000, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_47133, Value(2.0))) {
{ double n3_47162 = 0.0;
for (; (n3_47162 < 34.0); (n3_47162 = (n3_47162 + 1.0))) {
{
double a2_47163 = Jmod(({ double t89003 = ((Jmod((n3_47162 * 61.0), 100.0) / 100.0) * num(w_47126)); (t89003 + (0.03 * std::sin(({ double t89002 = (num(t_47129) * 0.8); (t89002 + n3_47162); })))); }), num(w_47126)); double b_47164 = (num(h4_47127) - Jmod(({ double t89005 = ((Jmod((n3_47162 * 37.0), 100.0) / 100.0) * num(h4_47127)); (t89005 + ({ double t89004 = (num(t_47129) * 0.22); (t89004 * (1.0 + (Jmod(n3_47162, 3.0) * 0.2))); })); }), num(h4_47127)));
(void)({ const Value t89006 = p2_47144; ({ const Value t89007[] = {Value(a2_47163), Value(b_47164), Value(0.012), Value(0.012), TX(4086), Value(0.0)}; invoke(t89006, NM(61), SITE(57442), t89007, uint32_t(6)); }); });
}
} }
}
if (equal(wet7_47133, Value(3.0))) {
(void)({ const Value t89008 = p2_47144; ({ const Value t89009[] = {Value(0.0), Value(0.0), w_47126, h4_47127, ({ const Value t89010[] = {({ const Value t89011[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_47131}; call(G.mixc15_5991, undefined, t89011, uint32_t(3)); }), Value(0.62)}; call(G.css9_5992, undefined, t89010, uint32_t(2)); }), Value(0.0)}; invoke(t89008, NM(61), SITE(57443), t89009, uint32_t(6)); }); });
}
if (equal(wet7_47133, Value(2.0))) {
(void)({ const Value t89012 = p2_47144; ({ const Value t89013[] = {Value(0.0), Value(0.0), w_47126, Value((g_47138 * 0.5)), f6015(listed({Value(232.0), Value(238.0), Value(242.0)}), d_47131), Value(0.0)}; invoke(t89012, NM(61), SITE(57444), t89013, uint32_t(6)); }); });
}
return undefined;
}
// outBelow 177514
Value f6132(Value c2_47555, Value what_47556, Value ACTS3_47557) { Globals& G = *now_; 
const Value t89792 = c2_47555; needObject(t89792); Value G22_47558 = get(t89792, NM(703), SITE(57955)); Value i1_47559 = ({ const Value t89793 = get(c2_47555, NM(2419), SITE(57956)); !t89793.none() ? t89793 : get(G22_47558, NM(495), SITE(57957)); }); Value i2_47560 = ({ const Value t89794 = get(c2_47555, NM(2420), SITE(57958)); !t89794.none() ? t89794 : get(G22_47558, NM(495), SITE(57959)); }); bool swap4_47561 = equal(what_47556, TX(3019)); double H7_47562 = ({ Value t89797 = element(({ const Value t89795[] = {i1_47559}; call(G.engineSize_2425, undefined, t89795, uint32_t(1)); }), 1.0); Jmax(num(t89797), num((swap4_47561 ? element(({ const Value t89796[] = {i2_47560}; call(G.engineSize_2425, undefined, t89796, uint32_t(1)); }), 1.0) : Value(0.0)))); }); Value up6_47563 = ({ const Value t89798[] = {G22_47558, Value(H7_47562)}; call(G.highFor_6049, undefined, t89798, uint32_t(2)); }); Value X_47564 = get(G22_47558, NM(2134), SITE(57960)); Value y02_47565 = add(up6_47563, Value(0.2)); double y12_47566 = 0.18; double end2_47567 = (num(get(G22_47558, NM(394), SITE(57961))) - 0.62); double mx_47568 = ((num(get(G22_47558, NM(394), SITE(57962))) - 0.62) - 0.86); Value a2_47569 = (swap4_47561 ? ({ const Value t89799 = ACTS3_47557; ({ const Value t89800[] = {({ Obj* t89801 = object(2); copyInto(t89801, c2_47555); t89801->put(NM(425), TX(3154)); Value{t89801}; })}; invoke(t89799, NM(1996), SITE(57963), t89800, uint32_t(1)); }); }) : null); double T1_47570 = (swap4_47561 ? 3.75 : 9.0);
Value at19_47571 = Value(function(w6133, "at19", 1, {Value(T1_47570), y02_47565, Value(y12_47566), Value(swap4_47561), X_47564, Value(end2_47567), c2_47555, Value(mx_47568), up6_47563, i1_47559, i2_47560}, 2));
if (!swap4_47561) {
return made(SHAPE(1007), {TX(1563), listed({add(get(G22_47558, NM(394), SITE(57964)), Value(0.35)), Value(0.85), Value(1.45)}), Value(5.0), listed({Value(0.95), Value(3.8)}), listed({Value(0.87)}), listed({listed({Value(1.0), ({ const Value t89802 = get(c2_47555, NM(1473), SITE(57965)); truthy(t89802) ? t89802 : get(c2_47555, NM(425), SITE(57966)); }), TX(1563)})}), listed({listed({Value(0.02), TX(4241)}), listed({Value(0.96), TX(4242), Value(0.0), Value(0.5), Value(2.05)}), listed({Value(2.4), TX(4248), Value(0.0), Value(0.5), Value(4.4)})}), at19_47571});
}
return ({ Obj* t89803 = object(6); copyInto(t89803, a2_47569); t89803->put(NM(2414), listed({Value(0.87), Value(3.75), Value(6.7), Value(8.7)})); t89803->put(NM(210), ({ const Value t89804 = get(a2_47569, NM(210), SITE(57967)); ({ const Value t89805[] = {Value(function(w6137, "", 1, {c2_47555}, 2))}; invoke(t89804, NM(16), SITE(57968), t89805, uint32_t(1)); }); })); t89803->put(NM(603), Value(function(w6138, "view", 1, {G22_47558, a2_47569}, 2))); t89803->put(NM(2412), ({ const Value t89806 = get(a2_47569, NM(2412), SITE(57969)); ({ const Value t89807[] = {Value(function(w6139, "", 1, {}, 2))}; invoke(t89806, NM(70), SITE(57970), t89807, uint32_t(1)); }); })); t89803->put(NM(81), Value(function(w6140, "at", 1, {at19_47571, a2_47569, c2_47555, Value(T1_47570), y02_47565, Value(y12_47566), Value(swap4_47561), X_47564, Value(end2_47567), Value(mx_47568), up6_47563, i1_47559, i2_47560}, 2))); Value{t89803}; });
}
// function 179611
Value w6297(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_48058 = c.fn->held_()[0];  Value p2_48128 = c[0]; 
if (truthy(({ const Value t91514[] = {H7_48058, TX(4489)}; call(G.has9_6157, undefined, t91514, uint32_t(2)); }))) {
{
(void)({ const Value t91515 = p2_48128; ({ const Value t91516[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(4581)}; invoke(t91515, NM(61), SITE(58851), t91516, uint32_t(5)); }); });
if (less(get(p2_48128, NM(152), SITE(58852)), Value(40.0), 1)) {
{ double a2_48130 = 0.06;
for (; (a2_48130 < 1.24); (void)(a2_48130 = (a2_48130 + 0.08))) {
{ double b_48131 = 0.06;
for (; (b_48131 < 0.76); (void)(b_48131 = (b_48131 + 0.08))) {
(void)({ const Value t91519 = p2_48128; ({ const Value t91520[] = {Value(a2_48130), Value(b_48131), Value(0.011), Value(0.011), TX(4582), Value(0.0)}; invoke(t91519, NM(61), SITE(58853), t91520, uint32_t(6)); }); });
} }
} }
}
Value n3_48129 = ({ const Value t91521[] = {Value(std::floor(((num(get(H7_48058, NM(260), SITE(58854))) - 30.0) / 5.0))), Value(1.0), Value(11.0)}; call(G.clamp48_6140, undefined, t91521, uint32_t(3)); });
{ double i_48132 = 0.0;
for (; (i_48132 < 11.0); (i_48132 = (i_48132 + 1.0))) {
{
double a2_48133 = (0.08 + (i_48132 * 0.072)); double L5_48134 = (0.13 + (i_48132 * 0.017));
if ((i_48132 == 3.0)) {
{
(void)({ const Value t91523 = p2_48128; ({ const Value t91524[] = {Value(a2_48133), Value((0.68 - L5_48134)), Value(function(w6298, "", 1, {Value(L5_48134)}, 2))}; invoke(t91523, NM(664), SITE(58855), t91524, uint32_t(3)); }); });
(void)({ const Value t91525 = p2_48128; ({ const Value t91526[] = {TX(4583), Value(a2_48133), Value(((0.69 - L5_48134) - 0.06)), Value(0.035), TX(4484)}; invoke(t91525, NM(174), SITE(58856), t91526, uint32_t(5)); }); });
}
} else {
if (({ double t91527 = i_48132; less(Value(t91527), add(n3_48129, Value(1.0)), 0); })) {
(void)({ const Value t91528 = p2_48128; ({ const Value t91529[] = {Value(a2_48133), Value((0.68 - L5_48134)), Value(function(w6300, "", 1, {Value(L5_48134)}, 2))}; invoke(t91528, NM(664), SITE(58857), t91529, uint32_t(3)); }); });
} else {
(void)({ const Value t91530 = p2_48128; ({ const Value t91531[] = {Value(a2_48133), Value((0.68 - L5_48134)), Value(function(w6301, "", 1, {Value(L5_48134)}, 2))}; invoke(t91530, NM(664), SITE(58858), t91531, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t91532 = p2_48128; ({ const Value t91533[] = {Value(1.0), Value(0.3), Value(function(w6303, "", 1, {}, 2))}; invoke(t91532, NM(664), SITE(58859), t91533, uint32_t(3)); }); });
(void)({ const Value t91534 = p2_48128; ({ const Value t91535[] = {Value(1.14), Value(0.32), Value(function(w6304, "", 1, {}, 2))}; invoke(t91534, NM(664), SITE(58860), t91535, uint32_t(3)); }); });
(void)({ const Value t91536 = p2_48128; ({ const Value t91537[] = {Value(0.5), Value(0.16), Value(function(w6305, "", 1, {}, 2))}; invoke(t91536, NM(664), SITE(58861), t91537, uint32_t(3)); }); });
(void)({ const Value t91538 = p2_48128; ({ const Value t91539[] = {TX(4584), Value(0.3), Value(0.06), Value(0.035), TX(4484)}; invoke(t91538, NM(174), SITE(58862), t91539, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t91540 = p2_48128; ({ const Value t91541[] = {listed({listed({Value(0.0), Value(0.5)}), listed({Value(1.2), Value(0.5)})}), TX(4297), Value(0.03)}; invoke(t91540, NM(570), SITE(58863), t91541, uint32_t(3)); }); });
for (Walk t91542(listed({listed({Value(0.2), Value(0.2)}), listed({Value(0.42), Value(0.26)})})); t91542.next();) { const Value t91543 = listOf(t91542.now()); Value a2_48141 = element(t91543, 0.0); Value L5_48142 = element(t91543, 1.0);
{
(void)({ const Value t91544 = p2_48128; ({ const Value t91545[] = {listed({listed({a2_48141, Value(0.5)}), listed({a2_48141, Value(0.46)})}), G.INK13_6143, Value(0.008)}; invoke(t91544, NM(117), SITE(58864), t91545, uint32_t(3)); }); });
(void)({ const Value t91546 = p2_48128; ({ const Value t91547[] = {a2_48141, Value((0.44 - num(L5_48142))), Value(function(w6306, "", 1, {L5_48142}, 2))}; invoke(t91546, NM(664), SITE(58865), t91547, uint32_t(3)); }); });
}
}
(void)({ const Value t91548 = p2_48128; ({ const Value t91549[] = {Value(0.7), Value(0.16), Value(function(w6307, "", 1, {}, 2))}; invoke(t91548, NM(664), SITE(58866), t91549, uint32_t(3)); }); });
(void)({ const Value t91550 = p2_48128; ({ const Value t91551[] = {Value(0.98), Value(0.2), Value(function(w6308, "", 1, {}, 2))}; invoke(t91550, NM(664), SITE(58867), t91551, uint32_t(3)); }); });
}
}
return undefined;
}
// function 180910
Value w6404(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48416 = c.fn->held_()[0]; const double t1_48411 = num(c.fn->held_()[1]); const Value G22_48408 = c.fn->held_()[2]; const Value f3_48413 = c.fn->held_()[3];  Value p_48427 = c[0]; 
double j_48428 = (0.012 * std::sin((num(t_48416) * 34.0)));
if (less(t_48416, Value(t1_48411), 1)) {
{
for (Walk t92316(listed({listed({add(get(G22_48408, NM(166), SITE(59281)), Value(0.16)), Value(0.02)}), listed({Value((num(get(G22_48408, NM(166), SITE(59282))) - 0.1)), Value(0.015)}), listed({add(get(f3_48413, NM(7), SITE(59283)), Value(0.5)), Value(0.018)})})); t92316.next();) { const Value t92317 = listOf(t92316.now()); Value q2_48429 = element(t92317, 0.0); Value b_48430 = element(t92317, 1.0);
(void)({ const Value t92318 = p_48427; ({ const Value t92319[] = {listed({listed({q2_48429, Value(0.0)}), listed({add(q2_48429, Value(0.06)), Value(0.0)}), listed({add(q2_48429, Value(0.04)), Value((num(b_48430) * 2.0))})}), TX(1828), G.INK14_6192, Value(0.006)}; invoke(t92318, NM(124), SITE(59284), t92319, uint32_t(4)); }); });
}
(void)({ const Value t92320 = p_48427; ({ const Value t92321[] = {Value((({ Value t92322 = get(f3_48413, NM(7), SITE(59285)); (num(t92322) - num(get(f3_48413, NM(61), SITE(59286)))); }) - 0.1)), Value(0.03), Value(function(w6405, "", 1, {}, 2))}; invoke(t92320, NM(664), SITE(59287), t92321, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t92323[] = {t_48416, Value(1.0), Value(12.4)}; call(G.on7_6194, undefined, t92323, uint32_t(3)); }))) {
(void)({ const Value t92324 = p_48427; ({ const Value t92325[] = {Value((num(get(G22_48408, NM(166), SITE(59288))) - 0.5)), add(get(G22_48408, NM(2406), SITE(59289)), Value(0.02)), Value(function(w6406, "", 1, {Value(j_48428)}, 2))}; invoke(t92324, NM(664), SITE(59290), t92325, uint32_t(3)); }); });
}
return undefined;
}
// function 180977
Value w6425(const Call& c) { (void)c;   const Value G22_48475 = c.fn->held_()[0];  Value p_48493 = c[0]; 
return ({ const Value t92403 = p_48493; ({ const Value t92404[] = {add(get(G22_48475, NM(166), SITE(59353)), Value(0.1)), Value(1.36), Value(function(w6426, "", 1, {}, 2))}; invoke(t92403, NM(664), SITE(59354), t92404, uint32_t(3)); }); });
}
// at 180989
Value w6432(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_48502 = c.fn->held_()[0]; const Value X_48506 = c.fn->held_()[1]; const Value P15_48501 = c.fn->held_()[2]; const Value d_48500 = c.fn->held_()[3]; const double dies_48504 = num(c.fn->held_()[4]); const Value pitch_48507 = c.fn->held_()[5]; const double len3_48505 = num(c.fn->held_()[6]);  Value t_48510 = c[0]; 
double dx_48511 = f6430(t_48510); Value m3_48512 = ({ Value t92420 = listed({listed({Value(0.0), get(G22_48502, NM(186), SITE(59362)), TX(500), made(SHAPE(1059), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G22_48502, NM(186), SITE(59363))) - 0.1)), TX(500), made(SHAPE(560), {Value(1.0)})}), listed({Value(6.4), X_48506, TX(1442), made(SHAPE(272), {Value((-1.0))})}), listed({Value(9.4), X_48506, TX(1237), made(SHAPE(272), {Value((-1.0))})})}); f6104(t_48510, TX(3154), t92420, Value(object())); }); Value h4_48513 = ({ Value t92421 = listed({listed({Value(0.0), add(get(P15_48501, NM(595), SITE(59364)), Value(0.5)), TX(500)}), listed({Value(5.0), add(get(P15_48501, NM(595), SITE(59365)), Value(0.5)), TX(500)}), listed({Value(8.0), add(X_48506, Value(0.8)), TX(1375), made(SHAPE(181), {TX(4715)})})}); f6104(t_48510, TX(4644), t92421, made(SHAPE(272), {Value((-1.0))})); });
if (equal(get(h4_48513, NM(361), SITE(59366)), TX(1375))) {
{
(void)eraseName(h4_48513, NM(84));
}
}
return made(SHAPE(1060), {({ Obj* t92422 = object(8); t92422->put(NM(557), Value(dx_48511)); t92422->put(NM(362), Value(less(t_48510, Value(4.5), 0))); t92422->put(NM(374), Value((dx_48511 / num(get(get(G22_48502, NM(149), SITE(59367)), NM(61), SITE(59368)))))); t92422->put(NM(735), Value((dx_48511 / num(get(get(G22_48502, NM(149), SITE(59369)), NM(61), SITE(59370)))))); t92422->put(NM(723), Value(0.0)); copyInto(t92422, ({ const Value t92423[] = {d_48500}; call(G.low7_6215, undefined, t92423, uint32_t(1)); })); t92422->put(NM(98), Value(true)); t92422->put(NM(2437), Value((less(t_48510, Value(dies_48504), 0) ? (0.014 * std::sin((num(t_48510) * 60.0))) : 0.0))); Value{t92422}; }), ({ const Value t92424 = listed({(truthy(get(m3_48512, NM(1135), SITE(59371))) ? null : m3_48512), h4_48513}); ({ const Value t92425[] = {global(NM(332), SITE(59372))}; invoke(t92424, NM(70), SITE(59373), t92425, uint32_t(1)); }); }), listed({({ const Value t92426[] = {d_48500, G22_48502, pitch_48507, Value(dx_48511), Value(0.0), made(SHAPE(1066), {Value((0.9 * (1.0 - num(({ const Value t92427[] = {t_48510, Value(4.0), Value(10.0)}; call(G.S37_6193, undefined, t92427, uint32_t(3)); })))))})}; call(G.ghost_6218, undefined, t92426, uint32_t(6)); })}), Value(function(w6433, "fx", 2, {G22_48502, t_48510, Value(len3_48505), Value(dx_48511)}, 2)), listed({Value(function(w6434, "", 1, {h4_48513}, 2))})});
}
// fx 181091
Value w6475(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48616 = c.fn->held_()[0]; const double hit3_48610 = num(c.fn->held_()[1]); const Value X_48609 = c.fn->held_()[2];  Value x__48633 = c[0]; Value V5_48634 = c[1]; 
if (less(t_48616, Value((hit3_48610 + 1.4)), 0)) {
{ double n3_48635 = 0.0;
for (; (n3_48635 < 12.0); (n3_48635 = (n3_48635 + 1.0))) {
{
double q2_48636 = ((n3_48635 / 12.0) * hit3_48610); double u_48637 = ((num(t_48616) - q2_48636) / 1.5);
if (((u_48637 > 0.0) && (u_48637 < 1.0))) {
{
(void)({ Value t92628 = ({ const Value t92625 = V5_48634; ({ const Value t92626[] = {Value((num(add(X_48609, Value(f6463(Value(q2_48636), hit3_48610)))) - 0.6))}; invoke(t92625, NM(477), SITE(59522), t92626, uint32_t(1)); }); }); double t92629 = ({ Value t92627 = get(V5_48634, NM(8), SITE(59523)); (num(t92627) - ((0.1 + (u_48637 * 0.8)) * num(get(V5_48634, NM(152), SITE(59524))))); }); double t92630 = ((0.2 + (u_48637 * 0.6)) * num(get(V5_48634, NM(152), SITE(59525)))); Value t92631 = listed({Value(150.0), Value(120.0), Value(86.0)}); f425(x__48633, t92628, Value(t92629), t92630, t92631, Value((0.6 * (1.0 - u_48637))), Value(n3_48635)); });
if (truthy(Jmod(n3_48635, 2.0))) {
{
(void)({ const Value t92632 = G.SPUD__6230; set(x__48633, NM(27), t92632, SITE(59526)); t92632; });
(void)({ const Value t92633 = x__48633; invoke(t92633, NM(119), SITE(59527), nullptr, uint32_t(0)); });
(void)({ const Value t92634 = x__48633; ({ const Value t92635[] = {({ const Value t92636 = V5_48634; ({ const Value t92637[] = {({ Value t92638 = add(add(X_48609, Value(f6463(Value(q2_48636), hit3_48610))), Value((0.3 * u_48637))); add(t92638, Value((0.1 * Jmod(n3_48635, 3.0)))); })}; invoke(t92636, NM(477), SITE(59528), t92637, uint32_t(1)); }); }), Value(({ Value t92640 = get(V5_48634, NM(8), SITE(59529)); (num(t92640) - ({ double t92639 = ((((2.2 * u_48637) - ((2.3 * u_48637) * u_48637)) + 0.1) * (0.7 + (Jmod(n3_48635, 4.0) * 0.2))); (t92639 * num(get(V5_48634, NM(152), SITE(59530)))); })); })), Value((0.05 * num(get(V5_48634, NM(152), SITE(59531))))), Value(0.0), G.TAU76_6191}; invoke(t92634, NM(275), SITE(59532), t92635, uint32_t(5)); }); });
(void)({ const Value t92641 = x__48633; invoke(t92641, NM(204), SITE(59533), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
}
return undefined;
}
// function 181208
Value w6508(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48736 = c[0]; 
return ({ const Value t92831[] = {p2_48736, Value(0.6)}; call(G.sack_2488, undefined, t92831, uint32_t(2)); });
}
// function 181523
Value w6560(const Call& c) { Globals& G = *now_; (void)c;   const double R6_48973 = num(c.fn->held_()[0]);  Value p2_48987 = c[0]; 
return ({ const Value t93316[] = {p2_48987, made(SHAPE(1122), {Value(R6_48973), null, Value(1.0)})}; call(G.hub_2417, undefined, t93316, uint32_t(2)); });
}
// function 184128
Value w6672(const Call& c) { (void)c;     Value l_49440 = c[0]; 
return ({ const Value t94090 = global(NM(14), SITE(60446)); ({ Arr* t94091 = array(1); spread(t94091, ({ const Value t94092 = l_49440; ({ const Value t94093[] = {Value(function(w6673, "", 1, {}, 2))}; invoke(t94092, NM(16), SITE(60447), t94093, uint32_t(1)); }); })); const Value t94091r = invoke(t94090, NM(134), SITE(60448), t94091->a, uint32_t(t94091->n)); keep(t94091); t94091r; }); });
}
// hand2 184309
Value f6683(Value a2_49501, Value b_49502, Value t_49503, Value t0_49504, Value what_49505) { Globals& G = *now_; 
Value u_49506 = ({ const Value t94212[] = {t_49503, t0_49504, add(t0_49504, Value(0.9))}; call(G.S41_6337, undefined, t94212, uint32_t(3)); }); Value x_49507 = ({ const Value t94213[] = {({ Value t94214 = get(a2_49501, NM(7), SITE(60545)); add(t94214, Value((0.4 * num(get(a2_49501, NM(370), SITE(60546)))))); }), ({ Value t94215 = get(b_49502, NM(7), SITE(60547)); add(t94215, Value((0.4 * num(get(b_49502, NM(370), SITE(60548)))))); }), u_49506}; call(G.mix29_6334, undefined, t94213, uint32_t(3)); });
for (Walk t94216(listed({listed({a2_49501, Value((less(t_49503, Value((num(t0_49504) - 0.5)), 1) && less(t_49503, add(t0_49504, Value(1.0)), 0)))}), listed({b_49502, Value((less(t_49503, Value((num(t0_49504) - 0.2)), 1) && less(t_49503, add(t0_49504, Value(1.5)), 0)))})})); t94216.next();) { const Value t94217 = listOf(t94216.now()); Value m3_49508 = element(t94217, 0.0); Value k_49509 = element(t94217, 1.0);
if (truthy(k_49509)) {
{
(void)({ const Value t94218 = TX(500); set(m3_49508, NM(361), t94218, SITE(60549)); t94218; });
(void)f6105(m3_49508, (((less(u_49506, Value(0.0), 1) && less(u_49506, Value(1.0), 0)) || equal(m3_49508, (less(u_49506, Value(0.5), 0) ? a2_49501 : b_49502))) ? x_49507 : ({ Value t94219 = get(m3_49508, NM(7), SITE(60550)); add(t94219, Value((0.4 * num(get(m3_49508, NM(370), SITE(60551)))))); })), Value(1.12), undefined);
}
}
}
return ((less(t_49503, Value((num(t0_49504) - 0.5)), 1) && less(t_49503, add(t0_49504, Value(1.4)), 0)) ? Value(function(w6684, "", 1, {x_49507, what_49505}, 2)) : null);
}
// function 184388
Value w6706(const Call& c) { (void)c;   const Value c2_49584 = c.fn->held_()[0];  Value q2_49585 = c[0]; 
return Value(({ Value t94395 = get(q2_49585, NM(80), SITE(60695)); equal(t94395, get(c2_49584, NM(80), SITE(60696))); }));
}
// y 184522
double f6742(double u_49722) { 
return (2.5 - (0.34 * std::sin((u_49722 * M_PI))));
}
// function 188883
Value w6768(const Call& c) { (void)c;   const Value f3_49864 = c.fn->held_()[0]; const Value c2_49871 = c.fn->held_()[1]; const Value d_49867 = c.fn->held_()[2]; const Value o_49863 = c.fn->held_()[3]; const double W9_49870 = num(c.fn->held_()[4]); const Value fat_49869 = c.fn->held_()[5]; const double lw_49872 = num(c.fn->held_()[6]); const double breath_49866 = num(c.fn->held_()[7]); const Value old3_49868 = c.fn->held_()[8]; const double sway2_49873 = num(c.fn->held_()[9]);  Value p2_49874 = c[0]; 

if (equal(get(o_49863, NM(257), SITE(61116)), TX(1396))) {
(void)f6769(listed({listed({Value(0.09), Value((-0.12))}), listed({Value(0.17), Value((-0.36))}), listed({Value(0.0), Value((-0.36))})}), p2_49874, f3_49864);
}
if (truthy(({ const bool t94924 = equal(get(o_49863, NM(257), SITE(61117)), TX(1375)); !t94924 ? Value(t94924) : get(o_49863, NM(57), SITE(61118)); }))) {
{
(void)f6769(listed({listed({Value(0.1), Value((-0.12))}), listed({Value(0.13), Value((-0.4))}), get(o_49863, NM(57), SITE(61119))}), p2_49874, f3_49864);
(void)({ Value t94927 = ({ const Value t94925 = get(o_49863, NM(2507), SITE(61120)); truthy(t94925) ? t94925 : TX(4984); }); Value t94928 = element(get(o_49863, NM(57), SITE(61121)), 0.0); Value t94929 = element(get(o_49863, NM(57), SITE(61122)), 1.0); Value t94930 = ({ const Value t94926 = get(o_49863, NM(2508), SITE(61123)); truthy(t94926) ? t94926 : Value(0.0); }); f6775(p2_49874, t94927, t94928, t94929, t94930, 1.0, made(SHAPE(1190), {get(f3_49864, NM(284), SITE(61124)), get(f3_49864, NM(1236), SITE(61125)), Value(0.0)})); });
}
}
(void)({ const Value t94931 = p2_49874; ({ const Value t94932[] = {Value(0.0), Value(0.0), Value(function(w6772, "", 1, {Value(W9_49870), fat_49869, c2_49871, Value(lw_49872), f3_49864}, 2)), Value(0.0), Value(1.0), Value((1.0 + breath_49866))}; invoke(t94931, NM(664), SITE(61126), t94932, uint32_t(6)); }); });
(void)({ const Value t94933 = p2_49874; ({ const Value t94934[] = {Value(((0.012 + (0.03 * num(old3_49868))) + (sway2_49873 * 0.4))), Value((0.165 - (0.02 * num(old3_49868)))), Value(function(w6773, "", 1, {f3_49864, o_49863, old3_49868, Value(sway2_49873)}, 2)), Value(0.0)}; invoke(t94933, NM(664), SITE(61127), t94934, uint32_t(4)); }); });
if (equal(get(f3_49864, NM(2509), SITE(61128)), TX(286))) {
{
(void)({ const Value t94935 = p2_49874; ({ const Value t94936[] = {TX(4985), c2_49871, Value(1.0), Value(lw_49872)}; invoke(t94935, NM(550), SITE(61129), t94936, uint32_t(4)); }); });
(void)({ const Value t94937 = p2_49874; ({ const Value t94938[] = {listed({listed({Value(0.1), Value((-0.13))}), listed({Value(0.145), Value((-0.52))})}), TX(4986), Value(0.006)}; invoke(t94937, NM(117), SITE(61130), t94938, uint32_t(3)); }); });
}
} else {
if (equal(get(f3_49864, NM(2509), SITE(61131)), TX(2577))) {
(void)({ const Value t94939 = p2_49874; ({ const Value t94940[] = {TX(4987), (equal(c2_49871, get(f3_49864, NM(176), SITE(61134))) ? get(f3_49864, NM(65), SITE(61132)) : get(f3_49864, NM(176), SITE(61133))), Value(1.0), Value(0.003)}; invoke(t94939, NM(550), SITE(61135), t94940, uint32_t(4)); }); });
} else {
if (equal(get(f3_49864, NM(2509), SITE(61136)), TX(4988))) {
{
(void)({ const Value t94941 = p2_49874; ({ const Value t94942[] = {TX(4989), get(f3_49864, NM(176), SITE(61137)), Value(1.0), Value(0.003)}; invoke(t94941, NM(550), SITE(61138), t94942, uint32_t(4)); }); });
(void)({ const Value t94943 = p2_49874; ({ const Value t94944[] = {TX(4990), get(f3_49864, NM(65), SITE(61139)), Value(0.0)}; invoke(t94943, NM(550), SITE(61140), t94944, uint32_t(3)); }); });
}
} else {
if (equal(get(f3_49864, NM(2509), SITE(61141)), TX(225))) {
(void)({ const Value t94945 = p2_49874; ({ const Value t94946[] = {TX(4991), get(f3_49864, NM(65), SITE(61142)), Value(1.0), Value(0.003)}; invoke(t94945, NM(550), SITE(61143), t94946, uint32_t(4)); }); });
} else {
if (equal(get(f3_49864, NM(2509), SITE(61144)), TX(2591))) {
{
(void)({ const Value t94947 = p2_49874; ({ const Value t94948[] = {TX(4992), get(f3_49864, NM(65), SITE(61145)), Value(1.0), Value(lw_49872)}; invoke(t94947, NM(550), SITE(61146), t94948, uint32_t(4)); }); });
(void)({ const Value t94949 = p2_49874; ({ const Value t94950[] = {listed({listed({Value(0.075), Value((-0.04))}), listed({Value(0.08), Value((-0.2))})}), TX(4993), Value(0.008)}; invoke(t94949, NM(117), SITE(61147), t94950, uint32_t(3)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t94951 = get(f3_49864, NM(2510), SITE(61148)); truthy(t94951) ? t94951 : get(o_49863, NM(2510), SITE(61149)); }))) {
{
(void)({ const Value t94952 = p2_49874; ({ const Value t94953[] = {TX(4994), TX(4995), Value(1.0), Value(0.0035)}; invoke(t94952, NM(550), SITE(61150), t94953, uint32_t(4)); }); });
for (Walk t94954(listed({Value((-0.28)), Value((-0.31))})); t94954.next();) { Value y_49887 = t94954.now();
(void)({ const Value t94955 = p2_49874; ({ const Value t94956[] = {listed({listed({Value(0.085), y_49887}), listed({Value(0.165), add(y_49887, Value(0.01))})}), TX(4996), Value(0.007)}; invoke(t94955, NM(117), SITE(61151), t94956, uint32_t(3)); }); });
}
}
}
Value S44_49877 = listed({Value(((-0.1) * W9_49870)), Value((-0.1))});
if (equal(get(o_49863, NM(257), SITE(61152)), TX(1396))) {
{
(void)f6770(listed({S44_49877, listed({Value((-0.09)), Value((-0.4))}), listed({Value(0.12), Value((-0.3))})}), MISSING, p2_49874, c2_49871, f3_49864, d_49867);
(void)f6775(p2_49874, TX(606), Value(0.12), Value((-0.3)), Value(0.35), 1.0, made(SHAPE(1191), {get(f3_49864, NM(284), SITE(61153)), get(f3_49864, NM(1236), SITE(61154))}));
}
} else {
if (equal(get(o_49863, NM(257), SITE(61155)), TX(4997))) {
{
(void)f6770(listed({S44_49877, listed({Value((-0.17)), Value((-0.42))}), listed({Value(0.03), Value((-0.62))})}), MISSING, p2_49874, c2_49871, f3_49864, d_49867);
(void)({ const Value t94957 = p2_49874; ({ const Value t94958[] = {TX(4998), c2_49871, Value(0.0)}; invoke(t94957, NM(550), SITE(61156), t94958, uint32_t(3)); }); });
(void)({ const Value t94959 = p2_49874; ({ const Value t94960[] = {listed({listed({Value((-0.025)), Value((-0.525))}), listed({Value(0.11), Value((-0.6))})}), TX(4999), Value(0.009)}; invoke(t94959, NM(117), SITE(61157), t94960, uint32_t(3)); }); });
}
} else {
if (equal(get(o_49863, NM(257), SITE(61158)), TX(1375))) {
{
Value h4_49888 = f6770(listed({S44_49877, ({ const Value t94961 = get(o_49863, NM(249), SITE(61159)); truthy(t94961) ? t94961 : listed({Value((-0.08)), Value((-0.42))}); }), get(o_49863, NM(81), SITE(61160))}), MISSING, p2_49874, c2_49871, f3_49864, d_49867);
if (truthy(get(o_49863, NM(478), SITE(61161)))) {
(void)({ const Value t94962 = o_49863; ({ const Value t94963[] = {p2_49874, h4_49888}; invoke(t94962, NM(478), SITE(61162), t94963, uint32_t(2)); }); });
}
(void)({ Value t94966 = ({ const Value t94964 = get(o_49863, NM(1512), SITE(61163)); truthy(t94964) ? t94964 : TX(4984); }); Value t94967 = element(h4_49888, 0.0); Value t94968 = element(h4_49888, 1.0); Value t94969 = ({ const Value t94965 = get(o_49863, NM(878), SITE(61164)); truthy(t94965) ? t94965 : Value(0.0); }); f6775(p2_49874, t94966, t94967, t94968, t94969, 1.0, made(SHAPE(1191), {get(f3_49864, NM(284), SITE(61165)), get(f3_49864, NM(1236), SITE(61166))})); });
}
} else {
(void)f6770(listed({S44_49877, listed({Value((-0.13)), Value((-0.44))}), listed({Value((-0.09)), Value((-0.8))})}), 0.0, p2_49874, c2_49871, f3_49864, d_49867);
}
}
}
return undefined;
}
// howFar 193357
Value f6806() { Globals& G = *now_; 
if (!truthy(get(G.S43_6761, NM(680), SITE(61291)))) {
(void)({ Value t95187 = G.S43_6761; ({ const Value t95186 = ((equal(get(G.S43_6761, NM(1221), SITE(61294)), TX(52)) && !looseEqual(({ Value t95184; t95184 = ({ const Value t95185 = G.place8_6764; if (t95185.none()) goto L95183; get(t95185, NM(382), SITE(61295)); }); L95183: t95184; }), null)) ? get(G.place8_6764, NM(382), SITE(61292)) : get(G.S43_6761, NM(57), SITE(61293))); set(t95187, NM(1450), t95186, SITE(61296)); t95186; }); });
}
return undefined;
}
// tailed 195015
Value f6849() { Globals& G = *now_; 
Value s2_50146 = (equal(get(G.S43_6761, NM(603), SITE(62034)), TX(52)) ? get(G.strip5_6753, NM(103), SITE(62032)) : get(G.tour_7079, NM(103), SITE(62033))); Value on14_50147 = ({ const Value t95844 = ({ const Value t95842 = get(G.body2_6735, NM(18), SITE(62035)); ({ const Value t95843[] = {TX(2594)}; invoke(t95842, NM(2082), SITE(62036), t95843, uint32_t(1)); }); }); !truthy(t95844) ? t95844 : Value(!truthy(call(G.away2_7076, undefined, nullptr, uint32_t(0)))); }); Value r4_50148 = (truthy(on14_50147) ? ({ const Value t95845 = get(s2_50146, NM(605), SITE(62037)); invoke(t95845, NM(11), SITE(62038), nullptr, uint32_t(0)); }) : null); Value n3_50149 = (!truthy(on14_50147) ? Value(0.0) : (less(get(r4_50148, NM(42), SITE(62043)), Value(0.0), 1) ? Value(Jmax(0.0, Jround(num(({ double t95847 = ({ Value t95846 = global(NM(10), SITE(62039)); (num(t95846) - num(get(r4_50148, NM(2081), SITE(62040)))); }); add(Value(t95847), get(G.HUD_71, NM(394), SITE(62041))); }))))) : get(G.HUD_71, NM(394), SITE(62042))));
if (equal(n3_50149, get(G.HUD_71, NM(394), SITE(62044)))) {
return undefined;
}
(void)({ const Value t95848 = n3_50149; set(G.HUD_71, NM(394), t95848, SITE(62045)); t95848; });
(void)({ const Value t95849 = get(G.body2_6735, NM(22), SITE(62046)); ({ const Value t95850[] = {TX(5124), add(n3_50149, TX(8))}; invoke(t95849, NM(23), SITE(62047), t95850, uint32_t(2)); }); });
(void)({ Value t95853 = G.tour_7079; ({ const double t95852 = ({ const double t95851 = 0.0; set(G.strip5_6753, NM(1822), Value(t95851), SITE(62048)); t95851; }); set(t95853, NM(1822), Value(t95852), SITE(62049)); t95852; }); });
(void)({ const Value t95854 = get(G.tour_7079, NM(103), SITE(62050)); invoke(t95854, NM(1960), SITE(62051), nullptr, uint32_t(0)); });
(void)({ const Value t95855 = get(G.strip5_6753, NM(103), SITE(62052)); invoke(t95855, NM(1960), SITE(62053), nullptr, uint32_t(0)); });
return undefined;
}
// look6 195178
Value f6857() { Globals& G = *now_; 
(void)({ const Value t95936 = get(G.body2_6735, NM(18), SITE(62146)); ({ const Value t95937[] = {TX(5049), Value(!truthy(get(get(G.S43_6761, NM(233), SITE(62147)), NM(91), SITE(62148))))}; invoke(t95936, NM(19), SITE(62149), t95937, uint32_t(2)); }); });
(void)({ const Value t95938[] = {get(G.S43_6761, NM(233), SITE(62150))}; call(G.speedSet_329, undefined, t95938, uint32_t(1)); });
(void)({ const Value t95939 = get(G.strip5_6753, NM(2202), SITE(62151)); ({ const Value t95940[] = {made(SHAPE(1224), {get(get(G.S43_6761, NM(233), SITE(62152)), NM(2573), SITE(62153))})}; invoke(t95939, NM(2574), SITE(62154), t95940, uint32_t(1)); }); });
(void)({ const Value t95941 = get(G.tour_7079, NM(2202), SITE(62155)); ({ const Value t95942[] = {made(SHAPE(1224), {get(get(G.S43_6761, NM(233), SITE(62156)), NM(2573), SITE(62157))})}; invoke(t95941, NM(2574), SITE(62158), t95942, uint32_t(1)); }); });
(void)({ const Value t95943 = get(G.stage_6754, NM(2202), SITE(62159)); ({ const Value t95944[] = {made(SHAPE(1224), {get(get(G.S43_6761, NM(233), SITE(62160)), NM(2573), SITE(62161))})}; invoke(t95943, NM(2574), SITE(62162), t95944, uint32_t(1)); }); });
(void)({ const Value t95945 = G.U_21; ({ const Value t95946[] = {get(get(G.S43_6761, NM(233), SITE(62163)), NM(1077), SITE(62164)), ({ Value t95947 = G.cars5_6739; element(t95947, get(G.S43_6761, NM(495), SITE(62165))); })}; invoke(t95945, NM(76), SITE(62166), t95946, uint32_t(2)); }); });
(void)({ Value t95949 = G.tach_6747; ({ const bool t95948 = !!truthy(get(get(G.S43_6761, NM(233), SITE(62167)), NM(424), SITE(62168))); set(t95949, NM(424), Value(t95948), SITE(62169)); t95948; }); });
(void)({ Value t95956 = G.tach_6747; ({ const Value t95955 = ({ const Value t95954 = ({ Value t95951; t95951 = ({ const Value t95953 = ({ Value t95952 = G.EXTRA_176; element(t95952, (num(get(get(G.S43_6761, NM(233), SITE(62170)), NM(2291), SITE(62171))) - 1.0)); }); if (t95953.none()) goto L95950; get(t95953, NM(80), SITE(62172)); }); L95950: t95951; }); truthy(t95954) ? t95954 : null; }); set(t95956, NM(814), t95955, SITE(62173)); t95955; }); });
(void)({ const Value t95957 = get(G.body2_6735, NM(18), SITE(62174)); ({ const Value t95958[] = {TX(5131), Value(!!truthy(get(get(G.S43_6761, NM(2566), SITE(62175)), NM(12), SITE(62176))))}; invoke(t95957, NM(19), SITE(62177), t95958, uint32_t(2)); }); });
(void)({ const Value t95959 = get(G.body2_6735, NM(18), SITE(62178)); ({ const Value t95960[] = {TX(1125), Value(!!truthy(get(get(G.S43_6761, NM(2566), SITE(62179)), NM(450), SITE(62180))))}; invoke(t95959, NM(19), SITE(62181), t95960, uint32_t(2)); }); });
(void)({ Value t95962 = get(G.body2_6735, NM(105), SITE(62184)); ({ const Value t95961 = get(get(G.S43_6761, NM(2566), SITE(62182)), NM(227), SITE(62183)); set(t95962, NM(227), t95961, SITE(62185)); t95961; }); });
(void)({ Value t95964 = G.mini_6749; ({ const Value t95963 = call(G.sideWant_6977, undefined, nullptr, uint32_t(0)); set(t95964, NM(2526), t95963, SITE(62186)); t95963; }); });
(void)({ const Value t95965 = get(G.body2_6735, NM(22), SITE(62187)); ({ const Value t95966[] = {TX(5132), ({ Value t95967 = listed({Value(0.85), Value(1.0), Value(1.14)}); element(t95967, get(get(G.S43_6761, NM(2566), SITE(62188)), NM(111), SITE(62189))); })}; invoke(t95965, NM(23), SITE(62190), t95966, uint32_t(2)); }); });
(void)({ const Value t95968 = get(G.body2_6735, NM(22), SITE(62191)); ({ const Value t95969[] = {TX(5133), ({ Value t95970 = listed({Value(0.65), Value(0.8), Value(1.0)}); element(t95970, get(get(G.S43_6761, NM(2566), SITE(62192)), NM(62), SITE(62193))); })}; invoke(t95968, NM(23), SITE(62194), t95969, uint32_t(2)); }); });
(void)({ Value t95972 = get(G.body2_6735, NM(105), SITE(62197)); ({ const Value t95971 = get(get(G.S43_6761, NM(2566), SITE(62195)), NM(62), SITE(62196)); set(t95972, NM(62), t95971, SITE(62198)); t95971; }); });
(void)({ Value t95974 = get(G.body2_6735, NM(105), SITE(62201)); ({ const Value t95973 = get(get(G.S43_6761, NM(2566), SITE(62199)), NM(111), SITE(62200)); set(t95974, NM(111), t95973, SITE(62202)); t95973; }); });
if (truthy(get(G.S43_6761, NM(1137), SITE(62203)))) {
{
for (Walk t95975(listed({G.tach_6747, G.mini_6749, G.chan_6748, G.traces2_6750})); t95975.next();) { Value g_50166 = t95975.now();
(void)({ const Value t95976 = g_50166; ({ const Value t95977[] = {get(G.S43_6761, NM(1137), SITE(62204)), get(get(get(G.S43_6761, NM(1137), SITE(62205)), NM(2346), SITE(62206)), NM(2006), SITE(62207))}; invoke(t95976, NM(2527), SITE(62208), t95977, uint32_t(2)); }); });
}
(void)({ Value t95979 = G.chan_6748; ({ const Value t95978 = (truthy(get(get(G.mini_6749, NM(103), SITE(62210)), NM(4), SITE(62211))) ? get(G.mini_6749, NM(112), SITE(62209)) : null); set(t95979, NM(432), t95978, SITE(62212)); t95978; }); });
}
}
return undefined;
}
Value w6857(const Call& c) { (void)c;  return Value(f6857()); }
// at 96
Value w6952(const Call& c) { (void)c;     Value xs_50415 = c[0]; Value ys_50416 = c[1]; Value x_50417 = c[2]; 
if (less(x_50417, element(xs_50415, 0.0), 2)) {
return element(ys_50416, 0.0);
}
{ double i_50419 = 1.0;
for (; ({ double t97674 = i_50419; less(Value(t97674), lengthOf(xs_50415, SITE(64062)), 0); }); (i_50419 = (i_50419 + 1.0))) {
if (less(x_50417, element(xs_50415, i_50419), 2)) {
return ({ Value t97679 = element(ys_50416, (i_50419 - 1.0)); add(t97679, Value(({ double t97678 = ({ double t97676 = ({ Value t97675 = element(ys_50416, i_50419); (num(t97675) - num(element(ys_50416, (i_50419 - 1.0)))); }); (t97676 * (num(x_50417) - num(element(xs_50415, (i_50419 - 1.0))))); }); (t97678 / ({ Value t97677 = element(xs_50415, i_50419); (num(t97677) - num(element(xs_50415, (i_50419 - 1.0)))); })); }))); });
}
} }
double n3_50418 = (num(lengthOf(xs_50415, SITE(64063))) - 1.0);
return Value(Jmax(0.0, num(({ Value t97684 = element(ys_50416, n3_50418); add(t97684, Value(({ double t97683 = ({ double t97681 = ({ Value t97680 = element(ys_50416, n3_50418); (num(t97680) - num(element(ys_50416, (n3_50418 - 1.0)))); }); (t97681 * (num(x_50417) - num(element(xs_50415, n3_50418)))); }); (t97683 / ({ Value t97682 = element(xs_50415, n3_50418); (num(t97682) - num(element(xs_50415, (n3_50418 - 1.0)))); })); }))); }))));
}
// plan 561
Value w6997(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t98149 = get(self, NM(103), SITE(64546)); needObject(t98149); Value w_50554 = get(t98149, NM(4), SITE(64547)); Value h4_50555 = get(t98149, NM(140), SITE(64548)); double cols3_50556 = Jmax(1.0, Jmin(4.0, std::floor((num(w_50554) / 158.0)))); Value items_50557 = ({ const Value t98150 = get(self, NM(127), SITE(64549)); ({ const Value t98151[] = {Value(function(w6998, "", 1, {}, 2))}; invoke(t98150, NM(206), SITE(64550), t98151, uint32_t(1)); }); });
Value total2_50558 = ({ const Value t98152 = items_50557; ({ const Value t98153[] = {Value(function(w7000, "", 2, {}, 2)), Value(0.0)}; invoke(t98152, NM(132), SITE(64551), t98153, uint32_t(2)); }); });
Box* row9_50559 = box(Value(Jmin(40.0, (num(h4_50555) / (num(total2_50558) / cols3_50556))))); Value out10_50560 = undefined;
{ for (; less(row9_50559->v, Value(22.0), 1); (void)(row9_50559->v = Value((num(row9_50559->v) - 0.5)))) {
{
double fit5_50566 = (num(h4_50555) / num(row9_50559->v));
double col_50567 = 0.0; double y_50568 = 0.0;
(void)(out10_50560 = Value(array()));
for (Walk t98155(items_50557); t98155.next();) { Value it_50569 = t98155.now();
{
double k_50570 = (truthy(get(it_50569, NM(126), SITE(64552))) ? 0.72 : 1.0);
if ((({ double t98156 = (y_50568 + k_50570); (t98156 + (truthy(get(it_50569, NM(126), SITE(64553))) ? 1.0 : 0.0)); }) > (fit5_50566 + 0.02))) {
{
(col_50567 = (col_50567 + 1.0));
(void)(y_50568 = 0.0);
}
}
if ((col_50567 >= cols3_50556)) {
break;
}
(void)({ const Value t98157 = out10_50560; ({ const Value t98158[] = {({ Obj* t98159 = object(3); copyInto(t98159, it_50569); t98159->put(NM(178), Value(col_50567)); t98159->put(NM(8), Value(({ double t98160 = y_50568; (t98160 * num(row9_50559->v)); }))); Value{t98159}; })}; invoke(t98157, NM(2), SITE(64554), t98158, uint32_t(1)); }); });
(void)(y_50568 = (y_50568 + k_50570));
}
}
if (({ Value t98161 = lengthOf(out10_50560, SITE(64555)); equal(t98161, lengthOf(items_50557, SITE(64556))); })) {
break;
}
}
} }
if (({ Value t98165 = ({ Value t98163; t98163 = ({ const Value t98164 = out10_50560; if (t98164.none()) goto L98162; lengthOf(t98164, SITE(64557)); }); L98162: t98163; }); !equal(t98165, lengthOf(items_50557, SITE(64558))); })) {
{
Value l_50571 = ({ const Value t98166 = items_50557; ({ const Value t98167[] = {Value(function(w7001, "", 1, {}, 2))}; invoke(t98166, NM(70), SITE(64559), t98167, uint32_t(1)); }); });
double n3_50572 = Jmax(1.0, std::floor((num(w_50554) / 112.0))); double room9_50573 = (n3_50572 * Jmax(1.0, std::floor((num(h4_50555) / 19.0))));
if (less(lengthOf(l_50571, SITE(64560)), Value(room9_50573), 1)) {
{
Value twice_50576 = ({ const Value t98170 = ({ const Value t98168 = l_50571; ({ const Value t98169[] = {Value(function(w7002, "", 1, {self}, 2))}; invoke(t98168, NM(70), SITE(64561), t98169, uint32_t(1)); }); }); ({ const Value t98171[] = {Value(0.0), Value((num(lengthOf(l_50571, SITE(64562))) - room9_50573))}; invoke(t98170, NM(74), SITE(64563), t98171, uint32_t(2)); }); });
(void)(l_50571 = ({ const Value t98174 = ({ const Value t98172 = l_50571; ({ const Value t98173[] = {Value(function(w7003, "", 1, {twice_50576}, 2))}; invoke(t98172, NM(70), SITE(64564), t98173, uint32_t(1)); }); }); ({ const Value t98175[] = {Value(0.0), Value(room9_50573)}; invoke(t98174, NM(74), SITE(64565), t98175, uint32_t(2)); }); }));
}
}
double rows6_50574 = std::ceil((num(lengthOf(l_50571, SITE(64566))) / n3_50572));
(void)(row9_50559->v = Value((num(h4_50555) / rows6_50574)));
return made(SHAPE(1260), {Value(n3_50572), Value((num(w_50554) / n3_50572)), row9_50559->v, ({ const Value t98176 = l_50571; ({ const Value t98177[] = {Value(function(w7004, "", 2, {Value(rows6_50574), Value(reinterpret_cast<uint64_t>(row9_50559), 0)}, 2))}; invoke(t98176, NM(16), SITE(64567), t98177, uint32_t(1)); }); })});
}
}
return made(SHAPE(1260), {Value(cols3_50556), Value((num(w_50554) / cols3_50556)), row9_50559->v, out10_50560});
}
// stoop 677
Value w7009(const Call& c) { Globals& G = *now_; (void)c;     Value race2_50620 = c[0]; 
Value B14_50621 = get(get(global(NM(5), SITE(64633)), NM(6), SITE(64634)), NM(18), SITE(64635));
return (((!truthy(get(G.upright_67, NM(2568), SITE(64645))) || !truthy(({ const Value t98259 = B14_50621; ({ const Value t98260[] = {TX(1949)}; invoke(t98259, NM(2082), SITE(64646), t98260, uint32_t(1)); }); }))) || !truthy(({ const Value t98261 = B14_50621; ({ const Value t98262[] = {TX(5117)}; invoke(t98261, NM(2082), SITE(64647), t98262, uint32_t(1)); }); }))) ? Value(0.0) : (less(get(G.HUD_71, NM(551), SITE(64644)), Value(2.0), 1) ? Value((truthy(({ const Value t98253 = B14_50621; ({ const Value t98254[] = {TX(3015)}; invoke(t98253, NM(2082), SITE(64640), t98254, uint32_t(1)); }); })) ? ({ double t98250 = (less(global(NM(10), SITE(64636)), Value(680.0), 2) ? 44.0 : 60.0); (t98250 + Jmin(246.0, Jmax(184.0, (num(global(NM(10), SITE(64637))) * 0.246)))); }) : (truthy(({ const Value t98251 = B14_50621; ({ const Value t98252[] = {TX(5118)}; invoke(t98251, NM(2082), SITE(64639), t98252, uint32_t(1)); }); })) ? 226.0 : (less(global(NM(10), SITE(64638)), Value(680.0), 2) ? 140.0 : 0.0)))) : (truthy(race2_50620) ? Value(({ double t98257 = (truthy(get(G.HUD_71, NM(551), SITE(64641))) ? 220.0 : 82.0); (t98257 + (truthy(({ const Value t98255 = B14_50621; ({ const Value t98256[] = {TX(3015)}; invoke(t98255, NM(2082), SITE(64642), t98256, uint32_t(1)); }); })) ? 32.0 : 0.0)); })) : ({ Value t98258 = listed({Value(0.0), Value(156.0), Value(222.0)}); element(t98258, get(G.HUD_71, NM(551), SITE(64643))); }))));
}
// constructor 1452
Value w7141(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_51171 = c[0]; 
(void)({ const Value t99494 = ({ const Value t99493[] = {el2_51171}; construct(G.Surface_53, t99493, uint32_t(1)); }); set(self, NM(103), t99494, SITE(65755)); t99494; });
return self;
}
// line 4633
Value w7375(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_52792 = c[0]; Value w_52793 = c[1]; Value q2_52794 = restArgs(c, 2); 
if (truthy(({ const Value t103256 = ({ const Value t103252 = self; ({ const Value t103253[] = {element(q2_52794, 0.0), element(q2_52794, 1.0), Value(1.0), Value(0.5)}; invoke(t103252, NM(1135), SITE(67988), t103253, uint32_t(4)); }); }); truthy(t103256) ? t103256 : ({ const Value t103254 = self; ({ const Value t103255[] = {element(q2_52794, (num(lengthOf(q2_52794, SITE(67989))) - 2.0)), element(q2_52794, (num(lengthOf(q2_52794, SITE(67990))) - 1.0)), Value(1.0), Value(0.5)}; invoke(t103254, NM(1135), SITE(67991), t103255, uint32_t(4)); }); }); }))) {
return undefined;
}
Value x_52795 = get(self, NM(7), SITE(67992));
(void)({ const Value t103257 = c2_52792; set(x_52795, NM(289), t103257, SITE(67993)); t103257; });
(void)({ const Value t103258 = w_52793; set(x_52795, NM(290), t103258, SITE(67994)); t103258; });
(void)({ const Value t103259 = x_52795; invoke(t103259, NM(119), SITE(67995), nullptr, uint32_t(0)); });
(void)({ const Value t103260 = x_52795; ({ const Value t103261[] = {element(q2_52794, 0.0), element(q2_52794, 1.0)}; invoke(t103260, NM(326), SITE(67996), t103261, uint32_t(2)); }); });
{ double i_52796 = 2.0;
for (; ({ double t103263 = i_52796; less(Value(t103263), lengthOf(q2_52794, SITE(67997)), 0); }); (void)(i_52796 = (i_52796 + 2.0))) {
(void)({ const Value t103264 = x_52795; ({ const Value t103265[] = {element(q2_52794, i_52796), element(q2_52794, (i_52796 + 1.0))}; invoke(t103264, NM(276), SITE(67998), t103265, uint32_t(2)); }); });
} }
(void)({ const Value t103266 = x_52795; invoke(t103266, NM(291), SITE(67999), nullptr, uint32_t(0)); });
return undefined;
}
// function 7079
Value w7626(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value L5_54034 = c.fn->held_()[0]; const Value quiet4_54030 = c.fn->held_()[1]; const Value none2_54032 = c.fn->held_()[2]; const Value D11_54022 = c.fn->held_()[3]; const Value S44_54023 = c.fn->held_()[4];  Value b_54060 = c[0]; 
(void)({ const Value t107005 = self; ({ const Value t107006[] = {b_54060, L5_54034, Value(function(w7627, "", 1, {b_54060, quiet4_54030, none2_54032, D11_54022, S44_54023, self}, 2))}; invoke(t107005, NM(1170), SITE(70634), t107006, uint32_t(3)); }); });
for (Walk t107007(get(L5_54034, NM(2767), SITE(70635))); t107007.next();) { Value q2_54063 = t107007.now();
if (truthy(get(q2_54063, NM(61), SITE(70636)))) {
{
(void)({ const double t107008 = 1.6; set(b_54060, NM(290), Value(t107008), SITE(70637)); t107008; });
(void)({ const Value t107009 = TX(6690); set(b_54060, NM(289), t107009, SITE(70638)); t107009; });
(void)({ const Value t107010 = b_54060; invoke(t107010, NM(119), SITE(70639), nullptr, uint32_t(0)); });
(void)({ const Value t107011 = b_54060; ({ const Value t107012[] = {get(q2_54063, NM(302), SITE(70640)), get(q2_54063, NM(186), SITE(70641)), Value((num(get(q2_54063, NM(61), SITE(70642))) - 0.8)), Value(0.0), Value(G.TAU2_135)}; invoke(t107011, NM(275), SITE(70643), t107012, uint32_t(5)); }); });
(void)({ const Value t107013 = b_54060; invoke(t107013, NM(291), SITE(70644), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// M 7518
Value w7674(const Call& c) { (void)c;     Value x_54275 = c[0]; Value y_54276 = c[1]; Value r4_54277 = c[2]; Value o_54278 = c[3]; 
return ({ Obj* t107423 = object(5); t107423->put(NM(152), TX(5464)); t107423->put(NM(7), x_54275); t107423->put(NM(8), y_54276); t107423->put(NM(61), r4_54277); copyInto(t107423, o_54278); Value{t107423}; });
}
// mid 8585
Value w7794(const Call& c) { Globals& G = *now_; (void)c;     Value l_54875 = c[0]; Value f3_54876 = c[1]; 
if (!truthy(lengthOf(l_54875, SITE(72310)))) {
return Value(0.0);
}
Value a2_54877 = ({ const Value t108714 = ({ const Value t108713 = l_54875; invoke(t108713, NM(74), SITE(72311), nullptr, uint32_t(0)); }); ({ const Value t108715[] = {Value(function(w7795, "", 2, {}, 2))}; invoke(t108714, NM(78), SITE(72312), t108715, uint32_t(1)); }); });
return ({ const Value t108716[] = {element(a2_54877, ({ double t108717 = (num(lengthOf(a2_54877, SITE(72313))) - 1.0); Jmin(t108717, double(i32((num(lengthOf(a2_54877, SITE(72314))) * num(f3_54876))) | i32(0.0))); }))}; call(G.r1_244, undefined, t108716, uint32_t(1)); });
}
// keep4 8632
Value f7801(Value k_54885, Value f3_54886) { 
Value o_54887 = ({ const Value t108793 = element(global(NM(2498), SITE(72392)), k_54885); ({ const Value t108794[] = {global(NM(2498), SITE(72393))}; invoke(t108793, NM(1964), SITE(72394), t108794, uint32_t(1)); }); });
(void)({ Value t108796 = global(NM(2498), SITE(72395)); ({ const Value t108795 = Value(function(w7802, "", 0, {o_54887, f3_54886}, 2)); put(t108796, k_54885, t108795); t108795; }); });
return undefined;
}
// function 8954
Value w7851(const Call& c) { (void)c;     Value a2_55007 = c[0]; const Value t109233 = listOf(c[1]); Value v_55008 = element(t109233, 1.0); Value g_55009 = element(t109233, 2.0); 
return add(a2_55007, Value((num(v_55008) * num(g_55009))));
}
// step 8976
Value w7858(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_55020 = c[0]; Value ride6_55021 = c[1]; Value v_55022 = c[2]; Value dt_55023 = c[3]; 
double u_55024 = std::fabs(num(v_55022));
if (!truthy(({ Value t109240; t109240 = ({ const Value t109241 = ride6_55021; if (t109241.none()) goto L109239; get(t109241, NM(2310), SITE(72811)); }); L109239: t109240; }))) {
(void)({ const double t109242 = 0.0; set(self, NM(145), Value(t109242), SITE(72812)); t109242; });
}
if (!truthy(want_55020)) {
(void)({ const double t109243 = 0.0; set(self, NM(152), Value(t109243), SITE(72813)); t109243; });
} else {
if (truthy(({ Value t109245; t109245 = ({ const Value t109246 = ride6_55021; if (t109246.none()) goto L109244; get(t109246, NM(2310), SITE(72814)); }); L109244: t109245; }))) {
{
if ((({ const Value t109247 = self; const double t109249 = num(get(t109247, NM(145), SITE(72815))); const double t109250 = (t109249 + 1.0); set(t109247, NM(145), Value(t109250), SITE(72816)); t109249; }) > 1.0)) {
(void)({ const double t109251 = Jmax(0.0, (num(get(self, NM(152), SITE(72817))) - (Jmin(num(dt_55023), 0.05) / 0.35))); set(self, NM(152), Value(t109251), SITE(72818)); t109251; });
}
}
} else {
(void)({ const double t109252 = (((u_55024 < 2.0) || (less(get(self, NM(152), SITE(72819)), Value(0.0), 1) && (u_55024 < 8.0))) ? 1.0 : 0.0); set(self, NM(152), Value(t109252), SITE(72820)); t109252; });
}
}
return get(self, NM(152), SITE(72821));
}
// near 10027
Value w7925(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55419 = c[0]; 
const Value t110026 = K2_55419; needObject(t110026); Value c2_55420 = get(t110026, NM(186), SITE(73372)); Value f3_55421 = get(t110026, NM(116), SITE(73373)); Value dz_55422 = get(t110026, NM(587), SITE(73374)); Value PX_55423 = get(t110026, NM(592), SITE(73375)); Value PY_55424 = get(t110026, NM(593), SITE(73376)); Value world_55425 = get(t110026, NM(500), SITE(73377)); Value s2_55426 = get(t110026, NM(103), SITE(73378)); Value L5_55427 = get(t110026, NM(207), SITE(73379)); Value css12_55428 = get(t110026, NM(555), SITE(73380)); Value mixc18_55429 = get(t110026, NM(556), SITE(73381)); Value bot_55430 = get(t110026, NM(591), SITE(73382)); Value box11_55431 = get(t110026, NM(476), SITE(73383)); Value right2_55432 = get(t110026, NM(595), SITE(73384)); Value here3_55433 = get(t110026, NM(501), SITE(73385)); double v_55434 = std::fabs(num(get(K2_55419, NM(296), SITE(73386)))); Value q2_55435 = ({ const Value t110027[] = {Value(v_55434), Value(9.0), Value(26.0)}; call(G.ease_267, undefined, t110027, uint32_t(3)); });
if ((v_55434 > 14.0)) {
(void)({ const Value t110028 = self; ({ const Value t110029[] = {K2_55419, Value(({ Value t110031 = get(K2_55419, NM(1062), SITE(73387)); (num(t110031) - (({ double t110030 = Jsign(num(get(K2_55419, NM(1519), SITE(73388)))); (t110030 * num(get(K2_55419, NM(85), SITE(73389)))); }) * 0.5)); })), get(K2_55419, NM(1519), SITE(73390)), Value(16.0), Value(30.0), Value(1.0)}; invoke(t110028, NM(2865), SITE(73391), t110029, uint32_t(6)); }); });
}
if (truthy(lengthOf(get(self, NM(117), SITE(73392)), SITE(73393)))) {
{ double n3_55446 = 0.0;
for (; (n3_55446 < 3.0); (n3_55446 = (n3_55446 + 1.0))) {
{
(void)({ const Value t110033 = c2_55420; invoke(t110033, NM(119), SITE(73394), nullptr, uint32_t(0)); });
bool any2_55447 = false;
for (Walk t110034(get(self, NM(117), SITE(73395))); t110034.next();) { Value l_55448 = t110034.now();
{
if (({ Value t110035 = get(l_55448, NM(186), SITE(73396)); !equal(t110035, Value(n3_55446)); })) {
continue;
}
double m3_55449 = (num(f3_55421) / num(add(get(l_55448, NM(493), SITE(73397)), dz_55422))); Value x_55450 = ({ const Value t110036[] = {get(l_55448, NM(477), SITE(73398)), get(l_55448, NM(493), SITE(73399))}; call(PX_55423, undefined, t110036, uint32_t(2)); }); Value y_55451 = ({ const Value t110037[] = {({ Value t110040 = ({ const Value t110038 = world_55425; ({ const Value t110039[] = {get(l_55448, NM(477), SITE(73400))}; invoke(t110038, NM(42), SITE(73401), t110039, uint32_t(1)); }); }); add(t110040, get(l_55448, NM(542), SITE(73402))); }), get(l_55448, NM(493), SITE(73403))}; call(PY_55424, undefined, t110037, uint32_t(2)); }); double r4_55452 = ({ double t110042 = ((0.11 * m3_55449) * Jmin(1.0, (num(get(l_55448, NM(174), SITE(73404))) * 6.0))); (t110042 * Jmin(1.0, (({ Value t110041 = get(l_55448, NM(101), SITE(73405)); (num(t110041) - num(get(l_55448, NM(174), SITE(73406)))); }) * 3.0))); }); double a2_55453 = (std::cos(num(get(l_55448, NM(60), SITE(73407)))) * r4_55452); double b_55454 = ((std::sin((num(get(l_55448, NM(60), SITE(73408))) * 0.7)) * r4_55452) * 0.8);
if ((less(x_55450, Value((num(get(box11_55431, NM(7), SITE(73409))) - 5.0)), 0) || less(x_55450, add(right2_55432, Value(5.0)), 1))) {
continue;
}
(void)({ const Value t110043 = c2_55420; ({ const Value t110044[] = {Value((num(x_55450) - a2_55453)), Value((num(y_55451) - b_55454))}; invoke(t110043, NM(326), SITE(73410), t110044, uint32_t(2)); }); });
(void)({ const Value t110045 = c2_55420; ({ const Value t110046[] = {add(x_55450, Value(a2_55453)), add(y_55451, Value(b_55454))}; invoke(t110045, NM(276), SITE(73411), t110046, uint32_t(2)); }); });
(void)(any2_55447 = true);
}
}
if (any2_55447) {
{
(void)({ const Value t110051 = ({ const Value t110047[] = {({ const Value t110048 = L5_55427; ({ const Value t110049[] = {({ Value t110050 = listed({listed({Value(196.0), Value(122.0), Value(52.0)}), listed({Value(170.0), Value(134.0), Value(60.0)}), listed({Value(128.0), Value(96.0), Value(58.0)})}); element(t110050, n3_55446); })}; invoke(t110048, NM(193), SITE(73412), t110049, uint32_t(1)); }); }), Value(0.9)}; call(css12_55428, undefined, t110047, uint32_t(2)); }); set(c2_55420, NM(289), t110051, SITE(73413)); t110051; });
(void)({ const double t110052 = 1.5; set(c2_55420, NM(290), Value(t110052), SITE(73414)); t110052; });
(void)({ const Value t110053 = c2_55420; invoke(t110053, NM(291), SITE(73415), nullptr, uint32_t(0)); });
}
}
}
} }
}
if (truthy(({ const bool t110054 = (!truthy(get(self, NM(1579), SITE(73416))) || less(q2_55435, Value(0.02), 0)); t110054 ? Value(t110054) : get(here3_55433, NM(720), SITE(73417)); }))) {
return undefined;
}
Value RR_55436 = ({ Value t110055 = get(K2_55419, NM(646), SITE(73418)); element(t110055, get(here3_55433, NM(650), SITE(73419))); });
if (truthy(({ const Value t110056 = get(RR_55436, NM(487), SITE(73420)); truthy(t110056) ? t110056 : Value((std::fabs((num(dz_55422) - num(get(self, NM(158), SITE(73421))))) > 0.5)); }))) {
return undefined;
}
double sm_55437 = (v_55434 * 0.03); Value open11_55438 = Value(function(w7926, "open11", 1, {K2_55419, self}, 2)); double side8_55439 = (1.0 - (0.35 * num(get(K2_55419, NM(613), SITE(73422)))));
Value leaf4_55440 = ({ const Value t110057 = K2_55419; ({ const Value t110058[] = {({ const Value t110059 = L5_55427; ({ const Value t110060[] = {({ const Value t110061 = K2_55419; ({ const Value t110062[] = {({ const Value t110065 = ({ const Value t110063 = K2_55419; ({ const Value t110064[] = {get(RR_55436, NM(1529), SITE(73423))}; invoke(t110063, NM(219), SITE(73424), t110064, uint32_t(1)); }); }); truthy(t110065) ? t110065 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t110061, NM(628), SITE(73425), t110062, uint32_t(1)); }); })}; invoke(t110059, NM(193), SITE(73426), t110060, uint32_t(1)); }); })}; invoke(t110057, NM(584), SITE(73427), t110058, uint32_t(1)); }); }); Value dark5_55441 = ({ const Value t110066[] = {leaf4_55440, G.BLACK_318, Value(0.34)}; call(mixc18_55429, undefined, t110066, uint32_t(3)); });
{ double e_55457 = 0.0;
for (; (e_55457 < 5.0); (e_55457 = (e_55457 + 1.0))) {
{
double z_55458 = (18.2 - (e_55457 * 2.1)); double m3_55459 = (num(f3_55421) / num(add(Value(z_55458), dz_55422))); Value y02_55460 = ({ const Value t110068[] = {({ const Value t110069 = world_55425; ({ const Value t110070[] = {s2_55426}; invoke(t110069, NM(42), SITE(73428), t110070, uint32_t(1)); }); }), Value(z_55458)}; call(PY_55424, undefined, t110068, uint32_t(2)); });
if (({ double t110071 = (num(y02_55460) - (0.5 * m3_55459)); less(Value(t110071), add(bot_55430, Value(3.0)), 1); })) {
break;
}
const Value t110072 = listOf(f7927(z_55458, s2_55426, PX_55423, box11_55431, dz_55422, f3_55421, right2_55432)); Value a2_55461 = element(t110072, 0.0); Value b_55462 = element(t110072, 1.0); double gap3_55463 = (0.9 + (0.34 * e_55457));
(void)({ const Value t110073 = c2_55420; invoke(t110073, NM(119), SITE(73429), nullptr, uint32_t(0)); });
{ double i_55464 = std::floor(((num(a2_55461) - sm_55437) / gap3_55463));
for (; ({ double t110075 = i_55464; (t110075 <= ((num(b_55462) / gap3_55463) + 1.0)); }); (i_55464 = (i_55464 + 1.0))) {
{
Value r4_55465 = ({ const Value t110076[] = {get(world_55425, NM(492), SITE(73430)), Value((1520.0 + e_55457)), Value(i_55464)}; call(G.hash_268, undefined, t110076, uint32_t(3)); });
if (less(r4_55465, Value(0.7), 1)) {
continue;
}
double X_55466 = (({ double t110077 = i_55464; (t110077 + (num(r4_55465) / 0.7)); }) * gap3_55463);
if ((!truthy(Jmod(i_55464, 9.0)) && !truthy(({ const Value t110078[] = {Value(X_55466)}; call(open11_55438, undefined, t110078, uint32_t(1)); })))) {
continue;
}
double y_55467 = ({ Value t110083 = ({ const Value t110079[] = {({ const Value t110080 = world_55425; ({ const Value t110081[] = {Value(X_55466)}; invoke(t110080, NM(42), SITE(73431), t110081, uint32_t(1)); }); }), Value(z_55458)}; call(PY_55424, undefined, t110079, uint32_t(2)); }); (num(t110083) - ((0.04 + (0.42 * num(({ const Value t110082[] = {get(world_55425, NM(492), SITE(73432)), Value((1526.0 + e_55457)), Value(i_55464)}; call(G.hash_268, undefined, t110082, uint32_t(3)); })))) * m3_55459)); }); double W9_55468 = (sm_55437 * (0.5 + (0.56 * num(({ const Value t110084[] = {get(world_55425, NM(492), SITE(73433)), Value((1523.0 + e_55457)), Value(i_55464)}; call(G.hash_268, undefined, t110084, uint32_t(3)); })))));
if (less(Value(y_55467), add(bot_55430, Value(1.0)), 1)) {
continue;
}
(void)({ const Value t110085 = c2_55420; ({ const Value t110086[] = {({ const Value t110087[] = {Value((X_55466 - W9_55468)), Value(z_55458)}; call(PX_55423, undefined, t110087, uint32_t(2)); }), Value((y_55467 - (({ Value t110092 = ({ const Value t110088 = world_55425; ({ const Value t110089[] = {Value((X_55466 - W9_55468))}; invoke(t110088, NM(42), SITE(73434), t110089, uint32_t(1)); }); }); (num(t110092) - num(({ const Value t110090 = world_55425; ({ const Value t110091[] = {Value(X_55466)}; invoke(t110090, NM(42), SITE(73435), t110091, uint32_t(1)); }); }))); }) * m3_55459)))}; invoke(t110085, NM(326), SITE(73436), t110086, uint32_t(2)); }); });
(void)({ const Value t110093 = c2_55420; ({ const Value t110094[] = {({ const Value t110095[] = {Value((X_55466 + W9_55468)), Value(z_55458)}; call(PX_55423, undefined, t110095, uint32_t(2)); }), Value((y_55467 - (({ Value t110100 = ({ const Value t110096 = world_55425; ({ const Value t110097[] = {Value((X_55466 + W9_55468))}; invoke(t110096, NM(42), SITE(73437), t110097, uint32_t(1)); }); }); (num(t110100) - num(({ const Value t110098 = world_55425; ({ const Value t110099[] = {Value(X_55466)}; invoke(t110098, NM(42), SITE(73438), t110099, uint32_t(1)); }); }))); }) * m3_55459)))}; invoke(t110093, NM(276), SITE(73439), t110094, uint32_t(2)); }); });
}
} }
(void)({ const Value t110103 = ({ const Value t110101[] = {(truthy(double(i32(e_55457) & i32(1.0))) ? dark5_55441 : ({ const Value t110102[] = {leaf4_55440, G.WHITE_319, Value((0.1 * num(get(L5_55427, NM(576), SITE(73440)))))}; call(mixc18_55429, undefined, t110102, uint32_t(3)); })), Value(((0.55 * num(q2_55435)) * side8_55439))}; call(css12_55428, undefined, t110101, uint32_t(2)); }); set(c2_55420, NM(289), t110103, SITE(73441)); t110103; });
(void)({ const double t110104 = (1.3 + (0.35 * e_55457)); set(c2_55420, NM(290), Value(t110104), SITE(73442)); t110104; });
(void)({ const Value t110105 = c2_55420; invoke(t110105, NM(291), SITE(73443), nullptr, uint32_t(0)); });
}
} }
Value trees4_55443 = ({ const Value t110106 = get(RR_55436, NM(552), SITE(73444)); truthy(t110106) ? t110106 : Value(0.0); });
Value low9_55445 = ({ const Value t110107[] = {Value(v_55434), Value(18.0), Value(32.0)}; call(G.ease_267, undefined, t110107, uint32_t(3)); });
if (((((!truthy(get(get(world_55425, NM(104), SITE(73445)), NM(1064), SITE(73446))) && !truthy(get(RR_55436, NM(744), SITE(73447)))) && !truthy(get(RR_55436, NM(1408), SITE(73448)))) && less(trees4_55443, Value(0.05), 1)) && less(low9_55445, Value(0.02), 1))) {
{
const Value t110108 = listOf(f7927(14.0, s2_55426, PX_55423, box11_55431, dz_55422, f3_55421, right2_55432)); Value a2_55486 = element(t110108, 0.0); Value b_55487 = element(t110108, 1.0); double gap3_55488 = 19.0;
{ double i_55489 = std::floor((num(a2_55486) / gap3_55488));
for (; ({ double t110110 = i_55489; (t110110 <= (num(b_55487) / gap3_55488)); }); (i_55489 = (i_55489 + 1.0))) {
{
Value r4_55490 = ({ const Value t110111[] = {get(world_55425, NM(492), SITE(73449)), Value(1532.0), Value(i_55489)}; call(G.hash_268, undefined, t110111, uint32_t(3)); });
if (less(r4_55490, Value((0.1 + (0.6 * num(trees4_55443)))), 1)) {
continue;
}
(void)({ double t110118 = (num(({ double t110113 = i_55489; add(Value(t110113), ({ const Value t110112[] = {get(world_55425, NM(492), SITE(73450)), Value(1533.0), Value(i_55489)}; call(G.hash_268, undefined, t110112, uint32_t(3)); })); })) * gap3_55488); double t110119 = (13.5 + (3.5 * num(({ const Value t110114[] = {get(world_55425, NM(492), SITE(73451)), Value(1534.0), Value(i_55489)}; call(G.hash_268, undefined, t110114, uint32_t(3)); })))); double t110120 = (1.8 + (2.6 * num(({ const Value t110115[] = {get(world_55425, NM(492), SITE(73452)), Value(1535.0), Value(i_55489)}; call(G.hash_268, undefined, t110115, uint32_t(3)); })))); double t110121 = (0.7 + (0.9 * num(({ const Value t110116[] = {get(world_55425, NM(492), SITE(73453)), Value(1536.0), Value(i_55489)}; call(G.hash_268, undefined, t110116, uint32_t(3)); })))); Value t110122 = ({ const Value t110117[] = {leaf4_55440, G.BLACK_318, Value((0.16 + (0.22 * num(r4_55490))))}; call(mixc18_55429, undefined, t110117, uint32_t(3)); }); f7928(t110118, t110119, t110120, t110121, t110122, (0.8 * num(low9_55445)), f3_55421, dz_55422, sm_55437, PX_55423, PY_55424, world_55425, q2_55435, box11_55431, right2_55432, open11_55438, c2_55420, css12_55428); });
}
} }
}
}
if (((less(get(here3_55433, NM(490), SITE(73454)), Value(12.0), 1) && less(get(here3_55433, NM(489), SITE(73455)), Value(0.05), 0)) && less(get(K2_55419, NM(294), SITE(73456)), Value(0.4), 0))) {
{
(void)({ const Value t110123 = c2_55420; invoke(t110123, NM(119), SITE(73457), nullptr, uint32_t(0)); });
const Value t110124 = listOf(f7927(9.0, s2_55426, PX_55423, box11_55431, dz_55422, f3_55421, right2_55432)); Value a2_55491 = element(t110124, 0.0); Value b_55492 = element(t110124, 1.0); double gap3_55493 = 7.0;
{ double i_55494 = std::floor((num(a2_55491) / gap3_55493));
for (; ({ double t110126 = i_55494; (t110126 <= (num(b_55492) / gap3_55493)); }); (i_55494 = (i_55494 + 1.0))) {
{
Value r4_55495 = ({ const Value t110127[] = {get(world_55425, NM(492), SITE(73458)), Value(1550.0), Value(i_55494)}; call(G.hash_268, undefined, t110127, uint32_t(3)); });
if (less(r4_55495, Value(0.07), 1)) {
continue;
}
double z_55496 = (8.0 + ((5.0 * num(r4_55495)) / 0.07)); double X_55497 = (num(({ double t110129 = i_55494; add(Value(t110129), ({ const Value t110128[] = {get(world_55425, NM(492), SITE(73459)), Value(1551.0), Value(i_55494)}; call(G.hash_268, undefined, t110128, uint32_t(3)); })); })) * gap3_55493); double m3_55498 = (num(f3_55421) / num(add(Value(z_55496), dz_55422))); Value x_55499 = ({ const Value t110130[] = {Value(X_55497), Value(z_55496)}; call(PX_55423, undefined, t110130, uint32_t(2)); }); Value y_55500 = ({ const Value t110131[] = {Value((num(get(K2_55419, NM(856), SITE(73460))) - 30.0)), bot_55430, ({ const Value t110132[] = {get(world_55425, NM(492), SITE(73461)), Value(1552.0), Value(i_55494)}; call(G.hash_268, undefined, t110132, uint32_t(3)); })}; call(G.mix3_265, undefined, t110131, uint32_t(3)); }); double l_55501 = ((sm_55437 * m3_55498) * 0.5);
(void)({ const Value t110133 = c2_55420; ({ const Value t110134[] = {Value((num(x_55499) - l_55501)), y_55500}; invoke(t110133, NM(326), SITE(73462), t110134, uint32_t(2)); }); });
(void)({ const Value t110135 = c2_55420; ({ const Value t110136[] = {add(x_55499, Value(l_55501)), add(y_55500, Value(((num(({ const Value t110137[] = {get(world_55425, NM(492), SITE(73463)), Value(1553.0), Value(i_55494)}; call(G.hash_268, undefined, t110137, uint32_t(3)); })) - 0.5) * 3.0)))}; invoke(t110135, NM(276), SITE(73464), t110136, uint32_t(2)); }); });
}
} }
(void)({ const Value t110141 = ({ const Value t110138[] = {({ const Value t110139[] = {get(L5_55427, NM(49), SITE(73465)), G.WHITE_319, Value(0.5)}; call(mixc18_55429, undefined, t110139, uint32_t(3)); }), Value(({ double t110140 = (0.17 * num(q2_55435)); (t110140 * (0.4 + (0.6 * num(get(L5_55427, NM(576), SITE(73466)))))); }))}; call(css12_55428, undefined, t110138, uint32_t(2)); }); set(c2_55420, NM(289), t110141, SITE(73467)); t110141; });
(void)({ const double t110142 = 1.0; set(c2_55420, NM(290), Value(t110142), SITE(73468)); t110142; });
(void)({ const Value t110143 = c2_55420; invoke(t110143, NM(291), SITE(73469), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// eye 11078
Value w8035(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56016 = c[0]; Value y_56017 = c[1]; Value r4_56018 = c[2]; 
(void)({ const Value t110938 = P15_56016; ({ const Value t110939[] = {({ const Value t110940[] = {Value(0.0), y_56017, add(r4_56018, Value(1.6))}; call(G.ov2_416, undefined, t110940, uint32_t(3)); }), TX(116)}; invoke(t110938, NM(116), SITE(73877), t110939, uint32_t(2)); }); });
(void)({ const Value t110941 = P15_56016; ({ const Value t110942[] = {TX(117), glue({TX(122), Value((num(y_56017) - num(r4_56018))), TX(6902), r4_56018, TX(1), r4_56018, TX(6918), add(y_56017, r4_56018), TX(91)})}; invoke(t110941, NM(133), SITE(73878), t110942, uint32_t(2)); }); });
(void)({ const Value t110943 = P15_56016; ({ const Value t110944[] = {({ const Value t110945[] = {Value(0.0), y_56017, add(r4_56018, Value(1.6))}; call(G.ov2_416, undefined, t110945, uint32_t(3)); }), Value(0.6), TX(70), Value(0.6)}; invoke(t110943, NM(117), SITE(73879), t110944, uint32_t(4)); }); });
return undefined;
}
// seat 11383
Value w8082(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56156 = c[0]; Value x_56157 = c[1]; Value y_56158 = c[2]; Value t111338 = c[3]; if (t111338.undef()) t111338 = Value(1.0); Value s2_56159 = t111338; Value t111339 = c[4]; if (t111339.undef()) t111339 = Value(0.45); Value a2_56160 = t111339; 
return ({ const Value t111340 = P15_56156; ({ const Value t111341[] = {({ const Value t111342[] = {listed({Value((num(x_56157) - (11.0 * num(s2_56159)))), Value((num(y_56158) - (14.0 * num(s2_56159)))), Value(3.0)}), listed({add(x_56157, Value((11.0 * num(s2_56159)))), Value((num(y_56158) - (14.0 * num(s2_56159)))), Value(3.0)}), listed({add(x_56157, Value((9.0 * num(s2_56159)))), add(y_56158, Value((7.0 * num(s2_56159)))), Value(5.0)}), listed({Value((num(x_56157) - (9.0 * num(s2_56159)))), add(y_56158, Value((7.0 * num(s2_56159)))), Value(5.0)})}; call(G.pp_444, undefined, t111342, uint32_t(4)); }), listed({Value(14.0), Value(18.0), Value(21.0)}), a2_56160}; invoke(t111340, NM(129), SITE(73985), t111341, uint32_t(3)); }); });
}
// first 12915
Value w8189(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56426 = c[0]; Value back6_56427 = c[1]; 
Value t_56428 = TX(7047);
if (truthy(back6_56427)) {
(void)({ const Value t112807[] = {P15_56426, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(119), Value(true)}; call(G.ears_461, undefined, t112807, uint32_t(7)); });
}
(void)({ const Value t112808 = P15_56426; ({ const Value t112809[] = {TX(7048), Value(2.6), TX(119), Value(1.0)}; invoke(t112808, NM(128), SITE(74411), t112809, uint32_t(4)); }); });
Value men_56429 = (truthy(back6_56427) ? listed({listed({Value((-46.0)), Value(200.0), listed({Value(120.0), Value(104.0), Value(74.0)})}), listed({Value(2.0), Value(203.0), listed({Value(92.0), Value(104.0), Value(84.0)})}), listed({Value(48.0), Value(199.0), listed({Value(150.0), Value(132.0), Value(100.0)})})}) : listed({listed({Value((-46.0)), Value(186.0), listed({Value(96.0), Value(106.0), Value(84.0)}), Value(0.0)}), listed({Value(44.0), Value(184.0), listed({Value(122.0), Value(108.0), Value(78.0)}), Value(1.0)}), listed({Value((-2.0)), Value(206.0), listed({Value(150.0), Value(132.0), Value(100.0)}), Value(2.0)})}));
Value hats_56430 = listed({listed({Value(176.0), Value(158.0), Value(112.0)}), listed({Value(110.0), Value(104.0), Value(78.0)}), listed({Value(206.0), Value(196.0), Value(168.0)})});
(void)({ const Value t112810 = men_56429; ({ const Value t112811[] = {Value(function(w8190, "", 2, {P15_56426, back6_56427, hats_56430}, 2))}; invoke(t112810, NM(21), SITE(74412), t112811, uint32_t(1)); }); });
if (truthy(back6_56427)) {
for (Walk t112812(listed({Value((-46.0)), Value(2.0), Value(48.0)})); t112812.next();) { Value x_56436 = t112812.now();
{
(void)({ const Value t112813 = P15_56426; ({ const Value t112814[] = {({ const Value t112815[] = {Value((num(x_56436) - 22.0)), Value(136.0), add(x_56436, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx3_445, undefined, t112815, uint32_t(5)); }), listed({Value(94.0), Value(72.0), Value(50.0)})}; invoke(t112813, NM(116), SITE(74413), t112814, uint32_t(2)); }); });
(void)({ const Value t112816 = P15_56426; ({ const Value t112817[] = {({ const Value t112818[] = {Value((num(x_56436) - 22.0)), Value(136.0), add(x_56436, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx3_445, undefined, t112818, uint32_t(5)); }), Value(136.0), Value(182.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.08)})})}; invoke(t112816, NM(127), SITE(74414), t112817, uint32_t(4)); }); });
}
}
}
(void)({ const Value t112819 = P15_56426; ({ const Value t112820[] = {t_56428, listed({Value(150.0), Value(138.0), Value(104.0)})}; invoke(t112819, NM(116), SITE(74415), t112820, uint32_t(2)); }); });
(void)({ const Value t112821 = P15_56426; ({ const Value t112822[] = {t_56428, Value(256.0), Value(272.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t112821, NM(127), SITE(74416), t112822, uint32_t(4)); }); });
(void)({ const Value t112823 = P15_56426; ({ const Value t112824[] = {t_56428, Value(0.5), TX(70), Value(0.5)}; invoke(t112823, NM(117), SITE(74417), t112824, uint32_t(4)); }); });
return undefined;
}
// lamps 14084
Value w8276(const Call& c) { Globals& G = *now_; (void)c;     Value P16_56627 = c[0]; 
(void)({ const Value t113994 = P16_56627; ({ const Value t113995[] = {({ const Value t113996[] = {Value(70.0), Value(110.0), Value(114.0), Value(134.0), Value(4.0)}; call(G.bx3_445, undefined, t113996, uint32_t(5)); }), TX(119)}; invoke(t113994, NM(129), SITE(74757), t113995, uint32_t(2)); }); });
for (Walk t113997(listed({Value(82.0), Value(102.0)})); t113997.next();) { Value x_56628 = t113997.now();
(void)f96(P16_56627, TX(117), x_56628, 122.0, 8.6, TX(116), undefined);
}
(void)({ const Value t113998 = P16_56627; ({ const Value t113999[] = {TX(143), ({ const Value t114000[] = {Value(74.0), Value(96.0), Value(110.0), Value(103.0), Value(2.0)}; call(G.bx3_445, undefined, t114000, uint32_t(5)); })}; invoke(t113998, NM(133), SITE(74758), t113999, uint32_t(2)); }); });
return undefined;
}
// first 14421
Value w8300(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56696 = c[0]; 
(void)({ const Value t114290 = P15_56696; ({ const Value t114291[] = {TX(7125), Value(2.6), TX(152), Value(1.0)}; invoke(t114290, NM(117), SITE(74853), t114291, uint32_t(4)); }); });
(void)({ const Value t114292 = P15_56696; ({ const Value t114293[] = {({ const Value t114294[] = {Value(66.0), Value(96.0), Value(76.0), Value(150.0)}; call(G.bx3_445, undefined, t114294, uint32_t(4)); }), TX(119)}; invoke(t114292, NM(129), SITE(74854), t114293, uint32_t(2)); }); });
return undefined;
}
// q2 17252
Value f8489(Value t_57324, Value k_57322) { Globals& G = *now_; 
return ({ const Value t118585[] = {({ const Value t118590 = ({ const Value t118588 = ({ const Value t118586 = t_57324; ({ const Value t118587[] = {TX(67)}; invoke(t118586, NM(20), SITE(76320), t118587, uint32_t(1)); }); }); ({ const Value t118589[] = {Value(function(w8490, "", 1, {k_57322}, 2))}; invoke(t118588, NM(16), SITE(76321), t118589, uint32_t(1)); }); }); ({ const Value t118591[] = {TX(67)}; invoke(t118590, NM(17), SITE(76322), t118591, uint32_t(1)); }); })}; call(G.s_576, undefined, t118585, uint32_t(1)); });
}
// key7 17869
Value f8508(double x_57471, double y_57472, Value c2_57473, Value P15_57460) { Globals& G = *now_; 
(void)({ const Value t119819 = P15_57460; ({ const Value t119820[] = {({ const Value t119821[] = {Value(x_57471), Value(y_57472), Value(1.15)}; call(G.ring_579, undefined, t119821, uint32_t(3)); }), TX(70)}; invoke(t119819, NM(116), SITE(76765), t119820, uint32_t(2)); }); });
(void)({ const Value t119822 = P15_57460; ({ const Value t119823[] = {({ const Value t119824[] = {Value(x_57471), Value(y_57472), Value(0.9)}; call(G.ring_579, undefined, t119824, uint32_t(3)); }), c2_57473}; invoke(t119822, NM(116), SITE(76766), t119823, uint32_t(2)); }); });
return undefined;
}
// kindsOf 18498
Value w8523(const Call& c) { Globals& G = *now_; (void)c;     Value i_57617 = c[0]; 
return ({ const Value t120878 = G.kinds_599; const Value t120879 = i_57617; Value t120877 = element(t120878, t120879); if (t120877.none()) { t120877 = ({ const Value t120880 = global(NM(50), SITE(77135)); ({ const Value t120881[] = {({ const Value t120887 = ({ const Value t120885 = ({ const Value t120883 = ({ const Value t120882 = element(G.KIND3_598, i_57617); truthy(t120882) ? t120882 : TX(2); }); ({ const Value t120884[] = {regex(TX(244), "")}; invoke(t120883, NM(20), SITE(77136), t120884, uint32_t(1)); }); }); ({ const Value t120886[] = {global(NM(332), SITE(77137))}; invoke(t120885, NM(70), SITE(77138), t120886, uint32_t(1)); }); }); ({ const Value t120888[] = {Value(function(w8524, "", 1, {i_57617}, 2))}; invoke(t120887, NM(16), SITE(77139), t120888, uint32_t(1)); }); })}; invoke(t120880, NM(1380), SITE(77140), t120881, uint32_t(1)); }); }); put(t120878, t120879, t120877); } t120877; });
}
// HAND 19718
Value w8556(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57741 = c[0]; 
Value d_57742 = ({ const Value t121080[] = {({ const Value t121081[] = {get(a2_57741, NM(183), SITE(77231)), get(a2_57741, NM(2879), SITE(77232))}; call(G.sub_627, undefined, t121081, uint32_t(2)); })}; call(G.unit2_630, undefined, t121080, uint32_t(1)); });
return listed({({ const Value t121082[] = {({ const Value t121083[] = {get(a2_57741, NM(605), SITE(77233)), get(a2_57741, NM(2879), SITE(77234)), Value(0.8)}; call(G.at2_635, undefined, t121083, uint32_t(3)); }), Value(3.9), Value(3.9)}; call(G.st_636, undefined, t121082, uint32_t(3)); }), ({ const Value t121084[] = {get(a2_57741, NM(2879), SITE(77235)), Value(3.6), Value(3.8)}; call(G.st_636, undefined, t121084, uint32_t(3)); }), ({ const Value t121085[] = {({ const Value t121086[] = {get(a2_57741, NM(183), SITE(77236)), d_57742, Value((-2.6))}; call(G.add_626, undefined, t121086, uint32_t(3)); }), Value(4.3), Value(4.6)}; call(G.st_636, undefined, t121085, uint32_t(3)); }), ({ const Value t121087[] = {({ const Value t121088[] = {get(a2_57741, NM(183), SITE(77237)), d_57742, Value(1.2)}; call(G.add_626, undefined, t121088, uint32_t(3)); }), Value(4.3), Value(4.6)}; call(G.st_636, undefined, t121087, uint32_t(3)); }), ({ const Value t121089[] = {({ const Value t121090[] = {get(a2_57741, NM(183), SITE(77238)), d_57742, Value(3.4)}; call(G.add_626, undefined, t121090, uint32_t(3)); }), Value(2.8), Value(3.8)}; call(G.st_636, undefined, t121089, uint32_t(3)); })});
}
// function 25422
Value w8699(const Call& c) { (void)c;     const Value t121924 = listOf(c[0]); Value x_58135 = element(t121924, 0.0); Value y_58136 = element(t121924, 1.0); Value c2_58137 = element(t121924, 2.0); 
return listed({Value((-num(x_58135))), y_58136, c2_58137});
}
// vent4 29819
Value w8924(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59227 = c[0]; Value x_59228 = c[1]; Value y_59229 = c[2]; Value w_59230 = c[3]; Value h4_59231 = c[4]; Value t129205 = c[5]; if (t129205.undef()) t129205 = Value(4.0); Value n3_59232 = t129205; Value t129206 = c[6]; if (t129206.undef()) t129206 = Value(0.0); Value up6_59233 = t129206; 
(void)({ const Value t129207 = P15_59227; ({ const Value t129208[] = {({ const Value t129209[] = {x_59228, y_59229, w_59230, h4_59231, Value(0.8)}; call(G.rr_837, undefined, t129209, uint32_t(5)); }), TX(70)}; invoke(t129207, NM(116), SITE(80355), t129208, uint32_t(2)); }); });
{ double i_59234 = 1.0;
for (; less(Value(i_59234), n3_59232, 2); (i_59234 = (i_59234 + 1.0))) {
(void)({ const Value t129211 = P15_59227; ({ const Value t129212[] = {glue({TX(89), add(x_59228, Value(0.9)), TX(1), add(y_59229, Value(({ double t129213 = (num(h4_59231) * i_59234); (t129213 / num(add(n3_59232, Value(1.0)))); }))), TX(69), Value((num(add(x_59228, w_59230)) - 0.9)), TX(1), add(y_59229, Value(({ double t129214 = (num(h4_59231) * i_59234); (t129214 / num(add(n3_59232, Value(1.0)))); })))}), Value(((num(h4_59231) / num(add(n3_59232, Value(1.0)))) * 0.34)), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t129211, NM(117), SITE(80356), t129212, uint32_t(4)); }); });
} }
if (truthy(up6_59233)) {
(void)({ const Value t129215 = P15_59227; ({ const Value t129216[] = {glue({TX(89), add(x_59228, Value((num(w_59230) / 2.0))), TX(1), add(y_59229, Value(0.5)), TX(69), add(x_59228, Value((num(w_59230) / 2.0))), TX(1), Value((num(add(y_59229, h4_59231)) - 0.5))}), Value(0.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t129215, NM(117), SITE(80357), t129216, uint32_t(4)); }); });
}
(void)({ const Value t129217 = P15_59227; ({ const Value t129218[] = {({ const Value t129219[] = {x_59228, y_59229, w_59230, h4_59231, Value(0.8)}; call(G.rr_837, undefined, t129219, uint32_t(5)); }), Value(0.45), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.7)}; invoke(t129217, NM(117), SITE(80358), t129218, uint32_t(4)); }); });
return undefined;
}
// draw 34237
Value w9088(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60319 = c[0]; 
(void)({ const Value t137086[] = {P15_60319, Value(2.0), Value(25.0)}; call(G.stalks_751, undefined, t137086, uint32_t(3)); });
Value c2_60320 = listed({Value(36.0), Value(38.0), Value(40.0)});
for (Walk t137087(listed({Value((-1.0)), Value(1.0)})); t137087.next();) { Value k_60322 = t137087.now();
{
(void)({ const Value t137088[] = {P15_60319, listed({listed({Value((num(k_60322) * 6.0)), Value(1.8)}), listed({Value((num(k_60322) * 16.4)), Value(5.0)})}), Value(6.4), Value(5.4), c2_60320}; call(G.spoke2_749, undefined, t137088, uint32_t(5)); });
(void)({ const Value t137089 = P15_60319; ({ const Value t137090[] = {({ const Value t137091[] = {Value((num(k_60322) * 9.6)), Value(2.9), Value(0.9)}; call(G.ov4_741, undefined, t137091, uint32_t(3)); }), TX(70)}; invoke(t137089, NM(116), SITE(83319), t137090, uint32_t(2)); }); });
}
}
(void)({ const Value t137092[] = {P15_60319, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(5.4), c2_60320}; call(G.spoke2_749, undefined, t137092, uint32_t(5)); });
(void)({ const Value t137093 = P15_60319; ({ const Value t137094[] = {({ const Value t137095[] = {Value(0.0), Value((-10.4)), Value(0.9)}; call(G.ov4_741, undefined, t137095, uint32_t(3)); }), TX(70)}; invoke(t137093, NM(116), SITE(83320), t137094, uint32_t(2)); }); });
(void)({ const Value t137096[] = {P15_60319, Value(18.2), Value(3.4), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim_748, undefined, t137096, uint32_t(4)); });
Value h4_60321 = ({ const Value t137097[] = {TX(11059)}; call(G.shut_739, undefined, t137097, uint32_t(1)); });
(void)({ const Value t137098 = P15_60319; ({ const Value t137099[] = {h4_60321, listed({Value(38.0), Value(41.0), Value(43.0)})}; invoke(t137098, NM(116), SITE(83321), t137099, uint32_t(2)); }); });
(void)({ const Value t137100 = P15_60319; ({ const Value t137101[] = {h4_60321, Value((-8.6)), Value(6.4), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t137100, NM(127), SITE(83322), t137101, uint32_t(4)); }); });
(void)({ const Value t137102 = P15_60319; ({ const Value t137103[] = {h4_60321, Value(0.4), TX(70), Value(0.7)}; invoke(t137102, NM(117), SITE(83323), t137103, uint32_t(4)); }); });
(void)({ const Value t137104 = P15_60319; ({ const Value t137105[] = {({ const Value t137106[] = {Value(0.0), Value(0.8), Value(3.3)}; call(G.ov4_741, undefined, t137106, uint32_t(3)); }), TX(70)}; invoke(t137104, NM(116), SITE(83324), t137105, uint32_t(2)); }); });
(void)({ const Value t137107 = P15_60319; ({ const Value t137108[] = {({ const Value t137109[] = {Value(0.0), Value(0.8), Value(3.0)}; call(G.ov4_741, undefined, t137109, uint32_t(3)); }), Value(0.35), listed({Value(188.0), Value(156.0), Value(84.0)}), Value(0.9)}; invoke(t137107, NM(117), SITE(83325), t137108, uint32_t(4)); }); });
return undefined;
}
// post 35786
Value w9250(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u0_61190 = c[0]; Value u1_61191 = c[1]; Value v_61192 = c[2]; Value t139886 = c[3]; if (t139886.undef()) t139886 = Value(1.6); Value w_61193 = t139886; Value t139887 = c[4]; if (t139887.undef()) t139887 = TX(70); Value col_61194 = t139887; 
Value a2_61195 = ({ const Value t139888 = self; ({ const Value t139889[] = {u0_61190}; invoke(t139888, NM(13), SITE(84212), t139889, uint32_t(1)); }); }); const Value t139890 = listOf(get(get(self, NM(806), SITE(84213)), NM(191), SITE(84214))); Value vf_61196 = element(t139890, 1.0); Value vt_61197 = element(get(get(self, NM(806), SITE(84215)), NM(13), SITE(84216)), 1.0); Value fr_61198 = (truthy(get(get(self, NM(806), SITE(84219)), NM(386), SITE(84220))) ? element(get(get(self, NM(806), SITE(84217)), NM(386), SITE(84218)), 0.0) : Value(0.0));
double o_61199 = ({ double t139891 = (num(w_61193) * 0.5); (t139891 / num(get(self, NM(103), SITE(84221)))); }); double W9_61200 = (std::fabs(o_61199) + 0.3);
Value u_61201 = u1_61191; Value y_61202 = v_61192;
{ double i_61205 = 1.0;
for (; (i_61205 <= 240.0); (i_61205 = (i_61205 + 1.0))) {
{
Value n3_61206 = ({ const Value t139893[] = {a2_61195, v_61192, Value((i_61205 / 40.0))}; call(G.mix5_947, undefined, t139893, uint32_t(3)); }); Value x_61207 = ({ const Value t139894[] = {u0_61190, u1_61191, Value((i_61205 / 40.0))}; call(G.mix5_947, undefined, t139894, uint32_t(3)); });
(void)(u_61201 = x_61207);
(void)(y_61202 = n3_61206);
if ((({ Value t139898 = add(element(({ const Value t139895 = self; ({ const Value t139896[] = {Value(({ double t139897 = (num(n3_61206) - num(vf_61196)); (t139897 / (num(vt_61197) - num(vf_61196))); })), Value(1.0)}; invoke(t139895, NM(1071), SITE(84222), t139896, uint32_t(2)); }); }), 0.0), fr_61198); less(t139898, add(x_61207, Value(W9_61200)), 3); }) || less(n3_61206, Value(60.0), 1))) {
break;
}
}
} }
if (((num(y_61202) - num(a2_61195)) < 6.0)) {
return undefined;
}
Value b_61203 = add(({ const Value t139899 = self; ({ const Value t139900[] = {Value((num(u0_61190) - o_61199))}; invoke(t139899, NM(13), SITE(84223), t139900, uint32_t(1)); }); }), Value(0.1)); Value d_61204 = add(({ const Value t139901 = self; ({ const Value t139902[] = {add(u0_61190, Value(o_61199))}; invoke(t139901, NM(13), SITE(84224), t139902, uint32_t(1)); }); }), Value(0.1));
(void)({ const Value t139903 = get(self, NM(876), SITE(84225)); ({ const Value t139904[] = {({ const Value t139905 = self; ({ const Value t139906[] = {listed({listed({Value((num(u0_61190) - o_61199)), b_61203, Value(true)}), listed({Value((num(u_61201) - o_61199)), y_61202, Value(true)}), listed({add(u_61201, Value(o_61199)), y_61202, Value(true)}), listed({add(u0_61190, Value(o_61199)), d_61204, Value(true)})})}; invoke(t139905, NM(124), SITE(84226), t139906, uint32_t(1)); }); }), col_61194}; invoke(t139903, NM(116), SITE(84227), t139904, uint32_t(2)); }); });
(void)({ const Value t139907 = get(self, NM(876), SITE(84228)); ({ const Value t139908[] = {({ const Value t139909 = self; ({ const Value t139910[] = {listed({listed({Value((num(u0_61190) - (o_61199 * 0.5))), add(b_61203, Value(0.2))}), listed({Value((num(u_61201) - (o_61199 * 0.5))), y_61202})}), Value(false)}; invoke(t139909, NM(124), SITE(84229), t139910, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.35)}; invoke(t139907, NM(117), SITE(84230), t139908, uint32_t(4)); }); });
return undefined;
}
// glowOf2 37874
Value w9403(const Call& c) { Globals& G = *now_; (void)c;     Value w_61731 = c[0]; Value s2_61732 = c[1]; 
Value c2_61733 = ({ const Value t142127 = w_61731; ({ const Value t142128[] = {s2_61732}; invoke(t142127, NM(480), SITE(85370), t142128, uint32_t(1)); }); });
return Value((!truthy(({ Value t142134; t142134 = ({ const Value t142135 = get(c2_61733, NM(329), SITE(85374)); if (t142135.none()) goto L142133; get(t142135, NM(487), SITE(85375)); }); L142133: t142134; })) ? 0.0 : (truthy(({ const Value t142131 = G.LATE3_1037; ({ const Value t142132[] = {get(c2_61733, NM(199), SITE(85372))}; invoke(t142131, NM(84), SITE(85373), t142132, uint32_t(1)); }); })) ? 1.0 : (less(({ const Value t142130 = ({ Value t142129 = G.MANY2_1036; element(t142129, get(c2_61733, NM(199), SITE(85371))); }); !t142130.none() ? t142130 : Value(2.8); }), Value(3.5), 1) ? 0.7 : 0.4))));
}
// lineTo 38260
Value w9415(const Call& c) { Globals& G = *now_; (void)c;     Value x_61752 = c[0]; Value y_61753 = c[1]; 
(void)({ const Value t142181[] = {x_61752, y_61753}; call(G.see_1066, undefined, t142181, uint32_t(2)); });
(void)f411(x_61752, y_61753);
return undefined;
}
// rotate 38337
Value w9428(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_61790 = c[0]; 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
(void)({ const Value t142223 = get(G.P_1053, NM(279), SITE(85438)); ({ const Value t142224[] = {self, a2_61790}; invoke(t142223, NM(516), SITE(85439), t142224, uint32_t(2)); }); });
return undefined;
}
// function 39102
Value w9521(const Call& c) { (void)c;   const Value l_62256 = c.fn->held_()[0];  Value c2_62257 = c[0]; 
(void)({ const Value t142986 = c2_62257; invoke(t142986, NM(119), SITE(86015), nullptr, uint32_t(0)); });
for (Walk t142987(l_62256); t142987.next();) { Value p_62258 = t142987.now();
(void)({ const Value t142988 = p_62258; ({ const Value t142989[] = {Value(function(w9522, "", 2, {c2_62257}, 2))}; invoke(t142988, NM(21), SITE(86016), t142989, uint32_t(1)); }); });
}
return undefined;
}
// box 40480
Value w9587(const Call& c) { (void)c; Value self = c.self;    Value a2_62512 = c[0]; Value b_62513 = c[1]; Value w_62514 = c[2]; Value h4_62515 = c[3]; Value f3_62516 = c[4]; Value s2_62517 = c[5]; 
(void)({ const Value t143401 = self; ({ const Value t143402[] = {listed({listed({a2_62512, b_62513}), listed({add(a2_62512, w_62514), b_62513}), listed({add(a2_62512, w_62514), add(b_62513, h4_62515)}), listed({a2_62512, add(b_62513, h4_62515)})}), f3_62516, s2_62517}; invoke(t143401, NM(562), SITE(86370), t143402, uint32_t(3)); }); });
return undefined;
}
// function 40786
Value w9607(const Call& c) { (void)c;   const Value l_62721 = c.fn->held_()[0]; const Value g_62722 = c.fn->held_()[1]; const Value go4_62718 = c.fn->held_()[2]; const double up6_62720 = num(c.fn->held_()[3]);  Value j_62723 = c[0]; 
Value a2_62724 = element(l_62721, j_62723); Value b_62725 = element(g_62722, j_62723); Value m3_62726 = ({ const Value t144040 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t144041[] = {Value(function(w9608, "", 1, {a2_62724, b_62725, go4_62718}, 2))}; invoke(t144040, NM(16), SITE(86786), t144041, uint32_t(1)); }); }); Value n3_62727 = listed({Value(112.0), Value(100.0), Value(82.0)});
return ({ const Value t144042 = m3_62726; ({ const Value t144043[] = {Value(function(w9609, "", 2, {n3_62727, Value(up6_62720)}, 2))}; invoke(t144042, NM(16), SITE(86787), t144043, uint32_t(1)); }); });
}
// function 41358
Value w9662(const Call& c) { (void)c;   const Value used_63009 = c.fn->held_()[0];  Value a2_63023 = c[0]; Value b_63024 = c[1]; 
return (({ Value t144753 = f9661(b_63024, used_63009); less(t144753, f9661(a2_63023, used_63009), 0); }) ? b_63024 : a2_63023);
}
// function 41624
Value w9683(const Call& c) { (void)c;   const Value l_63113 = c.fn->held_()[0]; const Value T6_63114 = c.fn->held_()[1];  Value p_63119 = c[0]; 
return listed({listed({Value(f9682(p_63119, l_63113, T6_63114)), Value((-0.2))}), listed({Value(f9682(p_63119, l_63113, T6_63114)), Value(1.05)})});
}
// fountain 43676
Value w9909(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64241 = c[0]; Value q2_64242 = c[1]; Value T6_64243 = c[2]; 
const Value t147941 = K2_64241; needObject(t147941); Value c2_64244 = get(t147941, NM(186), SITE(89318)); Value css12_64245 = get(t147941, NM(555), SITE(89319)); Value L5_64246 = get(t147941, NM(207), SITE(89320)); const Value t147942 = T6_64243; needObject(t147942); Value x_64247 = get(t147942, NM(7), SITE(89321)); Value y_64248 = get(t147942, NM(8), SITE(89322)); Value m3_64249 = get(t147942, NM(302), SITE(89323)); Value fill_64250 = get(t147942, NM(204), SITE(89324)); Value ink2_64251 = get(t147942, NM(190), SITE(89325));
(void)({ const Value t147943 = T6_64243; ({ const Value t147944[] = {x_64247, y_64248, Value(1.6)}; invoke(t147943, NM(239), SITE(89326), t147944, uint32_t(3)); }); });
(void)({ const Value t147945 = ink2_64251; set(c2_64244, NM(289), t147945, SITE(89327)); t147945; });
(void)({ const double t147946 = 1.0; set(c2_64244, NM(290), Value(t147946), SITE(89328)); t147946; });
(void)({ const Value t147948 = ({ const Value t147947[] = {listed({Value(126.0), Value(92.0), Value(62.0)})}; call(fill_64250, undefined, t147947, uint32_t(1)); }); set(c2_64244, NM(27), t147948, SITE(89329)); t147948; });
(void)({ const Value t147949 = c2_64244; invoke(t147949, NM(119), SITE(89330), nullptr, uint32_t(0)); });
(void)({ const Value t147950 = c2_64244; ({ const Value t147951[] = {Value((num(x_64247) - (1.5 * num(m3_64249)))), Value((num(y_64248) - (0.75 * num(m3_64249))))}; invoke(t147950, NM(326), SITE(89331), t147951, uint32_t(2)); }); });
(void)({ const Value t147952 = c2_64244; ({ const Value t147953[] = {add(x_64247, Value((1.5 * num(m3_64249)))), Value((num(y_64248) - (0.75 * num(m3_64249))))}; invoke(t147952, NM(276), SITE(89332), t147953, uint32_t(2)); }); });
(void)({ const Value t147954 = c2_64244; ({ const Value t147955[] = {add(x_64247, Value((1.35 * num(m3_64249)))), y_64248}; invoke(t147954, NM(276), SITE(89333), t147955, uint32_t(2)); }); });
(void)({ const Value t147956 = c2_64244; ({ const Value t147957[] = {Value((num(x_64247) - (1.35 * num(m3_64249)))), y_64248}; invoke(t147956, NM(276), SITE(89334), t147957, uint32_t(2)); }); });
(void)({ const Value t147958 = c2_64244; invoke(t147958, NM(277), SITE(89335), nullptr, uint32_t(0)); });
(void)({ const Value t147959 = c2_64244; invoke(t147959, NM(204), SITE(89336), nullptr, uint32_t(0)); });
(void)({ const Value t147960 = c2_64244; invoke(t147960, NM(291), SITE(89337), nullptr, uint32_t(0)); });
(void)({ const Value t147961 = c2_64244; invoke(t147961, NM(119), SITE(89338), nullptr, uint32_t(0)); });
(void)({ const Value t147962 = c2_64244; ({ const Value t147963[] = {add(x_64247, Value((1.05 * num(m3_64249)))), Value((num(y_64248) - (1.9 * num(m3_64249)))), Value((0.26 * num(m3_64249))), Value((1.9 * num(m3_64249)))}; invoke(t147962, NM(120), SITE(89339), t147963, uint32_t(4)); }); });
(void)({ const Value t147964 = c2_64244; invoke(t147964, NM(204), SITE(89340), nullptr, uint32_t(0)); });
(void)({ const Value t147965 = c2_64244; invoke(t147965, NM(291), SITE(89341), nullptr, uint32_t(0)); });
if (less(get(K2_64241, NM(613), SITE(89342)), Value(0.8), 0)) {
{
(void)({ const Value t147969 = ({ const Value t147966[] = {({ const Value t147967 = K2_64241; ({ const Value t147968[] = {get(L5_64246, NM(579), SITE(89343)), G.WHITE6_1339, Value(0.5)}; invoke(t147967, NM(556), SITE(89344), t147968, uint32_t(3)); }); }), Value(0.9)}; call(css12_64245, undefined, t147966, uint32_t(2)); }); set(c2_64244, NM(289), t147969, SITE(89345)); t147969; });
(void)({ const double t147970 = Jmax(1.0, (0.07 * num(m3_64249))); set(c2_64244, NM(290), Value(t147970), SITE(89346)); t147970; });
(void)({ const Value t147971 = c2_64244; invoke(t147971, NM(119), SITE(89347), nullptr, uint32_t(0)); });
(void)({ const Value t147972 = c2_64244; ({ const Value t147973[] = {add(x_64247, Value((1.05 * num(m3_64249)))), Value((num(y_64248) - (1.5 * num(m3_64249))))}; invoke(t147972, NM(326), SITE(89348), t147973, uint32_t(2)); }); });
(void)({ const Value t147974 = c2_64244; ({ const Value t147975[] = {add(x_64247, Value((0.55 * num(m3_64249)))), Value((num(y_64248) - (1.55 * num(m3_64249)))), add(x_64247, Value((0.5 * num(m3_64249)))), Value((num(y_64248) - (0.75 * num(m3_64249))))}; invoke(t147974, NM(327), SITE(89349), t147975, uint32_t(4)); }); });
(void)({ const Value t147976 = c2_64244; invoke(t147976, NM(291), SITE(89350), nullptr, uint32_t(0)); });
}
}
if (less(get(K2_64241, NM(613), SITE(89351)), Value(0.4), 0)) {
{
(void)({ const Value t147978 = ({ const Value t147977[] = {listed({Value(206.0), Value(70.0), Value(86.0)})}; call(fill_64250, undefined, t147977, uint32_t(1)); }); set(c2_64244, NM(27), t147978, SITE(89352)); t147978; });
{ double e_64252 = 0.0;
for (; (e_64252 < 5.0); (e_64252 = (e_64252 + 1.0))) {
{
(void)({ const Value t147980 = c2_64244; invoke(t147980, NM(119), SITE(89353), nullptr, uint32_t(0)); });
(void)({ const Value t147981 = c2_64244; ({ const Value t147982[] = {add(x_64247, Value(((0.95 + (Jmod(e_64252, 3.0) * 0.16)) * num(m3_64249)))), Value((num(y_64248) - ((1.95 + (double(i32(e_64252) & i32(1.0)) * 0.1)) * num(m3_64249)))), Value((0.1 * num(m3_64249))), Value(0.0), Value(G.TAU12_1338)}; invoke(t147981, NM(275), SITE(89354), t147982, uint32_t(5)); }); });
(void)({ const Value t147983 = c2_64244; invoke(t147983, NM(204), SITE(89355), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// haydry 43715
Value w9912(const Call& c) { (void)c;     Value K2_64258 = c[0]; Value q2_64259 = c[1]; Value T6_64260 = c[2]; 
const Value t147991 = K2_64258; needObject(t147991); Value c2_64261 = get(t147991, NM(186), SITE(89365)); const Value t147992 = T6_64260; needObject(t147992); Value m3_64262 = get(t147992, NM(302), SITE(89366)); Value fill_64263 = get(t147992, NM(204), SITE(89367)); Value ink2_64264 = get(t147992, NM(190), SITE(89368));
{ double j_64265 = 0.0;
for (; (j_64265 < 8.0); (j_64265 = (j_64265 + 1.0))) {
{
const Value t148000 = listOf(({ const Value t147994 = T6_64260; ({ const Value t147995[] = {({ Value t147999 = ({ Value t147996 = get(q2_64259, NM(103), SITE(89369)); add(t147996, Value(((j_64265 - 4.0) * 3.1))); }); add(t147999, Value((num(({ const Value t147997 = T6_64260; ({ const Value t147998[] = {Value(j_64265)}; invoke(t147997, NM(61), SITE(89370), t147998, uint32_t(1)); }); })) * 1.2))); })}; invoke(t147994, NM(81), SITE(89371), t147995, uint32_t(1)); }); })); Value x_64266 = element(t148000, 0.0); Value y_64267 = element(t148000, 1.0); double h4_64268 = ((1.5 + (0.3 * num(({ const Value t148001 = T6_64260; ({ const Value t148002[] = {Value((j_64265 + 9.0))}; invoke(t148001, NM(61), SITE(89372), t148002, uint32_t(1)); }); })))) * num(m3_64262));
(void)({ const Value t148003 = T6_64260; ({ const Value t148004[] = {x_64266, y_64267, Value(0.6)}; invoke(t148003, NM(239), SITE(89373), t148004, uint32_t(3)); }); });
(void)({ const Value t148006 = ({ const Value t148005[] = {listed({Value(148.0), Value(146.0), Value(98.0)})}; call(fill_64263, undefined, t148005, uint32_t(1)); }); set(c2_64261, NM(27), t148006, SITE(89374)); t148006; });
(void)({ const Value t148007 = ink2_64264; set(c2_64261, NM(289), t148007, SITE(89375)); t148007; });
(void)({ const double t148008 = 0.7; set(c2_64261, NM(290), Value(t148008), SITE(89376)); t148008; });
(void)({ const Value t148009 = c2_64261; invoke(t148009, NM(119), SITE(89377), nullptr, uint32_t(0)); });
(void)({ const Value t148010 = c2_64261; ({ const Value t148011[] = {Value((num(x_64266) - (0.6 * num(m3_64262)))), y_64267}; invoke(t148010, NM(326), SITE(89378), t148011, uint32_t(2)); }); });
(void)({ const Value t148012 = c2_64261; ({ const Value t148013[] = {Value((num(x_64266) - (0.75 * num(m3_64262)))), Value((num(y_64267) - (h4_64268 * 0.6))), Value((num(x_64266) - (0.1 * num(m3_64262)))), Value((num(y_64267) - h4_64268))}; invoke(t148012, NM(327), SITE(89379), t148013, uint32_t(4)); }); });
(void)({ const Value t148014 = c2_64261; ({ const Value t148015[] = {add(x_64266, Value((0.1 * num(m3_64262)))), Value((num(y_64267) - h4_64268))}; invoke(t148014, NM(276), SITE(89380), t148015, uint32_t(2)); }); });
(void)({ const Value t148016 = c2_64261; ({ const Value t148017[] = {add(x_64266, Value((0.75 * num(m3_64262)))), Value((num(y_64267) - (h4_64268 * 0.6))), add(x_64266, Value((0.6 * num(m3_64262)))), y_64267}; invoke(t148016, NM(327), SITE(89381), t148017, uint32_t(4)); }); });
(void)({ const Value t148018 = c2_64261; invoke(t148018, NM(277), SITE(89382), nullptr, uint32_t(0)); });
(void)({ const Value t148019 = c2_64261; invoke(t148019, NM(204), SITE(89383), nullptr, uint32_t(0)); });
(void)({ const Value t148020 = c2_64261; invoke(t148020, NM(35), SITE(89384), nullptr, uint32_t(0)); });
(void)({ const Value t148021 = c2_64261; const Value t148023 = get(t148021, NM(30), SITE(89385)); const double t148024 = (num(t148023) * 0.6); set(t148021, NM(30), Value(t148024), SITE(89386)); t148024; });
(void)({ const Value t148025 = c2_64261; invoke(t148025, NM(291), SITE(89387), nullptr, uint32_t(0)); });
(void)({ const Value t148026 = c2_64261; invoke(t148026, NM(40), SITE(89388), nullptr, uint32_t(0)); });
(void)({ const Value t148027 = c2_64261; invoke(t148027, NM(119), SITE(89389), nullptr, uint32_t(0)); });
(void)({ const Value t148028 = c2_64261; ({ const Value t148029[] = {x_64266, Value((num(y_64267) - h4_64268))}; invoke(t148028, NM(326), SITE(89390), t148029, uint32_t(2)); }); });
(void)({ const Value t148030 = c2_64261; ({ const Value t148031[] = {x_64266, Value(({ double t148032 = (num(y_64267) - h4_64268); (t148032 - (0.35 * num(m3_64262))); }))}; invoke(t148030, NM(276), SITE(89391), t148031, uint32_t(2)); }); });
(void)({ const Value t148033 = c2_64261; invoke(t148033, NM(291), SITE(89392), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K2_64258, NM(207), SITE(89393)), NM(630), SITE(89394)), Value((-2.5)), 1)) {
(void)({ const Value t148034 = K2_64258; ({ const Value t148035[] = {add(get(q2_64259, NM(103), SITE(89395)), Value(14.0)), get(q2_64259, NM(493), SITE(89396)), ({ Obj* t148036 = object(6); copyInto(t148036, ({ const Value t148037 = K2_64258; ({ const Value t148038[] = {get(q2_64259, NM(495), SITE(89397))}; invoke(t148037, NM(631), SITE(89398), t148038, uint32_t(1)); }); })); t148036->put(NM(361), TX(1076)); t148036->put(NM(84), TX(1077)); t148036->put(NM(297), Value(2.0)); t148036->put(NM(469), TX(11696)); t148036->put(NM(370), Value((-1.0))); Value{t148036}; })}; invoke(t148034, NM(505), SITE(89399), t148035, uint32_t(3)); }); });
}
return undefined;
}
// dogsled 44018
Value w9926(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64397 = c[0]; Value q2_64398 = c[1]; Value T6_64399 = c[2]; 
Value a2_64400 = ({ const Value t148543[] = {K2_64397, Value(0.0), Value(130.0), Value(5.4), Value((num(({ const Value t148544 = T6_64399; ({ const Value t148545[] = {Value(1.0)}; invoke(t148544, NM(61), SITE(89782), t148545, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1348, undefined, t148543, uint32_t(5)); }); const Value t148546 = K2_64397; needObject(t148546); Value c2_64401 = get(t148546, NM(186), SITE(89783)); const Value t148547 = T6_64399; needObject(t148547); Value m3_64402 = get(t148547, NM(302), SITE(89784)); Value d_64403 = get(a2_64400, NM(370), SITE(89785));
{ double j_64406 = 0.0;
for (; (j_64406 < 6.0); (j_64406 = (j_64406 + 1.0))) {
(void)({ const Value t148549 = K2_64397; ({ const Value t148550[] = {TX(966), ({ Value t148553 = ({ Value t148551 = get(q2_64398, NM(103), SITE(89786)); add(t148551, get(a2_64400, NM(7), SITE(89787))); }); add(t148553, Value((num(d_64403) * ({ double t148552 = (2.4 + (double(i32(j_64406) >> (u32(1.0) & 31)) * 1.5)); (t148552 + (double(i32(j_64406) & i32(1.0)) * 0.3)); })))); }), Value(({ Value t148554 = get(q2_64398, NM(493), SITE(89788)); (num(t148554) - (double(i32(j_64406) & i32(1.0)) * 0.5)); })), made(SHAPE(481), {d_64403, Value(({ double t148555 = (num(get(a2_64400, NM(474), SITE(89789))) * 4.0); (t148555 + j_64406); })), (truthy(double(i32(j_64406) & i32(1.0))) ? TX(11717) : TX(11718)), Value((num(get(K2_64397, NM(502), SITE(89790))) * 6.0))})}; invoke(t148549, NM(1152), SITE(89791), t148550, uint32_t(4)); }); });
} }
const Value t148559 = listOf(({ const Value t148556 = T6_64399; ({ const Value t148557[] = {({ Value t148558 = get(q2_64398, NM(103), SITE(89792)); add(t148558, get(a2_64400, NM(7), SITE(89793))); })}; invoke(t148556, NM(81), SITE(89794), t148557, uint32_t(1)); }); })); Value x_64404 = element(t148559, 0.0); Value y_64405 = element(t148559, 1.0);
(void)({ const Value t148562 = ({ const Value t148560 = T6_64399; ({ const Value t148561[] = {listed({Value(168.0), Value(124.0), Value(78.0)})}; invoke(t148560, NM(204), SITE(89795), t148561, uint32_t(1)); }); }); set(c2_64401, NM(289), t148562, SITE(89796)); t148562; });
(void)({ const double t148563 = Jmax(1.2, (0.1 * num(m3_64402))); set(c2_64401, NM(290), Value(t148563), SITE(89797)); t148563; });
(void)({ const Value t148564 = c2_64401; invoke(t148564, NM(119), SITE(89798), nullptr, uint32_t(0)); });
(void)({ const Value t148565 = c2_64401; ({ const Value t148566[] = {Value((num(x_64404) - ((num(d_64403) * 1.4) * num(m3_64402)))), y_64405}; invoke(t148565, NM(326), SITE(89799), t148566, uint32_t(2)); }); });
(void)({ const Value t148567 = c2_64401; ({ const Value t148568[] = {add(x_64404, Value(((num(d_64403) * 1.0) * num(m3_64402)))), y_64405}; invoke(t148567, NM(276), SITE(89800), t148568, uint32_t(2)); }); });
(void)({ const Value t148569 = c2_64401; ({ const Value t148570[] = {add(x_64404, Value(((num(d_64403) * 1.5) * num(m3_64402)))), Value((num(y_64405) - (0.1 * num(m3_64402)))), add(x_64404, Value(((num(d_64403) * 1.3) * num(m3_64402)))), Value((num(y_64405) - (0.6 * num(m3_64402))))}; invoke(t148569, NM(327), SITE(89801), t148570, uint32_t(4)); }); });
(void)({ const Value t148571 = c2_64401; ({ const Value t148572[] = {Value((num(x_64404) - ((num(d_64403) * 1.0) * num(m3_64402)))), Value((num(y_64405) - (0.4 * num(m3_64402))))}; invoke(t148571, NM(276), SITE(89802), t148572, uint32_t(2)); }); });
(void)({ const Value t148573 = c2_64401; ({ const Value t148574[] = {Value((num(x_64404) - ((num(d_64403) * 1.0) * num(m3_64402)))), y_64405}; invoke(t148573, NM(326), SITE(89803), t148574, uint32_t(2)); }); });
(void)({ const Value t148575 = c2_64401; ({ const Value t148576[] = {Value((num(x_64404) - ((num(d_64403) * 1.2) * num(m3_64402)))), Value((num(y_64405) - (1.1 * num(m3_64402))))}; invoke(t148575, NM(276), SITE(89804), t148576, uint32_t(2)); }); });
(void)({ const Value t148577 = c2_64401; invoke(t148577, NM(291), SITE(89805), nullptr, uint32_t(0)); });
(void)({ const Value t148578 = K2_64397; ({ const Value t148579[] = {Value(({ Value t148581 = ({ Value t148580 = get(q2_64398, NM(103), SITE(89806)); add(t148580, get(a2_64400, NM(7), SITE(89807))); }); (num(t148581) - (num(d_64403) * 1.4)); })), get(q2_64398, NM(493), SITE(89808)), ({ Obj* t148582 = object(4); copyInto(t148582, ({ const Value t148583 = K2_64397; ({ const Value t148584[] = {get(q2_64398, NM(495), SITE(89809))}; invoke(t148583, NM(631), SITE(89810), t148584, uint32_t(1)); }); })); t148582->put(NM(370), d_64403); t148582->put(NM(297), Value(3.0)); t148582->put(NM(469), element(G.HATS_1355, 0.0)); Value{t148582}; })}; invoke(t148578, NM(505), SITE(89811), t148579, uint32_t(3)); }); });
return undefined;
}
// skirt 44671
Value w9958(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64632 = c[0]; Value P15_64633 = c[1]; Value w_64634 = c[2]; Value h4_64635 = c[3]; Value seed2_64636 = c[4]; 
Value wood5_64637 = listed({Value(54.0), Value(76.0), Value(52.0)}); Value l_64638 = listed({listed({Value((-num(w_64634))), Value((-8.0))})});
{ double e_64639 = 0.0;
for (; (e_64639 <= 22.0); (e_64639 = (e_64639 + 1.0))) {
{
double u_64640 = (e_64639 / 22.0); double a2_64641 = ({ double t149315 = (-num(w_64634)); (t149315 + ((2.0 * num(w_64634)) * u_64640)); }); double b_64642 = ({ double t149317 = (num(h4_64635) * Jpow(std::sin((M_PI * u_64640)), 0.6)); (t149317 * (0.8 + (0.4 * num(({ const Value t149316[] = {seed2_64636, Value(e_64639)}; call(G.hash_268, undefined, t149316, uint32_t(2)); }))))); });
(void)({ const Value t149318 = l_64638; ({ const Value t149319[] = {listed({Value(a2_64641), Value((b_64642 + (5.0 * double(i32(e_64639) & i32(1.0)))))}), listed({Value((a2_64641 + (num(w_64634) / 22.0))), Value(b_64642)})}; invoke(t149318, NM(2), SITE(90376), t149319, uint32_t(2)); }); });
}
} }
(void)({ const Value t149320 = l_64638; ({ const Value t149321[] = {listed({w_64634, Value((-8.0))})}; invoke(t149320, NM(2), SITE(90377), t149321, uint32_t(1)); }); });
(void)({ const Value t149322 = P15_64633; ({ const Value t149323[] = {l_64638, wood5_64637}; invoke(t149322, NM(562), SITE(90378), t149323, uint32_t(2)); }); });
{ double e_64643 = 0.0;
for (; (e_64643 < 9.0); (e_64643 = (e_64643 + 1.0))) {
(void)({ const Value t149325 = P15_64633; ({ const Value t149326[] = {Value(({ double t149330 = ({ double t149328 = ((-num(w_64634)) * 0.86); (t149328 + (({ double t149327 = (num(w_64634) * 1.72); (t149327 * e_64643); }) / 8.0)); }); (t149330 + (6.0 * num(({ const Value t149329[] = {seed2_64636, Value(e_64643), Value(3.0)}; call(G.hash_268, undefined, t149329, uint32_t(3)); })))); })), Value(({ double t149331 = (num(h4_64635) * 0.28); (t149331 * std::sin(((M_PI * (e_64643 + 0.5)) / 9.0))); })), Value((13.0 + (7.0 * num(({ const Value t149332[] = {seed2_64636, Value(e_64643), Value(4.0)}; call(G.hash_268, undefined, t149332, uint32_t(3)); }))))), TX(537), Value(e_64643)}; invoke(t149325, NM(574), SITE(90379), t149326, uint32_t(5)); }); });
} }
return undefined;
}
// bastion 45329
Value w9997(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65017 = c[0]; Value i_65018 = c[1]; Value T6_65019 = c[2]; 
Value P15_65020 = f477(K2_65017, T6_65019, made(SHAPE(1565), {Value((num(({ const Value t150476 = K2_65017; ({ const Value t150477[] = {Value(0.9), get(T6_65019, NM(302), SITE(91065))}; invoke(t150476, NM(34), SITE(91066), t150477, uint32_t(2)); }); })) * 1.1)), Value((less(({ const Value t150478 = T6_65019; ({ const Value t150479[] = {Value(1.0)}; invoke(t150478, NM(61), SITE(91067), t150479, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value rock3_65021 = listed({Value(178.0), Value(158.0), Value(128.0)});
(void)f9998((-62.0), 26.0, 66.0, 3.0, P15_65020, rock3_65021, K2_65017);
(void)f9998(54.0, 24.0, 58.0, 4.0, P15_65020, rock3_65021, K2_65017);
(void)f9998(84.0, 18.0, 38.0, 6.0, P15_65020, rock3_65021, K2_65017);
(void)({ const Value t150480 = P15_65020; ({ const Value t150481[] = {Value((-46.0)), Value(32.0), Value(88.0), Value(9.0), listed({Value(196.0), Value(168.0), Value(128.0)})}; invoke(t150480, NM(476), SITE(91068), t150481, uint32_t(5)); }); });
{ double e_65034 = 0.0;
for (; (e_65034 < 6.0); (e_65034 = (e_65034 + 1.0))) {
{
double a2_65035 = ((-40.0) + (e_65034 * 13.4));
(void)({ const Value t150483 = P15_65020; ({ const Value t150484[] = {listed({listed({Value(a2_65035), Value(32.0)}), listed({Value(a2_65035), Value(35.0)}), listed({Value((a2_65035 + 2.0)), Value(38.6)}), listed({Value((a2_65035 + 4.5)), Value(39.6)}), listed({Value((a2_65035 + 7.0)), Value(38.6)}), listed({Value((a2_65035 + 9.0)), Value(35.0)}), listed({Value((a2_65035 + 9.0)), Value(32.0)})}), ({ const Value t150485 = K2_65017; ({ const Value t150486[] = {({ const Value t150487 = K2_65017; ({ const Value t150488[] = {({ const Value t150489 = K2_65017; ({ const Value t150490[] = {get(i_65018, NM(493), SITE(91069))}; invoke(t150489, NM(372), SITE(91070), t150490, uint32_t(1)); }); }), get(get(K2_65017, NM(207), SITE(91071)), NM(104), SITE(91072)), Value(0.55)}; invoke(t150487, NM(556), SITE(91073), t150488, uint32_t(3)); }); })}; invoke(t150485, NM(555), SITE(91074), t150486, uint32_t(1)); }); }), Value(false)}; invoke(t150483, NM(562), SITE(91075), t150484, uint32_t(3)); }); });
(void)({ const Value t150491 = P15_65020; ({ const Value t150492[] = {Value((a2_65035 - 4.6)), Value((-8.0)), Value(4.8), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t150491, NM(476), SITE(91076), t150492, uint32_t(5)); }); });
}
} }
(void)({ const Value t150493 = P15_65020; ({ const Value t150494[] = {Value(37.0), Value((-8.0)), Value(5.0), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t150493, NM(476), SITE(91077), t150494, uint32_t(5)); }); });
(void)({ const Value t150495 = P15_65020; ({ const Value t150496[] = {Value((-47.0)), Value(41.0), Value(90.0), Value(1.3), listed({Value(206.0), Value(180.0), Value(140.0)})}; invoke(t150495, NM(476), SITE(91078), t150496, uint32_t(5)); }); });
if (less(get(get(K2_65017, NM(207), SITE(91079)), NM(630), SITE(91080)), Value((-2.0)), 1)) {
{ double e_65036 = 0.0;
for (; (e_65036 < 9.0); (e_65036 = (e_65036 + 1.0))) {
(void)({ const Value t150498 = P15_65020; ({ const Value t150499[] = {Value(({ double t150501 = ((-40.0) + (e_65036 * 9.0)); (t150501 + (4.0 * std::sin(({ double t150500 = (num(get(K2_65017, NM(502), SITE(91081))) * 0.06); (t150500 + (e_65036 * 1.7)); })))); })), Value(42.2), Value(0.8), Value(1.8), ({ Value t150502 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)}), listed({Value(214.0), Value(196.0), Value(140.0)})}); element(t150502, Jmod(e_65036, 3.0)); }), Value(false)}; invoke(t150498, NM(476), SITE(91082), t150499, uint32_t(6)); }); });
} }
}
(void)f9998((-34.0), 15.0, 27.0, 8.0, P15_65020, rock3_65021, K2_65017);
(void)f9998(20.0, 13.0, 22.0, 9.0, P15_65020, rock3_65021, K2_65017);
(void)f9998((-104.0), 28.0, 44.0, 11.0, P15_65020, rock3_65021, K2_65017);
(void)f9998(116.0, 26.0, 40.0, 12.0, P15_65020, rock3_65021, K2_65017);
(void)({ const Value t150503[] = {K2_65017, P15_65020, Value(150.0), Value(17.0), get(i_65018, NM(492), SITE(91083))}; call(G.skirt_1377, undefined, t150503, uint32_t(5)); });
return undefined;
}
// function 45780
Value w10028(const Call& c) { (void)c;     Value v_65283 = c[0]; 
return Value((num(v_65283) * 0.9));
}
// heather 48044
Value w10218(const Call& c) { (void)c;     Value i_66308 = c[0]; 
return Value(function(w10219, "", 1, {i_66308}, 2));
}
// honk 50666
Value w10354(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_66683 = c[0]; Value how_66684 = c[1]; Value why_66685 = c[2]; 
Value c2_66686 = ({ const Value t154450[] = {o_66683}; call(G.classOf_1615, undefined, t154450, uint32_t(1)); });
if (truthy(({ const Value t154451 = G.SILENT_1614; ({ const Value t154452[] = {get(o_66683, NM(152), SITE(93447))}; invoke(t154451, NM(84), SITE(93448), t154452, uint32_t(1)); }); }))) {
return Value(false);
}
Value own9_66687 = ({ const Value t154456 = ({ Value t154454; t154454 = ({ const Value t154455 = get(get(self, NM(1253), SITE(93449)), NM(1665), SITE(93450)); if (t154455.none()) goto L154453; element(t154455, c2_66686); }); L154453: t154454; }); truthy(t154456) ? t154456 : element(G.SETS_1612, c2_66686); });
Value name_66688 = element(own9_66687, ({ Value t154457 = get(o_66683, NM(80), SITE(93451)); Jmod(num(t154457), num(lengthOf(own9_66687, SITE(93452)))); }));
if (({ Value t154458 = name_66688; equal(t154458, get(self, NM(1286), SITE(93453))); })) {
(void)(name_66688 = element(own9_66687, ({ Value t154459 = add(get(o_66683, NM(80), SITE(93454)), Value(1.0)); Jmod(num(t154459), num(lengthOf(own9_66687, SITE(93455)))); })));
}
if (({ Value t154460 = name_66688; equal(t154460, get(self, NM(1286), SITE(93456))); })) {
return Value(false);
}
if (truthy(({ const Value t154464 = ({ const bool t154463 = (equal(c2_66686, TX(766)) && equal(how_66684, Value(G.LONG2_1620))); !t154463 ? Value(t154463) : ({ const Value t154461 = own9_66687; ({ const Value t154462[] = {TX(11812)}; invoke(t154461, NM(443), SITE(93457), t154462, uint32_t(1)); }); }); }); !truthy(t154464) ? t154464 : Value(!equal(get(self, NM(1286), SITE(93458)), TX(11812))); }))) {
(void)(name_66688 = TX(11812));
}
(void)({ const Value t154465 = name_66688; set(self, NM(1286), t154465, SITE(93459)); t154465; });
(void)({ Value t154468 = get(self, NM(1972), SITE(93461)); ({ const Value t154467 = add(({ const Value t154466 = element(get(self, NM(1972), SITE(93460)), why_66685); truthy(t154466) ? t154466 : Value(0.0); }), Value(1.0)); put(t154468, why_66685, t154467); t154467; }); });
(void)({ const Value t154469 = get(self, NM(790), SITE(93462)); ({ const Value t154470[] = {made(SHAPE(1610), {TX(751), ({ Value t154471 = G.number_1610; element(t154471, name_66688); }), name_66688, how_66684, Value(({ Value t154472 = get(o_66683, NM(103), SITE(93463)); (num(t154472) - num(get(get(self, NM(790), SITE(93464)), NM(103), SITE(93465)))); })), ({ const Value t154473 = self; ({ const Value t154474[] = {o_66683}; invoke(t154473, NM(271), SITE(93466), t154474, uint32_t(1)); }); }), Value(({ Value t154475 = get(o_66683, NM(296), SITE(93467)); (num(t154475) * num(get(o_66683, NM(370), SITE(93468)))); })), why_66685}), Value(true)}; invoke(t154469, NM(2), SITE(93469), t154470, uint32_t(2)); }); });
return Value(true);
}
// horn 50812
Value w10366(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t154694 = self; needObject(t154694); Value Q6_66751 = get(t154694, NM(1253), SITE(93707)); Value T6_66752 = get(t154694, NM(790), SITE(93708)); Value A3_66753 = get(Q6_66751, NM(2122), SITE(93709)); Value s2_66754 = get(T6_66752, NM(103), SITE(93710));
(void)({ const double t154695 = Jmin(6.0, num(add(get(self, NM(2247), SITE(93711)), Value(1.0)))); set(self, NM(2247), Value(t154695), SITE(93712)); t154695; });
bool still13_66755 = less(get(self, NM(2247), SITE(93713)), Value(3.4), 1); Value l_66756 = ({ const Value t154698 = ({ const Value t154696 = get(T6_66752, NM(117), SITE(93714)); ({ const Value t154697[] = {Value(function(w10367, "", 1, {s2_66754}, 2))}; invoke(t154696, NM(70), SITE(93715), t154697, uint32_t(1)); }); }); ({ const Value t154699[] = {Value(function(w10368, "", 2, {s2_66754}, 2))}; invoke(t154698, NM(78), SITE(93716), t154699, uint32_t(1)); }); });
Box* n3_66757 = box(Value(0.0));
Value soon2_66758 = Value(function(w10369, "soon2", 2, {Value(reinterpret_cast<uint64_t>(n3_66757), 0), self}, 2));
if (!still13_66755) {
(void)({ const Value t154700 = self; ({ const Value t154701[] = {Value(false)}; invoke(t154700, NM(774), SITE(93717), t154701, uint32_t(1)); }); });
}
if (still13_66755) {
return Value(0.0);
}
for (Walk t154702(l_66756); t154702.next();) { Value o_66764 = t154702.now();
{
Value c2_66765 = ({ const Value t154703[] = {o_66764}; call(G.classOf_1615, undefined, t154703, uint32_t(1)); }); Value r4_66766 = ({ const Value t154704 = self; invoke(t154704, NM(1383), SITE(93718), nullptr, uint32_t(0)); }); bool truck3_66767 = (equal(c2_66765, TX(766)) || equal(c2_66765, TX(2191)));
if (less(n3_66757->v, Value(2.0), 3)) {
break;
}
if (equal(c2_66765, TX(772))) {
{
(void)({ const double t154705 = 2.4; set(o_66764, NM(805), Value(t154705), SITE(93719)); t154705; });
(n3_66757->v = Value((num(n3_66757->v) + 1.0)));
if (less(r4_66766, get(A3_66753, NM(158), SITE(93720)), 0)) {
(void)({ const Value t154706[] = {o_66764, Value(function(w10370, "", 1, {self}, 2))}; call(soon2_66758, undefined, t154706, uint32_t(2)); });
}
continue;
}
}
if (({ Value t154708 = ({ const Value t154707 = self; invoke(t154707, NM(1383), SITE(93721), nullptr, uint32_t(0)); }); less(t154708, get(A3_66753, NM(399), SITE(93722)), 0); })) {
{
(n3_66757->v = Value((num(n3_66757->v) + 1.0)));
(void)({ const Value t154709[] = {o_66764, Value(function(w10371, "", 1, {}, 2))}; call(soon2_66758, undefined, t154709, uint32_t(2)); });
}
}
if (less(r4_66766, (truck3_66767 ? ({ const Value t154710 = get(A3_66753, NM(1838), SITE(93723)); !t154710.none() ? t154710 : get(A3_66753, NM(158), SITE(93724)); }) : get(A3_66753, NM(158), SITE(93725))), 0)) {
{
(n3_66757->v = Value((num(n3_66757->v) + 1.0)));
(void)({ const Value t154711[] = {o_66764, Value(function(w10372, "", 1, {Value(truck3_66767), A3_66753, self}, 2))}; call(soon2_66758, undefined, t154711, uint32_t(2)); });
}
}
}
}
return n3_66757->v;
}
// function 51592
Value w10427(const Call& c) { (void)c;   const Value T6_66986 = c.fn->held_()[0];  Value a2_67007 = c[0]; Value b2_67008 = c[1]; 
return Value(({ double t155384 = std::fabs(({ Value t155382 = get(b2_67008, NM(103), SITE(94416)); (num(t155382) - num(get(T6_66986, NM(103), SITE(94417)))); })); (t155384 - std::fabs(({ Value t155383 = get(a2_67007, NM(103), SITE(94418)); (num(t155383) - num(get(T6_66986, NM(103), SITE(94419)))); }))); }));
}
// halt 52817
Value w10545(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_67662 = get(self, NM(790), SITE(95938)); double v_67663 = Jmax(0.0, num(get(T6_67662, NM(296), SITE(95939))));
if (truthy(({ const Value t156883 = ({ const Value t156882 = get(self, NM(484), SITE(95940)); truthy(t156882) ? t156882 : Value(!truthy(get(self, NM(220), SITE(95941)))); }); truthy(t156883) ? t156883 : Value(!less(get(T6_67662, NM(143), SITE(95942)), Value(0.0), 1)); }))) {
return null;
}
Value E2_67664 = ({ const Value t156884 = self; ({ const Value t156885[] = {get(T6_67662, NM(103), SITE(95943)), Value((12.0 + (v_67663 * 6.2)))}; invoke(t156884, NM(101), SITE(95944), t156885, uint32_t(2)); }); });
if (!truthy(E2_67664)) {
return null;
}
double m3_67665 = (({ Value t156886 = get(E2_67664, NM(64), SITE(95945)); (num(t156886) / G.LANE_288); }) + 0.1);
if ((((!truthy(get(self, NM(3009), SITE(95946))) && !truthy(get(self, NM(3029), SITE(95947)))) && less(get(E2_67664, NM(550), SITE(95948)), Value(4.0), 1)) && less(Value((v_67663 * ((m3_67665 / Jmax(0.2, Jmin(0.95, (v_67663 * 0.11)))) + 1.2))), get(E2_67664, NM(550), SITE(95949)), 0))) {
return null;
}
return made(SHAPE(1652), {Value(Jmax(1.1, (num(get(E2_67664, NM(550), SITE(95950))) - 10.0))), Value(0.0), get(E2_67664, NM(478), SITE(95951))});
}
// kinOf 54110
Value w10635(const Call& c) { Globals& G = *now_; (void)c;     Value k_68253 = c[0]; 
return ({ const Value t158765 = element(G.KIN_1731, k_68253); truthy(t158765) ? t158765 : TX(2743); });
}
// place_ 54699
Value w10693(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_68513 = c[0]; 
return (equal(a2_68513, Value(99.0)) ? get(get(self, NM(1512), SITE(98871)), NM(776), SITE(98872)) : (less(a2_68513, Value(0.0), 0) ? Value(Jmin((-0.55), num(({ const Value t159601 = self; ({ const Value t159602[] = {get(self, NM(103), SITE(98873)), get(self, NM(296), SITE(98874))}; invoke(t159601, NM(640), SITE(98875), t159602, uint32_t(2)); }); })))) : a2_68513));
}
// throwN 56192
Value w10791(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double busy3_69009 = num(c.fn->held_()[0]); const Value j_69002 = c.fn->held_()[1];  Value rate2_69056 = c[0]; Value e_69057 = c[1]; Value f3_69058 = c[2]; 
double u_69059 = (((num(rate2_69056) * G.CELL6_1813) / 100.0) * busy3_69009); Value n3_69060 = ({ const Value t161336[] = {add(Value(u_69059), ({ const Value t161337 = self; ({ const Value t161338[] = {add(Value(60.0), e_69057), j_69002}; invoke(t161337, NM(140), SITE(100849), t161338, uint32_t(2)); }); }))}; call(G.floor_1820, undefined, t161336, uint32_t(1)); });
{ Box* i_69061 = box(Value(0.0));
for (bool t161339 = false;; t161339 = true) { if (t161339) { i_69061 = box(i_69061->v); (i_69061->v = Value((num(i_69061->v) + 1.0)));
 } if (!({ Value t161341 = i_69061->v; less(t161341, ({ const Value t161340[] = {n3_69060, Value(6.0)}; call(G.min2_1822, undefined, t161340, uint32_t(2)); }), 0); })) break;
(void)({ const Value t161342[] = {Value(function(w10792, "", 1, {e_69057, j_69002, Value(reinterpret_cast<uint64_t>(i_69061), 0), self}, 2)), i_69061->v}; call(f3_69058, undefined, t161342, uint32_t(2)); });
} }
return undefined;
}
// wai 56704
Value w10947(const Call& c) { Globals& G = *now_; (void)c;     Value t_69548 = c[0]; 
return made(SHAPE(1722), {listed({Value(0.2), Value((-0.08))}), listed({Value(0.19), Value((-0.09))}), Value((0.4 * num(({ const Value t162146[] = {t_69548, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_1853, undefined, t162146, uint32_t(4)); })))), Value((0.1 * num(({ const Value t162147[] = {t_69548, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_1853, undefined, t162147, uint32_t(4)); }))))});
}
// foot_ 57868
Value w11002(const Call& c) { Globals& G = *now_; (void)c;     Value ph_69677 = c[0]; Value S44_69678 = c[1]; Value duty_69679 = c[2]; Value up6_69680 = c[3]; 
double p_69681 = (num(ph_69677) - num(({ const Value t162377[] = {ph_69677}; call(G.floor2_1872, undefined, t162377, uint32_t(1)); })));
if (less(Value(p_69681), duty_69679, 0)) {
return listed({Value((num(S44_69678) * (1.0 - ((2.0 * p_69681) / num(duty_69679))))), Value(0.0)});
}
double q2_69682 = ({ double t162378 = (p_69681 - num(duty_69679)); (t162378 / (1.0 - num(duty_69679))); }); double e_69683 = ((q2_69682 * q2_69682) * (3.0 - (2.0 * q2_69682)));
return listed({Value((num(S44_69678) * ((-1.0) + (2.0 * e_69683)))), Value((num(up6_69680) * Jpow(num(({ const Value t162379[] = {Value((q2_69682 * num(G.PI4_1873)))}; call(G.sin4_1864, undefined, t162379, uint32_t(1)); })), 1.2)))});
}
// ground 60828
Value w11058(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69903 = c[0]; Value z_69904 = c[1]; Value side8_69905 = c[2]; 
return (less(side8_69905, Value(0.0), 0) ? ({ const Value t162731 = get(self, NM(104), SITE(101296)); ({ const Value t162732[] = {X_69903, z_69904}; invoke(t162731, NM(81), SITE(101297), t162732, uint32_t(2)); }); }) : ({ Value t162733 = get(self, NM(4), SITE(101298)); Value t162734 = get(self, NM(104), SITE(101299)); f1159(t162733, t162734, X_69903, z_69904, get(self, NM(606), SITE(101300))); }));
}
// grow3 60892
Value f11069(Value v2_69962, double r4_69963, bool on14_69964) { 
return ({ const Value t162845 = v2_69962; ({ const Value t162846[] = {Value(function(w11070, "", 2, {Value(r4_69963), v2_69962, Value(on14_69964)}, 2))}; invoke(t162845, NM(16), SITE(101381), t162846, uint32_t(1)); }); });
}
// bay 61022
Value w11094(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_70085 = c[0]; Value side8_70086 = c[1]; 
for (Walk t163104(({ const Value t163105 = self; ({ const Value t163106[] = {s2_70085, add(s2_70085, Value(0.01)), side8_70086}; invoke(t163105, NM(1553), SITE(101551), t163106, uint32_t(3)); }); })); t163104.next();) { Value q2_70087 = t163104.now();
if (!truthy(get(q2_70087, NM(487), SITE(101552)))) {
return Value(({ Value t163112 = get(G.BAY_1969, NM(62), SITE(101553)); (num(t163112) * ({ Value t163111 = ({ const Value t163107[] = {s2_70085, get(q2_70087, NM(60), SITE(101554)), ({ Value t163108 = get(q2_70087, NM(60), SITE(101555)); add(t163108, get(G.BAY_1969, NM(617), SITE(101556))); })}; call(G.ease_267, undefined, t163107, uint32_t(3)); }); Jmin(num(t163111), (1.0 - num(({ const Value t163109[] = {s2_70085, Value(({ Value t163110 = get(q2_70087, NM(129), SITE(101557)); (num(t163110) - num(get(G.BAY_1969, NM(617), SITE(101558)))); })), get(q2_70087, NM(129), SITE(101559))}; call(G.ease_267, undefined, t163109, uint32_t(3)); })))); })); }));
}
}
return Value(0.0);
}
// function 62688
Value w11229(const Call& c) { (void)c;   const Value w_70631 = c.fn->held_()[0]; const Value th2_70630 = c.fn->held_()[1]; const Value q2_70632 = c.fn->held_()[2];  Value K2_70633 = c[0]; Value i_70634 = c[1]; Value B14_70635 = c[2]; Value T6_70636 = c[3]; Value box11_70637 = c[4]; 
const Value t164740 = K2_70633; needObject(t164740); Value css12_70638 = get(t164740, NM(555), SITE(102592)); Value L5_70639 = get(t164740, NM(207), SITE(102593)); Value c2_70640 = get(t164740, NM(186), SITE(102594)); Value F6_70641 = ({ const Value t164741[] = {Value(22.0)}; call(box11_70637, undefined, t164741, uint32_t(1)); }); double y_70642 = 4.75;
(void)({ const Value t164742 = c2_70640; invoke(t164742, NM(119), SITE(102595), nullptr, uint32_t(0)); });
(void)({ const Value t164743 = c2_70640; ({ const Value t164744[] = {({ const Value t164745 = B14_70635; ({ const Value t164746[] = {Value((-num(w_70631)))}; invoke(t164745, NM(477), SITE(102596), t164746, uint32_t(1)); }); }), ({ const Value t164747 = B14_70635; ({ const Value t164748[] = {Value(y_70642)}; invoke(t164747, NM(560), SITE(102597), t164748, uint32_t(1)); }); })}; invoke(t164743, NM(326), SITE(102598), t164744, uint32_t(2)); }); });
(void)({ const Value t164749 = c2_70640; ({ const Value t164750[] = {({ const Value t164751 = B14_70635; ({ const Value t164752[] = {w_70631}; invoke(t164751, NM(477), SITE(102599), t164752, uint32_t(1)); }); }), ({ const Value t164753 = B14_70635; ({ const Value t164754[] = {Value(y_70642)}; invoke(t164753, NM(560), SITE(102600), t164754, uint32_t(1)); }); })}; invoke(t164749, NM(276), SITE(102601), t164750, uint32_t(2)); }); });
(void)({ const Value t164755 = c2_70640; ({ const Value t164756[] = {({ const Value t164757 = F6_70641; ({ const Value t164758[] = {w_70631}; invoke(t164757, NM(477), SITE(102602), t164758, uint32_t(1)); }); }), ({ const Value t164759 = F6_70641; ({ const Value t164760[] = {Value(y_70642)}; invoke(t164759, NM(560), SITE(102603), t164760, uint32_t(1)); }); })}; invoke(t164755, NM(276), SITE(102604), t164756, uint32_t(2)); }); });
(void)({ const Value t164761 = c2_70640; ({ const Value t164762[] = {({ const Value t164763 = F6_70641; ({ const Value t164764[] = {Value((-num(w_70631)))}; invoke(t164763, NM(477), SITE(102605), t164764, uint32_t(1)); }); }), ({ const Value t164765 = F6_70641; ({ const Value t164766[] = {Value(y_70642)}; invoke(t164765, NM(560), SITE(102606), t164766, uint32_t(1)); }); })}; invoke(t164761, NM(276), SITE(102607), t164762, uint32_t(2)); }); });
(void)({ const Value t164767 = c2_70640; invoke(t164767, NM(277), SITE(102608), nullptr, uint32_t(0)); });
(void)({ const Value t164773 = ({ const Value t164768[] = {({ const Value t164769 = K2_70633; ({ const Value t164770[] = {({ const Value t164771 = T6_70636; ({ const Value t164772[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; invoke(t164771, NM(876), SITE(102609), t164772, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.55 * num(get(L5_70639, NM(65), SITE(102610)))))}; invoke(t164769, NM(556), SITE(102611), t164770, uint32_t(3)); }); })}; call(css12_70638, undefined, t164768, uint32_t(1)); }); set(c2_70640, NM(27), t164773, SITE(102612)); t164773; });
(void)({ const Value t164774 = c2_70640; invoke(t164774, NM(204), SITE(102613), nullptr, uint32_t(0)); });
(void)({ const Value t164775 = B14_70635; ({ const Value t164776[] = {Value((-num(w_70631))), Value(y_70642), Value((2.0 * num(w_70631))), th2_70630, ({ const Value t164777 = T6_70636; ({ const Value t164778[] = {q2_70632}; invoke(t164777, NM(876), SITE(102614), t164778, uint32_t(1)); }); })}; invoke(t164775, NM(120), SITE(102615), t164776, uint32_t(5)); }); });
(void)({ const Value t164779 = B14_70635; ({ const Value t164780[] = {Value((-num(w_70631))), Value((y_70642 + (num(th2_70630) * 0.32))), Value((2.0 * num(w_70631))), Value((num(th2_70630) * 0.36)), ({ const Value t164781[] = {({ const Value t164782 = T6_70636; ({ const Value t164783[] = {get(T6_70636, NM(1079), SITE(102616))}; invoke(t164782, NM(876), SITE(102617), t164783, uint32_t(1)); }); })}; call(css12_70638, undefined, t164781, uint32_t(1)); }), Value(false)}; invoke(t164779, NM(120), SITE(102618), t164780, uint32_t(6)); }); });
if (less(get(L5_70639, NM(65), SITE(102619)), Value(0.01), 1)) {
{
(void)({ const Value t164787 = ({ const Value t164784[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.9 * num(({ const Value t164785 = L5_70639; ({ const Value t164786[] = {Value(0.3), Value(2.0), Value((-2.0)), Value(1.2)}; invoke(t164785, NM(220), SITE(102620), t164786, uint32_t(4)); }); }))))}; call(css12_70638, undefined, t164784, uint32_t(2)); }); set(c2_70640, NM(27), t164787, SITE(102621)); t164787; });
(void)({ const Value t164788 = c2_70640; ({ const Value t164789[] = {({ const Value t164790 = B14_70635; ({ const Value t164791[] = {Value((-num(w_70631)))}; invoke(t164790, NM(477), SITE(102622), t164791, uint32_t(1)); }); }), Value((num(({ const Value t164792 = B14_70635; ({ const Value t164793[] = {Value(y_70642)}; invoke(t164792, NM(560), SITE(102623), t164793, uint32_t(1)); }); })) - 1.0)), Value(({ double t164794 = (2.0 * num(w_70631)); (t164794 * num(get(B14_70635, NM(302), SITE(102624)))); })), Value(1.4)}; invoke(t164788, NM(46), SITE(102625), t164789, uint32_t(4)); }); });
}
}
return undefined;
}
// row 62892
Value w11250(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_70719 = get(self, NM(1062), SITE(102851));
if (((!truthy(m3_70719) || (less(get(m3_70719, NM(442), SITE(102852)), Value(4.0), 0) && ({ double t165122 = std::fabs(({ Value t165121 = get(m3_70719, NM(103), SITE(102853)); (num(t165121) - num(get(get(self, NM(495), SITE(102854)), NM(103), SITE(102855)))); })); less(Value(t165122), get(G.STOP_1480, NM(428), SITE(102856)), 0); }))) || less(get(m3_70719, NM(442), SITE(102857)), Value(0.8), 0))) {
return TX(2);
}
Value u_70720 = (({ Value t165126 = get(m3_70719, NM(442), SITE(102863)); less(t165126, get(G.STOP_1480, NM(442), SITE(102864)), 1); }) ? get(m3_70719, NM(442), SITE(102858)) : Value(({ Value t165125 = get(m3_70719, NM(442), SITE(102859)); (num(t165125) / Jmax(0.05, num(({ const Value t165123[] = {Value(({ Value t165124 = get(m3_70719, NM(103), SITE(102860)); (num(t165124) - num(get(get(self, NM(495), SITE(102861)), NM(103), SITE(102862)))); }))}; call(G.slip_1485, undefined, t165123, uint32_t(1)); })))); })));
return (equal(get(get(self, NM(495), SITE(102865)), NM(83), SITE(102866)), TX(55)) ? (less(u_70720, Value(11.55), 0) ? TX(1561) : TX(11862)) : (less(u_70720, Value(8.6), 0) ? TX(1387) : (less(u_70720, Value(11.8), 0) ? TX(1561) : (less(u_70720, Value(15.6), 0) ? TX(11862) : TX(392)))));
}
// function 63779
Value w11329(const Call& c) { (void)c;     Value a2_71031 = c[0]; 
(void)({ const double t166368 = 0.0; set(a2_71031, NM(723), Value(t166368), SITE(104013)); t166368; });
(void)({ const Value t166369 = TX(500); set(a2_71031, NM(361), t166369, SITE(104014)); t166369; });
return undefined;
}
// meal 66262
Value w11341(const Call& c) { (void)c;     Value t166427 = c[0]; if (t166427.undef()) t166427 = Value(object()); Value o_71058 = t166427; 
return Value(function(w11342, "", 1, {o_71058}, 0));
}
// function 68106
static Sleeper g11392(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71205 = c[0]; 
Value a2_71206 = ({ const Value t167299 = S44_71205; ({ const Value t167300[] = {TX(1131)}; invoke(t167299, NM(1129), SITE(104709), t167300, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167301 = a2_71206; ({ const Value t167302[] = {get(S44_71205, NM(7), SITE(104710)), get(S44_71205, NM(493), SITE(104711))}; invoke(t167301, NM(1127), SITE(104712), t167302, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167303 = a2_71206; ({ const Value t167304[] = {TX(1381), ({ const Value t167305 = S44_71205; ({ const Value t167306[] = {Value(5.0), Value(9.0)}; invoke(t167305, NM(126), SITE(104713), t167306, uint32_t(2)); }); }), made(SHAPE(181), {TX(1663)})}; invoke(t167303, NM(1131), SITE(104714), t167304, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167307 = a2_71206; ({ const Value t167308[] = {TX(925), Value(1.6)}; invoke(t167307, NM(1131), SITE(104715), t167308, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167309 = a2_71206; ({ const Value t167310[] = {TX(925), Value(1.6), made(SHAPE(272), {Value((-num(get(a2_71206, NM(370), SITE(104716)))))})}; invoke(t167309, NM(1131), SITE(104717), t167310, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167311 = a2_71206; ({ const Value t167312[] = {TX(1442), Value(2.5), made(SHAPE(181), {TX(1663)})}; invoke(t167311, NM(1131), SITE(104718), t167312, uint32_t(3)); }); })});
if (truthy(({ const Value t167313 = S44_71205; ({ const Value t167314[] = {Value(0.6)}; invoke(t167313, NM(124), SITE(104719), t167314, uint32_t(1)); }); }))) {
{
Value b_71207 = ({ const Value t167315 = S44_71205; ({ const Value t167316[] = {({ const Value t167317 = S44_71205; ({ const Value t167318[] = {TX(53), TX(1119), TX(1118), TX(1363)}; invoke(t167317, NM(1128), SITE(104720), t167318, uint32_t(4)); }); })}; invoke(t167315, NM(1129), SITE(104721), t167316, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167319 = b_71207; ({ const Value t167320[] = {add(get(S44_71205, NM(7), SITE(104722)), Value(1.0)), get(S44_71205, NM(493), SITE(104723))}; invoke(t167319, NM(1127), SITE(104724), t167320, uint32_t(2)); }); })});
(void)({ const double t167321 = 1.0; set(a2_71206, NM(370), Value(t167321), SITE(104725)); t167321; });
(void)(co_await Each{({ const Value t167322 = b_71207; ({ const Value t167323[] = {TX(497), Value(3.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t167322, NM(1131), SITE(104726), t167323, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167324 = S44_71205; ({ const Value t167325[] = {({ const Value t167326 = b_71207; ({ const Value t167327[] = {TX(925), Value(3.0), made(SHAPE(272), {({ const Value t167328 = S44_71205; ({ const Value t167329[] = {Value((-1.0)), Value(1.0)}; invoke(t167328, NM(1128), SITE(104727), t167329, uint32_t(2)); }); })})}; invoke(t167326, NM(1131), SITE(104728), t167327, uint32_t(3)); }); }), ({ const Value t167330 = a2_71206; ({ const Value t167331[] = {TX(1209), Value(3.0)}; invoke(t167330, NM(1131), SITE(104729), t167331, uint32_t(2)); }); })}; invoke(t167324, NM(292), SITE(104730), t167325, uint32_t(2)); }); })});
if (truthy(({ const Value t167332 = S44_71205; ({ const Value t167333[] = {Value(0.35)}; invoke(t167332, NM(124), SITE(104731), t167333, uint32_t(1)); }); }))) {
{
Value c2_71208 = ({ const Value t167334 = S44_71205; ({ const Value t167335[] = {TX(1131)}; invoke(t167334, NM(1129), SITE(104732), t167335, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167336 = c2_71208; ({ const Value t167337[] = {add(get(S44_71205, NM(7), SITE(104733)), Value(2.0)), get(S44_71205, NM(493), SITE(104734))}; invoke(t167336, NM(1127), SITE(104735), t167337, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167338 = S44_71205; ({ const Value t167339[] = {({ const Value t167340 = c2_71208; ({ const Value t167341[] = {TX(925), Value(3.0), made(SHAPE(272), {Value((-num(get(b_71207, NM(370), SITE(104736)))))})}; invoke(t167340, NM(1131), SITE(104737), t167341, uint32_t(3)); }); }), ({ const Value t167342 = b_71207; ({ const Value t167343[] = {TX(1379), Value(3.0)}; invoke(t167342, NM(1131), SITE(104738), t167343, uint32_t(2)); }); })}; invoke(t167338, NM(292), SITE(104739), t167339, uint32_t(2)); }); })});
(void)({ const Value t167344 = S44_71205; ({ const Value t167345[] = {({ const Value t167346 = c2_71208; invoke(t167346, NM(143), SITE(104740), nullptr, uint32_t(0)); })}; invoke(t167344, NM(453), SITE(104741), t167345, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t167347 = S44_71205; ({ const Value t167348[] = {({ const Value t167349 = a2_71206; ({ const Value t167350[] = {TX(1564), Value(1.6)}; invoke(t167349, NM(1131), SITE(104742), t167350, uint32_t(2)); }); }), ({ const Value t167351 = b_71207; ({ const Value t167352[] = {TX(1564), Value(1.6)}; invoke(t167351, NM(1131), SITE(104743), t167352, uint32_t(2)); }); })}; invoke(t167347, NM(292), SITE(104744), t167348, uint32_t(2)); }); })});
(void)({ const Value t167353 = S44_71205; ({ const Value t167354[] = {({ const Value t167355 = b_71207; invoke(t167355, NM(143), SITE(104745), nullptr, uint32_t(0)); })}; invoke(t167353, NM(453), SITE(104746), t167354, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t167356 = a2_71206; invoke(t167356, NM(143), SITE(104747), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11392(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11392(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68747
Value w11459(const Call& c) { (void)c;   const Value S44_71384 = c.fn->held_()[0]; const Value who3_71385 = c.fn->held_()[1]; const Value from4_71387 = c.fn->held_()[2]; const Value gap3_71388 = c.fn->held_()[3];  Value __71389 = c[0]; Value i_71390 = c[1]; 
Value a2_71391 = ({ const Value t168659 = S44_71384; ({ const Value t168660[] = {(truthy(({ const Value t168663 = global(NM(122), SITE(105650)); ({ const Value t168664[] = {who3_71385}; invoke(t168663, NM(785), SITE(105651), t168664, uint32_t(1)); }); })) ? ({ const Value t168661 = S44_71384; ({ const Value t168662[] = {who3_71385}; invoke(t168661, NM(1128), SITE(105649), t168662, uint32_t(1)); }); }) : who3_71385), from4_71387}; invoke(t168659, NM(1129), SITE(105652), t168660, uint32_t(2)); }); });
(void)({ const Value t168665 = a2_71391; const Value t168667 = get(t168665, NM(7), SITE(105653)); const double t168668 = (num(t168667) - ((num(get(a2_71391, NM(370), SITE(105654))) * num(i_71390)) * num(gap3_71388))); set(t168665, NM(7), Value(t168668), SITE(105655)); t168668; });
return a2_71391;
}
// covered 70330
Value w11593(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_71824 = c[0]; Value z_71825 = c[1]; Value half6_71826 = c[2]; 
Value E2_71827 = get(self, NM(287), SITE(106982));
if ((!truthy(E2_71827) || equal(get(get(self, NM(1136), SITE(106983)), NM(83), SITE(106984)), TX(55)))) {
return Value((truthy(({ const Value t170081 = ({ const Value t170080 = get(self, NM(1062), SITE(106992)); !truthy(t170080) ? t170080 : E2_71827; }); !truthy(t170081) ? t170081 : Value(less(z_71825, get(get(self, NM(1062), SITE(106993)), NM(493), SITE(106994)), 1)); })) ? (num(({ const Value t170078 = self; ({ const Value t170079[] = {x_71824, z_71825, half6_71826, get(get(self, NM(1062), SITE(106985)), NM(7), SITE(106986)), get(get(self, NM(1062), SITE(106987)), NM(493), SITE(106988)), Value((num(get(get(self, NM(1062), SITE(106989)), NM(85), SITE(106990))) / 2.0))}; invoke(t170078, NM(1499), SITE(106991), t170079, uint32_t(6)); }); })) * 0.6) : 0.0));
}
Value c2_71828 = Value(0.0);
if (less(z_71825, Value(18.2), 1)) {
{ double q2_71829 = (-2.0);
for (; (q2_71829 < 3.0); (q2_71829 = (q2_71829 + 1.0))) {
(void)(c2_71828 = ({ const Value t170083[] = {c2_71828, ({ const Value t170084 = self; ({ const Value t170085[] = {x_71824, z_71825, half6_71826, Value((q2_71829 * 6.6)), Value(18.2), Value(0.5)}; invoke(t170084, NM(1499), SITE(106995), t170085, uint32_t(6)); }); })}; call(G.max9_2189, undefined, t170083, uint32_t(2)); }));
} }
}
if (truthy(({ const Value t170086 = get(self, NM(1062), SITE(106996)); !truthy(t170086) ? t170086 : Value(less(z_71825, get(get(self, NM(1062), SITE(106997)), NM(493), SITE(106998)), 1)); }))) {
(void)(c2_71828 = ({ const Value t170087[] = {c2_71828, Value((0.6 * num(({ const Value t170088 = self; ({ const Value t170089[] = {x_71824, z_71825, half6_71826, get(get(self, NM(1062), SITE(106999)), NM(7), SITE(107000)), get(get(self, NM(1062), SITE(107001)), NM(493), SITE(107002)), Value(((num(get(get(self, NM(1062), SITE(107003)), NM(85), SITE(107004))) / 2.0) - 0.3))}; invoke(t170088, NM(1499), SITE(107005), t170089, uint32_t(6)); }); }))))}; call(G.max9_2189, undefined, t170087, uint32_t(2)); }));
}
return c2_71828;
}
// toner 70476
Value w11625(const Call& c) { (void)c;     Value K2_71951 = c[0]; Value t170365 = c[1]; if (t170365.undef()) t170365 = Value(0.0); Value k_71952 = t170365; 
return (truthy(get(K2_71951, NM(1082), SITE(107222))) ? Value(function(w11626, "", 1, {K2_71951}, 2)) : Value(function(w11627, "", 1, {K2_71951, k_71952}, 2)));
}
// jet 71374
Value w11722(const Call& c) { (void)c;     Value c2_72610 = c[0]; Value x_72611 = c[1]; Value y_72612 = c[2]; Value m3_72613 = c[3]; Value d_72614 = c[4]; Value o_72615 = c[5]; 
double k_72616 = Jmax(num(m3_72613), 0.55);
(void)({ const Value t171690 = c2_72610; invoke(t171690, NM(35), SITE(108066), nullptr, uint32_t(0)); });
(void)({ const Value t171691 = c2_72610; ({ const Value t171692[] = {x_72611, y_72612}; invoke(t171691, NM(187), SITE(108067), t171692, uint32_t(2)); }); });
(void)({ const Value t171693 = c2_72610; ({ const Value t171694[] = {Value((num(d_72614) * k_72616)), Value(k_72616)}; invoke(t171693, NM(188), SITE(108068), t171694, uint32_t(2)); }); });
(void)({ const Value t171697 = ({ const Value t171695 = o_72615; ({ const Value t171696[] = {listed({Value(96.0), Value(104.0), Value(112.0)})}; invoke(t171695, NM(178), SITE(108069), t171696, uint32_t(1)); }); }); set(c2_72610, NM(27), t171697, SITE(108070)); t171697; });
(void)({ const Value t171698 = c2_72610; invoke(t171698, NM(119), SITE(108071), nullptr, uint32_t(0)); });
(void)({ const Value t171699 = c2_72610; ({ const Value t171700[] = {Value(8.0), Value(0.0)}; invoke(t171699, NM(326), SITE(108072), t171700, uint32_t(2)); }); });
(void)({ const Value t171701 = c2_72610; ({ const Value t171702[] = {Value(5.5), Value((-0.6)), Value(4.6), Value((-0.65))}; invoke(t171701, NM(327), SITE(108073), t171702, uint32_t(4)); }); });
(void)({ const Value t171703 = c2_72610; ({ const Value t171704[] = {Value(3.4), Value((-1.5)), Value(1.9), Value((-0.85))}; invoke(t171703, NM(327), SITE(108074), t171704, uint32_t(4)); }); });
(void)({ const Value t171705 = c2_72610; ({ const Value t171706[] = {Value((-3.6)), Value((-0.8))}; invoke(t171705, NM(276), SITE(108075), t171706, uint32_t(2)); }); });
(void)({ const Value t171707 = c2_72610; ({ const Value t171708[] = {Value((-5.9)), Value((-3.1))}; invoke(t171707, NM(276), SITE(108076), t171708, uint32_t(2)); }); });
(void)({ const Value t171709 = c2_72610; ({ const Value t171710[] = {Value((-7.2)), Value((-3.1))}; invoke(t171709, NM(276), SITE(108077), t171710, uint32_t(2)); }); });
(void)({ const Value t171711 = c2_72610; ({ const Value t171712[] = {Value((-6.6)), Value((-0.6))}; invoke(t171711, NM(276), SITE(108078), t171712, uint32_t(2)); }); });
(void)({ const Value t171713 = c2_72610; ({ const Value t171714[] = {Value((-7.4)), Value((-0.5))}; invoke(t171713, NM(276), SITE(108079), t171714, uint32_t(2)); }); });
(void)({ const Value t171715 = c2_72610; ({ const Value t171716[] = {Value((-7.4)), Value(0.4)}; invoke(t171715, NM(276), SITE(108080), t171716, uint32_t(2)); }); });
(void)({ const Value t171717 = c2_72610; ({ const Value t171718[] = {Value((-1.0)), Value(0.9)}; invoke(t171717, NM(276), SITE(108081), t171718, uint32_t(2)); }); });
(void)({ const Value t171719 = c2_72610; ({ const Value t171720[] = {Value(2.6), Value(0.85)}; invoke(t171719, NM(276), SITE(108082), t171720, uint32_t(2)); }); });
(void)({ const Value t171721 = c2_72610; ({ const Value t171722[] = {Value(3.1), Value(0.4)}; invoke(t171721, NM(276), SITE(108083), t171722, uint32_t(2)); }); });
(void)({ const Value t171723 = c2_72610; invoke(t171723, NM(277), SITE(108084), nullptr, uint32_t(0)); });
(void)({ const Value t171724 = c2_72610; invoke(t171724, NM(204), SITE(108085), nullptr, uint32_t(0)); });
(void)({ const Value t171727 = ({ const Value t171725 = o_72615; ({ const Value t171726[] = {listed({Value(52.0), Value(60.0), Value(68.0)})}; invoke(t171725, NM(178), SITE(108086), t171726, uint32_t(1)); }); }); set(c2_72610, NM(27), t171727, SITE(108087)); t171727; });
(void)({ const Value t171728 = c2_72610; invoke(t171728, NM(119), SITE(108088), nullptr, uint32_t(0)); });
(void)({ const Value t171729 = c2_72610; ({ const Value t171730[] = {Value(4.5), Value((-0.68))}; invoke(t171729, NM(326), SITE(108089), t171730, uint32_t(2)); }); });
(void)({ const Value t171731 = c2_72610; ({ const Value t171732[] = {Value(3.4), Value((-1.4)), Value(2.2), Value((-0.9))}; invoke(t171731, NM(327), SITE(108090), t171732, uint32_t(4)); }); });
(void)({ const Value t171733 = c2_72610; invoke(t171733, NM(277), SITE(108091), nullptr, uint32_t(0)); });
(void)({ const Value t171734 = c2_72610; invoke(t171734, NM(204), SITE(108092), nullptr, uint32_t(0)); });
(void)({ const Value t171735 = c2_72610; invoke(t171735, NM(119), SITE(108093), nullptr, uint32_t(0)); });
(void)({ const Value t171736 = c2_72610; ({ const Value t171737[] = {Value(1.4), Value(0.1)}; invoke(t171736, NM(326), SITE(108094), t171737, uint32_t(2)); }); });
(void)({ const Value t171738 = c2_72610; ({ const Value t171739[] = {Value((-3.6)), Value(0.28)}; invoke(t171738, NM(276), SITE(108095), t171739, uint32_t(2)); }); });
(void)({ const Value t171740 = c2_72610; ({ const Value t171741[] = {Value((-3.8)), Value(0.1)}; invoke(t171740, NM(276), SITE(108096), t171741, uint32_t(2)); }); });
(void)({ const Value t171742 = c2_72610; invoke(t171742, NM(277), SITE(108097), nullptr, uint32_t(0)); });
(void)({ const Value t171743 = c2_72610; invoke(t171743, NM(204), SITE(108098), nullptr, uint32_t(0)); });
(void)({ const Value t171744 = c2_72610; invoke(t171744, NM(40), SITE(108099), nullptr, uint32_t(0)); });
return undefined;
}
// boxstand 72578
Value w11787(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxstand_2416;
}
// chain 72582
Value w11791(const Call& c) { Globals& G = *now_; (void)c;      
return G.chain2_2432;
}
// drum 72589
Value w11798(const Call& c) { Globals& G = *now_; (void)c;      
return G.drum_2444;
}
// pizza 72611
Value w11820(const Call& c) { Globals& G = *now_; (void)c;      
return G.pizza_2443;
}
// front 77177
Value w12140(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74946 = c[0]; Value A3_74947 = c[1]; 
(void)({ const Value t177254 = self; ({ const Value t177255[] = {K2_74946}; invoke(t177254, NM(256), SITE(112307), t177255, uint32_t(1)); }); });
Value wipe3_74948 = get(get(K2_74946, NM(268), SITE(112308)), NM(180), SITE(112309));
if (truthy(({ const bool t177257 = ({ Value t177256 = get(get(K2_74946, NM(268), SITE(112310)), NM(83), SITE(112311)); !equal(t177256, ({ 0.0; undefined; })); }); !t177257 ? Value(t177257) : (truthy(wipe3_74948) ? get(wipe3_74948, NM(1127), SITE(112312)) : Value((!truthy(get(get(K2_74946, NM(501), SITE(112313)), NM(720), SITE(112314))) && less(get(get(K2_74946, NM(501), SITE(112315)), NM(489), SITE(112316)), Value(0.03), 1)))); }))) {
{
Value g_74970 = ({ const Value t177258 = self; ({ const Value t177259[] = {made(SHAPE(1866), {Value(true), get(get(K2_74946, NM(268), SITE(112317)), NM(83), SITE(112318))})}; invoke(t177258, NM(228), SITE(112319), t177259, uint32_t(1)); }); });
if (truthy(({ Value t177261; t177261 = ({ const Value t177262 = g_74970; if (t177262.none()) goto L177260; get(t177262, NM(4), SITE(112320)); }); L177260: t177261; }))) {
{
const Value t177263 = K2_74946; needObject(t177263); Value c3_74971 = get(t177263, NM(186), SITE(112321)); Value H7_74972 = get(get(self, NM(4), SITE(112322)), NM(42), SITE(112323));
(void)({ const Value t177264 = c3_74971; invoke(t177264, NM(35), SITE(112324), nullptr, uint32_t(0)); });
(void)({ const Value t177265 = c3_74971; ({ const Value t177266[] = {get(A3_74947, NM(1284), SITE(112325)), get(A3_74947, NM(1619), SITE(112326))}; invoke(t177265, NM(187), SITE(112327), t177266, uint32_t(2)); }); });
(void)({ const Value t177267 = c3_74971; ({ const Value t177268[] = {Value((-std::atan((({ Value t177271 = ({ const Value t177269[] = {add(get(K2_74946, NM(1062), SITE(112328)), Value(1.3))}; call(H7_74972, undefined, t177269, uint32_t(1)); }); (num(t177271) - num(({ const Value t177270[] = {Value((num(get(K2_74946, NM(1062), SITE(112329))) - 1.3))}; call(H7_74972, undefined, t177270, uint32_t(1)); }))); }) / 2.6))))}; invoke(t177267, NM(279), SITE(112330), t177268, uint32_t(1)); }); });
(void)({ const Value t177272 = get(self, NM(110), SITE(112331)); ({ const Value t177273[] = {K2_74946, get(g_74970, NM(4), SITE(112332)), get(A3_74947, NM(1062), SITE(112333)), (truthy(wipe3_74948) ? get(wipe3_74948, NM(81), SITE(112334)) : Value((0.5 + (0.5 * std::sin(({ Value t177276 = ({ const Value t177274 = get(self, NM(110), SITE(112335)); ({ const Value t177275[] = {get(K2_74946, NM(501), SITE(112336))}; invoke(t177274, NM(1039), SITE(112337), t177275, uint32_t(1)); }); }); (num(t177276) * G.TAU28_2389); })))))), (truthy(wipe3_74948) ? Value(1.0) : ({ const Value t177277[] = {get(get(K2_74946, NM(501), SITE(112338)), NM(489), SITE(112339)), Value(0.03), Value(0.1)}; call(G.ease_267, undefined, t177277, uint32_t(3)); }))}; invoke(t177272, NM(3220), SITE(112340), t177273, uint32_t(5)); }); });
(void)({ const Value t177278 = c3_74971; invoke(t177278, NM(40), SITE(112341), nullptr, uint32_t(0)); });
}
}
}
}
const Value t177279 = K2_74946; needObject(t177279); Value c2_74949 = get(t177279, NM(186), SITE(112342)); Value box11_74950 = get(t177279, NM(476), SITE(112343)); Value t177280 = get(t177279, NM(4), SITE(112344)); if (t177280.undef()) t177280 = get(box11_74950, NM(4), SITE(112345)); Value w_74951 = t177280; Value right2_74952 = get(t177279, NM(595), SITE(112346)); Value css12_74953 = get(t177279, NM(555), SITE(112347)); Value mixc18_74954 = get(t177279, NM(556), SITE(112348)); Value L5_74955 = get(t177279, NM(207), SITE(112349)); Value here3_74956 = get(t177279, NM(501), SITE(112350)); Value f3_74957 = get(t177279, NM(116), SITE(112351)); Value dz_74958 = get(t177279, NM(587), SITE(112352)); Value time_74959 = get(t177279, NM(502), SITE(112353)); Value WHITE36_74960 = get(t177279, NM(1225), SITE(112354)); Value LAMP11_74961 = get(t177279, NM(1443), SITE(112355)); Value PX_74962 = get(t177279, NM(592), SITE(112356)); Value PY_74963 = get(t177279, NM(593), SITE(112357)); Value world_74964 = get(t177279, NM(500), SITE(112358)); Value bot_74965 = get(t177279, NM(591), SITE(112359)); Value yh_74966 = get(t177279, NM(856), SITE(112360)); Value h4_74967 = get(box11_74950, NM(140), SITE(112361)); Value W_2_74968 = get(box11_74950, NM(4), SITE(112362));
(void)({ w_74951; undefined; });
(void)({ const Value t177281 = self; ({ const Value t177282[] = {K2_74946, A3_74947}; invoke(t177281, NM(3231), SITE(112363), t177282, uint32_t(2)); }); });
Value V5_74969 = get(here3_74956, NM(531), SITE(112364));
if ((less(V5_74969, Value(1500.0), 0) && !truthy(get(here3_74956, NM(720), SITE(112365))))) {
{
Value k_74973 = ({ const Value t177283[] = {Value((1.0 - std::exp((((-3.9) * 24.0) / num(V5_74969)))))}; call(G.clamp4_264, undefined, t177283, uint32_t(1)); }); Value col_74974 = get(L5_74955, NM(579), SITE(112366));
Value g_74975 = ({ const Value t177284 = c2_74949; ({ const Value t177285[] = {get(box11_74950, NM(7), SITE(112367)), Value(0.0), right2_74952, Value(0.0)}; invoke(t177284, NM(301), SITE(112368), t177285, uint32_t(4)); }); });
Value near15_74976 = ({ const Value t177286[] = {Value((({ Value t177287 = get(A3_74947, NM(1284), SITE(112369)); (num(t177287) - num(get(box11_74950, NM(7), SITE(112370)))); }) / num(W_2_74968))), Value(0.1), Value(0.9)}; call(G.clamp4_264, undefined, t177286, uint32_t(3)); });
(void)({ const Value t177288 = g_74975; ({ const Value t177289[] = {Value(0.0), ({ const Value t177290[] = {col_74974, Value((0.62 * num(k_74973)))}; call(css12_74953, undefined, t177290, uint32_t(2)); })}; invoke(t177288, NM(45), SITE(112371), t177289, uint32_t(2)); }); });
(void)({ const Value t177291 = g_74975; ({ const Value t177292[] = {Value(Jmax(0.0, (num(near15_74976) - 0.22))), ({ const Value t177293[] = {col_74974, Value((0.3 * num(k_74973)))}; call(css12_74953, undefined, t177293, uint32_t(2)); })}; invoke(t177291, NM(45), SITE(112372), t177292, uint32_t(2)); }); });
(void)({ const Value t177294 = g_74975; ({ const Value t177295[] = {near15_74976, ({ const Value t177296[] = {col_74974, Value((0.16 * num(k_74973)))}; call(css12_74953, undefined, t177296, uint32_t(2)); })}; invoke(t177294, NM(45), SITE(112373), t177295, uint32_t(2)); }); });
(void)({ const Value t177297 = g_74975; ({ const Value t177298[] = {Value(Jmin(1.0, num(add(near15_74976, Value(0.28))))), ({ const Value t177299[] = {col_74974, Value((0.36 * num(k_74973)))}; call(css12_74953, undefined, t177299, uint32_t(2)); })}; invoke(t177297, NM(45), SITE(112374), t177298, uint32_t(2)); }); });
(void)({ const Value t177300 = g_74975; ({ const Value t177301[] = {Value(1.0), ({ const Value t177302[] = {col_74974, Value((0.74 * num(k_74973)))}; call(css12_74953, undefined, t177302, uint32_t(2)); })}; invoke(t177300, NM(45), SITE(112375), t177301, uint32_t(2)); }); });
(void)({ const Value t177303 = g_74975; set(c2_74949, NM(27), t177303, SITE(112376)); t177303; });
(void)({ const Value t177304 = c2_74949; ({ const Value t177305[] = {get(box11_74950, NM(7), SITE(112377)), get(box11_74950, NM(8), SITE(112378)), W_2_74968, h4_74967}; invoke(t177304, NM(46), SITE(112379), t177305, uint32_t(4)); }); });
if (less(get(here3_74956, NM(899), SITE(112380)), Value(0.05), 1)) {
{
Value y_74977 = ({ const Value t177306 = get(K2_74946, NM(591), SITE(112381)); !t177306.none() ? t177306 : add(get(box11_74950, NM(8), SITE(112382)), h4_74967); }); Value y02_74978 = ({ const Value t177307[] = {get(here3_74956, NM(42), SITE(112383)), Value(27.5)}; call(PY_74963, undefined, t177307, uint32_t(2)); });
(void)({ const Value t177311 = ({ const Value t177308[] = {({ const Value t177309 = L5_74955; ({ const Value t177310[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t177309, NM(193), SITE(112384), t177310, uint32_t(1)); }); }), Value((0.34 * num(get(here3_74956, NM(899), SITE(112385)))))}; call(css12_74953, undefined, t177308, uint32_t(2)); }); set(c2_74949, NM(27), t177311, SITE(112386)); t177311; });
(void)({ const Value t177312 = c2_74949; ({ const Value t177313[] = {get(box11_74950, NM(7), SITE(112387)), y02_74978, W_2_74968, Value(Jmax(0.0, (num(add(get(box11_74950, NM(8), SITE(112388)), h4_74967)) - num(y02_74978))))}; invoke(t177312, NM(46), SITE(112389), t177313, uint32_t(4)); }); });
(void)({ y_74977; undefined; });
}
}
if ((less(get(here3_74956, NM(1246), SITE(112390)), Value(0.2), 1) || less(get(here3_74956, NM(534), SITE(112391)), Value(0.1), 1))) {
{
Value lump2_74979 = (less(get(here3_74956, NM(534), SITE(112394)), Value(0.1), 1) ? get(here3_74956, NM(534), SITE(112392)) : ({ const Value t177314[] = {get(here3_74956, NM(1246), SITE(112393)), Value(0.2), Value(0.8)}; call(G.ease_267, undefined, t177314, uint32_t(3)); })); Value col2_74980 = ({ const Value t177315[] = {get(L5_74955, NM(579), SITE(112395)), (less(get(here3_74956, NM(534), SITE(112397)), Value(0.1), 1) ? get(L5_74955, NM(13), SITE(112396)) : WHITE36_74960), Value((less(get(here3_74956, NM(534), SITE(112399)), Value(0.1), 1) ? 0.3 : (0.12 * num(get(L5_74955, NM(576), SITE(112398))))))}; call(mixc18_74954, undefined, t177315, uint32_t(3)); });
{ double i_74981 = 0.0;
for (; (i_74981 < 7.0); (i_74981 = (i_74981 + 1.0))) {
{
double G22_74982 = (80.0 + (50.0 * num(({ const Value t177317[] = {Value(26.0), Value(i_74981)}; call(G.hash_268, undefined, t177317, uint32_t(2)); })))); const Value t177322 = listOf(({ const Value t177318[] = {({ const Value t177319[] = {Value(22.0), Value(i_74981)}; call(G.hash_268, undefined, t177319, uint32_t(2)); }), Value(G22_74982), Value(({ Value t177321 = ({ Value t177320 = get(self, NM(103), SITE(112400)); add(t177320, Value((num(get(self, NM(1300), SITE(112401))) * 0.6))); }); (num(t177321) - (num(time_74959) * 0.4)); }))}; call(G.pass_2386, undefined, t177318, uint32_t(3)); })); Value d_74983 = element(t177322, 0.0); Value j_74984 = element(t177322, 1.0); double X_74985 = ((num(d_74983) - (G22_74982 / 2.0)) + 12.0); double z_74986 = (15.0 + (26.0 * num(({ const Value t177323[] = {Value(21.0), Value(i_74981), j_74984}; call(G.hash_268, undefined, t177323, uint32_t(3)); })))); double m3_74987 = (num(f3_74957) / num(add(Value(z_74986), dz_74958))); Value x_74988 = add(get(A3_74947, NM(1284), SITE(112402)), Value((X_74985 * m3_74987))); Value y_74989 = ({ const Value t177324[] = {({ Value t177326 = add(get(here3_74956, NM(42), SITE(112403)), Value(1.2)); add(t177326, Value((2.6 * num(({ const Value t177325[] = {Value(23.0), Value(i_74981), j_74984}; call(G.hash_268, undefined, t177325, uint32_t(3)); }))))); }), Value(z_74986)}; call(PY_74963, undefined, t177324, uint32_t(2)); });
(void)({ double t177329 = ((12.0 + (18.0 * num(({ const Value t177327[] = {Value(24.0), Value(i_74981), j_74984}; call(G.hash_268, undefined, t177327, uint32_t(3)); })))) * m3_74987); double t177330 = ((1.4 + (2.6 * num(({ const Value t177328[] = {Value(25.0), Value(i_74981), j_74984}; call(G.hash_268, undefined, t177328, uint32_t(3)); })))) * m3_74987); f2028(c2_74949, x_74988, y_74989, Value(t177329), Value(t177330), col2_74980, Value((0.3 * num(lump2_74979)))); });
}
} }
}
}
if (truthy(({ const Value t177331 = get(A3_74947, NM(197), SITE(112404)); !truthy(t177331) ? t177331 : Value(!truthy(get(K2_74946, NM(1590), SITE(112405)))); }))) {
{
Value x_74990 = ({ Value t177333 = get(A3_74947, NM(1284), SITE(112406)); add(t177333, Value(({ double t177332 = (num(get(A3_74947, NM(85), SITE(112407))) * 0.48); (t177332 * num(get(A3_74947, NM(1062), SITE(112408)))); }))); }); double y_74991 = ({ Value t177334 = get(A3_74947, NM(1619), SITE(112409)); (num(t177334) - (0.7 * num(get(A3_74947, NM(1062), SITE(112410))))); });
(void)({ Value t177336 = add(x_74990, Value((1.2 * num(get(A3_74947, NM(1062), SITE(112411)))))); double t177337 = (3.4 * num(get(A3_74947, NM(1062), SITE(112412)))); double t177338 = (1.8 * num(get(A3_74947, NM(1062), SITE(112413)))); f2028(c2_74949, t177336, Value(y_74991), Value(t177337), Value(t177338), LAMP11_74961, Value(({ double t177335 = (0.5 * num(k_74973)); (t177335 * (0.35 + (0.65 * num(get(L5_74955, NM(65), SITE(112414)))))); }))); });
for (Walk t177339(get(A3_74947, NM(1186), SITE(112415))); t177339.next();) { Value o_74992 = t177339.now();
if ((less(get(o_74992, NM(370), SITE(112416)), Value(0.0), 0) && !truthy(get(o_74992, NM(442), SITE(112417))))) {
{
Value z_74993 = ({ const Value t177340 = A3_74947; ({ const Value t177341[] = {o_74992}; invoke(t177340, NM(1517), SITE(112418), t177341, uint32_t(1)); }); }); double m3_74994 = (num(f3_74957) / num(add(z_74993, dz_74958)));
(void)({ Value t177348 = ({ const Value t177342[] = {Value(({ Value t177343 = get(o_74992, NM(103), SITE(112419)); (num(t177343) - (num(get(o_74992, NM(85), SITE(112420))) * 0.5)); })), z_74993}; call(PX_74962, undefined, t177342, uint32_t(2)); }); Value t177349 = ({ const Value t177344[] = {add(({ const Value t177345 = world_74964; ({ const Value t177346[] = {get(o_74992, NM(103), SITE(112421))}; invoke(t177345, NM(42), SITE(112422), t177346, uint32_t(1)); }); }), Value(0.7)), z_74993}; call(PY_74963, undefined, t177344, uint32_t(2)); }); f2028(c2_74949, t177348, t177349, Value((3.2 * m3_74994)), Value((2.0 * m3_74994)), LAMP11_74961, Value(({ double t177347 = (0.55 * num(k_74973)); (t177347 * (0.35 + (0.65 * num(get(L5_74955, NM(65), SITE(112423)))))); }))); });
}
}
}
}
}
}
}
if (!truthy(get(here3_74956, NM(720), SITE(112424)))) {
{
if (less(get(here3_74956, NM(489), SITE(112425)), Value(0.015), 1)) {
(void)({ const Value t177350 = self; ({ const Value t177351[] = {K2_74946, A3_74947}; invoke(t177350, NM(1982), SITE(112426), t177351, uint32_t(2)); }); });
}
if (less(get(here3_74956, NM(1368), SITE(112427)), Value(0.03), 1)) {
(void)({ const Value t177352 = self; ({ const Value t177353[] = {K2_74946, A3_74947}; invoke(t177352, NM(2909), SITE(112428), t177353, uint32_t(2)); }); });
}
if (less(get(here3_74956, NM(534), SITE(112429)), Value(0.06), 1)) {
(void)({ const Value t177354 = self; ({ const Value t177355[] = {K2_74946}; invoke(t177354, NM(3232), SITE(112430), t177355, uint32_t(1)); }); });
}
(void)({ const Value t177356 = self; ({ const Value t177357[] = {K2_74946, A3_74947}; invoke(t177356, NM(3233), SITE(112431), t177357, uint32_t(2)); }); });
}
}
return undefined;
}
// in 77555
Value w12161(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75333 = c[0]; Value b_75334 = c[1]; Value f3_75335 = c[2]; Value t177839 = c[3]; if (t177839.undef()) t177839 = Value(0.0); Value rot_75336 = t177839; Value t177840 = c[4]; if (t177840.undef()) t177840 = Value(1.0); Value sx_75337 = t177840; Value t177841 = c[5]; if (t177841.undef()) t177841 = sx_75337; Value sy_75338 = t177841; 
Value x_75339 = get(self, NM(7), SITE(112788));
(void)({ const Value t177842 = x_75339; invoke(t177842, NM(35), SITE(112789), nullptr, uint32_t(0)); });
(void)({ const Value t177843 = x_75339; ({ const Value t177844[] = {a2_75333, b_75334}; invoke(t177843, NM(187), SITE(112790), t177844, uint32_t(2)); }); });
if (truthy(rot_75336)) {
(void)({ const Value t177845 = x_75339; ({ const Value t177846[] = {rot_75336}; invoke(t177845, NM(279), SITE(112791), t177846, uint32_t(1)); }); });
}
if ((!equal(sx_75337, Value(1.0)) || !equal(sy_75338, Value(1.0)))) {
(void)({ const Value t177847 = x_75339; ({ const Value t177848[] = {sx_75337, sy_75338}; invoke(t177847, NM(188), SITE(112792), t177848, uint32_t(2)); }); });
}
Value was_75340 = get(self, NM(152), SITE(112793));
(void)({ const Value t177849 = self; const Value t177851 = get(t177849, NM(152), SITE(112794)); const double t177852 = (num(t177851) * std::fabs(num(sx_75337))); set(t177849, NM(152), Value(t177852), SITE(112795)); t177852; });
(void)({ const Value t177853[] = {self}; call(f3_75335, undefined, t177853, uint32_t(1)); });
(void)({ const Value t177854 = was_75340; set(self, NM(152), t177854, SITE(112796)); t177854; });
(void)({ const Value t177855 = x_75339; invoke(t177855, NM(40), SITE(112797), nullptr, uint32_t(0)); });
return undefined;
}
// function 78156
Value w12225(const Call& c) { (void)c;     Value p3_75600 = c[0]; 
return ({ const Value t178562 = p3_75600; ({ const Value t178563[] = {Value(0.1), Value(0.01), Value(0.09), Value(0.045), TX(12164), Value(0.0)}; invoke(t178562, NM(549), SITE(113203), t178563, uint32_t(6)); }); });
}
// ready4 78753
Value w12320(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(G.W3_2494));
}
// r4 78896
Value f12341(double e_75946, Value s2_75942) { Globals& G = *now_; 
return ({ const Value t179319[] = {s2_75942, Value(e_75946)}; call(G.hash_268, undefined, t179319, uint32_t(2)); });
}
// function 80287
Value w12394(const Call& c) { (void)c;   const Value s2_76314 = c.fn->held_()[0];  Value i_76315 = c[0]; 
return ({ const Value t179990[] = {({ const Value t179991 = s2_76314; ({ const Value t179992[] = {i_76315, add(i_76315, Value(2.0))}; invoke(t179991, NM(74), SITE(114115), t179992, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(114114)), undefined, t179990, uint32_t(2)); });
}
// function 81426
Value w12465(const Call& c) { (void)c;     Value r4_76674 = c[0]; 
return get(r4_76674, NM(724), SITE(114548));
}
// function 81731
Value w12498(const Call& c) { (void)c;   const Value l_76902 = c.fn->held_()[0];  Value a2_76903 = c[0]; Value p_76904 = c[1]; Value i_76905 = c[2]; 
Value q2_76906 = element(l_76902, ({ Value t181160 = add(i_76905, Value(1.0)); Jmod(num(t181160), num(lengthOf(l_76902, SITE(114800)))); }));
return Value(({ Value t181163 = add(a2_76903, Value(({ Value t181161 = element(p_76904, 0.0); (num(t181161) * num(element(q2_76906, 1.0))); }))); (num(t181163) - ({ Value t181162 = element(q2_76906, 0.0); (num(t181162) * num(element(p_76904, 1.0))); })); }));
}
// cliffabbey 87549
Value w12580(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77523 = c[0]; Value i_77524 = c[1]; Value T6_77525 = c[2]; 
Value g_77526 = ({ const Value t182840 = K2_77523; ({ const Value t182841[] = {Value(0.55), get(T6_77525, NM(302), SITE(115796))}; invoke(t182840, NM(34), SITE(115797), t182841, uint32_t(2)); }); }); Value P15_77527 = f477(K2_77523, T6_77525, made(SHAPE(1565), {g_77526, Value((less(({ const Value t182842 = T6_77525; ({ const Value t182843[] = {Value(1.0)}; invoke(t182842, NM(61), SITE(115798), t182843, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value l_77528 = listed({listed({Value((-150.0)), Value((-16.0))})});
{ double e_77531 = 0.0;
for (; (e_77531 <= 30.0); (e_77531 = (e_77531 + 1.0))) {
{
double u_77532 = (e_77531 / 30.0);
(void)({ const Value t182845 = l_77528; ({ const Value t182846[] = {listed({Value((((-140.0) + (280.0 * u_77532)) + (5.0 * (num(({ const Value t182847[] = {get(i_77524, NM(492), SITE(115799)), Value(e_77531), Value(5.0)}; call(G.hash_268, undefined, t182847, uint32_t(3)); })) - 0.5)))), Value(({ double t182850 = ((150.0 * std::sin((M_PI * (0.1 + (0.78 * u_77532))))) + (30.0 * num(({ const Value t182848[] = {get(i_77524, NM(492), SITE(115800)), Value(4.0), Value((u_77532 * 6.0))}; call(G.noise_269, undefined, t182848, uint32_t(3)); })))); (t182850 + (13.0 * (num(({ const Value t182849[] = {get(i_77524, NM(492), SITE(115801)), Value(e_77531)}; call(G.hash_268, undefined, t182849, uint32_t(2)); })) - 0.5))); }))})}; invoke(t182845, NM(2), SITE(115802), t182846, uint32_t(1)); }); });
}
} }
(void)({ const Value t182851 = l_77528; ({ const Value t182852[] = {listed({Value(150.0), Value((-16.0))})}; invoke(t182851, NM(2), SITE(115803), t182852, uint32_t(1)); }); });
(void)({ const Value t182853 = P15_77527; ({ const Value t182854[] = {l_77528, ({ const Value t182855 = K2_77523; ({ const Value t182856[] = {listed({Value(142.0), Value(134.0), Value(122.0)}), Value(0.4)}; invoke(t182855, NM(584), SITE(115804), t182856, uint32_t(2)); }); })}; invoke(t182853, NM(562), SITE(115805), t182854, uint32_t(2)); }); });
if (less(get(K2_77523, NM(613), SITE(115806)), Value(0.3), 1)) {
(void)({ const Value t182857[] = {K2_77523, P15_77527, ({ const Value t182858 = l_77528; ({ const Value t182859[] = {Value(2.0), Value((-2.0))}; invoke(t182858, NM(74), SITE(115807), t182859, uint32_t(2)); }); }), Value(function(w12581, "", 1, {i_77524, K2_77523}, 2))}; call(G.cap_1353, undefined, t182857, uint32_t(4)); });
}
Value v_77529 = Value(array());
{ double e_77534 = 0.0;
for (; (e_77534 < 16.0); (e_77534 = (e_77534 + 1.0))) {
{
double a2_77535 = ({ double t182862 = ((-110.0) + (e_77534 * 15.0)); (t182862 + (8.0 * num(({ const Value t182861[] = {get(i_77524, NM(492), SITE(115808)), Value(e_77534), Value(6.0)}; call(G.hash_268, undefined, t182861, uint32_t(3)); })))); }); double j_77536 = (Jround((((a2_77535 + 140.0) / 280.0) * 30.0)) + 1.0); double b_77537 = ({ double t182864 = (num(element(element(l_77528, j_77536), 1.0)) - 8.0); Jmin(t182864, (66.0 + (80.0 * num(({ const Value t182863[] = {get(i_77524, NM(492), SITE(115809)), Value(e_77534), Value(2.0)}; call(G.hash_268, undefined, t182863, uint32_t(3)); }))))); }); double d_77538 = (14.0 + (18.0 * num(({ const Value t182865[] = {get(i_77524, NM(492), SITE(115810)), Value(e_77534), Value(7.0)}; call(G.hash_268, undefined, t182865, uint32_t(3)); }))));
if ((((a2_77535 < (-58.0)) || (a2_77535 > 60.0)) || ((b_77537 - d_77538) > 78.0))) {
(void)({ const Value t182866 = v_77529; ({ const Value t182867[] = {listed({listed({Value(a2_77535), Value(b_77537)}), listed({Value((a2_77535 + 1.5)), Value((b_77537 - (d_77538 * 0.5)))}), listed({Value(((a2_77535 + (6.0 * num(({ const Value t182868[] = {get(i_77524, NM(492), SITE(115811)), Value(e_77534), Value(8.0)}; call(G.hash_268, undefined, t182868, uint32_t(3)); })))) - 1.0)), Value((b_77537 - d_77538))})})}; invoke(t182866, NM(2), SITE(115812), t182867, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t182869 = P15_77527; ({ const Value t182870[] = {v_77529, ({ const Value t182871 = K2_77523; ({ const Value t182872[] = {G.BLACK3_1158, Value(0.28)}; invoke(t182871, NM(555), SITE(115813), t182872, uint32_t(2)); }); }), Value(0.8)}; invoke(t182869, NM(210), SITE(115814), t182870, uint32_t(3)); }); });
Value w_77530 = listed({Value(230.0), Value(224.0), Value(208.0)});
(void)({ const Value t182873 = P15_77527; ({ const Value t182874[] = {Value((-46.0)), Value(42.0), Value(92.0), Value(17.0), w_77530}; invoke(t182873, NM(476), SITE(115815), t182874, uint32_t(5)); }); });
(void)({ const Value t182875 = P15_77527; ({ const Value t182876[] = {Value((-43.0)), Value(45.0), Value(17.0), Value(3.0), Value(5.3), Value(4.8), Value(1.3), Value(2.0), get(i_77524, NM(492), SITE(115816))}; invoke(t182875, NM(569), SITE(115817), t182876, uint32_t(9)); }); });
(void)({ const Value t182877 = P15_77527; ({ const Value t182878[] = {listed({listed({Value((-47.0)), Value(59.0)}), listed({Value((-45.0)), Value(63.0)}), listed({Value(45.0), Value(63.0)}), listed({Value(47.0), Value(59.0)})}), ({ const Value t182879 = P15_77527; ({ const Value t182880[] = {listed({Value(130.0), Value(92.0), Value(74.0)})}; invoke(t182879, NM(565), SITE(115818), t182880, uint32_t(1)); }); })}; invoke(t182877, NM(562), SITE(115819), t182878, uint32_t(2)); }); });
(void)({ const Value t182881[] = {P15_77527, Value(12.0), Value(42.0), Value(34.0), Value(7.0), get(i_77524, NM(492), SITE(115820)), Value(1.0), w_77530}; call(G.bell3_2706, undefined, t182881, uint32_t(8)); });
(void)({ const Value t182882 = P15_77527; ({ const Value t182883[] = {listed({listed({Value((-52.0)), Value(42.0)}), listed({Value((-50.0)), Value(34.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(54.0), Value(42.0)})}), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t182882, NM(562), SITE(115821), t182883, uint32_t(2)); }); });
(void)({ const Value t182884 = P15_77527; ({ const Value t182885[] = {listed({listed({listed({Value((-120.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-46.0)), Value(40.0)})})}), listed({Value(190.0), Value(182.0), Value(166.0)}), Value(1.2)}; invoke(t182884, NM(210), SITE(115822), t182885, uint32_t(3)); }); });
(void)({ const Value t182886 = P15_77527; ({ const Value t182887[] = {listed({listed({Value((-46.0)), Value(42.0)}), listed({Value((-46.0)), Value(59.0)}), listed({Value(46.0), Value(59.0)}), listed({Value(46.0), Value(42.0)})}), Value(0.42), Value(0.15)}; invoke(t182886, NM(567), SITE(115823), t182887, uint32_t(3)); }); });
{ double e_77539 = 0.0;
for (; (e_77539 < 14.0); (e_77539 = (e_77539 + 1.0))) {
(void)({ const Value t182889 = P15_77527; ({ const Value t182890[] = {Value(((-136.0) + (e_77539 * 21.0))), Value((-6.0)), Value((15.0 + (7.0 * num(({ const Value t182891 = T6_77525; ({ const Value t182892[] = {Value(8.0), Value(e_77539)}; invoke(t182891, NM(61), SITE(115824), t182892, uint32_t(2)); }); }))))), TX(537), Value(e_77539)}; invoke(t182889, NM(574), SITE(115825), t182890, uint32_t(5)); }); });
} }
return undefined;
}
// on14 88187
bool f12677(double i_77980, Value N8_77909, Value d_77963, Box* e_77976) { 
return (less(Value(i_77980), N8_77909, 0) && ({ Value t183898 = element(d_77963, i_77980); less(t183898, Value((0.03 + (0.05 * num(e_77976->v)))), 1); }));
}
// autumn 88414
Value w12699(const Call& c) { Globals& G = *now_; (void)c;     Value e_78056 = c[0]; 
return ({ const bool t184046 = (less(get(e_78056, NM(614), SITE(116543)), Value(250.0), 1) && less(get(e_78056, NM(614), SITE(116544)), Value(310.0), 0)); !t184046 ? Value(t184046) : ({ const Value t184045[] = {e_78056}; call(G.day2_2774, undefined, t184045, uint32_t(1)); }); });
}
// function 88644
Value w12717(const Call& c) { Globals& G = *now_; (void)c;     Value e_78092 = c[0]; 
return ({ const Value t184073 = ({ const Value t184072[] = {e_78092}; call(G.open3_2775, undefined, t184072, uint32_t(1)); }); !truthy(t184073) ? t184073 : Value(less(get(get(e_78092, NM(501), SITE(116584)), NM(42), SITE(116585)), Value(2150.0), 0)); });
}
// warm6 88681
Value w12723(const Call& c) { (void)c;     Value K2_78098 = c[0]; 
return Value(less(get(get(K2_78098, NM(501), SITE(116595)), NM(490), SITE(116596)), Value(11.0), 1));
}
// netboats 88711
Value w12732(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78137 = c[0]; Value q2_78138 = c[1]; Value T6_78139 = c[2]; 
Value P15_78140 = f477(K2_78137, T6_78139, undefined);
{ double e_78142 = 0.0;
for (; (e_78142 < 2.0); (e_78142 = (e_78142 + 1.0))) {
{
double a2_78143 = ((-5.0) + (e_78142 * 5.4)); Value c2_78144 = ({ Value t184122 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(178.0), Value(66.0), Value(52.0)}), listed({Value(88.0), Value(128.0), Value(92.0)})}); element(t184122, Jmod(double(i32(num(({ double t184121 = e_78142; add(Value(t184121), get(q2_78138, NM(495), SITE(116626))); }))) & i32(3.0)), 3.0)); });
(void)({ const Value t184123 = P15_78140; ({ const Value t184124[] = {listed({listed({Value((a2_78143 - 2.2)), Value(0.95)}), listed({Value((a2_78143 - 1.6)), Value(0.0)}), listed({Value((a2_78143 + 1.5)), Value(0.0)}), listed({Value((a2_78143 + 2.4)), Value(1.1)}), listed({Value((a2_78143 + 0.4)), Value(0.78)})}), c2_78144}; invoke(t184123, NM(562), SITE(116627), t184124, uint32_t(2)); }); });
(void)({ const Value t184125 = P15_78140; ({ const Value t184126[] = {listed({listed({listed({Value((a2_78143 - 2.1)), Value(0.82)}), listed({Value((a2_78143 + 2.2)), Value(0.95)})})}), listed({Value(232.0), Value(226.0), Value(210.0)}), Value(1.2)}; invoke(t184125, NM(210), SITE(116628), t184126, uint32_t(3)); }); });
}
} }
(void)({ const Value t184127 = P15_78140; ({ const Value t184128[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(2.0)})}), listed({listed({Value(4.0), Value(1.9)}), listed({Value(9.0), Value(1.9)})})}), listed({Value(110.0), Value(88.0), Value(66.0)}), Value(1.3)}; invoke(t184127, NM(210), SITE(116629), t184128, uint32_t(3)); }); });
Value l_78141 = Value(array());
{ double e_78145 = 0.0;
for (; (e_78145 <= 12.0); (e_78145 = (e_78145 + 1.0))) {
(void)({ const Value t184130 = l_78141; ({ const Value t184131[] = {listed({listed({Value((4.0 + (e_78145 * 0.417))), Value(1.9)}), listed({Value((4.1 + (e_78145 * 0.4))), Value((0.55 + (0.2 * std::sin(e_78145))))})})}; invoke(t184130, NM(2), SITE(116630), t184131, uint32_t(1)); }); });
} }
(void)({ const Value t184132 = P15_78140; ({ const Value t184133[] = {l_78141, ({ const Value t184134 = K2_78137; ({ const Value t184135[] = {({ const Value t184136 = get(K2_78137, NM(207), SITE(116631)); ({ const Value t184137[] = {listed({Value(110.0), Value(140.0), Value(128.0)})}; invoke(t184136, NM(193), SITE(116632), t184137, uint32_t(1)); }); }), Value(0.8)}; invoke(t184134, NM(555), SITE(116633), t184135, uint32_t(2)); }); }), Value(0.8)}; invoke(t184132, NM(210), SITE(116634), t184133, uint32_t(3)); }); });
if (truthy(({ const Value t184138[] = {K2_78137}; call(G.out4_2789, undefined, t184138, uint32_t(1)); }))) {
{
(void)({ const Value t184139[] = {K2_78137, q2_78138, Value(7.0), made(SHAPE(1582), {TX(1076), Value((-1.0)), Value(2.0), TX(839)})}; call(G.one6_2792, undefined, t184139, uint32_t(4)); });
(void)({ const Value t184140 = K2_78137; ({ const Value t184141[] = {add(get(q2_78138, NM(103), SITE(116635)), Value(8.4)), get(q2_78138, NM(493), SITE(116636)), ({ const Value t184142[] = {K2_78137, get(q2_78138, NM(495), SITE(116637)), made(SHAPE(272), {Value((-1.0))})}; call(G.kids_1166, undefined, t184142, uint32_t(3)); })}; invoke(t184140, NM(505), SITE(116638), t184141, uint32_t(3)); }); });
}
}
return undefined;
}
// function 90429
Value w12879(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_78836 = c.fn->held_()[0]; const double h4_78838 = num(c.fn->held_()[1]); const double w_78837 = num(c.fn->held_()[2]); const Value css12_78832 = c.fn->held_()[3]; const Value L5_78834 = c.fn->held_()[4];  Value d_78843 = c[0]; Value share9_78844 = c[1]; 
return ({ const Value t185719 = P15_78836; ({ const Value t185720[] = {listed({listed({Value((num(d_78843) * (-6.0))), Value((h4_78838 - 13.0))}), listed({Value((num(d_78843) * (-70.0))), Value((h4_78838 - 4.0))}), listed({Value((num(d_78843) * (-84.0))), Value((h4_78838 - 6.0))}), listed({Value((num(d_78843) * (-150.0))), Value(26.0)}), listed({Value((num(d_78843) * (-w_78837))), Value(4.0)}), listed({Value((num(d_78843) * (-40.0))), Value(6.0)}), listed({Value((num(d_78843) * (-30.0))), Value(40.0)})}), ({ const Value t185721[] = {G.BLACK9_2820, Value(((0.26 * num(add(Value(0.3), get(L5_78834, NM(575), SITE(117507))))) * num(share9_78844)))}; call(css12_78832, undefined, t185721, uint32_t(2)); }), Value(false)}; invoke(t185719, NM(562), SITE(117508), t185720, uint32_t(3)); }); });
}
// function 90664
Value w12892(const Call& c) { (void)c;   const Value K2_78955 = c.fn->held_()[0]; const Value i_78956 = c.fn->held_()[1];  Value X_78977 = c[0]; 
return ({ const Value t186273 = get(K2_78955, NM(104), SITE(117834)); ({ const Value t186274[] = {X_78977, Value((num(get(i_78956, NM(493), SITE(117835))) - 9.0))}; invoke(t186273, NM(81), SITE(117836), t186274, uint32_t(2)); }); });
}
// function 90708
Value w12898(const Call& c) { (void)c;   const Value c2_78993 = c.fn->held_()[0]; const Value P15_78997 = c.fn->held_()[1];  Value p_79005 = c[0]; Value e_79006 = c[1]; 
return ({ const Value t186395 = c2_78993; const Value t186396 = element(t186395, (truthy(e_79006) ? TX(257) : TX(258))); ({ const Value t186397[] = {({ const Value t186398 = P15_78997; ({ const Value t186399[] = {element(p_79005, 0.0)}; invoke(t186398, NM(477), SITE(117911), t186399, uint32_t(1)); }); }), ({ const Value t186400 = P15_78997; ({ const Value t186401[] = {element(p_79005, 1.0)}; invoke(t186400, NM(560), SITE(117912), t186401, uint32_t(1)); }); })}; call(t186396, t186395, t186397, uint32_t(2)); }); });
}
// slickrock 91466
Value w12991(const Call& c) { Globals& G = *now_; (void)c;     Value X_79490 = c[0]; Value z_79491 = c[1]; Value base11_79492 = c[2]; Value k_79493 = c[3]; Value sd_79494 = c[4]; 
double off3_79495 = Jmax(0.0, (num(z_79491) - 36.0)); Value q2_79496 = ({ const Value t187738[] = {sd_79494, add(Value(1440.0), k_79493), Value((num(X_79490) / ((num(z_79491) * 0.16) + 50.0)))}; call(G.noise_269, undefined, t187738, uint32_t(3)); }); Value R6_79497 = ({ const Value t187739[] = {sd_79494, add(Value(1430.0), k_79493), Value((num(X_79490) / ((num(z_79491) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t187739, uint32_t(3)); });
if (less(z_79491, Value(400.0), 0)) {
return Value(({ Value t187742 = ({ Value t187740 = add(base11_79492, Value((off3_79495 * (0.012 + (0.03 * num(R6_79497)))))); add(t187740, Value(((0.6 + (off3_79495 * 0.012)) * num(q2_79496)))); }); (num(t187742) - (1.6 * num(({ const Value t187741[] = {Value(off3_79495), Value(0.0), Value(30.0)}; call(G.ease_267, undefined, t187741, uint32_t(3)); })))); }));
}
Value H7_79498 = ({ const Value t187743 = element(G.WALL2_2889, z_79491); !t187743.none() ? t187743 : Value((less(z_79491, Value(700.0), 0) ? 17.0 : (less(z_79491, Value(1300.0), 0) ? 40.0 : (less(z_79491, Value(2600.0), 0) ? 92.0 : (less(z_79491, Value(5000.0), 0) ? 170.0 : (less(z_79491, Value(9000.0), 0) ? 260.0 : (less(z_79491, Value(20000.0), 0) ? 420.0 : 700.0))))))); }); Value M7_79499 = ({ const Value t187744[] = {sd_79494, X_79490, z_79491}; call(G.mesa2_2888, undefined, t187744, uint32_t(3)); }); double up6_79500 = (0.74 + (0.5 * num(add(Value(0.5), ({ const Value t187745[] = {sd_79494, add(Value(1764.0), k_79493), Value((num(X_79490) / ((num(z_79491) * 0.7) + 200.0)))}; call(G.noise_269, undefined, t187745, uint32_t(3)); })))));
return ({ Value t187751 = ({ Value t187748 = ({ Value t187747 = ({ Value t187746 = add(base11_79492, Value((off3_79495 * 0.01))); add(t187746, Value((6.0 * num(R6_79497)))); }); add(t187747, Value((1.6 * num(q2_79496)))); }); add(t187748, Value(((num(H7_79498) * num(M7_79499)) * up6_79500))); }); add(t187751, Value((({ double t187750 = (num(H7_79498) * 0.12); (t187750 * Jmax(0.0, num(({ const Value t187749[] = {sd_79494, add(Value(1766.0), k_79493), Value((num(X_79490) / ((num(z_79491) * 0.06) + 20.0)))}; call(G.noise_269, undefined, t187749, uint32_t(3)); })))); }) * num(M7_79499)))); });
}
// feather 91537
Value w13008(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79583 = c[0]; 
Value l_79584 = listed({listed({Value((-0.3)), Value(0.0)})});
{ double e_79585 = 0.0;
for (; (e_79585 <= 14.0); (e_79585 = (e_79585 + 1.0))) {
{
double u_79586 = (e_79585 / 14.0);
(void)({ const Value t187823 = l_79584; ({ const Value t187824[] = {listed({Value(((u_79586 - 0.5) * 1.1)), Value(({ double t187826 = ((0.55 + (0.45 * std::sin((M_PI * u_79586)))) * (truthy(double(i32(e_79585) & i32(1.0))) ? 1.0 : 0.8)); (t187826 * (0.85 + (0.25 * num(({ const Value t187825[] = {s2_79583, Value(e_79585)}; call(G.hash_268, undefined, t187825, uint32_t(2)); }))))); }))})}; invoke(t187823, NM(2), SITE(118852), t187824, uint32_t(1)); }); });
}
} }
(void)({ const Value t187827 = l_79584; ({ const Value t187828[] = {listed({Value(0.3), Value(0.0)})}; invoke(t187827, NM(2), SITE(118853), t187828, uint32_t(1)); }); });
return l_79584;
}
// flock 94939
Value w13274(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80910 = c[0]; Value q2_80911 = c[1]; Value k_80912 = c[2]; Value n3_80913 = c[3]; Value wide4_80914 = c[4]; Value t191056 = c[5]; if (t191056.undef()) t191056 = Value(object()); Value o_80915 = t191056; 
{ Box* e_80916 = box(Value(0.0));
for (bool t191057 = false;; t191057 = true) { if (t191057) { e_80916 = box(e_80916->v); (e_80916->v = Value((num(e_80916->v) + 1.0)));
 } if (!less(e_80916->v, n3_80913, 0)) break;
{
double t_80918 = ({ double t191059 = ({ Value t191058 = get(K2_80910, NM(502), SITE(120808)); (num(t191058) * (0.1 + (0.06 * num(f13275(1.0, q2_80911, e_80916))))); }); (t191059 + (num(f13275(2.0, q2_80911, e_80916)) * 9.0)); });
(void)({ const Value t191060 = K2_80910; ({ const Value t191061[] = {(truthy(({ const Value t191062 = get(o_80915, NM(177), SITE(120810)); !truthy(t191062) ? t191062 : e_80916->v; })) ? get(o_80915, NM(177), SITE(120809)) : k_80912), ({ Value t191064 = get(q2_80911, NM(103), SITE(120811)); add(t191064, Value(((((num(({ Value t191063 = add(e_80916->v, Value(0.5)); add(t191063, Value((0.6 * (num(f13275(3.0, q2_80911, e_80916)) - 0.5)))); })) / num(n3_80913)) - 0.5) * 2.0) * num(wide4_80914)))); }), get(q2_80911, NM(493), SITE(120812)), made(SHAPE(1960), {Value((less(f13275(4.0, q2_80911, e_80916), Value(0.5), 0) ? 1.0 : (-1.0))), (truthy(get(o_80915, NM(780), SITE(120813))) ? Value(0.0) : ({ const Value t191065[] = {Value(std::sin(t_80918)), Value((-0.3)), Value(0.1)}; call(G.ease_267, undefined, t191065, uint32_t(3)); })), ({ double t191067 = ({ Value t191066 = get(K2_80910, NM(502), SITE(120814)); (num(t191066) * num(add(Value(1.0), f13275(5.0, q2_80911, e_80916)))); }); add(Value(t191067), e_80916->v); }), ({ Value t191071 = ({ const Value t191068 = get(o_80915, NM(1032), SITE(120815)); truthy(t191068) ? t191068 : listed({TX(489)}); }); element(t191071, double(i32(({ Value t191070 = f13275(6.0, q2_80911, e_80916); (num(t191070) * num(lengthOf(({ const Value t191069 = get(o_80915, NM(1032), SITE(120816)); truthy(t191069) ? t191069 : listed({Value(1.0)}); }), SITE(120817)))); })) | i32(0.0))); }), get(o_80915, NM(986), SITE(120818)), Value(({ Value t191073 = ({ const Value t191072 = get(o_80915, NM(152), SITE(120819)); truthy(t191072) ? t191072 : Value(1.0); }); (num(t191073) * (0.88 + (0.2 * num(f13275(7.0, q2_80911, e_80916))))); })), TX(12877), get(o_80915, NM(1056), SITE(120820))})}; invoke(t191060, NM(1152), SITE(120821), t191061, uint32_t(4)); }); });
}
} }
return undefined;
}
// mascots 95321
Value w13317(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81153 = c[0]; Value q2_81154 = c[1]; Value T6_81155 = c[2]; 
if (less(get(get(K2_81153, NM(501), SITE(121169)), NM(489), SITE(121170)), Value(0.3), 1)) {
return undefined;
}
Value P15_81156 = f477(K2_81153, T6_81155, undefined); Value c2_81157 = ({ Value t191603 = listed({listed({Value(150.0), Value(90.0), Value(50.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(90.0), Value(130.0), Value(180.0)})}); element(t191603, Jmod(std::fabs(num(get(q2_81154, NM(495), SITE(121171)))), 3.0)); });
(void)({ const Value t191604 = P15_81156; ({ const Value t191605[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.75)), Value(1.2)}), listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.7)), Value(1.6)}), listed({Value((-0.25)), Value(1.2)}), listed({Value((-0.4)), Value(0.0)})}), c2_81157}; invoke(t191604, NM(562), SITE(121172), t191605, uint32_t(2)); }); });
(void)({ const Value t191606 = P15_81156; ({ const Value t191607[] = {Value((-1.0)), Value(1.95), Value(0.46), c2_81157}; invoke(t191606, NM(349), SITE(121173), t191607, uint32_t(4)); }); });
(void)({ const Value t191608 = P15_81156; ({ const Value t191609[] = {Value((-1.36)), Value(2.32), Value(0.17), c2_81157}; invoke(t191608, NM(349), SITE(121174), t191609, uint32_t(4)); }); });
(void)({ const Value t191610 = P15_81156; ({ const Value t191611[] = {Value((-0.64)), Value(2.32), Value(0.17), c2_81157}; invoke(t191610, NM(349), SITE(121175), t191611, uint32_t(4)); }); });
(void)({ const Value t191612 = P15_81156; ({ const Value t191613[] = {Value((-0.86)), Value(1.84), Value(0.2), Value(0.15), listed({Value(240.0), Value(220.0), Value(190.0)}), Value(false)}; invoke(t191612, NM(564), SITE(121176), t191613, uint32_t(6)); }); });
(void)({ const Value t191614 = P15_81156; ({ const Value t191615[] = {Value((-0.72)), Value(2.05), Value(0.05), listed({Value(30.0), Value(28.0), Value(30.0)}), Value(false)}; invoke(t191614, NM(349), SITE(121177), t191615, uint32_t(5)); }); });
(void)({ const Value t191616 = P15_81156; ({ const Value t191617[] = {Value(0.7), Value(0.0), Value(0.9), Value(1.7), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t191616, NM(476), SITE(121178), t191617, uint32_t(5)); }); });
(void)({ const Value t191618 = P15_81156; ({ const Value t191619[] = {Value(0.85), Value(1.7), Value(0.6), Value(0.5), listed({Value(196.0), Value(200.0), Value(204.0)})}; invoke(t191618, NM(476), SITE(121179), t191619, uint32_t(5)); }); });
(void)({ const Value t191620 = P15_81156; ({ const Value t191621[] = {Value(1.05), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t191620, NM(133), SITE(121180), t191621, uint32_t(6)); }); });
(void)({ const Value t191622 = P15_81156; ({ const Value t191623[] = {Value(1.28), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t191622, NM(133), SITE(121181), t191623, uint32_t(6)); }); });
(void)({ const Value t191624[] = {K2_81153, q2_81154, Value(0.0), made(SHAPE(1979), {Value(0.7), Value(1.0), TX(1413)})}; call(G.one7_3004, undefined, t191624, uint32_t(4)); });
(void)({ const Value t191625[] = {K2_81153, q2_81154, Value(3.2), made(SHAPE(298), {TX(1075), Value((-1.0))}), Value(1.0)}; call(G.one7_3004, undefined, t191625, uint32_t(5)); });
return undefined;
}
// busker 95337
Value w13318(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81158 = c[0]; Value q2_81159 = c[1]; Value T6_81160 = c[2]; 
if (less(get(get(K2_81158, NM(501), SITE(121182)), NM(489), SITE(121183)), Value(0.3), 1)) {
return undefined;
}
Value P15_81161 = f477(K2_81158, T6_81160, undefined);
(void)({ const Value t191626[] = {K2_81158, q2_81159, Value(0.0), made(SHAPE(1909), {Value(1.0), TX(1076), Value(2.0), TX(12503)})}; call(G.one7_3004, undefined, t191626, uint32_t(4)); });
(void)({ const Value t191627 = P15_81161; ({ const Value t191628[] = {Value(0.28), Value(1.05), Value(0.3), Value(0.2), listed({Value(196.0), Value(130.0), Value(70.0)})}; invoke(t191627, NM(564), SITE(121184), t191628, uint32_t(5)); }); });
(void)({ const Value t191629 = P15_81161; ({ const Value t191630[] = {listed({listed({listed({Value(0.5), Value(1.1)}), listed({Value(1.1), Value(1.45)})})}), listed({Value(110.0), Value(76.0), Value(52.0)}), Value(1.6)}; invoke(t191629, NM(210), SITE(121185), t191630, uint32_t(3)); }); });
(void)({ const Value t191631 = P15_81161; ({ const Value t191632[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.9), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t191631, NM(476), SITE(121186), t191632, uint32_t(5)); }); });
(void)({ const Value t191633 = P15_81161; ({ const Value t191634[] = {listed({listed({Value(1.0), Value(0.1)}), listed({Value(1.2), Value(0.35)}), listed({Value(2.2), Value(0.35)}), listed({Value(2.4), Value(0.1)})}), listed({Value(90.0), Value(60.0), Value(44.0)})}; invoke(t191633, NM(562), SITE(121187), t191634, uint32_t(2)); }); });
{ double e_81162 = 0.0;
for (; (e_81162 < 3.0); (e_81162 = (e_81162 + 1.0))) {
(void)({ const Value t191636[] = {K2_81158, q2_81159, Value((3.0 + (e_81162 * 1.0))), made(SHAPE(276), {Value((-1.0)), ((e_81162 == 1.0) ? TX(1074) : ({ 0.0; undefined; }))}), Value((1.0 + e_81162))}; call(G.one7_3004, undefined, t191636, uint32_t(5)); });
} }
return undefined;
}
// guardpost 95719
Value w13362(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81382 = c[0]; Value q2_81383 = c[1]; Value T6_81384 = c[2]; 
Value P15_81385 = f477(K2_81382, T6_81384, undefined);
(void)({ const Value t192217 = P15_81385; ({ const Value t192218[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.7), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t192217, NM(476), SITE(121528), t192218, uint32_t(5)); }); });
(void)({ const Value t192219 = P15_81385; ({ const Value t192220[] = {Value((-1.6)), Value(2.7), Value(3.2), Value(0.3), listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t192219, NM(476), SITE(121529), t192220, uint32_t(5)); }); });
(void)({ const Value t192221 = P15_81385; ({ const Value t192222[] = {Value((-0.9)), Value(1.1), Value(2.0), Value(1.0), Value(0.95), Value(0.0), Value(0.8), Value(1.1), get(q2_81383, NM(495), SITE(121530)), made(SHAPE(513), {Value(1.0)})}; invoke(t192221, NM(569), SITE(121531), t192222, uint32_t(10)); }); });
(void)({ const Value t192223 = P15_81385; ({ const Value t192224[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(1.0)})})}), get(P15_81385, NM(190), SITE(121532)), Value(2.0)}; invoke(t192223, NM(210), SITE(121533), t192224, uint32_t(3)); }); });
{ double e_81387 = 0.0;
for (; (e_81387 < 7.0); (e_81387 = (e_81387 + 1.0))) {
(void)({ const Value t192226 = P15_81385; ({ const Value t192227[] = {Value((2.0 + (e_81387 * 0.8))), Value(0.95), Value(0.8), Value(0.16), (truthy(double(i32(e_81387) & i32(1.0))) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : listed({Value(196.0), Value(56.0), Value(46.0)})), Value(false)}; invoke(t192226, NM(476), SITE(121534), t192227, uint32_t(6)); }); });
} }
Value l_81386 = listed({listed({listed({Value((-9.0)), Value(1.9)}), listed({Value((-2.0)), Value(1.9)})}), listed({listed({Value((-9.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.2)})}), listed({listed({Value((-9.0)), Value(0.5)}), listed({Value((-2.0)), Value(0.5)})})});
{ double a2_81388 = (-9.0);
for (; (a2_81388 <= (-2.0)); (void)(a2_81388 = (a2_81388 + 1.75))) {
(void)({ const Value t192229 = l_81386; ({ const Value t192230[] = {listed({listed({Value(a2_81388), Value(0.0)}), listed({Value(a2_81388), Value(2.2)}), listed({Value((a2_81388 - 0.3)), Value(2.5)})})}; invoke(t192229, NM(2), SITE(121535), t192230, uint32_t(1)); }); });
} }
(void)({ const Value t192231 = P15_81385; ({ const Value t192232[] = {l_81386, get(P15_81385, NM(190), SITE(121536)), Value(0.9)}; invoke(t192231, NM(210), SITE(121537), t192232, uint32_t(3)); }); });
(void)({ const Value t192233 = P15_81385; ({ const Value t192234[] = {Value(0.0), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t192233, NM(133), SITE(121538), t192234, uint32_t(4)); }); });
(void)({ const Value t192235[] = {K2_81382, q2_81383, Value(1.7), made(SHAPE(1973), {Value(1.0), TX(12943), TX(12943), Value(1.0), TX(12944)})}; call(G.one7_3004, undefined, t192235, uint32_t(4)); });
return undefined;
}
// hardhats 95793
Value w13371(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81432 = c[0]; Value q2_81433 = c[1]; Value T6_81434 = c[2]; 
(void)({ const Value t192323[] = {K2_81432, q2_81433, Value((-4.4)), TX(1735), Value(5.6), TX(2285)}; call(G.lying2_3009, undefined, t192323, uint32_t(6)); });
{ double e_81435 = 0.0;
for (; (e_81435 < 4.0); (e_81435 = (e_81435 + 1.0))) {
(void)({ const Value t192325[] = {K2_81432, q2_81433, Value((0.4 + (e_81435 * 1.1))), made(SHAPE(2002), {Value((truthy(double(i32(e_81435) & i32(1.0))) ? (-1.0) : 1.0)), Value(4.0), ({ Value t192326 = listed({TX(12951), TX(12860), TX(12948), TX(12951)}); element(t192326, e_81435); }), ({ Value t192327 = listed({TX(12948), TX(12949)}); element(t192327, double(i32(e_81435) & i32(1.0))); }), ((e_81435 == 1.0) ? TX(1074) : ({ 0.0; undefined; })), ((e_81435 == 3.0) ? TX(498) : ({ 0.0; undefined; }))}), Value(e_81435)}; call(G.one7_3004, undefined, t192325, uint32_t(5)); });
} }
return undefined;
}
// bison 95894
Value w13381(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81497 = c[0]; Value q2_81498 = c[1]; Value T6_81499 = c[2]; 
(void)({ const Value t192491[] = {K2_81497, q2_81498, TX(931), Value((5.0 + double(i32((num(({ const Value t192492 = T6_81499; ({ const Value t192493[] = {Value(1.0)}; invoke(t192492, NM(61), SITE(121703), t192493, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(24.0), made(SHAPE(2007), {listed({TX(12960), TX(12961)}), TX(12962)})}; call(G.flock_3014, undefined, t192491, uint32_t(6)); });
return undefined;
}
// cattletrail 96032
Value w13398(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81598 = c[0]; Value q2_81599 = c[1]; Value T6_81600 = c[2]; 
Value g_81601 = ({ const Value t192757[] = {K2_81598, Value(90.0), Value(1.1), Value((num(({ const Value t192758 = T6_81600; ({ const Value t192759[] = {Value(1.0)}; invoke(t192758, NM(61), SITE(121869), t192759, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t192757, uint32_t(4)); }); Value d_81602 = ({ const Value t192760 = get(g_81601, NM(370), SITE(121870)); truthy(t192760) ? t192760 : Value(1.0); });
{ double e_81603 = 0.0;
for (; (e_81603 < 11.0); (e_81603 = (e_81603 + 1.0))) {
(void)({ const Value t192762 = K2_81598; ({ const Value t192763[] = {(less(({ const Value t192764[] = {get(q2_81599, NM(495), SITE(121871)), Value(e_81603), Value(4.0)}; call(G.hash_268, undefined, t192764, uint32_t(3)); }), Value(0.2), 0) ? TX(2030) : TX(906)), Value(({ Value t192768 = ({ Value t192765 = get(q2_81599, NM(103), SITE(121872)); add(t192765, get(g_81601, NM(7), SITE(121873))); }); (num(t192768) - (num(d_81602) * num(({ double t192767 = (e_81603 * 2.5); add(Value(t192767), ({ const Value t192766[] = {get(q2_81599, NM(495), SITE(121874)), Value(e_81603)}; call(G.hash_268, undefined, t192766, uint32_t(2)); })); })))); })), ({ Value t192770 = get(q2_81599, NM(493), SITE(121875)); add(t192770, Value((2.2 * num(({ const Value t192769[] = {get(q2_81599, NM(495), SITE(121876)), Value(e_81603), Value(2.0)}; call(G.hash_268, undefined, t192769, uint32_t(3)); }))))); }), made(SHAPE(2009), {d_81602, Value(({ double t192771 = (num(get(K2_81598, NM(502), SITE(121877))) * 2.6); (t192771 + (e_81603 * 1.3)); })), ({ Value t192772 = listed({TX(1433), TX(12871), TX(1407), TX(12917)}); element(t192772, Jmod(e_81603, 4.0)); }), ((Jmod(e_81603, 4.0) == 1.0) ? TX(12540) : ({ 0.0; undefined; })), ({ Value t192773 = get(K2_81598, NM(502), SITE(121878)); add(t192773, Value(e_81603)); })})}; invoke(t192762, NM(1152), SITE(121879), t192763, uint32_t(4)); }); });
} }
(void)f2929(K2_81598, q2_81599, ({ Value t192774 = get(g_81601, NM(7), SITE(121880)); (num(t192774) - (num(d_81602) * 30.6)); }), d_81602, 1.1, T6_81600, MISSING);
(void)({ const Value t192775 = K2_81598; ({ const Value t192776[] = {TX(966), Value(({ Value t192778 = ({ Value t192777 = get(q2_81599, NM(103), SITE(121881)); add(t192777, get(g_81601, NM(7), SITE(121882))); }); (num(t192778) - (num(d_81602) * 28.0)); })), get(q2_81599, NM(493), SITE(121883)), made(SHAPE(1914), {d_81602, Value((num(get(K2_81598, NM(502), SITE(121884))) * 6.0)), TX(2306)})}; invoke(t192775, NM(1152), SITE(121885), t192776, uint32_t(4)); }); });
return undefined;
}
// rvbreak 96064
Value w13402(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81619 = c[0]; Value q2_81620 = c[1]; Value T6_81621 = c[2]; 
Value P15_81622 = f477(K2_81619, T6_81621, undefined);
(void)({ const Value t192833 = T6_81621; ({ const Value t192834[] = {get(T6_81621, NM(7), SITE(121921)), get(T6_81621, NM(8), SITE(121922)), Value(5.4)}; invoke(t192833, NM(239), SITE(121923), t192834, uint32_t(3)); }); });
(void)({ const Value t192835 = P15_81622; ({ const Value t192836[] = {listed({listed({Value((-5.0)), Value(0.5)}), listed({Value((-5.0)), Value(3.3)}), listed({Value(4.6), Value(3.3)}), listed({Value(5.0), Value(2.6)}), listed({Value(5.1), Value(0.5)})}), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t192835, NM(562), SITE(121924), t192836, uint32_t(2)); }); });
(void)({ const Value t192837 = P15_81622; ({ const Value t192838[] = {listed({listed({Value((-5.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(1.0), Value(1.7)}), listed({Value(5.0), Value(1.3)}), listed({Value(5.0), Value(1.0)}), listed({Value(1.0), Value(1.3)}), listed({Value((-2.0)), Value(0.6)}), listed({Value((-5.0)), Value(0.8)})}), ({ Value t192839 = listed({listed({Value(176.0), Value(80.0), Value(56.0)}), listed({Value(80.0), Value(120.0), Value(140.0)}), listed({Value(150.0), Value(130.0), Value(90.0)})}); element(t192839, Jmod(std::fabs(num(get(q2_81620, NM(495), SITE(121925)))), 3.0)); }), Value(false)}; invoke(t192837, NM(562), SITE(121926), t192838, uint32_t(3)); }); });
(void)({ const Value t192840 = P15_81622; ({ const Value t192841[] = {Value((-4.4)), Value(1.9), Value(4.0), Value(1.0), Value(1.9), Value(0.0), Value(1.4), Value(0.9), get(q2_81620, NM(495), SITE(121927)), made(SHAPE(513), {Value(1.0)})}; invoke(t192840, NM(569), SITE(121928), t192841, uint32_t(10)); }); });
(void)({ const Value t192842 = P15_81622; ({ const Value t192843[] = {listed({listed({Value(3.8), Value(1.6)}), listed({Value(3.8), Value(2.9)}), listed({Value(4.7), Value(2.9)}), listed({Value(5.0), Value(1.6)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t192842, NM(562), SITE(121929), t192843, uint32_t(2)); }); });
for (Walk t192844(listed({Value((-3.3)), Value((-2.25)), Value(3.4)})); t192844.next();) { Value a2_81623 = t192844.now();
{
(void)({ const Value t192845 = P15_81622; ({ const Value t192846[] = {a2_81623, Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t192845, NM(349), SITE(121930), t192846, uint32_t(4)); }); });
(void)({ const Value t192847 = P15_81622; ({ const Value t192848[] = {a2_81623, Value(0.5), Value(0.24), listed({Value(150.0), Value(152.0), Value(154.0)})}; invoke(t192847, NM(349), SITE(121931), t192848, uint32_t(4)); }); });
}
}
(void)({ const Value t192849 = P15_81622; ({ const Value t192850[] = {listed({listed({Value((-4.6)), Value(3.0)}), listed({Value((-4.8)), Value(2.3)}), listed({Value((-0.4)), Value(2.3)}), listed({Value((-0.6)), Value(3.0)})}), listed({Value(214.0), Value(130.0), Value(70.0)})}; invoke(t192849, NM(562), SITE(121932), t192850, uint32_t(2)); }); });
if (less(get(get(K2_81619, NM(501), SITE(121933)), NM(489), SITE(121934)), Value(0.3), 1)) {
return undefined;
}
(void)({ const Value t192851[] = {K2_81619, q2_81620, Value((-3.6)), made(SHAPE(56), {TX(1320), Value(1.0)})}; call(G.one7_3004, undefined, t192851, uint32_t(4)); });
(void)({ const Value t192852[] = {K2_81619, q2_81620, Value((-1.6)), made(SHAPE(1906), {TX(1320), Value((-1.0)), TX(1074)}), Value(1.0)}; call(G.one7_3004, undefined, t192852, uint32_t(5)); });
(void)({ const Value t192853 = K2_81619; ({ const Value t192854[] = {TX(966), add(get(q2_81620, NM(103), SITE(121935)), Value(0.6)), Value((num(get(q2_81620, NM(493), SITE(121936))) - 0.5)), made(SHAPE(2010), {Value((-1.0)), Value(0.6), TX(486), Value((num(get(K2_81619, NM(502), SITE(121937))) * 8.0))})}; invoke(t192853, NM(1152), SITE(121938), t192854, uint32_t(4)); }); });
return undefined;
}
// h4 96700
Value f13461(double q2_82039, Value i_82015, Box* e_82035, Value z_82021) { Globals& G = *now_; 
return ({ const Value t193990[] = {get(i_82015, NM(492), SITE(122611)), e_82035->v, add(add(Value(q2_82039), z_82021), Value(40.0))}; call(G.hash_268, undefined, t193990, uint32_t(3)); });
}
// gum 97654
Value w13542(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194437[] = {Value(6.0), G.gum_3066}; call(G.set6_3053, undefined, t194437, uint32_t(2)); });
}
// floor5 97694
Value w13558(const Call& c) { (void)c;     Value K2_82421 = c[0]; Value X_82422 = c[1]; Value z_82423 = c[2]; 
return ({ Value t194478 = ({ const Value t194472 = K2_82421; ({ const Value t194473[] = {(less(z_82423, Value(52.0), 0) ? ({ const Value t194474 = get(K2_82421, NM(500), SITE(122796)); ({ const Value t194475[] = {X_82422}; invoke(t194474, NM(42), SITE(122797), t194475, uint32_t(1)); }); }) : ({ const Value t194476 = get(K2_82421, NM(104), SITE(122798)); ({ const Value t194477[] = {X_82422, z_82423}; invoke(t194476, NM(81), SITE(122799), t194477, uint32_t(2)); }); })), z_82423}; invoke(t194472, NM(593), SITE(122800), t194473, uint32_t(2)); }); }); add(t194478, Value((less(z_82423, Value(52.0), 0) ? 0.0 : 1.0))); });
}
// spot 97695
Value w13559(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82424 = c[0]; Value X_82425 = c[1]; Value z_82426 = c[2]; Value t194479 = c[3]; if (t194479.undef()) t194479 = get(K2_82424, NM(190), SITE(122801)); Value ink2_82427 = t194479; Value t194480 = c[4]; if (t194480.undef()) t194480 = Value(1.0); Value dir_82428 = t194480; Value y_82429 = c[5]; 
return ({ const Value t194481[] = {K2_82424, ({ const Value t194482 = K2_82424; ({ const Value t194483[] = {X_82425, z_82426}; invoke(t194482, NM(592), SITE(122802), t194483, uint32_t(2)); }); }), ({ const Value t194485 = y_82429; !t194485.none() ? t194485 : ({ const Value t194484[] = {K2_82424, X_82425, z_82426}; call(G.floor5_3090, undefined, t194484, uint32_t(3)); }); }), Value(({ Value t194486 = get(K2_82424, NM(116), SITE(122803)); (num(t194486) / num(add(z_82426, get(K2_82424, NM(587), SITE(122804))))); })), ink2_82427, dir_82428}; call(G.pen4_2825, undefined, t194481, uint32_t(6)); });
}
// desertlions 98096
Value w13611(const Call& c) { (void)c;     Value K2_82649 = c[0]; Value q2_82650 = c[1]; Value T6_82651 = c[2]; 
(void)f2983(K2_82649, q2_82650, T6_82651, TX(13038), Value(2.0), 4.0, 0.95, 90.0, made(SHAPE(2018), {Value(function(w13612, "each", 1, {}, 2))}));
return undefined;
}
// sheepfold 98881
Value w13718(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83208 = c[0]; Value i_83209 = c[1]; Value T6_83210 = c[2]; 
if (!truthy(({ const Value t196523[] = {K2_83208, i_83209, Value((-18.0)), Value(18.0)}; call(G.wide2_3118, undefined, t196523, uint32_t(4)); }))) {
return undefined;
}
Value P15_83211 = ({ const Value t196524[] = {K2_83208, i_83209, T6_83210}; call(G.at9_3117, undefined, t196524, uint32_t(3)); }); Value s2_83212 = ({ const Value t196525 = T6_83210; ({ const Value t196526[] = {listed({Value(150.0), Value(126.0), Value(108.0)})}; invoke(t196525, NM(559), SITE(124101), t196526, uint32_t(1)); }); });
(void)({ const Value t196527 = K2_83208; ({ const Value t196528[] = {made(SHAPE(2059), {get(i_83209, NM(103), SITE(124102)), add(get(i_83209, NM(493), SITE(124103)), Value(1.0)), get(i_83209, NM(492), SITE(124104)), get(T6_83210, NM(61), SITE(124105)), TX(1685)}), TX(1685), made(SHAPE(1544), {Value(9.0), Value(16.0)})}; invoke(t196527, NM(1570), SITE(124106), t196528, uint32_t(3)); }); });
Value l_83213 = listed({listed({Value((-11.0)), Value(0.0)})});
{ double e_83214 = 0.0;
for (; (e_83214 <= 22.0); (e_83214 = (e_83214 + 1.0))) {
(void)({ const Value t196530 = l_83213; ({ const Value t196531[] = {listed({Value(((-11.0) + e_83214)), Value((0.95 + (0.14 * num(({ const Value t196532[] = {get(i_83209, NM(492), SITE(124107)), Value(e_83214)}; call(G.hash_268, undefined, t196532, uint32_t(2)); })))))})}; invoke(t196530, NM(2), SITE(124108), t196531, uint32_t(1)); }); });
} }
(void)({ const Value t196533 = l_83213; ({ const Value t196534[] = {listed({Value(11.0), Value(0.0)})}; invoke(t196533, NM(2), SITE(124109), t196534, uint32_t(1)); }); });
(void)({ const Value t196535 = P15_83211; ({ const Value t196536[] = {l_83213, s2_83212}; invoke(t196535, NM(562), SITE(124110), t196536, uint32_t(2)); }); });
(void)({ const Value t196537 = P15_83211; ({ const Value t196538[] = {({ Arr* t196539 = array(2); t196539->push(listed({listed({Value((-11.0)), Value(0.5)}), listed({Value(11.0), Value(0.5)})})); spread(t196539, ({ const Value t196540 = global(NM(122), SITE(124111)); ({ const Value t196541[] = {made(SHAPE(6), {Value(20.0)}), Value(function(w13719, "", 2, {}, 2))}; invoke(t196540, NM(123), SITE(124112), t196541, uint32_t(2)); }); })); Value{t196539}; }), ({ const Value t196542[] = {K2_83208}; call(G.SKIRT_3114, undefined, t196542, uint32_t(1)); }), Value(0.7)}; invoke(t196537, NM(210), SITE(124113), t196538, uint32_t(3)); }); });
(void)({ const Value t196543[] = {K2_83208, P15_83211, get(T6_83210, NM(559), SITE(124114)), get(i_83209, NM(492), SITE(124115)), made(SHAPE(2060), {Value(12.5), Value(5.5), listed({Value(226.0), Value(216.0), Value(194.0)})})}; call(G.tinhouse_7654, undefined, t196543, uint32_t(5)); });
(void)({ const Value t196544 = K2_83208; ({ const Value t196545[] = {Value((num(get(i_83209, NM(103), SITE(124116))) - 13.0)), get(i_83209, NM(493), SITE(124117)), ({ Obj* t196546 = object(4); copyInto(t196546, ({ const Value t196547 = K2_83208; ({ const Value t196548[] = {Value(Jmod(num(get(i_83209, NM(492), SITE(124118))), 47.0))}; invoke(t196547, NM(631), SITE(124119), t196548, uint32_t(1)); }); })); t196546->put(NM(297), Value(2.0)); t196546->put(NM(469), TX(13084)); t196546->put(NM(84), TX(1389)); Value{t196546}; })}; invoke(t196544, NM(505), SITE(124120), t196545, uint32_t(3)); }); });
(void)({ const Value t196549 = K2_83208; ({ const Value t196550[] = {TX(966), Value((num(get(i_83209, NM(103), SITE(124121))) - 15.0)), get(i_83209, NM(493), SITE(124122)), made(SHAPE(1955), {Value(1.0), TX(13058), Value((num(get(K2_83208, NM(502), SITE(124123))) * 5.0))})}; invoke(t196549, NM(1152), SITE(124124), t196550, uint32_t(4)); }); });
return undefined;
}
// quivers 99251
Value w13751(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83435 = c[0]; Value i_83436 = c[1]; Value T6_83437 = c[2]; 
if (!truthy(({ const Value t197296[] = {K2_83435, i_83436, Value((-40.0)), Value(40.0)}; call(G.wide2_3118, undefined, t197296, uint32_t(4)); }))) {
return undefined;
}
Value P15_83438 = ({ const Value t197297[] = {K2_83435, i_83436, T6_83437}; call(G.at9_3117, undefined, t197297, uint32_t(3)); }); Value l_83439 = Value(array());
{ double e_83440 = 0.0;
for (; (e_83440 < 11.0); (e_83440 = (e_83440 + 1.0))) {
{
bool big4_83441 = less(({ const Value t197299 = T6_83437; ({ const Value t197300[] = {Value((e_83440 + 50.0))}; invoke(t197299, NM(61), SITE(124654), t197300, uint32_t(1)); }); }), Value(0.35), 0);
(void)({ const Value t197301 = l_83439; ({ const Value t197302[] = {listed({Value(((-31.0) + (62.0 * Jmod(num(({ double t197305 = (e_83440 * 0.618); add(Value(t197305), ({ const Value t197303 = T6_83437; ({ const Value t197304[] = {Value(70.0)}; invoke(t197303, NM(61), SITE(124655), t197304, uint32_t(1)); }); })); })), 1.0)))), Value(0.2), Value((big4_83441 ? (3.0 + (2.4 * num(({ const Value t197306 = T6_83437; ({ const Value t197307[] = {Value(e_83440)}; invoke(t197306, NM(61), SITE(124656), t197307, uint32_t(1)); }); })))) : (0.8 + (1.2 * num(({ const Value t197308 = T6_83437; ({ const Value t197309[] = {Value(e_83440)}; invoke(t197308, NM(61), SITE(124657), t197309, uint32_t(1)); }); }))))))})}; invoke(t197301, NM(2), SITE(124658), t197302, uint32_t(1)); }); });
}
} }
(void)({ const Value t197310[] = {K2_83435, P15_83438, get(T6_83437, NM(559), SITE(124659)), l_83439, get(i_83436, NM(492), SITE(124660)), listed({Value(150.0), Value(100.0), Value(78.0)})}; call(G.rocks2_3122, undefined, t197310, uint32_t(6)); });
{ double e_83442 = 0.0;
for (; (e_83442 < 8.0); (e_83442 = (e_83442 + 1.0))) {
(void)({ double t197319 = ({ double t197315 = ({ double t197312 = (num(get(i_83436, NM(103), SITE(124661))) - 30.0); (t197312 + (e_83442 * 8.4)); }); (t197315 + (3.0 * num(({ const Value t197313 = T6_83437; ({ const Value t197314[] = {Value((e_83442 + 20.0))}; invoke(t197313, NM(61), SITE(124662), t197314, uint32_t(1)); }); })))); }); double t197320 = (num(get(i_83436, NM(493), SITE(124663))) - 1.0); double t197321 = (4.5 + (3.0 * num(({ const Value t197316 = T6_83437; ({ const Value t197317[] = {Value((e_83442 + 30.0))}; invoke(t197316, NM(61), SITE(124664), t197317, uint32_t(1)); }); })))); Value t197322 = ({ Value t197318 = get(i_83436, NM(492), SITE(124665)); add(t197318, Value(e_83442)); }); f2980(K2_83435, TX(13098), Value(t197319), Value(t197320), Value(t197321), t197322, get(T6_83437, NM(559), SITE(124666)), undefined, undefined); });
} }
return undefined;
}
// up6 99854
Value f13790(Value K3_83626, Value X_83627, Value z_83628, Value go4_83629) { 
const Value t197858 = K3_83626; needObject(t197858); Value c2_83630 = get(t197858, NM(186), SITE(125020)); double d_83631 = (less(z_83628, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t197867 = ({ const Value t197859 = K3_83626; ({ const Value t197860[] = {({ const Value t197861 = get(K3_83626, NM(500), SITE(125021)); ({ const Value t197862[] = {X_83627}; invoke(t197861, NM(42), SITE(125022), t197862, uint32_t(1)); }); }), z_83628}; invoke(t197859, NM(593), SITE(125023), t197860, uint32_t(2)); }); }); (num(t197867) - num(({ const Value t197863 = K3_83626; ({ const Value t197864[] = {({ const Value t197865 = get(K3_83626, NM(104), SITE(125024)); ({ const Value t197866[] = {X_83627, z_83628}; invoke(t197865, NM(81), SITE(125025), t197866, uint32_t(2)); }); }), z_83628}; invoke(t197863, NM(593), SITE(125026), t197864, uint32_t(2)); }); }))); })));
if ((d_83631 > (-1.0))) {
return call(go4_83629, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t197868 = c2_83630; invoke(t197868, NM(35), SITE(125027), nullptr, uint32_t(0)); });
(void)({ const Value t197869 = c2_83630; ({ const Value t197870[] = {Value(0.0), Value(d_83631)}; invoke(t197869, NM(187), SITE(125028), t197870, uint32_t(2)); }); });
(void)call(go4_83629, undefined, nullptr, uint32_t(0));
(void)({ const Value t197871 = c2_83630; invoke(t197871, NM(40), SITE(125029), nullptr, uint32_t(0)); });
return undefined;
}
// taro 100813
Value w13918(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84151 = c[0]; 
Value m3_84152 = Value(array()); double n3_84153 = 5.0;
{ double i_84154 = 0.0;
for (; (i_84154 < n3_84153); (i_84154 = (i_84154 + 1.0))) {
{
double u_84155 = (((i_84154 / (n3_84153 - 1.0)) * 2.0) - 1.0); double y_84156 = (0.5 + ((0.42 * num(({ const Value t199092[] = {s2_84151, Value(i_84154)}; call(G.hash_268, undefined, t199092, uint32_t(2)); }))) * (1.0 - (0.3 * std::fabs(u_84155))))); double x_84157 = (u_84155 * 0.52); double d_84158 = ((u_84155 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t199093 = m3_84152; ({ const Value t199094[] = {({ const Value t199095[] = {Value(0.0), Value(0.0), Value((x_84157 * 0.9)), Value(y_84156), Value(0.014), Value(0.01)}; call(G.stick3_3184, undefined, t199095, uint32_t(6)); })}; invoke(t199093, NM(2), SITE(125663), t199094, uint32_t(1)); }); });
(void)({ const Value t199096 = m3_84152; ({ const Value t199097[] = {listed({listed({Value((x_84157 - (0.02 * d_84158))), Value((y_84156 + 0.1))}), listed({Value((x_84157 + (0.13 * d_84158))), Value((y_84156 + 0.11))}), listed({Value((x_84157 + (0.27 * d_84158))), Value((y_84156 - 0.04))}), listed({Value((x_84157 + (0.33 * d_84158))), Value((y_84156 - 0.24))}), listed({Value((x_84157 + (0.16 * d_84158))), Value((y_84156 - 0.14))}), listed({Value((x_84157 - (0.02 * d_84158))), Value((y_84156 - 0.1))}), listed({Value((x_84157 + (0.01 * d_84158))), Value(y_84156)})})}; invoke(t199096, NM(2), SITE(125664), t199097, uint32_t(1)); }); });
}
} }
return ({ const Value t199098[] = {m3_84152}; call(G.many3_3183, undefined, t199098, uint32_t(1)); });
}
// fern 100890
Value w13934(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199195[] = {Value(5.0), ({ const Value t199196[] = {G.fern_3197}; call(G.mid3_3204, undefined, t199196, uint32_t(1)); })}; call(G.set7_3181, undefined, t199195, uint32_t(2)); });
}
// function 100904
Value w13949(const Call& c) { (void)c;     const Value t199223 = listOf(c[0]); Value x_84221 = element(t199223, 0.0); Value y_84222 = element(t199223, 1.0); 
return glue({TX(89), Value((num(x_84221) - 0.17)), TX(67), Value((num(y_84222) - 0.62)), TX(1826), Value((num(y_84222) - 0.24)), TX(393), x_84221, TX(67), Value((num(y_84222) - 0.1)), TX(67), add(x_84221, Value(0.17)), TX(67), Value((num(y_84222) - 0.24)), TX(1826), Value((num(y_84222) - 0.62)), TX(13114), add(x_84221, Value(0.12)), TX(67), y_84222, TX(13115), add(x_84221, Value(0.12)), TX(67), add(y_84222, Value(0.01)), TX(4007)});
}
// function 102101
Value w13997(const Call& c) { (void)c;     Value a2_84671 = c[0]; 
return listed({a2_84671, Value(5.8)});
}
// walkers 102833
Value w14055(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85221 = c[0]; Value q2_85222 = c[1]; Value T6_85223 = c[2]; 
const Value t202089 = T6_85223; needObject(t202089); Value r4_85224 = get(t202089, NM(61), SITE(127652)); double dir_85225 = (less(({ const Value t202090[] = {Value(1.0)}; call(r4_85224, undefined, t202090, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_85226 = (Jmod(({ double t202092 = (num(get(K2_85221, NM(502), SITE(127653))) * 1.1); (t202092 + (num(({ const Value t202091[] = {Value(2.0)}; call(r4_85224, undefined, t202091, uint32_t(1)); })) * 60.0)); }), 70.0) - 35.0); Value X_85227 = add(get(q2_85222, NM(103), SITE(127654)), Value((dir_85225 * u_85226))); const Value t202094 = listOf(({ const Value t202093[] = {K2_85221, X_85227, get(q2_85222, NM(493), SITE(127655))}; call(G.foot4_3225, undefined, t202093, uint32_t(3)); })); Value x_85228 = element(t202094, 0.0); Value y_85229 = element(t202094, 1.0); Value m3_85230 = element(t202094, 2.0); Value P15_85231 = ({ const Value t202095[] = {K2_85221, x_85228, y_85229, m3_85230, get(T6_85223, NM(190), SITE(127656)), Value(dir_85225)}; call(G.pen5_3174, undefined, t202095, uint32_t(6)); }); Value f3_85232 = get(T6_85223, NM(204), SITE(127657)); double k_85233 = double(i32((num(({ const Value t202096[] = {Value(6.0)}; call(r4_85224, undefined, t202096, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (less(({ const Value t202097[] = {Value(3.0)}; call(r4_85224, undefined, t202097, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t202098[] = {K2_85221, X_85227, get(q2_85222, NM(493), SITE(127658)), get(q2_85222, NM(495), SITE(127659)), made(SHAPE(1548), {Value((u_85226 * 4.2)), Value(dir_85225)})}; call(G.farmer_3227, undefined, t202098, uint32_t(5)); });
if (less(m3_85230, Value(3.0), 1)) {
{
double b_85234 = (0.05 * std::sin((u_85226 * 8.4)));
(void)({ const Value t202099 = P15_85231; ({ const Value t202100[] = {listed({listed({Value((-1.1)), Value((1.34 + b_85234))}), listed({Value(0.0), Value(1.5), Value(1.1), Value((1.34 + b_85234))})}), null, ({ const Value t202101[] = {listed({Value(150.0), Value(120.0), Value(82.0)})}; call(f3_85232, undefined, t202101, uint32_t(1)); })}; invoke(t202099, NM(747), SITE(127660), t202100, uint32_t(3)); }); });
for (Walk t202102(listed({Value((-1.1)), Value(1.1)})); t202102.next();) { Value a2_85235 = t202102.now();
{
(void)({ const Value t202103 = P15_85231; ({ const Value t202104[] = {listed({listed({listed({a2_85235, Value((1.34 + b_85234))}), listed({Value((num(a2_85235) - 0.26)), Value((0.5 + b_85234))})}), listed({listed({a2_85235, Value((1.34 + b_85234))}), listed({add(a2_85235, Value(0.26)), Value((0.5 + b_85234))})})}), get(T6_85223, NM(190), SITE(127661)), Value(0.7)}; invoke(t202103, NM(210), SITE(127662), t202104, uint32_t(3)); }); });
(void)({ const Value t202105 = P15_85231; ({ const Value t202106[] = {listed({listed({Value((num(a2_85235) - 0.34)), Value((0.5 + b_85234))}), listed({a2_85235, Value((0.2 + b_85234)), add(a2_85235, Value(0.34)), Value((0.5 + b_85234))})}), ({ const Value t202107[] = {listed({Value(180.0), Value(144.0), Value(96.0)})}; call(f3_85232, undefined, t202107, uint32_t(1)); })}; invoke(t202105, NM(747), SITE(127663), t202106, uint32_t(2)); }); });
(void)({ const Value t202108 = P15_85231; ({ const Value t202109[] = {({ const Value t202110[] = {Value(k_85233), a2_85235, Value((0.56 + b_85234)), Value(0.3), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_3187, undefined, t202110, uint32_t(7)); }), ({ const Value t202111[] = {({ Value t202112 = G.FRUIT3_3236; element(t202112, Jmod((k_85233 + (less(a2_85235, Value(0.0), 1) ? 1.0 : 0.0)), 5.0)); })}; call(f3_85232, undefined, t202111, uint32_t(1)); })}; invoke(t202108, NM(562), SITE(127664), t202109, uint32_t(2)); }); });
}
}
}
}
}
} else {
{
(void)({ const Value t202113 = K2_85221; ({ const Value t202114[] = {X_85227, get(q2_85222, NM(493), SITE(127665)), ({ Obj* t202115 = object(4); copyInto(t202115, ({ const Value t202116 = K2_85221; ({ const Value t202117[] = {get(q2_85222, NM(495), SITE(127666))}; invoke(t202116, NM(631), SITE(127667), t202117, uint32_t(1)); }); })); t202115->put(NM(496), Value((u_85226 * 4.2))); t202115->put(NM(370), Value(dir_85225)); t202115->put(NM(84), (less(({ const Value t202118[] = {Value(4.0)}; call(r4_85224, undefined, t202118, uint32_t(1)); }), Value(0.3), 0) ? TX(511) : ({ 0.0; undefined; }))); Value{t202115}; })}; invoke(t202113, NM(505), SITE(127668), t202114, uint32_t(3)); }); });
if (less(({ const Value t202119[] = {Value(5.0)}; call(r4_85224, undefined, t202119, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t202120 = K2_85221; ({ const Value t202121[] = {Value((num(X_85227) - (dir_85225 * 0.7))), get(q2_85222, NM(493), SITE(127669)), ({ Obj* t202122 = object(4); copyInto(t202122, ({ const Value t202123 = K2_85221; ({ const Value t202124[] = {add(get(q2_85222, NM(495), SITE(127670)), Value(3.0))}; invoke(t202123, NM(631), SITE(127671), t202124, uint32_t(1)); }); })); t202122->put(NM(496), Value((u_85226 * 6.0))); t202122->put(NM(370), Value(dir_85225)); t202122->put(NM(152), Value(0.62)); Value{t202122}; })}; invoke(t202120, NM(505), SITE(127672), t202121, uint32_t(3)); }); });
}
if (less(get(get(K2_85221, NM(501), SITE(127673)), NM(489), SITE(127674)), Value(0.15), 1)) {
{
(void)({ const Value t202125 = P15_85231; ({ const Value t202126[] = {listed({listed({Value((-0.75)), Value(1.95)}), listed({Value((-0.6)), Value(2.5), Value(0.0), Value(2.5)}), listed({Value(0.6), Value(2.5), Value(0.75), Value(1.95)})}), ({ const Value t202127[] = {element(G.FRUIT3_3236, k_85233)}; call(f3_85232, undefined, t202127, uint32_t(1)); })}; invoke(t202125, NM(747), SITE(127675), t202126, uint32_t(2)); }); });
(void)({ const Value t202128 = P15_85231; ({ const Value t202129[] = {listed({listed({listed({Value(0.0), Value(2.5)}), listed({Value(0.0), Value(1.2)})})})}; invoke(t202128, NM(210), SITE(127676), t202129, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// treefern 103298
Value w14080(const Call& c) { Globals& G = *now_; (void)c;     Value s2_85346 = c[0]; 
Value m3_85347 = listed({({ const Value t202474[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.72), Value(0.022), Value(0.018)}; call(G.stick3_3184, undefined, t202474, uint32_t(6)); })});
{ double i_85349 = 0.0;
for (; (i_85349 < 9.0); (i_85349 = (i_85349 + 1.0))) {
{
Value a2_85350 = ({ Value t202478 = ({ const Value t202476[] = {Value((-0.05)), Value((M_PI + 0.05)), Value((i_85349 / 8.0))}; call(G.mix3_265, undefined, t202476, uint32_t(3)); }); add(t202478, Value((0.12 * (num(({ const Value t202477[] = {s2_85346, Value(i_85349)}; call(G.hash_268, undefined, t202477, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t202479 = m3_85347; ({ const Value t202480[] = {({ const Value t202481[] = {Value(0.0), Value(0.72), a2_85350, Value((0.44 + (0.08 * num(({ const Value t202482[] = {s2_85346, Value(i_85349), Value(2.0)}; call(G.hash_268, undefined, t202482, uint32_t(3)); }))))), Value(((0.22 * std::fabs(std::cos(num(a2_85350)))) + 0.05)), Value(0.045), Value(4.0)}; call(G.frond_3188, undefined, t202481, uint32_t(7)); })}; invoke(t202479, NM(2), SITE(127916), t202480, uint32_t(1)); }); });
}
} }
Value g_85348 = ({ const Value t202483[] = {m3_85347}; call(G.many3_3183, undefined, t202483, uint32_t(1)); });
(void)({ const Value t202484 = element(m3_85347, 0.0); set(g_85348, NM(52), t202484, SITE(127917)); t202484; });
return g_85348;
}
// cones 103311
Value w14085(const Call& c) { (void)c;     Value sd_85352 = c[0]; Value X_85353 = c[1]; 
double i_85354 = std::floor((num(X_85353) / 19000.0));
return ({ const Value t202490 = listed({Value((i_85354 - 1.0)), Value(i_85354), Value((i_85354 + 1.0))}); ({ const Value t202491[] = {Value(function(w14086, "", 1, {sd_85352}, 2))}; invoke(t202490, NM(16), SITE(127918), t202491, uint32_t(1)); }); });
}
// fishercots 105583
Value w14219(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86376 = c[0]; Value i_86377 = c[1]; Value T6_86378 = c[2]; 
const Value t205299 = T6_86378; needObject(t205299); Value r4_86379 = get(t205299, NM(61), SITE(129564)); Value P15_86380 = ({ const Value t205300[] = {K2_86376, T6_86378, ({ const Value t205301[] = {T6_86378}; call(G.flip2_3293, undefined, t205301, uint32_t(1)); })}; call(G.P02_3290, undefined, t205300, uint32_t(3)); }); Value w_86381 = ({ const Value t205302 = T6_86378; ({ const Value t205303[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t205302, NM(559), SITE(129565), t205303, uint32_t(1)); }); }); Value th2_86382 = ({ const Value t205304 = T6_86378; ({ const Value t205305[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t205304, NM(559), SITE(129566), t205305, uint32_t(1)); }); });
{ double e_86383 = 0.0;
for (; (e_86383 < 5.0); (e_86383 = (e_86383 + 1.0))) {
{
double a2_86384 = ({ double t205308 = ((-26.0) + (e_86383 * 10.4)); (t205308 + (2.0 * num(({ const Value t205307[] = {Value(e_86383)}; call(r4_86379, undefined, t205307, uint32_t(1)); })))); }); double ww_86385 = (7.0 + (2.0 * num(({ const Value t205309[] = {Value((e_86383 + 10.0))}; call(r4_86379, undefined, t205309, uint32_t(1)); }))));
(void)({ const Value t205310 = P15_86380; ({ const Value t205311[] = {Value(a2_86384), Value(0.0), Value(ww_86385), Value(2.5), w_86381}; invoke(t205310, NM(476), SITE(129567), t205311, uint32_t(5)); }); });
(void)({ const Value t205312 = P15_86380; ({ const Value t205313[] = {listed({listed({Value((a2_86384 - 0.5)), Value(2.4)}), listed({Value((a2_86384 + 0.2)), Value(4.9)}), listed({Value(((a2_86384 + ww_86385) - 0.2)), Value(4.9)}), listed({Value(((a2_86384 + ww_86385) + 0.5)), Value(2.4)})}), th2_86382}; invoke(t205312, NM(562), SITE(129568), t205313, uint32_t(2)); }); });
(void)({ const Value t205314 = P15_86380; ({ const Value t205315[] = {Value((a2_86384 - 0.1)), Value(0.0), Value(1.0), Value(5.6), w_86381}; invoke(t205314, NM(476), SITE(129569), t205315, uint32_t(5)); }); });
(void)({ const Value t205316 = P15_86380; ({ const Value t205317[] = {Value((a2_86384 + (ww_86385 * 0.45))), Value(0.0), Value(0.9), Value(1.9), ({ const Value t205318 = T6_86378; ({ const Value t205319[] = {({ Value t205321 = listed({listed({Value(58.0), Value(108.0), Value(146.0)}), listed({Value(176.0), Value(74.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(96.0)})}); element(t205321, double(i32((num(({ const Value t205320[] = {Value((e_86383 + 20.0))}; call(r4_86379, undefined, t205320, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t205318, NM(559), SITE(129570), t205319, uint32_t(1)); }); })}; invoke(t205316, NM(476), SITE(129571), t205317, uint32_t(5)); }); });
(void)({ const Value t205322 = P15_86380; ({ const Value t205323[] = {Value((a2_86384 + (ww_86385 * 0.22))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t205324[] = {K2_86376, ({ const Value t205325[] = {Value((e_86383 + 30.0))}; call(r4_86379, undefined, t205325, uint32_t(1)); }), G.OIL_3289}; call(G.pane7_3173, undefined, t205324, uint32_t(3)); })}; invoke(t205322, NM(476), SITE(129572), t205323, uint32_t(5)); }); });
(void)({ const Value t205326 = P15_86380; ({ const Value t205327[] = {Value((a2_86384 + (ww_86385 * 0.74))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t205328[] = {K2_86376, ({ const Value t205329[] = {Value((e_86383 + 40.0))}; call(r4_86379, undefined, t205329, uint32_t(1)); }), G.OIL_3289}; call(G.pane7_3173, undefined, t205328, uint32_t(3)); })}; invoke(t205326, NM(476), SITE(129573), t205327, uint32_t(5)); }); });
}
} }
{ double e_86386 = 0.0;
for (; (e_86386 < 3.0); (e_86386 = (e_86386 + 1.0))) {
{
Value Q6_86387 = ({ const Value t205331[] = {K2_86376, ({ const Value t205332 = K2_86376; ({ const Value t205333[] = {Value(({ double t205334 = (num(get(i_86377, NM(103), SITE(129574))) - 14.0); (t205334 + (e_86386 * 13.0)); })), Value((num(get(i_86377, NM(493), SITE(129575))) - 4.0))}; invoke(t205332, NM(592), SITE(129576), t205333, uint32_t(2)); }); }), add(({ const Value t205335 = K2_86376; ({ const Value t205336[] = {({ const Value t205337 = get(K2_86376, NM(104), SITE(129577)); ({ const Value t205338[] = {Value(({ double t205339 = (num(get(i_86377, NM(103), SITE(129578))) - 14.0); (t205339 + (e_86386 * 13.0)); })), Value((num(get(i_86377, NM(493), SITE(129579))) - 4.0))}; invoke(t205337, NM(81), SITE(129580), t205338, uint32_t(2)); }); }), Value((num(get(i_86377, NM(493), SITE(129581))) - 4.0))}; invoke(t205335, NM(593), SITE(129582), t205336, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t205341 = get(K2_86376, NM(116), SITE(129583)); (num(t205341) / num(({ double t205340 = (num(get(i_86377, NM(493), SITE(129584))) - 4.0); add(Value(t205340), get(K2_86376, NM(587), SITE(129585))); }))); })), get(T6_86378, NM(49), SITE(129586)), Value((truthy(double(i32(e_86386) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen5_3174, undefined, t205331, uint32_t(6)); });
(void)({ const Value t205342[] = {K2_86376, Q6_86387, Value(0.0), Value(5.4), ({ const Value t205343 = T6_86378; ({ const Value t205344[] = {({ Value t205345 = listed({listed({Value(204.0), Value(72.0), Value(58.0)}), listed({Value(66.0), Value(118.0), Value(160.0)}), listed({Value(226.0), Value(184.0), Value(78.0)})}); element(t205345, e_86386); })}; invoke(t205343, NM(559), SITE(129587), t205344, uint32_t(1)); }); })}; call(G.boat_3230, undefined, t205342, uint32_t(5)); });
(void)({ const Value t205346 = Q6_86387; ({ const Value t205347[] = {listed({listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.2), Value(0.9)})})}), w_86381, Value(1.3)}; invoke(t205346, NM(210), SITE(129588), t205347, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 105750
Value w14235(const Call& c) { (void)c;     Value __86504 = c[0]; Value e_86505 = c[1]; 
return listed({listed({Value(((-28.0) - (num(e_86505) * 8.0))), Value(0.0)}), listed({Value(((-28.0) - (num(e_86505) * 8.0))), Value(2.6)})});
}
// caravan 106310
Value w14294(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86908 = c[0]; Value q2_86909 = c[1]; Value T6_86910 = c[2]; 
double dir_86911 = (less(({ const Value t207020 = T6_86910; ({ const Value t207021[] = {Value(1.0)}; invoke(t207020, NM(61), SITE(130573), t207021, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t207023 = listOf(({ const Value t207022[] = {K2_86908, T6_86910, Value(0.9), Value(36.0)}; call(G.pace2_3318, undefined, t207022, uint32_t(4)); })); Value u_86912 = element(t207023, 0.0); Value a2_86913 = element(t207023, 1.0); double n3_86914 = (3.0 + double(i32((num(({ const Value t207024 = T6_86910; ({ const Value t207025[] = {Value(2.0)}; invoke(t207024, NM(61), SITE(130574), t207025, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value f3_86915 = get(T6_86910, NM(204), SITE(130575));
(void)({ const Value t207026[] = {K2_86908, a2_86913, Value(function(w14295, "", 0, {K2_86908, q2_86909, Value(dir_86911), u_86912, Value(n3_86914), T6_86910, f3_86915}, 2))}; call(G.faded_3319, undefined, t207026, uint32_t(3)); });
return undefined;
}
// dunes 106514
Value w14327(const Call& c) { Globals& G = *now_; (void)c;     Value X_87086 = c[0]; Value z_87087 = c[1]; Value base11_87088 = c[2]; Value k_87089 = c[3]; Value sd_87090 = c[4]; 
if (less(z_87087, Value(60.0), 0)) {
return base11_87088;
}
Value n3_87091 = ({ const Value t207428[] = {sd_87090, k_87089, X_87086, z_87087}; call(G.roll3_3333, undefined, t207428, uint32_t(4)); }); double W9_87092 = 410.0; double u_87093 = (({ double t207433 = ({ double t207431 = ({ double t207429 = (num(z_87087) * 0.86); (t207429 + (num(X_87086) * 0.62)); }); (t207431 + (60.0 * num(({ const Value t207430[] = {sd_87090, Value(612.0), Value((num(X_87086) / 900.0))}; call(G.noise_269, undefined, t207430, uint32_t(3)); })))); }); (t207433 + (46.0 * num(({ const Value t207432[] = {sd_87090, Value(613.0), Value((num(z_87087) / 700.0))}; call(G.noise_269, undefined, t207432, uint32_t(3)); })))); }) / W9_87092); double a2_87094 = (1.0 - std::fabs((((u_87093 - std::floor(u_87093)) * 2.0) - 1.0))); double tall2_87095 = (14.0 + (7.0 * num(({ const Value t207434[] = {sd_87090, Value(614.0), Value(((std::floor(u_87093) * 3.7) + (num(X_87086) / 5200.0)))}; call(G.noise_269, undefined, t207434, uint32_t(3)); })))); double far8_87096 = (less(z_87087, Value(4000.0), 1) ? 1.6 : 1.0);
return Value(({ double t207439 = (num(add(base11_87088, Value(({ double t207438 = ({ double t207437 = ((tall2_87095 * far8_87096) * num(({ const Value t207435[] = {z_87087, Value(60.0), Value(130.0)}; call(G.ease_267, undefined, t207435, uint32_t(3)); }))); (t207437 * num(({ const Value t207436[] = {Value(a2_87094), Value(0.16), Value(1.0)}; call(G.ease_267, undefined, t207436, uint32_t(3)); }))); }); (t207438 * (0.84 + (0.22 * num(n3_87091)))); })))) - 2.0); (t207439 + (less(z_87087, Value(9000.0), 1) ? (30.0 * num(n3_87091)) : 0.0)); }));
}
// species 107501
Value w14371(const Call& c) { (void)c;     Value r4_87206 = c[0]; 
return (less(r4_87206, Value(0.66), 0) ? listed({TX(85), Value(0.4), Value(0.9)}) : (less(r4_87206, Value(0.78), 0) ? listed({TX(13190), Value(5.0), Value(11.0)}) : (less(r4_87206, Value(0.92), 0) ? listed({TX(2228), Value(2.0), Value(4.0)}) : listed({TX(542), Value(0.5), Value(1.6)}))));
}
// function 109641
Value w14547(const Call& c) { (void)c;     Value __87753 = c[0]; Value s2_87754 = c[1]; 
return ({ const Value t208710 = global(NM(122), SITE(131510)); ({ const Value t208711[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w14548, "", 2, {s2_87754}, 2))}; invoke(t208710, NM(123), SITE(131511), t208711, uint32_t(2)); }); });
}
// turtlelog 110970
Value w14659(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88675 = c[0]; Value q2_88676 = c[1]; Value T6_88677 = c[2]; 
Value lev_88678 = ({ const Value t211661[] = {K2_88675, get(q2_88676, NM(103), SITE(133310))}; call(G.lev__3460, undefined, t211661, uint32_t(2)); }); Value P15_88679 = ({ const Value t211662[] = {K2_88675, get(T6_88677, NM(7), SITE(133311)), ({ const Value t211663 = K2_88675; ({ const Value t211664[] = {lev_88678, get(q2_88676, NM(493), SITE(133312))}; invoke(t211663, NM(593), SITE(133313), t211664, uint32_t(2)); }); }), get(T6_88677, NM(302), SITE(133314)), get(T6_88677, NM(190), SITE(133315))}; call(G.pen5_3174, undefined, t211662, uint32_t(5)); });
(void)({ const Value t211665 = P15_88679; ({ const Value t211666[] = {listed({listed({Value((-2.4)), Value((-0.1))}), listed({Value((-2.6)), Value(0.2)}), listed({Value(2.2), Value(0.5)}), listed({Value(2.8), Value(0.3)}), listed({Value(2.6), Value(0.1)})}), ({ const Value t211667 = T6_88677; ({ const Value t211668[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; invoke(t211667, NM(204), SITE(133316), t211668, uint32_t(1)); }); })}; invoke(t211665, NM(562), SITE(133317), t211666, uint32_t(2)); }); });
double n3_88680 = (3.0 + double(i32((num(({ const Value t211669 = T6_88677; ({ const Value t211670[] = {Value(1.0)}; invoke(t211669, NM(61), SITE(133318), t211670, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_88681 = 0.0;
for (; (j_88681 < n3_88680); (j_88681 = (j_88681 + 1.0))) {
(void)({ const Value t211672 = K2_88675; ({ const Value t211673[] = {TX(1473), Value(({ double t211674 = (num(get(q2_88676, NM(103), SITE(133319))) - 1.8); (t211674 + (j_88681 * 0.85)); })), get(q2_88676, NM(493), SITE(133320)), made(SHAPE(2125), {({ const Value t211675 = P15_88679; ({ const Value t211676[] = {Value((0.24 + (j_88681 * 0.05)))}; invoke(t211675, NM(560), SITE(133321), t211676, uint32_t(1)); }); }), Value(1.0), TX(13427), Value(1.3)})}; invoke(t211672, NM(1152), SITE(133322), t211673, uint32_t(4)); }); });
} }
return undefined;
}
// dunes2 111630
Value w14719(const Call& c) { Globals& G = *now_; (void)c;     Value X_88995 = c[0]; Value z_88996 = c[1]; Value base11_88997 = c[2]; Value k_88998 = c[3]; Value sd_88999 = c[4]; Value w_89000 = c[5]; Value land2_89001 = c[6]; 
(void)({ const Value t212513 = land2_89001; ({ const Value t212514[] = {X_88995, Value(1000000000.0), Value(0.0)}; invoke(t212513, NM(622), SITE(133900), t212514, uint32_t(3)); }); });
Value shore6_89002 = ({ const Value t212515[] = {land2_89001, X_88995, add(({ const Value t212516[] = {sd_88999, X_88995}; call(G.SHORE_3178, undefined, t212516, uint32_t(2)); }), Value(4.0)), Value(0.0)}; call(G.ends2_3497, undefined, t212515, uint32_t(4)); }); Value n3_89003 = ({ const Value t212517[] = {sd_88999, k_88998, X_88995, z_88996}; call(G.roll4_3495, undefined, t212517, uint32_t(4)); });
if (less(z_88996, shore6_89002, 0)) {
{
double top3_89004 = ({ double t212527 = ({ double t212525 = (({ Value t212520 = ({ const Value t212518[] = {z_88996, Value(58.0), Value(68.0)}; call(G.ease_267, undefined, t212518, uint32_t(3)); }); (num(t212520) * (1.0 - num(({ const Value t212519[] = {z_88996, Value(76.0), Value(92.0)}; call(G.ease_267, undefined, t212519, uint32_t(3)); })))); }) * 3.4); (t212525 * num(({ const Value t212521[] = {({ Value t212524 = ({ const Value t212522[] = {sd_88999, Value(1625.0), Value((num(X_88995) / 95.0))}; call(G.noise_269, undefined, t212522, uint32_t(3)); }); add(t212524, Value((0.4 * num(({ const Value t212523[] = {sd_88999, Value(1626.0), Value((num(X_88995) / 31.0))}; call(G.noise_269, undefined, t212523, uint32_t(3)); }))))); }), Value((-0.18)), Value(0.3)}; call(G.ease_267, undefined, t212521, uint32_t(3)); }))); }); (t212527 * (1.0 - (0.97 * num(({ const Value t212526[] = {w_89000, X_88995}; call(G.low5_3501, undefined, t212526, uint32_t(2)); }))))); });
return ({ Value t212532 = add(({ const Value t212528[] = {Value((num(base11_88997) - 0.5)), ({ const Value t212529[] = {Value(Jmax(2.2, (num(base11_88997) - 3.2))), Value(0.9), ({ const Value t212530[] = {z_88996, Value(66.0), shore6_89002}; call(G.ease_267, undefined, t212530, uint32_t(3)); })}; call(G.mix3_265, undefined, t212529, uint32_t(3)); }), ({ const Value t212531[] = {z_88996, Value(40.0), Value(58.0)}; call(G.ease_267, undefined, t212531, uint32_t(3)); })}; call(G.mix3_265, undefined, t212528, uint32_t(3)); }), Value(top3_89004)); add(t212532, Value((0.2 * num(n3_89003)))); });
}
}
return Value(((less(z_88996, Value(5000.0), 1) && less(({ const Value t212533[] = {sd_88999, add(k_88998, Value(200.0)), Value((num(X_88995) / 3400.0))}; call(G.noise_269, undefined, t212533, uint32_t(3)); }), Value(0.12), 1)) ? (3.0 + (0.0003 * num(z_88996))) : (-8.0)));
}
// posthouses 112587
Value w14765(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89321 = c[0]; Value i_89322 = c[1]; Value T6_89323 = c[2]; 
Value P15_89324 = ({ const Value t213483[] = {K2_89321, T6_89323}; call(G.P04_3484, undefined, t213483, uint32_t(2)); }); Value mat5_89325 = get(T6_89323, NM(559), SITE(134392)); Value pale2_89326 = ({ const Value t213484[] = {listed({Value(246.0), Value(244.0), Value(238.0)})}; call(mat5_89325, undefined, t213484, uint32_t(1)); });
{ Box* e_89327 = box(Value(0.0));
for (bool t213485 = false;; t213485 = true) { if (t213485) { e_89327 = box(e_89327->v); (e_89327->v = Value((num(e_89327->v) + 1.0)));
 } if (!less(e_89327->v, Value(5.0), 0)) break;
{
double a2_89329 = ((-46.0) + (num(e_89327->v) * 19.0)); double w_89330 = (11.0 + (3.0 * num(f14766(1.0, T6_89323, e_89327)))); Value wall6_89331 = ({ const Value t213486[] = {({ Value t213488 = listed({listed({Value(244.0), Value(206.0), Value(170.0)}), listed({Value(168.0), Value(214.0), Value(204.0)}), listed({Value(246.0), Value(232.0), Value(162.0)}), listed({Value(214.0), Value(196.0), Value(226.0)}), listed({Value(186.0), Value(212.0), Value(236.0)}), listed({Value(240.0), Value(178.0), Value(170.0)})}); element(t213488, Jmod(num(({ Value t213487 = get(i_89322, NM(492), SITE(134393)); add(t213487, Value((num(e_89327->v) * 5.0))); })), 6.0)); })}; call(mat5_89325, undefined, t213486, uint32_t(1)); }); Value roof6_89332 = ({ const Value t213489[] = {({ Value t213490 = listed({listed({Value(206.0), Value(212.0), Value(214.0)}), listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(176.0), Value(92.0), Value(78.0)})}); element(t213490, double(i32((num(f14766(2.0, T6_89323, e_89327)) * 2.6)) | i32(0.0))); })}; call(mat5_89325, undefined, t213489, uint32_t(1)); }); bool three3_89333 = less(f14766(3.0, T6_89323, e_89327), Value(0.4), 0); double y02_89334 = 3.0;
(void)({ const Value t213491 = P15_89324; ({ const Value t213492[] = {({ const Value t213493[] = {P15_89324, Value((a2_89329 + 0.3)), Value(((a2_89329 + w_89330) - 0.3)), Value(4.0), Value(0.0), Value(y02_89334)}; call(G.rows__3524, undefined, t213493, uint32_t(6)); }), ({ const Value t213494[] = {listed({Value(196.0), Value(186.0), Value(166.0)})}; call(mat5_89325, undefined, t213494, uint32_t(1)); }), Value(Jmax(1.6, (0.34 * num(get(P15_89324, NM(302), SITE(134394))))))}; invoke(t213491, NM(210), SITE(134395), t213492, uint32_t(3)); }); });
if (less(f14766(4.0, T6_89323, e_89327), Value(0.7), 0)) {
(void)({ const Value t213495[] = {K2_89321, made(SHAPE(520), {({ Value t213496 = listed({TX(186), TX(265), TX(1735)}); element(t213496, double(i32((num(f14766(5.0, T6_89323, e_89327)) * 3.0)) | i32(0.0))); }), add(add(get(i_89322, NM(103), SITE(134396)), Value(a2_89329)), Value((w_89330 / 2.0))), Value(1.0), Value(0.0), Value(5.0), ({ Value t213497 = G.COATS5_3426; element(t213497, double(i32((num(f14766(6.0, T6_89323, e_89327)) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(i_89322, NM(493), SITE(134397)), Value(function(w14767, "", 1, {K2_89321, i_89322}, 2))}; call(G.park_3425, undefined, t213495, uint32_t(4)); });
}
double h4_89335 = (three3_89333 ? 9.0 : 6.0);
(void)({ const Value t213498 = P15_89324; ({ const Value t213499[] = {Value(a2_89329), Value(y02_89334), Value(w_89330), Value(h4_89335), wall6_89331}; invoke(t213498, NM(476), SITE(134398), t213499, uint32_t(5)); }); });
(void)({ const Value t213500 = P15_89324; ({ const Value t213501[] = {listed({listed({Value((a2_89329 - 0.8)), Value(((y02_89334 + h4_89335) - 0.1))}), listed({Value((a2_89329 + (w_89330 * 0.28))), Value(((y02_89334 + h4_89335) + 2.6))}), listed({Value((a2_89329 + (w_89330 * 0.72))), Value(((y02_89334 + h4_89335) + 2.6))}), listed({Value(((a2_89329 + w_89330) + 0.8)), Value(((y02_89334 + h4_89335) - 0.1))})}), roof6_89332}; invoke(t213500, NM(562), SITE(134399), t213501, uint32_t(2)); }); });
if (less(f14766(7.0, T6_89323, e_89327), Value(0.6), 0)) {
{
(void)({ const Value t213502 = P15_89324; ({ const Value t213503[] = {Value((a2_89329 + (w_89330 * 0.34))), Value(((y02_89334 + h4_89335) + 1.8)), Value((w_89330 * 0.32)), Value(2.8), wall6_89331}; invoke(t213502, NM(476), SITE(134400), t213503, uint32_t(5)); }); });
(void)({ const Value t213504 = P15_89324; ({ const Value t213505[] = {Value((a2_89329 + (w_89330 * 0.37))), Value(((y02_89334 + h4_89335) + 2.4)), Value((w_89330 * 0.26)), Value(1.3), ({ const Value t213506[] = {K2_89321, f14766(8.0, T6_89323, e_89327)}; call(G.pane7_3173, undefined, t213506, uint32_t(2)); })}; invoke(t213504, NM(476), SITE(134401), t213505, uint32_t(5)); }); });
(void)({ const Value t213507 = P15_89324; ({ const Value t213508[] = {listed({listed({Value((a2_89329 + (w_89330 * 0.28))), Value(((y02_89334 + h4_89335) + 4.5))}), listed({Value((a2_89329 + (w_89330 * 0.5))), Value(((y02_89334 + h4_89335) + 6.2))}), listed({Value((a2_89329 + (w_89330 * 0.72))), Value(((y02_89334 + h4_89335) + 4.5))})}), roof6_89332}; invoke(t213507, NM(562), SITE(134402), t213508, uint32_t(2)); }); });
}
}
{ double f3_89338 = 0.0;
for (; (f3_89338 < (h4_89335 / 3.0)); (f3_89338 = (f3_89338 + 1.0))) {
{
double y_89339 = (y02_89334 + (f3_89338 * 3.0));
for (Walk t213510(listed({Value(0.1), Value(0.4), Value(0.7)})); t213510.next();) { Value u_89340 = t213510.now();
(void)({ const Value t213511 = P15_89324; ({ const Value t213512[] = {Value((a2_89329 + (w_89330 * num(u_89340)))), Value((y_89339 + 0.4)), Value((w_89330 * 0.18)), Value(1.9), ({ const Value t213513[] = {K2_89321, ({ const Value t213514[] = {get(i_89322, NM(492), SITE(134403)), Value(({ double t213515 = (num(e_89327->v) * 9.0); (t213515 + f3_89338); })), Value(double(i32((num(u_89340) * 9.0)) | i32(0.0)))}; call(G.hash_268, undefined, t213514, uint32_t(3)); })}; call(G.pane7_3173, undefined, t213513, uint32_t(2)); })}; invoke(t213511, NM(476), SITE(134404), t213512, uint32_t(5)); }); });
}
(void)({ const Value t213516 = P15_89324; ({ const Value t213517[] = {Value((a2_89329 - 0.9)), Value((y_89339 - 0.1)), Value((w_89330 + 1.8)), Value(0.24), pale2_89326}; invoke(t213516, NM(476), SITE(134405), t213517, uint32_t(5)); }); });
(void)({ const Value t213518 = P15_89324; ({ const Value t213519[] = {({ Arr* t213520 = array(3); t213520->push(listed({listed({Value((a2_89329 - 0.8)), Value((y_89339 + 1.0))}), listed({Value(((a2_89329 + w_89330) + 0.8)), Value((y_89339 + 1.0))})})); spread(t213520, ({ const Value t213521[] = {P15_89324, Value((a2_89329 - 0.8)), Value(((a2_89329 + w_89330) + 0.8)), Value(4.0), Value(y_89339), Value((y_89339 + 2.7))}; call(G.rows__3524, undefined, t213521, uint32_t(6)); })); spread(t213520, (less(get(P15_89324, NM(302), SITE(134406)), Value(2.4), 1) ? ({ const Value t213522[] = {P15_89324, Value((a2_89329 - 0.8)), Value(((a2_89329 + w_89330) + 0.8)), Value(20.0), Value(y_89339), Value((y_89339 + 1.0))}; call(G.rows__3524, undefined, t213522, uint32_t(6)); }) : Value(array()))); Value{t213520}; }), pale2_89326, Value(1.0)}; invoke(t213518, NM(210), SITE(134407), t213519, uint32_t(3)); }); });
}
} }
(void)({ const Value t213523 = P15_89324; ({ const Value t213524[] = {listed({listed({listed({Value(((a2_89329 + w_89330) + 0.8)), Value(y02_89334)}), listed({Value(((a2_89329 + w_89330) + 4.0)), Value(0.0)})}), listed({listed({Value(((a2_89329 + w_89330) + 0.8)), Value((y02_89334 + 1.0))}), listed({Value(((a2_89329 + w_89330) + 4.0)), Value(1.0)})})}), pale2_89326, Value(1.3)}; invoke(t213523, NM(210), SITE(134408), t213524, uint32_t(3)); }); });
if (less(f14766(9.0, T6_89323, e_89327), Value(0.7), 0)) {
(void)({ double t213527 = (6.0 + (3.0 * num(f14766(10.0, T6_89323, e_89327)))); Value t213528 = ({ Value t213525 = get(i_89322, NM(492), SITE(134409)); add(t213525, e_89327->v); }); f3284(K2_89321, P15_89324, Value(((a2_89329 + w_89330) + 4.6)), Value(t213527), t213528, ({ const Value t213526[] = {G.LEAF2_3480}; call(mat5_89325, undefined, t213526, uint32_t(1)); }), TX(2247)); });
}
}
} }
return undefined;
}
// garrison 113571
Value w14867(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90042 = c[0]; Value q2_90043 = c[1]; Value T6_90044 = c[2]; 
double dir_90045 = (less(({ const Value t215820 = T6_90044; ({ const Value t215821[] = {Value(1.0)}; invoke(t215820, NM(61), SITE(135647), t215821, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t215823 = listOf(({ const Value t215822[] = {K2_90042, T6_90044, Value(0.9), Value(34.0)}; call(G.pace3_3527, undefined, t215822, uint32_t(4)); })); Value u_90046 = element(t215823, 0.0); Value a2_90047 = element(t215823, 1.0);
(void)({ const Value t215824[] = {K2_90042, a2_90047, Value(function(w14868, "", 0, {q2_90043, Value(dir_90045), u_90046, K2_90042, T6_90044}, 2))}; call(G.faded2_3528, undefined, t215824, uint32_t(3)); });
return undefined;
}
// function 113990
Value w14912(const Call& c) { (void)c;     Value x_90251 = c[0]; 
return listed({listed({x_90251, Value(31.6)}), listed({x_90251, Value(32.5)})});
}
// lockAt 115014
Value w14987(const Call& c) { Globals& G = *now_; (void)c;     Value w_90394 = c[0]; Value s2_90395 = c[1]; 
for (Walk t216506(({ const Value t216508 = ({ const Value t216507[] = {w_90394, s2_90395}; call(G.spot2_3588, undefined, t216507, uint32_t(2)); }); truthy(t216508) ? t216508 : Value(array()); })); t216506.next();) { Value q2_90396 = t216506.now();
if ((less(s2_90395, get(q2_90396, NM(60), SITE(136081)), 3) && less(s2_90395, get(q2_90396, NM(129), SITE(136082)), 2))) {
return q2_90396;
}
}
return null;
}
// ink 115421
Value w15029(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t216733 = c[0]; if (t216733.undef()) t216733 = Value(0.34); Value a2_90545 = t216733; 
(void)({ Value t216736 = get(self, NM(186), SITE(136263)); ({ const Value t216735 = ({ const Value t216734[] = {(truthy(get(self, NM(126), SITE(136262))) ? listed({Value(120.0), Value(138.0), Value(152.0)}) : listed({Value(226.0), Value(232.0), Value(232.0)})), a2_90545}; call(G.css3_3622, undefined, t216734, uint32_t(2)); }); set(t216736, NM(289), t216735, SITE(136264)); t216735; }); });
(void)({ Value t216738 = get(self, NM(186), SITE(136266)); ({ const double t216737 = (0.8 * num(get(self, NM(185), SITE(136265)))); set(t216738, NM(290), Value(t216737), SITE(136267)); t216737; }); });
return undefined;
}
// line 116151
Value w15109(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91031 = c[0]; Value w_91032 = c[1]; 
for (Walk t217703(listed({Value((-1.0)), Value(1.0)})); t217703.next();) { Value s2_91033 = t217703.now();
{
(void)({ const Value t217704 = B14_91031; ({ const Value t217705[] = {listed({listed({Value(((num(s2_91033) * num(w_91032)) / 2.0)), Value(0.0)}), listed({Value(((num(s2_91033) * num(w_91032)) / 2.0)), Value(2.1)})}), G.POST2_3664, Value(0.1)}; invoke(t217704, NM(49), SITE(136681), t217705, uint32_t(3)); }); });
(void)({ const Value t217706 = B14_91031; ({ const Value t217707[] = {listed({listed({Value((((num(s2_91033) * num(w_91032)) / 2.0) - 0.4)), Value(2.0)}), listed({Value((((num(s2_91033) * num(w_91032)) / 2.0) + 0.4)), Value(2.0)})}), G.POST2_3664, Value(0.08)}; invoke(t217706, NM(49), SITE(136682), t217707, uint32_t(3)); }); });
}
}
(void)({ const Value t217708 = B14_91031; ({ const Value t217709[] = {listed({listed({Value(((-num(w_91032)) / 2.0)), Value(2.0)}), listed({Value(0.0), Value(1.9)}), listed({Value((num(w_91032) / 2.0)), Value(2.0)})}), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.03)}; invoke(t217708, NM(49), SITE(136683), t217709, uint32_t(3)); }); });
return undefined;
}
// chess 116376
Value w15142(const Call& c) { (void)c;     Value E2_91163 = c[0]; 
(void)({ const Value t218052 = E2_91163; ({ const Value t218053[] = {TX(13600), Value(0.0), Value(0.0), Value(3.0), Value(1.2)}; invoke(t218052, NM(716), SITE(136878), t218053, uint32_t(5)); }); });
if (less(get(E2_91163, NM(1132), SITE(136879)), Value(0.2), 1)) {
{
(void)({ const Value t218054 = E2_91163; ({ const Value t218055[] = {Value(1.0), Value((-0.95)), made(SHAPE(2151), {TX(1320), Value(1.0), TX(13601), Value(0.0), Value(0.0)})}; invoke(t218054, NM(425), SITE(136880), t218055, uint32_t(3)); }); });
(void)({ const Value t218056 = E2_91163; ({ const Value t218057[] = {Value(2.0), Value(0.95), made(SHAPE(2152), {(truthy(double(i32(num(get(E2_91163, NM(495), SITE(136881)))) & i32(1.0))) ? TX(1464) : TX(1320)), Value((-1.0)), Value(0.0), Value(1.0)})}; invoke(t218056, NM(425), SITE(136882), t218057, uint32_t(3)); }); });
if (less(({ const Value t218058 = E2_91163; ({ const Value t218059[] = {Value(3.0)}; invoke(t218058, NM(61), SITE(136883), t218059, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t218060 = E2_91163; ({ const Value t218061[] = {Value(3.0), Value(1.9), made(SHAPE(56), {TX(1396), Value((-1.0))})}; invoke(t218060, NM(425), SITE(136884), t218061, uint32_t(3)); }); });
}
}
}
return undefined;
}
// pumps 118971
Value w15270(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91554 = c[0]; Value w_91555 = c[1]; Value h4_91556 = c[2]; Value sd_91557 = c[3]; 
(void)({ const Value t218834[] = {B14_91554, G.HULL2_3764, G.DADO_3765}; call(G.base5_3763, undefined, t218834, uint32_t(3)); });
(void)({ const Value t218835 = B14_91554; ({ const Value t218836[] = {Value((-5.0)), Value(1.5), Value(10.0), Value(3.4), ({ const Value t218837 = B14_91554; ({ const Value t218838[] = {listed({Value(150.0), Value(196.0), Value(214.0)}), Value(0.9), Value(0.5)}; invoke(t218837, NM(220), SITE(137422), t218838, uint32_t(3)); }); }), Value(0.7)}; invoke(t218835, NM(476), SITE(137423), t218836, uint32_t(6)); }); });
for (Walk t218839(listed({Value((-3.4)), Value(0.0), Value(3.4)})); t218839.next();) { Value x_91558 = t218839.now();
{
(void)({ const Value t218840 = B14_91554; ({ const Value t218841[] = {listed({listed({Value((num(x_91558) - 1.2)), Value(1.5)}), listed({Value((num(x_91558) - 1.2)), Value(2.6)}), listed({Value((num(x_91558) - 1.2)), Value(3.4), x_91558, Value(3.4)}), listed({add(x_91558, Value(1.2)), Value(3.4), add(x_91558, Value(1.2)), Value(2.6)}), listed({add(x_91558, Value(1.2)), Value(1.5)})}), listed({Value(78.0), Value(104.0), Value(124.0)}), Value(0.5)}; invoke(t218840, NM(562), SITE(137424), t218841, uint32_t(3)); }); });
(void)({ const Value t218842 = B14_91554; ({ const Value t218843[] = {x_91558, Value(2.5), Value(0.56), listed({Value(196.0), Value(200.0), Value(200.0)}), Value(0.5)}; invoke(t218842, NM(349), SITE(137425), t218843, uint32_t(5)); }); });
(void)({ const Value t218844 = B14_91554; ({ const Value t218845[] = {x_91558, Value(2.5), Value(0.2), listed({Value(66.0), Value(70.0), Value(76.0)})}; invoke(t218844, NM(349), SITE(137426), t218845, uint32_t(4)); }); });
(void)({ const Value t218846 = B14_91554; ({ const Value t218847[] = {listed({listed({x_91558, Value(3.4)}), listed({x_91558, Value(4.3)}), listed({add(x_91558, Value(1.7)), Value(4.3)})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.24)}; invoke(t218846, NM(49), SITE(137427), t218847, uint32_t(3)); }); });
}
}
for (Walk t218848(listed({Value((-1.7)), Value(1.7)})); t218848.next();) { Value x_91559 = t218848.now();
(void)({ const Value t218849 = B14_91554; ({ const Value t218850[] = {listed({listed({x_91559, Value(1.5)}), listed({x_91559, Value(4.9)})}), listed({Value(110.0), Value(118.0), Value(124.0)}), Value(0.1)}; invoke(t218849, NM(49), SITE(137428), t218850, uint32_t(3)); }); });
}
(void)({ const Value t218851 = B14_91554; ({ const Value t218852[] = {TX(13629), Value(0.0), Value(5.15), Value(0.5), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t218851, NM(39), SITE(137429), t218852, uint32_t(5)); }); });
(void)({ const Value t218853[] = {B14_91554, Value(5.9), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe2_3766, undefined, t218853, uint32_t(4)); });
(void)({ const Value t218854[] = {B14_91554, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3762, undefined, t218854, uint32_t(2)); });
(void)({ sd_91557; undefined; });
return undefined;
}
// mat5 120292
Value f15358(Value q2_92084, Value K2_92077, Value T6_92080) { 
return ({ const Value t220455 = K2_92077; ({ const Value t220456[] = {({ const Value t220457 = T6_92080; ({ const Value t220458[] = {q2_92084}; invoke(t220457, NM(876), SITE(138322), t220458, uint32_t(1)); }); })}; invoke(t220455, NM(555), SITE(138323), t220456, uint32_t(1)); }); });
}
Value w15358(const Call& c) { (void)c; const Value K2_92077 = c.fn->held_()[0]; const Value T6_92080 = c.fn->held_()[1]; return Value(f15358(c[0], K2_92077, T6_92080)); }
// function 122114
Value w15531(const Call& c) { (void)c;     const Value t222308 = listOf(c[0]); Value k_92994 = element(t222308, 0.0); const Value t222309 = listOf(element(t222308, 1.0)); Value a2_92995 = element(t222309, 0.0); Value b_92996 = element(t222309, 1.0); 
return listed({k_92994, Value(function(w15532, "", 3, {a2_92995, b_92996, k_92994}, 2))});
}
// function 124183
Value w15623(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93447 = c.fn->held_()[0]; const Value P15_93448 = c.fn->held_()[1]; const Value seed2_93450 = c.fn->held_()[2];  const Value t223044 = listOf(c[0]); Value a2_93451 = element(t223044, 0.0); Value h4_93452 = element(t223044, 1.0); Value n3_93453 = element(t223044, 2.0); Value e_93454 = c[1]; 
return ({ const Value t223045[] = {K2_93447, P15_93448, a2_93451, h4_93452, n3_93453, ({ const Value t223046[] = {add(seed2_93450, e_93454), Value(6.0)}; call(G.mod2_3958, undefined, t223046, uint32_t(2)); })}; call(G.grow2_3945, undefined, t223045, uint32_t(6)); });
}
// drivingrange 125016
Value w15643(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93624 = c[0]; Value i_93625 = c[1]; Value T6_93626 = c[2]; 
Value P15_93627 = ({ const Value t223516[] = {K2_93624, T6_93626}; call(G.at10_4012, undefined, t223516, uint32_t(2)); }); Value q2_93628 = get(T6_93626, NM(559), SITE(139963)); Value l_93629 = Value(array()); Value net5_93630 = Value(array());
{ double e_93631 = (-5.0);
for (; (e_93631 <= 5.0); (e_93631 = (e_93631 + 1.0))) {
(void)({ const Value t223518 = l_93629; ({ const Value t223519[] = {listed({listed({Value((e_93631 * 13.0)), Value(0.0)}), listed({Value((e_93631 * 13.0)), Value((28.0 - (({ double t223520 = (0.3 * e_93631); (t223520 * e_93631); }) * 0.4)))})})}; invoke(t223518, NM(2), SITE(139964), t223519, uint32_t(1)); }); });
} }
{ double y_93632 = 4.0;
for (; (y_93632 < 28.0); (void)(y_93632 = (y_93632 + 4.0))) {
(void)({ const Value t223522 = net5_93630; ({ const Value t223523[] = {listed({listed({Value((-65.0)), Value(y_93632)}), listed({Value(65.0), Value(y_93632)})})}; invoke(t223522, NM(2), SITE(139965), t223523, uint32_t(1)); }); });
} }
{ double e_93633 = (-20.0);
for (; (e_93633 <= 20.0); (e_93633 = (e_93633 + 1.0))) {
(void)({ const Value t223525 = net5_93630; ({ const Value t223526[] = {listed({listed({Value((e_93633 * 3.25)), Value(0.0)}), listed({Value((e_93633 * 3.25)), Value(27.4)})})}; invoke(t223525, NM(2), SITE(139966), t223526, uint32_t(1)); }); });
} }
(void)({ const Value t223527 = P15_93627; ({ const Value t223528[] = {Value((-65.0)), Value(0.0), Value(130.0), Value(27.4), ({ const Value t223529 = K2_93624; ({ const Value t223530[] = {({ const Value t223531 = K2_93624; ({ const Value t223532[] = {get(i_93625, NM(493), SITE(139967)), ({ const Value t223533 = get(K2_93624, NM(207), SITE(139968)); ({ const Value t223534[] = {listed({Value(93.0), Value(117.0), Value(78.0)})}; invoke(t223533, NM(193), SITE(139969), t223534, uint32_t(1)); }); })}; invoke(t223531, NM(372), SITE(139970), t223532, uint32_t(2)); }); }), Value(0.28)}; invoke(t223529, NM(555), SITE(139971), t223530, uint32_t(2)); }); }), Value(false)}; invoke(t223527, NM(476), SITE(139972), t223528, uint32_t(6)); }); });
(void)({ const Value t223535 = P15_93627; ({ const Value t223536[] = {net5_93630, ({ const Value t223537 = K2_93624; ({ const Value t223538[] = {({ const Value t223539 = K2_93624; ({ const Value t223540[] = {get(i_93625, NM(493), SITE(139973)), ({ const Value t223541 = get(K2_93624, NM(207), SITE(139974)); ({ const Value t223542[] = {listed({Value(82.0), Value(103.0), Value(70.0)})}; invoke(t223541, NM(193), SITE(139975), t223542, uint32_t(1)); }); })}; invoke(t223539, NM(372), SITE(139976), t223540, uint32_t(2)); }); }), Value(0.35)}; invoke(t223537, NM(555), SITE(139977), t223538, uint32_t(2)); }); }), Value(0.6)}; invoke(t223535, NM(210), SITE(139978), t223536, uint32_t(3)); }); });
(void)({ const Value t223543 = P15_93627; ({ const Value t223544[] = {l_93629, ({ const Value t223545[] = {listed({Value(150.0), Value(158.0), Value(150.0)})}; call(q2_93628, undefined, t223545, uint32_t(1)); }), Value(Jmax(1.2, (0.5 * num(get(P15_93627, NM(302), SITE(139979))))))}; invoke(t223543, NM(210), SITE(139980), t223544, uint32_t(3)); }); });
(void)({ const Value t223546 = P15_93627; ({ const Value t223547[] = {Value((-30.0)), Value(0.0), Value(44.0), Value(7.0), ({ const Value t223548[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(q2_93628, undefined, t223548, uint32_t(1)); })}; invoke(t223546, NM(476), SITE(139981), t223547, uint32_t(5)); }); });
(void)({ const Value t223549 = P15_93627; ({ const Value t223550[] = {Value((-30.0)), Value(3.2), Value(44.0), Value(0.4), ({ const Value t223551[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(q2_93628, undefined, t223551, uint32_t(1)); }), Value(false)}; invoke(t223549, NM(476), SITE(139982), t223550, uint32_t(6)); }); });
(void)({ const Value t223552 = P15_93627; ({ const Value t223553[] = {Value((-29.0)), Value(0.3), Value(42.0), Value(2.4), ({ const Value t223554[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_93628, undefined, t223554, uint32_t(1)); }), Value(false)}; invoke(t223552, NM(476), SITE(139983), t223553, uint32_t(6)); }); });
(void)({ const Value t223555 = P15_93627; ({ const Value t223556[] = {Value((-29.0)), Value(3.8), Value(42.0), Value(2.4), ({ const Value t223557[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_93628, undefined, t223557, uint32_t(1)); }), Value(false)}; invoke(t223555, NM(476), SITE(139984), t223556, uint32_t(6)); }); });
(void)({ const Value t223558 = P15_93627; ({ const Value t223559[] = {TX(13693), Value((-8.0)), Value(7.4), Value(2.4), ({ const Value t223560[] = {listed({Value(60.0), Value(90.0), Value(70.0)})}; call(q2_93628, undefined, t223560, uint32_t(1)); })}; invoke(t223558, NM(39), SITE(139985), t223559, uint32_t(5)); }); });
if (((less(({ const Value t223561[] = {K2_93624}; call(G.eve3_3904, undefined, t223561, uint32_t(1)); }), Value(0.1), 1) && less(({ const Value t223562[] = {K2_93624}; call(G.hourOf_3893, undefined, t223562, uint32_t(1)); }), Value(12.0), 1)) && less(({ const Value t223563[] = {K2_93624}; call(G.hourOf_3893, undefined, t223563, uint32_t(1)); }), Value(23.0), 0))) {
for (Walk t223564(listed({Value((-26.0)), Value((-8.0)), Value(10.0)})); t223564.next();) { Value a2_93634 = t223564.now();
(void)({ const Value t223565 = T6_93626; ({ const Value t223566[] = {({ const Value t223567 = P15_93627; ({ const Value t223568[] = {a2_93634}; invoke(t223567, NM(477), SITE(139986), t223568, uint32_t(1)); }); }), ({ const Value t223569 = P15_93627; ({ const Value t223570[] = {Value(9.0)}; invoke(t223569, NM(560), SITE(139987), t223570, uint32_t(1)); }); }), Value(2.2), listed({Value(246.0), Value(252.0), Value(255.0)})}; invoke(t223565, NM(66), SITE(139988), t223566, uint32_t(4)); }); });
}
}
return undefined;
}
// dam 125073
Value w15650(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93669 = c[0]; Value i_93670 = c[1]; Value T6_93671 = c[2]; 
(void)({ const double t223652 = 0.9; set(get(K2_93669, NM(186), SITE(140032)), NM(290), Value(t223652), SITE(140033)); t223652; });
Value P15_93672 = ({ const Value t223653[] = {K2_93669, get(T6_93671, NM(477), SITE(140034)), add(get(T6_93671, NM(8), SITE(140035)), Value(1.0)), Value((num(get(T6_93671, NM(302), SITE(140036))) * 0.42)), get(T6_93671, NM(49), SITE(140037))}; call(G.pen6_3895, undefined, t223653, uint32_t(5)); }); Value q2_93673 = get(T6_93671, NM(559), SITE(140038));
(void)({ const Value t223654 = P15_93672; ({ const Value t223655[] = {listed({listed({Value((-120.0)), Value(70.0)}), listed({Value((-96.0)), Value(0.0)}), listed({Value(96.0), Value(0.0)}), listed({Value(120.0), Value(70.0)})}), ({ const Value t223656[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(q2_93673, undefined, t223656, uint32_t(1)); })}; invoke(t223654, NM(562), SITE(140039), t223655, uint32_t(2)); }); });
(void)({ const Value t223657 = P15_93672; ({ const Value t223658[] = {({ const Value t223659 = global(NM(122), SITE(140040)); ({ const Value t223660[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w15651, "", 2, {}, 2))}; invoke(t223659, NM(123), SITE(140041), t223660, uint32_t(2)); }); }), ({ const Value t223661[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(q2_93673, undefined, t223661, uint32_t(1)); }), Value(0.8)}; invoke(t223657, NM(210), SITE(140042), t223658, uint32_t(3)); }); });
(void)({ const Value t223662 = P15_93672; ({ const Value t223663[] = {Value((-122.0)), Value(69.0), Value(244.0), Value(4.0), ({ const Value t223664[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(q2_93673, undefined, t223664, uint32_t(1)); })}; invoke(t223662, NM(476), SITE(140043), t223663, uint32_t(5)); }); });
for (Walk t223665(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t223665.next();) { Value a2_93676 = t223665.now();
{
(void)({ const Value t223666 = P15_93672; ({ const Value t223667[] = {Value((num(a2_93676) - 6.0)), Value(60.0), Value(12.0), Value(11.0), ({ const Value t223668[] = {listed({Value(110.0), Value(120.0), Value(126.0)})}; call(q2_93673, undefined, t223668, uint32_t(1)); })}; invoke(t223666, NM(476), SITE(140044), t223667, uint32_t(5)); }); });
(void)({ const Value t223669 = P15_93672; ({ const Value t223670[] = {listed({listed({Value((num(a2_93676) - 5.0)), Value(60.0)}), listed({add(a2_93676, Value(5.0)), Value(60.0)}), listed({add(a2_93676, Value(7.0)), Value(0.0)}), listed({Value((num(a2_93676) - 7.0)), Value(0.0)})}), ({ const Value t223671 = K2_93669; ({ const Value t223672[] = {({ const Value t223673 = K2_93669; ({ const Value t223674[] = {get(i_93670, NM(493), SITE(140045)), ({ const Value t223675 = get(K2_93669, NM(207), SITE(140046)); ({ const Value t223676[] = {listed({Value(214.0), Value(224.0), Value(228.0)})}; invoke(t223675, NM(193), SITE(140047), t223676, uint32_t(1)); }); })}; invoke(t223673, NM(372), SITE(140048), t223674, uint32_t(2)); }); }), Value(0.8)}; invoke(t223671, NM(555), SITE(140049), t223672, uint32_t(2)); }); }), Value(false)}; invoke(t223669, NM(562), SITE(140050), t223670, uint32_t(3)); }); });
}
}
{ double e_93677 = 0.0;
for (; (e_93677 < 3.0); (e_93677 = (e_93677 + 1.0))) {
(void)({ const Value t223678 = P15_93672; ({ const Value t223679[] = {Value(((-23.0) + (e_93677 * 20.0))), Value(71.0), Value(6.0), Value(8.0), ({ const Value t223680[] = {listed({Value(206.0), Value(90.0), Value(66.0)})}; call(q2_93673, undefined, t223680, uint32_t(1)); })}; invoke(t223678, NM(476), SITE(140051), t223679, uint32_t(5)); }); });
} }
(void)({ const Value t223681[] = {K2_93669, P15_93672, Value(0.0), Value(0.0), Value(14.0), Value(16.0), Value(0.8), get(i_93670, NM(492), SITE(140052))}; call(G.steam_3953, undefined, t223681, uint32_t(8)); });
if (less(({ const Value t223682[] = {K2_93669}; call(G.eve3_3904, undefined, t223682, uint32_t(1)); }), Value(0.2), 1)) {
{ double e_93678 = 0.0;
for (; (e_93678 < 9.0); (e_93678 = (e_93678 + 1.0))) {
(void)({ const Value t223684 = T6_93671; ({ const Value t223685[] = {({ const Value t223686 = P15_93672; ({ const Value t223687[] = {Value(((-110.0) + (e_93678 * 27.0)))}; invoke(t223686, NM(477), SITE(140053), t223687, uint32_t(1)); }); }), ({ const Value t223688 = P15_93672; ({ const Value t223689[] = {Value(75.0)}; invoke(t223688, NM(560), SITE(140054), t223689, uint32_t(1)); }); }), Value(1.4)}; invoke(t223684, NM(66), SITE(140055), t223685, uint32_t(3)); }); });
} }
}
return undefined;
}
// lovehotel 125098
Value w15654(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93687 = c[0]; Value i_93688 = c[1]; Value T6_93689 = c[2]; 
Value P15_93690 = ({ const Value t223715[] = {K2_93687, T6_93689}; call(G.at10_4012, undefined, t223715, uint32_t(2)); }); Value f3_93691 = ({ const Value t223716[] = {K2_93687}; call(G.near6_3171, undefined, t223716, uint32_t(1)); }); Value s2_93692 = get(i_93688, NM(492), SITE(140066)); Value q2_93693 = ({ Value t223718 = listed({listed({Value(236.0), Value(90.0), Value(150.0)}), listed({Value(110.0), Value(130.0), Value(236.0)}), listed({Value(240.0), Value(170.0), Value(70.0)})}); element(t223718, ({ const Value t223717[] = {s2_93692, Value(3.0)}; call(G.mod2_3958, undefined, t223717, uint32_t(2)); })); }); Value wall6_93694 = ({ const Value t223719[] = {listed({Value(230.0), Value(214.0), Value(212.0)})}; call(f3_93691, undefined, t223719, uint32_t(1)); }); Value top3_93695 = ({ const Value t223720[] = {listed({Value(150.0), Value(88.0), Value(120.0)})}; call(f3_93691, undefined, t223720, uint32_t(1)); });
(void)({ const Value t223721 = P15_93690; ({ const Value t223722[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(13.0), wall6_93694}; invoke(t223721, NM(476), SITE(140067), t223722, uint32_t(5)); }); });
(void)({ const Value t223723[] = {K2_93687, P15_93690, Value((-12.0)), Value(2.0), Value(24.0), Value(10.0), Value(6.0), Value(3.0), s2_93692, made(SHAPE(618), {Value(0.34), Value(0.5)})}; call(G.panes4_3911, undefined, t223723, uint32_t(10)); });
for (Walk t223724(listed({Value((-13.0)), Value(13.0)})); t223724.next();) { Value x_93696 = t223724.now();
{
(void)({ const Value t223725 = P15_93690; ({ const Value t223726[] = {Value((num(x_93696) - 2.4)), Value(0.0), Value(4.8), Value(17.0), wall6_93694}; invoke(t223725, NM(476), SITE(140068), t223726, uint32_t(5)); }); });
(void)({ const Value t223727 = P15_93690; ({ const Value t223728[] = {listed({listed({Value((num(x_93696) - 3.0)), Value(17.0)}), listed({x_93696, Value(24.0)}), listed({add(x_93696, Value(3.0)), Value(17.0)})}), top3_93695}; invoke(t223727, NM(562), SITE(140069), t223728, uint32_t(2)); }); });
}
}
(void)({ const Value t223729 = P15_93690; ({ const Value t223730[] = {Value((-3.0)), Value(13.0), Value(6.0), Value(6.0), wall6_93694}; invoke(t223729, NM(476), SITE(140070), t223730, uint32_t(5)); }); });
(void)({ const Value t223731 = P15_93690; ({ const Value t223732[] = {listed({listed({Value((-3.8)), Value(19.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(3.8), Value(19.0)})}), top3_93695}; invoke(t223731, NM(562), SITE(140071), t223732, uint32_t(2)); }); });
{ double e_93697 = 0.0;
for (; (e_93697 < 8.0); (e_93697 = (e_93697 + 1.0))) {
(void)({ const Value t223734 = P15_93690; ({ const Value t223735[] = {Value(((-12.0) + (e_93697 * 3.2))), Value(13.0), Value(1.5), Value(1.3), wall6_93694, Value(false)}; invoke(t223734, NM(476), SITE(140072), t223735, uint32_t(6)); }); });
} }
(void)({ const Value t223736[] = {K2_93687, P15_93690, Value((-6.0)), Value(9.4), Value(12.0), Value(2.6), TX(13697), q2_93693, Value(object())}; call(G.plate5_3910, undefined, t223736, uint32_t(9)); });
(void)({ const Value t223737[] = {K2_93687, P15_93690, listed({listed({listed({Value((-15.0)), Value(17.0)}), listed({Value((-13.0)), Value(24.4)}), listed({Value((-10.4)), Value(17.0)})}), listed({listed({Value((-3.6)), Value(19.0)}), listed({Value(0.0), Value(26.4)}), listed({Value(3.6), Value(19.0)})}), listed({listed({Value(10.4), Value(17.0)}), listed({Value(13.0), Value(24.4)}), listed({Value(15.6), Value(17.0)})})}), q2_93693, Value(1.4)}; call(G.tube6_3176, undefined, t223737, uint32_t(5)); });
return undefined;
}
// function 125118
Value w15658(const Call& c) { (void)c;   const double dir_93705 = num(c.fn->held_()[0]);  Value __93710 = c[0]; Value e_93711 = c[1]; 
return f15656(Value((num(e_93711) / 12.0)), dir_93705);
}
// function 125760
Value w15712(const Call& c) { Globals& G = *now_; (void)c;   const Value x_94168 = c.fn->held_()[0]; const double w_94167 = num(c.fn->held_()[1]); const Value seed2_94163 = c.fn->held_()[2]; Box* e_94166 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value y_94162 = c.fn->held_()[4]; const double h4_94169 = num(c.fn->held_()[5]);  const Value t225200 = listOf(c[0]); Value p_94170 = element(t225200, 0.0); Value q2_94171 = element(t225200, 1.0); Value j_94172 = c[1]; 
return listed({add(x_94168, Value(({ double t225202 = (num(p_94170) * w_94167); (t225202 * (0.9 + (0.2 * num(({ const Value t225201[] = {seed2_94163, e_94166->v, j_94172}; call(G.hash_268, undefined, t225201, uint32_t(3)); }))))); }))), add(y_94162, Value((num(q2_94171) * h4_94169)))});
}
// dogwalk 126233
Value w15757(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94403 = c[0]; Value q2_94404 = c[1]; Value T6_94405 = c[2]; 
(void)({ const Value t225743[] = {K2_94403, get(q2_94404, NM(103), SITE(141100)), get(q2_94404, NM(493), SITE(141101)), get(q2_94404, NM(495), SITE(141102)), Value(46.0), Value(1.1), Value(object()), Value(function(w15758, "", 3, {K2_94403, q2_94404, T6_94405}, 2))}; call(G.goes_4016, undefined, t225743, uint32_t(8)); });
return undefined;
}
// routesign 126261
Value w15763(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94429 = c[0]; Value q2_94430 = c[1]; Value T6_94431 = c[2]; 
Value P15_94432 = ({ const Value t225817[] = {K2_94429, T6_94431}; call(G.at11_4051, undefined, t225817, uint32_t(2)); }); Value f3_94433 = ({ const Value t225818[] = {K2_94429}; call(G.near6_3171, undefined, t225818, uint32_t(1)); }); const Value t225821 = listOf(({ Value t225820 = G.ROUTES_4065; element(t225820, ({ const Value t225819[] = {get(q2_94430, NM(495), SITE(141156)), Value(8.0)}; call(G.mod2_3958, undefined, t225819, uint32_t(2)); })); })); Value near1_94434 = element(t225821, 0.0); Value far1_94435 = element(t225821, 1.0); Value gap3_94436 = element(t225821, 2.0); Value no_94437 = element(t225821, 3.0); Value n3_94438 = ({ Value t225823; t225823 = ({ const Value t225827 = ({ Value t225826 = get(get(get(K2_94429, NM(500), SITE(141157)), NM(104), SITE(141158)), NM(675), SITE(141159)); element(t225826, get(({ const Value t225824 = get(K2_94429, NM(500), SITE(141160)); ({ const Value t225825[] = {get(q2_94430, NM(103), SITE(141161))}; invoke(t225824, NM(81), SITE(141162), t225825, uint32_t(1)); }); }), NM(650), SITE(141163))); }); if (t225827.none()) goto L225822; get(t225827, NM(366), SITE(141164)); }); L225822: t225823; });
double w_94439 = 3.4; Value col_94440 = (truthy(n3_94438) ? listed({Value(18.0), Value(110.0), Value(72.0)}) : listed({Value(28.0), Value(82.0), Value(160.0)})); Value W9_94441 = ({ const Value t225828[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_94433, undefined, t225828, uint32_t(1)); });
(void)({ const Value t225829 = P15_94432; ({ const Value t225830[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.0)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(4.0)})})}), ({ const Value t225831[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_94433, undefined, t225831, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(get(P15_94432, NM(302), SITE(141165))))))}; invoke(t225829, NM(210), SITE(141166), t225830, uint32_t(3)); }); });
(void)({ const Value t225832[] = {K2_94429, P15_94432, Value(((-w_94439) / 2.0)), Value(2.3), Value(w_94439), Value(1.7), col_94440}; call(G.blue_4062, undefined, t225832, uint32_t(7)); });
{ double e_94442 = 0.0;
for (; (e_94442 < 2.0); (e_94442 = (e_94442 + 1.0))) {
{
const Value t225835 = listOf(({ Value t225834 = G.PLACES4_4064; element(t225834, (truthy(e_94442) ? far1_94435 : near1_94434)); })); Value jp_94443 = element(t225835, 0.0); Value en_94444 = element(t225835, 1.0); double y_94445 = (3.32 - (e_94442 * 0.74)); double km_94446 = ({ double t225837 = (3.0 + double(i32((num(({ const Value t225836[] = {get(q2_94430, NM(495), SITE(141167)), Value(8.0)}; call(G.hash_268, undefined, t225836, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t225837 + (e_94442 * num(gap3_94436))); });
(void)({ const Value t225838 = P15_94432; ({ const Value t225839[] = {jp_94443, Value((-1.5)), Value(y_94445), Value(0.42), W9_94441, TX(13)}; invoke(t225838, NM(39), SITE(141168), t225839, uint32_t(6)); }); });
(void)({ const Value t225840 = P15_94432; ({ const Value t225841[] = {en_94444, Value((-0.42)), Value((y_94445 + 0.04)), Value(0.22), W9_94441, TX(13)}; invoke(t225840, NM(39), SITE(141169), t225841, uint32_t(6)); }); });
(void)({ const Value t225842 = P15_94432; ({ const Value t225843[] = {add(Value(km_94446), TX(2)), Value(1.52), Value(y_94445), Value(0.36), W9_94441, TX(9)}; invoke(t225842, NM(39), SITE(141170), t225843, uint32_t(6)); }); });
}
} }
(void)({ const Value t225844 = P15_94432; ({ const Value t225845[] = {listed({listed({listed({Value((-1.2)), Value(2.02)}), listed({Value(1.2), Value(2.02)})})}), ({ const Value t225846[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_94433, undefined, t225846, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(P15_94432, NM(302), SITE(141171))))))}; invoke(t225844, NM(210), SITE(141172), t225845, uint32_t(3)); }); });
(void)({ const Value t225847 = P15_94432; ({ const Value t225848[] = {listed({listed({Value((-0.36)), Value(2.16)}), listed({Value(0.36), Value(2.16)}), listed({Value(0.3), Value(1.8)}), listed({Value(0.0), Value(1.5)}), listed({Value((-0.3)), Value(1.8)})}), ({ const Value t225849[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_94433, undefined, t225849, uint32_t(1)); })}; invoke(t225847, NM(562), SITE(141173), t225848, uint32_t(2)); }); });
(void)({ const Value t225850 = P15_94432; ({ const Value t225851[] = {Value(toStr(no_94437)), Value(0.0), Value(1.78), Value(0.27), W9_94441}; invoke(t225850, NM(39), SITE(141174), t225851, uint32_t(5)); }); });
return undefined;
}
// kimonos 126531
Value w15788(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94635 = c[0]; Value q2_94636 = c[1]; Value T6_94637 = c[2]; 
double n3_94638 = (1.0 + double(i32((num(({ const Value t226429 = T6_94637; ({ const Value t226430[] = {Value(3.0)}; invoke(t226429, NM(61), SITE(141513), t226430, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value summer3_94639 = ({ const Value t226431 = G.WHEN_3897; ({ const Value t226432[] = {({ const Value t226433[] = {K2_94635}; call(G.dayOf2_3892, undefined, t226433, uint32_t(1)); })}; invoke(t226431, NM(1780), SITE(141514), t226432, uint32_t(1)); }); }); bool still13_94640 = less(({ const Value t226434 = T6_94637; ({ const Value t226435[] = {Value(4.0)}; invoke(t226434, NM(61), SITE(141515), t226435, uint32_t(1)); }); }), Value(0.3), 0); bool par_94641 = ((less(get(get(K2_94635, NM(207), SITE(141516)), NM(576), SITE(141517)), Value(0.7), 1) && less(get(get(K2_94635, NM(501), SITE(141518)), NM(533), SITE(141519)), Value(0.5), 0)) && less(({ const Value t226436 = T6_94637; ({ const Value t226437[] = {Value(5.0)}; invoke(t226436, NM(61), SITE(141520), t226437, uint32_t(1)); }); }), Value(0.45), 0));
Value one11_94642 = Value(function(w15789, "one11", 4, {K2_94635, q2_94636, summer3_94639, Value(par_94641), T6_94637}, 2));
if (still13_94640) {
{ double j_94650 = 0.0;
for (; (j_94650 < n3_94638); (j_94650 = (j_94650 + 1.0))) {
(void)({ Value t226440 = ({ Value t226439 = get(q2_94636, NM(103), SITE(141521)); add(t226439, Value((j_94650 * 0.9))); }); double t226441 = j_94650; f15789(t226440, Value(t226441), Value((truthy(double(i32(j_94650) & i32(1.0))) ? (-1.0) : 1.0)), undefined, K2_94635, q2_94636, summer3_94639, par_94641, T6_94637); });
} }
} else {
(void)({ const Value t226442[] = {K2_94635, q2_94636, T6_94637, Value(n3_94638), Value(44.0), Value(0.75), one11_94642}; call(G.walkers3_4055, undefined, t226442, uint32_t(7)); });
}
return undefined;
}
// function 129010
Value w16018(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value Z7_95743 = c.fn->held_()[0];  Value K2_95745 = c[0]; 
(void)({ const Value t228952 = get(K2_95745, NM(104), SITE(143076)); set(self, NM(104), t228952, SITE(143077)); t228952; });
{ double i_95746 = 6.0;
for (; (i_95746 < 12.0); (i_95746 = (i_95746 + 1.0))) {
(void)({ Value t228957 = get(self, NM(3388), SITE(143079)); double t228958 = i_95746; ({ const Value t228956 = ({ const Value t228954 = K2_95745; ({ const Value t228955[] = {Value(i_95746), element(Z7_95743, i_95746)}; invoke(t228954, NM(552), SITE(143078), t228955, uint32_t(2)); }); }); put(t228957, Value(t228958), t228956); t228956; }); });
} }
return Value(1.0);
}
// function 130843
Value w16104(const Call& c) { (void)c;   const double o0_96157 = num(c.fn->held_()[0]); const double o1_96158 = num(c.fn->held_()[1]); const Value T6_96144 = c.fn->held_()[2];  Value s2_96165 = c[0]; 
return ({ const Value t229492 = listed({Value(o0_96157), Value(o1_96158)}); ({ const Value t229493[] = {Value(function(w16105, "", 1, {T6_96144, s2_96165}, 2))}; invoke(t229492, NM(16), SITE(143364), t229493, uint32_t(1)); }); });
}
// P15 132984
Value f16265(Value i_97118, Value y_97119, Value X_97109, Value r4_97113, Value d_97110) { 
return listed({add(X_97109, Value((std::cos((((num(i_97118) * M_PI) / 4.0) + 0.39)) * num(r4_97113)))), y_97119, add(d_97110, Value((std::sin((((num(i_97118) * M_PI) / 4.0) + 0.39)) * num(r4_97113))))});
}
// crop 133120
Value w16275(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97227 = c[0]; Value d_97228 = c[1]; Value w_97229 = c[2]; Value deep4_97230 = c[3]; Value high4_97231 = c[4]; Value c2_97232 = c[5]; 
(void)({ const Value t231136 = self; ({ const Value t231137[] = {add(X_97227, Value((num(w_97229) / 2.0))), add(d_97228, Value((num(deep4_97230) / 2.0)))}; invoke(t231136, NM(81), SITE(144304), t231137, uint32_t(2)); }); });
(void)({ const Value t231138 = self; ({ const Value t231139[] = {X_97227, add(X_97227, w_97229), d_97228, add(d_97228, deep4_97230), Value((-0.6)), high4_97231, ({ const Value t231140[] = {c2_97232, Value(0.9)}; call(G.dim10_4378, undefined, t231140, uint32_t(2)); })}; invoke(t231138, NM(476), SITE(144305), t231139, uint32_t(7)); }); });
(void)({ const Value t231141 = self; ({ const Value t231142[] = {X_97227, add(X_97227, w_97229), d_97228, add(d_97228, deep4_97230), add(high4_97231, Value(0.01)), add(high4_97231, Value(0.01)), c2_97232}; invoke(t231141, NM(700), SITE(144306), t231142, uint32_t(7)); }); });
if (less(high4_97231, Value(1.5), 1)) {
{ double i_97233 = 0.0;
for (; ({ double t231144 = i_97233; (t231144 < (num(w_97229) / 1.3)); }); (i_97233 = (i_97233 + 1.0))) {
(void)({ const Value t231145 = self; ({ const Value t231146[] = {listed({listed({add(X_97227, Value((i_97233 * 1.3))), Value((num(high4_97231) - 0.3)), Value((num(d_97228) - 0.05))}), listed({add(add(X_97227, Value((i_97233 * 1.3))), Value(0.5)), Value((num(high4_97231) - 0.3)), Value((num(d_97228) - 0.05))}), listed({add(add(X_97227, Value((i_97233 * 1.3))), Value(0.7)), add(high4_97231, Value(0.5)), Value((num(d_97228) - 0.05))}), listed({add(add(X_97227, Value((i_97233 * 1.3))), Value(0.2)), add(high4_97231, Value(0.3)), Value((num(d_97228) - 0.05))})}), ({ const Value t231147[] = {c2_97232, Value((truthy(double(i32(i_97233) & i32(1.0))) ? 1.12 : 0.98))}; call(G.dim10_4378, undefined, t231147, uint32_t(2)); })}; invoke(t231145, NM(169), SITE(144307), t231146, uint32_t(2)); }); });
} }
}
return undefined;
}
// build 134247
Value w16371(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97821 = c[0]; Value X_97822 = c[1]; Value near15_97823 = c[2]; Value s2_97824 = c[3]; 
Value wallc_97825 = listed({Value(126.0), Value(129.0), Value(127.0)}); Value n3_97826 = get(K2_97821, NM(126), SITE(145122)); Value ZONES_97827 = listed({listed({Value(176.0), Value(142.0), Value(52.0)}), listed({Value(62.0), Value(108.0), Value(128.0)}), listed({Value(150.0), Value(66.0), Value(54.0)}), listed({Value(88.0), Value(118.0), Value(84.0)})}); Value end2_97829 = add(get(K2_97821, NM(586), SITE(145123)), Value(206.0));
(void)({ const Value t232857 = K2_97821; ({ const Value t232858[] = {Value(8.0), Value(function(w16373, "", 2, {end2_97829, K2_97821, wallc_97825, ZONES_97827}, 2))}; invoke(t232857, NM(1170), SITE(145124), t232858, uint32_t(2)); }); });
(void)({ const Value t232859 = K2_97821; ({ const Value t232860[] = {add(X_97822, Value(13.0)), Value(8.0)}; invoke(t232859, NM(81), SITE(145125), t232860, uint32_t(2)); }); });
(void)({ const Value t232861 = K2_97821; ({ const Value t232862[] = {Value(8.0), Value(function(w16374, "", 3, {end2_97829, K2_97821, wallc_97825}, 2))}; invoke(t232861, NM(1170), SITE(145126), t232862, uint32_t(2)); }); });
(void)({ const Value t232863 = K2_97821; ({ const Value t232864[] = {add(X_97822, Value(13.0)), Value(0.0)}; invoke(t232863, NM(81), SITE(145127), t232864, uint32_t(2)); }); });
{ double x_97847 = (num(X_97822) - 4.0);
for (; ({ double t232866 = x_97847; (t232866 < Jmin(num(add(X_97822, Value(30.0))), num(end2_97829))); }); (void)(x_97847 = (x_97847 + 8.5))) {
{
double e_97848 = ({ double t232867 = (x_97847 + 8.5); Jmin(t232867, num(add(X_97822, Value(30.0)))); });
(void)({ const Value t232868 = K2_97821; ({ const Value t232869[] = {Value(x_97847), Value(e_97848), Value(0.0), get(get(K2_97821, NM(1902), SITE(145128)), NM(565), SITE(145129)), Value(17.0), ({ const Value t232870[] = {wallc_97825, Value(0.92)}; call(G.dim10_4378, undefined, t232870, uint32_t(2)); })}; invoke(t232868, NM(621), SITE(145130), t232869, uint32_t(6)); }); });
(void)({ const Value t232871 = K2_97821; ({ const Value t232872[] = {Value(x_97847), Value(e_97848), Value(1.0), Value(1.5), Value(16.97), f16372(Value(x_97847), ZONES_97827)}; invoke(t232871, NM(621), SITE(145131), t232872, uint32_t(6)); }); });
}
} }
(void)({ const Value t232873 = K2_97821; ({ const Value t232874[] = {Value((num(X_97822) - 4.0)), add(X_97822, Value(30.0)), Value(2.7), Value(2.86), Value(16.8), listed({Value(120.0), Value(124.0), Value(126.0)})}; invoke(t232873, NM(621), SITE(145132), t232874, uint32_t(6)); }); });
(void)({ const Value t232875 = K2_97821; ({ const Value t232876[] = {Value((num(X_97822) - 4.0)), add(X_97822, Value(30.0)), Value(2.35), Value(2.45), Value(16.85), listed({Value(148.0), Value(66.0), Value(54.0)})}; invoke(t232875, NM(621), SITE(145133), t232876, uint32_t(6)); }); });
if (((Jmod(num(n3_97826), 2.0) == 0.0) && less(X_97822, end2_97829, 0))) {
(void)({ const Value t232877 = K2_97821; ({ const Value t232878[] = {TX(13868), add(X_97822, Value(6.0)), Value(1.75), Value(16.95), Value(1.5), f16372(X_97822, ZONES_97827), made(SHAPE(2267), {Value(0.2)})}; invoke(t232877, NM(1900), SITE(145134), t232878, uint32_t(7)); }); });
}
if (truthy(({ const double t232879 = Jmod(num(n3_97826), 2.0); !truthy(t232879) ? Value(t232879) : Value(less(X_97822, end2_97829, 0)); }))) {
{
(void)({ const Value t232880 = K2_97821; ({ const Value t232881[] = {add(X_97822, Value(6.0)), Value(16.0)}; invoke(t232880, NM(81), SITE(145135), t232881, uint32_t(2)); }); });
(void)({ const Value t232882 = K2_97821; ({ const Value t232883[] = {add(X_97822, Value(5.0)), add(X_97822, Value(6.1)), Value(16.8), Value(17.0), Value(0.0), Value(2.15), listed({Value(150.0), Value(156.0), Value(150.0)})}; invoke(t232882, NM(476), SITE(145136), t232883, uint32_t(7)); }); });
(void)({ const Value t232884 = K2_97821; ({ const Value t232885[] = {add(X_97822, Value(5.1)), add(X_97822, Value(6.0)), Value(16.6), Value(16.8), Value(2.3), Value(2.62), listed({Value(46.0), Value(128.0), Value(84.0)})}; invoke(t232884, NM(476), SITE(145137), t232885, uint32_t(7)); }); });
(void)({ const Value t232886 = K2_97821; ({ const Value t232887[] = {add(X_97822, Value(5.1)), add(X_97822, Value(6.0)), Value(2.3), Value(2.62), Value(16.58), listed({Value(70.0), Value(178.0), Value(112.0)}), Value(2.0)}; invoke(t232886, NM(621), SITE(145138), t232887, uint32_t(7)); }); });
(void)({ const Value t232888 = K2_97821; ({ const Value t232889[] = {TX(13869), add(X_97822, Value(5.55)), Value(2.37), Value(16.56), Value(0.17), get(G.C2_4379, NM(613), SITE(145139)), made(SHAPE(229), {Value(2.0)})}; invoke(t232888, NM(1900), SITE(145140), t232889, uint32_t(7)); }); });
(void)({ const Value t232890 = get(K2_97821, NM(197), SITE(145141)); ({ const Value t232891[] = {made(SHAPE(717), {add(X_97822, Value(5.5)), Value(16.4), Value(2.45), Value(1.3), listed({Value(0.4), Value(1.0), Value(0.62)}), Value(0.3), Value(1.0)})}; invoke(t232890, NM(2), SITE(145142), t232891, uint32_t(1)); }); });
}
}
double who3_97830 = (less(near15_97823, Value(0.3), 1) ? 0.3 : 0.42);
for (Walk t232892(listed({listed({Value(1.4), Value(0.0)}), listed({Value(7.4), Value(1.0)})})); t232892.next();) { const Value t232893 = listOf(t232892.now()); Value d_97849 = element(t232893, 0.0); Value k_97850 = element(t232893, 1.0);
{ double x_97851 = (num(X_97822) - 3.0);
for (; ({ double t232895 = x_97851; less(Value(t232895), add(X_97822, Value(29.0)), 0); }); (void)(x_97851 = (x_97851 + 2.7))) {
{
if (((std::fabs(Jmod((Jmod((x_97851 + 1.35), 8.0) + 8.0), 8.0)) < 0.001) || ({ double t232896 = x_97851; (t232896 > (num(end2_97829) - 4.0)); }))) {
continue;
}
Value h4_97852 = ({ const Value t232897 = K2_97821; invoke(t232897, NM(61), SITE(145143), nullptr, uint32_t(0)); }); Value h22_97853 = ({ const Value t232898 = K2_97821; invoke(t232898, NM(61), SITE(145144), nullptr, uint32_t(0)); });
if (((less(d_97849, Value(2.0), 0) && (x_97851 > (-46.0))) && (x_97851 < 74.0))) {
continue;
}
if (less(h4_97852, Value((who3_97830 * (truthy(k_97850) ? 1.25 : 0.7))), 0)) {
(void)({ const Value t232899 = K2_97821; ({ const Value t232900[] = {Value(x_97851), d_97849, ({ const Value t232901[] = {({ Value t232902 = G.CARS3_4382; element(t232902, double(i32((num(h22_97853) * num(lengthOf(G.CARS3_4382, SITE(145145))))) | i32(0.0))); }), Value(0.9)}; call(G.dim10_4378, undefined, t232901, uint32_t(2)); }), Value(Jmod((num(h22_97853) * 7.0), 1.0))}; invoke(t232899, NM(166), SITE(145146), t232900, uint32_t(4)); }); });
}
}
} }
}
(void)({ const Value t232903 = K2_97821; ({ const Value t232904[] = {add(X_97822, Value(13.0)), Value(1.0)}; invoke(t232903, NM(81), SITE(145147), t232904, uint32_t(2)); }); });
if ((less(X_97822, Value((-45.0)), 1) && less(X_97822, Value(90.0), 0))) {
{
for (Walk t232905(((((num(X_97822) - 3.0) < 24.5) && less(add(X_97822, Value(29.0)), Value(15.5), 1)) ? listed({listed({Value((num(X_97822) - 3.0)), Value(15.5)}), listed({Value(Jmax((num(X_97822) - 3.0), 24.5)), add(X_97822, Value(29.0))})}) : listed({listed({Value((num(X_97822) - 3.0)), Value(Jmin(num(add(X_97822, Value(29.0))), 90.0))})}))); t232905.next();) { const Value t232906 = listOf(t232905.now()); Value a2_97854 = element(t232906, 0.0); Value b_97855 = element(t232906, 1.0);
if (less(b_97855, add(a2_97854, Value(1.0)), 1)) {
{
(void)({ const double t232907 = (0.46 * num(near15_97823)); set(K2_97821, NM(280), Value(t232907), SITE(145148)); t232907; });
(void)({ const Value t232908 = K2_97821; ({ const Value t232909[] = {a2_97854, b_97855, Value(1.5), Value(0.8)}; invoke(t232908, NM(1837), SITE(145149), t232909, uint32_t(4)); }); });
(void)({ const double t232910 = (0.2 * num(near15_97823)); set(K2_97821, NM(280), Value(t232910), SITE(145150)); t232910; });
(void)({ const Value t232911 = K2_97821; ({ const Value t232912[] = {a2_97854, b_97855, Value(2.3), Value(1.1), Value(0.3)}; invoke(t232911, NM(1837), SITE(145151), t232912, uint32_t(5)); }); });
}
}
}
(void)({ const double t232913 = 1.0; set(K2_97821, NM(280), Value(t232913), SITE(145152)); t232913; });
}
}
if ((less(s2_97824, Value(0.0), 0) && equal(n3_97826, Value(0.0)))) {
{
(void)({ const Value t232914 = K2_97821; ({ const Value t232915[] = {add(X_97822, Value(2.0)), Value(1.2)}; invoke(t232914, NM(81), SITE(145153), t232915, uint32_t(2)); }); });
(void)({ const Value t232916 = K2_97821; ({ const Value t232917[] = {add(X_97822, Value(1.6)), add(X_97822, Value(2.5)), Value(1.15), Value(1.6), Value(0.0), Value(0.8), listed({Value(52.0), Value(48.0), Value(44.0)})}; invoke(t232916, NM(476), SITE(145154), t232917, uint32_t(7)); }); });
(void)({ const Value t232918 = K2_97821; ({ const Value t232919[] = {add(X_97822, Value(1.7)), add(X_97822, Value(2.4)), Value(0.08), Value(0.56), Value(1.13), listed({Value(92.0), Value(86.0), Value(76.0)})}; invoke(t232918, NM(621), SITE(145155), t232919, uint32_t(6)); }); });
(void)({ const Value t232920 = K2_97821; ({ const Value t232921[] = {add(X_97822, Value(1.7)), add(X_97822, Value(2.4)), Value(0.62), Value(0.74), Value(1.13), listed({Value(150.0), Value(142.0), Value(122.0)})}; invoke(t232920, NM(621), SITE(145156), t232921, uint32_t(6)); }); });
(void)({ const Value t232922 = K2_97821; ({ const Value t232923[] = {add(X_97822, Value(2.3)), add(X_97822, Value(2.36)), Value(0.66), Value(0.7), Value(1.12), listed({Value(220.0), Value(90.0), Value(60.0)}), Value(2.0)}; invoke(t232922, NM(621), SITE(145157), t232923, uint32_t(7)); }); });
(void)({ const Value t232924 = K2_97821; ({ const Value t232925[] = {add(X_97822, Value(1.75)), add(X_97822, Value(1.9)), Value(1.25), Value(1.4), Value(0.8), Value(1.08), listed({Value(70.0), Value(98.0), Value(104.0)})}; invoke(t232924, NM(476), SITE(145158), t232925, uint32_t(7)); }); });
(void)({ const Value t232926 = K2_97821; ({ const Value t232927[] = {add(X_97822, Value(1.77)), add(X_97822, Value(1.88)), Value(1.08), Value(1.14), Value(1.27), get(G.C2_4379, NM(1847), SITE(145159))}; invoke(t232926, NM(621), SITE(145160), t232927, uint32_t(6)); }); });
(void)({ const Value t232928 = K2_97821; ({ const Value t232929[] = {add(X_97822, Value(12.0)), Value(2.4), listed({Value(150.0), Value(60.0), Value(48.0)}), Value(0.2)}; invoke(t232928, NM(166), SITE(145161), t232929, uint32_t(4)); }); });
(void)({ const Value t232930 = K2_97821; ({ const Value t232931[] = {add(X_97822, Value(9.2)), Value(2.4), listed({Value(58.0), Value(70.0), Value(84.0)}), Value(0.7)}; invoke(t232930, NM(166), SITE(145162), t232931, uint32_t(4)); }); });
}
}
if ((less(s2_97824, Value(0.0), 0) && equal(n3_97826, Value(1.0)))) {
{
(void)({ const Value t232932 = K2_97821; ({ const Value t232933[] = {add(X_97822, Value(9.0)), Value(3.0)}; invoke(t232932, NM(81), SITE(145163), t232933, uint32_t(2)); }); });
(void)({ const Value t232934 = K2_97821; ({ const Value t232935[] = {add(X_97822, Value(7.0)), add(X_97822, Value(10.6)), Value(3.0), Value(5.4), Value(0.0), Value(1.05), listed({Value(150.0), Value(150.0), Value(140.0)})}; invoke(t232934, NM(476), SITE(145164), t232935, uint32_t(7)); }); });
(void)({ const Value t232936 = K2_97821; ({ const Value t232937[] = {add(X_97822, Value(7.0)), add(X_97822, Value(10.6)), Value(1.05), Value(2.2), Value(3.0), listed({Value(92.0), Value(106.0), Value(104.0)})}; invoke(t232936, NM(621), SITE(145165), t232937, uint32_t(6)); }); });
(void)({ const Value t232938 = K2_97821; ({ const Value t232939[] = {add(X_97822, Value(7.1)), add(X_97822, Value(10.5)), Value(1.12), Value(2.12), Value(5.3), listed({Value(170.0), Value(160.0), Value(126.0)}), Value(2.0)}; invoke(t232938, NM(621), SITE(145166), t232939, uint32_t(7)); }); });
for (Walk t232940(listed({Value(7.0), Value(8.8), Value(10.54)})); t232940.next();) { Value q2_97856 = t232940.now();
(void)({ const Value t232941 = K2_97821; ({ const Value t232942[] = {add(X_97822, q2_97856), Value(2.98), Value(1.05), Value(2.3), Value(0.08), listed({Value(150.0), Value(150.0), Value(140.0)})}; invoke(t232941, NM(725), SITE(145167), t232942, uint32_t(6)); }); });
}
(void)({ const Value t232943 = K2_97821; ({ const Value t232944[] = {add(X_97822, Value(6.8)), add(X_97822, Value(10.8)), Value(2.8), Value(5.6), Value(2.25), Value(2.45), listed({Value(120.0), Value(122.0), Value(118.0)})}; invoke(t232943, NM(476), SITE(145168), t232944, uint32_t(7)); }); });
(void)({ const Value t232945 = K2_97821; ({ const Value t232946[] = {add(X_97822, Value(8.4)), Value(4.2), Value(0.62), Value(1.0)}; invoke(t232945, NM(1778), SITE(145169), t232946, uint32_t(4)); }); });
(void)({ const Value t232947 = K2_97821; ({ const Value t232948[] = {TX(4158), add(X_97822, Value(8.8)), Value(0.5), Value(2.98), Value(0.26), get(G.C2_4379, NM(65), SITE(145170))}; invoke(t232947, NM(1900), SITE(145171), t232948, uint32_t(6)); }); });
(void)({ const Value t232949 = get(K2_97821, NM(197), SITE(145172)); ({ const Value t232950[] = {made(SHAPE(717), {add(X_97822, Value(8.8)), Value(3.6), Value(1.9), Value(2.2), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.3), Value(1.0)})}; invoke(t232949, NM(2), SITE(145173), t232950, uint32_t(1)); }); });
}
}
if ((less(s2_97824, Value(0.0), 1) && equal(n3_97826, Value(1.0)))) {
{
(void)({ const Value t232951 = K2_97821; ({ const Value t232952[] = {add(X_97822, Value(9.0)), Value(14.0)}; invoke(t232951, NM(81), SITE(145174), t232952, uint32_t(2)); }); });
(void)({ const Value t232953 = K2_97821; ({ const Value t232954[] = {add(X_97822, Value(5.0)), add(X_97822, Value(13.0)), Value(14.0), Value(17.0), Value(0.0), get(get(K2_97821, NM(1902), SITE(145175)), NM(565), SITE(145176)), ({ const Value t232955[] = {wallc_97825, Value(1.04)}; call(G.dim10_4378, undefined, t232955, uint32_t(2)); })}; invoke(t232953, NM(476), SITE(145177), t232954, uint32_t(7)); }); });
(void)({ const Value t232956 = K2_97821; ({ const Value t232957[] = {add(X_97822, Value(7.6)), add(X_97822, Value(10.4)), Value(0.0), Value(2.5), Value(13.97), listed({Value(96.0), Value(100.0), Value(100.0)})}; invoke(t232956, NM(621), SITE(145178), t232957, uint32_t(6)); }); });
(void)({ const Value t232958 = K2_97821; ({ const Value t232959[] = {add(X_97822, Value(8.0)), add(X_97822, Value(10.0)), Value(0.0), Value(2.25), Value(13.95), listed({Value(206.0), Value(204.0), Value(186.0)}), Value(2.0)}; invoke(t232958, NM(621), SITE(145179), t232959, uint32_t(7)); }); });
(void)({ const Value t232960 = K2_97821; ({ const Value t232961[] = {add(X_97822, Value(7.7)), add(X_97822, Value(8.1)), Value(0.0), Value(2.3), Value(13.93), get(G.C2_4379, NM(1847), SITE(145180))}; invoke(t232960, NM(621), SITE(145181), t232961, uint32_t(6)); }); });
(void)({ const Value t232962 = K2_97821; ({ const Value t232963[] = {add(X_97822, Value(9.9)), add(X_97822, Value(10.3)), Value(0.0), Value(2.3), Value(13.93), get(G.C2_4379, NM(1847), SITE(145182))}; invoke(t232962, NM(621), SITE(145183), t232963, uint32_t(6)); }); });
(void)({ const Value t232964 = K2_97821; ({ const Value t232965[] = {add(X_97822, Value(8.7)), add(X_97822, Value(9.3)), Value(2.62), Value(2.84), Value(13.95), listed({Value(212.0), Value(92.0), Value(60.0)}), Value(2.0)}; invoke(t232964, NM(621), SITE(145184), t232965, uint32_t(7)); }); });
(void)({ const Value t232966 = K2_97821; ({ const Value t232967[] = {TX(13868), add(X_97822, Value(9.0)), Value(2.65), Value(13.93), Value(0.15), listed({Value(255.0), Value(240.0), Value(210.0)}), made(SHAPE(229), {Value(2.0)})}; invoke(t232966, NM(1900), SITE(145185), t232967, uint32_t(7)); }); });
(void)({ const Value t232968 = get(K2_97821, NM(197), SITE(145186)); ({ const Value t232969[] = {made(SHAPE(717), {add(X_97822, Value(9.0)), Value(13.5), Value(1.4), Value(2.6), listed({Value(1.0), Value(0.96), Value(0.84)}), Value(0.34), Value(1.0)})}; invoke(t232968, NM(2), SITE(145187), t232969, uint32_t(1)); }); });
}
}
if ((less(s2_97824, Value(0.0), 0) && equal(n3_97826, Value(2.0)))) {
(void)({ const Value t232970 = K2_97821; ({ const Value t232971[] = {add(X_97822, Value(3.4)), Value(8.8)}; invoke(t232970, NM(3414), SITE(145188), t232971, uint32_t(2)); }); });
}
if (((less(s2_97824, Value(0.0), 1) && (Jmod(num(n3_97826), 3.0) == 2.0)) && less(X_97822, Value((num(end2_97829) - 40.0)), 0))) {
{
(void)({ const Value t232972 = K2_97821; ({ const Value t232973[] = {add(X_97822, Value(12.0)), Value(13.0)}; invoke(t232972, NM(81), SITE(145189), t232973, uint32_t(2)); }); });
(void)({ const Value t232974 = K2_97821; ({ const Value t232975[] = {add(X_97822, Value(2.0)), add(X_97822, Value(22.0)), Value(13.0), Value(16.9), Value(0.0), Value(0.0), ({ const Value t232976[] = {wallc_97825, Value(0.8)}; call(G.dim10_4378, undefined, t232976, uint32_t(2)); })}; invoke(t232974, NM(700), SITE(145190), t232975, uint32_t(7)); }); });
(void)({ const Value t232977 = K2_97821; ({ const Value t232978[] = {listed({listed({add(X_97822, Value(2.0)), Value(0.0), Value(13.2)}), listed({add(X_97822, Value(24.0)), Value(0.0), Value(13.2)}), listed({add(X_97822, Value(24.0)), Value(3.2), Value(13.2)}), listed({add(X_97822, Value(2.0)), Value(0.05), Value(13.2)})}), ({ const Value t232979[] = {wallc_97825, Value(0.84)}; call(G.dim10_4378, undefined, t232979, uint32_t(2)); })}; invoke(t232977, NM(169), SITE(145191), t232978, uint32_t(2)); }); });
{ double i_97857 = 0.0;
for (; (i_97857 < 6.0); (i_97857 = (i_97857 + 1.0))) {
(void)({ const Value t232981 = K2_97821; ({ const Value t232982[] = {listed({listed({({ Value t232983 = add(X_97822, Value(3.0)); add(t232983, Value((i_97857 * 3.4))); }), Value(0.02), Value(13.18)}), listed({({ Value t232984 = add(X_97822, Value(4.7)); add(t232984, Value((i_97857 * 3.4))); }), Value(0.02), Value(13.18)}), listed({({ Value t232985 = add(X_97822, Value(4.7)); add(t232985, Value((i_97857 * 3.4))); }), Value(0.3), Value(13.18)}), listed({({ Value t232986 = add(X_97822, Value(3.0)); add(t232986, Value((i_97857 * 3.4))); }), Value(0.3), Value(13.18)})}), (truthy(double(i32(i_97857) & i32(1.0))) ? listed({Value(48.0), Value(50.0), Value(50.0)}) : listed({Value(180.0), Value(150.0), Value(56.0)}))}; invoke(t232981, NM(169), SITE(145192), t232982, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// own6 135533
Value w16413(const Call& c) { (void)c;     Value l_98008 = restArgs(c, 0); 
return ({ const Value t233279 = l_98008; ({ const Value t233280[] = {Value(function(w16414, "", 1, {}, 2))}; invoke(t233279, NM(16), SITE(145392), t233280, uint32_t(1)); }); });
}
// linesOf 135848
Value w16460(const Call& c) { Globals& G = *now_; (void)c;     Value w_98234 = c[0]; Value q2_98235 = c[1]; Value side8_98236 = c[2]; 
Value m3_98237 = ({ const Value t233747 = G.LINES3_4489; ({ const Value t233748[] = {w_98234}; invoke(t233747, NM(75), SITE(145723), t233748, uint32_t(1)); }); });
if (!truthy(m3_98237)) {
(void)({ const Value t233749 = G.LINES3_4489; ({ const Value t233750[] = {w_98234, (m3_98237 = construct(global(NM(679), SITE(145724)), nullptr, uint32_t(0)))}; invoke(t233749, NM(76), SITE(145725), t233750, uint32_t(2)); }); });
}
Value id_98238 = add(({ Value t233753 = (({ Value t233751 = get(q2_98235, NM(60), SITE(145726)); !equal(t233751, ({ 0.0; undefined; })); }) ? TX(2089) : TX(392)); add(t233753, Value(Jround(num(({ const Value t233752 = get(q2_98235, NM(60), SITE(145727)); !t233752.none() ? t233752 : get(q2_98235, NM(103), SITE(145728)); }))))); }), side8_98236);
Box* l_98239 = box(({ const Value t233754 = m3_98237; ({ const Value t233755[] = {id_98238}; invoke(t233754, NM(75), SITE(145729), t233755, uint32_t(1)); }); }));
if (!truthy(l_98239->v)) {
{
Value Q6_98240 = ({ const Value t233756[] = {w_98234, q2_98235, side8_98236}; call(G.place32_3723, undefined, t233756, uint32_t(3)); }); Value mid6_98241 = (({ Value t233758 = get(q2_98235, NM(60), SITE(145733)); !equal(t233758, ({ 0.0; undefined; })); }) ? Value((num(({ Value t233757 = get(q2_98235, NM(60), SITE(145730)); add(t233757, get(q2_98235, NM(129), SITE(145731))); })) / 2.0)) : get(q2_98235, NM(331), SITE(145732)));
(void)(l_98239->v = made(SHAPE(2278), {Q6_98240, Value(array()), ({ 0.0; undefined; })}));
(void)({ Value t233759 = add(mid6_98241, Value(1.0)); f3597(w_98234, Q6_98240, mid6_98241, t233759, Value(function(w16461, "", 2, {Value(reinterpret_cast<uint64_t>(l_98239), 0)}, 2)), undefined); });
if (less(get(m3_98237, NM(111), SITE(145734)), Value(60.0), 1)) {
(void)({ const Value t233760 = m3_98237; invoke(t233760, NM(530), SITE(145735), nullptr, uint32_t(0)); });
}
(void)({ const Value t233761 = m3_98237; ({ const Value t233762[] = {id_98238, l_98239->v}; invoke(t233761, NM(76), SITE(145736), t233762, uint32_t(2)); }); });
}
}
return l_98239->v;
}
// bar4 136326
Value f16567(double d0_98798, double d1_98799, double x02_98800, Value x12_98801, Value col_98802, double y_98803, Value F6_98711, Value g_98775, Value L5_98710, Value pt_98712) { 
Value p_98804 = ({ const Value t234663[] = {add(g_98775, Value(d0_98798))}; call(F6_98711, undefined, t234663, uint32_t(1)); }); Value r4_98805 = ({ const Value t234664[] = {add(g_98775, Value(d1_98799))}; call(F6_98711, undefined, t234664, uint32_t(1)); });
(void)({ const Value t234665 = L5_98710; ({ const Value t234666[] = {({ const Value t234667[] = {p_98804, Value(x02_98800), Value(y_98803)}; call(pt_98712, undefined, t234667, uint32_t(3)); }), ({ const Value t234668[] = {p_98804, x12_98801, Value(y_98803)}; call(pt_98712, undefined, t234668, uint32_t(3)); }), ({ const Value t234669[] = {r4_98805, x12_98801, Value(y_98803)}; call(pt_98712, undefined, t234669, uint32_t(3)); }), ({ const Value t234670[] = {r4_98805, Value(x02_98800), Value(y_98803)}; call(pt_98712, undefined, t234670, uint32_t(3)); }), col_98802, Value(18.0)}; invoke(t234665, NM(1749), SITE(146226), t234666, uint32_t(6)); }); });
return undefined;
}
// function 136367
Value w16575(const Call& c) { (void)c;     Value z_98863 = c[0]; Value i_98864 = c[1]; 
return listed({add(z_98863, Value(24.0)), ((Jmod(num(i_98864), 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(num(i_98864), 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))});
}
// o 136507
Value w16609(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_99030 = c.fn->held_()[0]; const Value z_99032 = c.fn->held_()[1];  Value f3_99046 = c[0]; 
return ({ const Value t234982 = self; ({ const Value t234983[] = {get(Q6_99030, NM(271), SITE(146446)), f3_99046, z_99032}; invoke(t234982, NM(677), SITE(146447), t234983, uint32_t(3)); }); });
}
// pond 136625
Value w16666(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99260 = c[0]; Value h4_99261 = c[1]; Value Q6_99262 = c[2]; Value l_99263 = c[3]; const Value t235196 = c[4]; needObject(t235196); Value X_99264 = get(t235196, NM(477), SITE(146590)); Value z_99265 = get(t235196, NM(493), SITE(146591)); Value wd_99266 = get(t235196, NM(4), SITE(146592)); Value a2_99267 = c[5]; Value b_99268 = c[6]; 
Value s2_99269 = ({ const Value t235197 = Q6_99262; ({ const Value t235198[] = {X_99264}; invoke(t235197, NM(103), SITE(146593), t235198, uint32_t(1)); }); }); const Value t235199 = k_99260; needObject(t235199); Value L5_99270 = get(t235199, NM(207), SITE(146594)); Value F6_99271 = get(t235199, NM(586), SITE(146595)); Value pt_99272 = get(t235199, NM(3428), SITE(146596));
if ((less(s2_99269, a2_99267, 0) || less(s2_99269, b_99268, 3))) {
return undefined;
}
Value f3_99273 = ({ const Value t235200[] = {s2_99269}; call(F6_99271, undefined, t235200, uint32_t(1)); }); Value o_99274 = ({ const Value t235201 = self; ({ const Value t235202[] = {get(Q6_99262, NM(271), SITE(146597)), f3_99273, z_99265}; invoke(t235201, NM(677), SITE(146598), t235202, uint32_t(3)); }); });
{ double e_99280 = 0.0;
for (; (e_99280 < 28.0); (e_99280 = (e_99280 + 1.0))) {
{
double p_99281 = ((e_99280 / 28.0) * 6.2832); double q2_99282 = (((e_99280 + 1.0) / 28.0) * 6.2832);
(void)({ const Value t235204 = L5_99270; ({ const Value t235205[] = {f16667(p_99281, 1.0, pt_99272, f3_99273, o_99274, wd_99266), f16667(q2_99282, 1.0, pt_99272, f3_99273, o_99274, wd_99266), f16667(0.0, 0.0, pt_99272, f3_99273, o_99274, wd_99266), f16667(0.0, 0.0, pt_99272, f3_99273, o_99274, wd_99266), listed({Value(60.0), Value(104.0), Value(126.0)}), Value(1.0), listed({Value((std::cos(p_99281) * 90.0)), Value((std::sin(p_99281) * 30.0))}), listed({Value((std::cos(q2_99282) * 90.0)), Value((std::sin(q2_99282) * 30.0))})}; invoke(t235204, NM(1749), SITE(146599), t235205, uint32_t(8)); }); });
(void)({ const Value t235206 = L5_99270; ({ const Value t235207[] = {f16667(p_99281, 1.0, pt_99272, f3_99273, o_99274, wd_99266), f16667(q2_99282, 1.0, pt_99272, f3_99273, o_99274, wd_99266), f16667(q2_99282, 1.04, pt_99272, f3_99273, o_99274, wd_99266), f16667(p_99281, 1.04, pt_99272, f3_99273, o_99274, wd_99266), listed({Value(170.0), Value(168.0), Value(158.0)}), Value(3.0)}; invoke(t235206, NM(1749), SITE(146600), t235207, uint32_t(6)); }); });
}
} }
return undefined;
}
// far 136755
Value w16688(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_99379 = c[0]; 
Value a2_99380 = ({ const Value t235368 = get(get(self, NM(806), SITE(146745)), NM(60), SITE(146746)); !t235368.none() ? t235368 : get(get(self, NM(806), SITE(146747)), NM(103), SITE(146748)); }); Value b_99381 = ({ const Value t235369 = get(get(self, NM(806), SITE(146749)), NM(129), SITE(146750)); !t235369.none() ? t235369 : get(get(self, NM(806), SITE(146751)), NM(101), SITE(146752)); });
return Value((less(s2_99379, a2_99380, 0) ? (num(a2_99380) - num(s2_99379)) : (less(s2_99379, b_99381, 1) ? (num(s2_99379) - num(b_99381)) : 0.0)));
}
// asia 140541
Value w16869(const Call& c) { (void)c;     Value R6_100077 = c[0]; 
return (truthy(get(R6_100077, NM(1695), SITE(147843))) ? listed({listed({Value(1800.0), Value(900.0), Value(260.0), Value(0.6)})}) : null);
}
// function 140549
Value w16876(const Call& c) { (void)c;   const double mid6_100089 = num(c.fn->held_()[0]);  Value K2_100092 = c[0]; 
return f3812(K2_100092, mid6_100089, 1700.0);
}
// eased 141202
Value w16947(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!truthy(get(self, NM(606), SITE(148428))) && !truthy(get(get(self, NM(4), SITE(148429)), NM(482), SITE(148430)))));
}
// function 141646
Value w17016(const Call& c) { (void)c;   const Value J4_100762 = c.fn->held_()[0];  Value q2_100852 = c[0]; Value j_100853 = c[1]; 
return ({ const bool t238631 = less(j_100853, J4_100762, 3); !t238631 ? Value(t238631) : get(get(q2_100852, NM(1195), SITE(149430)), NM(586), SITE(149431)); });
}
// made5 141831
double f17056(double s2_100994, Value w_100693) { 
Value m3_100995 = ({ const Value t238693 = w_100693; ({ const Value t238694[] = {Value(s2_100994)}; invoke(t238693, NM(93), SITE(149510), t238694, uint32_t(1)); }); });
return (equal(m3_100995, TX(46)) ? 2.0 : ((equal(m3_100995, TX(641)) || equal(m3_100995, TX(42))) ? 1.0 : 0.0));
}
// function 142132
Value w17113(const Call& c) { (void)c;   const Value s2_101273 = c.fn->held_()[0]; const Value f3_101275 = c.fn->held_()[1];  Value o_101278 = c[0]; 
return Value(((equal(get(o_101278, NM(83), SITE(150023)), TX(61)) && less(get(o_101278, NM(103), SITE(150024)), Value((Jmax(num(s2_101273), num(f3_101275)) + 6.0)), 0)) && less(get(o_101278, NM(101), SITE(150025)), Value((Jmin(num(s2_101273), num(f3_101275)) - 6.0)), 1)));
}
// plant 142221
Value w17130(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_101369 = c[0]; Value S03_101370 = c[1]; const Value t239403 = c[2]; needObject(t239403); Value tun_101371 = get(t239403, NM(1793), SITE(150073)); Value bri_101372 = get(t239403, NM(1810), SITE(150074)); Value town2_101373 = get(t239403, NM(487), SITE(150075)); Value stops2_101374 = get(t239403, NM(1811), SITE(150076)); 
Value w_101375 = get(self, NM(4), SITE(150077)); Value st6_101376 = get(self, NM(268), SITE(150078)); Value all6_101377 = ({ const Value t239405 = out10_101369; Value t239404 = get(t239405, NM(292), SITE(150079)); if (!truthy(t239404)) { t239404 = Value(array()); set(t239405, NM(292), t239404, SITE(150080)); } t239404; }); Value S110_101378 = add(S03_101370, Value(100.0)); Value Z7_101379 = listed({Value(53.0), Value(68.0), Value(95.0), Value(150.0), Value(260.0), Value(480.0)}); Value S44_101380 = listed({Value(9.0), Value(9.0), Value(8.0), Value(9.0), Value(11.0), Value(15.0)}); Value n0_101381 = listed({Value(11.0), Value(10.0), Value(9.0), Value(8.0), Value(7.0), Value(6.0)}); Value land2_101382 = get(st6_101376, NM(104), SITE(150081));
if (!truthy(land2_101382)) {
return undefined;
}
Value w2_101383 = get(st6_101376, NM(4), SITE(150082)); Value ch2_101384 = ({ const Value t239406 = w2_101383; ({ const Value t239407[] = {add(S03_101370, Value(50.0))}; invoke(t239406, NM(480), SITE(150083), t239407, uint32_t(1)); }); }); Value RGN_101386 = Value(function(w17132, "RGN", 1, {w_101375, self}, 2));
Value domes2_101387 = ({ const Value t239413 = ({ Value t239409; t239409 = ({ const Value t239412 = ({ const Value t239410 = get(self, NM(606), SITE(150084)); if (t239410.none()) goto L239408; ({ const Value t239411[] = {S03_101370, S110_101378}; invoke(t239410, NM(450), SITE(150085), t239411, uint32_t(2)); }); }); if (t239412.none()) goto L239408; get(t239412, NM(3423), SITE(150086)); }); L239408: t239409; }); truthy(t239413) ? t239413 : Value(array()); }); Value rl2_101388 = ({ const Value t239418 = ({ Value t239415; t239415 = ({ const Value t239416 = get(self, NM(342), SITE(150087)); if (t239416.none()) goto L239414; ({ const Value t239417[] = {S03_101370, S110_101378}; invoke(t239416, NM(450), SITE(150088), t239417, uint32_t(2)); }); }); L239414: t239415; }); truthy(t239418) ? t239418 : Value(array()); });
for (Walk t239419(listed({Value((-1.0)), Value(1.0)})); t239419.next();) { Value side8_101395 = t239419.now();
{ double r4_101396 = 0.0;
for (; (r4_101396 < 5.0); (r4_101396 = (r4_101396 + 1.0))) {
{
Value n3_101397 = element(n0_101381, r4_101396); Value z_101398 = element(Z7_101379, r4_101396); Value slot_101399 = element(S44_101380, r4_101396);
Value g_101400 = ({ const Value t239421 = st6_101376; ({ const Value t239422[] = {n3_101397, add(S03_101370, Value(50.0))}; invoke(t239421, NM(1805), SITE(150089), t239422, uint32_t(2)); }); });
if (!truthy(g_101400)) {
continue;
}
{ double i_101401 = std::ceil((num(S03_101370) / num(slot_101399)));
for (; less(Value((i_101401 * num(slot_101399))), S110_101378, 0); (i_101401 = (i_101401 + 1.0))) {
{ double e_101402 = 0.0;
for (; (e_101402 < 3.0); (e_101402 = (e_101402 + 1.0))) {
{
Value thick_101403 = ({ const Value t239425[] = {Value(((num(({ const Value t239426[] = {Value(f17131(i_101401, slot_101399))}; call(RGN_101386, undefined, t239426, uint32_t(1)); })) - 0.35) * 2.2))}; call(G.clamp4_264, undefined, t239425, uint32_t(1)); }); bool more8_101404 = (e_101402 > 0.0);
if ((more8_101404 && less(({ const Value t239427[] = {get(w_101375, NM(492), SITE(150090)), Value(36.0), Value(i_101401), Value(({ double t239429 = ({ double t239428 = r4_101396; (t239428 + (7.0 * e_101402)); }); (t239429 + (less(side8_101395, Value(0.0), 1) ? 50.0 : 0.0)); }))}; call(G.hash_268, undefined, t239427, uint32_t(4)); }), thick_101403, 1))) {
continue;
}
double X0_101405 = ((i_101401 + 0.3) * num(slot_101399)); double mir2_101406 = ((less(side8_101395, Value(0.0), 1) || more8_101404) ? ({ double t239431 = Jround(((num(({ Value t239430 = get(ch2_101384, NM(486), SITE(150091)); add(t239430, get(ch2_101384, NM(101), SITE(150092))); })) - X0_101405) / num(slot_101399))); (t239431 + (e_101402 * 97.0)); }) : i_101401);
Value o_101407 = ({ const Value t239432[] = {Value(mir2_101406)}; call(g_101400, undefined, t239432, uint32_t(1)); });
if (!truthy(o_101407)) {
continue;
}
Value X_101408 = ((less(side8_101395, Value(0.0), 1) || more8_101404) ? Value((X0_101405 + ({ double t239435 = (num(slot_101399) * 0.6); (t239435 * num(({ const Value t239433[] = {get(w_101375, NM(492), SITE(150093)), Value(33.0), Value(i_101401), Value(({ double t239434 = r4_101396; (t239434 + (9.0 * e_101402)); }))}; call(G.hash_268, undefined, t239433, uint32_t(4)); }))); }))) : get(o_101407, NM(477), SITE(150094)));
if (truthy(({ const Value t239452 = ({ const Value t239448 = ({ const Value t239445 = ({ const Value t239442 = ({ const bool t239439 = (less(X_101408, S03_101370, 0) || less(X_101408, S110_101378, 3)); t239439 ? Value(t239439) : ({ const Value t239438 = get(self, NM(606), SITE(150095)); !truthy(t239438) ? t239438 : ({ const Value t239436 = get(out10_101369, NM(100), SITE(150096)); ({ const Value t239437[] = {Value(function(w17133, "", 1, {X_101408}, 2))}; invoke(t239436, NM(73), SITE(150097), t239437, uint32_t(1)); }); }); }); }); truthy(t239442) ? t239442 : ({ const Value t239440 = tun_101371; ({ const Value t239441[] = {Value(function(w17134, "", 1, {X_101408}, 2))}; invoke(t239440, NM(73), SITE(150098), t239441, uint32_t(1)); }); }); }); truthy(t239445) ? t239445 : ({ const Value t239443 = bri_101372; ({ const Value t239444[] = {Value(function(w17135, "", 1, {X_101408, z_101398}, 2))}; invoke(t239443, NM(73), SITE(150099), t239444, uint32_t(1)); }); }); }); truthy(t239448) ? t239448 : ({ const Value t239446 = stops2_101374; ({ const Value t239447[] = {Value(function(w17136, "", 1, {X_101408, side8_101395, z_101398}, 2))}; invoke(t239446, NM(73), SITE(150100), t239447, uint32_t(1)); }); }); }); truthy(t239452) ? t239452 : ({ const bool t239451 = (r4_101396 < 2.0); !t239451 ? Value(t239451) : ({ const Value t239449 = town2_101373; ({ const Value t239450[] = {Value(function(w17137, "", 1, {X_101408}, 2))}; invoke(t239449, NM(73), SITE(150101), t239450, uint32_t(1)); }); }); }); }))) {
continue;
}
Value p_101409 = ({ const Value t239453 = self; ({ const Value t239454[] = {X_101408, out10_101369}; invoke(t239453, NM(178), SITE(150102), t239454, uint32_t(2)); }); }); double wide4_101410 = ((num(element(Z7_101379, (r4_101396 + 1.0))) - num(z_101398)) * 0.8); Value zz_101411 = add(z_101398, Value((wide4_101410 * num(({ const Value t239455[] = {get(w_101375, NM(492), SITE(150103)), Value((34.0 + (100.0 * e_101402))), Value(i_101401), Value(({ double t239456 = (r4_101396 * 2.0); (t239456 + (less(side8_101395, Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(G.hash_268, undefined, t239455, uint32_t(4)); }))))); Value lat2_101412 = (less(side8_101395, Value(0.0), 0) ? Value((30.0 - num(zz_101411))) : ({ Value t239457 = get(p_101409, NM(1785), SITE(150104)); add(t239457, Value(Jmax(2.5, (num(zz_101411) - 47.5)))); }));
if (truthy(({ const Value t239460 = ({ const Value t239458 = get(w_101375, NM(482), SITE(150105)); !truthy(t239458) ? t239458 : Value((std::fabs(num(lat2_101412)) < 34.0)); }); !truthy(t239460) ? t239460 : ({ const Value t239459[] = {w_101375, X_101408}; call(G.near11_4615, undefined, t239459, uint32_t(2)); }); }))) {
continue;
}
Value zt_101413 = ({ const Value t239461 = self; ({ const Value t239462[] = {p_101409, lat2_101412}; invoke(t239461, NM(1807), SITE(150106), t239462, uint32_t(2)); }); }); Value h4_101414 = ({ const Value t239463 = self; ({ const Value t239464[] = {p_101409, side8_101395, Value(std::fabs(num(lat2_101412))), X_101408}; invoke(t239463, NM(1809), SITE(150107), t239464, uint32_t(4)); }); });
if (equal(h4_101414, null)) {
continue;
}
if (({ Value t239465 = f833(w_101375, X_101408, side8_101395); less(t239465, Value(((std::fabs(num(lat2_101412)) - num((less(side8_101395, Value(0.0), 0) ? get(p_101409, NM(1784), SITE(150108)) : get(p_101409, NM(1785), SITE(150109))))) + 4.0)), 0); })) {
continue;
}
{
Value C7_101436 = f2057(w_101375, X_101408, side8_101395);
if (truthy(({ const Value t239467 = C7_101436; !truthy(t239467) ? t239467 : Value(({ double t239466 = (std::fabs(num(lat2_101412)) - num((less(side8_101395, Value(0.0), 0) ? get(p_101409, NM(1784), SITE(150110)) : get(p_101409, NM(1785), SITE(150111))))); less(Value(t239466), add(get(get(C7_101436, NM(1195), SITE(150112)), NM(428), SITE(150113)), Value(4.0)), 0); })); }))) {
continue;
}
}
if (truthy(({ const Value t239468 = domes2_101387; ({ const Value t239469[] = {Value(function(w17138, "", 1, {X_101408, side8_101395, zt_101413}, 2))}; invoke(t239468, NM(73), SITE(150114), t239469, uint32_t(1)); }); }))) {
continue;
}
if (((less(side8_101395, Value(0.0), 0) && !equal(({ const Value t239470 = self; ({ const Value t239471[] = {X_101408, zt_101413, h4_101414}; invoke(t239470, NM(1592), SITE(150115), t239471, uint32_t(3)); }); }), null)) || less(h4_101414, Value((num(get(p_101409, NM(542), SITE(150116))) - 300.0)), 0))) {
continue;
}
if (truthy(({ const bool t239474 = ((std::fabs(num(lat2_101412)) > (equal(get(get(w_101375, NM(104), SITE(150117)), NM(80), SITE(150118)), TX(48)) ? 60.0 : 150.0)) && !truthy(get(self, NM(606), SITE(150119)))); !t239474 ? Value(t239474) : ({ const Value t239472 = listed({listed({Value(8.0), Value(0.0)}), listed({Value((-8.0)), Value(0.0)}), listed({Value(0.0), Value(8.0)}), listed({Value(0.0), Value((-8.0))})}); ({ const Value t239473[] = {Value(function(w17139, "", 1, {X_101408, out10_101369, p_101409, side8_101395, lat2_101412, h4_101414, w_101375, self}, 2))}; invoke(t239472, NM(73), SITE(150120), t239473, uint32_t(1)); }); }); }))) {
continue;
}
if (truthy(({ const bool t239480 = (less(side8_101395, Value(0.0), 0) && ({ double t239475 = (-num(lat2_101412)); less(Value(t239475), add(get(p_101409, NM(1784), SITE(150121)), Value(3.0)), 0); })); t239480 ? Value(t239480) : ({ const Value t239479 = ({ const bool t239476 = less(side8_101395, Value(0.0), 0); !t239476 ? Value(t239476) : lengthOf(rl2_101388, SITE(150122)); }); !truthy(t239479) ? t239479 : Value(less(({ const Value t239477 = get(self, NM(342), SITE(150123)); ({ const Value t239478[] = {rl2_101388, X_101408, Value((30.0 - num(lat2_101412)))}; invoke(t239477, NM(530), SITE(150124), t239478, uint32_t(3)); }); }), Value(0.5), 0)); }); }))) {
continue;
}
Value dress9_101415 = ({ Value t239482 = (less(get(self, NM(613), SITE(150125)), Value(0.25), 1) ? TX(2288) : TX(2)); add(t239482, ({ const Value t239481 = get(st6_101376, NM(1460), SITE(150126)); truthy(t239481) ? t239481 : TX(2); })); }); Value q2_101416 = ({ const Value t239483 = st6_101376; ({ const Value t239484[] = {get(o_101407, NM(91), SITE(150127)), Value(std::floor((num(get(o_101407, NM(1128), SITE(150128))) * 4.0))), Value(double(i32(num(get(o_101407, NM(632), SITE(150129)))) & i32(1.0))), dress9_101415}; invoke(t239483, NM(574), SITE(150130), t239484, uint32_t(4)); }); }); double T6_101417 = ({ Value t239485 = get(o_101407, NM(227), SITE(150131)); (num(t239485) * ((r4_101396 < 2.0) ? 1.05 : 1.0)); }); double half6_101418 = ((T6_101417 * 0.5) / num(get(q2_101416, NM(111), SITE(150132)))); Value lb_101419 = ({ const Value t239486[] = {p_101409, lat2_101412}; call(G.lay3_4147, undefined, t239486, uint32_t(2)); }); Value x_101420 = ({ Value t239487 = get(p_101409, NM(7), SITE(150133)); add(t239487, element(lb_101419, 0.0)); }); Value zq_101421 = ({ Value t239488 = get(p_101409, NM(493), SITE(150134)); add(t239488, element(lb_101419, 1.0)); }); double y02_101422 = ({ double t239491 = ({ double t239489 = (num(h4_101414) - num(get(out10_101369, NM(8), SITE(150135)))); (t239489 - ((T6_101417 * 0.06) / num(get(q2_101416, NM(111), SITE(150136))))); }); (t239491 - (truthy(({ const bool t239490 = (std::fabs(num(lat2_101412)) > 60.0); t239490 ? Value(t239490) : get(self, NM(606), SITE(150137)); })) ? 0.5 : 0.3)); }); double y12_101423 = (y02_101422 + (T6_101417 / num(get(q2_101416, NM(111), SITE(150138))))); double fl_101424 = (less(({ const Value t239492[] = {get(w_101375, NM(492), SITE(150139)), Value(35.0), Value(i_101401), Value(r4_101396)}; call(G.hash_268, undefined, t239492, uint32_t(4)); }), Value(0.5), 0) ? 1.0 : (-1.0));
if (less(get(out10_101369, NM(1806), SITE(150140)), Value(1400.0), 1)) {
break;
}
(void)({ const Value t239494 = add(({ const Value t239493 = get(out10_101369, NM(1806), SITE(150141)); truthy(t239493) ? t239493 : Value(0.0); }), Value(1.0)); set(out10_101369, NM(1806), t239494, SITE(150142)); t239494; });
Value a2_101425 = listed({Value((num(x_101420) - (num(get(p_101409, NM(186), SITE(150143))) * half6_101418))), Value(y02_101422), Value((num(zq_101421) - (num(get(p_101409, NM(126), SITE(150144))) * half6_101418)))}); Value b_101426 = listed({add(x_101420, Value((num(get(p_101409, NM(186), SITE(150145))) * half6_101418))), Value(y02_101422), add(zq_101421, Value((num(get(p_101409, NM(126), SITE(150146))) * half6_101418)))}); Value u0_101427 = add(get(q2_101416, NM(125), SITE(150147)), Value(((fl_101424 > 0.0) ? 0.001 : 0.124))); Value u1_101428 = add(get(q2_101416, NM(125), SITE(150148)), Value(((fl_101424 > 0.0) ? 0.124 : 0.001))); Value v0_101429 = add(get(q2_101416, NM(296), SITE(150149)), Value(0.124)); Value v1_101430 = add(get(q2_101416, NM(296), SITE(150150)), Value(0.001));
(void)({ const Value t239495 = all6_101377; ({ const Value t239496[] = {listed({X_101408, ({ Arr* t239497 = array(24); spread(t239497, a2_101425); t239497->push(u0_101427); t239497->push(v0_101429); spread(t239497, b_101426); t239497->push(u1_101428); t239497->push(v0_101429); t239497->push(element(b_101426, 0.0)); t239497->push(Value(y12_101423)); t239497->push(element(b_101426, 2.0)); t239497->push(u1_101428); t239497->push(v1_101430); spread(t239497, a2_101425); t239497->push(u0_101427); t239497->push(v0_101429); t239497->push(element(b_101426, 0.0)); t239497->push(Value(y12_101423)); t239497->push(element(b_101426, 2.0)); t239497->push(u1_101428); t239497->push(v1_101430); t239497->push(element(a2_101425, 0.0)); t239497->push(Value(y12_101423)); t239497->push(element(a2_101425, 2.0)); t239497->push(u0_101427); t239497->push(v1_101430); Value{t239497}; })})}; invoke(t239495, NM(2), SITE(150151), t239496, uint32_t(1)); }); });
if (((r4_101396 < 3.0) && !truthy(get(self, NM(606), SITE(150152))))) {
{
double o1_101440 = std::fabs(num(lat2_101412)); double g1_101441 = (num(({ const Value t239498[] = {Value((({ Value t239503 = ({ const Value t239499 = self; ({ const Value t239500[] = {p_101409, side8_101395, Value((o1_101440 + 3.0)), X_101408}; invoke(t239499, NM(1264), SITE(150153), t239500, uint32_t(4)); }); }); (num(t239503) - num(({ const Value t239501 = self; ({ const Value t239502[] = {p_101409, side8_101395, Value(Jmax((o1_101440 - 3.0), 0.1)), X_101408}; invoke(t239501, NM(1264), SITE(150154), t239502, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.7)), Value(0.7)}; call(G.clamp4_264, undefined, t239498, uint32_t(3)); })) * num(side8_101395)); Value g2_101442 = ({ const Value t239504[] = {Value((({ Value t239509 = ({ const Value t239505 = w_101375; ({ const Value t239506[] = {add(X_101408, Value(6.0))}; invoke(t239505, NM(42), SITE(150155), t239506, uint32_t(1)); }); }); (num(t239509) - num(({ const Value t239507 = w_101375; ({ const Value t239508[] = {Value((num(X_101408) - 6.0))}; invoke(t239507, NM(42), SITE(150156), t239508, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_264, undefined, t239504, uint32_t(3)); }); double gx_101443 = ({ double t239510 = (num(get(p_101409, NM(186), SITE(150157))) * g1_101441); (t239510 + (num(get(p_101409, NM(126), SITE(150158))) * num(g2_101442))); }); double gz_101444 = ({ double t239511 = (num(get(p_101409, NM(126), SITE(150159))) * g1_101441); (t239511 - (num(get(p_101409, NM(186), SITE(150160))) * num(g2_101442))); }); double y_101445 = (num(h4_101414) - num(get(out10_101369, NM(8), SITE(150161)))); Value V5_101446 = ({ const Value t239513 = out10_101369; Value t239512 = get(t239513, NM(1813), SITE(150162)); if (!truthy(t239512)) { t239512 = Value(array()); set(t239513, NM(1813), t239512, SITE(150163)); } t239512; });
for (Walk t239514(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t239514.next();) { const Value t239515 = listOf(t239514.now()); Value m3_101447 = element(t239515, 0.0); Value t_101448 = element(t239515, 1.0);
(void)({ const Value t239516 = V5_101446; ({ const Value t239517[] = {x_101420, Value(y_101445), zq_101421, (less(m3_101447, Value(0.0), 0) ? u0_101427 : u1_101428), (truthy(t_101448) ? v1_101430 : v0_101429), Value((num(m3_101447) * half6_101418)), Value(({ double t239518 = (num(t_101448) * T6_101417); (t239518 / num(get(q2_101416, NM(111), SITE(150164)))); })), Value(gx_101443), Value(gz_101444)}; invoke(t239516, NM(2), SITE(150165), t239517, uint32_t(9)); }); });
}
}
}
}
} }
} }
}
} }
}
if (truthy(({ const Value t239519 = lengthOf(bri_101372, SITE(150166)); !truthy(t239519) ? t239519 : Value(!truthy(get(w_101375, NM(482), SITE(150167)))); }))) {
{
(void)({ const Value t239521 = out10_101369; Value t239520 = get(t239521, NM(1803), SITE(150168)); if (!truthy(t239520)) { t239520 = ({ const Value t239522[] = {Value(600.0)}; construct(G.Heap_4714, t239522, uint32_t(1)); }); set(t239521, NM(1803), t239520, SITE(150169)); } t239520; });
(void)f4210(self, out10_101369, S03_101370, S110_101378, all6_101377, bri_101372);
(void)f4207(self, out10_101369, S03_101370, S110_101378, bri_101372);
}
}
if (((equal(get(get(w_101375, NM(104), SITE(150170)), NM(80), SITE(150171)), TX(560)) || equal(get(get(w_101375, NM(104), SITE(150172)), NM(80), SITE(150173)), TX(509))) && !truthy(get(w_101375, NM(482), SITE(150174))))) {
{
Value on14_101449 = made(SHAPE(2319), {tun_101371, bri_101372, town2_101373, stops2_101374});
if (equal(get(get(w_101375, NM(104), SITE(150175)), NM(80), SITE(150176)), TX(509))) {
{
(void)({ const Value t239524 = out10_101369; Value t239523 = get(t239524, NM(1803), SITE(150177)); if (!truthy(t239523)) { t239523 = ({ const Value t239525[] = {Value(600.0)}; construct(G.Heap_4714, t239525, uint32_t(1)); }); set(t239524, NM(1803), t239523, SITE(150178)); } t239523; });
(void)({ const Value t239526[] = {self, out10_101369, S03_101370, S110_101378, on14_101449, rl2_101388}; call(G.blocks3_8016, undefined, t239526, uint32_t(6)); });
}
}
(void)({ const Value t239527[] = {self, out10_101369, S03_101370, S110_101378, all6_101377, on14_101449, rl2_101388}; call(G.brush2_8017, undefined, t239527, uint32_t(7)); });
(void)({ const Value t239528[] = {self, out10_101369, S03_101370, S110_101378, all6_101377, on14_101449, rl2_101388}; call(G.mantle_8013, undefined, t239528, uint32_t(7)); });
}
}
if (!truthy(get(w_101375, NM(482), SITE(150179)))) {
{
(void)({ const Value t239529[] = {self, out10_101369, S03_101370, S110_101378, all6_101377, made(SHAPE(2319), {tun_101371, bri_101372, town2_101373, stops2_101374}), rl2_101388}; call(G.scrub2_8019, undefined, t239529, uint32_t(7)); });
if (truthy(({ const bool t239530 = equal(get(get(w_101375, NM(104), SITE(150180)), NM(80), SITE(150181)), TX(493)); !t239530 ? Value(t239530) : lengthOf(bri_101372, SITE(150182)); }))) {
(void)f4258(self, out10_101369, S03_101370, S110_101378, all6_101377, bri_101372);
}
}
}
if (!truthy(get(w_101375, NM(482), SITE(150183)))) {
{
(void)({ const Value t239531[] = {self, out10_101369, S03_101370, S110_101378, all6_101377, made(SHAPE(2319), {tun_101371, bri_101372, town2_101373, stops2_101374}), rl2_101388}; call(G.stand5_8018, undefined, t239531, uint32_t(7)); });
if ((equal(get(get(w_101375, NM(104), SITE(150184)), NM(80), SITE(150185)), TX(47)) || equal(get(get(w_101375, NM(104), SITE(150186)), NM(80), SITE(150187)), TX(49)))) {
(void)({ const Value t239533 = out10_101369; Value t239532 = get(t239533, NM(1803), SITE(150188)); if (!truthy(t239532)) { t239532 = ({ const Value t239534[] = {Value(600.0)}; construct(G.Heap_4714, t239534, uint32_t(1)); }); set(t239533, NM(1803), t239532, SITE(150189)); } t239532; });
}
(void)({ const Value t239535[] = {self, out10_101369, S03_101370, S110_101378, all6_101377, made(SHAPE(2319), {tun_101371, bri_101372, town2_101373, stops2_101374})}; call(G.fruit2_8026, undefined, t239535, uint32_t(6)); });
}
}
if ((!truthy(get(w_101375, NM(482), SITE(150190))) && (equal(get(get(w_101375, NM(104), SITE(150197)), NM(80), SITE(150198)), TX(560)) ? less(({ const Value t239536 = w_101375; ({ const Value t239537[] = {add(S03_101370, Value(50.0)), Value(function(w17140, "", 1, {}, 2))}; invoke(t239536, NM(267), SITE(150191), t239537, uint32_t(2)); }); }), Value(0.05), 1) : ((equal(get(get(w_101375, NM(104), SITE(150192)), NM(80), SITE(150193)), TX(56)) || equal(get(get(w_101375, NM(104), SITE(150194)), NM(80), SITE(150195)), TX(49))) && less(({ const Value t239538 = w_101375; ({ const Value t239539[] = {add(S03_101370, Value(50.0)), Value(function(w17141, "", 1, {}, 2))}; invoke(t239538, NM(267), SITE(150196), t239539, uint32_t(2)); }); }), Value(0.05), 1))))) {
(void)({ const Value t239540 = self; ({ const Value t239541[] = {out10_101369, S03_101370, S110_101378, tun_101371, all6_101377}; invoke(t239540, NM(2432), SITE(150199), t239541, uint32_t(5)); }); });
}
if (truthy(({ const bool t239542 = !truthy(get(self, NM(606), SITE(150200))); !t239542 ? Value(t239542) : lengthOf(tun_101371, SITE(150201)); }))) {
(void)({ const Value t239543 = self; ({ const Value t239544[] = {out10_101369, S03_101370, S110_101378, tun_101371, all6_101377, RGN_101386, rl2_101388}; invoke(t239543, NM(3501), SITE(150202), t239544, uint32_t(7)); }); });
}
return undefined;
}
// quad 145094
Value w17347(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_102670 = c[0]; Value n3_102671 = c[1]; Value col_102672 = c[2]; Value uv_102673 = c[3]; 
if (!truthy(({ const Value t242303 = global(NM(122), SITE(153063)); ({ const Value t242304[] = {element(n3_102671, 0.0)}; invoke(t242303, NM(785), SITE(153064), t242304, uint32_t(1)); }); }))) {
(void)(n3_102671 = listed({n3_102671, n3_102671, n3_102671, n3_102671}));
}

(void)({ const Value t242305 = self; ({ const Value t242306[] = {f17348(p_102670), f17348(n3_102671), col_102672, f17348(uv_102673)}; invoke(t242305, NM(3550), SITE(153065), t242306, uint32_t(4)); }); });
(void)({ const Value t242307 = self; ({ const Value t242308[] = {f17349(p_102670), f17349(n3_102671), col_102672, f17349(uv_102673)}; invoke(t242307, NM(3550), SITE(153066), t242308, uint32_t(4)); }); });
return undefined;
}
// fill 145348
Value w17400(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_102880 = c[0]; Value canvas2_102881 = c[1]; Value t242611 = c[2]; if (t242611.undef()) t242611 = Value(0.0); Value x_102882 = t242611; Value t242612 = c[3]; if (t242612.undef()) t242612 = Value(0.0); Value y_102883 = t242612; Value t242613 = c[4]; if (t242613.undef()) t242613 = Value(true); Value mips_102884 = t242613; 
Value w_102885 = get(canvas2_102881, NM(29), SITE(153224)); Value h4_102886 = get(canvas2_102881, NM(42), SITE(153225)); Value c2_102887 = ({ const Value t242614 = canvas2_102881; ({ const Value t242615[] = {TX(20)}; invoke(t242614, NM(43), SITE(153226), t242615, uint32_t(1)); }); }); double row9_102888 = Jmax(1.0, std::floor((262144.0 / num(w_102885))));
{ double a2_102889 = 0.0;
for (; less(Value(a2_102889), h4_102886, 0); (void)(a2_102889 = (a2_102889 + row9_102888))) {
{
double n3_102890 = Jmin(row9_102888, (num(h4_102886) - a2_102889)); Value d_102891 = get(({ const Value t242617 = c2_102887; ({ const Value t242618[] = {Value(0.0), Value(a2_102889), w_102885, Value(n3_102890)}; invoke(t242617, NM(242), SITE(153227), t242618, uint32_t(4)); }); }), NM(235), SITE(153228)); Value u_102892 = ({ const Value t242619[] = {get(d_102891, NM(1781), SITE(153229))}; construct(global(NM(1782), SITE(153230)), t242619, uint32_t(1)); });
{ double i_102893 = 0.0; double j_102894 = 3.0;
for (; ({ double t242621 = i_102893; less(Value(t242621), lengthOf(u_102892, SITE(153231)), 0); }); (i_102893 = (i_102893 + 1.0)), (void)(j_102894 = (j_102894 + 4.0))) {
{
Value k_102895 = element(d_102891, j_102894);
if (equal(k_102895, Value(255.0))) {
continue;
}
if (equal(k_102895, Value(0.0))) {
{
(void)({ const double t242622 = 0.0; put(u_102892, Value(i_102893), Value(t242622)); t242622; });
continue;
}
}
(void)({ double t242624 = (j_102894 - 3.0); ({ const double t242623 = ((num(element(d_102891, (j_102894 - 3.0))) * num(k_102895)) / 255.0); put(d_102891, Value(t242624), Value(t242623)); t242623; }); });
(void)({ double t242626 = (j_102894 - 2.0); ({ const double t242625 = ((num(element(d_102891, (j_102894 - 2.0))) * num(k_102895)) / 255.0); put(d_102891, Value(t242626), Value(t242625)); t242625; }); });
(void)({ double t242628 = (j_102894 - 1.0); ({ const double t242627 = ((num(element(d_102891, (j_102894 - 1.0))) * num(k_102895)) / 255.0); put(d_102891, Value(t242628), Value(t242627)); t242627; }); });
}
} }
(void)({ const Value t242629 = self; ({ const Value t242630[] = {TX(530), get(t_102880, NM(80), SITE(153232)), ({ const Value t242631[] = {get(d_102891, NM(1781), SITE(153233))}; construct(global(NM(77), SITE(153234)), t242631, uint32_t(1)); }), w_102885, Value(n3_102890), x_102882, add(y_102883, Value(a2_102889))}; invoke(t242629, NM(1173), SITE(153235), t242630, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t242632 = get(t_102880, NM(3386), SITE(153236)); !truthy(t242632) ? t242632 : mips_102884; }))) {
(void)({ const Value t242633 = self; ({ const Value t242634[] = {TX(13937), get(t_102880, NM(80), SITE(153237))}; invoke(t242633, NM(1173), SITE(153238), t242634, uint32_t(2)); }); });
}
return undefined;
}
// function 145987
Value w17472(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value K2_103068 = c.fn->held_()[0]; const Value m3_103104 = c.fn->held_()[1]; const Value id_103105 = c.fn->held_()[2];   
return ({ const Value t243417 = K2_103068; ({ const Value t243418[] = {get(m3_103104, NM(477), SITE(154079)), get(m3_103104, NM(493), SITE(154080)), ({ Obj* t243419 = object(2); copyInto(t243419, ({ const Value t243420[] = {m3_103104, K2_103068}; call(G.herdsman_2247, undefined, t243420, uint32_t(2)); })); t243419->put(NM(370), ({ const Value t243426 = ({ Value t243422; t243422 = ({ const Value t243425 = ({ const Value t243423 = get(self, NM(806), SITE(154081)); ({ const Value t243424[] = {id_103105}; invoke(t243423, NM(75), SITE(154082), t243424, uint32_t(1)); }); }); if (t243425.none()) goto L243421; get(t243425, NM(428), SITE(154083)); }); L243421: t243422; }); truthy(t243426) ? t243426 : Value(1.0); })); Value{t243419}; })}; invoke(t243417, NM(505), SITE(154084), t243418, uint32_t(3)); }); });
}
// bare6 148098
Value f17633(double X_104210, Value shut3_104202) { 
return ({ const Value t246127 = shut3_104202; ({ const Value t246128[] = {Value(function(w17634, "", 1, {Value(X_104210)}, 2))}; invoke(t246127, NM(73), SITE(156393), t246128, uint32_t(1)); }); });
}
// sides2 148208
Value w17639(const Call& c) { Globals& G = *now_; (void)c;     Value x_104236 = c[0]; Value R6_104237 = c[1]; Value X_104238 = c[2]; Value Y_104239 = c[3]; Value F6_104240 = c[4]; 
Value n3_104241 = get(R6_104237, NM(1625), SITE(156406)); double near15_104244 = 2.4;
if (truthy(get(R6_104237, NM(1985), SITE(156407)))) {
{
(void)({ const Value t246145 = ({ const Value t246144[] = {get(R6_104237, NM(1733), SITE(156408)), Value(0.9)}; call(G.css6_4933, undefined, t246144, uint32_t(2)); }); set(x_104236, NM(27), t246145, SITE(156409)); t246145; });
for (Walk t246146(listed({Value((-1.0)), Value(1.0)})); t246146.next();) { Value side8_104248 = t246146.now();
{
(void)({ const Value t246147 = x_104236; invoke(t246147, NM(119), SITE(156410), nullptr, uint32_t(0)); });
{ double i_104249 = 0.0;
for (; ({ double t246149 = i_104249; less(Value(t246149), lengthOf(G.AT3_4913, SITE(156411)), 0); }); (i_104249 = (i_104249 + 1.0))) {
(void)({ const Value t246150 = x_104236; const Value t246151 = element(t246150, (truthy(i_104249) ? TX(257) : TX(258))); ({ const Value t246152[] = {({ const Value t246153[] = {f17641(side8_104248, R6_104237), ({ Value t246154 = G.AT3_4913; element(t246154, i_104249); })}; call(X_104238, undefined, t246153, uint32_t(2)); }), ({ const Value t246155[] = {({ Value t246156 = G.AT3_4913; element(t246156, i_104249); })}; call(Y_104239, undefined, t246155, uint32_t(1)); })}; call(t246151, t246150, t246152, uint32_t(2)); }); });
} }
{ Value i_104250 = lengthOf(G.AT3_4913, SITE(156412));
for (; truthy(({ const double t246158 = num(i_104250); i_104250 = Value((t246158 - 1.0)); t246158; })); ) {
(void)({ const Value t246159 = x_104236; ({ const Value t246160[] = {({ const Value t246161[] = {({ Value t246162 = f17641(side8_104248, R6_104237); add(t246162, Value((num(side8_104248) * 6.4))); }), ({ Value t246163 = G.AT3_4913; element(t246163, i_104250); })}; call(X_104238, undefined, t246161, uint32_t(2)); }), ({ const Value t246164[] = {({ Value t246165 = G.AT3_4913; element(t246165, i_104250); })}; call(Y_104239, undefined, t246164, uint32_t(1)); })}; invoke(t246159, NM(276), SITE(156413), t246160, uint32_t(2)); }); });
} }
(void)({ const Value t246166 = x_104236; invoke(t246166, NM(277), SITE(156414), nullptr, uint32_t(0)); });
(void)({ const Value t246167 = x_104236; invoke(t246167, NM(204), SITE(156415), nullptr, uint32_t(0)); });
}
}

{ double c2_104265 = 0.0;
for (; (c2_104265 < 4.0); (c2_104265 = (c2_104265 + 1.0))) {
{
(void)({ const Value t246171 = ({ const Value t246169[] = {({ Value t246170 = get(R6_104237, NM(1985), SITE(156416)); element(t246170, c2_104265); })}; call(G.css6_4933, undefined, t246169, uint32_t(1)); }); set(x_104236, NM(27), t246171, SITE(156417)); t246171; });
(void)({ const Value t246172 = x_104236; invoke(t246172, NM(119), SITE(156418), nullptr, uint32_t(0)); });
for (Walk t246173(get(n3_104241, NM(479), SITE(156419))); t246173.next();) { Value h4_104266 = t246173.now();
if (({ Value t246174 = element(h4_104266, 4.0); equal(t246174, Value(c2_104265)); })) {
(void)f17642(h4_104266, 0.0, element(h4_104266, 3.0), MISSING, MISSING, near15_104244, X_104238, Y_104239, x_104236, F6_104240, R6_104237);
}
}
(void)({ const Value t246175 = x_104236; invoke(t246175, NM(204), SITE(156420), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t246177 = ({ const Value t246176[] = {get(R6_104237, NM(228), SITE(156421)), Value(0.55)}; call(G.css6_4933, undefined, t246176, uint32_t(2)); }); set(x_104236, NM(27), t246177, SITE(156422)); t246177; });
(void)({ const Value t246178 = x_104236; invoke(t246178, NM(119), SITE(156423), nullptr, uint32_t(0)); });
for (Walk t246179(get(n3_104241, NM(479), SITE(156424))); t246179.next();) { Value h4_104267 = t246179.now();
if ((f17640(element(h4_104267, 1.0), R6_104237) < 45.0)) {
{
(void)f17642(h4_104267, 0.3, Value(2.7), 0.06, 0.94, near15_104244, X_104238, Y_104239, x_104236, F6_104240, R6_104237);
if ((f17640(element(h4_104267, 1.0), R6_104237) < 28.0)) {
{ double y_104268 = 4.4;
for (; (({ double t246181 = y_104268; (t246181 < (num(element(h4_104267, 3.0)) - 1.6)); }) && (y_104268 < 17.0)); (void)(y_104268 = (y_104268 + 3.1))) {
(void)({ double t246182 = y_104268; f17642(h4_104267, t246182, Value((y_104268 + 1.5)), 0.1, 0.9, near15_104244, X_104238, Y_104239, x_104236, F6_104240, R6_104237); });
} }
}
}
}
}
(void)({ const Value t246183 = x_104236; invoke(t246183, NM(204), SITE(156425), nullptr, uint32_t(0)); });
if (less(get(R6_104237, NM(65), SITE(156426)), Value(0.12), 1)) {
{
(void)({ const Value t246185 = ({ const Value t246184[] = {listed({Value(255.0), Value(206.0), Value(128.0)}), Value((0.75 * num(get(R6_104237, NM(65), SITE(156427)))))}; call(G.css6_4933, undefined, t246184, uint32_t(2)); }); set(x_104236, NM(27), t246185, SITE(156428)); t246185; });
(void)({ const Value t246186 = x_104236; invoke(t246186, NM(119), SITE(156429), nullptr, uint32_t(0)); });
for (Walk t246187(get(n3_104241, NM(479), SITE(156430))); t246187.next();) { Value h4_104269 = t246187.now();
if ((f17640(element(h4_104269, 1.0), R6_104237) < 60.0)) {
{
double k_104270 = Jmod((num(element(h4_104269, 3.0)) * 7.3), 1.0);
(void)f17642(h4_104269, 0.5, Value(2.5), 0.1, (0.55 + (0.3 * k_104270)), near15_104244, X_104238, Y_104239, x_104236, F6_104240, R6_104237);
if (less(element(h4_104269, 3.0), Value(5.0), 1)) {
(void)f17642(h4_104269, 4.5, Value(5.8), (0.15 + (0.4 * k_104270)), (0.3 + (0.4 * k_104270)), near15_104244, X_104238, Y_104239, x_104236, F6_104240, R6_104237);
}
if (less(element(h4_104269, 3.0), Value(9.0), 1)) {
(void)f17642(h4_104269, 7.6, Value(8.9), (0.6 - (0.4 * k_104270)), (0.74 - (0.4 * k_104270)), near15_104244, X_104238, Y_104239, x_104236, F6_104240, R6_104237);
}
}
}
}
(void)({ const Value t246188 = x_104236; invoke(t246188, NM(204), SITE(156431), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(R6_104237, NM(97), SITE(156432)))) {
{
(void)({ const Value t246190 = ({ const Value t246189[] = {get(R6_104237, NM(97), SITE(156433))}; call(G.css6_4933, undefined, t246189, uint32_t(1)); }); set(x_104236, NM(27), t246190, SITE(156434)); t246190; });
(void)({ const Value t246191 = x_104236; invoke(t246191, NM(119), SITE(156435), nullptr, uint32_t(0)); });
for (Walk t246192(get(n3_104241, NM(552), SITE(156436))); t246192.next();) { const Value t246193 = listOf(t246192.now()); Value v_104271 = element(t246193, 0.0); Value side8_104272 = element(t246193, 1.0); Value o_104273 = element(t246193, 2.0); Value H7_104274 = element(t246193, 3.0);
{
double d_104275 = f17640(v_104271, R6_104237);
if ((d_104275 < near15_104244)) {
continue;
}
double k_104276 = (num(F6_104240) / d_104275); Value cx_104277 = ({ const Value t246194[] = {({ Value t246195 = f17641(side8_104272, R6_104237); add(t246195, Value((num(side8_104272) * num(o_104273)))); }), Value(d_104275)}; call(X_104238, undefined, t246194, uint32_t(2)); }); Value y_104278 = ({ const Value t246196[] = {Value(d_104275)}; call(Y_104239, undefined, t246196, uint32_t(1)); }); double W9_104279 = ((num(H7_104274) * (truthy(get(n3_104241, NM(3619), SITE(156437))) ? 0.24 : 0.36)) * k_104276);
if (truthy(get(n3_104241, NM(3619), SITE(156438)))) {
{
(void)({ const Value t246197 = x_104236; ({ const Value t246198[] = {Value((num(cx_104277) - W9_104279)), add(y_104278, Value(((num(H7_104274) * 0.1) * k_104276)))}; invoke(t246197, NM(326), SITE(156439), t246198, uint32_t(2)); }); });
(void)({ const Value t246199 = x_104236; ({ const Value t246200[] = {cx_104277, add(y_104278, Value((num(H7_104274) * k_104276)))}; invoke(t246199, NM(276), SITE(156440), t246200, uint32_t(2)); }); });
(void)({ const Value t246201 = x_104236; ({ const Value t246202[] = {add(cx_104277, Value(W9_104279)), add(y_104278, Value(((num(H7_104274) * 0.1) * k_104276)))}; invoke(t246201, NM(276), SITE(156441), t246202, uint32_t(2)); }); });
(void)({ const Value t246203 = x_104236; invoke(t246203, NM(277), SITE(156442), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t246204 = x_104236; ({ const Value t246205[] = {Value((num(cx_104277) - (W9_104279 * 0.14))), y_104278}; invoke(t246204, NM(326), SITE(156443), t246205, uint32_t(2)); }); });
(void)({ const Value t246206 = x_104236; ({ const Value t246207[] = {Value((num(cx_104277) - W9_104279)), add(y_104278, Value(((num(H7_104274) * 0.5) * k_104276)))}; invoke(t246206, NM(276), SITE(156444), t246207, uint32_t(2)); }); });
(void)({ const Value t246208 = x_104236; ({ const Value t246209[] = {Value((num(cx_104277) - (W9_104279 * 0.5))), add(y_104278, Value(((num(H7_104274) * 0.94) * k_104276)))}; invoke(t246208, NM(276), SITE(156445), t246209, uint32_t(2)); }); });
(void)({ const Value t246210 = x_104236; ({ const Value t246211[] = {add(cx_104277, Value((W9_104279 * 0.5))), add(y_104278, Value((num(H7_104274) * k_104276)))}; invoke(t246210, NM(276), SITE(156446), t246211, uint32_t(2)); }); });
(void)({ const Value t246212 = x_104236; ({ const Value t246213[] = {add(cx_104277, Value(W9_104279)), add(y_104278, Value(((num(H7_104274) * 0.55) * k_104276)))}; invoke(t246212, NM(276), SITE(156447), t246213, uint32_t(2)); }); });
(void)({ const Value t246214 = x_104236; ({ const Value t246215[] = {add(cx_104277, Value((W9_104279 * 0.14))), y_104278}; invoke(t246214, NM(276), SITE(156448), t246215, uint32_t(2)); }); });
(void)({ const Value t246216 = x_104236; invoke(t246216, NM(277), SITE(156449), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t246217 = x_104236; invoke(t246217, NM(204), SITE(156450), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t246218 = less(get(R6_104237, NM(65), SITE(156451)), Value(0.12), 1); !t246218 ? Value(t246218) : lengthOf(get(n3_104241, NM(197), SITE(156452)), SITE(156453)); }))) {
for (Walk t246219(listed({listed({Value(0.5), Value(0.3)}), listed({Value(0.2), Value(0.95)})})); t246219.next();) { const Value t246220 = listOf(t246219.now()); Value r4_104280 = element(t246220, 0.0); Value a2_104281 = element(t246220, 1.0);
{
(void)({ const Value t246222 = ({ const Value t246221[] = {listed({Value(255.0), Value(222.0), Value(164.0)}), Value((num(a2_104281) * Jmin(1.0, (num(get(R6_104237, NM(65), SITE(156454))) * 1.4))))}; call(G.css6_4933, undefined, t246221, uint32_t(2)); }); set(x_104236, NM(27), t246222, SITE(156455)); t246222; });
(void)({ const Value t246223 = x_104236; invoke(t246223, NM(119), SITE(156456), nullptr, uint32_t(0)); });
for (Walk t246224(get(n3_104241, NM(197), SITE(156457))); t246224.next();) { Value v_104282 = t246224.now();
{
double d_104283 = f17640(v_104282, R6_104237);
if (((d_104283 < near15_104244) || (less(r4_104280, Value(0.3), 1) && (d_104283 > 70.0)))) {
continue;
}
for (Walk t246225(listed({Value((-1.0)), Value(1.0)})); t246225.next();) { Value side8_104284 = t246225.now();
{
Value cx_104285 = ({ const Value t246226[] = {({ Value t246227 = f17641(side8_104284, R6_104237); add(t246227, Value((num(side8_104284) * 1.2))); }), Value(d_104283)}; call(X_104238, undefined, t246226, uint32_t(2)); }); Value y_104286 = ({ Value t246229 = ({ const Value t246228[] = {Value(d_104283)}; call(Y_104239, undefined, t246228, uint32_t(1)); }); add(t246229, Value(((8.0 * num(F6_104240)) / d_104283))); }); double q2_104287 = Jmax(0.07, ((num(r4_104280) * num(F6_104240)) / d_104283));
(void)({ const Value t246230 = x_104236; ({ const Value t246231[] = {add(cx_104285, Value(q2_104287)), y_104286}; invoke(t246230, NM(326), SITE(156458), t246231, uint32_t(2)); }); });
(void)({ const Value t246232 = x_104236; ({ const Value t246233[] = {cx_104285, y_104286, Value(q2_104287), Value(0.0), Value(7.0)}; invoke(t246232, NM(275), SITE(156459), t246233, uint32_t(5)); }); });
}
}
}
}
(void)({ const Value t246234 = x_104236; invoke(t246234, NM(204), SITE(156460), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// lights 149293
Value w17735(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near15_104699 = c[0]; Value K2_104700 = c[1]; Value L5_104701 = c[2]; Value s2_104702 = c[3]; Value time_104703 = c[4]; 
Value red_104704 = ({ const Value t247795[] = {get(L5_104701, NM(65), SITE(157908)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t247795, uint32_t(3)); });
if (less(red_104704, Value(0.02), 1)) {
{
for (Walk t247796(near15_104699); t247796.next();) { Value q2_104709 = t247796.now();
if (({ Value t247797 = get(q2_104709, NM(103), SITE(157909)); less(t247797, add(s2_104702, Value(1700.0)), 0); })) {
{
for (Walk t247798(get(q2_104709, NM(663), SITE(157910))); t247798.next();) { Value i_104710 = t247798.now();
if (truthy(({ Value t247800; t247800 = ({ const Value t247801 = i_104710; if (t247801.none()) goto L247799; get(t247801, NM(1887), SITE(157911)); }); L247799: t247800; }))) {
for (Walk t247802(get(i_104710, NM(1887), SITE(157912))); t247802.next();) { Value p_104711 = t247802.now();
{
Value x_104712 = ({ Value t247803 = get(q2_104709, NM(7), SITE(157913)); add(t247803, element(p_104711, 0.0)); }); Value y_104713 = ({ Value t247804 = get(q2_104709, NM(8), SITE(157914)); add(t247804, element(p_104711, 1.0)); }); Value z_104714 = ({ Value t247805 = get(q2_104709, NM(493), SITE(157915)); add(t247805, element(p_104711, 2.0)); }); double d_104715 = ({ double t247806 = (num(x_104712) - num(element(get(self, NM(287), SITE(157916)), 0.0))); Jhypot(t247806, (num(z_104714) - num(element(get(self, NM(287), SITE(157917)), 2.0)))); });
(void)({ const Value t247807 = self; ({ const Value t247808[] = {listed({x_104712, y_104713, z_104714}), Value((1.8 + (d_104715 * 0.0075))), G.BEACON_4947, Value(({ double t247811 = (num(red_104704) * (0.35 + (0.65 * Jpow(std::sin(num(({ double t247809 = (num(time_104703) * 1.6); add(Value(t247809), get(i_104710, NM(477), SITE(157918))); }))), 2.0)))); (t247811 * (1.0 - num(({ const Value t247810[] = {Value(d_104715), Value(1100.0), Value(1700.0)}; call(G.ease_267, undefined, t247810, uint32_t(3)); })))); }))}; invoke(t247807, NM(1044), SITE(157919), t247808, uint32_t(4)); }); });
}
}
}
}
}
}
}
}
}
Value dark5_104705 = get(L5_104701, NM(65), SITE(157920)); Value T6_104706 = get(self, NM(1556), SITE(157921)); Value h__104707 = get(get(self, NM(1195), SITE(157922)), NM(501), SITE(157923)); double moths_104708 = ((((((!truthy(get(self, NM(606), SITE(157928))) && less(dark5_104705, Value(0.5), 1)) && !truthy(get(h__104707, NM(720), SITE(157929)))) && !truthy(get(h__104707, NM(565), SITE(157930)))) && less(({ const Value t247820 = get(h__104707, NM(489), SITE(157931)); truthy(t247820) ? t247820 : Value(0.0); }), Value(0.05), 0)) && less(get(get(self, NM(1195), SITE(157932)), NM(613), SITE(157933)), Value(0.1), 0)) ? ({ Value t247819 = ({ const Value t247812[] = {({ const Value t247813 = get(h__104707, NM(490), SITE(157924)); !t247813.none() ? t247813 : Value(0.0); }), Value(13.0), Value(19.0)}; call(G.ease_267, undefined, t247812, uint32_t(3)); }); (num(t247819) * (1.0 - num(({ const Value t247814[] = {({ const Value t247818 = ({ Value t247816; t247816 = ({ const Value t247817 = get(get(self, NM(4), SITE(157925)), NM(693), SITE(157926)); if (t247817.none()) goto L247815; get(t247817, NM(1386), SITE(157927)); }); L247815: t247816; }); !t247818.none() ? t247818 : Value(9.0); }), Value(5.0), Value(9.0)}; call(G.ease_267, undefined, t247814, uint32_t(3)); })))); }) : 0.0);
for (Walk t247821(near15_104699); t247821.next();) { Value q2_104716 = t247821.now();
{
Value O2_104717 = listed({get(q2_104716, NM(7), SITE(157934)), get(q2_104716, NM(8), SITE(157935)), get(q2_104716, NM(493), SITE(157936))});
Value Q0_104719 = null;
for (Walk t247822(get(q2_104716, NM(197), SITE(157937))); t247822.next();) { Value l_104721 = t247822.now();
{
Value on14_104722 = (truthy(get(l_104721, NM(1832), SITE(157938))) ? Value(1.0) : ({ const Value t247823[] = {dark5_104705, Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t247823, uint32_t(3)); }));
if (less(on14_104722, Value(0.02), 0)) {
continue;
}
(void)({ const Value t247824 = self; ({ const Value t247825[] = {f17736(get(l_104721, NM(124), SITE(157939)), O2_104717), get(l_104721, NM(61), SITE(157940)), get(l_104721, NM(186), SITE(157941)), Value((num(get(l_104721, NM(60), SITE(157942))) * num(on14_104722)))}; invoke(t247824, NM(572), SITE(157943), t247825, uint32_t(4)); }); });
if (truthy(get(self, NM(1042), SITE(157944)))) {
(void)({ const Value t247826 = self; ({ const Value t247827[] = {f17736(get(l_104721, NM(124), SITE(157945)), O2_104717), Value(Jmin(0.34, (num(get(l_104721, NM(61), SITE(157946))) * 0.3))), get(l_104721, NM(186), SITE(157947)), Value(((num(get(l_104721, NM(60), SITE(157948))) * num(on14_104722)) * 0.75)), get(self, NM(1042), SITE(157949))}; invoke(t247826, NM(1579), SITE(157950), t247827, uint32_t(5)); }); });
}
if (truthy(({ const Value t247828 = get(l_104721, NM(1817), SITE(157951)); !truthy(t247828) ? t247828 : Value((moths_104708 > 0.1)); }))) {
(void)({ const Value t247829 = self; ({ const Value t247830[] = {f17736(get(l_104721, NM(124), SITE(157952)), O2_104717), Value(moths_104708), time_104703, get(l_104721, NM(186), SITE(157953)), on14_104722}; invoke(t247829, NM(3665), SITE(157954), t247830, uint32_t(5)); }); });
}
if (truthy(({ const Value t247832 = get(l_104721, NM(1817), SITE(157955)); !truthy(t247832) ? t247832 : Value(!truthy(({ const Value t247831 = get(l_104721, NM(1816), SITE(157956)); !truthy(t247831) ? t247831 : Value(less(get(l_104721, NM(66), SITE(157957)), Value(0.98), 1)); }))); }))) {
{
Value S44_104723 = ({ Value t247833 = Q0_104719; if (!truthy(t247833)) { t247833 = ({ const Value t247834 = T6_104706; ({ const Value t247835[] = {get(q2_104716, NM(103), SITE(157958)), Value(object())}; invoke(t247834, NM(81), SITE(157959), t247835, uint32_t(2)); }); }); Q0_104719 = t247833; } t247833; }); Value sl_104724 = ({ const Value t247837 = l_104721; Value t247836 = get(t247837, NM(245), SITE(157960)); if (!truthy(t247836)) { t247836 = ({ const Value t247838 = Value(function(w17737, "", 0, {l_104721, S44_104723, T6_104706, q2_104716}, 2)); call(t247838, undefined, nullptr, uint32_t(0)); }); set(t247837, NM(245), t247836, SITE(157961)); } t247836; }); Value y_104725 = f17736(get(l_104721, NM(1817), SITE(157962)), O2_104717);
(void)({ const Value t247839 = y_104725; const Value t247840 = Value(1.0); const Value t247841 = element(t247839, t247840); const Value t247842 = add(t247841, Value(0.05)); put(t247839, t247840, t247842); t247842; });
(void)({ const Value t247843 = self; ({ const Value t247844[] = {y_104725, Value((truthy(get(l_104721, NM(3415), SITE(157963))) ? 4.6 : 9.0)), get(l_104721, NM(186), SITE(157964)), Value(({ double t247846 = (num(({ const Value t247845 = get(l_104721, NM(3415), SITE(157965)); !t247845.none() ? t247845 : Value(0.34); })) * num(on14_104722)); (t247846 * (truthy(get(l_104721, NM(1816), SITE(157967))) ? (1.0 - num(get(l_104721, NM(66), SITE(157966)))) : 1.0)); })), sl_104724}; invoke(t247843, NM(1044), SITE(157968), t247844, uint32_t(5)); }); });
if (truthy(get(l_104721, NM(228), SITE(157969)))) {
(void)({ const Value t247847 = self; ({ const Value t247848[] = {f17736(get(l_104721, NM(124), SITE(157970)), O2_104717), y_104725, get(l_104721, NM(186), SITE(157971)), on14_104722}; invoke(t247847, NM(216), SITE(157972), t247848, uint32_t(4)); }); });
}
}
}
}
}
for (Walk t247849(get(q2_104716, NM(1088), SITE(157973))); t247849.next();) { Value p_104729 = t247849.now();
if ((less(get(K2_104700, NM(1428), SITE(157974)), Value(0.1), 1) && less(dark5_104705, Value(0.2), 1))) {
{
Value e_104730 = f17736(get(p_104729, NM(124), SITE(157975)), O2_104717); double d_104731 = ({ double t247852 = ({ Value t247850 = element(e_104730, 0.0); (num(t247850) - num(element(get(self, NM(287), SITE(157976)), 0.0))); }); Jhypot(t247852, ({ Value t247851 = element(e_104730, 2.0); (num(t247851) - num(element(get(self, NM(287), SITE(157977)), 2.0))); })); });
if (((d_104731 > 8.0) && (d_104731 < 260.0))) {
{
double a2_104732 = ({ double t247855 = ({ double t247853 = (0.9 * num(dark5_104705)); (t247853 * num(get(K2_104700, NM(1428), SITE(157978)))); }); (t247855 * (1.0 - num(({ const Value t247854[] = {Value(d_104731), Value(120.0), Value(260.0)}; call(G.ease_267, undefined, t247854, uint32_t(3)); })))); });
(void)({ const Value t247856 = self; ({ const Value t247857[] = {e_104730, add(({ const Value t247858 = get(p_104729, NM(61), SITE(157979)); truthy(t247858) ? t247858 : Value(0.16); }), Value((d_104731 * 0.0028))), ({ const Value t247859 = get(p_104729, NM(186), SITE(157980)); truthy(t247859) ? t247859 : G.CLEAR5_4946; }), Value(a2_104732)}; invoke(t247856, NM(1044), SITE(157981), t247857, uint32_t(4)); }); });
if (truthy(get(self, NM(1042), SITE(157982)))) {
(void)({ const Value t247860 = self; ({ const Value t247861[] = {e_104730, Value((0.05 + (d_104731 * 0.0008))), ({ const Value t247862 = get(p_104729, NM(186), SITE(157983)); truthy(t247862) ? t247862 : G.CLEAR5_4946; }), Value((a2_104732 * 0.6)), get(self, NM(1042), SITE(157984))}; invoke(t247860, NM(1579), SITE(157985), t247861, uint32_t(5)); }); });
}
}
}
}
}
}
for (Walk t247863(({ const Value t247864 = get(q2_104716, NM(3500), SITE(157986)); truthy(t247864) ? t247864 : Value(array()); })); t247863.next();) { Value m3_104733 = t247863.now();
{
Value n3_104734 = ({ const Value t247870 = ({ Value t247866; t247866 = ({ const Value t247867 = get(self, NM(4), SITE(157987)); const Value t247868 = get(t247867, NM(1774), SITE(157988)); if (t247868.none()) goto L247865; ({ const Value t247869[] = {get(m3_104733, NM(103), SITE(157989))}; call(t247868, t247867, t247869, uint32_t(1)); }); }); L247865: t247866; }); !t247870.none() ? t247870 : Value(0.0); });
(void)({ const Value t247871 = self; ({ const Value t247872[] = {f17736(element(get(m3_104733, NM(124), SITE(157990)), n3_104734), O2_104717), Value(0.55), ({ Value t247873 = listed({listed({Value(1.0), Value(0.22), Value(0.16)}), listed({Value(1.0), Value(0.7), Value(0.2)}), listed({Value(0.25), Value(1.0), Value(0.55)})}); element(t247873, (equal(n3_104734, Value(2.0)) ? 0.0 : (equal(n3_104734, Value(1.0)) ? 1.0 : 2.0))); }), Value(0.95)}; invoke(t247871, NM(572), SITE(157991), t247872, uint32_t(4)); }); });
}
}
}
}
(void)({ s2_104702; undefined; });
(void)({ time_104703; undefined; });
return undefined;
}
// c2 150542
double f17844(Box* seed2_105551) { 
return (num((seed2_105551->v = Value(Jmod((num(seed2_105551->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// gap 151359
Value w17914(const Call& c) { Globals& G = *now_; (void)c;     Value o_105891 = c[0]; Value u_105892 = c[1]; 
double s2_105893 = (0.5 + ({ double t250319 = (0.5 * std::cos((num(u_105892) * 2.4))); (t250319 * (less(u_105892, Value(2.0), 0) ? 1.0 : 0.0)); }));
(void)({ const Value t250320[] = {o_105891, Value(G.STAND2_5032), Value((-2.0)), Value(0.0), TX(14028), TX(14028)}; call(G.pose3_5048, undefined, t250320, uint32_t(6)); });
(void)({ const double t250321 = 0.3; put(o_105891, Value(9.0), Value(t250321)); t250321; });
(void)({ const double t250322 = 0.32; put(o_105891, Value(11.0), Value(t250322)); t250322; });
(void)({ const double t250324 = (-num(({ const Value t250323[] = {Value(0.05), Value(0.18), Value(s2_105893)}; call(G.mix12_5014, undefined, t250323, uint32_t(3)); }))); put(o_105891, Value(13.0), Value(t250324)); t250324; });
return undefined;
}
// billow2 151915
Value w17944(const Call& c) { Globals& G = *now_; (void)c;     Value ty_106002 = c[0]; Value n3_106003 = c[1]; Value t250627 = c[2]; if (t250627.undef()) t250627 = element(element(G.SM_4566, ty_106002), 0.0); Value col_106004 = t250627; 
Value kind3_106005 = add(Value((num(ty_106002) * 4.0)), n3_106003); Value key7_106006 = add(kind3_106005, col_106004);
if (isIn(key7_106006, G.BILLOWS_5072)) {
return element(G.BILLOWS_5072, key7_106006);
}
if (((G.held4_5073 = (G.held4_5073 + 1.0)) > 90.0)) {
{
(void)(G.BILLOWS_5072 = Value(object()));
(void)(G.held4_5073 = 1.0);
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return ({ const Value t250628 = null; put(G.BILLOWS_5072, key7_106006, t250628); t250628; });
}
Value c2_106007 = ({ const Value t250629 = global(NM(5), SITE(160163)); ({ const Value t250630[] = {TX(19)}; invoke(t250629, NM(41), SITE(160164), t250630, uint32_t(1)); }); }); Value g_106008 = ({ const Value t250631 = c2_106007; ({ const Value t250632[] = {TX(20)}; invoke(t250631, NM(43), SITE(160165), t250632, uint32_t(1)); }); }); Value h4_106009 = ({ const Value t250633[] = {({ const Value t250634 = col_106004; ({ const Value t250635[] = {Value(1.0)}; invoke(t250634, NM(74), SITE(160167), t250635, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(414), SITE(160166)), undefined, t250633, uint32_t(2)); }); Value rgb12_106010 = listed({Value(double(i32(num(h4_106009)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(h4_106009)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(h4_106009)) & i32(255.0)))});
(void)({ const double t250637 = ({ const double t250636 = 96.0; set(c2_106007, NM(42), Value(t250636), SITE(160168)); t250636; }); set(c2_106007, NM(29), Value(t250637), SITE(160169)); t250637; });
Box* q2_106011 = box(Value(((num(kind3_106005) * 7.13) + 1.0)));

{ double i_106013 = 0.0;
for (; (i_106013 < 9.0); (i_106013 = (i_106013 + 1.0))) {
{
double a2_106014 = ({ double t250639 = (i_106013 * 2.4); (t250639 + f17945(q2_106011)); }); double d_106015 = (truthy(i_106013) ? (12.0 + (13.0 * f17945(q2_106011))) : 0.0); double X_106016 = (48.0 + (std::cos(a2_106014) * d_106015)); double Y_106017 = (48.0 + (std::sin(a2_106014) * d_106015)); double R6_106018 = (truthy(i_106013) ? (13.0 + (9.0 * f17945(q2_106011))) : 27.0); double up6_106019 = (1.0 + (0.14 * (f17945(q2_106011) - 0.5))); Value G22_106020 = ({ const Value t250640 = g_106008; ({ const Value t250641[] = {Value(X_106016), Value(Y_106017), Value(0.0), Value(X_106016), Value(Y_106017), Value(R6_106018)}; invoke(t250640, NM(44), SITE(160170), t250641, uint32_t(6)); }); }); Value t_106021 = ({ const Value t250644 = ({ const Value t250642 = rgb12_106010; ({ const Value t250643[] = {Value(function(w17946, "", 1, {Value(up6_106019)}, 2))}; invoke(t250642, NM(16), SITE(160171), t250643, uint32_t(1)); }); }); invoke(t250644, NM(17), SITE(160172), nullptr, uint32_t(0)); });
for (Walk t250645(listed({listed({Value(0.0), Value(0.42)}), listed({Value(0.45), Value(0.3)}), listed({Value(0.8), Value(0.08)}), listed({Value(1.0), Value(0.0)})})); t250645.next();) { const Value t250646 = listOf(t250645.now()); Value p_106023 = element(t250646, 0.0); Value o_106024 = element(t250646, 1.0);
(void)({ const Value t250647 = G22_106020; ({ const Value t250648[] = {p_106023, glue({TX(218), t_106021, TX(1), o_106024, TX(22)})}; invoke(t250647, NM(45), SITE(160173), t250648, uint32_t(2)); }); });
}
(void)({ const Value t250649 = G22_106020; set(g_106008, NM(27), t250649, SITE(160174)); t250649; });
(void)({ const Value t250650 = g_106008; ({ const Value t250651[] = {Value(0.0), Value(0.0), Value(96.0), Value(96.0)}; invoke(t250650, NM(46), SITE(160175), t250651, uint32_t(4)); }); });
}
} }
return ({ const Value t250652 = c2_106007; put(G.BILLOWS_5072, key7_106006, t250652); t250652; });
}
// exhale 152122
Value w17960(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_106070 = c[0]; Value life_106071 = c[1]; Value size2_106072 = c[2]; Value t250914 = c[3]; if (t250914.undef()) t250914 = Value(1.0); Value push_106073 = t250914; 
if (truthy(get(self, NM(1303), SITE(160483)))) {
{
double f3_106078 = (1.0 - num(({ const Value t250915[] = {Value(((num(({ const Value t250916 = get(self, NM(2364), SITE(160484)); truthy(t250916) ? t250916 : Value(0.0); })) - 0.5) / 1.8))}; call(G.clamp19_5013, undefined, t250915, uint32_t(1)); })));
if (((f3_106078 <= 0.0) || less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(f3_106078), 1))) {
return undefined;
}
(void)(life_106071 = Value((num(life_106071) * (0.3 + (0.25 * f3_106078)))));
(void)(size2_106072 = Value((num(size2_106072) * (0.5 + (0.25 * f3_106078)))));
(void)(push_106073 = Value(1.6));
}
}
Value g_106074 = get(self, NM(3448), SITE(160485)); Value x_106075 = get(self, NM(321), SITE(160486)); bool up6_106076 = equal(get(self, NM(83), SITE(160487)), TX(766)); Value n3_106077 = lengthOf(get(g_106074, NM(1879), SITE(160488)), SITE(160489));
{ double i_106079 = (less(n3_106077, Value(2.0), 1) ? double(i32((num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * num(n3_106077))) | i32(0.0)) : 0.0); double k_106080 = 0.0;
for (; (k_106080 < Jmin(num(n3_106077), 2.0)); (k_106080 = (k_106080 + 1.0)), (void)(i_106079 = Jmod((i_106079 + 1.0), num(n3_106077)))) {
{
Value q2_106081 = ({ Value t250918 = get(g_106074, NM(1879), SITE(160490)); element(t250918, i_106079); });
(void)({ const Value t250919 = self; ({ const Value t250920[] = {get(q2_106081, NM(7), SITE(160491)), get(q2_106081, NM(8), SITE(160492))}; invoke(t250919, NM(1136), SITE(160493), t250920, uint32_t(2)); }); });
(void)({ const Value t250921 = self; ({ const Value t250922[] = {type_106070, add(x_106075, get(self, NM(185), SITE(160494))), get(self, NM(865), SITE(160495)), Value(({ Value t250925 = get(self, NM(296), SITE(160496)); (num(t250925) - ({ Value t250924 = (up6_106076 ? Value(0.3) : ({ const Value t250923[] = {Value(0.6), Value(1.6)}; call(G.between4_4565, undefined, t250923, uint32_t(2)); })); (num(t250924) * num(push_106073)); })); })), (up6_106076 ? Value(({ Value t250927 = ({ const Value t250926[] = {Value(1.2), Value(2.4)}; call(G.between4_4565, undefined, t250926, uint32_t(2)); }); (num(t250927) * num(push_106073)); })) : ({ const Value t250928[] = {Value(0.0), Value(0.35)}; call(G.between4_4565, undefined, t250928, uint32_t(2)); })), Value(({ Value t250930 = life_106071; (num(t250930) * num(({ const Value t250929[] = {Value(0.8), Value(1.2)}; call(G.between4_4565, undefined, t250929, uint32_t(2)); }))); })), size2_106072}; invoke(t250921, NM(1018), SITE(160497), t250922, uint32_t(7)); }); });
}
} }
return undefined;
}
// constructor 153755
Value w18063(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t253608 = ({ Obj* t253607 = object(1); copyInto(t253607, G.REST4_5094); Value{t253607}; }); set(self, NM(124), t253608, SITE(162745)); t253608; });
(void)({ const double t253609 = (-1.0); set(self, NM(174), Value(t253609), SITE(162746)); t253609; });
(void)({ const Value t253610 = TX(2); set(self, NM(83), t253610, SITE(162747)); t253610; });
(void)({ const Value t253611 = null; set(self, NM(767), t253611, SITE(162748)); t253611; });
(void)({ const Value t253613 = ({ const Value t253612[] = {Value(340.0)}; construct(global(NM(205), SITE(162749)), t253612, uint32_t(1)); }); set(self, NM(776), t253613, SITE(162750)); t253613; });
(void)({ const bool t253614 = false; set(self, NM(159), Value(t253614), SITE(162751)); t253614; });
(void)({ const Value t253615 = Value(array()); set(self, NM(3811), t253615, SITE(162752)); t253615; });
(void)({ const double t253616 = 0.0; set(self, NM(1318), Value(t253616), SITE(162753)); t253616; });
(void)({ const double t253617 = 0.0; set(self, NM(441), Value(t253617), SITE(162754)); t253617; });
(void)({ const Value t253618 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(492), t253618, SITE(162755)); t253618; });
return self;
}
// follow 153789
Value w18067(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_106897 = c[0]; Value along4_106898 = c[1]; Value dt_106899 = c[2]; 
Value c2_106900 = get(f3_106897, NM(2195), SITE(162784)); Value p_106901 = get(self, NM(124), SITE(162785)); Value C7_106902 = get(self, NM(186), SITE(162786)); Value ps_106903 = get(f3_106897, NM(2039), SITE(162787)); bool bike3_106904 = equal(get(C7_106902, NM(83), SITE(162788)), TX(772));
(void)({ const Value t253643 = f3_106897; set(self, NM(767), t253643, SITE(162789)); t253643; });
(void)({ const Value t253645 = ({ const Value t253644 = get(f3_106897, NM(1318), SITE(162790)); truthy(t253644) ? t253644 : Value(0.0); }); set(self, NM(1318), t253645, SITE(162791)); t253645; });
(void)({ const Value t253646 = global(NM(50), SITE(162792)); ({ const Value t253647[] = {p_106901, G.REST4_5094}; invoke(t253646, NM(55), SITE(162793), t253647, uint32_t(2)); }); });
if (truthy(c2_106900)) {
{
if (!equal(get(self, NM(83), SITE(162794)), TX(2787))) {
{
(void)({ const Value t253648 = TX(2787); set(self, NM(83), t253648, SITE(162795)); t253648; });
(void)({ const Value t253649 = get(c2_106900, NM(492), SITE(162796)); set(self, NM(492), t253649, SITE(162797)); t253649; });
(void)({ const double t253650 = (less(get(f3_106897, NM(441), SITE(162799)), Value(0.0), 1) ? (less(element(get(c2_106900, NM(492), SITE(162798)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(441), Value(t253650), SITE(162800)); t253650; });
}
}
if ((less(get(f3_106897, NM(441), SITE(162801)), Value(0.0), 1) && !truthy(get(self, NM(441), SITE(162802))))) {
(void)({ const double t253651 = (less(element(get(c2_106900, NM(492), SITE(162803)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(441), Value(t253651), SITE(162804)); t253651; });
}
(void)({ const Value t253652 = get(c2_106900, NM(174), SITE(162805)); set(self, NM(174), t253652, SITE(162806)); t253652; });
(void)({ const Value t253653 = get(c2_106900, NM(203), SITE(162807)); set(self, NM(203), t253653, SITE(162808)); t253653; });
(void)({ const Value t253654 = c2_106900; set(self, NM(196), t253654, SITE(162809)); t253654; });
(void)({ const Value t253655 = along4_106898; set(p_106901, NM(642), t253655, SITE(162810)); t253655; });
(void)({ const Value t253657 = ({ const Value t253656 = get(c2_106900, NM(116), SITE(162811)); truthy(t253656) ? t253656 : Value(0.0); }); set(p_106901, NM(1990), t253657, SITE(162812)); t253657; });
(void)({ const Value t253658 = self; ({ const Value t253659[] = {p_106901, get(c2_106900, NM(174), SITE(162813)), get(c2_106900, NM(203), SITE(162814)), Value((-num(get(ps_106903, NM(882), SITE(162815))))), ({ const Value t253660 = get(ps_106903, NM(3734), SITE(162816)); truthy(t253660) ? t253660 : Value(0.0); }), ({ const Value t253661 = get(c2_106900, NM(2910), SITE(162817)); truthy(t253661) ? t253661 : Value(0.0); })}; invoke(t253658, NM(875), SITE(162818), t253659, uint32_t(6)); }); });
(void)({ const bool t253663 = (truthy(({ const bool t253662 = bike3_106904; !t253662 ? Value(t253662) : get(c2_106900, NM(2163), SITE(162823)); })) ? less(get(c2_106900, NM(174), SITE(162819)), Value(1.5), 1) : (less(lengthOf(get(f3_106897, NM(200), SITE(162820)), SITE(162821)), Value(0.0), 1) || less(get(c2_106900, NM(174), SITE(162822)), Value(3.2), 1))); set(self, NM(159), Value(t253663), SITE(162824)); t253663; });
return undefined;
}
}
(void)({ const Value t253664 = null; set(self, NM(196), t253664, SITE(162825)); t253664; });
Value w_106905 = ({ const Value t253665 = get(ps_106903, NM(376), SITE(162826)); truthy(t253665) ? t253665 : Value(0.0); });
if (less(w_106905, Value(0.003), 1)) {
(void)({ const Value t253666 = self; ({ const Value t253667[] = {p_106901, w_106905, get(C7_106902, NM(148), SITE(162827))}; invoke(t253666, NM(245), SITE(162828), t253667, uint32_t(3)); }); });
}
if (truthy(({ const Value t253668 = get(f3_106897, NM(2245), SITE(162829)); !truthy(t253668) ? t253668 : Value(less(get(f3_106897, NM(296), SITE(162830)), Value(2.0), 1)); }))) {
{
Value b_106907 = get(f3_106897, NM(2245), SITE(162831)); double a2_106908 = ({ double t253670 = (0.055 * num(({ const Value t253669[] = {Value((num(get(f3_106897, NM(296), SITE(162832))) / 28.0))}; call(G.clamp20_5086, undefined, t253669, uint32_t(1)); }))); (t253670 * std::exp(((-num(get(b_106907, NM(174), SITE(162833)))) * 1.0))); }); double q2_106909 = (({ Value t253671 = get(b_106907, NM(174), SITE(162834)); (num(t253671) * G.TAU64_5089); }) * 1.05);
(void)({ const double t253672 = (a2_106908 * std::sin(q2_106909)); set(p_106901, NM(847), Value(t253672), SITE(162835)); t253672; });
(void)({ const double t253673 = ((((-1.9) * a2_106908) * std::sin((q2_106909 - 0.9))) - (((1.9 * a2_106908) * std::sin(0.9)) * std::exp(((-num(get(b_106907, NM(174), SITE(162836)))) * 3.0)))); set(p_106901, NM(271), Value(t253673), SITE(162837)); t253673; });
(void)({ const double t253675 = ((num(({ const Value t253674 = get(ps_106903, NM(3735), SITE(162838)); truthy(t253674) ? t253674 : Value(0.0); })) * 0.5) + ((a2_106908 * 0.5) * std::sin((q2_106909 + 0.6)))); set(p_106901, NM(374), Value(t253675), SITE(162839)); t253675; });
(void)({ const Value t253676 = p_106901; const Value t253678 = get(t253676, NM(145), SITE(162840)); const double t253679 = (num(t253678) - (num(({ const Value t253680 = get(ps_106903, NM(3735), SITE(162841)); truthy(t253680) ? t253680 : Value(0.0); })) * 0.5)); set(t253676, NM(145), Value(t253679), SITE(162842)); t253679; });
(void)({ const Value t253681 = TX(11934); set(self, NM(83), t253681, SITE(162843)); t253681; });
(void)({ const Value t253682 = get(b_106907, NM(174), SITE(162844)); set(self, NM(174), t253682, SITE(162845)); t253682; });
}
} else {
{
(void)({ const Value t253683 = (truthy(get(f3_106897, NM(2058), SITE(162847))) ? TX(1563) : (truthy(get(f3_106897, NM(476), SITE(162846))) ? TX(14074) : TX(2))); set(self, NM(83), t253683, SITE(162848)); t253683; });
(void)({ const Value t253684 = (truthy(get(f3_106897, NM(2058), SITE(162854))) ? get(get(f3_106897, NM(2058), SITE(162849)), NM(174), SITE(162850)) : (truthy(get(f3_106897, NM(476), SITE(162853))) ? get(get(f3_106897, NM(476), SITE(162851)), NM(174), SITE(162852)) : Value((-1.0)))); set(self, NM(174), t253684, SITE(162855)); t253684; });
}
}
Value M7_106906 = ({ const Value t253686 = self; Value t253685 = get(t253686, NM(147), SITE(162856)); if (!truthy(t253685)) { t253685 = construct(G.Loose_4582, nullptr, uint32_t(0)); set(t253686, NM(147), t253685, SITE(162857)); } t253685; });
if (truthy(({ const Value t253690 = ({ const Value t253689 = ({ const Value t253688 = ({ const Value t253687 = get(f3_106897, NM(476), SITE(162858)); !truthy(t253687) ? t253687 : Value(equal(get(get(f3_106897, NM(476), SITE(162859)), NM(1221), SITE(162860)), Value(2.0))); }); !truthy(t253688) ? t253688 : Value(!truthy(get(get(f3_106897, NM(476), SITE(162861)), NM(3767), SITE(162862)))); }); !truthy(t253689) ? t253689 : Value(less(get(get(f3_106897, NM(476), SITE(162863)), NM(174), SITE(162864)), Value(3.0), 0)); }); !truthy(t253690) ? t253690 : Value(less(get(f3_106897, NM(296), SITE(162865)), Value(1.5), 1)); }))) {
{ Value i_106910 = ({ const Value t253692 = M7_106906; ({ const Value t253693[] = {Value(0.0), Value((60.0 * num(({ const Value t253694[] = {Value((num(get(f3_106897, NM(296), SITE(162866))) / 20.0))}; call(G.clamp20_5086, undefined, t253694, uint32_t(1)); })))), dt_106899}; invoke(t253692, NM(669), SITE(162867), t253693, uint32_t(3)); }); });
for (; truthy(({ const double t253695 = num(i_106910); i_106910 = Value((t253695 - 1.0)); t253695; })); ) {
(void)({ const Value t253696 = M7_106906; ({ const Value t253697[] = {Value(({ double t253700 = (num(get(f3_106897, NM(321), SITE(162868))) - 0.2); (t253700 - (num(({ const Value t253698[] = {({ Value t253699 = get(M7_106906, NM(3445), SITE(162869)); add(t253699, i_106910); })}; call(G.rand_5092, undefined, t253698, uint32_t(1)); })) * 0.5)); })), Value(0.04), Value(({ Value t253703 = get(f3_106897, NM(296), SITE(162870)); (num(t253703) * (0.55 + (0.4 * num(({ const Value t253701[] = {({ double t253702 = (num(get(M7_106906, NM(3445), SITE(162871))) * 3.0); add(Value(t253702), i_106910); })}; call(G.rand_5092, undefined, t253701, uint32_t(1)); }))))); })), Value((0.6 + (3.4 * num(({ const Value t253704[] = {({ double t253705 = (num(get(M7_106906, NM(3445), SITE(162872))) * 7.0); add(Value(t253705), i_106910); })}; call(G.rand_5092, undefined, t253704, uint32_t(1)); }))))), Value((0.25 + (0.5 * num(({ const Value t253706[] = {({ double t253707 = (num(get(M7_106906, NM(3445), SITE(162873))) * 5.0); add(Value(t253707), i_106910); })}; call(G.rand_5092, undefined, t253706, uint32_t(1)); })))))}; invoke(t253696, NM(3453), SITE(162874), t253697, uint32_t(5)); }); });
} }
}
(void)({ const double t253708 = 0.0; set(M7_106906, NM(578), Value(t253708), SITE(162875)); t253708; });
(void)({ const Value t253709 = get(f3_106897, NM(3448), SITE(162876)); set(M7_106906, NM(3448), t253709, SITE(162877)); t253709; });
(void)({ const Value t253710 = M7_106906; ({ const Value t253711[] = {dt_106899}; invoke(t253710, NM(2729), SITE(162878), t253711, uint32_t(1)); }); });
(void)({ const double t253712 = 0.0; set(self, NM(203), Value(t253712), SITE(162879)); t253712; });
(void)({ const bool t253713 = false; set(self, NM(159), Value(t253713), SITE(162880)); t253713; });
return undefined;
}
// lost 154517
Value w18113(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_107347 = c[0]; 
(void)({ const Value t254660 = ({ const Value t254658 = ({ const Value t254657 = get(self, NM(2124), SITE(163702)); truthy(t254657) ? t254657 : Value(array()); }); ({ const Value t254659[] = {Value(function(w18114, "", 1, {now4_107347}, 2))}; invoke(t254658, NM(70), SITE(163703), t254659, uint32_t(1)); }); }); set(self, NM(2124), t254660, SITE(163704)); t254660; });
(void)({ const Value t254661 = get(self, NM(2124), SITE(163705)); ({ const Value t254662[] = {now4_107347}; invoke(t254661, NM(2), SITE(163706), t254662, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(2124), SITE(163707)), SITE(163708)), Value(2.0), 1)) {
(void)({ const Value t254663 = TX(14076); set(self, NM(2360), t254663, SITE(163709)); t254663; });
}
return undefined;
}
// remove 155666
Value w18234(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_107896 = c[0]; 
if (less(lengthOf(get(G.D8_5143, NM(100), SITE(165634)), SITE(165635)), Value(2.0), 0)) {
return Value(false);
}
for (Walk t256546(({ const Value t256547[] = {id_107896}; call(G.keys3_5141, undefined, t256547, uint32_t(1)); })); t256546.next();) { Value k_107897 = t256546.now();
(void)({ const Value t256548 = global(NM(3860), SITE(165636)); ({ const Value t256549[] = {k_107897}; invoke(t256548, NM(3865), SITE(165637), t256549, uint32_t(1)); }); });
}
(void)({ Value t256553 = G.D8_5143; ({ const Value t256552 = ({ const Value t256550 = get(G.D8_5143, NM(100), SITE(165638)); ({ const Value t256551[] = {Value(function(w18235, "", 1, {id_107896}, 2))}; invoke(t256550, NM(70), SITE(165639), t256551, uint32_t(1)); }); }); set(t256553, NM(100), t256552, SITE(165640)); t256552; }); });
if (equal(get(G.D8_5143, NM(219), SITE(165641)), id_107896)) {
(void)({ Value t256555 = G.D8_5143; ({ const Value t256554 = get(element(get(G.D8_5143, NM(100), SITE(165642)), 0.0), NM(80), SITE(165643)); set(t256555, NM(219), t256554, SITE(165644)); t256554; }); });
}
return ({ const Value t256556 = self; invoke(t256556, NM(35), SITE(165645), nullptr, uint32_t(0)); });
}
// coatText 156326
Value w18313(const Call& c) { (void)c;     Value v_108103 = c[0]; 
return (equal(Value(kindOf(v_108103)), TX(523)) ? (truthy(({ const Value t257209 = v_108103; ({ const Value t257210[] = {TX(1788)}; invoke(t257209, NM(201), SITE(166331), t257210, uint32_t(1)); }); })) ? ({ const Value t257207 = v_108103; ({ const Value t257208[] = {Value(1.0)}; invoke(t257207, NM(74), SITE(166330), t257208, uint32_t(1)); }); }) : v_108103) : Value(toStr(({ const Value t257211 = v_108103; truthy(t257211) ? t257211 : Value(0.0); }))));
}
// begin 157943
Value w18437(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value link2_108721 = c[0]; 
(void)({ const Value t258886 = link2_108721; set(self, NM(2597), t258886, SITE(167899)); t258886; });
if (({ Value t258887 = get(self, NM(91), SITE(167900)); !equal(t258887, get(get(self, NM(549), SITE(167901)), NM(424), SITE(167902))); })) {
{
(void)({ const Value t258888 = get(get(self, NM(549), SITE(167903)), NM(424), SITE(167904)); set(self, NM(91), t258888, SITE(167905)); t258888; });
(void)({ const Value t258889 = listed({Value(0.0), Value(0.0)}); set(self, NM(2425), t258889, SITE(167906)); t258889; });
}
}
(void)({ const bool t258891 = ({ const bool t258890 = false; set(self, NM(1892), Value(t258890), SITE(167907)); t258890; }); set(self, NM(1891), Value(t258891), SITE(167908)); t258891; });
(void)({ const bool t258892 = false; set(self, NM(3932), Value(t258892), SITE(167909)); t258892; });
(void)({ const Value t258893 = TX(2); set(self, NM(2238), t258893, SITE(167910)); t258893; });
(void)({ const Value t258894 = null; set(self, NM(142), t258894, SITE(167911)); t258894; });
(void)({ const Value t258895 = TX(2); set(self, NM(653), t258895, SITE(167912)); t258895; });
return undefined;
}
// who 158112
Value w18454(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t259074 = get(self, NM(60), SITE(168113)); ({ const Value t259075[] = {({ const Value t259080 = ({ const Value t259079 = ({ Value t259077; t259077 = ({ const Value t259078 = get(self, NM(1392), SITE(168114)); if (t259078.none()) goto L259076; get(t259078, NM(2029), SITE(168115)); }); L259076: t259077; }); truthy(t259079) ? t259079 : get(self, NM(3941), SITE(168116)); }); truthy(t259080) ? t259080 : TX(14296); })}; invoke(t259074, NM(3942), SITE(168117), t259075, uint32_t(1)); }); });
}
// function 158343
Value w18482(const Call& c) { (void)c;   const Value n3_108858 = c.fn->held_()[0];  Value q2_108866 = c[0]; 
return Value((std::fabs(({ Value t259427 = get(q2_108866, NM(302), SITE(168565)); (num(t259427) - num(get(n3_108858, NM(1852), SITE(168566)))); })) < 1.0));
}
// function 159089
Value w18539(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_109044 = c[0]; Value b_109045 = c[1]; 
return Value(({ Value t260365 = ({ const Value t260362 = ({ Value t260361 = get(self, NM(3166), SITE(169474)); element(t260361, get(a2_109044, NM(80), SITE(169475))); }); !t260362.none() ? t260362 : Value((-99.0)); }); (num(t260365) - num(({ const Value t260364 = ({ Value t260363 = get(self, NM(3166), SITE(169476)); element(t260363, get(b_109045, NM(80), SITE(169477))); }); !t260364.none() ? t260364 : Value((-99.0)); }))); }));
}
// function 159574
Value w18670(const Call& c) { Globals& G = *now_; (void)c;     Value e_109306 = c[0]; 
return Value(({ double t261566 = ({ Value t261563 = ({ const Value t261561[] = {e_109306, TX(12805), TX(14445), TX(14447)}; call(G.at16_5324, undefined, t261561, uint32_t(4)); }); (num(t261563) * ({ double t261562 = (num(get(e_109306, NM(4061), SITE(170429))) * 1.3); (t261562 + (0.4 * num(get(e_109306, NM(576), SITE(170430))))); })); }); (t261566 * num(({ const Value t261564 = e_109306; ({ const Value t261565[] = {Value(58.0), Value(215.0)}; invoke(t261564, NM(678), SITE(170431), t261565, uint32_t(2)); }); }))); }));
}
// function 159676
Value w18765(const Call& c) { Globals& G = *now_; (void)c;     Value e_109401 = c[0]; 
return Value((({ Value t262269 = (equal(get(e_109401, NM(104), SITE(170743)), TX(493)) ? ({ const Value t262261[] = {e_109401, TX(14469), TX(14455)}; call(G.at16_5324, undefined, t262261, uint32_t(3)); }) : ({ Value t262267 = ({ const Value t262262 = e_109401; ({ const Value t262263[] = {TX(600)}; invoke(t262262, NM(81), SITE(170739), t262263, uint32_t(1)); }); }); add(t262267, Value((equal(get(e_109401, NM(104), SITE(170742)), TX(560)) ? ({ Value t262266 = ({ const Value t262264 = e_109401; ({ const Value t262265[] = {TX(646)}; invoke(t262264, NM(81), SITE(170740), t262265, uint32_t(1)); }); }); (num(t262266) * (equal(get(e_109401, NM(650), SITE(170741)), TX(2273)) ? 0.4 : 1.0)); }) : 0.0))); })); (num(t262269) * num(({ const Value t262268[] = {get(e_109401, NM(1246), SITE(170744)), Value(0.35), Value(0.6)}; call(G.up3_5322, undefined, t262268, uint32_t(3)); }))); }) * 2.0));
}
// function 159810
Value w18839(const Call& c) { (void)c;     Value e_109483 = c[0]; 
return Value((({ Value t262607 = ({ Value t262605 = ({ const Value t262601 = e_109483; ({ const Value t262602[] = {Value(272.0), Value(330.0), Value(12.0)}; invoke(t262601, NM(678), SITE(170906), t262602, uint32_t(3)); }); }); add(t262605, Value((0.8 * num(({ const Value t262603 = e_109483; ({ const Value t262604[] = {Value(45.0), Value(85.0), Value(10.0)}; invoke(t262603, NM(678), SITE(170907), t262604, uint32_t(3)); }); }))))); }); (num(t262607) * num(({ Value t262606 = get(e_109483, NM(576), SITE(170908)); add(t262606, Value((0.5 * num(get(e_109483, NM(607), SITE(170909)))))); }))); }) * 1.1));
}
// function 159909
Value w18931(const Call& c) { (void)c;     Value e_109575 = c[0]; 
return Value((({ Value t263234 = ({ const Value t263230 = e_109575; ({ const Value t263231[] = {TX(646), TX(14446)}; invoke(t263230, NM(81), SITE(171262), t263231, uint32_t(2)); }); }); (num(t263234) * num(({ const Value t263232 = e_109575; ({ const Value t263233[] = {Value(1.0), Value(6.0)}; invoke(t263232, NM(651), SITE(171263), t263233, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159927
Value w18959(const Call& c) { (void)c;     Value e_109603 = c[0]; 
return ({ const Value t263441 = e_109603; ({ const Value t263442[] = {TX(646)}; invoke(t263441, NM(81), SITE(171374), t263442, uint32_t(1)); }); });
}
// function 159929
Value w18967(const Call& c) { (void)c;     Value e_109611 = c[0]; 
return Value(({ double t263508 = ({ double t263507 = ({ Value t263504 = ({ Value t263501 = get(e_109611, NM(607), SITE(171406)); add(t263501, Value((0.5 * num(get(e_109611, NM(426), SITE(171407)))))); }); (num(t263504) * num(({ const Value t263502 = e_109611; ({ const Value t263503[] = {Value(80.0), Value(270.0)}; invoke(t263502, NM(678), SITE(171408), t263503, uint32_t(2)); }); }))); }); (t263507 * num(({ const Value t263505 = e_109611; ({ const Value t263506[] = {TX(14446)}; invoke(t263505, NM(81), SITE(171409), t263506, uint32_t(1)); }); }))); }); (t263508 * (truthy(get(e_109611, NM(1441), SITE(171410))) ? 1.2 : 0.6)); }));
}
// worth 160134
Value w18991(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_109682 = c[0]; 
Value V5_109683 = element(G.VOX_5350, v_109682); Value e_109684 = get(self, NM(549), SITE(171711)); Value m3_109685 = element(V5_109683, 7.0);
if ((!truthy(({ const Value t263849 = element(V5_109683, 0.0); ({ const Value t263850[] = {get(e_109684, NM(104), SITE(171712))}; invoke(t263849, NM(443), SITE(171713), t263850, uint32_t(1)); }); })) || !truthy(lengthOf(({ const Value t263851 = self; ({ const Value t263852[] = {v_109682}; invoke(t263851, NM(3102), SITE(171714), t263852, uint32_t(1)); }); }), SITE(171715))))) {
return Value(0.0);
}
Value w_109686 = ({ const Value t263853 = V5_109683; const Value t263854 = element(t263853, Value(6.0)); ({ const Value t263855[] = {e_109684}; call(t263854, t263853, t263855, uint32_t(1)); }); });
if (!less(w_109686, Value(0.015), 1)) {
return Value(0.0);
}
Value wet7_109687 = ({ const Value t263856[] = {Value((num(get(e_109684, NM(489), SITE(171716))) * 2.2))}; call(G.lim4_5343, undefined, t263856, uint32_t(1)); });
(void)(w_109686 = Value(({ Value t263858 = w_109686; (num(t263858) * (1.0 - (num(wet7_109687) * (1.0 - num(({ const Value t263857 = get(m3_109685, NM(489), SITE(171717)); !t263857.none() ? t263857 : Value(1.0); })))))); })));
if (less(get(e_109684, NM(561), SITE(171718)), Value(0.2), 1)) {
(void)(w_109686 = Value((num(w_109686) * 0.35)));
}
if (truthy(({ const Value t263859 = get(e_109684, NM(4072), SITE(171719)); !truthy(t263859) ? t263859 : Value(equal(get(m3_109685, NM(3896), SITE(171720)), Value(1.0))); }))) {
(void)(w_109686 = Value((num(w_109686) * 0.35)));
}
(void)(w_109686 = Value(({ Value t263862 = w_109686; (num(t263862) * (1.0 - ({ Value t263861 = ({ const Value t263860[] = {Value(((num(get(e_109684, NM(578), SITE(171721))) - 7.0) / 6.0))}; call(G.lim4_5343, undefined, t263860, uint32_t(1)); }); (num(t263861) * (truthy(get(m3_109685, NM(3896), SITE(171722))) ? 0.95 : 0.4)); }))); })));
return Value(Jmax(0.0, num(w_109686)));
}
// trains 160525
Value w19046(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_109912 = c[0]; 
Value time_109913 = get(o_109912, NM(502), SITE(172460));
if ((looseEqual(time_109913, null) || !truthy(get(self, NM(721), SITE(172461))))) {
return undefined;
}
Value e_109914 = get(self, NM(549), SITE(172462)); Value now4_109915 = construct(global(NM(306), SITE(172463)), nullptr, uint32_t(0));
for (Walk t264641(get(self, NM(721), SITE(172464))); t264641.next();) { Value i_109916 = t264641.now();
{
if (truthy(({ const bool t264643 = equal(get(i_109916, NM(478), SITE(172465)), TX(14517)); !t264643 ? Value(t264643) : get(({ const Value t264642[] = {i_109916, time_109913}; call(G.gateAt_1105, undefined, t264642, uint32_t(2)); }), NM(220), SITE(172466)); }))) {
{
Value id2_109929 = add(TX(1990), Value(double(i32(num(get(i_109916, NM(103), SITE(172467)))) | i32(0.0))));
(void)({ const Value t264646 = ({ const Value t264644 = now4_109915; ({ const Value t264645[] = {add(id2_109929, TX(14420))}; invoke(t264644, NM(307), SITE(172468), t264645, uint32_t(1)); }); }); ({ const Value t264647[] = {id2_109929}; invoke(t264646, NM(307), SITE(172469), t264647, uint32_t(1)); }); });
(void)({ const Value t264650 = ({ const Value t264648[] = {({ const Value t264649 = get(self, NM(4064), SITE(172470)); invoke(t264649, NM(112), SITE(172471), nullptr, uint32_t(0)); })}; construct(global(NM(306), SITE(172472)), t264648, uint32_t(1)); }); set(self, NM(446), t264650, SITE(172473)); t264650; });
(void)({ const Value t264651 = self; ({ const Value t264652[] = {add(id2_109929, TX(14420)), TX(14518), get(i_109916, NM(103), SITE(172474)), Value((num(get(i_109916, NM(493), SITE(172475))) - 4.0)), Value(96.0), Value(1.0), made(SHAPE(303), {Value(3.0)})}; invoke(t264651, NM(4094), SITE(172476), t264652, uint32_t(7)); }); });
(void)({ const Value t264653 = self; ({ const Value t264654[] = {id2_109929, TX(14519), get(i_109916, NM(103), SITE(172477)), add(get(i_109916, NM(493), SITE(172478)), Value(7.0)), Value(100.0), ({ const Value t264655[] = {get(({ const Value t264656[] = {i_109916, time_109913}; call(G.gateAt_1105, undefined, t264656, uint32_t(2)); }), NM(174), SITE(172479)), Value(13.0), Value(18.0)}; call(G.up4_5344, undefined, t264655, uint32_t(3)); }), made(SHAPE(2606), {Value(3.0), Value(70.0)})}; invoke(t264653, NM(4094), SITE(172480), t264654, uint32_t(7)); }); });
}
}
if (!truthy(({ const Value t264657 = listed({TX(1990), TX(12615), TX(12393), TX(13829), TX(13828), TX(2389)}); ({ const Value t264658[] = {get(i_109916, NM(478), SITE(172481))}; invoke(t264657, NM(443), SITE(172482), t264658, uint32_t(1)); }); }))) {
continue;
}
Value T6_109917 = f422(i_109916, time_109913);
if (!truthy(T6_109917)) {
continue;
}
Value way4_109918 = get(T6_109917, NM(370), SITE(172483)); double tail4_109919 = ({ Value t264659 = get(T6_109917, NM(7), SITE(172484)); (num(t264659) - (num(way4_109918) * num(get(T6_109917, NM(85), SITE(172485))))); }); double a2_109920 = Jmin(num(get(T6_109917, NM(7), SITE(172486))), tail4_109919); double b_109921 = Jmax(num(get(T6_109917, NM(7), SITE(172487))), tail4_109919); Value near15_109922 = ({ const Value t264660[] = {get(self, NM(1911), SITE(172488)), Value(a2_109920), Value(b_109921)}; call(G.lim4_5343, undefined, t264660, uint32_t(3)); }); double out10_109923 = (1.0 - num(({ const Value t264661[] = {Value(std::fabs((num(near15_109922) - num(get(i_109916, NM(103), SITE(172489)))))), Value(((num(get(T6_109917, NM(527), SITE(172490))) / 2.0) - 460.0)), Value(((num(get(T6_109917, NM(527), SITE(172491))) / 2.0) - 60.0))}; call(G.up4_5344, undefined, t264661, uint32_t(3)); })));
if ((out10_109923 <= 0.0)) {
continue;
}
Value id_109924 = ({ Value t264662 = get(i_109916, NM(478), SITE(172492)); add(t264662, Value(double(i32(num(get(i_109916, NM(103), SITE(172493)))) | i32(0.0)))); }); Value L5_109925 = ({ Value t264663 = made(SHAPE(2607), {Value(108.0), Value(103.0), Value(104.0), Value(101.0), Value(111.0), Value(102.0)}); element(t264663, get(i_109916, NM(478), SITE(172494))); });
(void)({ const Value t264664 = now4_109915; ({ const Value t264665[] = {id_109924}; invoke(t264664, NM(307), SITE(172495), t264665, uint32_t(1)); }); });
(void)({ const Value t264668 = ({ const Value t264666[] = {({ const Value t264667 = get(self, NM(4064), SITE(172496)); invoke(t264667, NM(112), SITE(172497), nullptr, uint32_t(0)); })}; construct(global(NM(306), SITE(172498)), t264666, uint32_t(1)); }); set(self, NM(446), t264668, SITE(172499)); t264668; });
(void)({ const Value t264669 = self; ({ const Value t264670[] = {id_109924, ((equal(get(i_109916, NM(478), SITE(172500)), TX(12615)) || equal(get(i_109916, NM(478), SITE(172501)), TX(13829))) ? TX(12615) : TX(14519)), near15_109922, get(i_109916, NM(493), SITE(172502)), L5_109925, Value(out10_109923), made(SHAPE(2608), {(equal(near15_109922, get(T6_109917, NM(7), SITE(172504))) ? get(T6_109917, NM(296), SITE(172503)) : Value(0.0)), Value(Jmin(num(get(T6_109917, NM(85), SITE(172505))), 300.0)), Value(3.0)})}; invoke(t264669, NM(4094), SITE(172506), t264670, uint32_t(7)); }); });
if (equal(get(i_109916, NM(478), SITE(172507)), TX(12615))) {
(void)({ const Value t264671 = self; ({ const Value t264672[] = {add(id_109924, TX(14520)), TX(14520), Value(({ Value t264673 = get(T6_109917, NM(7), SITE(172508)); (num(t264673) - (num(way4_109918) * 25.0)); })), get(i_109916, NM(493), SITE(172509)), Value(107.0), Value(out10_109923), made(SHAPE(2608), {get(T6_109917, NM(296), SITE(172510)), Value(60.0), Value(4.0)})}; invoke(t264671, NM(4094), SITE(172511), t264672, uint32_t(7)); }); });
(void)({ const Value t264674 = now4_109915; ({ const Value t264675[] = {add(id_109924, TX(14520))}; invoke(t264674, NM(307), SITE(172512), t264675, uint32_t(1)); }); });
}
if (equal(get(i_109916, NM(478), SITE(172513)), TX(2389))) {
{
Value X_109930 = ({ const Value t264679 = ({ const Value t264676 = get(self, NM(721), SITE(172514)); ({ const Value t264677[] = {Value(function(w19047, "", 1, {i_109916, T6_109917}, 2))}; invoke(t264676, NM(208), SITE(172515), t264677, uint32_t(1)); }); }); truthy(t264679) ? t264679 : (less(({ const Value t264678[] = {get(i_109916, NM(492), SITE(172518)), Value(62.0)}; call(G.hash_268, undefined, t264678, uint32_t(2)); }), Value(0.6), 0) ? made(SHAPE(1959), {add(get(i_109916, NM(103), SITE(172516)), Value(60.0)), get(i_109916, NM(493), SITE(172517))}) : null); });
if (truthy(({ const Value t264681 = X_109930; !truthy(t264681) ? t264681 : Value((std::fabs(({ Value t264680 = get(T6_109917, NM(7), SITE(172519)); (num(t264680) - num(get(X_109930, NM(103), SITE(172520)))); })) < 420.0)); }))) {
(void)({ const Value t264682 = self; ({ const Value t264683[] = {add(id_109924, TX(14420)), TX(14518), get(X_109930, NM(103), SITE(172521)), get(X_109930, NM(493), SITE(172522)), Value(96.0), Value(out10_109923), made(SHAPE(303), {Value(3.0)})}; invoke(t264682, NM(4094), SITE(172523), t264683, uint32_t(7)); }); });
(void)({ const Value t264684 = now4_109915; ({ const Value t264685[] = {add(id_109924, TX(14420))}; invoke(t264684, NM(307), SITE(172524), t264685, uint32_t(1)); }); });
}
}
}
double gap3_109926 = (equal(get(i_109916, NM(478), SITE(172525)), TX(12615)) ? 1900.0 : 2900.0); double q2_109927 = std::floor((((num(get(T6_109917, NM(7), SITE(172526))) * num(way4_109918)) + 300.0) / gap3_109926)); Value key7_109928 = add(id_109924, TX(975));
if (({ Value t264686 = element(get(self, NM(2190), SITE(172527)), key7_109928); equal(t264686, ({ 0.0; undefined; })); })) {
(void)({ const double t264687 = q2_109927; put(get(self, NM(2190), SITE(172528)), key7_109928, Value(t264687)); t264687; });
} else {
if (!equal(Value(q2_109927), element(get(self, NM(2190), SITE(172529)), key7_109928))) {
{
(void)({ const double t264688 = q2_109927; put(get(self, NM(2190), SITE(172530)), key7_109928, Value(t264688)); t264688; });
Value name_109932 = (equal(get(i_109916, NM(478), SITE(172532)), TX(12615)) ? TX(14521) : (equal(get(i_109916, NM(478), SITE(172531)), TX(12393)) ? TX(14522) : null)); Value B14_109933 = (truthy(name_109932) ? ({ const Value t264689 = self; ({ const Value t264690[] = {name_109932}; invoke(t264689, NM(4086), SITE(172533), t264690, uint32_t(1)); }); }) : Value(array()));
if (truthy(({ const Value t264691 = lengthOf(B14_109933, SITE(172534)); !truthy(t264691) ? t264691 : Value((out10_109923 > 0.5)); }))) {
{
Value k_109934 = element(B14_109933, ({ double t264694 = double(i32(({ Value t264693 = ({ const Value t264692[] = {get(i_109916, NM(492), SITE(172535)), Value(60.0)}; call(G.hash_268, undefined, t264692, uint32_t(2)); }); (num(t264693) * num(lengthOf(B14_109933, SITE(172536)))); })) | i32(0.0)); Jmod(t264694, num(lengthOf(B14_109933, SITE(172537)))); }));
(void)({ const Value t264695 = get(self, NM(171), SITE(172538)); ({ const Value t264696[] = {made(SHAPE(2609), {k_109934, name_109932, get(T6_109917, NM(7), SITE(172539)), get(i_109916, NM(493), SITE(172540)), Value(4.0), get(T6_109917, NM(296), SITE(172541)), ({ const Value t264697 = self; ({ const Value t264698[] = {Value((equal(name_109932, TX(14521)) ? 134.0 : 122.0)), get(T6_109917, NM(7), SITE(172542)), get(i_109916, NM(493), SITE(172543)), Value(4.0)}; invoke(t264697, NM(4085), SITE(172544), t264698, uint32_t(4)); }); }), Value((0.97 + (0.06 * num(({ const Value t264699[] = {get(i_109916, NM(492), SITE(172545)), Value(61.0)}; call(G.hash_268, undefined, t264699, uint32_t(2)); }))))), Value(2.0)})}; invoke(t264695, NM(1103), SITE(172546), t264696, uint32_t(1)); }); });
(void)({ Value t264701; t264701 = ({ const Value t264702 = self; const Value t264703 = get(t264702, NM(2089), SITE(172547)); if (t264703.none()) goto L264700; ({ const Value t264704[] = {made(SHAPE(2610), {get(self, NM(174), SITE(172548)), k_109934, name_109932, ({ const Value t264705 = self; ({ const Value t264706[] = {Value(134.0), get(T6_109917, NM(7), SITE(172549)), get(i_109916, NM(493), SITE(172550)), Value(4.0)}; invoke(t264705, NM(4085), SITE(172551), t264706, uint32_t(4)); }); }), Value(({ Value t264707 = get(T6_109917, NM(7), SITE(172552)); (num(t264707) - num(get(self, NM(1911), SITE(172553)))); })), get(i_109916, NM(493), SITE(172554)), get(e_109914, NM(1991), SITE(172555))})}; call(t264703, t264702, t264704, uint32_t(1)); }); }); L264700: t264701; });
}
}
}
}
}
}
}
for (Walk t264708(({ Arr* t264709 = array(1); spread(t264709, ({ const Value t264710 = get(self, NM(4064), SITE(172556)); invoke(t264710, NM(112), SITE(172557), nullptr, uint32_t(0)); })); Value{t264709}; })); t264708.next();) { Value id_109935 = t264708.now();
if (truthy(({ const Value t264715 = ({ const Value t264711 = regex(TX(14500), ""); ({ const Value t264712[] = {id_109935}; invoke(t264711, NM(72), SITE(172558), t264712, uint32_t(1)); }); }); !truthy(t264715) ? t264715 : Value(!truthy(({ const Value t264713 = now4_109915; ({ const Value t264714[] = {id_109935}; invoke(t264713, NM(84), SITE(172559), t264714, uint32_t(1)); }); }))); }))) {
(void)({ const Value t264716 = get(self, NM(4064), SITE(172560)); ({ const Value t264717[] = {id_109935}; invoke(t264716, NM(115), SITE(172561), t264717, uint32_t(1)); }); });
}
}
return undefined;
}
// guests 160937
Value w19087(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value list5_110073 = c[0]; Value state4_110074 = c[1]; 
if (truthy(({ const Value t265268 = get(self, NM(1126), SITE(173056)); truthy(t265268) ? t265268 : Value(less(get(self, NM(450), SITE(173057)), Value(0.1), 0)); }))) {
{
(void)({ const Value t265269 = get(self, NM(1508), SITE(173058)); invoke(t265269, NM(530), SITE(173059), nullptr, uint32_t(0)); });
(void)({ const Value t265270 = null; set(self, NM(484), t265270, SITE(173060)); t265270; });
return undefined;
}
}
if (truthy(list5_110073)) {
{
for (Walk t265271(list5_110073); t265271.next();) { Value g_110080 = t265271.now();
{
Box* q2_110081 = box(({ const Value t265272 = get(self, NM(1508), SITE(173061)); ({ const Value t265273[] = {g_110080}; invoke(t265272, NM(75), SITE(173062), t265273, uint32_t(1)); }); }));
if (!truthy(q2_110081->v)) {
(void)({ const Value t265274 = get(self, NM(1508), SITE(173063)); ({ const Value t265275[] = {g_110080, (q2_110081->v = made(SHAPE(2626), {Value((less(({ const Value t265276 = self; invoke(t265276, NM(1383), SITE(173064), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.45) : 0.45)), Value((6.0 * num(({ const Value t265277 = self; invoke(t265277, NM(1383), SITE(173065), nullptr, uint32_t(0)); }))))}))}; invoke(t265274, NM(76), SITE(173066), t265275, uint32_t(2)); }); });
}
Value C8_110082 = Value(function(w19088, "C8", 3, {Value(reinterpret_cast<uint64_t>(q2_110081), 0), self}, 2));
if (((!truthy(get(q2_110081->v, NM(664), SITE(173067))) && less(get(g_110080, NM(296), SITE(173068)), Value(9.0), 0)) && less(get(g_110080, NM(174), SITE(173069)), Value(0.0), 0))) {
{
(void)({ const bool t265278 = true; set(q2_110081->v, NM(664), Value(t265278), SITE(173070)); t265278; });
(void)({ const Value t265279[] = {TX(5054), Value(0.0), Value((-13.0))}; call(C8_110082, undefined, t265279, uint32_t(3)); });
}
}
if (truthy(get(g_110080, NM(2202), SITE(173071)))) {
(void)({ Value t265284 = q2_110081->v; ({ const bool t265283 = ({ Value t265282 = q2_110081->v; ({ const bool t265281 = ({ const bool t265280 = true; set(q2_110081->v, NM(442), Value(t265280), SITE(173072)); t265280; }); set(t265282, NM(636), Value(t265281), SITE(173073)); t265281; }); }); set(t265284, NM(143), Value(t265283), SITE(173074)); t265283; }); });
}
if (((!truthy(get(q2_110081->v, NM(143), SITE(173075))) && less(get(g_110080, NM(174), SITE(173076)), Value(0.6), 1)) && !truthy(get(g_110080, NM(1135), SITE(173077))))) {
{
(void)({ const bool t265285 = true; set(q2_110081->v, NM(143), Value(t265285), SITE(173078)); t265285; });
(void)({ const Value t265286[] = {TX(1580), Value(0.0), Value((-14.0))}; call(C8_110082, undefined, t265286, uint32_t(3)); });
(void)({ const Value t265287[] = {(less(({ const Value t265288 = self; invoke(t265288, NM(1383), SITE(173079), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1519) : TX(1618)), add(Value(1.4), ({ const Value t265289 = self; invoke(t265289, NM(1383), SITE(173080), nullptr, uint32_t(0)); })), Value((-12.0))}; call(C8_110082, undefined, t265287, uint32_t(3)); });
}
}
if (truthy(({ const Value t265293 = ({ const Value t265292 = ({ const Value t265290 = get(q2_110081->v, NM(143), SITE(173081)); !truthy(t265290) ? t265290 : Value(!truthy(get(q2_110081->v, NM(636), SITE(173082)))); }); !truthy(t265292) ? t265292 : Value(({ Value t265291 = get(g_110080, NM(174), SITE(173083)); less(t265291, add(Value(24.0), get(q2_110081->v, NM(550), SITE(173084))), 1); })); }); !truthy(t265293) ? t265293 : Value(!truthy(get(g_110080, NM(1135), SITE(173085)))); }))) {
{
(void)({ const bool t265294 = true; set(q2_110081->v, NM(636), Value(t265294), SITE(173086)); t265294; });
if (less(({ const Value t265295 = self; invoke(t265295, NM(1383), SITE(173087), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t265296 = self; ({ const Value t265297[] = {TX(1589), Value(0.0), Value((-20.0)), made(SHAPE(2574), {Value(0.5), Value(0.3)})}; invoke(t265296, NM(4020), SITE(173088), t265297, uint32_t(4)); }); });
}
}
}
if (truthy(({ const bool t265298 = !truthy(get(q2_110081->v, NM(442), SITE(173089))); !t265298 ? Value(t265298) : get(g_110080, NM(1135), SITE(173090)); }))) {
{
(void)({ const bool t265299 = true; set(q2_110081->v, NM(442), Value(t265299), SITE(173091)); t265299; });
(void)({ const Value t265300[] = {(less(({ const Value t265301 = self; invoke(t265301, NM(1383), SITE(173092), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1519) : TX(1618)), Value(0.0), Value((-12.0))}; call(C8_110082, undefined, t265300, uint32_t(3)); });
(void)({ const Value t265302[] = {TX(1597), Value(0.9), Value((-14.0))}; call(C8_110082, undefined, t265302, uint32_t(3)); });
(void)({ const Value t265303[] = {TX(5030), Value(2.6), Value((-14.0))}; call(C8_110082, undefined, t265303, uint32_t(3)); });
}
}
}
}
for (Walk t265304(({ const Value t265305 = get(self, NM(1508), SITE(173093)); invoke(t265305, NM(112), SITE(173094), nullptr, uint32_t(0)); })); t265304.next();) { Value g_110086 = t265304.now();
if (!truthy(({ const Value t265306 = list5_110073; ({ const Value t265307[] = {g_110086}; invoke(t265306, NM(443), SITE(173095), t265307, uint32_t(1)); }); }))) {
(void)({ const Value t265308 = get(self, NM(1508), SITE(173096)); ({ const Value t265309[] = {g_110086}; invoke(t265308, NM(115), SITE(173097), t265309, uint32_t(1)); }); });
}
}
return undefined;
}
}
bool busy3_110075 = (equal(state4_110074, TX(530)) || equal(state4_110074, TX(1104)));
if ((busy3_110075 && !truthy(get(self, NM(484), SITE(173098))))) {
(void)({ const Value t265312 = made(SHAPE(2627), {({ Value t265311 = add(get(self, NM(174), SITE(173099)), Value(6.0)); add(t265311, Value((6.0 * num(({ const Value t265310 = self; invoke(t265310, NM(1383), SITE(173100), nullptr, uint32_t(0)); }))))); }), Value(0.0)}); set(self, NM(484), t265312, SITE(173101)); t265312; });
}
Value o_110076 = get(self, NM(484), SITE(173102));
if ((((!truthy(o_110076) || !busy3_110075) || ({ Value t265313 = get(self, NM(174), SITE(173103)); less(t265313, get(o_110076, NM(113), SITE(173104)), 0); })) || less(get(o_110076, NM(126), SITE(173105)), Value(3.0), 1))) {
return undefined;
}
({ const Value t265314 = o_110076; const Value t265316 = get(t265314, NM(126), SITE(173106)); const double t265317 = (num(t265316) + 1.0); set(t265314, NM(126), Value(t265317), SITE(173107)); t265317; });
(void)({ const Value t265320 = ({ Value t265319 = add(get(self, NM(174), SITE(173108)), Value(16.0)); add(t265319, Value((30.0 * num(({ const Value t265318 = self; invoke(t265318, NM(1383), SITE(173109), nullptr, uint32_t(0)); }))))); }); set(o_110076, NM(113), t265320, SITE(173110)); t265320; });
double side8_110077 = (less(({ const Value t265321 = self; invoke(t265321, NM(1383), SITE(173111), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.5) : 0.5); Value C7_110078 = Value(function(w19089, "C7", 3, {Value(side8_110077), self}, 2)); double stay_110079 = (18.0 + (40.0 * num(({ const Value t265322 = self; invoke(t265322, NM(1383), SITE(173112), nullptr, uint32_t(0)); }))));
(void)({ const Value t265323[] = {TX(5054), Value(0.0), Value((-13.0))}; call(C7_110078, undefined, t265323, uint32_t(3)); });
(void)({ const Value t265324[] = {TX(1580), Value(6.6), Value((-14.0))}; call(C7_110078, undefined, t265324, uint32_t(3)); });
(void)({ const Value t265325[] = {TX(1519), Value(8.4), Value((-12.0))}; call(C7_110078, undefined, t265325, uint32_t(3)); });
if (less(({ const Value t265326 = self; invoke(t265326, NM(1383), SITE(173113), nullptr, uint32_t(0)); }), Value(0.6), 0)) {
(void)({ const Value t265327 = self; ({ const Value t265328[] = {TX(1589), Value(14.0), Value((-20.0)), made(SHAPE(2628), {Value(0.5), Value(0.3), TX(3636)})}; invoke(t265327, NM(4020), SITE(173114), t265328, uint32_t(4)); }); });
}
(void)({ const Value t265329[] = {TX(1618), Value(stay_110079), Value((-12.0))}; call(C7_110078, undefined, t265329, uint32_t(3)); });
(void)({ const Value t265330[] = {TX(1597), Value((stay_110079 + 0.9)), Value((-14.0))}; call(C7_110078, undefined, t265330, uint32_t(3)); });
(void)({ const Value t265331[] = {TX(5030), Value((stay_110079 + 2.6)), Value((-14.0))}; call(C7_110078, undefined, t265331, uint32_t(3)); });
return undefined;
}
// step 161815
Value w19180(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_110457 = c[0]; 
if (!equal(on14_110457, Value(!!truthy(get(self, NM(220), SITE(174322)))))) {
{
(void)({ const Value t266562 = on14_110457; set(self, NM(220), t266562, SITE(174323)); t266562; });
(void)({ const Value t266563 = self; ({ const Value t266564[] = {Value((truthy(on14_110457) ? 0.5 : 0.12))}; invoke(t266563, NM(639), SITE(174324), t266564, uint32_t(1)); }); });
(void)({ const Value t266566 = ({ const Value t266565 = self; invoke(t266565, NM(2212), SITE(174325), nullptr, uint32_t(0)); }); set(self, NM(12), t266566, SITE(174326)); t266566; });
}
}
Value ok2_110458 = ({ const Value t266568 = ({ const Value t266567 = get(get(self, NM(140), SITE(174327)), NM(2205), SITE(174328)); !truthy(t266567) ? t266567 : Value(equal(get(get(get(self, NM(140), SITE(174329)), NM(2205), SITE(174330)), NM(777), SITE(174331)), TX(14432))); }); !truthy(t266568) ? t266568 : Value(less(get(self, NM(702), SITE(174332)), Value(0.0), 1)); });
if (truthy(({ const Value t266572 = get(self, NM(219), SITE(174333)); !truthy(t266572) ? t266572 : Value(((!truthy(ok2_110458) || ({ Value t266569 = get(get(self, NM(219), SITE(174334)), NM(2205), SITE(174335)); !equal(t266569, get(get(self, NM(140), SITE(174336)), NM(2205), SITE(174337))); })) || (!truthy(on14_110457) && (({ Value t266571 = ({ const Value t266570 = self; invoke(t266570, NM(2212), SITE(174338), nullptr, uint32_t(0)); }); (num(t266571) - num(get(self, NM(12), SITE(174339)))); }) > 6.0)))); }))) {
return ({ const Value t266573 = self; invoke(t266573, NM(1150), SITE(174340), nullptr, uint32_t(0)); });
}
if (((!truthy(on14_110457) || !truthy(ok2_110458)) || ({ Value t266575 = ({ const Value t266574 = self; invoke(t266574, NM(2212), SITE(174341), nullptr, uint32_t(0)); }); less(t266575, get(self, NM(1683), SITE(174342)), 0); }))) {
{
if (truthy(on14_110457)) {
return undefined;
}
(void)({ const double t266579 = ({ Value t266578 = ({ const Value t266576 = get(self, NM(12), SITE(174343)); !t266576.none() ? t266576 : Value(0.0); }); Jmin(num(t266578), num(({ const Value t266577 = self; invoke(t266577, NM(2212), SITE(174344), nullptr, uint32_t(0)); }))); }); set(self, NM(12), Value(t266579), SITE(174345)); t266579; });
return undefined;
}
}
(void)({ const Value t266581 = ({ const Value t266580 = self; invoke(t266580, NM(2212), SITE(174346), nullptr, uint32_t(0)); }); set(self, NM(12), t266581, SITE(174347)); t266581; });
if (!truthy(get(self, NM(100), SITE(174348)))) {
{
(void)({ const Value t266582 = self; invoke(t266582, NM(818), SITE(174349), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_110459 = ({ const Value t266583 = self; invoke(t266583, NM(756), SITE(174350), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(219), SITE(174357))) ? ({ Value t266584 = get(a2_110459, NM(81), SITE(174351)); less(t266584, Value((num(get(get(a2_110459, NM(806), SITE(174352)), NM(103), SITE(174353))) - 3.0)), 0); }) : ({ Value t266585 = get(a2_110459, NM(806), SITE(174354)); !equal(t266585, get(get(self, NM(219), SITE(174355)), NM(806), SITE(174356))); }))) {
(void)({ const Value t266586 = self; ({ const Value t266587[] = {get(a2_110459, NM(806), SITE(174358))}; invoke(t266586, NM(1103), SITE(174359), t266587, uint32_t(1)); }); });
}
return undefined;
}
// function 162000
Value w19201(const Call& c) { (void)c;     Value w_110530 = c[0]; 
return Value(!equal(w_110530, TX(1971)));
}
// function 162253
Value w19270(const Call& c) { (void)c;     Value c2_110726 = c[0]; 
return get(c2_110726, NM(39), SITE(174968));
}
// function 162262
Value w19276(const Call& c) { (void)c;     Value c2_110734 = c[0]; 
return ({ const Value t267381 = get(c2_110734, NM(2540), SITE(174974)); !t267381.none() ? t267381 : Value(1.0); });
}
// function 162312
Value w19292(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c3_110776 = c[0]; 
return Value(({ Value t267514 = get(c3_110776, NM(110), SITE(175072)); less(t267514, add(({ Value t267513 = G.LIMIT_5389; element(t267513, get(get(self, NM(76), SITE(175073)), NM(110), SITE(175074))); }), Value(0.001)), 2); }));
}
// blower 163287
Value w19362(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111170 = c[0]; 
const Value t268698 = get(self, NM(296), SITE(176095)); needObject(t268698); Value k_111171 = get(t268698, NM(152), SITE(176096)); Value X_111172 = get(t268698, NM(477), SITE(176097)); Value g_111173 = get(get(self, NM(296), SITE(176098)), NM(8), SITE(176099)); Value A3_111174 = ({ Value t268699 = G.ART2_708; element(t268699, get(self, NM(495), SITE(176100))); });
if (equal(get(get(self, NM(2202), SITE(176101)), NM(83), SITE(176102)), TX(558))) {
return undefined;
}
Value l_111175 = ({ Value t268701 = ({ const Value t268700[] = {get(A3_111174, NM(166), SITE(176103))}; call(X_111172, undefined, t268700, uint32_t(1)); }); add(t268701, Value((0.84 * num(k_111171)))); }); double y_111176 = (num(g_111173) - (0.66 * num(k_111171))); double R6_111177 = (0.47 * num(k_111171)); double D11_111178 = (0.42 * num(k_111171)); Value b_111179 = ({ const Value t268702[] = {Value((num(get(self, NM(756), SITE(176104))) * 1.5))}; call(G.clamp26_5399, undefined, t268702, uint32_t(1)); });
(void)({ Value t268703 = add(l_111175, Value((D11_111178 * 0.5))); double t268704 = (0.42 * num(k_111171)); double t268705 = Jmax(2.0, (0.06 * num(k_111171))); f2028(x_111170, t268703, g_111173, Value(t268704), Value(t268705), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ const Value t268706 = G.DARK16_5406; set(x_111170, NM(289), t268706, SITE(176105)); t268706; });
(void)({ const double t268707 = Jmax(1.4, (0.05 * num(k_111171))); set(x_111170, NM(290), Value(t268707), SITE(176106)); t268707; });
(void)({ const Value t268708 = x_111170; invoke(t268708, NM(119), SITE(176107), nullptr, uint32_t(0)); });
(void)({ const Value t268709 = x_111170; ({ const Value t268710[] = {add(l_111175, Value((D11_111178 * 0.55))), Value(y_111176)}; invoke(t268709, NM(326), SITE(176108), t268710, uint32_t(2)); }); });
(void)({ const Value t268711 = x_111170; ({ const Value t268712[] = {add(l_111175, Value((0.02 * num(k_111171)))), Value((num(g_111173) - (0.07 * num(k_111171))))}; invoke(t268711, NM(276), SITE(176109), t268712, uint32_t(2)); }); });
(void)({ const Value t268713 = x_111170; ({ const Value t268714[] = {add(l_111175, Value((D11_111178 * 0.55))), Value(y_111176)}; invoke(t268713, NM(326), SITE(176110), t268714, uint32_t(2)); }); });
(void)({ const Value t268715 = x_111170; ({ const Value t268716[] = {add(l_111175, Value((D11_111178 * 1.05))), Value((num(g_111173) - (0.07 * num(k_111171))))}; invoke(t268715, NM(276), SITE(176111), t268716, uint32_t(2)); }); });
(void)({ const Value t268717 = x_111170; invoke(t268717, NM(291), SITE(176112), nullptr, uint32_t(0)); });
(void)({ const Value t268718 = G.INK8_5402; set(x_111170, NM(27), t268718, SITE(176113)); t268718; });
for (Walk t268719(listed({add(l_111175, Value((0.02 * num(k_111171)))), add(l_111175, Value((D11_111178 * 1.05)))})); t268719.next();) { Value q2_111182 = t268719.now();
{
(void)({ const Value t268720 = x_111170; invoke(t268720, NM(119), SITE(176114), nullptr, uint32_t(0)); });
(void)({ const Value t268721 = x_111170; ({ const Value t268722[] = {q2_111182, Value((num(g_111173) - (0.06 * num(k_111171)))), Value((0.055 * num(k_111171))), Value(0.0), Value(G.TAU66_5400)}; invoke(t268721, NM(275), SITE(176115), t268722, uint32_t(5)); }); });
(void)({ const Value t268723 = x_111170; invoke(t268723, NM(204), SITE(176116), nullptr, uint32_t(0)); });
}
}
Value G22_111180 = ({ const Value t268724 = x_111170; ({ const Value t268725[] = {Value(0.0), Value((y_111176 - R6_111177)), Value(0.0), Value((y_111176 + R6_111177))}; invoke(t268724, NM(301), SITE(176117), t268725, uint32_t(4)); }); });
(void)({ const Value t268726 = G22_111180; ({ const Value t268727[] = {Value(0.0), TX(14604)}; invoke(t268726, NM(45), SITE(176118), t268727, uint32_t(2)); }); });
(void)({ const Value t268728 = G22_111180; ({ const Value t268729[] = {Value(0.3), TX(14605)}; invoke(t268728, NM(45), SITE(176119), t268729, uint32_t(2)); }); });
(void)({ const Value t268730 = G22_111180; ({ const Value t268731[] = {Value(1.0), TX(14606)}; invoke(t268730, NM(45), SITE(176120), t268731, uint32_t(2)); }); });
(void)({ const Value t268732 = G22_111180; set(x_111170, NM(27), t268732, SITE(176121)); t268732; });
(void)({ const Value t268733 = G.INK8_5402; set(x_111170, NM(289), t268733, SITE(176122)); t268733; });
(void)({ const double t268734 = 1.0; set(x_111170, NM(290), Value(t268734), SITE(176123)); t268734; });
(void)({ const Value t268735 = x_111170; invoke(t268735, NM(119), SITE(176124), nullptr, uint32_t(0)); });
(void)({ const Value t268736 = x_111170; ({ const Value t268737[] = {l_111175, Value((y_111176 - R6_111177))}; invoke(t268736, NM(326), SITE(176125), t268737, uint32_t(2)); }); });
(void)({ const Value t268738 = x_111170; ({ const Value t268739[] = {add(l_111175, Value(D11_111178)), Value((y_111176 - (R6_111177 * 0.94)))}; invoke(t268738, NM(276), SITE(176126), t268739, uint32_t(2)); }); });
(void)({ const Value t268740 = x_111170; ({ const Value t268741[] = {add(l_111175, Value(D11_111178)), Value(y_111176), Value((0.1 * num(k_111171))), Value((R6_111177 * 0.94)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t268740, NM(324), SITE(176127), t268741, uint32_t(7)); }); });
(void)({ const Value t268742 = x_111170; ({ const Value t268743[] = {l_111175, Value((y_111176 + R6_111177))}; invoke(t268742, NM(276), SITE(176128), t268743, uint32_t(2)); }); });
(void)({ const Value t268744 = x_111170; invoke(t268744, NM(277), SITE(176129), nullptr, uint32_t(0)); });
(void)({ const Value t268745 = x_111170; invoke(t268745, NM(204), SITE(176130), nullptr, uint32_t(0)); });
(void)({ const Value t268746 = x_111170; invoke(t268746, NM(291), SITE(176131), nullptr, uint32_t(0)); });
(void)({ const Value t268747 = TX(356); set(x_111170, NM(27), t268747, SITE(176132)); t268747; });
(void)({ const Value t268748 = x_111170; ({ const Value t268749[] = {add(l_111175, Value((D11_111178 * 0.42))), Value((y_111176 - (R6_111177 * 0.97))), Value(Jmax(1.5, (0.05 * num(k_111171)))), Value((R6_111177 * 1.94))}; invoke(t268748, NM(46), SITE(176133), t268749, uint32_t(4)); }); });
(void)({ const Value t268750 = x_111170; invoke(t268750, NM(119), SITE(176134), nullptr, uint32_t(0)); });
(void)({ const Value t268751 = x_111170; ({ const Value t268752[] = {l_111175, Value(y_111176), Value((0.13 * num(k_111171))), Value(R6_111177), Value(0.0), Value(0.0), Value(G.TAU66_5400)}; invoke(t268751, NM(324), SITE(176135), t268752, uint32_t(7)); }); });
(void)({ const Value t268753 = TX(6231); set(x_111170, NM(27), t268753, SITE(176136)); t268753; });
(void)({ const Value t268754 = x_111170; invoke(t268754, NM(204), SITE(176137), nullptr, uint32_t(0)); });
(void)({ const Value t268755 = x_111170; invoke(t268755, NM(291), SITE(176138), nullptr, uint32_t(0)); });
(void)({ const Value t268756 = x_111170; invoke(t268756, NM(35), SITE(176139), nullptr, uint32_t(0)); });
(void)({ const Value t268757 = x_111170; invoke(t268757, NM(119), SITE(176140), nullptr, uint32_t(0)); });
(void)({ const Value t268758 = x_111170; ({ const Value t268759[] = {l_111175, Value(y_111176), Value((0.125 * num(k_111171))), Value((R6_111177 * 0.96)), Value(0.0), Value(0.0), Value(G.TAU66_5400)}; invoke(t268758, NM(324), SITE(176141), t268759, uint32_t(7)); }); });
(void)({ const Value t268760 = x_111170; invoke(t268760, NM(121), SITE(176142), nullptr, uint32_t(0)); });
Value whole3_111181 = ({ const Value t268761[] = {Value(((num(get(self, NM(756), SITE(176143))) - 0.1) / 0.34))}; call(G.clamp26_5399, undefined, t268761, uint32_t(1)); });
(void)({ const Value t268762 = glue({TX(14607), Value((1.0 - num(whole3_111181))), TX(22)}); set(x_111170, NM(289), t268762, SITE(176144)); t268762; });
(void)({ const double t268763 = Jmax(2.0, (0.09 * num(k_111171))); set(x_111170, NM(290), Value(t268763), SITE(176145)); t268763; });
(void)({ const Value t268764 = x_111170; invoke(t268764, NM(119), SITE(176146), nullptr, uint32_t(0)); });
if (less(whole3_111181, Value(1.0), 0)) {
{ double n3_111183 = 0.0;
for (; (n3_111183 < 5.0); (n3_111183 = (n3_111183 + 1.0))) {
{
Value u_111184 = ({ Value t268767 = get(self, NM(1795), SITE(176147)); add(t268767, Value((({ double t268766 = n3_111183; (t268766 * G.TAU66_5400); }) / 5.0))); });
(void)({ const Value t268768 = x_111170; ({ const Value t268769[] = {l_111175, Value(y_111176)}; invoke(t268768, NM(326), SITE(176148), t268769, uint32_t(2)); }); });
(void)({ const Value t268770 = x_111170; ({ const Value t268771[] = {add(l_111175, Value(((std::cos(num(u_111184)) * 0.12) * num(k_111171)))), Value((y_111176 + ((std::sin(num(u_111184)) * R6_111177) * 0.9)))}; invoke(t268770, NM(276), SITE(176149), t268771, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t268772 = x_111170; invoke(t268772, NM(291), SITE(176150), nullptr, uint32_t(0)); });
if (truthy(whole3_111181)) {
{
(void)({ const Value t268773 = glue({TX(14607), Value((0.3 * num(whole3_111181))), TX(22)}); set(x_111170, NM(27), t268773, SITE(176151)); t268773; });
(void)({ const Value t268774 = x_111170; ({ const Value t268775[] = {Value((num(l_111175) - R6_111177)), Value((y_111176 - R6_111177)), Value((2.0 * R6_111177)), Value((2.0 * R6_111177))}; invoke(t268774, NM(46), SITE(176152), t268775, uint32_t(4)); }); });
}
}
(void)({ const Value t268776 = x_111170; invoke(t268776, NM(40), SITE(176153), nullptr, uint32_t(0)); });
(void)({ const Value t268777 = TX(14608); set(x_111170, NM(289), t268777, SITE(176154)); t268777; });
(void)({ const double t268778 = 0.7; set(x_111170, NM(290), Value(t268778), SITE(176155)); t268778; });
(void)({ const Value t268779 = x_111170; invoke(t268779, NM(119), SITE(176156), nullptr, uint32_t(0)); });
for (Walk t268780(listed({Value(0.4), Value(0.72), Value(1.0)})); t268780.next();) { Value q2_111185 = t268780.now();
{
(void)({ const Value t268781 = x_111170; ({ const Value t268782[] = {add(l_111175, Value(((0.13 * num(k_111171)) * num(q2_111185)))), Value(y_111176)}; invoke(t268781, NM(326), SITE(176157), t268782, uint32_t(2)); }); });
(void)({ const Value t268783 = x_111170; ({ const Value t268784[] = {l_111175, Value(y_111176), Value(((0.13 * num(k_111171)) * num(q2_111185))), Value((R6_111177 * num(q2_111185))), Value(0.0), Value(0.0), Value(G.TAU66_5400)}; invoke(t268783, NM(324), SITE(176158), t268784, uint32_t(7)); }); });
}
}
(void)({ const Value t268785 = x_111170; invoke(t268785, NM(291), SITE(176159), nullptr, uint32_t(0)); });
(void)({ const Value t268786 = TX(14609); set(x_111170, NM(289), t268786, SITE(176160)); t268786; });
(void)({ const double t268787 = Jmax(1.1, (0.028 * num(k_111171))); set(x_111170, NM(290), Value(t268787), SITE(176161)); t268787; });
for (Walk t268788(listed({listed({Value((-0.45)), Value(0.34)}), listed({Value(0.12), Value(0.28)})})); t268788.next();) { const Value t268789 = listOf(t268788.now()); Value q2_111186 = element(t268789, 0.0); Value L5_111187 = element(t268789, 1.0);
{
double y02_111188 = (y_111176 + (num(q2_111186) * R6_111177)); double T6_111189 = ({ Value t268790 = get(self, NM(4155), SITE(176162)); (num(t268790) * (less(q2_111186, Value(0.0), 0) ? 1.0 : 1.19)); });
(void)({ const Value t268791 = x_111170; invoke(t268791, NM(119), SITE(176163), nullptr, uint32_t(0)); });
(void)({ const Value t268792 = x_111170; ({ const Value t268793[] = {Value((num(l_111175) - (0.1 * num(k_111171)))), Value(y02_111188)}; invoke(t268792, NM(326), SITE(176164), t268793, uint32_t(2)); }); });
{ double n3_111190 = 1.0;
for (; (n3_111190 <= 5.0); (n3_111190 = (n3_111190 + 1.0))) {
{
double f3_111191 = (n3_111190 / 5.0); Value flow2_111192 = ({ const Value t268795[] = {Value((num(b_111179) * 2.4))}; call(G.clamp26_5399, undefined, t268795, uint32_t(1)); });
(void)({ const Value t268796 = x_111170; ({ const Value t268797[] = {Value(({ double t268798 = (num(l_111175) - (0.1 * num(k_111171))); (t268798 - (((num(L5_111187) * num(k_111171)) * f3_111191) * num(flow2_111192))); })), Value(({ double t268801 = (y02_111188 + ({ double t268799 = ((num(L5_111187) * num(k_111171)) * f3_111191); (t268799 * (1.0 - num(flow2_111192))); })); (t268801 + ((((({ double t268800 = std::sin(((T6_111189 - (f3_111191 * 5.0)) + (num(q2_111186) * 4.0))); (t268800 + (0.55 * std::sin(num(add(Value(((T6_111189 * 1.73) - (f3_111191 * 8.0))), q2_111186))))); }) * 0.028) * num(k_111171)) * f3_111191) * num(flow2_111192))); }))}; invoke(t268796, NM(276), SITE(176165), t268797, uint32_t(2)); }); });
}
} }
(void)({ const Value t268802 = x_111170; invoke(t268802, NM(291), SITE(176166), nullptr, uint32_t(0)); });
}
}
if (less(b_111179, Value(0.05), 1)) {
{
(void)({ const Value t268803 = TX(225); set(x_111170, NM(325), t268803, SITE(176167)); t268803; });
Value hair_111193 = listed({Value(array()), Value(array()), Value(array())});
(void)({ Value t268804 = get(self, NM(1135), SITE(176168)); f420(t268804, 30.0, 1.15, 611.0, Value(function(w19363, "", 3, {b_111179, l_111175, k_111171, Value(y_111176), Value(R6_111177), hair_111193}, 2))); });
(void)({ const Value t268805 = hair_111193; ({ const Value t268806[] = {Value(function(w19364, "", 2, {b_111179, x_111170, k_111171}, 2))}; invoke(t268805, NM(21), SITE(176169), t268806, uint32_t(1)); }); });
(void)({ const Value t268807 = TX(241); set(x_111170, NM(325), t268807, SITE(176170)); t268807; });
}
}
return undefined;
}
// desk 163390
Value w19365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111214 = c[0]; Value t_111215 = c[1]; 
const Value t268834 = get(self, NM(296), SITE(176179)); needObject(t268834); Value k_111216 = get(t268834, NM(152), SITE(176180)); Value X_111217 = get(t268834, NM(477), SITE(176181)); Value g_111218 = get(get(self, NM(296), SITE(176182)), NM(8), SITE(176183)); Value A3_111219 = ({ Value t268835 = G.ART2_708; element(t268835, get(self, NM(495), SITE(176184))); }); bool plane2_111220 = equal(get(get(self, NM(2202), SITE(176185)), NM(83), SITE(176186)), TX(558)); Value l_111221 = ({ Value t268837 = ({ const Value t268836[] = {get(A3_111219, NM(166), SITE(176187))}; call(X_111217, undefined, t268836, uint32_t(1)); }); add(t268837, Value(((plane2_111220 ? 0.7 : 1.62) * num(k_111216)))); }); double B14_111222 = (num(g_111218) - (0.07 * num(k_111216)));
(void)({ Value t268838 = add(l_111221, Value((0.3 * num(k_111216)))); double t268839 = (0.48 * num(k_111216)); double t268840 = Jmax(2.0, (0.07 * num(k_111216))); f2028(x_111214, t268838, Value(B14_111222), Value(t268839), Value(t268840), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ Value t268841 = add(l_111221, Value((0.06 * num(k_111216)))); double t268842 = (B14_111222 - (0.84 * num(k_111216))); double t268843 = (0.5 * num(k_111216)); f19366(t268841, t268842, t268843, (0.84 * num(k_111216)), TX(23), MISSING, x_111214); });
(void)({ Value t268844 = add(l_111221, Value((0.11 * num(k_111216)))); double t268845 = (B14_111222 - (0.66 * num(k_111216))); double t268846 = (0.4 * num(k_111216)); f19366(t268844, t268845, t268846, (0.52 * num(k_111216)), TX(14611), 0.5, x_111214); });
(void)({ double t268847 = (B14_111222 - (0.9 * num(k_111216))); double t268848 = (0.64 * num(k_111216)); f19366(l_111221, t268847, t268848, (0.07 * num(k_111216)), TX(2783), MISSING, x_111214); });
(void)({ Value t268849 = add(l_111221, Value((0.27 * num(k_111216)))); double t268850 = (B14_111222 - (1.02 * num(k_111216))); double t268851 = (0.05 * num(k_111216)); double t268852 = (0.12 * num(k_111216)); f19366(t268849, t268850, t268851, t268852, G.DARK16_5406, 0.0, x_111214); });
(void)({ Value t268853 = add(l_111221, Value((0.06 * num(k_111216)))); double t268854 = (B14_111222 - (1.4 * num(k_111216))); double t268855 = (0.5 * num(k_111216)); f19366(t268853, t268854, t268855, (0.38 * num(k_111216)), TX(14612), 1.1, x_111214); });
(void)({ const Value t268856 = x_111214; invoke(t268856, NM(35), SITE(176188), nullptr, uint32_t(0)); });
(void)({ const Value t268857 = x_111214; invoke(t268857, NM(119), SITE(176189), nullptr, uint32_t(0)); });
(void)({ const Value t268858 = x_111214; ({ const Value t268859[] = {add(l_111221, Value((0.09 * num(k_111216)))), Value((B14_111222 - (1.37 * num(k_111216)))), Value((0.44 * num(k_111216))), Value((0.32 * num(k_111216)))}; invoke(t268858, NM(120), SITE(176190), t268859, uint32_t(4)); }); });
(void)({ const Value t268860 = x_111214; invoke(t268860, NM(121), SITE(176191), nullptr, uint32_t(0)); });
Value n3_111224 = ({ const Value t268861[] = {Value(({ Value t268864 = ({ const Value t268862 = get(t_111215, NM(0), SITE(176192)); truthy(t268862) ? t268862 : Value(0.0); }); (num(t268864) / num(({ const Value t268863 = get(t_111215, NM(2005), SITE(176193)); truthy(t268863) ? t268863 : Value(6000.0); }))); }))}; call(G.clamp26_5399, undefined, t268861, uint32_t(1)); });
(void)({ const Value t268865 = get(G.C_30, NM(1627), SITE(176194)); set(x_111214, NM(289), t268865, SITE(176195)); t268865; });
(void)({ const double t268866 = Jmax(1.0, (0.025 * num(k_111216))); set(x_111214, NM(290), Value(t268866), SITE(176196)); t268866; });
(void)({ const Value t268867 = x_111214; invoke(t268867, NM(119), SITE(176197), nullptr, uint32_t(0)); });
(void)({ const Value t268868 = x_111214; ({ const Value t268869[] = {add(l_111221, Value((0.1 * num(k_111216)))), Value((B14_111222 - (1.09 * num(k_111216))))}; invoke(t268868, NM(326), SITE(176198), t268869, uint32_t(2)); }); });
(void)({ const Value t268870 = x_111214; ({ const Value t268871[] = {add(l_111221, Value(((0.1 + (0.24 * num(n3_111224))) * num(k_111216)))), Value((B14_111222 - ((1.12 + (0.1 * num(n3_111224))) * num(k_111216)))), add(l_111221, Value(((0.1 + (0.42 * num(n3_111224))) * num(k_111216)))), Value((B14_111222 - ((1.09 + (0.24 * num(n3_111224))) * num(k_111216))))}; invoke(t268870, NM(327), SITE(176199), t268871, uint32_t(4)); }); });
(void)({ const Value t268872 = x_111214; invoke(t268872, NM(291), SITE(176200), nullptr, uint32_t(0)); });
(void)({ const Value t268873 = x_111214; invoke(t268873, NM(40), SITE(176201), nullptr, uint32_t(0)); });
(void)({ const Value t268874 = TX(4237); set(x_111214, NM(27), t268874, SITE(176202)); t268874; });
(void)({ const Value t268875 = x_111214; ({ const Value t268876[] = {add(l_111221, Value((0.5 * num(k_111216)))), Value((B14_111222 - (0.955 * num(k_111216)))), Value((0.1 * num(k_111216))), Value((0.055 * num(k_111216)))}; invoke(t268875, NM(46), SITE(176203), t268876, uint32_t(4)); }); });
(void)({ const Value t268877 = TX(14613); set(x_111214, NM(27), t268877, SITE(176204)); t268877; });
(void)({ const Value t268878 = x_111214; invoke(t268878, NM(119), SITE(176205), nullptr, uint32_t(0)); });
(void)({ const Value t268879 = x_111214; ({ const Value t268880[] = {add(l_111221, Value((0.55 * num(k_111216)))), Value((B14_111222 - (0.955 * num(k_111216)))), Value((0.042 * num(k_111216))), Value(M_PI), Value(G.TAU66_5400)}; invoke(t268879, NM(275), SITE(176206), t268880, uint32_t(5)); }); });
(void)({ const Value t268881 = x_111214; invoke(t268881, NM(204), SITE(176207), nullptr, uint32_t(0)); });
(void)({ const Value t268882 = (less(get(t_111215, NM(2532), SITE(176208)), Value(0.0), 1) ? TX(12228) : TX(14614)); set(x_111214, NM(27), t268882, SITE(176209)); t268882; });
(void)({ const Value t268883 = x_111214; invoke(t268883, NM(119), SITE(176210), nullptr, uint32_t(0)); });
(void)({ const Value t268884 = x_111214; ({ const Value t268885[] = {add(l_111221, Value((0.17 * num(k_111216)))), Value((B14_111222 - (0.75 * num(k_111216)))), Value(Jmax(1.0, (0.025 * num(k_111216)))), Value(0.0), Value(G.TAU66_5400)}; invoke(t268884, NM(275), SITE(176211), t268885, uint32_t(5)); }); });
(void)({ const Value t268886 = x_111214; invoke(t268886, NM(204), SITE(176212), nullptr, uint32_t(0)); });
if (!truthy(get(get(self, NM(1778), SITE(176213)), NM(1963), SITE(176214)))) {
(void)({ const Value t268887 = self; ({ const Value t268888[] = {x_111214}; invoke(t268887, NM(2192), SITE(176215), t268888, uint32_t(1)); }); });
}
return undefined;
}
// box11 163391
Value f19366(Value a2_111225, double b_111226, double c2_111227, double d_111228, Value f3_111229, double lw_111230, Value x_111214) { Globals& G = *now_; if (missing(lw_111230)) lw_111230 = 0.9; 
(void)({ const Value t268889 = x_111214; invoke(t268889, NM(119), SITE(176216), nullptr, uint32_t(0)); });
(void)({ const Value t268890 = x_111214; ({ const Value t268891[] = {a2_111225, Value(b_111226), Value(c2_111227), Value(d_111228)}; invoke(t268890, NM(120), SITE(176217), t268891, uint32_t(4)); }); });
(void)({ const Value t268892 = f3_111229; set(x_111214, NM(27), t268892, SITE(176218)); t268892; });
(void)({ const Value t268893 = x_111214; invoke(t268893, NM(204), SITE(176219), nullptr, uint32_t(0)); });
if (truthy(lw_111230)) {
{
(void)({ const Value t268894 = G.INK8_5402; set(x_111214, NM(289), t268894, SITE(176220)); t268894; });
(void)({ const double t268895 = lw_111230; set(x_111214, NM(290), Value(t268895), SITE(176221)); t268895; });
(void)({ const Value t268896 = x_111214; invoke(t268896, NM(291), SITE(176222), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// slow 163774
Value w19410(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_111363 = c[0]; Value i_111364 = c[1]; 
Value h4_111365 = get(self, NM(501), SITE(176699)); Value dry6_111366 = get(self, NM(628), SITE(176700));
return ({ const Value t269421[] = {g_111363, get(self, NM(640), SITE(176701)), made(SHAPE(2680), {i_111364, (truthy(dry6_111366) ? null : Value(function(w19411, "", 1, {self}, 2))), (truthy(dry6_111366) ? Value(0.0) : ({ const Value t269422 = get(h4_111365, NM(578), SITE(176702)); truthy(t269422) ? t269422 : Value(0.0); })), (truthy(dry6_111366) ? Value(0.0) : ({ const Value t269423 = get(h4_111365, NM(2017), SITE(176703)); truthy(t269423) ? t269423 : Value(0.0); }))})}; call(G.slowed_8181, undefined, t269421, uint32_t(3)); });
}
// function 163776
Value w19411(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_111367 = c[0]; 
return ({ const Value t269424 = self; ({ const Value t269425[] = {v_111367}; invoke(t269424, NM(87), SITE(176704), t269425, uint32_t(1)); }); });
}
// function 163852
Value w19420(const Call& c) { (void)c;   const Value w_111448 = c.fn->held_()[0];  Value v_111449 = c[0]; Value i_111450 = c[1]; 
return Value(Jmax(num(v_111449), num(element(w_111448, i_111450))));
}
// function 164036
Value w19440(const Call& c) { (void)c;     Value f3_111597 = c[0]; 
return Value(less(get(f3_111597, NM(550), SITE(177150)), Value((-0.2)), 2));
}
// eye5 165173
double f19559(double x_112184, double dir_112180, double way4_112179, Value goes2_112178) { Globals& G = *now_; 
double e_112185 = ((x_112184 * dir_112180) + (way4_112179 * G.EYE6_5458));
return f19558(Value(((((x_112184 * dir_112180) < 22.0) ? Jmin(e_112185, num(get(G.STOP_1480, NM(428), SITE(178320)))) : e_112185) * dir_112180)), goes2_112178);
}
// function 166622
Value w19665(const Call& c) { (void)c;     Value n3_112743 = c[0]; 
return (equal(n3_112743, TX(12035)) ? TX(14671) : n3_112743);
}
// load 166943
Value w19702(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t273542 = ({ const Value t273541 = get(self, NM(1849), SITE(180671)); !truthy(t273541) ? t273541 : Value(!truthy(get(self, NM(1595), SITE(180672)))); }); !truthy(t273542) ? t273542 : Value(!truthy(get(self, NM(2954), SITE(180673)))); }))) {
(void)({ const Value t273547 = ({ const Value t273545 = ({ const Value t273543 = global(NM(3239), SITE(180674)); ({ const Value t273544[] = {G.ride_exports_4803}; invoke(t273543, NM(3240), SITE(180675), t273544, uint32_t(1)); }); }); ({ const Value t273546[] = {Value(function(w19703, "", 1, {self}, 2)), Value(function(w19704, "", 1, {self}, 2))}; invoke(t273545, NM(1332), SITE(180676), t273546, uint32_t(2)); }); }); set(self, NM(2954), t273547, SITE(180677)); t273547; });
}
return undefined;
}
// run9 168902
Value f19892(Value y02_113758, Value y12_113759, Value l_113760, Value x_113749) { 
Value g_113761 = ({ const Value t276500 = x_113749; ({ const Value t276501[] = {Value(0.0), y02_113758, Value(0.0), y12_113759}; invoke(t276500, NM(301), SITE(183927), t276501, uint32_t(4)); }); });
for (Walk t276502(l_113760); t276502.next();) { const Value t276503 = listOf(t276502.now()); Value a2_113762 = element(t276503, 0.0); Value c2_113763 = element(t276503, 1.0);
(void)({ const Value t276504 = g_113761; ({ const Value t276505[] = {a2_113762, c2_113763}; invoke(t276504, NM(45), SITE(183928), t276505, uint32_t(2)); }); });
}
return g_113761;
}
// function 169018
Value w19913(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_113800 = c.fn->held_()[0];  Value c2_113805 = c[0]; 
return ({ const Value t276629 = self; ({ const Value t276630[] = {p_113800, c2_113805}; invoke(t276629, NM(1750), SITE(184010), t276630, uint32_t(2)); }); });
}
// none 171099
Value w20046(const Call& c) { (void)c;     Value x_114341 = c[0]; 
(void)({ const double t278440 = 1.0; set(get(x_114341, NM(116), SITE(185985)), NM(845), Value(t278440), SITE(185986)); t278440; });
return TX(14949);
}
// ask 171237
Value w20085(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(566), TX(15098), TX(15099)}), listed({TX(14830), TX(15100), TX(15101)})})});
}
// lines 171858
Value w20266(const Call& c) { (void)c;     Value x_114558 = c[0]; 
return listed({listed({TX(2), TX(15848)}), listed({TX(2651), TX(15849), TX(15673)}), listed({TX(2651), TX(15850), TX(15673)}), listed({TX(2), TX(15851)})});
}
// money 172450
Value w20335(const Call& c) { (void)c;     Value v_114622 = c[0]; 
return ({ Value t278651 = add((less(v_114622, Value(0.0), 0) ? TX(5095) : TX(2)), TX(15909)); add(t278651, ({ const Value t278649 = ({ const Value t278648 = Value(std::fabs(Jround(num(v_114622)))); invoke(t278648, NM(1193), SITE(186370), nullptr, uint32_t(0)); }); ({ const Value t278650[] = {regex(TX(15910), "g"), TX(1)}; invoke(t278649, NM(1654), SITE(186371), t278650, uint32_t(2)); }); })); });
}
// between5 172462
Value w20341(const Call& c) { (void)c;     Value s2_114630 = c[0]; Value a2_114631 = c[1]; Value b_114632 = c[2]; 
return add(a2_114631, Value(({ double t278662 = (num(b_114632) - num(a2_114631)); (t278662 * f5751(s2_114630)); })));
}
// kindsFor 172579
Value w20360(const Call& c) { Globals& G = *now_; (void)c;     Value i_114678 = c[0]; 
return ({ const Value t278714 = ({ Value t278713 = made(SHAPE(2808), {listed({TX(619)}), listed({TX(619), TX(3357)}), listed({TX(2575), TX(3360)})}); element(t278713, get(element(G.CARS6_5718, i_114678), NM(83), SITE(186388))); }); truthy(t278714) ? t278714 : listed({TX(619), TX(3357), TX(2575), TX(3360)}); });
}
// grown5 172610
Value w20362(const Call& c) { (void)c;     Value x_114681 = c[0]; 
return Value((0.15 + (0.85 * num(({ const Value t278719 = get(x_114681, NM(127), SITE(186391)); !t278719.none() ? t278719 : Value(1.0); })))));
}
// function 172944
Value w20442(const Call& c) { (void)c;   const Value n3_114842 = c.fn->held_()[0];  Value h4_114843 = c[0]; 
return Value(equal(get(h4_114843, NM(126), SITE(186591)), n3_114842));
}
// text 173393
Value w20531(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114959 = c[0]; 
Value c2_114960 = ({ const Value t279234 = get(s2_114959, NM(1508), SITE(186770)); ({ const Value t279235[] = {Value(function(w20532, "", 1, {s2_114959}, 2))}; invoke(t279234, NM(208), SITE(186771), t279235, uint32_t(1)); }); });
return glue({TX(15971), ({ const Value t279236[] = {get(c2_114960, NM(495), SITE(186772))}; call(G.ours2_5727, undefined, t279236, uint32_t(1)); }), TX(15972), ({ const Value t279237[] = {({ const Value t279238[] = {Value(f5767(c2_114960))}; call(G.round52_5708, undefined, t279238, uint32_t(1)); })}; call(G.money_5707, undefined, t279237, uint32_t(1)); }), TX(15973)});
}
// ok 173401
Value w20546(const Call& c) { (void)c;      
return Value(true);
}
// title 173405
Value w20563(const Call& c) { (void)c;      
return TX(15991);
}
// broke 173942
Value w20648(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115182 = c[0]; 
(void)({ const Value t280006[] = {s2_115182}; call(G.free2_5895, undefined, t280006, uint32_t(1)); });
(void)({ const Value t280007[] = {({ const Value t280008[] = {s2_115182}; call(G.hopeless_5905, undefined, t280008, uint32_t(1)); }), TX(16105)}; call(G.need2_5894, undefined, t280007, uint32_t(2)); });
Value keep4_115183 = element(({ const Value t280011 = ({ const Value t280009 = get(s2_115182, NM(1508), SITE(187311)); ({ const Value t280010[] = {Value(function(w20649, "", 1, {}, 2))}; invoke(t280009, NM(70), SITE(187312), t280010, uint32_t(1)); }); }); ({ const Value t280012[] = {Value(function(w20650, "", 2, {}, 2))}; invoke(t280011, NM(78), SITE(187313), t280012, uint32_t(1)); }); }), 0.0);
(void)({ const Value t280015 = ({ const Value t280013 = get(s2_115182, NM(1508), SITE(187314)); ({ const Value t280014[] = {Value(function(w20651, "", 1, {keep4_115183}, 2))}; invoke(t280013, NM(70), SITE(187315), t280014, uint32_t(1)); }); }); set(s2_115182, NM(1508), t280015, SITE(187316)); t280015; });
(void)({ const Value t280016 = null; set(s2_115182, NM(2175), t280016, SITE(187317)); t280016; });
if (truthy(get(s2_115182, NM(364), SITE(187318)))) {
(void)({ Value t280018 = get(s2_115182, NM(364), SITE(187319)); ({ const Value t280017 = Value(array()); set(t280018, NM(2184), t280017, SITE(187320)); t280017; }); });
}
if (less(get(s2_115182, NM(2106), SITE(187321)), Value(0.0), 0)) {
(void)f5763(s2_115182, Value((-num(get(s2_115182, NM(2106), SITE(187322))))), TX(3353));
}
(void)({ const Value t280019[] = {s2_115182, Value((-20.0))}; call(G.known3_5788, undefined, t280019, uint32_t(2)); });
(void)({ Value t280022 = get(s2_115182, NM(2143), SITE(187323)); ({ const Value t280021 = add(({ const Value t280020[] = {s2_115182}; call(G.stamp2_5821, undefined, t280020, uint32_t(1)); }), Value(40.0)); set(t280022, NM(4328), t280021, SITE(187324)); t280021; }); });
(void)({ Value t280025 = get(s2_115182, NM(2143), SITE(187327)); ({ const Value t280024 = add(({ const Value t280023 = get(get(s2_115182, NM(2143), SITE(187325)), NM(2147), SITE(187326)); truthy(t280023) ? t280023 : Value(0.0); }), Value(1.0)); set(t280025, NM(2147), t280024, SITE(187328)); t280024; }); });
(void)({ const Value t280026[] = {s2_115182, TX(16106), TX(3030)}; call(G.note_5784, undefined, t280026, uint32_t(3)); });
return undefined;
}
// sponsor 173955
Value w20652(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115188 = c[0]; Value k_115189 = c[1]; 
(void)({ const Value t280029[] = {s2_115188}; call(G.free2_5895, undefined, t280029, uint32_t(1)); });
Value o_115190 = ({ Value t280030 = get(s2_115188, NM(2144), SITE(187331)); element(t280030, num(k_115189)); });
(void)({ const Value t280031[] = {({ const Value t280032 = o_115190; !truthy(t280032) ? t280032 : Value(less(lengthOf(get(s2_115188, NM(2145), SITE(187332)), SITE(187333)), Value(2.0), 0)); }), TX(16107)}; call(G.need2_5894, undefined, t280031, uint32_t(2)); });
(void)({ const Value t280033 = get(s2_115188, NM(2145), SITE(187334)); ({ const Value t280034[] = {o_115190}; invoke(t280033, NM(2), SITE(187335), t280034, uint32_t(1)); }); });
(void)({ const Value t280035 = Value(array()); set(s2_115188, NM(2144), t280035, SITE(187336)); t280035; });
(void)f5763(s2_115188, get(o_115190, NM(145), SITE(187337)), TX(3504));
(void)({ const Value t280036[] = {s2_115188, glue({({ const Value t280037[] = {get(o_115190, NM(1625), SITE(187338))}; call(G.cap3_5781, undefined, t280037, uint32_t(1)); }), TX(16108), ({ const Value t280043 = ({ Value t280042 = made(SHAPE(2807), {TX(12533), TX(15915)}); element(t280042, ({ const Value t280038[] = {({ Value t280040; t280040 = ({ const Value t280041 = element(get(s2_115188, NM(1508), SITE(187339)), 0.0); if (t280041.none()) goto L280039; get(t280041, NM(495), SITE(187340)); }); L280039: t280040; })}; call(G.kindOf8_5731, undefined, t280038, uint32_t(1)); })); }); truthy(t280043) ? t280043 : TX(78); }), TX(16109), (truthy(({ const Value t280045 = regex(TX(16111), ""); ({ const Value t280046[] = {get(o_115190, NM(39), SITE(187343))}; invoke(t280045, NM(72), SITE(187344), t280046, uint32_t(1)); }); })) ? get(o_115190, NM(39), SITE(187341)) : add(TX(16110), ({ const Value t280044[] = {get(o_115190, NM(39), SITE(187342))}; call(G.low6_5782, undefined, t280044, uint32_t(1)); }))), TX(16112), get(o_115190, NM(1081), SITE(187345)), TX(16113), ({ const Value t280047[] = {get(o_115190, NM(145), SITE(187346))}; call(G.money_5707, undefined, t280047, uint32_t(1)); }), TX(16114), ({ const Value t280048[] = {Value(({ Value t280049 = get(o_115190, NM(1075), SITE(187347)); (num(t280049) - num(get(o_115190, NM(145), SITE(187348)))); }))}; call(G.money_5707, undefined, t280048, uint32_t(1)); }), TX(16115)})}; call(G.note_5784, undefined, t280036, uint32_t(2)); });
return undefined;
}
// function 174118
Value w20666(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115200 = c.fn->held_()[0];  Value c3_115225 = c[0]; 
return ({ const Value t280330 = ({ const Value t280329 = ({ const Value t280327[] = {s2_115200, c3_115225}; call(G.fit2_5886, undefined, t280327, uint32_t(2)); }); !truthy(t280329) ? t280329 : Value(equal(get(({ Value t280328 = G.CARS6_5718; element(t280328, get(c3_115225, NM(495), SITE(187570))); }), NM(83), SITE(187571)), TX(2743))); }); !truthy(t280330) ? t280330 : Value(less(get(get(c3_115225, NM(1844), SITE(187572)), NM(12), SITE(187573)), Value(20.0), 1)); });
}
// function 174458
Value w20722(const Call& c) { Globals& G = *now_; (void)c;     Value i_115345 = c[0]; 
return element(G.T5_5723, i_115345);
}
// lent 174496
Value w20728(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115355 = c[0]; Value d_115356 = c[1]; 
return ({ Obj* t280642 = object(21); t280642->put(NM(80), TX(15924)); copyInto(t280642, (truthy(({ Value t280644; t280644 = ({ const Value t280645 = get(s2_115355, NM(2197), SITE(187852)); if (t280645.none()) goto L280643; get(t280645, NM(49), SITE(187853)); }); L280643: t280644; })) ? made(SHAPE(913), {Value(1.0)}) : Value(object()))); t280642->put(NM(495), get(d_115356, NM(495), SITE(187854))); t280642->put(NM(2000), Value(92.0)); t280642->put(NM(2007), Value(92.0)); t280642->put(NM(2137), Value(92.0)); t280642->put(NM(2139), Value(95.0)); t280642->put(NM(6), Value(95.0)); t280642->put(NM(1844), made(SHAPE(910), {get(({ Value t280646 = G.CARS6_5718; element(t280646, get(d_115356, NM(495), SITE(187855))); }), NM(484), SITE(187856)), Value(90.0)})); t280642->put(NM(1080), Value(array())); t280642->put(NM(2132), Value(array())); t280642->put(NM(1620), Value(9999.0)); t280642->put(NM(798), Value(object())); t280642->put(NM(2140), Value(1.0)); t280642->put(NM(2059), made(SHAPE(914), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)})); t280642->put(NM(143), Value(0.0)); t280642->put(NM(2133), null); t280642->put(NM(2089), Value(array())); t280642->put(NM(293), Value(0.0)); t280642->put(NM(2167), Value(true)); t280642->put(NM(2271), get(d_115356, NM(2271), SITE(187857))); Value{t280642}; });
}
// gapText 175011
Value w20736(const Call& c) { Globals& G = *now_; (void)c;     Value m3_115377 = c[0]; Value t_115378 = c[1]; Value e_115379 = c[2]; 
double v_115380 = (truthy(get(t_115378, NM(2022), SITE(187885))) ? (num(get(t_115378, NM(2022), SITE(187881))) / 3.6) : (truthy(get(t_115378, NM(2090), SITE(187884))) ? ({ double t280675 = (1.45 * num(({ Value t280674 = G.DISTM_5938; element(t280674, get(e_115379, NM(1450), SITE(187882))); }))); (t280675 / num(get(t_115378, NM(2090), SITE(187883)))); }) : 40.0)); double cm_115381 = Jround(((num(m3_115377) * v_115380) * 100.0));
return ((cm_115381 < 6.0) ? TX(16241) : ((cm_115381 < 100.0) ? glue({Value(cm_115381), TX(16242)}) : ({ const Value t280676[] = {get(e_115379, NM(495), SITE(187886)), TX(16243), TX(16244)}; call(G.by2_5735, undefined, t280676, uint32_t(3)); })));
}
// suits3 175411
Value w20759(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115429 = c[0]; Value q2_115430 = c[1]; 
return Value((truthy(get(c2_115429, NM(2167), SITE(188002))) ? 1000000.0 : (truthy(({ const Value t280789 = get(q2_115430, NM(2290), SITE(188000)); truthy(t280789) ? t280789 : get(q2_115430, NM(211), SITE(188001)); })) ? ({ double t280787 = ({ Value t280783 = get(c2_115429, NM(2000), SITE(187992)); Value t280784 = get(c2_115429, NM(2007), SITE(187993)); Value t280785 = get(c2_115429, NM(2137), SITE(187994)); Jmin(Jmin(Jmin(Jmin(num(t280783), num(t280784)), num(t280785)), (num(get(get(c2_115429, NM(1844), SITE(187995)), NM(12), SITE(187996))) * 2.0)), 85.0); }); (t280787 + (num(({ const Value t280786 = get(c2_115429, NM(2186), SITE(187997)); truthy(t280786) ? t280786 : Value(0.0); })) * 0.2)); }) : (1000.0 - (num(({ const Value t280788[] = {c2_115429, get(q2_115430, NM(1450), SITE(187998)), get(q2_115430, NM(640), SITE(187999))}; call(G.expected_5815, undefined, t280788, uint32_t(3)); })) * 10.0)))));
}
// function 175581
Value w20814(const Call& c) { Globals& G = *now_; (void)c;     Value k_115557 = c[0]; 
return ({ const Value t281419[] = {element(({ const Value t281420 = G.ROADDO_5848; ({ const Value t281421[] = {Value(function(w20815, "", 1, {k_115557}, 2))}; invoke(t281420, NM(208), SITE(188674), t281421, uint32_t(1)); }); }), 1.0)}; call(G.low6_5782, undefined, t281419, uint32_t(1)); });
}
// function 175585
Value w20819(const Call& c) { (void)c;   const Value look7_115544 = c.fn->held_()[0];  const Value t281425 = listOf(c[0]); Value k_115562 = element(t281425, 0.0); Value n3_115563 = element(t281425, 1.0); 
return listed({n3_115563, ({ const Value t281426 = look7_115544; ({ const Value t281427[] = {Value(function(w20820, "", 1, {k_115562}, 2))}; invoke(t281426, NM(73), SITE(188677), t281427, uint32_t(1)); }); })});
}
// function 175594
Value w20829(const Call& c) { (void)c;   const Value o_115575 = c.fn->held_()[0];  Value x_115581 = c[0]; 
return Value((!truthy(get(o_115575, NM(2383), SITE(188756))) || !truthy(({ const Value t281521 = x_115581; ({ const Value t281522[] = {TX(16502)}; invoke(t281521, NM(201), SITE(188757), t281522, uint32_t(1)); }); }))));
}
// function 175594
Value w20830(const Call& c) { Globals& G = *now_; (void)c;     const Value t281523 = listOf(c[0]); Value n3_115582 = element(t281523, 0.0); Value v_115583 = element(t281523, 1.0); 
return listed({({ const Value t281524[] = {n3_115582}; call(G.cap3_5781, undefined, t281524, uint32_t(1)); }), ({ const Value t281525[] = {v_115583}; call(G.money_5707, undefined, t281525, uint32_t(1)); })});
}
// function 175594
Value w20833(const Call& c) { Globals& G = *now_; (void)c;     Value c3_115586 = c[0]; 
return ({ const Value t281527[] = {c3_115586}; call(G.winterCar_5946, undefined, t281527, uint32_t(1)); });
}
// function 175667
Value w20886(const Call& c) { Globals& G = *now_; (void)c;   Box* i_115673 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_115674 = c.fn->held_()[1]; const Value s2_115672 = c.fn->held_()[2];  Value q2_115679 = c[0]; Value n3_115680 = c[1]; 
return ({ const Value t281985[] = {get(q2_115679, NM(126), SITE(189209)), listed({TX(16605), i_115673->v, n3_115680}), made(SHAPE(2891), {p_115674, n3_115680, (less(p_115674, get(s2_115672, NM(2106), SITE(189212)), 1) ? TX(3526) : (less(lengthOf(get(s2_115672, NM(1508), SITE(189210)), SITE(189211)), Value(3.0), 1) ? TX(16612) : TX(2)))})}; call(G.ch_5964, undefined, t281985, uint32_t(3)); });
}
// out 175734
Value w20923(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115739 = c[0]; Value id_115740 = c[1]; Value w_115741 = c[2]; 
Value m3_115742 = element(get(s2_115739, NM(2166), SITE(189469)), id_115740);
if (truthy(m3_115742)) {
(void)({ const double t282210 = ({ Value t282209 = get(m3_115742, NM(143), SITE(189470)); Jmax(num(t282209), num((truthy(w_115741) ? add(add(({ const Value t282207[] = {s2_115739}; call(G.stamp2_5821, undefined, t282207, uint32_t(1)); }), Value(1.0)), w_115741) : Value((({ Value t282208 = get(s2_115739, NM(678), SITE(189471)); (num(t282208) * G.WEEKS_5701); }) + 1.0))))); }); set(m3_115742, NM(143), Value(t282210), SITE(189472)); t282210; });
}
return undefined;
}
// function 175740
Value w20926(const Call& c) { (void)c;   const Value n3_115747 = c.fn->held_()[0];  Value x_115748 = c[0]; 
return Value(!equal(get(x_115748, NM(126), SITE(189482)), n3_115747));
}
// function 175747
Value w20935(const Call& c) { Globals& G = *now_; (void)c;     Value m3_115760 = c[0]; 
return (G.LANDS8_5979 = ({ const Value t282235 = get(m3_115760, NM(4334), SITE(189490)); truthy(t282235) ? t282235 : Value(array()); }));
}
// settled 175756
Value w20941(const Call& c) { (void)c;     Value S44_115769 = c[0]; Value r4_115770 = c[1]; 
return Value((({ Value t282246 = get(S44_115769, NM(2531), SITE(189495)); equal(t282246, get(get(r4_115770, NM(1137), SITE(189496)), NM(495), SITE(189497))); }) && (({ Value t282248 = ({ const Value t282247 = global(NM(218), SITE(189498)); invoke(t282247, NM(219), SITE(189499), nullptr, uint32_t(0)); }); (num(t282248) - num(get(S44_115769, NM(2535), SITE(189500)))); }) > 1200.0)));
}
// function 177232
Value w21107(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116210 = c.fn->held_()[0]; const double dir_116218 = num(c.fn->held_()[1]);  Value p_116220 = c[0]; 
return ({ const Value t283535[] = {p_116220, made(SHAPE(2924), {get(c2_116210, NM(174), SITE(191023)), Value(dir_116218)})}; call(G.robot_2459, undefined, t283535, uint32_t(2)); });
}
// at 178560
Value w21321(const Call& c) { (void)c;   const Value h4_116711 = c.fn->held_()[0]; const Value r4_116710 = c.fn->held_()[1];  Value t_116714 = c[0]; 
return made(SHAPE(2943), {({ const Value t284770 = h4_116711; ({ const Value t284771[] = {t_116714}; invoke(t284770, NM(81), SITE(191898), t284771, uint32_t(1)); }); }), listed({({ const Value t284772 = r4_116710; ({ const Value t284773[] = {t_116714}; invoke(t284772, NM(81), SITE(191899), t284773, uint32_t(1)); }); })})});
}
// function 178647
Value w21381(const Call& c) { (void)c;   const Value h4_116736 = c.fn->held_()[0];  Value n3_116737 = c[0]; 
return ({ const Value t284817[] = {({ const Value t284818 = h4_116736; ({ const Value t284819[] = {n3_116737, add(n3_116737, Value(2.0))}; invoke(t284818, NM(74), SITE(191938), t284819, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(191937)), undefined, t284817, uint32_t(2)); });
}
// function 180020
Value w21514(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117089 = c[0]; 
const Value t285840 = c2_117089; needObject(t285840); Value P15_117090 = get(t285840, NM(876), SITE(192718)); Value w_117091 = ({ const Value t285841[] = {TX(3154), get(P15_117090, NM(715), SITE(192719)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6034, t285841, uint32_t(3)); }); double x_117092 = (num(get(P15_117090, NM(1717), SITE(192720))) - 0.62);
(void)({ const Value t285846 = ({ const Value t285844 = ({ const Value t285842 = w_117091; ({ const Value t285843[] = {TX(500), Value(3.0)}; invoke(t285842, NM(1131), SITE(192721), t285843, uint32_t(2)); }); }); ({ const Value t285845[] = {Value(x_117092), Value(1.3)}; invoke(t285844, NM(1127), SITE(192722), t285845, uint32_t(2)); }); }); ({ const Value t285847[] = {Value(1.0)}; invoke(t285846, NM(169), SITE(192723), t285847, uint32_t(1)); }); });
Value t0_117093 = get(w_117091, NM(174), SITE(192724));
(void)({ const Value t285856 = ({ const Value t285854 = ({ const Value t285852 = ({ const Value t285850 = ({ const Value t285848 = w_117091; ({ const Value t285849[] = {TX(1600), Value(2.4)}; invoke(t285848, NM(1131), SITE(192725), t285849, uint32_t(2)); }); }); ({ const Value t285851[] = {TX(1209), Value(1.8)}; invoke(t285850, NM(1131), SITE(192726), t285851, uint32_t(2)); }); }); ({ const Value t285853[] = {TX(925), Value(1.2)}; invoke(t285852, NM(1131), SITE(192727), t285853, uint32_t(2)); }); }); ({ const Value t285855[] = {get(P15_117090, NM(715), SITE(192728)), Value(1.1)}; invoke(t285854, NM(1127), SITE(192729), t285855, uint32_t(2)); }); }); invoke(t285856, NM(101), SITE(192730), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117091, NM(174), SITE(192731)), Value(array()), listed({listed({Value(0.0), TX(4491), Value(0.0), Value(0.85), add(t0_117093, Value(0.4))}), listed({add(t0_117093, Value(0.4)), TX(1438), Value((-3.0)), Value(0.85)})}), Value(function(w21515, "at", 1, {w_117091, t0_117093}, 2))});
}
// function 180360
Value w21579(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117240 = c[0]; 
return ({ const Value t286366[] = {p3_117240, Value(0.7)}; call(G.sack_2488, undefined, t286366, uint32_t(2)); });
}
// function 180438
Value w21594(const Call& c) { (void)c;     Value c2_117272 = c[0]; 
{ double n3_117273 = 0.0;
for (; (n3_117273 < 9.0); (n3_117273 = (n3_117273 + 1.0))) {
{
Value u_117274 = ({ Value t286450 = get(c2_117272, NM(174), SITE(193091)); f417(t286450, 0.05, n3_117273, Value(9.0), undefined); });
(void)({ const Value t286451 = get(c2_117272, NM(124), SITE(193092)); ({ const Value t286452[] = {({ const Value t286453 = c2_117272; ({ const Value t286454[] = {Value(({ double t286457 = ({ double t286455 = (num(get(get(c2_117272, NM(876), SITE(193093)), NM(186), SITE(193094))) - 0.9); (t286455 + (n3_117273 * 0.22)); }); (t286457 + (0.1 * std::sin(num(({ Value t286456 = get(c2_117272, NM(174), SITE(193095)); add(t286456, Value(n3_117273)); }))))); }))}; invoke(t286453, NM(477), SITE(193096), t286454, uint32_t(1)); }); }), Value(({ Value t286459 = get(get(c2_117272, NM(789), SITE(193097)), NM(8), SITE(193098)); (num(t286459) - ({ double t286458 = (0.4 + (num(u_117274) * 1.7)); (t286458 * num(get(get(c2_117272, NM(789), SITE(193099)), NM(152), SITE(193100)))); })); })), Value(function(w21595, "", 1, {u_117274}, 2))}; invoke(t286451, NM(81), SITE(193101), t286452, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 180542
Value w21610(const Call& c) { (void)c;   const double L5_117333 = num(c.fn->held_()[0]); const Value R6_117331 = c.fn->held_()[1];  Value p2_117337 = c[0]; 
{ double a2_117338 = (-0.3);
for (; (a2_117338 < L5_117333); (void)(a2_117338 = (a2_117338 + 0.7))) {
(void)({ const Value t286609 = p2_117337; ({ const Value t286610[] = {Value(a2_117338), Value((0.25 + (num(call(R6_117331, undefined, nullptr, uint32_t(0))) * 0.3))), Value(0.6), TX(17185), Value(0.0)}; invoke(t286609, NM(171), SITE(193199), t286610, uint32_t(5)); }); });
} }
(void)({ const Value t286611 = p2_117337; ({ const Value t286612[] = {Value(0.0), Value(0.0), Value(L5_117333), Value(0.45), TX(17186), Value(0.0)}; invoke(t286611, NM(61), SITE(193200), t286612, uint32_t(6)); }); });
{ double a2_117339 = 0.2;
for (; (a2_117339 < L5_117333); (void)(a2_117339 = (a2_117339 + 1.3))) {
(void)({ const Value t286614 = p2_117337; ({ const Value t286615[] = {Value(a2_117339), Value(0.3), Value(0.07), Value(0.62), TX(17187), Value(0.0)}; invoke(t286614, NM(61), SITE(193201), t286615, uint32_t(6)); }); });
} }
for (Walk t286616(listed({Value(0.5), Value(0.74)})); t286616.next();) { Value y_117340 = t286616.now();
(void)({ const Value t286617 = p2_117337; ({ const Value t286618[] = {listed({listed({Value(0.0), y_117340}), listed({Value(L5_117333), y_117340})}), TX(17139), Value(0.008)}; invoke(t286617, NM(117), SITE(193202), t286618, uint32_t(3)); }); });
}
(void)({ const Value t286619 = p2_117337; ({ const Value t286620[] = {Value((L5_117333 - 0.95)), Value(0.42), Value(function(w21611, "", 1, {}, 2))}; invoke(t286619, NM(664), SITE(193203), t286620, uint32_t(3)); }); });
return undefined;
}
// wrecked 181032
Value w21680(const Call& c) { Globals& G = *now_; (void)c;     Value d_117524 = c[0]; Value G22_117525 = c[1]; 
return (equal(get(d_117524, NM(152), SITE(193411)), TX(4685)) ? made(SHAPE(1126), {Value(1.0)}) : ({ const Value t287016[] = {d_117524}; call(G.lying4_6216, undefined, t287016, uint32_t(1)); }));
}
// function 182175
Value w21732(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117655 = c.fn->held_()[0]; const bool run9_117658 = truthy(c.fn->held_()[1]);  Value p2_117661 = c[0]; 
(void)({ const Value t287177 = p2_117661; ({ const Value t287178[] = {Value(0.0), Value(0.06), Value(0.4)}; invoke(t287177, NM(239), SITE(193529), t287178, uint32_t(3)); }); });
(void)({ const Value t287179[] = {p2_117661, made(SHAPE(2975), {t_117655, Value(run9_117658), Value(less(t_117655, Value(6.9), 1))})}; call(G.mouse_2457, undefined, t287179, uint32_t(2)); });
return undefined;
}
// at 182301
Value w21772(const Call& c) { (void)c;   const Value h4_117765 = c.fn->held_()[0]; const Value a2_117764 = c.fn->held_()[1]; const Value P15_117763 = c.fn->held_()[2];  Value t_117768 = c[0]; 
return made(SHAPE(2942), {({ const Value t287444 = h4_117765; ({ const Value t287445[] = {t_117768}; invoke(t287444, NM(81), SITE(193759), t287445, uint32_t(1)); }); }), listed({Value(function(w21773, "", 1, {t_117768, a2_117764, P15_117763}, 2))})});
}
// at 182311
Value w21776(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117776 = c.fn->held_()[0]; const Value t0_117777 = c.fn->held_()[1]; const double x_117775 = num(c.fn->held_()[2]);  Value t_117779 = c[0]; 
return made(SHAPE(2980), {({ const Value t287466 = w_117776; ({ const Value t287467[] = {t_117779}; invoke(t287466, NM(81), SITE(193775), t287467, uint32_t(1)); }); }), made(SHAPE(2989), {(less(t_117779, add(t0_117777, Value(1.39)), 1) ? Value(1.0) : ({ 0.0; undefined; })), Value((less(t_117779, add(t0_117777, Value(1.7)), 1) ? 0.05 : 1.0))}), (truthy(({ const Value t287468[] = {t_117779, t0_117777, add(t0_117777, Value(1.8))}; call(G.on10_6279, undefined, t287468, uint32_t(3)); })) ? listed({Value(function(w21777, "", 1, {t_117779, t0_117777, Value(x_117775)}, 2))}) : Value(array()))});
}
// function 182418
Value w21806(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117870 = c[0]; 
const Value t287735 = c2_117870; needObject(t287735); Value P15_117871 = get(t287735, NM(876), SITE(193978)); Value g_117872 = ({ const Value t287736[] = {get(c2_117870, NM(1119), SITE(193979)), Value((num(get(P15_117871, NM(12), SITE(193980))) - 0.5))}; construct(G.Way2_6034, t287736, uint32_t(2)); }); Value h4_117873 = ({ const Value t287737[] = {TX(3160), get(P15_117871, NM(715), SITE(193981))}; construct(G.Way2_6034, t287737, uint32_t(2)); }); Value a2_117874 = get(P15_117871, NM(4388), SITE(193982));
(void)({ const Value t287740 = ({ const Value t287738 = g_117872; ({ const Value t287739[] = {a2_117874, Value(1.35)}; invoke(t287738, NM(1127), SITE(193983), t287739, uint32_t(2)); }); }); ({ const Value t287741[] = {Value(1.0)}; invoke(t287740, NM(169), SITE(193984), t287741, uint32_t(1)); }); });
Value t0_117875 = get(g_117872, NM(174), SITE(193985));
(void)({ const Value t287750 = ({ const Value t287748 = ({ const Value t287746 = ({ const Value t287744 = ({ const Value t287742 = g_117872; ({ const Value t287743[] = {TX(497), Value(3.0)}; invoke(t287742, NM(1131), SITE(193986), t287743, uint32_t(2)); }); }); ({ const Value t287745[] = {TX(1382), Value(0.8)}; invoke(t287744, NM(1131), SITE(193987), t287745, uint32_t(2)); }); }); ({ const Value t287747[] = {TX(1195), Value(3.0)}; invoke(t287746, NM(1131), SITE(193988), t287747, uint32_t(2)); }); }); ({ const Value t287749[] = {Value((num(get(P15_117871, NM(12), SITE(193989))) - 0.5)), Value(1.35)}; invoke(t287748, NM(1127), SITE(193990), t287749, uint32_t(2)); }); }); ({ const Value t287751[] = {Value(1.0)}; invoke(t287750, NM(101), SITE(193991), t287751, uint32_t(1)); }); });
(void)({ const Value t287760 = ({ const Value t287758 = ({ const Value t287756 = ({ const Value t287754 = ({ const Value t287752 = h4_117873; ({ const Value t287753[] = {Value((num(t0_117875) - 0.3))}; invoke(t287752, NM(1142), SITE(193992), t287753, uint32_t(1)); }); }); ({ const Value t287755[] = {Value((-1.0))}; invoke(t287754, NM(169), SITE(193993), t287755, uint32_t(1)); }); }); ({ const Value t287757[] = {TX(1396), Value(3.0)}; invoke(t287756, NM(1131), SITE(193994), t287757, uint32_t(2)); }); }); ({ const Value t287759[] = {TX(1376), Value(4.2), made(SHAPE(184), {TX(4620), TX(877)})}; invoke(t287758, NM(1131), SITE(193995), t287759, uint32_t(3)); }); }); invoke(t287760, NM(101), SITE(193996), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {({ const Value t287761[] = {g_117872, h4_117873}; call(G.long2_6281, undefined, t287761, uint32_t(2)); }), listed({listed({add(t0_117875, Value(0.2)), TX(3636), TX(17241)}), listed({add(t0_117875, Value(3.2)), TX(3160), TX(17266)})}), Value(array()), Value(function(w21807, "at", 1, {h4_117873, g_117872}, 2))});
}
// function 182426
Value w21808(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117877 = c[0]; 
const Value t287766 = c2_117877; needObject(t287766); Value P15_117878 = get(t287766, NM(876), SITE(193999)); Value G22_117879 = get(t287766, NM(703), SITE(194000)); double d_117880 = (truthy(get(G22_117879, NM(148), SITE(194001))) ? (-1.0) : 1.0); double x_117881 = (truthy(get(G22_117879, NM(148), SITE(194005))) ? (num(get(G22_117879, NM(2134), SITE(194002))) - 0.55) : ({ double t287767 = (num(get(G22_117879, NM(166), SITE(194003))) - 0.15); Jmin(t287767, num(add(get(G22_117879, NM(2134), SITE(194004)), Value(0.62)))); })); Value w_117882 = ({ const Value t287768[] = {TX(3160), get(P15_117878, NM(715), SITE(194006))}; construct(G.Way2_6034, t287768, uint32_t(2)); });
(void)({ const Value t287771 = ({ const Value t287769 = w_117882; ({ const Value t287770[] = {Value(x_117881)}; invoke(t287769, NM(1127), SITE(194007), t287770, uint32_t(1)); }); }); ({ const Value t287772[] = {Value((-d_117880))}; invoke(t287771, NM(169), SITE(194008), t287772, uint32_t(1)); }); });
Value t0_117883 = get(w_117882, NM(174), SITE(194009));
(void)({ const Value t287779 = ({ const Value t287777 = ({ const Value t287775 = ({ const Value t287773 = w_117882; ({ const Value t287774[] = {TX(4669), Value(4.0), made(SHAPE(184), {TX(4834), TX(4381)})}; invoke(t287773, NM(1131), SITE(194010), t287774, uint32_t(3)); }); }); ({ const Value t287776[] = {TX(500), Value(1.6)}; invoke(t287775, NM(1131), SITE(194011), t287776, uint32_t(2)); }); }); ({ const Value t287778[] = {get(P15_117878, NM(715), SITE(194012))}; invoke(t287777, NM(1127), SITE(194013), t287778, uint32_t(1)); }); }); invoke(t287779, NM(101), SITE(194014), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117882, NM(174), SITE(194015)), listed({listed({add(t0_117883, Value(3.0)), TX(3160), TX(17267)})}), Value(array()), Value(function(w21809, "at", 1, {w_117882, Value(x_117881), Value(d_117880), G22_117879, t0_117883}, 2))});
}
// function 182519
Value w21839(const Call& c) { (void)c;      
return Value(1.0);
}
// function 183763
Value w22011(const Call& c) { (void)c;   const Value run9_118348 = c.fn->held_()[0];  Value b_118435 = c[0]; 
return Value((std::fabs((num(get(run9_118348, NM(125), SITE(195886))) - num(b_118435))) * 1.6));
}
// function 184010
Value w22072(const Call& c) { (void)c;   const Value id_118591 = c.fn->held_()[0];  Value c3_118606 = c[0]; 
return Value(({ Value t290230 = get(c3_118606, NM(80), SITE(196379)); equal(t290230, Value(num(id_118591))); }));
}
// function 184210
Value w22102(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118679 = c[0]; 
(void)({ const Value t290395 = p2_118679; ({ const Value t290396[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4622), G.INK15_6336, Value(0.02)}; invoke(t290395, NM(61), SITE(196539), t290396, uint32_t(7)); }); });
(void)({ const Value t290397 = p2_118679; ({ const Value t290398[] = {Value(0.09), Value(0.2), Value(0.12), Value(0.03), TX(17358), G.INK15_6336, Value(0.01)}; invoke(t290397, NM(61), SITE(196540), t290398, uint32_t(7)); }); });
return undefined;
}
// function 184245
Value w22113(const Call& c) { (void)c;   const Value t_118689 = c.fn->held_()[0]; const Value kick_118690 = c.fn->held_()[1];  Value p3_118711 = c[0]; 
(void)({ const Value t290449 = p3_118711; ({ const Value t290450[] = {TX(17363), TX(4480)}; invoke(t290449, NM(550), SITE(196584), t290450, uint32_t(2)); }); });
(void)({ const Value t290451 = p3_118711; ({ const Value t290452[] = {TX(17364), TX(1834)}; invoke(t290451, NM(550), SITE(196585), t290452, uint32_t(2)); }); });
(void)({ const Value t290453 = p3_118711; ({ const Value t290454[] = {listed({listed({Value(0.62), Value(0.26)}), listed({Value(0.78), Value(0.44)})}), TX(652), Value(0.02)}; invoke(t290453, NM(117), SITE(196586), t290454, uint32_t(3)); }); });
if ((less(t_118689, kick_118690, 1) && less(t_118689, add(kick_118690, Value(3.4)), 0))) {
{ double n3_118712 = 0.0;
for (; (n3_118712 < 3.0); (n3_118712 = (n3_118712 + 1.0))) {
(void)({ const Value t290456 = p3_118711; ({ const Value t290457[] = {Value(0.4), Value(0.42), Value((0.08 + (n3_118712 * 0.07))), Value(0.2), Value(1.5), glue({TX(17365), Value((0.8 - (n3_118712 * 0.2))), TX(22)}), Value(0.018)}; invoke(t290456, NM(275), SITE(196587), t290457, uint32_t(7)); }); });
} }
}
return undefined;
}
// function 184375
Value w22130(const Call& c) { (void)c;   const Value d_118745 = c.fn->held_()[0];  Value c2_118746 = c[0]; 
return f6678(c2_118746, d_118745);
}
// play 184377
Value w22134(const Call& c) { (void)c;   const Value d_118749 = c.fn->held_()[0];  Value c2_118750 = c[0]; 
return f6690(c2_118750, d_118749);
}
// dateOf 184788
Value w22192(const Call& c) { (void)c;     Value q2_118884 = c[0]; 
Value d_118885 = ({ const Value t290933[] = {Value(2026.0), Value(5.0), Value(12.0), Value(std::floor(num(({ const Value t290934 = get(q2_118884, NM(488), SITE(196975)); !t290934.none() ? t290934 : Value(14.0); })))), Value(Jround((Jmod(num(({ const Value t290935 = get(q2_118884, NM(488), SITE(196976)); !t290935.none() ? t290935 : Value(14.0); })), 1.0) * 60.0))), Value(20.0)}; construct(global(NM(768), SITE(196977)), t290933, uint32_t(6)); });
return d_118885;
}
// smoke4 184841
Value w22205(const Call& c) { Globals& G = *now_; (void)c;     Value p_118916 = c[0]; Value a2_118917 = c[1]; Value b_118918 = c[2]; Value r4_118919 = c[3]; Value col_118920 = c[4]; Value al_118921 = c[5]; Value n3_118922 = c[6]; 
return ({ const Value t290963[] = {p_118916, a2_118917, b_118918, Value(function(w22206, "", 2, {r4_118919, col_118920, al_118921, n3_118922}, 2))}; call(G.px2_6400, undefined, t290963, uint32_t(4)); });
}
// X 185142
Value w22240(const Call& c) { (void)c;   const double K2_119122 = num(c.fn->held_()[0]);  Value m3_119123 = c[0]; 
return Value((num(m3_119123) * K2_119122));
}
// function 187172
Value w22503(const Call& c) { Globals& G = *now_; (void)c;   const Value e_120224 = c.fn->held_()[0];  const Value t294427 = listOf(c[0]); Value q2_120229 = element(t294427, 0.0); Value r4_120230 = element(t294427, 1.0); 
return Value(Jround(num(({ const Value t294428[] = {q2_120229, r4_120230, e_120224}; call(G.mix36_6498, undefined, t294428, uint32_t(3)); }))));
}
// live 188363
Value w22687(const Call& c) { Globals& G = *now_; (void)c;     Value p_120835 = c[0]; Value t_120836 = c[1]; 
Value C7_120837 = listed({TX(17103), TX(4382), TX(18004), TX(18003), TX(1941), TX(17839), TX(18005), TX(18006)}); Value H7_120838 = listed({TX(18007), TX(6542), TX(4624), TX(4776), TX(18008), TX(17913)}); Value K2_120839 = listed({TX(4777), TX(18009), TX(4143), TX(18010), TX(18011)}); Value A3_120840 = listed({TX(1413), TX(1404), TX(925), TX(2385), TX(499), TX(1236), TX(1428), TX(497), TX(1442), TX(2385), TX(499), TX(1179)});
{ double r4_120841 = 1.0;
for (; (r4_120841 >= 0.0); (r4_120841 = (r4_120841 - 1.0))) {
{ double i_120842 = 0.0;
for (; (i_120842 < 12.0); (i_120842 = (i_120842 + 1.0))) {
{
double n3_120843 = ({ double t295902 = (r4_120841 * 12.0); (t295902 + i_120842); }); double a2_120844 = ({ double t295905 = ({ double t295903 = (2.35 + (i_120842 * 0.57)); (t295903 + (truthy(r4_120841) ? 0.28 : 0.0)); }); (t295905 + (0.1 * (num(({ const Value t295904[] = {Value(n3_120843), Value(1.0)}; call(G.hash_268, undefined, t295904, uint32_t(2)); })) - 0.5))); }); double z_120845 = std::floor(({ Value t295908 = add(t_120836, Value((9.0 * num(({ const Value t295906[] = {Value(n3_120843), Value(2.0)}; call(G.hash_268, undefined, t295906, uint32_t(2)); }))))); (num(t295908) / (1.6 + (1.5 * num(({ const Value t295907[] = {Value(n3_120843), Value(3.0)}; call(G.hash_268, undefined, t295907, uint32_t(2)); }))))); })); Value act5_120846 = element(A3_120840, double(i32(({ Value t295910 = ({ const Value t295909[] = {Value(n3_120843), Value(z_120845), Value(4.0)}; call(G.hash_268, undefined, t295909, uint32_t(3)); }); (num(t295910) * num(lengthOf(A3_120840, SITE(200131)))); })) | i32(0.0))); Value g_120847 = add(t_120836, Value((7.0 * num(({ const Value t295911[] = {Value(n3_120843), Value(5.0)}; call(G.hash_268, undefined, t295911, uint32_t(2)); }))))); bool girl_120848 = less(({ const Value t295912[] = {Value(n3_120843), Value(6.0)}; call(G.hash_268, undefined, t295912, uint32_t(2)); }), Value(0.5), 0);
Value o_120849 = (equal(act5_120846, TX(2385)) ? made(SHAPE(1039), {made(SHAPE(714), {listed({Value(0.34), Value(((-0.1) + (0.1 * num(({ const Value t295913[] = {Value((num(g_120847) * 4.0))}; call(G.sin10_6523, undefined, t295913, uint32_t(1)); })))))}), listed({Value(0.32), Value(((-0.1) - (0.1 * num(({ const Value t295914[] = {Value((num(g_120847) * 4.0))}; call(G.sin10_6523, undefined, t295914, uint32_t(1)); })))))}), Value(0.04)})}) : made(SHAPE(635), {act5_120846}));
(void)({ const Value t295915[] = {p_120835, Value(a2_120844), TX(1399), ({ Obj* t295916 = object(11); t295916->put(NM(174), g_120847); t295916->put(NM(152), Value((0.6 + (0.1 * num(({ const Value t295917[] = {Value(n3_120843), Value(7.0)}; call(G.hash_268, undefined, t295917, uint32_t(2)); })))))); t295916->put(NM(370), Value((less(({ const Value t295918[] = {Value(n3_120843), Value(z_120845), Value(8.0)}; call(G.hash_268, undefined, t295918, uint32_t(3)); }), Value(0.8), 0) ? (-1.0) : 1.0))); t295916->put(NM(460), element(C7_120837, double(i32((num(({ const Value t295919[] = {Value(n3_120843), Value(9.0)}; call(G.hash_268, undefined, t295919, uint32_t(2)); })) * 8.0)) | i32(0.0)))); t295916->put(NM(258), (less(({ const Value t295920[] = {Value(n3_120843), Value(10.0)}; call(G.hash_268, undefined, t295920, uint32_t(2)); }), Value(0.5), 0) ? TX(18012) : TX(17899))); t295916->put(NM(283), element(H7_120838, double(i32((num(({ const Value t295921[] = {Value(n3_120843), Value(11.0)}; call(G.hash_268, undefined, t295921, uint32_t(2)); })) * 6.0)) | i32(0.0)))); t295916->put(NM(284), element(K2_120839, double(i32((num(({ const Value t295922[] = {Value(n3_120843), Value(12.0)}; call(G.hash_268, undefined, t295922, uint32_t(2)); })) * 5.0)) | i32(0.0)))); t295916->put(NM(394), Value(((girl_120848 && less(({ const Value t295923[] = {Value(n3_120843), Value(13.0)}; call(G.hash_268, undefined, t295923, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0))); t295916->put(NM(514), Value((girl_120848 ? 1.0 : 0.0))); copyInto(t295916, o_120849); t295916->put(NM(239), Value(0.0)); Value{t295916}; }), Value((truthy(r4_120841) ? 0.17 : 0.0))}; call(G.man2_6528, undefined, t295915, uint32_t(5)); });
(void)({ const Value t295924 = p_120835; ({ const Value t295925[] = {Value(a2_120844), Value(0.2), Value(0.3), Value(0.03)}; invoke(t295924, NM(239), SITE(200132), t295925, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t295926[] = {p_120835, Value(1.72), TX(18013), ({ Obj* t295927 = object(4); t295927->put(NM(174), t_120836); t295927->put(NM(370), Value(((less(t_120836, Value(3.0), 1) && less(t_120836, Value(5.4), 0)) ? 1.0 : (-1.0)))); t295927->put(NM(361), TX(1396)); copyInto(t295927, (less(t_120836, Value(5.4), 1) ? made(SHAPE(1039), {made(SHAPE(1722), {listed({Value(0.03), Value(0.17)}), listed({Value(0.02), Value((-0.42))}), Value(0.3), Value(0.04)})}) : Value(0.0))); Value{t295927}; })}; call(G.man2_6528, undefined, t295926, uint32_t(4)); });
return undefined;
}
// function 188386
Value w22691(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120855 = c[0]; 
return ({ const Value t295943[] = {p3_120855, Value(object())}; call(G.gearbox_2426, undefined, t295943, uint32_t(2)); });
}
// over 188544
Value w22717(const Call& c) { (void)c;     Value p_120923 = c[0]; 
(void)({ const Value t296164 = p_120923; ({ const Value t296165[] = {listed({listed({Value(3.3), Value(3.0)}), listed({Value(3.3), Value(2.02)})}), TX(1913), Value(0.015)}; invoke(t296164, NM(117), SITE(200218), t296165, uint32_t(3)); }); });
(void)({ const Value t296166 = p_120923; ({ const Value t296167[] = {Value(3.3), Value(1.93), Value(0.7), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.6)}; invoke(t296166, NM(524), SITE(200219), t296167, uint32_t(5)); }); });
(void)({ const Value t296168 = p_120923; ({ const Value t296169[] = {Value(3.3), Value(1.94), Value(0.055), TX(18041), Value(0.0)}; invoke(t296168, NM(171), SITE(200220), t296169, uint32_t(5)); }); });
return undefined;
}
// front7 188627
Value f22732(Value p2_120956, double W9_120939, double H7_120940) { Globals& G = *now_; 
return ({ const Value t296274[] = {p2_120956, Value(W9_120939), Value(H7_120940), Value(1.0), Value(function(w22733, "", 1, {Value(W9_120939), Value(H7_120940)}, 2))}; call(G.page3_6551, undefined, t296274, uint32_t(5)); });
}
Value w22732(const Call& c) { (void)c; const double W9_120939 = num(c.fn->held_()[0]); const double H7_120940 = num(c.fn->held_()[1]); return Value(f22732(c[0], W9_120939, H7_120940)); }
// live 189399
Value w22826(const Call& c) { Globals& G = *now_; (void)c;     Value p_121316 = c[0]; Value t_121317 = c[1]; Value q2_121318 = c[2]; 
Value all6_121319 = ({ const Value t297041 = q2_121318; ({ const Value t297042[] = {TX(15116)}; invoke(t297041, NM(84), SITE(200724), t297042, uint32_t(1)); }); });
if (truthy(({ const Value t297043 = q2_121318; ({ const Value t297044[] = {TX(18191), TX(3223)}; invoke(t297043, NM(4443), SITE(200725), t297044, uint32_t(2)); }); }))) {
{
(void)({ const Value t297045 = p_121316; ({ const Value t297046[] = {Value(2.12), Value(0.745), Value(function(w22827, "", 1, {}, 2))}; invoke(t297045, NM(664), SITE(200726), t297046, uint32_t(3)); }); });
(void)({ const Value t297047 = p_121316; ({ const Value t297048[] = {Value(2.62), Value(0.74), Value(0.3), Value(0.16), TX(4381), G.INK22_6573, Value(0.01)}; invoke(t297047, NM(61), SITE(200727), t297048, uint32_t(7)); }); });
(void)({ const Value t297049 = p_121316; ({ const Value t297050[] = {TX(18192), Value(2.77), Value(0.79), Value(0.07), TX(18193)}; invoke(t297049, NM(174), SITE(200728), t297050, uint32_t(5)); }); });
}
}
(void)({ const Value t297051 = q2_121318; ({ const Value t297052[] = {p_121316, t_121317, TX(15116), Value(0.62), made(SHAPE(635), {TX(1396)})}; invoke(t297051, NM(2190), SITE(200729), t297052, uint32_t(5)); }); });
(void)({ const Value t297053 = q2_121318; ({ const Value t297054[] = {p_121316, t_121317, TX(3159), Value(1.9), made(SHAPE(3127), {TX(1121), TX(1074), Value(1.0)})}; invoke(t297053, NM(2190), SITE(200730), t297054, uint32_t(5)); }); });
(void)({ const Value t297055 = q2_121318; ({ const Value t297056[] = {p_121316, t_121317, TX(2649), Value((truthy(all6_121319) ? 3.45 : 3.35)), made(SHAPE(1579), {Value((-1.0)), TX(499)})}; invoke(t297055, NM(2190), SITE(200731), t297056, uint32_t(5)); }); });
return undefined;
}
// back 189624
Value w22870(const Call& c) { Globals& G = *now_; (void)c;     Value p_121415 = c[0]; Value w_121416 = c[1]; Value h4_121417 = c[2]; 
(void)({ const Value t297386[] = {p_121415, w_121416, h4_121417, made(SHAPE(3137), {Value(1.0), Value(5.9), Value(0.3), listed({TX(18252), TX(18253)})})}; call(G.strip3_6610, undefined, t297386, uint32_t(4)); });
(void)({ const Value t297387[] = {p_121415, w_121416, Value((-0.36)), TX(18180), TX(18181), Value(30.0)}; call(G.grass2_6581, undefined, t297387, uint32_t(6)); });
return undefined;
}
// mick 189658
Value w22878(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t297419[] = {Value(false)}; call(G.SHED_6605, undefined, t297419, uint32_t(1)); });
}
// live 189863
Value w22913(const Call& c) { Globals& G = *now_; (void)c;     Value p_121508 = c[0]; Value t_121509 = c[1]; Value q2_121510 = c[2]; 
Value s2_121511 = ({ const Value t297706 = q2_121510; ({ const Value t297707[] = {TX(772)}; invoke(t297706, NM(2517), SITE(201001), t297707, uint32_t(1)); }); }); double a2_121512 = (less(s2_121511, Value(0.0), 0) ? (3.1 - (2.4 * (1.0 - num(({ const Value t297708[] = {(truthy(({ const Value t297709 = get(q2_121510, NM(780), SITE(201002)); truthy(t297709) ? t297709 : get(q2_121510, NM(1820), SITE(201003)); })) ? Value(9.0) : t_121509), Value(0.2), Value(1.8)}; call(G.st5_6475, undefined, t297708, uint32_t(3)); }))))) : (truthy(get(q2_121510, NM(780), SITE(201004))) ? 5.4 : (3.1 + ((2.6 * num(s2_121511)) * num(s2_121511)))));
if (less(s2_121511, Value(0.0), 3)) {
(void)({ const Value t297710 = p_121508; ({ const Value t297711[] = {Value(4.42), Value(0.99), Value(0.05), TX(18318), Value(0.0)}; invoke(t297710, NM(171), SITE(201005), t297711, uint32_t(5)); }); });
}
if ((a2_121512 < 9.0)) {
{
(void)({ const Value t297712[] = {p_121508, made(SHAPE(1199), {Value(14.0), Value(1.0)}), Value(a2_121512), Value(1.0), made(SHAPE(3152), {Value(1.0), Value((a2_121512 * 3.0)), Value(false)})}; call(G.auto_6532, undefined, t297712, uint32_t(5)); });
(void)({ const Value t297713 = q2_121510; ({ const Value t297714[] = {p_121508, t_121509, TX(3234), Value((a2_121512 - 0.2)), made(SHAPE(3153), {Value(1.0), Value(1.0), (less(s2_121511, Value(0.0), 3) ? listed({Value(0.36), Value(1.08)}) : listed({Value(0.2), Value(1.16)})), TX(1320), Value(0.0), made(SHAPE(1731), {Value(0.47), Value((less(s2_121511, Value(0.0), 3) ? 0.42 : 0.22)), listed({Value(0.5), Value((-0.2))}), listed({Value(0.48), Value((-0.22))}), listed({listed({Value(0.22), Value((-0.04))}), listed({Value(0.1), Value((-0.02))})})})}), Value(0.5)}; invoke(t297713, NM(2190), SITE(201006), t297714, uint32_t(6)); }); });
(void)({ const Value t297715 = p_121508; ({ const Value t297716[] = {Value((a2_121512 + 1.1)), Value(0.78), Value(1.3), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5), Value(0.7)}; invoke(t297715, NM(524), SITE(201007), t297716, uint32_t(6)); }); });
}
}
return undefined;
}
// function 190463
Value w23018(const Call& c) { Globals& G = *now_; (void)c;     Value p_121805 = c[0]; Value w_121806 = c[1]; Value h4_121807 = c[2]; 
(void)({ const Value t298482 = p_121805; ({ const Value t298483[] = {Value((-0.1)), Value((-0.1)), add(w_121806, Value(0.2)), add(h4_121807, Value(0.2)), TX(18238), Value(0.0)}; invoke(t298482, NM(61), SITE(201351), t298483, uint32_t(6)); }); });
for (Walk t298484(listed({Value(0.12), Value(0.56)})); t298484.next();) { Value a2_121808 = t298484.now();
(void)({ const Value t298485 = p_121805; ({ const Value t298486[] = {a2_121808, Value((num(h4_121807) * 0.42)), Value(0.34), h4_121807, TX(18447), G.INK22_6573, Value(0.01), Value(0.003)}; invoke(t298485, NM(61), SITE(201352), t298486, uint32_t(8)); }); });
}
(void)({ const Value t298487 = p_121805; ({ const Value t298488[] = {Value((-0.1)), Value((-0.1)), add(w_121806, Value(0.2)), Value((num(h4_121807) * 0.4)), ({ const Value t298489 = p_121805; ({ const Value t298490[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_121807) * 0.3)), listed({Value(0.0), TX(18337)}), listed({Value(1.0), TX(18448)})}; invoke(t298489, NM(127), SITE(201353), t298490, uint32_t(6)); }); }), G.INK22_6573}; invoke(t298487, NM(61), SITE(201354), t298488, uint32_t(6)); }); });
(void)({ const Value t298491 = p_121805; ({ const Value t298492[] = {listed({listed({Value((-0.1)), Value((num(h4_121807) * 0.1))}), listed({add(w_121806, Value(0.1)), Value((num(h4_121807) * 0.1))}), listed({add(w_121806, Value(0.1)), Value((num(h4_121807) * 0.17))}), listed({Value((-0.1)), Value((num(h4_121807) * 0.17))})}), TX(18449), Value(0.0)}; invoke(t298491, NM(124), SITE(201355), t298492, uint32_t(3)); }); });
return undefined;
}
// tinnear 190940
Value w23114(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122119 = c[0]; 
return ({ const Value t299281[] = {Value(0.7), Value(0.0), Value(function(w23115, "", 3, {}, 2)), made(SHAPE(3176), {listed({Value(120.0), Value(124.0), Value(146.0)}), listed({listed({Value(0.34), Value(0.24), Value(0.34), Value(0.3), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.75)})}), listed({listed({Value(0.4), TX(1120), Value((-12.0)), Value(0.5)}), listed({Value(0.0), TX(12054), Value((-14.0)), Value(0.5), Value(0.4)})}), Value(function(w23116, "live", 3, {}, 2))})}; call(G.FLAT3_6616, undefined, t299281, uint32_t(4)); });
}
// function 192405
Value w23395(const Call& c) { Globals& G = *now_; (void)c;     Value __122982 = c[0]; Value n3_122983 = c[1]; 
return glue({TX(15909), ({ const Value t301469 = Value(({ double t301468 = num(n3_122983); (t301468 / num(element(get(get(G.U_21, NM(806), SITE(203280)), NM(2540), SITE(203281)), 0.0))); })); ({ const Value t301470[] = {Value(2.0)}; invoke(t301469, NM(437), SITE(203282), t301470, uint32_t(1)); }); }), TX(18874)});
}
// function 192512
Value w23416(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_123007 = c.fn->held_()[0]; const Value app_122992 = c.fn->held_()[1];  Value e_123008 = c[0]; 
Value b_123009 = ({ Value t301589; t301589 = ({ const Value t301590 = get(e_123008, NM(3868), SITE(203379)); const Value t301591 = get(t301590, NM(2603), SITE(203380)); if (t301591.none()) goto L301588; ({ const Value t301592[] = {TX(18886)}; call(t301591, t301590, t301592, uint32_t(1)); }); }); L301588: t301589; });
if (truthy(({ const Value t301593 = b_123009; truthy(t301593) ? t301593 : Value(!equal(n3_123007, TX(5108))); }))) {
(void)({ Value t301595; t301595 = ({ const Value t301596 = app_122992; const Value t301597 = get(t301596, NM(4460), SITE(203381)); if (t301597.none()) goto L301594; ({ const Value t301598[] = {Value(equal(n3_123007, TX(5108)))}; call(t301597, t301596, t301598, uint32_t(1)); }); }); L301594: t301595; });
}
Value o_123010 = ({ Value t301600; t301600 = ({ const Value t301601 = get(e_123008, NM(3868), SITE(203382)); const Value t301602 = get(t301601, NM(2603), SITE(203383)); if (t301602.none()) goto L301599; ({ const Value t301603[] = {TX(18887)}; call(t301602, t301601, t301603, uint32_t(1)); }); }); L301599: t301600; });
if (truthy(({ const Value t301604 = o_123010; truthy(t301604) ? t301604 : Value(!equal(n3_123007, TX(5108))); }))) {
(void)({ Value t301606; t301606 = ({ const Value t301607 = get(G.Runs_5986, NM(219), SITE(203384)); if (t301607.none()) goto L301605; ({ const Value t301608[] = {Value((equal(n3_123007, TX(5108)) ? num(get(get(o_123010, NM(105), SITE(203385)), NM(1012), SITE(203386))) : 0.0))}; invoke(t301607, NM(2943), SITE(203387), t301608, uint32_t(1)); }); }); L301605: t301606; });
}
return undefined;
}
// function 192915
Value w23471(const Call& c) { Globals& G = *now_; (void)c;     Value o_123120 = c[0]; 
return ({ const Value t302242 = o_123120; !truthy(t302242) ? t302242 : made(SHAPE(1199), {get(o_123120, NM(495), SITE(204160)), ({ const Value t302241[] = {o_123120}; call(G.coatOf2_5797, undefined, t302241, uint32_t(1)); })}); });
}
// function 193114
Value w23571(const Call& c) { (void)c;     Value c2_123348 = c[0]; 
return ({ const Value t302927 = ({ const Value t302926 = get(c2_123348, NM(2296), SITE(204856)); truthy(t302926) ? t302926 : Value(array()); }); ({ const Value t302928[] = {Value(function(w23572, "", 2, {}, 2))}; invoke(t302927, NM(206), SITE(204857), t302928, uint32_t(1)); }); });
}
// constructor 193199
Value w23610(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t303224 = c[0]; if (t303224.undef()) t303224 = ({ const Value t303225[] = {({ 0.0; undefined; }), ({ 0.0; undefined; }), TX(19156)}; construct(G.ShopVoice_6298, t303225, uint32_t(3)); }); Value v_123416 = t303224; 
(void)({ const Value t303226 = v_123416; set(self, NM(296), t303226, SITE(205131)); t303226; });
(void)({ const Value t303227 = Value(function(w23611, "", 0, {}, 2)); set(self, NM(123), t303227, SITE(205132)); t303227; });
(void)({ const double t303228 = 0.0; set(self, NM(639), Value(t303228), SITE(205133)); t303228; });
(void)({ const Value t303229 = TX(2); set(self, NM(2238), t303229, SITE(205134)); t303229; });
return self;
}
// function 193658
Value w23668(const Call& c) { Globals& G = *now_; (void)c;   const Value i_123497 = c.fn->held_()[0];  Value l_123498 = c[0]; 
return ({ const Value t303485 = G.store4_5144; ({ const Value t303486[] = {({ const Value t303487[] = {i_123497, l_123498}; call(G.bestKey_6767, undefined, t303487, uint32_t(2)); }), null}; invoke(t303485, NM(75), SITE(205403), t303486, uint32_t(2)); }); });
}
// far7 194120
Value w23693(const Call& c) { Globals& G = *now_; (void)c;      
return Value(({ Value t303879 = element(G.FULL4_6821, 0.0); Jmax(num(t303879), num(({ const Value t303873 = global(NM(14), SITE(205732)); ({ Arr* t303874 = array(2); t303874->push(element(G.FULL4_6821, 1.0)); spread(t303874, ({ const Value t303877 = listed({({ const Value t303875[] = {TX(5106)}; call(G.__6734, undefined, t303875, uint32_t(1)); }), ({ const Value t303876[] = {TX(5107)}; call(G.__6734, undefined, t303876, uint32_t(1)); })}); ({ const Value t303878[] = {Value(function(w23694, "", 1, {}, 2))}; invoke(t303877, NM(16), SITE(205733), t303878, uint32_t(1)); }); })); const Value t303874r = invoke(t303873, NM(134), SITE(205734), t303874->a, uint32_t(t303874->n)); keep(t303874); t303874r; }); }))); }));
}
// handUp 194442
Value w23734(const Call& c) { Globals& G = *now_; (void)c;      
if (!G.pulled_6865) {
return undefined;
}
(void)(G.pulled_6865 = false);
(void)(G.handAt_6861 = ({ const Value t304100 = global(NM(218), SITE(205987)); invoke(t304100, NM(219), SITE(205988), nullptr, uint32_t(0)); }));
if (truthy(({ const Value t304101 = G.latch_6867; !truthy(t304101) ? t304101 : call(G.keeps2_6872, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.setHand_6874, undefined, nullptr, uint32_t(0));
} else {
(void)({ const Value t304102[] = {Value(false)}; call(G.hand6_6864, undefined, t304102, uint32_t(1)); });
}
return undefined;
}
// noCruise 195040
Value w23825(const Call& c) { Globals& G = *now_; (void)c;     Value t_123691 = c[0]; 
return (truthy(get(get(G.S43_6761, NM(1137), SITE(206465)), NM(411), SITE(206466))) ? TX(2) : (!less(get(t_123691, NM(2532), SITE(206464)), Value(0.0), 1) ? TX(19279) : ((less(get(t_123691, NM(38), SITE(206461)), Value(0.0), 0) || (equal(get(t_123691, NM(38), SITE(206462)), Value(0.0)) && !truthy(get(t_123691, NM(2596), SITE(206463))))) ? TX(19280) : ((Jround(num(get(t_123691, NM(1991), SITE(206460)))) < 20.0) ? glue({TX(19281), Value(std::ceil((20.0 * num(get(G.U_21, NM(152), SITE(206457)))))), TX(67), get(G.U_21, NM(126), SITE(206458)), TX(2978)}) : (less(get(G.S43_6761, NM(392), SITE(206459)), Value(0.02), 1) ? TX(19282) : TX(2))))));
}
// line9 195234
Value w23856(const Call& c) { Globals& G = *now_; (void)c;     Value k_123713 = c[0]; Value name_123714 = c[1]; Value right2_123715 = c[2]; Value t304713 = c[3]; if (t304713.undef()) t304713 = TX(2); Value note2_123716 = t304713; Value t304714 = c[4]; if (t304714.undef()) t304714 = TX(2); Value mark3_123717 = t304714; 
return glue({TX(19298), (equal(G.openK_6990, k_123713) ? TX(19299) : TX(2)), TX(19300), mark3_123717, TX(14159), name_123714, TX(66), (truthy(note2_123716) ? ({ const Value t304715[] = {k_123713, name_123714}; call(G.infoOf_7003, undefined, t304715, uint32_t(2)); }) : TX(2)), TX(18943), right2_123715, TX(2848), ({ const Value t304716[] = {k_123713, note2_123716}; call(G.noteOf_7004, undefined, t304716, uint32_t(2)); })});
}
// function 195261
Value w23878(const Call& c) { Globals& G = *now_; (void)c;   const Value v_123766 = c.fn->held_()[0];  Value e_123767 = c[0]; 
return ({ const Value t304795[] = {element(e_123767, 0.0), v_123766}; call(G.isOn_7001, undefined, t304795, uint32_t(2)); });
}
// function 195313
Value w23902(const Call& c) { Globals& G = *now_; (void)c;     Value v_123811 = c[0]; 
return glue({TX(19002), (equal(Value(num(get(G.tour_7079, NM(1849), SITE(206747)))), v_123811) ? TX(2612) : TX(2)), TX(19391), v_123811, TX(5097), add(v_123811, Value(2.0)), TX(19392)});
}
// function 195555
Value w24007(const Call& c) { (void)c;   const Value second4_123935 = c.fn->held_()[0];  Value e_123939 = c[0]; 
return ({ const Value t305578 = second4_123935; ({ const Value t305579[] = {get(e_123939, NM(2564), SITE(207270))}; invoke(t305578, NM(115), SITE(207271), t305579, uint32_t(1)); }); });
}
// function 196422
Value w24127(const Call& c) { Globals& G = *now_; (void)c;     Value e_124066 = c[0]; 
if (truthy(({ const Value t306203 = ({ const Value t306202 = ({ const Value t306201 = ({ Value t306197; t306197 = ({ const Value t306198 = get(e_124066, NM(3868), SITE(207828)); const Value t306199 = get(t306198, NM(2568), SITE(207829)); if (t306199.none()) goto L306196; ({ const Value t306200[] = {TX(5213)}; call(t306199, t306198, t306200, uint32_t(1)); }); }); L306196: t306197; }); truthy(t306201) ? t306201 : get(e_124066, NM(4507), SITE(207830)); }); truthy(t306202) ? t306202 : get(e_124066, NM(4508), SITE(207831)); }); truthy(t306203) ? t306203 : get(e_124066, NM(4509), SITE(207832)); }))) {
return undefined;
}
Value k_124067 = get(e_124066, NM(1371), SITE(207833));
if (truthy(({ const Value t306204 = listed({TX(19751), TX(19752), TX(14828), TX(14826), TX(19673)}); ({ const Value t306205[] = {k_124067}; invoke(t306204, NM(443), SITE(207834), t306205, uint32_t(1)); }); }))) {
(void)({ const Value t306206 = e_124066; invoke(t306206, NM(2563), SITE(207835), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t306207 = G.held5_7117; ({ const Value t306208[] = {k_124067}; invoke(t306207, NM(84), SITE(207836), t306208, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t306209 = G.held5_7117; ({ const Value t306210[] = {k_124067}; invoke(t306209, NM(307), SITE(207837), t306210, uint32_t(1)); }); });
if (truthy(G.hello_6982)) {
return ({ const Value t306211 = G.hello_6982; ({ const Value t306212[] = {k_124067}; invoke(t306211, NM(221), SITE(207838), t306212, uint32_t(1)); }); });
}
if (truthy(({ const bool t306213 = !truthy(get(G.S43_6761, NM(2547), SITE(207839))); t306213 ? Value(t306213) : call(G.away2_7076, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
if (truthy(({ const Value t306214[] = {k_124067}; call(G.wheelKey_7116, undefined, t306214, uint32_t(1)); }))) {
return undefined;
}
if ((equal(k_124067, TX(19753)) || equal(k_124067, TX(19751)))) {
(void)({ const Value t306215[] = {Value(1.0)}; call(G.setGas_6829, undefined, t306215, uint32_t(1)); });
} else {
if ((equal(k_124067, TX(19754)) || equal(k_124067, TX(19752)))) {
(void)({ const Value t306216[] = {Value((truthy(get(e_124066, NM(4510), SITE(207840))) ? 1.0 : 0.8))}; call(G.setBrake_6830, undefined, t306216, uint32_t(1)); });
} else {
if ((equal(k_124067, TX(19755)) || equal(k_124067, TX(14826)))) {
(void)call(G.upDown_6855, undefined, nullptr, uint32_t(0));
} else {
if ((equal(k_124067, TX(19756)) || equal(k_124067, TX(14828)))) {
(void)call(G.downDown_6934, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124067, TX(19673))) {
(void)call(G.aDown_6917, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124067, TX(19757))) {
{
(void)(G.byKey2_6853 = 1.0);
(void)call(G.foot7_6854, undefined, nullptr, uint32_t(0));
}
} else {
if (equal(k_124067, TX(19758))) {
(void)({ const Value t306217 = G.host4_6742; ({ const Value t306218[] = {TX(3365)}; invoke(t306217, NM(2528), SITE(207841), t306218, uint32_t(1)); }); });
} else {
if (equal(k_124067, TX(19759))) {
(void)call(G.handDown_6875, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124067, TX(19760))) {
(void)({ const Value t306219[] = {Value(true)}; call(G.horn2_6887, undefined, t306219, uint32_t(1)); });
} else {
if ((equal(k_124067, TX(19761)) && equal(get(G.S43_6761, NM(603), SITE(207842)), TX(3062)))) {
(void)f6870();
} else {
if (equal(k_124067, TX(19762))) {
(void)call(G.lampDown_6901, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124067, TX(19763))) {
(void)call(G.togLights_6903, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124067, TX(19764))) {
(void)call(G.cycWipe_6897, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124067, TX(14829))) {
(void)({ const Value t306220 = G.tour_7079; ({ const Value t306221[] = {Value((-1.0))}; invoke(t306220, NM(2613), SITE(207843), t306221, uint32_t(1)); }); });
} else {
if (equal(k_124067, TX(14827))) {
(void)({ const Value t306222 = G.tour_7079; ({ const Value t306223[] = {Value(1.0)}; invoke(t306222, NM(2613), SITE(207844), t306223, uint32_t(1)); }); });
} else {
if ((equal(k_124067, TX(19765)) && equal(get(G.S43_6761, NM(1221), SITE(207845)), TX(52)))) {
(void)f6839();
} else {
if (equal(k_124067, TX(19766))) {
(void)call(G.cycBox_6966, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124067, TX(19767))) {
(void)call(G.togTc_6967, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124067, TX(19768))) {
(void)call(G.togAbs_6968, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124067, TX(19769))) {
(void)({ const Value t306224[] = {Value(!less(get(get(G.host4_6742, NM(219), SITE(207846)), NM(449), SITE(207847)), Value(0.0), 1))}; call(G.power_6914, undefined, t306224, uint32_t(1)); });
} else {
if (equal(k_124067, TX(19770))) {
{
if (!less(get(get(G.host4_6742, NM(219), SITE(207848)), NM(449), SITE(207849)), Value(0.0), 1)) {
(void)({ const Value t306225[] = {Value(true)}; call(G.power_6914, undefined, t306225, uint32_t(1)); });
}
(void)({ const Value t306226[] = {Value(true)}; call(G.crank7_6922, undefined, t306226, uint32_t(1)); });
}
} else {
if (equal(k_124067, TX(19771))) {
(void)call(G.cycMic_6969, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124067, TX(19772))) {
(void)call(G.nextMuch_6960, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124067, TX(19773))) {
(void)call(G.togThree_6964, undefined, nullptr, uint32_t(0));
} else {
if (truthy(({ const Value t306228 = ({ const bool t306227 = equal(get(G.S43_6761, NM(603), SITE(207850)), TX(3062)); !t306227 ? Value(t306227) : get(G.tour_7079, NM(1849), SITE(207851)); }); !truthy(t306228) ? t306228 : Value((equal(k_124067, TX(14824)) || equal(k_124067, TX(14825)))); }))) {
(void)({ const Value t306229 = G.tour_7079; ({ const Value t306230[] = {Value((equal(k_124067, TX(14825)) ? 1.0 : (-1.0)))}; invoke(t306229, NM(2613), SITE(207852), t306230, uint32_t(1)); }); });
} else {
if ((equal(k_124067, TX(19774)) && !equal(get(G.S43_6761, NM(1221), SITE(207853)), TX(52)))) {
(void)call(G.togDemo_6970, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124067, TX(19775))) {
(void)({ const Value t306231[] = {Value(1.0)}; call(G.next2_6941, undefined, t306231, uint32_t(1)); });
} else {
if (equal(k_124067, TX(19776))) {
(void)({ const Value t306232[] = {Value((-1.0))}; call(G.next2_6941, undefined, t306232, uint32_t(1)); });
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
}
}
return undefined;
}
// function 196585
Value w24150(const Call& c) { (void)c;     Value e_124101 = c[0]; 
return Value(!truthy(({ const Value t306404 = e_124101; ({ const Value t306405[] = {TX(19786)}; invoke(t306404, NM(2568), SITE(207957), t306405, uint32_t(1)); }); })));
}
// function 196655
Value w24184(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampUp_6902, undefined, nullptr, uint32_t(0));
}
// news 197826
Value w24268(const Call& c) { Globals& G = *now_; (void)c;     Value w_124224 = c[0]; Value a2_124225 = c[1]; 
return ({ const Value t306920 = G.evening2_6996; ({ const Value t306921[] = {w_124224, a2_124225}; invoke(t306920, NM(1331), SITE(208431), t306921, uint32_t(2)); }); });
}
// evening 197833
Value w24272(const Call& c) { Globals& G = *now_; (void)c;      
return G.evening2_6996;
}
void endOf19() {}
extern const Place PLACES19[] = {{(const void*)f62, "paint.js:109 picture"},
{(const void*)w82, "loads.js:62 function"},
{(const void*)f97, "traffic.js:32 eye2"},
{(const void*)f107, "traffic.js:109 rlf"},
{(const void*)w242, "carart.js:1349 function"},
{(const void*)f349, "carart.js:1605 dots3"},
{(const void*)f365, "room.js:79 outline"},
{(const void*)w398, "townfolk.js:50 function"},
{(const void*)w498, "germanykit.js:28 truss"},
{(const void*)f538, "germanyview.js:13 at19"},
{(const void*)f578, "pumproofs.js:58 P15"},
{(const void*)w692, "road.js:128 function"},
{(const void*)f782, "road.js:173 chapter2"},
{(const void*)w829, "road.js:241 function"},
{(const void*)f904, "massif.js:7 r4"},
{(const void*)f930, "roadlamps.js:18 mastsIn"},
{(const void*)w972, "figure.js:206 cup"},
{(const void*)w991, "figure.js:209 ext"},
{(const void*)w1046, "figure.js:215 pipe"},
{(const void*)w1057, "figure.js:215 headload"},
{(const void*)f1148, "roadbeasts.js:64 person"}, {(const void*)w1148, "roadbeasts.js:64 person"},
{(const void*)w1219, "stationkinds.js:157 oldPump"},
{(const void*)w1237, "roadstop.js:34 Y"},
{(const void*)w1457, "stationlocal.js:128 function"},
{(const void*)w1531, "stationwild.js:17 function"},
{(const void*)g1550, "stationwild.js:21 function"}, {(const void*)w1550, "stationwild.js:21 function"},
{(const void*)w1590, "stationwild.js:39 function"},
{(const void*)g1607, "stationwild.js:50 function"}, {(const void*)w1607, "stationwild.js:50 function"},
{(const void*)w1633, "stationwild.js:57 function"},
{(const void*)g1655, "stationwild.js:63 function"}, {(const void*)w1655, "stationwild.js:63 function"},
{(const void*)w1698, "stationrest.js:54 function"},
{(const void*)g1727, "stationrest.js:65 function"}, {(const void*)w1727, "stationrest.js:65 function"},
{(const void*)f2107, "groundwork.js:24 tuft4"},
{(const void*)w2143, "roadpaint.js:50 function"},
{(const void*)f2152, "roadpaint.js:62 strong"},
{(const void*)f2157, "roadpaint.js:66 some2"},
{(const void*)f2215, "roadpaint.js:110 lit8"},
{(const void*)f2265, "roadview.js:254 R6"},
{(const void*)f2438, "roadview.js:633 little_"},
{(const void*)f2532, "roadview.js:827 far_2"},
{(const void*)f2591, "roadview.js:208 fade"},
{(const void*)w2637, "roadview.js:320 function"},
{(const void*)w2683, "roadview.js:839 function"},
{(const void*)f2702, "roadview.js:937 edge7"},
{(const void*)w2719, "roadview.js:963 function"},
{(const void*)f2733, "alpsland.js:50 h4"},
{(const void*)w2810, "nevadaview.js:320 function"},
{(const void*)f2930, "nevadacity.js:125 corner2"},
{(const void*)w2977, "africahouses.js:31 back"},
{(const void*)f2990, "africalittles.js:104 weaver"},
{(const void*)f3014, "africaview.js:107 bank7"},
{(const void*)f3020, "africaview.js:120 y"},
{(const void*)w3063, "africamarket.js:66 function"},
{(const void*)f3157, "asiaplaces.js:39 dome3"},
{(const void*)f3289, "floridaview.js:303 dress4"}, {(const void*)w3289, "floridaview.js:303 dress4"},
{(const void*)f3329, "floridaplaces.js:70 H7"},
{(const void*)w3408, "moontown.js:143 kiosk"},
{(const void*)w3507, "mooncity.js:129 function"},
{(const void*)f3809, "japantokyo.js:71 redtower"},
{(const void*)w3856, "japantokyo.js:161 function"},
{(const void*)f3858, "japantokyo.js:164 villa_"}, {(const void*)w3858, "japantokyo.js:164 villa_"},
{(const void*)f3930, "japantowns.js:31 posthouse"},
{(const void*)w4039, "coarse.js:47 function"},
{(const void*)w4157, "earth.js:84 function"},
{(const void*)f4226, "gorge.js:65 card"},
{(const void*)f4379, "portal.js:49 slab4"},
{(const void*)f4528, "canyon.js:30 low9"},
{(const void*)w4826, "meet.js:10 wires"},
{(const void*)f4904, "gate.js:28 box11"},
{(const void*)w4962, "cliffs.js:8 function"},
{(const void*)f4971, "cliffs.js:17 tone3"},
{(const void*)f4993, "wetland.js:20 r4"},
{(const void*)f5006, "skin.js:15 split3"},
{(const void*)w5026, "skin.js:22 function"},
{(const void*)w5051, "solid.js:9 draw"},
{(const void*)f5303, "pits.js:12 share9"},
{(const void*)w5365, "crash.js:129 function"},
{(const void*)w5390, "order.js:10 function"},
{(const void*)w5574, "builder.js:113 function"},
{(const void*)w5659, "builder.js:136 price"},
{(const void*)f5675, "story.js:572 bark2"}, {(const void*)w5675, "story.js:572 bark2"},
{(const void*)w5678, "story.js:573 function"},
{(const void*)w5711, "careerroad.js:21 function"},
{(const void*)w5797, "career.js:363 function"},
{(const void*)w5920, "career.js:843 function"},
{(const void*)w5958, "career.js:911 function"},
{(const void*)w6017, "shopyard.js:8 function"},
{(const void*)f6132, "shopunder.js:44 outBelow"},
{(const void*)w6297, "shophome.js:64 function"},
{(const void*)w6404, "shopshed.js:193 function"},
{(const void*)w6425, "shopshed.js:219 function"},
{(const void*)w6432, "shopshed.js:224 at"},
{(const void*)w6475, "shopshed.js:263 fx"},
{(const void*)w6508, "shopshed.js:296 function"},
{(const void*)w6560, "shopacts.js:39 function"},
{(const void*)w6672, "shopdeal.js:27 function"},
{(const void*)f6683, "shopdeal.js:84 hand2"},
{(const void*)w6706, "shopdeal.js:115 function"},
{(const void*)f6742, "shopbig.js:54 y"},
{(const void*)w6768, "storynear.js:69 function"},
{(const void*)f6806, "main.js:37 howFar"},
{(const void*)f6849, "main.js:343 tailed"},
{(const void*)f6857, "main.js:365 look6"}, {(const void*)w6857, "main.js:365 look6"},
{(const void*)w6952, "tune.js:2 at"},
{(const void*)w6997, "draw.js:123 plan"},
{(const void*)w7009, "draw.js:172 stoop"},
{(const void*)w7141, "draw.js:376 constructor"},
{(const void*)w7375, "dials.js:79 line"},
{(const void*)w7626, "dials.js:533 function"},
{(const void*)w7674, "clocks.js:27 M"},
{(const void*)w7794, "report.js:7 mid"},
{(const void*)f7801, "report.js:16 keep4"},
{(const void*)w7851, "ready.js:21 function"},
{(const void*)w7858, "ready.js:30 step"},
{(const void*)w7925, "motion.js:117 near"},
{(const void*)w8035, "threewheel.js:24 eye"},
{(const void*)w8082, "traffic.js:22 seat"},
{(const void*)w8189, "traffic.js:267 first"},
{(const void*)w8276, "traffic.js:421 lamps"},
{(const void*)w8300, "traffic.js:467 first"},
{(const void*)f8489, "eight.js:379 q2"},
{(const void*)f8508, "eight.js:578 key7"},
{(const void*)w8523, "carlines.js:66 kindsOf"},
{(const void*)w8556, "bones.js:20 HAND"},
{(const void*)w8699, "young.js:11 function"},
{(const void*)w8924, "icons.js:25 vent4"},
{(const void*)w9088, "cars2.js:385 draw"},
{(const void*)w9250, "room.js:62 post"},
{(const void*)w9403, "townfolk.js:14 glowOf2"},
{(const void*)w9415, "form.js:38 lineTo"},
{(const void*)w9428, "form.js:43 rotate"},
{(const void*)w9521, "sightnames.js:48 function"},
{(const void*)w9587, "germanyview.js:6 box"},
{(const void*)w9607, "germanyview.js:86 function"},
{(const void*)w9662, "germanchurches.js:62 function"},
{(const void*)w9683, "germanydom.js:42 function"},
{(const void*)w9909, "alpsview.js:136 fountain"},
{(const void*)w9912, "alpsview.js:138 haydry"},
{(const void*)w9926, "alpsview.js:152 dogsled"},
{(const void*)w9958, "germanysights.js:14 skirt"},
{(const void*)w9997, "germanysights.js:102 bastion"},
{(const void*)w10028, "germanysights.js:161 function"},
{(const void*)w10218, "europe.js:14 heather"},
{(const void*)w10354, "roadhorn.js:21 honk"},
{(const void*)w10366, "roadhorn.js:65 horn"},
{(const void*)w10427, "roadfast.js:77 function"},
{(const void*)w10545, "roadhand.js:40 halt"},
{(const void*)w10635, "roadcount.js:12 kinOf"},
{(const void*)w10693, "traffic.js:129 place_"},
{(const void*)w10791, "roadage.js:91 throwN"},
{(const void*)w10947, "figure.js:99 wai"},
{(const void*)w11002, "fauna.js:111 foot_"},
{(const void*)w11058, "roadside.js:31 ground"},
{(const void*)f11069, "roadside.js:51 grow3"},
{(const void*)w11094, "roadside.js:97 bay"},
{(const void*)w11229, "roadstop.js:74 function"},
{(const void*)w11250, "roadstop.js:125 row"},
{(const void*)w11329, "stationlocal.js:38 function"},
{(const void*)w11341, "stationrest.js:28 meal"},
{(const void*)g11392, "stationplays.js:94 function"}, {(const void*)w11392, "stationplays.js:94 function"},
{(const void*)w11459, "stationmoon.js:7 function"},
{(const void*)w11593, "stationlife.js:192 covered"},
{(const void*)w11625, "stationlife.js:229 toner"},
{(const void*)w11722, "roadsky.js:77 jet"},
{(const void*)w11787, "shopthings.js:1 boxstand"},
{(const void*)w11791, "shopthings.js:1 chain"},
{(const void*)w11798, "shopthings.js:1 drum"},
{(const void*)w11820, "shopthings.js:1 pizza"},
{(const void*)w12140, "weatherview.js:138 front"},
{(const void*)w12161, "shopthings.js:22 in"},
{(const void*)w12225, "shopthings.js:114 function"},
{(const void*)w12320, "outside.js:13 ready4"},
{(const void*)f12341, "cropforms.js:17 r4"},
{(const void*)w12394, "light.js:10 function"},
{(const void*)w12465, "roadview.js:96 function"},
{(const void*)w12498, "roadview.js:153 function"},
{(const void*)w12580, "alpssights.js:100 cliffabbey"},
{(const void*)f12677, "alpsland.js:42 on14"},
{(const void*)w12699, "alpsregions.js:5 autumn"},
{(const void*)w12717, "alpsregions.js:41 function"},
{(const void*)w12723, "alpslittles.js:4 warm6"},
{(const void*)w12732, "alpslittles.js:15 netboats"},
{(const void*)w12879, "nevadaview.js:194 function"},
{(const void*)w12892, "nevadaview.js:224 function"},
{(const void*)w12898, "nevadaview.js:233 function"},
{(const void*)w12991, "nevadaland.js:16 slickrock"},
{(const void*)w13008, "nevadaland.js:29 feather"},
{(const void*)w13274, "nevadalittles.js:23 flock"},
{(const void*)w13317, "nevadalittles.js:86 mascots"},
{(const void*)w13318, "nevadalittles.js:87 busker"},
{(const void*)w13362, "nevadalittles.js:135 guardpost"},
{(const void*)w13371, "nevadalittles.js:145 hardhats"},
{(const void*)w13381, "nevadalittles.js:159 bison"},
{(const void*)w13398, "nevadalittles.js:180 cattletrail"},
{(const void*)w13402, "nevadalittles.js:186 rvbreak"},
{(const void*)f13461, "nevadacity.js:110 h4"},
{(const void*)w13542, "africaplants.js:35 gum"},
{(const void*)w13558, "africahouses.js:10 floor5"},
{(const void*)w13559, "africahouses.js:10 spot"},
{(const void*)w13611, "africalittles.js:47 desertlions"},
{(const void*)w13718, "africaview.js:46 sheepfold"},
{(const void*)w13751, "africaview.js:74 quivers"},
{(const void*)f13790, "stalls.js:22 up6"},
{(const void*)w13918, "asiaview.js:54 taro"},
{(const void*)w13934, "asiaview.js:65 fern"},
{(const void*)w13949, "asiaview.js:80 function"},
{(const void*)w13997, "asiaview.js:314 function"},
{(const void*)w14055, "asiaview.js:406 walkers"},
{(const void*)w14080, "asiaplaces.js:15 treefern"},
{(const void*)w14085, "asiaplaces.js:21 cones"},
{(const void*)w14219, "africaplaces.js:126 fishercots"},
{(const void*)w14235, "africaplaces.js:142 function"},
{(const void*)w14294, "africaplaces.js:213 caravan"},
{(const void*)w14327, "africa.js:16 dunes"},
{(const void*)w14371, "africa.js:148 species"},
{(const void*)w14547, "floridaview.js:113 function"},
{(const void*)w14659, "floridaview.js:265 turtlelog"},
{(const void*)w14719, "floridaplaces.js:30 dunes2"},
{(const void*)w14765, "floridaplaces.js:179 posthouses"},
{(const void*)w14867, "floridaplaces.js:280 garrison"},
{(const void*)w14912, "floridacity.js:53 function"},
{(const void*)w14987, "moonlock.js:20 lockAt"},
{(const void*)w15029, "moonstamp.js:13 ink"},
{(const void*)w15109, "moontown.js:53 line"},
{(const void*)w15142, "moontown.js:90 chess"},
{(const void*)w15270, "moonlockview.js:24 pumps"},
{(const void*)f15358, "moonstation.js:72 mat5"}, {(const void*)w15358, "moonstation.js:72 mat5"},
{(const void*)w15531, "japankit.js:105 function"},
{(const void*)w15623, "japansights.js:12 function"},
{(const void*)w15643, "japanplaces.js:31 drivingrange"},
{(const void*)w15650, "japanplaces.js:36 dam"},
{(const void*)w15654, "japanplaces.js:38 lovehotel"},
{(const void*)w15658, "japanplaces.js:40 function"},
{(const void*)w15712, "japanplaces.js:98 function"},
{(const void*)w15757, "japanlittles.js:60 dogwalk"},
{(const void*)w15763, "japanlittles.js:64 routesign"},
{(const void*)w15788, "japanlittles.js:89 kimonos"},
{(const void*)w16018, "stamps.js:75 function"},
{(const void*)w16104, "roofs.js:53 function"},
{(const void*)f16265, "sites.js:76 P15"},
{(const void*)w16275, "sites.js:94 crop"},
{(const void*)w16371, "sites.js:251 build"},
{(const void*)w16413, "backs.js:4 own6"},
{(const void*)w16460, "moon.js:17 linesOf"},
{(const void*)f16567, "moon.js:119 bar4"},
{(const void*)w16575, "moon.js:127 function"},
{(const void*)w16609, "moon.js:152 o"},
{(const void*)w16666, "moon.js:166 pond"},
{(const void*)w16688, "moon.js:187 far"},
{(const void*)w16869, "skyline.js:5 asia"},
{(const void*)w16876, "skyline.js:10 function"},
{(const void*)w16947, "scene.js:116 eased"},
{(const void*)w17016, "scene.js:204 function"},
{(const void*)f17056, "scene.js:232 made5"},
{(const void*)w17113, "scene.js:289 function"},
{(const void*)w17130, "scene.js:304 plant"},
{(const void*)w17347, "out.js:18 quad"},
{(const void*)w17400, "maker.js:8 fill"},
{(const void*)w17472, "herd.js:17 function"},
{(const void*)f17633, "rear.js:13 bare6"},
{(const void*)w17639, "rear.js:39 sides2"},
{(const void*)w17735, "view.js:118 lights"},
{(const void*)f17844, "glass.js:84 c2"},
{(const void*)w17914, "scene.js:144 gap"},
{(const void*)w17944, "scene.js:255 billow2"},
{(const void*)w17960, "scene.js:312 exhale"},
{(const void*)w18063, "crash.js:12 constructor"},
{(const void*)w18067, "crash.js:18 follow"},
{(const void*)w18113, "ride.js:18 lost"},
{(const void*)w18234, "profile.js:17 remove"},
{(const void*)w18313, "together.js:8 coatText"},
{(const void*)w18437, "eveningroad.js:22 begin"},
{(const void*)w18454, "evening.js:23 who"},
{(const void*)w18482, "evening.js:99 function"},
{(const void*)w18539, "crowd.js:217 function"},
{(const void*)w18670, "surroundlife.js:80 function"},
{(const void*)w18765, "surroundlife.js:180 function"},
{(const void*)w18839, "surround.js:48 function"},
{(const void*)w18931, "surround.js:145 function"},
{(const void*)w18959, "surround.js:164 function"},
{(const void*)w18967, "surround.js:166 function"},
{(const void*)w18991, "surround.js:213 worth"},
{(const void*)w19046, "surround.js:290 trains"},
{(const void*)w19087, "station.js:104 guests"},
{(const void*)w19180, "radio.js:40 step"},
{(const void*)w19201, "announcer.js:31 function"},
{(const void*)w19270, "announcer.js:103 function"},
{(const void*)w19276, "announcer.js:104 function"},
{(const void*)w19292, "announcer.js:117 function"},
{(const void*)w19362, "stage.js:150 blower"},
{(const void*)w19365, "stage.js:159 desk"},
{(const void*)f19366, "stage.js:160 box11"},
{(const void*)w19410, "venue.js:71 slow"},
{(const void*)w19411, "venue.js:71 function"},
{(const void*)w19420, "venue.js:92 function"},
{(const void*)w19440, "venue.js:119 function"},
{(const void*)f19559, "roaddock.js:56 eye5"},
{(const void*)w19665, "tour.js:17 function"},
{(const void*)w19702, "tour.js:76 load"},
{(const void*)f19892, "hello.js:102 run9"},
{(const void*)w19913, "pad.js:39 function"},
{(const void*)w20046, "story.js:41 none"},
{(const void*)w20085, "story.js:119 ask"},
{(const void*)w20266, "story.js:431 lines"},
{(const void*)w20335, "career.js:15 money"},
{(const void*)w20341, "career.js:21 between5"},
{(const void*)w20360, "career.js:94 kindsFor"},
{(const void*)w20362, "career.js:115 grown5"},
{(const void*)w20442, "career.js:301 function"},
{(const void*)w20531, "career.js:492 text"},
{(const void*)w20546, "career.js:497 ok"},
{(const void*)w20563, "career.js:501 title"},
{(const void*)w20648, "career.js:593 broke"},
{(const void*)w20652, "career.js:594 sponsor"},
{(const void*)w20666, "career.js:613 function"},
{(const void*)w20722, "career.js:697 function"},
{(const void*)w20728, "career.js:711 lent"},
{(const void*)w20736, "career.js:823 gapText"},
{(const void*)w20759, "career.js:924 suits3"},
{(const void*)w20814, "career.js:1009 function"},
{(const void*)w20819, "career.js:1012 function"},
{(const void*)w20829, "career.js:1015 function"},
{(const void*)w20830, "career.js:1015 function"},
{(const void*)w20833, "career.js:1015 function"},
{(const void*)w20886, "career.js:1048 function"},
{(const void*)w20923, "career.js:1074 out"},
{(const void*)w20926, "career.js:1074 function"},
{(const void*)w20935, "careerrun.js:6 function"},
{(const void*)w20941, "careerrun.js:16 settled"},
{(const void*)w21107, "shopmarta.js:41 function"},
{(const void*)w21321, "shopollie.js:186 at"},
{(const void*)w21381, "shopdrive.js:7 function"},
{(const void*)w21514, "shophome.js:132 function"},
{(const void*)w21579, "shopshed.js:52 function"},
{(const void*)w21594, "shopshed.js:59 function"},
{(const void*)w21610, "shopshed.js:83 function"},
{(const void*)w21680, "shopshed.js:244 wrecked"},
{(const void*)w21732, "shoplife.js:20 function"},
{(const void*)w21772, "shoplife.js:31 at"},
{(const void*)w21776, "shoplife.js:32 at"},
{(const void*)w21806, "shoplife.js:42 function"},
{(const void*)w21808, "shoplife.js:43 function"},
{(const void*)w21839, "shoplife.js:55 function"},
{(const void*)w22011, "shop.js:97 function"},
{(const void*)w22072, "shopview.js:44 function"},
{(const void*)w22102, "shopdeal.js:48 function"},
{(const void*)w22113, "shopdeal.js:55 function"},
{(const void*)w22130, "shopdeal.js:105 function"},
{(const void*)w22134, "shopdeal.js:107 play"},
{(const void*)w22192, "shopfilm.js:48 dateOf"},
{(const void*)w22205, "firstplaces.js:13 smoke4"},
{(const void*)w22240, "firstplaces.js:80 X"},
{(const void*)w22503, "lastweek.js:65 function"},
{(const void*)w22687, "weekcard.js:165 live"},
{(const void*)w22691, "weekcard.js:170 function"},
{(const void*)w22717, "weekcard.js:184 over"},
{(const void*)f22732, "weekcard.js:192 front7"}, {(const void*)w22732, "weekcard.js:192 front7"},
{(const void*)w22826, "storyart.js:79 live"},
{(const void*)w22870, "storyart.js:102 back"},
{(const void*)w22878, "storyart.js:106 mick"},
{(const void*)w22913, "storyart.js:124 live"},
{(const void*)w23018, "storyart.js:182 function"},
{(const void*)w23114, "storyart.js:215 tinnear"},
{(const void*)w23395, "careerview.js:13 function"},
{(const void*)w23416, "careerview.js:73 function"},
{(const void*)w23471, "careerview.js:152 function"},
{(const void*)w23571, "careerview.js:260 function"},
{(const void*)w23610, "storyvoice.js:15 constructor"},
{(const void*)w23668, "main.js:113 function"},
{(const void*)w23693, "main.js:216 far7"},
{(const void*)w23734, "main.js:274 handUp"},
{(const void*)w23825, "main.js:346 noCruise"},
{(const void*)w23856, "main.js:385 line9"},
{(const void*)w23878, "main.js:398 function"},
{(const void*)w23902, "main.js:419 function"},
{(const void*)w24007, "main.js:486 function"},
{(const void*)w24127, "main.js:598 function"},
{(const void*)w24150, "main.js:625 function"},
{(const void*)w24184, "main.js:638 function"},
{(const void*)w24268, "main.js:837 news"},
{(const void*)w24272, "main.js:838 evening"},
{(const void*)endOf19, nullptr}};
extern const size_t PLACED19 = sizeof PLACES19 / sizeof(Place);
