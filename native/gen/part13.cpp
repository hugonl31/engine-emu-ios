#include "game.hpp"
// function 9344
Value w43(const Call& c) { (void)c;     Value q2_7309 = c[0]; 
return Value((equal(get(q2_7309, NM(56), SITE(329)), TX(40)) || equal(get(q2_7309, NM(56), SITE(330)), TX(41))));
}
// metroAt 9566
Value f65(Value a2_7436, Value b_7437, Value k_7438, Value time_7439) { Globals& G = *now_; 
double T4_7440 = 118.0; double u_7441 = Jmod((Jmod(num(add(time_7439, Value((num(k_7438) * 53.0)))), T4_7440) + T4_7440), T4_7440); double dir_7442 = (truthy(k_7438) ? (-1.0) : 1.0); double full_7443 = ({ Value t578 = get(G.METRO_337, NM(171), SITE(459)); (num(t578) * num(get(G.METRO_337, NM(172), SITE(460)))); }); double p_7444 = ({ double t581 = (num(({ const Value t579[] = {Value(u_7441), Value(0.0), Value(40.0)}; call(G.ease_223, undefined, t579, uint32_t(3)); })) * 0.5); (t581 + (num(({ const Value t580[] = {Value(u_7441), Value(62.0), Value(104.0)}; call(G.ease_223, undefined, t580, uint32_t(3)); })) * 0.5)); }); double way3_7445 = (p_7444 * ((num(b_7437) - num(a2_7436)) + full_7443));
return ((u_7441 > 106.0) ? null : made(SHAPE(13), {Value(dir_7442), Value(((dir_7442 > 0.0) ? (num(add(add(a2_7436, Value(20.0)), Value(way3_7445))) - full_7443) : ((num(b_7437) - 20.0) - way3_7445))), (truthy(k_7438) ? listed({Value(70.0), Value(156.0), Value(214.0)}) : listed({Value(112.0), Value(178.0), Value(62.0)}))}));
}
// placeName 19004
Value f367(Value r_9818, Value type_9819, Box* NAMES13_9425) { 
return (truthy(({ Value t5034; t5034 = ({ const Value t5035 = get(NAMES13_9425->v, NM(497), SITE(3174)); if (t5035.none()) goto L5033; element(t5035, type_9819); }); L5033: t5034; })) ? ({ Value t5025 = add(({ const Value t5021 = r_9818; ({ const Value t5022[] = {element(element(get(NAMES13_9425->v, NM(497), SITE(3164)), type_9819), 0.0)}; invoke(t5021, NM(302), SITE(3165), t5022, uint32_t(1)); }); }), TX(197)); add(t5025, ({ const Value t5023 = r_9818; ({ const Value t5024[] = {element(element(get(NAMES13_9425->v, NM(497), SITE(3166)), type_9819), 1.0)}; invoke(t5023, NM(302), SITE(3167), t5024, uint32_t(1)); }); })); }) : ({ Value t5032 = ({ const Value t5026 = r_9818; ({ const Value t5027[] = {get(NAMES13_9425->v, NM(95), SITE(3168))}; invoke(t5026, NM(302), SITE(3169), t5027, uint32_t(1)); }); }); add(t5032, ({ const Value t5028 = r_9818; ({ const Value t5029[] = {({ const Value t5031 = element(get(NAMES13_9425->v, NM(96), SITE(3170)), type_9819); truthy(t5031) ? t5031 : ({ Value t5030 = get(NAMES13_9425->v, NM(96), SITE(3171)); element(t5030, get(NAMES13_9425->v, NM(447), SITE(3172))); }); })}; invoke(t5028, NM(302), SITE(3173), t5029, uint32_t(1)); }); })); }));
}
// function 20309
Value w481(const Call& c) { (void)c;     Value x_10351 = c[0]; 
return x_10351;
}
// sketch 24466
Value f507(Value c2_10577, Value name_10578, Value x_10579, Value y_10580, Value m3_10581, Value o_10582) { Globals& G = *now_; if (missing(o_10582)) o_10582 = Value(object()); 
Value q2_10583 = element(G.LIFE_832, name_10578);
if (!truthy(q2_10583)) {
return undefined;
}
(void)({ const Value t6608 = c2_10577; invoke(t6608, NM(31), SITE(4457), nullptr, uint32_t(0)); });
if (!looseEqual(get(o_10582, NM(609), SITE(4458)), null)) {
(void)({ const Value t6609 = c2_10577; const Value t6611 = get(t6609, NM(45), SITE(4459)); const double t6612 = (num(t6611) * num(get(o_10582, NM(609), SITE(4460)))); set(t6609, NM(45), Value(t6612), SITE(4461)); t6612; });
}
(void)({ const Value t6613 = c2_10577; ({ const Value t6614[] = {x_10579, y_10580}; invoke(t6613, NM(180), SITE(4462), t6614, uint32_t(2)); }); });
if (truthy(get(o_10582, NM(169), SITE(4463)))) {
(void)({ const Value t6615 = c2_10577; ({ const Value t6616[] = {Value((-num(get(o_10582, NM(169), SITE(4464)))))}; invoke(t6615, NM(556), SITE(4465), t6616, uint32_t(1)); }); });
}
(void)({ const Value t6617 = c2_10577; ({ const Value t6618[] = {Value((num(({ const Value t6619 = get(o_10582, NM(114), SITE(4466)); truthy(t6619) ? t6619 : Value(1.0); })) * num(m3_10581))), Value((-num(m3_10581)))}; invoke(t6617, NM(155), SITE(4467), t6618, uint32_t(2)); }); });
(void)({ const Value t6620 = TX(82); set(c2_10577, NM(156), t6620, SITE(4468)); t6620; });
(void)({ const Value t6621 = get(o_10582, NM(48), SITE(4469)); set(c2_10577, NM(158), t6621, SITE(4470)); t6621; });
(void)({ const Value t6622 = get(o_10582, NM(161), SITE(4471)); set(c2_10577, NM(25), t6622, SITE(4472)); t6622; });
double w_10584 = (num(({ const Value t6623 = get(o_10582, NM(4), SITE(4473)); truthy(t6623) ? t6623 : Value(1.1); })) / num(m3_10581));
(void)({ const double t6624 = w_10584; set(c2_10577, NM(162), Value(t6624), SITE(4474)); t6624; });
if (truthy(get(q2_10583, NM(96), SITE(4475)))) {
{
(void)({ const Value t6625 = c2_10577; ({ const Value t6626[] = {get(q2_10583, NM(96), SITE(4476))}; invoke(t6625, NM(161), SITE(4477), t6626, uint32_t(1)); }); });
(void)({ const Value t6627 = c2_10577; ({ const Value t6628[] = {get(q2_10583, NM(96), SITE(4478))}; invoke(t6627, NM(163), SITE(4479), t6628, uint32_t(1)); }); });
}
}
if (truthy(get(q2_10583, NM(183), SITE(4480)))) {
{
(void)({ const Value t6629 = c2_10577; const Value t6631 = get(t6629, NM(45), SITE(4481)); const double t6632 = (num(t6631) * 0.85); set(t6629, NM(45), Value(t6632), SITE(4482)); t6632; });
(void)({ const double t6633 = (w_10584 * 0.75); set(c2_10577, NM(162), Value(t6633), SITE(4483)); t6633; });
(void)({ const Value t6634 = c2_10577; ({ const Value t6635[] = {get(q2_10583, NM(183), SITE(4484))}; invoke(t6634, NM(163), SITE(4485), t6635, uint32_t(1)); }); });
}
}
(void)({ const Value t6636 = c2_10577; invoke(t6636, NM(38), SITE(4486), nullptr, uint32_t(0)); });
return undefined;
}
Value w507(const Call& c) { (void)c;  return Value(f507(c[0], c[1], c[2], c[3], c[4], c[5])); }
// ext 25690
Value w583(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value area5_10980 = c.fn->held_()[2]; const Value line8_10978 = c.fn->held_()[3]; const Value c2_10974 = c.fn->held_()[4]; const Value w_10975 = c.fn->held_()[5];   
(void)({ double t7884 = (num(x_10985) - 0.07); f555(Value(t7884), Value((num(y_10986) - 0.4)), 0.14, 0.36, TX(366), undefined, area5_10980); });
(void)({ double t7885 = (num(x_10985) - 0.03); f555(Value(t7885), Value((num(y_10986) - 0.04)), 0.06, 0.06, TX(367), Value(false), area5_10980); });
(void)f556(listed({listed({x_10985, y_10986}), listed({add(x_10985, Value(0.1)), add(y_10986, Value(0.08))}), listed({add(x_10985, Value(0.22)), add(y_10986, Value(0.04))})}), 0.03, TX(367), line8_10978, c2_10974, w_10975);
return undefined;
}
// layout 29557
Value f761(Value R3_12111, Value seed2_12112) { Globals& G = *now_; if (missing(seed2_12112)) seed2_12112 = Value(1.0); 
if (truthy(get(R3_12111, NM(445), SITE(7740)))) {
return get(R3_12111, NM(445), SITE(7741));
}
const Value t12047 = listOf(get(R3_12111, NM(861), SITE(7742))); Value dx_12113 = element(t12047, 0.0); Value dw_12114 = element(t12047, 1.0); Value D9_12115 = add(dx_12113, Value((num(dw_12114) / 2.0))); Value L3_12117 = f762((-1.0), R3_12111, D9_12115); Value Q2_12118 = f762(1.0, R3_12111, D9_12115); bool big3_12119 = less(({ const Value t12048[] = {L3_12117, Q2_12118}; call(G.max6_1041, undefined, t12048, uint32_t(2)); }), Value(8.5), 1); Value s2_12120 = ({ const Value t12050 = get(R3_12111, NM(84), SITE(7743)); truthy(t12050) ? t12050 : Value((big3_12119 ? (less(L3_12117, Q2_12118, 1) ? (-1.0) : 1.0) : (less(({ const Value t12049[] = {seed2_12112, Value(5.0)}; call(G.hash2_1050, undefined, t12049, uint32_t(2)); }), Value(0.5), 0) ? (-1.0) : 1.0))); }); double o_12121 = (-num(s2_12120)); Value own8_12122 = (less(s2_12120, Value(0.0), 0) ? L3_12117 : Q2_12118); Value other2_12123 = (less(s2_12120, Value(0.0), 0) ? Q2_12118 : L3_12117);
Value p_12124 = made(SHAPE(95), {D9_12115, s2_12120, add(D9_12115, Value((num(s2_12120) * num(({ const Value t12051[] = {Value((num(own8_12122) - 1.7)), Value((big3_12119 ? 3.3 : 2.9))}; call(G.min6_1040, undefined, t12051, uint32_t(2)); })))))});
(void)({ const double t12053 = ({ Value t12052 = get(p_12124, NM(771), SITE(7744)); (num(t12052) - (num(s2_12120) * 0.95)); }); set(p_12124, NM(863), Value(t12053), SITE(7745)); t12053; });
(void)({ const Value t12055 = ({ Value t12054 = get(p_12124, NM(771), SITE(7746)); add(t12054, Value((num(s2_12120) * 0.92))); }); set(p_12124, NM(864), t12055, SITE(7747)); t12055; });
Value G16_12125 = (big3_12119 ? listed({({ Value t12056 = get(p_12124, NM(771), SITE(7748)); add(t12056, Value((num(s2_12120) * 2.6))); }), ({ Value t12060 = get(p_12124, NM(771), SITE(7749)); add(t12060, Value((num(s2_12120) * num(({ const Value t12057[] = {Value(({ double t12059 = (num(own8_12122) - 1.2); (t12059 - num(({ const Value t12058[] = {Value((num(get(p_12124, NM(771), SITE(7750))) - num(D9_12115)))}; call(G.abs5_1042, undefined, t12058, uint32_t(1)); }))); })), Value(7.0)}; call(G.min6_1040, undefined, t12057, uint32_t(2)); }))))); })}) : (less(other2_12123, Value(5.0), 1) ? listed({add(D9_12115, Value((o_12121 * 1.5))), add(D9_12115, Value((o_12121 * (num(other2_12123) - 2.2))))}) : null));
(void)({ const Value t12066 = (truthy(({ const Value t12065 = G16_12125; !truthy(t12065) ? t12065 : Value(less(({ const Value t12063[] = {Value(({ Value t12064 = element(G16_12125, 1.0); (num(t12064) - num(element(G16_12125, 0.0))); }))}; call(G.abs5_1042, undefined, t12063, uint32_t(1)); }), Value(1.0), 1)); })) ? listed({({ Arr* t12061 = array(1); spread(t12061, G16_12125); const Value t12061r = call(G.min6_1040, undefined, t12061->a, uint32_t(t12061->n)); keep(t12061); t12061r; }), ({ Arr* t12062 = array(1); spread(t12062, G16_12125); const Value t12062r = call(G.max6_1041, undefined, t12062->a, uint32_t(t12062->n)); keep(t12062); t12062r; })}) : null); set(p_12124, NM(425), t12066, SITE(7751)); t12066; });
(void)({ const Value t12067 = (less(other2_12123, Value(2.6), 1) ? add(D9_12115, Value((o_12121 * (num(other2_12123) - 1.15)))) : null); set(p_12124, NM(830), t12067, SITE(7752)); t12067; });
(void)({ const Value t12068 = Value(array()); set(p_12124, NM(865), t12068, SITE(7753)); t12068; });
Value x_12126 = add(get(R3_12111, NM(95), SITE(7754)), Value(0.15)); double n3_12127 = 0.0;

while (({ Value t12069 = x_12126; less(t12069, Value((num(get(R3_12111, NM(96), SITE(7755))) - 0.8)), 0); })) {
{
Value w_12137 = ({ const Value t12070[] = {Value(({ double t12071 = (num(get(R3_12111, NM(96), SITE(7756))) - 0.1); (t12071 - num(x_12126)); })), Value((1.25 + (0.3 * num(({ const Value t12072[] = {seed2_12112, Value(11.0), Value(n3_12127)}; call(G.hash2_1050, undefined, t12072, uint32_t(3)); })))))}; call(G.min6_1040, undefined, t12070, uint32_t(2)); }); Value m3_12138 = ({ Value t12073 = x_12126; add(t12073, Value((num(w_12137) / 2.0))); }); Value k_12139 = (f763(m3_12138, 1.1, p_12124) ? TX(638) : (less(({ const Value t12076[] = {seed2_12112, Value(12.0), Value(n3_12127)}; call(G.hash2_1050, undefined, t12076, uint32_t(3)); }), Value(0.26), 0) ? TX(639) : (less(({ const Value t12075[] = {seed2_12112, Value(13.0), Value(n3_12127)}; call(G.hash2_1050, undefined, t12075, uint32_t(3)); }), Value(0.16), 0) ? TX(640) : (less(({ const Value t12074[] = {seed2_12112, Value(14.0), Value(n3_12127)}; call(G.hash2_1050, undefined, t12074, uint32_t(3)); }), Value(0.14), 0) ? TX(641) : TX(150)))));
(void)({ const Value t12077 = get(p_12124, NM(865), SITE(7757)); ({ const Value t12078[] = {made(SHAPE(96), {x_12126, w_12137, k_12139, Value(n3_12127)})}; invoke(t12077, NM(2), SITE(7758), t12078, uint32_t(1)); }); });
(void)(x_12126 = ({ Value t12079 = x_12126; add(t12079, add(w_12137, Value(0.04))); }));
(n3_12127 = (n3_12127 + 1.0));
}
}
Value free4_12129 = ({ const Value t12080 = get(p_12124, NM(865), SITE(7759)); ({ const Value t12081[] = {Value(function(w764, "", 1, {}, 2))}; invoke(t12080, NM(52), SITE(7760), t12081, uint32_t(1)); }); }); Value far7_12130 = ({ const Value t12082 = free4_12129; ({ const Value t12083[] = {Value(function(w765, "", 2, {D9_12115}, 2)), null}; invoke(t12082, NM(498), SITE(7761), t12083, uint32_t(2)); }); });
if (truthy(({ const Value t12084 = far7_12130; !truthy(t12084) ? t12084 : Value(less(lengthOf(free4_12129, SITE(7762)), Value(3.0), 1)); }))) {
(void)({ const Value t12085 = TX(642); set(far7_12130, NM(135), t12085, SITE(7763)); t12085; });
}
{
double one8_12143 = 0.0;
for (Walk t12086(get(p_12124, NM(865), SITE(7764))); t12086.next();) { Value u_12144 = t12086.now();
if (truthy(({ const bool t12088 = equal(get(u_12144, NM(135), SITE(7765)), TX(640)); !t12088 ? Value(t12088) : Value(({ const double t12087 = one8_12143; one8_12143 = (t12087 + 1.0); t12087; })); }))) {
(void)({ const Value t12089 = TX(150); set(u_12144, NM(135), t12089, SITE(7766)); t12089; });
}
}
}
for (Walk t12090(listed({TX(639), TX(640)})); t12090.next();) { Value k_12145 = t12090.now();
if ((less(lengthOf(free4_12129, SITE(7767)), Value(4.0), 1) && !truthy(({ const Value t12091 = free4_12129; ({ const Value t12092[] = {Value(function(w766, "", 1, {k_12145}, 2))}; invoke(t12091, NM(55), SITE(7768), t12092, uint32_t(1)); }); })))) {
{
Value u_12147 = ({ const Value t12093 = free4_12129; ({ const Value t12094[] = {Value(function(w767, "", 1, {}, 2))}; invoke(t12093, NM(355), SITE(7769), t12094, uint32_t(1)); }); });
if (truthy(u_12147)) {
(void)({ const Value t12095 = k_12145; set(u_12147, NM(135), t12095, SITE(7770)); t12095; });
}
}
}
}
(void)({ const Value t12097 = (truthy(far7_12130) ? ({ Value t12096 = get(far7_12130, NM(7), SITE(7771)); add(t12096, Value((num(get(far7_12130, NM(4), SITE(7772))) / 2.0))); }) : get(p_12124, NM(864), SITE(7773))); set(p_12124, NM(79), t12097, SITE(7774)); t12097; });
return ({ const Value t12098 = p_12124; set(R3_12111, NM(445), t12098, SITE(7775)); t12098; });
}
// function 30023
Value w794(const Call& c) { (void)c;     Value e_12301 = c[0]; Value g_12302 = c[1]; 
return Value(({ Value t12655 = element(g_12302, 0.0); (num(t12655) - num(element(e_12301, 0.0))); }));
}
// function 30211
Value w817(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_12408 = c.fn->held_()[0];  const Value t12838 = listOf(c[0]); Value x_12445 = element(t12838, 0.0); Value y_12446 = element(t12838, 1.0); Value q2_12447 = c[1]; 
return ({ const Value t12839 = c2_12408; const Value t12840 = element(t12839, (truthy(q2_12447) ? TX(102) : TX(103))); ({ const Value t12841[] = {({ const Value t12842 = self; ({ const Value t12843[] = {x_12445}; invoke(t12842, NM(83), SITE(8224), t12843, uint32_t(1)); }); }), ({ const Value t12844 = self; ({ const Value t12845[] = {y_12446}; invoke(t12844, NM(241), SITE(8225), t12845, uint32_t(1)); }); })}; call(t12840, t12839, t12841, uint32_t(2)); }); });
}
// fill 31052
Value f882(Value list5_12767, Value col_12768, double al_12769, Value c2_12722, Value K_12716, Value X_12730, Value Y_12731, double T4_12727, Value css12_12723) { if (missing(al_12769)) al_12769 = 1.0; 
if ((!truthy(({ Value t13533; t13533 = ({ const Value t13534 = list5_12767; if (t13534.none()) goto L13532; lengthOf(t13534, SITE(8703)); }); L13532: t13533; })) || (al_12769 < 0.02))) {
return undefined;
}
(void)({ const Value t13535 = c2_12722; invoke(t13535, NM(159), SITE(8704), nullptr, uint32_t(0)); });
for (Walk t13536(list5_12767); t13536.next();) { Value q2_12770 = t13536.now();
(void)({ const Value t13537 = K_12716; ({ const Value t13538[] = {c2_12722, q2_12770, X_12730, Y_12731, Value(T4_12727)}; invoke(t13537, NM(278), SITE(8705), t13538, uint32_t(5)); }); });
}
(void)({ const Value t13540 = ({ const Value t13539[] = {col_12768, Value(al_12769)}; call(css12_12723, undefined, t13539, uint32_t(2)); }); set(c2_12722, NM(25), t13540, SITE(8706)); t13540; });
(void)({ const Value t13541 = c2_12722; invoke(t13541, NM(161), SITE(8707), nullptr, uint32_t(0)); });
return undefined;
}
// function 31665
Value w941(const Call& c) { (void)c;     Value a2_12948 = c[0]; 
return ({ const Value t14482 = a2_12948; ({ const Value t14483[] = {Value(1.0)}; invoke(t14482, NM(924), SITE(9201), t14483, uint32_t(1)); }); });
}
// function 31830
Value w972(const Call& c) { (void)c;   const Value S37_13007 = c.fn->held_()[0];  Value b_13010 = c[0]; Value i_13011 = c[1]; 
return ({ const Value t14849 = b_13010; ({ const Value t14850[] = {({ Value t14851 = add(get(S37_13007, NM(7), SITE(9442)), Value(1.2)); add(t14851, Value((num(i_13011) * 0.7))); }), get(S37_13007, NM(108), SITE(9443)), made(SHAPE(191), {Value(true)})}; invoke(t14849, NM(918), SITE(9444), t14850, uint32_t(3)); }); });
}
// function 33021
Value w1147(const Call& c) { (void)c;   const Value S37_13391 = c.fn->held_()[0];  Value i_13395 = c[0]; 
return ({ const Value t17501 = S37_13391; ({ const Value t17502[] = {TX(1135), null, made(SHAPE(185), {Value(({ double t17503 = (num(element(get(S37_13391, NM(322), SITE(11244)), 0.0)) - 1.0); (t17503 - (num(i_13395) * 0.8)); })), Value((num(get(S37_13391, NM(108), SITE(11245))) - 0.06)), Value((truthy(i_13395) ? 0.75 : 1.0))})}; invoke(t17501, NM(921), SITE(11246), t17502, uint32_t(3)); }); });
}
// function 33085
static Sleeper g1165(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_13403 = c.fn->held_()[0]; const Value i_13428 = c.fn->held_()[1]; const Value a2_13427 = c.fn->held_()[2]; const Value D9_13405 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t17728 = S37_13403; ({ const Value t17729[] = {Value((num(i_13428) * 0.5))}; invoke(t17728, NM(856), SITE(11399), t17729, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17730 = a2_13427; ({ const Value t17731[] = {Value((num(D9_13405) - (num(i_13428) * 0.6))), get(G.Z_1125, NM(111), SITE(11400)), made(SHAPE(191), {Value(true)})}; invoke(t17730, NM(918), SITE(11401), t17731, uint32_t(3)); }); })});
co_return undefined;
}
Value w1165(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1165(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34031
static Sleeper g1257(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13641 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t19458 = S37_13641; ({ const Value t19459[] = {Value(0.1)}; invoke(t19458, NM(856), SITE(12576), t19459, uint32_t(1)); }); })});
co_return undefined;
}
Value w1257(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1257(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34212
static Sleeper g1286(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13719 = c[0]; 
Value o_13720 = ({ const Value t19882 = S37_13719; ({ const Value t19883[] = {TX(684), TX(12)}; invoke(t19882, NM(920), SITE(12839), t19883, uint32_t(2)); }); }); Value d_13721 = ({ const Value t19884 = S37_13719; ({ const Value t19885[] = {({ const Value t19886[] = {S37_13719}; call(G.breed_1128, undefined, t19886, uint32_t(1)); }), o_13720, made(SHAPE(184), {Value(false)})}; invoke(t19884, NM(921), SITE(12840), t19885, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19887 = o_13720; ({ const Value t19888[] = {Value((num(get(S37_13719, NM(7), SITE(12841))) - 2.0)), get(S37_13719, NM(108), SITE(12842))}; invoke(t19887, NM(918), SITE(12843), t19888, uint32_t(2)); }); })});
(void)({ const bool t19889 = true; set(d_13721, NM(923), Value(t19889), SITE(12844)); t19889; });
(void)({ const Value t19890 = TX(762); set(o_13720, NM(113), t19890, SITE(12845)); t19890; });
{ double i_13722 = 0.0;
for (; (i_13722 < 4.0); (i_13722 = (i_13722 + 1.0))) {
{
(void)(co_await Each{({ const Value t19892 = d_13721; ({ const Value t19893[] = {({ Value t19896 = get(S37_13719, NM(7), SITE(12846)); add(t19896, ({ const Value t19894 = S37_13719; ({ const Value t19895[] = {Value((-3.0)), Value(4.0)}; invoke(t19894, NM(115), SITE(12847), t19895, uint32_t(2)); }); })); }), ({ Value t19899 = get(S37_13719, NM(108), SITE(12848)); add(t19899, ({ const Value t19897 = S37_13719; ({ const Value t19898[] = {Value((-0.3)), Value(0.3)}; invoke(t19897, NM(115), SITE(12849), t19898, uint32_t(2)); }); })); }), made(SHAPE(181), {({ const Value t19900 = S37_13719; ({ const Value t19901[] = {Value(2.5), Value(5.0)}; invoke(t19900, NM(115), SITE(12850), t19901, uint32_t(2)); }); })})}; invoke(t19892, NM(918), SITE(12851), t19893, uint32_t(3)); }); })});
if (truthy(({ const Value t19902 = S37_13719; ({ const Value t19903[] = {Value(0.5)}; invoke(t19902, NM(221), SITE(12852), t19903, uint32_t(1)); }); }))) {
(void)({ const Value t19904[] = {S37_13719, d_13721, Value((-17.0))}; call(G.bark_1129, undefined, t19904, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t19905[] = {S37_13719, d_13721, Value(1.0)}; call(G.sniff_6067, undefined, t19905, uint32_t(3)); })});
(void)({ const bool t19906 = true; set(d_13721, NM(923), Value(t19906), SITE(12853)); t19906; });
}
} }
(void)({ const Value t19907 = S37_13719; ({ const Value t19908[] = {TX(1220), Value((-20.0)), o_13720}; invoke(t19907, NM(902), SITE(12854), t19908, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19909 = o_13720; ({ const Value t19910[] = {TX(789), Value(1.4)}; invoke(t19909, NM(922), SITE(12855), t19910, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19911 = d_13721; ({ const Value t19912[] = {add(get(o_13720, NM(7), SITE(12856)), Value(0.7)), Value((num(get(S37_13719, NM(108), SITE(12857))) - 0.1)), made(SHAPE(181), {Value(5.0)})}; invoke(t19911, NM(918), SITE(12858), t19912, uint32_t(3)); }); })});
(void)({ const bool t19913 = false; set(d_13721, NM(923), Value(t19913), SITE(12859)); t19913; });
(void)(co_await Each{({ const Value t19914 = o_13720; ({ const Value t19915[] = {TX(1116), Value(1.4)}; invoke(t19914, NM(922), SITE(12860), t19915, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19916 = o_13720; ({ const Value t19917[] = {Value((-1.0))}; invoke(t19916, NM(924), SITE(12861), t19917, uint32_t(1)); }); })});
co_return undefined;
}
Value w1286(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1286(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36564
static Sleeper g1428(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14172 = c[0]; 
Value r_14173 = ({ const Value t22755 = S37_14172; ({ const Value t22756[] = {TX(1277), Value((num(element(get(S37_14172, NM(322), SITE(14703)), 0.0)) - 2.0)), get(S37_14172, NM(108), SITE(14704)), made(SHAPE(183), {Value(1.0)})}; invoke(t22755, NM(927), SITE(14705), t22756, uint32_t(4)); }); }); Value a2_14174 = ({ const Value t22757 = S37_14172; ({ const Value t22758[] = {TX(684), TX(9)}; invoke(t22757, NM(920), SITE(14706), t22758, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22759 = S37_14172; ({ const Value t22760[] = {({ const Value t22761 = S37_14172; ({ const Value t22762[] = {r_14173, Value((num(get(S37_14172, NM(7), SITE(14707))) - 0.6)), Value(1.4)}; invoke(t22761, NM(969), SITE(14708), t22762, uint32_t(3)); }); }), ({ const Value t22763 = a2_14174; ({ const Value t22764[] = {add(get(S37_14172, NM(7), SITE(14709)), Value(0.4)), get(S37_14172, NM(108), SITE(14710))}; invoke(t22763, NM(918), SITE(14711), t22764, uint32_t(2)); }); })}; invoke(t22759, NM(270), SITE(14712), t22760, uint32_t(2)); }); })});
(void)({ const double t22765 = (-1.0); set(a2_14174, NM(114), Value(t22765), SITE(14713)); t22765; });
(void)(co_await Each{({ const Value t22766 = a2_14174; ({ const Value t22767[] = {TX(788), Value(1.6)}; invoke(t22766, NM(922), SITE(14714), t22767, uint32_t(2)); }); })});
(void)({ const Value t22768 = TX(51); set(a2_14174, NM(57), t22768, SITE(14715)); t22768; });
(void)(co_await Each{({ const Value t22769 = a2_14174; ({ const Value t22770[] = {TX(180), Value(2.4)}; invoke(t22769, NM(922), SITE(14716), t22770, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22771 = a2_14174; ({ const Value t22772[] = {({ const Value t22773 = S37_14172; ({ const Value t22774[] = {TX(816), TX(959), TX(908)}; invoke(t22773, NM(919), SITE(14717), t22774, uint32_t(3)); }); }), Value(1.6)}; invoke(t22771, NM(922), SITE(14718), t22772, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22775 = S37_14172; ({ const Value t22776[] = {({ const Value t22777 = S37_14172; ({ const Value t22778[] = {r_14173, Value((num(element(get(S37_14172, NM(322), SITE(14719)), 0.0)) - 3.0)), Value(1.4)}; invoke(t22777, NM(969), SITE(14720), t22778, uint32_t(3)); }); }), ({ const Value t22779 = a2_14174; ({ const Value t22780[] = {Value(1.0), made(SHAPE(204), {Value(true)})}; invoke(t22779, NM(924), SITE(14721), t22780, uint32_t(2)); }); })}; invoke(t22775, NM(270), SITE(14722), t22776, uint32_t(2)); }); })});
(void)({ const bool t22781 = true; set(r_14173, NM(928), Value(t22781), SITE(14723)); t22781; });
co_return undefined;
}
Value w1428(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1428(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// X 38650
Value f1495(double i_14467, Value g_14450, Value q2_14460) { Globals& G = *now_; 
return ({ Value t23712 = get(g_14450, NM(83), SITE(15468)); add(t23712, Value((truthy(get(q2_14460, NM(456), SITE(15471))) ? (({ double t23711 = (num(({ const Value t23710[] = {get(g_14450, NM(49), SITE(15469)), Value(i_14467)}; call(G.hash_224, undefined, t23710, uint32_t(2)); })) - 0.5); (t23711 * num(get(q2_14460, NM(456), SITE(15470)))); }) * 2.0) : 0.0))); });
}
// function 40783
Value w1528(const Call& c) { (void)c;   const double x02_14700 = num(c.fn->held_()[0]); const double s2_14699 = num(c.fn->held_()[1]); const Value high4_14701 = c.fn->held_()[2];  Value l_14715 = c[0]; 
return ({ const Value t24354 = l_14715; ({ const Value t24355[] = {Value(function(w1529, "", 1, {Value(x02_14700), Value(s2_14699), high4_14701}, 2))}; invoke(t24354, NM(16), SITE(16060), t24355, uint32_t(1)); }); });
}
// function 44253
Value w1579(const Call& c) { (void)c;     Value t_15246 = c[0]; 
return get(t_15246, NM(1025), SITE(16657));
}
// function 44597
Value w1612(const Call& c) { (void)c;   const Value p_15473 = c.fn->held_()[0]; const double H6_15476 = num(c.fn->held_()[1]); const Value q2_15471 = c.fn->held_()[2];  const Value t25754 = listOf(c[0]); Value x_15489 = element(t25754, 0.0); Value y_15490 = element(t25754, 1.0); Value r_15491 = element(t25754, 2.0); Value i_15492 = c[1]; 
return ({ const Value t25755 = p_15473; ({ const Value t25756[] = {add(x_15489, Value((num(r_15491) * std::cos((f1611(i_15492, q2_15471) + H6_15476))))), add(y_15490, Value((num(r_15491) * std::sin((f1611(i_15492, q2_15471) + H6_15476)))))}; invoke(t25755, NM(165), SITE(16849), t25756, uint32_t(2)); }); });
}
// function 44640
Value w1621(const Call& c) { (void)c;     Value e_15525 = c[0]; 
return element(e_15525, 1.0);
}
// through 45497
Value f1672(Value sp_15836, double r_15837, Value blur3_15838, double turn5_15839, Value ctx_15557, Value tone3_15575, double u_15583, Value base10_15585, Value lv_15570, double fin2_15572, Value P14_15574) { Globals& G = *now_; 
Value m3_15840 = get(sp_15836, NM(1071), SITE(17913)); Value line8_15844 = TX(1528); bool fine_15845 = ((r_15837 * u_15583) > G.NEAR2_1283);

if (truthy(blur3_15838)) {
{
(void)({ const Value t27036 = ctx_15557; invoke(t27036, NM(159), SITE(17914), nullptr, uint32_t(0)); });
(void)({ const Value t27037 = ctx_15557; ({ const Value t27038[] = {Value(0.0), Value(0.0), Value((r_15837 - num(get(m3_15840, NM(206), SITE(17915))))), Value(0.0), Value(G.TAU22_1284)}; invoke(t27037, NM(175), SITE(17916), t27038, uint32_t(5)); }); });
(void)({ const Value t27040 = ({ const Value t27039[] = {(truthy(get(m3_15840, NM(1072), SITE(17917))) ? TX(1547) : f1684(P14_15574))}; call(tone3_15575, undefined, t27039, uint32_t(1)); }); set(ctx_15557, NM(25), t27040, SITE(17918)); t27040; });
(void)({ const double t27041 = ((num(base10_15585) * (truthy(get(m3_15840, NM(1072), SITE(17919))) ? 0.16 : 0.42)) * num(blur3_15838)); set(ctx_15557, NM(45), Value(t27041), SITE(17920)); t27041; });
(void)({ const Value t27042 = ctx_15557; invoke(t27042, NM(161), SITE(17921), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t27043 = get(m3_15840, NM(231), SITE(17922)); !truthy(t27043) ? t27043 : Value(!truthy(element(get(m3_15840, NM(231), SITE(17923)), 2.0))); }))) {
(void)f1677(m3_15840, fine_15845, base10_15585, ctx_15557, line8_15844, lv_15570, tone3_15575, fin2_15572, blur3_15838, turn5_15839, u_15583);
}
if (truthy(get(m3_15840, NM(1072), SITE(17924)))) {
{
(void)({ const Value t27044 = ctx_15557; invoke(t27044, NM(31), SITE(17925), nullptr, uint32_t(0)); });
(void)({ const Value t27045 = ctx_15557; ({ const Value t27046[] = {Value(r_15837), Value(r_15837)}; invoke(t27045, NM(155), SITE(17926), t27046, uint32_t(2)); }); });
(void)({ const Value t27048 = ({ const Value t27047[] = {TX(1548)}; call(tone3_15575, undefined, t27047, uint32_t(1)); }); set(ctx_15557, NM(158), t27048, SITE(17927)); t27048; });
(void)({ const double t27050 = ({ double t27049 = (num(base10_15585) * (fine_15845 ? 0.95 : 0.7)); (t27049 * (1.0 - (num(blur3_15838) * 0.9))); }); set(ctx_15557, NM(45), Value(t27050), SITE(17928)); t27050; });
if (equal(lv_15570, Value(2.0))) {
{
(void)({ const Value t27052 = ({ const Value t27051[] = {TX(1549)}; call(tone3_15575, undefined, t27051, uint32_t(1)); }); set(ctx_15557, NM(158), t27052, SITE(17929)); t27052; });
(void)({ const double t27053 = (Jmax(0.62, (1.1 / u_15583)) / r_15837); set(ctx_15557, NM(162), Value(t27053), SITE(17930)); t27053; });
(void)({ const Value t27054 = ctx_15557; ({ const Value t27055[] = {element(sp_15836, 0.0)}; invoke(t27054, NM(163), SITE(17931), t27055, uint32_t(1)); }); });
(void)({ const Value t27057 = ({ const Value t27056[] = {TX(1548)}; call(tone3_15575, undefined, t27056, uint32_t(1)); }); set(ctx_15557, NM(158), t27057, SITE(17932)); t27057; });
}
}
(void)({ const double t27058 = (Jmax(0.3, (0.55 / u_15583)) / r_15837); set(ctx_15557, NM(162), Value(t27058), SITE(17933)); t27058; });
(void)({ const Value t27059 = ctx_15557; ({ const Value t27060[] = {element(sp_15836, (fine_15845 ? 0.0 : 1.0))}; invoke(t27059, NM(163), SITE(17934), t27060, uint32_t(1)); }); });
(void)({ const Value t27061 = ctx_15557; invoke(t27061, NM(38), SITE(17935), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t27062 = ctx_15557; invoke(t27062, NM(31), SITE(17936), nullptr, uint32_t(0)); });
(void)({ const Value t27063 = ctx_15557; ({ const Value t27064[] = {Value(r_15837), Value(r_15837)}; invoke(t27063, NM(155), SITE(17937), t27064, uint32_t(2)); }); });
(void)({ const Value t27067 = f1675(listed({({ const Value t27065[] = {f1684(P14_15574), TX(265), Value(0.3)}; call(G.mix5_1316, undefined, t27065, uint32_t(3)); }), f1684(P14_15574), ({ const Value t27066[] = {f1684(P14_15574), TX(1492), Value(0.35)}; call(G.mix5_1316, undefined, t27066, uint32_t(3)); })}), Value(1.0), ctx_15557, tone3_15575); set(ctx_15557, NM(25), t27067, SITE(17938)); t27067; });
(void)({ const double t27068 = (num(base10_15585) * (1.0 - (num(blur3_15838) * 0.85))); set(ctx_15557, NM(45), Value(t27068), SITE(17939)); t27068; });
(void)({ const Value t27069 = ctx_15557; ({ const Value t27070[] = {get(m3_15840, NM(573), SITE(17940)), TX(207)}; invoke(t27069, NM(161), SITE(17941), t27070, uint32_t(2)); }); });
(void)({ const Value t27073 = (less(({ const Value t27072[] = {f1684(P14_15574)}; call(G.lumOf_1328, undefined, t27072, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t27071[] = {TX(1550)}; call(tone3_15575, undefined, t27071, uint32_t(1)); }) : line8_15844); set(ctx_15557, NM(158), t27073, SITE(17942)); t27073; });
(void)({ const double t27074 = ((equal(lv_15570, Value(2.0)) ? 0.8 : 0.6) / (u_15583 * r_15837)); set(ctx_15557, NM(162), Value(t27074), SITE(17943)); t27074; });
(void)({ const double t27076 = ({ double t27075 = (num(base10_15585) * 0.8); (t27075 * (1.0 - num(blur3_15838))); }); set(ctx_15557, NM(45), Value(t27076), SITE(17944)); t27076; });
(void)({ const Value t27077 = ctx_15557; ({ const Value t27078[] = {get(m3_15840, NM(573), SITE(17945))}; invoke(t27077, NM(163), SITE(17946), t27078, uint32_t(1)); }); });
(void)({ const Value t27079 = ctx_15557; invoke(t27079, NM(38), SITE(17947), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t27080 = get(m3_15840, NM(231), SITE(17948)); !truthy(t27080) ? t27080 : element(get(m3_15840, NM(231), SITE(17949)), 2.0); }))) {
(void)f1677(m3_15840, fine_15845, base10_15585, ctx_15557, line8_15844, lv_15570, tone3_15575, fin2_15572, blur3_15838, turn5_15839, u_15583);
}
(void)f1673(Value(function(w1679, "", 0, {m3_15840, Value(r_15837), base10_15585, ctx_15557, lv_15570, tone3_15575, line8_15844, Value(fine_15845), P14_15574, Value(u_15583)}, 2)), ctx_15557, turn5_15839);
return undefined;
}
// h4 47815
double f1723(double a2_16595, double b_16596, Value seed2_16584, Value r_16585, double i_16586, Box* n3_16590) { Globals& G = *now_; 
return (a2_16595 + ((b_16596 - a2_16595) * num(({ const Value t28639[] = {seed2_16584, add(Value(3260.0), get(r_16585, NM(1186), SITE(18620))), Value(i_16586), (n3_16590->v = Value((num(n3_16590->v) + 1.0)))}; call(G.hash_224, undefined, t28639, uint32_t(4)); }))));
}
// function 51930
Value w1771(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_17048 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t29409 = listOf(c[0]); Value a2_17049 = element(t29409, 0.0); Value b_17050 = element(t29409, 1.0); 
return listed({add(a2_17049, Value((std::cos((({ Value t29410 = n3_17048->v; (num(t29410) * num(G.TAU29_1557)); }) / 18.0)) * 0.205))), add(b_17050, Value((std::sin((({ Value t29411 = n3_17048->v; (num(t29411) * num(G.TAU29_1557)); }) / 18.0)) * 0.205)))});
}
// light4 53138
Value f1871(Value q2_17756, Value mixc16_17720, Value L3_17721) { 
return ({ const Value t30715[] = {get(L3_17721, NM(48), SITE(19981)), ({ const Value t30716 = L3_17721; ({ const Value t30717[] = {q2_17756}; invoke(t30716, NM(267), SITE(19982), t30717, uint32_t(1)); }); }), Value(0.75)}; call(mixc16_17720, undefined, t30715, uint32_t(3)); });
}
// done2 53247
Value f1911(Box* l_17871, Value z0_17867, Value Q2_17727, Value c2_17715, Value PX_17716, Value X02_17729, Value dX_17731, Value PY_17717, Value P14_17732, double a2_17869, Value z1_17868, double b_17870) { 
if (less(lengthOf(l_17871->v, SITE(20050)), Value(1.0), 1)) {
{
(void)({ const Value t30822 = l_17871->v; ({ const Value t30823[] = {Value(function(w1912, "", 2, {z0_17867, Q2_17727, c2_17715, PX_17716, X02_17729, dX_17731, PY_17717, P14_17732, Value(a2_17869)}, 2))}; invoke(t30822, NM(21), SITE(20051), t30823, uint32_t(1)); }); });
for (Walk t30824(({ const Value t30825 = l_17871->v; invoke(t30825, NM(201), SITE(20052), nullptr, uint32_t(0)); })); t30824.next();) { Value i_17876 = t30824.now();
{
Value z_17877 = ({ const Value t30826[] = {element(Q2_17727, i_17876)}; call(z1_17868, undefined, t30826, uint32_t(1)); });
(void)({ const Value t30827 = c2_17715; ({ const Value t30828[] = {({ const Value t30829[] = {add(X02_17729, Value((num(i_17876) * num(dX_17731)))), z_17877}; call(PX_17716, undefined, t30829, uint32_t(2)); }), ({ const Value t30830[] = {add(element(P14_17732, i_17876), Value(b_17870)), z_17877}; call(PY_17717, undefined, t30830, uint32_t(2)); })}; invoke(t30827, NM(165), SITE(20053), t30828, uint32_t(2)); }); });
}
}
(void)({ const Value t30831 = c2_17715; invoke(t30831, NM(164), SITE(20054), nullptr, uint32_t(0)); });
}
}
(void)(l_17871->v = Value(array()));
return undefined;
}
// on13 53314
bool f1920(Value i_17902, Value R3_17895) { 
return (less(get(element(get(R3_17895, NM(1154), SITE(20070)), i_17902), NM(187), SITE(20071)), Value(0.5), 2) && less(get(element(get(R3_17895, NM(1154), SITE(20072)), i_17902), NM(1307), SITE(20073)), Value(0.4), 1));
}
Value w1920(const Call& c) { (void)c; const Value R3_17895 = c.fn->held_()[0]; return Value(f1920(c[0], R3_17895)); }
// glareLow 55856
Value f1992(double q2_19006, Box* inTunnel_18683, Box* L3_18624, Box* w_18572, Box* yh_18600, Box* here3_18595, Box* sunX_18609, Value box10_18568, Box* c2_18567, Box* bot_18601) { Globals& G = *now_; 
if (truthy(({ const Value t33848 = inTunnel_18683->v; truthy(t33848) ? t33848 : Value(less(get(L3_18624->v, NM(1326), SITE(21871)), Value(0.02), 0)); }))) {
return undefined;
}
double R3_19007 = (num(w_18572->v) * 0.74); double Y02_19008 = (num(yh_18600->v) - 6.0); double A4_19009 = ({ double t33852 = ({ double t33849 = ((0.3 * q2_19006) * num(get(L3_18624->v, NM(1326), SITE(21872)))); (t33849 * (1.0 - (0.5 * num(get(here3_18595->v, NM(186), SITE(21873)))))); }); (t33852 * (1.0 - num(({ const Value t33850[] = {Value(std::fabs(({ double t33851 = (num(sunX_18609->v) - num(get(box10_18568, NM(7), SITE(21874)))); (t33851 - (num(w_18572->v) / 2.0)); }))), Value((num(w_18572->v) * 0.5)), Value((num(w_18572->v) * 1.1))}; call(G.ease_223, undefined, t33850, uint32_t(3)); })))); });
if ((A4_19009 < 0.006)) {
return undefined;
}
Value g_19010 = ({ const Value t33853 = c2_18567->v; ({ const Value t33854[] = {sunX_18609->v, Value(Y02_19008), Value(0.0), sunX_18609->v, Value(Y02_19008), Value(R3_19007)}; invoke(t33853, NM(42), SITE(21875), t33854, uint32_t(6)); }); });
for (Walk t33855(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.12), Value(0.74)}), listed({Value(0.25), Value(0.48)}), listed({Value(0.4), Value(0.28)}), listed({Value(0.6), Value(0.12)}), listed({Value(0.8), Value(0.035)}), listed({Value(1.0), Value(0.0)})})); t33855.next();) { const Value t33856 = listOf(t33855.now()); Value u_19012 = element(t33856, 0.0); Value e_19013 = element(t33856, 1.0);
(void)({ const Value t33857 = g_19010; ({ const Value t33858[] = {u_19012, ({ const Value t33859[] = {get(L3_18624->v, NM(231), SITE(21876)), Value((A4_19009 * num(e_19013)))}; call(G.css2_1625, undefined, t33859, uint32_t(2)); })}; invoke(t33857, NM(43), SITE(21877), t33858, uint32_t(2)); }); });
}
(void)({ const Value t33860 = g_19010; set(c2_18567->v, NM(25), t33860, SITE(21878)); t33860; });
double y02_19011 = Jmax(num(get(box10_18568, NM(8), SITE(21879))), (Y02_19008 - R3_19007));
(void)({ const Value t33861 = c2_18567->v; ({ const Value t33862[] = {get(box10_18568, NM(7), SITE(21880)), Value(y02_19011), w_18572->v, Value((Jmin(num(bot_18601->v), (Y02_19008 + R3_19007)) - y02_19011))}; invoke(t33861, NM(44), SITE(21881), t33862, uint32_t(4)); }); });
return undefined;
}
// across2 55874
Value f1994(Value z_19021, Value q2_19022, Value flat10_19023, Value al_19024, Box* ground5_18659, Box* c2_18567, Value box10_18568, Box* right_18602, Box* L3_18624, Box* w_18572, Box* sunX_18609, Box* airy2_18664, Value st4_18570, Box* here3_18595) { Globals& G = *now_; if (missing(q2_19022)) q2_19022 = ground5_18659->v; if (missing(flat10_19023)) flat10_19023 = Value(false); if (missing(al_19024)) al_19024 = Value(1.0); 
Value g_19025 = ({ const Value t33874 = c2_18567->v; ({ const Value t33875[] = {get(box10_18568, NM(7), SITE(21890)), Value(0.0), right_18602->v, Value(0.0)}; invoke(t33874, NM(265), SITE(21891), t33875, uint32_t(4)); }); }); double a2_19026 = f2235(z_19021, airy2_18664, L3_18624, st4_18570, here3_18595);
double lit__19027 = (less(get(L3_18624->v, NM(619), SITE(21893)), Value(0.01), 1) ? ({ double t33877 = (0.14 + (0.11 * num(({ const Value t33876[] = {z_19021, Value(60.0), Value(600.0)}; call(G.ease_223, undefined, t33876, uint32_t(3)); })))); (t33877 * num(get(L3_18624->v, NM(619), SITE(21892)))); }) : 0.0);
{ double i_19028 = 0.0;
for (; (i_19028 <= 4.0); (i_19028 = (i_19028 + 1.0))) {
{
double d_19029 = ({ double t33880 = (num(({ Value t33879 = get(box10_18568, NM(7), SITE(21894)); add(t33879, Value(((num(w_18572->v) * i_19028) / 4.0))); })) - num(sunX_18609->v)); (t33880 / (num(w_18572->v) * 0.42)); });
(void)({ const Value t33881 = g_19025; ({ const Value t33882[] = {Value((i_19028 / 4.0)), ({ const Value t33883[] = {({ const Value t33884[] = {({ const Value t33885[] = {q2_19022, (truthy(flat10_19023) ? get(L3_18624->v, NM(337), SITE(21895)) : ({ const Value t33886 = L3_18624->v; ({ const Value t33887[] = {Value((i_19028 / 4.0))}; invoke(t33886, NM(1325), SITE(21896), t33887, uint32_t(1)); }); })), Value(a2_19026)}; call(G.mixc2_1626, undefined, t33885, uint32_t(3)); }), ({ const Value t33888 = L3_18624->v; ({ const Value t33889[] = {Value((i_19028 / 4.0))}; invoke(t33888, NM(348), SITE(21897), t33889, uint32_t(1)); }); }), Value((lit__19027 + ((0.16 * num(get(L3_18624->v, NM(1326), SITE(21898)))) * std::exp(((-d_19029) * d_19029)))))}; call(G.mixc2_1626, undefined, t33884, uint32_t(3)); }), al_19024}; call(G.css2_1625, undefined, t33883, uint32_t(2)); })}; invoke(t33881, NM(43), SITE(21899), t33882, uint32_t(2)); }); });
}
} }
return g_19025;
}
Value w1994(const Call& c) { (void)c; Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box10_18568 = c.fn->held_()[2]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* w_18572 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value st4_18570 = c.fn->held_()[8]; Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f1994(c[0], c[1], c[2], c[3], ground5_18659, c2_18567, box10_18568, right_18602, L3_18624, w_18572, sunX_18609, airy2_18664, st4_18570, here3_18595)); }
// littles13 57164
Value f2082(Box* s2_18590, Value world_18569, Box* RG_18581, Box* land_18585, Box* motor_18697, Box* PX_18603, Value box10_18568, Box* f3_18588, Box* dz_18580, Box* right_18602, Box* clearOf_18716, Box* L3_18624, Box* white2_18618, Box* here3_18595, Box* bare6_18615, Box* autumn2_18614, Box* sunEl_18607, Box* doy_18613, Value rested_18765, Box* carX_18598, Box* near13_18709, Value cuts2_18717, Value rill_18647, Box* seaNow_18691) { Globals& G = *now_; 
double G16_19737 = 210.0; Value out11_19738 = Value(array());
{ Box* i_19739 = box(Value(std::floor(((num(s2_18590->v) - 640.0) / G16_19737))));
for (bool t35910 = false;; t35910 = true) { if (t35910) { i_19739 = box(i_19739->v); (i_19739->v = Value((num(i_19739->v) + 1.0)));
 } if (!({ Value t35911 = i_19739->v; less(t35911, Value(std::floor((num(add(s2_18590->v, Value(960.0))) / G16_19737))), 2); })) break;
{
if ((({ Value t35914 = ({ const Value t35912[] = {get(world_18569, NM(106), SITE(23040)), Value(960.0), i_19739->v}; call(G.hash_224, undefined, t35912, uint32_t(3)); }); less(t35914, ({ const Value t35913 = get(get(world_18569, NM(78), SITE(23041)), NM(923), SITE(23042)); truthy(t35913) ? t35913 : Value(0.74); }), 1); }) && ({ double t35916 = Jmod(num(i_19739->v), 37.0); !(t35916 == double(i32((num(({ const Value t35915[] = {get(world_18569, NM(106), SITE(23043)), Value(965.0), Value(std::floor((num(i_19739->v) / 37.0)))}; call(G.hash_224, undefined, t35915, uint32_t(3)); })) * 37.0)) | i32(0.0))); }))) {
continue;
}
double X_19740 = (num(({ Value t35918 = add(i_19739->v, Value(0.15)); add(t35918, Value((0.7 * num(({ const Value t35917[] = {get(world_18569, NM(106), SITE(23044)), Value(961.0), i_19739->v}; call(G.hash_224, undefined, t35917, uint32_t(3)); }))))); })) * G16_19737); Value RR_19741 = element(RG_18581->v, get(({ const Value t35919 = world_18569; ({ const Value t35920[] = {Value(X_19740), Value(12.0)}; invoke(t35919, NM(53), SITE(23045), t35920, uint32_t(2)); }); }), NM(376), SITE(23046))); Value l_19742 = get(RR_19741, NM(1133), SITE(23047)); Value rare4_19743 = ({ const Value t35923 = get(RR_19741, NM(1430), SITE(23048)); !truthy(t35923) ? t35923 : Value(({ double t35922 = Jmod(num(i_19739->v), 37.0); (t35922 == double(i32((num(({ const Value t35921[] = {get(world_18569, NM(106), SITE(23049)), Value(965.0), Value(std::floor((num(i_19739->v) / 37.0)))}; call(G.hash_224, undefined, t35921, uint32_t(3)); })) * 37.0)) | i32(0.0))); })); }); Value li_19744 = (truthy(rare4_19743) ? get(RR_19741, NM(1430), SITE(23050)) : l_19742);
if (!truthy(lengthOf(li_19744, SITE(23051)))) {
continue;
}
double a2_19745 = ({ Value t35927 = ({ const Value t35924[] = {get(world_18569, NM(106), SITE(23052)), (truthy(rare4_19743) ? Value(std::floor((num(i_19739->v) / 37.0))) : i_19739->v), Value((truthy(rare4_19743) ? 3.0 : 2.0))}; call(G.spread_1744, undefined, t35924, uint32_t(3)); }); (num(t35927) * num(({ const Value t35925 = li_19744; ({ const Value t35926[] = {Value(function(w2083, "", 2, {}, 2)), Value(0.0)}; invoke(t35925, NM(498), SITE(23053), t35926, uint32_t(2)); }); }))); }); Value p_19746 = element(li_19744, 0.0);
for (Walk t35928(li_19744); t35928.next();) { Value r_19752 = t35928.now();
if (((a2_19745 = ({ double t35929 = a2_19745; (t35929 - num(element(r_19752, 1.0))); })) <= 0.0)) {
{
(void)(p_19746 = r_19752);
break;
}
}
}
if (truthy((truthy(({ const Value t35933 = get(land_18585->v, NM(84), SITE(23057)); ({ const Value t35934[] = {element(p_19746, 0.0)}; invoke(t35933, NM(1389), SITE(23058), t35934, uint32_t(1)); }); })) ? Value(!truthy(element(p_19746, 2.0))) : ({ const bool t35932 = !truthy(element(p_19746, 2.0)); !t35932 ? Value(t35932) : ({ const Value t35930 = get(get(land_18585->v, NM(84), SITE(23054)), NM(1431), SITE(23055)); ({ const Value t35931[] = {element(p_19746, 0.0)}; invoke(t35930, NM(57), SITE(23056), t35931, uint32_t(1)); }); }); })))) {
continue;
}
if (truthy(({ const Value t35936 = ({ const Value t35935 = get(RR_19741, NM(99), SITE(23059)); !truthy(t35935) ? t35935 : Value(!truthy(element(p_19746, 2.0))); }); !truthy(t35936) ? t35936 : Value(!truthy(get(get(world_18569, NM(78), SITE(23060)), NM(93), SITE(23061)))); }))) {
{
Value T5_19753 = ({ Value t35938; t35938 = ({ const Value t35941 = get(({ const Value t35939 = world_18569; ({ const Value t35940[] = {Value(X_19740)}; invoke(t35939, NM(87), SITE(23062), t35940, uint32_t(1)); }); }), NM(440), SITE(23063)); if (t35941.none()) goto L35937; ({ const Value t35942[] = {Value(function(w2084, "", 1, {}, 2))}; invoke(t35941, NM(355), SITE(23064), t35942, uint32_t(1)); }); }); L35937: t35938; });
if (truthy(({ const Value t35943 = T5_19753; !truthy(t35943) ? t35943 : Value(!truthy(get(T5_19753, NM(94), SITE(23065)))); }))) {
{
const Value t35944 = listOf(f29(world_18569, T5_19753)); Value e0_19755 = element(t35944, 0.0); Value e1_19756 = element(t35944, 1.0);
if ((less(Value(X_19740), add(e0_19755, Value(4.0)), 0) || (X_19740 > (num(e1_19756) - 4.0)))) {
continue;
}
}
}
}
}
Value z_19747 = (truthy(element(p_19746, 2.0)) ? ({ const Value t35945[] = {element(p_19746, 2.0), element(p_19746, 3.0), ({ const Value t35946[] = {get(world_18569, NM(106), SITE(23066)), Value(963.0), i_19739->v}; call(G.hash_224, undefined, t35946, uint32_t(3)); })}; call(G.mix3_221, undefined, t35945, uint32_t(3)); }) : ({ Value t35949 = f2259(Value(X_19740), world_18569); add(t35949, Value((truthy(({ const Value t35947 = get(land_18585->v, NM(84), SITE(23067)); ({ const Value t35948[] = {Value(X_19740), Value((-1.0))}; invoke(t35947, NM(505), SITE(23068), t35948, uint32_t(2)); }); })) ? 4.3 : 3.2))); }));
if (truthy(({ const Value t35952 = ({ const Value t35951 = ({ const Value t35950 = motor_18697->v; !truthy(t35950) ? t35950 : Value(less(z_19747, Value(45.0), 1)); }); !truthy(t35951) ? t35951 : Value(less(z_19747, Value(56.0), 0)); }); !truthy(t35952) ? t35952 : element(p_19746, 2.0); }))) {
continue;
}
double wander2_19748 = ((equal(element(p_19746, 0.0), TX(967)) || equal(element(p_19746, 0.0), TX(1794))) ? 700.0 : (equal(element(p_19746, 0.0), TX(1793)) ? 230.0 : (equal(element(p_19746, 0.0), TX(1792)) ? 340.0 : (equal(element(p_19746, 0.0), TX(1791)) ? 200.0 : 120.0))));
Value x_19749 = f2216(Value(X_19740), z_19747, carX_18598, s2_18590, f3_18588, dz_18580);
if (truthy(({ const bool t35961 = (((less(x_19749, Value(({ double t35954 = (num(get(box10_18568, NM(7), SITE(23069))) - 60.0); (t35954 - ({ double t35953 = (wander2_19748 * num(f3_18588->v)); (t35953 / num(add(z_19747, dz_18580->v))); })); })), 0) || less(x_19749, ({ Value t35956 = add(right_18602->v, Value(60.0)); add(t35956, Value(({ double t35955 = (wander2_19748 * num(f3_18588->v)); (t35955 / num(add(z_19747, dz_18580->v))); }))); }), 1)) || !f2268(Value(X_19740), Value((less(z_19747, Value(45.0), 1) ? 60.0 : 16.0)), near13_18709)) || ((!truthy(element(p_19746, 2.0)) || less(z_19747, Value(80.0), 0)) && f2269(X_19740, cuts2_18717))); t35961 ? Value(t35961) : ({ const bool t35960 = (!truthy(element(p_19746, 2.0)) && less(f2259(Value(X_19740), world_18569), Value(41.0), 1)); !t35960 ? Value(t35960) : ({ const Value t35959 = ({ const Value t35957 = G.ONFOOT_1743; ({ const Value t35958[] = {element(p_19746, 0.0)}; invoke(t35957, NM(57), SITE(23070), t35958, uint32_t(1)); }); }); truthy(t35959) ? t35959 : element(p_19746, 4.0); }); }); }))) {
continue;
}
if (!({ Value t35962 = z_19747; Value t35963 = element(p_19746, 0.0); f2080(X_19740, t35962, t35963, !!truthy(element(p_19746, 2.0)), RR_19741, world_18569, land_18585, rill_18647, seaNow_18691); })) {
{
Value z2_19757 = Value(0.0);
if (truthy(({ const Value t35968 = element(p_19746, 2.0); !truthy(t35968) ? t35968 : Value(!truthy(({ Value t35965; t35965 = ({ const Value t35966 = get(get(world_18569, NM(78), SITE(23071)), NM(1428), SITE(23072)); if (t35966.none()) goto L35964; ({ const Value t35967[] = {element(p_19746, 0.0)}; invoke(t35966, NM(57), SITE(23073), t35967, uint32_t(1)); }); }); L35964: t35965; }))); }))) {
{
for (Walk t35969(listed({Value(0.0), Value(0.25), Value(0.5), Value(0.75), Value(1.0), Value(1.4), Value(1.9)})); t35969.next();) { Value u_19758 = t35969.now();
if (({ Value t35973 = ({ Value t35972 = element(p_19746, 2.0); add(t35972, Value((({ double t35971 = ({ Value t35970 = element(p_19746, 3.0); Jmax(num(t35970), num(add(element(p_19746, 2.0), Value(8.0)))); }); (t35971 - num(element(p_19746, 2.0))); }) * num(u_19758)))); }); f2080(X_19740, t35973, element(p_19746, 0.0), true, RR_19741, world_18569, land_18585, rill_18647, seaNow_18691); })) {
{
(void)(z2_19757 = ({ Value t35976 = element(p_19746, 2.0); add(t35976, Value((({ double t35975 = ({ Value t35974 = element(p_19746, 3.0); Jmax(num(t35974), num(add(element(p_19746, 2.0), Value(8.0)))); }); (t35975 - num(element(p_19746, 2.0))); }) * num(u_19758)))); }));
break;
}
}
}
}
}
if (!truthy(z2_19757)) {
continue;
}
(void)(z_19747 = z2_19757);
}
}
if (truthy(({ const Value t35988 = ({ const Value t35981 = ({ const Value t35977 = get(land_18585->v, NM(84), SITE(23074)); ({ const Value t35978[] = {element(p_19746, 0.0)}; invoke(t35977, NM(1389), SITE(23075), t35978, uint32_t(1)); }); }); !truthy(t35981) ? t35981 : Value(!truthy(({ const Value t35979 = get(land_18585->v, NM(84), SITE(23076)); ({ const Value t35980[] = {Value(X_19740), z_19747, Value((-1.0))}; invoke(t35979, NM(1432), SITE(23077), t35980, uint32_t(3)); }); }))); }); truthy(t35988) ? t35988 : ({ const Value t35987 = ({ const Value t35984 = ({ const Value t35982 = G.ASTRIDE_986; ({ const Value t35983[] = {element(p_19746, 0.0)}; invoke(t35982, NM(57), SITE(23078), t35983, uint32_t(1)); }); }); !truthy(t35984) ? t35984 : Value(!truthy(element(p_19746, 2.0))); }); !truthy(t35987) ? t35987 : Value(!truthy(({ const Value t35985 = get(land_18585->v, NM(84), SITE(23079)); ({ const Value t35986[] = {Value(X_19740), Value((-1.0))}; invoke(t35985, NM(371), SITE(23080), t35986, uint32_t(2)); }); }))); }); }))) {
continue;
}
if (truthy(({ const Value t35992 = element(p_19746, 5.0); !truthy(t35992) ? t35992 : Value(!truthy(({ const Value t35989 = p_19746; const Value t35990 = element(t35989, Value(5.0)); ({ const Value t35991[] = {made(SHAPE(390), {get(L3_18624->v, NM(203), SITE(23081)), white2_18618->v, here3_18595->v, Value((1.0 - num(bare6_18615->v))), autumn2_18614->v, sunEl_18607->v, doy_18613->v})}; call(t35990, t35989, t35991, uint32_t(1)); }); }))); }))) {
continue;
}
(void)({ const Value t35993 = out11_19738; ({ const Value t35994[] = {made(SHAPE(391), {Value(X_19740), z_19747, element(p_19746, 0.0), (less(i_19739->v, Value(0.0), 0) ? Value((1000000.0 - num(i_19739->v))) : i_19739->v), Value(function(w2085, "r", 1, {world_18569, Value(reinterpret_cast<uint64_t>(i_19739), 0)}, 2))})}; invoke(t35993, NM(2), SITE(23082), t35994, uint32_t(1)); }); });
}
} }
for (Walk t35995(({ double t35996 = (num(s2_18590->v) - 330.0); f2081(Value(t35996), add(s2_18590->v, Value(720.0)), Value((-1.0)), land_18585, L3_18624, white2_18618, here3_18595, bare6_18615, autumn2_18614, sunEl_18607, doy_18613); })); t35995.next();) { Value q2_19760 = t35995.now();
{
Value x_19761 = ({ Value t35997 = get(q2_19760, NM(77), SITE(23083)); f2216(t35997, get(q2_19760, NM(108), SITE(23084)), carX_18598, s2_18590, f3_18588, dz_18580); }); double m3_19762 = ({ double t35998 = (40.0 * num(f3_18588->v)); (t35998 / num(add(get(q2_19760, NM(108), SITE(23085)), dz_18580->v))); });
if ((less(x_19761, Value((num(get(box10_18568, NM(7), SITE(23086))) - m3_19762)), 1) && less(x_19761, add(right_18602->v, Value(m3_19762)), 0))) {
(void)({ const Value t35999 = out11_19738; ({ const Value t36000[] = {q2_19760}; invoke(t35999, NM(2), SITE(23087), t36000, uint32_t(1)); }); });
}
}
}
return out11_19738;
}
// r 57201
Value w2085(const Call& c) { Globals& G = *now_; (void)c;   const Value world_18569 = c.fn->held_()[0]; Box* i_19739 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_19759 = c[0]; 
return ({ const Value t36001[] = {get(world_18569, NM(106), SITE(23089)), add(Value(964.0), n3_19759), i_19739->v}; call(G.hash_224, undefined, t36001, uint32_t(3)); });
}
// pt 57279
Value f2094(double u_19822, double w__19823, Value x_19775, double K_19818, double S37_19817, double m3_19770, Value y_19776) { 
return listed({add(x_19775, Value((((u_19822 * K_19818) - (w__19823 * S37_19817)) * m3_19770))), Value((num(y_19776) - (((4.0 + (u_19822 * S37_19817)) + (w__19823 * K_19818)) * m3_19770)))});
}
// street9 58161
Value f2159(Value t_20248, Box* near13_18709, Box* X02_18701, Box* X12_18702, Box* f3_18588, Box* dz_18580, Box* smear_18667, Box* PX_18603, Box* PY_18604, Value world_18569, Box* L3_18624, Box* glare_18641, Box* c2_18567, Box* thick_18643, Box* line8_18662, Box* mo_18574, Box* carX_18598, Box* s2_18590, Box* yh_18600, Box* H0_18597, Value st4_18570, Box* keep4_18677, Box* big3_18670, Box* turn5_18584, Box* sunX_18609, Box* view10_18605, Box* along3_18778, Box* inTunnel_18683, Value box10_18568, Box* right_18602, Box* land_18585, Box* v_18577, Box* vel_18576, Box* k_18587, Box* bot_18601, Box* pale2_18661, Box* white2_18618, Box* here3_18595, Box* here__18622, Box* time_18582, Box* sky2_18606, Box* lamps3_18637, Box* lampK_18634, Box* win3_18646, Box* hour_18642, Box* dew_18669, Box* doy_18613, Box* sunEl_18607, Box* bare6_18615, Box* autumn2_18614, Box* snow2_18616, Box* ra_18619, Box* rb_18620, Box* rt_18621, Box* RG_18581, Box* now4_18648, Box* own8_18575, Box* len2_18586, Box* water5_18682, Box* seaNow_18691, Box* FARS2_18696, Box* motor_18697, Box* tone3_18666, Box* across2_18737, Box* airy2_18664, Box* frost_18656, Box* dry6_18657, Box* ground5_18659, Box* rock3_18660, Box* ride5_18815, Box* veh_18817, Box* folk3_18771, Box* lives_18767, Box* herd_18775, Box* animal_18773, Box* stroll2_18772, Box* looks_18770, Box* dust2_18776, Box* blinkOn_18777, Box* headlamp_18819, Box* clearOf_18716, Box* kit__18673) { Globals& G = *now_; 
{ Box* X_20249 = box(Value((std::ceil((({ Value t37280 = ({ const Value t37279[] = {t_20248, near13_18709->v, Value(20.0)}; call(G.begins_310, undefined, t37279, uint32_t(3)); }); Jmax(num(t37280), (num(X02_18701->v) - 14.0)); }) / 35.0)) * 35.0)));
for (bool t37278 = false;; t37278 = true) { if (t37278) { X_20249 = box(X_20249->v); (void)(X_20249->v = add(X_20249->v, Value(35.0)));
 } if (!({ Value t37282 = X_20249->v; less(t37282, Value(({ double t37281 = (num(get(t_20248, NM(75), SITE(23827))) - 20.0); Jmin(t37281, num(add(X12_18702->v, Value(14.0)))); })), 0); })) break;
{
Value z_20250 = add(f2259(X_20249->v, world_18569), Value(1.3)); double m3_20251 = (num(f3_18588->v) / num(add(z_20250, dz_18580->v))); double up6_20252 = 8.0; double soft9_20253 = ((num(smear_18667->v) * m3_20251) * 0.35); double q2_20254 = (1.0 / (1.0 + (soft9_20253 / 14.0)));
if (truthy(({ const Value t37283 = near13_18709->v; ({ const Value t37284[] = {Value(function(w2160, "", 1, {Value(reinterpret_cast<uint64_t>(X_20249), 0)}, 2))}; invoke(t37283, NM(55), SITE(23828), t37284, uint32_t(1)); }); }))) {
continue;
}
Value x_20255 = f2216(X_20249->v, z_20250, carX_18598, s2_18590, f3_18588, dz_18580); double y_20256 = f2217(({ const Value t37285 = world_18569; ({ const Value t37286[] = {X_20249->v}; invoke(t37285, NM(40), SITE(23829), t37286, uint32_t(1)); }); }), z_20250, yh_18600, H0_18597, f3_18588, dz_18580); double top2_20257 = (y_20256 - (up6_20252 * m3_20251));
Value on13_20258 = ({ const Value t37287[] = {L3_18624->v, ({ const Value t37288[] = {get(world_18569, NM(106), SITE(23830)), Value(1400.0), Value(Jround((num(X_20249->v) / 35.0)))}; call(G.hash_224, undefined, t37288, uint32_t(3)); })}; call(G.street_1664, undefined, t37287, uint32_t(2)); }); double fall3_20259 = (num(on13_20258) * (0.12 + (0.88 * num(glare_18641->v))));
if (less(on13_20258, Value(0.01), 1)) {
{
double R3_20261 = (13.0 * m3_20251); Value g_20262 = ({ const Value t37289 = c2_18567->v; ({ const Value t37290[] = {x_20255, Value(y_20256), Value(0.0), x_20255, Value(y_20256), Value(R3_20261)}; invoke(t37289, NM(42), SITE(23831), t37290, uint32_t(6)); }); });
(void)({ const Value t37291 = g_20262; ({ const Value t37292[] = {Value(0.0), ({ const Value t37293[] = {G.WARM8_1698, Value((0.24 * fall3_20259))}; call(G.css2_1625, undefined, t37293, uint32_t(2)); })}; invoke(t37291, NM(43), SITE(23832), t37292, uint32_t(2)); }); });
(void)({ const Value t37294 = g_20262; ({ const Value t37295[] = {Value(0.5), ({ const Value t37296[] = {G.WARM8_1698, Value((0.08 * fall3_20259))}; call(G.css2_1625, undefined, t37296, uint32_t(2)); })}; invoke(t37294, NM(43), SITE(23833), t37295, uint32_t(2)); }); });
(void)({ const Value t37297 = g_20262; ({ const Value t37298[] = {Value(1.0), ({ const Value t37299[] = {G.WARM8_1698, Value(0.0)}; call(G.css2_1625, undefined, t37299, uint32_t(2)); })}; invoke(t37297, NM(43), SITE(23834), t37298, uint32_t(2)); }); });
(void)({ const Value t37300 = c2_18567->v; invoke(t37300, NM(31), SITE(23835), nullptr, uint32_t(0)); });
(void)({ const Value t37301 = c2_18567->v; ({ const Value t37302[] = {Value(0.0), Value(y_20256)}; invoke(t37301, NM(180), SITE(23836), t37302, uint32_t(2)); }); });
(void)({ const Value t37303 = c2_18567->v; ({ const Value t37304[] = {Value(1.0), Value(0.22)}; invoke(t37303, NM(155), SITE(23837), t37304, uint32_t(2)); }); });
(void)({ const Value t37305 = c2_18567->v; ({ const Value t37306[] = {Value(0.0), Value((-y_20256))}; invoke(t37305, NM(180), SITE(23838), t37306, uint32_t(2)); }); });
(void)({ const Value t37307 = g_20262; set(c2_18567->v, NM(25), t37307, SITE(23839)); t37307; });
(void)({ const Value t37308 = c2_18567->v; ({ const Value t37309[] = {Value((num(x_20255) - R3_20261)), Value((y_20256 - R3_20261)), Value((R3_20261 * 2.0)), Value((R3_20261 * 2.0))}; invoke(t37308, NM(44), SITE(23840), t37309, uint32_t(4)); }); });
(void)({ const Value t37310 = c2_18567->v; invoke(t37310, NM(38), SITE(23841), nullptr, uint32_t(0)); });
(void)({ Value t37311 = f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); Value t37312 = G.WARM8_1698; f1965(t37311, x_20255, (top2_20257 + 2.0), y_20256, (0.5 * m3_20251), ((6.0 * m3_20251) + soft9_20253), t37312, (((0.02 + (0.42 * num(thick_18643->v))) * fall3_20259) * q2_20254)); });
}
}
(void)({ Value t37316 = c2_18567->v; ({ const Value t37315 = ({ const Value t37313[] = {({ const Value t37314[] = {line8_18662->v, G.WHITE8_1699, Value(0.15)}; call(G.mixc2_1626, undefined, t37314, uint32_t(3)); }), Value((0.8 * q2_20254))}; call(G.css2_1625, undefined, t37313, uint32_t(2)); }); set(t37316, NM(158), t37315, SITE(23842)); t37315; }); });
(void)({ const double t37317 = (1.5 + (soft9_20253 * 0.3)); set(c2_18567->v, NM(162), Value(t37317), SITE(23843)); t37317; });
(void)({ const Value t37318 = c2_18567->v; invoke(t37318, NM(159), SITE(23844), nullptr, uint32_t(0)); });
(void)({ const Value t37319 = c2_18567->v; ({ const Value t37320[] = {x_20255, Value(y_20256)}; invoke(t37319, NM(166), SITE(23845), t37320, uint32_t(2)); }); });
(void)({ const Value t37321 = c2_18567->v; ({ const Value t37322[] = {x_20255, Value((top2_20257 + 1.0))}; invoke(t37321, NM(165), SITE(23846), t37322, uint32_t(2)); }); });
(void)({ const Value t37323 = c2_18567->v; invoke(t37323, NM(163), SITE(23847), nullptr, uint32_t(0)); });
(void)({ Value t37329 = c2_18567->v; ({ const Value t37328 = ({ const Value t37324[] = {({ const Value t37325[] = {line8_18662->v, ({ const Value t37326[] = {G.WARM8_1698, G.WHITE8_1699, Value(0.35)}; call(G.mixc2_1626, undefined, t37326, uint32_t(3)); }), on13_20258}; call(G.mixc2_1626, undefined, t37325, uint32_t(3)); }), ({ const Value t37327[] = {Value(q2_20254), Value((0.45 + (0.55 * q2_20254))), on13_20258}; call(G.mix3_221, undefined, t37327, uint32_t(3)); })}; call(G.css2_1625, undefined, t37324, uint32_t(2)); }); set(t37329, NM(25), t37328, SITE(23848)); t37328; }); });
(void)({ const Value t37330 = c2_18567->v; ({ const Value t37331[] = {Value(((num(x_20255) - (0.7 * m3_20251)) - (soft9_20253 / 2.0))), Value(top2_20257), Value(((1.4 * m3_20251) + soft9_20253)), Value(2.4)}; invoke(t37330, NM(44), SITE(23849), t37331, uint32_t(4)); }); });
if (less(on13_20258, Value(0.01), 1)) {
(void)({ Value t37332 = f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); f1964(t37332, x_20255, top2_20257, (7.0 * m3_20251), G.WARM8_1698, ((0.75 * fall3_20259) * q2_20254)); });
}
if (less(on13_20258, Value(0.05), 1)) {
(void)({ Value t37334; t37334 = ({ const Value t37335 = mo_18574->v; if (t37335.none()) goto L37333; ({ const Value t37336[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), x_20255, Value((top2_20257 + 1.2)), Value(m3_20251), G.WARM8_1698, on13_20258}; invoke(t37335, NM(257), SITE(23850), t37336, uint32_t(6)); }); }); L37333: t37334; });
}
}
} }
return undefined;
}
// orb 55137
Value f2258(Value o_20833, double r_20834, Value moon3_20835, Value turn6_20808, Value box10_18568, Box* k_18587, Box* here3_18595, Box* L3_18624, Value world_18569, Box* sunEl_18607, Box* c2_18567, Box* view10_18605, Value st4_18570, Box* w_18572, Box* f3_18588, Value cx_20807, Box* yh_18600, Box* RG_18581, Box* ra_18619, Box* rt_18621, Box* rb_18620) { Globals& G = *now_; 
Value p_20836 = ({ Value t38635 = get(o_20833, NM(327), SITE(24628)); f2256(t38635, ({ Value t38634 = get(o_20833, NM(324), SITE(24629)); add(t38634, Value(({ double t38633 = (1.7 * G.RAD7_1689); (t38633 * (1.0 - num(({ const Value t38631[] = {Value(({ Value t38632 = get(o_20833, NM(324), SITE(24630)); (num(t38632) / G.RAD7_1689); })), Value(3.0), Value(20.0)}; call(G.ease_223, undefined, t38631, uint32_t(3)); })))); }))); }), view10_18605, st4_18570, w_18572, f3_18588, cx_20807, yh_18600); });
if (((!truthy(p_20836) || less(get(o_20833, NM(324), SITE(24631)), Value((-0.06)), 0)) || ({ Value t38637 = element(p_20836, 1.0); less(t38637, Value(({ Value t38636 = get(box10_18568, NM(8), SITE(24632)); (num(t38636) - Jmax((9.0 * r_20834), ((118.0 * num(k_18587->v)) / 11.0))); })), 0); }))) {
return undefined;
}
const Value t38638 = listOf(p_20836); Value X_20837 = element(t38638, 0.0); Value Y2_20838 = element(t38638, 1.0); double a2_20839 = ({ double t38646 = ({ double t38643 = ({ double t38641 = (truthy(moon3_20835) ? (1.0 - num(({ const Value t38639[] = {get(here3_18595->v, NM(186), SITE(24633)), Value(0.3), Value(0.85)}; call(G.ease_223, undefined, t38639, uint32_t(3)); }))) : (1.0 - (0.85 * num(get(here3_18595->v, NM(186), SITE(24634)))))); (t38641 * num((truthy(moon3_20835) ? ({ const Value t38640[] = {Value(0.4), Value(1.0), get(L3_18624->v, NM(326), SITE(24635))}; call(G.mix3_221, undefined, t38640, uint32_t(3)); }) : Value(1.0)))); }); (t38643 * (1.0 - num(({ const Value t38642[] = {get(L3_18624->v, NM(1147), SITE(24636)), Value((truthy(moon3_20835) ? 0.1 : 0.35)), Value((truthy(moon3_20835) ? 0.6 : 0.95))}; call(G.ease_223, undefined, t38642, uint32_t(3)); })))); }); (t38646 * (truthy(get(get(world_18569, NM(78), SITE(24638)), NM(127), SITE(24639))) ? (1.0 - ({ Value t38645 = f2221(TX(1766), RG_18581, ra_18619, rt_18621, rb_18620); (num(t38645) * num(({ const Value t38644[] = {Value((-num(get(o_20833, NM(324), SITE(24637))))), Value(0.005), Value(0.055)}; call(G.ease_223, undefined, t38644, uint32_t(3)); }))); })) : 1.0)); }); double low9_20840 = (1.0 - num(({ const Value t38647[] = {get(o_20833, NM(324), SITE(24640)), Value(0.0), Value(0.25)}; call(G.ease_223, undefined, t38647, uint32_t(3)); })));
if (!truthy(moon3_20835)) {
{
double R3_20843 = ({ double t38649 = ((118.0 * num(k_18587->v)) / 11.0); (t38649 * num(({ const Value t38648[] = {Value(0.75), Value(1.0), get(L3_18624->v, NM(619), SITE(24641))}; call(G.mix3_221, undefined, t38648, uint32_t(3)); }))); }); double A4_20844 = ({ double t38652 = (a2_20839 * num(({ const Value t38650[] = {Value(0.3), Value(0.62), get(L3_18624->v, NM(619), SITE(24642))}; call(G.mix3_221, undefined, t38650, uint32_t(3)); }))); (t38652 * num(({ const Value t38651[] = {sunEl_18607->v, Value((-3.4)), Value((-0.4))}; call(G.ease_223, undefined, t38651, uint32_t(3)); }))); }); Value h5_20845 = ({ const Value t38653 = c2_18567->v; ({ const Value t38654[] = {X_20837, Y2_20838, Value(0.0), X_20837, Y2_20838, Value(R3_20843)}; invoke(t38653, NM(42), SITE(24643), t38654, uint32_t(6)); }); }); Value q2_20846 = ({ const Value t38655[] = {get(L3_18624->v, NM(231), SITE(24644)), G.WHITE8_1699, Value((0.35 * num(({ const Value t38656[] = {sunEl_18607->v, Value(0.0), Value(8.0)}; call(G.ease_223, undefined, t38656, uint32_t(3)); }))))}; call(G.mixc2_1626, undefined, t38655, uint32_t(3)); });
(void)({ const Value t38657 = h5_20845; ({ const Value t38658[] = {Value(0.0), ({ const Value t38659[] = {q2_20846, Value(A4_20844)}; call(G.css2_1625, undefined, t38659, uint32_t(2)); })}; invoke(t38657, NM(43), SITE(24645), t38658, uint32_t(2)); }); });
(void)({ const Value t38660 = h5_20845; ({ const Value t38661[] = {Value(0.1), ({ const Value t38662[] = {q2_20846, Value((A4_20844 * 0.62))}; call(G.css2_1625, undefined, t38662, uint32_t(2)); })}; invoke(t38660, NM(43), SITE(24646), t38661, uint32_t(2)); }); });
(void)({ const Value t38663 = h5_20845; ({ const Value t38664[] = {Value(0.3), ({ const Value t38665[] = {get(L3_18624->v, NM(231), SITE(24647)), Value((A4_20844 * 0.25))}; call(G.css2_1625, undefined, t38665, uint32_t(2)); })}; invoke(t38663, NM(43), SITE(24648), t38664, uint32_t(2)); }); });
(void)({ const Value t38666 = h5_20845; ({ const Value t38667[] = {Value(0.62), ({ const Value t38668[] = {get(L3_18624->v, NM(231), SITE(24649)), Value((A4_20844 * 0.06))}; call(G.css2_1625, undefined, t38668, uint32_t(2)); })}; invoke(t38666, NM(43), SITE(24650), t38667, uint32_t(2)); }); });
(void)({ const Value t38669 = h5_20845; ({ const Value t38670[] = {Value(1.0), ({ const Value t38671[] = {get(L3_18624->v, NM(231), SITE(24651)), Value(0.0)}; call(G.css2_1625, undefined, t38671, uint32_t(2)); })}; invoke(t38669, NM(43), SITE(24652), t38670, uint32_t(2)); }); });
(void)({ const Value t38672 = h5_20845; set(c2_18567->v, NM(25), t38672, SITE(24653)); t38672; });
(void)({ const Value t38673 = c2_18567->v; ({ const Value t38674[] = {Value((num(X_20837) - R3_20843)), Value((num(Y2_20838) - R3_20843)), Value((2.0 * R3_20843)), Value((2.0 * R3_20843))}; invoke(t38673, NM(44), SITE(24654), t38674, uint32_t(4)); }); });
}
}
Value gl_20841 = ({ const Value t38675 = c2_18567->v; ({ const Value t38676[] = {X_20837, Y2_20838, Value((r_20834 * 0.6)), X_20837, Y2_20838, Value((r_20834 * 9.0))}; invoke(t38675, NM(42), SITE(24655), t38676, uint32_t(6)); }); }); Value col_20842 = (truthy(moon3_20835) ? ({ const Value t38677[] = {listed({Value(214.0), Value(224.0), Value(232.0)}), listed({Value(230.0), Value(190.0), Value(140.0)}), Value(low9_20840)}; call(G.mixc2_1626, undefined, t38677, uint32_t(3)); }) : get(L3_18624->v, NM(231), SITE(24656)));
{
double g0_20847 = ((truthy(moon3_20835) ? ({ double t38678 = (0.26 * num(get(L3_18624->v, NM(326), SITE(24657)))); (t38678 * num(get(o_20833, NM(204), SITE(24658)))); }) : 0.2) * a2_20839);
(void)({ const Value t38679 = gl_20841; ({ const Value t38680[] = {Value(0.0), ({ const Value t38681[] = {col_20842, Value(g0_20847)}; call(G.css2_1625, undefined, t38681, uint32_t(2)); })}; invoke(t38679, NM(43), SITE(24659), t38680, uint32_t(2)); }); });
if (truthy(moon3_20835)) {
{
(void)({ const Value t38682 = gl_20841; ({ const Value t38683[] = {Value(0.12), ({ const Value t38684[] = {col_20842, Value((g0_20847 * 0.52))}; call(G.css2_1625, undefined, t38684, uint32_t(2)); })}; invoke(t38682, NM(43), SITE(24660), t38683, uint32_t(2)); }); });
(void)({ const Value t38685 = gl_20841; ({ const Value t38686[] = {Value(0.3), ({ const Value t38687[] = {col_20842, Value((g0_20847 * 0.22))}; call(G.css2_1625, undefined, t38687, uint32_t(2)); })}; invoke(t38685, NM(43), SITE(24661), t38686, uint32_t(2)); }); });
(void)({ const Value t38688 = gl_20841; ({ const Value t38689[] = {Value(0.6), ({ const Value t38690[] = {col_20842, Value((g0_20847 * 0.06))}; call(G.css2_1625, undefined, t38690, uint32_t(2)); })}; invoke(t38688, NM(43), SITE(24662), t38689, uint32_t(2)); }); });
}
}
(void)({ const Value t38691 = gl_20841; ({ const Value t38692[] = {Value(1.0), ({ const Value t38693[] = {col_20842, Value(0.0)}; call(G.css2_1625, undefined, t38693, uint32_t(2)); })}; invoke(t38691, NM(43), SITE(24663), t38692, uint32_t(2)); }); });
}
(void)({ const Value t38694 = gl_20841; set(c2_18567->v, NM(25), t38694, SITE(24664)); t38694; });
(void)({ const Value t38695 = c2_18567->v; ({ const Value t38696[] = {Value((num(X_20837) - (r_20834 * 9.0))), Value((num(Y2_20838) - (r_20834 * 9.0))), Value((r_20834 * 18.0)), Value((r_20834 * 18.0))}; invoke(t38695, NM(44), SITE(24665), t38696, uint32_t(4)); }); });
(void)({ Value t38699 = c2_18567->v; ({ const Value t38698 = ({ const Value t38697[] = {col_20842, Value((0.95 * a2_20839))}; call(G.css2_1625, undefined, t38697, uint32_t(2)); }); set(t38699, NM(25), t38698, SITE(24666)); t38698; }); });
if (!truthy(moon3_20835)) {
{
double seen2_20848 = (a2_20839 * (1.0 - num(({ const Value t38700[] = {get(here3_18595->v, NM(186), SITE(24667)), Value(0.5), Value(0.85)}; call(G.ease_223, undefined, t38700, uint32_t(3)); }))));
if ((seen2_20848 < 0.01)) {
return undefined;
}
double R3_20849 = (r_20834 * 1.5); Value q2_20850 = ({ const Value t38701 = c2_18567->v; ({ const Value t38702[] = {X_20837, Y2_20838, Value(0.0), X_20837, Y2_20838, Value(R3_20849)}; invoke(t38701, NM(42), SITE(24668), t38702, uint32_t(6)); }); }); Value core2_20851 = ({ const Value t38703[] = {get(L3_18624->v, NM(231), SITE(24669)), listed({Value(255.0), Value(250.0), Value(226.0)}), ({ const Value t38704[] = {Value(0.45), Value(0.95), ({ const Value t38705[] = {sunEl_18607->v, Value((-2.2)), Value(2.2)}; call(G.ease_223, undefined, t38705, uint32_t(3)); })}; call(G.mix3_221, undefined, t38704, uint32_t(3)); })}; call(G.mixc2_1626, undefined, t38703, uint32_t(3)); });
(void)({ const Value t38706 = q2_20850; ({ const Value t38707[] = {Value(0.0), ({ const Value t38708[] = {core2_20851, Value(seen2_20848)}; call(G.css2_1625, undefined, t38708, uint32_t(2)); })}; invoke(t38706, NM(43), SITE(24670), t38707, uint32_t(2)); }); });
(void)({ const Value t38709 = q2_20850; ({ const Value t38710[] = {Value(0.46), ({ const Value t38711[] = {core2_20851, Value(seen2_20848)}; call(G.css2_1625, undefined, t38711, uint32_t(2)); })}; invoke(t38709, NM(43), SITE(24671), t38710, uint32_t(2)); }); });
(void)({ const Value t38712 = q2_20850; ({ const Value t38713[] = {Value(0.64), ({ const Value t38714[] = {({ const Value t38715[] = {core2_20851, get(L3_18624->v, NM(231), SITE(24672)), Value(0.35)}; call(G.mixc2_1626, undefined, t38715, uint32_t(3)); }), Value((0.82 * seen2_20848))}; call(G.css2_1625, undefined, t38714, uint32_t(2)); })}; invoke(t38712, NM(43), SITE(24673), t38713, uint32_t(2)); }); });
(void)({ const Value t38716 = q2_20850; ({ const Value t38717[] = {Value(0.8), ({ const Value t38718[] = {get(L3_18624->v, NM(231), SITE(24674)), Value((0.3 * seen2_20848))}; call(G.css2_1625, undefined, t38718, uint32_t(2)); })}; invoke(t38716, NM(43), SITE(24675), t38717, uint32_t(2)); }); });
(void)({ const Value t38719 = q2_20850; ({ const Value t38720[] = {Value(1.0), ({ const Value t38721[] = {get(L3_18624->v, NM(231), SITE(24676)), Value(0.0)}; call(G.css2_1625, undefined, t38721, uint32_t(2)); })}; invoke(t38719, NM(43), SITE(24677), t38720, uint32_t(2)); }); });
(void)({ const Value t38722 = q2_20850; set(c2_18567->v, NM(25), t38722, SITE(24678)); t38722; });
(void)({ const Value t38723 = c2_18567->v; invoke(t38723, NM(159), SITE(24679), nullptr, uint32_t(0)); });
(void)({ const Value t38724 = c2_18567->v; ({ const Value t38725[] = {X_20837, Y2_20838, Value(R3_20849), Value(0.0), Value(G.TAU33_1688)}; invoke(t38724, NM(175), SITE(24680), t38725, uint32_t(5)); }); });
(void)({ const Value t38726 = c2_18567->v; invoke(t38726, NM(161), SITE(24681), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t38733 = c2_18567->v; ({ const Value t38732 = ({ const Value t38727[] = {({ const Value t38728[] = {col_20842, listed({Value(150.0), Value(176.0), Value(200.0)}), Value(0.5)}; call(G.mixc2_1626, undefined, t38728, uint32_t(3)); }), Value(({ double t38731 = ((0.05 + (0.045 * (1.0 - num(({ const Value t38729[] = {get(o_20833, NM(204), SITE(24682)), Value(0.02), Value(0.35)}; call(G.ease_223, undefined, t38729, uint32_t(3)); }))))) * a2_20839); (t38731 * num(({ const Value t38730[] = {get(L3_18624->v, NM(326), SITE(24683)), Value(0.3), Value(1.0)}; call(G.ease_223, undefined, t38730, uint32_t(3)); }))); }))}; call(G.css2_1625, undefined, t38727, uint32_t(2)); }); set(t38733, NM(25), t38732, SITE(24684)); t38732; }); });
(void)({ const Value t38734 = c2_18567->v; invoke(t38734, NM(159), SITE(24685), nullptr, uint32_t(0)); });
(void)({ const Value t38735 = c2_18567->v; ({ const Value t38736[] = {X_20837, Y2_20838, Value(r_20834), Value(0.0), Value(G.TAU33_1688)}; invoke(t38735, NM(175), SITE(24686), t38736, uint32_t(5)); }); });
(void)({ const Value t38737 = c2_18567->v; invoke(t38737, NM(161), SITE(24687), nullptr, uint32_t(0)); });
(void)({ const Value t38738 = c2_18567->v; invoke(t38738, NM(31), SITE(24688), nullptr, uint32_t(0)); });
(void)({ const Value t38739 = c2_18567->v; ({ const Value t38740[] = {X_20837, Y2_20838}; invoke(t38739, NM(180), SITE(24689), t38740, uint32_t(2)); }); });
(void)({ const Value t38741 = c2_18567->v; ({ const Value t38742[] = {Value(({ double t38744 = ((truthy(get(o_20833, NM(515), SITE(24690))) ? 1.0 : (-1.0)) * 0.55); (t38744 * (1.0 - num(({ const Value t38743[] = {get(o_20833, NM(324), SITE(24691)), Value(0.0), Value(1.0)}; call(G.ease_223, undefined, t38743, uint32_t(3)); })))); }))}; invoke(t38741, NM(556), SITE(24692), t38742, uint32_t(1)); }); });
if (!truthy(get(o_20833, NM(515), SITE(24693)))) {
(void)({ const Value t38745 = c2_18567->v; ({ const Value t38746[] = {Value((-1.0)), Value(1.0)}; invoke(t38745, NM(155), SITE(24694), t38746, uint32_t(2)); }); });
}
(void)({ Value t38750 = c2_18567->v; ({ const Value t38749 = ({ const Value t38747[] = {(less(get(o_20833, NM(204), SITE(24695)), Value(0.4), 0) ? ({ const Value t38748[] = {col_20842, listed({Value(255.0), Value(252.0), Value(240.0)}), Value(0.7)}; call(G.mixc2_1626, undefined, t38748, uint32_t(3)); }) : col_20842), Value(Jmin(1.0, ((less(get(o_20833, NM(204), SITE(24696)), Value(0.4), 0) ? 1.3 : 0.95) * a2_20839)))}; call(G.css2_1625, undefined, t38747, uint32_t(2)); }); set(t38750, NM(25), t38749, SITE(24697)); t38749; }); });
(void)({ const Value t38751 = c2_18567->v; invoke(t38751, NM(159), SITE(24698), nullptr, uint32_t(0)); });
(void)({ const Value t38752 = c2_18567->v; ({ const Value t38753[] = {Value(0.0), Value(0.0), Value(r_20834), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t38752, NM(175), SITE(24699), t38753, uint32_t(5)); }); });
(void)({ const Value t38754 = c2_18567->v; ({ const Value t38755[] = {Value(0.0), Value(0.0), Value((std::fabs((1.0 - (2.0 * Jmax(0.13, num(get(o_20833, NM(204), SITE(24700))))))) * r_20834)), Value(r_20834), Value(0.0), Value((M_PI / 2.0)), Value(((-M_PI) / 2.0)), Value(less(get(o_20833, NM(204), SITE(24701)), Value(0.5), 0))}; invoke(t38754, NM(160), SITE(24702), t38755, uint32_t(8)); }); });
(void)({ const Value t38756 = c2_18567->v; invoke(t38756, NM(161), SITE(24703), nullptr, uint32_t(0)); });
(void)({ const Value t38757 = c2_18567->v; invoke(t38757, NM(38), SITE(24704), nullptr, uint32_t(0)); });
return undefined;
}
// function 55542
Value w2276(const Call& c) { (void)c;   const Value st4_18570 = c.fn->held_()[0]; Box* keep4_18677 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_18670 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn5_18584 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_18605 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_18778 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_18683 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_18568 = c.fn->held_()[9]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_18569 = c.fn->held_()[11]; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_18577 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_18576 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_18587 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here__18622 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_18606 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_18637 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_18634 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_18641 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_18643 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_18642 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_18669 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_18607 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_18616 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_18619 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_18620 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_18621 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_18648 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len2_18586 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_18682 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_18696 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_18697 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across2_18737 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_18657 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_18660 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride5_18815 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_18817 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_18771 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_18767 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_18775 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_18773 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_18772 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_18770 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_18776 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_18777 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_18819 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_18716 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__18673 = reinterpret_cast<Box*>(c.fn->held_()[78].b);  Value b_20899 = c[0]; 
return made(SHAPE(360), {Value((num(get(b_20899, NM(197), SITE(24764))) * 0.985)), Value(function(w2277, "draw", 0, {b_20899, st4_18570, Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), world_18569, Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(ride5_18815), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0)}, 2))});
}
// mirror4 64059
Value f2467(Value K_22072, Value i0_22073, Value N8_22074, Value x02_22075, Value dx_22076, Value SP_22077, Value Y_22078, Value z_22079) { Globals& G = *now_; 
const Value t40944 = K_22072; needObject(t40944); Value c2_22080 = get(t40944, NM(128), SITE(26189)); Value css12_22081 = get(t40944, NM(233), SITE(26190)); Value L3_22082 = get(t40944, NM(171), SITE(26191)); double wet__22083 = ({ Value t40948 = ({ const Value t40945[] = {({ const Value t40947 = ({ const Value t40946 = get(get(K_22072, NM(120), SITE(26192)), NM(509), SITE(26193)); !t40946.none() ? t40946 : get(get(K_22072, NM(120), SITE(26194)), NM(488), SITE(26195)); }); !t40947.none() ? t40947 : Value(0.0); }), Value(0.2), Value(0.7)}; call(G.ease_223, undefined, t40945, uint32_t(3)); }); (num(t40948) * (1.0 - num(get(K_22072, NM(332), SITE(26196))))); });
if ((wet__22083 < 0.02)) {
return undefined;
}
Value on13_22084 = ({ const Value t40949[] = {K_22072, TX(1900)}; call(G.share_1953, undefined, t40949, uint32_t(2)); });
(void)({ const Value t40950[] = {N8_22074, Value(function(w2468, "", 1, {on13_22084, i0_22073, dx_22076}, 2)), Value(function(w2469, "", 2, {c2_22080, x02_22075, SP_22077, Y_22078, K_22072, css12_22081, L3_22082, z_22079, Value(wet__22083)}, 2))}; call(G.runs_1969, undefined, t40950, uint32_t(3)); });
return undefined;
}
// r 64171
Value f2482(double q3_22233, Value sd_22220, Box* g_22224, Value n3_22210) { Globals& G = *now_; 
return ({ const Value t41208[] = {sd_22220, Value((1830.0 + q3_22233)), g_22224->v, n3_22210}; call(G.hash_224, undefined, t41208, uint32_t(4)); });
}
// roof4 64230
Value f2487(Value q2_22264, Value K_22245, Value css12_22251, Value mixc16_22252, Value o_22249, Value L3_22253) { 
return (less(get(K_22245, NM(332), SITE(26393)), Value(0.3), 1) ? f2486(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_22251, mixc16_22252, K_22245, o_22249, L3_22253) : ({ const Value t41256[] = {({ const Value t41257[] = {({ const Value t41258 = K_22245; ({ const Value t41259[] = {get(o_22249, NM(108), SITE(26388)), ({ const Value t41260 = L3_22253; ({ const Value t41261[] = {q2_22264}; invoke(t41260, NM(377), SITE(26389), t41261, uint32_t(1)); }); })}; invoke(t41258, NM(284), SITE(26390), t41259, uint32_t(2)); }); }), get(L3_22253, NM(78), SITE(26391)), Value((0.5 * (1.0 - num(get(L3_22253, NM(263), SITE(26392))))))}; call(mixc16_22252, undefined, t41257, uint32_t(3)); })}; call(css12_22251, undefined, t41256, uint32_t(1)); }));
}
// wall 73429
Value f2734(Value K_23977, Value z_23978, Value i0_23979, Value N8_23980, Value x02_23981, Value dx_23982, Value SP_23983, Value Y_23984) { Globals& G = *now_; 
const Value t44925 = K_23977; needObject(t44925); Value c2_23985 = get(t44925, NM(128), SITE(28640)); Value L3_23986 = get(t44925, NM(171), SITE(28641)); Value css12_23987 = get(t44925, NM(233), SITE(28642)); Value mixc16_23988 = get(t44925, NM(234), SITE(28643)); Value tone3_23989 = get(t44925, NM(284), SITE(28644)); Value world_23990 = get(t44925, NM(119), SITE(28645)); Value sd_23991 = add(get(world_23990, NM(106), SITE(28646)), z_23978); double m3_23992 = ({ Value t44926 = get(K_23977, NM(181), SITE(28647)); (num(t44926) / num(add(z_23978, get(K_23977, NM(285), SITE(28648))))); }); bool deepRow_23993 = less(z_23978, Value(100.0), 1); double G16_23994 = (deepRow_23993 ? 7.5 : (less(z_23978, Value(80.0), 1) ? 4.6 : 2.3)); Value tall2_23995 = (deepRow_23993 ? listed({Value(9.0), Value(8.5)}) : (less(z_23978, Value(80.0), 1) ? listed({Value(2.0), Value(3.4)}) : listed({Value(0.7), Value(2.8)}))); Value l_23996 = Value(array()); Value share6_23997 = ({ const Value t44928 = get(K_23977, NM(78), SITE(28651)); Value t44927 = get(t44928, NM(1556), SITE(28649)); if (!truthy(t44927)) { t44927 = construct(global(NM(396), SITE(28652)), nullptr, uint32_t(0)); set(t44928, NM(1556), t44927, SITE(28650)); } t44927; }); Value block7_23998 = ({ const Value t44931 = ({ const Value t44929 = get(K_23977, NM(197), SITE(28653)); ({ const Value t44930[] = {Value(function(w2735, "", 1, {z_23978}, 2))}; invoke(t44929, NM(52), SITE(28654), t44930, uint32_t(1)); }); }); ({ const Value t44932[] = {Value(function(w2736, "", 1, {}, 2))}; invoke(t44931, NM(16), SITE(28655), t44932, uint32_t(1)); }); });
{ double k_24007 = (std::floor(((num(i0_23979) * num(dx_23982)) / G16_23994)) - 1.0);
for (; ({ double t44934 = k_24007; (t44934 <= (std::ceil(((num(add(i0_23979, N8_23980)) * num(dx_23982)) / G16_23994)) + 1.0)); }); (k_24007 = (k_24007 + 1.0))) {
{
double X_24008 = (k_24007 * G16_23994); Value key7_24009 = add(add(Value(k_24007), TX(115)), z_23978);
Value h4_24010 = ({ const Value t44935 = share6_23997; ({ const Value t44936[] = {key7_24009}; invoke(t44935, NM(176), SITE(28656), t44936, uint32_t(1)); }); });
if (({ Value t44937 = h4_24010; equal(t44937, ({ 0.0; undefined; })); })) {
{
Value a2_24011 = ({ const Value t44938 = world_23990; ({ const Value t44939[] = {Value(X_24008), Value(function(w2737, "", 1, {}, 2))}; invoke(t44938, NM(302), SITE(28657), t44939, uint32_t(2)); }); }); double g2_24012 = ({ double t44942 = (num(({ const Value t44940[] = {sd_23991, Value(1940.0), Value((X_24008 / 150.0))}; call(G.noise_225, undefined, t44940, uint32_t(3)); })) * 0.9); (t44942 + (num(({ const Value t44941[] = {sd_23991, Value(1941.0), Value((X_24008 / 47.0))}; call(G.noise_225, undefined, t44941, uint32_t(3)); })) * 0.4)); });
(void)(h4_24010 = Value((less(a2_24011, Value(0.05), 0) ? 0.0 : ({ double t44956 = ({ double t44952 = ({ Value t44947 = ({ const Value t44943[] = {Value(g2_24012), Value((0.62 - (1.25 * num(a2_24011)))), Value((0.95 - (1.25 * num(a2_24011))))}; call(G.ease_223, undefined, t44943, uint32_t(3)); }); (num(t44947) * num(({ const Value t44944[] = {({ const Value t44945 = get(K_23977, NM(78), SITE(28658)); ({ const Value t44946[] = {Value(X_24008), z_23978}; invoke(t44945, NM(371), SITE(28659), t44946, uint32_t(2)); }); })}; call(G.clamp4_220, undefined, t44944, uint32_t(1)); }))); }); (t44952 * ((less(({ const Value t44948 = get(K_23977, NM(78), SITE(28660)); ({ const Value t44949[] = {Value(X_24008), z_23978}; invoke(t44948, NM(306), SITE(28661), t44949, uint32_t(2)); }); }), Value(1.0), 1) || less(({ const Value t44950 = get(K_23977, NM(78), SITE(28662)); ({ const Value t44951[] = {Value(X_24008), z_23978}; invoke(t44950, NM(53), SITE(28663), t44951, uint32_t(2)); }); }), Value(0.6), 0)) ? 0.0 : 1.0)); }); (t44956 * num(({ Value t44955 = element(tall2_23995, 0.0); add(t44955, Value(({ Value t44954 = element(tall2_23995, 1.0); (num(t44954) * num(({ const Value t44953[] = {sd_23991, Value(1942.0), Value(k_24007)}; call(G.hash_224, undefined, t44953, uint32_t(3)); }))); }))); }))); }))));
if (less(get(share6_23997, NM(177), SITE(28664)), Value(4000.0), 1)) {
(void)({ const Value t44957 = share6_23997; invoke(t44957, NM(178), SITE(28665), nullptr, uint32_t(0)); });
}
(void)({ const Value t44958 = share6_23997; ({ const Value t44959[] = {key7_24009, h4_24010}; invoke(t44958, NM(179), SITE(28666), t44959, uint32_t(2)); }); });
}
}
for (Walk t44960(block7_23998); t44960.next();) { const Value t44961 = listOf(t44960.now()); Value p_24014 = element(t44961, 0.0); Value q2_24015 = element(t44961, 1.0);
{
double e_24016 = ({ double t44962 = (num(p_24014) - X_24008); Jmax(t44962, (X_24008 - num(q2_24015))); });
if ((e_24016 < 26.0)) {
(void)(h4_24010 = Value(({ Value t44964 = h4_24010; (num(t44964) * num(({ const Value t44963[] = {Value((e_24016 / 26.0))}; call(G.clamp4_220, undefined, t44963, uint32_t(1)); }))); })));
}
}
}
(void)({ const Value t44965 = l_23996; ({ const Value t44966[] = {listed({({ const Value t44967 = K_23977; ({ const Value t44968[] = {Value(X_24008), z_23978}; invoke(t44967, NM(296), SITE(28667), t44968, uint32_t(2)); }); }), element(Y_23984, ({ const Value t44969[] = {Value((Jround((X_24008 / num(dx_23982))) - num(i0_23979))), Value(0.0), Value((num(N8_23980) - 1.0))}; call(G.clamp4_220, undefined, t44969, uint32_t(3)); })), h4_24010, Value(k_24007)})}; invoke(t44965, NM(2), SITE(28668), t44966, uint32_t(1)); }); });
}
} }
if (!truthy(({ const Value t44970 = l_23996; ({ const Value t44971[] = {Value(function(w2738, "", 1, {tall2_23995}, 2))}; invoke(t44970, NM(55), SITE(28669), t44971, uint32_t(1)); }); }))) {
return undefined;
}
double W8_23999 = (G16_23994 * m3_23992); Value leaf4_24000 = ({ const Value t44972[] = {({ const Value t44973[] = {z_23978, ({ const Value t44974 = L3_23986; ({ const Value t44975[] = {(deepRow_23993 ? listed({Value(69.0), Value(85.0), Value(53.0)}) : (less(z_23978, Value(80.0), 1) ? listed({Value(81.0), Value(98.0), Value(59.0)}) : listed({Value(98.0), Value(118.0), Value(70.0)})))}; invoke(t44974, NM(267), SITE(28670), t44975, uint32_t(1)); }); })}; call(tone3_23989, undefined, t44973, uint32_t(2)); }), get(L3_23986, NM(78), SITE(28671)), Value((0.12 + (0.4 * (1.0 - num(get(L3_23986, NM(263), SITE(28672)))))))}; call(mixc16_23988, undefined, t44972, uint32_t(3)); }); Value deep4_24001 = ({ const Value t44976[] = {leaf4_24000, ({ const Value t44977[] = {get(L3_23986, NM(78), SITE(28673)), G.BLACK11_2230, Value(0.3)}; call(mixc16_23988, undefined, t44977, uint32_t(3)); }), Value(0.48)}; call(mixc16_23988, undefined, t44976, uint32_t(3)); }); double ys_24002 = num(({ const Value t44978 = global(NM(14), SITE(28674)); ({ Arr* t44979 = array(1); spread(t44979, ({ const Value t44980 = l_23996; ({ const Value t44981[] = {Value(function(w2739, "", 1, {Value(m3_23992)}, 2))}; invoke(t44980, NM(16), SITE(28675), t44981, uint32_t(1)); }); })); const Value t44979r = invoke(t44978, NM(287), SITE(28676), t44979->a, uint32_t(t44979->n)); keep(t44979); t44979r; }); })); Value g_24003 = ({ const Value t44982 = c2_23985; ({ const Value t44983[] = {Value(0.0), Value(ys_24002), Value(0.0), ({ const Value t44984 = global(NM(14), SITE(28677)); ({ Arr* t44985 = array(1); spread(t44985, ({ const Value t44986 = l_23996; ({ const Value t44987[] = {Value(function(w2740, "", 1, {}, 2))}; invoke(t44986, NM(16), SITE(28678), t44987, uint32_t(1)); }); })); const Value t44985r = invoke(t44984, NM(288), SITE(28679), t44985->a, uint32_t(t44985->n)); keep(t44985); t44985r; }); })}; invoke(t44982, NM(265), SITE(28680), t44983, uint32_t(4)); }); });
(void)({ const Value t44988 = g_24003; ({ const Value t44989[] = {Value(0.0), ({ const Value t44990[] = {leaf4_24000}; call(css12_23987, undefined, t44990, uint32_t(1)); })}; invoke(t44988, NM(43), SITE(28681), t44989, uint32_t(2)); }); });
(void)({ const Value t44991 = g_24003; ({ const Value t44992[] = {Value(0.45), ({ const Value t44993[] = {({ const Value t44994[] = {leaf4_24000, deep4_24001, Value(0.4)}; call(mixc16_23988, undefined, t44994, uint32_t(3)); })}; call(css12_23987, undefined, t44993, uint32_t(1)); })}; invoke(t44991, NM(43), SITE(28682), t44992, uint32_t(2)); }); });
(void)({ const Value t44995 = g_24003; ({ const Value t44996[] = {Value(1.0), ({ const Value t44997[] = {deep4_24001}; call(css12_23987, undefined, t44997, uint32_t(1)); })}; invoke(t44995, NM(43), SITE(28683), t44996, uint32_t(2)); }); });

(void)({ const Value t44998 = c2_23985; invoke(t44998, NM(159), SITE(28684), nullptr, uint32_t(0)); });
for (Walk t44999(l_23996); t44999.next();) { const Value t45000 = listOf(t44999.now()); Value x_24021 = element(t45000, 0.0); Value y_24022 = element(t45000, 1.0); Value h4_24023 = element(t45000, 2.0); Value k_24024 = element(t45000, 3.0);
{
if (((less(h4_24023, Value((num(element(tall2_23995, 0.0)) * 0.5)), 0) || less(x_24021, Value((num(get(get(K_23977, NM(82), SITE(28685)), NM(7), SITE(28686))) - (W8_23999 * 2.0))), 0)) || less(x_24021, add(get(K_23977, NM(300), SITE(28687)), Value((W8_23999 * 2.0))), 1))) {
continue;
}
double b_24026 = (num(h4_24023) * m3_23992);
(void)({ const Value t45001 = c2_23985; ({ const Value t45002[] = {Value((num(x_24021) - (W8_23999 * 0.75))), add(y_24022, Value(2.0))}; invoke(t45001, NM(166), SITE(28688), t45002, uint32_t(2)); }); });
(void)({ const Value t45003 = c2_23985; ({ const Value t45004[] = {Value((num(x_24021) - (W8_23999 * 0.5))), Value((num(y_24022) - (b_24026 * 0.6)))}; invoke(t45003, NM(165), SITE(28689), t45004, uint32_t(2)); }); });
(void)({ const Value t45005 = c2_23985; ({ const Value t45006[] = {add(x_24021, Value((W8_23999 * 0.5))), Value((num(y_24022) - (b_24026 * 0.6)))}; invoke(t45005, NM(165), SITE(28690), t45006, uint32_t(2)); }); });
(void)({ const Value t45007 = c2_23985; ({ const Value t45008[] = {add(x_24021, Value((W8_23999 * 0.75))), add(y_24022, Value(2.0))}; invoke(t45007, NM(165), SITE(28691), t45008, uint32_t(2)); }); });
(void)({ const Value t45009 = c2_23985; invoke(t45009, NM(164), SITE(28692), nullptr, uint32_t(0)); });
{ double e_24028 = 0.0;
for (; (e_24028 < 3.0); (e_24028 = (e_24028 + 1.0))) {
{
double w_24029 = (W8_23999 * (0.42 + (0.4 * num(f2742(e_24028, sd_23991, k_24024))))); double v_24030 = (b_24026 * (0.16 + (0.12 * num(f2742((e_24028 + 3.0), sd_23991, k_24024))))); Value X_24031 = ({ Value t45011 = add(x_24021, Value((((e_24028 - 1.0) * W8_23999) * 0.42))); add(t45011, Value((((num(f2742((e_24028 + 6.0), sd_23991, k_24024)) - 0.5) * W8_23999) * 0.3))); }); double T4_24032 = (num(y_24022) - (b_24026 * ((e_24028 == 1.0) ? 0.84 : (0.6 + (0.14 * num(f2742((e_24028 + 9.0), sd_23991, k_24024)))))));
(void)({ const Value t45012 = c2_23985; ({ const Value t45013[] = {add(X_24031, Value(w_24029)), Value(T4_24032)}; invoke(t45012, NM(166), SITE(28693), t45013, uint32_t(2)); }); });
(void)({ const Value t45014 = c2_23985; ({ const Value t45015[] = {X_24031, Value(T4_24032), Value(w_24029), Value(v_24030), Value(0.0), Value(0.0), Value(G.TAU39_2227)}; invoke(t45014, NM(160), SITE(28694), t45015, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t45016 = g_24003; set(c2_23985, NM(25), t45016, SITE(28695)); t45016; });
(void)({ const Value t45017 = c2_23985; invoke(t45017, NM(161), SITE(28696), nullptr, uint32_t(0)); });
(void)({ const Value t45018 = c2_23985; invoke(t45018, NM(159), SITE(28697), nullptr, uint32_t(0)); });
for (Walk t45019(l_23996); t45019.next();) { Value q2_24033 = t45019.now();
{
if (((less(z_23978, Value(80.0), 0) || less(element(q2_24033, 2.0), Value(2.4), 0)) || !f2741(q2_24033, K_23977, W8_23999))) {
continue;
}
{ Box* e_24034 = box(Value(0.0));
for (bool t45020 = false;; t45020 = true) { if (t45020) { e_24034 = box(e_24034->v); (e_24034->v = Value((num(e_24034->v) + 1.0)));
 } if (!less(e_24034->v, Value(2.0), 0)) break;
{

if (less(f2743(0.0, sd_23991, q2_24033, e_24034), Value(0.72), 1)) {
continue;
}
double w_24036 = (W8_23999 * (0.3 + (0.28 * num(f2743(1.0, sd_23991, q2_24033, e_24034))))); Value x_24037 = ({ Value t45021 = element(q2_24033, 0.0); add(t45021, Value(((num(f2743(2.0, sd_23991, q2_24033, e_24034)) - 0.5) * W8_23999))); }); double y_24038 = ({ Value t45023 = element(q2_24033, 1.0); (num(t45023) - ({ double t45022 = (num(element(q2_24033, 2.0)) * m3_23992); (t45022 * (0.24 + (0.42 * num(f2743(3.0, sd_23991, q2_24033, e_24034))))); })); });
(void)({ const Value t45024 = c2_23985; ({ const Value t45025[] = {Value((num(x_24037) - w_24036)), Value((y_24038 + (w_24036 * 0.4)))}; invoke(t45024, NM(166), SITE(28698), t45025, uint32_t(2)); }); });
(void)({ const Value t45026 = c2_23985; ({ const Value t45027[] = {Value((num(x_24037) - (w_24036 * 0.9))), Value((y_24038 - (w_24036 * 0.3))), Value((num(x_24037) - (w_24036 * 0.3))), Value((y_24038 - (w_24036 * 0.5))), add(x_24037, Value((w_24036 * 0.1))), Value((y_24038 - (w_24036 * 0.44)))}; invoke(t45026, NM(213), SITE(28699), t45027, uint32_t(6)); }); });
(void)({ const Value t45028 = c2_23985; ({ const Value t45029[] = {add(x_24037, Value((w_24036 * 0.6))), Value((y_24038 - (w_24036 * 0.4))), add(x_24037, Value(w_24036)), Value(y_24038), add(x_24037, Value(w_24036)), Value((y_24038 + (w_24036 * 0.3)))}; invoke(t45028, NM(213), SITE(28700), t45029, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t45034 = ({ const Value t45030[] = {({ const Value t45031[] = {leaf4_24000, ({ const Value t45032 = L3_23986; ({ const Value t45033[] = {listed({Value(158.0), Value(182.0), Value(115.0)})}; invoke(t45032, NM(267), SITE(28701), t45033, uint32_t(1)); }); }), Value(0.3)}; call(mixc16_23988, undefined, t45031, uint32_t(3)); }), Value(((0.5 * num(get(L3_23986, NM(263), SITE(28702)))) + 0.08))}; call(css12_23987, undefined, t45030, uint32_t(2)); }); set(c2_23985, NM(158), t45034, SITE(28703)); t45034; });
(void)({ const double t45035 = 0.9; set(c2_23985, NM(162), Value(t45035), SITE(28704)); t45035; });
(void)({ const Value t45036 = c2_23985; invoke(t45036, NM(163), SITE(28705), nullptr, uint32_t(0)); });
if (!deepRow_23993) {
return undefined;
}
(void)({ const Value t45037 = c2_23985; invoke(t45037, NM(159), SITE(28706), nullptr, uint32_t(0)); });
for (Walk t45038(l_23996); t45038.next();) { Value q2_24040 = t45038.now();
{
if (((less(element(q2_24040, 2.0), Value(6.0), 0) || !f2741(q2_24040, K_23977, W8_23999)) || less(({ const Value t45039[] = {sd_23991, Value(1947.0), element(q2_24040, 3.0)}; call(G.hash_224, undefined, t45039, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value x_24041 = ({ Value t45041 = element(q2_24040, 0.0); add(t45041, Value(((num(({ const Value t45040[] = {sd_23991, Value(1948.0), element(q2_24040, 3.0)}; call(G.hash_224, undefined, t45040, uint32_t(3)); })) - 0.5) * W8_23999))); }); double w_24042 = ((0.14 + (0.2 * num(({ const Value t45042[] = {sd_23991, Value(1949.0), element(q2_24040, 3.0)}; call(G.hash_224, undefined, t45042, uint32_t(3)); })))) * m3_23992); double h4_24043 = ({ double t45044 = (num(element(q2_24040, 2.0)) * m3_23992); (t45044 * (0.42 + (0.2 * num(({ const Value t45043[] = {sd_23991, Value(1938.0), element(q2_24040, 3.0)}; call(G.hash_224, undefined, t45043, uint32_t(3)); }))))); });
(void)({ const Value t45045 = c2_23985; ({ const Value t45046[] = {Value((num(x_24041) - (w_24042 * 1.8))), add(element(q2_24040, 1.0), Value(2.0))}; invoke(t45045, NM(166), SITE(28707), t45046, uint32_t(2)); }); });
(void)({ const Value t45047 = c2_23985; ({ const Value t45048[] = {Value((num(x_24041) - (w_24042 * 0.7))), Value((num(element(q2_24040, 1.0)) - (h4_24043 * 0.3)))}; invoke(t45047, NM(165), SITE(28708), t45048, uint32_t(2)); }); });
(void)({ const Value t45049 = c2_23985; ({ const Value t45050[] = {Value((num(x_24041) - (w_24042 * 0.5))), Value((num(element(q2_24040, 1.0)) - h4_24043))}; invoke(t45049, NM(165), SITE(28709), t45050, uint32_t(2)); }); });
(void)({ const Value t45051 = c2_23985; ({ const Value t45052[] = {add(x_24041, Value((w_24042 * 0.5))), Value((num(element(q2_24040, 1.0)) - h4_24043))}; invoke(t45051, NM(165), SITE(28710), t45052, uint32_t(2)); }); });
(void)({ const Value t45053 = c2_23985; ({ const Value t45054[] = {add(x_24041, Value((w_24042 * 0.7))), Value((num(element(q2_24040, 1.0)) - (h4_24043 * 0.3)))}; invoke(t45053, NM(165), SITE(28711), t45054, uint32_t(2)); }); });
(void)({ const Value t45055 = c2_23985; ({ const Value t45056[] = {add(x_24041, Value((w_24042 * 1.8))), add(element(q2_24040, 1.0), Value(2.0))}; invoke(t45055, NM(165), SITE(28712), t45056, uint32_t(2)); }); });
}
}
(void)({ const Value t45062 = ({ const Value t45057[] = {({ const Value t45058[] = {({ const Value t45059[] = {z_23978, ({ const Value t45060 = L3_23986; ({ const Value t45061[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t45060, NM(267), SITE(28713), t45061, uint32_t(1)); }); })}; call(tone3_23989, undefined, t45059, uint32_t(2)); }), get(L3_23986, NM(78), SITE(28714)), Value((0.34 + (0.4 * (1.0 - num(get(L3_23986, NM(263), SITE(28715)))))))}; call(mixc16_23988, undefined, t45058, uint32_t(3)); }), Value(0.75)}; call(css12_23987, undefined, t45057, uint32_t(2)); }); set(c2_23985, NM(25), t45062, SITE(28716)); t45062; });
(void)({ const Value t45063 = c2_23985; invoke(t45063, NM(161), SITE(28717), nullptr, uint32_t(0)); });
(void)({ const Value t45064 = c2_23985; invoke(t45064, NM(159), SITE(28718), nullptr, uint32_t(0)); });
for (Walk t45065(l_23996); t45065.next();) { Value q2_24044 = t45065.now();
{
if ((less(element(q2_24044, 2.0), Value(5.0), 0) || !f2741(q2_24044, K_23977, W8_23999))) {
continue;
}
{ Box* e_24045 = box(Value(0.0));
for (bool t45066 = false;; t45066 = true) { if (t45066) { e_24045 = box(e_24045->v); (e_24045->v = Value((num(e_24045->v) + 1.0)));
 } if (!less(e_24045->v, Value(2.0), 0)) break;
{

if (less(f2744(0.0, sd_23991, q2_24044, e_24045), Value(0.4), 1)) {
continue;
}
Value x_24047 = ({ Value t45067 = element(q2_24044, 0.0); add(t45067, Value(((num(f2744(1.0, sd_23991, q2_24044, e_24045)) - 0.5) * W8_23999))); }); double y_24048 = ({ Value t45069 = element(q2_24044, 1.0); (num(t45069) - ({ double t45068 = (num(element(q2_24044, 2.0)) * m3_23992); (t45068 * (0.55 + (0.2 * num(f2744(2.0, sd_23991, q2_24044, e_24045))))); })); }); double h4_24049 = ({ double t45070 = (num(element(q2_24044, 2.0)) * m3_23992); (t45070 * (0.2 + (0.3 * num(f2744(3.0, sd_23991, q2_24044, e_24045))))); });
(void)({ const Value t45071 = c2_23985; ({ const Value t45072[] = {x_24047, Value(y_24048)}; invoke(t45071, NM(166), SITE(28719), t45072, uint32_t(2)); }); });
(void)({ const Value t45073 = c2_23985; ({ const Value t45074[] = {add(x_24047, Value(1.5)), Value((y_24048 + (h4_24049 * 0.5))), add(x_24047, Value((0.8 * std::sin(num(({ double t45075 = (num(get(K_23977, NM(123), SITE(28720))) * 0.7); add(Value(t45075), element(q2_24044, 3.0)); })))))), Value((y_24048 + h4_24049))}; invoke(t45073, NM(212), SITE(28721), t45074, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t45078 = ({ const Value t45076[] = {({ const Value t45077[] = {leaf4_24000, G.BLACK11_2230, Value(0.45)}; call(mixc16_23988, undefined, t45077, uint32_t(3)); }), Value(0.7)}; call(css12_23987, undefined, t45076, uint32_t(2)); }); set(c2_23985, NM(158), t45078, SITE(28722)); t45078; });
(void)({ const double t45079 = 0.8; set(c2_23985, NM(162), Value(t45079), SITE(28723)); t45079; });
(void)({ const Value t45080 = c2_23985; invoke(t45080, NM(163), SITE(28724), nullptr, uint32_t(0)); });
return undefined;
}
// r 83416
Value f2928(double n3_25814, Value world_25796, Box* i_25808) { Globals& G = *now_; 
return ({ const Value t48770[] = {get(world_25796, NM(106), SITE(30847)), Value((2360.0 + n3_25814)), i_25808->v}; call(G.hash_224, undefined, t48770, uint32_t(3)); });
}
// function 83459
Value w2934(const Call& c) { (void)c;   const double a2_25830 = num(c.fn->held_()[0]); const double w_25831 = num(c.fn->held_()[1]); const double top2_25829 = num(c.fn->held_()[2]);  Value e_25863 = c[0]; 
return listed({listed({Value(((a2_25830 + 1.0) + ((num(e_25863) * (w_25831 - 4.0)) / 4.0))), Value((top2_25829 + 0.3))}), listed({Value(((a2_25830 + 1.0) + ((num(e_25863) * (w_25831 - 4.0)) / 4.0))), Value((top2_25829 + 1.1))})});
}
// function 83992
Value w2958(const Call& c) { (void)c;   const Value c2_26039 = c.fn->held_()[0];   
return ({ const Value t49357 = c2_26039; invoke(t49357, NM(161), SITE(31133), nullptr, uint32_t(0)); });
}
// function 89572
Value w3124(const Call& c) { (void)c;   const Value K_27258 = c.fn->held_()[0];  Value q2_27270 = c[0]; 
return ({ const Value t52229 = get(K_27258, NM(119), SITE(32872)); ({ const Value t52230[] = {q2_27270}; invoke(t52229, NM(40), SITE(32873), t52230, uint32_t(1)); }); });
}
// F6 89813
Value f3153(double z_27448, Value q2_27449, double u_27450, Value mixc16_27428, Value fog_27440, Value L3_27426) { 
return ({ const Value t52808[] = {f3152(q2_27449, mixc16_27428, L3_27426), fog_27440, Value(u_27450)}; call(mixc16_27428, undefined, t52808, uint32_t(3)); });
}
// isles 89975
Value f3163(Value K_27521, Value Q2_27522, Value z_27523, Value fog_27524) { Globals& G = *now_; 
const Value t52908 = K_27521; needObject(t52908); Value c2_27525 = get(t52908, NM(128), SITE(33220)); double G16_27526 = 210.0;
const Value t52910 = listOf(({ const Value t52909[] = {K_27521, z_27523, Value(90.0)}; call(G.span3_2737, undefined, t52909, uint32_t(3)); })); Value x02_27527 = element(t52910, 0.0); Value x12_27528 = element(t52910, 1.0);
{ Box* i_27529 = box(Value(std::floor((num(x02_27527) / G16_27526))));
for (bool t52911 = false;; t52911 = true) { if (t52911) { i_27529 = box(i_27529->v); (i_27529->v = Value((num(i_27529->v) + 1.0)));
 } if (!({ Value t52912 = i_27529->v; less(t52912, Value(std::ceil((num(x12_27528) / G16_27526))), 2); })) break;
{

if (less(f3164(0.0, Q2_27522, z_27523, i_27529), Value(0.72), 1)) {
continue;
}
double X_27531 = (num(({ Value t52913 = add(i_27529->v, Value(0.3)); add(t52913, Value((0.4 * num(f3164(1.0, Q2_27522, z_27523, i_27529))))); })) * G16_27526); double w_27532 = (34.0 + (30.0 * num(f3164(2.0, Q2_27522, z_27523, i_27529)))); double g_27533 = ({ Value t52916 = ({ const Value t52914 = Q2_27522; ({ const Value t52915[] = {Value(X_27531)}; invoke(t52914, NM(364), SITE(33221), t52915, uint32_t(1)); }); }); (num(t52916) - G.DEEP_2773); });
if ((less(Value((X_27531 - w_27532)), add(({ const Value t52917 = Q2_27522; ({ const Value t52918[] = {z_27523}; invoke(t52917, NM(95), SITE(33222), t52918, uint32_t(1)); }); }), Value(12.0)), 0) || ((X_27531 + w_27532) > (num(({ const Value t52919 = Q2_27522; ({ const Value t52920[] = {z_27523}; invoke(t52919, NM(96), SITE(33223), t52920, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
double m3_27534 = ({ Value t52921 = get(K_27521, NM(181), SITE(33224)); (num(t52921) / num(add(z_27523, get(K_27521, NM(285), SITE(33225))))); }); Value P14_27535 = ({ const Value t52922[] = {K_27521, ({ const Value t52923 = K_27521; ({ const Value t52924[] = {Value(X_27531), z_27523}; invoke(t52923, NM(296), SITE(33226), t52924, uint32_t(2)); }); }), ({ const Value t52925 = K_27521; ({ const Value t52926[] = {Value(g_27533), z_27523}; invoke(t52925, NM(297), SITE(33227), t52926, uint32_t(2)); }); }), Value(m3_27534), ({ const Value t52927 = K_27521; ({ const Value t52928[] = {get(K_27521, NM(48), SITE(33228)), Value(0.5)}; invoke(t52927, NM(233), SITE(33229), t52928, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t52922, uint32_t(5)); }); Value D9_27537 = Value(array());
{ double e_27540 = (-1.0);
for (; (e_27540 <= 1.0); (e_27540 = (e_27540 + 1.0))) {
{
Value kind3_27541 = ({ Value t52930 = listed({TX(2149), TX(809), TX(2150), TX(2151)}); element(t52930, double(i32((num(f3164((4.0 + e_27540), Q2_27522, z_27523, i_27529)) * 4.0)) | i32(0.0))); });
if (truthy(({ const double t52931 = e_27540; !truthy(t52931) ? Value(t52931) : Value(less(f3164((7.0 + e_27540), Q2_27522, z_27523, i_27529), Value(0.3), 0)); }))) {
continue;
}
(void)({ const Value t52932 = D9_27537; ({ const Value t52933[] = {listed({Value((X_27531 + ((e_27540 * w_27532) * 0.56))), made(SHAPE(463), {kind3_27541, Value(Jround((equal(kind3_27541, TX(2149)) ? 30.0 : 15.0))), Value(Jround(({ double t52934 = (truthy(e_27540) ? 16.0 : 26.0); (t52934 + (34.0 * num(f3164((9.0 + e_27540), Q2_27522, z_27523, i_27529)))); }))), Value(double(i32((num(f3164((12.0 + e_27540), Q2_27522, z_27523, i_27529)) * 99.0)) | i32(0.0)))})})}; invoke(t52932, NM(2), SITE(33230), t52933, uint32_t(1)); }); });
}
} }
if (truthy(get(K_27521, NM(1594), SITE(33231)))) {
(void)({ const Value t52935 = K_27521; ({ const Value t52936[] = {TX(2152), made(SHAPE(491), {Value(X_27531), z_27523, Value(w_27532)})}; invoke(t52935, NM(1594), SITE(33232), t52936, uint32_t(2)); }); });
}
(void)({ const Value t52937 = c2_27525; invoke(t52937, NM(31), SITE(33233), nullptr, uint32_t(0)); });
(void)({ const Value t52938 = c2_27525; invoke(t52938, NM(159), SITE(33234), nullptr, uint32_t(0)); });
(void)({ const Value t52939 = c2_27525; ({ const Value t52940[] = {get(get(K_27521, NM(82), SITE(33235)), NM(7), SITE(33236)), ({ const Value t52941 = P14_27535; ({ const Value t52942[] = {Value(0.0)}; invoke(t52941, NM(241), SITE(33237), t52942, uint32_t(1)); }); }), Value(({ Value t52943 = get(K_27521, NM(300), SITE(33238)); (num(t52943) - num(get(get(K_27521, NM(82), SITE(33239)), NM(7), SITE(33240)))); })), Value(900.0)}; invoke(t52939, NM(214), SITE(33241), t52940, uint32_t(4)); }); });
(void)({ const Value t52944 = c2_27525; invoke(t52944, NM(290), SITE(33242), nullptr, uint32_t(0)); });
for (Walk t52945(D9_27537); t52945.next();) { const Value t52946 = listOf(t52945.now()); Value x_27542 = element(t52946, 0.0); Value d_27543 = element(t52946, 1.0);
(void)f3041(K_27521, Q2_27522, d_27543, x_27542, z_27523, Value((g_27533 - 3.0)), made(SHAPE(465), {Value(true), Value(0.32), Value(1.0)}));
}
(void)({ const Value t52947 = c2_27525; invoke(t52947, NM(38), SITE(33243), nullptr, uint32_t(0)); });
(void)({ const Value t52948 = P14_27535; ({ const Value t52949[] = {listed({listed({Value(((-w_27532) * 1.15)), Value(0.0)}), listed({Value((-w_27532)), Value(3.4), Value(((-w_27532) * 0.6)), Value(3.2)}), listed({Value((w_27532 * 0.6)), Value(3.4)}), listed({Value(w_27532), Value(3.2), Value((w_27532 * 1.15)), Value(0.0)})}), f3165(listed({Value(104.0), Value(100.0), Value(96.0)}), K_27521, fog_27524, z_27523)}; invoke(t52948, NM(481), SITE(33244), t52949, uint32_t(2)); }); });
(void)({ const Value t52950 = P14_27535; ({ const Value t52951[] = {Value((-w_27532)), Value(2.6), Value((2.0 * w_27532)), Value(0.9), f3165(listed({Value(150.0), Value(146.0), Value(136.0)}), K_27521, fog_27524, z_27523), Value(false)}; invoke(t52950, NM(82), SITE(33245), t52951, uint32_t(6)); }); });
for (Walk t52952(D9_27537); t52952.next();) { const Value t52953 = listOf(t52952.now()); Value x_27544 = element(t52953, 0.0); Value d_27545 = element(t52953, 1.0);
(void)f3041(K_27521, Q2_27522, d_27545, x_27544, z_27523, Value((g_27533 + 3.0)), undefined);
}
{ double e_27546 = 0.0;
for (; (e_27546 < 7.0); (e_27546 = (e_27546 + 1.0))) {
{
double x_27547 = (X_27531 + (((num(f3164((20.0 + e_27546), Q2_27522, z_27523, i_27529)) - 0.5) * 2.0) * w_27532)); double sd_27548 = double(i32((num(f3164((30.0 + e_27546), Q2_27522, z_27523, i_27529)) * 9.0)) | i32(0.0));
(void)({ const Value t52955[] = {K_27521, glue({TX(2153), Value(sd_27548)}), Value(9.0), Value((-0.3)), Value(12.0), ({ const Value t52956 = K_27521; ({ const Value t52957[] = {Value(x_27547), z_27523}; invoke(t52956, NM(296), SITE(33246), t52957, uint32_t(2)); }); }), ({ const Value t52958 = K_27521; ({ const Value t52959[] = {Value((g_27533 + 3.0)), z_27523}; invoke(t52958, NM(297), SITE(33247), t52959, uint32_t(2)); }); }), Value(m3_27534), Value(function(w3166, "", 1, {Value(sd_27548)}, 2))}; call(G.lay_6355, undefined, t52955, uint32_t(9)); });
}
} }
(void)({ const Value t52962 = ({ const Value t52960 = K_27521; ({ const Value t52961[] = {G.WARM18_2680, Value(0.9)}; invoke(t52960, NM(233), SITE(33248), t52961, uint32_t(2)); }); }); set(c2_27525, NM(25), t52962, SITE(33249)); t52962; });
{ double e_27550 = (-5.0);
for (; (e_27550 <= 5.0); (e_27550 = (e_27550 + 1.0))) {
(void)({ const Value t52964 = c2_27525; ({ const Value t52965[] = {({ const Value t52966 = P14_27535; ({ const Value t52967[] = {Value(((e_27550 * w_27532) * 0.19))}; invoke(t52966, NM(83), SITE(33250), t52967, uint32_t(1)); }); }), ({ const Value t52968 = P14_27535; ({ const Value t52969[] = {Value(2.2)}; invoke(t52968, NM(241), SITE(33251), t52969, uint32_t(1)); }); }), Value(1.5), Value(1.5)}; invoke(t52964, NM(44), SITE(33252), t52965, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// nearGlass 90502
Value f3219(Value K_27917) { Globals& G = *now_; 
Value t_27918 = ({ const Value t53901[] = {get(K_27917, NM(119), SITE(33882)), get(K_27917, NM(77), SITE(33883))}; call(G.underAt_2662, undefined, t53901, uint32_t(2)); });
if (truthy(t_27918)) {
{
for (Walk t53902(get(t_27918, NM(76), SITE(33884))); t53902.next();) { Value h4_27919 = t53902.now();
if ((({ Value t53903 = get(h4_27919, NM(96), SITE(33885)); less(t53903, get(K_27917, NM(117), SITE(33886)), 1); }) && ({ Value t53904 = get(h4_27919, NM(95), SITE(33887)); less(t53904, get(K_27917, NM(118), SITE(33888)), 0); }))) {
(void)f3211(K_27917, ({ const Value t53905[] = {get(K_27917, NM(119), SITE(33889)), h4_27919}; call(G.hallPlace_2744, undefined, t53905, uint32_t(2)); }));
}
}
}
}
for (Walk t53906(({ const Value t53907[] = {get(K_27917, NM(119), SITE(33890)), get(K_27917, NM(117), SITE(33891)), get(K_27917, NM(118), SITE(33892))}; call(G.domesNear_2673, undefined, t53907, uint32_t(3)); })); t53906.next();) { Value d_27920 = t53906.now();
(void)f3211(K_27917, ({ const Value t53908[] = {get(K_27917, NM(119), SITE(33893)), d_27920}; call(G.domePlace_2745, undefined, t53908, uint32_t(2)); }));
}
for (Walk t53909(({ const Value t53910[] = {get(K_27917, NM(119), SITE(33894)), Value((num(get(K_27917, NM(77), SITE(33895))) - 60.0)), add(get(K_27917, NM(77), SITE(33896)), Value(60.0))}; call(G.domesNear_2673, undefined, t53910, uint32_t(3)); })); t53909.next();) { Value d_27921 = t53909.now();
(void)f3197(K_27917, ({ const Value t53911[] = {get(K_27917, NM(119), SITE(33897)), d_27921}; call(G.domePlace_2745, undefined, t53911, uint32_t(2)); }), TX(678));
}
return undefined;
}
// trail2 92884
Value f3341(Value K_28882, Value o_28883, Value x_28884, Value y_28885, Value m3_28886) { Globals& G = *now_; 
double v_28887 = std::fabs(num(({ const Value t55924 = get(o_28883, NM(167), SITE(35120)); truthy(t55924) ? t55924 : Value(0.0); })));
if (truthy(({ const Value t55926 = ({ const bool t55925 = (v_28887 < 4.0); t55925 ? Value(t55925) : get(o_28883, NM(854), SITE(35121)); }); truthy(t55926) ? t55926 : get(K_28882, NM(124), SITE(35122)); }))) {
return undefined;
}
Value X_28888 = get(o_28883, NM(77), SITE(35123)); Value roof4_28889 = ({ const Value t55927[] = {get(K_28882, NM(119), SITE(35124)), X_28888}; call(G.roofOver_2665, undefined, t55927, uint32_t(2)); });
if (truthy(({ const Value t55937 = ({ const Value t55934 = ({ const Value t55930 = roof4_28889; truthy(t55930) ? t55930 : ({ const Value t55928 = G.FLOATS_2849; ({ const Value t55929[] = {get(o_28883, NM(135), SITE(35125))}; invoke(t55928, NM(57), SITE(35126), t55929, uint32_t(1)); }); }); }); truthy(t55934) ? t55934 : get(({ Value t55933 = get(K_28882, NM(372), SITE(35127)); element(t55933, get(({ const Value t55931 = get(K_28882, NM(119), SITE(35128)); ({ const Value t55932[] = {X_28888}; invoke(t55931, NM(87), SITE(35129), t55932, uint32_t(1)); }); }), NM(89), SITE(35130))); }), NM(99), SITE(35131)); }); truthy(t55937) ? t55937 : ({ const Value t55935 = get(K_28882, NM(197), SITE(35132)); ({ const Value t55936[] = {Value(function(w3342, "", 1, {X_28888}, 2))}; invoke(t55935, NM(55), SITE(35133), t55936, uint32_t(1)); }); }); }))) {
return undefined;
}
const Value t55938 = K_28882; needObject(t55938); Value c2_28890 = get(t55938, NM(128), SITE(35134)); Value L3_28891 = get(t55938, NM(171), SITE(35135)); Value css12_28892 = get(t55938, NM(233), SITE(35136)); Value mixc16_28893 = get(t55938, NM(234), SITE(35137)); Value time_28894 = get(t55938, NM(123), SITE(35138)); Value len2_28895 = ({ const Value t55939 = get(o_28883, NM(58), SITE(35139)); truthy(t55939) ? t55939 : Value(4.5); }); Value d_28896 = ({ const Value t55940 = get(o_28883, NM(114), SITE(35140)); truthy(t55940) ? t55940 : Value(1.0); }); double much2_28897 = ({ Value t55943 = ({ const Value t55941[] = {Value((v_28887 / 32.0))}; call(G.clamp4_220, undefined, t55941, uint32_t(1)); }); (num(t55943) * (0.55 + (0.45 * num(({ const Value t55942[] = {get(get(K_28882, NM(119), SITE(35141)), NM(106), SITE(35142)), Value(3600.0), Value((num(X_28888) / 90.0))}; call(G.noise_225, undefined, t55942, uint32_t(3)); }))))); }); Value col_28898 = listed({Value(188.0), Value(187.0), Value(182.0)});
double dir_28899 = (Jsign(num(({ const Value t55944 = get(o_28883, NM(167), SITE(35143)); truthy(t55944) ? t55944 : Value(1.0); }))) * num(d_28896)); Value H6_28900 = get(get(K_28882, NM(119), SITE(35144)), NM(40), SITE(35145)); bool own8_28901 = !!truthy(get(o_28883, NM(94), SITE(35146))); Value l_28902 = ({ const Value t55945[] = {get(K_28882, NM(119), SITE(35147)), (own8_28901 ? TX(1351) : ({ const Value t55946 = get(o_28883, NM(49), SITE(35148)); !t55946.none() ? t55946 : Value(5.0); })), Value((num(X_28888) - ((dir_28899 * num(len2_28895)) * 0.36))), Value((dir_28899 * v_28887)), time_28894, made(SHAPE(516), {Value((own8_28901 ? 90.0 : 36.0)), Value((own8_28901 ? 40.0 : 22.0)), Value(function(w3343, "much", 1, {Value(v_28887), K_28882}, 2)), Value(function(w3344, "r", 2, {o_28883}, 2))})}; call(G.fly2_6347, undefined, t55945, uint32_t(6)); }); Value y02_28903 = ({ const Value t55947[] = {X_28888}; call(H6_28900, undefined, t55947, uint32_t(1)); });
(void)({ const Value t55948 = c2_28890; invoke(t55948, NM(159), SITE(35149), nullptr, uint32_t(0)); });
for (Walk t55949(l_28902); t55949.next();) { Value g_28908 = t55949.now();
{
const Value t55951 = listOf(({ const Value t55950[] = {g_28908, time_28894}; call(G.place3_2635, undefined, t55950, uint32_t(2)); })); Value gx_28909 = element(t55951, 0.0); Value gh_28910 = element(t55951, 1.0); double e_28911 = Jmax(0.8, ((0.035 + (0.05 * num(get(g_28908, NM(216), SITE(35150))))) * num(m3_28886)));
(void)({ const Value t55952 = c2_28890; ({ const Value t55953[] = {Value((num(add(x_28884, Value(((num(gx_28909) - num(X_28888)) * num(m3_28886))))) - (e_28911 / 2.0))), Value(((num(y_28885) - ((num(add(({ const Value t55954[] = {gx_28909}; call(H6_28900, undefined, t55954, uint32_t(1)); }), gh_28910)) - num(y02_28903)) * num(m3_28886))) - (e_28911 / 2.0))), Value((e_28911 * 1.3)), Value(e_28911)}; invoke(t55952, NM(214), SITE(35151), t55953, uint32_t(4)); }); });
}
}
(void)({ const Value t55959 = ({ const Value t55955[] = {({ const Value t55956[] = {({ const Value t55957 = L3_28891; ({ const Value t55958[] = {col_28898}; invoke(t55957, NM(267), SITE(35152), t55958, uint32_t(1)); }); }), G.WHITE22_2887, Value(0.1)}; call(mixc16_28893, undefined, t55956, uint32_t(3)); }), Value(0.8)}; call(css12_28892, undefined, t55955, uint32_t(2)); }); set(c2_28890, NM(25), t55959, SITE(35153)); t55959; });
(void)({ const Value t55960 = c2_28890; invoke(t55960, NM(161), SITE(35154), nullptr, uint32_t(0)); });
return undefined;
}
Value w3341(const Call& c) { (void)c;  return Value(f3341(c[0], c[1], c[2], c[3], c[4])); }
// dishOn 93006
Value f3351(Value K_28956, Value P14_28957, double x_28958, Value y_28959, Value R3_28960, Value a2_28961, Value fill_28962, Value foot8_28963) { 
double u_28964 = std::cos(num(a2_28961)); double v_28965 = std::sin(num(a2_28961));
if (truthy(foot8_28963)) {
(void)({ const Value t56115 = P14_28957; ({ const Value t56116[] = {listed({listed({Value((x_28958 - (num(R3_28960) * 0.32))), Value(0.0)}), listed({Value((x_28958 - (num(R3_28960) * 0.1))), y_28959}), listed({Value((x_28958 + (num(R3_28960) * 0.1))), y_28959}), listed({Value((x_28958 + (num(R3_28960) * 0.32))), Value(0.0)})}), foot8_28963}; invoke(t56115, NM(245), SITE(35261), t56116, uint32_t(2)); }); });
}
Value l_28967 = Value(array());
{ double i_28970 = 0.0;
for (; (i_28970 <= 14.0); (i_28970 = (i_28970 + 1.0))) {
{
double e_28971 = ((i_28970 / 7.0) - 1.0);
(void)({ const Value t56118 = l_28967; ({ const Value t56119[] = {({ double t56120 = (((num(R3_28960) * 0.34) * e_28971) * e_28971); f3352(t56120, Value((e_28971 * num(R3_28960))), x_28958, u_28964, v_28965, y_28959); })}; invoke(t56118, NM(2), SITE(35262), t56119, uint32_t(1)); }); });
}
} }
(void)({ const Value t56121 = P14_28957; ({ const Value t56122[] = {l_28967, fill_28962}; invoke(t56121, NM(245), SITE(35263), t56122, uint32_t(2)); }); });
(void)({ const Value t56123 = P14_28957; ({ const Value t56124[] = {listed({listed({({ double t56125 = (num(R3_28960) * 0.34); f3352(t56125, Value((-num(R3_28960))), x_28958, u_28964, v_28965, y_28959); }), f3352((num(R3_28960) * 0.8), Value(0.0), x_28958, u_28964, v_28965, y_28959), f3352((num(R3_28960) * 0.34), R3_28960, x_28958, u_28964, v_28965, y_28959)}), listed({f3352(0.0, Value(0.0), x_28958, u_28964, v_28965, y_28959), f3352((num(R3_28960) * 0.8), Value(0.0), x_28958, u_28964, v_28965, y_28959)})}), null, Value(0.8)}; invoke(t56123, NM(246), SITE(35264), t56124, uint32_t(3)); }); });
(void)({ const Value t56126 = P14_28957; ({ Arr* t56127 = array(4); spread(t56127, f3352((num(R3_28960) * 0.8), Value(0.0), x_28958, u_28964, v_28965, y_28959)); t56127->push(Value((num(R3_28960) * 0.06))); t56127->push(fill_28962); t56127->push(Value(false)); const Value t56127r = invoke(t56126, NM(231), SITE(35265), t56127->a, uint32_t(t56127->n)); keep(t56127); t56127r; }); });
return undefined;
}
// function 93556
Value w3367(const Call& c) { (void)c;   const double i_29051 = num(c.fn->held_()[0]); const Value K_29047 = c.fn->held_()[1];  Value e_29065 = c[0]; 
return Value(Jmod(num(add(Value(f3366(i_29051, K_29047)), e_29065)), 5.0));
}
// function 95918
Value w3527(const Call& c) { (void)c;     Value q3_30267 = c[0]; 
return Value(((equal(get(q3_30267, NM(91), SITE(36830)), TX(1911)) || equal(get(q3_30267, NM(91), SITE(36831)), TX(2207))) ? 1.0 : 0.0));
}
// function 95961
Value w3534(const Call& c) { (void)c;   const Value q2_30306 = c.fn->held_()[0];  Value e_30307 = c[0]; 
return ({ const Value t59209 = q2_30306; ({ const Value t59210[] = {e_30307}; invoke(t59209, NM(277), SITE(36883), t59210, uint32_t(1)); }); });
}
// function 96549
Value w3579(const Call& c) { (void)c;     Value y_30609 = c[0]; 
return listed({listed({Value((-3.6)), Value((num(y_30609) * 0.5))}), listed({Value((-0.2)), Value(((num(y_30609) * 0.5) + 0.2))})});
}
// r 96991
Value f3614(double n3_30943, Value s2_30936) { Globals& G = *now_; 
return ({ const Value t61188[] = {s2_30936, Value(n3_30943), Value(85.0)}; call(G.hash_224, undefined, t61188, uint32_t(3)); });
}
// run9 98070
Value f3632(Value X_31063, double z_31064, double h4_31065, double w_31066, Value q2_31067, double a2_31068, Value PX_31051, double len2_31059, Value K_31047, Value PY_31052, Value c2_31048, Value css12_31050, Value f3_31054, Value dz_31055, Value world_31053) { 
Value x02_31069 = ({ const Value t61470[] = {Value((num(X_31063) - len2_31059)), Value(z_31064)}; call(PX_31051, undefined, t61470, uint32_t(2)); }); Value x12_31070 = ({ const Value t61471[] = {add(X_31063, Value(len2_31059)), Value(z_31064)}; call(PX_31051, undefined, t61471, uint32_t(2)); });
if ((less(x12_31070, get(get(K_31047, NM(82), SITE(37964)), NM(7), SITE(37965)), 0) || less(x02_31069, get(K_31047, NM(300), SITE(37966)), 1))) {
return undefined;
}
Value y02_31071 = ({ const Value t61472[] = {add(f3631(Value((num(X_31063) - len2_31059)), world_31053), Value(h4_31065)), Value(z_31064)}; call(PY_31052, undefined, t61472, uint32_t(2)); }); Value y12_31072 = ({ const Value t61473[] = {add(f3631(add(X_31063, Value(len2_31059)), world_31053), Value(h4_31065)), Value(z_31064)}; call(PY_31052, undefined, t61473, uint32_t(2)); }); Value g_31073 = ({ const Value t61474 = c2_31048; ({ const Value t61475[] = {x02_31069, Value(0.0), x12_31070, Value(0.0)}; invoke(t61474, NM(265), SITE(37967), t61475, uint32_t(4)); }); });
(void)({ const Value t61476 = g_31073; ({ const Value t61477[] = {Value(0.0), ({ const Value t61478[] = {q2_31067, Value(0.0)}; call(css12_31050, undefined, t61478, uint32_t(2)); })}; invoke(t61476, NM(43), SITE(37968), t61477, uint32_t(2)); }); });
(void)({ const Value t61479 = g_31073; ({ const Value t61480[] = {Value(0.5), ({ const Value t61481[] = {q2_31067, Value(a2_31068)}; call(css12_31050, undefined, t61481, uint32_t(2)); })}; invoke(t61479, NM(43), SITE(37969), t61480, uint32_t(2)); }); });
(void)({ const Value t61482 = g_31073; ({ const Value t61483[] = {Value(1.0), ({ const Value t61484[] = {q2_31067, Value(0.0)}; call(css12_31050, undefined, t61484, uint32_t(2)); })}; invoke(t61482, NM(43), SITE(37970), t61483, uint32_t(2)); }); });
(void)({ const Value t61485 = c2_31048; invoke(t61485, NM(159), SITE(37971), nullptr, uint32_t(0)); });
(void)({ const Value t61486 = c2_31048; ({ const Value t61487[] = {x02_31069, y02_31071}; invoke(t61486, NM(166), SITE(37972), t61487, uint32_t(2)); }); });
(void)({ const Value t61488 = c2_31048; ({ const Value t61489[] = {x12_31070, y12_31072}; invoke(t61488, NM(165), SITE(37973), t61489, uint32_t(2)); }); });
(void)({ const Value t61490 = g_31073; set(c2_31048, NM(158), t61490, SITE(37974)); t61490; });
(void)({ const double t61492 = ({ double t61491 = (w_31066 * num(f3_31054)); (t61491 / num(add(Value(z_31064), dz_31055))); }); set(c2_31048, NM(162), Value(t61492), SITE(37975)); t61492; });
(void)({ const Value t61493 = c2_31048; invoke(t61493, NM(163), SITE(37976), nullptr, uint32_t(0)); });
return undefined;
}
// f3 99244
Value f3640(Value q2_31149, double d_31150, Value K_31133) { Globals& G = *now_; if (missing(d_31150)) d_31150 = 0.3; 
return ({ const Value t61752 = K_31133; ({ const Value t61753[] = {({ const Value t61754 = K_31133; ({ const Value t61755[] = {({ const Value t61756 = get(K_31133, NM(171), SITE(38124)); ({ const Value t61757[] = {q2_31149}; invoke(t61756, NM(267), SITE(38125), t61757, uint32_t(1)); }); }), G.BLACK20_2945, Value(d_31150)}; invoke(t61754, NM(234), SITE(38126), t61755, uint32_t(3)); }); })}; invoke(t61752, NM(233), SITE(38127), t61753, uint32_t(1)); }); });
}
// function 100984
Value w3670(const Call& c) { (void)c;   const double sun_31389 = num(c.fn->held_()[0]); Box* e_31385 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* i_31386 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value seed2_31361 = c.fn->held_()[3];  Value v_31392 = c[0]; 
return Value(({ double t62022 = (num(v_31392) * sun_31389); (t62022 * (0.94 + (0.12 * num(({ Value t62021 = add(Value(30.0), e_31385->v); f3667(t62021, i_31386->v, seed2_31361); }))))); }));
}
// vines2 100989
Value f3672(Value sc_31395, Value X_31396, Value z_31397, Value side7_31398) { Globals& G = *now_; 
Value w_31399 = get(sc_31395, NM(4), SITE(38224));
if ((!equal(get(get(w_31399, NM(78), SITE(38225)), NM(49), SITE(38226)), TX(35)) || less(z_31397, Value(260.0), 0))) {
return null;
}
Value n3_31400 = ({ const Value t62023[] = {z_31397}; call(G.rowOf2_3203, undefined, t62023, uint32_t(1)); }); Value Q2_31401 = element(G.Z4_3199, n3_31400); Value W8_31402 = element(G.PANEL2_3209, Q2_31401);
if (!truthy(W8_31402)) {
return null;
}
double i_31403 = std::floor((num(X_31396) / num(W8_31402))); double k_31404 = (i_31403 + (less(side7_31398, Value(0.0), 1) ? G.OTHER_3200 : 0.0)); Value R3_31406 = ({ const Value t62024 = w_31399; ({ const Value t62025[] = {Value(({ double t62026 = (i_31403 * num(W8_31402)); (t62026 + (num(W8_31402) / 2.0)); })), Value(function(w3674, "", 1, {}, 2))}; invoke(t62024, NM(302), SITE(38227), t62025, uint32_t(2)); }); });
if (((!truthy(R3_31406) || ({ Value t62027 = f3673(0.0, w_31399, k_31404, n3_31400); less(t62027, Value((equal(Q2_31401, Value(480.0)) ? 0.4 : 0.9)), 1); })) || less(X_31396, Value(({ double t62028 = (i_31403 * num(W8_31402)); (t62028 + (num(W8_31402) * (0.82 + (0.18 * num(f3673(1.0, w_31399, k_31404, n3_31400)))))); })), 1))) {
return null;
}
double v_31407 = ({ double t62030 = (num(Q2_31401) - num(z_31397)); (t62030 / (num(Q2_31401) - num(({ Value t62029 = G.Z4_3199; element(t62029, add(n3_31400, Value(1.0))); })))); });
if ((equal(Q2_31401, Value(480.0)) ? ((v_31407 < 0.1) || (v_31407 > 0.6)) : (v_31407 < (0.1 + (0.22 * num(f3673(2.0, w_31399, k_31404, n3_31400))))))) {
return null;
}
return made(SHAPE(568), {({ const Value t62034 = f742(({ const Value t62032 = ({ const Value t62031[] = {get(sc_31395, NM(333), SITE(38228))}; call(G.VINES_471, undefined, t62031, uint32_t(1)); }); ({ const Value t62033[] = {Value(double(i32((num(f3673(3.0, w_31399, k_31404, n3_31400)) * 3.0)) | i32(0.0)))}; call(t62032, undefined, t62033, uint32_t(1)); }); }), undefined); ({ const Value t62035[] = {Value(function(w3675, "", 1, {}, 2))}; invoke(t62034, NM(16), SITE(38229), t62035, uint32_t(1)); }); }), Value(1.0), Value((num(W8_31402) / 26.0)), Value(1.0)});
}
// g 102112
double f3755(double v_32102, double s__32103, double w0_32086) { 
return (((s__32103 * w0_32086) * 0.5) * Jpow((1.0 - (v_32102 / 5.0)), 0.7));
}
// pt 102253
Value f3766(Value f3_32223, Value o_32224, double i_32225, double r_32226, double E2_32221, double y_32219, Value out10_31880) { 
return f3732(f3_32223, add(o_32224, Value((r_32226 * std::cos((((i_32225 / E2_32221) * 2.0) * M_PI))))), Value((y_32219 + (r_32226 * std::sin((((i_32225 / E2_32221) * 2.0) * M_PI))))), out10_31880);
}
// function 107590
Value w3982(const Call& c) { (void)c;     Value a2_33717 = c[0]; Value b_33718 = c[1]; 
return Value((num(a2_33717) - num(b_33718)));
}
// function 107674
Value w3999(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_33579 = c.fn->held_()[0]; Box* B12_33591 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_33817 = c[0]; 
return Value(((((((!equal(q2_33817, s2_33579) && ({ Value t66115 = get(q2_33817, NM(115), SITE(40754)); less(t66115, get(s2_33579, NM(115), SITE(40755)), 1); })) && ({ Value t66117 = ({ const Value t66116[] = {get(q2_33817, NM(222), SITE(40756)), get(q2_33817, NM(223), SITE(40757)), get(s2_33579, NM(222), SITE(40758)), get(s2_33579, NM(223), SITE(40759))}; call(G.cross3_3410, undefined, t66116, uint32_t(4)); }); less(t66117, Value((less(get(s2_33579, NM(182), SITE(40761)), Value(30.0), 1) ? (0.25 * num(get(s2_33579, NM(4), SITE(40760)))) : 0.1)), 1); })) && ({ Value t66118 = get(q2_33817, NM(225), SITE(40762)); less(t66118, add(get(s2_33579, NM(224), SITE(40763)), Value(2.0)), 1); })) && ({ Value t66119 = get(q2_33817, NM(96), SITE(40764)); less(t66119, add(B12_33591->v, Value(0.2)), 0); })) && less(get(q2_33817, NM(182), SITE(40765)), Value(2.0), 1)) && !(less(get(s2_33579, NM(182), SITE(40766)), Value(20.0), 1) && ({ Value t66121 = get(q2_33817, NM(224), SITE(40767)); less(t66121, ({ Value t66120 = get(s2_33579, NM(224), SITE(40768)); add(t66120, Value((0.8 * num(get(s2_33579, NM(182), SITE(40769)))))); }), 1); }))));
}
// b1 107817
Value f4038(Value q2_33985) { 
return (truthy(get(q2_33985, NM(235), SITE(40936))) ? get(get(q2_33985, NM(235), SITE(40930)), NM(96), SITE(40931)) : ({ Value t66334 = get(get(q2_33985, NM(77), SITE(40932)), NM(96), SITE(40933)); add(t66334, get(get(q2_33985, NM(77), SITE(40934)), NM(862), SITE(40935))); }));
}
// lev 110258
Value f4298(Value p_35623, Value sc_35559) { Globals& G = *now_; 
return add(({ const Value t69132[] = {sc_35559, get(p_35623, NM(77), SITE(42839))}; call(G.levelOf_3559, undefined, t69132, uint32_t(2)); }), Value(0.02));
}
// function 112730
Value w4322(const Call& c) { (void)c;     Value q2_35752 = c[0]; 
return Value(less(q2_35752, Value(0.0), 2));
}
// X 113067
double f4390(Value z_36152, double kS_36105) { 
return (num(add(Value(3.0), z_36152)) * kS_36105);
}
// bare6 113178
Value f4404(Value z_36201, Value Ol_36111, Value len2_36103) { Globals& G = *now_; 
return element(({ const Value t70569 = Ol_36111; ({ const Value t70570[] = {({ const Value t70571[] = {z_36201, Value(1.0), Value((num(len2_36103) - 1.0))}; call(G.clamp4_220, undefined, t70571, uint32_t(3)); })}; invoke(t70569, NM(53), SITE(43670), t70570, uint32_t(1)); }); }), 0.0);
}
// lamps3 113837
Value f4540(Value l_37040, double dir_37041, Value V3_36141, Value len2_36103, Value E2_36091) { 
return ({ const Value t71127 = l_37040; ({ const Value t71128[] = {Value(function(w4541, "", 1, {Value(dir_37041), V3_36141, len2_36103, E2_36091}, 2))}; invoke(t71127, NM(16), SITE(43907), t71128, uint32_t(1)); }); });
}
// bump2 113982
Value w4564(const Call& c) { Globals& G = *now_; (void)c;     Value P14_37124 = c[0]; Value y02_37125 = c[1]; Value y12_37126 = c[2]; Value kind3_37127 = c[3]; Value w_37128 = c[4]; Value t71251 = c[5]; if (t71251.undef()) t71251 = Value((num(w_37128) - 3.0)); Value w0_37129 = t71251; Value t71252 = c[6]; if (t71252.undef()) t71252 = Value(0.0); Value b_37130 = t71252; 
Value d_37131 = ({ const Value t71253[] = {y02_37125, w0_37129, y12_37126, w_37128, Value(Jmin(4.0, ((num(y12_37126) - num(y02_37125)) / 3.0))), Value(0.0), b_37130}; call(G.pan2_3627, undefined, t71253, uint32_t(7)); }); const Value t71254 = listOf(element(G.COLB_3638, kind3_37127)); Value lo_37132 = element(t71254, 0.0); Value hi_37133 = element(t71254, 1.0);
if (!equal(kind3_37127, TX(1446))) {
(void)({ const Value t71255 = P14_37124; ({ const Value t71256[] = {d_37131, lo_37132}; invoke(t71255, NM(181), SITE(43966), t71256, uint32_t(2)); }); });
}
(void)({ const Value t71257 = P14_37124; ({ const Value t71258[] = {d_37131, y02_37125, add(y12_37126, b_37130), (equal(kind3_37127, TX(1423)) ? listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.35), TX(1424), Value(0.1)}), listed({Value(0.55), hi_37133, Value(0.9)}), listed({Value(0.8), hi_37133, Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.8)})}) : listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(0.6), hi_37133, Value(0.0)}), listed({Value(1.0), hi_37133, Value((equal(kind3_37127, TX(1446)) ? 0.3 : 0.75))})}))}; invoke(t71257, NM(236), SITE(43967), t71258, uint32_t(4)); }); });
if (!equal(kind3_37127, TX(1446))) {
(void)({ const Value t71259 = P14_37124; ({ const Value t71260[] = {d_37131, Value((-num(w_37128))), w_37128, listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.1), TX(1424), Value(0.0)}), listed({Value(0.9), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t71259, NM(1803), SITE(43968), t71260, uint32_t(4)); }); });
}
(void)({ const Value t71261 = P14_37124; ({ const Value t71262[] = {d_37131, Value(0.45), TX(1424), Value(0.5)}; invoke(t71261, NM(183), SITE(43969), t71262, uint32_t(4)); }); });
return undefined;
}
// front 114067
Value w4571(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_37141 = c.fn->held_()[0]; const Value low9_37145 = c.fn->held_()[1]; const Value s2_37142 = c.fn->held_()[2]; const Value open11_37146 = c.fn->held_()[3]; const double w_37144 = num(c.fn->held_()[4]); const Value near13_37148 = c.fn->held_()[5];  Value P14_37157 = c[0]; 
(void)({ const Value t71361 = P14_37157; ({ const Value t71362[] = {({ Value t71364 = element(get(q2_37141, NM(126), SITE(44025)), 0.0); add(t71364, ({ const Value t71363 = get(q2_37141, NM(1809), SITE(44026)); truthy(t71363) ? t71363 : Value(0.0); })); }), element(get(q2_37141, NM(126), SITE(44027)), 1.0), Value(({ Value t71366 = element(get(q2_37141, NM(126), SITE(44028)), 2.0); (num(t71366) - num(({ const Value t71365 = get(q2_37141, NM(344), SITE(44029)); truthy(t71365) ? t71365 : Value(0.0); }))); }))}; invoke(t71361, NM(539), SITE(44030), t71362, uint32_t(3)); }); });
(void)({ const Value t71367[] = {P14_37157, Value(({ Value t71368 = element(get(q2_37141, NM(126), SITE(44031)), 0.0); (num(t71368) - (num(element(get(q2_37141, NM(126), SITE(44032)), 2.0)) * 0.3)); })), Value((num(low9_37145) - 5.0))}; call(G.below_3639, undefined, t71367, uint32_t(3)); });
(void)({ const Value t71369 = P14_37157; ({ const Value t71370[] = {({ const Value t71371[] = {s2_37142}; call(G.shell2_3630, undefined, t71371, uint32_t(1)); })}; invoke(t71369, NM(181), SITE(44033), t71370, uint32_t(1)); }); });
Value v_37158 = get(q2_37141, NM(1810), SITE(44034)); Value H6_37159 = get(q2_37141, NM(1279), SITE(44035));
if (truthy(H6_37159)) {
{
Value d2_37163 = ({ const Value t71372[] = {element(H6_37159, 0.0), element(H6_37159, 1.0), Value((num(element(v_37158, 0.0)) - 1.0)), element(H6_37159, 2.0), Value(6.0), ({ const Value t71373 = element(H6_37159, 3.0); truthy(t71373) ? t71373 : Value(0.0); }), Value(0.0)}; call(G.pan2_3627, undefined, t71372, uint32_t(7)); });
(void)({ const Value t71374 = P14_37157; ({ const Value t71375[] = {d2_37163, element(H6_37159, 0.0), element(v_37158, 0.0), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(0.25), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.2)})})}; invoke(t71374, NM(236), SITE(44036), t71375, uint32_t(4)); }); });
(void)({ const Value t71376 = P14_37157; ({ const Value t71377[] = {glue({TX(1643), Value((num(element(H6_37159, 2.0)) - 1.0)), TX(1), Value((num(element(v_37158, 0.0)) - 2.0)), TX(2526), add(element(H6_37159, 2.0), Value(1.0)), TX(1), ({ const Value t71378[] = {({ const Value t71379[] = {element(H6_37159, 0.0), element(v_37158, 0.0), Value(0.6)}; call(G.I_3623, undefined, t71379, uint32_t(3)); })}; call(G.N4_3622, undefined, t71378, uint32_t(1)); }), TX(197), add(element(H6_37159, 1.0), Value(2.0)), TX(1), ({ const Value t71380[] = {({ const Value t71381[] = {element(H6_37159, 0.0), element(v_37158, 0.0), Value(0.4)}; call(G.I_3623, undefined, t71381, uint32_t(3)); })}; call(G.N4_3622, undefined, t71380, uint32_t(1)); }), TX(197), element(H6_37159, 1.0), TX(1), add(element(H6_37159, 0.0), Value(2.0))}), Value(0.5), TX(2505), Value(0.6)}; invoke(t71376, NM(1804), SITE(44037), t71377, uint32_t(4)); }); });
if (!equal(element(H6_37159, 4.0), Value(0.0))) {
(void)({ const Value t71382 = P14_37157; ({ const Value t71383[] = {glue({TX(1643), Value((-num(element(H6_37159, 1.0)))), TX(1), element(H6_37159, 0.0), TX(2528), ({ Value t71385 = element(H6_37159, 0.0); add(t71385, Value((2.0 * num(({ const Value t71384 = element(H6_37159, 3.0); truthy(t71384) ? t71384 : Value(0.0); }))))); }), TX(197), element(H6_37159, 1.0), TX(1), element(H6_37159, 0.0)}), Value(0.5), TX(2505), Value(0.6)}; invoke(t71382, NM(183), SITE(44038), t71383, uint32_t(4)); }); });
}
}
}
bool own8_37160 = equal(({ Value t71387; t71387 = ({ const Value t71388 = get(q2_37141, NM(1811), SITE(44039)); if (t71388.none()) goto L71386; element(t71388, 2.0); }); L71386: t71387; }), TX(1446));
if (own8_37160) {
(void)({ Arr* t71389 = array(2); t71389->push(P14_37157); spread(t71389, get(q2_37141, NM(1811), SITE(44040))); const Value t71389r = call(G.bump2_6670, undefined, t71389->a, uint32_t(t71389->n)); keep(t71389); t71389r; });
}
(void)({ const Value t71390[] = {P14_37157, ({ const Value t71391[] = {s2_37142}; call(G.shell2_3630, undefined, t71391, uint32_t(1)); }), Value(function(w4572, "", 0, {q2_37141, P14_37157}, 2))}; call(G.inside9_3632, undefined, t71390, uint32_t(3)); });
(void)f4549(P14_37157, s2_37142, ({ const Value t71392 = get(q2_37141, NM(135), SITE(44041)); !t71392.none() ? t71392 : Value(1.0); }));
if (truthy(({ const Value t71393 = get(q2_37141, NM(1811), SITE(44042)); !truthy(t71393) ? t71393 : Value(!own8_37160); }))) {
(void)({ Arr* t71394 = array(2); t71394->push(P14_37157); spread(t71394, get(q2_37141, NM(1811), SITE(44043))); const Value t71394r = call(G.bump2_6670, undefined, t71394->a, uint32_t(t71394->n)); keep(t71394); t71394r; });
}
Value d_37161 = ({ Arr* t71395 = array(1); spread(t71395, v_37158); const Value t71395r = call(G.pan2_3627, undefined, t71395->a, uint32_t(t71395->n)); keep(t71395); t71395r; }); double at14_37162 = (({ double t71397 = (-num(({ const Value t71396[] = {P14_37157, q2_37141}; call(G.drv_3637, undefined, t71396, uint32_t(2)); }))); (t71397 * num(element(v_37158, 1.0))); }) * 0.47);
if (truthy(open11_37146)) {
{
(void)({ const Value t71398[] = {P14_37157, ({ const Value t71399[] = {Value((-w_37144)), Value((num(element(v_37158, 0.0)) - 1.0)), Value(w_37144), Value(200.0)}; call(G.bx_3625, undefined, t71399, uint32_t(4)); }), Value(function(w4573, "", 0, {P14_37157, v_37158, q2_37141, Value(at14_37162)}, 2))}; call(G.inside9_3632, undefined, t71398, uint32_t(3)); });
(void)({ const Value t71400 = P14_37157; ({ const Value t71401[] = {d_37161, element(v_37158, 0.0), element(v_37158, 2.0), listed({listed({Value(0.0), listed({Value(34.0), Value(42.0), Value(47.0)}), Value(0.55)}), listed({Value(0.5), G.SKY3_3635, Value(0.3)}), listed({Value(1.0), listed({Value(130.0), Value(146.0), Value(156.0)}), Value(0.3)})})}; invoke(t71400, NM(236), SITE(44044), t71401, uint32_t(4)); }); });
}
} else {
{
(void)({ Value t71404 = element(v_37158, 0.0); Value t71405 = ({ Value t71403 = element(v_37158, 2.0); add(t71403, ({ const Value t71402 = element(v_37158, 6.0); truthy(t71402) ? t71402 : Value(0.0); })); }); f4551(P14_37157, d_37161, t71404, t71405, get(q2_37141, NM(1807), SITE(44045))); });
(void)({ const Value t71406[] = {P14_37157, d_37161, Value(function(w4574, "", 0, {P14_37157, v_37158, Value(at14_37162)}, 2))}; call(G.inside9_3632, undefined, t71406, uint32_t(3)); });
}
}
if (!truthy(open11_37146)) {
(void)({ const Value t71407 = P14_37157; ({ const Value t71408[] = {({ const Value t71409[] = {Value((-7.0)), Value((num(element(v_37158, 2.0)) - 9.0)), Value(7.0), Value((num(element(v_37158, 2.0)) - 5.0)), Value(1.5)}; call(G.bx_3625, undefined, t71409, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t71407, NM(181), SITE(44046), t71408, uint32_t(3)); }); });
}
(void)({ const Value t71410[] = {P14_37157, add(element(v_37158, 0.0), Value(1.4)), element(v_37158, 1.0)}; call(G.wipe2_3642, undefined, t71410, uint32_t(3)); });
(void)({ const Value t71411 = q2_37141; ({ const Value t71412[] = {P14_37157}; invoke(t71411, NM(532), SITE(44047), t71412, uint32_t(1)); }); });
if (!equal(get(q2_37141, NM(1812), SITE(44048)), Value(0.0))) {
(void)({ Arr* t71413 = array(2); t71413->push(P14_37157); spread(t71413, ({ const Value t71421 = get(q2_37141, NM(1812), SITE(44049)); truthy(t71421) ? t71421 : listed({add(({ const Value t71417 = ({ Value t71415; t71415 = ({ const Value t71416 = get(q2_37141, NM(1811), SITE(44050)); if (t71416.none()) goto L71414; element(t71416, 0.0); }); L71414: t71415; }); !t71417.none() ? t71417 : low9_37145; }), Value(8.0)), (equal(({ Value t71419; t71419 = ({ const Value t71420 = get(q2_37141, NM(573), SITE(44051)); if (t71420.none()) goto L71418; element(t71420, 1.0); }); L71418: t71419; }), TX(2529)) ? TX(2529) : TX(1830))}); })); const Value t71413r = call(G.plate4_6671, undefined, t71413->a, uint32_t(t71413->n)); keep(t71413); t71413r; });
}
if (truthy(({ const bool t71422 = !equal(get(q2_37141, NM(1812), SITE(44052)), Value(0.0)); !t71422 ? Value(t71422) : get(q2_37141, NM(291), SITE(44053)); }))) {
(void)({ Arr* t71423 = array(4); t71423->push(P14_37157); spread(t71423, ({ const Value t71424 = get(q2_37141, NM(1812), SITE(44054)); truthy(t71424) ? t71424 : Value(array()); })); t71423->push(Value(0.0)); t71423->push(get(q2_37141, NM(291), SITE(44055))); const Value t71423r = call(G.plate4_6671, undefined, t71423->a, uint32_t(t71423->n)); keep(t71423); t71423r; });
}
if (!equal(get(q2_37141, NM(797), SITE(44056)), Value(0.0))) {
(void)({ Arr* t71425 = array(4); t71425->push(P14_37157); t71425->push(({ const Value t71429 = ({ Value t71427; t71427 = ({ const Value t71428 = get(q2_37141, NM(797), SITE(44057)); if (t71428.none()) goto L71426; element(t71428, 1.0); }); L71426: t71427; }); !t71429.none() ? t71429 : Value((w_37144 - 5.0)); })); t71425->push(near13_37148); spread(t71425, (truthy(get(q2_37141, NM(797), SITE(44061))) ? listed({add(element(get(q2_37141, NM(797), SITE(44058)), 0.0), Value(4.0)), element(get(q2_37141, NM(797), SITE(44059)), 2.0), ({ const Value t71430 = element(get(q2_37141, NM(797), SITE(44060)), 3.0); truthy(t71430) ? t71430 : TX(1446); })}) : listed({Value(17.0), Value(12.0), TX(1446)}))); const Value t71425r = call(G.ears2_3641, undefined, t71425->a, uint32_t(t71425->n)); keep(t71425); t71425r; });
}
(void)({ const Value t71431 = P14_37157; ({ const Value t71432[] = {({ const Value t71433[] = {s2_37142}; call(G.shell2_3630, undefined, t71433, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.55)}; invoke(t71431, NM(183), SITE(44062), t71432, uint32_t(4)); }); });
(void)({ Value t71435; t71435 = ({ const Value t71436 = q2_37141; const Value t71437 = get(t71436, NM(479), SITE(44063)); if (t71437.none()) goto L71434; ({ const Value t71438[] = {P14_37157, Value(0.0)}; call(t71437, t71436, t71438, uint32_t(2)); }); }); L71434: t71435; });
return undefined;
}
// bone 138010
Value f4706(Value ax2_37969, Value ay2_37970, Value bx2_37971, Value by3_37972, Value l1_37973, Value l2_37974, Value side7_37975) { Globals& G = *now_; 
double dx_37976 = (num(bx2_37971) - num(ax2_37969)); double dy_37977 = (num(by3_37972) - num(ay2_37970)); double d_37978 = ({ double t73330 = dx_37976; Jhypot(t73330, dy_37977); });
double top2_37979 = (num(add(l1_37973, l2_37974)) - 0.003);
if ((d_37978 > top2_37979)) {
{
double f3_37982 = (top2_37979 / d_37978);
(void)(dx_37976 = (dx_37976 * f3_37982));
(void)(dy_37977 = (dy_37977 * f3_37982));
(void)(d_37978 = top2_37979);
}
}
if ((d_37978 < 0.08)) {
{
(void)(d_37978 = 0.08);
(void)(dy_37977 = (-d_37978));
(void)(dx_37976 = 0.0);
}
}
double a2_37980 = ({ double t73334 = ({ double t73333 = ({ double t73331 = (num(l1_37973) * num(l1_37973)); (t73331 - (num(l2_37974) * num(l2_37974))); }); (t73333 + ({ double t73332 = d_37978; (t73332 * d_37978); })); }); (t73334 / (2.0 * d_37978)); }); double h4_37981 = (std::sqrt(Jmax(0.0, ((num(l1_37973) * num(l1_37973)) - (a2_37980 * a2_37980)))) * num(side7_37975));
(void)({ Value t73338 = G.J3_4248; ({ const Value t73337 = add(ax2_37969, Value(({ double t73336 = ({ double t73335 = (dx_37976 * a2_37980); (t73335 - (dy_37977 * h4_37981)); }); (t73336 / d_37978); }))); put(t73338, Value(0.0), t73337); t73337; }); });
(void)({ Value t73342 = G.J3_4248; ({ const Value t73341 = add(ay2_37970, Value(({ double t73340 = ({ double t73339 = (dy_37977 * a2_37980); (t73339 + (dx_37976 * h4_37981)); }); (t73340 / d_37978); }))); put(t73342, Value(1.0), t73341); t73341; }); });
(void)({ Value t73344 = G.J3_4248; ({ const Value t73343 = add(ax2_37969, Value(dx_37976)); put(t73344, Value(2.0), t73343); t73343; }); });
(void)({ Value t73346 = G.J3_4248; ({ const Value t73345 = add(ay2_37970, Value(dy_37977)); put(t73346, Value(3.0), t73345); t73345; }); });
return undefined;
}
Value w4706(const Call& c) { (void)c;  return Value(f4706(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// h4 138170
double f4712(double n3_38067, double seed2_38055) { 
double q2_38068 = (std::sin(((seed2_38055 * 12.9) + (n3_38067 * 78.2))) * 43758.5);
return (q2_38068 - std::floor(q2_38068));
}
// function 140855
Value w4732(const Call& c) { (void)c;     Value v_38221 = c[0]; 
return Value((num(v_38221) * 0.92));
}
// function 151373
Value w4842(const Call& c) { (void)c;   const Value c2_38756 = c.fn->held_()[0]; const Value q2_38759 = c.fn->held_()[1]; Box* ready7_38570 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_38755 = c.fn->held_()[3];  Value d_38765 = c[0]; 
return ({ const Value t74971 = ({ const Value t74966 = ({ const bool t74965 = (!equal(d_38765, c2_38756) && ({ Value t74963 = get(d_38765, NM(110), SITE(46379)); equal(t74963, get(q2_38759, NM(1839), SITE(46380))); })); !t74965 ? Value(t74965) : ({ const Value t74964[] = {s2_38755, d_38765}; call(ready7_38570->v, undefined, t74964, uint32_t(2)); }); }); !truthy(t74966) ? t74966 : Value(!truthy(get(d_38765, NM(1958), SITE(46381)))); }); !truthy(t74971) ? t74971 : Value(({ Value t74970 = ({ Value t74968; t74968 = ({ const Value t74969 = get(s2_38755, NM(1959), SITE(46382)); if (t74969.none()) goto L74967; get(t74969, NM(101), SITE(46383)); }); L74967: t74968; }); !equal(t74970, get(d_38765, NM(49), SITE(46384))); })); });
}
// fall2 152271
Value f4927(Value x_38964, Value k_38965, Value D9_38966) { 
if (equal(k_38965, TX(2957))) {
return undefined;
}
(void)({ Value t75531 = get(x_38964, NM(181), SITE(46936)); ({ const Value t75530 = (truthy(get(get(x_38964, NM(181), SITE(46934)), NM(74), SITE(46935))) ? TX(2958) : TX(2959)); set(t75531, NM(1981), t75530, SITE(46937)); t75530; }); });
(void)({ const Value t75532 = D9_38966; ({ const Value t75533[] = {get(x_38964, NM(77), SITE(46938)), TX(2960), Value((truthy(get(get(x_38964, NM(181), SITE(46939)), NM(74), SITE(46940))) ? 2.0 : 0.0))}; invoke(t75532, NM(924), SITE(46941), t75533, uint32_t(3)); }); });
return undefined;
}
// function 153026
Value w4997(const Call& c) { (void)c;     Value x_39245 = c[0]; Value y_39246 = c[1]; 
return Value(({ const double t76192 = ({ Value t76190 = get(y_39246, NM(2030), SITE(47532)); (num(t76190) - num(get(x_39245, NM(2030), SITE(47533)))); }); truthy(t76192) ? t76192 : ({ Value t76191 = get(y_39246, NM(2058), SITE(47534)); (num(t76191) - num(get(x_39245, NM(2058), SITE(47535)))); }); }));
}
// function 153338
Value w5034(const Call& c) { (void)c;     Value l_39372 = c[0]; 
return element(l_39372, 0.0);
}
// weekStart 153351
Value f5038(Value s2_39376) { Globals& G = *now_; 
(void)({ const Value t76676 = G.TALE_4866; ({ const Value t76677[] = {s2_39376}; invoke(t76676, NM(1900), SITE(47933), t76677, uint32_t(1)); }); });
(void)({ const double t76678 = G.EVENINGS_4594; set(s2_39376, NM(1957), Value(t76678), SITE(47934)); t76678; });
(void)({ const double t76679 = 0.0; set(s2_39376, NM(2023), Value(t76679), SITE(47935)); t76679; });
(void)({ const bool t76681 = ({ const bool t76680 = false; set(s2_39376, NM(2025), Value(t76680), SITE(47936)); t76680; }); set(s2_39376, NM(2024), Value(t76681), SITE(47937)); t76681; });
Value now4_39377 = ({ const Value t76682[] = {s2_39376}; call(G.stamp2_4713, undefined, t76682, uint32_t(1)); }); Value t_39378 = ({ const Value t76683[] = {s2_39376}; call(G.tier_4769, undefined, t76683, uint32_t(1)); });
for (Walk t76684(get(s2_39376, NM(1391), SITE(47938))); t76684.next();) { Value c2_39382 = t76684.now();
if (truthy(({ const Value t76685 = get(c2_39382, NM(924), SITE(47939)); !truthy(t76685) ? t76685 : Value(less(get(c2_39382, NM(924), SITE(47940)), now4_39377, 2)); }))) {
{
(void)({ const double t76686 = 0.0; set(c2_39382, NM(924), Value(t76686), SITE(47941)); t76686; });
(void)eraseName(c2_39382, NM(2083));
if (truthy(get(c2_39382, NM(1878), SITE(47942)))) {
{
(void)({ const Value t76687[] = {s2_39376, get(c2_39382, NM(1878), SITE(47943))}; call(G.note_4676, undefined, t76687, uint32_t(2)); });
(void)({ const Value t76688 = null; set(c2_39382, NM(1878), t76688, SITE(47944)); t76688; });
}
}
}
}
}
(void)({ const Value t76691 = ({ const Value t76689 = get(s2_39376, NM(1729), SITE(47945)); ({ const Value t76690[] = {Value(function(w5039, "", 1, {now4_39377}, 2))}; invoke(t76689, NM(52), SITE(47946), t76690, uint32_t(1)); }); }); set(s2_39376, NM(1729), t76691, SITE(47947)); t76691; });
Value can5_39379 = ({ const Value t76696 = ({ const Value t76694 = ({ const Value t76692 = global(NM(50), SITE(47948)); ({ const Value t76693[] = {G.CARS4_4610}; invoke(t76692, NM(442), SITE(47949), t76693, uint32_t(1)); }); }); ({ const Value t76695[] = {Value(function(w5040, "", 1, {t_39378}, 2))}; invoke(t76694, NM(52), SITE(47950), t76695, uint32_t(1)); }); }); ({ const Value t76697[] = {global(NM(1043), SITE(47951))}; invoke(t76696, NM(16), SITE(47952), t76697, uint32_t(1)); }); });
double guard2_39380 = 0.0;
while ((less(lengthOf(get(s2_39376, NM(1729), SITE(47953)), SITE(47954)), Value(5.0), 0) && (({ const double t76698 = guard2_39380; guard2_39380 = (t76698 + 1.0); t76698; }) < 20.0))) {
{
Box* i_39385 = box(({ const Value t76699[] = {s2_39376, can5_39379}; call(G.pick4_4604, undefined, t76699, uint32_t(2)); }));
if (truthy(({ const Value t76700[] = {s2_39376, Value(0.45)}; call(G.hit_4606, undefined, t76700, uint32_t(2)); }))) {
(void)(i_39385->v = ({ const Value t76701[] = {s2_39376, ({ const Value t76702 = can5_39379; ({ const Value t76703[] = {Value(function(w5041, "", 1, {t_39378}, 2))}; invoke(t76702, NM(52), SITE(47955), t76703, uint32_t(1)); }); })}; call(G.pick4_4604, undefined, t76701, uint32_t(2)); }));
}
if (({ Value t76706 = lengthOf(({ const Value t76704 = get(s2_39376, NM(1729), SITE(47956)); ({ const Value t76705[] = {Value(function(w5042, "", 1, {Value(reinterpret_cast<uint64_t>(i_39385), 0)}, 2))}; invoke(t76704, NM(52), SITE(47957), t76705, uint32_t(1)); }); }), SITE(47958)); less(t76706, Value((1.0 + double((guard2_39380 > 12.0)))), 0); })) {
(void)({ const Value t76707 = get(s2_39376, NM(1729), SITE(47959)); ({ const Value t76708[] = {f5029(s2_39376, i_39385->v, undefined)}; invoke(t76707, NM(2), SITE(47960), t76708, uint32_t(1)); }); });
}
}
}
if ((!truthy(({ const Value t76709 = get(s2_39376, NM(1729), SITE(47961)); ({ const Value t76710[] = {Value(function(w5043, "", 1, {s2_39376}, 2))}; invoke(t76709, NM(55), SITE(47962), t76710, uint32_t(1)); }); })) && !truthy(lengthOf(get(s2_39376, NM(1391), SITE(47963)), SITE(47964))))) {
(void)({ Value t76713 = get(s2_39376, NM(1729), SITE(47965)); ({ const Value t76712 = f5029(s2_39376, ({ const Value t76711[] = {s2_39376, listed({Value(61.0), Value(19.0), Value(14.0)})}; call(G.pick4_4604, undefined, t76711, uint32_t(2)); }), Value(0.7)); put(t76713, Value(0.0), t76712); t76712; }); });
}
(void)({ const Value t76727 = ({ const Value t76725 = ({ const Value t76723 = ({ const Value t76721 = ({ const Value t76714[] = {s2_39376, ({ const Value t76719 = ({ const Value t76717 = ({ const Value t76715 = global(NM(50), SITE(47966)); ({ const Value t76716[] = {G.CARS4_4610}; invoke(t76715, NM(442), SITE(47967), t76716, uint32_t(1)); }); }); ({ const Value t76718[] = {global(NM(1043), SITE(47968))}; invoke(t76717, NM(16), SITE(47969), t76718, uint32_t(1)); }); }); ({ const Value t76720[] = {Value(function(w5044, "", 1, {t_39378, s2_39376}, 2))}; invoke(t76719, NM(52), SITE(47970), t76720, uint32_t(1)); }); })}; call(G.shuffle_4607, undefined, t76714, uint32_t(2)); }); ({ const Value t76722[] = {Value(0.0), Value(3.0)}; invoke(t76721, NM(211), SITE(47971), t76722, uint32_t(2)); }); }); ({ const Value t76724[] = {Value(function(w5045, "", 2, {}, 2))}; invoke(t76723, NM(67), SITE(47972), t76724, uint32_t(1)); }); }); ({ const Value t76726[] = {Value(function(w5046, "", 1, {}, 2))}; invoke(t76725, NM(16), SITE(47973), t76726, uint32_t(1)); }); }); set(s2_39376, NM(2031), t76727, SITE(47974)); t76727; });
if ((!truthy(lengthOf(get(s2_39376, NM(1391), SITE(47975)), SITE(47976))) && !truthy(({ const Value t76728 = get(s2_39376, NM(2031), SITE(47977)); ({ const Value t76729[] = {Value(function(w5047, "", 1, {}, 2))}; invoke(t76728, NM(55), SITE(47978), t76729, uint32_t(1)); }); })))) {
(void)({ const Value t76730 = get(s2_39376, NM(2031), SITE(47979)); ({ const Value t76731[] = {made(SHAPE(778), {Value(19.0), Value(60.0), Value(250.0)})}; invoke(t76730, NM(974), SITE(47980), t76731, uint32_t(1)); }); });
}
{
Value l_39394 = ({ const Value t76732 = G.lands2_4770; ({ const Value t76733[] = {Value(function(w5048, "", 1, {}, 2))}; invoke(t76732, NM(52), SITE(47981), t76733, uint32_t(1)); }); });
Value to_39395 = ({ const Value t76734 = G.TALE_4866; ({ const Value t76735[] = {s2_39376, Value((less(get(s2_39376, NM(1900), SITE(47982)), Value(10.0), 1) ? 1.0 : 0.0))}; invoke(t76734, NM(1447), SITE(47983), t76735, uint32_t(2)); }); });
(void)({ const Value t76742 = (truthy(({ const Value t76741 = to_39395; !truthy(t76741) ? t76741 : ({ const Value t76739 = G.lands2_4770; ({ const Value t76740[] = {(equal(to_39395, TX(182)) ? TX(70) : to_39395)}; invoke(t76739, NM(277), SITE(47987), t76740, uint32_t(1)); }); }); })) ? to_39395 : ({ const Value t76738 = element(l_39394, ({ double t76737 = ({ double t76736 = (num(get(s2_39376, NM(395), SITE(47984))) * 2.0); (t76736 + (less(get(s2_39376, NM(1900), SITE(47985)), Value(10.0), 1) ? 1.0 : 0.0)); }); Jmod(t76737, num(lengthOf(l_39394, SITE(47986)))); })); truthy(t76738) ? t76738 : TX(35); })); set(s2_39376, NM(1447), t76742, SITE(47988)); t76742; });
}
if (!(equal(get(s2_39376, NM(395), SITE(47989)), Value(1.0)) && equal(get(s2_39376, NM(1900), SITE(47990)), Value(1.0)))) {
(void)({ const Value t76744 = ({ const Value t76743[] = {s2_39376}; call(G.jobsNow_4758, undefined, t76743, uint32_t(1)); }); set(s2_39376, NM(412), t76744, SITE(47991)); t76744; });
}
(void)({ const Value t76745 = f5050(s2_39376); set(s2_39376, NM(1934), t76745, SITE(47992)); t76745; });
(void)({ const Value t76746 = f5053(s2_39376); set(s2_39376, NM(2032), t76746, SITE(47993)); t76746; });
if (truthy(({ const bool t76749 = (((!truthy(lengthOf(get(s2_39376, NM(1926), SITE(47994)), SITE(47995))) && less(lengthOf(get(s2_39376, NM(1927), SITE(47996)), SITE(47997)), Value(2.0), 0)) && less(get(s2_39376, NM(2033), SITE(47998)), now4_39377, 2)) && ({ Value t76747 = get(s2_39376, NM(1900), SITE(47999)); less(t76747, Value((G.LAST_RACE_4656 - 3.0)), 0); })); !t76749 ? Value(t76749) : ({ const Value t76748[] = {s2_39376, Value((0.1 + (num(get(s2_39376, NM(64), SITE(48000))) / 250.0)))}; call(G.hit_4606, undefined, t76748, uint32_t(2)); }); }))) {
(void)({ const Value t76750 = f5054(s2_39376); set(s2_39376, NM(1926), t76750, SITE(48001)); t76750; });
} else {
if (truthy(({ const Value t76752 = lengthOf(get(s2_39376, NM(1926), SITE(48002)), SITE(48003)); !truthy(t76752) ? t76752 : ({ const Value t76751[] = {s2_39376, Value(0.4)}; call(G.hit_4606, undefined, t76751, uint32_t(2)); }); }))) {
(void)({ const Value t76753 = Value(array()); set(s2_39376, NM(1926), t76753, SITE(48004)); t76753; });
}
}
if (truthy(({ const bool t76755 = (!truthy(get(s2_39376, NM(769), SITE(48005))) && less(get(s2_39376, NM(1900), SITE(48006)), Value(1.0), 1)); !t76755 ? Value(t76755) : ({ const Value t76754[] = {s2_39376, Value(0.33)}; call(G.hit_4606, undefined, t76754, uint32_t(2)); }); }))) {
(void)({ const Value t76756 = f5061(s2_39376); set(s2_39376, NM(769), t76756, SITE(48007)); t76756; });
}
Value cz_39381 = get(get(s2_39376, NM(1925), SITE(48008)), NM(2084), SITE(48009));
if (truthy(({ const Value t76757 = cz_39381; !truthy(t76757) ? t76757 : Value(less(cz_39381, now4_39377, 2)); }))) {
{
(void)eraseName(get(s2_39376, NM(1925), SITE(48010)), NM(2084));
if (truthy(({ const Value t76758[] = {s2_39376, Value(0.67)}; call(G.hit_4606, undefined, t76758, uint32_t(2)); }))) {
{
(void)f4979(s2_39376, Value(550.0), TX(2775));
(void)({ const Value t76759[] = {s2_39376, TX(3163)}; call(G.note_4676, undefined, t76759, uint32_t(2)); });
}
} else {
(void)({ const Value t76760[] = {s2_39376, TX(3164), TX(2754)}; call(G.note_4676, undefined, t76760, uint32_t(3)); });
}
}
}
if (truthy(element(G.T3_4615, (-11.0)))) {
(void)({ const Value t76761 = G.W7_4865; ({ const Value t76762[] = {s2_39376}; invoke(t76761, NM(1900), SITE(48011), t76762, uint32_t(1)); }); });
}
return undefined;
}
// settle2 154822
Value f5122(Value s0_39660, Value result_39661) { 
Value s2_39662 = ({ const Value t77713[] = {s0_39660}; call(global(NM(1974), SITE(48975)), undefined, t77713, uint32_t(1)); });
(void)f5123(s2_39662, result_39661);
return s2_39662;
}
// function 155510
Value w5180(const Call& c) { (void)c;   const Value s2_39873 = c.fn->held_()[0]; const Value q2_39895 = c.fn->held_()[1];  Value r_39899 = c[0]; 
return f5084(s2_39873, get(q2_39895, NM(193), SITE(50243)), r_39899);
}
// P14 156202
Value f5223(Value x_39993, double y_39994, double at14_39981, double S37_39970, double g_39982) { 
return listed({Value((at14_39981 + (num(x_39993) * S37_39970))), Value((g_39982 + (y_39994 * S37_39970)))});
}
// function 156255
Value w5225(const Call& c) { (void)c;     Value p3_40012 = c[0]; 
(void)({ const Value t79289 = p3_40012; ({ const Value t79290[] = {Value(0.0), Value(0.0), Value(0.052), Value(0.024), TX(1631)}; invoke(t79289, NM(126), SITE(50506), t79290, uint32_t(5)); }); });
(void)({ const Value t79291 = p3_40012; ({ const Value t79292[] = {Value(0.006), Value(0.024), Value(0.04), Value(0.006), TX(1697)}; invoke(t79291, NM(126), SITE(50507), t79292, uint32_t(5)); }); });
return undefined;
}
// function 156614
Value w5281(const Call& c) { (void)c;     Value p3_40202 = c[0]; 
return ({ const Value t79665 = p3_40202; ({ const Value t79666[] = {Value(0.0), Value(0.0), Value(0.026), Value((-0.2)), Value(2.9), TX(3856), Value(0.014)}; invoke(t79665, NM(175), SITE(50717), t79666, uint32_t(7)); }); });
}
// lift3 157061
Value f5299(Value p_40278, Value G16_40279, Value up6_40280, Value near13_40281) { Globals& G = *now_; 
double top2_40282 = Jmax(0.06, (num(add(up6_40280, get(G16_40279, NM(528), SITE(50840)))) - 0.13)); double a2_40283 = (truthy(near13_40281) ? 0.0 : 0.05); Value c2_40284 = (truthy(near13_40281) ? TX(3889) : TX(1550)); double y_40285 = (truthy(near13_40281) ? 0.0 : 0.02);
(void)({ const Value t79840 = p_40278; ({ const Value t79841[] = {Value((num(get(G16_40279, NM(128), SITE(50841))) - 0.32)), Value((-0.012)), Value(0.64), Value(0.02), TX(1636), Value(1.0)}; invoke(t79840, NM(126), SITE(50842), t79841, uint32_t(6)); }); });
if (less(up6_40280, Value(0.02), 1)) {
(void)({ const Value t79842 = p_40278; ({ const Value t79843[] = {Value(((num(get(G16_40279, NM(128), SITE(50843))) - 0.065) + a2_40283)), Value(y_40285), Value(0.13), Value((top2_40282 - 0.05)), ({ const Value t79844 = p_40278; ({ const Value t79845[] = {Value((num(get(G16_40279, NM(128), SITE(50844))) - 0.065)), Value(0.0), add(get(G16_40279, NM(128), SITE(50845)), Value(0.065)), Value(0.0), listed({Value(0.0), (truthy(near13_40281) ? TX(3890) : TX(3891))}), listed({Value(0.35), (truthy(near13_40281) ? TX(3892) : TX(3893))}), listed({Value(1.0), (truthy(near13_40281) ? TX(3894) : TX(22))})}; invoke(t79844, NM(236), SITE(50846), t79845, uint32_t(7)); }); })}; invoke(t79842, NM(126), SITE(50847), t79843, uint32_t(5)); }); });
}
if (less(up6_40280, Value(0.3), 1)) {
(void)({ const Value t79846 = p_40278; ({ const Value t79847[] = {TX(3895), get(G16_40279, NM(128), SITE(50848)), Value((top2_40282 - 0.03)), Value(0.05), TX(3779), TX(11), Value(600.0)}; invoke(t79846, NM(122), SITE(50849), t79847, uint32_t(7)); }); });
}
const Value t79850 = listOf(listed({Value(({ Value t79848 = get(G16_40279, NM(128), SITE(50850)); (num(t79848) - Jmin(0.92, (num(get(G16_40279, NM(1118), SITE(50851))) * 0.33))); })), ({ Value t79849 = get(G16_40279, NM(128), SITE(50852)); add(t79849, Value(Jmin(0.92, (num(get(G16_40279, NM(1118), SITE(50853))) * 0.33)))); })})); Value s2_40286 = element(t79850, 0.0); Value e_40287 = element(t79850, 1.0);
(void)({ const Value t79851 = p_40278; ({ const Value t79852[] = {Value((num(s2_40286) - 0.05)), Value((top2_40282 - 0.075)), Value(((num(e_40287) - num(s2_40286)) + 0.1)), Value(0.085), (truthy(near13_40281) ? TX(3896) : TX(3897)), Value(1.0), Value(0.015)}; invoke(t79851, NM(126), SITE(50854), t79852, uint32_t(7)); }); });
if (less(up6_40280, Value(0.02), 1)) {
for (Walk t79853(listed({s2_40286, e_40287})); t79853.next();) { Value q2_40288 = t79853.now();
{
(void)({ const Value t79854 = p_40278; ({ const Value t79855[] = {Value((num(q2_40288) - 0.035)), Value(top2_40282), Value(0.07), Value(Jmax(0.02, ((num(add(up6_40280, get(G16_40279, NM(528), SITE(50855)))) - top2_40282) - 0.02))), TX(1636)}; invoke(t79854, NM(126), SITE(50856), t79855, uint32_t(5)); }); });
(void)({ const Value t79856 = p_40278; ({ const Value t79857[] = {Value((num(q2_40288) - 0.06)), Value((num(add(up6_40280, get(G16_40279, NM(528), SITE(50857)))) - 0.035)), Value(0.12), Value(0.035), TX(232), Value(1.0), Value(0.01)}; invoke(t79856, NM(126), SITE(50858), t79857, uint32_t(7)); }); });
}
}
}
if (truthy(({ const Value t79859 = ({ const Value t79858 = near13_40281; !truthy(t79858) ? t79858 : Value(equal(get(G16_40279, NM(56), SITE(50859)), TX(1226))); }); !truthy(t79859) ? t79859 : Value(less(up6_40280, Value(0.02), 1)); }))) {
for (Walk t79860(listed({listed({Value((num(get(get(G16_40279, NM(359), SITE(50860)), NM(7), SITE(50861))) - 0.2)), Value((num(get(G16_40279, NM(428), SITE(50862))) * 0.6)), e_40287}), listed({add(get(get(G16_40279, NM(533), SITE(50863)), NM(7), SITE(50864)), Value(0.2)), Value((num(get(G16_40279, NM(428), SITE(50865))) * 0.56)), s2_40286})})); t79860.next();) { const Value t79861 = listOf(t79860.now()); Value a3_40289 = element(t79861, 0.0); Value b_40290 = element(t79861, 1.0); Value q2_40291 = element(t79861, 2.0);
{
Value y2_40292 = add(up6_40280, b_40290); double m3_40293 = 0.42; Value X_40294 = ({ const Value t79862[] = {a3_40289, q2_40291, Value(m3_40293)}; call(G.mix18_4898, undefined, t79862, uint32_t(3)); }); Value Y_40295 = ({ const Value t79863[] = {y2_40292, Value((top2_40282 - 0.02)), Value(m3_40293)}; call(G.mix18_4898, undefined, t79863, uint32_t(3)); }); double r_40296 = ({ double t79864 = ((top2_40282 - 0.02) - num(y2_40292)); std::atan2(t79864, (num(q2_40291) - num(a3_40289))); });
(void)({ const Value t79865 = p_40278; ({ const Value t79866[] = {listed({listed({a3_40289, y2_40292}), listed({q2_40291, Value((top2_40282 - 0.02))})}), TX(3898), Value(0.036)}; invoke(t79865, NM(183), SITE(50866), t79866, uint32_t(3)); }); });
(void)({ const Value t79867 = p_40278; ({ const Value t79868[] = {listed({listed({a3_40289, y2_40292}), listed({q2_40291, Value((top2_40282 - 0.02))})}), TX(3899), Value(0.024)}; invoke(t79867, NM(183), SITE(50867), t79868, uint32_t(3)); }); });
(void)({ const Value t79869 = p_40278; ({ const Value t79870[] = {X_40294, Y_40295, Value(function(w5300, "", 1, {}, 2)), Value(r_40296)}; invoke(t79869, NM(431), SITE(50868), t79870, uint32_t(4)); }); });
(void)({ const Value t79871 = p_40278; ({ const Value t79872[] = {a3_40289, y2_40292, Value(0.014), TX(1661), Value(0.7)}; invoke(t79871, NM(112), SITE(50869), t79872, uint32_t(5)); }); });
(void)({ const Value t79873 = p_40278; ({ const Value t79874[] = {q2_40291, Value((top2_40282 - 0.02)), Value(0.014), TX(1661), Value(0.7)}; invoke(t79873, NM(112), SITE(50870), t79874, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 157160
Value w5312(const Call& c) { (void)c;   const Value s2_40326 = c.fn->held_()[0];  Value p2_40343 = c[0]; 
(void)({ const Value t79965 = p2_40343; ({ const Value t79966[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.32), TX(3909), Value(1.0), Value(0.015)}; invoke(t79965, NM(126), SITE(50944), t79966, uint32_t(7)); }); });
(void)({ const Value t79967 = p2_40343; ({ const Value t79968[] = {Value(0.03), Value(0.08), Value(0.24), Value(0.21), TX(3912)}; invoke(t79967, NM(126), SITE(50945), t79968, uint32_t(5)); }); });
if (!equal(get(s2_40326, NM(2184), SITE(50946)), Value(1.0))) {
(void)({ const Value t79969 = p2_40343; ({ const Value t79970[] = {Value(0.09), Value(0.13), Value(function(w5313, "", 1, {}, 2)), Value((-0.75))}; invoke(t79969, NM(431), SITE(50947), t79970, uint32_t(4)); }); });
}
(void)({ const Value t79971 = p2_40343; ({ const Value t79972[] = {TX(3913), Value(0.15), Value(0.025), Value(0.05), TX(265)}; invoke(t79971, NM(122), SITE(50948), t79972, uint32_t(5)); }); });
return undefined;
}
// function 157909
Value w5377(const Call& c) { (void)c;     Value p2_40593 = c[0]; 
(void)({ const Value t80473 = listed({listed({Value(0.0), Value(0.11), Value(0.17), TX(4003)}), listed({Value(0.15), Value(0.1), Value(0.15), TX(3841)}), listed({Value(0.29), Value(0.11), Value(0.19), TX(4004)}), listed({Value(0.45), Value(0.1), Value(0.14), TX(4005)}), listed({Value(0.6), Value(0.12), Value(0.17), TX(4006)}), listed({Value(0.78), Value(0.1), Value(0.15), TX(4007)}), listed({Value(0.93), Value(0.1), Value(0.18), TX(4008)})}); ({ const Value t80474[] = {Value(function(w5378, "", 2, {p2_40593}, 2))}; invoke(t80473, NM(21), SITE(51224), t80474, uint32_t(1)); }); });
return undefined;
}
// function 158370
Value w5418(const Call& c) { (void)c;   const Value t_40686 = c.fn->held_()[0];  Value p2_40702 = c[0]; 
return ({ const Value t80780 = p2_40702; ({ const Value t80781[] = {Value(0.62), Value(0.975), Value(function(w5419, "", 1, {t_40686}, 2))}; invoke(t80780, NM(431), SITE(51385), t80781, uint32_t(3)); }); });
}
// function 159591
Value w5507(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_40969 = c.fn->held_()[0];  Value p2_41030 = c[0]; 
(void)({ const Value t81861 = p2_41030; ({ const Value t81862[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.24), TX(4258)}; invoke(t81861, NM(126), SITE(51941), t81862, uint32_t(5)); }); });
(void)({ const Value t81863 = p2_41030; ({ const Value t81864[] = {TX(4259), Value(0.21), Value(0.185), Value(0.036), TX(4042)}; invoke(t81863, NM(122), SITE(51942), t81864, uint32_t(5)); }); });
{ double n3_41031 = 0.0;
for (; (n3_41031 < 6.0); (n3_41031 = (n3_41031 + 1.0))) {
{
double a2_41032 = (0.05 + (n3_41031 * 0.064));
(void)({ const Value t81866 = p2_41030; ({ const Value t81867[] = {Value(a2_41032), Value(0.15), Value(0.012), Value(M_PI), G.TAU73_5029, TX(3852), Value(0.006)}; invoke(t81866, NM(175), SITE(51943), t81867, uint32_t(7)); }); });
if (({ double t81868 = n3_41031; (t81868 < Jmin(6.0, num(get(H6_40969, NM(1391), SITE(51944))))); })) {
{
(void)({ const Value t81869 = p2_41030; ({ const Value t81870[] = {Value(a2_41032), Value(0.115), Value(0.018), Value(0.0), TX(1661), Value(0.006)}; invoke(t81869, NM(112), SITE(51945), t81870, uint32_t(6)); }); });
(void)({ const Value t81871 = p2_41030; ({ const Value t81872[] = {Value((a2_41032 - 0.008)), Value(0.045), Value(0.016), Value(0.055), TX(1697)}; invoke(t81871, NM(126), SITE(51946), t81872, uint32_t(5)); }); });
(void)({ const Value t81873 = p2_41030; ({ const Value t81874[] = {Value((a2_41032 - 0.02)), Value(0.02), Value(0.032), Value(0.03), ({ Value t81875 = listed({TX(3896), TX(1735), TX(4236), TX(4260), TX(4261), TX(2445)}); element(t81875, n3_41031); }), Value(1.0), Value(0.005)}; invoke(t81873, NM(126), SITE(51947), t81874, uint32_t(7)); }); });
}
}
}
} }
return undefined;
}
// idle3 159918
Value f5538(Value t_41079, Value P14_41080, Value s2_41081) { 
Value l_41082 = listed({listed({TX(674), made(SHAPE(107), {TX(623), TX(4273)})}), listed({TX(925), made(SHAPE(107), {TX(4315), TX(4068)})}), listed({TX(762)}), listed({TX(988)}), listed({TX(61), made(SHAPE(104), {TX(781)})}), listed({TX(941)}), listed({TX(59), made(SHAPE(104), {TX(59)})})}); double q2_41083 = (num(t_41079) / 7.4); double i_41084 = std::floor(q2_41083); const Value t82071 = listOf(element(l_41082, ({ Value t82070 = add(Value((i_41084 * 3.0)), ({ const Value t82069 = get(s2_41081, NM(115), SITE(52043)); truthy(t82069) ? t82069 : Value(0.0); })); Jmod(num(t82070), num(lengthOf(l_41082, SITE(52044)))); }))); Value pose3_41085 = element(t82071, 0.0); Value o_41086 = element(t82071, 1.0);
return ({ Obj* t82072 = object(6); t82072->put(NM(909), TX(2880)); t82072->put(NM(7), get(P14_41080, NM(447), SITE(52045))); t82072->put(NM(113), pose3_41085); t82072->put(NM(122), Value(((q2_41083 - i_41084) * 7.4))); t82072->put(NM(114), Value(1.0)); copyInto(t82072, o_41086); Value{t82072}; });
}
Value w5538(const Call& c) { (void)c;  return Value(f5538(c[0], c[1], c[2])); }
// function 160714
Value w5569(const Call& c) { (void)c;     Value p2_41200 = c[0]; 
return f5552(p2_41200, undefined);
}
// function 161352
Value w5744(const Call& c) { Globals& G = *now_; (void)c;     Value v_41735 = c[0]; 
return Value(double(i32(num(({ const Value t83386[] = {v_41735, Value(255.0), Value(0.55)}; call(G.mix26_5125, undefined, t83386, uint32_t(3)); }))) | i32(0.0)));
}
// function 161432
Value w5756(const Call& c) { (void)c;   const Value wx_41795 = c.fn->held_()[0];  Value p3_41813 = c[0]; 
(void)({ const Value t83549 = p3_41813; ({ const Value t83550[] = {wx_41795, Value(1.12), Value(0.8), Value(0.82), ({ const Value t83551 = p3_41813; ({ const Value t83552[] = {Value(0.0), Value(1.12), Value(0.0), Value(1.94), listed({Value(0.0), TX(4491)}), listed({Value(1.0), TX(4492)})}; invoke(t83551, NM(236), SITE(53002), t83552, uint32_t(6)); }); }), Value(0.0)}; invoke(t83549, NM(126), SITE(53003), t83550, uint32_t(6)); }); });
return undefined;
}
// pads 161519
Value f5768(Value c2_41864) { Globals& G = *now_; 
Value w_41865 = get(get(c2_41864, NM(425), SITE(53042)), NM(359), SITE(53043)); Value cx_41866 = ({ Value t83640 = get(w_41865, NM(7), SITE(53044)); add(t83640, Value((equal(get(get(c2_41864, NM(425), SITE(53045)), NM(56), SITE(53046)), TX(1226)) ? 0.1 : (-0.06)))); }); Value cy_41867 = add(get(w_41865, NM(126), SITE(53047)), Value(0.1)); Value mx_41868 = add(({ Value t83641 = get(w_41865, NM(7), SITE(53048)); add(t83641, get(w_41865, NM(126), SITE(53049))); }), Value(0.26));
return made(SHAPE(848), {TX(4085), listed({Value((num(get(w_41865, NM(7), SITE(53050))) - 0.1)), Value(0.75), Value(2.4)}), Value(4.4), listed({Value(0.8), Value(3.4)}), listed({listed({Value(0.8), get(c2_41864, NM(909), SITE(53051)), TX(4085)})}), ({ Arr* t83642 = array(3); spread(t83642, ({ const Value t83643[] = {({ const Value t83644[] = {Value(0.02), Value(0.7)}; call(G.backs2_4919, undefined, t83644, uint32_t(2)); }), TX(3932)}; call(G.cue_4923, undefined, t83643, uint32_t(2)); })); t83642->push(listed({Value(1.72), TX(4500)})); spread(t83642, ({ const Value t83645[] = {({ const Value t83646[] = {Value(3.12), Value(3.9)}; call(G.backs2_4919, undefined, t83646, uint32_t(2)); }), TX(3932)}; call(G.cue_4923, undefined, t83645, uint32_t(2)); })); Value{t83642}; }), Value(function(w5769, "at", 1, {cx_41866, cy_41867, c2_41864, mx_41868}, 0))});
}
// small10 161588
Value f5787(Value c2_41931, Value what_41932) { Globals& G = *now_; 
const Value t83768 = c2_41931; needObject(t83768); Value G16_41933 = get(t83768, NM(425), SITE(53108)); Value ex_41934 = get(G16_41933, NM(1915), SITE(53109)); double y_41935 = 0.42; Value mx_41936 = add(ex_41934, Value(0.62)); bool big3_41937 = equal(what_41932, TX(1110)); Value part_41938 = element(made(SHAPE(971), {Value(1.0), Value(1.0), Value(1.0), Value(0.0)}), what_41932);
return made(SHAPE(848), {what_41932, listed({add(ex_41934, Value(0.35)), Value(0.8), Value(2.1)}), Value(4.6), listed({Value(0.9), Value(3.5)}), listed({listed({Value(1.0), get(c2_41931, NM(909), SITE(53110)), ((big3_41937 && equal(get(c2_41931, NM(909), SITE(53111)), TX(2884))) ? TX(4510) : what_41932)})}), ({ Arr* t83769 = array(3); spread(t83769, ({ const Value t83770[] = {({ const Value t83771[] = {Value(0.02), Value(0.9)}; call(G.backs2_4919, undefined, t83771, uint32_t(2)); }), TX(3932)}; call(G.cue_4923, undefined, t83770, uint32_t(2)); })); spread(t83769, (equal(what_41932, TX(3930)) ? listed({listed({Value(1.0), TX(4504), Value(0.0), Value(0.5), Value(3.4)})}) : Value(array()))); spread(t83769, (big3_41937 ? listed({listed({Value(2.13), TX(3939), Value((-5.0)), Value(0.5), Value(3.87)})}) : ({ const Value t83772[] = {({ const Value t83773[] = {Value(3.62), Value(4.6)}; call(G.backs2_4919, undefined, t83773, uint32_t(2)); }), TX(3932)}; call(G.cue_4923, undefined, t83772, uint32_t(2)); }))); Value{t83769}; }), Value(function(w5788, "at", 1, {Value(big3_41937), c2_41931, mx_41936, ex_41934, Value(y_41935), what_41932, G16_41933}, 0))});
}
// hoisting 161614
Value f5795(Value c2_41950, Value G16_41951, Value y_41952, double dx_41953, double pump_41954) { Globals& G = *now_; 
const Value t83807 = ({ const Value t83806[] = {G16_41951}; call(G.arch3_5150, undefined, t83806, uint32_t(1)); }); needObject(t83807); Value d_41955 = get(t83807, NM(217), SITE(53121)); Value post2_41956 = get(t83807, NM(882), SITE(53122)); Value out10_41957 = get(t83807, NM(924), SITE(53123)); Value hook_41958 = add(add(y_41952, get(G16_41951, NM(200), SITE(53124))), Value(0.2)); double arm3_41959 = std::asin(num(({ const Value t83808[] = {Value(((num(add(hook_41958, Value(0.1))) - 1.42) / Jmax(num(out10_41957), 0.9))), Value((-0.5)), Value(0.75)}; call(G.clamp40_5138, undefined, t83808, uint32_t(3)); }))); double L3_41960 = ((num(out10_41957) / std::cos(arm3_41959)) - 0.2); Value X_41961 = add(post2_41956, Value((num(d_41955) * dx_41953)));
return made(SHAPE(974), {X_41961, d_41955, Value(function(w5796, "draw", 2, {X_41961, Value(arm3_41959), Value(L3_41960), Value(pump_41954), y_41952, G16_41951, d_41955, out10_41957}, 2)), Value((num(X_41961) - (num(d_41955) * num(out10_41957))))});
}
// function 161704
Value w5822(const Call& c) { (void)c;   const Value hx7_42048 = c.fn->held_()[0]; const Value hy2_42049 = c.fn->held_()[1]; const Value t_42046 = c.fn->held_()[2];  Value p_42051 = c[0]; 
return ({ const Value t83960 = p_42051; ({ const Value t83961[] = {hx7_42048, hy2_42049, Value(function(w5823, "", 1, {t_42046}, 2)), Value(0.16)}; invoke(t83960, NM(431), SITE(53205), t83961, uint32_t(4)); }); });
}
// function 164317
Value w5898(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_42390 = c.fn->held_()[0]; const Value t_42402 = c.fn->held_()[1]; const Value in__42400 = c.fn->held_()[2]; const Value d_42389 = c.fn->held_()[3];  Value p_42411 = c[0]; 
return ({ const Value t84608[] = {p_42411, Value(({ double t84610 = (num(get(P14_42390, NM(128), SITE(53662))) - 0.1); (t84610 + (0.3 * num(({ const Value t84609[] = {t_42402, add(in__42400, Value(3.0)), add(in__42400, Value(3.6))}; call(G.S24_5227, undefined, t84609, uint32_t(3)); })))); })), Value(0.02), Value(0.8), ({ const Value t84612 = ({ Value t84611 = listed({listed({TX(4564), TX(4565)}), listed({TX(4566), TX(4567)}), listed({TX(4568), TX(4569)})}); element(t84611, get(d_42389, NM(100), SITE(53663))); }); truthy(t84612) ? t84612 : listed({TX(4568), TX(4569)}); }), Value((-0.12))}; call(G.card_5233, undefined, t84608, uint32_t(6)); });
}
// view 164477
Value w5938(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_42546 = c.fn->held_()[0]; const Value a2_42548 = c.fn->held_()[1];  Value t_42557 = c[0]; 
return listed({({ const Value t84848[] = {Value((num(add(add(get(G16_42546, NM(534), SITE(53864)), a2_42548), Value(1.4))) / 2.0)), add(a2_42548, Value(0.25)), ({ const Value t84849[] = {t_42557, Value(1.5), Value(3.0)}; call(G.S35_5253, undefined, t84849, uint32_t(3)); })}; call(G.mix31_5250, undefined, t84848, uint32_t(3)); }), Value(1.25), ({ const Value t84850[] = {Value(1.2), Value(1.6), ({ const Value t84851[] = {t_42557, Value(1.5), Value(3.0)}; call(G.S35_5253, undefined, t84851, uint32_t(3)); })}; call(G.mix31_5250, undefined, t84850, uint32_t(3)); })});
}
// sets 172668
Value f6023() { Globals& G = *now_; 
(void)({ Value t85693 = G.strip4_5571; ({ const Value t85692 = get(get(G.S36_5579, NM(2327), SITE(54566)), NM(1451), SITE(54567)); set(t85693, NM(1451), t85692, SITE(54568)); t85692; }); });
Value mic_42899 = (truthy(({ const bool t85699 = G.afoot_5591; t85699 ? Value(t85699) : ({ const bool t85698 = equal(get(G.S36_5579, NM(726), SITE(54570)), Value(2.0)); !t85698 ? Value(t85698) : ({ Value t85695; t85695 = ({ const Value t85697 = ({ Value t85696 = G.ART_1313; element(t85696, get(G.S36_5579, NM(110), SITE(54571))); }); if (t85697.none()) goto L85694; get(t85697, NM(1092), SITE(54572)); }); L85694: t85695; }); }); })) ? Value(0.0) : get(G.S36_5579, NM(726), SITE(54569)));
(void)({ const Value t85700 = G.voice2_5189; ({ const Value t85701[] = {made(SHAPE(1054), {get(get(G.S36_5579, NM(588), SITE(54573)), NM(360), SITE(54574)), Value((num(get(G.S36_5579, NM(2330), SITE(54575))) / 0.9))})}; invoke(t85700, NM(179), SITE(54576), t85701, uint32_t(1)); }); });
(void)({ const Value t85702 = G.tale2_5551; ({ const Value t85703[] = {made(SHAPE(1054), {get(get(G.S36_5579, NM(588), SITE(54577)), NM(360), SITE(54578)), Value((num(get(G.S36_5579, NM(2330), SITE(54579))) / 0.9))})}; invoke(t85702, NM(179), SITE(54580), t85703, uint32_t(1)); }); });
(void)({ const Value t85704 = G.station4_5563; ({ const Value t85705[] = {made(SHAPE(1055), {get(get(G.S36_5579, NM(588), SITE(54581)), NM(2331), SITE(54582)), get(get(G.S36_5579, NM(588), SITE(54583)), NM(119), SITE(54584)), Value((num(get(G.S36_5579, NM(2330), SITE(54585))) / 0.9)), mic_42899})}; invoke(t85704, NM(179), SITE(54586), t85705, uint32_t(1)); }); });
(void)({ const Value t85706 = G.radio2_5564; ({ const Value t85707[] = {made(SHAPE(1056), {get(get(G.S36_5579, NM(588), SITE(54587)), NM(2332), SITE(54588)), Value((num(get(G.S36_5579, NM(2330), SITE(54589))) / 0.9)), (truthy(({ const bool t85712 = equal(mic_42899, Value(2.0)); !t85712 ? Value(t85712) : ({ Value t85709; t85709 = ({ const Value t85711 = ({ Value t85710 = G.ART_1313; element(t85710, get(G.S36_5579, NM(110), SITE(54590))); }); if (t85711.none()) goto L85708; get(t85711, NM(371), SITE(54591)); }); L85708: t85709; }); })) ? Value(3.0) : mic_42899)})}; invoke(t85706, NM(179), SITE(54592), t85707, uint32_t(1)); }); });
(void)({ const Value t85713 = G.stand7_5562; ({ const Value t85714[] = {made(SHAPE(1057), {Value((({ Value t85715 = get(get(G.S36_5579, NM(588), SITE(54593)), NM(1688), SITE(54594)); (num(t85715) * num(get(G.S36_5579, NM(2330), SITE(54595)))); }) / 0.9)), get(get(G.S36_5579, NM(2285), SITE(54596)), NM(1688), SITE(54597)), mic_42899})}; invoke(t85713, NM(179), SITE(54598), t85714, uint32_t(1)); }); });
(void)({ Value t85717 = G.pa_5561; ({ const bool t85716 = equal(get(get(G.S36_5579, NM(588), SITE(54599)), NM(2333), SITE(54600)), Value(0.0)); set(t85717, NM(854), Value(t85716), SITE(54601)); t85716; }); });
(void)({ const Value t85726 = ({ Arr* t85718 = array(24); spread(t85718, ({ const Value t85719[] = {call(G.ruled2_5652, undefined, nullptr, uint32_t(0))}; call(G.toSim_4013, undefined, t85719, uint32_t(1)); })); spread(t85718, (truthy(({ const bool t85720 = equal(get(G.S36_5579, NM(1019), SITE(54602)), TX(2787)); !t85720 ? Value(t85720) : get(G.S36_5579, NM(422), SITE(54603)); })) ? listed({listed({Value(38.0), Value(0.0)})}) : Value(array()))); t85718->push(listed({Value(39.0), get(G.S36_5579, NM(1737), SITE(54604))})); t85718->push(listed({Value(26.0), get(get(G.S36_5579, NM(588), SITE(54605)), NM(94), SITE(54606))})); t85718->push(listed({Value(27.0), get(get(G.S36_5579, NM(588), SITE(54607)), NM(2334), SITE(54608))})); t85718->push(listed({Value(15.0), get(get(G.S36_5579, NM(588), SITE(54609)), NM(1756), SITE(54610))})); t85718->push(listed({Value(18.0), get(get(G.S36_5579, NM(588), SITE(54611)), NM(1695), SITE(54612))})); t85718->push(listed({Value(25.0), Value(((equal(get(G.S36_5579, NM(1019), SITE(54615)), TX(2201)) || G.airless_5592) ? 0.0 : ({ Value t85721 = get(get(G.S36_5579, NM(588), SITE(54613)), NM(273), SITE(54614)); (num(t85721) * num(G.thin_5593)); })))})); t85718->push(listed({Value(45.0), (equal(get(G.S36_5579, NM(1019), SITE(54618)), TX(2201)) ? Value(0.0) : get(get(G.S36_5579, NM(588), SITE(54616)), NM(412), SITE(54617)))})); t85718->push(listed({Value(84.0), Value(equal(get(G.S36_5579, NM(1019), SITE(54619)), TX(2201)))})); t85718->push(listed({Value(85.0), get(get(G.S36_5579, NM(588), SITE(54620)), NM(412), SITE(54621))})); t85718->push(listed({Value(80.0), get(get(G.S36_5579, NM(588), SITE(54622)), NM(35), SITE(54623))})); t85718->push(listed({Value(81.0), get(get(G.S36_5579, NM(588), SITE(54624)), NM(35), SITE(54625))})); t85718->push(listed({Value(82.0), get(get(G.S36_5579, NM(588), SITE(54626)), NM(787), SITE(54627))})); t85718->push(listed({Value(98.0), (equal(get(G.S36_5579, NM(1019), SITE(54630)), TX(2201)) ? Value(0.0) : get(get(G.S36_5579, NM(588), SITE(54628)), NM(119), SITE(54629)))})); t85718->push(listed({Value(79.0), Value((G.airless_5592 ? 0.0 : ({ Value t85722 = get(get(G.S36_5579, NM(588), SITE(54631)), NM(417), SITE(54632)); (num(t85722) * num(G.thin_5593)); })))})); t85718->push(listed({Value(87.0), Value(G.aside5_5590)})); t85718->push(listed({Value(78.0), get(get(G.S36_5579, NM(588), SITE(54633)), NM(2155), SITE(54634))})); t85718->push(listed({Value(21.0), (truthy(({ const Value t85724 = ({ const Value t85723 = call(G.racing_5602, undefined, nullptr, uint32_t(0)); !truthy(t85723) ? t85723 : get(get(G.S36_5579, NM(2285), SITE(54637)), NM(1688), SITE(54638)); }); !truthy(t85724) ? t85724 : Value(!truthy(get(G.stand7_5562, NM(1878), SITE(54639)))); })) ? get(get(G.S36_5579, NM(588), SITE(54635)), NM(1688), SITE(54636)) : Value(0.0))})); t85718->push(listed({Value(22.0), (truthy(call(G.racing_5602, undefined, nullptr, uint32_t(0))) ? get(get(G.S36_5579, NM(588), SITE(54640)), NM(2333), SITE(54641)) : Value(0.0))})); t85718->push(listed({Value(4.0), (truthy(({ const bool t85725 = G.afoot_5591; t85725 ? Value(t85725) : get(G.host3_5560, NM(1278), SITE(54643)); })) ? Value(0.0) : get(G.S36_5579, NM(726), SITE(54642)))})); t85718->push(listed({Value(5.0), get(G.S36_5579, NM(2330), SITE(54644))})); t85718->push(listed({Value(2.0), Value((truthy(get(G.S36_5579, NM(2324), SITE(54645))) ? 1.0 : 0.0))})); t85718->push(listed({Value(12.0), get(get(get(G.S36_5579, NM(930), SITE(54646)), NM(2116), SITE(54647)), NM(2050), SITE(54648))})); Value{t85718}; }); ({ const Value t85727[] = {Value(function(w6024, "", 1, {}, 2))}; invoke(t85726, NM(21), SITE(54649), t85727, uint32_t(1)); }); });
return undefined;
}
Value w6023(const Call& c) { (void)c;  return Value(f6023()); }
// flanks 651
Value w6187(const Call& c) { Globals& G = *now_; (void)c;     Value w_43391 = c[0]; 
return (truthy(get(G.HUD_63, NM(218), SITE(57104))) ? listed({Value(0.0), Value(0.0)}) : listed({({ const Value t87984[] = {w_43391}; call(G.flank_69, undefined, t87984, uint32_t(1)); }), (truthy(({ const Value t87986 = get(G.low_60, NM(2366), SITE(57103)); !truthy(t87986) ? t87986 : Value(!truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0)))); })) ? Value(0.0) : ({ const Value t87985[] = {w_43391}; call(G.flank_69, undefined, t87985, uint32_t(1)); }))}));
}
// function 690
Value w6198(const Call& c) { Globals& G = *now_; (void)c;     Value a2_43413 = c[0]; Value b_43414 = c[1]; 
return Value(({ Value t88046 = ({ const Value t88042 = G.GROUPED_78; ({ const Value t88043[] = {a2_43413}; invoke(t88042, NM(357), SITE(57158), t88043, uint32_t(1)); }); }); (num(t88046) - num(({ const Value t88044 = G.GROUPED_78; ({ const Value t88045[] = {b_43414}; invoke(t88044, NM(357), SITE(57159), t88045, uint32_t(1)); }); }))); }));
}
// max 1195
Value w6271(const Call& c) { (void)c;     Value r_43819 = c[0]; 
return Value(((std::ceil(((num(r_43819) * 1.12) / 1000.0)) * 1000.0) + 1000.0));
}
// live 1709
Value w6307(const Call& c) { (void)c;   const Value clk2_43684 = c.fn->held_()[0]; const Value clamp52_43686 = c.fn->held_()[1]; const Value water5_43689 = c.fn->held_()[2]; const Value fuel2_43690 = c.fn->held_()[3]; const Value LEAN4_43700 = c.fn->held_()[4]; const Value SOFT8_43702 = c.fn->held_()[5]; const Value TOP13_43706 = c.fn->held_()[6]; const Value bodyOf3_43696 = c.fn->held_()[7]; const Value U2_43695 = c.fn->held_()[8];  Value p_44051 = c[0]; Value S37_44052 = c[1]; Value D9_44053 = c[2]; Value v_44054 = c[3]; 
Value t_44055 = get(v_44054, NM(122), SITE(58173)); Value R3_44056 = TX(5407);
(void)({ const Value t89524 = p_44051; ({ const Value t89525[] = {Value(120.0), Value((-17.0)), ({ const Value t89526[] = {Value(((-52.0) + (104.0 * num(({ const Value t89527[] = {({ const Value t89528[] = {t_44055}; call(water5_43689, undefined, t89528, uint32_t(1)); })}; call(clamp52_43686, undefined, t89527, uint32_t(1)); })))))}; call(clk2_43684, undefined, t89526, uint32_t(1)); }), TX(934), Value(25.0), Value(2.0), R3_44056, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t89524, NM(552), SITE(58174), t89525, uint32_t(9)); }); });
(void)({ const Value t89529 = p_44051; ({ const Value t89530[] = {Value(120.0), Value((-17.0)), Value(4.6), TX(5394)}; invoke(t89529, NM(231), SITE(58175), t89530, uint32_t(4)); }); });
(void)({ const Value t89531 = p_44051; ({ const Value t89532[] = {Value(120.0), Value(36.0), ({ const Value t89533[] = {Value(((-52.0) + (104.0 * num(({ const Value t89534[] = {t_44055, D9_44053}; call(fuel2_43690, undefined, t89534, uint32_t(2)); })))))}; call(clk2_43684, undefined, t89533, uint32_t(1)); }), TX(934), Value(25.0), Value(2.0), R3_44056, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t89531, NM(552), SITE(58176), t89532, uint32_t(9)); }); });
(void)({ const Value t89535 = p_44051; ({ const Value t89536[] = {Value(120.0), Value(36.0), Value(4.6), TX(5394)}; invoke(t89535, NM(231), SITE(58177), t89536, uint32_t(4)); }); });
if (truthy(get(v_44054, NM(101), SITE(58178)))) {
{
(void)({ const Value t89537 = p_44051; ({ const Value t89538[] = {Value((-125.5)), Value(75.0), Value(15.0), Value(11.0), TX(5408)}; invoke(t89537, NM(214), SITE(58179), t89538, uint32_t(5)); }); });
(void)({ const Value t89539 = get(p_44051, NM(7), SITE(58180)); invoke(t89539, NM(31), SITE(58181), nullptr, uint32_t(0)); });
(void)({ const Value t89540 = get(p_44051, NM(7), SITE(58182)); ({ const Value t89541[] = {Value((-118.0)), Value(80.5)}; invoke(t89540, NM(180), SITE(58183), t89541, uint32_t(2)); }); });
(void)({ const Value t89542 = get(p_44051, NM(7), SITE(58184)); ({ const Value t89543[] = {Value((-0.16))}; invoke(t89542, NM(556), SITE(58185), t89543, uint32_t(1)); }); });
(void)({ const Value t89544 = p_44051; ({ const Value t89545[] = {Value((-11.0)), Value((-4.6)), Value(22.0), Value(9.2), TX(5409)}; invoke(t89544, NM(214), SITE(58186), t89545, uint32_t(5)); }); });
(void)({ const Value t89546 = get(p_44051, NM(7), SITE(58187)); invoke(t89546, NM(38), SITE(58188), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t89547 = p_44051; ({ const Value t89548[] = {Value((-138.0)), Value(80.5), Value(3.4), TX(5229), ({ const Value t89549 = get(v_44054, NM(101), SITE(58189)); !truthy(t89549) ? t89549 : Value(!truthy(get(t_44055, NM(2321), SITE(58190)))); }), TX(5230)}; invoke(t89547, NM(257), SITE(58191), t89548, uint32_t(6)); }); });
(void)f6254(p_44051, get(v_44054, NM(899), SITE(58192)), Value(28.0), Value(30.0), 14.0, 3.0, TX(5156), TX(5163), SOFT8_43702);
(void)({ const Value t89550 = p_44051; ({ const Value t89551[] = {get(v_44054, NM(35), SITE(58193)), Value((-89.0)), Value(30.0), Value(16.0), ({ const Value t89552 = v_44054; ({ const Value t89553[] = {TX(5394), TX(5410)}; invoke(t89552, NM(239), SITE(58194), t89553, uint32_t(2)); }); }), ({ Obj* t89554 = object(2); copyInto(t89554, LEAN4_43700); t89554->put(NM(2462), Value(20.0)); Value{t89554}; })}; invoke(t89550, NM(2507), SITE(58195), t89551, uint32_t(6)); }); });
for (Walk t89555(listed({listed({Value(28.0), Value((-2.0)), ({ const Value t89557[] = {Value(((-126.0) + (252.0 * num(f6259(v_44054, f6255(D9_44053, TOP13_43706, bodyOf3_43696), clamp52_43686, U2_43695)))))}; call(clk2_43684, undefined, t89557, uint32_t(1)); })}), listed({Value((-89.0)), Value((-4.0)), ({ const Value t89558 = p_44051; ({ const Value t89559[] = {S37_44052, get(v_44054, NM(0), SITE(58196))}; invoke(t89558, NM(1385), SITE(58197), t89559, uint32_t(2)); }); })})})); t89555.next();) { const Value t89556 = listOf(t89555.now()); Value x_44057 = element(t89556, 0.0); Value y_44058 = element(t89556, 1.0); Value w_44059 = element(t89556, 2.0);
{
(void)({ const Value t89560 = p_44051; ({ const Value t89561[] = {x_44057, y_44058, w_44059, TX(5178), Value(51.0), Value(4.0), R3_44056, Value(0.0)}; invoke(t89560, NM(552), SITE(58198), t89561, uint32_t(8)); }); });
(void)({ const Value t89562 = p_44051; ({ const Value t89563[] = {x_44057, y_44058, Value(9.5), TX(1538)}; invoke(t89562, NM(231), SITE(58199), t89563, uint32_t(4)); }); });
(void)({ const Value t89564 = p_44051; ({ const Value t89565[] = {x_44057, y_44058, Value(9.5), Value(1.0), TX(5411)}; invoke(t89564, NM(47), SITE(58200), t89565, uint32_t(5)); }); });
}
}
return undefined;
}
// function 1823
Value w6315(const Call& c) { (void)c;   const Value clk2_43684 = c.fn->held_()[0]; const Value p_44093 = c.fn->held_()[1]; const Value W8_44096 = c.fn->held_()[2];  const Value t89686 = listOf(c[0]); Value X_44105 = element(t89686, 0.0); Value y_44106 = element(t89686, 1.0); Value n3_44107 = element(t89686, 2.0); Value i_44108 = c[1]; 
{ double k_44109 = 0.0;
for (; (k_44109 <= 4.0); (k_44109 = (k_44109 + 1.0))) {
{
Value w_44110 = ({ const Value t89688[] = {Value(((-56.0) + (k_44109 * 28.0)))}; call(clk2_43684, undefined, t89688, uint32_t(1)); }); double c2_44111 = std::cos(num(w_44110)); double s2_44112 = std::sin(num(w_44110));
(void)({ const Value t89689 = p_44093; ({ const Value t89690[] = {((equal(i_44108, Value(1.0)) ? (k_44109 == 4.0) : (k_44109 == 0.0)) ? TX(5433) : W8_44096), Value((truthy(Jmod(k_44109, 2.0)) ? 1.0 : 2.0)), add(X_44105, Value((c2_44111 * 21.0))), add(add(y_44106, Value(8.0)), Value((s2_44112 * 21.0))), add(X_44105, Value((c2_44111 * 14.5))), add(add(y_44106, Value(8.0)), Value((s2_44112 * 14.5)))}; invoke(t89689, NM(48), SITE(58279), t89690, uint32_t(6)); }); });
}
} }
(void)({ const Value t89691 = p_44093; ({ const Value t89692[] = {n3_44107, X_44105, add(y_44106, Value(19.0)), Value(7.4), W8_44096, made(SHAPE(108), {Value(5.4)})}; invoke(t89691, NM(596), SITE(58280), t89692, uint32_t(6)); }); });
return undefined;
}
// function 2615
Value w6381(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44594 = c.fn->held_()[0]; const Value clk2_43684 = c.fn->held_()[1]; const Value clamp52_43686 = c.fn->held_()[2]; const Value N8_44599 = c.fn->held_()[3]; const Value hub2_44600 = c.fn->held_()[4];  Value f3_44601 = c[0]; Value i_44602 = c[1]; 
const Value t90913 = listOf(element(get(self, NM(1154), SITE(58994)), i_44602)); Value X_44603 = element(t90913, 0.0); Value y_44604 = element(t90913, 1.0); Value r_44605 = element(t90913, 5.0); double q2_44606 = (num(r_44605) / 26.0);
(void)({ const Value t90914 = p_44594; ({ const Value t90915[] = {X_44603, y_44604, ({ const Value t90916[] = {Value(((-120.0) + (240.0 * num(({ const Value t90917[] = {f3_44601, Value((-0.02)), Value(1.02)}; call(clamp52_43686, undefined, t90917, uint32_t(3)); })))))}; call(clk2_43684, undefined, t90916, uint32_t(1)); }), TX(5178), Value((22.0 * q2_44606)), Value(1.8), N8_44599, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t90914, NM(552), SITE(58995), t90915, uint32_t(9)); }); });
(void)({ const Value t90918 = p_44594; ({ const Value t90919[] = {X_44603, y_44604, Value((5.0 * q2_44606)), hub2_44600}; invoke(t90918, NM(231), SITE(58996), t90919, uint32_t(4)); }); });
(void)({ const Value t90920 = p_44594; ({ const Value t90921[] = {X_44603, y_44604, Value((5.0 * q2_44606)), Value(0.7), TX(5657)}; invoke(t90920, NM(47), SITE(58997), t90921, uint32_t(5)); }); });
return undefined;
}
// function 2653
Value w6385(const Call& c) { (void)c;     Value q2_44620 = c[0]; 
return listed({element(q2_44620, 0.0), element(q2_44620, 1.0), add(element(q2_44620, 5.0), Value(2.0))});
}
// live 2860
Value w6403(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_43690 = c.fn->held_()[0]; const Value water5_43689 = c.fn->held_()[1]; const Value clk2_43684 = c.fn->held_()[2]; const Value clamp52_43686 = c.fn->held_()[3]; const Value SANS3_43698 = c.fn->held_()[4]; const Value SOFT8_43702 = c.fn->held_()[5]; const Value TOP13_43706 = c.fn->held_()[6]; const Value bodyOf3_43696 = c.fn->held_()[7]; const Value U2_43695 = c.fn->held_()[8];  Value p_44758 = c[0]; Value S37_44759 = c[1]; Value D9_44760 = c[2]; Value v_44761 = c[3]; 
Value t_44762 = get(v_44761, NM(122), SITE(59182)); Value N8_44763 = TX(5701); Value hub2_44764 = TX(1710);
(void)({ const Value t91264 = listed({({ const Value t91262[] = {t_44762, D9_44760}; call(fuel2_43690, undefined, t91262, uint32_t(2)); }), ({ const Value t91263[] = {t_44762}; call(water5_43689, undefined, t91263, uint32_t(1)); })}); ({ const Value t91265[] = {Value(function(w6404, "", 2, {p_44758, clk2_43684, clamp52_43686, N8_44763, hub2_44764, self}, 2))}; invoke(t91264, NM(21), SITE(59183), t91265, uint32_t(1)); }); });
(void)({ const Value t91271 = listed({listed({TX(5473), ({ const Value t91266 = get(v_44761, NM(101), SITE(59184)); !truthy(t91266) ? t91266 : Value(!truthy(get(t_44762, NM(2321), SITE(59185)))); })}), listed({TX(5473), ({ const Value t91269 = ({ const Value t91267 = get(v_44761, NM(101), SITE(59186)); !truthy(t91267) ? t91267 : get(t_44762, NM(2321), SITE(59187)); }); !truthy(t91269) ? t91269 : Value(less(({ const Value t91268 = get(t_44762, NM(2480), SITE(59188)); truthy(t91268) ? t91268 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5198), ({ const Value t91270 = get(v_44761, NM(101), SITE(59189)); !truthy(t91270) ? t91270 : Value(!!truthy(get(t_44762, NM(2521), SITE(59190)))); })}), listed({TX(5473), Value(!!truthy(get(t_44762, NM(552), SITE(59191))))})}); ({ const Value t91272[] = {Value(function(w6405, "", 2, {p_44758}, 2))}; invoke(t91271, NM(21), SITE(59192), t91272, uint32_t(1)); }); });
(void)f6254(p_44758, get(v_44761, NM(899), SITE(59193)), Value((-54.0)), Value(38.0), 11.0, 3.0, undefined, undefined, SOFT8_43702);
(void)({ const Value t91273 = p_44758; ({ const Value t91274[] = {get(v_44761, NM(35), SITE(59194)), Value(54.0), Value(38.0), Value(14.0), ({ const Value t91275 = v_44761; ({ const Value t91276[] = {TX(5686), TX(5484)}; invoke(t91275, NM(239), SITE(59195), t91276, uint32_t(2)); }); }), ({ Obj* t91277 = object(2); copyInto(t91277, SANS3_43698); t91277->put(NM(2462), Value(14.0)); Value{t91277}; })}; invoke(t91273, NM(2507), SITE(59196), t91274, uint32_t(6)); }); });
for (Walk t91278(listed({listed({Value((-54.0)), ({ const Value t91280[] = {Value(((-112.0) + (224.0 * num(f6259(v_44761, f6255(D9_44760, TOP13_43706, bodyOf3_43696), clamp52_43686, U2_43695)))))}; call(clk2_43684, undefined, t91280, uint32_t(1)); })}), listed({Value(54.0), ({ const Value t91281 = p_44758; ({ const Value t91282[] = {S37_44759, get(v_44761, NM(0), SITE(59197))}; invoke(t91281, NM(1385), SITE(59198), t91282, uint32_t(2)); }); })})})); t91278.next();) { const Value t91279 = listOf(t91278.now()); Value X_44773 = element(t91279, 0.0); Value w_44774 = element(t91279, 1.0);
{
(void)({ const Value t91283 = p_44758; ({ const Value t91284[] = {X_44773, Value(12.0), w_44774, TX(5207), Value(48.0), Value(3.0), N8_44763, Value(0.0)}; invoke(t91283, NM(552), SITE(59199), t91284, uint32_t(8)); }); });
(void)({ const Value t91285 = p_44758; ({ const Value t91286[] = {X_44773, Value(12.0), Value(10.0), hub2_44764}; invoke(t91285, NM(231), SITE(59200), t91286, uint32_t(4)); }); });
(void)({ const Value t91287 = p_44758; ({ const Value t91288[] = {X_44773, Value(12.0), Value(10.0), Value(0.8), TX(5702)}; invoke(t91287, NM(47), SITE(59201), t91288, uint32_t(5)); }); });
}
}
return undefined;
}
// star 4023
Value w6466(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_45057 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_45170 = box(c[0]); Value px3_45171 = c[1]; Value py2_45172 = c[2]; Value h4_45173 = c[3]; Value on13_45174 = c[4]; Value ghost2_45175 = c[5]; Value t92068 = c[6]; if (t92068.undef()) t92068 = Value(object()); Value o_45176 = t92068; 
if (truthy(({ const Value t92070 = get(self, NM(94), SITE(59675)); !truthy(t92070) ? t92070 : ({ const Value t92069[] = {on13_45174}; call(G.bright_110, undefined, t92069, uint32_t(1)); }); }))) {
(void)({ const Value t92071 = get(self, NM(94), SITE(59676)); ({ const Value t92072[] = {Value(function(w6467, "", 0, {Value(reinterpret_cast<uint64_t>(s2_45170), 0), px3_45171, py2_45172, h4_45173, on13_45174, o_45176, self}, 2))}; invoke(t92071, NM(2), SITE(59677), t92072, uint32_t(1)); }); });
}
Value x_45177 = get(self, NM(7), SITE(59678)); Value n3_45178 = ({ const Value t92073 = get(o_45176, NM(1610), SITE(59679)); truthy(t92073) ? t92073 : Value(0.0); });
(void)(s2_45170->v = Value(toStr(s2_45170->v)));
if (truthy(n3_45178)) {
(void)(s2_45170->v = ({ const Value t92074 = s2_45170->v; ({ const Value t92075[] = {n3_45178, TX(197)}; invoke(t92074, NM(987), SITE(59680), t92075, uint32_t(2)); }); }));
}
double w_45179 = (num(h4_45173) * 0.58); double g_45180 = (num(h4_45173) * 0.24); double th2_45181 = (num(h4_45173) * 0.095); double W8_45182 = ((num(lengthOf(s2_45170->v, SITE(59681))) * (w_45179 + g_45180)) - g_45180); double sl_45183 = 0.12;
(void)({ const Value t92076 = x_45177; invoke(t92076, NM(31), SITE(59682), nullptr, uint32_t(0)); });
(void)({ const Value t92077 = x_45177; ({ const Value t92078[] = {px3_45171, py2_45172}; invoke(t92077, NM(180), SITE(59683), t92078, uint32_t(2)); }); });
if (truthy(get(o_45176, NM(2462), SITE(59684)))) {
(void)({ const Value t92079 = x_45177; ({ const Value t92080[] = {Value(Jmin(1.0, ({ Value t92081 = get(o_45176, NM(2462), SITE(59685)); (num(t92081) / (W8_45182 + (num(h4_45173) * sl_45183))); }))), Value(1.0)}; invoke(t92079, NM(155), SITE(59686), t92080, uint32_t(2)); }); });
}
(void)({ const Value t92082 = x_45177; ({ const Value t92083[] = {Value(1.0), Value(0.0), Value((-sl_45183)), Value(1.0), Value(0.0), Value(0.0)}; invoke(t92082, NM(1498), SITE(59687), t92083, uint32_t(6)); }); });
(void)({ const double t92084 = th2_45181; set(x_45177, NM(162), Value(t92084), SITE(59688)); t92084; });
(void)({ const Value t92085 = TX(666); set(x_45177, NM(157), t92085, SITE(59689)); t92085; });
for (Walk t92086(listed({Value(0.0), Value(1.0)})); t92086.next();) { Value lit6_45184 = t92086.now();
{
Value col_45185 = (truthy(lit6_45184) ? on13_45174 : ghost2_45175);
if (!truthy(col_45185)) {
continue;
}
(void)({ const Value t92087 = col_45185; set(x_45177, NM(158), t92087, SITE(59690)); t92087; });
(void)({ const Value t92088 = x_45177; invoke(t92088, NM(159), SITE(59691), nullptr, uint32_t(0)); });
double p_45186 = ((-W8_45182) / 2.0);
for (Walk t92089(s2_45170->v); t92089.next();) { Value ch2_45187 = t92089.now();
{
double l_45188 = (p_45186 + (th2_45181 / 2.0)); double r_45189 = ((p_45186 + w_45179) - (th2_45181 / 2.0)); double m3_45190 = ((l_45188 + r_45189) / 2.0); double t_45191 = (((-num(h4_45173)) / 2.0) + (th2_45181 / 2.0)); double b_45192 = ((num(h4_45173) / 2.0) - (th2_45181 / 2.0)); double e_45193 = (th2_45181 * 0.7);
(void)f6469(TX(1433), (l_45188 + e_45193), t_45191, (r_45189 - e_45193), t_45191, lit6_45184, x_45177, ch2_45187);
(void)f6469(TX(572), r_45189, (t_45191 + e_45193), r_45189, (-e_45193), lit6_45184, x_45177, ch2_45187);
(void)f6469(TX(1597), r_45189, e_45193, r_45189, (b_45192 - e_45193), lit6_45184, x_45177, ch2_45187);
(void)f6469(TX(5765), (l_45188 + e_45193), b_45192, (r_45189 - e_45193), b_45192, lit6_45184, x_45177, ch2_45187);
(void)f6469(TX(5766), l_45188, e_45193, l_45188, (b_45192 - e_45193), lit6_45184, x_45177, ch2_45187);
(void)f6469(TX(1346), l_45188, (t_45191 + e_45193), l_45188, (-e_45193), lit6_45184, x_45177, ch2_45187);
(void)f6469(TX(1356), (l_45188 + e_45193), 0.0, (m3_45190 - (e_45193 * 0.5)), 0.0, lit6_45184, x_45177, ch2_45187);
(void)f6469(TX(1356), (m3_45190 + (e_45193 * 0.5)), 0.0, (r_45189 - e_45193), 0.0, lit6_45184, x_45177, ch2_45187);
(void)f6469(TX(2489), (l_45188 + e_45193), (t_45191 + (e_45193 * 1.4)), (m3_45190 - (e_45193 * 0.6)), (-e_45193), lit6_45184, x_45177, ch2_45187);
(void)f6469(TX(5767), (m3_45190 + (e_45193 * 0.6)), e_45193, (r_45189 - e_45193), (b_45192 - (e_45193 * 1.4)), lit6_45184, x_45177, ch2_45187);
(void)f6469(TX(1391), (r_45189 - e_45193), (t_45191 + (e_45193 * 1.4)), (m3_45190 + (e_45193 * 0.6)), (-e_45193), lit6_45184, x_45177, ch2_45187);
(void)f6469(TX(1391), (m3_45190 - (e_45193 * 0.6)), e_45193, (l_45188 + e_45193), (b_45192 - (e_45193 * 1.4)), lit6_45184, x_45177, ch2_45187);
(void)f6469(TX(1391), m3_45190, (t_45191 + e_45193), m3_45190, (-e_45193), lit6_45184, x_45177, ch2_45187);
(void)f6469(TX(1391), m3_45190, e_45193, m3_45190, (b_45192 - e_45193), lit6_45184, x_45177, ch2_45187);
(void)(p_45186 = (p_45186 + (w_45179 + g_45180)));
}
}
(void)({ const Value t92090 = x_45177; invoke(t92090, NM(163), SITE(59692), nullptr, uint32_t(0)); });
}
}
(void)({ Value t92092; t92092 = ({ const Value t92093 = _Pen_45057->v; const Value t92094 = get(t92093, NM(476), SITE(59693)); if (t92094.none()) goto L92091; ({ const Value t92095[] = {x_45177, ({ const Value t92096 = s2_45170->v; invoke(t92096, NM(1056), SITE(59694), nullptr, uint32_t(0)); }), Value(((W8_45182 / 2.0) - ((num(lengthOf(({ const Value t92097 = s2_45170->v; invoke(t92097, NM(1056), SITE(59695), nullptr, uint32_t(0)); }), SITE(59696))) * (w_45179 + g_45180)) - g_45180))), Value(((-num(h4_45173)) / 2.0)), Value(((num(lengthOf(({ const Value t92098 = s2_45170->v; invoke(t92098, NM(1056), SITE(59697), nullptr, uint32_t(0)); }), SITE(59698))) * (w_45179 + g_45180)) - g_45180)), h4_45173}; call(t92094, t92093, t92095, uint32_t(6)); }); }); L92091: t92092; });
(void)({ const Value t92099 = x_45177; invoke(t92099, NM(38), SITE(59699), nullptr, uint32_t(0)); });
return undefined;
}
// back 4579
Value w6545(const Call& c) { Globals& G = *now_; (void)c;     Value p_45576 = c[0]; Value S37_45577 = c[1]; 
Value x_45578 = get(p_45576, NM(7), SITE(60180));
(void)({ const Value t92812 = p_45576; ({ const Value t92813[] = {Value((-33.0)), Value(40.0), Value(66.0), Value(62.0), Value(2.0), ({ const Value t92814 = p_45576; ({ const Value t92815[] = {Value((-33.0)), Value(0.0), Value(33.0), Value(0.0), TX(5168), TX(5810), TX(5160), TX(5244)}; invoke(t92814, NM(1062), SITE(60181), t92815, uint32_t(8)); }); })}; invoke(t92812, NM(82), SITE(60182), t92813, uint32_t(6)); }); });
(void)({ const Value t92816 = p_45576; ({ const Value t92817[] = {Value((-41.0)), Value(56.0), Value(82.0), Value(38.0), Value(4.0), ({ const Value t92818 = p_45576; ({ const Value t92819[] = {Value(0.0), Value(58.0), Value(0.0), Value(92.0), TX(1544), TX(5811), TX(5326)}; invoke(t92818, NM(1062), SITE(60183), t92819, uint32_t(7)); }); }), TX(5160)}; invoke(t92816, NM(82), SITE(60184), t92817, uint32_t(7)); }); });
(void)({ const Value t92820 = p_45576; ({ const Value t92821[] = {Value((-47.0)), Value(75.0), Value(5.5), Value(0.3)}; invoke(t92820, NM(2523), SITE(60185), t92821, uint32_t(4)); }); });
(void)({ const Value t92822 = p_45576; ({ const Value t92823[] = {Value(47.0), Value(75.0), Value(5.5), Value(1.2)}; invoke(t92822, NM(2523), SITE(60186), t92823, uint32_t(4)); }); });
(void)({ const Value t92824 = p_45576; ({ const Value t92825[] = {Value(0.0), Value((-20.0)), Value(80.0), ({ const Value t92826 = p_45576; ({ const Value t92827[] = {Value(0.0), Value((-20.0)), Value(80.0)}; invoke(t92826, NM(1047), SITE(60187), t92827, uint32_t(3)); }); })}; invoke(t92824, NM(231), SITE(60188), t92825, uint32_t(4)); }); });
(void)({ const Value t92828 = p_45576; ({ const Value t92829[] = {Value(0.0), Value((-20.0)), Value(79.4), Value(1.2), TX(1691)}; invoke(t92828, NM(47), SITE(60189), t92829, uint32_t(5)); }); });
(void)({ const Value t92830 = p_45576; ({ const Value t92831[] = {Value(0.0), Value((-20.0)), Value(71.0), TX(5431)}; invoke(t92830, NM(231), SITE(60190), t92831, uint32_t(4)); }); });
(void)({ const Value t92832 = p_45576; ({ const Value t92833[] = {Value(0.0), Value((-20.0)), Value(69.0), TX(5812)}; invoke(t92832, NM(231), SITE(60191), t92833, uint32_t(4)); }); });
(void)({ const Value t92834 = p_45576; ({ const Value t92835[] = {Value(0.0), Value((-20.0)), Value(65.0), Value(5.0), TX(5813), ({ const Value t92836 = p_45576; ({ const Value t92837[] = {S37_45577, Value(0.0)}; invoke(t92836, NM(1385), SITE(60192), t92837, uint32_t(2)); }); }), ({ const Value t92838 = p_45576; ({ const Value t92839[] = {S37_45577, get(S37_45577, NM(288), SITE(60193))}; invoke(t92838, NM(1385), SITE(60194), t92839, uint32_t(2)); }); })}; invoke(t92834, NM(47), SITE(60195), t92835, uint32_t(7)); }); });
(void)({ const Value t92840 = p_45576; ({ const Value t92841[] = {S37_45577, Value(62.0), made(SHAPE(1153), {Value(5.0), Value(5.0), listed({Value(11.0), Value(0.0), Value(7.0)}), listed({Value(3.6), Value(0.0), Value(1.8)}), listed({TX(1357), TX(1357), TX(5814)}), TX(5331)})}; invoke(t92840, NM(2508), SITE(60196), t92841, uint32_t(3)); }); });
(void)({ const Value t92842 = p_45576; ({ const Value t92843[] = {S37_45577, get(S37_45577, NM(1097), SITE(60197)), get(S37_45577, NM(288), SITE(60198)), Value(65.0), Value(5.0), TX(5331)}; invoke(t92842, NM(901), SITE(60199), t92843, uint32_t(6)); }); });
(void)({ const Value t92844 = p_45576; ({ const Value t92845[] = {S37_45577, Value(41.0), Value(16.5), TX(265), made(SHAPE(1112), {({ Obj* t92846 = object(3); copyInto(t92846, G.BOLD_130); t92846->put(NM(4), Value(0.56)); t92846->put(NM(122), Value(0.19)); Value{t92846}; }), TX(5815)})}; invoke(t92844, NM(2509), SITE(60200), t92845, uint32_t(5)); }); });
(void)({ const Value t92847 = p_45576; ({ const Value t92848[] = {add(TX(5421), get(S37_45577, NM(2510), SITE(60201))), Value(0.0), Value(29.0), Value(8.0), TX(5780), made(SHAPE(1154), {TX(5618), Value(700.0)})}; invoke(t92847, NM(596), SITE(60202), t92848, uint32_t(6)); }); });
(void)({ const Value t92849 = p_45576; ({ const Value t92850[] = {listed({Value(52.0), Value((-66.0)), Value(64.0), Value((-78.0)), Value(82.0), Value((-68.0)), Value(74.0), Value((-54.0))}), Value(3.0), ({ const Value t92851 = p_45576; ({ const Value t92852[] = {Value(68.0), Value((-66.0)), Value(12.0)}; invoke(t92851, NM(1698), SITE(60203), t92852, uint32_t(3)); }); }), TX(5160)}; invoke(t92849, NM(278), SITE(60204), t92850, uint32_t(4)); }); });
(void)({ const Value t92853 = p_45576; ({ const Value t92854[] = {Value((-35.0)), Value(60.5), Value(27.0), Value(29.0), Value(2.0), TX(5168), TX(1539)}; invoke(t92853, NM(269), SITE(60205), t92854, uint32_t(7)); }); });
(void)({ const Value t92855 = p_45576; ({ const Value t92856[] = {Value((-4.0)), Value(60.5), Value(39.0), Value(29.0), Value(2.0), TX(5168), TX(1539)}; invoke(t92855, NM(269), SITE(60206), t92856, uint32_t(7)); }); });
return undefined;
}
// live 4803
Value w6564(const Call& c) { Globals& G = *now_; (void)c;     Value p_45665 = c[0]; Value S37_45666 = c[1]; Value D9_45667 = c[2]; Value v_45668 = c[3]; 
Value x_45669 = get(p_45665, NM(7), SITE(60405));
(void)({ const Value t93169 = x_45669; invoke(t93169, NM(31), SITE(60406), nullptr, uint32_t(0)); });
(void)({ const Value t93170 = x_45669; invoke(t93170, NM(159), SITE(60407), nullptr, uint32_t(0)); });
(void)({ const Value t93171 = x_45669; ({ const Value t93172[] = {Value((-168.0)), Value((-60.0)), Value(336.0), Value(120.0)}; invoke(t93171, NM(214), SITE(60408), t93172, uint32_t(4)); }); });
(void)({ const Value t93173 = x_45669; ({ const Value t93174[] = {Value(0.0), Value(0.0), Value(100.5), Value(0.0), Value(G.TAU2_95), Value(true)}; invoke(t93173, NM(175), SITE(60409), t93174, uint32_t(6)); }); });
(void)({ const Value t93175 = x_45669; invoke(t93175, NM(290), SITE(60410), nullptr, uint32_t(0)); });
for (Walk t93176(listed({listed({Value((-1.0)), ({ const Value t93178[] = {get(v_45668, NM(122), SITE(60411))}; call(G.oilT_115, undefined, t93178, uint32_t(1)); })}), listed({Value(1.0), Value((1.0 - ({ Value t93179 = get(v_45668, NM(1829), SITE(60412)); (num(t93179) / num(get(get(D9_45667, NM(930), SITE(60413)), NM(2310), SITE(60414)))); })))})})); t93176.next();) { const Value t93177 = listOf(t93176.now()); Value m3_45670 = element(t93177, 0.0); Value f3_45671 = element(t93177, 1.0);
(void)({ const Value t93180 = p_45665; ({ const Value t93181[] = {Value((num(m3_45670) * 89.0)), Value(5.0), ({ const Value t93182[] = {Value((less(m3_45670, Value(0.0), 0) ? (232.0 + (76.0 * num(({ const Value t93183[] = {f3_45671}; call(G.clamp2_96, undefined, t93183, uint32_t(1)); })))) : (128.0 - (76.0 * (1.0 - num(({ const Value t93184[] = {f3_45671}; call(G.clamp2_96, undefined, t93184, uint32_t(1)); })))))))}; call(G.clk_97, undefined, t93182, uint32_t(1)); }), TX(5207), Value(50.0), Value(3.6), TX(5889), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t93180, NM(552), SITE(60415), t93181, uint32_t(9)); }); });
}
(void)({ const Value t93185 = x_45669; invoke(t93185, NM(38), SITE(60416), nullptr, uint32_t(0)); });
(void)({ const Value t93186 = p_45665; ({ const Value t93187[] = {get(v_45668, NM(35), SITE(60417)), Value((-18.0)), Value(63.5), Value(18.0), ({ const Value t93188 = v_45668; ({ const Value t93189[] = {TX(5890), TX(5891)}; invoke(t93188, NM(239), SITE(60418), t93189, uint32_t(2)); }); }), TX(5892), made(SHAPE(1115), {Value(18.0)})}; invoke(t93186, NM(2515), SITE(60419), t93187, uint32_t(7)); }); });
(void)({ const Value t93190 = p_45665; ({ const Value t93191[] = {get(v_45668, NM(899), SITE(60420)), Value(12.0), Value(60.0), Value(14.0), TX(5890), TX(5892), made(SHAPE(1116), {Value(3.0), Value(32.0)})}; invoke(t93190, NM(2515), SITE(60421), t93191, uint32_t(7)); }); });
(void)({ const Value t93192 = p_45665; ({ const Value t93193[] = {get(v_45668, NM(2516), SITE(60422)), Value(12.0), Value(72.4), Value(6.4), TX(5893), made(SHAPE(1117), {Value(1.0), Value(32.0)})}; invoke(t93192, NM(37), SITE(60423), t93193, uint32_t(6)); }); });
(void)({ const Value t93194 = p_45665; ({ const Value t93195[] = {Value(0.0), Value(0.0), ({ const Value t93196 = p_45665; ({ const Value t93197[] = {S37_45666, get(v_45668, NM(0), SITE(60424))}; invoke(t93196, NM(1385), SITE(60425), t93197, uint32_t(2)); }); }), TX(5207), Value(85.0), Value(5.0), TX(5889), Value(0.0)}; invoke(t93194, NM(552), SITE(60426), t93195, uint32_t(8)); }); });
(void)({ const Value t93198 = p_45665; ({ const Value t93199[] = {Value(0.0), Value(0.0), Value(17.0), TX(5184)}; invoke(t93198, NM(231), SITE(60427), t93199, uint32_t(4)); }); });
(void)({ const Value t93200 = p_45665; ({ const Value t93201[] = {Value(0.0), Value(0.0), Value(17.0), Value(1.2), TX(5326)}; invoke(t93200, NM(47), SITE(60428), t93201, uint32_t(5)); }); });
return undefined;
}
// back 5082
Value w6577(const Call& c) { (void)c; Value self = c.self;    Value p_45759 = c[0]; Value S37_45760 = c[1]; 
(void)({ const Value t93613 = p_45759; ({ const Value t93614[] = {row({-149.0, -40.0, -128.0, -84.0, 128.0, -84.0, 149.0, -40.0, 142.0, 84.0, -142.0, 84.0}), listed({Value(22.0), Value(20.0), Value(20.0), Value(22.0), Value(20.0), Value(20.0)}), TX(5163), TX(5850), Value(1.4)}; invoke(t93613, NM(278), SITE(60675), t93614, uint32_t(5)); }); });
(void)({ const Value t93615 = p_45759; ({ const Value t93616[] = {Value((-112.0)), Value((-72.0)), Value(224.0), Value(144.0), Value(5.0), TX(1571), TX(5984)}; invoke(t93615, NM(82), SITE(60676), t93616, uint32_t(7)); }); });
{ Value v_45761 = Value(0.0);
for (; ({ Value t93619 = v_45761; less(t93619, get(S37_45760, NM(288), SITE(60678)), 2); }); (void)(v_45761 = ({ Value t93617 = v_45761; add(t93617, get(S37_45760, NM(2534), SITE(60677))); }))) {
{
double f3_45762 = ({ Value t93620 = v_45761; (num(t93620) / num(get(S37_45760, NM(288), SITE(60679)))); }); Value q2_45763 = ({ const Value t93621 = self; ({ const Value t93622[] = {Value(f3_45762)}; invoke(t93621, NM(13), SITE(60680), t93622, uint32_t(1)); }); });
(void)({ const Value t93623 = p_45759; ({ const Value t93624[] = {Value(toStr(Value(({ Value t93625 = v_45761; (num(t93625) / num(get(S37_45760, NM(2510), SITE(60681)))); })))), ({ const Value t93626 = self; ({ const Value t93627[] = {Value(f3_45762)}; invoke(t93626, NM(83), SITE(60682), t93627, uint32_t(1)); }); }), Value(((num(q2_45763) - 10.0) + 1.0)), Value(10.4), (({ Value t93628 = v_45761; less(t93628, get(S37_45760, NM(1097), SITE(60683)), 3); }) ? TX(1449) : TX(265)), made(SHAPE(1168), {Value(700.0), Value(1.0)})}; invoke(t93623, NM(37), SITE(60684), t93624, uint32_t(6)); }); });
(void)({ const Value t93629 = p_45759; ({ const Value t93630[] = {(({ Value t93631 = v_45761; less(t93631, get(S37_45760, NM(1097), SITE(60685)), 3); }) ? TX(1449) : TX(265)), Value(1.4), ({ const Value t93632 = self; ({ const Value t93633[] = {Value(f3_45762)}; invoke(t93632, NM(83), SITE(60686), t93633, uint32_t(1)); }); }), Value((num(q2_45763) - 3.0)), ({ const Value t93634 = self; ({ const Value t93635[] = {Value(f3_45762)}; invoke(t93634, NM(83), SITE(60687), t93635, uint32_t(1)); }); }), q2_45763}; invoke(t93629, NM(48), SITE(60688), t93630, uint32_t(6)); }); });
}
} }
(void)({ const Value t93636 = self; ({ const Value t93637[] = {p_45759, Value(0.0), Value(1.0), TX(5985)}; invoke(t93636, NM(568), SITE(60689), t93637, uint32_t(4)); }); });
(void)({ const Value t93638 = self; ({ const Value t93639[] = {p_45759, Value(({ Value t93640 = get(S37_45760, NM(1097), SITE(60690)); (num(t93640) / num(get(S37_45760, NM(288), SITE(60691)))); })), Value(1.0), TX(5986)}; invoke(t93638, NM(568), SITE(60692), t93639, uint32_t(4)); }); });
(void)({ const Value t93641 = p_45759; ({ const Value t93642[] = {add(add(TX(5899), get(S37_45760, NM(2510), SITE(60693))), TX(2674)), Value((-76.0)), Value((-62.0)), Value(7.6), TX(5987), made(SHAPE(1062), {Value(1.0)})}; invoke(t93641, NM(596), SITE(60694), t93642, uint32_t(6)); }); });
(void)({ const Value t93643 = p_45759; ({ const Value t93644[] = {Value((-104.0)), Value(41.0), Value(208.0), Value(1.0), TX(5984)}; invoke(t93643, NM(214), SITE(60695), t93644, uint32_t(5)); }); });
(void)({ const Value t93645 = p_45759; ({ const Value t93646[] = {TX(5988), Value((-91.0)), Value(52.0), Value(8.0), TX(5987), made(SHAPE(1062), {Value(1.0)})}; invoke(t93645, NM(596), SITE(60696), t93646, uint32_t(6)); }); });
(void)({ const Value t93647 = p_45759; ({ const Value t93648[] = {TX(4114), Value(15.0), Value(52.0), Value(8.0), TX(5987), made(SHAPE(1062), {Value(1.0)})}; invoke(t93647, NM(596), SITE(60697), t93648, uint32_t(6)); }); });
(void)({ const Value t93649 = p_45759; ({ const Value t93650[] = {Value((-74.0)), Value(49.0), Value(68.0), Value(7.0), TX(5989)}; invoke(t93649, NM(214), SITE(60698), t93650, uint32_t(5)); }); });
(void)({ const Value t93651 = p_45759; ({ const Value t93652[] = {Value(32.0), Value(49.0), Value(72.0), Value(7.0), TX(5989)}; invoke(t93651, NM(214), SITE(60699), t93652, uint32_t(5)); }); });
return undefined;
}
// rowOf 5678
Value w6624(const Call& c) { (void)c;     Value n3_46030 = c[0]; Value f3_46031 = c[1]; 
{ double i_46032 = 0.0;
for (; less(Value(i_46032), n3_46030, 0); (i_46032 = (i_46032 + 1.0))) {
(void)({ const Value t94506[] = {Value(i_46032), Value(((i_46032 + 0.5) / num(n3_46030)))}; call(f3_46031, undefined, t94506, uint32_t(2)); });
} }
return undefined;
}
// q2 5763
Value w6639(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_46080 = c.fn->held_()[0];  Value i_46086 = c[0]; Value f3_46087 = c[1]; 
return ({ const Value t94628 = p_46080; ({ Arr* t94629 = array(5); spread(t94629, element(get(self, NM(200), SITE(61321)), i_46086)); t94629->push(Value((-120.0))); t94629->push(Value(120.0)); t94629->push(f3_46087); t94629->push(TX(5623)); const Value t94629r = invoke(t94628, NM(2513), SITE(61322), t94629->a, uint32_t(t94629->n)); keep(t94629); t94629r; }); });
}
// function 5845
Value w6644(const Call& c) { (void)c;   const double top2_46107 = num(c.fn->held_()[0]);  Value q2_46111 = c[0]; 
return Value(((top2_46107 / num(q2_46111)) <= 6.5));
}
// squat 6454
Value w6717(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const bool t95576 = less(get(get(self, NM(77), SITE(61963)), NM(182), SITE(61964)), Value(140.0), 0); t95576 ? Value(t95576) : ({ const Value t95575 = ({ const bool t95574 = !truthy(get(self, NM(30), SITE(61965))); !t95574 ? Value(t95574) : call(G.roomy_65, undefined, nullptr, uint32_t(0)); }); !truthy(t95575) ? t95575 : Value(!truthy(get(G.EYE_73, NM(1783), SITE(61966)))); }); });
}
// lamp8 6819
Value f6748(Value px3_46613, double r_46614, Value c2_46615, Value lit7_46616, Value x_46595, Value y_46606) { Globals& G = *now_; 
if (truthy(lit7_46616)) {
{
(void)({ const double t96126 = 0.22; set(x_46595, NM(45), Value(t96126), SITE(62593)); t96126; });
(void)({ const Value t96127 = c2_46615; set(x_46595, NM(25), t96127, SITE(62594)); t96127; });
(void)({ const Value t96128 = x_46595; invoke(t96128, NM(159), SITE(62595), nullptr, uint32_t(0)); });
(void)({ const Value t96129 = x_46595; ({ const Value t96130[] = {px3_46613, y_46606, Value((r_46614 * 1.5)), Value(0.0), Value(G.TAU2_95)}; invoke(t96129, NM(175), SITE(62596), t96130, uint32_t(5)); }); });
(void)({ const Value t96131 = x_46595; invoke(t96131, NM(161), SITE(62597), nullptr, uint32_t(0)); });
(void)({ const double t96132 = 1.0; set(x_46595, NM(45), Value(t96132), SITE(62598)); t96132; });
}
}
(void)({ const Value t96133 = (truthy(lit7_46616) ? c2_46615 : TX(235)); set(x_46595, NM(25), t96133, SITE(62599)); t96133; });
(void)({ const Value t96134 = x_46595; invoke(t96134, NM(159), SITE(62600), nullptr, uint32_t(0)); });
(void)({ const Value t96135 = x_46595; ({ const Value t96136[] = {px3_46613, y_46606, Value(r_46614), Value(0.0), Value(G.TAU2_95)}; invoke(t96135, NM(175), SITE(62601), t96136, uint32_t(5)); }); });
(void)({ const Value t96137 = x_46595; invoke(t96137, NM(161), SITE(62602), nullptr, uint32_t(0)); });
(void)({ const Value t96138 = (truthy(lit7_46616) ? c2_46615 : TX(5277)); set(x_46595, NM(158), t96138, SITE(62603)); t96138; });
(void)({ const double t96139 = 1.0; set(x_46595, NM(162), Value(t96139), SITE(62604)); t96139; });
(void)({ const Value t96140 = x_46595; invoke(t96140, NM(163), SITE(62605), nullptr, uint32_t(0)); });
return undefined;
}
// function 7260
Value w6800(const Call& c) { Globals& G = *now_; (void)c;   const Value p_46809 = c.fn->held_()[0];  const Value t96447 = listOf(c[0]); Value k_46821 = element(t96447, 0.0); Value f3_46822 = element(t96447, 1.0); Value hot3_46823 = element(t96447, 2.0); Value m3_46824 = element(t96447, 3.0); 
double x_46825 = (num(m3_46824) * 13.6);
(void)({ const Value t96448 = p_46809; ({ const Value t96449[] = {k_46821, Value(x_46825), Value(6.6), Value(1.5), (truthy(hot3_46823) ? TX(6344) : TX(1665))}; invoke(t96448, NM(1502), SITE(62853), t96449, uint32_t(5)); }); });
(void)({ const Value t96450 = p_46809; ({ const Value t96451[] = {Value((x_46825 - 0.5)), Value((-4.4)), Value(1.0), Value(9.0), TX(2629)}; invoke(t96450, NM(214), SITE(62854), t96451, uint32_t(5)); }); });
(void)({ const Value t96452 = p_46809; ({ const Value t96453[] = {Value((x_46825 - 0.5)), Value((4.6 - (9.0 * num(({ const Value t96454[] = {f3_46822}; call(G.clamp3_148, undefined, t96454, uint32_t(1)); }))))), Value(1.0), Value((9.0 * num(({ const Value t96455[] = {f3_46822}; call(G.clamp3_148, undefined, t96455, uint32_t(1)); })))), (truthy(hot3_46823) ? TX(6344) : TX(3758))}; invoke(t96452, NM(214), SITE(62855), t96453, uint32_t(5)); }); });
return undefined;
}
// function 7425
Value w6825(const Call& c) { (void)c;     Value c3_46886 = c[0]; 
return Value(equal(get(c3_46886, NM(135), SITE(62996)), TX(40)));
}
// function 7797
Value w6873(const Call& c) { Globals& G = *now_; (void)c;     const Value t97221 = listOf(c[0]); Value v_47163 = element(t97221, 0.0); 
return listed({v_47163, Value(toStr(Value((Jround((num(({ const Value t97222 = G.U_21; ({ const Value t97223[] = {TX(5045), v_47163}; invoke(t97222, NM(302), SITE(63579), t97223, uint32_t(2)); }); })) / 10.0)) * 10.0))))});
}
// ground 8820
Value w6993(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_47579 = c[0]; Value X_47580 = c[1]; Value eye4_47581 = c[2]; Value k_47582 = c[3]; Value w_47583 = c[4]; Value y02_47584 = c[5]; Value y12_47585 = c[6]; Value col_47586 = c[7]; Value t98451 = c[8]; if (t98451.undef()) t98451 = Value(6.0); Value n3_47587 = t98451; 
double v_47588 = std::fabs(num(get(self, NM(167), SITE(64695)))); Value q2_47589 = ({ const Value t98452[] = {Value(v_47588), Value(8.0), Value(30.0)}; call(G.ease_223, undefined, t98452, uint32_t(3)); });
if ((!truthy(get(self, NM(1457), SITE(64696))) || less(q2_47589, Value(0.02), 0))) {
return undefined;
}
double sm_47590 = (v_47588 * 0.03);
(void)({ const Value t98453 = col_47586; set(c2_47579, NM(158), t98453, SITE(64697)); t98453; });
(void)({ const double t98454 = 1.0; set(c2_47579, NM(162), Value(t98454), SITE(64698)); t98454; });
(void)({ const Value t98455 = c2_47579; const Value t98457 = get(t98455, NM(45), SITE(64699)); const double t98458 = (num(t98457) * num(q2_47589)); set(t98455, NM(45), Value(t98458), SITE(64700)); t98458; });
(void)({ const Value t98459 = c2_47579; invoke(t98459, NM(159), SITE(64701), nullptr, uint32_t(0)); });
{ double e_47591 = 0.0;
for (; less(Value(e_47591), n3_47587, 0); (e_47591 = (e_47591 + 1.0))) {
{
Value y_47592 = ({ const Value t98461[] = {y02_47584, y12_47585, Value(((e_47591 + 0.5) / num(n3_47587)))}; call(G.mix3_221, undefined, t98461, uint32_t(3)); }); double gap3_47593 = (6.0 + (1.7 * e_47591));
{ double i_47594 = (std::floor(((num(eye4_47581) - sm_47590) / gap3_47593)) - 1.0);
for (; ({ double t98463 = (i_47594 * gap3_47593); less(Value(t98463), add(add(eye4_47581, Value((num(w_47583) / num(k_47582)))), Value(sm_47590)), 0); }); (i_47594 = (i_47594 + 1.0))) {
{
Value r_47595 = ({ const Value t98464[] = {Value(77.0), Value((1600.0 + e_47591)), Value(i_47594)}; call(G.hash_224, undefined, t98464, uint32_t(3)); });
if (less(r_47595, Value(0.55), 1)) {
continue;
}
double m3_47596 = (({ double t98465 = i_47594; (t98465 + (num(r_47595) / 0.55)); }) * gap3_47593); double l_47597 = (0.2 + (sm_47590 * (0.4 + (0.77 * num(({ const Value t98466[] = {Value(78.0), Value((1600.0 + e_47591)), Value(i_47594)}; call(G.hash_224, undefined, t98466, uint32_t(3)); }))))));
(void)({ const Value t98467 = c2_47579; ({ const Value t98468[] = {({ const Value t98469[] = {Value((m3_47596 - l_47597))}; call(X_47580, undefined, t98469, uint32_t(1)); }), y_47592}; invoke(t98467, NM(166), SITE(64702), t98468, uint32_t(2)); }); });
(void)({ const Value t98470 = c2_47579; ({ const Value t98471[] = {({ const Value t98472[] = {Value((m3_47596 + l_47597))}; call(X_47580, undefined, t98472, uint32_t(1)); }), y_47592}; invoke(t98470, NM(165), SITE(64703), t98471, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t98473 = c2_47579; invoke(t98473, NM(163), SITE(64704), nullptr, uint32_t(0)); });
(void)({ const Value t98474 = c2_47579; const Value t98476 = get(t98474, NM(45), SITE(64705)); const double t98477 = (num(t98476) / num(q2_47589)); set(t98474, NM(45), Value(t98477), SITE(64706)); t98477; });
return undefined;
}
// lotOf 9194
Value w7020(const Call& c) { Globals& G = *now_; (void)c;     Value look7_47902 = c[0]; 
return ({ const Value t98951 = element(G.CELL2_305, look7_47902); truthy(t98951) ? t98951 : Value(15.0); });
}
// function 9214
Value w7023(const Call& c) { (void)c;   const Value K_47911 = c.fn->held_()[0]; const Value X_47912 = c.fn->held_()[1]; const Value X2_47913 = c.fn->held_()[2];  Value t_47914 = c[0]; 
if (truthy(({ const bool t98974 = !equal(get(t_47914, NM(56), SITE(65144)), TX(52)); t98974 ? Value(t98974) : get(t_47914, NM(94), SITE(65145)); }))) {
return Value(false);
}
const Value t98975 = listOf(f29(get(K_47911, NM(119), SITE(65146)), t_47914)); Value a2_47915 = element(t98975, 0.0); Value b_47916 = element(t98975, 1.0);
return Value((less(X_47912, a2_47915, 1) && less(X2_47913, b_47916, 0)));
}
// placeNear 9297
Value w7030(const Call& c) { Globals& G = *now_; (void)c;     Value w_47937 = c[0]; Value a2_47938 = c[1]; Value b_47939 = c[2]; 
return ({ const Value t99000 = ({ const Value t98998 = w_47937; ({ const Value t98999[] = {Value((num(a2_47938) - G.APART_321)), add(b_47939, Value(G.APART_321))}; invoke(t98998, NM(74), SITE(65172), t98999, uint32_t(2)); }); }); ({ const Value t99001[] = {Value(function(w7031, "", 1, {a2_47938, b_47939}, 2))}; invoke(t99000, NM(55), SITE(65173), t99001, uint32_t(1)); }); });
}
// winevillage 11686
Value w7153(const Call& c) { Globals& G = *now_; (void)c;     Value K_48405 = c[0]; Value i_48406 = c[1]; Value T4_48407 = c[2]; 
const Value t99725 = T4_48407; needObject(t99725); Value r_48408 = get(t99725, NM(126), SITE(65726)); Value R3_48409 = ({ const Value t99726[] = {K_48405}; call(G.river_467, undefined, t99726, uint32_t(1)); }); double g_48410 = ({ double t99727 = Jmax(num(get(T4_48407, NM(235), SITE(65727))), 1.05); (t99727 / num(get(T4_48407, NM(235), SITE(65728)))); }); double m3_48411 = (num(get(T4_48407, NM(235), SITE(65729))) * g_48410); Value X02_48412 = get(T4_48407, NM(83), SITE(65730)); double y02_48413 = ({ Value t99730 = get(T4_48407, NM(8), SITE(65731)); Jmin(num(t99730), num(({ const Value t99728 = K_48405; ({ const Value t99729[] = {(truthy(R3_48409) ? add(get(R3_48409, NM(422), SITE(65732)), Value(2.0)) : Value((-9.0))), get(i_48406, NM(108), SITE(65733))}; invoke(t99728, NM(297), SITE(65734), t99729, uint32_t(2)); }); }))); }); double n3_48414 = (9.0 + double(i32((num(({ const Value t99731[] = {Value(1.0)}; call(r_48408, undefined, t99731, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value l_48415 = Value(array());
{ double j_48419 = 0.0;
for (; (j_48419 < n3_48414); (j_48419 = (j_48419 + 1.0))) {
{
double a2_48420 = ({ double t99734 = ((j_48419 - (n3_48414 / 2.0)) * 10.4); (t99734 + (num(({ const Value t99733[] = {Value(2.0), Value(j_48419)}; call(r_48408, undefined, t99733, uint32_t(2)); })) * 4.0)); });
if ((std::fabs((a2_48420 + 1.0)) < 8.0)) {
continue;
}
(void)({ const Value t99735 = l_48415; ({ const Value t99736[] = {listed({Value(a2_48420), Value((truthy(Jmod(j_48419, 2.0)) ? (5.0 + (3.0 * num(({ const Value t99737[] = {Value(3.0), Value(j_48419)}; call(r_48408, undefined, t99737, uint32_t(2)); })))) : 0.0)), Value(j_48419)})}; invoke(t99735, NM(2), SITE(65735), t99736, uint32_t(1)); }); });
}
} }
(void)({ const Value t99738 = l_48415; ({ const Value t99739[] = {Value(function(w7154, "", 2, {}, 2))}; invoke(t99738, NM(67), SITE(65736), t99739, uint32_t(1)); }); });
Value P14_48416 = ({ const Value t99740[] = {K_48405, X02_48412, Value(y02_48413), Value(m3_48411), get(T4_48407, NM(48), SITE(65737))}; call(G.pen_463, undefined, t99740, uint32_t(5)); }); Value wall4_48417 = listed({({ const Value t99741 = T4_48407; ({ const Value t99742[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t99741, NM(240), SITE(65738), t99742, uint32_t(1)); }); }), ({ const Value t99743 = K_48405; ({ const Value t99744[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.42 * num(({ const Value t99745 = get(K_48405, NM(171), SITE(65739)); ({ const Value t99746[] = {({ const Value t99747[] = {Value(8.0)}; call(r_48408, undefined, t99747, uint32_t(1)); })}; invoke(t99745, NM(264), SITE(65740), t99746, uint32_t(1)); }); }))))}; invoke(t99743, NM(233), SITE(65741), t99744, uint32_t(2)); }); })}); Value slate_48418 = (less(get(K_48405, NM(332), SITE(65744)), Value(0.4), 1) ? ({ const Value t99748 = T4_48407; ({ const Value t99749[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t99748, NM(240), SITE(65742), t99749, uint32_t(1)); }); }) : ({ const Value t99750 = T4_48407; ({ const Value t99751[] = {listed({Value(84.0), Value(88.0), Value(98.0)})}; invoke(t99750, NM(240), SITE(65743), t99751, uint32_t(1)); }); }));
(void)({ const double t99752 = 0.8; set(get(K_48405, NM(128), SITE(65745)), NM(162), Value(t99752), SITE(65746)); t99752; });
for (Walk t99753(l_48415); t99753.next();) { const Value t99754 = listOf(t99753.now()); Value a2_48423 = element(t99754, 0.0); Value up6_48424 = element(t99754, 1.0); Value j_48425 = element(t99754, 2.0);
if (truthy(up6_48424)) {
(void)({ Value t99757 = add(X02_48412, Value((num(a2_48423) * m3_48411))); double t99758 = (y02_48413 - (num(up6_48424) * m3_48411)); f190(K_48405, t99757, Value(t99758), Value((m3_48411 * 0.95)), made(SHAPE(1231), {Value((7.5 + (3.0 * num(({ const Value t99755[] = {Value(4.0), j_48425}; call(r_48408, undefined, t99755, uint32_t(2)); }))))), Value(2.0), add(get(i_48406, NM(106), SITE(65747)), j_48425), get(T4_48407, NM(240), SITE(65748)), get(T4_48407, NM(48), SITE(65749)), Value(less(({ const Value t99756[] = {Value(6.0), j_48425}; call(r_48408, undefined, t99756, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t99759 = P14_48416; ({ const Value t99760[] = {Value((-2.0)), Value(0.0), Value(15.0), Value(8.4), wall4_48417}; invoke(t99759, NM(82), SITE(65750), t99760, uint32_t(5)); }); });
(void)({ const Value t99761 = P14_48416; ({ const Value t99762[] = {listed({listed({Value((-2.4)), Value(8.2)}), listed({Value((-1.0)), Value(13.6)}), listed({Value(12.0), Value(13.6)}), listed({Value(13.4), Value(8.2)})}), slate_48418}; invoke(t99761, NM(245), SITE(65751), t99762, uint32_t(2)); }); });
(void)({ const Value t99763 = P14_48416; ({ const Value t99764[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(18.0), wall4_48417}; invoke(t99763, NM(82), SITE(65752), t99764, uint32_t(5)); }); });
(void)({ const Value t99765 = P14_48416; ({ const Value t99766[] = {listed({listed({Value((-7.6)), Value(18.0)}), listed({Value((-6.0)), Value(21.0)}), listed({Value((-4.3)), Value(34.0)}), listed({Value((-2.6)), Value(21.0)}), listed({Value((-1.0)), Value(18.0)})}), slate_48418}; invoke(t99765, NM(245), SITE(65753), t99766, uint32_t(2)); }); });
(void)({ const Value t99767 = P14_48416; ({ const Value t99768[] = {Value((-5.0)), Value(13.6), Value(1.4), Value(2.2), ({ const Value t99769[] = {K_48405, Value(0.1)}; call(G.pane_464, undefined, t99769, uint32_t(2)); }), Value(false)}; invoke(t99767, NM(82), SITE(65754), t99768, uint32_t(6)); }); });
for (Walk t99770(l_48415); t99770.next();) { const Value t99771 = listOf(t99770.now()); Value a2_48426 = element(t99771, 0.0); Value up6_48427 = element(t99771, 1.0); Value j_48428 = element(t99771, 2.0);
if (!truthy(up6_48427)) {
(void)({ Value t99775 = add(X02_48412, Value((num(a2_48426) * m3_48411))); f190(K_48405, t99775, Value(y02_48413), Value(m3_48411), made(SHAPE(1231), {Value((7.5 + (3.0 * num(({ const Value t99772[] = {Value(4.0), j_48428}; call(r_48408, undefined, t99772, uint32_t(2)); }))))), Value((2.0 + (less(({ const Value t99773[] = {Value(5.0), j_48428}; call(r_48408, undefined, t99773, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))), add(get(i_48406, NM(106), SITE(65755)), j_48428), get(T4_48407, NM(240), SITE(65756)), get(T4_48407, NM(48), SITE(65757)), Value(less(({ const Value t99774[] = {Value(6.0), j_48428}; call(r_48408, undefined, t99774, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t99776 = P14_48416; ({ const Value t99777[] = {Value((((-(n3_48414 / 2.0)) * 10.4) - 8.0)), Value((-3.0)), Value(((n3_48414 * 10.4) + 16.0)), Value(3.1), ({ const Value t99778 = T4_48407; ({ const Value t99779[] = {listed({Value(128.0), Value(122.0), Value(112.0)})}; invoke(t99778, NM(240), SITE(65758), t99779, uint32_t(1)); }); })}; invoke(t99776, NM(82), SITE(65759), t99777, uint32_t(5)); }); });
return undefined;
}
// hi 11961
Value f7182(double X_48665, Value dx_48620, Value i0_48617, Value N8_48618, Value Y_48622) { Globals& G = *now_; 
Value u_48666 = ({ const Value t100537[] = {Value(((X_48665 / num(dx_48620)) - num(i0_48617))), Value(0.0), Value((num(N8_48618) - 1.001))}; call(G.clamp4_220, undefined, t100537, uint32_t(3)); }); double j_48667 = double(i32(num(u_48666)) | i32(0.0));
return ({ const Value t100538[] = {element(Y_48622, j_48667), element(Y_48622, (j_48667 + 1.0)), Value((num(u_48666) - j_48667))}; call(G.mix3_221, undefined, t100538, uint32_t(3)); });
}
// gondola 13708
Value w7319(const Call& c) { (void)c;     Value K_49474 = c[0]; Value i_49475 = c[1]; Value T4_49476 = c[2]; 
(void)f242(K_49474, i_49475, T4_49476, 0.0);
return undefined;
}
// waterfall 13770
Value w7329(const Call& c) { Globals& G = *now_; (void)c;     Value K_49524 = c[0]; Value i_49525 = c[1]; Value T4_49526 = c[2]; 
const Value t102627 = K_49524; needObject(t102627); Value c2_49527 = get(t102627, NM(128), SITE(67614)); Value css12_49528 = get(t102627, NM(233), SITE(67615)); Value L3_49529 = get(t102627, NM(171), SITE(67616)); const Value t102628 = T4_49526; needObject(t102628); Value m3_49530 = get(t102628, NM(235), SITE(67617)); Value X_49531 = get(t102628, NM(83), SITE(67618)); Value y_49532 = get(t102628, NM(8), SITE(67619)); Value r_49533 = get(t102628, NM(126), SITE(67620)); double h4_49534 = (44.0 + (40.0 * num(({ const Value t102629[] = {Value(1.0)}; call(r_49533, undefined, t102629, uint32_t(1)); })))); double w_49535 = (85.0 + (55.0 * num(({ const Value t102630[] = {Value(2.0)}; call(r_49533, undefined, t102630, uint32_t(1)); })))); Value foot8_49538 = Value(function(w7332, "foot8", 1, {i_49525, K_49524, Value(w_49535)}, 2)); double n3_49539 = 16.0;
Value wood4_49541 = ({ const Value t102631 = T4_49526; ({ const Value t102632[] = {(less(get(K_49524, NM(332), SITE(67621)), Value(0.5), 1) ? listed({Value(150.0), Value(162.0), Value(164.0)}) : listed({Value(60.0), Value(74.0), Value(50.0)}))}; invoke(t102631, NM(240), SITE(67622), t102632, uint32_t(1)); }); });
(void)({ const Value t102633 = c2_49527; invoke(t102633, NM(159), SITE(67623), nullptr, uint32_t(0)); });
(void)f7333(Value(function(w7334, "", 1, {i_49525, K_49524, Value(w_49535), Value(h4_49534)}, 2)), 1.0, n3_49539, c2_49527, X_49531, w_49535, m3_49530, y_49532);
(void)f7333(Value(function(w7335, "", 1, {K_49524, i_49525, Value(w_49535)}, 2)), (-1.0), n3_49539, c2_49527, X_49531, w_49535, m3_49530, y_49532);
(void)({ const Value t102634 = c2_49527; invoke(t102634, NM(164), SITE(67624), nullptr, uint32_t(0)); });
(void)({ const Value t102635 = wood4_49541; set(c2_49527, NM(25), t102635, SITE(67625)); t102635; });
(void)({ const Value t102636 = c2_49527; invoke(t102636, NM(161), SITE(67626), nullptr, uint32_t(0)); });
(void)({ const Value t102637 = get(T4_49526, NM(48), SITE(67627)); set(c2_49527, NM(158), t102637, SITE(67628)); t102637; });
(void)({ const double t102638 = 0.7; set(c2_49527, NM(162), Value(t102638), SITE(67629)); t102638; });
(void)({ const Value t102639 = c2_49527; invoke(t102639, NM(31), SITE(67630), nullptr, uint32_t(0)); });
(void)({ const Value t102640 = c2_49527; const Value t102642 = get(t102640, NM(45), SITE(67631)); const double t102643 = (num(t102642) * 0.5); set(t102640, NM(45), Value(t102643), SITE(67632)); t102643; });
(void)({ const Value t102644 = c2_49527; invoke(t102644, NM(163), SITE(67633), nullptr, uint32_t(0)); });
(void)({ const Value t102645 = c2_49527; invoke(t102645, NM(38), SITE(67634), nullptr, uint32_t(0)); });
(void)({ const Value t102646 = c2_49527; invoke(t102646, NM(159), SITE(67635), nullptr, uint32_t(0)); });
(void)f7333(Value(function(w7336, "", 1, {foot8_49538, Value(h4_49534), i_49525, K_49524, Value(w_49535)}, 2)), 1.0, n3_49539, c2_49527, X_49531, w_49535, m3_49530, y_49532);
(void)f7333(foot8_49538, (-1.0), n3_49539, c2_49527, X_49531, w_49535, m3_49530, y_49532);
(void)({ const Value t102647 = c2_49527; invoke(t102647, NM(164), SITE(67636), nullptr, uint32_t(0)); });
(void)({ const Value t102650 = ({ const Value t102648 = T4_49526; ({ const Value t102649[] = {listed({Value(124.0), Value(122.0), Value(118.0)})}; invoke(t102648, NM(240), SITE(67637), t102649, uint32_t(1)); }); }); set(c2_49527, NM(25), t102650, SITE(67638)); t102650; });
(void)({ const Value t102651 = c2_49527; invoke(t102651, NM(161), SITE(67639), nullptr, uint32_t(0)); });
(void)({ const Value t102652 = c2_49527; invoke(t102652, NM(31), SITE(67640), nullptr, uint32_t(0)); });
(void)({ const Value t102653 = c2_49527; invoke(t102653, NM(290), SITE(67641), nullptr, uint32_t(0)); });
(void)({ const Value t102659 = ({ const Value t102654[] = {({ const Value t102655 = K_49524; ({ const Value t102656[] = {({ const Value t102657 = L3_49529; ({ const Value t102658[] = {listed({Value(84.0), Value(86.0), Value(86.0)})}; invoke(t102657, NM(267), SITE(67642), t102658, uint32_t(1)); }); }), listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.3)}; invoke(t102655, NM(234), SITE(67643), t102656, uint32_t(3)); }); }), Value(0.55)}; call(css12_49528, undefined, t102654, uint32_t(2)); }); set(c2_49527, NM(158), t102659, SITE(67644)); t102659; });
(void)({ const double t102660 = Jmax(0.6, (0.5 * num(m3_49530))); set(c2_49527, NM(162), Value(t102660), SITE(67645)); t102660; });
(void)({ const Value t102661 = TX(82); set(c2_49527, NM(156), t102661, SITE(67646)); t102661; });
(void)({ const Value t102662 = c2_49527; invoke(t102662, NM(159), SITE(67647), nullptr, uint32_t(0)); });
{ double e_49559 = 0.0;
for (; (e_49559 < 26.0); (e_49559 = (e_49559 + 1.0))) {
{
double a2_49560 = ((num(({ const Value t102664[] = {Value(3.0), Value(e_49559)}; call(r_49533, undefined, t102664, uint32_t(2)); })) - 0.5) * 2.0); double b_49561 = ({ double t102666 = f7330(Value(a2_49560), h4_49534, i_49525); (t102666 * (0.3 + (0.7 * num(({ const Value t102665[] = {Value(4.0), Value(e_49559)}; call(r_49533, undefined, t102665, uint32_t(2)); }))))); }); double d_49562 = (6.0 + (12.0 * num(({ const Value t102667[] = {Value(5.0), Value(e_49559)}; call(r_49533, undefined, t102667, uint32_t(2)); }))));
double x_49563 = (a2_49560 * w_49535);
(void)({ const Value t102668 = c2_49527; ({ const Value t102669[] = {add(X_49531, Value((x_49563 * num(m3_49530)))), Value((num(y_49532) - (b_49561 * num(m3_49530))))}; invoke(t102668, NM(166), SITE(67648), t102669, uint32_t(2)); }); });
{ double k_49564 = 1.0;
for (; (k_49564 < 4.0); (k_49564 = (k_49564 + 1.0))) {
{
(void)(x_49563 = ({ double t102672 = x_49563; (t102672 + (2.2 * (num(({ const Value t102671[] = {Value((20.0 + k_49564)), Value(e_49559)}; call(r_49533, undefined, t102671, uint32_t(2)); })) - 0.3))); }));
(void)({ const Value t102673 = c2_49527; ({ const Value t102674[] = {add(X_49531, Value((x_49563 * num(m3_49530)))), Value((num(y_49532) - ((b_49561 - ((d_49562 * k_49564) / 3.0)) * num(m3_49530))))}; invoke(t102673, NM(165), SITE(67649), t102674, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t102675 = c2_49527; invoke(t102675, NM(163), SITE(67650), nullptr, uint32_t(0)); });
(void)({ const Value t102677 = ({ const Value t102676[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.1)}; call(css12_49528, undefined, t102676, uint32_t(2)); }); set(c2_49527, NM(25), t102677, SITE(67651)); t102677; });
{ double e_49565 = 0.0;
for (; (e_49565 < 6.0); (e_49565 = (e_49565 + 1.0))) {
{
double a2_49566 = ({ double t102680 = ((-1.0) + (e_49565 / 3.0)); (t102680 + (0.1 * num(({ const Value t102679[] = {Value(30.0), Value(e_49565)}; call(r_49533, undefined, t102679, uint32_t(2)); })))); }); double b_49567 = f7330(Value(a2_49566), h4_49534, i_49525);
(void)({ const Value t102681 = c2_49527; invoke(t102681, NM(159), SITE(67652), nullptr, uint32_t(0)); });
(void)({ const Value t102682 = c2_49527; ({ const Value t102683[] = {add(X_49531, Value(((a2_49566 * w_49535) * num(m3_49530)))), Value((num(y_49532) - (b_49567 * num(m3_49530))))}; invoke(t102682, NM(166), SITE(67653), t102683, uint32_t(2)); }); });
(void)({ const Value t102684 = c2_49527; ({ const Value t102685[] = {add(X_49531, Value((((a2_49566 * w_49535) + 9.0) * num(m3_49530)))), Value((num(y_49532) - ((b_49567 - 7.0) * num(m3_49530))))}; invoke(t102684, NM(165), SITE(67654), t102685, uint32_t(2)); }); });
(void)({ const Value t102686 = c2_49527; ({ const Value t102687[] = {add(X_49531, Value(((((a2_49566 * w_49535) + 6.0) + (8.0 * num(({ const Value t102688[] = {Value(31.0), Value(e_49565)}; call(r_49533, undefined, t102688, uint32_t(2)); })))) * num(m3_49530)))), add(y_49532, Value((2.0 * num(m3_49530))))}; invoke(t102686, NM(165), SITE(67655), t102687, uint32_t(2)); }); });
(void)({ const Value t102689 = c2_49527; ({ const Value t102690[] = {add(X_49531, Value((((a2_49566 * w_49535) - 4.0) * num(m3_49530)))), add(y_49532, Value((2.0 * num(m3_49530))))}; invoke(t102689, NM(165), SITE(67656), t102690, uint32_t(2)); }); });
(void)({ const Value t102691 = c2_49527; invoke(t102691, NM(164), SITE(67657), nullptr, uint32_t(0)); });
(void)({ const Value t102692 = c2_49527; invoke(t102692, NM(161), SITE(67658), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t102693 = c2_49527; invoke(t102693, NM(38), SITE(67659), nullptr, uint32_t(0)); });
if (less(get(K_49524, NM(332), SITE(67660)), Value(0.4), 1)) {
{
Value Q2_49568 = f126(K_49524, T4_49526, undefined); Value l_49569 = Value(array());
{ double e_49570 = 1.0;
for (; (e_49570 < 20.0); (e_49570 = (e_49570 + 1.0))) {
{
double a2_49571 = ((e_49570 / 10.0) - 1.0);
if (({ double t102695 = f7330(Value(a2_49571), h4_49534, i_49525); (t102695 > (f7331(Value(a2_49571), K_49524, i_49525, w_49535) + 9.0)); })) {
(void)({ const Value t102696 = l_49569; ({ const Value t102697[] = {listed({Value((a2_49571 * w_49535)), Value(({ double t102699 = f7330(Value(a2_49571), h4_49534, i_49525); (t102699 + ((11.0 + (7.0 * std::fabs(num(({ const Value t102698[] = {get(i_49525, NM(106), SITE(67661)), Value(9.0), Value((a2_49571 * 9.0))}; call(G.noise_225, undefined, t102698, uint32_t(3)); }))))) * (1.0 - (a2_49571 * a2_49571)))); }))})}; invoke(t102696, NM(2), SITE(67662), t102697, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t102700[] = {K_49524, Q2_49568, l_49569, Value(function(w7337, "", 1, {r_49533}, 2))}; call(G.cap_552, undefined, t102700, uint32_t(4)); });
}
}
Value fir2_49542 = get(get(K_49524, NM(275), SITE(67663)), NM(367), SITE(67664));
(void)({ const Value t102701 = c2_49527; invoke(t102701, NM(159), SITE(67665), nullptr, uint32_t(0)); });
{ double e_49573 = 0.0;
for (; (e_49573 < 15.0); (e_49573 = (e_49573 + 1.0))) {
{
double a2_49574 = ({ double t102704 = ((-1.02) + (e_49573 / 7.0)); (t102704 + (0.08 * num(({ const Value t102703[] = {Value(40.0), Value(e_49573)}; call(r_49533, undefined, t102703, uint32_t(2)); })))); });
if ((std::fabs(((a2_49574 * w_49535) - 3.0)) > 11.0)) {
(void)({ const Value t102705 = K_49524; ({ const Value t102706[] = {c2_49527, element(fir2_49542, Jmod(e_49573, 5.0)), add(X_49531, Value(((a2_49574 * w_49535) * num(m3_49530)))), Value((num(y_49532) - ((f7331(Value(a2_49574), K_49524, i_49525, w_49535) - 0.5) * num(m3_49530)))), Value(((9.0 + (9.0 * num(({ const Value t102707[] = {Value(41.0), Value(e_49573)}; call(r_49533, undefined, t102707, uint32_t(2)); })))) * num(m3_49530)))}; invoke(t102705, NM(278), SITE(67666), t102706, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t102708 = wood4_49541; set(c2_49527, NM(25), t102708, SITE(67667)); t102708; });
(void)({ const Value t102709 = c2_49527; invoke(t102709, NM(161), SITE(67668), nullptr, uint32_t(0)); });
(void)({ const Value t102710 = get(T4_49526, NM(48), SITE(67669)); set(c2_49527, NM(158), t102710, SITE(67670)); t102710; });
(void)({ const double t102711 = 0.6; set(c2_49527, NM(162), Value(t102711), SITE(67671)); t102711; });
(void)({ const Value t102712 = c2_49527; invoke(t102712, NM(31), SITE(67672), nullptr, uint32_t(0)); });
(void)({ const Value t102713 = c2_49527; const Value t102715 = get(t102713, NM(45), SITE(67673)); const double t102716 = (num(t102715) * 0.5); set(t102713, NM(45), Value(t102716), SITE(67674)); t102716; });
(void)({ const Value t102717 = c2_49527; invoke(t102717, NM(163), SITE(67675), nullptr, uint32_t(0)); });
(void)({ const Value t102718 = c2_49527; invoke(t102718, NM(38), SITE(67676), nullptr, uint32_t(0)); });
bool ice_49543 = less(get(K_49524, NM(332), SITE(67677)), Value(0.6), 1); double W8_49544 = Jmax(1.6, (3.4 * num(m3_49530))); Value white2_49545 = ({ const Value t102719[] = {({ const Value t102720 = K_49524; ({ const Value t102721[] = {get(L3_49529, NM(274), SITE(67678)), G.WHITE5_538, Value((0.25 + (0.62 * num(get(L3_49529, NM(263), SITE(67679))))))}; invoke(t102720, NM(234), SITE(67680), t102721, uint32_t(3)); }); }), Value((ice_49543 ? 0.95 : 0.85))}; call(css12_49528, undefined, t102719, uint32_t(2)); }); double H6_49546 = f7330(Value(0.0), h4_49534, i_49525); double k__49547 = (W8_49544 / num(m3_49530));
(void)({ const Value t102722 = white2_49545; set(c2_49527, NM(25), t102722, SITE(67681)); t102722; });
(void)f7338((-1.0), (H6_49546 + 0.5), (H6_49546 * 0.5), (k__49547 * 0.4), (k__49547 * 0.9), c2_49527, X_49531, r_49533, m3_49530, y_49532);
(void)({ const Value t102723 = c2_49527; invoke(t102723, NM(159), SITE(67682), nullptr, uint32_t(0)); });
(void)({ const Value t102724 = c2_49527; ({ const Value t102725[] = {add(X_49531, Value((((-1.0) - (k__49547 * 0.5)) * num(m3_49530)))), Value((num(y_49532) - ((H6_49546 * 0.51) * num(m3_49530))))}; invoke(t102724, NM(166), SITE(67683), t102725, uint32_t(2)); }); });
(void)({ const Value t102726 = c2_49527; ({ const Value t102727[] = {add(X_49531, Value((((-1.0) + (k__49547 * 0.5)) * num(m3_49530)))), Value((num(y_49532) - ((H6_49546 * 0.52) * num(m3_49530))))}; invoke(t102726, NM(165), SITE(67684), t102727, uint32_t(2)); }); });
(void)({ const Value t102728 = c2_49527; ({ const Value t102729[] = {add(X_49531, Value(((3.0 + (k__49547 * 0.4)) * num(m3_49530)))), Value((num(y_49532) - ((H6_49546 * 0.485) * num(m3_49530))))}; invoke(t102728, NM(165), SITE(67685), t102729, uint32_t(2)); }); });
(void)({ const Value t102730 = c2_49527; ({ const Value t102731[] = {add(X_49531, Value(((3.0 + (k__49547 * 0.4)) * num(m3_49530)))), Value((num(y_49532) - ((H6_49546 * 0.44) * num(m3_49530))))}; invoke(t102730, NM(165), SITE(67686), t102731, uint32_t(2)); }); });
(void)({ const Value t102732 = c2_49527; ({ const Value t102733[] = {add(X_49531, Value(((3.0 - (k__49547 * 0.4)) * num(m3_49530)))), Value((num(y_49532) - ((H6_49546 * 0.45) * num(m3_49530))))}; invoke(t102732, NM(165), SITE(67687), t102733, uint32_t(2)); }); });
(void)({ const Value t102734 = c2_49527; invoke(t102734, NM(164), SITE(67688), nullptr, uint32_t(0)); });
(void)({ const Value t102735 = c2_49527; invoke(t102735, NM(161), SITE(67689), nullptr, uint32_t(0)); });
(void)f7338(3.0, (H6_49546 * 0.49), 0.0, (k__49547 * 0.7), (k__49547 * 1.7), c2_49527, X_49531, r_49533, m3_49530, y_49532);
if (!ice_49543) {
{
(void)({ const double t102736 = Jmax(0.6, (0.35 * num(m3_49530))); set(c2_49527, NM(162), Value(t102736), SITE(67690)); t102736; });
(void)({ const Value t102740 = ({ const Value t102737[] = {({ const Value t102738 = K_49524; ({ const Value t102739[] = {get(L3_49529, NM(274), SITE(67691)), listed({Value(130.0), Value(158.0), Value(172.0)}), Value(0.7)}; invoke(t102738, NM(234), SITE(67692), t102739, uint32_t(3)); }); }), Value(0.5)}; call(css12_49528, undefined, t102737, uint32_t(2)); }); set(c2_49527, NM(158), t102740, SITE(67693)); t102740; });
(void)({ const Value t102741 = c2_49527; invoke(t102741, NM(159), SITE(67694), nullptr, uint32_t(0)); });
{ double e_49585 = 0.0;
for (; (e_49585 < 9.0); (e_49585 = (e_49585 + 1.0))) {
{
Value q2_49586 = ({ Value t102743 = get(K_49524, NM(123), SITE(67695)); f58(t102743, 0.5, e_49585, Value(9.0), undefined); }); bool lo_49587 = (Jmod(e_49585, 3.0) == 0.0); double b_49588 = (lo_49587 ? (H6_49546 * (1.0 - (0.46 * num(q2_49586)))) : ((H6_49546 * 0.47) * (1.0 - num(q2_49586)))); double a2_49589 = (lo_49587 ? (-1.0) : (3.0 + ({ double t102745 = ((num(({ const Value t102744[] = {Value(52.0), Value(e_49585)}; call(r_49533, undefined, t102744, uint32_t(2)); })) - 0.5) * k__49547); (t102745 * num(add(Value(0.6), q2_49586))); })));
(void)({ const Value t102746 = c2_49527; ({ const Value t102747[] = {add(X_49531, Value((a2_49589 * num(m3_49530)))), Value((num(y_49532) - (b_49588 * num(m3_49530))))}; invoke(t102746, NM(166), SITE(67696), t102747, uint32_t(2)); }); });
(void)({ const Value t102748 = c2_49527; ({ const Value t102749[] = {add(X_49531, Value((a2_49589 * num(m3_49530)))), Value((num(y_49532) - (Jmax(0.0, (b_49588 - (H6_49546 * 0.06))) * num(m3_49530))))}; invoke(t102748, NM(165), SITE(67697), t102749, uint32_t(2)); }); });
}
} }
(void)({ const Value t102750 = c2_49527; invoke(t102750, NM(163), SITE(67698), nullptr, uint32_t(0)); });
Value mist5_49584 = ({ const Value t102751 = K_49524; ({ const Value t102752[] = {get(L3_49529, NM(274), SITE(67699)), G.WHITE5_538, Value(0.6)}; invoke(t102751, NM(234), SITE(67700), t102752, uint32_t(3)); }); });
{ double e_49590 = 0.0;
for (; (e_49590 < 7.0); (e_49590 = (e_49590 + 1.0))) {
{
Value q2_49591 = ({ Value t102754 = get(K_49524, NM(123), SITE(67701)); f58(t102754, 0.16, e_49590, Value(7.0), undefined); }); Value x_49592 = add(X_49531, Value(((3.0 + ((e_49590 - 3.0) * 2.4)) * num(m3_49530)))); double yy_49593 = (num(y_49532) - ((1.0 + (num(q2_49591) * 11.0)) * num(m3_49530))); double R3_49594 = ((3.0 + (num(q2_49591) * 7.0)) * num(m3_49530));
(void)({ double t102755 = (0.3 * std::sin((M_PI * num(q2_49591)))); f66(c2_49527, x_49592, Value(yy_49593), (R3_49594 * 1.4), mist5_49584, Value(t102755), Value(e_49590)); });
}
} }
}
}
return undefined;
}
// lookout 18311
Value w7640(const Call& c) { Globals& G = *now_; (void)c;     Value K_51618 = c[0]; Value q2_51619 = c[1]; Value T4_51620 = c[2]; 
Value P14_51621 = f126(K_51618, T4_51620, undefined);
(void)({ const Value t108541 = P14_51621; ({ const Value t108542[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})})}), listed({Value(150.0), Value(84.0), Value(58.0)}), Value(1.8)}; invoke(t108541, NM(246), SITE(71502), t108542, uint32_t(3)); }); });
(void)({ const Value t108543 = P14_51621; ({ const Value t108544[] = {Value((-3.4)), Value(2.6), Value(6.8), Value(0.3), listed({Value(160.0), Value(92.0), Value(62.0)})}; invoke(t108543, NM(82), SITE(71503), t108544, uint32_t(5)); }); });
(void)({ const Value t108545 = P14_51621; ({ const Value t108546[] = {({ Arr* t108547 = array(2); t108547->push(listed({listed({Value((-3.4)), Value(3.9)}), listed({Value(3.4), Value(3.9)})})); spread(t108547, ({ const Value t108548 = listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)}); ({ const Value t108549[] = {Value(function(w7641, "", 1, {}, 2))}; invoke(t108548, NM(16), SITE(71504), t108549, uint32_t(1)); }); })); Value{t108547}; }), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.1)}; invoke(t108545, NM(246), SITE(71505), t108546, uint32_t(3)); }); });
(void)({ const Value t108550 = P14_51621; ({ const Value t108551[] = {listed({listed({listed({Value(3.4), Value(2.7)}), listed({Value(6.4), Value(0.0)})}), listed({listed({Value(3.4), Value(3.7)}), listed({Value(6.4), Value(1.0)})})}), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.2)}; invoke(t108550, NM(246), SITE(71506), t108551, uint32_t(3)); }); });
if (truthy(({ const Value t108552[] = {K_51618}; call(G.out_640, undefined, t108552, uint32_t(1)); }))) {
{ double e_51623 = 0.0;
for (; (e_51623 < 3.0); (e_51623 = (e_51623 + 1.0))) {
{
const Value t108557 = listOf(({ const Value t108554 = T4_51620; ({ const Value t108555[] = {Value(({ double t108556 = (num(get(q2_51619, NM(77), SITE(71507))) - 2.0); (t108556 + (e_51623 * 1.7)); }))}; invoke(t108554, NM(53), SITE(71508), t108555, uint32_t(1)); }); })); Value x_51624 = element(t108557, 0.0); Value y_51625 = element(t108557, 1.0);
(void)({ const Value t108558 = K_51618; ({ const Value t108559[] = {get(P14_51621, NM(128), SITE(71509)), x_51624, Value((num(y_51625) - (2.9 * num(get(T4_51620, NM(235), SITE(71510)))))), get(T4_51620, NM(235), SITE(71511)), ({ Obj* t108560 = object(8); copyInto(t108560, ({ const Value t108561 = K_51618; ({ const Value t108562[] = {({ Value t108563 = get(q2_51619, NM(110), SITE(71512)); add(t108563, Value(e_51623)); })}; invoke(t108561, NM(353), SITE(71513), t108562, uint32_t(1)); }); })); t108560->put(NM(130), ({ const Value t108564 = T4_51620; ({ const Value t108565[] = {({ Value t108566 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t108566, e_51623); })}; invoke(t108564, NM(161), SITE(71514), t108565, uint32_t(1)); }); })); t108560->put(NM(131), ({ const Value t108567 = T4_51620; ({ const Value t108568[] = {listed({Value(50.0), Value(54.0), Value(62.0)})}; invoke(t108567, NM(161), SITE(71515), t108568, uint32_t(1)); }); })); t108560->put(NM(133), ({ const Value t108569 = T4_51620; ({ const Value t108570[] = {listed({Value(186.0), Value(144.0), Value(120.0)})}; invoke(t108569, NM(161), SITE(71516), t108570, uint32_t(1)); }); })); t108560->put(NM(57), ((e_51623 == 1.0) ? TX(624) : ({ 0.0; undefined; }))); t108560->put(NM(114), Value((truthy(double(i32(e_51623) & i32(1.0))) ? 1.0 : (-1.0)))); t108560->put(NM(48), get(T4_51620, NM(239), SITE(71517))); t108560->put(NM(123), get(K_51618, NM(123), SITE(71518))); Value{t108560}; })}; invoke(t108558, NM(1485), SITE(71519), t108559, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t108571 = P14_51621; ({ const Value t108572[] = {Value((-6.4)), Value(0.8), Value(1.6), Value(1.2), listed({Value(58.0), Value(96.0), Value(78.0)})}; invoke(t108571, NM(82), SITE(71520), t108572, uint32_t(5)); }); });
(void)({ const Value t108573 = P14_51621; ({ const Value t108574[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)})}), listed({listed({Value((-5.2)), Value(0.0)}), listed({Value((-5.2)), Value(0.8)})})}), get(P14_51621, NM(239), SITE(71521)), Value(1.0)}; invoke(t108573, NM(246), SITE(71522), t108574, uint32_t(3)); }); });
return undefined;
}
// P3 20088
Value w7703(const Call& c) { Globals& G = *now_; (void)c;     Value t_51876 = c[0]; 
return (G.DOM_711 ? ({ const Value t109149[] = {t_51876}; construct(global(NM(369), SITE(71841)), t109149, uint32_t(1)); }) : t_51876);
}
// function 21323
Value w7783(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value k0_52118 = c.fn->held_()[0]; const Value e_52117 = c.fn->held_()[1]; const Value S37_52116 = c.fn->held_()[2]; const Value name_52120 = c.fn->held_()[3]; Box* over21_52124 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* free4_52125 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double cap4_52119 = num(c.fn->held_()[6]); const double wild3_52126 = num(c.fn->held_()[7]); const Value moto2_52123 = c.fn->held_()[8]; const bool law_52121 = truthy(c.fn->held_()[9]);  Value o2_52133 = c[0]; 
(void)({ const Value t109848 = self; ({ const Value t109849[] = {o2_52133, k0_52118, e_52117, S37_52116}; invoke(t109848, NM(1442), SITE(72488), t109849, uint32_t(4)); }); });
(void)({ const Value t109850 = name_52120; set(o2_52133, NM(1194), t109850, SITE(72489)); t109850; });
(void)({ const Value t109851 = over21_52124->v; set(o2_52133, NM(479), t109851, SITE(72490)); t109851; });
(void)({ const Value t109852 = free4_52125->v; set(o2_52133, NM(470), t109852, SITE(72491)); t109852; });
(void)({ const double t109853 = cap4_52119; set(o2_52133, NM(596), Value(t109853), SITE(72492)); t109853; });
(void)({ const double t109854 = wild3_52126; set(o2_52133, NM(1041), Value(t109854), SITE(72493)); t109854; });
(void)({ const bool t109855 = (!truthy(moto2_52123) && !law_52121); set(o2_52133, NM(2720), Value(t109855), SITE(72494)); t109855; });
return undefined;
}
// function 22510
Value w7903(const Call& c) { (void)c;   const Value z0_52777 = c.fn->held_()[0]; const Value to_52780 = c.fn->held_()[1]; const Value h4_52776 = c.fn->held_()[2];  Value e_52783 = c[0]; 
return Value((({ Value t111437 = get(e_52783, NM(96), SITE(74144)); less(t111437, Value((Jmin(num(z0_52777), num(to_52780)) - num(h4_52776))), 1); }) && ({ Value t111438 = get(e_52783, NM(95), SITE(74145)); less(t111438, add(Value(Jmax(num(z0_52777), num(to_52780))), h4_52776), 0); })));
}
// function 23748
Value w8007(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_53380 = c[0]; 
return Value((((((less(get(o_53380, NM(114), SITE(76148)), Value(0.0), 1) && !truthy(get(o_53380, NM(523), SITE(76149)))) && less(get(o_53380, NM(53), SITE(76150)), Value(0.6), 0)) && ({ Value t113319 = get(o_53380, NM(77), SITE(76151)); less(t113319, get(self, NM(77), SITE(76152)), 1); })) && ({ Value t113320 = get(self, NM(167), SITE(76153)); less(t113320, add(get(o_53380, NM(167), SITE(76154)), Value(0.5)), 1); })) && (({ double t113323 = ({ Value t113321 = get(o_53380, NM(77), SITE(76155)); (num(t113321) - num(get(self, NM(77), SITE(76156)))); }); (t113323 / ({ Value t113322 = get(self, NM(167), SITE(76157)); (num(t113322) - num(get(o_53380, NM(167), SITE(76158)))); })); }) < 9.0)));
}
// smoke 24846
Value w8052(const Call& c) { Globals& G = *now_; (void)c;     Value t_53717 = c[0]; 
Value u_53718 = ({ const Value t114527[] = {t_53717, Value(6.5), Value(0.9)}; call(G.tog_855, undefined, t114527, uint32_t(3)); });
return made(SHAPE(608), {({ const Value t114528[] = {listed({Value(0.12), Value((-0.42))}), listed({Value(0.13), Value(0.12)}), u_53718}; call(G.mid2_856, undefined, t114528, uint32_t(3)); }), listed({Value(0.06), Value((-0.3))}), Value((-0.03))});
}
// drum 24936
Value w8090(const Call& c) { Globals& G = *now_; (void)c;     Value t_53773 = c[0]; 
return made(SHAPE(1374), {Value(0.47), Value(0.1), listed({Value(0.34), Value(((-0.24) + (0.08 * num(({ const Value t114626[] = {Value(0.0), ({ const Value t114627[] = {Value((num(t_53773) * 13.0))}; call(G.sin2_844, undefined, t114627, uint32_t(1)); })}; call(G.max2_847, undefined, t114626, uint32_t(2)); })))))}), listed({Value(0.3), Value(((-0.24) + (0.08 * num(({ const Value t114628[] = {Value(0.0), ({ const Value t114629[] = {Value(((num(t_53773) * 13.0) + 2.4))}; call(G.sin2_844, undefined, t114629, uint32_t(1)); })}; call(G.max2_847, undefined, t114628, uint32_t(2)); })))))}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.44), Value(0.0)})}), Value((0.1 * num(({ const Value t114630[] = {Value((num(t_53773) * 6.5))}; call(G.sin2_844, undefined, t114630, uint32_t(1)); }))))});
}
// photo 24970
Value w8115(const Call& c) { (void)c;      
return made(SHAPE(608), {listed({Value(0.28), Value(0.1)}), listed({Value(0.26), Value(0.06)}), Value(0.03)});
}
// pump 25032
Value w8155(const Call& c) { Globals& G = *now_; (void)c;     Value t_53843 = c[0]; 
double u_53844 = (0.5 + (0.5 * num(({ const Value t114740[] = {Value((num(t_53843) * 9.0))}; call(G.sin2_844, undefined, t114740, uint32_t(1)); }))));
return made(SHAPE(1407), {Value((0.28 + (0.14 * u_53844))), Value(0.87), listed({Value(0.36), Value(((-0.2) - (0.2 * u_53844)))}), listed({Value(0.1), Value((-0.42))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// function 25982
Value w8168(const Call& c) { (void)c;   const Value q2_53875 = c.fn->held_()[0]; const Value k_53870 = c.fn->held_()[1];  Value v_53877 = c[0]; Value i_53878 = c[1]; 
return Value(Jround(num(add(v_53877, Value(((num(element(q2_53875, i_53878)) - num(v_53877)) * num(k_53870)))))));
}
// tracks 29232
Value w8256(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54285 = c[0]; 
Value R3_54286 = get(({ const Value t115510 = get(self, NM(4), SITE(78112)); ({ const Value t115511[] = {X_54285}; invoke(t115510, NM(87), SITE(78113), t115511, uint32_t(1)); }); }), NM(90), SITE(78114));
return Value(!!truthy(({ Value t115513; t115513 = ({ const Value t115514 = get(R3_54286, NM(1133), SITE(78115)); if (t115514.none()) goto L115512; ({ const Value t115515[] = {Value(function(w8257, "", 1, {self}, 2))}; invoke(t115514, NM(55), SITE(78116), t115515, uint32_t(1)); }); }); L115512: t115513; })));
}
// function 33917
Value w8464(const Call& c) { (void)c;     Value q2_54985 = c[0]; 
return Value(({ const bool t118042 = true; set(q2_54985, NM(928), Value(t118042), SITE(80226)); t118042; }));
}
// function 35666
static Sleeper g8504(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55104 = c[0]; 
Value a2_55105 = ({ const Value t118751 = S37_55104; ({ const Value t118752[] = {({ const Value t118753 = S37_55104; ({ const Value t118754[] = {TX(718), TX(672), TX(886)}; invoke(t118753, NM(919), SITE(80761), t118754, uint32_t(3)); }); }), ({ const Value t118755 = S37_55104; ({ const Value t118756[] = {TX(12), TX(9)}; invoke(t118755, NM(919), SITE(80762), t118756, uint32_t(2)); }); })}; invoke(t118751, NM(920), SITE(80763), t118752, uint32_t(2)); }); }); Value b_55106 = ({ const Value t118757 = S37_55104; ({ const Value t118758[] = {TX(1226), add(get(S37_55104, NM(7), SITE(80764)), Value(0.6)), add(get(S37_55104, NM(108), SITE(80765)), Value(0.05))}; invoke(t118757, NM(927), SITE(80766), t118758, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118759 = a2_55105; ({ const Value t118760[] = {get(S37_55104, NM(7), SITE(80767)), get(S37_55104, NM(108), SITE(80768))}; invoke(t118759, NM(918), SITE(80769), t118760, uint32_t(2)); }); })});
(void)({ const Value t118761 = S37_55104; ({ const Value t118762[] = {TX(2101), Value((-20.0)), a2_55105}; invoke(t118761, NM(902), SITE(80770), t118762, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118763 = a2_55105; ({ const Value t118764[] = {TX(1115), Value(6.0), made(SHAPE(183), {Value(1.0)})}; invoke(t118763, NM(922), SITE(80771), t118764, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t118765 = a2_55105; ({ const Value t118766[] = {TX(762), Value(2.0)}; invoke(t118765, NM(922), SITE(80772), t118766, uint32_t(2)); }); })});
(void)({ const Value t118767 = S37_55104; ({ const Value t118768[] = {TX(2101), Value((-20.0)), a2_55105}; invoke(t118767, NM(902), SITE(80773), t118768, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118769 = a2_55105; ({ const Value t118770[] = {TX(1115), Value(5.0), made(SHAPE(183), {Value(1.0)})}; invoke(t118769, NM(922), SITE(80774), t118770, uint32_t(3)); }); })});
if (truthy(({ const Value t118771 = S37_55104; ({ const Value t118772[] = {Value(0.12)}; invoke(t118771, NM(221), SITE(80775), t118772, uint32_t(1)); }); }))) {
{
(void)({ const Value t118773 = S37_55104; ({ const Value t118774[] = {TX(6737), Value((-8.0)), a2_55105}; invoke(t118773, NM(902), SITE(80776), t118774, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118775 = a2_55105; ({ const Value t118776[] = {TX(926), Value(3.0)}; invoke(t118775, NM(922), SITE(80777), t118776, uint32_t(2)); }); })});
}
}
(void)({ const Value t118777 = S37_55104; ({ const Value t118778[] = {({ const Value t118779 = Value(function(w8505, "", 0, {a2_55105, b_55106}, 0)); call(t118779, undefined, nullptr, uint32_t(0)); })}; invoke(t118777, NM(317), SITE(80778), t118778, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118780 = a2_55105; invoke(t118780, NM(924), SITE(80779), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8504(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8504(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// on13 37923
Value f8712(Value a2_55760, Value b_55761, Value l_55758, Value P14_55752) { 
return ({ const Value t121602 = l_55758; ({ const Value t121603[] = {Value(function(w8713, "", 1, {a2_55760, P14_55752, b_55761}, 2))}; invoke(t121602, NM(55), SITE(83087), t121603, uint32_t(1)); }); });
}
// h4 39754
Value f8856(double e2_56612, double j_56613, Value w_56600, Value p_56599) { Globals& G = *now_; if (missing(j_56613)) j_56613 = 0.0; 
return ({ const Value t123370[] = {get(w_56600, NM(106), SITE(84269)), Value((1950.0 + e2_56612)), get(p_56599, NM(115), SITE(84270)), Value(j_56613)}; call(G.hash_224, undefined, t123370, uint32_t(4)); });
}
// darkRed 41518
Value w8925(const Call& c) { (void)c;     Value b_56958 = c[0]; 
return Value((((less(element(b_56958, 0.0), Value(124.0), 0) && less(element(b_56958, 0.0), Value(34.0), 1)) && ({ Value t124012 = element(b_56958, 0.0); less(t124012, Value((num(element(b_56958, 1.0)) * 1.8)), 1); })) && ({ Value t124013 = element(b_56958, 0.0); less(t124013, Value((num(element(b_56958, 2.0)) * 1.4)), 1); })));
}
// Pen 46125
Value w9030(const Call& c) { Globals& G = *now_; (void)c;      
return G.Pen2_1493;
}
// function 46333
Value w9119(const Call& c) { Globals& G = *now_; (void)c;   const Value w_57308 = c.fn->held_()[0];  Value X_57329 = c[0]; 
return Value(((-({ double t124813 = G.OURS_228; (t124813 - num(({ const Value t124810[] = {({ const Value t124811 = w_57308; ({ const Value t124812[] = {X_57329}; invoke(t124811, NM(116), SITE(85189), t124812, uint32_t(1)); }); })}; call(G.nearOf_237, undefined, t124810, uint32_t(1)); }))); })) + 0.25));
}
// on13 46425
Value f9144(Value a2_57438, Value b_57439, Value free4_57369, Value N8_57362) { 
Value k_57440 = ({ const Value t124996[] = {a2_57438, b_57439}; call(free4_57369, undefined, t124996, uint32_t(2)); });
return (truthy(({ const Value t124999 = ({ const Value t124998 = ({ const Value t124997 = k_57440; !truthy(t124997) ? t124997 : Value(less(get(k_57440, NM(1589), SITE(85290)), Value(0.0), 1)); }); !truthy(t124998) ? t124998 : Value(!equal(get(k_57440, NM(56), SITE(85291)), TX(28))); }); !truthy(t124999) ? t124999 : Value(!truthy(f9137(a2_57438, b_57439, 9.0, N8_57362))); })) ? k_57440 : null);
}
Value w9144(const Call& c) { (void)c; const Value free4_57369 = c.fn->held_()[0]; const Value N8_57362 = c.fn->held_()[1]; return Value(f9144(c[0], c[1], free4_57369, N8_57362)); }
// bell2 47712
Value w9257(const Call& c) { (void)c;     Value x_58299 = c[0]; const Value t126254 = listOf(c[1]); Value m3_58300 = element(t126254, 0.0); Value w_58301 = element(t126254, 1.0); 
return Value(std::exp((-Jpow(((num(x_58299) - num(m3_58300)) / num(w_58301)), 2.0))));
}
// tiles 49450
Value w9361(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58824 = c[0]; Value e_58825 = c[1]; Value c2_58826 = c[2]; Value P14_58827 = c[3]; Value t_58828 = c[4]; 
(void)({ const Value t128094 = ({ const Value t128093[] = {listed({Value(152.0), Value(78.0), Value(58.0)})}; call(P14_58827, undefined, t128093, uint32_t(1)); }); set(c2_58826, NM(25), t128094, SITE(87208)); t128094; });
{ double i_58829 = 0.0;
for (; (i_58829 < 5.0); (i_58829 = (i_58829 + 1.0))) {
{
(void)({ const Value t128096 = c2_58826; invoke(t128096, NM(31), SITE(87209), nullptr, uint32_t(0)); });
(void)({ const Value t128097 = c2_58826; ({ const Value t128098[] = {Value(({ double t128100 = ((-i_58829) * 0.9); (t128100 + (0.5 * std::sin(({ double t128099 = (num(t_58828) * 2.0); (t128099 + (i_58829 * 2.0)); })))); })), Value((0.8 * std::sin(({ double t128101 = (num(t_58828) * 1.7); (t128101 + (i_58829 * 1.3)); }))))}; invoke(t128097, NM(180), SITE(87210), t128098, uint32_t(2)); }); });
(void)({ const Value t128102 = c2_58826; ({ const Value t128103[] = {Value(({ double t128104 = (num(t_58828) * (4.0 + i_58829)); (t128104 + i_58829); }))}; invoke(t128102, NM(556), SITE(87211), t128103, uint32_t(1)); }); });
(void)({ const Value t128105 = c2_58826; invoke(t128105, NM(159), SITE(87212), nullptr, uint32_t(0)); });
(void)({ const Value t128106 = c2_58826; ({ const Value t128107[] = {Value((-0.2)), Value((-0.06))}; invoke(t128106, NM(166), SITE(87213), t128107, uint32_t(2)); }); });
(void)({ const Value t128108 = c2_58826; ({ const Value t128109[] = {Value(0.0), Value(0.1), Value(0.2), Value((-0.06))}; invoke(t128108, NM(212), SITE(87214), t128109, uint32_t(4)); }); });
(void)({ const Value t128110 = c2_58826; ({ const Value t128111[] = {Value(0.2), Value(0.02)}; invoke(t128110, NM(165), SITE(87215), t128111, uint32_t(2)); }); });
(void)({ const Value t128112 = c2_58826; ({ const Value t128113[] = {Value(0.0), Value(0.18), Value((-0.2)), Value(0.02)}; invoke(t128112, NM(212), SITE(87216), t128113, uint32_t(4)); }); });
(void)({ const Value t128114 = c2_58826; invoke(t128114, NM(164), SITE(87217), nullptr, uint32_t(0)); });
(void)({ const Value t128115 = c2_58826; invoke(t128115, NM(161), SITE(87218), nullptr, uint32_t(0)); });
(void)({ const Value t128116 = c2_58826; invoke(t128116, NM(38), SITE(87219), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// funnel 50029
Value w9405(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59050 = c[0]; 
Value q2_59051 = get(get(get(self, NM(4), SITE(87912)), NM(410), SITE(87913)), NM(2892), SITE(87914));
if ((!truthy(q2_59051) || less(get(q2_59051, NM(853), SITE(87915)), Value(0.01), 0))) {
return undefined;
}
const Value t128975 = K_59050; needObject(t128975); Value c2_59052 = get(t128975, NM(128), SITE(87916)); Value css12_59053 = get(t128975, NM(233), SITE(87917)); Value mixc16_59054 = get(t128975, NM(234), SITE(87918)); Value L3_59055 = get(t128975, NM(171), SITE(87919)); Value box10_59056 = get(t128975, NM(82), SITE(87920)); Value time_59057 = get(t128975, NM(123), SITE(87921)); Value WHITE32_59058 = get(t128975, NM(1023), SITE(87922)); Value z_59059 = get(q2_59051, NM(108), SITE(87923)); double m3_59060 = ({ Value t128976 = get(K_59050, NM(181), SITE(87924)); (num(t128976) / num(add(z_59059, get(K_59050, NM(285), SITE(87925))))); }); Value G16_59061 = ({ const Value t128977 = self; ({ const Value t128978[] = {K_59050, get(q2_59051, NM(83), SITE(87926)), z_59059}; invoke(t128977, NM(364), SITE(87927), t128978, uint32_t(3)); }); }); double H6_59062 = Jmax(430.0, ((({ Value t128981 = ({ const Value t128979 = K_59050; ({ const Value t128980[] = {G16_59061, z_59059}; invoke(t128979, NM(297), SITE(87928), t128980, uint32_t(2)); }); }); (num(t128981) - num(get(box10_59056, NM(8), SITE(87929)))); }) + 30.0) / m3_59060)); double tip2_59065 = (H6_59062 * Jpow((1.0 - num(get(q2_59051, NM(853), SITE(87930)))), 1.4)); double slim4_59066 = (1.0 - (0.72 * num(get(q2_59051, NM(344), SITE(87931))))); Value x02_59068 = ({ const Value t128982 = K_59050; ({ const Value t128983[] = {get(q2_59051, NM(83), SITE(87932)), z_59059}; invoke(t128982, NM(296), SITE(87933), t128983, uint32_t(2)); }); });
if ((less(x02_59068, Value((num(get(box10_59056, NM(7), SITE(87934))) - (260.0 * m3_59060))), 0) || less(x02_59068, add(get(K_59050, NM(300), SITE(87935)), Value((260.0 * m3_59060))), 1))) {
return undefined;
}
Value air_59069 = ({ const Value t128984[] = {Value((num(({ const Value t128985 = K_59050; ({ const Value t128986[] = {z_59059}; invoke(t128985, NM(292), SITE(87936), t128986, uint32_t(1)); }); })) * 0.8))}; call(G.clamp4_220, undefined, t128984, uint32_t(1)); }); Value cloud2_59070 = ({ const Value t128987[] = {({ const Value t128988[] = {({ const Value t128989[] = {get(L3_59055, NM(13), SITE(87937)), get(L3_59055, NM(78), SITE(87938)), Value(0.34)}; call(mixc16_59054, undefined, t128989, uint32_t(3)); }), listed({Value(58.0), Value(64.0), Value(72.0)}), Value((0.3 * num(get(L3_59055, NM(263), SITE(87939)))))}; call(mixc16_59054, undefined, t128988, uint32_t(3)); }), get(L3_59055, NM(274), SITE(87940)), Value((num(air_59069) * 0.7))}; call(mixc16_59054, undefined, t128987, uint32_t(3)); }); Value soil_59071 = ({ const Value t128990[] = {({ const Value t128991[] = {get(K_59050, NM(364), SITE(87941)), ({ const Value t128992 = L3_59055; ({ const Value t128993[] = {listed({Value(134.0), Value(108.0), Value(82.0)})}; invoke(t128992, NM(267), SITE(87942), t128993, uint32_t(1)); }); }), Value(0.6)}; call(mixc16_59054, undefined, t128991, uint32_t(3)); }), get(L3_59055, NM(274), SITE(87943)), air_59069}; call(mixc16_59054, undefined, t128990, uint32_t(3)); }); double N8_59072 = 44.0; Value hs_59073 = ({ const Value t128994 = global(NM(154), SITE(87944)); ({ const Value t128995[] = {made(SHAPE(11), {Value((N8_59072 + 1.0))}), Value(function(w9409, "", 2, {Value(tip2_59065), Value(H6_59062), Value(N8_59072)}, 2))}; invoke(t128994, NM(100), SITE(87945), t128995, uint32_t(2)); }); }); Value y12_59075 = f9407(Value(H6_59062), K_59050, G16_59061, z_59059); Value y02_59076 = f9407(Value(tip2_59065), K_59050, G16_59061, z_59059);
(void)({ const Value t128996 = c2_59052; invoke(t128996, NM(31), SITE(87946), nullptr, uint32_t(0)); });
(void)({ const Value t128997 = TX(82); set(c2_59052, NM(156), t128997, SITE(87947)); t128997; });
{
double R3_59090 = (420.0 * m3_59060);
(void)({ const Value t128998 = get(self, NM(167), SITE(87948)); ({ const Value t128999[] = {c2_59052, f9406(Value(H6_59062), K_59050, q2_59051, time_59057, z_59059), add(y12_59075, Value(4.0)), Value((R3_59090 * 1.5)), Value(((62.0 * m3_59060) + 12.0)), ({ const Value t129000[] = {cloud2_59070, listed({Value(20.0), Value(24.0), Value(30.0)}), Value(0.3)}; call(mixc16_59054, undefined, t129000, uint32_t(3)); }), Value(({ double t129002 = (0.9 * num(({ const Value t129001[] = {get(q2_59051, NM(122), SITE(87949)), Value(0.0), Value(5.0)}; call(G.ease_223, undefined, t129001, uint32_t(3)); }))); (t129002 * (1.0 - (0.6 * num(get(q2_59051, NM(344), SITE(87950)))))); }))}; invoke(t128998, NM(857), SITE(87951), t128999, uint32_t(7)); }); });
}
double dusty2_59077 = ({ Value t129004 = ({ const Value t129003[] = {get(q2_59051, NM(853), SITE(87952)), Value(0.72), Value(1.0)}; call(G.ease_223, undefined, t129003, uint32_t(3)); }); (num(t129004) * (1.0 - (0.5 * num(get(q2_59051, NM(344), SITE(87953)))))); }); Value swarm_59078 = Value(function(w9412, "swarm", 1, {Value(dusty2_59077), css12_59053, mixc16_59054, L3_59055, air_59069, c2_59052, time_59057, q2_59051, Value(slim4_59066), Value(m3_59060), K_59050, z_59059, G16_59061, self}, 2));
Value foot8_59079 = Value(function(w9413, "foot8", 2, {q2_59051, Value(slim4_59066), time_59057, c2_59052, K_59050, z_59059, Value(m3_59060), soil_59071, Value(dusty2_59077), G16_59061, self}, 2));
(void)({ const Value t129005[] = {Value(false), Value(0.8)}; call(foot8_59079, undefined, t129005, uint32_t(2)); });
(void)({ const Value t129006[] = {Value(false)}; call(swarm_59078, undefined, t129006, uint32_t(1)); });
Value g_59080 = ({ const Value t129007 = c2_59052; ({ const Value t129008[] = {Value(0.0), y12_59075, Value(0.0), add(y02_59076, Value(1.0))}; invoke(t129007, NM(265), SITE(87954), t129008, uint32_t(4)); }); });
(void)({ const Value t129009 = g_59080; ({ const Value t129010[] = {Value(0.0), ({ const Value t129011[] = {cloud2_59070, Value(0.0)}; call(css12_59053, undefined, t129011, uint32_t(2)); })}; invoke(t129009, NM(43), SITE(87955), t129010, uint32_t(2)); }); });
(void)({ const Value t129012 = g_59080; ({ const Value t129013[] = {Value(0.12), ({ const Value t129014[] = {cloud2_59070, Value(0.8)}; call(css12_59053, undefined, t129014, uint32_t(2)); })}; invoke(t129012, NM(43), SITE(87956), t129013, uint32_t(2)); }); });
(void)({ const Value t129015 = g_59080; ({ const Value t129016[] = {Value(0.4), ({ const Value t129017[] = {cloud2_59070, Value(0.97)}; call(css12_59053, undefined, t129017, uint32_t(2)); })}; invoke(t129015, NM(43), SITE(87957), t129016, uint32_t(2)); }); });
(void)({ const Value t129018 = g_59080; ({ const Value t129019[] = {Value(0.78), ({ const Value t129020[] = {({ const Value t129021[] = {cloud2_59070, soil_59071, Value(0.25)}; call(mixc16_59054, undefined, t129021, uint32_t(3)); }), Value(0.95)}; call(css12_59053, undefined, t129020, uint32_t(2)); })}; invoke(t129018, NM(43), SITE(87958), t129019, uint32_t(2)); }); });
(void)({ const Value t129022 = g_59080; ({ const Value t129023[] = {Value(1.0), ({ const Value t129024[] = {({ const Value t129025[] = {cloud2_59070, soil_59071, Value(0.6)}; call(mixc16_59054, undefined, t129025, uint32_t(3)); }), Value(0.9)}; call(css12_59053, undefined, t129024, uint32_t(2)); })}; invoke(t129022, NM(43), SITE(87959), t129023, uint32_t(2)); }); });
(void)f9414(1.2, 1.2, 0.14, g_59080, c2_59052, N8_59072, hs_59073, m3_59060, K_59050, q2_59051, time_59057, z_59059, slim4_59066, H6_59062, tip2_59065, G16_59061);
(void)f9414(1.1, 1.1, 0.3, g_59080, c2_59052, N8_59072, hs_59073, m3_59060, K_59050, q2_59051, time_59057, z_59059, slim4_59066, H6_59062, tip2_59065, G16_59061);
(void)f9414(1.0, 1.0, 1.0, g_59080, c2_59052, N8_59072, hs_59073, m3_59060, K_59050, q2_59051, time_59057, z_59059, slim4_59066, H6_59062, tip2_59065, G16_59061);
{ double i_59127 = 0.0;
for (; (i_59127 < 6.0); (i_59127 = (i_59127 + 1.0))) {
(void)({ double t129028 = (0.45 - (0.24 * i_59127)); f9414(t129028, 0.985, 0.055, ({ const Value t129027[] = {listed({Value(10.0), Value(13.0), Value(17.0)})}; call(css12_59053, undefined, t129027, uint32_t(1)); }), c2_59052, N8_59072, hs_59073, m3_59060, K_59050, q2_59051, time_59057, z_59059, slim4_59066, H6_59062, tip2_59065, G16_59061); });
} }
{ double i_59128 = 0.0;
for (; (i_59128 < 5.0); (i_59128 = (i_59128 + 1.0))) {
(void)({ double t129032 = (0.97 - (0.015 * i_59128)); double t129033 = ((-0.1) - (0.17 * i_59128)); f9414(t129032, t129033, 0.05, ({ const Value t129030[] = {({ const Value t129031[] = {get(L3_59055, NM(274), SITE(87960)), WHITE32_59058, Value(0.4)}; call(mixc16_59054, undefined, t129031, uint32_t(3)); })}; call(css12_59053, undefined, t129030, uint32_t(1)); }), c2_59052, N8_59072, hs_59073, m3_59060, K_59050, q2_59051, time_59057, z_59059, slim4_59066, H6_59062, tip2_59065, G16_59061); });
} }
(void)({ const double t129034 = 1.0; set(c2_59052, NM(45), Value(t129034), SITE(87961)); t129034; });
{ double i_59129 = 0.0;
for (; (i_59129 < 11.0); (i_59129 = (i_59129 + 1.0))) {
{
const Value t129036 = listOf(f59(time_59057, Value(0.13), Value(i_59129), Value(87.0))); Value u_59130 = element(t129036, 0.0); Value r_59131 = element(t129036, 1.0); Value sh3_59132 = ({ const Value t129037[] = {Value(1.0)}; call(r_59131, undefined, t129037, uint32_t(1)); });
(void)({ const Value t129044 = ({ const Value t129038[] = {(less(sh3_59132, Value(0.5), 0) ? ({ const Value t129039[] = {cloud2_59070, get(L3_59055, NM(274), SITE(87962)), Value(0.5)}; call(mixc16_59054, undefined, t129039, uint32_t(3)); }) : ({ const Value t129040[] = {cloud2_59070, listed({Value(18.0), Value(22.0), Value(28.0)}), Value(0.5)}; call(mixc16_59054, undefined, t129040, uint32_t(3)); })), Value(({ double t129043 = (0.16 * num(({ const Value t129041[] = {u_59130, Value(0.0), Value(0.15)}; call(G.ease_223, undefined, t129041, uint32_t(3)); }))); (t129043 * (1.0 - num(({ const Value t129042[] = {u_59130, Value(0.75), Value(1.0)}; call(G.ease_223, undefined, t129042, uint32_t(3)); })))); }))}; call(css12_59053, undefined, t129038, uint32_t(2)); }); set(c2_59052, NM(158), t129044, SITE(87963)); t129044; });
(void)({ const double t129047 = Jmax(1.0, ({ double t129046 = ((2.5 + (5.0 * num(({ const Value t129045[] = {Value(2.0)}; call(r_59131, undefined, t129045, uint32_t(1)); })))) * m3_59060); (t129046 * (1.0 + (2.0 * num(u_59130)))); })); set(c2_59052, NM(162), Value(t129047), SITE(87964)); t129047; });
(void)({ const Value t129048 = c2_59052; invoke(t129048, NM(159), SITE(87965), nullptr, uint32_t(0)); });
double h4_59133 = (tip2_59065 + (((H6_59062 * 0.86) - tip2_59065) * num(u_59130)));
if ((h4_59133 < (tip2_59065 + 4.0))) {
continue;
}
double w_59134 = (f9408(Value(h4_59133), q2_59051, slim4_59066, H6_59062, time_59057, tip2_59065) * m3_59060);
{ double e_59135 = 0.0;
for (; (e_59135 <= 6.0); (e_59135 = (e_59135 + 1.0))) {
{
double a2_59136 = (M_PI * (0.06 + ((0.88 * e_59135) / 6.0))); double X_59137 = (num(f9406(Value((h4_59133 + ((34.0 * e_59135) / 6.0))), K_59050, q2_59051, time_59057, z_59059)) - ((std::cos(a2_59136) * w_59134) * 0.93)); Value Y_59138 = add(f9407(Value((h4_59133 + ((34.0 * e_59135) / 6.0))), K_59050, G16_59061, z_59059), Value(((std::sin(a2_59136) * w_59134) * 0.16)));
(void)({ const Value t129050 = c2_59052; const Value t129051 = element(t129050, (truthy(e_59135) ? TX(102) : TX(103))); ({ const Value t129052[] = {Value(X_59137), Y_59138}; call(t129051, t129050, t129052, uint32_t(2)); }); });
}
} }
(void)({ const Value t129053 = c2_59052; invoke(t129053, NM(163), SITE(87966), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t129054[] = {Value(true)}; call(swarm_59078, undefined, t129054, uint32_t(1)); });
(void)({ const Value t129055[] = {Value(true), Value(0.9)}; call(foot8_59079, undefined, t129055, uint32_t(2)); });
(void)({ const Value t129056 = get(self, NM(167), SITE(87967)); ({ const Value t129057[] = {c2_59052, ({ const Value t129058 = K_59050; ({ const Value t129059[] = {get(q2_59051, NM(83), SITE(87968)), z_59059}; invoke(t129058, NM(296), SITE(87969), t129059, uint32_t(2)); }); }), Value((num(y02_59076) - (3.0 * m3_59060))), Value(((((num(get(q2_59051, NM(126), SITE(87970))) * 2.4) * slim4_59066) + 34.0) * m3_59060)), Value((((num(get(q2_59051, NM(126), SITE(87971))) * 0.8) + 12.0) * m3_59060)), soil_59071, Value((0.8 * dusty2_59077))}; invoke(t129056, NM(857), SITE(87972), t129057, uint32_t(7)); }); });
(void)({ const Value t129060 = c2_59052; invoke(t129060, NM(38), SITE(87973), nullptr, uint32_t(0)); });
return undefined;
}
// function 50392
Value w9439(const Call& c) { (void)c;   const double w_59323 = num(c.fn->held_()[0]);  Value q2_59324 = c[0]; 
return add(q2_59324, Value(w_59323));
}
// function 50451
Value w9444(const Call& c) { (void)c;   const Value R3_59301 = c.fn->held_()[0];  Value i_59353 = c[0]; 
return add(element(get(R3_59301, NM(1386), SITE(88456)), i_59353), Value(0.1));
}
// can 51593
Value w9542(const Call& c) { (void)c;     Value p_60236 = c[0]; Value t131213 = c[1]; if (t131213.undef()) t131213 = TX(7028); Value c2_60237 = t131213; 
(void)({ const Value t131214 = p_60236; ({ const Value t131215[] = {Value((-0.033)), Value(0.0), Value(0.066), Value(0.115), c2_60237, Value(1.0), Value(0.01)}; invoke(t131214, NM(126), SITE(89639), t131215, uint32_t(7)); }); });
(void)({ const Value t131216 = p_60236; ({ const Value t131217[] = {Value((-0.026)), Value(0.112), Value(0.052), Value(0.008), TX(1661), Value(0.0)}; invoke(t131216, NM(126), SITE(89640), t131217, uint32_t(6)); }); });
return undefined;
}
// function 52050
Value w9608(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_60416 = c.fn->held_()[0]; const Value j_60418 = c.fn->held_()[1]; const Value o_60419 = c.fn->held_()[2];  Value p2_60420 = c[0]; 
Value y_60421 = add(Value((-num(get(G16_60416, NM(126), SITE(89925))))), j_60418); Value on13_60422 = get(o_60419, NM(336), SITE(89926)); Value t_60423 = ({ const Value t131736 = get(o_60419, NM(122), SITE(89927)); truthy(t131736) ? t131736 : Value(0.0); });
(void)({ const Value t131737 = p2_60420; ({ const Value t131738[] = {listed({listed({Value(2.38), add(y_60421, Value(0.8))}), listed({Value(3.8), add(y_60421, Value(0.74))}), listed({Value(3.8), add(y_60421, Value(0.99))}), listed({Value(2.38), add(y_60421, Value(1.02))})}), TX(5326), G.INK4_1558, Value(0.01)}; invoke(t131737, NM(221), SITE(89928), t131738, uint32_t(4)); }); });
(void)({ const Value t131739 = p2_60420; ({ const Value t131740[] = {glue({TX(7158), add(y_60421, Value(1.0)), TX(7159), add(y_60421, Value(1.09)), TX(7160), add(y_60421, Value(1.13)), TX(7161), add(y_60421, Value(1.13)), TX(7162), add(y_60421, Value(1.13)), TX(7163), add(y_60421, Value(1.13)), TX(7164), add(y_60421, Value(1.09)), TX(7165), add(y_60421, Value(1.0)), TX(3696)}), ({ const Value t131741 = p2_60420; ({ const Value t131742[] = {Value(0.0), add(y_60421, Value(1.0)), Value(0.0), add(y_60421, Value(1.13)), listed({Value(0.0), TX(5779)}), listed({Value(0.6), TX(210)}), listed({Value(1.0), TX(5443)})}; invoke(t131741, NM(236), SITE(89929), t131742, uint32_t(7)); }); }), G.INK4_1558, Value(0.012)}; invoke(t131739, NM(217), SITE(89930), t131740, uint32_t(4)); }); });
(void)({ const Value t131743 = p2_60420; ({ const Value t131744[] = {listed({listed({Value(2.38), add(y_60421, Value(1.012))}), listed({Value(3.81), add(y_60421, Value(1.012))})}), TX(7166), Value(0.01)}; invoke(t131743, NM(183), SITE(89931), t131744, uint32_t(3)); }); });
{ double n3_60424 = 0.0;
for (; (n3_60424 < 9.0); (n3_60424 = (n3_60424 + 1.0))) {
(void)({ const Value t131746 = p2_60420; ({ const Value t131747[] = {Value((2.44 + (n3_60424 * 0.163))), add(y_60421, Value(1.027)), Value(0.009), TX(1659), G.INK4_1558, Value(0.002)}; invoke(t131746, NM(112), SITE(89932), t131747, uint32_t(6)); }); });
} }
(void)({ const Value t131748 = p2_60420; ({ const Value t131749[] = {listed({listed({Value(2.46), add(y_60421, Value(1.112))}), listed({Value(3.72), add(y_60421, Value(1.112))})}), TX(7167), Value(0.008)}; invoke(t131748, NM(183), SITE(89933), t131749, uint32_t(3)); }); });
{ double n3_60425 = 0.0;
for (; (n3_60425 < 6.0); (n3_60425 = (n3_60425 + 1.0))) {
{
double x_60426 = (2.52 + (n3_60425 * 0.228)); Value f3_60427 = glue({TX(1643), Value((x_60426 + 0.06)), TX(197), add(y_60421, Value(0.86)), TX(1525), Value((x_60426 + 0.05)), TX(197), add(y_60421, Value(0.955)), TX(197), Value((x_60426 - 0.015)), TX(197), add(y_60421, Value(0.985)), TX(1894), Value((x_60426 - 0.075)), TX(197), add(y_60421, Value(1.02))});
(void)({ const Value t131751 = p2_60420; ({ const Value t131752[] = {f3_60427, Value(0.0), G.INK4_1558, Value(0.074)}; invoke(t131751, NM(217), SITE(89934), t131752, uint32_t(4)); }); });
(void)({ const Value t131753 = p2_60420; ({ const Value t131754[] = {f3_60427, Value(0.0), TX(7168), Value(0.056)}; invoke(t131753, NM(217), SITE(89935), t131754, uint32_t(4)); }); });
(void)({ const Value t131755 = p2_60420; ({ const Value t131756[] = {glue({TX(1643), Value((x_60426 + 0.045)), TX(197), add(y_60421, Value(0.9)), TX(1525), Value((x_60426 + 0.03)), TX(197), add(y_60421, Value(0.96)), TX(197), Value((x_60426 - 0.02)), TX(197), add(y_60421, Value(0.99))}), Value(0.0), TX(7169), Value(0.014)}; invoke(t131755, NM(217), SITE(89936), t131756, uint32_t(4)); }); });
(void)({ const Value t131757 = p2_60420; ({ const Value t131758[] = {Value((x_60426 - 0.078)), add(y_60421, Value(1.021)), Value(0.014), Value(0.028), TX(7170), G.INK4_1558, Value(0.003)}; invoke(t131757, NM(216), SITE(89937), t131758, uint32_t(7)); }); });
if (truthy(({ const Value t131760 = on13_60422; !truthy(t131760) ? t131760 : Value((std::sin(({ double t131759 = (num(t_60423) * 31.0); (t131759 + (n3_60425 * 11.0)); })) > 0.35)); }))) {
{
double h4_60428 = (0.07 + (0.08 * std::fabs(std::sin(({ double t131761 = (num(t_60423) * 47.0); (t131761 + (n3_60425 * 5.0)); })))));
(void)({ const Value t131762 = p2_60420; ({ const Value t131763[] = {glue({TX(1643), Value((x_60426 - 0.075)), TX(197), add(y_60421, Value(0.998)), TX(1525), Value(((x_60426 - 0.1) - (h4_60428 * 0.5))), TX(197), add(y_60421, Value(1.0)), TX(197), Value(((x_60426 - 0.1) - h4_60428)), TX(197), add(y_60421, Value(1.05)), TX(1525), Value(((x_60426 - 0.08) - (h4_60428 * 0.4))), TX(197), add(y_60421, Value(1.055)), TX(197), Value((x_60426 - 0.075)), TX(197), add(y_60421, Value(1.045)), TX(3696)}), TX(7171), Value(0.0)}; invoke(t131762, NM(217), SITE(89938), t131763, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 52079
Value w9614(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_60439 = c.fn->held_()[0]; const Value j_60441 = c.fn->held_()[1]; const Value o_60442 = c.fn->held_()[2];  Value p2_60443 = c[0]; 
(void)({ const Value t131784 = p2_60443; ({ const Value t131785[] = {Value((num(get(G16_60439, NM(534), SITE(89951))) - 0.2)), add(Value((0.38 - num(get(G16_60439, NM(126), SITE(89952))))), j_60441), Value(function(w9615, "", 1, {o_60442}, 2))}; invoke(t131784, NM(431), SITE(89953), t131785, uint32_t(3)); }); });
(void)({ const Value t131786 = p2_60443; ({ const Value t131787[] = {listed({listed({add(get(G16_60439, NM(534), SITE(89954)), Value(0.02)), Value((1.18 - num(get(G16_60439, NM(126), SITE(89955)))))}), listed({Value((num(get(G16_60439, NM(534), SITE(89956))) - 0.5)), Value((1.52 - num(get(G16_60439, NM(126), SITE(89957)))))})}), G.INK4_1558, Value(0.05)}; invoke(t131786, NM(183), SITE(89958), t131787, uint32_t(3)); }); });
(void)({ const Value t131788 = p2_60443; ({ const Value t131789[] = {listed({listed({add(get(G16_60439, NM(534), SITE(89959)), Value(0.02)), Value((1.18 - num(get(G16_60439, NM(126), SITE(89960)))))}), listed({Value((num(get(G16_60439, NM(534), SITE(89961))) - 0.5)), Value((1.52 - num(get(G16_60439, NM(126), SITE(89962)))))})}), ({ const Value t131790 = get(o_60442, NM(1021), SITE(89963)); truthy(t131790) ? t131790 : TX(4239); }), Value(0.034)}; invoke(t131788, NM(183), SITE(89964), t131789, uint32_t(3)); }); });
return undefined;
}
// driver2 53925
Value w9708(const Call& c) { Globals& G = *now_; (void)c;     Value L3_60881 = c[0]; Value r_60882 = c[1]; Value t132581 = c[2]; if (t132581.undef()) t132581 = Value(0.0); Value need3_60883 = t132581; 
return Value(({ Value t132584 = ({ const Value t132582[] = {get(L3_60881, NM(352), SITE(90437)), Value((num(r_60882) * num(r_60882))), Value(3.6), Value((-2.6))}; call(G.lampAt_1661, undefined, t132582, uint32_t(4)); }); Jmax(num(t132584), num(({ const Value t132583[] = {need3_60883}; call(G.clamp4_220, undefined, t132583, uint32_t(1)); }))); }));
}
// constructor 53938
Value w9712(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t132606 = 0.0; set(self, NM(95), Value(t132606), SITE(90441)); t132606; });
(void)({ const double t132607 = 0.0; set(self, NM(77), Value(t132607), SITE(90442)); t132607; });
(void)({ const double t132608 = 0.0; set(self, NM(122), Value(t132608), SITE(90443)); t132608; });
return self;
}
// speck 54023
Value w9714(const Call& c) { Globals& G = *now_; (void)c;     Value c2_60901 = c[0]; 
Value p_60902 = ({ const Value t132617 = G.specks_1671; ({ const Value t132618[] = {c2_60901}; invoke(t132617, NM(176), SITE(90454), t132618, uint32_t(1)); }); });
if (({ Value t132619 = p_60902; equal(t132619, ({ 0.0; undefined; })); })) {
{
const Value t132620 = f1715(Value(128.0), Value(128.0), undefined, undefined); needObject(t132620); Value can5_60903 = get(t132620, NM(675), SITE(90455)); Value g_60904 = get(t132620, NM(236), SITE(90456)); Value d_60905 = ({ Value t132622; t132622 = ({ const Value t132623 = g_60904; const Value t132624 = get(t132623, NM(628), SITE(90457)); if (t132624.none()) goto L132621; ({ const Value t132625[] = {Value(128.0), Value(128.0)}; call(t132624, t132623, t132625, uint32_t(2)); }); }); L132621: t132622; });
if (truthy(d_60905)) {
{
{ double i_60906 = 0.0;
for (; (i_60906 < 16384.0); (i_60906 = (i_60906 + 1.0))) {
{
double v_60907 = ({ double t132630 = (num(({ Value t132627 = G.GRAIN_226; element(t132627, double(i32((i_60906 * 5.0)) & i32(8191.0))); })) * 128.0); (t132630 + (num(({ Value t132629 = G.GRAIN_226; element(t132629, double(i32(({ double t132628 = (i_60906 * 3.0); (t132628 + (double(i32(i_60906) >> (u32(7.0) & 31)) * 37.0)); })) & i32(8191.0))); })) * 127.0)); }); double o_60908 = (i_60906 * 4.0);
(void)({ const double t132631 = v_60907; put(get(d_60905, NM(629), SITE(90458)), Value(o_60908), Value(t132631)); t132631; });
(void)({ const double t132632 = v_60907; put(get(d_60905, NM(629), SITE(90459)), Value((o_60908 + 1.0)), Value(t132632)); t132632; });
(void)({ const double t132633 = v_60907; put(get(d_60905, NM(629), SITE(90460)), Value((o_60908 + 2.0)), Value(t132633)); t132633; });
(void)({ const double t132634 = 255.0; put(get(d_60905, NM(629), SITE(90461)), Value((o_60908 + 3.0)), Value(t132634)); t132634; });
}
} }
(void)({ const Value t132635 = g_60904; ({ const Value t132636[] = {d_60905, Value(0.0), Value(0.0)}; invoke(t132635, NM(630), SITE(90462), t132636, uint32_t(3)); }); });
}
}
(void)(p_60902 = ({ const Value t132643 = ({ const Value t132642 = d_60905; !truthy(t132642) ? t132642 : ({ Value t132638; t132638 = ({ const Value t132639 = c2_60901; const Value t132640 = get(t132639, NM(2954), SITE(90463)); if (t132640.none()) goto L132637; ({ const Value t132641[] = {can5_60903, TX(7228)}; call(t132640, t132639, t132641, uint32_t(2)); }); }); L132637: t132638; }); }); truthy(t132643) ? t132643 : null; }));
(void)({ const Value t132644 = G.specks_1671; ({ const Value t132645[] = {c2_60901, p_60902}; invoke(t132644, NM(179), SITE(90464), t132645, uint32_t(2)); }); });
}
}
return p_60902;
}
// constructor 54436
Value w9734(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_60979 = c[0]; 
(void)({ const Value t132852 = w_60979; set(self, NM(4), t132852, SITE(90657)); t132852; });
(void)({ const Value t132854 = ({ const Value t132853[] = {w_60979}; construct(G.Waters_447, t132853, uint32_t(1)); }); set(self, NM(334), t132854, SITE(90658)); t132854; });
(void)({ const Value t132855 = Value(array()); set(self, NM(329), t132855, SITE(90659)); t132855; });
(void)({ const Value t132856 = get(get(w_60979, NM(78), SITE(90660)), NM(392), SITE(90661)); set(self, NM(372), t132856, SITE(90662)); t132856; });
(void)({ const Value t132859 = ({ const Value t132857 = G.Z3_1693; ({ const Value t132858[] = {Value(function(w9735, "", 0, {}, 2))}; invoke(t132857, NM(16), SITE(90663), t132858, uint32_t(1)); }); }); set(self, NM(611), t132859, SITE(90664)); t132859; });
(void)({ const double t132860 = 0.0; set(self, NM(181), Value(t132860), SITE(90665)); t132860; });
return self;
}
// function 60141
Value w9882(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_61980 = c.fn->held_()[0];  Value p_61984 = c[0]; 
return Value(!truthy(({ const Value t135244[] = {K2_61980, get(p_61984, NM(83), SITE(92132)), Value(9.0)}; call(G.room2_1790, undefined, t135244, uint32_t(3)); })));
}
// lookOf4 60720
Value w9957(const Call& c) { Globals& G = *now_; (void)c;     Value w_62335 = c[0]; Value X_62336 = c[1]; 
Value c2_62337 = ({ const Value t136083 = w_62335; ({ const Value t136084[] = {X_62336}; invoke(t136083, NM(87), SITE(92621), t136084, uint32_t(1)); }); });
if (truthy(({ Value t136085 = G.LOOK6_1826; element(t136085, get(c2_62337, NM(89), SITE(92622))); }))) {
return ({ Value t136086 = G.LOOK6_1826; element(t136086, get(c2_62337, NM(89), SITE(92623))); });
}
Value a2_62338 = get(({ const Value t136089 = ({ const Value t136087 = w_62335; ({ const Value t136088[] = {Value((num(get(c2_62337, NM(98), SITE(92624))) - 1.0))}; invoke(t136087, NM(87), SITE(92625), t136088, uint32_t(1)); }); }); truthy(t136089) ? t136089 : Value(object()); }), NM(89), SITE(92626)); Value b_62339 = get(({ const Value t136092 = ({ const Value t136090 = w_62335; ({ const Value t136091[] = {add(get(c2_62337, NM(75), SITE(92627)), Value(1.0))}; invoke(t136090, NM(87), SITE(92628), t136091, uint32_t(1)); }); }); truthy(t136092) ? t136092 : Value(object()); }), NM(89), SITE(92629));
return ({ const Value t136094 = ({ const Value t136093 = element(G.BESIDE2_1827, a2_62338); truthy(t136093) ? t136093 : element(G.BESIDE2_1827, b_62339); }); truthy(t136094) ? t136094 : TX(1879); });
}
// heartsOf2 60777
Value w9965(const Call& c) { Globals& G = *now_; (void)c;     Value world_62387 = c[0]; Value t_62388 = c[1]; 
if (({ Value t136188 = get(t_62388, NM(2671), SITE(92695)); equal(t136188, ({ 0.0; undefined; })); })) {
(void)({ const Value t136190 = ({ const Value t136189[] = {world_62387, t_62388}; call(G.middle_1831, undefined, t136189, uint32_t(2)); }); set(t_62388, NM(2671), t136190, SITE(92696)); t136190; });
}
return (truthy(get(t_62388, NM(2671), SITE(92698))) ? listed({get(t_62388, NM(2671), SITE(92697))}) : Value(array()));
}
// warm6 61134
Value w9999(const Call& c) { (void)c;     Value K_62447 = c[0]; 
return Value(less(get(get(K_62447, NM(120), SITE(92781)), NM(104), SITE(92782)), Value(11.0), 1));
}
// function 63768
Value w10236(const Call& c) { (void)c;   const Value g_63705 = c.fn->held_()[0];  Value q2_63706 = c[0]; Value h4_63707 = c[1]; Value S37_63708 = c[2]; 
return ({ const Value t139634[] = {q2_63706, h4_63707, S37_63708}; call(g_63705, undefined, t139634, uint32_t(3)); });
}
// function 65781
Value w10391(const Call& c) { (void)c;   const Value R3_64276 = c.fn->held_()[0];  Value p_64283 = c[0]; 
return ({ Arr* t140537 = array(1); spread(t140537, p_64283); const Value t140537r = call(R3_64276, undefined, t140537->a, uint32_t(t140537->n)); keep(t140537); t140537r; });
}
// slotgate 66022
Value w10416(const Call& c) { Globals& G = *now_; (void)c;     Value K_64451 = c[0]; Value i_64452 = c[1]; Value T4_64453 = c[2]; 
Value P14_64454 = ({ const Value t140983[] = {K_64451, T4_64453, made(SHAPE(183), {Value((less(({ const Value t140984 = T4_64453; ({ const Value t140985[] = {Value(1.0)}; invoke(t140984, NM(126), SITE(95608), t140985, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t140983, uint32_t(3)); }); Value s2_64455 = get(i_64452, NM(106), SITE(95609)); Value top2_64456 = listed({listed({Value((-46.0)), Value((-3.0))})});
{ double e_64457 = 0.0;
for (; (e_64457 <= 26.0); (e_64457 = (e_64457 + 1.0))) {
{
double u_64458 = (e_64457 / 26.0);
(void)({ const Value t140987 = top2_64456; ({ const Value t140988[] = {listed({Value(((-62.0) + (124.0 * u_64458))), Value(({ double t140995 = ({ double t140993 = ({ double t140991 = ({ double t140989 = (11.0 + (3.0 * std::sin(num(add(Value((u_64458 * 7.0)), s2_64455))))); (t140989 + (2.4 * std::sin(((u_64458 * 17.0) + (num(s2_64455) * 2.0))))); }); (t140991 * num(({ const Value t140990[] = {Value(u_64458), Value(0.0), Value(0.16)}; call(G.ease_223, undefined, t140990, uint32_t(3)); }))); }); (t140993 * (1.0 - num(({ const Value t140992[] = {Value(u_64458), Value(0.8), Value(1.0)}; call(G.ease_223, undefined, t140992, uint32_t(3)); })))); }); (t140995 + (1.1 * num(({ const Value t140994[] = {s2_64455, Value(e_64457)}; call(G.hash_224, undefined, t140994, uint32_t(2)); })))); }))})}; invoke(t140987, NM(2), SITE(95610), t140988, uint32_t(1)); }); });
}
} }
(void)({ const Value t140996 = top2_64456; ({ const Value t140997[] = {listed({Value(68.0), Value((-3.0))})}; invoke(t140996, NM(2), SITE(95611), t140997, uint32_t(1)); }); });
(void)({ const Value t140998[] = {K_64451, P14_64454, top2_64456, listed({Value(198.0), Value(108.0), Value(74.0)}), Value(8.0), Value(0.26)}; call(G.beds_2051, undefined, t140998, uint32_t(6)); });
(void)({ const Value t140999 = get(K_64451, NM(128), SITE(95612)); invoke(t140999, NM(31), SITE(95613), nullptr, uint32_t(0)); });
(void)({ const Value t141000 = P14_64454; ({ const Value t141001[] = {({ const Value t141002 = top2_64456; ({ const Value t141003[] = {Value(function(w10417, "", 1, {}, 2))}; invoke(t141002, NM(16), SITE(95614), t141003, uint32_t(1)); }); })}; invoke(t141000, NM(244), SITE(95615), t141001, uint32_t(1)); }); });
(void)({ const Value t141004 = get(K_64451, NM(128), SITE(95616)); invoke(t141004, NM(290), SITE(95617), nullptr, uint32_t(0)); });
(void)({ const Value t141005 = P14_64454; ({ const Value t141006[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-2.4)), Value(4.0)}), listed({Value((-0.6)), Value(7.0)}), listed({Value((-1.4)), Value(11.0)}), listed({Value(0.6), Value(11.6)}), listed({Value(1.5), Value(7.6)}), listed({Value(0.7), Value(4.4)}), listed({Value(1.9), Value(0.0)})}), listed({Value(74.0), Value(38.0), Value(40.0)}), Value(false)}; invoke(t141005, NM(245), SITE(95618), t141006, uint32_t(3)); }); });
(void)({ const Value t141007 = P14_64454; ({ const Value t141008[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(0.4), Value(7.0)}), listed({Value((-0.3)), Value(9.8)}), listed({Value(0.1), Value(9.8)}), listed({Value(1.0), Value(7.0)}), listed({Value((-0.1)), Value(4.0)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t141009 = K_64451; ({ const Value t141010[] = {({ const Value t141011 = get(K_64451, NM(171), SITE(95619)); ({ const Value t141012[] = {listed({Value(244.0), Value(160.0), Value(96.0)})}; invoke(t141011, NM(267), SITE(95620), t141012, uint32_t(1)); }); }), Value((0.3 + (0.4 * num(get(get(K_64451, NM(171), SITE(95621)), NM(263), SITE(95622))))))}; invoke(t141009, NM(233), SITE(95623), t141010, uint32_t(2)); }); }), Value(false)}; invoke(t141007, NM(245), SITE(95624), t141008, uint32_t(3)); }); });
(void)({ const Value t141013 = get(K_64451, NM(128), SITE(95625)); invoke(t141013, NM(38), SITE(95626), nullptr, uint32_t(0)); });
(void)({ const Value t141014[] = {K_64451, i_64452, Value((num(get(i_64452, NM(108), SITE(95627))) - 1.0)), listed({listed({Value((-17.0)), TX(1284), TX(7508)}), listed({Value((-24.0)), TX(1284), TX(7508)}), listed({Value(16.0), TX(6553), TX(7748)})})}; call(G.cars2_2046, undefined, t141014, uint32_t(4)); });
(void)({ const Value t141015[] = {K_64451, i_64452, Value((num(get(i_64452, NM(108), SITE(95628))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(210), {TX(624), Value(1.0)})}), listed({Value((-3.6)), made(SHAPE(1642), {Value(1.0), Value(1.0)})}), listed({Value((-2.4)), made(SHAPE(187), {Value(1.0), TX(72)})}), listed({Value(2.6), made(SHAPE(1641), {TX(959), Value((-1.0)), Value(2.0)})}), listed({Value(5.4), made(SHAPE(183), {Value((-1.0))})}), listed({Value(6.4), made(SHAPE(1643), {Value((-1.0)), Value(0.72)})})})}; call(G.people3_2045, undefined, t141015, uint32_t(4)); });
(void)({ const Value t141016 = P14_64454; ({ const Value t141017[] = {Value((-11.0)), Value(0.0), Value(0.15), Value(2.0), listed({Value(120.0), Value(100.0), Value(80.0)})}; invoke(t141016, NM(82), SITE(95629), t141017, uint32_t(5)); }); });
(void)({ const Value t141018 = P14_64454; ({ const Value t141019[] = {Value((-12.4)), Value(1.4), Value(3.0), Value(1.0), listed({Value(70.0), Value(100.0), Value(104.0)})}; invoke(t141018, NM(82), SITE(95630), t141019, uint32_t(5)); }); });
(void)({ const Value t141020 = P14_64454; ({ const Value t141021[] = {TX(7749), Value((-10.9)), Value(1.65), Value(0.7)}; invoke(t141020, NM(37), SITE(95631), t141021, uint32_t(4)); }); });
return undefined;
}
// function 66720
Value w10474(const Call& c) { (void)c;   const double a2_64840 = num(c.fn->held_()[0]);  Value __64844 = c[0]; Value k_64845 = c[1]; 
return listed({listed({Value(((a2_64840 + 10.0) + (num(k_64845) * 6.0))), Value(0.0)}), listed({Value(((a2_64840 + 10.0) + (num(k_64845) * 6.0))), Value(10.0)})});
}
// wob 66831
double f10485(double q2_64913, Value s2_64894, Box* e_64903) { Globals& G = *now_; 
return (14.0 * (num(({ const Value t142394[] = {s2_64894, e_64903->v, Value(q2_64913)}; call(G.hash_224, undefined, t142394, uint32_t(3)); })) - 0.5));
}
// slottour 67435
Value w10559(const Call& c) { Globals& G = *now_; (void)c;     Value K_65330 = c[0]; Value q2_65331 = c[1]; Value T4_65332 = c[2]; 
(void)({ const Value t143441[] = {K_65330, q2_65331, Value(0.0), TX(1284), Value(5.6), TX(7508)}; call(G.lying2_2070, undefined, t143441, uint32_t(6)); });
if (!truthy(({ const Value t143442[] = {K_65330}; call(G.out5_2062, undefined, t143442, uint32_t(1)); }))) {
return undefined;
}
{ double e_65333 = 0.0;
for (; (e_65333 < 6.0); (e_65333 = (e_65333 + 1.0))) {
(void)({ const Value t143444[] = {K_65330, q2_65331, Value((4.0 + (e_65333 * 0.95))), made(SHAPE(1661), {Value((truthy(e_65333) ? (-1.0) : 1.0)), Value((truthy(double(i32(e_65333) & i32(1.0))) ? 2.0 : 1.0)), ((e_65333 == 2.0) ? TX(624) : ((e_65333 == 4.0) ? TX(72) : ({ 0.0; undefined; }))), Value(((e_65333 == 5.0) ? 0.7 : 1.0))}), Value(e_65333)}; call(G.one4_2065, undefined, t143444, uint32_t(5)); });
} }
return undefined;
}
// chipmunk 67968
Value w10618(const Call& c) { Globals& G = *now_; (void)c;     Value K_65649 = c[0]; Value q2_65650 = c[1]; Value T4_65651 = c[2]; 
double u_65652 = Jmod((num(get(K_65649, NM(123), SITE(97634))) * 0.3), 1.0); double a2_65653 = ((-2.0) + (4.0 * num(({ const Value t144225[] = {Value(u_65652), Value(0.3), Value(0.55)}; call(G.ease_223, undefined, t144225, uint32_t(3)); }))));
Value P14_65654 = f126(K_65649, T4_65651, undefined); double h4_65655 = (((u_65652 > 0.3) && (u_65652 < 0.55)) ? (0.04 * std::fabs(std::sin((num(get(K_65649, NM(123), SITE(97635))) * 20.0)))) : 0.0); double up6_65656 = ((u_65652 > 0.55) ? 0.05 : 0.0);
(void)({ const Value t144226 = T4_65651; ({ const Value t144227[] = {({ Value t144228 = get(T4_65651, NM(7), SITE(97636)); add(t144228, Value((a2_65653 * num(get(T4_65651, NM(235), SITE(97637)))))); }), get(T4_65651, NM(8), SITE(97638)), Value(0.16)}; invoke(t144226, NM(315), SITE(97639), t144227, uint32_t(3)); }); });
(void)({ const Value t144229 = P14_65654; ({ const Value t144230[] = {Value(a2_65653), Value(function(w10619, "", 0, {P14_65654, Value(h4_65655), T4_65651, Value(up6_65656)}, 2))}; invoke(t144229, NM(242), SITE(97640), t144230, uint32_t(2)); }); });
return undefined;
}
// big3 68822
Value f10707(Value t_66211, double a2_66212, double b_66213, double h4_66214, Value q2_66215, double on13_66216, double tilt2_66217, Value K_66204, Value P14_66207, Value d_66208) { Globals& G = *now_; if (missing(tilt2_66217)) tilt2_66217 = 0.0; 
Value c2_66218 = get(K_66204, NM(128), SITE(98561));
(void)({ const Value t145740 = c2_66218; invoke(t145740, NM(31), SITE(98562), nullptr, uint32_t(0)); });
(void)({ const Value t145741 = c2_66218; ({ const Value t145742[] = {({ const Value t145743 = P14_66207; ({ const Value t145744[] = {Value(a2_66212)}; invoke(t145743, NM(83), SITE(98563), t145744, uint32_t(1)); }); }), ({ const Value t145745 = P14_66207; ({ const Value t145746[] = {Value(b_66213)}; invoke(t145745, NM(241), SITE(98564), t145746, uint32_t(1)); }); })}; invoke(t145741, NM(180), SITE(98565), t145742, uint32_t(2)); }); });
(void)({ const Value t145747 = c2_66218; ({ const Value t145748[] = {Value(tilt2_66217)}; invoke(t145747, NM(556), SITE(98566), t145748, uint32_t(1)); }); });
(void)({ const Value t145751 = ({ const Value t145749 = K_66204; ({ const Value t145750[] = {Value((h4_66214 * num(get(P14_66207, NM(235), SITE(98567))))), Value(700.0)}; invoke(t145749, NM(283), SITE(98568), t145750, uint32_t(2)); }); }); set(c2_66218, NM(24), t145751, SITE(98569)); t145751; });
(void)({ const Value t145752 = TX(11); set(c2_66218, NM(28), t145752, SITE(98570)); t145752; });
(void)({ const Value t145753 = TX(82); set(c2_66218, NM(156), t145753, SITE(98571)); t145753; });
(void)({ const Value t145756 = ({ const Value t145754 = P14_66207; ({ const Value t145755[] = {listed({Value(60.0), Value(54.0), Value(52.0)})}; invoke(t145754, NM(173), SITE(98572), t145755, uint32_t(1)); }); }); set(c2_66218, NM(158), t145756, SITE(98573)); t145756; });
(void)({ const double t145757 = Jmax(2.0, (0.3 * num(get(P14_66207, NM(235), SITE(98574))))); set(c2_66218, NM(162), Value(t145757), SITE(98575)); t145757; });
(void)({ const Value t145758 = c2_66218; ({ const Value t145759[] = {t_66211, Value(0.0), Value(0.0)}; invoke(t145758, NM(1739), SITE(98576), t145759, uint32_t(3)); }); });
(void)({ const Value t145768 = ({ const Value t145760 = K_66204; ({ const Value t145761[] = {({ const Value t145762 = K_66204; ({ const Value t145763[] = {({ const Value t145764 = get(K_66204, NM(171), SITE(98577)); ({ const Value t145765[] = {q2_66215}; invoke(t145764, NM(267), SITE(98578), t145765, uint32_t(1)); }); }), ({ const Value t145766 = K_66204; ({ const Value t145767[] = {q2_66215, G.WHITE2_391, Value(0.4)}; invoke(t145766, NM(234), SITE(98579), t145767, uint32_t(3)); }); }), Value((num(d_66208) * on13_66216))}; invoke(t145762, NM(234), SITE(98580), t145763, uint32_t(3)); }); })}; invoke(t145760, NM(233), SITE(98581), t145761, uint32_t(1)); }); }); set(c2_66218, NM(25), t145768, SITE(98582)); t145768; });
(void)({ const Value t145769 = c2_66218; ({ const Value t145770[] = {t_66211, Value(0.0), Value(0.0)}; invoke(t145769, NM(29), SITE(98583), t145770, uint32_t(3)); }); });
(void)({ const Value t145771 = c2_66218; invoke(t145771, NM(38), SITE(98584), nullptr, uint32_t(0)); });
if (truthy(on13_66216)) {
(void)({ const Value t145772 = P14_66207; ({ const Value t145773[] = {Value(a2_66212), Value((b_66213 + (h4_66214 * 0.4))), Value((h4_66214 * 1.4)), q2_66215, Value(0.3)}; invoke(t145772, NM(259), SITE(98585), t145773, uint32_t(5)); }); });
}
return undefined;
}
// straight2 70201
Value w10829(const Call& c) { Globals& G = *now_; (void)c;     Value K_66748 = c[0]; Value q2_66749 = c[1]; Value T4_66750 = c[2]; 
return ({ const Value t146650[] = {K_66748, get(T4_66750, NM(7), SITE(98988)), get(T4_66750, NM(8), SITE(98989)), get(T4_66750, NM(235), SITE(98990)), get(T4_66750, NM(239), SITE(98991))}; call(G.pen4_1889, undefined, t146650, uint32_t(5)); });
}
// each 70303
Value w10854(const Call& c) { (void)c;     Value j_66841 = c[0]; Value r_66842 = c[1]; 
return made(SHAPE(1723), {Value(!(Jmod(num(j_66841), 5.0) == 0.0))});
}
// function 70509
Value w10895(const Call& c) { (void)c;   const Value T4_67030 = c.fn->held_()[0];  Value o_67035 = c[0]; 
return ({ const Value t147182 = T4_67030; ({ const Value t147183[] = {o_67035}; invoke(t147182, NM(161), SITE(99319), t147183, uint32_t(1)); }); });
}
// handcart 70645
Value w10915(const Call& c) { Globals& G = *now_; (void)c;     Value K_67132 = c[0]; Value q2_67133 = c[1]; Value T4_67134 = c[2]; 
const Value t147540 = listOf(({ const Value t147539[] = {K_67132, q2_67133, T4_67134, Value(26.0), Value(1.0)}; call(G.walkOf_2166, undefined, t147539, uint32_t(5)); })); Value X_67135 = element(t147540, 0.0); Value dir_67136 = element(t147540, 1.0); Value walk5_67137 = element(t147540, 2.0); Value P14_67138 = ({ const Value t147541[] = {K_67132, add(X_67135, Value((num(dir_67136) * 1.3))), get(q2_67133, NM(108), SITE(99551)), get(T4_67134, NM(239), SITE(99552)), dir_67136}; call(G.spot_2152, undefined, t147541, uint32_t(5)); }); Value wood4_67139 = ({ const Value t147542 = T4_67134; ({ const Value t147543[] = {listed({Value(140.0), Value(106.0), Value(78.0)})}; invoke(t147542, NM(161), SITE(99553), t147543, uint32_t(1)); }); });
(void)({ const Value t147544 = K_67132; ({ const Value t147545[] = {X_67135, get(q2_67133, NM(108), SITE(99554)), ({ Obj* t147546 = object(4); copyInto(t147546, ({ const Value t147547 = K_67132; ({ const Value t147548[] = {get(q2_67133, NM(110), SITE(99555))}; invoke(t147547, NM(353), SITE(99556), t147548, uint32_t(1)); }); })); t147546->put(NM(113), TX(62)); t147546->put(NM(111), walk5_67137); t147546->put(NM(114), dir_67136); Value{t147546}; })}; invoke(t147544, NM(125), SITE(99557), t147545, uint32_t(3)); }); });
(void)({ const Value t147549 = P14_67138; ({ const Value t147550[] = {listed({listed({listed({Value((-1.1)), Value(1.0)}), listed({Value((-0.6)), Value(0.7)}), listed({Value(1.1), Value(0.7)})})}), wood4_67139, Value(Jmax(1.6, (0.08 * num(get(P14_67138, NM(235), SITE(99558))))))}; invoke(t147549, NM(246), SITE(99559), t147550, uint32_t(3)); }); });
(void)({ const Value t147551 = P14_67138; ({ const Value t147552[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(1.2), Value(1.1)}), listed({Value(1.1), Value(0.7)})}), wood4_67139}; invoke(t147551, NM(245), SITE(99560), t147552, uint32_t(2)); }); });
(void)({ const Value t147553[] = {T4_67134, P14_67138, Value((-0.7)), Value(1.1), Value(1.8), Value(5.0), Value(0.08)}; call(G.piles_2171, undefined, t147553, uint32_t(7)); });
(void)({ const Value t147554 = P14_67138; ({ const Value t147555[] = {Value(0.4), Value(0.38), Value(0.38), ({ const Value t147556 = T4_67134; ({ const Value t147557[] = {listed({Value(50.0), Value(48.0), Value(48.0)})}; invoke(t147556, NM(161), SITE(99561), t147557, uint32_t(1)); }); }), Value(true)}; invoke(t147554, NM(231), SITE(99562), t147555, uint32_t(5)); }); });
(void)({ const Value t147558 = P14_67138; ({ const Value t147559[] = {Value(0.4), Value(0.38), Value(0.16), ({ const Value t147560 = T4_67134; ({ const Value t147561[] = {listed({Value(170.0), Value(162.0), Value(150.0)})}; invoke(t147560, NM(161), SITE(99563), t147561, uint32_t(1)); }); })}; invoke(t147558, NM(231), SITE(99564), t147559, uint32_t(4)); }); });
return undefined;
}
// pumpWheel 70864
Value w10939(const Call& c) { Globals& G = *now_; (void)c;     Value K_67260 = c[0]; Value P14_67261 = c[1]; Value mat5_67262 = c[2]; Value x_67263 = c[3]; Value t147918 = c[4]; if (t147918.undef()) t147918 = Value(8.4); Value h4_67264 = t147918; 
Value steel_67265 = ({ const Value t147919[] = {listed({Value(146.0), Value(148.0), Value(144.0)})}; call(mat5_67262, undefined, t147919, uint32_t(1)); });
(void)({ const Value t147920 = P14_67261; ({ const Value t147921[] = {listed({listed({listed({Value((num(x_67263) - 1.2)), Value(0.0)}), listed({x_67263, h4_67264})}), listed({listed({add(x_67263, Value(1.2)), Value(0.0)}), listed({x_67263, h4_67264})}), listed({listed({Value((num(x_67263) - 0.85)), Value((num(h4_67264) * 0.3))}), listed({add(x_67263, Value(0.85)), Value((num(h4_67264) * 0.3))})}), listed({listed({Value((num(x_67263) - 0.55)), Value((num(h4_67264) * 0.56))}), listed({add(x_67263, Value(0.55)), Value((num(h4_67264) * 0.56))})}), listed({listed({Value((num(x_67263) - 1.15)), Value(0.1)}), listed({add(x_67263, Value(0.8)), Value((num(h4_67264) * 0.3))})}), listed({listed({add(x_67263, Value(0.85)), Value((num(h4_67264) * 0.3))}), listed({Value((num(x_67263) - 0.55)), Value((num(h4_67264) * 0.56))})})}), steel_67265, Value(Jmax(1.0, (0.11 * num(get(P14_67261, NM(235), SITE(99794))))))}; invoke(t147920, NM(246), SITE(99795), t147921, uint32_t(3)); }); });
(void)({ const Value t147922 = P14_67261; ({ const Value t147923[] = {listed({listed({Value((num(x_67263) - 1.2)), add(h4_67264, Value(0.1))}), listed({Value((num(x_67263) - 3.1)), add(h4_67264, Value(0.8))}), listed({Value((num(x_67263) - 3.1)), Value((num(h4_67264) - 0.5))})}), steel_67265}; invoke(t147922, NM(245), SITE(99796), t147923, uint32_t(2)); }); });
(void)({ const Value t147924[] = {K_67260, P14_67261, x_67263, add(h4_67264, Value(0.1)), Value(1.7), Value(14.0), steel_67265}; call(G.wheel4_2180, undefined, t147924, uint32_t(7)); });
return undefined;
}
// nest 71065
Value w10968(const Call& c) { Globals& G = *now_; (void)c;     Value K_67414 = c[0]; Value i_67415 = c[1]; Value T4_67416 = c[2]; 
if (!truthy(({ const Value t148362[] = {K_67414, i_67415, Value((-9.0)), Value(9.0)}; call(G.wide2_2179, undefined, t148362, uint32_t(4)); }))) {
return undefined;
}
Value P14_67417 = ({ const Value t148363[] = {K_67414, i_67415, T4_67416}; call(G.at5_2178, undefined, t148363, uint32_t(3)); });
(void)({ Value t148366 = get(i_67415, NM(77), SITE(100089)); Value t148367 = get(i_67415, NM(108), SITE(100090)); double t148368 = (10.0 + (2.0 * num(({ const Value t148364 = T4_67416; ({ const Value t148365[] = {Value(1.0)}; invoke(t148364, NM(126), SITE(100091), t148365, uint32_t(1)); }); })))); Value t148369 = get(i_67415, NM(106), SITE(100092)); f2606(K_67414, TX(1972), t148366, t148367, Value(t148368), t148369, get(T4_67416, NM(240), SITE(100093)), undefined, undefined); });
(void)({ Value t148370 = get(T4_67416, NM(240), SITE(100094)); f2616(K_67414, P14_67417, t148370, (-0.9), 4.4, 2.7, 2.0, get(i_67415, NM(106), SITE(100095))); });
if (less(({ const Value t148371 = T4_67416; ({ const Value t148372[] = {Value(2.0)}; invoke(t148371, NM(126), SITE(100096), t148372, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ Value t148373 = get(T4_67416, NM(240), SITE(100097)); f2616(K_67414, P14_67417, t148373, 3.0, 4.9, 1.3, 1.1, add(get(i_67415, NM(106), SITE(100098)), Value(1.0))); });
}
if (less(({ const Value t148374 = T4_67416; ({ const Value t148375[] = {Value(3.0)}; invoke(t148374, NM(126), SITE(100099), t148375, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t148376[] = {K_67414, ({ const Value t148377[] = {K_67414, get(i_67415, NM(106), SITE(100100)), Value(0.0)}; call(G.day10_2141, undefined, t148377, uint32_t(3)); }), Value(function(w10969, "", 0, {K_67414, i_67415}, 2))}; call(G.show_2143, undefined, t148376, uint32_t(3)); });
}
return undefined;
}
// sheepfold 71160
Value w10978(const Call& c) { Globals& G = *now_; (void)c;     Value K_67470 = c[0]; Value i_67471 = c[1]; Value T4_67472 = c[2]; 
if (!truthy(({ const Value t148577[] = {K_67470, i_67471, Value((-18.0)), Value(18.0)}; call(G.wide2_2179, undefined, t148577, uint32_t(4)); }))) {
return undefined;
}
Value P14_67473 = ({ const Value t148578[] = {K_67470, i_67471, T4_67472}; call(G.at5_2178, undefined, t148578, uint32_t(3)); }); Value s2_67474 = ({ const Value t148579 = T4_67472; ({ const Value t148580[] = {listed({Value(150.0), Value(126.0), Value(108.0)})}; invoke(t148579, NM(240), SITE(100239), t148580, uint32_t(1)); }); });
(void)({ const Value t148581 = K_67470; ({ const Value t148582[] = {made(SHAPE(1754), {get(i_67471, NM(77), SITE(100240)), add(get(i_67471, NM(108), SITE(100241)), Value(1.0)), get(i_67471, NM(106), SITE(100242)), get(T4_67472, NM(126), SITE(100243)), TX(1235)}), TX(1235), made(SHAPE(1253), {Value(9.0), Value(16.0)})}; invoke(t148581, NM(1446), SITE(100244), t148582, uint32_t(3)); }); });
Value l_67475 = listed({listed({Value((-11.0)), Value(0.0)})});
{ double e_67476 = 0.0;
for (; (e_67476 <= 22.0); (e_67476 = (e_67476 + 1.0))) {
(void)({ const Value t148584 = l_67475; ({ const Value t148585[] = {listed({Value(((-11.0) + e_67476)), Value((0.95 + (0.14 * num(({ const Value t148586[] = {get(i_67471, NM(106), SITE(100245)), Value(e_67476)}; call(G.hash_224, undefined, t148586, uint32_t(2)); })))))})}; invoke(t148584, NM(2), SITE(100246), t148585, uint32_t(1)); }); });
} }
(void)({ const Value t148587 = l_67475; ({ const Value t148588[] = {listed({Value(11.0), Value(0.0)})}; invoke(t148587, NM(2), SITE(100247), t148588, uint32_t(1)); }); });
(void)({ const Value t148589 = P14_67473; ({ const Value t148590[] = {l_67475, s2_67474}; invoke(t148589, NM(245), SITE(100248), t148590, uint32_t(2)); }); });
(void)({ const Value t148591 = P14_67473; ({ const Value t148592[] = {({ Arr* t148593 = array(2); t148593->push(listed({listed({Value((-11.0)), Value(0.5)}), listed({Value(11.0), Value(0.5)})})); spread(t148593, ({ const Value t148594 = global(NM(154), SITE(100249)); ({ const Value t148595[] = {made(SHAPE(11), {Value(20.0)}), Value(function(w10979, "", 2, {}, 2))}; invoke(t148594, NM(100), SITE(100250), t148595, uint32_t(2)); }); })); Value{t148593}; }), ({ const Value t148596[] = {K_67470}; call(G.SKIRT_2175, undefined, t148596, uint32_t(1)); }), Value(0.7)}; invoke(t148591, NM(246), SITE(100251), t148592, uint32_t(3)); }); });
(void)({ const Value t148597[] = {K_67470, P14_67473, get(T4_67472, NM(240), SITE(100252)), get(i_67471, NM(106), SITE(100253)), made(SHAPE(1755), {Value(12.5), Value(5.5), listed({Value(226.0), Value(216.0), Value(194.0)})})}; call(G.tinhouse_6236, undefined, t148597, uint32_t(5)); });
(void)({ const Value t148598 = K_67470; ({ const Value t148599[] = {Value((num(get(i_67471, NM(77), SITE(100254))) - 13.0)), get(i_67471, NM(108), SITE(100255)), ({ Obj* t148600 = object(4); copyInto(t148600, ({ const Value t148601 = K_67470; ({ const Value t148602[] = {Value(Jmod(num(get(i_67471, NM(106), SITE(100256))), 47.0))}; invoke(t148601, NM(353), SITE(100257), t148602, uint32_t(1)); }); })); t148600->put(NM(143), Value(2.0)); t148600->put(NM(144), TX(7998)); t148600->put(NM(57), TX(934)); Value{t148600}; })}; invoke(t148598, NM(125), SITE(100258), t148599, uint32_t(3)); }); });
(void)({ const Value t148603 = K_67470; ({ const Value t148604[] = {TX(513), Value((num(get(i_67471, NM(77), SITE(100259))) - 15.0)), get(i_67471, NM(108), SITE(100260)), made(SHAPE(1649), {Value(1.0), TX(7970), Value((num(get(K_67470, NM(123), SITE(100261))) * 5.0))})}; invoke(t148603, NM(946), SITE(100262), t148604, uint32_t(4)); }); });
return undefined;
}
// function 72496
Value w11103(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_68032 = c.fn->held_()[0]; const Value P14_68033 = c.fn->held_()[1]; const Value mat5_68034 = c.fn->held_()[2];   
{ double e_68036 = 0.0;
for (; (e_68036 < 5.0); (e_68036 = (e_68036 + 1.0))) {
{
double x_68037 = ((-1.7) + (e_68036 * 0.82)); Value q2_68038 = ({ Value t150327 = listed({listed({Value(214.0), Value(96.0), Value(60.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(96.0), Value(130.0), Value(120.0)}), listed({Value(190.0), Value(120.0), Value(80.0)}), listed({Value(120.0), Value(70.0), Value(60.0)})}); element(t150327, Jmod(double(i32(num(({ double t150326 = e_68036; add(Value(t150326), get(S37_68032, NM(110), SITE(101400))); }))) & i32(7.0)), 5.0)); });
(void)({ const Value t150328 = P14_68033; ({ const Value t150329[] = {Value(x_68037), Value(1.68), Value(0.32), ({ const Value t150330[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_68034, undefined, t150330, uint32_t(1)); })}; invoke(t150328, NM(231), SITE(101401), t150329, uint32_t(4)); }); });
(void)({ const Value t150331 = P14_68033; ({ const Value t150332[] = {Value(x_68037), Value(1.68), Value(0.2), ({ const Value t150333[] = {q2_68038}; call(mat5_68034, undefined, t150333, uint32_t(1)); }), Value(false)}; invoke(t150331, NM(231), SITE(101402), t150332, uint32_t(5)); }); });
(void)({ const Value t150334 = P14_68033; ({ const Value t150335[] = {Value(x_68037), Value(1.68), Value(0.09), ({ const Value t150336[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_68034, undefined, t150336, uint32_t(1)); }), Value(false)}; invoke(t150334, NM(231), SITE(101403), t150335, uint32_t(5)); }); });
}
} }
(void)({ const Value t150337[] = {S37_68032, Value(0.0), Value(3.8), Value(0.7)}; call(G.board5_2206, undefined, t150337, uint32_t(4)); });
{ double e_68039 = 0.0;
for (; (e_68039 < 6.0); (e_68039 = (e_68039 + 1.0))) {
{
double x_68040 = ((-1.6) + (e_68039 * 0.62)); double k_68041 = Jmod(num(({ double t150339 = e_68039; add(Value(t150339), get(S37_68032, NM(110), SITE(101404))); })), 3.0);
if ((k_68041 == 0.0)) { (void)({ const Value t150340 = P14_68033; ({ const Value t150341[] = {listed({listed({Value((x_68040 - 0.14)), Value(0.7)}), listed({Value((x_68040 - 0.1)), Value(1.16)}), listed({Value((x_68040 + 0.1)), Value(1.16)}), listed({Value((x_68040 + 0.14)), Value(0.7)})}), ({ const Value t150342[] = {listed({Value(118.0), Value(74.0), Value(52.0)})}; call(mat5_68034, undefined, t150342, uint32_t(1)); })}; invoke(t150340, NM(245), SITE(101405), t150341, uint32_t(2)); }); });
 } else { if ((k_68041 == 1.0)) { (void)({ const Value t150343 = P14_68033; ({ const Value t150344[] = {listed({listed({listed({Value((x_68040 - 0.14)), Value(0.7)}), listed({Value((x_68040 - 0.12)), Value(0.94)}), listed({Value((x_68040 + 0.1)), Value(0.96)}), listed({Value((x_68040 + 0.1)), Value(0.7)})}), listed({listed({Value((x_68040 + 0.08)), Value(0.95)}), listed({Value((x_68040 + 0.16)), Value(1.24)})})}), ({ const Value t150345[] = {listed({Value(150.0), Value(98.0), Value(62.0)})}; call(mat5_68034, undefined, t150345, uint32_t(1)); }), Value(Jmax(1.6, (0.07 * num(get(S37_68032, NM(235), SITE(101406))))))}; invoke(t150343, NM(246), SITE(101407), t150344, uint32_t(3)); }); });
 } else { (void)f2674(S37_68032, x_68040, 0.7, 0.42, 0.32, listed({Value(206.0), Value(160.0), Value(90.0)}));
 }
 }
}
} }
(void)f2674(S37_68032, (-1.2), 0.0, 0.7, 0.5, listed({Value(196.0), Value(120.0), Value(74.0)}));
(void)f2674(S37_68032, 1.0, 0.0, 0.8, 0.46, undefined);
return undefined;
}
// stilts 73912
Value w11205(const Call& c) { Globals& G = *now_; (void)c;     Value K_68545 = c[0]; Value i_68546 = c[1]; Value T4_68547 = c[2]; 
const Value t151490 = T4_68547; needObject(t151490); Value r_68548 = get(t151490, NM(126), SITE(102064)); Value P14_68549 = ({ const Value t151491[] = {K_68545, get(T4_68547, NM(83), SITE(102065)), add(get(T4_68547, NM(8), SITE(102066)), Value(1.0)), get(T4_68547, NM(235), SITE(102067)), get(T4_68547, NM(48), SITE(102068))}; call(G.pen5_2238, undefined, t151491, uint32_t(5)); }); double n3_68550 = (2.0 + double(i32((num(({ const Value t151492[] = {Value(1.0)}; call(r_68548, undefined, t151492, uint32_t(1)); })) * 2.6)) | i32(0.0)));
(void)({ const double t151493 = 0.9; set(get(K_68545, NM(128), SITE(102069)), NM(162), Value(t151493), SITE(102070)); t151493; });
double a2_68551 = ((-n3_68550) * 6.0);
(void)({ const Value t151494[] = {K_68545, P14_68549, Value((a2_68551 - 4.0)), Value((9.0 + (3.0 * num(({ const Value t151495[] = {Value(3.0)}; call(r_68548, undefined, t151495, uint32_t(1)); }))))), Value((3.0 + double(i32(num(get(i_68546, NM(106), SITE(102071)))) & i32(3.0)))), ({ const Value t151496 = T4_68547; ({ const Value t151497[] = {listed({Value(94.0), Value(112.0), Value(69.0)})}; invoke(t151496, NM(240), SITE(102072), t151497, uint32_t(1)); }); })}; call(G.plant4_2283, undefined, t151494, uint32_t(6)); });
{ double j_68554 = 0.0;
for (; (j_68554 < n3_68550); (j_68554 = (j_68554 + 1.0))) {
{
double w_68555 = (6.0 + (2.4 * num(({ const Value t151499[] = {Value((10.0 + j_68554))}; call(r_68548, undefined, t151499, uint32_t(1)); }))));
(void)({ double t151501 = a2_68551; double t151502 = (1.8 + (0.7 * num(({ const Value t151500[] = {Value((14.0 + j_68554))}; call(r_68548, undefined, t151500, uint32_t(1)); })))); double t151503 = (30.0 + (j_68554 * 20.0)); f2765(K_68545, P14_68549, t151501, w_68555, t151502, r_68548, t151503, get(T4_68547, NM(240), SITE(102073)), undefined); });
if ((j_68554 == 1.0)) {
(void)({ const Value t151504[] = {K_68545, P14_68549, Value(((a2_68551 + w_68555) + 1.6)), Value((8.0 + (4.0 * num(({ const Value t151505[] = {Value(4.0)}; call(r_68548, undefined, t151505, uint32_t(1)); }))))), Value((5.0 + double(i32(num(get(i_68546, NM(106), SITE(102074)))) & i32(1.0)))), ({ const Value t151506 = T4_68547; ({ const Value t151507[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; invoke(t151506, NM(240), SITE(102075), t151507, uint32_t(1)); }); })}; call(G.plant4_2283, undefined, t151504, uint32_t(6)); });
}
(void)(a2_68551 = ({ double t151509 = a2_68551; (t151509 + ((w_68555 + 3.0) + (3.0 * num(({ const Value t151508[] = {Value((18.0 + j_68554))}; call(r_68548, undefined, t151508, uint32_t(1)); }))))); }));
}
} }
if (less(get(T4_68547, NM(235), SITE(102076)), Value(2.4), 1)) {
{
{ double e_68556 = 0.0;
for (; (e_68556 < 3.0); (e_68556 = (e_68556 + 1.0))) {
(void)({ const Value t151511 = P14_68549; ({ const Value t151512[] = {listed({listed({Value(((((-n3_68550) * 6.0) + 1.0) + (e_68556 * 0.9))), Value(0.0)}), listed({Value(((((-n3_68550) * 6.0) + 0.5) + (e_68556 * 0.9))), Value(0.5), Value(((((-n3_68550) * 6.0) + 1.1) + (e_68556 * 0.9))), Value(0.9)}), listed({Value(((((-n3_68550) * 6.0) + 1.5) + (e_68556 * 0.9))), Value(0.9)}), listed({Value(((((-n3_68550) * 6.0) + 2.0) + (e_68556 * 0.9))), Value(0.5), Value(((((-n3_68550) * 6.0) + 1.5) + (e_68556 * 0.9))), Value(0.0)})}), ({ const Value t151513 = T4_68547; ({ const Value t151514[] = {listed({Value(140.0), Value(92.0), Value(66.0)})}; invoke(t151513, NM(240), SITE(102077), t151514, uint32_t(1)); }); })}; invoke(t151511, NM(481), SITE(102078), t151512, uint32_t(2)); }); });
} }
(void)({ const Value t151515[] = {K_68545, P14_68549, Value(a2_68551), Value((a2_68551 + 5.0)), Value(1.9), get(i_68546, NM(106), SITE(102079)), get(T4_68547, NM(240), SITE(102080))}; call(G.washing_2284, undefined, t151515, uint32_t(7)); });
if (less(get(get(K_68545, NM(120), SITE(102081)), NM(103), SITE(102082)), Value(0.4), 0)) {
(void)({ const Value t151516[] = {K_68545, Value(((num(get(i_68546, NM(77), SITE(102083))) - (n3_68550 * 6.0)) - 1.5)), Value((num(get(i_68546, NM(108), SITE(102084))) - 1.0)), Value(Jmod(num(get(i_68546, NM(106), SITE(102085))), 91.0)), made(SHAPE(4), {TX(625), Value(1.0)})}; call(G.farmer_2282, undefined, t151516, uint32_t(5)); });
}
}
}
if (less(get(get(K_68545, NM(171), SITE(102086)), NM(203), SITE(102087)), Value(0.01), 1)) {
(void)({ const Value t151517[] = {K_68545, P14_68549, listed({listed({Value((((-n3_68550) * 6.0) + 2.0)), Value(2.4)}), listed({Value((a2_68551 - 6.0)), Value(2.6)})}), G.KEROSENE_2275, Value(1.0), Value(2.4)}; call(G.lampRow_2289, undefined, t151517, uint32_t(6)); });
}
const Value t151518 = K_68545; needObject(t151518); Value c2_68552 = get(t151518, NM(128), SITE(102088)); Value time_68553 = get(t151518, NM(123), SITE(102089));
if (less(({ const Value t151519[] = {Value(6.0)}; call(r_68548, undefined, t151519, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_68557 = 0.0;
for (; (e_68557 < 5.0); (e_68557 = (e_68557 + 1.0))) {
{
Value u_68558 = f58(time_68553, 0.07, e_68557, Value(5.0), undefined);
(void)({ const Value t151525 = ({ const Value t151521 = K_68545; ({ const Value t151522[] = {({ const Value t151523 = K_68545; ({ const Value t151524[] = {get(get(K_68545, NM(171), SITE(102090)), NM(274), SITE(102091)), get(get(K_68545, NM(171), SITE(102092)), NM(48), SITE(102093)), Value(0.3)}; invoke(t151523, NM(234), SITE(102094), t151524, uint32_t(3)); }); }), Value((0.2 * (1.0 - num(u_68558))))}; invoke(t151521, NM(233), SITE(102095), t151522, uint32_t(2)); }); }); set(c2_68552, NM(25), t151525, SITE(102096)); t151525; });
(void)({ const Value t151526 = c2_68552; invoke(t151526, NM(159), SITE(102097), nullptr, uint32_t(0)); });
(void)({ const Value t151527 = c2_68552; ({ const Value t151528[] = {({ const Value t151529 = P14_68549; ({ const Value t151530[] = {Value(((((-n3_68550) * 6.0) + 5.0) + (num(u_68558) * 5.0)))}; invoke(t151529, NM(83), SITE(102098), t151530, uint32_t(1)); }); }), ({ const Value t151531 = P14_68549; ({ const Value t151532[] = {Value((5.6 + (num(u_68558) * 7.0)))}; invoke(t151531, NM(241), SITE(102099), t151532, uint32_t(1)); }); }), Value(({ double t151533 = (0.4 + (num(u_68558) * 1.7)); (t151533 * num(get(T4_68547, NM(235), SITE(102100)))); })), Value(0.0), Value(G.TAU39_2227)}; invoke(t151527, NM(175), SITE(102101), t151528, uint32_t(5)); }); });
(void)({ const Value t151534 = c2_68552; invoke(t151534, NM(161), SITE(102102), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// squid 74272
Value w11228(const Call& c) { Globals& G = *now_; (void)c;     Value K_68802 = c[0]; Value i_68803 = c[1]; Value T4_68804 = c[2]; 
const Value t152371 = K_68802; needObject(t152371); Value c2_68805 = get(t152371, NM(128), SITE(102636)); Value css12_68806 = get(t152371, NM(233), SITE(102637)); Value L3_68807 = get(t152371, NM(171), SITE(102638)); const Value t152372 = T4_68804; needObject(t152372); Value r_68808 = get(t152372, NM(126), SITE(102639)); Value y_68809 = ({ const Value t152373 = K_68802; ({ const Value t152374[] = {Value(0.0), get(i_68803, NM(108), SITE(102640))}; invoke(t152373, NM(297), SITE(102641), t152374, uint32_t(2)); }); }); double n3_68810 = 6.0;
{ double j_68811 = 0.0;
for (; (j_68811 < n3_68810); (j_68811 = (j_68811 + 1.0))) {
{
Value x_68812 = ({ Value t152379 = get(T4_68804, NM(83), SITE(102642)); add(t152379, Value(({ double t152378 = ({ double t152377 = ((j_68811 - (n3_68810 / 2.0)) * 240.0); (t152377 + (160.0 * num(({ const Value t152376[] = {Value(j_68811)}; call(r_68808, undefined, t152376, uint32_t(1)); })))); }); (t152378 * num(get(T4_68804, NM(235), SITE(102643)))); }))); });
if (less(get(L3_68807, NM(203), SITE(102644)), Value(0.9), 0)) {
{
(void)({ const Value t152382 = ({ const Value t152380 = T4_68804; ({ const Value t152381[] = {listed({Value(86.0), Value(100.0), Value(110.0)})}; invoke(t152380, NM(240), SITE(102645), t152381, uint32_t(1)); }); }); set(c2_68805, NM(25), t152382, SITE(102646)); t152382; });
(void)({ const Value t152383 = c2_68805; ({ const Value t152384[] = {Value((num(x_68812) - 2.4)), Value((num(y_68809) - 1.6)), Value(4.8), Value(1.8)}; invoke(t152383, NM(44), SITE(102647), t152384, uint32_t(4)); }); });
(void)({ const Value t152385 = c2_68805; ({ const Value t152386[] = {Value((num(x_68812) - 1.0)), Value((num(y_68809) - 3.4)), Value(1.0), Value(2.0)}; invoke(t152385, NM(44), SITE(102648), t152386, uint32_t(4)); }); });
}
}
if (less(get(L3_68807, NM(203), SITE(102649)), Value(0.01), 0)) {
continue;
}
(void)({ const Value t152387[] = {K_68802, x_68812, Value((num(y_68809) - 2.0)), Value(30.0), (less(({ const Value t152388[] = {Value((10.0 + j_68811))}; call(r_68808, undefined, t152388, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(120.0), Value(255.0), Value(190.0)}) : listed({Value(220.0), Value(240.0), Value(255.0)})), Value((0.5 * num(get(L3_68807, NM(203), SITE(102650)))))}; call(G.glow2_2239, undefined, t152387, uint32_t(6)); });
(void)({ const Value t152390 = ({ const Value t152389[] = {listed({Value(226.0), Value(255.0), Value(240.0)}), get(L3_68807, NM(203), SITE(102651))}; call(css12_68806, undefined, t152389, uint32_t(2)); }); set(c2_68805, NM(25), t152390, SITE(102652)); t152390; });
(void)({ const Value t152391 = c2_68805; ({ const Value t152392[] = {Value((num(x_68812) - 1.8)), Value((num(y_68809) - 2.4)), Value(3.6), Value(1.8)}; invoke(t152391, NM(44), SITE(102653), t152392, uint32_t(4)); }); });
(void)({ const Value t152394 = ({ const Value t152393[] = {listed({Value(120.0), Value(255.0), Value(190.0)}), Value((0.26 * num(get(L3_68807, NM(203), SITE(102654)))))}; call(css12_68806, undefined, t152393, uint32_t(2)); }); set(c2_68805, NM(25), t152394, SITE(102655)); t152394; });
(void)({ const Value t152395 = c2_68805; ({ const Value t152396[] = {Value((num(x_68812) - 0.8)), add(y_68809, Value(0.6)), Value(1.6), Value(9.0)}; invoke(t152395, NM(44), SITE(102656), t152396, uint32_t(4)); }); });
}
} }
return undefined;
}
// egrets 74720
Value w11264(const Call& c) { (void)c;     Value K_69140 = c[0]; Value q2_69141 = c[1]; Value T4_69142 = c[2]; 
double n3_69143 = (4.0 + double(i32((num(({ const Value t153374 = T4_69142; ({ const Value t153375[] = {Value(1.0)}; invoke(t153374, NM(126), SITE(103295), t153375, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_69144 = 0.0;
for (; (j_69144 < n3_69143); (j_69144 = (j_69144 + 1.0))) {
(void)({ const Value t153377 = K_69140; ({ const Value t153378[] = {TX(8057), ({ Value t153381 = get(q2_69141, NM(77), SITE(103296)); add(t153381, Value(((num(({ const Value t153379 = T4_69142; ({ const Value t153380[] = {Value((3.0 + j_69144))}; invoke(t153379, NM(126), SITE(103297), t153380, uint32_t(1)); }); })) - 0.5) * 26.0))); }), Value(({ Value t153384 = get(q2_69141, NM(108), SITE(103298)); (num(t153384) - (2.0 * num(({ const Value t153382 = T4_69142; ({ const Value t153383[] = {Value((14.0 + j_69144))}; invoke(t153382, NM(126), SITE(103299), t153383, uint32_t(1)); }); })))); })), made(SHAPE(1254), {Value((less(({ const Value t153385 = T4_69142; ({ const Value t153386[] = {Value((20.0 + j_69144))}; invoke(t153385, NM(126), SITE(103300), t153386, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8063), ((std::sin(({ double t153387 = (num(get(K_69140, NM(123), SITE(103302))) * 0.3); (t153387 + (j_69144 * 2.0)); })) > 0.7) ? Value((num(get(K_69140, NM(123), SITE(103301))) * 3.0)) : ({ 0.0; undefined; }))})}; invoke(t153377, NM(946), SITE(103303), t153378, uint32_t(4)); }); });
} }
return undefined;
}
// function 76099
Value w11328(const Call& c) { (void)c;   const double b_69573 = num(c.fn->held_()[0]);  Value e_69574 = c[0]; 
return listed({listed({listed({Value((b_69573 + (num(e_69574) * 4.0))), Value(0.3)}), listed({Value((b_69573 + (num(e_69574) * 4.0))), Value(0.9)})}), listed({listed({Value(b_69573), Value((0.4 + (double(i32(num(e_69574)) & i32(1.0)) * 0.4)))}), listed({Value((b_69573 + 12.0)), Value((0.4 + (double(i32(num(e_69574)) & i32(1.0)) * 0.4)))})})});
}
// monkeybridge 76745
Value w11384(const Call& c) { Globals& G = *now_; (void)c;     Value K_70046 = c[0]; Value i_70047 = c[1]; Value T4_70048 = c[2]; 
const Value t156035 = T4_70048; needObject(t156035); Value r_70049 = get(t156035, NM(126), SITE(104956)); Value y_70050 = add(({ const Value t156036 = K_70046; ({ const Value t156037[] = {Value(3.0), get(i_70047, NM(108), SITE(104957))}; invoke(t156036, NM(297), SITE(104958), t156037, uint32_t(2)); }); }), Value(1.0)); Value P14_70051 = ({ const Value t156038[] = {K_70046, get(T4_70048, NM(83), SITE(104959)), y_70050, get(T4_70048, NM(235), SITE(104960)), get(T4_70048, NM(48), SITE(104961))}; call(G.pen5_2238, undefined, t156038, uint32_t(5)); }); const Value t156039 = K_70046; needObject(t156039); Value c2_70052 = get(t156039, NM(128), SITE(104962));
(void)({ const double t156040 = 0.9; set(c2_70052, NM(162), Value(t156040), SITE(104963)); t156040; });

for (Walk t156041(listed({Value((-30.0)), Value((-25.0)), Value((-20.0)), Value((-15.5)), Value(15.5), Value(20.0), Value(25.5), Value(31.0)})); t156041.next();) { Value a2_70063 = t156041.now();
(void)f11385(add(a2_70063, Value((2.0 * num(({ const Value t156042[] = {Value(double(i32(std::fabs(num(a2_70063))) | i32(0.0)))}; call(r_70049, undefined, t156042, uint32_t(1)); }))))), i_70047, P14_70051, T4_70048);
}
for (Walk t156043(listed({Value((-12.4)), Value(12.2)})); t156043.next();) { Value a2_70064 = t156043.now();
(void)f11385(a2_70064, i_70047, P14_70051, T4_70048);
}
Value wood4_70054 = ({ const Value t156044 = T4_70048; ({ const Value t156045[] = {listed({Value(164.0), Value(136.0), Value(94.0)})}; invoke(t156044, NM(240), SITE(104964), t156045, uint32_t(1)); }); }); Value l_70055 = Value(array());
{ double e_70065 = 0.0;
for (; (e_70065 <= 10.0); (e_70065 = (e_70065 + 1.0))) {
(void)({ const Value t156047 = l_70055; ({ const Value t156048[] = {listed({Value(((-11.0) + (e_70065 * 2.2))), Value((1.4 + (2.0 * std::sin(((e_70065 / 10.0) * M_PI)))))})}; invoke(t156047, NM(2), SITE(104965), t156048, uint32_t(1)); }); });
} }
(void)({ const Value t156049 = P14_70051; ({ const Value t156050[] = {listed({l_70055}), wood4_70054, Value(Jmax(1.3, (0.22 * num(get(T4_70048, NM(235), SITE(104966))))))}; invoke(t156049, NM(246), SITE(104967), t156050, uint32_t(3)); }); });
(void)({ const Value t156051 = P14_70051; ({ const Value t156052[] = {({ Arr* t156053 = array(2); t156053->push(({ const Value t156054 = l_70055; ({ const Value t156055[] = {Value(function(w11387, "", 1, {}, 2))}; invoke(t156054, NM(16), SITE(104968), t156055, uint32_t(1)); }); })); spread(t156053, ({ const Value t156056 = listed({Value(2.0), Value(4.0), Value(6.0), Value(8.0)}); ({ const Value t156057[] = {Value(function(w11388, "", 1, {l_70055}, 2))}; invoke(t156056, NM(472), SITE(104969), t156057, uint32_t(1)); }); })); Value{t156053}; }), wood4_70054, Value(Jmax(1.0, (0.1 * num(get(T4_70048, NM(235), SITE(104970))))))}; invoke(t156051, NM(246), SITE(104971), t156052, uint32_t(3)); }); });
if ((less(get(get(K_70046, NM(171), SITE(104972)), NM(203), SITE(104973)), Value(0.75), 0) && less(get(T4_70048, NM(235), SITE(104974)), Value(1.6), 1))) {
{
double u_70069 = (0.5 + (0.42 * std::sin((num(get(K_70046, NM(123), SITE(104975))) * 0.12)))); double a2_70070 = ((-11.0) + (22.0 * u_70069)); double b_70071 = (1.4 + (2.0 * std::sin((u_70069 * M_PI)))); Value Q2_70072 = ({ const Value t156058[] = {K_70046, ({ const Value t156059 = P14_70051; ({ const Value t156060[] = {Value(a2_70070)}; invoke(t156059, NM(83), SITE(104976), t156060, uint32_t(1)); }); }), ({ const Value t156061 = P14_70051; ({ const Value t156062[] = {Value(b_70071)}; invoke(t156061, NM(241), SITE(104977), t156062, uint32_t(1)); }); }), get(T4_70048, NM(235), SITE(104978)), get(T4_70048, NM(48), SITE(104979)), Value(((std::cos((num(get(K_70046, NM(123), SITE(104980))) * 0.12)) > 0.0) ? 1.0 : (-1.0)))}; call(G.pen5_2238, undefined, t156058, uint32_t(6)); }); double s2_70073 = (std::sin((num(get(K_70046, NM(123), SITE(104981))) * 3.0)) * 0.2);
(void)({ const Value t156063 = Q2_70072; ({ const Value t156064[] = {listed({listed({listed({Value(0.0), Value(0.85)}), listed({Value(s2_70073), Value(0.0)})}), listed({listed({Value(0.0), Value(0.85)}), listed({Value((-s2_70073)), Value(0.0)})})}), ({ const Value t156065 = T4_70048; ({ const Value t156066[] = {listed({Value(54.0), Value(58.0), Value(66.0)})}; invoke(t156065, NM(240), SITE(104982), t156066, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T4_70048, NM(235), SITE(104983))))))}; invoke(t156063, NM(246), SITE(104984), t156064, uint32_t(3)); }); });
(void)({ const Value t156067 = Q2_70072; ({ const Value t156068[] = {listed({listed({Value((-0.18)), Value(0.8)}), listed({Value((-0.16)), Value(1.4)}), listed({Value(0.16), Value(1.4)}), listed({Value(0.18), Value(0.8)})}), ({ const Value t156069 = T4_70048; ({ const Value t156070[] = {listed({Value(150.0), Value(84.0), Value(96.0)})}; invoke(t156069, NM(240), SITE(104985), t156070, uint32_t(1)); }); })}; invoke(t156067, NM(245), SITE(104986), t156068, uint32_t(2)); }); });
(void)({ const Value t156071[] = {K_70046, ({ const Value t156072 = Q2_70072; ({ const Value t156073[] = {Value(0.0)}; invoke(t156072, NM(83), SITE(104987), t156073, uint32_t(1)); }); }), ({ const Value t156074 = Q2_70072; ({ const Value t156075[] = {Value(0.0)}; invoke(t156074, NM(241), SITE(104988), t156075, uint32_t(1)); }); }), get(T4_70048, NM(235), SITE(104989)), Value(1.66), Value(0.27), get(i_70047, NM(108), SITE(104990))}; call(G.cone4_2279, undefined, t156071, uint32_t(7)); });
}
}
(void)({ const Value t156076[] = {K_70046, P14_70051, Value((2.0 + (3.0 * std::sin((num(get(K_70046, NM(123), SITE(104991))) * 0.06))))), Value(5.0), ({ const Value t156077 = T4_70048; ({ const Value t156078[] = {listed({Value(110.0), Value(82.0), Value(62.0)})}; invoke(t156077, NM(240), SITE(104992), t156078, uint32_t(1)); }); })}; call(G.boat_2285, undefined, t156076, uint32_t(5)); });
if (less(get(get(K_70046, NM(171), SITE(104993)), NM(203), SITE(104994)), Value(0.01), 1)) {
(void)({ const Value t156079[] = {K_70046, P14_70051, listed({listed({Value((-1.0)), Value(1.0)})}), G.KEROSENE_2275, Value(0.8), Value(2.4)}; call(G.lampRow_2289, undefined, t156079, uint32_t(6)); });
}
return undefined;
}
// wonderhouse 78241
Value w11496(const Call& c) { Globals& G = *now_; (void)c;     Value K_70880 = c[0]; Value i_70881 = c[1]; Value T4_70882 = c[2]; 
Value P14_70883 = ({ const Value t158373[] = {K_70880, i_70881, T4_70882}; call(G.PT2_2348, undefined, t158373, uint32_t(3)); }); Value w_70884 = ({ const Value t158374 = T4_70882; ({ const Value t158375[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t158374, NM(240), SITE(106345), t158375, uint32_t(1)); }); }); Value g_70885 = ({ const Value t158376 = T4_70882; ({ const Value t158377[] = {listed({Value(120.0), Value(142.0), Value(134.0)})}; invoke(t158376, NM(240), SITE(106346), t158377, uint32_t(1)); }); }); const Value t158378 = T4_70882; needObject(t158378); Value r_70886 = get(t158378, NM(126), SITE(106347));
(void)({ const Value t158379 = P14_70883; ({ const Value t158380[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(15.0), ({ const Value t158381 = T4_70882; ({ const Value t158382[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t158381, NM(240), SITE(106348), t158382, uint32_t(1)); }); })}; invoke(t158379, NM(82), SITE(106349), t158380, uint32_t(5)); }); });
{ Box* f3_70888 = box(Value(0.0));
for (bool t158383 = false;; t158383 = true) { if (t158383) { f3_70888 = box(f3_70888->v); (f3_70888->v = Value((num(f3_70888->v) + 1.0)));
 } if (!less(f3_70888->v, Value(3.0), 0)) break;
{
(void)({ const Value t158384[] = {K_70880, P14_70883, Value((-14.6)), Value(29.2), Value(((num(f3_70888->v) * 5.0) + 1.2)), Value(9.0), Value(2.4), r_70886, Value((10.0 + (num(f3_70888->v) * 9.0))), ({ const Value t158385 = T4_70882; ({ const Value t158386[] = {listed({Value(92.0), Value(72.0), Value(56.0)})}; invoke(t158385, NM(240), SITE(106350), t158386, uint32_t(1)); }); }), Value(equal(f3_70888->v, Value(0.0)))}; call(G.wins_2366, undefined, t158384, uint32_t(11)); });
(void)({ const Value t158387 = P14_70883; ({ const Value t158388[] = {Value((-17.4)), Value(((num(f3_70888->v) * 5.0) + 4.6)), Value(34.8), Value(0.4), w_70884}; invoke(t158387, NM(82), SITE(106351), t158388, uint32_t(5)); }); });
if (truthy(f3_70888->v)) {
(void)({ const Value t158389 = P14_70883; ({ const Value t158390[] = {({ Arr* t158391 = array(2); t158391->push(listed({listed({Value((-17.2)), Value(((num(f3_70888->v) * 5.0) + 1.0))}), listed({Value(17.2), Value(((num(f3_70888->v) * 5.0) + 1.0))})})); spread(t158391, ({ const Value t158392 = global(NM(154), SITE(106352)); ({ const Value t158393[] = {made(SHAPE(11), {Value(30.0)}), Value(function(w11497, "", 2, {Value(reinterpret_cast<uint64_t>(f3_70888), 0)}, 2))}; invoke(t158392, NM(100), SITE(106353), t158393, uint32_t(2)); }); })); Value{t158391}; }), w_70884, Value(0.8)}; invoke(t158389, NM(246), SITE(106354), t158390, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t158394 = P14_70883; ({ const Value t158395[] = {({ const Value t158396 = global(NM(154), SITE(106355)); ({ const Value t158397[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w11498, "", 2, {}, 2))}; invoke(t158396, NM(100), SITE(106356), t158397, uint32_t(2)); }); }), w_70884, Value(Jmax(1.3, (0.3 * num(get(T4_70882, NM(235), SITE(106357))))))}; invoke(t158394, NM(246), SITE(106358), t158395, uint32_t(3)); }); });
(void)({ const Value t158398 = P14_70883; ({ const Value t158399[] = {listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-15.0)), Value(18.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(18.0), Value(15.0)})}), ({ const Value t158400 = T4_70882; ({ const Value t158401[] = {listed({Value(156.0), Value(90.0), Value(70.0)})}; invoke(t158400, NM(240), SITE(106359), t158401, uint32_t(1)); }); })}; invoke(t158398, NM(245), SITE(106360), t158399, uint32_t(2)); }); });
(void)({ const Value t158402 = P14_70883; ({ const Value t158403[] = {Value((-2.6)), Value(15.0), Value(5.2), Value(9.0), w_70884}; invoke(t158402, NM(82), SITE(106361), t158403, uint32_t(5)); }); });
(void)({ const Value t158404 = P14_70883; ({ const Value t158405[] = {Value((-2.9)), Value(20.0), Value(5.8), Value(0.4), g_70885}; invoke(t158404, NM(82), SITE(106362), t158405, uint32_t(5)); }); });
(void)({ const Value t158406 = P14_70883; ({ const Value t158407[] = {Value(0.0), Value(21.8), Value(1.2), ({ const Value t158408 = T4_70882; ({ const Value t158409[] = {listed({Value(246.0), Value(242.0), Value(230.0)})}; invoke(t158408, NM(240), SITE(106363), t158409, uint32_t(1)); }); })}; invoke(t158406, NM(231), SITE(106364), t158407, uint32_t(4)); }); });
double h4_70887 = Jmod(num(get(get(K_70880, NM(121), SITE(106365)), NM(122), SITE(106366))), 12.0);
(void)({ const Value t158410 = P14_70883; ({ const Value t158411[] = {listed({listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin(((h4_70887 / 6.0) * M_PI)) * 0.6)), Value((21.8 + (std::cos(((h4_70887 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin((Jmod(h4_70887, 1.0) * G.TAU41_2341)) * 0.9)), Value((21.8 + (std::cos((Jmod(h4_70887, 1.0) * G.TAU41_2341)) * 0.9)))})})}), get(T4_70882, NM(48), SITE(106367)), Value(1.0)}; invoke(t158410, NM(246), SITE(106368), t158411, uint32_t(3)); }); });
(void)({ const Value t158412 = P14_70883; ({ const Value t158413[] = {listed({listed({Value((-3.0)), Value(24.0)}), listed({Value(0.0), Value(27.0)}), listed({Value(3.0), Value(24.0)})}), g_70885}; invoke(t158412, NM(245), SITE(106369), t158413, uint32_t(2)); }); });
if (less(get(get(K_70880, NM(171), SITE(106370)), NM(203), SITE(106371)), Value(0.01), 1)) {
(void)({ const Value t158414[] = {K_70880, P14_70883, ({ const Value t158415 = listed({Value((-12.0)), Value((-5.0)), Value(5.0), Value(12.0)}); ({ const Value t158416[] = {Value(function(w11499, "", 1, {}, 2))}; invoke(t158415, NM(16), SITE(106372), t158416, uint32_t(1)); }); }), G.WARM14_2343, Value(1.0), Value(3.4)}; call(G.lampRow_2289, undefined, t158414, uint32_t(6)); });
}
return undefined;
}
// species 79154
Value w11583(const Call& c) { (void)c;     Value r_71303 = c[0]; 
return (less(r_71303, Value(0.4), 0) ? listed({TX(2037), Value(4.0), Value(7.0)}) : (less(r_71303, Value(0.64), 0) ? listed({TX(1979), Value(5.0), Value(9.0)}) : (less(r_71303, Value(0.84), 0) ? listed({TX(8102), Value(7.0), Value(12.0)}) : listed({TX(1810), Value(0.8), Value(1.8)}))));
}
// function 80426
Value w11679(const Call& c) { (void)c;     Value e_71594 = c[0]; 
return Value(less(get(e_71594, NM(203), SITE(107378)), Value(0.4), 0));
}
// mailbox 83082
Value w11876(const Call& c) { Globals& G = *now_; (void)c;     Value K_72773 = c[0]; Value q2_72774 = c[1]; Value T4_72775 = c[2]; 
Value P14_72776 = ({ const Value t163377[] = {K_72773, T4_72775}; call(G.small6_2477, undefined, t163377, uint32_t(2)); }); Value f3_72777 = get(T4_72775, NM(161), SITE(109308)); double k_72778 = (truthy(({ const Value t163384 = get(({ Value t163382 = get(K_72773, NM(372), SITE(109311)); element(t163382, get(K_72773, NM(373), SITE(109312))); }), NM(459), SITE(109313)); truthy(t163384) ? t163384 : get(({ Value t163383 = get(K_72773, NM(372), SITE(109314)); element(t163383, get(K_72773, NM(373), SITE(109315))); }), NM(3033), SITE(109316)); })) ? double(i32((num(({ const Value t163378 = T4_72775; ({ const Value t163379[] = {Value(1.0)}; invoke(t163378, NM(126), SITE(109309), t163379, uint32_t(1)); }); })) * 3.0)) | i32(0.0)) : double(i32((1.0 + (num(({ const Value t163380 = T4_72775; ({ const Value t163381[] = {Value(1.0)}; invoke(t163380, NM(126), SITE(109310), t163381, uint32_t(1)); }); })) * 2.0))) | i32(0.0)));
(void)({ const Value t163385 = P14_72776; ({ const Value t163386[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})})}), ({ const Value t163387[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_72777, undefined, t163387, uint32_t(1)); }), Value(1.8)}; invoke(t163385, NM(246), SITE(109317), t163386, uint32_t(3)); }); });
if ((k_72778 == 0.0)) {
{
Value g_72779 = ({ const Value t163388[] = {listed({Value(128.0), Value(150.0), Value(160.0)})}; call(f3_72777, undefined, t163388, uint32_t(1)); });
(void)({ const Value t163389 = P14_72776; ({ const Value t163390[] = {listed({listed({Value((-0.02)), Value(1.62)}), listed({Value((-0.2)), Value(1.88)}), listed({Value(0.18), Value(1.64)})}), g_72779}; invoke(t163389, NM(245), SITE(109318), t163390, uint32_t(2)); }); });
(void)({ const Value t163391 = P14_72776; ({ const Value t163392[] = {listed({listed({Value(0.94), Value(1.2)}), listed({Value(0.72), Value(1.32)}), listed({Value(0.6), Value(1.6), Value(0.1), Value(1.66)}), listed({Value((-0.4)), Value(1.68), Value((-0.66)), Value(1.22)}), listed({Value((-0.94)), Value(1.26)}), listed({Value((-0.8)), Value(1.08)}), listed({Value((-0.86)), Value(0.9)}), listed({Value((-0.6)), Value(1.02)}), listed({Value((-0.3)), Value(1.2), Value(0.1), Value(1.18)}), listed({Value(0.5), Value(1.2), Value(0.7), Value(1.16)}), listed({Value(0.94), Value(1.2)})}), g_72779}; invoke(t163391, NM(481), SITE(109319), t163392, uint32_t(2)); }); });
(void)({ const Value t163393 = P14_72776; ({ const Value t163394[] = {Value(0.58), Value(1.36), Value(0.025), ({ const Value t163395 = K_72773; ({ const Value t163396[] = {G.BLACK14_2467}; invoke(t163395, NM(233), SITE(109320), t163396, uint32_t(1)); }); }), Value(false)}; invoke(t163393, NM(231), SITE(109321), t163394, uint32_t(5)); }); });
}
} else {
if ((k_72778 == 1.0)) {
{
(void)({ const Value t163397 = P14_72776; ({ const Value t163398[] = {Value(0.0), Value(1.4), Value(0.36), ({ const Value t163399[] = {listed({Value(228.0), Value(142.0), Value(64.0)})}; call(f3_72777, undefined, t163399, uint32_t(1)); })}; invoke(t163397, NM(231), SITE(109322), t163398, uint32_t(4)); }); });
(void)({ const Value t163400 = P14_72776; ({ const Value t163401[] = {listed({listed({Value(0.0), Value(1.74)}), listed({Value(0.3), Value(1.96)}), listed({Value(0.36), Value(1.76)})}), ({ const Value t163402[] = {listed({Value(107.0), Value(129.0), Value(80.0)})}; call(f3_72777, undefined, t163402, uint32_t(1)); })}; invoke(t163400, NM(245), SITE(109323), t163401, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t163403 = P14_72776; ({ const Value t163404[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value((-0.5)), Value(1.6)}), listed({Value((-0.3)), Value(1.72), Value(0.0), Value(1.72)}), listed({Value(0.4), Value(1.7), Value(0.5), Value(1.5)}), listed({Value(0.5), Value(1.1)})}), ({ const Value t163405[] = {listed({Value(222.0), Value(224.0), Value(220.0)})}; call(f3_72777, undefined, t163405, uint32_t(1)); })}; invoke(t163403, NM(481), SITE(109324), t163404, uint32_t(2)); }); });
(void)({ const Value t163406 = P14_72776; ({ const Value t163407[] = {Value(0.3), Value(1.4), Value(0.06), Value(0.4), ({ const Value t163408[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_72777, undefined, t163408, uint32_t(1)); }), Value(false)}; invoke(t163406, NM(82), SITE(109325), t163407, uint32_t(6)); }); });
}
}
}
return undefined;
}
// manatees 85524
Value w12067(const Call& c) { Globals& G = *now_; (void)c;     Value K_74013 = c[0]; Value q2_74014 = c[1]; Value T4_74015 = c[2]; 
double n3_74016 = (1.0 + double(i32((num(({ const Value t167183 = T4_74015; ({ const Value t167184[] = {Value(1.0)}; invoke(t167183, NM(126), SITE(111452), t167184, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_74017 = 0.0;
for (; (e_74017 < n3_74016); (e_74017 = (e_74017 + 1.0))) {
{
Value z_74018 = ({ Value t167186 = get(q2_74014, NM(108), SITE(111453)); add(t167186, Value((e_74017 * 3.2))); }); const Value t167191 = listOf(({ const Value t167187[] = {({ Value t167190 = get(K_74013, NM(123), SITE(111454)); add(t167190, Value((num(({ const Value t167188 = T4_74015; ({ const Value t167189[] = {Value((e_74017 + 4.0))}; invoke(t167188, NM(126), SITE(111455), t167189, uint32_t(1)); }); })) * 80.0))); }), Value(0.3), Value(9.0)}; call(G.turn_2509, undefined, t167187, uint32_t(3)); })); Value u_74019 = element(t167191, 0.0); Value dir_74020 = element(t167191, 1.0); Value X_74021 = ({ Value t167192 = add(get(q2_74014, NM(77), SITE(111456)), u_74019); add(t167192, Value((e_74017 * 3.0))); });
(void)({ Value t167199 = ({ const Value t167193 = K_74013; ({ const Value t167194[] = {X_74021, z_74018}; invoke(t167193, NM(296), SITE(111457), t167194, uint32_t(2)); }); }); Value t167200 = ({ const Value t167195 = K_74013; ({ const Value t167196[] = {({ const Value t167197[] = {K_74013, X_74021}; call(G.levOf_2569, undefined, t167197, uint32_t(2)); }), z_74018}; invoke(t167195, NM(297), SITE(111458), t167196, uint32_t(2)); }); }); double t167201 = ({ Value t167198 = get(K_74013, NM(181), SITE(111459)); (num(t167198) / num(add(z_74018, get(K_74013, NM(285), SITE(111460))))); }); f2985(K_74013, t167199, t167200, t167201, dir_74020, ((e_74017 == 1.0) ? 0.55 : 1.0), T4_74015); });
}
} }
return undefined;
}
// function 85641
Value w12081(const Call& c) { Globals& G = *now_; (void)c;   const double cx_74121 = num(c.fn->held_()[0]); const double r_74118 = num(c.fn->held_()[1]); const double h4_74119 = num(c.fn->held_()[2]); const double d_74110 = num(c.fn->held_()[3]);  Value __74123 = c[0]; Value e_74124 = c[1]; 
double a2_74125 = ({ double t167458 = (num(e_74124) / 18.0); (t167458 * G.TAU43_2531); });
return listed({Value(f12080((cx_74121 + (std::cos(a2_74125) * r_74118)), d_74110)), Value((h4_74119 + ((std::sin(a2_74125) * r_74118) * 0.4)))});
}
// function 86418
Value w12158(const Call& c) { Globals& G = *now_; (void)c;     Value e_74438 = c[0]; 
return ({ const Value t168230 = ({ const Value t168229[] = {e_74438}; call(G.day15_2615, undefined, t168229, uint32_t(1)); }); !truthy(t168230) ? t168230 : Value(less(get(get(e_74438, NM(120), SITE(112044)), NM(104), SITE(112045)), Value(14.0), 1)); });
}
// function 87086
Value w12199(const Call& c) { Globals& G = *now_; (void)c;     Value K0_74495 = c[0]; 
Value K_74496 = ({ const Value t168285[] = {K0_74495}; call(G.onPavement_2204, undefined, t168285, uint32_t(1)); });
(void)({ const Value t168286 = G.more6_2587; ({ const Value t168287[] = {K_74496}; invoke(t168286, NM(1367), SITE(112117), t168287, uint32_t(1)); }); });
if (truthy(({ const Value t168290 = get(({ Value t168288 = get(K_74496, NM(372), SITE(112118)); element(t168288, get(K_74496, NM(373), SITE(112119))); }), NM(3037), SITE(112120)); truthy(t168290) ? t168290 : get(({ Value t168289 = get(K_74496, NM(372), SITE(112121)); element(t168289, get(K_74496, NM(375), SITE(112122))); }), NM(3037), SITE(112123)); }))) {
(void)({ const Value t168291[] = {K_74496}; call(G.front2_2608, undefined, t168291, uint32_t(1)); });
}
return undefined;
}
// on 87566
Value w12248(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_74665 = c[0]; Value t168536 = c[1]; if (t168536.undef()) t168536 = Value(1.0); Value a2_74666 = t168536; Value t168537 = c[2]; if (t168537.undef()) t168537 = Value(0.3); Value idle5_74667 = t168537; 
return ({ const Value t168538[] = {(truthy(get(self, NM(115), SITE(112318))) ? v_74665 : ({ const Value t168539[] = {G.GLASS4_2689, v_74665, idle5_74667}; call(G.mixc3_2679, undefined, t168539, uint32_t(3)); })), a2_74666}; call(G.css3_2678, undefined, t168538, uint32_t(2)); });
}
// function 87769
Value w12267(const Call& c) { (void)c;   const double s2_74769 = num(c.fn->held_()[0]);  Value p_74772 = c[0]; 
return ((s2_74769 < 0.0) ? ({ const Value t168751 = p_74772; ({ const Value t168752[] = {Value(function(w12268, "", 2, {}, 2))}; invoke(t168751, NM(16), SITE(112441), t168752, uint32_t(1)); }); }) : p_74772);
}
// catch 88506
Value w12360(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75274 = c[0]; 
if ((!truthy(get(E2_75274, NM(263), SITE(112903))) || less(get(E2_75274, NM(923), SITE(112904)), Value(0.3), 0))) {
return undefined;
}
double T4_75275 = 2.6; Value b_75276 = ({ const Value t169830[] = {({ Value t169833 = get(E2_75274, NM(122), SITE(112905)); add(t169833, Value((num(({ const Value t169831 = E2_75274; ({ const Value t169832[] = {Value(5.0)}; invoke(t169831, NM(126), SITE(112906), t169832, uint32_t(1)); }); })) * 9.0))); }), Value(T4_75275)}; call(G.flight2_2722, undefined, t169830, uint32_t(2)); }); double left_75277 = double(i32(num(get(b_75276, NM(115), SITE(112907)))) & i32(1.0)); Value u_75278 = (truthy(left_75277) ? Value((1.0 - num(get(b_75276, NM(853), SITE(112908))))) : get(b_75276, NM(853), SITE(112909)));
(void)({ const Value t169834[] = {E2_75274, Value(1.0), Value((-2.6)), made(SHAPE(4), {(truthy(left_75277) ? TX(790) : TX(935)), Value(1.0)})}; call(G.kid2_2726, undefined, t169834, uint32_t(4)); });
(void)({ const Value t169835[] = {E2_75274, Value(2.0), Value(2.6), made(SHAPE(4), {(truthy(left_75277) ? TX(935) : TX(790)), Value((-1.0))})}; call(G.kid2_2726, undefined, t169835, uint32_t(4)); });
(void)({ const Value t169836[] = {E2_75274, ({ const Value t169837[] = {Value((-2.3)), Value(2.3), u_75278}; call(G.mix3_221, undefined, t169837, uint32_t(3)); }), add(Value(1.2), get(b_75276, NM(182), SITE(112910))), listed({Value(230.0), Value(90.0), Value(60.0)}), Value(0.13)}; call(G.ball3_2725, undefined, t169836, uint32_t(5)); });
return undefined;
}
// dusty 89663
Value w12448(const Call& c) { Globals& G = *now_; (void)c;     Value K_75543 = c[0]; Value P14_75544 = c[1]; Value x_75545 = c[2]; Value y_75546 = c[3]; Value r_75547 = c[4]; Value m3_75548 = c[5]; Value k_75549 = c[6]; Value t170393 = c[7]; if (t170393.undef()) t170393 = Value(5.0); Value n3_75550 = t170393; 
({ const Value t170394 = G.fumes_2752; const Value t170396 = get(t170394, NM(115), SITE(113333)); const double t170397 = (num(t170396) + 1.0); set(t170394, NM(115), Value(t170397), SITE(113334)); t170397; });
{ double i_75551 = 0.0;
for (; less(Value(i_75551), n3_75550, 0); (i_75551 = (i_75551 + 1.0))) {
{
Value u_75552 = ({ Value t170400 = get(K_75543, NM(123), SITE(113335)); double t170401 = i_75551; f58(t170400, 0.12, t170401, n3_75550, ({ const Value t170399[] = {k_75549, Value(9.0)}; call(G.hash_224, undefined, t170399, uint32_t(2)); })); });
(void)({ const Value t170402[] = {K_75543, ({ const Value t170403 = P14_75544; ({ const Value t170404[] = {({ Value t170406 = add(x_75545, Value((((num(({ const Value t170405[] = {k_75549, Value(i_75551)}; call(G.hash_224, undefined, t170405, uint32_t(2)); })) - 0.5) * 2.0) * num(r_75547)))); add(t170406, Value((num(u_75552) * 1.6))); })}; invoke(t170403, NM(83), SITE(113336), t170404, uint32_t(1)); }); }), ({ const Value t170407 = P14_75544; ({ const Value t170408[] = {add(y_75546, Value(((num(u_75552) * num(r_75547)) * 1.6)))}; invoke(t170407, NM(241), SITE(113337), t170408, uint32_t(1)); }); }), Value((({ double t170409 = (num(r_75547) * 0.5); (t170409 + (num(r_75547) * num(u_75552))); }) * num(m3_75548))), ({ const Value t170410 = K_75543; ({ const Value t170411[] = {({ const Value t170412 = get(K_75543, NM(171), SITE(113338)); ({ const Value t170413[] = {listed({Value(176.0), Value(160.0), Value(142.0)})}; invoke(t170412, NM(267), SITE(113339), t170413, uint32_t(1)); }); }), get(get(K_75543, NM(171), SITE(113340)), NM(78), SITE(113341)), Value(0.15)}; invoke(t170410, NM(234), SITE(113342), t170411, uint32_t(3)); }); }), Value((0.34 * std::sin((M_PI * num(u_75552)))))}; call(G.glow2_2239, undefined, t170402, uint32_t(6)); });
}
} }
return undefined;
}
// quad 91416
Value w12507(const Call& c) { Globals& G = *now_; (void)c;   const Value K_75751 = c.fn->held_()[0]; const Value p_75754 = c.fn->held_()[1]; const Value X_75752 = c.fn->held_()[2]; const Value G16_75753 = c.fn->held_()[3];  Value a2_75758 = c[0]; Value b_75759 = c[1]; Value h0_75760 = c[2]; Value h1_75761 = c[3]; Value col_75762 = c[4]; Value t170874 = c[5]; if (t170874.undef()) t170874 = Value(0.0); Value d0_75763 = t170874; Value t170875 = c[6]; if (t170875.undef()) t170875 = d0_75763; Value d1_75764 = t170875; Value t170876 = c[7]; if (t170876.undef()) t170876 = Value(0.5); Value ink_75765 = t170876; 
const Value t170877 = K_75751; needObject(t170877); Value c2_75766 = get(t170877, NM(128), SITE(113581));
(void)({ const Value t170878 = c2_75766; invoke(t170878, NM(159), SITE(113582), nullptr, uint32_t(0)); });
(void)({ const Value t170879 = c2_75766; ({ Arr* t170880 = array(1); spread(t170880, f12506(a2_75758, h0_75760, d0_75763, K_75751, X_75752, G16_75753)); const Value t170880r = invoke(t170879, NM(166), SITE(113583), t170880->a, uint32_t(t170880->n)); keep(t170880); t170880r; }); });
(void)({ const Value t170881 = c2_75766; ({ Arr* t170882 = array(1); spread(t170882, f12506(b_75759, h0_75760, d1_75764, K_75751, X_75752, G16_75753)); const Value t170882r = invoke(t170881, NM(165), SITE(113584), t170882->a, uint32_t(t170882->n)); keep(t170882); t170882r; }); });
(void)({ const Value t170883 = c2_75766; ({ Arr* t170884 = array(1); spread(t170884, f12506(b_75759, h1_75761, d1_75764, K_75751, X_75752, G16_75753)); const Value t170884r = invoke(t170883, NM(165), SITE(113585), t170884->a, uint32_t(t170884->n)); keep(t170884); t170884r; }); });
(void)({ const Value t170885 = c2_75766; ({ Arr* t170886 = array(1); spread(t170886, f12506(a2_75758, h1_75761, d0_75763, K_75751, X_75752, G16_75753)); const Value t170886r = invoke(t170885, NM(165), SITE(113586), t170886->a, uint32_t(t170886->n)); keep(t170886); t170886r; }); });
(void)({ const Value t170887 = c2_75766; invoke(t170887, NM(164), SITE(113587), nullptr, uint32_t(0)); });
(void)({ const Value t170888 = col_75762; set(c2_75766, NM(25), t170888, SITE(113588)); t170888; });
(void)({ const Value t170889 = c2_75766; invoke(t170889, NM(161), SITE(113589), nullptr, uint32_t(0)); });
if (truthy(ink_75765)) {
{
(void)({ const Value t170892 = ({ const Value t170890 = K_75751; ({ const Value t170891[] = {G.BLACK17_2808, ink_75765}; invoke(t170890, NM(233), SITE(113590), t170891, uint32_t(2)); }); }); set(c2_75766, NM(158), t170892, SITE(113591)); t170892; });
(void)({ const double t170893 = 0.8; set(c2_75766, NM(162), Value(t170893), SITE(113592)); t170893; });
(void)({ const Value t170894 = c2_75766; invoke(t170894, NM(163), SITE(113593), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// blinker 93026
Value w12607(const Call& c) { Globals& G = *now_; (void)c;     Value K_76303 = c[0]; Value P14_76304 = c[1]; Value x_76305 = c[2]; Value y_76306 = c[3]; Value t172401 = c[4]; if (t172401.undef()) t172401 = listed({Value(255.0), Value(74.0), Value(61.0)}); Value col_76307 = t172401; Value t172402 = c[5]; if (t172402.undef()) t172402 = Value(2.6); Value per_76308 = t172402; Value t172403 = c[6]; if (t172403.undef()) t172403 = Value(0.0); Value off3_76309 = t172403; 
double on__76310 = ((Jmod((num(add(get(K_76303, NM(123), SITE(114493)), off3_76309)) / num(per_76308)), 1.0) < 0.18) ? 1.0 : 0.12);
(void)({ const Value t172404[] = {K_76303, P14_76304, x_76305, y_76306, col_76307, Value(on__76310)}; call(G.c4_2916, undefined, t172404, uint32_t(6)); });
return undefined;
}
// golfer 93385
Value w12639(const Call& c) { Globals& G = *now_; (void)c;     Value K_76552 = c[0]; Value q2_76553 = c[1]; Value T4_76554 = c[2]; 
const Value t173088 = K_76552; needObject(t173088); Value c2_76555 = get(t173088, NM(128), SITE(114887)); Value time_76556 = get(t173088, NM(123), SITE(114888)); double C5_76557 = 17.0; double u_76558 = Jmod(num(add(time_76556, Value((40.0 * num(({ const Value t173089 = q2_76553; ({ const Value t173090[] = {Value(1.0)}; invoke(t173089, NM(126), SITE(114889), t173090, uint32_t(1)); }); })))))), C5_76557); Value a2_76559 = ((u_76558 < 1.6) ? Value(2.6) : ((u_76558 < 1.9) ? ({ const Value t173091[] = {Value(2.6), Value((-1.0)), Value(((u_76558 - 1.6) / 0.3))}; call(G.mix3_221, undefined, t173091, uint32_t(3)); }) : ((u_76558 < 4.0) ? Value((-1.0)) : ({ const Value t173092[] = {Value((-1.0)), Value(2.6), ({ const Value t173093[] = {Value(u_76558), Value(12.0), Value(14.0)}; call(G.ease_223, undefined, t173093, uint32_t(3)); })}; call(G.mix3_221, undefined, t173092, uint32_t(3)); })))); double dir_76560 = (less(({ const Value t173094 = q2_76553; ({ const Value t173095[] = {Value(2.0)}; invoke(t173094, NM(126), SITE(114890), t173095, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t173096[] = {K_76552, get(q2_76553, NM(77), SITE(114891)), get(q2_76553, NM(108), SITE(114892)), made(SHAPE(1810), {Value(dir_76560), TX(1337), listed({Value((0.42 * std::cos((num(a2_76559) - 1.2)))), Value(((-0.3) + (0.3 * std::sin((num(a2_76559) - 1.2)))))})})}; call(G.who_2907, undefined, t173096, uint32_t(4)); });
Value P14_76561 = ({ const Value t173097[] = {K_76552, get(T4_76554, NM(7), SITE(114893)), get(T4_76554, NM(8), SITE(114894)), get(T4_76554, NM(235), SITE(114895)), get(T4_76554, NM(239), SITE(114896)), Value(dir_76560)}; call(G.pen5_2238, undefined, t173097, uint32_t(6)); }); Value h4_76562 = listed({Value((0.42 * std::cos((num(a2_76559) - 1.2)))), Value((1.1 + (0.3 * std::sin((num(a2_76559) - 1.2)))))}); Value e_76563 = (less(a2_76559, Value(0.0), 1) ? listed({Value((num(element(h4_76562, 0.0)) - 1.0)), add(element(h4_76562, 1.0), Value(0.5))}) : (((u_76558 < 1.9) || (u_76558 > 13.0)) ? listed({Value(0.7), Value(0.1)}) : listed({add(element(h4_76562, 0.0), Value(0.9)), add(element(h4_76562, 1.0), Value(0.6))})));
(void)({ const Value t173098 = P14_76561; ({ const Value t173099[] = {listed({listed({h4_76562, (((u_76558 > 14.0) || (u_76558 < 0.5)) ? listed({Value(0.66), Value(0.06)}) : e_76563)})}), null, Value(1.0)}; invoke(t173098, NM(246), SITE(114897), t173099, uint32_t(3)); }); });
(void)({ const Value t173102 = ({ const Value t173100 = K_76552; ({ const Value t173101[] = {G.WHITE22_2887, Value(0.95)}; invoke(t173100, NM(233), SITE(114898), t173101, uint32_t(2)); }); }); set(c2_76555, NM(25), t173102, SITE(114899)); t173102; });
if (((u_76558 < 1.8) || (u_76558 > 13.4))) {
(void)({ const Value t173103 = c2_76555; ({ const Value t173104[] = {Value((num(({ const Value t173105 = P14_76561; ({ const Value t173106[] = {Value(0.72)}; invoke(t173105, NM(83), SITE(114900), t173106, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t173107 = P14_76561; ({ const Value t173108[] = {Value(0.1)}; invoke(t173107, NM(241), SITE(114901), t173108, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t173103, NM(44), SITE(114902), t173104, uint32_t(4)); }); });
} else {
{
double t_76564 = (u_76558 - 1.8); double x_76565 = (0.7 + (11.0 * t_76564)); double y_76566 = ((9.0 * t_76564) - ((0.81 * t_76564) * t_76564));
if ((y_76566 > 0.0)) {
(void)({ const Value t173109 = c2_76555; ({ const Value t173110[] = {Value((num(({ const Value t173111 = P14_76561; ({ const Value t173112[] = {Value(x_76565)}; invoke(t173111, NM(83), SITE(114903), t173112, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t173113 = P14_76561; ({ const Value t173114[] = {Value(y_76566)}; invoke(t173113, NM(241), SITE(114904), t173114, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t173109, NM(44), SITE(114905), t173110, uint32_t(4)); }); });
}
}
}
{
double y_76567 = ({ Value t173119 = ({ const Value t173115 = get(K_76552, NM(78), SITE(114906)); ({ const Value t173116[] = {add(get(q2_76553, NM(77), SITE(114907)), Value((24.0 * dir_76560))), get(q2_76553, NM(108), SITE(114908))}; invoke(t173115, NM(53), SITE(114909), t173116, uint32_t(2)); }); }); (num(t173119) - num(({ const Value t173117 = get(K_76552, NM(78), SITE(114910)); ({ const Value t173118[] = {get(q2_76553, NM(77), SITE(114911)), get(q2_76553, NM(108), SITE(114912))}; invoke(t173117, NM(53), SITE(114913), t173118, uint32_t(2)); }); }))); });
(void)({ const Value t173120 = P14_76561; ({ const Value t173121[] = {listed({listed({listed({Value(24.0), Value(y_76567)}), listed({Value(24.0), Value((y_76567 + 2.6))})})}), null, Value(1.0)}; invoke(t173120, NM(246), SITE(114914), t173121, uint32_t(3)); }); });
(void)({ const Value t173122 = P14_76561; ({ const Value t173123[] = {listed({listed({Value(24.0), Value((y_76567 + 2.6))}), listed({Value(25.4), Value((y_76567 + 2.2))}), listed({Value(24.0), Value((y_76567 + 1.8))})}), ({ const Value t173124 = T4_76554; ({ const Value t173125[] = {listed({Value(196.0), Value(84.0), Value(66.0)})}; invoke(t173124, NM(161), SITE(114915), t173125, uint32_t(1)); }); })}; invoke(t173122, NM(245), SITE(114916), t173123, uint32_t(2)); }); });
}
return undefined;
}
// function 94070
Value w12715(const Call& c) { (void)c;   const Value c2_76862 = c.fn->held_()[0];   
return ({ const Value t173743 = c2_76862; invoke(t173743, NM(161), SITE(115274), nullptr, uint32_t(0)); });
}
// function 94294
Value w12748(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_77098 = c.fn->held_()[0]; const Value b_77099 = c.fn->held_()[1]; const Value k_77097 = c.fn->held_()[2];  Value set__77100 = c[0]; Value h4_77101 = c[1]; Value all6_77102 = c[2]; 
(void)(G.POOL3_2996 = all6_77102);
(void)({ Value t174105 = G.HELD_2995; ({ const Value t174104 = listed({({ const Value t174101[] = {Value(6.0), ({ const Value t174102[] = {a2_77098}; call(G.mid3_2263, undefined, t174102, uint32_t(1)); })}; call(set__77100, undefined, t174101, uint32_t(2)); }), ({ const Value t174103[] = {Value(6.0), b_77099}; call(set__77100, undefined, t174103, uint32_t(2)); })}); put(t174105, k_77097, t174104); t174104; }); });
return element(element(G.HELD_2995, k_77097), 0.0);
}
// function 94823
Value w12772(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_77214 = c.fn->held_()[0];  Value K2_77222 = c[0]; 
return ({ const Value t174362[] = {K2_77222, ({ const Value t174363 = P14_77214; ({ const Value t174364[] = {Value(0.0)}; invoke(t174363, NM(83), SITE(115532), t174364, uint32_t(1)); }); }), ({ const Value t174365 = P14_77214; ({ const Value t174366[] = {Value(0.0)}; invoke(t174365, NM(241), SITE(115533), t174366, uint32_t(1)); }); }), get(P14_77214, NM(235), SITE(115534)), get(P14_77214, NM(239), SITE(115535))}; call(G.pen6_2953, undefined, t174362, uint32_t(5)); });
}
// function 98342
Value w12971(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78497 = c.fn->held_()[0]; const Value q2_78498 = c.fn->held_()[1]; const Value T4_78499 = c.fn->held_()[2];  Value X_78500 = c[0]; Value d_78501 = c[1]; Value u_78502 = c[2]; 
(void)({ const Value t177516 = K_78497; ({ const Value t177517[] = {X_78500, get(q2_78498, NM(108), SITE(117153)), ({ Obj* t177518 = object(3); copyInto(t177518, ({ const Value t177519 = K_78497; ({ const Value t177520[] = {get(q2_78498, NM(110), SITE(117154))}; invoke(t177519, NM(353), SITE(117155), t177520, uint32_t(1)); }); })); t177518->put(NM(114), d_78501); t177518->put(NM(111), ({ const Value t177521[] = {u_78502}; call(G.step3_3113, undefined, t177521, uint32_t(1)); })); Value{t177518}; })}; invoke(t177516, NM(125), SITE(117156), t177517, uint32_t(3)); }); });
(void)({ const Value t177522 = K_78497; ({ const Value t177523[] = {TX(8623), add(X_78500, Value((num(d_78501) * 1.3))), get(q2_78498, NM(108), SITE(117157)), made(SHAPE(1608), {d_78501, Value((num(u_78502) * 7.0)), (less(({ const Value t177524 = T4_78499; ({ const Value t177525[] = {Value(4.0)}; invoke(t177524, NM(126), SITE(117158), t177525, uint32_t(1)); }); }), Value(0.75), 0) ? TX(8624) : TX(1818))})}; invoke(t177522, NM(946), SITE(117159), t177523, uint32_t(4)); }); });
const Value t177532 = listOf(listed({({ const Value t177526 = K_78497; ({ const Value t177527[] = {X_78500, get(q2_78498, NM(108), SITE(117160))}; invoke(t177526, NM(296), SITE(117161), t177527, uint32_t(2)); }); }), ({ const Value t177528 = K_78497; ({ const Value t177529[] = {({ const Value t177530 = get(K_78497, NM(119), SITE(117162)); ({ const Value t177531[] = {X_78500}; invoke(t177530, NM(40), SITE(117163), t177531, uint32_t(1)); }); }), get(q2_78498, NM(108), SITE(117164))}; invoke(t177528, NM(297), SITE(117165), t177529, uint32_t(2)); }); }), get(T4_78499, NM(235), SITE(117166))})); Value x_78503 = element(t177532, 0.0); Value y_78504 = element(t177532, 1.0); Value m3_78505 = element(t177532, 2.0);
(void)({ const Value t177533 = get(K_78497, NM(128), SITE(117167)); invoke(t177533, NM(159), SITE(117168), nullptr, uint32_t(0)); });
(void)({ const Value t177534 = get(K_78497, NM(128), SITE(117169)); ({ const Value t177535[] = {add(x_78503, Value(((num(d_78501) * 0.3) * num(m3_78505)))), Value((num(y_78504) - (0.85 * num(m3_78505))))}; invoke(t177534, NM(166), SITE(117170), t177535, uint32_t(2)); }); });
(void)({ const Value t177536 = get(K_78497, NM(128), SITE(117171)); ({ const Value t177537[] = {add(x_78503, Value(((num(d_78501) * 0.8) * num(m3_78505)))), Value((num(y_78504) - (0.4 * num(m3_78505)))), add(x_78503, Value(((num(d_78501) * 1.5) * num(m3_78505)))), Value((num(y_78504) - (0.5 * num(m3_78505))))}; invoke(t177536, NM(212), SITE(117172), t177537, uint32_t(4)); }); });
(void)({ Value t177542 = get(K_78497, NM(128), SITE(117173)); ({ const Value t177541 = ({ const Value t177539 = ({ const Value t177538[] = {K_78497}; call(G.near6_2235, undefined, t177538, uint32_t(1)); }); ({ const Value t177540[] = {listed({Value(190.0), Value(60.0), Value(60.0)})}; call(t177539, undefined, t177540, uint32_t(1)); }); }); set(t177542, NM(158), t177541, SITE(117174)); t177541; }); });
(void)({ const double t177543 = 0.9; set(get(K_78497, NM(128), SITE(117175)), NM(162), Value(t177543), SITE(117176)); t177543; });
(void)({ const Value t177544 = get(K_78497, NM(128), SITE(117177)); invoke(t177544, NM(163), SITE(117178), nullptr, uint32_t(0)); });
return undefined;
}
// function 98655
Value w13004(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78745 = c.fn->held_()[0]; const Value q2_78746 = c.fn->held_()[1]; const Value T4_78747 = c.fn->held_()[2];  Value X_78749 = c[0]; Value j_78750 = c[1]; Value dir_78751 = c[2]; Value u_78752 = c[3]; 
(void)({ Value t178242 = get(q2_78746, NM(108), SITE(117587)); Value t178243 = add(Value((num(get(q2_78746, NM(110), SITE(117588))) * 3.0)), j_78750); f3634(K_78745, X_78749, t178242, t178243, made(SHAPE(1920), {Value(1.0), Value(double(i32(num(j_78750)) & i32(1.0))), dir_78751, add(Value((num(({ const Value t178241[] = {u_78752}; call(G.step3_3113, undefined, t178241, uint32_t(1)); })) * 1.2)), j_78750)})); });
Value P14_78753 = ({ const Value t178244[] = {K_78745, ({ const Value t178245 = K_78745; ({ const Value t178246[] = {X_78749, get(q2_78746, NM(108), SITE(117589))}; invoke(t178245, NM(296), SITE(117590), t178246, uint32_t(2)); }); }), ({ const Value t178247 = K_78745; ({ const Value t178248[] = {({ const Value t178249 = get(K_78745, NM(119), SITE(117591)); ({ const Value t178250[] = {X_78749}; invoke(t178249, NM(40), SITE(117592), t178250, uint32_t(1)); }); }), get(q2_78746, NM(108), SITE(117593))}; invoke(t178247, NM(297), SITE(117594), t178248, uint32_t(2)); }); }), get(T4_78747, NM(235), SITE(117595)), get(T4_78747, NM(239), SITE(117596)), dir_78751}; call(G.pen6_2953, undefined, t178244, uint32_t(6)); });
if (less(get(get(K_78745, NM(120), SITE(117597)), NM(104), SITE(117598)), Value(12.0), 0)) {
(void)({ const Value t178251 = P14_78753; ({ const Value t178252[] = {listed({listed({Value((-0.17)), Value(1.42)}), listed({Value((-0.19)), Value(0.92)}), listed({Value(0.17), Value(0.92)}), listed({Value(0.15), Value(1.42)})}), ({ const Value t178254 = ({ const Value t178253[] = {K_78745}; call(G.near6_2235, undefined, t178253, uint32_t(1)); }); ({ const Value t178255[] = {listed({Value(70.0), Value(50.0), Value(60.0)})}; call(t178254, undefined, t178255, uint32_t(1)); }); }), Value(false)}; invoke(t178251, NM(245), SITE(117599), t178252, uint32_t(3)); }); });
}
if (!truthy(j_78750)) {
{
(void)({ const Value t178256 = P14_78753; ({ const Value t178257[] = {Value((-0.3)), Value(0.6), Value(0.2), Value(0.2), ({ const Value t178259 = ({ const Value t178258[] = {K_78745}; call(G.near6_2235, undefined, t178258, uint32_t(1)); }); ({ const Value t178260[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; call(t178259, undefined, t178260, uint32_t(1)); }); })}; invoke(t178256, NM(82), SITE(117600), t178257, uint32_t(5)); }); });
}
}
return undefined;
}
// function 99038
Value w13046(const Call& c) { (void)c;   const Value K_79018 = c.fn->held_()[0]; const Value q2_79019 = c.fn->held_()[1];  Value X_79021 = c[0]; Value d_79022 = c[1]; Value u_79023 = c[2]; 
(void)({ const Value t179114 = K_79018; ({ const Value t179115[] = {TX(8694), X_79021, get(q2_79019, NM(108), SITE(118094)), made(SHAPE(1608), {d_79022, Value((num(u_79023) * 5.0)), TX(634)})}; invoke(t179114, NM(946), SITE(118095), t179115, uint32_t(4)); }); });
{ double j_79024 = 0.0;
for (; (j_79024 < 4.0); (j_79024 = (j_79024 + 1.0))) {
(void)({ const Value t179117 = K_79018; ({ const Value t179118[] = {TX(8694), Value((num(X_79021) - (num(d_79022) * (1.5 + (j_79024 * 0.7))))), get(q2_79019, NM(108), SITE(118096)), made(SHAPE(1687), {d_79022, Value(({ double t179119 = (num(u_79023) * 11.0); (t179119 + j_79024); })), TX(382), Value(0.36)})}; invoke(t179117, NM(946), SITE(118097), t179118, uint32_t(4)); }); });
} }
return undefined;
}
// teapickers 99069
Value w13050(const Call& c) { Globals& G = *now_; (void)c;     Value K_79043 = c[0]; Value q2_79044 = c[1]; Value T4_79045 = c[2]; 
double n3_79046 = (3.0 + double(i32((num(({ const Value t179170 = T4_79045; ({ const Value t179171[] = {Value(1.0)}; invoke(t179170, NM(126), SITE(118115), t179171, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P14_79047 = ({ const Value t179172[] = {K_79043, T4_79045}; call(G.at7_3108, undefined, t179172, uint32_t(2)); }); Value f3_79048 = ({ const Value t179173[] = {K_79043}; call(G.near6_2235, undefined, t179173, uint32_t(1)); });
{ double j_79049 = 0.0;
for (; (j_79049 < n3_79046); (j_79049 = (j_79049 + 1.0))) {
{
double a2_79050 = ((j_79049 - (n3_79046 / 2.0)) * 1.8);
(void)({ const Value t179175 = K_79043; ({ const Value t179176[] = {add(get(q2_79044, NM(77), SITE(118116)), Value(a2_79050)), get(q2_79044, NM(108), SITE(118117)), ({ Obj* t179177 = object(8); copyInto(t179177, ({ const Value t179178 = K_79043; ({ const Value t179179[] = {({ Value t179180 = get(q2_79044, NM(110), SITE(118118)); add(t179180, Value(j_79049)); })}; invoke(t179178, NM(353), SITE(118119), t179179, uint32_t(1)); }); })); t179177->put(NM(130), TX(8636)); t179177->put(NM(131), TX(8636)); t179177->put(NM(143), Value(2.0)); t179177->put(NM(144), TX(7807)); t179177->put(NM(113), TX(625)); t179177->put(NM(123), Value(({ double t179181 = (num(get(K_79043, NM(123), SITE(118120))) * 0.5); (t179181 + j_79049); }))); t179177->put(NM(114), Value((truthy(double(i32(j_79049) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t179177}; })}; invoke(t179175, NM(125), SITE(118121), t179176, uint32_t(3)); }); });
(void)({ const Value t179182 = P14_79047; ({ const Value t179183[] = {listed({listed({listed({Value((a2_79050 - 0.16)), Value(1.3)}), listed({Value((a2_79050 + 0.16)), Value(1.0)})})}), ({ const Value t179184[] = {listed({Value(200.0), Value(50.0), Value(50.0)})}; call(f3_79048, undefined, t179184, uint32_t(1)); }), Value(1.4)}; invoke(t179182, NM(246), SITE(118122), t179183, uint32_t(3)); }); });
(void)({ const Value t179185 = P14_79047; ({ const Value t179186[] = {listed({listed({Value((a2_79050 + (truthy(double(i32(j_79049) & i32(1.0))) ? 0.16 : (-0.16)))), Value(1.22)}), listed({Value((a2_79050 + (truthy(double(i32(j_79049) & i32(1.0))) ? 0.5 : (-0.5)))), Value(1.22)}), listed({Value((a2_79050 + (truthy(double(i32(j_79049) & i32(1.0))) ? 0.44 : (-0.44)))), Value(0.78)}), listed({Value((a2_79050 + (truthy(double(i32(j_79049) & i32(1.0))) ? 0.16 : (-0.16)))), Value(0.78)})}), ({ const Value t179187[] = {listed({Value(190.0), Value(156.0), Value(106.0)})}; call(f3_79048, undefined, t179187, uint32_t(1)); })}; invoke(t179185, NM(245), SITE(118123), t179186, uint32_t(2)); }); });
}
} }
return undefined;
}
// draw 99587
Value w13088(const Call& c) { (void)c;     Value K_79249 = c[0]; 
(void)f3561(K_79249);
(void)f3531(K_79249, Value(true));
(void)f3537(K_79249);
return undefined;
}
// species 100165
Value w13131(const Call& c) { (void)c;     Value r_79384 = c[0]; 
return (less(r_79384, Value(0.4), 0) ? listed({TX(2293), Value(5.0), Value(9.0)}) : (less(r_79384, Value(0.7), 0) ? listed({TX(2330), Value(12.0), Value(22.0)}) : listed({TX(8544), Value(7.0), Value(12.0)})));
}
// sheet 100479
Value w13154(const Call& c) { (void)c;     Value w_79472 = c[0]; Value h4_79473 = c[1]; 
Value k_79474 = ({ const Value t180001 = global(NM(5), SITE(118569)); ({ const Value t180002[] = {TX(18)}; invoke(t180001, NM(39), SITE(118570), t180002, uint32_t(1)); }); });
(void)({ const Value t180003 = w_79472; set(k_79474, NM(27), t180003, SITE(118571)); t180003; });
(void)({ const Value t180004 = h4_79473; set(k_79474, NM(40), t180004, SITE(118572)); t180004; });
return ({ const Value t180005 = k_79474; ({ const Value t180006[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t180005, NM(41), SITE(118573), t180006, uint32_t(2)); }); });
}
// sock 103010
Value w13316(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80328 = c[0]; Value d_80329 = c[1]; 
(void)({ const Value t181326 = self; ({ const Value t181327[] = {X_80328, d_80329}; invoke(t181326, NM(53), SITE(119494), t181327, uint32_t(2)); }); });
(void)({ const Value t181328 = self; ({ const Value t181329[] = {X_80328, d_80329, Value(0.0), Value(6.0), Value(0.1), get(G.C2_3305, NM(332), SITE(119495))}; invoke(t181328, NM(460), SITE(119496), t181329, uint32_t(6)); }); });
{ double i_80330 = 0.0;
for (; (i_80330 < 5.0); (i_80330 = (i_80330 + 1.0))) {
{
Value a2_80331 = add(X_80328, Value((i_80330 * 0.62))); Value b_80332 = add(a2_80331, Value(0.62)); double r0_80333 = (0.42 - (i_80330 * 0.05)); double r12_80334 = (r0_80333 - 0.05); double y_80335 = (5.75 - (i_80330 * 0.1));
(void)({ const Value t181331 = self; ({ const Value t181332[] = {listed({listed({a2_80331, Value((y_80335 - r0_80333)), d_80329}), listed({b_80332, Value(((y_80335 - 0.1) - r12_80334)), d_80329}), listed({b_80332, Value(((y_80335 - 0.1) + r12_80334)), d_80329}), listed({a2_80331, Value((y_80335 + r0_80333)), d_80329})}), (truthy(double(i32(i_80330) & i32(1.0))) ? get(G.C2_3305, NM(332), SITE(119497)) : listed({Value(196.0), Value(104.0), Value(52.0)}))}; invoke(t181331, NM(644), SITE(119498), t181332, uint32_t(2)); }); });
}
} }
return undefined;
}
// scaffold 103299
Value w13344(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80571 = c[0]; Value w_80572 = c[1]; Value d_80573 = c[2]; Value t181786 = c[3]; if (t181786.undef()) t181786 = Value(2.0); Value levels_80574 = t181786; 
(void)({ const Value t181787 = self; ({ const Value t181788[] = {add(X_80571, Value((num(w_80572) / 2.0))), d_80573}; invoke(t181787, NM(53), SITE(119689), t181788, uint32_t(2)); }); });
Value bam_80575 = listed({Value(176.0), Value(148.0), Value(92.0)}); double n3_80576 = std::ceil((num(w_80572) / 2.2)); double H6_80577 = ((num(levels_80574) * 1.75) + 1.1);
for (Walk t181789(listed({d_80573, add(d_80573, Value(1.3))})); t181789.next();) { Value e_80578 = t181789.now();
{ double i_80579 = 0.0;
for (; (i_80579 <= n3_80576); (i_80579 = (i_80579 + 1.0))) {
{
Value x_80580 = add(X_80571, Value(((i_80579 * num(w_80572)) / n3_80576)));
(void)({ const Value t181791 = self; ({ const Value t181792[] = {x_80580, e_80578, Value(0.0), Value((H6_80577 + (0.25 * std::sin(num(add(Value((i_80579 * 5.3)), e_80578)))))), Value(0.085), ({ const Value t181793[] = {bam_80575, Value((equal(e_80578, d_80573) ? 1.0 : 0.84))}; call(G.dim6_3304, undefined, t181793, uint32_t(2)); })}; invoke(t181791, NM(460), SITE(119690), t181792, uint32_t(6)); }); });
}
} }
}
{ double l_80581 = 0.0;
for (; less(Value(l_80581), levels_80574, 0); (l_80581 = (l_80581 + 1.0))) {
{
double y_80582 = (1.75 + (l_80581 * 1.75));
for (Walk t181795(listed({Value((num(d_80573) - 0.05)), add(d_80573, Value(1.35))})); t181795.next();) { Value e_80583 = t181795.now();
{
(void)({ const Value t181796 = self; ({ const Value t181797[] = {Value((num(X_80571) - 0.4)), Value((y_80582 - 0.12)), e_80583, add(add(X_80571, w_80572), Value(0.35)), Value((y_80582 - 0.08)), e_80583, Value(0.08), ({ const Value t181798[] = {bam_80575, Value(0.94)}; call(G.dim6_3304, undefined, t181798, uint32_t(2)); })}; invoke(t181796, NM(576), SITE(119691), t181797, uint32_t(8)); }); });
(void)({ const Value t181799 = self; ({ const Value t181800[] = {Value((num(X_80571) - 0.3)), Value((y_80582 + 0.82)), e_80583, add(add(X_80571, w_80572), Value(0.4)), Value((y_80582 + 0.86)), e_80583, Value(0.07), ({ const Value t181801[] = {bam_80575, Value(0.9)}; call(G.dim6_3304, undefined, t181801, uint32_t(2)); })}; invoke(t181799, NM(576), SITE(119692), t181800, uint32_t(8)); }); });
}
}
(void)({ const Value t181802 = self; ({ const Value t181803[] = {Value((num(X_80571) - 0.1)), add(add(X_80571, w_80572), Value(0.1)), add(d_80573, Value(0.05)), add(d_80573, Value(1.2)), Value((y_80582 - 0.04)), Value((y_80582 + 0.03)), ({ const Value t181804[] = {get(G.C2_3305, NM(621), SITE(119693)), Value((1.0 + (0.1 * l_80581)))}; call(G.dim6_3304, undefined, t181804, uint32_t(2)); })}; invoke(t181802, NM(82), SITE(119694), t181803, uint32_t(7)); }); });
{ Value x_80584 = add(X_80571, Value(0.4));
for (; ({ Value t181806 = x_80584; less(t181806, Value((num(add(X_80571, w_80572)) - 0.2)), 0); }); (void)(x_80584 = add(x_80584, Value(0.78)))) {
if (less(({ const Value t181807 = self; invoke(t181807, NM(126), SITE(119695), nullptr, uint32_t(0)); }), Value(0.86), 0)) {
(void)({ const Value t181808 = self; ({ const Value t181809[] = {x_80584, add(d_80573, Value(0.5)), Value((y_80582 + 0.04)), Value((less(({ const Value t181810 = self; invoke(t181810, NM(126), SITE(119696), nullptr, uint32_t(0)); }), Value(0.55), 0) ? 1.0 : 0.0))}; invoke(t181808, NM(1658), SITE(119697), t181809, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t181811 = self; ({ const Value t181812[] = {X_80571, Value(0.2), Value((num(d_80573) - 0.07)), add(X_80571, Value((num(w_80572) * 0.5))), Value((H6_80577 - 0.9)), Value((num(d_80573) - 0.07)), Value(0.07), ({ const Value t181813[] = {bam_80575, Value(0.96)}; call(G.dim6_3304, undefined, t181813, uint32_t(2)); })}; invoke(t181811, NM(576), SITE(119698), t181812, uint32_t(8)); }); });
return undefined;
}
// straw 103509
Value w13363(const Call& c) { Globals& G = *now_; (void)c;     Value K_80715 = c[0]; Value a2_80716 = c[1]; Value b_80717 = c[2]; 
{ double X_80718 = (std::ceil((num(a2_80716) / 1.1)) * 1.1);
for (; less(Value(X_80718), b_80717, 0); (void)(X_80718 = (X_80718 + 1.1))) {
for (Walk t182103(listed({Value(0.0), Value(0.46)})); t182103.next();) { Value y_80719 = t182103.now();
{
double e_80720 = (truthy(y_80719) ? 0.5 : 0.0); Value c2_80721 = ({ const Value t182104[] = {get(G.C2_3305, NM(3105), SITE(119835)), Value((0.84 + (0.26 * num(({ const Value t182105[] = {Value(79.0), Value(Jround((X_80718 * 10.0))), add(get(K_80715, NM(77), SITE(119836)), Value(2.0)), y_80719}; call(G.hash_224, undefined, t182105, uint32_t(4)); })))))}; call(G.dim6_3304, undefined, t182104, uint32_t(2)); });
(void)({ const Value t182106 = K_80715; ({ const Value t182107[] = {Value((X_80718 + e_80720)), Value(((X_80718 + e_80720) + 1.06)), y_80719, add(y_80719, Value(0.44)), Value(0.06), ({ const Value t182108[] = {c2_80721, Value(0.9)}; call(G.dim6_3304, undefined, t182108, uint32_t(2)); })}; invoke(t182106, NM(341), SITE(119837), t182107, uint32_t(6)); }); });
(void)({ const Value t182109 = K_80715; ({ const Value t182110[] = {Value((X_80718 + e_80720)), Value(((X_80718 + e_80720) + 1.06)), Value(0.06), Value(0.52), add(y_80719, Value(0.44)), add(y_80719, Value(0.44)), ({ const Value t182111[] = {c2_80721, Value(1.1)}; call(G.dim6_3304, undefined, t182111, uint32_t(2)); })}; invoke(t182109, NM(418), SITE(119838), t182110, uint32_t(7)); }); });
for (Walk t182112(listed({Value(0.12), Value(0.3)})); t182112.next();) { Value q2_80722 = t182112.now();
(void)({ const Value t182113 = K_80715; ({ const Value t182114[] = {Value((X_80718 + e_80720)), Value(((X_80718 + e_80720) + 1.06)), add(y_80719, q2_80722), add(add(y_80719, q2_80722), Value(0.025)), Value(0.05), ({ const Value t182115[] = {c2_80721, Value(0.66)}; call(G.dim6_3304, undefined, t182115, uint32_t(2)); })}; invoke(t182113, NM(341), SITE(119839), t182114, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// up 103800
Value w13403(const Call& c) { (void)c;     Value X_80958 = c[0]; 
return (less(X_80958, Value(100.0), 0) ? TX(8748) : TX(2402));
}
// a2 105159
Value f13463(Value s2_81269, Value o_81270, Value h4_81271, Value sc_81262, Value out10_81265, Value at14_81264) { 
Value p_81272 = ({ const Value t183783 = sc_81262; ({ const Value t183784[] = {s2_81269, out10_81265}; invoke(t183783, NM(173), SITE(120714), t183784, uint32_t(2)); }); });
return ({ const Value t183785[] = {p_81272, o_81270, add(get(p_81272, NM(200), SITE(120715)), h4_81271)}; call(at14_81264, undefined, t183785, uint32_t(3)); });
}
Value w13463(const Call& c) { (void)c; const Value sc_81262 = c.fn->held_()[0]; const Value out10_81265 = c.fn->held_()[1]; const Value at14_81264 = c.fn->held_()[2]; return Value(f13463(c[0], c[1], c[2], sc_81262, out10_81265, at14_81264)); }
// flat 105169
Value w13466(const Call& c) { (void)c;   const Value L3_81263 = c.fn->held_()[0]; const Value a2_81266 = c.fn->held_()[1]; const Value sc_81262 = c.fn->held_()[2]; const Value out10_81265 = c.fn->held_()[3]; const Value at14_81264 = c.fn->held_()[4];  Value s0_81279 = c[0]; Value s1_81280 = c[1]; Value o0_81281 = c[2]; Value o1_81282 = c[3]; Value c2_81283 = c[4]; Value t183791 = c[5]; if (t183791.undef()) t183791 = Value(0.03); Value h4_81284 = t183791; Value t183792 = c[6]; if (t183792.undef()) t183792 = Value(3.0); Value k_81285 = t183792; Value t183793 = c[7]; if (t183793.undef()) t183793 = o0_81281; Value o2_81286 = t183793; Value t183794 = c[8]; if (t183794.undef()) t183794 = o1_81282; Value o3_81287 = t183794; 
return ({ const Value t183795 = L3_81263; ({ const Value t183796[] = {f13463(s0_81279, o0_81281, h4_81284, sc_81262, out10_81265, at14_81264), f13463(s0_81279, o1_81282, h4_81284, sc_81262, out10_81265, at14_81264), f13463(s1_81280, o3_81287, h4_81284, sc_81262, out10_81265, at14_81264), f13463(s1_81280, o2_81286, h4_81284, sc_81262, out10_81265, at14_81264), c2_81283, k_81285}; invoke(t183795, NM(1625), SITE(120720), t183796, uint32_t(6)); }); });
}
// function 105996
Value w13570(const Call& c) { (void)c;     Value f3_81763 = c[0]; 
return get(f3_81763, NM(1677), SITE(121353));
}
// area4 106970
Value w13789(const Call& c) { (void)c;     Value p_82918 = c[0]; 
double a2_82919 = 0.0;
{ double i_82920 = 0.0; double j_82921 = (num(lengthOf(p_82918, SITE(122485))) - 1.0);
for (; ({ double t186246 = i_82920; less(Value(t186246), lengthOf(p_82918, SITE(122486)), 0); }); (void)(j_82921 = ({ const double t186244 = i_82920; i_82920 = (t186244 + 1.0); t186244; }))) {
(void)(a2_82919 = ({ double t186250 = a2_82919; (t186250 + ({ double t186249 = ({ Value t186247 = element(element(p_82918, j_82921), 0.0); (num(t186247) * num(element(element(p_82918, i_82920), 1.0))); }); (t186249 - ({ Value t186248 = element(element(p_82918, i_82920), 0.0); (num(t186248) * num(element(element(p_82918, j_82921), 1.0))); })); })); }));
} }
return Value((a2_82919 / 2.0));
}
// feet 108349
Value w13848(const Call& c) { Globals& G = *now_; (void)c;      
return G.feet_6637;
}
// asia 110159
Value w13917(const Call& c) { (void)c;     Value R3_83330 = c[0]; 
return (truthy(get(R3_83330, NM(1569), SITE(123122))) ? listed({listed({Value(1800.0), Value(900.0), Value(260.0), Value(0.6)})}) : null);
}
// nevada 110162
Value w13921(const Call& c) { (void)c;     Value K_83338 = c[0]; Value n3_83339 = c[1]; Value z_83340 = c[2]; 
return f2571(K_83338, z_83340);
}
// function 110865
Value w14013(const Call& c) { Globals& G = *now_; (void)c;   const Value B12_83791 = c.fn->held_()[0]; const double f3_83792 = num(c.fn->held_()[1]);  Value v_83793 = c[0]; Value i2_83794 = c[1]; 
return ({ const Value t188300[] = {v_83793, element(get(B12_83791, NM(221), SITE(124168)), i2_83794), Value(f3_83792)}; call(G.mix3_221, undefined, t188300, uint32_t(3)); });
}
// seaOf 111034
Value w14060(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_83930 = c[0]; 
Value W8_83931 = get(get(get(self, NM(4), SITE(124357)), NM(78), SITE(124358)), NM(334), SITE(124359)); const Value t188450 = listOf(({ const Value t188448 = get(self, NM(4), SITE(124360)); ({ const Value t188449[] = {s2_83930}; invoke(t188448, NM(400), SITE(124361), t188449, uint32_t(1)); }); })); Value a2_83932 = element(t188450, 0.0); Value b_83933 = element(t188450, 1.0); Value G16_83934 = get(get(self, NM(78), SITE(124362)), NM(372), SITE(124363)); Value own8_83935 = ({ const Value t188457 = ({ Value t188452; t188452 = ({ const Value t188453 = get(element(G16_83934, a2_83932), NM(421), SITE(124364)); if (t188453.none()) goto L188451; get(t188453, NM(291), SITE(124365)); }); L188451: t188452; }); truthy(t188457) ? t188457 : ({ Value t188455; t188455 = ({ const Value t188456 = get(element(G16_83934, b_83933), NM(421), SITE(124366)); if (t188456.none()) goto L188454; get(t188456, NM(291), SITE(124367)); }); L188454: t188455; }); });
if (truthy(own8_83935)) {
return own8_83935;
}
return (truthy(W8_83931) ? ({ const Value t188460 = ({ const Value t188459 = ({ const Value t188458 = element(W8_83931, a2_83932); truthy(t188458) ? t188458 : element(W8_83931, b_83933); }); truthy(t188459) ? t188459 : element(W8_83931, TX(2)); }); truthy(t188460) ? t188460 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : (truthy(({ const Value t188461 = get(element(G16_83934, a2_83932), NM(421), SITE(124368)); truthy(t188461) ? t188461 : get(element(G16_83934, b_83933), NM(421), SITE(124369)); })) ? listed({Value(54.0), Value(90.0), Value(94.0)}) : listed({Value(38.0), Value(84.0), Value(100.0)})));
}
// function 111322
Value w14123(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value X_84264 = c.fn->held_()[0]; const Value out10_84225 = c.fn->held_()[1]; const Value p_84265 = c.fn->held_()[2]; const Value side7_84251 = c.fn->held_()[3]; const Value lat2_84268 = c.fn->held_()[4]; const Value h4_84270 = c.fn->held_()[5]; const Value w_84231 = c.fn->held_()[6];  const Value t189131 = listOf(c[0]); Value a3_84293 = element(t189131, 0.0); Value b2_84294 = element(t189131, 1.0); 
return Value(({ double t189136 = std::fabs((num(({ const Value t189132 = self; ({ const Value t189133[] = {(truthy(b2_84294) ? ({ const Value t189134 = self; ({ const Value t189135[] = {add(X_84264, b2_84294), out10_84225}; invoke(t189134, NM(173), SITE(124871), t189135, uint32_t(2)); }); }) : p_84265), side7_84251, add(Value(std::fabs(num(lat2_84268))), a3_84293), add(X_84264, b2_84294)}; invoke(t189132, NM(1166), SITE(124872), t189133, uint32_t(4)); }); })) - num(h4_84270))); (t189136 > (equal(get(get(w_84231, NM(78), SITE(124873)), NM(49), SITE(124874)), TX(34)) ? 4.0 : 7.0)); }));
}
// stamp 111498
Value w14149(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84491 = c[0]; Value out10_84492 = c[1]; Value t189490 = c[2]; if (t189490.undef()) t189490 = Value(2.0); Value level2_84493 = t189490; 
Value slope2_84494 = (equal(get(i_84491, NM(56), SITE(125234)), TX(662)) ? Value(function(w14150, "", 1, {i_84491, self}, 2)) : (equal(get(i_84491, NM(56), SITE(125233)), TX(1966)) ? Value(function(w14151, "", 1, {i_84491, self}, 2)) : null)); Value f3_84495 = element(element(G.LEVELS2_3567, level2_84493), 1.0); Value old3_84497 = get(i_84491, NM(1728), SITE(125235)); Value opt_84498 = made(SHAPE(2024), {get(self, NM(332), SITE(125236)), (truthy(get(i_84491, NM(385), SITE(125238))) ? null : get(i_84491, NM(82), SITE(125237))), Value((!!truthy(get(i_84491, NM(381), SITE(125239))) && !truthy(get(i_84491, NM(385), SITE(125240))))), ({ const bool t189498 = !truthy(get(i_84491, NM(381), SITE(125241))); !t189498 ? Value(t189498) : ((equal(get(i_84491, NM(56), SITE(125255)), TX(662)) || equal(get(i_84491, NM(56), SITE(125256)), TX(1966))) ? ({ const Value t189491[] = {get(i_84491, NM(56), SITE(125242)), slope2_84494}; call(G.read3_3438, undefined, t189491, uint32_t(2)); }) : ((equal(get(i_84491, NM(56), SITE(125253)), TX(1136)) || equal(get(i_84491, NM(56), SITE(125254)), TX(1163))) ? ({ const Value t189492[] = {get(i_84491, NM(56), SITE(125243))}; call(G.read3_3438, undefined, t189492, uint32_t(1)); }) : (equal(get(i_84491, NM(56), SITE(125252)), TX(4192)) ? ({ const Value t189493[] = {get(get(i_84491, NM(554), SITE(125244)), NM(85), SITE(125245))}; call(G.read3_3438, undefined, t189493, uint32_t(1)); }) : (truthy(({ const bool t189497 = equal(get(i_84491, NM(56), SITE(125248)), TX(8808)); !t189497 ? Value(t189497) : ({ const Value t189495 = G.HUTS_3212; ({ const Value t189496[] = {get(get(i_84491, NM(554), SITE(125249)), NM(64), SITE(125250))}; invoke(t189495, NM(57), SITE(125251), t189496, uint32_t(1)); }); }); })) ? ({ const Value t189494[] = {get(get(i_84491, NM(554), SITE(125246)), NM(64), SITE(125247))}; call(G.read3_3438, undefined, t189494, uint32_t(1)); }) : null)))); })});
(void)({ const bool t189499 = true; set(i_84491, NM(860), Value(t189499), SITE(125257)); t189499; });
(void)({ const Value t189500 = level2_84493; set(i_84491, NM(422), t189500, SITE(125258)); t189500; });
(void)({ const bool t189501 = false; set(i_84491, NM(385), Value(t189501), SITE(125259)); t189501; });
Value w_84499 = get(self, NM(4), SITE(125260)); Value st4_84500 = get(self, NM(121), SITE(125261)); Value paint4_84501 = Value(function(w14153, "paint4", 2, {st4_84500, i_84491, opt_84498, f3_84495, old3_84497}, 2));
Value m0_84502 = get(i_84491, NM(235), SITE(125262)); Value g0_84503 = get(i_84491, NM(253), SITE(125263)); Value c0_84504 = get(i_84491, NM(1035), SITE(125264)); Value h0_84505 = get(i_84491, NM(444), SITE(125265));
(void)({ const Value t189505 = ({ const Value t189504 = ({ const Value t189503 = ({ const Value t189502 = null; set(i_84491, NM(444), t189502, SITE(125266)); t189502; }); set(i_84491, NM(1035), t189503, SITE(125267)); t189503; }); set(i_84491, NM(253), t189504, SITE(125268)); t189504; }); set(i_84491, NM(235), t189505, SITE(125269)); t189505; });
{ Finally fin_189506([&] {
(void)({ const Value t189507 = get(self, NM(312), SITE(125270)); ({ const Value t189508[] = {m0_84502}; invoke(t189507, NM(470), SITE(125271), t189508, uint32_t(1)); }); });
(void)({ const Value t189509 = get(self, NM(312), SITE(125272)); ({ const Value t189510[] = {g0_84503}; invoke(t189509, NM(470), SITE(125273), t189510, uint32_t(1)); }); });
(void)({ const Value t189511 = get(self, NM(312), SITE(125274)); ({ const Value t189512[] = {c0_84504}; invoke(t189511, NM(470), SITE(125275), t189512, uint32_t(1)); }); });
(void)({ const Value t189513 = get(self, NM(312), SITE(125276)); ({ const Value t189514[] = {h0_84505}; invoke(t189513, NM(470), SITE(125277), t189514, uint32_t(1)); }); });
});
try {
if (equal(get(i_84491, NM(56), SITE(125278)), TX(661))) {
{
Value c3_84524 = ({ Value t189516 = get(i_84491, NM(37), SITE(125279)); f4196(t189516, get(i_84491, NM(36), SITE(125280))); }); Value t_84525 = ({ const Value t189517 = get(self, NM(312), SITE(125281)); ({ const Value t189518[] = {Value(256.0), Value(128.0)}; invoke(t189517, NM(1321), SITE(125282), t189518, uint32_t(2)); }); });
(void)({ const Value t189519 = get(self, NM(312), SITE(125283)); ({ const Value t189520[] = {t_84525, c3_84524}; invoke(t189519, NM(161), SITE(125284), t189520, uint32_t(2)); }); });
(void)({ const Value t189521 = made(SHAPE(2025), {t_84525, listed({Value(1.0), Value(1.0), Value(1.0)}), Value((-0.8)), Value(0.8), Value(1.05), Value(1.85), Value(1.0), Value(function(w14154, "free", 0, {t_84525, self}, 2))}); set(i_84491, NM(1728), t189521, SITE(125285)); t189521; });
Value p2_84526 = ({ const Value t189522 = self; ({ const Value t189523[] = {get(i_84491, NM(83), SITE(125286)), out10_84492}; invoke(t189522, NM(173), SITE(125287), t189523, uint32_t(2)); }); });
(void)({ const Value t189524 = self; ({ const Value t189525[] = {i_84491, out10_84492, p2_84526, (less(get(i_84491, NM(84), SITE(125290)), Value(0.0), 0) ? Value(((-num(get(p2_84526, NM(1664), SITE(125288)))) - 1.3)) : add(get(p2_84526, NM(1665), SITE(125289)), Value(1.3))), get(p2_84526, NM(200), SITE(125291))}; invoke(t189524, NM(632), SITE(125292), t189525, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(i_84491, NM(56), SITE(125293)), TX(1229))) {
{
Value Q3_84527 = ({ const Value t189526 = w_84499; ({ const Value t189527[] = {get(i_84491, NM(83), SITE(125294))}; invoke(t189526, NM(116), SITE(125295), t189527, uint32_t(1)); }); }); Value z_84528 = ({ Value t189532 = ({ const Value t189528[] = {Q3_84527}; call(G.farOf_238, undefined, t189528, uint32_t(1)); }); add(t189532, ({ const Value t189529[] = {Q3_84527, Value((-1.0)), ({ const Value t189530 = get(self, NM(84), SITE(125296)); ({ const Value t189531[] = {get(i_84491, NM(83), SITE(125297)), Value((-1.0))}; invoke(t189530, NM(505), SITE(125298), t189531, uint32_t(2)); }); })}; call(G.signOff_983, undefined, t189529, uint32_t(3)); })); }); Value H7_84529 = ({ const Value t189533 = w_84499; ({ const Value t189534[] = {get(i_84491, NM(83), SITE(125299))}; invoke(t189533, NM(40), SITE(125300), t189534, uint32_t(1)); }); });
(void)({ const Value t189536 = ({ Value t189535 = made(SHAPE(2026), {get(i_84491, NM(83), SITE(125301)), z_84528, H7_84529, Value(15.0), Value(5.0), Value(256.0)}); f14153(t189535, Value(function(w14155, "", 1, {i_84491}, 2)), st4_84500, i_84491, opt_84498, f3_84495, old3_84497); }); set(i_84491, NM(1728), t189536, SITE(125302)); t189536; });
if (!truthy(get(i_84491, NM(1728), SITE(125303)))) {
return undefined;
}
Value p2_84530 = ({ const Value t189537 = self; ({ const Value t189538[] = {get(i_84491, NM(83), SITE(125304)), out10_84492}; invoke(t189537, NM(173), SITE(125305), t189538, uint32_t(2)); }); }); Value o_84531 = ({ const Value t189539 = self; ({ const Value t189540[] = {get(i_84491, NM(83), SITE(125306)), p2_84530, get(get(i_84491, NM(1728), SITE(125307)), NM(222), SITE(125308)), ({ const Value t189541[] = {Q3_84527, Value(1.0), ({ const Value t189542 = get(self, NM(84), SITE(125309)); ({ const Value t189543[] = {get(i_84491, NM(83), SITE(125310)), Value(1.0)}; invoke(t189542, NM(505), SITE(125311), t189543, uint32_t(2)); }); })}; call(G.signOff_983, undefined, t189541, uint32_t(3)); }), out10_84492}; invoke(t189539, NM(3196), SITE(125312), t189540, uint32_t(5)); }); });
if (truthy(({ const bool t189545 = !truthy(get(self, NM(325), SITE(125313))); !t189545 ? Value(t189545) : ({ const Value t189544[] = {w_84499, get(i_84491, NM(83), SITE(125314))}; call(G.at8_3282, undefined, t189544, uint32_t(2)); }); }))) {
{
(void)({ const Value t189546 = self; ({ const Value t189547[] = {i_84491, out10_84492, p2_84530, ({ Value t189548 = add(get(p2_84530, NM(1665), SITE(125315)), Value(0.25)); add(t189548, Value(Jmax(0.0, ((-num(get(get(i_84491, NM(1728), SITE(125316)), NM(222), SITE(125317)))) - 0.85)))); }), get(p2_84530, NM(200), SITE(125318)), Value(false), Value((-0.7))}; invoke(t189546, NM(632), SITE(125319), t189547, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t189549 = self; ({ const Value t189550[] = {i_84491, out10_84492, p2_84530, o_84531, get(p2_84530, NM(200), SITE(125320)), Value(false), Value(({ Value t189557 = ({ const Value t189551 = self; ({ const Value t189552[] = {p2_84530, add(o_84531, get(get(i_84491, NM(1728), SITE(125321)), NM(222), SITE(125322)))}; invoke(t189551, NM(2168), SITE(125323), t189552, uint32_t(2)); }); }); Value t189558 = ({ const Value t189553 = self; ({ const Value t189554[] = {p2_84530, o_84531}; invoke(t189553, NM(2168), SITE(125324), t189554, uint32_t(2)); }); }); Jmin(Jmin(Jmin(0.0, num(t189557)), num(t189558)), num(({ const Value t189555 = self; ({ const Value t189556[] = {p2_84530, add(o_84531, get(get(i_84491, NM(1728), SITE(125325)), NM(223), SITE(125326)))}; invoke(t189555, NM(2168), SITE(125327), t189556, uint32_t(2)); }); }))); }))}; invoke(t189549, NM(632), SITE(125328), t189550, uint32_t(7)); }); });
return undefined;
}
}
if (equal(get(i_84491, NM(56), SITE(125329)), TX(2412))) {
{
(void)({ const Value t189562 = ({ Value t189561 = made(SHAPE(2027), {Value((num(get(get(i_84491, NM(110), SITE(125330)), NM(77), SITE(125331))) - 58.0)), Value(26.3), ({ const Value t189559 = w_84499; ({ const Value t189560[] = {Value((num(get(get(i_84491, NM(110), SITE(125332)), NM(77), SITE(125333))) - 58.0))}; invoke(t189559, NM(40), SITE(125334), t189560, uint32_t(1)); }); }), Value(26.0), Value(3.0), Value(1024.0), Value(512.0)}); f14153(t189561, Value(function(w14157, "", 1, {i_84491}, 2)), st4_84500, i_84491, opt_84498, f3_84495, old3_84497); }); set(i_84491, NM(1728), t189562, SITE(125335)); t189562; });
if (!truthy(get(i_84491, NM(1728), SITE(125336)))) {
return undefined;
}
Value p2_84533 = ({ const Value t189563 = self; ({ const Value t189564[] = {get(i_84491, NM(83), SITE(125337)), out10_84492}; invoke(t189563, NM(173), SITE(125338), t189564, uint32_t(2)); }); });
(void)({ const Value t189565 = self; ({ const Value t189566[] = {i_84491, out10_84492, p2_84533, Value(({ Value t189567 = add(get(p2_84533, NM(1665), SITE(125339)), Value(1.4)); (num(t189567) - num(get(get(i_84491, NM(1728), SITE(125340)), NM(222), SITE(125341)))); })), ({ const Value t189568 = self; ({ const Value t189569[] = {p2_84533, Value(1.0), Value(({ Value t189570 = add(get(p2_84533, NM(1665), SITE(125342)), Value(1.4)); (num(t189570) - num(get(get(i_84491, NM(1728), SITE(125343)), NM(222), SITE(125344)))); })), get(i_84491, NM(83), SITE(125345))}; invoke(t189568, NM(1166), SITE(125346), t189569, uint32_t(4)); }); })}; invoke(t189565, NM(632), SITE(125347), t189566, uint32_t(5)); }); });
return undefined;
}
}
if ((equal(get(i_84491, NM(56), SITE(125348)), TX(1136)) || equal(get(i_84491, NM(56), SITE(125349)), TX(1163)))) {
{
bool shop2_84535 = equal(get(i_84491, NM(56), SITE(125350)), TX(1136)); Value H7_84536 = ({ const Value t189571 = w_84499; ({ const Value t189572[] = {get(i_84491, NM(553), SITE(125351))}; invoke(t189571, NM(40), SITE(125352), t189572, uint32_t(1)); }); });
(void)({ const Value t189574 = ({ Value t189573 = made(SHAPE(2028), {get(i_84491, NM(553), SITE(125353)), (shop2_84535 ? Value(25.0) : get(G.WC_1083, NM(108), SITE(125354))), H7_84536, Value(26.0), Value(3.0), Value((shop2_84535 ? 1024.0 : 512.0)), Value(512.0), Value(true), Value(true), Value(!shop2_84535)}); f14153(t189573, Value(function(w14158, "", 1, {Value(shop2_84535), i_84491, H7_84536}, 2)), st4_84500, i_84491, opt_84498, f3_84495, old3_84497); }); set(i_84491, NM(1728), t189574, SITE(125355)); t189574; });
if ((!truthy(get(i_84491, NM(1728), SITE(125356))) || !truthy(f4063(i_84491, get(i_84491, NM(56), SITE(125357)), undefined)))) {
return undefined;
}
(void)({ const Value t189576 = i_84491; Value t189575 = get(t189576, NM(929), SITE(125358)); if (!truthy(t189575)) { t189575 = ({ Value t189579 = get(i_84491, NM(553), SITE(125360)); Value t189580 = (shop2_84535 ? Value(G.SHOP2_3356) : get(G.WC_1083, NM(108), SITE(125361))); Value t189581 = listed({(shop2_84535 ? ({ const Value t189577[] = {w_84499, get(i_84491, NM(110), SITE(125362))}; call(G.doorOf_1070, undefined, t189577, uint32_t(2)); }) : Value(({ Value t189578 = get(G.WC_1083, NM(861), SITE(125363)); (num(t189578) - num(get(G.WC_1083, NM(553), SITE(125364)))); })))}); f4093(self, i_84491, out10_84492, t189579, t189580, (shop2_84535 ? 1.0 : (-1.0)), t189581, get(i_84491, NM(111), SITE(125365))); }); set(t189576, NM(929), t189575, SITE(125359)); } t189575; });
(void)f4105(self, i_84491, out10_84492, get(i_84491, NM(929), SITE(125366)));
return undefined;
}
}
if (equal(get(i_84491, NM(56), SITE(125367)), TX(662))) {
{
Value H7_84538 = ({ const Value t189582 = get(self, NM(3095), SITE(125368)); ({ const Value t189583[] = {get(i_84491, NM(1776), SITE(125369)), get(i_84491, NM(108), SITE(125370))}; invoke(t189582, NM(53), SITE(125371), t189583, uint32_t(2)); }); });
(void)({ const Value t189585 = ({ Value t189584 = made(SHAPE(2029), {get(i_84491, NM(1776), SITE(125372)), get(i_84491, NM(108), SITE(125373)), H7_84538, Value(2.2), Value((less(get(i_84491, NM(108), SITE(125374)), Value(240.0), 0) ? 1024.0 : 1536.0)), Value(((less(get(i_84491, NM(108), SITE(125376)), Value(240.0), 0) && less(get(i_84491, NM(428), SITE(125377)), Value(120.0), 0)) ? 512.0 : (less(get(i_84491, NM(108), SITE(125375)), Value(240.0), 0) ? 1024.0 : 900.0))), Value(true), listed({add(get(i_84491, NM(770), SITE(125378)), Value(0.5)), get(i_84491, NM(428), SITE(125379)), Value((less(get(i_84491, NM(108), SITE(125382)), Value(200.0), 0) ? 4.0 : (less(get(i_84491, NM(108), SITE(125381)), Value(300.0), 0) ? 2.4 : (less(get(i_84491, NM(108), SITE(125380)), Value(600.0), 0) ? 1.7 : 1.0))))}), Value(less(get(i_84491, NM(108), SITE(125383)), Value(600.0), 0))}); f14153(t189584, Value(function(w14159, "", 1, {i_84491}, 2)), st4_84500, i_84491, opt_84498, f3_84495, old3_84497); }); set(i_84491, NM(1728), t189585, SITE(125384)); t189585; });
if (!truthy(get(i_84491, NM(1728), SITE(125385)))) {
return undefined;
}
Value solid3_84539 = ({ const bool t189586 = less(get(i_84491, NM(108), SITE(125386)), Value(600.0), 0); !t189586 ? Value(t189586) : f4063(i_84491, TX(662), slope2_84494); });
(void)({ const Value t189587 = self; ({ const Value t189588[] = {i_84491, out10_84492, H7_84538, solid3_84539}; invoke(t189587, NM(3197), SITE(125387), t189588, uint32_t(4)); }); });
if (truthy(solid3_84539)) {
(void)f4105(self, i_84491, out10_84492, ({ const Value t189590 = i_84491; Value t189589 = get(t189590, NM(929), SITE(125388)); if (!truthy(t189589)) { t189589 = ({ Value t189591 = get(i_84491, NM(770), SITE(125390)); Value t189592 = Value(function(w14160, "", 0, {i_84491}, 2)); Value t189593 = Value(function(w14161, "", 3, {i_84491, self}, 2)); f4083(self, i_84491, out10_84492, t189591, t189592, t189593, Value(function(w14162, "", 1, {i_84491, H7_84538, self}, 2))); }); set(t189590, NM(929), t189589, SITE(125389)); } t189589; }));
}
return undefined;
}
}
if (equal(get(i_84491, NM(56), SITE(125391)), TX(664))) {
{
(void)({ const Value t189594 = get(self, NM(325), SITE(125392)); ({ const Value t189595[] = {self, i_84491, out10_84492, paint4_84501}; invoke(t189594, NM(359), SITE(125393), t189595, uint32_t(4)); }); });
return undefined;
}
}
if (equal(get(i_84491, NM(56), SITE(125394)), TX(1966))) {
{
Value X2_84545 = add(get(i_84491, NM(1776), SITE(125395)), Value(25.0)); Value face4_84546 = ({ const Value t189596 = get(i_84491, NM(644), SITE(125396)); truthy(t189596) ? t189596 : get(get(get(st4_84500, NM(4), SITE(125397)), NM(78), SITE(125398)), NM(3198), SITE(125399)); }); Value z_84547 = (truthy(get(i_84491, NM(644), SITE(125407))) ? get(get(i_84491, NM(644), SITE(125400)), NM(108), SITE(125401)) : (truthy(face4_84546) ? ({ const Value t189597 = face4_84546; ({ const Value t189598[] = {({ const Value t189599 = w_84499; ({ const Value t189600[] = {add(X2_84545, Value((truthy(get(i_84491, NM(97), SITE(125404))) ? (num(({ Value t189601 = element(get(i_84491, NM(97), SITE(125402)), 0.0); add(t189601, element(get(i_84491, NM(97), SITE(125403)), 1.0)); })) / 2.0) : 0.0)))}; invoke(t189599, NM(87), SITE(125405), t189600, uint32_t(1)); }); })}; invoke(t189597, NM(108), SITE(125406), t189598, uint32_t(1)); }); }) : Value(60.0))); Value H7_84548 = ({ const Value t189602 = w_84499; ({ const Value t189603[] = {X2_84545}; invoke(t189602, NM(40), SITE(125408), t189603, uint32_t(1)); }); });
(void)({ const Value t189605 = ({ Value t189604 = made(SHAPE(2030), {X2_84545, z_84547, H7_84548, Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_84491, NM(1823), SITE(125409)))), Value(25.2), Value(!truthy(get(i_84491, NM(644), SITE(125410)))), Value(!truthy(get(i_84491, NM(644), SITE(125411))))}); f14153(t189604, Value(function(w14163, "", 1, {face4_84546, st4_84500}, 2)), st4_84500, i_84491, opt_84498, f3_84495, old3_84497); }); set(i_84491, NM(1728), t189605, SITE(125412)); t189605; });
if (!truthy(get(i_84491, NM(1728), SITE(125413)))) {
return undefined;
}
if (truthy(get(get(i_84491, NM(1728), SITE(125414)), NM(341), SITE(125415)))) {
(void)({ const Value t189606 = get(get(i_84491, NM(1728), SITE(125416)), NM(341), SITE(125417)); set(i_84491, NM(1823), t189606, SITE(125418)); t189606; });
}
(void)({ Value t189608 = get(i_84491, NM(1728), SITE(125420)); ({ const Value t189607 = get(i_84491, NM(1823), SITE(125419)); set(t189608, NM(341), t189607, SITE(125421)); t189607; }); });
Value solid3_84549 = ({ const bool t189609 = !truthy(get(i_84491, NM(644), SITE(125422))); !t189609 ? Value(t189609) : f4063(i_84491, TX(1966), slope2_84494); });
if ((!truthy(solid3_84549) && !truthy(get(i_84491, NM(644), SITE(125423))))) {
{
(void)({ const Value t189610 = get(i_84491, NM(1728), SITE(125424)); invoke(t189610, NM(470), SITE(125425), nullptr, uint32_t(0)); });
(void)({ const Value t189611 = null; set(i_84491, NM(1728), t189611, SITE(125426)); t189611; });
(void)({ const bool t189612 = true; set(i_84491, NM(1733), Value(t189612), SITE(125427)); t189612; });
return undefined;
}
}
(void)({ const Value t189613 = self; ({ const Value t189614[] = {i_84491, out10_84492, solid3_84549}; invoke(t189613, NM(1380), SITE(125428), t189614, uint32_t(3)); }); });
if (truthy(solid3_84549)) {
{
(void)({ const Value t189616 = i_84491; Value t189615 = get(t189616, NM(929), SITE(125429)); if (!truthy(t189615)) { t189615 = ({ Value t189617 = Value(function(w14164, "", 1, {i_84491}, 2)); Value t189618 = Value(function(w14165, "", 1, {}, 2)); f4083(self, i_84491, out10_84492, Value(50.0), t189617, t189618, Value(function(w14166, "", 1, {w_84499, X2_84545, H7_84548}, 2))); }); set(t189616, NM(929), t189615, SITE(125430)); } t189615; });
if (truthy(get(i_84491, NM(97), SITE(125431)))) {
(void)({ Value t189620 = get(i_84491, NM(929), SITE(125433)); ({ const Value t189619 = get(i_84491, NM(97), SITE(125432)); set(t189620, NM(97), t189619, SITE(125434)); t189619; }); });
}
(void)f4105(self, i_84491, out10_84492, get(i_84491, NM(929), SITE(125435)));
if (!truthy(get(i_84491, NM(444), SITE(125436)))) {
{
(void)({ const Value t189621 = get(self, NM(312), SITE(125437)); ({ const Value t189622[] = {get(i_84491, NM(235), SITE(125438))}; invoke(t189621, NM(470), SITE(125439), t189622, uint32_t(1)); }); });
(void)({ const Value t189623 = get(self, NM(312), SITE(125440)); ({ const Value t189624[] = {get(i_84491, NM(1035), SITE(125441))}; invoke(t189623, NM(470), SITE(125442), t189624, uint32_t(1)); }); });
(void)({ const Value t189625 = get(i_84491, NM(1728), SITE(125443)); invoke(t189625, NM(470), SITE(125444), nullptr, uint32_t(0)); });
(void)({ const Value t189628 = ({ const Value t189627 = ({ const Value t189626 = null; set(i_84491, NM(1728), t189626, SITE(125445)); t189626; }); set(i_84491, NM(1035), t189627, SITE(125446)); t189627; }); set(i_84491, NM(235), t189628, SITE(125447)); t189628; });
(void)({ const bool t189629 = true; set(i_84491, NM(1733), Value(t189629), SITE(125448)); t189629; });
}
}
}
}
return undefined;
}
}
if (equal(get(i_84491, NM(56), SITE(125449)), TX(3634))) {
{
Value X2_84554 = add(get(i_84491, NM(1776), SITE(125450)), Value(25.0)); Value G16_84555 = get(i_84491, NM(425), SITE(125451));
(void)({ const Value t189633 = ({ Value t189632 = made(SHAPE(2031), {X2_84554, Value(47.0), ({ const Value t189630 = w_84499; ({ const Value t189631[] = {X2_84554}; invoke(t189630, NM(40), SITE(125452), t189631, uint32_t(1)); }); }), Value(2.0), Value(2048.0), Value(256.0), listed({Value((52.0 + (num(G16_84555) * 1.2))), Value(4.7), Value(17.0)})}); f14153(t189632, Value(function(w14167, "", 1, {st4_84500}, 2)), st4_84500, i_84491, opt_84498, f3_84495, old3_84497); }); set(i_84491, NM(1728), t189633, SITE(125453)); t189633; });
if (truthy(get(i_84491, NM(1728), SITE(125454)))) {
(void)({ const Value t189634 = self; ({ const Value t189635[] = {i_84491, out10_84492}; invoke(t189634, NM(3199), SITE(125455), t189635, uint32_t(2)); }); });
}
return undefined;
}
}
if (truthy(({ const bool t189639 = (equal(get(i_84491, NM(56), SITE(125456)), TX(8808)) && !truthy(get(i_84491, NM(3195), SITE(125457)))); !t189639 ? Value(t189639) : ({ const Value t189638 = get(get(i_84491, NM(554), SITE(125458)), NM(1384), SITE(125459)); truthy(t189638) ? t189638 : ({ const Value t189636 = G.LIVE3_3340; ({ const Value t189637[] = {get(get(i_84491, NM(554), SITE(125460)), NM(64), SITE(125461))}; invoke(t189636, NM(57), SITE(125462), t189637, uint32_t(1)); }); }); }); }))) {
{
Value q3_84557 = get(i_84491, NM(554), SITE(125463)); Value p2_84558 = ({ const Value t189640 = self; ({ const Value t189641[] = {get(i_84491, NM(83), SITE(125464)), out10_84492}; invoke(t189640, NM(173), SITE(125465), t189641, uint32_t(2)); }); }); Value edge5_84559 = (less(get(i_84491, NM(84), SITE(125468)), Value(0.0), 0) ? get(p2_84558, NM(1664), SITE(125466)) : get(p2_84558, NM(1665), SITE(125467))); Value z0_84560 = (less(get(i_84491, NM(84), SITE(125470)), Value(0.0), 0) ? add(Value(30.0), get(p2_84558, NM(1664), SITE(125469))) : Value(35.6)); double lat2_84561 = ({ Value t189645 = get(i_84491, NM(84), SITE(125471)); (num(t189645) * num(add(edge5_84559, (truthy(get(q3_84557, NM(1384), SITE(125478))) ? get(q3_84557, NM(854), SITE(125472)) : Value(({ double t189644 = (truthy(({ const Value t189642 = get(self, NM(84), SITE(125473)); ({ const Value t189643[] = {get(i_84491, NM(83), SITE(125474)), get(i_84491, NM(84), SITE(125475))}; invoke(t189642, NM(505), SITE(125476), t189643, uint32_t(2)); }); })) ? 4.4 : 3.5); Jmax(t189644, (num(get(q3_84557, NM(108), SITE(125477))) - num(z0_84560))); })))))); }); Value z_84562 = ({ const Value t189646 = self; ({ const Value t189647[] = {p2_84558, Value(lat2_84561)}; invoke(t189646, NM(3098), SITE(125479), t189647, uint32_t(2)); }); }); Value feet3_84563 = Value(array()); Value h4_84564 = ({ const Value t189648 = self; ({ const Value t189649[] = {p2_84558, get(i_84491, NM(84), SITE(125480)), Value(std::fabs(lat2_84561)), get(i_84491, NM(83), SITE(125481))}; invoke(t189648, NM(1166), SITE(125482), t189649, uint32_t(4)); }); });
if ((less(h4_84564, Value((num(get(p2_84558, NM(200), SITE(125483))) - 200.0)), 0) || (less(get(i_84491, NM(84), SITE(125484)), Value(0.0), 0) && !equal(({ const Value t189650 = self; ({ const Value t189651[] = {get(i_84491, NM(83), SITE(125485)), z_84562, h4_84564}; invoke(t189650, NM(1471), SITE(125486), t189651, uint32_t(3)); }); }), null)))) {
{
(void)({ const bool t189652 = true; set(i_84491, NM(1733), Value(t189652), SITE(125487)); t189652; });
return undefined;
}
}
{ double k_84565 = (-G.FEET_3341);
for (; ({ double t189654 = k_84565; (t189654 <= G.FEET_3341); }); (k_84565 = (k_84565 + 1.0))) {
{
Value X_84566 = ({ Value t189656 = get(i_84491, NM(83), SITE(125488)); add(t189656, Value(({ double t189655 = k_84565; (t189655 * G.STEP10_3342); }))); }); Value P14_84567 = ({ const Value t189657 = self; ({ const Value t189658[] = {X_84566, out10_84492}; invoke(t189657, NM(173), SITE(125489), t189658, uint32_t(2)); }); }); Value e_84568 = (less(get(i_84491, NM(84), SITE(125492)), Value(0.0), 0) ? get(P14_84567, NM(1664), SITE(125490)) : get(P14_84567, NM(1665), SITE(125491)));
{ double j_84569 = (-G.ROWS6_3343);
for (; ({ double t189660 = j_84569; (t189660 <= G.ROWS6_3343); }); (j_84569 = (j_84569 + 1.0))) {
{
double o_84570 = ({ Value t189662 = get(i_84491, NM(84), SITE(125493)); (num(t189662) * (lat2_84561 + ({ double t189661 = j_84569; (t189661 * G.APART2_3344); }))); });
(void)({ const Value t189663 = feet3_84563; ({ const Value t189664[] = {(less(Value(o_84570), add(e_84568, Value(0.3)), 0) ? get(P14_84567, NM(200), SITE(125494)) : ({ const Value t189665 = self; ({ const Value t189666[] = {P14_84567, get(i_84491, NM(84), SITE(125495)), Value(o_84570), X_84566}; invoke(t189665, NM(1166), SITE(125496), t189666, uint32_t(4)); }); }))}; invoke(t189663, NM(2), SITE(125497), t189664, uint32_t(1)); }); });
}
} }
}
} }
if (!truthy(get(q3_84557, NM(1384), SITE(125498)))) {
{
double N8_84571 = ((2.0 * G.ROWS6_3343) + 1.0);
{ double k_84572 = (G.FEET_3341 - 7.0);
for (; ({ double t189668 = k_84572; (t189668 < (G.FEET_3341 + 7.0)); }); (k_84572 = (k_84572 + 1.0))) {
{ double j_84573 = 1.0;
for (; (j_84573 < (N8_84571 - 2.0)); (j_84573 = (j_84573 + 1.0))) {
{
double a2_84574 = ({ double t189670 = (k_84572 * N8_84571); (t189670 + j_84573); }); Value l_84575 = listed({Value(a2_84574), Value((a2_84574 + 1.0)), Value((a2_84574 + N8_84571)), Value(((a2_84574 + N8_84571) + 1.0))}); Value hs_84576 = ({ const Value t189671 = l_84575; ({ const Value t189672[] = {Value(function(w14168, "", 1, {feet3_84563}, 2))}; invoke(t189671, NM(16), SITE(125499), t189672, uint32_t(1)); }); });
if ((({ Value t189677 = ({ const Value t189673 = global(NM(14), SITE(125500)); ({ Arr* t189674 = array(1); spread(t189674, hs_84576); const Value t189674r = invoke(t189673, NM(288), SITE(125501), t189674->a, uint32_t(t189674->n)); keep(t189674); t189674r; }); }); (num(t189677) - num(({ const Value t189675 = global(NM(14), SITE(125502)); ({ Arr* t189676 = array(1); spread(t189676, hs_84576); const Value t189676r = invoke(t189675, NM(287), SITE(125503), t189676->a, uint32_t(t189676->n)); keep(t189676); t189676r; }); }))); }) > 4.0)) {
{
(void)({ const bool t189678 = true; set(i_84491, NM(1733), Value(t189678), SITE(125504)); t189678; });
return undefined;
}
}
Value X_84577 = ({ Value t189681 = get(i_84491, NM(83), SITE(125505)); add(t189681, Value(({ double t189680 = (({ double t189679 = k_84572; (t189679 - G.FEET_3341); }) + 0.5); (t189680 * G.STEP10_3342); }))); }); Value P14_84578 = ({ const Value t189682 = self; ({ const Value t189683[] = {X_84577, out10_84492}; invoke(t189682, NM(173), SITE(125506), t189683, uint32_t(2)); }); }); double o_84579 = ({ Value t189686 = get(i_84491, NM(84), SITE(125507)); (num(t189686) * (lat2_84561 + ({ double t189685 = (({ double t189684 = j_84573; (t189684 - G.ROWS6_3343); }) + 0.5); (t189685 * G.APART2_3344); }))); });
if (less(Value(o_84579), add((less(get(i_84491, NM(84), SITE(125510)), Value(0.0), 0) ? get(P14_84578, NM(1664), SITE(125508)) : get(P14_84578, NM(1665), SITE(125509))), Value(0.4)), 0)) {
continue;
}
double d_84580 = ({ double t189692 = (num(({ Value t189689 = ({ Value t189688 = ({ Value t189687 = element(hs_84576, 0.0); add(t189687, element(hs_84576, 1.0)); }); add(t189688, element(hs_84576, 2.0)); }); add(t189689, element(hs_84576, 3.0)); })) / 4.0); (t189692 - num(({ const Value t189690 = self; ({ const Value t189691[] = {P14_84578, get(i_84491, NM(84), SITE(125511)), Value(o_84579), X_84577}; invoke(t189690, NM(1166), SITE(125512), t189691, uint32_t(4)); }); }))); });
if ((d_84580 > 0.0)) {
for (Walk t189693(l_84575); t189693.next();) { Value m4_84582 = t189693.now();
(void)({ const Value t189694 = feet3_84563; const Value t189695 = m4_84582; const Value t189696 = element(t189694, t189695); const double t189697 = (num(t189696) - (d_84580 + 0.04)); put(t189694, t189695, Value(t189697)); t189697; });
}
}
}
} }
} }
}
}
(void)({ const Value t189698 = made(SHAPE(2032), {get(q3_84557, NM(77), SITE(125513)), get(q3_84557, NM(108), SITE(125514)), get(q3_84557, NM(110), SITE(125515)), get(q3_84557, NM(64), SITE(125516)), get(i_84491, NM(84), SITE(125517)), Value(lat2_84561), feet3_84563, get(q3_84557, NM(1384), SITE(125518))}); set(i_84491, NM(790), t189698, SITE(125519)); t189698; });
return undefined;
}
}
Value P05_84513 = ({ Value t189700; t189700 = ({ const Value t189701 = get(get(w_84499, NM(78), SITE(125520)), NM(3117), SITE(125521)); if (t189701.none()) goto L189699; element(t189701, get(get(i_84491, NM(554), SITE(125522)), NM(64), SITE(125523))); }); L189699: t189700; });
if (truthy(({ const Value t189703 = P05_84513; !truthy(t189703) ? t189703 : Value(({ Value t189702 = get(i_84491, NM(394), SITE(125524)); equal(t189702, ({ 0.0; undefined; })); })); }))) {
(void)({ const Value t189706 = ({ Obj* t189704 = object(2); copyInto(t189704, get(i_84491, NM(554), SITE(125525))); t189704->put(NM(108), ({ const Value t189705[] = {get(i_84491, NM(554), SITE(125526)), get(self, NM(3095), SITE(125527))}; call(P05_84513, undefined, t189705, uint32_t(2)); })); Value{t189704}; }); set(i_84491, NM(554), t189706, SITE(125528)); t189706; });
}
Value q2_84514 = get(i_84491, NM(554), SITE(125529)); Value hut8_84515 = ({ const Value t189713 = ({ const bool t189709 = (equal(get(i_84491, NM(56), SITE(125530)), TX(8808)) && !truthy(get(i_84491, NM(3195), SITE(125531)))); !t189709 ? Value(t189709) : ({ const Value t189707 = G.HUTS_3212; ({ const Value t189708[] = {get(q2_84514, NM(64), SITE(125532))}; invoke(t189707, NM(57), SITE(125533), t189708, uint32_t(1)); }); }); }); !truthy(t189713) ? t189713 : Value(!truthy(({ const bool t189712 = less(get(q2_84514, NM(108), SITE(125534)), Value(60.0), 0); !t189712 ? Value(t189712) : ({ const Value t189710 = get(out10_84492, NM(74), SITE(125535)); ({ const Value t189711[] = {Value(function(w14169, "", 1, {i_84491}, 2))}; invoke(t189710, NM(55), SITE(125536), t189711, uint32_t(1)); }); }); }))); }); Value H6_84516 = ({ const Value t189714 = get(self, NM(3095), SITE(125537)); ({ const Value t189715[] = {get(q2_84514, NM(77), SITE(125538)), get(q2_84514, NM(108), SITE(125539))}; invoke(t189714, NM(53), SITE(125540), t189715, uint32_t(2)); }); }); Value ground5_84517 = (less(get(q2_84514, NM(108), SITE(125543)), Value(53.0), 0) ? ({ const Value t189716 = w_84499; ({ const Value t189717[] = {get(q2_84514, NM(77), SITE(125541))}; invoke(t189716, NM(40), SITE(125542), t189717, uint32_t(1)); }); }) : H6_84516);
(void)({ const Value t189721 = ({ const bool t189720 = equal(get(i_84491, NM(56), SITE(125544)), TX(8808)); t189720 ? Value(t189720) : ({ const Value t189718 = G.LEVEL5_3584; ({ const Value t189719[] = {get(q2_84514, NM(85), SITE(125545))}; invoke(t189718, NM(57), SITE(125546), t189719, uint32_t(1)); }); }); }); set(i_84491, NM(637), t189721, SITE(125547)); t189721; });
Value Q2_84518 = (truthy(({ const Value t189723 = get(i_84491, NM(637), SITE(125548)); !truthy(t189723) ? t189723 : Value(less(get(q2_84514, NM(108), SITE(125549)), Value(53.0), 0)); })) ? ({ Obj* t189722 = object(2); copyInto(t189722, q2_84514); t189722->put(NM(108), Value(53.0)); Value{t189722}; }) : q2_84514); bool sight_84519 = equal(get(i_84491, NM(56), SITE(125550)), TX(4192)); double m3_84520 = Jmax((sight_84519 ? 2.4 : 5.0), (((17.0 * 30.0) / num(get(q2_84514, NM(108), SITE(125551)))) * 1.25));
(void)({ const Value t189740 = ({ Value t189739 = made(SHAPE(2033), {get(q2_84514, NM(77), SITE(125552)), get(Q2_84518, NM(108), SITE(125553)), (truthy(({ Value t189727; t189727 = ({ const Value t189728 = get(get(get(get(self, NM(121), SITE(125556)), NM(4), SITE(125557)), NM(78), SITE(125558)), NM(1424), SITE(125559)); if (t189728.none()) goto L189726; ({ const Value t189729[] = {get(q2_84514, NM(85), SITE(125560))}; invoke(t189728, NM(57), SITE(125561), t189729, uint32_t(1)); }); }); L189726: t189727; })) ? ({ const Value t189724 = w_84499; ({ const Value t189725[] = {get(q2_84514, NM(77), SITE(125554))}; invoke(t189724, NM(40), SITE(125555), t189725, uint32_t(1)); }); }) : ground5_84517), Value(m3_84520), Value((sight_84519 ? ({ double t189730 = G.SHARP3_3566; (t189730 / Jmax(200.0, num(get(q2_84514, NM(108), SITE(125562))))); }) : 0.0)), Value(3.0), Value(!truthy(({ const Value t189731 = G.ALONG_3581; ({ const Value t189732[] = {get(q2_84514, NM(85), SITE(125563))}; invoke(t189731, NM(57), SITE(125564), t189732, uint32_t(1)); }); }))), Value((truthy(({ const Value t189733 = G.ALONG_3581; ({ const Value t189734[] = {get(q2_84514, NM(85), SITE(125565))}; invoke(t189733, NM(57), SITE(125566), t189734, uint32_t(1)); }); })) ? 1536.0 : 512.0)), ({ const Value t189738 = hut8_84515; truthy(t189738) ? t189738 : Value(((sight_84519 && !truthy(({ const Value t189735 = G.ALONG_3581; ({ const Value t189736[] = {get(q2_84514, NM(85), SITE(125567))}; invoke(t189735, NM(57), SITE(125568), t189736, uint32_t(1)); }); }))) && !truthy(get(({ const Value t189737[] = {get(q2_84514, NM(85), SITE(125569))}; call(G.hintOf_3439, undefined, t189737, uint32_t(1)); }), NM(637), SITE(125570))))); })}); f14153(t189739, Value(function(w14170, "", 1, {i_84491, Value(sight_84519), q2_84514, ground5_84517, Q2_84518}, 2)), st4_84500, i_84491, opt_84498, f3_84495, old3_84497); }); set(i_84491, NM(1728), t189740, SITE(125571)); t189740; });
if (!truthy(get(i_84491, NM(1728), SITE(125572)))) {
return undefined;
}
if (truthy(({ const Value t189744 = ({ const Value t189743 = ({ const bool t189741 = sight_84519; t189741 ? Value(t189741) : hut8_84515; }); !truthy(t189743) ? t189743 : ({ const Value t189742 = get(get(i_84491, NM(1728), SITE(125573)), NM(1726), SITE(125574)); truthy(t189742) ? t189742 : get(i_84491, NM(381), SITE(125575)); }); }); !truthy(t189744) ? t189744 : f4063(i_84491, (truthy(hut8_84515) ? get(q2_84514, NM(64), SITE(125576)) : get(q2_84514, NM(85), SITE(125577))), undefined); }))) {
{
Value lake4_84585 = (less(get(q2_84514, NM(108), SITE(125581)), Value(53.0), 3) ? ({ const Value t189745 = self; ({ const Value t189746[] = {get(q2_84514, NM(77), SITE(125578)), get(q2_84514, NM(108), SITE(125579)), H6_84516}; invoke(t189745, NM(1471), SITE(125580), t189746, uint32_t(3)); }); }) : null); bool wet7_84586 = !equal(lake4_84585, null); Value isle_84587 = ({ const bool t189748 = (wet7_84586 && sight_84519); !t189748 ? Value(t189748) : get(({ const Value t189747[] = {get(q2_84514, NM(85), SITE(125582))}; call(G.hintOf_3439, undefined, t189747, uint32_t(1)); }), NM(1731), SITE(125583)); });
if ((wet7_84586 && less(get(i_84491, NM(84), SITE(125584)), Value(0.0), 1))) {
{
(void)({ const Value t189749 = get(i_84491, NM(1728), SITE(125585)); invoke(t189749, NM(470), SITE(125586), nullptr, uint32_t(0)); });
(void)({ const Value t189750 = null; set(i_84491, NM(1728), t189750, SITE(125587)); t189750; });
(void)({ const bool t189751 = true; set(i_84491, NM(1733), Value(t189751), SITE(125588)); t189751; });
return undefined;
}
}
(void)({ const Value t189753 = i_84491; Value t189752 = get(t189753, NM(929), SITE(125589)); if (!truthy(t189752)) { t189752 = ({ Value t189756 = ({ const Value t189754 = self; ({ const Value t189755[] = {get(i_84491, NM(83), SITE(125591)), out10_84492}; invoke(t189754, NM(173), SITE(125592), t189755, uint32_t(2)); }); }); Value t189757 = (truthy(hut8_84515) ? get(q2_84514, NM(64), SITE(125593)) : get(q2_84514, NM(85), SITE(125594))); f4068(self, i_84491, out10_84492, t189756, t189757, (truthy(isle_84587) ? add(lake4_84585, Value(0.7)) : (wet7_84586 ? H6_84516 : ({ 0.0; undefined; })))); }); set(t189753, NM(929), t189752, SITE(125590)); } t189752; });
(void)({ const Value t189758 = isle_84587; set(get(i_84491, NM(929), SITE(125595)), NM(1731), t189758, SITE(125596)); t189758; });
(void)f4105(self, i_84491, out10_84492, get(i_84491, NM(929), SITE(125597)));
return undefined;
}
}
Value c2_84521 = get(i_84491, NM(1728), SITE(125598)); Value p_84522 = ({ const Value t189759 = self; ({ const Value t189760[] = {get(i_84491, NM(83), SITE(125599)), out10_84492}; invoke(t189759, NM(173), SITE(125600), t189760, uint32_t(2)); }); }); double half5_84523 = ({ double t189761 = (-num(get(c2_84521, NM(222), SITE(125601)))); Jmax(t189761, num(get(c2_84521, NM(223), SITE(125602)))); });
if (({ Value t189762 = get(i_84491, NM(394), SITE(125603)); equal(t189762, ({ 0.0; undefined; })); })) {
{
Value street9_84588 = ({ const bool t189765 = less(get(q2_84514, NM(108), SITE(125604)), Value(60.0), 0); !t189765 ? Value(t189765) : ({ const Value t189763 = get(out10_84492, NM(74), SITE(125605)); ({ const Value t189764[] = {Value(function(w14171, "", 1, {i_84491}, 2))}; invoke(t189763, NM(55), SITE(125606), t189764, uint32_t(1)); }); }); }); Value z0_84589 = (less(get(i_84491, NM(84), SITE(125608)), Value(0.0), 0) ? add(Value(30.0), get(p_84522, NM(1664), SITE(125607))) : Value(35.6)); double off3_84590 = ({ double t189766 = Jmax(2.0, (num(get(q2_84514, NM(108), SITE(125609))) - num(z0_84589))); (t189766 * (truthy(street9_84588) ? 0.42 : 1.0)); });
Value lat2_84591 = (less(get(i_84491, NM(84), SITE(125612)), Value(0.0), 0) ? Value(((-num(get(p_84522, NM(1664), SITE(125610)))) - off3_84590)) : add(get(p_84522, NM(1665), SITE(125611)), Value(off3_84590)));
Value edge5_84592 = (less(get(i_84491, NM(84), SITE(125615)), Value(0.0), 0) ? get(p_84522, NM(1664), SITE(125613)) : get(p_84522, NM(1665), SITE(125614))); bool wet7_84593 = (!equal(({ const Value t189767 = self; ({ const Value t189768[] = {get(q2_84514, NM(77), SITE(125616)), get(q2_84514, NM(108), SITE(125617)), H6_84516}; invoke(t189767, NM(1471), SITE(125618), t189768, uint32_t(3)); }); }), null) && less(get(q2_84514, NM(108), SITE(125619)), Value(53.0), 3)); Value need3_84594 = ({ Value t189772 = add(edge5_84592, (truthy(get(i_84491, NM(3195), SITE(125625))) ? add(get(G.BAY_970, NM(299), SITE(125620)), Value(0.7)) : Value((truthy(({ const bool t189771 = !sight_84519; !t189771 ? Value(t189771) : ({ const Value t189769 = get(self, NM(84), SITE(125621)); ({ const Value t189770[] = {get(i_84491, NM(83), SITE(125622)), get(i_84491, NM(84), SITE(125623))}; invoke(t189769, NM(505), SITE(125624), t189770, uint32_t(2)); }); }); })) ? 4.0 : 2.6)))); add(t189772, Value(Jmin(Jmax(num((less(get(i_84491, NM(84), SITE(125628)), Value(0.0), 0) ? get(c2_84521, NM(223), SITE(125626)) : Value((-num(get(c2_84521, NM(222), SITE(125627))))))), Jmin(half5_84523, 60.0)), 150.0))); });
if (less(Value(std::fabs(num(lat2_84591))), need3_84594, 0)) {
(void)(lat2_84591 = Value((num(get(i_84491, NM(84), SITE(125629))) * num(need3_84594))));
}
if ((wet7_84593 && less(get(i_84491, NM(84), SITE(125630)), Value(0.0), 1))) {
{
(void)({ const Value t189773 = get(i_84491, NM(1728), SITE(125631)); invoke(t189773, NM(470), SITE(125632), nullptr, uint32_t(0)); });
(void)({ const Value t189774 = null; set(i_84491, NM(1728), t189774, SITE(125633)); t189774; });
(void)({ const bool t189775 = true; set(i_84491, NM(1733), Value(t189775), SITE(125634)); t189775; });
return undefined;
}
}
Value z_84595 = ({ const Value t189776 = self; ({ const Value t189777[] = {p_84522, lat2_84591}; invoke(t189776, NM(3098), SITE(125635), t189777, uint32_t(2)); }); }); Value h4_84596 = ({ const Value t189778 = self; ({ const Value t189779[] = {p_84522, get(i_84491, NM(84), SITE(125636)), Value(std::fabs(num(lat2_84591))), get(i_84491, NM(83), SITE(125637))}; invoke(t189778, NM(1166), SITE(125638), t189779, uint32_t(4)); }); });
if ((less(get(i_84491, NM(84), SITE(125639)), Value(0.0), 0) && less(h4_84596, Value((num(get(p_84522, NM(200), SITE(125640))) - 200.0)), 0))) {
{
(void)({ const Value t189780 = get(i_84491, NM(1728), SITE(125641)); invoke(t189780, NM(470), SITE(125642), nullptr, uint32_t(0)); });
(void)({ const Value t189781 = null; set(i_84491, NM(1728), t189781, SITE(125643)); t189781; });
(void)({ const bool t189782 = true; set(i_84491, NM(1733), Value(t189782), SITE(125644)); t189782; });
return undefined;
}
}
(void)({ const Value t189783 = lat2_84591; set(i_84491, NM(394), t189783, SITE(125645)); t189783; });
Value W8_84597 = (less(get(i_84491, NM(84), SITE(125648)), Value(0.0), 0) ? ({ const Value t189784 = self; ({ const Value t189785[] = {get(i_84491, NM(83), SITE(125646)), z_84595, h4_84596}; invoke(t189784, NM(1471), SITE(125647), t189785, uint32_t(3)); }); }) : null);
(void)({ const Value t189787 = (wet7_84593 ? H6_84516 : Value(Jmax(num(h4_84596), num(({ const Value t189786 = W8_84597; !t189786.none() ? t189786 : Value((-1000000000.0)); }))))); set(i_84491, NM(188), t189787, SITE(125649)); t189787; });
(void)({ const bool t189788 = (wet7_84593 || !equal(W8_84597, null)); set(i_84491, NM(1428), Value(t189788), SITE(125650)); t189788; });
if (equal(get(q2_84514, NM(64), SITE(125651)), TX(1807))) {
{
(void)({ const double t189789 = 0.0; set(i_84491, NM(131), Value(t189789), SITE(125652)); t189789; });
for (Walk t189790(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t189790.next();) { Value u_84599 = t189790.now();
(void)({ const double t189796 = ({ Value t189795 = get(i_84491, NM(131), SITE(125653)); Jmin(num(t189795), (({ Value t189794 = ({ const Value t189791 = self; ({ const Value t189792[] = {p_84522, get(i_84491, NM(84), SITE(125654)), Value(({ Value t189793 = add(edge5_84592, Value(0.1)); Jmax(num(t189793), std::fabs(num(add(lat2_84591, u_84599)))); })), get(i_84491, NM(83), SITE(125655))}; invoke(t189791, NM(1166), SITE(125656), t189792, uint32_t(4)); }); }); (num(t189794) - num(get(i_84491, NM(188), SITE(125657)))); }) - 0.2)); }); set(i_84491, NM(131), Value(t189796), SITE(125658)); t189796; });
}
}
} else {
if (((!wet7_84593 && equal(W8_84597, null)) && (({ Value t189797 = get(c2_84521, NM(223), SITE(125659)); (num(t189797) - num(get(c2_84521, NM(222), SITE(125660)))); }) > 6.0))) {
{
Value low9_84600 = get(i_84491, NM(188), SITE(125661)); Value high4_84601 = get(i_84491, NM(188), SITE(125662));
for (Walk t189798(listed({Value((num(get(c2_84521, NM(222), SITE(125663))) * 0.9)), Value((num(get(c2_84521, NM(222), SITE(125664))) * 0.5)), Value((num(get(c2_84521, NM(223), SITE(125665))) * 0.5)), Value((num(get(c2_84521, NM(223), SITE(125666))) * 0.9))})); t189798.next();) { Value u_84602 = t189798.now();
{
Value o_84603 = add(lat2_84591, u_84602);
if (({ double t189799 = (num(o_84603) * num(get(i_84491, NM(84), SITE(125667)))); less(Value(t189799), add(edge5_84592, Value(1.0)), 0); })) {
continue;
}
Value h5_84604 = ({ const Value t189800 = self; ({ const Value t189801[] = {p_84522, get(i_84491, NM(84), SITE(125668)), Value(std::fabs(num(o_84603))), get(i_84491, NM(83), SITE(125669))}; invoke(t189800, NM(1166), SITE(125670), t189801, uint32_t(4)); }); });
(void)(low9_84600 = Value(Jmin(num(low9_84600), num(h5_84604))));
(void)(high4_84601 = Value(Jmax(num(high4_84601), num(h5_84604))));
}
}
if ((((sight_84519 && (half5_84523 < 45.0)) && (({ Value t189802 = high4_84601; (num(t189802) - num(low9_84600)); }) > 0.7)) && (({ Value t189803 = high4_84601; (num(t189803) - num(low9_84600)); }) < 7.0))) {
{
(void)({ const double t189804 = (num(high4_84601) - 0.3); set(i_84491, NM(188), Value(t189804), SITE(125671)); t189804; });
(void)({ const Value t189805 = low9_84600; set(i_84491, NM(739), t189805, SITE(125672)); t189805; });
}
} else {
(void)({ const double t189806 = 1.0; set(i_84491, NM(3200), Value(t189806), SITE(125673)); t189806; });
}
}
} else {
if (((!wet7_84593 && equal(W8_84597, null)) && (({ Value t189807 = get(c2_84521, NM(223), SITE(125674)); (num(t189807) - num(get(c2_84521, NM(222), SITE(125675)))); }) > 1.6))) {
(void)({ const double t189808 = 1.0; set(i_84491, NM(3200), Value(t189808), SITE(125676)); t189808; });
}
}
}
if (truthy(({ const Value t189810 = ({ const Value t189809 = get(i_84491, NM(3200), SITE(125677)); !truthy(t189809) ? t189809 : Value(!sight_84519); }); !truthy(t189810) ? t189810 : Value(!equal(get(q2_84514, NM(64), SITE(125678)), TX(1807))); }))) {
{ Value u_84605 = get(c2_84521, NM(222), SITE(125679)); Value was_84606 = null;
for (; ({ Value t189812 = u_84605; less(t189812, get(c2_84521, NM(223), SITE(125680)), 2); }); (void)(u_84605 = add(u_84605, Value(2.0)))) {
{
Value o_84607 = ({ Value t189813 = lat2_84591; add(t189813, u_84605); });
if (({ double t189814 = (num(o_84607) * num(get(i_84491, NM(84), SITE(125681)))); less(Value(t189814), add(edge5_84592, Value(1.0)), 0); })) {
continue;
}
Value h5_84608 = ({ const Value t189815 = self; ({ const Value t189816[] = {p_84522, get(i_84491, NM(84), SITE(125682)), Value(std::fabs(num(o_84607))), get(i_84491, NM(83), SITE(125683))}; invoke(t189815, NM(1166), SITE(125684), t189816, uint32_t(4)); }); });
if ((!equal(was_84606, null) && (std::fabs((num(h5_84608) - num(was_84606))) > 2.0))) {
{
(void)({ const Value t189817 = get(i_84491, NM(1728), SITE(125685)); invoke(t189817, NM(470), SITE(125686), nullptr, uint32_t(0)); });
(void)({ const Value t189818 = null; set(i_84491, NM(1728), t189818, SITE(125687)); t189818; });
(void)({ const bool t189819 = true; set(i_84491, NM(1733), Value(t189819), SITE(125688)); t189819; });
return undefined;
}
}
(void)(was_84606 = h5_84608);
}
} }
}
}
}
if (truthy(({ const Value t189825 = ({ const Value t189820 = G.ALONG_3581; ({ const Value t189821[] = {get(q2_84514, NM(85), SITE(125689))}; invoke(t189820, NM(57), SITE(125690), t189821, uint32_t(1)); }); }); truthy(t189825) ? t189825 : Value((sight_84519 && ({ Value t189824 = (less(get(i_84491, NM(84), SITE(125694)), Value(0.0), 0) ? get(c2_84521, NM(223), SITE(125691)) : Value(({ double t189822 = (-num(get(c2_84521, NM(222), SITE(125692)))); Jmax(t189822, num(get(c2_84521, NM(223), SITE(125693)))); }))); less(t189824, Value((({ double t189823 = std::fabs(num(get(i_84491, NM(394), SITE(125695)))); (t189823 - num((less(get(i_84491, NM(84), SITE(125698)), Value(0.0), 0) ? get(p_84522, NM(1664), SITE(125696)) : get(p_84522, NM(1665), SITE(125697))))); }) - 1.0)), 1); }))); }))) {
{
if (truthy(({ const Value t189828 = ({ const Value t189826 = G.ALONG_3581; ({ const Value t189827[] = {get(q2_84514, NM(85), SITE(125699))}; invoke(t189826, NM(57), SITE(125700), t189827, uint32_t(1)); }); }); truthy(t189828) ? t189828 : get(i_84491, NM(1428), SITE(125701)); }))) {
(void)({ const Value t189829 = self; ({ const Value t189830[] = {i_84491, out10_84492}; invoke(t189829, NM(366), SITE(125702), t189830, uint32_t(2)); }); });
} else {
(void)({ const Value t189831 = self; ({ const Value t189832[] = {i_84491, out10_84492, ground5_84517}; invoke(t189831, NM(2315), SITE(125703), t189832, uint32_t(3)); }); });
}
(void)({ const bool t189833 = true; set(i_84491, NM(151), Value(t189833), SITE(125704)); t189833; });
(void)({ const Value t189834 = ({ 0.0; undefined; }); set(i_84491, NM(739), t189834, SITE(125705)); t189834; });
}
} else {
if (truthy(get(i_84491, NM(3200), SITE(125706)))) {
(void)({ const Value t189835 = self; ({ const Value t189836[] = {i_84491, out10_84492, p_84522, ground5_84517, Value((less(get(i_84491, NM(84), SITE(125707)), Value(0.0), 1) && !truthy(get(get(i_84491, NM(1728), SITE(125708)), NM(37), SITE(125709)))))}; invoke(t189835, NM(3200), SITE(125710), t189836, uint32_t(5)); }); });
} else {
(void)({ const Value t189837 = self; ({ const Value t189838[] = {i_84491, out10_84492, p_84522, get(i_84491, NM(394), SITE(125711)), Value(({ Value t189840 = get(i_84491, NM(188), SITE(125712)); (num(t189840) - (truthy(({ const bool t189839 = sight_84519; !t189839 ? Value(t189839) : get(i_84491, NM(637), SITE(125713)); })) ? 0.25 : 0.0)); })), Value((less(get(i_84491, NM(84), SITE(125714)), Value(0.0), 1) && !truthy(get(get(i_84491, NM(1728), SITE(125715)), NM(37), SITE(125716))))), get(i_84491, NM(131), SITE(125717))}; invoke(t189837, NM(632), SITE(125718), t189838, uint32_t(7)); }); });
}
}
if (({ Value t189841 = get(i_84491, NM(739), SITE(125719)); !equal(t189841, ({ 0.0; undefined; })); })) {
(void)({ const Value t189842 = self; ({ const Value t189843[] = {i_84491, out10_84492}; invoke(t189842, NM(3201), SITE(125720), t189843, uint32_t(2)); }); });
}
if (truthy(({ Value t189845; t189845 = ({ const Value t189847 = ({ const Value t189846 = get(i_84491, NM(1728), SITE(125721)); if (t189846.none()) goto L189844; get(t189846, NM(1668), SITE(125722)); }); if (t189847.none()) goto L189844; lengthOf(t189847, SITE(125723)); }); L189844: t189845; }))) {
{
Value c3_84609 = get(i_84491, NM(1728), SITE(125724)); bool flip4_84610 = (less(get(i_84491, NM(84), SITE(125725)), Value(0.0), 1) && !truthy(get(c3_84609, NM(37), SITE(125726)))); Value l0_84611 = ({ const Value t189848[] = {p_84522, get(i_84491, NM(394), SITE(125727))}; call(G.bow2_3190, undefined, t189848, uint32_t(2)); });
(void)({ const Value t189850 = ({ const Value t189849[] = {get(c3_84609, NM(1668), SITE(125728)), Value(function(w14172, "", 2, {i_84491, out10_84492, Value(flip4_84610), c3_84609, p_84522, l0_84611, self}, 2))}; call(G.vents_3217, undefined, t189849, uint32_t(2)); }); set(i_84491, NM(1668), t189850, SITE(125729)); t189850; });
}
}
if (!sight_84519) {
(void)({ const bool t189851 = true; set(i_84491, NM(2100), Value(t189851), SITE(125730)); t189851; });
}
}
 catch (Thrown& t189515) { (void)t189515; Value e_84616 = t189515.v;
(void)({ const bool t189852 = !truthy(get(i_84491, NM(235), SITE(125731))); set(i_84491, NM(1733), Value(t189852), SITE(125732)); t189852; });
if (!truthy(get(self, NM(2341), SITE(125733)))) {
(void)({ const Value t189853 = construct(global(NM(454), SITE(125734)), nullptr, uint32_t(0)); set(self, NM(2341), t189853, SITE(125735)); t189853; });
}
Value n3_84617 = ({ const Value t189861 = ({ const Value t189860 = ({ Value t189855; t189855 = ({ const Value t189856 = get(i_84491, NM(554), SITE(125736)); if (t189856.none()) goto L189854; get(t189856, NM(85), SITE(125737)); }); L189854: t189855; }); truthy(t189860) ? t189860 : ({ Value t189858; t189858 = ({ const Value t189859 = get(i_84491, NM(554), SITE(125738)); if (t189859.none()) goto L189857; get(t189859, NM(64), SITE(125739)); }); L189857: t189858; }); }); truthy(t189861) ? t189861 : get(i_84491, NM(56), SITE(125740)); });
if (!truthy(({ const Value t189862 = get(self, NM(2341), SITE(125741)); ({ const Value t189863[] = {n3_84617}; invoke(t189862, NM(57), SITE(125742), t189863, uint32_t(1)); }); }))) {
{
(void)({ const Value t189864 = get(self, NM(2341), SITE(125743)); ({ const Value t189865[] = {n3_84617}; invoke(t189864, NM(232), SITE(125744), t189865, uint32_t(1)); }); });
(void)({ const Value t189866 = global(NM(2280), SITE(125745)); ({ const Value t189867[] = {TX(8810), n3_84617, get(e_84616, NM(2597), SITE(125746))}; invoke(t189866, NM(36), SITE(125747), t189867, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// map 112460
Value f14246(Value e_85185, Value yaw_85164) { Globals& G = *now_; 
return listed({({ const Value t191239[] = {Value((num(yaw_85164) - num(get(e_85185, NM(95), SITE(127235)))))}; call(G.wrap_3590, undefined, t191239, uint32_t(1)); }), Value(0.0), Value(({ Value t191240 = get(e_85185, NM(283), SITE(127236)); (num(t191240) / num(get(e_85185, NM(770), SITE(127237)))); })), Value(({ Value t191241 = get(e_85185, NM(283), SITE(127238)); (num(t191241) / num(get(e_85185, NM(200), SITE(127239)))); }))});
}
// pan2 113889
Value w14312(const Call& c) { Globals& G = *now_; (void)c;     Value y02_85429 = c[0]; Value w0_85430 = c[1]; Value y12_85431 = c[2]; Value w1_85432 = c[3]; Value t191620 = c[4]; if (t191620.undef()) t191620 = Value(4.0); Value r_85433 = t191620; Value t191621 = c[5]; if (t191621.undef()) t191621 = Value(0.0); Value b0_85434 = t191621; Value t191622 = c[6]; if (t191622.undef()) t191622 = Value(0.0); Value b1_85435 = t191622; 
double l_85436 = ({ double t191623 = (num(w1_85432) - num(w0_85430)); Jhypot(t191623, (num(y12_85431) - num(y02_85429))); }); double k_85437 = (Jmin(num(r_85433), (l_85436 / 2.0)) / l_85436); Value X_85439 = f14313(w0_85430, w1_85432, k_85437); Value Y_85440 = f14313(y02_85429, y12_85431, k_85437); Value U2_85441 = f14313(w1_85432, w0_85430, k_85437); Value V3_85442 = f14313(y12_85431, y02_85429, k_85437); Value p_85443 = ({ const Value t191624[] = {Value((num(w0_85430) - num(r_85433)))}; call(G.N4_3622, undefined, t191624, uint32_t(1)); }); Value q2_85444 = ({ const Value t191625[] = {Value((num(w1_85432) - num(r_85433)))}; call(G.N4_3622, undefined, t191625, uint32_t(1)); });
return glue({TX(1643), Value((-num(p_85443))), TX(1), y02_85429, TX(2528), ({ const Value t191626[] = {add(y02_85429, Value((2.0 * num(b0_85434))))}; call(G.N4_3622, undefined, t191626, uint32_t(1)); }), TX(197), p_85443, TX(1), y02_85429, TX(8817), w0_85430, TX(1), y02_85429, TX(197), X_85439, TX(1), Y_85440, TX(2502), U2_85441, TX(1), V3_85442, TX(8817), w1_85432, TX(1), y12_85431, TX(197), q2_85444, TX(1), y12_85431, TX(2528), ({ const Value t191627[] = {add(y12_85431, Value((2.0 * num(b1_85435))))}; call(G.N4_3622, undefined, t191627, uint32_t(1)); }), TX(197), Value((-num(q2_85444))), TX(1), y12_85431, TX(8817), Value((-num(w1_85432))), TX(1), y12_85431, TX(197), Value((-num(U2_85441))), TX(1), V3_85442, TX(2502), Value((-num(X_85439))), TX(1), Y_85440, TX(8817), Value((-num(w0_85430))), TX(1), y02_85429, TX(197), Value((-num(p_85443))), TX(1), y02_85429, TX(2503)});
}
// back 114570
Value w14364(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85583 = c[0]; 
(void)({ const Value t192152 = P14_85583; ({ const Value t192153[] = {TX(8870), Value(0.5), TX(2505), Value(0.7)}; invoke(t192152, NM(183), SITE(127624), t192153, uint32_t(4)); }); });
(void)({ const Value t192154[] = {P14_85583, TX(8871)}; call(G.line5_3648, undefined, t192154, uint32_t(2)); });
(void)({ const Value t192155 = P14_85583; ({ const Value t192156[] = {({ const Value t192157[] = {Value((-97.0)), Value(44.0), Value(97.0), Value(47.0)}; call(G.bx_3625, undefined, t192157, uint32_t(4)); }), TX(2510), Value(0.8)}; invoke(t192155, NM(181), SITE(127625), t192156, uint32_t(3)); }); });
(void)({ const Value t192158[] = {P14_85583, listed({listed({Value(52.0), Value(70.0)}), listed({Value(92.0), Value(70.0)}), listed({Value(94.0), Value(91.0)}), listed({Value(62.0), Value(91.0)})}), TX(8872), Value(false), Value(4.0)}; call(G.lam_6667, undefined, t192158, uint32_t(5)); });
(void)({ const Value t192159 = P14_85583; ({ const Value t192160[] = {({ const Value t192161[] = {Value((-46.0)), Value(86.0), Value(46.0), Value(88.0), Value(0.8)}; call(G.bx_3625, undefined, t192161, uint32_t(5)); }), TX(2510), Value(0.8)}; invoke(t192159, NM(181), SITE(127626), t192160, uint32_t(3)); }); });
(void)({ const Value t192162 = P14_85583; ({ const Value t192163[] = {TX(1421), ({ const Value t192164[] = {Value((-12.0)), Value(105.4), Value(12.0), Value(107.6), Value(0.8)}; call(G.bx_3625, undefined, t192164, uint32_t(5)); })}; invoke(t192162, NM(257), SITE(127627), t192163, uint32_t(2)); }); });
(void)({ const Value t192165 = P14_85583; ({ const Value t192166[] = {({ const Value t192167[] = {Value(47.0), Value(106.8), Value(2.4), Value(1.2)}; call(G.ov_3626, undefined, t192167, uint32_t(4)); }), TX(45), Value(0.9)}; invoke(t192165, NM(96), SITE(127628), t192166, uint32_t(3)); }); });
return undefined;
}
// lid 114619
Value w14368(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85588 = c[0]; 
(void)({ const Value t192200[] = {P14_85588, G.PATOKA_3665, ({ const Value t192201 = get(get(P14_85588, NM(112), SITE(127640)), NM(564), SITE(127641)); truthy(t192201) ? t192201 : TX(285); })}; call(G.livery_3658, undefined, t192200, uint32_t(3)); });
(void)({ const Value t192202 = P14_85588; ({ const Value t192203[] = {({ const Value t192204[] = {Value(90.0), Value(82.0), Value(100.6), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_3627, undefined, t192204, uint32_t(7)); }), Value(90.0), Value(100.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t192202, NM(236), SITE(127642), t192203, uint32_t(4)); }); });
return undefined;
}
// over 114642
Value w14371(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85592 = c[0]; 
(void)({ const Value t192236 = P14_85592; ({ const Value t192237[] = {({ const Value t192238[] = {Value((-32.0)), Value(147.0), Value(32.0), Value(151.0), Value(1.0)}; call(G.bx_3625, undefined, t192238, uint32_t(5)); }), TX(2549)}; invoke(t192236, NM(181), SITE(127651), t192237, uint32_t(2)); }); });
(void)({ Arr* t192239 = array(5); t192239->push(P14_85592); t192239->push(Value(50.0)); t192239->push(Value(152.0)); t192239->push(Value(163.0)); spread(t192239, get(G.LTS_3662, NM(3240), SITE(127652))); const Value t192239r = call(G.beam_3659, undefined, t192239->a, uint32_t(t192239->n)); keep(t192239); t192239r; });
return undefined;
}
// back 116274
Value w14497(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85883 = c[0]; 
(void)f4594(P14_85883, MISSING);
(void)({ const Value t194058 = P14_85883; ({ const Value t194059[] = {({ const Value t194060[] = {Value((-122.0)), Value(236.0), Value(122.0), Value(239.6)}; call(G.bx_3625, undefined, t194060, uint32_t(4)); }), listed({Value(190.0), Value(116.0), Value(36.0)})}; invoke(t194058, NM(181), SITE(128148), t194059, uint32_t(2)); }); });
(void)({ const Value t194061 = P14_85883; ({ const Value t194062[] = {({ const Value t194063[] = {Value(30.0), Value(150.0), Value(52.0), Value(172.0), Value(1.0)}; call(G.bx_3625, undefined, t194063, uint32_t(5)); }), listed({Value(190.0), Value(40.0), Value(32.0)})}; invoke(t194061, NM(181), SITE(128149), t194062, uint32_t(2)); }); });
(void)({ const Value t194064 = P14_85883; ({ const Value t194065[] = {({ const Value t194066[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3625, undefined, t194066, uint32_t(5)); }), TX(2532)}; invoke(t194064, NM(96), SITE(128150), t194065, uint32_t(2)); }); });
(void)f4587(P14_85883, 132.0, undefined);
(void)({ const Value t194067[] = {P14_85883, Value(116.0), Value(126.0)}; call(G.tops_3704, undefined, t194067, uint32_t(3)); });
return undefined;
}
// face 118415
Value w14649(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86301 = c[0]; 
(void)({ const Value t196437 = P14_86301; ({ const Value t196438[] = {({ const Value t196439[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx_3625, undefined, t196439, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196437, NM(181), SITE(128928), t196438, uint32_t(3)); }); });
return undefined;
}
// first 118566
Value w14661(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86324 = c[0]; 
(void)({ const Value t196620[] = {P14_86324, Value(0.0), Value(217.0)}; call(G.beacon2_3746, undefined, t196620, uint32_t(3)); });
return undefined;
}
// function 118920
Value w14702(const Call& c) { (void)c;     Value v_86396 = c[0]; 
return ({ Obj* t196971 = object(2); copyInto(t196971, v_86396); t196971->put(NM(7), Value((-num(get(v_86396, NM(7), SITE(129085)))))); Value{t196971}; });
}
// function 119598
Value w14729(const Call& c) { (void)c;   const Value x_86547 = c.fn->held_()[0]; const Value z_86549 = c.fn->held_()[1]; const Value y_86548 = c.fn->held_()[2];  Value t_86554 = c[0]; 
Value h4_86555 = ({ const Value t198458 = t_86554; ({ const Value t198459[] = {TX(1396)}; invoke(t198458, NM(1059), SITE(129594), t198459, uint32_t(1)); }); }); const Value t198466 = listOf(({ const Value t198464 = ({ const Value t198462 = ({ const Value t198460 = t_86554; ({ const Value t198461[] = {TX(1396), TX(2)}; invoke(t198460, NM(1536), SITE(129595), t198461, uint32_t(2)); }); }); ({ const Value t198463[] = {TX(1)}; invoke(t198462, NM(20), SITE(129596), t198463, uint32_t(1)); }); }); ({ const Value t198465[] = {global(NM(1043), SITE(129597))}; invoke(t198464, NM(16), SITE(129598), t198465, uint32_t(1)); }); })); Value a2_86556 = element(t198466, 0.0); Value b_86557 = element(t198466, 1.0);
return glue({add(x_86547, Value((num(a2_86556) * num(z_86549)))), TX(1), add(y_86548, Value((num(b_86557) * num(z_86549)))), (truthy(h4_86555) ? TX(1396) : TX(2))});
}
// key7 120521
Value f14757(double x_86795, double y_86796, Value c2_86797, Value P14_86784) { Globals& G = *now_; 
(void)({ const Value t200328 = P14_86784; ({ const Value t200329[] = {({ const Value t200330[] = {Value(x_86795), Value(y_86796), Value(1.15)}; call(G.ring3_3757, undefined, t200330, uint32_t(3)); }), TX(1424)}; invoke(t200328, NM(181), SITE(130250), t200329, uint32_t(2)); }); });
(void)({ const Value t200331 = P14_86784; ({ const Value t200332[] = {({ const Value t200333[] = {Value(x_86795), Value(y_86796), Value(0.9)}; call(G.ring3_3757, undefined, t200333, uint32_t(3)); }), c2_86797}; invoke(t200331, NM(181), SITE(130251), t200332, uint32_t(2)); }); });
return undefined;
}
// mirror7 123517
Value w14895(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87560 = c[0]; Value x_87561 = c[1]; Value y_87562 = c[2]; Value t206323 = c[3]; if (t206323.undef()) t206323 = Value(34.0); Value w_87563 = t206323; Value t206324 = c[4]; if (t206324.undef()) t206324 = Value(9.0); Value h4_87564 = t206324; 
(void)(y_87562 = add(y_87562, Value(7.0)));
(void)({ const Value t206325 = P14_87560; ({ const Value t206326[] = {({ const Value t206327[] = {x_87561, add(({ Value t206328 = y_87562; add(t206328, Value((num(h4_87564) / 2.0))); }), Value(12.0)), Value(4.0), Value(24.0)}; call(G.box7_3833, undefined, t206327, uint32_t(4)); }), TX(1424)}; invoke(t206325, NM(181), SITE(132256), t206326, uint32_t(2)); }); });
(void)({ const Value t206329 = P14_87560; ({ const Value t206330[] = {({ const Value t206331[] = {x_87561, y_87562, w_87563, h4_87564, Value(3.0)}; call(G.box7_3833, undefined, t206331, uint32_t(5)); }), TX(1424)}; invoke(t206329, NM(181), SITE(132257), t206330, uint32_t(2)); }); });
(void)({ const Value t206332 = P14_87560; ({ const Value t206333[] = {({ const Value t206334[] = {x_87561, y_87562, Value((num(w_87563) - 2.4)), Value((num(h4_87564) - 2.4)), Value(2.0)}; call(G.box7_3833, undefined, t206334, uint32_t(5)); }), Value(({ Value t206335 = y_87562; (num(t206335) - (num(h4_87564) / 2.0)); })), ({ Value t206336 = y_87562; add(t206336, Value((num(h4_87564) / 2.0))); }), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(104.0), Value(120.0), Value(128.0)})})})}; invoke(t206332, NM(236), SITE(132258), t206333, uint32_t(4)); }); });
return undefined;
}
// bonnet 123665
Value w14901(const Call& c) { (void)c;     Value P14_87605 = c[0]; 
(void)({ const Value t206538 = P14_87605; ({ const Value t206539[] = {TX(10988), Value((-20.0)), Value((-11.4)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t206538, NM(236), SITE(132337), t206539, uint32_t(4)); }); });
(void)({ const Value t206540 = P14_87605; ({ const Value t206541[] = {TX(10989), Value(0.9), TX(1424), Value(1.0)}; invoke(t206540, NM(183), SITE(132338), t206541, uint32_t(4)); }); });
(void)({ const Value t206542 = P14_87605; ({ const Value t206543[] = {TX(10990), Value(0.9), TX(1424), Value(1.0)}; invoke(t206542, NM(183), SITE(132339), t206543, uint32_t(4)); }); });
return undefined;
}
// knob 125108
Value w14971(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87984 = c[0]; Value x_87985 = c[1]; Value y_87986 = c[2]; Value r_87987 = c[3]; Value t208993 = c[4]; if (t208993.undef()) t208993 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value col_87988 = t208993; 
(void)({ const Value t208994 = P14_87984; ({ const Value t208995[] = {({ const Value t208996[] = {x_87985, y_87986, r_87987}; call(G.el_3865, undefined, t208996, uint32_t(3)); }), TX(1424)}; invoke(t208994, NM(181), SITE(133331), t208995, uint32_t(2)); }); });
(void)({ const Value t208997 = P14_87984; ({ const Value t208998[] = {({ const Value t208999[] = {x_87985, y_87986, Value((num(r_87987) * 0.8))}; call(G.el_3865, undefined, t208999, uint32_t(3)); }), col_87988}; invoke(t208997, NM(181), SITE(133332), t208998, uint32_t(2)); }); });
(void)({ const Value t209000 = P14_87984; ({ const Value t209001[] = {glue({TX(1643), x_87985, TX(1), add(y_87986, Value((num(r_87987) * 0.2))), TX(2502), x_87985, TX(1), add(y_87986, Value((num(r_87987) * 0.75)))}), Value((num(r_87987) * 0.18)), TX(2549), Value(0.8)}; invoke(t209000, NM(183), SITE(133333), t209001, uint32_t(4)); }); });
return undefined;
}
// face4 132093
Value f15411(Value y_90374, Value z_90375, Value w0_90376, Value w1_90377, Value c2_90378, Value q2_90379, double o_90380, Value L3_90337, double g_90359, double back5_90347, Value C5_90342, Value U2_90340, Value V3_90341) { if (missing(o_90380)) o_90380 = 0.0; 
return ({ const Value t220857 = L3_90337; ({ const Value t220858[] = {f15409((g_90359 + (back5_90347 * o_90380)), y_90374, Value((-num(w0_90376))), C5_90342, U2_90340, V3_90341), f15409((g_90359 + (back5_90347 * o_90380)), y_90374, w0_90376, C5_90342, U2_90340, V3_90341), f15409((g_90359 + (back5_90347 * o_90380)), z_90375, w1_90377, C5_90342, U2_90340, V3_90341), f15409((g_90359 + (back5_90347 * o_90380)), z_90375, Value((-num(w1_90377))), C5_90342, U2_90340, V3_90341), c2_90378, q2_90379}; invoke(t220857, NM(1625), SITE(138274), t220858, uint32_t(6)); }); });
}
// waits 132173
Value w15418(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_90400 = c[0]; Value ms_90401 = c[1]; 
if (less(ms_90401, Value(40.0), 0)) {
(void)({ const bool t220895 = false; set(self, NM(2074), Value(t220895), SITE(138309)); t220895; });
}
if (truthy(({ const bool t220896 = less(ms_90401, Value(3000.0), 1); t220896 ? Value(t220896) : get(self, NM(2074), SITE(138310)); }))) {
return Value(false);
}
Value t_90402 = get(({ const Value t220897 = get(self, NM(4), SITE(138311)); ({ const Value t220898[] = {s2_90400}; invoke(t220897, NM(87), SITE(138312), t220898, uint32_t(1)); }); }), NM(1290), SITE(138313));
if ((!truthy(({ const Value t220899[] = {get(self, NM(4), SITE(138314)), s2_90400}; call(G.domeAt_2663, undefined, t220899, uint32_t(2)); })) && !truthy(({ Value t220901; t220901 = ({ const Value t220903 = ({ const Value t220902 = t_90402; if (t220902.none()) goto L220900; get(t220902, NM(76), SITE(138315)); }); ({ const Value t220904[] = {Value(function(w15419, "", 1, {s2_90400}, 2))}; invoke(t220903, NM(55), SITE(138316), t220904, uint32_t(1)); }); }); L220900: t220901; })))) {
return Value(false);
}
for (Walk t220905(({ const Value t220906 = get(get(get(self, NM(1385), SITE(138317)), NM(1667), SITE(138318)), NM(197), SITE(138319)); invoke(t220906, NM(1296), SITE(138320), nullptr, uint32_t(0)); })); t220905.next();) { Value q2_90404 = t220905.now();
if (truthy(({ const bool t220910 = (less(add(get(q2_90404, NM(77), SITE(138321)), Value(100.0)), s2_90400, 1) && ({ Value t220907 = get(q2_90404, NM(77), SITE(138322)); less(t220907, add(s2_90400, Value(300.0)), 0); })); !t220910 ? Value(t220910) : ({ const Value t220908 = get(q2_90404, NM(440), SITE(138323)); ({ const Value t220909[] = {Value(function(w15420, "", 1, {}, 2))}; invoke(t220908, NM(55), SITE(138324), t220909, uint32_t(1)); }); }); }))) {
{
(void)({ const bool t220911 = true; set(self, NM(2074), Value(t220911), SITE(138325)); t220911; });
return Value(false);
}
}
}
return Value(true);
}
// rooms 132341
Value w15438(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_90531 = get(get(self, NM(1385), SITE(138550)), NM(1200), SITE(138551)); Value w_90532 = get(self, NM(4), SITE(138552)); Value v_90533 = get(self, NM(983), SITE(138553));
Box* n3_90534 = box(Value(0.0));

for (Walk t221204(get(self, NM(74), SITE(138554))); t221204.next();) { Value q2_90543 = t221204.now();
{
Value S37_90544 = ({ const Value t221205[] = {w_90532, q2_90543}; call(G.lockState_2653, undefined, t221205, uint32_t(2)); }); double jr_90545 = ((30.0 - num(({ const Value t221206[] = {({ const Value t221207 = w_90532; ({ const Value t221208[] = {get(q2_90543, NM(95), SITE(138555))}; invoke(t221207, NM(116), SITE(138556), t221208, uint32_t(1)); }); })}; call(G.nearOf_237, undefined, t221206, uint32_t(1)); }))) + 1.14); double jl_90546 = (-8.13);
{ Value i_90547 = get(q2_90543, NM(1585), SITE(138557));
for (; truthy(({ const double t221210 = num(i_90547); i_90547 = Value((t221210 - 1.0)); t221210; })); ) {
{
Value a2_90548 = add(({ Value t221211 = get(q2_90543, NM(1584), SITE(138558)); element(t221211, i_90547); }), Value(0.62)); double b_90549 = (num(({ Value t221212 = get(q2_90543, NM(1584), SITE(138559)); element(t221212, add(i_90547, Value(1.0))); })) - 0.62);
if (((b_90549 < (num(s2_90531) - 8.0)) || less(a2_90548, add(s2_90531, Value(700.0)), 1))) {
continue;
}
Value p_90550 = ({ Value t221213 = get(S37_90544, NM(221), SITE(138560)); element(t221213, i_90547); }); Value T4_90551 = (truthy(get(q2_90543, NM(84), SITE(138561))) ? ({ const Value t221214[] = {p_90550}; call(G.tone_2814, undefined, t221214, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double beat3_90552 = ((std::fabs(num(({ Value t221215 = get(S37_90544, NM(217), SITE(138564)); element(t221215, i_90547); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(get(self, NM(1385), SITE(138562)), NM(1271), SITE(138563))) * 7.0)))) : 0.0); double k_90553 = ((0.05 + (0.2 * (1.0 - num(p_90550)))) + (0.08 * beat3_90552)); Value P14_90554 = Value(function(w15440, "P14", 1, {Value(jl_90546), Value(jr_90545), self}, 2));
{ double x_90557 = Jmax(num(a2_90548), (num(s2_90531) - 10.0)); Value was_90558 = ({ const Value t221217[] = {Value(x_90557)}; call(P14_90554, undefined, t221217, uint32_t(1)); });
for (; (x_90557 < (b_90549 - 0.01)); ) {
{
(void)(x_90557 = Jmin(b_90549, (x_90557 + 12.0)));
Value to_90559 = ({ const Value t221218[] = {Value(x_90557)}; call(P14_90554, undefined, t221218, uint32_t(1)); });
{ double e_90560 = 0.0;
for (; (e_90560 < 3.0); (e_90560 = (e_90560 + 1.0))) {
(void)({ Value t221222 = ({ Value t221220 = was_90558; element(t221220, e_90560); }); Value t221223 = element(to_90559, e_90560); Value t221224 = element(to_90559, (e_90560 + 1.0)); Value t221225 = ({ Value t221221 = was_90558; element(t221221, (e_90560 + 1.0)); }); f15439(t221222, t221223, t221224, t221225, T4_90551, ((e_90560 == 1.0) ? (k_90553 * 1.2) : k_90553), n3_90534, v_90533); });
} }
(void)(was_90558 = to_90559);
}
} }
Value W8_90555 = ({ const Value t221226[] = {T4_90551, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.5)}; call(G.mixc12_4020, undefined, t221226, uint32_t(3)); });
{ double x_90561 = (std::floor((b_90549 / 6.0)) * 6.0);
for (; less(Value(x_90561), a2_90548, 1); (void)(x_90561 = (x_90561 - 6.0))) {
if (((({ double t221228 = (x_90561 - 1.9); less(Value(t221228), add(a2_90548, Value(0.4)), 1); }) && ((x_90561 + 1.9) < (b_90549 - 0.4))) && ({ double t221229 = x_90561; (t221229 > (num(s2_90531) - 8.0)); }))) {
(void)({ Value t221238 = ({ const Value t221230 = self; ({ const Value t221231[] = {Value((x_90561 - 1.9)), Value((-3.2)), Value(6.09)}; invoke(t221230, NM(53), SITE(138565), t221231, uint32_t(3)); }); }); Value t221239 = ({ const Value t221232 = self; ({ const Value t221233[] = {Value((x_90561 + 1.9)), Value((-3.2)), Value(6.09)}; invoke(t221232, NM(53), SITE(138566), t221233, uint32_t(3)); }); }); Value t221240 = ({ const Value t221234 = self; ({ const Value t221235[] = {Value((x_90561 + 1.9)), Value((-2.7)), Value(6.09)}; invoke(t221234, NM(53), SITE(138567), t221235, uint32_t(3)); }); }); f15439(t221238, t221239, t221240, ({ const Value t221236 = self; ({ const Value t221237[] = {Value((x_90561 - 1.9)), Value((-2.7)), Value(6.09)}; invoke(t221236, NM(53), SITE(138568), t221237, uint32_t(3)); }); }), W8_90555, 0.96, n3_90534, v_90533); });
}
} }
}
} }
}
}
return n3_90534->v;
}
// P14 132363
Value w15440(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double jl_90546 = num(c.fn->held_()[0]); const double jr_90545 = num(c.fn->held_()[1]);  Value x_90556 = c[0]; 
return listed({({ const Value t221267 = self; ({ const Value t221268[] = {x_90556, Value(jl_90546), Value(0.24)}; invoke(t221267, NM(53), SITE(138570), t221268, uint32_t(3)); }); }), ({ const Value t221269 = self; ({ const Value t221270[] = {x_90556, Value(jl_90546), Value(6.14)}; invoke(t221269, NM(53), SITE(138571), t221270, uint32_t(3)); }); }), ({ const Value t221271 = self; ({ const Value t221272[] = {x_90556, Value(jr_90545), Value(6.14)}; invoke(t221271, NM(53), SITE(138572), t221272, uint32_t(3)); }); }), ({ const Value t221273 = self; ({ const Value t221274[] = {x_90556, Value(jr_90545), Value(0.24)}; invoke(t221273, NM(53), SITE(138573), t221274, uint32_t(3)); }); })});
}
// function 133132
Value w15483(const Call& c) { (void)c;   const Value o_90905 = c.fn->held_()[0];  Value p_90907 = c[0]; 
return listed({glue({TX(1433), get(o_90905, NM(135), SITE(139395)), TX(115), get(p_90907, NM(115), SITE(139396)), get(p_90907, NM(128), SITE(139397)), (truthy(get(o_90905, NM(1783), SITE(139398))) ? TX(1390) : TX(2))}), made(SHAPE(2144), {get(o_90905, NM(135), SITE(139399)), Value(!!truthy(get(o_90905, NM(1783), SITE(139400)))), ({ Obj* t222190 = object(1); copyInto(t222190, p_90907); Value{t222190}; })})});
}
// ball 133471
Value w15521(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_91168 = c[0]; Value y_91169 = c[1]; Value z_91170 = c[2]; Value r_91171 = c[3]; Value c2_91172 = c[4]; Value a2_91173 = c[5]; 
Value A3_91174 = get(self, NM(1385), SITE(140100)); Value e_91175 = get(A3_91174, NM(805), SITE(140101)); Value l_91176 = get(self, NM(95), SITE(140102));
if ((less(a2_91173, Value(0.012), 0) || ({ Value t222912 = add(get(self, NM(115), SITE(140103)), Value(54.0)); less(t222912, lengthOf(l_91176, SITE(140104)), 1); }))) {
return undefined;
}
(void)(x_91168 = Value(({ Value t222913 = x_91168; (num(t222913) - num(element(e_91175, 0.0))); })));
(void)(y_91169 = Value(({ Value t222914 = y_91169; (num(t222914) - num(element(e_91175, 1.0))); })));
(void)(z_91170 = Value(({ Value t222915 = z_91170; (num(t222915) - num(element(e_91175, 2.0))); })));
double deep4_91177 = ({ double t222918 = ({ Value t222916 = x_91168; (num(t222916) * num(element(get(A3_91174, NM(1669), SITE(140105)), 0.0))); }); (t222918 + ({ Value t222917 = z_91170; (num(t222917) * num(element(get(A3_91174, NM(1669), SITE(140106)), 2.0))); })); });
if ((deep4_91177 < 0.4)) {
return undefined;
}
(void)(a2_91173 = Value(({ Value t222920 = a2_91173; (num(t222920) * num(({ const Value t222919[] = {Value(((deep4_91177 - 0.6) / 2.4))}; call(G.clamp4_220, undefined, t222919, uint32_t(1)); }))); })));
Value X_91178 = get(A3_91174, NM(1470), SITE(140107));
Value j_91179 = get(self, NM(115), SITE(140108));
for (Walk t222921(G.CORN_4080); t222921.next();) { const Value t222922 = listOf(t222921.now()); Value u_91180 = element(t222922, 0.0); Value v_91181 = element(t222922, 1.0);
{
(void)({ double t222926 = ({ const double t222924 = num(j_91179); j_91179 = Value((t222924 + 1.0)); t222924; }); ({ const Value t222925 = ({ Value t222923 = x_91168; add(t222923, Value(((num(element(X_91178, 0.0)) * num(u_91180)) * num(r_91171)))); }); put(l_91176, Value(t222926), t222925); t222925; }); });
(void)({ double t222930 = ({ const double t222928 = num(j_91179); j_91179 = Value((t222928 + 1.0)); t222928; }); ({ const Value t222929 = ({ Value t222927 = y_91169; add(t222927, Value((num(v_91181) * num(r_91171)))); }); put(l_91176, Value(t222930), t222929); t222929; }); });
(void)({ double t222934 = ({ const double t222932 = num(j_91179); j_91179 = Value((t222932 + 1.0)); t222932; }); ({ const Value t222933 = ({ Value t222931 = z_91170; add(t222931, Value(((num(element(X_91178, 2.0)) * num(u_91180)) * num(r_91171)))); }); put(l_91176, Value(t222934), t222933); t222933; }); });
(void)({ const Value t222936 = u_91180; put(l_91176, Value(({ const double t222935 = num(j_91179); j_91179 = Value((t222935 + 1.0)); t222935; })), t222936); t222936; });
(void)({ const Value t222938 = v_91181; put(l_91176, Value(({ const double t222937 = num(j_91179); j_91179 = Value((t222937 + 1.0)); t222937; })), t222938); t222938; });
(void)({ double t222941 = ({ const double t222939 = num(j_91179); j_91179 = Value((t222939 + 1.0)); t222939; }); ({ const double t222940 = (num(element(c2_91172, 0.0)) / 255.0); put(l_91176, Value(t222941), Value(t222940)); t222940; }); });
(void)({ double t222944 = ({ const double t222942 = num(j_91179); j_91179 = Value((t222942 + 1.0)); t222942; }); ({ const double t222943 = (num(element(c2_91172, 1.0)) / 255.0); put(l_91176, Value(t222944), Value(t222943)); t222943; }); });
(void)({ double t222947 = ({ const double t222945 = num(j_91179); j_91179 = Value((t222945 + 1.0)); t222945; }); ({ const double t222946 = (num(element(c2_91172, 2.0)) / 255.0); put(l_91176, Value(t222947), Value(t222946)); t222946; }); });
(void)({ double t222950 = ({ const double t222948 = num(j_91179); j_91179 = Value((t222948 + 1.0)); t222948; }); ({ const Value t222949 = a2_91173; put(l_91176, Value(t222950), t222949); t222949; }); });
}
}
(void)({ const Value t222951 = j_91179; set(self, NM(115), t222951, SITE(140109)); t222951; });
return undefined;
}
// now4 134321
Value f15591(Value i_91571, Value gl_91460, Value lit6_91499) { 
return ({ const Value t224215 = gl_91460; ({ const Value t224216[] = {TX(3002), (truthy(({ const Value t224222 = get(i_91571, NM(204), SITE(141209)); !truthy(t224222) ? t224222 : Value(less(element(get(i_91571, NM(204), SITE(141210)), 0.0), Value(0.0), 3)); })) ? ({ const Value t224220 = listed({Value(({ Value t224217 = element(lit6_91499, 0.0); (num(t224217) / Jmax(0.04, num(element(get(i_91571, NM(204), SITE(141205)), 0.0)))); })), Value(({ Value t224218 = element(lit6_91499, 1.0); (num(t224218) / Jmax(0.04, num(element(get(i_91571, NM(204), SITE(141206)), 1.0)))); })), Value(({ Value t224219 = element(lit6_91499, 2.0); (num(t224219) / Jmax(0.04, num(element(get(i_91571, NM(204), SITE(141207)), 2.0)))); }))}); ({ const Value t224221[] = {Value(function(w15592, "", 1, {}, 2))}; invoke(t224220, NM(16), SITE(141208), t224221, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t224215, NM(179), SITE(141211), t224216, uint32_t(2)); }); });
}
// function 134731
Value w15637(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_91795 = c.fn->held_()[0]; const double go4_91810 = num(c.fn->held_()[1]);  const Value t224843 = listOf(c[0]); Value q2_91823 = element(t224843, 1.0); Value lit6_91824 = element(t224843, 2.0); Value i_91825 = c[1]; 
(void)({ Value t224851 = get(q2_91823, NM(112), SITE(141802)); ({ const Value t224850 = ({ Value t224849 = ({ const Value t224844 = get(get(q2_91823, NM(112), SITE(141795)), NM(3372), SITE(141796)); !t224844.none() ? t224844 : (truthy(get(st4_91795, NM(523), SITE(141797))) ? lit6_91824 : Value(0.0)); }); add(t224849, Value(({ double t224848 = ({ double t224847 = (less(i_91825, Value(3.0), 0) ? (num(lit6_91824) * (1.0 - num(({ const Value t224845[] = {get(q2_91823, NM(217), SITE(141798)), Value(150.0), Value(250.0)}; call(G.ease_223, undefined, t224845, uint32_t(3)); })))) : 0.0); (t224847 - num(({ const Value t224846 = get(get(q2_91823, NM(112), SITE(141799)), NM(3372), SITE(141800)); !t224846.none() ? t224846 : Value(0.0); }))); }); (t224848 * (truthy(get(st4_91795, NM(523), SITE(141801))) ? 1.0 : go4_91810)); }))); }); set(t224851, NM(3372), t224850, SITE(141803)); t224850; }); });
return undefined;
}
// ln 134982
Value w15687(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_92088 = c[0]; 
return ({ const Value t225320[] = {({ const Value t225321 = a2_92088; ({ const Value t225322[] = {Value(function(w15688, "", 1, {self}, 2))}; invoke(t225321, NM(16), SITE(142045), t225322, uint32_t(1)); }); }), Value(false)}; call(G.curve3_4124, undefined, t225320, uint32_t(2)); });
}
// door 136053
Value w15759(const Call& c) { (void)c;     Value D9_92352 = c[0]; 
Value I2_92353 = TX(13626);
(void)({ const Value t226670 = D9_92352; ({ const Value t226671[] = {I2_92353, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t226670, NM(181), SITE(142720), t226671, uint32_t(2)); }); });
{ double i_92354 = 0.0;
for (; (i_92354 < 8.0); (i_92354 = (i_92354 + 1.0))) {
(void)({ const Value t226673 = D9_92352; ({ const Value t226674[] = {listed({listed({Value(((-8.0) + (i_92354 * 7.0))), Value(14.0)}), listed({Value(((-14.0) + (i_92354 * 7.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}; invoke(t226673, NM(183), SITE(142721), t226674, uint32_t(4)); }); });
} }
(void)({ const Value t226675 = D9_92352; ({ const Value t226676[] = {TX(13627), Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t226675, NM(183), SITE(142722), t226676, uint32_t(4)); }); });
(void)({ const Value t226677 = D9_92352; ({ const Value t226678[] = {TX(13628), TX(1424), Value(1.0), Value(1.0)}; invoke(t226677, NM(181), SITE(142723), t226678, uint32_t(4)); }); });
(void)({ const Value t226679 = D9_92352; ({ const Value t226680[] = {TX(13629), Value(0.8), TX(2549), Value(0.9), Value(2.0)}; invoke(t226679, NM(183), SITE(142724), t226680, uint32_t(5)); }); });
return undefined;
}
// health 136647
Value w15801(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// draw 137061
Value w15843(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_92711 = c[0]; Value box10_92712 = c[1]; Value q2_92713 = c[2]; 
if (({ Value t228014 = get(self, NM(84), SITE(143732)); !equal(t228014, get(q2_92713, NM(84), SITE(143733))); })) {
{
(void)({ const Value t228015 = get(q2_92713, NM(84), SITE(143734)); set(self, NM(84), t228015, SITE(143735)); t228015; });
(void)({ const Value t228016 = get(self, NM(862), SITE(143736)); ({ const Value t228017[] = {Value(0.0)}; invoke(t228016, NM(161), SITE(143737), t228017, uint32_t(1)); }); });
(void)({ const double t228020 = ({ const double t228019 = ({ const double t228018 = 0.0; set(self, NM(918), Value(t228018), SITE(143738)); t228018; }); set(self, NM(122), Value(t228019), SITE(143739)); t228019; }); set(self, NM(53), Value(t228020), SITE(143740)); t228020; });
}
}
(void)({ const Value t228021 = self; ({ const Value t228022[] = {q2_92713}; invoke(t228021, NM(397), SITE(143741), t228022, uint32_t(1)); }); });
Value D9_92714 = get(self, NM(862), SITE(143742)); Value k_92715 = get(q2_92713, NM(135), SITE(143743)); Value cx_92716 = ({ Value t228024 = get(box10_92712, NM(7), SITE(143744)); add(t228024, ({ const Value t228023 = get(q2_92713, NM(553), SITE(143745)); !t228023.none() ? t228023 : Value((num(get(box10_92712, NM(4), SITE(143746))) / 2.0)); })); }); Value cy_92717 = ({ Value t228025 = get(box10_92712, NM(8), SITE(143747)); add(t228025, get(q2_92713, NM(607), SITE(143748))); }); Value L3_92718 = get(q2_92713, NM(271), SITE(143749)); Value sky2_92719 = ({ const Value t228026[] = {get(L3_92718, NM(274), SITE(143750)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.25 * num(get(L3_92718, NM(263), SITE(143751)))))}; call(G.mix12_4179, undefined, t228026, uint32_t(3)); }); Value lamp8_92720 = listed({Value(92.0), Value(90.0), Value(84.0)}); Value hi_92721 = ({ const Value t228027 = sky2_92719; ({ const Value t228028[] = {Value(function(w15844, "", 2, {lamp8_92720, q2_92713}, 2))}; invoke(t228027, NM(16), SITE(143752), t228028, uint32_t(1)); }); }); Value low9_92722 = ({ const Value t228029 = L3_92718; ({ const Value t228030[] = {listed({Value(54.0), Value(60.0), Value(58.0)})}; invoke(t228029, NM(267), SITE(143753), t228030, uint32_t(1)); }); });
(void)({ const Value t228031 = x_92711; invoke(t228031, NM(31), SITE(143754), nullptr, uint32_t(0)); });
(void)({ const Value t228032 = x_92711; invoke(t228032, NM(159), SITE(143755), nullptr, uint32_t(0)); });
(void)({ const Value t228033 = x_92711; ({ const Value t228034[] = {get(box10_92712, NM(7), SITE(143756)), get(box10_92712, NM(8), SITE(143757)), get(box10_92712, NM(4), SITE(143758)), get(box10_92712, NM(182), SITE(143759))}; invoke(t228033, NM(214), SITE(143760), t228034, uint32_t(4)); }); });
(void)({ const Value t228035 = x_92711; invoke(t228035, NM(290), SITE(143761), nullptr, uint32_t(0)); });

(void)f15845(Value(function(w15846, "", 4, {x_92711}, 2)), x_92711, D9_92714, cx_92716, k_92715, cy_92717);
(void)({ const Value t228037 = ({ const Value t228036[] = {low9_92722, Value(0.26)}; call(G.css7_4180, undefined, t228036, uint32_t(2)); }); set(x_92711, NM(25), t228037, SITE(143762)); t228037; });
(void)({ const Value t228038 = x_92711; invoke(t228038, NM(161), SITE(143763), nullptr, uint32_t(0)); });
(void)f15845(Value(function(w15847, "", 4, {x_92711}, 2)), x_92711, D9_92714, cx_92716, k_92715, cy_92717);
(void)({ const Value t228040 = ({ const Value t228039[] = {hi_92721, Value(0.56)}; call(G.css7_4180, undefined, t228039, uint32_t(2)); }); set(x_92711, NM(25), t228040, SITE(143764)); t228040; });
(void)({ const Value t228041 = x_92711; invoke(t228041, NM(161), SITE(143765), nullptr, uint32_t(0)); });
(void)f15845(Value(function(w15848, "", 4, {x_92711}, 2)), x_92711, D9_92714, cx_92716, k_92715, cy_92717);
(void)({ const Value t228045 = ({ const Value t228042[] = {({ const Value t228043 = low9_92722; ({ const Value t228044[] = {Value(function(w15849, "", 1, {}, 2))}; invoke(t228043, NM(16), SITE(143766), t228044, uint32_t(1)); }); }), Value(0.42)}; call(G.css7_4180, undefined, t228042, uint32_t(2)); }); set(x_92711, NM(158), t228045, SITE(143767)); t228045; });
(void)({ const double t228046 = 0.7; set(x_92711, NM(162), Value(t228046), SITE(143768)); t228046; });
(void)({ const Value t228047 = x_92711; invoke(t228047, NM(163), SITE(143769), nullptr, uint32_t(0)); });
if (truthy(({ const Value t228048 = get(self, NM(918), SITE(143770)); truthy(t228048) ? t228048 : Value(less(get(self, NM(488), SITE(143771)), Value(0.02), 1)); }))) {
for (Walk t228049(({ const Value t228051 = self; ({ const Value t228052[] = {get(q2_92713, NM(84), SITE(143772))}; invoke(t228051, NM(1105), SITE(143773), t228052, uint32_t(1)); }); })); t228049.next();) { const Value t228050 = listOf(t228049.now()); Value fx2_92742 = element(t228050, 0.0); Value fy2_92743 = element(t228050, 1.0); Value r0_92744 = element(t228050, 2.0); Value r12_92745 = element(t228050, 3.0); Value dir_92746 = element(t228050, 4.0); Value u0_92747 = element(t228050, 5.0); Value u1_92748 = element(t228050, 6.0);
{
double w_92749 = ({ Value t228054 = add(u0_92747, Value(({ double t228053 = (num(u1_92748) - num(u0_92747)); (t228053 * num(get(self, NM(53), SITE(143774)))); }))); (num(t228054) * G.RAD9_4178); });
(void)({ const Value t228055 = TX(82); set(x_92711, NM(157), t228055, SITE(143775)); t228055; });
(void)({ const Value t228056 = TX(13715); set(x_92711, NM(158), t228056, SITE(143776)); t228056; });
(void)({ const double t228057 = Jmax(1.2, (0.95 * num(k_92715))); set(x_92711, NM(162), Value(t228057), SITE(143777)); t228057; });
(void)({ const Value t228058 = x_92711; invoke(t228058, NM(159), SITE(143778), nullptr, uint32_t(0)); });
(void)({ const Value t228059 = x_92711; ({ const Value t228060[] = {f15850(r0_92744, cx_92716, fx2_92742, w_92749, dir_92746, k_92715), Value(f15851(r0_92744, cy_92717, fy2_92743, w_92749, k_92715))}; invoke(t228059, NM(166), SITE(143779), t228060, uint32_t(2)); }); });
(void)({ const Value t228061 = x_92711; ({ const Value t228062[] = {f15850(r12_92745, cx_92716, fx2_92742, w_92749, dir_92746, k_92715), Value(f15851(r12_92745, cy_92717, fy2_92743, w_92749, k_92715))}; invoke(t228061, NM(165), SITE(143780), t228062, uint32_t(2)); }); });
(void)({ const Value t228063 = x_92711; invoke(t228063, NM(163), SITE(143781), nullptr, uint32_t(0)); });
(void)({ const double t228064 = Jmax(1.6, (1.5 * num(k_92715))); set(x_92711, NM(162), Value(t228064), SITE(143782)); t228064; });
(void)({ const Value t228065 = x_92711; invoke(t228065, NM(159), SITE(143783), nullptr, uint32_t(0)); });
(void)({ const Value t228066 = x_92711; ({ const Value t228067[] = {f15850(Value(0.0), cx_92716, fx2_92742, w_92749, dir_92746, k_92715), Value(f15851(Value(0.0), cy_92717, fy2_92743, w_92749, k_92715))}; invoke(t228066, NM(166), SITE(143784), t228067, uint32_t(2)); }); });
(void)({ const Value t228068 = x_92711; ({ const Value t228069[] = {f15850(Value((num(add(r0_92744, r12_92745)) / 2.0)), cx_92716, fx2_92742, w_92749, dir_92746, k_92715), Value(f15851(Value((num(add(r0_92744, r12_92745)) / 2.0)), cy_92717, fy2_92743, w_92749, k_92715))}; invoke(t228068, NM(165), SITE(143785), t228069, uint32_t(2)); }); });
(void)({ const Value t228070 = x_92711; invoke(t228070, NM(163), SITE(143786), nullptr, uint32_t(0)); });
(void)({ const Value t228072 = ({ const Value t228071[] = {hi_92721, Value(0.16)}; call(G.css7_4180, undefined, t228071, uint32_t(2)); }); set(x_92711, NM(158), t228072, SITE(143787)); t228072; });
(void)({ const double t228073 = 0.7; set(x_92711, NM(162), Value(t228073), SITE(143788)); t228073; });
(void)({ const Value t228074 = x_92711; invoke(t228074, NM(159), SITE(143789), nullptr, uint32_t(0)); });
(void)({ const Value t228075 = x_92711; ({ const Value t228076[] = {f15850(Value(2.0), cx_92716, fx2_92742, w_92749, dir_92746, k_92715), Value(({ double t228077 = f15851(Value(2.0), cy_92717, fy2_92743, w_92749, k_92715); (t228077 - (0.45 * num(k_92715))); }))}; invoke(t228075, NM(166), SITE(143790), t228076, uint32_t(2)); }); });
(void)({ const Value t228078 = x_92711; ({ const Value t228079[] = {f15850(Value((num(add(r0_92744, r12_92745)) / 2.0)), cx_92716, fx2_92742, w_92749, dir_92746, k_92715), Value(({ double t228080 = f15851(Value((num(add(r0_92744, r12_92745)) / 2.0)), cy_92717, fy2_92743, w_92749, k_92715); (t228080 - (0.45 * num(k_92715))); }))}; invoke(t228078, NM(165), SITE(143791), t228079, uint32_t(2)); }); });
(void)({ const Value t228081 = x_92711; invoke(t228081, NM(163), SITE(143792), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t228082 = x_92711; invoke(t228082, NM(38), SITE(143793), nullptr, uint32_t(0)); });
return undefined;
}
// heads 137737
Value w15908(const Call& c) { Globals& G = *now_; (void)c;     Value o_92970 = c[0]; 
return ({ const Value t228474[] = {o_92970, Value(G.STAND2_4225), Value((-2.0)), Value((-4.0)), TX(46), TX(46)}; call(G.pose2_4241, undefined, t228474, uint32_t(6)); });
}
// smoke 140666
Value w16096(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94336 = c[0]; Value q2_94337 = c[1]; Value L3_94338 = c[2]; 
Value S37_94339 = ({ Value t232633; t232633 = ({ const Value t232634 = get(self, NM(509), SITE(147526)); if (t232634.none()) goto L232632; get(t232634, NM(601), SITE(147527)); }); L232632: t232633; });
if (!truthy(S37_94339)) {
return undefined;
}
Value C5_94340 = get(A3_94336, NM(2874), SITE(147528)); double wide4_94341 = (num(get(get(self, NM(128), SITE(147529)), NM(4), SITE(147530))) * 0.42);
{ double i_94342 = 0.0;
for (; ({ double t232636 = i_94342; less(Value(t232636), lengthOf(S37_94339, SITE(147531)), 0); }); (void)(i_94342 = (i_94342 + 9.0))) {
if (less(element(S37_94339, (i_94342 + 4.0)), Value(0.0), 1)) {
{
double n3_94343 = (i_94342 / 9.0); Value ty_94344 = element(S37_94339, (i_94342 + 6.0)); Value M7_94345 = element(G.SM_3467, ty_94344); double f3_94346 = ({ Value t232637 = element(S37_94339, (i_94342 + 5.0)); (num(t232637) / num(element(S37_94339, (i_94342 + 4.0)))); });
bool thick_94347 = (equal(ty_94344, Value(5.0)) && equal(get(self, NM(56), SITE(147532)), TX(2633))); bool dense_94348 = ((equal(ty_94344, Value(1.0)) || equal(ty_94344, Value(3.0))) && equal(get(self, NM(56), SITE(147533)), TX(1110)));
if (less(element(S37_94339, (i_94342 + 5.0)), Value(0.04), 0)) {
(void)({ Value t232639 = get(self, NM(519), SITE(147536)); ({ const Value t232638 = get(get(self, NM(221), SITE(147534)), NM(84), SITE(147535)); put(t232639, Value(n3_94343), t232638); t232638; }); });
}
Value r_94349 = ({ Value t232642 = element(M7_94345, 2.0); add(t232642, Value(({ double t232641 = (({ Value t232640 = element(M7_94345, 3.0); (num(t232640) - num(element(M7_94345, 2.0))); }) * std::sqrt(f3_94346)); (t232641 * num(element(S37_94339, (i_94342 + 7.0)))); }))); }); double h4_94350 = std::fabs(std::sin(num(add(Value((n3_94343 * 12.9)), element(S37_94339, (i_94342 + 8.0)))))); Value side7_94351 = ({ Value t232643 = element(get(self, NM(519), SITE(147537)), n3_94343); add(t232643, Value(((equal(ty_94344, Value(0.0)) || equal(ty_94344, Value(5.0))) ? ((truthy(double(i32(n3_94343) & i32(1.0))) ? 1.0 : (-1.0)) * ((wide4_94341 + ((h4_94350 - 0.5) * 0.3)) + ((f3_94346 * h4_94350) * 1.1))) : ((h4_94350 - 0.5) * (0.5 + (1.6 * f3_94346)))))); }); Value p_94352 = ({ const Value t232644 = self; ({ const Value t232645[] = {A3_94336, q2_94337, element(S37_94339, i_94342), side7_94351, Value(({ double t232646 = (num(r_94349) * (thick_94347 ? 1.6 : 1.1)); Jmax(t232646, num(element(S37_94339, (i_94342 + 1.0)))); }))}; invoke(t232644, NM(53), SITE(147538), t232645, uint32_t(5)); }); }); Value c2_94353 = ({ const Value t232647[] = {({ const Value t232648 = element(M7_94345, 0.0); ({ const Value t232649[] = {Value(1.0)}; invoke(t232648, NM(211), SITE(147540), t232649, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(1106), SITE(147539)), undefined, t232647, uint32_t(2)); });
double near13_94354 = (!truthy(get(A3_94336, NM(3312), SITE(147545))) ? ({ double t232654 = ({ double t232651 = ({ Value t232650 = element(p_94352, 0.0); (num(t232650) - num(element(get(A3_94336, NM(805), SITE(147541)), 0.0))); }); (t232651 * num(element(get(A3_94336, NM(1669), SITE(147542)), 0.0))); }); (t232654 + ({ double t232653 = ({ Value t232652 = element(p_94352, 2.0); (num(t232652) - num(element(get(A3_94336, NM(805), SITE(147543)), 2.0))); }); (t232653 * num(element(get(A3_94336, NM(1669), SITE(147544)), 2.0))); })); }) : 9.0);
if ((near13_94354 < 0.9)) {
continue;
}
(void)({ const Value t232655 = C5_94340; ({ const Value t232656[] = {element(p_94352, 0.0), element(p_94352, 1.0), element(p_94352, 2.0), Value((num(r_94349) * (thick_94347 ? 1.9 : (dense_94348 ? 1.7 : 1.25)))), ({ const Value t232657 = L3_94338; ({ const Value t232658[] = {listed({Value(double(i32(num(c2_94353)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(c2_94353)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(c2_94353)) & i32(255.0)))})}; invoke(t232657, NM(267), SITE(147546), t232658, uint32_t(1)); }); }), Value(({ double t232662 = (((num(element(M7_94345, 6.0)) * ((thick_94347 || dense_94348) ? 0.95 : 0.55)) * Jpow((1.0 - f3_94346), 1.1)) * Jmin(1.0, (f3_94346 * 9.0))); (t232662 * ((near13_94354 < 3.0) ? ({ Value t232661 = ({ const Value t232659[] = {Value(((near13_94354 - 0.9) / 0.9))}; call(G.clamp19_4279, undefined, t232659, uint32_t(1)); }); (num(t232661) / num(({ const Value t232660[] = {Value(((near13_94354 - 0.6) / 2.4))}; call(G.clamp19_4279, undefined, t232660, uint32_t(1)); }))); }) : 1.0)); }))}; invoke(t232655, NM(709), SITE(147547), t232656, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// down 140966
Value w16120(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2284), SITE(147775)))) {
{
(void)({ const Value t232893 = get(self, NM(2284), SITE(147776)); invoke(t232893, NM(2376), SITE(147777), nullptr, uint32_t(0)); });
(void)({ const Value t232894 = null; set(self, NM(2284), t232894, SITE(147778)); t232894; });
}
}
if (truthy(get(self, NM(479), SITE(147779)))) {
{
(void)({ const Value t232895 = TX(2); set(get(get(self, NM(479), SITE(147780)), NM(22), SITE(147781)), NM(3508), t232895, SITE(147782)); t232895; });
(void)({ const Value t232896 = null; set(self, NM(479), t232896, SITE(147783)); t232896; });
}
}
return undefined;
}
// at11 142459
Value w16296(const Call& c) { (void)c;     Value a2_95077 = c[0]; Value k_95078 = c[1]; 
if (less(k_95078, Value(0.0), 2)) {
return element(a2_95077, 0.0);
}
double n3_95079 = (num(lengthOf(a2_95077, SITE(149922))) - 1.0);
if (less(k_95078, Value(n3_95079), 3)) {
return element(a2_95077, n3_95079);
}
double i_95080 = double(i32(num(k_95078)) | i32(0.0));
return ({ Value t234991 = element(a2_95077, i_95080); add(t234991, Value(({ double t234990 = ({ Value t234989 = element(a2_95077, (i_95080 + 1.0)); (num(t234989) - num(element(a2_95077, i_95080))); }); (t234990 * (num(k_95078) - i_95080)); }))); });
}
// lim4 143909
Value w16636(const Call& c) { (void)c;     Value x_95669 = c[0]; Value t238004 = c[1]; if (t238004.undef()) t238004 = Value(0.0); Value a2_95670 = t238004; Value t238005 = c[2]; if (t238005.undef()) t238005 = Value(1.0); Value b_95671 = t238005; 
return (less(x_95669, a2_95670, 0) ? a2_95670 : (less(x_95669, b_95671, 1) ? b_95671 : x_95669));
}
// function 144490
Value w16837(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_96024 = c[0]; Value b_96025 = c[1]; 
return Value(({ double t239838 = ({ double t239835 = ({ Value t239834 = get(a2_96024, NM(77), SITE(153404)); (num(t239834) - num(get(self, NM(1754), SITE(153405)))); }); Jhypot(t239835, num(get(a2_96024, NM(108), SITE(153406)))); }); (t239838 - ({ double t239837 = ({ Value t239836 = get(b_96025, NM(77), SITE(153407)); (num(t239836) - num(get(self, NM(1754), SITE(153408)))); }); Jhypot(t239837, num(get(b_96025, NM(108), SITE(153409)))); })); }));
}
// guests 145092
Value w16899(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value list5_96279 = c[0]; Value state4_96280 = c[1]; 
if (truthy(({ const Value t240789 = get(self, NM(917), SITE(154310)); truthy(t240789) ? t240789 : Value(less(get(self, NM(197), SITE(154311)), Value(0.1), 0)); }))) {
{
(void)({ const Value t240790 = get(self, NM(1391), SITE(154312)); invoke(t240790, NM(178), SITE(154313), nullptr, uint32_t(0)); });
(void)({ const Value t240791 = null; set(self, NM(94), t240791, SITE(154314)); t240791; });
return undefined;
}
}
if (truthy(list5_96279)) {
{
for (Walk t240792(list5_96279); t240792.next();) { Value g_96286 = t240792.now();
{
Box* q2_96287 = box(({ const Value t240793 = get(self, NM(1391), SITE(154315)); ({ const Value t240794[] = {g_96286}; invoke(t240793, NM(176), SITE(154316), t240794, uint32_t(1)); }); }));
if (!truthy(q2_96287->v)) {
(void)({ const Value t240795 = get(self, NM(1391), SITE(154317)); ({ const Value t240796[] = {g_96286, (q2_96287->v = made(SHAPE(2329), {Value((less(({ const Value t240797 = self; invoke(t240797, NM(1269), SITE(154318), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.45) : 0.45)), Value((6.0 * num(({ const Value t240798 = self; invoke(t240798, NM(1269), SITE(154319), nullptr, uint32_t(0)); }))))}))}; invoke(t240795, NM(179), SITE(154320), t240796, uint32_t(2)); }); });
}
Value C6_96288 = Value(function(w16900, "C6", 3, {Value(reinterpret_cast<uint64_t>(q2_96287), 0), self}, 2));
if (((!truthy(get(q2_96287->v, NM(431), SITE(154321))) && less(get(g_96286, NM(167), SITE(154322)), Value(9.0), 0)) && less(get(g_96286, NM(122), SITE(154323)), Value(0.0), 0))) {
{
(void)({ const bool t240799 = true; set(q2_96287->v, NM(431), Value(t240799), SITE(154324)); t240799; });
(void)({ const Value t240800[] = {TX(4749), Value(0.0), Value((-13.0))}; call(C6_96288, undefined, t240800, uint32_t(3)); });
}
}
if (truthy(get(g_96286, NM(1988), SITE(154325)))) {
(void)({ Value t240805 = q2_96287->v; ({ const bool t240804 = ({ Value t240803 = q2_96287->v; ({ const bool t240802 = ({ const bool t240801 = true; set(q2_96287->v, NM(854), Value(t240801), SITE(154326)); t240801; }); set(t240803, NM(360), Value(t240802), SITE(154327)); t240802; }); }); set(t240805, NM(924), Value(t240804), SITE(154328)); t240804; }); });
}
if (((!truthy(get(q2_96287->v, NM(924), SITE(154329))) && less(get(g_96286, NM(122), SITE(154330)), Value(0.6), 1)) && !truthy(get(g_96286, NM(928), SITE(154331))))) {
{
(void)({ const bool t240806 = true; set(q2_96287->v, NM(924), Value(t240806), SITE(154332)); t240806; });
(void)({ const Value t240807[] = {TX(1127), Value(0.0), Value((-14.0))}; call(C6_96288, undefined, t240807, uint32_t(3)); });
(void)({ const Value t240808[] = {(less(({ const Value t240809 = self; invoke(t240809, NM(1269), SITE(154333), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1066) : TX(1165)), add(Value(1.4), ({ const Value t240810 = self; invoke(t240810, NM(1269), SITE(154334), nullptr, uint32_t(0)); })), Value((-12.0))}; call(C6_96288, undefined, t240808, uint32_t(3)); });
}
}
if (truthy(({ const Value t240814 = ({ const Value t240813 = ({ const Value t240811 = get(q2_96287->v, NM(924), SITE(154335)); !truthy(t240811) ? t240811 : Value(!truthy(get(q2_96287->v, NM(360), SITE(154336)))); }); !truthy(t240813) ? t240813 : Value(({ Value t240812 = get(g_96286, NM(122), SITE(154337)); less(t240812, add(Value(24.0), get(q2_96287->v, NM(217), SITE(154338))), 1); })); }); !truthy(t240814) ? t240814 : Value(!truthy(get(g_96286, NM(928), SITE(154339)))); }))) {
{
(void)({ const bool t240815 = true; set(q2_96287->v, NM(360), Value(t240815), SITE(154340)); t240815; });
if (less(({ const Value t240816 = self; invoke(t240816, NM(1269), SITE(154341), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t240817 = self; ({ const Value t240818[] = {TX(1136), Value(0.0), Value((-20.0)), made(SHAPE(2277), {Value(0.5), Value(0.3)})}; invoke(t240817, NM(3620), SITE(154342), t240818, uint32_t(4)); }); });
}
}
}
if (truthy(({ const bool t240819 = !truthy(get(q2_96287->v, NM(854), SITE(154343))); !t240819 ? Value(t240819) : get(g_96286, NM(928), SITE(154344)); }))) {
{
(void)({ const bool t240820 = true; set(q2_96287->v, NM(854), Value(t240820), SITE(154345)); t240820; });
(void)({ const Value t240821[] = {(less(({ const Value t240822 = self; invoke(t240822, NM(1269), SITE(154346), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1066) : TX(1165)), Value(0.0), Value((-12.0))}; call(C6_96288, undefined, t240821, uint32_t(3)); });
(void)({ const Value t240823[] = {TX(1144), Value(0.9), Value((-14.0))}; call(C6_96288, undefined, t240823, uint32_t(3)); });
(void)({ const Value t240824[] = {TX(4726), Value(2.6), Value((-14.0))}; call(C6_96288, undefined, t240824, uint32_t(3)); });
}
}
}
}
for (Walk t240825(({ const Value t240826 = get(self, NM(1391), SITE(154347)); invoke(t240826, NM(442), SITE(154348), nullptr, uint32_t(0)); })); t240825.next();) { Value g_96292 = t240825.now();
if (!truthy(({ const Value t240827 = list5_96279; ({ const Value t240828[] = {g_96292}; invoke(t240827, NM(277), SITE(154349), t240828, uint32_t(1)); }); }))) {
(void)({ const Value t240829 = get(self, NM(1391), SITE(154350)); ({ const Value t240830[] = {g_96292}; invoke(t240829, NM(496), SITE(154351), t240830, uint32_t(1)); }); });
}
}
return undefined;
}
}
bool busy3_96281 = (equal(state4_96280, TX(657)) || equal(state4_96280, TX(658)));
if ((busy3_96281 && !truthy(get(self, NM(94), SITE(154352))))) {
(void)({ const Value t240833 = made(SHAPE(2330), {({ Value t240832 = add(get(self, NM(122), SITE(154353)), Value(6.0)); add(t240832, Value((6.0 * num(({ const Value t240831 = self; invoke(t240831, NM(1269), SITE(154354), nullptr, uint32_t(0)); }))))); }), Value(0.0)}); set(self, NM(94), t240833, SITE(154355)); t240833; });
}
Value o_96282 = get(self, NM(94), SITE(154356));
if ((((!truthy(o_96282) || !busy3_96281) || ({ Value t240834 = get(self, NM(122), SITE(154357)); less(t240834, get(o_96282, NM(494), SITE(154358)), 0); })) || less(get(o_96282, NM(115), SITE(154359)), Value(3.0), 1))) {
return undefined;
}
({ const Value t240835 = o_96282; const Value t240837 = get(t240835, NM(115), SITE(154360)); const double t240838 = (num(t240837) + 1.0); set(t240835, NM(115), Value(t240838), SITE(154361)); t240838; });
(void)({ const Value t240841 = ({ Value t240840 = add(get(self, NM(122), SITE(154362)), Value(16.0)); add(t240840, Value((30.0 * num(({ const Value t240839 = self; invoke(t240839, NM(1269), SITE(154363), nullptr, uint32_t(0)); }))))); }); set(o_96282, NM(494), t240841, SITE(154364)); t240841; });
double side7_96283 = (less(({ const Value t240842 = self; invoke(t240842, NM(1269), SITE(154365), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.5) : 0.5); Value C5_96284 = Value(function(w16901, "C5", 3, {Value(side7_96283), self}, 2)); double stay_96285 = (18.0 + (40.0 * num(({ const Value t240843 = self; invoke(t240843, NM(1269), SITE(154366), nullptr, uint32_t(0)); }))));
(void)({ const Value t240844[] = {TX(4749), Value(0.0), Value((-13.0))}; call(C5_96284, undefined, t240844, uint32_t(3)); });
(void)({ const Value t240845[] = {TX(1127), Value(6.6), Value((-14.0))}; call(C5_96284, undefined, t240845, uint32_t(3)); });
(void)({ const Value t240846[] = {TX(1066), Value(8.4), Value((-12.0))}; call(C5_96284, undefined, t240846, uint32_t(3)); });
if (less(({ const Value t240847 = self; invoke(t240847, NM(1269), SITE(154367), nullptr, uint32_t(0)); }), Value(0.6), 0)) {
(void)({ const Value t240848 = self; ({ const Value t240849[] = {TX(1136), Value(14.0), Value((-20.0)), made(SHAPE(2331), {Value(0.5), Value(0.3), TX(3315)})}; invoke(t240848, NM(3620), SITE(154368), t240849, uint32_t(4)); }); });
}
(void)({ const Value t240850[] = {TX(1165), Value(stay_96285), Value((-12.0))}; call(C5_96284, undefined, t240850, uint32_t(3)); });
(void)({ const Value t240851[] = {TX(1144), Value((stay_96285 + 0.9)), Value((-14.0))}; call(C5_96284, undefined, t240851, uint32_t(3)); });
(void)({ const Value t240852[] = {TX(4726), Value((stay_96285 + 2.6)), Value((-14.0))}; call(C5_96284, undefined, t240852, uint32_t(3)); });
return undefined;
}
// filter 145761
Value f16968(Value type_96587, double f3_96588, Value c2_96556) { 
Value q2_96589 = ({ const Value t241829 = c2_96556; invoke(t241829, NM(3642), SITE(155317), nullptr, uint32_t(0)); });
(void)({ const Value t241830 = type_96587; set(q2_96589, NM(89), t241830, SITE(155318)); t241830; });
(void)({ const double t241831 = f3_96588; set(get(q2_96589, NM(3643), SITE(155319)), NM(495), Value(t241831), SITE(155320)); t241831; });
(void)({ const double t241832 = (-6.0); set(get(q2_96589, NM(1154), SITE(155321)), NM(495), Value(t241832), SITE(155322)); t241832; });
return q2_96589;
}
// function 146602
Value w17119(const Call& c) { (void)c;   const Value d_97015 = c.fn->held_()[0];  Value n3_97016 = c[0]; Value q2_97017 = c[1]; 
return Value((((num(n3_97016) * num(element(get(d_97015, NM(0), SITE(156398)), q2_97017))) * M_PI) / 30000.0));
}
// function 148393
Value w17283(const Call& c) { (void)c;     Value v_98021 = c[0]; 
return Value((1.0 + ((num(v_98021) - 1.0) * 0.62)));
}
// beside 149862
Value w17418(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_98591 = c[0]; 
return ({ const Value t247819 = ({ const Value t247817 = ({ const Value t247816 = get(f3_98591, NM(299), SITE(160944)); !truthy(t247816) ? t247816 : Value(!truthy(get(f3_98591, NM(371), SITE(160945)))); }); !truthy(t247817) ? t247817 : get(self, NM(1700), SITE(160946)); }); !truthy(t247819) ? t247819 : Value(equal(get(({ const Value t247818 = get(self, NM(3524), SITE(160947)); invoke(t247818, NM(3806), SITE(160948), nullptr, uint32_t(0)); }), NM(726), SITE(160949)), Value(0.0))); });
}
// function 150084
Value w17451(const Call& c) { (void)c;   Box* L3_98771 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* k_98779 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q3_98780 = c[0]; Value i2_98781 = c[1]; 
if (({ Value t248390 = element(q3_98780, 2.0); less(t248390, element(({ Value t248389 = L3_98771->v; element(t248389, k_98779->v); }), 2.0), 1); })) {
(void)(k_98779->v = i2_98781);
}
return undefined;
}
// constructor 150222
Value w17461(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value steer2_98820 = c[0]; Value may_98821 = c[1]; 
(void)({ const Value t248443 = steer2_98820; set(self, NM(2385), t248443, SITE(161664)); t248443; });
(void)({ const Value t248444 = may_98821; set(self, NM(1597), t248444, SITE(161665)); t248444; });
(void)({ const Value t248445 = TX(2); set(self, NM(520), t248445, SITE(161666)); t248445; });
(void)({ const bool t248446 = false; set(self, NM(101), Value(t248446), SITE(161667)); t248446; });
(void)({ const Value t248447 = self; invoke(t248447, NM(3080), SITE(161668), nullptr, uint32_t(0)); });
(void)({ const Value t248448 = Value(function(w17462, "", 0, {self}, 2)); set(self, NM(3831), t248448, SITE(161669)); t248448; });
(void)({ const Value t248449 = Value(function(w17463, "", 1, {self}, 2)); set(self, NM(1968), t248449, SITE(161670)); t248449; });
return self;
}
// send 150812
Value w17528(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_99013 = c[0]; Value w_99014 = c[1]; 
(void)({ const Value t249127 = s2_99013; set(self, NM(77), t249127, SITE(162242)); t249127; });
(void)({ const Value t249128 = w_99014; set(self, NM(4), t249128, SITE(162243)); t249128; });
const Value t249129 = listOf(get(self, NM(2083), SITE(162244))); Value a2_99015 = element(t249129, 0.0); Value b_99016 = element(t249129, 1.0); bool quiet4_99017 = (less(s2_99013, Value(0.03), 0) && less(w_99014, Value(0.03), 0)); Value n3_99018 = ({ const Value t249130 = global(NM(1028), SITE(162245)); invoke(t249130, NM(939), SITE(162246), nullptr, uint32_t(0)); });
if (((quiet4_99017 && !truthy(a2_99015)) && !truthy(b_99016))) {
return undefined;
}
bool moved2_99019 = ((std::fabs((num(s2_99013) - num(a2_99015))) > 0.04) || (std::fabs((num(w_99014) - num(b_99016))) > 0.04));
if ((quiet4_99017 ? false : ((num(n3_99018) - num(get(self, NM(135), SITE(162247)))) < (moved2_99019 ? 45.0 : 130.0)))) {
return undefined;
}
(void)({ const Value t249131 = n3_99018; set(self, NM(135), t249131, SITE(162248)); t249131; });
(void)({ const Value t249132 = (quiet4_99017 ? listed({Value(0.0), Value(0.0)}) : listed({s2_99013, w_99014})); set(self, NM(2083), t249132, SITE(162249)); t249132; });
if (truthy(get(self, NM(3524), SITE(162250)))) {
{
{ try {
(void)({ const Value t249134 = get(self, NM(3524), SITE(162251)); ({ const Value t249135[] = {listed({(quiet4_99017 ? Value(0.0) : s2_99013), (quiet4_99017 ? Value(0.0) : w_99014)})}; invoke(t249134, NM(2585), SITE(162252), t249135, uint32_t(1)); }); });
}
 catch (Thrown& t249133) { (void)t249133; 
} }
return undefined;
}
}
Value m3_99020 = ({ Value t249137; t249137 = ({ const Value t249139 = ({ const Value t249138 = get(self, NM(739), SITE(162253)); invoke(t249138, NM(355), SITE(162254), nullptr, uint32_t(0)); }); if (t249139.none()) goto L249136; get(t249139, NM(3854), SITE(162255)); }); L249136: t249137; });
{ try {
if (quiet4_99017) {
(void)({ Value t249142; t249142 = ({ const Value t249145 = ({ const Value t249143 = m3_99020; if (t249143.none()) goto L249141; const Value t249144 = get(t249143, NM(3080), SITE(162256)); if (t249144.none()) goto L249141; call(t249144, t249143, nullptr, uint32_t(0)); }); if (t249145.none()) goto L249141; const Value t249146 = get(t249145, NM(2596), SITE(162257)); if (t249146.none()) goto L249141; ({ const Value t249147[] = {Value(function(w17529, "", 0, {}, 2))}; call(t249146, t249145, t249147, uint32_t(1)); }); }); L249141: t249142; });
} else {
(void)({ Value t249149; t249149 = ({ const Value t249153 = ({ const Value t249150 = m3_99020; if (t249150.none()) goto L249148; const Value t249151 = get(t249150, NM(3855), SITE(162258)); if (t249151.none()) goto L249148; ({ const Value t249152[] = {TX(14348), made(SHAPE(2440), {Value(190.0), s2_99013, w_99014})}; call(t249151, t249150, t249152, uint32_t(2)); }); }); if (t249153.none()) goto L249148; const Value t249154 = get(t249153, NM(2596), SITE(162259)); if (t249154.none()) goto L249148; ({ const Value t249155[] = {Value(function(w17530, "", 0, {}, 2))}; call(t249154, t249153, t249155, uint32_t(1)); }); }); L249148: t249149; });
}
}
 catch (Thrown& t249140) { (void)t249140; 
} }
return undefined;
}
// log 151665
Value w17609(const Call& c) { (void)c;     Value x_99096 = c[0]; Value k_99097 = c[1]; 
return glue({TX(14614), (equal(k_99097, TX(14597)) ? TX(14615) : TX(14616)), (truthy(get(get(x_99096, NM(181), SITE(162332)), NM(1194), SITE(162333))) ? TX(14617) : TX(2))});
}
// lines 151676
Value w17612(const Call& c) { (void)c;     Value x_99099 = c[0]; 
return listed({listed({TX(2), TX(14620)}), listed({TX(1392), TX(2975)}), listed({TX(2), TX(14621)}), listed({TX(2), TX(14622)}), listed({TX(2), TX(14623)}), listed({TX(2), TX(14624)}), listed({TX(2), (truthy(get(get(x_99099, NM(181), SITE(162336)), NM(539), SITE(162337))) ? TX(14625) : TX(14626))})});
}
// ask 151931
Value w17695(const Call& c) { Globals& G = *now_; (void)c;     Value x_99170 = c[0]; 
return listed({TX(2), listed({(truthy(({ const Value t249248[] = {x_99170}; call(G.know_4577, undefined, t249248, uint32_t(1)); })) ? listed({TX(2957), TX(14934), glue({({ const Value t249247[] = {G.FOOT2_4571}; call(G.cap2_4573, undefined, t249247, uint32_t(1)); }), TX(2801)})}) : listed({TX(14935), TX(14936), TX(14937)})), listed({TX(2452), TX(14938), TX(14939)})})});
}
// lines 151948
Value w17702(const Call& c) { Globals& G = *now_; (void)c;     Value x_99177 = c[0]; 
return ({ Arr* t249252 = array(10); t249252->push(listed({TX(2), TX(14959)})); spread(t249252, (truthy(({ const Value t249253[] = {x_99177}; call(G.know_4577, undefined, t249253, uint32_t(1)); })) ? Value(array()) : listed({listed({TX(2451), TX(14960), TX(14961)}), listed({TX(2), TX(14962)}), listed({TX(2885), TX(14963), TX(2382)})}))); t249252->push(listed({TX(1392), TX(14964)})); t249252->push(listed({TX(2451), TX(14965), TX(14386)})); t249252->push(listed({TX(2885), TX(14966), TX(2382)})); t249252->push(listed({TX(14548), TX(14967), TX(14968)})); t249252->push(listed({TX(2451), TX(14969), TX(14970)})); t249252->push(listed({TX(2), TX(14971)})); spread(t249252, (truthy(get(get(x_99177, NM(181), SITE(162407)), NM(2001), SITE(162408))) ? listed({listed({TX(14548), TX(14972), TX(14567)}), listed({TX(2), TX(14973)})}) : Value(array()))); t249252->push(listed({TX(2451), TX(14974), TX(14975)})); Value{t249252}; });
}
// none 152230
Value w17773(const Call& c) { (void)c;      
return TX(15288);
}
// tease 152257
Value w17785(const Call& c) { (void)c;      
return TX(15316);
}
// given 152670
Value w17841(const Call& c) { (void)c;      
return TX(2);
}
// baseOf2 152867
Value w17883(const Call& c) { Globals& G = *now_; (void)c;     Value i_99417 = c[0]; 
Value c2_99418 = element(G.CARS4_4610, i_99417);
return made(SHAPE(2458), {get(c2_99418, NM(1915), SITE(162733)), get(c2_99418, NM(82), SITE(162734)), get(c2_99418, NM(2016), SITE(162735)), get(c2_99418, NM(1917), SITE(162736)), get(c2_99418, NM(2015), SITE(162737))});
}
// over19 152926
Value w17897(const Call& c) { Globals& G = *now_; (void)c;     Value i_99450 = c[0]; Value dist_99451 = c[1]; Value ground5_99452 = c[2]; 
return (truthy(({ const Value t249583 = ({ const Value t249579 = ground5_99452; !truthy(t249579) ? t249579 : Value(!equal(ground5_99452, TX(3680))); }); !truthy(t249583) ? t249583 : ({ Value t249581; t249581 = ({ const Value t249582 = element(G.T3_4615, i_99450); if (t249582.none()) goto L249580; get(t249582, NM(982), SITE(162783)); }); L249580: t249581; }); })) ? ({ const Value t249577[] = {get(element(G.T3_4615, i_99450), NM(982), SITE(162782)), (equal(ground5_99452, TX(14198)) ? TX(38) : ground5_99452), element(G.METRES_4698, dist_99451), made(SHAPE(2461), {(less(i_99450, Value(0.0), 0) ? ({ const Value t249578[] = {i_99450}; call(G.bodyOf_87, undefined, t249578, uint32_t(1)); }) : i_99450), Value(equal(ground5_99452, TX(14198)))})}; call(G.longer_6740, undefined, t249577, uint32_t(4)); }) : Value(1.0));
}
// function 153329
Value w17979(const Call& c) { Globals& G = *now_; (void)c;     Value q2_99594 = c[0]; 
return ({ const Value t249871 = ({ const Value t249870[] = {q2_99594}; call(G.q4_4764, undefined, t249870, uint32_t(1)); }); !truthy(t249871) ? t249871 : get(q2_99594, NM(122), SITE(162975)); });
}
// rounds 153431
Value w17991(const Call& c) { (void)c;     Value s2_99615 = c[0]; Value t249910 = c[1]; if (t249910.undef()) t249910 = Value(8.0); Value n3_99616 = t249910; 
return made(SHAPE(2467), {TX(3175), n3_99616, glue({TX(15370), n3_99616, TX(15371)})});
}
// function 153504
Value w18023(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99650 = c.fn->held_()[0];  Value c2_99651 = c[0]; 
return ({ const Value t249961 = ({ const Value t249960[] = {s2_99650, c2_99651}; call(G.fit_4778, undefined, t249960, uint32_t(2)); }); !truthy(t249961) ? t249961 : Value((f4983(c2_99651) > 1200.0)); });
}
// function 153513
Value w18044(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99661 = c.fn->held_()[0];  Value c2_99662 = c[0]; 
return ({ const Value t249981[] = {s2_99661, c2_99662}; call(G.fit_4778, undefined, t249981, uint32_t(2)); });
}
// scenelater 154091
Value w18150(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99891 = c[0]; Value id_99892 = c[1]; 
(void)({ const Value t250794[] = {s2_99891}; call(G.free2_4787, undefined, t250794, uint32_t(1)); });
if (truthy(get(s2_99891, NM(1983), SITE(163645)))) {
(void)({ const Value t250795 = id_99892; set(get(s2_99891, NM(1983), SITE(163646)), NM(1946), t250795, SITE(163647)); t250795; });
}
return undefined;
}
// no 154337
Value w18169(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99945 = c[0]; Value k_99946 = c[1]; 
(void)({ const Value t251128[] = {s2_99945}; call(G.free2_4787, undefined, t251128, uint32_t(1)); });
Value g_99947 = ({ Value t251129 = get(s2_99945, NM(1934), SITE(163921)); element(t251129, num(k_99946)); });
(void)({ const Value t251130[] = {g_99947, TX(15603)}; call(G.need2_4786, undefined, t251130, uint32_t(2)); });
(void)({ const Value t251131 = get(s2_99945, NM(1934), SITE(163922)); ({ const Value t251132[] = {Value(num(k_99946)), Value(1.0)}; invoke(t251131, NM(318), SITE(163923), t251132, uint32_t(2)); }); });
if (less(get(({ Value t251133 = get(s2_99945, NM(1950), SITE(163924)); element(t251133, get(g_99947, NM(1756), SITE(163925))); }), NM(2041), SITE(163926)), Value(2.0), 1)) {
(void)({ const Value t251134 = ({ Value t251138 = get(s2_99945, NM(1950), SITE(163927)); element(t251138, get(g_99947, NM(1756), SITE(163928))); }); const Value t251136 = get(t251134, NM(2041), SITE(163929)); const Value t251137 = add(t251136, Value(1.0)); set(t251134, NM(2041), t251137, SITE(163930)); t251137; });
}
return undefined;
}
// function 155680
Value w18327(const Call& c) { (void)c;     Value c3_100277 = c[0]; 
return Value(less(get(c3_100277, NM(1839), SITE(165027)), Value(20.0), 1));
}
// function 155702
Value w18344(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100281 = c.fn->held_()[0];  Value t_100310 = c[0]; 
return ({ const Value t252545[] = {({ const Value t252546[] = {get(c2_100281, NM(110), SITE(165331)), t_100310}; call(G.tyreName_4630, undefined, t252546, uint32_t(2)); }), listed({TX(3094), get(c2_100281, NM(49), SITE(165332)), t_100310}), made(SHAPE(2532), {({ const Value t252547[] = {get(c2_100281, NM(110), SITE(165333)), t_100310, get(get(c2_100281, NM(531), SITE(165334)), NM(299), SITE(165335))}; call(G.tyrePrice_4792, undefined, t252547, uint32_t(3)); }), glue({get(element(G.TYRES2_4629, t_100310), NM(476), SITE(165336)), TX(16021), get(element(G.TYRES2_4629, t_100310), NM(873), SITE(165337)), TX(16022)})})}; call(G.ch_4856, undefined, t252545, uint32_t(3)); });
}
// rented 155725
Value w18361(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100333 = c[0]; 
Value c2_100334 = get(s2_100333, NM(2026), SITE(165391));
if (!truthy(c2_100334)) {
return ({ const Value t252596 = G.V2_4864; ({ const Value t252597[] = {s2_100333}; invoke(t252596, NM(1900), SITE(165392), t252597, uint32_t(1)); }); });
}
Value k_100335 = ({ Value t252598 = G.CARS4_4610; element(t252598, get(c2_100334, NM(110), SITE(165393))); }); Value l_100336 = ({ const Value t252603 = ({ const Value t252601 = ({ const Value t252599 = f5078(s2_100333); ({ const Value t252600[] = {Value(function(w18362, "", 1, {s2_100333}, 2))}; invoke(t252599, NM(16), SITE(165394), t252600, uint32_t(1)); }); }); ({ const Value t252602[] = {Value(function(w18363, "", 1, {}, 2))}; invoke(t252601, NM(52), SITE(165395), t252602, uint32_t(1)); }); }); ({ const Value t252604[] = {Value(function(w18364, "", 2, {}, 2))}; invoke(t252603, NM(67), SITE(165396), t252604, uint32_t(1)); }); });
return made(SHAPE(2535), {TX(16032), glue({({ const Value t252605[] = {get(c2_100334, NM(110), SITE(165397))}; call(G.carName_4616, undefined, t252605, uint32_t(1)); }), TX(15784)}), glue({TX(16033), ({ const Value t252606[] = {get(c2_100334, NM(2027), SITE(165398))}; call(G.money_4599, undefined, t252606, uint32_t(1)); }), TX(3494), (truthy(get(c2_100334, NM(2141), SITE(165400))) ? glue({TX(197), ({ const Value t252607[] = {get(c2_100334, NM(2141), SITE(165399))}; call(G.money_4599, undefined, t252607, uint32_t(1)); }), TX(16034)}) : TX(2))}), get(c2_100334, NM(110), SITE(165401)), ({ const Value t252608[] = {c2_100334}; call(G.coatOf_4689, undefined, t252608, uint32_t(1)); }), listed({listed({TX(16035), Value(toStr(get(k_100335, NM(395), SITE(165402))))}), listed({TX(16036), glue({({ const Value t252609[] = {({ const Value t252610[] = {c2_100334}; call(G.expected_4707, undefined, t252610, uint32_t(1)); })}; call(G.sec5_4601, undefined, t252609, uint32_t(1)); }), TX(2683)})}), listed({TX(2659), ({ const Value t252611[] = {get(c2_100334, NM(1839), SITE(165403))}; call(G.cond_4855, undefined, t252611, uint32_t(1)); })}), listed({TX(2677), ({ const Value t252612[] = {get(c2_100334, NM(1846), SITE(165404))}; call(G.cond_4855, undefined, t252612, uint32_t(1)); })}), listed({TX(2692), glue({Value(Jround(num(get(get(c2_100334, NM(1695), SITE(165405)), NM(12), SITE(165406))))), TX(4815)})})}), listed({TX(2892)}), listed({made(SHAPE(708), {TX(16037), (truthy(lengthOf(l_100336, SITE(165407))) ? TX(2) : TX(16038)), ({ const Value t252613 = l_100336; ({ const Value t252614[] = {Value(function(w18365, "", 2, {s2_100333}, 2))}; invoke(t252613, NM(16), SITE(165408), t252614, uint32_t(1)); }); })})})});
}
// constructor 155831
Value w18424(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Runs_100445 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value app_100446 = c[0]; 
(void)({ const Value t252937 = app_100446; set(self, NM(3524), t252937, SITE(165749)); t252937; });
(void)({ const Value t252938 = self; set(_Runs_100445->v, NM(939), t252938, SITE(165750)); t252938; });
(void)({ const Value t252939[] = {Value(function(w18425, "", 0, {self}, 2)), Value(250.0)}; call(global(NM(2338), SITE(165751)), undefined, t252939, uint32_t(2)); });
return self;
}
// function 156073
Value w18457(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t253308 = self; ({ const Value t253309[] = {Value(0.0)}; invoke(t253308, NM(2683), SITE(166226), t253309, uint32_t(1)); }); });
}
// function 156747
Value w18509(const Call& c) { (void)c;     Value c2_100655 = c[0]; 
return ({ const Value t253580 = c2_100655; ({ const Value t253581[] = {TX(797), Value(function(w18510, "", 1, {c2_100655}, 2))}; invoke(t253580, NM(2211), SITE(166574), t253581, uint32_t(2)); }); });
}
// function 156748
Value w18512(const Call& c) { (void)c;     Value c2_100658 = c[0]; 
if (equal(get(get(c2_100658, NM(77), SITE(166578)), NM(2169), SITE(166579)), TX(3817))) {
return undefined;
}
(void)({ const Value t253585 = c2_100658; ({ const Value t253586[] = {TX(3796), Value(function(w18513, "", 1, {c2_100658}, 2))}; invoke(t253585, NM(2211), SITE(166580), t253586, uint32_t(2)); }); });
return undefined;
}
// function 156768
Value w18518(const Call& c) { (void)c;   const Value c2_100667 = c.fn->held_()[0];  Value p_100668 = c[0]; 
return ({ const Value t253606 = p_100668; ({ const Value t253607[] = {Value(0.0), Value(0.0), Value(function(w18519, "", 1, {c2_100667}, 2)), Value(0.0), Value(0.9)}; invoke(t253606, NM(431), SITE(166596), t253607, uint32_t(5)); }); });
}
// function 156770
Value w18521(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100670 = c.fn->held_()[0];  Value p_100671 = c[0]; 
(void)({ const Value t253613[] = {p_100671, (truthy(get(get(c2_100670, NM(77), SITE(166604)), NM(379), SITE(166605))) ? made(SHAPE(1413), {Value(1.0)}) : made(SHAPE(1189), {listed({TX(16206), TX(16207)})}))}; call(G.basket_1542, undefined, t253613, uint32_t(2)); });
if (!truthy(get(get(c2_100670, NM(77), SITE(166606)), NM(3913), SITE(166607)))) {
(void)({ const Value t253614 = p_100671; ({ const Value t253615[] = {Value(0.02), Value(0.1), Value(function(w18522, "", 1, {c2_100670}, 2))}; invoke(t253614, NM(431), SITE(166608), t253615, uint32_t(3)); }); });
}
(void)({ const Value t253616 = p_100671; ({ const Value t253617[] = {TX(16208), TX(16209)}; invoke(t253616, NM(217), SITE(166609), t253617, uint32_t(2)); }); });
if (truthy(get(get(c2_100670, NM(77), SITE(166610)), NM(479), SITE(166611)))) {
{ Box* n3_100673 = box(Value(0.0));
for (bool t253618 = false;; t253618 = true) { if (t253618) { n3_100673 = box(n3_100673->v); (n3_100673->v = Value((num(n3_100673->v) + 1.0)));
 } if (!less(n3_100673->v, Value(34.0), 0)) break;
{
double q2_100674 = Jmod((num(n3_100673->v) * 0.618), 1.0); double u_100675 = Jmod(((num(n3_100673->v) * 0.377) + 0.1), 1.0); double e_100676 = (0.2 + ((0.5 * q2_100674) * q2_100674));
(void)({ const Value t253619 = p_100671; ({ const Value t253620[] = {Value((0.5 + (0.4 * u_100675))), Value(function(w18523, "", 1, {Value(e_100676), Value(u_100675), Value(q2_100674), Value(reinterpret_cast<uint64_t>(n3_100673), 0), c2_100670}, 2))}; invoke(t253619, NM(984), SITE(166612), t253620, uint32_t(2)); }); });
}
} }
}
if ((!truthy(get(get(c2_100670, NM(77), SITE(166613)), NM(3913), SITE(166614))) && !truthy(get(get(c2_100670, NM(77), SITE(166615)), NM(3914), SITE(166616))))) {
{
double f3_100678 = Jmod((num(get(c2_100670, NM(122), SITE(166617))) * 0.45), 1.0);
if ((Jmod(num(get(c2_100670, NM(122), SITE(166618))), 14.0) < 11.0)) {
(void)({ const Value t253621 = p_100671; ({ const Value t253622[] = {TX(1391), Value((0.74 + (f3_100678 * 0.1))), Value((0.24 + (f3_100678 * 0.25))), Value((0.09 + (f3_100678 * 0.05))), glue({TX(16210), Value((0.8 * (1.0 - f3_100678))), TX(21)})}; invoke(t253621, NM(122), SITE(166619), t253622, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 157247
Value w18575(const Call& c) { (void)c;     Value c2_100855 = c[0]; 
if (truthy(get(get(c2_100855, NM(77), SITE(167113)), NM(3922), SITE(167114)))) {
return undefined;
}
(void)({ const Value t254126 = c2_100855; ({ const Value t254127[] = {TX(910), Value(function(w18576, "", 1, {c2_100855}, 2))}; invoke(t254126, NM(2211), SITE(167115), t254127, uint32_t(2)); }); });
return undefined;
}
// function 157251
Value w18578(const Call& c) { (void)c;   const Value c2_100857 = c.fn->held_()[0];  Value p_100858 = c[0]; 
return ({ const Value t254131 = p_100858; ({ const Value t254132[] = {Value(0.17), Value(0.0), Value(function(w18579, "", 1, {c2_100857}, 2))}; invoke(t254131, NM(431), SITE(167119), t254132, uint32_t(3)); }); });
}
// S15 157305
Value w18591(const Call& c) { Globals& G = *now_; (void)c;     Value t_100888 = c[0]; Value a2_100889 = c[1]; Value b_100890 = c[2]; 
return ({ const Value t254191[] = {Value(({ double t254192 = (num(t_100888) - num(a2_100889)); (t254192 / (num(b_100890) - num(a2_100889))); }))}; call(G.ease13_4915, undefined, t254191, uint32_t(1)); });
}
// stands3 158080
Value w18691(const Call& c) { Globals& G = *now_; (void)c;     Value p_101087 = c[0]; Value G16_101088 = c[1]; Value up6_101089 = c[2]; Value a2_101090 = c[3]; 
Value deck4_101091 = ({ Value t254693; t254693 = ({ const Value t254694 = a2_101090; if (t254694.none()) goto L254692; get(t254694, NM(1145), SITE(167479)); }); L254692: t254693; });
if (truthy(({ const Value t254697 = ({ const Value t254696 = ({ const Value t254695[] = {G16_101088}; call(G.fits_4962, undefined, t254695, uint32_t(1)); }); !truthy(t254696) ? t254696 : Value(!equal(deck4_101091, ({ 0.0; undefined; }))); }); !truthy(t254697) ? t254697 : Value(((num(up6_101089) - num(deck4_101091)) > 0.04)); }))) {
for (Walk t254698(get(G16_101088, NM(1701), SITE(167480))); t254698.next();) { Value m3_101092 = t254698.now();
(void)({ const Value t254699 = p_101087; ({ const Value t254700[] = {m3_101092, deck4_101091, Value(function(w18692, "", 1, {up6_101089, deck4_101091, G16_101088}, 2))}; invoke(t254699, NM(431), SITE(167481), t254700, uint32_t(3)); }); });
}
} else {
if (equal(get(G16_101088, NM(56), SITE(167482)), TX(1226))) {
(void)({ const Value t254701 = p_101087; ({ const Value t254702[] = {get(G16_101088, NM(1915), SITE(167483)), Value(0.0), Value(function(w18693, "", 1, {up6_101089, G16_101088}, 2))}; invoke(t254701, NM(431), SITE(167484), t254702, uint32_t(3)); }); });
} else {
if (!truthy(({ const Value t254703[] = {G16_101088}; call(G.fits_4962, undefined, t254703, uint32_t(1)); }))) {
for (Walk t254704(get(G16_101088, NM(1701), SITE(167485))); t254704.next();) { Value m3_101096 = t254704.now();
(void)({ const Value t254705 = p_101087; ({ const Value t254706[] = {m3_101096, Value(0.0), Value(function(w18694, "", 1, {up6_101089, G16_101088}, 2))}; invoke(t254705, NM(431), SITE(167486), t254706, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 158199
Value w18715(const Call& c) { (void)c;     Value c2_101142 = c[0]; 
Value q2_101143 = get(get(get(c2_101142, NM(633), SITE(167593)), NM(53), SITE(167594)), NM(3928), SITE(167595));
if (less(({ const Value t254830 = get(get(c2_101142, NM(77), SITE(167596)), NM(3157), SITE(167597)); !t254830.none() ? t254830 : Value(2.0); }), Value(1.0), 0)) {
return undefined;
}
(void)({ const Value t254831 = get(c2_101142, NM(221), SITE(167598)); ({ const Value t254832[] = {({ const Value t254833 = c2_101142; ({ const Value t254834[] = {Value((num(get(q2_101143, NM(7), SITE(167599))) - 0.01))}; invoke(t254833, NM(83), SITE(167600), t254834, uint32_t(1)); }); }), Value(({ Value t254835 = get(get(c2_101142, NM(2205), SITE(167601)), NM(88), SITE(167602)); (num(t254835) - (0.735 * num(get(get(c2_101142, NM(2205), SITE(167603)), NM(135), SITE(167604))))); })), Value(function(w18716, "", 1, {c2_101142}, 2))}; invoke(t254831, NM(53), SITE(167605), t254832, uint32_t(3)); }); });
return undefined;
}
// state 158637
Value w18830(const Call& c) { Globals& G = *now_; (void)c;      
return G.state3_5068;
}
// function 160135
Value w19020(const Call& c) { (void)c;     Value c2_101818 = c[0]; 
return Value((less(get(c2_101818, NM(102), SITE(169017)), Value(1.0), 3) && less(get(c2_101818, NM(102), SITE(169018)), Value(4.0), 0)));
}
// function 160666
Value w19099(const Call& c) { (void)c;     Value m3_102053 = c[0]; 
return listed({Value((num(element(m3_102053, 1.0)) / 100.0)), Value((num(element(m3_102053, 2.0)) / 100.0))});
}
// view 161849
Value w19182(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_102263 = c.fn->held_()[0];  Value t_102268 = c[0]; 
return ({ const Value t257742 = a2_102263; ({ const Value t257743[] = {add(t_102268, Value(G.HALF8_5156))}; invoke(t257742, NM(322), SITE(169629), t257743, uint32_t(1)); }); });
}
// at 161849
Value w19186(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_102263 = c.fn->held_()[0];  Value t_102277 = c[0]; 
return ({ const Value t257750 = a2_102263; ({ const Value t257751[] = {Value(({ double t257752 = G.HALF8_5156; Jmax(t257752, num(add(t_102277, Value(G.HALF8_5156)))); }))}; invoke(t257750, NM(53), SITE(169630), t257751, uint32_t(1)); }); });
}
// function 162191
Value w19200(const Call& c) { (void)c;     Value c2_102297 = c[0]; 
const Value t257765 = c2_102297; needObject(t257765); Value P14_102298 = get(t257765, NM(633), SITE(169637)); Value a2_102299 = add(get(P14_102298, NM(126), SITE(169638)), Value(1.34)); double hole5_102300 = (num(get(P14_102298, NM(183), SITE(169639))) - 1.72); double z_102301 = 5.5;

return made(SHAPE(2618), {Value(13.0), Value(array()), Value(array()), Value(function(w19202, "view", 1, {P14_102298, Value(hole5_102300), a2_102299}, 2)), Value(function(w19203, "at", 1, {Value(hole5_102300), a2_102299}, 0))});
}
// function 162428
Value w19276(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102508 = c[0]; 
const Value t258290 = c2_102508; needObject(t258290); Value P14_102509 = get(t258290, NM(633), SITE(170058)); Value k_102510 = ({ const Value t258291[] = {TX(944), Value((num(get(P14_102509, NM(12), SITE(170059))) - 0.5))}; construct(G.Way2_4924, t258291, uint32_t(2)); }); Value h4_102511 = ({ const Value t258292[] = {TX(2886), get(P14_102509, NM(447), SITE(170060))}; construct(G.Way2_4924, t258292, uint32_t(2)); }); Value x_102512 = add(get(P14_102509, NM(2181), SITE(170061)), Value(0.45));
(void)({ const Value t258301 = ({ const Value t258299 = ({ const Value t258297 = ({ const Value t258295 = ({ const Value t258293 = k_102510; ({ const Value t258294[] = {add(x_102512, Value(0.25)), Value(1.1)}; invoke(t258293, NM(918), SITE(170062), t258294, uint32_t(2)); }); }); ({ const Value t258296[] = {Value((-1.0))}; invoke(t258295, NM(644), SITE(170063), t258296, uint32_t(1)); }); }); ({ const Value t258298[] = {TX(4082), Value(1.4), made(SHAPE(883), {made(SHAPE(932), {listed({Value(0.34), Value(0.18)})})})}; invoke(t258297, NM(922), SITE(170064), t258298, uint32_t(3)); }); }); ({ const Value t258300[] = {get(P14_102509, NM(3954), SITE(170065)), Value(1.1), made(SHAPE(107), {TX(623), TX(3909)})}; invoke(t258299, NM(918), SITE(170066), t258300, uint32_t(3)); }); }); ({ const Value t258302[] = {Value(1.0)}; invoke(t258301, NM(644), SITE(170067), t258302, uint32_t(1)); }); });
Value t0_102513 = get(k_102510, NM(122), SITE(170068));
(void)({ const Value t258309 = ({ const Value t258307 = ({ const Value t258305 = ({ const Value t258303 = k_102510; ({ const Value t258304[] = {TX(3934), Value(3.2), made(SHAPE(2603), {TX(623), TX(3909), made(SHAPE(2641), {Value(0.9), listed({Value(0.42), Value((-0.12))}), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.04)})})}; invoke(t258303, NM(922), SITE(170069), t258304, uint32_t(3)); }); }); ({ const Value t258306[] = {add(x_102512, Value(0.25)), Value(1.2), made(SHAPE(107), {TX(623), TX(3909)})}; invoke(t258305, NM(918), SITE(170070), t258306, uint32_t(3)); }); }); ({ const Value t258308[] = {Value((num(get(P14_102509, NM(12), SITE(170071))) - 0.5)), Value(1.2)}; invoke(t258307, NM(918), SITE(170072), t258308, uint32_t(2)); }); }); ({ const Value t258310[] = {Value(1.0)}; invoke(t258309, NM(75), SITE(170073), t258310, uint32_t(1)); }); });
(void)({ const Value t258317 = ({ const Value t258315 = ({ const Value t258313 = ({ const Value t258311 = h4_102511; ({ const Value t258312[] = {Value((num(t0_102513) - 0.4))}; invoke(t258311, NM(935), SITE(170074), t258312, uint32_t(1)); }); }); ({ const Value t258314[] = {Value((-1.0))}; invoke(t258313, NM(644), SITE(170075), t258314, uint32_t(1)); }); }); ({ const Value t258316[] = {TX(762), Value(3.8)}; invoke(t258315, NM(922), SITE(170076), t258316, uint32_t(2)); }); }); invoke(t258317, NM(75), SITE(170077), nullptr, uint32_t(0)); });
return made(SHAPE(2578), {get(k_102510, NM(122), SITE(170078)), listed({listed({Value((num(t0_102513) - 0.2)), TX(944), TX(16701)}), listed({add(t0_102513, Value(2.0)), TX(2886), TX(16702)})}), Value(array()), Value(function(w19277, "at", 1, {h4_102511, k_102510}, 2))});
}
// function 162489
Value w19292(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102562 = c[0]; 
const Value t258444 = c2_102562; needObject(t258444); Value P14_102563 = get(t258444, NM(633), SITE(170184)); Value x_102564 = add(get(get(get(P14_102563, NM(53), SITE(170185)), NM(3129), SITE(170186)), NM(7), SITE(170187)), Value(0.62)); Value w_102565 = ({ const Value t258445[] = {TX(2886), get(P14_102563, NM(447), SITE(170188)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t258445, uint32_t(3)); });
(void)({ const Value t258448 = ({ const Value t258446 = w_102565; ({ const Value t258447[] = {x_102564, Value(1.1)}; invoke(t258446, NM(918), SITE(170189), t258447, uint32_t(2)); }); }); ({ const Value t258449[] = {Value((-1.0))}; invoke(t258448, NM(644), SITE(170190), t258449, uint32_t(1)); }); });
Value t0_102566 = get(w_102565, NM(122), SITE(170191));
(void)({ const Value t258454 = ({ const Value t258452 = ({ const Value t258450 = w_102565; ({ const Value t258451[] = {TX(657), Value(3.2), made(SHAPE(883), {made(SHAPE(2584), {listed({Value(0.36), Value((-0.14))}), Value(0.12)})})}; invoke(t258450, NM(922), SITE(170192), t258451, uint32_t(3)); }); }); ({ const Value t258453[] = {get(P14_102563, NM(447), SITE(170193)), Value(1.1)}; invoke(t258452, NM(918), SITE(170194), t258453, uint32_t(2)); }); }); invoke(t258454, NM(75), SITE(170195), nullptr, uint32_t(0)); });
return made(SHAPE(2578), {get(w_102565, NM(122), SITE(170196)), listed({listed({add(t0_102566, Value(1.4)), TX(2886), TX(16707)})}), listed({listed({t0_102566, TX(1204), Value(0.0), Value(0.75), add(t0_102566, Value(3.2))})}), Value(function(w19293, "at", 1, {w_102565, t0_102566, x_102564}, 2))});
}
// frame 164066
Value w19553(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_103263 = c[0]; 
Value s2_103264 = get(self, NM(360), SITE(172531)); Value n3_103265 = ({ const Value t260867 = ({ Value t260864; t260864 = ({ const Value t260865 = get(self, NM(3524), SITE(172532)); const Value t260866 = get(t260865, NM(2368), SITE(172533)); if (t260866.none()) goto L260863; call(t260866, t260865, nullptr, uint32_t(0)); }); L260863: t260864; }); !t260867.none() ? t260867 : Value(2.0); });
if (truthy(({ const Value t260873 = ({ const bool t260868 = !truthy(get(get(self, NM(82), SITE(172534)), NM(1855), SITE(172535))); t260868 ? Value(t260868) : get(global(NM(5), SITE(172536)), NM(952), SITE(172537)); }); truthy(t260873) ? t260873 : ({ Value t260870; t260870 = ({ const Value t260871 = get(self, NM(3524), SITE(172538)); const Value t260872 = get(t260871, NM(2855), SITE(172539)); if (t260872.none()) goto L260869; call(t260872, t260871, nullptr, uint32_t(0)); }); L260869: t260870; }); }))) {
return undefined;
}
(void)({ const Value t260874 = get(self, NM(902), SITE(172540)); ({ const Value t260875[] = {get(s2_103264, NM(419), SITE(172541))}; invoke(t260874, NM(371), SITE(172542), t260875, uint32_t(1)); }); });
if (!equal(n3_103265, get(s2_103264, NM(2368), SITE(172543)))) {
{
(void)({ const Value t260876 = n3_103265; set(s2_103264, NM(2368), t260876, SITE(172544)); t260876; });
(void)({ const bool t260877 = true; set(self, NM(1273), Value(t260877), SITE(172545)); t260877; });
}
}
if (!truthy(n3_103265)) {
{
Value at14_103267 = ({ const Value t260878 = listed({get(get(self, NM(128), SITE(172546)), NM(3513), SITE(172547)), get(get(self, NM(128), SITE(172548)), NM(3559), SITE(172549))}); invoke(t260878, NM(17), SITE(172550), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(1273), SITE(172551))) && equal(at14_103267, get(self, NM(177), SITE(172552))))) {
return undefined;
}
(void)({ const Value t260879 = at14_103267; set(self, NM(177), t260879, SITE(172553)); t260879; });
(void)({ const Value t260880 = s2_103264; ({ const Value t260881[] = {Value(0.000001)}; invoke(t260880, NM(397), SITE(172554), t260881, uint32_t(1)); }); });
(void)({ const Value t260882 = s2_103264; invoke(t260882, NM(3325), SITE(172555), nullptr, uint32_t(0)); });
(void)({ const Value t260883 = s2_103264; invoke(t260883, NM(307), SITE(172556), nullptr, uint32_t(0)); });
(void)({ const bool t260884 = false; set(self, NM(1273), Value(t260884), SITE(172557)); t260884; });
return undefined;
}
}
Value wait_103266 = ({ const Value t260886 = add(({ const Value t260885 = get(self, NM(856), SITE(172558)); truthy(t260885) ? t260885 : Value(0.0); }), dt_103263); set(self, NM(856), t260886, SITE(172559)); t260886; });
if ((!truthy(get(self, NM(1273), SITE(172560))) && less(wait_103266, Value((truthy(({ const Value t260889 = ({ const Value t260888 = ({ const Value t260887 = get(s2_103264, NM(336), SITE(172561)); truthy(t260887) ? t260887 : get(s2_103264, NM(2111), SITE(172562)); }); truthy(t260888) ? t260888 : get(s2_103264, NM(2038), SITE(172563)); }); truthy(t260889) ? t260889 : Value(!truthy(get(get(s2_103264, NM(1343), SITE(172564)), NM(523), SITE(172565)))); })) ? 0.012 : 0.03)), 0))) {
return undefined;
}
(void)({ const double t260890 = 0.0; set(self, NM(856), Value(t260890), SITE(172566)); t260890; });
(void)({ const bool t260891 = false; set(self, NM(1273), Value(t260891), SITE(172567)); t260891; });
(void)({ const Value t260892 = s2_103264; ({ const Value t260893[] = {wait_103266}; invoke(t260892, NM(397), SITE(172568), t260893, uint32_t(1)); }); });
(void)({ const Value t260894 = s2_103264; invoke(t260894, NM(307), SITE(172569), nullptr, uint32_t(0)); });
if (({ bool t260897 = !!truthy(get(s2_103264, NM(336), SITE(172570))); !equal(Value(t260897), ({ const Value t260895 = get(get(self, NM(82), SITE(172571)), NM(18), SITE(172572)); ({ const Value t260896[] = {TX(16773)}; invoke(t260895, NM(2346), SITE(172573), t260896, uint32_t(1)); }); })); })) {
(void)({ const Value t260898 = self; invoke(t260898, NM(1953), SITE(172574), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 164324
Value w19599(const Call& c) { Globals& G = *now_; (void)c;     Value p3_103391 = c[0]; 
return ({ const Value t261083 = p3_103391; ({ const Value t261084[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.07), G.cash2_5239, G.INK14_5226, Value(0.005)}; invoke(t261083, NM(126), SITE(172729), t261084, uint32_t(7)); }); });
}
// clamp45 164661
Value w19640(const Call& c) { (void)c;     Value x_103486 = c[0]; Value a2_103487 = c[1]; Value b_103488 = c[2]; 
return (less(x_103486, a2_103487, 0) ? a2_103487 : (less(x_103486, b_103488, 1) ? b_103488 : x_103486));
}
// begin 164678
Value w19642(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t261279 = ({ const Value t261278 = get(self, NM(336), SITE(172872)); truthy(t261278) ? t261278 : Value(!truthy(get(self, NM(554), SITE(172873)))); }); truthy(t261279) ? t261279 : get(self, NM(860), SITE(172874)); }))) {
return Value(!!truthy(get(self, NM(336), SITE(172875))));
}
if (!truthy(get(self, NM(445), SITE(172876)))) {
{
if (!truthy(get(self, NM(4), SITE(172877)))) {
{
(void)({ Value t261281; t261281 = ({ const Value t261282 = get(self, NM(77), SITE(172878)); if (t261282.none()) goto L261280; invoke(t261282, NM(1188), SITE(172879), nullptr, uint32_t(0)); }); L261280: t261281; });
}
}
if (!truthy(get(self, NM(4), SITE(172880)))) {
return Value(false);
}
(void)({ const Value t261283 = self; ({ const Value t261284[] = {get(self, NM(4), SITE(172881)), get(self, NM(182), SITE(172882))}; invoke(t261283, NM(3846), SITE(172883), t261284, uint32_t(2)); }); });
}
}
Value a2_103496 = ({ const Value t261285 = get(self, NM(554), SITE(172884)); ({ const Value t261286[] = {({ Obj* t261287 = object(3); copyInto(t261287, ({ const Value t261288 = self; invoke(t261288, NM(1991), SITE(172885), nullptr, uint32_t(0)); })); t261287->put(NM(419), get(self, NM(419), SITE(172886))); t261287->put(NM(554), get(self, NM(554), SITE(172887))); Value{t261287}; })}; invoke(t261285, NM(890), SITE(172888), t261286, uint32_t(1)); }); });
(void)({ const Value t261290 = ({ Obj* t261289 = object(10); t261289->put(NM(30), Value(1.0)); t261289->put(NM(97), listed({Value(0.0), get(a2_103496, NM(58), SITE(172889))})); t261289->put(NM(246), Value(array())); t261289->put(NM(2188), Value(array())); copyInto(t261289, a2_103496); t261289->put(NM(100), Value(0.0)); t261289->put(NM(504), get(a2_103496, NM(58), SITE(172890))); t261289->put(NM(853), Value(0.0)); t261289->put(NM(112), made(SHAPE(801), {Value(function(w19643, "engine", 1, {self}, 2))})); t261289->put(NM(918), Value(function(w19644, "go", 0, {self}, 2))); Value{t261289}; }); set(self, NM(336), t261290, SITE(172891)); t261290; });
if (truthy(get(a2_103496, NM(322), SITE(172892)))) {
(void)({ const Value t261291 = global(NM(50), SITE(172893)); ({ const Value t261292[] = {get(self, NM(1343), SITE(172894)), ({ const Value t261293 = self; ({ const Value t261294[] = {get(self, NM(322), SITE(172895))}; invoke(t261293, NM(268), SITE(172896), t261294, uint32_t(1)); }); }), made(SHAPE(278), {Value(true)})}; invoke(t261291, NM(427), SITE(172897), t261292, uint32_t(3)); }); });
}
return Value(true);
}
// function 165258
Value w19729(const Call& c) { Globals& G = *now_; (void)c;   const Value l_103841 = c.fn->held_()[0]; const Value c2_103840 = c.fn->held_()[1];  Value a2_103847 = c[0]; Value n3_103848 = c[1]; 
return add(a2_103847, (truthy(n3_103848) ? Value(({ double t262125 = ({ Value t262123 = get(element(l_103841, n3_103848), NM(235), SITE(173364)); (num(t262123) - num(get(element(l_103841, (num(n3_103848) - 1.0)), NM(235), SITE(173365)))); }); (t262125 * num(({ const Value t262124[] = {get(c2_103840, NM(122), SITE(173366)), Value((num(element(G.LOTS3_5317, n3_103848)) - 0.75)), add(element(G.LOTS3_5317, n3_103848), Value(0.35))}; call(G.st_5283, undefined, t262124, uint32_t(3)); }))); })) : get(element(l_103841, 0.0), NM(235), SITE(173367))));
}
// all 165508
Value w19758(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103973 = c[0]; 
return Value((num(({ Value t262555 = ({ const Value t262551 = G.bank6_5329; ({ const Value t262552[] = {c2_103973, Value(0.0)}; invoke(t262551, NM(379), SITE(173619), t262552, uint32_t(2)); }); }); add(t262555, ({ const Value t262553 = G.bank6_5329; ({ const Value t262554[] = {c2_103973, Value(3.0)}; invoke(t262553, NM(379), SITE(173620), t262554, uint32_t(2)); }); })); })) / 2.0));
}
// put 165664
Value w19787(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_104049 = c[0]; 
(void)({ const Value t262746 = made(SHAPE(2708), {get(d_104049, NM(2022), SITE(173761)), get(d_104049, NM(1729), SITE(173762)), get(d_104049, NM(1959), SITE(173763)), get(d_104049, NM(3418), SITE(173764))}); set(self, NM(217), t262746, SITE(173765)); t262746; });
(void)({ const Value t262747 = get(d_104049, NM(2152), SITE(173766)); set(self, NM(2152), t262747, SITE(173767)); t262747; });
for (Walk t262748(get(d_104049, NM(2152), SITE(173768))); t262748.next();) { Value s2_104050 = t262748.now();
(void)({ Value t262751 = ({ Value t262749 = get(self, NM(3989), SITE(173771)); element(t262749, get(s2_104050, NM(49), SITE(173772))); }); ({ const Value t262750 = glue({TX(13855), get(s2_104050, NM(64), SITE(173769)), TX(17038), get(s2_104050, NM(1812), SITE(173770)), TX(17039)}); set(t262751, NM(2352), t262750, SITE(173773)); t262750; }); });
}
(void)({ const Value t262753 = ({ const Value t262752 = null; set(self, NM(1271), t262752, SITE(173774)); t262752; }); set(self, NM(101), t262753, SITE(173775)); t262753; });
(void)({ const Value t262754 = null; set(self, NM(1313), t262754, SITE(173776)); t262754; });
(void)({ const double t262755 = 0.0; set(self, NM(122), Value(t262755), SITE(173777)); t262755; });
(void)({ const Value t262756 = Value(object()); set(self, NM(3590), t262756, SITE(173778)); t262756; });
(void)({ const bool t262757 = false; set(self, NM(336), Value(t262757), SITE(173779)); t262757; });
(void)({ const Value t262758 = null; set(self, NM(3997), t262758, SITE(173780)); t262758; });
(void)({ const Value t262759 = made(SHAPE(2706), {TX(17031), null, Value(1.0)}); set(self, NM(1125), t262759, SITE(173781)); t262759; });
(void)({ const Value t262760 = made(SHAPE(2705), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1343), t262760, SITE(173782)); t262760; });
(void)({ const Value t262761 = Value(object()); set(self, NM(3998), t262761, SITE(173783)); t262761; });
(void)({ const Value t262762 = null; set(self, NM(930), t262762, SITE(173784)); t262762; });
(void)({ const bool t262763 = true; set(self, NM(1273), Value(t262763), SITE(173785)); t262763; });
(void)({ const Value t262764 = self; invoke(t262764, NM(1953), SITE(173786), nullptr, uint32_t(0)); });
return undefined;
}
// wall 165953
Value w19818(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263132 = self; needObject(t263132); Value L3_104149 = get(t263132, NM(171), SITE(174180)); Value w_104150 = get(t263132, NM(4), SITE(174181)); Value pd_104151 = get(t263132, NM(3790), SITE(174182)); double s2_104152 = ({ double t263133 = (1700.0 / (num(w_104150) * num(pd_104151))); Jmin(t263133, num((truthy(get(self, NM(450), SITE(174184))) ? Value(1.0) : get(L3_104149, NM(2), SITE(174183))))); }); Value c2_104153 = ({ const Value t263134 = self; ({ const Value t263135[] = {Value(((num(w_104150) * num(pd_104151)) * s2_104152)), Value(((num(get(L3_104149, NM(830), SITE(174185))) * num(pd_104151)) * s2_104152))}; invoke(t263134, NM(1497), SITE(174186), t263135, uint32_t(2)); }); }); Value x_104154 = ({ const Value t263136 = c2_104153; ({ const Value t263137[] = {TX(19)}; invoke(t263136, NM(41), SITE(174187), t263137, uint32_t(1)); }); }); Value P14_104155 = get(L3_104149, NM(2679), SITE(174188)); Value R3_104156 = ({ const Value t263138[] = {Value(5.0)}; call(G.rng8_5343, undefined, t263138, uint32_t(1)); }); Value r_104157 = get(L3_104149, NM(419), SITE(174189));
(void)({ const Value t263139 = x_104154; ({ const Value t263140[] = {Value((num(pd_104151) * s2_104152)), Value((num(pd_104151) * s2_104152))}; invoke(t263139, NM(155), SITE(174190), t263140, uint32_t(2)); }); });
(void)({ const Value t263141 = TX(17048); set(x_104154, NM(25), t263141, SITE(174191)); t263141; });
(void)({ const Value t263142 = x_104154; ({ const Value t263143[] = {Value(0.0), Value(0.0), w_104150, get(L3_104149, NM(830), SITE(174192))}; invoke(t263142, NM(44), SITE(174193), t263143, uint32_t(4)); }); });
{ double a2_104167 = 0.0;
for (; less(Value(a2_104167), w_104150, 0); (void)(a2_104167 = ({ double t263144 = a2_104167; (t263144 + (num(r_104157) * 0.11)); }))) {
{
(void)({ const Value t263146 = TX(17049); set(x_104154, NM(25), t263146, SITE(174194)); t263146; });
(void)({ const Value t263147 = x_104154; ({ const Value t263148[] = {Value(a2_104167), Value(0.0), Value((num(r_104157) * 0.05)), get(L3_104149, NM(830), SITE(174195))}; invoke(t263147, NM(44), SITE(174196), t263148, uint32_t(4)); }); });
}
} }
{ double i_104168 = 0.0;
for (; ({ double t263150 = i_104168; (t263150 < ((num(w_104150) * num(get(L3_104149, NM(830), SITE(174197)))) / 900.0)); }); (i_104168 = (i_104168 + 1.0))) {
{
(void)({ const Value t263151 = (less(call(R3_104156, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17050) : TX(17051)); set(x_104154, NM(25), t263151, SITE(174198)); t263151; });
(void)({ const Value t263152 = x_104154; ({ const Value t263153[] = {Value((num(call(R3_104156, undefined, nullptr, uint32_t(0))) * num(w_104150))), Value(({ Value t263154 = call(R3_104156, undefined, nullptr, uint32_t(0)); (num(t263154) * num(get(L3_104149, NM(830), SITE(174199)))); })), Value((2.0 + (5.0 * num(call(R3_104156, undefined, nullptr, uint32_t(0)))))), Value(1.2)}; invoke(t263152, NM(44), SITE(174200), t263153, uint32_t(4)); }); });
}
} }
double q2_104158 = (num(r_104157) * 0.1); Value y02_104159 = ({ Value t263156 = ({ Value t263155 = get(P14_104155, NM(8), SITE(174201)); add(t263155, get(P14_104155, NM(182), SITE(174202))); }); add(t263156, Value((num(r_104157) * 0.07))); });
(void)({ const Value t263157 = TX(17052); set(x_104154, NM(25), t263157, SITE(174203)); t263157; });
(void)({ const Value t263158 = x_104154; ({ const Value t263159[] = {Value(0.0), y02_104159, w_104150, Value((num(get(L3_104149, NM(830), SITE(174204))) - num(y02_104159)))}; invoke(t263158, NM(44), SITE(174205), t263159, uint32_t(4)); }); });
{ Value y2_104169 = y02_104159; double n3_104170 = 0.0;
for (; ({ Value t263161 = y2_104169; less(t263161, get(L3_104149, NM(830), SITE(174206)), 0); }); (void)(y2_104169 = add(y2_104169, Value(q2_104158))), (n3_104170 = (n3_104170 + 1.0))) {
{ double a2_104171 = (-Jmod((num(w_104150) / 2.0), q2_104158));
for (; less(Value(a2_104171), w_104150, 0); (void)(a2_104171 = (a2_104171 + q2_104158))) {
{
(void)({ const Value t263165 = glue({TX(85), (less(call(R3_104156, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17053) : TX(17054)), TX(1), ({ const Value t263163 = Value((0.12 * num(call(R3_104156, undefined, nullptr, uint32_t(0))))); ({ const Value t263164[] = {Value(3.0)}; invoke(t263163, NM(174), SITE(174207), t263164, uint32_t(1)); }); }), TX(21)}); set(x_104154, NM(25), t263165, SITE(174208)); t263165; });
(void)({ const Value t263166 = x_104154; ({ const Value t263167[] = {Value(a2_104171), y2_104169, Value(q2_104158), Value(q2_104158)}; invoke(t263166, NM(44), SITE(174209), t263167, uint32_t(4)); }); });
(void)({ const Value t263168 = TX(17055); set(x_104154, NM(158), t263168, SITE(174210)); t263168; });
(void)({ const double t263169 = 1.0; set(x_104154, NM(162), Value(t263169), SITE(174211)); t263169; });
(void)({ const Value t263170 = x_104154; ({ const Value t263171[] = {Value(a2_104171), y2_104169, Value(q2_104158), Value(q2_104158)}; invoke(t263170, NM(361), SITE(174212), t263171, uint32_t(4)); }); });
if (!truthy(n3_104170)) {
{
(void)({ const Value t263172 = TX(4141); set(x_104154, NM(25), t263172, SITE(174213)); t263172; });
(void)({ const Value t263173 = x_104154; ({ const Value t263174[] = {Value((a2_104171 + 1.0)), y2_104169, Value((q2_104158 - 2.0)), Value((num(r_104157) * 0.022))}; invoke(t263173, NM(44), SITE(174214), t263174, uint32_t(4)); }); });
}
}
}
} }
} }
double f3_104160 = (num(r_104157) * 0.062); double g_104161 = (num(r_104157) * 0.045);
(void)({ const Value t263175 = TX(16554); set(x_104154, NM(25), t263175, SITE(174215)); t263175; });
(void)({ const Value t263176 = x_104154; ({ const Value t263177[] = {Value((((num(get(P14_104155, NM(7), SITE(174216))) - f3_104160) - g_104161) + 3.0)), Value((((num(get(P14_104155, NM(8), SITE(174217))) - f3_104160) - g_104161) + 4.0)), add(get(P14_104155, NM(4), SITE(174218)), Value((2.0 * (f3_104160 + g_104161)))), add(get(P14_104155, NM(182), SITE(174219)), Value((2.0 * (f3_104160 + g_104161))))}; invoke(t263176, NM(44), SITE(174220), t263177, uint32_t(4)); }); });
(void)({ double t263178 = ((num(get(P14_104155, NM(7), SITE(174221))) - f3_104160) - g_104161); double t263179 = ((num(get(P14_104155, NM(8), SITE(174222))) - f3_104160) - g_104161); Value t263180 = add(get(P14_104155, NM(4), SITE(174223)), Value((2.0 * (f3_104160 + g_104161)))); f19819(Value(t263178), Value(t263179), t263180, add(add(add(get(P14_104155, NM(182), SITE(174224)), Value(f3_104160)), Value(g_104161)), Value(g_104161)), TX(17056), x_104154); });
(void)({ double t263181 = (num(get(P14_104155, NM(7), SITE(174225))) - g_104161); double t263182 = (num(get(P14_104155, NM(8), SITE(174226))) - g_104161); Value t263183 = add(get(P14_104155, NM(4), SITE(174227)), Value((2.0 * g_104161))); f19819(Value(t263181), Value(t263182), t263183, add(get(P14_104155, NM(182), SITE(174228)), Value((2.0 * g_104161))), TX(17057), x_104154); });
(void)({ const Value t263184 = TX(17058); set(x_104154, NM(25), t263184, SITE(174229)); t263184; });
(void)({ const Value t263185 = x_104154; ({ const Value t263186[] = {Value((num(get(P14_104155, NM(7), SITE(174230))) - g_104161)), Value((num(get(P14_104155, NM(8), SITE(174231))) - g_104161)), add(get(P14_104155, NM(4), SITE(174232)), Value((2.0 * g_104161))), Value((g_104161 * 0.35))}; invoke(t263185, NM(44), SITE(174233), t263186, uint32_t(4)); }); });
(void)({ Value t263189 = add(({ Value t263187 = get(P14_104155, NM(7), SITE(174234)); add(t263187, get(P14_104155, NM(4), SITE(174235))); }), Value((g_104161 * 0.22))); Value t263190 = ({ Value t263188 = get(P14_104155, NM(8), SITE(174236)); add(t263188, Value((num(get(P14_104155, NM(182), SITE(174237))) * 0.46))); }); f19819(t263189, t263190, Value((g_104161 * 0.5)), Value((num(r_104157) * 0.05)), TX(16994), x_104154); });
(void)({ const Value t263191 = x_104154; invoke(t263191, NM(159), SITE(174238), nullptr, uint32_t(0)); });
(void)({ const Value t263192 = x_104154; ({ const Value t263193[] = {add(({ Value t263194 = get(P14_104155, NM(7), SITE(174239)); add(t263194, get(P14_104155, NM(4), SITE(174240))); }), Value((g_104161 * 0.3))), ({ Value t263196 = ({ Value t263195 = get(P14_104155, NM(8), SITE(174241)); add(t263195, Value((num(get(P14_104155, NM(182), SITE(174242))) * 0.46))); }); add(t263196, Value((num(r_104157) * 0.01))); }), Value((g_104161 * 0.34)), Value((num(r_104157) * 0.13)), Value(2.0)}; invoke(t263192, NM(1507), SITE(174243), t263193, uint32_t(5)); }); });
(void)({ const Value t263197 = TX(1559); set(x_104154, NM(25), t263197, SITE(174244)); t263197; });
(void)({ const Value t263198 = x_104154; invoke(t263198, NM(161), SITE(174245), nullptr, uint32_t(0)); });
(void)({ const Value t263199 = x_104154; invoke(t263199, NM(163), SITE(174246), nullptr, uint32_t(0)); });
(void)({ double t263203 = ({ double t263200 = ((num(get(P14_104155, NM(7), SITE(174247))) - f3_104160) - g_104161); (t263200 - (num(r_104157) * 0.05)); }); Value t263204 = add(({ Value t263201 = get(P14_104155, NM(8), SITE(174248)); add(t263201, get(P14_104155, NM(182), SITE(174249))); }), Value(g_104161)); Value t263205 = ({ Value t263202 = add(get(P14_104155, NM(4), SITE(174250)), Value((2.0 * (f3_104160 + g_104161)))); add(t263202, Value((num(r_104157) * 0.1))); }); f19819(Value(t263203), t263204, t263205, Value((num(r_104157) * 0.05)), TX(17059), x_104154); });
(void)({ const Value t263206 = TX(17060); set(x_104154, NM(25), t263206, SITE(174251)); t263206; });
(void)({ const Value t263207 = x_104154; ({ const Value t263208[] = {Value(({ double t263209 = ((num(get(P14_104155, NM(7), SITE(174252))) - f3_104160) - g_104161); (t263209 - (num(r_104157) * 0.05)); })), ({ Value t263211 = add(({ Value t263210 = get(P14_104155, NM(8), SITE(174253)); add(t263210, get(P14_104155, NM(182), SITE(174254))); }), Value(g_104161)); add(t263211, Value((num(r_104157) * 0.05))); }), ({ Value t263212 = add(get(P14_104155, NM(4), SITE(174255)), Value((2.0 * (f3_104160 + g_104161)))); add(t263212, Value((num(r_104157) * 0.1))); }), Value((num(r_104157) * 0.02))}; invoke(t263207, NM(44), SITE(174256), t263208, uint32_t(4)); }); });
Value m3_104163 = ({ const Value t263213 = self; ({ const Value t263214[] = {Value((num(w_104150) / 4.0)), Value((num(get(L3_104149, NM(830), SITE(174257))) / 4.0))}; invoke(t263213, NM(1497), SITE(174258), t263214, uint32_t(2)); }); }); Value y_104164 = ({ const Value t263215 = m3_104163; ({ const Value t263216[] = {TX(19)}; invoke(t263215, NM(41), SITE(174259), t263216, uint32_t(1)); }); });
(void)({ const Value t263217 = y_104164; ({ const Value t263218[] = {Value(0.25), Value(0.25)}; invoke(t263217, NM(155), SITE(174260), t263218, uint32_t(2)); }); });
(void)({ const Value t263219 = TX(17061); set(y_104164, NM(25), t263219, SITE(174261)); t263219; });
(void)({ const Value t263220 = y_104164; ({ const Value t263221[] = {Value(0.0), Value(0.0), w_104150, get(L3_104149, NM(830), SITE(174262))}; invoke(t263220, NM(44), SITE(174263), t263221, uint32_t(4)); }); });
(void)({ const Value t263222 = TX(296); set(y_104164, NM(220), t263222, SITE(174264)); t263222; });
Value lx2_104165 = get(get(L3_104149, NM(257), SITE(174265)), NM(7), SITE(174266)); double D9_104166 = Jmax(num(w_104150), num(get(L3_104149, NM(830), SITE(174267))));
(void)({ Value t263223 = add(get(L3_104149, NM(830), SITE(174268)), Value((D9_104166 * 0.04))); f1760(y_104164, lx2_104165, t263223, Value((D9_104166 * 0.62)), Value((D9_104166 * 0.52)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.62)); });
(void)({ Value t263225 = ({ Value t263224 = get(get(L3_104149, NM(257), SITE(174269)), NM(8), SITE(174270)); add(t263224, get(get(L3_104149, NM(257), SITE(174271)), NM(126), SITE(174272))); }); f1760(y_104164, lx2_104165, t263225, Value((D9_104166 * 0.3)), Value((D9_104166 * 0.34)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.3)); });
(void)({ Value t263228 = ({ Value t263226 = get(get(L3_104149, NM(1120), SITE(174273)), NM(7), SITE(174274)); add(t263226, Value((num(get(get(L3_104149, NM(1120), SITE(174275)), NM(4), SITE(174276))) / 2.0))); }); Value t263229 = ({ Value t263227 = get(get(L3_104149, NM(1120), SITE(174277)), NM(8), SITE(174278)); add(t263227, Value((num(get(get(L3_104149, NM(1120), SITE(174279)), NM(4), SITE(174280))) * 0.7))); }); double t263230 = (num(get(get(L3_104149, NM(1120), SITE(174281)), NM(4), SITE(174282))) * 1.3); double t263231 = (num(get(get(L3_104149, NM(1120), SITE(174283)), NM(4), SITE(174284))) * 1.5); f1760(y_104164, t263228, t263229, Value(t263230), Value(t263231), listed({Value(255.0), Value(214.0), Value(156.0)}), Value(0.3)); });
(void)({ const Value t263232 = TX(1868); set(x_104154, NM(220), t263232, SITE(174285)); t263232; });
(void)({ const Value t263233 = x_104154; ({ const Value t263234[] = {m3_104163, Value(1.0), Value(1.0), Value((num(get(m3_104163, NM(27), SITE(174286))) - 2.0)), Value((num(get(m3_104163, NM(40), SITE(174287))) - 2.0)), Value(0.0), Value(0.0), w_104150, get(L3_104149, NM(830), SITE(174288))}; invoke(t263233, NM(46), SITE(174289), t263234, uint32_t(9)); }); });
(void)({ const Value t263235 = TX(97); set(x_104154, NM(220), t263235, SITE(174290)); t263235; });
(void)({ const Value t263236 = x_104154; ({ const Value t263237[] = {get(P14_104155, NM(7), SITE(174291)), get(P14_104155, NM(8), SITE(174292)), get(P14_104155, NM(4), SITE(174293)), get(P14_104155, NM(182), SITE(174294))}; invoke(t263236, NM(1770), SITE(174295), t263237, uint32_t(4)); }); });
return made(SHAPE(570), {c2_104153});
}
// function 166525
Value w19889(const Call& c) { (void)c;     Value k_104552 = c[0]; 
return listed({k_104552, listed({TX(17156), TX(17157)})});
}
// function 166532
Value w19893(const Call& c) { (void)c;     Value q2_104561 = c[0]; 
return element(q2_104561, 1.0);
}
// function 166803
Value w19925(const Call& c) { Globals& G = *now_; (void)c;   const Value w_104653 = c.fn->held_()[0]; const Value h4_104654 = c.fn->held_()[1]; const Value c2_104655 = c.fn->held_()[2]; const Value e_104656 = c.fn->held_()[3];  Value p3_104657 = c[0]; 
(void)({ const Value t264384 = p3_104657; ({ const Value t264385[] = {Value(0.0), Value((num(w_104653) * 1.4)), Value(0.45), Value(0.007)}; invoke(t264384, NM(315), SITE(175191), t264385, uint32_t(4)); }); });
(void)({ const Value t264386 = p3_104657; ({ const Value t264387[] = {Value((-num(w_104653))), Value(0.0), Value((2.0 * num(w_104653))), h4_104654, ({ const Value t264388 = p3_104657; ({ const Value t264389[] = {Value((-num(w_104653))), Value(0.0), w_104653, Value(0.0), listed({Value(0.0), TX(17183)}), listed({Value(0.35), c2_104655}), listed({Value(1.0), TX(17184)})}; invoke(t264388, NM(236), SITE(175192), t264389, uint32_t(7)); }); }), Value(1.0), Value(0.006), Value(0.0018)}; invoke(t264386, NM(126), SITE(175193), t264387, uint32_t(8)); }); });
(void)({ const Value t264390 = p3_104657; ({ const Value t264391[] = {Value(((-num(w_104653)) - 0.002)), Value((num(h4_104654) - 0.004)), Value(((2.0 * num(w_104653)) + 0.004)), Value(0.016), ({ const Value t264392 = p3_104657; ({ const Value t264393[] = {Value((-num(w_104653))), Value(0.0), w_104653, Value(0.0), listed({Value(0.0), TX(17185)}), listed({Value(0.35), e_104656}), listed({Value(1.0), TX(17186)})}; invoke(t264392, NM(236), SITE(175194), t264393, uint32_t(7)); }); }), Value(1.0), Value(0.004), Value(0.0016)}; invoke(t264390, NM(126), SITE(175195), t264391, uint32_t(8)); }); });
(void)({ const Value t264394 = p3_104657; ({ const Value t264395[] = {Value(0.0), add(h4_104654, Value(0.018)), Value(0.008), e_104656, G.INK18_5361, Value(0.0014)}; invoke(t264394, NM(112), SITE(175196), t264395, uint32_t(6)); }); });
(void)({ const Value t264396 = p3_104657; ({ const Value t264397[] = {Value(((-num(w_104653)) + 0.001)), Value(0.012), Value(((2.0 * num(w_104653)) - 0.002)), Value(0.006), e_104656, Value(0.0)}; invoke(t264396, NM(126), SITE(175197), t264397, uint32_t(6)); }); });
return undefined;
}
// live 167732
Value w20047(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105200 = c.fn->held_()[0];  Value p_105201 = c[0]; Value t_105202 = c[1]; 
(void)({ const Value t265724[] = {p_105201, get(q2_105200, NM(3252), SITE(175931)), Value(7.7), Value((-1.0))}; call(G.auto_5422, undefined, t265724, uint32_t(4)); });
(void)({ const Value t265725[] = {p_105201, Value(4.6), TX(2880), made(SHAPE(2731), {t_105202, TX(674), TX(623), TX(1738)})}; call(G.man2_5418, undefined, t265725, uint32_t(4)); });
Value u_105203 = ({ const Value t265726[] = {t_105202, Value(3.2), Value(4.2)}; call(G.st3_5365, undefined, t265726, uint32_t(3)); });
(void)({ const Value t265727[] = {p_105201, Value(5.75), TX(3322), made(SHAPE(2732), {t_105202, Value((-1.0)), Value(0.0), TX(61), Value(0.0), made(SHAPE(1378), {(truthy(u_105203) ? listed({({ const Value t265728[] = {Value(0.12), Value(0.4), u_105203}; call(G.mix38_5410, undefined, t265728, uint32_t(3)); }), ({ const Value t265729[] = {Value((-0.2)), Value((-0.12)), u_105203}; call(G.mix38_5410, undefined, t265729, uint32_t(3)); })}) : listed({Value(0.27), Value(((-0.24) + (0.02 * num(({ const Value t265730[] = {t_105202}; call(G.sin9_5413, undefined, t265730, uint32_t(1)); })))))})), (less(t_105202, Value(3.2), 0) ? listed({Value(0.05), Value((-0.5))}) : listed({Value(0.22), Value((-0.3))})), Value((0.03 + (0.05 * num(u_105203)))), Value((0.05 * num(({ const Value t265731[] = {Value((num(t_105202) * 2.1))}; call(G.sin9_5413, undefined, t265731, uint32_t(1)); }))))})})}; call(G.man2_5418, undefined, t265727, uint32_t(4)); });
if (less(t_105202, Value(3.2), 0)) {
(void)({ const Value t265732[] = {p_105201, Value(5.46), Value(1.16), TX(4073)}; call(G.cup3_5428, undefined, t265732, uint32_t(4)); });
} else {
(void)({ const Value t265733 = p_105201; ({ const Value t265734[] = {Value((5.75 - num(({ const Value t265735[] = {Value(0.14), Value(0.47), u_105203}; call(G.mix38_5410, undefined, t265735, uint32_t(3)); })))), Value((1.2 + (0.07 * num(u_105203)))), Value(function(w20048, "", 1, {}, 2)), Value(0.12)}; invoke(t265733, NM(431), SITE(175932), t265734, uint32_t(4)); }); });
}
(void)({ const Value t265736[] = {p_105201, t_105202, Value(4.9), Value(1.26)}; call(G.steam3_5426, undefined, t265736, uint32_t(4)); });
return undefined;
}
// live 167803
Value w20061(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105229 = c.fn->held_()[0];  Value p_105230 = c[0]; Value t_105231 = c[1]; 
if (!truthy(get(q2_105229, NM(1733), SITE(175958)))) {
(void)({ const Value t265790[] = {p_105230, get(q2_105229, NM(846), SITE(175959)), Value(6.6), Value(1.0)}; call(G.auto_5422, undefined, t265790, uint32_t(4)); });
}
(void)({ const Value t265791[] = {p_105230, Value(1.9), ({ const Value t265792 = get(q2_105229, NM(49), SITE(175960)); truthy(t265792) ? t265792 : TX(15040); }), made(SHAPE(1044), {t_105231, TX(58)})}; call(G.man2_5418, undefined, t265791, uint32_t(4)); });
(void)({ const Value t265793[] = {p_105230, Value(3.1), TX(2880), made(SHAPE(2735), {add(t_105231, Value(2.0)), Value((-1.0)), TX(674), TX(623), TX(4073)})}; call(G.man2_5418, undefined, t265793, uint32_t(4)); });
return undefined;
}
// draw 168747
Value w20224(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(88), SITE(176499)))) {
(void)({ const Value t266991 = self; invoke(t266991, NM(4005), SITE(176500), nullptr, uint32_t(0)); });
}
Value E2_105655 = get(self, NM(426), SITE(176501)); Value x_105656 = get(self, NM(7), SITE(176502)); Value t_105657 = ({ const Value t266992 = self; invoke(t266992, NM(939), SITE(176503), nullptr, uint32_t(0)); }); Value p_105658 = ({ const Value t266993[] = {x_105656, get(self, NM(1302), SITE(176504))}; construct(G.Pen8_5406, t266993, uint32_t(2)); }); Value at14_105659 = Value(function(w20225, "at14", 1, {p_105658, self}, 2));
(void)({ const Value t266994 = x_105656; ({ const Value t266995[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t266994, NM(1039), SITE(176505), t266995, uint32_t(6)); }); });
(void)({ const Value t266996 = x_105656; ({ const Value t266997[] = {get(self, NM(88), SITE(176506)), Value(0.0), Value(0.0)}; invoke(t266996, NM(46), SITE(176507), t266997, uint32_t(3)); }); });
(void)({ const Value t266998[] = {Value(function(w20226, "", 1, {E2_105655, t_105657}, 2))}; call(at14_105659, undefined, t266998, uint32_t(1)); });
if (truthy(lengthOf(get(get(self, NM(633), SITE(176508)), NM(552), SITE(176509)), SITE(176510)))) {
(void)({ const Value t266999[] = {Value(function(w20227, "", 1, {self}, 2))}; call(at14_105659, undefined, t266999, uint32_t(1)); });
}
if (truthy(get(E2_105655, NM(721), SITE(176511)))) {
(void)({ const Value t267000 = self; ({ const Value t267001[] = {get(self, NM(271), SITE(176512)), ({ const Value t267002 = E2_105655; ({ const Value t267003[] = {t_105657}; invoke(t267002, NM(721), SITE(176513), t267003, uint32_t(1)); }); })}; invoke(t267000, NM(257), SITE(176514), t267001, uint32_t(2)); }); });
}
(void)({ const Value t267004 = TX(1868); set(x_105656, NM(220), t267004, SITE(176515)); t267004; });
(void)({ const Value t267005 = x_105656; ({ const Value t267006[] = {get(self, NM(271), SITE(176516)), Value(0.0), Value(0.0)}; invoke(t267005, NM(46), SITE(176517), t267006, uint32_t(3)); }); });
(void)({ const Value t267007 = TX(97); set(x_105656, NM(220), t267007, SITE(176518)); t267007; });
if (truthy(get(E2_105655, NM(479), SITE(176519)))) {
(void)({ const Value t267008[] = {Value(function(w20228, "", 1, {E2_105655, t_105657}, 2))}; call(at14_105659, undefined, t267008, uint32_t(1)); });
}
return undefined;
}
// back 169569
Value w20331(const Call& c) { Globals& G = *now_; (void)c;     Value p_106031 = c[0]; Value w_106032 = c[1]; Value h4_106033 = c[2]; 
(void)({ const Value t267879[] = {p_106031, w_106032, h4_106033, made(SHAPE(2780), {listed({TX(4729), TX(17670)}), listed({TX(17671), TX(17672)}), TX(17673), TX(17674), Value(0.7), Value(0.2)})}; call(G.strip3_5500, undefined, t267879, uint32_t(4)); });
(void)({ const Value t267880[] = {p_106031, Value(4.5), Value(0.42)}; call(G.eye3_5477, undefined, t267880, uint32_t(3)); });
(void)({ const Value t267881[] = {p_106031, Value(4.42), Value((-0.45)), Value(0.4)}; call(G.flagline_5478, undefined, t267881, uint32_t(4)); });
(void)({ const Value t267882[] = {p_106031, w_106032, Value((-0.42)), TX(17622), TX(17623), Value(30.0)}; call(G.grass2_5471, undefined, t267882, uint32_t(6)); });
return undefined;
}
// back 169721
Value w20359(const Call& c) { Globals& G = *now_; (void)c;     Value p_106086 = c[0]; Value w_106087 = c[1]; Value h4_106088 = c[2]; 
(void)({ const Value t268076[] = {p_106086, w_106087, h4_106088, made(SHAPE(2791), {listed({TX(17714), TX(17715)}), Value(1.0), Value(0.8), Value(0.26)})}; call(G.strip3_5500, undefined, t268076, uint32_t(4)); });
(void)({ const Value t268077[] = {p_106086, Value((-0.1)), Value(5.4), Value(0.0), made(SHAPE(1037), {Value(1.0)})}; call(G.rail2_5476, undefined, t268077, uint32_t(5)); });
(void)({ const Value t268078[] = {p_106086, w_106087, Value(0.02), TX(17716), TX(17717), Value(90.0)}; call(G.grass2_5471, undefined, t268078, uint32_t(6)); });
return undefined;
}
// back 169741
Value w20364(const Call& c) { Globals& G = *now_; (void)c;     Value p_106094 = c[0]; Value w_106095 = c[1]; Value h4_106096 = c[2]; 
(void)({ const Value t268091 = p_106094; ({ const Value t268092[] = {Value((-0.1)), Value(0.0), add(w_106095, Value(0.2)), add(h4_106096, Value(0.2)), ({ const Value t268093 = p_106094; ({ const Value t268094[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.4), listed({Value(0.0), TX(17719)}), listed({Value(1.0), TX(17720)})}; invoke(t268093, NM(236), SITE(177021), t268094, uint32_t(6)); }); }), Value(0.0)}; invoke(t268091, NM(126), SITE(177022), t268092, uint32_t(6)); }); });
(void)({ const Value t268095 = p_106094; ({ const Value t268096[] = {Value((-0.1)), Value(0.0), add(w_106095, Value(0.2)), Value(0.82), TX(17721), Value(0.0)}; invoke(t268095, NM(126), SITE(177023), t268096, uint32_t(6)); }); });
(void)({ const Value t268097 = p_106094; ({ const Value t268098[] = {Value((-0.1)), Value(0.8), add(w_106095, Value(0.2)), Value(0.05), TX(17722)}; invoke(t268097, NM(126), SITE(177024), t268098, uint32_t(5)); }); });
(void)({ const Value t268099 = p_106094; ({ const Value t268100[] = {glue({TX(17723), Value((num(w_106095) / 2.0)), TX(17724), add(w_106095, Value(0.1)), TX(17725)}), TX(16697)}; invoke(t268099, NM(217), SITE(177025), t268100, uint32_t(2)); }); });
for (Walk t268101(listed({Value(0.18), Value(1.42), Value(2.66)})); t268101.next();) { Value a2_106097 = t268101.now();
{
(void)({ const Value t268102 = p_106094; ({ const Value t268103[] = {a2_106097, Value(1.12), Value(1.08), Value(0.78), ({ const Value t268104 = p_106094; ({ const Value t268105[] = {Value(0.0), Value(1.12), Value(0.0), Value(1.9), listed({Value(0.0), TX(17726)}), listed({Value(0.35), TX(17727)}), listed({Value(1.0), TX(17728)})}; invoke(t268104, NM(236), SITE(177026), t268105, uint32_t(7)); }); }), TX(17722), Value(0.08), Value(0.05)}; invoke(t268102, NM(126), SITE(177027), t268103, uint32_t(8)); }); });
(void)({ const Value t268106 = p_106094; ({ const Value t268107[] = {listed({listed({a2_106097, Value(1.9)}), listed({add(a2_106097, Value(0.22)), Value(1.9)}), listed({add(a2_106097, Value(0.1)), Value(1.12)}), listed({a2_106097, Value(1.12)})}), TX(17729)}; invoke(t268106, NM(221), SITE(177028), t268107, uint32_t(2)); }); });
}
}
(void)({ const Value t268108 = p_106094; ({ const Value t268109[] = {Value((-0.1)), Value((-2.0)), add(w_106095, Value(0.2)), Value(2.02), ({ const Value t268110 = p_106094; ({ const Value t268111[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.5)), listed({Value(0.0), TX(17730)}), listed({Value(1.0), TX(17731)})}; invoke(t268110, NM(236), SITE(177029), t268111, uint32_t(6)); }); }), Value(0.0)}; invoke(t268108, NM(126), SITE(177030), t268109, uint32_t(6)); }); });
(void)({ const Value t268112 = p_106094; ({ const Value t268113[] = {Value(3.62), Value(0.0), Value(0.66), Value(0.84), TX(16879), G.INK21_5463, Value(0.03)}; invoke(t268112, NM(126), SITE(177031), t268113, uint32_t(7)); }); });
(void)({ const Value t268114 = p_106094; ({ const Value t268115[] = {Value(3.7), Value(0.15), Value(0.3), Value(0.34), TX(17732), G.INK21_5463, Value(0.02)}; invoke(t268114, NM(126), SITE(177032), t268115, uint32_t(7)); }); });
(void)({ const Value t268116 = p_106094; ({ const Value t268117[] = {Value(3.73), Value(0.2), Value(0.24), Value(0.2), TX(6205), Value(0.0)}; invoke(t268116, NM(126), SITE(177033), t268117, uint32_t(6)); }); });
(void)({ const Value t268118 = p_106094; ({ const Value t268119[] = {listed({listed({Value(4.1), Value(0.84)}), listed({Value(4.1), Value(3.0)})}), TX(5572), Value(0.09)}; invoke(t268118, NM(255), SITE(177034), t268119, uint32_t(3)); }); });
(void)({ const Value t268120 = p_106094; ({ const Value t268121[] = {Value(3.82), Value(0.86), Value(function(w20365, "", 1, {}, 2))}; invoke(t268120, NM(431), SITE(177035), t268121, uint32_t(3)); }); });
(void)({ const Value t268122 = p_106094; ({ const Value t268123[] = {Value(0.32), Value(2.0), Value(0.5), Value(0.28), TX(17588)}; invoke(t268122, NM(126), SITE(177036), t268123, uint32_t(5)); }); });
(void)({ const Value t268124 = p_106094; ({ const Value t268125[] = {Value(0.35), Value(2.03), Value(0.44), Value(0.22), TX(17733), Value(0.0)}; invoke(t268124, NM(126), SITE(177037), t268125, uint32_t(6)); }); });
{ double r_106099 = 0.0;
for (; (r_106099 < 2.0); (r_106099 = (r_106099 + 1.0))) {
{ double i_106100 = 0.0;
for (; (i_106100 < 6.0); (i_106100 = (i_106100 + 1.0))) {
{
(void)({ const Value t268128 = p_106094; ({ const Value t268129[] = {Value((0.4 + (i_106100 * 0.068))), Value((2.13 + (r_106099 * 0.06))), Value((0.018 + (truthy(({ const double t268130 = r_106099; !truthy(t268130) ? Value(t268130) : Value((i_106100 == 3.0)); })) ? 0.006 : 0.0))), TX(16403), Value(0.0)}; invoke(t268128, NM(112), SITE(177038), t268129, uint32_t(5)); }); });
(void)({ const Value t268131 = p_106094; ({ const Value t268132[] = {Value((0.38 + (i_106100 * 0.068))), Value((2.05 + (r_106099 * 0.06))), Value(0.04), Value(0.065), ({ Value t268134 = listed({TX(17275), TX(17734), TX(17735), TX(17595)}); element(t268134, Jmod(({ double t268133 = i_106100; (t268133 + r_106099); }), 4.0)); }), Value(0.0)}; invoke(t268131, NM(126), SITE(177039), t268132, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t268135 = p_106094; ({ const Value t268136[] = {listed({listed({Value(0.62), Value(2.06)}), listed({Value(0.62), Value(2.24)})}), TX(3722), Value(0.006)}; invoke(t268135, NM(183), SITE(177040), t268136, uint32_t(3)); }); });
(void)({ const Value t268137 = p_106094; ({ const Value t268138[] = {Value(0.62), Value(2.055), Value(0.018), Value(0.0), TX(3722), Value(0.005)}; invoke(t268137, NM(112), SITE(177041), t268138, uint32_t(6)); }); });
(void)({ const Value t268139 = p_106094; ({ const Value t268140[] = {Value(0.95), Value(1.98), Value(2.5), Value(0.03), TX(17300)}; invoke(t268139, NM(126), SITE(177042), t268140, uint32_t(5)); }); });
{ double i_106101 = 0.0;
for (; (i_106101 < 26.0); (i_106101 = (i_106101 + 1.0))) {
(void)({ const Value t268142 = p_106094; ({ const Value t268143[] = {Value((1.0 + (i_106101 * 0.09))), Value(2.01), Value(0.07), Value((0.2 + (0.05 * num(({ const Value t268144[] = {Value(i_106101), Value(2.0)}; call(G.hash_224, undefined, t268144, uint32_t(2)); }))))), ({ Value t268146 = listed({TX(4162), TX(17275), TX(16814), TX(17711)}); element(t268146, double(i32((num(({ const Value t268145[] = {Value(i_106101), Value(5.0)}; call(G.hash_224, undefined, t268145, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), G.INK21_5463, Value(0.004)}; invoke(t268142, NM(126), SITE(177043), t268143, uint32_t(7)); }); });
} }
for (Walk t268147(listed({Value(0.75), Value(2.6)})); t268147.next();) { Value a2_106102 = t268147.now();
{
(void)({ const Value t268148 = p_106094; ({ const Value t268149[] = {Value((num(a2_106102) - 0.34)), Value(0.0), Value(0.62), Value(0.44), TX(17275), G.INK21_5463, Value(0.03)}; invoke(t268148, NM(126), SITE(177044), t268149, uint32_t(7)); }); });
(void)({ const Value t268150 = p_106094; ({ const Value t268151[] = {add(a2_106102, Value((less(a2_106102, Value(2.0), 0) ? (-0.4) : 0.2))), Value(0.1), Value(0.14), Value(1.0), TX(17275), G.INK21_5463, Value(0.04)}; invoke(t268150, NM(126), SITE(177045), t268151, uint32_t(7)); }); });
}
}
(void)({ const Value t268152[] = {p_106094, Value(1.22), Value(0.92), Value(0.72), TX(1636)}; call(G.table9_5489, undefined, t268152, uint32_t(5)); });
for (Walk t268153(listed({Value(1.42), Value(1.98)})); t268153.next();) { Value a2_106103 = t268153.now();
(void)({ const Value t268154 = p_106094; ({ const Value t268155[] = {a2_106103, Value(0.72), Value(function(w20366, "", 1, {a2_106103}, 2))}; invoke(t268154, NM(431), SITE(177046), t268155, uint32_t(3)); }); });
}
(void)({ const Value t268156 = p_106094; ({ const Value t268157[] = {Value(1.7), Value(0.72), Value(function(w20367, "", 1, {}, 2))}; invoke(t268156, NM(431), SITE(177047), t268157, uint32_t(3)); }); });
return undefined;
}
// live 170439
Value w20478(const Call& c) { Globals& G = *now_; (void)c;     Value p_106411 = c[0]; Value t_106412 = c[1]; Value q3_106413 = c[2]; 
bool away3_106414 = (equal(get(q3_106413, NM(919), SITE(177419)), TX(14802)) && less(({ const Value t268999[] = {q3_106413, t_106412}; call(G.now3_5512, undefined, t268999, uint32_t(2)); }), Value(0.4), 1)); Value b_106415 = add(({ const Value t269000[] = {q3_106413, Value(1.9)}; call(G.pit2_5510, undefined, t269000, uint32_t(2)); }), Value(0.06));
if (away3_106414) {
(void)({ const Value t269001 = p_106411; ({ const Value t269002[] = {Value(0.1), Value(((num(get(q3_106413, NM(200), SITE(177420))) * 0.3) - 0.04)), Value(function(w20479, "", 1, {}, 2))}; invoke(t269001, NM(431), SITE(177421), t269002, uint32_t(3)); }); });
}
(void)f5983(p_106411, TX(2453), (away3_106414 ? 0.74 : 0.4), b_106415, 1.9, made(SHAPE(2829), {t_106412, TX(2111), Value((away3_106414 ? (-1.0) : 1.0)), Value(((({ Value t269006 = ({ Value t269004; t269004 = ({ const Value t269005 = get(q3_106413, NM(457), SITE(177422)); if (t269005.none()) goto L269003; get(t269005, NM(2001), SITE(177423)); }); L269003: t269004; }); !equal(t269006, ({ 0.0; undefined; })); }) && !away3_106414) ? 0.06 : 0.0)), ({ const Value t269007 = q3_106413; ({ const Value t269008[] = {TX(2453), t_106412}; invoke(t269007, NM(2285), SITE(177424), t269008, uint32_t(2)); }); }), (truthy(get(q3_106413, NM(919), SITE(177425))) ? TX(2) : TX(4652)), (away3_106414 ? TX(2) : (((Jmod(num(t_106412), 9.0) > 6.6) && (Jmod(num(t_106412), 9.0) < 7.4)) ? TX(4633) : TX(2))), Value((!truthy(get(q3_106413, NM(919), SITE(177426))) && !truthy(get(q3_106413, NM(523), SITE(177427))))), Value(0.4)}));
return undefined;
}
// bolts 170934
Value w20582(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106742 = c[0]; 
return ({ const Value t269820[] = {Value(0.9), Value(0.0), Value(function(w20583, "", 3, {}, 2)), made(SHAPE(2834), {(less(({ Value t269822; t269822 = ({ const Value t269823 = get(q2_106742, NM(302), SITE(177806)); if (t269823.none()) goto L269821; get(t269823, NM(115), SITE(177807)); }); L269821: t269822; }), Value(20.0), 1) ? listed({Value(226.0), Value(218.0), Value(206.0)}) : listed({Value(70.0), Value(78.0), Value(104.0)})), (less(({ Value t269825; t269825 = ({ const Value t269826 = get(q2_106742, NM(302), SITE(177808)); if (t269826.none()) goto L269824; get(t269826, NM(115), SITE(177809)); }); L269824: t269825; }), Value(20.0), 1) ? Value(array()) : listed({listed({Value(0.6), Value(0.24), Value(0.5), Value(0.36), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.95)})})), (less(({ Value t269828; t269828 = ({ const Value t269829 = get(q2_106742, NM(302), SITE(177810)); if (t269829.none()) goto L269827; get(t269829, NM(115), SITE(177811)); }); L269827: t269828; }), Value(20.0), 1) ? listed({listed({Value(1.0), TX(17713), Value((-18.0)), Value(0.8), Value(0.8)})}) : listed({listed({Value(0.0), TX(6954), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(1.2), TX(4408), Value((-8.0)), Value(0.5)}), listed({Value(1.5), TX(4408), Value((-8.0)), Value(0.5)}), listed({Value(1.8), TX(4408), Value((-8.0)), Value(0.5)})})), Value(function(w20584, "live", 3, {}, 2)), (less(({ Value t269831; t269831 = ({ const Value t269832 = get(q2_106742, NM(302), SITE(177812)); if (t269832.none()) goto L269830; get(t269832, NM(115), SITE(177813)); }); L269830: t269831; }), Value(20.0), 1) ? null : Value(function(w20587, "", 3, {}, 2)))})}; call(G.FLAT2_5506, undefined, t269820, uint32_t(4)); });
}
// live 170941
Value w20584(const Call& c) { Globals& G = *now_; (void)c;     Value p_106748 = c[0]; Value t_106749 = c[1]; Value q3_106750 = c[2]; 
Value h4_106751 = get(q3_106750, NM(200), SITE(177817)); bool later_106752 = less(({ Value t269843; t269843 = ({ const Value t269844 = get(q3_106750, NM(217), SITE(177818)); if (t269844.none()) goto L269842; get(t269844, NM(115), SITE(177819)); }); L269842: t269843; }), Value(20.0), 1);
(void)({ const Value t269845 = p_106748; ({ const Value t269846[] = {Value(0.42), Value((num(h4_106751) * 0.13)), Value(0.34), Value((num(h4_106751) * 0.42)), ({ const Value t269847 = p_106748; ({ const Value t269848[] = {Value(0.42), Value(0.0), Value(0.76), Value(0.0), listed({Value(0.0), TX(4163)}), listed({Value(0.5), TX(1661)}), listed({Value(1.0), TX(4163)})}; invoke(t269847, NM(236), SITE(177820), t269848, uint32_t(7)); }); }), G.INK21_5463, Value(0.012), Value(0.003)}; invoke(t269845, NM(126), SITE(177821), t269846, uint32_t(8)); }); });
(void)({ const Value t269849 = p_106748; ({ const Value t269850[] = {Value(0.53), Value((num(h4_106751) * 0.24)), Value(0.12), Value((num(h4_106751) * 0.2)), TX(4480), G.INK21_5463, Value(0.01), Value(0.003)}; invoke(t269849, NM(126), SITE(177822), t269850, uint32_t(8)); }); });
(void)({ const Value t269851 = p_106748; ({ const Value t269852[] = {Value(0.59), Value((num(h4_106751) * 0.34)), Value(0.028), TX(3823), G.INK21_5463, Value(0.003)}; invoke(t269851, NM(112), SITE(177823), t269852, uint32_t(6)); }); });
(void)({ const Value t269853 = p_106748; ({ const Value t269854[] = {Value(0.582), Value(((num(h4_106751) * 0.34) + 0.008)), Value(0.008), TX(18004), Value(0.0)}; invoke(t269853, NM(112), SITE(177824), t269854, uint32_t(5)); }); });
for (Walk t269855(listed({listed({Value(0.455), Value(0.19)}), listed({Value(0.725), Value(0.19)}), listed({Value(0.455), Value(0.49)}), listed({Value(0.725), Value(0.49)})})); t269855.next();) { const Value t269856 = listOf(t269855.now()); Value a2_106754 = element(t269856, 0.0); Value b_106755 = element(t269856, 1.0);
(void)({ const Value t269857[] = {p_106748, a2_106754, Value((num(h4_106751) * num(b_106755))), Value(0.015)}; call(G.bolt_5520, undefined, t269857, uint32_t(4)); });
}
if (later_106752) {
{
if (!equal(get(q3_106750, NM(919), SITE(177825)), TX(2482))) {
for (Walk t269858(listed({listed({Value(0.12), Value(1.0)}), listed({Value(0.3), Value(1.0)})})); t269858.next();) { const Value t269859 = listOf(t269858.now()); Value a2_106756 = element(t269859, 0.0); Value s2_106757 = element(t269859, 1.0);
(void)({ const Value t269860 = p_106748; ({ const Value t269861[] = {add(a2_106756, Value(0.02)), Value((num(h4_106751) * 0.82)), Value(function(w20585, "", 1, {}, 2)), Value(0.0), s2_106757}; invoke(t269860, NM(431), SITE(177826), t269861, uint32_t(5)); }); });
}
}
return undefined;
}
}
double r_106753 = (truthy(get(q3_106750, NM(523), SITE(177827))) ? 0.0 : (0.3 * Jmax(0.0, num(({ const Value t269862[] = {Value((num(t_106749) * 2.4))}; call(G.sin11_5466, undefined, t269862, uint32_t(1)); })))));
(void)({ const Value t269863 = p_106748; ({ const Value t269864[] = {Value(0.725), Value((num(h4_106751) * 0.49)), Value(function(w20586, "", 1, {}, 2)), Value(((-0.2) + r_106753))}; invoke(t269863, NM(431), SITE(177828), t269864, uint32_t(4)); }); });
(void)({ const Value t269865 = p_106748; ({ const Value t269866[] = {Value(0.42), Value((num(h4_106751) * 0.6)), Value(0.26), Value(0.035), TX(3852), G.INK21_5463, Value(0.004), Value(0.0025)}; invoke(t269865, NM(126), SITE(177829), t269866, uint32_t(8)); }); });
(void)({ const Value t269867 = p_106748; ({ const Value t269868[] = {Value(0.52), Value(((num(h4_106751) * 0.6) + 0.006)), Value(0.06), Value(0.022), TX(18005), G.INK21_5463, Value(0.008), Value(0.002)}; invoke(t269867, NM(126), SITE(177830), t269868, uint32_t(8)); }); });
(void)({ const Value t269869 = p_106748; ({ const Value t269870[] = {Value((0.55 + (0.006 * num(({ const Value t269871[] = {Value((num(t_106749) * 0.8))}; call(G.sin11_5466, undefined, t269871, uint32_t(1)); }))))), Value(((num(h4_106751) * 0.6) + 0.017)), Value(0.009), Value(0.007), TX(16760), TX(18006), Value(0.0014)}; invoke(t269869, NM(216), SITE(177831), t269870, uint32_t(7)); }); });
(void)({ const Value t269872[] = {p_106748, t_106749, Value(0.9), h4_106751, Value(34.0)}; call(G.drops_5485, undefined, t269872, uint32_t(5)); });
return undefined;
}
// words 172056
Value w20774(const Call& c) { (void)c;     Value k_107191 = c[0]; 
return ({ Value t271489 = ({ const Value t271486 = element(k_107191, 0.0); invoke(t271486, NM(1563), SITE(179388), nullptr, uint32_t(0)); }); add(t271489, ({ const Value t271487 = k_107191; ({ const Value t271488[] = {Value(1.0)}; invoke(t271487, NM(211), SITE(179389), t271488, uint32_t(1)); }); })); });
}
// function 172275
Value w20885(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value more7_107428 = c.fn->held_()[0];   
return ({ const Value t272258 = ({ const Value t272256 = more7_107428; ({ const Value t272257[] = {Value(function(w20886, "", 1, {self}, 2))}; invoke(t272256, NM(16), SITE(180160), t272257, uint32_t(1)); }); }); ({ const Value t272259[] = {TX(2)}; invoke(t272258, NM(17), SITE(180161), t272259, uint32_t(1)); }); });
}
// horn2 173544
Value w21018(const Call& c) { Globals& G = *now_; (void)c;     Value v_107643 = c[0]; 
if (equal(v_107643, G.honking_5691)) {
return undefined;
}
Value none2_107644 = ({ const Value t273261 = v_107643; !truthy(t273261) ? t273261 : ({ Value t273257; t273257 = ({ const Value t273259 = ({ const Value t273258 = G.hornBook_5693; if (t273258.none()) goto L273256; get(t273258, NM(1391), SITE(181135)); }); if (t273259.none()) goto L273256; element(t273259, ({ const Value t273260[] = {get(G.S36_5579, NM(110), SITE(181136))}; call(G.bodyOf_87, undefined, t273260, uint32_t(1)); })); }); L273256: t273257; }); });
if (truthy(({ Value t273263; t273263 = ({ const Value t273264 = none2_107644; if (t273264.none()) goto L273262; get(t273264, NM(37), SITE(181137)); }); L273262: t273263; }))) {
(void)({ const Value t273265[] = {get(none2_107644, NM(37), SITE(181138)), TX(2), Value(2200.0)}; call(G.say3_6970, undefined, t273265, uint32_t(3)); });
}
(void)(G.honking_5691 = v_107643);
(void)({ const Value t273266 = G.host3_5560; ({ const Value t273267[] = {TX(2732), made(SHAPE(1052), {Value(75.0), Value(num(v_107643))})}; invoke(t273266, NM(2317), SITE(181139), t273267, uint32_t(2)); }); });
(void)({ Value t273269; t273269 = ({ const Value t273270 = G.tour_5823; if (t273270.none()) goto L273268; const Value t273271 = get(t273270, NM(787), SITE(181140)); if (t273271.none()) goto L273268; ({ const Value t273272[] = {v_107643}; call(t273271, t273270, t273272, uint32_t(1)); }); }); L273268: t273269; });
return undefined;
}
// function 173557
Value w21022(const Call& c) { (void)c;      
return undefined;
}
// function 173685
Value w21045(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273384 = G.host3_5560; ({ const Value t273385[] = {TX(2732), made(SHAPE(1052), {Value(6.0), Value(1.0)})}; invoke(t273384, NM(2317), SITE(181234), t273385, uint32_t(2)); }); });
}
// showBuild 173840
Value w21089(const Call& c) { Globals& G = *now_; (void)c;     Value dt_107686 = c[0]; 
Value q2_107687 = ((equal(get(G.S36_5579, NM(322), SITE(181375)), TX(2787)) && equal(get(G.S36_5579, NM(1019), SITE(181376)), TX(2787))) ? ({ const Value t273537 = G.tour_5823; invoke(t273537, NM(1587), SITE(181371), nullptr, uint32_t(0)); }) : ((equal(get(G.S36_5579, NM(322), SITE(181373)), TX(38)) && equal(get(G.S36_5579, NM(1019), SITE(181374)), TX(38))) ? ({ const Value t273538 = G.strip4_5571; invoke(t273538, NM(1587), SITE(181372), nullptr, uint32_t(0)); }) : null)); Value r_107688 = ({ const Value t273539 = G.wait3_5749; ({ const Value t273540[] = {q2_107687, dt_107686}; invoke(t273539, NM(397), SITE(181377), t273540, uint32_t(2)); }); }); Value B12_107689 = G.build32_5750;
if (truthy(get(r_107688, NM(1720), SITE(181378)))) {
{
(void)({ const Value t273541 = G.wait3_5749; ({ const Value t273542[] = {TX(18489)}; invoke(t273541, NM(967), SITE(181379), t273542, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t273546 = ({ Value t273544; t273544 = ({ const Value t273545 = q2_107687; if (t273545.none()) goto L273543; get(t273545, NM(2638), SITE(181380)); }); L273543: t273544; }); truthy(t273546) ? t273546 : get(r_107688, NM(1720), SITE(181381)); }))) {
{
(void)({ const Value t273547 = G.tour_5823; ({ const Value t273548[] = {Value(false)}; invoke(t273547, NM(876), SITE(181382), t273548, uint32_t(1)); }); });
(void)({ const Value t273549 = TX(2); set(G.tour_5823, NM(3518), t273549, SITE(181383)); t273549; });
(void)f6062();
}
}
Value k_107690 = (truthy(get(r_107688, NM(923), SITE(181386))) ? add(({ const Value t273550 = Value((num(get(r_107688, NM(135), SITE(181384))) * 100.0)); ({ const Value t273551[] = {Value(1.0)}; invoke(t273550, NM(174), SITE(181385), t273551, uint32_t(1)); }); }), TX(4815)) : TX(2)); Value cls_107691 = (truthy(get(r_107688, NM(1034), SITE(181388))) ? (truthy(get(r_107688, NM(2638), SITE(181387))) ? TX(18490) : TX(3172)) : TX(2));
if (truthy(({ const bool t273553 = ({ Value t273552 = get(B12_107689, NM(37), SITE(181389)); !equal(t273552, get(r_107688, NM(37), SITE(181390))); }); !t273553 ? Value(t273553) : get(r_107688, NM(37), SITE(181391)); }))) {
(void)({ Value t273556 = get(get(B12_107689, NM(324), SITE(181394)), NM(3543), SITE(181395)); ({ const Value t273555 = ({ const Value t273554 = get(r_107688, NM(37), SITE(181392)); set(B12_107689, NM(37), t273554, SITE(181393)); t273554; }); set(t273556, NM(2316), t273555, SITE(181396)); t273555; }); });
}
if (!equal(get(B12_107689, NM(135), SITE(181397)), k_107690)) {
{
(void)({ const Value t273557 = k_107690; set(B12_107689, NM(135), t273557, SITE(181398)); t273557; });
if (truthy(k_107690)) {
(void)({ const Value t273558 = get(get(B12_107689, NM(324), SITE(181399)), NM(22), SITE(181400)); ({ const Value t273559[] = {TX(18491), k_107690}; invoke(t273558, NM(23), SITE(181401), t273559, uint32_t(2)); }); });
}
for (Walk t273560(listed({TX(4862), TX(4863)})); t273560.next();) { Value e_107692 = t273560.now();
{
Value b_107693 = ({ const Value t273561[] = {e_107692}; call(G.__5552, undefined, t273561, uint32_t(1)); });
if (truthy(k_107690)) {
{
(void)({ const double t273562 = 1.0; set(get(b_107693, NM(2363), SITE(181402)), NM(570), Value(t273562), SITE(181403)); t273562; });
(void)({ const Value t273563 = get(b_107693, NM(22), SITE(181404)); ({ const Value t273564[] = {TX(18491), k_107690}; invoke(t273563, NM(23), SITE(181405), t273564, uint32_t(2)); }); });
}
} else {
(void)eraseName(get(b_107693, NM(2363), SITE(181406)), NM(570));
}
}
}
}
}
if (!equal(get(B12_107689, NM(2057), SITE(181407)), cls_107691)) {
{
(void)({ Value t273567 = get(B12_107689, NM(324), SITE(181409)); ({ const Value t273566 = ({ const Value t273565 = cls_107691; set(B12_107689, NM(2057), t273565, SITE(181408)); t273565; }); set(t273567, NM(2348), t273566, SITE(181410)); t273566; }); });
(void)({ const Value t273568 = get(G.body2_5553, NM(18), SITE(181411)); ({ const Value t273569[] = {TX(18492), Value(!!truthy(cls_107691))}; invoke(t273568, NM(19), SITE(181412), t273569, uint32_t(2)); }); });
}
}
if (truthy(cls_107691)) {
(void)({ const Value t273570[] = {get(B12_107689, NM(324), SITE(181413))}; call(G.atLine_5747, undefined, t273570, uint32_t(1)); });
}
return undefined;
}
// function 174072
Value w21110(const Call& c) { Globals& G = *now_; (void)c;      
return Value((((equal(get(G.S36_5579, NM(1019), SITE(181488)), TX(2787)) && equal(get(G.S36_5579, NM(322), SITE(181489)), TX(2787))) && !truthy(G.sheet9_5774)) && !truthy(({ const Value t273626 = get(G.body2_5553, NM(18), SITE(181490)); ({ const Value t273627[] = {TX(62)}; invoke(t273626, NM(2346), SITE(181491), t273627, uint32_t(1)); }); }))));
}
// function 174111
Value w21132(const Call& c) { Globals& G = *now_; (void)c;     Value l_107737 = c[0]; Value n3_107738 = c[1]; 
return glue({TX(18584), n3_107738, TX(4840), (equal(n3_107738, get(G.S36_5579, NM(422), SITE(181605))) ? TX(2415) : TX(2)), TX(18068), get(l_107737, NM(64), SITE(181606)), (truthy(({ const bool t273736 = equal(n3_107738, get(G.S36_5579, NM(422), SITE(181607))); !t273736 ? Value(t273736) : lengthOf(({ const Value t273735[] = {n3_107738, call(G.ruled2_5652, undefined, nullptr, uint32_t(0))}; call(G.changed_4007, undefined, t273735, uint32_t(2)); }), SITE(181608)); })) ? TX(18585) : TX(2)), TX(14314), get(l_107737, NM(48), SITE(181609)), TX(18202)});
}
// function 174115
Value w21135(const Call& c) { Globals& G = *now_; (void)c;   const Value fr_107740 = c.fn->held_()[0]; const Value m3_107739 = c.fn->held_()[1];  Value k_107744 = c[0]; 
const Value t273752 = listOf(({ const Value t273750 = G.RULES_4003; ({ const Value t273751[] = {Value(function(w21136, "", 1, {k_107744}, 2))}; invoke(t273750, NM(355), SITE(181620), t273751, uint32_t(1)); }); })); Value name_107745 = element(t273752, 1.0); Value o_107746 = element(t273752, 2.0); Value note2_107747 = element(t273752, 4.0);
return ({ const Value t273753[] = {add(TX(18508), k_107744), name_107745, ((equal(k_107744, TX(51)) && equal(get(G.S36_5579, NM(1019), SITE(181623)), TX(38))) ? ({ const Value t273756 = ({ const Value t273754 = o_107746; ({ const Value t273755[] = {Value(function(w21137, "", 2, {}, 2))}; invoke(t273754, NM(16), SITE(181621), t273755, uint32_t(1)); }); }); ({ const Value t273757[] = {Value(1.0)}; invoke(t273756, NM(211), SITE(181622), t273757, uint32_t(1)); }); }) : o_107746), (equal(k_107744, TX(51)) ? call(G.boxNow_5651, undefined, nullptr, uint32_t(0)) : element(get(G.S36_5579, NM(2327), SITE(181624)), k_107744)), add(note2_107747, (truthy(({ const Value t273758 = fr_107740; ({ const Value t273759[] = {k_107744}; invoke(t273758, NM(277), SITE(181625), t273759, uint32_t(1)); }); })) ? TX(18589) : TX(2))), (truthy(({ const Value t273760 = m3_107739; ({ const Value t273761[] = {k_107744}; invoke(t273760, NM(277), SITE(181626), t273761, uint32_t(1)); }); })) ? TX(4869) : TX(2))}; call(G.ask_5786, undefined, t273753, uint32_t(6)); });
}
// put5 174191
Value w21180(const Call& c) { Globals& G = *now_; (void)c;     Value o_107819 = c[0]; 
for (Walk t274062(({ const Value t274064 = global(NM(50), SITE(181906)); ({ const Value t274065[] = {o_107819}; invoke(t274064, NM(51), SITE(181907), t274065, uint32_t(1)); }); })); t274062.next();) { const Value t274063 = listOf(t274062.now()); Value k_107820 = element(t274063, 0.0); Value v_107821 = element(t274063, 1.0);
{
(void)({ const Value t274066 = v_107821; put(G.S36_5579, k_107820, t274066); t274066; });
(void)({ const Value t274067 = G.store4_4336; ({ const Value t274068[] = {k_107820, v_107821}; invoke(t274067, NM(179), SITE(181908), t274068, uint32_t(2)); }); });
}
}
return undefined;
}
// function 174377
Value w21222(const Call& c) { Globals& G = *now_; (void)c;   const Value b_107846 = c.fn->held_()[0];  Value t_107862 = c[0]; 
if (truthy(({ const Value t274414 = G.drivers_4338; ({ const Value t274415[] = {t_107862}; invoke(t274414, NM(4062), SITE(182190), t274415, uint32_t(1)); }); }))) {
(void)({ const Value t274416 = global(NM(2581), SITE(182191)); invoke(t274416, NM(4045), SITE(182192), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t274417 = TX(18898); set(b_107846, NM(2316), t274417, SITE(182193)); t274417; });
}
return undefined;
}
// function 174473
Value w21224(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sure2_5817 = Value(0.0));
if (truthy(({ const Value t274418 = G.sheet9_5774; !truthy(t274418) ? t274418 : Value(!equal(G.sheet9_5774, TX(2974))); }))) {
(void)f6059(G.sheet9_5774, Value(true));
}
return undefined;
}
// function 174490
Value w21226(const Call& c) { Globals& G = *now_; (void)c;     Value e_107868 = c[0]; 
if ((equal(get(get(e_107868, NM(3546), SITE(182198)), NM(49), SITE(182199)), TX(18899)) && !truthy(get(get(e_107868, NM(3546), SITE(182200)), NM(495), SITE(182201))))) {
{
(void)({ Value t274423 = get(e_107868, NM(3546), SITE(182207)); ({ const Value t274422 = (truthy(({ const Value t274420 = regex(TX(18568), ""); ({ const Value t274421[] = {get(get(G.drivers_4338, NM(939), SITE(182204)), NM(64), SITE(182205))}; invoke(t274420, NM(210), SITE(182206), t274421, uint32_t(1)); }); })) ? TX(2) : get(get(G.drivers_4338, NM(939), SITE(182202)), NM(64), SITE(182203))); set(t274423, NM(495), t274422, SITE(182208)); t274422; }); });
(void)({ Value t274425 = get(e_107868, NM(3546), SITE(182211)); ({ const Value t274424 = get(get(G.drivers_4338, NM(939), SITE(182209)), NM(64), SITE(182210)); set(t274425, NM(4063), t274424, SITE(182212)); t274424; }); });
}
}
return undefined;
}
// spec 174618
Value w21239(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_5579, NM(930), SITE(182240));
}
void endOf13() {}
extern const Place PLACES13[] = {{(const void*)w43, "townfolk.js:50 function"},
{(const void*)f65, "trains.js:18 metroAt"},
{(const void*)f367, "road.js:25 placeName"},
{(const void*)w481, "roadcars.js:96 function"},
{(const void*)f507, "roadlife.js:24 sketch"}, {(const void*)w507, "roadlife.js:24 sketch"},
{(const void*)w583, "figure.js:209 ext"},
{(const void*)f761, "stationroom.js:10 layout"},
{(const void*)w794, "stationroom.js:100 function"},
{(const void*)w817, "roadstop.js:37 function"},
{(const void*)f882, "restplace.js:64 fill"},
{(const void*)w941, "stationlocal.js:70 function"},
{(const void*)w972, "stationlocal.js:94 function"},
{(const void*)w1147, "stationwild.js:33 function"},
{(const void*)g1165, "stationwild.js:39 function"}, {(const void*)w1165, "stationwild.js:39 function"},
{(const void*)g1257, "stationrest.js:49 function"}, {(const void*)w1257, "stationrest.js:49 function"},
{(const void*)g1286, "stationrest.js:61 function"}, {(const void*)w1286, "stationrest.js:61 function"},
{(const void*)g1428, "stationmoon.js:27 function"}, {(const void*)w1428, "stationmoon.js:27 function"},
{(const void*)f1495, "roadsky.js:54 X"},
{(const void*)w1528, "carforms.js:384 function"},
{(const void*)w1579, "carart.js:1204 function"},
{(const void*)w1612, "carart.js:1290 function"},
{(const void*)w1621, "carart.js:1297 function"},
{(const void*)f1672, "carart.js:1431 through"},
{(const void*)f1723, "clouds.js:100 h4"},
{(const void*)w1771, "shopwrecks.js:25 function"},
{(const void*)f1871, "roadpaint.js:57 light4"},
{(const void*)f1911, "roadpaint.js:82 done2"},
{(const void*)f1920, "roadpaint.js:90 on13"}, {(const void*)w1920, "roadpaint.js:90 on13"},
{(const void*)f1992, "roadview.js:323 glareLow"},
{(const void*)f1994, "roadview.js:325 across2"}, {(const void*)w1994, "roadview.js:325 across2"},
{(const void*)f2082, "roadview.js:481 littles13"},
{(const void*)w2085, "roadview.js:483 r"},
{(const void*)f2094, "roadview.js:498 pt"},
{(const void*)f2159, "roadview.js:637 street9"},
{(const void*)f2258, "roadview.js:199 orb"},
{(const void*)w2276, "roadview.js:272 function"},
{(const void*)f2467, "nevadaland.js:55 mirror4"},
{(const void*)f2482, "nevadaland.js:71 r"},
{(const void*)f2487, "nevadaland.js:90 roof4"},
{(const void*)f2734, "asiaview.js:133 wall"},
{(const void*)f2928, "floridaview.js:323 r"},
{(const void*)w2934, "floridaview.js:332 function"},
{(const void*)w2958, "floridaplaces.js:74 function"},
{(const void*)w3124, "mooncity.js:118 function"},
{(const void*)f3153, "mooncity.js:147 F6"},
{(const void*)f3163, "mooncity.js:177 isles"},
{(const void*)f3219, "mooncity.js:232 nearGlass"},
{(const void*)f3341, "dreamview.js:56 trail2"}, {(const void*)w3341, "dreamview.js:56 trail2"},
{(const void*)f3351, "dreamview.js:97 dishOn"},
{(const void*)w3367, "dreamview.js:174 function"},
{(const void*)w3527, "japantokyo.js:222 function"},
{(const void*)w3534, "japantokyo.js:231 function"},
{(const void*)w3579, "japansights.js:45 function"},
{(const void*)f3614, "japanplaces.js:9 r"},
{(const void*)f3632, "japanroad.js:24 run9"},
{(const void*)f3640, "japancars.js:22 f3"},
{(const void*)w3670, "coarse.js:47 function"},
{(const void*)f3672, "coarse.js:51 vines2"},
{(const void*)f3755, "borewall.js:41 g"},
{(const void*)f3766, "borewall.js:68 pt"},
{(const void*)w3982, "form3.js:151 function"},
{(const void*)w3999, "form3.js:120 function"},
{(const void*)f4038, "form3.js:167 b1"},
{(const void*)f4298, "wetland.js:13 lev"},
{(const void*)w4322, "skin.js:15 function"},
{(const void*)f4390, "solid.js:34 X"},
{(const void*)f4404, "solid.js:43 bare6"},
{(const void*)f4540, "solid.js:149 lamps3"},
{(const void*)w4564, "traffic.js:35 bump2"},
{(const void*)w4571, "traffic.js:54 front"},
{(const void*)f4706, "scene.js:196 bone"}, {(const void*)w4706, "scene.js:196 bone"},
{(const void*)f4712, "scene.js:231 h4"},
{(const void*)w4732, "crash.js:143 function"},
{(const void*)w4842, "builder.js:117 function"},
{(const void*)f4927, "story.js:452 fall2"},
{(const void*)w4997, "career.js:288 function"},
{(const void*)w5034, "career.js:413 function"},
{(const void*)f5038, "career.js:417 weekStart"},
{(const void*)f5122, "career.js:767 settle2"},
{(const void*)w5180, "career.js:923 function"},
{(const void*)f5223, "shopcal.js:10 P14"},
{(const void*)w5225, "shopcal.js:15 function"},
{(const void*)w5281, "shoprudy.js:40 function"},
{(const void*)f5299, "shopcar.js:53 lift3"},
{(const void*)w5312, "shopmarta.js:21 function"},
{(const void*)w5377, "shopollie.js:66 function"},
{(const void*)w5418, "shopollie.js:132 function"},
{(const void*)w5507, "shophome.js:58 function"},
{(const void*)f5538, "shophome.js:106 idle3"}, {(const void*)w5538, "shophome.js:106 idle3"},
{(const void*)w5569, "shopshed.js:123 function"},
{(const void*)w5744, "shoppaint.js:35 function"},
{(const void*)w5756, "shoppaint.js:65 function"},
{(const void*)f5768, "shopacts.js:27 pads"},
{(const void*)f5787, "shopacts.js:52 small10"},
{(const void*)f5795, "shopacts.js:61 hoisting"},
{(const void*)w5822, "shopacts.js:98 function"},
{(const void*)w5898, "shopdeal.js:77 function"},
{(const void*)w5938, "shopbig.js:31 view"},
{(const void*)f6023, "main.js:93 sets"}, {(const void*)w6023, "main.js:93 sets"},
{(const void*)w6187, "draw.js:169 flanks"},
{(const void*)w6198, "draw.js:183 function"},
{(const void*)w6271, "dials2.js:32 max"},
{(const void*)w6307, "dials2.js:133 live"},
{(const void*)w6315, "dials2.js:157 function"},
{(const void*)w6381, "dials2.js:328 function"},
{(const void*)w6385, "dials2.js:335 function"},
{(const void*)w6403, "dials2.js:376 live"},
{(const void*)w6466, "dials.js:65 star"},
{(const void*)w6545, "dials.js:175 back"},
{(const void*)w6564, "dials.js:220 live"},
{(const void*)w6577, "dials.js:273 back"},
{(const void*)w6624, "dials.js:375 rowOf"},
{(const void*)w6639, "dials.js:390 q2"},
{(const void*)w6644, "dials.js:401 function"},
{(const void*)w6717, "dials.js:499 squat"},
{(const void*)f6748, "dials.js:584 lamp8"},
{(const void*)w6800, "clocks.js:151 function"},
{(const void*)w6825, "clocks.js:213 function"},
{(const void*)w6873, "clocks.js:302 function"},
{(const void*)w6993, "motion.js:79 ground"},
{(const void*)w7020, "built.js:10 lotOf"},
{(const void*)w7023, "built.js:21 function"},
{(const void*)w7030, "townfolk.js:29 placeNear"},
{(const void*)w7153, "germanyview.js:27 winevillage"},
{(const void*)f7182, "germanyview.js:91 hi"},
{(const void*)w7319, "alpsview.js:70 gondola"},
{(const void*)w7329, "alpsview.js:77 waterfall"},
{(const void*)w7640, "germanylittles.js:94 lookout"},
{(const void*)w7703, "roadcars.js:5 P3"},
{(const void*)w7783, "roadfast.js:31 function"},
{(const void*)w7903, "roadroom.js:61 function"},
{(const void*)w8007, "traffic.js:89 function"},
{(const void*)w8052, "figure.js:27 smoke"},
{(const void*)w8090, "figure.js:66 drum"},
{(const void*)w8115, "figure.js:91 photo"},
{(const void*)w8155, "figure.js:132 pump"},
{(const void*)w8168, "fauna.js:11 function"},
{(const void*)w8256, "roadside.js:78 tracks"},
{(const void*)w8464, "stationrest.js:32 function"},
{(const void*)g8504, "stationplays.js:87 function"}, {(const void*)w8504, "stationplays.js:87 function"},
{(const void*)f8712, "stationlife.js:200 on13"},
{(const void*)f8856, "roadherd.js:22 h4"},
{(const void*)w8925, "paint.js:106 darkRed"},
{(const void*)w9030, "shopthings.js:1 Pen"},
{(const void*)w9119, "roadage.js:76 function"},
{(const void*)f9144, "roadage.js:100 on13"}, {(const void*)w9144, "roadage.js:100 on13"},
{(const void*)w9257, "clouds.js:50 bell2"},
{(const void*)w9361, "wild.js:70 tiles"},
{(const void*)w9405, "wild.js:144 funnel"},
{(const void*)w9439, "weatherview.js:77 function"},
{(const void*)w9444, "weatherview.js:83 function"},
{(const void*)w9542, "shopthings.js:105 can"},
{(const void*)w9608, "shopwrecks.js:71 function"},
{(const void*)w9614, "shopwrecks.js:78 function"},
{(const void*)w9708, "light.js:152 driver2"},
{(const void*)w9712, "light.js:160 constructor"},
{(const void*)w9714, "light.js:183 speck"},
{(const void*)w9734, "roadview.js:40 constructor"},
{(const void*)w9882, "alpsvillage.js:16 function"},
{(const void*)w9957, "alpsland.js:62 lookOf4"},
{(const void*)w9965, "alpsland.js:70 heartsOf2"},
{(const void*)w9999, "alpslittles.js:4 warm6"},
{(const void*)w10236, "nevadaview.js:338 function"},
{(const void*)w10391, "nevadasights.js:22 function"},
{(const void*)w10416, "nevadasights.js:51 slotgate"},
{(const void*)w10474, "nevadasights.js:123 function"},
{(const void*)f10485, "nevadasights.js:133 wob"},
{(const void*)w10559, "nevadalittles.js:58 slottour"},
{(const void*)w10618, "nevadalittles.js:129 chipmunk"},
{(const void*)f10707, "nevadacity.js:78 big3"},
{(const void*)w10829, "africalittles.js:4 straight2"},
{(const void*)w10854, "africalittles.js:37 each"},
{(const void*)w10895, "africalittles.js:65 function"},
{(const void*)w10915, "africalittles.js:81 handcart"},
{(const void*)w10939, "africaview.js:8 pumpWheel"},
{(const void*)w10968, "africaview.js:35 nest"},
{(const void*)w10978, "africaview.js:45 sheepfold"},
{(const void*)w11103, "africamarket.js:35 function"},
{(const void*)w11205, "asiaview.js:224 stilts"},
{(const void*)w11228, "asiaview.js:281 squid"},
{(const void*)w11264, "asiaview.js:332 egrets"},
{(const void*)w11328, "asiaplaces.js:151 function"},
{(const void*)w11384, "asiaplaces.js:214 monkeybridge"},
{(const void*)w11496, "africaplaces.js:182 wonderhouse"},
{(const void*)w11583, "africa.js:92 species"},
{(const void*)w11679, "asiabazaar.js:81 function"},
{(const void*)w11876, "floridaview.js:261 mailbox"},
{(const void*)w12067, "floridaplaces.js:254 manatees"},
{(const void*)w12081, "floridaplaces.js:272 function"},
{(const void*)w12158, "florida.js:46 function"},
{(const void*)w12199, "florida.js:154 function"},
{(const void*)w12248, "moonstamp.js:12 on"},
{(const void*)w12267, "moonstamp.js:54 function"},
{(const void*)w12360, "moontown.js:86 catch"},
{(const void*)w12448, "mooncity.js:134 dusty"},
{(const void*)w12507, "moonlockview.js:73 quad"},
{(const void*)w12607, "dreamview.js:99 blinker"},
{(const void*)w12639, "dreamview.js:143 golfer"},
{(const void*)w12715, "japankit.js:55 function"},
{(const void*)w12748, "japankit.js:105 function"},
{(const void*)w12772, "japantokyo.js:18 function"},
{(const void*)w12971, "japanlittles.js:60 function"},
{(const void*)w13004, "japanlittles.js:90 function"},
{(const void*)w13046, "japanlittles.js:133 function"},
{(const void*)w13050, "japanlittles.js:138 teapickers"},
{(const void*)w13088, "japanview.js:37 draw"},
{(const void*)w13131, "japan.js:86 species"},
{(const void*)w13154, "stamps.js:5 sheet"},
{(const void*)w13316, "sites.js:60 sock"},
{(const void*)w13344, "sites.js:100 scaffold"},
{(const void*)w13363, "sites.js:128 straw"},
{(const void*)w13403, "sites.js:178 up"},
{(const void*)f13463, "stop.js:12 a2"}, {(const void*)w13463, "stop.js:12 a2"},
{(const void*)w13466, "stop.js:13 flat"},
{(const void*)w13570, "moon.js:74 function"},
{(const void*)w13789, "form3.js:7 area4"},
{(const void*)w13848, "meet.js:1 feet"},
{(const void*)w13917, "skyline.js:5 asia"},
{(const void*)w13921, "skyline.js:8 nevada"},
{(const void*)w14013, "scene.js:116 function"},
{(const void*)w14060, "scene.js:145 seaOf"},
{(const void*)w14123, "scene.js:198 function"},
{(const void*)w14149, "scene.js:242 stamp"},
{(const void*)f14246, "sky.js:65 map"},
{(const void*)w14312, "traffic.js:12 pan2"},
{(const void*)w14364, "traffic.js:136 back"},
{(const void*)w14368, "traffic.js:141 lid"},
{(const void*)w14371, "traffic.js:144 over"},
{(const void*)w14497, "traffic.js:367 back"},
{(const void*)w14649, "traffic.js:637 face"},
{(const void*)w14661, "traffic.js:653 first"},
{(const void*)w14702, "eight.js:13 function"},
{(const void*)w14729, "eight.js:276 function"},
{(const void*)f14757, "eight.js:577 key7"},
{(const void*)w14895, "street.js:16 mirror7"},
{(const void*)w14901, "street.js:89 bonnet"},
{(const void*)w14971, "icons.js:26 knob"},
{(const void*)f15411, "moonview.js:23 face4"},
{(const void*)w15418, "moonview.js:51 waits"},
{(const void*)w15438, "moonview.js:88 rooms"},
{(const void*)w15440, "moonview.js:90 P14"},
{(const void*)w15483, "others.js:16 function"},
{(const void*)w15521, "fall.js:33 ball"},
{(const void*)f15591, "view.js:68 now4"},
{(const void*)w15637, "view.js:138 function"},
{(const void*)w15687, "room.js:52 ln"},
{(const void*)w15759, "icons.js:60 door"},
{(const void*)w15801, "cab.js:26 health"},
{(const void*)w15843, "glass.js:17 draw"},
{(const void*)w15908, "scene.js:143 heads"},
{(const void*)w16096, "crash.js:109 smoke"},
{(const void*)w16120, "ride.js:24 down"},
{(const void*)w16296, "rival.js:3 at11"},
{(const void*)w16636, "surround.js:6 lim4"},
{(const void*)w16837, "surround.js:252 function"},
{(const void*)w16899, "station.js:104 guests"},
{(const void*)f16968, "station.js:226 filter"},
{(const void*)w17119, "stage.js:24 function"},
{(const void*)w17283, "venue.js:157 function"},
{(const void*)w17418, "tour.js:159 beside"},
{(const void*)w17451, "tour.js:219 function"},
{(const void*)w17461, "tilt.js:10 constructor"},
{(const void*)w17528, "rumble.js:38 send"},
{(const void*)w17609, "story.js:150 log"},
{(const void*)w17612, "story.js:156 lines"},
{(const void*)w17695, "story.js:304 ask"},
{(const void*)w17702, "story.js:313 lines"},
{(const void*)w17773, "story.js:432 none"},
{(const void*)w17785, "story.js:445 tease"},
{(const void*)w17841, "career.js:79 given"},
{(const void*)w17883, "career.js:203 baseOf2"},
{(const void*)w17897, "career.js:234 over19"},
{(const void*)w17979, "career.js:407 function"},
{(const void*)w17991, "career.js:457 rounds"},
{(const void*)w18023, "career.js:490 function"},
{(const void*)w18044, "career.js:496 function"},
{(const void*)w18150, "career.js:596 scenelater"},
{(const void*)w18169, "career.js:624 no"},
{(const void*)w18327, "career.js:1007 function"},
{(const void*)w18344, "career.js:1017 function"},
{(const void*)w18361, "career.js:1028 rented"},
{(const void*)w18424, "careerrun.js:18 constructor"},
{(const void*)w18457, "careerrun.js:85 function"},
{(const void*)w18509, "shoprudy.js:67 function"},
{(const void*)w18512, "shoprudy.js:68 function"},
{(const void*)w18518, "shoprudy.js:70 function"},
{(const void*)w18521, "shoprudy.js:71 function"},
{(const void*)w18575, "shopmarta.js:39 function"},
{(const void*)w18578, "shopmarta.js:40 function"},
{(const void*)w18591, "shopway.js:3 S15"},
{(const void*)w18691, "shopollie.js:85 stands3"},
{(const void*)w18715, "shopollie.js:107 function"},
{(const void*)w18830, "shophome.js:1 state"},
{(const void*)w19020, "shophome.js:146 function"},
{(const void*)w19099, "shopshed.js:101 function"},
{(const void*)w19182, "shopacts.js:169 view"},
{(const void*)w19186, "shopacts.js:169 at"},
{(const void*)w19200, "shoplife.js:20 function"},
{(const void*)w19276, "shoplife.js:40 function"},
{(const void*)w19292, "shoplife.js:46 function"},
{(const void*)w19553, "shopview.js:53 frame"},
{(const void*)w19599, "shopdeal.js:83 function"},
{(const void*)w19640, "shopfilm.js:19 clamp45"},
{(const void*)w19642, "shopfilm.js:26 begin"},
{(const void*)w19729, "firstplaces.js:106 function"},
{(const void*)w19758, "firstplaces.js:155 all"},
{(const void*)w19787, "firstevening.js:43 put"},
{(const void*)w19818, "firstevening.js:99 wall"},
{(const void*)w19889, "tin.js:12 function"},
{(const void*)w19893, "tin.js:16 function"},
{(const void*)w19925, "tin.js:79 function"},
{(const void*)w20047, "weekcard.js:88 live"},
{(const void*)w20061, "weekcard.js:98 live"},
{(const void*)w20224, "weekcard.js:213 draw"},
{(const void*)w20331, "storyart.js:95 back"},
{(const void*)w20359, "storyart.js:110 back"},
{(const void*)w20364, "storyart.js:113 back"},
{(const void*)w20478, "storyart.js:175 live"},
{(const void*)w20582, "storyart.js:213 bolts"},
{(const void*)w20584, "storyart.js:213 live"},
{(const void*)w20774, "careerview.js:147 words"},
{(const void*)w20885, "careerview.js:259 function"},
{(const void*)w21018, "main.js:268 horn2"},
{(const void*)w21022, "main.js:270 function"},
{(const void*)w21045, "main.js:286 function"},
{(const void*)w21089, "main.js:306 showBuild"},
{(const void*)w21110, "main.js:344 function"},
{(const void*)w21132, "main.js:364 function"},
{(const void*)w21135, "main.js:365 function"},
{(const void*)w21180, "main.js:400 put5"},
{(const void*)w21222, "main.js:431 function"},
{(const void*)w21224, "main.js:438 function"},
{(const void*)w21226, "main.js:441 function"},
{(const void*)w21239, "main.js:464 spec"},
{(const void*)endOf13, nullptr}};
extern const size_t PLACED13 = sizeof PLACES13 / sizeof(Place);
