#include "game.hpp"
// function 272
Value w3(const Call& c) { (void)c;   const Value B14_8575 = c.fn->held_()[0];  Value v_8578 = c[0]; Value i_8579 = c[1]; 
return ({ const Value t41 = get(B14_8575, NM(22), SITE(38)); ({ const Value t42[] = {element(listed({TX(4), TX(5), TX(6), TX(7)}), i_8579), add(v_8578, TX(8))}; invoke(t41, NM(23), SITE(39), t42, uint32_t(2)); }); });
}
// straight 9479
Value f42(Value l_9004, double t_9005) { 
double far8_9006 = 0.0; double at19_9007 = 0.0;
{ double i_9010 = 1.0;
for (; ({ double t562 = i_9010; less(Value(t562), lengthOf(l_9004, SITE(266)), 0); }); (i_9010 = (i_9010 + 1.0))) {
{
double d_9011 = ({ double t565 = Jpow(({ Value t563 = element(element(l_9004, i_9010), 0.0); (num(t563) - num(element(element(l_9004, 0.0), 0.0))); }), 2.0); (t565 + Jpow(({ Value t564 = element(element(l_9004, i_9010), 1.0); (num(t564) - num(element(element(l_9004, 0.0), 1.0))); }), 2.0)); });
if ((d_9011 > far8_9006)) {
{
(void)(far8_9006 = d_9011);
(void)(at19_9007 = i_9010);
}
}
}
} }
Value keep4_9008 = ({ const Value t566[] = {lengthOf(l_9004, SITE(267))}; construct(global(NM(77), SITE(268)), t566, uint32_t(1)); }); Value todo_9009 = listed({listed({Value(0.0), Value(at19_9007)}), listed({Value(at19_9007), lengthOf(l_9004, SITE(269))})});
(void)({ const double t568 = ({ const double t567 = 1.0; put(keep4_9008, Value(at19_9007), Value(t567)); t567; }); put(keep4_9008, Value(0.0), Value(t568)); t568; });
while (truthy(lengthOf(todo_9009, SITE(270)))) {
{
const Value t570 = listOf(({ const Value t569 = todo_9009; invoke(t569, NM(79), SITE(271), nullptr, uint32_t(0)); })); Value a2_9012 = element(t570, 0.0); Value b_9013 = element(t570, 1.0); Value P15_9014 = element(l_9004, a2_9012); Value Q6_9015 = element(l_9004, Jmod(num(b_9013), num(lengthOf(l_9004, SITE(272))))); double dx_9016 = ({ Value t571 = element(Q6_9015, 0.0); (num(t571) - num(element(P15_9014, 0.0))); }); double dy_9017 = ({ Value t572 = element(Q6_9015, 1.0); (num(t572) - num(element(P15_9014, 1.0))); }); double n3_9018 = ({ const double t573 = Jhypot(dx_9016, dy_9017); truthy(t573) ? t573 : 1.0; });
double m3_9019 = t_9005; Value k_9020 = Value((-1.0));
{ Value i_9021 = add(a2_9012, Value(1.0));
for (; less(i_9021, b_9013, 0); (i_9021 = Value((num(i_9021) + 1.0)))) {
{
double d_9022 = (std::fabs(({ double t577 = (({ Value t575 = element(element(l_9004, i_9021), 0.0); (num(t575) - num(element(P15_9014, 0.0))); }) * dy_9017); (t577 - (({ Value t576 = element(element(l_9004, i_9021), 1.0); (num(t576) - num(element(P15_9014, 1.0))); }) * dx_9016)); })) / n3_9018);
if ((d_9022 > m3_9019)) {
{
(void)(m3_9019 = d_9022);
(void)(k_9020 = i_9021);
}
}
}
} }
if (less(k_9020, Value(0.0), 1)) {
{
(void)({ const double t578 = 1.0; put(keep4_9008, k_9020, Value(t578)); t578; });
(void)({ const Value t579 = todo_9009; ({ const Value t580[] = {listed({a2_9012, k_9020}), listed({k_9020, b_9013})}; invoke(t579, NM(2), SITE(273), t580, uint32_t(2)); }); });
}
}
}
}
return ({ const Value t581 = l_9004; ({ const Value t582[] = {Value(function(w43, "", 2, {keep4_9008}, 2))}; invoke(t581, NM(70), SITE(274), t582, uint32_t(1)); }); });
}
// turned3 24677
Value f336(double x2_11033, double y2_11034, double r4_11035, Value L5_11036, Value ctx_10777, Value tone3_10795) { 
Value z_11037 = ({ const Value t5215 = ctx_10777; ({ const Value t5216[] = {Value(x2_11033), Value(y2_11034), Value(0.0), Value(x2_11033), Value(y2_11034), Value(r4_11035)}; invoke(t5215, NM(44), SITE(3094), t5216, uint32_t(6)); }); });
(void)({ const Value t5217 = L5_11036; ({ const Value t5218[] = {Value(function(w337, "", 1, {z_11037, tone3_10795}, 2))}; invoke(t5217, NM(21), SITE(3095), t5218, uint32_t(1)); }); });
return z_11037;
}
// function 24917
Value w348(const Call& c) { (void)c;   const Value g_11107 = c.fn->held_()[0]; const Value S44_11106 = c.fn->held_()[1]; const Value tone3_10795 = c.fn->held_()[2];  Value h4_11108 = c[0]; Value n3_11109 = c[1]; 
return ({ const Value t5400 = g_11107; ({ const Value t5401[] = {Value((num(n3_11109) / (num(lengthOf(S44_11106, SITE(3228))) - 1.0))), ({ const Value t5402[] = {h4_11108}; call(tone3_10795, undefined, t5402, uint32_t(1)); })}; invoke(t5400, NM(45), SITE(3229), t5401, uint32_t(2)); }); });
}
// function 38319
Value w449(const Call& c) { (void)c;   const Value w_11721 = c.fn->held_()[0]; const double A3_11728 = num(c.fn->held_()[1]); const Value sun_11729 = c.fn->held_()[2]; const double T7_11720 = num(c.fn->held_()[3]); const Value c2_11528 = c.fn->held_()[4]; const Value X_11539 = c.fn->held_()[5]; const Value a2_11712 = c.fn->held_()[6]; const Value Y_11540 = c.fn->held_()[7]; const Value b_11713 = c.fn->held_()[8]; const Value css12_11529 = c.fn->held_()[9]; const Value x_11535 = c.fn->held_()[10]; Box* ox_11545 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const double m3_11533 = num(c.fn->held_()[12]); const Value dir_11534 = c.fn->held_()[13]; const double y_11536 = num(c.fn->held_()[14]);  Value d_11736 = c[0]; Value share9_11737 = c[1]; 
double k_11738 = (less(d_11736, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ Value t6449 = element(get(w_11721, NM(66), SITE(3851)), k_11738); Value t6450 = listed({Value(224.0), Value(226.0), Value(150.0)}); f448(t6449, t6450, (((0.13 * A3_11728) * num(sun_11729)) * num(share9_11737)), c2_11528, X_11539, a2_11712, T7_11720, Y_11540, b_11713, css12_11529, x_11535, ox_11545, m3_11533, dir_11534, y_11536); });
if ((T7_11720 > 72.0)) {
(void)({ Value t6451 = element(get(w_11721, NM(67), SITE(3852)), k_11738); Value t6452 = listed({Value(224.0), Value(226.0), Value(150.0)}); f448(t6451, t6452, (((0.15 * A3_11728) * num(sun_11729)) * num(share9_11737)), c2_11528, X_11539, a2_11712, T7_11720, Y_11540, b_11713, css12_11529, x_11535, ox_11545, m3_11533, dir_11534, y_11536); });
}
return undefined;
}
// ruffle 39125
Value f472(Value K2_11981, double a2_11982) { Globals& G = *now_; if (missing(a2_11982)) a2_11982 = 1.0; 
const Value t6922 = K2_11981; needObject(t6922); Value c2_11983 = get(t6922, NM(186), SITE(4198)); Value css12_11984 = get(t6922, NM(479), SITE(4199)); Value mixc18_11985 = get(t6922, NM(480), SITE(4200)); Value L5_11986 = get(t6922, NM(207), SITE(4201)); Value here3_11987 = get(t6922, NM(504), SITE(4202)); Value r4_11988 = ({ const Value t6923[] = {K2_11981}; call(G.roughOf_1092, undefined, t6923, uint32_t(1)); });
if (less(r4_11988, Value(0.03), 0)) {
return undefined;
}
(void)({ const Value t6927 = ({ const Value t6924[] = {({ const Value t6925[] = {({ const Value t6926[] = {get(L5_11986, NM(13), SITE(4203)), get(L5_11986, NM(506), SITE(4204)), Value((0.55 * num(get(here3_11987, NM(551), SITE(4205)))))}; call(mixc18_11985, undefined, t6926, uint32_t(3)); }), get(L5_11986, NM(104), SITE(4206)), Value(0.22)}; call(mixc18_11985, undefined, t6925, uint32_t(3)); }), Value(((0.42 * num(r4_11988)) * a2_11982))}; call(css12_11984, undefined, t6924, uint32_t(2)); }); set(c2_11983, NM(27), t6927, SITE(4207)); t6927; });
(void)({ const Value t6928 = c2_11983; invoke(t6928, NM(204), SITE(4208), nullptr, uint32_t(0)); });
return undefined;
}
// function 47496
Value w608(const Call& c) { (void)c;   const Value a2_13120 = c.fn->held_()[0]; const Value b_13121 = c.fn->held_()[1];  Value m3_13122 = c[0]; Value q2_13123 = c[1]; 
return ((less(a2_13120, element(q2_13123, 1.0), 0) && less(b_13121, element(q2_13123, 0.0), 1)) ? Value(Jmax(num(m3_13122), num(element(q2_13123, 2.0)))) : m3_13122);
}
// vary 47679
Value f630(Value x2_13307, Box* seed2_13152, Value id_13220) { Globals& G = *now_; 
return ({ const Value t9996[] = {Value(0.35), Value(1.55), ({ const Value t9997[] = {({ const Value t9998[] = {seed2_13152->v, add(Value(51.0), id_13220), Value((num(x2_13307) / 6500.0))}; call(G.noise_269, undefined, t9998, uint32_t(3)); }), Value((-0.7)), Value(0.7)}; call(G.ease_267, undefined, t9997, uint32_t(3)); })}; call(G.mix3_265, undefined, t9996, uint32_t(3)); });
}
// function 47865
Value w652(const Call& c) { (void)c;     Value o_13428 = c[0]; 
return get(o_13428, NM(418), SITE(6185));
}
// function 47999
Value w680(const Call& c) { (void)c;   const Value c2_13221 = c.fn->held_()[0]; const Value put7_13267 = c.fn->held_()[1]; const Value items_13264 = c.fn->held_()[2]; Box* journeys9_13162 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value l_13514 = c[0]; Value i_13515 = c[1]; 
if (truthy(({ const Value t10197 = i_13515; truthy(t10197) ? t10197 : Value(({ Value t10196 = get(f707(c2_13221, journeys9_13162, JOURNEYS_13156, seed2_13152), NM(199), SITE(6226)); !equal(t10196, get(c2_13221, NM(199), SITE(6227))); })); }))) {
(void)({ Value t10199 = ({ Value t10198 = get(l_13514, NM(7), SITE(6228)); add(t10198, Value((truthy(i_13515) ? 0.0 : 20.0))); }); f642(TX(614), t10199, made(SHAPE(107), {get(l_13514, NM(296), SITE(6229))}), c2_13221, items_13264); });
}
return undefined;
}
// function 48582
Value w806(const Call& c) { (void)c;   const Value ro_14001 = c.fn->held_()[0];  Value p2_14025 = c[0]; 
return add(f802(p2_14025), Value(0.4));
}
// rider 50704
Value f882(Value c2_14655, Value o_14656, Value T6_14657, Value ink2_14658, double w_14659, double m3_14660) { Globals& G = *now_; 
Value key7_14661 = ({ const Value t11927[] = {get(o_14656, NM(152), SITE(7565)), get(o_14656, NM(148), SITE(7566))}; call(G.sort_1654, undefined, t11927, uint32_t(2)); }); Value R6_14662 = element(G.RIDER_1660, key7_14661);
if (!truthy(R6_14662)) {
return undefined;
}
if (truthy(get(o_14656, NM(172), SITE(7567)))) {
{
if (truthy(get(R6_14662, NM(820), SITE(7568)))) {
{
(void)({ const Value t11928 = c2_14655; invoke(t11928, NM(35), SITE(7569), nullptr, uint32_t(0)); });
(void)({ const Value t11929 = c2_14655; ({ const Value t11930[] = {Value(0.01), Value(0.01)}; invoke(t11929, NM(188), SITE(7570), t11930, uint32_t(2)); }); });
(void)({ const Value t11931[] = {c2_14655, R6_14662, Value(((-num(({ const Value t11932 = get(o_14656, NM(374), SITE(7571)); truthy(t11932) ? t11932 : Value(0.0); }))) * 1.1)), T6_14657, Value(w_14659)}; call(G.crank6_1666, undefined, t11931, uint32_t(5)); });
(void)({ const Value t11933 = c2_14655; invoke(t11933, NM(40), SITE(7572), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value W9_14663 = ({ const Value t11934 = get(o_14656, NM(785), SITE(7573)); truthy(t11934) ? t11934 : Value(object()); }); double id_14664 = double(i32(num(get(o_14656, NM(80), SITE(7574)))) | i32(0.0)); double turn8_14665 = ((-num(({ const Value t11935 = get(o_14656, NM(374), SITE(7575)); truthy(t11935) ? t11935 : Value(0.0); }))) * 1.1); Value sk_14666 = ({ const Value t11936[] = {({ const Value t11941 = get(W9_14663, NM(284), SITE(7576)); truthy(t11941) ? t11941 : ({ Value t11940 = G.SKIN3_1632; element(t11940, ({ const Value t11937[] = {({ const Value t11939 = ({ Value t11938 = G.LOOK3_1641; element(t11938, get(o_14656, NM(256), SITE(7577))); }); truthy(t11939) ? t11939 : get(G.LOOK3_1641, NM(816), SITE(7578)); }), Value(id_14664), Value(1.0)}; call(G.of_1631, undefined, t11937, uint32_t(3)); })); }); })}; call(T6_14657, undefined, t11936, uint32_t(1)); }); Value jac_14667 = ({ const Value t11942[] = {(truthy(get(W9_14663, NM(406), SITE(7581))) ? get(W9_14663, NM(406), SITE(7579)) : (truthy(get(R6_14662, NM(294), SITE(7580))) ? ({ const Value t11943[] = {listed({TX(689), TX(690), TX(691), TX(692), TX(693), TX(694)}), Value(id_14664), Value(2.0)}; call(G.of_1631, undefined, t11943, uint32_t(3)); }) : ({ const Value t11944[] = {G.JACKET_1635, Value(id_14664), Value(2.0)}; call(G.of_1631, undefined, t11944, uint32_t(3)); })))}; call(T6_14657, undefined, t11942, uint32_t(1)); }); Value leg3_14668 = ({ const Value t11945[] = {(truthy(get(W9_14663, NM(407), SITE(7584))) ? get(W9_14663, NM(407), SITE(7582)) : (truthy(get(R6_14662, NM(294), SITE(7583))) ? TX(447) : ({ const Value t11946[] = {G.LEGS2_1637, Value(id_14664), Value(3.0)}; call(G.of_1631, undefined, t11946, uint32_t(3)); })))}; call(T6_14657, undefined, t11945, uint32_t(1)); }); bool big4_14669 = (m3_14660 > 8.0); Value S44_14670 = ({ const Value t11947[] = {key7_14661, Value(turn8_14665)}; call(G.seated_1664, undefined, t11947, uint32_t(2)); }); Value q2_14671 = (less(get(o_14656, NM(822), SITE(7587)), Value(0.0), 1) ? made(SHAPE(146), {({ const Value t11948[] = {Value(1.0), Value(num(get(o_14656, NM(822), SITE(7585))))}; call(G.min_1625, undefined, t11948, uint32_t(2)); }), ({ const Value t11949[] = {Value((num(({ const Value t11950 = get(o_14656, NM(507), SITE(7586)); truthy(t11950) ? t11950 : Value(0.0); })) * 9.0))}; call(G.sin_1629, undefined, t11949, uint32_t(1)); }), Value(0.0)}) : null); Value dark5_14672 = ({ const Value t11951[] = {TX(695)}; call(T6_14657, undefined, t11951, uint32_t(1)); }); Value ln_14673 = ({ const Value t11952[] = {Value(0.5), Value((w_14659 * 62.0))}; call(G.max_1626, undefined, t11952, uint32_t(2)); });
Value hat3_14674 = ({ const bool t11956 = less(get(R6_14662, NM(281), SITE(7588)), Value(1.0), 1); t11956 ? Value(t11956) : ({ const bool t11955 = !truthy(get(o_14656, NM(297), SITE(7589))); !t11955 ? Value(t11955) : ({ const Value t11954 = get(R6_14662, NM(281), SITE(7590)); truthy(t11954) ? t11954 : Value(less(({ const Value t11953[] = {Value(id_14664), Value(58.0)}; call(G.hash_268, undefined, t11953, uint32_t(2)); }), Value(0.5), 0)); }); }); }); Value hair_14675 = ({ const Value t11957[] = {({ const Value t11958[] = {get(o_14656, NM(256), SITE(7591)), Value(id_14664)}; call(G.hairOf_1638, undefined, t11958, uint32_t(2)); })}; call(T6_14657, undefined, t11957, uint32_t(1)); }); Value helm_14676 = (truthy(hat3_14674) ? ({ const Value t11959[] = {({ const Value t11961 = get(W9_14663, NM(281), SITE(7592)); truthy(t11961) ? t11961 : ({ const Value t11960[] = {G.HELM3_1636, Value(id_14664), Value(4.0)}; call(G.of_1631, undefined, t11960, uint32_t(3)); }); })}; call(T6_14657, undefined, t11959, uint32_t(1)); }) : null); Value L5_14677 = (truthy(q2_14671) ? ({ const Value t11962[] = {get(S44_14670, NM(817), SITE(7593)), made(SHAPE(147), {get(R6_14662, NM(294), SITE(7594)), Value(1.0), ({ const Value t11963[] = {get(S44_14670, NM(817), SITE(7595)), q2_14671}; call(G.greets_634, undefined, t11963, uint32_t(2)); })})}; call(G.lines_646, undefined, t11962, uint32_t(2)); }) : get(S44_14670, NM(207), SITE(7596)));
(void)({ const Value t11964 = c2_14655; invoke(t11964, NM(35), SITE(7597), nullptr, uint32_t(0)); });
(void)({ const Value t11965 = c2_14655; ({ const Value t11966[] = {Value(0.01), Value(0.01)}; invoke(t11965, NM(188), SITE(7598), t11966, uint32_t(2)); }); });
(void)({ Value t11969 = made(SHAPE(148), {jac_14667, leg3_14668, (truthy(get(R6_14662, NM(294), SITE(7599))) ? ({ const Value t11967[] = {TX(696)}; call(T6_14657, undefined, t11967, uint32_t(1)); }) : ({ const Value t11968[] = {TX(685)}; call(T6_14657, undefined, t11968, uint32_t(1)); })), (less(get(R6_14662, NM(281), SITE(7600)), Value(1.0), 1) ? dark5_14672 : sk_14666), (less(get(R6_14662, NM(281), SITE(7601)), Value(1.0), 1) ? dark5_14672 : sk_14666), sk_14666}); f198(c2_14655, L5_14677, t11969, made(SHAPE(149), {(big4_14669 ? null : jac_14667), ink2_14658, ln_14673, ((m3_14660 > 45.0) ? TX(686) : null), get(R6_14662, NM(294), SITE(7602))})); });
if (truthy(get(R6_14662, NM(820), SITE(7603)))) {
(void)({ const Value t11970[] = {c2_14655, R6_14662, Value(turn8_14665), T6_14657, Value(w_14659)}; call(G.crank6_1666, undefined, t11970, uint32_t(5)); });
}
(void)({ Value t11973 = get(S44_14670, NM(817), SITE(7604)); Value t11974 = made(SHAPE(49), {sk_14666, hair_14675, helm_14676}); f195(c2_14655, t11973, t11974, made(SHAPE(150), {(less(get(R6_14662, NM(281), SITE(7605)), Value(1.0), 1) ? listed({call(G.HAT_701, undefined, nullptr, uint32_t(0)), call(G.VISOR2_702, undefined, nullptr, uint32_t(0))}) : null), ink2_14658, ln_14673, null, TX(687), Value((m3_14660 > 24.0)), ({ const Value t11971 = get(R6_14662, NM(294), SITE(7606)); truthy(t11971) ? t11971 : Value((Jmod(id_14664, 3.0) == 0.0)); }), Value((!truthy(hat3_14674) && less(({ const Value t11972[] = {Value(id_14664), Value(55.0)}; call(G.hash_268, undefined, t11972, uint32_t(2)); }), Value(0.35), 0)))})); });
(void)({ const Value t11975 = c2_14655; invoke(t11975, NM(40), SITE(7607), nullptr, uint32_t(0)); });
return undefined;
}
// under4 51235
Value f904(Value c2_14847, Value o_14848, Value x_14849, double y_14850, double m3_14851, double a2_14852, Value dark5_14853, Value time_14854, bool lit8_14855) { Globals& G = *now_; 
if ((!truthy(get(o_14848, NM(837), SITE(7953))) && !truthy(({ const Value t12337 = get(o_14848, NM(838), SITE(7954)); !truthy(t12337) ? t12337 : get(o_14848, NM(98), SITE(7955)); })))) {
return undefined;
}
(void)({ const Value t12338 = c2_14847; invoke(t12338, NM(35), SITE(7956), nullptr, uint32_t(0)); });
(void)({ const Value t12339 = c2_14847; ({ const Value t12340[] = {x_14849, Value(y_14850)}; invoke(t12339, NM(187), SITE(7957), t12340, uint32_t(2)); }); });
(void)({ const Value t12341 = c2_14847; ({ const Value t12342[] = {Value((-a2_14852))}; invoke(t12341, NM(279), SITE(7958), t12342, uint32_t(1)); }); });
(void)({ const Value t12343 = TX(751); set(c2_14847, NM(468), t12343, SITE(7959)); t12343; });

if (truthy(get(o_14848, NM(837), SITE(7960)))) {
{
(void)({ const Value t12344 = TX(493); set(c2_14847, NM(468), t12344, SITE(7961)); t12344; });
Value q2_14864 = ({ const Value t12345[] = {get(o_14848, NM(837), SITE(7962))}; call(G.hexOf_1697, undefined, t12345, uint32_t(1)); }); double A3_14865 = (0.1 + (0.62 * num(dark5_14853))); double L5_14866 = (num(get(o_14848, NM(85), SITE(7963))) * m3_14851);
(void)f905(0.0, (0.1 * m3_14851), (L5_14866 * 0.62), (0.85 * m3_14851), q2_14864, A3_14865, c2_14847);
(void)({ const Value t12347 = ({ const Value t12346[] = {q2_14864, Value((0.25 + (0.7 * num(dark5_14853))))}; call(G.rgba_1696, undefined, t12346, uint32_t(2)); }); set(c2_14847, NM(27), t12347, SITE(7964)); t12347; });
(void)({ const Value t12348 = c2_14847; ({ const Value t12349[] = {Value(((-L5_14866) * 0.27)), Value(((-0.17) * m3_14851)), Value((L5_14866 * 0.54)), Value(Jmax(1.2, (0.05 * m3_14851)))}; invoke(t12348, NM(46), SITE(7965), t12349, uint32_t(4)); }); });
(void)({ const Value t12350 = TX(751); set(c2_14847, NM(468), t12350, SITE(7966)); t12350; });
}
}
if (truthy(({ const Value t12351 = get(o_14848, NM(838), SITE(7967)); !truthy(t12351) ? t12351 : get(o_14848, NM(98), SITE(7968)); }))) {
{
Value C22_14867 = ({ Value t12352 = G.COLS2_1695; element(t12352, get(o_14848, NM(98), SITE(7969))); }); double t_14868 = ({ double t12353 = (num(time_14854) * 2.0); (t12353 * G.TAU14_1669); }); double s2_14869 = (0.5 + (0.5 * std::sin(num(add(Value(t_14868), ({ const Value t12354 = get(o_14848, NM(80), SITE(7970)); truthy(t12354) ? t12354 : Value(0.0); })))))); double A3_14870 = (0.05 + ((lit8_14855 ? 0.13 : (truthy(get(o_14848, NM(757), SITE(7971))) ? 0.2 : 0.32)) * num(dark5_14853)));
(void)({ double t12355 = (((-num(get(o_14848, NM(370), SITE(7972)))) * 1.2) * m3_14851); f905(t12355, ((-0.2) * m3_14851), (9.0 * m3_14851), (2.6 * m3_14851), element(C22_14867, 0.0), (A3_14870 * (0.35 + (0.65 * s2_14869))), c2_14847); });
(void)({ double t12356 = ((num(get(o_14848, NM(370), SITE(7973))) * 1.2) * m3_14851); f905(t12356, ((-0.2) * m3_14851), (9.0 * m3_14851), (2.6 * m3_14851), element(C22_14867, 1.0), (A3_14870 * (1.0 - (0.65 * s2_14869))), c2_14847); });
}
}
(void)({ const Value t12357 = c2_14847; invoke(t12357, NM(40), SITE(7974), nullptr, uint32_t(0)); });
return undefined;
}
// function 51824
Value w913(const Call& c) { (void)c;     Value a2_14945 = c[0]; Value e_14946 = c[1]; 
return add(a2_14945, element(e_14946, 1.0));
}
// f3 53060
double f928(double s2_15076, Value q2_15069, Value p_15068) { 
return ({ Value t12962 = ({ Value t12959 = get(q2_15069, NM(8), SITE(8450)); add(t12959, Value(({ double t12958 = std::tan(num(get(q2_15069, NM(60), SITE(8451)))); (t12958 * (s2_15076 - num(get(q2_15069, NM(103), SITE(8452))))); }))); }); (num(t12962) - num(({ Value t12961 = get(p_15068, NM(8), SITE(8453)); add(t12961, Value(({ double t12960 = std::tan(num(get(p_15068, NM(60), SITE(8454)))); (t12960 * (s2_15076 - num(get(p_15068, NM(103), SITE(8455))))); }))); }))); });
}
// rect 58167
Value f991(Value a2_15600, Value b_15601, double W9_15602, double H7_15603, Value col_15604, Value ink2_15605, Value area6_15588) { if (missing(ink2_15605)) ink2_15605 = Value(true); 
return ({ const Value t14225[] = {listed({listed({a2_15600, b_15601}), listed({add(a2_15600, Value(W9_15602)), b_15601}), listed({add(a2_15600, Value(W9_15602)), add(b_15601, Value(H7_15603))}), listed({a2_15600, add(b_15601, Value(H7_15603))})}), col_15604, ink2_15605}; call(area6_15588, undefined, t14225, uint32_t(3)); });
}
// handfan 58394
Value w1045(const Call& c) { (void)c;   const Value area6_15588 = c.fn->held_()[0]; const Value x_15593 = c.fn->held_()[1]; const Value y_15594 = c.fn->held_()[2]; const Value it_15595 = c.fn->held_()[3];   
(void)({ const Value t14481[] = {listed({listed({x_15593, y_15594}), listed({add(x_15593, Value(0.2)), add(y_15594, Value(0.14))}), listed({add(x_15593, Value(0.06)), add(y_15594, Value(0.24))}), listed({Value((num(x_15593) - 0.06)), add(y_15594, Value(0.2))})}), it_15595}; call(area6_15588, undefined, t14481, uint32_t(2)); });
return undefined;
}
// harp 58467
Value w1064(const Call& c) { (void)c;   const Value S44_15590 = c.fn->held_()[0]; const Value tint4_15585 = c.fn->held_()[1]; const Value area6_15588 = c.fn->held_()[2];   
return ({ Value t14579 = add(element(S44_15590, 0.0), Value(0.12)); Value t14580 = add(element(S44_15590, 1.0), Value(0.13)); f991(t14579, t14580, 0.06, 0.045, ({ const Value t14578[] = {TX(846)}; call(tint4_15585, undefined, t14578, uint32_t(1)); }), undefined, area6_15588); });
}
// function 62137
Value w1215(const Call& c) { Globals& G = *now_; (void)c;   const Value box11_16667 = c.fn->held_()[0]; const Value p_16672 = c.fn->held_()[1]; const Value T6_16662 = c.fn->held_()[2]; const Value css12_16669 = c.fn->held_()[3]; const Value I2_16684 = c.fn->held_()[4]; const Value n3_16674 = c.fn->held_()[5]; const Value r4_16682 = c.fn->held_()[6]; const Value heap5_16710 = c.fn->held_()[7]; const Value c2_16668 = c.fn->held_()[8]; const Value G23_16681 = c.fn->held_()[9];   
Value V5_16797 = ({ const Value t18887[] = {get(G.IN_2080, NM(1090), SITE(11939))}; call(box11_16667, undefined, t18887, uint32_t(1)); }); const Value t18888 = listOf(get(p_16672, NM(678), SITE(11940))); Value x_16798 = element(t18888, 0.0); Value e_16799 = element(t18888, 1.0); double w_16800 = (num(e_16799) - num(x_16798));
(void)({ const Value t18889 = V5_16797; ({ const Value t18890[] = {x_16798, Value(0.0), Value(w_16800), Value(1.32), f1198(listed({Value(176.0), Value(170.0), Value(156.0)}), undefined, css12_16669, I2_16684, T6_16662, n3_16674)}; invoke(t18889, NM(120), SITE(11941), t18890, uint32_t(5)); }); });
(void)f1211(V5_16797, add(x_16798, Value(0.03)), 0.1, (w_16800 - 0.06), 1.18, 3.0, Value(90.0), undefined, r4_16682, heap5_16710);
(void)f1208(MISSING, heap5_16710, c2_16668, G23_16681, css12_16669, I2_16684, T6_16662, n3_16674);
(void)({ const Value t18891 = V5_16797; ({ const Value t18892[] = {({ const Value t18893 = listed({Value(0.1), Value(0.49), Value(0.89)}); ({ const Value t18894[] = {Value(function(w1216, "", 1, {x_16798, Value(w_16800)}, 2))}; invoke(t18893, NM(16), SITE(11942), t18894, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t18891, NM(210), SITE(11943), t18892, uint32_t(3)); }); });
(void)({ const Value t18895 = V5_16797; ({ const Value t18896[] = {Value((num(x_16798) - 0.04)), Value(1.32), Value((w_16800 + 0.08)), Value(0.06), f1198(get(T6_16662, NM(1089), SITE(11944)), undefined, css12_16669, I2_16684, T6_16662, n3_16674), Value(false)}; invoke(t18895, NM(120), SITE(11945), t18896, uint32_t(6)); }); });
return undefined;
}
// shopFront 62947
Value f1267(Value K2_17104, Value i_17105, Value me_17106, Value live3_17107) { Globals& G = *now_; 
const Value t19431 = K2_17104; needObject(t19431); Value c2_17108 = get(t19431, NM(186), SITE(12325)); Value world_17109 = get(t19431, NM(515), SITE(12326)); Value css12_17110 = get(t19431, NM(479), SITE(12327)); Value mixc18_17111 = get(t19431, NM(480), SITE(12328)); Value L5_17112 = get(t19431, NM(207), SITE(12329)); Value PX_17113 = get(t19431, NM(523), SITE(12330)); Value dz_17114 = get(t19431, NM(517), SITE(12331)); Value line10_17115 = get(t19431, NM(49), SITE(12332)); Value ink2_17116 = ({ const Value t19432[] = {({ const Value t19433[] = {line10_17115, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc18_17111, undefined, t19433, uint32_t(3)); }), Value(0.9)}; call(css12_17110, undefined, t19432, uint32_t(2)); }); Value out10_17117 = Value(array());
(void)({ PX_17113; undefined; });
Value box11_17118 = f1251(K2_17104, i_17105, ink2_17116, undefined);
Value look7_17119 = ({ const Value t19434 = get(get(world_17109, NM(104), SITE(12333)), NM(756), SITE(12334)); truthy(t19434) ? t19434 : Value(object()); }); Value own9_17120 = ({ const Value t19439 = ({ const Value t19438 = ({ Value t19436 = G.LOOK4_2119; element(t19436, ({ const Value t19435[] = {get(get(world_17109, NM(104), SITE(12335)), NM(80), SITE(12336)), i_17105}; call(G.kindOf2_1242, undefined, t19435, uint32_t(2)); })); }); truthy(t19438) ? t19438 : ({ Value t19437 = G.LOOK4_2119; element(t19437, get(i_17105, NM(256), SITE(12337))); }); }); truthy(t19439) ? t19439 : get(G.LOOK4_2119, NM(756), SITE(12338)); }); Value P15_17121 = Value(function(w1268, "P15", 1, {mixc18_17111, L5_17112}, 2)); Value T6_17122 = made(SHAPE(176), {P15_17121, ink2_17116, Value(function(w1269, "glow", 0, {css12_17110, L5_17112}, 2)), get(L5_17112, NM(65), SITE(12339)), Value(function(w1270, "r", 1, {i_17105}, 2)), ({ const Value t19440[] = {get(K2_17104, NM(515), SITE(12340)), i_17105, ({ const Value t19441 = get(look7_17119, NM(1101), SITE(12341)); truthy(t19441) ? t19441 : G.ACCENT_2106; })}; call(G.accentOf_1252, undefined, t19440, uint32_t(3)); })});
(void)({ const Value t19442 = live3_17107; set(T6_17122, NM(780), t19442, SITE(12342)); t19442; });
(void)({ const Value t19443 = Value(function(w1271, "", 1, {world_17109, i_17105, K2_17104, T6_17122, live3_17107, box11_17118}, 2)); set(T6_17122, NM(647), t19443, SITE(12343)); t19443; });
{
Value B14_17129 = ({ const Value t19444[] = {get(G.AT2_2101, NM(606), SITE(12344))}; call(box11_17118, undefined, t19444, uint32_t(1)); });
if (truthy(({ const Value t19445 = B14_17129; ({ Arr* t19446 = array(1); spread(t19446, (equal(({ const Value t19447[] = {get(get(world_17109, NM(104), SITE(12345)), NM(80), SITE(12346)), i_17105}; call(G.kindOf2_1242, undefined, t19447, uint32_t(2)); }), TX(532)) ? listed({Value((-47.0)), Value(47.0)}) : listed({Value((-22.0)), Value(24.0)}))); const Value t19446r = invoke(t19445, NM(1100), SITE(12347), t19446->a, uint32_t(t19446->n)); keep(t19446); t19446r; }); }))) {
(void)({ const Value t19448 = out10_17117; ({ const Value t19449[] = {listed({get(G.AT2_2101, NM(606), SITE(12348)), Value(function(w1272, "", 0, {world_17109, i_17105, look7_17119, own9_17120, K2_17104, B14_17129, T6_17122}, 2))})}; invoke(t19448, NM(2), SITE(12349), t19449, uint32_t(1)); }); });
}
}
{
Value B14_17130 = ({ const Value t19450[] = {get(G.AT2_2101, NM(1102), SITE(12350))}; call(box11_17118, undefined, t19450, uint32_t(1)); });
if (truthy(({ const Value t19451 = B14_17130; ({ const Value t19452[] = {Value((-19.0)), Value(19.0)}; invoke(t19451, NM(1100), SITE(12351), t19452, uint32_t(2)); }); }))) {
(void)({ const Value t19453 = out10_17117; ({ const Value t19454[] = {listed({get(G.AT2_2101, NM(1102), SITE(12352)), Value(function(w1273, "", 0, {K2_17104, i_17105, B14_17130, T6_17122, look7_17119, me_17106}, 2))})}; invoke(t19453, NM(2), SITE(12353), t19454, uint32_t(1)); }); });
}
}
{
double z_17131 = 26.3; Value B14_17132 = ({ const Value t19455[] = {Value(z_17131)}; call(box11_17118, undefined, t19455, uint32_t(1)); }); double x_17133 = (-58.0);
if (truthy(({ const Value t19456 = B14_17132; ({ const Value t19457[] = {Value((x_17133 - 3.0)), Value((x_17133 + 3.0))}; invoke(t19456, NM(1100), SITE(12354), t19457, uint32_t(2)); }); }))) {
(void)({ const Value t19458 = out10_17117; ({ const Value t19459[] = {listed({Value(z_17131), Value(function(w1274, "", 0, {look7_17119, K2_17104, i_17105, B14_17132, T6_17122, Value(x_17133)}, 2))})}; invoke(t19458, NM(2), SITE(12355), t19459, uint32_t(1)); }); });
}
}
{
Value B14_17134 = ({ const Value t19460[] = {get(G.AT2_2101, NM(491), SITE(12356))}; call(box11_17118, undefined, t19460, uint32_t(1)); });
if (truthy(({ const Value t19461 = B14_17134; ({ const Value t19462[] = {Value((-20.0)), Value(20.0)}; invoke(t19461, NM(1100), SITE(12357), t19462, uint32_t(2)); }); }))) {
(void)({ const Value t19463 = out10_17117; ({ const Value t19464[] = {listed({get(G.AT2_2101, NM(491), SITE(12358)), Value(function(w1275, "", 0, {world_17109, i_17105, K2_17104, T6_17122, box11_17118, look7_17119, own9_17120, B14_17134}, 2))})}; invoke(t19463, NM(2), SITE(12359), t19464, uint32_t(1)); }); });
}
}
return out10_17117;
}
// function 63643
Value w1293(const Call& c) { (void)c;   const Value near14_17215 = c.fn->held_()[0]; const Value i_17200 = c.fn->held_()[1];  Value X_17246 = c[0]; 
return add(f1285(X_17246, i_17200), Value(0.25));
}
// function 63853
Value w1330(const Call& c) { (void)c;     Value v_17420 = c[0]; 
return Value((num(v_17420) * 0.82));
}
// function 65393
Value w1550(const Call& c) { (void)c;   const Value S44_17922 = c.fn->held_()[0];  Value a2_17927 = c[0]; Value i_17928 = c[1]; 
return ({ const Value t23218 = a2_17927; ({ const Value t23219[] = {Value(({ double t23220 = (num(get(S44_17922, NM(7), SITE(14743))) - 1.5); (t23220 - (num(i_17928) * 0.75)); })), get(S44_17922, NM(522), SITE(14744))}; invoke(t23218, NM(1136), SITE(14745), t23219, uint32_t(2)); }); });
}
// function 65817
Value w1609(const Call& c) { (void)c;   const Value S44_18041 = c.fn->held_()[0]; const Value D11_18043 = c.fn->held_()[1];  Value a2_18065 = c[0]; Value i_18066 = c[1]; 
return ({ const Value t24258 = Value(function(w1610, "", 0, {S44_18041, i_18066, a2_18065, D11_18043}, 0)); call(t24258, undefined, nullptr, uint32_t(0)); });
}
// function 67017
Value w1742(const Call& c) { (void)c;     Value a2_18382 = c[0]; 
return ({ const Value t26561 = a2_18382; ({ const Value t26562[] = {Value(1.0)}; invoke(t26561, NM(143), SITE(17000), t26562, uint32_t(1)); }); });
}
// function 67261
Value w1765(const Call& c) { (void)c;   const Value S44_18445 = c.fn->held_()[0];  Value a2_18453 = c[0]; Value i_18454 = c[1]; 
return ({ const Value t27094 = Value(function(w1766, "", 0, {a2_18453, S44_18445, i_18454}, 0)); call(t27094, undefined, nullptr, uint32_t(0)); });
}
// lob 67291
static Sleeper g1768(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18459 = c[0]; Value p_18460 = c[1]; Value x12_18461 = c[2]; Value up1_18462 = c[3]; Value high4_18463 = c[4]; 
Value x02_18464 = get(p_18460, NM(7), SITE(17383)); Value u0_18465 = ({ const Value t27125 = get(p_18460, NM(145), SITE(17384)); truthy(t27125) ? t27125 : Value(0.0); }); double g_18466 = 1.62; double T1_18467 = std::sqrt(((2.0 * num(high4_18463)) / g_18466)); double T22_18468 = std::sqrt(((2.0 * (num(add(high4_18463, u0_18465)) - num(up1_18462))) / g_18466)); double T6_18469 = (T1_18467 + T22_18468); double v_18470 = (g_18466 * T1_18467);
double t_18471 = 0.0;
while ((t_18471 < T6_18469)) {
{
(void)(t_18471 = Jmin(T6_18469, num(({ double t27126 = t_18471; add(Value(t27126), (co_await Rest{undefined})); }))));
(void)({ const Value t27128 = add(x02_18464, Value((({ double t27127 = (num(x12_18461) - num(x02_18464)); (t27127 * t_18471); }) / T6_18469))); set(p_18460, NM(7), t27128, SITE(17385)); t27128; });
(void)({ const double t27132 = ({ Value t27131 = (less(up1_18462, u0_18465, 0) ? up1_18462 : Value(0.0)); Jmax(num(t27131), ({ Value t27130 = add(u0_18465, Value((v_18470 * t_18471))); (num(t27130) - ({ double t27129 = ((g_18466 / 2.0) * t_18471); (t27129 * t_18471); })); })); }); set(p_18460, NM(145), Value(t27132), SITE(17386)); t27132; });
}
}
(void)({ const Value t27133 = up1_18462; set(p_18460, NM(145), t27133, SITE(17387)); t27133; });
co_return Value(T6_18469);
}
Value w1768(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1768(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69584
Value w1916(const Call& c) { Globals& G = *now_; (void)c;   const Value x2_18937 = c.fn->held_()[0];  Value t_18939 = c[0]; 
return Value(less(({ const Value t29800[] = {Value((num(x2_18937) - num(t_18939)))}; call(G.abs7_2194, undefined, t29800, uint32_t(1)); }), Value(1.6), 0));
}
// shift 72149
Value f1946(Value f3_19194, Value c2_19138, double bob_19157) { 
(void)({ const Value t30391 = c2_19138; invoke(t30391, NM(35), SITE(19659), nullptr, uint32_t(0)); });
if (truthy(bob_19157)) {
(void)({ const Value t30392 = c2_19138; ({ const Value t30393[] = {Value(0.0), Value(bob_19157)}; invoke(t30392, NM(187), SITE(19660), t30393, uint32_t(2)); }); });
}
(void)call(f3_19194, undefined, nullptr, uint32_t(0));
(void)({ const Value t30394 = c2_19138; invoke(t30394, NM(40), SITE(19661), nullptr, uint32_t(0)); });
return undefined;
}
// shape5 73676
static Sleeper g1984(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value kind3_19627 = c[0]; Value w_19628 = c[1]; Value h4_19629 = c[2]; Value seed2_19630 = c[3]; Value t31317 = c[4]; if (t31317.undef()) t31317 = Value(0.0); Value ph_19631 = t31317; Value t31318 = c[5]; if (t31318.undef()) t31318 = Value(object()); Value p_19632 = t31318; Value t31319 = c[6]; if (t31319.undef()) t31319 = ({ const Value t31320[] = {Value(((num(w_19628) * num(h4_19629)) * 4.0))}; construct(global(NM(77), SITE(20258)), t31320, uint32_t(1)); }); Value out10_19633 = t31319; 
(void)(co_await Each{call(G.tiles_7589, undefined, nullptr, uint32_t(0))});
double W9_19634 = (num(w_19628) / num(h4_19629)); Value z_19635 = ({ const Value t31321[] = {Value((num(w_19628) * num(h4_19629)))}; construct(global(NM(205), SITE(20259)), t31321, uint32_t(1)); }); Value flat12_19636 = (truthy(element(G.BILL_2301, kind3_19627)) ? ({ const Value t31322[] = {Value((num(w_19628) * num(h4_19629)))}; construct(global(NM(205), SITE(20260)), t31322, uint32_t(1)); }) : null); Value plane2_19637 = element(G.PLANE2_2303, kind3_19627);
Value f3_19638 = undefined;
(void)(G.F__2293 = Value(1.0));
if (truthy(element(G.BILL_2301, kind3_19627))) {
{
const Value t31327 = listOf(({ const Value t31323 = G.BILL_2301; const Value t31324 = element(t31323, kind3_19627); ({ const Value t31325[] = {Value(W9_19634), seed2_19630, ({ const Value t31326[] = {seed2_19630, Value(30.0)}; call(G.dice3_2294, undefined, t31326, uint32_t(2)); }), p_19632}; call(t31324, t31323, t31325, uint32_t(4)); }); })); Value l_19640 = element(t31327, 0.0); Value how_19641 = element(t31327, 1.0); Value look7_19642 = element(t31327, 2.0); Value skin__19643 = ({ const Value t31328[] = {(co_await Each{({ const Value t31329[] = {w_19628, h4_19629, seed2_19630, ph_19631, l_19640, how_19641}; call(G.billow_7591, undefined, t31329, uint32_t(6)); })}), seed2_19630, ph_19631, look7_19642}; call(G.skin2_2296, undefined, t31328, uint32_t(4)); }); Value q2_19644 = (equal(kind3_19627, TX(1800)) ? ({ const Value t31330[] = {skin__19643, Value(W9_19634), seed2_19630, ph_19631, p_19632, look7_19642}; call(G.anvil_7594, undefined, t31330, uint32_t(6)); }) : skin__19643); double e_19645 = (equal(kind3_19627, TX(1800)) ? 0.03 : (0.05 * Jmin(1.0, W9_19634)));
(void)(f3_19638 = Value(function(w1985, "f3", 3, {q2_19644, Value(W9_19634), Value(e_19645)}, 2)));
}
} else {
if (truthy(plane2_19637)) {
{
Value q2_19649 = ({ const Value t31331[] = {seed2_19630, ph_19631, ({ const Value t31332[] = {seed2_19630, Value(23.0)}; call(G.dice3_2294, undefined, t31332, uint32_t(2)); }), p_19632}; call(plane2_19637, undefined, t31331, uint32_t(4)); }); const Value t31333 = p_19632; needObject(t31333); Value t31334 = get(t31333, NM(1246), SITE(20261)); if (t31334.undef()) t31334 = Value(0.05); Value t0_19650 = t31334; Value t31335 = get(t31333, NM(1247), SITE(20262)); if (t31335.undef()) t31335 = Value(0.8); Value t1_19651 = t31335; Value t31336 = get(t31333, NM(62), SITE(20263)); if (t31336.undef()) t31336 = Value(1.0); Value wide4_19652 = t31336; Value t31337 = get(t31333, NM(111), SITE(20264)); if (t31337.undef()) t31337 = Value(1.0); Value size2_19653 = t31337; Value t31338 = get(t31333, NM(225), SITE(20265)); if (t31338.undef()) t31338 = Value(0.22); Value ends4_19654 = t31338;
(void)(f3_19638 = Value(function(w1986, "f3", 2, {t0_19650, t1_19651, Value(W9_19634), size2_19653, q2_19649, wide4_19652, seed2_19630, ends4_19654, p_19632}, 2)));
}
} else {
{
Value q2_19663 = ({ const Value t31339 = G.KIND10_2302; const Value t31340 = element(t31339, kind3_19627); ({ const Value t31341[] = {Value(W9_19634), seed2_19630, ph_19631, p_19632}; call(t31340, t31339, t31341, uint32_t(4)); }); }); double e_19664 = (equal(kind3_19627, TX(1800)) ? 0.04 : (0.09 * Jmin(1.0, (W9_19634 / 2.0))));
(void)(f3_19638 = Value(function(w1987, "f3", 2, {q2_19663, Value(W9_19634), Value(e_19664), kind3_19627}, 2)));
}
}
}
{ double j_19667 = 0.0;
for (; less(Value(j_19667), h4_19629, 0); (j_19667 = (j_19667 + 1.0))) {
{
double y_19668 = (1.0 - ((j_19667 + 0.5) / num(h4_19629))); double o_19669 = (j_19667 * num(w_19628));
{ double i_19670 = 0.0;
for (; less(Value(i_19670), w_19628, 0); (i_19670 = (i_19670 + 1.0))) {
{
(void)({ const Value t31344[] = {Value(((i_19670 + 0.5) / num(h4_19629))), Value(y_19668), Value((o_19669 + i_19670))}; call(f3_19638, undefined, t31344, uint32_t(3)); });
double q2_19671 = ((o_19669 + i_19670) * 4.0); Value n3_19672 = ({ Value t31346 = G.GRAIN_271; element(t31346, double(i32(({ double t31345 = ((o_19669 + i_19670) * 7.0); (t31345 + (j_19667 * 1031.0)); })) & i32(8191.0))); });
(void)({ const Value t31348 = add(Value((num(({ const Value t31347[] = {G.A_2290}; call(G.clamp4_264, undefined, t31347, uint32_t(1)); })) * 254.9)), n3_19672); put(out10_19633, Value(q2_19671), t31348); t31348; });
(void)({ const Value t31353 = ({ double t31352 = (num(({ const Value t31349[] = {G.O_2292}; call(G.clamp4_264, undefined, t31349, uint32_t(1)); })) * 254.9); add(Value(t31352), ({ Value t31351 = G.GRAIN_271; element(t31351, double(i32((({ double t31350 = ((o_19669 + i_19670) * 7.0); (t31350 + (j_19667 * 1031.0)); }) + 3701.0)) & i32(8191.0))); })); }); put(out10_19633, Value((q2_19671 + 3.0)), t31353); t31353; });
(void)({ double t31355 = (o_19669 + i_19670); ({ const Value t31354 = G.H3_2291; put(z_19635, Value(t31355), t31354); t31354; }); });
if (truthy(flat12_19636)) {
(void)({ double t31357 = (o_19669 + i_19670); ({ const Value t31356 = G.F__2293; put(flat12_19636, Value(t31357), t31356); t31356; }); });
}
}
} }
(void)(co_await Rest{(truthy(element(G.BILL_2301, kind3_19627)) ? Value((num(w_19628) * 0.6)) : w_19628)});
}
} }
double k_19639 = (num(h4_19629) * num(({ const Value t31358 = get(p_19632, NM(1248), SITE(20266)); !t31358.none() ? t31358 : Value(0.3); })));
{ double j_19673 = 0.0;
for (; less(Value(j_19673), h4_19629, 0); (j_19673 = (j_19673 + 1.0))) {
{
double o_19674 = (j_19673 * num(w_19628)); double a2_19675 = (truthy(j_19673) ? (-num(w_19628)) : 0.0); Value b_19676 = (({ double t31360 = j_19673; (t31360 < (num(h4_19629) - 1.0)); }) ? w_19628 : Value(0.0));
{ double i_19677 = 0.0;
for (; less(Value(i_19677), w_19628, 0); (i_19677 = (i_19677 + 1.0))) {
{
double q2_19678 = (o_19674 + i_19677); double K2_19679 = (truthy(flat12_19636) ? (k_19639 * num(element(flat12_19636, q2_19678))) : k_19639); double dx_19680 = (({ Value t31363 = element(z_19635, (q2_19678 + (({ double t31362 = i_19677; (t31362 < (num(w_19628) - 1.0)); }) ? 1.0 : 0.0))); (num(t31363) - num(element(z_19635, (q2_19678 - (truthy(i_19677) ? 1.0 : 0.0))))); }) * K2_19679); double dy_19681 = (({ Value t31364 = element(z_19635, (q2_19678 + a2_19675)); (num(t31364) - num(element(z_19635, add(Value(q2_19678), b_19676)))); }) * K2_19679); double l_19682 = (1.0 / std::sqrt(((1.0 + (dx_19680 * dx_19680)) + (dy_19681 * dy_19681))));
(void)({ const double t31365 = (128.0 - ((dx_19680 * l_19682) * 127.0)); put(out10_19633, Value(((q2_19678 * 4.0) + 1.0)), Value(t31365)); t31365; });
(void)({ const double t31366 = (128.0 - ((dy_19681 * l_19682) * 127.0)); put(out10_19633, Value(((q2_19678 * 4.0) + 2.0)), Value(t31366)); t31366; });
}
} }
(void)(co_await Rest{Value((num(w_19628) * 0.25))});
}
} }
co_return out10_19633;
}
Value w1984(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1984(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// put7 80032
Value f2135(Value x_21117, Value o_21118, Value PY_21091, Value H7_21099) { Globals& G = *now_; 
return ({ const Value t34230[] = {({ const Value t34231[] = {x_21117}; call(H7_21099, undefined, t34231, uint32_t(1)); }), add(Value(G.OURS_289), o_21118)}; call(PY_21091, undefined, t34230, uint32_t(2)); });
}
// slabs 80182
Value f2154(Value K2_21216, Value R6_21217, Value a2_21218, Value b_21219, Value calm2_21220, Value near14_21221, Value far8_21222) { Globals& G = *now_; 
const Value t34284 = K2_21216; needObject(t34284); Value c2_21223 = get(t34284, NM(186), SITE(22095)); Value PX_21224 = get(t34284, NM(523), SITE(22096)); Value PY_21225 = get(t34284, NM(524), SITE(22097)); Value world_21226 = get(t34284, NM(515), SITE(22098)); Value css12_21227 = get(t34284, NM(479), SITE(22099)); Value BLACK23_21228 = get(t34284, NM(1235), SITE(22100)); Value H7_21229 = get(world_21226, NM(42), SITE(22101)); Value Q6_21230 = ({ const Value t34285 = world_21226; ({ const Value t34286[] = {Value((num(add(a2_21218, b_21219)) / 2.0))}; invoke(t34285, NM(661), SITE(22102), t34286, uint32_t(1)); }); });
(void)({ const Value t34287 = c2_21223; invoke(t34287, NM(119), SITE(22103), nullptr, uint32_t(0)); });
{ double l_21231 = 1.0;
for (; ({ double t34289 = l_21231; less(Value(t34289), add(get(Q6_21230, NM(126), SITE(22104)), Value(0.5)), 0); }); (l_21231 = (l_21231 + 1.0))) {
(void)({ const Value t34290[] = {K2_21216, R6_21217, Value(({ double t34292 = G.OURS_289; (t34292 + ({ double t34291 = G.LANE_288; (t34291 * (l_21231 - 0.5)); })); })), Value(function(w2155, "", 1, {R6_21217, a2_21218, b_21219}, 2))}; call(G.path2_2560, undefined, t34290, uint32_t(4)); });
} }
(void)({ const Value t34294 = ({ const Value t34293[] = {BLACK23_21228, Value(0.28)}; call(css12_21227, undefined, t34293, uint32_t(2)); }); set(c2_21223, NM(289), t34294, SITE(22105)); t34294; });
(void)({ const double t34295 = 0.8; set(c2_21223, NM(290), Value(t34295), SITE(22106)); t34295; });
(void)({ const Value t34296 = c2_21223; invoke(t34296, NM(291), SITE(22107), nullptr, uint32_t(0)); });
if (less(calm2_21220, Value(0.03), 1)) {
{
(void)({ const Value t34297 = c2_21223; invoke(t34297, NM(119), SITE(22108), nullptr, uint32_t(0)); });
{ double X_21234 = (std::ceil((num(a2_21218) / 5.0)) * 5.0);
for (; less(Value(X_21234), b_21219, 2); (void)(X_21234 = (X_21234 + 5.0))) {
{
Value n3_21235 = ({ const Value t34299[] = {Value(X_21234)}; call(near14_21221, undefined, t34299, uint32_t(1)); }); Value e_21236 = ({ const Value t34300[] = {Value(X_21234)}; call(far8_21222, undefined, t34300, uint32_t(1)); }); Value y_21237 = ({ const Value t34301[] = {Value(X_21234)}; call(H7_21229, undefined, t34301, uint32_t(1)); });
(void)({ const Value t34302 = c2_21223; ({ const Value t34303[] = {({ const Value t34304[] = {Value(X_21234), n3_21235}; call(PX_21224, undefined, t34304, uint32_t(2)); }), ({ const Value t34305[] = {y_21237, n3_21235}; call(PY_21225, undefined, t34305, uint32_t(2)); })}; invoke(t34302, NM(326), SITE(22109), t34303, uint32_t(2)); }); });
(void)({ const Value t34306 = c2_21223; ({ const Value t34307[] = {({ const Value t34308[] = {Value(X_21234), e_21236}; call(PX_21224, undefined, t34308, uint32_t(2)); }), ({ const Value t34309[] = {y_21237, e_21236}; call(PY_21225, undefined, t34309, uint32_t(2)); })}; invoke(t34306, NM(276), SITE(22110), t34307, uint32_t(2)); }); });
}
} }
(void)({ const Value t34311 = ({ const Value t34310[] = {BLACK23_21228, Value((0.52 * num(calm2_21220)))}; call(css12_21227, undefined, t34310, uint32_t(2)); }); set(c2_21223, NM(289), t34311, SITE(22111)); t34311; });
(void)({ const double t34312 = 1.15; set(c2_21223, NM(290), Value(t34312), SITE(22112)); t34312; });
(void)({ const Value t34313 = c2_21223; invoke(t34313, NM(291), SITE(22113), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 80349
Value w2186(const Call& c) { (void)c;     Value q2_21421 = c[0]; 
return Value(less(get(q2_21421, NM(452), SITE(22301)), Value(0.5), 2));
}
// wallOf 83221
Value f2303(Value id_22675, Box* rock3_22274, Box* ground9_22273) { Globals& G = *now_; 
return ((equal(id_22675, TX(527)) || equal(id_22675, TX(531))) ? ({ const Value t37857[] = {({ const Value t37858[] = {rock3_22274->v, listed({Value(94.0), Value(98.0), Value(88.0)}), Value(0.8)}; call(G.mixc3_2579, undefined, t37858, uint32_t(3)); }), ground9_22273->v, Value(0.3)}; call(G.mixc3_2579, undefined, t37857, uint32_t(3)); }) : (equal(id_22675, TX(487)) ? ({ const Value t37859[] = {rock3_22274->v, ground9_22273->v, Value(0.7)}; call(G.mixc3_2579, undefined, t37859, uint32_t(3)); }) : listed({Value((num(element(rock3_22274->v, 0.0)) * 1.05)), element(rock3_22274->v, 1.0), Value((num(element(rock3_22274->v, 2.0)) * 0.9))})));
}
// frontwalls 83224
Value f2304(Value world_22181, Value P15_22318, Value V5_22319, double M7_22317, double dX_22314, Box* sunD_22220, Value FRONT5_22329, Box* eye5_22208, Box* f3_22200, Box* bot_22213, Box* yh_22212, Box* dz_22192, Box* X0_22315, Box* PX_22215, Box* PY_22216, Box* ground9_22273, Box* c2_22179, Box* rock3_22274, Box* carX_22210, Box* s2_22202, Box* H0_22209) { Globals& G = *now_; 
Value id_22676 = get(get(world_22181, NM(104), SITE(24291)), NM(80), SITE(24292)); bool wet__22677 = (equal(id_22676, TX(527)) || equal(id_22676, TX(531))); Value from4_22678 = ({ const Value t37860 = element(G.STEEP__2646, id_22676); truthy(t37860) ? t37860 : Value(0.84); }); Value warm__22679 = f2303(id_22676, rock3_22274, ground9_22273);
for (Walk t37861(listed({Value((-1.0)), Value(1.0)})); t37861.next();) { Value way4_22682 = t37861.now();
{
Value runs5_22683 = Value(array());
double run9_22684 = (-1.0); double last4_22685 = (-1.0);
{ double i_22693 = 1.0;
for (; (i_22693 <= M7_22317); (i_22693 = (i_22693 + 1.0))) {
{
bool on14_22694 = (((i_22693 < M7_22317) && less(element(V5_22319, i_22693), Value(1.2), 1)) && less(Value(((({ double t37863 = f2305(Value((i_22693 + 1.0)), P15_22318, V5_22319); (t37863 - f2305(Value((i_22693 - 1.0)), P15_22318, V5_22319)); }) / (2.0 * dX_22314)) * num(way4_22682))), from4_22678, 1));
if (on14_22694) {
{
if ((run9_22684 < 0.0)) {
(void)(run9_22684 = i_22693);
}
(void)(last4_22685 = i_22693);
}
} else {
if (((run9_22684 >= 0.0) && ((i_22693 >= M7_22317) || ((({ double t37864 = i_22693; (t37864 - last4_22685); }) * dX_22314) > 7.0)))) {
{
if (((({ double t37865 = last4_22685; (t37865 - run9_22684); }) * dX_22314) > 3.0)) {
(void)({ const Value t37866 = runs5_22683; ({ const Value t37867[] = {listed({Value(run9_22684), Value(last4_22685)})}; invoke(t37866, NM(2), SITE(24293), t37867, uint32_t(1)); }); });
}
(void)(run9_22684 = (-1.0));
}
}
}
}
} }
if (!truthy(lengthOf(runs5_22683, SITE(24294)))) {
continue;
}
double lit8_22686 = (0.955 - ({ double t37869 = (0.095 * num(way4_22682)); (t37869 * num(({ const Value t37868[] = {Value(std::sin(num(sunD_22220->v)))}; call(G.sunLean_1026, undefined, t37868, uint32_t(1)); }))); })); Value za_22687 = FRONT5_22329; Value zc_22688 = ({ const Value t37870[] = {Value(((({ double t37871 = (num(eye5_22208->v) * num(f3_22200->v)); (t37871 / Jmax(1.0, (num(bot_22213->v) - num(yh_22212->v)))); }) - num(dz_22192->v)) - 2.0)), Value(3.0), Value(20.0)}; call(G.clamp4_264, undefined, t37870, uint32_t(3)); }); double m3_22689 = (num(f3_22200->v) / num(add(za_22687, dz_22192->v)));
for (Walk t37872((wet__22677 ? listed({listed({Value(0.0), warm__22679})}) : listed({listed({Value(1.9), ({ const Value t37874[] = {({ const Value t37875[] = {warm__22679, listed({Value(112.0), Value(96.0), Value(70.0)}), Value(0.45)}; call(G.mixc3_2579, undefined, t37875, uint32_t(3)); }), ground9_22273->v, Value(0.25)}; call(G.mixc3_2579, undefined, t37874, uint32_t(3)); })}), listed({Value(0.8), warm__22679})}))); t37872.next();) { const Value t37873 = listOf(t37872.now()); Value k2_22701 = element(t37873, 0.0); Value col_22702 = element(t37873, 1.0);
{
(void)({ const Value t37876 = c2_22179->v; invoke(t37876, NM(119), SITE(24295), nullptr, uint32_t(0)); });
for (Walk t37877(runs5_22683); t37877.next();) { const Value t37878 = listOf(t37877.now()); Value p_22703 = element(t37878, 0.0); Value q2_22704 = element(t37878, 1.0);
{
{ Value i_22706 = p_22703;
for (; less(i_22706, q2_22704, 2); (i_22706 = Value((num(i_22706) + 1.0)))) {
(void)({ const Value t37880 = c2_22179->v; const Value t37881 = element(t37880, (equal(i_22706, p_22703) ? TX(258) : TX(257))); ({ Arr* t37882 = array(1); spread(t37882, f2307(i_22706, k2_22701, PX_22215, X0_22315, dX_22314, za_22687, PY_22216, m3_22689, carX_22210, s2_22202, f3_22200, dz_22192, P15_22318, V5_22319, yh_22212, H0_22209, way4_22682, world_22181)); const Value t37882r = call(t37881, t37880, t37882->a, uint32_t(t37882->n)); keep(t37882); t37882r; }); });
} }

(void)f2309(q2_22704, 1.0, false, k2_22701, m3_22689, c2_22179, world_22181, X0_22315, dX_22314, PX_22215, za_22687, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, P15_22318, V5_22319, yh_22212, H0_22209, way4_22682, zc_22688);
{ Value i_22718 = q2_22704;
for (; less(i_22718, p_22703, 3); (i_22718 = Value((num(i_22718) - 1.0)))) {
(void)({ const Value t37884 = c2_22179->v; ({ Arr* t37885 = array(1); spread(t37885, f2308(i_22718, k2_22701, PX_22215, X0_22315, dX_22314, zc_22688, way4_22682, m3_22689, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, world_22181, P15_22318, V5_22319, yh_22212, H0_22209)); const Value t37885r = invoke(t37884, NM(276), SITE(24296), t37885->a, uint32_t(t37885->n)); keep(t37885); t37885r; }); });
} }
(void)f2309(p_22703, (-1.0), true, k2_22701, m3_22689, c2_22179, world_22181, X0_22315, dX_22314, PX_22215, za_22687, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, P15_22318, V5_22319, yh_22212, H0_22209, way4_22682, zc_22688);
(void)({ const Value t37886 = c2_22179->v; invoke(t37886, NM(277), SITE(24297), nullptr, uint32_t(0)); });
}
}
(void)({ Value t37891 = c2_22179->v; ({ const Value t37890 = ({ const Value t37887[] = {({ const Value t37888 = col_22702; ({ const Value t37889[] = {Value(function(w2310, "", 1, {Value(lit8_22686)}, 2))}; invoke(t37888, NM(16), SITE(24298), t37889, uint32_t(1)); }); })}; call(G.css2_2578, undefined, t37887, uint32_t(1)); }); set(t37891, NM(27), t37890, SITE(24299)); t37890; }); });
(void)({ const Value t37892 = c2_22179->v; invoke(t37892, NM(204), SITE(24300), nullptr, uint32_t(0)); });
}
}
for (Walk t37893(listed({Value(0.0), Value(1.0)})); t37893.next();) { Value dark5_22720 = t37893.now();
{
(void)({ const Value t37894 = c2_22179->v; invoke(t37894, NM(119), SITE(24301), nullptr, uint32_t(0)); });
for (Walk t37895(runs5_22683); t37895.next();) { const Value t37896 = listOf(t37895.now()); Value p_22721 = element(t37896, 0.0); Value q2_22722 = element(t37896, 1.0);
{ Value i_22723 = p_22721;
for (; less(i_22723, q2_22722, 0); (i_22723 = Value((num(i_22723) + 1.0)))) {
{ double e_22724 = 0.0;
for (; (e_22724 < 3.0); (e_22724 = (e_22724 + 1.0))) {
{
double g_22725 = ({ double t37899 = (Jround((num(add(X0_22315->v, Value((num(i_22723) * dX_22314)))) / dX_22314)) * 4.0); (t37899 + e_22724); }); Value h5_22726 = ({ const Value t37900[] = {get(world_22181, NM(516), SITE(24302)), Value(1763.0), Value(g_22725)}; call(G.hash_268, undefined, t37900, uint32_t(3)); });
if ((truthy(dark5_22720) ? less(h5_22726, Value(0.22), 1) : less(h5_22726, Value(0.86), 0))) {
continue;
}
double u_22727 = (num(({ double t37902 = e_22724; add(Value(t37902), ({ const Value t37901[] = {get(world_22181, NM(516), SITE(24303)), Value(1764.0), Value(g_22725)}; call(G.hash_268, undefined, t37901, uint32_t(3)); })); })) / 3.0); double u1_22728 = Jmin(1.0, ((u_22727 + 0.12) + (0.3 * num(({ const Value t37903[] = {get(world_22181, NM(516), SITE(24304)), Value(1765.0), Value(g_22725)}; call(G.hash_268, undefined, t37903, uint32_t(3)); }))))); Value A4_22729 = f2307(i_22723, undefined, PX_22215, X0_22315, dX_22314, za_22687, PY_22216, m3_22689, carX_22210, s2_22202, f3_22200, dz_22192, P15_22318, V5_22319, yh_22212, H0_22209, way4_22682, world_22181); Value B15_22730 = f2307(add(i_22723, Value(1.0)), undefined, PX_22215, X0_22315, dX_22314, za_22687, PY_22216, m3_22689, carX_22210, s2_22202, f3_22200, dz_22192, P15_22318, V5_22319, yh_22212, H0_22209, way4_22682, world_22181); Value C7_22731 = f2308(add(i_22723, Value(1.0)), Value(0.0), PX_22215, X0_22315, dX_22314, zc_22688, way4_22682, m3_22689, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, world_22181, P15_22318, V5_22319, yh_22212, H0_22209); Value E2_22732 = f2308(i_22723, Value(0.0), PX_22215, X0_22315, dX_22314, zc_22688, way4_22682, m3_22689, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, world_22181, P15_22318, V5_22319, yh_22212, H0_22209);
(void)({ const Value t37904 = c2_22179->v; ({ Arr* t37905 = array(1); spread(t37905, f2311(A4_22729, E2_22732, Value(u_22727))); const Value t37905r = invoke(t37904, NM(326), SITE(24305), t37905->a, uint32_t(t37905->n)); keep(t37905); t37905r; }); });
(void)({ const Value t37906 = c2_22179->v; ({ Arr* t37907 = array(1); spread(t37907, f2311(A4_22729, E2_22732, Value(u1_22728))); const Value t37907r = invoke(t37906, NM(276), SITE(24306), t37907->a, uint32_t(t37907->n)); keep(t37907); t37907r; }); });
(void)({ const Value t37908 = c2_22179->v; ({ Arr* t37909 = array(1); spread(t37909, f2311(B15_22730, C7_22731, ({ const Value t37910[] = {Value(u_22727), Value(u1_22728), Value((0.3 + (0.4 * num(h5_22726))))}; call(G.mix3_265, undefined, t37910, uint32_t(3)); }))); const Value t37909r = invoke(t37908, NM(276), SITE(24307), t37909->a, uint32_t(t37909->n)); keep(t37909); t37909r; }); });
(void)({ const Value t37911 = c2_22179->v; invoke(t37911, NM(277), SITE(24308), nullptr, uint32_t(0)); });
}
} }
} }
}
(void)({ Value t37916 = c2_22179->v; ({ const Value t37915 = ({ const Value t37912[] = {({ const Value t37913 = warm__22679; ({ const Value t37914[] = {Value(function(w2312, "", 1, {Value(lit8_22686), dark5_22720}, 2))}; invoke(t37913, NM(16), SITE(24309), t37914, uint32_t(1)); }); }), Value(0.4)}; call(G.css2_2578, undefined, t37912, uint32_t(2)); }); set(t37916, NM(27), t37915, SITE(24310)); t37915; }); });
(void)({ const Value t37917 = c2_22179->v; invoke(t37917, NM(204), SITE(24311), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t37918 = c2_22179->v; invoke(t37918, NM(119), SITE(24312), nullptr, uint32_t(0)); });
for (Walk t37919(runs5_22683); t37919.next();) { const Value t37920 = listOf(t37919.now()); Value p_22738 = element(t37920, 0.0); Value q2_22739 = element(t37920, 1.0);
{ Value i_22740 = p_22738;
for (; less(i_22740, q2_22739, 2); (i_22740 = Value((num(i_22740) + 1.0)))) {
{
double k2_22741 = Jround((num(add(X0_22315->v, Value((num(i_22740) * dX_22314)))) / dX_22314)); Value h5_22742 = ({ const Value t37922[] = {get(world_22181, NM(516), SITE(24313)), Value(1762.0), Value(k2_22741)}; call(G.hash_268, undefined, t37922, uint32_t(3)); });
if (less(h5_22742, Value(0.1), 1)) {
continue;
}
const Value t37923 = listOf(f2307(i_22740, undefined, PX_22215, X0_22315, dX_22314, za_22687, PY_22216, m3_22689, carX_22210, s2_22202, f3_22200, dz_22192, P15_22318, V5_22319, yh_22212, H0_22209, way4_22682, world_22181)); Value x_22743 = element(t37923, 0.0); Value y_22744 = element(t37923, 1.0); double t_22745 = (24.0 + (300.0 * num(h5_22742)));
(void)({ const Value t37924 = c2_22179->v; ({ const Value t37925[] = {x_22743, add(y_22744, Value((50.0 * num(h5_22742))))}; invoke(t37924, NM(326), SITE(24314), t37925, uint32_t(2)); }); });
(void)({ const Value t37926 = c2_22179->v; ({ const Value t37927[] = {({ Value t37928 = add(x_22743, Value(((num(way4_22682) * t_22745) * 0.1))); add(t37928, Value((30.0 * (num(h5_22742) - 0.05)))); }), add(y_22744, Value((t_22745 * 0.55)))}; invoke(t37926, NM(276), SITE(24315), t37927, uint32_t(2)); }); });
(void)({ const Value t37929 = c2_22179->v; ({ const Value t37930[] = {add(x_22743, Value(((num(way4_22682) * t_22745) * 0.2))), add(y_22744, Value(t_22745))}; invoke(t37929, NM(276), SITE(24316), t37930, uint32_t(2)); }); });
}
} }
}
(void)({ Value t37935 = c2_22179->v; ({ const Value t37934 = ({ const Value t37931[] = {({ const Value t37932 = warm__22679; ({ const Value t37933[] = {Value(function(w2313, "", 1, {Value(lit8_22686)}, 2))}; invoke(t37932, NM(16), SITE(24317), t37933, uint32_t(1)); }); }), Value(0.7)}; call(G.css2_2578, undefined, t37931, uint32_t(2)); }); set(t37935, NM(289), t37934, SITE(24318)); t37934; }); });
(void)({ const double t37936 = 1.0; set(c2_22179->v, NM(290), Value(t37936), SITE(24319)); t37936; });
(void)({ const Value t37937 = c2_22179->v; invoke(t37937, NM(291), SITE(24320), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// within5 83292
bool f2314(Value P16_22747, Value x_22748, Value y_22749) { 
bool on14_22750 = false;
{ double i_22751 = 0.0; double j_22752 = (num(lengthOf(P16_22747, SITE(24326))) - 1.0);
for (; ({ double t37965 = i_22751; less(Value(t37965), lengthOf(P16_22747, SITE(24327)), 0); }); (void)(j_22752 = ({ const double t37963 = i_22751; i_22751 = (t37963 + 1.0); t37963; }))) {
if ((({ bool t37966 = less(element(element(P16_22747, i_22751), 1.0), y_22749, 1); !(t37966 == less(element(element(P16_22747, j_22752), 1.0), y_22749, 1)); }) && less(x_22748, ({ double t37971 = ({ double t37970 = ({ double t37968 = ({ Value t37967 = element(element(P16_22747, j_22752), 0.0); (num(t37967) - num(element(element(P16_22747, i_22751), 0.0))); }); (t37968 * (num(y_22749) - num(element(element(P16_22747, i_22751), 1.0)))); }); (t37970 / ({ Value t37969 = element(element(P16_22747, j_22752), 1.0); (num(t37969) - num(element(element(P16_22747, i_22751), 1.0))); })); }); add(Value(t37971), element(element(P16_22747, i_22751), 0.0)); }), 0))) {
(void)(on14_22750 = !on14_22750);
}
} }
return on14_22750;
}
// thing2 84563
Value f2433(Value i_23658, Box* f3_22200, Box* dz_22192, Box* PX_22215, Box* PY_22216, Value world_22181, Box* airy2_22278, Box* tone3_22280, Box* L5_22237, Value MATS_22267, Value line__22277, Box* win3_22259, Box* c2_22179, Box* time_22194, Box* bot_22213, Box* big4_22284, Box* here3_22207, Box* land3_22197, Box* turn8_22196, Value box11_22180, Box* right3_22214, Box* hour_22255, Box* k_22199, Box* carX_22210, Box* s2_22202, Value st6_22182, Box* yh_22212, Box* H0_22209, Box* ground9_22273, Box* gone__22195, Box* keep4_22291, Box* sunX_22221, Box* view10_22217, Box* along4_22411, Box* inTunnel_22297, Box* v_22189, Box* vel_22188, Box* X0_22315, Box* X1_22316, Box* line10_22276, Box* pale2_22275, Box* white2_22231, Box* here__22235, Box* sky3_22218, Box* lamps4_22250, Box* lampK_22247, Box* glare2_22254, Box* thick_22256, Box* dew_22283, Box* doy_22226, Box* sunEl_22219, Box* bare6_22228, Box* autumn2_22227, Box* snow2_22229, Box* ra_22232, Box* rb_22233, Box* rt_22234, Box* RG_22193, Box* now5_22262, Box* own9_22187, Box* len3_22198, Box* water5_22296, Box* seaNow_22305, Box* FARS2_22310, Box* motor_22311, Box* across4_22363, Box* frost_22270, Box* dry6_22271, Box* rock3_22274, Box* smear_22281, Box* ride6_22450, Box* veh_22452, Box* folk4_22404, Box* lives_22400, Box* herd_22408, Box* animal_22406, Box* stroll2_22405, Box* looks_22403, Box* dust2_22409, Box* blinkOn_22410, Box* headlamp_22454, Box* near14_22331, Box* clearOf_22338, Box* kit__22287) { Globals& G = *now_; 
double m3_23659 = (num(f3_22200->v) / num(add(get(i_23658, NM(522), SITE(25408)), dz_22192->v)));
Box* X_23660 = box(({ Value t39984 = get(i_23658, NM(103), SITE(25409)); f2590(t39984, get(i_23658, NM(522), SITE(25410)), carX_22210, s2_22202, f3_22200, dz_22192); })); Box* y_23661 = box(Value(({ Value t39993 = (truthy(({ Value t39990; t39990 = ({ const Value t39991 = get(get(world_22181, NM(104), SITE(25416)), NM(1556), SITE(25417)); if (t39991.none()) goto L39989; ({ const Value t39992[] = {get(i_23658, NM(603), SITE(25418))}; invoke(t39991, NM(84), SITE(25419), t39992, uint32_t(1)); }); }); L39989: t39990; })) ? ({ const Value t39985 = world_22181; ({ const Value t39986[] = {get(i_23658, NM(103), SITE(25411))}; invoke(t39985, NM(42), SITE(25412), t39986, uint32_t(1)); }); }) : ({ Value t39987 = get(i_23658, NM(603), SITE(25413)); Value t39988 = get(i_23658, NM(103), SITE(25414)); f2432(t39987, t39988, get(i_23658, NM(522), SITE(25415)), st6_22182, land3_22197); })); f2591(t39993, get(i_23658, NM(522), SITE(25420)), yh_22212, H0_22209, f3_22200, dz_22192); })));
Value r4_23662 = Value(function(w2434, "r4", 1, {i_23658}, 2)); double haze2_23663 = f2609(get(i_23658, NM(522), SITE(25421)), st6_22182, here3_22207); Value mat5_23664 = Value(function(w2435, "mat5", 1, {Value(reinterpret_cast<uint64_t>(tone3_22280), 0), i_23658, Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(ground9_22273), 0), Value(reinterpret_cast<uint64_t>(airy2_22278), 0), st6_22182, Value(reinterpret_cast<uint64_t>(here3_22207), 0)}, 2)); Value sunny_23665 = ({ const Value t39994 = Value(function(w2436, "", 1, {Value(reinterpret_cast<uint64_t>(tone3_22280), 0), i_23658, Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(ground9_22273), 0), Value(reinterpret_cast<uint64_t>(airy2_22278), 0), st6_22182, Value(reinterpret_cast<uint64_t>(here3_22207), 0)}, 2)); set(mat5_23664, NM(501), t39994, SITE(25422)); t39994; }); Value col_23666 = (truthy(element(MATS_22267, get(i_23658, NM(603), SITE(25426)))) ? f2435(element(MATS_22267, get(i_23658, NM(603), SITE(25423))), undefined, tone3_22280, i_23658, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207) : ({ const Value t39995[] = {({ const Value t39996[] = {f2611(get(i_23658, NM(522), SITE(25424)), undefined, ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207), get(L5_22237->v, NM(104), SITE(25425)), Value(0.5)}; call(G.mixc3_2579, undefined, t39996, uint32_t(3)); })}; call(G.css2_2578, undefined, t39995, uint32_t(1)); })); Value soil_23667 = ({ const Value t39997[] = {f2611(get(i_23658, NM(522), SITE(25427)), undefined, ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207)}; call(G.css2_2578, undefined, t39997, uint32_t(1)); }); Value line11_23668 = ({ const Value t39998[] = {({ const Value t39999[] = {line__22277, get(L5_22237->v, NM(506), SITE(25428)), Value(haze2_23663)}; call(G.mixc3_2579, undefined, t39999, uint32_t(3)); }), Value((0.72 - (0.3 * haze2_23663)))}; call(G.css2_2578, undefined, t39998, uint32_t(2)); }); Value lit8_23669 = Value(function(w2437, "lit8", 0, {Value(reinterpret_cast<uint64_t>(L5_22237), 0), r4_23662, Value(reinterpret_cast<uint64_t>(win3_22259), 0), Value(haze2_23663), i_23658}, 2)); Value flood__23670 = ({ const Value t40000 = L5_22237->v; ({ const Value t40001[] = {f2434(Value(59.0), undefined, i_23658)}; invoke(t40000, NM(503), SITE(25429), t40001, uint32_t(1)); }); }); Value box__23671 = Value(function(w2438, "box_", 4, {Value(reinterpret_cast<uint64_t>(c2_22179), 0), Value(reinterpret_cast<uint64_t>(X_23660), 0), Value(m3_23659), Value(reinterpret_cast<uint64_t>(y_23661), 0)}, 2));
(void)({ const double t40002 = 0.8; set(c2_22179->v, NM(290), Value(t40002), SITE(25430)); t40002; });
(void)({ const Value t40003 = line11_23668; set(c2_22179->v, NM(289), t40003, SITE(25431)); t40003; });
(void)({ const Value t40004 = col_23666; set(c2_22179->v, NM(27), t40004, SITE(25432)); t40004; });
Value done2_23672 = Value(function(w2439, "done2", 0, {Value(reinterpret_cast<uint64_t>(c2_22179), 0)}, 2)); double blink2_23673 = ((std::sin(((num(time_22194->v) * G.TAU35_2641) / 3.0)) > 0.2) ? 1.0 : 0.15); Value red_23674 = Value(function(w2440, "red", 2, {Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(m3_23659), Value(haze2_23663), Value(reinterpret_cast<uint64_t>(c2_22179), 0), Value(reinterpret_cast<uint64_t>(X_23660), 0), Value(reinterpret_cast<uint64_t>(y_23661), 0)}, 2));
if ((({ Value t40005 = y_23661->v; less(t40005, add(bot_22213->v, Value(60.0)), 1); }) && !equal(get(i_23658, NM(603), SITE(25433)), TX(1986)))) {
return undefined;
}
{ const Value t40006 = get(i_23658, NM(603), SITE(25434)); int t40007 = -1; if (t40007 < 0 && equal(t40006, TX(600))) t40007 = 0; if (t40007 < 0 && equal(t40006, TX(1987))) t40007 = 1; if (t40007 < 0 && equal(t40006, TX(1988))) t40007 = 2; if (t40007 < 0 && equal(t40006, TX(602))) t40007 = 3; if (t40007 < 0 && equal(t40006, TX(1989))) t40007 = 4; if (t40007 < 0 && equal(t40006, TX(1990))) t40007 = 5; if (t40007 < 0 && equal(t40006, TX(1991))) t40007 = 6; if (t40007 < 0 && equal(t40006, TX(1992))) t40007 = 7; if (t40007 < 0 && equal(t40006, TX(1993))) t40007 = 8; if (t40007 < 0 && equal(t40006, TX(1743))) t40007 = 9; if (t40007 < 0 && equal(t40006, TX(1994))) t40007 = 10; if (t40007 < 0 && equal(t40006, TX(1995))) t40007 = 11; if (t40007 < 0 && equal(t40006, TX(1996))) t40007 = 12; if (t40007 < 0 && equal(t40006, TX(1986))) t40007 = 13; if (t40007 < 0 && equal(t40006, TX(604))) t40007 = 14; if (t40007 < 0 && equal(t40006, TX(1997))) t40007 = 15; if (t40007 < 0 && equal(t40006, TX(1998))) t40007 = 16; if (t40007 < 0 && equal(t40006, TX(1999))) t40007 = 17; if (t40007 < 0 && equal(t40006, TX(599))) t40007 = 18; if (t40007 < 0) t40007 = 19; switch (t40007) {
case 0: {
}
case 1: {
}
case 2: {
{
double n3_23690 = (equal(get(i_23658, NM(603), SITE(25436)), TX(600)) ? (9.0 + double(i32((num(f2434(Value(1.0), undefined, i_23658)) * 7.0)) | i32(0.0))) : (equal(get(i_23658, NM(603), SITE(25435)), TX(1988)) ? 2.0 : 1.0)); Value g_23691 = f2612(Value(0.42), Value(m3_23659), undefined, st6_22182, f3_22200); Value win4_23692 = Value(array());
{ double j_23693 = 0.0;
for (; (j_23693 < n3_23690); (j_23693 = (j_23693 + 1.0))) {
{
double a2_23694 = ({ double t40009 = (((j_23693 - (n3_23690 / 2.0)) * 15.0) * num(g_23691)); (t40009 + ((num(f2434(Value(2.0), Value(j_23693), i_23658)) * 9.0) * num(g_23691))); }); double W9_23695 = ((9.0 + (6.0 * num(f2434(Value(3.0), Value(j_23693), i_23658)))) * num(g_23691)); double hh_23696 = ((4.0 + (2.5 * num(f2434(Value(4.0), Value(j_23693), i_23658)))) * num(g_23691)); double rf_23697 = (3.2 * num(g_23691)); double up6_23698 = ((num(f2434(Value(5.0), Value(j_23693), i_23658)) * 5.0) * num(g_23691));
if (((std::fabs(a2_23694) < (9.0 * num(g_23691))) && (n3_23690 > 4.0))) {
continue;
}
(void)({ const Value t40010 = c2_22179->v; invoke(t40010, NM(119), SITE(25437), nullptr, uint32_t(0)); });
(void)({ const Value t40011 = c2_22179->v; ({ const Value t40012[] = {add(X_23660->v, Value((a2_23694 * m3_23659))), add(y_23661->v, Value(3.0))}; invoke(t40011, NM(326), SITE(25438), t40012, uint32_t(2)); }); });
(void)({ const Value t40013 = c2_22179->v; ({ const Value t40014[] = {add(X_23660->v, Value((a2_23694 * m3_23659))), Value((num(y_23661->v) - ((up6_23698 + hh_23696) * m3_23659)))}; invoke(t40013, NM(276), SITE(25439), t40014, uint32_t(2)); }); });
(void)({ const Value t40015 = c2_22179->v; ({ const Value t40016[] = {add(X_23660->v, Value(((a2_23694 + (W9_23695 * 0.5)) * m3_23659))), Value((num(y_23661->v) - (((up6_23698 + hh_23696) + rf_23697) * m3_23659)))}; invoke(t40015, NM(276), SITE(25440), t40016, uint32_t(2)); }); });
(void)({ const Value t40017 = c2_22179->v; ({ const Value t40018[] = {add(X_23660->v, Value(((a2_23694 + W9_23695) * m3_23659))), Value((num(y_23661->v) - ((up6_23698 + hh_23696) * m3_23659)))}; invoke(t40017, NM(276), SITE(25441), t40018, uint32_t(2)); }); });
(void)({ const Value t40019 = c2_22179->v; ({ const Value t40020[] = {add(X_23660->v, Value(((a2_23694 + W9_23695) * m3_23659))), add(y_23661->v, Value(3.0))}; invoke(t40019, NM(276), SITE(25442), t40020, uint32_t(2)); }); });
(void)f2439(c2_22179);
if (less(get(L5_22237->v, NM(502), SITE(25443)), Value(0.1), 1)) {
{
(void)({ const Value t40021 = c2_22179->v; invoke(t40021, NM(119), SITE(25444), nullptr, uint32_t(0)); });
(void)({ const Value t40022 = c2_22179->v; ({ const Value t40023[] = {add(X_23660->v, Value(((a2_23694 - 0.4) * m3_23659))), Value((num(y_23661->v) - ((up6_23698 + hh_23696) * m3_23659)))}; invoke(t40022, NM(326), SITE(25445), t40023, uint32_t(2)); }); });
(void)({ const Value t40024 = c2_22179->v; ({ const Value t40025[] = {add(X_23660->v, Value(((a2_23694 + (W9_23695 * 0.5)) * m3_23659))), Value((num(y_23661->v) - (((up6_23698 + hh_23696) + rf_23697) * m3_23659)))}; invoke(t40024, NM(276), SITE(25446), t40025, uint32_t(2)); }); });
(void)({ const Value t40026 = c2_22179->v; ({ const Value t40027[] = {add(X_23660->v, Value((((a2_23694 + W9_23695) + 0.4) * m3_23659))), Value((num(y_23661->v) - ((up6_23698 + hh_23696) * m3_23659)))}; invoke(t40026, NM(276), SITE(25447), t40027, uint32_t(2)); }); });
(void)({ const Value t40028 = c2_22179->v; invoke(t40028, NM(277), SITE(25448), nullptr, uint32_t(0)); });
(void)({ Value t40031 = c2_22179->v; ({ const Value t40030 = ({ const Value t40029[] = {(equal(get(i_23658, NM(603), SITE(25449)), TX(1988)) ? listed({Value(92.0), Value(84.0), Value(78.0)}) : (truthy(Jmod(j_23693, 3.0)) ? G.ROOF2_2661 : listed({Value(120.0), Value(92.0), Value(80.0)})))}; call(sunny_23665, undefined, t40029, uint32_t(1)); }); set(t40031, NM(27), t40030, SITE(25450)); t40030; }); });
(void)f2439(c2_22179);
(void)({ const Value t40032 = col_23666; set(c2_22179->v, NM(27), t40032, SITE(25451)); t40032; });
}
}
if (less(f2434(Value(6.0), Value(j_23693), i_23658), Value(0.7), 0)) {
(void)({ const Value t40033 = win4_23692; ({ const Value t40034[] = {listed({Value((a2_23694 + (W9_23695 * (0.2 + (0.5 * num(f2434(Value(7.0), Value(j_23693), i_23658))))))), Value((up6_23698 + (hh_23696 * 0.45)))})}; invoke(t40033, NM(2), SITE(25452), t40034, uint32_t(1)); }); });
}
}
} }
if (!equal(get(i_23658, NM(603), SITE(25453)), TX(1988))) {
{
double q2_23699 = (equal(get(i_23658, NM(603), SITE(25454)), TX(600)) ? (num(g_23691) * (1.0 + (0.3 * num(f2434(Value(8.0), undefined, i_23658))))) : 1.1);
(void)({ const Value t40035 = c2_22179->v; invoke(t40035, NM(119), SITE(25455), nullptr, uint32_t(0)); });
(void)f2438(Value(0.0), Value(0.0), Value((13.0 * q2_23699)), Value((8.0 * q2_23699)), c2_22179, X_23660, m3_23659, y_23661);
(void)f2438(Value(((-5.0) * q2_23699)), Value(0.0), Value((5.0 * q2_23699)), Value((17.0 * q2_23699)), c2_22179, X_23660, m3_23659, y_23661);
(void)f2439(c2_22179);
(void)({ const Value t40036 = c2_22179->v; invoke(t40036, NM(119), SITE(25456), nullptr, uint32_t(0)); });
(void)({ Value t40038 = c2_22179->v; ({ const Value t40037 = f2435(listed({Value(96.0), Value(98.0), Value(104.0)}), undefined, tone3_22280, i_23658, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207); set(t40038, NM(27), t40037, SITE(25457)); t40037; }); });
(void)({ const Value t40039 = c2_22179->v; ({ const Value t40040[] = {Value((num(X_23660->v) - ((5.6 * q2_23699) * m3_23659))), Value((num(y_23661->v) - ((17.0 * q2_23699) * m3_23659)))}; invoke(t40039, NM(326), SITE(25458), t40040, uint32_t(2)); }); });
(void)({ const Value t40041 = c2_22179->v; ({ const Value t40042[] = {Value((num(X_23660->v) - ((2.5 * q2_23699) * m3_23659))), Value(({ Value t40043 = y_23661->v; (num(t40043) - (((less(f2434(Value(9.0), undefined, i_23658), Value(0.6), 0) ? 33.0 : 25.0) * q2_23699) * m3_23659)); }))}; invoke(t40041, NM(276), SITE(25459), t40042, uint32_t(2)); }); });
(void)({ const Value t40044 = c2_22179->v; ({ const Value t40045[] = {add(X_23660->v, Value(((0.6 * q2_23699) * m3_23659))), Value((num(y_23661->v) - ((17.0 * q2_23699) * m3_23659)))}; invoke(t40044, NM(276), SITE(25460), t40045, uint32_t(2)); }); });
(void)f2439(c2_22179);
(void)({ Value t40047 = c2_22179->v; ({ const Value t40046 = f2435(G.ROOF2_2661, undefined, tone3_22280, i_23658, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207); set(t40047, NM(27), t40046, SITE(25461)); t40046; }); });
(void)({ const Value t40048 = c2_22179->v; invoke(t40048, NM(119), SITE(25462), nullptr, uint32_t(0)); });
(void)({ const Value t40049 = c2_22179->v; ({ const Value t40050[] = {X_23660->v, Value((num(y_23661->v) - ((8.0 * q2_23699) * m3_23659)))}; invoke(t40049, NM(326), SITE(25463), t40050, uint32_t(2)); }); });
(void)({ const Value t40051 = c2_22179->v; ({ const Value t40052[] = {add(X_23660->v, Value(((6.5 * q2_23699) * m3_23659))), Value((num(y_23661->v) - ((13.0 * q2_23699) * m3_23659)))}; invoke(t40051, NM(276), SITE(25464), t40052, uint32_t(2)); }); });
(void)({ const Value t40053 = c2_22179->v; ({ const Value t40054[] = {add(X_23660->v, Value(((13.0 * q2_23699) * m3_23659))), Value((num(y_23661->v) - ((8.0 * q2_23699) * m3_23659)))}; invoke(t40053, NM(276), SITE(25465), t40054, uint32_t(2)); }); });
(void)f2439(c2_22179);
(void)({ const Value t40055 = win4_23692; ({ const Value t40056[] = {listed({Value((5.0 * q2_23699)), Value((4.0 * q2_23699))})}; invoke(t40055, NM(2), SITE(25466), t40056, uint32_t(1)); }); });
}
}
(void)({ const Value t40057 = win4_23692; ({ const Value t40058[] = {Value(function(w2441, "", 2, {Value(m3_23659), lit8_23669, Value(reinterpret_cast<uint64_t>(c2_22179), 0), Value(reinterpret_cast<uint64_t>(X_23660), 0), Value(reinterpret_cast<uint64_t>(y_23661), 0), Value(reinterpret_cast<uint64_t>(L5_22237), 0), r4_23662, Value(reinterpret_cast<uint64_t>(win3_22259), 0), Value(haze2_23663), i_23658}, 2))}; invoke(t40057, NM(21), SITE(25467), t40058, uint32_t(1)); }); });
break;
}
}
case 3: {
{
double q2_23704 = 1.5;
(void)({ const Value t40059 = soil_23667; set(c2_22179->v, NM(27), t40059, SITE(25468)); t40059; });
(void)({ const Value t40060 = c2_22179->v; invoke(t40060, NM(119), SITE(25469), nullptr, uint32_t(0)); });
(void)({ const Value t40061 = c2_22179->v; ({ const Value t40062[] = {Value((num(X_23660->v) - (95.0 * m3_23659))), add(y_23661->v, Value(4.0))}; invoke(t40061, NM(326), SITE(25470), t40062, uint32_t(2)); }); });
(void)({ const Value t40063 = c2_22179->v; ({ const Value t40064[] = {Value((num(X_23660->v) - (45.0 * m3_23659))), Value((num(y_23661->v) - (22.0 * m3_23659))), Value((num(X_23660->v) - (34.0 * m3_23659))), Value((num(y_23661->v) - (26.0 * m3_23659)))}; invoke(t40063, NM(327), SITE(25471), t40064, uint32_t(4)); }); });
(void)({ const Value t40065 = c2_22179->v; ({ const Value t40066[] = {add(X_23660->v, Value((40.0 * m3_23659))), Value((num(y_23661->v) - (26.0 * m3_23659)))}; invoke(t40065, NM(276), SITE(25472), t40066, uint32_t(2)); }); });
(void)({ const Value t40067 = c2_22179->v; ({ const Value t40068[] = {add(X_23660->v, Value((60.0 * m3_23659))), Value((num(y_23661->v) - (18.0 * m3_23659))), add(X_23660->v, Value((105.0 * m3_23659))), add(y_23661->v, Value(4.0))}; invoke(t40067, NM(327), SITE(25473), t40068, uint32_t(4)); }); });
(void)f2439(c2_22179);
(void)(y_23661->v = Value((num(y_23661->v) - (25.0 * m3_23659))));
(void)({ Value t40076 = c2_22179->v; ({ const Value t40075 = ({ const Value t40069[] = {({ const Value t40070[] = {({ const Value t40071[] = {({ Value t40074 = get(i_23658, NM(522), SITE(25474)); f2611(t40074, ({ const Value t40072 = L5_22237->v; ({ const Value t40073[] = {get(MATS_22267, NM(1557), SITE(25475))}; invoke(t40072, NM(193), SITE(25476), t40073, uint32_t(1)); }); }), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207); }), get(L5_22237->v, NM(104), SITE(25477)), Value((0.5 * (1.0 - num(get(L5_22237->v, NM(502), SITE(25478))))))}; call(G.mixc3_2579, undefined, t40071, uint32_t(3)); }), G.WARM11_2654, Value((0.16 * num(flood__23670)))}; call(G.mixc3_2579, undefined, t40070, uint32_t(3)); })}; call(G.css2_2578, undefined, t40069, uint32_t(1)); }); set(t40076, NM(27), t40075, SITE(25479)); t40075; }); });
(void)({ const Value t40077 = c2_22179->v; invoke(t40077, NM(119), SITE(25480), nullptr, uint32_t(0)); });
for (Walk t40078(listed({listed({Value((-30.0)), Value(11.0), Value(60.0)}), listed({Value((-34.0)), Value(22.0), Value(9.0)}), listed({Value(18.0), Value(17.0), Value(8.0)}), listed({Value((-8.0)), Value(30.0), Value(10.0)})})); t40078.next();) { const Value t40079 = listOf(t40078.now()); Value a2_23705 = element(t40079, 0.0); Value b_23706 = element(t40079, 1.0); Value W9_23707 = element(t40079, 2.0);
(void)({ double t40080 = ((num(a2_23705) * q2_23704) * 0.8); double t40081 = ((num(W9_23707) * q2_23704) * 0.8); f2438(Value(t40080), Value(0.0), Value(t40081), Value(((num(b_23706) * q2_23704) * 0.8)), c2_22179, X_23660, m3_23659, y_23661); });
}
(void)f2439(c2_22179);
(void)({ Value t40083 = c2_22179->v; ({ const Value t40082 = f2435(G.ROOF2_2661, undefined, tone3_22280, i_23658, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207); set(t40083, NM(27), t40082, SITE(25481)); t40082; }); });
(void)({ const Value t40084 = c2_22179->v; invoke(t40084, NM(119), SITE(25482), nullptr, uint32_t(0)); });
(void)({ const Value t40085 = c2_22179->v; ({ const Value t40086[] = {Value((num(X_23660->v) - ((34.5 * 1.2) * m3_23659))), Value((num(y_23661->v) - ((22.0 * 1.2) * m3_23659)))}; invoke(t40085, NM(326), SITE(25483), t40086, uint32_t(2)); }); });
(void)({ const Value t40087 = c2_22179->v; ({ const Value t40088[] = {Value((num(X_23660->v) - ((29.5 * 1.2) * m3_23659))), Value((num(y_23661->v) - ((32.0 * 1.2) * m3_23659)))}; invoke(t40087, NM(276), SITE(25484), t40088, uint32_t(2)); }); });
(void)({ const Value t40089 = c2_22179->v; ({ const Value t40090[] = {Value((num(X_23660->v) - ((24.5 * 1.2) * m3_23659))), Value((num(y_23661->v) - ((22.0 * 1.2) * m3_23659)))}; invoke(t40089, NM(276), SITE(25485), t40090, uint32_t(2)); }); });
(void)f2439(c2_22179);
(void)({ const Value t40091 = listed({listed({Value((-3.0)), Value(24.0)}), listed({Value((-31.0)), Value(16.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(20.0), Value(11.0)})}); ({ const Value t40092[] = {Value(function(w2442, "", 2, {lit8_23669, Value(reinterpret_cast<uint64_t>(c2_22179), 0), Value(reinterpret_cast<uint64_t>(X_23660), 0), Value(m3_23659), Value(reinterpret_cast<uint64_t>(y_23661), 0), Value(reinterpret_cast<uint64_t>(L5_22237), 0), r4_23662, Value(reinterpret_cast<uint64_t>(win3_22259), 0), Value(haze2_23663), i_23658}, 2))}; invoke(t40091, NM(21), SITE(25486), t40092, uint32_t(1)); }); });
break;
}
}
case 4: {
{
double n3_23711 = (3.0 + double(i32((num(f2434(Value(1.0), undefined, i_23658)) * 5.0)) | i32(0.0))); Value wind_23712 = get(here3_22207->v, NM(541), SITE(25487));
{ double j_23713 = 0.0;
for (; (j_23713 < n3_23711); (j_23713 = (j_23713 + 1.0))) {
{
double zz_23714 = ({ Value t40094 = get(i_23658, NM(522), SITE(25488)); (num(t40094) * (1.0 + (0.35 * num(f2434(Value(2.0), Value(j_23713), i_23658))))); }); double mm_23715 = (num(f3_22200->v) / num(add(Value(zz_23714), dz_22192->v))); Value gx_23716 = f2590(({ Value t40096 = ({ Value t40095 = get(i_23658, NM(103), SITE(25489)); add(t40095, Value(((j_23713 - (n3_23711 / 2.0)) * 430.0))); }); add(t40096, Value((num(f2434(Value(3.0), Value(j_23713), i_23658)) * 160.0))); }), Value(zz_23714), carX_22210, s2_22202, f3_22200, dz_22192); double gy_23717 = (less(get(i_23658, NM(522), SITE(25492)), Value(4500.0), 1) ? f2591(Value(0.0), Value(zz_23714), yh_22212, H0_22209, f3_22200, dz_22192) : f2591(({ const Value t40097 = land3_22197->v; ({ const Value t40098[] = {({ Value t40099 = get(i_23658, NM(103), SITE(25490)); add(t40099, Value(((j_23713 - (n3_23711 / 2.0)) * 430.0))); }), Value(zz_23714)}; invoke(t40097, NM(81), SITE(25491), t40098, uint32_t(2)); }); }), Value(zz_23714), yh_22212, H0_22209, f3_22200, dz_22192)); double hub2_23718 = ((105.0 + (25.0 * num(f2434(Value(4.0), undefined, i_23658)))) * mm_23715); double R6_23719 = ((56.0 + (10.0 * num(f2434(Value(4.0), undefined, i_23658)))) * mm_23715); double a2_23720 = ({ double t40103 = ({ Value t40101 = f2589(TX(2000), Value((num(({ const Value t40100[] = {wind_23712, Value(3.0), Value(11.0)}; call(G.clamp4_264, undefined, t40100, uint32_t(3)); })) * 0.115)), gone__22195); (num(t40101) * (0.9 + (0.2 * num(f2434(Value(6.0), Value(j_23713), i_23658))))); }); (t40103 + ({ Value t40102 = f2434(Value(5.0), Value(j_23713), i_23658); (num(t40102) * G.TAU35_2641); })); });
if ((less(gx_23716, Value((num(get(box11_22180, NM(7), SITE(25493))) - 60.0)), 0) || less(gx_23716, add(right3_22214->v, Value(60.0)), 1))) {
continue;
}
(void)({ Value t40108 = c2_22179->v; ({ const Value t40107 = ({ const Value t40104[] = {({ const Value t40105[] = {({ const Value t40106[] = {get(L5_22237->v, NM(49), SITE(25494)), G.WHITE10_2655, Value(0.12)}; call(G.mixc3_2579, undefined, t40106, uint32_t(3)); }), get(L5_22237->v, NM(506), SITE(25495)), Value(f2609(Value(zz_23714), st6_22182, here3_22207))}; call(G.mixc3_2579, undefined, t40105, uint32_t(3)); }), Value(0.95)}; call(G.css2_2578, undefined, t40104, uint32_t(2)); }); set(t40108, NM(289), t40107, SITE(25496)); t40107; }); });
(void)({ Value t40111 = c2_22179->v; ({ const Value t40110 = ({ const Value t40109[] = {Value((3.4 * mm_23715)), Value(0.9), Value(1.8)}; call(G.clamp4_264, undefined, t40109, uint32_t(3)); }); set(t40111, NM(290), t40110, SITE(25497)); t40110; }); });
(void)({ const Value t40112 = c2_22179->v; invoke(t40112, NM(119), SITE(25498), nullptr, uint32_t(0)); });
(void)({ const Value t40113 = c2_22179->v; ({ const Value t40114[] = {gx_23716, Value((gy_23717 + 2.0))}; invoke(t40113, NM(326), SITE(25499), t40114, uint32_t(2)); }); });
(void)({ const Value t40115 = c2_22179->v; ({ const Value t40116[] = {gx_23716, Value((gy_23717 - hub2_23718))}; invoke(t40115, NM(276), SITE(25500), t40116, uint32_t(2)); }); });
(void)({ const Value t40117 = c2_22179->v; invoke(t40117, NM(291), SITE(25501), nullptr, uint32_t(0)); });
(void)({ Value t40120 = c2_22179->v; ({ const Value t40119 = ({ const Value t40118[] = {Value((2.0 * mm_23715)), Value(0.7), Value(1.3)}; call(G.clamp4_264, undefined, t40118, uint32_t(3)); }); set(t40120, NM(290), t40119, SITE(25502)); t40119; }); });
(void)({ const Value t40121 = c2_22179->v; invoke(t40121, NM(119), SITE(25503), nullptr, uint32_t(0)); });
{ double b_23721 = 0.0;
for (; (b_23721 < 3.0); (b_23721 = (b_23721 + 1.0))) {
{
(void)({ const Value t40123 = c2_22179->v; ({ const Value t40124[] = {gx_23716, Value((gy_23717 - hub2_23718))}; invoke(t40123, NM(326), SITE(25504), t40124, uint32_t(2)); }); });
(void)({ const Value t40125 = c2_22179->v; ({ const Value t40126[] = {add(gx_23716, Value((std::sin((a2_23720 + (({ double t40127 = b_23721; (t40127 * G.TAU35_2641); }) / 3.0))) * R6_23719))), Value(((gy_23717 - hub2_23718) - (std::cos((a2_23720 + (({ double t40128 = b_23721; (t40128 * G.TAU35_2641); }) / 3.0))) * R6_23719)))}; invoke(t40125, NM(276), SITE(25505), t40126, uint32_t(2)); }); });
}
} }
(void)({ const Value t40129 = c2_22179->v; invoke(t40129, NM(291), SITE(25506), nullptr, uint32_t(0)); });
(void)(X_23660->v = gx_23716);
(void)(y_23661->v = Value(gy_23717));
if (less(get(L5_22237->v, NM(65), SITE(25507)), Value(0.02), 1)) {
{
(void)({ Value t40133 = c2_22179->v; ({ const Value t40132 = ({ const Value t40130[] = {G.RED9_2656, Value(({ double t40131 = (num(get(L5_22237->v, NM(65), SITE(25508))) * blink2_23673); (t40131 * (0.95 - (0.5 * f2609(Value(zz_23714), st6_22182, here3_22207)))); }))}; call(G.css2_2578, undefined, t40130, uint32_t(2)); }); set(t40133, NM(27), t40132, SITE(25509)); t40132; }); });
(void)({ const Value t40134 = c2_22179->v; ({ const Value t40135[] = {Value((num(gx_23716) - 1.0)), Value(((gy_23717 - hub2_23718) - 1.0)), Value(2.2), Value(2.2)}; invoke(t40134, NM(46), SITE(25510), t40135, uint32_t(4)); }); });
}
}
}
} }
break;
}
}
case 5: {
{
double T7_23722 = (150.0 + (90.0 * num(f2434(Value(1.0), undefined, i_23658))));
(void)({ const Value t40136 = c2_22179->v; invoke(t40136, NM(119), SITE(25511), nullptr, uint32_t(0)); });
(void)({ const Value t40137 = c2_22179->v; ({ const Value t40138[] = {Value((num(X_23660->v) - (1.4 * m3_23659))), add(y_23661->v, Value(2.0))}; invoke(t40137, NM(326), SITE(25512), t40138, uint32_t(2)); }); });
(void)({ const Value t40139 = c2_22179->v; ({ const Value t40140[] = {X_23660->v, Value((num(y_23661->v) - (T7_23722 * m3_23659)))}; invoke(t40139, NM(276), SITE(25513), t40140, uint32_t(2)); }); });
(void)({ const Value t40141 = c2_22179->v; ({ const Value t40142[] = {add(X_23660->v, Value((1.4 * m3_23659))), add(y_23661->v, Value(2.0))}; invoke(t40141, NM(276), SITE(25514), t40142, uint32_t(2)); }); });
(void)({ const Value t40143 = c2_22179->v; ({ const Value t40144[] = {X_23660->v, Value((num(y_23661->v) - ((T7_23722 * 0.9) * m3_23659)))}; invoke(t40143, NM(326), SITE(25515), t40144, uint32_t(2)); }); });
(void)({ const Value t40145 = c2_22179->v; ({ const Value t40146[] = {Value((num(X_23660->v) - ((T7_23722 * 0.4) * m3_23659))), y_23661->v}; invoke(t40145, NM(276), SITE(25516), t40146, uint32_t(2)); }); });
(void)({ const Value t40147 = c2_22179->v; ({ const Value t40148[] = {X_23660->v, Value((num(y_23661->v) - ((T7_23722 * 0.9) * m3_23659)))}; invoke(t40147, NM(326), SITE(25517), t40148, uint32_t(2)); }); });
(void)({ const Value t40149 = c2_22179->v; ({ const Value t40150[] = {add(X_23660->v, Value(((T7_23722 * 0.4) * m3_23659))), y_23661->v}; invoke(t40149, NM(276), SITE(25518), t40150, uint32_t(2)); }); });
(void)({ const Value t40151 = c2_22179->v; invoke(t40151, NM(35), SITE(25519), nullptr, uint32_t(0)); });
(void)({ const double t40152 = 0.55; set(c2_22179->v, NM(30), Value(t40152), SITE(25520)); t40152; });
(void)({ const Value t40153 = c2_22179->v; invoke(t40153, NM(291), SITE(25521), nullptr, uint32_t(0)); });
(void)({ const Value t40154 = c2_22179->v; invoke(t40154, NM(40), SITE(25522), nullptr, uint32_t(0)); });
(void)({ const Value t40155 = c2_22179->v; invoke(t40155, NM(119), SITE(25523), nullptr, uint32_t(0)); });
(void)({ const Value t40156 = c2_22179->v; ({ const Value t40157[] = {X_23660->v, y_23661->v}; invoke(t40156, NM(326), SITE(25524), t40157, uint32_t(2)); }); });
(void)({ const Value t40158 = c2_22179->v; ({ const Value t40159[] = {X_23660->v, Value((num(y_23661->v) - (T7_23722 * m3_23659)))}; invoke(t40158, NM(276), SITE(25525), t40159, uint32_t(2)); }); });
(void)({ const Value t40160 = c2_22179->v; invoke(t40160, NM(291), SITE(25526), nullptr, uint32_t(0)); });
(void)f2440(Value(0.0), Value(T7_23722), Value(blink2_23673), L5_22237, m3_23659, haze2_23663, c2_22179, X_23660, y_23661);
(void)f2440(Value(0.0), Value((T7_23722 * 0.66)), undefined, L5_22237, m3_23659, haze2_23663, c2_22179, X_23660, y_23661);
(void)f2440(Value(0.0), Value((T7_23722 * 0.33)), undefined, L5_22237, m3_23659, haze2_23663, c2_22179, X_23660, y_23661);
break;
}
}
case 6: {
{
(void)({ const Value t40161 = c2_22179->v; invoke(t40161, NM(119), SITE(25527), nullptr, uint32_t(0)); });
{ double j_23723 = 0.0;
for (; (j_23723 < 5.0); (j_23723 = (j_23723 + 1.0))) {
(void)f2438(Value((j_23723 * 9.0)), Value(0.0), Value(8.4), Value(24.0), c2_22179, X_23660, m3_23659, y_23661);
} }
(void)f2438(Value(9.0), Value(24.0), Value(12.0), Value(8.0), c2_22179, X_23660, m3_23659, y_23661);
(void)f2438(Value(46.0), Value(0.0), Value(22.0), Value(9.0), c2_22179, X_23660, m3_23659, y_23661);
(void)f2439(c2_22179);
(void)({ Value t40164 = c2_22179->v; ({ const Value t40163 = f2437(Value(0.8), undefined, L5_22237, r4_23662, win3_22259, haze2_23663, i_23658); set(t40164, NM(27), t40163, SITE(25528)); t40163; }); });
(void)({ const Value t40165 = c2_22179->v; ({ const Value t40166[] = {add(X_23660->v, Value((50.0 * m3_23659))), Value((num(y_23661->v) - (5.0 * m3_23659))), Value(1.6), Value(1.4)}; invoke(t40165, NM(46), SITE(25529), t40166, uint32_t(4)); }); });
(void)f2440(Value(15.0), Value(33.0), undefined, L5_22237, m3_23659, haze2_23663, c2_22179, X_23660, y_23661);
break;
}
}
case 7: {
{
(void)({ const Value t40167 = c2_22179->v; invoke(t40167, NM(119), SITE(25530), nullptr, uint32_t(0)); });
(void)({ const Value t40168 = c2_22179->v; ({ const Value t40169[] = {Value((num(X_23660->v) - (6.0 * m3_23659))), add(y_23661->v, Value(2.0))}; invoke(t40168, NM(326), SITE(25531), t40169, uint32_t(2)); }); });
(void)({ const Value t40170 = c2_22179->v; ({ const Value t40171[] = {Value((num(X_23660->v) - (4.5 * m3_23659))), Value((num(y_23661->v) - (24.0 * m3_23659)))}; invoke(t40170, NM(276), SITE(25532), t40171, uint32_t(2)); }); });
(void)({ const Value t40172 = c2_22179->v; ({ const Value t40173[] = {add(X_23660->v, Value((6.0 * m3_23659))), add(y_23661->v, Value(2.0))}; invoke(t40172, NM(326), SITE(25533), t40173, uint32_t(2)); }); });
(void)({ const Value t40174 = c2_22179->v; ({ const Value t40175[] = {add(X_23660->v, Value((4.5 * m3_23659))), Value((num(y_23661->v) - (24.0 * m3_23659)))}; invoke(t40174, NM(276), SITE(25534), t40175, uint32_t(2)); }); });
(void)({ const Value t40176 = c2_22179->v; ({ const Value t40177[] = {X_23660->v, add(y_23661->v, Value(2.0))}; invoke(t40176, NM(326), SITE(25535), t40177, uint32_t(2)); }); });
(void)({ const Value t40178 = c2_22179->v; ({ const Value t40179[] = {X_23660->v, Value((num(y_23661->v) - (24.0 * m3_23659)))}; invoke(t40178, NM(276), SITE(25536), t40179, uint32_t(2)); }); });
(void)({ const Value t40180 = c2_22179->v; ({ const Value t40181[] = {Value((num(X_23660->v) - (5.4 * m3_23659))), Value((num(y_23661->v) - (9.0 * m3_23659)))}; invoke(t40180, NM(326), SITE(25537), t40181, uint32_t(2)); }); });
(void)({ const Value t40182 = c2_22179->v; ({ const Value t40183[] = {add(X_23660->v, Value((5.4 * m3_23659))), Value((num(y_23661->v) - (9.0 * m3_23659)))}; invoke(t40182, NM(276), SITE(25538), t40183, uint32_t(2)); }); });
(void)({ const Value t40184 = c2_22179->v; invoke(t40184, NM(291), SITE(25539), nullptr, uint32_t(0)); });
(void)({ const Value t40185 = c2_22179->v; invoke(t40185, NM(119), SITE(25540), nullptr, uint32_t(0)); });
(void)({ const Value t40186 = c2_22179->v; ({ const Value t40187[] = {Value((num(X_23660->v) - (7.0 * m3_23659))), Value((num(y_23661->v) - (24.0 * m3_23659)))}; invoke(t40186, NM(326), SITE(25541), t40187, uint32_t(2)); }); });
(void)({ const Value t40188 = c2_22179->v; ({ const Value t40189[] = {Value((num(X_23660->v) - (7.0 * m3_23659))), Value((num(y_23661->v) - (33.0 * m3_23659)))}; invoke(t40188, NM(276), SITE(25542), t40189, uint32_t(2)); }); });
(void)({ const Value t40190 = c2_22179->v; ({ const Value t40191[] = {X_23660->v, Value((num(y_23661->v) - (38.0 * m3_23659)))}; invoke(t40190, NM(276), SITE(25543), t40191, uint32_t(2)); }); });
(void)({ const Value t40192 = c2_22179->v; ({ const Value t40193[] = {add(X_23660->v, Value((7.0 * m3_23659))), Value((num(y_23661->v) - (33.0 * m3_23659)))}; invoke(t40192, NM(276), SITE(25544), t40193, uint32_t(2)); }); });
(void)({ const Value t40194 = c2_22179->v; ({ const Value t40195[] = {add(X_23660->v, Value((7.0 * m3_23659))), Value((num(y_23661->v) - (24.0 * m3_23659)))}; invoke(t40194, NM(276), SITE(25545), t40195, uint32_t(2)); }); });
(void)({ const Value t40196 = c2_22179->v; ({ const Value t40197[] = {X_23660->v, Value((num(y_23661->v) - (20.0 * m3_23659))), Value((num(X_23660->v) - (7.0 * m3_23659))), Value((num(y_23661->v) - (24.0 * m3_23659)))}; invoke(t40196, NM(327), SITE(25546), t40197, uint32_t(4)); }); });
(void)f2439(c2_22179);
(void)f2440(Value(0.0), Value(39.0), undefined, L5_22237, m3_23659, haze2_23663, c2_22179, X_23660, y_23661);
break;
}
}
case 8: {
{
const Value t40198 = f532(i_23658, time_22194->v); needObject(t40198); Value X02_23724 = get(t40198, NM(7), SITE(25547)); Value dir_23725 = get(t40198, NM(370), SITE(25548)); Value n3_23726 = get(t40198, NM(126), SITE(25549)); double L1_23727 = 26.0;
{ double j_23728 = 0.0;
for (; less(Value(j_23728), n3_23726, 0); (j_23728 = (j_23728 + 1.0))) {
{
double wx_23729 = (num(X02_23724) - ((num(dir_23725) * j_23728) * (L1_23727 + 1.0))); double q2_23730 = (1.0 - num(({ const Value t40200[] = {Value(std::fabs((wx_23729 - num(get(i_23658, NM(103), SITE(25550)))))), Value(2500.0), Value(2900.0)}; call(G.ease_267, undefined, t40200, uint32_t(3)); }))); Value xa_23731 = f2590(Value(wx_23729), get(i_23658, NM(522), SITE(25551)), carX_22210, s2_22202, f3_22200, dz_22192); double W9_23732 = (L1_23727 * m3_23659);
if ((((q2_23730 <= 0.0) || less(xa_23731, Value((num(get(box11_22180, NM(7), SITE(25552))) - W9_23732)), 0)) || less(xa_23731, add(right3_22214->v, Value(W9_23732)), 1))) {
continue;
}
double yy_23733 = (({ Value t40203 = ({ const Value t40201 = land3_22197->v; ({ const Value t40202[] = {Value(wx_23729), get(i_23658, NM(522), SITE(25553))}; invoke(t40201, NM(81), SITE(25554), t40202, uint32_t(2)); }); }); f2591(t40203, get(i_23658, NM(522), SITE(25555)), yh_22212, H0_22209, f3_22200, dz_22192); }) - (2.2 * m3_23659)); double hh_23734 = (3.7 * m3_23659);
(void)({ const double t40204 = q2_23730; set(c2_22179->v, NM(30), Value(t40204), SITE(25556)); t40204; });
(void)({ const Value t40205 = col_23666; set(c2_22179->v, NM(27), t40205, SITE(25557)); t40205; });
(void)({ const Value t40206 = line11_23668; set(c2_22179->v, NM(289), t40206, SITE(25558)); t40206; });
(void)({ const Value t40207 = c2_22179->v; invoke(t40207, NM(119), SITE(25559), nullptr, uint32_t(0)); });
if (truthy(j_23728)) {
(void)({ const Value t40208 = c2_22179->v; ({ const Value t40209[] = {Value((num(xa_23731) - (W9_23732 / 2.0))), Value((yy_23733 - hh_23734)), Value(W9_23732), Value(hh_23734)}; invoke(t40208, NM(120), SITE(25560), t40209, uint32_t(4)); }); });
} else {
{
(void)({ const Value t40210 = c2_22179->v; ({ const Value t40211[] = {Value((num(xa_23731) - ((num(dir_23725) * W9_23732) / 2.0))), Value(yy_23733)}; invoke(t40210, NM(326), SITE(25561), t40211, uint32_t(2)); }); });
(void)({ const Value t40212 = c2_22179->v; ({ const Value t40213[] = {Value((num(xa_23731) - ((num(dir_23725) * W9_23732) / 2.0))), Value((yy_23733 - hh_23734))}; invoke(t40212, NM(276), SITE(25562), t40213, uint32_t(2)); }); });
(void)({ const Value t40214 = c2_22179->v; ({ const Value t40215[] = {add(xa_23731, Value(((num(dir_23725) * W9_23732) * 0.28))), Value((yy_23733 - hh_23734))}; invoke(t40214, NM(276), SITE(25563), t40215, uint32_t(2)); }); });
(void)({ const Value t40216 = c2_22179->v; ({ const Value t40217[] = {add(xa_23731, Value(((num(dir_23725) * W9_23732) / 2.0))), Value((yy_23733 - (hh_23734 * 0.25)))}; invoke(t40216, NM(276), SITE(25564), t40217, uint32_t(2)); }); });
(void)({ const Value t40218 = c2_22179->v; ({ const Value t40219[] = {add(xa_23731, Value(((num(dir_23725) * W9_23732) / 2.0))), Value(yy_23733)}; invoke(t40218, NM(276), SITE(25565), t40219, uint32_t(2)); }); });
(void)({ const Value t40220 = c2_22179->v; invoke(t40220, NM(277), SITE(25566), nullptr, uint32_t(0)); });
}
}
(void)f2439(c2_22179);
double wins2_23735 = Jmax(3.0, Jmin(8.0, double(i32((W9_23732 / 3.4)) | i32(0.0))));
(void)({ Value t40225 = c2_22179->v; ({ const Value t40224 = ({ const Value t40221[] = {({ const Value t40222[] = {get(L5_22237->v, NM(506), SITE(25567)), G.WARM11_2654, ({ const Value t40223[] = {get(L5_22237->v, NM(65), SITE(25568)), Value(0.15), Value(0.8)}; call(G.ease_267, undefined, t40223, uint32_t(3)); })}; call(G.mixc3_2579, undefined, t40222, uint32_t(3)); }), Value((0.8 + (0.05 * num(get(L5_22237->v, NM(65), SITE(25569))))))}; call(G.css2_2578, undefined, t40221, uint32_t(2)); }); set(t40225, NM(27), t40224, SITE(25570)); t40224; }); });
{ double e_23736 = 0.0;
for (; (e_23736 < wins2_23735); (e_23736 = (e_23736 + 1.0))) {
(void)({ const Value t40227 = c2_22179->v; ({ const Value t40228[] = {Value(({ double t40230 = (num(xa_23731) - (W9_23732 * 0.42)); (t40230 + ({ double t40229 = (((e_23736 * W9_23732) * 0.84) / wins2_23735); (t40229 * (truthy(j_23728) ? 1.0 : 0.7)); })); })), Value((yy_23733 - (hh_23734 * 0.72))), Value((((W9_23732 * 0.84) / wins2_23735) * 0.6)), Value(Jmax(1.0, (hh_23734 * 0.3)))}; invoke(t40227, NM(46), SITE(25571), t40228, uint32_t(4)); }); });
} }
if (!truthy(j_23728)) {
{
(void)({ Value t40233 = c2_22179->v; ({ const Value t40232 = ({ const Value t40231[] = {G.LAMP4_2657, Value((0.4 + (0.5 * num(get(L5_22237->v, NM(65), SITE(25572))))))}; call(G.css2_2578, undefined, t40231, uint32_t(2)); }); set(t40233, NM(27), t40232, SITE(25573)); t40232; }); });
(void)({ const Value t40234 = c2_22179->v; ({ const Value t40235[] = {Value((num(add(xa_23731, Value(((num(dir_23725) * W9_23732) / 2.0)))) - 1.0)), Value((yy_23733 - 1.6)), Value(2.0), Value(1.6)}; invoke(t40234, NM(46), SITE(25574), t40235, uint32_t(4)); }); });
}
}
}
} }
(void)({ const double t40236 = 1.0; set(c2_22179->v, NM(30), Value(t40236), SITE(25575)); t40236; });
break;
}
}
case 9: {
{
double float2_23737 = ({ double t40239 = (1.0 - num(({ const Value t40237[] = {get(L5_22237->v, NM(65), SITE(25576)), Value(0.35), Value(0.8)}; call(G.ease_267, undefined, t40237, uint32_t(3)); }))); (t40239 * (1.0 - num(({ const Value t40238[] = {get(here3_22207->v, NM(542), SITE(25577)), Value(0.05), Value(0.14)}; call(G.ease_267, undefined, t40238, uint32_t(3)); })))); });
if ((float2_23737 <= 0.0)) {
break;
}
(void)({ const double t40240 = float2_23737; set(c2_22179->v, NM(30), Value(t40240), SITE(25578)); t40240; });
double Y0_23738 = ({ double t40243 = ({ Value t40241 = y_23661->v; (num(t40241) - ((90.0 + (120.0 * num(f2434(Value(1.0), undefined, i_23658)))) * m3_23659)); }); (t40243 - (std::sin(num(({ double t40242 = (num(time_22194->v) * 0.07); add(Value(t40242), get(i_23658, NM(516), SITE(25579))); }))) * 6.0)); }); Value x12_23739 = ({ Value t40245 = X_23660->v; add(t40245, Value(((140.0 * std::sin(num(({ double t40244 = (num(time_22194->v) * 0.009); add(Value(t40244), get(i_23658, NM(516), SITE(25580))); })))) * m3_23659))); }); double R6_23740 = ((9.5 * m3_23659) * 1.4);
(void)({ const Value t40246 = c2_22179->v; invoke(t40246, NM(119), SITE(25581), nullptr, uint32_t(0)); });
(void)({ const Value t40247 = c2_22179->v; ({ const Value t40248[] = {x12_23739, Value(Y0_23738), Value(R6_23740), Value((M_PI * 0.88)), Value((M_PI * 0.12))}; invoke(t40247, NM(275), SITE(25582), t40248, uint32_t(5)); }); });
(void)({ const Value t40249 = c2_22179->v; ({ const Value t40250[] = {add(x12_23739, Value((R6_23740 * 0.5))), Value((Y0_23738 + (R6_23740 * 1.1))), add(x12_23739, Value((R6_23740 * 0.16))), Value((Y0_23738 + (R6_23740 * 1.45)))}; invoke(t40249, NM(327), SITE(25583), t40250, uint32_t(4)); }); });
(void)({ const Value t40251 = c2_22179->v; ({ const Value t40252[] = {Value((num(x12_23739) - (R6_23740 * 0.16))), Value((Y0_23738 + (R6_23740 * 1.45)))}; invoke(t40251, NM(276), SITE(25584), t40252, uint32_t(2)); }); });
(void)({ const Value t40253 = c2_22179->v; ({ const Value t40254[] = {Value((num(x12_23739) - (R6_23740 * 0.5))), Value((Y0_23738 + (R6_23740 * 1.1))), Value((num(x12_23739) - (R6_23740 * 0.93))), Value((Y0_23738 + (R6_23740 * 0.36)))}; invoke(t40253, NM(327), SITE(25585), t40254, uint32_t(4)); }); });
(void)f2439(c2_22179);
(void)({ const Value t40255 = c2_22179->v; invoke(t40255, NM(119), SITE(25586), nullptr, uint32_t(0)); });
(void)({ const Value t40256 = c2_22179->v; ({ const Value t40257[] = {x12_23739, Value(Y0_23738), Value((R6_23740 * 0.42)), Value(R6_23740), Value(0.0), Value(0.0), Value(G.TAU35_2641)}; invoke(t40256, NM(324), SITE(25587), t40257, uint32_t(7)); }); });
(void)({ Value t40259 = c2_22179->v; ({ const Value t40258 = f2435(listed({Value(222.0), Value(194.0), Value(104.0)}), undefined, tone3_22280, i_23658, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207); set(t40259, NM(27), t40258, SITE(25588)); t40258; }); });
(void)({ const Value t40260 = c2_22179->v; invoke(t40260, NM(204), SITE(25589), nullptr, uint32_t(0)); });
(void)({ const Value t40261 = c2_22179->v; ({ const Value t40262[] = {x12_23739, Value((Y0_23738 - R6_23740))}; invoke(t40261, NM(326), SITE(25590), t40262, uint32_t(2)); }); });
(void)({ const Value t40263 = c2_22179->v; ({ const Value t40264[] = {x12_23739, Value((Y0_23738 + (R6_23740 * 1.4)))}; invoke(t40263, NM(276), SITE(25591), t40264, uint32_t(2)); }); });
(void)({ const Value t40265 = c2_22179->v; ({ const Value t40266[] = {Value((num(x12_23739) - 1.4)), Value((Y0_23738 + (R6_23740 * 1.75))), Value(2.8), Value(2.0)}; invoke(t40265, NM(120), SITE(25592), t40266, uint32_t(4)); }); });
(void)({ const Value t40267 = c2_22179->v; invoke(t40267, NM(291), SITE(25593), nullptr, uint32_t(0)); });
(void)({ const double t40268 = 1.0; set(c2_22179->v, NM(30), Value(t40268), SITE(25594)); t40268; });
break;
}
}
case 10: {
}
case 11: {
{
if (equal(get(i_23658, NM(603), SITE(25595)), TX(1995))) {
{
(void)({ const Value t40269 = c2_22179->v; invoke(t40269, NM(119), SITE(25596), nullptr, uint32_t(0)); });
(void)f2438(Value((-60.0)), Value(0.0), Value(70.0), Value(16.0), c2_22179, X_23660, m3_23659, y_23661);
(void)f2438(Value(10.0), Value(0.0), Value(45.0), Value(24.0), c2_22179, X_23660, m3_23659, y_23661);
(void)f2438(Value((-30.0)), Value(16.0), Value(16.0), Value(10.0), c2_22179, X_23660, m3_23659, y_23661);
(void)f2439(c2_22179);
for (Walk t40270(listed({listed({Value(62.0), Value(72.0)}), listed({Value(76.0), Value(88.0)})})); t40270.next();) { const Value t40271 = listOf(t40270.now()); Value a2_23744 = element(t40271, 0.0); Value T7_23745 = element(t40271, 1.0);
{
(void)({ const Value t40272 = col_23666; set(c2_22179->v, NM(27), t40272, SITE(25597)); t40272; });
(void)({ const Value t40273 = c2_22179->v; invoke(t40273, NM(119), SITE(25598), nullptr, uint32_t(0)); });
(void)({ const Value t40274 = c2_22179->v; ({ const Value t40275[] = {({ Value t40276 = X_23660->v; add(t40276, Value(((num(a2_23744) - 2.8) * m3_23659))); }), y_23661->v}; invoke(t40274, NM(326), SITE(25599), t40275, uint32_t(2)); }); });
(void)({ const Value t40277 = c2_22179->v; ({ const Value t40278[] = {({ Value t40279 = X_23660->v; add(t40279, Value(((num(a2_23744) - 1.7) * m3_23659))); }), Value(({ Value t40280 = y_23661->v; (num(t40280) - (num(T7_23745) * m3_23659)); }))}; invoke(t40277, NM(276), SITE(25600), t40278, uint32_t(2)); }); });
(void)({ const Value t40281 = c2_22179->v; ({ const Value t40282[] = {({ Value t40283 = X_23660->v; add(t40283, Value((num(add(a2_23744, Value(1.7))) * m3_23659))); }), Value(({ Value t40284 = y_23661->v; (num(t40284) - (num(T7_23745) * m3_23659)); }))}; invoke(t40281, NM(276), SITE(25601), t40282, uint32_t(2)); }); });
(void)({ const Value t40285 = c2_22179->v; ({ const Value t40286[] = {({ Value t40287 = X_23660->v; add(t40287, Value((num(add(a2_23744, Value(2.8))) * m3_23659))); }), y_23661->v}; invoke(t40285, NM(276), SITE(25602), t40286, uint32_t(2)); }); });
(void)f2439(c2_22179);
{ double e_23746 = 0.0;
for (; (e_23746 < 14.0); (e_23746 = (e_23746 + 1.0))) {
{
Value u_23747 = f379(time_22194->v, 0.05, e_23746, Value(14.0), undefined);
(void)({ Value t40296 = c2_22179->v; Value t40297 = ({ Value t40291 = ({ Value t40289 = X_23660->v; add(t40289, Value((num(a2_23744) * m3_23659))); }); add(t40291, Value(({ double t40290 = (num(u_23747) * 46.0); (t40290 * Jsign((num(get(here3_22207->v, NM(541), SITE(25603))) - 0.0))); }))); }); double t40298 = (({ double t40293 = ({ Value t40292 = y_23661->v; (num(t40292) - (num(T7_23745) * m3_23659)); }); (t40293 - (num(u_23747) * 13.0)); }) - 1.0); double t40299 = (1.6 + (num(u_23747) * 7.0)); Value t40300 = ({ const Value t40294[] = {get(L5_22237->v, NM(506), SITE(25604)), G.WHITE10_2655, Value(0.3)}; call(G.mixc3_2579, undefined, t40294, uint32_t(3)); }); double t40301 = ({ double t40295 = (0.55 * (1.0 - num(u_23747))); (t40295 * Jmin(1.0, ((num(u_23747) * 9.0) + 0.4))); }); f417(t40296, t40297, Value(t40298), t40299, t40300, Value(t40301), Value(e_23746)); });
}
} }
(void)f2440(a2_23744, T7_23745, undefined, L5_22237, m3_23659, haze2_23663, c2_22179, X_23660, y_23661);
}
}
{ double e_23748 = 0.0;
for (; (e_23748 < 12.0); (e_23748 = (e_23748 + 1.0)), (void)({ Value t40303 = c2_22179->v; ({ const Value t40302 = f2437(Value((0.8 * (truthy(Jmod(e_23748, 3.0)) ? 1.0 : 0.8))), undefined, L5_22237, r4_23662, win3_22259, haze2_23663, i_23658); set(t40303, NM(27), t40302, SITE(25605)); t40302; }); })) {
(void)({ const Value t40305 = c2_22179->v; ({ const Value t40306[] = {({ Value t40307 = X_23660->v; add(t40307, Value((((-55.0) + (e_23748 * 9.0)) * m3_23659))); }), Value(({ Value t40308 = y_23661->v; (num(t40308) - ((6.0 + (8.0 * num(f2434(Value(3.0), Value(e_23748), i_23658)))) * m3_23659)); })), Value(1.4), Value(1.2)}; invoke(t40305, NM(46), SITE(25606), t40306, uint32_t(4)); }); });
} }
break;
}
}
double n3_23741 = 22.0; Value q2_23742 = f2612(Value(0.17), Value(m3_23659), undefined, st6_22182, f3_22200); Value win4_23743 = Value(array());
(void)({ const Value t40309 = c2_22179->v; invoke(t40309, NM(119), SITE(25607), nullptr, uint32_t(0)); });
{ double j_23749 = 0.0;
for (; (j_23749 < n3_23741); (j_23749 = (j_23749 + 1.0))) {
{
double a2_23750 = ({ double t40311 = ((j_23749 - (n3_23741 / 2.0)) * 46.0); (t40311 + (num(f2434(Value(1.0), Value(j_23749), i_23658)) * 24.0)); }); double mid6_23751 = (1.0 - (std::fabs((j_23749 - (n3_23741 / 2.0))) / (n3_23741 / 2.0))); double hh_23752 = (({ double t40312 = (14.0 + (26.0 * num(f2434(Value(2.0), Value(j_23749), i_23658)))); (t40312 + (((90.0 * mid6_23751) * mid6_23751) * num(f2434(Value(3.0), Value(j_23749), i_23658)))); }) * num(q2_23742)); double W9_23753 = ((22.0 + (26.0 * num(f2434(Value(4.0), Value(j_23749), i_23658)))) * num(q2_23742));
(void)f2438(Value(a2_23750), Value(0.0), Value(W9_23753), Value(hh_23752), c2_22179, X_23660, m3_23659, y_23661);
{ double e_23754 = 0.0;
for (; (e_23754 < 9.0); (e_23754 = (e_23754 + 1.0))) {
if (less(({ double t40314 = (20.0 + e_23754); f2434(Value(t40314), Value(j_23749), i_23658); }), Value(0.55), 0)) {
(void)({ const Value t40315 = win4_23743; ({ const Value t40316[] = {listed({Value(((a2_23750 + ((W9_23753 * num(({ double t40317 = (30.0 + e_23754); f2434(Value(t40317), Value(j_23749), i_23658); }))) * 0.85)) + 2.0)), Value((hh_23752 * (0.12 + (0.8 * num(({ double t40318 = (40.0 + e_23754); f2434(Value(t40318), Value(j_23749), i_23658); }))))))})}; invoke(t40315, NM(2), SITE(25608), t40316, uint32_t(1)); }); });
}
} }
if ((hh_23752 > (85.0 * num(q2_23742)))) {
(void)f2440(Value((a2_23750 + (W9_23753 / 2.0))), Value((hh_23752 + 2.0)), Value(0.9), L5_22237, m3_23659, haze2_23663, c2_22179, X_23660, y_23661);
}
(void)({ const Value t40319 = col_23666; set(c2_22179->v, NM(27), t40319, SITE(25609)); t40319; });
}
} }
(void)f2439(c2_22179);
{ double e_23755 = 0.0;
for (; (e_23755 < 5.0); (e_23755 = (e_23755 + 1.0))) {
{
(void)({ Value t40325 = c2_22179->v; ({ const Value t40324 = ({ const Value t40321[] = {G.WARM11_2654, Value(((({ Value t40323 = ({ const Value t40322[] = {get(L5_22237->v, NM(577), SITE(25610)), Value(((e_23755 + 0.5) / 5.0)), Value(1.0), Value((-4.0)), Value(0.8)}; call(G.lampAt_2614, undefined, t40322, uint32_t(5)); }); (num(t40323) * (less(hour_22255->v, Value(5.0), 0) ? 0.6 : 1.0)); }) * (1.0 - (0.55 * haze2_23663))) * 0.8))}; call(G.css2_2578, undefined, t40321, uint32_t(2)); }); set(t40325, NM(27), t40324, SITE(25611)); t40324; }); });
{ double j_23756 = e_23755;
for (; ({ double t40327 = j_23756; less(Value(t40327), lengthOf(win4_23743, SITE(25612)), 0); }); (void)(j_23756 = (j_23756 + 5.0))) {
(void)({ const Value t40328 = c2_22179->v; ({ const Value t40329[] = {({ Value t40330 = X_23660->v; add(t40330, Value((num(element(element(win4_23743, j_23756), 0.0)) * m3_23659))); }), Value(({ Value t40331 = y_23661->v; (num(t40331) - (num(element(element(win4_23743, j_23756), 1.0)) * m3_23659)); })), Value(1.1), Value(1.1)}; invoke(t40328, NM(46), SITE(25613), t40329, uint32_t(4)); }); });
} }
}
} }
break;
}
}
case 12: {
{
double gy_23757 = ({ Value t40332 = y_23661->v; Jmin(num(t40332), f2591(Value(6.0), get(i_23658, NM(522), SITE(25614)), yh_22212, H0_22209, f3_22200, dz_22192)); }); double T7_23758 = 34.0; Value tw_23759 = X_23660->v; double ty_23760 = gy_23757;
(void)(y_23661->v = Value(gy_23757));
(void)({ const Value t40333 = soil_23667; set(c2_22179->v, NM(27), t40333, SITE(25615)); t40333; });
(void)({ const Value t40334 = c2_22179->v; invoke(t40334, NM(119), SITE(25616), nullptr, uint32_t(0)); });
(void)({ const Value t40335 = c2_22179->v; ({ const Value t40336[] = {Value((num(X_23660->v) - (95.0 * m3_23659))), add(y_23661->v, Value((7.0 * m3_23659)))}; invoke(t40335, NM(326), SITE(25617), t40336, uint32_t(2)); }); });
(void)({ const Value t40337 = c2_22179->v; ({ const Value t40338[] = {Value((num(X_23660->v) - (40.0 * m3_23659))), Value((num(y_23661->v) - (1.0 * m3_23659))), X_23660->v, y_23661->v}; invoke(t40337, NM(327), SITE(25618), t40338, uint32_t(4)); }); });
(void)({ const Value t40339 = c2_22179->v; ({ const Value t40340[] = {add(X_23660->v, Value((60.0 * m3_23659))), y_23661->v, add(X_23660->v, Value((120.0 * m3_23659))), add(y_23661->v, Value((7.0 * m3_23659)))}; invoke(t40339, NM(327), SITE(25619), t40340, uint32_t(4)); }); });
(void)f2439(c2_22179);
(void)({ const Value t40341 = col_23666; set(c2_22179->v, NM(27), t40341, SITE(25620)); t40341; });
(void)({ const Value t40342 = c2_22179->v; invoke(t40342, NM(119), SITE(25621), nullptr, uint32_t(0)); });
(void)({ const Value t40343 = c2_22179->v; ({ const Value t40344[] = {Value((num(X_23660->v) - (3.6 * m3_23659))), y_23661->v}; invoke(t40343, NM(326), SITE(25622), t40344, uint32_t(2)); }); });
(void)({ const Value t40345 = c2_22179->v; ({ const Value t40346[] = {Value((num(X_23660->v) - (2.2 * m3_23659))), Value((num(y_23661->v) - (T7_23758 * m3_23659)))}; invoke(t40345, NM(276), SITE(25623), t40346, uint32_t(2)); }); });
(void)({ const Value t40347 = c2_22179->v; ({ const Value t40348[] = {add(X_23660->v, Value((2.2 * m3_23659))), Value((num(y_23661->v) - (T7_23758 * m3_23659)))}; invoke(t40347, NM(276), SITE(25624), t40348, uint32_t(2)); }); });
(void)({ const Value t40349 = c2_22179->v; ({ const Value t40350[] = {add(X_23660->v, Value((3.6 * m3_23659))), y_23661->v}; invoke(t40349, NM(276), SITE(25625), t40350, uint32_t(2)); }); });
(void)f2439(c2_22179);
(void)({ Value t40352 = c2_22179->v; ({ const Value t40351 = f2435(listed({Value(176.0), Value(58.0), Value(50.0)}), undefined, tone3_22280, i_23658, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207); set(t40352, NM(27), t40351, SITE(25626)); t40351; }); });
(void)({ const Value t40353 = c2_22179->v; invoke(t40353, NM(119), SITE(25627), nullptr, uint32_t(0)); });
for (Walk t40354(listed({Value(0.24), Value(0.62)})); t40354.next();) { Value u_23761 = t40354.now();
{
double a2_23762 = (3.6 - (1.4 * num(u_23761))); double b_23763 = (3.6 - (1.4 * num(add(u_23761, Value(0.19)))));
(void)({ const Value t40355 = c2_22179->v; ({ const Value t40356[] = {Value((num(X_23660->v) - (a2_23762 * m3_23659))), Value(({ Value t40357 = y_23661->v; (num(t40357) - ((T7_23758 * num(u_23761)) * m3_23659)); }))}; invoke(t40355, NM(326), SITE(25628), t40356, uint32_t(2)); }); });
(void)({ const Value t40358 = c2_22179->v; ({ const Value t40359[] = {Value((num(X_23660->v) - (b_23763 * m3_23659))), Value(({ Value t40360 = y_23661->v; (num(t40360) - ((T7_23758 * num(add(u_23761, Value(0.19)))) * m3_23659)); }))}; invoke(t40358, NM(276), SITE(25629), t40359, uint32_t(2)); }); });
(void)({ const Value t40361 = c2_22179->v; ({ const Value t40362[] = {add(X_23660->v, Value((b_23763 * m3_23659))), Value(({ Value t40363 = y_23661->v; (num(t40363) - ((T7_23758 * num(add(u_23761, Value(0.19)))) * m3_23659)); }))}; invoke(t40361, NM(276), SITE(25630), t40362, uint32_t(2)); }); });
(void)({ const Value t40364 = c2_22179->v; ({ const Value t40365[] = {add(X_23660->v, Value((a2_23762 * m3_23659))), Value(({ Value t40366 = y_23661->v; (num(t40366) - ((T7_23758 * num(u_23761)) * m3_23659)); }))}; invoke(t40364, NM(276), SITE(25631), t40365, uint32_t(2)); }); });
}
}
(void)({ const Value t40367 = c2_22179->v; invoke(t40367, NM(204), SITE(25632), nullptr, uint32_t(0)); });
(void)({ const Value t40368 = c2_22179->v; invoke(t40368, NM(119), SITE(25633), nullptr, uint32_t(0)); });
(void)f2438(Value((-1.8)), Value(T7_23758), Value(3.6), Value(3.6), c2_22179, X_23660, m3_23659, y_23661);
(void)f2438(Value(5.0), Value(0.0), Value(12.0), Value(5.0), c2_22179, X_23660, m3_23659, y_23661);
(void)f2439(c2_22179);
if (less(get(L5_22237->v, NM(65), SITE(25634)), Value(0.02), 1)) {
{
Value a2_23764 = ({ double t40369 = ((num(time_22194->v) * G.TAU35_2641) / 10.0); add(Value(t40369), get(i_23658, NM(516), SITE(25635))); }); double A4_23765 = ({ Value t40371 = ({ const Value t40370[] = {get(L5_22237->v, NM(577), SITE(25636)), Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; call(G.lampAt_2614, undefined, t40370, uint32_t(5)); }); (num(t40371) * (1.0 - (0.3 * num(get(here3_22207->v, NM(551), SITE(25637)))))); });
for (Walk t40372(listed({Value(0.0), Value(M_PI)})); t40372.next();) { Value q2_23767 = t40372.now();
{
double reach9_23768 = std::cos(num(add(a2_23764, q2_23767))); double len4_23769 = (((190.0 * std::fabs(reach9_23768)) * num(k_22199->v)) / 6.0); double to2_23770 = std::sin(num(add(a2_23764, q2_23767)));
Value gg_23771 = ({ const Value t40373 = c2_22179->v; ({ const Value t40374[] = {tw_23759, Value(0.0), add(tw_23759, Value((Jsign(reach9_23768) * Jmax(8.0, len4_23769)))), Value(0.0)}; invoke(t40373, NM(301), SITE(25638), t40374, uint32_t(4)); }); });
(void)({ const Value t40375 = gg_23771; ({ const Value t40376[] = {Value(0.0), ({ const Value t40377[] = {G.LAMP4_2657, Value(((A4_23765 * (0.1 + (0.62 * (1.0 - std::exp((((-3.912) / Jmax(60.0, num(get(here3_22207->v, NM(730), SITE(25639))))) * 900.0)))))) * (1.0 - (0.6 * std::fabs(to2_23770)))))}; call(G.css2_2578, undefined, t40377, uint32_t(2)); })}; invoke(t40375, NM(45), SITE(25640), t40376, uint32_t(2)); }); });
(void)({ const Value t40378 = gg_23771; ({ const Value t40379[] = {Value(1.0), ({ const Value t40380[] = {G.LAMP4_2657, Value(0.0)}; call(G.css2_2578, undefined, t40380, uint32_t(2)); })}; invoke(t40378, NM(45), SITE(25641), t40379, uint32_t(2)); }); });
(void)({ const Value t40381 = gg_23771; set(c2_22179->v, NM(27), t40381, SITE(25642)); t40381; });
(void)({ const Value t40382 = c2_22179->v; invoke(t40382, NM(119), SITE(25643), nullptr, uint32_t(0)); });
(void)({ const Value t40383 = c2_22179->v; ({ const Value t40384[] = {tw_23759, Value((ty_23760 - ((T7_23758 + 1.8) * m3_23659)))}; invoke(t40383, NM(326), SITE(25644), t40384, uint32_t(2)); }); });
(void)({ const Value t40385 = c2_22179->v; ({ const Value t40386[] = {add(tw_23759, Value((Jsign(reach9_23768) * len4_23769))), Value((((ty_23760 - ((T7_23758 + 1.8) * m3_23659)) - 5.0) - (to2_23770 * 3.0)))}; invoke(t40385, NM(276), SITE(25645), t40386, uint32_t(2)); }); });
(void)({ const Value t40387 = c2_22179->v; ({ const Value t40388[] = {add(tw_23759, Value((Jsign(reach9_23768) * len4_23769))), Value((((ty_23760 - ((T7_23758 + 1.8) * m3_23659)) + 5.0) - (to2_23770 * 3.0)))}; invoke(t40387, NM(276), SITE(25646), t40388, uint32_t(2)); }); });
(void)({ const Value t40389 = c2_22179->v; invoke(t40389, NM(204), SITE(25647), nullptr, uint32_t(0)); });
}
}
double flash4_23766 = (Jpow(Jmax(0.0, std::sin(num(a2_23764))), 24.0) + Jpow(Jmax(0.0, (-std::sin(num(a2_23764)))), 24.0));
(void)({ Value t40392 = c2_22179->v; ({ const Value t40391 = ({ const Value t40390[] = {G.LAMP4_2657, Value((A4_23765 * (0.45 + (0.55 * flash4_23766))))}; call(G.css2_2578, undefined, t40390, uint32_t(2)); }); set(t40392, NM(27), t40391, SITE(25648)); t40391; }); });
(void)({ const Value t40393 = c2_22179->v; invoke(t40393, NM(119), SITE(25649), nullptr, uint32_t(0)); });
(void)({ const Value t40394 = c2_22179->v; ({ const Value t40395[] = {tw_23759, Value((ty_23760 - ((T7_23758 + 1.8) * m3_23659))), Value((1.4 + (2.4 * flash4_23766))), Value(0.0), Value(G.TAU35_2641)}; invoke(t40394, NM(275), SITE(25650), t40395, uint32_t(5)); }); });
(void)({ const Value t40396 = c2_22179->v; invoke(t40396, NM(204), SITE(25651), nullptr, uint32_t(0)); });
}
}
break;
}
}
case 13: {
{
double u_23772 = ((less(f2434(Value(1.0), undefined, i_23658), Value(0.5), 0) ? 1.0 : (-1.0)) * 7.0); Value x12_23773 = ({ Value t40398 = ({ Value t40397 = get(i_23658, NM(103), SITE(25652)); add(t40397, Value(((Jmod(num(time_22194->v), 3600.0) * u_23772) * 0.5))); }); f2590(t40398, get(i_23658, NM(522), SITE(25653)), carX_22210, s2_22202, f3_22200, dz_22192); }); double W9_23774 = Jmax((210.0 * m3_23659), 13.0); double y02_23775 = f2591(Value(0.0), get(i_23658, NM(522), SITE(25654)), yh_22212, H0_22209, f3_22200, dz_22192); double d_23776 = Jsign(u_23772); double q2_23777 = (W9_23774 / 210.0);
if (less(Value(y02_23775), bot_22213->v, 1)) {
break;
}
(void)(X_23660->v = x12_23773);
(void)({ const Value t40399 = c2_22179->v; invoke(t40399, NM(119), SITE(25655), nullptr, uint32_t(0)); });
(void)({ const Value t40400 = c2_22179->v; ({ const Value t40401[] = {Value((num(X_23660->v) - ((d_23776 * W9_23774) / 2.0))), Value(y02_23775)}; invoke(t40400, NM(326), SITE(25656), t40401, uint32_t(2)); }); });
(void)({ const Value t40402 = c2_22179->v; ({ const Value t40403[] = {Value((num(X_23660->v) - ((d_23776 * W9_23774) * 0.53))), Value((y02_23775 - (14.0 * q2_23777)))}; invoke(t40402, NM(276), SITE(25657), t40403, uint32_t(2)); }); });
(void)({ const Value t40404 = c2_22179->v; ({ const Value t40405[] = {add(X_23660->v, Value(((d_23776 * W9_23774) * 0.56))), Value((y02_23775 - (16.0 * q2_23777)))}; invoke(t40404, NM(276), SITE(25658), t40405, uint32_t(2)); }); });
(void)({ const Value t40406 = c2_22179->v; ({ const Value t40407[] = {add(X_23660->v, Value(((d_23776 * W9_23774) / 2.0))), Value(y02_23775)}; invoke(t40406, NM(276), SITE(25659), t40407, uint32_t(2)); }); });
(void)({ const Value t40408 = c2_22179->v; invoke(t40408, NM(277), SITE(25660), nullptr, uint32_t(0)); });
(void)f2439(c2_22179);
(void)({ Value t40410 = c2_22179->v; ({ const Value t40409 = f2435(listed({Value(204.0), Value(204.0), Value(196.0)}), undefined, tone3_22280, i_23658, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207); set(t40410, NM(27), t40409, SITE(25661)); t40409; }); });
(void)({ const Value t40411 = c2_22179->v; invoke(t40411, NM(119), SITE(25662), nullptr, uint32_t(0)); });
(void)({ const Value t40412 = c2_22179->v; ({ const Value t40413[] = {Value(({ double t40414 = (num(X_23660->v) - ((d_23776 * W9_23774) * 0.47)); Jmin(t40414, (num(X_23660->v) - ((d_23776 * W9_23774) * 0.36))); })), Value((y02_23775 - (38.0 * q2_23777))), Value((W9_23774 * 0.11)), Value((24.0 * q2_23777))}; invoke(t40412, NM(120), SITE(25663), t40413, uint32_t(4)); }); });
if (less(f2434(Value(2.0), undefined, i_23658), Value(0.6), 0)) {
{ double e_23778 = 0.0;
for (; (e_23778 < 6.0); (e_23778 = (e_23778 + 1.0))) {
(void)({ const Value t40416 = c2_22179->v; ({ const Value t40417[] = {Value((num(({ Value t40418 = X_23660->v; add(t40418, Value(((d_23776 * W9_23774) * ((-0.3) + (e_23778 * 0.125))))); })) - (W9_23774 * 0.05))), Value((y02_23775 - ((22.0 + (9.0 * num(f2434(Value(3.0), Value(e_23778), i_23658)))) * q2_23777))), Value((W9_23774 * 0.1)), Value(((8.0 + (9.0 * num(f2434(Value(3.0), Value(e_23778), i_23658)))) * q2_23777))}; invoke(t40416, NM(120), SITE(25664), t40417, uint32_t(4)); }); });
} }
}
(void)f2439(c2_22179);
(void)({ Value t40420 = c2_22179->v; ({ const Value t40419 = f2437(Value(0.9), undefined, L5_22237, r4_23662, win3_22259, haze2_23663, i_23658); set(t40420, NM(27), t40419, SITE(25665)); t40419; }); });
(void)({ const Value t40421 = c2_22179->v; ({ const Value t40422[] = {Value((num(X_23660->v) - ((d_23776 * W9_23774) * 0.43))), Value((y02_23775 - (33.0 * q2_23777))), Value(1.4), Value(1.2)}; invoke(t40421, NM(46), SITE(25666), t40422, uint32_t(4)); }); });
(void)({ Value t40425 = c2_22179->v; ({ const Value t40424 = ({ const Value t40423[] = {G.WHITE10_2655, Value((num(get(L5_22237->v, NM(549), SITE(25667))) * 0.8))}; call(G.css2_2578, undefined, t40423, uint32_t(2)); }); set(t40425, NM(27), t40424, SITE(25668)); t40424; }); });
(void)({ const Value t40426 = c2_22179->v; ({ const Value t40427[] = {add(X_23660->v, Value(((d_23776 * W9_23774) * 0.46))), Value((y02_23775 - (30.0 * q2_23777))), Value(1.2), Value(1.2)}; invoke(t40426, NM(46), SITE(25669), t40427, uint32_t(4)); }); });
break;
}
}
case 14: {
{
(void)(y_23661->v = Value(f2591(Value(3.0), get(i_23658, NM(522), SITE(25670)), yh_22212, H0_22209, f3_22200, dz_22192)));
(void)({ const double t40428 = Jmax(1.0, (1.5 * m3_23659)); set(c2_22179->v, NM(290), Value(t40428), SITE(25671)); t40428; });
(void)({ Value t40430 = c2_22179->v; ({ const Value t40429 = f2435(listed({Value(96.0), Value(128.0), Value(150.0)}), undefined, tone3_22280, i_23658, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207); set(t40430, NM(289), t40429, SITE(25672)); t40429; }); });
(void)({ const Value t40431 = c2_22179->v; invoke(t40431, NM(119), SITE(25673), nullptr, uint32_t(0)); });
(void)f2438(Value((-160.0)), Value((-3.0)), Value(330.0), Value(4.0), c2_22179, X_23660, m3_23659, y_23661);
(void)f2439(c2_22179);
for (Walk t40432(listed({Value((-110.0)), Value((-40.0)), Value(45.0), Value(110.0)})); t40432.next();) { Value a2_23779 = t40432.now();
{
double up6_23780 = (less(f2434(Value(1.0), add(a2_23779, Value(200.0)), i_23658), Value(0.4), 0) ? 1.0 : 0.0);
(void)({ const Value t40433 = c2_22179->v; invoke(t40433, NM(119), SITE(25674), nullptr, uint32_t(0)); });
(void)({ const Value t40434 = c2_22179->v; ({ const Value t40435[] = {({ Value t40436 = X_23660->v; add(t40436, Value(((num(a2_23779) - 9.0) * m3_23659))); }), y_23661->v}; invoke(t40434, NM(326), SITE(25675), t40435, uint32_t(2)); }); });
(void)({ const Value t40437 = c2_22179->v; ({ const Value t40438[] = {({ Value t40439 = X_23660->v; add(t40439, Value(((num(a2_23779) - 7.0) * m3_23659))); }), Value((num(y_23661->v) - (42.0 * m3_23659)))}; invoke(t40437, NM(276), SITE(25676), t40438, uint32_t(2)); }); });
(void)({ const Value t40440 = c2_22179->v; ({ const Value t40441[] = {({ Value t40442 = X_23660->v; add(t40442, Value((num(add(a2_23779, Value(9.0))) * m3_23659))); }), Value((num(y_23661->v) - (42.0 * m3_23659)))}; invoke(t40440, NM(276), SITE(25677), t40441, uint32_t(2)); }); });
(void)({ const Value t40443 = c2_22179->v; ({ const Value t40444[] = {({ Value t40445 = X_23660->v; add(t40445, Value((num(add(a2_23779, Value(11.0))) * m3_23659))); }), y_23661->v}; invoke(t40443, NM(276), SITE(25678), t40444, uint32_t(2)); }); });
(void)({ const Value t40446 = c2_22179->v; ({ const Value t40447[] = {({ Value t40448 = X_23660->v; add(t40448, Value(((num(a2_23779) - 30.0) * m3_23659))); }), Value((num(y_23661->v) - (42.0 * m3_23659)))}; invoke(t40446, NM(326), SITE(25679), t40447, uint32_t(2)); }); });
(void)({ const Value t40449 = c2_22179->v; ({ const Value t40450[] = {({ Value t40451 = X_23660->v; add(t40451, Value((num(add(a2_23779, Value(9.0))) * m3_23659))); }), Value((num(y_23661->v) - (42.0 * m3_23659)))}; invoke(t40449, NM(276), SITE(25680), t40450, uint32_t(2)); }); });
(void)({ const Value t40452 = c2_22179->v; ({ const Value t40453[] = {({ Value t40454 = X_23660->v; add(t40454, Value((num(add(a2_23779, Value((truthy(up6_23780) ? 26.0 : 58.0)))) * m3_23659))); }), Value((num(y_23661->v) - ((truthy(up6_23780) ? 88.0 : 42.0) * m3_23659)))}; invoke(t40452, NM(276), SITE(25681), t40453, uint32_t(2)); }); });
(void)({ const Value t40455 = c2_22179->v; ({ const Value t40456[] = {({ Value t40457 = X_23660->v; add(t40457, Value((num(add(a2_23779, Value(1.0))) * m3_23659))); }), Value((num(y_23661->v) - (42.0 * m3_23659)))}; invoke(t40455, NM(326), SITE(25682), t40456, uint32_t(2)); }); });
(void)({ const Value t40458 = c2_22179->v; ({ const Value t40459[] = {({ Value t40460 = X_23660->v; add(t40460, Value((num(add(a2_23779, Value(3.0))) * m3_23659))); }), Value((num(y_23661->v) - (62.0 * m3_23659)))}; invoke(t40458, NM(276), SITE(25683), t40459, uint32_t(2)); }); });
(void)({ const Value t40461 = c2_22179->v; ({ const Value t40462[] = {({ Value t40463 = X_23660->v; add(t40463, Value((num(add(a2_23779, Value((truthy(up6_23780) ? 20.0 : 40.0)))) * m3_23659))); }), Value((num(y_23661->v) - ((truthy(up6_23780) ? 72.0 : 42.0) * m3_23659)))}; invoke(t40461, NM(276), SITE(25684), t40462, uint32_t(2)); }); });
(void)({ const Value t40464 = c2_22179->v; invoke(t40464, NM(291), SITE(25685), nullptr, uint32_t(0)); });
(void)f2440(add(a2_23779, Value(3.0)), Value(63.0), Value(0.8), L5_22237, m3_23659, haze2_23663, c2_22179, X_23660, y_23661);
}
}
(void)({ Value t40466 = c2_22179->v; ({ const Value t40465 = f2437(Value(0.85), undefined, L5_22237, r4_23662, win3_22259, haze2_23663, i_23658); set(t40466, NM(27), t40465, SITE(25686)); t40465; }); });
{ double e_23781 = 0.0;
for (; (e_23781 < 16.0); (e_23781 = (e_23781 + 1.0))) {
(void)({ const Value t40468 = c2_22179->v; ({ const Value t40469[] = {({ Value t40470 = X_23660->v; add(t40470, Value((((-150.0) + (e_23781 * 20.0)) * m3_23659))); }), Value(({ Value t40471 = y_23661->v; (num(t40471) - ((4.0 + (9.0 * num(f2434(Value(5.0), Value(e_23781), i_23658)))) * m3_23659)); })), Value(1.3), Value(1.2)}; invoke(t40468, NM(46), SITE(25687), t40469, uint32_t(4)); }); });
} }
break;
}
}
case 15: {
{
Value M0_23782 = listed({Value((num(X_23660->v) - (130.0 * m3_23659))), Value((num(y_23661->v) - (20.0 * m3_23659)))}); double gy_23783 = ({ Value t40474 = ({ const Value t40472 = land3_22197->v; ({ const Value t40473[] = {add(get(i_23658, NM(103), SITE(25688)), Value(190.0)), get(i_23658, NM(522), SITE(25689))}; invoke(t40472, NM(81), SITE(25690), t40473, uint32_t(2)); }); }); f2591(t40474, get(i_23658, NM(522), SITE(25691)), yh_22212, H0_22209, f3_22200, dz_22192); }); Value M1_23784 = listed({add(X_23660->v, Value((190.0 * m3_23659))), Value(Jmin((gy_23783 - (46.0 * m3_23659)), (num(y_23661->v) - (60.0 * m3_23659))))}); Value M22_23785 = listed({add(X_23660->v, Value((520.0 * m3_23659))), Value((num(element(M1_23784, 1.0)) - (250.0 * m3_23659)))}); Value ga0_23787 = get(c2_22179->v, NM(30), SITE(25692));
(void)({ const Value t40475 = c2_22179->v; invoke(t40475, NM(119), SITE(25693), nullptr, uint32_t(0)); });
for (Walk t40476(listed({Value((-3.4)), Value(3.4)})); t40476.next();) { Value e_23794 = t40476.now();
{
(void)({ const Value t40477 = c2_22179->v; ({ const Value t40478[] = {({ Value t40479 = element(M1_23784, 0.0); add(t40479, Value((num(e_23794) * m3_23659))); }), Value((gy_23783 + (2.0 * m3_23659)))}; invoke(t40477, NM(326), SITE(25694), t40478, uint32_t(2)); }); });
(void)({ const Value t40480 = c2_22179->v; ({ const Value t40481[] = {add(element(M1_23784, 0.0), Value(((Jsign(num(e_23794)) * 0.9) * m3_23659))), Value((num(element(M1_23784, 1.0)) - (2.0 * m3_23659)))}; invoke(t40480, NM(276), SITE(25695), t40481, uint32_t(2)); }); });
}
}
{ double e_23795 = 0.0;
for (; (e_23795 < 5.0); (e_23795 = (e_23795 + 1.0))) {
{
double k0_23798 = (e_23795 / 5.0); double k1_23799 = ((e_23795 + 1.0) / 5.0);
(void)({ const Value t40483 = c2_22179->v; ({ const Value t40484[] = {Value(({ Value t40485 = element(M1_23784, 0.0); (num(t40485) - f2444(k0_23798, m3_23659)); })), Value(f2445(k0_23798, gy_23783, M1_23784))}; invoke(t40483, NM(326), SITE(25696), t40484, uint32_t(2)); }); });
(void)({ const Value t40486 = c2_22179->v; ({ const Value t40487[] = {({ Value t40488 = element(M1_23784, 0.0); add(t40488, Value(f2444(k1_23799, m3_23659))); }), Value(f2445(k1_23799, gy_23783, M1_23784))}; invoke(t40486, NM(276), SITE(25697), t40487, uint32_t(2)); }); });
(void)({ const Value t40489 = c2_22179->v; ({ const Value t40490[] = {({ Value t40491 = element(M1_23784, 0.0); add(t40491, Value(f2444(k0_23798, m3_23659))); }), Value(f2445(k0_23798, gy_23783, M1_23784))}; invoke(t40489, NM(326), SITE(25698), t40490, uint32_t(2)); }); });
(void)({ const Value t40492 = c2_22179->v; ({ const Value t40493[] = {Value(({ Value t40494 = element(M1_23784, 0.0); (num(t40494) - f2444(k1_23799, m3_23659)); })), Value(f2445(k1_23799, gy_23783, M1_23784))}; invoke(t40492, NM(276), SITE(25699), t40493, uint32_t(2)); }); });
}
} }
(void)({ const Value t40495 = c2_22179->v; ({ const Value t40496[] = {Value((num(element(M1_23784, 0.0)) - (4.0 * m3_23659))), element(M1_23784, 1.0)}; invoke(t40495, NM(326), SITE(25700), t40496, uint32_t(2)); }); });
(void)({ const Value t40497 = c2_22179->v; ({ const Value t40498[] = {add(element(M1_23784, 0.0), Value((4.0 * m3_23659))), element(M1_23784, 1.0)}; invoke(t40497, NM(276), SITE(25701), t40498, uint32_t(2)); }); });
(void)({ const Value t40499 = c2_22179->v; invoke(t40499, NM(291), SITE(25702), nullptr, uint32_t(0)); });
(void)({ const Value t40500 = c2_22179->v; invoke(t40500, NM(119), SITE(25703), nullptr, uint32_t(0)); });
{ double e_23802 = 0.0;
for (; (e_23802 <= 10.0); (e_23802 = (e_23802 + 1.0))) {
(void)({ const Value t40502 = c2_22179->v; ({ Arr* t40503 = array(1); spread(t40503, f2443(M0_23782, M1_23784, 12.0, (e_23802 / 10.0), m3_23659)); const Value t40503r = invoke(t40502, NM(276), SITE(25704), t40503->a, uint32_t(t40503->n)); keep(t40503); t40503r; }); });
} }
(void)({ const Value t40504 = c2_22179->v; invoke(t40504, NM(291), SITE(25705), nullptr, uint32_t(0)); });
{ double e_23803 = 0.0;
for (; (e_23803 < 12.0); (e_23803 = (e_23803 + 1.0))) {
{
(void)({ Value t40507 = c2_22179->v; ({ const double t40506 = (num(ga0_23787) * (1.0 - ((e_23803 + 0.5) / 12.0))); set(t40507, NM(30), Value(t40506), SITE(25706)); t40506; }); });
(void)({ const Value t40508 = c2_22179->v; invoke(t40508, NM(119), SITE(25707), nullptr, uint32_t(0)); });
(void)({ const Value t40509 = c2_22179->v; ({ Arr* t40510 = array(1); spread(t40510, f2443(M1_23784, M22_23785, 20.0, (e_23803 / 12.0), m3_23659)); const Value t40510r = invoke(t40509, NM(326), SITE(25708), t40510->a, uint32_t(t40510->n)); keep(t40510); t40510r; }); });
(void)({ const Value t40511 = c2_22179->v; ({ Arr* t40512 = array(1); spread(t40512, f2443(M1_23784, M22_23785, 20.0, ((e_23803 + 1.0) / 12.0), m3_23659)); const Value t40512r = invoke(t40511, NM(276), SITE(25709), t40512->a, uint32_t(t40512->n)); keep(t40512); t40512r; }); });
(void)({ const Value t40513 = c2_22179->v; invoke(t40513, NM(291), SITE(25710), nullptr, uint32_t(0)); });
}
} }
for (Walk t40514(listed({Value(0.0), Value(0.5)})); t40514.next();) { Value p_23804 = t40514.now();
{
double u_23805 = std::fabs(((Jmod(num(add(Value((num(time_22194->v) / 240.0)), p_23804)), 1.0) * 2.0) - 1.0)); const Value t40515 = listOf(((u_23805 < 0.5) ? f2443(M0_23782, M1_23784, 12.0, (u_23805 * 2.0), m3_23659) : f2443(M1_23784, M22_23785, 20.0, ((u_23805 * 2.0) - 1.0), m3_23659))); Value gx_23806 = element(t40515, 0.0); Value g1_23807 = element(t40515, 1.0);
(void)({ Value t40518 = c2_22179->v; ({ const double t40517 = (num(ga0_23787) * (1.0 - num(({ const Value t40516[] = {Value(u_23805), Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t40516, uint32_t(3)); })))); set(t40518, NM(30), Value(t40517), SITE(25711)); t40517; }); });
if (less(get(c2_22179->v, NM(30), SITE(25712)), Value(0.03), 0)) {
continue;
}
(void)({ const Value t40519 = col_23666; set(c2_22179->v, NM(27), t40519, SITE(25713)); t40519; });
(void)({ const Value t40520 = c2_22179->v; invoke(t40520, NM(119), SITE(25714), nullptr, uint32_t(0)); });
(void)({ const Value t40521 = c2_22179->v; ({ const Value t40522[] = {gx_23806, g1_23807}; invoke(t40521, NM(326), SITE(25715), t40522, uint32_t(2)); }); });
(void)({ const Value t40523 = c2_22179->v; ({ const Value t40524[] = {gx_23806, add(g1_23807, Value(4.0))}; invoke(t40523, NM(276), SITE(25716), t40524, uint32_t(2)); }); });
(void)({ const Value t40525 = c2_22179->v; ({ const Value t40526[] = {Value((num(gx_23806) - 3.0)), add(g1_23807, Value(4.0)), Value(6.0), Value(4.0)}; invoke(t40525, NM(120), SITE(25717), t40526, uint32_t(4)); }); });
(void)f2439(c2_22179);
(void)({ Value t40528 = c2_22179->v; ({ const Value t40527 = f2437(Value(0.9), undefined, L5_22237, r4_23662, win3_22259, haze2_23663, i_23658); set(t40528, NM(27), t40527, SITE(25718)); t40527; }); });
(void)({ const Value t40529 = c2_22179->v; ({ const Value t40530[] = {Value((num(gx_23806) - 2.0)), add(g1_23807, Value(5.0)), Value(4.0), Value(1.4)}; invoke(t40529, NM(46), SITE(25719), t40530, uint32_t(4)); }); });
}
}
(void)({ const Value t40531 = ga0_23787; set(c2_22179->v, NM(30), t40531, SITE(25720)); t40531; });
{
double yb_23808 = (({ double t40535 = ({ Value t40534 = ({ const Value t40532 = land3_22197->v; ({ const Value t40533[] = {Value((num(get(i_23658, NM(103), SITE(25721))) - 131.0)), get(i_23658, NM(522), SITE(25722))}; invoke(t40532, NM(81), SITE(25723), t40533, uint32_t(2)); }); }); f2591(t40534, get(i_23658, NM(522), SITE(25724)), yh_22212, H0_22209, f3_22200, dz_22192); }); (t40535 - num(y_23661->v)); }) + 2.0);
(void)({ const Value t40536 = c2_22179->v; invoke(t40536, NM(119), SITE(25725), nullptr, uint32_t(0)); });
(void)({ Value t40538 = c2_22179->v; ({ const Value t40537 = f2435(listed({Value(170.0), Value(164.0), Value(152.0)}), undefined, tone3_22280, i_23658, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207); set(t40538, NM(27), t40537, SITE(25726)); t40537; }); });
(void)f2438(Value((-142.0)), Value(((-yb_23808) / m3_23659)), Value(24.0), Value((17.0 + (yb_23808 / m3_23659))), c2_22179, X_23660, m3_23659, y_23661);
(void)f2439(c2_22179);
(void)({ const Value t40539 = c2_22179->v; invoke(t40539, NM(119), SITE(25727), nullptr, uint32_t(0)); });
(void)({ const Value t40540 = c2_22179->v; ({ const Value t40541[] = {Value((num(X_23660->v) - (145.0 * m3_23659))), Value((num(y_23661->v) - (17.0 * m3_23659)))}; invoke(t40540, NM(326), SITE(25728), t40541, uint32_t(2)); }); });
(void)({ const Value t40542 = c2_22179->v; ({ const Value t40543[] = {Value((num(X_23660->v) - (139.0 * m3_23659))), Value((num(y_23661->v) - (24.0 * m3_23659)))}; invoke(t40542, NM(276), SITE(25729), t40543, uint32_t(2)); }); });
(void)({ const Value t40544 = c2_22179->v; ({ const Value t40545[] = {Value((num(X_23660->v) - (115.0 * m3_23659))), Value((num(y_23661->v) - (21.0 * m3_23659)))}; invoke(t40544, NM(276), SITE(25730), t40545, uint32_t(2)); }); });
(void)({ const Value t40546 = c2_22179->v; ({ const Value t40547[] = {Value((num(X_23660->v) - (115.0 * m3_23659))), Value((num(y_23661->v) - (17.0 * m3_23659)))}; invoke(t40546, NM(276), SITE(25731), t40547, uint32_t(2)); }); });
(void)({ Value t40549 = c2_22179->v; ({ const Value t40548 = f2435(get(G.MAT_2660, NM(1558), SITE(25732)), undefined, tone3_22280, i_23658, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207); set(t40549, NM(27), t40548, SITE(25733)); t40548; }); });
(void)f2439(c2_22179);
(void)({ Value t40551 = c2_22179->v; ({ const Value t40550 = f2437(Value(0.8), undefined, L5_22237, r4_23662, win3_22259, haze2_23663, i_23658); set(t40551, NM(27), t40550, SITE(25734)); t40550; }); });
{ double e_23809 = 0.0;
for (; (e_23809 < 4.0); (e_23809 = (e_23809 + 1.0))) {
(void)({ const Value t40553 = c2_22179->v; ({ const Value t40554[] = {Value(({ Value t40555 = X_23660->v; (num(t40555) - ((138.0 - (e_23809 * 5.0)) * m3_23659)); })), Value((num(y_23661->v) - (8.0 * m3_23659))), Value((2.6 * m3_23659)), Value((2.4 * m3_23659))}; invoke(t40553, NM(46), SITE(25735), t40554, uint32_t(4)); }); });
} }
}
break;
}
}
case 16: {
{
double W9_23810 = (260.0 + (420.0 * num(f2434(Value(1.0), undefined, i_23658)))); double T7_23811 = ({ double t40556 = (150.0 + (130.0 * num(f2434(Value(2.0), undefined, i_23658)))); (t40556 * (less(f2434(Value(3.0), undefined, i_23658), Value(0.5), 0) ? 1.0 : 0.8)); }); Value l_23812 = listed({listed({Value((-1.5)), Value((-0.05))}), listed({Value((-1.0)), Value(0.3)}), listed({Value((-0.86)), Value(0.42)}), listed({Value((-0.8)), Value(0.92)}), listed({Value((-0.55)), Value(1.0)}), listed({Value((-0.1)), Value(0.97)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.62), Value(0.96)}), listed({Value(0.7), Value(0.62)}), listed({Value(0.8), Value(0.55)}), listed({Value(0.86), Value(0.36)}), listed({Value(1.1), Value(0.22)}), listed({Value(1.6), Value((-0.05))})});
(void)({ const Value t40557 = c2_22179->v; invoke(t40557, NM(119), SITE(25736), nullptr, uint32_t(0)); });
(void)({ const Value t40558 = l_23812; ({ const Value t40559[] = {Value(function(w2446, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22179), 0), Value(reinterpret_cast<uint64_t>(X_23660), 0), Value(W9_23810), Value(m3_23659), Value(reinterpret_cast<uint64_t>(y_23661), 0), Value(T7_23811)}, 2))}; invoke(t40558, NM(21), SITE(25737), t40559, uint32_t(1)); }); });
(void)f2439(c2_22179);
(void)({ const Value t40560 = c2_22179->v; invoke(t40560, NM(35), SITE(25738), nullptr, uint32_t(0)); });
(void)({ const double t40561 = 0.4; set(c2_22179->v, NM(30), Value(t40561), SITE(25739)); t40561; });
(void)({ const Value t40562 = c2_22179->v; invoke(t40562, NM(119), SITE(25740), nullptr, uint32_t(0)); });
(void)({ const Value t40563 = c2_22179->v; ({ const Value t40564[] = {Value((num(X_23660->v) - (((0.8 * W9_23810) * 0.5) * m3_23659))), Value((num(y_23661->v) - ((0.8 * T7_23811) * m3_23659)))}; invoke(t40563, NM(326), SITE(25741), t40564, uint32_t(2)); }); });
(void)({ const Value t40565 = c2_22179->v; ({ const Value t40566[] = {add(X_23660->v, Value((((0.66 * W9_23810) * 0.5) * m3_23659))), Value((num(y_23661->v) - ((0.79 * T7_23811) * m3_23659)))}; invoke(t40565, NM(276), SITE(25742), t40566, uint32_t(2)); }); });
{ double e_23816 = 0.0;
for (; (e_23816 < 7.0); (e_23816 = (e_23816 + 1.0))) {
{
double a2_23817 = ((-0.7) + (1.3 * num(f2434(Value(5.0), Value(e_23816), i_23658))));
(void)({ const Value t40568 = c2_22179->v; ({ const Value t40569[] = {add(X_23660->v, Value((((a2_23817 * W9_23810) * 0.5) * m3_23659))), Value((num(y_23661->v) - ((0.78 * T7_23811) * m3_23659)))}; invoke(t40568, NM(326), SITE(25743), t40569, uint32_t(2)); }); });
(void)({ const Value t40570 = c2_22179->v; ({ const Value t40571[] = {add(X_23660->v, Value((((a2_23817 * W9_23810) * 0.5) * m3_23659))), Value(({ Value t40572 = y_23661->v; (num(t40572) - (((0.45 + (0.15 * num(f2434(Value(6.0), Value(e_23816), i_23658)))) * T7_23811) * m3_23659)); }))}; invoke(t40570, NM(276), SITE(25744), t40571, uint32_t(2)); }); });
}
} }
(void)({ const Value t40573 = c2_22179->v; invoke(t40573, NM(291), SITE(25745), nullptr, uint32_t(0)); });
(void)({ const Value t40574 = c2_22179->v; invoke(t40574, NM(40), SITE(25746), nullptr, uint32_t(0)); });
break;
}
}
case 17: {
{
{ double j_23818 = 0.0;
for (; (j_23818 < 4.0); (j_23818 = (j_23818 + 1.0))) {
{
double a2_23819 = ((j_23818 - 1.5) * 70.0); double R6_23820 = (12.5 * m3_23659);
(void)({ const Value t40576 = c2_22179->v; invoke(t40576, NM(119), SITE(25747), nullptr, uint32_t(0)); });
(void)({ const Value t40577 = c2_22179->v; ({ const Value t40578[] = {add(X_23660->v, Value(((a2_23819 - 5.0) * m3_23659))), add(y_23661->v, Value(2.0))}; invoke(t40577, NM(326), SITE(25748), t40578, uint32_t(2)); }); });
(void)({ const Value t40579 = c2_22179->v; ({ const Value t40580[] = {add(X_23660->v, Value((a2_23819 * m3_23659))), Value((num(y_23661->v) - (13.0 * m3_23659)))}; invoke(t40579, NM(276), SITE(25749), t40580, uint32_t(2)); }); });
(void)({ const Value t40581 = c2_22179->v; ({ const Value t40582[] = {add(X_23660->v, Value(((a2_23819 + 5.0) * m3_23659))), add(y_23661->v, Value(2.0))}; invoke(t40581, NM(276), SITE(25750), t40582, uint32_t(2)); }); });
(void)({ const Value t40583 = c2_22179->v; invoke(t40583, NM(291), SITE(25751), nullptr, uint32_t(0)); });
(void)({ const Value t40584 = c2_22179->v; invoke(t40584, NM(119), SITE(25752), nullptr, uint32_t(0)); });
(void)({ const Value t40585 = c2_22179->v; ({ const Value t40586[] = {add(X_23660->v, Value((a2_23819 * m3_23659))), Value((num(y_23661->v) - (17.0 * m3_23659))), Value(R6_23820), Value((R6_23820 * 0.42)), Value((-0.75)), Value(0.0), Value(M_PI)}; invoke(t40585, NM(324), SITE(25753), t40586, uint32_t(7)); }); });
(void)({ const Value t40587 = c2_22179->v; invoke(t40587, NM(277), SITE(25754), nullptr, uint32_t(0)); });
(void)f2439(c2_22179);
(void)({ const Value t40588 = c2_22179->v; invoke(t40588, NM(119), SITE(25755), nullptr, uint32_t(0)); });
(void)({ const Value t40589 = c2_22179->v; ({ const Value t40590[] = {add(X_23660->v, Value((a2_23819 * m3_23659))), Value((num(y_23661->v) - (17.0 * m3_23659)))}; invoke(t40589, NM(326), SITE(25756), t40590, uint32_t(2)); }); });
(void)({ const Value t40591 = c2_22179->v; ({ const Value t40592[] = {add(X_23660->v, Value(((a2_23819 - 7.0) * m3_23659))), Value((num(y_23661->v) - (25.0 * m3_23659)))}; invoke(t40591, NM(276), SITE(25757), t40592, uint32_t(2)); }); });
(void)({ const Value t40593 = c2_22179->v; invoke(t40593, NM(291), SITE(25758), nullptr, uint32_t(0)); });
}
} }
(void)f2440(Value((-105.0)), Value(30.0), undefined, L5_22237, m3_23659, haze2_23663, c2_22179, X_23660, y_23661);
break;
}
}
case 18: {
break;
}
case 19: {
(void)({ Value t40595; t40595 = ({ const Value t40596 = get(get(world_22181, NM(104), SITE(25759)), NM(1485), SITE(25760)); if (t40596.none()) goto L40594; const Value t40597 = element(t40596, get(i_23658, NM(603), SITE(25761))); if (t40597.none()) goto L40594; ({ const Value t40598[] = {f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287), i_23658, made(SHAPE(472), {X_23660->v, y_23661->v, Value(m3_23659), r4_23662, Value(haze2_23663), mat5_23664, line11_23668, soil_23667, lit8_23669, done2_23672, red_23674, box__23671, Value(blink2_23673)})}; call(t40597, t40596, t40598, uint32_t(3)); }); }); L40594: t40595; });
}
} }
return undefined;
}
// lives 85112
Value f2454(Value q2_23861, Box* note2_22285, Box* rests_22183, Box* f3_22200, Box* dz_22192, Box* PX_22215, Box* PY_22216, Value world_22181, Box* land3_22197, Box* line10_22276, Box* airy2_22278, Box* tone3_22280, Box* L5_22237, Box* c2_22179, Box* SOFT11_22240, Box* herd_22408, Box* time_22194, Box* here3_22207, Box* dust2_22409, Box* veh_22452, Box* turn8_22196, Box* white2_22231, Box* blinkOn_22410, Box* folk4_22404, Box* looks_22403, Box* RG_22193, Box* v_22189, Box* s2_22202, Box* frost_22270, Box* LEAFS2_22265, Box* stroll2_22405, Value st6_22182, Box* carX_22210, Box* yh_22212, Box* H0_22209, Box* keep4_22291, Box* big4_22284, Box* sunX_22221, Box* view10_22217, Box* along4_22411, Box* inTunnel_22297, Value box11_22180, Box* right3_22214, Box* vel_22188, Box* k_22199, Box* bot_22213, Box* X0_22315, Box* X1_22316, Box* pale2_22275, Box* here__22235, Box* sky3_22218, Box* lamps4_22250, Box* lampK_22247, Box* glare2_22254, Box* thick_22256, Box* win3_22259, Box* hour_22255, Box* dew_22283, Box* doy_22226, Box* sunEl_22219, Box* bare6_22228, Box* autumn2_22227, Box* snow2_22229, Box* ra_22232, Box* rb_22233, Box* rt_22234, Box* now5_22262, Box* own9_22187, Box* len3_22198, Box* water5_22296, Box* seaNow_22305, Box* FARS2_22310, Box* motor_22311, Box* across4_22363, Box* dry6_22271, Box* ground9_22273, Box* rock3_22274, Box* smear_22281, Box* ride6_22450, Box* lives_22400, Box* animal_22406, Box* headlamp_22454, Box* near14_22331, Box* clearOf_22338, Box* kit__22287, Box* WX_22238, Box* gone__22195, Box* snowy7_22269, Box* mo_22186, Box* need3_22245, Box* LIT6_22322, Box* facing_22224, Box* w_22184) { 
Value l_23862 = (note2_22285->v = Value(array()));
{ Finally fin_40811([&] {
(void)(note2_22285->v = null);
});
{
(void)f2455(q2_23861, rests_22183, f3_22200, dz_22192, PX_22215, PY_22216, world_22181, land3_22197, line10_22276, airy2_22278, tone3_22280, L5_22237, c2_22179, SOFT11_22240, herd_22408, time_22194, here3_22207, dust2_22409, veh_22452, turn8_22196, white2_22231, blinkOn_22410, folk4_22404, looks_22403, RG_22193, v_22189, s2_22202, frost_22270, LEAFS2_22265, stroll2_22405, st6_22182, carX_22210, yh_22212, H0_22209, keep4_22291, big4_22284, sunX_22221, view10_22217, along4_22411, inTunnel_22297, box11_22180, right3_22214, vel_22188, k_22199, bot_22213, X0_22315, X1_22316, pale2_22275, here__22235, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, across4_22363, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, lives_22400, animal_22406, headlamp_22454, near14_22331, clearOf_22338, kit__22287, WX_22238, note2_22285, gone__22195, snowy7_22269, mo_22186, need3_22245, LIT6_22322, facing_22224, w_22184);
}
}
return l_23862;
}
Value w2454(const Call& c) { (void)c; Box* note2_22285 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* rests_22183 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_22181 = c.fn->held_()[6]; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* SOFT11_22240 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* LEAFS2_22265 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[29].b); const Value st6_22182 = c.fn->held_()[30]; Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[39].b); const Value box11_22180 = c.fn->held_()[40]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* WX_22238 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* gone__22195 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* snowy7_22269 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* mo_22186 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* need3_22245 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* LIT6_22322 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* facing_22224 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* w_22184 = reinterpret_cast<Box*>(c.fn->held_()[91].b); return Value(f2454(c[0], note2_22285, rests_22183, f3_22200, dz_22192, PX_22215, PY_22216, world_22181, land3_22197, line10_22276, airy2_22278, tone3_22280, L5_22237, c2_22179, SOFT11_22240, herd_22408, time_22194, here3_22207, dust2_22409, veh_22452, turn8_22196, white2_22231, blinkOn_22410, folk4_22404, looks_22403, RG_22193, v_22189, s2_22202, frost_22270, LEAFS2_22265, stroll2_22405, st6_22182, carX_22210, yh_22212, H0_22209, keep4_22291, big4_22284, sunX_22221, view10_22217, along4_22411, inTunnel_22297, box11_22180, right3_22214, vel_22188, k_22199, bot_22213, X0_22315, X1_22316, pale2_22275, here__22235, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, across4_22363, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, lives_22400, animal_22406, headlamp_22454, near14_22331, clearOf_22338, kit__22287, WX_22238, gone__22195, snowy7_22269, mo_22186, need3_22245, LIT6_22322, facing_22224, w_22184)); }
// banks2 85685
Value f2483(Box* FARS2_22310, Box* f3_22200, Box* dz_22192, Value world_22181, Box* white2_22231, Box* near14_22331, Box* blocked_22337, Value bridges_22332, Box* stop2_22335, Box* L5_22237, Box* c2_22179, Box* PX_22215, Box* PY_22216, Box* X0_22315, Box* X1_22316, Box* tunnels_22333, Box* stations_22334, Box* carX_22210, Box* s2_22202, Box* yh_22212, Box* H0_22209) { Globals& G = *now_; 
Value z_24099 = add(FARS2_22310->v, Value(0.75)); double m3_24101 = (num(f3_22200->v) / num(add(z_24099, dz_22192->v)));
double step5_24104 = 1.5; Value up6_24105 = ({ const Value t41457[] = {get(L5_22237->v, NM(104), SITE(26268)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t41458 = (0.2 + (0.16 * num(get(L5_22237->v, NM(548), SITE(26269))))); (t41458 + (0.64 * num(get(L5_22237->v, NM(502), SITE(26270))))); }))}; call(G.mixc3_2579, undefined, t41457, uint32_t(3)); }); Value low9_24106 = ({ const Value t41459[] = {up6_24105, ({ const Value t41460[] = {get(L5_22237->v, NM(104), SITE(26271)), get(L5_22237->v, NM(13), SITE(26272)), Value(0.5)}; call(G.mixc3_2579, undefined, t41460, uint32_t(3)); }), Value(0.22)}; call(G.mixc3_2579, undefined, t41459, uint32_t(3)); });
Box* l_24107 = box(Value(array()));

{ double X_24129 = (std::floor((num(X0_22315->v) / step5_24104)) * step5_24104);
for (; ({ double t41462 = X_24129; less(Value(t41462), add(X1_22316->v, Value(step5_24104)), 2); }); (void)(X_24129 = (X_24129 + step5_24104))) {
{
if (f2486(X_24129, near14_22331, blocked_22337, bridges_22332, stop2_22335, tunnels_22333, stations_22334)) {
(void)({ const Value t41463 = l_24107->v; ({ const Value t41464[] = {listed({Value(X_24129), Value(Jmax(0.06, f2485(X_24129, world_22181, white2_22231)))})}; invoke(t41463, NM(2), SITE(26273), t41464, uint32_t(1)); }); });
} else {
(void)f2490(l_24107, c2_22179, PX_22215, PY_22216, world_22181, low9_24106, up6_24105, m3_24101, z_24099, L5_22237, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209);
}
}
} }
(void)f2490(l_24107, c2_22179, PX_22215, PY_22216, world_22181, low9_24106, up6_24105, m3_24101, z_24099, L5_22237, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209);
return undefined;
}
// function 82328
Value w2623(const Call& c) { (void)c;     Value l_24872 = c[0]; 
return ({ const Value t43344 = ({ const Value t43342 = ({ const Value t43341 = l_24872; invoke(t43341, NM(328), SITE(27374), nullptr, uint32_t(0)); }); ({ const Value t43343[] = {TX(255)}; invoke(t43342, NM(20), SITE(27375), t43343, uint32_t(1)); }); }); invoke(t43344, NM(79), SITE(27376), nullptr, uint32_t(0)); });
}
// function 83194
Value w2677(const Call& c) { Globals& G = *now_; (void)c;   const Value z_25055 = c.fn->held_()[0]; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_25054 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_22181 = c.fn->held_()[3];  Value X_25147 = c[0]; 
return (less(z_25055, Value(80.0), 1) ? ({ const Value t43658 = land3_22197->v; ({ const Value t43659[] = {X_25147, ({ Value t43660 = G.Z3_2648; element(t43660, add(n3_25054->v, Value(1.0))); })}; invoke(t43658, NM(81), SITE(27585), t43659, uint32_t(2)); }); }) : ({ const Value t43661[] = {({ const Value t43662 = land3_22197->v; ({ const Value t43663[] = {X_25147, Value(53.0)}; invoke(t43662, NM(81), SITE(27586), t43663, uint32_t(2)); }); }), ({ const Value t43664 = world_22181; ({ const Value t43665[] = {X_25147}; invoke(t43664, NM(42), SITE(27587), t43665, uint32_t(1)); }); }), Value(0.5)}; call(G.mix3_265, undefined, t43661, uint32_t(3)); }));
}
// edge8 86957
Value f2723(Value p_25418, Value x_25362, Value w_25364) { Globals& G = *now_; 
return ({ const Value t44133[] = {Value((({ double t44134 = (num(p_25418) - num(x_25362)); Jmin(t44134, (num(add(x_25362, w_25364)) - num(p_25418))); }) / 18.0)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t44133, uint32_t(3)); });
}
// function 86998
Value w2734(const Call& c) { (void)c;   const Value q2_25447 = c.fn->held_()[0]; const double own9_25399 = num(c.fn->held_()[1]); const double past_25400 = num(c.fn->held_()[2]); const double per_25388 = num(c.fn->held_()[3]);  Value o_25448 = c[0]; 
return Value(((equal(o_25448, q2_25447) || !truthy(({ Value t44156; t44156 = ({ const Value t44157 = get(o_25448, NM(174), SITE(28000)); if (t44157.none()) goto L44155; get(t44157, NM(220), SITE(28001)); }); L44155: t44156; }))) || !(({ Value t44158 = get(o_25448, NM(103), SITE(28002)); less(t44158, get(q2_25447, NM(103), SITE(28003)), 0); }) ? f2731(o_25448, q2_25447, own9_25399, past_25400, per_25388) : f2731(q2_25447, o_25448, own9_25399, past_25400, per_25388))));
}
// r4 92055
Value f2860(double q3_26262, Value sd_26245, Box* j_26252, Value n3_26234) { Globals& G = *now_; 
return ({ const Value t45846[] = {sd_26245, Value((1795.0 + q3_26262)), j_26252->v, n3_26234}; call(G.hash_268, undefined, t45846, uint32_t(4)); });
}
// has 92610
Value w2914(const Call& c) { (void)c;     Value R6_26611 = c[0]; 
return get(R6_26611, NM(837), SITE(29487));
}
// paintOn 93279
Value f2931(Value q2_26716, double al_26717, bool whole3_26701, Value css12_26679, Value c2_26678, Value x02_26673, double a3_26694, Value SP_26675, double b_26695, Value on14_26686, double X0_26697, double X1_26698) { Globals& G = *now_; if (missing(al_26717)) al_26717 = 1.0; 
if (whole3_26701) {
return ({ const Value t46965[] = {q2_26716, Value(al_26717)}; call(css12_26679, undefined, t46965, uint32_t(2)); });
}
Value g_26718 = ({ const Value t46966 = c2_26678; ({ const Value t46967[] = {add(x02_26673, Value((a3_26694 * num(SP_26675)))), Value(0.0), add(add(x02_26673, Value((b_26695 * num(SP_26675)))), Value(1.0)), Value(0.0)}; invoke(t46966, NM(301), SITE(29676), t46967, uint32_t(4)); }); });
{ double e_26719 = 0.0;
for (; (e_26719 <= 8.0); (e_26719 = (e_26719 + 1.0))) {
(void)({ const Value t46969 = g_26718; ({ const Value t46970[] = {Value((e_26719 / 8.0)), ({ const Value t46971[] = {q2_26716, Value((al_26717 * num(({ const Value t46972[] = {({ const Value t46973[] = {({ const Value t46974[] = {Value(X0_26697), Value(X1_26698), Value((e_26719 / 8.0))}; call(G.mix3_265, undefined, t46974, uint32_t(3)); })}; call(on14_26686, undefined, t46973, uint32_t(1)); })}; call(G.clamp4_264, undefined, t46972, uint32_t(1)); }))))}; call(css12_26679, undefined, t46971, uint32_t(2)); })}; invoke(t46969, NM(45), SITE(29677), t46970, uint32_t(2)); }); });
} }
return g_26718;
}
// foot8 97339
Value f2972(Value K4_27053, Value P16_27054, Value q3_27055, double H7_27039, double W9_27037) { Globals& G = *now_; 
return ({ const Value t47566[] = {K4_27053, P16_27054, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((H7_27039 * 0.7))}), listed({Value(W9_27037), Value((H7_27039 * 0.7))}), listed({Value(W9_27037), Value(0.0)})}), q3_27055, Value(0.5)}; call(G.LIT5_2940, undefined, t47566, uint32_t(5)); });
}
// function 97357
Value w2977(const Call& c) { (void)c;   const double Xa_27070 = num(c.fn->held_()[0]); const Value Xb_27071 = c.fn->held_()[1];  Value q3_27085 = c[0]; 
return Value((((equal(get(q3_27085, NM(83), SITE(30125)), TX(486)) && !truthy(get(q3_27085, NM(459), SITE(30126)))) && less(get(q3_27085, NM(101), SITE(30127)), Value(Xa_27070), 1)) && less(get(q3_27085, NM(103), SITE(30128)), Xb_27071, 0)));
}
// kind3 103798
double f3188(double X_28731, Value sd_28723) { Globals& G = *now_; 
return (less(({ const Value t51217[] = {sd_28723, Value(2320.0), Value((X_28731 / 1900.0))}; call(G.noise_269, undefined, t51217, uint32_t(3)); }), Value((-0.05)), 1) ? 1.0 : 2.0);
}
// either3 103947
Value f3199(Value k_28842, Value A3_28839, Value B14_28840) { 
return ({ const Value t51343 = element(A3_28839, k_28842); truthy(t51343) ? t51343 : element(B14_28840, k_28842); });
}
// function 117684
Value w3491(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_31308 = c.fn->held_()[0]; const Value Q6_31309 = c.fn->held_()[1]; const Value U2_31323 = c.fn->held_()[2]; const Value st6_31310 = c.fn->held_()[3]; const double C7_31401 = num(c.fn->held_()[4]); const Value r4_31395 = c.fn->held_()[5]; const Value i_31394 = c.fn->held_()[6];   
return ({ Value t57054 = get(st6_31310, NM(34), SITE(35631)); f3420(K2_31308, Q6_31309, U2_31323, t57054, C7_31401, 54.0, r4_31395, i_31394, G.KIOSK_3729); });
}
// rails 117808
Value f3520(Value K2_31475, Value Q6_31476, double z_31477, Value U2_31478) { 
if (truthy(get(K2_31475, NM(1728), SITE(35711)))) {
{
(void)({ const Value t57209 = K2_31475; ({ const Value t57210[] = {TX(2191), made(SHAPE(561), {Value(z_31477)})}; invoke(t57209, NM(1728), SITE(35712), t57210, uint32_t(2)); }); });
return Value(array());
}
}
return listed({listed({Value(z_31477), Value(function(w3521, "", 0, {K2_31475, Value(z_31477), Q6_31476, U2_31478}, 2))})});
}
// bridge 118233
Value f3562(Value K2_31755, Value Q6_31756, double z_31757) { Globals& G = *now_; 
if (truthy(get(K2_31755, NM(1728), SITE(36099)))) {
{
(void)({ const Value t57959 = K2_31755; ({ const Value t57960[] = {TX(592), made(SHAPE(561), {Value(z_31757)})}; invoke(t57959, NM(1728), SITE(36100), t57960, uint32_t(2)); }); });
return undefined;
}
}
const Value t57961 = K2_31755; needObject(t57961); Value c2_31758 = get(t57961, NM(186), SITE(36101)); Value f3_31759 = get(t57961, NM(116), SITE(36102)); Value dz_31760 = get(t57961, NM(517), SITE(36103)); Value time_31761 = get(t57961, NM(507), SITE(36104)); double m3_31762 = (num(f3_31759) / num(add(Value(z_31757), dz_31760))); const Value t57963 = listOf(({ const Value t57962[] = {K2_31755, Value(z_31757), Value(90.0)}; call(G.span3_3705, undefined, t57962, uint32_t(3)); })); Value x02_31763 = element(t57963, 0.0); Value x12_31764 = element(t57963, 1.0); double a2_31765 = Jmax(num(x02_31763), num(({ const Value t57964 = Q6_31756; ({ const Value t57965[] = {Value(z_31757)}; invoke(t57964, NM(60), SITE(36105), t57965, uint32_t(1)); }); }))); double b_31766 = Jmin(num(x12_31764), num(({ const Value t57966 = Q6_31756; ({ const Value t57967[] = {Value(z_31757)}; invoke(t57966, NM(129), SITE(36106), t57967, uint32_t(1)); }); })));
if ((b_31766 <= a2_31765)) {
return undefined;
}
double S44_31767 = 150.0; double H7_31768 = 13.0; Value st6_31770 = ({ const Value t57968 = K2_31755; ({ const Value t57969[] = {({ const Value t57970 = K2_31755; ({ const Value t57971[] = {({ const Value t57972 = get(K2_31755, NM(207), SITE(36107)); ({ const Value t57973[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t57972, NM(193), SITE(36108), t57973, uint32_t(1)); }); }), get(get(K2_31755, NM(207), SITE(36109)), NM(104), SITE(36110)), Value(0.12)}; invoke(t57970, NM(480), SITE(36111), t57971, uint32_t(3)); }); })}; invoke(t57968, NM(479), SITE(36112), t57969, uint32_t(1)); }); }); Value ln_31771 = ({ const Value t57974 = K2_31755; ({ const Value t57975[] = {get(K2_31755, NM(49), SITE(36113)), Value(0.6)}; invoke(t57974, NM(479), SITE(36114), t57975, uint32_t(2)); }); });
(void)({ const Value t57976 = c2_31758; invoke(t57976, NM(119), SITE(36115), nullptr, uint32_t(0)); });
{ double i_31774 = std::floor((a2_31765 / S44_31767));
for (; (i_31774 <= std::ceil((b_31766 / S44_31767))); (i_31774 = (i_31774 + 1.0))) {
{
double X_31775 = (i_31774 * S44_31767);
if ((less(Value(X_31775), ({ const Value t57978 = Q6_31756; ({ const Value t57979[] = {Value(z_31757)}; invoke(t57978, NM(60), SITE(36116), t57979, uint32_t(1)); }); }), 0) || less(Value(X_31775), ({ const Value t57980 = Q6_31756; ({ const Value t57981[] = {Value(z_31757)}; invoke(t57980, NM(129), SITE(36117), t57981, uint32_t(1)); }); }), 1))) {
continue;
}
(void)({ const Value t57982 = c2_31758; ({ const Value t57983[] = {Value((num(({ const Value t57984 = K2_31755; ({ const Value t57985[] = {Value(X_31775), Value(z_31757)}; invoke(t57984, NM(523), SITE(36118), t57985, uint32_t(2)); }); })) - (2.0 * m3_31762))), f3563(Value(X_31775), (-G.DEEP2_3741), K2_31755, Q6_31756, z_31757)}; invoke(t57982, NM(326), SITE(36119), t57983, uint32_t(2)); }); });
(void)({ const Value t57986 = c2_31758; ({ const Value t57987[] = {Value((num(({ const Value t57988 = K2_31755; ({ const Value t57989[] = {Value(X_31775), Value(z_31757)}; invoke(t57988, NM(523), SITE(36120), t57989, uint32_t(2)); }); })) - (0.8 * m3_31762))), f3563(Value(X_31775), 46.0, K2_31755, Q6_31756, z_31757)}; invoke(t57986, NM(276), SITE(36121), t57987, uint32_t(2)); }); });
(void)({ const Value t57990 = c2_31758; ({ const Value t57991[] = {add(({ const Value t57992 = K2_31755; ({ const Value t57993[] = {Value(X_31775), Value(z_31757)}; invoke(t57992, NM(523), SITE(36122), t57993, uint32_t(2)); }); }), Value((0.8 * m3_31762))), f3563(Value(X_31775), 46.0, K2_31755, Q6_31756, z_31757)}; invoke(t57990, NM(276), SITE(36123), t57991, uint32_t(2)); }); });
(void)({ const Value t57994 = c2_31758; ({ const Value t57995[] = {add(({ const Value t57996 = K2_31755; ({ const Value t57997[] = {Value(X_31775), Value(z_31757)}; invoke(t57996, NM(523), SITE(36124), t57997, uint32_t(2)); }); }), Value((2.0 * m3_31762))), f3563(Value(X_31775), (-G.DEEP2_3741), K2_31755, Q6_31756, z_31757)}; invoke(t57994, NM(276), SITE(36125), t57995, uint32_t(2)); }); });
}
} }
(void)({ const Value t57998 = st6_31770; set(c2_31758, NM(27), t57998, SITE(36126)); t57998; });
(void)({ const Value t57999 = c2_31758; invoke(t57999, NM(204), SITE(36127), nullptr, uint32_t(0)); });
(void)({ const Value t58000 = ln_31771; set(c2_31758, NM(289), t58000, SITE(36128)); t58000; });
(void)({ const double t58001 = 0.8; set(c2_31758, NM(290), Value(t58001), SITE(36129)); t58001; });
(void)({ const Value t58002 = c2_31758; invoke(t58002, NM(291), SITE(36130), nullptr, uint32_t(0)); });
(void)({ const Value t58003 = c2_31758; invoke(t58003, NM(119), SITE(36131), nullptr, uint32_t(0)); });
{ double i_31776 = std::floor((a2_31765 / S44_31767));
for (; (i_31776 <= std::ceil((b_31766 / S44_31767))); (i_31776 = (i_31776 + 1.0))) {
{
double X_31777 = (i_31776 * S44_31767);
if ((less(Value(X_31777), ({ const Value t58005 = Q6_31756; ({ const Value t58006[] = {Value(z_31757)}; invoke(t58005, NM(60), SITE(36132), t58006, uint32_t(1)); }); }), 0) || less(Value(X_31777), ({ const Value t58007 = Q6_31756; ({ const Value t58008[] = {Value(z_31757)}; invoke(t58007, NM(129), SITE(36133), t58008, uint32_t(1)); }); }), 1))) {
continue;
}
{ double e_31778 = 1.0;
for (; (e_31778 < 8.0); (e_31778 = (e_31778 + 1.0))) {
for (Walk t58010(listed({Value((-1.0)), Value(1.0)})); t58010.next();) { Value s2_31779 = t58010.now();
{
Value p_31780 = ({ const Value t58011[] = {Value((X_31777 + (((num(s2_31779) * e_31778) * S44_31767) * 0.062))), ({ const Value t58012 = Q6_31756; ({ const Value t58013[] = {Value(z_31757)}; invoke(t58012, NM(60), SITE(36134), t58013, uint32_t(1)); }); }), ({ const Value t58014 = Q6_31756; ({ const Value t58015[] = {Value(z_31757)}; invoke(t58014, NM(129), SITE(36135), t58015, uint32_t(1)); }); })}; call(G.clamp4_264, undefined, t58011, uint32_t(3)); });
(void)({ const Value t58016 = c2_31758; ({ const Value t58017[] = {({ const Value t58018 = K2_31755; ({ const Value t58019[] = {Value(X_31777), Value(z_31757)}; invoke(t58018, NM(523), SITE(36136), t58019, uint32_t(2)); }); }), f3563(Value(X_31777), (45.0 - (e_31778 * 3.0)), K2_31755, Q6_31756, z_31757)}; invoke(t58016, NM(326), SITE(36137), t58017, uint32_t(2)); }); });
(void)({ const Value t58020 = c2_31758; ({ const Value t58021[] = {({ const Value t58022 = K2_31755; ({ const Value t58023[] = {p_31780, Value(z_31757)}; invoke(t58022, NM(523), SITE(36138), t58023, uint32_t(2)); }); }), f3563(p_31780, H7_31768, K2_31755, Q6_31756, z_31757)}; invoke(t58020, NM(276), SITE(36139), t58021, uint32_t(2)); }); });
}
}
} }
}
} }
(void)({ const Value t58026 = ({ const Value t58024 = K2_31755; ({ const Value t58025[] = {get(K2_31755, NM(49), SITE(36140)), Value(0.45)}; invoke(t58024, NM(479), SITE(36141), t58025, uint32_t(2)); }); }); set(c2_31758, NM(289), t58026, SITE(36142)); t58026; });
(void)({ const Value t58027 = c2_31758; invoke(t58027, NM(291), SITE(36143), nullptr, uint32_t(0)); });
(void)({ const Value t58028 = c2_31758; invoke(t58028, NM(119), SITE(36144), nullptr, uint32_t(0)); });
(void)({ const Value t58029 = c2_31758; ({ const Value t58030[] = {({ const Value t58031 = K2_31755; ({ const Value t58032[] = {Value(a2_31765), Value(z_31757)}; invoke(t58031, NM(523), SITE(36145), t58032, uint32_t(2)); }); }), f3563(Value(a2_31765), H7_31768, K2_31755, Q6_31756, z_31757)}; invoke(t58029, NM(326), SITE(36146), t58030, uint32_t(2)); }); });
(void)({ const Value t58033 = c2_31758; ({ const Value t58034[] = {({ const Value t58035 = K2_31755; ({ const Value t58036[] = {Value(b_31766), Value(z_31757)}; invoke(t58035, NM(523), SITE(36147), t58036, uint32_t(2)); }); }), f3563(Value(b_31766), H7_31768, K2_31755, Q6_31756, z_31757)}; invoke(t58033, NM(276), SITE(36148), t58034, uint32_t(2)); }); });
(void)({ const Value t58037 = c2_31758; ({ const Value t58038[] = {({ const Value t58039 = K2_31755; ({ const Value t58040[] = {Value(b_31766), Value(z_31757)}; invoke(t58039, NM(523), SITE(36149), t58040, uint32_t(2)); }); }), f3563(Value(b_31766), (H7_31768 - 2.0), K2_31755, Q6_31756, z_31757)}; invoke(t58037, NM(276), SITE(36150), t58038, uint32_t(2)); }); });
(void)({ const Value t58041 = c2_31758; ({ const Value t58042[] = {({ const Value t58043 = K2_31755; ({ const Value t58044[] = {Value(a2_31765), Value(z_31757)}; invoke(t58043, NM(523), SITE(36151), t58044, uint32_t(2)); }); }), f3563(Value(a2_31765), (H7_31768 - 2.0), K2_31755, Q6_31756, z_31757)}; invoke(t58041, NM(276), SITE(36152), t58042, uint32_t(2)); }); });
(void)({ const Value t58045 = st6_31770; set(c2_31758, NM(27), t58045, SITE(36153)); t58045; });
(void)({ const Value t58046 = c2_31758; invoke(t58046, NM(204), SITE(36154), nullptr, uint32_t(0)); });
(void)({ const Value t58047 = ln_31771; set(c2_31758, NM(289), t58047, SITE(36155)); t58047; });
(void)({ const Value t58048 = c2_31758; invoke(t58048, NM(291), SITE(36156), nullptr, uint32_t(0)); });
(void)({ const Value t58051 = ({ const Value t58049 = K2_31755; ({ const Value t58050[] = {G.WARM21_3648, Value(0.95)}; invoke(t58049, NM(479), SITE(36157), t58050, uint32_t(2)); }); }); set(c2_31758, NM(27), t58051, SITE(36158)); t58051; });
{ double X_31781 = (std::ceil((a2_31765 / 18.0)) * 18.0);
for (; (X_31781 < b_31766); (void)(X_31781 = (X_31781 + 18.0))) {
(void)({ const Value t58053 = c2_31758; ({ const Value t58054[] = {Value((num(({ const Value t58055 = K2_31755; ({ const Value t58056[] = {Value(X_31781), Value(z_31757)}; invoke(t58055, NM(523), SITE(36159), t58056, uint32_t(2)); }); })) - 0.8)), f3563(Value(X_31781), (H7_31768 + 3.0), K2_31755, Q6_31756, z_31757), Value(1.6), Value(1.6)}; invoke(t58053, NM(46), SITE(36160), t58054, uint32_t(4)); }); });
} }
for (Walk t58057(listed({Value(1.0), Value((-1.0))})); t58057.next();) { Value d_31782 = t58057.now();
{
(void)({ const Value t58060 = ({ const Value t58058 = K2_31755; ({ const Value t58059[] = {(less(d_31782, Value(0.0), 1) ? G.WHITE20_3702 : listed({Value(255.0), Value(90.0), Value(76.0)})), Value(0.9)}; invoke(t58058, NM(479), SITE(36161), t58059, uint32_t(2)); }); }); set(c2_31758, NM(27), t58060, SITE(36162)); t58060; });
double off3_31783 = ((num(d_31782) * 13.0) * num(time_31761));
{ double i_31784 = std::floor(((a2_31765 - off3_31783) / 37.0));
for (; (i_31784 <= std::ceil(((b_31766 - off3_31783) / 37.0))); (i_31784 = (i_31784 + 1.0))) {
if (less(({ const Value t58062[] = {get(Q6_31756, NM(516), SITE(36163)), add(Value(7640.0), d_31782), Value(i_31784)}; call(G.hash_268, undefined, t58062, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t58063 = c2_31758; ({ const Value t58064[] = {({ const Value t58065 = K2_31755; ({ const Value t58066[] = {Value(((i_31784 * 37.0) + off3_31783)), Value(z_31757)}; invoke(t58065, NM(523), SITE(36164), t58066, uint32_t(2)); }); }), f3563(get(K2_31755, NM(103), SITE(36165)), (H7_31768 + 0.6), K2_31755, Q6_31756, z_31757), Value(2.2), Value(1.4)}; invoke(t58063, NM(46), SITE(36166), t58064, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// hi 120908
Value f3719(double X_32955, Value Y_32929, Value N8_32925, Value dx_32927, Value i0_32924) { Globals& G = *now_; 
Value j_32956 = f3718(X_32955, dx_32927, i0_32924, N8_32925); double a2_32957 = double(i32(num(j_32956)) | i32(0.0));
return ({ const Value t60763[] = {element(Y_32929, a2_32957), element(Y_32929, Jmin((num(N8_32925) - 1.0), (a2_32957 + 1.0))), Value((num(j_32956) - a2_32957))}; call(G.mix3_265, undefined, t60763, uint32_t(3)); });
}
// function 121736
Value w3762(const Call& c) { (void)c;   const double x_33256 = num(c.fn->held_()[0]); const Value name_33242 = c.fn->held_()[1]; const double h4_33258 = num(c.fn->held_()[2]); const double y_33257 = num(c.fn->held_()[3]); const double post2_33259 = num(c.fn->held_()[4]);  Value d_33260 = c[0]; 
return listed({listed({Value((x_33256 + (((num(d_33260) * num(lengthOf(name_33242, SITE(38164)))) * h4_33258) * 0.24))), Value(((y_33257 - 0.35) - post2_33259))}), listed({Value((x_33256 + (((num(d_33260) * num(lengthOf(name_33242, SITE(38165)))) * h4_33258) * 0.24))), Value((y_33257 - 0.3))})});
}
// function 124717
Value w3968(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_34773 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K2_34761 = c.fn->held_()[1]; const Value P15_34764 = c.fn->held_()[2]; const Value d_34776 = c.fn->held_()[3]; const double k_34774 = num(c.fn->held_()[4]); const double y_34775 = num(c.fn->held_()[5]); const Value s2_34768 = c.fn->held_()[6];   
if (!truthy(q2_34773->v)) {
return undefined;
}
(void)({ const Value t64967[] = {K2_34761, P15_34764, Value((((num(d_34776) * 4.5) * k_34774) - (0.8 * k_34774))), Value(((3.4 * k_34774) + y_34775)), Value((1.6 * k_34774)), Value((1.0 * k_34774)), ({ const Value t64968[] = {({ const Value t64969 = get(G.WORD_3925, NM(1083), SITE(40046)); ({ const Value t64970[] = {Value(function(w3969, "", 1, {}, 2))}; invoke(t64969, NM(70), SITE(40047), t64970, uint32_t(1)); }); }), ({ const Value t64971[] = {s2_34768, q2_34773->v, add(d_34776, Value(2.0))}; call(G.hash_268, undefined, t64971, uint32_t(3)); })}; call(G.pickOf3_3983, undefined, t64968, uint32_t(2)); }), ({ Value t64973 = G.BAND_3915; element(t64973, ({ const Value t64972[] = {add(add(s2_34768, Value((num(q2_34773->v) * 2.0))), d_34776), Value(8.0)}; call(G.mod2_3982, undefined, t64972, uint32_t(2)); })); }), made(SHAPE(613), {Value(0.8)})}; call(G.plate5_3934, undefined, t64967, uint32_t(9)); });
if (less(q2_34773->v, Value(5.0), 0)) {
(void)({ const Value t64974[] = {K2_34761, P15_34764, Value(((num(d_34776) * 2.4) * k_34774)), Value(((6.0 * k_34774) + y_34775)), Value((0.7 * k_34774)), Value((0.9 * k_34774)), TX(2)}; call(G.chochin_3941, undefined, t64974, uint32_t(7)); });
}
return undefined;
}
// function 124846
Value w3980(const Call& c) { (void)c;   const double a2_34872 = num(c.fn->held_()[0]); const double w_34867 = num(c.fn->held_()[1]);  Value __34876 = c[0]; Value k_34877 = c[1]; 
return listed({listed({Value((a2_34872 + 0.2)), Value((0.4 + (num(k_34877) * 0.4)))}), listed({Value(((a2_34872 + w_34867) - 0.2)), Value((0.4 + (num(k_34877) * 0.4)))})});
}
// cardealer 124921
Value f3986(Value K2_34926, Value i_34927, Value T6_34928) { Globals& G = *now_; 
Value P15_34929 = ({ const Value t65393[] = {K2_34926, T6_34928}; call(G.at10_4036, undefined, t65393, uint32_t(2)); }); const Value t65394 = K2_34926; needObject(t65394); Value L5_34930 = get(t65394, NM(207), SITE(40217)); Value f3_34931 = ({ const Value t65395[] = {K2_34926}; call(G.near6_3195, undefined, t65395, uint32_t(1)); }); Value s2_34932 = get(i_34927, NM(516), SITE(40218)); Value q2_34933 = ({ Value t65397 = listed({listed({Value(206.0), Value(56.0), Value(48.0)}), listed({Value(30.0), Value(96.0), Value(170.0)}), listed({Value(40.0), Value(130.0), Value(84.0)})}); element(t65397, ({ const Value t65396[] = {s2_34932, Value(3.0)}; call(G.mod2_3982, undefined, t65396, uint32_t(2)); })); });
(void)({ const Value t65398 = P15_34929; ({ const Value t65399[] = {Value((-11.0)), Value(0.0), Value(15.0), Value(5.0), ({ const Value t65400[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_34931, undefined, t65400, uint32_t(1)); })}; invoke(t65398, NM(488), SITE(40219), t65399, uint32_t(5)); }); });
(void)({ const Value t65401 = P15_34929; ({ const Value t65402[] = {Value((-10.6)), Value(0.2), Value(14.2), Value(3.4), ({ const Value t65403 = K2_34926; ({ const Value t65404[] = {({ const Value t65405 = K2_34926; ({ const Value t65406[] = {({ const Value t65407 = K2_34926; ({ const Value t65408[] = {({ const Value t65409 = L5_34930; ({ const Value t65410[] = {listed({Value(116.0), Value(134.0), Value(146.0)})}; invoke(t65409, NM(193), SITE(40220), t65410, uint32_t(1)); }); }), get(L5_34930, NM(506), SITE(40221)), Value(0.3)}; invoke(t65407, NM(480), SITE(40222), t65408, uint32_t(3)); }); }), listed({Value(255.0), Value(250.0), Value(236.0)}), Value((0.2 + (0.7 * num(({ const Value t65411[] = {K2_34926}; call(G.eve3_3928, undefined, t65411, uint32_t(1)); })))))}; invoke(t65405, NM(480), SITE(40223), t65406, uint32_t(3)); }); })}; invoke(t65403, NM(479), SITE(40224), t65404, uint32_t(1)); }); })}; invoke(t65401, NM(488), SITE(40225), t65402, uint32_t(5)); }); });
(void)({ const Value t65412 = P15_34929; ({ const Value t65413[] = {Value((-11.2)), Value(3.8), Value(15.4), Value(1.3), ({ const Value t65414[] = {K2_34926, q2_34933, Value(0.8)}; call(G.lit6_3930, undefined, t65414, uint32_t(3)); })}; invoke(t65412, NM(488), SITE(40226), t65413, uint32_t(5)); }); });
(void)({ const Value t65415 = P15_34929; ({ const Value t65416[] = {TX(2529), Value((-3.5)), Value(4.06), Value(0.8), ({ const Value t65417 = K2_34926; ({ const Value t65418[] = {G.WHITE25_3908, Value(0.97)}; invoke(t65417, NM(479), SITE(40227), t65418, uint32_t(2)); }); })}; invoke(t65415, NM(39), SITE(40228), t65416, uint32_t(5)); }); });
Value l_34934 = listed({listed({Value((-14.0)), Value(7.0)}), listed({Value(18.0), Value(6.8)})});
for (Walk t65419(listed({Value((-14.0)), Value(4.6), Value(18.0)})); t65419.next();) { Value a2_34935 = t65419.now();
(void)({ const Value t65420 = P15_34929; ({ const Value t65421[] = {listed({listed({listed({a2_34935, Value(0.0)}), listed({a2_34935, Value(7.0)})})}), ({ const Value t65422[] = {listed({Value(186.0), Value(190.0), Value(192.0)})}; call(f3_34931, undefined, t65422, uint32_t(1)); }), Value(1.4)}; invoke(t65420, NM(210), SITE(40229), t65421, uint32_t(3)); }); });
}
{ double e_34936 = 0.0;
for (; (e_34936 < 22.0); (e_34936 = (e_34936 + 1.0))) {
{
double u_34937 = (e_34936 / 21.0); Value x_34938 = ({ const Value t65424[] = {element(element(l_34934, 0.0), 0.0), element(element(l_34934, 1.0), 0.0), Value(u_34937)}; call(G.mix3_265, undefined, t65424, uint32_t(3)); }); double y_34939 = (6.9 - (0.8 * std::fabs(std::sin(((u_34937 * M_PI) * 2.0))))); double d_34940 = (0.14 * std::sin(({ double t65425 = (num(get(K2_34926, NM(507), SITE(40230))) * 3.0); (t65425 + e_34936); })));
(void)({ const Value t65426 = P15_34929; ({ const Value t65427[] = {listed({listed({Value((num(x_34938) - 0.3)), Value(y_34939)}), listed({add(x_34938, Value(0.3)), Value(y_34939)}), listed({add(x_34938, Value(d_34940)), Value((y_34939 - 0.7))})}), ({ const Value t65428[] = {({ Value t65429 = G.BAND_3915; element(t65429, Jmod(e_34936, 6.0)); })}; call(f3_34931, undefined, t65428, uint32_t(1)); }), Value(false)}; invoke(t65426, NM(487), SITE(40231), t65427, uint32_t(3)); }); });
}
} }
(void)({ const Value t65430[] = {K2_34926, i_34927, Value((-13.0)), Value(14.0), Value((num(get(i_34927, NM(522), SITE(40232))) - 0.6)), Value((num(get(i_34927, NM(522), SITE(40233))) - 5.0)), listed({Value(104.0), Value(104.0), Value(104.0)})}; call(G.lot2_4037, undefined, t65430, uint32_t(7)); });
{ double e_34941 = 0.0;
for (; (e_34941 < 4.0); (e_34941 = (e_34941 + 1.0))) {
{
(void)({ const Value t65432[] = {K2_34926, Value(({ double t65433 = (num(get(i_34927, NM(103), SITE(40234))) - 9.0); (t65433 + (e_34941 * 6.4)); })), Value((num(get(i_34927, NM(522), SITE(40235))) - 3.6)), ({ Value t65435 = listed({TX(2439), TX(2440), TX(137), TX(2442), TX(2530)}); element(t65435, ({ const Value t65434[] = {add(s2_34932, Value(e_34941)), Value(5.0)}; call(G.mod2_3982, undefined, t65434, uint32_t(2)); })); }), Value(1.0), add(s2_34932, Value((e_34941 * 3.0)))}; call(G.park3_4039, undefined, t65432, uint32_t(6)); });
}
} }
{ double e_34942 = 0.0;
for (; (e_34942 < 3.0); (e_34942 = (e_34942 + 1.0))) {
(void)({ double t65438 = (8.0 + (e_34942 * 1.4)); f3987(K2_34926, P15_34929, t65438, 3.0, q2_34933, ({ Value t65437 = listed({TX(2531), TX(2532), TX(2533)}); element(t65437, e_34942); }), undefined); });
} }
return undefined;
}
Value w3986(const Call& c) { (void)c;  return Value(f3986(c[0], c[1], c[2])); }
// grass4 130275
Value f4210(Value u_36471, Value sc_36425, Value d_36430, Value c2_36429) { Globals& G = *now_; 
return ({ const Value t68485 = sc_36425; ({ const Value t68486[] = {({ const Value t68487[] = {({ const Value t68488[] = {get(get(d_36430, NM(1204), SITE(42264)), NM(186), SITE(42265)), get(get(d_36430, NM(1204), SITE(42266)), NM(259), SITE(42267))}; call(G.dim6_4215, undefined, t68488, uint32_t(2)); }), ({ const Value t68489[] = {get(get(c2_36429, NM(1204), SITE(42268)), NM(186), SITE(42269)), get(get(c2_36429, NM(1204), SITE(42270)), NM(259), SITE(42271))}; call(G.dim6_4215, undefined, t68489, uint32_t(2)); }), u_36471}; call(G.mixc7_4214, undefined, t68487, uint32_t(3)); })}; invoke(t68485, NM(512), SITE(42272), t68486, uint32_t(1)); }); });
}
// bedOf2 130276
double f4211(Value X_36472, double v_36473, double mid6_36444, Value Q6_36435, Value cut3_36431, Value sd_36436) { Globals& G = *now_; 
return ({ double t68495 = ({ double t68494 = ({ double t68492 = (v_36473 + ({ double t68490 = (num(X_36472) - mid6_36444); (t68490 * num((equal(get(Q6_36435, NM(152), SITE(42274)), Value(21.0)) ? get(cut3_36431, NM(1073), SITE(42273)) : Value(0.0)))); })); (t68492 + (1.1 * num(({ const Value t68491[] = {sd_36436, Value(990.0), Value((num(X_36472) / 17.0))}; call(G.noise_269, undefined, t68491, uint32_t(3)); })))); }); (t68494 + (0.35 * num(({ const Value t68493[] = {sd_36436, Value(991.0), Value((num(X_36472) / 4.3))}; call(G.noise_269, undefined, t68493, uint32_t(3)); })))); }); (t68495 / num(get(Q6_36435, NM(835), SITE(42275)))); });
}
// function 130632
Value w4266(const Call& c) { (void)c;   const double X_36999 = num(c.fn->held_()[0]);  Value q2_37015 = c[0]; 
return Value(((X_36999 > (num(get(q2_37015, NM(103), SITE(42777))) - 14.0)) && less(Value(X_36999), add(get(q2_37015, NM(101), SITE(42778)), Value(14.0)), 0)));
}
// function 130883
Value w4317(const Call& c) { (void)c;   const Value sd_37304 = c.fn->held_()[0]; const Value P15_37309 = c.fn->held_()[1]; Box* i_37324 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* j_37325 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e_37341 = c[0]; 
return f4311(add(Value(40.0), e_37341), sd_37304, P15_37309, i_37324, j_37325);
}
// W9 130901
Value f4322(Value X_37358, Value d_37359) { 
return listed({X_37358, d_37359});
}
// function 138195
Value w4687(const Call& c) { (void)c;   Box* B14_39777 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x_40108 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y_40111 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value a2_40119 = c[0]; Value h4_40120 = c[1]; Value b_40121 = c[2]; 
return listed({Value((num(b_40121) - num(B14_39777->v))), Value(({ double t74400 = (num(a2_40119) - num(x_40108->v)); Jhypot(t74400, (num(h4_40120) - num(y_40111->v))); }))});
}
// afar 138597
Value f4742(Value i_40436, Value a2_40437, Value what_40438) { Globals& G = *now_; 
Value f3_40439 = get(i_40436, NM(628), SITE(46485)); Value H7_40440 = ({ const Value t74940[] = {what_40438}; call(G.hintOf_4551, undefined, t74940, uint32_t(1)); });
(void)f4727(f3_40439);
Value phi_40441 = ({ const Value t74941 = get(H7_40440, NM(610), SITE(46486)); !t74941.none() ? t74941 : Value(0.62); }); double cs2_40442 = std::cos(num(phi_40441)); double sn_40443 = std::sin(num(phi_40441)); double fx2_40444 = std::sin(num(a2_40437)); double fz_40445 = (-std::cos(num(a2_40437))); double rx_40446 = std::cos(num(a2_40437)); double rz_40447 = std::sin(num(a2_40437)); Value ex_40448 = listed({Value(((cs2_40442 * fx2_40444) + (sn_40443 * rx_40446))), Value(((cs2_40442 * fz_40445) + (sn_40443 * rz_40447)))}); Value eb_40449 = listed({Value((((-cs2_40442) * rx_40446) + (sn_40443 * fx2_40444))), Value((((-cs2_40442) * rz_40447) + (sn_40443 * fz_40445)))}); Value at19_40450 = Value(function(w4743, "at19", 3, {ex_40448, eb_40449}, 2));
return made(SHAPE(709), {ex_40448, eb_40449, listed({Value(rx_40446), Value(rz_40447)}), Value(function(w4744, "body", 1, {at19_40450, ex_40448, eb_40449, H7_40440}, 2)), Value(function(w4745, "sheet", 2, {at19_40450, ex_40448, eb_40449}, 2))});
}
// H7 138612
Value f4749(Value x_40485, double b_40486, Value ground9_40462, Value off3_40461, Value sg_40465, Value M7_40466, Value cols3_40467, Value sc_40457, Value out10_40459) { 
Value p_40487 = f4747(x_40485, cols3_40467, sc_40457, M7_40466, sg_40465, out10_40459);
return ({ const Value t74969[] = {p_40487, ({ Value t74971 = ({ const Value t74970[] = {p_40487}; call(off3_40461, undefined, t74970, uint32_t(1)); }); add(t74971, Value((num(sg_40465) * b_40486))); }), Value((num(M7_40466) - (num(sg_40465) * num(x_40485))))}; call(ground9_40462, undefined, t74969, uint32_t(3)); });
}
// function 138709
Value w4767(const Call& c) { (void)c;   const double n3_40568 = num(c.fn->held_()[0]); const double more8_40580 = num(c.fn->held_()[1]); const double cx_40569 = num(c.fn->held_()[2]); const Value at19_40565 = c.fn->held_()[3]; const Value f3_40564 = c.fn->held_()[4]; const double y_40581 = num(c.fn->held_()[5]); const double cb_40570 = num(c.fn->held_()[6]);  Value __40582 = c[0]; Value e_40583 = c[1]; 
double a2_40584 = (((num(e_40583) / n3_40568) * M_PI) * 2.0); double c2_40585 = std::cos(a2_40584); double s2_40586 = std::sin(a2_40584); double w_40587 = ((more8_40580 + (2.6 * std::sin(((a2_40584 * 3.0) + cx_40569)))) + (1.5 * std::sin(((a2_40584 * 7.0) + 1.0))));
return ({ const Value t75074[] = {Value((cx_40569 + ((Jsign(c2_40585) * Jpow(std::fabs(c2_40585), 0.6)) * ((({ Value t75075 = get(f3_40564, NM(322), SITE(46617)); (num(t75075) - num(get(f3_40564, NM(321), SITE(46618)))); }) / 2.0) + w_40587)))), Value(y_40581), Value((cb_40570 + ((Jsign(s2_40586) * Jpow(std::fabs(s2_40586), 0.6)) * ((({ Value t75076 = get(f3_40564, NM(1873), SITE(46619)); (num(t75076) - num(get(f3_40564, NM(1872), SITE(46620)))); }) / 2.0) + w_40587))))}; call(at19_40565, undefined, t75074, uint32_t(3)); });
}
// function 144376
Value w5054(const Call& c) { (void)c;   const Value A3_42448 = c.fn->held_()[0];  Value a2_42449 = c[0]; 
return made(SHAPE(754), {Value((({ Value t78171 = get(a2_42449, NM(7), SITE(48589)); (num(t78171) - num(get(A3_42448, NM(394), SITE(48590)))); }) * 100.0)), Value((num(get(a2_42449, NM(61), SITE(48591))) * 100.0))});
}
// fine 144446
Value w5076(const Call& c) { Globals& G = *now_; (void)c;   const double k_42489 = num(c.fn->held_()[0]); const double W9_42490 = num(c.fn->held_()[1]); const double H7_42491 = num(c.fn->held_()[2]); const Value top3_42494 = c.fn->held_()[3]; const Value d_42492 = c.fn->held_()[4];  Value x_42515 = c[0]; 
Value v_42516 = ({ const Value t78278[] = {Value(((num(x_42515) * k_42489) + 4.0)), Value(4.0), Value((W9_42490 - 6.0))}; call(G.clamp4_264, undefined, t78278, uint32_t(3)); }); double i_42517 = std::floor(num(v_42516));
return ({ const Value t78279[] = {f5077(i_42517, H7_42491, top3_42494, k_42489, d_42492, W9_42490), f5077((i_42517 + 1.0), H7_42491, top3_42494, k_42489, d_42492, W9_42490), Value((num(v_42516) - i_42517))}; call(G.mix3_265, undefined, t78279, uint32_t(3)); });
}
// W9 144765
Value f5121(Value y_42842, Value E2_42547) { Globals& G = *now_; 
Value s2_42843 = get(E2_42547, NM(141), SITE(49302));
if (less(y_42842, element(element(s2_42843, 0.0), 1.0), 2)) {
return element(element(s2_42843, 0.0), 0.0);
}
{ double i_42844 = 1.0;
for (; ({ double t79374 = i_42844; less(Value(t79374), lengthOf(s2_42843, SITE(49303)), 0); }); (i_42844 = (i_42844 + 1.0))) {
if (less(y_42842, element(element(s2_42843, i_42844), 1.0), 2)) {
return ({ const Value t79375[] = {element(element(s2_42843, (i_42844 - 1.0)), 0.0), element(element(s2_42843, i_42844), 0.0), Value(({ double t79377 = (num(y_42842) - num(element(element(s2_42843, (i_42844 - 1.0)), 1.0))); (t79377 / Jmax(0.01, ({ Value t79376 = element(element(s2_42843, i_42844), 1.0); (num(t79376) - num(element(element(s2_42843, (i_42844 - 1.0)), 1.0))); }))); }))}; call(G.mix3_265, undefined, t79375, uint32_t(3)); });
}
} }
return Value(0.0);
}
Value w5121(const Call& c) { (void)c; const Value E2_42547 = c.fn->held_()[0]; return Value(f5121(c[0], E2_42547)); }
// f3 144899
Value w5156(const Call& c) { (void)c;   const double kS_42564 = num(c.fn->held_()[0]); const double S44_42556 = num(c.fn->held_()[1]); const double sideY_42565 = num(c.fn->held_()[2]); const double TT_42558 = num(c.fn->held_()[3]);  Value p_42978 = c[0]; 
return ({ Value t79608 = element(p_42978, 2.0); f5115(t79608, element(p_42978, 1.0), kS_42564, S44_42556, sideY_42565, TT_42558); });
}
// nt 145239
Value f5230(Value t2_43439, Value i_43440, Value s2_43431, double N8_43416) { Globals& G = *now_; 
return ({ const Value t79848[] = {listed({Value((num(s2_43431) * std::cos((((num(t2_43439) / N8_43416) * 2.0) * M_PI)))), Value(std::sin((((num(t2_43439) / N8_43416) * 2.0) * M_PI))), element(listed({Value((-0.8)), Value(0.0), Value(0.7), Value(1.4)}), i_43440)})}; call(G.norm2_4766, undefined, t79848, uint32_t(1)); });
}
// function 145254
Value w5234(const Call& c) { (void)c;   const Value side8_42546 = c.fn->held_()[0];  Value v_43468 = c[0]; 
return (truthy(get(side8_42546, NM(390), SITE(49522))) ? ({ const Value t79856 = side8_42546; ({ const Value t79857[] = {v_43468}; invoke(t79856, NM(390), SITE(49521), t79857, uint32_t(1)); }); }) : v_43468);
}
// function 146190
Value w5286(const Call& c) { Globals& G = *now_; (void)c;     const Value t80129 = listOf(c[0]); Value t_43701 = element(t80129, 1.0); 
return ({ const Value t80130[] = {Value(toStr(t_43701))}; call(G.widthOf_4803, undefined, t80130, uint32_t(1)); });
}
// bend3 165179
Value f5476(Value h4_45229, Value s2_45230, double v_45231, Value was_45232) { Globals& G = *now_; 
Value c2_45233 = get(h4_45229, NM(1831), SITE(51856)); double g_45234 = std::sqrt(num(({ const Value t83244 = get(h4_45229, NM(183), SITE(51857)); truthy(t83244) ? t83244 : Value(1.0); })));
if ((!truthy(({ Value t83246; t83246 = ({ const Value t83247 = c2_45233; if (t83247.none()) goto L83245; get(t83247, NM(81), SITE(51858)); }); L83245: t83246; })) || looseEqual(s2_45230, null))) {
return null;
}
Box* m3_45236 = box(null); Value here3_45237 = null;
{ double d_45241 = 0.0; double k_45242 = 0.0;
for (; ({ double t83250 = d_45241; (t83250 <= G.LOOK8_5482); }); (void)(d_45241 = ({ double t83248 = d_45241; (t83248 + G.STEP15_5483); }))) {
{
Value q2_45243 = ({ const Value t83251 = c2_45233; ({ const Value t83252[] = {add(s2_45230, Value(d_45241))}; invoke(t83251, NM(81), SITE(51859), t83252, uint32_t(1)); }); }); double w_45244 = f5477(q2_45243, h4_45229, g_45234);
(void)({ Value t83253 = here3_45237; if (t83253.none()) { t83253 = Value(w_45244); here3_45237 = t83253; } t83253; });
if (less(get(q2_45243, NM(12), SITE(51860)), Value(0.0), 0)) {
break;
}
if (((w_45244 < G.EASY_5481) && (!truthy(m3_45236->v) || (w_45244 < (num(get(m3_45236->v, NM(296), SITE(51861))) * 0.97))))) {
(void)(m3_45236->v = made(SHAPE(810), {Value(d_45241), Value(w_45244), Value((less(get(q2_45243, NM(722), SITE(51862)), Value(0.0), 1) ? 1.0 : (-1.0))), get(q2_45243, NM(2074), SITE(51863))}));
} else {
if (truthy(({ const Value t83255 = m3_45236->v; !truthy(t83255) ? t83255 : Value(({ double t83254 = d_45241; less(Value(t83254), add(get(m3_45236->v, NM(473), SITE(51864)), Value(60.0)), 1); })); }))) {
{
if (truthy(({ const double t83259 = ({ const double t83256 = k_45242; k_45242 = (t83256 + 1.0); t83256; }); truthy(t83259) ? Value(t83259) : Value(({ Value t83258 = here3_45237; less(t83258, Value(({ double t83257 = G.EASY_5481; Jmin(t83257, (num(get(m3_45236->v, NM(296), SITE(51865))) * 1.15)); })), 3); })); }))) {
break;
}
while ((({ double t83260 = d_45241; (t83260 < G.LOOK8_5482); }) && ({ double t83263 = f5477(({ const Value t83261 = c2_45233; ({ const Value t83262[] = {add(s2_45230, Value(d_45241))}; invoke(t83261, NM(81), SITE(51866), t83262, uint32_t(1)); }); }), h4_45229, g_45234); (t83263 < G.EASY_5481); }))) {
(void)(d_45241 = ({ double t83264 = d_45241; (t83264 + G.STEP15_5483); }));
}
(void)(m3_45236->v = null);
}
}
}
}
} }
if (!truthy(m3_45236->v)) {
return null;
}
Value room9_45238 = get(m3_45236->v, NM(473), SITE(51867)); double hard_45239 = Jmax(1.0, Jmin(6.0, (0.7 * num(({ Value t83273 = ({ const Value t83265 = get(h4_45229, NM(1159), SITE(51868)); truthy(t83265) ? t83265 : Value(9.0); }); add(t83273, Value((9.8 * ({ Value t83272 = ({ const Value t83268 = get(({ const Value t83266 = c2_45233; ({ const Value t83267[] = {s2_45230}; invoke(t83266, NM(81), SITE(51869), t83267, uint32_t(1)); }); }), NM(648), SITE(51870)); truthy(t83268) ? t83268 : Value(0.0); }); Jmin(Jmin(0.0, num(t83272)), num(({ const Value t83271 = get(({ const Value t83269 = c2_45233; ({ const Value t83270[] = {add(s2_45230, get(m3_45236->v, NM(473), SITE(51871)))}; invoke(t83269, NM(81), SITE(51872), t83270, uint32_t(1)); }); }), NM(648), SITE(51873)); truthy(t83271) ? t83271 : Value(0.0); }))); })))); })))));
return ({ Obj* t83274 = object(4); copyInto(t83274, m3_45236->v); t83274->put(NM(473), room9_45238); t83274->put(NM(2076), element(({ const Value t83275 = G.SHARP5_5484; ({ const Value t83276[] = {Value(function(w5478, "", 1, {Value(reinterpret_cast<uint64_t>(m3_45236), 0)}, 2))}; invoke(t83275, NM(208), SITE(51874), t83276, uint32_t(1)); }); }), 1.0)); t83274->put(NM(765), Value(((v_45231 > (num(get(m3_45236->v, NM(296), SITE(51875))) * 1.04)) && ({ double t83279 = ((v_45231 * v_45231) - ({ Value t83277 = get(m3_45236->v, NM(296), SITE(51876)); (num(t83277) * num(get(m3_45236->v, NM(296), SITE(51877)))); })); (t83279 > ({ double t83278 = (2.0 * (truthy(was_45232) ? ((hard_45239 * 2.0) / 3.0) : hard_45239)); (t83278 * Jmax(1.0, (num(room9_45238) - (v_45231 * 0.8)))); })); })))); Value{t83274}; });
}
// function 172137
Value w5589(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_45679 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_45860 = c.fn->held_()[1]; Box* cap5_45690 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value q2_45863 = c.fn->held_()[3]; Box* cond2_45681 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value off3_45865 = c.fn->held_()[5];  Value e_45870 = c[0]; 
return ({ const Value t84489[] = {(truthy(({ Value t84494; t84494 = ({ const Value t84495 = get(e_45870, NM(391), SITE(53079)); if (t84495.none()) goto L84493; get(t84495, NM(292), SITE(53080)); }); L84493: t84494; })) ? TX(3127) : (truthy(({ Value t84491; t84491 = lengthOf(({ const Value t84492 = get(e_45870, NM(391), SITE(53076)); if (t84492.none()) goto L84490; get(t84492, NM(862), SITE(53077)); }), SITE(53078)); L84490: t84491; })) ? TX(3128) : TX(3129))), listed({TX(3130), get(c2_45860, NM(80), SITE(53081)), get(e_45870, NM(80), SITE(53082))}), made(SHAPE(851), {Value((truthy(({ Value t84497; t84497 = ({ const Value t84498 = get(e_45870, NM(391), SITE(53083)); if (t84498.none()) goto L84496; get(t84498, NM(292), SITE(53084)); }); L84496: t84497; })) ? G.GASKETS_5705 : 0.0)), Value((truthy(({ Value t84500; t84500 = ({ const Value t84501 = get(e_45870, NM(391), SITE(53085)); if (t84501.none()) goto L84499; get(t84501, NM(292), SITE(53086)); }); L84499: t84500; })) ? 4.0 : 1.0)), Value(1.0), glue({({ const Value t84502[] = {get(q2_45863, NM(594), SITE(53087))}; call(cap5_45690->v, undefined, t84502, uint32_t(1)); }), TX(2835), (truthy(get(e_45870, NM(662), SITE(53089))) ? TX(3131) : ({ const Value t84503[] = {get(e_45870, NM(2150), SITE(53088))}; call(cond2_45681->v, undefined, t84503, uint32_t(1)); })), TX(2884)}), ({ const Value t84504 = off3_45865; truthy(t84504) ? t84504 : (truthy(get(c2_45860, NM(288), SITE(53090))) ? TX(3132) : TX(2)); })})}; call(ch2_45679->v, undefined, t84489, uint32_t(3)); });
}
// under13 172142
Value f5592(Value s2_45873, Value c2_45874, Value base11_45875, Box* stamp3_45672, Box* ch2_45679, Box* low9_45691, Box* HANDS3_45661, Box* sec7_45695, Box* par_45696, Box* round53_45693, Box* money2_45692, Box* clamp67_45694) { Globals& G = *now_; 
Value b_45876 = get(c2_45874, NM(692), SITE(53108)); Value x_45877 = f5603(c2_45874); Value q2_45878 = ({ Value t84512 = G.KITS_130; element(t84512, get(b_45876, NM(152), SITE(53109))); }); bool away3_45879 = ({ Value t84514 = get(c2_45874, NM(143), SITE(53110)); less(t84514, ({ const Value t84513[] = {s2_45873}; call(stamp3_45672->v, undefined, t84513, uint32_t(1)); }), 1); }); Value left_45880 = ({ const Value t84515 = get(q2_45878, NM(885), SITE(53111)); ({ const Value t84516[] = {Value(function(w5593, "", 1, {b_45876}, 2))}; invoke(t84515, NM(70), SITE(53112), t84516, uint32_t(1)); }); }); Value r4_45881 = ({ const Value t84517 = x_45877; !truthy(t84517) ? t84517 : f5649(c2_45874, round53_45693, HANDS3_45661); }); Value g_45882 = get(base11_45875, NM(2186), SITE(53113));
(void)({ const Value t84518 = listed({TX(609)}); set(base11_45875, NM(158), t84518, SITE(53114)); t84518; });
if (less(get(get(c2_45874, NM(2148), SITE(53115)), NM(12), SITE(53116)), Value(0.0), 1)) {
(void)({ const Value t84519 = g_45882; ({ const Value t84520[] = {made(SHAPE(850), {(equal(get(get(c2_45874, NM(2148), SITE(53122)), NM(655), SITE(53123)), TX(272)) ? TX(3137) : (truthy(({ const Value t84521 = get(b_45876, NM(400), SITE(53120)); !truthy(t84521) ? t84521 : get(x_45877, NM(400), SITE(53121)); })) ? get(get(x_45877, NM(400), SITE(53117)), NM(91), SITE(53118)) : get(x_45877, NM(91), SITE(53119)))), glue({f5660(get(get(c2_45874, NM(2148), SITE(53124)), NM(12), SITE(53125))), TX(3138), (equal(get(get(c2_45874, NM(2148), SITE(53131)), NM(655), SITE(53132)), TX(272)) ? TX(2) : glue({TX(67), (truthy(({ const Value t84522 = get(b_45876, NM(400), SITE(53129)); !truthy(t84522) ? t84522 : get(x_45877, NM(400), SITE(53130)); })) ? get(get(x_45877, NM(400), SITE(53126)), NM(717), SITE(53127)) : get(x_45877, NM(39), SITE(53128)))}))}), listed({({ const Value t84523[] = {TX(3139), listed({TX(3140), get(c2_45874, NM(80), SITE(53133))}), made(SHAPE(857), {Value(1.0), Value(true)})}; call(ch2_45679->v, undefined, t84523, uint32_t(3)); })})})}; invoke(t84519, NM(2), SITE(53134), t84520, uint32_t(1)); }); });
} else {
if (truthy(x_45877)) {
{
Value off3_45884 = (away3_45879 ? TX(3141) : TX(2));
(void)({ const Value t84524 = g_45882; ({ const Value t84525[] = {made(SHAPE(850), {glue({TX(3142), ({ const Value t84526[] = {get(x_45877, NM(91), SITE(53135))}; call(low9_45691->v, undefined, t84526, uint32_t(1)); })}), get(x_45877, NM(39), SITE(53136)), ({ Arr* t84527 = array(2); spread(t84527, ({ const Value t84528 = f5618(x_45877); ({ const Value t84529[] = {Value(function(w5594, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_45679), 0), Value(reinterpret_cast<uint64_t>(HANDS3_45661), 0), c2_45874, x_45877, off3_45884, s2_45873, Value(reinterpret_cast<uint64_t>(round53_45693), 0), Value(reinterpret_cast<uint64_t>(clamp67_45694), 0)}, 2))}; invoke(t84528, NM(16), SITE(53137), t84529, uint32_t(1)); }); })); spread(t84527, (truthy(get(x_45877, NM(400), SITE(53148))) ? listed({({ const Value t84530[] = {get(get(x_45877, NM(400), SITE(53138)), NM(91), SITE(53139)), listed({TX(575), get(c2_45874, NM(80), SITE(53140)), get(x_45877, NM(80), SITE(53141)), TX(3143)}), made(SHAPE(858), {({ const Value t84531 = get(get(x_45877, NM(400), SITE(53142)), NM(718), SITE(53143)); truthy(t84531) ? t84531 : Value(0.0); }), ({ const Value t84532 = get(get(x_45877, NM(400), SITE(53144)), NM(2188), SITE(53145)); truthy(t84532) ? t84532 : Value(0.0); }), get(get(x_45877, NM(400), SITE(53146)), NM(717), SITE(53147)), off3_45884})}; call(ch2_45679->v, undefined, t84530, uint32_t(3)); })}) : Value(array()))); Value{t84527}; })})}; invoke(t84524, NM(2), SITE(53149), t84525, uint32_t(1)); }); });
(void)({ const Value t84533 = g_45882; ({ const Value t84534[] = {made(SHAPE(847), {TX(2), listed({({ const Value t84535[] = {TX(3144), listed({TX(55), get(c2_45874, NM(80), SITE(53150))}), made(SHAPE(855), {get(r4_45881, NM(718), SITE(53151)), glue({TX(3145), get(r4_45881, NM(2192), SITE(53152)), TX(3146)}), off3_45884})}; call(ch2_45679->v, undefined, t84535, uint32_t(3)); }), ({ const Value t84536[] = {TX(3096), listed({TX(3097), get(c2_45874, NM(80), SITE(53153))}), made(SHAPE(856), {Value(1.0), TX(3147), ({ const Value t84537 = off3_45884; truthy(t84537) ? t84537 : (less(lengthOf(f5598(s2_45873), SITE(53154)), Value(1.0), 1) ? TX(3100) : TX(2)); })})}; call(ch2_45679->v, undefined, t84536, uint32_t(3)); })})})}; invoke(t84533, NM(2), SITE(53155), t84534, uint32_t(1)); }); });
}
}
}
(void)({ const Value t84538 = g_45882; ({ const Value t84539[] = {({ Value t84543 = get(b_45876, NM(152), SITE(53156)); Value t84544 = get(b_45876, NM(862), SITE(53157)); Value t84545 = ({ Value t84541; t84541 = ({ const Value t84542 = x_45877; if (t84542.none()) goto L84540; get(t84542, NM(80), SITE(53158)); }); L84540: t84541; }); f5661(t84543, t84544, t84545, get(b_45876, NM(400), SITE(53159)), money2_45692); })}; invoke(t84538, NM(2), SITE(53160), t84539, uint32_t(1)); }); });
return ({ Obj* t84546 = object(4); copyInto(t84546, base11_45875); t84546->put(NM(107), TX(3148)); t84546->put(NM(1998), listed({listed({TX(3149), glue({lengthOf(get(b_45876, NM(862), SITE(53161)), SITE(53162)), TX(2938), lengthOf(get(q2_45878, NM(885), SITE(53163)), SITE(53164))})}), listed({TX(3124), glue({({ const Value t84547[] = {({ const Value t84548[] = {({ Value t84549 = get(b_45876, NM(152), SITE(53165)); f5607(t84549, get(b_45876, NM(400), SITE(53166))); })}; call(par_45696->v, undefined, t84548, uint32_t(1)); })}; call(sec7_45695->v, undefined, t84547, uint32_t(1)); }), TX(2838)})})})); t84546->put(NM(39), (away3_45879 ? TX(3150) : (less(lengthOf(left_45880, SITE(53169)), Value(1.0), 1) ? glue({lengthOf(left_45880, SITE(53167)), TX(3151), f5660(({ const Value t84550 = left_45880; ({ const Value t84551[] = {Value(function(w5595, "", 2, {}, 2)), Value(0.0)}; invoke(t84550, NM(132), SITE(53168), t84551, uint32_t(2)); }); })), TX(3152)}) : TX(3153)))); Value{t84546}; });
}
// keepOld 171736
Value f5620(Value c2_45943, Box* bodily_45720, Box* OWNED2_45719, Box* FAULTS2_45662) { 
(void)({ const Value t84655 = made(SHAPE(863), {made(SHAPE(864), {get(get(c2_45943, NM(815), SITE(53285)), NM(2070), SITE(53286))}), get(c2_45943, NM(2104), SITE(53287)), ({ const Value t84653 = get(c2_45943, NM(2147), SITE(53288)); ({ const Value t84654[] = {Value(function(w5621, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_45720), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_45662), 0)}, 2))}; invoke(t84653, NM(70), SITE(53289), t84654, uint32_t(1)); }); })}); set(c2_45943, NM(584), t84655, SITE(53290)); t84655; });
for (Walk t84656(OWNED2_45719->v); t84656.next();) { Value f3_45945 = t84656.now();
if (({ Value t84657 = element(c2_45943, f3_45945); !equal(t84657, ({ 0.0; undefined; })); })) {
(void)({ Value t84660 = get(c2_45943, NM(584), SITE(53292)); ({ const Value t84659 = ({ const Value t84658[] = {element(c2_45943, f3_45945)}; call(global(NM(2203), SITE(53291)), undefined, t84658, uint32_t(1)); }); put(t84660, f3_45945, t84659); t84659; }); });
}
}
return undefined;
}
// rest 171913
Value w5639(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45698 = c.fn->held_()[0]; Box* own9_45673 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45669 = c.fn->held_()[2]; Box* stamp3_45672 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_45667 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay3_45666 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value did_45723 = c.fn->held_()[6]; const Value hit3_45675 = c.fn->held_()[7]; Box* HANDS3_45661 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show4_45701 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* note2_45665 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* carName2_45682 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* money2_45692 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* round53_45693 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* FAULTS2_45662 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap5_45690 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* the2_45684 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* canHave2_45700 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* bodily_45720 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* known5_45670 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sponsorOffers2_45702 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* OWNED2_45719 = reinterpret_cast<Box*>(c.fn->held_()[21].b);  Value s2_46001 = c[0]; Value id_46002 = c[1]; 
(void)({ const Value t84849[] = {s2_46001}; call(free4_45698, undefined, t84849, uint32_t(1)); });
Value c2_46003 = ({ const Value t84850[] = {s2_46001, id_46002}; call(own9_45673->v, undefined, t84850, uint32_t(2)); }); Value x_46004 = ({ const Value t84854 = ({ Value t84852; t84852 = ({ const Value t84853 = c2_46003; if (t84853.none()) goto L84851; get(t84853, NM(692), SITE(53450)); }); L84851: t84852; }); !truthy(t84854) ? t84854 : f5603(c2_46003); });
(void)({ const Value t84855[] = {({ const Value t84862 = ({ const Value t84858 = x_46004; !truthy(t84858) ? t84858 : Value(({ Value t84857 = get(c2_46003, NM(143), SITE(53451)); less(t84857, ({ const Value t84856[] = {s2_46001}; call(stamp3_45672->v, undefined, t84856, uint32_t(1)); }), 2); })); }); !truthy(t84862) ? t84862 : Value(!truthy(({ Value t84860; t84860 = ({ const Value t84861 = get(c2_46003, NM(2148), SITE(53452)); if (t84861.none()) goto L84859; get(t84861, NM(12), SITE(53453)); }); L84859: t84860; }))); }), TX(3086)}; call(need3_45669, undefined, t84855, uint32_t(2)); });
Value l_46005 = ({ const Value t84864 = get(({ Value t84863 = G.KITS_130; element(t84863, get(get(c2_46003, NM(692), SITE(53454)), NM(152), SITE(53455))); }), NM(885), SITE(53456)); ({ const Value t84865[] = {Value(function(w5640, "", 1, {c2_46003}, 2))}; invoke(t84864, NM(70), SITE(53457), t84865, uint32_t(1)); }); }); Value p_46006 = f5649(c2_46003, round53_45693, HANDS3_45661);
(void)({ const Value t84866[] = {s2_46001, get(p_46006, NM(718), SITE(53458))}; call(cash3_45667->v, undefined, t84866, uint32_t(2)); });
(void)({ const Value t84867[] = {s2_46001, Value((-num(get(p_46006, NM(718), SITE(53459))))), TX(3206)}; call(pay3_45666->v, undefined, t84867, uint32_t(3)); });
Value t_46007 = TX(2);
for (Walk t84868(l_46005); t84868.next();) { Value x2_46009 = t84868.now();
(void)(t_46007 = ({ Value t84870 = get(x2_46009, NM(80), SITE(53460)); f5554(s2_46001, c2_46003, t84870, ({ const Value t84869[] = {s2_46001, get(get(HANDS3_45661->v, NM(2207), SITE(53461)), NM(2202), SITE(53462))}; call(hit3_45675, undefined, t84869, uint32_t(2)); }), TX(3161), FAULTS2_45662, cap5_45690, the2_45684, canHave2_45700, bodily_45720, known5_45670, stamp3_45672, sponsorOffers2_45702, OWNED2_45719); }));
}
(void)({ const Value t84873 = ({ Value t84872 = ({ const Value t84871[] = {s2_46001}; call(stamp3_45672->v, undefined, t84871, uint32_t(1)); }); add(t84872, get(p_46006, NM(2192), SITE(53463))); }); set(c2_46003, NM(143), t84873, SITE(53464)); t84873; });
(void)({ const Value t84874 = listed({TX(3161), get(c2_46003, NM(143), SITE(53465))}); set(c2_46003, NM(81), t84874, SITE(53466)); t84874; });
(void)({ const Value t84875 = glue({TX(3208), t_46007}); set(c2_46003, NM(2113), t84875, SITE(53467)); t84875; });
(void)({ const Value t84876[] = {s2_46001, TX(3161), get(({ Value t84877 = G.KITS_130; element(t84877, get(get(c2_46003, NM(692), SITE(53468)), NM(152), SITE(53469))); }), NM(6), SITE(53470)), TX(3209), ({ const Value t84880 = ({ const Value t84878 = l_46005; ({ const Value t84879[] = {Value(function(w5641, "", 1, {}, 2))}; invoke(t84878, NM(206), SITE(53471), t84879, uint32_t(1)); }); }); ({ const Value t84881[] = {Value(0.0), Value(8.0)}; invoke(t84880, NM(74), SITE(53472), t84881, uint32_t(2)); }); }), Value(14.0), Value(false)}; call(show4_45701->v, undefined, t84876, uint32_t(7)); });
(void)({ const Value t84882[] = {s2_46001, glue({TX(3210), ({ const Value t84883[] = {get(({ Value t84884 = G.KITS_130; element(t84884, get(get(c2_46003, NM(692), SITE(53473)), NM(152), SITE(53474))); }), NM(6), SITE(53475))}; call(carName2_45682->v, undefined, t84883, uint32_t(1)); }), TX(3211), ({ const Value t84885[] = {get(p_46006, NM(718), SITE(53476))}; call(money2_45692->v, undefined, t84885, uint32_t(1)); }), TX(3039), get(p_46006, NM(2192), SITE(53477)), TX(3212)})}; call(note2_45665->v, undefined, t84882, uint32_t(2)); });
return undefined;
}
// function 172102
Value w5664(const Call& c) { (void)c;   Box* GEAR2_45663 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_46057 = c[0]; 
return ({ const Value t85015 = get(element(GEAR2_45663->v, k_46057), NM(91), SITE(53592)); invoke(t85015, NM(2208), SITE(53593), nullptr, uint32_t(0)); });
}
// function 174396
Value w5842(const Call& c) { (void)c;     Value h4_46681 = c[0]; 
return Value(less(get(h4_46681, NM(502), SITE(55160)), Value(90.0), 2));
}
// function 175731
Value w5898(const Call& c) { Globals& G = *now_; (void)c;   const Value e_46876 = c.fn->held_()[0];  Value x_46882 = c[0]; Value y_46883 = c[1]; 
return Value(({ Value t87457 = ({ const Value t87455[] = {element(get(e_46876, NM(2348), SITE(55843)), x_46882)}; call(G.isRival_5874, undefined, t87455, uint32_t(1)); }); (num(t87457) - num(({ const Value t87456[] = {element(get(e_46876, NM(2348), SITE(55844)), y_46883)}; call(G.isRival_5874, undefined, t87456, uint32_t(1)); }))); }));
}
// othersRun 175747
Value f5901(Value s2_46886, Value e_46887, Value mine7_46888) { Globals& G = *now_; 
Value l_46889 = get(e_46887, NM(2348), SITE(55849)); Value next3_46890 = Value(array());
{ double k_46891 = 0.0;
for (; ({ double t87462 = k_46891; less(Value(t87462), lengthOf(l_46889, SITE(55850)), 0); }); (void)(k_46891 = (k_46891 + 2.0))) {
{
Value x_46892 = element(l_46889, k_46891); Value y_46893 = element(l_46889, (k_46891 + 1.0));
if ((equal(x_46892, TX(3155)) || equal(y_46893, TX(3155)))) {
{
(void)({ const Value t87463 = next3_46890; ({ const Value t87464[] = {mine7_46888}; invoke(t87463, NM(2), SITE(55851), t87464, uint32_t(1)); }); });
continue;
}
}
Value w_46894 = (truthy(y_46893) ? f5905(s2_46886, e_46887, x_46892, y_46893) : x_46892);
if (equal(get(e_46887, NM(83), SITE(55852)), TX(985))) {
(void)({ const Value t87465[] = {s2_46886, e_46887, w_46894, Value(10.0)}; call(G.gain_5980, undefined, t87465, uint32_t(4)); });
}
(void)({ const Value t87466 = next3_46890; ({ const Value t87467[] = {w_46894}; invoke(t87466, NM(2), SITE(55853), t87467, uint32_t(1)); }); });
}
} }
return next3_46890;
}
// still7 177587
Value f6037(Value x_47409, Value V5_47410, Value P15_47411, Value s2_47412) { Globals& G = *now_; 
const Value t89436 = V5_47410; needObject(t89436); Value k_47413 = get(t89436, NM(152), SITE(57749)); Value X_47414 = get(t89436, NM(481), SITE(57750)); Value g_47415 = get(t89436, NM(8), SITE(57751)); Value w_47416 = get(t89436, NM(4), SITE(57752)); Value h4_47417 = get(t89436, NM(140), SITE(57753)); Value B14_47418 = get(V5_47410, NM(456), SITE(57754)); Value p_47419 = ({ const Value t89437[] = {x_47409, k_47413}; construct(G.Pen2_2429, t89437, uint32_t(2)); }); Value R6_47420 = ({ const Value t89438[] = {Value(11.0)}; call(G.rng2_6051, undefined, t89438, uint32_t(1)); }); double top3_47421 = ({ double t89439 = (num(g_47415) - (0.42 * num(k_47413))); (t89439 - (G.HIGH7_6049 * num(k_47413))); }); double y02_47422 = Jmax(0.0, top3_47421);
Value G23_47423 = undefined;
(void)({ const Value t89440 = TX(4114); set(x_47409, NM(27), t89440, SITE(57755)); t89440; });
(void)({ const Value t89441 = x_47409; ({ const Value t89442[] = {Value(0.0), Value(0.0), w_47416, B14_47418}; invoke(t89441, NM(46), SITE(57756), t89442, uint32_t(4)); }); });
double bh_47424 = (0.075 * num(k_47413)); double bw_47425 = (0.25 * num(k_47413)); double rows6_47426 = std::ceil(((num(B14_47418) - y02_47422) / bh_47424));
{ double r4_47429 = 0.0;
for (; (r4_47429 < rows6_47426); (r4_47429 = (r4_47429 + 1.0))) {
{ double q2_47430 = (-1.0);
for (; ({ double t89445 = (q2_47430 * bw_47425); less(Value(t89445), add(w_47416, Value(bw_47425)), 0); }); (q2_47430 = (q2_47430 + 1.0))) {
{
double a2_47431 = ({ double t89446 = (q2_47430 * bw_47425); (t89446 + (truthy(double(i32(r4_47429) & i32(1.0))) ? (bw_47425 / 2.0) : 0.0)); }); double b_47432 = (num(B14_47418) - ((r4_47429 + 1.0) * bh_47424)); Value u_47433 = call(R6_47420, undefined, nullptr, uint32_t(0)); bool low9_47434 = ((r4_47429 * 0.075) < 1.24);
(void)({ const Value t89447 = (low9_47434 ? glue({TX(470), Value(double(i32((52.0 + (num(u_47433) * 15.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(u_47433) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((64.0 + (num(u_47433) * 12.0))) | i32(0.0))), TX(22)}) : glue({TX(470), Value(double(i32((104.0 + (num(u_47433) * 34.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(u_47433) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((54.0 + (num(u_47433) * 16.0))) | i32(0.0))), TX(22)})); set(x_47409, NM(27), t89447, SITE(57757)); t89447; });
(void)({ const Value t89448 = x_47409; ({ const Value t89449[] = {Value((a2_47431 + 0.5)), Value((b_47432 + 0.5)), Value((bw_47425 - 1.0)), Value((bh_47424 - 1.0))}; invoke(t89448, NM(46), SITE(57758), t89449, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t89450 = TX(4115); set(x_47409, NM(27), t89450, SITE(57759)); t89450; });
(void)({ const Value t89451 = x_47409; ({ const Value t89452[] = {Value(0.0), Value((num(B14_47418) - (1.24 * num(k_47413)))), w_47416, Value(Jmax(1.0, (0.012 * num(k_47413))))}; invoke(t89451, NM(46), SITE(57760), t89452, uint32_t(4)); }); });
(void)(G23_47423 = ({ const Value t89453 = x_47409; ({ const Value t89454[] = {Value(0.0), Value(y02_47422), Value(0.0), B14_47418}; invoke(t89453, NM(301), SITE(57761), t89454, uint32_t(4)); }); }));
(void)({ const Value t89455 = G23_47423; ({ const Value t89456[] = {Value(0.0), TX(4116)}; invoke(t89455, NM(45), SITE(57762), t89456, uint32_t(2)); }); });
(void)({ const Value t89457 = G23_47423; ({ const Value t89458[] = {Value(0.35), TX(4117)}; invoke(t89457, NM(45), SITE(57763), t89458, uint32_t(2)); }); });
(void)({ const Value t89459 = G23_47423; ({ const Value t89460[] = {Value(0.8), TX(4118)}; invoke(t89459, NM(45), SITE(57764), t89460, uint32_t(2)); }); });
(void)({ const Value t89461 = G23_47423; ({ const Value t89462[] = {Value(1.0), TX(4119)}; invoke(t89461, NM(45), SITE(57765), t89462, uint32_t(2)); }); });
(void)({ const Value t89463 = G23_47423; set(x_47409, NM(27), t89463, SITE(57766)); t89463; });
(void)({ const Value t89464 = x_47409; ({ const Value t89465[] = {Value(0.0), Value(y02_47422), w_47416, Value((num(B14_47418) - y02_47422))}; invoke(t89464, NM(46), SITE(57767), t89465, uint32_t(4)); }); });
{ double n3_47435 = 0.0;
for (; (n3_47435 < 7.0); (n3_47435 = (n3_47435 + 1.0))) {
{
double a2_47436 = (num(call(R6_47420, undefined, nullptr, uint32_t(0))) * num(w_47416)); double z_47437 = ((0.04 + (num(call(R6_47420, undefined, nullptr, uint32_t(0))) * 0.1)) * num(k_47413));
(void)(G23_47423 = ({ const Value t89467 = x_47409; ({ const Value t89468[] = {Value(0.0), Value(y02_47422), Value(0.0), Value((y02_47422 + (num(add(Value(1.0), call(R6_47420, undefined, nullptr, uint32_t(0)))) * num(k_47413))))}; invoke(t89467, NM(301), SITE(57768), t89468, uint32_t(4)); }); }));
(void)({ const Value t89469 = G23_47423; ({ const Value t89470[] = {Value(0.0), TX(4120)}; invoke(t89469, NM(45), SITE(57769), t89470, uint32_t(2)); }); });
(void)({ const Value t89471 = G23_47423; ({ const Value t89472[] = {Value(1.0), TX(4121)}; invoke(t89471, NM(45), SITE(57770), t89472, uint32_t(2)); }); });
(void)({ const Value t89473 = G23_47423; set(x_47409, NM(27), t89473, SITE(57771)); t89473; });
(void)({ const Value t89474 = x_47409; ({ const Value t89475[] = {Value(a2_47436), Value(y02_47422), Value(z_47437), Value((2.2 * num(k_47413)))}; invoke(t89474, NM(46), SITE(57772), t89475, uint32_t(4)); }); });
}
} }
if ((top3_47421 > 0.0)) {
{
(void)({ const Value t89476 = TX(4122); set(x_47409, NM(27), t89476, SITE(57773)); t89476; });
(void)({ const Value t89477 = x_47409; ({ const Value t89478[] = {Value(0.0), Value(0.0), w_47416, Value(top3_47421)}; invoke(t89477, NM(46), SITE(57774), t89478, uint32_t(4)); }); });
(void)({ const Value t89479 = p_47419; ({ const Value t89480[] = {Value(0.0), Value(top3_47421), Value(function(w6038, "", 1, {w_47416, k_47413, Value(top3_47421), X_47414, P15_47411}, 2))}; invoke(t89479, NM(81), SITE(57775), t89480, uint32_t(3)); }); });
if ((top3_47421 > (0.5 * num(k_47413)))) {
{
(void)({ const Value t89481 = p_47419; ({ const Value t89482[] = {({ const Value t89483[] = {Value((num(get(P15_47411, NM(186), SITE(57776))) - 1.7))}; call(X_47414, undefined, t89483, uint32_t(1)); }), Value((top3_47421 - (0.1 * num(k_47413)))), Value(function(w6039, "", 1, {}, 2))}; invoke(t89481, NM(81), SITE(57777), t89482, uint32_t(3)); }); });
(void)({ const Value t89484 = p_47419; ({ const Value t89485[] = {({ const Value t89486[] = {add(get(P15_47411, NM(186), SITE(57778)), Value(0.7))}; call(X_47414, undefined, t89486, uint32_t(1)); }), Value((top3_47421 - (0.1 * num(k_47413)))), Value(function(w6040, "", 1, {}, 2))}; invoke(t89484, NM(81), SITE(57779), t89485, uint32_t(3)); }); });
}
}
}
}
(void)(G23_47423 = ({ const Value t89487 = x_47409; ({ const Value t89488[] = {Value(0.0), B14_47418, Value(0.0), g_47415}; invoke(t89487, NM(301), SITE(57780), t89488, uint32_t(4)); }); }));
(void)({ const Value t89489 = G23_47423; ({ const Value t89490[] = {Value(0.0), TX(4123)}; invoke(t89489, NM(45), SITE(57781), t89490, uint32_t(2)); }); });
(void)({ const Value t89491 = G23_47423; ({ const Value t89492[] = {Value(1.0), TX(4124)}; invoke(t89491, NM(45), SITE(57782), t89492, uint32_t(2)); }); });
(void)({ const Value t89493 = G23_47423; set(x_47409, NM(27), t89493, SITE(57783)); t89493; });
(void)({ const Value t89494 = x_47409; ({ const Value t89495[] = {Value(0.0), B14_47418, w_47416, Value((num(g_47415) - num(B14_47418)))}; invoke(t89494, NM(46), SITE(57784), t89495, uint32_t(4)); }); });
for (Walk t89496(listed({listed({add(get(P15_47411, NM(186), SITE(57785)), Value(0.7)), Value(0.34)}), listed({add(get(P15_47411, NM(117), SITE(57786)), Value(0.3)), Value(0.2)}), listed({add(get(P15_47411, NM(61), SITE(57787)), Value(1.2)), Value(0.26)}), listed({Value((num(get(P15_47411, NM(186), SITE(57788))) - 1.3)), Value(0.18)})})); t89496.next();) { const Value t89497 = listOf(t89496.now()); Value a2_47445 = element(t89497, 0.0); Value r4_47446 = element(t89497, 1.0);
{
(void)({ const Value t89498 = TX(4125); set(x_47409, NM(27), t89498, SITE(57789)); t89498; });
(void)({ const Value t89499 = x_47409; invoke(t89499, NM(119), SITE(57790), nullptr, uint32_t(0)); });
(void)({ const Value t89500 = x_47409; ({ const Value t89501[] = {({ const Value t89502[] = {a2_47445}; call(X_47414, undefined, t89502, uint32_t(1)); }), Value((num(g_47415) - (0.17 * num(k_47413)))), Value((num(r4_47446) * num(k_47413))), Value((0.055 * num(k_47413))), Value(0.0), Value(0.0), G.TAU70_6043}; invoke(t89500, NM(324), SITE(57791), t89501, uint32_t(7)); }); });
(void)({ const Value t89503 = x_47409; ({ const Value t89504[] = {({ Value t89506 = ({ const Value t89505[] = {a2_47445}; call(X_47414, undefined, t89505, uint32_t(1)); }); add(t89506, Value(((num(r4_47446) * 0.7) * num(k_47413)))); }), Value((num(g_47415) - (0.13 * num(k_47413)))), Value(((num(r4_47446) * 0.5) * num(k_47413))), Value((0.035 * num(k_47413))), Value(0.0), Value(0.0), G.TAU70_6043}; invoke(t89503, NM(324), SITE(57792), t89504, uint32_t(7)); }); });
(void)({ const Value t89507 = x_47409; invoke(t89507, NM(204), SITE(57793), nullptr, uint32_t(0)); });
(void)({ const Value t89508 = TX(4126); set(x_47409, NM(289), t89508, SITE(57794)); t89508; });
(void)({ const double t89509 = 1.0; set(x_47409, NM(290), Value(t89509), SITE(57795)); t89509; });
(void)({ const Value t89510 = x_47409; invoke(t89510, NM(119), SITE(57796), nullptr, uint32_t(0)); });
(void)({ const Value t89511 = x_47409; ({ const Value t89512[] = {Value(({ Value t89514 = ({ const Value t89513[] = {a2_47445}; call(X_47414, undefined, t89513, uint32_t(1)); }); (num(t89514) - ((num(r4_47446) * 0.15) * num(k_47413))); })), Value((num(g_47415) - (0.175 * num(k_47413)))), Value(((num(r4_47446) * 0.6) * num(k_47413))), Value((0.03 * num(k_47413))), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.75))}; invoke(t89511, NM(324), SITE(57797), t89512, uint32_t(7)); }); });
(void)({ const Value t89515 = x_47409; invoke(t89515, NM(291), SITE(57798), nullptr, uint32_t(0)); });
}
}
(void)f6079(x_47409, V5_47410, P15_47411, s2_47412, p_47419, R6_47420);

(void)f6042(TX(4096), Value(function(w6043, "", 1, {s2_47412}, 2)), undefined, p_47419, X_47414, B14_47418, k_47413, P15_47411);
(void)f6042(TX(4095), Value(function(w6044, "", 1, {s2_47412}, 2)), undefined, p_47419, X_47414, B14_47418, k_47413, P15_47411);
(void)f6042(TX(4097), Value(function(w6045, "", 1, {s2_47412}, 2)), undefined, p_47419, X_47414, B14_47418, k_47413, P15_47411);
(void)f6042(TX(4098), Value(function(w6049, "", 1, {s2_47412}, 2)), undefined, p_47419, X_47414, B14_47418, k_47413, P15_47411);
(void)f6042(TX(4102), Value(function(w6050, "", 1, {s2_47412}, 2)), undefined, p_47419, X_47414, B14_47418, k_47413, P15_47411);
(void)f6042(TX(567), Value(function(w6053, "", 1, {}, 2)), undefined, p_47419, X_47414, B14_47418, k_47413, P15_47411);
(void)f6042(TX(4099), Value(function(w6054, "", 1, {s2_47412}, 2)), undefined, p_47419, X_47414, B14_47418, k_47413, P15_47411);
(void)f6042(TX(4100), Value(function(w6055, "", 1, {}, 2)), undefined, p_47419, X_47414, B14_47418, k_47413, P15_47411);
(void)f6042(TX(4105), Value(function(w6056, "", 1, {}, 2)), undefined, p_47419, X_47414, B14_47418, k_47413, P15_47411);
if (!equal(get(s2_47412, NM(2408), SITE(57799)), TX(4127))) {
(void)f6042(TX(4104), Value(function(w6057, "", 1, {}, 2)), undefined, p_47419, X_47414, B14_47418, k_47413, P15_47411);
}
(void)f6042(TX(4110), Value(function(w6058, "", 1, {}, 2)), undefined, p_47419, X_47414, B14_47418, k_47413, P15_47411);
(void)f6042(TX(4112), Value(function(w6059, "", 1, {}, 2)), undefined, p_47419, X_47414, B14_47418, k_47413, P15_47411);
(void)f6042(TX(78), Value(function(w6061, "", 1, {}, 2)), undefined, p_47419, X_47414, B14_47418, k_47413, P15_47411);
(void)f6042(TX(2021), Value(function(w6062, "", 1, {}, 2)), undefined, p_47419, X_47414, B14_47418, k_47413, P15_47411);
(void)f6042(TX(4091), G.vice_2459, undefined, p_47419, X_47414, B14_47418, k_47413, P15_47411);
(void)f6042(TX(4092), Value(function(w6063, "", 1, {}, 2)), undefined, p_47419, X_47414, B14_47418, k_47413, P15_47411);
(void)f6042(TX(4094), Value(function(w6064, "", 1, {s2_47412}, 2)), undefined, p_47419, X_47414, B14_47418, k_47413, P15_47411);
(void)f6042(TX(1109), Value(function(w6065, "", 1, {s2_47412}, 2)), undefined, p_47419, X_47414, B14_47418, k_47413, P15_47411);
(void)f6042(TX(2341), Value(function(w6066, "", 1, {}, 2)), undefined, p_47419, X_47414, B14_47418, k_47413, P15_47411);
(void)f6042(TX(4111), Value(function(w6068, "", 1, {}, 2)), undefined, p_47419, X_47414, B14_47418, k_47413, P15_47411);
(void)f6042(TX(4113), Value(function(w6070, "", 1, {}, 2)), undefined, p_47419, X_47414, B14_47418, k_47413, P15_47411);
(void)f6042(TX(4109), Value(function(w6071, "", 1, {}, 2)), undefined, p_47419, X_47414, B14_47418, k_47413, P15_47411);
(void)f6042(TX(4093), Value(function(w6073, "", 1, {s2_47412}, 2)), undefined, p_47419, X_47414, B14_47418, k_47413, P15_47411);
if (truthy(({ Value t89517; t89517 = ({ const Value t89518 = get(s2_47412, NM(2409), SITE(57800)); if (t89518.none()) goto L89516; get(t89518, NM(441), SITE(57801)); }); L89516: t89517; }))) {
(void)f6042(TX(4093), Value(function(w6075, "", 1, {}, 2)), undefined, p_47419, X_47414, B14_47418, k_47413, P15_47411);
}
(void)f6042(TX(4108), Value(function(w6077, "", 1, {s2_47412}, 2)), undefined, p_47419, X_47414, B14_47418, k_47413, P15_47411);
return undefined;
}
Value w6037(const Call& c) { (void)c;  return Value(f6037(c[0], c[1], c[2], c[3])); }
// function 177671
Value w6051(const Call& c) { (void)c;   const Value p2_47459 = c.fn->held_()[0]; const Value s2_47412 = c.fn->held_()[1];  const Value t89556 = listOf(c[0]); Value a2_47460 = element(t89556, 0.0); Value b_47461 = element(t89556, 1.0); Value u_47462 = element(t89556, 2.0); Value v_47463 = element(t89556, 3.0); Value r4_47464 = element(t89556, 4.0); Value n3_47465 = c[1]; 
return ({ const Value t89557 = p2_47459; ({ const Value t89558[] = {a2_47460, b_47461, Value(function(w6052, "", 1, {u_47462, v_47463, n3_47465, s2_47412}, 2)), r4_47464}; invoke(t89557, NM(638), SITE(57827), t89558, uint32_t(4)); }); });
}
// geo 178165
Value f6091(Value i_47545, Value sc_47546) { Globals& G = *now_; 
Value A3_47547 = element(G.ART2_708, i_47545); Value first4_47548 = element(get(A3_47547, NM(236), SITE(57925)), 0.0); Value end2_47549 = ({ const Value t89755 = get(A3_47547, NM(236), SITE(57926)); ({ const Value t89756[] = {Value((-1.0))}; invoke(t89755, NM(81), SITE(57927), t89756, uint32_t(1)); }); }); Value c2_47550 = get(sc_47546, NM(186), SITE(57928)); Value wb_47551 = get(sc_47546, NM(435), SITE(57929)); bool rear2_47552 = ({ Value t89757 = get(c2_47550, NM(2149), SITE(57930)); less(t89757, Value((num(wb_47551) * 0.45)), 0); }); const Value t89761 = listOf(({ const Value t89760 = ({ Value t89759 = G.ENGINES_2445; element(t89759, ({ const Value t89758[] = {i_47545}; call(G.engineOf_128, undefined, t89758, uint32_t(1)); })); }); truthy(t89760) ? t89760 : listed({Value(4.0), TX(1828)}); })); Value n3_47553 = element(t89761, 0.0); Value kind3_47554 = element(t89761, 1.0); Value across4_47555 = element(t89761, 2.0); const Value t89763 = listOf(({ const Value t89762[] = {i_47545}; call(G.engineSize_2449, undefined, t89762, uint32_t(1)); })); Value W9_47556 = element(t89763, 0.0); Value H7_47557 = element(t89763, 1.0); Value D11_47558 = ({ Value t89765 = G.DOORS_5021; element(t89765, ({ const Value t89764[] = {i_47545}; call(G.bodyOf_127, undefined, t89764, uint32_t(1)); })); }); Value sill3_47559 = ({ const Value t89766[] = {({ const Value t89771 = ({ const Value t89770 = ({ Value t89768; t89768 = ({ const Value t89769 = get(sc_47546, NM(1082), SITE(57931)); if (t89769.none()) goto L89767; get(t89769, NM(813), SITE(57932)); }); L89767: t89768; }); !t89770.none() ? t89770 : get(c2_47550, NM(813), SITE(57933)); }); !t89771.none() ? t89771 : Value(0.2); }), Value(0.12), Value(0.55)}; call(G.clamp45_6058, undefined, t89766, uint32_t(3)); }); bool side8_47560 = ((!!truthy(across4_47555) && equal(kind3_47554, TX(1828))) || !!truthy(across4_47555));
Value D22_47561 = ({ const Value t89772 = D11_47558; !truthy(t89772) ? t89772 : (rear2_47552 ? get(D11_47558, NM(408), SITE(57934)) : get(D11_47558, NM(164), SITE(57935))); }); Value L5_47562 = (truthy(D22_47561) ? ({ const Value t89775 = ({ const Value t89773 = D22_47561; ({ const Value t89774[] = {TX(67)}; invoke(t89773, NM(20), SITE(57936), t89774, uint32_t(1)); }); }); ({ const Value t89776[] = {Value(function(w6092, "", 1, {}, 2))}; invoke(t89775, NM(16), SITE(57937), t89776, uint32_t(1)); }); }) : null); Value lid6_47563 = (truthy(({ const Value t89781 = L5_47562; !truthy(t89781) ? t89781 : Value(less(lengthOf(L5_47562, SITE(57942)), Value(2.0), 1)); })) ? listed({({ const Value t89777 = global(NM(14), SITE(57938)); ({ Arr* t89778 = array(1); spread(t89778, L5_47562); const Value t89778r = invoke(t89777, NM(134), SITE(57939), t89778->a, uint32_t(t89778->n)); keep(t89778); t89778r; }); }), ({ const Value t89779 = global(NM(14), SITE(57940)); ({ Arr* t89780 = array(1); spread(t89780, L5_47562); const Value t89780r = invoke(t89779, NM(130), SITE(57941), t89780->a, uint32_t(t89780->n)); keep(t89780); t89780r; }); })}) : null);
Value box11_47564 = (side8_47560 ? Value((num(get(c2_47550, NM(2149), SITE(57943))) - 0.02)) : (rear2_47552 ? (less(get(c2_47550, NM(2149), SITE(57946)), Value(0.0), 0) ? add(({ Value t89782 = get(c2_47550, NM(2149), SITE(57944)); add(t89782, Value((num(W9_47556) / 2.0))); }), Value(0.36)) : Value((({ Value t89783 = get(c2_47550, NM(2149), SITE(57945)); (num(t89783) - (num(W9_47556) / 2.0)); }) - 0.36))) : Value((({ Value t89784 = get(c2_47550, NM(2149), SITE(57947)); (num(t89784) - (num(W9_47556) / 2.0)); }) - 0.36))));
return made(SHAPE(1001), {i_47545, get(c2_47550, NM(2149), SITE(57948)), Value(rear2_47552), Value(side8_47560), W9_47556, H7_47557, ({ const Value t89792 = ({ const Value t89790 = ({ const Value t89788 = ({ const Value t89785 = G.BELOW_6060; ({ const Value t89786[] = {({ const Value t89787[] = {i_47545}; call(G.bodyOf_127, undefined, t89787, uint32_t(1)); })}; invoke(t89785, NM(84), SITE(57949), t89786, uint32_t(1)); }); }); truthy(t89788) ? t89788 : Value(!truthy(lid6_47563)); }); truthy(t89790) ? t89790 : Value(({ Value t89789 = get(c2_47550, NM(2149), SITE(57950)); less(t89789, Value((num(element(lid6_47563, 0.0)) - 0.12)), 0); })); }); truthy(t89792) ? t89792 : Value(({ Value t89791 = get(c2_47550, NM(2149), SITE(57951)); less(t89791, add(element(lid6_47563, 1.0), Value(0.12)), 1); })); }), Value(((equal(get(sc_47546, NM(83), SITE(57952)), TX(776)) || equal(get(sc_47546, NM(83), SITE(57953)), TX(4198))) || equal(get(sc_47546, NM(83), SITE(57954)), TX(1617)))), get(c2_47550, NM(83), SITE(57955)), Value((equal(get(sc_47546, NM(83), SITE(57956)), TX(2744)) || equal(get(sc_47546, NM(83), SITE(57957)), TX(773)))), Value((num(({ Value t89793 = get(A3_47547, NM(394), SITE(57958)); add(t89793, get(A3_47547, NM(166), SITE(57959))); })) / 2.0)), get(A3_47547, NM(394), SITE(57960)), get(A3_47547, NM(166), SITE(57961)), lengthOf(A3_47547, SITE(57962)), get(A3_47547, NM(42), SITE(57963)), wb_47551, sill3_47559, box11_47564, Value(((rear2_47552 && less(get(c2_47550, NM(2149), SITE(57964)), Value(0.0), 0)) ? (-1.0) : 1.0)), end2_47549, first4_47548, Value((num(lengthOf(get(A3_47547, NM(236), SITE(57965)), SITE(57966))) - 1.0)), listed({add(({ Value t89794 = get(first4_47548, NM(7), SITE(57967)); add(t89794, get(first4_47548, NM(61), SITE(57968))); }), Value(0.22)), Value((({ Value t89795 = get(end2_47549, NM(7), SITE(57969)); (num(t89795) - num(get(end2_47549, NM(61), SITE(57970)))); }) - 0.2))}), Value(less(get(c2_47550, NM(2151), SITE(57971)), Value(0.0), 1)), (truthy(({ const Value t89802 = D11_47558; !truthy(t89802) ? t89802 : (rear2_47552 ? get(D11_47558, NM(408), SITE(57979)) : get(D11_47558, NM(164), SITE(57980))); })) ? ({ const Value t89796 = global(NM(14), SITE(57972)); ({ Arr* t89797 = array(1); spread(t89797, ({ const Value t89800 = ({ const Value t89798 = (rear2_47552 ? get(D11_47558, NM(408), SITE(57973)) : get(D11_47558, NM(164), SITE(57974))); ({ const Value t89799[] = {TX(67)}; invoke(t89798, NM(20), SITE(57975), t89799, uint32_t(1)); }); }); ({ const Value t89801[] = {Value(function(w6093, "", 1, {}, 2))}; invoke(t89800, NM(16), SITE(57976), t89801, uint32_t(1)); }); })); const Value t89797r = invoke(t89796, NM(130), SITE(57977), t89797->a, uint32_t(t89797->n)); keep(t89797); t89797r; }); }) : Value((num(get(A3_47547, NM(42), SITE(57978))) * 0.7))), (truthy(get(sc_47546, NM(1082), SITE(57985))) ? listed({get(get(sc_47546, NM(1082), SITE(57981)), NM(321), SITE(57982)), get(get(sc_47546, NM(1082), SITE(57983)), NM(322), SITE(57984))}) : null), ({ const Value t89803 = get(sc_47546, NM(1082), SITE(57986)); truthy(t89803) ? t89803 : null; })});
}
// M7 178222
Value f6097(Value q2_47602, double left_47591) { 
return add(Value(left_47591), q2_47602);
}
// plan6 178706
Value f6152(Value i_47790, Value wide4_47791, Value G23_47792) { Globals& G = *now_; if (missing(wide4_47791)) wide4_47791 = Value(0.0); 
Value A3_47793 = element(G.ART2_708, i_47790); double c2_47794 = (num(({ Value t90211 = get(A3_47793, NM(394), SITE(58253)); add(t90211, get(A3_47793, NM(166), SITE(58254))); })) / 2.0); double h4_47795 = ({ double t90212 = G.HALF6_6111; Jmax(t90212, (num(lengthOf(A3_47793, SITE(58255))) / 2.0)); }); double l_47796 = ((c2_47794 - h4_47795) - 0.22); double r4_47797 = ((c2_47794 + h4_47795) + 0.2); Value W9_47798 = Value(array());
(void)f6153(TX(4250), (l_47796 - 1.66), 0.0, TX(2606), undefined, W9_47798);
(void)f6153(TX(4251), (l_47796 - 1.6), 1.62, TX(1535), undefined, W9_47798);
(void)f6153(TX(4252), (c2_47794 - 2.16), 1.34, TX(1535), undefined, W9_47798);
(void)f6153(TX(4253), (c2_47794 - 0.88), 1.96, TX(1535), undefined, W9_47798);
(void)f6153(TX(4254), (c2_47794 - 0.22), 1.44, TX(1535), undefined, W9_47798);
(void)f6153(TX(4255), (c2_47794 - 0.16), 2.1, TX(4254), made(SHAPE(287), {listed({Value(1.06), Value(0.2)})}), W9_47798);
(void)f6153(TX(4256), (c2_47794 + 1.2), 1.5, TX(1535), undefined, W9_47798);
(void)f6153(TX(1075), (c2_47794 + 1.36), 2.3, TX(1535), made(SHAPE(287), {listed({Value(0.4), Value(0.3)})}), W9_47798);
(void)f6153(TX(4257), (r4_47797 + 0.06), 0.0, TX(2606), undefined, W9_47798);
(void)f6153(TX(4258), (r4_47797 + 0.15), 0.74, TX(4257), undefined, W9_47798);
(void)f6153(TX(4259), (r4_47797 + 0.64), 0.0, TX(2606), undefined, W9_47798);
(void)f6153(TX(4260), (r4_47797 + 1.86), 0.0, TX(2606), undefined, W9_47798);
(void)f6153(TX(4261), (r4_47797 + 0.7), 1.72, TX(1535), undefined, W9_47798);
if (less(wide4_47791, Value(0.8), 1)) {
(void)f6153(TX(4262), (l_47796 - 2.5), 0.0, TX(2606), made(SHAPE(287), {listed({Value(0.74), Value(0.8)})}), W9_47798);
}
if (less(wide4_47791, Value(1.7), 1)) {
(void)f6153(TX(4263), (r4_47797 + 2.7), 0.0, TX(2606), made(SHAPE(287), {listed({Value(0.8), Value(0.9)})}), W9_47798);
}
Value R6_47800 = ({ const Value t90213[] = {({ const Value t90214 = G23_47792; truthy(t90214) ? t90214 : made(SHAPE(1016), {Value(c2_47794), made(SHAPE(754), {Value(c2_47794), Value(0.0)}), made(SHAPE(754), {Value(c2_47794), Value(0.0)})}); })}; call(G.run8_6123, undefined, t90213, uint32_t(1)); });
return made(SHAPE(1017), {W9_47798, ({ const Value t90215 = global(NM(50), SITE(58256)); ({ const Value t90216[] = {({ const Value t90217 = W9_47798; ({ const Value t90218[] = {Value(function(w6154, "", 1, {}, 2))}; invoke(t90217, NM(16), SITE(58257), t90218, uint32_t(1)); }); })}; invoke(t90215, NM(1388), SITE(58258), t90216, uint32_t(1)); }); }), Value(l_47796), Value(r4_47797), Value(c2_47794), R6_47800, listed({Value(((c2_47794 - num(R6_47800)) - 0.13)), add(add(Value(c2_47794), R6_47800), Value(0.13))}), listed({Value((c2_47794 - 1.25)), Value((c2_47794 + 1.05))}), Value((r4_47797 + 1.22)), Value((l_47796 - 0.58)), Value((l_47796 - 0.06)), ({ const bool t90220 = !!truthy(G23_47792); !t90220 ? Value(t90220) : ({ const Value t90219[] = {G23_47792}; call(G.fits_6121, undefined, t90219, uint32_t(1)); }); }), Value((r4_47797 + 0.27)), Value(Jmin((c2_47794 - 0.5), 9.0))});
}
Value w6152(const Call& c) { (void)c;  return Value(f6152(c[0], c[1], c[2])); }
// function 179005
Value w6171(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47812 = c.fn->held_()[0];  Value p2_47875 = c[0]; 
(void)({ const Value t90421 = p2_47875; ({ const Value t90422[] = {Value((-0.03)), Value((-0.03)), Value(1.26), Value(0.72), TX(4305)}; invoke(t90421, NM(61), SITE(58363), t90422, uint32_t(5)); }); });
{ double r4_47876 = 0.0;
for (; (r4_47876 < 4.0); (r4_47876 = (r4_47876 + 1.0))) {
{ double c2_47877 = 0.0;
for (; (c2_47877 < 6.0); (c2_47877 = (c2_47877 + 1.0))) {
{
double n3_47878 = ({ double t90425 = (r4_47876 * 6.0); (t90425 + c2_47877); }); double a2_47879 = (0.01 + (c2_47877 * 0.198)); double b_47880 = (0.5 - (r4_47876 * 0.163)); bool out10_47881 = equal(Value(n3_47878), ({ const Value t90426 = get(s2_47812, NM(137), SITE(58364)); !t90426.none() ? t90426 : Value(9.0); }));
(void)({ const Value t90427 = p2_47875; ({ const Value t90428[] = {Value(a2_47879), Value(b_47880), Value(0.186), Value(0.15), ({ const Value t90429 = p2_47875; ({ const Value t90430[] = {Value(0.0), Value(b_47880), Value(0.0), Value((b_47880 + 0.15)), listed({Value(0.0), TX(4306)}), listed({Value(1.0), TX(4307)})}; invoke(t90429, NM(127), SITE(58365), t90430, uint32_t(6)); }); })}; invoke(t90427, NM(61), SITE(58366), t90428, uint32_t(5)); }); });
(void)({ const Value t90431 = p2_47875; ({ const Value t90432[] = {Value((a2_47879 + 0.025)), Value((b_47880 + 0.075)), Value(0.136), Value(0.048), TX(4308), TX(4309), Value(0.005)}; invoke(t90431, NM(61), SITE(58367), t90432, uint32_t(7)); }); });
(void)({ const Value t90433 = p2_47875; ({ const Value t90434[] = {element(G.LABEL_6134, n3_47878), Value((a2_47879 + 0.093)), Value((b_47880 + 0.087)), Value((less(lengthOf(element(G.LABEL_6134, n3_47878), SITE(58368)), Value(8.0), 1) ? 0.024 : 0.031)), TX(4310)}; invoke(t90433, NM(174), SITE(58369), t90434, uint32_t(5)); }); });
(void)({ const Value t90435 = p2_47875; ({ const Value t90436[] = {Value((a2_47879 + 0.093)), Value((b_47880 + 0.035)), Value(0.012), G.BRASS_6116}; invoke(t90435, NM(171), SITE(58370), t90436, uint32_t(4)); }); });
if (out10_47881) {
{
(void)({ const Value t90437 = p2_47875; ({ const Value t90438[] = {Value((a2_47879 - 0.006)), Value((b_47880 - 0.012)), Value(0.198), Value(0.03), TX(4311)}; invoke(t90437, NM(61), SITE(58371), t90438, uint32_t(5)); }); });
(void)({ const Value t90439 = p2_47875; ({ const Value t90440[] = {Value(a2_47879), Value((b_47880 + 0.138)), Value(0.186), Value(0.02), TX(4312), Value(0.0)}; invoke(t90439, NM(61), SITE(58372), t90440, uint32_t(6)); }); });
}
}
}
} }
} }
return undefined;
}
// function 179232
Value w6199(const Call& c) { (void)c;     Value p3_47948 = c[0]; 
Value c2_47949 = TX(4378);
(void)({ const Value t90680 = p3_47948; ({ const Value t90681[] = {listed({listed({Value((-0.1)), Value(0.035)}), listed({Value(0.06), Value(0.035)})}), c2_47949, Value(0.014)}; invoke(t90680, NM(117), SITE(58473), t90681, uint32_t(3)); }); });
(void)({ const Value t90682 = p3_47948; ({ const Value t90683[] = {listed({listed({Value((-0.09)), Value((-0.02))}), listed({Value(0.05), Value((-0.02))})}), c2_47949, Value(0.012)}; invoke(t90682, NM(117), SITE(58474), t90683, uint32_t(3)); }); });
(void)({ const Value t90684 = p3_47948; ({ const Value t90685[] = {TX(4379), c2_47949, Value(0.0)}; invoke(t90684, NM(473), SITE(58475), t90685, uint32_t(3)); }); });
(void)({ const Value t90686 = p3_47948; ({ const Value t90687[] = {listed({listed({Value((-0.16)), Value(0.0)}), listed({Value((-0.18)), Value(0.04)})}), c2_47949, Value(0.014)}; invoke(t90686, NM(117), SITE(58476), t90687, uint32_t(3)); }); });
(void)({ const Value t90688 = p3_47948; ({ const Value t90689[] = {Value(0.085), Value(0.0), Value(0.005), Value(0.05), TX(4380), Value(0.0)}; invoke(t90688, NM(472), SITE(58477), t90689, uint32_t(6)); }); });
return undefined;
}
// function 179481
Value w6215(const Call& c) { Globals& G = *now_; (void)c;   const Value t_47975 = c.fn->held_()[0];  Value p4_47993 = c[0]; 
return ({ const Value t90754[] = {p4_47993, made(SHAPE(1022), {t_47975, Value(1.0)})}; call(G.mouse_2481, undefined, t90754, uint32_t(2)); });
}
// function 180801
Value w6322(const Call& c) { (void)c;   const Value e_48348 = c.fn->held_()[0];  Value p3_48353 = c[0]; 
return f2053(p3_48353, e_48348, made(SHAPE(1040), {Value(0.0), Value(1.0)}));
}
// function 181824
Value w6363(const Call& c) { (void)c;   const Value X_48480 = c.fn->held_()[0];  Value p_48488 = c[0]; 
return ({ const Value t92340 = p_48488; ({ const Value t92341[] = {X_48480, Value(0.122), Value(function(w6364, "", 1, {}, 2))}; invoke(t92340, NM(638), SITE(59352), t92341, uint32_t(3)); }); });
}
// x 182242
double f6488(Value t_48846, double hit3_48841) { Globals& G = *now_; 
return (less(t_48846, Value(hit3_48841), 0) ? ((-9.5) * Jpow((1.0 - (num(t_48846) / hit3_48841)), 1.15)) : ({ double t93023 = (0.32 * (1.0 - std::exp(((-(num(t_48846) - hit3_48841)) * 6.0)))); (t93023 - (0.22 * num(({ const Value t93022[] = {t_48846, Value((hit3_48841 + 0.3)), Value((hit3_48841 + 1.4))}; call(G.S37_6242, undefined, t93022, uint32_t(3)); })))); }));
}
// ribbon 182333
Value f6515(Value c2_48917, Value d_48918) { Globals& G = *now_; 
const Value t93148 = c2_48917; needObject(t93148); Value P15_48919 = get(t93148, NM(892), SITE(59892)); Value G23_48920 = get(t93148, NM(678), SITE(59893)); Value v_48921 = ({ const Value t93149[] = {d_48918}; call(G.kin4_6246, undefined, t93149, uint32_t(1)); }); Value who3_48922 = (truthy(v_48921) ? TX(3071) : TX(3052)); Value m3_48923 = f6392(G23_48920); Value X_48924 = add(get(G23_48920, NM(166), SITE(59894)), Value(0.45)); double c1_48925 = 4.6; double c22_48926 = 8.2; double len3_48927 = (truthy(v_48921) ? 16.0 : 14.6); Value z_48928 = ({ const Value t93150[] = {who3_48922, add(X_48924, Value(0.7))}; construct(G.Way2_6083, t93150, uint32_t(2)); }); Value y_48929 = ({ const Value t93151[] = {TX(3155), add(X_48924, Value(0.02))}; construct(G.Way2_6083, t93151, uint32_t(2)); });
(void)({ const Value t93164 = ({ const Value t93162 = ({ const Value t93160 = ({ const Value t93158 = ({ const Value t93156 = ({ const Value t93154 = ({ const Value t93152 = z_48928; ({ const Value t93153[] = {Value(1.0)}; invoke(t93152, NM(169), SITE(59895), t93153, uint32_t(1)); }); }); ({ const Value t93155[] = {TX(509), Value(2.4)}; invoke(t93154, NM(1140), SITE(59896), t93155, uint32_t(2)); }); }); ({ const Value t93157[] = {Value((-1.0))}; invoke(t93156, NM(169), SITE(59897), t93157, uint32_t(1)); }); }); ({ const Value t93159[] = {TX(635), Value(2.4)}; invoke(t93158, NM(1140), SITE(59898), t93159, uint32_t(2)); }); }); ({ const Value t93161[] = {TX(509), Value(3.4)}; invoke(t93160, NM(1140), SITE(59899), t93161, uint32_t(2)); }); }); ({ const Value t93163[] = {TX(635), Value(40.0)}; invoke(t93162, NM(1140), SITE(59900), t93163, uint32_t(2)); }); }); invoke(t93164, NM(101), SITE(59901), nullptr, uint32_t(0)); });
(void)({ const Value t93177 = ({ const Value t93175 = ({ const Value t93173 = ({ const Value t93171 = ({ const Value t93169 = ({ const Value t93167 = ({ const Value t93165 = y_48929; ({ const Value t93166[] = {Value(1.0)}; invoke(t93165, NM(169), SITE(59902), t93166, uint32_t(1)); }); }); ({ const Value t93168[] = {TX(1400), Value(2.4)}; invoke(t93167, NM(1140), SITE(59903), t93168, uint32_t(2)); }); }); ({ const Value t93170[] = {Value((-1.0))}; invoke(t93169, NM(169), SITE(59904), t93170, uint32_t(1)); }); }); ({ const Value t93172[] = {TX(509), Value(3.0)}; invoke(t93171, NM(1140), SITE(59905), t93172, uint32_t(2)); }); }); ({ const Value t93174[] = {TX(1213), Value(5.0)}; invoke(t93173, NM(1140), SITE(59906), t93174, uint32_t(2)); }); }); ({ const Value t93176[] = {TX(1446), Value(40.0)}; invoke(t93175, NM(1140), SITE(59907), t93176, uint32_t(2)); }); }); invoke(t93177, NM(101), SITE(59908), nullptr, uint32_t(0)); });
return made(SHAPE(1052), {Value(len3_48927), listed({Value(c1_48925), Value(c22_48926)}), (truthy(v_48921) ? listed({Value(9.2)}) : null), Value((len3_48927 - 0.3)), Value(function(w6516, "view", 1, {Value(c1_48925), Value(c22_48926), v_48921, m3_48923, G23_48920, P15_48919}, 2)), (truthy(v_48921) ? listed({listed({Value(0.8), TX(3071), TX(4752)}), listed({Value(5.0), TX(3071), TX(4753)}), listed({Value(11.0), TX(3071), TX(4754)})}) : ({ Arr* t93178 = array(2); spread(t93178, (equal(get(d_48918, NM(152), SITE(59909)), TX(770)) ? listed({listed({Value(0.8), TX(3052), TX(4755)})}) : Value(array()))); t93178->push(listed({Value(9.0), TX(3052), TX(4756)})); Value{t93178}; })), listed({listed({Value(0.1), TX(4705), Value(0.0), Value(0.5), Value((truthy(v_48921) ? 8.7 : len3_48927))})}), Value(function(w6517, "at", 1, {v_48921, z_48928, y_48929, d_48918, Value(c22_48926), G23_48920, m3_48923, X_48924}, 0))});
}
// function 182500
Value w6548(const Call& c) { (void)c;     Value p2_49074 = c[0]; 
return ({ const Value t93435 = p2_49074; ({ const Value t93436[] = {Value(0.0), Value(0.4), Value(0.45)}; invoke(t93435, NM(239), SITE(60102), t93436, uint32_t(3)); }); });
}
// at 182792
Value w6609(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49311 = c.fn->held_()[0]; const double mx_49318 = num(c.fn->held_()[1]); const double F6_49315 = num(c.fn->held_()[2]); const double y02_49317 = num(c.fn->held_()[3]); const double X_49316 = num(c.fn->held_()[4]); const Value HITS_49319 = c.fn->held_()[5]; const double up6_49314 = num(c.fn->held_()[6]); const bool lift6_49313 = truthy(c.fn->held_()[7]);  Value t_49320 = c[0]; 
Value down5_49321 = ({ const Value t93887[] = {t_49320, Value(0.75), Value(1.3)}; call(G.S39_6300, undefined, t93887, uint32_t(3)); }); Value u_49322 = ({ const Value t93888[] = {t_49320, Value(1.8), Value(2.7)}; call(G.S39_6300, undefined, t93888, uint32_t(3)); }); Value m3_49323 = ({ Value t93889 = get(c2_49311, NM(425), SITE(60339)); Value t93890 = listed({listed({Value(0.0), Value(mx_49318), TX(283), made(SHAPE(182), {TX(4248)})}), listed({Value(0.75), Value(mx_49318), TX(4392)}), listed({Value(1.7), Value(mx_49318), TX(283)}), listed({Value(2.8), Value(mx_49318), TX(283), made(SHAPE(182), {TX(4242)})})}); f6115(t_49320, t93889, t93890, made(SHAPE(1125), {Value((-1.0)), Value(F6_49315)})); }); Value y_49324 = (less(t_49320, Value(1.7), 0) ? ({ const Value t93891[] = {Value(y02_49317), Value((F6_49315 + 0.02)), Value(Jpow(num(({ const Value t93892[] = {Value(((num(t_49320) - 0.75) / 0.53))}; call(G.clamp54_6297, undefined, t93892, uint32_t(1)); })), 2.0))}; call(G.mix26_6296, undefined, t93891, uint32_t(3)); }) : ({ const Value t93893[] = {Value((F6_49315 + 1.0)), Value(y02_49317), u_49322}; call(G.mix26_6296, undefined, t93893, uint32_t(3)); }));
if (truthy(({ const Value t93894[] = {t_49320, Value(1.7), Value(2.8)}; call(G.on9_6301, undefined, t93894, uint32_t(3)); }))) {
(void)({ Value t93895 = add(y_49324, Value(0.06)); f6116(m3_49323, Value((X_49316 + 0.35)), t93895, made(SHAPE(1013), {Value(1.0)})); });
} else {
if (less(t_49320, Value(0.75), 0)) {
(void)f6116(m3_49323, Value((X_49316 + 0.4)), Value((Jmin((y02_49317 - 0.02), (F6_49315 + 1.86)) - num(({ const Value t93896[] = {t_49320, HITS_49319, Value(0.16)}; call(G.blow2_6081, undefined, t93896, uint32_t(3)); })))), undefined);
} else {
if (less(t_49320, Value(2.8), 1)) {
(void)f6116(m3_49323, Value((X_49316 + 0.4)), Value((Jmin((y02_49317 + 0.05), (F6_49315 + 1.9)) + (0.035 * num(({ const Value t93897[] = {t_49320, Value(2.82)}; call(G.swing2_6077, undefined, t93897, uint32_t(2)); }))))), undefined);
}
}
}
return made(SHAPE(1126), {made(SHAPE(8), {Value(up6_49314)}), Value(up6_49314), Value(!lift6_49313), listed({m3_49323}), listed({Value(function(w6610, "", 1, {t_49320, Value(X_49316), y_49324, down5_49321, HITS_49319, Value(F6_49315)}, 2))})});
}
// at19 185257
Value f6681(Value l_49634, Value y_49635) { Globals& G = *now_; 
Value s2_49636 = ({ const Value t94448 = ({ Arr* t94447 = array(1); spread(t94447, l_49634); Value{t94447}; }); ({ const Value t94449[] = {Value(function(w6682, "", 2, {}, 2))}; invoke(t94448, NM(78), SITE(60711), t94449, uint32_t(1)); }); });
{ double n3_49639 = 1.0;
for (; ({ double t94451 = n3_49639; less(Value(t94451), lengthOf(s2_49636, SITE(60712)), 0); }); (n3_49639 = (n3_49639 + 1.0))) {
if (less(element(element(s2_49636, n3_49639), 1.0), y_49635, 3)) {
return ({ const Value t94452[] = {element(element(s2_49636, (n3_49639 - 1.0)), 0.0), element(element(s2_49636, n3_49639), 0.0), Value(({ double t94455 = (num(y_49635) - num(element(element(s2_49636, (n3_49639 - 1.0)), 1.0))); (t94455 / ({ const double t94454 = ({ Value t94453 = element(element(s2_49636, n3_49639), 1.0); (num(t94453) - num(element(element(s2_49636, (n3_49639 - 1.0)), 1.0))); }); truthy(t94454) ? t94454 : 1.0; })); }))}; call(G.mix29_6383, undefined, t94452, uint32_t(3)); });
}
} }
return element(({ const Value t94456 = s2_49636; ({ const Value t94457[] = {Value((-1.0))}; invoke(t94456, NM(81), SITE(60713), t94457, uint32_t(1)); }); }), 0.0);
}
// function 185927
Value w6767(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49960 = c.fn->held_()[0]; const Value s2_49961 = c.fn->held_()[1]; const Value n3_49962 = c.fn->held_()[2];   
return f6525(a2_49960, s2_49961, n3_49962, G.coatOf2_5846);
}
// moveTo 194494
Value f6818(Value id_50185, Value byLand_50186) { Globals& G = *now_; 
(void)({ const Value t95557 = id_50185; set(G.S43_6810, NM(1903), t95557, SITE(61565)); t95557; });
(void)({ const Value t95558 = G.store4_5170; ({ const Value t95559[] = {TX(5044), id_50185}; invoke(t95558, NM(76), SITE(61566), t95559, uint32_t(2)); }); });
Value l_50187 = ({ const Value t95563 = ({ Value t95561; t95561 = ({ const Value t95562 = element(G.SITES_4406, id_50185); if (t95562.none()) goto L95560; get(t95562, NM(104), SITE(61567)); }); L95560: t95561; }); truthy(t95563) ? t95563 : element(G.LANDOF_6812, id_50185); });
if (truthy(({ const Value t95568 = ({ const bool t95564 = !truthy(byLand_50186); !t95564 ? Value(t95564) : l_50187; }); !truthy(t95568) ? t95568 : Value(!equal(({ Value t95566; t95566 = get(({ const Value t95567 = get(G.tour_7129, NM(515), SITE(61568)); if (t95567.none()) goto L95565; get(t95567, NM(104), SITE(61569)); }), NM(80), SITE(61570)); L95565: t95566; }), l_50187)); }))) {
{
Value n3_50188 = ({ const Value t95569 = G.LANDS2_4153; ({ const Value t95570[] = {Value(function(w6819, "", 1, {l_50187}, 2))}; invoke(t95569, NM(686), SITE(61571), t95570, uint32_t(1)); }); });
if (less(n3_50188, Value(0.0), 3)) {
{
(void)({ const Value t95571 = G.tour_7129; ({ const Value t95572[] = {TX(1971), n3_50188}; invoke(t95571, NM(691), SITE(61572), t95572, uint32_t(2)); }); });
(void)({ const Value t95573 = G.tour_7129; invoke(t95573, NM(137), SITE(61573), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t95574 = G.venue_7130; ({ const Value t95575[] = {({ const Value t95576 = id_50185; truthy(t95576) ? t95576 : null; })}; invoke(t95574, NM(1903), SITE(61574), t95575, uint32_t(1)); }); });
(void)f6823(undefined);
if (equal(get(G.S43_6810, NM(545), SITE(61575)), TX(609))) {
(void)({ const Value t95577 = G.garage2_7135; ({ const Value t95578[] = {call(G.mineNow_6827, undefined, nullptr, uint32_t(0))}; invoke(t95577, NM(137), SITE(61576), t95578, uint32_t(1)); }); });
}
return undefined;
}
// function 548
Value w7005(const Call& c) { Globals& G = *now_; (void)c;     const Value t98499 = listOf(c[0]); Value n3_50747 = element(t98499, 0.0); Value l_50748 = element(t98499, 1.0); 
return listed({n3_50747, ({ const Value t98500 = l_50748; ({ const Value t98501[] = {G.read_62}; invoke(t98500, NM(16), SITE(64791), t98501, uint32_t(1)); }); })});
}
// function 1103
Value w7104(const Call& c) { (void)c;     Value c2_51129 = c[0]; 
return element(c2_51129, 0.0);
}
// function 2208
Value w7218(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_51802 = c.fn->held_()[0]; const Value N8_51807 = c.fn->held_()[1];  Value f3_51811 = c[0]; Value i_51812 = c[1]; 
return ({ const Value t100948 = p_51802; ({ const Value t100949[] = {element(element(get(self, NM(1262), SITE(66659)), i_51812), 0.0), element(element(get(self, NM(1262), SITE(66660)), i_51812), 1.0), Value(20.0), Value((-62.0)), Value(62.0), f3_51811, N8_51807}; invoke(t100948, NM(2753), SITE(66661), t100949, uint32_t(7)); }); });
}
// function 2528
Value w7245(const Call& c) { (void)c;   const Value clk2_51402 = c.fn->held_()[0]; const Value p_51980 = c.fn->held_()[1]; const Value W9_51983 = c.fn->held_()[2]; const Value l_51989 = c.fn->held_()[3]; const Value q2_51991 = c.fn->held_()[4]; const Value m3_51990 = c.fn->held_()[5]; const Value G23_51984 = c.fn->held_()[6];  const Value t101393 = listOf(c[0]); Value n3_51995 = element(t101393, 0.0); Value lo_51996 = element(t101393, 1.0); Value hi_51997 = element(t101393, 2.0); Value s2_51998 = element(t101393, 3.0); Value len3_51999 = element(t101393, 4.0); Value i_52000 = c[1]; 
{ double k_52002 = 0.0;
for (; (k_52002 <= 4.0); (k_52002 = (k_52002 + 1.0))) {
{
Value w2_52003 = ({ const Value t101395[] = {add(s2_51998, Value(((num(len3_51999) * k_52002) / 4.0)))}; call(clk2_51402, undefined, t101395, uint32_t(1)); }); double c2_52004 = std::cos(num(w2_52003)); double t_52005 = std::sin(num(w2_52003)); bool hot3_52006 = (equal(i_52000, Value(0.0)) ? (k_52002 == 4.0) : (k_52002 == 0.0));
(void)({ const Value t101396 = p_51980; ({ const Value t101397[] = {(hot3_52006 ? TX(5868) : W9_51983), Value((truthy(Jmod(k_52002, 2.0)) ? 1.1 : 2.2)), add(l_51989, Value((c2_52004 * (num(q2_51991) - 2.0)))), add(m3_51990, Value((t_52005 * (num(q2_51991) - 2.0)))), add(l_51989, Value((c2_52004 * (num(q2_51991) - (truthy(Jmod(k_52002, 2.0)) ? 7.0 : 10.0))))), add(m3_51990, Value((t_52005 * (num(q2_51991) - (truthy(Jmod(k_52002, 2.0)) ? 7.0 : 10.0)))))}; invoke(t101396, NM(49), SITE(66928), t101397, uint32_t(6)); }); });
}
} }
Value w_52001 = ({ const Value t101398[] = {add(s2_51998, Value((num(len3_51999) / 2.0)))}; call(clk2_51402, undefined, t101398, uint32_t(1)); });
(void)({ const Value t101399 = p_51980; ({ const Value t101400[] = {n3_51995, add(l_51989, Value(((std::cos(num(w_52001)) * num(q2_51991)) * 0.56))), add(m3_51990, Value(((std::sin(num(w_52001)) * num(q2_51991)) * 0.56))), Value(5.8), G23_51984, made(SHAPE(1301), {Value(24.0)})}; invoke(t101399, NM(440), SITE(66929), t101400, uint32_t(6)); }); });
return undefined;
}
// live 2585
Value w7251(const Call& c) { (void)c;   const Value water5_51407 = c.fn->held_()[0]; const Value fuel2_51408 = c.fn->held_()[1]; const Value clamp67_51404 = c.fn->held_()[2]; const Value LEAN4_51418 = c.fn->held_()[3]; const Value num22_51411 = c.fn->held_()[4]; const Value U2_51413 = c.fn->held_()[5];  Value p_52041 = c[0]; Value S44_52042 = c[1]; Value D11_52043 = c[2]; Value v_52044 = c[3]; 
Value t_52045 = get(v_52044, NM(174), SITE(66972)); bool hot3_52046 = ({ Value t101473 = get(v_52044, NM(0), SITE(66973)); less(t101473, get(S44_52042, NM(24), SITE(66974)), 1); });
if (truthy(get(v_52044, NM(220), SITE(66975)))) {
{
(void)({ const Value t101478 = listed({listed({Value((-122.0)), ({ const Value t101474[] = {t_52045}; call(water5_51407, undefined, t101474, uint32_t(1)); }), Value(less(({ const Value t101475[] = {t_52045}; call(water5_51407, undefined, t101475, uint32_t(1)); }), Value(0.92), 1))}), listed({Value(122.0), ({ const Value t101476[] = {t_52045, D11_52043}; call(fuel2_51408, undefined, t101476, uint32_t(2)); }), Value(less(({ const Value t101477[] = {t_52045, D11_52043}; call(fuel2_51408, undefined, t101477, uint32_t(2)); }), Value(0.12), 0))})}); ({ const Value t101479[] = {Value(function(w7252, "", 1, {clamp67_51404, p_52041}, 2))}; invoke(t101478, NM(21), SITE(66976), t101479, uint32_t(1)); }); });
if (hot3_52046) {
(void)({ const Value t101480 = p_52041; ({ const Value t101481[] = {Value(0.0), Value((-2.0)), Value(50.0), Value(3.0), TX(5861)}; invoke(t101480, NM(48), SITE(66977), t101481, uint32_t(5)); }); });
}
}
}
(void)({ const Value t101482 = p_52041; ({ const Value t101483[] = {get(v_52044, NM(38), SITE(66978)), Value(0.0), Value((-14.0)), Value(30.0), ({ const Value t101484 = v_52044; ({ const Value t101485[] = {(hot3_52046 ? TX(5547) : TX(309)), TX(5883)}; invoke(t101484, NM(190), SITE(66979), t101485, uint32_t(2)); }); }), ({ Obj* t101486 = object(2); copyInto(t101486, LEAN4_51418); t101486->put(NM(1961), Value(34.0)); Value{t101486}; })}; invoke(t101482, NM(2747), SITE(66980), t101483, uint32_t(6)); }); });
(void)({ const Value t101487[] = {p_52041, get(v_52044, NM(1119), SITE(66981)), Value(0.0), Value(24.0), Value(21.0), TX(4381), Value(56.0)}; call(num22_51411, undefined, t101487, uint32_t(7)); });
(void)({ const Value t101488 = p_52041; ({ const Value t101489[] = {get(U2_51413, NM(126), SITE(66982)), Value(0.0), Value(40.0), Value(7.4), TX(5881)}; invoke(t101488, NM(440), SITE(66983), t101489, uint32_t(5)); }); });
{
Value w_52051 = ({ const Value t101490 = p_52041; ({ const Value t101491[] = {S44_52042, Value(({ Value t101492 = get(v_52044, NM(0), SITE(66984)); Jmin(num(t101492), num(get(S44_52042, NM(130), SITE(66985)))); }))}; invoke(t101490, NM(1510), SITE(66986), t101491, uint32_t(2)); }); }); double c2_52052 = std::cos(num(w_52051)); double s2_52053 = std::sin(num(w_52051));
(void)({ const Value t101493 = p_52041; ({ const Value t101494[] = {TX(5655), Value(4.0), Value((c2_52052 * 47.0)), Value(((-2.0) + (s2_52053 * 47.0))), Value((c2_52052 * 84.0)), Value(((-2.0) + (s2_52053 * 84.0)))}; invoke(t101493, NM(49), SITE(66987), t101494, uint32_t(6)); }); });
}
return undefined;
}
// back 3688
Value w7348(const Call& c) { (void)c;     Value p_52737 = c[0]; Value S44_52738 = c[1]; Value D11_52739 = c[2]; 
Value W9_52740 = TX(6134);
(void)({ const Value t103169 = p_52737; ({ const Value t103170[] = {row({-132.0, 74.0, -130.0, 24.0, -84.0, -60.0, -40.0, -98.0, 40.0, -98.0, 84.0, -60.0, 130.0, 24.0, 132.0, 74.0, 96.0, 99.0, -96.0, 99.0}), row({20.0, 46.0, 60.0, 40.0, 40.0, 60.0, 46.0, 20.0, 24.0, 24.0}), ({ const Value t103171 = p_52737; ({ const Value t103172[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(99.0), TX(5694), TX(5725), TX(5522)}; invoke(t103171, NM(335), SITE(67954), t103172, uint32_t(7)); }); }), TX(5517), Value(1.4)}; invoke(t103169, NM(509), SITE(67955), t103170, uint32_t(5)); }); });
for (Walk t103173(listed({listed({Value((-88.0)), Value((-42.0))}), listed({Value(88.0), Value((-42.0))}), listed({Value((-107.0)), Value((-12.0))}), listed({Value(107.0), Value((-12.0))})})); t103173.next();) { const Value t103174 = listOf(t103173.now()); Value X_52744 = element(t103174, 0.0); Value Y_52745 = element(t103174, 1.0);
{
(void)({ const Value t103175 = p_52737; ({ const Value t103176[] = {X_52744, Y_52745, Value(3.6), TX(5544)}; invoke(t103175, NM(349), SITE(67956), t103176, uint32_t(4)); }); });
(void)({ const Value t103177 = p_52737; ({ const Value t103178[] = {X_52744, Y_52745, Value(2.8), TX(6135)}; invoke(t103177, NM(349), SITE(67957), t103178, uint32_t(4)); }); });
}
}
for (Walk t103179(listed({Value((-1.0)), Value(1.0)})); t103179.next();) { Value m3_52746 = t103179.now();
{
(void)({ const Value t103180 = p_52737; ({ const Value t103181[] = {Value((num(m3_52746) * 103.0)), Value(30.0), Value(17.0), TX(5527)}; invoke(t103180, NM(349), SITE(67958), t103181, uint32_t(4)); }); });
(void)({ const Value t103182 = p_52737; ({ const Value t103183[] = {Value((num(m3_52746) * 103.0)), Value(30.0), Value(15.6), TX(6136)}; invoke(t103182, NM(349), SITE(67959), t103183, uint32_t(4)); }); });
(void)({ const Value t103184 = p_52737; ({ const Value t103185[] = {Value((num(m3_52746) * 106.0)), Value(30.0), Value(8.4), ({ const Value t103186 = p_52737; ({ const Value t103187[] = {Value(0.0), Value(21.0), Value(0.0), Value(39.0), TX(6137), TX(668)}; invoke(t103186, NM(335), SITE(67960), t103187, uint32_t(6)); }); })}; invoke(t103184, NM(349), SITE(67961), t103185, uint32_t(4)); }); });
(void)({ const Value t103188 = p_52737; ({ const Value t103189[] = {TX(5686), Value(1.8), Value(((num(m3_52746) * 106.0) - 5.0)), Value(32.0), Value(((num(m3_52746) * 106.0) + 5.0)), Value(28.0)}; invoke(t103188, NM(49), SITE(67962), t103189, uint32_t(6)); }); });
}
}
(void)({ const Value t103190 = p_52737; ({ const Value t103191[] = {Value(0.0), Value(2.0), Value(97.0), TX(5544)}; invoke(t103190, NM(349), SITE(67963), t103191, uint32_t(4)); }); });
(void)({ const Value t103192 = p_52737; ({ const Value t103193[] = {Value(0.0), Value(2.0), Value(95.4), ({ const Value t103194 = p_52737; ({ const Value t103195[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(97.0), TX(6083), TX(5996), TX(6138)}; invoke(t103194, NM(335), SITE(67964), t103195, uint32_t(7)); }); })}; invoke(t103192, NM(349), SITE(67965), t103193, uint32_t(4)); }); });
(void)({ const Value t103196 = p_52737; ({ const Value t103197[] = {Value(0.0), Value(2.0), Value(88.0), Value(1.2), TX(4832)}; invoke(t103196, NM(48), SITE(67966), t103197, uint32_t(5)); }); });
(void)({ const Value t103198 = p_52737; ({ const Value t103199[] = {Value(0.0), Value(2.0), Value(85.0), TX(5517)}; invoke(t103198, NM(349), SITE(67967), t103199, uint32_t(4)); }); });
(void)({ const Value t103200 = p_52737; ({ const Value t103201[] = {Value(0.0), Value(2.0), Value(83.0), TX(5985), TX(5544)}; invoke(t103200, NM(930), SITE(67968), t103201, uint32_t(5)); }); });
(void)({ const Value t103202 = p_52737; ({ const Value t103203[] = {S44_52738, Value(80.0), made(SHAPE(1339), {Value(4.0), listed({Value(12.0), Value(7.5), Value(4.5)}), listed({Value(3.0), Value(1.8), Value(0.9)}), listed({W9_52740, W9_52740, TX(6139)}), TX(5795)})}; invoke(t103202, NM(2748), SITE(67969), t103203, uint32_t(3)); }); });
(void)({ const Value t103204 = p_52737; ({ const Value t103205[] = {S44_52738, Value(57.0), Value(13.5), W9_52740, made(SHAPE(1298), {made(SHAPE(1271), {Value(0.56), Value(0.15), Value(1.0)}), TX(5892)})}; invoke(t103204, NM(2749), SITE(67970), t103205, uint32_t(5)); }); });
(void)({ const Value t103206 = p_52737; ({ const Value t103207[] = {S44_52738, get(S44_52738, NM(24), SITE(67971)), get(S44_52738, NM(130), SITE(67972)), Value(69.0), Value(3.4), TX(6066)}; invoke(t103206, NM(1121), SITE(67973), t103207, uint32_t(6)); }); });
Value a2_52741 = ({ const Value t103208 = p_52737; ({ const Value t103209[] = {S44_52738, Value((num(get(S44_52738, NM(24), SITE(67974))) - 1000.0))}; invoke(t103208, NM(1510), SITE(67975), t103209, uint32_t(2)); }); }); double c2_52742 = std::cos(num(a2_52741)); double s2_52743 = std::sin(num(a2_52741));
(void)({ const Value t103210 = p_52737; ({ const Value t103211[] = {TX(6140), Value(4.4), Value((c2_52742 * 72.0)), Value((2.0 + (s2_52743 * 72.0))), Value((c2_52742 * 81.0)), Value((2.0 + (s2_52743 * 81.0)))}; invoke(t103210, NM(49), SITE(67976), t103211, uint32_t(6)); }); });
(void)({ const Value t103212 = p_52737; ({ const Value t103213[] = {add(TX(5781), get(S44_52738, NM(2750), SITE(67977))), Value(0.0), Value((-24.0)), Value(7.4), TX(6141), made(SHAPE(1301), {Value(52.0)})}; invoke(t103212, NM(440), SITE(67978), t103213, uint32_t(6)); }); });
return undefined;
}
// sign 4447
Value w7372(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_52847 = c[0]; Value px3_52848 = c[1]; Value py2_52849 = c[2]; Value h4_52850 = c[3]; Value c2_52851 = c[4]; 
if (truthy(({ const Value t103370 = self; ({ const Value t103371[] = {px3_52848, py2_52849}; invoke(t103370, NM(1144), SITE(68088), t103371, uint32_t(2)); }); }))) {
return undefined;
}
Value x_52852 = get(self, NM(7), SITE(68089)); double w_52853 = ({ double t103372 = (num(h4_52850) * 0.1); Jmax(t103372, (0.9 / num(get(self, NM(152), SITE(68090))))); });
(void)({ const Value t103374 = ({ const Value t103373 = TX(225); set(x_52852, NM(303), t103373, SITE(68091)); t103373; }); set(x_52852, NM(325), t103374, SITE(68092)); t103374; });
(void)({ const Value t103375 = c2_52851; set(x_52852, NM(289), t103375, SITE(68093)); t103375; });
(void)({ const double t103376 = w_52853; set(x_52852, NM(290), Value(t103376), SITE(68094)); t103376; });
(void)({ const Value t103377 = G.icons_145; const Value t103378 = element(t103377, k_52847); ({ const Value t103379[] = {self, px3_52848, py2_52849, h4_52850, c2_52851, Value(w_52853)}; call(t103378, t103377, t103379, uint32_t(6)); }); });
(void)({ const Value t103380 = TX(241); set(x_52852, NM(325), t103380, SITE(68095)); t103380; });
(void)({ const Value t103381 = TX(1792); set(x_52852, NM(303), t103381, SITE(68096)); t103381; });
return undefined;
}
// seg 4505
Value w7377(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_52818 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_52896 = box(c[0]); Value px3_52897 = c[1]; Value py2_52898 = c[2]; Value h4_52899 = c[3]; Value on14_52900 = c[4]; Value ghost2_52901 = c[5]; Value t103452 = c[6]; if (t103452.undef()) t103452 = Value(object()); Value o_52902 = t103452; 
if (truthy(({ const Value t103453 = get(self, NM(2349), SITE(68131)); !truthy(t103453) ? t103453 : Value(equal(s2_52896->v, TX(2))); }))) {
return undefined;
}
if (truthy(get(self, NM(751), SITE(68132)))) {
(void)({ const Value t103454 = self; ({ const Value t103455[] = {s2_52896->v, px3_52897, py2_52898}; invoke(t103454, NM(2198), SITE(68133), t103455, uint32_t(3)); }); });
}
if (truthy(({ const Value t103457 = get(self, NM(459), SITE(68134)); !truthy(t103457) ? t103457 : ({ const Value t103456[] = {on14_52900}; call(G.bright_150, undefined, t103456, uint32_t(1)); }); }))) {
(void)({ const Value t103458 = get(self, NM(459), SITE(68135)); ({ const Value t103459[] = {Value(function(w7378, "", 0, {Value(reinterpret_cast<uint64_t>(s2_52896), 0), px3_52897, py2_52898, h4_52899, on14_52900, o_52902, self}, 2))}; invoke(t103458, NM(2), SITE(68136), t103459, uint32_t(1)); }); });
}
Value x_52903 = get(self, NM(7), SITE(68137)); Value n3_52904 = ({ const Value t103460 = get(o_52902, NM(1743), SITE(68138)); truthy(t103460) ? t103460 : Value(0.0); }); Value sl_52905 = ({ const Value t103461 = get(o_52902, NM(2725), SITE(68139)); !t103461.none() ? t103461 : Value(0.1); });
(void)(s2_52896->v = Value(toStr(s2_52896->v)));
if (truthy(n3_52904)) {
(void)(s2_52896->v = ({ const Value t103462 = s2_52896->v; ({ const Value t103463[] = {n3_52904, TX(67)}; invoke(t103462, NM(1203), SITE(68140), t103463, uint32_t(2)); }); }));
}
double w_52906 = (num(h4_52899) * num(({ const Value t103464 = get(o_52902, NM(4), SITE(68141)); truthy(t103464) ? t103464 : Value(0.54); }))); double g_52907 = (num(h4_52899) * 0.2); double th2_52908 = (num(h4_52899) * num(({ const Value t103465 = get(o_52902, NM(174), SITE(68142)); truthy(t103465) ? t103465 : Value(0.13); }))); double W9_52909 = ((num(lengthOf(s2_52896->v, SITE(68143))) * (w_52906 + g_52907)) - g_52907); double sx_52910 = (truthy(get(o_52902, NM(1961), SITE(68145))) ? Jmin(1.0, ({ Value t103466 = get(o_52902, NM(1961), SITE(68144)); (num(t103466) / (W9_52909 + (num(h4_52899) * num(sl_52905)))); })) : 1.0); Value al_52911 = ({ const Value t103467 = get(o_52902, NM(265), SITE(68146)); truthy(t103467) ? t103467 : Value(0.0); });
(void)({ const Value t103468 = x_52903; invoke(t103468, NM(35), SITE(68147), nullptr, uint32_t(0)); });
(void)({ const Value t103469 = x_52903; ({ const Value t103470[] = {px3_52897, py2_52898}; invoke(t103469, NM(187), SITE(68148), t103470, uint32_t(2)); }); });
(void)({ const Value t103471 = x_52903; ({ const Value t103472[] = {Value(sx_52910), Value(1.0)}; invoke(t103471, NM(188), SITE(68149), t103472, uint32_t(2)); }); });
(void)({ const Value t103473 = x_52903; ({ const Value t103474[] = {Value(1.0), Value(0.0), Value((-num(sl_52905))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t103473, NM(1536), SITE(68150), t103474, uint32_t(6)); }); });
double p0_52912 = (truthy(al_52911) ? (less(al_52911, Value(0.0), 1) ? (-W9_52909) : 0.0) : ((-W9_52909) / 2.0));
(void)({ const Value t103475 = TX(241); set(x_52903, NM(325), t103475, SITE(68151)); t103475; });
(void)({ const double t103476 = th2_52908; set(x_52903, NM(290), Value(t103476), SITE(68152)); t103476; });
for (Walk t103477(listed({Value(0.0), Value(1.0)})); t103477.next();) { Value lit8_52913 = t103477.now();
{
Value col_52914 = (truthy(lit8_52913) ? on14_52900 : ghost2_52901);
if (!truthy(col_52914)) {
continue;
}
(void)({ const Value t103478 = col_52914; set(x_52903, NM(289), t103478, SITE(68153)); t103478; });
(void)({ const Value t103479 = x_52903; invoke(t103479, NM(119), SITE(68154), nullptr, uint32_t(0)); });
double p_52915 = p0_52912;
for (Walk t103480(s2_52896->v); t103480.next();) { Value ch2_52916 = t103480.now();
{
Value m3_52917 = ({ const Value t103481 = element(G.SEG_142, ch2_52916); !t103481.none() ? t103481 : Value(0.0); }); double t_52918 = (((-num(h4_52899)) / 2.0) + (th2_52908 / 2.0)); double b_52919 = ((num(h4_52899) / 2.0) - (th2_52908 / 2.0)); double l_52920 = (p_52915 + (th2_52908 / 2.0)); double r4_52921 = ((p_52915 + w_52906) - (th2_52908 / 2.0)); double e_52922 = (th2_52908 * 0.58); Value z_52923 = listed({listed({Value(l_52920), Value(t_52918), Value(r4_52921), Value(t_52918)}), listed({Value(r4_52921), Value(t_52918), Value(r4_52921), Value(0.0)}), listed({Value(r4_52921), Value(0.0), Value(r4_52921), Value(b_52919)}), listed({Value(l_52920), Value(b_52919), Value(r4_52921), Value(b_52919)}), listed({Value(l_52920), Value(0.0), Value(l_52920), Value(b_52919)}), listed({Value(l_52920), Value(t_52918), Value(l_52920), Value(0.0)}), listed({Value(l_52920), Value(0.0), Value(r4_52921), Value(0.0)})});
{ double i_52924 = 0.0;
for (; (i_52924 < 7.0); (i_52924 = (i_52924 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_52917)) >> (u32(i_52924) & 31))) & i32(1.0))), lit8_52913)) {
{
const Value t103483 = listOf(element(z_52923, i_52924)); Value ax2_52925 = element(t103483, 0.0); Value ay2_52926 = element(t103483, 1.0); Value bx4_52927 = element(t103483, 2.0); Value by3_52928 = element(t103483, 3.0); double dx_52929 = (equal(ax2_52925, bx4_52927) ? 0.0 : e_52922); double dy_52930 = (equal(ay2_52926, by3_52928) ? 0.0 : e_52922);
(void)({ const Value t103484 = x_52903; ({ const Value t103485[] = {add(ax2_52925, Value(dx_52929)), add(ay2_52926, Value(dy_52930))}; invoke(t103484, NM(326), SITE(68155), t103485, uint32_t(2)); }); });
(void)({ const Value t103486 = x_52903; ({ const Value t103487[] = {Value((num(bx4_52927) - dx_52929)), Value((num(by3_52928) - dy_52930))}; invoke(t103486, NM(276), SITE(68156), t103487, uint32_t(2)); }); });
}
}
} }
if (truthy(({ const Value t103488 = lit8_52913; !truthy(t103488) ? t103488 : Value(equal(ch2_52916, TX(17))); }))) {
{
(void)({ const Value t103489 = x_52903; ({ const Value t103490[] = {Value(((l_52920 + r4_52921) / 2.0)), Value((e_52922 * 0.6))}; invoke(t103489, NM(326), SITE(68157), t103490, uint32_t(2)); }); });
(void)({ const Value t103491 = x_52903; ({ const Value t103492[] = {Value((r4_52921 - (th2_52908 * 0.1))), Value((b_52919 + (th2_52908 / 2.0)))}; invoke(t103491, NM(276), SITE(68158), t103492, uint32_t(2)); }); });
}
}
(void)(p_52915 = (p_52915 + (w_52906 + g_52907)));
}
}
(void)({ const Value t103493 = x_52903; invoke(t103493, NM(291), SITE(68159), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_52902, NM(2768), SITE(68160)))) {
(void)({ Value t103495; t103495 = ({ const Value t103496 = _Pen_52818->v; const Value t103497 = get(t103496, NM(717), SITE(68161)); if (t103497.none()) goto L103494; ({ const Value t103498[] = {x_52903, ({ const Value t103499 = s2_52896->v; invoke(t103499, NM(328), SITE(68162), nullptr, uint32_t(0)); }), Value((p0_52912 + (({ Value t103501 = lengthOf(s2_52896->v, SITE(68163)); (num(t103501) - num(lengthOf(({ const Value t103500 = s2_52896->v; invoke(t103500, NM(2769), SITE(68164), nullptr, uint32_t(0)); }), SITE(68165)))); }) * (w_52906 + g_52907)))), Value(((-num(h4_52899)) / 2.0)), Value(((num(lengthOf(({ const Value t103502 = s2_52896->v; invoke(t103502, NM(328), SITE(68166), nullptr, uint32_t(0)); }), SITE(68167))) * (w_52906 + g_52907)) - g_52907)), h4_52899}; call(t103497, t103496, t103498, uint32_t(6)); }); }); L103494: t103495; });
}
(void)({ const Value t103503 = x_52903; invoke(t103503, NM(40), SITE(68168), nullptr, uint32_t(0)); });
return undefined;
}
// back 5167
Value w7462(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53351 = c[0]; Value S44_53352 = c[1]; 
Value H7_53353 = row({-144.0, 22.0, -104.0, -84.0, -62.0, -100.0, 62.0, -100.0, 104.0, -84.0, 144.0, 22.0, 122.0, 100.0, -122.0, 100.0});
(void)({ const Value t104367 = p_53351; ({ const Value t104368[] = {H7_53353, Value(5.0), TX(5928), TX(6215), Value(1.6)}; invoke(t104367, NM(509), SITE(68747), t104368, uint32_t(5)); }); });
(void)({ const Value t104369 = p_53351; ({ const Value t104370[] = {({ const Value t104371 = H7_53353; ({ const Value t104372[] = {Value(function(w7463, "", 2, {}, 2))}; invoke(t104371, NM(16), SITE(68748), t104372, uint32_t(1)); }); }), Value(4.0), ({ const Value t104373 = p_53351; ({ const Value t104374[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(6216), TX(376)}; invoke(t104373, NM(335), SITE(68749), t104374, uint32_t(6)); }); })}; invoke(t104369, NM(509), SITE(68750), t104370, uint32_t(3)); }); });
(void)({ const Value t104375 = self; ({ const Value t104376[] = {p_53351, S44_53352, Value(function(w7464, "", 2, {S44_53352}, 2))}; invoke(t104375, NM(1156), SITE(68751), t104376, uint32_t(3)); }); });
(void)({ const Value t104377 = p_53351; ({ const Value t104378[] = {S44_53352, Value(91.0), Value(12.5), TX(6217), made(SHAPE(1298), {({ Obj* t104379 = object(2); copyInto(t104379, G.SQUARE_169); t104379->put(NM(2725), Value(0.16)); Value{t104379}; }), TX(6218)})}; invoke(t104377, NM(2749), SITE(68752), t104378, uint32_t(5)); }); });
(void)({ const Value t104380 = p_53351; ({ const Value t104381[] = {row({-124.0, 63.0, -44.0, 63.0, -36.0, 57.0, 36.0, 57.0, 44.0, 63.0, 124.0, 63.0, 110.0, 93.0, -110.0, 93.0}), Value(2.0), TX(6219)}; invoke(t104380, NM(509), SITE(68753), t104381, uint32_t(3)); }); });
(void)({ const Value t104382 = p_53351; ({ const Value t104383[] = {add(TX(6220), get(S44_53352, NM(2750), SITE(68754))), Value(0.0), Value(45.5), Value(7.5), TX(4471), made(SHAPE(1222), {Value(1.0)})}; invoke(t104382, NM(440), SITE(68755), t104383, uint32_t(6)); }); });
(void)({ const Value t104384 = p_53351; ({ const Value t104385[] = {TX(5609), Value((-100.0)), Value(71.0), Value(7.0), TX(6221), made(SHAPE(1347), {Value(700.0), Value(1.0), Value(4.6)})}; invoke(t104384, NM(440), SITE(68756), t104385, uint32_t(6)); }); });
return undefined;
}
// live 5360
Value w7479(const Call& c) { Globals& G = *now_; (void)c;     Value p_53442 = c[0]; Value S44_53443 = c[1]; Value D11_53444 = c[2]; Value v_53445 = c[3]; 
(void)({ const Value t104670 = p_53442; ({ const Value t104671[] = {get(v_53445, NM(38), SITE(68947)), Value((-63.0)), Value(64.0), Value(19.0), ({ const Value t104672 = v_53445; ({ const Value t104673[] = {TX(6281), TX(6282)}; invoke(t104672, NM(190), SITE(68948), t104673, uint32_t(2)); }); }), TX(6283), made(SHAPE(1301), {Value(18.0)})}; invoke(t104670, NM(2754), SITE(68949), t104671, uint32_t(7)); }); });
(void)({ const Value t104674 = p_53442; ({ const Value t104675[] = {get(v_53445, NM(1119), SITE(68950)), Value((-31.0)), Value(60.5), Value(14.5), TX(6281), TX(6283), made(SHAPE(1302), {Value(3.0), Value(33.0)})}; invoke(t104674, NM(2754), SITE(68951), t104675, uint32_t(7)); }); });
(void)({ const Value t104676 = p_53442; ({ const Value t104677[] = {get(v_53445, NM(2755), SITE(68952)), Value((-31.0)), Value(72.8), Value(6.4), TX(6284), made(SHAPE(1303), {Value(1.0), Value(33.0)})}; invoke(t104676, NM(39), SITE(68953), t104677, uint32_t(6)); }); });
(void)({ const Value t104678 = p_53442; ({ const Value t104679[] = {Value((-44.0)), Value(0.0), ({ const Value t104680 = p_53442; ({ const Value t104681[] = {S44_53443, get(v_53445, NM(0), SITE(68954))}; invoke(t104680, NM(1510), SITE(68955), t104681, uint32_t(2)); }); }), TX(5537), Value(86.0), Value(5.6), TX(6285), Value(0.0)}; invoke(t104678, NM(1520), SITE(68956), t104679, uint32_t(8)); }); });
(void)({ const Value t104682 = p_53442; ({ const Value t104683[] = {Value((-44.0)), Value(0.0), Value(17.0), TX(5519)}; invoke(t104682, NM(349), SITE(68957), t104683, uint32_t(4)); }); });
(void)({ const Value t104684 = p_53442; ({ const Value t104685[] = {Value((-44.0)), Value(0.0), Value(17.0), Value(1.0), TX(6286)}; invoke(t104684, NM(48), SITE(68958), t104685, uint32_t(5)); }); });
(void)({ const Value t104686 = p_53442; ({ const Value t104687[] = {Value(94.0), Value((-55.0)), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t104688[] = {get(v_53445, NM(174), SITE(68959)), D11_53444}; call(G.press_158, undefined, t104688, uint32_t(2)); }), TX(6285)}; invoke(t104686, NM(2753), SITE(68960), t104687, uint32_t(7)); }); });
(void)({ const Value t104689 = p_53442; ({ const Value t104690[] = {Value(109.0), Value(0.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t104691[] = {get(v_53445, NM(174), SITE(68961))}; call(G.water_156, undefined, t104691, uint32_t(1)); }), TX(6285)}; invoke(t104689, NM(2753), SITE(68962), t104690, uint32_t(7)); }); });
(void)({ const Value t104692 = p_53442; ({ const Value t104693[] = {Value(94.0), Value(55.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t104694[] = {get(v_53445, NM(174), SITE(68963))}; call(G.oilP_154, undefined, t104694, uint32_t(1)); }), TX(6285)}; invoke(t104692, NM(2753), SITE(68964), t104693, uint32_t(7)); }); });
return undefined;
}
// function 6090
Value w7528(const Call& c) { (void)c;   const Value p_53743 = c.fn->held_()[0];  const Value t105792 = listOf(c[0]); Value c2_53755 = element(t105792, 0.0); Value on14_53756 = element(t105792, 1.0); Value i_53757 = c[1]; 
return ({ const Value t105793 = p_53743; ({ const Value t105794[] = {Value(((-13.5) + (num(i_53757) * 9.5))), Value(64.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on14_53756) ? c2_53755 : TX(5539))}; invoke(t105793, NM(488), SITE(69638), t105794, uint32_t(6)); }); });
}
// function 6253
Value w7548(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double k_53826 = num(c.fn->held_()[0]); const Value p_53822 = c.fn->held_()[1];  Value i_53829 = c[0]; Value f3_53830 = c[1]; 
if (less(f3_53830, Value(k_53826), 2)) {
(void)({ const Value t106019 = self; ({ const Value t106020[] = {p_53822, f3_53830, TX(6530)}; invoke(t106019, NM(433), SITE(69800), t106020, uint32_t(3)); }); });
}
return undefined;
}
// function 6496
Value w7576(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_53939 = c.fn->held_()[0]; const Value p_53934 = c.fn->held_()[1];  Value i_53947 = c[0]; Value f3_53948 = c[1]; 
if (less(f3_53948, b_53939, 2)) {
(void)({ const Value t106382 = self; ({ const Value t106383[] = {p_53934, Value(1.0), f3_53948, TX(6587), Value(14.0)}; invoke(t106382, NM(1734), SITE(70031), t106383, uint32_t(5)); }); });
}
return undefined;
}
// function 7475
Value w7673(const Call& c) { Globals& G = *now_; (void)c;     Value n3_54459 = c[0]; 
return Value(Jround(num(({ const Value t107735[] = {n3_54459, Value(0.0), Value(255.0)}; call(G.clamp3_188, undefined, t107735, uint32_t(3)); }))));
}
// function 7488
Value w7676(const Call& c) { Globals& G = *now_; (void)c;   const Value p_54465 = c.fn->held_()[0]; const Value q2_54466 = c.fn->held_()[1]; const Value f3_54464 = c.fn->held_()[2];  Value i_54467 = c[0]; 
return ({ const Value t107758[] = {element(p_54465, i_54467), element(q2_54466, i_54467), f3_54464}; call(G.mix2_189, undefined, t107758, uint32_t(3)); });
}
// function 8037
Value w7748(const Call& c) { (void)c;   const Value put7_54728 = c.fn->held_()[0];  Value c3_54732 = c[0]; 
return Value(({ Value t108202 = get(c3_54732, NM(152), SITE(71717)); equal(t108202, element(put7_54728, 3.0)); }));
}
// function 8081
Value w7755(const Call& c) { (void)c;   const Value n3_54748 = c.fn->held_()[0]; const Value D11_54747 = c.fn->held_()[1];  Value c2_54756 = c[0]; Value j_54757 = c[1]; 
return ({ const bool t108278 = !equal(j_54757, n3_54748); !t108278 ? Value(t108278) : ({ const Value t108277 = ({ const Value t108272 = ({ const Value t108271 = get(c2_54756, NM(2191), SITE(71780)); truthy(t108271) ? t108271 : Value(equal(get(c2_54756, NM(152), SITE(71781)), TX(6760))); }); truthy(t108272) ? t108272 : get(c2_54756, NM(150), SITE(71782)); }); truthy(t108277) ? t108277 : Value(({ double t108276 = ({ double t108275 = ({ Value t108273 = get(c2_54756, NM(7), SITE(71783)); (num(t108273) - num(get(D11_54747, NM(7), SITE(71784)))); }); Jhypot(t108275, ({ Value t108274 = get(c2_54756, NM(8), SITE(71785)); (num(t108274) - num(get(D11_54747, NM(8), SITE(71786)))); })); }); (t108276 > (num(get(D11_54747, NM(61), SITE(71787))) * 0.95)); })); }); });
}
// w 8372
double f7789(double q2_54958, Value r4_54947, Value kc_54951) { 
return ({ double t108738 = (num(r4_54947) * q2_54958); Jmax(t108738, (0.7 / num(kc_54951))); });
}
// function 8916
Value w7857(const Call& c) { (void)c;   const Value v_55197 = c.fn->held_()[0];  const Value t109522 = listOf(c[0]); Value w_55198 = element(t109522, 0.0); Value g_55199 = element(t109522, 1.0); Value i_55200 = c[1]; 
return listed({(equal(i_55200, Value(1.0)) ? TX(6824) : (equal(i_55200, Value(2.0)) ? TX(6825) : w_55198)), element(v_55197, i_55200), g_55199});
}
// inside 9079
Value w7885(const Call& c) { (void)c;     Value l_55302 = c[0]; Value x_55303 = c[1]; Value y_55304 = c[2]; 
bool q2_55305 = false;
{ double i_55306 = 0.0; double j_55307 = (num(lengthOf(l_55302, SITE(73133))) - 1.0);
for (; ({ double t109759 = i_55306; less(Value(t109759), lengthOf(l_55302, SITE(73134)), 0); }); (void)(j_55307 = ({ const double t109757 = i_55306; i_55306 = (t109757 + 1.0); t109757; }))) {
if ((({ bool t109760 = less(element(element(l_55302, i_55306), 1.0), y_55304, 1); !(t109760 == less(element(element(l_55302, j_55307), 1.0), y_55304, 1)); }) && less(x_55303, ({ double t109765 = ({ double t109764 = ({ double t109762 = ({ Value t109761 = element(element(l_55302, j_55307), 0.0); (num(t109761) - num(element(element(l_55302, i_55306), 0.0))); }); (t109762 * (num(y_55304) - num(element(element(l_55302, i_55306), 1.0)))); }); (t109764 / ({ Value t109763 = element(element(l_55302, j_55307), 1.0); (num(t109763) - num(element(element(l_55302, i_55306), 1.0))); })); }); add(Value(t109765), element(element(l_55302, i_55306), 0.0)); }), 0))) {
(void)(q2_55305 = !q2_55305);
}
} }
return Value(q2_55305);
}
// soften 9700
Value w7914(const Call& c) { Globals& G = *now_; (void)c;     Value c2_55405 = c[0]; Value css12_55406 = c[1]; Value poly2_55407 = c[2]; Value l_55408 = c[3]; Value soft9_55409 = c[4]; Value paint4_55410 = c[5]; Value name_55411 = c[6]; 
if (!truthy(({ const Value t109889 = G.POINTED_338; ({ const Value t109890[] = {name_55411}; invoke(t109889, NM(72), SITE(73201), t109890, uint32_t(1)); }); }))) {
{
for (Walk t109891((less(soft9_55409, Value(9.0), 1) ? G.MANY_337 : G.FEW2_336)); t109891.next();) { const Value t109892 = listOf(t109891.now()); Value e_55413 = element(t109892, 0.0); Value a2_55414 = element(t109892, 1.0);
{
(void)({ const Value t109893 = c2_55405; invoke(t109893, NM(119), SITE(73202), nullptr, uint32_t(0)); });
{ double i_55415 = 0.0;
for (; ({ double t109895 = i_55415; less(Value(t109895), lengthOf(l_55408, SITE(73203)), 0); }); (void)(i_55415 = (i_55415 + 5.0))) {
(void)({ const Value t109896[] = {c2_55405, ({ const Value t109898 = element(l_55408, i_55415); Value t109897 = get(t109898, NM(424), SITE(73204)); if (!truthy(t109897)) { t109897 = f35(element(l_55408, i_55415), undefined); set(t109898, NM(424), t109897, SITE(73205)); } t109897; }), element(l_55408, (i_55415 + 1.0)), element(l_55408, (i_55415 + 2.0)), element(l_55408, (i_55415 + 3.0)), Value(Jmax(0.35, (1.0 + ({ double t109899 = (num(e_55413) * num(soft9_55409)); (t109899 / ((num(element(l_55408, (i_55415 + 3.0))) * 0.5) + 4.0)); }))))}; call(poly2_55407, undefined, t109896, uint32_t(6)); });
} }
(void)({ const Value t109901 = ({ const Value t109900[] = {paint4_55410, a2_55414}; call(css12_55406, undefined, t109900, uint32_t(2)); }); set(c2_55405, NM(27), t109901, SITE(73206)); t109901; });
(void)({ const Value t109902 = c2_55405; invoke(t109902, NM(204), SITE(73207), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value n3_55412 = ({ const Value t109903[] = {Value((std::ceil((num(soft9_55409) / 1.3)) + 2.0)), Value(4.0), Value(11.0)}; call(G.clamp4_264, undefined, t109903, uint32_t(3)); });
{ double k_55416 = 0.0;
for (; less(Value(k_55416), n3_55412, 0); (k_55416 = (k_55416 + 1.0))) {
{
double e_55417 = ({ double t109905 = (truthy(double(i32(k_55416) & i32(1.0))) ? 1.0 : (-1.0)); (t109905 * (0.5 - (((k_55416 + 0.5) / 2.0) / num(n3_55412)))); });
(void)({ const Value t109906 = c2_55405; invoke(t109906, NM(119), SITE(73208), nullptr, uint32_t(0)); });
{ double i_55418 = 0.0;
for (; ({ double t109908 = i_55418; less(Value(t109908), lengthOf(l_55408, SITE(73209)), 0); }); (void)(i_55418 = (i_55418 + 5.0))) {
(void)({ const Value t109909[] = {c2_55405, ({ const Value t109911 = element(l_55408, i_55418); Value t109910 = get(t109911, NM(424), SITE(73210)); if (!truthy(t109910)) { t109910 = f35(element(l_55408, i_55418), undefined); set(t109911, NM(424), t109910, SITE(73211)); } t109910; }), ({ Value t109912 = element(l_55408, (i_55418 + 1.0)); add(t109912, Value(((e_55417 * num(soft9_55409)) * 1.25))); }), element(l_55408, (i_55418 + 2.0)), element(l_55408, (i_55418 + 3.0))}; call(poly2_55407, undefined, t109909, uint32_t(5)); });
} }
(void)({ const Value t109915 = ({ const Value t109913[] = {paint4_55410, ({ const Value t109914[] = {Value((((1.15 - (2.0 * std::fabs(e_55417))) * 3.6) / num(n3_55412))), Value(0.08), Value(0.8)}; call(G.clamp4_264, undefined, t109914, uint32_t(3)); })}; call(css12_55406, undefined, t109913, uint32_t(2)); }); set(c2_55405, NM(27), t109915, SITE(73212)); t109915; });
(void)({ const Value t109916 = c2_55405; invoke(t109916, NM(204), SITE(73213), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// wear2 10594
Value w7985(const Call& c) { Globals& G = *now_; (void)c;     Value i_55951 = c[0]; Value v_55952 = c[1]; 
(void)({ const Value t110981 = v_55952; put(G.mine_381, i_55951, t110981); t110981; });
return undefined;
}
// over25 10940
Value f8029(double dx2_56121, double dy2_56122, double r5_56123, double n3_56124, Value ax2_56090, Value ay2_56091, Value am_56093, Value aw_56092) { if (missing(n3_56124)) n3_56124 = 6.0; 
return ({ const Value t111204 = global(NM(122), SITE(74108)); ({ const Value t111205[] = {made(SHAPE(6), {Value((n3_56124 + 1.0))}), Value(function(w8030, "", 2, {Value(n3_56124), ax2_56090, Value(dx2_56121), ay2_56091, am_56093, Value(dy2_56122), aw_56092, Value(r5_56123)}, 2))}; invoke(t111204, NM(123), SITE(74109), t111205, uint32_t(2)); }); });
}
// rungs 12119
Value w8147(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56489 = c[0]; Value x02_56490 = c[1]; Value x12_56491 = c[2]; Value y02_56492 = c[3]; Value y12_56493 = c[4]; Value t112227 = c[5]; if (t112227.undef()) t112227 = Value(6.0); Value n3_56494 = t112227; Value t112228 = c[6]; if (t112228.undef()) t112228 = TX(152); Value col_56495 = t112228; 
for (Walk t112229(listed({x02_56490, x12_56491})); t112229.next();) { Value x_56496 = t112229.now();
(void)({ const Value t112230 = P15_56489; ({ const Value t112231[] = {glue({TX(89), x_56496, TX(1), y02_56492, TX(69), x_56496, TX(1), y12_56493}), Value(2.4), col_56495, Value(1.0)}; invoke(t112230, NM(117), SITE(74403), t112231, uint32_t(4)); }); });
}
{ double i_56497 = 0.0;
for (; less(Value(i_56497), n3_56494, 0); (i_56497 = (i_56497 + 1.0))) {
{
Value y_56498 = ({ const Value t112233[] = {({ const Value t112234[] = {y02_56492, y12_56493, Value(((i_56497 + 0.5) / num(n3_56494)))}; call(G.I_443, undefined, t112234, uint32_t(3)); })}; call(G.N2_442, undefined, t112233, uint32_t(1)); });
(void)({ const Value t112235 = P15_56489; ({ const Value t112236[] = {glue({TX(89), x02_56490, TX(1), y_56498, TX(69), x12_56491, TX(1), y_56498}), Value(1.9), col_56495, Value(1.0)}; invoke(t112235, NM(117), SITE(74404), t112236, uint32_t(4)); }); });
(void)({ const Value t112237 = P15_56489; ({ const Value t112238[] = {glue({TX(89), x02_56490, TX(1), Value((num(y_56498) - 1.0)), TX(69), x12_56491, TX(1), Value((num(y_56498) - 1.0))}), Value(0.5), TX(70), Value(0.5)}; invoke(t112237, NM(117), SITE(74405), t112238, uint32_t(4)); }); });
}
} }
return undefined;
}
// lid 12514
Value w8174(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56579 = c[0]; 
(void)({ const Value t112698 = P15_56579; ({ const Value t112699[] = {({ const Value t112700[] = {Value((-74.0)), Value(200.0), Value(74.0), Value(210.0)}; call(G.bx3_445, undefined, t112700, uint32_t(4)); }), TX(165), Value(0.8)}; invoke(t112698, NM(116), SITE(74529), t112699, uint32_t(3)); }); });
return undefined;
}
// nose 13616
Value w8258(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56754 = c[0]; 
(void)({ const Value t113945 = P15_56754; ({ const Value t113946[] = {({ const Value t113947[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov3_446, undefined, t113947, uint32_t(4)); }), Value(0.8), TX(123), Value(0.5)}; invoke(t113945, NM(117), SITE(74877), t113946, uint32_t(4)); }); });
(void)({ const Value t113948 = P15_56754; ({ const Value t113949[] = {({ const Value t113950[] = {Value(30.0), Value(88.0), Value(46.0), Value(126.0)}; call(G.bx3_445, undefined, t113950, uint32_t(4)); }), TX(119)}; invoke(t113948, NM(129), SITE(74878), t113949, uint32_t(2)); }); });
return undefined;
}
// first 14146
Value w8293(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56839 = c[0]; Value back6_56840 = c[1]; 
if (truthy(back6_56840)) {
{
(void)({ const Value t114385 = P15_56839; ({ const Value t114386[] = {({ const Value t114387[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx3_445, undefined, t114387, uint32_t(5)); }), TX(165)}; invoke(t114385, NM(116), SITE(75015), t114386, uint32_t(2)); }); });
(void)({ const Value t114388 = P15_56839; ({ const Value t114389[] = {({ const Value t114390[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx3_445, undefined, t114390, uint32_t(5)); }), Value(88.0), Value(276.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t114388, NM(127), SITE(75016), t114389, uint32_t(4)); }); });
}
}
(void)({ const Value t114391[] = {P15_56839, Value(92.0), Value(118.0)}; call(G.deck_529, undefined, t114391, uint32_t(3)); });
(void)({ const Value t114392 = P15_56839; ({ const Value t114393[] = {({ const Value t114394[] = {Value(104.0), Value(90.0), Value(122.0), Value(118.0), Value(3.0)}; call(G.bx3_445, undefined, t114394, uint32_t(5)); }), TX(165)}; invoke(t114392, NM(129), SITE(75017), t114393, uint32_t(2)); }); });
return undefined;
}
// stacks 14306
Value w8303(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56880 = c[0]; Value x_56881 = c[1]; Value y02_56882 = c[2]; Value y12_56883 = c[3]; 
Value d_56884 = ({ const Value t114576[] = {Value((num(x_56881) - 6.4)), y02_56882, add(x_56881, Value(6.4)), y12_56883, Value(2.0)}; call(G.bx3_445, undefined, t114576, uint32_t(5)); });
(void)({ const Value t114577 = P15_56880; ({ const Value t114578[] = {d_56884, TX(116)}; invoke(t114577, NM(129), SITE(75080), t114578, uint32_t(2)); }); });
(void)({ const Value t114579 = P15_56880; ({ const Value t114580[] = {({ const Value t114581[] = {Value((num(x_56881) - 6.4)), y02_56882, Value((num(x_56881) - 2.6)), y12_56883, Value(1.0)}; call(G.bx3_445, undefined, t114581, uint32_t(5)); }), TX(70), Value(0.4)}; invoke(t114579, NM(129), SITE(75081), t114580, uint32_t(3)); }); });
(void)({ const Value t114582 = P15_56880; ({ const Value t114583[] = {({ const Value t114584[] = {add(x_56881, Value(3.4)), y02_56882, add(x_56881, Value(6.4)), y12_56883, Value(1.0)}; call(G.bx3_445, undefined, t114584, uint32_t(5)); }), TX(70), Value(0.3)}; invoke(t114582, NM(129), SITE(75082), t114583, uint32_t(3)); }); });
(void)({ const Value t114585 = P15_56880; ({ const Value t114586[] = {d_56884, Value(0.5), TX(70), Value(0.7)}; invoke(t114585, NM(128), SITE(75083), t114586, uint32_t(4)); }); });
{ Value y_56885 = add(y02_56882, Value(30.0));
for (; ({ Value t114588 = y_56885; less(t114588, add(y02_56882, Value(90.0)), 0); }); (void)(y_56885 = add(y_56885, Value(9.0)))) {
(void)({ const Value t114589 = P15_56880; ({ const Value t114590[] = {glue({TX(89), Value((num(x_56881) - 4.6)), TX(1), y_56885, TX(69), add(x_56881, Value(4.6)), TX(1), y_56885}), Value(2.2), TX(70), Value(0.55)}; invoke(t114589, NM(128), SITE(75084), t114590, uint32_t(4)); }); });
} }
return undefined;
}
// beacon 15704
Value w8407(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57158 = c[0]; Value x_57159 = c[1]; Value y_57160 = c[2]; 
(void)({ const Value t116233 = P15_57158; ({ const Value t116234[] = {({ const Value t116235[] = {Value((num(x_57159) - 6.0)), y_57160, add(x_57159, Value(6.0)), add(y_57160, Value(4.0)), Value(1.0)}; call(G.bx3_445, undefined, t116235, uint32_t(5)); }), TX(119)}; invoke(t116233, NM(116), SITE(75671), t116234, uint32_t(2)); }); });
Value d_57161 = ({ const Value t116236[] = {Value((num(x_57159) - 5.0)), add(y_57160, Value(3.0)), add(x_57159, Value(5.0)), add(y_57160, Value(14.0)), Value(4.0)}; call(G.bx3_445, undefined, t116236, uint32_t(5)); });
(void)({ const Value t116237 = P15_57158; ({ const Value t116238[] = {d_57161, TX(149)}; invoke(t116237, NM(116), SITE(75672), t116238, uint32_t(2)); }); });
(void)({ const Value t116239 = P15_57158; ({ const Value t116240[] = {d_57161, add(y_57160, Value(3.0)), add(y_57160, Value(14.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t116239, NM(127), SITE(75673), t116240, uint32_t(4)); }); });
return undefined;
}
// back 15751
Value w8414(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57180 = c[0]; 
(void)({ const Value t116273[] = {P15_57180, Value((-106.0)), Value(82.0), Value(106.0), Value(126.0)}; call(G.dust_569, undefined, t116273, uint32_t(5)); });
Value d_57181 = ({ const Value t116274[] = {Value((-38.0)), Value(104.0), Value(38.0), Value(258.0), Value(16.0)}; call(G.bx3_445, undefined, t116274, uint32_t(5)); });
(void)({ const Value t116275 = P15_57180; ({ const Value t116276[] = {d_57181, listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t116275, NM(116), SITE(75685), t116276, uint32_t(2)); }); });
(void)({ const Value t116277 = P15_57180; ({ const Value t116278[] = {d_57181, Value(104.0), Value(258.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t116277, NM(127), SITE(75686), t116278, uint32_t(4)); }); });
(void)({ const Value t116279 = P15_57180; ({ const Value t116280[] = {d_57181, Value(3.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t116279, NM(117), SITE(75687), t116280, uint32_t(4)); }); });
(void)({ const Value t116281 = P15_57180; ({ const Value t116282[] = {({ const Value t116283[] = {Value((-33.0)), Value(109.0), Value(33.0), Value(253.0), Value(12.0)}; call(G.bx3_445, undefined, t116283, uint32_t(5)); }), Value(0.6), TX(70), Value(0.5)}; invoke(t116281, NM(117), SITE(75688), t116282, uint32_t(4)); }); });
(void)({ const Value t116284[] = {P15_57180, ({ const Value t116285[] = {Value(0.0), Value(216.0), Value(17.0)}; call(G.ov3_446, undefined, t116285, uint32_t(3)); }), Value(199.0), Value(233.0), Value(2.6)}; call(G.one_488, undefined, t116284, uint32_t(5)); });
(void)({ const Value t116286 = P15_57180; ({ const Value t116287[] = {({ const Value t116288[] = {Value(0.0), Value(160.0), Value(13.0)}; call(G.ov3_446, undefined, t116288, uint32_t(3)); }), Value(3.0), TX(128), Value(1.0)}; invoke(t116286, NM(117), SITE(75689), t116287, uint32_t(4)); }); });
(void)({ const Value t116289 = P15_57180; ({ const Value t116290[] = {TX(7226), Value(2.0), TX(128), Value(1.0)}; invoke(t116289, NM(117), SITE(75690), t116290, uint32_t(4)); }); });
(void)({ const Value t116291 = P15_57180; ({ const Value t116292[] = {({ const Value t116293[] = {Value(44.0), Value(126.0), Value(3.0)}; call(G.ov3_446, undefined, t116293, uint32_t(3)); }), TX(128)}; invoke(t116291, NM(129), SITE(75691), t116292, uint32_t(2)); }); });
(void)({ const Value t116294 = P15_57180; ({ const Value t116295[] = {({ const Value t116296[] = {Value(44.0), Value(240.0), Value(3.0)}; call(G.ov3_446, undefined, t116296, uint32_t(3)); }), TX(128)}; invoke(t116294, NM(129), SITE(75692), t116295, uint32_t(2)); }); });
(void)({ const Value t116297[] = {P15_57180, Value((-18.0)), Value(18.0), Value(56.0), Value(104.0), Value(3.0)}; call(G.rungs_489, undefined, t116297, uint32_t(6)); });
(void)({ const Value t116298[] = {P15_57180, listed({listed({Value(66.0), Value(92.0)}), listed({Value(96.0), Value(92.0)}), listed({Value(97.0), Value(102.0)}), listed({Value(66.0), Value(102.0)})}), TX(7227), Value(false), Value(2.0)}; call(G.lam_7283, undefined, t116298, uint32_t(5)); });
(void)({ const Value t116299[] = {P15_57180, Value(58.0), Value(90.0), Value(180.0), Value(216.0), Value(6.0)}; call(G.vents_508, undefined, t116299, uint32_t(6)); });
(void)({ const Value t116300 = P15_57180; ({ const Value t116301[] = {({ const Value t116302[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx3_445, undefined, t116302, uint32_t(5)); }), TX(129), Value(0.7)}; invoke(t116300, NM(116), SITE(75693), t116301, uint32_t(3)); }); });
(void)({ const Value t116303 = P15_57180; ({ const Value t116304[] = {({ const Value t116305[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx3_445, undefined, t116305, uint32_t(5)); }), Value(0.7), TX(70), Value(0.7)}; invoke(t116303, NM(117), SITE(75694), t116304, uint32_t(4)); }); });
return undefined;
}
// front 16344
Value w8473(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57310 = c[0]; 
Value B14_57311 = ({ const Value t116950[] = {G.S0_583, TX(7290)}; call(G.hull_578, undefined, t116950, uint32_t(2)); });
(void)({ const Value t116951 = P15_57310; ({ const Value t116952[] = {Value(80.9), Value(36.0), Value(24.5)}; invoke(t116951, NM(150), SITE(75892), t116952, uint32_t(3)); }); });
(void)({ const Value t116953 = P15_57310; ({ const Value t116954[] = {({ const Value t116955[] = {TX(7291)}; call(G.m_577, undefined, t116955, uint32_t(1)); }), TX(70)}; invoke(t116953, NM(116), SITE(75893), t116954, uint32_t(2)); }); });
(void)({ const Value t116956 = P15_57310; ({ const Value t116957[] = {B14_57311}; invoke(t116956, NM(116), SITE(75894), t116957, uint32_t(1)); }); });
(void)({ const Value t116958[] = {P15_57310, B14_57311, Value(191.6), Value(137.6), Value(16.0), Value(60.0)}; call(G.round3_581, undefined, t116958, uint32_t(6)); });
(void)({ const Value t116959 = P15_57310; ({ const Value t116960[] = {({ const Value t116961[] = {TX(7292)}; call(G.m_577, undefined, t116961, uint32_t(1)); }), TX(70)}; invoke(t116959, NM(116), SITE(75895), t116960, uint32_t(2)); }); });
(void)({ const Value t116962 = P15_57310; ({ const Value t116963[] = {({ const Value t116964[] = {TX(7293)}; call(G.m_577, undefined, t116964, uint32_t(1)); }), Value(98.0), Value(130.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t116962, NM(127), SITE(75896), t116963, uint32_t(4)); }); });
(void)({ const Value t116965 = P15_57310; ({ const Value t116966[] = {({ const Value t116967[] = {TX(7294)}; call(G.s_576, undefined, t116967, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t116965, NM(128), SITE(75897), t116966, uint32_t(4)); }); });
(void)({ const Value t116968 = P15_57310; ({ const Value t116969[] = {({ const Value t116970[] = {TX(7295)}; call(G.s_576, undefined, t116970, uint32_t(1)); }), Value(82.0), Value(98.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.22)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t116968, NM(135), SITE(75898), t116969, uint32_t(4)); }); });
(void)({ const Value t116971 = P15_57310; ({ const Value t116972[] = {({ const Value t116973[] = {TX(7296)}; call(G.s_576, undefined, t116973, uint32_t(1)); }), Value(0.3), TX(123), Value(0.35)}; invoke(t116971, NM(128), SITE(75899), t116972, uint32_t(4)); }); });
Value K2_57312 = ({ const Value t116974[] = {TX(7297)}; call(G.m_577, undefined, t116974, uint32_t(1)); });
(void)({ const Value t116975 = P15_57310; ({ const Value t116976[] = {K2_57312, Value(78.0), Value(98.0), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(0.25), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t116975, NM(127), SITE(75900), t116976, uint32_t(4)); }); });
(void)({ const Value t116977 = P15_57310; ({ const Value t116978[] = {({ const Value t116979[] = {TX(7298)}; call(G.s_576, undefined, t116979, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t116977, NM(128), SITE(75901), t116978, uint32_t(4)); }); });
Value T6_57313 = ({ const Value t116980[] = {TX(7299)}; call(G.m_577, undefined, t116980, uint32_t(1)); });
(void)({ const Value t116981 = P15_57310; ({ const Value t116982[] = {T6_57313}; invoke(t116981, NM(116), SITE(75902), t116982, uint32_t(1)); }); });
(void)({ const Value t116983 = P15_57310; ({ const Value t116984[] = {T6_57313, Value(87.4), Value(102.6), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.3), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t116983, NM(127), SITE(75903), t116984, uint32_t(4)); }); });
(void)({ const Value t116985 = P15_57310; ({ const Value t116986[] = {({ const Value t116987[] = {TX(7300)}; call(G.s_576, undefined, t116987, uint32_t(1)); }), Value(0.35), TX(123), Value(0.42)}; invoke(t116985, NM(128), SITE(75904), t116986, uint32_t(4)); }); });
(void)({ const Value t116988 = P15_57310; ({ const Value t116989[] = {({ const Value t116990[] = {TX(7301)}; call(G.m_577, undefined, t116990, uint32_t(1)); }), TX(70)}; invoke(t116988, NM(116), SITE(75905), t116989, uint32_t(2)); }); });
(void)({ const Value t116991 = P15_57310; ({ const Value t116992[] = {({ const Value t116993[] = {TX(7302)}; call(G.m_577, undefined, t116993, uint32_t(1)); }), TX(113), Value(0.5)}; invoke(t116991, NM(116), SITE(75906), t116992, uint32_t(3)); }); });
Value G23_57314 = ({ const Value t116994[] = {TX(7303)}; call(G.m_577, undefined, t116994, uint32_t(1)); });
(void)({ const Value t116995 = P15_57310; ({ const Value t116996[] = {G23_57314, TX(70)}; invoke(t116995, NM(116), SITE(75907), t116996, uint32_t(2)); }); });
(void)({ const Value t116997 = P15_57310; ({ const Value t116998[] = {G23_57314, Value(0.5), TX(123), Value(0.8)}; invoke(t116997, NM(117), SITE(75908), t116998, uint32_t(4)); }); });
(void)({ const Value t116999 = P15_57310; ({ const Value t117000[] = {({ const Value t117001[] = {TX(7304)}; call(G.m_577, undefined, t117001, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t116999, NM(116), SITE(75909), t117000, uint32_t(2)); }); });
for (Walk t117002(listed({Value(12.2), Value(24.4), Value(36.6)})); t117002.next();) { Value x_57316 = t117002.now();
(void)({ const Value t117003 = P15_57310; ({ const Value t117004[] = {({ const Value t117005[] = {glue({Value((num(x_57316) - 0.7)), TX(1), Value((60.2 + (num(x_57316) * 0.03))), TX(7305), add(x_57316, Value(0.7)), TX(1), Value((60.2 + (num(x_57316) * 0.03))), TX(7305), add(x_57316, Value(0.7)), TX(1), Value((75.0 + (num(x_57316) * 0.03))), TX(7305), Value((num(x_57316) - 0.7)), TX(1), Value((75.0 + (num(x_57316) * 0.03))), TX(7306)})}; call(G.s_576, undefined, t117005, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t117003, NM(129), SITE(75910), t117004, uint32_t(2)); }); });
}
(void)({ const Value t117006 = P15_57310; ({ const Value t117007[] = {TX(7307), Value(1.4), listed({Value(52.0), Value(56.0), Value(60.0)}), Value(1.0)}; invoke(t117006, NM(117), SITE(75911), t117007, uint32_t(4)); }); });
(void)({ const Value t117008 = P15_57310; ({ const Value t117009[] = {({ const Value t117010[] = {TX(7308)}; call(G.s_576, undefined, t117010, uint32_t(1)); }), Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t117008, NM(117), SITE(75912), t117009, uint32_t(4)); }); });
for (Walk t117011(listed({Value(6.0), Value(18.0), Value(30.0), Value(42.0)})); t117011.next();) { Value x_57317 = t117011.now();
for (Walk t117012(listed({Value(63.0), Value(65.6), Value(71.6), Value(74.0)})); t117012.next();) { Value y_57318 = t117012.now();
(void)({ const Value t117013 = P15_57310; ({ const Value t117014[] = {glue({TX(89), Value((num(x_57317) - 4.0)), TX(1), add(y_57318, Value((num(x_57317) * 0.03))), TX(69), add(x_57317, Value(4.0)), TX(1), add(y_57318, Value((num(x_57317) * 0.03)))}), Value(0.3), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t117013, NM(128), SITE(75913), t117014, uint32_t(4)); }); });
}
}
(void)({ const Value t117015 = P15_57310; ({ const Value t117016[] = {TX(143), TX(7309), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t117015, NM(133), SITE(75914), t117016, uint32_t(3)); }); });
(void)({ const Value t117017 = P15_57310; ({ const Value t117018[] = {TX(143), TX(7310), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t117017, NM(133), SITE(75915), t117018, uint32_t(3)); }); });
{ double x_57319 = 49.2;
for (; (x_57319 < 56.0); (void)(x_57319 = (x_57319 + 1.4))) {
(void)({ const Value t117020 = P15_57310; ({ const Value t117021[] = {glue({TX(89), Value(x_57319), TX(7311), Value(x_57319), TX(7312), Value(x_57319), TX(7313), Value(x_57319), TX(7314)}), Value(0.25), listed({Value(70.0), Value(52.0), Value(40.0)}), Value(0.7)}; invoke(t117020, NM(128), SITE(75916), t117021, uint32_t(4)); }); });
} }
(void)({ const Value t117022 = P15_57310; ({ const Value t117023[] = {({ const Value t117024[] = {TX(7315)}; call(G.s_576, undefined, t117024, uint32_t(1)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t117022, NM(129), SITE(75917), t117023, uint32_t(2)); }); });
(void)({ const Value t117025 = P15_57310; ({ const Value t117026[] = {({ const Value t117027[] = {Value(67.4), Value(70.9), Value(8.0), Value(5.9)}; call(G.ring_579, undefined, t117027, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(55.0)})}; invoke(t117025, NM(129), SITE(75918), t117026, uint32_t(2)); }); });
(void)({ const Value t117028 = P15_57310; ({ const Value t117029[] = {TX(117), ({ const Value t117030[] = {Value(67.4), Value(70.8), Value(4.3)}; call(G.ring_579, undefined, t117030, uint32_t(3)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t117028, NM(133), SITE(75919), t117029, uint32_t(3)); }); });
(void)({ const Value t117031 = P15_57310; ({ const Value t117032[] = {({ const Value t117033[] = {Value(67.4), Value(70.8), Value(2.2)}; call(G.ring_579, undefined, t117033, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.9)}; invoke(t117031, NM(128), SITE(75920), t117032, uint32_t(4)); }); });
(void)({ const Value t117034 = P15_57310; ({ const Value t117035[] = {TX(7020), TX(7316)}; invoke(t117034, NM(133), SITE(75921), t117035, uint32_t(2)); }); });
(void)({ const Value t117036 = P15_57310; ({ const Value t117037[] = {({ const Value t117038[] = {TX(7317)}; call(G.s_576, undefined, t117038, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t117036, NM(128), SITE(75922), t117037, uint32_t(4)); }); });
(void)({ const Value t117039 = P15_57310; ({ const Value t117040[] = {({ const Value t117041[] = {TX(7318)}; call(G.s_576, undefined, t117041, uint32_t(1)); }), Value(52.0), Value(59.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t117039, NM(135), SITE(75923), t117040, uint32_t(4)); }); });
(void)({ const Value t117042 = P15_57310; ({ const Value t117043[] = {({ const Value t117044[] = {TX(7319)}; call(G.s_576, undefined, t117044, uint32_t(1)); }), Value(60.0), Value(65.0), listed({listed({Value(0.0), listed({Value(170.0), Value(92.0), Value(28.0)})}), listed({Value(1.0), TX(149)})})}; invoke(t117042, NM(135), SITE(75924), t117043, uint32_t(4)); }); });
(void)({ const Value t117045 = P15_57310; ({ const Value t117046[] = {TX(143), ({ const Value t117047[] = {TX(7320)}; call(G.s_576, undefined, t117047, uint32_t(1)); }), listed({Value(190.0), Value(106.0), Value(32.0)})}; invoke(t117045, NM(133), SITE(75925), t117046, uint32_t(3)); }); });
(void)({ const Value t117048 = P15_57310; ({ const Value t117049[] = {({ const Value t117050[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring_579, undefined, t117050, uint32_t(4)); }), TX(70)}; invoke(t117048, NM(129), SITE(75926), t117049, uint32_t(2)); }); });
(void)({ const Value t117051 = P15_57310; ({ const Value t117052[] = {({ const Value t117053[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring_579, undefined, t117053, uint32_t(4)); }), Value(0.4), TX(123), Value(0.8)}; invoke(t117051, NM(128), SITE(75927), t117052, uint32_t(4)); }); });
(void)({ const Value t117054 = P15_57310; ({ const Value t117055[] = {TX(117), ({ const Value t117056[] = {Value(75.0), Value(41.4), Value(5.0)}; call(G.ring_579, undefined, t117056, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t117054, NM(133), SITE(75928), t117055, uint32_t(3)); }); });
(void)({ const Value t117057 = P15_57310; ({ const Value t117058[] = {({ const Value t117059[] = {Value(75.0), Value(41.4), Value(2.2)}; call(G.ring_579, undefined, t117059, uint32_t(3)); }), Value(0.3), listed({Value(80.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t117057, NM(128), SITE(75929), t117058, uint32_t(4)); }); });
(void)({ const Value t117060 = P15_57310; ({ const Value t117061[] = {TX(7321), Value(0.25), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.5)}; invoke(t117060, NM(128), SITE(75930), t117061, uint32_t(4)); }); });
Value L5_57315 = ({ const Value t117062[] = {TX(7322)}; call(G.m_577, undefined, t117062, uint32_t(1)); });
(void)({ const Value t117063 = P15_57310; ({ const Value t117064[] = {L5_57315, TX(70)}; invoke(t117063, NM(116), SITE(75931), t117064, uint32_t(2)); }); });
(void)({ const Value t117065 = P15_57310; ({ const Value t117066[] = {L5_57315, Value(0.5), TX(123), Value(0.8)}; invoke(t117065, NM(117), SITE(75932), t117066, uint32_t(4)); }); });
for (Walk t117067(listed({Value(31.8), Value(35.4), Value(39.0)})); t117067.next();) { Value y_57320 = t117067.now();
(void)({ const Value t117068 = P15_57310; ({ const Value t117069[] = {({ const Value t117070[] = {glue({Value(((-55.0) + ((num(y_57320) - 31.0) * 0.3))), TX(1), add(y_57320, Value(1.0)), TX(160), y_57320, TX(67), Value((55.0 - ((num(y_57320) - 31.0) * 0.3))), TX(1), add(y_57320, Value(1.0))})}; call(G.s_576, undefined, t117070, uint32_t(1)); }), Value(0.55), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t117068, NM(117), SITE(75933), t117069, uint32_t(4)); }); });
}
{ double x_57321 = 0.0;
for (; (x_57321 < 55.0); (void)(x_57321 = (x_57321 + 9.3))) {
(void)({ const Value t117072 = P15_57310; ({ const Value t117073[] = {glue({TX(89), Value(x_57321), TX(7323), Value(x_57321), TX(7324)}), Value(0.5), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(0.9)}; invoke(t117072, NM(128), SITE(75934), t117073, uint32_t(4)); }); });
} }
(void)({ const Value t117074 = P15_57310; ({ const Value t117075[] = {({ const Value t117076[] = {TX(7325)}; call(G.m_577, undefined, t117076, uint32_t(1)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(0.7), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.18)})})}; invoke(t117074, NM(127), SITE(75935), t117075, uint32_t(4)); }); });
(void)({ const Value t117077 = P15_57310; ({ const Value t117078[] = {({ const Value t117079[] = {TX(7326)}; call(G.s_576, undefined, t117079, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t117077, NM(117), SITE(75936), t117078, uint32_t(4)); }); });
(void)({ const Value t117080 = P15_57310; ({ const Value t117081[] = {({ const Value t117082[] = {TX(7327)}; call(G.m_577, undefined, t117082, uint32_t(1)); }), TX(119)}; invoke(t117080, NM(116), SITE(75937), t117081, uint32_t(2)); }); });
return undefined;
}
// front 17526
Value w8509(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57580 = c[0]; 
Value B14_57581 = ({ const Value t119476[] = {G.S1_588, TX(7826)}; call(G.hull_578, undefined, t119476, uint32_t(2)); }); Value Q6_57582 = ({ const Value t119477[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box3_580, undefined, t119477, uint32_t(5)); });
(void)({ const Value t119478 = P15_57580; ({ const Value t119479[] = {Q6_57582, TX(154)}; invoke(t119478, NM(129), SITE(76759), t119479, uint32_t(2)); }); });
(void)({ const Value t119480 = P15_57580; ({ const Value t119481[] = {Q6_57582, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.5), TX(70), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t119480, NM(135), SITE(76760), t119481, uint32_t(4)); }); });
(void)({ const Value t119482 = P15_57580; ({ const Value t119483[] = {({ const Value t119484[] = {TX(7845)}; call(G.m_577, undefined, t119484, uint32_t(1)); }), TX(70)}; invoke(t119482, NM(116), SITE(76761), t119483, uint32_t(2)); }); });
(void)({ const Value t119485 = P15_57580; ({ const Value t119486[] = {B14_57581}; invoke(t119485, NM(116), SITE(76762), t119486, uint32_t(1)); }); });
(void)({ const Value t119487[] = {P15_57580, B14_57581, Value(124.0), Value(140.0), Value(38.0), Value(76.0)}; call(G.round3_581, undefined, t119487, uint32_t(6)); });
Value G23_57583 = ({ const Value t119488[] = {TX(7846)}; call(G.m_577, undefined, t119488, uint32_t(1)); });
(void)({ const Value t119489 = P15_57580; ({ const Value t119490[] = {G23_57583, TX(70)}; invoke(t119489, NM(116), SITE(76763), t119490, uint32_t(2)); }); });
(void)({ const Value t119491 = P15_57580; ({ const Value t119492[] = {({ const Value t119493[] = {TX(7847)}; call(G.m_577, undefined, t119493, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t119491, NM(127), SITE(76764), t119492, uint32_t(4)); }); });
(void)({ const Value t119494 = P15_57580; ({ const Value t119495[] = {G23_57583, Value(0.4), TX(123), Value(0.6)}; invoke(t119494, NM(117), SITE(76765), t119495, uint32_t(4)); }); });
(void)({ const Value t119496 = P15_57580; ({ const Value t119497[] = {({ const Value t119498[] = {TX(7848)}; call(G.s_576, undefined, t119498, uint32_t(1)); }), Value(96.0), Value(110.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.22)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t119496, NM(135), SITE(76766), t119497, uint32_t(4)); }); });
Value F6_57584 = ({ const Value t119499[] = {TX(7849)}; call(G.m_577, undefined, t119499, uint32_t(1)); });
(void)({ const Value t119500 = P15_57580; ({ const Value t119501[] = {F6_57584, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t119500, NM(116), SITE(76767), t119501, uint32_t(2)); }); });
(void)({ const Value t119502 = P15_57580; ({ const Value t119503[] = {F6_57584, Value(0.5), TX(123), Value(0.8)}; invoke(t119502, NM(117), SITE(76768), t119503, uint32_t(4)); }); });
(void)({ const Value t119504 = P15_57580; ({ const Value t119505[] = {({ const Value t119506[] = {TX(7850)}; call(G.s_576, undefined, t119506, uint32_t(1)); }), Value(0.9), TX(113), Value(0.35)}; invoke(t119504, NM(128), SITE(76769), t119505, uint32_t(4)); }); });
(void)({ const Value t119507 = P15_57580; ({ const Value t119508[] = {({ const Value t119509[] = {TX(7851)}; call(G.m_577, undefined, t119509, uint32_t(1)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t119507, NM(116), SITE(76770), t119508, uint32_t(2)); }); });
(void)({ const Value t119510 = P15_57580; ({ const Value t119511[] = {({ const Value t119512[] = {TX(7851)}; call(G.m_577, undefined, t119512, uint32_t(1)); }), Value(24.0), Value(58.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t119510, NM(127), SITE(76771), t119511, uint32_t(4)); }); });
(void)({ const Value t119513 = P15_57580; ({ const Value t119514[] = {({ const Value t119515[] = {TX(7852)}; call(G.s_576, undefined, t119515, uint32_t(1)); }), listed({Value(104.0), Value(110.0), Value(115.0)})}; invoke(t119513, NM(129), SITE(76772), t119514, uint32_t(2)); }); });
(void)({ const Value t119516 = P15_57580; ({ const Value t119517[] = {({ const Value t119518[] = {TX(7853)}; call(G.s_576, undefined, t119518, uint32_t(1)); }), TX(116)}; invoke(t119516, NM(129), SITE(76773), t119517, uint32_t(2)); }); });
(void)({ const Value t119519 = P15_57580; ({ const Value t119520[] = {({ const Value t119521[] = {TX(7853)}; call(G.s_576, undefined, t119521, uint32_t(1)); }), Value(65.0), Value(82.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(0.8), TX(92), Value(0.35)}), listed({Value(1.0), TX(70), Value(0.15)})})}; invoke(t119519, NM(135), SITE(76774), t119520, uint32_t(4)); }); });
(void)({ const Value t119522 = P15_57580; ({ const Value t119523[] = {({ const Value t119524[] = {TX(7853)}; call(G.s_576, undefined, t119524, uint32_t(1)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t119522, NM(128), SITE(76775), t119523, uint32_t(4)); }); });
(void)({ const Value t119525 = P15_57580; ({ const Value t119526[] = {TX(7854), Value(0.8), TX(59), Value(0.9)}; invoke(t119525, NM(128), SITE(76776), t119526, uint32_t(4)); }); });
(void)({ const Value t119527 = P15_57580; ({ const Value t119528[] = {TX(7855), Value(0.8), TX(59), Value(0.9)}; invoke(t119527, NM(128), SITE(76777), t119528, uint32_t(4)); }); });
Value H7_57585 = ({ const Value t119529[] = {TX(7856)}; call(G.s_576, undefined, t119529, uint32_t(1)); });
(void)({ const Value t119530 = P15_57580; ({ const Value t119531[] = {H7_57585, Value(7.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(1.0)}; invoke(t119530, NM(128), SITE(76778), t119531, uint32_t(4)); }); });
(void)({ const Value t119532 = P15_57580; ({ const Value t119533[] = {H7_57585, Value(6.0), TX(128), Value(1.0)}; invoke(t119532, NM(128), SITE(76779), t119533, uint32_t(4)); }); });
(void)({ const Value t119534 = P15_57580; ({ const Value t119535[] = {({ const Value t119536[] = {TX(7857)}; call(G.s_576, undefined, t119536, uint32_t(1)); }), Value(1.6), TX(92), Value(0.6)}; invoke(t119534, NM(128), SITE(76780), t119535, uint32_t(4)); }); });
(void)({ const Value t119537 = P15_57580; ({ const Value t119538[] = {({ const Value t119539[] = {TX(7858)}; call(G.s_576, undefined, t119539, uint32_t(1)); }), Value(1.4), TX(70), Value(0.4)}; invoke(t119537, NM(128), SITE(76781), t119538, uint32_t(4)); }); });
(void)({ const Value t119540 = P15_57580; ({ const Value t119541[] = {({ const Value t119542[] = {Value(60.6), Value(19.2), Value(2.2), Value(3.0)}; call(G.ring_579, undefined, t119542, uint32_t(4)); }), TX(70)}; invoke(t119540, NM(129), SITE(76782), t119541, uint32_t(2)); }); });
(void)({ const Value t119543 = P15_57580; ({ const Value t119544[] = {({ const Value t119545[] = {TX(7859)}; call(G.m_577, undefined, t119545, uint32_t(1)); }), TX(128)}; invoke(t119543, NM(116), SITE(76783), t119544, uint32_t(2)); }); });
(void)({ const Value t119546 = P15_57580; ({ const Value t119547[] = {({ const Value t119548[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box3_580, undefined, t119548, uint32_t(5)); }), listed({Value(166.0), Value(172.0), Value(177.0)})}; invoke(t119546, NM(116), SITE(76784), t119547, uint32_t(2)); }); });
(void)({ const Value t119549 = P15_57580; ({ const Value t119550[] = {({ const Value t119551[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box3_580, undefined, t119551, uint32_t(5)); }), Value(84.0), Value(101.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(70), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t119549, NM(127), SITE(76785), t119550, uint32_t(4)); }); });
for (Walk t119552(listed({Value(86.6), Value(90.0), Value(93.4), Value(96.8)})); t119552.next();) { Value y_57591 = t119552.now();
(void)({ const Value t119553 = P15_57580; ({ const Value t119554[] = {glue({TX(7080), y_57591, TX(7860)}), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.9)}; invoke(t119553, NM(128), SITE(76786), t119554, uint32_t(4)); }); });
}
Value Z7_57586 = ({ const Value t119555[] = {TX(7861)}; call(G.m_577, undefined, t119555, uint32_t(1)); });
(void)({ const Value t119556 = P15_57580; ({ const Value t119557[] = {Z7_57586}; invoke(t119556, NM(116), SITE(76787), t119557, uint32_t(1)); }); });
(void)({ const Value t119558 = P15_57580; ({ const Value t119559[] = {Z7_57586, Value(101.0), Value(122.0), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(0.6), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t119558, NM(127), SITE(76788), t119559, uint32_t(4)); }); });
(void)({ const Value t119560 = P15_57580; ({ const Value t119561[] = {Z7_57586, Value(0.4), TX(123), Value(0.7)}; invoke(t119560, NM(117), SITE(76789), t119561, uint32_t(4)); }); });
Value Y_57587 = ({ const Value t119562[] = {TX(7862)}; call(G.m_577, undefined, t119562, uint32_t(1)); });
(void)({ const Value t119563 = P15_57580; ({ const Value t119564[] = {Y_57587, TX(70)}; invoke(t119563, NM(116), SITE(76790), t119564, uint32_t(2)); }); });
(void)({ const Value t119565 = P15_57580; ({ const Value t119566[] = {Y_57587, Value(103.0), Value(119.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.8)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t119565, NM(127), SITE(76791), t119566, uint32_t(4)); }); });
(void)({ const Value t119567 = P15_57580; ({ const Value t119568[] = {Y_57587, Value(0.5), TX(152), Value(0.55)}; invoke(t119567, NM(117), SITE(76792), t119568, uint32_t(4)); }); });
for (Walk t119569(listed({Value((-6.4)), Value(6.4)})); t119569.next();) { Value x_57592 = t119569.now();
(void)({ const Value t119570 = P15_57580; ({ const Value t119571[] = {glue({TX(89), x_57592, TX(7863)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t119570, NM(117), SITE(76793), t119571, uint32_t(4)); }); });
}
(void)({ const Value t119572 = P15_57580; ({ const Value t119573[] = {({ const Value t119574[] = {TX(7864)}; call(G.s_576, undefined, t119574, uint32_t(1)); }), Value(2.2), TX(128), Value(1.0)}; invoke(t119572, NM(128), SITE(76794), t119573, uint32_t(4)); }); });
(void)({ const Value t119575 = P15_57580; ({ const Value t119576[] = {({ const Value t119577[] = {TX(7865)}; call(G.s_576, undefined, t119577, uint32_t(1)); }), Value(0.5), TX(92), Value(0.4)}; invoke(t119575, NM(128), SITE(76795), t119576, uint32_t(4)); }); });
(void)({ const Value t119578 = P15_57580; ({ const Value t119579[] = {TX(7866), Value(1.4), TX(128), Value(1.0)}; invoke(t119578, NM(128), SITE(76796), t119579, uint32_t(4)); }); });
Value N8_57588 = ({ const Value t119580[] = {Value(0.0), Value(55.0), Value(34.0), Value(20.0), Value(7.0)}; call(G.box3_580, undefined, t119580, uint32_t(5)); });
(void)({ const Value t119581 = P15_57580; ({ const Value t119582[] = {N8_57588, TX(152)}; invoke(t119581, NM(116), SITE(76797), t119582, uint32_t(2)); }); });
(void)({ const Value t119583 = P15_57580; ({ const Value t119584[] = {N8_57588, Value(45.0), Value(65.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.45), TX(70), Value(0.05)}), listed({Value(0.75), TX(92), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t119583, NM(127), SITE(76798), t119584, uint32_t(4)); }); });
(void)({ const Value t119585 = P15_57580; ({ const Value t119586[] = {N8_57588, Value(0.4), TX(70), Value(0.6)}; invoke(t119585, NM(117), SITE(76799), t119586, uint32_t(4)); }); });
for (Walk t119587(listed({Value(10.0)})); t119587.next();) { Value x_57593 = t119587.now();
(void)({ const Value t119588 = P15_57580; ({ const Value t119589[] = {({ const Value t119590[] = {x_57593, Value(55.0), Value(1.6), Value(20.4), Value(0.3)}; call(G.box3_580, undefined, t119590, uint32_t(5)); }), TX(70)}; invoke(t119588, NM(129), SITE(76800), t119589, uint32_t(2)); }); });
}
(void)({ const Value t119591 = P15_57580; ({ const Value t119592[] = {TX(7867), Value(4.6), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(1.0)}; invoke(t119591, NM(117), SITE(76801), t119592, uint32_t(4)); }); });
(void)({ const Value t119593 = P15_57580; ({ const Value t119594[] = {TX(7867), Value(3.6), TX(128), Value(1.0)}; invoke(t119593, NM(117), SITE(76802), t119594, uint32_t(4)); }); });
(void)({ const Value t119595 = P15_57580; ({ const Value t119596[] = {TX(7868), Value(0.8), TX(92), Value(0.45)}; invoke(t119595, NM(117), SITE(76803), t119596, uint32_t(4)); }); });
(void)({ const Value t119597 = P15_57580; ({ const Value t119598[] = {TX(7869), Value(0.8), TX(70), Value(0.35)}; invoke(t119597, NM(117), SITE(76804), t119598, uint32_t(4)); }); });
(void)({ const Value t119599 = P15_57580; ({ const Value t119600[] = {TX(7870), Value(1.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(1.0)}; invoke(t119599, NM(117), SITE(76805), t119600, uint32_t(4)); }); });
(void)({ const Value t119601 = P15_57580; ({ const Value t119602[] = {({ const Value t119603[] = {Value(57.6), Value(29.0), Value(4.0), Value(13.0), Value(1.0)}; call(G.box3_580, undefined, t119603, uint32_t(5)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t119601, NM(129), SITE(76806), t119602, uint32_t(2)); }); });
Value J4_57589 = ({ const Value t119604[] = {Value(66.0), Value(29.0), Value(9.6), Value(58.0), Value(4.4)}; call(G.box3_580, undefined, t119604, uint32_t(5)); });
(void)({ const Value t119605 = P15_57580; ({ const Value t119606[] = {({ const Value t119607[] = {Value(61.0), Value(29.0), Value(2.0), Value(30.0), Value(0.8)}; call(G.box3_580, undefined, t119607, uint32_t(5)); }), TX(152)}; invoke(t119605, NM(129), SITE(76807), t119606, uint32_t(2)); }); });
(void)({ const Value t119608 = P15_57580; ({ const Value t119609[] = {J4_57589, TX(154)}; invoke(t119608, NM(129), SITE(76808), t119609, uint32_t(2)); }); });
(void)({ const Value t119610 = P15_57580; ({ const Value t119611[] = {J4_57589, Value(0.0), Value(58.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t119610, NM(135), SITE(76809), t119611, uint32_t(4)); }); });
for (Walk t119612(listed({Value(63.8), Value(66.0), Value(68.2)})); t119612.next();) { Value x_57594 = t119612.now();
(void)({ const Value t119613 = P15_57580; ({ const Value t119614[] = {glue({TX(89), x_57594, TX(7871)}), Value(0.4), TX(70), Value(0.8)}; invoke(t119613, NM(128), SITE(76810), t119614, uint32_t(4)); }); });
}
(void)({ const Value t119615 = P15_57580; ({ const Value t119616[] = {J4_57589, Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.55)}; invoke(t119615, NM(128), SITE(76811), t119616, uint32_t(4)); }); });
Value K2_57590 = ({ const Value t119617[] = {TX(7872)}; call(G.m_577, undefined, t119617, uint32_t(1)); });
(void)({ const Value t119618 = P15_57580; ({ const Value t119619[] = {K2_57590}; invoke(t119618, NM(116), SITE(76812), t119619, uint32_t(1)); }); });
(void)({ const Value t119620 = P15_57580; ({ const Value t119621[] = {K2_57590, Value(54.0), Value(99.0), listed({listed({Value(0.0), TX(1974), Value(0.55)}), listed({Value(0.4), TX(281), Value(0.12)}), listed({Value(0.7), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t119620, NM(127), SITE(76813), t119621, uint32_t(4)); }); });
(void)({ const Value t119622 = P15_57580; ({ const Value t119623[] = {K2_57590, Value((-27.4)), Value(27.4), listed({listed({Value(0.0), TX(1974), Value(0.6)}), listed({Value(0.2), TX(1974), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.2)}), listed({Value(0.8), TX(1974), Value(0.1)}), listed({Value(1.0), TX(1974), Value(0.6)})})}; invoke(t119622, NM(131), SITE(76814), t119623, uint32_t(4)); }); });
(void)({ const Value t119624 = P15_57580; ({ const Value t119625[] = {K2_57590, Value(0.5), TX(123), Value(0.8)}; invoke(t119624, NM(117), SITE(76815), t119625, uint32_t(4)); }); });
return undefined;
}
// greets 19707
Value w8564(const Call& c) { Globals& G = *now_; (void)c;     Value J4_57929 = c[0]; Value q2_57930 = c[1]; 
Value a2_57931 = element(get(J4_57929, NM(257), SITE(77456)), 0.0); Value S44_57932 = get(a2_57931, NM(259), SITE(77457)); double on14_57933 = ({ double t121409 = ({ Value t121408 = get(q2_57930, NM(145), SITE(77458)); (num(t121408) * num(get(q2_57930, NM(145), SITE(77459)))); }); (t121409 * (3.0 - (2.0 * num(get(q2_57930, NM(145), SITE(77460)))))); }); Value g_57934 = listed({({ Value t121410 = add(element(S44_57932, 0.0), Value(30.0)); add(t121410, Value((num(get(q2_57930, NM(762), SITE(77461))) * 9.0))); }), ({ Value t121411 = add(element(S44_57932, 1.0), Value(40.0)); add(t121411, Value((num(get(q2_57930, NM(821), SITE(77462))) * 60.0))); }), add(element(S44_57932, 2.0), Value(6.0))}); Value side8_57935 = listed({add(element(S44_57932, 0.0), Value(34.0)), Value((num(element(S44_57932, 1.0)) - 4.0)), add(element(S44_57932, 2.0), Value(10.0))}); Value b_57936 = ((on14_57933 < 0.5) ? listed({get(a2_57931, NM(183), SITE(77463)), side8_57935, Value((on14_57933 * 2.0))}) : listed({side8_57935, g_57934, Value(((on14_57933 * 2.0) - 1.0))}));
return ({ const Value t121412[] = {S44_57932, ({ const Value t121413[] = {element(b_57936, 0.0), ({ const Value t121414[] = {element(b_57936, 1.0), element(b_57936, 0.0)}; call(G.sub_627, undefined, t121414, uint32_t(2)); }), element(b_57936, 2.0)}; call(G.add_626, undefined, t121413, uint32_t(3)); }), listed({Value(0.2), Value((-1.0)), Value(0.3)})}; call(G.armTo_633, undefined, t121412, uint32_t(3)); });
}
// function 20006
Value w8606(const Call& c) { (void)c;     Value q2_58045 = c[0]; 
return Value(!equal(get(q2_58045, NM(271), SITE(77632)), Value(1.0)));
}
// function 26664
Value w8771(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_58638 = c.fn->held_()[0];   
(void)({ const Value t124916[] = {P15_58638, ({ const Value t124917[] = {G.U60f_773}; call(G.half_737, undefined, t124917, uint32_t(1)); }), Value(169.0), Value(40.0), Value(129.0), Value(88.0)}; call(G.paint_744, undefined, t124916, uint32_t(6)); });
(void)({ const Value t124918[] = {P15_58638, ({ const Value t124919[] = {TX(8685)}; call(G.half_737, undefined, t124919, uint32_t(1)); }), ({ const Value t124920[] = {TX(8686)}; call(G.half_737, undefined, t124920, uint32_t(1)); }), Value(89.0), Value(122.0)}; call(G.pane2_746, undefined, t124918, uint32_t(5)); });
(void)({ const Value t124921 = P15_58638; ({ const Value t124922[] = {({ const Value t124923[] = {TX(8687)}; call(G.run2_740, undefined, t124923, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t124921, NM(117), SITE(78828), t124922, uint32_t(4)); }); });
(void)({ const Value t124924 = P15_58638; ({ const Value t124925[] = {({ const Value t124926[] = {TX(8688)}; call(G.run2_740, undefined, t124926, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t124924, NM(117), SITE(78829), t124925, uint32_t(4)); }); });
(void)({ const Value t124927 = P15_58638; ({ const Value t124928[] = {({ const Value t124929[] = {TX(8689)}; call(G.half_737, undefined, t124929, uint32_t(1)); }), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(113), Value(0.46)}), listed({Value(0.5), TX(113), Value(0.24)}), listed({Value(1.0), TX(281), Value(0.08)})})}; invoke(t124927, NM(127), SITE(78830), t124928, uint32_t(4)); }); });
(void)({ const Value t124930 = P15_58638; ({ const Value t124931[] = {({ const Value t124932[] = {TX(8690)}; call(G.run2_740, undefined, t124932, uint32_t(1)); }), Value(0.5), TX(123), Value(0.75)}; invoke(t124930, NM(128), SITE(78831), t124931, uint32_t(4)); }); });
(void)({ const Value t124933 = P15_58638; ({ const Value t124934[] = {({ const Value t124935[] = {TX(8691)}; call(G.run2_740, undefined, t124935, uint32_t(1)); }), Value(0.45), TX(123), Value(0.42)}; invoke(t124933, NM(128), SITE(78832), t124934, uint32_t(4)); }); });
(void)({ const Value t124936 = P15_58638; ({ const Value t124937[] = {({ const Value t124938[] = {TX(8692)}; call(G.shut_739, undefined, t124938, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.34)})})}; invoke(t124936, NM(135), SITE(78833), t124937, uint32_t(4)); }); });
(void)({ const Value t124939 = P15_58638; ({ const Value t124940[] = {({ const Value t124941[] = {TX(8693)}; call(G.shut_739, undefined, t124941, uint32_t(1)); }), TX(70)}; invoke(t124939, NM(129), SITE(78834), t124940, uint32_t(2)); }); });
(void)({ const Value t124942 = P15_58638; ({ const Value t124943[] = {({ const Value t124944[] = {TX(8694)}; call(G.half_737, undefined, t124944, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t124942, NM(116), SITE(78835), t124943, uint32_t(2)); }); });
for (Walk t124945(listed({Value(58.2), Value(60.0), Value(61.8), Value(63.6)})); t124945.next();) { Value y_58639 = t124945.now();
(void)({ const Value t124946 = P15_58638; ({ const Value t124947[] = {glue({TX(8695), y_58639, TX(8696)}), Value(0.55), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.85)}; invoke(t124946, NM(117), SITE(78836), t124947, uint32_t(4)); }); });
}
(void)({ const Value t124948 = P15_58638; ({ const Value t124949[] = {TX(117), ({ const Value t124950[] = {TX(8697)}; call(G.shut_739, undefined, t124950, uint32_t(1)); }), listed({Value(126.0), Value(134.0), Value(138.0)})}; invoke(t124948, NM(133), SITE(78837), t124949, uint32_t(3)); }); });
(void)({ const Value t124951 = P15_58638; ({ const Value t124952[] = {TX(143), ({ const Value t124953[] = {TX(8698)}; call(G.shut_739, undefined, t124953, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t124951, NM(133), SITE(78838), t124952, uint32_t(3)); }); });
for (Walk t124954(listed({listed({Value(34.4), Value(2.9)}), listed({Value(44.6), Value(3.7)}), listed({Value(55.6), Value(3.7)})})); t124954.next();) { const Value t124955 = listOf(t124954.now()); Value x_58640 = element(t124955, 0.0); Value r4_58641 = element(t124955, 1.0);
{
(void)({ const Value t124956 = P15_58638; ({ const Value t124957[] = {({ const Value t124958[] = {x_58640, Value(61.0), r4_58641}; call(G.ov4_741, undefined, t124958, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t124956, NM(129), SITE(78839), t124957, uint32_t(2)); }); });
(void)({ const Value t124959 = P15_58638; ({ const Value t124960[] = {({ const Value t124961[] = {x_58640, Value(61.0), Value((num(r4_58641) * 0.6))}; call(G.ov4_741, undefined, t124961, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(190.0)}), Value(0.8)}; invoke(t124959, NM(129), SITE(78840), t124960, uint32_t(3)); }); });
(void)({ const Value t124962 = P15_58638; ({ const Value t124963[] = {({ const Value t124964[] = {x_58640, Value(61.0), r4_58641}; call(G.ov4_741, undefined, t124964, uint32_t(3)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t124962, NM(128), SITE(78841), t124963, uint32_t(4)); }); });
}
}
(void)({ const Value t124965 = P15_58638; ({ const Value t124966[] = {({ const Value t124967[] = {TX(8699)}; call(G.shut_739, undefined, t124967, uint32_t(1)); }), Value(57.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t124965, NM(135), SITE(78842), t124966, uint32_t(4)); }); });
(void)({ const Value t124968 = P15_58638; ({ const Value t124969[] = {({ const Value t124970[] = {TX(8700)}; call(G.half_737, undefined, t124970, uint32_t(1)); }), Value(50.0), Value(56.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t124968, NM(127), SITE(78843), t124969, uint32_t(4)); }); });
(void)({ const Value t124971 = P15_58638; ({ const Value t124972[] = {({ const Value t124973[] = {TX(8701)}; call(G.arch_738, undefined, t124973, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t124971, NM(117), SITE(78844), t124972, uint32_t(4)); }); });
(void)({ const Value t124974 = P15_58638; ({ const Value t124975[] = {({ const Value t124976[] = {TX(8702)}; call(G.arch_738, undefined, t124976, uint32_t(1)); }), Value(0.35), TX(123), Value(0.45)}; invoke(t124974, NM(117), SITE(78845), t124975, uint32_t(4)); }); });
return undefined;
}
// bonnet 32158
Value w9032(const Call& c) { (void)c;     Value P15_60021 = c[0]; 
Value N8_60022 = TX(10341); Value T6_60023 = ({ const Value t133538 = N8_60022; ({ const Value t133539[] = {Value(0.0), Value((-2.0))}; invoke(t133538, NM(74), SITE(82146), t133539, uint32_t(2)); }); });
(void)({ const Value t133540 = P15_60021; ({ const Value t133541[] = {N8_60022, Value((-21.0)), Value((-7.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t133540, NM(127), SITE(82147), t133541, uint32_t(4)); }); });
(void)({ const Value t133542 = P15_60021; ({ const Value t133543[] = {T6_60023, Value(0.4), TX(123), Value(0.6)}; invoke(t133542, NM(117), SITE(82148), t133543, uint32_t(4)); }); });
(void)({ const Value t133544 = P15_60021; ({ const Value t133545[] = {TX(10342), Value((-20.0)), Value((-7.0)), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t133544, NM(127), SITE(82149), t133545, uint32_t(4)); }); });
(void)({ const Value t133546 = P15_60021; ({ const Value t133547[] = {TX(10343), Value(0.8), TX(281), Value(0.4)}; invoke(t133546, NM(117), SITE(82150), t133547, uint32_t(4)); }); });
for (Walk t133548(listed({listed({Value(0.0), Value(1.0)}), listed({Value(54.0), Value((-1.0))})})); t133548.next();) { const Value t133549 = listOf(t133548.now()); Value a2_60024 = element(t133549, 0.0); Value b_60025 = element(t133549, 1.0);
{ double i_60026 = 0.0;
for (; (i_60026 < 5.0); (i_60026 = (i_60026 + 1.0))) {
(void)({ const Value t133551 = P15_60021; ({ const Value t133552[] = {glue({TX(89), Value((num(a2_60024) - (6.0 * num(b_60025)))), TX(1), Value(((-12.4) - (i_60026 * 0.7))), TX(69), add(a2_60024, Value((9.0 * num(b_60025)))), TX(1), Value(((-12.6) - (i_60026 * 0.7)))}), Value(0.35), TX(281), Value(0.85)}; invoke(t133551, NM(117), SITE(82151), t133552, uint32_t(4)); }); });
} }
}
return undefined;
}
// front 33419
Value w9070(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60357 = c[0]; 
(void)({ const Value t135764 = P15_60357; ({ const Value t135765[] = {({ const Value t135766[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box4_742, undefined, t135766, uint32_t(4)); }), TX(70)}; invoke(t135764, NM(116), SITE(83000), t135765, uint32_t(2)); }); });
(void)({ const Value t135767 = P15_60357; ({ const Value t135768[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t135767, NM(150), SITE(83001), t135768, uint32_t(3)); }); });
(void)({ const Value t135769[] = {P15_60357, ({ const Value t135770[] = {G.E47f_893}; call(G.half_737, undefined, t135770, uint32_t(1)); }), Value(165.0), Value(17.0), Value(123.0), Value(78.0)}; call(G.paint_744, undefined, t135769, uint32_t(6)); });
(void)({ const Value t135771 = P15_60357; ({ const Value t135772[] = {({ const Value t135773[] = {TX(10765)}; call(G.half_737, undefined, t135773, uint32_t(1)); }), Value(117.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t135771, NM(127), SITE(83002), t135772, uint32_t(4)); }); });
(void)({ const Value t135774[] = {P15_60357, ({ const Value t135775[] = {TX(10766)}; call(G.half_737, undefined, t135775, uint32_t(1)); }), ({ const Value t135776[] = {TX(10767)}; call(G.half_737, undefined, t135776, uint32_t(1)); }), Value(84.0), Value(117.0)}; call(G.pane2_746, undefined, t135774, uint32_t(5)); });
(void)({ const Value t135777 = P15_60357; ({ const Value t135778[] = {({ const Value t135779[] = {TX(10768)}; call(G.run2_740, undefined, t135779, uint32_t(1)); }), Value(0.8), TX(116), Value(0.85)}; invoke(t135777, NM(128), SITE(83003), t135778, uint32_t(4)); }); });
(void)({ const Value t135780 = P15_60357; ({ const Value t135781[] = {({ const Value t135782[] = {TX(10769)}; call(G.run2_740, undefined, t135782, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t135780, NM(117), SITE(83004), t135781, uint32_t(4)); }); });
(void)({ const Value t135783 = P15_60357; ({ const Value t135784[] = {({ const Value t135785[] = {TX(10770)}; call(G.run2_740, undefined, t135785, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t135783, NM(117), SITE(83005), t135784, uint32_t(4)); }); });
(void)({ const Value t135786 = P15_60357; ({ const Value t135787[] = {({ const Value t135788[] = {TX(10771)}; call(G.half_737, undefined, t135788, uint32_t(1)); }), Value(56.0), Value(83.0), listed({listed({Value(0.0), TX(113), Value(0.42)}), listed({Value(0.5), TX(113), Value(0.24)}), listed({Value(1.0), TX(281), Value(0.08)})})}; invoke(t135786, NM(127), SITE(83006), t135787, uint32_t(4)); }); });
(void)({ const Value t135789 = P15_60357; ({ const Value t135790[] = {({ const Value t135791[] = {TX(10772)}; call(G.run2_740, undefined, t135791, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t135789, NM(128), SITE(83007), t135790, uint32_t(4)); }); });
(void)({ const Value t135792 = P15_60357; ({ const Value t135793[] = {({ const Value t135794[] = {TX(10773)}; call(G.shut_739, undefined, t135794, uint32_t(1)); }), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.34)})})}; invoke(t135792, NM(135), SITE(83008), t135793, uint32_t(4)); }); });
if (truthy(({ const Value t135795[] = {P15_60357}; call(G.LIT2_752, undefined, t135795, uint32_t(1)); }))) {
{
(void)({ const Value t135796 = P15_60357; ({ const Value t135797[] = {({ const Value t135798[] = {Value(39.6), Value(60.0), Value(23.4), Value(21.0), Value(2.0)}; call(G.box4_742, undefined, t135798, uint32_t(5)); }), TX(70)}; invoke(t135796, NM(129), SITE(83009), t135797, uint32_t(2)); }); });
(void)({ const Value t135799 = P15_60357; ({ const Value t135800[] = {({ const Value t135801[] = {Value(39.6), Value(79.0), Value(23.4), Value(3.0), Value(1.0)}; call(G.box4_742, undefined, t135801, uint32_t(5)); }), TX(120)}; invoke(t135799, NM(129), SITE(83010), t135800, uint32_t(2)); }); });
(void)({ const Value t135802 = P15_60357; ({ const Value t135803[] = {TX(117), ({ const Value t135804[] = {Value(51.3), Value(69.8), Value(8.9)}; call(G.ov4_741, undefined, t135804, uint32_t(3)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t135802, NM(133), SITE(83011), t135803, uint32_t(3)); }); });
(void)({ const Value t135805 = P15_60357; ({ const Value t135806[] = {({ const Value t135807[] = {Value(51.3), Value(69.8), Value(9.4)}; call(G.ov4_741, undefined, t135807, uint32_t(3)); }), Value(0.9), TX(116), Value(0.9)}; invoke(t135805, NM(128), SITE(83012), t135806, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t135808 = P15_60357; ({ const Value t135809[] = {({ const Value t135810[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box4_742, undefined, t135810, uint32_t(5)); }), Value(57.0), Value(67.0), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t135808, NM(135), SITE(83013), t135809, uint32_t(4)); }); });
(void)({ const Value t135811 = P15_60357; ({ const Value t135812[] = {({ const Value t135813[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box4_742, undefined, t135813, uint32_t(5)); }), Value(0.5), TX(123), Value(0.75)}; invoke(t135811, NM(128), SITE(83014), t135812, uint32_t(4)); }); });
}
}
(void)({ const Value t135814 = P15_60357; ({ const Value t135815[] = {({ const Value t135816[] = {Value(73.0), Value(65.0), Value(4.2), Value(9.0)}; call(G.ov4_741, undefined, t135816, uint32_t(4)); }), TX(70), Value(0.9)}; invoke(t135814, NM(129), SITE(83015), t135815, uint32_t(3)); }); });
(void)({ const Value t135817 = P15_60357; ({ const Value t135818[] = {TX(143), TX(10774), listed({Value(196.0), Value(104.0), Value(36.0)})}; invoke(t135817, NM(133), SITE(83016), t135818, uint32_t(3)); }); });
(void)({ const Value t135819 = P15_60357; ({ const Value t135820[] = {TX(7020), TX(10775), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t135819, NM(133), SITE(83017), t135820, uint32_t(3)); }); });
(void)({ const Value t135821 = P15_60357; ({ const Value t135822[] = {TX(10776), Value(0.4), TX(92), Value(0.25)}; invoke(t135821, NM(128), SITE(83018), t135822, uint32_t(4)); }); });
(void)({ const Value t135823 = P15_60357; ({ const Value t135824[] = {({ const Value t135825[] = {TX(10777)}; call(G.half_737, undefined, t135825, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(116)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t135823, NM(127), SITE(83019), t135824, uint32_t(4)); }); });
(void)({ const Value t135826 = P15_60357; ({ const Value t135827[] = {({ const Value t135828[] = {TX(10778)}; call(G.half_737, undefined, t135828, uint32_t(1)); }), Value(49.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t135826, NM(127), SITE(83020), t135827, uint32_t(4)); }); });
(void)({ const Value t135829 = P15_60357; ({ const Value t135830[] = {({ const Value t135831[] = {Value(33.0), Value(35.6), Value(31.0), Value(11.4), Value(1.4)}; call(G.box4_742, undefined, t135831, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t135829, NM(129), SITE(83021), t135830, uint32_t(2)); }); });
for (Walk t135832(listed({Value(37.6), Value(39.6), Value(41.6), Value(43.6), Value(45.4)})); t135832.next();) { Value y_60358 = t135832.now();
(void)({ const Value t135833 = P15_60357; ({ const Value t135834[] = {glue({TX(10779), y_60358, TX(8344)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(70.0)}), Value(0.9)}; invoke(t135833, NM(128), SITE(83022), t135834, uint32_t(4)); }); });
}
(void)({ const Value t135835 = P15_60357; ({ const Value t135836[] = {({ const Value t135837[] = {Value(56.0), Value(41.2), Value(5.5)}; call(G.ov4_741, undefined, t135837, uint32_t(3)); }), TX(70)}; invoke(t135835, NM(129), SITE(83023), t135836, uint32_t(2)); }); });
(void)({ const Value t135838 = P15_60357; ({ const Value t135839[] = {({ const Value t135840[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov4_741, undefined, t135840, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t135838, NM(129), SITE(83024), t135839, uint32_t(2)); }); });
(void)({ const Value t135841 = P15_60357; ({ const Value t135842[] = {({ const Value t135843[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov4_741, undefined, t135843, uint32_t(3)); }), Value(36.0), Value(46.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t135841, NM(135), SITE(83025), t135842, uint32_t(4)); }); });
(void)({ const Value t135844 = P15_60357; ({ const Value t135845[] = {({ const Value t135846[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov4_741, undefined, t135846, uint32_t(3)); }), Value(0.4), TX(116), Value(0.8)}; invoke(t135844, NM(128), SITE(83026), t135845, uint32_t(4)); }); });
(void)({ const Value t135847 = P15_60357; ({ const Value t135848[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.4)}; invoke(t135847, NM(136), SITE(83027), t135848, uint32_t(4)); }); });
(void)({ const Value t135849 = P15_60357; ({ const Value t135850[] = {({ const Value t135851[] = {TX(10780)}; call(G.half_737, undefined, t135851, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t135849, NM(127), SITE(83028), t135850, uint32_t(4)); }); });
(void)({ const Value t135852 = P15_60357; ({ const Value t135853[] = {({ const Value t135854[] = {TX(10781)}; call(G.arch_738, undefined, t135854, uint32_t(1)); }), Value(0.45), TX(70), Value(0.7)}; invoke(t135852, NM(117), SITE(83029), t135853, uint32_t(4)); }); });
(void)({ const Value t135855 = P15_60357; ({ const Value t135856[] = {({ const Value t135857[] = {TX(10782)}; call(G.run2_740, undefined, t135857, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t135855, NM(128), SITE(83030), t135856, uint32_t(4)); }); });
return undefined;
}
// door 35928
Value w9275(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61473 = c[0]; 
(void)({ const Value t140453 = D11_61473; ({ const Value t140454[] = {TX(11344), Value(0.75), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.95)}; invoke(t140453, NM(117), SITE(84582), t140454, uint32_t(4)); }); });
(void)({ const Value t140455 = D11_61473; ({ const Value t140456[] = {({ const Value t140457 = D11_61473; ({ const Value t140458[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t140457, NM(488), SITE(84583), t140458, uint32_t(5)); }); }), TX(70)}; invoke(t140455, NM(116), SITE(84584), t140456, uint32_t(2)); }); });
(void)({ const Value t140459 = D11_61473; ({ const Value t140460[] = {({ const Value t140461 = D11_61473; ({ const Value t140462[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t140461, NM(488), SITE(84585), t140462, uint32_t(5)); }); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t140459, NM(48), SITE(84586), t140460, uint32_t(4)); }); });
(void)({ const Value t140463 = D11_61473; ({ const Value t140464[] = {({ const Value t140465 = D11_61473; ({ const Value t140466[] = {Value(16.0), Value(10.6), Value(23.6), Value(13.0), Value(0.8)}; invoke(t140465, NM(488), SITE(84587), t140466, uint32_t(5)); }); }), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(1.0), Value(1.4)}; invoke(t140463, NM(116), SITE(84588), t140464, uint32_t(4)); }); });
{ double h4_61476 = 8.6;
for (; (h4_61476 < 17.0); (void)(h4_61476 = (h4_61476 + 1.5))) {
(void)({ const Value t140468 = D11_61473; ({ const Value t140469[] = {listed({listed({Value(2.0), Value(h4_61476)}), listed({Value(11.4), Value(h4_61476)})}), Value(0.45), TX(70), Value(0.8)}; invoke(t140468, NM(117), SITE(84589), t140469, uint32_t(4)); }); });
} }
Value I2_61474 = TX(11348);
(void)({ const Value t140470 = D11_61473; ({ const Value t140471[] = {I2_61474, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t140470, NM(116), SITE(84590), t140471, uint32_t(2)); }); });
(void)({ const Value t140472 = D11_61473; ({ const Value t140473[] = {I2_61474, listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t140472, NM(127), SITE(84591), t140473, uint32_t(2)); }); });
(void)({ const Value t140474 = D11_61473; ({ const Value t140475[] = {I2_61474, Value(0.35), TX(70), Value(0.7)}; invoke(t140474, NM(48), SITE(84592), t140475, uint32_t(4)); }); });
(void)({ const Value t140476 = D11_61473; ({ const Value t140477[] = {TX(11349), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t140476, NM(116), SITE(84593), t140477, uint32_t(4)); }); });
(void)({ const Value t140478 = D11_61473; ({ const Value t140479[] = {TX(11350), Value(0.55), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.55), Value(5.0)}; invoke(t140478, NM(117), SITE(84594), t140479, uint32_t(5)); }); });
Value C7_61475 = TX(11351);
(void)({ const Value t140480 = D11_61473; ({ const Value t140481[] = {C7_61475, listed({Value(120.0), Value(24.0), Value(20.0)})}; invoke(t140480, NM(116), SITE(84595), t140481, uint32_t(2)); }); });
(void)({ const Value t140482 = D11_61473; ({ const Value t140483[] = {C7_61475, listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t140482, NM(127), SITE(84596), t140483, uint32_t(2)); }); });
(void)({ const Value t140484 = D11_61473; ({ const Value t140485[] = {TX(11352), Value(0.4), TX(70), Value(0.8)}; invoke(t140484, NM(117), SITE(84597), t140485, uint32_t(4)); }); });
(void)({ const Value t140486[] = {D11_61473, Value(4.6), Value(26.0), Value(5.0)}; call(G.speaker_952, undefined, t140486, uint32_t(4)); });
return undefined;
}
// crank2 36097
Value w9283(const Call& c) { (void)c;     Value D11_61490 = c[0]; Value b_61491 = c[1]; Value h4_61492 = c[2]; Value t140654 = c[3]; if (t140654.undef()) t140654 = Value(4.0); Value x_61493 = t140654; Value t140655 = c[4]; if (t140655.undef()) t140655 = Value(8.6); Value y_61494 = t140655; 
double l_61495 = Jhypot(num(x_61493), num(y_61494)); Value e_61496 = listed({add(b_61491, Value((num(x_61493) * (1.0 + (0.6 / l_61495))))), add(h4_61492, Value((num(y_61494) * (1.0 + (0.6 / l_61495)))))});
(void)({ const Value t140656 = D11_61490; ({ const Value t140657[] = {({ const Value t140658 = D11_61490; ({ const Value t140659[] = {b_61491, h4_61492, Value(2.4)}; invoke(t140658, NM(15), SITE(84679), t140659, uint32_t(3)); }); }), TX(119), Value(1.0), Value(1.0)}; invoke(t140656, NM(116), SITE(84680), t140657, uint32_t(4)); }); });
(void)({ const Value t140660 = D11_61490; ({ const Value t140661[] = {({ const Value t140662 = D11_61490; ({ const Value t140663[] = {b_61491, h4_61492, Value(2.4)}; invoke(t140662, NM(15), SITE(84681), t140663, uint32_t(3)); }); }), Value(0.35), TX(152), Value(0.8), Value(1.0)}; invoke(t140660, NM(48), SITE(84682), t140661, uint32_t(5)); }); });
(void)({ const Value t140664 = D11_61490; ({ const Value t140665[] = {listed({listed({b_61491, h4_61492}), listed({add(b_61491, x_61493), add(h4_61492, y_61494)})}), Value(1.7), TX(152), Value(0.95), Value(3.0)}; invoke(t140664, NM(117), SITE(84683), t140665, uint32_t(5)); }); });
(void)({ const Value t140666 = D11_61490; ({ const Value t140667[] = {listed({listed({Value((num(b_61491) - 0.3)), h4_61492}), listed({Value((num(add(b_61491, x_61493)) - 0.3)), add(h4_61492, y_61494)})}), Value(0.35), TX(92), Value(0.4), Value(3.0)}; invoke(t140666, NM(117), SITE(84684), t140667, uint32_t(5)); }); });
(void)({ const Value t140668 = D11_61490; ({ const Value t140669[] = {({ const Value t140670 = D11_61490; ({ Arr* t140671 = array(2); spread(t140671, e_61496); t140671->push(Value(2.0)); const Value t140671r = invoke(t140670, NM(15), SITE(84685), t140671->a, uint32_t(t140671->n)); keep(t140671); t140671r; }); }), TX(70), Value(1.0), Value(6.0)}; invoke(t140668, NM(116), SITE(84686), t140669, uint32_t(4)); }); });
(void)({ const Value t140672 = D11_61490; ({ const Value t140673[] = {({ const Value t140674 = D11_61490; ({ Arr* t140675 = array(2); spread(t140675, e_61496); t140675->push(Value(2.0)); const Value t140675r = invoke(t140674, NM(15), SITE(84687), t140675->a, uint32_t(t140675->n)); keep(t140675); t140675r; }); }), Value(0.3), TX(129), Value(0.8), Value(6.0)}; invoke(t140672, NM(48), SITE(84688), t140673, uint32_t(5)); }); });
return undefined;
}
// turn 37699
Value w9390(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_61874 = c[0]; Value rate_61875 = c[1]; 
Value q2_61876 = ({ const Value t142407 = get(self, NM(302), SITE(85595)); ({ const Value t142408[] = {key7_61874}; invoke(t142407, NM(75), SITE(85596), t142408, uint32_t(1)); }); });
if (!truthy(q2_61876)) {
{
double h4_61877 = 0.0;
for (Walk t142409(Value(toStr(key7_61874))); t142409.next();) { Value c2_61878 = t142409.now();
(void)(h4_61877 = double(i32(num(({ double t142412 = (h4_61877 * 31.0); add(Value(t142412), ({ const Value t142410 = c2_61878; ({ const Value t142411[] = {Value(0.0)}; invoke(t142410, NM(738), SITE(85597), t142411, uint32_t(1)); }); })); }))) | i32(0.0)));
}
(void)({ const Value t142413 = get(self, NM(302), SITE(85598)); ({ const Value t142414[] = {key7_61874, (q2_61876 = made(SHAPE(1509), {Value((num(({ const Value t142415[] = {Value(h4_61877), Value(7.0)}; call(G.hash_268, undefined, t142415, uint32_t(2)); })) * 500.0)), get(self, NM(126), SITE(85599))}))}; invoke(t142413, NM(76), SITE(85600), t142414, uint32_t(2)); }); });
}
}
if (({ Value t142416 = get(q2_61876, NM(126), SITE(85601)); !equal(t142416, get(self, NM(126), SITE(85602))); })) {
{
(void)({ const Value t142417 = q2_61876; const Value t142419 = get(t142417, NM(103), SITE(85603)); const Value t142420 = add(t142419, Value((num(rate_61875) * num(get(self, NM(2649), SITE(85604)))))); set(t142417, NM(103), t142420, SITE(85605)); t142420; });
(void)({ Value t142422 = q2_61876; ({ const Value t142421 = get(self, NM(126), SITE(85606)); set(t142422, NM(126), t142421, SITE(85607)); t142421; }); });
}
}
return get(q2_61876, NM(103), SITE(85608));
}
// pen 39298
Value w9472(const Call& c) { (void)c;     Value K2_62204 = c[0]; Value x_62205 = c[1]; Value y_62206 = c[2]; Value m3_62207 = c[3]; Value ink2_62208 = c[4]; Value t142968 = c[5]; if (t142968.undef()) t142968 = Value(1.0); Value dir_62209 = t142968; 
const Value t142969 = K2_62204; needObject(t142969); Value c2_62210 = get(t142969, NM(186), SITE(86061)); Value X_62211 = Value(function(w9473, "X", 1, {x_62205, m3_62207, dir_62209}, 2)); Value Y_62212 = Value(function(w9474, "Y", 1, {y_62206, m3_62207}, 2));
return made(SHAPE(1513), {X_62211, Y_62212, Value(function(w9475, "area", 2, {c2_62210, X_62211, Y_62212, ink2_62208, x_62205, m3_62207, dir_62209, y_62206}, 0)), Value(function(w9477, "lines", 3, {c2_62210, X_62211, Y_62212, x_62205, m3_62207, dir_62209, y_62206}, 0)), Value(function(w9479, "box", 6, {}, 0))});
}
// function 40196
Value w9552(const Call& c) { (void)c;   const Value l_62732 = c.fn->held_()[0]; const double at19_62733 = num(c.fn->held_()[1]);  Value __62737 = c[0]; Value e_62738 = c[1]; 
return element(l_62732, ({ Value t144346 = add(Value(at19_62733), e_62738); Jmod(num(t144346), num(lengthOf(l_62732, SITE(86902)))); }));
}
// th 40953
Value w9623(const Call& c) { (void)c;     Value p_63117 = c[0]; 
return ({ const Value t145294 = Value((num(p_63117) * 20.9)); ({ const Value t145295[] = {Value(2.0)}; invoke(t145294, NM(437), SITE(87538), t145295, uint32_t(1)); }); });
}
// brickOf 41118
Value w9646(const Call& c) { Globals& G = *now_; (void)c;     Value i_63168 = c[0]; 
return (truthy(({ const Value t145365 = G.LOWLAND_1217; ({ const Value t145366[] = {get(i_63168, NM(623), SITE(87570))}; invoke(t145365, NM(84), SITE(87571), t145366, uint32_t(1)); }); })) ? listed({Value(143.0), Value(74.0), Value(56.0)}) : listed({Value(221.0), Value(211.0), Value(186.0)}));
}
// function 41234
Value w9693(const Call& c) { (void)c;   const Value c2_63242 = c.fn->held_()[0]; const Value B14_63231 = c.fn->held_()[1];  const Value t145579 = listOf(c[0]); Value x_63263 = element(t145579, 0.0); Value y2_63264 = element(t145579, 1.0); Value n3_63265 = c[1]; 
return ({ const Value t145580 = c2_63242; const Value t145581 = element(t145580, (truthy(n3_63265) ? TX(257) : TX(258))); ({ const Value t145582[] = {({ const Value t145583 = B14_63231; ({ const Value t145584[] = {x_63263}; invoke(t145583, NM(481), SITE(87709), t145584, uint32_t(1)); }); }), ({ const Value t145585 = B14_63231; ({ const Value t145586[] = {y2_63264}; invoke(t145585, NM(485), SITE(87710), t145586, uint32_t(1)); }); })}; call(t145581, t145580, t145582, uint32_t(2)); }); });
}
// function 41255
Value w9696(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_63242 = c.fn->held_()[0]; const Value F6_63236 = c.fn->held_()[1]; const Value B14_63231 = c.fn->held_()[2]; const Value u_63275 = c.fn->held_()[3]; const Value hi_63241 = c.fn->held_()[4]; const Value lo_63240 = c.fn->held_()[5];  Value x_63276 = c[0]; Value n3_63277 = c[1]; 
return ({ const Value t145617 = c2_63242; const Value t145618 = element(t145617, (truthy(n3_63277) ? TX(257) : TX(258))); ({ const Value t145619[] = {({ const Value t145620[] = {({ const Value t145621 = F6_63236; ({ const Value t145622[] = {x_63276}; invoke(t145621, NM(481), SITE(87727), t145622, uint32_t(1)); }); }), ({ const Value t145623 = B14_63231; ({ const Value t145624[] = {x_63276}; invoke(t145623, NM(481), SITE(87728), t145624, uint32_t(1)); }); }), u_63275}; call(G.mix3_265, undefined, t145620, uint32_t(3)); }), ({ const Value t145625[] = {({ const Value t145626 = F6_63236; ({ const Value t145627[] = {element(element(hi_63241, n3_63277), 1.0)}; invoke(t145626, NM(485), SITE(87729), t145627, uint32_t(1)); }); }), ({ const Value t145628 = B14_63231; ({ const Value t145629[] = {element(element(lo_63240, n3_63277), 1.0)}; invoke(t145628, NM(485), SITE(87730), t145629, uint32_t(1)); }); }), u_63275}; call(G.mix3_265, undefined, t145625, uint32_t(3)); })}; call(t145618, t145617, t145619, uint32_t(2)); }); });
}
// lorrymast 41548
Value w9740(const Call& c) { (void)c;     Value K2_63498 = c[0]; Value i_63499 = c[1]; Value T6_63500 = c[2]; 
if (!truthy(get(K2_63498, NM(757), SITE(88134)))) {
{
const Value t146304 = K2_63498; needObject(t146304); Value c2_63507 = get(t146304, NM(186), SITE(88135)); double a2_63508 = (num(get(i_63499, NM(103), SITE(88136))) - 25.0); Value b_63509 = add(get(i_63499, NM(103), SITE(88137)), Value(42.0)); Value l_63510 = ({ const Value t146305 = global(NM(122), SITE(88138)); ({ const Value t146306[] = {made(SHAPE(6), {Value(17.0)}), Value(function(w9741, "", 2, {Value(a2_63508), b_63509}, 2))}; invoke(t146305, NM(123), SITE(88139), t146306, uint32_t(2)); }); });
(void)({ const Value t146307 = c2_63507; invoke(t146307, NM(119), SITE(88140), nullptr, uint32_t(0)); });
(void)({ const Value t146308 = l_63510; ({ const Value t146309[] = {Value(function(w9743, "", 2, {c2_63507, K2_63498}, 2))}; invoke(t146308, NM(21), SITE(88141), t146309, uint32_t(1)); }); });
for (Walk t146310(({ const Value t146311 = l_63510; invoke(t146311, NM(59), SITE(88142), nullptr, uint32_t(0)); })); t146310.next();) { Value X_63519 = t146310.now();
(void)({ const Value t146312 = c2_63507; ({ Arr* t146313 = array(1); spread(t146313, f9742(X_63519, 68.2, 0.0, K2_63498)); const Value t146313r = invoke(t146312, NM(276), SITE(88143), t146313->a, uint32_t(t146313->n)); keep(t146313); t146313r; }); });
}
(void)({ const Value t146314 = c2_63507; invoke(t146314, NM(277), SITE(88144), nullptr, uint32_t(0)); });
(void)({ const Value t146319 = ({ const Value t146315 = K2_63498; ({ const Value t146316[] = {({ const Value t146317 = get(K2_63498, NM(207), SITE(88145)); ({ const Value t146318[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; invoke(t146317, NM(193), SITE(88146), t146318, uint32_t(1)); }); })}; invoke(t146315, NM(479), SITE(88147), t146316, uint32_t(1)); }); }); set(c2_63507, NM(27), t146319, SITE(88148)); t146319; });
(void)({ const Value t146320 = c2_63507; invoke(t146320, NM(204), SITE(88149), nullptr, uint32_t(0)); });
}
}
Value P15_63501 = f419(K2_63498, T6_63500, undefined); const Value t146321 = K2_63498; needObject(t146321); Value L5_63502 = get(t146321, NM(207), SITE(88150)); Value loud_63503 = (truthy(double(i32(num(get(i_63499, NM(516), SITE(88151)))) & i32(1.0))) ? listed({Value(63.0), Value(143.0), Value(138.0)}) : listed({Value(168.0), Value(68.0), Value(106.0)}));
(void)({ const Value t146322 = P15_63501; ({ const Value t146323[] = {Value((-21.0)), Value((-2.0)), Value(13.0), Value(12.0), listed({Value(206.0), Value(200.0), Value(188.0)})}; invoke(t146322, NM(488), SITE(88152), t146323, uint32_t(5)); }); });
(void)({ const Value t146324 = P15_63501; ({ const Value t146325[] = {Value((-21.2)), Value(10.0), Value(13.4), Value(0.35), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t146324, NM(488), SITE(88153), t146325, uint32_t(5)); }); });
(void)({ const Value t146326 = P15_63501; ({ const Value t146327[] = {Value((-21.0)), Value(8.6), Value(13.0), Value(0.75), loud_63503, Value(false)}; invoke(t146326, NM(488), SITE(88154), t146327, uint32_t(6)); }); });
for (Walk t146328(listed({Value(3.35), Value(6.35)})); t146328.next();) { Value y_63521 = t146328.now();
(void)({ const Value t146329 = P15_63501; ({ const Value t146330[] = {Value((-21.0)), y_63521, Value(13.0), Value(0.4), loud_63503, Value(false)}; invoke(t146329, NM(488), SITE(88155), t146330, uint32_t(6)); }); });
}
for (Walk t146331(listed({Value((-18.6)), Value((-10.4))})); t146331.next();) { Value x_63522 = t146331.now();
(void)({ const Value t146332 = P15_63501; ({ const Value t146333[] = {x_63522, Value(10.35), Value(0.16), Value(0.8), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(false)}; invoke(t146332, NM(488), SITE(88156), t146333, uint32_t(6)); }); });
}
(void)({ const Value t146334 = P15_63501; ({ const Value t146335[] = {TX(11673), Value((-14.5)), Value(11.0), Value(2.3), ({ const Value t146336 = loud_63503; ({ const Value t146337[] = {Value(function(w9745, "", 1, {L5_63502}, 2))}; invoke(t146336, NM(16), SITE(88157), t146337, uint32_t(1)); }); })}; invoke(t146334, NM(39), SITE(88158), t146335, uint32_t(5)); }); });
(void)({ const Value t146338 = P15_63501; ({ const Value t146339[] = {Value((-15.6)), Value(0.0), Value(2.2), Value(2.4), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t146338, NM(488), SITE(88159), t146339, uint32_t(5)); }); });
(void)({ const Value t146340 = P15_63501; ({ const Value t146341[] = {Value((-16.4)), Value(2.6), Value(3.8), Value(0.25), loud_63503, Value(false)}; invoke(t146340, NM(488), SITE(88160), t146341, uint32_t(6)); }); });
{ double y_63524 = 0.0;
for (; (y_63524 < 3.0); (y_63524 = (y_63524 + 1.0))) {
{
(void)({ const Value t146343 = P15_63501; ({ const Value t146344[] = {Value((-20.0)), Value((1.3 + (y_63524 * 3.0))), Value(6.0), Value(1.0), Value(2.0), Value(0.0), Value(1.1), Value(1.4), ({ Value t146345 = get(i_63499, NM(516), SITE(88161)); add(t146345, Value(y_63524)); })}; invoke(t146343, NM(495), SITE(88162), t146344, uint32_t(9)); }); });
if (less(get(P15_63501, NM(302), SITE(88163)), Value(3.0), 1)) {
{ double e_63525 = 0.0;
for (; (e_63525 < 6.0); (e_63525 = (e_63525 + 1.0))) {
{
double c2_63526 = Jmod(num(({ double t146348 = ({ double t146347 = (e_63525 * 5.0); (t146347 + (y_63524 * 3.0)); }); add(Value(t146348), get(i_63499, NM(516), SITE(88164))); })), 4.0);
if (truthy(({ const double t146349 = c2_63526; !truthy(t146349) ? Value(t146349) : Value(!((!truthy(y_63524) && (e_63525 > 1.0)) && (e_63525 < 5.0))); }))) {
(void)({ const Value t146350 = P15_63501; ({ const Value t146351[] = {Value((((-20.0) + (2.0 * e_63525)) + ((c2_63526 == 2.0) ? 0.7 : 0.0))), Value((1.3 + (y_63524 * 3.0))), Value(((c2_63526 == 3.0) ? 1.1 : 0.4)), Value(((c2_63526 == 3.0) ? 0.5 : 1.4)), f9744((truthy(double(i32(c2_63526) & i32(1.0))) ? listed({Value(226.0), Value(206.0), Value(160.0)}) : listed({Value(204.0), Value(130.0), Value(96.0)})), K2_63498, L5_63502), Value(false)}; invoke(t146350, NM(488), SITE(88165), t146351, uint32_t(6)); }); });
}
}
} }
}
}
} }
for (Walk t146352(listed({Value((-2.3)), Value((-0.2)), Value(1.9)})); t146352.next();) { Value x_63527 = t146352.now();
(void)({ const Value t146353 = P15_63501; ({ const Value t146354[] = {x_63527, Value((-2.0)), Value(0.42), Value(24.5), listed({Value(168.0), Value(172.0), Value(172.0)})}; invoke(t146353, NM(488), SITE(88166), t146354, uint32_t(5)); }); });
}

(void)f9746(30.2, 4.8, loud_63503, P15_63501, K2_63498, L5_63502);
(void)f9746(26.6, 3.4, listed({Value(238.0), Value(238.0), Value(230.0)}), P15_63501, K2_63498, L5_63502);
(void)f9746(23.4, 3.0, listed({Value(236.0), Value(196.0), Value(70.0)}), P15_63501, K2_63498, L5_63502);
(void)f9746(20.4, 2.8, listed({Value(58.0), Value(92.0), Value(140.0)}), P15_63501, K2_63498, L5_63502);
(void)({ const Value t146355 = P15_63501; ({ const Value t146356[] = {TX(519), Value(0.0), Value(31.9), Value(1.75), listed({Value(255.0), Value(252.0), Value(240.0)})}; invoke(t146355, NM(39), SITE(88167), t146356, uint32_t(5)); }); });
(void)({ const Value t146357 = P15_63501; ({ const Value t146358[] = {TX(11674), Value(0.0), Value(27.4), Value(2.0), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t146357, NM(39), SITE(88168), t146358, uint32_t(5)); }); });
(void)({ const Value t146359 = P15_63501; ({ const Value t146360[] = {Value(0.0), Value(35.4), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t146359, NM(133), SITE(88169), t146360, uint32_t(6)); }); });
Value w_63506 = f9744(listed({Value(54.0), Value(50.0), Value(40.0)}), K2_63498, L5_63502);
(void)({ const Value t146361 = P15_63501; ({ const Value t146362[] = {Value((-2.5)), Value(24.0), Value(0.22), Value(1.8), w_63506, Value(false)}; invoke(t146361, NM(488), SITE(88170), t146362, uint32_t(6)); }); });
for (Walk t146363(listed({Value((-2.8)), Value((-2.5)), Value((-2.2))})); t146363.next();) { Value x_63531 = t146363.now();
(void)({ const Value t146364 = P15_63501; ({ const Value t146365[] = {x_63531, Value(24.9), Value(0.16), Value(0.9), w_63506, Value(false)}; invoke(t146364, NM(488), SITE(88171), t146365, uint32_t(6)); }); });
}
(void)({ const Value t146366 = P15_63501; ({ const Value t146367[] = {Value((-1.4)), Value(24.0), Value(0.24), Value(1.8), w_63506, Value(false)}; invoke(t146366, NM(488), SITE(88172), t146367, uint32_t(6)); }); });
(void)({ const Value t146368 = P15_63501; ({ const Value t146369[] = {Value((-1.28)), Value(25.3), Value(0.3), w_63506, Value(false)}; invoke(t146368, NM(349), SITE(88173), t146369, uint32_t(5)); }); });
(void)({ const Value t146370 = P15_63501; ({ const Value t146371[] = {Value(0.6), Value(24.3), Value(2.0), Value(0.5), w_63506, Value(false)}; invoke(t146370, NM(488), SITE(88174), t146371, uint32_t(6)); }); });
(void)({ const Value t146372 = P15_63501; ({ const Value t146373[] = {Value(0.6), Value(24.3), Value(0.18), Value(1.2), w_63506, Value(false)}; invoke(t146372, NM(488), SITE(88175), t146373, uint32_t(6)); }); });
(void)({ const Value t146374 = P15_63501; ({ const Value t146375[] = {Value(1.15), Value(25.05), Value(0.24), w_63506, Value(false)}; invoke(t146374, NM(349), SITE(88176), t146375, uint32_t(5)); }); });
(void)({ const Value t146376 = P15_63501; ({ const Value t146377[] = {TX(2384), Value(0.0), Value(21.0), Value(1.7), listed({Value(248.0), Value(248.0), Value(240.0)})}; invoke(t146376, NM(39), SITE(88177), t146377, uint32_t(5)); }); });
return undefined;
}
// skislope 42219
Value w9804(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63812 = c[0]; Value i_63813 = c[1]; Value T6_63814 = c[2]; 
const Value t147018 = K2_63812; needObject(t147018); Value c2_63815 = get(t147018, NM(186), SITE(88617)); Value css12_63816 = get(t147018, NM(479), SITE(88618)); Value L5_63817 = get(t147018, NM(207), SITE(88619)); Value z_63818 = get(i_63813, NM(522), SITE(88620)); double up6_63819 = (less(({ const Value t147019 = T6_63814; ({ const Value t147020[] = {Value(1.0)}; invoke(t147019, NM(61), SITE(88621), t147020, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double z2_63820 = (num(z_63818) * 2.1); double w_63821 = 26.0; Value pts3_63823 = ({ const Value t147024 = ({ Arr* t147021 = array(1); spread(t147021, ({ const Value t147023 = ({ const Value t147022[] = {Value(13.0)}; call(global(NM(122), SITE(88622)), undefined, t147022, uint32_t(1)); }); invoke(t147023, NM(112), SITE(88623), nullptr, uint32_t(0)); })); Value{t147021}; }); ({ const Value t147025[] = {Value(function(w9806, "", 1, {z_63818, Value(z2_63820), i_63813, Value(up6_63819), K2_63812, Value(w_63821)}, 2))}; invoke(t147024, NM(16), SITE(88624), t147025, uint32_t(1)); }); });
if ((({ Value t147030 = ({ const Value t147026 = global(NM(14), SITE(88625)); ({ Arr* t147027 = array(1); spread(t147027, ({ const Value t147028 = pts3_63823; ({ const Value t147029[] = {Value(function(w9807, "", 1, {}, 2))}; invoke(t147028, NM(16), SITE(88626), t147029, uint32_t(1)); }); })); const Value t147027r = invoke(t147026, NM(134), SITE(88627), t147027->a, uint32_t(t147027->n)); keep(t147027); t147027r; }); }); less(t147030, add(get(K2_63812, NM(526), SITE(88628)), Value(40.0)), 1); }) || ({ Value t147035 = ({ const Value t147031 = global(NM(14), SITE(88629)); ({ Arr* t147032 = array(1); spread(t147032, ({ const Value t147033 = pts3_63823; ({ const Value t147034[] = {Value(function(w9808, "", 1, {}, 2))}; invoke(t147033, NM(16), SITE(88630), t147034, uint32_t(1)); }); })); const Value t147032r = invoke(t147031, NM(130), SITE(88631), t147032->a, uint32_t(t147032->n)); keep(t147032); t147032r; }); }); less(t147035, Value((num(get(get(K2_63812, NM(488), SITE(88632)), NM(7), SITE(88633))) - 40.0)), 0); }))) {
return undefined;
}
{ double e_63830 = 1.0;
for (; (e_63830 < 13.0); (e_63830 = (e_63830 + 1.0))) {
(void)({ Value t147040 = element(pts3_63823, e_63830); ({ const double t147039 = ({ Value t147038 = element(element(pts3_63823, e_63830), 1.0); Jmin(num(t147038), ({ Value t147037 = element(element(pts3_63823, (e_63830 - 1.0)), 1.0); (num(t147037) - (1.2 * num(get(T6_63814, NM(302), SITE(88634))))); })); }); put(t147040, Value(1.0), Value(t147039)); t147039; }); });
} }
(void)({ const Value t147041 = c2_63815; invoke(t147041, NM(119), SITE(88635), nullptr, uint32_t(0)); });
(void)({ const Value t147042 = pts3_63823; ({ const Value t147043[] = {Value(function(w9809, "", 2, {c2_63815}, 2))}; invoke(t147042, NM(21), SITE(88636), t147043, uint32_t(1)); }); });
(void)({ const Value t147046 = ({ const Value t147045 = ({ const Value t147044 = pts3_63823; invoke(t147044, NM(74), SITE(88637), nullptr, uint32_t(0)); }); invoke(t147045, NM(59), SITE(88638), nullptr, uint32_t(0)); }); ({ const Value t147047[] = {Value(function(w9810, "", 1, {c2_63815}, 2))}; invoke(t147046, NM(21), SITE(88639), t147047, uint32_t(1)); }); });
(void)({ const Value t147048 = c2_63815; invoke(t147048, NM(277), SITE(88640), nullptr, uint32_t(0)); });
(void)({ const Value t147054 = (less(get(K2_63812, NM(559), SITE(88645)), Value(0.3), 1) ? ({ const Value t147049[] = {({ const Value t147050 = K2_63812; ({ const Value t147051[] = {get(L5_63817, NM(104), SITE(88641)), listed({Value(214.0), Value(224.0), Value(234.0)}), Value((0.2 + (0.62 * num(get(L5_63817, NM(502), SITE(88642))))))}; invoke(t147050, NM(480), SITE(88643), t147051, uint32_t(3)); }); }), Value(0.95)}; call(css12_63816, undefined, t147049, uint32_t(2)); }) : ({ const Value t147052 = T6_63814; ({ const Value t147053[] = {listed({Value(117.0), Value(135.0), Value(86.0)}), Value(0.7)}; invoke(t147052, NM(484), SITE(88644), t147053, uint32_t(2)); }); })); set(c2_63815, NM(27), t147054, SITE(88646)); t147054; });
(void)({ const Value t147055 = c2_63815; invoke(t147055, NM(204), SITE(88647), nullptr, uint32_t(0)); });
if ((less(get(K2_63812, NM(559), SITE(88648)), Value(0.3), 0) && ({ Value t147056 = get(K2_63812, NM(486), SITE(88649)); less(t147056, add(get(get(K2_63812, NM(504), SITE(88650)), NM(42), SITE(88651)), Value(500.0)), 1); }))) {
return undefined;
}
if (less(get(K2_63812, NM(559), SITE(88652)), Value(0.3), 1)) {
{
{ double j_63834 = 0.0;
for (; (j_63834 < 9.0); (j_63834 = (j_63834 + 1.0))) {
if (({ Value t147060 = get(L5_63817, NM(577), SITE(88653)); less(t147060, Value((1.0 - (5.0 * num(({ const Value t147058 = T6_63814; ({ const Value t147059[] = {Value(6.0), Value(j_63834)}; invoke(t147058, NM(61), SITE(88654), t147059, uint32_t(2)); }); }))))), 1); })) {
{
double u_63835 = (1.0 - Jmod(num(({ double t147066 = ({ Value t147063 = get(K2_63812, NM(507), SITE(88655)); (num(t147063) / (26.0 + (14.0 * num(({ const Value t147061 = T6_63814; ({ const Value t147062[] = {Value(3.0), Value(j_63834)}; invoke(t147061, NM(61), SITE(88656), t147062, uint32_t(2)); }); }))))); }); add(Value(t147066), ({ const Value t147064 = T6_63814; ({ const Value t147065[] = {Value(4.0), Value(j_63834)}; invoke(t147064, NM(61), SITE(88657), t147065, uint32_t(2)); }); })); })), 1.0)); double e_63836 = Jmin(11.0, double(i32((u_63835 * 12.0)) | i32(0.0))); double g_63837 = ((u_63835 * 12.0) - e_63836); Value a2_63838 = element(pts3_63823, e_63836); Value b_63839 = element(pts3_63823, (e_63836 + 1.0)); double wob_63840 = (std::sin(({ double t147067 = (num(get(K2_63812, NM(507), SITE(88658))) * 2.2); (t147067 + (j_63834 * 2.0)); })) * 0.34); Value x_63841 = ({ Value t147070 = ({ const Value t147068[] = {element(a2_63838, 0.0), element(b_63839, 0.0), Value(g_63837)}; call(G.mix3_265, undefined, t147068, uint32_t(3)); }); add(t147070, Value((wob_63840 * num(({ const Value t147069[] = {element(a2_63838, 2.0), element(b_63839, 2.0), Value(g_63837)}; call(G.mix3_265, undefined, t147069, uint32_t(3)); }))))); }); Value y_63842 = ({ const Value t147071[] = {element(a2_63838, 1.0), element(b_63839, 1.0), Value(g_63837)}; call(G.mix3_265, undefined, t147071, uint32_t(3)); }); double s2_63843 = Jmax(1.4, ((1.7 * num(get(T6_63814, NM(302), SITE(88659)))) * (1.0 - (0.45 * u_63835))));
(void)({ const Value t147077 = ({ const Value t147072[] = {({ const Value t147073 = L5_63817; ({ const Value t147074[] = {({ const Value t147075[] = {({ Value t147076 = get(get(get(get(K2_63812, NM(515), SITE(88660)), NM(104), SITE(88661)), NM(200), SITE(88662)), NM(587), SITE(88663)); element(t147076, Jmod(j_63834, 9.0)); })}; call(G.hex3_1289, undefined, t147075, uint32_t(1)); })}; invoke(t147073, NM(193), SITE(88664), t147074, uint32_t(1)); }); })}; call(css12_63816, undefined, t147072, uint32_t(1)); }); set(c2_63815, NM(27), t147077, SITE(88665)); t147077; });
(void)({ const Value t147078 = c2_63815; ({ const Value t147079[] = {Value((num(x_63841) - (s2_63843 * 0.25))), Value((num(y_63842) - s2_63843)), Value((s2_63843 * 0.5)), Value((s2_63843 * 0.8))}; invoke(t147078, NM(46), SITE(88666), t147079, uint32_t(4)); }); });
(void)({ const Value t147081 = ({ const Value t147080[] = {listed({Value(30.0), Value(34.0), Value(40.0)})}; call(css12_63816, undefined, t147080, uint32_t(1)); }); set(c2_63815, NM(289), t147081, SITE(88667)); t147081; });
(void)({ const double t147082 = 0.7; set(c2_63815, NM(290), Value(t147082), SITE(88668)); t147082; });
(void)({ const Value t147083 = c2_63815; invoke(t147083, NM(119), SITE(88669), nullptr, uint32_t(0)); });
(void)({ const Value t147084 = c2_63815; ({ const Value t147085[] = {Value((num(x_63841) - (s2_63843 * 0.6))), add(y_63842, Value(((wob_63840 * s2_63843) * 0.5)))}; invoke(t147084, NM(326), SITE(88670), t147085, uint32_t(2)); }); });
(void)({ const Value t147086 = c2_63815; ({ const Value t147087[] = {add(x_63841, Value((s2_63843 * 0.6))), Value((num(y_63842) - ((wob_63840 * s2_63843) * 0.5)))}; invoke(t147086, NM(276), SITE(88671), t147087, uint32_t(2)); }); });
(void)({ const Value t147088 = c2_63815; invoke(t147088, NM(291), SITE(88672), nullptr, uint32_t(0)); });
}
}
} }
}
}
return undefined;
}
// rhine 44940
Value w9968(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65128 = c[0]; Value X_65129 = c[1]; 
return Value((330.0 + (90.0 * num(({ const Value t151276[] = {sd_65128, Value(1425.0), Value((num(X_65129) / 2400.0))}; call(G.noise_269, undefined, t151276, uint32_t(3)); })))));
}
// lakes 44956
Value w9974(const Call& c) { Globals& G = *now_; (void)c;     Value X_65150 = c[0]; Value z_65151 = c[1]; Value base11_65152 = c[2]; Value k_65153 = c[3]; Value sd_65154 = c[4]; Value w_65155 = c[5]; 
Value V5_65156 = get(G.LEVEL2_1328, NM(1708), SITE(91465)); Value B14_65157 = ({ const Value t151294[] = {w_65155, X_65150}; call(G.far3_1114, undefined, t151294, uint32_t(2)); }); Value q2_65158 = ({ const Value t151295[] = {sd_65154, add(Value(1440.0), k_65153), Value((num(X_65150) / ((num(z_65151) * 0.22) + 90.0)))}; call(G.noise_269, undefined, t151295, uint32_t(3)); }); Value R6_65159 = ({ const Value t151296[] = {sd_65154, add(Value(1430.0), k_65153), Value((num(X_65150) / ((num(z_65151) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t151296, uint32_t(3)); });
if (less(z_65151, Value(62.0), 0)) {
return Value(({ Value t151298 = add(V5_65156, Value(1.4)); Jmax(num(t151298), ({ double t151297 = (num(base11_65152) - 1.5); (t151297 + (0.4 * num(q2_65158))); })); }));
}
if (less(z_65151, Value(78.0), 0)) {
return (less(B14_65157, Value(90.0), 0) ? Value(({ Value t151300 = add(V5_65156, Value(1.2)); Jmax(num(t151300), ({ double t151299 = (num(base11_65152) - 2.6); (t151299 + (0.5 * num(q2_65158))); })); })) : ({ const Value t151301[] = {Value((num(base11_65152) - 2.4)), add(V5_65156, Value(0.9)), ({ const Value t151302[] = {B14_65157, Value(80.0), Value(160.0)}; call(G.ease_267, undefined, t151302, uint32_t(3)); })}; call(G.mix3_265, undefined, t151301, uint32_t(3)); }));
}
Value up6_65160 = ({ Value t151308 = ({ Value t151307 = ({ Value t151306 = ({ const Value t151303[] = {Value((num(base11_65152) - 2.2)), add(V5_65156, Value(1.8)), ({ const Value t151304[] = {B14_65157, Value(80.0), Value(150.0)}; call(G.ease_267, undefined, t151304, uint32_t(3)); })}; call(G.mix3_265, undefined, t151303, uint32_t(3)); }); add(t151306, Value(({ double t151305 = (1.0 - std::exp(((-Jmax(0.0, (num(z_65151) - Jmax(70.0, num(B14_65157))))) / 900.0))); (t151305 * (16.0 + (20.0 * num(R6_65159)))); }))); }); add(t151307, Value((1.4 * num(q2_65158)))); }); add(t151308, Value((less(z_65151, Value(6000.0), 1) ? 12.0 : 0.0))); });
return ({ const Value t151309[] = {Value((num(V5_65156) - 3.0)), up6_65160, ({ const Value t151310[] = {Value((num(z_65151) - num(B14_65157))), Value(((-14.0) - (num(z_65151) * 0.06))), Value((6.0 + (num(z_65151) * 0.06)))}; call(G.ease_267, undefined, t151310, uint32_t(3)); })}; call(G.mix3_265, undefined, t151309, uint32_t(3)); });
}
// dot4 45049
Value f9984(double n3_65246, Value col_65247, double r4_65248, double al_65249, Value c2_65214, Value l_65212, Value T6_65213, Value m3_65218, Value css12_65215, Value mixc18_65216, Value K2_65211, Value L5_65217) { Globals& G = *now_; 
if ((al_65249 < 0.02)) {
return undefined;
}
(void)({ const Value t151460 = c2_65214; invoke(t151460, NM(119), SITE(91531), nullptr, uint32_t(0)); });
for (Walk t151461(l_65212); t151461.next();) { Value p_65250 = t151461.now();
{ double e_65251 = 0.0;
for (; (e_65251 < n3_65246); (e_65251 = (e_65251 + 1.0))) {
{
double u_65252 = ({ Value t151465 = ({ const Value t151463[] = {Value(({ double t151464 = (num(get(p_65250, NM(532), SITE(91532))) * 31.0); (t151464 + e_65251); })), get(T6_65213, NM(127), SITE(91533)), Value(2.0)}; call(G.hash_268, undefined, t151463, uint32_t(3)); }); (num(t151465) * G.TAU7_1029); }); double v_65253 = ((std::sqrt(num(({ const Value t151466[] = {Value(({ double t151467 = (num(get(p_65250, NM(532), SITE(91534))) * 31.0); (t151467 + e_65251); })), get(T6_65213, NM(127), SITE(91535)), Value(3.0)}; call(G.hash_268, undefined, t151466, uint32_t(3)); }))) * 0.85) * num(m3_65218));
Value x_65254 = add(get(p_65250, NM(7), SITE(91536)), Value((std::cos(u_65252) * v_65253))); double y_65255 = (({ Value t151468 = get(p_65250, NM(8), SITE(91537)); (num(t151468) - (1.95 * num(m3_65218))); }) + ((std::sin(u_65252) * v_65253) * 1.2));
if ((r4_65248 < 2.2)) {
(void)({ const Value t151469 = c2_65214; ({ const Value t151470[] = {Value((num(x_65254) - (r4_65248 / 2.0))), Value((y_65255 - (r4_65248 / 2.0))), Value(r4_65248), Value(r4_65248)}; invoke(t151469, NM(120), SITE(91538), t151470, uint32_t(4)); }); });
} else {
{
(void)({ const Value t151471 = c2_65214; ({ const Value t151472[] = {add(x_65254, Value((r4_65248 * 0.55))), Value(y_65255)}; invoke(t151471, NM(326), SITE(91539), t151472, uint32_t(2)); }); });
(void)({ const Value t151473 = c2_65214; ({ const Value t151474[] = {x_65254, Value(y_65255), Value((r4_65248 * 0.55)), Value(0.0), Value(G.TAU7_1029)}; invoke(t151473, NM(275), SITE(91540), t151474, uint32_t(5)); }); });
}
}
}
} }
}
(void)({ const Value t151481 = ({ const Value t151475[] = {({ const Value t151476[] = {({ const Value t151477 = K2_65211; ({ const Value t151478[] = {get(T6_65213, NM(522), SITE(91541)), ({ const Value t151479 = L5_65217; ({ const Value t151480[] = {col_65247}; invoke(t151479, NM(193), SITE(91542), t151480, uint32_t(1)); }); })}; invoke(t151477, NM(372), SITE(91543), t151478, uint32_t(2)); }); }), get(L5_65217, NM(104), SITE(91544)), Value((0.35 * num(get(L5_65217, NM(65), SITE(91545)))))}; call(mixc18_65216, undefined, t151476, uint32_t(3)); }), Value(al_65249)}; call(css12_65215, undefined, t151475, uint32_t(2)); }); set(c2_65214, NM(27), t151481, SITE(91546)); t151481; });
(void)({ const Value t151482 = c2_65214; invoke(t151482, NM(204), SITE(91547), nullptr, uint32_t(0)); });
return undefined;
}
// function 45320
Value w10019(const Call& c) { (void)c;   const Value c2_65449 = c.fn->held_()[0];  const Value t151931 = listOf(c[0]); Value x_65454 = element(t151931, 0.0); Value y_65455 = element(t151931, 1.0); Value e_65456 = c[1]; 
return ({ const Value t151932 = c2_65449; const Value t151933 = element(t151932, (truthy(e_65456) ? TX(257) : TX(258))); ({ const Value t151934[] = {x_65454, y_65455}; call(t151933, t151932, t151934, uint32_t(2)); }); });
}
// postOff 48740
Value w10212(const Call& c) { Globals& G = *now_; (void)c;     Value q2_66274 = c[0]; Value side8_66275 = c[1]; 
return Value(Jmax(0.8, (2.4 - num(({ const Value t153774[] = {q2_66274, side8_66275}; call(G.paved_1511, undefined, t153774, uint32_t(2)); })))));
}
// function 48956
Value w10250(const Call& c) { Globals& G = *now_; (void)c;     Value a2_66454 = c[0]; Value q2_66455 = c[1]; 
return add(a2_66454, ({ const Value t154167[] = {q2_66455}; call(G.much_1521, undefined, t154167, uint32_t(1)); }));
}
// fill 49748
Value f10333(Value col_66891, Value css12_66844, Value c2_66842) { 
(void)({ const Value t155016 = ({ const Value t155015[] = {col_66891}; call(css12_66844, undefined, t155015, uint32_t(1)); }); set(c2_66842, NM(27), t155016, SITE(93856)); t155016; });
(void)({ const Value t155017 = c2_66842; invoke(t155017, NM(204), SITE(93857), nullptr, uint32_t(0)); });
return undefined;
}
// stand 49839
Value w10340(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t155035 = c[0]; needObject(t155035); Value zb_66936 = get(t155035, NM(1595), SITE(93868)); Value lamp8_66937 = get(t155035, NM(133), SITE(93869)); Value lit8_66938 = get(t155035, NM(66), SITE(93870)); Value q2_66939 = get(t155035, NM(779), SITE(93871)); 
Value K2_66940 = get(self, NM(1204), SITE(93872)); const Value t155036 = K2_66940; needObject(t155036); Value c2_66941 = get(t155036, NM(186), SITE(93873)); Value L5_66942 = get(t155036, NM(207), SITE(93874)); Value css12_66943 = get(t155036, NM(479), SITE(93875)); Value mixc18_66944 = get(t155036, NM(480), SITE(93876)); Value frost_66945 = get(t155036, NM(512), SITE(93877)); Value PX_66946 = get(t155036, NM(523), SITE(93878)); Value PY_66947 = get(t155036, NM(524), SITE(93879)); Value f3_66948 = get(t155036, NM(116), SITE(93880)); Value dz_66949 = get(t155036, NM(517), SITE(93881)); Value smear_66950 = get(t155036, NM(618), SITE(93882)); Value s2_66951 = get(t155036, NM(103), SITE(93883)); Value box11_66952 = get(t155036, NM(488), SITE(93884)); Value right3_66953 = get(t155036, NM(526), SITE(93885)); Value edge8_66954 = Value(function(w10341, "edge8", 1, {self}, 2)); Value high4_66955 = Value(function(w10342, "high4", 1, {self}, 2)); Value look7_66956 = get(self, NM(256), SITE(93886)); Value seed2_66957 = get(self, NM(516), SITE(93887)); Value all6_66958 = Value(array());
for (Walk t155037(get(self, NM(892), SITE(93888))); t155037.next();) { Value p_66964 = t155037.now();
for (Walk t155038(get(p_66964, NM(117), SITE(93889))); t155038.next();) { Value o_66965 = t155038.now();
(void)({ const Value t155039 = all6_66958; ({ const Value t155040[] = {listed({o_66965, get(p_66964, NM(532), SITE(93890))})}; invoke(t155039, NM(2), SITE(93891), t155040, uint32_t(1)); }); });
}
}
(void)({ const Value t155041 = all6_66958; ({ const Value t155042[] = {Value(function(w10343, "", 2, {}, 2))}; invoke(t155041, NM(78), SITE(93892), t155042, uint32_t(1)); }); });
Value sunny_66959 = ({ const Value t155043[] = {Value((({ double t155046 = ({ Value t155045 = ({ const Value t155044 = get(K2_66940, NM(880), SITE(93893)); !t155044.none() ? t155044 : Value(0.0); }); (num(t155045) - (num(add(get(box11_66952, NM(7), SITE(93894)), right3_66953)) / 2.0)); }); (t155046 / (num(right3_66953) - num(get(box11_66952, NM(7), SITE(93895))))); }) * 3.0)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t155043, uint32_t(3)); }); Value tints_66960 = construct(global(NM(653), SITE(93896)), nullptr, uint32_t(0)); Value shade10_66961 = ({ const Value t155047[] = {({ const Value t155048[] = {get(L5_66942, NM(104), SITE(93897)), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.5)}; call(mixc18_66944, undefined, t155048, uint32_t(3)); }), Value((0.3 * (1.0 - (0.4 * num(q2_66939)))))}; call(css12_66943, undefined, t155047, uint32_t(2)); });
for (Walk t155049(all6_66958); t155049.next();) { const Value t155050 = listOf(t155049.now()); Value o_66968 = element(t155050, 0.0); Value i_66969 = element(t155050, 1.0);
{
double z_66970 = ({ Value t155052 = ({ const Value t155051[] = {get(o_66968, NM(481), SITE(93898))}; call(edge8_66954, undefined, t155051, uint32_t(1)); }); (num(t155052) - num(get(o_66968, NM(473), SITE(93899)))); }); Value D11_66971 = add(Value(z_66970), dz_66949);
if (less(D11_66971, Value(4.0), 0)) {
continue;
}
double m3_66972 = (num(f3_66948) / num(D11_66971)); Value x_66973 = ({ const Value t155053[] = {get(o_66968, NM(481), SITE(93900)), Value(z_66970)}; call(PX_66946, undefined, t155053, uint32_t(2)); }); double soft9_66974 = ((num(smear_66950) * m3_66972) * 0.32); double wide4_66975 = (num((((((equal(get(o_66968, NM(152), SITE(93903)), TX(1192)) || equal(get(o_66968, NM(152), SITE(93904)), TX(1535))) || equal(get(o_66968, NM(152), SITE(93905)), TX(178))) || equal(get(o_66968, NM(152), SITE(93906)), TX(2021))) || equal(get(o_66968, NM(152), SITE(93907)), TX(2765))) ? get(o_66968, NM(4), SITE(93901)) : Value((num(get(o_66968, NM(4), SITE(93902))) * 1.3)))) * m3_66972);
if ((({ Value t155054 = add(add(x_66973, Value(wide4_66975)), Value(soft9_66974)); less(t155054, Value((num(get(box11_66952, NM(7), SITE(93908))) - 4.0)), 0); }) || (({ double t155055 = ((num(x_66973) - wide4_66975) - soft9_66974); less(Value(t155055), add(right3_66953, Value(4.0)), 1); }) && !less(get(o_66968, NM(4), SITE(93909)), Value(3.0), 1)))) {
continue;
}
if (((((equal(get(o_66968, NM(152), SITE(93910)), TX(1192)) || equal(get(o_66968, NM(152), SITE(93911)), TX(1535))) || equal(get(o_66968, NM(152), SITE(93912)), TX(178))) || equal(get(o_66968, NM(152), SITE(93913)), TX(2021))) || equal(get(o_66968, NM(152), SITE(93914)), TX(2765)))) {
(void)({ const Value t155056 = self; ({ const Value t155057[] = {o_66968, i_66969, made(SHAPE(1611), {zb_66936, lamp8_66937, lit8_66938, q2_66939})}; invoke(t155056, NM(1156), SITE(93915), t155057, uint32_t(3)); }); });
} else {
if (less(D11_66971, Value(5.0), 1)) {
{
Value y_66976 = ({ const Value t155058[] = {({ const Value t155059[] = {get(o_66968, NM(481), SITE(93916))}; call(high4_66955, undefined, t155059, uint32_t(1)); }), Value(z_66970)}; call(PY_66947, undefined, t155058, uint32_t(2)); }); bool stone3_66977 = equal(get(o_66968, NM(152), SITE(93917)), TX(25)); bool crown3_66978 = equal(get(o_66968, NM(152), SITE(93918)), TX(11805)); Value F6_66979 = ({ Value t155061 = ({ const Value t155060[] = {get(o_66968, NM(152), SITE(93919)), get(look7_66956, NM(15), SITE(93920))}; call(G.formsOf2_1576, undefined, t155060, uint32_t(2)); }); element(t155061, double(i32((num(get(o_66968, NM(186), SITE(93921))) * 12.0)) | i32(0.0))); }); double r4_66980 = (num(get(o_66968, NM(4), SITE(93922))) * m3_66972); double top3_66981 = (num((stone3_66977 ? Value((num(get(o_66968, NM(4), SITE(93923))) * 0.8)) : get(o_66968, NM(140), SITE(93924)))) * m3_66972); Value step5_66982 = ({ const Value t155062[] = {get(o_66968, NM(481), SITE(93925)), Value(z_66970)}; call(lamp8_66937, undefined, t155062, uint32_t(2)); }); double key7_66983 = ({ double t155064 = (stone3_66977 ? 9.0 : ({ Value t155063 = get(F6_66979, NM(456), SITE(93926)); Jmod(num(t155063), num(lengthOf(get(look7_66956, NM(1110), SITE(93927)), SITE(93928)))); })); (t155064 + (16.0 * num(step5_66982))); });
Value C7_66984 = ({ const Value t155065 = tints_66960; ({ const Value t155066[] = {Value(key7_66983)}; invoke(t155065, NM(75), SITE(93929), t155066, uint32_t(1)); }); });
if (!truthy(C7_66984)) {
{
Value col_66985 = ({ const Value t155067[] = {(stone3_66977 ? get(look7_66956, NM(568), SITE(93930)) : ({ Value t155069 = get(look7_66956, NM(1110), SITE(93931)); element(t155069, ({ Value t155068 = get(F6_66979, NM(456), SITE(93932)); Jmod(num(t155068), num(lengthOf(get(look7_66956, NM(1110), SITE(93933)), SITE(93934)))); })); })), step5_66982}; call(lit8_66938, undefined, t155067, uint32_t(2)); }); Value c0_66986 = ({ const Value t155070[] = {col_66985, Value(0.3)}; call(frost_66945, undefined, t155070, uint32_t(2)); }); double al_66987 = (1.0 - (0.3 * num(q2_66939)));
(void)({ const Value t155071 = tints_66960; ({ const Value t155072[] = {Value(key7_66983), (C7_66984 = made(SHAPE(1612), {({ const Value t155073[] = {({ const Value t155074[] = {c0_66986, get(L5_66942, NM(104), SITE(93935)), Value(0.3)}; call(mixc18_66944, undefined, t155074, uint32_t(3)); }), Value(al_66987)}; call(css12_66943, undefined, t155073, uint32_t(2)); }), ({ const Value t155075[] = {({ const Value t155076[] = {({ const Value t155077[] = {col_66985, listed({Value(255.0), Value(250.0), Value(225.0)}), Value((0.05 * num(get(L5_66942, NM(502), SITE(93936)))))}; call(mixc18_66944, undefined, t155077, uint32_t(3)); }), Value(0.8)}; call(frost_66945, undefined, t155076, uint32_t(2)); }), Value(al_66987)}; call(css12_66943, undefined, t155075, uint32_t(2)); }), ({ const Value t155078[] = {({ const Value t155079[] = {c0_66986, get(L5_66942, NM(104), SITE(93937)), Value(0.42)}; call(mixc18_66944, undefined, t155079, uint32_t(3)); }), Value((0.6 * (1.0 - (num(q2_66939) / 0.6))))}; call(css12_66943, undefined, t155078, uint32_t(2)); }), ({ const Value t155080[] = {({ const Value t155081[] = {listed({Value(92.0), Value(76.0), Value(60.0)}), step5_66982}; call(lit8_66938, undefined, t155081, uint32_t(2)); })}; call(css12_66943, undefined, t155080, uint32_t(1)); }), ({ const Value t155082 = get(look7_66956, NM(2956), SITE(93938)); ({ const Value t155083[] = {Value(function(w10344, "", 1, {css12_66943, lit8_66938, step5_66982, K2_66940, q2_66939}, 2))}; invoke(t155082, NM(16), SITE(93939), t155083, uint32_t(1)); }); })}))}; invoke(t155071, NM(76), SITE(93940), t155072, uint32_t(2)); }); });
}
}
(void)({ const Value t155084 = c2_66941; invoke(t155084, NM(35), SITE(93941), nullptr, uint32_t(0)); });
(void)({ const Value t155085 = c2_66941; ({ const Value t155086[] = {x_66973, y_66976}; invoke(t155085, NM(187), SITE(93942), t155086, uint32_t(2)); }); });
(void)({ const Value t155087 = c2_66941; ({ const Value t155088[] = {Value((r4_66980 + soft9_66974)), Value(1.0)}; invoke(t155087, NM(188), SITE(93943), t155088, uint32_t(2)); }); });
(void)({ const Value t155089 = shade10_66961; set(c2_66941, NM(27), t155089, SITE(93944)); t155089; });
(void)({ const Value t155090 = c2_66941; invoke(t155090, NM(119), SITE(93945), nullptr, uint32_t(0)); });
(void)({ const Value t155091 = c2_66941; ({ const Value t155092[] = {Value(((-num(sunny_66959)) * 0.25)), Value(0.0), Value(1.1), Value((r4_66980 * 0.34)), Value(0.0), Value(0.0), Value((M_PI * 2.0))}; invoke(t155091, NM(324), SITE(93946), t155092, uint32_t(7)); }); });
(void)({ const Value t155093 = c2_66941; invoke(t155093, NM(204), SITE(93947), nullptr, uint32_t(0)); });
(void)({ const Value t155094 = c2_66941; ({ const Value t155095[] = {Value(1.0), Value(top3_66981)}; invoke(t155094, NM(188), SITE(93948), t155095, uint32_t(2)); }); });
if (crown3_66978) {
{
(void)({ const Value t155096 = get(C7_66984, NM(1117), SITE(93949)); set(c2_66941, NM(27), t155096, SITE(93950)); t155096; });
(void)({ const Value t155097 = c2_66941; ({ const Value t155098[] = {get(F6_66979, NM(1117), SITE(93951))}; invoke(t155097, NM(204), SITE(93952), t155098, uint32_t(1)); }); });
}
}
(void)({ const Value t155099 = get(C7_66984, NM(6), SITE(93953)); set(c2_66941, NM(27), t155099, SITE(93954)); t155099; });
(void)({ const Value t155100 = c2_66941; ({ const Value t155101[] = {get(F6_66979, NM(6), SITE(93955))}; invoke(t155100, NM(204), SITE(93956), t155101, uint32_t(1)); }); });
(void)({ const Value t155102 = c2_66941; ({ const Value t155103[] = {Value((0.1 * num(sunny_66959))), Value(0.0)}; invoke(t155102, NM(187), SITE(93957), t155103, uint32_t(2)); }); });
(void)({ const Value t155104 = get(C7_66984, NM(440), SITE(93958)); set(c2_66941, NM(27), t155104, SITE(93959)); t155104; });
(void)({ const Value t155105 = c2_66941; ({ const Value t155106[] = {get(F6_66979, NM(440), SITE(93960))}; invoke(t155105, NM(204), SITE(93961), t155106, uint32_t(1)); }); });
if (((!stone3_66977 && less(q2_66939, Value(0.6), 0)) && (r4_66980 > 24.0))) {
{
(void)({ const Value t155107 = get(C7_66984, NM(2950), SITE(93962)); set(c2_66941, NM(289), t155107, SITE(93963)); t155107; });
(void)({ const double t155108 = 0.028; set(c2_66941, NM(290), Value(t155108), SITE(93964)); t155108; });
(void)({ const Value t155109 = c2_66941; ({ const Value t155110[] = {get(F6_66979, NM(2950), SITE(93965))}; invoke(t155109, NM(291), SITE(93966), t155110, uint32_t(1)); }); });
}
}
if (((equal(get(o_66968, NM(152), SITE(93967)), TX(11809)) && less(get(K2_66940, NM(1414), SITE(93968)), Value(0.05), 1)) && (r4_66980 > 8.0))) {
{
(void)({ const Value t155111 = c2_66941; const Value t155113 = get(t155111, NM(30), SITE(93969)); const double t155114 = (num(t155113) * num(({ const Value t155115[] = {Value(r4_66980), Value(8.0), Value(13.0)}; call(G.ease_267, undefined, t155115, uint32_t(3)); }))); set(t155111, NM(30), Value(t155114), SITE(93970)); t155114; });
(void)({ const Value t155118 = ({ Value t155117 = get(C7_66984, NM(959), SITE(93971)); element(t155117, ({ Value t155116 = get(F6_66979, NM(456), SITE(93972)); Jmod(num(t155116), num(lengthOf(get(C7_66984, NM(959), SITE(93973)), SITE(93974)))); })); }); set(c2_66941, NM(27), t155118, SITE(93975)); t155118; });
(void)({ const Value t155119 = c2_66941; ({ const Value t155120[] = {get(F6_66979, NM(959), SITE(93976))}; invoke(t155119, NM(204), SITE(93977), t155120, uint32_t(1)); }); });
}
}
(void)({ const Value t155121 = c2_66941; invoke(t155121, NM(40), SITE(93978), nullptr, uint32_t(0)); });
}
}
}
}
}
return undefined;
}
// rgba 51233
Value w10443(const Call& c) { (void)c;     Value c2_67310 = c[0]; Value a2_67311 = c[1]; 
return glue({TX(218), element(c2_67310, 0.0), TX(1), element(c2_67310, 1.0), TX(1), element(c2_67310, 2.0), TX(1), ({ const Value t155650 = Value(Jmax(0.0, Jmin(1.0, num(a2_67311)))); ({ const Value t155651[] = {Value(3.0)}; invoke(t155650, NM(437), SITE(94248), t155651, uint32_t(1)); }); }), TX(22)});
}
// wrong 53762
Value w10686(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!equal(get(self, NM(152), SITE(97037)), null) || ({ Value t158402 = get(get(self, NM(807), SITE(97038)), NM(143), SITE(97039)); less(t158402, Value((num(({ const Value t158401 = ({ Value t158399; t158399 = ({ const Value t158400 = get(self, NM(779), SITE(97040)); if (t158400.none()) goto L158398; get(t158400, NM(126), SITE(97041)); }); L158398: t158399; }); !t158401.none() ? t158401 : get(self, NM(126), SITE(97042)); })) - 0.5)), 1); })));
}
// hits 54259
Value w10721(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68672 = c[0]; Value me_68673 = c[1]; Value t159158 = c[2]; if (t159158.undef()) t159158 = ({ const Value t159159 = get(get(self, NM(807), SITE(97806)), NM(4), SITE(97807)); ({ const Value t159160[] = {get(o_68672, NM(103), SITE(97808)), get(o_68672, NM(81), SITE(97809)), get(o_68672, NM(370), SITE(97810))}; invoke(t159159, NM(522), SITE(97811), t159160, uint32_t(3)); }); }); Value z_68674 = t159158; Value t159161 = c[3]; if (t159161.undef()) t159161 = Value(0.1); Value air_68675 = t159161; 
Value h4_68676 = add(({ const Value t159162[] = {o_68672}; call(G.halfOf_1802, undefined, t159162, uint32_t(1)); }), air_68675);
return Value((({ Value t159163 = add(z_68674, h4_68676); less(t159163, get(me_68673, NM(60), SITE(97812)), 1); }) && ({ double t159164 = (num(z_68674) - num(h4_68676)); less(Value(t159164), get(me_68673, NM(129), SITE(97813)), 0); })));
}
// step 54617
Value w10741(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68837 = c[0]; Value dt_68838 = c[1]; Value lead_68839 = c[2]; Value who3_68840 = c[3]; Value want_68841 = c[4]; 
Value T6_68842 = get(self, NM(807), SITE(98428));
Value c2_68843 = get(o_68837, NM(15), SITE(98429));
if (truthy(c2_68843)) {
{
Value e_68844 = ({ const Value t159706 = self; ({ const Value t159707[] = {c2_68843, get(o_68837, NM(370), SITE(98430))}; invoke(t159706, NM(1294), SITE(98431), t159707, uint32_t(2)); }); });
if (truthy(({ const Value t159717 = ({ const Value t159715 = ({ const Value t159713 = ({ const bool t159712 = !truthy(({ const Value t159708 = get(T6_68842, NM(117), SITE(98432)); ({ const Value t159709[] = {c2_68843}; invoke(t159708, NM(443), SITE(98433), t159709, uint32_t(1)); }); })); t159712 ? Value(t159712) : ({ const Value t159710 = self; ({ const Value t159711[] = {o_68837, e_68844, Value((2.5 + (num(get(e_68844, NM(296), SITE(98434))) * 0.4)))}; invoke(t159710, NM(3036), SITE(98435), t159711, uint32_t(3)); }); }); }); truthy(t159713) ? t159713 : Value((less(get(get(o_68837, NM(779), SITE(98436)), NM(126), SITE(98437)), Value(1.5), 1) && less(get(o_68837, NM(370), SITE(98438)), Value(0.0), 1))); }); truthy(t159715) ? t159715 : Value(({ Value t159714 = get(o_68837, NM(3010), SITE(98439)); !equal(t159714, ({ 0.0; undefined; })); })); }); truthy(t159717) ? t159717 : Value(({ Value t159716 = get(T6_68842, NM(507), SITE(98440)); less(t159716, get(o_68837, NM(1177), SITE(98441)), 1); })); }))) {
(void)(c2_68843 = null);
} else {
if (truthy(({ const Value t159718 = self; ({ const Value t159719[] = {o_68837, c2_68843}; invoke(t159718, NM(2200), SITE(98442), t159719, uint32_t(2)); }); }))) {
{
(void)(c2_68843 = null);
(void)({ const Value t159720 = add(get(T6_68842, NM(507), SITE(98443)), Value(1.0)); set(o_68837, NM(3078), t159720, SITE(98444)); t159720; });
({ const Value t159721 = get(self, NM(1973), SITE(98445)); const Value t159723 = get(t159721, NM(2162), SITE(98446)); const double t159724 = (num(t159723) + 1.0); set(t159721, NM(2162), Value(t159724), SITE(98447)); t159724; });
}
}
}
if (!truthy(c2_68843)) {
{
(void)({ const Value t159725 = ({ 0.0; undefined; }); set(o_68837, NM(15), t159725, SITE(98448)); t159725; });
return null;
}
}
return ({ const Value t159728 = ({ const Value t159726 = self; ({ const Value t159727[] = {o_68837, c2_68843}; invoke(t159726, NM(271), SITE(98449), t159727, uint32_t(2)); }); }); set(o_68837, NM(432), t159728, SITE(98450)); t159728; });
}
}
if (truthy(({ const Value t159743 = ({ const Value t159741 = ({ const Value t159740 = ({ const Value t159738 = ({ const Value t159737 = ({ const Value t159735 = ({ const Value t159733 = ({ const bool t159732 = ((((!truthy(who3_68840) || equal(who3_68840, T6_68842)) || !truthy(({ const Value t159729[] = {who3_68840}; call(G.slow_1823, undefined, t159729, uint32_t(1)); }))) || ({ Value t159730 = get(who3_68840, NM(370), SITE(98451)); !equal(t159730, get(o_68837, NM(370), SITE(98452))); })) || less(lead_68839, Value((9.0 + (num(get(o_68837, NM(296), SITE(98453))) * 2.0))), 1)); t159732 ? Value(t159732) : ({ const Value t159731[] = {o_68837}; call(G.slow_1823, undefined, t159731, uint32_t(1)); }); }); truthy(t159733) ? t159733 : get(o_68837, NM(753), SITE(98454)); }); truthy(t159735) ? t159735 : Value(({ Value t159734 = get(o_68837, NM(2222), SITE(98455)); !equal(t159734, ({ 0.0; undefined; })); })); }); truthy(t159737) ? t159737 : Value(({ Value t159736 = get(o_68837, NM(3010), SITE(98456)); !equal(t159736, ({ 0.0; undefined; })); })); }); truthy(t159738) ? t159738 : get(o_68837, NM(1144), SITE(98457)); }); truthy(t159740) ? t159740 : Value(({ Value t159739 = get(o_68837, NM(2707), SITE(98458)); !equal(t159739, ({ 0.0; undefined; })); })); }); truthy(t159741) ? t159741 : Value(less(get(o_68837, NM(2467), SITE(98459)), Value(0.0), 1)); }); truthy(t159743) ? t159743 : Value(({ Value t159742 = get(o_68837, NM(3078), SITE(98460)); less(t159742, get(T6_68842, NM(507), SITE(98461)), 1); })); }))) {
return null;
}
if (!truthy(({ const Value t159744 = self; ({ const Value t159745[] = {o_68837, who3_68840, lead_68839, Value(({ double t159752 = (truthy(get(o_68837, NM(850), SITE(98462))) ? 0.9 : 1.6); Jmin(t159752, (0.8 * ({ Value t159751 = ({ const Value t159746[] = {o_68837}; call(G.drive_1727, undefined, t159746, uint32_t(1)); }); (num(t159751) - ({ double t159750 = ({ double t159749 = G.G4_1822; (t159749 * num(get(({ const Value t159747 = get(T6_68842, NM(762), SITE(98463)); ({ const Value t159748[] = {get(o_68837, NM(103), SITE(98464))}; invoke(t159747, NM(81), SITE(98465), t159748, uint32_t(1)); }); }), NM(648), SITE(98466)))); }); (t159750 * num(get(o_68837, NM(370), SITE(98467)))); })); }))); })), want_68841}; invoke(t159744, NM(1314), SITE(98468), t159745, uint32_t(5)); }); }))) {
{
(void)({ const Value t159753 = add(get(T6_68842, NM(507), SITE(98469)), Value(0.3)); set(o_68837, NM(3078), t159753, SITE(98470)); t159753; });
return null;
}
}
(void)({ const Value t159754 = who3_68840; set(o_68837, NM(15), t159754, SITE(98471)); t159754; });
(void)({ const Value t159755 = add(get(T6_68842, NM(507), SITE(98472)), Value(25.0)); set(o_68837, NM(1177), t159755, SITE(98473)); t159755; });
({ const Value t159756 = get(self, NM(1973), SITE(98474)); const Value t159758 = get(t159756, NM(3077), SITE(98475)); const double t159759 = (num(t159758) + 1.0); set(t159756, NM(3077), Value(t159759), SITE(98476)); t159759; });
return ({ const Value t159762 = ({ const Value t159760 = self; ({ const Value t159761[] = {o_68837, who3_68840}; invoke(t159760, NM(271), SITE(98477), t159761, uint32_t(2)); }); }); set(o_68837, NM(432), t159762, SITE(98478)); t159762; });
}
// who 55162
Value w10787(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_69024 = c[0]; Value road7_69025 = c[1]; 
Value id_69026 = get(get(get(self, NM(4), SITE(99131)), NM(104), SITE(99132)), NM(80), SITE(99133)); Value W9_69027 = get(self, NM(642), SITE(99134));
(void)({ const double t160393 = 0.0; set(W9_69027, NM(82), Value(t160393), SITE(99135)); t160393; });
double all6_69028 = 0.0;
for (Walk t160394(l_69024); t160394.next();) { Value e_69030 = t160394.now();
{
double x_69031 = (truthy(({ const Value t160400 = element(e_69030, 4.0); !truthy(t160400) ? t160400 : Value(!truthy(({ const Value t160397 = e_69030; const Value t160398 = element(t160397, Value(4.0)); ({ const Value t160399[] = {get(self, NM(219), SITE(99137))}; call(t160398, t160397, t160399, uint32_t(1)); }); }))); })) ? 0.0 : ({ Value t160396 = element(e_69030, 1.0); (num(t160396) * num(({ Value t160395 = element(e_69030, 0.0); f929(t160395, id_69026, get(self, NM(219), SITE(99136)), road7_69025); }))); }));
(void)({ const Value t160401 = W9_69027; ({ const Value t160402[] = {Value(x_69031)}; invoke(t160401, NM(2), SITE(99138), t160402, uint32_t(1)); }); });
(void)(all6_69028 = (all6_69028 + x_69031));
}
}
double a2_69029 = ({ Value t160404 = ({ const Value t160403 = self; invoke(t160403, NM(1391), SITE(99139), nullptr, uint32_t(0)); }); (num(t160404) * all6_69028); });
{ double i_69032 = 0.0;
for (; ({ double t160406 = i_69032; less(Value(t160406), lengthOf(l_69024, SITE(99140)), 0); }); (i_69032 = (i_69032 + 1.0))) {
if ((less(element(W9_69027, i_69032), Value(0.0), 1) && ((a2_69029 = ({ double t160407 = a2_69029; (t160407 - num(element(W9_69027, i_69032))); })) <= 0.0))) {
return element(l_69024, i_69032);
}
} }
return element(l_69024, 0.0);
}
// function 56959
Value w10886(const Call& c) { (void)c;     Value i_69644 = c[0]; 
return Value(equal(get(i_69644, NM(83), SITE(101693)), TX(616)));
}
// function 57034
Value w10909(const Call& c) { (void)c;   const Value o_69725 = c.fn->held_()[0];   
return add(o_69725, Value(0.3));
}
// function 57141
Value w10933(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_69742 = num(c.fn->held_()[0]); const Value someLane_69756 = c.fn->held_()[1]; const Value on14_69768 = c.fn->held_()[2]; const Value area6_69748 = c.fn->held_()[3]; const Value w_69740 = c.fn->held_()[4]; const Value free4_69750 = c.fn->held_()[5]; const Value N8_69743 = c.fn->held_()[6]; const bool fresh5_69763 = truthy(c.fn->held_()[7]); const Value D11_69765 = c.fn->held_()[8]; const Value out10_69739 = c.fn->held_()[9];  Value h4_69865 = c[0]; 
bool wide5_69866 = ({ Value t162912 = ({ const Value t162911[] = {Value(0.0)}; call(h4_69865, undefined, t162911, uint32_t(1)); }); less(t162912, Value((equal(get(self, NM(80), SITE(101920)), TX(531)) ? 0.5 : 0.32)), 0); }); double l_69867 = (wide5_69866 ? (4.0 + (16.0 * Jpow(num(({ const Value t162913[] = {Value(1.0)}; call(h4_69865, undefined, t162913, uint32_t(1)); })), 1.6))) : (0.9 + (3.6 * Jpow(num(({ const Value t162914[] = {Value(1.0)}; call(h4_69865, undefined, t162914, uint32_t(1)); })), 1.5)))); double X_69868 = (S03_69742 + ({ Value t162916 = ({ const Value t162915[] = {Value(2.0)}; call(h4_69865, undefined, t162915, uint32_t(1)); }); (num(t162916) * G.CELL8_1903); })); double c2_69869 = f10923(Value(X_69868), ({ const Value t162917[] = {Value(3.0)}; call(h4_69865, undefined, t162917, uint32_t(1)); }), w_69740);
if (!truthy(f10930(Value((X_69868 - 3.0)), Value(((X_69868 + l_69867) + 3.0)), free4_69750, N8_69743))) {
return undefined;
}
double u_69870 = (wide5_69866 ? 1.72 : (0.45 + (0.5 * num(({ const Value t162918[] = {Value(4.0)}; call(h4_69865, undefined, t162918, uint32_t(1)); }))))); double o_69871 = (wide5_69866 ? c2_69869 : (c2_69869 + ({ double t162922 = ({ double t162920 = (less(({ const Value t162919[] = {Value(5.0)}; call(h4_69865, undefined, t162919, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t162920 * G.TRACK_313); }); (t162922 * (0.7 + (0.5 * num(({ const Value t162921[] = {Value(6.0)}; call(h4_69865, undefined, t162921, uint32_t(1)); }))))); }))); Value f3_69872 = f10929(({ const Value t162923[] = {Value(7.0)}; call(h4_69865, undefined, t162923, uint32_t(1)); }), fresh5_69763, D11_69765); double k_69873 = ({ double t162925 = (num(({ const Value t162924[] = {Value(8.0)}; call(h4_69865, undefined, t162924, uint32_t(1)); })) - 0.5); (t162925 * ((equal(get(self, NM(80), SITE(101921)), TX(531)) || equal(get(self, NM(80), SITE(101922)), TX(49))) ? 0.06 : 0.3)); });
(void)({ Value t162929 = listed({listed({Value(X_69868), Value((o_69871 - u_69870))}), listed({Value((X_69868 + l_69867)), Value(((o_69871 - u_69870) + (k_69873 * 0.2)))}), listed({Value(((X_69868 + l_69867) + k_69873)), Value((o_69871 + u_69870))}), listed({Value((X_69868 + k_69873)), Value(((o_69871 + u_69870) - (k_69873 * 0.3)))})}); f10913(t162929, f3_69872, made(SHAPE(1696), {Value(((less(f3_69872, Value(0.8), 0) && less(({ const Value t162926[] = {Value(11.0)}; call(h4_69865, undefined, t162926, uint32_t(1)); }), Value(0.3), 0)) ? 0.4 : 0.9)), Value((less(({ const Value t162927[] = {Value(9.0)}; call(h4_69865, undefined, t162927, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0)), Value((((((c2_69869 == 0.0) && less(f3_69872, Value(1.0), 0)) && (l_69867 > 2.0)) && less(({ const Value t162928[] = {Value(10.0)}; call(h4_69865, undefined, t162928, uint32_t(1)); }), Value(0.6), 0)) ? 1.0 : 0.0))}), out10_69739); });
return undefined;
}
// way 57369
Value w10970(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_70113 = c[0]; Value b_70114 = c[1]; Value side8_70115 = c[2]; 
return ({ const bool t163353 = less(side8_70115, Value(0.0), 1); !t163353 ? Value(t163353) : ({ const Value t163351 = get(({ const Value t163349 = self; ({ const Value t163350[] = {a2_70113}; invoke(t163349, NM(1485), SITE(102019), t163350, uint32_t(1)); }); }), NM(1159), SITE(102020)); ({ const Value t163352[] = {Value(function(w10971, "", 1, {b_70114, a2_70113}, 2))}; invoke(t163351, NM(73), SITE(102021), t163352, uint32_t(1)); }); }); });
}
// sip 57498
Value w11020(const Call& c) { Globals& G = *now_; (void)c;     Value t_70223 = c[0]; 
Value u_70224 = ({ const Value t163532[] = {t_70223, Value(5.0), Value(2.0)}; call(G.tog_1943, undefined, t163532, uint32_t(3)); });
return made(SHAPE(1709), {({ const Value t163533[] = {listed({Value(0.28), Value((-0.3))}), listed({Value(0.3), Value((-0.1))}), u_70224}; call(G.mid2_1944, undefined, t163533, uint32_t(3)); }), ({ const Value t163534[] = {G.E_1946, listed({Value(0.24), Value((-0.2))}), u_70224}; call(G.mid2_1944, undefined, t163534, uint32_t(3)); }), Value((0.16 * num(u_70224)))});
}
// partner 57531
Value w11035(const Call& c) { Globals& G = *now_; (void)c;     Value t_70244 = c[0]; 
double b_70245 = (num(t_70244) * 3.4);
return made(SHAPE(1723), {Value((0.08 * num(({ const Value t163567[] = {Value(b_70245)}; call(G.sin4_1932, undefined, t163567, uint32_t(1)); })))), Value(0.88), Value(0.02), listed({Value(0.42), Value(0.02)}), listed({Value(0.3), Value((-0.2))}), listed({listed({Value(0.1), Value((0.05 * num(({ const Value t163568[] = {Value(0.0), ({ const Value t163569[] = {Value(b_70245)}; call(G.sin4_1932, undefined, t163569, uint32_t(1)); })}; call(G.max4_1935, undefined, t163568, uint32_t(2)); }))))}), listed({Value((-0.08)), Value((0.05 * num(({ const Value t163570[] = {Value(0.0), Value((-num(({ const Value t163571[] = {Value(b_70245)}; call(G.sin4_1932, undefined, t163571, uint32_t(1)); }))))}; call(G.max4_1935, undefined, t163570, uint32_t(2)); }))))})})});
}
// wipe 57573
Value w11062(const Call& c) { Globals& G = *now_; (void)c;     Value t_70272 = c[0]; 
return made(SHAPE(714), {listed({Value((0.44 + (0.08 * num(({ const Value t163624[] = {Value((num(t_70272) * 4.0))}; call(G.sin4_1932, undefined, t163624, uint32_t(1)); }))))), Value((0.02 + (0.16 * num(({ const Value t163625[] = {Value((num(t_70272) * 2.6))}; call(G.sin4_1932, undefined, t163625, uint32_t(1)); })))))}), listed({Value(0.1), Value((-0.46))}), Value(0.12)});
}
// ease4 61698
Value w11188(const Call& c) { Globals& G = *now_; (void)c;     Value x_70636 = c[0]; Value a2_70637 = c[1]; Value b_70638 = c[2]; 
(void)(x_70636 = ({ const Value t164240[] = {Value(({ double t164241 = (num(x_70636) - num(a2_70637)); (t164241 / (num(b_70638) - num(a2_70637))); }))}; call(G.clamp7_2078, undefined, t164240, uint32_t(1)); }));
return Value(({ double t164243 = ({ Value t164242 = x_70636; (num(t164242) * num(x_70636)); }); (t164243 * (3.0 - (2.0 * num(x_70636)))); }));
}
// steps 63922
Value w11344(const Call& c) { (void)c;     Value who3_71341 = c[0]; Value list5_71342 = c[1]; Value t166629 = c[2]; if (t166629.undef()) t166629 = Value(object()); Value o_71343 = t166629; 
return Value(function(w11345, "", 1, {who3_71341, o_71343, list5_71342}, 0));
}
// oddPet 64071
Value w11366(const Call& c) { (void)c;     Value kind3_71410 = c[0]; Value t167005 = c[1]; if (t167005.undef()) t167005 = Value(object()); Value o_71411 = t167005; 
return Value(function(w11367, "", 1, {o_71411, kind3_71410}, 0));
}
// function 65299
Value w11382(const Call& c) { (void)c;   const Value S44_71450 = c.fn->held_()[0]; const Value who3_71451 = c.fn->held_()[1]; const Value from4_71453 = c.fn->held_()[2]; const Value gap3_71454 = c.fn->held_()[3];  Value __71455 = c[0]; Value i_71456 = c[1]; 
Value a2_71457 = ({ const Value t167196 = S44_71450; ({ const Value t167197[] = {(truthy(({ const Value t167201 = global(NM(122), SITE(104570)); ({ const Value t167202[] = {who3_71451}; invoke(t167201, NM(773), SITE(104571), t167202, uint32_t(1)); }); })) ? ({ const Value t167198 = S44_71450; ({ const Value t167199[] = {who3_71451}; invoke(t167198, NM(1137), SITE(104569), t167199, uint32_t(1)); }); }) : (equal(Value(kindOf(who3_71451)), TX(505)) ? ({ const Value t167200[] = {S44_71450, i_71456}; call(who3_71451, undefined, t167200, uint32_t(2)); }) : who3_71451)), from4_71453}; invoke(t167196, NM(1138), SITE(104572), t167197, uint32_t(2)); }); });
(void)({ const Value t167203 = a2_71457; const Value t167205 = get(t167203, NM(7), SITE(104573)); const double t167206 = (num(t167205) - ((num(get(a2_71457, NM(370), SITE(104574))) * num(i_71456)) * num(gap3_71454))); set(t167203, NM(7), Value(t167206), SITE(104575)); t167206; });
return a2_71457;
}
// do 69906
static Sleeper g11523(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value pose4_71873 = c[0]; Value t169658 = c[1]; if (t169658.undef()) t169658 = Value(2.0); Value secs2_71874 = t169658; Value t169659 = c[2]; if (t169659.undef()) t169659 = Value(object()); Value o_71875 = t169659; 
if (truthy(({ const bool t169660 = !truthy(get(self, NM(638), SITE(106369))); !t169660 ? Value(t169660) : get(get(self, NM(1093), SITE(106370)), NM(1135), SITE(106371)); }))) {
{
if (truthy(({ const Value t169661 = G.NOAIR_2223; ({ const Value t169662[] = {pose4_71873}; invoke(t169661, NM(84), SITE(106372), t169662, uint32_t(1)); }); }))) {
{
(void)(pose4_71873 = TX(637));
(void)(o_71875 = ({ Obj* t169663 = object(2); copyInto(t169663, o_71875); t169663->put(NM(84), ({ 0.0; undefined; })); Value{t169663}; }));
}
} else {
(void)(pose4_71873 = ({ const Value t169665 = ({ Value t169664 = G.SIP_2224; element(t169664, pose4_71873); }); truthy(t169665) ? t169665 : pose4_71873; }));
}
}
}
const Value t169666 = o_71875; needObject(t169666); Value dir_71876 = get(t169666, NM(370), SITE(106373)); Value t169667 = get(t169666, NM(3), SITE(106374)); if (t169667.undef()) t169667 = Value(90.0); Value most2_71877 = t169667; Value more8_71878 = restOf(t169666, {NM(370), NM(3)});
if ((equal(pose4_71873, TX(1126)) && equal(get(o_71875, NM(84), SITE(106375)), TX(1140)))) {
(void)({ const Value t169668 = get(self, NM(863), SITE(106376)); ({ const Value t169669[] = {TX(4722), Value((-30.0)), self, Value(0.8)}; invoke(t169668, NM(1122), SITE(106377), t169669, uint32_t(4)); }); });
}
if (truthy(dir_71876)) {
(void)({ const Value t169670 = dir_71876; set(self, NM(370), t169670, SITE(106378)); t169670; });
}
if (({ Value t169671 = get(self, NM(361), SITE(106379)); !equal(t169671, pose4_71873); })) {
(void)({ const double t169672 = 0.0; set(self, NM(174), Value(t169672), SITE(106380)); t169672; });
}
(void)({ const Value t169673 = pose4_71873; set(self, NM(361), t169673, SITE(106381)); t169673; });
Value was_71879 = Value(object());
for (Keys t169674(more8_71878); t169674.next();) { Value k_71881 = t169674.now();
{
(void)({ const Value t169675 = element(self, k_71881); put(was_71879, k_71881, t169675); t169675; });
(void)({ const Value t169676 = element(more8_71878, k_71881); put(self, k_71881, t169676); t169676; });
}
}
Value t_71880 = Value(0.0);
while ((equal(Value(kindOf(secs2_71874)), TX(505)) ? (!truthy(call(secs2_71874, undefined, nullptr, uint32_t(0))) && less(t_71880, most2_71877, 0)) : less(t_71880, secs2_71874, 0))) {
(void)(t_71880 = ({ Value t169677 = t_71880; add(t169677, (co_await Rest{undefined})); }));
}
(void)({ const Value t169678 = global(NM(50), SITE(106382)); ({ const Value t169679[] = {self, was_71879}; invoke(t169678, NM(55), SITE(106383), t169679, uint32_t(2)); }); });
if (!truthy(get(o_71875, NM(1132), SITE(106384)))) {
{
(void)({ const Value t169681 = ({ const Value t169680 = get(self, NM(698), SITE(106385)); truthy(t169680) ? t169680 : TX(509); }); set(self, NM(361), t169681, SITE(106386)); t169681; });
(void)({ const double t169682 = 0.0; set(self, NM(174), Value(t169682), SITE(106387)); t169682; });
}
}
co_return undefined;
}
Value w11523(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11523(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// constructor 70365
Value w11581(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_72067 = c[0]; Value guests2_72068 = c[1]; Value t170317 = c[2]; if (t170317.undef()) t170317 = Value(object()); const Value t170318 = t170317; needObject(t170318); Value t170319 = get(t170318, NM(1392), SITE(106913)); if (t170319.undef()) t170319 = get(global(NM(14), SITE(106914)), NM(1392), SITE(106915)); Value random_72069 = t170319; 
(void)({ const Value t170320 = w_72067; set(self, NM(4), t170320, SITE(106916)); t170320; });
(void)({ const Value t170321 = guests2_72068; set(self, NM(1524), t170321, SITE(106917)); t170321; });
(void)({ const Value t170322 = random_72069; set(self, NM(1391), t170322, SITE(106918)); t170322; });
(void)({ const Value t170323 = Value(array()); set(self, NM(3166), t170323, SITE(106919)); t170323; });
(void)({ const Value t170324 = Value(array()); set(self, NM(12), t170324, SITE(106920)); t170324; });
(void)({ const Value t170325 = Value(array()); set(self, NM(143), t170325, SITE(106921)); t170325; });
(void)({ const Value t170326 = construct(global(NM(306), SITE(106922)), nullptr, uint32_t(0)); set(self, NM(3163), t170326, SITE(106923)); t170326; });
(void)({ const double t170327 = 0.0; set(self, NM(3151), Value(t170327), SITE(106924)); t170327; });
(void)({ const double t170328 = 0.0; set(self, NM(174), Value(t170328), SITE(106925)); t170328; });
(void)({ const Value t170329 = listed({Value((-9.0)), Value(9.0)}); set(self, NM(545), t170329, SITE(106926)); t170329; });
(void)({ const Value t170330 = made(SHAPE(1792), {Value(18.0), TX(49)}); set(self, NM(219), t170330, SITE(106927)); t170330; });
(void)({ const Value t170331 = Value(function(w11582, "", 0, {self}, 2)); set(guests2_72068, NM(579), t170331, SITE(106928)); t170331; });
(void)({ const Value t170332 = Value(function(w11585, "", 4, {guests2_72068, self}, 2)); set(guests2_72068, NM(2467), t170332, SITE(106929)); t170332; });
(void)({ const Value t170333 = Value(object()); set(self, NM(2131), t170333, SITE(106930)); t170333; });
(void)({ const Value t170334 = null; set(self, NM(113), t170334, SITE(106931)); t170334; });
(void)({ const Value t170335 = null; set(self, NM(2104), t170335, SITE(106932)); t170335; });
return self;
}
// trolley 71183
Value w11731(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72770 = c[0]; Value a2_72771 = c[1]; Value x_72772 = c[2]; Value y_72773 = c[3]; Value m3_72774 = c[4]; Value t_72775 = c[5]; Value line10_72776 = c[6]; 
Value P15_72777 = ({ const Value t171703[] = {K2_72770, a2_72771, x_72772, y_72773, m3_72774, line10_72776}; call(G.pen2_2236, undefined, t171703, uint32_t(6)); });
(void)({ const Value t171704 = P15_72777; ({ const Value t171705[] = {listed({listed({Value((-0.5)), Value(1.02)}), listed({Value((-0.4)), Value(0.3)}), listed({Value(0.4), Value(0.3)})}), ({ const Value t171706[] = {TX(855)}; call(t_72775, undefined, t171706, uint32_t(1)); }), Value(0.035)}; invoke(t171704, NM(49), SITE(108016), t171705, uint32_t(3)); }); });
(void)({ const Value t171707 = P15_72777; ({ const Value t171708[] = {listed({listed({Value((-0.44)), Value(0.92)}), listed({Value(0.5), Value(0.92)}), listed({Value(0.38), Value(0.46)}), listed({Value((-0.38)), Value(0.46)})}), (truthy(get(a2_72771, NM(280), SITE(108017))) ? ({ const Value t171709[] = {TX(890)}; call(t_72775, undefined, t171709, uint32_t(1)); }) : null)}; invoke(t171707, NM(509), SITE(108018), t171708, uint32_t(2)); }); });
(void)({ const Value t171710[] = {P15_72777, t_72775, Value((-0.32)), Value(0.08)}; call(G.wheel3_2237, undefined, t171710, uint32_t(4)); });
(void)({ const Value t171711[] = {P15_72777, t_72775, Value(0.32), Value(0.08)}; call(G.wheel3_2237, undefined, t171711, uint32_t(4)); });
return undefined;
}
// foot2 72112
Value w11776(const Call& c) { (void)c;     Value u_73070 = c[0]; Value duty_73071 = c[1]; Value reach9_73072 = c[2]; Value up6_73073 = c[3]; 
(void)(u_73070 = Value(({ Value t172619 = u_73070; (num(t172619) - std::floor(num(u_73070))); })));
if (less(u_73070, duty_73071, 0)) {
return listed({Value((num(reach9_73072) * (1.0 - ((2.0 * num(u_73070)) / num(duty_73071))))), Value(0.0)});
}
double t_73074 = ({ double t172620 = (num(u_73070) - num(duty_73071)); (t172620 / (1.0 - num(duty_73071))); }); double e_73075 = ((t_73074 * t_73074) * (3.0 - (2.0 * t_73074)));
return listed({Value((num(reach9_73072) * ((2.0 * e_73075) - 1.0))), Value((num(up6_73073) * std::sin((M_PI * t_73074))))});
}
// function 72658
Value w11798(const Call& c) { (void)c;     Value q2_73204 = c[0]; 
return get(q2_73204, NM(481), SITE(108953));
}
// function 73543
Value w11925(const Call& c) { Globals& G = *now_; (void)c;   const Value lean6_73679 = c.fn->held_()[0]; const Value s2_73677 = c.fn->held_()[1]; const Value ph_73675 = c.fn->held_()[2]; const Value s22_73678 = c.fn->held_()[3]; const Value W9_73673 = c.fn->held_()[4];  Value x_73680 = c[0]; Value y_73681 = c[1]; 
double X_73682 = (num(x_73680) - (num(lean6_73679) * (num(y_73681) - 0.5))); Value m3_73683 = ({ const Value t173587[] = {add(Value((X_73682 * 0.55)), s2_73677), Value(({ double t173588 = (num(y_73681) * 0.8); (t173588 + (num(ph_73675) * 0.05)); }))}; call(G.fb_2288, undefined, t173587, uint32_t(2)); }); Value f3_73684 = ({ const Value t173589[] = {add(Value((X_73682 * 1.6)), s22_73678), Value(({ double t173590 = (num(y_73681) * 2.6); (t173590 + (num(ph_73675) * 0.08)); }))}; call(G.fb_2288, undefined, t173589, uint32_t(2)); }); Value g_73685 = ({ const Value t173591[] = {add(Value((X_73682 * 4.2)), s2_73677), Value((num(y_73681) * 5.5))}; call(G.fb_2288, undefined, t173591, uint32_t(2)); }); double u_73686 = (((num(x_73680) / num(W9_73673)) - 0.5) * 2.0); double v_73687 = ((num(y_73681) - 0.48) * 2.0);
(void)(G.A_2290 = ({ const Value t173592[] = {Value(({ double t173594 = ({ double t173593 = (((0.62 - ((0.62 * u_73686) * u_73686)) - ((0.95 * v_73687) * v_73687)) + (1.05 * num(m3_73683))); (t173593 + (0.55 * num(f3_73684))); }); (t173594 + (0.22 * num(g_73685))); })), Value(0.16), Value(0.95)}; call(G.ease_267, undefined, t173592, uint32_t(3)); }));
(void)(G.H3_2291 = Value(({ double t173595 = (0.1 * num(m3_73683)); (t173595 + (0.05 * num(f3_73684))); })));
(void)(G.O_2292 = Value(((0.42 - (0.25 * v_73687)) + (0.3 * num(f3_73684)))));
return undefined;
}
// line 75327
Value w12016(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t174731 = get(self, NM(3192), SITE(110056)); equal(t174731, Value(G.LIVE2_2362)); })) {
return (truthy(get(self, NM(780), SITE(110063))) ? glue({get(get(self, NM(1145), SITE(110057)), NM(91), SITE(110058)), TX(12045), Value(Jround(num(get(get(self, NM(780), SITE(110059)), NM(608), SITE(110060))))), TX(12046), G.CREDIT_2372}) : glue({TX(12047), get(get(self, NM(1145), SITE(110061)), NM(91), SITE(110062)), TX(12048), G.CREDIT_2372}));
}
Value n3_74172 = get(self, NM(219), SITE(110064)); Value T6_74173 = ({ const Value t174735 = ({ Value t174733; t174733 = ({ const Value t174734 = get(self, NM(1294), SITE(110065)); if (t174734.none()) goto L174732; get(t174734, NM(608), SITE(110066)); }); L174732: t174733; }); !t174735.none() ? t174735 : Value(10.0); });
if ((((equal(n3_74172, TX(12049)) || equal(n3_74172, TX(12040))) || equal(n3_74172, TX(12035))) && less(get(self, NM(743), SITE(110067)), Value(14.0), 1))) {
return TX(12050);
}
if ((equal(n3_74172, TX(12041)) && !truthy(get(self, NM(719), SITE(110068))))) {
return TX(12051);
}
return (({ Value t174736 = get(self, NM(3192), SITE(110070)); equal(t174736, Value(G.RANDOM_2363)); }) ? get(self, NM(91), SITE(110069)) : TX(2));
}
// under 75731
Value w12038(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_74352 = c[0]; Value t175472 = c[1]; if (t175472.undef()) t175472 = Value(0.0); Value side8_74353 = t175472; 
Value o_74354 = ({ const Value t175473 = get(self, NM(1294), SITE(110721)); truthy(t175473) ? t175473 : Value(object()); });
(void)({ const double t175475 = ({ const double t175474 = 0.0; set(self, NM(3221), Value(t175474), SITE(110722)); t175474; }); set(self, NM(432), Value(t175475), SITE(110723)); t175475; });
if (truthy(get(o_74354, NM(695), SITE(110724)))) {
return Value(0.0);
}
double film2_74355 = ({ double t175477 = G.DEEP_2383; Jmin(t175477, num(({ const Value t175476 = get(o_74354, NM(2018), SITE(110725)); truthy(t175476) ? t175476 : Value(0.0); }))); });
double mm_74356 = film2_74355; double n3_74357 = 0.0; double deep4_74358 = 0.0;
for (Walk t175478(({ const Value t175479 = self; ({ const Value t175480[] = {Value(((num(s2_74352) - G.AXLE_2381) - 0.2)), add(add(s2_74352, Value(G.AXLE_2381)), Value(0.2))}; invoke(t175479, NM(1978), SITE(110726), t175480, uint32_t(2)); }); })); t175478.next();) { Value p_74359 = t175478.now();
for (Walk t175481(listed({Value((-G.AXLE_2381)), Value(G.AXLE_2381)})); t175481.next();) { Value y_74360 = t175481.now();
if (({ double t175483 = std::fabs(({ Value t175482 = add(s2_74352, y_74360); (num(t175482) - num(get(p_74359, NM(103), SITE(110727)))); })); less(Value(t175483), get(p_74359, NM(85), SITE(110728)), 0); })) {
{
for (Walk t175484(listed({Value((-G.WHEEL2_2380)), Value(G.WHEEL2_2380)})); t175484.next();) { Value e_74361 = t175484.now();
if (truthy(({ const bool t175489 = ({ double t175486 = std::fabs(({ Value t175485 = add(side8_74353, e_74361); (num(t175485) - num(get(p_74359, NM(7), SITE(110729)))); })); less(Value(t175486), add(get(p_74359, NM(4), SITE(110730)), Value(0.1)), 0); }); !t175489 ? Value(t175489) : ({ const Value t175487 = G.TREAD2_2382; ({ const Value t175488[] = {Value(function(w12039, "", 1, {p_74359, side8_74353, e_74361, s2_74352, y_74360}, 2))}; invoke(t175487, NM(73), SITE(110731), t175488, uint32_t(1)); }); }); }))) {
{
(n3_74357 = (n3_74357 + 1.0));
(void)(deep4_74358 = ({ double t175490 = deep4_74358; Jmax(t175490, num(get(p_74359, NM(64), SITE(110732)))); }));
}
}
}
}
}
}
}
if (truthy(({ const double t175492 = n3_74357; !truthy(t175492) ? Value(t175492) : Value(({ double t175491 = deep4_74358; (t175491 > mm_74356); })); }))) {
{
(void)(mm_74356 = deep4_74358);
(void)({ const double t175493 = (1.0 - (n3_74357 / 4.0)); set(self, NM(432), Value(t175493), SITE(110733)); t175493; });
(void)({ const double t175494 = ((n3_74357 > 3.0) ? 0.0 : film2_74355); set(self, NM(3221), Value(t175494), SITE(110734)); t175494; });
}
}
for (Walk t175495(({ const Value t175496 = self; ({ const Value t175497[] = {Value((num(s2_74352) - 3.0)), add(s2_74352, Value(3.0))}; invoke(t175496, NM(1979), SITE(110735), t175497, uint32_t(2)); }); })); t175495.next();) { Value f3_74363 = t175495.now();
if (((less(s2_74352, get(f3_74363, NM(123), SITE(110736)), 1) && less(s2_74352, get(f3_74363, NM(428), SITE(110737)), 0)) && ({ double t175501 = (({ Value t175500 = get(f3_74363, NM(13), SITE(110738)); (num(t175500) - num(({ const Value t175498 = get(self, NM(515), SITE(110739)); ({ const Value t175499[] = {s2_74352}; invoke(t175498, NM(42), SITE(110740), t175499, uint32_t(1)); }); }))); }) * 1000.0); (t175501 > mm_74356); }))) {
{
(void)(mm_74356 = (({ Value t175504 = get(f3_74363, NM(13), SITE(110741)); (num(t175504) - num(({ const Value t175502 = get(self, NM(515), SITE(110742)); ({ const Value t175503[] = {s2_74352}; invoke(t175502, NM(42), SITE(110743), t175503, uint32_t(1)); }); }))); }) * 1000.0));
(void)({ const double t175506 = ({ const double t175505 = 0.0; set(self, NM(3221), Value(t175505), SITE(110744)); t175505; }); set(self, NM(432), Value(t175506), SITE(110745)); t175506; });
}
}
}
return Value(mm_74356);
}
// mix7 77833
Value w12200(const Call& c) { (void)c;     Value a2_75724 = c[0]; Value b_75725 = c[1]; Value u_75726 = c[2]; 
return add(a2_75724, Value(((num(b_75725) - num(a2_75724)) * num(u_75726))));
}
// hung 78859
Value w12317(const Call& c) { (void)c;     Value p_76127 = c[0]; Value t179701 = c[1]; if (t179701.undef()) t179701 = Value(object()); Value s2_76128 = t179701; 
(void)({ const Value t179702 = p_76127; ({ const Value t179703[] = {Value(0.5), Value(0.1), Value(function(w12318, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t179702, NM(638), SITE(113922), t179703, uint32_t(6)); }); });
if (truthy(get(s2_76128, NM(2474), SITE(113923)))) {
(void)({ const Value t179704 = p_76127; ({ const Value t179705[] = {TX(12242), Value(0.0), TX(4706), Value(0.014)}; invoke(t179704, NM(473), SITE(113924), t179705, uint32_t(4)); }); });
}
(void)({ const Value t179706 = p_76127; ({ const Value t179707[] = {Value(0.0), Value(0.0), Value(function(w12319, "", 1, {s2_76128}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t179706, NM(638), SITE(113925), t179707, uint32_t(6)); }); });
return undefined;
}
// warbird 78874
Value w12326(const Call& c) { (void)c;     Value p_76147 = c[0]; Value G23_76148 = c[1]; Value t179729 = c[2]; if (t179729.undef()) t179729 = Value(0.0); Value pitch_76149 = t179729; Value t179730 = c[3]; if (t179730.undef()) t179730 = Value(0.0); Value j_76150 = t179730; Value t179731 = c[4]; if (t179731.undef()) t179731 = Value(object()); Value o_76151 = t179731; 
return ({ const Value t179732 = p_76147; ({ const Value t179733[] = {Value(0.0), get(G23_76148, NM(61), SITE(113939)), Value(function(w12327, "", 1, {G23_76148, j_76150, o_76151}, 2)), pitch_76149}; invoke(t179732, NM(638), SITE(113940), t179733, uint32_t(4)); }); });
}
// function 79008
Value w12348(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_76224 = c.fn->held_()[0];  Value p2_76228 = c[0]; 
return ({ const Value t179892[] = {p2_76228, Value((num(h4_76224) * 0.085))}; call(G.spud_2503, undefined, t179892, uint32_t(2)); });
}
// function 79939
Value w12421(const Call& c) { (void)c;     Value v_76603 = c[0]; 
return Value((num(v_76603) * 0.9));
}
// pieces 79947
Value w12423(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76613 = c[0]; 
if (!truthy(lengthOf(get(self, NM(117), SITE(114523)), SITE(114524)))) {
return Value(array());
}
const Value t180663 = K2_76613; needObject(t180663); Value box11_76614 = get(t180663, NM(488), SITE(114525)); Value right3_76615 = get(t180663, NM(526), SITE(114526)); Value PX_76616 = get(t180663, NM(523), SITE(114527)); Value PY_76617 = get(t180663, NM(524), SITE(114528)); Value world_76618 = get(t180663, NM(515), SITE(114529)); Value f3_76619 = get(t180663, NM(116), SITE(114530)); Value dz_76620 = get(t180663, NM(517), SITE(114531)); Value css12_76621 = get(t180663, NM(479), SITE(114532)); Value mixc18_76622 = get(t180663, NM(480), SITE(114533)); Value L5_76623 = get(t180663, NM(207), SITE(114534)); Value c2_76624 = get(t180663, NM(186), SITE(114535)); Value WHITE36_76625 = get(t180663, NM(1234), SITE(114536)); Value BLACK23_76626 = get(t180663, NM(1235), SITE(114537)); Value H7_76627 = get(world_76618, NM(42), SITE(114538)); Value rows6_76628 = construct(global(NM(653), SITE(114539)), nullptr, uint32_t(0));
for (Walk t180664(get(self, NM(117), SITE(114540))); t180664.next();) { Value p_76629 = t180664.now();
{
double k_76630 = Jround((num(get(p_76629, NM(522), SITE(114541))) / 1.2));
(void)({ const Value t180672 = ({ const Value t180671 = ({ const Value t180665 = rows6_76628; ({ const Value t180666[] = {Value(k_76630)}; invoke(t180665, NM(75), SITE(114542), t180666, uint32_t(1)); }); }); truthy(t180671) ? t180671 : ({ const Value t180669 = ({ const Value t180667 = rows6_76628; ({ const Value t180668[] = {Value(k_76630), Value(array())}; invoke(t180667, NM(76), SITE(114543), t180668, uint32_t(2)); }); }); ({ const Value t180670[] = {Value(k_76630)}; invoke(t180669, NM(75), SITE(114544), t180670, uint32_t(1)); }); }); }); ({ const Value t180673[] = {p_76629}; invoke(t180672, NM(2), SITE(114545), t180673, uint32_t(1)); }); });
}
}
return ({ const Value t180675 = ({ Arr* t180674 = array(1); spread(t180674, rows6_76628); Value{t180674}; }); ({ const Value t180676[] = {Value(function(w12424, "", 1, {f3_76619, dz_76620, PX_76616, PY_76617, H7_76627, box11_76614, right3_76615, c2_76624, css12_76621, mixc18_76622, K2_76613, L5_76623, WHITE36_76625, BLACK23_76626}, 2))}; invoke(t180675, NM(16), SITE(114546), t180676, uint32_t(1)); }); });
}
// curve4 80699
Value w12448(const Call& c) { Globals& G = *now_; (void)c;     Value X_76773 = c[0]; Value Y_76774 = c[1]; Value x_76775 = c[2]; 
Value i_76776 = ({ const Value t180875[] = {X_76773, x_76775, G.W4_2593}; call(G.near42_2592, undefined, t180875, uint32_t(3)); }); Value n3_76777 = lengthOf(element(Y_76774, 0.0), SITE(114659)); Value out10_76778 = ({ const Value t180877 = ({ const Value t180876[] = {n3_76777}; construct(global(NM(122), SITE(114660)), t180876, uint32_t(1)); }); ({ const Value t180878[] = {Value(0.0)}; invoke(t180877, NM(204), SITE(114661), t180878, uint32_t(1)); }); });
{ double k_76779 = 0.0;
for (; (k_76779 < 4.0); (k_76779 = (k_76779 + 1.0))) {
{
Value w_76780 = ({ Value t180880 = G.W4_2593; element(t180880, k_76779); }); double j_76781 = ({ double t180881 = (num(i_76776) - 1.0); (t180881 + k_76779); });
if (truthy(w_76780)) {
{ double e_76782 = 0.0;
for (; less(Value(e_76782), n3_76777, 0); (e_76782 = (e_76782 + 1.0))) {
(void)({ const Value t180883 = out10_76778; const Value t180884 = Value(e_76782); const Value t180885 = element(t180883, t180884); const Value t180886 = add(t180885, Value((num(w_76780) * num(({ Value t180887 = element(Y_76774, j_76781); element(t180887, e_76782); }))))); put(t180883, t180884, t180886); t180886; });
} }
}
}
} }
return out10_76778;
}
// function 80710
Value w12451(const Call& c) { Globals& G = *now_; (void)c;     Value __76785 = c[0]; Value i_76786 = c[1]; 
double e_76787 = ((-18.0) + (num(i_76786) * 0.5));
double q2_76788 = 0.0;
Value at19_76789 = ({ const Value t180893[] = {G.SE_2570, Value(e_76787), G.W4_2593}; call(G.near42_2592, undefined, t180893, uint32_t(3)); });
{ double k_76791 = 0.0;
for (; (k_76791 < 4.0); (k_76791 = (k_76791 + 1.0))) {
if (truthy(({ Value t180895 = G.W4_2593; element(t180895, k_76791); }))) {
{
double j_76792 = ({ double t180896 = (num(at19_76789) - 1.0); (t180896 + k_76791); });
(void)(q2_76788 = ({ double t180901 = q2_76788; (t180901 + ({ Value t180900 = ({ Value t180897 = G.W4_2593; element(t180897, k_76791); }); (num(t180900) * ({ double t180899 = (0.55 * num(element(G.LUX_2576, (j_76792 * 3.0)))); (t180899 + (0.45 * num(({ Value t180898 = G.LUX_2576; element(t180898, (num(add(G.NS_2582, Value(j_76792))) * 3.0)); })))); })); })); }));
}
}
} }
double s2_76790 = 0.0;
{ double k_76793 = 0.0;
for (; (k_76793 < 4.0); (k_76793 = (k_76793 + 1.0))) {
if (truthy(({ Value t180903 = G.W4_2593; element(t180903, k_76793); }))) {
(void)(s2_76790 = ({ double t180912 = s2_76790; (t180912 + ({ Value t180911 = ({ Value t180904 = G.W4_2593; element(t180904, k_76793); }); (num(t180911) * ({ double t180910 = (0.55 * num(({ Value t180906 = G.SUN_2575; element(t180906, (({ double t180905 = (num(at19_76789) - 1.0); (t180905 + k_76793); }) * 12.0)); }))); (t180910 + (0.45 * num(({ Value t180909 = G.SUN_2575; element(t180909, (({ double t180908 = (num(G.NS_2582) * 4.0); (t180908 + (({ double t180907 = (num(at19_76789) - 1.0); (t180907 + k_76793); }) * 4.0)); }) * 3.0)); })))); })); })); }));
}
} }
return Value(std::log10(({ double t180914 = Jpow(10.0, q2_76788); (t180914 + ({ double t180913 = Jpow(10.0, s2_76790); (t180913 * Jmax(0.0, std::sin((e_76787 * G.RAD7_2581)))); })); })));
}
// under5 81247
Value w12479(const Call& c) { (void)c;     Value K2_76867 = c[0]; Value P15_76868 = c[1]; Value f3_76869 = c[2]; 
if (truthy(get(K2_76867, NM(737), SITE(114745)))) {
(void)({ const Value t181085 = get(get(K2_76867, NM(737), SITE(114746)), NM(176), SITE(114747)); ({ const Value t181086[] = {f3_76869}; invoke(t181085, NM(2), SITE(114748), t181086, uint32_t(1)); }); });
} else {
(void)({ const Value t181087[] = {K2_76867, P15_76868}; call(f3_76869, undefined, t181087, uint32_t(2)); });
}
return undefined;
}
// spiky 82037
Value w12534(const Call& c) { Globals& G = *now_; (void)c;     Value x_77264 = c[0]; Value y_77265 = c[1]; Value r4_77266 = c[2]; Value s2_77267 = c[3]; Value t181925 = c[4]; if (t181925.undef()) t181925 = Value(9.0); Value n3_77268 = t181925; 
Value l_77269 = Value(array());
{ double i_77270 = 0.0;
for (; ({ double t181927 = i_77270; (t181927 < (num(n3_77268) * 2.0)); }); (i_77270 = (i_77270 + 1.0))) {
{
double a2_77271 = ((i_77270 / num(n3_77268)) * M_PI); double q2_77272 = (truthy(double(i32(i_77270) & i32(1.0))) ? 0.5 : (0.85 + (0.3 * num(({ const Value t181928[] = {s2_77267, Value(i_77270)}; call(G.hash_268, undefined, t181928, uint32_t(2)); })))));
(void)({ const Value t181929 = l_77269; ({ const Value t181930[] = {listed({add(x_77264, Value(((std::cos(a2_77271) * num(r4_77266)) * q2_77272))), add(y_77265, Value(((std::sin(a2_77271) * num(r4_77266)) * q2_77272)))})}; invoke(t181929, NM(2), SITE(115324), t181930, uint32_t(1)); }); });
}
} }
return l_77269;
}
// palewall 87551
Value w12599(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77690 = c[0]; Value i_77691 = c[1]; Value T6_77692 = c[2]; 
Value g_77693 = ({ const Value t182931 = K2_77690; ({ const Value t182932[] = {Value(0.3), get(T6_77692, NM(302), SITE(115884)), Value(3.2)}; invoke(t182931, NM(34), SITE(115885), t182932, uint32_t(3)); }); }); Value P15_77694 = f419(K2_77690, T6_77692, made(SHAPE(1560), {g_77693, Value((less(({ const Value t182933 = T6_77692; ({ const Value t182934[] = {Value(1.0)}; invoke(t182933, NM(61), SITE(115886), t182934, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_77695 = get(i_77691, NM(516), SITE(115887)); Value l_77696 = listed({listed({Value((-560.0)), Value((-190.0))}), listed({Value((-470.0)), Value(10.0)})});
{ double e_77699 = 0.0;
for (; (e_77699 <= 34.0); (e_77699 = (e_77699 + 1.0))) {
{
double u_77700 = (e_77699 / 34.0);
(void)({ const Value t182936 = l_77696; ({ const Value t182937[] = {listed({Value(((-440.0) + (880.0 * u_77700))), Value(({ double t182940 = ((66.0 + (78.0 * Jpow(std::sin((u_77700 * M_PI)), 0.8))) * (0.8 + (0.5 * num(({ const Value t182938[] = {h4_77695, Value((60.0 + double(i32(e_77699) >> (u32(1.0) & 31))))}; call(G.hash_268, undefined, t182938, uint32_t(2)); }))))); (t182940 + (16.0 * num(({ const Value t182939[] = {h4_77695, Value((90.0 + e_77699))}; call(G.hash_268, undefined, t182939, uint32_t(2)); })))); }))})}; invoke(t182936, NM(2), SITE(115888), t182937, uint32_t(1)); }); });
}
} }
(void)({ const Value t182941 = l_77696; ({ const Value t182942[] = {listed({Value(470.0), Value(10.0)}), listed({Value(560.0), Value((-190.0))})}; invoke(t182941, NM(2), SITE(115889), t182942, uint32_t(2)); }); });
(void)({ const Value t182943 = P15_77694; ({ const Value t182944[] = {l_77696, ({ const Value t182945 = K2_77690; ({ const Value t182946[] = {({ const Value t182947 = G.PALE3_2721; ({ const Value t182948[] = {Value(function(w12600, "", 1, {}, 2))}; invoke(t182947, NM(16), SITE(115890), t182948, uint32_t(1)); }); }), Value(0.22)}; invoke(t182945, NM(512), SITE(115891), t182946, uint32_t(2)); }); })}; invoke(t182943, NM(487), SITE(115892), t182944, uint32_t(2)); }); });
Value v_77697 = Value(array());
{ double e_77702 = 0.0;
for (; (e_77702 < 24.0); (e_77702 = (e_77702 + 1.0))) {
{
double a3_77703 = ({ double t182951 = ((-410.0) + (e_77702 * 35.0)); (t182951 + (16.0 * num(({ const Value t182950[] = {h4_77695, Value((130.0 + e_77702))}; call(G.hash_268, undefined, t182950, uint32_t(2)); })))); }); double y_77704 = (30.0 + (60.0 * num(({ const Value t182952[] = {h4_77695, Value((160.0 + e_77702))}; call(G.hash_268, undefined, t182952, uint32_t(2)); }))));
(void)({ const Value t182953 = v_77697; ({ const Value t182954[] = {listed({listed({Value(a3_77703), Value(y_77704)}), listed({Value((a3_77703 + 3.0)), Value(((y_77704 + 26.0) + (26.0 * num(({ const Value t182955[] = {h4_77695, Value((190.0 + e_77702))}; call(G.hash_268, undefined, t182955, uint32_t(2)); })))))})})}; invoke(t182953, NM(2), SITE(115893), t182954, uint32_t(1)); }); });
}
} }
(void)({ const Value t182956 = P15_77694; ({ const Value t182957[] = {v_77697, ({ const Value t182958 = K2_77690; ({ const Value t182959[] = {G.BLACK3_1032, Value(0.2)}; invoke(t182958, NM(479), SITE(115894), t182959, uint32_t(2)); }); }), Value(0.8)}; invoke(t182956, NM(210), SITE(115895), t182957, uint32_t(3)); }); });
double a2_77698 = (-400.0);
{ double e_77705 = 0.0;
for (; ((a2_77698 < 380.0) && (e_77705 < 9.0)); (e_77705 = (e_77705 + 1.0))) {
{
double u_77706 = ((a2_77698 + 420.0) / 840.0); double w_77707 = (70.0 + (130.0 * Jpow(num(({ const Value t182961 = T6_77692; ({ const Value t182962[] = {Value(7.0), Value(e_77705)}; invoke(t182961, NM(61), SITE(115896), t182962, uint32_t(2)); }); })), 1.5)));
(void)({ const Value t182963[] = {K2_77690, P15_77694, Value((a2_77698 + (w_77707 / 2.0))), Value(w_77707), Value(((96.0 + (104.0 * std::sin((u_77706 * M_PI)))) * (0.72 + (0.56 * num(({ const Value t182964 = T6_77692; ({ const Value t182965[] = {Value(8.0), Value(e_77705)}; invoke(t182964, NM(61), SITE(115897), t182965, uint32_t(2)); }); })))))), add(h4_77695, Value((e_77705 * 3.0)))}; call(G.tower2_2731, undefined, t182963, uint32_t(6)); });
(void)(a2_77698 = ({ double t182968 = a2_77698; (t182968 + (((w_77707 * 0.8) + 8.0) + (70.0 * Jpow(num(({ const Value t182966 = T6_77692; ({ const Value t182967[] = {Value(6.0), Value(e_77705)}; invoke(t182966, NM(61), SITE(115898), t182967, uint32_t(2)); }); })), 2.0)))); }));
}
} }
(void)({ const Value t182969[] = {K2_77690, P15_77694, Value(500.0), Value(40.0), add(h4_77695, Value(9.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_2732, undefined, t182969, uint32_t(6)); });
return undefined;
}
// over7 88038
Value w12645(const Call& c) { (void)c;     Value first4_78019 = c[0]; 
return Value(function(w12646, "", 9, {first4_78019}, 2));
}
// function 88502
Value w12711(const Call& c) { (void)c;     Value R6_78329 = c[0]; 
return Value((truthy(get(R6_78329, NM(1501), SITE(116963))) ? 1.0 : 0.0));
}
// eisstock 89470
Value w12814(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78764 = c[0]; Value q2_78765 = c[1]; Value T6_78766 = c[2]; 
if ((!truthy(({ const Value t185438[] = {K2_78764}; call(G.snowy3_2815, undefined, t185438, uint32_t(1)); })) || !truthy(({ const Value t185439[] = {K2_78764}; call(G.out4_2813, undefined, t185439, uint32_t(1)); })))) {
return undefined;
}
Value P15_78767 = f419(K2_78764, T6_78766, undefined); double u_78768 = Jmod(num(get(K2_78764, NM(507), SITE(117462))), 8.0);
(void)({ const Value t185440 = P15_78767; ({ const Value t185441[] = {Value((-10.0)), Value((-0.05)), Value(20.0), Value(0.16), ({ const Value t185442 = K2_78764; ({ const Value t185443[] = {({ const Value t185444 = K2_78764; ({ const Value t185445[] = {get(get(K2_78764, NM(207), SITE(117463)), NM(506), SITE(117464)), listed({Value(206.0), Value(224.0), Value(236.0)}), Value((0.3 + (0.5 * num(get(get(K2_78764, NM(207), SITE(117465)), NM(502), SITE(117466))))))}; invoke(t185444, NM(480), SITE(117467), t185445, uint32_t(3)); }); })}; invoke(t185442, NM(479), SITE(117468), t185443, uint32_t(1)); }); })}; invoke(t185440, NM(488), SITE(117469), t185441, uint32_t(5)); }); });

(void)f12815(6.0, P15_78767);
(void)f12815(7.1, P15_78767);
(void)f12815(((-7.0) + (11.6 * num(({ const Value t185446[] = {Value(u_78768), Value(0.8), Value(4.0)}; call(G.ease_267, undefined, t185446, uint32_t(3)); })))), P15_78767);
{ double e_78771 = 0.0;
for (; (e_78771 < 2.0); (e_78771 = (e_78771 + 1.0))) {
(void)({ const Value t185448[] = {K2_78764, q2_78765, Value(((-8.0) + (e_78771 * (-1.2)))), made(SHAPE(1911), {Value(1.0), (truthy(({ const double t185449 = e_78771; truthy(t185449) ? Value(t185449) : Value((u_78768 > 1.4)); })) ? TX(509) : TX(1080)), Value(3.0), TX(12487)}), Value(e_78771)}; call(G.one6_2816, undefined, t185448, uint32_t(5)); });
} }
{ double e_78772 = 0.0;
for (; (e_78772 < 3.0); (e_78772 = (e_78772 + 1.0))) {
(void)({ const Value t185451[] = {K2_78764, q2_78765, Value((8.4 + e_78772)), made(SHAPE(1906), {Value((-1.0)), Value(3.0), TX(12488), ((e_78772 == 1.0) ? TX(1078) : ({ 0.0; undefined; }))}), Value((e_78772 + 3.0))}; call(G.one6_2816, undefined, t185451, uint32_t(5)); });
} }
return undefined;
}
// snowcat 89510
Value w12818(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78788 = c[0]; Value q2_78789 = c[1]; Value T6_78790 = c[2]; 
if (!truthy(({ const Value t185505[] = {K2_78788}; call(G.snowy3_2815, undefined, t185505, uint32_t(1)); }))) {
return undefined;
}
Value g_78791 = (less(get(get(K2_78788, NM(207), SITE(117507)), NM(577), SITE(117508)), Value((-1.0)), 0) ? ({ const Value t185506[] = {K2_78788, Value(50.0), Value(2.4), Value((num(({ const Value t185507 = T6_78790; ({ const Value t185508[] = {Value(1.0)}; invoke(t185507, NM(61), SITE(117506), t185508, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t185506, uint32_t(4)); }) : made(SHAPE(1919), {Value(0.0), Value(1.0)})); const Value t185512 = listOf(({ const Value t185509 = T6_78790; ({ const Value t185510[] = {({ Value t185511 = get(q2_78789, NM(103), SITE(117509)); add(t185511, get(g_78791, NM(7), SITE(117510))); })}; invoke(t185509, NM(81), SITE(117511), t185510, uint32_t(1)); }); })); Value x_78792 = element(t185512, 0.0); Value y_78793 = element(t185512, 1.0); Value P15_78794 = ({ Value t185514 = ({ Obj* t185513 = object(3); copyInto(t185513, T6_78790); t185513->put(NM(7), x_78792); t185513->put(NM(8), y_78793); Value{t185513}; }); f419(K2_78788, t185514, made(SHAPE(273), {get(g_78791, NM(370), SITE(117512))})); });
(void)({ const Value t185515 = P15_78794; ({ const Value t185516[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.9)), Value(0.6)}), listed({Value((-2.3)), Value(1.0)}), listed({Value(2.1), Value(1.0)}), listed({Value(2.6), Value(0.6)}), listed({Value(2.3), Value(0.1)})}), listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t185515, NM(487), SITE(117513), t185516, uint32_t(2)); }); });
(void)({ const Value t185517 = P15_78794; ({ const Value t185518[] = {Value((-2.5)), Value(0.95), Value(4.6), Value(0.55), listed({Value(186.0), Value(52.0), Value(44.0)})}; invoke(t185517, NM(488), SITE(117514), t185518, uint32_t(5)); }); });
(void)({ const Value t185519 = P15_78794; ({ const Value t185520[] = {listed({listed({Value(0.1), Value(1.5)}), listed({Value(0.1), Value(2.7)}), listed({Value(1.5), Value(2.7)}), listed({Value(2.0), Value(1.5)})}), ({ const Value t185521 = K2_78788; ({ const Value t185522[] = {({ const Value t185523 = K2_78788; ({ const Value t185524[] = {({ const Value t185525 = get(K2_78788, NM(207), SITE(117515)); ({ const Value t185526[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t185525, NM(193), SITE(117516), t185526, uint32_t(1)); }); }), G.WARM3_1031, Value((0.4 * num(get(get(K2_78788, NM(207), SITE(117517)), NM(65), SITE(117518)))))}; invoke(t185523, NM(480), SITE(117519), t185524, uint32_t(3)); }); })}; invoke(t185521, NM(479), SITE(117520), t185522, uint32_t(1)); }); })}; invoke(t185519, NM(487), SITE(117521), t185520, uint32_t(2)); }); });
(void)({ const Value t185527 = P15_78794; ({ const Value t185528[] = {listed({listed({listed({Value(2.2), Value(0.55)}), listed({Value(3.0), Value(0.6)})}), listed({listed({Value(2.1), Value(0.95)}), listed({Value(3.1), Value(1.0)})})}), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(Jmax(1.0, (0.14 * num(get(P15_78794, NM(302), SITE(117522))))))}; invoke(t185527, NM(210), SITE(117523), t185528, uint32_t(3)); }); });
(void)({ const Value t185529 = P15_78794; ({ const Value t185530[] = {listed({listed({Value(2.7), Value(0.1)}), listed({Value(3.4), Value(0.3)}), listed({Value(3.5), Value(1.3)}), listed({Value(2.9), Value(1.1)})}), listed({Value(178.0), Value(182.0), Value(186.0)})}; invoke(t185529, NM(487), SITE(117524), t185530, uint32_t(2)); }); });
(void)({ const Value t185531 = P15_78794; ({ const Value t185532[] = {Value((-4.2)), Value(0.1), Value(1.3), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t185531, NM(488), SITE(117525), t185532, uint32_t(5)); }); });
(void)({ const Value t185533 = P15_78794; ({ const Value t185534[] = {Value(1.8), Value(2.8), Value(3.0), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t185533, NM(133), SITE(117526), t185534, uint32_t(6)); }); });
(void)({ const Value t185535 = P15_78794; ({ const Value t185536[] = {Value(5.0), Value(1.2), Value(6.0), listed({Value(240.0), Value(240.0), Value(230.0)}), Value(0.3), Value(0.8)}; invoke(t185535, NM(498), SITE(117527), t185536, uint32_t(6)); }); });
return undefined;
}
// headframe 90776
Value w12922(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79225 = c[0]; Value i_79226 = c[1]; Value T6_79227 = c[2]; 
const Value t186458 = T6_79227; needObject(t186458); Value r4_79228 = get(t186458, NM(61), SITE(118001)); Value P15_79229 = ({ const Value t186459[] = {K2_79225, get(T6_79227, NM(481), SITE(118002)), add(get(T6_79227, NM(8), SITE(118003)), Value(1.0)), get(T6_79227, NM(302), SITE(118004)), get(T6_79227, NM(49), SITE(118005)), Value((less(({ const Value t186460[] = {Value(1.0)}; call(r4_79228, undefined, t186460, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_2849, undefined, t186459, uint32_t(6)); }); Value wood5_79230 = ({ const Value t186461 = T6_79227; ({ const Value t186462[] = {listed({Value(122.0), Value(98.0), Value(78.0)})}; invoke(t186461, NM(484), SITE(118006), t186462, uint32_t(1)); }); }); Value rust2_79231 = ({ const Value t186463 = T6_79227; ({ const Value t186464[] = {listed({Value(146.0), Value(86.0), Value(60.0)})}; invoke(t186463, NM(484), SITE(118007), t186464, uint32_t(1)); }); });
(void)({ const double t186465 = 0.9; set(get(K2_79225, NM(186), SITE(118008)), NM(290), Value(t186465), SITE(118009)); t186465; });
for (Walk t186466(listed({listed({Value((-34.0)), Value(46.0), Value(9.0)}), listed({Value((-60.0)), Value(30.0), Value(6.0)})})); t186466.next();) { const Value t186467 = listOf(t186466.now()); Value a2_79232 = element(t186467, 0.0); Value w_79233 = element(t186467, 1.0); Value h4_79234 = element(t186467, 2.0);
(void)({ const Value t186468 = P15_79229; ({ const Value t186469[] = {listed({listed({Value((num(a2_79232) - (num(w_79233) / 2.0))), Value((-1.0))}), listed({Value((num(a2_79232) - (num(w_79233) * 0.1))), h4_79234}), listed({add(a2_79232, Value((num(w_79233) * 0.12))), Value((num(h4_79234) * 0.96))}), listed({add(a2_79232, Value((num(w_79233) / 2.0))), Value((-1.0))})}), ({ const Value t186470 = T6_79227; ({ const Value t186471[] = {(less(({ const Value t186472[] = {Value(2.0)}; call(r4_79228, undefined, t186472, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(204.0), Value(176.0), Value(118.0)}) : listed({Value(178.0), Value(152.0), Value(128.0)}))}; invoke(t186470, NM(484), SITE(118010), t186471, uint32_t(1)); }); })}; invoke(t186468, NM(487), SITE(118011), t186469, uint32_t(2)); }); });
}
(void)({ const Value t186473 = P15_79229; ({ const Value t186474[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(15.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(1.0), Value(15.0)})}), listed({listed({Value(1.0), Value(15.0)}), listed({Value(12.0), Value(0.0)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value((-1.8)), Value(9.0)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(4.6)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value(2.4), Value(4.6)}), listed({Value((-1.8)), Value(9.0)})}), listed({listed({Value(2.3), Value(9.0)}), listed({Value(5.4), Value(9.0)})})}), ({ const Value t186475 = T6_79227; ({ const Value t186476[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t186475, NM(484), SITE(118012), t186476, uint32_t(1)); }); }), Value(Jmax(1.0, (0.34 * num(get(T6_79227, NM(302), SITE(118013))))))}; invoke(t186473, NM(210), SITE(118014), t186474, uint32_t(3)); }); });
(void)({ const Value t186477 = P15_79229; ({ const Value t186478[] = {Value(0.0), Value(15.6), Value(1.5), null, Value(true)}; invoke(t186477, NM(349), SITE(118015), t186478, uint32_t(5)); }); });
(void)({ const Value t186479 = P15_79229; ({ const Value t186480[] = {listed({listed({listed({Value((-1.5)), Value(15.6)}), listed({Value(1.5), Value(15.6)})}), listed({listed({Value(0.0), Value(14.1)}), listed({Value(0.0), Value(17.1)})})})}; invoke(t186479, NM(210), SITE(118016), t186480, uint32_t(1)); }); });
(void)({ const Value t186481 = P15_79229; ({ const Value t186482[] = {Value((-14.0)), Value(0.0), Value(7.0), Value(5.4), wood5_79230}; invoke(t186481, NM(488), SITE(118017), t186482, uint32_t(5)); }); });
(void)({ const Value t186483 = P15_79229; ({ const Value t186484[] = {listed({listed({Value((-14.4)), Value(5.4)}), listed({Value((-14.4)), Value(7.6)}), listed({Value((-6.6)), Value(5.4)})}), rust2_79231}; invoke(t186483, NM(487), SITE(118018), t186484, uint32_t(2)); }); });
(void)({ const Value t186485 = P15_79229; ({ const Value t186486[] = {listed({listed({listed({Value((-7.0)), Value(5.8)}), listed({Value((-1.4)), Value(9.4)})}), listed({listed({Value((-7.0)), Value(5.0)}), listed({Value((-1.6)), Value(8.6)})})})}; invoke(t186485, NM(210), SITE(118019), t186486, uint32_t(1)); }); });
(void)({ const Value t186487 = P15_79229; ({ const Value t186488[] = {Value(14.0), Value(0.0), Value(9.0), Value(3.4), rust2_79231}; invoke(t186487, NM(488), SITE(118020), t186488, uint32_t(5)); }); });
(void)({ const Value t186489 = P15_79229; ({ const Value t186490[] = {listed({listed({Value(13.6), Value(3.4)}), listed({Value(18.5), Value(5.6)}), listed({Value(23.4), Value(3.4)})}), ({ const Value t186491 = T6_79227; ({ const Value t186492[] = {listed({Value(118.0), Value(92.0), Value(78.0)})}; invoke(t186491, NM(484), SITE(118021), t186492, uint32_t(1)); }); })}; invoke(t186489, NM(487), SITE(118022), t186490, uint32_t(2)); }); });
(void)({ const Value t186493 = P15_79229; ({ const Value t186494[] = {Value(16.0), Value(0.6), Value(1.4), Value(1.5), ({ const Value t186495 = T6_79227; ({ const Value t186496[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; invoke(t186495, NM(484), SITE(118023), t186496, uint32_t(1)); }); })}; invoke(t186493, NM(488), SITE(118024), t186494, uint32_t(5)); }); });
(void)({ const Value t186497 = T6_79227; ({ const Value t186498[] = {Value(0.0), Value(17.4), Value(0.5)}; invoke(t186497, NM(24), SITE(118025), t186498, uint32_t(3)); }); });
return undefined;
}
// nap 91338
Value w12983(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79622 = c[0]; Value q2_79623 = c[1]; Value T6_79624 = c[2]; 
Value P15_79625 = ({ const Value t187807[] = {K2_79622, q2_79623, T6_79624}; call(G.straight2_2888, undefined, t187807, uint32_t(3)); });
(void)({ const Value t187808 = T6_79624; ({ const Value t187809[] = {get(T6_79624, NM(7), SITE(118909)), get(T6_79624, NM(8), SITE(118910)), Value(0.9)}; invoke(t187808, NM(239), SITE(118911), t187809, uint32_t(3)); }); });
(void)({ const Value t187810[] = {K2_79622, P15_79625, Value((-0.3)), Value(Jmod(num(get(q2_79623, NM(532), SITE(118912))), 71.0))}; call(G.sleeper_2892, undefined, t187810, uint32_t(4)); });
if (less(({ const Value t187811 = T6_79624; ({ const Value t187812[] = {Value(3.0)}; invoke(t187811, NM(61), SITE(118913), t187812, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t187813[] = {K2_79622, P15_79625, Value(2.0), get(q2_79623, NM(532), SITE(118914))}; call(G.lyingDog_2893, undefined, t187813, uint32_t(4)); });
}
if (less(({ const Value t187814 = T6_79624; ({ const Value t187815[] = {Value(4.0)}; invoke(t187814, NM(61), SITE(118915), t187815, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t187816 = P15_79625; ({ const Value t187817[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.54)), Value(0.5)}), listed({Value((-1.42)), Value(0.92)}), listed({Value((-0.98)), Value(0.92)}), listed({Value((-0.86)), Value(0.5)}), listed({Value((-0.9)), Value(0.0)})}), ({ const Value t187818 = T6_79624; ({ const Value t187819[] = {listed({Value(134.0), Value(92.0), Value(62.0)})}; invoke(t187818, NM(204), SITE(118916), t187819, uint32_t(1)); }); })}; invoke(t187816, NM(487), SITE(118917), t187817, uint32_t(2)); }); });
(void)({ const Value t187820 = P15_79625; ({ const Value t187821[] = {listed({listed({listed({Value((-1.54)), Value(0.3)}), listed({Value((-0.86)), Value(0.3)})}), listed({listed({Value((-1.53)), Value(0.66)}), listed({Value((-0.87)), Value(0.66)})})}), get(T6_79624, NM(190), SITE(118918)), Value(0.8)}; invoke(t187820, NM(210), SITE(118919), t187821, uint32_t(3)); }); });
(void)({ const Value t187822 = P15_79625; ({ const Value t187823[] = {Value((-1.32)), Value(0.92), Value(0.1), Value(0.22), ({ const Value t187824 = T6_79624; ({ const Value t187825[] = {listed({Value(90.0), Value(128.0), Value(104.0)})}; invoke(t187824, NM(204), SITE(118920), t187825, uint32_t(1)); }); })}; invoke(t187822, NM(488), SITE(118921), t187823, uint32_t(5)); }); });
}
}
return undefined;
}
// Y 91772
Value w13021(const Call& c) { (void)c;   const Value P15_79822 = c.fn->held_()[0];  Value b_79832 = c[0]; 
return ({ const Value t188430 = P15_79822; ({ const Value t188431[] = {add(b_79832, Value(0.2))}; invoke(t188430, NM(485), SITE(119323), t188431, uint32_t(1)); }); });
}
// function 92391
Value w13075(const Call& c) { (void)c;     Value a2_80079 = c[0]; Value b_80080 = c[1]; 
return Value(({ Value t188803 = element(a2_80079, 0.0); (num(t188803) - num(element(b_80080, 0.0))); }));
}
// share4 93260
Value w13131(const Call& c) { (void)c;     Value K2_80223 = c[0]; Value k_80224 = c[1]; 
return Value(function(w13132, "", 1, {K2_80223, k_80224}, 2));
}
// function 93754
Value w13154(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80285 = c.fn->held_()[0]; const Value i_80286 = c.fn->held_()[1]; const Value z_80287 = c.fn->held_()[2];  const Value t189063 = listOf(c[0]); Value d_80289 = element(t189063, 0.0); Value o_80290 = element(t189063, 1.0); Value e_80291 = c[1]; 
if (equal(get(o_80290, NM(361), SITE(119650)), TX(1324))) {
(void)({ const Value t189064[] = {K2_80285, add(get(i_80286, NM(103), SITE(119651)), d_80289), z_80287, ({ const Value t189065 = get(o_80290, NM(370), SITE(119652)); truthy(t189065) ? t189065 : Value(1.0); }), add(get(i_80286, NM(516), SITE(119653)), e_80291)}; call(G.chair_3022, undefined, t189064, uint32_t(5)); });
}
(void)({ const Value t189066 = K2_80285; ({ const Value t189067[] = {add(get(i_80286, NM(103), SITE(119654)), d_80289), z_80287, ({ Obj* t189068 = object(2); copyInto(t189068, ({ const Value t189069 = K2_80285; ({ const Value t189070[] = {({ Value t189071 = get(i_80286, NM(516), SITE(119655)); add(t189071, Value((num(e_80291) * 7.0))); })}; invoke(t189069, NM(578), SITE(119656), t189070, uint32_t(1)); }); })); copyInto(t189068, o_80290); Value{t189068}; })}; invoke(t189066, NM(579), SITE(119657), t189067, uint32_t(3)); }); });
return undefined;
}
// block3 93787
Value w13159(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80317 = c[0]; Value P15_80318 = c[1]; Value a2_80319 = c[2]; Value b_80320 = c[3]; Value w_80321 = c[4]; Value h4_80322 = c[5]; Value s2_80323 = c[6]; Value t189130 = c[7]; if (t189130.undef()) t189130 = G.GRANITE2_3005; Value q2_80324 = t189130; 
double n3_80325 = 26.0; Value l_80326 = Value(array()); double sun_80327 = ({ Value t189132 = ({ const Value t189131[] = {K2_80317}; call(G.sunSide_1027, undefined, t189131, uint32_t(1)); }); (num(t189132) * num(get(P15_80318, NM(370), SITE(119705)))); });
{ double e_80328 = 0.0;
for (; (e_80328 < n3_80325); (e_80328 = (e_80328 + 1.0))) {
{
double t_80329 = ({ double t189134 = (e_80328 / n3_80325); (t189134 * G.TAU7_1029); }); double u_80330 = std::cos(t_80329); double v_80331 = std::sin(t_80329); double k_80332 = (({ double t189136 = ({ double t189135 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_80329)), s2_80323))))); (t189135 + (0.04 * std::sin(((3.0 * t_80329) + (num(s2_80323) * 1.7))))); }); (t189136 + (0.02 * std::sin(((5.0 * t_80329) + (num(s2_80323) * 0.7))))); }) / Jpow(Jmax((Jpow(std::fabs(u_80330), 1.35) + Jpow(std::fabs(v_80331), 1.35)), 0.01), 0.5));
(void)({ const Value t189137 = l_80326; ({ const Value t189138[] = {listed({add(a2_80319, Value((((u_80330 * num(w_80321)) / 2.0) * k_80332))), Value(({ Value t189140 = add(b_80320, Value((num(h4_80322) * 0.05))); Jmax(num(t189140), num(({ Value t189139 = add(b_80320, Value((num(h4_80322) / 2.0))); add(t189139, Value((((v_80331 * num(h4_80322)) / 2.0) * k_80332))); }))); }))})}; invoke(t189137, NM(2), SITE(119706), t189138, uint32_t(1)); }); });
}
} }
(void)({ const Value t189141 = P15_80318; ({ const Value t189142[] = {l_80326, ({ const Value t189143 = K2_80317; ({ const Value t189144[] = {q2_80324, Value(0.25)}; invoke(t189143, NM(512), SITE(119707), t189144, uint32_t(2)); }); })}; invoke(t189141, NM(487), SITE(119708), t189142, uint32_t(2)); }); });
(void)({ const Value t189145[] = {Value(sun_80327), Value(function(w13160, "", 2, {K2_80317, P15_80318, l_80326, a2_80319, w_80321, b_80320, h4_80322}, 2))}; call(G.halves_1028, undefined, t189145, uint32_t(2)); });
if (((num(get(P15_80318, NM(302), SITE(119709))) * num(w_80321)) > 26.0)) {
(void)({ const Value t189146 = P15_80318; ({ const Value t189147[] = {listed({listed({listed({add(a2_80319, Value((num(w_80321) * ((0.3 * num(({ const Value t189148[] = {s2_80323, Value(30.0)}; call(G.hash_268, undefined, t189148, uint32_t(2)); }))) - 0.2)))), add(b_80320, Value((num(h4_80322) * 0.95)))}), listed({add(a2_80319, Value((num(w_80321) * ((0.2 * num(({ const Value t189149[] = {s2_80323, Value(31.0)}; call(G.hash_268, undefined, t189149, uint32_t(2)); }))) - 0.1)))), add(b_80320, Value((num(h4_80322) * 0.55)))}), listed({add(a2_80319, Value((num(w_80321) * ((0.3 * num(({ const Value t189150[] = {s2_80323, Value(32.0)}; call(G.hash_268, undefined, t189150, uint32_t(2)); }))) - 0.1)))), add(b_80320, Value((num(h4_80322) * 0.2)))})})}), ({ const Value t189151 = K2_80317; ({ const Value t189152[] = {get(get(K2_80317, NM(207), SITE(119710)), NM(104), SITE(119711)), Value(0.4)}; invoke(t189151, NM(479), SITE(119712), t189152, uint32_t(2)); }); }), Value(0.8)}; invoke(t189146, NM(210), SITE(119713), t189147, uint32_t(3)); }); });
}
return undefined;
}
// shed 93847
Value w13172(const Call& c) { (void)c;     Value P15_80389 = c[0]; Value a2_80390 = c[1]; Value b_80391 = c[2]; Value w_80392 = c[3]; Value h4_80393 = c[4]; Value q2_80394 = c[5]; Value roof6_80395 = c[6]; Value t189262 = c[7]; if (t189262.undef()) t189262 = Value(false); Value open11_80396 = t189262; 
(void)({ const Value t189263 = P15_80389; ({ const Value t189264[] = {a2_80390, b_80391, w_80392, h4_80393, q2_80394}; invoke(t189263, NM(488), SITE(119770), t189264, uint32_t(5)); }); });
(void)({ const Value t189265 = P15_80389; ({ const Value t189266[] = {listed({listed({Value((num(a2_80390) - 0.8)), Value((num(add(b_80391, h4_80393)) - 0.1))}), listed({add(a2_80390, Value((num(w_80392) / 2.0))), ({ Value t189267 = add(b_80391, h4_80393); add(t189267, Value((num(w_80392) * 0.16))); })}), listed({add(add(a2_80390, w_80392), Value(0.8)), Value((num(add(b_80391, h4_80393)) - 0.1))})}), ({ const Value t189268 = P15_80389; ({ const Value t189269[] = {roof6_80395}; invoke(t189268, NM(491), SITE(119771), t189269, uint32_t(1)); }); })}; invoke(t189265, NM(487), SITE(119772), t189266, uint32_t(2)); }); });
if (truthy(open11_80396)) {
(void)({ const Value t189270 = P15_80389; ({ const Value t189271[] = {add(a2_80390, Value((num(w_80392) * 0.12))), b_80391, Value((num(w_80392) * 0.76)), Value((num(h4_80393) * 0.8)), listed({Value(52.0), Value(46.0), Value(42.0)})}; invoke(t189270, NM(488), SITE(119773), t189271, uint32_t(5)); }); });
}
return undefined;
}
// function 94392
Value w13220(const Call& c) { Globals& G = *now_; (void)c;   const Value i_80723 = c.fn->held_()[0];  Value __80731 = c[0]; Value e_80732 = c[1]; 
return listed({Value(((-32.0) + (num(e_80732) * 8.6))), ({ Value t190246 = listed({TX(139), TX(1738), TX(186), TX(138)}); element(t190246, double(i32(num(add(e_80732, get(i_80723, NM(516), SITE(120343))))) & i32(3.0))); }), ({ Value t190248 = G.PAINT_3012; element(t190248, Jmod(num(({ double t190247 = (num(e_80732) * 3.0); add(Value(t190247), get(i_80723, NM(516), SITE(120344))); })), 7.0)); }), Value((truthy(double(i32(num(e_80732)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// stonepier 94719
Value w13249(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80905 = c[0]; Value i_80906 = c[1]; Value T6_80907 = c[2]; 
Value o_80908 = ({ const Value t190794[] = {K2_80905, i_80906, T6_80907, Value(0.0), Value(1.0)}; call(G.afloat2_2724, undefined, t190794, uint32_t(5)); });
if (!truthy(o_80908)) {
return undefined;
}
Value P15_80909 = ({ const Value t190795[] = {K2_80905, get(o_80908, NM(807), SITE(120702))}; call(G.kit3_3002, undefined, t190795, uint32_t(2)); });
(void)({ const Value t190796 = P15_80909; ({ const Value t190797[] = {({ const Value t190798 = global(NM(122), SITE(120703)); ({ const Value t190799[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w13250, "", 2, {}, 2))}; invoke(t190798, NM(123), SITE(120704), t190799, uint32_t(2)); }); }), listed({Value(118.0), Value(96.0), Value(76.0)}), Value(1.8)}; invoke(t190796, NM(210), SITE(120705), t190797, uint32_t(3)); }); });
(void)({ const Value t190800 = P15_80909; ({ const Value t190801[] = {Value((-13.0)), Value(1.1), Value(26.0), Value(0.3), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t190800, NM(488), SITE(120706), t190801, uint32_t(5)); }); });
(void)({ const Value t190802 = P15_80909; ({ const Value t190803[] = {Value(9.0), Value(1.4), Value(3.6), Value(2.4), listed({Value(134.0), Value(92.0), Value(64.0)})}; invoke(t190802, NM(488), SITE(120707), t190803, uint32_t(5)); }); });
(void)({ const Value t190804 = P15_80909; ({ const Value t190805[] = {listed({listed({Value(8.4), Value(3.7)}), listed({Value(10.8), Value(5.2)}), listed({Value(13.2), Value(3.7)})}), ({ const Value t190806 = P15_80909; ({ const Value t190807[] = {listed({Value(88.0), Value(106.0), Value(94.0)})}; invoke(t190806, NM(491), SITE(120708), t190807, uint32_t(1)); }); })}; invoke(t190804, NM(487), SITE(120709), t190805, uint32_t(2)); }); });
for (Walk t190808(listed({listed({Value((-19.0)), listed({Value(236.0), Value(236.0), Value(230.0)})}), listed({Value(18.0), listed({Value(150.0), Value(86.0), Value(52.0)})})})); t190808.next();) { const Value t190809 = listOf(t190808.now()); Value a2_80912 = element(t190809, 0.0); Value q2_80913 = element(t190809, 1.0);
{
double b_80914 = (0.08 * std::sin(num(add(get(K2_80905, NM(507), SITE(120710)), a2_80912))));
(void)({ const Value t190810 = P15_80909; ({ const Value t190811[] = {listed({listed({Value((num(a2_80912) - 2.6)), Value(b_80914)}), listed({Value((num(a2_80912) - 2.8)), Value((0.9 + b_80914))}), listed({add(a2_80912, Value(2.0)), Value((0.9 + b_80914))}), listed({add(a2_80912, Value(3.2)), Value((1.0 + b_80914))}), listed({add(a2_80912, Value(2.4)), Value(b_80914)})}), q2_80913}; invoke(t190810, NM(487), SITE(120711), t190811, uint32_t(2)); }); });
(void)({ const Value t190812 = P15_80909; ({ const Value t190813[] = {listed({listed({Value((num(a2_80912) - 0.2)), Value((0.9 + b_80914))}), listed({a2_80912, Value((1.6 + b_80914))}), listed({add(a2_80912, Value(0.8)), Value((0.9 + b_80914))})}), listed({Value(110.0), Value(136.0), Value(148.0)})}; invoke(t190812, NM(487), SITE(120712), t190813, uint32_t(2)); }); });
(void)({ const Value t190814[] = {K2_80905, P15_80909, Value((num(a2_80912) - 2.6)), add(a2_80912, Value(2.6)), Value(0.6)}; call(G.mirror3_1042, undefined, t190814, uint32_t(5)); });
}
}
if (truthy(({ const Value t190815[] = {K2_80905}; call(G.day6_3003, undefined, t190815, uint32_t(1)); }))) {
{
(void)({ const Value t190816 = P15_80909; ({ const Value t190817[] = {Value((-7.3)), Value(1.4), Value(0.6), Value(0.36), listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t190816, NM(488), SITE(120713), t190817, uint32_t(5)); }); });
(void)({ const Value t190818[] = {K2_80905, get(i_80906, NM(522), SITE(120714)), ({ const Value t190819 = P15_80909; ({ const Value t190820[] = {Value((-7.0))}; invoke(t190819, NM(481), SITE(120715), t190820, uint32_t(1)); }); }), ({ const Value t190821 = P15_80909; ({ const Value t190822[] = {Value(1.4)}; invoke(t190821, NM(485), SITE(120716), t190822, uint32_t(1)); }); }), get(i_80906, NM(516), SITE(120717)), made(SHAPE(124), {TX(1324), Value((-1.0))})}; call(G.manAt_3029, undefined, t190818, uint32_t(6)); });
}
}
(void)({ const double t190823 = 1.0; set(get(K2_80905, NM(186), SITE(120718)), NM(30), Value(t190823), SITE(120719)); t190823; });
return undefined;
}
// function 94908
Value w13268(const Call& c) { (void)c;   Box* e_81019 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_81030 = c[0]; 
return Value((num(v_81030) * (1.03 - (0.02 * num(e_81019->v)))));
}
// function 95191
Value w13297(const Call& c) { (void)c;   const Value a2_81208 = c.fn->held_()[0];  Value __81209 = c[0]; Value e_81210 = c[1]; 
return listed({Value(({ Value t191670 = add(a2_81208, Value(3.0)); (num(t191670) - (3.05 * std::cos(((M_PI * num(e_81210)) / 8.0)))); })), Value((16.4 + (2.1 * std::sin(((M_PI * num(e_81210)) / 8.0)))))});
}
// milepin 95397
Value w13330(const Call& c) { (void)c;     Value K2_81381 = c[0]; Value q2_81382 = c[1]; Value T6_81383 = c[2]; 
Value P15_81384 = f419(K2_81381, T6_81383, undefined);
(void)({ const Value t192015 = P15_81384; ({ const Value t192016[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(2.6)})})}), get(P15_81384, NM(190), SITE(121442)), Value(1.2)}; invoke(t192015, NM(210), SITE(121443), t192016, uint32_t(3)); }); });
(void)({ const Value t192017 = P15_81384; ({ const Value t192018[] = {Value((-1.1)), Value(1.2), Value(2.2), Value(1.6), listed({Value(220.0), Value(100.0), Value(50.0)})}; invoke(t192017, NM(488), SITE(121444), t192018, uint32_t(5)); }); });
(void)({ const Value t192019 = P15_81384; ({ const Value t192020[] = {Value(toStr(Value((1.0 + Jmod(std::fabs(num(get(q2_81382, NM(532), SITE(121445)))), 11.0))))), Value(0.0), Value(1.5), Value(1.2), listed({Value(250.0), Value(246.0), Value(236.0)})}; invoke(t192019, NM(39), SITE(121446), t192020, uint32_t(5)); }); });
for (Walk t192021(listed({Value((-4.0)), Value((-3.4)), Value(3.6)})); t192021.next();) { Value a2_81385 = t192021.now();
(void)({ const Value t192022 = P15_81384; ({ const Value t192023[] = {listed({listed({Value((num(a2_81385) - 0.25)), Value(0.0)}), listed({a2_81385, Value(0.8)}), listed({add(a2_81385, Value(0.25)), Value(0.0)})}), listed({Value(226.0), Value(110.0), Value(50.0)})}; invoke(t192022, NM(487), SITE(121447), t192023, uint32_t(2)); }); });
}
return undefined;
}
// stargazers 95420
Value w13332(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81390 = c[0]; Value q2_81391 = c[1]; Value T6_81392 = c[2]; 
Value P15_81393 = f419(K2_81390, T6_81392, undefined);
if ((less(get(get(K2_81390, NM(504), SITE(121481)), NM(542), SITE(121482)), Value(0.1), 1) || less(get(get(K2_81390, NM(207), SITE(121483)), NM(577), SITE(121484)), Value((-6.0)), 1))) {
return undefined;
}
for (Walk t192048(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))})})); t192048.next();) { const Value t192049 = listOf(t192048.now()); Value a2_81394 = element(t192049, 0.0); Value d_81395 = element(t192049, 1.0);
{
(void)({ const Value t192050 = P15_81393; ({ const Value t192051[] = {listed({listed({listed({Value((num(a2_81394) - 0.5)), Value(0.0)}), listed({a2_81394, Value(1.1)}), listed({add(a2_81394, Value(0.5)), Value(0.0)})}), listed({listed({a2_81394, Value(1.1)}), listed({a2_81394, Value(0.1)})})}), get(P15_81393, NM(190), SITE(121485)), Value(1.0)}; invoke(t192050, NM(210), SITE(121486), t192051, uint32_t(3)); }); });
(void)({ const Value t192052 = P15_81393; ({ const Value t192053[] = {Value((num(a2_81394) - (0.5 * num(d_81395)))), Value(0.95), add(a2_81394, Value((0.7 * num(d_81395)))), Value(1.75), Value(0.24), listed({Value(200.0), Value(204.0), Value(206.0)})}; invoke(t192052, NM(489), SITE(121487), t192053, uint32_t(6)); }); });
(void)({ const Value t192054[] = {K2_81390, q2_81391, Value((num(a2_81394) - (1.1 * num(d_81395)))), made(SHAPE(1964), {d_81395, TX(1080), Value(3.0)}), Value((less(a2_81394, Value(0.0), 1) ? 2.0 : 0.0))}; call(G.one7_3028, undefined, t192054, uint32_t(5)); });
}
}
(void)({ const Value t192055 = P15_81393; ({ const Value t192056[] = {Value(0.0), Value(0.5), Value(2.4), listed({Value(255.0), Value(60.0), Value(46.0)}), Value(0.8)}; invoke(t192055, NM(133), SITE(121488), t192056, uint32_t(5)); }); });
(void)({ const Value t192057[] = {K2_81390, q2_81391, Value(0.4), made(SHAPE(1949), {TX(1324), Value(1.0), Value(3.0)}), Value(4.0)}; call(G.one7_3028, undefined, t192057, uint32_t(5)); });
(void)({ const Value t192058[] = {K2_81390, q2_81391, Value(7.6), TX(187), Value(4.8), ({ Value t192059 = G.PAINT2_3032; element(t192059, Jmod(std::fabs(num(get(q2_81391, NM(532), SITE(121489)))), 7.0)); }), Value((-1.0))}; call(G.lying2_3033, undefined, t192058, uint32_t(7)); });
return undefined;
}
// parade 95722
Value w13364(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81571 = c[0]; Value q2_81572 = c[1]; Value T6_81573 = c[2]; 
if (less(get(get(K2_81571, NM(504), SITE(121729)), NM(542), SITE(121730)), Value(0.3), 1)) {
return undefined;
}
Value g_81574 = ({ const Value t192449[] = {K2_81571, Value(60.0), Value(0.9), Value((num(({ const Value t192450 = T6_81573; ({ const Value t192451[] = {Value(1.0)}; invoke(t192450, NM(61), SITE(121731), t192451, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t192449, uint32_t(4)); }); Value P15_81575 = f419(K2_81571, T6_81573, undefined);
{ double e_81577 = 0.0;
for (; (e_81577 < 8.0); (e_81577 = (e_81577 + 1.0))) {
{
double X2_81578 = ({ Value t192454 = get(g_81574, NM(7), SITE(121732)); (num(t192454) - (({ Value t192453 = get(g_81574, NM(370), SITE(121733)); (num(t192453) * e_81577); }) * 1.7)); });
(void)({ const Value t192455 = K2_81571; ({ const Value t192456[] = {add(get(q2_81572, NM(103), SITE(121734)), Value(X2_81578)), get(q2_81572, NM(522), SITE(121735)), ({ Obj* t192457 = object(7); copyInto(t192457, ({ const Value t192458 = K2_81571; ({ const Value t192459[] = {({ Value t192460 = get(q2_81572, NM(532), SITE(121736)); add(t192460, Value(e_81577)); })}; invoke(t192458, NM(578), SITE(121737), t192459, uint32_t(1)); }); })); t192457->put(NM(370), get(g_81574, NM(370), SITE(121738))); t192457->put(NM(784), Value(({ double t192461 = (num(get(K2_81571, NM(507), SITE(121739))) * 5.0); (t192461 + (double(i32(e_81577) & i32(1.0)) * 0.2)); }))); t192457->put(NM(588), ({ Value t192462 = listed({TX(12903), TX(12904)}); element(t192462, double(i32(e_81577) & i32(1.0))); })); t192457->put(NM(258), TX(2287)); t192457->put(NM(297), Value(1.0)); t192457->put(NM(597), TX(12905)); Value{t192457}; })}; invoke(t192455, NM(579), SITE(121740), t192456, uint32_t(3)); }); });
if ((Jmod(e_81577, 3.0) == 0.0)) {
{
(void)({ const Value t192463 = P15_81575; ({ const Value t192464[] = {listed({listed({listed({Value((X2_81578 + 0.3)), Value(0.9)}), listed({Value((X2_81578 + 0.3)), Value(3.2)})})}), get(P15_81575, NM(190), SITE(121741)), Value(1.0)}; invoke(t192463, NM(210), SITE(121742), t192464, uint32_t(3)); }); });
(void)({ const Value t192465 = P15_81575; ({ const Value t192466[] = {listed({listed({Value((X2_81578 + 0.3)), Value(3.2)}), listed({Value((X2_81578 + 1.5)), Value((3.05 + (0.1 * std::sin(({ double t192467 = (num(get(K2_81571, NM(507), SITE(121743))) * 4.0); (t192467 + e_81577); })))))}), listed({Value((X2_81578 + 1.5)), Value(2.3)}), listed({Value((X2_81578 + 0.3)), Value(2.4)})}), ({ Value t192468 = listed({listed({Value(214.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(120.0), Value(180.0)})}); element(t192468, double(i32((e_81577 / 3.0)) | i32(0.0))); })}; invoke(t192465, NM(487), SITE(121744), t192466, uint32_t(2)); }); });
}
} else {
if ((Jmod(e_81577, 3.0) == 1.0)) {
(void)({ const Value t192469 = P15_81575; ({ const Value t192470[] = {Value(({ double t192471 = (X2_81578 + (0.1 * num(get(g_81574, NM(370), SITE(121745))))); (t192471 - (0.3 * double(less(get(g_81574, NM(370), SITE(121746)), Value(0.0), 0)))); })), Value(0.85), Value(0.6), Value(0.5), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t192469, NM(488), SITE(121747), t192470, uint32_t(5)); }); });
}
}
}
} }
Value X_81576 = ({ Value t192472 = get(g_81574, NM(7), SITE(121748)); add(t192472, Value((num(get(g_81574, NM(370), SITE(121749))) * 3.4))); });
{
double w_81579 = std::sin((num(get(K2_81571, NM(507), SITE(121750))) * 3.0)); double a2_81580 = (0.3 * w_81579);
(void)({ const Value t192473 = P15_81575; ({ const Value t192474[] = {listed({listed({Value((num(X_81576) - 0.12)), Value(1.75)}), listed({Value(((num(X_81576) - 0.12) - a2_81580)), Value(0.0)}), listed({Value((num(add(X_81576, Value(0.02))) - a2_81580)), Value(0.0)}), listed({add(X_81576, Value(0.1)), Value(1.75)})}), listed({Value(176.0), Value(70.0), Value(66.0)})}; invoke(t192473, NM(487), SITE(121751), t192474, uint32_t(2)); }); });
(void)({ const Value t192475 = P15_81575; ({ const Value t192476[] = {listed({listed({Value((num(X_81576) - 0.1)), Value(1.75)}), listed({Value(((num(X_81576) - 0.02) + a2_81580)), Value(0.0)}), listed({add(add(X_81576, Value(0.12)), Value(a2_81580)), Value(0.0)}), listed({add(X_81576, Value(0.12)), Value(1.75)})}), listed({Value(196.0), Value(84.0), Value(76.0)})}; invoke(t192475, NM(487), SITE(121752), t192476, uint32_t(2)); }); });
(void)({ const Value t192477[] = {K2_81571, get(q2_81572, NM(522), SITE(121753)), ({ const Value t192478 = P15_81575; ({ const Value t192479[] = {X_81576}; invoke(t192478, NM(481), SITE(121754), t192479, uint32_t(1)); }); }), ({ const Value t192480 = P15_81575; ({ const Value t192481[] = {Value(1.02)}; invoke(t192480, NM(485), SITE(121755), t192481, uint32_t(1)); }); }), add(get(q2_81572, NM(532), SITE(121756)), Value(21.0)), made(SHAPE(1982), {({ const Value t192482 = get(g_81574, NM(370), SITE(121757)); truthy(t192482) ? t192482 : Value(1.0); }), TX(1417), TX(12906), TX(12907), made(SHAPE(1983), {listed({listed({Value(0.02), Value(0.5)}), listed({Value((-0.02)), Value(0.5)})}), listed({Value((0.2 + (0.1 * std::sin((num(get(K2_81571, NM(507), SITE(121758))) * 5.0))))), Value(0.46)}), listed({Value((-0.1)), Value((-0.4))})})})}; call(G.manAt_3029, undefined, t192477, uint32_t(6)); });
(void)({ const Value t192483 = P15_81575; ({ const Value t192484[] = {Value((num(X_81576) - 0.2)), Value(2.7), Value(0.4), Value(0.05), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t192483, NM(488), SITE(121759), t192484, uint32_t(5)); }); });
(void)({ const Value t192485 = P15_81575; ({ const Value t192486[] = {Value((num(X_81576) - 0.13)), Value(2.75), Value(0.26), Value(0.36), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t192485, NM(488), SITE(121760), t192486, uint32_t(5)); }); });
}
return undefined;
}
// oldtractors 96412
Value w13444(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82012 = c[0]; Value q2_82013 = c[1]; Value T6_82014 = c[2]; 
Value g_82015 = ({ const Value t193591[] = {K2_82012, Value(110.0), Value(3.4), Value((num(({ const Value t193592 = T6_82014; ({ const Value t193593[] = {Value(1.0)}; invoke(t193592, NM(61), SITE(122427), t193593, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t193591, uint32_t(4)); }); Value d_82016 = ({ const Value t193594 = get(g_82015, NM(370), SITE(122428)); truthy(t193594) ? t193594 : Value(1.0); });
{ double e_82017 = 0.0;
for (; (e_82017 < 4.0); (e_82017 = (e_82017 + 1.0))) {
{
double X_82018 = ({ Value t193597 = ({ Value t193596 = get(q2_82013, NM(103), SITE(122429)); add(t193596, get(g_82015, NM(7), SITE(122430))); }); (num(t193597) - ((num(d_82016) * e_82017) * 5.4)); }); const Value t193600 = listOf(({ const Value t193598 = T6_82014; ({ const Value t193599[] = {Value(X_82018)}; invoke(t193598, NM(81), SITE(122431), t193599, uint32_t(1)); }); })); Value x_82019 = element(t193600, 0.0); Value y_82020 = element(t193600, 1.0);
(void)({ const Value t193601 = G.small4_3043; ({ const Value t193602[] = {K2_82012, ({ Obj* t193603 = object(2); copyInto(t193603, q2_82013); t193603->put(NM(532), ({ Value t193604 = get(q2_82013, NM(532), SITE(122432)); add(t193604, Value(e_82017)); })); Value{t193603}; }), ({ Obj* t193605 = object(4); copyInto(t193605, T6_82014); t193605->put(NM(7), x_82019); t193605->put(NM(8), y_82020); t193605->put(NM(61), Value(function(w13445, "r", 0, {d_82016}, 2))); Value{t193605}; })}; invoke(t193601, NM(3323), SITE(122433), t193602, uint32_t(3)); }); });
(void)({ const Value t193606 = get(K2_82012, NM(186), SITE(122434)); invoke(t193606, NM(35), SITE(122435), nullptr, uint32_t(0)); });
(void)({ const Value t193607 = get(K2_82012, NM(186), SITE(122436)); ({ const Value t193608[] = {Value(0.0), Value(((-0.72) * num(get(T6_82014, NM(302), SITE(122437)))))}; invoke(t193607, NM(187), SITE(122438), t193608, uint32_t(2)); }); });
(void)({ const Value t193609 = K2_82012; ({ const Value t193610[] = {Value((X_82018 - (0.72 * num(d_82016)))), get(q2_82013, NM(522), SITE(122439)), ({ Obj* t193611 = object(5); copyInto(t193611, ({ const Value t193612 = K2_82012; ({ const Value t193613[] = {({ Value t193614 = get(q2_82013, NM(532), SITE(122440)); add(t193614, Value(e_82017)); })}; invoke(t193612, NM(578), SITE(122441), t193613, uint32_t(1)); }); })); t193611->put(NM(361), TX(1324)); t193611->put(NM(370), d_82016); t193611->put(NM(297), Value(2.0)); t193611->put(NM(152), Value(0.96)); Value{t193611}; })}; invoke(t193609, NM(579), SITE(122442), t193610, uint32_t(3)); }); });
(void)({ const Value t193615 = get(K2_82012, NM(186), SITE(122443)); invoke(t193615, NM(40), SITE(122444), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// round9 97841
Value w13545(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82588 = c[0]; Value t194996 = c[1]; if (t194996.undef()) t194996 = Value(object()); const Value t194997 = t194996; needObject(t194997); Value t194998 = get(t194997, NM(52), SITE(123274)); if (t194998.undef()) t194998 = Value(0.28); Value trunk3_82589 = t194998; Value t194999 = get(t194997, NM(3325), SITE(123275)); if (t194999.undef()) t194999 = Value(0.42); Value rx_82590 = t194999; Value t195000 = get(t194997, NM(1214), SITE(123276)); if (t195000.undef()) t195000 = Value(0.035); Value thick_82591 = t195000; Value t195001 = get(t194997, NM(3326), SITE(123277)); if (t195001.undef()) t195001 = Value(6.0); Value lobes_82592 = t195001; Value t195002 = get(t194997, NM(162), SITE(123278)); if (t195002.undef()) t195002 = Value(0.0); Value thin4_82593 = t195002; Value t195003 = get(t194997, NM(3327), SITE(123279)); if (t195003.undef()) t195003 = Value(1.0); Value flat__82594 = t195003; 
Value B14_82596 = Value(array()); Value cy_82597 = add(trunk3_82589, Value(((1.0 - num(trunk3_82589)) * 0.5))); double ry_82598 = ((1.0 - num(trunk3_82589)) * 0.5); Value L5_82599 = Value(array()); Value W9_82600 = listed({({ const Value t195004[] = {Value(0.0), Value(0.0), Value(0.01), add(trunk3_82589, Value(0.1)), thick_82591, Value((num(thick_82591) * 0.72))}; call(G.stick2_3079, undefined, t195004, uint32_t(6)); })});
{ double i_82604 = 0.0;
for (; less(Value(i_82604), lobes_82592, 0); (i_82604 = (i_82604 + 1.0))) {
{
double a2_82605 = (({ double t195007 = G.TAU38_3076; (t195007 * ({ double t195006 = i_82604; (t195006 + (0.5 * num(f13546((3.0 + i_82604), s2_82588)))); })); }) / num(lobes_82592)); double d_82606 = (0.5 + (0.12 * num(f13546((20.0 + i_82604), s2_82588))));
(void)({ const Value t195008 = B14_82596; ({ const Value t195009[] = {listed({Value((((std::cos(a2_82605) * d_82606) * num(rx_82590)) * 1.05)), add(cy_82597, Value(((((std::sin(a2_82605) * d_82606) * ry_82598) * 0.95) * num(flat__82594)))), Value((num(rx_82590) * (0.44 + (0.13 * num(f13546((40.0 + i_82604), s2_82588)))))), Value((ry_82598 * (0.42 + (0.12 * num(f13546((60.0 + i_82604), s2_82588))))))})}; invoke(t195008, NM(2), SITE(123280), t195009, uint32_t(1)); }); });
}
} }
if (truthy(thin4_82593)) {
{
for (Walk t195010(B14_82596); t195010.next();) { const Value t195011 = listOf(t195010.now()); Value x_82607 = element(t195011, 0.0); Value y_82608 = element(t195011, 1.0); Value a2_82609 = element(t195011, 2.0); Value b_82610 = element(t195011, 3.0);
{
(void)({ const Value t195012 = L5_82599; ({ const Value t195013[] = {({ const Value t195014[] = {Value(({ double t195015 = (num(s2_82588) * 7.0); (t195015 + double(i32((num(x_82607) * 50.0)) | i32(0.0))); })), x_82607, y_82608, Value((num(a2_82609) * 0.84)), Value((num(b_82610) * 0.7)), Value(16.0), Value(0.16)}; call(G.lobe_3080, undefined, t195014, uint32_t(7)); })}; invoke(t195012, NM(2), SITE(123281), t195013, uint32_t(1)); }); });
(void)({ const Value t195016 = W9_82600; ({ const Value t195017[] = {({ const Value t195018[] = {Value(0.0), Value((num(trunk3_82589) * 0.8)), Value((num(x_82607) * 0.8)), y_82608, Value((num(thick_82591) * 0.55)), Value((num(thick_82591) * 0.2))}; call(G.stick2_3079, undefined, t195018, uint32_t(6)); })}; invoke(t195016, NM(2), SITE(123282), t195017, uint32_t(1)); }); });
}
}
return ({ const Value t195019[] = {({ const Value t195020[] = {L5_82599, W9_82600}; call(G.many2_3078, undefined, t195020, uint32_t(2)); }), G.ball2_3084}; call(G.far4_3082, undefined, t195019, uint32_t(2)); });
}
}
Value l_82601 = Value(array()); double n3_82602 = 44.0;
{ double e_82611 = 0.0;
for (; (e_82611 < n3_82602); (e_82611 = (e_82611 + 1.0))) {
{
double a2_82612 = ({ double t195022 = (e_82611 / n3_82602); (t195022 * G.TAU38_3076); }); double ux_82613 = std::cos(a2_82612); double uy_82614 = std::sin(a2_82612);
double r4_82615 = 0.0;
for (Walk t195023(B14_82596); t195023.next();) { const Value t195024 = listOf(t195023.now()); Value x_82616 = element(t195024, 0.0); Value y_82617 = element(t195024, 1.0); Value p_82618 = element(t195024, 2.0); Value q2_82619 = element(t195024, 3.0);
{
double X_82620 = (num(x_82616) / num(rx_82590)); double Y_82621 = ((num(y_82617) - num(cy_82597)) / ry_82598); double b_82622 = ((X_82620 * ux_82613) + (Y_82621 * uy_82614)); double k_82623 = ({ double t195025 = (num(p_82618) / num(rx_82590)); Jmin(t195025, (num(q2_82619) / ry_82598)); }); double D11_82624 = ((b_82622 * b_82622) - (((X_82620 * X_82620) + (Y_82621 * Y_82621)) - (k_82623 * k_82623)));
if ((D11_82624 > 0.0)) {
(void)(r4_82615 = Jmax(r4_82615, (b_82622 + std::sqrt(D11_82624))));
}
}
}
(void)(r4_82615 = ({ double t195026 = Jmax(r4_82615, 0.5); (t195026 * (0.965 + (0.07 * num(f13546((100.0 + e_82611), s2_82588))))); }));
(void)({ const Value t195027 = l_82601; ({ const Value t195028[] = {listed({Value(((ux_82613 * r4_82615) * num(rx_82590))), Value(({ double t195029 = (num(trunk3_82589) * 0.6); Jmax(t195029, num(add(cy_82597, Value(((uy_82614 * r4_82615) * ry_82598))))); }))})}; invoke(t195027, NM(2), SITE(123283), t195028, uint32_t(1)); }); });
}
} }
(void)({ const Value t195030 = l_82601; ({ const Value t195031[] = {element(l_82601, 0.0)}; invoke(t195030, NM(2), SITE(123284), t195031, uint32_t(1)); }); });
(void)({ const Value t195032 = L5_82599; ({ const Value t195033[] = {l_82601}; invoke(t195032, NM(2), SITE(123285), t195033, uint32_t(1)); }); });
for (Walk t195034(B14_82596); t195034.next();) { const Value t195035 = listOf(t195034.now()); Value x_82625 = element(t195035, 0.0); Value y_82626 = element(t195035, 1.0); Value p_82627 = element(t195035, 2.0); Value q2_82628 = element(t195035, 3.0);
{
Value g_82629 = Value(array());
{ double e_82630 = 0.0;
for (; (e_82630 <= 6.0); (e_82630 = (e_82630 + 1.0))) {
(void)({ const Value t195037 = g_82629; ({ const Value t195038[] = {listed({add(x_82625, Value(((std::cos((0.5 + (e_82630 * 0.38))) * num(p_82627)) * 0.74))), add(y_82626, Value(((std::sin((0.5 + (e_82630 * 0.38))) * num(q2_82628)) * 0.74)))})}; invoke(t195037, NM(2), SITE(123286), t195038, uint32_t(1)); }); });
} }
(void)({ const Value t195039 = L5_82599; ({ const Value t195040[] = {({ Arr* t195041 = array(2); spread(t195041, g_82629); spread(t195041, ({ const Value t195045 = ({ const Value t195044 = ({ const Value t195042 = g_82629; ({ const Value t195043[] = {Value(1.0), Value((-1.0))}; invoke(t195042, NM(74), SITE(123287), t195043, uint32_t(2)); }); }); invoke(t195044, NM(59), SITE(123288), nullptr, uint32_t(0)); }); ({ const Value t195046[] = {Value(function(w13547, "", 1, {}, 2))}; invoke(t195045, NM(16), SITE(123289), t195046, uint32_t(1)); }); })); Value{t195041}; })}; invoke(t195039, NM(2), SITE(123290), t195040, uint32_t(1)); }); });
}
}
return ({ const Value t195047[] = {({ const Value t195048[] = {L5_82599, W9_82600}; call(G.many2_3078, undefined, t195048, uint32_t(2)); }), G.ball2_3084}; call(G.far4_3082, undefined, t195047, uint32_t(2)); });
}
// each 98382
Value w13631(const Call& c) { (void)c;   const Value K2_82963 = c.fn->held_()[0]; const Value l_82967 = c.fn->held_()[1]; const Value T6_82965 = c.fn->held_()[2];  Value j_82970 = c[0]; 
return made(SHAPE(2023), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K2_82963, NM(507), SITE(123438))) * 0.7)), j_82970)))))), Value((equal(element(l_82967, j_82970), TX(1608)) ? (0.86 + (0.22 * num(({ const Value t195480 = T6_82965; ({ const Value t195481[] = {add(Value(20.0), j_82970)}; invoke(t195480, NM(61), SITE(123439), t195481, uint32_t(1)); }); })))) : (0.8 + (0.3 * num(({ const Value t195482 = T6_82965; ({ const Value t195483[] = {add(Value(20.0), j_82970)}; invoke(t195482, NM(61), SITE(123440), t195483, uint32_t(1)); }); }))))))});
}
// maizewomen 98596
Value w13679(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83174 = c[0]; Value q2_83175 = c[1]; Value T6_83176 = c[2]; 
{ double j_83177 = 0.0;
for (; (j_83177 < 3.0); (j_83177 = (j_83177 + 1.0))) {
{
double X_83178 = ({ double t195920 = (num(get(q2_83175, NM(103), SITE(123705))) - 3.0); (t195920 + (j_83177 * 3.0)); });
(void)({ Value t195922 = get(q2_83175, NM(522), SITE(123706)); Value t195923 = ({ Value t195921 = get(q2_83175, NM(532), SITE(123707)); add(t195921, Value(j_83177)); }); f3005(K2_83174, Value(X_83178), t195922, t195923, made(SHAPE(124), {TX(1080), Value((truthy(double(i32(j_83177) & i32(1.0))) ? (-1.0) : 1.0))})); });
Value P15_83179 = ({ const Value t195924[] = {K2_83174, Value(X_83178), get(q2_83175, NM(522), SITE(123708)), get(T6_83176, NM(190), SITE(123709)), Value((truthy(double(i32(j_83177) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.spot_3115, undefined, t195924, uint32_t(5)); }); double a2_83180 = (std::sin(({ double t195925 = (num(get(K2_83174, NM(507), SITE(123710))) * 2.2); (t195925 + (j_83177 * 2.0)); })) * 0.5);
(void)({ const Value t195926 = P15_83179; ({ const Value t195927[] = {listed({listed({listed({Value(0.3), Value(1.1)}), listed({Value(0.95), Value((0.7 + (a2_83180 * 0.6)))})})}), ({ const Value t195928 = T6_83176; ({ const Value t195929[] = {listed({Value(132.0), Value(100.0), Value(74.0)})}; invoke(t195928, NM(204), SITE(123711), t195929, uint32_t(1)); }); }), Value(Jmax(1.2, (0.06 * num(get(P15_83179, NM(302), SITE(123712))))))}; invoke(t195926, NM(210), SITE(123713), t195927, uint32_t(3)); }); });
(void)({ const Value t195930 = P15_83179; ({ const Value t195931[] = {listed({listed({listed({Value(0.95), Value((0.7 + (a2_83180 * 0.6)))}), listed({Value(0.82), Value((0.56 + (a2_83180 * 0.6)))})})}), ({ const Value t195932 = T6_83176; ({ const Value t195933[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t195932, NM(204), SITE(123714), t195933, uint32_t(1)); }); }), Value(2.0)}; invoke(t195930, NM(210), SITE(123715), t195931, uint32_t(3)); }); });
}
} }
(void)({ Value t195934 = add(get(q2_83175, NM(103), SITE(123716)), Value(8.0)); Value t195935 = get(q2_83175, NM(522), SITE(123717)); f3001(K2_83174, TX(13053), t195934, t195935, Value(2.0), Value(1.0), Value(function(w13680, "", 1, {T6_83176}, 2)), undefined, undefined); });
(void)({ double t195936 = (num(get(q2_83175, NM(103), SITE(123718))) - 8.0); Value t195937 = get(q2_83175, NM(522), SITE(123719)); f3001(K2_83174, TX(13053), Value(t195936), t195937, Value(1.9), Value(2.0), Value(function(w13681, "", 1, {T6_83176}, 2)), undefined, undefined); });
return undefined;
}
// bend4 98832
Value f13712(Value l_83341) { 
Value o_83342 = listed({element(l_83341, 0.0)});
const Value t196555 = listOf(element(l_83341, 0.0)); Value x_83343 = element(t196555, 0.0); Value y_83344 = element(t196555, 1.0);
for (Walk t196556(({ const Value t196558 = l_83341; ({ const Value t196559[] = {Value(1.0)}; invoke(t196558, NM(74), SITE(124105), t196559, uint32_t(1)); }); })); t196556.next();) { const Value t196557 = listOf(t196556.now()); Value a2_83345 = element(t196557, 0.0); Value b_83346 = element(t196557, 1.0); Value e_83347 = element(t196557, 2.0); Value g_83348 = element(t196557, 3.0);
{
{ double i_83349 = 1.0;
for (; (i_83349 < 7.0); (i_83349 = (i_83349 + 1.0))) {
{
double u_83350 = (i_83349 / 6.0); double w_83351 = (1.0 - u_83350);
(void)({ const Value t196561 = o_83342; ({ const Value t196562[] = {listed({Value(({ double t196564 = ({ double t196563 = ((w_83351 * w_83351) * num(x_83343)); (t196563 + (((2.0 * w_83351) * u_83350) * num(a2_83345))); }); (t196564 + ((u_83350 * u_83350) * num(e_83347))); })), Value(({ double t196566 = ({ double t196565 = ((w_83351 * w_83351) * num(y_83344)); (t196565 + (((2.0 * w_83351) * u_83350) * num(b_83346))); }); (t196566 + ((u_83350 * u_83350) * num(g_83348))); }))})}; invoke(t196561, NM(2), SITE(124106), t196562, uint32_t(1)); }); });
}
} }
(void)({ const Value t196567 = listed({e_83347, g_83348}); const Value t196568 = listOf(t196567); x_83343 = element(t196568, 0.0); y_83344 = element(t196568, 1.0); t196567; });
}
}
return o_83342;
}
// function 99043
Value w13735(const Call& c) { (void)c;   const double w_83474 = num(c.fn->held_()[0]); const double h4_83473 = num(c.fn->held_()[1]);  Value a2_83489 = c[0]; 
return listed({listed({Value((num(a2_83489) * w_83474)), Value(0.3)}), listed({Value(((num(a2_83489) * w_83474) * 1.05)), Value((h4_83473 * 0.25))}), listed({Value(((num(a2_83489) * w_83474) * 0.9)), Value((h4_83473 * 0.54))})});
}
// lift6 100210
double f13826(Value X_84016, Value z_84017, Value K2_84002, Value i_84003) { 
return (less(z_84017, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t198652 = ({ const Value t198644 = K2_84002; ({ const Value t198645[] = {({ const Value t198646 = get(K2_84002, NM(515), SITE(125539)); ({ const Value t198647[] = {get(i_84003, NM(103), SITE(125540))}; invoke(t198646, NM(42), SITE(125541), t198647, uint32_t(1)); }); }), z_84017}; invoke(t198644, NM(524), SITE(125542), t198645, uint32_t(2)); }); }); (num(t198652) - num(({ const Value t198648 = K2_84002; ({ const Value t198649[] = {({ const Value t198650 = get(K2_84002, NM(104), SITE(125543)); ({ const Value t198651[] = {X_84016, z_84017}; invoke(t198650, NM(81), SITE(125544), t198651, uint32_t(2)); }); }), z_84017}; invoke(t198648, NM(524), SITE(125545), t198649, uint32_t(2)); }); }))); })));
}
// curve 100923
Value w13928(const Call& c) { (void)c;   const Value c2_84306 = c.fn->held_()[0]; const Value X_84307 = c.fn->held_()[1]; const Value Y_84308 = c.fn->held_()[2]; const Value ink2_84304 = c.fn->held_()[3]; const Value x_84301 = c.fn->held_()[4]; const Value m3_84303 = c.fn->held_()[5]; const Value dir_84305 = c.fn->held_()[6]; const Value y_84302 = c.fn->held_()[7];  Value l_84321 = c[0]; Value f3_84322 = c[1]; Value t199530 = c[2]; if (t199530.undef()) t199530 = Value(true); Value s2_84323 = t199530; 
(void)({ const Value t199531 = c2_84306; invoke(t199531, NM(119), SITE(126062), nullptr, uint32_t(0)); });
(void)({ const Value t199532 = c2_84306; ({ const Value t199533[] = {f13924(element(element(l_84321, 0.0), 0.0), x_84301, m3_84303, dir_84305), Value(f13925(element(element(l_84321, 0.0), 1.0), y_84302, m3_84303))}; invoke(t199532, NM(326), SITE(126063), t199533, uint32_t(2)); }); });
{ double i_84324 = 1.0;
for (; ({ double t199535 = i_84324; less(Value(t199535), lengthOf(l_84321, SITE(126064)), 0); }); (i_84324 = (i_84324 + 1.0))) {
{
Value q2_84325 = element(l_84321, i_84324);
if (less(lengthOf(q2_84325, SITE(126065)), Value(2.0), 1)) { (void)({ const Value t199536 = c2_84306; ({ const Value t199537[] = {f13924(element(q2_84325, 0.0), x_84301, m3_84303, dir_84305), Value(f13925(element(q2_84325, 1.0), y_84302, m3_84303)), f13924(element(q2_84325, 2.0), x_84301, m3_84303, dir_84305), Value(f13925(element(q2_84325, 3.0), y_84302, m3_84303))}; invoke(t199536, NM(327), SITE(126066), t199537, uint32_t(4)); }); });
 } else { (void)({ const Value t199538 = c2_84306; ({ const Value t199539[] = {f13924(element(q2_84325, 0.0), x_84301, m3_84303, dir_84305), Value(f13925(element(q2_84325, 1.0), y_84302, m3_84303))}; invoke(t199538, NM(276), SITE(126067), t199539, uint32_t(2)); }); });
 }
}
} }
if (truthy(f3_84322)) {
{
(void)({ const Value t199540 = c2_84306; invoke(t199540, NM(277), SITE(126068), nullptr, uint32_t(0)); });
(void)({ const Value t199541 = f3_84322; set(c2_84306, NM(27), t199541, SITE(126069)); t199541; });
(void)({ const Value t199542 = c2_84306; invoke(t199542, NM(204), SITE(126070), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_84323)) {
{
(void)({ const Value t199543 = (equal(s2_84323, Value(true)) ? ink2_84304 : s2_84323); set(c2_84306, NM(289), t199543, SITE(126071)); t199543; });
(void)({ const Value t199544 = c2_84306; invoke(t199544, NM(291), SITE(126072), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 101482
Value w13997(const Call& c) { Globals& G = *now_; (void)c;     Value o_84647 = c[0]; Value k_84648 = c[1]; 
return ({ ({ const Value t200079 = ({ const Value t200078[] = {Value(G.ST_3238)}; construct(global(NM(205), SITE(126276)), t200078, uint32_t(1)); }); put(o_84647, k_84648, t200079); t200079; }); (o_84647); });
}
// street2 102014
Value w14010(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84723 = c[0]; Value i_84724 = c[1]; Value T6_84725 = c[2]; Value w_84726 = c[3]; Value t200201 = c[4]; if (t200201.undef()) t200201 = Value(1.0); Value dir_84727 = t200201; 
Value y_84728 = (truthy(({ const Value t200209 = get(({ const Value t200207 = get(K2_84723, NM(515), SITE(126370)); ({ const Value t200208[] = {get(i_84724, NM(103), SITE(126371)), Value(12.0)}; invoke(t200207, NM(81), SITE(126372), t200208, uint32_t(2)); }); }), NM(462), SITE(126373)); !truthy(t200209) ? t200209 : Value(less(get(i_84724, NM(522), SITE(126374)), Value(90.0), 0)); })) ? Value(({ Value t200206 = get(T6_84725, NM(8), SITE(126363)); Jmin(num(t200206), num(({ const Value t200202 = K2_84723; ({ const Value t200203[] = {({ const Value t200204 = get(K2_84723, NM(515), SITE(126364)); ({ const Value t200205[] = {get(i_84724, NM(103), SITE(126365))}; invoke(t200204, NM(42), SITE(126366), t200205, uint32_t(1)); }); }), get(i_84724, NM(522), SITE(126367))}; invoke(t200202, NM(524), SITE(126368), t200203, uint32_t(2)); }); }))); })) : get(T6_84725, NM(8), SITE(126369))); Value P15_84729 = ({ const Value t200210[] = {K2_84723, get(T6_84725, NM(481), SITE(126375)), add(y_84728, Value(1.0)), get(T6_84725, NM(302), SITE(126376)), get(T6_84725, NM(49), SITE(126377)), dir_84727}; call(G.pen5_3198, undefined, t200210, uint32_t(6)); });
if (less(y_84728, Value((num(get(T6_84725, NM(8), SITE(126378))) - 1.0)), 0)) {
(void)({ const Value t200211 = P15_84729; ({ const Value t200212[] = {Value((-num(w_84726))), Value((-7.0)), Value((num(w_84726) * 2.0)), Value(7.05), ({ const Value t200214 = ({ const Value t200213[] = {K2_84723}; call(G.near6_3195, undefined, t200213, uint32_t(1)); }); ({ const Value t200215[] = {listed({Value(142.0), Value(134.0), Value(122.0)})}; call(t200214, undefined, t200215, uint32_t(1)); }); }), Value(false)}; invoke(t200211, NM(488), SITE(126379), t200212, uint32_t(6)); }); });
}
return P15_84729;
}
// level 102019
Value w14011(const Call& c) { (void)c;     Value K2_84730 = c[0]; 
return ({ const Value t200225 = ({ Value t200217; t200217 = ({ const Value t200224 = get((less(({ Value t200221; t200221 = ({ const Value t200223 = get(({ Value t200222 = get(K2_84730, NM(619), SITE(126384)); element(t200222, get(K2_84730, NM(620), SITE(126385))); }), NM(676), SITE(126386)); if (t200223.none()) goto L200220; get(t200223, NM(677), SITE(126387)); }); L200220: t200221; }), Value(1.0), 1) ? ({ Value t200218 = get(K2_84730, NM(619), SITE(126380)); element(t200218, get(K2_84730, NM(620), SITE(126381))); }) : ({ Value t200219 = get(K2_84730, NM(619), SITE(126382)); element(t200219, get(K2_84730, NM(622), SITE(126383))); })), NM(676), SITE(126388)); if (t200224.none()) goto L200216; get(t200224, NM(677), SITE(126389)); }); L200216: t200217; }); truthy(t200225) ? t200225 : Value(3.0); });
}
// function 102648
Value w14054(const Call& c) { (void)c;   const double a2_85199 = num(c.fn->held_()[0]); const double h4_85200 = num(c.fn->held_()[1]);  Value __85202 = c[0]; Value e_85203 = c[1]; 
return listed({listed({Value((a2_85199 - 12.0)), Value(((h4_85200 * num(e_85203)) / 7.0))}), listed({Value((a2_85199 + 12.0)), Value(((h4_85200 * num(e_85203)) / 7.0))})});
}
// greattemple 104707
Value w14177(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86137 = c[0]; Value i_86138 = c[1]; Value T6_86139 = c[2]; 
const Value t204445 = T6_86139; needObject(t204445); Value r4_86140 = get(t204445, NM(61), SITE(129093)); Value P15_86141 = ({ const Value t204446[] = {K2_86137, T6_86139}; call(G.P0_3278, undefined, t204446, uint32_t(2)); }); const Value t204447 = K2_86137; needObject(t204447); Value L5_86142 = get(t204447, NM(207), SITE(129094)); Value w_86143 = ({ const Value t204448 = T6_86139; ({ const Value t204449[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t204448, NM(484), SITE(129095), t204449, uint32_t(1)); }); }); Value g_86144 = ({ const Value t204450 = T6_86139; ({ const Value t204451[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t204450, NM(484), SITE(129096), t204451, uint32_t(1)); }); }); Value dk_86145 = ({ const Value t204452[] = {K2_86137, Value(0.5)}; call(G.shade7_3279, undefined, t204452, uint32_t(2)); }); double H7_86146 = (44.0 + (10.0 * num(({ const Value t204453[] = {Value(1.0)}; call(r4_86140, undefined, t204453, uint32_t(1)); })))); double u_86147 = (H7_86146 / 52.0);
(void)({ const Value t204454 = P15_86141; ({ const Value t204455[] = {Value(((-46.0) * u_86147)), Value(0.0), Value((92.0 * u_86147)), Value(3.0), ({ const Value t204456 = T6_86139; ({ const Value t204457[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t204456, NM(484), SITE(129097), t204457, uint32_t(1)); }); })}; invoke(t204454, NM(488), SITE(129098), t204455, uint32_t(5)); }); });
{ double e_86149 = 0.0;
for (; (e_86149 < 12.0); (e_86149 = (e_86149 + 1.0))) {
(void)({ const Value t204459 = P15_86141; ({ const Value t204460[] = {Value((((-45.0) + (e_86149 * 8.2)) * u_86147)), Value(3.0), Value(1.0), Value(1.4), ({ const Value t204461 = T6_86139; ({ const Value t204462[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t204461, NM(484), SITE(129099), t204462, uint32_t(1)); }); }), Value(false)}; invoke(t204459, NM(488), SITE(129100), t204460, uint32_t(6)); }); });
} }
Value st6_86148 = listed({listed({Value(31.0), Value(0.0), Value(12.0)}), listed({Value(27.0), Value(12.0), Value(4.0)}), listed({Value(23.0), Value(16.0), Value(3.4)}), listed({Value(18.0), Value(19.4), Value(3.2)}), listed({Value(13.4), Value(22.6), Value(3.0)})});
for (Walk t204463(st6_86148); t204463.next();) { const Value t204464 = listOf(t204463.now()); Value a2_86150 = element(t204464, 0.0); Value y_86151 = element(t204464, 1.0); Value h4_86152 = element(t204464, 2.0);
{
(void)({ const Value t204465 = P15_86141; ({ const Value t204466[] = {Value(((-num(a2_86150)) * u_86147)), Value((num(y_86151) * u_86147)), Value(((2.0 * num(a2_86150)) * u_86147)), Value((num(h4_86152) * u_86147)), w_86143}; invoke(t204465, NM(488), SITE(129101), t204466, uint32_t(5)); }); });
(void)({ const Value t204467 = P15_86141; ({ const Value t204468[] = {listed({listed({listed({Value(((-num(a2_86150)) * u_86147)), Value((num(add(y_86151, h4_86152)) * u_86147))}), listed({Value((num(a2_86150) * u_86147)), Value((num(add(y_86151, h4_86152)) * u_86147))})})}), g_86144, Value(Jmax(1.0, (0.3 * num(get(T6_86139, NM(302), SITE(129102))))))}; invoke(t204467, NM(210), SITE(129103), t204468, uint32_t(3)); }); });
for (Walk t204469(listed({Value((-1.0)), Value(1.0)})); t204469.next();) { Value d_86153 = t204469.now();
(void)({ const Value t204470 = P15_86141; ({ const Value t204471[] = {listed({listed({Value(((num(d_86153) * num(a2_86150)) * u_86147)), Value((num(add(y_86151, h4_86152)) * u_86147))}), listed({Value(((num(d_86153) * (num(a2_86150) - 1.1)) * u_86147)), Value((num(add(add(y_86151, h4_86152), Value(3.4))) * u_86147))}), listed({Value(((num(d_86153) * (num(a2_86150) - 2.2)) * u_86147)), Value((num(add(y_86151, h4_86152)) * u_86147))})}), w_86143}; invoke(t204470, NM(487), SITE(129104), t204471, uint32_t(2)); }); });
}
}
}
for (Walk t204472(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t204472.next();) { Value a2_86154 = t204472.now();
{
(void)({ const Value t204473 = P15_86141; ({ const Value t204474[] = {listed({listed({Value(((num(a2_86154) - 5.0) * u_86147)), Value(0.0)}), listed({Value(((num(a2_86154) - 5.0) * u_86147)), Value((8.0 * u_86147))}), listed({Value((num(a2_86154) * u_86147)), Value(((truthy(a2_86154) ? 13.0 : 16.0) * u_86147))}), listed({Value((num(add(a2_86154, Value(5.0))) * u_86147)), Value((8.0 * u_86147))}), listed({Value((num(add(a2_86154, Value(5.0))) * u_86147)), Value(0.0)})}), w_86143}; invoke(t204473, NM(487), SITE(129105), t204474, uint32_t(2)); }); });
(void)({ const Value t204475 = P15_86141; ({ const Value t204476[] = {listed({listed({Value(((num(a2_86154) - 1.8) * u_86147)), Value(0.0)}), listed({Value(((num(a2_86154) - 1.8) * u_86147)), Value((4.4 * u_86147))}), listed({Value(((num(a2_86154) - 1.6) * u_86147)), Value((6.6 * u_86147)), Value((num(a2_86154) * u_86147)), Value((6.8 * u_86147))}), listed({Value((num(add(a2_86154, Value(1.6))) * u_86147)), Value((6.6 * u_86147)), Value((num(add(a2_86154, Value(1.8))) * u_86147)), Value((4.4 * u_86147))}), listed({Value((num(add(a2_86154, Value(1.8))) * u_86147)), Value(0.0)})}), dk_86145}; invoke(t204475, NM(722), SITE(129106), t204476, uint32_t(2)); }); });
}
}
(void)({ const Value t204477 = P15_86141; ({ const Value t204478[] = {listed({listed({Value(((-9.0) * u_86147)), Value((25.6 * u_86147))}), listed({Value(((-9.0) * u_86147)), Value((36.0 * u_86147)), Value(((-3.0) * u_86147)), Value((42.0 * u_86147))}), listed({Value(((-0.7) * u_86147)), Value((47.0 * u_86147))}), listed({Value(0.0), Value(H7_86146)}), listed({Value((0.7 * u_86147)), Value((47.0 * u_86147))}), listed({Value((3.0 * u_86147)), Value((42.0 * u_86147))}), listed({Value((9.0 * u_86147)), Value((36.0 * u_86147)), Value((9.0 * u_86147)), Value((25.6 * u_86147))})}), g_86144}; invoke(t204477, NM(722), SITE(129107), t204478, uint32_t(2)); }); });
(void)({ const Value t204479 = P15_86141; ({ const Value t204480[] = {({ const Value t204481 = listed({Value(28.0), Value(31.0), Value(34.0), Value(37.0), Value(40.0)}); ({ const Value t204482[] = {Value(function(w14178, "", 1, {Value(u_86147)}, 2))}; invoke(t204481, NM(16), SITE(129108), t204482, uint32_t(1)); }); }), ({ const Value t204483[] = {K2_86137, Value(0.22)}; call(G.shade7_3279, undefined, t204483, uint32_t(2)); }), Value(0.8)}; invoke(t204479, NM(210), SITE(129109), t204480, uint32_t(3)); }); });
if (less(get(L5_86142, NM(65), SITE(129110)), Value(0.01), 1)) {
{
(void)({ const Value t204484[] = {K2_86137, ({ const Value t204485 = P15_86141; ({ const Value t204486[] = {Value(0.0)}; invoke(t204485, NM(481), SITE(129111), t204486, uint32_t(1)); }); }), ({ const Value t204487 = P15_86141; ({ const Value t204488[] = {Value((24.0 * u_86147))}; invoke(t204487, NM(485), SITE(129112), t204488, uint32_t(1)); }); }), Value(((46.0 * u_86147) * num(get(T6_86139, NM(302), SITE(129113))))), listed({Value(255.0), Value(208.0), Value(124.0)}), Value((0.5 * num(get(L5_86142, NM(65), SITE(129114)))))}; call(G.glow3_3199, undefined, t204484, uint32_t(6)); });
(void)({ Value t204492 = get(K2_86137, NM(186), SITE(129117)); ({ const Value t204491 = ({ const Value t204489 = K2_86137; ({ const Value t204490[] = {listed({Value(255.0), Value(214.0), Value(132.0)}), Value((0.2 * num(get(L5_86142, NM(65), SITE(129115)))))}; invoke(t204489, NM(479), SITE(129116), t204490, uint32_t(2)); }); }); set(t204492, NM(27), t204491, SITE(129118)); t204491; }); });
(void)({ const Value t204493 = get(K2_86137, NM(186), SITE(129119)); ({ const Value t204494[] = {({ const Value t204495 = P15_86141; ({ const Value t204496[] = {Value(((-30.0) * u_86147))}; invoke(t204495, NM(481), SITE(129120), t204496, uint32_t(1)); }); }), ({ const Value t204497 = P15_86141; ({ const Value t204498[] = {Value((12.0 * u_86147))}; invoke(t204497, NM(485), SITE(129121), t204498, uint32_t(1)); }); }), Value(((60.0 * u_86147) * num(get(T6_86139, NM(302), SITE(129122))))), Value(((12.0 * u_86147) * num(get(T6_86139, NM(302), SITE(129123)))))}; invoke(t204493, NM(46), SITE(129124), t204494, uint32_t(4)); }); });
}
}
if (less(get(L5_86142, NM(501), SITE(129125)), Value(0.2), 1)) {
{
double d_86157 = (num(({ const Value t204499[] = {K2_86137}; call(G.sunSide_1027, undefined, t204499, uint32_t(1)); })) * u_86147);
(void)({ const Value t204500 = P15_86141; ({ const Value t204501[] = {listed({listed({Value((7.6 * d_86157)), Value((27.0 * u_86147))}), listed({Value((7.4 * d_86157)), Value((35.0 * u_86147)), Value((2.6 * d_86157)), Value((41.0 * u_86147))}), listed({Value((4.4 * d_86157)), Value((34.0 * u_86147)), Value((4.4 * d_86157)), Value((27.0 * u_86147))})}), ({ const Value t204502 = K2_86137; ({ const Value t204503[] = {listed({Value(255.0), Value(244.0), Value(200.0)}), Value((0.26 * num(get(L5_86142, NM(501), SITE(129126)))))}; invoke(t204502, NM(479), SITE(129127), t204503, uint32_t(2)); }); }), Value(false)}; invoke(t204500, NM(722), SITE(129128), t204501, uint32_t(3)); }); });
}
}
return undefined;
}
// function 104809
Value w14187(const Call& c) { (void)c;     Value e_86214 = c[0]; 
return listed({listed({Value(((-24.2) + (num(e_86214) * 0.64))), Value((num(e_86214) * 0.48))}), listed({Value((-19.6)), Value((num(e_86214) * 0.48))})});
}
// function 106662
Value w14337(const Call& c) { (void)c;   const double n3_87306 = num(c.fn->held_()[0]); const Value K2_87300 = c.fn->held_()[1]; const Value q2_87301 = c.fn->held_()[2]; const double dir_87303 = num(c.fn->held_()[3]); const Value u_87304 = c.fn->held_()[4]; const Value S44_87307 = c.fn->held_()[5];   
{ double j_87308 = 0.0;
for (; (j_87308 < n3_87306); (j_87308 = (j_87308 + 1.0))) {
(void)({ const Value t207786 = K2_87300; ({ const Value t207787[] = {({ Value t207788 = get(q2_87301, NM(103), SITE(131083)); add(t207788, Value((dir_87303 * (num(u_87304) - (j_87308 * 1.5))))); }), ({ Value t207789 = get(q2_87301, NM(522), SITE(131084)); add(t207789, Value((double(i32(j_87308) & i32(1.0)) * 0.8))); }), ({ Obj* t207790 = object(7); copyInto(t207790, ({ const Value t207791 = K2_87300; ({ const Value t207792[] = {({ Value t207793 = get(q2_87301, NM(532), SITE(131085)); add(t207793, Value(j_87308)); })}; invoke(t207791, NM(578), SITE(131086), t207792, uint32_t(1)); }); })); t207790->put(NM(588), element(S44_87307, Jmod(double(i32(num(({ Value t207794 = get(q2_87301, NM(532), SITE(131087)); add(t207794, Value(j_87308)); }))) & i32(255.0)), 5.0))); t207790->put(NM(258), TX(1437)); t207790->put(NM(370), Value(dir_87303)); t207790->put(NM(784), Value(({ double t207795 = (num(u_87304) * 2.4); (t207795 + (j_87308 * 0.6)); }))); t207790->put(NM(563), Value(true)); t207790->put(NM(152), Value(0.98)); Value{t207790}; })}; invoke(t207786, NM(579), SITE(131088), t207787, uint32_t(3)); }); });
} }
return undefined;
}
// woolmules 106830
Value w14354(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87429 = c[0]; Value q2_87430 = c[1]; Value T6_87431 = c[2]; 
double dir_87432 = (less(({ const Value t208135 = T6_87431; ({ const Value t208136[] = {Value(1.0)}; invoke(t208135, NM(61), SITE(131344), t208136, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t208138 = listOf(({ const Value t208137[] = {K2_87429, T6_87431, Value(0.9), Value(36.0)}; call(G.pace2_3342, undefined, t208137, uint32_t(4)); })); Value u_87433 = element(t208138, 0.0); Value a2_87434 = element(t208138, 1.0); Value f3_87435 = get(T6_87431, NM(204), SITE(131345));
(void)({ const Value t208139[] = {K2_87429, a2_87434, Value(function(w14355, "", 0, {K2_87429, q2_87430, Value(dir_87432), u_87433, T6_87431, f3_87435}, 2))}; call(G.faded_3343, undefined, t208139, uint32_t(3)); });
return undefined;
}
// stream2 106901
Value w14374(const Call& c) { Globals& G = *now_; (void)c;     Value X_87518 = c[0]; Value z_87519 = c[1]; Value base11_87520 = c[2]; Value k_87521 = c[3]; Value sd_87522 = c[4]; Value w_87523 = c[5]; Value land3_87524 = c[6]; 
if (less(z_87519, Value(45.0), 0)) {
return base11_87520;
}
double T6_87525 = 0.0;
if (less(z_87519, Value(200.0), 0)) {
{
(void)({ const Value t208266 = land3_87524; ({ const Value t208267[] = {X_87518, Value(1000000000.0), Value(0.0)}; invoke(t208266, NM(569), SITE(131403), t208267, uint32_t(3)); }); });
for (Walk t208268(get(land3_87524, NM(478), SITE(131404))); t208268.next();) { Value i_87531 = t208268.now();
if (truthy(({ const Value t208269 = G.DRY3_3362; ({ const Value t208270[] = {get(i_87531, NM(603), SITE(131405))}; invoke(t208269, NM(84), SITE(131406), t208270, uint32_t(1)); }); }))) {
(void)(T6_87525 = ({ double t208272 = T6_87525; Jmax(t208272, (1.0 - num(({ const Value t208271[] = {Value(std::fabs((num(X_87518) - num(get(i_87531, NM(103), SITE(131407)))))), Value(70.0), Value(170.0)}; call(G.ease_267, undefined, t208271, uint32_t(3)); })))); }));
}
}
}
}
double bend4_87526 = (34.0 * num(({ const Value t208273[] = {sd_87522, Value(615.0), Value((num(X_87518) / 1500.0))}; call(G.noise_269, undefined, t208273, uint32_t(3)); }))); Value n3_87527 = ({ const Value t208274[] = {sd_87522, k_87521, X_87518, z_87519}; call(G.roll3_3357, undefined, t208274, uint32_t(4)); }); double a2_87528 = (84.0 + (bend4_87526 * 0.4)); double b_87529 = (330.0 + (bend4_87526 * 2.4)); Value bank7_87530 = ({ const Value t208275[] = {({ const Value t208276[] = {base11_87520, Value((G.RIVER3_3361 - 3.0)), Value(Jpow(num(({ const Value t208277[] = {z_87519, Value(45.0), Value(a2_87528)}; call(G.ease_267, undefined, t208277, uint32_t(3)); })), 0.55))}; call(G.mix3_265, undefined, t208276, uint32_t(3)); }), ({ const Value t208278[] = {Value((num(base11_87520) - (1.2 * num(({ const Value t208279[] = {z_87519, Value(45.0), Value(60.0)}; call(G.ease_267, undefined, t208279, uint32_t(3)); }))))), Value((G.RIVER3_3361 - 3.0)), ({ const Value t208280[] = {z_87519, Value(86.0), Value(126.0)}; call(G.ease_267, undefined, t208280, uint32_t(3)); })}; call(G.mix3_265, undefined, t208278, uint32_t(3)); }), Value(T6_87525)}; call(G.mix3_265, undefined, t208275, uint32_t(3)); });
if (less(z_87519, Value(b_87529), 0)) {
return bank7_87530;
}
return Value(({ double t208288 = (G.RIVER3_3361 + 1.2); Jmax(t208288, ({ double t208287 = ({ double t208284 = ({ double t208281 = (G.RIVER3_3361 + 2.6); (t208281 + (1.4 * num(n3_87527))); }); (t208284 + ({ Value t208283 = ({ const Value t208282[] = {z_87519, Value(420.0), Value(2600.0)}; call(G.ease_267, undefined, t208282, uint32_t(3)); }); (num(t208283) * (24.0 + (40.0 * num(n3_87527)))); })); }); (t208287 + ({ Value t208286 = ({ const Value t208285[] = {z_87519, Value(3000.0), Value(16000.0)}; call(G.ease_267, undefined, t208285, uint32_t(3)); }); (num(t208286) * (150.0 + (260.0 * num(n3_87527)))); })); })); }));
}
// species 107478
Value w14403(const Call& c) { (void)c;     Value r4_87599 = c[0]; 
return (less(r4_87599, Value(0.74), 0) ? listed({TX(85), Value(0.4), Value(0.9)}) : (less(r4_87599, Value(0.84), 0) ? listed({TX(2169), Value(4.0), Value(8.0)}) : (less(r4_87599, Value(0.92), 0) ? listed({TX(13098), Value(3.0), Value(6.0)}) : listed({TX(504), Value(0.5), Value(1.8)}))));
}
// stalls 108501
Value w14474(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87776 = c[0]; Value t208826 = c[1]; if (t208826.undef()) t208826 = Value(0.9); Value free4_87777 = t208826; 
return f3072(K2_87776, made(SHAPE(2114), {Value(47.0), Value(7.3), free4_87777, Value((less(free4_87777, Value(0.9), 1) ? 0.6 : 0.3)), Value((-9.0)), Value(3500.0), Value(12.0), Value(function(w14475, "kinds", 1, {}, 2)), (equal(get(({ Value t208829 = get(K2_87776, NM(619), SITE(131703)); element(t208829, get(({ const Value t208827 = get(K2_87776, NM(515), SITE(131704)); ({ const Value t208828[] = {get(K2_87776, NM(103), SITE(131705))}; invoke(t208827, NM(455), SITE(131706), t208828, uint32_t(1)); }); }), NM(199), SITE(131707))); }), NM(256), SITE(131708)), TX(13219)) ? G.DRAWK_3397 : G.draw4_3386)}));
}
// early 108672
Value w14502(const Call& c) { (void)c;     Value e_87893 = c[0]; 
return Value((less(get(e_87893, NM(65), SITE(131870)), Value(0.75), 0) && less(get(e_87893, NM(546), SITE(131871)), Value(24.0), 0)));
}
// r4 110709
Value f14645(double e_88623, Value i_88610, Box* j_88616) { Globals& G = *now_; 
return ({ const Value t211126[] = {get(i_88610, NM(516), SITE(133010)), j_88616->v, Value(e_88623)}; call(G.hash_268, undefined, t211126, uint32_t(3)); });
}
// body 111965
Value w14757(const Call& c) { (void)c;     Value K2_89365 = c[0]; Value P15_89366 = c[1]; Value a2_89367 = c[2]; Value b_89368 = c[3]; Value c1_89369 = c[4]; Value c2_89370 = c[5]; Value t213270 = c[6]; if (t213270.undef()) t213270 = Value(1.0); Value seated3_89371 = t213270; 
(void)({ const Value t213271 = P15_89366; ({ const Value t213272[] = {Value((num(a2_89367) - 0.2)), b_89368, Value(0.4), Value((truthy(seated3_89371) ? 0.58 : 0.8)), c1_89369, Value(false)}; invoke(t213271, NM(488), SITE(134417), t213272, uint32_t(6)); }); });
(void)({ const Value t213273 = P15_89366; ({ const Value t213274[] = {a2_89367, add(b_89368, Value((truthy(seated3_89371) ? 0.74 : 0.98))), Value(0.15), c2_89370, Value(false)}; invoke(t213273, NM(349), SITE(134418), t213274, uint32_t(5)); }); });
return undefined;
}
// levOf 112047
Value w14772(const Call& c) { (void)c;     Value K2_89454 = c[0]; Value X_89455 = c[1]; 
return ({ Value t213399 = ({ const Value t213396 = ({ const Value t213395 = ({ Value t213388; t213388 = ({ const Value t213390 = get(({ Value t213389 = get(K2_89454, NM(619), SITE(134443)); element(t213389, get(K2_89454, NM(620), SITE(134444))); }), NM(676), SITE(134445)); if (t213390.none()) goto L213387; get(t213390, NM(677), SITE(134446)); }); L213387: t213388; }); truthy(t213395) ? t213395 : ({ Value t213392; t213392 = ({ const Value t213394 = get(({ Value t213393 = get(K2_89454, NM(619), SITE(134447)); element(t213393, get(K2_89454, NM(622), SITE(134448))); }), NM(676), SITE(134449)); if (t213394.none()) goto L213391; get(t213394, NM(677), SITE(134450)); }); L213391: t213392; }); }); truthy(t213396) ? t213396 : Value(0.0); }); add(t213399, Value(Jmax(0.0, (num(({ const Value t213397 = get(K2_89454, NM(515), SITE(134451)); ({ const Value t213398[] = {X_89455}; invoke(t213397, NM(42), SITE(134452), t213398, uint32_t(1)); }); })) - 5.5)))); });
}
// teatro 112810
Value w14799(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89640 = c[0]; Value i_89641 = c[1]; Value T6_89642 = c[2]; 
Value P15_89643 = ({ const Value t213954[] = {K2_89640, i_89641, T6_89642}; call(G.PT3_3509, undefined, t213954, uint32_t(3)); }); Value mat5_89644 = ({ const Value t213955[] = {K2_89640}; call(G.near6_3195, undefined, t213955, uint32_t(1)); }); const Value t213956 = K2_89640; needObject(t213956); Value L5_89645 = get(t213956, NM(207), SITE(134767)); Value q2_89646 = ({ Value t213960 = listed({({ const Value t213957[] = {listed({Value(112.0), Value(176.0), Value(172.0)})}; call(mat5_89644, undefined, t213957, uint32_t(1)); }), ({ const Value t213958[] = {listed({Value(232.0), Value(172.0), Value(152.0)})}; call(mat5_89644, undefined, t213958, uint32_t(1)); }), ({ const Value t213959[] = {listed({Value(236.0), Value(208.0), Value(140.0)})}; call(mat5_89644, undefined, t213959, uint32_t(1)); })}); element(t213960, Jmod(num(get(i_89641, NM(516), SITE(134768))), 3.0)); }); Value pale2_89647 = ({ const Value t213961[] = {G.CREAM5_3507}; call(mat5_89644, undefined, t213961, uint32_t(1)); }); Value on14_89648 = ({ const Value t213962[] = {get(L5_89645, NM(65), SITE(134769)), Value(0.02), Value(0.4)}; call(G.ease_267, undefined, t213962, uint32_t(3)); });
(void)({ const Value t213963 = P15_89643; ({ const Value t213964[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(11.0), q2_89646}; invoke(t213963, NM(488), SITE(134770), t213964, uint32_t(5)); }); });
(void)({ const Value t213965 = P15_89643; ({ const Value t213966[] = {listed({listed({Value((-13.0)), Value(11.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value(6.0), Value(14.0)}), listed({Value(6.0), Value(12.0)}), listed({Value(13.0), Value(12.0)}), listed({Value(13.0), Value(11.0)})}), q2_89646}; invoke(t213965, NM(487), SITE(134771), t213966, uint32_t(2)); }); });
{ double e_89649 = 0.0;
for (; (e_89649 < 5.0); (e_89649 = (e_89649 + 1.0))) {
(void)({ const Value t213968 = P15_89643; ({ const Value t213969[] = {Value(((-11.4) + (e_89649 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_89647, Value(false)}; invoke(t213968, NM(488), SITE(134772), t213969, uint32_t(6)); }); });
} }
{ double e_89650 = 0.0;
for (; (e_89650 < 5.0); (e_89650 = (e_89650 + 1.0))) {
(void)({ const Value t213971 = P15_89643; ({ const Value t213972[] = {Value((4.6 + (e_89650 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_89647, Value(false)}; invoke(t213971, NM(488), SITE(134773), t213972, uint32_t(6)); }); });
} }
(void)({ const Value t213973 = P15_89643; ({ const Value t213974[] = {Value((-10.0)), Value(0.1), Value(20.0), Value(3.2), ({ const Value t213975 = K2_89640; ({ const Value t213976[] = {({ const Value t213977 = K2_89640; ({ const Value t213978[] = {({ const Value t213979 = L5_89645; ({ const Value t213980[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t213979, NM(193), SITE(134774), t213980, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.85 * num(get(L5_89645, NM(65), SITE(134775)))))}; invoke(t213977, NM(480), SITE(134776), t213978, uint32_t(3)); }); })}; invoke(t213975, NM(479), SITE(134777), t213976, uint32_t(1)); }); })}; invoke(t213973, NM(488), SITE(134778), t213974, uint32_t(5)); }); });
(void)({ const Value t213981 = P15_89643; ({ const Value t213982[] = {Value((-2.0)), Value(0.1), Value(4.0), Value(2.4), ({ const Value t213983[] = {listed({Value(142.0), Value(58.0), Value(54.0)})}; call(mat5_89644, undefined, t213983, uint32_t(1)); })}; invoke(t213981, NM(488), SITE(134779), t213982, uint32_t(5)); }); });
(void)({ const Value t213984 = P15_89643; ({ const Value t213985[] = {listed({listed({Value((-12.0)), Value(3.4)}), listed({Value((-12.0)), Value(5.0)}), listed({Value((-10.4)), Value(5.4)}), listed({Value(10.4), Value(5.4)}), listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(3.4)})}), ({ const Value t213986 = K2_89640; ({ const Value t213987[] = {({ const Value t213988 = K2_89640; ({ const Value t213989[] = {({ const Value t213990 = L5_89645; ({ const Value t213991[] = {listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t213990, NM(193), SITE(134780), t213991, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), on14_89648}; invoke(t213988, NM(480), SITE(134781), t213989, uint32_t(3)); }); })}; invoke(t213986, NM(479), SITE(134782), t213987, uint32_t(1)); }); })}; invoke(t213984, NM(487), SITE(134783), t213985, uint32_t(2)); }); });
(void)({ const Value t213992 = P15_89643; ({ const Value t213993[] = {({ Value t213994 = listed({TX(13461), TX(13462), TX(13463)}); element(t213994, Jmod(num(get(i_89641, NM(516), SITE(134784))), 3.0)); }), Value(0.0), Value(3.9), Value(1.0), ({ const Value t213995[] = {listed({Value(142.0), Value(52.0), Value(50.0)})}; call(mat5_89644, undefined, t213995, uint32_t(1)); })}; invoke(t213992, NM(39), SITE(134785), t213993, uint32_t(5)); }); });
(void)({ const Value t213996 = P15_89643; ({ const Value t213997[] = {Value((-1.6)), Value(5.2), Value(3.2), Value(15.0), ({ const Value t213998[] = {listed({Value(62.0), Value(92.0), Value(122.0)})}; call(mat5_89644, undefined, t213998, uint32_t(1)); })}; invoke(t213996, NM(488), SITE(134786), t213997, uint32_t(5)); }); });
(void)({ const Value t214001 = ({ const Value t213999 = TX(13464); ({ const Value t214000[] = {TX(2)}; invoke(t213999, NM(20), SITE(134787), t214000, uint32_t(1)); }); }); ({ const Value t214002[] = {Value(function(w14800, "", 2, {K2_89640, P15_89643}, 2))}; invoke(t214001, NM(21), SITE(134788), t214002, uint32_t(1)); }); });
(void)({ const Value t214003[] = {K2_89640, P15_89643, listed({listed({listed({Value((-1.8)), Value(5.2)}), listed({Value((-1.8)), Value(20.4)}), listed({Value(1.8), Value(20.4)}), listed({Value(1.8), Value(5.2)})})}), get(G.NEON3_3193, NM(1116), SITE(134789)), Value(1.4)}; call(G.tube6_3200, undefined, t214003, uint32_t(5)); });
(void)({ const Value t214004[] = {K2_89640, P15_89643, listed({listed({listed({Value((-12.0)), Value(5.1)}), listed({Value(12.0), Value(5.1)})}), listed({listed({Value((-12.0)), Value(3.4)}), listed({Value(12.0), Value(3.4)})})}), get(G.NEON3_3193, NM(1663), SITE(134790)), Value(1.3)}; call(G.tube6_3200, undefined, t214004, uint32_t(5)); });
if (less(get(L5_89645, NM(65), SITE(134791)), Value(0.01), 1)) {
{
(void)({ const Value t214005[] = {K2_89640, ({ const Value t214006 = P15_89643; ({ const Value t214007[] = {Value(0.0)}; invoke(t214006, NM(481), SITE(134792), t214007, uint32_t(1)); }); }), ({ const Value t214008 = P15_89643; ({ const Value t214009[] = {Value(12.0)}; invoke(t214008, NM(485), SITE(134793), t214009, uint32_t(1)); }); }), Value((13.0 * num(get(P15_89643, NM(302), SITE(134794))))), get(G.NEON3_3193, NM(1042), SITE(134795)), Value((0.3 * num(get(L5_89645, NM(65), SITE(134796)))))}; call(G.glow3_3199, undefined, t214005, uint32_t(6)); });
(void)({ const Value t214010[] = {K2_89640, P15_89643, ({ const Value t214011 = global(NM(122), SITE(134797)); ({ const Value t214012[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14801, "", 2, {}, 2))}; invoke(t214011, NM(123), SITE(134798), t214012, uint32_t(2)); }); }), G.WARM19_3501, Value(1.0), Value(0.8)}; call(G.lampRow_3258, undefined, t214010, uint32_t(6)); });
}
}
{ double e_89655 = 0.0;
for (; (e_89655 < 4.0); (e_89655 = (e_89655 + 1.0))) {
(void)({ const Value t214014[] = {K2_89640, P15_89643, Value(({ double t214015 = (num(get(i_89641, NM(103), SITE(134799))) - 7.0); (t214015 + (e_89655 * 1.1)); })), Value(59.4), ({ Obj* t214016 = object(2); copyInto(t214016, ({ const Value t214017 = K2_89640; ({ const Value t214018[] = {({ Value t214019 = get(i_89641, NM(516), SITE(134800)); add(t214019, Value(e_89655)); })}; invoke(t214017, NM(578), SITE(134801), t214018, uint32_t(1)); }); })); t214016->put(NM(370), Value(1.0)); Value{t214016}; })}; call(G.folkAt_3515, undefined, t214014, uint32_t(5)); });
} }
return undefined;
}
// function 114156
Value w14932(const Call& c) { (void)c;   const Value X_90562 = c.fn->held_()[0]; const Value e_90563 = c.fn->held_()[1];  Value q2_90564 = c[0]; 
return Value(((equal(get(q2_90564, NM(83), SITE(136329)), TX(486)) && less(X_90562, add(get(q2_90564, NM(103), SITE(136330)), e_90563), 1)) && less(X_90562, Value((num(get(q2_90564, NM(101), SITE(136331))) - num(e_90563))), 0)));
}
// free 114159
Value w14934(const Call& c) { (void)c;     Value K2_90567 = c[0]; Value X_90568 = c[1]; Value w_90569 = c[2]; 
return ({ const Value t216912 = ({ const Value t216908 = K2_90567; ({ const Value t216909[] = {X_90568, w_90569}; invoke(t216908, NM(530), SITE(136335), t216909, uint32_t(2)); }); }); !truthy(t216912) ? t216912 : Value(!truthy(({ const Value t216910 = get(K2_90567, NM(450), SITE(136336)); ({ const Value t216911[] = {Value(function(w14935, "", 1, {X_90568, w_90569}, 2))}; invoke(t216910, NM(73), SITE(136337), t216911, uint32_t(1)); }); }))); });
}
// species 114799
Value w14991(const Call& c) { (void)c;     Value r4_90731 = c[0]; 
return (less(r4_90731, Value(0.5), 0) ? listed({TX(2242), Value(11.0), Value(17.0)}) : (less(r4_90731, Value(0.82), 0) ? listed({TX(2241), Value(7.0), Value(12.0)}) : listed({TX(2285), Value(1.6), Value(3.0)})));
}
// sunmast 120073
Value w15362(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92175 = c[0]; Value i_92176 = c[1]; Value T6_92177 = c[2]; 
Value P15_92178 = ({ const Value t220171[] = {K2_92175, i_92176, T6_92177}; call(G.begin2_3862, undefined, t220171, uint32_t(3)); }); Value mat5_92179 = ({ const Value t220172[] = {K2_92175, T6_92177}; call(G.matOf_3879, undefined, t220172, uint32_t(2)); }); double n3_92180 = (3.0 + Jmod(num(get(i_92176, NM(516), SITE(138243))), 3.0));
{ double e_92181 = 0.0;
for (; (e_92181 < n3_92180); (e_92181 = (e_92181 + 1.0))) {
{
double x_92182 = ((e_92181 - ((n3_92180 - 1.0) / 2.0)) * 27.0); double h4_92183 = (24.0 + (5.0 * num(({ const Value t220174[] = {get(i_92176, NM(516), SITE(138244)), Value(e_92181)}; call(G.hash_268, undefined, t220174, uint32_t(2)); })))); double a2_92184 = (0.35 + (0.65 * std::fabs(std::cos(({ double t220178 = ({ Value t220177 = get(get(get(K2_92175, NM(544), SITE(138245)), NM(501), SITE(138246)), NM(550), SITE(138247)); (num(t220177) - num(({ const Value t220175 = get(K2_92175, NM(515), SITE(138248)); ({ const Value t220176[] = {get(i_92176, NM(103), SITE(138249))}; invoke(t220175, NM(669), SITE(138250), t220176, uint32_t(1)); }); }))); }); (t220178 + (e_92181 * 0.04)); }))))); double w_92185 = (4.4 * a2_92184);
(void)({ const Value t220179 = P15_92178; ({ const Value t220180[] = {listed({listed({listed({Value((x_92182 - 3.4)), Value(0.0)}), listed({Value(x_92182), Value(4.0)})}), listed({listed({Value((x_92182 + 3.4)), Value(0.0)}), listed({Value(x_92182), Value(4.0)})}), listed({listed({Value(x_92182), Value(0.0)}), listed({Value(x_92182), Value((h4_92183 + 1.4))})})}), ({ const Value t220181[] = {listed({Value(176.0), Value(180.0), Value(184.0)})}; call(mat5_92179, undefined, t220181, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P15_92178, NM(302), SITE(138251))))))}; invoke(t220179, NM(210), SITE(138252), t220180, uint32_t(3)); }); });
(void)({ const Value t220182 = P15_92178; ({ const Value t220183[] = {Value((x_92182 - w_92185)), Value(5.4), Value((2.0 * w_92185)), Value((h4_92183 - 5.4)), ({ const Value t220184[] = {listed({Value(46.0), Value(62.0), Value(98.0)})}; call(mat5_92179, undefined, t220184, uint32_t(1)); })}; invoke(t220182, NM(488), SITE(138253), t220183, uint32_t(5)); }); });
Value l_92186 = listed({listed({listed({Value(x_92182), Value(5.4)}), listed({Value(x_92182), Value(h4_92183)})})});
{ double y_92187 = 8.0;
for (; (y_92187 < h4_92183); (void)(y_92187 = (y_92187 + 3.0))) {
(void)({ const Value t220186 = l_92186; ({ const Value t220187[] = {listed({listed({Value((x_92182 - w_92185)), Value(y_92187)}), listed({Value((x_92182 + w_92185)), Value(y_92187)})})}; invoke(t220186, NM(2), SITE(138254), t220187, uint32_t(1)); }); });
} }
(void)({ const Value t220188 = P15_92178; ({ const Value t220189[] = {l_92186, ({ const Value t220190[] = {listed({Value(134.0), Value(152.0), Value(190.0)})}; call(mat5_92179, undefined, t220190, uint32_t(1)); }), Value(0.7)}; invoke(t220188, NM(210), SITE(138255), t220189, uint32_t(3)); }); });
if (less(get(get(K2_92175, NM(207), SITE(138256)), NM(513), SITE(138257)), Value(0.1), 1)) {
{
(void)({ const Value t220191 = get(K2_92175, NM(186), SITE(138258)); const Value t220193 = get(t220191, NM(30), SITE(138259)); const double t220194 = (num(t220193) * (0.3 * num(get(get(K2_92175, NM(207), SITE(138260)), NM(513), SITE(138261))))); set(t220191, NM(30), Value(t220194), SITE(138262)); t220194; });
(void)({ const Value t220195 = P15_92178; ({ const Value t220196[] = {listed({listed({Value((x_92182 - w_92185)), Value(9.0)}), listed({Value((x_92182 + w_92185)), Value(14.0)}), listed({Value((x_92182 + w_92185)), Value(19.0)}), listed({Value((x_92182 - w_92185)), Value(14.0)})}), ({ const Value t220197[] = {listed({Value(220.0), Value(232.0), Value(255.0)})}; call(mat5_92179, undefined, t220197, uint32_t(1)); }), Value(false)}; invoke(t220195, NM(487), SITE(138263), t220196, uint32_t(3)); }); });
(void)({ const Value t220198 = get(K2_92175, NM(186), SITE(138264)); const Value t220200 = get(t220198, NM(30), SITE(138265)); const double t220201 = (num(t220200) / (0.3 * num(get(get(K2_92175, NM(207), SITE(138266)), NM(513), SITE(138267))))); set(t220198, NM(30), Value(t220201), SITE(138268)); t220201; });
}
}
(void)({ const Value t220202[] = {K2_92175, P15_92178, Value(x_92182), Value((h4_92183 + 1.8)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value(3.0), Value((e_92181 * 0.7))}; call(G.blinker_3880, undefined, t220202, uint32_t(7)); });
}
} }
return undefined;
}
// icecart 120301
Value w15376(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92297 = c[0]; Value q2_92298 = c[1]; Value T6_92299 = c[2]; 
double u_92300 = (std::sin(num(({ double t220596 = (num(get(K2_92297, NM(507), SITE(138521))) * 0.08); add(Value(t220596), get(q2_92298, NM(532), SITE(138522))); }))) * 9.0); double d_92301 = ((std::cos(num(({ double t220597 = (num(get(K2_92297, NM(507), SITE(138523))) * 0.08); add(Value(t220597), get(q2_92298, NM(532), SITE(138524))); }))) > 0.0) ? 1.0 : (-1.0)); Value x_92302 = ({ const Value t220598 = K2_92297; ({ const Value t220599[] = {add(get(q2_92298, NM(103), SITE(138525)), Value(u_92300)), get(q2_92298, NM(522), SITE(138526))}; invoke(t220598, NM(523), SITE(138527), t220599, uint32_t(2)); }); }); Value P15_92303 = ({ const Value t220600[] = {K2_92297, x_92302, add(({ const Value t220601 = K2_92297; ({ const Value t220602[] = {({ const Value t220603 = get(K2_92297, NM(104), SITE(138528)); ({ const Value t220604[] = {add(get(q2_92298, NM(103), SITE(138529)), Value(u_92300)), get(q2_92298, NM(522), SITE(138530))}; invoke(t220603, NM(81), SITE(138531), t220604, uint32_t(2)); }); }), get(q2_92298, NM(522), SITE(138532))}; invoke(t220601, NM(524), SITE(138533), t220602, uint32_t(2)); }); }), Value(1.0)), get(T6_92299, NM(302), SITE(138534)), get(T6_92299, NM(190), SITE(138535)), Value(d_92301)}; call(G.pen5_3198, undefined, t220600, uint32_t(6)); }); Value f3_92304 = get(T6_92299, NM(204), SITE(138536));
(void)({ const double t220605 = 0.9; set(get(K2_92297, NM(186), SITE(138537)), NM(290), Value(t220605), SITE(138538)); t220605; });
(void)({ const Value t220606 = T6_92299; ({ const Value t220607[] = {x_92302, ({ const Value t220608 = P15_92303; ({ const Value t220609[] = {Value(0.0)}; invoke(t220608, NM(485), SITE(138539), t220609, uint32_t(1)); }); }), Value(2.6)}; invoke(t220606, NM(239), SITE(138540), t220607, uint32_t(3)); }); });
(void)({ const Value t220610 = P15_92303; ({ const Value t220611[] = {Value((-3.0)), Value(0.7), Value(3.6), Value(0.3), ({ const Value t220612[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_92304, undefined, t220612, uint32_t(1)); })}; invoke(t220610, NM(488), SITE(138541), t220611, uint32_t(5)); }); });
{ double e_92305 = 0.0;
for (; (e_92305 < 3.0); (e_92305 = (e_92305 + 1.0))) {
(void)({ const Value t220614 = P15_92303; ({ const Value t220615[] = {Value(((-2.9) + (e_92305 * 1.15))), Value(1.0), Value(1.0), Value(0.9), ({ const Value t220616[] = {listed({Value(196.0), Value(216.0), Value(230.0)})}; call(f3_92304, undefined, t220616, uint32_t(1)); })}; invoke(t220614, NM(488), SITE(138542), t220615, uint32_t(5)); }); });
} }
(void)({ const Value t220617 = P15_92303; ({ const Value t220618[] = {Value(1.0), Value(0.5), Value(1.6), Value(0.9), ({ const Value t220619[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(f3_92304, undefined, t220619, uint32_t(1)); })}; invoke(t220617, NM(488), SITE(138543), t220618, uint32_t(5)); }); });
(void)({ const Value t220620 = P15_92303; ({ const Value t220621[] = {listed({listed({listed({Value(0.6), Value(0.8)}), listed({Value(1.0), Value(0.8)})})}), null, Value(1.2)}; invoke(t220620, NM(210), SITE(138544), t220621, uint32_t(3)); }); });
for (Walk t220622(listed({Value((-2.4)), Value(0.0), Value(1.3), Value(2.3)})); t220622.next();) { Value X_92306 = t220622.now();
(void)({ const Value t220623 = P15_92303; ({ const Value t220624[] = {X_92306, Value(0.36), Value(0.36), ({ const Value t220625[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(f3_92304, undefined, t220625, uint32_t(1)); }), Value(true)}; invoke(t220623, NM(349), SITE(138545), t220624, uint32_t(5)); }); });
}
return undefined;
}
// who 120894
Value w15423(const Call& c) { (void)c;     Value K2_92560 = c[0]; Value X_92561 = c[1]; Value z_92562 = c[2]; Value o_92563 = c[3]; 
(void)({ const Value t221372 = o_92563; Value t221371 = get(t221372, NM(80), SITE(138948)); if (t221371.none()) { t221371 = Value(Jround(num(X_92561))); set(t221372, NM(80), t221371, SITE(138949)); } t221371; });
double m3_92564 = ({ Value t221373 = get(K2_92560, NM(116), SITE(138950)); (num(t221373) / num(add(z_92562, get(K2_92560, NM(517), SITE(138951))))); }); Value x_92565 = ({ const Value t221374 = K2_92560; ({ const Value t221375[] = {X_92561, z_92562}; invoke(t221374, NM(523), SITE(138952), t221375, uint32_t(2)); }); });
if ((less(x_92565, Value((num(get(get(K2_92560, NM(488), SITE(138953)), NM(7), SITE(138954))) - 30.0)), 0) || less(x_92565, add(get(K2_92560, NM(526), SITE(138955)), Value(30.0)), 1))) {
return undefined;
}
Value y_92566 = add(({ const Value t221376 = K2_92560; ({ const Value t221377[] = {(less(z_92562, Value(52.0), 0) ? ({ const Value t221378 = get(K2_92560, NM(515), SITE(138956)); ({ const Value t221379[] = {X_92561}; invoke(t221378, NM(42), SITE(138957), t221379, uint32_t(1)); }); }) : ({ const Value t221380 = get(K2_92560, NM(104), SITE(138958)); ({ const Value t221381[] = {X_92561, z_92562}; invoke(t221380, NM(81), SITE(138959), t221381, uint32_t(2)); }); })), z_92562}; invoke(t221376, NM(524), SITE(138960), t221377, uint32_t(2)); }); }), Value(1.0)); const Value t221382 = K2_92560; needObject(t221382); Value c2_92567 = get(t221382, NM(186), SITE(138961)); Value L5_92568 = get(t221382, NM(207), SITE(138962));
if (less(get(L5_92568, NM(501), SITE(138963)), Value(0.05), 1)) {
(void)({ Value t221384 = add(x_92565, Value(((num(({ const Value t221383 = get(o_92563, NM(145), SITE(138964)); truthy(t221383) ? t221383 : Value(0.0); })) * m3_92564) * 0.3))); Value t221385 = Value(function(w15424, "", 1, {K2_92560}, 2)); f853(c2_92567, t221384, y_92566, (0.42 * m3_92564), Value(Jmax(1.0, (0.06 * m3_92564))), t221385, (0.4 * num(get(L5_92568, NM(501), SITE(138965))))); });
}
(void)f3713(K2_92560, x_92565, y_92566, m3_92564, o_92563);
return undefined;
}
// function 120899
Value w15424(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_92560 = c.fn->held_()[0];  Value a2_92569 = c[0]; 
return ({ const Value t221386 = K2_92560; ({ const Value t221387[] = {G.BLACK20_3853, a2_92569}; invoke(t221386, NM(479), SITE(138966), t221387, uint32_t(2)); }); });
}
// function 121792
Value w15482(const Call& c) { (void)c;     Value s2_92952 = c[0]; 
return f3766(s2_92952, 0.8);
}
// panes4 122242
Value w15541(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93143 = c[0]; Value P15_93144 = c[1]; Value a2_93145 = c[2]; Value b_93146 = c[3]; Value w_93147 = c[4]; Value h4_93148 = c[5]; Value cols3_93149 = c[6]; Value rows6_93150 = c[7]; Value seed2_93151 = c[8]; Value t222708 = c[9]; if (t222708.undef()) t222708 = Value(object()); Value o_93152 = t222708; 
const Value t222709 = K2_93143; needObject(t222709); Value c2_93153 = get(t222709, NM(186), SITE(139737)); Value L5_93154 = get(t222709, NM(207), SITE(139738)); Value q2_93155 = Value(object()); double ww_93156 = (num(w_93147) / num(cols3_93149)); double hh_93157 = (num(h4_93148) / num(rows6_93150)); double W9_93158 = ({ double t222711 = (ww_93156 * num(({ const Value t222710 = get(o_93152, NM(4), SITE(139739)); truthy(t222710) ? t222710 : Value(0.66); }))); (t222711 * num(get(P15_93144, NM(302), SITE(139740)))); }); double H7_93159 = ({ double t222713 = (hh_93157 * num(({ const Value t222712 = get(o_93152, NM(140), SITE(139741)); truthy(t222712) ? t222712 : Value(0.52); }))); (t222713 * num(get(P15_93144, NM(302), SITE(139742)))); });
if (((W9_93158 < 0.6) || (H7_93159 < 0.5))) {
return undefined;
}
{ double e_93162 = 0.0;
for (; less(Value(e_93162), rows6_93150, 0); (e_93162 = (e_93162 + 1.0))) {
{ double k_93163 = 0.0;
for (; less(Value(k_93163), cols3_93149, 0); (k_93163 = (k_93163 + 1.0))) {
{
Value v_93164 = ({ const Value t222716[] = {seed2_93151, Value(((e_93162 * 31.0) + 7.0)), Value(k_93163)}; call(G.hash_268, undefined, t222716, uint32_t(3)); }); double g_93165 = std::floor((num(v_93164) * 6.0));
(void)({ const Value t222720 = ({ const Value t222718 = q2_93155; const Value t222719 = Value(g_93165); Value t222717 = element(t222718, t222719); if (!truthy(t222717)) { t222717 = Value(array()); put(t222718, t222719, t222717); } t222717; }); ({ const Value t222721[] = {Value((num(({ const Value t222722 = P15_93144; ({ const Value t222723[] = {add(a2_93145, Value((ww_93156 * (k_93163 + 0.5))))}; invoke(t222722, NM(481), SITE(139743), t222723, uint32_t(1)); }); })) - (W9_93158 / 2.0))), ({ const Value t222724 = P15_93144; ({ const Value t222725[] = {add(b_93146, Value((hh_93157 * ({ double t222727 = (e_93162 + 0.5); (t222727 + (num(({ const Value t222726 = get(o_93152, NM(140), SITE(139744)); truthy(t222726) ? t222726 : Value(0.52); })) / 2.0)); }))))}; invoke(t222724, NM(485), SITE(139745), t222725, uint32_t(1)); }); })}; invoke(t222720, NM(2), SITE(139746), t222721, uint32_t(2)); }); });
}
} }
} }
Value dark5_93160 = ({ const Value t222728 = get(o_93152, NM(65), SITE(139747)); truthy(t222728) ? t222728 : listed({Value(70.0), Value(84.0), Value(98.0)}); }); Value late3_93161 = ({ const Value t222729 = get(o_93152, NM(1771), SITE(139748)); !t222729.none() ? t222729 : Value(0.5); });
for (Keys t222730(q2_93155); t222730.next();) { Value g_93166 = t222730.now();
{
Value on14_93167 = ({ const Value t222731[] = {K2_93143, Value(((num(g_93166) + 0.5) / 6.0)), Value((0.1 + (num(late3_93161) * (0.2 + (0.13 * num(g_93166))))))}; call(G.windows2_3929, undefined, t222731, uint32_t(3)); });
(void)({ const Value t222732 = c2_93153; invoke(t222732, NM(119), SITE(139749), nullptr, uint32_t(0)); });
{ double i_93168 = 0.0;
for (; ({ double t222734 = i_93168; less(Value(t222734), lengthOf(element(q2_93155, g_93166), SITE(139750)), 0); }); (void)(i_93168 = (i_93168 + 2.0))) {
(void)({ const Value t222735 = c2_93153; ({ const Value t222736[] = {({ Value t222737 = element(q2_93155, g_93166); element(t222737, i_93168); }), ({ Value t222738 = element(q2_93155, g_93166); element(t222738, (i_93168 + 1.0)); }), Value(W9_93158), Value(H7_93159)}; invoke(t222735, NM(120), SITE(139751), t222736, uint32_t(4)); }); });
} }
(void)({ const Value t222749 = ({ const Value t222739 = K2_93143; ({ const Value t222740[] = {({ const Value t222741 = K2_93143; ({ const Value t222742[] = {({ const Value t222743 = K2_93143; ({ const Value t222744[] = {({ const Value t222745 = L5_93154; ({ const Value t222746[] = {dark5_93160}; invoke(t222745, NM(193), SITE(139752), t222746, uint32_t(1)); }); }), get(L5_93154, NM(506), SITE(139753)), ({ Value t222748 = ({ const Value t222747 = get(o_93152, NM(544), SITE(139754)); !t222747.none() ? t222747 : Value(0.2); }); add(t222748, Value((0.06 * num(g_93166)))); })}; invoke(t222743, NM(480), SITE(139755), t222744, uint32_t(3)); }); }), ((Jmod(num(g_93166), 3.0) == 1.0) ? G.COOL5_3910 : (looseEqual(g_93166, Value(5.0)) ? listed({Value(255.0), Value(222.0), Value(170.0)}) : G.WARM25_3909)), Value((0.92 * num(on14_93167)))}; invoke(t222741, NM(480), SITE(139756), t222742, uint32_t(3)); }); })}; invoke(t222739, NM(479), SITE(139757), t222740, uint32_t(1)); }); }); set(c2_93153, NM(27), t222749, SITE(139758)); t222749; });
(void)({ const Value t222750[] = {Value(function(w15542, "", 0, {c2_93153}, 2))}; call(G.plain2_1077, undefined, t222750, uint32_t(1)); });
}
}
return undefined;
}
// curtain 122344
Value w15555(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93266 = c[0]; Value P15_93267 = c[1]; Value a2_93268 = c[2]; Value y_93269 = c[3]; Value w_93270 = c[4]; Value h4_93271 = c[5]; Value q2_93272 = c[6]; Value t_93273 = c[7]; 
Value f3_93274 = ({ const Value t222938[] = {K2_93266}; call(G.near6_3195, undefined, t222938, uint32_t(1)); }); double n3_93275 = Jmax(2.0, Jround((num(w_93270) / 0.5)));
(void)({ const Value t222939 = P15_93267; ({ const Value t222940[] = {listed({listed({listed({Value((num(a2_93268) - 0.1)), y_93269}), listed({add(add(a2_93268, w_93270), Value(0.1)), y_93269})})}), ({ const Value t222941[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(f3_93274, undefined, t222941, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P15_93267, NM(302), SITE(139848))))))}; invoke(t222939, NM(210), SITE(139849), t222940, uint32_t(3)); }); });
{ double i_93278 = 0.0;
for (; (i_93278 < n3_93275); (i_93278 = (i_93278 + 1.0))) {
(void)({ const Value t222943 = P15_93267; ({ const Value t222944[] = {listed({listed({add(add(a2_93268, Value(((num(w_93270) * i_93278) / n3_93275))), Value(0.02)), y_93269}), listed({Value((num(add(a2_93268, Value(((num(w_93270) * (i_93278 + 1.0)) / n3_93275)))) - 0.02)), y_93269}), listed({Value(({ double t222945 = (num(add(a2_93268, Value(((num(w_93270) * (i_93278 + 1.0)) / n3_93275)))) - 0.03); (t222945 + f15556(i_93278, K2_93266, a2_93268)); })), Value((num(y_93269) - num(h4_93271)))}), listed({({ Value t222946 = add(add(a2_93268, Value(((num(w_93270) * i_93278) / n3_93275))), Value(0.03)); add(t222946, Value(f15556(i_93278, K2_93266, a2_93268))); }), Value((num(y_93269) - num(h4_93271)))})}), ({ const Value t222947[] = {q2_93272}; call(f3_93274, undefined, t222947, uint32_t(1)); }), Value(false)}; invoke(t222943, NM(487), SITE(139850), t222944, uint32_t(3)); }); });
} }
if (truthy(({ const Value t222948 = t_93273; !truthy(t222948) ? t222948 : Value(((num(h4_93271) * num(get(P15_93267, NM(302), SITE(139851)))) > 5.0)); }))) {
(void)({ const Value t222949 = P15_93267; ({ const Value t222950[] = {t_93273, add(a2_93268, Value((num(w_93270) / 2.0))), Value((num(y_93269) - (num(h4_93271) * 0.82))), Value(({ double t222953 = (num(h4_93271) * 0.72); Jmin(t222953, ({ double t222952 = (num(w_93270) * 0.9); (t222952 / num(lengthOf(({ Arr* t222951 = array(1); spread(t222951, t_93273); Value{t222951}; }), SITE(139852)))); })); })), ({ const Value t222954 = K2_93266; ({ const Value t222955[] = {({ const Value t222956 = get(K2_93266, NM(207), SITE(139853)); ({ const Value t222957[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t222956, NM(193), SITE(139854), t222957, uint32_t(1)); }); })}; invoke(t222954, NM(479), SITE(139855), t222955, uint32_t(1)); }); })}; invoke(t222949, NM(39), SITE(139856), t222950, uint32_t(5)); }); });
}
return undefined;
}
// chaRow 122434
Value w15568(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93355 = c[0]; 
Value l_93356 = listed({listed({Value((-0.54)), Value(0.0)})}); double n3_93357 = (5.0 + Jmod(num(s2_93355), 3.0)); double p_93358 = (3.0 * num(({ const Value t223072[] = {s2_93355, Value(7.0)}; call(G.hash_268, undefined, t223072, uint32_t(2)); })));
{ double i_93359 = 0.0;
for (; (i_93359 <= 44.0); (i_93359 = (i_93359 + 1.0))) {
{
double a2_93360 = (M_PI * (1.0 - (i_93359 / 44.0))); double k_93361 = ({ double t223075 = ((0.92 + (0.08 * std::fabs(std::sin(((n3_93357 * a2_93360) + p_93358))))) + (0.035 * (num(({ const Value t223074[] = {s2_93355, Value(i_93359)}; call(G.hash_268, undefined, t223074, uint32_t(2)); })) - 0.5))); (t223075 + (truthy(double(i32(i_93359) & i32(1.0))) ? 0.012 : (-0.012))); }); double q2_93362 = std::cos(a2_93360);
(void)({ const Value t223076 = l_93356; ({ const Value t223077[] = {listed({Value((((Jsign(q2_93362) * Jpow(std::fabs(q2_93362), 0.85)) * 0.72) * k_93361)), Value((0.02 + ((0.84 * Jpow(std::sin(a2_93360), 0.72)) * k_93361)))})}; invoke(t223076, NM(2), SITE(139888), t223077, uint32_t(1)); }); });
}
} }
(void)({ const Value t223078 = l_93356; ({ const Value t223079[] = {listed({Value(0.54), Value(0.0)})}; invoke(t223078, NM(2), SITE(139889), t223079, uint32_t(1)); }); });
return l_93356;
}
// fishmarket 125800
Value w15727(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94341 = c[0]; Value i_94342 = c[1]; Value T6_94343 = c[2]; 
Value P15_94344 = ({ const Value t225275[] = {K2_94341, T6_94343}; call(G.at10_4036, undefined, t225275, uint32_t(2)); }); Value f3_94345 = ({ const Value t225276[] = {K2_94341}; call(G.near6_3195, undefined, t225276, uint32_t(1)); }); Value s2_94346 = get(i_94342, NM(516), SITE(140994)); Value t_94347 = ({ const Value t225277[] = {K2_94341}; call(G.hourOf_3917, undefined, t225277, uint32_t(1)); });
(void)({ const Value t225278 = P15_94344; ({ const Value t225279[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(5.4), ({ const Value t225280[] = {listed({Value(198.0), Value(206.0), Value(206.0)})}; call(f3_94345, undefined, t225280, uint32_t(1)); })}; invoke(t225278, NM(488), SITE(140995), t225279, uint32_t(5)); }); });
(void)({ const Value t225281 = P15_94344; ({ const Value t225282[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(3.9), ({ const Value t225283 = K2_94341; ({ const Value t225284[] = {({ const Value t225285 = K2_94341; ({ const Value t225286[] = {({ const Value t225287 = get(K2_94341, NM(207), SITE(140996)); ({ const Value t225288[] = {listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t225287, NM(193), SITE(140997), t225288, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((0.5 * num(({ const Value t225289[] = {K2_94341}; call(G.eve3_3928, undefined, t225289, uint32_t(1)); }))))}; invoke(t225285, NM(480), SITE(140998), t225286, uint32_t(3)); }); })}; invoke(t225283, NM(479), SITE(140999), t225284, uint32_t(1)); }); })}; invoke(t225281, NM(488), SITE(141000), t225282, uint32_t(5)); }); });
(void)({ const Value t225290 = P15_94344; ({ const Value t225291[] = {listed({listed({Value((-16.0)), Value(5.2)}), listed({Value((-15.0)), Value(7.0)}), listed({Value(15.0), Value(7.0)}), listed({Value(16.0), Value(5.2)})}), ({ const Value t225292[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; call(f3_94345, undefined, t225292, uint32_t(1)); })}; invoke(t225290, NM(487), SITE(141001), t225291, uint32_t(2)); }); });
(void)({ const Value t225293 = P15_94344; ({ const Value t225294[] = {TX(13709), Value(0.0), Value(4.25), Value(1.05), ({ const Value t225295[] = {listed({Value(30.0), Value(70.0), Value(130.0)})}; call(f3_94345, undefined, t225295, uint32_t(1)); })}; invoke(t225293, NM(39), SITE(141002), t225294, uint32_t(5)); }); });
{ double e_94348 = 0.0;
for (; (e_94348 < 14.0); (e_94348 = (e_94348 + 1.0))) {
{
double a2_94349 = ((-13.0) + (e_94348 * 1.9));
(void)({ const Value t225297 = P15_94344; ({ const Value t225298[] = {Value(a2_94349), Value(0.0), Value(1.5), Value(0.5), ({ const Value t225299[] = {({ Value t225300 = listed({listed({Value(70.0), Value(130.0), Value(190.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t225300, double(i32(e_94348) & i32(1.0))); })}; call(f3_94345, undefined, t225299, uint32_t(1)); })}; invoke(t225297, NM(488), SITE(141003), t225298, uint32_t(5)); }); });
(void)({ const Value t225301 = P15_94344; ({ const Value t225302[] = {listed({listed({listed({Value((a2_94349 + 0.2)), Value(0.55)}), listed({Value((a2_94349 + 1.2)), Value(0.6)})})}), ({ const Value t225303[] = {listed({Value(176.0), Value(190.0), Value(200.0)})}; call(f3_94345, undefined, t225303, uint32_t(1)); }), Value(1.6)}; invoke(t225301, NM(210), SITE(141004), t225302, uint32_t(3)); }); });
}
} }
if ((less(t_94347, Value(3.0), 1) && less(t_94347, Value(13.0), 0))) {
(void)({ const Value t225304[] = {K2_94341, get(i_94342, NM(103), SITE(141005)), Value((num(get(i_94342, NM(522), SITE(141006))) - 0.6)), Value(5.0), s2_94346, Value(22.0), made(SHAPE(2221), {Value(1.0), TX(13710), TX(13143)})}; call(G.crowd3_4038, undefined, t225304, uint32_t(7)); });
}
(void)({ const Value t225305[] = {K2_94341, add(get(i_94342, NM(103), SITE(141007)), Value(19.0)), Value((num(get(i_94342, NM(522), SITE(141008))) - 2.0)), TX(2530), Value((-1.0)), s2_94346}; call(G.park3_4039, undefined, t225305, uint32_t(6)); });
{ double e_94350 = 0.0;
for (; (e_94350 < 4.0); (e_94350 = (e_94350 + 1.0))) {
(void)G.goes_4040;
} }
(void)({ const Value t225307[] = {K2_94341, P15_94344, Value((-14.0)), Value(7.1), Value(7.0), Value(1.5), TX(13711), listed({Value(206.0), Value(52.0), Value(46.0)}), made(SHAPE(613), {Value(0.8)})}; call(G.plate5_3934, undefined, t225307, uint32_t(9)); });
return undefined;
}
// price 127660
Value w15913(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95540 = c[0]; Value i_95541 = c[1]; Value B14_95542 = c[2]; Value T6_95543 = c[3]; Value x_95544 = c[4]; 
(void)({ const Value t228712[] = {i_95541, T6_95543}; call(G.lark_4102, undefined, t228712, uint32_t(2)); });
Value P15_95545 = ({ const Value t228713[] = {K2_95540, ({ const Value t228714 = B14_95542; ({ const Value t228715[] = {x_95544}; invoke(t228714, NM(481), SITE(142880), t228715, uint32_t(1)); }); }), ({ const Value t228716 = B14_95542; ({ const Value t228717[] = {Value(0.0), x_95544}; invoke(t228716, NM(485), SITE(142881), t228717, uint32_t(2)); }); }), get(B14_95542, NM(302), SITE(142882)), get(T6_95543, NM(190), SITE(142883))}; call(G.pen6_3919, undefined, t228713, uint32_t(5)); }); Value n3_95547 = ({ const Value t228718 = get(i_95541, NM(718), SITE(142884)); truthy(t228718) ? t228718 : Value(1.7); });
(void)({ const Value t228719 = P15_95545; ({ const Value t228720[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(7.4)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(7.4)})})}), f15914(listed({Value(170.0), Value(174.0), Value(176.0)}), K2_95540, T6_95543), Value(Jmax(1.6, (0.16 * num(get(P15_95545, NM(302), SITE(142885))))))}; invoke(t228719, NM(210), SITE(142886), t228720, uint32_t(3)); }); });
(void)({ const Value t228721[] = {K2_95540, P15_95545, Value((-1.7)), Value(6.1), Value(3.4), Value(1.7), TX(11907), get(T6_95543, NM(1089), SITE(142887)), made(SHAPE(613), {Value(1.0)})}; call(G.plate5_3934, undefined, t228721, uint32_t(9)); });
(void)({ const Value t228722 = listed({listed({TX(13818), n3_95547, element(G.HOSE_4103, 0.0), listed({Value(255.0), Value(84.0), Value(66.0)})}), listed({TX(13819), add(n3_95547, Value(0.11)), element(G.HOSE_4103, 1.0), listed({Value(255.0), Value(84.0), Value(66.0)})}), listed({TX(13820), Value((num(n3_95547) - 0.2)), element(G.HOSE_4103, 2.0), listed({Value(96.0), Value(226.0), Value(128.0)})})}); ({ const Value t228723[] = {Value(function(w15916, "", 2, {P15_95545, K2_95540, T6_95543}, 2))}; invoke(t228722, NM(21), SITE(142888), t228723, uint32_t(1)); }); });
return undefined;
}
// pickOf4 130452
Value w16105(const Call& c) { (void)c;     Value l_96280 = c[0]; Value r4_96281 = c[1]; 
return element(({ const Value t229957 = l_96280; ({ const Value t229958[] = {Value(function(w16106, "", 1, {r4_96281}, 2))}; invoke(t229957, NM(208), SITE(143782), t229958, uint32_t(1)); }); }), 0.0);
}
// function 131265
Value w16159(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_96641 = c.fn->held_()[0]; const double u_96642 = num(c.fn->held_()[1]);  Value v_96643 = c[0]; Value n3_96644 = c[1]; 
return ({ const Value t230455[] = {v_96643, element(q2_96641, n3_96644), Value(u_96642)}; call(G.mix3_265, undefined, t230455, uint32_t(3)); });
}
// bar 132989
Value w16271(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_97264 = c[0]; Value y02_97265 = c[1]; Value d0_97266 = c[2]; Value X1_97267 = c[3]; Value y12_97268 = c[4]; Value d1_97269 = c[5]; Value w_97270 = c[6]; Value c2_97271 = c[7]; Value k_97272 = c[8]; 
(void)({ const Value t231243 = self; ({ const Value t231244[] = {listed({listed({X0_97264, y02_97265, d0_97266}), listed({X1_97267, y12_97268, d1_97269}), listed({X1_97267, add(y12_97268, w_97270), d1_97269}), listed({X0_97264, add(y02_97265, w_97270), d0_97266})}), c2_97271, k_97272}; invoke(t231243, NM(169), SITE(144505), t231244, uint32_t(3)); }); });
return undefined;
}
// up 134249
Value w16388(const Call& c) { (void)c;      
return TX(13860);
}
// function 134308
Value w16394(const Call& c) { (void)c;   Box* X0_98154 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_98160 = c[0]; 
return Value(({ Value t233555 = element(q2_98160, 1.0); less(t233555, X0_98154->v, 1); }));
}
// function 134429
Value w16407(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_98132 = c.fn->held_()[0];  Value a2_98194 = c[0]; 
(void)({ const Value t233627 = K2_98132; ({ const Value t233628[] = {add(a2_98194, Value(4.0)), Value(3.8), ({ const Value t233629 = K2_98132; ({ const Value t233630[] = {listed({listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(84.0), Value(116.0), Value(76.0)})})}; invoke(t233629, NM(1137), SITE(145639), t233630, uint32_t(1)); }); })}; invoke(t233627, NM(2963), SITE(145640), t233628, uint32_t(3)); }); });
(void)({ const Value t233631 = K2_98132; ({ const Value t233632[] = {Value((num(a2_98194) - 0.1)), add(a2_98194, Value(3.7)), Value(3.8), Value(5.8), Value(0.8), Value(1.05), get(G.C2_4392, NM(53), SITE(145641))}; invoke(t233631, NM(488), SITE(145642), t233632, uint32_t(7)); }); });
(void)({ const Value t233633 = K2_98132; ({ const Value t233634[] = {listed({add(a2_98194, Value(1.8))}), Value(3.75), Value(0.44)}; invoke(t233633, NM(1564), SITE(145643), t233634, uint32_t(3)); }); });
{ double i_98195 = 0.0;
for (; (i_98195 < 5.0); (i_98195 = (i_98195 + 1.0))) {
(void)({ const Value t233636 = K2_98132; ({ const Value t233637[] = {({ Value t233638 = add(a2_98194, Value(0.3)); add(t233638, Value((i_98195 * 0.7))); }), Value(4.4), Value(1.06), Value(1.0)}; invoke(t233636, NM(1785), SITE(145644), t233637, uint32_t(4)); }); });
} }
(void)({ const Value t233639 = K2_98132; ({ const Value t233640[] = {add(a2_98194, Value(4.5)), Value(4.6), Value(0.95), Value(1.0)}; invoke(t233639, NM(1785), SITE(145645), t233640, uint32_t(4)); }); });
return undefined;
}
// rib 136699
Value f16626(Value p_99305, Value q2_99306, double wd_99307, Value col_99308, Value C7_99254, Value d_99233, Value L5_99235) { Globals& G = *now_; 
Value m3_99309 = listed({Value((num(({ Value t235610 = element(p_99305, 0.0); add(t235610, element(q2_99306, 0.0)); })) / 2.0)), Value((num(({ Value t235611 = element(p_99305, 1.0); add(t235611, element(q2_99306, 1.0)); })) / 2.0)), Value((num(({ Value t235612 = element(p_99305, 2.0); add(t235612, element(q2_99306, 2.0)); })) / 2.0))}); Value n3_99310 = f16621(f16619(m3_99309, listed({element(C7_99254, 0.0), Value(({ Value t235613 = element(C7_99254, 1.0); (num(t235613) - (num(get(d_99233, NM(227), SITE(146853))) * 0.4)); })), element(C7_99254, 2.0)}))); Value t_99311 = f16621(f16620(f16619(q2_99306, p_99305), n3_99310)); double h4_99312 = (wd_99307 / 2.0);
(void)f16627(t_99311, col_99308, L5_99235, p_99305, h4_99312, q2_99306);
(void)({ Value t235615 = f16623(n3_99310, t_99311, 0.001); f16627(t235615, ({ const Value t235614[] = {col_99308, Value(0.74)}; call(G.dim12_4489, undefined, t235614, uint32_t(2)); }), L5_99235, p_99305, h4_99312, q2_99306); });
return undefined;
}
// function 136715
Value w16631(const Call& c) { (void)c;     Value e_99338 = c[0]; 
return Value(({ Value t235624 = element(e_99338, 1.0); less(t235624, element(e_99338, 0.0), 1); }));
}
// paint 137132
Value w16737(const Call& c) { Globals& G = *now_; (void)c;   Box* i_99816 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B14_99817 = c[0]; 
return ({ const Value t236292[] = {i_99816->v, B14_99817}; call(G.bystander_3805, undefined, t236292, uint32_t(2)); });
}
// far5 137408
Value w16782(const Call& c) { Globals& G = *now_; (void)c;     Value a2_100080 = c[0]; Value b_100081 = c[1]; 
return (truthy(({ const Value t236625 = a2_100080; !truthy(t236625) ? t236625 : b_100081; })) ? ({ Value t236624 = ({ Value t236621 = ({ const Value t236617[] = {Value(({ Value t236618 = element(a2_100080, 0.0); (num(t236618) - num(element(b_100081, 0.0))); }))}; call(G.abs10_4509, undefined, t236617, uint32_t(1)); }); add(t236621, ({ const Value t236619[] = {Value(({ Value t236620 = element(a2_100080, 1.0); (num(t236620) - num(element(b_100081, 1.0))); }))}; call(G.abs10_4509, undefined, t236619, uint32_t(1)); })); }); add(t236624, ({ const Value t236622[] = {Value(({ Value t236623 = element(a2_100080, 2.0); (num(t236623) - num(element(b_100081, 2.0))); }))}; call(G.abs10_4509, undefined, t236622, uint32_t(1)); })); }) : Value(60.0));
}
// feet 138808
Value w16838(const Call& c) { Globals& G = *now_; (void)c;      
return G.feet_8166;
}
// lonely 140409
Value w16898(const Call& c) { (void)c;     Value w_100453 = c[0]; Value s2_100454 = c[1]; 
Value c2_100455 = ({ const Value t237531 = w_100453; ({ const Value t237532[] = {s2_100454}; invoke(t237531, NM(455), SITE(148364), t237532, uint32_t(1)); }); });
return Value((((equal(get(get(w_100453, NM(104), SITE(148365)), NM(80), SITE(148366)), TX(191)) || equal(get(c2_100455, NM(671), SITE(148367)), TX(593))) || (equal(get(c2_100455, NM(671), SITE(148368)), TX(5093)) && !!truthy(get(get(c2_100455, NM(329), SITE(148369)), NM(462), SITE(148370))))) || equal(get(c2_100455, NM(671), SITE(148371)), TX(486))));
}
// mild 141231
Value w16948(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100579 = c[0]; Value d_100580 = c[1]; Value h4_100581 = c[2]; 
Value m3_100582 = get(get(self, NM(4), SITE(148646)), NM(457), SITE(148647)); double k_100583 = (1.0 - num(({ const Value t237835[] = {Value(({ double t237837 = ((num(get(m3_100582, NM(103), SITE(148648))) - 60.0) - num(X_100579)); Jmax(Jmax(t237837, (({ double t237836 = (num(X_100579) - num(get(m3_100582, NM(103), SITE(148649)))); (t237836 - num(get(m3_100582, NM(101), SITE(148650)))); }) - 100.0)), 0.0); })), Value(0.0), Value(500.0)}; call(G.ease_267, undefined, t237835, uint32_t(3)); })));
if ((k_100583 <= 0.0)) {
return h4_100581;
}
Value H7_100584 = ({ const Value t237838 = get(self, NM(4), SITE(148651)); ({ const Value t237839[] = {X_100579}; invoke(t237838, NM(42), SITE(148652), t237839, uint32_t(1)); }); });
if (truthy(({ Value t237841; t237841 = ({ const Value t237842 = get(get(self, NM(4), SITE(148653)), NM(1903), SITE(148654)); if (t237842.none()) goto L237840; get(t237842, NM(491), SITE(148655)); }); L237840: t237841; }))) {
return ({ const Value t237843[] = {h4_100581, Value((num(H7_100584) - 0.5)), Value((k_100583 * (1.0 - num(({ const Value t237844[] = {d_100580, Value(40.0), Value(90.0)}; call(G.ease_267, undefined, t237844, uint32_t(3)); })))))}; call(G.mix3_265, undefined, t237843, uint32_t(3)); });
}
double r4_100585 = ({ double t237845 = (Jmax(0.0, (num(d_100580) - 14.0)) * 0.045); (t237845 + (Jmax(0.0, (num(d_100580) - 130.0)) * 0.22)); });
return ({ const Value t237846[] = {h4_100581, ({ const Value t237847[] = {h4_100581, Value(((num(H7_100584) - r4_100585) - 0.06)), add(H7_100584, Value(r4_100585))}; call(G.clamp4_264, undefined, t237847, uint32_t(3)); }), Value(k_100583)}; call(G.mix3_265, undefined, t237846, uint32_t(3)); });
}
// left 141239
Value w16949(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100586 = c[0]; Value z_100587 = c[1]; 
Value h4_100588 = ({ const Value t237848 = self; ({ const Value t237849[] = {X_100586, z_100587}; invoke(t237848, NM(3477), SITE(148656), t237849, uint32_t(2)); }); });
return (truthy(get(get(self, NM(4), SITE(148658)), NM(457), SITE(148659))) ? ({ const Value t237850 = self; ({ const Value t237851[] = {X_100586, Value((num(z_100587) - 30.0)), h4_100588}; invoke(t237850, NM(2054), SITE(148657), t237851, uint32_t(3)); }); }) : h4_100588);
}
// rowAt 141523
Value w16989(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100818 = c[0]; Value side8_100819 = c[1]; Value j_100820 = c[2]; 
double n3_100821 = (less(side8_100819, Value(0.0), 0) ? 0.0 : 1.0);
Value h4_100822 = element(element(get(q2_100818, NM(140), SITE(148983)), n3_100821), j_100820);
if (!equal(h4_100822, ({ 0.0; undefined; }))) {
return h4_100822;
}
if (truthy(({ const Value t238308 = get(q2_100818, NM(319), SITE(148984)); !truthy(t238308) ? t238308 : Value(less(j_100820, get(q2_100818, NM(57), SITE(148985)), 3)); }))) {
{
Value y02_100830 = ({ const Value t238309 = self; ({ const Value t238310[] = {get(q2_100818, NM(319), SITE(148986)), side8_100819, j_100820}; invoke(t238309, NM(3491), SITE(148987), t238310, uint32_t(3)); }); }); Value y12_100831 = ({ const Value t238311 = self; ({ const Value t238312[] = {get(q2_100818, NM(320), SITE(148988)), side8_100819, j_100820}; invoke(t238311, NM(3491), SITE(148989), t238312, uint32_t(3)); }); });
(void)({ const Value t238314 = q2_100818; Value t238313 = get(t238314, NM(124), SITE(148990)); if (!truthy(t238313)) { t238313 = ({ const Value t238315 = self; ({ const Value t238316[] = {get(q2_100818, NM(103), SITE(148992)), get(q2_100818, NM(143), SITE(148993))}; invoke(t238315, NM(178), SITE(148994), t238316, uint32_t(2)); }); }); set(t238314, NM(124), t238313, SITE(148991)); } t238313; });
(void)({ Value t238319 = element(get(q2_100818, NM(61), SITE(149000)), n3_100821); ({ const Value t238318 = ({ const Value t238317[] = {element(element(get(get(q2_100818, NM(319), SITE(148995)), NM(61), SITE(148996)), n3_100821), j_100820), element(element(get(get(q2_100818, NM(320), SITE(148997)), NM(61), SITE(148998)), n3_100821), j_100820), get(q2_100818, NM(125), SITE(148999))}; call(G.mix3_265, undefined, t238317, uint32_t(3)); }); put(t238319, j_100820, t238318); t238318; }); });
return ({ Value t238322 = element(get(q2_100818, NM(140), SITE(149002)), n3_100821); ({ const Value t238321 = ({ const Value t238320[] = {y02_100830, y12_100831, get(q2_100818, NM(125), SITE(149001))}; call(G.mix3_265, undefined, t238320, uint32_t(3)); }); put(t238322, j_100820, t238321); t238321; }); });
}
}
if (truthy(({ const Value t238323 = get(q2_100818, NM(725), SITE(149003)); !truthy(t238323) ? t238323 : element(G.MORE_4710, j_100820); }))) {
{
const Value t238324 = listOf(element(G.MORE_4710, j_100820)); Value a2_100832 = element(t238324, 0.0); Value b_100833 = element(t238324, 1.0); Value u_100834 = element(t238324, 2.0); Value y02_100835 = ({ const Value t238325 = self; ({ const Value t238326[] = {q2_100818, side8_100819, a2_100832}; invoke(t238325, NM(3491), SITE(149004), t238326, uint32_t(3)); }); }); Value y12_100836 = ({ const Value t238327 = self; ({ const Value t238328[] = {q2_100818, side8_100819, b_100833}; invoke(t238327, NM(3491), SITE(149005), t238328, uint32_t(3)); }); });
(void)({ Value t238331 = element(get(q2_100818, NM(61), SITE(149008)), n3_100821); ({ const Value t238330 = ({ const Value t238329[] = {element(element(get(q2_100818, NM(61), SITE(149006)), n3_100821), a2_100832), element(element(get(q2_100818, NM(61), SITE(149007)), n3_100821), b_100833), u_100834}; call(G.mix3_265, undefined, t238329, uint32_t(3)); }); put(t238331, j_100820, t238330); t238330; }); });
return ({ Value t238334 = element(get(q2_100818, NM(140), SITE(149009)), n3_100821); ({ const Value t238333 = ({ const Value t238332[] = {y02_100835, y12_100836, u_100834}; call(G.mix3_265, undefined, t238332, uint32_t(3)); }); put(t238334, j_100820, t238333); t238333; }); });
}
}
Value p_100823 = ({ const Value t238336 = q2_100818; Value t238335 = get(t238336, NM(124), SITE(149010)); if (!truthy(t238335)) { t238335 = ({ const Value t238337 = self; ({ const Value t238338[] = {get(q2_100818, NM(103), SITE(149012)), get(q2_100818, NM(143), SITE(149013))}; invoke(t238337, NM(178), SITE(149014), t238338, uint32_t(2)); }); }); set(t238336, NM(124), t238335, SITE(149011)); } t238335; }); Value cut3_100824 = ((equal(j_100820, Value(2.0)) && !truthy(get(self, NM(548), SITE(149017)))) ? ({ const Value t238339[] = {get(self, NM(4), SITE(149015)), get(p_100823, NM(103), SITE(149016))}; call(G.front5_4357, undefined, t238339, uint32_t(2)); }) : null); Value d_100825 = (!equal(cut3_100824, null) ? ({ const Value t238340[] = {cut3_100824}; call(G.wing3_4356, undefined, t238340, uint32_t(1)); }) : element(get(q2_100818, NM(1084), SITE(149018)), j_100820)); Value e_100826 = (less(side8_100819, Value(0.0), 0) ? get(p_100823, NM(768), SITE(149019)) : get(p_100823, NM(774), SITE(149020)));
(void)({ Value t238343 = element(get(q2_100818, NM(61), SITE(149021)), n3_100821); ({ const double t238342 = std::fabs(num(({ const Value t238341[] = {p_100823, Value((num(side8_100819) * num(add(e_100826, d_100825))))}; call(G.bow2_4175, undefined, t238341, uint32_t(2)); }))); put(t238343, j_100820, Value(t238342)); t238342; }); });
Value M7_100827 = ({ const Value t238348 = get(self, NM(548), SITE(149022)); !truthy(t238348) ? t238348 : (({ Value t238347 = get(q2_100818, NM(1424), SITE(149029)); equal(t238347, ({ 0.0; undefined; })); }) ? ({ const Value t238346 = ({ const Value t238344 = get(self, NM(548), SITE(149023)); ({ const Value t238345[] = {get(p_100823, NM(103), SITE(149024)), get(p_100823, NM(103), SITE(149025))}; invoke(t238344, NM(450), SITE(149026), t238345, uint32_t(2)); }); }); set(q2_100818, NM(1424), t238346, SITE(149027)); t238346; }) : get(q2_100818, NM(1424), SITE(149028))); }); Value z_100828 = ({ const Value t238349 = self; ({ const Value t238350[] = {p_100823, Value((num(side8_100819) * num(add(e_100826, d_100825))))}; invoke(t238349, NM(776), SITE(149030), t238350, uint32_t(2)); }); });
Value y_100829 = (truthy(({ const bool t238355 = (less(j_100820, Value(2.0), 0) && !truthy(({ const Value t238353[] = {get(self, NM(4), SITE(149033)), get(p_100823, NM(103), SITE(149034))}; call(G.at12_4212, undefined, t238353, uint32_t(2)); }))); !t238355 ? Value(t238355) : ({ const Value t238354 = M7_100827; truthy(t238354) ? t238354 : Value(!truthy(get(p_100823, NM(1797), SITE(149035)))); }); })) ? Value((num(get(p_100823, NM(552), SITE(149031))) - 0.02)) : ({ const Value t238351 = self; ({ const Value t238352[] = {q2_100818, side8_100819, j_100820, p_100823, add(e_100826, d_100825), z_100828}; invoke(t238351, NM(423), SITE(149032), t238352, uint32_t(6)); }); }));
if (truthy(M7_100827)) {
(void)(y_100829 = (truthy(get(p_100823, NM(1797), SITE(149040))) ? ({ const Value t238356 = get(self, NM(548), SITE(149036)); ({ const Value t238357[] = {M7_100827, p_100823, z_100828, d_100825, y_100829}; invoke(t238356, NM(1469), SITE(149037), t238357, uint32_t(5)); }); }) : ({ const Value t238358 = get(self, NM(548), SITE(149038)); ({ const Value t238359[] = {M7_100827, p_100823, d_100825, y_100829}; invoke(t238358, NM(627), SITE(149039), t238359, uint32_t(4)); }); })));
}
if (truthy(({ const bool t238360 = less(get(q2_100818, NM(302), SITE(149041)), Value(0.0), 1); !t238360 ? Value(t238360) : element(G.MORE_4710, j_100820); }))) {
{
const Value t238361 = listOf(element(G.MORE_4710, j_100820)); Value a2_100837 = element(t238361, 0.0); Value b_100838 = element(t238361, 1.0); Value u_100839 = element(t238361, 2.0);
(void)(y_100829 = ({ const Value t238362[] = {y_100829, ({ const Value t238363[] = {({ const Value t238364 = self; ({ const Value t238365[] = {q2_100818, side8_100819, a2_100837}; invoke(t238364, NM(3491), SITE(149042), t238365, uint32_t(3)); }); }), ({ const Value t238366 = self; ({ const Value t238367[] = {q2_100818, side8_100819, b_100838}; invoke(t238366, NM(3491), SITE(149043), t238367, uint32_t(3)); }); }), u_100839}; call(G.mix3_265, undefined, t238363, uint32_t(3)); }), get(q2_100818, NM(302), SITE(149044))}; call(G.mix3_265, undefined, t238362, uint32_t(3)); }));
(void)({ Value t238371 = element(get(q2_100818, NM(61), SITE(149049)), n3_100821); ({ const Value t238370 = ({ const Value t238368[] = {element(element(get(q2_100818, NM(61), SITE(149045)), n3_100821), j_100820), ({ const Value t238369[] = {element(element(get(q2_100818, NM(61), SITE(149046)), n3_100821), a2_100837), element(element(get(q2_100818, NM(61), SITE(149047)), n3_100821), b_100838), u_100839}; call(G.mix3_265, undefined, t238369, uint32_t(3)); }), get(q2_100818, NM(302), SITE(149048))}; call(G.mix3_265, undefined, t238368, uint32_t(3)); }); put(t238371, j_100820, t238370); t238370; }); });
}
}
return ({ Value t238373 = element(get(q2_100818, NM(140), SITE(149050)), n3_100821); ({ const Value t238372 = y_100829; put(t238373, j_100820, t238372); t238372; }); });
}
// blown 142190
Value w17107(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value all6_101436 = c[0]; 
if (truthy(get(self, NM(548), SITE(150133)))) {
return undefined;
}
Value N8_101437 = construct(global(NM(653), SITE(150134)), nullptr, uint32_t(0));
for (Walk t239560(({ const Value t239561 = get(get(get(self, NM(268), SITE(150135)), NM(475), SITE(150136)), NM(16), SITE(150137)); invoke(t239561, NM(1419), SITE(150138), nullptr, uint32_t(0)); })); t239560.next();) { Value q2_101439 = t239560.now();
(void)({ const Value t239562 = N8_101437; ({ const Value t239563[] = {get(q2_101439, NM(126), SITE(150139)), ({ const Value t239567 = ({ Value t239564 = G.SWINGS_4719; element(t239564, get(q2_101439, NM(91), SITE(150140))); }); !t239567.none() ? t239567 : Value((less(({ const Value t239565 = get(self, NM(268), SITE(150141)); ({ const Value t239566[] = {get(q2_101439, NM(91), SITE(150142))}; invoke(t239565, NM(3398), SITE(150143), t239566, uint32_t(1)); }); }), Value(0.5), 0) ? 3.0 : 1.0)); })}; invoke(t239562, NM(76), SITE(150144), t239563, uint32_t(2)); }); });
}
Value B14_101438 = construct(global(NM(653), SITE(150145)), nullptr, uint32_t(0));
for (Walk t239568(({ const Value t239569 = get(get(get(self, NM(268), SITE(150146)), NM(475), SITE(150147)), NM(16), SITE(150148)); invoke(t239569, NM(1419), SITE(150149), nullptr, uint32_t(0)); })); t239568.next();) { Value q2_101440 = t239568.now();
{
Value b_101441 = ({ const Value t239570 = get(self, NM(268), SITE(150150)); ({ const Value t239571[] = {get(q2_101440, NM(91), SITE(150151))}; invoke(t239570, NM(3509), SITE(150152), t239571, uint32_t(1)); }); });
if (truthy(b_101441)) {
(void)({ const Value t239572 = B14_101438; ({ const Value t239573[] = {get(q2_101440, NM(126), SITE(150153)), b_101441}; invoke(t239572, NM(76), SITE(150154), t239573, uint32_t(2)); }); });
}
}
}
for (Walk t239574(all6_101436); t239574.next();) { const Value t239575 = listOf(t239574.now()); Value v_101442 = element(t239575, 1.0);
{ double i_101443 = 0.0;
for (; ({ double t239577 = (i_101443 + 29.0); less(Value(t239577), lengthOf(v_101442, SITE(150155)), 0); }); (void)(i_101443 = (i_101443 + 30.0))) {
{
double u_101444 = Jmod(num(element(v_101442, (i_101443 + 3.0))), 2.0); Value kind3_101445 = ({ const Value t239580 = ({ const Value t239578 = N8_101437; ({ const Value t239579[] = {Value((std::floor((u_101444 * 8.0)) + (8.0 * std::floor((num(element(v_101442, (i_101443 + 4.0))) * 8.0)))))}; invoke(t239578, NM(75), SITE(150156), t239579, uint32_t(1)); }); }); !t239580.none() ? t239580 : Value((-1.0)); });
if ((less(kind3_101445, Value(0.0), 0) || less(element(v_101442, (i_101443 + 4.0)), Value(1.0), 3))) {
continue;
}
double W9_101446 = ({ Value t239581 = element(v_101442, (i_101443 + 11.0)); (num(t239581) - num(element(v_101442, (i_101443 + 1.0)))); }); Value size2_101447 = ({ const Value t239582[] = {Value(Jround((std::log((Jmax(1.0, W9_101446) / 1.2)) / std::log(1.13)))), Value(1.0), Value(31.0)}; call(G.clamp4_264, undefined, t239582, uint32_t(3)); }); double code_101448 = ({ double t239585 = ({ double t239584 = (({ Value t239583 = element(v_101442, (i_101443 + 3.0)); less(t239583, element(v_101442, (i_101443 + 8.0)), 1); }) ? 1.0 : 0.0); (t239584 + (2.0 * num(kind3_101445))); }); (t239585 + (8.0 * num(size2_101447))); }); double dice6_101449 = (4.0 * double(i32((num(({ const Value t239586[] = {get(get(self, NM(4), SITE(150157)), NM(516), SITE(150158)), Value(91.0), Value(Jround((num(({ Value t239587 = element(v_101442, i_101443); add(t239587, element(v_101442, (i_101443 + 5.0))); })) * 8.0))), Value(Jround((num(({ Value t239588 = element(v_101442, (i_101443 + 2.0)); add(t239588, element(v_101442, (i_101443 + 7.0))); })) * 8.0)))}; call(G.hash_268, undefined, t239586, uint32_t(4)); })) * 32.0)) | i32(0.0))); Value box11_101450 = ({ const Value t239589 = B14_101438; ({ const Value t239590[] = {Value((std::floor((u_101444 * 8.0)) + (8.0 * std::floor((num(element(v_101442, (i_101443 + 4.0))) * 8.0)))))}; invoke(t239589, NM(75), SITE(150159), t239590, uint32_t(1)); }); });
if (truthy(box11_101450)) {
(void)({ double t239591 = i_101443; Value t239592 = ((equal(kind3_101445, Value(2.0)) || less(element(box11_101450, 0.0), Value(0.4), 1)) ? Value(0.5) : add(element(box11_101450, 0.0), Value(0.07))); f5002(v_101442, t239591, t239592, (equal(kind3_101445, Value(2.0)) ? Value(1.0) : add(element(box11_101450, 1.0), Value(0.065)))); });
}
{ double e_101451 = i_101443;
for (; ({ double t239594 = e_101451; (t239594 < (i_101443 + 30.0)); }); (void)(e_101451 = (e_101451 + 5.0))) {
{
(void)({ const Value t239595 = v_101442; const Value t239596 = Value((e_101451 + 3.0)); const Value t239597 = element(t239595, t239596); const Value t239598 = add(t239597, Value(dice6_101449)); put(t239595, t239596, t239598); t239598; });
(void)({ const Value t239599 = v_101442; const Value t239600 = Value((e_101451 + 4.0)); const Value t239601 = element(t239599, t239600); const Value t239602 = add(t239601, Value((2.0 * code_101448))); put(t239599, t239600, t239602); t239602; });
}
} }
}
} }
}
return undefined;
}
// function 142286
Value w17115(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value S44_101486 = c.fn->held_()[0]; const Value p_101485 = c.fn->held_()[1]; const Value at19_101477 = c.fn->held_()[2]; const Value b_101482 = c.fn->held_()[3]; const Value S03_101479 = c.fn->held_()[4];  Value u_101488 = c[0]; 
Value z_101489 = ({ const Value t239717[] = {element(S44_101486, 0.0), element(S44_101486, 1.0), u_101488}; call(G.mix3_265, undefined, t239717, uint32_t(3)); }); Value g_101490 = ({ const Value t239718 = self; ({ const Value t239719[] = {p_101485, Value((-1.0)), Value((num(z_101489) - 30.0)), get(p_101485, NM(103), SITE(150265))}; invoke(t239718, NM(775), SITE(150266), t239719, uint32_t(4)); }); });
return made(SHAPE(2326), {({ const Value t239720[] = {p_101485, Value((30.0 - num(z_101489))), Value(({ Value t239721 = get(b_101482, NM(207), SITE(150267)); Jmax(num(t239721), num(add(g_101490, Value(0.14)))); }))}; call(at19_101477, undefined, t239720, uint32_t(3)); }), g_101490, z_101489, Value(({ double t239722 = (num(get(p_101485, NM(103), SITE(150268))) - num(S03_101479)); (t239722 + Jmod(num(S03_101479), 4000.0)); }))});
}
// function 142290
Value w17116(const Call& c) { (void)c;   const Value b_101482 = c.fn->held_()[0];  Value q2_101491 = c[0]; 
return Value(({ Value t239723 = get(q2_101491, NM(127), SITE(150269)); less(t239723, add(get(b_101482, NM(207), SITE(150270)), Value(3.5)), 1); }));
}
// function 142307
Value w17119(const Call& c) { Globals& G = *now_; (void)c;   const Value X_101503 = c.fn->held_()[0];  Value i_101511 = c[0]; 
return Value(((equal(get(i_101511, NM(83), SITE(150292)), TX(54)) || (equal(get(i_101511, NM(83), SITE(150293)), TX(55)) && ({ Value t239745 = get(i_101511, NM(516), SITE(150294)); !equal(t239745, ({ 0.0; undefined; })); }))) && ({ double t239746 = std::fabs((num(X_101503) - num(get(i_101511, NM(103), SITE(150295))))); less(Value(t239746), add(get(G.STOP_1423, NM(123), SITE(150296)), Value(40.0)), 0); })));
}
// U2 142326
Value f17123(Value q2_101538, Box* h4_101524) { 
return listed({element(q2_101538, 0.0), ({ Value t239779 = element(q2_101538, 1.0); add(t239779, h4_101524->v); }), element(q2_101538, 2.0)});
}
// over 142622
Value w17183(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_101873 = c[0]; Value X_101874 = c[1]; 
return Value(({ Value t240417 = ({ const Value t240413 = self; ({ const Value t240414[] = {p_101873, Value((-1.0)), add(get(p_101873, NM(768), SITE(150813)), Value(0.01)), X_101874}; invoke(t240413, NM(775), SITE(150814), t240414, uint32_t(4)); }); }); Jmin(num(t240417), num(({ const Value t240415 = self; ({ const Value t240416[] = {p_101873, Value(1.0), add(get(p_101873, NM(774), SITE(150815)), Value(0.01)), X_101874}; invoke(t240415, NM(775), SITE(150816), t240416, uint32_t(4)); }); }))); }));
}
// drape 143170
Value w17245(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102317 = c[0]; Value out10_102318 = c[1]; Value p_102319 = c[2]; Value ground9_102320 = c[3]; Value flip4_102321 = c[4]; 
Value c2_102322 = get(i_102317, NM(778), SITE(152074)); Value q2_102323 = get(i_102317, NM(779), SITE(152075)); Value w_102324 = get(self, NM(4), SITE(152076)); Value n3_102325 = ({ const Value t241469[] = {Value(std::ceil(({ double t241471 = ({ Value t241470 = get(c2_102322, NM(322), SITE(152077)); (num(t241470) - num(get(c2_102322, NM(321), SITE(152078)))); }); (t241471 / (truthy(get(i_102317, NM(212), SITE(152079))) ? 0.9 : 1.6)); }))), Value(2.0), Value(64.0)}; call(G.clamp4_264, undefined, t241469, uint32_t(3)); }); Value r0_102326 = ({ const Value t241472[] = {p_102319, get(i_102317, NM(651), SITE(152080))}; call(G.square_4173, undefined, t241472, uint32_t(2)); }); Value l0_102327 = ({ const Value t241473[] = {p_102319, get(i_102317, NM(651), SITE(152081))}; call(G.bow2_4175, undefined, t241473, uint32_t(2)); }); Value V5_102328 = Value(array()); Value at19_102329 = Value(function(w17246, "at19", 1, {n3_102325, c2_102322, r0_102326, l0_102327, q2_102323, flip4_102321, out10_102318, i_102317, ground9_102320, w_102324, self}, 2));
Value a2_102330 = ({ const Value t241474[] = {Value(0.0)}; call(at19_102329, undefined, t241474, uint32_t(1)); });
Value first4_102331 = a2_102330;
{ double e_102338 = 1.0;
for (; less(Value(e_102338), n3_102325, 2); (e_102338 = (e_102338 + 1.0))) {
{
Value b_102339 = ({ const Value t241476[] = {Value(e_102338)}; call(at19_102329, undefined, t241476, uint32_t(1)); });
(void)({ const Value t241477 = V5_102328; ({ const Value t241478[] = {element(a2_102330, 0.0), ({ Value t241479 = element(a2_102330, 1.0); add(t241479, get(c2_102322, NM(368), SITE(152082))); }), element(a2_102330, 2.0), element(a2_102330, 3.0), Value(1.0), element(b_102339, 0.0), ({ Value t241480 = element(b_102339, 1.0); add(t241480, get(c2_102322, NM(368), SITE(152083))); }), element(b_102339, 2.0), element(b_102339, 3.0), Value(1.0), element(b_102339, 0.0), ({ Value t241481 = element(b_102339, 1.0); add(t241481, get(c2_102322, NM(369), SITE(152084))); }), element(b_102339, 2.0), element(b_102339, 3.0), Value(0.0), element(a2_102330, 0.0), ({ Value t241482 = element(a2_102330, 1.0); add(t241482, get(c2_102322, NM(368), SITE(152085))); }), element(a2_102330, 2.0), element(a2_102330, 3.0), Value(1.0), element(b_102339, 0.0), ({ Value t241483 = element(b_102339, 1.0); add(t241483, get(c2_102322, NM(369), SITE(152086))); }), element(b_102339, 2.0), element(b_102339, 3.0), Value(0.0), element(a2_102330, 0.0), ({ Value t241484 = element(a2_102330, 1.0); add(t241484, get(c2_102322, NM(369), SITE(152087))); }), element(a2_102330, 2.0), element(a2_102330, 3.0), Value(0.0)}; invoke(t241477, NM(2), SITE(152088), t241478, uint32_t(30)); }); });
(void)(a2_102330 = b_102339);
}
} }
(void)({ const Value t241485 = self; ({ const Value t241486[] = {i_102317, out10_102318, p_102319, get(i_102317, NM(651), SITE(152089)), get(i_102317, NM(191), SITE(152090)), listed({element(first4_102331, 0.0), element(first4_102331, 2.0)}), listed({element(a2_102330, 0.0), element(a2_102330, 2.0)}), Value(0.0), Value((truthy(flip4_102321) ? 1.0 : 0.0)), Value((truthy(flip4_102321) ? 0.0 : 1.0))}; invoke(t241485, NM(3527), SITE(152091), t241486, uint32_t(10)); }); });
(void)({ const Value t241490 = ({ const Value t241487 = get(self, NM(537), SITE(152092)); ({ const Value t241488[] = {TX(2618), ({ const Value t241489[] = {V5_102328}; construct(global(NM(205), SITE(152093)), t241489, uint32_t(1)); })}; invoke(t241487, NM(1890), SITE(152094), t241488, uint32_t(2)); }); }); set(i_102317, NM(302), t241490, SITE(152095)); t241490; });
return undefined;
}
// wrap 143495
Value w17289(const Call& c) { (void)c;     Value d_102679 = c[0]; 
return Value((num(d_102679) - ((2.0 * M_PI) * Jround(((num(d_102679) / 2.0) / M_PI)))));
}
// now3 146269
Value w17507(const Call& c) { (void)c;      
return Value((num(({ const Value t244134 = global(NM(218), SITE(154544)); invoke(t244134, NM(219), SITE(154545), nullptr, uint32_t(0)); })) / 1000.0));
}
// function 146579
Value w17547(const Call& c) { (void)c;   const double len3_103715 = num(c.fn->held_()[0]);  Value v_103737 = c[0]; 
return Value((num(v_103737) / len3_103715));
}
// function 147642
Value w17619(const Call& c) { (void)c;     Value i_104267 = c[0]; 
return Value(equal(get(i_104267, NM(83), SITE(156137)), TX(592)));
}
// hex10 148534
Value w17685(const Call& c) { (void)c;     Value h4_104677 = c[0]; 
Value v_104678 = ({ const Value t247077[] = {({ const Value t247079 = Value(toStr(({ const Value t247078 = h4_104677; truthy(t247078) ? t247078 : TX(11336); }))); ({ const Value t247080[] = {Value(1.0), Value(7.0)}; invoke(t247079, NM(74), SITE(157108), t247080, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(157107)), undefined, t247077, uint32_t(2)); });
return listed({Value(double(i32(double(i32(num(v_104678)) >> (u32(16.0) & 31))) & i32(255.0))), Value(double(i32(double(i32(num(v_104678)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(v_104678)) & i32(255.0)))});
}
// function 150116
Value w17826(const Call& c) { (void)c;   const Value po_105483 = c.fn->held_()[0]; const double k_105495 = num(c.fn->held_()[1]); const Value c2_105492 = c.fn->held_()[2];  const Value t249518 = listOf(c[0]); Value l_105523 = element(t249518, 1.0); Value w_105524 = element(t249518, 2.0); Value e_105525 = element(t249518, 3.0); Value i_105526 = c[1]; 
(void)({ const Value t249519 = po_105483; ({ const Value t249520[] = {listed({element(l_105523, 0.0), element(l_105523, 1.0), element(l_105523, 2.0), Value((num(w_105524) * k_105495))}), Value((4.0 + (num(i_105526) * 4.0)))}; invoke(t249519, NM(76), SITE(159235), t249520, uint32_t(2)); }); });
(void)({ double t249521 = (num(e_105525) * k_105495); f17825(t249521, element(l_105523, 4.0), c2_105492); });
return undefined;
}
// lensOf 151228
Value w17924(const Call& c) { Globals& G = *now_; (void)c;     Value i_106207 = c[0]; 
return ({ Value t251087; t251087 = ({ const Value t251088 = element(G.BIKES3_5018, i_106207); if (t251088.none()) goto L251086; get(t251088, NM(145), SITE(160636)); }); L251086: t251087; });
}
// pat 151884
Value w17979(const Call& c) { Globals& G = *now_; (void)c;     Value o_106427 = c[0]; Value u_106428 = c[1]; 
(void)({ const Value t251467[] = {o_106427, Value(G.STAND2_5056), Value(3.0), Value(14.0), TX(2301), TX(3021)}; call(G.pose3_5072, undefined, t251467, uint32_t(6)); });
(void)({ const double t251468 = 0.36; put(o_106427, Value(11.0), Value(t251468)); t251468; });
(void)({ const double t251470 = ((-0.12) + ({ double t251469 = (0.06 * std::fabs(std::sin(((num(u_106428) * G.TAU63_5032) * 1.3)))); (t251469 * (less(u_106428, Value(1.8), 0) ? 1.0 : 0.0)); })); put(o_106427, Value(12.0), Value(t251470)); t251470; });
return undefined;
}
// stroll 152403
Value w17997(const Call& c) { (void)c;     Value by3_106513 = c[0]; 
return made(SHAPE(2454), {TX(638), by3_106513});
}
// driver 152744
Value w18032(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106654 = c[0]; Value layer_106655 = c[1]; 
Value a2_106656 = ({ const Value t252254 = ({ const Value t252253[] = {TX(4720), x_106654, layer_106655}; construct(G.Actor2_5077, t252253, uint32_t(3)); }); set(self, NM(1785), t252254, SITE(161519)); t252254; });
(void)({ const Value t252257 = ({ const Value t252256 = ({ const Value t252255 = self; invoke(t252255, NM(896), SITE(161520), nullptr, uint32_t(0)); }); set(a2_106656, NM(256), t252256, SITE(161521)); t252256; }); set(a2_106656, NM(456), t252257, SITE(161522)); t252257; });
if (truthy(get(self, NM(1092), SITE(161523)))) {
(void)({ const bool t252258 = false; set(a2_106656, NM(310), Value(t252258), SITE(161524)); t252258; });
}
(void)({ const Value t252259 = get(self, NM(200), SITE(161525)); ({ const Value t252260[] = {a2_106656}; invoke(t252259, NM(2), SITE(161526), t252260, uint32_t(1)); }); });
return a2_106656;
}
// thick 153877
double f18095(Value i_107266, Value n3_107260) { 
return (0.022 + ({ double t254254 = (0.05 * Jmin(1.0, (num(i_107266) / 3.0))); (t254254 * Jmin(1.0, ((((num(n3_107260) - 1.0) - num(i_107266)) / 1.5) + 0.4))); }));
}
// pace 154389
Value w18133(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107463 = c[0]; Value v_107464 = c[1]; 
Value m3_107465 = get(self, NM(302), SITE(163814));
if (truthy(m3_107465)) {
{
(void)({ const bool t254922 = true; set(self, NM(3091), Value(t254922), SITE(163815)); t254922; });
(void)({ const Value t254923 = x_107463; set(m3_107465, NM(7), t254923, SITE(163816)); t254923; });
(void)({ const Value t254924 = v_107464; set(m3_107465, NM(2877), t254924, SITE(163817)); t254924; });
(void)({ const double t254926 = ({ const double t254925 = 0.0; set(m3_107465, NM(4), Value(t254925), SITE(163818)); t254925; }); set(m3_107465, NM(3838), Value(t254926), SITE(163819)); t254926; });
}
}
return undefined;
}
// function 155239
Value w18206(const Call& c) { Globals& G = *now_; (void)c;   const Value v_108013 = c.fn->held_()[0]; const double kin5_108001 = num(c.fn->held_()[1]);  Value n3_108015 = c[0]; Value k_108016 = c[1]; 
return add(n3_108015, Value(((({ Value t256311 = element(v_108013, k_108016); (num(t256311) * num(element(G.LAMPS_347, k_108016))); }) - num(n3_108015)) * kin5_108001)));
}
// X 155314
Value w18213(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_108047 = c[0]; 
return Value(({ double t256333 = (num(m3_108047) - num(get(self, NM(287), SITE(165126)))); (t256333 * num(get(get(self, NM(545), SITE(165127)), NM(152), SITE(165128)))); }));
}
// function 155799
Value w18243(const Call& c) { Globals& G = *now_; (void)c;   const Value x_108259 = c.fn->held_()[0]; const Value X_108268 = c.fn->held_()[1]; const Value h4_108262 = c.fn->held_()[2];  Value q3_108279 = c[0]; Value i_108280 = c[1]; 
return ({ const Value t257326[] = {x_108259, q3_108279, add(X_108268, Value((num(i_108280) * 62.0))), Value((num(h4_108262) - 9.0)), Value(17.5)}; call(G.figure_105, undefined, t257326, uint32_t(5)); });
}
// long 156091
Value w18262(const Call& c) { Globals& G = *now_; (void)c;     Value i_108389 = c[0]; 
return Value(({ const double t257609 = (num(({ Value t257607; t257607 = ({ const Value t257608 = element(G.BOOK_5143, i_108389); if (t257608.none()) goto L257606; get(t257608, NM(282), SITE(166438)); }); L257606: t257607; })) / 1000.0); truthy(t257609) ? t257609 : 0.0; }));
}
// lossOf 156911
Value w18387(const Call& c) { Globals& G = *now_; (void)c;     Value u_108664 = c[0]; 
double q2_108665 = (num(u_108664) * 3.6);
if (less(Value(q2_108665), element(G.KMH_5214, 0.0), 2)) {
return Value(0.0);
}
{ double i_108666 = 1.0;
for (; ({ double t258437 = i_108666; less(Value(t258437), lengthOf(G.KMH_5214, SITE(167258)), 0); }); (i_108666 = (i_108666 + 1.0))) {
if (less(Value(q2_108665), ({ Value t258438 = G.KMH_5214; element(t258438, i_108666); }), 0)) {
return ({ Value t258449 = ({ Value t258439 = G.COST_5215; element(t258439, (i_108666 - 1.0)); }); add(t258449, Value(({ double t258448 = ({ double t258444 = ({ Value t258442 = ({ Value t258440 = G.COST_5215; element(t258440, i_108666); }); (num(t258442) - num(({ Value t258441 = G.COST_5215; element(t258441, (i_108666 - 1.0)); }))); }); (t258444 * (q2_108665 - num(({ Value t258443 = G.KMH_5214; element(t258443, (i_108666 - 1.0)); })))); }); (t258448 / ({ Value t258447 = ({ Value t258445 = G.KMH_5214; element(t258445, i_108666); }); (num(t258447) - num(({ Value t258446 = G.KMH_5214; element(t258446, (i_108666 - 1.0)); }))); })); }))); });
}
} }
return Value(G.MOST19_5216);
}
// num5 157167
Value w18395(const Call& c) { Globals& G = *now_; (void)c;     Value a2_108686 = c[0]; Value i_108687 = c[1]; Value lo_108688 = c[2]; Value hi_108689 = c[3]; Value t258476 = c[4]; if (t258476.undef()) t258476 = Value(1.0); Value k_108690 = t258476; 
return ({ const Value t258477[] = {Value((num(({ const Value t258478 = element(a2_108686, i_108687); truthy(t258478) ? t258478 : Value(0.0); })) / num(k_108690))), lo_108688, hi_108689}; call(G.clamp4_264, undefined, t258477, uint32_t(3)); });
}
// fitting 157546
Value w18425(const Call& c) { Globals& G = *now_; (void)c;     const Value t258939 = c[0]; needObject(t258939); Value t258940 = get(t258939, NM(2011), SITE(167755)); if (t258940.undef()) t258940 = Value(1400.0); Value kg_108811 = t258940; Value t258941 = get(t258939, NM(736), SITE(167756)); if (t258941.undef()) t258941 = Value(false); Value two11_108812 = t258941; Value t258942 = get(t258939, NM(1146), SITE(167757)); if (t258942.undef()) t258942 = Value((-1.0)); Value car3_108813 = t258942; Value t258943 = get(t258939, NM(85), SITE(167758)); if (t258943.undef()) t258943 = Value(0.0); Value len3_108814 = t258943; 
bool heavy2_108815 = less(kg_108811, Value(3500.0), 1); double L5_108816 = (truthy(len3_108814) ? (num(len3_108814) * (truthy(two11_108812) ? 0.66 : 0.58)) : (truthy(two11_108812) ? 1.45 : 2.6));
return made(SHAPE(2538), {Value(L5_108816), Value(heavy2_108815), Value(std::sqrt((num(kg_108811) / 1400.0))), Value((heavy2_108815 ? 1.25 : (truthy(two11_108812) ? 0.8 : 1.0))), Value((heavy2_108815 ? 9.5 : (truthy(two11_108812) ? 3.6 : 5.4))), Value((truthy(({ const Value t258946 = G.FRONT4_5253; ({ const Value t258947[] = {car3_108813}; invoke(t258946, NM(84), SITE(167760), t258947, uint32_t(1)); }); })) ? 1.0 : (truthy(({ const Value t258944 = G.FOUR_5254; ({ const Value t258945[] = {car3_108813}; invoke(t258944, NM(84), SITE(167759), t258945, uint32_t(1)); }); })) ? 2.0 : 0.0)))});
}
// clock 158568
Value w18497(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_109270 = get(self, NM(126), SITE(168740)); Value t_109271 = ({ const Value t260060 = global(NM(218), SITE(168741)); invoke(t260060, NM(219), SITE(168742), nullptr, uint32_t(0)); });
if ((!truthy(get(n3_109270, NM(220), SITE(168743))) || !equal(get(n3_109270, NM(1145), SITE(168744)), Value(5.0)))) {
(void)({ const bool t260061 = true; set(self, NM(459), Value(t260061), SITE(168745)); t260061; });
}
if (truthy(get(self, NM(459), SITE(168746)))) {
return add(get(self, NM(442), SITE(168747)), t_109271);
}
Value c2_109272 = get(n3_109270, NM(2227), SITE(168748));
(void)({ const double t260062 = (num(c2_109272) - num(t_109271)); set(self, NM(442), Value(t260062), SITE(168749)); t260062; });
return c2_109272;
}
// choose 158843
Value w18535(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_109344 = c[0]; 
bool mine7_109345 = (equal(v_109344, TX(14308)) || equal(v_109344, TX(14310)));
if (equal(get(self, NM(2537), SITE(169088)), v_109344)) {
return Value(true);
}
if (truthy(get(self, NM(2537), SITE(169089)))) {
(void)({ const Value t260372 = self; invoke(t260372, NM(101), SITE(169090), nullptr, uint32_t(0)); });
}
if ((!mine7_109345 || !truthy(call(G.net3_5201, undefined, nullptr, uint32_t(0))))) {
return Value(false);
}
(void)({ const Value t260373 = v_109344; set(self, NM(2537), t260373, SITE(169091)); t260373; });
(void)({ const Value t260374 = self; invoke(t260374, NM(1148), SITE(169092), nullptr, uint32_t(0)); });
return Value(true);
}
// btn 158964
Value f18546(Value v_109383, Value t_109384, Value main_109385) { 
return glue({TX(14342), (truthy(main_109385) ? TX(14343) : TX(2)), TX(14344), v_109383, TX(5098), t_109384, TX(5149)});
}
// take 159043
Value w18557(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109439 = c[0]; 
Value w_109440 = ({ const Value t260666 = self; ({ const Value t260667[] = {n3_109439}; invoke(t260666, NM(477), SITE(169473), t260667, uint32_t(1)); }); }); Value race2_109441 = ({ const Value t260668 = global(NM(2616), SITE(169474)); ({ const Value t260669[] = {w_109440}; invoke(t260668, NM(2617), SITE(169475), t260669, uint32_t(1)); }); });
if (!equal(race2_109441, get(self, NM(2506), SITE(169476)))) {
{
(void)({ const Value t260670 = race2_109441; set(self, NM(2506), t260670, SITE(169477)); t260670; });
(void)({ const Value t260671 = get(self, NM(670), SITE(169478)); invoke(t260671, NM(3898), SITE(169479), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t260672 = get(get(self, NM(60), SITE(169480)), NM(1137), SITE(169481)); ({ const Value t260673[] = {get(w_109440, NM(83), SITE(169482))}; invoke(t260672, NM(233), SITE(169483), t260673, uint32_t(1)); }); });
if (equal(get(w_109440, NM(83), SITE(169484)), TX(3356))) {
return undefined;
}
if (truthy(({ Value t260675; t260675 = ({ const Value t260676 = get(get(get(self, NM(60), SITE(169485)), NM(863), SITE(169486)), NM(563), SITE(169487)); if (t260676.none()) goto L260674; get(t260676, NM(555), SITE(169488)); }); L260674: t260675; }))) {
{
(void)({ const bool t260677 = true; set(self, NM(2177), Value(t260677), SITE(169489)); t260677; });
return undefined;
}
}
(void)({ const bool t260678 = false; set(self, NM(2177), Value(t260678), SITE(169490)); t260678; });
const Value t260679 = get(self, NM(60), SITE(169491)); needObject(t260679); Value S44_109442 = get(t260679, NM(863), SITE(169492)); Value venue2_109443 = get(t260679, NM(3869), SITE(169493)); Value d_109444 = ({ const Value t260680 = G.DIST2_24; ({ const Value t260681[] = {Value(function(w18558, "", 1, {n3_109439}, 2))}; invoke(t260680, NM(686), SITE(169494), t260681, uint32_t(1)); }); }); Value site_109445 = ({ const Value t260682 = n3_109439; ({ const Value t260683[] = {TX(5044)}; invoke(t260682, NM(3975), SITE(169495), t260683, uint32_t(1)); }); });
(void)({ const Value t260685 = self; Value t260684 = get(t260685, NM(1316), SITE(169496)); if (!truthy(t260684)) { t260684 = made(SHAPE(2559), {get(S44_109442, NM(57), SITE(169498)), get(S44_109442, NM(1458), SITE(169499)), get(S44_109442, NM(1895), SITE(169500))}); set(t260685, NM(1316), t260684, SITE(169497)); } t260684; });
Value moved2_109446 = ({ const Value t260691 = ({ const Value t260690 = ({ const Value t260688 = ({ const Value t260686 = global(NM(50), SITE(169501)); ({ const Value t260687[] = {G.SITES_4406}; invoke(t260686, NM(112), SITE(169502), t260687, uint32_t(1)); }); }); ({ const Value t260689[] = {site_109445}; invoke(t260688, NM(443), SITE(169503), t260689, uint32_t(1)); }); }); !truthy(t260690) ? t260690 : Value(!equal(site_109445, get(venue2_109443, NM(80), SITE(169504)))); }); truthy(t260691) ? t260691 : Value((less(d_109444, Value(0.0), 3) && (!equal(d_109444, get(S44_109442, NM(57), SITE(169505))) || !equal(d_109444, get(S44_109442, NM(1458), SITE(169506)))))); });
if (truthy(({ const Value t260694 = ({ const Value t260692 = global(NM(50), SITE(169507)); ({ const Value t260693[] = {G.SITES_4406}; invoke(t260692, NM(112), SITE(169508), t260693, uint32_t(1)); }); }); ({ const Value t260695[] = {site_109445}; invoke(t260694, NM(443), SITE(169509), t260695, uint32_t(1)); }); }))) {
(void)({ const Value t260696 = venue2_109443; ({ const Value t260697[] = {site_109445}; invoke(t260696, NM(1903), SITE(169510), t260697, uint32_t(1)); }); });
}
if (less(d_109444, Value(0.0), 3)) {
(void)({ const Value t260699 = ({ const Value t260698 = d_109444; set(S44_109442, NM(1458), t260698, SITE(169511)); t260698; }); set(S44_109442, NM(57), t260699, SITE(169512)); t260699; });
}
(void)({ const Value t260700 = self; ({ const Value t260701[] = {n3_109439}; invoke(t260700, NM(3988), SITE(169513), t260701, uint32_t(1)); }); });
(void)({ const double t260702 = (truthy(get(n3_109439, NM(1895), SITE(169514))) ? 1.0 : 0.0); set(S44_109442, NM(1895), Value(t260702), SITE(169515)); t260702; });
(void)({ Value t260704 = get(get(self, NM(60), SITE(169517)), NM(1274), SITE(169518)); ({ const Value t260703 = get(S44_109442, NM(1895), SITE(169516)); set(t260704, NM(1895), t260703, SITE(169519)); t260703; }); });
if (truthy(({ const Value t260705 = moved2_109446; !truthy(t260705) ? t260705 : Value(equal(get(S44_109442, NM(1230), SITE(169520)), TX(52))); }))) {
(void)({ const Value t260706 = get(self, NM(60), SITE(169521)); invoke(t260706, NM(3972), SITE(169522), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t260707 = get(self, NM(60), SITE(169523)); invoke(t260707, NM(1551), SITE(169524), nullptr, uint32_t(0)); });
}
return undefined;
}
// stalled 159448
Value w18587(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_109515 = get(self, NM(3036), SITE(169907)); Value W9_109516 = get(self, NM(110), SITE(169908)); Value n3_109517 = get(self, NM(219), SITE(169909));
({ const Value t261058 = p_109515; const Value t261060 = get(t261058, NM(1675), SITE(169910)); const double t261061 = (num(t261060) + 1.0); set(t261058, NM(1675), Value(t261061), SITE(169911)); t261061; });
(void)({ const double t261062 = 0.0; set(self, NM(4007), Value(t261062), SITE(169912)); t261062; });
Value c2_109518 = get(p_109515, NM(1675), SITE(169913));
if (less(c2_109518, Value(1.0), 1)) {
(void)({ const Value t261063 = self; ({ const Value t261064[] = {Value(0.15), Value(1.0), TX(14427), made(SHAPE(2568), {Value(1.2)})}; invoke(t261063, NM(4020), SITE(169914), t261064, uint32_t(4)); }); });
}
if (equal(c2_109518, Value(1.0))) {
(void)({ const Value t261065 = self; ({ const Value t261066[] = {Value(0.55), Value(1.0), listed({TX(14420), TX(14423), TX(14424)}), made(SHAPE(2566), {Value(0.15)})}; invoke(t261065, NM(4020), SITE(169915), t261066, uint32_t(4)); }); });
} else {
if (equal(c2_109518, Value(2.0))) {
(void)({ const Value t261067 = self; ({ const Value t261068[] = {Value(0.85), Value(1.0), TX(1183), made(SHAPE(2566), {Value(0.3)})}; invoke(t261067, NM(4020), SITE(169916), t261068, uint32_t(4)); }); });
} else {
if ((equal(c2_109518, Value(3.0)) || (Jmod(num(c2_109518), 4.0) == 3.0))) {
{
(void)({ const Value t261069 = self; ({ const Value t261070[] = {Value(2.0), TX(1183), made(SHAPE(2566), {Value(0.8)})}; invoke(t261069, NM(3055), SITE(169917), t261070, uint32_t(3)); }); });
(void)({ const Value t261071 = self; ({ const Value t261072[] = {W9_109516, Value(1.0), listed({TX(14419), TX(778), TX(1676)}), made(SHAPE(2568), {Value(1.8)})}; invoke(t261071, NM(4020), SITE(169918), t261072, uint32_t(4)); }); });
}
} else {
if ((Jmod(num(c2_109518), 4.0) == 0.0)) {
(void)({ const Value t261073 = self; ({ const Value t261074[] = {Value(0.8), Value(1.0), (less(W9_109516, Value(0.5), 1) ? listed({TX(14429), TX(1432)}) : TX(1432)), made(SHAPE(2571), {Value(0.4), Value(0.6)})}; invoke(t261073, NM(4020), SITE(169919), t261074, uint32_t(4)); }); });
} else {
(void)({ const Value t261075 = self; ({ const Value t261076[] = {Value(0.5), Value(1.0), (less(W9_109516, Value(0.6), 1) ? listed({TX(14425), TX(1183), TX(14423)}) : listed({TX(14423), TX(1183)})), made(SHAPE(2566), {Value(0.3)})}; invoke(t261075, NM(4020), SITE(169920), t261076, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t261077 = get(self, NM(174), SITE(169921)); set(n3_109517, NM(4015), t261077, SITE(169922)); t261077; });
return undefined;
}
// dry5 160420
Value w18871(const Call& c) { Globals& G = *now_; (void)c;     Value e_110014 = c[0]; 
return Value((1.0 - num(({ const Value t263724[] = {Value((num(get(e_110014, NM(542), SITE(171801))) * 4.0))}; call(G.lim3_5364, undefined, t263724, uint32_t(1)); }))));
}
// function 160523
Value w18915(const Call& c) { (void)c;     Value e_110064 = c[0]; 
return Value((({ Value t263888 = ({ Value t263886 = ({ const Value t263882 = e_110064; ({ const Value t263883[] = {Value(272.0), Value(330.0), Value(12.0)}; invoke(t263882, NM(652), SITE(171866), t263883, uint32_t(3)); }); }); add(t263886, Value((0.8 * num(({ const Value t263884 = e_110064; ({ const Value t263885[] = {Value(45.0), Value(85.0), Value(10.0)}; invoke(t263884, NM(652), SITE(171867), t263885, uint32_t(3)); }); }))))); }); (num(t263888) * num(({ Value t263887 = get(e_110064, NM(502), SITE(171868)); add(t263887, Value((0.5 * num(get(e_110064, NM(549), SITE(171869)))))); }))); }) * 1.1));
}
// function 160543
Value w18935(const Call& c) { (void)c;     Value e_110084 = c[0]; 
return Value((({ double t264044 = ({ double t264043 = ({ Value t264040 = ({ const Value t264038 = e_110084; ({ const Value t264039[] = {Value(1100.0)}; invoke(t264038, NM(450), SITE(171950), t264039, uint32_t(1)); }); }); (num(t264040) * double((less(get(e_110084, NM(633), SITE(171951)), Value(13.5), 1) && less(get(e_110084, NM(633), SITE(171952)), Value(19.0), 0)))); }); (t264043 * num(({ const Value t264041 = e_110084; ({ const Value t264042[] = {Value(2.0), Value(8.0)}; invoke(t264041, NM(624), SITE(171953), t264042, uint32_t(2)); }); }))); }); (t264044 * double(less(get(e_110084, NM(608), SITE(171954)), Value(8.0), 1))); }) * 0.7));
}
// constructor 160652
Value w19047(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host5_110197 = c[0]; Value t264792 = c[1]; if (t264792.undef()) t264792 = Value(object()); const Value t264793 = t264792; needObject(t264793); Value t264794 = get(t264793, NM(1392), SITE(172378)); if (t264794.undef()) t264794 = get(global(NM(14), SITE(172379)), NM(1392), SITE(172380)); Value random_110198 = t264794; Value t264795 = get(t264793, NM(2104), SITE(172381)); if (t264795.undef()) t264795 = null; Value log_110199 = t264795; 
(void)({ const Value t264796 = host5_110197; set(self, NM(171), t264796, SITE(172382)); t264796; });
(void)({ const Value t264797 = random_110198; set(self, NM(1391), t264797, SITE(172383)); t264797; });
(void)({ const Value t264798 = log_110199; set(self, NM(2104), t264798, SITE(172384)); t264798; });
(void)({ const Value t264799 = self; invoke(t264799, NM(478), SITE(172385), nullptr, uint32_t(0)); });
return self;
}
// sees 160733
Value w19051(const Call& c) { (void)c;   const Value S44_110216 = c.fn->held_()[0];  Value what_110219 = c[0]; Value r4_110220 = c[1]; 
return ({ const Value t264957 = S44_110216; ({ const Value t264958[] = {what_110219, r4_110220}; invoke(t264957, NM(3393), SITE(172507), t264958, uint32_t(2)); }); });
}
// airs 162300
Value w19229(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_110931 = c[0]; 
Box* r4_110932 = box(Value(271.0));

Value out10_110937 = Value(function(w19234, "out10", 1, {self}, 2));
Value air_110938 = f19231(7.0, Value(function(w19235, "", 2, {Value(reinterpret_cast<uint64_t>(r4_110932), 0)}, 2)), c2_110931); Value dry6_110939 = f19231(11.3, Value(function(w19236, "", 2, {c2_110931, Value(reinterpret_cast<uint64_t>(r4_110932), 0)}, 2)), c2_110931);
Value hi_110940 = f19232(TX(14442), 260.0, c2_110931); Value lo_110941 = f19232(TX(14441), 1150.0, c2_110931); Value split4_110942 = ({ const Value t267540 = c2_110931; ({ const Value t267541[] = {Value(2.0)}; invoke(t267540, NM(4169), SITE(174996), t267541, uint32_t(1)); }); }); Value join2_110943 = ({ const Value t267542 = c2_110931; ({ const Value t267543[] = {Value(2.0)}; invoke(t267542, NM(4065), SITE(174997), t267543, uint32_t(1)); }); }); Value l_110944 = f19233(c2_110931); Value R6_110945 = f19233(c2_110931);
(void)({ const Value t267544 = air_110938; ({ const Value t267545[] = {hi_110940}; invoke(t267544, NM(4058), SITE(174998), t267545, uint32_t(1)); }); });
(void)({ const Value t267546 = hi_110940; ({ const Value t267547[] = {lo_110941}; invoke(t267546, NM(4058), SITE(174999), t267547, uint32_t(1)); }); });
(void)({ const Value t267548 = lo_110941; ({ const Value t267549[] = {split4_110942}; invoke(t267548, NM(4058), SITE(175000), t267549, uint32_t(1)); }); });
(void)({ const Value t267550 = split4_110942; ({ const Value t267551[] = {l_110944, Value(0.0)}; invoke(t267550, NM(4058), SITE(175001), t267551, uint32_t(2)); }); });
(void)({ const Value t267552 = split4_110942; ({ const Value t267553[] = {R6_110945, Value(1.0)}; invoke(t267552, NM(4058), SITE(175002), t267553, uint32_t(2)); }); });
(void)({ const Value t267554 = l_110944; ({ const Value t267555[] = {join2_110943, Value(0.0), Value(0.0)}; invoke(t267554, NM(4058), SITE(175003), t267555, uint32_t(3)); }); });
(void)({ const Value t267556 = R6_110945; ({ const Value t267557[] = {join2_110943, Value(0.0), Value(1.0)}; invoke(t267556, NM(4058), SITE(175004), t267557, uint32_t(3)); }); });
(void)({ const Value t267558 = join2_110943; ({ const Value t267559[] = {get(self, NM(2393), SITE(175005))}; invoke(t267558, NM(4058), SITE(175006), t267559, uint32_t(1)); }); });
Value deep4_110946 = f19232(TX(14442), 42.0, c2_110931); Value deeper_110947 = f19232(TX(14441), 150.0, c2_110931); Value low9_110948 = ({ const Value t267560[] = {f19233(c2_110931)}; call(out10_110937, undefined, t267560, uint32_t(1)); });
(void)({ const Value t267561 = air_110938; ({ const Value t267562[] = {deep4_110946}; invoke(t267561, NM(4058), SITE(175007), t267562, uint32_t(1)); }); });
(void)({ const Value t267563 = deep4_110946; ({ const Value t267564[] = {deeper_110947}; invoke(t267563, NM(4058), SITE(175008), t267564, uint32_t(1)); }); });
(void)({ const Value t267565 = deeper_110947; ({ const Value t267566[] = {low9_110948}; invoke(t267565, NM(4058), SITE(175009), t267566, uint32_t(1)); }); });
Value top3_110949 = f19232(TX(14442), 1900.0, c2_110931); Value soft9_110950 = f19232(TX(14441), 6200.0, c2_110931); Value g_110951 = ({ const Value t267567[] = {f19233(c2_110931)}; call(out10_110937, undefined, t267567, uint32_t(1)); });
(void)({ const Value t267568 = dry6_110939; ({ const Value t267569[] = {top3_110949}; invoke(t267568, NM(4058), SITE(175010), t267569, uint32_t(1)); }); });
(void)({ const Value t267570 = top3_110949; ({ const Value t267571[] = {soft9_110950}; invoke(t267570, NM(4058), SITE(175011), t267571, uint32_t(1)); }); });
(void)({ const Value t267572 = soft9_110950; ({ const Value t267573[] = {g_110951}; invoke(t267572, NM(4058), SITE(175012), t267573, uint32_t(1)); }); });
return made(SHAPE(2647), {c2_110931, hi_110940, lo_110941, l_110944, R6_110945, low9_110948, g_110951});
}
// keep 162681
Value w19267(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_111094 = Value(object()); Value h4_111095 = Value(object()); Value now5_111096 = ({ const Value t268006 = global(NM(745), SITE(175443)); invoke(t268006, NM(219), SITE(175444), nullptr, uint32_t(0)); });
for (Walk t268007(({ const Value t268009 = global(NM(50), SITE(175445)); ({ const Value t268010[] = {get(self, NM(3036), SITE(175446))}; invoke(t268009, NM(71), SITE(175447), t268010, uint32_t(1)); }); })); t268007.next();) { const Value t268008 = listOf(t268007.now()); Value k_111097 = element(t268008, 0.0); Value l_111098 = element(t268008, 1.0);
if (truthy(({ const bool t268013 = !truthy(({ const Value t268011 = regex(TX(14556), ""); ({ const Value t268012[] = {k_111097}; invoke(t268011, NM(72), SITE(175448), t268012, uint32_t(1)); }); })); !t268013 ? Value(t268013) : lengthOf(l_111098, SITE(175449)); }))) {
(void)({ const Value t268018 = ({ const Value t268016 = ({ const Value t268014 = l_111098; ({ const Value t268015[] = {Value(function(w19268, "", 1, {}, 2))}; invoke(t268014, NM(16), SITE(175450), t268015, uint32_t(1)); }); }); ({ const Value t268017[] = {TX(67)}; invoke(t268016, NM(17), SITE(175451), t268017, uint32_t(1)); }); }); put(p_111094, k_111097, t268018); t268018; });
}
}
for (Walk t268019(({ const Value t268021 = global(NM(50), SITE(175452)); ({ const Value t268022[] = {get(self, NM(2131), SITE(175453))}; invoke(t268021, NM(71), SITE(175454), t268022, uint32_t(1)); }); })); t268019.next();) { const Value t268020 = listOf(t268019.now()); Value id_111100 = element(t268020, 0.0); Value t_111101 = element(t268020, 1.0);
if (({ double t268023 = (num(now5_111096) - num(t_111101)); (t268023 < G.AGAIN3_5438); })) {
(void)({ const Value t268024 = t_111101; put(h4_111095, id_111100, t268024); t268024; });
}
}
(void)({ const Value t268025 = G.store4_5170; ({ const Value t268026[] = {TX(14554), made(SHAPE(1805), {p_111094, h4_111095})}; invoke(t268025, NM(76), SITE(175455), t268026, uint32_t(2)); }); });
return undefined;
}
// function 162849
Value w19306(const Call& c) { (void)c;     Value e_111202 = c[0]; 
return ({ const Value t268364 = global(NM(2510), SITE(175719)); ({ const Value t268365[] = {TX(14560), e_111202}; invoke(t268364, NM(32), SITE(175720), t268365, uint32_t(2)); }); });
}
// function 164684
Value w19511(const Call& c) { Globals& G = *now_; (void)c;   const Value X_112072 = c.fn->held_()[0]; const Value y_112060 = c.fn->held_()[1]; const double m3_112071 = num(c.fn->held_()[2]); const Value c2_112063 = c.fn->held_()[3]; const Value box11_112064 = c.fn->held_()[4]; const Value s2_112068 = c.fn->held_()[5];  const Value t271180 = listOf(c[0]); Value u_112153 = element(t271180, 0.0); Value v_112154 = element(t271180, 1.0); Value i_112155 = c[1]; 
Value a2_112156 = f19500(({ Value t271182 = ({ Value t271181 = get(G.TOWER3_4411, NM(481), SITE(178071)); add(t271181, get(G.TOWER3_4411, NM(220), SITE(178072))); }); add(t271182, Value((num(u_112153) * num(get(G.TOWER3_4411, NM(61), SITE(178073)))))); }), box11_112064, s2_112068, m3_112071); double b_112157 = (num(y_112060) - (num(({ Value t271183 = get(G.TOWER3_4411, NM(8), SITE(178074)); add(t271183, Value((num(v_112154) * num(get(G.TOWER3_4411, NM(61), SITE(178075)))))); })) * m3_112071));
if (truthy(i_112155)) { (void)({ const Value t271184 = c2_112063; ({ const Value t271185[] = {a2_112156, Value(b_112157)}; invoke(t271184, NM(276), SITE(178076), t271185, uint32_t(2)); }); });
 } else { (void)({ const Value t271186 = c2_112063; ({ const Value t271187[] = {a2_112156, Value(b_112157)}; invoke(t271186, NM(326), SITE(178077), t271187, uint32_t(2)); }); });
 }
return undefined;
}
// X 164942
Value f19545(Value q2_112390, Value box11_112374, Value K2_112372, Value s2_112376, Value k_112377) { 
return ({ Value t271676 = ({ Value t271675 = get(box11_112374, NM(7), SITE(178496)); add(t271675, Value(({ Value t271674 = get(box11_112374, NM(4), SITE(178497)); (num(t271674) * num(get(K2_112372, NM(81), SITE(178498)))); }))); }); add(t271676, Value(((num(q2_112390) - num(s2_112376)) * num(k_112377)))); });
}
// function 165621
Value w19606(const Call& c) { (void)c;   const Value t_112652 = c.fn->held_()[0];  Value m4_112668 = c[0]; 
return Value((!truthy(element(m4_112668, 4.0)) || ((num(t_112652) - num(element(m4_112668, 3.0))) < 3.0)));
}
// deep3 165952
Value w19641(const Call& c) { (void)c;     Value q2_112801 = c[0]; 
return Value((less(q2_112801, Value(0.0), 1) ? (1.0 - (0.65 * std::exp(((-num(q2_112801)) / 16.0)))) : (0.35 * std::exp((num(q2_112801) / 9.0)))));
}
// q2 168405
Value f19829(Value text2_113718, Value cls_113719, Value first4_113720, bool rest5_113713, Value n3_113710) { if (missing(first4_113720)) first4_113720 = Value(true); 
return ({ const Value t276040 = global(NM(50), SITE(182935)); ({ const Value t276041[] = {listed({text2_113718, glue({cls_113719, TX(14718), ((rest5_113713 && !equal(({ Value t276043; t276043 = ({ const Value t276044 = n3_113710; if (t276044.none()) goto L276042; get(t276044, NM(152), SITE(182936)); }); L276042: t276043; }), TX(305))) ? TX(14719) : TX(2))})}), made(SHAPE(2765), {first4_113720})}; invoke(t276040, NM(55), SITE(182937), t276041, uint32_t(2)); }); });
}
// arrow 169515
Value w19942(const Call& c) { (void)c;     Value d_114309 = c[0]; 
return glue({TX(14794), (less(d_114309, Value(0.0), 0) ? TX(14795) : TX(14796)), TX(14797)});
}
// go 169614
Value w19967(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_114356 = c[0]; 
(void)(n3_114356 = ({ const Value t277897[] = {n3_114356, Value(0.0), Value((num(get(self, NM(126), SITE(185029))) - 1.0))}; call(G.clamp39_5612, undefined, t277897, uint32_t(3)); }));
if ((((!truthy(get(get(self, NM(171), SITE(185030)), NM(1339), SITE(185031))) && equal(get(self, NM(2140), SITE(185032)), Value(0.0))) && less(n3_114356, Value(0.0), 1)) && !equal(get(self, NM(1230), SITE(185033)), TX(771)))) {
(void)({ const Value t277898 = self; invoke(t277898, NM(698), SITE(185034), nullptr, uint32_t(0)); });
}
(void)({ const Value t277899 = n3_114356; set(self, NM(2140), t277899, SITE(185035)); t277899; });
(void)({ const bool t277900 = true; set(self, NM(2989), Value(t277900), SITE(185036)); t277900; });
(void)({ const Value t277901 = self; invoke(t277901, NM(1002), SITE(185037), nullptr, uint32_t(0)); });
return undefined;
}
// name 170123
Value w20015(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value code_114574 = c[0]; 
if (!truthy(code_114574)) {
return TX(2);
}
if (truthy(({ const Value t278479 = code_114574; ({ const Value t278480[] = {TX(1)}; invoke(t278479, NM(443), SITE(185562), t278480, uint32_t(1)); }); }))) {
return ({ const Value t278484 = ({ const Value t278482 = ({ const Value t278481[] = {code_114574}; call(G.codes_5630, undefined, t278481, uint32_t(1)); }); ({ const Value t278483[] = {Value(function(w20016, "", 1, {self}, 2))}; invoke(t278482, NM(16), SITE(185563), t278483, uint32_t(1)); }); }); ({ const Value t278485[] = {TX(14917)}; invoke(t278484, NM(17), SITE(185564), t278485, uint32_t(1)); }); });
}
if (equal(element(code_114574, 0.0), TX(74))) {
{
Value n4_114578 = ({ const Value t278486[] = {({ const Value t278487 = code_114574; ({ const Value t278488[] = {Value(1.0)}; invoke(t278487, NM(74), SITE(185566), t278488, uint32_t(1)); }); })}; call(global(NM(414), SITE(185565)), undefined, t278486, uint32_t(1)); }); Value w_114579 = ({ const Value t278490 = element(({ const Value t278489 = self; invoke(t278489, NM(4309), SITE(185567), nullptr, uint32_t(0)); }), n4_114578); truthy(t278490) ? t278490 : glue({TX(14918), add(n4_114578, Value(1.0))}); });
return (truthy(({ const Value t278491 = code_114574; ({ const Value t278492[] = {TX(979)}; invoke(t278491, NM(202), SITE(185568), t278492, uint32_t(1)); }); })) ? add(TX(14919), w_114579) : w_114579);
}
}
double n3_114575 = num(element(code_114574, 1.0)); Value d_114576 = element(code_114574, 2.0);
return (truthy(element(listed({TX(14922), TX(14922), TX(14923), TX(14923)}), n3_114575)) ? glue({((n3_114575 < 2.0) ? TX(14680) : TX(14679)), TX(14920), (truthy(Jmod(n3_114575, 2.0)) ? (equal(d_114576, TX(114)) ? TX(286) : TX(3003)) : (equal(d_114576, TX(114)) ? TX(13) : TX(9)))}) : glue({TX(14921), Value((n3_114575 + 1.0)), d_114576}));
}
// learn 170162
Value w20021(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value done2_114597 = c[0]; Value held6_114598 = c[1]; 
(void)({ const Value t278538 = done2_114597; set(self, NM(859), t278538, SITE(185602)); t278538; });
(void)({ const Value t278540 = ({ const Value t278539 = null; set(self, NM(2269), t278539, SITE(185603)); t278539; }); set(self, NM(456), t278540, SITE(185604)); t278540; });
(void)({ const Value t278541 = held6_114598; set(self, NM(1163), t278541, SITE(185605)); t278541; });
return undefined;
}
// menu 170316
Value w20040(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_114649 = c[0]; Value dt_114650 = c[1]; Value first4_114651 = c[2]; 
Value x_114653 = ({ const Value t278754 = element(get(p_114649, NM(4310), SITE(185818)), 0.0); !t278754.none() ? t278754 : Value(0.0); }); Value y_114654 = ({ const Value t278755 = element(get(p_114649, NM(4310), SITE(185819)), 1.0); !t278755.none() ? t278755 : Value(0.0); }); Value dir_114655 = ((f20041(Value(12.0), p_114649) || less(y_114654, Value((-0.6)), 0)) ? TX(286) : ((f20041(Value(13.0), p_114649) || less(y_114654, Value(0.6), 1)) ? TX(3003) : ((f20041(Value(14.0), p_114649) || less(x_114653, Value((-0.6)), 0)) ? TX(13) : ((f20041(Value(15.0), p_114649) || less(x_114653, Value(0.6), 1)) ? TX(9) : null)))); Value m3_114656 = ({ const Value t278756 = get(self, NM(302), SITE(185820)); truthy(t278756) ? t278756 : Value(object()); }); Value n3_114657 = made(SHAPE(2784), {Value(f20041(({ const Value t278757 = self; invoke(t278757, NM(2176), SITE(185821), nullptr, uint32_t(0)); }), p_114649)), Value(f20041(({ const Value t278758 = self; invoke(t278758, NM(1291), SITE(185822), nullptr, uint32_t(0)); }), p_114649)), Value(f20041(Value(4.0), p_114649)), Value(f20041(Value(5.0), p_114649)), Value((f20041(Value(9.0), p_114649) || f20041(Value(8.0), p_114649))), dir_114655});
if (truthy(first4_114651)) {
{
(void)({ const Value t278759 = made(SHAPE(2784), {Value(true), Value(true), Value(true), Value(true), Value(true), dir_114655}); set(self, NM(302), t278759, SITE(185823)); t278759; });
(void)({ const double t278760 = 0.38; set(self, NM(4303), Value(t278760), SITE(185824)); t278760; });
return undefined;
}
}
if (truthy(({ const Value t278761 = dir_114655; !truthy(t278761) ? t278761 : Value(!equal(dir_114655, get(m3_114656, NM(370), SITE(185825)))); }))) {
{
(void)({ const Value t278762 = get(self, NM(140), SITE(185826)); ({ const Value t278763[] = {dir_114655}; invoke(t278762, NM(4316), SITE(185827), t278763, uint32_t(1)); }); });
(void)({ const double t278764 = 0.38; set(self, NM(4303), Value(t278764), SITE(185828)); t278764; });
}
} else {
if (truthy(({ const Value t278769 = dir_114655; !truthy(t278769) ? t278769 : Value((({ const Value t278765 = self; const Value t278767 = get(t278765, NM(4303), SITE(185829)); const double t278768 = (num(t278767) - num(dt_114650)); set(t278765, NM(4303), Value(t278768), SITE(185830)); t278768; }) < 0.0)); }))) {
{
(void)({ const Value t278770 = get(self, NM(140), SITE(185831)); ({ const Value t278771[] = {dir_114655}; invoke(t278770, NM(4316), SITE(185832), t278771, uint32_t(1)); }); });
(void)({ const double t278772 = 0.09; set(self, NM(4303), Value(t278772), SITE(185833)); t278772; });
}
}
}
if (truthy(({ const Value t278773 = get(n3_114657, NM(2176), SITE(185834)); !truthy(t278773) ? t278773 : Value(!truthy(get(m3_114656, NM(2176), SITE(185835)))); }))) {
(void)({ const Value t278774 = get(self, NM(140), SITE(185836)); invoke(t278774, NM(2065), SITE(185837), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t278775 = get(n3_114657, NM(1291), SITE(185838)); !truthy(t278775) ? t278775 : Value(!truthy(get(m3_114656, NM(1291), SITE(185839)))); }))) {
(void)({ const Value t278776 = get(self, NM(140), SITE(185840)); invoke(t278776, NM(158), SITE(185841), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t278777 = get(n3_114657, NM(117), SITE(185842)); !truthy(t278777) ? t278777 : Value(!truthy(get(m3_114656, NM(117), SITE(185843)))); }))) {
(void)({ const Value t278778 = get(self, NM(140), SITE(185844)); ({ const Value t278779[] = {Value((-1.0))}; invoke(t278778, NM(2140), SITE(185845), t278779, uint32_t(1)); }); });
}
if (truthy(({ const Value t278780 = get(n3_114657, NM(61), SITE(185846)); !truthy(t278780) ? t278780 : Value(!truthy(get(m3_114656, NM(61), SITE(185847)))); }))) {
(void)({ const Value t278781 = get(self, NM(140), SITE(185848)); ({ const Value t278782[] = {Value(1.0)}; invoke(t278781, NM(2140), SITE(185849), t278782, uint32_t(1)); }); });
}
if (truthy(({ const Value t278783 = get(n3_114657, NM(76), SITE(185850)); !truthy(t278783) ? t278783 : Value(!truthy(get(m3_114656, NM(76), SITE(185851)))); }))) {
(void)({ const Value t278784 = get(self, NM(140), SITE(185852)); invoke(t278784, NM(1148), SITE(185853), nullptr, uint32_t(0)); });
}
Value s2_114658 = ({ const Value t278785 = element(get(p_114649, NM(4310), SITE(185854)), 3.0); !t278785.none() ? t278785 : Value(0.0); });
if ((std::fabs(num(s2_114658)) > 0.2)) {
(void)({ Value t278787; t278787 = ({ const Value t278788 = get(self, NM(140), SITE(185855)); const Value t278789 = get(t278788, NM(4317), SITE(185856)); if (t278789.none()) goto L278786; ({ const Value t278790[] = {Value((((num(s2_114658) * std::fabs(num(s2_114658))) * num(dt_114650)) * 1100.0))}; call(t278789, t278788, t278790, uint32_t(1)); }); }); L278786: t278787; });
}
(void)({ const Value t278791 = n3_114657; set(self, NM(302), t278791, SITE(185857)); t278791; });
return undefined;
}
// function 170343
Value w20043(const Call& c) { (void)c;      
return undefined;
}
// take 171041
Value w20084(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value age2_114882 = c[0]; Value q2_114883 = c[1]; 
(void)f5539(self, age2_114882, q2_114883);
(void)({ const Value t279534 = get(q2_114883, NM(0), SITE(186557)); set(self, NM(4327), t279534, SITE(186558)); t279534; });
(void)({ const Value t279535 = get(q2_114883, NM(857), SITE(186559)); set(self, NM(4328), t279535, SITE(186560)); t279535; });
(void)({ Value t279537 = get(self, NM(302), SITE(186562)); ({ const Value t279536 = get(q2_114883, NM(38), SITE(186561)); set(t279537, NM(38), t279536, SITE(186563)); t279536; }); });
(void)({ const Value t279538 = get(q2_114883, NM(2027), SITE(186564)); set(self, NM(2027), t279538, SITE(186565)); t279538; });
(void)({ const Value t279539 = get(q2_114883, NM(392), SITE(186566)); set(self, NM(392), t279539, SITE(186567)); t279539; });
(void)({ const Value t279540 = get(q2_114883, NM(2034), SITE(186568)); set(self, NM(2034), t279540, SITE(186569)); t279540; });
return undefined;
}
// lines 172600
Value w20267(const Call& c) { Globals& G = *now_; (void)c;      
return listed({listed({TX(3493), TX(15421), TX(3249)}), listed({TX(2), glue({({ const Value t280387[] = {G.FOOT4_5710}; call(G.cap2_5712, undefined, t280387, uint32_t(1)); }), TX(2884)})}), listed({TX(3493), TX(15422), TX(3249)}), listed({TX(2), TX(15423)}), listed({TX(3493), TX(15424), TX(3249)}), listed({TX(2), TX(15425)}), listed({TX(3493), TX(15426), TX(3249)}), listed({TX(3493), TX(15427), TX(3249)})});
}
// with 172923
Value w20353(const Call& c) { (void)c;     Value x_115319 = c[0]; 
return made(SHAPE(2813), {glue({TX(2650), (equal(get(get(get(x_115319, NM(103), SITE(187794)), NM(2212), SITE(187795)), NM(101), SITE(187796)), TX(3238)) ? TX(15761) : TX(2)), (equal(get(get(x_115319, NM(116), SITE(187797)), NM(2210), SITE(187798)), TX(3234)) ? TX(15762) : TX(2))})});
}
// lines 172926
Value w20355(const Call& c) { Globals& G = *now_; (void)c;     Value x_115320 = c[0]; 
Value e_115321 = get(get(get(x_115320, NM(103), SITE(187799)), NM(2212), SITE(187800)), NM(101), SITE(187801));
return ({ Arr* t280473 = array(10); t280473->push(listed({TX(248), TX(15764)})); t280473->push(listed({TX(2), TX(15765)})); t280473->push(listed({TX(2650), TX(15766), TX(14974)})); t280473->push(listed({TX(2), TX(15767)})); t280473->push(listed({TX(248), TX(15768)})); spread(t280473, (equal(e_115321, TX(3238)) ? listed({listed({TX(2), TX(15769)}), listed({TX(2), TX(15770)}), listed({TX(2651), TX(15771), TX(15772)})}) : (equal(e_115321, TX(2595)) ? listed({listed({TX(2), TX(15773)}), listed({TX(2651), TX(15774), TX(14942)})}) : (equal(e_115321, TX(3239)) ? listed({listed({TX(2), TX(15775)}), listed({TX(2), TX(15776)}), listed({TX(2651), TX(15777), TX(15778)})}) : listed({listed({TX(2), TX(15779)}), listed({TX(2), TX(15780)}), listed({TX(2651), TX(15781), TX(6779)}), listed({TX(14949), TX(15782), TX(14048)})}))))); spread(t280473, (equal(get(get(x_115320, NM(116), SITE(187802)), NM(2210), SITE(187803)), TX(3234)) ? listed({listed({TX(2), TX(15783)})}) : (truthy(({ const Value t280474[] = {x_115320}; call(G.told3_5713, undefined, t280474, uint32_t(1)); })) ? listed({listed({TX(3235), TX(15784), TX(15785)})}) : Value(array())))); spread(t280473, (equal(get(get(x_115320, NM(473), SITE(187806)), NM(603), SITE(187807)), TX(52)) ? listed({listed({TX(14972), TX(15786), TX(15787)})}) : (equal(get(get(x_115320, NM(473), SITE(187804)), NM(603), SITE(187805)), TX(13598)) ? listed({listed({TX(14972), TX(15788), TX(15787)})}) : Value(array())))); t280473->push(listed({TX(248), TX(15789)})); t280473->push(listed({TX(2651), TX(15790), TX(113)})); Value{t280473}; });
}
// tease 172954
Value w20361(const Call& c) { (void)c;      
return TX(15809);
}
// none 172962
Value w20364(const Call& c) { (void)c;      
return TX(15822);
}
// trapOf 173945
Value w20511(const Call& c) { Globals& G = *now_; (void)c;     Value car3_115540 = c[0]; Value et_115541 = c[1]; Value t280738 = c[2]; if (t280738.undef()) t280738 = Value(2.0); Value dist_115542 = t280738; 
return Value((({ Value t280741 = element(get(({ Value t280739 = G.T5_5772; element(t280739, get(car3_115540, NM(532), SITE(188076))); }), NM(2023), SITE(188077)), dist_115542); (num(t280741) * num(element(get(({ Value t280740 = G.T5_5772; element(t280740, get(car3_115540, NM(532), SITE(188078))); }), NM(2022), SITE(188079)), dist_115542))); }) / num(et_115541)));
}
// nameOf2 174026
Value w20541(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115604 = c[0]; Value id_115605 = c[1]; 
return ({ const Value t280865 = ({ Value t280863; t280863 = ({ const Value t280864 = element(G.RIVALS_5820, id_115605); if (t280864.none()) goto L280862; get(t280864, NM(126), SITE(188160)); }); L280862: t280863; }); truthy(t280865) ? t280865 : id_115605; });
}
// function 174714
Value w20718(const Call& c) { Globals& G = *now_; (void)c;   const Value b_115822 = c.fn->held_()[0];  Value f3_115829 = c[0]; 
return Value((({ Value t281335 = get(element(G.FAULTS_5789, f3_115829), NM(758), SITE(188520)); (num(t281335) * num(({ const Value t281334 = element(b_115822, get(element(G.FAULTS_5789, f3_115829), NM(1946), SITE(188521))); truthy(t281334) ? t281334 : Value(0.0); }))); }) * 0.5));
}
// mixJob 175466
Value w20806(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116082 = c[0]; Value c2_116083 = c[1]; Value who3_116084 = c[2]; 
return made(SHAPE(2840), {(equal(who3_116084, TX(3155)) ? Value(0.0) : ({ const Value t282419[] = {Value((1.6 * num(get(element(G.HANDS_5801, who3_116084), NM(1723), SITE(189334)))))}; call(G.round52_5757, undefined, t282419, uint32_t(1)); })), (equal(who3_116084, TX(3155)) ? (truthy(({ Value t282422; t282422 = ({ const Value t282423 = c2_116083; if (t282423.none()) goto L282421; get(t282423, NM(2066), SITE(189336)); }); L282421: t282422; })) ? Value(0.03) : ({ const Value t282420[] = {Value((0.4 * (1.0 - (num(get(s2_116082, NM(260), SITE(189335))) / 100.0)))), Value(0.04), Value(0.4)}; call(G.clamp43_5752, undefined, t282420, uint32_t(3)); })) : Value((equal(who3_116084, TX(3161)) ? 0.01 : 0.2)))});
}
// function 175591
Value w20831(const Call& c) { Globals& G = *now_; (void)c;     Value i_116131 = c[0]; 
return element(G.T5_5772, i_116131);
}
// function 176817
Value w21012(const Call& c) { Globals& G = *now_; (void)c;     Value v_116496 = c[0]; 
return ({ const Value t284027[] = {v_116496, Value(3.0)}; call(G.sec5_5758, undefined, t284027, uint32_t(2)); });
}
// trap 176829
Value w21024(const Call& c) { Globals& G = *now_; (void)c;     Value i_116513 = c[0]; 
return element(get(element(G.T5_5772, i_116513), NM(2023), SITE(191043)), 2.0);
}
// h2 176882
Value w21047(const Call& c) { (void)c;     Value s2_116549 = c[0]; 
return ({ const Value t284133 = Value(toStr(({ const Value t284132 = s2_116549; !t284132.none() ? t284132 : TX(2); }))); ({ const Value t284134[] = {regex(TX(14139), "g"), Value(function(w21048, "", 1, {}, 2))}; invoke(t284133, NM(1662), SITE(191075), t284134, uint32_t(2)); }); });
}
// restore 177045
Value w21076(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t284401 = get(self, NM(3876), SITE(191422)); needObject(t284401); Value S44_116630 = get(t284401, NM(863), SITE(191423)); Value applyCar2_116631 = get(t284401, NM(3972), SITE(191424)); Value host5_116632 = get(t284401, NM(2428), SITE(191425)); Value k_116633 = get(self, NM(1316), SITE(191426));
if (!truthy(k_116633)) {
return undefined;
}
(void)({ const Value t284402 = get(get(host5_116632, NM(219), SITE(191427)), NM(2544), SITE(191428)); set(self, NM(2540), t284402, SITE(191429)); t284402; });
if (truthy(get(k_116633, NM(544), SITE(191430)))) {
{
Value v_116635 = ({ const Value t284403 = get(self, NM(3876), SITE(191431)); invoke(t284403, NM(3869), SITE(191432), nullptr, uint32_t(0)); });
(void)({ const Value t284404 = v_116635; ({ const Value t284405[] = {({ const Value t284410 = ({ Value t284407; t284407 = ({ const Value t284408 = get(self, NM(3876), SITE(191433)); const Value t284409 = get(t284408, NM(1903), SITE(191434)); if (t284409.none()) goto L284406; call(t284409, t284408, nullptr, uint32_t(0)); }); L284406: t284407; }); truthy(t284410) ? t284410 : null; })}; invoke(t284404, NM(1903), SITE(191435), t284405, uint32_t(1)); }); });
(void)({ const bool t284411 = false; set(v_116635, NM(2369), Value(t284411), SITE(191436)); t284411; });
(void)({ const Value t284412 = TX(2); set(v_116635, NM(425), t284412, SITE(191437)); t284412; });
}
}
Value road7_116634 = ({ const Value t284413 = get(self, NM(3876), SITE(191438)); invoke(t284413, NM(3870), SITE(191439), nullptr, uint32_t(0)); });
if (truthy(road7_116634)) {
{
(void)({ const double t284414 = 0.0; set(road7_116634, NM(809), Value(t284414), SITE(191440)); t284414; });
(void)({ Value t284416; t284416 = ({ const Value t284417 = road7_116634; const Value t284418 = get(t284417, NM(2607), SITE(191441)); if (t284418.none()) goto L284415; call(t284418, t284417, nullptr, uint32_t(0)); }); L284415: t284416; });
}
}
(void)({ const Value t284419 = global(NM(50), SITE(191442)); ({ const Value t284420[] = {S44_116630, made(SHAPE(2922), {null, get(k_116633, NM(532), SITE(191443)), (equal(get(k_116633, NM(1230), SITE(191445)), TX(2)) ? TX(52) : get(k_116633, NM(1230), SITE(191444))), get(k_116633, NM(1458), SITE(191446)), get(k_116633, NM(2548), SITE(191447)), get(k_116633, NM(677), SITE(191448)), get(k_116633, NM(1895), SITE(191449)), ({ 0.0; undefined; })})}; invoke(t284419, NM(55), SITE(191450), t284420, uint32_t(2)); }); });
(void)({ const Value t284421 = null; set(self, NM(1316), t284421, SITE(191451)); t284421; });
(void)call(applyCar2_116631, undefined, nullptr, uint32_t(0));
(void)({ const Value t284422 = host5_116632; ({ const Value t284423[] = {TX(2824), made(SHAPE(107), {Value(false)})}; invoke(t284422, NM(2539), SITE(191452), t284423, uint32_t(2)); }); });
(void)({ const double t284424 = 0.0; set(get(host5_116632, NM(219), SITE(191453)), NM(2543), Value(t284424), SITE(191454)); t284424; });
return undefined;
}
// function 177905
Value w21163(const Call& c) { (void)c;   const Value c2_116822 = c.fn->held_()[0];  Value p_116828 = c[0]; 
double f3_116829 = std::fabs(std::sin((num(get(c2_116822, NM(174), SITE(192139))) * 31.0)));
(void)({ const Value t284943 = p_116828; ({ const Value t284944[] = {Value((-0.018)), Value(0.006), Value(0.02), Value(((0.016 * f3_116829) + 0.003)), TX(4349), Value(0.0)}; invoke(t284943, NM(472), SITE(192140), t284944, uint32_t(6)); }); });
(void)({ const Value t284945 = p_116828; ({ const Value t284946[] = {Value(0.018), Value(0.006), Value(0.02), Value(((0.016 * f3_116829) + 0.003)), TX(4349), Value(0.0)}; invoke(t284945, NM(472), SITE(192141), t284946, uint32_t(6)); }); });
(void)({ const Value t284947 = p_116828; ({ const Value t284948[] = {Value((-0.004)), Value((-0.015)), Value(0.008), Value(0.03), TX(16794), Value(0.0)}; invoke(t284947, NM(61), SITE(192142), t284948, uint32_t(6)); }); });
return undefined;
}
// function 178065
Value w21185(const Call& c) { (void)c;     Value q2_116910 = c[0]; 
return Value((num(q2_116910) / 100.0));
}
// function 178305
Value w21198(const Call& c) { (void)c;   const Value c2_116967 = c.fn->held_()[0];  Value p_116968 = c[0]; 
return ({ Value t285340 = get(get(get(get(c2_116967, NM(892), SITE(192477)), NM(81), SITE(192478)), NM(2420), SITE(192479)), NM(4), SITE(192480)); Value t285341 = get(get(get(get(c2_116967, NM(892), SITE(192481)), NM(81), SITE(192482)), NM(2420), SITE(192483)), NM(140), SITE(192484)); Value t285342 = get(c2_116967, NM(103), SITE(192485)); f6023(p_116968, t285340, t285341, t285342, get(c2_116967, NM(174), SITE(192486)), TX(2605)); });
}
// RARE 178514
Value w21253(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE3_6164;
}
// lift4 179172
Value w21322(const Call& c) { Globals& G = *now_; (void)c;     Value floor9_117209 = c[0]; Value G23_117210 = c[1]; Value up6_117211 = c[2]; Value near14_117212 = c[3]; Value P15_117213 = c[4]; Value s2_117214 = c[5]; 
if (!truthy(get(P15_117213, NM(898), SITE(192929)))) {
return undefined;
}
double deck4_117215 = ({ double t285952 = G.DECK3_6112; Jmax(t285952, num(({ const Value t285951 = ({ Value t285949; t285949 = ({ const Value t285950 = get(s2_117214, NM(1146), SITE(192930)); if (t285950.none()) goto L285948; get(t285950, NM(1253), SITE(192931)); }); L285948: t285949; }); !t285951.none() ? t285951 : up6_117211; }))); }); Value c2_117216 = get(P15_117213, NM(186), SITE(192932)); Value R6_117217 = get(P15_117213, NM(563), SITE(192933));
(void)({ const Value t285953[] = {Value(function(w21323, "", 1, {c2_117216, near14_117212, R6_117217, Value(deck4_117215)}, 2))}; call(floor9_117209, undefined, t285953, uint32_t(1)); });
return undefined;
}
// function 179696
Value w21431(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117501 = c[0]; 
const Value t286667 = c2_117501; needObject(t286667); Value P15_117502 = get(t286667, NM(892), SITE(193483)); Value w_117503 = ({ const Value t286668[] = {TX(3160), get(P15_117502, NM(690), SITE(193484))}; construct(G.Way2_6083, t286668, uint32_t(2)); });
(void)({ const Value t286679 = ({ const Value t286677 = ({ const Value t286675 = ({ const Value t286673 = ({ const Value t286671 = ({ const Value t286669 = w_117503; ({ const Value t286670[] = {Value(1.0)}; invoke(t286669, NM(169), SITE(193485), t286670, uint32_t(1)); }); }); ({ const Value t286672[] = {TX(1385), Value(4.2), made(SHAPE(182), {TX(1143)})}; invoke(t286671, NM(1140), SITE(193486), t286672, uint32_t(3)); }); }); ({ const Value t286674[] = {TX(1446), Value(2.0)}; invoke(t286673, NM(1140), SITE(193487), t286674, uint32_t(2)); }); }); ({ const Value t286676[] = {TX(1380), Value(2.4), made(SHAPE(185), {TX(4621), TX(4378)})}; invoke(t286675, NM(1140), SITE(193488), t286676, uint32_t(3)); }); }); ({ const Value t286678[] = {TX(1265), Value(1.4)}; invoke(t286677, NM(1140), SITE(193489), t286678, uint32_t(2)); }); }); invoke(t286679, NM(101), SITE(193490), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_117503, NM(174), SITE(193491)), listed({listed({Value(5.6), TX(3160), TX(16969)})}), Value(array()), Value(function(w21432, "at", 1, {w_117503}, 2))});
}
// ALWAYS 179727
Value w21445(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS2_6236;
}
// function 180249
Value w21518(const Call& c) { (void)c;   const Value r4_117609 = c.fn->held_()[0]; const Value c2_117603 = c.fn->held_()[1]; Box* n3_117607 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_117612 = c[0]; 
return ({ const Value t286935 = p_117612; ({ const Value t286936[] = {Value(0.0), Value(0.0), Value(function(w21519, "", 1, {r4_117609}, 2)), ({ double t286939 = ({ Value t286938 = get(c2_117603, NM(174), SITE(193749)); (num(t286938) * (1.4 + (1.2 * num(({ const Value t286937[] = {Value(3.0)}; call(r4_117609, undefined, t286937, uint32_t(1)); }))))); }); add(Value(t286939), n3_117607->v); })}; invoke(t286935, NM(638), SITE(193750), t286936, uint32_t(4)); }); });
}
// function 180302
Value w21532(const Call& c) { (void)c;     Value t_117640 = c[0]; 
return get(t_117640, NM(91), SITE(193803));
}
// on10 183273
Value w21832(const Call& c) { (void)c;     Value t_118428 = c[0]; Value a2_118429 = c[1]; Value b_118430 = c[2]; 
return Value((less(t_118428, a2_118429, 3) && less(t_118428, b_118430, 0)));
}
// function 183412
Value w21871(const Call& c) { (void)c;     Value p2_118530 = c[0]; 
return ({ const Value t289276 = p2_118530; ({ const Value t289277[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t289276, NM(239), SITE(195282), t289277, uint32_t(3)); }); });
}
// function 183484
Value w21894(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118595 = c[0]; 
const Value t289441 = c2_118595; needObject(t289441); Value P15_118596 = get(t289441, NM(892), SITE(195424)); Value G23_118597 = get(t289441, NM(678), SITE(195425)); Value r4_118598 = get(get(G23_118597, NM(149), SITE(195426)), NM(61), SITE(195427)); double e_118599 = (num(get(P15_118596, NM(12), SITE(195428))) - 0.7); double a2_118600 = (({ Value t289442 = get(P15_118596, NM(186), SITE(195429)); (num(t289442) - (num(get(G23_118597, NM(85), SITE(195430))) / 2.0)); }) + 0.1); Value k_118601 = ({ const Value t289443[] = {TX(1403), Value(e_118599), made(SHAPE(1049), {made(SHAPE(273), {Value(1.0)})})}; construct(G.Way2_6083, t289443, uint32_t(3)); }); Value h4_118602 = ({ const Value t289444[] = {TX(3161), get(P15_118596, NM(690), SITE(195431))}; construct(G.Way2_6083, t289444, uint32_t(2)); });
(void)({ const Value t289447 = ({ const Value t289445 = k_118601; ({ const Value t289446[] = {Value(a2_118600), Value(1.0)}; invoke(t289445, NM(1136), SITE(195432), t289446, uint32_t(2)); }); }); ({ const Value t289448[] = {Value(1.0)}; invoke(t289447, NM(169), SITE(195433), t289448, uint32_t(1)); }); });
Value t0_118603 = get(k_118601, NM(174), SITE(195434));
(void)({ const Value t289453 = ({ const Value t289451 = ({ const Value t289449 = k_118601; ({ const Value t289450[] = {TX(1241), Value(3.0)}; invoke(t289449, NM(1140), SITE(195435), t289450, uint32_t(2)); }); }); ({ const Value t289452[] = {Value(e_118599), Value(1.2)}; invoke(t289451, NM(1136), SITE(195436), t289452, uint32_t(2)); }); }); ({ const Value t289454[] = {Value(1.0)}; invoke(t289453, NM(101), SITE(195437), t289454, uint32_t(1)); }); });
Value t1_118604 = get(k_118601, NM(174), SITE(195438));
Value k2_118605 = ({ const Value t289455[] = {TX(1403), Value(e_118599), made(SHAPE(3001), {add(t1_118604, Value(1.0)), Value(1.0)})}; construct(G.Way2_6083, t289455, uint32_t(3)); });
(void)({ const Value t289458 = ({ const Value t289456 = k2_118605; ({ const Value t289457[] = {Value(a2_118600), Value(1.1)}; invoke(t289456, NM(1136), SITE(195439), t289457, uint32_t(2)); }); }); ({ const Value t289459[] = {Value(1.0)}; invoke(t289458, NM(169), SITE(195440), t289459, uint32_t(1)); }); });
Value t2_118606 = get(k2_118605, NM(174), SITE(195441));
(void)({ const Value t289464 = ({ const Value t289462 = ({ const Value t289460 = k2_118605; ({ const Value t289461[] = {TX(1241), Value(3.4)}; invoke(t289460, NM(1140), SITE(195442), t289461, uint32_t(2)); }); }); ({ const Value t289463[] = {Value(e_118599), Value(1.2)}; invoke(t289462, NM(1136), SITE(195443), t289463, uint32_t(2)); }); }); ({ const Value t289465[] = {Value(1.0)}; invoke(t289464, NM(101), SITE(195444), t289465, uint32_t(1)); }); });
(void)({ const Value t289478 = ({ const Value t289476 = ({ const Value t289474 = ({ const Value t289472 = ({ const Value t289470 = ({ const Value t289468 = ({ const Value t289466 = h4_118602; ({ const Value t289467[] = {t0_118603}; invoke(t289466, NM(1151), SITE(195445), t289467, uint32_t(1)); }); }); ({ const Value t289469[] = {Value((-1.0))}; invoke(t289468, NM(169), SITE(195446), t289469, uint32_t(1)); }); }); ({ const Value t289471[] = {TX(1213), Value(2.4)}; invoke(t289470, NM(1140), SITE(195447), t289471, uint32_t(2)); }); }); ({ const Value t289473[] = {t2_118606}; invoke(t289472, NM(1151), SITE(195448), t289473, uint32_t(1)); }); }); ({ const Value t289475[] = {Value((-1.0))}; invoke(t289474, NM(169), SITE(195449), t289475, uint32_t(1)); }); }); ({ const Value t289477[] = {TX(929), Value(2.6)}; invoke(t289476, NM(1140), SITE(195450), t289477, uint32_t(2)); }); }); invoke(t289478, NM(101), SITE(195451), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(k2_118605, NM(174), SITE(195452)), listed({listed({add(t0_118603, Value(0.3)), TX(1403), TX(17272)}), listed({add(t2_118606, Value(1.0)), TX(3161), TX(17273)})}), listed({listed({Value(0.0), TX(4683), Value((-6.0)), Value(0.15), t0_118603}), listed({add(t1_118604, Value(1.0)), TX(4683), Value((-6.0)), Value(0.15), t2_118606})}), Value(function(w21895, "at", 1, {t1_118604, k_118601, k2_118605, h4_118602, r4_118598, G23_118597, c2_118595}, 0))});
}
// function 183606
Value w21929(const Call& c) { (void)c;   const Value x_118700 = c.fn->held_()[0]; const Value t_118703 = c.fn->held_()[1];  Value p_118705 = c[0]; 
(void)({ const Value t289746 = p_118705; ({ const Value t289747[] = {Value((num(x_118700) - 0.38)), Value(1.02), Value(function(w21930, "", 1, {}, 2)), Value(0.35)}; invoke(t289746, NM(638), SITE(195663), t289747, uint32_t(4)); }); });
{ double n3_118707 = 0.0;
for (; (n3_118707 < 4.0); (n3_118707 = (n3_118707 + 1.0))) {
{
Value u_118708 = f379(t_118703, 2.4, n3_118707, Value(4.0), undefined);
(void)({ const Value t289749 = p_118705; ({ const Value t289750[] = {Value(({ double t289751 = (num(x_118700) - 0.56); (t289751 - (num(u_118708) * 0.04)); })), Value((1.06 - (num(u_118708) * 0.5))), Value(0.005), Value(0.014), TX(4038), Value(0.0)}; invoke(t289749, NM(472), SITE(195664), t289750, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 183646
Value w21941(const Call& c) { Globals& G = *now_; (void)c;     Value k_118739 = c[0]; 
return Value(equal(element(element(G.STORIES3_6331, k_118739), 0.0), TX(3159)));
}
// at 184512
Value w22054(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_119018 = c[0]; 
return made(SHAPE(2952), {made(SHAPE(3024), {TX(3159), get(get(self, NM(142), SITE(196657)), NM(690), SITE(196658)), Value(1.0), TX(4392), t_119018, made(SHAPE(2945), {listed({Value(0.34), Value(0.06)}), Value((less(t_119018, Value(1.4), 1) ? (-0.1) : 0.05))})}), listed({Value(function(w22055, "", 1, {self}, 2))})});
}
// page2 185624
Value w22254(const Call& c) { (void)c;     Value p_119568 = c[0]; Value x_119569 = c[1]; Value y_119570 = c[2]; Value d_119571 = c[3]; Value u_119572 = c[4]; 
(void)({ const Value t292432 = p_119568; ({ const Value t292433[] = {Value((num(x_119569) - 3.0)), Value((num(y_119570) - 1.3)), Value(6.0), Value(4.0), TX(17397), Value(0.0)}; invoke(t292432, NM(61), SITE(198238), t292433, uint32_t(6)); }); });
(void)({ const Value t292434 = p_119568; ({ const Value t292435[] = {x_119569, y_119570, Value(function(w22255, "", 1, {d_119571, u_119572}, 2)), Value((-0.03))}; invoke(t292434, NM(638), SITE(198239), t292435, uint32_t(4)); }); });
return undefined;
}
// function 186329
Value w22354(const Call& c) { (void)c;   const double g_119947 = num(c.fn->held_()[0]);  Value v_119948 = c[0]; 
return Value((num(v_119948) * g_119947));
}
// function 186351
Value w22359(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_119964 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_119965 = c[0]; 
Value A3_119966 = ({ Value t293376 = G.ART2_708; element(t293376, get(q2_119965, NM(532), SITE(198804))); }); double x_119967 = ({ Value t293377 = a2_119964->v; (num(t293377) - num(get(A3_119966, NM(394), SITE(198805)))); }); Value m3_119968 = ({ Value t293378 = a2_119964->v; add(t293378, Value((num(lengthOf(A3_119966, SITE(198806))) / 2.0))); });
(void)(a2_119964->v = ({ Value t293379 = a2_119964->v; add(t293379, add(lengthOf(A3_119966, SITE(198807)), Value(1.05))); }));
return ({ Obj* t293380 = object(4); copyInto(t293380, q2_119965); t293380->put(NM(7), Value(x_119967)); t293380->put(NM(302), m3_119968); t293380->put(NM(1510), A3_119966); Value{t293380}; });
}
// curve6 186721
Value w22411(const Call& c) { (void)c;     Value f3_120163 = c[0]; 
return ({ const Value t293945 = global(NM(122), SITE(199165)); ({ const Value t293946[] = {made(SHAPE(6), {Value(70.0)}), Value(function(w22412, "", 2, {f3_120163}, 2))}; invoke(t293945, NM(123), SITE(199166), t293946, uint32_t(2)); }); });
}
// function 188037
Value w22582(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W9_120871 = num(c.fn->held_()[0]); const Value tip2_120870 = c.fn->held_()[1]; const double H7_120872 = num(c.fn->held_()[2]); const double r4_120873 = num(c.fn->held_()[3]); const Value q2_120863 = c.fn->held_()[4]; const Value arm3_120864 = c.fn->held_()[5];  Value p2_120876 = c[0]; 
return ({ const Value t295883 = p2_120876; ({ const Value t295884[] = {Value(((-W9_120871) * num(tip2_120870))), Value(0.0), Value(function(w22583, "", 1, {Value(W9_120871), Value(H7_120872), Value(r4_120873), q2_120863, tip2_120870, arm3_120864, self}, 2))}; invoke(t295883, NM(638), SITE(200803), t295884, uint32_t(3)); }); });
}
// function 188305
Value w22612(const Call& c) { Globals& G = *now_; (void)c;   const Value e_121010 = c.fn->held_()[0];  const Value t296320 = listOf(c[0]); Value q2_121015 = element(t296320, 0.0); Value r4_121016 = element(t296320, 1.0); 
return Value(Jround(num(({ const Value t296321[] = {q2_121015, r4_121016, e_121010}; call(G.mix36_6547, undefined, t296321, uint32_t(3)); }))));
}
// f3 188368
Value f22620(Value s2_121067, Value a2_121055, double e_121062, double v_121063, Value b_121056) { 
double z_121068 = (1.0 - std::exp(((-3.1) * num(s2_121067))));
return listed({add(a2_121055, Value(((std::cos(e_121062) * v_121063) * z_121068))), Value(({ Value t296352 = add(b_121056, Value(((std::sin(e_121062) * v_121063) * z_121068))); (num(t296352) - ((0.34 * num(s2_121067)) * num(s2_121067))); }))});
}
// bands 188380
Value w22622(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_121072 = c[0]; Value a2_121073 = c[1]; Value b_121074 = c[2]; Value sway2_121075 = c[3]; 
double n3_121076 = Jmin(10.0, num(lengthOf(get(get(self, NM(473), SITE(201099)), NM(2506), SITE(201100)), SITE(201101))));
(void)({ const Value t296358 = p_121072; ({ const Value t296359[] = {a2_121073, b_121074, Value(function(w22623, "", 1, {Value(n3_121076)}, 2)), sway2_121075}; invoke(t296358, NM(638), SITE(201102), t296359, uint32_t(4)); }); });
return undefined;
}
// splash 188508
Value w22639(const Call& c) { (void)c;     Value p_121144 = c[0]; Value t_121145 = c[1]; Value w_121146 = c[2]; Value n3_121147 = c[3]; Value t296508 = c[4]; if (t296508.undef()) t296508 = Value(5.0); Value seed2_121148 = t296508; 
{ double i_121149 = 0.0;
for (; less(Value(i_121149), n3_121147, 0); (i_121149 = (i_121149 + 1.0))) {
{
const Value t296510 = listOf(f380(t_121145, Value(2.1), Value(i_121149), seed2_121148)); Value u_121150 = element(t296510, 0.0); Value r4_121151 = element(t296510, 1.0);
(void)({ const Value t296511 = p_121144; ({ const Value t296512[] = {Value((num(({ const Value t296513[] = {Value(1.0)}; call(r4_121151, undefined, t296513, uint32_t(1)); })) * num(w_121146))), Value(((-0.02) - (0.24 * num(({ const Value t296514[] = {Value(2.0)}; call(r4_121151, undefined, t296514, uint32_t(1)); }))))), Value((0.015 + (0.06 * num(u_121150)))), Value((0.004 + (0.012 * num(u_121150)))), Value(0.0), glue({TX(17834), Value((0.42 * (1.0 - num(u_121150)))), TX(22)}), Value(0.006)}; invoke(t296511, NM(472), SITE(201216), t296512, uint32_t(7)); }); });
}
} }
return undefined;
}
// X 189840
Value w22856(const Call& c) { (void)c;   const Value P15_121782 = c.fn->held_()[0]; const double M7_121771 = num(c.fn->held_()[1]);  Value a2_121783 = c[0]; 
return Value(((num(a2_121783) - num(get(P15_121782, NM(12), SITE(201959)))) * M7_121771));
}
// drops2 190275
Value w22894(const Call& c) { Globals& G = *now_; (void)c;     Value p_121966 = c[0]; Value t_121967 = c[1]; Value w_121968 = c[2]; Value h4_121969 = c[3]; Value n3_121970 = c[4]; 
(void)({ const Value t298559[] = {p_121966, t_121967, w_121968, h4_121969, n3_121970, Value(3.0)}; call(G.rain_6582, undefined, t298559, uint32_t(6)); });
(void)({ const Value t298560[] = {p_121966, t_121967, w_121968, Value(Jround((num(n3_121970) / 4.0)))}; call(G.splash_6583, undefined, t298560, uint32_t(4)); });
return undefined;
}
// live 190358
Value w22907(const Call& c) { Globals& G = *now_; (void)c;   const Value stop2_122020 = c.fn->held_()[0]; const Value morning_122021 = c.fn->held_()[1];  Value p_122032 = c[0]; Value t_122033 = c[1]; Value q2_122034 = c[2]; 
(void)({ const Value t298715[] = {p_122032, Value(2.42), Value(1.86), Value(0.235), Value((truthy(stop2_122020) ? 3.0 : 9.0)), Value((truthy(stop2_122020) ? 41.0 : 47.0)), made(SHAPE(3132), {TX(17872), (truthy(stop2_122020) ? Value(12.0) : add(Value(8.0), t_122033))})}; call(G.clockface_6641, undefined, t298715, uint32_t(7)); });
if (!truthy(morning_122021)) {
{
(void)({ const Value t298716 = p_122032; ({ const Value t298717[] = {listed({listed({Value(2.05), Value(5.0)}), listed({Value(2.05), Value(2.5)})}), TX(5932), Value(0.015)}; invoke(t298716, NM(117), SITE(202180), t298717, uint32_t(3)); }); });
(void)({ const Value t298718 = p_122032; ({ const Value t298719[] = {listed({listed({Value(1.8), Value(2.36)}), listed({Value(2.3), Value(2.36)}), listed({Value(2.16), Value(2.54)}), listed({Value(1.94), Value(2.54)})}), TX(17435)}; invoke(t298718, NM(124), SITE(202181), t298719, uint32_t(2)); }); });
}
}
if (truthy(stop2_122020)) {
{
(void)({ const Value t298720 = p_122032; ({ const Value t298721[] = {Value(2.72), Value(0.74), Value(function(w22908, "", 1, {}, 2))}; invoke(t298720, NM(638), SITE(202182), t298721, uint32_t(3)); }); });
(void)({ const Value t298722 = p_122032; ({ const Value t298723[] = {Value(1.4), Value(0.74), Value(function(w22909, "", 1, {}, 2))}; invoke(t298722, NM(638), SITE(202183), t298723, uint32_t(3)); }); });
(void)({ const Value t298724[] = {p_122032, t_122033, Value(1.4), Value(0.86)}; call(G.steam3_6585, undefined, t298724, uint32_t(4)); });
}
}
return undefined;
}
// function 190383
Value w22914(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122045 = c[0]; 
return ({ const Value t298766[] = {p2_122045}; call(G.drum_2468, undefined, t298766, uint32_t(1)); });
}
// function 190535
Value w22936(const Call& c) { (void)c;     Value p2_122106 = c[0]; 
(void)({ const Value t298950 = p2_122106; ({ const Value t298951[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.012), TX(18142)}; invoke(t298950, NM(61), SITE(202315), t298951, uint32_t(5)); }); });
return undefined;
}
// towerin 190790
Value w22986(const Call& c) { Globals& G = *now_; (void)c;      
return G.TOWERIN_6661;
}
// function 190925
Value w23008(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122264 = c[0]; 
(void)({ const Value t299516 = p2_122264; ({ const Value t299517[] = {Value((-0.26)), Value(0.0), Value(0.52), Value(0.42), TX(18330), G.INK22_6622, Value(0.02)}; invoke(t299516, NM(61), SITE(202552), t299517, uint32_t(7)); }); });
(void)({ const Value t299518 = p2_122264; ({ const Value t299519[] = {Value((-0.22)), Value(0.42), Value(0.44), Value(0.03), TX(18331)}; invoke(t299518, NM(61), SITE(202553), t299519, uint32_t(5)); }); });
(void)({ const Value t299520 = p2_122264; ({ const Value t299521[] = {Value(0.02), Value(0.45), Value(function(w23009, "", 1, {}, 2))}; invoke(t299520, NM(638), SITE(202554), t299521, uint32_t(3)); }); });
return undefined;
}
// back 191286
Value w23070(const Call& c) { Globals& G = *now_; (void)c;     Value p_122411 = c[0]; Value w_122412 = c[1]; Value h4_122413 = c[2]; 
(void)({ const Value t299975[] = {p_122411, w_122412, h4_122413, TX(18399), TX(18400)}; call(G.night10_6586, undefined, t299975, uint32_t(5)); });
(void)({ const Value t299976[] = {p_122411, w_122412, h4_122413, Value(2.0), Value(30.0)}; call(G.stars_6634, undefined, t299976, uint32_t(5)); });
(void)({ const Value t299977 = p_122411; ({ const Value t299978[] = {Value((-0.1)), Value(0.3), add(w_122412, Value(0.2)), Value(0.5), TX(18401), Value(0.0)}; invoke(t299977, NM(61), SITE(202745), t299978, uint32_t(6)); }); });
{ double i_122414 = 0.0;
for (; (i_122414 < 26.0); (i_122414 = (i_122414 + 1.0))) {
(void)({ const Value t299980 = p_122411; ({ const Value t299981[] = {Value((num(({ const Value t299982[] = {Value(i_122414), Value(1.0)}; call(G.hash_268, undefined, t299982, uint32_t(2)); })) * num(w_122412))), Value((0.34 + (0.4 * num(({ const Value t299983[] = {Value(i_122414), Value(2.0)}; call(G.hash_268, undefined, t299983, uint32_t(2)); }))))), Value(0.3), Value(0.012), TX(18402), Value(0.0)}; invoke(t299980, NM(61), SITE(202746), t299981, uint32_t(6)); }); });
} }
(void)({ const Value t299984 = p_122411; ({ const Value t299985[] = {listed({listed({Value(4.9), Value(0.7)}), listed({Value(8.2), Value(0.7)}), listed({Value(8.2), Value(1.5)}), listed({Value(5.4), Value(1.5)}), listed({Value(5.1), Value(1.1)})}), TX(18206)}; invoke(t299984, NM(124), SITE(202747), t299985, uint32_t(2)); }); });
{ double i_122415 = 0.0;
for (; (i_122415 < 9.0); (i_122415 = (i_122415 + 1.0))) {
(void)({ const Value t299987 = p_122411; ({ const Value t299988[] = {Value((5.7 + (Jmod(i_122415, 5.0) * 0.5))), Value((1.5 + (double(i32((i_122415 / 5.0)) | i32(0.0)) * 0.32))), Value(0.48), Value(0.3), ({ Value t299989 = listed({TX(17854), TX(4470), TX(18173), TX(18403)}); element(t299989, Jmod(i_122415, 4.0)); })}; invoke(t299987, NM(61), SITE(202748), t299988, uint32_t(5)); }); });
} }
(void)({ const Value t299990 = p_122411; ({ const Value t299991[] = {listed({listed({Value(2.6), Value(0.3)}), listed({Value(3.0), Value(3.4)})}), TX(4382), Value(0.12)}; invoke(t299990, NM(496), SITE(202749), t299991, uint32_t(3)); }); });
(void)({ const Value t299992 = p_122411; ({ const Value t299993[] = {listed({listed({Value(3.6), Value(0.3)}), listed({Value(3.2), Value(3.4)})}), TX(4382), Value(0.12)}; invoke(t299992, NM(496), SITE(202750), t299993, uint32_t(3)); }); });
(void)({ const Value t299994 = p_122411; ({ const Value t299995[] = {listed({listed({Value(1.2), Value(3.4)}), listed({Value(6.4), Value(3.4)})}), TX(4382), Value(0.14)}; invoke(t299994, NM(496), SITE(202751), t299995, uint32_t(3)); }); });
(void)({ const Value t299996 = p_122411; ({ const Value t299997[] = {listed({listed({Value(3.1), Value(3.4)}), listed({Value(3.1), Value(4.2)}), listed({Value(6.2), Value(3.45)})}), TX(18404), Value(0.05)}; invoke(t299996, NM(496), SITE(202752), t299997, uint32_t(3)); }); });
(void)({ const Value t299998 = p_122411; ({ const Value t299999[] = {Value(3.5), Value(3.0), Value(0.5), Value(0.4), TX(18063), G.INK22_6622, Value(0.02)}; invoke(t299998, NM(61), SITE(202753), t299999, uint32_t(7)); }); });
(void)({ const Value t300000[] = {p_122411, w_122412, TX(18405), Value(0.36)}; call(G.tarmac2_6588, undefined, t300000, uint32_t(4)); });
(void)({ const Value t300001 = p_122411; ({ const Value t300002[] = {Value((-0.1)), Value(0.36), add(w_122412, Value(0.2)), Value(0.1), TX(4542)}; invoke(t300001, NM(61), SITE(202754), t300002, uint32_t(5)); }); });
{ double a2_122416 = 0.0;
for (; less(Value(a2_122416), w_122412, 0); (void)(a2_122416 = (a2_122416 + 0.5))) {
(void)({ const Value t300004 = p_122411; ({ const Value t300005[] = {Value(a2_122416), Value(0.36), Value(0.25), Value(0.1), TX(4786), Value(0.0)}; invoke(t300004, NM(61), SITE(202755), t300005, uint32_t(6)); }); });
} }
(void)({ const Value t300006[] = {p_122411, Value(4.86), Value((-0.6)), Value(0.36)}; call(G.flagline_6637, undefined, t300006, uint32_t(4)); });
for (Walk t300007(listed({Value(0.6), Value(7.2)})); t300007.next();) { Value a2_122417 = t300007.now();
{
(void)({ const Value t300008 = p_122411; ({ const Value t300009[] = {Value((num(a2_122417) - 0.1)), Value(0.3), Value(0.2), Value(0.3), TX(5932)}; invoke(t300008, NM(61), SITE(202756), t300009, uint32_t(5)); }); });
(void)({ const Value t300010 = p_122411; ({ const Value t300011[] = {Value((num(a2_122417) - 0.16)), Value(0.56), Value(0.32), Value(0.08), TX(5932)}; invoke(t300010, NM(61), SITE(202757), t300011, uint32_t(5)); }); });
}
}
return undefined;
}
// live 191534
Value w23108(const Call& c) { Globals& G = *now_; (void)c;     Value p_122539 = c[0]; Value t_122540 = c[1]; Value q3_122541 = c[2]; 
double y_122542 = (num(get(q3_122541, NM(552), SITE(202880))) * 0.36); double g_122543 = (equal(get(q3_122541, NM(1137), SITE(202881)), TX(13892)) ? (num(({ const Value t300261[] = {q3_122541, t_122540}; call(G.now4_6672, undefined, t300261, uint32_t(2)); })) - 1.0) : (Jmod(num(t_122540), 11.0) - 4.0)); bool turn8_122544 = (equal(get(q3_122541, NM(1137), SITE(202882)), TX(15014)) && less(({ const Value t300262[] = {q3_122541, t_122540}; call(G.now4_6672, undefined, t300262, uint32_t(2)); }), Value(0.5), 1));
if (((g_122543 > 0.0) && (g_122543 < 1.2))) {
(void)({ const Value t300263 = p_122539; ({ const Value t300264[] = {({ const Value t300265[] = {Value((-1.0)), Value(3.2), Value((g_122543 / 1.2))}; call(G.mix38_6624, undefined, t300265, uint32_t(3)); }), Value((y_122542 - 0.2)), Value(function(w23109, "", 1, {t_122540}, 2)), Value(0.0), Value(1.0)}; invoke(t300263, NM(638), SITE(202883), t300264, uint32_t(5)); }); });
}
(void)({ Value t300269 = ({ const Value t300266[] = {q3_122541, Value(1.25)}; call(G.pit2_6670, undefined, t300266, uint32_t(2)); }); f6778(p_122539, TX(2652), (turn8_122544 ? 0.8 : 0.62), t300269, 1.25, made(SHAPE(3188), {t_122540, TX(4998), Value((turn8_122544 ? (-1.0) : 1.0)), (turn8_122544 ? TX(4836) : TX(2)), Value((turn8_122544 ? 1.2 : 0.0)), ({ const Value t300267 = q3_122541; ({ const Value t300268[] = {TX(2652), t_122540}; invoke(t300267, NM(2515), SITE(202884), t300268, uint32_t(2)); }); }), Value(1.0)})); });
(void)({ const Value t300270 = p_122539; ({ const Value t300271[] = {Value(0.0), Value(0.0), Value(function(w23110, "", 1, {}, 2))}; invoke(t300270, NM(638), SITE(202885), t300271, uint32_t(3)); }); });
return undefined;
}
// function 191614
Value w23131(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122603 = c[0]; 
(void)({ const Value t300404 = p2_122603; ({ const Value t300405[] = {Value((-0.15)), Value((-0.125)), Value(0.3), Value(0.25), TX(18472), G.INK22_6622, Value(0.002), Value(0.0015)}; invoke(t300404, NM(61), SITE(202949), t300405, uint32_t(8)); }); });
(void)({ const Value t300406 = p2_122603; ({ const Value t300407[] = {TX(18473), Value(0.0), Value(0.092), Value(0.02), TX(4133)}; invoke(t300406, NM(174), SITE(202950), t300407, uint32_t(5)); }); });
(void)({ const Value t300408 = p2_122603; ({ const Value t300409[] = {TX(4462), Value(0.0), Value(0.068), Value(0.014), TX(17752)}; invoke(t300408, NM(174), SITE(202951), t300409, uint32_t(5)); }); });
(void)({ const Value t300410 = p2_122603; ({ const Value t300411[] = {TX(18278), Value(0.0), Value(0.015), Value(0.056), TX(5700)}; invoke(t300410, NM(174), SITE(202952), t300411, uint32_t(5)); }); });
(void)({ const Value t300412 = p2_122603; ({ const Value t300413[] = {listed({listed({Value((-0.125)), Value((-0.036))}), listed({Value((-0.015)), Value((-0.036))})}), TX(1843), Value(0.0012)}; invoke(t300412, NM(117), SITE(202953), t300413, uint32_t(3)); }); });
(void)({ const Value t300414 = p2_122603; ({ const Value t300415[] = {listed({listed({Value(0.015), Value((-0.036))}), listed({Value(0.125), Value((-0.036))})}), TX(1843), Value(0.0012)}; invoke(t300414, NM(117), SITE(202954), t300415, uint32_t(3)); }); });
(void)({ const Value t300416 = p2_122603; ({ const Value t300417[] = {TX(18474), Value((-0.07)), Value((-0.054)), Value(0.011), TX(1843), TX(11), Value(500.0)}; invoke(t300416, NM(174), SITE(202955), t300417, uint32_t(7)); }); });
(void)({ const Value t300418 = p2_122603; ({ const Value t300419[] = {TX(18474), Value(0.07), Value((-0.054)), Value(0.011), TX(1843), TX(11), Value(500.0)}; invoke(t300418, NM(174), SITE(202956), t300419, uint32_t(7)); }); });
(void)({ const Value t300420[] = {p2_122603, TX(18475), Value((-0.122)), Value((-0.03)), Value(0.022), TX(18214), Value(0.05)}; call(G.hand5_6666, undefined, t300420, uint32_t(7)); });
(void)({ const Value t300421[] = {p2_122603, TX(18233), Value((-0.13)), Value((-0.105)), Value(0.015), TX(17752)}; call(G.hand5_6666, undefined, t300421, uint32_t(6)); });
return undefined;
}
// function 191715
Value w23150(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122669 = c[0]; 
(void)({ const Value t300601 = p2_122669; ({ const Value t300602[] = {Value((-0.22)), Value((-0.155)), Value(0.44), Value(0.31), TX(18166), G.INK22_6622, Value(0.003), Value(0.002)}; invoke(t300601, NM(61), SITE(203036), t300602, uint32_t(8)); }); });
(void)({ const Value t300603 = p2_122669; ({ const Value t300604[] = {Value((-0.2)), Value((-0.115)), Value(0.4), Value(0.25), ({ const Value t300605 = p2_122669; ({ const Value t300606[] = {Value(0.0), Value((-0.115)), Value(0.0), Value(0.135), listed({Value(0.0), TX(18507)}), listed({Value(0.45), TX(18508)}), listed({Value(0.46), TX(18509)}), listed({Value(1.0), TX(1930)})}; invoke(t300605, NM(127), SITE(203037), t300606, uint32_t(8)); }); }), G.INK22_6622, Value(0.0), Value(0.001)}; invoke(t300603, NM(61), SITE(203038), t300604, uint32_t(8)); }); });
(void)({ const Value t300607 = p2_122669; ({ const Value t300608[] = {Value((-0.2)), Value((-0.035)), Value(0.4), Value(0.012), TX(18199), Value(0.0)}; invoke(t300607, NM(61), SITE(203039), t300608, uint32_t(6)); }); });
Value C7_122670 = listed({TX(17854), TX(18312), TX(18313), TX(18173), TX(18510), TX(4906)});
{ double r4_122671 = 0.0;
for (; (r4_122671 < 2.0); (r4_122671 = (r4_122671 + 1.0))) {
{ double i_122672 = 0.0;
for (; ({ double t300611 = i_122672; (t300611 < (8.0 - r4_122671)); }); (i_122672 = (i_122672 + 1.0))) {
{
double a2_122673 = ({ double t300612 = ((-0.165) + (i_122672 * 0.046)); (t300612 + (r4_122671 * 0.023)); }); double b_122674 = ((-0.01) - (r4_122671 * 0.055)); bool big4_122675 = ((r4_122671 == 0.0) && (i_122672 == 4.0)); double k_122676 = (big4_122675 ? 1.35 : 1.0);
(void)({ const Value t300613 = p2_122669; ({ const Value t300614[] = {glue({TX(89), Value((a2_122673 - (0.017 * k_122676))), TX(67), Value((b_122674 - 0.05)), TX(393), Value((a2_122673 - (0.018 * k_122676))), TX(67), Value((b_122674 + (0.008 * k_122676))), TX(67), Value(a2_122673), TX(67), Value((b_122674 + (0.01 * k_122676))), TX(393), Value((a2_122673 + (0.018 * k_122676))), TX(67), Value((b_122674 + (0.008 * k_122676))), TX(67), Value((a2_122673 + (0.017 * k_122676))), TX(67), Value((b_122674 - 0.05)), TX(4008)}), element(C7_122670, Jmod(({ double t300615 = (i_122672 * 5.0); (t300615 + (r4_122671 * 2.0)); }), 6.0)), G.INK22_6622, Value(0.0012)}; invoke(t300613, NM(473), SITE(203040), t300614, uint32_t(4)); }); });
(void)({ const Value t300616 = p2_122669; ({ const Value t300617[] = {Value(a2_122673), Value((b_122674 + (0.026 * k_122676))), Value((0.0145 * k_122676)), ({ Value t300619 = listed({TX(16985), TX(4144), TX(18029), TX(18511)}); element(t300619, Jmod(({ double t300618 = i_122672; (t300618 + r4_122671); }), 4.0)); }), G.INK22_6622, Value(0.0011)}; invoke(t300616, NM(171), SITE(203041), t300617, uint32_t(6)); }); });
(void)({ const Value t300620 = get(p2_122669, NM(7), SITE(203042)); invoke(t300620, NM(119), SITE(203043), nullptr, uint32_t(0)); });
(void)({ const Value t300621 = get(p2_122669, NM(7), SITE(203044)); ({ const Value t300622[] = {Value(a2_122673), Value((b_122674 + (0.029 * k_122676))), Value((0.0152 * k_122676)), Value(0.1), Value((M_PI - 0.1))}; invoke(t300621, NM(275), SITE(203045), t300622, uint32_t(5)); }); });
(void)({ Value t300626 = get(p2_122669, NM(7), SITE(203046)); ({ const Value t300625 = ({ Value t300624 = listed({TX(18512), TX(16987), TX(4625), TX(18513)}); element(t300624, Jmod(({ double t300623 = (i_122672 * 3.0); (t300623 + r4_122671); }), 4.0)); }); set(t300626, NM(27), t300625, SITE(203047)); t300625; }); });
(void)({ const Value t300627 = get(p2_122669, NM(7), SITE(203048)); invoke(t300627, NM(204), SITE(203049), nullptr, uint32_t(0)); });
for (Walk t300628(listed({Value((-0.005)), Value(0.005)})); t300628.next();) { Value e_122677 = t300628.now();
(void)({ const Value t300629 = p2_122669; ({ const Value t300630[] = {Value((a2_122673 + (num(e_122677) * k_122676))), Value((b_122674 + (0.025 * k_122676))), Value(0.0012), TX(4947), Value(0.0)}; invoke(t300629, NM(171), SITE(203050), t300630, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t300631 = p2_122669; ({ const Value t300632[] = {Value(0.185), Value((-0.01)), Value(0.015), TX(16985), G.INK22_6622, Value(0.0012)}; invoke(t300631, NM(171), SITE(203051), t300632, uint32_t(6)); }); });
(void)({ const Value t300633 = p2_122669; ({ const Value t300634[] = {listed({listed({Value(0.168), Value((-0.1))}), listed({Value(0.17), Value((-0.026))}), listed({Value(0.2), Value((-0.026))}), listed({Value(0.2), Value((-0.1))})}), TX(18514), G.INK22_6622, Value(0.0012)}; invoke(t300633, NM(124), SITE(203052), t300634, uint32_t(4)); }); });
(void)({ const Value t300635 = p2_122669; ({ const Value t300636[] = {TX(18515), TX(4656), Value(0.0)}; invoke(t300635, NM(473), SITE(203053), t300636, uint32_t(3)); }); });
(void)({ const Value t300637 = p2_122669; ({ const Value t300638[] = {listed({listed({Value(0.045), Value((-0.03))}), listed({Value(0.075), Value((-0.092))})}), TX(18516), Value(0.004)}; invoke(t300637, NM(117), SITE(203054), t300638, uint32_t(3)); }); });
(void)({ const Value t300639 = p2_122669; ({ const Value t300640[] = {Value(0.079), Value((-0.1)), Value(0.02), Value(0.0), TX(800), Value(0.004)}; invoke(t300639, NM(171), SITE(203055), t300640, uint32_t(6)); }); });
for (Walk t300641(listed({Value(0.0), Value(1.0), Value(2.0)})); t300641.next();) { Value g_122678 = t300641.now();
(void)({ const Value t300642 = p2_122669; ({ const Value t300643[] = {listed({listed({Value((0.079 + (0.019 * num(({ const Value t300644[] = {g_122678}; call(G.cos11_6626, undefined, t300644, uint32_t(1)); }))))), Value(((-0.1) + (0.019 * num(({ const Value t300645[] = {g_122678}; call(G.sin12_6625, undefined, t300645, uint32_t(1)); })))))}), listed({Value((0.079 - (0.019 * num(({ const Value t300646[] = {g_122678}; call(G.cos11_6626, undefined, t300646, uint32_t(1)); }))))), Value(((-0.1) - (0.019 * num(({ const Value t300647[] = {g_122678}; call(G.sin12_6625, undefined, t300647, uint32_t(1)); })))))})}), TX(18516), Value(0.0012)}; invoke(t300642, NM(117), SITE(203056), t300643, uint32_t(3)); }); });
}
(void)({ const Value t300648[] = {p2_122669, TX(18517), Value((-0.19)), Value((-0.143)), Value(0.017), TX(18516)}; call(G.hand5_6666, undefined, t300648, uint32_t(6)); });
return undefined;
}
// function 191803
Value w23167(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122728 = c[0]; 
return ({ const Value t300757 = p2_122728; ({ const Value t300758[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.26), TX(18530), G.INK22_6622, Value(0.0), Value(0.004)}; invoke(t300757, NM(61), SITE(203107), t300758, uint32_t(8)); }); });
}
// naninear 191940
Value w23199(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122825 = c[0]; 
return ({ const Value t300971[] = {Value(1.7), Value(0.0), Value(function(w23200, "", 3, {}, 2)), made(SHAPE(3186), {listed({Value(250.0), Value(240.0), Value(214.0)}), listed({listed({Value(1.4), Value(0.9), Value(0.9), Value(0.8), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(18342), Value((-18.0)), Value(0.7), Value(0.8)}), listed({Value(2.6), TX(18344), Value((-16.0)), Value(0.9), Value(0.6)})}), Value(function(w23201, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t300971, uint32_t(4)); });
}
// over 192227
Value w23256(const Call& c) { (void)c;     Value p_123005 = c[0]; 
return ({ const Value t301391 = p_123005; ({ const Value t301392[] = {Value(0.8), Value(0.6), Value(1.0), listed({Value(255.0), Value(230.0), Value(170.0)}), Value(0.25)}; invoke(t301391, NM(470), SITE(203411), t301392, uint32_t(5)); }); });
}
// function 193908
Value w23554(const Call& c) { (void)c;   const Value c2_123839 = c.fn->held_()[0];  Value x_123845 = c[0]; 
return Value(({ Value t303845 = get(x_123845, NM(80), SITE(205366)); equal(t303845, get(c2_123839, NM(670), SITE(205367))); }));
}
// look7 194108
Value f23609(Value c2_123972) { Globals& G = *now_; 
return made(SHAPE(1201), {get(c2_123972, NM(532), SITE(205879)), ({ const Value t304288[] = {c2_123972}; call(G.coatOf2_5846, undefined, t304288, uint32_t(1)); })});
}
// function 194235
Value w23671(const Call& c) { Globals& G = *now_; (void)c;     Value x_124116 = c[0]; 
return glue({TX(19105), (truthy(get(x_124116, NM(2322), SITE(206370))) ? TX(14094) : TX(2)), TX(5098), ({ const Value t304775[] = {get(x_124116, NM(174), SITE(206371))}; call(G.h3_6769, undefined, t304775, uint32_t(1)); }), TX(2804)});
}
// function 194272
Value w23702(const Call& c) { (void)c;     Value g_124176 = c[0]; 
return Value((!equal(lengthOf(get(g_124176, NM(2183), SITE(206562)), SITE(206563)), Value(1.0)) || !equal(({ Value t304960; t304960 = ({ const Value t304961 = get(element(get(g_124176, NM(2183), SITE(206564)), 0.0), NM(1140), SITE(206565)); if (t304961.none()) goto L304959; element(t304961, 0.0); }); L304959: t304960; }), TX(3140))));
}
// function 194676
Value w23762(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305334 = G.fresh4_6830; invoke(t305334, NM(751), SITE(206938), nullptr, uint32_t(0)); });
}
// function 195869
Value w23890(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306255[] = {Value(false)}; call(G.walks_6976, undefined, t306255, uint32_t(1)); });
}
// function 195938
Value w23908(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.togThree_7013, undefined, nullptr, uint32_t(0));
(void)call(G.peek_6994, undefined, nullptr, uint32_t(0));
return undefined;
}
// raceLine 196374
Value w23961(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t306606 = get(get(G.S43_6810, NM(654), SITE(208139)), NM(670), SITE(208140)); truthy(t306606) ? t306606 : get(get(G.S43_6810, NM(654), SITE(208141)), NM(762), SITE(208142)); })) ? TX(19313) : glue({get(({ Value t306605 = G.DIST2_24; element(t306605, get(G.S43_6810, NM(1458), SITE(208137))); }), NM(91), SITE(208138)), TX(19314)}));
}
// function 196730
Value w24112(const Call& c) { Globals& G = *now_; (void)c;     Value e_124714 = c[0]; 
Value k_124715 = get(get(get(e_124714, NM(3895), SITE(208867)), NM(105), SITE(208868)), NM(103), SITE(208869));
if (!truthy(k_124715)) {
return undefined;
}
Value v_124716 = ({ const Value t307465[] = {get(e_124714, NM(3895), SITE(208870))}; call(G.worth2_7121, undefined, t307465, uint32_t(1)); });
if (truthy(({ const Value t307466 = k_124715; ({ const Value t307467[] = {TX(19731)}; invoke(t307466, NM(201), SITE(208871), t307467, uint32_t(1)); }); }))) {
{
if (equal(k_124715, TX(19482))) {
(void)({ const Value t307468 = null; set(G.tour_7129, NM(1231), t307468, SITE(208872)); t307468; });
(void)({ Value t307471 = G.tour_7129; ({ const Value t307470 = add(Value((std::floor((num(({ const Value t307469 = get(G.tour_7129, NM(633), SITE(208873)); truthy(t307469) ? t307469 : Value(0.0); })) / 24.0)) * 24.0)), v_124716); set(t307471, NM(633), t307470, SITE(208874)); t307470; }); });
} else {
(void)({ const Value t307472 = G.tour_7129; ({ const Value t307473[] = {({ const Value t307474 = k_124715; ({ const Value t307475[] = {Value(4.0)}; invoke(t307474, NM(74), SITE(208875), t307475, uint32_t(1)); }); }), v_124716}; invoke(t307472, NM(691), SITE(208876), t307473, uint32_t(2)); }); });
}
return call(G.labels_7122, undefined, nullptr, uint32_t(0));
}
}
if (equal(k_124715, TX(5324))) {
{
(void)({ const Value t307476 = v_124716; set(G.S43_6810, NM(2551), t307476, SITE(208877)); t307476; });
(void)({ const Value t307477 = G.store4_5170; ({ const Value t307478[] = {TX(5324), v_124716}; invoke(t307477, NM(76), SITE(208878), t307478, uint32_t(2)); }); });
}
} else {
if (equal(k_124715, TX(54))) {
{
(void)({ const Value t307479 = G.store4_5170; ({ const Value t307480[] = {add(TX(14257), get(G.S43_6810, NM(532), SITE(208879))), ({ Obj* t307481 = object(2); copyInto(t307481, ({ const Value t307482 = G.store4_5170; ({ const Value t307483[] = {add(TX(14257), get(G.S43_6810, NM(532), SITE(208880))), Value(object())}; invoke(t307482, NM(75), SITE(208881), t307483, uint32_t(2)); }); })); t307481->put(NM(685), Value(Jmax(0.1, num(v_124716)))); Value{t307481}; })}; invoke(t307479, NM(76), SITE(208882), t307480, uint32_t(2)); }); });
(void)({ const double t307484 = Jmax(0.1, num(v_124716)); set(get(get(G.S43_6810, NM(1146), SITE(208883)), NM(2359), SITE(208884)), NM(685), Value(t307484), SITE(208885)); t307484; });
(void)({ const Value t307485 = G.host4_6791; ({ const Value t307486[] = {TX(3010), made(SHAPE(1211), {Value(13.0), Value(Jmax(0.1, num(v_124716)))})}; invoke(t307485, NM(2539), SITE(208886), t307486, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t307487 = v_124716; put(get(G.S43_6810, NM(845), SITE(208887)), k_124715, t307487); t307487; });
(void)({ const Value t307488 = G.store4_5170; ({ const Value t307489[] = {TX(2559), get(G.S43_6810, NM(845), SITE(208888))}; invoke(t307488, NM(76), SITE(208889), t307489, uint32_t(2)); }); });
}
}
}
if (!equal(k_124715, TX(54))) {
(void)f6831();
}
(void)call(G.labels_7122, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 197023
Value w24125(const Call& c) { Globals& G = *now_; (void)c;     Value e_124744 = c[0]; 
if ((equal(get(get(e_124744, NM(3895), SITE(209092)), NM(80), SITE(209093)), TX(19760)) && !truthy(get(get(e_124744, NM(3895), SITE(209094)), NM(114), SITE(209095))))) {
{
(void)({ Value t307773 = get(e_124744, NM(3895), SITE(209101)); ({ const Value t307772 = (truthy(({ const Value t307770 = regex(TX(14350), ""); ({ const Value t307771[] = {get(get(G.drivers_5173, NM(219), SITE(209098)), NM(91), SITE(209099))}; invoke(t307770, NM(72), SITE(209100), t307771, uint32_t(1)); }); })) ? TX(2) : get(get(G.drivers_5173, NM(219), SITE(209096)), NM(91), SITE(209097))); set(t307773, NM(114), t307772, SITE(209102)); t307772; }); });
(void)({ Value t307775 = get(e_124744, NM(3895), SITE(209105)); ({ const Value t307774 = get(get(G.drivers_5173, NM(219), SITE(209103)), NM(91), SITE(209104)); set(t307775, NM(4539), t307774, SITE(209106)); t307774; }); });
}
}
return undefined;
}
// function 197035
Value w24127(const Call& c) { Globals& G = *now_; (void)c;     Value e_124746 = c[0]; 
if (equal(get(get(e_124746, NM(3895), SITE(209114)), NM(80), SITE(209115)), TX(19760))) {
{
(void)({ const Value t307780 = G.drivers_5173; ({ const Value t307781[] = {get(get(e_124746, NM(3895), SITE(209116)), NM(114), SITE(209117))}; invoke(t307780, NM(3983), SITE(209118), t307781, uint32_t(1)); }); });
(void)f6872();
(void)f6869(G.sheet9_7036, Value(true));
}
}
return undefined;
}
// fuelTo 197355
Value w24205(const Call& c) { Globals& G = *now_; (void)c;     Value c2_124815 = c[0]; 
return ({ const Value t308005[] = {made(SHAPE(3303), {get(get(G.S43_6810, NM(1146), SITE(209342)), NM(2003), SITE(209343)), get(get(G.S43_6810, NM(1146), SITE(209344)), NM(2012), SITE(209345)), get(get(get(G.S43_6810, NM(1146), SITE(209346)), NM(752), SITE(209347)), NM(130), SITE(209348))}), get(c2_124815, NM(85), SITE(209349))}; call(G.raceFuel_5271, undefined, t308005, uint32_t(2)); });
}
// function 197795
Value w24277(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyDown_6960, undefined, nullptr, uint32_t(0));
}
// hint2 197963
Value w24315(const Call& c) { Globals& G = *now_; (void)c;     Value e_124919 = c[0]; Value a2_124920 = c[1]; 
Value n3_124921 = (truthy(a2_124920) ? ({ const Value t308555 = G.pad2_7200; ({ const Value t308556[] = {element(get(G.pad2_7200, NM(16), SITE(209695)), a2_124920)}; invoke(t308555, NM(91), SITE(209696), t308556, uint32_t(1)); }); }) : TX(2));
if (!equal(get(get(e_124919, NM(105), SITE(209697)), NM(985), SITE(209698)), n3_124921)) {
(void)({ const Value t308557 = n3_124921; set(get(e_124919, NM(105), SITE(209699)), NM(985), t308557, SITE(209700)); t308557; });
}
return undefined;
}
// function 198767
Value w24337(const Call& c) { (void)c;     Value q2_124974 = c[0]; 
return (truthy(({ Value t308718; t308718 = ({ const Value t308719 = get(q2_124974, NM(1603), SITE(209912)); if (t308719.none()) goto L308717; get(t308719, NM(2642), SITE(209913)); }); L308717: t308718; })) ? get(get(get(q2_124974, NM(1603), SITE(209906)), NM(721), SITE(209907)), NM(3), SITE(209908)) : get(get(get(q2_124974, NM(103), SITE(209909)), NM(721), SITE(209910)), NM(3), SITE(209911)));
}
void endOf5() {}
extern const Place PLACES5[] = {{(const void*)w3, "draw.js:32 function"},
{(const void*)f42, "leafwork.js:95 straight"},
{(const void*)f336, "carart.js:1588 turned3"},
{(const void*)w348, "carart.js:1605 function"},
{(const void*)w449, "germanykit.js:35 function"},
{(const void*)f472, "waterface.js:25 ruffle"},
{(const void*)w608, "bends.js:13 function"},
{(const void*)f630, "road.js:67 vary"},
{(const void*)w652, "road.js:134 function"},
{(const void*)w680, "road.js:163 function"},
{(const void*)w806, "gallery.js:17 function"},
{(const void*)f882, "roadfine.js:79 rider"},
{(const void*)f904, "roadcars.js:142 under4"},
{(const void*)w913, "roaddrivers.js:69 function"},
{(const void*)f928, "roadsolid.js:26 f3"},
{(const void*)f991, "figure.js:200 rect"},
{(const void*)w1045, "figure.js:212 handfan"},
{(const void*)w1064, "figure.js:213 harp"},
{(const void*)w1215, "stationroom.js:97 function"},
{(const void*)f1267, "roadstop.js:49 shopFront"},
{(const void*)w1293, "restplace.js:26 function"},
{(const void*)w1330, "restplace.js:76 function"},
{(const void*)w1550, "stationwild.js:17 function"},
{(const void*)w1609, "stationwild.js:39 function"},
{(const void*)w1742, "stationrest.js:63 function"},
{(const void*)w1765, "stationrest.js:74 function"},
{(const void*)g1768, "stationmoonrest.js:9 lob"}, {(const void*)w1768, "stationmoonrest.js:9 lob"},
{(const void*)w1916, "stationway.js:28 function"},
{(const void*)f1946, "africabeasts.js:94 shift"},
{(const void*)g1984, "cloudpaint.js:207 shape5"}, {(const void*)w1984, "cloudpaint.js:207 shape5"},
{(const void*)f2135, "roadpaint.js:17 put7"},
{(const void*)f2154, "roadpaint.js:42 slabs"},
{(const void*)w2186, "roadpaint.js:70 function"},
{(const void*)f2303, "roadview.js:374 wallOf"},
{(const void*)f2304, "roadview.js:376 frontwalls"},
{(const void*)f2314, "roadview.js:387 within5"},
{(const void*)f2433, "roadview.js:588 thing2"},
{(const void*)f2454, "roadview.js:630 lives"}, {(const void*)w2454, "roadview.js:630 lives"},
{(const void*)f2483, "roadview.js:724 banks2"},
{(const void*)w2623, "roadview.js:218 function"},
{(const void*)w2677, "roadview.js:362 function"},
{(const void*)f2723, "roadview.js:939 edge8"},
{(const void*)w2734, "roadview.js:952 function"},
{(const void*)f2860, "nevadaland.js:58 r4"},
{(const void*)w2914, "nevadaland.js:164 has"},
{(const void*)f2931, "nevadacanyon.js:37 paintOn"},
{(const void*)f2972, "nevadacity.js:155 foot8"},
{(const void*)w2977, "nevadacity.js:160 function"},
{(const void*)f3188, "asiaplaces.js:56 kind3"},
{(const void*)f3199, "asiaplaces.js:76 either3"},
{(const void*)w3491, "mooncity.js:107 function"},
{(const void*)f3520, "mooncity.js:125 rails"},
{(const void*)f3562, "mooncity.js:179 bridge"},
{(const void*)f3719, "dreamview.js:30 hi"},
{(const void*)w3762, "dreamview.js:174 function"},
{(const void*)w3968, "japansights.js:39 function"},
{(const void*)w3980, "japansights.js:56 function"},
{(const void*)f3986, "japansights.js:66 cardealer"}, {(const void*)w3986, "japansights.js:66 cardealer"},
{(const void*)f4210, "earth.js:116 grass4"},
{(const void*)f4211, "earth.js:118 bedOf2"},
{(const void*)w4266, "stand.js:13 function"},
{(const void*)w4317, "sown.js:51 function"},
{(const void*)f4322, "terraces.js:6 W9"},
{(const void*)w4687, "form3.js:138 function"},
{(const void*)f4742, "houses.js:26 afar"},
{(const void*)f4749, "houses.js:32 H7"},
{(const void*)w4767, "houses.js:47 function"},
{(const void*)w5054, "solid.js:8 function"},
{(const void*)w5076, "solid.js:21 fine"},
{(const void*)f5121, "solid.js:65 W9"}, {(const void*)w5121, "solid.js:65 W9"},
{(const void*)w5156, "solid.js:80 f3"},
{(const void*)f5230, "solid.js:141 nt"},
{(const void*)w5234, "solid.js:143 function"},
{(const void*)w5286, "rows.js:8 function"},
{(const void*)f5476, "board.js:17 bend3"},
{(const void*)w5589, "builder.js:118 function"},
{(const void*)f5592, "builder.js:122 under13"},
{(const void*)f5620, "builder.js:21 keepOld"},
{(const void*)w5639, "builder.js:51 rest"},
{(const void*)w5664, "builder.js:99 function"},
{(const void*)w5842, "career.js:427 function"},
{(const void*)w5898, "career.js:733 function"},
{(const void*)f5901, "career.js:739 othersRun"},
{(const void*)f6037, "shoprudy.js:18 still7"}, {(const void*)w6037, "shoprudy.js:18 still7"},
{(const void*)w6051, "shoprudy.js:33 function"},
{(const void*)f6091, "shopcar.js:46 geo"},
{(const void*)f6097, "shopmarta.js:10 M7"},
{(const void*)f6152, "shopollie.js:15 plan6"}, {(const void*)w6152, "shopollie.js:15 plan6"},
{(const void*)w6171, "shopollie.js:66 function"},
{(const void*)w6199, "shopollie.js:94 function"},
{(const void*)w6215, "shopollie.js:132 function"},
{(const void*)w6322, "shophome.js:67 function"},
{(const void*)w6363, "shopshed.js:123 function"},
{(const void*)f6488, "shopshed.js:268 x"},
{(const void*)f6515, "shopshed.js:292 ribbon"},
{(const void*)w6548, "shoppaint.js:52 function"},
{(const void*)w6609, "shopacts.js:89 at"},
{(const void*)f6681, "shopdeal.js:27 at19"},
{(const void*)w6767, "shopfilm.js:51 function"},
{(const void*)f6818, "main.js:38 moveTo"},
{(const void*)w7005, "draw.js:119 function"},
{(const void*)w7104, "draw.js:292 function"},
{(const void*)w7218, "dials2.js:145 function"},
{(const void*)w7245, "dials2.js:218 function"},
{(const void*)w7251, "dials2.js:230 live"},
{(const void*)w7348, "dials2.js:465 back"},
{(const void*)w7372, "dials.js:44 sign"},
{(const void*)w7377, "dials.js:57 seg"},
{(const void*)w7462, "dials.js:189 back"},
{(const void*)w7479, "dials.js:229 live"},
{(const void*)w7528, "dials.js:353 function"},
{(const void*)w7548, "dials.js:383 function"},
{(const void*)w7576, "dials.js:416 function"},
{(const void*)w7673, "clocks.js:7 function"},
{(const void*)w7676, "clocks.js:8 function"},
{(const void*)w7748, "clocks.js:227 function"},
{(const void*)w7755, "clocks.js:233 function"},
{(const void*)f7789, "clocks.js:302 w"},
{(const void*)w7857, "ready.js:12 function"},
{(const void*)w7885, "leafwork.js:11 inside"},
{(const void*)w7914, "motion.js:31 soften"},
{(const void*)w7985, "paint.js:100 wear2"},
{(const void*)f8029, "stands.js:18 over25"},
{(const void*)w8147, "traffic.js:159 rungs"},
{(const void*)w8174, "traffic.js:221 lid"},
{(const void*)w8258, "traffic.js:360 nose"},
{(const void*)w8293, "traffic.js:429 first"},
{(const void*)w8303, "traffic.js:445 stacks"},
{(const void*)w8407, "traffic.js:627 beacon"},
{(const void*)w8414, "traffic.js:635 back"},
{(const void*)w8473, "eight.js:58 front"},
{(const void*)w8509, "eight.js:467 front"},
{(const void*)w8564, "bones.js:18 greets"},
{(const void*)w8606, "dusk.js:26 function"},
{(const void*)w8771, "young.js:465 function"},
{(const void*)w9032, "cars3.js:199 bonnet"},
{(const void*)w9070, "cars2.js:103 front"},
{(const void*)w9275, "young.js:21 door"},
{(const void*)w9283, "street.js:3 crank2"},
{(const void*)w9390, "flow.js:22 turn"},
{(const void*)w9472, "germanyview.js:6 pen"},
{(const void*)w9552, "germanchurches.js:62 function"},
{(const void*)w9623, "peoples.js:21 th"},
{(const void*)w9646, "pumproofs.js:13 brickOf"},
{(const void*)w9693, "pumproofs.js:67 function"},
{(const void*)w9696, "pumproofs.js:69 function"},
{(const void*)w9740, "germanystation.js:95 lorrymast"},
{(const void*)w9804, "alpsview.js:78 skislope"},
{(const void*)w9968, "germanyland.js:6 rhine"},
{(const void*)w9974, "germanyland.js:16 lakes"},
{(const void*)f9984, "germanyland.js:30 dot4"},
{(const void*)w10019, "germanyland.js:70 function"},
{(const void*)w10212, "roadside.js:18 postOff"},
{(const void*)w10250, "roadside.js:94 function"},
{(const void*)f10333, "townside.js:61 fill"},
{(const void*)w10340, "townside.js:75 stand"},
{(const void*)w10443, "roadcars.js:139 rgba"},
{(const void*)w10686, "roadhand.js:52 wrong"},
{(const void*)w10721, "roadhand.js:144 hits"},
{(const void*)w10741, "roadround.js:31 step"},
{(const void*)w10787, "traffic.js:31 who"},
{(const void*)w10886, "roadage.js:53 function"},
{(const void*)w10909, "roadage.js:81 function"},
{(const void*)w10933, "roadage.js:112 function"},
{(const void*)w10970, "roadage.js:168 way"},
{(const void*)w11020, "figure.js:43 sip"},
{(const void*)w11035, "figure.js:58 partner"},
{(const void*)w11062, "figure.js:85 wipe"},
{(const void*)w11188, "stationroom.js:5 ease4"},
{(const void*)w11344, "stationlocal.js:6 steps"},
{(const void*)w11366, "stationlocal.js:30 oddPet"},
{(const void*)w11382, "stationwild.js:5 function"},
{(const void*)g11523, "stationlife.js:49 do"}, {(const void*)w11523, "stationlife.js:49 do"},
{(const void*)w11581, "stationlife.js:125 constructor"},
{(const void*)w11731, "stationlife.js:264 trolley"},
{(const void*)w11776, "africabeasts.js:81 foot2"},
{(const void*)w11798, "roadherd.js:52 function"},
{(const void*)w11925, "cloudpaint.js:174 function"},
{(const void*)w12016, "weather.js:99 line"},
{(const void*)w12038, "weather.js:213 under"},
{(const void*)w12200, "shopthings.js:5 mix7"},
{(const void*)w12317, "shopwrecks.js:62 hung"},
{(const void*)w12326, "shopwrecks.js:71 warbird"},
{(const void*)w12348, "shopwrecks.js:102 function"},
{(const void*)w12421, "roaddust.js:81 function"},
{(const void*)w12423, "roaddust.js:84 pieces"},
{(const void*)w12448, "light.js:27 curve4"},
{(const void*)w12451, "light.js:31 function"},
{(const void*)w12479, "stills.js:10 under5"},
{(const void*)w12534, "roadview.js:147 spiky"},
{(const void*)w12599, "alpssights.js:55 palewall"},
{(const void*)w12645, "alpsvillage.js:16 over7"},
{(const void*)w12711, "alpsland.js:29 function"},
{(const void*)w12814, "alpslittles.js:77 eisstock"},
{(const void*)w12818, "alpslittles.js:83 snowcat"},
{(const void*)w12922, "nevadaview.js:189 headframe"},
{(const void*)w12983, "nevadaview.js:281 nap"},
{(const void*)w13021, "nevadaview.js:351 Y"},
{(const void*)w13075, "nevadaland.js:124 function"},
{(const void*)w13131, "nevadacanyon.js:29 share4"},
{(const void*)w13154, "nevadasights.js:7 function"},
{(const void*)w13159, "nevadasights.js:15 block3"},
{(const void*)w13172, "nevadasights.js:23 shed"},
{(const void*)w13220, "nevadasights.js:79 function"},
{(const void*)w13249, "nevadasights.js:114 stonepier"},
{(const void*)w13268, "nevadasights.js:133 function"},
{(const void*)w13297, "nevadasights.js:163 function"},
{(const void*)w13330, "nevadalittles.js:38 milepin"},
{(const void*)w13332, "nevadalittles.js:42 stargazers"},
{(const void*)w13364, "nevadalittles.js:89 parade"},
{(const void*)w13444, "nevadalittles.js:181 oldtractors"},
{(const void*)w13545, "africaplants.js:11 round9"},
{(const void*)w13631, "africalittles.js:33 each"},
{(const void*)w13679, "africalittles.js:65 maizewomen"},
{(const void*)f13712, "africalittles.js:94 bend4"},
{(const void*)w13735, "africaview.js:21 function"},
{(const void*)f13826, "stalls.js:16 lift6"},
{(const void*)w13928, "asiaview.js:14 curve"},
{(const void*)w13997, "asiaview.js:133 function"},
{(const void*)w14010, "asiaview.js:233 street2"},
{(const void*)w14011, "asiaview.js:234 level"},
{(const void*)w14054, "asiaview.js:332 function"},
{(const void*)w14177, "asiaplaces.js:191 greattemple"},
{(const void*)w14187, "asiaplaces.js:197 function"},
{(const void*)w14337, "africaplaces.js:209 function"},
{(const void*)w14354, "africaplaces.js:233 woolmules"},
{(const void*)w14374, "africa.js:20 stream2"},
{(const void*)w14403, "africa.js:102 species"},
{(const void*)w14474, "asiabazaar.js:54 stalls"},
{(const void*)w14502, "asia.js:5 early"},
{(const void*)f14645, "floridaview.js:198 r4"},
{(const void*)w14757, "floridaplaces.js:17 body"},
{(const void*)w14772, "floridaplaces.js:42 levOf"},
{(const void*)w14799, "floridaplaces.js:165 teatro"},
{(const void*)w14932, "floridacity.js:8 function"},
{(const void*)w14934, "floridacity.js:9 free"},
{(const void*)w14991, "florida.js:64 species"},
{(const void*)w15362, "moonsights.js:20 sunmast"},
{(const void*)w15376, "moonsights.js:60 icecart"},
{(const void*)w15423, "dreamview.js:23 who"},
{(const void*)w15424, "dreamview.js:23 function"},
{(const void*)w15482, "dreamview.js:188 function"},
{(const void*)w15541, "japankit.js:53 panes4"},
{(const void*)w15555, "japankit.js:85 curtain"},
{(const void*)w15568, "japankit.js:98 chaRow"},
{(const void*)w15727, "japanplaces.js:65 fishmarket"},
{(const void*)w15913, "japancars.js:44 price"},
{(const void*)w16105, "gorge.js:28 pickOf4"},
{(const void*)w16159, "roofs.js:68 function"},
{(const void*)w16271, "sites.js:31 bar"},
{(const void*)w16388, "sites.js:206 up"},
{(const void*)w16394, "sites.js:216 function"},
{(const void*)w16407, "sites.js:232 function"},
{(const void*)f16626, "moon.js:131 rib"},
{(const void*)w16631, "moon.js:133 function"},
{(const void*)w16737, "moon.js:201 paint"},
{(const void*)w16782, "form3.js:11 far5"},
{(const void*)w16838, "meet.js:1 feet"},
{(const void*)w16898, "gate.js:12 lonely"},
{(const void*)w16948, "scene.js:52 mild"},
{(const void*)w16949, "scene.js:53 left"},
{(const void*)w16989, "scene.js:123 rowAt"},
{(const void*)w17107, "scene.js:244 blown"},
{(const void*)w17115, "scene.js:259 function"},
{(const void*)w17116, "scene.js:259 function"},
{(const void*)w17119, "scene.js:264 function"},
{(const void*)f17123, "scene.js:269 U2"},
{(const void*)w17183, "scene.js:325 over"},
{(const void*)w17245, "scene.js:415 drape"},
{(const void*)w17289, "sky.js:6 wrap"},
{(const void*)w17507, "fallen.js:7 now3"},
{(const void*)w17547, "moonview.js:18 function"},
{(const void*)w17619, "sunmap.js:25 function"},
{(const void*)w17685, "rear.js:5 hex10"},
{(const void*)w17826, "view.js:197 function"},
{(const void*)w17924, "fork.js:13 lensOf"},
{(const void*)w17979, "scene.js:148 pat"},
{(const void*)w17997, "scene.js:250 stroll"},
{(const void*)w18032, "scene.js:356 driver"},
{(const void*)f18095, "scene.js:609 thick"},
{(const void*)w18133, "crash.js:40 pace"},
{(const void*)w18206, "ride.js:80 function"},
{(const void*)w18213, "strip.js:13 X"},
{(const void*)w18243, "strip.js:89 function"},
{(const void*)w18262, "carbook.js:16 long"},
{(const void*)w18387, "body.js:7 lossOf"},
{(const void*)w18395, "link.js:12 num5"},
{(const void*)w18425, "manual.js:14 fitting"},
{(const void*)w18497, "eveningroad.js:5 clock"},
{(const void*)w18535, "evening.js:30 choose"},
{(const void*)f18546, "evening.js:57 btn"},
{(const void*)w18557, "evening.js:98 take"},
{(const void*)w18587, "crowd.js:104 stalled"},
{(const void*)w18871, "surroundlife.js:206 dry5"},
{(const void*)w18915, "surround.js:48 function"},
{(const void*)w18935, "surround.js:68 function"},
{(const void*)w19047, "surround.js:176 constructor"},
{(const void*)w19051, "surround.js:185 sees"},
{(const void*)w19229, "station.js:224 airs"},
{(const void*)w19267, "announcer.js:24 keep"},
{(const void*)w19306, "announcer.js:67 function"},
{(const void*)w19511, "venue.js:109 function"},
{(const void*)f19545, "venue.js:156 X"},
{(const void*)w19606, "board.js:112 function"},
{(const void*)w19641, "echo.js:8 deep3"},
{(const void*)f19829, "tour.js:154 q2"},
{(const void*)w19942, "hello.js:20 arrow"},
{(const void*)w19967, "hello.js:40 go"},
{(const void*)w20015, "pad.js:36 name"},
{(const void*)w20021, "pad.js:45 learn"},
{(const void*)w20040, "pad.js:77 menu"},
{(const void*)w20043, "pad.js:82 function"},
{(const void*)w20084, "fed.js:23 take"},
{(const void*)w20267, "story.js:253 lines"},
{(const void*)w20353, "story.js:391 with"},
{(const void*)w20355, "story.js:392 lines"},
{(const void*)w20361, "story.js:410 tease"},
{(const void*)w20364, "story.js:415 none"},
{(const void*)w20511, "career.js:234 trapOf"},
{(const void*)w20541, "career.js:276 nameOf2"},
{(const void*)w20718, "career.js:557 function"},
{(const void*)w20806, "career.js:645 mixJob"},
{(const void*)w20831, "career.js:697 function"},
{(const void*)w21012, "career.js:1055 function"},
{(const void*)w21024, "career.js:1060 trap"},
{(const void*)w21047, "careerrun.js:7 h2"},
{(const void*)w21076, "careerrun.js:67 restore"},
{(const void*)w21163, "shoprudy.js:73 function"},
{(const void*)w21185, "shopcar.js:33 function"},
{(const void*)w21198, "shopmarta.js:32 function"},
{(const void*)w21253, "shopollie.js:1 RARE"},
{(const void*)w21322, "shopollie.js:84 lift4"},
{(const void*)w21431, "shopollie.js:187 function"},
{(const void*)w21445, "shophome.js:1 ALWAYS"},
{(const void*)w21518, "shopdrive.js:67 function"},
{(const void*)w21532, "shophome.js:8 function"},
{(const void*)w21832, "shoplife.js:4 on10"},
{(const void*)w21871, "shoplife.js:28 function"},
{(const void*)w21894, "shoplife.js:36 function"},
{(const void*)w21929, "shoplife.js:46 function"},
{(const void*)w21941, "shoplife.js:52 function"},
{(const void*)w22054, "shop.js:33 at"},
{(const void*)w22254, "shopbig.js:47 page2"},
{(const void*)w22354, "firstplaces.js:92 function"},
{(const void*)w22359, "firstplaces.js:101 function"},
{(const void*)w22411, "firstevening.js:29 curve6"},
{(const void*)w22582, "tin.js:109 function"},
{(const void*)w22612, "lastweek.js:65 function"},
{(const void*)f22620, "lastweek.js:77 f3"},
{(const void*)w22622, "lastweek.js:79 bands"},
{(const void*)w22639, "weekcard.js:29 splash"},
{(const void*)w22856, "weekcard.js:209 X"},
{(const void*)w22894, "storyart.js:38 drops2"},
{(const void*)w22907, "storyart.js:57 live"},
{(const void*)w22914, "storyart.js:60 function"},
{(const void*)w22936, "storyart.js:79 function"},
{(const void*)w22986, "storyart.js:106 towerin"},
{(const void*)w23008, "storyart.js:120 function"},
{(const void*)w23070, "storyart.js:144 back"},
{(const void*)w23108, "storyart.js:174 live"},
{(const void*)w23131, "storyart.js:184 function"},
{(const void*)w23150, "storyart.js:190 function"},
{(const void*)w23167, "storyart.js:196 function"},
{(const void*)w23199, "storyart.js:208 naninear"},
{(const void*)w23256, "storyart.js:228 over"},
{(const void*)w23554, "careerview.js:122 function"},
{(const void*)f23609, "careerview.js:181 look7"},
{(const void*)w23671, "careerview.js:252 function"},
{(const void*)w23702, "careerview.js:270 function"},
{(const void*)w23762, "main.js:88 function"},
{(const void*)w23890, "main.js:303 function"},
{(const void*)w23908, "main.js:315 function"},
{(const void*)w23961, "main.js:382 raceLine"},
{(const void*)w24112, "main.js:493 function"},
{(const void*)w24125, "main.js:515 function"},
{(const void*)w24127, "main.js:516 function"},
{(const void*)w24205, "main.js:561 fuelTo"},
{(const void*)w24277, "main.js:634 function"},
{(const void*)w24315, "main.js:648 hint2"},
{(const void*)w24337, "main.js:810 function"},
{(const void*)endOf5, nullptr}};
extern const size_t PLACED5 = sizeof PLACES5 / sizeof(Place);
