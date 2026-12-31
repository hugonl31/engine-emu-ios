#include "game.hpp"
// function 271
Value w3(const Call& c) { (void)c;   const Value B13_7406 = c.fn->held_()[0];  Value v_7409 = c[0]; Value i_7410 = c[1]; 
return ({ const Value t41 = get(B13_7406, NM(22), SITE(38)); ({ const Value t42[] = {element(listed({TX(4), TX(5), TX(6), TX(7)}), i_7410), add(v_7409, TX(8))}; invoke(t41, NM(23), SITE(39), t42, uint32_t(2)); }); });
}
// Y 10597
double f130(Value b_8338, double y_8326, double m3_8323) { 
return (y_8326 - (num(b_8338) * m3_8323));
}
Value w130(const Call& c) { (void)c; const double y_8326 = num(c.fn->held_()[0]); const double m3_8323 = num(c.fn->held_()[1]); return Value(f130(c[0], y_8326, m3_8323)); }
// function 20084
Value w343(const Call& c) { (void)c;   Box* top3_9934 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_10130 = c[0]; 
return Value(({ Value t5123 = get(q2_10130, NM(7), SITE(3233)); less(t5123, top3_9934->v, 0); }));
}
// function 20117
Value w353(const Call& c) { (void)c;   const Value was_9975 = c.fn->held_()[0];  Value q2_10166 = c[0]; 
return Value(!truthy(({ const Value t5140 = was_9975; ({ const Value t5141[] = {element(q2_10166, 0.0)}; invoke(t5140, NM(292), SITE(3247), t5141, uint32_t(1)); }); })));
}
// phone 26901
Value w600(const Call& c) { (void)c;   const Value x_11550 = c.fn->held_()[0]; const Value y_11551 = c.fn->held_()[1]; const Value tint4_11542 = c.fn->held_()[2]; const Value area5_11545 = c.fn->held_()[3];   
return ({ double t8315 = (num(x_11550) - 0.02); double t8316 = (num(y_11551) - 0.01); f579(Value(t8315), Value(t8316), 0.045, 0.1, ({ const Value t8314[] = {TX(403)}; call(tint4_11542, undefined, t8314, uint32_t(1)); }), undefined, area5_11545); });
}
// set8 30609
Value f782(Value q2_12648, Value me_12650, Value mid5_12641) { Globals& G = *now_; 
(void)({ const Value t12464 = get(q2_12648, NM(77), SITE(8104)); set(me_12650, NM(7), t12464, SITE(8105)); t12464; });
(void)({ const Value t12466 = ({ const Value t12465[] = {Value((num(get(q2_12648, NM(77), SITE(8106))) - num(mid5_12641))), get(q2_12648, NM(878), SITE(8107))}; call(G.lat_1165, undefined, t12465, uint32_t(2)); }); set(me_12650, NM(8), t12466, SITE(8108)); t12466; });
Value a2_12657 = ({ Value t12470 = get(q2_12648, NM(632), SITE(8109)); add(t12470, (({ Value t12469 = ({ const Value t12468[] = {Value((num(get(q2_12648, NM(77), SITE(8112))) - num(mid5_12641)))}; call(G.abs4_1152, undefined, t12468, uint32_t(1)); }); less(t12469, Value((num(get(G.STOP_774, NM(522), SITE(8113))) - 2.0)), 1); }) ? ({ const Value t12467[] = {Value((num(get(q2_12648, NM(77), SITE(8110))) - num(mid5_12641))), get(q2_12648, NM(878), SITE(8111))}; call(G.slope_1169, undefined, t12467, uint32_t(2)); }) : Value(0.0))); });
(void)({ const Value t12472 = ({ const Value t12471[] = {a2_12657}; call(G.cos5_1154, undefined, t12471, uint32_t(1)); }); set(me_12650, NM(154), t12472, SITE(8114)); t12472; });
(void)({ const Value t12474 = ({ const Value t12473[] = {a2_12657}; call(G.sin5_1153, undefined, t12473, uint32_t(1)); }); set(me_12650, NM(77), t12474, SITE(8115)); t12474; });
return undefined;
}
// function 31744
Value w826(const Call& c) { (void)c;   const Value c2_12899 = c.fn->held_()[0];  const Value t13249 = listOf(c[0]); Value x_12927 = element(t13249, 0.0); Value y_12928 = element(t13249, 1.0); Value e_12929 = c[1]; 
return ({ const Value t13250 = c2_12899; const Value t13251 = element(t13250, (truthy(e_12929) ? TX(106) : TX(107))); ({ const Value t13252[] = {x_12927, y_12928}; call(t13251, t13250, t13252, uint32_t(2)); }); });
}
// function 34035
static Sleeper g1080(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13834 = c[0]; 
Value o_13835 = ({ const Value t16391 = S37_13834; ({ const Value t16392[] = {({ Obj* t16393 = object(3); copyInto(t16393, ({ const Value t16394 = S37_13834; ({ const Value t16395[] = {TX(39)}; invoke(t16394, NM(936), SITE(10617), t16395, uint32_t(1)); }); })); t16393->put(NM(98), Value(6.0)); t16393->put(NM(99), TX(75)); Value{t16393}; }), TX(12)}; invoke(t16391, NM(947), SITE(10618), t16392, uint32_t(2)); }); });
(void)({ const Value t16396 = TX(990); set(o_13835, NM(57), t16396, SITE(10619)); t16396; });
Value l_13836 = Value(array());
{ double i_13837 = 0.0;
for (; (i_13837 < 9.0); (i_13837 = (i_13837 + 1.0))) {
(void)({ const Value t16398 = l_13836; ({ const Value t16399[] = {({ const Value t16400 = S37_13834; ({ const Value t16401[] = {TX(1086), null, made(SHAPE(234), {({ Value t16402 = add(get(o_13835, NM(7), SITE(10620)), Value(1.0)); add(t16402, Value((i_13837 * 0.42))); }), ({ double t16405 = (num(get(S37_13834, NM(133), SITE(10621))) - 0.1); add(Value(t16405), ({ const Value t16403 = S37_13834; ({ const Value t16404[] = {Value((-0.2)), Value(0.2)}; invoke(t16403, NM(140), SITE(10622), t16404, uint32_t(2)); }); })); }), TX(84), ({ const Value t16406 = S37_13834; ({ const Value t16407[] = {Value(0.9), Value(1.1)}; invoke(t16406, NM(140), SITE(10623), t16407, uint32_t(2)); }); })})}; invoke(t16400, NM(948), SITE(10624), t16401, uint32_t(3)); }); })}; invoke(t16398, NM(2), SITE(10625), t16399, uint32_t(1)); }); });
} }
(void)({ const Value t16408 = S37_13834; ({ const Value t16409[] = {TX(1087), Value((-18.0)), element(l_13836, 5.0)}; invoke(t16408, NM(930), SITE(10626), t16409, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16410 = S37_13834; ({ Arr* t16411 = array(2); t16411->push(({ const Value t16412 = o_13835; ({ const Value t16413[] = {Value((num(get(S37_13834, NM(7), SITE(10627))) - 3.0)), get(S37_13834, NM(133), SITE(10628)), made(SHAPE(207), {Value(0.8)})}; invoke(t16412, NM(945), SITE(10629), t16413, uint32_t(3)); }); })); spread(t16411, ({ const Value t16414 = l_13836; ({ const Value t16415[] = {Value(function(w1081, "", 2, {S37_13834}, 2))}; invoke(t16414, NM(16), SITE(10630), t16415, uint32_t(1)); }); })); const Value t16411r = invoke(t16410, NM(285), SITE(10631), t16411->a, uint32_t(t16411->n)); keep(t16411); t16411r; }); })});
(void)(co_await Each{({ const Value t16416 = S37_13834; ({ Arr* t16417 = array(2); t16417->push(({ const Value t16418 = o_13835; ({ const Value t16419[] = {TX(780), Value(5.0), made(SHAPE(118), {({ 0.0; undefined; })})}; invoke(t16418, NM(949), SITE(10632), t16419, uint32_t(3)); }); })); spread(t16417, ({ const Value t16420 = l_13836; ({ const Value t16421[] = {Value(function(w1082, "", 1, {S37_13834}, 2))}; invoke(t16420, NM(16), SITE(10633), t16421, uint32_t(1)); }); })); const Value t16417r = invoke(t16416, NM(285), SITE(10634), t16417->a, uint32_t(t16417->n)); keep(t16417); t16417r; }); })});
(void)(co_await Each{({ const Value t16422 = S37_13834; ({ Arr* t16423 = array(2); spread(t16423, ({ const Value t16424 = l_13836; ({ const Value t16425[] = {Value(function(w1084, "", 1, {S37_13834}, 2))}; invoke(t16424, NM(16), SITE(10635), t16425, uint32_t(1)); }); })); t16423->push(({ const Value t16426 = o_13835; ({ const Value t16427[] = {Value(1.0), made(SHAPE(207), {Value(0.9)})}; invoke(t16426, NM(951), SITE(10636), t16427, uint32_t(2)); }); })); const Value t16423r = invoke(t16422, NM(285), SITE(10637), t16423->a, uint32_t(t16423->n)); keep(t16423); t16423r; }); })});
co_return undefined;
}
Value w1080(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1080(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34506
Value w1161(const Call& c) { (void)c;     Value q2_14000 = c[0]; 
return Value(({ const bool t17519 = true; set(q2_14000, NM(955), Value(t17519), SITE(11323)); t17519; }));
}
// function 34876
static Sleeper g1208(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_14094 = c.fn->held_()[0]; const Value i_14119 = c.fn->held_()[1]; const Value a2_14118 = c.fn->held_()[2]; const Value D10_14096 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t18427 = S37_14094; ({ const Value t18428[] = {Value((num(i_14119) * 0.5))}; invoke(t18427, NM(881), SITE(11963), t18428, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18429 = a2_14118; ({ const Value t18430[] = {Value((num(D10_14096) - (num(i_14119) * 0.6))), get(G.Z_1305, NM(136), SITE(11964)), made(SHAPE(218), {Value(true)})}; invoke(t18429, NM(945), SITE(11965), t18430, uint32_t(3)); }); })});
co_return undefined;
}
Value w1208(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1208(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35007
static Sleeper g1219(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_14133 = c.fn->held_()[0]; const Value c2_14137 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18554 = a2_14133; ({ const Value t18555[] = {Value((num(get(c2_14137, NM(7), SITE(12055))) - 0.6)), get(c2_14137, NM(109), SITE(12056))}; invoke(t18554, NM(945), SITE(12057), t18555, uint32_t(2)); }); })});
(void)({ const bool t18556 = true; set(a2_14133, NM(955), Value(t18556), SITE(12058)); t18556; });
co_return undefined;
}
Value w1219(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1219(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35480
Value w1262(const Call& c) { (void)c;   const Value S37_14233 = c.fn->held_()[0];  Value m3_14240 = c[0]; Value i_14241 = c[1]; 
(void)({ const Value t19589 = TX(622); set(m3_14240, NM(973), t19589, SITE(12797)); t19589; });
(void)({ const double t19590 = 1.0; set(m3_14240, NM(790), Value(t19590), SITE(12798)); t19590; });
if (less(i_14241, Value(3.0), 0)) {
{
(void)({ const double t19591 = (equal(i_14241, Value(1.0)) ? 2.35 : 1.0); set(m3_14240, NM(665), Value(t19591), SITE(12799)); t19591; });
(void)({ const Value t19592 = get(S37_14233, NM(133), SITE(12800)); set(m3_14240, NM(133), t19592, SITE(12801)); t19592; });
}
}
return undefined;
}
// function 35497
Value w1263(const Call& c) { (void)c;     Value m3_14243 = c[0]; 
(void)({ const double t19593 = 0.0; set(m3_14243, NM(665), Value(t19593), SITE(12802)); t19593; });
(void)({ const double t19594 = 0.0; set(m3_14243, NM(790), Value(t19594), SITE(12803)); t19594; });
(void)({ const Value t19595 = TX(1093); set(m3_14243, NM(973), t19595, SITE(12804)); t19595; });
return undefined;
}
// function 36069
Value w1339(const Call& c) { (void)c;   const Value b_14423 = c.fn->held_()[0];  Value a2_14433 = c[0]; Value i_14434 = c[1]; 
(void)({ Value t20726 = element(b_14423, i_14434); ({ const Value t20725 = ({ Value t20724 = get(a2_14433, NM(7), SITE(13493)); add(t20724, Value((num(get(a2_14433, NM(139), SITE(13494))) * 0.5))); }); set(t20726, NM(7), t20725, SITE(13495)); t20725; }); });
(void)({ Value t20728 = element(b_14423, i_14434); ({ const Value t20727 = get(a2_14433, NM(139), SITE(13496)); set(t20728, NM(139), t20727, SITE(13497)); t20727; }); });
return undefined;
}
// function 36398
static Sleeper g1373(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14552 = c[0]; 
Value a2_14553 = ({ const Value t21392 = S37_14552; ({ const Value t21393[] = {({ const Value t21394 = S37_14552; ({ const Value t21395[] = {TX(943), TX(715)}; invoke(t21394, NM(946), SITE(13933), t21395, uint32_t(2)); }); }), TX(12)}; invoke(t21392, NM(947), SITE(13934), t21393, uint32_t(2)); }); }); Value b_14554 = ({ const Value t21396 = S37_14552; ({ const Value t21397[] = {({ const Value t21398 = S37_14552; ({ const Value t21399[] = {TX(39), TX(714), TX(762)}; invoke(t21398, NM(946), SITE(13935), t21399, uint32_t(3)); }); }), TX(9)}; invoke(t21396, NM(947), SITE(13936), t21397, uint32_t(2)); }); }); Value p_14555 = ({ const Value t21400 = S37_14552; ({ const Value t21401[] = {({ const Value t21402 = S37_14552; ({ const Value t21403[] = {G.DOGS_1300}; invoke(t21402, NM(946), SITE(13937), t21403, uint32_t(1)); }); }), a2_14553}; invoke(t21400, NM(948), SITE(13938), t21401, uint32_t(2)); }); }); Value q2_14556 = ({ const Value t21404 = S37_14552; ({ const Value t21405[] = {({ const Value t21406 = S37_14552; ({ const Value t21407[] = {G.DOGS_1300}; invoke(t21406, NM(946), SITE(13939), t21407, uint32_t(1)); }); }), b_14554}; invoke(t21404, NM(948), SITE(13940), t21405, uint32_t(2)); }); });
(void)({ const Value t21409 = ({ const Value t21408 = ({ 0.0; undefined; }); set(b_14554, NM(57), t21408, SITE(13941)); t21408; }); set(a2_14553, NM(57), t21409, SITE(13942)); t21409; });
(void)(co_await Each{({ const Value t21410 = S37_14552; ({ const Value t21411[] = {({ const Value t21412 = a2_14553; ({ const Value t21413[] = {Value((num(get(S37_14552, NM(7), SITE(13943))) - 1.2)), get(S37_14552, NM(133), SITE(13944)), G.slow2_1299}; invoke(t21412, NM(945), SITE(13945), t21413, uint32_t(3)); }); }), ({ const Value t21414 = b_14554; ({ const Value t21415[] = {add(get(S37_14552, NM(7), SITE(13946)), Value(1.2)), get(S37_14552, NM(133), SITE(13947)), G.slow2_1299}; invoke(t21414, NM(945), SITE(13948), t21415, uint32_t(3)); }); })}; invoke(t21410, NM(285), SITE(13949), t21411, uint32_t(2)); }); })});
(void)({ const bool t21417 = ({ const bool t21416 = true; set(q2_14556, NM(950), Value(t21416), SITE(13950)); t21416; }); set(p_14555, NM(950), Value(t21417), SITE(13951)); t21417; });
(void)(co_await Each{({ const Value t21418 = S37_14552; ({ const Value t21419[] = {({ const Value t21420 = p_14555; ({ const Value t21421[] = {Value((num(get(S37_14552, NM(7), SITE(13952))) - 0.45)), Value((num(get(S37_14552, NM(133), SITE(13953))) - 0.1)), made(SHAPE(207), {Value(0.7)})}; invoke(t21420, NM(945), SITE(13954), t21421, uint32_t(3)); }); }), ({ const Value t21422 = q2_14556; ({ const Value t21423[] = {add(get(S37_14552, NM(7), SITE(13955)), Value(0.45)), Value((num(get(S37_14552, NM(133), SITE(13956))) - 0.1)), made(SHAPE(207), {Value(0.7)})}; invoke(t21422, NM(945), SITE(13957), t21423, uint32_t(3)); }); })}; invoke(t21418, NM(285), SITE(13958), t21419, uint32_t(2)); }); })});
(void)({ const double t21424 = 1.0; set(p_14555, NM(139), Value(t21424), SITE(13959)); t21424; });
(void)({ const double t21425 = (-1.0); set(q2_14556, NM(139), Value(t21425), SITE(13960)); t21425; });
(void)({ const double t21427 = ({ const double t21426 = 9.0; set(q2_14556, NM(783), Value(t21426), SITE(13961)); t21426; }); set(p_14555, NM(783), Value(t21427), SITE(13962)); t21427; });
(void)(co_await Each{({ const Value t21428[] = {S37_14552, a2_14553, b_14554, ({ const Value t21429 = S37_14552; ({ const Value t21430[] = {Value(9.0), Value(18.0)}; invoke(t21429, NM(140), SITE(13963), t21430, uint32_t(2)); }); })}; call(G.chat_6414, undefined, t21428, uint32_t(4)); })});
(void)({ const bool t21432 = ({ const bool t21431 = false; set(q2_14556, NM(950), Value(t21431), SITE(13964)); t21431; }); set(p_14555, NM(950), Value(t21432), SITE(13965)); t21432; });
(void)({ const double t21434 = ({ const double t21433 = 5.0; set(q2_14556, NM(783), Value(t21433), SITE(13966)); t21433; }); set(p_14555, NM(783), Value(t21434), SITE(13967)); t21434; });
(void)(co_await Each{({ const Value t21435 = S37_14552; ({ const Value t21436[] = {({ const Value t21437 = a2_14553; ({ const Value t21438[] = {Value(1.0), G.slow2_1299}; invoke(t21437, NM(951), SITE(13968), t21438, uint32_t(2)); }); }), ({ const Value t21439 = b_14554; ({ const Value t21440[] = {Value((-1.0)), G.slow2_1299}; invoke(t21439, NM(951), SITE(13969), t21440, uint32_t(2)); }); })}; invoke(t21435, NM(285), SITE(13970), t21436, uint32_t(2)); }); })});
co_return undefined;
}
Value w1373(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1373(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36477
static Sleeper g1377(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14574 = c[0]; 
Value T5_14575 = ({ const Value t21560 = get(S37_14574, NM(896), SITE(14054)); ({ const Value t21561[] = {S37_14574, get(S37_14574, NM(7), SITE(14055))}; invoke(t21560, NM(986), SITE(14056), t21561, uint32_t(2)); }); });
if (!truthy(T5_14575)) {
co_return undefined;
}
Value m3_14576 = ({ const Value t21562 = S37_14574; ({ const Value t21563[] = {({ const Value t21564 = S37_14574; ({ const Value t21565[] = {TX(943), TX(715)}; invoke(t21564, NM(946), SITE(14057), t21565, uint32_t(2)); }); }), TX(12)}; invoke(t21562, NM(947), SITE(14058), t21563, uint32_t(2)); }); }); Value k_14577 = ({ const Value t21566 = S37_14574; ({ const Value t21567[] = {TX(1176), TX(12)}; invoke(t21566, NM(947), SITE(14059), t21567, uint32_t(2)); }); }); const Value t21569 = listOf(({ const Value t21568[] = {T5_14575}; call(G.seats_1293, undefined, t21568, uint32_t(1)); })); Value p_14578 = element(t21569, 0.0); Value q2_14579 = element(t21569, 1.0);
(void)({ const Value t21570 = ({ 0.0; undefined; }); set(m3_14576, NM(57), t21570, SITE(14060)); t21570; });
(void)({ const Value t21571 = k_14577; const Value t21573 = get(t21571, NM(7), SITE(14061)); const double t21574 = (num(t21573) - 0.7); set(t21571, NM(7), Value(t21574), SITE(14062)); t21574; });
(void)(co_await Each{({ const Value t21575 = S37_14574; ({ const Value t21576[] = {({ const Value t21577 = m3_14576; ({ const Value t21578[] = {element(p_14578, 0.0), element(p_14578, 1.0), G.slow2_1299}; invoke(t21577, NM(945), SITE(14063), t21578, uint32_t(3)); }); }), ({ const Value t21579 = k_14577; ({ const Value t21580[] = {add(get(T5_14575, NM(7), SITE(14064)), Value(1.7)), Value((G.TZ_1259 - 0.3)), G.slow2_1299}; invoke(t21579, NM(945), SITE(14065), t21580, uint32_t(3)); }); })}; invoke(t21575, NM(285), SITE(14066), t21576, uint32_t(2)); }); })});
(void)({ const Value t21581 = element(p_14578, 2.0); set(m3_14576, NM(139), t21581, SITE(14067)); t21581; });
(void)({ const Value t21583 = ({ const Value t21582 = TX(921); set(m3_14576, NM(138), t21582, SITE(14068)); t21582; }); set(m3_14576, NM(476), t21583, SITE(14069)); t21583; });
(void)({ const double t21584 = (-1.0); set(k_14577, NM(139), Value(t21584), SITE(14070)); t21584; });
{ double i_14580 = 0.0;
for (; (i_14580 < 4.0); (i_14580 = (i_14580 + 1.0))) {
{
(void)(co_await Each{({ const Value t21586 = S37_14574; ({ const Value t21587[] = {({ const Value t21588 = m3_14576; ({ const Value t21589[] = {({ const Value t21590 = S37_14574; ({ const Value t21591[] = {TX(1327), TX(1066), TX(921)}; invoke(t21590, NM(946), SITE(14071), t21591, uint32_t(3)); }); }), Value(4.0), made(SHAPE(121), {TX(737), TX(1328)})}; invoke(t21588, NM(949), SITE(14072), t21589, uint32_t(3)); }); }), ({ const Value t21592 = k_14577; ({ const Value t21593[] = {({ const Value t21594 = S37_14574; ({ const Value t21595[] = {TX(1006), TX(662), TX(836), TX(202)}; invoke(t21594, NM(946), SITE(14073), t21595, uint32_t(4)); }); }), Value(4.0), made(SHAPE(121), {(truthy(({ const Value t21596 = S37_14574; ({ const Value t21597[] = {Value(0.5)}; invoke(t21596, NM(236), SITE(14074), t21597, uint32_t(1)); }); })) ? TX(737) : ({ 0.0; undefined; })), TX(1329)})}; invoke(t21592, NM(949), SITE(14075), t21593, uint32_t(3)); }); })}; invoke(t21586, NM(285), SITE(14076), t21587, uint32_t(2)); }); })});
if (truthy(({ const Value t21598 = S37_14574; ({ const Value t21599[] = {Value(0.6)}; invoke(t21598, NM(236), SITE(14077), t21599, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21600[] = {S37_14574, k_14577, ({ Value t21603 = get(T5_14575, NM(7), SITE(14078)); add(t21603, ({ const Value t21601 = S37_14574; ({ const Value t21602[] = {Value(1.7), Value(3.2)}; invoke(t21601, NM(140), SITE(14079), t21602, uint32_t(2)); }); })); }), Value(0.35)}; call(G.leap_6404, undefined, t21600, uint32_t(4)); })});
}
}
} }
(void)({ q2_14579; undefined; });
(void)({ const double t21604 = 0.0; set(m3_14576, NM(476), Value(t21604), SITE(14080)); t21604; });
(void)({ const Value t21605 = TX(65); set(m3_14576, NM(138), t21605, SITE(14081)); t21605; });
(void)(co_await Each{({ const Value t21606 = m3_14576; ({ const Value t21607[] = {add(get(T5_14575, NM(7), SITE(14082)), Value(1.2)), Value(24.2), G.slow2_1299}; invoke(t21606, NM(945), SITE(14083), t21607, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21608 = S37_14574; ({ const Value t21609[] = {({ const Value t21610 = m3_14576; ({ const Value t21611[] = {Value(1.0), G.slow2_1299}; invoke(t21610, NM(951), SITE(14084), t21611, uint32_t(2)); }); }), ({ const Value t21612 = k_14577; ({ const Value t21613[] = {Value(1.0), G.slow2_1299}; invoke(t21612, NM(951), SITE(14085), t21613, uint32_t(2)); }); })}; invoke(t21608, NM(285), SITE(14086), t21609, uint32_t(2)); }); })});
co_return undefined;
}
Value w1377(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1377(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38447
Value w1477(const Call& c) { (void)c;     Value a2_14895 = c[0]; 
(void)({ const Value t23639 = ({ 0.0; undefined; }); set(a2_14895, NM(57), t23639, SITE(15405)); t23639; });
(void)({ const Value t23640 = a2_14895; const Value t23642 = get(t23640, NM(7), SITE(15406)); const double t23643 = (num(t23642) - 1.0); set(t23640, NM(7), Value(t23643), SITE(15407)); t23643; });
return undefined;
}
// function 38451
Value w1478(const Call& c) { (void)c;   const Value S37_14892 = c.fn->held_()[0];  Value a2_14896 = c[0]; Value i_14897 = c[1]; 
return ({ const Value t23644 = a2_14896; ({ const Value t23645[] = {add(Value((num(get(S37_14892, NM(7), SITE(15408))) - 2.2)), i_14897), get(S37_14892, NM(133), SITE(15409))}; invoke(t23644, NM(945), SITE(15410), t23645, uint32_t(2)); }); });
}
// function 38539
static Sleeper g1499(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14936 = c.fn->held_()[0]; const Value b_14938 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t23844 = S37_14936; ({ const Value t23845[] = {Value(1.6)}; invoke(t23844, NM(881), SITE(15541), t23845, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23846 = b_14938; ({ const Value t23847[] = {Value((-1.0))}; invoke(t23846, NM(951), SITE(15542), t23847, uint32_t(1)); }); })});
co_return undefined;
}
Value w1499(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1499(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// at15 38669
Value f1518(Value q2_15012, Value X_15007, Box* x_14983, Box* z_14984, Value Z6_15008) { Globals& G = *now_; 
return (less(({ const Value t23983[] = {Value((num(X_15007) - num(x_14983->v)))}; call(G.abs6_1324, undefined, t23983, uint32_t(1)); }), Value(0.000001), 0) ? ({ const Value t23977[] = {z_14984->v, Z6_15008}; call(G.max7_1326, undefined, t23977, uint32_t(2)); }) : ({ Value t23982 = z_14984->v; add(t23982, Value(({ double t23981 = (num(Z6_15008) - num(z_14984->v)); (t23981 * num(({ const Value t23978[] = {Value(1.0), ({ const Value t23979[] = {Value(0.0), Value(({ double t23980 = (num(q2_15012) - num(x_14983->v)); (t23980 / (num(X_15007) - num(x_14983->v))); }))}; call(G.max7_1326, undefined, t23979, uint32_t(2)); })}; call(G.min7_1325, undefined, t23978, uint32_t(2)); }))); }))); }));
}
// leg3 41196
Value f1543(Value l_15242, Value c2_15191) { 
(void)({ const Value t24547 = c2_15191; invoke(t24547, NM(174), SITE(16148), nullptr, uint32_t(0)); });
for (Walk t24548(l_15242); t24548.next();) { const Value t24549 = listOf(t24548.now()); Value a2_15243 = element(t24549, 0.0); Value b_15244 = element(t24549, 1.0); Value t_15245 = element(t24549, 2.0);
(void)({ const Value t24550 = c2_15191; ({ const Value t24551[] = {Value((num(a2_15243) - (num(t_15245) / 2.0))), b_15244}; invoke(t24550, NM(180), SITE(16149), t24551, uint32_t(2)); }); });
}
{ double i_15246 = (num(lengthOf(l_15242, SITE(16150))) - 1.0);
for (; (i_15246 >= 0.0); (i_15246 = (i_15246 - 1.0))) {
(void)({ const Value t24553 = c2_15191; ({ const Value t24554[] = {({ Value t24555 = element(element(l_15242, i_15246), 0.0); add(t24555, Value((num(element(element(l_15242, i_15246), 2.0)) / 2.0))); }), element(element(l_15242, i_15246), 1.0)}; invoke(t24553, NM(180), SITE(16151), t24554, uint32_t(2)); }); });
} }
(void)({ const Value t24556 = c2_15191; invoke(t24556, NM(179), SITE(16152), nullptr, uint32_t(0)); });
return undefined;
}
// function 41283
Value w1551(const Call& c) { (void)c;   const double W9_15277 = num(c.fn->held_()[0]); const Value c2_15191 = c.fn->held_()[1]; const Value q2_15197 = c.fn->held_()[2];   
(void)({ const double t24636 = W9_15277; set(c2_15191, NM(177), Value(t24636), SITE(16219)); t24636; });
(void)({ const Value t24637 = c2_15191; ({ const Value t24638[] = {get(q2_15197, NM(121), SITE(16220))}; invoke(t24637, NM(178), SITE(16221), t24638, uint32_t(1)); }); });
return undefined;
}
// function 41370
Value w1557(const Call& c) { (void)c;   const Value C6_15200 = c.fn->held_()[0]; const Value c2_15191 = c.fn->held_()[1]; const Value q2_15197 = c.fn->held_()[2];   
(void)({ const Value t24688 = get(C6_15200, NM(196), SITE(16285)); set(c2_15191, NM(25), t24688, SITE(16286)); t24688; });
(void)({ const Value t24689 = c2_15191; ({ const Value t24690[] = {get(q2_15197, NM(121), SITE(16287))}; invoke(t24689, NM(176), SITE(16288), t24690, uint32_t(1)); }); });
return undefined;
}
// function 46617
Value w1675(const Call& c) { (void)c;     Value t_16314 = c[0]; 
return ({ const Value t26756 = t_16314; invoke(t26756, NM(1086), SITE(17640), nullptr, uint32_t(0)); });
}
// sitter 46966
Value f1708(double al_16501, Value o_16345, Value a2_16346, Value i_16341, Value d_16347, Value tone3_16358, Value grey_16379, Value base10_16368, Value ctx_16340, double W9_16365, double u_16366) { Globals& G = *now_; 
if (truthy(({ const Value t27334 = ({ const Value t27333 = ({ const bool t27332 = !truthy(get(o_16345, NM(1131), SITE(18166))); t27332 ? Value(t27332) : get(a2_16346, NM(388), SITE(18167)); }); truthy(t27333) ? t27333 : get(a2_16346, NM(954), SITE(18168)); }); truthy(t27334) ? t27334 : Value((al_16501 <= 0.0)); }))) {
return undefined;
}
Value w_16502 = ({ const Value t27335 = get(o_16345, NM(936), SITE(18169)); truthy(t27335) ? t27335 : G.DRIVES_1519; }); const Value t27336 = listOf(element(G.SEAT2_1476, i_16341)); Value X_16503 = element(t27336, 0.0); Value Y_16504 = element(t27336, 1.0); Value free4_16505 = get(d_16347, NM(1121), SITE(18170)); Value top3_16506 = (truthy(free4_16505) ? add(Y_16504, Value(68.0)) : Value(({ Value t27338 = add(Y_16504, Value(66.0)); Jmin(num(t27338), (num(({ const Value t27337[] = {i_16341}; call(G.browOf_1508, undefined, t27337, uint32_t(1)); })) - 8.0)); }))); double e_16507 = Jmax(0.0, (num(add(Y_16504, Value(68.0))) - num(top3_16506))); double hx7_16508 = ((num(X_16503) - 9.0) - (e_16507 * 0.5)); Value s2_16510 = listed({Value((hx7_16508 - 5.0)), Value((num(top3_16506) - 21.0))}); Value line8_16511 = (truthy(free4_16505) ? grey_16379 : ({ const Value t27339[] = {TX(1518)}; call(tone3_16358, undefined, t27339, uint32_t(1)); }));
(void)({ Value t27340 = f1660(glue({X_16503, TX(1), Value((num(Y_16504) - 4.0)), TX(1553), Value((num(X_16503) - 4.0)), TX(1), add(Y_16504, Value(14.0)), TX(1554), element(s2_16510, 0.0), TX(1), Value((num(element(s2_16510, 1.0)) - 6.0)), TX(1553), add(element(s2_16510, 0.0), Value(2.0)), TX(1), add(element(s2_16510, 1.0), Value(2.0)), TX(1555)})); f1710(t27340, f1709(get(w_16502, NM(176), SITE(18171)), free4_16505, tone3_16358), base10_16368, al_16501, ctx_16340, line8_16511, free4_16505, W9_16365, u_16366); });
(void)({ Value t27341 = f1660(glue({Value((hx7_16508 - 2.0)), TX(1), Value((num(top3_16506) - 18.0)), TX(1556), Value((hx7_16508 - 0.5)), TX(1), Value((num(top3_16506) - 8.0)), TX(1557)})); f1710(t27341, f1709(get(w_16502, NM(84), SITE(18172)), free4_16505, tone3_16358), base10_16368, al_16501, ctx_16340, line8_16511, free4_16505, W9_16365, u_16366); });
(void)({ Value t27343 = f1660(glue({element(s2_16510, 0.0), TX(1), Value((num(element(s2_16510, 1.0)) - 4.0)), TX(1558), add(element(s2_16510, 0.0), Value(14.0)), TX(1), Value((num(element(s2_16510, 1.0)) - 24.0)), TX(1559), add(X_16503, Value(34.0)), TX(1), Value(({ double t27342 = (num(element(s2_16510, 1.0)) - 12.0); Jmin(t27342, num(add(Y_16504, Value(32.0)))); })), TX(1557)})); f1710(t27343, f1709(get(w_16502, NM(176), SITE(18173)), free4_16505, tone3_16358), base10_16368, al_16501, ctx_16340, line8_16511, free4_16505, W9_16365, u_16366); });
(void)({ const Value t27344 = ctx_16340; invoke(t27344, NM(31), SITE(18174), nullptr, uint32_t(0)); });
(void)({ const Value t27345 = ctx_16340; ({ const Value t27346[] = {Value(hx7_16508), top3_16506}; invoke(t27345, NM(195), SITE(18175), t27346, uint32_t(2)); }); });
if (truthy(get(w_16502, NM(98), SITE(18176)))) {
{
(void)({ Value t27347 = call(G.HAT_1491, undefined, nullptr, uint32_t(0)); f1710(t27347, f1709(get(w_16502, NM(98), SITE(18177)), free4_16505, tone3_16358), base10_16368, al_16501, ctx_16340, line8_16511, free4_16505, W9_16365, u_16366); });
(void)({ const double t27348 = (num(base10_16368) * al_16501); set(ctx_16340, NM(45), Value(t27348), SITE(18178)); t27348; });
(void)({ const Value t27349 = G.GLASS4_1471; set(ctx_16340, NM(25), t27349, SITE(18179)); t27349; });
(void)({ const Value t27350 = ctx_16340; ({ const Value t27351[] = {call(G.VISOR_1492, undefined, nullptr, uint32_t(0))}; invoke(t27350, NM(176), SITE(18180), t27351, uint32_t(1)); }); });
}
} else {
{
Value h4_16516 = construct(global(NM(386), SITE(18181)), nullptr, uint32_t(0)); Value t_16517 = construct(global(NM(386), SITE(18182)), nullptr, uint32_t(0));
(void)({ const Value t27352 = h4_16516; ({ const Value t27353[] = {Value(0.0), Value(0.0), Value(10.0), Value(0.0), Value(G.TAU23_1468)}; invoke(t27352, NM(190), SITE(18183), t27353, uint32_t(5)); }); });
(void)f1710(h4_16516, f1709(get(w_16502, NM(84), SITE(18184)), free4_16505, tone3_16358), base10_16368, al_16501, ctx_16340, line8_16511, free4_16505, W9_16365, u_16366);
(void)({ const Value t27354 = t_16517; ({ const Value t27355[] = {Value((-0.9)), Value(0.9), Value(10.7), Value(0.35), Value((M_PI + 0.55))}; invoke(t27354, NM(190), SITE(18185), t27355, uint32_t(5)); }); });
(void)({ const Value t27356 = t_16517; invoke(t27356, NM(179), SITE(18186), nullptr, uint32_t(0)); });
(void)({ const Value t27357 = f1709(get(w_16502, NM(156), SITE(18187)), free4_16505, tone3_16358); set(ctx_16340, NM(25), t27357, SITE(18188)); t27357; });
(void)({ const Value t27358 = ctx_16340; ({ const Value t27359[] = {t_16517}; invoke(t27358, NM(176), SITE(18189), t27359, uint32_t(1)); }); });
}
}
(void)({ const Value t27360 = ctx_16340; invoke(t27360, NM(38), SITE(18190), nullptr, uint32_t(0)); });
return undefined;
}
// function 54361
Value w1846(const Call& c) { Globals& G = *now_; (void)c;   const double v_17966 = num(c.fn->held_()[0]); const Value sd_17941 = c.fn->held_()[1]; const Value m3_17931 = c.fn->held_()[2];  Value p_17967 = c[0]; 
return Value(({ Value t30826 = element(p_17967, 1.0); (num(t30826) - ((v_17966 + (0.5 * num(({ const Value t30825[] = {sd_17941, Value(1010.0), Value((num(element(p_17967, 3.0)) / 13.0))}; call(G.noise_229, undefined, t30825, uint32_t(3)); })))) * num(m3_17931))); }));
}
// function 54481
Value w1864(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17941 = c.fn->held_()[0]; const double line8_18070 = num(c.fn->held_()[1]); const Value S37_18069 = c.fn->held_()[2];  Value X_18073 = c[0]; Value t_18074 = c[1]; Value i_18075 = c[2]; 
double r_18076 = (0.05 + (0.17 * Jpow(num(({ const Value t30897[] = {sd_17941, Value(1032.0), i_18075}; call(G.hash_228, undefined, t30897, uint32_t(3)); })), 2.2))); double v_18077 = ({ double t30900 = (line8_18070 + (0.5 * num(({ const Value t30898[] = {sd_17941, Value(1010.0), Value((num(X_18073) / 13.0))}; call(G.noise_229, undefined, t30898, uint32_t(3)); })))); (t30900 + ((num(({ const Value t30899[] = {sd_17941, Value(1033.0), i_18075}; call(G.hash_228, undefined, t30899, uint32_t(3)); })) - 0.5) * 0.5)); });
if ((v_18077 < (num(t_18074) - 0.6))) {
(void)({ const Value t30901 = S37_18069; ({ const Value t30902[] = {listed({X_18073, Value(v_18077), Value(r_18076), i_18075})}; invoke(t30901, NM(2), SITE(20169), t30902, uint32_t(1)); }); });
}
return undefined;
}
// lane3 55068
Value f1906(double l_18412, double n3_18408, Value world_18313) { 
return ((l_18412 < n3_18408) ? Value(function(w1907, "", 0, {Value(l_18412)}, 2)) : Value(function(w1908, "", 1, {world_18313, Value(l_18412), Value(n3_18408)}, 2)));
}
// function 55296
Value w1971(const Call& c) { (void)c;     Value q2_18680 = c[0]; 
return Value(less(get(q2_18680, NM(523), SITE(20771)), Value(0.3), 1));
}
// yard3 58696
Value f2127(Box* near13_19526, Box* X12_19518, Box* X02_19517, Box* FARS2_19512, Value world_19384, Box* along3_19600, Box* frost_19472, Box* L3_19439, Box* c2_19382, Box* PX_19418, Box* PY_19419, Box* smear_19483, Box* line8_19478, Value box10_19383, Box* right_19417, Box* tone3_19482, Box* airy2_19480, Box* carX_19413, Box* s2_19405, Box* f3_19403, Box* dz_19395, Box* yh_19415, Box* H0_19412, Box* snowy7_19471, Box* white2_19433, Box* ground5_19475, Value st4_19385, Box* here3_19410) { 
for (Walk t35912(near13_19526->v); t35912.next();) { Value t_20367 = t35912.now();
if ((((equal(get(t_20367, NM(56), SITE(23127)), TX(56)) && !truthy(get(t_20367, NM(119), SITE(23128)))) && ({ Value t35913 = add(get(t_20367, NM(77), SITE(23129)), Value(60.0)); less(t35913, add(X12_19518->v, Value(12.0)), 0); })) && ({ double t35914 = (num(get(t_20367, NM(75), SITE(23130))) - 80.0); (t35914 > (num(X02_19517->v) - 12.0)); }))) {
(void)f2128(t_20367, X02_19517, X12_19518, along3_19600, world_19384, frost_19472, L3_19439, FARS2_19512, c2_19382, PX_19418, PY_19419, smear_19483, line8_19478, snowy7_19471, white2_19433, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412);
}
}
(void)({ Value t35915 = add(FARS2_19512->v, Value(0.3)); Value t35916 = get(world_19384, NM(40), SITE(23131)); f2090(Value(60.5), t35915, t35916, get(world_19384, NM(40), SITE(23132)), near13_19526, box10_19383, right_19417, c2_19382, tone3_19482, line8_19478, L3_19439, airy2_19480, PX_19418, PY_19419, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412, frost_19472, snowy7_19471, white2_19433, ground5_19475, st4_19385, here3_19410); });
return undefined;
}
// all6 58975
Value f2145(double most_20528, Box* c2_19382, Value l_20524, Value draw4_20525) { 
(void)({ const Value t36416 = c2_19382->v; invoke(t36416, NM(174), SITE(23444), nullptr, uint32_t(0)); });
{ double i_20529 = 0.0;
for (; ({ double t36418 = i_20529; less(Value(t36418), lengthOf(l_20524, SITE(23445)), 0); }); (void)(i_20529 = (i_20529 + 5.0))) {
if (less(element(l_20524, (i_20529 + 3.0)), Value(most_20528), 2)) {
(void)({ const Value t36419[] = {Value(i_20529)}; call(draw4_20525, undefined, t36419, uint32_t(1)); });
}
} }
return undefined;
}
// little_ 59706
Value f2190(Value q2_20871, Box* f3_19403, Box* dz_19395, Box* PX_19418, Box* PY_19419, Value world_19384, Box* land2_19400, Box* line8_19478, Box* airy2_19480, Box* tone3_19482, Box* L3_19439, Box* c2_19382, Box* SOFT9_19442, Box* herd_19597, Box* time_19397, Box* here3_19410, Box* dust2_19598, Box* veh_19639, Box* turn5_19399, Box* white2_19433, Box* blinkOn_19599, Box* folk3_19593, Box* looks_19592, Box* RG_19396, Box* v_19392, Box* s2_19405, Box* frost_19472, Box* LEAFS2_19467, Box* stroll2_19594, Value st4_19385, Box* carX_19413, Box* yh_19415, Box* H0_19412, Box* keep4_19493, Box* big3_19486, Box* sunX_19424, Box* view10_19420, Box* along3_19600, Box* inTunnel_19499, Value box10_19383, Box* right_19417, Box* vel_19391, Box* k_19402, Box* bot_19416, Box* X02_19517, Box* X12_19518, Box* pale2_19477, Box* here__19437, Box* sky2_19421, Box* lamps3_19452, Box* lampK_19449, Box* glare_19456, Box* thick_19458, Box* win3_19461, Box* hour_19457, Box* dew_19485, Box* doy_19428, Box* sunEl_19422, Box* bare6_19430, Box* autumn2_19429, Box* snow2_19431, Box* ra_19434, Box* rb_19435, Box* rt_19436, Box* now4_19464, Box* own9_19390, Box* len2_19401, Box* water5_19498, Box* seaNow_19507, Box* FARS2_19512, Box* motor_19513, Box* across3_19558, Box* dry6_19473, Box* ground5_19475, Box* rock3_19476, Box* smear_19483, Box* ride6_19637, Box* lives_19589, Box* animal_19595, Box* headlamp_19641, Box* near13_19526, Box* clearOf_19533, Box* kit__19489, Box* WX_19440, Box* note2_19487, Box* rests_19386, Box* gone__19398, Box* snowy7_19471, Box* mo_19389, Box* need3_19447, Box* facing_19426, Box* w_19387) { Globals& G = *now_; 
const Value t37464 = q2_20871; needObject(t37464); Value z_20872 = get(t37464, NM(133), SITE(24028)); Value r_20873 = get(t37464, NM(152), SITE(24029)); Value name_20874 = get(t37464, NM(64), SITE(24030)); double m3_20875 = (num(f3_19403->v) / num(add(z_20872, dz_19395->v))); Value X_20876 = get(q2_20871, NM(77), SITE(24031)); Value at15_20877 = Value(function(w2191, "at15", 1, {Value(reinterpret_cast<uint64_t>(PX_19418), 0), z_20872, Value(reinterpret_cast<uint64_t>(PY_19419), 0), world_19384, Value(reinterpret_cast<uint64_t>(land2_19400), 0), Value(reinterpret_cast<uint64_t>(carX_19413), 0), Value(reinterpret_cast<uint64_t>(s2_19405), 0), Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0), Value(reinterpret_cast<uint64_t>(yh_19415), 0), Value(reinterpret_cast<uint64_t>(H0_19412), 0)}, 2)); Value ink_20878 = ({ const Value t37465[] = {line8_19478->v, Value((0.66 * (1.0 - (f2337(z_20872, st4_19385, here3_19410) * 0.8))))}; call(G.css2_1813, undefined, t37465, uint32_t(2)); }); Value fill_20879 = Value(function(w2192, "fill", 1, {Value(reinterpret_cast<uint64_t>(tone3_19482), 0), z_20872, Value(reinterpret_cast<uint64_t>(L3_19439), 0), Value(reinterpret_cast<uint64_t>(ground5_19475), 0), Value(reinterpret_cast<uint64_t>(airy2_19480), 0), st4_19385, Value(reinterpret_cast<uint64_t>(here3_19410), 0)}, 2)); const Value t37467 = listOf((truthy(({ const bool t37466 = less(z_20872, Value(52.0), 3); !t37466 ? Value(t37466) : element(G.SPAN2_1920, name_20874); })) ? listed({f2318(X_20876, z_20872, carX_19413, s2_19405, f3_19403, dz_19395), Value((f2319(f2166(name_20874, X_20876, z_20872, st4_19385, land2_19400), z_20872, yh_19415, H0_19412, f3_19403, dz_19395) + 1.0))}) : f2191(X_20876, PX_19418, z_20872, PY_19419, world_19384, land2_19400, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412))); Value x_20880 = element(t37467, 0.0); Value y_20881 = element(t37467, 1.0);
(void)({ const Value t37468 = c2_19382->v; invoke(t37468, NM(31), SITE(24032), nullptr, uint32_t(0)); });
Value shade8_20882 = Value(function(w2193, "shade8", 3, {Value(reinterpret_cast<uint64_t>(L3_19439), 0), Value(reinterpret_cast<uint64_t>(SOFT9_19442), 0), Value(reinterpret_cast<uint64_t>(c2_19382), 0), Value(m3_20875)}, 2)); Value put7_20883 = Value(function(w2194, "put7", 4, {Value(reinterpret_cast<uint64_t>(c2_19382), 0), Value(m3_20875), ink_20878, fill_20879, Value(reinterpret_cast<uint64_t>(tone3_19482), 0), z_20872, Value(reinterpret_cast<uint64_t>(L3_19439), 0), Value(reinterpret_cast<uint64_t>(ground5_19475), 0), Value(reinterpret_cast<uint64_t>(airy2_19480), 0), st4_19385, Value(reinterpret_cast<uint64_t>(here3_19410), 0)}, 2)); Value field4_20884 = Value(function(w2195, "field4", 1, {z_20872, world_19384, Value(reinterpret_cast<uint64_t>(land2_19400), 0)}, 2)); Value own10_20885 = ({ Value t37470; t37470 = ({ const Value t37471 = get(get(world_19384, NM(78), SITE(24033)), NM(1460), SITE(24034)); if (t37471.none()) goto L37469; element(t37471, name_20874); }); L37469: t37470; });
if (truthy(own10_20885)) {
(void)({ const Value t37472[] = {f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489), q2_20871, made(SHAPE(418), {x_20880, y_20881, Value(m3_20875), X_20876, z_20872, r_20873, at15_20877, ink_20878, fill_20879, shade8_20882, put7_20883, field4_20884})}; call(own10_20885, undefined, t37472, uint32_t(3)); });
} else {
if (equal(name_20874, TX(1845))) {
{
double n3_20900 = double(i32((4.0 + (num(({ const Value t37473[] = {Value(1.0)}; call(r_20873, undefined, t37473, uint32_t(1)); })) * 6.0))) | i32(0.0));
{ double j_20901 = 0.0;
for (; (j_20901 < n3_20900); (j_20901 = (j_20901 + 1.0))) {
{
const Value t37477 = listOf(f2191(({ Value t37476 = add(X_20876, Value(((j_20901 - (n3_20900 / 2.0)) * 7.0))); add(t37476, Value((4.0 * num(({ const Value t37475[] = {Value(971.0), Value(j_20901), get(q2_20871, NM(135), SITE(24035))}; call(G.hash_228, undefined, t37475, uint32_t(3)); }))))); }), PX_19418, z_20872, PY_19419, world_19384, land2_19400, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412)); Value x12_20902 = element(t37477, 0.0); Value y12_20903 = element(t37477, 1.0);
bool side7_20904 = less(({ const Value t37478[] = {Value(972.0), Value(j_20901), get(q2_20871, NM(135), SITE(24036))}; call(G.hash_228, undefined, t37478, uint32_t(3)); }), Value(0.45), 0); Value straw2_20905 = ({ Value t37479 = listed({listed({Value(182.0), Value(158.0), Value(98.0)}), listed({Value(170.0), Value(146.0), Value(88.0)})}); element(t37479, double(i32(j_20901) & i32(1.0))); });
(void)f2193(x12_20902, y12_20903, Value((side7_20904 ? 0.75 : 0.7)), L3_19439, SOFT9_19442, c2_19382, m3_20875);
(void)f2194((side7_20904 ? TX(1846) : TX(1847)), x12_20902, y12_20903, straw2_20905, undefined, c2_19382, m3_20875, ink_20878, fill_20879, tone3_19482, z_20872, L3_19439, ground5_19475, airy2_19480, st4_19385, here3_19410);
}
} }
}
} else {
if (truthy(element(G.HERD_1930, name_20874))) {
(void)f2206(q2_20871, name_20874, undefined, L3_19439, c2_19382, WX_19440, here3_19410, time_19397, s2_19405, v_19392, land2_19400, animal_19595, lampK_19449, glare_19456, PX_19418, PY_19419, f3_19403, dz_19395, note2_19487, box10_19383, right_19417, world_19384, tone3_19482, airy2_19480, line8_19478, carX_19413, yh_19415, H0_19412, st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, vel_19391, k_19402, bot_19416, X02_19517, X12_19518, pale2_19477, white2_19433, here__19437, sky2_19421, lamps3_19452, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, across3_19558, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489);
} else {
if (equal(name_20874, TX(1848))) {
{
double T6_20906 = 66.0; double u_20907 = Jmod(num(({ double t37481 = (num(time_19397->v) / T6_20906); add(Value(t37481), ({ const Value t37480[] = {Value(1.0)}; call(r_20873, undefined, t37480, uint32_t(1)); })); })), 2.0); double on13_20908 = ((u_20907 < 1.0) ? u_20907 : (2.0 - u_20907)); double dir_20909 = ((u_20907 < 1.0) ? 1.0 : (-1.0)); double X13_20910 = ((num(X_20876) - 90.0) + (180.0 * on13_20908));
if (less(get(here3_19410->v, NM(508), SITE(24037)), Value(0.3), 0)) {
(void)f2208(Value((X13_20910 - (dir_20909 * 2.5))), field4_20884, z_20872, Value(dir_20909), Value(8.0), Value(34.0), Value(2.4), Value(0.4), Value(2.7), f3_19403, dz_19395, time_19397, c2_19382, PX_19418, PY_19419, tone3_19482, L3_19439, here3_19410, carX_19413, s2_19405, yh_19415, H0_19412, ground5_19475, airy2_19480, st4_19385);
}
(void)f2280(made(SHAPE(419), {(less(({ const Value t37482[] = {Value(3.0)}; call(r_20873, undefined, t37482, uint32_t(1)); }), Value(0.5), 0) ? TX(1849) : TX(1848)), (less(({ const Value t37483[] = {Value(3.0)}; call(r_20873, undefined, t37483, uint32_t(1)); }), Value(0.5), 0) ? TX(1850) : TX(2)), Value(X13_20910), Value(dir_20909), Value(2.7), Value(5.0), (less(({ const Value t37484[] = {Value(2.0)}; call(r_20873, undefined, t37484, uint32_t(1)); }), Value(0.5), 0) ? TX(1851) : TX(1852)), Value((180.0 * on13_20908)), Value(1.0)}), z_20872, field4_20884, undefined, note2_19487, c2_19382, rests_19386, f3_19403, dz_19395, world_19384, tone3_19482, L3_19439, airy2_19480, pale2_19477, time_19397, PX_19418, PY_19419, mo_19389, need3_19447, carX_19413, s2_19405, yh_19415, H0_19412, facing_19426, sunX_19424, w_19387, near13_19526, st4_19385, keep4_19493, big3_19486, turn5_19399, view10_19420, along3_19600, inTunnel_19499, box10_19383, right_19417, land2_19400, v_19392, vel_19391, k_19402, bot_19416, X02_19517, X12_19518, line8_19478, white2_19433, here3_19410, here__19437, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, across3_19558, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, clearOf_19533, kit__19489);
}
} else {
if (equal(name_20874, TX(1844))) {
{
double u_20911 = Jmod(num(({ double t37486 = (num(time_19397->v) / 95.0); add(Value(t37486), ({ const Value t37485[] = {Value(1.0)}; call(r_20873, undefined, t37485, uint32_t(1)); })); })), 2.0); double dir_20912 = ((u_20911 < 1.0) ? 1.0 : (-1.0)); double X13_20913 = (num(add(X_20876, Value((((u_20911 < 1.0) ? u_20911 : (2.0 - u_20911)) * 640.0)))) - 320.0);
(void)f2208(Value((X13_20913 - (dir_20912 * 2.0))), field4_20884, z_20872, Value(dir_20912), Value(18.0), Value(85.0), Value(9.0), Value(0.42), Value(6.7), f3_19403, dz_19395, time_19397, c2_19382, PX_19418, PY_19419, tone3_19482, L3_19439, here3_19410, carX_19413, s2_19405, yh_19415, H0_19412, ground5_19475, airy2_19480, st4_19385);
(void)f2280(made(SHAPE(420), {TX(1338), Value(X13_20913), Value(dir_20912), Value(6.7), Value(5.2), TX(1853), Value((640.0 * ((u_20911 < 1.0) ? u_20911 : (2.0 - u_20911))))}), z_20872, field4_20884, undefined, note2_19487, c2_19382, rests_19386, f3_19403, dz_19395, world_19384, tone3_19482, L3_19439, airy2_19480, pale2_19477, time_19397, PX_19418, PY_19419, mo_19389, need3_19447, carX_19413, s2_19405, yh_19415, H0_19412, facing_19426, sunX_19424, w_19387, near13_19526, st4_19385, keep4_19493, big3_19486, turn5_19399, view10_19420, along3_19600, inTunnel_19499, box10_19383, right_19417, land2_19400, v_19392, vel_19391, k_19402, bot_19416, X02_19517, X12_19518, line8_19478, white2_19433, here3_19410, here__19437, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, across3_19558, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, clearOf_19533, kit__19489);
}
} else {
if (equal(name_20874, TX(1023))) {
{
double u_20914 = Jmod(num(({ Value t37488 = add(TX(1023), Value(double(i32((num(({ const Value t37487[] = {Value(1.0)}; call(r_20873, undefined, t37487, uint32_t(1)); })) * 10000.0)) | i32(0.0)))); f2317(t37488, Value((1.2 + (0.35 * num(get(here3_19410->v, NM(334), SITE(24038)))))), gone__19398); })), 340.0); const Value t37489 = listOf(f2191(Value((num(add(X_20876, Value(170.0))) - u_20914)), PX_19418, z_20872, PY_19419, world_19384, land2_19400, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412)); Value x12_20915 = element(t37489, 0.0); Value y12_20916 = element(t37489, 1.0);
if (less(get(here3_19410->v, NM(508), SITE(24039)), Value(0.3), 0)) {
{
double hop2_20917 = (std::fabs(std::sin((u_20914 * 1.1))) * 0.45); double R4_20918 = (0.45 * m3_20875);
(void)f2193(x12_20915, y12_20916, Value((0.42 * (1.0 - (0.5 * hop2_20917)))), L3_19439, SOFT9_19442, c2_19382, m3_20875);
(void)({ const Value t37490 = c2_19382->v; ({ const Value t37491[] = {x12_20915, Value(((num(y12_20916) - (hop2_20917 * m3_20875)) - R4_20918))}; invoke(t37490, NM(195), SITE(24040), t37491, uint32_t(2)); }); });
(void)({ const Value t37492 = c2_19382->v; ({ const Value t37493[] = {Value(((-u_20914) / 0.45))}; invoke(t37492, NM(583), SITE(24041), t37493, uint32_t(1)); }); });
(void)({ Value t37495 = c2_19382->v; ({ const Value t37494 = f2192(listed({Value(176.0), Value(146.0), Value(96.0)}), undefined, tone3_19482, z_20872, L3_19439, ground5_19475, airy2_19480, st4_19385, here3_19410); set(t37495, NM(173), t37494, SITE(24042)); t37494; }); });
(void)({ const double t37496 = 0.8; set(c2_19382->v, NM(177), Value(t37496), SITE(24043)); t37496; });
(void)({ const Value t37497 = c2_19382->v; invoke(t37497, NM(174), SITE(24044), nullptr, uint32_t(0)); });
{ double j_20919 = 0.0;
for (; (j_20919 < 7.0); (j_20919 = (j_20919 + 1.0))) {
{
double a2_20920 = (j_20919 * 0.9);
(void)({ const Value t37499 = c2_19382->v; ({ const Value t37500[] = {Value((std::cos(a2_20920) * R4_20918)), Value((std::sin(a2_20920) * R4_20918))}; invoke(t37499, NM(181), SITE(24045), t37500, uint32_t(2)); }); });
(void)({ const Value t37501 = c2_19382->v; ({ const Value t37502[] = {Value(((std::sin(j_20919) * R4_20918) * 0.7)), Value(((std::cos((j_20919 * 2.0)) * R4_20918) * 0.7)), Value((std::cos((a2_20920 + 2.4)) * R4_20918)), Value((std::sin((a2_20920 + 2.4)) * R4_20918))}; invoke(t37501, NM(227), SITE(24046), t37502, uint32_t(4)); }); });
}
} }
(void)({ const Value t37503 = c2_19382->v; ({ const Value t37504[] = {Value(0.0), Value(0.0), Value((R4_20918 * 0.9)), Value(0.0), Value(G.TAU34_1876)}; invoke(t37503, NM(190), SITE(24047), t37504, uint32_t(5)); }); });
(void)({ const Value t37505 = c2_19382->v; invoke(t37505, NM(178), SITE(24048), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(name_20874, TX(1854))) {
{
(void)f2193(x_20880, y_20881, Value(3.0), L3_19439, SOFT9_19442, c2_19382, m3_20875);
(void)f2194(TX(1854), x_20880, y_20881, listed({Value(120.0), Value(74.0), Value(58.0)}), undefined, c2_19382, m3_20875, ink_20878, fill_20879, tone3_19482, z_20872, L3_19439, ground5_19475, airy2_19480, st4_19385, here3_19410);
double a2_20921 = (std::sin(({ double t37507 = (num(time_19397->v) * 0.9); (t37507 + (num(({ const Value t37506[] = {Value(1.0)}; call(r_20873, undefined, t37506, uint32_t(1)); })) * 6.0)); })) * 0.3); double S37_20922 = std::sin(a2_20921); double K_20923 = std::cos(a2_20921);
(void)({ const Value t37508 = ink_20878; set(c2_19382->v, NM(173), t37508, SITE(24049)); t37508; });
(void)({ const double t37509 = Jmax(1.2, (0.28 * m3_20875)); set(c2_19382->v, NM(177), Value(t37509), SITE(24050)); t37509; });
(void)({ const Value t37510 = c2_19382->v; invoke(t37510, NM(174), SITE(24051), nullptr, uint32_t(0)); });
(void)({ const Value t37511 = c2_19382->v; ({ Arr* t37512 = array(1); spread(t37512, f2196((-1.9), 0.0, x_20880, K_20923, S37_20922, m3_20875, y_20881)); const Value t37512r = invoke(t37511, NM(181), SITE(24052), t37512->a, uint32_t(t37512->n)); keep(t37512); t37512r; }); });
(void)({ const Value t37513 = c2_19382->v; ({ Arr* t37514 = array(1); spread(t37514, f2196(2.3, 0.0, x_20880, K_20923, S37_20922, m3_20875, y_20881)); const Value t37514r = invoke(t37513, NM(180), SITE(24053), t37514->a, uint32_t(t37514->n)); keep(t37514); t37514r; }); });
(void)({ const Value t37515 = c2_19382->v; invoke(t37515, NM(178), SITE(24054), nullptr, uint32_t(0)); });
(void)({ const double t37516 = 1.0; set(c2_19382->v, NM(177), Value(t37516), SITE(24055)); t37516; });
(void)({ Value t37518 = c2_19382->v; ({ const Value t37517 = f2192(listed({Value(120.0), Value(74.0), Value(58.0)}), undefined, tone3_19482, z_20872, L3_19439, ground5_19475, airy2_19480, st4_19385, here3_19410); set(t37518, NM(25), t37517, SITE(24056)); t37517; }); });
(void)({ const Value t37519 = c2_19382->v; invoke(t37519, NM(174), SITE(24057), nullptr, uint32_t(0)); });
(void)({ const Value t37520 = c2_19382->v; ({ Arr* t37521 = array(1); spread(t37521, f2196(2.2, 0.8, x_20880, K_20923, S37_20922, m3_20875, y_20881)); const Value t37521r = invoke(t37520, NM(181), SITE(24058), t37521->a, uint32_t(t37521->n)); keep(t37521); t37521r; }); });
(void)({ const Value t37522 = c2_19382->v; ({ Arr* t37523 = array(2); spread(t37523, f2196(3.1, 0.0, x_20880, K_20923, S37_20922, m3_20875, y_20881)); spread(t37523, f2196(2.2, (-1.1), x_20880, K_20923, S37_20922, m3_20875, y_20881)); const Value t37523r = invoke(t37522, NM(227), SITE(24059), t37523->a, uint32_t(t37523->n)); keep(t37523); t37523r; }); });
(void)({ const Value t37524 = c2_19382->v; invoke(t37524, NM(179), SITE(24060), nullptr, uint32_t(0)); });
(void)({ const Value t37525 = c2_19382->v; invoke(t37525, NM(176), SITE(24061), nullptr, uint32_t(0)); });
(void)({ const Value t37526 = c2_19382->v; invoke(t37526, NM(178), SITE(24062), nullptr, uint32_t(0)); });
Value e_20925 = f2196(2.65, (-0.4), x_20880, K_20923, S37_20922, m3_20875, y_20881);
(void)({ const Value t37527 = c2_19382->v; invoke(t37527, NM(174), SITE(24063), nullptr, uint32_t(0)); });
(void)({ const Value t37528 = c2_19382->v; ({ const Value t37529[] = {add(x_20880, Value((2.65 * m3_20875))), element(e_20925, 1.0)}; invoke(t37528, NM(181), SITE(24064), t37529, uint32_t(2)); }); });
(void)({ const Value t37530 = c2_19382->v; ({ const Value t37531[] = {add(x_20880, Value((2.65 * m3_20875))), y_20881}; invoke(t37530, NM(180), SITE(24065), t37531, uint32_t(2)); }); });
Value b_20926 = f2196((-1.8), 0.0, x_20880, K_20923, S37_20922, m3_20875, y_20881);
(void)({ const Value t37532 = c2_19382->v; ({ const Value t37533[] = {element(b_20926, 0.0), element(b_20926, 1.0)}; invoke(t37532, NM(181), SITE(24066), t37533, uint32_t(2)); }); });
(void)({ const Value t37534 = c2_19382->v; ({ const Value t37535[] = {Value((num(x_20880) - (1.65 * m3_20875))), Value((num(y_20881) - (1.5 * m3_20875)))}; invoke(t37534, NM(180), SITE(24067), t37535, uint32_t(2)); }); });
(void)({ const Value t37536 = c2_19382->v; invoke(t37536, NM(178), SITE(24068), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_20874, TX(1855))) {
{
(void)f2194(TX(1855), x_20880, y_20881, listed({Value(120.0), Value(96.0), Value(80.0)}), undefined, c2_19382, m3_20875, ink_20878, fill_20879, tone3_19482, z_20872, L3_19439, ground5_19475, airy2_19480, st4_19385, here3_19410);
(void)({ const Value t37537 = ink_20878; set(c2_19382->v, NM(173), t37537, SITE(24069)); t37537; });
(void)({ const double t37538 = 0.8; set(c2_19382->v, NM(177), Value(t37538), SITE(24070)); t37538; });
(void)({ const Value t37539 = c2_19382->v; invoke(t37539, NM(174), SITE(24071), nullptr, uint32_t(0)); });
Value t_20929 = f2317(TX(1856), Value((num(({ const Value t37540[] = {get(here3_19410->v, NM(334), SITE(24072)), Value(1.0), Value(8.0)}; call(G.clamp4_224, undefined, t37540, uint32_t(3)); })) * 0.35)), gone__19398);
{ double j_20930 = 0.0;
for (; (j_20930 < 9.0); (j_20930 = (j_20930 + 1.0))) {
{
Value a2_20931 = add(t_20929, Value((({ double t37542 = j_20930; (t37542 * G.TAU34_1876); }) / 9.0)));
(void)({ const Value t37543 = c2_19382->v; ({ const Value t37544[] = {x_20880, Value((num(y_20881) - (8.2 * m3_20875)))}; invoke(t37543, NM(181), SITE(24073), t37544, uint32_t(2)); }); });
(void)({ const Value t37545 = c2_19382->v; ({ const Value t37546[] = {add(x_20880, Value(((std::cos(num(a2_20931)) * 1.5) * m3_20875))), Value((num(y_20881) - ((8.2 + (std::sin(num(a2_20931)) * 1.7)) * m3_20875)))}; invoke(t37545, NM(180), SITE(24074), t37546, uint32_t(2)); }); });
}
} }
(void)({ const Value t37547 = c2_19382->v; ({ const Value t37548[] = {x_20880, Value((num(y_20881) - (8.2 * m3_20875)))}; invoke(t37547, NM(181), SITE(24075), t37548, uint32_t(2)); }); });
(void)({ const Value t37549 = c2_19382->v; ({ const Value t37550[] = {Value((num(x_20880) - (2.2 * m3_20875))), Value((num(y_20881) - (8.2 * m3_20875)))}; invoke(t37549, NM(180), SITE(24076), t37550, uint32_t(2)); }); });
(void)({ const Value t37551 = c2_19382->v; ({ const Value t37552[] = {Value((num(x_20880) - (2.2 * m3_20875))), Value((num(y_20881) - (8.7 * m3_20875)))}; invoke(t37551, NM(181), SITE(24077), t37552, uint32_t(2)); }); });
(void)({ const Value t37553 = c2_19382->v; ({ const Value t37554[] = {Value((num(x_20880) - (3.0 * m3_20875))), Value((num(y_20881) - (8.9 * m3_20875)))}; invoke(t37553, NM(180), SITE(24078), t37554, uint32_t(2)); }); });
(void)({ const Value t37555 = c2_19382->v; ({ const Value t37556[] = {Value((num(x_20880) - (3.0 * m3_20875))), Value((num(y_20881) - (7.5 * m3_20875)))}; invoke(t37555, NM(180), SITE(24079), t37556, uint32_t(2)); }); });
(void)({ const Value t37557 = c2_19382->v; ({ const Value t37558[] = {Value((num(x_20880) - (2.2 * m3_20875))), Value((num(y_20881) - (7.7 * m3_20875)))}; invoke(t37557, NM(180), SITE(24080), t37558, uint32_t(2)); }); });
(void)({ const Value t37559 = c2_19382->v; invoke(t37559, NM(179), SITE(24081), nullptr, uint32_t(0)); });
(void)({ const Value t37560 = c2_19382->v; invoke(t37560, NM(178), SITE(24082), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_20874, TX(1857))) {
{
Value B14_20932 = ({ const Value t37561 = get(get(world_19384, NM(78), SITE(24083)), NM(1462), SITE(24084)); truthy(t37561) ? t37561 : Value(object()); }); Value l_20933 = ({ const Value t37563 = ({ const Value t37562 = element(B14_20932, get(here3_19410->v, NM(393), SITE(24085))); truthy(t37562) ? t37562 : element(B14_20932, TX(2)); }); truthy(t37563) ? t37563 : listed({TX(1858)}); }); Value t_20934 = element(l_20933, double(i32(({ Value t37565 = ({ const Value t37564[] = {get(world_19384, NM(131), SITE(24086)), get(q2_20871, NM(135), SITE(24087)), Value(5.0)}; call(G.spread_1934, undefined, t37564, uint32_t(3)); }); (num(t37565) * num(lengthOf(l_20933, SITE(24088)))); })) | i32(0.0)));
(void)({ Value t37567 = c2_19382->v; ({ const Value t37566 = f2192(listed({Value(96.0), Value(90.0), Value(82.0)}), undefined, tone3_19482, z_20872, L3_19439, ground5_19475, airy2_19480, st4_19385, here3_19410); set(t37567, NM(25), t37566, SITE(24089)); t37566; }); });
for (Walk t37568(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t37568.next();) { Value u_20935 = t37568.now();
(void)({ const Value t37569 = c2_19382->v; ({ const Value t37570[] = {add(x_20880, Value(((num(u_20935) - 0.13) * m3_20875))), Value((num(y_20881) - (2.5 * m3_20875))), Value((0.26 * m3_20875)), Value((2.55 * m3_20875))}; invoke(t37569, NM(44), SITE(24090), t37570, uint32_t(4)); }); });
}
(void)f2194(TX(1857), x_20880, y_20881, ({ Value t37572 = listed({listed({Value(60.0), Value(84.0), Value(104.0)}), listed({Value(150.0), Value(60.0), Value(44.0)}), listed({Value(58.0), Value(92.0), Value(66.0)}), listed({Value(168.0), Value(132.0), Value(62.0)}), listed({Value(92.0), Value(66.0), Value(104.0)})}); element(t37572, double(i32((num(({ const Value t37571[] = {Value(2.0)}; call(r_20873, undefined, t37571, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), undefined, c2_19382, m3_20875, ink_20878, fill_20879, tone3_19482, z_20872, L3_19439, ground5_19475, airy2_19480, st4_19385, here3_19410);
(void)({ Value t37575 = c2_19382->v; ({ const Value t37574 = ({ const Value t37573[] = {Value(Jmin(Jmin(15.0, (2.1 * m3_20875)), ((8.4 * m3_20875) / (num(lengthOf(t_20934, SITE(24091))) * 0.56)))), Value(700.0)}; call(G.F_31, undefined, t37573, uint32_t(2)); }); set(t37575, NM(24), t37574, SITE(24092)); t37574; }); });
(void)({ const Value t37576 = TX(11); set(c2_19382->v, NM(28), t37576, SITE(24093)); t37576; });
(void)({ Value t37579 = c2_19382->v; ({ const Value t37578 = ({ const Value t37577[] = {G.WHITE9_1889, Value((0.5 + (0.4 * num(get(L3_19439->v, NM(278), SITE(24094))))))}; call(G.css2_1813, undefined, t37577, uint32_t(2)); }); set(t37579, NM(25), t37578, SITE(24095)); t37578; }); });
(void)({ const Value t37580 = c2_19382->v; ({ const Value t37581[] = {t_20934, x_20880, Value((num(y_20881) - (3.45 * m3_20875)))}; invoke(t37580, NM(29), SITE(24096), t37581, uint32_t(3)); }); });
(void)({ const Value t37582 = TX(12); set(c2_19382->v, NM(28), t37582, SITE(24097)); t37582; });
}
} else {
if (equal(name_20874, TX(1859))) {
{
Value l_20936 = ({ const Value t37583 = get(get(get(world_19384, NM(78), SITE(24098)), NM(613), SITE(24099)), NM(1425), SITE(24100)); truthy(t37583) ? t37583 : G.PARK_1935; }); Value K_2_20937 = ({ Value t37586 = G.PARKED2_1936; element(t37586, double(i32(({ Value t37585 = ({ const Value t37584[] = {get(world_19384, NM(131), SITE(24101)), get(q2_20871, NM(135), SITE(24102)), Value(6.0)}; call(G.spread_1934, undefined, t37584, uint32_t(3)); }); (num(t37585) * num(lengthOf(G.PARKED2_1936, SITE(24103)))); })) | i32(0.0))); }); Value k2_20938 = (equal(l_20936, G.PARK_1935) ? K_2_20937 : element(element(l_20936, double(i32(({ Value t37588 = ({ const Value t37587[] = {get(world_19384, NM(131), SITE(24104)), get(q2_20871, NM(135), SITE(24105)), Value(6.0)}; call(G.spread_1934, undefined, t37587, uint32_t(3)); }); (num(t37588) * num(lengthOf(l_20936, SITE(24106)))); })) | i32(0.0))), 0.0)); Value len__20939 = get(f488(k2_20938, undefined), NM(58), SITE(24107)); Value P16_20940 = get(get(get(world_19384, NM(78), SITE(24108)), NM(613), SITE(24109)), NM(282), SITE(24110));
(void)({ Value t37605 = made(SHAPE(421), {k2_20938, X_20876, Value((less(({ const Value t37589[] = {Value(1.0)}; call(r_20873, undefined, t37589, uint32_t(1)); }), Value(0.8), 0) ? 1.0 : (-1.0))), Value(0.0), len__20939, element(P16_20940, double(i32(({ Value t37591 = ({ const Value t37590[] = {Value(2.0)}; call(r_20873, undefined, t37590, uint32_t(1)); }); (num(t37591) * num(lengthOf(P16_20940, SITE(24111)))); })) | i32(0.0))), Value(0.0), (truthy(({ const bool t37602 = less(({ const Value t37598[] = {Value(7.0)}; call(r_20873, undefined, t37598, uint32_t(1)); }), Value(0.3), 0); !t37602 ? Value(t37602) : ({ Value t37600; t37600 = ({ const Value t37601 = get(get(get(world_19384, NM(78), SITE(24121)), NM(613), SITE(24122)), NM(1463), SITE(24123)); if (t37601.none()) goto L37599; element(t37601, k2_20938); }); L37599: t37600; }); })) ? element(element(element(element(get(get(get(world_19384, NM(78), SITE(24112)), NM(613), SITE(24113)), NM(1463), SITE(24114)), k2_20938), 0.0), 0.0), 0.0) : ((equal(Value(kindOf(get(get(get(world_19384, NM(78), SITE(24118)), NM(613), SITE(24119)), NM(1463), SITE(24120)))), TX(115)) && less(({ const Value t37597[] = {Value(7.0)}; call(r_20873, undefined, t37597, uint32_t(1)); }), Value(0.5), 0)) ? ({ Value t37593; t37593 = element(element(({ const Value t37596 = ({ const Value t37594 = get(get(world_19384, NM(78), SITE(24115)), NM(613), SITE(24116)); ({ const Value t37595[] = {k2_20938, made(SHAPE(422), {white2_19433->v})}; invoke(t37594, NM(1463), SITE(24117), t37595, uint32_t(2)); }); }); if (t37596.none()) goto L37592; element(t37596, 0.0); }), 0.0), 0.0); L37592: t37593; }) : null)), Value((({ Value t37604 = get(L3_19439->v, NM(367), SITE(24124)); less(t37604, Value((1.0 - (4.0 * num(({ const Value t37603[] = {Value(13.0)}; call(r_20873, undefined, t37603, uint32_t(1)); }))))), 0); }) && f2209(Value(1.1), time_19397))), Value(1.0)}); f2280(t37605, z_20872, get(world_19384, NM(40), SITE(24125)), undefined, note2_19487, c2_19382, rests_19386, f3_19403, dz_19395, world_19384, tone3_19482, L3_19439, airy2_19480, pale2_19477, time_19397, PX_19418, PY_19419, mo_19389, need3_19447, carX_19413, s2_19405, yh_19415, H0_19412, facing_19426, sunX_19424, w_19387, near13_19526, st4_19385, keep4_19493, big3_19486, turn5_19399, view10_19420, along3_19600, inTunnel_19499, box10_19383, right_19417, land2_19400, v_19392, vel_19391, k_19402, bot_19416, X02_19517, X12_19518, line8_19478, white2_19433, here3_19410, here__19437, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, across3_19558, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, clearOf_19533, kit__19489); });
double out__20941 = (1.0 - num(({ const Value t37606[] = {get(L3_19439->v, NM(367), SITE(24126)), ({ const Value t37607[] = {Value(12.0)}; call(r_20873, undefined, t37607, uint32_t(1)); }), Value(0.0), Value((-5.0)), Value(1.2)}; call(G.lampAt_1849, undefined, t37606, uint32_t(5)); })));
if ((less(({ const Value t37608[] = {Value(4.0)}; call(r_20873, undefined, t37608, uint32_t(1)); }), Value(0.6), 0) && (out__20941 > 0.0))) {
{
(void)({ const double t37609 = out__20941; set(c2_19382->v, NM(45), Value(t37609), SITE(24127)); t37609; });
Value pose3_20942 = ({ Value t37611 = listed({TX(63), TX(65), TX(665), TX(664)}); element(t37611, double(i32((num(({ const Value t37610[] = {Value(5.0)}; call(r_20873, undefined, t37610, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ Value t37616 = ({ Value t37613 = add(add(X_20876, Value((num(len__20939) / 2.0))), Value(1.2)); add(t37613, ({ const Value t37612[] = {Value(6.0)}; call(r_20873, undefined, t37612, uint32_t(1)); })); }); f2199(t37616, z_20872, ({ Obj* t37614 = object(4); copyInto(t37614, f2197(get(q2_20871, NM(135), SITE(24128)), world_19384, s2_19405, here3_19410)); t37614->put(NM(138), (equal(pose3_20942, TX(63)) ? TX(63) : TX(65))); t37614->put(NM(57), ((equal(pose3_20942, TX(665)) || equal(pose3_20942, TX(664))) ? pose3_20942 : ({ 0.0; undefined; }))); t37614->put(NM(139), Value((less(({ const Value t37615[] = {Value(6.0)}; call(r_20873, undefined, t37615, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t37614}; }), note2_19487, c2_19382, PX_19418, box10_19383, right_19417, WX_19440, f3_19403, dz_19395, PY_19419, world_19384, land2_19400, tone3_19482, L3_19439, line8_19478, airy2_19480, time_19397, carX_19413, s2_19405, st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, v_19392, vel_19391, k_19402, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, pale2_19477, white2_19433, here3_19410, here__19437, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, across3_19558, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489); });
if (less(({ const Value t37617[] = {Value(8.0)}; call(r_20873, undefined, t37617, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ double t37620 = ((num(X_20876) - (num(len__20939) / 2.0)) - 1.6); f2199(Value(t37620), z_20872, ({ Obj* t37618 = object(3); copyInto(t37618, f2197(add(get(q2_20871, NM(135), SITE(24129)), Value(7.0)), world_19384, s2_19405, here3_19410)); t37618->put(NM(158), Value((less(({ const Value t37619[] = {Value(9.0)}; call(r_20873, undefined, t37619, uint32_t(1)); }), Value(0.4), 0) ? 0.66 : 1.0))); t37618->put(NM(139), Value(1.0)); Value{t37618}; }), note2_19487, c2_19382, PX_19418, box10_19383, right_19417, WX_19440, f3_19403, dz_19395, PY_19419, world_19384, land2_19400, tone3_19482, L3_19439, line8_19478, airy2_19480, time_19397, carX_19413, s2_19405, st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, v_19392, vel_19391, k_19402, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, pale2_19477, white2_19433, here3_19410, here__19437, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, across3_19558, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489); });
}
}
}
}
} else {
if (equal(name_20874, TX(346))) {
{
Value arid_20943 = get(element(RG_19396->v, get(here3_19410->v, NM(393), SITE(24130))), NM(497), SITE(24131)); Value fast_20944 = ({ const Value t37623 = ({ const Value t37622 = get(here3_19410->v, NM(486), SITE(24132)); !truthy(t37622) ? t37622 : Value(({ double t37621 = (num(v_19392->v) * 3.6); (t37621 > (num(get(here3_19410->v, NM(486), SITE(24133))) * 1.12)); })); }); !truthy(t37623) ? t37623 : Value((std::fabs((num(s2_19405->v) - num(X_20876))) < 130.0)); });
(void)({ Value t37627 = ({ Obj* t37624 = object(8); copyInto(t37624, ({ const Value t37625[] = {get(get(land2_19400->v, NM(613), SITE(24134)), NM(550), SITE(24135)), ({ const Value t37626[] = {world_19384, X_20876}; call(G.policeAt_912, undefined, t37626, uint32_t(2)); })}; call(G.cop_932, undefined, t37625, uint32_t(2)); })); t37624->put(NM(77), X_20876); t37624->put(NM(139), Value(1.0)); t37624->put(NM(182), Value(0.0)); t37624->put(NM(58), Value(4.7)); t37624->put(NM(553), Value(0.0)); t37624->put(NM(605), fast_20944); t37624->put(NM(879), Value(1.0)); Value{t37624}; }); f2280(t37627, z_20872, get(world_19384, NM(40), SITE(24136)), undefined, note2_19487, c2_19382, rests_19386, f3_19403, dz_19395, world_19384, tone3_19482, L3_19439, airy2_19480, pale2_19477, time_19397, PX_19418, PY_19419, mo_19389, need3_19447, carX_19413, s2_19405, yh_19415, H0_19412, facing_19426, sunX_19424, w_19387, near13_19526, st4_19385, keep4_19493, big3_19486, turn5_19399, view10_19420, along3_19600, inTunnel_19499, box10_19383, right_19417, land2_19400, v_19392, vel_19391, k_19402, bot_19416, X02_19517, X12_19518, line8_19478, white2_19433, here3_19410, here__19437, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, across3_19558, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, clearOf_19533, kit__19489); });
if (truthy(fast_20944)) {
{
Value X__20947 = add(x_20880, Value((0.3 * m3_20875))); Value g_20948 = ({ const Value t37628 = c2_19382->v; ({ const Value t37629[] = {X__20947, Value((num(y_20881) - (1.5 * m3_20875))), Value(0.0), X__20947, Value((num(y_20881) - (1.5 * m3_20875))), Value((5.0 * m3_20875))}; invoke(t37628, NM(42), SITE(24137), t37629, uint32_t(6)); }); });
(void)({ const Value t37630 = g_20948; ({ const Value t37631[] = {Value(0.0), ({ const Value t37632[] = {listed({Value(76.0), Value(141.0), Value(255.0)}), Value(0.4)}; call(G.css2_1813, undefined, t37632, uint32_t(2)); })}; invoke(t37630, NM(43), SITE(24138), t37631, uint32_t(2)); }); });
(void)({ const Value t37633 = g_20948; ({ const Value t37634[] = {Value(1.0), ({ const Value t37635[] = {listed({Value(76.0), Value(141.0), Value(255.0)}), Value(0.0)}; call(G.css2_1813, undefined, t37635, uint32_t(2)); })}; invoke(t37633, NM(43), SITE(24139), t37634, uint32_t(2)); }); });
(void)({ const Value t37636 = g_20948; set(c2_19382->v, NM(25), t37636, SITE(24140)); t37636; });
(void)({ const Value t37637 = c2_19382->v; ({ const Value t37638[] = {Value((num(x_20880) - (5.0 * m3_20875))), Value((num(y_20881) - (7.0 * m3_20875))), Value((11.0 * m3_20875)), Value((8.0 * m3_20875))}; invoke(t37637, NM(44), SITE(24141), t37638, uint32_t(4)); }); });
}
}
Value n3_20945 = (truthy(arid_20943) ? TX(1860) : TX(92)); Value b_20946 = ({ Value t37640 = element(G.SHAPES2_1919, n3_20945); element(t37640, double(i32((num(({ const Value t37639[] = {Value(3.0)}; call(r_20873, undefined, t37639, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t37641 = c2_19382->v; invoke(t37641, NM(174), SITE(24142), nullptr, uint32_t(0)); });
(void)({ const Value t37642[] = {c2_19382->v, b_20946, Value((num(x_20880) - (2.6 * m3_20875))), add(y_20881, Value(1.5)), Value((2.3 * m3_20875)), Value(1.1)}; call(G.poly_1929, undefined, t37642, uint32_t(6)); });
(void)({ const Value t37643[] = {c2_19382->v, b_20946, Value((num(x_20880) - (0.9 * m3_20875))), add(y_20881, Value(1.5)), Value((1.2 * m3_20875)), Value(1.2)}; call(G.poly_1929, undefined, t37643, uint32_t(6)); });
(void)({ Value t37648 = c2_19382->v; ({ const Value t37647 = ({ const Value t37644[] = {f2335(({ const Value t37645 = L3_19439->v; ({ const Value t37646[] = {element(LEAFS2_19467->v, n3_20945)}; invoke(t37645, NM(282), SITE(24143), t37646, uint32_t(1)); }); }), Value(0.5), snowy7_19471, white2_19433)}; call(G.css2_1813, undefined, t37644, uint32_t(1)); }); set(t37648, NM(25), t37647, SITE(24144)); t37647; }); });
(void)({ const Value t37649 = c2_19382->v; invoke(t37649, NM(176), SITE(24145), nullptr, uint32_t(0)); });
(void)({ Value t37652 = c2_19382->v; ({ const Value t37651 = ({ const Value t37650[] = {line8_19478->v, Value(0.4)}; call(G.css2_1813, undefined, t37650, uint32_t(2)); }); set(t37652, NM(173), t37651, SITE(24146)); t37651; }); });
(void)({ const double t37653 = 0.8; set(c2_19382->v, NM(177), Value(t37653), SITE(24147)); t37653; });
(void)({ const Value t37654 = c2_19382->v; invoke(t37654, NM(178), SITE(24148), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_20874, TX(1861))) {
{
double out__20949 = (1.0 - num(({ const Value t37655[] = {get(L3_19439->v, NM(367), SITE(24149)), ({ const Value t37656[] = {Value(12.0)}; call(r_20873, undefined, t37656, uint32_t(1)); }), Value(0.0), Value((-5.0)), Value(1.2)}; call(G.lampAt_1849, undefined, t37655, uint32_t(5)); })));
(void)({ const double t37657 = out__20949; set(c2_19382->v, NM(45), Value(t37657), SITE(24150)); t37657; });
if ((out__20949 > 0.0)) {
(void)({ Value t37664 = ({ Obj* t37658 = object(4); copyInto(t37658, f2197(get(q2_20871, NM(135), SITE(24151)), world_19384, s2_19405, here3_19410)); t37658->put(NM(57), ({ Value t37660 = listed({TX(76), TX(990), TX(660), ({ 0.0; undefined; })}); element(t37660, double(i32((num(({ const Value t37659[] = {Value(2.0)}; call(r_20873, undefined, t37659, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t37658->put(NM(98), Value((less(({ const Value t37661[] = {Value(5.0)}; call(r_20873, undefined, t37661, uint32_t(1)); }), Value(0.4), 0) ? 2.0 : 0.0))); t37658->put(NM(99), TX(981)); Value{t37658}; }); Value t37665 = (less(({ const Value t37662[] = {Value(3.0)}; call(r_20873, undefined, t37662, uint32_t(1)); }), Value(0.35), 0) ? TX(554) : null); f2201(q2_20871, Value(60.0), Value(1.3), t37664, t37665, (less(({ const Value t37663[] = {Value(4.0)}; call(r_20873, undefined, t37663, uint32_t(1)); }), Value(0.5), 0) ? f2197(add(get(q2_20871, NM(135), SITE(24152)), Value(3.0)), world_19384, s2_19405, here3_19410) : null), time_19397, folk3_19593, animal_19595, note2_19487, c2_19382, PX_19418, box10_19383, right_19417, WX_19440, f3_19403, dz_19395, PY_19419, world_19384, land2_19400, tone3_19482, L3_19439, line8_19478, airy2_19480, carX_19413, s2_19405, st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, v_19392, vel_19391, k_19402, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, pale2_19477, white2_19433, here3_19410, here__19437, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, across3_19558, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, lives_19589, herd_19597, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489); });
}
}
} else {
{
(void)f2193(x_20880, y_20881, Value((equal(name_20874, TX(1863)) ? 2.0 : (equal(name_20874, TX(1862)) ? 2.3 : 0.8))), L3_19439, SOFT9_19442, c2_19382, m3_20875);
(void)f2194(name_20874, x_20880, y_20881, ({ const Value t37666 = element(made(SHAPE(423), {listed({Value(178.0), Value(154.0), Value(92.0)}), listed({Value(140.0), Value(92.0), Value(66.0)}), listed({Value(112.0), Value(88.0), Value(66.0)}), listed({Value(146.0), Value(84.0), Value(56.0)}), listed({Value(186.0), Value(176.0), Value(156.0)}), listed({Value(130.0), Value(100.0), Value(72.0)})}), name_20874); truthy(t37666) ? t37666 : listed({Value(120.0), Value(104.0), Value(84.0)}); }), undefined, c2_19382, m3_20875, ink_20878, fill_20879, tone3_19482, z_20872, L3_19439, ground5_19475, airy2_19480, st4_19385, here3_19410);
double out__20950 = (1.0 - num(({ const Value t37667[] = {get(L3_19439->v, NM(367), SITE(24153)), ({ const Value t37668[] = {Value(12.0)}; call(r_20873, undefined, t37668, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_1849, undefined, t37667, uint32_t(5)); })));
if (((equal(name_20874, TX(1864)) && less(({ const Value t37669[] = {Value(1.0)}; call(r_20873, undefined, t37669, uint32_t(1)); }), Value(0.55), 0)) && (out__20950 > 0.0))) {
(void)({ const double t37670 = out__20950; set(c2_19382->v, NM(45), Value(t37670), SITE(24154)); t37670; });
(void)({ double t37672 = (num(X_20876) - 0.3); f2199(Value(t37672), z_20872, ({ Obj* t37671 = object(2); copyInto(t37671, f2197(get(q2_20871, NM(135), SITE(24155)), world_19384, s2_19405, here3_19410)); t37671->put(NM(138), TX(921)); Value{t37671}; }), note2_19487, c2_19382, PX_19418, box10_19383, right_19417, WX_19440, f3_19403, dz_19395, PY_19419, world_19384, land2_19400, tone3_19482, L3_19439, line8_19478, airy2_19480, time_19397, carX_19413, s2_19405, st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, v_19392, vel_19391, k_19402, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, pale2_19477, white2_19433, here3_19410, here__19437, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, across3_19558, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489); });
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
(void)({ const Value t37673 = c2_19382->v; invoke(t37673, NM(38), SITE(24156), nullptr, uint32_t(0)); });
return undefined;
}
// track3 60349
Value f2233(Value q2_21172, Value world_19384, Box* land2_19400, Box* PX_19418, Box* PY_19419, Box* L3_19439, Box* ground5_19475, Box* c2_19382, Box* frost_19472, Box* carX_19413, Box* s2_19405, Box* f3_19403, Box* dz_19395, Box* yh_19415, Box* H0_19412, Box* snowy7_19471, Box* white2_19433) { Globals& G = *now_; 
double z0_21173 = (num(f2362(get(q2_21172, NM(77), SITE(24506)), world_19384)) - 0.02); Value z1_21174 = add(get(q2_21172, NM(133), SITE(24507)), Value(1.5));
Value col_21176 = ({ const Value t38264[] = {({ const Value t38265 = L3_19439->v; ({ const Value t38266[] = {listed({Value(158.0), Value(142.0), Value(116.0)})}; invoke(t38265, NM(282), SITE(24508), t38266, uint32_t(1)); }); }), ground5_19475->v, Value(0.45)}; call(G.mixc2_1814, undefined, t38264, uint32_t(3)); });
(void)f2235((-1.0), (-0.32), 0.85, c2_19382, z0_21173, z1_21174, frost_19472, col_21176, q2_21172, world_19384, land2_19400, PX_19418, PY_19419, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412, snowy7_19471, white2_19433);
(void)f2235(0.32, 1.0, 0.85, c2_19382, z0_21173, z1_21174, frost_19472, col_21176, q2_21172, world_19384, land2_19400, PX_19418, PY_19419, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412, snowy7_19471, white2_19433);
(void)f2235((-0.32), 0.32, 0.4, c2_19382, z0_21173, z1_21174, frost_19472, col_21176, q2_21172, world_19384, land2_19400, PX_19418, PY_19419, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412, snowy7_19471, white2_19433);
return undefined;
}
// ride6 60888
Value f2278(Value o_21480, Value z_21481, Value H6_21482, Value world_19384, Box* f3_19403, Box* dz_19395, Box* PX_19418, Value box10_19383, Box* right_19417, Box* PY_19419, Box* vel_19391, Box* headlamp_19641, Box* glare_19456, Box* thick_19458, Box* c2_19382, Box* L3_19439, Box* time_19397, Box* own9_19390, Box* mo_19389, Box* veh_19639, Box* carX_19413, Box* s2_19405, Box* yh_19415, Box* H0_19412, Box* need3_19447, Box* bore2_19446, Box* SOFT9_19442, Box* onGround_19445, Value st4_19385, Box* keep4_19493, Box* big3_19486, Box* turn5_19399, Box* sunX_19424, Box* view10_19420, Box* along3_19600, Box* inTunnel_19499, Box* land2_19400, Box* v_19392, Box* k_19402, Box* bot_19416, Box* X02_19517, Box* X12_19518, Box* line8_19478, Box* pale2_19477, Box* white2_19433, Box* here3_19410, Box* here__19437, Box* sky2_19421, Box* lamps3_19452, Box* lampK_19449, Box* win3_19461, Box* hour_19457, Box* dew_19485, Box* doy_19428, Box* sunEl_19422, Box* bare6_19430, Box* autumn2_19429, Box* snow2_19431, Box* ra_19434, Box* rb_19435, Box* rt_19436, Box* RG_19396, Box* now4_19464, Box* len2_19401, Box* water5_19498, Box* seaNow_19507, Box* FARS2_19512, Box* motor_19513, Box* tone3_19482, Box* across3_19558, Box* airy2_19480, Box* frost_19472, Box* dry6_19473, Box* ground5_19475, Box* rock3_19476, Box* smear_19483, Box* ride6_19637, Box* folk3_19593, Box* lives_19589, Box* herd_19597, Box* animal_19595, Box* stroll2_19594, Box* looks_19592, Box* dust2_19598, Box* blinkOn_19599, Box* near13_19526, Box* clearOf_19533, Box* kit__19489, Box* eye4_19411, Box* note2_19487, Box* rests_19386, Box* facing_19426, Box* w_19387) { Globals& G = *now_; if (missing(H6_21482)) H6_21482 = get(world_19384, NM(40), SITE(25021)); 
double m3_21483 = (num(f3_19403->v) / num(add(z_21481, dz_19395->v))); Value x_21484 = f2318(get(o_21480, NM(77), SITE(25022)), z_21481, carX_19413, s2_19405, f3_19403, dz_19395); double W9_21485 = (num(get(o_21480, NM(58), SITE(25023))) * m3_21483);
if ((less(x_21484, Value(({ Value t39112 = get(box10_19383, NM(7), SITE(25024)); (num(t39112) - (truthy(get(o_21480, NM(605), SITE(25025))) ? (9.0 * m3_21483) : W9_21485)); })), 0) || less(x_21484, add(right_19417->v, Value((truthy(get(o_21480, NM(605), SITE(25026))) ? (9.0 * m3_21483) : W9_21485))), 1))) {
return undefined;
}
double y_21486 = f2319(({ const Value t39113[] = {get(o_21480, NM(77), SITE(25027))}; call(H6_21482, undefined, t39113, uint32_t(1)); }), z_21481, yh_19415, H0_19412, f3_19403, dz_19395); double rel_21487 = ((std::fabs((num(vel_19391->v) - ({ Value t39114 = get(o_21480, NM(139), SITE(25028)); (num(t39114) * num(get(o_21480, NM(182), SITE(25029)))); }))) * 0.012) * m3_21483); double a2_21488 = (1.0 / (1.0 + (rel_21487 / 30.0))); Value beam2_21489 = ((f2328(o_21480) || (less(get(o_21480, NM(147), SITE(25030)), Value(2.0), 1) && !truthy(get(o_21480, NM(955), SITE(25031))))) ? Value(0.0) : f2329(o_21480, L3_19439, world_19384, need3_19447));
if (less(beam2_21489, Value(0.01), 1)) {
(void)({ Value t39119 = add(x_21484, Value(((({ Value t39115 = get(o_21480, NM(139), SITE(25032)); (num(t39115) * num(get(o_21480, NM(58), SITE(25033)))); }) * 0.48) * m3_21483))); Value t39120 = get(o_21480, NM(139), SITE(25034)); double t39121 = (({ double t39116 = (0.035 * (0.1 + (0.9 * num(glare_19456->v)))); (t39116 + (0.26 * num(thick_19458->v))); }) * num(beam2_21489)); f2293(t39119, Value(y_21486), Value(m3_21483), t39120, Value(t39121), Value(20.0), z_21481, ({ Value t39118 = get(o_21480, NM(77), SITE(25035)); add(t39118, Value((({ Value t39117 = get(o_21480, NM(139), SITE(25036)); (num(t39117) * num(get(o_21480, NM(58), SITE(25037)))); }) * 0.48))); }), H6_21482, world_19384, PY_19419, yh_19415, H0_19412, f3_19403, dz_19395, c2_19382); });
}
(void)f2273(x_21484, y_21486, W9_21485, z_21481, get(o_21480, NM(139), SITE(25038)), f3_19403, dz_19395, world_19384, L3_19439, bore2_19446, SOFT9_19442, onGround_19445, s2_19405, carX_19413, PX_19418, PY_19419, c2_19382, yh_19415, H0_19412);
(void)({ Value t39126 = c2_19382->v; double t39127 = std::atan((({ Value t39124 = ({ const Value t39122[] = {add(get(o_21480, NM(77), SITE(25039)), Value(1.0))}; call(H6_21482, undefined, t39122, uint32_t(1)); }); (num(t39124) - num(({ const Value t39123[] = {Value((num(get(o_21480, NM(77), SITE(25040))) - 1.0))}; call(H6_21482, undefined, t39123, uint32_t(1)); }))); }) / 2.0)); Value t39128 = get(L3_19439->v, NM(218), SITE(25041)); f508(t39126, o_21480, x_21484, y_21486, m3_21483, t39127, t39128, time_19397->v, ((less(get(o_21480, NM(139), SITE(25042)), Value(0.0), 1) && less(get(o_21480, NM(77), SITE(25043)), own9_19390->v, 1)) && ({ Value t39125 = get(o_21480, NM(77), SITE(25044)); less(t39125, add(own9_19390->v, Value(50.0)), 0); }))); });
(void)({ Value t39130; t39130 = ({ const Value t39131 = mo_19389->v; if (t39131.none()) goto L39129; ({ const Value t39132[] = {f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489), o_21480, x_21484, Value(y_21486), Value(m3_21483), Value(less(beam2_21489, Value(0.3), 1))}; invoke(t39131, NM(1483), SITE(25045), t39132, uint32_t(6)); }); }); L39129: t39130; });
(void)({ Value t39134; t39134 = ({ const Value t39135 = get(world_19384, NM(78), SITE(25046)); const Value t39136 = get(t39135, NM(1484), SITE(25047)); if (t39136.none()) goto L39133; ({ const Value t39137[] = {f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489), o_21480, x_21484, Value(y_21486), Value(m3_21483), z_21481}; call(t39136, t39135, t39137, uint32_t(6)); }); }); L39133: t39134; });
if ((std::fabs(num(({ const Value t39138 = get(o_21480, NM(1219), SITE(25048)); truthy(t39138) ? t39138 : Value(0.0); }))) > 0.3)) {
{
(void)({ const Value t39139 = c2_19382->v; invoke(t39139, NM(31), SITE(25049), nullptr, uint32_t(0)); });
(void)({ Value t39140 = get(o_21480, NM(139), SITE(25050)); Value t39141 = get(o_21480, NM(1219), SITE(25051)); Value t39142 = get(o_21480, NM(182), SITE(25052)); f2277(t39140, t39141, t39142, x_21484, y_21486, get(o_21480, NM(58), SITE(25053)), c2_19382, eye4_19411); });
(void)f2280(o_21480, z_21481, H6_21482, Value(less(beam2_21489, Value(0.5), 1)), note2_19487, c2_19382, rests_19386, f3_19403, dz_19395, world_19384, tone3_19482, L3_19439, airy2_19480, pale2_19477, time_19397, PX_19418, PY_19419, mo_19389, need3_19447, carX_19413, s2_19405, yh_19415, H0_19412, facing_19426, sunX_19424, w_19387, near13_19526, st4_19385, keep4_19493, big3_19486, turn5_19399, view10_19420, along3_19600, inTunnel_19499, box10_19383, right_19417, land2_19400, v_19392, vel_19391, k_19402, bot_19416, X02_19517, X12_19518, line8_19478, white2_19433, here3_19410, here__19437, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, across3_19558, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, clearOf_19533, kit__19489);
(void)({ const Value t39143 = c2_19382->v; invoke(t39143, NM(38), SITE(25054), nullptr, uint32_t(0)); });
}
} else {
(void)f2280(o_21480, z_21481, H6_21482, Value(less(beam2_21489, Value(0.5), 1)), note2_19487, c2_19382, rests_19386, f3_19403, dz_19395, world_19384, tone3_19482, L3_19439, airy2_19480, pale2_19477, time_19397, PX_19418, PY_19419, mo_19389, need3_19447, carX_19413, s2_19405, yh_19415, H0_19412, facing_19426, sunX_19424, w_19387, near13_19526, st4_19385, keep4_19493, big3_19486, turn5_19399, view10_19420, along3_19600, inTunnel_19499, box10_19383, right_19417, land2_19400, v_19392, vel_19391, k_19402, bot_19416, X02_19517, X12_19518, line8_19478, white2_19433, here3_19410, here__19437, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, across3_19558, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, clearOf_19533, kit__19489);
}
if (less(beam2_21489, Value(0.01), 1)) {
(void)({ Value t39146 = f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489); Value t39147 = add(x_21484, Value(((({ Value t39144 = get(o_21480, NM(139), SITE(25055)); (num(t39144) * num(get(o_21480, NM(58), SITE(25056)))); }) * 0.47) * m3_21483))); Value t39148 = G.LAMP4_1891; f2026(t39146, t39147, (y_21486 - (0.66 * m3_21483)), (4.2 * m3_21483), t39148, ({ double t39145 = (0.8 * num(beam2_21489)); (t39145 * (0.2 + (0.8 * num(glare_19456->v)))); })); });
}
if ((rel_21487 > 7.0)) {
{
(void)({ Value t39156 = c2_19382->v; ({ const Value t39155 = ({ const Value t39149[] = {({ const Value t39150[] = {({ const Value t39151 = L3_19439->v; ({ const Value t39152[] = {({ const Value t39153[] = {({ const Value t39154 = get(o_21480, NM(282), SITE(25057)); truthy(t39154) ? t39154 : TX(1896); })}; call(G.hex3_1812, undefined, t39153, uint32_t(1)); })}; invoke(t39151, NM(282), SITE(25058), t39152, uint32_t(1)); }); }), get(L3_19439->v, NM(289), SITE(25059)), Value(0.35)}; call(G.mixc2_1814, undefined, t39150, uint32_t(3)); }), Value((0.3 * (1.0 - a2_21488)))}; call(G.css2_1813, undefined, t39149, uint32_t(2)); }); set(t39156, NM(173), t39155, SITE(25060)); t39155; }); });
(void)({ const double t39157 = 1.0; set(c2_19382->v, NM(177), Value(t39157), SITE(25061)); t39157; });
(void)({ const Value t39158 = c2_19382->v; invoke(t39158, NM(174), SITE(25062), nullptr, uint32_t(0)); });
for (Walk t39159(listed({Value(0.35), Value(0.8)})); t39159.next();) { Value e_21490 = t39159.now();
{
(void)({ const Value t39160 = c2_19382->v; ({ const Value t39161[] = {Value(((num(x_21484) - (W9_21485 / 2.0)) - rel_21487)), Value((y_21486 - (num(e_21490) * m3_21483)))}; invoke(t39160, NM(181), SITE(25063), t39161, uint32_t(2)); }); });
(void)({ const Value t39162 = c2_19382->v; ({ const Value t39163[] = {Value((num(x_21484) - (W9_21485 / 2.0))), Value((y_21486 - (num(e_21490) * m3_21483)))}; invoke(t39162, NM(180), SITE(25064), t39163, uint32_t(2)); }); });
(void)({ const Value t39164 = c2_19382->v; ({ const Value t39165[] = {add(x_21484, Value((W9_21485 / 2.0))), Value((y_21486 - (num(e_21490) * m3_21483)))}; invoke(t39164, NM(181), SITE(25065), t39165, uint32_t(2)); }); });
(void)({ const Value t39166 = c2_19382->v; ({ const Value t39167[] = {add(add(x_21484, Value((W9_21485 / 2.0))), Value(rel_21487)), Value((y_21486 - (num(e_21490) * m3_21483)))}; invoke(t39166, NM(180), SITE(25066), t39167, uint32_t(2)); }); });
}
}
(void)({ const Value t39168 = c2_19382->v; invoke(t39168, NM(178), SITE(25067), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2278(const Call& c) { (void)c; const Value world_19384 = c.fn->held_()[0]; Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_19418 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_19383 = c.fn->held_()[4]; Box* right_19417 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PY_19419 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vel_19391 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* headlamp_19641 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* glare_19456 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_19458 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L3_19439 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_19397 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* own9_19390 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* mo_19389 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* veh_19639 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_19413 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_19405 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_19412 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* need3_19447 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* bore2_19446 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* SOFT9_19442 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* onGround_19445 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st4_19385 = c.fn->held_()[25]; Box* keep4_19493 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big3_19486 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn5_19399 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* sunX_19424 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_19420 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along3_19600 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_19499 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* land2_19400 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_19392 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* k_19402 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* bot_19416 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X02_19517 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* X12_19518 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* line8_19478 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* pale2_19477 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* white2_19433 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* here3_19410 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here__19437 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sky2_19421 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* lamps3_19452 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lampK_19449 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* win3_19461 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* hour_19457 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* dew_19485 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* doy_19428 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* sunEl_19422 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* bare6_19430 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* autumn2_19429 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* snow2_19431 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* ra_19434 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rb_19435 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rt_19436 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* RG_19396 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* now4_19464 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* len2_19401 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_19498 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_19507 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_19512 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_19513 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_19482 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across3_19558 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_19480 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_19472 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_19473 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground5_19475 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_19476 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_19483 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride6_19637 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* folk3_19593 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_19589 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* herd_19597 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_19595 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* stroll2_19594 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* looks_19592 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* dust2_19598 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* blinkOn_19599 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* near13_19526 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* clearOf_19533 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* kit__19489 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* eye4_19411 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* note2_19487 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* rests_19386 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* facing_19426 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* w_19387 = reinterpret_cast<Box*>(c.fn->held_()[89].b); return Value(f2278(c[0], c[1], c[2], world_19384, f3_19403, dz_19395, PX_19418, box10_19383, right_19417, PY_19419, vel_19391, headlamp_19641, glare_19456, thick_19458, c2_19382, L3_19439, time_19397, own9_19390, mo_19389, veh_19639, carX_19413, s2_19405, yh_19415, H0_19412, need3_19447, bore2_19446, SOFT9_19442, onGround_19445, st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, land2_19400, v_19392, k_19402, bot_19416, X02_19517, X12_19518, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, sky2_19421, lamps3_19452, lampK_19449, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, near13_19526, clearOf_19533, kit__19489, eye4_19411, note2_19487, rests_19386, facing_19426, w_19387)); }
// function 60936
Value w2281(const Call& c) { (void)c;   Box* o_21503 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_21504 = c.fn->held_()[1]; const Value H6_21505 = c.fn->held_()[2]; const Value beam2_21506 = c.fn->held_()[3]; Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_19384 = c.fn->held_()[6]; Box* tone3_19482 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* L3_19439 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* airy2_19480 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pale2_19477 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* time_19397 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* PX_19418 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* PY_19419 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* mo_19389 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* need3_19447 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_19413 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_19405 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_19412 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* facing_19426 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* sunX_19424 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* w_19387 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* near13_19526 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st4_19385 = c.fn->held_()[25]; Box* keep4_19493 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big3_19486 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn5_19399 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* view10_19420 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* along3_19600 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* inTunnel_19499 = reinterpret_cast<Box*>(c.fn->held_()[31].b); const Value box10_19383 = c.fn->held_()[32]; Box* right_19417 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* land2_19400 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* v_19392 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* vel_19391 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* k_19402 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* bot_19416 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X02_19517 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X12_19518 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* line8_19478 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* white2_19433 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here3_19410 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* here__19437 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* sky2_19421 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lamps3_19452 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lampK_19449 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* glare_19456 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* thick_19458 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* win3_19461 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* hour_19457 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* dew_19485 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* doy_19428 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* sunEl_19422 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* bare6_19430 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* autumn2_19429 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* snow2_19431 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* ra_19434 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rb_19435 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rt_19436 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* RG_19396 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* now4_19464 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* own9_19390 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* len2_19401 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* water5_19498 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* seaNow_19507 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* FARS2_19512 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* motor_19513 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* across3_19558 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_19472 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_19473 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground5_19475 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock3_19476 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* smear_19483 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* ride6_19637 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* veh_19639 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* folk3_19593 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* lives_19589 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* herd_19597 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* animal_19595 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* stroll2_19594 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* looks_19592 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* dust2_19598 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* blinkOn_19599 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* headlamp_19641 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* clearOf_19533 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* kit__19489 = reinterpret_cast<Box*>(c.fn->held_()[87].b);   
return f2282(o_21503->v, z_21504, H6_21505, beam2_21506, f3_19403, dz_19395, world_19384, tone3_19482, L3_19439, airy2_19480, pale2_19477, time_19397, c2_19382, PX_19418, PY_19419, mo_19389, need3_19447, carX_19413, s2_19405, yh_19415, H0_19412, facing_19426, sunX_19424, w_19387, near13_19526, st4_19385, keep4_19493, big3_19486, turn5_19399, view10_19420, along3_19600, inTunnel_19499, box10_19383, right_19417, land2_19400, v_19392, vel_19391, k_19402, bot_19416, X02_19517, X12_19518, line8_19478, white2_19433, here3_19410, here__19437, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, across3_19558, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, clearOf_19533, kit__19489);
}
// seaRaw 57227
bool f2356(Value X_21888, Value world_19384, Box* RG_19396) { 
const Value t40037 = listOf(({ const Value t40035 = world_19384; ({ const Value t40036[] = {X_21888}; invoke(t40035, NM(416), SITE(25553), t40036, uint32_t(1)); }); })); Value a2_21889 = element(t40037, 0.0); Value b_21890 = element(t40037, 1.0); Value t_21891 = element(t40037, 2.0);
return !!truthy(({ const Value t40040 = ({ const Value t40038 = get(element(RG_19396->v, a2_21889), NM(477), SITE(25554)); !truthy(t40038) ? t40038 : Value(less(t_21891, Value(0.985), 0)); }); truthy(t40040) ? t40040 : ({ const Value t40039 = get(element(RG_19396->v, b_21890), NM(477), SITE(25555)); !truthy(t40039) ? t40039 : Value(less(t_21891, Value(0.015), 1)); }); }));
}
// turn6 57268
Value f2359(Value az_21917, Value el2_21918, Box* view10_19420, Value st4_19385, Box* w_19387, Box* f3_19403, Value cx_21910, Box* yh_19415) { Globals& G = *now_; 
double d_21919 = (num(az_21917) - num(view10_19420->v));
(void)(d_21919 = ({ double t40055 = d_21919; (t40055 - ({ double t40054 = G.TAU34_1876; (t40054 * Jround(({ double t40053 = d_21919; (t40053 / G.TAU34_1876); }))); })); }));
return (truthy(get(st4_19385, NM(15), SITE(25564))) ? (({ double t40056 = std::fabs(d_21919); (t40056 > (((num(w_19387->v) / 2.0) / num(f3_19403->v)) + 0.6)); }) ? null : listed({add(cx_21910, Value((num(f3_19403->v) * d_21919))), Value((num(yh_19415->v) - (num(f3_19403->v) * std::tan(num(el2_21918))))), Value(d_21919)})) : ((std::fabs(d_21919) > 1.25) ? null : listed({add(cx_21910, Value((num(f3_19403->v) * std::tan(d_21919)))), Value((num(yh_19415->v) - ({ double t40057 = (num(f3_19403->v) * std::tan(num(el2_21918))); (t40057 / std::cos(d_21919)); }))), Value(d_21919)})));
}
Value w2359(const Call& c) { (void)c; Box* view10_19420 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value st4_19385 = c.fn->held_()[1]; Box* w_19387 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value cx_21910 = c.fn->held_()[4]; Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f2359(c[0], c[1], view10_19420, st4_19385, w_19387, f3_19403, cx_21910, yh_19415)); }
// X 61550
Value f2441(Value s2_22387, Value x_22333, double a2_22338, Value b_22339, Value w_22335) { 
return add(x_22333, Value((({ double t40749 = (num(s2_22387) - a2_22338); (t40749 / (num(b_22339) - a2_22338)); }) * num(w_22335))));
}
// r 66099
Value f2545(Value n3_22996, Value world_22972, Box* i_22990) { Globals& G = *now_; 
return ({ const Value t41906[] = {get(world_22972, NM(131), SITE(26875)), add(Value(1900.0), n3_22996), i_22990->v}; call(G.hash_228, undefined, t41906, uint32_t(3)); });
}
// function 66929
Value w2607(const Call& c) { Globals& G = *now_; (void)c;   const Value K_23448 = c.fn->held_()[0];  Value t_23458 = c[0]; 
return ({ const Value t42857[] = {K_23448, t_23458}; call(G.greats_2172, undefined, t42857, uint32_t(2)); });
}
// eyes 73298
Value f2720(Value K_24194, Value q2_24195, Value T5_24196, double r_24197, double h4_24198) { Globals& G = *now_; 
Value see3_24199 = ({ const Value t44546 = get(K_24194, NM(186), SITE(28446)); ({ const Value t44547[] = {({ const Value t44548 = T5_24196; ({ const Value t44549[] = {Value(89.0)}; invoke(t44548, NM(152), SITE(28447), t44549, uint32_t(1)); }); }), Value((-1.0)), Value((-4.0)), Value(1.0)}; invoke(t44546, NM(126), SITE(28448), t44547, uint32_t(4)); }); });
if (less(see3_24199, Value(0.01), 0)) {
return undefined;
}
{ double j_24200 = 0.0;
for (; (j_24200 < 2.0); (j_24200 = (j_24200 + 1.0))) {
{
Value P15_24201 = ({ const Value t44551[] = {K_24194, ({ Value t44554 = get(q2_24195, NM(77), SITE(28449)); add(t44554, Value(((r_24197 * (num(({ const Value t44552 = T5_24196; ({ const Value t44553[] = {Value((90.0 + j_24200))}; invoke(t44552, NM(152), SITE(28450), t44553, uint32_t(1)); }); })) - 0.5)) * 2.0))); }), get(q2_24195, NM(133), SITE(28451))}; call(G.spot_2344, undefined, t44551, uint32_t(3)); });
if ((std::sin(({ double t44555 = (num(get(K_24194, NM(148), SITE(28452))) * 0.7); (t44555 + (j_24200 * 3.0)); })) > 0.9)) {
continue;
}
for (Walk t44556(listed({Value(0.0), Value(0.14)})); t44556.next();) { Value a2_24202 = t44556.now();
{
(void)({ Value t44560 = get(K_24194, NM(154), SITE(28454)); ({ const Value t44559 = ({ const Value t44557 = K_24194; ({ const Value t44558[] = {listed({Value(206.0), Value(240.0), Value(150.0)}), Value((0.75 * num(see3_24199)))}; invoke(t44557, NM(248), SITE(28453), t44558, uint32_t(2)); }); }); set(t44560, NM(25), t44559, SITE(28455)); t44559; }); });
(void)({ const Value t44561 = get(K_24194, NM(154), SITE(28456)); ({ const Value t44562[] = {({ const Value t44563 = P15_24201; ({ const Value t44564[] = {a2_24202}; invoke(t44563, NM(108), SITE(28457), t44564, uint32_t(1)); }); }), ({ const Value t44565 = P15_24201; ({ const Value t44566[] = {Value(h4_24198)}; invoke(t44565, NM(256), SITE(28458), t44566, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t44561, NM(44), SITE(28459), t44562, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// function 74446
Value w2765(const Call& c) { (void)c;   const Value c2_24486 = c.fn->held_()[0]; const Value PX_24490 = c.fn->held_()[1]; const Value PY_24491 = c.fn->held_()[2]; const Value world_24492 = c.fn->held_()[3];  const Value t45327 = listOf(c[0]); Value X_24533 = element(t45327, 0.0); Value z_24534 = element(t45327, 1.0); Value i_24535 = c[1]; 
return ({ const Value t45328 = c2_24486; const Value t45329 = element(t45328, (truthy(i_24535) ? TX(106) : TX(107))); ({ const Value t45330[] = {({ const Value t45331[] = {X_24533, z_24534}; call(PX_24490, undefined, t45331, uint32_t(2)); }), f2763(X_24533, z_24534, PY_24491, world_24492)}; call(t45329, t45328, t45330, uint32_t(2)); }); });
}
// bad 76218
Value f2866(Value X_25291, Value world_25271) { 
return ({ const Value t46855 = world_25271; ({ const Value t46856[] = {X_25291, Value(function(w2867, "", 1, {}, 2))}; invoke(t46855, NM(317), SITE(29887), t46856, uint32_t(2)); }); });
}
// function 78622
Value w2930(const Call& c) { (void)c;   const Value c2_25932 = c.fn->held_()[0]; const Value PX_25936 = c.fn->held_()[1]; const double z_25941 = num(c.fn->held_()[2]); const double m3_25942 = num(c.fn->held_()[3]); const Value PY_25937 = c.fn->held_()[4]; const Value world_25935 = c.fn->held_()[5];  Value X_25978 = c[0]; Value i_25979 = c[1]; 
return ({ const Value t48423 = c2_25932; const Value t48424 = element(t48423, (truthy(i_25979) ? TX(106) : TX(107))); ({ const Value t48425[] = {({ const Value t48426[] = {X_25978, Value(z_25941)}; call(PX_25936, undefined, t48426, uint32_t(2)); }), Value((f2929(X_25978, PY_25937, world_25935, z_25941, m3_25942) - (1.1 * m3_25942)))}; call(t48424, t48423, t48425, uint32_t(2)); }); });
}
// function 80080
Value w2962(const Call& c) { (void)c;   const Value r_26244 = c.fn->held_()[0]; Box* e_26247 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value i_26238 = c.fn->held_()[2]; const Value n3_26239 = c.fn->held_()[3];  Value a2_26249 = c[0]; 
return f2961(add(a2_26249, Value((num(e_26247->v) * 9.0))), i_26238, n3_26239);
}
// r 86026
Value f3033(double n3_26925, Value world_26907, Box* i_26919) { Globals& G = *now_; 
return ({ const Value t50215[] = {get(world_26907, NM(131), SITE(31786)), Value((2360.0 + n3_26925)), i_26919->v}; call(G.hash_228, undefined, t50215, uint32_t(3)); });
}
// spread2 86026
double f3034(double n3_26926, Box* i_26919, Value world_26907) { Globals& G = *now_; 
Value v_26927 = ({ double t50217 = ((num(i_26919->v) * 0.6180339887) * ((n3_26926 == 1.0) ? 1.0 : 2.0)); add(Value(t50217), ({ const Value t50216[] = {get(world_26907, NM(131), SITE(31787)), Value(2370.0), Value(n3_26926)}; call(G.hash_228, undefined, t50216, uint32_t(3)); })); });
return (num(v_26927) - std::floor(num(v_26927)));
}
// function 86135
Value w3048(const Call& c) { (void)c;   const Value G17_26992 = c.fn->held_()[0];  Value __27020 = c[0]; Value e_27021 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(e_27021) * (num(G17_26992) - 0.2)) / 24.0))), Value(0.0)}), listed({Value(((-0.4) + ((num(e_27021) * (num(G17_26992) - 0.2)) / 24.0))), Value(0.95)})});
}
// ok2 86519
bool f3055(double X_27126, Value K_27104) { Globals& G = *now_; 
return less(({ const Value t50645[] = {K_27104, Value(X_27126), TX(2103)}; call(G.share5_2765, undefined, t50645, uint32_t(3)); }), Value(0.6), 1);
}
// shell 92980
Value f3302(Value K_28898, Value Q4_28899, Value pass2_28900) { Globals& G = *now_; 
const Value t55101 = Q4_28899; needObject(t55101); Value d_28901 = get(t55101, NM(232), SITE(34642)); const Value t55102 = K_28898; needObject(t55102); Value c2_28902 = get(t55102, NM(154), SITE(34643)); Value css12_28903 = get(t55102, NM(248), SITE(34644)); Value mixc17_28904 = get(t55102, NM(249), SITE(34645)); Value L3_28905 = get(t55102, NM(186), SITE(34646)); Value f3_28906 = get(t55102, NM(196), SITE(34647)); Value dz_28907 = get(t55102, NM(300), SITE(34648)); Value G17_28908 = ({ const Value t55103 = Q4_28899; ({ const Value t55104[] = {get(d_28901, NM(1088), SITE(34649))}; invoke(t55103, NM(381), SITE(34650), t55104, uint32_t(1)); }); }); double Zc_28909 = (-num(dz_28907)); Value day17_28910 = get(L3_28905, NM(278), SITE(34651)); Value lines5_28911 = listed({construct(global(NM(412), SITE(34652)), nullptr, uint32_t(0)), construct(global(NM(412), SITE(34653)), nullptr, uint32_t(0))}); Value P15_28912 = ({ const Value t55105[] = {({ const Value t55107 = ({ Obj* t55106 = object(1); copyInto(t55106, Value(object())); Value{t55106}; }); !truthy(t55107) ? t55107 : get(K_28898, NM(144), SITE(34654)); }), add(TX(535), Value(Jround(num(get(d_28901, NM(77), SITE(34655)))))), Value(function(w3303, "", 0, {d_28901}, 2))}; call(G.remember_2938, undefined, t55105, uint32_t(3)); });
double out10_28913 = Jmax(0.0, ({ double t55110 = ({ double t55109 = ({ Value t55108 = get(K_28898, NM(77), SITE(34656)); (num(t55108) - num(get(d_28901, NM(1088), SITE(34657)))); }); Jhypot(t55109, (Zc_28909 - num(get(d_28901, NM(1646), SITE(34658))))); }); (t55110 - num(get(d_28901, NM(115), SITE(34659)))); })); double near13_28917 = (6.0 - num(dz_28907));
if ((equal(pass2_28900, TX(702)) && less(get(L3_28905, NM(218), SITE(34660)), Value(0.02), 1))) {
{
Value x_28936 = ({ const Value t55111 = K_28898; ({ const Value t55112[] = {get(d_28901, NM(1088), SITE(34661)), get(d_28901, NM(1646), SITE(34662))}; invoke(t55111, NM(311), SITE(34663), t55112, uint32_t(2)); }); }); Value y_28937 = ({ const Value t55113 = K_28898; ({ const Value t55114[] = {G17_28908, get(d_28901, NM(1646), SITE(34664))}; invoke(t55113, NM(312), SITE(34665), t55114, uint32_t(2)); }); }); double R4_28938 = ({ double t55116 = (num(get(d_28901, NM(115), SITE(34666))) * num(f3_28906)); (t55116 / num(({ Value t55115 = add(get(d_28901, NM(1646), SITE(34667)), dz_28907); add(t55115, Value((num(get(d_28901, NM(115), SITE(34668))) * 0.4))); }))); });
(void)({ const Value t55117[] = {K_28898, x_28936, y_28937, Value((R4_28938 * 1.25)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value(({ double t55119 = (0.3 * num(get(L3_28905, NM(218), SITE(34669)))); (t55119 * num(({ const Value t55118[] = {Value(out10_28913), Value(0.0), Value(260.0)}; call(G.ease_227, undefined, t55118, uint32_t(3)); }))); }))}; call(G.glow3_2428, undefined, t55117, uint32_t(6)); });
}
}

{ double i_28940 = 0.0;
for (; ({ double t55121 = i_28940; (t55121 < G.NU_2972); }); (i_28940 = (i_28940 + 1.0))) {
{ double j_28941 = 0.0;
for (; ({ double t55123 = j_28941; (t55123 < G.NV2_2973); }); (j_28941 = (j_28941 + 1.0))) {
{
Value a2_28942 = ({ Value t55124 = element(P15_28912, i_28940); element(t55124, j_28941); }); Value b_28943 = ({ Value t55125 = element(P15_28912, (i_28940 + 1.0)); element(t55125, j_28941); }); Value e_28944 = ({ Value t55126 = element(P15_28912, (i_28940 + 1.0)); element(t55126, (j_28941 + 1.0)); }); Value g_28945 = ({ Value t55127 = element(P15_28912, i_28940); element(t55127, (j_28941 + 1.0)); }); Value mid5_28946 = listed({Value((num(({ Value t55128 = element(a2_28942, 0.0); add(t55128, element(e_28944, 0.0)); })) / 2.0)), Value((num(({ Value t55129 = element(a2_28942, 1.0); add(t55129, element(e_28944, 1.0)); })) / 2.0)), Value((num(({ Value t55130 = element(a2_28942, 2.0); add(t55130, element(e_28944, 2.0)); })) / 2.0)), Value((num(({ Value t55131 = element(a2_28942, 3.0); add(t55131, element(e_28944, 3.0)); })) / 2.0)), Value((num(({ Value t55132 = element(a2_28942, 4.0); add(t55132, element(e_28944, 4.0)); })) / 2.0)), Value((num(({ Value t55133 = element(a2_28942, 5.0); add(t55133, element(e_28944, 5.0)); })) / 2.0))});
if ((f3309(mid5_28946, pass2_28900, K_28898, Zc_28909, G17_28908) && ({ double t55137 = ({ Value t55134 = element(a2_28942, 1.0); Value t55135 = element(b_28943, 1.0); Value t55136 = element(e_28944, 1.0); Jmin(Jmin(Jmin(num(t55134), num(t55135)), num(t55136)), num(element(g_28945, 1.0))); }); (t55137 > (12.0 - num(dz_28907))); }))) {
{
Value r_28947 = ({ const Value t55138[] = {get(d_28901, NM(131), SITE(34670)), Value(i_28940), Value(j_28941)}; call(G.hash_228, undefined, t55138, uint32_t(3)); }); Value far7_28948 = ({ const Value t55139[] = {Value(({ Value t55140 = element(a2_28942, 1.0); Jmin(num(t55140), num(element(b_28943, 1.0))); })), Value(12.0), Value(60.0)}; call(G.ease_227, undefined, t55139, uint32_t(3)); }); double al_28949 = (equal(pass2_28900, TX(702)) ? ({ double t55144 = ({ double t55143 = ({ double t55142 = (0.05 + (0.07 * num(r_28947))); (t55142 * Jpow((1.0 - ({ double t55141 = j_28941; (t55141 / G.NV2_2973); })), 1.2)); }); (t55143 * (0.35 + (0.65 * num(day17_28910)))); }); (t55144 + ((0.03 * num(get(L3_28905, NM(218), SITE(34671)))) * num(r_28947))); }) : ({ double t55146 = ({ double t55145 = (0.045 + (0.1 * Jpow(num(r_28947), 2.0))); (t55145 * (0.5 + (0.5 * num(day17_28910)))); }); (t55146 + ((0.05 * num(get(L3_28905, NM(218), SITE(34672)))) * num(r_28947))); }));
double x02_28950 = ({ Value t55147 = f3305(a2_28942, K_28898); Value t55148 = f3305(b_28943, K_28898); Value t55149 = f3305(e_28944, K_28898); Jmin(Jmin(Jmin(num(t55147), num(t55148)), num(t55149)), num(f3305(g_28945, K_28898))); }); double x12_28951 = ({ Value t55150 = f3305(a2_28942, K_28898); Value t55151 = f3305(b_28943, K_28898); Value t55152 = f3305(e_28944, K_28898); Jmax(Jmax(Jmax(num(t55150), num(t55151)), num(t55152)), num(f3305(g_28945, K_28898))); });
if ((less(Value(x12_28951), get(get(K_28898, NM(107), SITE(34673)), NM(7), SITE(34674)), 1) && less(Value(x02_28950), get(K_28898, NM(315), SITE(34675)), 0))) {
{
(void)({ const Value t55153 = c2_28902; invoke(t55153, NM(174), SITE(34676), nullptr, uint32_t(0)); });
(void)({ const Value t55154 = c2_28902; ({ const Value t55155[] = {f3305(a2_28942, K_28898), f3306(a2_28942, K_28898, G17_28908)}; invoke(t55154, NM(181), SITE(34677), t55155, uint32_t(2)); }); });
(void)({ const Value t55156 = c2_28902; ({ const Value t55157[] = {f3305(b_28943, K_28898), f3306(b_28943, K_28898, G17_28908)}; invoke(t55156, NM(180), SITE(34678), t55157, uint32_t(2)); }); });
(void)({ const Value t55158 = c2_28902; ({ const Value t55159[] = {f3305(e_28944, K_28898), f3306(e_28944, K_28898, G17_28908)}; invoke(t55158, NM(180), SITE(34679), t55159, uint32_t(2)); }); });
(void)({ const Value t55160 = c2_28902; ({ const Value t55161[] = {f3305(g_28945, K_28898), f3306(g_28945, K_28898, G17_28908)}; invoke(t55160, NM(180), SITE(34680), t55161, uint32_t(2)); }); });
(void)({ const Value t55162 = c2_28902; invoke(t55162, NM(179), SITE(34681), nullptr, uint32_t(0)); });
double sun_28952 = ((equal(pass2_28900, TX(704)) && less(get(L3_28905, NM(297), SITE(34686)), Value(0.1), 1)) ? ({ Value t55169 = ({ const Value t55163[] = {Value(((({ double t55168 = ({ double t55167 = ({ double t55165 = ({ Value t55164 = get(L3_28905, NM(109), SITE(34682)); (num(t55164) * num(element(mid5_28946, 3.0))); }); (t55165 * num(get(d_28901, NM(115), SITE(34683)))); }); (t55167 + ({ double t55166 = (0.3 * num(element(mid5_28946, 5.0))); (t55166 * num(get(d_28901, NM(444), SITE(34684)))); })); }); (t55168 + (0.35 * std::sin((i_28940 * 2.3)))); }) - 0.72) * 3.0))}; call(G.clamp4_224, undefined, t55163, uint32_t(1)); }); (num(t55169) * num(get(L3_28905, NM(297), SITE(34685)))); }) : 0.0);
(void)({ const Value t55173 = ({ const Value t55170[] = {((sun_28952 > 0.02) ? ({ const Value t55171[] = {listed({Value(150.0), Value(190.0), Value(230.0)}), G.WHITE19_2929, Value(sun_28952)}; call(mixc17_28904, undefined, t55171, uint32_t(3)); }) : (equal(pass2_28900, TX(702)) ? listed({Value(128.0), Value(166.0), Value(214.0)}) : ({ const Value t55172[] = {listed({Value(160.0), Value(192.0), Value(224.0)}), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.6 * num(get(L3_28905, NM(218), SITE(34687)))))}; call(mixc17_28904, undefined, t55172, uint32_t(3)); }))), Value(((al_28949 + (0.4 * sun_28952)) * num(far7_28948)))}; call(css12_28903, undefined, t55170, uint32_t(2)); }); set(c2_28902, NM(25), t55173, SITE(34688)); t55173; });
(void)({ const Value t55174 = c2_28902; invoke(t55174, NM(176), SITE(34689), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t55175(listed({listed({a2_28942, g_28945, Value(1.0)}), listed({a2_28942, b_28943, Value(0.0)})})); t55175.next();) { const Value t55176 = listOf(t55175.now()); Value p_28953 = element(t55176, 0.0); Value q2_28954 = element(t55176, 1.0); Value up__28955 = element(t55176, 2.0);
{
Value m3_28956 = ({ const Value t55177 = p_28953; ({ const Value t55178[] = {Value(function(w3310, "", 2, {q2_28954}, 2))}; invoke(t55177, NM(16), SITE(34690), t55178, uint32_t(1)); }); });
if (!f3309(m3_28956, pass2_28900, K_28898, Zc_28909, G17_28908)) {
continue;
}
Value l_28957 = f3307(p_28953, q2_28954, near13_28917);
if (!truthy(l_28957)) {
continue;
}
Value z_28958 = add(Value(Jmax(near13_28917, (num(({ Value t55179 = element(element(l_28957, 0.0), 1.0); add(t55179, element(element(l_28957, 1.0), 1.0)); })) / 2.0))), dz_28907); Value x02_28959 = f3305(element(l_28957, 0.0), K_28898); Value x12_28960 = f3305(element(l_28957, 1.0), K_28898);
if (((Jmax(num(x02_28959), num(x12_28960)) < (num(get(get(K_28898, NM(107), SITE(34691)), NM(7), SITE(34692))) - 20.0)) || less(Value(Jmin(num(x02_28959), num(x12_28960))), add(get(K_28898, NM(315), SITE(34693)), Value(20.0)), 1))) {
continue;
}
Value w_28961 = ({ const Value t55180[] = {Value((((truthy(({ const Value t55181 = up__28955; !truthy(t55181) ? t55181 : Value(!truthy(Jmod(i_28940, 4.0))); })) ? 2.4 : ((j_28941 == 0.0) ? 3.0 : 1.1)) * num(f3_28906)) / num(z_28958))), Value(0.7), Value(9.0)}; call(G.clamp4_224, undefined, t55180, uint32_t(3)); }); double k_28962 = Jround((num(w_28961) * 2.0)); Value S37_28963 = element(lines5_28911, (truthy(({ const Value t55182 = up__28955; !truthy(t55182) ? t55182 : Value(!truthy(Jmod(i_28940, 4.0))); })) ? 1.0 : 0.0));
Value t_28964 = ({ const Value t55183 = S37_28963; ({ const Value t55184[] = {Value(k_28962)}; invoke(t55183, NM(191), SITE(34694), t55184, uint32_t(1)); }); });
if (!truthy(t_28964)) {
(void)({ const Value t55185 = S37_28963; ({ const Value t55186[] = {Value(k_28962), (t_28964 = Value(array()))}; invoke(t55185, NM(194), SITE(34695), t55186, uint32_t(2)); }); });
}
(void)({ const Value t55187 = t_28964; ({ const Value t55188[] = {x02_28959, f3306(element(l_28957, 0.0), K_28898, G17_28908), x12_28960, f3306(element(l_28957, 1.0), K_28898, G17_28908)}; invoke(t55187, NM(2), SITE(34696), t55188, uint32_t(4)); }); });
}
}
}
} }
} }
for (Walk t55189(({ const Value t55191 = lines5_28911; invoke(t55191, NM(51), SITE(34697), nullptr, uint32_t(0)); })); t55189.next();) { const Value t55190 = listOf(t55189.now()); Value n3_28967 = element(t55190, 0.0); Value S37_28968 = element(t55190, 1.0);
for (Walk t55192(S37_28968); t55192.next();) { const Value t55193 = listOf(t55192.now()); Value k_28969 = element(t55193, 0.0); Value l_28970 = element(t55193, 1.0);
{
(void)({ const Value t55194 = c2_28902; invoke(t55194, NM(174), SITE(34698), nullptr, uint32_t(0)); });
{ double i_28972 = 0.0;
for (; ({ double t55196 = i_28972; less(Value(t55196), lengthOf(l_28970, SITE(34699)), 0); }); (void)(i_28972 = (i_28972 + 4.0))) {
{
(void)({ const Value t55197 = c2_28902; ({ const Value t55198[] = {element(l_28970, i_28972), element(l_28970, (i_28972 + 1.0))}; invoke(t55197, NM(181), SITE(34700), t55198, uint32_t(2)); }); });
(void)({ const Value t55199 = c2_28902; ({ const Value t55200[] = {element(l_28970, (i_28972 + 2.0)), element(l_28970, (i_28972 + 3.0))}; invoke(t55199, NM(180), SITE(34701), t55200, uint32_t(2)); }); });
}
} }
Value col_28971 = ({ const Value t55201[] = {({ const Value t55202 = L3_28905; ({ const Value t55203[] = {listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t55202, NM(282), SITE(34702), t55203, uint32_t(1)); }); }), get(L3_28905, NM(78), SITE(34703)), Value((equal(pass2_28900, TX(702)) ? 0.3 : 0.12))}; call(mixc17_28904, undefined, t55201, uint32_t(3)); });
(void)({ const Value t55204 = TX(86); set(c2_28902, NM(172), t55204, SITE(34704)); t55204; });
(void)({ const Value t55207 = ({ const Value t55205[] = {col_28971, Value(({ double t55206 = (equal(pass2_28900, TX(702)) ? 0.5 : 0.85); (t55206 * (truthy(n3_28967) ? 1.0 : 0.8)); }))}; call(css12_28903, undefined, t55205, uint32_t(2)); }); set(c2_28902, NM(173), t55207, SITE(34705)); t55207; });
(void)({ const double t55208 = (num(k_28969) / 2.0); set(c2_28902, NM(177), Value(t55208), SITE(34706)); t55208; });
(void)({ const Value t55209 = c2_28902; invoke(t55209, NM(178), SITE(34707), nullptr, uint32_t(0)); });
if (truthy(({ const Value t55211 = ({ const Value t55210 = n3_28967; !truthy(t55210) ? t55210 : Value(less(get(L3_28905, NM(218), SITE(34708)), Value(0.05), 1)); }); !truthy(t55211) ? t55211 : Value(!equal(pass2_28900, TX(721))); }))) {
{
(void)({ const Value t55213 = ({ const Value t55212[] = {listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.3 * num(get(L3_28905, NM(218), SITE(34709)))))}; call(css12_28903, undefined, t55212, uint32_t(2)); }); set(c2_28902, NM(173), t55213, SITE(34710)); t55213; });
(void)({ const double t55214 = Jmax(0.7, (num(k_28969) / 6.0)); set(c2_28902, NM(177), Value(t55214), SITE(34711)); t55214; });
(void)({ const Value t55215 = c2_28902; invoke(t55215, NM(178), SITE(34712), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t55216 = TX(706); set(c2_28902, NM(172), t55216, SITE(34713)); t55216; });
}
}
}
return undefined;
}
// PY 93148
Value w3330(const Call& c) { (void)c;     Value h4_29053 = c[0]; 
return Value((-num(h4_29053)));
}
// r 93613
Value f3367(double q3_29372, Value w_29345, Value e_29352, Box* i_29364) { Globals& G = *now_; 
return ({ const Value t55908[] = {get(w_29345, NM(131), SITE(35206)), Value((7995.0 + q3_29372)), ({ double t55909 = (num(get(e_29352, NM(140), SITE(35207))) * 64.0); add(Value(t55909), i_29364->v); })}; call(G.hash_228, undefined, t55908, uint32_t(3)); });
}
// fit3 93934
Value f3372(Value t_29443, double h5_29444, Value q__29445, Value P15_29429, Value K_29418) { Globals& G = *now_; 
return ({ const Value t56139 = P15_29429; ({ const Value t56140[] = {t_29443, Value((-1.65)), Value(3.7), Value(Jmin(h5_29444, (4.5 / (num(lengthOf(t_29443, SITE(35323))) * 0.44)))), ({ const Value t56141[] = {K_29418, q__29445, Value(0.95)}; call(G.lit5_3008, undefined, t56141, uint32_t(3)); })}; invoke(t56139, NM(37), SITE(35324), t56140, uint32_t(5)); }); });
}
// hi 95337
Value f3432(double X_29876, Value Y_29850, Value N8_29846, Value dx_29848, Value i0_29845) { Globals& G = *now_; 
Value j_29877 = f3431(X_29876, dx_29848, i0_29845, N8_29846); double a2_29878 = double(i32(num(j_29877)) | i32(0.0));
return ({ const Value t57287[] = {element(Y_29850, a2_29878), element(Y_29850, Jmin((num(N8_29846) - 1.0), (a2_29878 + 1.0))), Value((num(j_29877) - a2_29878))}; call(G.mix3_225, undefined, t57287, uint32_t(3)); });
}
// function 97615
Value w3537(const Call& c) { Globals& G = *now_; (void)c;   const Value css12_30670 = c.fn->held_()[0]; const Value mixc17_30671 = c.fn->held_()[1]; const Value tone3_30672 = c.fn->held_()[2]; const Value z_30660 = c.fn->held_()[3]; const Value L3_30669 = c.fn->held_()[4]; const double dim15_30678 = num(c.fn->held_()[5]); const Value shone_30681 = c.fn->held_()[6]; const Value d_30692 = c.fn->held_()[7]; const double sun_30680 = num(c.fn->held_()[8]);  Value q2_30693 = c[0]; Value j_30694 = c[1]; 
return ({ const Value t58824[] = {({ const Value t58825[] = {({ const Value t58826[] = {({ const Value t58827[] = {({ const Value t58828[] = {z_30660, ({ const Value t58829 = L3_30669; ({ const Value t58830[] = {q2_30693}; invoke(t58829, NM(282), SITE(36989), t58830, uint32_t(1)); }); })}; call(tone3_30672, undefined, t58828, uint32_t(2)); }), get(L3_30669, NM(78), SITE(36990)), Value(dim15_30678)}; call(mixc17_30671, undefined, t58827, uint32_t(3)); }), get(L3_30669, NM(78), SITE(36991)), Value(0.32)}; call(mixc17_30671, undefined, t58826, uint32_t(3)); }), ({ const Value t58831[] = {({ const Value t58832[] = {z_30660, ({ const Value t58833 = L3_30669; ({ const Value t58834[] = {({ Value t58835 = G.BODY2_3227; element(t58835, Jmod(num(add(j_30694, Value(5.0))), 7.0)); })}; invoke(t58833, NM(282), SITE(36992), t58834, uint32_t(1)); }); })}; call(tone3_30672, undefined, t58832, uint32_t(2)); }), get(L3_30669, NM(78), SITE(36993)), Value(dim15_30678)}; call(mixc17_30671, undefined, t58831, uint32_t(3)); }), Value((num(shone_30681) * num(({ const Value t58836[] = {Value((num(d_30692) * sun_30680)), Value(0.0), Value(0.16)}; call(G.ease_227, undefined, t58836, uint32_t(3)); }))))}; call(mixc17_30671, undefined, t58825, uint32_t(3)); })}; call(css12_30670, undefined, t58824, uint32_t(1)); });
}
// half5 97698
Value f3542(double h4_30748) { Globals& G = *now_; 
return ((h4_30748 < 145.0) ? Value(((40.0 * Jpow((1.0 - (h4_30748 / 145.0)), 1.7)) + 11.0)) : ((h4_30748 < 250.0) ? ({ const Value t58895[] = {Value(9.0), Value(3.6), Value(((h4_30748 - 145.0) / 105.0))}; call(G.mix3_225, undefined, t58895, uint32_t(3)); }) : ({ const Value t58896[] = {Value(2.6), Value(0.8), Value(((h4_30748 - 250.0) / 83.0))}; call(G.mix3_225, undefined, t58896, uint32_t(3)); })));
}
// put7 97944
Value f3563(Value K2_30936, Value P16_30937, double x_30926, double g_30898, Box* e_30931, double hh_30928, double SW_30907, Value s2_30889, bool white2_30932, Value q2_30933, Value on13_30903, bool tired2_30934) { Globals& G = *now_; 
return ({ const Value t59424[] = {K2_30936, P16_30937, Value(x_30926), Value(((g_30898 + 0.3) + (num(e_30931->v) * hh_30928))), Value(SW_30907), Value((hh_30928 - 0.14)), ({ const Value t59425[] = {get(G.WORD_3154, NM(1029), SITE(37237)), ({ const Value t59426[] = {s2_30889, e_30931->v, Value(63.0)}; call(G.hash_228, undefined, t59426, uint32_t(3)); })}; call(G.pickOf3_3212, undefined, t59425, uint32_t(2)); }), (white2_30932 ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_30933), made(SHAPE(562), {Value(true), Value((num(on13_30903) * (tired2_30934 ? (0.4 + (0.6 * (less(({ const Value t59427[] = {Value(std::floor((num(get(K2_30936, NM(148), SITE(37238))) * 6.0))), s2_30889}; call(G.hash_228, undefined, t59427, uint32_t(2)); }), Value(0.3), 1) ? 1.0 : 0.0))) : 1.0))), (white2_30932 ? q2_30933 : null), Value((white2_30932 ? 0.0 : (truthy(double(i32(num(e_30931->v)) & i32(1.0))) ? 1.4 : 0.0)))})}; call(G.plate4_3163, undefined, t59424, uint32_t(9)); });
}
Value w3563(const Call& c) { (void)c; const double x_30926 = num(c.fn->held_()[0]); const double g_30898 = num(c.fn->held_()[1]); Box* e_30931 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double hh_30928 = num(c.fn->held_()[3]); const double SW_30907 = num(c.fn->held_()[4]); const Value s2_30889 = c.fn->held_()[5]; const bool white2_30932 = truthy(c.fn->held_()[6]); const Value q2_30933 = c.fn->held_()[7]; const Value on13_30903 = c.fn->held_()[8]; const bool tired2_30934 = truthy(c.fn->held_()[9]); return Value(f3563(c[0], c[1], x_30926, g_30898, e_30931, hh_30928, SW_30907, s2_30889, white2_30932, q2_30933, on13_30903, tired2_30934)); }
// function 97979
Value w3571(const Call& c) { (void)c;     Value v_30969 = c[0]; 
return Value((num(v_30969) * 0.85));
}
// bed2 98491
Value f3624(Value K_31315, Value o_31316) { Globals& G = *now_; 
const Value t60433 = K_31315; needObject(t60433); Value c2_31317 = get(t60433, NM(154), SITE(37667)); Value L3_31318 = get(t60433, NM(186), SITE(37668)); Value css12_31319 = get(t60433, NM(248), SITE(37669)); Value PX_31320 = get(t60433, NM(311), SITE(37670)); Value PY_31321 = get(t60433, NM(312), SITE(37671)); Value world_31322 = get(t60433, NM(144), SITE(37672)); const Value t60434 = o_31316; needObject(t60434); Value X02_31323 = get(t60434, NM(142), SITE(37673)); Value M7_31324 = get(t60434, NM(1324), SITE(37674)); Value dX_31325 = get(t60434, NM(1321), SITE(37675)); Value a2_31326 = X02_31323; Value b_31327 = add(X02_31323, Value((num(M7_31324) * num(dX_31325)))); Value d_31328 = ({ const Value t60435[] = {K_31315}; call(G.dayOf2_3145, undefined, t60435, uint32_t(1)); }); double pink_31329 = ({ Value t60438 = ({ const Value t60436[] = {d_31328, Value(104.0), Value(114.0)}; call(G.ease_227, undefined, t60436, uint32_t(3)); }); (num(t60438) * (1.0 - num(({ const Value t60437[] = {d_31328, Value(134.0), Value(146.0)}; call(G.ease_227, undefined, t60437, uint32_t(3)); })))); }); Value leaf4_31330 = ({ const Value t60439 = K_31315; ({ const Value t60440[] = {({ const Value t60441 = K_31315; ({ const Value t60442[] = {({ const Value t60443 = L3_31318; ({ const Value t60444[] = {listed({Value(78.0), Value(94.0), Value(59.0)})}; invoke(t60443, NM(282), SITE(37676), t60444, uint32_t(1)); }); }), Value(0.9)}; invoke(t60441, NM(296), SITE(37677), t60442, uint32_t(2)); }); }), get(L3_31318, NM(78), SITE(37678)), Value(0.1)}; invoke(t60439, NM(249), SITE(37679), t60440, uint32_t(3)); }); }); Value stone3_31331 = ({ const Value t60445 = K_31315; ({ const Value t60446[] = {({ const Value t60447 = K_31315; ({ const Value t60448[] = {({ const Value t60449 = L3_31318; ({ const Value t60450[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; invoke(t60449, NM(282), SITE(37680), t60450, uint32_t(1)); }); }), Value(0.5)}; invoke(t60447, NM(296), SITE(37681), t60448, uint32_t(2)); }); }), get(L3_31318, NM(78), SITE(37682)), Value(0.14)}; invoke(t60445, NM(249), SITE(37683), t60446, uint32_t(3)); }); }); double al_31332 = (1.0 - num(({ const Value t60451[] = {get(K_31315, NM(387), SITE(37684)), Value(1.2), Value(2.6)}; call(G.ease_227, undefined, t60451, uint32_t(3)); })));

{ double i_31337 = (std::floor((num(a2_31326) / num(get(G.TUB2_3248, NM(318), SITE(37685))))) - 1.0);
for (; less(Value(({ double t60453 = i_31337; (t60453 * num(get(G.TUB2_3248, NM(318), SITE(37686)))); })), b_31327, 0); (i_31337 = (i_31337 + 1.0))) {
{
double p_31338 = ({ double t60456 = ({ double t60455 = i_31337; (t60455 + (0.5 * num(({ const Value t60454[] = {get(world_31322, NM(131), SITE(37687)), Value(4745.0), Value(i_31337)}; call(G.hash_228, undefined, t60454, uint32_t(3)); })))); }); (t60456 * num(get(G.TUB2_3248, NM(318), SITE(37688)))); }); Value q2_31339 = add(Value(p_31338), get(G.TUB2_3248, NM(90), SITE(37689)));
if (((less(q2_31339, Value((num(a2_31326) - 6.0)), 0) || (Jmod(p_31338, 70.0) > 52.0)) || !truthy(f3625(p_31338, q2_31339, K_31315)))) {
continue;
}
const Value t60457 = G.TUB2_3248; needObject(t60457); Value z0_31343 = get(t60457, NM(134), SITE(37690)); Value z1_31344 = get(t60457, NM(343), SITE(37691)); Value h4_31345 = get(t60457, NM(197), SITE(37692));
if (({ Value t60458 = element(f3628(Value(p_31338), z0_31343, h4_31345, PX_31320, PY_31321, world_31322), 1.0); less(t60458, get(K_31315, NM(309), SITE(37693)), 1); })) {
continue;
}
(void)({ Value t60460 = listed({f3628(Value(p_31338), z0_31343, h4_31345, PX_31320, PY_31321, world_31322), f3628(q2_31339, z0_31343, h4_31345, PX_31320, PY_31321, world_31322), f3628(q2_31339, z1_31344, h4_31345, PX_31320, PY_31321, world_31322), f3628(Value(p_31338), z1_31344, h4_31345, PX_31320, PY_31321, world_31322)}); f3629(t60460, ({ const Value t60459[] = {stone3_31331}; call(css12_31319, undefined, t60459, uint32_t(1)); }), c2_31317); });
(void)({ Value t60464 = listed({f3628(Value(p_31338), z1_31344, h4_31345, PX_31320, PY_31321, world_31322), f3628(q2_31339, z1_31344, h4_31345, PX_31320, PY_31321, world_31322), f3628(q2_31339, z1_31344, Value(0.0), PX_31320, PY_31321, world_31322), f3628(Value(p_31338), z1_31344, Value(0.0), PX_31320, PY_31321, world_31322)}); f3629(t60464, ({ const Value t60461[] = {({ const Value t60462 = K_31315; ({ const Value t60463[] = {stone3_31331, G.BLACK20_3140, Value(0.2)}; invoke(t60462, NM(249), SITE(37694), t60463, uint32_t(3)); }); })}; call(css12_31319, undefined, t60461, uint32_t(1)); }), c2_31317); });
(void)({ Value t60470 = listed({f3628(Value((p_31338 + 0.3)), Value((num(z0_31343) - 0.3)), h4_31345, PX_31320, PY_31321, world_31322), ({ double t60465 = (num(q2_31339) - 0.3); f3628(Value(t60465), Value((num(z0_31343) - 0.3)), h4_31345, PX_31320, PY_31321, world_31322); }), ({ double t60466 = (num(q2_31339) - 0.3); f3628(Value(t60466), add(z1_31344, Value(0.3)), h4_31345, PX_31320, PY_31321, world_31322); }), f3628(Value((p_31338 + 0.3)), add(z1_31344, Value(0.3)), h4_31345, PX_31320, PY_31321, world_31322)}); f3629(t60470, ({ const Value t60467[] = {({ const Value t60468 = K_31315; ({ const Value t60469[] = {leaf4_31330, G.BLACK20_3140, Value(0.22)}; invoke(t60468, NM(249), SITE(37695), t60469, uint32_t(3)); }); })}; call(css12_31319, undefined, t60467, uint32_t(1)); }), c2_31317); });
for (Walk t60471(listed({Value(22.0), Value(21.0), Value(20.2)})); t60471.next();) { Value zz_31354 = t60471.now();
{
double m3_31355 = ({ Value t60472 = get(K_31315, NM(196), SITE(37696)); (num(t60472) / num(add(zz_31354, get(K_31315, NM(300), SITE(37697))))); });
for (Walk t60473(listed({Value(0.0), Value(1.0)})); t60473.next();) { Value two8_31356 = t60473.now();
{
(void)({ const Value t60474 = c2_31317; invoke(t60474, NM(174), SITE(37698), nullptr, uint32_t(0)); });
{ double e_31357 = 0.0;
for (; (e_31357 < 9.0); (e_31357 = (e_31357 + 1.0))) {
{
Value r_31358 = ({ const Value t60476[] = {get(world_31322, NM(131), SITE(37699)), Value(double(i32((4780.0 + (num(zz_31354) * 5.0))) | i32(0.0))), Value(({ double t60477 = (i_31337 * 9.0); (t60477 + e_31357); }))}; call(G.hash_228, undefined, t60476, uint32_t(3)); });
if (!equal(Value(double(less(r_31358, Value(0.5), 0))), two8_31356)) {
continue;
}
double X_31359 = ((p_31338 + 0.8) + (({ double t60478 = e_31357; (t60478 * (num(get(G.TUB2_3248, NM(90), SITE(37700))) - 1.6)); }) / 8.0)); const Value t60479 = listOf(f3628(Value(X_31359), zz_31354, Value((num(h4_31345) - 0.05)), PX_31320, PY_31321, world_31322)); Value x_31360 = element(t60479, 0.0); Value y_31361 = element(t60479, 1.0); double w_31362 = ((0.62 + (0.1 * num(r_31358))) * m3_31355); double H6_31363 = ((0.5 + (0.14 * num(r_31358))) * m3_31355);
(void)({ const Value t60480 = c2_31317; ({ const Value t60481[] = {Value((num(x_31360) - w_31362)), y_31361}; invoke(t60480, NM(181), SITE(37701), t60481, uint32_t(2)); }); });
(void)({ const Value t60482 = c2_31317; ({ const Value t60483[] = {Value((num(x_31360) - (w_31362 * 1.02))), Value((num(y_31361) - (H6_31363 * 0.9))), Value((num(x_31360) - (w_31362 * 0.5))), Value((num(y_31361) - (H6_31363 * 1.05))), add(x_31360, Value((w_31362 * 0.1))), Value((num(y_31361) - H6_31363))}; invoke(t60482, NM(228), SITE(37702), t60483, uint32_t(6)); }); });
(void)({ const Value t60484 = c2_31317; ({ const Value t60485[] = {add(x_31360, Value((w_31362 * 0.7))), Value((num(y_31361) - (H6_31363 * 0.98))), add(x_31360, Value((w_31362 * 1.04))), Value((num(y_31361) - (H6_31363 * 0.6))), add(x_31360, Value(w_31362)), y_31361}; invoke(t60484, NM(228), SITE(37703), t60485, uint32_t(6)); }); });
(void)({ const Value t60486 = c2_31317; invoke(t60486, NM(179), SITE(37704), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t60490 = ({ const Value t60487[] = {(truthy(two8_31356) ? ({ const Value t60488 = K_31315; ({ const Value t60489[] = {leaf4_31330, listed({Value(152.0), Value(168.0), Value(108.0)}), Value((0.16 * num(get(L3_31318, NM(278), SITE(37705)))))}; invoke(t60488, NM(249), SITE(37706), t60489, uint32_t(3)); }); }) : leaf4_31330), Value(((al_31332 < 0.02) ? 0.8 : (0.8 + (0.2 * al_31332))))}; call(css12_31319, undefined, t60487, uint32_t(2)); }); set(c2_31317, NM(25), t60490, SITE(37707)); t60490; });
(void)({ const Value t60491 = c2_31317; invoke(t60491, NM(176), SITE(37708), nullptr, uint32_t(0)); });
}
}
if ((pink_31329 > 0.05)) {
{
(void)({ const Value t60492 = c2_31317; invoke(t60492, NM(174), SITE(37709), nullptr, uint32_t(0)); });
{ double e_31364 = 0.0;
for (; (e_31364 < 26.0); (e_31364 = (e_31364 + 1.0))) {
{
if (less(({ const Value t60494[] = {get(world_31322, NM(131), SITE(37710)), Value((4750.0 + e_31364)), Value(i_31337)}; call(G.hash_228, undefined, t60494, uint32_t(3)); }), Value((0.8 * pink_31329)), 1)) {
continue;
}
const Value t60500 = listOf(({ double t60499 = ((p_31338 + 0.5) + ({ double t60497 = (num(get(G.TUB2_3248, NM(90), SITE(37711))) - 1.0); (t60497 * num(({ const Value t60495[] = {get(world_31322, NM(131), SITE(37712)), Value((4760.0 + e_31364)), Value(double(i32(({ double t60496 = i_31337; (t60496 + (num(zz_31354) * 7.0)); })) | i32(0.0)))}; call(G.hash_228, undefined, t60495, uint32_t(3)); }))); })); f3628(Value(t60499), zz_31354, add(h4_31345, Value((0.4 * num(({ const Value t60498[] = {get(world_31322, NM(131), SITE(37713)), Value((4770.0 + e_31364)), Value(i_31337)}; call(G.hash_228, undefined, t60498, uint32_t(3)); }))))), PX_31320, PY_31321, world_31322); })); Value x_31365 = element(t60500, 0.0); Value y_31366 = element(t60500, 1.0); double R4_31367 = Jmax(1.1, (0.07 * m3_31355));
(void)({ const Value t60501 = c2_31317; ({ const Value t60502[] = {Value(({ double t60503 = (num(x_31365) - R4_31367); (t60503 - ((num(get(K_31315, NM(387), SITE(37714))) * m3_31355) * 0.3)); })), Value((num(y_31366) - R4_31367)), Value(((2.0 * R4_31367) + ((num(get(K_31315, NM(387), SITE(37715))) * m3_31355) * 0.6))), Value((2.0 * R4_31367))}; invoke(t60501, NM(229), SITE(37716), t60502, uint32_t(4)); }); });
}
} }
(void)({ const Value t60509 = ({ const Value t60504[] = {({ const Value t60505 = K_31315; ({ const Value t60506[] = {({ const Value t60507 = L3_31318; ({ const Value t60508[] = {listed({Value(222.0), Value(92.0), Value(146.0)})}; invoke(t60507, NM(282), SITE(37717), t60508, uint32_t(1)); }); }), get(L3_31318, NM(78), SITE(37718)), Value(0.1)}; invoke(t60505, NM(249), SITE(37719), t60506, uint32_t(3)); }); }), Value((0.9 / num(add(Value(1.0), get(K_31315, NM(387), SITE(37720))))))}; call(css12_31319, undefined, t60504, uint32_t(2)); }); set(c2_31317, NM(25), t60509, SITE(37721)); t60509; });
(void)({ const Value t60510 = c2_31317; invoke(t60510, NM(176), SITE(37722), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// r 98788
Value f3659(double n3_31531, double s2_31516) { Globals& G = *now_; 
return ({ const Value t60946[] = {Value(s2_31516), Value(n3_31531), Value(61.0)}; call(G.hash_228, undefined, t60946, uint32_t(3)); });
}
// function 98805
Value w3660(const Call& c) { (void)c;   const double a2_31514 = num(c.fn->held_()[0]); const double w_31515 = num(c.fn->held_()[1]); const double y12_31523 = num(c.fn->held_()[2]);  Value __31534 = c[0]; Value e_31535 = c[1]; 
return listed({listed({Value((a2_31514 + (w_31515 * (0.1 + (0.1 * num(e_31535)))))), Value((y12_31523 + 0.8))}), listed({Value((a2_31514 + (w_31515 * (0.1 + (0.1 * num(e_31535)))))), Value((y12_31523 + 1.15))})});
}
// templehall 99225
Value f3688(Value K_31754, Value i_31755, Value T5_31756) { Globals& G = *now_; 
Value P15_31757 = ({ const Value t61658[] = {K_31754, T5_31756}; call(G.at7_3264, undefined, t61658, uint32_t(2)); }); Value s2_31758 = get(i_31755, NM(131), SITE(38275)); double w_31759 = (20.0 + (8.0 * num(({ const Value t61659 = T5_31756; ({ const Value t61660[] = {Value(1.0)}; invoke(t61659, NM(152), SITE(38276), t61660, uint32_t(1)); }); }))));
(void)({ const Value t61661[] = {K_31754, P15_31757, listed({listed({Value(((-w_31759) * 0.82)), Value(11.0), TX(2288)}), listed({Value((w_31759 * 0.8)), Value(10.0), TX(2335)}), listed({Value((w_31759 * 1.02)), Value(8.0), TX(2296)})}), s2_31758}; call(G.trees_3269, undefined, t61661, uint32_t(4)); });
(void)f3648(K_31754, P15_31757, 0.0, w_31759, made(SHAPE(582), {s2_31758, Value(less(({ const Value t61662 = T5_31756; ({ const Value t61663[] = {Value(2.0)}; invoke(t61662, NM(152), SITE(38277), t61663, uint32_t(1)); }); }), Value(0.3), 0)), ({ Value t61665 = listed({TX(2356), TX(2357), TX(2358), TX(2359)}); element(t61665, ({ const Value t61664[] = {s2_31758, Value(4.0)}; call(G.mod2_3211, undefined, t61664, uint32_t(2)); })); })}));
for (Walk t61666(listed({Value(((-w_31759) * 0.56)), Value((w_31759 * 0.56))})); t61666.next();) { Value a2_31761 = t61666.now();
(void)({ const Value t61667[] = {K_31754, P15_31757, a2_31761, Value(2.4)}; call(G.lantern_3258, undefined, t61667, uint32_t(4)); });
}
(void)f3689(K_31754, P15_31757, ((-w_31759) * 0.98), s2_31758);
Value t_31760 = ({ const Value t61668[] = {K_31754}; call(G.hourOf_3146, undefined, t61668, uint32_t(1)); });
if ((less(t_31760, Value(6.0), 1) && less(t_31760, Value(18.0), 0))) {
(void)({ const Value t61669[] = {K_31754, add(get(i_31755, NM(77), SITE(38278)), Value(3.0)), Value((num(get(i_31755, NM(133), SITE(38279))) - 0.4)), Value(3.0), s2_31758, Value((w_31759 * 0.6))}; call(G.crowd_3266, undefined, t61669, uint32_t(6)); });
}
return undefined;
}
Value w3688(const Call& c) { (void)c;  return Value(f3688(c[0], c[1], c[2])); }
// mid5 104196
Value f3858(Value z_33251, Value side7_33252, double c0_33244, Value sc_33234, Value b_33240, Value bend3_33245) { 
return ({ Value t64612 = add(Value(c0_33244), ({ const Value t64609 = get(sc_33234, NM(78), SITE(39857)); ({ const Value t64610[] = {b_33240, z_33251, side7_33252}; invoke(t64609, NM(669), SITE(39858), t64610, uint32_t(3)); }); })); add(t64612, ({ const Value t64611[] = {z_33251}; call(bend3_33245, undefined, t64611, uint32_t(1)); })); });
}
// part 104438
Value f3891(Value e_33483, Value g_33484, bool along3_33485) { Globals& G = *now_; 
if (along3_33485) {
{
double d_33491 = ({ Value t65046 = get(g_33484, NM(77), SITE(40182)); (num(t65046) - num(get(e_33483, NM(77), SITE(40183)))); }); Value own9_33492 = get(get(e_33483, NM(1016), SITE(40184)), NM(298), SITE(40185)); Value his2_33493 = get(get(g_33484, NM(1016), SITE(40186)), NM(298), SITE(40187)); double x_33494 = (truthy(({ const Value t65054 = own9_33492; !truthy(t65054) ? t65054 : Value(({ Value t65053 = get(own9_33492, NM(152), SITE(40197)); !equal(t65053, ({ 0.0; undefined; })); })); })) ? ((d_33491 > 0.0) ? ({ Value t65047 = get(own9_33492, NM(152), SITE(40188)); (num(t65047) - num(get(e_33483, NM(77), SITE(40189)))); }) : ({ Value t65048 = get(e_33483, NM(77), SITE(40190)); (num(t65048) - num(get(own9_33492, NM(198), SITE(40191)))); })) : (truthy(({ const Value t65052 = his2_33493; !truthy(t65052) ? t65052 : Value(({ Value t65051 = get(his2_33493, NM(152), SITE(40196)); !equal(t65051, ({ 0.0; undefined; })); })); })) ? (std::fabs(d_33491) - ((d_33491 > 0.0) ? ({ Value t65049 = get(g_33484, NM(77), SITE(40192)); (num(t65049) - num(get(his2_33493, NM(198), SITE(40193)))); }) : ({ Value t65050 = get(his2_33493, NM(152), SITE(40194)); (num(t65050) - num(get(g_33484, NM(77), SITE(40195)))); }))) : (std::fabs(d_33491) / 2.0)));
return ({ const Value t65055[] = {Value((x_33494 / std::fabs(d_33491))), Value(0.04), Value(0.96)}; call(G.clamp4_224, undefined, t65055, uint32_t(3)); });
}
}
double a2_33486 = ({ Value t65056 = get(e_33483, NM(133), SITE(40198)); Jmin(num(t65056), num(get(g_33484, NM(133), SITE(40199)))); }); double b_33487 = ({ Value t65057 = get(e_33483, NM(133), SITE(40200)); Jmax(num(t65057), num(get(g_33484, NM(133), SITE(40201)))); }); Value n3_33488 = ({ const Value t65058[] = {Value(b_33487)}; call(G.rowOf2_3401, undefined, t65058, uint32_t(1)); }); Value q2_33489 = ((a2_33486 < 57.0) ? Value(57.0) : ({ Value t65059 = G.ROWS_3_3400; element(t65059, add(n3_33488, Value(1.0))); }));
double v_33490 = ((less(q2_33489, Value(a2_33486), 1) && less(q2_33489, Value(b_33487), 0)) ? ((num(q2_33489) - a2_33486) / (b_33487 - a2_33486)) : 0.5);
return ({ const Value t65060[] = {Value((({ Value t65061 = get(e_33483, NM(133), SITE(40202)); less(t65061, get(g_33484, NM(133), SITE(40203)), 0); }) ? v_33490 : (1.0 - v_33490))), Value(0.04), Value(0.96)}; call(G.clamp4_224, undefined, t65060, uint32_t(3)); });
}
// near13 104630
Value f3956(Value l_33727, double v_33728) { 
return get(element(l_33727, Jround((v_33728 * (num(lengthOf(l_33727, SITE(40650))) - 1.0)))), NM(236), SITE(40651));
}
// block7 105936
double f4030(double s2_34342, Value t_34294, Value K_34298) { 
return std::floor(({ double t66809 = (s2_34342 - num(get(t_34294, NM(77), SITE(41290)))); (t66809 / num(get(K_34298, NM(308), SITE(41291)))); }));
}
// hoop 105991
Value f4041(Value s0_34405, Value s1_34406, double d_34407, Value c0_34408, Value c1_34409, double u0_34410, double u1_34411, double m3_34412, double N8_34317, Value L3_34292, Value C6_34299, Value sc_34291, Value out10_34293) { Globals& G = *now_; if (missing(u0_34410)) u0_34410 = 0.0; if (missing(u1_34411)) u1_34411 = 1.0; if (missing(m3_34412)) m3_34412 = Jmax(2.0, Jround((N8_34317 * (u1_34411 - u0_34410)))); 
Value p_34413 = f4025(s0_34405, C6_34299, sc_34291, out10_34293); Value q2_34414 = f4025(s1_34406, C6_34299, sc_34291, out10_34293);
{ double j_34415 = 0.0;
for (; (j_34415 < m3_34412); (j_34415 = (j_34415 + 1.0))) {
{
Value a3_34416 = ({ const Value t66836[] = {Value(u0_34410), Value(u1_34411), Value((j_34415 / m3_34412))}; call(G.mix3_225, undefined, t66836, uint32_t(3)); }); Value b2_34417 = ({ const Value t66837[] = {Value(u0_34410), Value(u1_34411), Value(((j_34415 + 1.0) / m3_34412))}; call(G.mix3_225, undefined, t66837, uint32_t(3)); });
(void)({ const Value t66838 = L3_34292; ({ const Value t66839[] = {f4039(p_34413, a3_34416, Value(d_34407), out10_34293), f4039(q2_34414, a3_34416, Value(d_34407), out10_34293), f4039(q2_34414, b2_34417, Value(d_34407), out10_34293), f4039(p_34413, b2_34417, Value(d_34407), out10_34293), c0_34408, Value(18.0)}; invoke(t66838, NM(1650), SITE(41308), t66839, uint32_t(6)); }); });
}
} }
(void)({ c1_34409; undefined; });
return undefined;
}
// function 108627
Value w4119(const Call& c) { (void)c;   const Value L3_34849 = c.fn->held_()[0]; const Value R4_34850 = c.fn->held_()[1]; const Value out10_34848 = c.fn->held_()[2];  Value i_35047 = c[0]; Value X_35048 = c[1]; Value h4_35049 = c[2]; 
(void)f4090(X_35048, 0.74, 0.035, out10_34848, L3_34849, R4_34850);
for (Walk t67471(({ const Value t67474 = listed({listed({L3_34849, Value((-1.85))}), listed({Value((-1.85)), R4_34850})}); invoke(t67474, NM(51), SITE(41547), nullptr, uint32_t(0)); })); t67471.next();) { const Value t67472 = listOf(t67471.now()); Value j_35050 = element(t67472, 0.0); const Value t67473 = listOf(element(t67472, 1.0)); Value o0_35051 = element(t67473, 0.0); Value o1_35052 = element(t67473, 1.0);
{
double v_35053 = (0.965 + (0.07 * num(({ const Value t67475[] = {j_35050}; call(h4_35049, undefined, t67475, uint32_t(1)); }))));
(void)({ const Value t67476 = out10_34848; ({ const Value t67477[] = {made(SHAPE(615), {listed({listed({X_35048, o0_35051}), listed({add(X_35048, Value(8.0)), o0_35051}), listed({add(X_35048, Value(8.0)), o1_35052}), listed({X_35048, o1_35052})}), listed({Value(v_35053), Value(v_35053), Value(v_35053)})})}; invoke(t67476, NM(2), SITE(41548), t67477, uint32_t(1)); }); });
if (less(({ const Value t67478[] = {j_35050, Value(1.0)}; call(h4_35049, undefined, t67478, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ Value t67483 = add(X_35048, Value((6.0 * num(({ const Value t67479[] = {j_35050, Value(2.0)}; call(h4_35049, undefined, t67479, uint32_t(2)); }))))); Value t67484 = add(o0_35051, Value((3.6 * num(({ const Value t67480[] = {j_35050, Value(3.0)}; call(h4_35049, undefined, t67480, uint32_t(2)); }))))); double t67485 = (0.5 + (1.4 * num(({ const Value t67481[] = {j_35050, Value(4.0)}; call(h4_35049, undefined, t67481, uint32_t(2)); })))); double t67486 = (0.3 + (0.8 * num(({ const Value t67482[] = {j_35050, Value(5.0)}; call(h4_35049, undefined, t67482, uint32_t(2)); })))); f4087(t67483, t67484, t67485, t67486, listed({Value(0.86), Value(0.86), Value(0.87)}), MISSING, out10_34848); });
}
}
}
return undefined;
}
// dot3 108968
Value f4162(Value y2_35347, double h4_35348, Value L3_35317, double o_35320, Value w_35325, Value face5_35327, Value at15_35319, Value f3_35328, Value p_35318) { 
return ({ const Value t67858 = L3_35317; ({ const Value t67859[] = {({ double t67860 = (o_35320 - (num(w_35325) * 0.24)); f4160(t67860, Value((num(y2_35347) - h4_35348)), at15_35319, f3_35328, p_35318); }), ({ double t67861 = (o_35320 + (num(w_35325) * 0.24)); f4160(t67861, Value((num(y2_35347) - h4_35348)), at15_35319, f3_35328, p_35318); }), ({ double t67862 = (o_35320 + (num(w_35325) * 0.24)); f4160(t67862, add(y2_35347, Value(h4_35348)), at15_35319, f3_35328, p_35318); }), ({ double t67863 = (o_35320 - (num(w_35325) * 0.24)); f4160(t67863, add(y2_35347, Value(h4_35348)), at15_35319, f3_35328, p_35318); }), face5_35327, Value(3.0)}; invoke(t67858, NM(1650), SITE(41732), t67859, uint32_t(6)); }); });
}
// function 112140
Value w4375(const Call& c) { (void)c;   const double n3_36674 = num(c.fn->held_()[0]); const double more7_36686 = num(c.fn->held_()[1]); const double cx_36675 = num(c.fn->held_()[2]); const Value at15_36671 = c.fn->held_()[3]; const Value f3_36670 = c.fn->held_()[4]; const double y_36687 = num(c.fn->held_()[5]); const double cb_36676 = num(c.fn->held_()[6]);  Value __36688 = c[0]; Value e_36689 = c[1]; 
double a2_36690 = (((num(e_36689) / n3_36674) * M_PI) * 2.0); double c2_36691 = std::cos(a2_36690); double s2_36692 = std::sin(a2_36690); double w_36693 = ((more7_36686 + (2.6 * std::sin(((a2_36690 * 3.0) + cx_36675)))) + (1.5 * std::sin(((a2_36690 * 7.0) + 1.0))));
return ({ const Value t70249[] = {Value((cx_36675 + ((Jsign(c2_36691) * Jpow(std::fabs(c2_36691), 0.6)) * ((({ Value t70250 = get(f3_36670, NM(238), SITE(43746)); (num(t70250) - num(get(f3_36670, NM(237), SITE(43747)))); }) / 2.0) + w_36693)))), Value(y_36687), Value((cb_36676 + ((Jsign(s2_36692) * Jpow(std::fabs(s2_36692), 0.6)) * ((({ Value t70251 = get(f3_36670, NM(1762), SITE(43748)); (num(t70251) - num(get(f3_36670, NM(1761), SITE(43749)))); }) / 2.0) + w_36693))))}; call(at15_36671, undefined, t70249, uint32_t(3)); });
}
// turn3 112816
Value f4401(Value K_36878, Value i0_36879, Value X_36880, Value d_36881, double a2_36882) { 
double u_36883 = std::cos(a2_36882); double v_36884 = std::sin(a2_36882);
{ Value i_36885 = i0_36879;
for (; ({ Value t70673 = i_36885; less(t70673, lengthOf(get(K_36878, NM(196), SITE(44041)), SITE(44042)), 0); }); (i_36885 = Value((num(i_36885) + 1.0)))) {
{
Value f3_36886 = ({ Value t70674 = get(K_36878, NM(196), SITE(44043)); element(t70674, i_36885); });
(void)({ const Value t70677 = ({ const Value t70675 = get(f3_36886, NM(236), SITE(44044)); ({ const Value t70676[] = {Value(function(w4402, "", 1, {X_36880, Value(u_36883), d_36881, Value(v_36884)}, 2))}; invoke(t70675, NM(16), SITE(44045), t70676, uint32_t(1)); }); }); set(f3_36886, NM(236), t70677, SITE(44046)); t70677; });
(void)({ const double t70681 = ({ Value t70678 = element(element(get(f3_36886, NM(236), SITE(44047)), 0.0), 2.0); Value t70679 = element(element(get(f3_36886, NM(236), SITE(44048)), 1.0), 2.0); Value t70680 = element(element(get(f3_36886, NM(236), SITE(44049)), 2.0), 2.0); Jmin(Jmin(Jmin(num(t70678), num(t70679)), num(t70680)), num(element(element(get(f3_36886, NM(236), SITE(44050)), 3.0), 2.0))); }); set(f3_36886, NM(232), Value(t70681), SITE(44051)); t70681; });
}
} }
return undefined;
}
// slab3 113256
Value f4462(Value X02_37180, Value X12_37181, double o0_37182, Value o1_37183, Value y_37184, Value c2_37185, double k_37186, Value L3_37043, Value out10_37044, Value cache2_37049, Value sc_37042, Value S03_37046) { if (missing(k_37186)) k_37186 = 3.0; 
return ({ const Value t71486 = L3_37043; ({ const Value t71487[] = {f4457(X02_37180, Value(o0_37182), y_37184, out10_37044, cache2_37049, sc_37042, S03_37046), f4457(X02_37180, o1_37183, y_37184, out10_37044, cache2_37049, sc_37042, S03_37046), f4457(X12_37181, o1_37183, y_37184, out10_37044, cache2_37049, sc_37042, S03_37046), f4457(X12_37181, Value(o0_37182), y_37184, out10_37044, cache2_37049, sc_37042, S03_37046), c2_37185, Value(k_37186)}; invoke(t71486, NM(1650), SITE(44471), t71487, uint32_t(6)); }); });
}
// v 114090
double f4549(double b_37816, Value n3_37807, Value sd_37777, Value C6_37780, Value X_37794, double z_37786) { Globals& G = *now_; 
return ((b_37816 + (((b_37816 > 0.0) && less(Value(b_37816), n3_37807, 0)) ? (0.7 * num(({ const Value t72399[] = {add(sd_37777, get(C6_37780, NM(208), SITE(45129))), Value((1621.0 + b_37816)), Value(((num(X_37794) / 130.0) + z_37786))}; call(G.noise_229, undefined, t72399, uint32_t(3)); }))) : 0.0)) / num(n3_37807));
}
// function 117401
Value w4683(const Call& c) { (void)c;   const Value Ol_38411 = c.fn->held_()[0]; Box* z0_38541 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value __38559 = c[0]; Value i_38560 = c[1]; 
return ({ const Value t74036 = Ol_38411; ({ const Value t74037[] = {add(z0_38541->v, i_38560)}; invoke(t74036, NM(858), SITE(46057), t74037, uint32_t(1)); }); });
}
// f3 117542
Value w4719(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// e 117921
double f4798(double v_39258) { 
return (Jsign(v_39258) * Jpow(std::fabs(v_39258), 0.62));
}
// freight 120316
Value f4861(Value P15_39521, Value k_39522, double x_39523, double y_39524, double m3_39525, Value col_39526, bool front6_39527) { Globals& G = *now_; 
Value c2_39528 = get(P15_39521, NM(154), SITE(46549)); Value o_39529 = get(P15_39521, NM(137), SITE(46550)); Value b_39530 = get(P15_39521, NM(158), SITE(46551));
(void)({ const Value t75141 = c2_39528; invoke(t75141, NM(31), SITE(46552), nullptr, uint32_t(0)); });
(void)({ const Value t75142 = c2_39528; ({ const Value t75143[] = {Value(x_39523), Value(y_39524)}; invoke(t75142, NM(195), SITE(46553), t75143, uint32_t(2)); }); });
(void)({ const Value t75144 = c2_39528; ({ const Value t75145[] = {Value(m3_39525), Value(m3_39525)}; invoke(t75144, NM(170), SITE(46554), t75145, uint32_t(2)); }); });
(void)({ const Value t75146 = made(SHAPE(696), {Value(true)}); set(P15_39521, NM(137), t75146, SITE(46555)); t75146; });
(void)({ const Value t75156 = ({ Obj* t75147 = object(6); copyInto(t75147, b_39530); t75147->put(NM(6), col_39526); t75147->put(NM(153), ({ const Value t75148 = col_39526; ({ const Value t75149[] = {Value(function(w4862, "", 1, {}, 2))}; invoke(t75148, NM(16), SITE(46556), t75149, uint32_t(1)); }); })); t75147->put(NM(218), ({ const Value t75150 = col_39526; ({ const Value t75151[] = {Value(function(w4863, "", 1, {}, 2))}; invoke(t75150, NM(16), SITE(46557), t75151, uint32_t(1)); }); })); t75147->put(NM(286), ({ const Value t75152 = col_39526; ({ const Value t75153[] = {Value(function(w4864, "", 1, {}, 2))}; invoke(t75152, NM(16), SITE(46558), t75153, uint32_t(1)); }); })); t75147->put(NM(254), ({ const Value t75154 = col_39526; ({ const Value t75155[] = {Value(function(w4865, "", 1, {}, 2))}; invoke(t75154, NM(16), SITE(46559), t75155, uint32_t(1)); }); })); Value{t75147}; }); set(P15_39521, NM(158), t75156, SITE(46560)); t75156; });
(void)({ const Value t75157 = element(G.KINDS8_3926, k_39522); const Value t75158 = element(t75157, (front6_39527 ? TX(704) : TX(2580))); ({ const Value t75159[] = {P15_39521}; call(t75158, t75157, t75159, uint32_t(1)); }); });
(void)({ const Value t75160 = o_39529; set(P15_39521, NM(137), t75160, SITE(46561)); t75160; });
(void)({ const Value t75161 = b_39530; set(P15_39521, NM(158), t75161, SITE(46562)); t75161; });
(void)({ const Value t75162 = c2_39528; invoke(t75162, NM(38), SITE(46563), nullptr, uint32_t(0)); });
return undefined;
}
// over18 135354
Value f4896(Value P15_39738, Value place9_39739) { Globals& G = *now_; 
Value w_39740 = ({ Value t75787; t75787 = ({ const Value t75788 = element(G.OUT2_1769, place9_39739); if (t75788.none()) goto L75786; element(t75788, 0.0); }); L75786: t75787; });
if (equal(w_39740, TX(2085))) {
{
Value top3_39741 = TX(2626);
(void)({ const Value t75789 = P15_39738; ({ const Value t75790[] = {add(top3_39741, TX(2627)), Value((-21.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.6), listed({Value(27.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(70.0), Value(77.0), Value(80.0)})})})}; invoke(t75789, NM(251), SITE(46826), t75790, uint32_t(4)); }); });
(void)({ const Value t75791 = P15_39738; ({ const Value t75792[] = {top3_39741, Value(0.35), TX(1477), Value(0.9)}; invoke(t75791, NM(198), SITE(46827), t75792, uint32_t(4)); }); });
(void)({ const Value t75793 = P15_39738; ({ const Value t75794[] = {TX(2628), Value(0.3), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.5)}; invoke(t75793, NM(198), SITE(46828), t75794, uint32_t(4)); }); });
}
}
if (equal(w_39740, TX(2629))) {
{
(void)({ const Value t75795 = P15_39738; ({ const Value t75796[] = {TX(2630), listed({Value(44.0), Value(50.0), Value(54.0)})}; invoke(t75795, NM(196), SITE(46829), t75796, uint32_t(2)); }); });
{ double q2_39743 = (-2.0);
for (; (q2_39743 <= 2.0); (q2_39743 = (q2_39743 + 1.0))) {
{
double a2_39744 = (q2_39743 * 0.7); double X_39745 = (30.0 + (std::sin(a2_39744) * 34.0)); double Y_39746 = ((-13.0) + (std::cos(a2_39744) * 34.0)); double S37_39747 = std::sin(a2_39744); double C6_39748 = std::cos(a2_39744);
(void)({ const Value t75798 = P15_39738; ({ const Value t75799[] = {glue({TX(1694), f4897(12.0, (-6.4), S37_39747, C6_39748), TX(2547), f4897(34.0, (-6.4), S37_39747, C6_39748), TX(2547), f4897(34.0, 6.4, S37_39747, C6_39748), TX(2547), f4897(12.0, 6.4, S37_39747, C6_39748), TX(2548)}), TX(2576)}; invoke(t75798, NM(196), SITE(46830), t75799, uint32_t(2)); }); });
{ double e_39752 = 14.0;
for (; (e_39752 < 34.0); (void)(e_39752 = (e_39752 + 2.4))) {
(void)({ const Value t75801 = P15_39738; ({ const Value t75802[] = {glue({TX(1694), f4897(e_39752, (-6.6), S37_39747, C6_39748), TX(2547), f4897(e_39752, 6.6, S37_39747, C6_39748)}), Value(0.8), TX(1477), Value(0.6)}; invoke(t75801, NM(198), SITE(46831), t75802, uint32_t(4)); }); });
} }
(void)({ const Value t75803 = P15_39738; ({ const Value t75804[] = {glue({TX(1694), f4897(33.0, (-6.0), S37_39747, C6_39748), TX(2547), f4897(43.0, (-7.6), S37_39747, C6_39748), TX(2547), f4897(43.0, 7.6, S37_39747, C6_39748), TX(2547), f4897(33.0, 6.0, S37_39747, C6_39748), TX(2548)}), TX(2577)}; invoke(t75803, NM(196), SITE(46832), t75804, uint32_t(2)); }); });
(void)({ const Value t75805 = P15_39738; ({ const Value t75806[] = {glue({TX(1694), f4897(33.0, (-6.0), S37_39747, C6_39748), TX(2547), f4897(43.0, (-7.6), S37_39747, C6_39748), TX(2547), f4897(43.0, 7.6, S37_39747, C6_39748), TX(2547), f4897(33.0, 6.0, S37_39747, C6_39748), TX(2548)}), Value(0.4), TX(1477), Value(0.8)}; invoke(t75805, NM(198), SITE(46833), t75806, uint32_t(4)); }); });
(void)({ X_39745; undefined; });
(void)({ Y_39746; undefined; });
}
} }

(void)f4898(14.6, TX(1477), P15_39738);
(void)f4898(13.8, listed({Value(92.0), Value(101.0), Value(107.0)}), P15_39738);
(void)f4898(9.0, listed({Value(70.0), Value(78.0), Value(83.0)}), P15_39738);
{ double q2_39755 = 0.0;
for (; (q2_39755 < 12.0); (q2_39755 = (q2_39755 + 1.0))) {
{
double a2_39756 = (({ double t75808 = q2_39755; (t75808 * G.TAU59_4246); }) / 12.0); double u_39757 = (30.0 + (std::sin(a2_39756) * 11.4)); double v_39758 = ((-13.0) + (std::cos(a2_39756) * 11.4));
(void)({ const Value t75809 = P15_39738; ({ const Value t75810[] = {glue({TX(1694), Value((u_39757 - 0.6)), TX(1), Value(v_39758), TX(2631), Value((u_39757 + 0.6)), TX(1), Value(v_39758), TX(2631), Value((u_39757 - 0.6)), TX(1), Value(v_39758), TX(2548)}), TX(2594)}; invoke(t75809, NM(196), SITE(46834), t75810, uint32_t(2)); }); });
}
} }
}
}
if (equal(w_39740, TX(2632))) {
{
(void)({ const Value t75811 = P15_39738; ({ const Value t75812[] = {TX(2633), TX(1477), Value(0.9)}; invoke(t75811, NM(196), SITE(46835), t75812, uint32_t(3)); }); });
(void)({ const Value t75813 = P15_39738; ({ const Value t75814[] = {TX(2634), Value((-9.0)), Value((-5.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(46.0), Value(49.0)})}), listed({Value(1.0), listed({Value(104.0), Value(113.0), Value(118.0)})})})}; invoke(t75813, NM(251), SITE(46836), t75814, uint32_t(4)); }); });
double far7_39759 = 0.46; Value ring7_39760 = listed({listed({Value((-7.0)), Value((-7.0))}), listed({Value((-7.2)), Value(1.0)}), listed({Value((-5.8)), Value(3.6)}), listed({Value((-3.4)), Value(4.6)}), listed({Value(3.4), Value(4.6)}), listed({Value(5.8), Value(3.6)}), listed({Value(7.2), Value(1.0)}), listed({Value(7.0), Value((-7.0))})});
for (Walk t75815(listed({listed({Value(41.0), Value(1.0)}), listed({Value(11.0), Value((-1.0))})})); t75815.next();) { const Value t75816 = listOf(t75815.now()); Value x_39761 = element(t75816, 0.0); Value d_39762 = element(t75816, 1.0);
{
Value at15_39763 = Value(function(w4899, "at15", 2, {x_39761, d_39762}, 2));
{ double n3_39770 = (less(d_39762, Value(0.0), 0) ? 5.0 : 0.0);
for (; (n3_39770 >= 0.0); (n3_39770 = (n3_39770 - 1.0))) {
{
double k_39771 = (1.0 / (1.0 + ((n3_39770 + 0.4) * 0.2))); double X_39772 = (num(add(x_39761, Value((num(d_39762) * 8.6)))) * k_39771); double Y_39773 = ((-9.6) * k_39771);
(void)({ const Value t75818 = P15_39738; ({ const Value t75819[] = {glue({TX(1694), Value((X_39772 - ((num(d_39762) * 2.8) * k_39771))), TX(1), Value((Y_39773 - (2.8 * k_39771))), TX(2547), Value(X_39772), TX(1), Value(Y_39773), TX(2547), Value((X_39772 + ((num(d_39762) * 1.4) * k_39771))), TX(1), Value((Y_39773 + (2.2 * k_39771)))}), Value((2.6 * k_39771)), listed({Value(92.0), Value(72.0), Value(58.0)}), Value(1.0)}; invoke(t75818, NM(198), SITE(46837), t75819, uint32_t(4)); }); });
(void)({ const Value t75820 = P15_39738; ({ const Value t75821[] = {glue({TX(1694), Value((X_39772 + ((num(d_39762) * 0.2) * k_39771))), TX(1), Value((Y_39773 + (2.3 * k_39771))), TX(2547), Value((X_39772 + ((num(d_39762) * 2.7) * k_39771))), TX(1), Value((Y_39773 + (1.7 * k_39771))), TX(2547), Value((X_39772 + ((num(d_39762) * 2.4) * k_39771))), TX(1), Value((Y_39773 + (2.9 * k_39771))), TX(2547), Value((X_39772 + ((num(d_39762) * 0.5) * k_39771))), TX(1), Value((Y_39773 + (3.1 * k_39771))), TX(2548)}), TX(1477)}; invoke(t75820, NM(196), SITE(46838), t75821, uint32_t(2)); }); });
}
} }
{
Value l_39774 = listed({({ const Value t75822[] = {Value((-7.0)), Value((-7.0)), Value(far7_39759)}; call(at15_39763, undefined, t75822, uint32_t(3)); }), ({ const Value t75823[] = {Value(7.0), Value((-7.0)), Value(far7_39759)}; call(at15_39763, undefined, t75823, uint32_t(3)); }), ({ const Value t75824[] = {Value((-7.0)), Value((-7.0))}; call(at15_39763, undefined, t75824, uint32_t(2)); }), ({ const Value t75825[] = {Value(7.0), Value((-7.0))}; call(at15_39763, undefined, t75825, uint32_t(2)); })}); Value xs_39775 = ({ const Value t75826 = l_39774; ({ const Value t75827[] = {Value(function(w4901, "", 1, {}, 2))}; invoke(t75826, NM(16), SITE(46839), t75827, uint32_t(1)); }); }); double a2_39776 = num(({ const Value t75828 = global(NM(14), SITE(46840)); ({ Arr* t75829 = array(1); spread(t75829, xs_39775); const Value t75829r = invoke(t75828, NM(302), SITE(46841), t75829->a, uint32_t(t75829->n)); keep(t75829); t75829r; }); })); double b_39777 = num(({ const Value t75830 = global(NM(14), SITE(46842)); ({ Arr* t75831 = array(1); spread(t75831, xs_39775); const Value t75831r = invoke(t75830, NM(303), SITE(46843), t75831->a, uint32_t(t75831->n)); keep(t75831); t75831r; }); })); Value hi_39778 = (({ Value t75832 = element(element(l_39774, 0.0), 0.0); less(t75832, element(element(l_39774, 1.0), 0.0), 0); }) ? listed({element(l_39774, 0.0), element(l_39774, 1.0)}) : listed({element(l_39774, 1.0), element(l_39774, 0.0)}));
(void)({ const Value t75833 = P15_39738; ({ const Value t75834[] = {glue({TX(1694), Value(a2_39776), TX(2635), f4900((less(element(element(hi_39778, 0.0), 0.0), Value((a2_39776 + 0.01)), 2) ? element(hi_39778, 0.0) : listed({Value(a2_39776), Value((-9.0))}))), TX(2547), f4900(element(hi_39778, 0.0)), TX(2547), f4900(element(hi_39778, 1.0)), TX(2547), f4900((less(element(element(hi_39778, 1.0), 0.0), Value((b_39777 - 0.01)), 3) ? element(hi_39778, 1.0) : listed({Value(b_39777), Value((-9.0))}))), TX(2547), Value(b_39777), TX(2636)}), listed({Value(14.0), Value(16.0), Value(17.0)})}; invoke(t75833, NM(196), SITE(46844), t75834, uint32_t(2)); }); });
}
{ double j_39780 = 0.0;
for (; (j_39780 < 7.0); (j_39780 = (j_39780 + 1.0))) {
{
const Value t75836 = listOf(listed({element(ring7_39760, j_39780), element(ring7_39760, (j_39780 + 1.0))})); Value a2_39781 = element(t75836, 0.0); Value b_39782 = element(t75836, 1.0); double top3_39783 = ({ double t75839 = (num(({ Value t75837 = element(a2_39781, 1.0); add(t75837, element(b_39782, 1.0)); })) / 2.0); (t75839 - (num(({ Value t75838 = element(a2_39781, 0.0); add(t75838, element(b_39782, 0.0)); })) * 0.18)); });
(void)({ const Value t75840 = P15_39738; ({ const Value t75841[] = {glue({TX(1694), f4900(({ Arr* t75842 = array(1); spread(t75842, a2_39781); const Value t75842r = call(at15_39763, undefined, t75842->a, uint32_t(t75842->n)); keep(t75842); t75842r; })), TX(2547), f4900(({ Arr* t75843 = array(1); spread(t75843, b_39782); const Value t75843r = call(at15_39763, undefined, t75843->a, uint32_t(t75843->n)); keep(t75843); t75843r; })), TX(2547), f4900(({ Arr* t75844 = array(2); spread(t75844, b_39782); t75844->push(Value(far7_39759)); const Value t75844r = call(at15_39763, undefined, t75844->a, uint32_t(t75844->n)); keep(t75844); t75844r; })), TX(2547), f4900(({ Arr* t75845 = array(2); spread(t75845, a2_39781); t75845->push(Value(far7_39759)); const Value t75845r = call(at15_39763, undefined, t75845->a, uint32_t(t75845->n)); keep(t75845); t75845r; })), TX(2548)}), ({ const Value t75846 = listed({Value(22.0), Value(25.0), Value(27.0)}); ({ const Value t75847[] = {Value(function(w4902, "", 1, {Value(top3_39783)}, 2))}; invoke(t75846, NM(16), SITE(46845), t75847, uint32_t(1)); }); })}; invoke(t75840, NM(196), SITE(46846), t75841, uint32_t(2)); }); });
}
} }
Value f3_39765 = add(add(TX(1694), ({ const Value t75850 = ({ const Value t75848 = ring7_39760; ({ const Value t75849[] = {Value(function(w4903, "", 1, {at15_39763}, 2))}; invoke(t75848, NM(16), SITE(46847), t75849, uint32_t(1)); }); }); ({ const Value t75851[] = {TX(2547)}; invoke(t75850, NM(17), SITE(46848), t75851, uint32_t(1)); }); })), TX(2548));
(void)({ const Value t75852 = P15_39738; ({ const Value t75853[] = {f3_39765, Value((-12.0)), Value((-1.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.6), listed({Value(36.0), Value(40.0), Value(43.0)})}), listed({Value(1.0), listed({Value(66.0), Value(73.0), Value(77.0)})})})}; invoke(t75852, NM(251), SITE(46849), t75853, uint32_t(4)); }); });
(void)({ const Value t75854 = P15_39738; ({ const Value t75855[] = {f3_39765, Value(0.35), TX(1477), Value(0.9)}; invoke(t75854, NM(198), SITE(46850), t75855, uint32_t(4)); }); });
for (Walk t75856(listed({listed({Value((-5.4)), Value(1.6)}), listed({Value(0.0), Value(3.0)}), listed({Value(5.4), Value(1.6)}), listed({Value((-5.6)), Value((-2.6))}), listed({Value(5.6), Value((-2.6))})})); t75856.next();) { Value q2_39786 = t75856.now();
{
const Value t75858 = listOf(({ Arr* t75857 = array(1); spread(t75857, q2_39786); const Value t75857r = call(at15_39763, undefined, t75857->a, uint32_t(t75857->n)); keep(t75857); t75857r; })); Value X_39787 = element(t75858, 0.0); Value Y_39788 = element(t75858, 1.0);
(void)({ const Value t75859 = P15_39738; ({ const Value t75860[] = {glue({TX(1694), Value((num(X_39787) - 0.4)), TX(1), Y_39788, TX(2637), add(X_39787, Value(0.4)), TX(1), Y_39788, TX(2637), Value((num(X_39787) - 0.4)), TX(1), Y_39788, TX(2548)}), TX(2594)}; invoke(t75859, NM(196), SITE(46851), t75860, uint32_t(2)); }); });
}
}
}
}
}
}
return undefined;
}
// h4 136280
Value f4922(double i_39876, Value w_39840, double e_39858, Box* f3_39856, Box* j_39860) { Globals& G = *now_; 
return ({ const Value t75985[] = {get(w_39840, NM(131), SITE(46953)), Value(((7850.0 + i_39876) + e_39858)), f3_39856->v, j_39860->v}; call(G.hash_228, undefined, t75985, uint32_t(4)); });
}
// function 156663
Value w5119(const Call& c) { (void)c;     Value f3_41242 = c[0]; 
return get(f3_41242, NM(496), SITE(48948));
}
// step 156409
Value w5174(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_41087 = c.fn->held_()[0]; Box* own9_41062 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_41058 = c.fn->held_()[2]; Box* stamp3_41061 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_41056 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_41055 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_41048 = c.fn->held_()[6]; Box* note2_41054 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value The2_41074 = c.fn->held_()[8]; const Value hit2_41064 = c.fn->held_()[9]; const Value did_41112 = c.fn->held_()[10]; Box* HANDS2_41050 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* show4_41090 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* clamp54_41083 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_41082 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* FAULTS2_41051 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* cap4_41079 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* the2_41073 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* canHave2_41089 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* bodily_41109 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* known4_41059 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* sponsorOffers2_41091 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* OWNED2_41108 = reinterpret_cast<Box*>(c.fn->held_()[22].b);  Value s2_41378 = c[0]; Value id_41379 = c[1]; Value step4_41380 = c[2]; Value who4_41381 = c[3]; 
(void)({ const Value t79054[] = {s2_41378}; call(free4_41087, undefined, t79054, uint32_t(1)); });
Value c2_41382 = ({ const Value t79055[] = {s2_41378, id_41379}; call(own9_41062->v, undefined, t79055, uint32_t(2)); }); Value x_41383 = ({ const Value t79059 = ({ Value t79057; t79057 = ({ const Value t79058 = c2_41382; if (t79058.none()) goto L79056; get(t79058, NM(467), SITE(49305)); }); L79056: t79057; }); !truthy(t79059) ? t79059 : f5139(c2_41382); });
(void)({ const Value t79060[] = {({ const Value t79067 = ({ const Value t79063 = x_41383; !truthy(t79063) ? t79063 : Value(({ Value t79062 = get(c2_41382, NM(951), SITE(49306)); less(t79062, ({ const Value t79061[] = {s2_41378}; call(stamp3_41061->v, undefined, t79061, uint32_t(1)); }), 2); })); }); !truthy(t79067) ? t79067 : Value(equal(({ Value t79065; t79065 = ({ const Value t79066 = get(c2_41382, NM(1971), SITE(49307)); if (t79066.none()) goto L79064; get(t79066, NM(110), SITE(49308)); }); L79064: t79065; }), TX(2787))); }), TX(2856)}; call(need3_41058, undefined, t79060, uint32_t(2)); });
(void)({ const Value t79068[] = {Value(!truthy(get(get(c2_41382, NM(1971), SITE(49309)), NM(12), SITE(49310)))), TX(2971)}; call(need3_41058, undefined, t79068, uint32_t(2)); });
(void)({ const Value t79069[] = {Value(equal(get(x_41383, NM(49), SITE(49311)), step4_41380)), TX(2972)}; call(need3_41058, undefined, t79069, uint32_t(2)); });
if (equal(who4_41381, TX(2913))) {
{
(void)({ const Value t79070[] = {get(x_41383, NM(668), SITE(49312)), TX(2973)}; call(need3_41058, undefined, t79070, uint32_t(2)); });
Value p2_41388 = ({ const Value t79071 = get(get(x_41383, NM(668), SITE(49313)), NM(496), SITE(49314)); truthy(t79071) ? t79071 : Value(0.0); }); Value n3_41389 = ({ const Value t79072 = get(get(x_41383, NM(668), SITE(49315)), NM(2013), SITE(49316)); truthy(t79072) ? t79072 : Value(0.0); });
if (truthy(n3_41389)) {
{
(void)({ const Value t79073[] = {Value(less(get(s2_41378, NM(2013), SITE(49317)), Value(0.0), 1)), TX(2970)}; call(need3_41058, undefined, t79073, uint32_t(2)); });
(void)({ const Value t79074[] = {s2_41378, p2_41388}; call(cash3_41056->v, undefined, t79074, uint32_t(2)); });
if (truthy(p2_41388)) {
(void)({ const Value t79075[] = {s2_41378, Value((-num(p2_41388))), TX(2964)}; call(pay2_41055->v, undefined, t79075, uint32_t(3)); });
}
(void)({ const bool t79076 = true; set(get(c2_41382, NM(467), SITE(49318)), NM(668), Value(t79076), SITE(49319)); t79076; });
(void)({ const Value t79077 = global(NM(50), SITE(49320)); ({ const Value t79078[] = {get(c2_41382, NM(1971), SITE(49321)), made(SHAPE(765), {step4_41380, n3_41389, f5151(s2_41378, c2_41382, ({ Obj* t79079 = object(2); copyInto(t79079, x_41383); t79079->put(NM(2013), n3_41389); Value{t79079}; }), TX(2925), clamp54_41083, HANDS2_41050)})}; invoke(t79077, NM(443), SITE(49322), t79078, uint32_t(2)); }); });
(void)({ const Value t79080 = get(K_41048, NM(2032), SITE(49323)); ({ const Value t79081[] = {s2_41378, id_41379}; invoke(t79080, NM(2033), SITE(49324), t79081, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const bool t79082 = true; set(get(c2_41382, NM(467), SITE(49325)), NM(668), Value(t79082), SITE(49326)); t79082; });
(void)({ const Value t79083 = get(get(c2_41382, NM(467), SITE(49327)), NM(885), SITE(49328)); ({ const Value t79084[] = {get(x_41383, NM(49), SITE(49329))}; invoke(t79083, NM(2), SITE(49330), t79084, uint32_t(1)); }); });
(void)({ const Value t79085[] = {s2_41378, glue({({ const Value t79086[] = {get(c2_41382, NM(135), SITE(49331))}; call(The2_41074, undefined, t79086, uint32_t(1)); }), TX(2974)})}; call(note2_41054->v, undefined, t79085, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t79087[] = {({ const Value t79088 = f5154(x_41383); ({ const Value t79089[] = {who4_41381}; invoke(t79088, NM(292), SITE(49332), t79089, uint32_t(1)); }); }), TX(2975)}; call(need3_41058, undefined, t79087, uint32_t(2)); });
Value p_41384 = f5152(x_41383, who4_41381, round53_41082, HANDS2_41050); Value q2_41385 = f5151(s2_41378, c2_41382, x_41383, who4_41381, clamp54_41083, HANDS2_41050);
(void)({ const Value t79090[] = {s2_41378, p_41384}; call(cash3_41056->v, undefined, t79090, uint32_t(2)); });
if (equal(get(x_41383, NM(49), SITE(49333)), TX(55))) {
(void)({ const bool t79091 = false; set(get(c2_41382, NM(467), SITE(49334)), NM(668), Value(t79091), SITE(49335)); t79091; });
}
if (equal(who4_41381, TX(2925))) {
{
(void)({ const Value t79092[] = {Value(less(get(s2_41378, NM(2013), SITE(49336)), Value(0.0), 1)), TX(2970)}; call(need3_41058, undefined, t79092, uint32_t(2)); });
if (truthy(p_41384)) {
(void)({ const Value t79093[] = {s2_41378, Value((-num(p_41384))), TX(2964)}; call(pay2_41055->v, undefined, t79093, uint32_t(3)); });
}
(void)({ const Value t79094 = global(NM(50), SITE(49337)); ({ const Value t79095[] = {get(c2_41382, NM(1971), SITE(49338)), made(SHAPE(765), {step4_41380, get(x_41383, NM(2013), SITE(49339)), q2_41385})}; invoke(t79094, NM(443), SITE(49340), t79095, uint32_t(2)); }); });
(void)({ const Value t79096 = get(K_41048, NM(2032), SITE(49341)); ({ const Value t79097[] = {s2_41378, id_41379}; invoke(t79096, NM(2033), SITE(49342), t79097, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t79098[] = {s2_41378, Value((-num(p_41384))), TX(2976)}; call(pay2_41055->v, undefined, t79098, uint32_t(3)); });
Value bad_41386 = ({ const Value t79099[] = {s2_41378, q2_41385}; call(hit2_41064, undefined, t79099, uint32_t(2)); }); Value t_41387 = f5090(s2_41378, c2_41382, step4_41380, bad_41386, who4_41381, FAULTS2_41051, cap4_41079, the2_41073, canHave2_41089, bodily_41109, known4_41059, stamp3_41061, sponsorOffers2_41091, OWNED2_41108);
(void)({ const Value t79101 = add(({ const Value t79100[] = {s2_41378}; call(stamp3_41061->v, undefined, t79100, uint32_t(1)); }), Value(1.0)); set(c2_41382, NM(951), t79101, SITE(49343)); t79101; });
(void)({ const Value t79102 = listed({who4_41381, get(c2_41382, NM(951), SITE(49344))}); set(c2_41382, NM(53), t79102, SITE(49345)); t79102; });
(void)({ const Value t79103 = glue({get(element(HANDS2_41050->v, who4_41381), NM(64), SITE(49346)), TX(2977), t_41387}); set(c2_41382, NM(1934), t79103, SITE(49347)); t79103; });
(void)({ const Value t79104[] = {s2_41378, who4_41381, (truthy(get(c2_41382, NM(467), SITE(49352))) ? get(({ Value t79105 = G.KITS_94; element(t79105, get(get(c2_41382, NM(467), SITE(49348)), NM(158), SITE(49349))); }), NM(6), SITE(49350)) : get(c2_41382, NM(135), SITE(49351))), get(x_41383, NM(64), SITE(49353)), get(x_41383, NM(560), SITE(49354)), Value(({ Value t79106 = get(x_41383, NM(2013), SITE(49355)); (num(t79106) * G.HOURS3_4885); })), bad_41386}; call(show4_41090->v, undefined, t79104, uint32_t(7)); });
return undefined;
}
// function 157966
Value w5255(const Call& c) { (void)c;     Value y_41628 = c[0]; 
return get(y_41628, NM(668), SITE(49893));
}
// situation 158828
Value f5343(Value s2_41944) { Globals& G = *now_; 
Value seen2_41945 = ({ const Value t80689 = get(s2_41944, NM(1982), SITE(50752)); Value t80688 = get(t80689, NM(1046), SITE(50750)); if (!truthy(t80688)) { t80688 = Value(array()); set(t80689, NM(1046), t80688, SITE(50751)); } t80688; }); Value free__41946 = ({ const Value t80692 = ({ const Value t80690 = global(NM(50), SITE(50753)); ({ const Value t80691[] = {G.SITS2_5097}; invoke(t80690, NM(458), SITE(50754), t80691, uint32_t(1)); }); }); ({ const Value t80693[] = {Value(function(w5344, "", 1, {seen2_41945, s2_41944}, 2))}; invoke(t80692, NM(52), SITE(50755), t80693, uint32_t(1)); }); });
if (less(lengthOf(seen2_41945, SITE(50756)), Value(13.0), 1)) {
(void)({ const Value t80694 = seen2_41945; ({ const Value t80695[] = {Value(0.0), Value(8.0)}; invoke(t80694, NM(333), SITE(50757), t80695, uint32_t(2)); }); });
}
Value k_41947 = ({ const Value t80696[] = {s2_41944, free__41946}; call(G.pick4_4922, undefined, t80696, uint32_t(2)); });
if (!truthy(k_41947)) {
return null;
}
(void)({ const Value t80697 = seen2_41945; ({ const Value t80698[] = {k_41947}; invoke(t80697, NM(2), SITE(50758), t80698, uint32_t(1)); }); });
Value q2_41948 = element(G.SITS2_5097, k_41947); Value id_41949 = ({ const Value t80704 = get(q2_41948, NM(49), SITE(50759)); truthy(t80704) ? t80704 : (truthy(get(q2_41948, NM(936), SITE(50763))) ? ({ const Value t80699[] = {s2_41944, ({ const Value t80702 = ({ const Value t80700 = global(NM(50), SITE(50760)); ({ const Value t80701[] = {G.RIVALS_4981}; invoke(t80700, NM(458), SITE(50761), t80701, uint32_t(1)); }); }); ({ const Value t80703[] = {Value(function(w5345, "", 1, {s2_41944}, 2))}; invoke(t80702, NM(52), SITE(50762), t80703, uint32_t(1)); }); })}; call(G.pick4_4922, undefined, t80699, uint32_t(2)); }) : null); }); Value r_41950 = ({ const Value t80705 = element(G.RIVALS_4981, id_41949); truthy(t80705) ? t80705 : s2_41944; });
return made(SHAPE(820), {k_41947, id_41949, ({ const Value t80706 = q2_41948; ({ const Value t80707[] = {r_41950}; invoke(t80706, NM(1994), SITE(50764), t80707, uint32_t(1)); }); }), ({ const Value t80708 = q2_41948; ({ const Value t80709[] = {r_41950}; invoke(t80708, NM(37), SITE(50765), t80709, uint32_t(1)); }); }), get(q2_41948, NM(120), SITE(50766)), (equal(Value(kindOf(get(q2_41948, NM(121), SITE(50769)))), TX(115)) ? ({ const Value t80710 = q2_41948; ({ const Value t80711[] = {r_41950}; invoke(t80710, NM(121), SITE(50767), t80711, uint32_t(1)); }); }) : get(q2_41948, NM(121), SITE(50768)))});
}
// function 160758
Value w5452(const Call& c) { Globals& G = *now_; (void)c;     Value j_42358 = c[0]; 
return Value((!truthy(({ const Value t82532 = G.GONE_4619; ({ const Value t82533[] = {get(j_42358, NM(135), SITE(52663))}; invoke(t82532, NM(57), SITE(52664), t82533, uint32_t(1)); }); })) && !truthy(({ const Value t82534 = G.GONE_4619; ({ const Value t82535[] = {({ Value t82537; t82537 = ({ const Value t82538 = get(j_42358, NM(957), SITE(52665)); if (t82538.none()) goto L82536; get(t82538, NM(135), SITE(52666)); }); L82536: t82537; })}; invoke(t82534, NM(57), SITE(52667), t82535, uint32_t(1)); }); }))));
}
// function 160809
Value w5459(const Call& c) { (void)c;     Value x_42385 = c[0]; Value y_42386 = c[1]; 
return Value(({ double t82705 = f5266(x_42385, undefined, undefined); (t82705 - f5266(y_42386, undefined, undefined)); }));
}
// function 161663
Value w5511(const Call& c) { (void)c;   const Value d_42535 = c.fn->held_()[0];  Value q2_42544 = c[0]; 
return Value((num(q2_42544) * (0.2 + (0.8 * num(d_42535)))));
}
// function 161809
Value w5525(const Call& c) { (void)c;   const Value w_42620 = c.fn->held_()[0]; const Value k_42617 = c.fn->held_()[1]; const double top3_42625 = num(c.fn->held_()[2]); const Value X_42618 = c.fn->held_()[3]; const Value P15_42615 = c.fn->held_()[4];  Value p2_42642 = c[0]; 
double L3_42643 = (num(w_42620) / num(k_42617)); double up6_42644 = (top3_42625 / num(k_42617));
{ double a2_42645 = (Jmod((num(({ const Value t83327[] = {get(P15_42615, NM(154), SITE(53250))}; call(X_42618, undefined, t83327, uint32_t(1)); })) / num(k_42617)), 1.4) - 1.4);
for (; (a2_42645 < L3_42643); (void)(a2_42645 = (a2_42645 + 1.4))) {
{
(void)({ const Value t83328 = p2_42642; ({ const Value t83329[] = {Value(a2_42645), Value(0.0), Value(0.1), Value(up6_42644), TX(3861), Value(0.0)}; invoke(t83328, NM(152), SITE(53251), t83329, uint32_t(6)); }); });
if ((up6_42644 > 0.5)) {
(void)({ const Value t83330 = p2_42642; ({ const Value t83331[] = {listed({listed({Value((a2_42645 + 0.05)), Value(0.0)}), listed({Value((a2_42645 + 0.75)), Value(Jmin(up6_42644, 0.75))}), listed({Value((a2_42645 + 1.45)), Value(0.0)})}), TX(3862), Value(0.05)}; invoke(t83330, NM(198), SITE(53252), t83331, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t83332 = p2_42642; ({ const Value t83333[] = {Value(0.0), Value(0.0), Value(L3_42643), Value(0.1), TX(3863)}; invoke(t83332, NM(152), SITE(53253), t83333, uint32_t(5)); }); });
return undefined;
}
// function 162360
Value w5580(const Call& c) { (void)c;     Value q2_42770 = c[0]; 
return Value((num(element(({ const Value t83613 = q2_42770; ({ const Value t83614[] = {TX(1)}; invoke(t83613, NM(20), SITE(53436), t83614, uint32_t(1)); }); }), 1.0)) / 100.0));
}
// function 162845
Value w5632(const Call& c) { (void)c;   const Value x_42980 = c.fn->held_()[0]; const Value y_42978 = c.fn->held_()[1]; const bool old3_42977 = truthy(c.fn->held_()[2]); const Value i1_42963 = c.fn->held_()[3]; const Value i2_42964 = c.fn->held_()[4];  Value p_42984 = c[0]; 
(void)({ const Value t84002 = p_42984; ({ const Value t84003[] = {x_42980, Value(0.0), Value(function(w5633, "", 1, {y_42978}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t84002, NM(447), SITE(53689), t84003, uint32_t(6)); }); });
(void)({ const Value t84004 = p_42984; ({ const Value t84005[] = {x_42980, y_42978, Value(function(w5634, "", 1, {Value(old3_42977), i1_42963, i2_42964}, 2))}; invoke(t84004, NM(447), SITE(53690), t84005, uint32_t(3)); }); });
return undefined;
}
// function 162846
Value w5633(const Call& c) { Globals& G = *now_; (void)c;   const Value y_42978 = c.fn->held_()[0];  Value p2_42985 = c[0]; 
(void)({ const Value t84006 = p2_42985; ({ const Value t84007[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t84006, NM(330), SITE(53691), t84007, uint32_t(3)); }); });
(void)({ const Value t84008[] = {p2_42985, Value(Jmax(0.14, (num(y_42978) - 0.035))), Value(0.3)}; call(G.jack_1696, undefined, t84008, uint32_t(3)); });
(void)({ const Value t84009[] = {p2_42985, Value(Jmax(0.14, (num(y_42978) - 0.035)))}; call(G.wood3_5254, undefined, t84009, uint32_t(2)); });
return undefined;
}
// function 163105
Value w5644(const Call& c) { (void)c;   const Value w_43020 = c.fn->held_()[0]; const Value k_43017 = c.fn->held_()[1]; const double top3_43025 = num(c.fn->held_()[2]); const Value X_43018 = c.fn->held_()[3]; const Value P15_43015 = c.fn->held_()[4];  Value p2_43038 = c[0]; 
double L3_43039 = (num(w_43020) / num(k_43017)); double up6_43040 = (top3_43025 / num(k_43017));
{ double a2_43041 = (Jmod((num(({ const Value t84151[] = {get(P15_43015, NM(154), SITE(53772))}; call(X_43018, undefined, t84151, uint32_t(1)); })) / num(k_43017)), 1.5) - 1.5);
for (; (a2_43041 < L3_43039); (void)(a2_43041 = (a2_43041 + 1.5))) {
{
(void)({ const Value t84152 = p2_43038; ({ const Value t84153[] = {Value(a2_43041), Value(0.0), Value(0.12), Value(up6_43040), TX(4012), Value(0.0)}; invoke(t84152, NM(152), SITE(53773), t84153, uint32_t(6)); }); });
if ((up6_43040 > 0.5)) {
(void)({ const Value t84154 = p2_43038; ({ const Value t84155[] = {listed({listed({Value((a2_43041 + 0.06)), Value(0.0)}), listed({Value((a2_43041 + 0.8)), Value(Jmin(up6_43040, 0.8))}), listed({Value((a2_43041 + 1.56)), Value(0.0)})}), TX(4013), Value(0.06)}; invoke(t84154, NM(198), SITE(53774), t84155, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 164137
Value w5740(const Call& c) { (void)c;   const Value dim15_43303 = c.fn->held_()[0];  Value p2_43374 = c[0]; 
(void)({ const Value t85025 = p2_43374; ({ const Value t85026[] = {Value(0.18), Value(0.26), Value(0.5)}; invoke(t85025, NM(330), SITE(54240), t85026, uint32_t(3)); }); });
(void)({ const Value t85027 = p2_43374; ({ const Value t85028[] = {TX(4164), ({ const Value t85029 = p2_43374; ({ const Value t85030[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), listed({Value(0.0), ({ const Value t85031[] = {TX(4165)}; call(dim15_43303, undefined, t85031, uint32_t(1)); })}), listed({Value(0.4), ({ const Value t85032[] = {TX(4166)}; call(dim15_43303, undefined, t85032, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t85033[] = {TX(4024)}; call(dim15_43303, undefined, t85033, uint32_t(1)); })})}; invoke(t85029, NM(251), SITE(54241), t85030, uint32_t(7)); }); })}; invoke(t85027, NM(232), SITE(54242), t85028, uint32_t(2)); }); });
(void)({ const Value t85034 = p2_43374; ({ const Value t85035[] = {Value(0.07), Value(0.64), Value(0.22), Value(0.06), ({ const Value t85036[] = {TX(1748)}; call(dim15_43303, undefined, t85036, uint32_t(1)); })}; invoke(t85034, NM(152), SITE(54243), t85035, uint32_t(5)); }); });
return undefined;
}
// function 164296
Value w5759(const Call& c) { (void)c;   const double L3_43306 = num(c.fn->held_()[0]); const Value R4_43300 = c.fn->held_()[1]; const Value dim15_43303 = c.fn->held_()[2]; const bool sn_43307 = truthy(c.fn->held_()[3]);  Value p2_43419 = c[0]; 
{ double a2_43420 = 0.0;
for (; (a2_43420 < L3_43306); (void)(a2_43420 = (a2_43420 + 0.05))) {
if (less(call(R4_43300, undefined, nullptr, uint32_t(0)), Value(0.55), 0)) {
(void)({ const Value t85303 = p2_43419; ({ const Value t85304[] = {listed({listed({Value(a2_43420), Value((-0.01))}), listed({Value(({ double t85305 = a2_43420; (t85305 + (0.02 * (num(call(R4_43300, undefined, nullptr, uint32_t(0))) - 0.5))); })), Value((0.03 + (0.05 * num(call(R4_43300, undefined, nullptr, uint32_t(0))))))})}), ({ const Value t85306[] = {(sn_43307 ? TX(4147) : listed({Value(104.0), Value(134.0), Value(70.0)}))}; call(dim15_43303, undefined, t85306, uint32_t(1)); }), Value(0.008)}; invoke(t85303, NM(198), SITE(54340), t85304, uint32_t(3)); }); });
}
} }
return undefined;
}
// sh3 164855
Value f5776(Value p2_43505) { 
(void)({ const Value t85583 = p2_43505; ({ const Value t85584[] = {Value(0.0), Value(0.0), Value(1.7), Value(0.03), TX(4279)}; invoke(t85583, NM(152), SITE(54513), t85584, uint32_t(5)); }); });
for (Walk t85585(listed({Value(0.12), Value(1.52)})); t85585.next();) { Value a2_43506 = t85585.now();
{
(void)({ const Value t85586 = p2_43505; ({ const Value t85587[] = {listed({listed({a2_43506, Value(0.0)}), listed({a2_43506, Value((-0.14))})}), TX(1687), Value(0.016)}; invoke(t85586, NM(198), SITE(54514), t85587, uint32_t(3)); }); });
(void)({ const Value t85588 = p2_43505; ({ const Value t85589[] = {listed({listed({a2_43506, Value((-0.13))}), listed({add(a2_43506, Value(0.1)), Value(0.0)})}), TX(1687), Value(0.01)}; invoke(t85588, NM(198), SITE(54515), t85589, uint32_t(3)); }); });
}
}
return undefined;
}
Value w5776(const Call& c) { (void)c;  return Value(f5776(c[0])); }
// function 164929
Value w5794(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43531 = c[0]; 
(void)({ const Value t85684 = p2_43531; ({ const Value t85685[] = {TX(4315), TX(4304)}; invoke(t85684, NM(232), SITE(54564), t85685, uint32_t(2)); }); });
(void)({ const Value t85686 = p2_43531; ({ const Value t85687[] = {listed({listed({Value(0.15), Value(0.02)}), listed({Value(0.15), Value(0.0)})}), G.INK13_5351, Value(0.005)}; invoke(t85686, NM(198), SITE(54565), t85687, uint32_t(3)); }); });
(void)({ const Value t85688 = p2_43531; ({ const Value t85689[] = {TX(4316), Value(0.15), Value(0.003), Value(0.017), TX(4286)}; invoke(t85688, NM(147), SITE(54566), t85689, uint32_t(5)); }); });
return undefined;
}
// view 166401
Value w5962(const Call& c) { Globals& G = *now_; (void)c;   const double half__44015 = num(c.fn->held_()[0]); const Value P15_44011 = c.fn->held_()[1];  Value t_44019 = c[0]; 
return (less(t_44019, Value(half__44015), 0) ? listed({({ const Value t86770[] = {Value((num(get(P15_44011, NM(154), SITE(55219))) - 0.5)), Value((num(get(P15_44011, NM(154), SITE(55220))) - 0.3)), ({ const Value t86771[] = {t_44019, Value(1.0), Value(4.0)}; call(G.S19_5401, undefined, t86771, uint32_t(3)); })}; call(G.mix25_5396, undefined, t86770, uint32_t(3)); }), Value(1.05), Value(1.3)}) : listed({add(get(P15_44011, NM(154), SITE(55221)), Value(0.1)), Value(1.2), Value(1.2)}));
}
// painter 166592
Value f6018(Value who4_44179, Value q2_44180, Value t_44181, double v_44182, Value more7_44183) { Globals& G = *now_; 
Value m3_44184 = ({ Obj* t87108 = object(9); t87108->put(NM(936), who4_44179); t87108->put(NM(7), Value(((({ Value t87109 = get(q2_44180, NM(7), SITE(55445)); (num(t87109) - G.GAP4_5449); }) - 0.115) - 0.42))); t87108->put(NM(139), Value(1.0)); t87108->put(NM(138), TX(811)); t87108->put(NM(147), t_44181); t87108->put(NM(57), TX(4502)); t87108->put(NM(136), Value((num(get(q2_44180, NM(7), SITE(55446))) / 0.42))); t87108->put(NM(664), Value((truthy(get(q2_44180, NM(665), SITE(55447))) ? 0.0 : 0.58))); copyInto(t87108, more7_44183); Value{t87108}; });
(void)({ const Value t87110 = made(SHAPE(979), {listed({Value(0.12), Value((-0.4))}), Value((truthy(get(q2_44180, NM(665), SITE(55448))) ? 0.06 : 1.15)), Value((truthy(get(q2_44180, NM(665), SITE(55449))) ? 0.0 : (-0.35)))}); set(m3_44184, NM(663), t87110, SITE(55450)); t87110; });
double h4_44185 = ((truthy(get(q2_44180, NM(665), SITE(55451))) ? 0.9 : 0.58) - 0.01); double a2_44186 = ((num(get(get(m3_44184, NM(663), SITE(55452)), NM(669), SITE(55453))) * 0.6) + 0.04); Value k_44187 = ({ const Value t87114 = ({ Value t87112; t87112 = ({ const Value t87113 = more7_44183; if (t87113.none()) goto L87111; get(t87113, NM(158), SITE(55454)); }); L87111: t87112; }); truthy(t87114) ? t87114 : Value(1.0); }); double sx_44188 = (std::sin(a2_44186) * 0.52); double sy_44189 = (h4_44185 + (std::cos(a2_44186) * 0.52));
(void)({ Value t87118 = get(m3_44184, NM(663), SITE(55458)); ({ const Value t87117 = listed({Value(((({ double t87116 = (({ Value t87115 = get(q2_44180, NM(7), SITE(55455)); (num(t87115) - G.GAP4_5449); }) - 0.115); (t87116 - num(get(m3_44184, NM(7), SITE(55456)))); }) / num(k_44187)) - sx_44188)), Value((((num(get(q2_44180, NM(8), SITE(55457))) - 0.03) / num(k_44187)) - sy_44189))}); set(t87118, NM(115), t87117, SITE(55459)); t87117; }); });
return m3_44184;
}
// at 166789
Value w6043(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_44321 = c.fn->held_()[0]; const bool marta_44328 = truthy(c.fn->held_()[1]); const Value mx_44324 = c.fn->held_()[2]; const Value hy2_44322 = c.fn->held_()[3]; const Value r_44323 = c.fn->held_()[4]; const double wait_44326 = num(c.fn->held_()[5]); const double from3_44329 = num(c.fn->held_()[6]); const bool one9_44327 = truthy(c.fn->held_()[7]); const Value c2_44316 = c.fn->held_()[8]; const Value pose3_44325 = c.fn->held_()[9]; const Value gun_44331 = c.fn->held_()[10]; const double CLICK_44332 = num(c.fn->held_()[11]); const Value up6_44320 = c.fn->held_()[12]; const Value n3_44318 = c.fn->held_()[13]; const Value G17_44317 = c.fn->held_()[14];  Value t_44335 = c[0]; 
bool off3_44336 = (less(t_44335, Value(0.95), 1) && less(t_44335, Value(2.98), 0)); Value a2_44337 = ({ const Value t87360[] = {t_44335, Value(0.95), Value(1.25)}; call(G.S21_5459, undefined, t87360, uint32_t(3)); }); double roll4_44338 = Jmax(0.0, (num(t_44335) - 1.32)); Value ox_44339 = ({ Value t87363 = add(hx7_44321, Value((num(a2_44337) * 0.1))); add(t87363, Value((marta_44328 ? ({ double t87362 = (num(add(mx_44324, Value(0.62))) - num(hx7_44321)); (t87362 * num(({ const Value t87361[] = {t_44335, Value(1.35), Value(2.2)}; call(G.S21_5459, undefined, t87361, uint32_t(3)); }))); }) : (((1.55 * roll4_44338) * roll4_44338) / 1.1)))); }); Value fall3_44340 = ({ const Value t87364[] = {Value(((num(t_44335) - 1.02) / 0.28))}; call(G.clamp42_5456, undefined, t87364, uint32_t(1)); }); Value oy_44341 = ({ const Value t87365[] = {hy2_44322, r_44323, Value((num(fall3_44340) * num(fall3_44340)))}; call(G.mix27_5455, undefined, t87365, uint32_t(3)); }); Value u_44342 = ({ const Value t87366[] = {t_44335, Value(1.95), Value(2.6)}; call(G.S21_5459, undefined, t87366, uint32_t(3)); }); Value nx_44343 = ({ const Value t87367[] = {Value(wait_44326), hx7_44321, u_44342}; call(G.mix27_5455, undefined, t87367, uint32_t(3)); }); Value ny_44344 = ({ const Value t87368[] = {r_44323, hy2_44322, ({ const Value t87369[] = {t_44335, Value(2.62), Value(2.96)}; call(G.S21_5459, undefined, t87369, uint32_t(3)); })}; call(G.mix27_5455, undefined, t87368, uint32_t(3)); }); double end_44345 = (from3_44329 + (one9_44327 ? 1.2 : (5.0 * G.NUT2_5462)));
Value m3_44346 = ({ Value t87370 = get(c2_44316, NM(936), SITE(55627)); Value t87371 = (marta_44328 ? listed({listed({Value(0.0), mx_44324, pose3_44325, gun_44331}), listed({Value(0.95), mx_44324, pose3_44325}), listed({Value(1.35), mx_44324, TX(807)}), listed({Value(1.9), mx_44324, TX(3977)}), listed({Value(3.0), mx_44324, pose3_44325}), listed({Value(3.95), mx_44324, pose3_44325, made(SHAPE(118), {TX(3079)})}), listed({Value(4.8), mx_44324, pose3_44325})}) : listed({listed({Value(0.0), mx_44324, pose3_44325, gun_44331}), listed({Value(0.95), mx_44324, pose3_44325}), listed({Value(1.35), mx_44324, TX(807)}), listed({Value(1.9), mx_44324, TX(3977)}), listed({Value(from3_44329), mx_44324, pose3_44325, gun_44331}), listed({Value(end_44345), mx_44324, TX(861)})})); f5602(t_44335, t87370, t87371, made(SHAPE(209), {Value((-1.0))})); });
if (less(t_44335, Value(0.95), 0)) {
{
Value q2_44349 = (one9_44327 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t87372[] = {({ const Value t87373[] = {Value(std::floor((num(t_44335) / G.NUT_5461))), Value(0.0), Value(4.0)}; call(G.clamp42_5456, undefined, t87373, uint32_t(3)); })}; call(G.nutAt_5463, undefined, t87372, uint32_t(1)); }));
(void)({ Value t87376 = ({ Value t87374 = add(hx7_44321, Value(0.22)); add(t87374, element(q2_44349, 0.0)); }); f5603(m3_44346, t87376, ({ Value t87375 = add(hy2_44322, Value(0.02)); add(t87375, element(q2_44349, 1.0)); }), undefined); });
}
} else {
if (less(t_44335, Value(1.35), 0)) {
(void)({ double t87378 = ({ Value t87377 = add(ox_44339, Value((num(r_44323) * 0.55))); Jmin(num(t87377), (num(mx_44324) - 0.1)); }); Value t87379 = add(oy_44341, Value(0.06)); f5603(m3_44346, Value(t87378), t87379, made(SHAPE(893), {Value(1.0)})); });
} else {
if (truthy(({ const Value t87380[] = {t_44335, Value(1.9), Value(3.0)}; call(G.on8_5460, undefined, t87380, uint32_t(3)); }))) {
(void)({ Value t87381 = add(nx_44343, Value((num(r_44323) * 0.7))); Value t87382 = add(ny_44344, Value(0.05)); f5603(m3_44346, t87381, t87382, made(SHAPE(893), {Value(1.0)})); });
} else {
if (((marta_44328 && less(t_44335, Value(3.0), 3)) && less(t_44335, Value(3.95), 0))) {
{
Value q2_44350 = f6044(((num(t_44335) - 3.0) / 0.19), one9_44327);
(void)({ Value t87385 = ({ Value t87383 = add(hx7_44321, Value(0.05)); add(t87383, element(q2_44350, 0.0)); }); f5603(m3_44346, t87385, ({ Value t87384 = add(hy2_44322, element(q2_44350, 1.0)); add(t87384, Value((0.012 * std::sin((num(t_44335) * 40.0))))); }), undefined); });
}
} else {
if ((marta_44328 && less(t_44335, Value(3.95), 3))) {
(void)({ Value t87390 = add(hx7_44321, Value(0.3)); f5603(m3_44346, t87390, Value(({ Value t87389 = ({ Value t87387 = add(hy2_44322, Value(0.06)); add(t87387, Value((0.09 * num(({ const Value t87386[] = {t_44335, Value(4.0), Value(4.33)}; call(G.S21_5459, undefined, t87386, uint32_t(3)); }))))); }); (num(t87389) - (0.15 * num(({ const Value t87388[] = {Value(((num(t_44335) - 4.35) / (CLICK_44332 - 4.35)))}; call(G.clamp42_5456, undefined, t87388, uint32_t(1)); })))); })), undefined); });
} else {
if (truthy(({ const Value t87391[] = {t_44335, Value(from3_44329), Value(end_44345)}; call(G.on8_5460, undefined, t87391, uint32_t(3)); }))) {
{
Value q2_44351 = f6044(({ double t87392 = (num(t_44335) - from3_44329); (t87392 / G.NUT2_5462); }), one9_44327);
(void)({ Value t87395 = ({ Value t87393 = add(hx7_44321, Value(0.22)); add(t87393, element(q2_44351, 0.0)); }); f5603(m3_44346, t87395, ({ Value t87394 = add(hy2_44322, Value(0.02)); add(t87394, element(q2_44351, 1.0)); }), undefined); });
}
}
}
}
}
}
}
return made(SHAPE(998), {made(SHAPE(999), {up6_44320, (off3_44336 ? listed({n3_44318}) : null)}), up6_44320, up6_44320, listed({m3_44346}), listed({Value(function(w6045, "", 1, {t_44335, hx7_44321, hy2_44322, G17_44317, Value(off3_44336), ox_44339, oy_44341, r_44323, n3_44318, c2_44316, nx_44343, ny_44344, Value(wait_44326)}, 2))})});
}
// function 167022
Value w6108(const Call& c) { (void)c;   const Value t_44552 = c.fn->held_()[0]; const Value hx7_44555 = c.fn->held_()[1]; const Value hy2_44556 = c.fn->held_()[2]; const bool gas_44550 = truthy(c.fn->held_()[3]);  Value p_44557 = c[0]; 
if (less(t_44552, Value(1.62), 0)) {
(void)({ const Value t87763 = p_44557; ({ const Value t87764[] = {hx7_44555, hy2_44556, Value(function(w6109, "", 1, {Value(gas_44550)}, 2))}; invoke(t87763, NM(447), SITE(55815), t87764, uint32_t(3)); }); });
}
return undefined;
}
// at 169778
Value w6221(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_45041 = c.fn->held_()[0]; const double t1_45043 = num(c.fn->held_()[1]); const double off3_45045 = num(c.fn->held_()[2]); const double up6_45044 = num(c.fn->held_()[3]); const bool first3_45040 = truthy(c.fn->held_()[4]); const Value hx7_45048 = c.fn->held_()[5]; const double h4_45042 = num(c.fn->held_()[6]); const Value shots_45047 = c.fn->held_()[7]; const Value d_45037 = c.fn->held_()[8]; const Value P15_45038 = c.fn->held_()[9];  Value t_45051 = c[0]; 
Value y_45052 = made(SHAPE(959), {TX(2925), a2_45041, Value(1.0), TX(65), t_45051}); Value o_45053 = ({ Value t88627 = listed({listed({Value(0.0), add(a2_45041, Value(0.86)), TX(65)}), listed({Value((t1_45043 + 1.1)), add(a2_45041, Value(0.86)), TX(1030)}), listed({Value((off3_45045 + 0.5)), add(a2_45041, Value(0.86)), TX(65)})}); f5602(t_45051, TX(4465), t88627, made(SHAPE(209), {Value((-1.0))})); }); Value f3_45054 = made(SHAPE(1058), {TX(4470), add(a2_45041, Value(1.36)), Value((-1.0)), TX(661), TX(665), t_45051}); Value u_45055 = ({ const Value t88628[] = {t_45051, Value(t1_45043), Value((t1_45043 + 0.9))}; call(G.S35_5571, undefined, t88628, uint32_t(3)); }); double w_45056 = ({ Value t88631 = ({ const Value t88629[] = {t_45051, Value(up6_45044), Value((up6_45044 + 0.6))}; call(G.S35_5571, undefined, t88629, uint32_t(3)); }); (num(t88631) * (1.0 - num(({ const Value t88630[] = {t_45051, Value((off3_45045 + 0.9)), Value((off3_45045 + 1.5))}; call(G.S35_5571, undefined, t88630, uint32_t(3)); })))); }); Value Y_45057 = ({ const Value t88632[] = {Value(0.98), Value((first3_45040 ? 1.62 : 1.66)), Value(w_45056)}; call(G.mix31_5568, undefined, t88632, uint32_t(3)); }); Value X_45058 = ({ const Value t88633[] = {Value((num(add(a2_45041, Value(0.86))) - 0.42)), Value((num(hx7_45048) - (0.1 * w_45056))), u_45055}; call(G.mix31_5568, undefined, t88633, uint32_t(3)); });
if (less(t_45051, Value((t1_45043 + 1.0)), 0)) {
(void)({ Value t88634 = add(X_45058, Value(0.06)); f5603(o_45053, t88634, Value(1.02), made(SHAPE(893), {Value(1.0)})); });
}
if (less(t_45051, Value((t1_45043 - 0.3)), 1)) {
(void)({ double t88635 = (num(X_45058) - 0.05); Value t88636 = add(Y_45057, Value(0.06)); f5603(y_45052, Value(t88635), t88636, made(SHAPE(893), {Value(1.0)})); });
}
if (less(t_45051, Value((off3_45045 + 0.5)), 1)) {
(void)({ const Value t88638 = ({ Obj* t88637 = object(2); copyInto(t88637, get(y_45052, NM(663), SITE(56462))); t88637->put(NM(634), Value(0.35)); Value{t88637}; }); set(y_45052, NM(663), t88638, SITE(56463)); t88638; });
}
if (less(t_45051, Value((off3_45045 + 1.4)), 1)) {
(void)({ const Value t88639 = TX(65); set(y_45052, NM(138), t88639, SITE(56464)); t88639; });
}
double v_45059 = (num(t_45051) - off3_45045); Value lx2_45060 = add(X_45058, Value((0.5 * num(({ const Value t88640[] = {Value(v_45059), Value(0.0), Value(0.9)}; call(G.clamp46_5567, undefined, t88640, uint32_t(3)); }))))); double g_45061 = Jmax(0.0, v_45059); Value y02_45062 = add(Y_45057, Value((0.86 * h4_45042))); Value lit7_45063 = ({ const Value t88641 = shots_45047; ({ const Value t88642[] = {Value(function(w6222, "", 1, {t_45051}, 2))}; invoke(t88641, NM(55), SITE(56465), t88642, uint32_t(1)); }); }); double fall3_45064 = (num(y02_45062) - ((4.9 * g_45061) * g_45061)); double land2_45065 = std::sqrt((num(y02_45062) / 4.9)); double ly2_45066 = ((g_45061 < land2_45065) ? fall3_45064 : Jmax(0.02, (0.16 * std::sin((num(({ const Value t88643[] = {Value(((g_45061 - land2_45065) / 0.34))}; call(G.clamp46_5567, undefined, t88643, uint32_t(1)); })) * M_PI))))); bool open11_45067 = less(t_45051, Value(off3_45045), 1);
return made(SHAPE(1059), {made(SHAPE(868), {Value(false)}), made(SHAPE(1060), {lit7_45063}), ({ Arr* t88644 = array(4); spread(t88644, (first3_45040 ? Value(array()) : listed({made(SHAPE(1049), {TX(2931), Value((num(a2_45041) - 0.5)), Value(1.0), (less(t_45051, Value((off3_45045 + 0.6)), 0) ? TX(1030) : TX(997)), t_45051, Value(1.0)}), made(SHAPE(1049), {TX(2929), add(a2_45041, Value(0.42)), Value(1.0), (less(t_45051, Value((off3_45045 + 0.4)), 0) ? TX(836) : TX(1044)), t_45051, Value(1.0)})}))); t88644->push(f3_45054); t88644->push(o_45053); t88644->push(y_45052); Value{t88644}; }), made(SHAPE(1057), {get(d_45037, NM(2107), SITE(56466)), Value((first3_45040 ? 0.0 : (less(t_45051, Value(5.0), 0) ? 1.0 : 0.4)))}), listed({Value(function(w6223, "", 1, {X_45058, Y_45057, Value(h4_45042), Value(open11_45067), Value(first3_45040), Value(g_45061), Value(land2_45065), Value(ly2_45066), t_45051, P15_45038}, 2))}), Value(function(w6227, "fx", 2, {t_45051, shots_45047}, 2))});
}
// function 169859
Value w6241(const Call& c) { Globals& G = *now_; (void)c;   const Value table10_45112 = c.fn->held_()[0]; const Value t_45115 = c.fn->held_()[1]; const double B13_45111 = num(c.fn->held_()[2]); const Value d_45104 = c.fn->held_()[3]; const Value pour_45116 = c.fn->held_()[4]; const bool late3_45117 = truthy(c.fn->held_()[5]);  Value p_45132 = c[0]; 
(void)({ const Value t88715 = p_45132; ({ const Value t88716[] = {table10_45112, Value(0.0), Value(function(w6242, "", 1, {t_45115, Value(B13_45111), d_45104}, 2))}; invoke(t88715, NM(447), SITE(56510), t88716, uint32_t(3)); }); });
Value q2_45133 = (truthy(pour_45116) ? listed({add(table10_45112, Value(0.22)), Value(1.3), Value(0.7)}) : (late3_45117 ? null : listed({add(table10_45112, Value(0.3)), Value(0.92), Value(0.0)})));
if (truthy(q2_45133)) {
(void)({ const Value t88717 = p_45132; ({ const Value t88718[] = {element(q2_45133, 0.0), element(q2_45133, 1.0), Value(function(w6245, "", 1, {}, 2)), element(q2_45133, 2.0)}; invoke(t88717, NM(447), SITE(56511), t88718, uint32_t(4)); }); });
}
if (truthy(({ const Value t88719[] = {t_45115, Value((B13_45111 + 0.9)), Value((B13_45111 + 3.0))}; call(G.on11_5572, undefined, t88719, uint32_t(3)); }))) {
(void)({ const Value t88720 = p_45132; ({ const Value t88721[] = {listed({listed({add(table10_45112, Value(0.06)), Value(1.33)}), listed({add(table10_45112, Value(0.03)), Value(1.12)}), listed({add(table10_45112, Value(0.02)), Value(0.95)})}), TX(4652), Value(0.012)}; invoke(t88720, NM(198), SITE(56512), t88721, uint32_t(3)); }); });
}
return undefined;
}
// function 177893
Value w6302(const Call& c) { Globals& G = *now_; (void)c;     Value v_45389 = c[0]; Value n3_45390 = c[1]; 
return ({ const Value t89443 = G.host3_5878; ({ const Value t89444[] = {TX(2777), made(SHAPE(1090), {add(Value(40.0), n3_45390), v_45389})}; invoke(t89443, NM(2366), SITE(57136), t89444, uint32_t(2)); }); });
}
// constructor 313
Value w6433(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_45742 = c[0]; Value onSize_45743 = c[1]; Value t91446 = c[2]; if (t91446.undef()) t91446 = G.LIVE_47; Value live3_45744 = t91446; 
(void)({ const Value t91447 = el2_45742; set(self, NM(339), t91447, SITE(59369)); t91447; });
(void)({ const Value t91448 = live3_45744; set(self, NM(818), t91448, SITE(59370)); t91448; });
(void)({ const Value t91451 = ({ const Value t91449 = el2_45742; ({ const Value t91450[] = {TX(19), live3_45744}; invoke(t91449, NM(41), SITE(59371), t91450, uint32_t(2)); }); }); set(self, NM(7), t91451, SITE(59372)); t91451; });
(void)({ const double t91453 = ({ const double t91452 = 0.0; set(self, NM(197), Value(t91452), SITE(59373)); t91452; }); set(self, NM(4), Value(t91453), SITE(59374)); t91453; });
(void)({ const Value t91454 = onSize_45743; set(self, NM(2507), t91454, SITE(59375)); t91454; });
(void)({ const Value t91456 = ({ const Value t91455[] = {Value(function(w6434, "", 0, {self}, 2))}; construct(global(NM(2508), SITE(59376)), t91455, uint32_t(1)); }); set(self, NM(832), t91456, SITE(59377)); t91456; });
(void)({ const Value t91457 = get(self, NM(832), SITE(59378)); ({ const Value t91458[] = {el2_45742}; invoke(t91457, NM(2509), SITE(59379), t91458, uint32_t(1)); }); });
(void)({ const Value t91459 = self; invoke(t91459, NM(2510), SITE(59380), nullptr, uint32_t(0)); });
return self;
}
// function 520
Value w6461(const Call& c) { (void)c;     Value a2_45830 = c[0]; Value i_45831 = c[1]; 
return add(a2_45830, Value((truthy(get(i_45831, NM(140), SITE(59639))) ? 0.72 : 1.0)));
}
// still 688
Value w6483(const Call& c) { Globals& G = *now_; (void)c;     Value c2_45906 = c[0]; 
return Value((equal(c2_45906, get(G.C_30, NM(882), SITE(59792))) ? (1.0 - ({ Value t91842 = get(G.EYE_77, NM(126), SITE(59790)); (num(t91842) * (truthy(get(G.low_60, NM(2413), SITE(59791))) ? 1.0 : 0.72)); })) : 1.0));
}
// function 727
Value w6497(const Call& c) { (void)c;   const double dot3_45938 = num(c.fn->held_()[0]); const double minus_45939 = num(c.fn->held_()[1]); const double n3_45937 = num(c.fn->held_()[2]);  Value a2_45947 = c[0]; Value c2_45948 = c[1]; 
return add(a2_45947, Value((equal(c2_45948, TX(2846)) ? dot3_45938 : (equal(c2_45948, TX(1426)) ? minus_45939 : n3_45937))));
}
// drums 1095
Value f6546(Value p_46229, Value s2_46230, Value x_46231, Value y_46232, double h4_46233, double n3_46234, Value ink_46235, Value bed3_46236, Value SOFT9_46215) { if (missing(ink_46235)) ink_46235 = TX(5201); if (missing(bed3_46236)) bed3_46236 = TX(5202); 
if (truthy(get(p_46229, NM(2158), SITE(60342)))) {
return undefined;
}
if (truthy(get(p_46229, NM(535), SITE(60343)))) {
(void)({ const Value t92464 = p_46229; ({ const Value t92465[] = {s2_46230, x_46231, y_46232}; invoke(t92464, NM(2024), SITE(60344), t92465, uint32_t(3)); }); });
}
(void)(s2_46230 = ({ const Value t92466 = Value(toStr(s2_46230)); ({ const Value t92467[] = {Value(n3_46234), TX(220)}; invoke(t92466, NM(1015), SITE(60345), t92467, uint32_t(2)); }); }));
double w_46237 = (h4_46233 * 0.82); double W9_46238 = (n3_46234 * w_46237);
(void)({ const Value t92468 = p_46229; ({ const Value t92469[] = {Value(((num(x_46231) - (W9_46238 / 2.0)) - 2.0)), Value((num(y_46232) - (h4_46233 * 0.68))), Value((W9_46238 + 4.0)), Value((h4_46233 * 1.36)), Value(2.0), TX(5203), TX(5204)}; invoke(t92468, NM(107), SITE(60346), t92469, uint32_t(7)); }); });
{ double i_46239 = 0.0;
for (; (i_46239 < n3_46234); (i_46239 = (i_46239 + 1.0))) {
{
double l_46240 = ({ double t92471 = (num(x_46231) - (W9_46238 / 2.0)); (t92471 + (i_46239 * w_46237)); });
(void)({ const Value t92472 = p_46229; ({ const Value t92473[] = {Value((l_46240 + 0.6)), Value((num(y_46232) - (h4_46233 * 0.62))), Value((w_46237 - 1.2)), Value((h4_46233 * 1.24)), bed3_46236}; invoke(t92472, NM(229), SITE(60347), t92473, uint32_t(5)); }); });
(void)({ const Value t92474 = p_46229; ({ const Value t92475[] = {Value((l_46240 + 0.6)), Value((num(y_46232) - (h4_46233 * 0.62))), Value((w_46237 - 1.2)), Value((h4_46233 * 0.22)), TX(1536)}; invoke(t92474, NM(229), SITE(60348), t92475, uint32_t(5)); }); });
(void)({ const Value t92476 = p_46229; ({ const Value t92477[] = {Value((l_46240 + 0.6)), add(y_46232, Value((h4_46233 * 0.4))), Value((w_46237 - 1.2)), Value((h4_46233 * 0.22)), TX(1536)}; invoke(t92476, NM(229), SITE(60349), t92477, uint32_t(5)); }); });
if (equal(({ Value t92478 = s2_46230; element(t92478, i_46239); }), TX(220))) {
(void)({ const Value t92479 = p_46229; ({ const Value t92480[] = {Value((l_46240 + 0.6)), Value((num(y_46232) - (h4_46233 * 0.62))), Value((w_46237 - 1.2)), Value((h4_46233 * 1.24)), TX(5205)}; invoke(t92479, NM(229), SITE(60350), t92480, uint32_t(5)); }); });
} else {
(void)({ const Value t92481 = p_46229; ({ const Value t92482[] = {({ Value t92483 = s2_46230; element(t92483, i_46239); }), Value((l_46240 + (w_46237 / 2.0))), y_46232, Value((h4_46233 * 0.8)), ink_46235, SOFT9_46215}; invoke(t92481, NM(2557), SITE(60351), t92482, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// function 1420
Value w6582(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_46415 = c.fn->held_()[0];  Value f3_46420 = c[0]; Value i_46421 = c[1]; 
return ({ const Value t92950 = p_46415; ({ Arr* t92951 = array(6); spread(t92951, element(get(self, NM(215), SITE(60625)), i_46421)); t92951->push(Value(20.0)); t92951->push(Value((-125.0))); t92951->push(Value(125.0)); t92951->push(f3_46420); t92951->push(TX(5340)); const Value t92951r = invoke(t92950, NM(2563), SITE(60626), t92951->a, uint32_t(t92951->n)); keep(t92951); t92951r; }); });
}
// function 2825
Value w6690(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_47235 = c.fn->held_()[0]; const Value clk2_46197 = c.fn->held_()[1]; const Value clamp54_46199 = c.fn->held_()[2]; const Value N8_47240 = c.fn->held_()[3]; const Value hub2_47241 = c.fn->held_()[4];  Value f3_47242 = c[0]; Value i_47243 = c[1]; 
const Value t95057 = listOf(element(get(self, NM(1182), SITE(61842)), i_47243)); Value X_47244 = element(t95057, 0.0); Value y_47245 = element(t95057, 1.0);
(void)({ const Value t95058 = p_47235; ({ const Value t95059[] = {X_47244, y_47245, ({ const Value t95060[] = {Value(((-120.0) + (240.0 * num(({ const Value t95061[] = {f3_47242, Value((-0.02)), Value(1.02)}; call(clamp54_46199, undefined, t95061, uint32_t(3)); })))))}; call(clk2_46197, undefined, t95060, uint32_t(1)); }), TX(5223), Value(22.0), Value(2.0), N8_47240, Value(0.0), made(SHAPE(1165), {Value(1.0)})}; invoke(t95058, NM(579), SITE(61843), t95059, uint32_t(9)); }); });
(void)({ const Value t95062 = p_47235; ({ const Value t95063[] = {X_47244, y_47245, Value(5.0), hub2_47241}; invoke(t95062, NM(246), SITE(61844), t95063, uint32_t(4)); }); });
(void)({ const Value t95064 = p_47235; ({ const Value t95065[] = {X_47244, y_47245, Value(5.0), Value(0.7), TX(5641)}; invoke(t95064, NM(47), SITE(61845), t95065, uint32_t(5)); }); });
return undefined;
}
// function 4012
Value w6757(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_47648 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_47649 = c.fn->held_()[1]; const Value py2_47650 = c.fn->held_()[2]; const Value h4_47651 = c.fn->held_()[3]; const Value on13_47652 = c.fn->held_()[4]; const Value o_47654 = c.fn->held_()[5];   
return ({ const Value t95927 = self; ({ const Value t95928[] = {s2_47648->v, px3_47649, py2_47650, h4_47651, on13_47652, null, ({ Obj* t95929 = object(2); copyInto(t95929, o_47654); t95929->put(NM(2581), Value(1.0)); Value{t95929}; })}; invoke(t95927, NM(2565), SITE(62368), t95928, uint32_t(7)); }); });
}
// wood 4499
Value w6820(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_48040 = c[0]; Value t_48041 = c[1]; Value w_48042 = c[2]; Value h4_48043 = c[3]; 
(void)({ const Value t96549 = get(self, NM(7), SITE(62790)); invoke(t96549, NM(174), SITE(62791), nullptr, uint32_t(0)); });
(void)({ const Value t96550 = get(self, NM(7), SITE(62792)); ({ const Value t96551[] = {l_48040, t_48041, w_48042, h4_48043}; invoke(t96550, NM(229), SITE(62793), t96551, uint32_t(4)); }); });
return undefined;
}
// back 5067
Value w6867(const Call& c) { Globals& G = *now_; (void)c;     Value p_48261 = c[0]; Value S37_48262 = c[1]; 
Value T5_48263 = row({-111.0, 99.0, -111.0, 4.0, -84.0, -78.0, -30.0, -99.0, 30.0, -99.0, 84.0, -78.0, 111.0, 4.0, 111.0, 99.0});
(void)({ const Value t97403 = p_48261; ({ const Value t97404[] = {T5_48263, listed({Value(14.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(14.0)}), TX(6015), TX(6016), Value(1.2)}; invoke(t97403, NM(293), SITE(63321), t97404, uint32_t(5)); }); });
(void)({ const Value t97405 = p_48261; ({ const Value t97406[] = {row({-76.0, 0.0, -70.0, -62.0, 0.0, -100.0, 70.0, -62.0, 76.0, 0.0, 50.0, 99.0, -50.0, 99.0}), listed({Value(50.0), Value(60.0), Value(40.0), Value(60.0), Value(50.0), Value(6.0), Value(6.0)}), ({ const Value t97407 = p_48261; ({ const Value t97408[] = {Value((-76.0)), Value(0.0), Value(76.0), Value(40.0), TX(6017), TX(4114), TX(6018), TX(6019), TX(5609)}; invoke(t97407, NM(1092), SITE(63322), t97408, uint32_t(9)); }); })}; invoke(t97405, NM(293), SITE(63323), t97406, uint32_t(3)); }); });
(void)({ const Value t97409 = p_48261; ({ const Value t97410[] = {Value(0.0), Value((-23.0)), Value(77.0), ({ const Value t97411 = p_48261; ({ const Value t97412[] = {Value(0.0), Value((-23.0)), Value(77.0)}; invoke(t97411, NM(1077), SITE(63324), t97412, uint32_t(3)); }); })}; invoke(t97409, NM(246), SITE(63325), t97410, uint32_t(4)); }); });
(void)({ const Value t97413 = p_48261; ({ const Value t97414[] = {Value(0.0), Value((-23.0)), Value(72.0), TX(1761)}; invoke(t97413, NM(246), SITE(63326), t97414, uint32_t(4)); }); });
(void)({ const Value t97415 = p_48261; ({ const Value t97416[] = {Value(0.0), Value((-23.0)), Value(70.6), TX(5279), TX(5202)}; invoke(t97415, NM(712), SITE(63327), t97416, uint32_t(5)); }); });
(void)({ const Value t97417 = p_48261; ({ const Value t97418[] = {Value(0.0), Value((-23.0)), Value(66.0), Value(6.5), TX(6020), ({ const Value t97419 = p_48261; ({ const Value t97420[] = {S37_48262, Value(0.0)}; invoke(t97419, NM(1411), SITE(63328), t97420, uint32_t(2)); }); }), ({ const Value t97421 = p_48261; ({ const Value t97422[] = {S37_48262, get(S37_48262, NM(1126), SITE(63329))}; invoke(t97421, NM(1411), SITE(63330), t97422, uint32_t(2)); }); })}; invoke(t97417, NM(47), SITE(63331), t97418, uint32_t(7)); }); });
(void)({ const Value t97423 = p_48261; ({ const Value t97424[] = {S37_48262, get(S37_48262, NM(1126), SITE(63332)), get(S37_48262, NM(303), SITE(63333)), Value(66.0), Value(6.5), TX(6021)}; invoke(t97423, NM(929), SITE(63334), t97424, uint32_t(6)); }); });
(void)({ const Value t97425 = p_48261; ({ const Value t97426[] = {S37_48262, Value(69.4), made(SHAPE(1208), {Value(10.0), Value(5.0), listed({Value(7.0), Value(7.0), Value(5.0)}), listed({Value(2.4), Value(1.2), Value(0.8)}), listed({TX(6022), TX(6022), TX(6023)})})}; invoke(t97425, NM(2558), SITE(63335), t97426, uint32_t(3)); }); });
(void)({ const Value t97427 = p_48261; ({ const Value t97428[] = {S37_48262, Value(51.0), Value(12.5), TX(6020), made(SHAPE(1153), {G.DECO_126, TX(6024)})}; invoke(t97427, NM(2559), SITE(63336), t97428, uint32_t(5)); }); });
Value x_48264 = get(p_48261, NM(7), SITE(63337));
(void)({ const Value t97429 = TX(6020); set(x_48264, NM(25), t97429, SITE(63338)); t97429; });
(void)({ const Value t97430 = x_48264; invoke(t97430, NM(174), SITE(63339), nullptr, uint32_t(0)); });
(void)({ const Value t97431 = x_48264; ({ const Value t97432[] = {Value(0.0), Value((-23.0)), Value(27.0), Value(G.PI_98), Value(0.0)}; invoke(t97431, NM(190), SITE(63340), t97432, uint32_t(5)); }); });
(void)({ const Value t97433 = x_48264; ({ const Value t97434[] = {Value(0.0), Value((-23.0)), Value(17.0), Value(0.0), Value(G.PI_98), Value(true)}; invoke(t97433, NM(190), SITE(63341), t97434, uint32_t(6)); }); });
(void)({ const Value t97435 = x_48264; invoke(t97435, NM(176), SITE(63342), nullptr, uint32_t(0)); });
(void)({ const Value t97436 = p_48261; ({ const Value t97437[] = {add(TX(5466), get(S37_48262, NM(2560), SITE(63343))), Value(0.0), Value((-5.0)), Value(7.5), TX(6020), made(SHAPE(1195), {TX(5663), Value(700.0)})}; invoke(t97436, NM(103), SITE(63344), t97437, uint32_t(6)); }); });
(void)({ const Value t97438 = p_48261; ({ const Value t97439[] = {Value((-26.0)), Value(10.0), Value(17.0), Value(19.0), Value(2.0), TX(4593), TX(6025), Value(1.2)}; invoke(t97438, NM(284), SITE(63345), t97439, uint32_t(8)); }); });
(void)({ const Value t97440 = p_48261; ({ const Value t97441[] = {Value((-6.0)), Value(10.0), Value(33.0), Value(19.0), Value(2.0), TX(4593), TX(6025), Value(1.2)}; invoke(t97440, NM(284), SITE(63346), t97441, uint32_t(8)); }); });
(void)({ const Value t97442 = p_48261; ({ const Value t97443[] = {Value(0.0), Value(80.0), Value(14.0), ({ const Value t97444 = p_48261; ({ const Value t97445[] = {Value(0.0), Value(80.0), Value(14.0)}; invoke(t97444, NM(1077), SITE(63347), t97445, uint32_t(3)); }); })}; invoke(t97442, NM(246), SITE(63348), t97443, uint32_t(4)); }); });
(void)({ const Value t97446 = p_48261; ({ const Value t97447[] = {Value(0.0), Value(80.0), Value(10.0), ({ const Value t97448 = p_48261; ({ const Value t97449[] = {Value(0.0), Value(80.0), Value(10.0)}; invoke(t97448, NM(1745), SITE(63349), t97449, uint32_t(3)); }); })}; invoke(t97446, NM(246), SITE(63350), t97447, uint32_t(4)); }); });
(void)({ const Value t97450 = p_48261; ({ const Value t97451[] = {Value((-2.0)), Value(72.0), Value(4.0), Value(16.0), Value(1.0), TX(1591)}; invoke(t97450, NM(107), SITE(63351), t97451, uint32_t(6)); }); });
return undefined;
}
// wing 5518
Value w6902(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48451 = c[0]; Value m3_48452 = c[1]; Value f0_48453 = c[2]; Value f1_48454 = c[3]; Value c2_48455 = c[4]; 
if (less(f1_48454, f0_48453, 2)) {
return undefined;
}
Value x_48456 = get(p_48451, NM(7), SITE(63744)); double n3_48457 = Jmax(2.0, std::ceil(((num(f1_48454) - num(f0_48453)) * 22.0)));
(void)({ const Value t98074 = x_48456; invoke(t98074, NM(174), SITE(63745), nullptr, uint32_t(0)); });
{ double i_48458 = 0.0;
for (; (i_48458 <= n3_48457); (i_48458 = (i_48458 + 1.0))) {
{
const Value t98079 = listOf(({ const Value t98076 = self; ({ const Value t98077[] = {({ const Value t98078[] = {f0_48453, f1_48454, Value((i_48458 / n3_48457))}; call(G.mix_102, undefined, t98078, uint32_t(3)); }), m3_48452}; invoke(t98076, NM(53), SITE(63746), t98077, uint32_t(2)); }); })); Value a2_48459 = element(t98079, 0.0); Value b_48460 = element(t98079, 1.0);
(void)({ const Value t98080 = x_48456; ({ const Value t98081[] = {a2_48459, b_48460}; invoke(t98080, NM(180), SITE(63747), t98081, uint32_t(2)); }); });
}
} }
{ double i_48461 = n3_48457;
for (; (i_48461 >= 0.0); (i_48461 = (i_48461 - 1.0))) {
{
Value f3_48462 = ({ const Value t98083[] = {f0_48453, f1_48454, Value((i_48461 / n3_48457))}; call(G.mix_102, undefined, t98083, uint32_t(3)); }); const Value t98086 = listOf(({ const Value t98084 = self; ({ const Value t98085[] = {f3_48462, m3_48452}; invoke(t98084, NM(53), SITE(63748), t98085, uint32_t(2)); }); })); Value a2_48463 = element(t98086, 0.0); Value b_48464 = element(t98086, 1.0);
(void)({ const Value t98087 = x_48456; ({ const Value t98088[] = {add(a2_48463, Value((num(m3_48452) * 5.0))), ({ Value t98089 = add(b_48464, Value(7.0)); add(t98089, Value((num(f3_48462) * 20.0))); })}; invoke(t98087, NM(180), SITE(63749), t98088, uint32_t(2)); }); });
}
} }
(void)({ const Value t98090 = x_48456; invoke(t98090, NM(179), SITE(63750), nullptr, uint32_t(0)); });
(void)({ const Value t98091 = c2_48455; set(x_48456, NM(25), t98091, SITE(63751)); t98091; });
(void)({ const Value t98092 = x_48456; invoke(t98092, NM(176), SITE(63752), nullptr, uint32_t(0)); });
return undefined;
}
// ink 6679
Value w7025(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49018 = c[0]; Value D10_49019 = c[1]; Value S37_49020 = c[2]; Value L3_49021 = c[3]; Value n3_49022 = c[4]; Value f3_49023 = c[5]; Value face5_49024 = c[6]; 
Value s2_49025 = get(self, NM(77), SITE(65022)); Value b_49026 = ({ const Value t99752 = self; Value t99751 = get(t99752, NM(219), SITE(65023)); if (!truthy(t99751)) { t99751 = ({ const Value t99753 = global(NM(5), SITE(65025)); ({ const Value t99754[] = {TX(18)}; invoke(t99753, NM(39), SITE(65026), t99754, uint32_t(1)); }); }); set(t99752, NM(219), t99751, SITE(65024)); } t99751; });
if (!truthy(get(self, NM(2596), SITE(65027)))) {
{
(void)({ const bool t99755 = true; set(self, NM(2596), Value(t99755), SITE(65028)); t99755; });
(void)({ const Value t99756 = get(get(s2_49025, NM(339), SITE(65029)), NM(27), SITE(65030)); set(b_49026, NM(27), t99756, SITE(65031)); t99756; });
(void)({ const Value t99757 = get(get(s2_49025, NM(339), SITE(65032)), NM(40), SITE(65033)); set(b_49026, NM(40), t99757, SITE(65034)); t99757; });
Value c2_49027 = ({ const Value t99758 = b_49026; ({ const Value t99759[] = {TX(19)}; invoke(t99758, NM(41), SITE(65035), t99759, uint32_t(1)); }); });
(void)({ const Value t99760 = c2_49027; invoke(t99760, NM(31), SITE(65036), nullptr, uint32_t(0)); });
(void)({ const Value t99761 = c2_49027; ({ const Value t99762[] = {get(s2_49025, NM(232), SITE(65037)), Value(0.0), Value(0.0), get(s2_49025, NM(232), SITE(65038)), Value(0.0), Value(0.0)}; invoke(t99761, NM(1069), SITE(65039), t99762, uint32_t(6)); }); });
(void)({ const Value t99763 = c2_49027; ({ const Value t99764[] = {Value(0.0), Value(0.0), get(s2_49025, NM(4), SITE(65040)), get(s2_49025, NM(197), SITE(65041))}; invoke(t99763, NM(1814), SITE(65042), t99764, uint32_t(4)); }); });
(void)({ const Value t99765 = self; ({ const Value t99766[] = {c2_49027, L3_49021, Value(function(w7026, "", 1, {n3_49022, c2_49027, s2_49025, face5_49024, D10_49019, S37_49020, self}, 2))}; invoke(t99765, NM(991), SITE(65043), t99766, uint32_t(3)); }); });
(void)({ const Value t99767 = c2_49027; invoke(t99767, NM(38), SITE(65044), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t99768 = f3_49023; set(x_49018, NM(45), t99768, SITE(65045)); t99768; });
(void)({ const Value t99769 = x_49018; ({ const Value t99770[] = {b_49026, Value(0.0), Value(0.0), get(s2_49025, NM(4), SITE(65046)), get(s2_49025, NM(197), SITE(65047))}; invoke(t99769, NM(46), SITE(65048), t99770, uint32_t(5)); }); });
(void)({ const double t99771 = 1.0; set(x_49018, NM(45), Value(t99771), SITE(65049)); t99771; });
return undefined;
}
// bed3 6866
Value w7041(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value x_49110 = c.fn->held_()[0]; const Value cx_49119 = c.fn->held_()[1]; const Value y_49121 = c.fn->held_()[2];  Value r_49132 = c[0]; Value h4_49133 = c[1]; 
if ((!truthy(get(self, NM(791), SITE(65306))) && !truthy(get(self, NM(291), SITE(65307))))) {
return undefined;
}
(void)({ const Value t100006 = TX(6387); set(x_49110, NM(25), t100006, SITE(65308)); t100006; });
(void)({ const Value t100007 = x_49110; invoke(t100007, NM(174), SITE(65309), nullptr, uint32_t(0)); });
if (truthy(get(x_49110, NM(1532), SITE(65310)))) { (void)({ const Value t100008 = x_49110; ({ const Value t100009[] = {Value((num(cx_49119) - num(r_49132))), Value((num(y_49121) - num(h4_49133))), Value((num(r_49132) * 2.0)), Value((num(h4_49133) * 2.0)), h4_49133}; invoke(t100008, NM(1532), SITE(65311), t100009, uint32_t(5)); }); });
 } else { (void)({ const Value t100010 = x_49110; ({ const Value t100011[] = {Value((num(cx_49119) - num(r_49132))), Value((num(y_49121) - num(h4_49133))), Value((num(r_49132) * 2.0)), Value((num(h4_49133) * 2.0))}; invoke(t100010, NM(229), SITE(65312), t100011, uint32_t(4)); }); });
 }
(void)({ const Value t100012 = x_49110; invoke(t100012, NM(176), SITE(65313), nullptr, uint32_t(0)); });
return undefined;
}
// function 7434
Value w7110(const Call& c) { (void)c;     Value c2_49385 = c[0]; 
return element(c2_49385, 1.0);
}
// function 7700
Value w7150(const Call& c) { (void)c;   const Value l_49541 = c.fn->held_()[0]; Box* n3_49542 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return element(l_49541, ({ const double t100818 = num(n3_49542->v); n3_49542->v = Value((t100818 + 1.0)); t100818; }));
}
// constructor 8015
Value w7180(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t101347 = false; set(self, NM(126), Value(t101347), SITE(66571)); t101347; });
(void)({ const Value t101348 = Value(array()); set(self, NM(641), t101348, SITE(66572)); t101348; });
(void)({ const Value t101349 = construct(global(NM(412), SITE(66573)), nullptr, uint32_t(0)); set(self, NM(2388), t101349, SITE(66574)); t101349; });
(void)({ const double t101350 = 0.0; set(self, NM(140), Value(t101350), SITE(66575)); t101350; });
(void)({ const double t101351 = 0.0; set(self, NM(1297), Value(t101351), SITE(66576)); t101351; });
(void)({ const double t101352 = 0.0; set(self, NM(2139), Value(t101352), SITE(66577)); t101352; });
(void)({ const double t101353 = 0.0; set(self, NM(2621), Value(t101353), SITE(66578)); t101353; });
(void)({ const double t101354 = 0.0; set(self, NM(881), Value(t101354), SITE(66579)); t101354; });
(void)({ const Value t101355 = self; invoke(t101355, NM(193), SITE(66580), nullptr, uint32_t(0)); });
return self;
}
// function 11452
Value w7445(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value X_50878 = c[0]; 
return ({ const Value t103465[] = {({ const Value t103466 = get(self, NM(4), SITE(68265)); ({ const Value t103467[] = {X_50878}; invoke(t103466, NM(141), SITE(68266), t103467, uint32_t(1)); }); })}; call(G.farOf_243, undefined, t103465, uint32_t(1)); });
}
// function 11902
Value w7476(const Call& c) { (void)c;     Value p_51020 = c[0]; Value q2_51021 = c[1]; 
return Value(({ Value t103758 = element(q2_51021, 1.0); (num(t103758) - num(element(p_51020, 1.0))); }));
}
// draw 12482
Value w7528(const Call& c) { Globals& G = *now_; (void)c;     Value P15_51401 = c[0]; Value r_51402 = c[1]; Value s2_51403 = c[2]; 
(void)({ const Value t104696 = P15_51401; ({ const Value t104697[] = {Value(3.0), Value((-2.0)), Value(12.0), Value(27.0), ({ const Value t104698 = G.TUFF_508; ({ const Value t104699[] = {Value(function(w7529, "", 1, {}, 2))}; invoke(t104698, NM(16), SITE(69130), t104699, uint32_t(1)); }); })}; invoke(t104696, NM(107), SITE(69131), t104697, uint32_t(5)); }); });
(void)({ const Value t104700 = P15_51401; ({ const Value t104701[] = {Value(12.0), Value((-2.0)), Value(32.0), Value(21.0), G.TUFF_508}; invoke(t104700, NM(107), SITE(69132), t104701, uint32_t(5)); }); });
(void)({ const Value t104702 = P15_51401; ({ const Value t104703[] = {listed({listed({Value(12.0), Value(18.6)}), listed({Value(13.0), Value(26.4)}), listed({Value(43.0), Value(26.4)}), listed({Value(45.0), Value(18.6)})}), ({ const Value t104704 = P15_51401; ({ const Value t104705[] = {G.LEAD_513}; invoke(t104704, NM(264), SITE(69133), t104705, uint32_t(1)); }); })}; invoke(t104702, NM(260), SITE(69134), t104703, uint32_t(2)); }); });
(void)({ const Value t104706[] = {P15_51401, Value(17.0), Value(13.0), Value(6.0), Value(4.4), Value(1.5), Value(3.4), s2_51403}; call(G.win_519, undefined, t104706, uint32_t(8)); });
(void)({ const Value t104707[] = {P15_51401, Value(42.0), Value(12.0), Value(14.0), G.TUFF_508, G.LEAD_513, add(s2_51403, Value(1.0))}; call(G.apse_522, undefined, t104707, uint32_t(7)); });
(void)({ const Value t104708 = P15_51401; ({ const Value t104709[] = {Value(16.0), Value((-2.0)), Value(27.0), Value(10.4), G.TUFF_508}; invoke(t104708, NM(107), SITE(69135), t104709, uint32_t(5)); }); });
(void)({ const Value t104710 = P15_51401; ({ const Value t104711[] = {listed({listed({Value(15.6), Value(8.0)}), listed({Value(16.0), Value(12.4)}), listed({Value(43.0), Value(12.4)}), listed({Value(43.6), Value(8.0)})}), ({ const Value t104712 = P15_51401; ({ const Value t104713[] = {G.LEAD_513}; invoke(t104712, NM(264), SITE(69136), t104713, uint32_t(1)); }); })}; invoke(t104710, NM(260), SITE(69137), t104711, uint32_t(2)); }); });
(void)({ const Value t104714[] = {P15_51401, Value(18.6), Value(3.0), Value(5.0), Value(5.0), Value(1.5), Value(3.0), add(s2_51403, Value(2.0))}; call(G.win_519, undefined, t104714, uint32_t(8)); });
for (Walk t104715(listed({Value(0.0), Value(9.0)})); t104715.next();) { Value a2_51405 = t104715.now();
{
(void)({ const Value t104716 = P15_51401; ({ const Value t104717[] = {a2_51405, Value((-2.0)), Value(8.4), Value(41.0), G.TUFF_508}; invoke(t104716, NM(107), SITE(69138), t104717, uint32_t(5)); }); });
for (Walk t104718(listed({Value(10.0), Value(20.0), Value(30.0)})); t104718.next();) { Value b_51406 = t104718.now();
(void)({ const Value t104719 = P15_51401; ({ const Value t104720[] = {listed({listed({listed({a2_51405, b_51406}), listed({add(a2_51405, Value(8.4)), b_51406})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P15_51401, NM(250), SITE(69139))))))}; invoke(t104719, NM(261), SITE(69140), t104720, uint32_t(3)); }); });
}
(void)({ const Value t104721 = P15_51401; ({ const Value t104722[] = {add(a2_51405, Value(1.6)), Value(13.0), Value(2.0), Value(3.0), Value(3.2), Value(9.0), Value(1.7), Value(4.0), add(s2_51403, a2_51405), made(SHAPE(450), {Value(1.0), Value(0.2)})}; invoke(t104721, NM(269), SITE(69141), t104722, uint32_t(10)); }); });
(void)({ const Value t104723 = P15_51401; ({ const Value t104724[] = {listed({listed({Value((num(a2_51405) - 0.2)), Value(38.8)}), listed({add(a2_51405, Value(2.1)), Value(45.0)}), listed({add(a2_51405, Value(4.2)), Value(53.0)}), listed({add(a2_51405, Value(6.3)), Value(45.0)}), listed({add(a2_51405, Value(8.6)), Value(38.8)})}), ({ const Value t104725 = P15_51401; ({ const Value t104726[] = {G.LEAD_513}; invoke(t104725, NM(264), SITE(69142), t104726, uint32_t(1)); }); })}; invoke(t104723, NM(260), SITE(69143), t104724, uint32_t(2)); }); });
(void)({ const Value t104727[] = {P15_51401, add(a2_51405, Value(4.2)), Value(53.0)}; call(G.cross_520, undefined, t104727, uint32_t(3)); });
}
}
return undefined;
}
// draw 12541
Value w7533(const Call& c) { Globals& G = *now_; (void)c;     Value P15_51420 = c[0]; Value r_51421 = c[1]; Value s2_51422 = c[2]; 
(void)({ const Value t104785 = P15_51420; ({ const Value t104786[] = {Value(9.0), Value((-2.0)), Value(38.0), Value(15.0), G.RED3_510}; invoke(t104785, NM(107), SITE(69164), t104786, uint32_t(5)); }); });
(void)({ const Value t104787 = P15_51420; ({ const Value t104788[] = {listed({listed({Value(8.6), Value(12.7)}), listed({Value(10.0), Value(25.0)}), listed({Value(46.0), Value(25.0)}), listed({Value(48.0), Value(12.7)})}), ({ const Value t104789 = P15_51420; ({ const Value t104790[] = {G.SLATE2_515}; invoke(t104789, NM(264), SITE(69165), t104790, uint32_t(1)); }); })}; invoke(t104787, NM(260), SITE(69166), t104788, uint32_t(2)); }); });
{ double e_51423 = 0.0;
for (; (e_51423 < 3.0); (e_51423 = (e_51423 + 1.0))) {
{
double a2_51424 = (13.0 + (e_51423 * 11.0));
(void)({ const Value t104792 = P15_51420; ({ const Value t104793[] = {listed({listed({Value(a2_51424), Value((-2.0))}), listed({Value(a2_51424), Value(13.0)}), listed({Value((a2_51424 + 4.6)), Value(21.5)}), listed({Value((a2_51424 + 9.2)), Value(13.0)}), listed({Value((a2_51424 + 9.2)), Value((-2.0))})}), G.RED3_510}; invoke(t104792, NM(260), SITE(69167), t104793, uint32_t(2)); }); });
(void)({ const Value t104794 = P15_51420; ({ const Value t104795[] = {listed({listed({listed({Value(a2_51424), Value(13.0)}), listed({Value((a2_51424 + 4.6)), Value(21.5)}), listed({Value((a2_51424 + 9.2)), Value(13.0)})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P15_51420, NM(250), SITE(69168))))))}; invoke(t104794, NM(261), SITE(69169), t104795, uint32_t(3)); }); });
(void)({ const Value t104796[] = {P15_51420, listed({listed({Value((a2_51424 + 2.4)), Value(3.0), Value(4.4), Value(11.0)})}), G.DARK2_525}; call(G.gothic_524, undefined, t104796, uint32_t(3)); });
(void)({ const Value t104797[] = {P15_51420, Value((a2_51424 + 2.8)), Value(4.0), Value(2.0), Value(2.0), Value(1.6), Value(7.0), add(s2_51422, Value(e_51423)), Value(0.3)}; call(G.win_519, undefined, t104797, uint32_t(9)); });
}
} }
(void)({ const Value t104798 = P15_51420; ({ const Value t104799[] = {Value(0.0), Value((-2.0)), Value(10.0), Value(38.0), G.RED3_510}; invoke(t104798, NM(107), SITE(69170), t104799, uint32_t(5)); }); });
for (Walk t104800(listed({Value(12.0), Value(24.0), Value(35.0)})); t104800.next();) { Value b_51425 = t104800.now();
(void)({ const Value t104801 = P15_51420; ({ const Value t104802[] = {listed({listed({listed({Value(0.0), b_51425}), listed({Value(10.0), b_51425})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.4 * num(get(P15_51420, NM(250), SITE(69171))))))}; invoke(t104801, NM(261), SITE(69172), t104802, uint32_t(3)); }); });
}
(void)({ const Value t104803[] = {P15_51420, listed({listed({Value(2.0), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(5.6), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(3.2), Value(0.0), Value(3.6), Value(5.4)})}), G.DARK2_525}; call(G.gothic_524, undefined, t104803, uint32_t(3)); });
(void)({ const Value t104804[] = {P15_51420, Value(5.0), Value(19.0), Value(1.8)}; call(G.clock_521, undefined, t104804, uint32_t(4)); });
(void)({ const Value t104805 = P15_51420; ({ const Value t104806[] = {listed({listed({Value(0.6), Value(35.7)}), listed({Value(5.0), Value(63.0)}), listed({Value(9.4), Value(35.7)})}), ({ const Value t104807 = P15_51420; ({ const Value t104808[] = {G.COPPER_514}; invoke(t104807, NM(264), SITE(69173), t104808, uint32_t(1)); }); })}; invoke(t104805, NM(260), SITE(69174), t104806, uint32_t(2)); }); });
for (Walk t104809(listed({Value((-0.4)), Value(8.2)})); t104809.next();) { Value a2_51426 = t104809.now();
{
(void)({ const Value t104810 = P15_51420; ({ const Value t104811[] = {a2_51426, Value(33.0), Value(2.2), Value(5.0), G.RED3_510}; invoke(t104810, NM(107), SITE(69175), t104811, uint32_t(5)); }); });
(void)({ const Value t104812[] = {P15_51420, a2_51426, Value(38.0), Value(2.2), Value(6.4), G.COPPER_514, Value(0.2)}; call(G.tri_518, undefined, t104812, uint32_t(7)); });
}
}
(void)({ const Value t104813[] = {P15_51420, Value(5.0), Value(63.0)}; call(G.cross_520, undefined, t104813, uint32_t(3)); });
return undefined;
}
// h 13460
Value w7612(const Call& c) { (void)c;     Value o_51865 = c[0]; 
return Value((4.45 + ((18.6 - num(o_51865)) * 0.052)));
}
// inIndia 13501
Value w7629(const Call& c) { Globals& G = *now_; (void)c;     Value w_51888 = c[0]; Value i_51889 = c[1]; 
return Value((equal(get(get(w_51888, NM(78), SITE(69956)), NM(49), SITE(69957)), TX(74)) && equal(({ const Value t106032[] = {w_51888, get(i_51889, NM(77), SITE(69958))}; call(G.peopleAt_302, undefined, t106032, uint32_t(2)); }), TX(894))));
}
// function 14578
Value w7764(const Call& c) { (void)c;   const Value K_52513 = c.fn->held_()[0]; const Value i_52514 = c.fn->held_()[1]; const double w_52524 = num(c.fn->held_()[2]);  Value a2_52546 = c[0]; 
return Value((f7760(a2_52546, K_52513, i_52514, w_52524) - 1.5));
}
// langlauf 15149
Value w7791(const Call& c) { Globals& G = *now_; (void)c;     Value K_52743 = c[0]; Value q2_52744 = c[1]; Value T5_52745 = c[2]; 
const Value t108412 = K_52743; needObject(t108412); Value c2_52746 = get(t108412, NM(154), SITE(71579)); Value css12_52747 = get(t108412, NM(248), SITE(71580)); Value L3_52748 = get(t108412, NM(186), SITE(71581));
{ double j_52749 = 0.0;
for (; ({ double t108416 = j_52749; (t108416 < (2.0 + (num(({ const Value t108414 = T5_52745; ({ const Value t108415[] = {Value(1.0)}; invoke(t108414, NM(152), SITE(71582), t108415, uint32_t(1)); }); })) * 3.0))); }); (j_52749 = (j_52749 + 1.0))) {
{
Value a2_52750 = ({ const Value t108417[] = {K_52743, Value(0.0), Value(110.0), Value((4.6 + (num(({ const Value t108418 = T5_52745; ({ const Value t108419[] = {Value(j_52749)}; invoke(t108418, NM(152), SITE(71583), t108419, uint32_t(1)); }); })) * 1.2))), Value((num(({ const Value t108420 = T5_52745; ({ const Value t108421[] = {Value((j_52749 + 4.0))}; invoke(t108420, NM(152), SITE(71584), t108421, uint32_t(1)); }); })) * 2.0))}; call(G.loop_647, undefined, t108417, uint32_t(5)); }); Value X_52751 = ({ Value t108422 = get(q2_52744, NM(77), SITE(71585)); add(t108422, get(a2_52750, NM(7), SITE(71586))); }); const Value t108425 = listOf(({ const Value t108423 = T5_52745; ({ const Value t108424[] = {X_52751}; invoke(t108423, NM(53), SITE(71587), t108424, uint32_t(1)); }); })); Value x_52752 = element(t108425, 0.0); Value y_52753 = element(t108425, 1.0); Value m3_52754 = get(T5_52745, NM(250), SITE(71588));
(void)({ const Value t108426 = K_52743; ({ const Value t108427[] = {X_52751, get(q2_52744, NM(133), SITE(71589)), ({ Obj* t108428 = object(7); copyInto(t108428, ({ const Value t108429 = K_52743; ({ const Value t108430[] = {({ Value t108431 = get(q2_52744, NM(135), SITE(71590)); add(t108431, Value(j_52749)); })}; invoke(t108429, NM(368), SITE(71591), t108430, uint32_t(1)); }); })); t108428->put(NM(136), Value((num(get(a2_52750, NM(105), SITE(71592))) * 1.15))); t108428->put(NM(139), get(a2_52750, NM(139), SITE(71593))); t108428->put(NM(57), TX(660)); t108428->put(NM(98), Value(3.0)); t108428->put(NM(99), ({ Value t108433 = G.HATS_654; element(t108433, Jmod(double(i32(num(({ Value t108432 = get(q2_52744, NM(135), SITE(71594)); add(t108432, Value(j_52749)); }))) & i32(7.0)), 5.0)); })); t108428->put(NM(163), get(({ const Value t108434 = K_52743; ({ const Value t108435[] = {({ Value t108436 = get(q2_52744, NM(135), SITE(71595)); add(t108436, Value(j_52749)); })}; invoke(t108434, NM(368), SITE(71596), t108435, uint32_t(1)); }); }), NM(86), SITE(71597))); Value{t108428}; })}; invoke(t108426, NM(151), SITE(71598), t108427, uint32_t(3)); }); });
(void)({ const Value t108442 = ({ const Value t108437[] = {({ const Value t108438 = K_52743; ({ const Value t108439[] = {({ const Value t108440 = L3_52748; ({ const Value t108441[] = {listed({Value(190.0), Value(60.0), Value(50.0)})}; invoke(t108440, NM(282), SITE(71599), t108441, uint32_t(1)); }); }), get(L3_52748, NM(48), SITE(71600)), Value(0.2)}; invoke(t108438, NM(249), SITE(71601), t108439, uint32_t(3)); }); })}; call(css12_52747, undefined, t108437, uint32_t(1)); }); set(c2_52746, NM(173), t108442, SITE(71602)); t108442; });
(void)({ const double t108443 = Jmax(1.0, (0.06 * num(m3_52754))); set(c2_52746, NM(177), Value(t108443), SITE(71603)); t108443; });
(void)({ const Value t108444 = c2_52746; invoke(t108444, NM(174), SITE(71604), nullptr, uint32_t(0)); });
(void)({ const Value t108445 = c2_52746; ({ const Value t108446[] = {Value((num(x_52752) - (0.9 * num(m3_52754)))), add(y_52753, Value(0.5))}; invoke(t108445, NM(181), SITE(71605), t108446, uint32_t(2)); }); });
(void)({ const Value t108447 = c2_52746; ({ const Value t108448[] = {add(x_52752, Value((0.9 * num(m3_52754)))), add(y_52753, Value(0.5))}; invoke(t108447, NM(180), SITE(71606), t108448, uint32_t(2)); }); });
(void)({ const Value t108449 = c2_52746; invoke(t108449, NM(178), SITE(71607), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// quay 17581
Value w7952(const Call& c) { Globals& G = *now_; (void)c;     Value K_54061 = c[0]; Value l_54062 = c[1]; Value T5_54063 = c[2]; 
Value P15_54064 = f128(K_54061, made(SHAPE(38), {get(element(l_54062, 0.0), NM(7), SITE(74124)), get(element(l_54062, 0.0), NM(8), SITE(74125)), get(T5_54063, NM(250), SITE(74126)), ({ const Value t112392[] = {K_54061, get(T5_54063, NM(133), SITE(74127))}; call(G.near22_700, undefined, t112392, uint32_t(2)); }), get(T5_54063, NM(254), SITE(74128)), get(T5_54063, NM(152), SITE(74129))}), undefined);
double a2_54065 = ({ get(element(l_54062, 0.0), NM(7), SITE(74130)); (0.0); }); double w_54066 = ({ double t112396 = ({ Value t112395 = get(({ const Value t112393 = l_54062; ({ const Value t112394[] = {Value((-1.0))}; invoke(t112393, NM(53), SITE(74131), t112394, uint32_t(1)); }); }), NM(7), SITE(74132)); (num(t112395) - num(get(element(l_54062, 0.0), NM(7), SITE(74133)))); }); (t112396 / num(get(T5_54063, NM(250), SITE(74134)))); });
(void)({ a2_54065; undefined; });
(void)({ const Value t112397 = P15_54064; ({ const Value t112398[] = {({ Arr* t112399 = array(3); t112399->push(listed({listed({Value(0.0), Value(1.0)}), listed({Value(w_54066), Value(1.0)})})); t112399->push(listed({listed({Value(0.0), Value(0.55)}), listed({Value(w_54066), Value(0.55)})})); spread(t112399, ({ const Value t112400 = l_54062; ({ const Value t112401[] = {Value(function(w7953, "", 1, {l_54062, T5_54063}, 2))}; invoke(t112400, NM(16), SITE(74135), t112401, uint32_t(1)); }); })); Value{t112399}; }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(1.0)}; invoke(t112397, NM(261), SITE(74136), t112398, uint32_t(3)); }); });
for (Walk t112402(l_54062); t112402.next();) { Value p_54068 = t112402.now();
if ((Jmod(num(get(p_54068, NM(135), SITE(74137))), 6.0) == 2.0)) {
{
double u_54069 = ({ double t112404 = ({ Value t112403 = get(p_54068, NM(7), SITE(74138)); (num(t112403) - num(get(element(l_54062, 0.0), NM(7), SITE(74139)))); }); (t112404 / num(get(T5_54063, NM(250), SITE(74140)))); });
(void)({ const Value t112405 = P15_54064; ({ const Value t112406[] = {listed({listed({listed({Value(u_54069), Value(0.0)}), listed({Value(u_54069), Value(6.0)})}), listed({listed({Value(u_54069), Value(6.0)}), listed({Value((u_54069 + 1.1)), Value(6.3)})})}), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.6)}; invoke(t112405, NM(261), SITE(74141), t112406, uint32_t(3)); }); });
(void)({ const Value t112407 = P15_54064; ({ const Value t112408[] = {Value((u_54069 + 0.8)), Value(6.0), Value(1.0), Value(0.3), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t112407, NM(107), SITE(74142), t112408, uint32_t(5)); }); });
(void)({ const Value t112409 = P15_54064; ({ const Value t112410[] = {Value((u_54069 + 1.3)), Value(5.9), Value(2.6), G.WARM4_422, Value(1.0), Value(0.4)}; invoke(t112409, NM(272), SITE(74143), t112410, uint32_t(6)); }); });
(void)({ const Value t112411 = P15_54064; ({ const Value t112412[] = {Value((u_54069 + 1.3)), Value(5.9), Value(3.0), G.WARM4_422, Value(0.26), Value(0.4)}; invoke(t112411, NM(274), SITE(74144), t112412, uint32_t(6)); }); });
}
}
}
return undefined;
}
// species 18205
Value w8008(const Call& c) { (void)c;     Value r_54262 = c[0]; 
return (less(r_54262, Value(0.5), 0) ? listed({TX(86), Value(6.0), Value(11.0)}) : (less(r_54262, Value(0.7), 0) ? listed({TX(1823), Value(12.0), Value(18.0)}) : listed({TX(92), Value(1.5), Value(3.0)})));
}
// cyc 18588
Value w8023(const Call& c) { (void)c;     Value K_54281 = c[0]; Value q2_54282 = c[1]; Value X_54283 = c[2]; Value dir_54284 = c[3]; Value way3_54285 = c[4]; Value i_54286 = c[5]; Value t112775 = c[6]; if (t112775.undef()) t112775 = Value(object()); Value o_54287 = t112775; 
return ({ const Value t112776 = K_54281; ({ const Value t112777[] = {({ Obj* t112778 = object(9); t112778->put(NM(158), TX(2016)); t112778->put(NM(77), X_54283); t112778->put(NM(139), dir_54284); t112778->put(NM(182), Value(4.0)); t112778->put(NM(58), Value(1.8)); t112778->put(NM(282), ({ Value t112779 = listed({TX(6654), TX(6655), TX(6656), TX(6657)}); element(t112779, double(i32(num(i_54286)) & i32(3.0))); })); t112778->put(NM(553), Value((num(way3_54285) * 3.0))); t112778->put(NM(879), Value(less(get(get(K_54281, NM(186), SITE(74408)), NM(367), SITE(74409)), Value(1.0), 1))); copyInto(t112778, o_54287); Value{t112778}; }), get(q2_54282, NM(133), SITE(74410)), Value(function(w8024, "", 1, {K_54281, q2_54282}, 2))}; invoke(t112776, NM(1501), SITE(74411), t112777, uint32_t(3)); }); });
}
// lorry 21204
Value w8164(const Call& c) { Globals& G = *now_; (void)c;     Value r_54979 = c[0]; 
return listed({G.CAB_847, element(G.TRAILER_854, r_54979)});
}
// function 22030
Value w8204(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_55117 = c.fn->held_()[0];  Value o_55122 = c[0]; 
return Value(((((((num(get(o_55122, NM(77), SITE(75723))) - num(s2_55117)) < 130.0) && ((num(get(o_55122, NM(77), SITE(75724))) - num(s2_55117)) > (-70.0))) && !truthy(({ const Value t114825 = G.SILENT_876; ({ const Value t114826[] = {get(o_55122, NM(158), SITE(75725))}; invoke(t114825, NM(57), SITE(75726), t114826, uint32_t(1)); }); }))) && !truthy(get(o_55122, NM(541), SITE(75727)))) && !truthy(get(o_55122, NM(605), SITE(75728)))));
}
// hear 22725
Value w8256(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_55333 = c[0]; 
Value T5_55334 = get(self, NM(550), SITE(76328)); Value t_55335 = get(T5_55334, NM(148), SITE(76329));
if ((less(t_55335, get(self, NM(1952), SITE(76330)), 3) && ((num(t_55335) - num(get(self, NM(1952), SITE(76331)))) < 0.095))) {
return undefined;
}
(void)({ const Value t115390 = t_55335; set(self, NM(1952), t115390, SITE(76332)); t115390; });
Value L3_55336 = get(T5_55334, NM(198), SITE(76333)); Value S37_55337 = get(self, NM(2764), SITE(76334)); Value gone2_55339 = Value(array());
for (Walk t115391(S37_55337); t115391.next();) { const Value t115392 = listOf(t115391.now()); Value o_55343 = element(t115392, 0.0); Value id_55344 = element(t115392, 1.0);
if (truthy(({ const Value t115399 = ({ const Value t115396 = ({ const bool t115395 = !truthy(({ const Value t115393 = L3_55336; ({ const Value t115394[] = {o_55343}; invoke(t115393, NM(292), SITE(76335), t115394, uint32_t(1)); }); })); t115395 ? Value(t115395) : get(o_55343, NM(541), SITE(76336)); }); truthy(t115396) ? t115396 : Value(!truthy(get(o_55343, NM(930), SITE(76337)))); }); truthy(t115399) ? t115399 : Value(({ double t115398 = std::fabs(({ Value t115397 = get(o_55343, NM(77), SITE(76338)); (num(t115397) - num(get(T5_55334, NM(77), SITE(76339)))); })); (t115398 > (f8257(o_55343) * 1.06)); })); }))) {
{
(void)({ const Value t115400 = S37_55337; ({ const Value t115401[] = {o_55343}; invoke(t115400, NM(516), SITE(76340), t115401, uint32_t(1)); }); });
(void)({ const Value t115402 = gone2_55339; ({ const Value t115403[] = {id_55344}; invoke(t115402, NM(2), SITE(76341), t115403, uint32_t(1)); }); });
}
}
}
Value want_55340 = ({ const Value t115406 = ({ const Value t115404 = L3_55336; ({ const Value t115405[] = {Value(function(w8258, "", 1, {S37_55337, T5_55334}, 2))}; invoke(t115404, NM(52), SITE(76342), t115405, uint32_t(1)); }); }); ({ const Value t115407[] = {Value(function(w8259, "", 2, {T5_55334}, 2))}; invoke(t115406, NM(67), SITE(76343), t115407, uint32_t(1)); }); });
for (Walk t115408(want_55340); t115408.next();) { Value o_55348 = t115408.now();
{
Value used_55349 = ({ const Value t115409[] = {({ Arr* t115410 = array(3); spread(t115410, ({ const Value t115411 = S37_55337; invoke(t115411, NM(1319), SITE(76344), nullptr, uint32_t(0)); })); spread(t115410, gone2_55339); spread(t115410, ({ const Value t115412 = get(self, NM(988), SITE(76345)); ({ const Value t115413[] = {Value(function(w8260, "", 1, {}, 2))}; invoke(t115412, NM(16), SITE(76346), t115413, uint32_t(1)); }); })); Value{t115410}; })}; construct(global(NM(472), SITE(76347)), t115409, uint32_t(1)); });
Value id_55350 = ({ const Value t115414 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t115415[] = {Value(function(w8261, "", 1, {used_55349}, 2))}; invoke(t115414, NM(370), SITE(76348), t115415, uint32_t(1)); }); });
if (truthy(({ const bool t115416 = !truthy(id_55350); !t115416 ? Value(t115416) : get(o_55348, NM(605), SITE(76349)); }))) {
{
Value b_55353 = element(({ const Value t115421 = ({ const Value t115419 = ({ Arr* t115417 = array(1); spread(t115417, ({ const Value t115418 = S37_55337; invoke(t115418, NM(458), SITE(76350), nullptr, uint32_t(0)); })); Value{t115417}; }); ({ const Value t115420[] = {Value(function(w8262, "", 1, {}, 2))}; invoke(t115419, NM(52), SITE(76351), t115420, uint32_t(1)); }); }); ({ const Value t115422[] = {Value(function(w8263, "", 2, {T5_55334}, 2))}; invoke(t115421, NM(67), SITE(76352), t115422, uint32_t(1)); }); }), 0.0);
if (truthy(b_55353)) {
{
(void)({ const Value t115423 = gone2_55339; ({ const Value t115424[] = {({ const Value t115425 = S37_55337; ({ const Value t115426[] = {b_55353}; invoke(t115425, NM(191), SITE(76353), t115426, uint32_t(1)); }); })}; invoke(t115423, NM(2), SITE(76354), t115424, uint32_t(1)); }); });
(void)({ const Value t115427 = S37_55337; ({ const Value t115428[] = {b_55353}; invoke(t115427, NM(516), SITE(76355), t115428, uint32_t(1)); }); });
}
}
}
}
if (truthy(id_55350)) {
(void)({ const Value t115429 = S37_55337; ({ const Value t115430[] = {o_55348, id_55350}; invoke(t115429, NM(194), SITE(76356), t115430, uint32_t(2)); }); });
}
}
}
(void)({ const Value t115433 = ({ const Value t115431 = get(self, NM(988), SITE(76357)); ({ const Value t115432[] = {Value(function(w8264, "", 1, {}, 2))}; invoke(t115431, NM(52), SITE(76358), t115432, uint32_t(1)); }); }); set(self, NM(988), t115433, SITE(76359)); t115433; });
for (Walk t115434(gone2_55339); t115434.next();) { Value id_55358 = t115434.now();
(void)({ const Value t115435 = get(self, NM(988), SITE(76360)); ({ const Value t115436[] = {made(SHAPE(1368), {id_55358, Value(3.0)})}; invoke(t115435, NM(2), SITE(76361), t115436, uint32_t(1)); }); });
}
Value out10_55341 = Value(array());
for (Walk t115437(S37_55337); t115437.next();) { const Value t115438 = listOf(t115437.now()); Value o_55359 = element(t115438, 0.0); Value id_55360 = element(t115438, 1.0);
{
double full_55361 = ({ Value t115439 = get(o_55359, NM(621), SITE(76362)); (num(t115439) / Jmax(5.0, num(get(o_55359, NM(182), SITE(76363))))); }); Value pull2_55362 = ({ Value t115442 = ({ const Value t115440 = get(o_55359, NM(120), SITE(76364)); truthy(t115440) ? t115440 : Value(0.0); }); add(t115442, Value((full_55361 * Jpow(({ Value t115441 = get(o_55359, NM(182), SITE(76365)); (num(t115441) / num(get(o_55359, NM(13), SITE(76366)))); }), 3.0)))); });
(void)({ const Value t115443 = out10_55341; ({ const Value t115444[] = {made(SHAPE(1369), {id_55360, get(o_55359, NM(930), SITE(76367)), Value(({ Value t115445 = get(o_55359, NM(77), SITE(76368)); (num(t115445) - num(get(T5_55334, NM(77), SITE(76369)))); })), ({ const Value t115446 = get(T5_55334, NM(1356), SITE(76370)); ({ const Value t115447[] = {o_55359}; invoke(t115446, NM(109), SITE(76371), t115447, uint32_t(1)); }); }), Value(({ Value t115448 = get(o_55359, NM(182), SITE(76372)); (num(t115448) * num(get(o_55359, NM(139), SITE(76373)))); })), (truthy(get(o_55359, NM(605), SITE(76374))) ? Value(1.0) : ({ const Value t115449[] = {Value((num(pull2_55362) / full_55361)), Value(0.04), Value(1.0)}; call(G.clamp4_224, undefined, t115449, uint32_t(3)); }))})}; invoke(t115443, NM(2), SITE(76375), t115444, uint32_t(1)); }); });
}
}
for (Walk t115450(get(self, NM(988), SITE(76376))); t115450.next();) { Value q2_55363 = t115450.now();
(void)({ const Value t115451 = out10_55341; ({ const Value t115452[] = {made(SHAPE(1369), {get(q2_55363, NM(49), SITE(76377)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t115451, NM(2), SITE(76378), t115452, uint32_t(1)); }); });
}
(void)({ const Value t115453 = self; ({ const Value t115454[] = {out10_55341, t_55335}; invoke(t115453, NM(476), SITE(76379), t115454, uint32_t(2)); }); });
(void)({ const Value t115455 = out10_55341; set(T5_55334, NM(212), t115455, SITE(76380)); t115455; });
(void)({ st4_55333; undefined; });
return undefined;
}
// lean 23700
Value w8354(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55859 = c[0]; Value t_55860 = c[1]; Value me_55861 = c[2]; Value W9_55862 = c[3]; Value wild3_55863 = c[4]; 
Value T5_55864 = get(self, NM(550), SITE(77587)); Value near13_55865 = ({ const Value t116622 = ({ const Value t116620 = get(T5_55864, NM(198), SITE(77588)); ({ const Value t116621[] = {Value(function(w8355, "", 1, {o_55859}, 2))}; invoke(t116620, NM(52), SITE(77589), t116621, uint32_t(1)); }); }); ({ const Value t116623[] = {Value(function(w8356, "", 2, {o_55859}, 2))}; invoke(t116622, NM(67), SITE(77590), t116623, uint32_t(1)); }); });
for (Walk t116624(near13_55865); t116624.next();) { Value q2_55869 = t116624.now();
{
Value E2_55870 = ({ const Value t116625 = self; ({ const Value t116626[] = {q2_55869, Value(2.0)}; invoke(t116625, NM(1328), SITE(77591), t116626, uint32_t(2)); }); }); Value h4_55871 = ({ const Value t116627[] = {q2_55869}; call(G.halfOf_957, undefined, t116627, uint32_t(1)); }); Value z0_55872 = ({ const Value t116628 = self; ({ const Value t116629[] = {q2_55869}; invoke(t116628, NM(133), SITE(77592), t116629, uint32_t(1)); }); }); double side7_55873 = (less(z0_55872, ({ const Value t116630 = self; ({ const Value t116631[] = {o_55859}; invoke(t116630, NM(133), SITE(77593), t116631, uint32_t(1)); }); }), 1) ? (-1.0) : 1.0); bool out10_55874 = equal(Value(side7_55873), get(o_55859, NM(139), SITE(77594)));
if (truthy(({ const Value t116632 = wild3_55863; !truthy(t116632) ? t116632 : Value(!out10_55874); }))) {
continue;
}
for (Walk t116633((truthy(wild3_55863) ? listed({({ const Value t116634 = self; ({ const Value t116635[] = {q2_55869, Value(side7_55873)}; invoke(t116634, NM(202), SITE(77595), t116635, uint32_t(2)); }); })}) : (out10_55874 ? listed({((side7_55873 > 0.0) ? add(add(get(E2_55870, NM(1084), SITE(77596)), h4_55871), Value(0.05)) : Value(((num(get(E2_55870, NM(654), SITE(77597))) - num(h4_55871)) - 0.05)))}) : (truthy(get(E2_55870, NM(523), SITE(77601))) ? listed({({ Value t116636 = get(E2_55870, NM(580), SITE(77598)); add(t116636, Value((side7_55873 * num(h4_55871)))); })}) : listed({({ Value t116637 = get(E2_55870, NM(580), SITE(77599)); add(t116637, Value((side7_55873 * num(h4_55871)))); }), Value(({ Value t116638 = get(E2_55870, NM(580), SITE(77600)); (num(t116638) - (side7_55873 * num(add(h4_55871, Value(0.2))))); }))}))))); t116633.next();) { Value to_55875 = t116633.now();
{
if (((side7_55873 > 0.0) ? ((num(z0_55872) - num(to_55875)) < 0.3) : ((num(to_55875) - num(z0_55872)) < 0.3))) {
continue;
}
if (truthy(({ const Value t116641 = ({ const Value t116639 = self; ({ const Value t116640[] = {q2_55869, Value(2.4), o_55859}; invoke(t116639, NM(1007), SITE(77602), t116640, uint32_t(3)); }); }); ({ const Value t116642[] = {Value(function(w8357, "", 1, {z0_55872, to_55875, h4_55871}, 2))}; invoke(t116641, NM(55), SITE(77603), t116642, uint32_t(1)); }); }))) {
continue;
}
Value u_55876 = ({ Value t116644; t116644 = ({ const Value t116645 = self; const Value t116646 = get(t116645, NM(2488), SITE(77604)); if (t116646.none()) goto L116643; ({ const Value t116647[] = {q2_55869}; call(t116646, t116645, t116647, uint32_t(1)); }); }); L116643: t116644; });
if (truthy(({ const Value t116651 = ({ const Value t116649 = u_55876; !truthy(t116649) ? t116649 : Value(({ Value t116648 = get(u_55876, NM(121), SITE(77605)); less(t116648, Value((Jmin(num(z0_55872), num(to_55875)) - num(h4_55871))), 1); })); }); !truthy(t116651) ? t116651 : Value(({ Value t116650 = get(u_55876, NM(120), SITE(77606)); less(t116650, add(Value(Jmax(num(z0_55872), num(to_55875))), h4_55871), 0); })); }))) {
continue;
}
(void)({ const Value t116652 = to_55875; set(q2_55869, NM(257), t116652, SITE(77607)); t116652; });
Value r_55877 = ({ const Value t116653 = self; ({ const Value t116654[] = {o_55859, t_55860, me_55861, W9_55862}; invoke(t116653, NM(370), SITE(77608), t116654, uint32_t(4)); }); });
(void)({ const Value t116655 = ({ 0.0; undefined; }); set(q2_55869, NM(257), t116655, SITE(77609)); t116655; });
if (truthy(({ const Value t116656 = r_55877; !truthy(t116656) ? t116656 : Value(!less(get(r_55877, NM(881), SITE(77610)), Value(0.0), 1)); }))) {
return ({ Obj* t116657 = object(3); copyInto(t116657, r_55877); t116657->put(NM(332), q2_55869); t116657->put(NM(522), to_55875); Value{t116657}; });
}
}
}
}
}
return null;
}
// function 23759
Value w8366(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_55905 = c[0]; 
return ({ const Value t116744 = self; ({ const Value t116745[] = {o_55905}; invoke(t116744, NM(595), SITE(77688), t116745, uint32_t(1)); }); });
}
// may 24492
Value w8420(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56250 = c[0]; Value c2_56251 = c[1]; Value gap3_56252 = c[2]; Value push_56253 = c[3]; Value top3_56254 = c[4]; 
Value T5_56255 = get(self, NM(550), SITE(78783)); Value dir_56256 = get(o_56250, NM(139), SITE(78784)); Value e_56257 = ({ const Value t117763 = self; ({ const Value t117764[] = {c2_56251, dir_56256}; invoke(t117763, NM(1297), SITE(78785), t117764, uint32_t(2)); }); }); double up6_56258 = Jmin((num(top3_56254) - num(get(c2_56251, NM(182), SITE(78786)))), 8.0);
if (((up6_56258 < 1.5) || less(push_56253, Value(0.25), 0))) {
return Value(false);
}
double D10_56259 = (({ double t117767 = (({ Value t117765 = get(e_56257, NM(77), SITE(78787)); (num(t117765) - num(get(o_56250, NM(77), SITE(78788)))); }) * num(dir_56256)); (t117767 + (num(({ Value t117766 = get(e_56257, NM(58), SITE(78789)); add(t117766, get(o_56250, NM(58), SITE(78790))); })) / 2.0)); }) + 3.0); Value u0_56260 = ({ const Value t117768[] = {Value(({ Value t117769 = get(o_56250, NM(182), SITE(78791)); (num(t117769) - num(get(c2_56251, NM(182), SITE(78792)))); })), Value(0.0), Value(up6_56258)}; call(G.clamp4_224, undefined, t117768, uint32_t(3)); }); double t1_56261 = ((up6_56258 - num(u0_56260)) / num(push_56253)); double x12_56262 = ((num(add(Value(up6_56258), u0_56260)) / 2.0) * t1_56261); double t_56263 = ((x12_56262 > D10_56259) ? ((std::sqrt(({ double t117770 = (num(u0_56260) * num(u0_56260)); (t117770 + ((2.0 * num(push_56253)) * D10_56259)); })) - num(u0_56260)) / num(push_56253)) : (t1_56261 + ((D10_56259 - x12_56262) / up6_56258))); double way3_56264 = ((num(get(c2_56251, NM(182), SITE(78793))) * t_56263) + D10_56259); double from3_56265 = ((Jmax(0.0, (num(gap3_56252) - 9.0)) / Jmax(1.0, up6_56258)) - 0.5);
Value L3_56266 = ({ const Value t117771 = get(T5_56255, NM(105), SITE(78794)); ({ const Value t117772[] = {({ Value t117773 = get(o_56250, NM(77), SITE(78795)); add(t117773, Value((num(dir_56256) * (way3_56264 + 40.0)))); })}; invoke(t117771, NM(53), SITE(78796), t117772, uint32_t(1)); }); }); double meet2_56267 = ({ double t117775 = ((num(({ const Value t117774 = get(L3_56266, NM(486), SITE(78797)); truthy(t117774) ? t117774 : Value(90.0); })) / 3.6) * 1.05); Jmin(t117775, (less(get(L3_56266, NM(501), SITE(78799)), Value(0.0001), 1) ? std::sqrt((3.5 / num(get(L3_56266, NM(501), SITE(78798))))) : 99.0)); });
if (less(Value((way3_56264 + (meet2_56267 * (t_56263 + 0.8)))), ({ const Value t117776 = self; ({ const Value t117777[] = {get(o_56250, NM(77), SITE(78800)), dir_56256, ((less(dir_56256, Value(0.0), 1) && !equal(o_56250, T5_56255)) ? Value(Jmax(60.0, ({ Value t117779 = get(T5_56255, NM(352), SITE(78801)); (num(t117779) - ({ Value t117778 = get(o_56250, NM(77), SITE(78802)); (num(t117778) - num(get(T5_56255, NM(77), SITE(78803)))); })); }))) : get(T5_56255, NM(352), SITE(78804)))}; invoke(t117776, NM(2246), SITE(78805), t117777, uint32_t(3)); }); }), 1)) {
return Value(false);
}
for (Walk t117780(get(T5_56255, NM(2781), SITE(78806))); t117780.next();) { Value h4_56268 = t117780.now();
if (truthy(({ const Value t117785 = ({ const Value t117782 = (less(dir_56256, Value(0.0), 1) ? get(h4_56268, NM(130), SITE(78807)) : get(h4_56268, NM(1618), SITE(78808))); !truthy(t117782) ? t117782 : Value(((({ Value t117781 = get(h4_56268, NM(77), SITE(78809)); (num(t117781) - num(get(o_56250, NM(77), SITE(78810)))); }) * num(dir_56256)) > (-5.0))); }); !truthy(t117785) ? t117785 : Value((({ double t117784 = (({ Value t117783 = get(h4_56268, NM(77), SITE(78811)); (num(t117783) - num(get(o_56250, NM(77), SITE(78812)))); }) * num(dir_56256)); (t117784 - num(get(h4_56268, NM(360), SITE(78813)))); }) < (way3_56264 + 25.0))); }))) {
return Value(false);
}
}
for (Walk t117786(get(T5_56255, NM(198), SITE(78814))); t117786.next();) { Value q2_56269 = t117786.now();
{
if (truthy(({ const bool t117789 = (equal(q2_56269, o_56250) || equal(q2_56269, c2_56251)); t117789 ? Value(t117789) : ({ const Value t117788 = get(q2_56269, NM(541), SITE(78815)); !truthy(t117788) ? t117788 : Value((std::fabs(({ Value t117787 = get(q2_56269, NM(77), SITE(78816)); (num(t117787) - num(get(o_56250, NM(77), SITE(78817)))); })) > (way3_56264 + 30.0))); }); }))) {
continue;
}
double d_56270 = (({ Value t117790 = get(q2_56269, NM(77), SITE(78818)); (num(t117790) - num(get(o_56250, NM(77), SITE(78819)))); }) * num(dir_56256)); double half5_56271 = (num(({ Value t117791 = get(q2_56269, NM(58), SITE(78820)); add(t117791, get(o_56250, NM(58), SITE(78821))); })) / 2.0);
if (!equal(get(q2_56269, NM(139), SITE(78822)), dir_56256)) {
{
if (truthy(({ const bool t117793 = (d_56270 < (-half5_56271)); t117793 ? Value(t117793) : ({ const Value t117792[] = {q2_56269}; call(G.slow_976, undefined, t117792, uint32_t(1)); }); }))) {
continue;
}
double tm_56272 = ((d_56270 - half5_56271) / Jmax(1.0, num(({ Value t117795 = ({ Value t117794 = get(o_56250, NM(182), SITE(78823)); add(t117794, Value((num(u0_56260) / 2.0))); }); add(t117795, get(q2_56269, NM(182), SITE(78824))); }))));
if (((tm_56272 > from3_56265) && (((d_56270 - half5_56271) - 4.0) < (way3_56264 + ((Jmax(3.0, num(get(q2_56269, NM(182), SITE(78825)))) * 1.1) * (t_56263 + 0.6)))))) {
return Value(false);
}
}
} else {
if (truthy(({ const Value t117796[] = {q2_56269}; call(G.slow_976, undefined, t117796, uint32_t(1)); }))) {
{
if (((d_56270 > ((({ Value t117797 = get(e_56257, NM(77), SITE(78826)); (num(t117797) - num(get(o_56250, NM(77), SITE(78827)))); }) * num(dir_56256)) + 1.0)) && ((d_56270 - half5_56271) < ((way3_56264 + 12.0) + (({ Value t117798 = get(e_56257, NM(182), SITE(78828)); (num(t117798) - num(get(q2_56269, NM(182), SITE(78829)))); }) * t_56263))))) {
return Value(false);
}
}
} else {
if (((d_56270 > 0.0) && less(({ const Value t117799 = self; ({ const Value t117800[] = {q2_56269}; invoke(t117799, NM(53), SITE(78830), t117800, uint32_t(1)); }); }), Value(0.6), 0))) {
{
if ((((({ Value t117801 = get(q2_56269, NM(77), SITE(78831)); (num(t117801) - num(get(e_56257, NM(77), SITE(78832)))); }) * num(dir_56256)) > (-2.0)) && ({ double t117807 = ({ double t117806 = ({ double t117804 = (({ Value t117802 = get(q2_56269, NM(77), SITE(78833)); (num(t117802) - num(get(e_56257, NM(77), SITE(78834)))); }) * num(dir_56256)); (t117804 - (num(({ Value t117803 = get(q2_56269, NM(58), SITE(78835)); add(t117803, get(e_56257, NM(58), SITE(78836))); })) / 2.0)); }); (t117806 + (({ Value t117805 = get(q2_56269, NM(182), SITE(78837)); (num(t117805) - num(get(e_56257, NM(182), SITE(78838)))); }) * t_56263)); }); less(Value(t117807), add(get(o_56250, NM(58), SITE(78839)), Value(7.0)), 0); }))) {
return Value(false);
}
}
} else {
if ((((d_56270 <= 0.0) && ((less(get(q2_56269, NM(537), SITE(78840)), Value(0.0), 1) || less(({ const Value t117808 = self; ({ const Value t117809[] = {q2_56269}; invoke(t117808, NM(53), SITE(78841), t117809, uint32_t(1)); }); }), Value(0.15), 1)) || less(({ const Value t117810 = self; ({ const Value t117811[] = {o_56250}; invoke(t117810, NM(53), SITE(78842), t117811, uint32_t(1)); }); }), Value((-0.3)), 0))) && (((-d_56270) - half5_56271) < (6.0 + (Jmax(0.0, ({ Value t117812 = get(q2_56269, NM(182), SITE(78843)); (num(t117812) - num(get(o_56250, NM(182), SITE(78844)))); })) * 4.0))))) {
return Value(false);
}
}
}
}
}
}
if ((!equal(o_56250, T5_56255) && !equal(get(T5_56255, NM(2840), SITE(78845)), null))) {
{
double d_56273 = (({ Value t117813 = get(T5_56255, NM(77), SITE(78846)); (num(t117813) - num(get(o_56250, NM(77), SITE(78847)))); }) * num(dir_56256)); double half5_56274 = (num(({ Value t117814 = get(T5_56255, NM(58), SITE(78848)); add(t117814, get(o_56250, NM(58), SITE(78849))); })) / 2.0); double v_56275 = (num(get(T5_56255, NM(182), SITE(78850))) * num(dir_56256));
if (less(dir_56256, Value(0.0), 0)) {
{
if (((d_56273 > (-half5_56274)) && (((d_56273 - half5_56274) - 4.0) < (way3_56264 + ((Jmax(3.0, num(get(T5_56255, NM(182), SITE(78851)))) * 1.1) * (t_56263 + 0.6)))))) {
return Value(false);
}
}
} else {
if (truthy(((d_56273 > 0.0) ? Value(((({ Value t117815 = get(T5_56255, NM(77), SITE(78852)); (num(t117815) - num(get(e_56257, NM(77), SITE(78853)))); }) > (-2.0)) && ({ double t117820 = ({ double t117819 = ({ double t117818 = ({ Value t117816 = get(T5_56255, NM(77), SITE(78854)); (num(t117816) - num(get(e_56257, NM(77), SITE(78855)))); }); (t117818 - (num(({ Value t117817 = get(T5_56255, NM(58), SITE(78856)); add(t117817, get(e_56257, NM(58), SITE(78857))); })) / 2.0)); }); (t117819 + ((v_56275 - num(get(e_56257, NM(182), SITE(78858)))) * t_56263)); }); less(Value(t117820), add(get(o_56250, NM(58), SITE(78859)), Value(7.0)), 0); }))) : ({ const Value t117826 = ({ const Value t117825 = ({ const Value t117824 = ({ const bool t117821 = less(get(T5_56255, NM(951), SITE(78860)), Value(0.15), 1); t117821 ? Value(t117821) : get(self, NM(936), SITE(78861)); }); truthy(t117824) ? t117824 : Value(less(({ const Value t117822 = self; ({ const Value t117823[] = {o_56250}; invoke(t117822, NM(53), SITE(78862), t117823, uint32_t(1)); }); }), Value((-0.3)), 0)); }); !truthy(t117825) ? t117825 : Value((((-d_56273) - half5_56274) < (6.0 + (Jmax(0.0, (v_56275 - num(get(o_56250, NM(182), SITE(78863))))) * 4.0)))); }); truthy(t117826) ? t117826 : Value((less(Value(v_56275), add(get(o_56250, NM(182), SITE(78864)), Value(3.0)), 1) && ((((-d_56273) - half5_56274) / (v_56275 - num(get(o_56250, NM(182), SITE(78865))))) < t_56263))); })))) {
return Value(false);
}
}
}
}
return Value(true);
}
// fits 24740
Value w8447(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56380 = c[0]; 
for (Walk t118229(get(self, NM(198), SITE(79243))); t118229.next();) { Value q2_56381 = t118229.now();
if ((((({ Value t118230 = get(q2_56381, NM(139), SITE(79244)); equal(t118230, get(o_56380, NM(139), SITE(79245))); }) && !truthy(get(q2_56381, NM(541), SITE(79246)))) && ((std::fabs(({ Value t118231 = get(q2_56381, NM(53), SITE(79247)); (num(t118231) - num(get(o_56380, NM(53), SITE(79248)))); })) < 0.7) || (std::fabs(({ Value t118233 = ({ const Value t118232 = get(q2_56381, NM(522), SITE(79249)); !t118232.none() ? t118232 : get(q2_56381, NM(53), SITE(79250)); }); (num(t118233) - num(get(o_56380, NM(53), SITE(79251)))); })) < 0.3))) && !truthy(({ const Value t118235 = get(q2_56381, NM(163), SITE(79252)); !truthy(t118235) ? t118235 : Value(({ Value t118234 = get(q2_56381, NM(163), SITE(79253)); equal(t118234, get(o_56380, NM(163), SITE(79254))); })); })))) {
{
double d_56382 = ({ double t118237 = ({ Value t118236 = get(q2_56381, NM(77), SITE(79255)); (num(t118236) - num(get(o_56380, NM(77), SITE(79256)))); }); (t118237 * num(get(o_56380, NM(139), SITE(79257)))); }); double g_56383 = (std::fabs(d_56382) - (num(({ Value t118238 = get(q2_56381, NM(58), SITE(79258)); add(t118238, get(o_56380, NM(58), SITE(79259))); })) / 2.0)); double dv3_56384 = ((d_56382 > 0.0) ? ({ Value t118239 = get(o_56380, NM(182), SITE(79260)); (num(t118239) - num(get(q2_56381, NM(182), SITE(79261)))); }) : ({ Value t118240 = get(q2_56381, NM(182), SITE(79262)); (num(t118240) - num(get(o_56380, NM(182), SITE(79263)))); }));
if ((g_56383 < ((9.0 + (0.5 * ({ Value t118241 = get(o_56380, NM(182), SITE(79264)); Jmin(num(t118241), num(get(q2_56381, NM(182), SITE(79265)))); }))) + ((dv3_56384 > 0.0) ? ((dv3_56384 * dv3_56384) / 3.0) : 0.0)))) {
return Value(false);
}
}
}
}
return Value(true);
}
// write 26207
Value w8581(const Call& c) { Globals& G = *now_; (void)c;     Value t_56921 = c[0]; 
return made(SHAPE(1412), {listed({Value((0.3 + (0.02 * num(({ const Value t119976[] = {Value((num(t_56921) * 14.0))}; call(G.sin2_1004, undefined, t119976, uint32_t(1)); }))))), Value((-0.18))}), listed({Value(0.26), Value((-0.22))}), Value(0.34)});
}
// warrior 26224
Value w8592(const Call& c) { Globals& G = *now_; (void)c;     Value t_56935 = c[0]; 
return made(SHAPE(1441), {Value(0.66), listed({Value(0.55), Value(0.02)}), listed({Value((-0.54)), Value(0.02)}), listed({listed({Value(0.5), Value(0.0)}), listed({Value((-0.52)), Value(0.0)})}), Value((0.02 * num(({ const Value t119994[] = {t_56935}; call(G.sin2_1004, undefined, t119994, uint32_t(1)); }))))});
}
// pushup 26226
Value w8594(const Call& c) { Globals& G = *now_; (void)c;     Value t_56936 = c[0]; 
double u_56937 = (0.5 + (0.5 * num(({ const Value t119995[] = {Value((num(t_56936) * 3.4))}; call(G.sin2_1004, undefined, t119995, uint32_t(1)); }))));
return made(SHAPE(1419), {({ const Value t119996[] = {Value(0.22), Value(0.36), Value(u_56937)}; call(G.mix4_1013, undefined, t119996, uint32_t(3)); }), ({ const Value t119997[] = {Value(1.5), Value(1.32), Value(u_56937)}; call(G.mix4_1013, undefined, t119997, uint32_t(3)); }), listed({Value(0.04), ({ const Value t119998[] = {Value((-0.2)), Value((-0.45)), Value(u_56937)}; call(G.mix4_1013, undefined, t119998, uint32_t(3)); })}), listed({Value(0.0), ({ const Value t119999[] = {Value((-0.2)), Value((-0.45)), Value(u_56937)}; call(G.mix4_1013, undefined, t119999, uint32_t(3)); })}), listed({listed({Value((-0.86)), Value(0.03)}), listed({Value((-0.88)), Value(0.03)})}), Value((-0.5))});
}
// at3 29513
Value w8659(const Call& c) { Globals& G = *now_; (void)c;     Value l_57157 = c[0]; Value x_57158 = c[1]; 
{ double i_57159 = 0.0;
for (; ({ double t120360 = (i_57159 + 1.0); less(Value(t120360), lengthOf(l_57157, SITE(81355)), 0); }); (i_57159 = (i_57159 + 1.0))) {
{
const Value t120361 = listOf(listed({element(l_57157, i_57159), element(l_57157, (i_57159 + 1.0))})); Value a2_57160 = element(t120361, 0.0); Value b_57161 = element(t120361, 1.0);
if (((({ double t120362 = (num(x_57158) - num(element(a2_57160, 0.0))); (t120362 * (num(x_57158) - num(element(b_57161, 0.0)))); }) <= 0.0) && ({ Value t120363 = element(a2_57160, 0.0); !equal(t120363, element(b_57161, 0.0)); }))) {
return ({ const Value t120364[] = {element(a2_57160, 1.0), element(b_57161, 1.0), Value(({ double t120366 = (num(x_57158) - num(element(a2_57160, 0.0))); (t120366 / ({ Value t120365 = element(b_57161, 0.0); (num(t120365) - num(element(a2_57160, 0.0))); })); }))}; call(G.mix3_225, undefined, t120364, uint32_t(3)); });
}
}
} }
return Value(0.02);
}
// iguanaReady 29529
Value w8661(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.IG_1102, NM(1241), SITE(81366)))) {
return undefined;
}
(void)({ const double t120396 = 1.0; set(G.IG_1102, NM(1241), Value(t120396), SITE(81367)); t120396; });
(void)({ Value t120400 = G.IG_1102; ({ const Value t120399 = ({ const Value t120397[] = {({ const Value t120398[] = {get(G.IG_1102, NM(826), SITE(81368)), Value(0.5)}; call(G.smooth_1041, undefined, t120398, uint32_t(2)); })}; call(G.P6_1086, undefined, t120397, uint32_t(1)); }); set(t120400, NM(121), t120399, SITE(81369)); t120399; }); });
(void)({ Value t120404 = G.IG_1102; ({ const Value t120403 = ({ const Value t120401[] = {({ const Value t120402[] = {get(G.IG_1102, NM(570), SITE(81370)), Value(0.55)}; call(G.smooth_1041, undefined, t120402, uint32_t(2)); })}; call(G.P6_1086, undefined, t120401, uint32_t(1)); }); set(t120404, NM(197), t120403, SITE(81371)); t120403; }); });
(void)({ Value t120408 = G.IG_1102; ({ const Value t120407 = ({ const Value t120405[] = {({ const Value t120406[] = {Value(0.12), Value((-0.62)), Value(31.0), Value(function(w8662, "", 1, {}, 2)), Value(function(w8663, "", 1, {}, 2))}; call(G.spines_1101, undefined, t120406, uint32_t(5)); })}; call(G.P6_1086, undefined, t120405, uint32_t(1)); }); set(t120408, NM(839), t120407, SITE(81372)); t120407; }); });
Value s2_57174 = TX(2);
{ double i_57177 = 0.0;
for (; (i_57177 < 11.0); (i_57177 = (i_57177 + 1.0))) {
{
double X_57178 = ((-0.4) - (i_57177 * 0.076)); double w_57179 = (0.02 + (0.003 * Jmod(i_57177, 3.0)));
(void)(s2_57174 = ({ Value t120414 = s2_57174; add(t120414, glue({TX(1694), Value((X_57178 + w_57179)), TX(220), add(({ const Value t120410[] = {G.TOP2_1098, Value((X_57178 + w_57179))}; call(G.at3_1100, undefined, t120410, uint32_t(2)); }), Value(0.004)), TX(1941), Value((X_57178 - (w_57179 * 0.7))), TX(220), add(({ const Value t120411[] = {G.TOP2_1098, Value((X_57178 - (w_57179 * 0.7)))}; call(G.at3_1100, undefined, t120411, uint32_t(2)); }), Value(0.004)), TX(1941), Value((X_57178 - (w_57179 * 1.3))), TX(220), Value((num(({ const Value t120412[] = {G.LOW2_1099, Value((X_57178 - (w_57179 * 1.3)))}; call(G.at3_1100, undefined, t120412, uint32_t(2)); })) - 0.004)), TX(1941), Value((X_57178 + (w_57179 * 0.4))), TX(220), Value((num(({ const Value t120413[] = {G.LOW2_1099, Value((X_57178 + (w_57179 * 0.4)))}; call(G.at3_1100, undefined, t120413, uint32_t(2)); })) - 0.004)), TX(3739)})); }));
}
} }
(void)({ Value t120417 = G.IG_1102; ({ const Value t120416 = ({ const Value t120415[] = {s2_57174}; call(G.P6_1086, undefined, t120415, uint32_t(1)); }); set(t120417, NM(864), t120416, SITE(81373)); t120416; }); });
(void)(s2_57174 = TX(2));
for (Walk t120418(listed({Value(0.1), Value(0.0), Value((-0.1)), Value((-0.2))})); t120418.next();) { Value X_57180 = t120418.now();
(void)(s2_57174 = ({ Value t120421 = s2_57174; add(t120421, glue({TX(1694), add(X_57180, Value(0.022)), TX(220), ({ const Value t120419[] = {G.TOP2_1098, X_57180}; call(G.at3_1100, undefined, t120419, uint32_t(2)); }), TX(1578), add(X_57180, Value(0.008)), TX(1737), add(X_57180, Value(0.012)), TX(6767), Value((num(X_57180) - 0.012)), TX(1737), Value((num(X_57180) - 0.02)), TX(220), ({ const Value t120420[] = {G.TOP2_1098, X_57180}; call(G.at3_1100, undefined, t120420, uint32_t(2)); }), TX(3739)})); }));
}
(void)({ Value t120424 = G.IG_1102; ({ const Value t120423 = ({ const Value t120422[] = {s2_57174}; call(G.P6_1086, undefined, t120422, uint32_t(1)); }); set(t120424, NM(865), t120423, SITE(81374)); t120423; }); });
return undefined;
}
// rail 30399
Value w8708(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57341 = c[0]; Value side7_57342 = c[1]; 
double i_57343 = std::floor((num(s2_57341) / G.STEP3_1133));
if (!truthy(({ const Value t120666 = self; ({ const Value t120667[] = {Value(i_57343), side7_57342}; invoke(t120666, NM(126), SITE(81563), t120667, uint32_t(2)); }); }))) {
return null;
}
double a2_57344 = i_57343; double b_57345 = (i_57343 + 1.0);
{ double e_57353 = 0.0;
for (; truthy(({ const bool t120671 = (e_57353 < 4.0); !t120671 ? Value(t120671) : ({ const Value t120669 = self; ({ const Value t120670[] = {Value((a2_57344 - 1.0)), side7_57342}; invoke(t120669, NM(126), SITE(81564), t120670, uint32_t(2)); }); }); })); (e_57353 = (e_57353 + 1.0))) {
(a2_57344 = (a2_57344 - 1.0));
} }
{ double e_57354 = 0.0;
for (; truthy(({ const bool t120675 = (e_57354 < 4.0); !t120675 ? Value(t120675) : ({ const Value t120673 = self; ({ const Value t120674[] = {Value(b_57345), side7_57342}; invoke(t120673, NM(126), SITE(81565), t120674, uint32_t(2)); }); }); })); (e_57354 = (e_57354 + 1.0))) {
(b_57345 = (b_57345 + 1.0));
} }
double A3_57346 = ({ double t120676 = a2_57344; (t120676 * G.STEP3_1133); }); double B13_57347 = ({ double t120677 = b_57345; (t120677 * G.STEP3_1133); }); Value w_57348 = get(self, NM(4), SITE(81566)); Value R4_57349 = ({ Value t120680 = get(get(w_57348, NM(78), SITE(81567)), NM(408), SITE(81568)); element(t120680, get(({ const Value t120678 = w_57348; ({ const Value t120679[] = {s2_57341}; invoke(t120678, NM(112), SITE(81569), t120679, uint32_t(1)); }); }), NM(114), SITE(81570))); }); Value k_57350 = (truthy(get(R4_57349, NM(448), SITE(81572))) ? ({ const Value t120681[] = {get(w_57348, NM(131), SITE(81571)), Value(646.0), Value(std::floor(((i_57343 * G.STEP3_1133) / 2600.0)))}; call(G.hash_228, undefined, t120681, uint32_t(3)); }) : Value(0.0));
double left_57351 = (truthy(({ const Value t120686 = ({ const Value t120682 = self; ({ const Value t120683[] = {Value((a2_57344 - 1.0)), side7_57342}; invoke(t120682, NM(126), SITE(81573), t120683, uint32_t(2)); }); }); truthy(t120686) ? t120686 : Value(equal(({ const Value t120684 = self; ({ const Value t120685[] = {Value((A3_57346 - 6.0)), side7_57342}; invoke(t120684, NM(399), SITE(81574), t120685, uint32_t(2)); }); }), TX(60))); })) ? 99.0 : (num(s2_57341) - A3_57346)); double right_57352 = (truthy(({ const Value t120691 = ({ const Value t120687 = self; ({ const Value t120688[] = {Value(b_57345), side7_57342}; invoke(t120687, NM(126), SITE(81575), t120688, uint32_t(2)); }); }); truthy(t120691) ? t120691 : Value(equal(({ const Value t120689 = self; ({ const Value t120690[] = {Value((B13_57347 + 6.0)), side7_57342}; invoke(t120689, NM(399), SITE(81576), t120690, uint32_t(2)); }); }), TX(60))); })) ? 99.0 : (B13_57347 - num(s2_57341)));
return made(SHAPE(1455), {Value(A3_57346), Value(B13_57347), Value((less(k_57350, Value(0.4), 0) ? 0.0 : (less(k_57350, Value(0.7), 0) ? 1.0 : 2.0))), ({ const Value t120692[] = {({ const Value t120693[] = {Value((Jmin(left_57351, right_57352) / 9.0))}; call(G.clamp4_224, undefined, t120693, uint32_t(1)); })}; call(G.S2_226, undefined, t120692, uint32_t(1)); })});
}
// diner 31415
Value w8810(const Call& c) { Globals& G = *now_; (void)c;     Value K_57715 = c[0]; Value i_57716 = c[1]; Value B13_57717 = c[2]; Value T5_57718 = c[3]; 
Value P15_57719 = get(T5_57718, NM(663), SITE(82363)); const Value t121728 = K_57715; needObject(t121728); Value L3_57720 = get(t121728, NM(186), SITE(82364)); Value red_57721 = listed({Value(178.0), Value(58.0), Value(51.0)}); Value sky2_57722 = listed({Value(204.0), Value(214.0), Value(218.0)}); Value low9_57723 = listed({Value(158.0), Value(156.0), Value(150.0)});
(void)({ const Value t121729 = B13_57717; ({ const Value t121730[] = {Value(7.4), Value(0.0), Value(5.4), Value(3.1), ({ const Value t121731[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(P15_57719, undefined, t121731, uint32_t(1)); })}; invoke(t121729, NM(229), SITE(82365), t121730, uint32_t(5)); }); });
(void)({ const Value t121732 = B13_57717; ({ const Value t121733[] = {Value(7.4), Value(2.5), Value(5.4), Value(0.24), ({ const Value t121734[] = {red_57721}; call(P15_57719, undefined, t121734, uint32_t(1)); }), Value(false)}; invoke(t121732, NM(229), SITE(82366), t121733, uint32_t(6)); }); });
(void)({ const Value t121735 = B13_57717; ({ const Value t121736[] = {Value(9.2), Value(0.0), Value(1.1), Value(2.1), ({ const Value t121737[] = {listed({Value(96.0), Value(112.0), Value(116.0)})}; call(P15_57719, undefined, t121737, uint32_t(1)); })}; invoke(t121735, NM(229), SITE(82367), t121736, uint32_t(5)); }); });
(void)({ const Value t121738 = B13_57717; ({ const Value t121739[] = {Value((-7.6)), Value(0.0), Value(15.2), Value(3.7), ({ const Value t121740[] = {sky2_57722}; call(P15_57719, undefined, t121740, uint32_t(1)); })}; invoke(t121738, NM(229), SITE(82368), t121739, uint32_t(5)); }); });
(void)({ const Value t121741 = B13_57717; ({ const Value t121742[] = {Value((-7.6)), Value(0.0), Value(15.2), Value(0.62), ({ const Value t121743[] = {listed({Value(134.0), Value(78.0), Value(62.0)})}; call(P15_57719, undefined, t121743, uint32_t(1)); }), Value(false)}; invoke(t121741, NM(229), SITE(82369), t121742, uint32_t(6)); }); });
(void)({ const Value t121744 = B13_57717; ({ const Value t121745[] = {Value((-7.6)), Value(0.62), Value(15.2), Value(0.56), ({ const Value t121746[] = {low9_57723}; call(P15_57719, undefined, t121746, uint32_t(1)); }), Value(false)}; invoke(t121744, NM(229), SITE(82370), t121745, uint32_t(6)); }); });
(void)({ const Value t121747 = B13_57717; ({ const Value t121748[] = {Value((-7.6)), Value(0.8), Value(15.2), Value(0.22), ({ const Value t121749[] = {red_57721}; call(P15_57719, undefined, t121749, uint32_t(1)); }), Value(false)}; invoke(t121747, NM(229), SITE(82371), t121748, uint32_t(6)); }); });
(void)({ const Value t121750 = B13_57717; ({ const Value t121751[] = {Value((-7.6)), Value(2.75), Value(15.2), Value(0.24), ({ const Value t121752[] = {red_57721}; call(P15_57719, undefined, t121752, uint32_t(1)); }), Value(false)}; invoke(t121750, NM(229), SITE(82372), t121751, uint32_t(6)); }); });
for (Walk t121753(listed({listed({Value((-7.6)), Value(0.3), Value(0.62)}), listed({Value((-7.3)), Value(0.35), Value(0.8)}), listed({Value(7.3), Value(0.3), Value(0.62)}), listed({Value(6.95), Value(0.35), Value(0.8)})})); t121753.next();) { const Value t121754 = listOf(t121753.now()); Value x_57724 = element(t121754, 0.0); Value w_57725 = element(t121754, 1.0); Value k_57726 = element(t121754, 2.0);
(void)({ const Value t121755 = B13_57717; ({ const Value t121756[] = {x_57724, Value(0.62), w_57725, Value(3.05), ({ const Value t121757[] = {({ const Value t121758 = sky2_57722; ({ const Value t121759[] = {Value(function(w8811, "", 1, {k_57726}, 2))}; invoke(t121758, NM(16), SITE(82373), t121759, uint32_t(1)); }); })}; call(P15_57719, undefined, t121757, uint32_t(1)); }), Value(false)}; invoke(t121755, NM(229), SITE(82374), t121756, uint32_t(6)); }); });
}
if (less(get(B13_57717, NM(250), SITE(82375)), Value(6.0), 1)) {
(void)({ const Value t121760 = B13_57717; ({ const Value t121761[] = {({ Arr* t121762 = array(1); spread(t121762, ({ const Value t121763[] = {Value((-7.6)), Value(7.6), listed({Value(0.7), Value(1.1), Value(3.1), Value(3.22), Value(3.34), Value(3.46)})}; call(G.rows_1220, undefined, t121763, uint32_t(3)); })); Value{t121762}; }), Value(0.6), Value(0.35)}; invoke(t121760, NM(261), SITE(82376), t121761, uint32_t(3)); }); });
}
(void)({ const Value t121764 = B13_57717; ({ const Value t121765[] = {listed({listed({Value((-7.8)), Value(3.6)}), listed({Value((-7.2)), Value(4.05)}), listed({Value((-5.4)), Value(4.3)}), listed({Value(5.4), Value(4.3)}), listed({Value(7.2), Value(4.05)}), listed({Value(7.8), Value(3.6)})}), ({ const Value t121766[] = {K_57715, T5_57718, listed({Value(186.0), Value(194.0), Value(196.0)})}; call(G.top_1222, undefined, t121766, uint32_t(3)); })}; invoke(t121764, NM(293), SITE(82377), t121765, uint32_t(2)); }); });
(void)({ const Value t121767 = T5_57718; ({ const Value t121768[] = {B13_57717}; invoke(t121767, NM(435), SITE(82378), t121768, uint32_t(1)); }); });
(void)({ const Value t121769 = B13_57717; ({ const Value t121770[] = {Value((-1.1)), Value(0.0), Value(2.4), Value(0.3), ({ const Value t121771[] = {listed({Value(176.0), Value(170.0), Value(160.0)})}; call(P15_57719, undefined, t121771, uint32_t(1)); })}; invoke(t121769, NM(229), SITE(82379), t121770, uint32_t(5)); }); });
(void)({ const Value t121772 = B13_57717; ({ const Value t121773[] = {Value((-0.8)), Value(0.3), Value(1.8), Value(0.3), ({ const Value t121774[] = {listed({Value(190.0), Value(184.0), Value(172.0)})}; call(P15_57719, undefined, t121774, uint32_t(1)); })}; invoke(t121772, NM(229), SITE(82380), t121773, uint32_t(5)); }); });
(void)({ const Value t121775 = B13_57717; ({ const Value t121776[] = {({ const Value t121777 = listed({Value((-3.2)), Value(0.0), Value(3.2)}); ({ const Value t121778[] = {Value(function(w8812, "", 1, {}, 2))}; invoke(t121777, NM(16), SITE(82381), t121778, uint32_t(1)); }); }), Value(Jmax(1.4, (0.12 * num(get(B13_57717, NM(250), SITE(82382)))))), Value(1.0), listed({Value(120.0), Value(116.0), Value(112.0)})}; invoke(t121775, NM(261), SITE(82383), t121776, uint32_t(4)); }); });
(void)({ const Value t121779 = B13_57717; ({ const Value t121780[] = {Value((-4.0)), Value(5.9), Value(8.0), Value(2.2), ({ const Value t121781[] = {listed({Value(72.0), Value(40.0), Value(42.0)})}; call(P15_57719, undefined, t121781, uint32_t(1)); })}; invoke(t121779, NM(229), SITE(82384), t121780, uint32_t(5)); }); });
(void)({ const Value t121782[] = {K_57715, B13_57717, T5_57718, TX(6793), Value(0.0), Value(6.24), Value(1.8), listed({Value(246.0), Value(120.0), Value(96.0)}), listed({Value(255.0), Value(110.0), Value(84.0)})}; call(G.say2_1219, undefined, t121782, uint32_t(9)); });
(void)({ const Value t121783 = B13_57717; ({ const Value t121784[] = {listed({listed({listed({Value((-3.85)), Value(6.05)}), listed({Value(3.85), Value(6.05)}), listed({Value(3.85), Value(7.95)}), listed({Value((-3.85)), Value(7.95)}), listed({Value((-3.85)), Value(6.05)})})}), Value(Jmax(1.2, (0.07 * num(get(B13_57717, NM(250), SITE(82385)))))), Value(1.0), (less(get(L3_57720, NM(218), SITE(82386)), Value(0.2), 1) ? listed({Value(120.0), Value(230.0), Value(220.0)}) : listed({Value(150.0), Value(206.0), Value(200.0)}))}; invoke(t121783, NM(261), SITE(82387), t121784, uint32_t(4)); }); });
if (!truthy(get(T5_57718, NM(414), SITE(82388)))) {
{
double h4_57729 = Jmod(num(({ const Value t121785 = get(get(K_57715, NM(146), SITE(82389)), NM(147), SITE(82390)); truthy(t121785) ? t121785 : Value(12.0); })), 24.0); double a2_57730 = (((h4_57729 / 12.0) * 2.0) * M_PI); double b_57731 = ((Jmod(h4_57729, 1.0) * 2.0) * M_PI);
(void)({ const Value t121786 = B13_57717; ({ const Value t121787[] = {Value(5.7), Value(5.1), Value(0.72), ({ const Value t121788[] = {red_57721}; call(P15_57719, undefined, t121788, uint32_t(1)); })}; invoke(t121786, NM(246), SITE(82391), t121787, uint32_t(4)); }); });
(void)({ const Value t121789 = B13_57717; ({ const Value t121790[] = {Value(5.7), Value(5.1), Value(0.58), ({ const Value t121791 = K_57715; ({ const Value t121792[] = {({ const Value t121793 = K_57715; ({ const Value t121794[] = {({ const Value t121795[] = {G.CREAM3_1215}; call(P15_57719, undefined, t121795, uint32_t(1)); }), listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.8 * num(get(L3_57720, NM(218), SITE(82392)))))}; invoke(t121793, NM(249), SITE(82393), t121794, uint32_t(3)); }); })}; invoke(t121791, NM(248), SITE(82394), t121792, uint32_t(1)); }); })}; invoke(t121789, NM(246), SITE(82395), t121790, uint32_t(4)); }); });
(void)({ const Value t121796 = B13_57717; ({ const Value t121797[] = {listed({listed({listed({Value(5.7), Value(5.1)}), listed({Value((5.7 + (0.24 * std::sin(a2_57730)))), Value((5.1 + (0.24 * std::cos(a2_57730))))})}), listed({listed({Value(5.7), Value(5.1)}), listed({Value((5.7 + (0.4 * std::sin(b_57731)))), Value((5.1 + (0.4 * std::cos(b_57731))))})})}), Value(1.3), Value(1.0), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t121796, NM(261), SITE(82396), t121797, uint32_t(4)); }); });
(void)({ const Value t121798[] = {B13_57717, T5_57718, Value((-14.0)), Value(5.0)}; call(G.bikeRow_1223, undefined, t121798, uint32_t(4)); });
(void)({ const Value t121799 = B13_57717; ({ const Value t121800[] = {Value(13.6), Value(0.0), Value(0.3), Value(2.6), ({ const Value t121801[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(P15_57719, undefined, t121801, uint32_t(1)); }), Value(false)}; invoke(t121799, NM(229), SITE(82397), t121800, uint32_t(6)); }); });
(void)({ const Value t121802 = B13_57717; ({ const Value t121803[] = {Value(12.9), Value(2.5), Value(1.7), Value(1.0), ({ const Value t121804[] = {listed({Value(84.0), Value(150.0), Value(148.0)})}; call(P15_57719, undefined, t121804, uint32_t(1)); })}; invoke(t121802, NM(229), SITE(82398), t121803, uint32_t(5)); }); });
(void)({ const Value t121805[] = {K_57715, B13_57717, T5_57718, TX(6794), Value(13.75), Value(2.76), Value(0.62), G.CREAM3_1215}; call(G.say2_1219, undefined, t121805, uint32_t(8)); });
}
}
return undefined;
}
// function 37952
static Sleeper g9059(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58651 = c[0]; 
Value a2_58652 = ({ const Value t125905 = S37_58651; ({ const Value t125906[] = {TX(727)}; invoke(t125905, NM(947), SITE(85393), t125906, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t125907 = a2_58652; ({ const Value t125908[] = {get(S37_58651, NM(7), SITE(85394)), get(S37_58651, NM(133), SITE(85395))}; invoke(t125907, NM(945), SITE(85396), t125908, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125909 = a2_58652; ({ const Value t125910[] = {TX(725), Value(6.0)}; invoke(t125909, NM(949), SITE(85397), t125910, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125911 = a2_58652; ({ const Value t125912[] = {TX(842), ({ const Value t125913 = S37_58651; ({ const Value t125914[] = {Value(6.0), Value(12.0)}; invoke(t125913, NM(140), SITE(85398), t125914, uint32_t(2)); }); }), made(SHAPE(118), {(truthy(({ const Value t125917 = S37_58651; ({ const Value t125918[] = {Value(0.4)}; invoke(t125917, NM(236), SITE(85400), t125918, uint32_t(1)); }); })) ? TX(1068) : (truthy(({ const Value t125915 = S37_58651; ({ const Value t125916[] = {Value(0.5)}; invoke(t125915, NM(236), SITE(85399), t125916, uint32_t(1)); }); })) ? TX(793) : ({ 0.0; undefined; })))})}; invoke(t125911, NM(949), SITE(85401), t125912, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t125919 = a2_58652; ({ const Value t125920[] = {TX(717), Value(6.0), made(SHAPE(118), {TX(859)})}; invoke(t125919, NM(949), SITE(85402), t125920, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t125921 = a2_58652; invoke(t125921, NM(951), SITE(85403), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9059(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9059(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38015
static Sleeper g9064(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58667 = c[0]; 
Value c2_58668 = ({ const Value t126042 = S37_58667; ({ const Value t126043[] = {TX(1323), null, made(SHAPE(232), {add(get(S37_58667, NM(7), SITE(85494)), Value(0.7)), Value((num(get(S37_58667, NM(133), SITE(85495))) - 0.05)), Value((-1.0))})}; invoke(t126042, NM(948), SITE(85496), t126043, uint32_t(3)); }); }); Value a2_58669 = ({ const Value t126044 = S37_58667; ({ const Value t126045[] = {TX(727), ({ const Value t126046 = S37_58667; ({ const Value t126047[] = {TX(12), TX(9)}; invoke(t126046, NM(946), SITE(85497), t126047, uint32_t(2)); }); })}; invoke(t126044, NM(947), SITE(85498), t126045, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t126048 = a2_58669; ({ const Value t126049[] = {Value((num(get(S37_58667, NM(7), SITE(85499))) - 0.5)), get(S37_58667, NM(133), SITE(85500))}; invoke(t126048, NM(945), SITE(85501), t126049, uint32_t(2)); }); })});
(void)({ const double t126050 = 1.0; set(a2_58669, NM(139), Value(t126050), SITE(85502)); t126050; });
(void)(co_await Each{({ const Value t126051 = a2_58669; ({ const Value t126052[] = {TX(834), ({ const Value t126053 = S37_58667; ({ const Value t126054[] = {Value(5.0), Value(10.0)}; invoke(t126053, NM(140), SITE(85503), t126054, uint32_t(2)); }); })}; invoke(t126051, NM(949), SITE(85504), t126052, uint32_t(2)); }); })});
(void)({ const Value t126055 = S37_58667; ({ const Value t126056[] = {TX(6829), Value((-22.0)), c2_58668}; invoke(t126055, NM(930), SITE(85505), t126056, uint32_t(3)); }); });
(void)({ const double t126057 = 0.5; set(c2_58668, NM(790), Value(t126057), SITE(85506)); t126057; });
(void)(co_await Each{({ const Value t126058 = a2_58669; ({ const Value t126059[] = {TX(834), Value(4.0)}; invoke(t126058, NM(949), SITE(85507), t126059, uint32_t(2)); }); })});
if (truthy(({ const Value t126060 = S37_58667; ({ const Value t126061[] = {Value(0.25)}; invoke(t126060, NM(236), SITE(85508), t126061, uint32_t(1)); }); }))) {
{
(void)({ const Value t126062 = S37_58667; ({ const Value t126063[] = {TX(1187), Value((-18.0)), c2_58668}; invoke(t126062, NM(930), SITE(85509), t126063, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t126064 = a2_58669; ({ const Value t126065[] = {TX(983), Value(1.4)}; invoke(t126064, NM(949), SITE(85510), t126065, uint32_t(2)); }); })});
}
}
(void)({ const Value t126066 = TX(967); set(c2_58668, NM(973), t126066, SITE(85511)); t126066; });
(void)({ const Value t126067 = S37_58667; ({ const Value t126068[] = {({ const Value t126069 = Value(function(w9065, "", 0, {c2_58668, S37_58667}, 0)); call(t126069, undefined, nullptr, uint32_t(0)); })}; invoke(t126067, NM(332), SITE(85512), t126068, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t126070 = a2_58669; invoke(t126070, NM(951), SITE(85513), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9064(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9064(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ball 40134
Value w9290(const Call& c) { Globals& G = *now_; (void)c;     Value K_59542 = c[0]; Value a2_59543 = c[1]; Value x_59544 = c[2]; Value y_59545 = c[3]; Value m3_59546 = c[4]; Value t_59547 = c[5]; Value line8_59548 = c[6]; 
return ({ const Value t128373 = ({ const Value t128372[] = {K_59542, a2_59543, x_59544, y_59545, m3_59546, line8_59548}; call(G.pen2_1366, undefined, t128372, uint32_t(6)); }); ({ const Value t128374[] = {Value(0.0), Value(0.11), Value(0.11), ({ const Value t128375[] = {({ const Value t128376 = get(a2_59543, NM(165), SITE(87421)); truthy(t128376) ? t128376 : TX(84); })}; call(t_59547, undefined, t128375, uint32_t(1)); })}; invoke(t128373, NM(246), SITE(87422), t128374, uint32_t(4)); }); });
}
// blink 40322
Value w9316(const Call& c) { Globals& G = *now_; (void)c;     Value K_59757 = c[0]; Value a2_59758 = c[1]; Value x_59759 = c[2]; Value y_59760 = c[3]; Value m3_59761 = c[4]; 
if ((Jmod((num(get(K_59757, NM(148), SITE(87599))) * 2.4), 1.0) < 0.5)) {
{
Value P15_59762 = ({ const Value t128707[] = {K_59757, a2_59758, x_59759, y_59760, m3_59761}; call(G.pen2_1366, undefined, t128707, uint32_t(5)); });
for (Walk t128708(listed({Value((-num(({ const Value t128709 = get(a2_59758, NM(314), SITE(87600)); truthy(t128709) ? t128709 : Value(2.1); })))), ({ const Value t128710 = get(a2_59758, NM(314), SITE(87601)); truthy(t128710) ? t128710 : Value(2.1); })})); t128708.next();) { Value u_59763 = t128708.now();
(void)({ const Value t128711 = P15_59762; ({ const Value t128712[] = {u_59763, Value(0.7), Value(0.22), ({ const Value t128713 = K_59757; ({ const Value t128714[] = {listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.6)}; invoke(t128713, NM(248), SITE(87602), t128714, uint32_t(2)); }); }), Value(false)}; invoke(t128711, NM(246), SITE(87603), t128712, uint32_t(5)); }); });
}
}
}
return undefined;
}
// lineTo 42016
Value w9389(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_60147 = c[0]; Value y_60148 = c[1]; 
if (!truthy(get(self, NM(581), SITE(88539)))) {
return ({ const Value t129822 = self; ({ const Value t129823[] = {x_60147, y_60148}; invoke(t129822, NM(181), SITE(88540), t129823, uint32_t(2)); }); });
}
const Value t129824 = listOf(get(self, NM(53), SITE(88541))); Value a2_60149 = element(t129824, 0.0); Value b_60150 = element(t129824, 1.0); double n3_60151 = Jmax(1.0, std::ceil((({ double t129825 = (num(x_60147) - num(a2_60149)); Jhypot(t129825, (num(y_60148) - num(b_60150))); }) / 3.0)));
{ double e_60152 = 1.0;
for (; (e_60152 <= n3_60151); (e_60152 = (e_60152 + 1.0))) {
(void)({ const Value t129827 = get(self, NM(581), SITE(88542)); ({ const Value t129828[] = {listed({add(a2_60149, Value((({ double t129829 = (num(x_60147) - num(a2_60149)); (t129829 * e_60152); }) / n3_60151))), add(b_60150, Value((({ double t129830 = (num(y_60148) - num(b_60150)); (t129830 * e_60152); }) / n3_60151)))})}; invoke(t129827, NM(2), SITE(88543), t129828, uint32_t(1)); }); });
} }
return undefined;
}
// function 46708
Value w9490(const Call& c) { (void)c;     Value q2_60566 = c[0]; 
return ({ const Value t130624 = ({ const Value t130622 = q2_60566; ({ const Value t130623[] = {TX(1)}; invoke(t130622, NM(20), SITE(88949), t130623, uint32_t(1)); }); }); ({ const Value t130625[] = {global(NM(1073), SITE(88950))}; invoke(t130624, NM(16), SITE(88951), t130625, uint32_t(1)); }); });
}
// basket 48096
Value w9542(const Call& c) { Globals& G = *now_; (void)c;      
return G.basket_1731;
}
// strips 48290
Value w9624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60728 = c[0]; Value b_60729 = c[1]; 
Value out10_60730 = Value(array()); Value w_60731 = get(self, NM(4), SITE(89136));
if (truthy(get(w_60731, NM(117), SITE(89137)))) {
return out10_60730;
}
for (Walk t130950(({ const Value t130952 = self; ({ const Value t130953[] = {a2_60728, b_60729}; invoke(t130952, NM(368), SITE(89141), t130953, uint32_t(2)); }); })); t130950.next();) { const Value t130951 = t130950.now(); needObject(t130951); Value x02_60741 = get(t130951, NM(120), SITE(89138)); Value x12_60742 = get(t130951, NM(121), SITE(89139)); Value k_60743 = get(t130951, NM(158), SITE(89140));
{
if ((equal(get(k_60743, NM(56), SITE(89142)), TX(28)) || equal(get(k_60743, NM(56), SITE(89143)), TX(217)))) {
continue;
}
Value Q4_60744 = ({ const Value t130954 = w_60731; ({ const Value t130955[] = {Value((num(add(x02_60741, x12_60742)) / 2.0))}; invoke(t130954, NM(141), SITE(89144), t130955, uint32_t(1)); }); }); Value h4_60745 = Value(function(w9626, "h4", 1, {k_60743, self}, 2)); bool tar5_60746 = (!equal(get(k_60743, NM(56), SITE(89145)), TX(32)) && !equal(get(k_60743, NM(56), SITE(89146)), TX(1802))); Value younger_60747 = ({ const Value t130956 = element(get(get(self, NM(550), SITE(89147)), NM(1299), SITE(89148)), 0.0); ({ const Value t130957[] = {Value(function(w9627, "", 2, {k_60743}, 2))}; invoke(t130956, NM(16), SITE(89149), t130957, uint32_t(1)); }); });
bool half5_60748 = (equal(get(k_60743, NM(56), SITE(89150)), TX(38)) || (((tar5_60746 && less(get(Q4_60744, NM(140), SITE(89151)), Value(1.9), 1)) && equal(get(k_60743, NM(56), SITE(89152)), TX(7012))) && less(({ const Value t130958[] = {Value(0.0)}; call(h4_60745, undefined, t130958, uint32_t(1)); }), Value(0.5), 0)));
if (half5_60748) {
{
(void)({ Value t130961 = Value(function(w9628, "", 1, {w_60731}, 2)); Value t130962 = Value(function(w9629, "", 0, {}, 2)); Value t130963 = ({ const Value t130959 = younger_60747; ({ const Value t130960[] = {Value(function(w9630, "", 1, {}, 2))}; invoke(t130959, NM(16), SITE(89153), t130960, uint32_t(1)); }); }); f9625(x02_60741, x12_60742, t130961, t130962, t130963, made(SHAPE(1553), {Value(1.0)}), a2_60728, b_60729, out10_60730); });
}
}
if (less(get(Q4_60744, NM(523), SITE(89154)), Value(0.5), 1)) {
{
for (Walk t130964(({ const Value t130966 = self; ({ const Value t130967[] = {x02_60741, x12_60742, Value((-1.0))}; invoke(t130966, NM(368), SITE(89158), t130967, uint32_t(3)); }); })); t130964.next();) { const Value t130965 = t130964.now(); needObject(t130965); Value y02_60754 = get(t130965, NM(120), SITE(89155)); Value y12_60755 = get(t130965, NM(121), SITE(89156)); Value t_60756 = get(t130965, NM(158), SITE(89157));
if ((!equal(get(t_60756, NM(56), SITE(89159)), TX(28)) && !equal(get(t_60756, NM(56), SITE(89160)), TX(217)))) {
(void)({ Value t130970 = Value(function(w9631, "", 1, {w_60731}, 2)); Value t130971 = Value(function(w9632, "", 1, {w_60731}, 2)); Value t130972 = ({ const Value t130968 = get(t_60756, NM(306), SITE(89161)); ({ const Value t130969[] = {Value(function(w9633, "", 2, {k_60743}, 2))}; invoke(t130968, NM(16), SITE(89162), t130969, uint32_t(1)); }); }); f9625(y02_60754, y12_60755, t130970, t130971, t130972, made(SHAPE(344), {Value(1.0)}), a2_60728, b_60729, out10_60730); });
}
}
}
}
}
}
{ Value K_60761 = ({ const Value t130974[] = {Value(((num(a2_60728) - 60.0) / 1000.0))}; call(G.floor4_1526, undefined, t130974, uint32_t(1)); });
for (; ({ double t130975 = (num(K_60761) * 1000.0); less(Value(t130975), add(b_60729, Value(60.0)), 0); }); (K_60761 = Value((num(K_60761) + 1.0)))) {
for (Walk t130976(get(({ const Value t130977 = self; ({ const Value t130978[] = {Value(((num(K_60761) * 1000.0) + 1.0))}; invoke(t130977, NM(1385), SITE(89163), t130978, uint32_t(1)); }); }), NM(72), SITE(89164))); t130976.next();) { Value i_60762 = t130976.now();
if ((({ Value t130979 = get(i_60762, NM(77), SITE(89165)); less(t130979, Value((num(K_60761) * 1000.0)), 3); }) && ({ Value t130980 = get(i_60762, NM(77), SITE(89166)); less(t130980, Value(((num(K_60761) * 1000.0) + 1000.0)), 0); }))) {
{
Value q2_60763 = ({ const Value t130981 = w_60731; ({ const Value t130982[] = {get(i_60762, NM(77), SITE(89167))}; invoke(t130981, NM(141), SITE(89168), t130982, uint32_t(1)); }); }); double g_60764 = (0.55 + (0.45 * num(({ const Value t130983 = self; ({ const Value t130984[] = {Value(46.0), ({ const Value t130985[] = {get(i_60762, NM(77), SITE(89169))}; call(G.round5_1527, undefined, t130985, uint32_t(1)); })}; invoke(t130983, NM(197), SITE(89170), t130984, uint32_t(2)); }); }))));
for (Walk t130986(listed({Value(1.0), Value((-1.0))})); t130986.next();) { Value side7_60765 = t130986.now();
{ double l_60766 = 0.0;
for (; ({ double t130989 = l_60766; less(Value(t130989), ({ const Value t130988[] = {q2_60763, side7_60765}; call(G.lanesOf_244, undefined, t130988, uint32_t(2)); }), 0); }); (l_60766 = (l_60766 + 1.0))) {
{
Value o_60767 = ({ const Value t130990 = self; ({ const Value t130991[] = {get(i_60762, NM(77), SITE(89171)), side7_60765, Value(l_60766)}; invoke(t130990, NM(537), SITE(89172), t130991, uint32_t(3)); }); });
if (equal(o_60767, null)) {
continue;
}
double e_60768 = ({ Value t130992 = get(i_60762, NM(77), SITE(89173)); (num(t130992) - (num(side7_60765) * 8.8)); }); double f3_60769 = ({ Value t130996 = get(i_60762, NM(77), SITE(89174)); (num(t130996) - (num(side7_60765) * (34.0 + (22.0 * num(({ const Value t130993 = self; ({ const Value t130994[] = {Value(47.0), ({ const Value t130995[] = {get(i_60762, NM(77), SITE(89175))}; call(G.round5_1527, undefined, t130995, uint32_t(1)); }), side7_60765}; invoke(t130993, NM(197), SITE(89176), t130994, uint32_t(3)); }); })))))); }); Value p_60770 = ({ const Value t130997[] = {Value(e_60768), Value(f3_60769)}; call(G.min9_1528, undefined, t130997, uint32_t(2)); }); Value r_60771 = ({ const Value t130998[] = {Value(e_60768), Value(f3_60769)}; call(G.max9_1529, undefined, t130998, uint32_t(2)); }); double fa_60772 = (less(side7_60765, Value(0.0), 1) ? 0.0 : 1.0); double fb2_60773 = (1.0 - fa_60772);
for (Walk t130999(listed({Value((-G.TRACK_257)), Value(G.TRACK_257)})); t130999.next();) { Value u_60774 = t130999.now();
(void)({ Value t131000 = Value(function(w9634, "", 0, {o_60767, u_60774}, 2)); Value t131001 = Value(function(w9635, "", 0, {o_60767, u_60774}, 2)); Value t131002 = listed({Value((1.0 - (0.2 * g_60764))), Value((1.0 - (0.2 * g_60764))), Value((1.0 - (0.19 * g_60764)))}); f9625(p_60770, r_60771, t131000, t131001, t131002, made(SHAPE(1554), {Value(fa_60772), Value(fb2_60773), p_60770, r_60771, add(add(get(i_60762, NM(77), SITE(89177)), TX(2142)), side7_60765)}), a2_60728, b_60729, out10_60730); });
}
(void)({ Value t131003 = Value(function(w9636, "", 0, {o_60767}, 2)); Value t131004 = Value(function(w9637, "", 0, {o_60767}, 2)); Value t131005 = listed({Value((1.0 - (0.11 * g_60764))), Value((1.0 - (0.12 * g_60764))), Value((1.0 - (0.13 * g_60764)))}); f9625(p_60770, r_60771, t131003, t131004, t131005, made(SHAPE(1554), {Value(fa_60772), Value(fb2_60773), p_60770, r_60771, add(add(get(i_60762, NM(77), SITE(89178)), TX(1443)), side7_60765)}), a2_60728, b_60729, out10_60730); });
}
} }
}
}
}
}
} }
return out10_60730;
}
// function 48593
Value w9691(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_61092 = c[0]; Value u_61093 = c[1]; 
return (less(u_61093, Value(0.6), 0) ? Value(0.0) : ({ const Value t131643 = ({ const Value t131641 = self; ({ const Value t131642[] = {X_61092, Value((-1.0)), Value(0.0)}; invoke(t131641, NM(537), SITE(89385), t131642, uint32_t(3)); }); }); !t131643.none() ? t131643 : Value(0.0); }));
}
// calm 48956
Value w9722(const Call& c) { Globals& G = *now_; (void)c;     Value a2_61285 = c[0]; Value y_61286 = c[1]; 
return ({ const Value t131912[] = {y_61286, Value(0.52), Value(0.74)}; call(G.ease_227, undefined, t131912, uint32_t(3)); });
}
// function 49156
Value w9741(const Call& c) { Globals& G = *now_; (void)c;   const Value lean5_61522 = c.fn->held_()[0]; const Value s2_61520 = c.fn->held_()[1]; const Value ph_61518 = c.fn->held_()[2]; const Value s22_61521 = c.fn->held_()[3]; const Value W9_61516 = c.fn->held_()[4];  Value x_61523 = c[0]; Value y_61524 = c[1]; 
double X_61525 = (num(x_61523) - (num(lean5_61522) * (num(y_61524) - 0.5))); Value m3_61526 = ({ const Value t132220[] = {add(Value((X_61525 * 0.55)), s2_61520), Value(({ double t132221 = (num(y_61524) * 0.8); (t132221 + (num(ph_61518) * 0.05)); }))}; call(G.fb_1560, undefined, t132220, uint32_t(2)); }); Value f3_61527 = ({ const Value t132222[] = {add(Value((X_61525 * 1.6)), s22_61521), Value(({ double t132223 = (num(y_61524) * 2.6); (t132223 + (num(ph_61518) * 0.08)); }))}; call(G.fb_1560, undefined, t132222, uint32_t(2)); }); Value g_61528 = ({ const Value t132224[] = {add(Value((X_61525 * 4.2)), s2_61520), Value((num(y_61524) * 5.5))}; call(G.fb_1560, undefined, t132224, uint32_t(2)); }); double u_61529 = (((num(x_61523) / num(W9_61516)) - 0.5) * 2.0); double v_61530 = ((num(y_61524) - 0.48) * 2.0);
(void)(G.A_1562 = ({ const Value t132225[] = {Value(({ double t132227 = ({ double t132226 = (((0.62 - ((0.62 * u_61529) * u_61529)) - ((0.95 * v_61530) * v_61530)) + (1.05 * num(m3_61526))); (t132226 + (0.55 * num(f3_61527))); }); (t132227 + (0.22 * num(g_61528))); })), Value(0.16), Value(0.95)}; call(G.ease_227, undefined, t132225, uint32_t(3)); }));
(void)(G.H2_1563 = Value(({ double t132228 = (0.1 * num(m3_61526)); (t132228 + (0.05 * num(f3_61527))); })));
(void)(G.O_1564 = Value(((0.42 - (0.25 * v_61530)) + (0.3 * num(f3_61527)))));
return undefined;
}
// begin 50643
Value w9814(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value seconds_61941 = c[0]; 
Value k_61942 = ({ const Value t133104 = ({ const Value t133096 = self; ({ const Value t133097[] = {({ const Value t133102 = ({ const Value t133100 = ({ const Value t133098 = global(NM(50), SITE(90149)); ({ const Value t133099[] = {G.START3_1639}; invoke(t133098, NM(51), SITE(90150), t133099, uint32_t(1)); }); }); ({ const Value t133101[] = {Value(function(w9815, "", 1, {self}, 2))}; invoke(t133100, NM(16), SITE(90151), t133101, uint32_t(1)); }); }); ({ const Value t133103[] = {Value(function(w9816, "", 1, {}, 2))}; invoke(t133102, NM(52), SITE(90152), t133103, uint32_t(1)); }); })}; invoke(t133096, NM(946), SITE(90153), t133097, uint32_t(1)); }); }); truthy(t133104) ? t133104 : TX(7017); }); Value c2_61943 = element(G.COURSE_1638, k_61942);
(void)({ const Value t133109 = ({ Value t133108 = get(c2_61943, NM(120), SITE(90154)); add(t133108, Value((({ double t133107 = ({ Value t133105 = get(c2_61943, NM(121), SITE(90155)); (num(t133105) - num(get(c2_61943, NM(120), SITE(90156)))); }); (t133107 * num(({ const Value t133106 = self; invoke(t133106, NM(1295), SITE(90157), nullptr, uint32_t(0)); }))); }) * 0.8))); }); set(self, NM(514), t133109, SITE(90158)); t133109; });
(void)({ const Value t133110 = self; ({ const Value t133111[] = {k_61942, seconds_61941}; invoke(t133110, NM(380), SITE(90159), t133111, uint32_t(2)); }); });
return undefined;
}
// wide4 52816
double f9983(Value z_63163, Value box10_63148, double E2_63154, Value f3_63149) { 
return ((({ Value t136490 = get(box10_63148, NM(4), SITE(93027)); (num(t136490) * num(add(z_63163, Value(E2_63154)))); }) / num(f3_63149)) + 6.0);
}
// function 62349
Value w10373(const Call& c) { (void)c;     Value __65370 = c[0]; Value e_65371 = c[1]; 
return listed({Value(((-134.0) + (num(e_65371) * 1.55))), Value((61.0 + double(i32(double(i32(num(e_65371)) >> (u32(1.0) & 31))) & i32(1.0))))});
}
// mat5 62582
Value f10391(Value q2_65504, Value a2_65505, Value css12_65499, Value mixc17_65500, Value K_65497, Value z_65498, Value L3_65501, double dark5_65502) { if (missing(a2_65505)) a2_65505 = Value(1.0); 
return ({ const Value t141709[] = {({ const Value t141710[] = {({ const Value t141711 = K_65497; ({ const Value t141712[] = {z_65498, ({ const Value t141713 = L3_65501; ({ const Value t141714[] = {q2_65504}; invoke(t141713, NM(282), SITE(96223), t141714, uint32_t(1)); }); })}; invoke(t141711, NM(299), SITE(96224), t141712, uint32_t(2)); }); }), get(L3_65501, NM(78), SITE(96225)), Value(dark5_65502)}; call(mixc17_65500, undefined, t141710, uint32_t(3)); }), a2_65505}; call(css12_65499, undefined, t141709, uint32_t(2)); });
}
Value w10391(const Call& c) { (void)c; const Value css12_65499 = c.fn->held_()[0]; const Value mixc17_65500 = c.fn->held_()[1]; const Value K_65497 = c.fn->held_()[2]; const Value z_65498 = c.fn->held_()[3]; const Value L3_65501 = c.fn->held_()[4]; const double dark5_65502 = num(c.fn->held_()[5]); return Value(f10391(c[0], c[1], css12_65499, mixc17_65500, K_65497, z_65498, L3_65501, dark5_65502)); }
// X 62619
Value f10408(Value z_65559, Value i_65555, double dir_65556) { 
return ({ Value t141781 = get(i_65555, NM(77), SITE(96290)); add(t141781, Value(((dir_65556 * (num(z_65559) - 50.0)) * 0.22))); });
}
Value w10408(const Call& c) { (void)c; const Value i_65555 = c.fn->held_()[0]; const double dir_65556 = num(c.fn->held_()[1]); return Value(f10408(c[0], i_65555, dir_65556)); }
// carver 63889
Value w10555(const Call& c) { Globals& G = *now_; (void)c;     Value K_66195 = c[0]; Value q2_66196 = c[1]; Value T5_66197 = c[2]; 
Value P15_66198 = f128(K_66195, T5_66197, undefined);
for (Walk t143166(listed({listed({Value((-2.6)), Value(1.5)}), listed({Value((-1.3)), Value(1.05)}), listed({Value(2.4), Value(1.9)})})); t143166.next();) { const Value t143167 = listOf(t143166.now()); Value a2_66199 = element(t143167, 0.0); Value h4_66200 = element(t143167, 1.0);
{
(void)({ const Value t143168 = P15_66198; ({ const Value t143169[] = {listed({listed({Value((num(a2_66199) - 0.32)), Value(0.0)}), listed({Value((num(a2_66199) - 0.42)), Value((num(h4_66200) * 0.5))}), listed({Value((num(a2_66199) - 0.26)), Value((num(h4_66200) * 0.8))}), listed({Value((num(a2_66199) - 0.22)), h4_66200}), listed({add(a2_66199, Value(0.22)), h4_66200}), listed({add(a2_66199, Value(0.26)), Value((num(h4_66200) * 0.8))}), listed({add(a2_66199, Value(0.42)), Value((num(h4_66200) * 0.5))}), listed({add(a2_66199, Value(0.32)), Value(0.0)})}), listed({Value(156.0), Value(114.0), Value(76.0)})}; invoke(t143168, NM(260), SITE(97151), t143169, uint32_t(2)); }); });
(void)({ const Value t143170 = P15_66198; ({ const Value t143171[] = {Value((num(a2_66199) - 0.1)), Value((num(h4_66200) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t143170, NM(246), SITE(97152), t143171, uint32_t(5)); }); });
(void)({ const Value t143172 = P15_66198; ({ const Value t143173[] = {add(a2_66199, Value(0.12)), Value((num(h4_66200) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t143172, NM(246), SITE(97153), t143173, uint32_t(5)); }); });
}
}
(void)({ const Value t143174 = P15_66198; ({ const Value t143175[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(0.7), listed({Value(128.0), Value(96.0), Value(68.0)})}; invoke(t143174, NM(270), SITE(97154), t143175, uint32_t(5)); }); });
(void)({ const Value t143176 = P15_66198; ({ const Value t143177[] = {listed({listed({Value((-0.5)), Value(0.02)}), listed({Value((-0.9)), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.6), Value(0.02)})}), listed({Value(206.0), Value(172.0), Value(120.0)}), Value(false)}; invoke(t143176, NM(260), SITE(97155), t143177, uint32_t(3)); }); });
if (truthy(({ const Value t143178[] = {K_66195}; call(G.out4_2043, undefined, t143178, uint32_t(1)); }))) {
(void)({ const Value t143179[] = {K_66195, q2_66196, Value(0.9), made(SHAPE(1334), {TX(666), Value((-1.0)), Value(2.0), TX(7463)})}; call(G.one3_2046, undefined, t143179, uint32_t(4)); });
}
return undefined;
}
// species 64304
Value w10592(const Call& c) { (void)c;     Value r_66345 = c[0]; Value d_66346 = c[1]; Value H6_66347 = c[2]; 
return (less(r_66345, Value(0.55), 0) ? listed({TX(1824), Value(9.0), Value(18.0)}) : (less(r_66345, Value(0.74), 0) ? listed({TX(109), Value(7.0), Value(15.0)}) : (less(r_66345, Value(0.88), 0) ? listed({TX(7442), Value(0.9), Value(2.0)}) : listed({TX(114), Value(0.8), Value(2.6)}))));
}
// near5 64521
Value w10611(const Call& c) { (void)c;     Value K_66411 = c[0]; 
return Value(function(w10612, "", 1, {K_66411}, 2));
}
// creosote 64722
Value w10643(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t143944[] = {Value(6.0), G.creosote_2096}; call(G.set4_2084, undefined, t143944, uint32_t(2)); });
}
// sweptShop 66235
Value w10759(const Call& c) { Globals& G = *now_; (void)c;     Value K_67273 = c[0]; Value i_67274 = c[1]; Value B13_67275 = c[2]; Value T5_67276 = c[3]; 
Value P15_67277 = ({ const Value t146167[] = {K_67273, ({ const Value t146168 = B13_67275; ({ const Value t146169[] = {Value(0.0)}; invoke(t146168, NM(108), SITE(99034), t146169, uint32_t(1)); }); }), ({ const Value t146170 = B13_67275; ({ const Value t146171[] = {Value(0.0)}; invoke(t146170, NM(256), SITE(99035), t146171, uint32_t(1)); }); }), get(B13_67275, NM(250), SITE(99036)), get(T5_67276, NM(254), SITE(99037))}; call(G.pen4_2079, undefined, t146167, uint32_t(5)); }); const Value t146172 = K_67273; needObject(t146172); Value c2_67279 = get(t146172, NM(154), SITE(99038)); Value L3_67280 = get(t146172, NM(186), SITE(99039)); Value n3_67281 = ({ const Value t146173 = get(i_67274, NM(64), SITE(99040)); truthy(t146173) ? t146173 : TX(4993); });
(void)({ const double t146174 = 1.0; set(c2_67279, NM(177), Value(t146174), SITE(99041)); t146174; });
(void)({ const Value t146175 = P15_67277; ({ const Value t146176[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.1), f10760(listed({Value(232.0), Value(224.0), Value(204.0)}), K_67273, T5_67276)}; invoke(t146175, NM(107), SITE(99042), t146176, uint32_t(5)); }); });
(void)({ const Value t146177 = T5_67276; ({ const Value t146178[] = {B13_67275}; invoke(t146177, NM(435), SITE(99043), t146178, uint32_t(1)); }); });
(void)({ const Value t146179 = P15_67277; ({ const Value t146180[] = {Value((-8.2)), Value(3.05), Value(17.4), Value(0.6), f10760(listed({Value(239.0), Value(232.0), Value(216.0)}), K_67273, T5_67276)}; invoke(t146179, NM(107), SITE(99044), t146180, uint32_t(5)); }); });
(void)({ const Value t146181 = P15_67277; ({ const Value t146182[] = {Value((-8.2)), Value(3.2), Value(17.4), Value(0.12), ({ const Value t146183 = K_67273; ({ const Value t146184[] = {({ const Value t146185 = K_67273; ({ const Value t146186[] = {({ const Value t146187 = T5_67276; ({ const Value t146188[] = {listed({Value(200.0), Value(84.0), Value(58.0)})}; invoke(t146187, NM(663), SITE(99045), t146188, uint32_t(1)); }); }), listed({Value(220.0), Value(84.0), Value(58.0)}), Value((0.7 * num(get(L3_67280, NM(218), SITE(99046)))))}; invoke(t146185, NM(249), SITE(99047), t146186, uint32_t(3)); }); })}; invoke(t146183, NM(248), SITE(99048), t146184, uint32_t(1)); }); }), Value(false)}; invoke(t146181, NM(107), SITE(99049), t146182, uint32_t(6)); }); });
double size2_67282 = Jmin(0.74, (15.0 / num(lengthOf(n3_67281, SITE(99050)))));
if (less(get(L3_67280, NM(218), SITE(99051)), Value(0.25), 1)) {
(void)({ const Value t146189[] = {K_67273, P15_67277, n3_67281, Value((-1.7)), Value(3.86), Value(size2_67282), get(G.NEON2_2076, NM(924), SITE(99052)), ({ const Value t146190[] = {K_67273, get(i_67274, NM(131), SITE(99053))}; call(G.flick_2083, undefined, t146190, uint32_t(2)); })}; call(G.neonText_2082, undefined, t146189, uint32_t(8)); });
} else {
(void)({ const Value t146191 = P15_67277; ({ const Value t146192[] = {n3_67281, Value((-1.7)), Value(3.86), Value(size2_67282), f10760(listed({Value(128.0), Value(50.0), Value(36.0)}), K_67273, T5_67276)}; invoke(t146191, NM(37), SITE(99054), t146192, uint32_t(5)); }); });
}
(void)({ const Value t146193 = P15_67277; ({ const Value t146194[] = {Value(8.3), Value(0.0), Value(1.3), Value(1.6), f10760(listed({Value(222.0), Value(226.0), Value(226.0)}), K_67273, T5_67276)}; invoke(t146193, NM(107), SITE(99055), t146194, uint32_t(5)); }); });
(void)({ const Value t146195 = P15_67277; ({ const Value t146196[] = {TX(6791), Value(8.95), Value(0.6), Value(0.56), ({ const Value t146197 = K_67273; ({ const Value t146198[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t146197, NM(248), SITE(99056), t146198, uint32_t(2)); }); })}; invoke(t146195, NM(37), SITE(99057), t146196, uint32_t(5)); }); });
(void)({ const Value t146199 = P15_67277; ({ const Value t146200[] = {Value(9.9), Value(0.0), Value(0.9), Value(1.9), f10760(listed({Value(176.0), Value(56.0), Value(46.0)}), K_67273, T5_67276)}; invoke(t146199, NM(107), SITE(99058), t146200, uint32_t(5)); }); });
(void)({ const Value t146201 = P15_67277; ({ const Value t146202[] = {TX(7591), Value(10.35), Value(1.2), Value(0.38), ({ const Value t146203 = K_67273; ({ const Value t146204[] = {G.WHITE10_2072, Value(0.9)}; invoke(t146203, NM(248), SITE(99059), t146204, uint32_t(2)); }); })}; invoke(t146201, NM(37), SITE(99060), t146202, uint32_t(5)); }); });
return undefined;
}
// Y 66282
Value w10768(const Call& c) { (void)c;   const Value P15_67294 = c.fn->held_()[0];  Value b_67304 = c[0]; 
return ({ const Value t146277 = P15_67294; ({ const Value t146278[] = {add(b_67304, Value(0.2))}; invoke(t146277, NM(256), SITE(99111), t146278, uint32_t(1)); }); });
}
// utahjuniper 66440
Value w10803(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146501[] = {Value(6.0), G.utah_2153}; call(G.set5_2146, undefined, t146501, uint32_t(2)); });
}
// hue2 66779
Value w10814(const Call& c) { Globals& G = *now_; (void)c;     Value K_67503 = c[0]; Value k_67504 = c[1]; Value t146562 = c[2]; if (t146562.undef()) t146562 = Value(26.0); Value slow5_67505 = t146562; 
double u_67506 = ({ double t146563 = (num(get(K_67503, NM(148), SITE(99194))) / num(slow5_67505)); (t146563 + (num(k_67504) * 3.7)); }); double i_67507 = std::floor(u_67506); Value t_67508 = ({ const Value t146564[] = {Value((u_67506 - i_67507)), Value(0.55), Value(1.0)}; call(G.ease_227, undefined, t146564, uint32_t(3)); });
return ({ const Value t146565 = K_67503; ({ const Value t146566[] = {({ Value t146567 = G.HUES2_2164; element(t146567, Jmod((Jmod(num(add(Value((i_67507 * 3.0)), k_67504)), 7.0) + 7.0), 7.0)); }), ({ Value t146568 = G.HUES2_2164; element(t146568, Jmod((Jmod(num(add(Value(((i_67507 + 1.0) * 3.0)), k_67504)), 7.0) + 7.0), 7.0)); }), t_67508}; invoke(t146565, NM(249), SITE(99195), t146566, uint32_t(3)); }); });
}
// cells2 67009
Value w10833(const Call& c) { Globals& G = *now_; (void)c;     Value K_67585 = c[0]; Value type_67586 = c[1]; Value z_67587 = c[2]; Value G17_67588 = c[3]; Value key7_67589 = c[4]; Value f3_67590 = c[5]; 
double m3_67591 = ({ Value t146702 = get(K_67585, NM(196), SITE(99309)); (num(t146702) / num(add(z_67587, get(K_67585, NM(300), SITE(99310))))); }); Value sd_67592 = get(get(K_67585, NM(144), SITE(99311)), NM(131), SITE(99312)); Value xl_67593 = ({ const Value t146703 = K_67585; ({ const Value t146704[] = {get(K_67585, NM(77), SITE(99313)), z_67587}; invoke(t146703, NM(311), SITE(99314), t146704, uint32_t(2)); }); }); double a2_67594 = (std::floor((({ Value t146705 = get(K_67585, NM(77), SITE(99315)); (num(t146705) - ((num(xl_67593) - num(get(get(K_67585, NM(107), SITE(99316)), NM(7), SITE(99317)))) / m3_67591)); }) / num(G17_67588))) - 1.0); double b_67595 = std::ceil((num(({ Value t146706 = get(K_67585, NM(77), SITE(99318)); add(t146706, Value(((num(get(K_67585, NM(315), SITE(99319))) - num(xl_67593)) / m3_67591))); })) / num(G17_67588))); Value ink_67596 = ({ const Value t146707 = K_67585; ({ const Value t146708[] = {get(K_67585, NM(48), SITE(99320)), Value(0.75)}; invoke(t146707, NM(248), SITE(99321), t146708, uint32_t(2)); }); });
{ Box* i_67597 = box(Value(a2_67594));
for (bool t146709 = false;; t146709 = true) { if (t146709) { i_67597 = box(i_67597->v); (i_67597->v = Value((num(i_67597->v) + 1.0)));
 } if (!less(i_67597->v, Value(b_67595), 2)) break;
{
double X_67598 = (num(i_67597->v) * num(G17_67588)); Value t_67599 = ({ const Value t146710[] = {K_67585, Value(X_67598), add(Value(X_67598), G17_67588)}; call(G.homeAt_338, undefined, t146710, uint32_t(3)); });
if (truthy(({ const bool t146716 = ((!truthy(t_67599) || !equal(({ const Value t146711[] = {K_67585, t_67599}; call(G.typeOf_2175, undefined, t146711, uint32_t(2)); }), type_67586)) || !truthy(({ const Value t146712 = K_67585; ({ const Value t146713[] = {Value((X_67598 + (num(G17_67588) / 2.0))), Value(((num(G17_67588) / 2.0) + 18.0))}; invoke(t146712, NM(320), SITE(99322), t146713, uint32_t(2)); }); }))); t146716 ? Value(t146716) : ({ const Value t146714 = get(K_67585, NM(212), SITE(99323)); ({ const Value t146715[] = {Value(function(w10834, "", 1, {Value(X_67598), G17_67588}, 2))}; invoke(t146714, NM(55), SITE(99324), t146715, uint32_t(1)); }); }); }))) {
continue;
}
Value r_67600 = Value(function(w10835, "r", 1, {sd_67592, key7_67589, Value(reinterpret_cast<uint64_t>(i_67597), 0)}, 2)); Value x_67601 = ({ const Value t146717 = K_67585; ({ const Value t146718[] = {Value(X_67598), z_67587}; invoke(t146717, NM(311), SITE(99325), t146718, uint32_t(2)); }); }); Value y_67602 = add(({ const Value t146719 = K_67585; ({ const Value t146720[] = {({ const Value t146721 = get(K_67585, NM(144), SITE(99326)); ({ const Value t146722[] = {Value((X_67598 + (num(G17_67588) / 2.0)))}; invoke(t146721, NM(40), SITE(99327), t146722, uint32_t(1)); }); }), z_67587}; invoke(t146719, NM(312), SITE(99328), t146720, uint32_t(2)); }); }), Value(2.0));
Value on13_67603 = ({ const Value t146723[] = {K_67585, i_67597->v}; call(G.flick_2083, undefined, t146723, uint32_t(2)); });
(void)({ const Value t146724 = K_67585; ({ const Value t146725[] = {glue({type_67586, on13_67603, TX(119), i_67597->v}), x_67601, y_67602, Value(m3_67591), listed({Value((-4.0)), Value(26.0), add(G17_67588, Value(5.0)), Value(2.5)}), Value(function(w10836, "", 2, {f3_67590, r_67600, Value(reinterpret_cast<uint64_t>(i_67597), 0), Value(X_67598), on13_67603}, 2)), Value(function(w10837, "", 1, {x_67601, y_67602, Value(m3_67591), ink_67596, r_67600}, 2))}; invoke(t146724, NM(668), SITE(99329), t146725, uint32_t(7)); }); });
}
} }
return undefined;
}
// dry 67216
Value w10847(const Call& c) { Globals& G = *now_; (void)c;     Value e_67626 = c[0]; 
return ({ const Value t146768 = ({ const Value t146767[] = {e_67626}; call(G.day4_2189, undefined, t146767, uint32_t(1)); }); !truthy(t146768) ? t146768 : Value(less(get(get(e_67626, NM(145), SITE(99361)), NM(128), SITE(99362)), Value(0.1), 0)); });
}
// duster 68164
Value w10894(const Call& c) { Globals& G = *now_; (void)c;     Value t_67742 = c[0]; 
double V4_67743 = 46.0; double L3_67744 = 190.0; double R4_67745 = 85.0; const Value t146906 = listOf(({ const Value t146905[] = {t_67742, Value(V4_67743), Value(L3_67744), Value(R4_67745)}; call(G.lap_2225, undefined, t146905, uint32_t(4)); })); Value x_67746 = element(t146906, 0.0); Value off3_67747 = element(t146906, 1.0); Value h4_67748 = element(t146906, 2.0); double up6_67750 = f10895(x_67746, L3_67744, R4_67745); double dir_67751 = (less(h4_67748, Value(0.0), 0) ? (-1.0) : 1.0);
return made(SHAPE(1685), {x_67746, off3_67747, h4_67748, Value(up6_67750), Value((std::atan((f10895(add(x_67746, Value(dir_67751)), L3_67744, R4_67745) - up6_67750)) * std::fabs(num(h4_67748)))), Value(Jmin(1.0, Jmax(0.0, ((112.0 - std::fabs(num(x_67746))) / 14.0))))});
}
// function 68328
Value w10922(const Call& c) { (void)c;   const double x_67892 = num(c.fn->held_()[0]); const double d_67891 = num(c.fn->held_()[1]);  const Value t147223 = listOf(c[0]); Value a2_67900 = element(t147223, 0.0); Value b_67901 = element(t147223, 1.0); 
return listed({Value((x_67892 + (num(a2_67900) * d_67891))), Value((num(b_67901) - 0.4))});
}
// function 68381
Value w10926(const Call& c) { (void)c;     Value p_67933 = c[0]; Value q2_67934 = c[1]; 
return Value(({ Value t147312 = element(p_67933, 1.0); (num(t147312) - num(element(q2_67934, 1.0))); }));
}
// cliffhouse 68549
Value w10943(const Call& c) { Globals& G = *now_; (void)c;     Value K_68047 = c[0]; Value i_68048 = c[1]; Value T5_68049 = c[2]; 
Value P15_68050 = ({ const Value t147611[] = {K_68047, T5_68049, made(SHAPE(1317), {({ const Value t147612 = K_68047; ({ const Value t147613[] = {Value(0.95), get(T5_68049, NM(250), SITE(99816))}; invoke(t147612, NM(30), SITE(99817), t147613, uint32_t(2)); }); }), Value((less(({ const Value t147614 = T5_68049; ({ const Value t147615[] = {Value(1.0)}; invoke(t147614, NM(152), SITE(99818), t147615, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2231, undefined, t147611, uint32_t(3)); }); Value s2_68051 = get(i_68048, NM(131), SITE(99819)); Value l_68052 = listed({listed({Value((-210.0)), Value((-50.0))}), listed({Value((-190.0)), Value((-22.0))}), listed({Value((-150.0)), Value((-8.0))}), listed({Value((-146.0)), Value(8.0)}), listed({Value((-118.0)), Value(14.0)}), listed({Value((-112.0)), Value(30.0)}), listed({Value((-84.0)), Value(35.0)}), listed({Value((-78.0)), Value(42.0)})});
{ double e_68054 = 0.0;
for (; (e_68054 <= 10.0); (e_68054 = (e_68054 + 1.0))) {
(void)({ const Value t147617 = l_68052; ({ const Value t147618[] = {listed({Value(((-66.0) + (e_68054 * 12.6))), Value((44.0 + (5.0 * num(({ const Value t147619[] = {s2_68051, Value(e_68054)}; call(G.hash_228, undefined, t147619, uint32_t(2)); })))))})}; invoke(t147617, NM(2), SITE(99820), t147618, uint32_t(1)); }); });
} }
(void)({ const Value t147620 = l_68052; ({ const Value t147621[] = {listed({Value(72.0), Value(40.0)}), listed({Value(80.0), Value(26.0)}), listed({Value(112.0), Value(22.0)}), listed({Value(120.0), Value(6.0)}), listed({Value(152.0), Value(0.0)}), listed({Value(180.0), Value((-20.0))}), listed({Value(206.0), Value((-50.0))})}; invoke(t147620, NM(2), SITE(99821), t147621, uint32_t(7)); }); });
(void)({ const Value t147622[] = {K_68047, P15_68050, l_68052, G.RED10_2233, Value(9.0), Value(0.28)}; call(G.beds_2243, undefined, t147622, uint32_t(6)); });
(void)({ const Value t147623 = P15_68050; ({ const Value t147624[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), listed({Value(66.0), Value(40.0), Value(38.0)}), Value(false)}; invoke(t147623, NM(260), SITE(99822), t147624, uint32_t(3)); }); });
Value st4_68053 = listed({Value(206.0), Value(168.0), Value(128.0)});
{ double e_68055 = 0.0;
for (; (e_68055 < 9.0); (e_68055 = (e_68055 + 1.0))) {
{
double a2_68056 = ((-40.0) + (e_68055 * 9.4)); double h4_68057 = (4.0 + (6.0 * num(({ const Value t147626[] = {s2_68051, Value(e_68055), Value(4.0)}; call(G.hash_228, undefined, t147626, uint32_t(3)); })))); double w_68058 = (6.0 + (2.6 * num(({ const Value t147627[] = {s2_68051, Value(e_68055), Value(5.0)}; call(G.hash_228, undefined, t147627, uint32_t(3)); }))));
if ((e_68055 == 3.0)) {
{
(void)({ const Value t147628 = P15_68050; ({ const Value t147629[] = {Value(a2_68056), Value(14.0), Value(6.0), Value(13.0), st4_68053, Value(5.0)}; invoke(t147628, NM(270), SITE(99823), t147629, uint32_t(6)); }); });
(void)({ const Value t147630 = P15_68050; ({ const Value t147631[] = {Value((a2_68056 + 2.4)), Value(22.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.3), Value(1.0), made(SHAPE(1322), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t147630, NM(269), SITE(99824), t147631, uint32_t(10)); }); });
continue;
}
}
(void)({ const Value t147632 = P15_68050; ({ const Value t147633[] = {Value(a2_68056), Value(14.0), Value(w_68058), Value(h4_68057), (truthy(double(i32(e_68055) & i32(1.0))) ? st4_68053 : listed({Value(190.0), Value(150.0), Value(112.0)}))}; invoke(t147632, NM(107), SITE(99825), t147633, uint32_t(5)); }); });
(void)({ const Value t147634 = P15_68050; ({ const Value t147635[] = {Value((a2_68056 + 1.4)), Value(15.4), Value(2.0), Value(((h4_68057 > 7.0) ? 2.0 : 1.0)), Value(2.8), Value(3.4), Value(0.9), Value(1.3), Value(1.0), made(SHAPE(1322), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t147634, NM(269), SITE(99826), t147635, uint32_t(10)); }); });
}
} }
(void)({ const Value t147636 = P15_68050; ({ const Value t147637[] = {listed({listed({listed({Value((-14.0)), Value(14.0)}), listed({Value((-12.6)), Value(22.0)})}), listed({listed({Value((-13.0)), Value(14.0)}), listed({Value((-11.6)), Value(22.0)})}), listed({listed({Value(21.0), Value(14.0)}), listed({Value(22.0), Value(20.0)})}), listed({listed({Value(22.0), Value(14.0)}), listed({Value(23.0), Value(20.0)})})}), listed({Value(120.0), Value(88.0), Value(64.0)}), Value(1.0)}; invoke(t147636, NM(261), SITE(99827), t147637, uint32_t(3)); }); });
(void)({ const Value t147638 = P15_68050; ({ const Value t147639[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), Value(0.16), Value(0.3)}; invoke(t147638, NM(267), SITE(99828), t147639, uint32_t(3)); }); });
return undefined;
}
// day7 69695
Value w11049(const Call& c) { (void)c;     Value K_68718 = c[0]; 
return Value(less(get(get(K_68718, NM(186), SITE(101049)), NM(367), SITE(101050)), Value((-2.0)), 1));
}
// car 69770
Value w11066(const Call& c) { (void)c;     Value P15_68817 = c[0]; Value a2_68818 = c[1]; Value len2_68819 = c[2]; Value q2_68820 = c[3]; Value t149763 = c[4]; if (t149763.undef()) t149763 = Value(1.45); Value top3_68821 = t149763; Value t149764 = c[5]; if (t149764.undef()) t149764 = Value(object()); Value o_68822 = t149764; 
(void)({ const Value t149765 = P15_68817; ({ const Value t149766[] = {listed({listed({Value((num(a2_68818) - (num(len2_68819) / 2.0))), Value(0.35)}), listed({Value((num(a2_68818) - (num(len2_68819) / 2.0))), Value(0.85)}), listed({Value(((num(a2_68818) - (num(len2_68819) / 2.0)) + 0.35)), Value(1.0)}), listed({Value((num(a2_68818) - (num(len2_68819) * 0.33))), Value(1.02)}), listed({Value((num(a2_68818) - (num(len2_68819) * 0.24))), top3_68821}), listed({add(a2_68818, Value((num(len2_68819) * num(({ const Value t149767 = get(o_68822, NM(90), SITE(101170)); truthy(t149767) ? t149767 : Value(0.16); }))))), top3_68821}), listed({add(a2_68818, Value((num(len2_68819) * num(add(({ const Value t149768 = get(o_68822, NM(90), SITE(101171)); truthy(t149768) ? t149768 : Value(0.16); }), Value(0.09)))))), Value(1.0)}), listed({Value((num(add(a2_68818, Value((num(len2_68819) / 2.0)))) - 0.3)), Value(0.9)}), listed({add(a2_68818, Value((num(len2_68819) / 2.0))), Value(0.7)}), listed({add(a2_68818, Value((num(len2_68819) / 2.0))), Value(0.35)})}), q2_68820}; invoke(t149765, NM(260), SITE(101172), t149766, uint32_t(2)); }); });
(void)({ const Value t149769 = P15_68817; ({ const Value t149770[] = {listed({listed({Value((num(a2_68818) - (num(len2_68819) * 0.3))), Value(1.02)}), listed({Value((num(a2_68818) - (num(len2_68819) * 0.225))), Value((num(top3_68821) - 0.1))}), listed({add(a2_68818, Value((num(len2_68819) * (num(({ const Value t149771 = get(o_68822, NM(90), SITE(101173)); truthy(t149771) ? t149771 : Value(0.16); })) - 0.01)))), Value((num(top3_68821) - 0.1))}), listed({add(a2_68818, Value((num(len2_68819) * num(add(({ const Value t149772 = get(o_68822, NM(90), SITE(101174)); truthy(t149772) ? t149772 : Value(0.16); }), Value(0.065)))))), Value(1.02)})}), listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t149769, NM(260), SITE(101175), t149770, uint32_t(2)); }); });
for (Walk t149773(listed({Value((((-num(len2_68819)) / 2.0) + 0.85)), Value(((num(len2_68819) / 2.0) - 0.95))})); t149773.next();) { Value b_68823 = t149773.now();
{
(void)({ const Value t149774 = P15_68817; ({ const Value t149775[] = {add(a2_68818, b_68823), Value(0.33), Value(0.33), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t149774, NM(246), SITE(101176), t149775, uint32_t(4)); }); });
(void)({ const Value t149776 = P15_68817; ({ const Value t149777[] = {add(a2_68818, b_68823), Value(0.33), Value(0.16), listed({Value(176.0), Value(178.0), Value(178.0)}), Value(false)}; invoke(t149776, NM(246), SITE(101177), t149777, uint32_t(5)); }); });
}
}
(void)({ const Value t149778 = P15_68817; ({ const Value t149779[] = {add(a2_68818, Value((num(len2_68819) / 2.0))), Value(0.68), Value(1.6), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t149778, NM(272), SITE(101178), t149779, uint32_t(4)); }); });
(void)({ const Value t149780 = P15_68817; ({ const Value t149781[] = {Value((num(a2_68818) - (num(len2_68819) / 2.0))), Value(0.74), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t149780, NM(272), SITE(101179), t149781, uint32_t(4)); }); });
return undefined;
}
// mapreaders 70116
Value w11104(const Call& c) { Globals& G = *now_; (void)c;     Value K_69027 = c[0]; Value q2_69028 = c[1]; Value T5_69029 = c[2]; 
Value P15_69030 = f128(K_69027, T5_69029, undefined);
(void)({ const Value t150254[] = {K_69027, q2_69028, Value((-0.4)), made(SHAPE(1651), {Value(1.0), TX(63), TX(76)})}; call(G.one4_2257, undefined, t150254, uint32_t(4)); });
(void)({ const Value t150255[] = {K_69027, q2_69028, Value(0.7), made(SHAPE(1331), {Value((-1.0)), TX(666)}), Value(1.0)}; call(G.one4_2257, undefined, t150255, uint32_t(5)); });
(void)({ const Value t150256 = P15_69030; ({ const Value t150257[] = {Value((-0.1)), Value(1.0), Value(0.8), Value(0.5), listed({Value(230.0), Value(226.0), Value(210.0)})}; invoke(t150256, NM(107), SITE(101493), t150257, uint32_t(5)); }); });
(void)({ const Value t150258 = P15_69030; ({ const Value t150259[] = {Value((-1.6)), Value(0.0), Value(0.4), Value(0.7), listed({Value(190.0), Value(60.0), Value(70.0)})}; invoke(t150258, NM(107), SITE(101494), t150259, uint32_t(5)); }); });
(void)({ const Value t150260 = P15_69030; ({ const Value t150261[] = {Value(1.4), Value(0.0), Value(0.4), Value(0.7), listed({Value(60.0), Value(90.0), Value(130.0)})}; invoke(t150260, NM(107), SITE(101495), t150261, uint32_t(5)); }); });
return undefined;
}
// farmstand 70723
Value w11174(const Call& c) { Globals& G = *now_; (void)c;     Value K_69402 = c[0]; Value q2_69403 = c[1]; Value T5_69404 = c[2]; 
Value P15_69405 = f128(K_69402, T5_69404, undefined);
(void)({ const Value t151207 = P15_69405; ({ const Value t151208[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(1.6)}; invoke(t151207, NM(261), SITE(102062), t151208, uint32_t(3)); }); });
(void)({ const Value t151209 = P15_69405; ({ const Value t151210[] = {listed({listed({Value((-2.9)), Value(2.3)}), listed({Value((-2.6)), Value(2.8)}), listed({Value(2.6), Value(2.8)}), listed({Value(2.9), Value(2.3)})}), listed({Value(92.0), Value(130.0), Value(90.0)})}; invoke(t151209, NM(260), SITE(102063), t151210, uint32_t(2)); }); });
(void)({ const Value t151211[] = {P15_69405, Value((-2.2)), Value(4.4)}; call(G.table5_2265, undefined, t151211, uint32_t(3)); });
{ double e_69406 = 0.0;
for (; (e_69406 < 6.0); (e_69406 = (e_69406 + 1.0))) {
(void)({ const Value t151213 = P15_69405; ({ const Value t151214[] = {Value(((-1.9) + (e_69406 * 0.36))), Value(0.92), Value(0.17), Value(0.14), listed({Value(96.0), Value(140.0), Value(74.0)}), Value(false)}; invoke(t151213, NM(263), SITE(102064), t151214, uint32_t(6)); }); });
} }
{ double e_69407 = 0.0;
for (; (e_69407 < 6.0); (e_69407 = (e_69407 + 1.0))) {
(void)({ const Value t151216 = P15_69405; ({ const Value t151217[] = {Value((0.4 + (e_69407 * 0.24))), Value(0.8), Value(0.14), Value(0.4), listed({Value(232.0), Value(200.0), Value(90.0)}), Value(false)}; invoke(t151216, NM(107), SITE(102065), t151217, uint32_t(6)); }); });
} }
(void)({ const Value t151218 = P15_69405; ({ const Value t151219[] = {Value(1.98), Value(0.92), Value(0.18), Value(0.15), listed({Value(226.0), Value(130.0), Value(50.0)}), Value(false)}; invoke(t151218, NM(263), SITE(102066), t151219, uint32_t(6)); }); });
(void)({ const Value t151220[] = {P15_69405, TX(7953), Value(4.2), Value(0.9), Value(0.42), listed({Value(160.0), Value(60.0), Value(48.0)}), Value(0.0)}; call(G.board4_2263, undefined, t151220, uint32_t(7)); });
if (truthy(({ const Value t151221[] = {K_69402}; call(G.out5_2254, undefined, t151221, uint32_t(1)); }))) {
{
(void)({ const Value t151222[] = {K_69402, q2_69403, Value((-3.2)), made(SHAPE(1641), {Value(1.0), Value(2.0), TX(6692)})}; call(G.one4_2257, undefined, t151222, uint32_t(4)); });
(void)({ const Value t151223[] = {K_69402, q2_69403, Value(2.9), made(SHAPE(209), {Value((-1.0))}), Value(1.0)}; call(G.one4_2257, undefined, t151223, uint32_t(5)); });
}
}
return undefined;
}
// function 71217
Value w11224(const Call& c) { (void)c;     Value a2_69719 = c[0]; 
return listed({listed({a2_69719, Value(4.0)}), listed({a2_69719, Value(70.0)})});
}
// day9 71815
Value w11259(const Call& c) { (void)c;     Value e_69960 = c[0]; 
return Value(less(get(e_69960, NM(218), SITE(103027)), Value(0.6), 0));
}
// tuft 72378
Value w11304(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70182 = c[0]; 
Value L3_70183 = Value(array()); double n3_70184 = 15.0;
{ double i_70185 = 0.0;
for (; (i_70185 < n3_70184); (i_70185 = (i_70185 + 1.0))) {
{
double u_70186 = (((({ double t153004 = i_70185; (t153004 + (0.7 * (num(({ const Value t153003[] = {s2_70182, Value(i_70185)}; call(G.hash_228, undefined, t153003, uint32_t(2)); })) - 0.5))); }) / (n3_70184 - 1.0)) * 2.0) - 1.0); double r_70187 = (0.55 + ((0.45 * num(({ const Value t153005[] = {s2_70182, Value(i_70185), Value(2.0)}; call(G.hash_228, undefined, t153005, uint32_t(3)); }))) * (1.15 - (0.5 * std::fabs(u_70186))))); double x_70188 = (u_70186 * (0.34 + (0.3 * num(({ const Value t153006[] = {s2_70182, Value(i_70185), Value(3.0)}; call(G.hash_228, undefined, t153006, uint32_t(3)); }))))); double y_70189 = (r_70187 * (1.0 - ((0.28 * u_70186) * u_70186))); double b_70190 = (u_70186 * 0.2); double w_70191 = 0.026;
(void)({ const Value t153007 = L3_70183; ({ const Value t153008[] = {listed({listed({Value((b_70190 - w_70191)), Value(0.0)}), listed({Value(((b_70190 + ((x_70188 - b_70190) * 0.22)) - (w_70191 * 0.8))), Value((y_70189 * 0.6))}), listed({Value((x_70188 - (Jsign(u_70186) * 0.01))), Value(y_70189)}), listed({Value(((b_70190 + ((x_70188 - b_70190) * 0.22)) + (w_70191 * 0.8))), Value((y_70189 * 0.58))}), listed({Value((b_70190 + w_70191)), Value(0.0)})})}; invoke(t153007, NM(2), SITE(103093), t153008, uint32_t(1)); }); });
}
} }
return ({ const Value t153009[] = {({ const Value t153010[] = {L3_70183}; call(G.many2_2307, undefined, t153010, uint32_t(1)); }), listed({listed({Value((-0.46)), Value(0.0)}), listed({Value((-0.6)), Value(0.4)}), listed({Value((-0.34)), Value(0.72)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.06), Value(0.9)}), listed({Value(0.3), Value(0.66)}), listed({Value(0.56), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}; call(G.far3_2311, undefined, t153009, uint32_t(2)); });
}
// tuft 72443
Value w11333(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153087[] = {({ const Value t153088[] = {Value(8.0), G.tuft_2324}; call(G.set6_2306, undefined, t153088, uint32_t(2)); })}; call(G.bare2_2330, undefined, t153087, uint32_t(1)); });
}
// termites 72851
Value w11387(const Call& c) { Globals& G = *now_; (void)c;     Value K_70463 = c[0]; Value q2_70464 = c[1]; Value T5_70465 = c[2]; 
Value P15_70466 = ({ const Value t153404[] = {K_70463, q2_70464, T5_70465}; call(G.straight2_2350, undefined, t153404, uint32_t(3)); }); Value n3_70467 = ({ const Value t153405[] = {T5_70465, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_2351, undefined, t153405, uint32_t(4)); });
{ double j_70468 = 0.0;
for (; less(Value(j_70468), n3_70467, 0); (j_70468 = (j_70468 + 1.0))) {
{
double x_70469 = (j_70468 * 3.4); double h4_70470 = (1.3 + (1.7 * num(({ const Value t153407 = T5_70465; ({ const Value t153408[] = {Value((3.0 + j_70468))}; invoke(t153407, NM(152), SITE(103285), t153408, uint32_t(1)); }); })))); Value l_70471 = Value(array()); Value r_70472 = Value(array());
{ double e_70473 = 0.0;
for (; (e_70473 <= 6.0); (e_70473 = (e_70473 + 1.0))) {
{
double u_70474 = (e_70473 / 6.0); double w_70475 = (((Jpow((1.0 - u_70474), 0.7) * h4_70470) * 0.36) + 0.05);
(void)({ const Value t153410 = l_70471; ({ const Value t153411[] = {listed({Value(((x_70469 - (w_70475 * (0.85 + (0.3 * num(({ const Value t153412 = T5_70465; ({ const Value t153413[] = {Value(({ double t153414 = (10.0 + (j_70468 * 9.0)); (t153414 + e_70473); }))}; invoke(t153412, NM(152), SITE(103286), t153413, uint32_t(1)); }); })))))) + (u_70474 * 0.14))), Value((u_70474 * h4_70470))})}; invoke(t153410, NM(2), SITE(103287), t153411, uint32_t(1)); }); });
(void)({ const Value t153415 = r_70472; ({ const Value t153416[] = {listed({Value(((x_70469 + (w_70475 * (0.85 + (0.3 * num(({ const Value t153417 = T5_70465; ({ const Value t153418[] = {Value(({ double t153419 = (40.0 + (j_70468 * 9.0)); (t153419 + e_70473); }))}; invoke(t153417, NM(152), SITE(103288), t153418, uint32_t(1)); }); })))))) + (u_70474 * 0.14))), Value((u_70474 * h4_70470))})}; invoke(t153415, NM(1002), SITE(103289), t153416, uint32_t(1)); }); });
}
} }
(void)({ const Value t153420 = T5_70465; ({ const Value t153421[] = {({ const Value t153422 = P15_70466; ({ const Value t153423[] = {Value(x_70469)}; invoke(t153422, NM(108), SITE(103290), t153423, uint32_t(1)); }); }), ({ const Value t153424 = P15_70466; ({ const Value t153425[] = {Value(0.0)}; invoke(t153424, NM(256), SITE(103291), t153425, uint32_t(1)); }); }), Value(0.9)}; invoke(t153420, NM(330), SITE(103292), t153421, uint32_t(3)); }); });
(void)({ const Value t153426 = P15_70466; ({ const Value t153427[] = {({ Arr* t153428 = array(2); spread(t153428, l_70471); spread(t153428, r_70472); Value{t153428}; }), ({ const Value t153429 = T5_70465; ({ const Value t153430[] = {listed({Value(176.0), Value(104.0), Value(68.0)})}; invoke(t153429, NM(176), SITE(103293), t153430, uint32_t(1)); }); })}; invoke(t153426, NM(260), SITE(103294), t153427, uint32_t(2)); }); });
(void)({ const Value t153431 = P15_70466; ({ const Value t153432[] = {({ Arr* t153433 = array(3); t153433->push(listed({Value((x_70469 + 0.1)), Value((h4_70470 * 0.98))})); spread(t153433, ({ const Value t153434 = r_70472; ({ const Value t153435[] = {Value(0.0), Value(7.0)}; invoke(t153434, NM(226), SITE(103295), t153435, uint32_t(2)); }); })); t153433->push(listed({Value((x_70469 + 0.1)), Value(0.0)})); Value{t153433}; }), ({ const Value t153436 = K_70463; ({ const Value t153437[] = {G.BLACK9_2340, Value(0.15)}; invoke(t153436, NM(248), SITE(103296), t153437, uint32_t(2)); }); }), Value(false)}; invoke(t153431, NM(260), SITE(103297), t153432, uint32_t(3)); }); });
}
} }
return undefined;
}
// springboks 72907
Value w11403(const Call& c) { Globals& G = *now_; (void)c;     Value K_70517 = c[0]; Value q2_70518 = c[1]; Value T5_70519 = c[2]; 
Value n3_70520 = ({ const Value t153494[] = {T5_70519, Value(1.0), Value(5.0), Value(12.0)}; call(G.some_2351, undefined, t153494, uint32_t(4)); });
(void)f2712(K_70517, q2_70518, T5_70519, TX(8033), n3_70520, 28.0, undefined);
double t_70521 = Jmod(num(({ double t153497 = (num(get(K_70517, NM(148), SITE(103334))) * 0.045); add(Value(t153497), ({ const Value t153495 = T5_70519; ({ const Value t153496[] = {Value(3.0)}; invoke(t153495, NM(152), SITE(103335), t153496, uint32_t(1)); }); })); })), 1.0);
if ((t_70521 < 0.3)) {
{ double j_70522 = 0.0;
for (; (j_70522 < 3.0); (j_70522 = (j_70522 + 1.0))) {
{
double d_70523 = (less(({ const Value t153499 = T5_70519; ({ const Value t153500[] = {Value(4.0)}; invoke(t153499, NM(152), SITE(103336), t153500, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double a2_70524 = (((t_70521 / 0.3) * 60.0) + (j_70522 * (-3.6))); double h4_70525 = std::fabs(std::sin(({ double t153501 = (num(get(K_70517, NM(148), SITE(103337))) * 3.6); (t153501 + j_70522); })));
if (((a2_70524 > 0.0) && (a2_70524 < 52.0))) {
(void)({ const Value t153502 = K_70517; ({ const Value t153503[] = {TX(8033), add(get(q2_70518, NM(77), SITE(103338)), Value((d_70523 * (a2_70524 - 26.0)))), Value((num(get(q2_70518, NM(133), SITE(103339))) - 1.0)), made(SHAPE(1779), {Value(d_70523), Value((1.5 * h4_70525)), ({ 0.0; undefined; })})}; invoke(t153502, NM(973), SITE(103340), t153503, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// barber 73186
Value w11444(const Call& c) { Globals& G = *now_; (void)c;     Value K_70740 = c[0]; Value q2_70741 = c[1]; Value T5_70742 = c[2]; 
Value P15_70743 = ({ const Value t154214[] = {K_70740, q2_70741, T5_70742}; call(G.straight2_2350, undefined, t154214, uint32_t(3)); });
(void)({ const Value t154215 = P15_70743; ({ const Value t154216[] = {Value((-1.5)), Value(0.0), Value(3.0), Value(2.5), ({ const Value t154217 = T5_70742; ({ const Value t154218[] = {listed({Value(70.0), Value(128.0), Value(146.0)})}; invoke(t154217, NM(176), SITE(103789), t154218, uint32_t(1)); }); })}; invoke(t154215, NM(107), SITE(103790), t154216, uint32_t(5)); }); });
(void)({ const Value t154219 = P15_70743; ({ const Value t154220[] = {listed({listed({Value((-1.8)), Value(2.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(1.6), Value(2.8)}), listed({Value(1.9), Value(2.5)})}), ({ const Value t154221 = T5_70742; ({ const Value t154222[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t154221, NM(176), SITE(103791), t154222, uint32_t(1)); }); })}; invoke(t154219, NM(260), SITE(103792), t154220, uint32_t(2)); }); });
(void)({ const Value t154223 = P15_70743; ({ const Value t154224[] = {Value((-0.9)), Value(0.0), Value(1.5), Value(1.95), ({ const Value t154225 = T5_70742; ({ const Value t154226[] = {listed({Value(44.0), Value(42.0), Value(44.0)})}; invoke(t154225, NM(176), SITE(103793), t154226, uint32_t(1)); }); })}; invoke(t154223, NM(107), SITE(103794), t154224, uint32_t(5)); }); });
(void)({ const Value t154227 = P15_70743; ({ const Value t154228[] = {TX(8058), Value(0.0), Value(2.08), Value(0.34), ({ const Value t154229 = K_70740; ({ const Value t154230[] = {G.WHITE11_2338, Value(0.9)}; invoke(t154229, NM(248), SITE(103795), t154230, uint32_t(2)); }); })}; invoke(t154227, NM(37), SITE(103796), t154228, uint32_t(5)); }); });
(void)({ const Value t154231 = K_70740; ({ const Value t154232[] = {Value((num(get(q2_70741, NM(77), SITE(103797))) - 0.2)), get(q2_70741, NM(133), SITE(103798)), ({ Obj* t154233 = object(4); copyInto(t154233, ({ const Value t154234 = K_70740; ({ const Value t154235[] = {get(q2_70741, NM(135), SITE(103799))}; invoke(t154234, NM(368), SITE(103800), t154235, uint32_t(1)); }); })); t154233->put(NM(138), TX(921)); t154233->put(NM(567), TX(1099)); t154233->put(NM(86), TX(8059)); Value{t154233}; })}; invoke(t154231, NM(151), SITE(103801), t154232, uint32_t(3)); }); });
(void)({ const Value t154236 = K_70740; ({ const Value t154237[] = {add(get(q2_70741, NM(77), SITE(103802)), Value(0.5)), Value((num(get(q2_70741, NM(133), SITE(103803))) - 0.1)), ({ Obj* t154238 = object(3); copyInto(t154238, ({ const Value t154239 = K_70740; ({ const Value t154240[] = {add(get(q2_70741, NM(135), SITE(103804)), Value(1.0))}; invoke(t154239, NM(368), SITE(103805), t154240, uint32_t(1)); }); })); t154238->put(NM(138), TX(666)); t154238->put(NM(139), Value((-1.0))); Value{t154238}; })}; invoke(t154236, NM(151), SITE(103806), t154237, uint32_t(3)); }); });
(void)({ const Value t154241 = P15_70743; ({ const Value t154242[] = {Value(1.05), Value(1.4), Value(0.24), ({ const Value t154243 = T5_70742; ({ const Value t154244[] = {listed({Value(226.0), Value(196.0), Value(150.0)})}; invoke(t154243, NM(176), SITE(103807), t154244, uint32_t(1)); }); }), Value(true)}; invoke(t154241, NM(246), SITE(103808), t154242, uint32_t(5)); }); });
(void)({ const Value t154245 = P15_70743; ({ const Value t154246[] = {listed({listed({Value(0.84), Value(1.42)}), listed({Value(0.9), Value(1.66)}), listed({Value(1.2), Value(1.66)}), listed({Value(1.26), Value(1.42)})}), ({ const Value t154247 = T5_70742; ({ const Value t154248[] = {listed({Value(38.0), Value(32.0), Value(30.0)})}; invoke(t154247, NM(176), SITE(103809), t154248, uint32_t(1)); }); })}; invoke(t154245, NM(260), SITE(103810), t154246, uint32_t(2)); }); });
return undefined;
}
// function 73754
Value w11512(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71111 = c.fn->held_()[0]; const Value i_71112 = c.fn->held_()[1]; const Value T5_71113 = c.fn->held_()[2];   
return ({ const Value t155370 = G.things5_2378; ({ const Value t155371[] = {K_71111, i_71112, T5_71113}; invoke(t155370, NM(3073), SITE(104584), t155371, uint32_t(3)); }); });
}
// X 74620
double f11560(Value e_71432, Value i_71422, Value w_71424, double n3_71427) { 
return ({ double t156429 = (num(get(i_71422, NM(77), SITE(105281))) - num(w_71424)); (t156429 + (((2.0 * num(w_71424)) * num(e_71432)) / n3_71427)); });
}
// function 74635
Value w11563(const Call& c) { Globals& G = *now_; (void)c;   const Value heap5_71439 = c.fn->held_()[0]; const Value w_71437 = c.fn->held_()[1]; const Value g_71436 = c.fn->held_()[2]; const Value always_71438 = c.fn->held_()[3];  Value K_71440 = c[0]; Value i_71441 = c[1]; Value T5_71442 = c[2]; 
Value f3_71443 = (truthy(({ const Value t156438 = heap5_71439; !truthy(t156438) ? t156438 : call(heap5_71439, undefined, nullptr, uint32_t(0)); })) ? Value(function(w11564, "", 3, {w_71437, g_71436}, 2)) : g_71436);
if ((less(get(i_71441, NM(133), SITE(105288)), Value(92.0), 1) || (!truthy(always_71438) && !truthy(({ const Value t156439 = get(K_71440, NM(212), SITE(105289)); ({ const Value t156440[] = {Value(function(w11565, "", 1, {i_71441}, 2))}; invoke(t156439, NM(55), SITE(105290), t156440, uint32_t(1)); }); }))))) {
return ({ const Value t156441[] = {K_71440, i_71441, T5_71442}; call(f3_71443, undefined, t156441, uint32_t(3)); });
}
Value y_71445 = ({ const Value t156442 = K_71440; ({ const Value t156443[] = {({ const Value t156444 = get(K_71440, NM(144), SITE(105291)); ({ const Value t156445[] = {get(i_71441, NM(77), SITE(105292))}; invoke(t156444, NM(40), SITE(105293), t156445, uint32_t(1)); }); }), get(i_71441, NM(133), SITE(105294))}; invoke(t156442, NM(312), SITE(105295), t156443, uint32_t(2)); }); });
if (less(y_71445, Value(({ Value t156446 = get(T5_71442, NM(8), SITE(105296)); (num(t156446) - (0.1 * num(get(T5_71442, NM(250), SITE(105297))))); })), 1)) {
return ({ const Value t156447[] = {K_71440, i_71441, T5_71442}; call(f3_71443, undefined, t156447, uint32_t(3)); });
}
const Value t156448 = K_71440; needObject(t156448); Value c2_71446 = get(t156448, NM(154), SITE(105298)); Value Q4_71448 = ({ const Value t156449 = global(NM(50), SITE(105299)); ({ const Value t156450[] = {K_71440}; invoke(t156449, NM(1513), SITE(105300), t156450, uint32_t(1)); }); }); Value mat5_71449 = ({ const Value t156451[] = {K_71440}; call(G.near5_2077, undefined, t156451, uint32_t(1)); });
(void)({ const Value t156452 = Value(function(w11568, "", 3, {K_71440, c2_71446, i_71441}, 2)); set(Q4_71448, NM(151), t156452, SITE(105301)); t156452; });
(void)({ const Value t156453 = Value(function(w11570, "", 4, {K_71440, c2_71446, i_71441}, 2)); set(Q4_71448, NM(973), t156453, SITE(105302)); t156453; });
(void)({ const Value t156454 = Value(function(w11572, "", 3, {K_71440, i_71441}, 2)); set(Q4_71448, NM(1501), t156454, SITE(105303)); t156454; });
(void)({ const Value t156456 = ({ const Value t156455[] = {listed({Value(136.0), Value(130.0), Value(120.0)})}; call(mat5_71449, undefined, t156455, uint32_t(1)); }); set(c2_71446, NM(25), t156456, SITE(105304)); t156456; });
(void)({ const Value t156457 = c2_71446; ({ const Value t156458[] = {Value(({ Value t156459 = get(T5_71442, NM(108), SITE(105305)); (num(t156459) - (num(w_71437) * num(get(T5_71442, NM(250), SITE(105306))))); })), y_71445, Value(({ double t156460 = (2.0 * num(w_71437)); (t156460 * num(get(T5_71442, NM(250), SITE(105307)))); })), Value(((num(get(T5_71442, NM(8), SITE(105308))) - num(y_71445)) + 2.0))}; invoke(t156457, NM(44), SITE(105309), t156458, uint32_t(4)); }); });
(void)({ const Value t156462 = ({ const Value t156461[] = {listed({Value(164.0), Value(158.0), Value(146.0)})}; call(mat5_71449, undefined, t156461, uint32_t(1)); }); set(c2_71446, NM(25), t156462, SITE(105310)); t156462; });
(void)({ const Value t156463 = c2_71446; ({ const Value t156464[] = {Value(({ Value t156465 = get(T5_71442, NM(108), SITE(105311)); (num(t156465) - (num(w_71437) * num(get(T5_71442, NM(250), SITE(105312))))); })), y_71445, Value(({ double t156466 = (2.0 * num(w_71437)); (t156466 * num(get(T5_71442, NM(250), SITE(105313)))); })), Value(Jmax(1.0, (0.22 * num(get(T5_71442, NM(250), SITE(105314))))))}; invoke(t156463, NM(44), SITE(105315), t156464, uint32_t(4)); }); });
(void)({ const Value t156467[] = {Q4_71448, i_71441, ({ Obj* t156468 = object(2); copyInto(t156468, T5_71442); t156468->put(NM(8), y_71445); Value{t156468}; })}; call(g_71436, undefined, t156467, uint32_t(3)); });
return undefined;
}
// function 74928
Value w11612(const Call& c) { (void)c;   const Value P15_71579 = c.fn->held_()[0]; const Value K_71581 = c.fn->held_()[1]; const Value S37_71578 = c.fn->held_()[2]; const Value cane2_71582 = c.fn->held_()[3]; const Value mat5_71580 = c.fn->held_()[4];   
{ double e_71583 = 0.0;
for (; (e_71583 < 3.0); (e_71583 = (e_71583 + 1.0))) {
{
double x_71584 = ((-1.6) + (e_71583 * 1.35));
(void)({ const Value t156775 = P15_71579; ({ const Value t156776[] = {listed({listed({Value((x_71584 - 0.56)), Value(0.0)}), listed({Value((x_71584 - 0.54)), Value(0.4)}), listed({Value((x_71584 - 0.3)), Value(0.68)}), listed({Value((x_71584 + 0.3)), Value(0.68)}), listed({Value((x_71584 + 0.54)), Value(0.4)}), listed({Value((x_71584 + 0.56)), Value(0.0)})}), ({ const Value t156777 = K_71581; ({ const Value t156778[] = {({ const Value t156779 = get(K_71581, NM(186), SITE(105484)); ({ const Value t156780[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t156779, NM(282), SITE(105485), t156780, uint32_t(1)); }); }), Value(0.35)}; invoke(t156777, NM(248), SITE(105486), t156778, uint32_t(2)); }); })}; invoke(t156775, NM(260), SITE(105487), t156776, uint32_t(2)); }); });
(void)({ const Value t156781 = K_71581; ({ const Value t156782[] = {TX(1084), Value((num(add(get(S37_71578, NM(108), SITE(105488)), Value(x_71584))) - 0.14)), get(S37_71578, NM(133), SITE(105489)), made(SHAPE(1787), {Value((truthy(double(i32(e_71583) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t156783 = (num(get(K_71581, NM(148), SITE(105490))) * 1.6); (t156783 + (e_71583 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t156785 = listed({TX(8046), TX(51), TX(8039)}); element(t156785, Jmod(num(({ double t156784 = e_71583; add(Value(t156784), get(S37_71578, NM(135), SITE(105491))); })), 3.0)); })})}; invoke(t156781, NM(973), SITE(105492), t156782, uint32_t(4)); }); });
(void)({ const Value t156786 = P15_71579; ({ const Value t156787[] = {({ const Value t156790 = ({ const Value t156788 = global(NM(169), SITE(105493)); ({ const Value t156789[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w11613, "", 2, {Value(x_71584)}, 2))}; invoke(t156788, NM(125), SITE(105494), t156789, uint32_t(2)); }); }); ({ const Value t156791[] = {listed({listed({listed({Value((x_71584 - 0.56)), Value(0.3)}), listed({Value((x_71584 + 0.56)), Value(0.3)})}), listed({listed({Value((x_71584 - 0.3)), Value(0.68)}), listed({Value((x_71584 + 0.3)), Value(0.68)})})})}; invoke(t156790, NM(402), SITE(105495), t156791, uint32_t(1)); }); }), cane2_71582, Value(1.0)}; invoke(t156786, NM(261), SITE(105496), t156787, uint32_t(3)); }); });
}
} }
{ double e_71587 = 0.0;
for (; (e_71587 < 2.0); (e_71587 = (e_71587 + 1.0))) {
{
double t_71588 = ({ double t156793 = (num(get(K_71581, NM(148), SITE(105497))) * 0.3); (t156793 + (e_71587 * 2.0)); });
(void)({ const Value t156794 = K_71581; ({ const Value t156795[] = {TX(1084), add(({ Value t156796 = add(get(S37_71578, NM(108), SITE(105498)), Value(2.1)); add(t156796, Value((e_71587 * 0.8))); }), Value((0.4 * std::sin(t_71588)))), Value((num(get(S37_71578, NM(133), SITE(105499))) - 0.8)), made(SHAPE(1787), {Value(((std::cos(t_71588) > 0.0) ? 1.0 : (-1.0))), Value((t_71588 * 6.0)), Value(((std::sin(({ double t156797 = (num(get(K_71581, NM(148), SITE(105500))) * 1.9); (t156797 + e_71587); })) > 0.1) ? 1.0 : 0.0)), ({ Value t156798 = listed({TX(8101), TX(457)}); element(t156798, e_71587); })})}; invoke(t156794, NM(973), SITE(105501), t156795, uint32_t(4)); }); });
}
} }
(void)({ const Value t156799 = P15_71579; ({ const Value t156800[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.14)}), listed({Value(1.9), Value(0.14)}), listed({Value(1.8), Value(0.0)})}), ({ const Value t156801[] = {listed({Value(70.0), Value(116.0), Value(166.0)})}; call(mat5_71580, undefined, t156801, uint32_t(1)); })}; invoke(t156799, NM(260), SITE(105502), t156800, uint32_t(2)); }); });
return undefined;
}
// kiosk 74959
Value w11616(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71593 = c[0]; 
const Value t156827 = S37_71593; needObject(t156827); Value P15_71594 = get(t156827, NM(663), SITE(105529)); Value mat5_71595 = get(t156827, NM(255), SITE(105530)); Value K_71596 = get(t156827, NM(1016), SITE(105531)); Value q2_71597 = ({ Value t156828 = listed({listed({Value(58.0), Value(118.0), Value(160.0)}), listed({Value(206.0), Value(98.0), Value(52.0)}), listed({Value(82.0), Value(138.0), Value(92.0)}), listed({Value(226.0), Value(178.0), Value(66.0)})}); element(t156828, double(i32(num(get(S37_71593, NM(135), SITE(105532)))) & i32(3.0))); }); double w_71598 = 2.3;
(void)({ const Value t156829 = P15_71594; ({ const Value t156830[] = {Value(((-w_71598) / 2.0)), Value(0.08), Value(w_71598), Value(2.3), ({ const Value t156831[] = {q2_71597}; call(mat5_71595, undefined, t156831, uint32_t(1)); })}; invoke(t156829, NM(107), SITE(105533), t156830, uint32_t(5)); }); });
(void)({ const Value t156832 = P15_71594; ({ const Value t156833[] = {Value((((-w_71598) / 2.0) + 0.25)), Value(1.0), Value((w_71598 - 0.5)), Value(0.85), ({ const Value t156834 = K_71596; ({ const Value t156835[] = {({ const Value t156836 = K_71596; ({ const Value t156837[] = {({ const Value t156838 = get(K_71596, NM(186), SITE(105534)); ({ const Value t156839[] = {listed({Value(56.0), Value(52.0), Value(54.0)})}; invoke(t156838, NM(282), SITE(105535), t156839, uint32_t(1)); }); }), G.WARM13_2387, Value(({ double t156840 = (0.75 * num(get(S37_71593, NM(219), SITE(105536)))); (t156840 * (0.3 + (0.7 * num(get(S37_71593, NM(951), SITE(105537)))))); }))}; invoke(t156836, NM(249), SITE(105538), t156837, uint32_t(3)); }); })}; invoke(t156834, NM(248), SITE(105539), t156835, uint32_t(1)); }); })}; invoke(t156832, NM(107), SITE(105540), t156833, uint32_t(5)); }); });
(void)({ const Value t156841 = P15_71594; ({ const Value t156842[] = {listed({listed({Value((((-w_71598) / 2.0) - 0.1)), Value(1.85)}), listed({Value((((-w_71598) / 2.0) - 0.15)), Value(2.08)}), listed({Value(((w_71598 / 2.0) + 0.15)), Value(2.08)}), listed({Value(((w_71598 / 2.0) + 0.1)), Value(1.85)})}), ({ const Value t156843[] = {({ const Value t156844 = q2_71597; ({ const Value t156845[] = {Value(function(w11617, "", 1, {}, 2))}; invoke(t156844, NM(16), SITE(105541), t156845, uint32_t(1)); }); })}; call(mat5_71595, undefined, t156843, uint32_t(1)); })}; invoke(t156841, NM(260), SITE(105542), t156842, uint32_t(2)); }); });
(void)({ const Value t156846 = P15_71594; ({ const Value t156847[] = {Value((((-w_71598) / 2.0) - 0.1)), Value(2.36), Value((w_71598 + 0.2)), Value(0.5), ({ const Value t156848[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_71595, undefined, t156848, uint32_t(1)); })}; invoke(t156846, NM(107), SITE(105543), t156847, uint32_t(5)); }); });
(void)({ const Value t156849 = P15_71594; ({ const Value t156850[] = {(less(({ const Value t156851 = S37_71593; ({ const Value t156852[] = {Value(5.0)}; invoke(t156851, NM(152), SITE(105544), t156852, uint32_t(1)); }); }), Value(0.6), 0) ? TX(8102) : TX(8103)), Value(0.0), Value(2.48), Value(0.3), ({ const Value t156853 = K_71596; ({ const Value t156854[] = {listed({Value(50.0), Value(42.0), Value(44.0)}), Value(0.9)}; invoke(t156853, NM(248), SITE(105545), t156854, uint32_t(2)); }); })}; invoke(t156849, NM(37), SITE(105546), t156850, uint32_t(5)); }); });
if (truthy(get(S37_71593, NM(30), SITE(105547)))) {
(void)({ const Value t156855 = P15_71594; ({ const Value t156856[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.0), Value(1.0)})})}), ({ const Value t156857[] = {S37_71593, Value(0.2)}; call(G.K__2397, undefined, t156857, uint32_t(2)); }), Value(0.7)}; invoke(t156855, NM(261), SITE(105548), t156856, uint32_t(3)); }); });
}
(void)({ const Value t156858 = S37_71593; ({ const Value t156859[] = {Value(function(w11618, "", 0, {K_71596, S37_71593}, 2))}; invoke(t156858, NM(1064), SITE(105549), t156859, uint32_t(1)); }); });
(void)({ const Value t156860[] = {S37_71593, Value(2.1), q2_71597, made(SHAPE(1168), {Value(1.1)})}; call(G.sunshade_6604, undefined, t156860, uint32_t(4)); });
(void)({ const Value t156861 = S37_71593; ({ const Value t156862[] = {Value(0.0), Value(1.8)}; invoke(t156861, NM(1572), SITE(105550), t156862, uint32_t(2)); }); });
return undefined;
}
// dawnballoons 79118
Value w11907(const Call& c) { Globals& G = *now_; (void)c;     Value K_73541 = c[0]; Value i_73542 = c[1]; Value T5_73543 = c[2]; 
double t_73544 = Jmod((Jmod(num(get(get(K_73541, NM(146), SITE(108912)), NM(147), SITE(108913))), 24.0) + 24.0), 24.0); double up6_73545 = ({ double t162287 = ({ Value t162284 = ({ const Value t162282[] = {Value(t_73544), Value(5.2), Value(6.0)}; call(G.ease_227, undefined, t162282, uint32_t(3)); }); (num(t162284) * (1.0 - num(({ const Value t162283[] = {Value(t_73544), Value(8.2), Value(9.0)}; call(G.ease_227, undefined, t162283, uint32_t(3)); })))); }); (t162287 * (1.0 - num(({ const Value t162285[] = {({ Value t162286 = get(get(K_73541, NM(145), SITE(108914)), NM(128), SITE(108915)); add(t162286, Value((num(get(get(K_73541, NM(145), SITE(108916)), NM(334), SITE(108917))) * 0.06))); }), Value(0.3), Value(0.6)}; call(G.ease_227, undefined, t162285, uint32_t(3)); })))); }); const Value t162288 = K_73541; needObject(t162288); Value c2_73546 = get(t162288, NM(154), SITE(108918)); Value L3_73547 = get(t162288, NM(186), SITE(108919)); Value css12_73548 = get(t162288, NM(248), SITE(108920)); Value mixc17_73549 = get(t162288, NM(249), SITE(108921));
if ((up6_73545 < 0.02)) {
return undefined;
}
{ Box* j_73550 = box(Value(0.0));
for (bool t162289 = false;; t162289 = true) { if (t162289) { j_73550 = box(j_73550->v); (j_73550->v = Value((num(j_73550->v) + 1.0)));
 } if (!less(j_73550->v, Value(9.0), 0)) break;
{
double z_73552 = (700.0 + (1500.0 * num(f11908(1.0, i_73542, j_73550)))); double m3_73553 = ({ Value t162290 = get(K_73541, NM(196), SITE(108922)); (num(t162290) / num(add(Value(z_73552), get(K_73541, NM(300), SITE(108923))))); }); double h4_73554 = ({ double t162294 = ({ double t162292 = (40.0 + (260.0 * num(f11908(2.0, i_73542, j_73550)))); (t162292 * num(({ const Value t162291[] = {Value(t_73544), Value(5.2), Value(6.8)}; call(G.ease_227, undefined, t162291, uint32_t(3)); }))); }); (t162294 + (8.0 * std::sin(num(({ double t162293 = (num(get(K_73541, NM(148), SITE(108924))) * 0.05); add(Value(t162293), j_73550->v); }))))); }); Value X_73555 = add(({ Value t162295 = get(i_73542, NM(77), SITE(108925)); add(t162295, Value(((num(f11908(3.0, i_73542, j_73550)) - 0.5) * 1100.0))); }), Value(((t_73544 - 6.0) * 160.0))); Value x_73556 = ({ const Value t162296 = K_73541; ({ const Value t162297[] = {X_73555, Value(z_73552)}; invoke(t162296, NM(311), SITE(108926), t162297, uint32_t(2)); }); }); Value y_73557 = ({ const Value t162298 = K_73541; ({ const Value t162299[] = {add(({ const Value t162300 = get(K_73541, NM(144), SITE(108927)); ({ const Value t162301[] = {get(i_73542, NM(77), SITE(108928))}; invoke(t162300, NM(40), SITE(108929), t162301, uint32_t(1)); }); }), Value(h4_73554)), Value(z_73552)}; invoke(t162298, NM(312), SITE(108930), t162299, uint32_t(2)); }); }); double R4_73558 = (11.0 * m3_73553); Value q2_73559 = ({ Value t162302 = listed({listed({Value(186.0), Value(70.0), Value(52.0)}), listed({Value(214.0), Value(164.0), Value(70.0)}), listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(196.0), Value(110.0), Value(64.0)})}); element(t162302, double(i32((num(f11908(4.0, i_73542, j_73550)) * 4.0)) | i32(0.0))); }); double burn2_73560 = Jpow(Jmax(0.0, std::sin(({ double t162303 = (num(get(K_73541, NM(148), SITE(108931))) * 0.7); (t162303 + (num(j_73550->v) * 2.0)); }))), 8.0);
if ((less(x_73556, Value((num(get(get(K_73541, NM(107), SITE(108932)), NM(7), SITE(108933))) - (R4_73558 * 2.0))), 0) || less(x_73556, add(get(K_73541, NM(315), SITE(108934)), Value((R4_73558 * 2.0))), 1))) {
continue;
}
(void)({ const Value t162304 = c2_73546; invoke(t162304, NM(31), SITE(108935), nullptr, uint32_t(0)); });
(void)({ const Value t162305 = c2_73546; const Value t162307 = get(t162305, NM(45), SITE(108936)); const double t162308 = (num(t162307) * up6_73545); set(t162305, NM(45), Value(t162308), SITE(108937)); t162308; });
Value col_73561 = ({ const Value t162309[] = {({ const Value t162310[] = {({ const Value t162311 = L3_73547; ({ const Value t162312[] = {q2_73559}; invoke(t162311, NM(282), SITE(108938), t162312, uint32_t(1)); }); }), get(L3_73547, NM(289), SITE(108939)), Value((0.2 + (z_73552 / 8000.0)))}; call(mixc17_73549, undefined, t162310, uint32_t(3)); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(((0.55 * burn2_73560) * num(get(L3_73547, NM(218), SITE(108940)))))}; call(mixc17_73549, undefined, t162309, uint32_t(3)); });
(void)({ const Value t162313 = c2_73546; invoke(t162313, NM(174), SITE(108941), nullptr, uint32_t(0)); });
(void)({ const Value t162314 = c2_73546; ({ const Value t162315[] = {Value((num(x_73556) - (R4_73558 * 0.22))), y_73557}; invoke(t162314, NM(181), SITE(108942), t162315, uint32_t(2)); }); });
(void)({ const Value t162316 = c2_73546; ({ const Value t162317[] = {Value((num(x_73556) - (R4_73558 * 0.5))), Value((num(y_73557) - (R4_73558 * 0.6))), Value((num(x_73556) - R4_73558)), Value((num(y_73557) - (R4_73558 * 1.0))), Value((num(x_73556) - R4_73558)), Value((num(y_73557) - (R4_73558 * 1.5)))}; invoke(t162316, NM(228), SITE(108943), t162317, uint32_t(6)); }); });
(void)({ const Value t162318 = c2_73546; ({ const Value t162319[] = {x_73556, Value((num(y_73557) - (R4_73558 * 1.5))), Value(R4_73558), Value(M_PI), Value(0.0)}; invoke(t162318, NM(190), SITE(108944), t162319, uint32_t(5)); }); });
(void)({ const Value t162320 = c2_73546; ({ const Value t162321[] = {add(x_73556, Value(R4_73558)), Value((num(y_73557) - R4_73558)), add(x_73556, Value((R4_73558 * 0.5))), Value((num(y_73557) - (R4_73558 * 0.6))), add(x_73556, Value((R4_73558 * 0.22))), y_73557}; invoke(t162320, NM(228), SITE(108945), t162321, uint32_t(6)); }); });
(void)({ const Value t162322 = c2_73546; invoke(t162322, NM(179), SITE(108946), nullptr, uint32_t(0)); });
(void)({ const Value t162324 = ({ const Value t162323[] = {col_73561}; call(css12_73548, undefined, t162323, uint32_t(1)); }); set(c2_73546, NM(25), t162324, SITE(108947)); t162324; });
(void)({ const Value t162325 = c2_73546; invoke(t162325, NM(176), SITE(108948), nullptr, uint32_t(0)); });
(void)({ const Value t162327 = ({ const Value t162326[] = {get(K_73541, NM(48), SITE(108949)), Value(0.4)}; call(css12_73548, undefined, t162326, uint32_t(2)); }); set(c2_73546, NM(173), t162327, SITE(108950)); t162327; });
(void)({ const double t162328 = 0.7; set(c2_73546, NM(177), Value(t162328), SITE(108951)); t162328; });
(void)({ const Value t162329 = c2_73546; invoke(t162329, NM(178), SITE(108952), nullptr, uint32_t(0)); });
if ((R4_73558 > 5.0)) {
{
(void)({ const Value t162330 = c2_73546; invoke(t162330, NM(174), SITE(108953), nullptr, uint32_t(0)); });
for (Walk t162331(listed({Value((-0.45)), Value(0.45)})); t162331.next();) { Value e_73563 = t162331.now();
{
(void)({ const Value t162332 = c2_73546; ({ const Value t162333[] = {add(x_73556, Value(((num(e_73563) * R4_73558) * 0.3))), y_73557}; invoke(t162332, NM(181), SITE(108954), t162333, uint32_t(2)); }); });
(void)({ const Value t162334 = c2_73546; ({ const Value t162335[] = {add(x_73556, Value(((num(e_73563) * R4_73558) * 1.5))), Value((num(y_73557) - (R4_73558 * 1.3))), x_73556, Value((num(y_73557) - (R4_73558 * 2.5)))}; invoke(t162334, NM(227), SITE(108955), t162335, uint32_t(4)); }); });
}
}
(void)({ const Value t162336 = c2_73546; invoke(t162336, NM(178), SITE(108956), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t162341 = ({ const Value t162337[] = {({ const Value t162338[] = {({ const Value t162339 = L3_73547; ({ const Value t162340[] = {listed({Value(110.0), Value(80.0), Value(56.0)})}; invoke(t162339, NM(282), SITE(108957), t162340, uint32_t(1)); }); }), get(L3_73547, NM(289), SITE(108958)), Value(0.2)}; call(mixc17_73549, undefined, t162338, uint32_t(3)); })}; call(css12_73548, undefined, t162337, uint32_t(1)); }); set(c2_73546, NM(25), t162341, SITE(108959)); t162341; });
(void)({ const Value t162342 = c2_73546; ({ const Value t162343[] = {Value((num(x_73556) - (R4_73558 * 0.16))), add(y_73557, Value((R4_73558 * 0.32))), Value((R4_73558 * 0.32)), Value((R4_73558 * 0.24))}; invoke(t162342, NM(44), SITE(108960), t162343, uint32_t(4)); }); });
if (((burn2_73560 > 0.1) && less(get(L3_73547, NM(218), SITE(108961)), Value(0.1), 1))) {
(void)({ const Value t162344[] = {K_73541, x_73556, Value((num(y_73557) - (R4_73558 * 0.1))), Value((R4_73558 * 1.4)), listed({Value(255.0), Value(180.0), Value(90.0)}), Value((0.7 * burn2_73560))}; call(G.glow3_2428, undefined, t162344, uint32_t(6)); });
}
(void)({ const Value t162345 = c2_73546; invoke(t162345, NM(38), SITE(108962), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// goattree 81069
Value w12067(const Call& c) { Globals& G = *now_; (void)c;     Value K_74703 = c[0]; Value q2_74704 = c[1]; Value T5_74705 = c[2]; 
Value f3_74706 = get(T5_74705, NM(176), SITE(110897)); double h4_74707 = 5.4; Value P15_74708 = ({ const Value t165615[] = {K_74703, get(T5_74705, NM(7), SITE(110898)), get(T5_74705, NM(8), SITE(110899)), get(T5_74705, NM(250), SITE(110900)), get(T5_74705, NM(254), SITE(110901))}; call(G.pen5_2427, undefined, t165615, uint32_t(5)); });
(void)({ const Value t165616 = T5_74705; ({ const Value t165617[] = {get(T5_74705, NM(7), SITE(110902)), get(T5_74705, NM(8), SITE(110903)), Value(3.0)}; invoke(t165616, NM(330), SITE(110904), t165617, uint32_t(3)); }); });
(void)({ Value t165618 = get(q2_74704, NM(77), SITE(110905)); Value t165619 = get(q2_74704, NM(133), SITE(110906)); Value t165620 = get(q2_74704, NM(135), SITE(110907)); Value t165621 = listed({Value(122.0), Value(104.0), Value(86.0)}); f2711(K_74703, TX(8068), t165618, t165619, Value((h4_74707 * 1.15)), t165620, f3_74706, t165621, get(T5_74705, NM(8), SITE(110908))); });
(void)({ const Value t165622 = P15_74708; ({ const Value t165623[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(0.1), Value(1.8)}), listed({Value((-1.6)), Value(3.2)})}), listed({listed({Value(0.1), Value(1.8)}), listed({Value(1.7), Value(3.4)})}), listed({listed({Value((-1.6)), Value(3.2)}), listed({Value((-2.6)), Value(3.4)})}), listed({listed({Value(1.7), Value(3.4)}), listed({Value(2.8), Value(3.6)})})}), ({ const Value t165624[] = {listed({Value(122.0), Value(104.0), Value(86.0)})}; call(f3_74706, undefined, t165624, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(T5_74705, NM(250), SITE(110909))))))}; invoke(t165622, NM(261), SITE(110910), t165623, uint32_t(3)); }); });

const Value t165625 = K_74703; needObject(t165625); Value c2_74710 = get(t165625, NM(154), SITE(110911));
(void)({ const Value t165626 = listed({listed({Value((-2.2)), Value(3.4), Value(0.74)}), listed({Value((-0.7)), Value(2.9), Value(0.74)}), listed({Value(0.8), Value(3.0), Value(0.7)}), listed({Value(2.3), Value(3.7), Value(0.72)}), listed({Value(0.2), Value(4.7), Value(0.66)})}); ({ const Value t165627[] = {Value(function(w12069, "", 2, {c2_74710, T5_74705, K_74703, q2_74704}, 2))}; invoke(t165626, NM(21), SITE(110912), t165627, uint32_t(1)); }); });
(void)f12068(Value((-3.4)), Value(0.0), Value(0.8), Value(5.0), K_74703, q2_74704);
(void)({ const Value t165628 = K_74703; ({ const Value t165629[] = {add(get(q2_74704, NM(77), SITE(110913)), Value(4.0)), get(q2_74704, NM(133), SITE(110914)), ({ Obj* t165630 = object(4); copyInto(t165630, ({ const Value t165631 = K_74703; ({ const Value t165632[] = {get(q2_74704, NM(135), SITE(110915))}; invoke(t165631, NM(368), SITE(110916), t165632, uint32_t(1)); }); })); t165630->put(NM(138), TX(921)); t165630->put(NM(567), TX(2023)); t165630->put(NM(139), Value((-1.0))); Value{t165630}; })}; invoke(t165628, NM(151), SITE(110917), t165629, uint32_t(3)); }); });
return undefined;
}
// strand 81293
Value w12103(const Call& c) { Globals& G = *now_; (void)c;     Value X_74925 = c[0]; Value z_74926 = c[1]; Value base10_74927 = c[2]; Value k_74928 = c[3]; Value sd_74929 = c[4]; 
return (less(z_74926, Value(45.0), 0) ? base10_74927 : ({ const Value t166063[] = {base10_74927, Value((1.4 + (0.8 * num(({ const Value t166064[] = {sd_74929, k_74928, X_74925, z_74926}; call(G.roll2_2583, undefined, t166064, uint32_t(4)); }))))), Value(Jpow(num(({ const Value t166065[] = {z_74926, Value(45.0), Value(92.0)}; call(G.ease_227, undefined, t166065, uint32_t(3)); })), 0.6))}; call(G.mix3_225, undefined, t166063, uint32_t(3)); }));
}
// species 81477
Value w12117(const Call& c) { (void)c;     Value r_74960 = c[0]; 
return (less(r_74960, Value(0.22), 0) ? listed({TX(2019), Value(5.0), Value(11.0)}) : (less(r_74960, Value(0.4), 0) ? listed({TX(2079), Value(2.0), Value(4.6)}) : (less(r_74960, Value(0.92), 0) ? listed({TX(1793), Value(0.5), Value(1.2)}) : listed({TX(1860), Value(0.7), Value(1.6)}))));
}
// function 82980
Value w12216(const Call& c) { (void)c;     Value __75225 = c[0]; Value e_75226 = c[1]; 
return listed({Value(((-16.0) + (num(e_75226) * 4.0))), Value(2.4)});
}
// function 84946
Value w12359(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_75919 = c.fn->held_()[0]; const Value w_75920 = c.fn->held_()[1]; const Value h4_75921 = c.fn->held_()[2];  Value u_75922 = c[0]; 
return listed({listed({Value((num(a2_75919) - (num(w_75920) * num(({ const Value t168503[] = {Value(0.6), Value(0.16), u_75922}; call(G.mix3_225, undefined, t168503, uint32_t(3)); }))))), Value((num(({ const Value t168504[] = {Value(2.6), Value(5.6), u_75922}; call(G.mix3_225, undefined, t168504, uint32_t(3)); })) * num(h4_75921)))}), listed({add(a2_75919, Value((num(w_75920) * num(({ const Value t168505[] = {Value(0.6), Value(0.16), u_75922}; call(G.mix3_225, undefined, t168505, uint32_t(3)); }))))), Value((num(({ const Value t168506[] = {Value(2.6), Value(5.6), u_75922}; call(G.mix3_225, undefined, t168506, uint32_t(3)); })) * num(h4_75921)))})});
}
// cattle 85823
Value w12445(const Call& c) { (void)c;     Value K_76560 = c[0]; Value q2_76561 = c[1]; Value T5_76562 = c[2]; 
double n3_76563 = (3.0 + double(i32((num(({ const Value t170474 = T5_76562; ({ const Value t170475[] = {Value(1.0)}; invoke(t170474, NM(152), SITE(113792), t170475, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_76564 = 0.0;
for (; (j_76564 < n3_76563); (j_76564 = (j_76564 + 1.0))) {
{
Value X_76565 = ({ Value t170480 = ({ Value t170477 = get(q2_76561, NM(77), SITE(113793)); add(t170477, Value(((j_76564 - (n3_76563 / 2.0)) * 6.0))); }); add(t170480, Value((3.0 * num(({ const Value t170478 = T5_76562; ({ const Value t170479[] = {Value((30.0 + j_76564))}; invoke(t170478, NM(152), SITE(113794), t170479, uint32_t(1)); }); }))))); }); Value z_76566 = ({ Value t170483 = get(q2_76561, NM(133), SITE(113795)); add(t170483, Value((8.0 * num(({ const Value t170481 = T5_76562; ({ const Value t170482[] = {Value((20.0 + j_76564))}; invoke(t170481, NM(152), SITE(113796), t170482, uint32_t(1)); }); }))))); });
(void)({ const Value t170484 = K_76560; ({ const Value t170485[] = {TX(492), X_76565, z_76566, made(SHAPE(1867), {Value((less(({ const Value t170486 = T5_76562; ({ const Value t170487[] = {Value((4.0 + j_76564))}; invoke(t170486, NM(152), SITE(113797), t170487, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t170488 = (num(get(K_76560, NM(148), SITE(113798))) * 0.16); (t170488 + (j_76564 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t170490 = listed({TX(1009), TX(1089), TX(8439), TX(8440)}); element(t170490, double(i32(num(({ Value t170489 = get(q2_76561, NM(135), SITE(113799)); add(t170489, Value(j_76564)); }))) & i32(3.0))); }), ({ Value t170491 = get(K_76560, NM(148), SITE(113800)); add(t170491, Value(j_76564)); })})}; invoke(t170484, NM(973), SITE(113801), t170485, uint32_t(4)); }); });
if (less(({ const Value t170492 = T5_76562; ({ const Value t170493[] = {Value((40.0 + j_76564))}; invoke(t170492, NM(152), SITE(113802), t170493, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t170494 = K_76560; ({ const Value t170495[] = {TX(8134), add(X_76565, Value(1.6)), Value((num(z_76566) - 0.5)), made(SHAPE(1670), {Value(1.0), TX(8437)})}; invoke(t170494, NM(973), SITE(113803), t170495, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// function 86967
Value w12504(const Call& c) { (void)c;   const Value a2_76862 = c.fn->held_()[0]; const Value b_76863 = c.fn->held_()[1]; const Value n3_76864 = c.fn->held_()[2]; const Value y02_76865 = c.fn->held_()[3]; const Value y12_76866 = c.fn->held_()[4];  Value __76867 = c[0]; Value e_76868 = c[1]; 
return listed({listed({add(a2_76862, Value((((num(b_76863) - num(a2_76862)) * num(e_76868)) / num(n3_76864)))), y02_76865}), listed({add(a2_76862, Value((((num(b_76863) - num(a2_76862)) * num(e_76868)) / num(n3_76864)))), y12_76866})});
}
// key 88819
Value w12693(const Call& c) { Globals& G = *now_; (void)c;     Value sd_78063 = c[0]; Value k_78064 = c[1]; Value X_78065 = c[2]; Value z_78066 = c[3]; Value share8_78067 = c[4]; 
return Value((num(({ Value t174968 = ({ const Value t174966[] = {sd_78063, add(k_78064, Value(200.0)), Value((num(X_78065) / ((num(z_78066) * 0.34) + 190.0)))}; call(G.noise_229, undefined, t174966, uint32_t(3)); }); add(t174968, Value((0.35 * num(({ const Value t174967[] = {sd_78063, add(k_78064, Value(240.0)), Value((num(X_78065) / ((num(z_78066) * 0.1) + 60.0)))}; call(G.noise_229, undefined, t174967, uint32_t(3)); }))))); })) - num(share8_78067)));
}
// domesNear 90121
Value w12792(const Call& c) { Globals& G = *now_; (void)c;     Value w_78309 = c[0]; Value a2_78310 = c[1]; Value b_78311 = c[2]; 
Value l_78312 = construct(global(NM(472), SITE(116545)), nullptr, uint32_t(0));
for (Walk t175277(listed({a2_78310, Value((num(add(a2_78310, b_78311)) / 2.0)), b_78311})); t175277.next();) { Value s2_78313 = t175277.now();
{
Value c2_78314 = ({ const Value t175278[] = {w_78309, s2_78313}; call(G.chapter_2856, undefined, t175278, uint32_t(2)); });
if (truthy(({ const Value t175282 = ({ const Value t175280 = get(c2_78314, NM(870), SITE(116546)); !truthy(t175280) ? t175280 : Value(less(({ Value t175279 = get(get(c2_78314, NM(870), SITE(116547)), NM(1088), SITE(116548)); add(t175279, get(get(c2_78314, NM(870), SITE(116549)), NM(115), SITE(116550))); }), a2_78310, 1)); }); !truthy(t175282) ? t175282 : Value(less(Value(({ Value t175281 = get(get(c2_78314, NM(870), SITE(116551)), NM(1088), SITE(116552)); (num(t175281) - num(get(get(c2_78314, NM(870), SITE(116553)), NM(115), SITE(116554)))); })), b_78311, 0)); }))) {
(void)({ const Value t175283 = l_78312; ({ const Value t175284[] = {get(c2_78314, NM(870), SITE(116555))}; invoke(t175283, NM(247), SITE(116556), t175284, uint32_t(1)); }); });
}
}
}
return ({ Arr* t175285 = array(1); spread(t175285, l_78312); Value{t175285}; });
}
// box 90203
Value w12803(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_78346 = c[0]; Value y_78347 = c[1]; Value w_78348 = c[2]; Value h4_78349 = c[3]; Value v_78350 = c[4]; Value t175340 = c[5]; if (t175340.undef()) t175340 = Value(0.34); Value s2_78351 = t175340; 
const Value t175341 = self; needObject(t175341); Value c2_78352 = get(t175341, NM(154), SITE(116598));
if (truthy(v_78350)) {
{
(void)({ const Value t175346 = (!truthy(({ const Value t175344 = global(NM(169), SITE(116600)); ({ const Value t175345[] = {v_78350}; invoke(t175344, NM(1492), SITE(116601), t175345, uint32_t(1)); }); })) ? v_78350 : ({ const Value t175342 = self; ({ const Value t175343[] = {v_78350}; invoke(t175342, NM(581), SITE(116599), t175343, uint32_t(1)); }); })); set(c2_78352, NM(25), t175346, SITE(116602)); t175346; });
(void)({ const Value t175347 = c2_78352; ({ const Value t175348[] = {x_78346, y_78347, w_78348, h4_78349}; invoke(t175347, NM(44), SITE(116603), t175348, uint32_t(4)); }); });
}
}
if (truthy(s2_78351)) {
{
(void)({ const Value t175349 = self; ({ const Value t175350[] = {(equal(s2_78351, Value(true)) ? Value(0.34) : s2_78351)}; invoke(t175349, NM(254), SITE(116604), t175350, uint32_t(1)); }); });
(void)({ const Value t175351 = c2_78352; ({ const Value t175352[] = {x_78346, y_78347, w_78348, h4_78349}; invoke(t175351, NM(378), SITE(116605), t175352, uint32_t(4)); }); });
}
}
return undefined;
}
// disc 90221
Value w12805(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_78357 = c[0]; Value y_78358 = c[1]; Value r_78359 = c[2]; Value v_78360 = c[3]; Value t175368 = c[4]; if (t175368.undef()) t175368 = Value(0.0); Value s2_78361 = t175368; 
const Value t175369 = self; needObject(t175369); Value c2_78362 = get(t175369, NM(154), SITE(116618));
(void)({ const Value t175370 = c2_78362; invoke(t175370, NM(174), SITE(116619), nullptr, uint32_t(0)); });
(void)({ const Value t175371 = c2_78362; ({ const Value t175372[] = {x_78357, y_78358, r_78359, Value(0.0), Value(G.TAU46_2871)}; invoke(t175371, NM(190), SITE(116620), t175372, uint32_t(5)); }); });
(void)({ const Value t175377 = (!truthy(({ const Value t175375 = global(NM(169), SITE(116622)); ({ const Value t175376[] = {v_78360}; invoke(t175375, NM(1492), SITE(116623), t175376, uint32_t(1)); }); })) ? v_78360 : ({ const Value t175373 = self; ({ const Value t175374[] = {v_78360}; invoke(t175373, NM(581), SITE(116621), t175374, uint32_t(1)); }); })); set(c2_78362, NM(25), t175377, SITE(116624)); t175377; });
(void)({ const Value t175378 = c2_78362; invoke(t175378, NM(176), SITE(116625), nullptr, uint32_t(0)); });
if (truthy(s2_78361)) {
{
(void)({ const Value t175379 = self; ({ const Value t175380[] = {s2_78361}; invoke(t175379, NM(254), SITE(116626), t175380, uint32_t(1)); }); });
(void)({ const Value t175381 = c2_78362; invoke(t175381, NM(178), SITE(116627), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// slide 91108
Value w12910(const Call& c) { Globals& G = *now_; (void)c;     Value E2_78942 = c[0]; 
(void)({ const Value t176591 = E2_78942; ({ const Value t176592[] = {TX(684), Value(0.0), Value(0.0), Value(8.0), Value(5.6)}; invoke(t176591, NM(466), SITE(117153), t176592, uint32_t(5)); }); });
if (truthy(({ const bool t176593 = less(get(E2_78942, NM(950), SITE(117154)), Value(0.3), 1); !t176593 ? Value(t176593) : get(E2_78942, NM(278), SITE(117155)); }))) {
{
double u_78943 = Jmod(num(({ double t176596 = (num(get(E2_78942, NM(147), SITE(117156))) / 6.0); add(Value(t176596), ({ const Value t176594 = E2_78942; ({ const Value t176595[] = {Value(4.0)}; invoke(t176594, NM(152), SITE(117157), t176595, uint32_t(1)); }); })); })), 1.0);
if ((u_78943 < 0.45)) {
{
double q2_78944 = Jpow(num(({ const Value t176597[] = {Value(u_78943), Value(0.0), Value(0.45)}; call(G.ease_227, undefined, t176597, uint32_t(3)); })), 1.3);
(void)({ const Value t176598[] = {E2_78942, Value(1.0), ({ const Value t176599[] = {Value((-1.0)), Value(3.1), Value(q2_78944)}; call(G.mix3_225, undefined, t176599, uint32_t(3)); }), made(SHAPE(1889), {TX(921), Value(1.0), ({ const Value t176600[] = {Value(3.3), Value(0.3), Value(Jmin(1.0, (q2_78944 * 1.12)))}; call(G.mix3_225, undefined, t176600, uint32_t(3)); })})}; call(G.kid2_2921, undefined, t176598, uint32_t(4)); });
}
} else {
if ((u_78943 < 0.7)) {
(void)({ const Value t176601[] = {E2_78942, Value(1.0), Value(3.6), made(SHAPE(4), {TX(836), Value((-1.0))})}; call(G.kid2_2921, undefined, t176601, uint32_t(4)); });
}
}
(void)({ const Value t176602[] = {E2_78942, Value(2.0), Value((-1.6)), made(SHAPE(1889), {TX(835), Value(1.0), Value((0.5 + (1.9 * std::fabs((u_78943 - 0.5)))))})}; call(G.kid2_2921, undefined, t176602, uint32_t(4)); });
}
}
return undefined;
}
// shed 91290
Value w12930(const Call& c) { Globals& G = *now_; (void)c;     Value E2_79030 = c[0]; 
(void)({ const Value t176828 = E2_79030; ({ const Value t176829[] = {TX(4497), Value(0.0), Value(0.6), Value(8.0), Value(5.2), Value(Jmod(std::fabs(num(get(E2_79030, NM(135), SITE(117338)))), 3.0))}; invoke(t176828, NM(466), SITE(117339), t176829, uint32_t(6)); }); });
if (less(get(E2_79030, NM(950), SITE(117340)), Value(0.3), 1)) {
{
(void)({ const Value t176830 = get(E2_79030, NM(663), SITE(117341)); ({ const Value t176831[] = {Value(2.6), Value(0.0), Value(0.5), Value(0.45), ({ const Value t176832 = E2_79030; ({ const Value t176833[] = {G.POST2_2915}; invoke(t176832, NM(188), SITE(117342), t176833, uint32_t(1)); }); }), Value(true)}; invoke(t176830, NM(107), SITE(117343), t176831, uint32_t(6)); }); });
(void)({ const Value t176834 = E2_79030; ({ const Value t176835[] = {Value(1.0), Value(2.7), made(SHAPE(1906), {TX(921), Value(1.0), Value(1.0), Value(0.0)})}; invoke(t176834, NM(936), SITE(117344), t176835, uint32_t(3)); }); });
}
}
return undefined;
}
// function 93146
Value w13017(const Call& c) { (void)c;      
return Value(0.0);
}
// tone 93633
Value w13028(const Call& c) { Globals& G = *now_; (void)c;     Value p_79287 = c[0]; 
return (less(p_79287, Value(0.5), 0) ? listed({({ const Value t177270[] = {element(G.RED15_3004, 0.0), element(G.AMBER_2879, 0.0), Value((num(p_79287) * 2.0))}; call(G.mix3_225, undefined, t177270, uint32_t(3)); }), ({ const Value t177271[] = {element(G.RED15_3004, 1.0), element(G.AMBER_2879, 1.0), Value((num(p_79287) * 2.0))}; call(G.mix3_225, undefined, t177271, uint32_t(3)); }), ({ const Value t177272[] = {element(G.RED15_3004, 2.0), element(G.AMBER_2879, 2.0), Value((num(p_79287) * 2.0))}; call(G.mix3_225, undefined, t177272, uint32_t(3)); })}) : listed({({ const Value t177273[] = {element(G.AMBER_2879, 0.0), Value(255.0), Value(((num(p_79287) * 2.0) - 1.0))}; call(G.mix3_225, undefined, t177273, uint32_t(3)); }), ({ const Value t177274[] = {element(G.AMBER_2879, 1.0), Value(240.0), Value(((num(p_79287) * 2.0) - 1.0))}; call(G.mix3_225, undefined, t177274, uint32_t(3)); }), ({ const Value t177275[] = {element(G.AMBER_2879, 2.0), Value(214.0), Value(((num(p_79287) * 2.0) - 1.0))}; call(G.mix3_225, undefined, t177275, uint32_t(3)); })}));
}
// vents 93667
Value w13037(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79315 = c[0]; 
(void)({ const Value t177331[] = {B13_79315, G.HULL2_3015, G.DADO_3016}; call(G.base5_3014, undefined, t177331, uint32_t(3)); });
for (Walk t177332(listed({Value((-4.4)), Value(0.6)})); t177332.next();) { Value x_79316 = t177332.now();
{
(void)({ const Value t177333 = B13_79315; ({ const Value t177334[] = {x_79316, Value(1.7), Value(3.6), Value(2.5), listed({Value(84.0), Value(90.0), Value(96.0)}), Value(0.5)}; invoke(t177333, NM(107), SITE(117705), t177334, uint32_t(6)); }); });
{ double y_79317 = 1.85;
for (; (y_79317 < 4.1); (void)(y_79317 = (y_79317 + 0.26))) {
(void)({ const Value t177336 = B13_79315; ({ const Value t177337[] = {add(x_79316, Value(0.14)), Value(y_79317), Value(3.32), Value(0.13), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.0)}; invoke(t177336, NM(107), SITE(117706), t177337, uint32_t(6)); }); });
} }
(void)({ const Value t177338[] = {B13_79315, x_79316, Value(4.24), Value(3.6), Value(0.2)}; call(G.hazard_3018, undefined, t177338, uint32_t(5)); });
}
}
(void)({ const Value t177339[] = {B13_79315, Value(5.3), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; call(G.pipe_3017, undefined, t177339, uint32_t(4)); });
(void)({ const Value t177340[] = {B13_79315, Value(5.75), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe_3017, undefined, t177340, uint32_t(4)); });
(void)({ const Value t177341[] = {B13_79315, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3013, undefined, t177341, uint32_t(2)); });
return undefined;
}
// function 94301
Value w13070(const Call& c) { (void)c;   const Value l_79460 = c.fn->held_()[0]; Box* i_79461 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value w_79462 = c[0]; Value j_79463 = c[1]; 
return ({ const Value t177690 = l_79460; ({ const Value t177691[] = {({ Obj* t177692 = object(3); copyInto(t177692, w_79462); t177692->put(NM(208), glue({TX(8642), i_79461->v, TX(529), j_79463})); t177692->put(NM(282), Value(function(w13071, "paint", 1, {w_79462}, 2))); Value{t177692}; })}; invoke(t177690, NM(2), SITE(117855), t177691, uint32_t(1)); }); });
}
// function 94966
Value w13115(const Call& c) { (void)c;     Value v_79793 = c[0]; 
return Value((num(v_79793) * 0.86));
}
// c4 95643
Value w13159(const Call& c) { Globals& G = *now_; (void)c;     Value K_79982 = c[0]; Value P15_79983 = c[1]; Value x_79984 = c[2]; Value y_79985 = c[3]; Value col_79986 = c[4]; Value a2_79987 = c[5]; 
(void)({ Value t179181 = get(K_79982, NM(154), SITE(118752)); ({ const Value t179180 = ({ const Value t179178 = K_79982; ({ const Value t179179[] = {col_79986, Value((num(a2_79987) * (0.4 + (0.6 * num(get(get(K_79982, NM(186), SITE(118749)), NM(218), SITE(118750)))))))}; invoke(t179178, NM(248), SITE(118751), t179179, uint32_t(2)); }); }); set(t179181, NM(25), t179180, SITE(118753)); t179180; }); });
(void)({ const Value t179182 = get(K_79982, NM(154), SITE(118754)); ({ const Value t179183[] = {Value((num(({ const Value t179184 = P15_79983; ({ const Value t179185[] = {x_79984}; invoke(t179184, NM(108), SITE(118755), t179185, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t179186 = P15_79983; ({ const Value t179187[] = {y_79985}; invoke(t179186, NM(256), SITE(118756), t179187, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t179182, NM(44), SITE(118757), t179183, uint32_t(4)); }); });
if ((less(a2_79987, Value(0.5), 1) && less(get(get(K_79982, NM(186), SITE(118758)), NM(218), SITE(118759)), Value(0.05), 1))) {
(void)({ const Value t179188[] = {K_79982, ({ const Value t179189 = P15_79983; ({ const Value t179190[] = {x_79984}; invoke(t179189, NM(108), SITE(118760), t179190, uint32_t(1)); }); }), ({ const Value t179191 = P15_79983; ({ const Value t179192[] = {y_79985}; invoke(t179191, NM(256), SITE(118761), t179192, uint32_t(1)); }); }), Value(9.0), col_79986, Value((0.5 * num(get(get(K_79982, NM(186), SITE(118762)), NM(218), SITE(118763)))))}; call(G.glow3_2428, undefined, t179188, uint32_t(6)); });
}
return undefined;
}
// function 95714
Value w13165(const Call& c) { (void)c;   const double x_80021 = num(c.fn->held_()[0]); const double w_80023 = num(c.fn->held_()[1]); const double y_80022 = num(c.fn->held_()[2]); const double h4_80024 = num(c.fn->held_()[3]); const double k_80025 = num(c.fn->held_()[4]);  Value u_80026 = c[0]; 
return listed({listed({Value((x_80021 + (num(u_80026) * w_80023))), Value(((y_80022 - h4_80024) - ((num(u_80026) * k_80025) * 0.5)))}), listed({Value((x_80021 + (num(u_80026) * w_80023))), Value(((y_80022 + h4_80024) - ((num(u_80026) * k_80025) * 0.5)))})});
}
// function 96771
Value w13278(const Call& c) { Globals& G = *now_; (void)c;   const Value o_80643 = c.fn->held_()[0];  Value K2_80644 = c[0]; Value P16_80645 = c[1]; 
return ({ Arr* t180702 = array(3); t180702->push(K2_80644); t180702->push(P16_80645); spread(t180702, o_80643); const Value t180702r = call(G.curtain_3172, undefined, t180702->a, uint32_t(t180702->n)); keep(t180702); t180702r; });
}
// turnOf 97423
Value w13318(const Call& c) { Globals& G = *now_; (void)c;     Value l_80886 = c[0]; Value s2_80887 = c[1]; 
return element(l_80886, ({ const Value t181137[] = {Value((std::floor(num(s2_80887)) + std::floor((num(s2_80887) / 4.0)))), lengthOf(l_80886, SITE(119780))}; call(G.mod2_3211, undefined, t181137, uint32_t(2)); }));
}
// factoryhall 99869
Value w13419(const Call& c) { Globals& G = *now_; (void)c;     Value K_81465 = c[0]; Value i_81466 = c[1]; Value T5_81467 = c[2]; 
Value P15_81468 = ({ const Value t182263[] = {K_81465, T5_81467}; call(G.at7_3264, undefined, t182263, uint32_t(2)); }); Value q2_81469 = get(T5_81467, NM(255), SITE(120362)); Value s2_81470 = get(i_81466, NM(131), SITE(120363));
(void)({ const Value t182264 = P15_81468; ({ const Value t182265[] = {Value((-45.0)), Value(0.0), Value(90.0), Value(12.0), ({ const Value t182266[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; call(q2_81469, undefined, t182266, uint32_t(1)); })}; invoke(t182264, NM(107), SITE(120364), t182265, uint32_t(5)); }); });
(void)({ const Value t182267 = P15_81468; ({ const Value t182268[] = {Value((-45.0)), Value(8.6), Value(90.0), Value(1.0), ({ const Value t182269[] = {({ Value t182271 = G.BAND_3144; element(t182271, ({ const Value t182270[] = {s2_81470, Value(7.0)}; call(G.mod2_3211, undefined, t182270, uint32_t(2)); })); })}; call(q2_81469, undefined, t182269, uint32_t(1)); }), Value(false)}; invoke(t182267, NM(107), SITE(120365), t182268, uint32_t(6)); }); });
(void)({ const Value t182272 = P15_81468; ({ const Value t182273[] = {Value(18.0), Value(12.0), Value(26.0), Value(5.0), ({ const Value t182274[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(q2_81469, undefined, t182274, uint32_t(1)); })}; invoke(t182272, NM(107), SITE(120366), t182273, uint32_t(5)); }); });
(void)({ const Value t182275 = P15_81468; ({ const Value t182276[] = {({ Value t182278 = listed({TX(8696), TX(8697), TX(8698)}); element(t182278, ({ const Value t182277[] = {s2_81470, Value(3.0)}; call(G.mod2_3211, undefined, t182277, uint32_t(2)); })); }), Value((-18.0)), Value(9.9), Value(1.7), ({ const Value t182279[] = {listed({Value(60.0), Value(70.0), Value(84.0)})}; call(q2_81469, undefined, t182279, uint32_t(1)); })}; invoke(t182275, NM(37), SITE(120367), t182276, uint32_t(5)); }); });
(void)({ const Value t182280[] = {K_81465, P15_81468, Value((-44.0)), Value(1.0), Value(60.0), Value(6.6), Value(16.0), Value(2.0), s2_81470, made(SHAPE(1954), {Value(0.9)})}; call(G.panes4_3164, undefined, t182280, uint32_t(10)); });
(void)({ const Value t182281 = P15_81468; ({ const Value t182282[] = {listed({listed({listed({Value(36.0), Value(17.0)}), listed({Value(36.0), Value(34.0)})})}), ({ const Value t182283[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(q2_81469, undefined, t182283, uint32_t(1)); }), Value(Jmax(1.6, (1.4 * num(get(P15_81468, NM(250), SITE(120368))))))}; invoke(t182281, NM(261), SITE(120369), t182282, uint32_t(3)); }); });
(void)({ const Value t182284[] = {K_81465, P15_81468, Value(36.0), Value(34.0), Value(2.4), Value(26.0), Value(0.5), s2_81470}; call(G.steam_3206, undefined, t182284, uint32_t(8)); });
(void)({ const Value t182285[] = {K_81465, P15_81468, ({ const Value t182286 = global(NM(169), SITE(120370)); ({ const Value t182287[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w13420, "", 2, {}, 2))}; invoke(t182286, NM(125), SITE(120371), t182287, uint32_t(2)); }); }), s2_81470}; call(G.trees_3269, undefined, t182285, uint32_t(4)); });
return undefined;
}
// policebox 101296
Value w13560(const Call& c) { Globals& G = *now_; (void)c;     Value K_82448 = c[0]; Value q2_82449 = c[1]; Value T5_82450 = c[2]; 
Value P15_82451 = ({ const Value t185079[] = {K_82448, T5_82450}; call(G.at8_3303, undefined, t185079, uint32_t(2)); }); Value f3_82452 = ({ const Value t185080[] = {K_82448}; call(G.near6_2424, undefined, t185080, uint32_t(1)); }); const Value t185081 = K_82448; needObject(t185081); Value L3_82453 = get(t185081, NM(186), SITE(121880));
(void)({ const Value t185082 = T5_82450; ({ const Value t185083[] = {get(T5_82450, NM(7), SITE(121881)), get(T5_82450, NM(8), SITE(121882)), Value(2.2)}; invoke(t185082, NM(330), SITE(121883), t185083, uint32_t(3)); }); });
(void)({ const Value t185084 = P15_82451; ({ const Value t185085[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t185086[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; call(f3_82452, undefined, t185086, uint32_t(1)); })}; invoke(t185084, NM(107), SITE(121884), t185085, uint32_t(5)); }); });
(void)({ const Value t185087 = P15_82451; ({ const Value t185088[] = {Value((-0.4)), Value(0.0), Value(1.2), Value(2.2), ({ const Value t185089 = K_82448; ({ const Value t185090[] = {({ const Value t185091 = K_82448; ({ const Value t185092[] = {({ const Value t185093 = L3_82453; ({ const Value t185094[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t185093, NM(282), SITE(121885), t185094, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t185095[] = {K_82448}; call(G.eve3_3157, undefined, t185095, uint32_t(1)); })))))}; invoke(t185091, NM(249), SITE(121886), t185092, uint32_t(3)); }); })}; invoke(t185089, NM(248), SITE(121887), t185090, uint32_t(1)); }); })}; invoke(t185087, NM(107), SITE(121888), t185088, uint32_t(5)); }); });
(void)({ const Value t185096 = P15_82451; ({ const Value t185097[] = {Value(1.0), Value(1.0), Value(0.8), Value(1.0), ({ const Value t185098 = K_82448; ({ const Value t185099[] = {({ const Value t185100 = K_82448; ({ const Value t185101[] = {({ const Value t185102 = L3_82453; ({ const Value t185103[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t185102, NM(282), SITE(121889), t185103, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t185104[] = {K_82448}; call(G.eve3_3157, undefined, t185104, uint32_t(1)); })))))}; invoke(t185100, NM(249), SITE(121890), t185101, uint32_t(3)); }); })}; invoke(t185098, NM(248), SITE(121891), t185099, uint32_t(1)); }); })}; invoke(t185096, NM(107), SITE(121892), t185097, uint32_t(5)); }); });
(void)({ const Value t185105 = P15_82451; ({ const Value t185106[] = {Value((-2.2)), Value(2.95), Value(4.4), Value(0.3), ({ const Value t185107[] = {listed({Value(110.0), Value(114.0), Value(118.0)})}; call(f3_82452, undefined, t185107, uint32_t(1)); })}; invoke(t185105, NM(107), SITE(121893), t185106, uint32_t(5)); }); });
(void)({ const Value t185108 = P15_82451; ({ const Value t185109[] = {Value((-1.9)), Value(2.3), Value(1.4), Value(0.5), ({ const Value t185110[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_82452, undefined, t185110, uint32_t(1)); })}; invoke(t185108, NM(107), SITE(121894), t185109, uint32_t(5)); }); });
(void)({ const Value t185111 = P15_82451; ({ const Value t185112[] = {TX(8772), Value((-1.2)), Value(2.42), Value(0.34), ({ const Value t185113[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; call(f3_82452, undefined, t185113, uint32_t(1)); })}; invoke(t185111, NM(37), SITE(121895), t185112, uint32_t(5)); }); });
(void)({ const Value t185114 = P15_82451; ({ const Value t185115[] = {TX(8773), Value((-1.2)), Value(1.9), Value(0.2), ({ const Value t185116[] = {listed({Value(60.0), Value(64.0), Value(76.0)})}; call(f3_82452, undefined, t185116, uint32_t(1)); })}; invoke(t185114, NM(37), SITE(121896), t185115, uint32_t(5)); }); });
(void)({ const Value t185117 = P15_82451; ({ const Value t185118[] = {Value(0.2), Value(2.66), Value(0.15), ({ const Value t185119 = K_82448; ({ const Value t185120[] = {({ const Value t185121 = K_82448; ({ const Value t185122[] = {({ const Value t185123 = L3_82453; ({ const Value t185124[] = {listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t185123, NM(282), SITE(121897), t185124, uint32_t(1)); }); }), G.RED16_3141, Value((0.4 + (0.6 * num(({ const Value t185125[] = {K_82448}; call(G.eve3_3157, undefined, t185125, uint32_t(1)); })))))}; invoke(t185121, NM(249), SITE(121898), t185122, uint32_t(3)); }); })}; invoke(t185119, NM(248), SITE(121899), t185120, uint32_t(1)); }); })}; invoke(t185117, NM(246), SITE(121900), t185118, uint32_t(4)); }); });
(void)({ const Value t185126[] = {K_82448, ({ const Value t185127 = P15_82451; ({ const Value t185128[] = {Value(0.2)}; invoke(t185127, NM(108), SITE(121901), t185128, uint32_t(1)); }); }), ({ const Value t185129 = P15_82451; ({ const Value t185130[] = {Value(2.66)}; invoke(t185129, NM(256), SITE(121902), t185130, uint32_t(1)); }); }), Value((1.6 * num(get(P15_82451, NM(250), SITE(121903))))), G.RED16_3141, Value((0.15 + (0.5 * num(({ const Value t185131[] = {K_82448}; call(G.eve3_3157, undefined, t185131, uint32_t(1)); })))))}; call(G.glow3_2428, undefined, t185126, uint32_t(6)); });
if (less(({ const Value t185132[] = {K_82448}; call(G.hourOf_3146, undefined, t185132, uint32_t(1)); }), Value(7.0), 1)) {
(void)({ const Value t185133 = K_82448; ({ const Value t185134[] = {Value((num(get(q2_82449, NM(77), SITE(121904))) - 1.1)), Value((num(get(q2_82449, NM(133), SITE(121905))) - 0.3)), ({ Obj* t185135 = object(5); copyInto(t185135, ({ const Value t185136 = K_82448; ({ const Value t185137[] = {get(q2_82449, NM(135), SITE(121906))}; invoke(t185136, NM(368), SITE(121907), t185137, uint32_t(1)); }); })); t185135->put(NM(86), TX(8774)); t185135->put(NM(92), TX(8775)); t185135->put(NM(98), Value(1.0)); t185135->put(NM(99), TX(8775)); Value{t185135}; })}; invoke(t185133, NM(151), SITE(121908), t185134, uint32_t(3)); }); });
}
(void)({ const Value t185138 = P15_82451; ({ const Value t185139[] = {Value(2.4), Value(0.0), Value(0.9), Value(0.9), ({ const Value t185140[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_82452, undefined, t185140, uint32_t(1)); })}; invoke(t185138, NM(107), SITE(121909), t185139, uint32_t(5)); }); });
return undefined;
}
// species 102670
Value w13683(const Call& c) { (void)c;     Value r_83076 = c[0]; 
return (less(r_83076, Value(0.74), 0) ? listed({TX(2296), Value(5.0), Value(12.0)}) : (less(r_83076, Value(0.88), 0) ? listed({TX(2303), Value(5.0), Value(9.0)}) : listed({TX(8660), Value(5.0), Value(9.0)})));
}
// pick 103296
Value w13735(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value out10_83220 = c.fn->held_()[0]; const double TW_83215 = num(c.fn->held_()[1]); const double TH2_83216 = num(c.fn->held_()[2]); const double X02_83231 = num(c.fn->held_()[3]); const double sx_83233 = num(c.fn->held_()[4]); const double Y12_83232 = num(c.fn->held_()[5]); const double sy_83234 = num(c.fn->held_()[6]); Box* tone3_83201 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value x_83292 = c[0]; Value y_83293 = c[1]; 
Value d_83294 = get(({ const Value t187015 = self; Value t187014 = get(t187015, NM(850), SITE(123025)); if (!truthy(t187014)) { t187014 = ({ const Value t187016 = out10_83220; ({ const Value t187017[] = {Value(0.0), Value(0.0), Value(TW_83215), Value(TH2_83216)}; invoke(t187016, NM(1070), SITE(123027), t187017, uint32_t(4)); }); }); set(t187015, NM(850), t187014, SITE(123026)); } t187014; }), NM(659), SITE(123028)); Value x02_83295 = ({ const Value t187018[] = {Value((Jround(((num(x_83292) - X02_83231) * sx_83233)) - 1.0)), Value(0.0), Value((TW_83215 - 3.0))}; call(G.clamp4_224, undefined, t187018, uint32_t(3)); }); Value y02_83296 = ({ const Value t187019[] = {Value((Jround(((Y12_83232 - num(y_83293)) * sy_83234)) - 1.0)), Value(0.0), Value((TH2_83216 - 3.0))}; call(G.clamp4_224, undefined, t187019, uint32_t(3)); });
Value a2_83297 = Value(0.0); double r_83298 = 0.0; double g_83299 = 0.0; double b_83300 = 0.0;
{ double e_83301 = 0.0;
for (; (e_83301 < 9.0); (e_83301 = (e_83301 + 1.0))) {
{
double i_83302 = (num(({ Value t187021 = add(Value((num(add(y02_83296, Value(double(i32((e_83301 / 3.0)) | i32(0.0))))) * TW_83215)), x02_83295); add(t187021, Value(Jmod(e_83301, 3.0))); })) * 4.0); Value k2_83303 = element(d_83294, (i_83302 + 3.0));
(void)(a2_83297 = add(a2_83297, k2_83303));
(void)(r_83298 = ({ double t187022 = r_83298; (t187022 + (num(element(d_83294, i_83302)) * num(k2_83303))); }));
(void)(g_83299 = ({ double t187023 = g_83299; (t187023 + (num(element(d_83294, (i_83302 + 1.0))) * num(k2_83303))); }));
(void)(b_83300 = ({ double t187024 = b_83300; (t187024 + (num(element(d_83294, (i_83302 + 2.0))) * num(k2_83303))); }));
}
} }
return (truthy(a2_83297) ? listed({Value(({ double t187025 = r_83298; (t187025 / num(a2_83297)); })), Value(({ double t187026 = g_83299; (t187026 / num(a2_83297)); })), Value(({ double t187027 = b_83300; (t187027 / num(a2_83297)); }))}) : get(tone3_83201->v, NM(920), SITE(123029)));
}
// hasWord 105069
Value w13849(const Call& c) { Globals& G = *now_; (void)c;     Value w_83916 = c[0]; Value i_83917 = c[1]; 
return Value(!!truthy(({ const Value t187997[] = {w_83916, i_83917}; call(G.wordFor_3485, undefined, t187997, uint32_t(2)); })));
}
// FAR7 105214
Value w13850(const Call& c) { Globals& G = *now_; (void)c;     Value p_83918 = c[0]; 
return ({ const Value t187998[] = {Value((18.0 * ({ double t188002 = ({ Value t187999 = element(p_83918, 3.0); (num(t187999) - num(element(p_83918, 0.0))); }); double t188003 = ({ Value t188000 = element(p_83918, 4.0); (num(t188000) - num(element(p_83918, 1.0))); }); Jhypot({t188002, t188003, ({ Value t188001 = element(p_83918, 5.0); (num(t188001) - num(element(p_83918, 2.0))); })}); }))), Value(180.0), Value(1500.0)}; call(G.clamp4_224, undefined, t187998, uint32_t(3)); });
}
// crowdOn 107262
Value w13998(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_84899 = c[0]; Value X12_84900 = c[1]; Value d_84901 = c[2]; Value y_84902 = c[3]; 
{ Value X_84903 = add(X02_84899, Value(0.3));
for (; less(X_84903, X12_84900, 0); (void)(X_84903 = add(X_84903, Value(0.62)))) {
if (({ Value t189646 = ({ const Value t189644 = self; invoke(t189644, NM(152), SITE(124500), nullptr, uint32_t(0)); }); less(t189646, Value((0.82 * num(({ const Value t189645 = get(self, NM(542), SITE(124501)); !t189645.none() ? t189645 : Value(1.0); })))), 0); })) {
(void)({ const Value t189647 = self; ({ const Value t189648[] = {({ Value t189650 = X_84903; add(t189650, Value((0.12 * (num(({ const Value t189649 = self; invoke(t189649, NM(152), SITE(124502), nullptr, uint32_t(0)); })) - 0.5)))); }), d_84901, y_84902, Value(1.0)}; invoke(t189647, NM(1682), SITE(124503), t189648, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 107359
Value w14011(const Call& c) { Globals& G = *now_; (void)c;   const Value X_84979 = c.fn->held_()[0]; const Value S37_84968 = c.fn->held_()[1];  Value e_84980 = restArgs(c, 0); 
return ({ Arr* t189802 = array(4); t189802->push(Value(85.0)); t189802->push(Value(Jround((num(X_84979) * 10.0)))); t189802->push(S37_84968); spread(t189802, e_84980); const Value t189802r = call(G.hash_228, undefined, t189802->a, uint32_t(t189802->n)); keep(t189802); t189802r; });
}
// up 107679
Value w14047(const Call& c) { (void)c;     Value X_85188 = c[0]; 
return (less(X_85188, Value(60.0), 0) ? TX(8862) : TX(8863));
}
// function 108003
Value w14062(const Call& c) { (void)c;   const Value K_85253 = c.fn->held_()[0];  Value q2_85298 = c[0]; 
return ({ const Value t190917 = K_85253; ({ const Value t190918[] = {q2_85298, Value(6.6), Value(3.2), Value(2.0)}; invoke(t190917, NM(3174), SITE(125105), t190918, uint32_t(4)); }); });
}
// paint 108926
Value w14099(const Call& c) { (void)c;   const Value K_85438 = c.fn->held_()[0]; const Value B13_85465 = c.fn->held_()[1]; const Value kind3_85455 = c.fn->held_()[2]; const Value v_85450 = c.fn->held_()[3]; const Value o_85458 = c.fn->held_()[4];   
(void)({ const double t191383 = 1.0; set(get(K_85438, NM(154), SITE(125391)), NM(45), Value(t191383), SITE(125392)); t191383; });
if (truthy(B13_85465)) { (void)({ const Value t191384 = K_85438; ({ const Value t191385[] = {kind3_85455, get(K_85438, NM(77), SITE(125393)), get(v_85450, NM(133), SITE(125394)), o_85458}; invoke(t191384, NM(973), SITE(125395), t191385, uint32_t(4)); }); });
 } else { (void)({ const Value t191386 = K_85438; ({ const Value t191387[] = {get(K_85438, NM(77), SITE(125396)), get(v_85450, NM(133), SITE(125397)), o_85458}; invoke(t191386, NM(151), SITE(125398), t191387, uint32_t(3)); }); });
 }
return undefined;
}
// function 109670
Value w14170(const Call& c) { (void)c;   const Value s2_85762 = c.fn->held_()[0];  Value q2_85766 = c[0]; 
return Value(((!truthy(get(q2_85766, NM(76), SITE(125814))) && less(s2_85762, get(q2_85766, NM(77), SITE(125815)), 1)) && less(s2_85762, get(q2_85766, NM(75), SITE(125816)), 0)));
}
// lp 110174
Value f14285(Value a3_86416, Value b2_86417, Value t_86418) { Globals& G = *now_; 
return listed({({ const Value t192897[] = {element(a3_86416, 0.0), element(b2_86417, 0.0), t_86418}; call(G.mix3_225, undefined, t192897, uint32_t(3)); }), ({ const Value t192898[] = {element(a3_86416, 1.0), element(b2_86417, 1.0), t_86418}; call(G.mix3_225, undefined, t192898, uint32_t(3)); }), ({ const Value t192899[] = {element(a3_86416, 2.0), element(b2_86417, 2.0), t_86418}; call(G.mix3_225, undefined, t192899, uint32_t(3)); })});
}
// function 110294
Value w14323(const Call& c) { (void)c;   const Value o_86577 = c.fn->held_()[0]; const double e_86581 = num(c.fn->held_()[1]);  Value f3_86592 = c[0]; 
return add(({ const Value t193129[] = {f3_86592}; call(o_86577, undefined, t193129, uint32_t(1)); }), Value(e_86581));
}
// lean2 111196
Value w14448(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87197 = c[0]; Value y_87198 = c[1]; 
return (equal(get(s2_87197, NM(56), SITE(127265)), TX(672)) ? ({ Value t193965 = get(s2_87197, NM(121), SITE(127247)); add(t193965, Value(({ Value t193964 = ({ const Value t193960[] = {Value(({ double t193961 = (num(y_87198) - num(get(s2_87197, NM(239), SITE(127248)))); (t193961 / num(get(s2_87197, NM(197), SITE(127249)))); }))}; call(G.clamp4_224, undefined, t193960, uint32_t(1)); }); (num(t193964) * num(({ const Value t193962[] = {Value((({ Value t193963 = get(s2_87197, NM(4), SITE(127250)); (num(t193963) - num(get(s2_87197, NM(13), SITE(127251)))); }) / 2.0)), Value(0.0), Value((num(get(s2_87197, NM(887), SITE(127252))) / 2.0))}; call(G.clamp4_224, undefined, t193962, uint32_t(3)); }))); }))); }) : (truthy(({ const Value t193971 = ({ const Value t193970 = get(s2_87197, NM(264), SITE(127260)); !truthy(t193970) ? t193970 : Value(!equal(get(get(s2_87197, NM(264), SITE(127261)), NM(56), SITE(127262)), TX(1905))); }); !truthy(t193971) ? t193971 : Value(less(y_87198, get(get(s2_87197, NM(264), SITE(127263)), NM(239), SITE(127264)), 1)); })) ? ({ Value t193969 = get(s2_87197, NM(121), SITE(127253)); add(t193969, Value((({ Value t193968 = ({ const Value t193966[] = {Value(({ double t193967 = (num(y_87198) - num(get(get(s2_87197, NM(264), SITE(127254)), NM(239), SITE(127255)))); (t193967 / num(get(get(s2_87197, NM(264), SITE(127256)), NM(197), SITE(127257)))); }))}; call(G.clamp4_224, undefined, t193966, uint32_t(1)); }); (num(t193968) * num(get(s2_87197, NM(887), SITE(127258)))); }) / 2.0))); }) : get(s2_87197, NM(121), SITE(127259))));
}
// function 111372
Value w14460(const Call& c) { Globals& G = *now_; (void)c;     Value a2_87250 = c[0]; Value b_87251 = c[1]; 
return Value(({ Value t194083 = ({ const Value t194081[] = {a2_87250}; call(G.lum_3675, undefined, t194081, uint32_t(1)); }); (num(t194083) - num(({ const Value t194082[] = {b_87251}; call(G.lum_3675, undefined, t194082, uint32_t(1)); }))); }));
}
// flow 112625
Value w14527(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_87382 = c[0]; Value rate_87383 = c[1]; Value dt_87384 = c[2]; 
Value a2_87385 = get(self, NM(551), SITE(127513));
(void)({ const Value t194297 = a2_87385; const Value t194298 = n3_87382; const Value t194299 = element(t194297, t194298); const Value t194300 = add(t194299, Value((num(rate_87383) * num(dt_87384)))); put(t194297, t194298, t194300); t194300; });
double k_87386 = double(i32(num(element(a2_87385, n3_87382))) | i32(0.0));
(void)({ const Value t194301 = a2_87385; const Value t194302 = n3_87382; const Value t194303 = element(t194301, t194302); const double t194304 = (num(t194303) - k_87386); put(t194301, t194302, Value(t194304)); t194304; });
return Value(Jmin(k_87386, 6.0));
}
// function 114906
Value w14684(const Call& c) { (void)c;   const Value col_88083 = c.fn->held_()[0]; const Value side7_88081 = c.fn->held_()[1];  Value p_88156 = c[0]; Value i_88157 = c[1]; 
(void)({ Value t196241 = (less(side7_88081, Value(0.0), 0) ? TX(8919) : TX(8920)); ({ const Value t196240 = element(element(col_88083, i_88157), 0.0); put(p_88156, t196241, t196240); t196240; }); });
return undefined;
}
// function 115092
Value w14725(const Call& c) { (void)c;     Value i_88296 = c[0]; 
return Value((equal(get(i_88296, NM(56), SITE(129228)), TX(56)) && !truthy(get(i_88296, NM(119), SITE(129229)))));
}
// function 115319
Value w14766(const Call& c) { (void)c;   const double k_88516 = num(c.fn->held_()[0]);  Value v_88517 = c[0]; 
return Value((num(v_88517) * k_88516));
}
// relight 115644
Value w14825(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)f4502(self);
for (Walk t197454(({ const Value t197455 = get(self, NM(212), SITE(130201)); invoke(t197455, NM(1319), SITE(130202), nullptr, uint32_t(0)); })); t197454.next();) { Value q2_88896 = t197454.now();
for (Walk t197456(get(q2_88896, NM(456), SITE(130203))); t197456.next();) { Value i_88897 = t197456.now();
if (truthy(get(i_88897, NM(885), SITE(130204)))) {
(void)({ const Value t197460 = ({ const bool t197459 = !equal(get(i_88897, NM(56), SITE(130205)), TX(704)); t197459 ? Value(t197459) : ({ const Value t197457 = get(self, NM(340), SITE(130206)); ({ const Value t197458[] = {i_88897}; invoke(t197457, NM(2409), SITE(130207), t197458, uint32_t(1)); }); }); }); set(i_88897, NM(81), t197460, SITE(130208)); t197460; });
}
}
}
for (Walk t197461(({ const Value t197462 = get(self, NM(473), SITE(130209)); invoke(t197462, NM(1319), SITE(130210), nullptr, uint32_t(0)); })); t197461.next();) { Value q2_88898 = t197461.now();
if (truthy(get(q2_88898, NM(885), SITE(130211)))) {
(void)({ const bool t197463 = true; set(q2_88898, NM(81), Value(t197463), SITE(130212)); t197463; });
}
}
return undefined;
}
// wall5 116081
Value f14877(Value a3_89281, Value b_89282, Value ha_89283, Value hb_89284, Value V4_89260, Value lean5_89255) { 
for (Walk t198315(listed({listed({a3_89281, Value(0.0)}), listed({b_89282, Value(0.0)}), listed({b_89282, hb_89284}), listed({a3_89281, Value(0.0)}), listed({b_89282, hb_89284}), listed({a3_89281, ha_89283})})); t198315.next();) { const Value t198316 = listOf(t198315.now()); Value q2_89285 = element(t198316, 0.0); Value y_89286 = element(t198316, 1.0);
(void)({ const Value t198317 = V4_89260; ({ Arr* t198318 = array(6); spread(t198318, q2_89285); t198318->push(Value((-1.0))); t198318->push(Value((-1.0))); t198318->push(Value(0.0)); t198318->push(y_89286); spread(t198318, lean5_89255); const Value t198318r = invoke(t198317, NM(2), SITE(131252), t198318->a, uint32_t(t198318->n)); keep(t198318); t198318r; }); });
}
return undefined;
}
// bolt 116662
Value w14930(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_89612 = c[0]; Value time_89613 = c[1]; Value dark5_89614 = c[2]; 
double on13_89615 = Jmax(0.0, Jmin(1.0, ((num(dark5_89614) - 0.25) / 0.55)));
if ((on13_89615 < 0.05)) {
return Value(0.0);
}
double P15_89616 = 5.5; double n3_89618 = std::floor(({ double t199248 = (num(time_89613) / P15_89616); (t199248 + f14931(1.0, e_89612)); })); double u_89619 = ({ double t199250 = ((({ double t199249 = (num(time_89613) / P15_89616); (t199249 + f14931(1.0, e_89612)); }) - n3_89618) * P15_89616); (t199250 - (4.0 * f14931((n3_89618 + 2.0), e_89612))); });
if ((((f14931((n3_89618 + 9.0), e_89612) > 0.62) || (u_89619 < 0.0)) || (u_89619 > 0.7))) {
return Value(0.0);
}
return Value((on13_89615 * ((Jmin(1.0, (u_89619 / 0.05)) * std::exp(((-u_89619) * 6.0))) + ((u_89619 > 0.32) ? (0.5 * std::exp(((-(u_89619 - 0.32)) * 9.0))) : 0.0))));
}
// function 116791
Value w14959(const Call& c) { (void)c;     Value __89721 = c[0]; Value i_89722 = c[1]; 
return Value(double(i32(num(i_89722)) & i32(1.0)));
}
// back 119041
Value w15066(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90056 = c[0]; 
(void)({ const Value t200431 = P15_90056; ({ const Value t200432[] = {({ const Value t200433[] = {Value((-108.0)), Value(74.0), Value(108.0), Value(292.0), Value(6.0)}; call(G.bx_3900, undefined, t200433, uint32_t(5)); }), Value(0.6), TX(2577), Value(0.5)}; invoke(t200431, NM(198), SITE(132719), t200432, uint32_t(4)); }); });
(void)({ const Value t200434[] = {P15_90056, ({ const Value t200435[] = {Value((-48.0)), Value(176.0), Value(48.0), Value(232.0), Value(8.0)}; call(G.bx_3900, undefined, t200435, uint32_t(5)); }), Value(176.0), Value(232.0), Value(3.0)}; call(G.one6_3943, undefined, t200434, uint32_t(5)); });
(void)({ const Value t200436 = P15_90056; ({ const Value t200437[] = {({ const Value t200438[] = {Value((-48.0)), Value(214.0), Value(48.0), Value(232.0), Value(6.0)}; call(G.bx_3900, undefined, t200438, uint32_t(5)); }), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(0.3)}; invoke(t200436, NM(196), SITE(132720), t200437, uint32_t(3)); }); });
(void)({ const Value t200439 = P15_90056; ({ const Value t200440[] = {TX(9005), Value(0.5), TX(1477), Value(0.3)}; invoke(t200439, NM(198), SITE(132721), t200440, uint32_t(4)); }); });
(void)({ const Value t200441 = P15_90056; ({ const Value t200442[] = {({ const Value t200443[] = {Value(20.0), Value(84.0), Value(92.0), Value(160.0), Value(5.0)}; call(G.bx_3900, undefined, t200443, uint32_t(5)); }), Value(0.8), TX(2577), Value(0.7)}; invoke(t200441, NM(198), SITE(132722), t200442, uint32_t(4)); }); });
(void)({ const Value t200444 = P15_90056; ({ const Value t200445[] = {({ const Value t200446[] = {Value(52.0), Value(118.0), Value(60.0), Value(122.0), Value(1.0)}; call(G.bx_3900, undefined, t200446, uint32_t(5)); }), TX(2555)}; invoke(t200444, NM(196), SITE(132723), t200445, uint32_t(2)); }); });
(void)({ const Value t200447[] = {P15_90056, Value((-98.0)), Value((-74.0)), Value(92.0), Value(286.0), Value(8.0)}; call(G.rungs_3944, undefined, t200447, uint32_t(6)); });
for (Walk t200448(listed({Value(146.0), Value(164.0)})); t200448.next();) { Value y_90057 = t200448.now();
{
(void)({ const Value t200449 = P15_90056; ({ const Value t200450[] = {glue({TX(9006), y_90057, TX(9007), y_90057}), Value(2.4), TX(2594), Value(1.0)}; invoke(t200449, NM(198), SITE(132724), t200450, uint32_t(4)); }); });
(void)({ const Value t200451 = P15_90056; ({ const Value t200452[] = {glue({TX(9006), Value((num(y_90057) - 1.0)), TX(9007), Value((num(y_90057) - 1.0))}), Value(0.5), TX(1477), Value(0.4)}; invoke(t200451, NM(198), SITE(132725), t200452, uint32_t(4)); }); });
}
}
(void)({ const Value t200453[] = {P15_90056, Value(48.0), Value(74.0), TX(2577), Value(114.0), Value(104.0)}; call(G.bump2_7049, undefined, t200453, uint32_t(6)); });
for (Walk t200454(listed({listed({TX(1905), Value(103.0)}), listed({TX(46), Value(92.0)}), listed({TX(2569), Value(81.0)})})); t200454.next();) { const Value t200455 = listOf(t200454.now()); Value k_90058 = element(t200455, 0.0); Value y_90059 = element(t200455, 1.0);
(void)({ const Value t200456 = P15_90056; ({ const Value t200457[] = {k_90058, ({ const Value t200458[] = {Value(103.0), y_90059, Value(4.6)}; call(G.ov_3901, undefined, t200458, uint32_t(3)); })}; invoke(t200456, NM(272), SITE(132726), t200457, uint32_t(2)); }); });
}
for (Walk t200459(listed({Value(103.0), Value(92.0), Value(81.0)})); t200459.next();) { Value y_90060 = t200459.now();
(void)({ const Value t200460 = P15_90056; ({ const Value t200461[] = {({ const Value t200462[] = {Value(103.0), y_90060, Value(5.4)}; call(G.ov_3901, undefined, t200462, uint32_t(3)); }), Value(0.9), TX(2555), Value(0.9)}; invoke(t200460, NM(1847), SITE(132727), t200461, uint32_t(4)); }); });
}
(void)({ const Value t200463[] = {P15_90056, Value(62.0), TX(2572)}; call(G.plate5_7050, undefined, t200463, uint32_t(3)); });
(void)({ const Value t200464 = P15_90056; ({ const Value t200465[] = {({ const Value t200466[] = {Value(74.0), Value(58.0), Value(92.0), Value(62.0), Value(1.0)}; call(G.bx_3900, undefined, t200466, uint32_t(5)); }), TX(8926)}; invoke(t200464, NM(121), SITE(132728), t200465, uint32_t(2)); }); });
(void)({ const Value t200467 = P15_90056; ({ const Value t200468[] = {TX(1475), ({ const Value t200469[] = {Value((-12.0)), Value(286.0), Value(12.0), Value(289.0), Value(1.0)}; call(G.bx_3900, undefined, t200469, uint32_t(5)); })}; invoke(t200467, NM(272), SITE(132729), t200468, uint32_t(2)); }); });
(void)({ const Value t200470 = P15_90056; ({ const Value t200471[] = {({ const Value t200472[] = {Value(104.0), Value(288.0), Value(110.0), Value(291.6), Value(1.0)}; call(G.bx_3900, undefined, t200472, uint32_t(5)); }), TX(45)}; invoke(t200470, NM(121), SITE(132730), t200471, uint32_t(2)); }); });
(void)({ const Value t200473[] = {P15_90056, Value((-66.0)), Value(47.0), Value(3.0)}; call(G.pipe2_3915, undefined, t200473, uint32_t(4)); });
return undefined;
}
// first 119134
Value w15071(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90070 = c[0]; Value back5_90071 = c[1]; 
double x_90072 = (truthy(back5_90071) ? 1.0 : (-1.0));
(void)({ const Value t200555 = P15_90070; ({ const Value t200556[] = {({ const Value t200557[] = {Value(Jmin((76.0 * x_90072), (101.0 * x_90072))), Value(244.0), Value(Jmax((76.0 * x_90072), (101.0 * x_90072))), Value(257.0), Value(3.0)}; call(G.bx_3900, undefined, t200557, uint32_t(5)); }), TX(2594)}; invoke(t200555, NM(196), SITE(132751), t200556, uint32_t(2)); }); });
(void)({ const Value t200558 = P15_90070; ({ const Value t200559[] = {({ const Value t200560[] = {Value(Jmin((76.0 * x_90072), (101.0 * x_90072))), Value(244.0), Value(Jmax((76.0 * x_90072), (101.0 * x_90072))), Value(257.0), Value(3.0)}; call(G.bx_3900, undefined, t200560, uint32_t(5)); }), Value(0.5), TX(1477), Value(0.6)}; invoke(t200558, NM(198), SITE(132752), t200559, uint32_t(4)); }); });
return undefined;
}
// first 119206
Value w15076(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90095 = c[0]; 
(void)({ const Value t200630 = P15_90095; ({ const Value t200631[] = {({ const Value t200632[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan2_3902, undefined, t200632, uint32_t(5)); }), listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t200630, NM(196), SITE(132768), t200631, uint32_t(2)); }); });
(void)({ const Value t200633 = P15_90095; ({ const Value t200634[] = {({ const Value t200635[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan2_3902, undefined, t200635, uint32_t(5)); }), Value(364.0), Value(385.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t200633, NM(251), SITE(132769), t200634, uint32_t(4)); }); });
(void)({ const Value t200636 = P15_90095; ({ const Value t200637[] = {({ const Value t200638[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan2_3902, undefined, t200638, uint32_t(5)); }), Value(0.5), TX(2550), Value(0.5)}; invoke(t200636, NM(198), SITE(132770), t200637, uint32_t(4)); }); });
return undefined;
}
// back 119642
Value w15107(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90150 = c[0]; 
(void)({ const Value t201153[] = {P15_90150, ({ const Value t201154[] = {G.OLDP_3968}; call(G.shell2_3905, undefined, t201154, uint32_t(1)); }), Value(function(w15108, "", 0, {P15_90150}, 2))}; call(G.inside10_3907, undefined, t201153, uint32_t(3)); });
for (Walk t201155(listed({Value(30.0)})); t201155.next();) { Value x_90151 = t201155.now();
(void)({ const Value t201156 = P15_90150; ({ const Value t201157[] = {glue({TX(1694), x_90151, TX(8990), x_90151, TX(9041)}), Value(1.6), TX(2555), Value(1.0)}; invoke(t201156, NM(1847), SITE(132910), t201157, uint32_t(4)); }); });
}
(void)({ const Value t201158 = P15_90150; ({ const Value t201159[] = {TX(9042), Value(3.0), TX(2555), Value(1.0)}; invoke(t201158, NM(198), SITE(132911), t201159, uint32_t(4)); }); });
(void)({ const Value t201160 = P15_90150; ({ const Value t201161[] = {TX(9043), Value(2.0), TX(2555), Value(1.0)}; invoke(t201160, NM(198), SITE(132912), t201161, uint32_t(4)); }); });
(void)({ const Value t201162[] = {P15_90150, listed({listed({Value(73.0), Value(74.0)}), listed({Value(83.0), Value(74.0)}), listed({Value(82.6), Value(104.0)}), listed({Value(73.0), Value(104.0)})}), TX(9044), Value(true), Value(1.0), TX(2555)}; call(G.lam_7046, undefined, t201162, uint32_t(6)); });
(void)({ const Value t201163 = P15_90150; ({ const Value t201164[] = {({ const Value t201165[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(111.0), Value(1.0)}; call(G.bx_3900, undefined, t201165, uint32_t(5)); }), Value(0.7), TX(2550), Value(0.9)}; invoke(t201163, NM(198), SITE(132913), t201164, uint32_t(4)); }); });
for (Walk t201166(listed({Value(72.0), Value(100.0)})); t201166.next();) { Value y_90152 = t201166.now();
(void)({ const Value t201167 = P15_90150; ({ const Value t201168[] = {glue({TX(9045), y_90152, TX(9046), y_90152}), Value(0.8), TX(2550), Value(0.55)}; invoke(t201167, NM(198), SITE(132914), t201168, uint32_t(4)); }); });
}
(void)({ const Value t201169 = P15_90150; ({ const Value t201170[] = {({ const Value t201171[] = {Value(56.0), Value(104.0), Value(64.0), Value(109.0), Value(1.0)}; call(G.bx_3900, undefined, t201171, uint32_t(5)); }), TX(2555)}; invoke(t201169, NM(121), SITE(132915), t201170, uint32_t(2)); }); });
(void)({ const Value t201172 = P15_90150; ({ const Value t201173[] = {({ const Value t201174[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(78.0)}; call(G.bx_3900, undefined, t201174, uint32_t(4)); }), Value(64.0), Value(78.0), listed({listed({Value(0.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.0)})})}; invoke(t201172, NM(251), SITE(132916), t201173, uint32_t(4)); }); });
return undefined;
}
// lid 121617
Value w15263(const Call& c) { (void)c;     Value P15_90511 = c[0]; 
(void)({ const Value t203245 = P15_90511; ({ const Value t203246[] = {TX(9160), TX(2607), Value(0.9)}; invoke(t203245, NM(196), SITE(133537), t203246, uint32_t(3)); }); });
return undefined;
}
// mirrorglass 121766
Value w15276(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90571 = c[0]; Value x_90572 = c[1]; Value y_90573 = c[2]; 
return ({ const Value t203417 = P15_90571; ({ const Value t203418[] = {({ const Value t203419[] = {x_90572, y_90573, Value(5.0), Value(3.2)}; call(G.ov_3901, undefined, t203419, uint32_t(4)); }), listed({Value(150.0), Value(164.0), Value(172.0)})}; invoke(t203417, NM(121), SITE(133601), t203418, uint32_t(2)); }); });
}
// function 122760
Value w15344(const Call& c) { (void)c;   const Value P15_90739 = c.fn->held_()[0];   
return f4873(P15_90739, 48.0, 60.0, 82.0);
}
// nose 122951
Value w15363(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90776 = c[0]; 
(void)({ const Value t204857 = P15_90776; ({ const Value t204858[] = {({ const Value t204859[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov_3901, undefined, t204859, uint32_t(4)); }), Value(0.8), TX(2550), Value(0.5)}; invoke(t204857, NM(198), SITE(134062), t204858, uint32_t(4)); }); });
(void)({ const Value t204860[] = {P15_90776, Value(92.0), Value(108.0)}; call(G.deck3_3984, undefined, t204860, uint32_t(3)); });
(void)({ const Value t204861 = P15_90776; ({ const Value t204862[] = {({ const Value t204863[] = {Value(28.0), Value(60.0), Value(42.0), Value(100.0)}; call(G.bx_3900, undefined, t204863, uint32_t(4)); }), TX(2555)}; invoke(t204861, NM(121), SITE(134063), t204862, uint32_t(2)); }); });
return undefined;
}
// draw 123605
Value w15402(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90919 = c[0]; 
(void)({ const Value t206062 = P15_90919; ({ const Value t206063[] = {({ const Value t206064[] = {Value(0.0), Value(0.0), Value(20.9)}; call(G.ring4_4032, undefined, t206064, uint32_t(3)); }), Value(3.2), listed({Value(33.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t206062, NM(198), SITE(134474), t206063, uint32_t(4)); }); });
(void)({ const Value t206065 = P15_90919; ({ const Value t206066[] = {({ const Value t206067[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring4_4032, undefined, t206067, uint32_t(3)); }), Value(0.55), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.5)}; invoke(t206065, NM(198), SITE(134475), t206066, uint32_t(4)); }); });
(void)({ const Value t206068 = P15_90919; ({ const Value t206069[] = {({ const Value t206070[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ring4_4032, undefined, t206070, uint32_t(3)); }), Value(0.3), listed({Value(12.0), Value(13.0), Value(14.0)}), Value(0.7)}; invoke(t206068, NM(198), SITE(134476), t206069, uint32_t(4)); }); });
(void)({ const Value t206071 = P15_90919; ({ const Value t206072[] = {({ const Value t206073[] = {TX(9531)}; call(G.s_4029, undefined, t206073, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t206071, NM(121), SITE(134477), t206072, uint32_t(2)); }); });
(void)({ const Value t206074 = P15_90919; ({ const Value t206075[] = {({ const Value t206076[] = {TX(9532)}; call(G.s_4029, undefined, t206076, uint32_t(1)); }), listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t206074, NM(121), SITE(134478), t206075, uint32_t(2)); }); });
Value H6_90920 = ({ const Value t206077[] = {TX(9533)}; call(G.m_4030, undefined, t206077, uint32_t(1)); });
(void)({ const Value t206078 = P15_90919; ({ const Value t206079[] = {H6_90920, listed({Value(42.0), Value(44.0), Value(46.0)})}; invoke(t206078, NM(196), SITE(134479), t206079, uint32_t(2)); }); });
(void)({ const Value t206080 = P15_90919; ({ const Value t206081[] = {H6_90920, Value((-9.6)), Value(8.8), listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.08)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.45)})})}; invoke(t206080, NM(251), SITE(134480), t206081, uint32_t(4)); }); });
(void)({ const Value t206082 = P15_90919; ({ const Value t206083[] = {H6_90920, Value(0.35), TX(1477), Value(0.8)}; invoke(t206082, NM(198), SITE(134481), t206083, uint32_t(4)); }); });
(void)({ const Value t206084 = P15_90919; ({ const Value t206085[] = {({ const Value t206086[] = {TX(9534)}; call(G.s_4029, undefined, t206086, uint32_t(1)); }), Value(0.35), TX(1477), Value(0.7)}; invoke(t206084, NM(198), SITE(134482), t206085, uint32_t(4)); }); });
return undefined;
}
// bonnet 124423
Value w15426(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91126 = c[0]; 
(void)({ const Value t207781 = P15_91126; ({ const Value t207782[] = {({ const Value t207783[] = {TX(9883)}; call(G.s_4029, undefined, t207783, uint32_t(1)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t207781, NM(196), SITE(135068), t207782, uint32_t(2)); }); });
(void)({ const Value t207784 = P15_91126; ({ const Value t207785[] = {({ const Value t207786[] = {TX(9883)}; call(G.s_4029, undefined, t207786, uint32_t(1)); }), Value((-20.0)), Value((-8.0)), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1477), Value(0.1)})})}; invoke(t207784, NM(251), SITE(135069), t207785, uint32_t(4)); }); });
{ double x_91129 = 6.0;
for (; (x_91129 < 31.0); (void)(x_91129 = (x_91129 + 3.2))) {
(void)({ const Value t207788 = P15_91126; ({ const Value t207789[] = {glue({TX(1694), Value(x_91129), TX(9884)}), Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.9)}; invoke(t207788, NM(198), SITE(135070), t207789, uint32_t(4)); }); });
} }
Value Z6_91127 = ({ const Value t207790[] = {TX(9885)}; call(G.s_4029, undefined, t207790, uint32_t(1)); });
(void)({ const Value t207791 = P15_91126; ({ const Value t207792[] = {Z6_91127}; invoke(t207791, NM(196), SITE(135071), t207792, uint32_t(1)); }); });
(void)({ const Value t207793 = P15_91126; ({ const Value t207794[] = {Z6_91127, Value((-8.4)), Value(3.0), listed({listed({Value(0.0), TX(1470), Value(0.45)}), listed({Value(0.5), TX(1470), Value(0.05)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t207793, NM(251), SITE(135072), t207794, uint32_t(4)); }); });
(void)({ const Value t207795 = P15_91126; ({ const Value t207796[] = {Z6_91127, Value(0.35), TX(2550), Value(0.7)}; invoke(t207795, NM(198), SITE(135073), t207796, uint32_t(4)); }); });
(void)({ const Value t207797 = P15_91126; ({ const Value t207798[] = {TX(9886), Value(0.8), TX(2594), Value(0.9)}; invoke(t207797, NM(198), SITE(135074), t207798, uint32_t(4)); }); });
Value d_91128 = ({ const Value t207799[] = {TX(9887)}; call(G.s_4029, undefined, t207799, uint32_t(1)); });
(void)({ const Value t207800 = P15_91126; ({ const Value t207801[] = {d_91128}; invoke(t207800, NM(196), SITE(135075), t207801, uint32_t(1)); }); });
(void)({ const Value t207802 = P15_91126; ({ const Value t207803[] = {d_91128, Value((-30.0)), Value((-9.8)), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.55), TX(1409), Value(0.06)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t207802, NM(251), SITE(135076), t207803, uint32_t(4)); }); });
(void)({ const Value t207804 = P15_91126; ({ const Value t207805[] = {({ const Value t207806[] = {TX(9888)}; call(G.s_4029, undefined, t207806, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.5)}; invoke(t207804, NM(198), SITE(135077), t207805, uint32_t(4)); }); });
return undefined;
}
// rear 124981
Value w15443(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91277 = c[0]; 
Value B13_91278 = ({ const Value t208846[] = {G.S42_4046, TX(10062)}; call(G.hull4_4031, undefined, t208846, uint32_t(2)); });
(void)({ const Value t208847 = P15_91277; ({ const Value t208848[] = {Value(81.6), Value(37.6), Value(31.5)}; invoke(t208847, NM(568), SITE(135448), t208848, uint32_t(3)); }); });
(void)({ const Value t208849 = P15_91277; ({ const Value t208850[] = {({ const Value t208851[] = {TX(10063)}; call(G.m_4030, undefined, t208851, uint32_t(1)); }), TX(1477)}; invoke(t208849, NM(196), SITE(135449), t208850, uint32_t(2)); }); });
(void)({ const Value t208852 = P15_91277; ({ const Value t208853[] = {B13_91278}; invoke(t208852, NM(196), SITE(135450), t208853, uint32_t(1)); }); });
(void)({ const Value t208854[] = {P15_91277, B13_91278, Value(197.0), Value(127.6), Value(30.0), Value(66.0)}; call(G.round10_4034, undefined, t208854, uint32_t(6)); });
(void)({ const Value t208855 = P15_91277; ({ const Value t208856[] = {({ const Value t208857[] = {TX(10064)}; call(G.s_4029, undefined, t208857, uint32_t(1)); }), Value(97.0), Value(124.0), listed({listed({Value(0.0), TX(1409), Value(0.02)}), listed({Value(0.6), TX(1409), Value(0.22)}), listed({Value(1.0), TX(1409), Value(0.42)})})}; invoke(t208855, NM(1848), SITE(135451), t208856, uint32_t(4)); }); });
Value G17_91279 = ({ const Value t208858[] = {TX(10065)}; call(G.m_4030, undefined, t208858, uint32_t(1)); });
(void)({ const Value t208859 = P15_91277; ({ const Value t208860[] = {G17_91279, TX(1477)}; invoke(t208859, NM(196), SITE(135452), t208860, uint32_t(2)); }); });
(void)({ const Value t208861 = P15_91277; ({ const Value t208862[] = {({ const Value t208863[] = {TX(10066)}; call(G.m_4030, undefined, t208863, uint32_t(1)); }), Value(99.0), Value(123.0), listed({listed({Value(0.0), TX(1464)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t208861, NM(251), SITE(135453), t208862, uint32_t(4)); }); });
(void)({ const Value t208864 = P15_91277; ({ const Value t208865[] = {TX(1475), ({ const Value t208866[] = {TX(10067)}; call(G.m_4030, undefined, t208866, uint32_t(1)); }), TX(8926)}; invoke(t208864, NM(272), SITE(135454), t208865, uint32_t(3)); }); });
(void)({ const Value t208867 = P15_91277; ({ const Value t208868[] = {({ const Value t208869[] = {TX(10068)}; call(G.s_4029, undefined, t208869, uint32_t(1)); }), Value(68.0), Value(97.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.6), TX(1409), Value(0.18)}), listed({Value(1.0), TX(1409), Value(0.4)})})}; invoke(t208867, NM(1848), SITE(135455), t208868, uint32_t(4)); }); });
Value H6_91280 = ({ const Value t208870[] = {TX(10069)}; call(G.s_4029, undefined, t208870, uint32_t(1)); });
(void)({ const Value t208871 = P15_91277; ({ const Value t208872[] = {H6_91280}; invoke(t208871, NM(121), SITE(135456), t208872, uint32_t(1)); }); });
(void)({ const Value t208873 = P15_91277; ({ const Value t208874[] = {H6_91280, Value(73.0), Value(92.0), listed({listed({Value(0.0), TX(1470), Value(0.1)}), listed({Value(0.4), TX(1470), Value(0.5)}), listed({Value(1.0), TX(1816), Value(0.95)})})}; invoke(t208873, NM(1848), SITE(135457), t208874, uint32_t(4)); }); });
(void)({ const Value t208875 = P15_91277; ({ const Value t208876[] = {H6_91280, Value(0.35), TX(2550), Value(0.4)}; invoke(t208875, NM(1847), SITE(135458), t208876, uint32_t(4)); }); });
Value L3_91281 = ({ const Value t208877[] = {TX(10070)}; call(G.m_4030, undefined, t208877, uint32_t(1)); });
(void)({ const Value t208878 = P15_91277; ({ const Value t208879[] = {L3_91281}; invoke(t208878, NM(196), SITE(135459), t208879, uint32_t(1)); }); });
(void)({ const Value t208880 = P15_91277; ({ const Value t208881[] = {L3_91281, Value(84.0), Value(98.8), listed({listed({Value(0.0), TX(1816), Value(0.85)}), listed({Value(0.45), TX(1470), Value(0.55)}), listed({Value(0.72), TX(1470), Value(0.05)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t208880, NM(251), SITE(135460), t208881, uint32_t(4)); }); });
(void)({ const Value t208882 = P15_91277; ({ const Value t208883[] = {({ const Value t208884[] = {TX(10071)}; call(G.s_4029, undefined, t208884, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.5)}; invoke(t208882, NM(198), SITE(135461), t208883, uint32_t(4)); }); });
(void)({ const Value t208885 = P15_91277; ({ const Value t208886[] = {TX(10072), Value(0.4), TX(2550), Value(0.8)}; invoke(t208885, NM(1847), SITE(135462), t208886, uint32_t(4)); }); });
(void)({ const Value t208887 = P15_91277; ({ const Value t208888[] = {({ const Value t208889[] = {TX(10073)}; call(G.s_4029, undefined, t208889, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.8)}; invoke(t208887, NM(198), SITE(135463), t208888, uint32_t(4)); }); });
for (Walk t208890(listed({listed({Value(73.6), Value(80.6), TX(1905)}), listed({Value(58.4), Value(81.8), TX(2569)})})); t208890.next();) { const Value t208891 = listOf(t208890.now()); Value x_91288 = element(t208891, 0.0); Value y_91289 = element(t208891, 1.0); Value k_91290 = element(t208891, 2.0);
{
(void)({ const Value t208892 = P15_91277; ({ const Value t208893[] = {({ const Value t208894[] = {x_91288, y_91289, Value(7.0)}; call(G.ring4_4032, undefined, t208894, uint32_t(3)); }), TX(1477)}; invoke(t208892, NM(121), SITE(135464), t208893, uint32_t(2)); }); });
(void)({ const Value t208895 = P15_91277; ({ const Value t208896[] = {TX(46), ({ const Value t208897[] = {x_91288, y_91289, Value(6.3)}; call(G.ring4_4032, undefined, t208897, uint32_t(3)); }), listed({Value(112.0), Value(18.0), Value(20.0)})}; invoke(t208895, NM(272), SITE(135465), t208896, uint32_t(3)); }); });
(void)({ const Value t208898 = P15_91277; ({ const Value t208899[] = {({ const Value t208900[] = {x_91288, y_91289, Value(3.7)}; call(G.ring4_4032, undefined, t208900, uint32_t(3)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t208898, NM(121), SITE(135466), t208899, uint32_t(2)); }); });
(void)({ const Value t208901 = P15_91277; ({ const Value t208902[] = {k_91290, ({ const Value t208903[] = {x_91288, y_91289, Value(2.6)}; call(G.ring4_4032, undefined, t208903, uint32_t(3)); }), listed({Value(98.0), Value(106.0), Value(112.0)})}; invoke(t208901, NM(272), SITE(135467), t208902, uint32_t(3)); }); });
(void)({ const Value t208904 = P15_91277; ({ const Value t208905[] = {({ const Value t208906[] = {x_91288, y_91289, Value(3.5)}; call(G.ring4_4032, undefined, t208906, uint32_t(3)); }), Value((num(y_91289) - 3.5)), add(y_91289, Value(3.5)), listed({listed({Value(0.0), TX(1628), Value(0.02)}), listed({Value(1.0), TX(1628), Value(0.16)})})}; invoke(t208904, NM(1848), SITE(135468), t208905, uint32_t(4)); }); });
(void)({ const Value t208907 = P15_91277; ({ const Value t208908[] = {({ const Value t208909[] = {x_91288, y_91289, Value(2.6)}; call(G.ring4_4032, undefined, t208909, uint32_t(3)); }), Value(0.35), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.8)}; invoke(t208907, NM(1847), SITE(135469), t208908, uint32_t(4)); }); });
}
}
(void)({ const Value t208910 = P15_91277; ({ const Value t208911[] = {({ const Value t208912[] = {TX(10074)}; call(G.m_4030, undefined, t208912, uint32_t(1)); }), Value(73.0), Value(88.6), listed({listed({Value(0.0), TX(1409), Value(0.16)}), listed({Value(0.45), TX(1470), Value(0.02)}), listed({Value(1.0), TX(1816), Value(0.5)})})}; invoke(t208910, NM(251), SITE(135470), t208911, uint32_t(4)); }); });
Value U2_91282 = ({ const Value t208913[] = {TX(10075)}; call(G.m_4030, undefined, t208913, uint32_t(1)); });
(void)({ const Value t208914 = P15_91277; ({ const Value t208915[] = {U2_91282, Value(45.0), Value(73.2), listed({listed({Value(0.0), TX(1470), Value(0.35)}), listed({Value(0.55), TX(1470), Value(0.16)}), listed({Value(0.86), TX(1470), Value(0.02)}), listed({Value(1.0), TX(1409), Value(0.34)})})}; invoke(t208914, NM(251), SITE(135471), t208915, uint32_t(4)); }); });
(void)({ const Value t208916 = P15_91277; ({ const Value t208917[] = {({ const Value t208918[] = {TX(10076)}; call(G.s_4029, undefined, t208918, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.4)}; invoke(t208916, NM(1847), SITE(135472), t208917, uint32_t(4)); }); });
(void)({ const Value t208919 = P15_91277; ({ const Value t208920[] = {({ const Value t208921[] = {TX(10077)}; call(G.s_4029, undefined, t208921, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.75)}; invoke(t208919, NM(1847), SITE(135473), t208920, uint32_t(4)); }); });
Value K_91283 = ({ const Value t208922[] = {TX(10078)}; call(G.s_4029, undefined, t208922, uint32_t(1)); });
(void)({ const Value t208923 = P15_91277; ({ const Value t208924[] = {K_91283, Value(53.0), Value(71.0), listed({listed({Value(0.0), TX(1470), Value(0.1)}), listed({Value(0.7), TX(1470), Value(0.34)}), listed({Value(1.0), TX(1816), Value(0.7)})})}; invoke(t208923, NM(1848), SITE(135474), t208924, uint32_t(4)); }); });
(void)({ const Value t208925 = P15_91277; ({ const Value t208926[] = {({ const Value t208927[] = {TX(10079)}; call(G.s_4029, undefined, t208927, uint32_t(1)); }), Value(0.3), TX(2550), Value(0.4)}; invoke(t208925, NM(198), SITE(135475), t208926, uint32_t(4)); }); });
(void)({ const Value t208928 = P15_91277; ({ const Value t208929[] = {({ const Value t208930[] = {TX(10080)}; call(G.s_4029, undefined, t208930, uint32_t(1)); }), Value(0.3), TX(2550), Value(0.3)}; invoke(t208928, NM(1847), SITE(135476), t208929, uint32_t(4)); }); });
(void)({ const Value t208931 = P15_91277; ({ const Value t208932[] = {({ const Value t208933[] = {Value(13.0), Value(70.0), Value(2.4), Value(0.8), Value(0.2)}; call(G.box5_4033, undefined, t208933, uint32_t(5)); }), TX(1648), Value(0.7)}; invoke(t208931, NM(121), SITE(135477), t208932, uint32_t(3)); }); });
(void)({ const Value t208934 = P15_91277; ({ const Value t208935[] = {({ const Value t208936[] = {Value(0.0), Value(70.0), Value(1.6)}; call(G.ring4_4032, undefined, t208936, uint32_t(3)); }), TX(1477)}; invoke(t208934, NM(196), SITE(135478), t208935, uint32_t(2)); }); });
(void)({ const Value t208937 = P15_91277; ({ const Value t208938[] = {Value(0.0), Value(61.6), Value(52.0), Value(11.0)}; invoke(t208937, NM(600), SITE(135479), t208938, uint32_t(4)); }); });
for (Walk t208939(listed({Value(43.0), Value(70.0)})); t208939.next();) { Value x_91291 = t208939.now();
(void)({ const Value t208940 = P15_91277; ({ const Value t208941[] = {({ const Value t208942[] = {x_91291, Value((less(x_91291, Value(50.0), 0) ? 60.0 : 57.6)), Value(0.9)}; call(G.ring4_4032, undefined, t208942, uint32_t(3)); }), Value(0.25), TX(2550), Value(0.7)}; invoke(t208940, NM(1847), SITE(135480), t208941, uint32_t(4)); }); });
}
(void)({ const Value t208943 = P15_91277; ({ const Value t208944[] = {({ const Value t208945[] = {TX(10081)}; call(G.m_4030, undefined, t208945, uint32_t(1)); }), TX(1477)}; invoke(t208943, NM(196), SITE(135481), t208944, uint32_t(2)); }); });
Value D10_91284 = ({ const Value t208946[] = {TX(10082)}; call(G.m_4030, undefined, t208946, uint32_t(1)); });
(void)({ const Value t208947 = P15_91277; ({ const Value t208948[] = {D10_91284, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t208947, NM(196), SITE(135482), t208948, uint32_t(2)); }); });
(void)({ const Value t208949 = P15_91277; ({ const Value t208950[] = {D10_91284, Value(20.0), Value(44.0), listed({listed({Value(0.0), TX(1477), Value(0.7)}), listed({Value(0.8), TX(1477), Value(0.25)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.45)})})}; invoke(t208949, NM(251), SITE(135483), t208950, uint32_t(4)); }); });
Value J4_91285 = ({ const Value t208951[] = {TX(10083)}; call(G.m_4030, undefined, t208951, uint32_t(1)); });
(void)({ const Value t208952 = P15_91277; ({ const Value t208953[] = {J4_91285}; invoke(t208952, NM(196), SITE(135484), t208953, uint32_t(1)); }); });
(void)({ const Value t208954 = P15_91277; ({ const Value t208955[] = {J4_91285, Value(33.0), Value(43.6), listed({listed({Value(0.0), TX(1816), Value(0.8)}), listed({Value(0.7), TX(1470), Value(0.5)}), listed({Value(1.0), TX(1409), Value(0.15)})})}; invoke(t208954, NM(251), SITE(135485), t208955, uint32_t(4)); }); });
(void)({ const Value t208956 = P15_91277; ({ const Value t208957[] = {J4_91285, Value(0.3), TX(2550), Value(0.6)}; invoke(t208956, NM(198), SITE(135486), t208957, uint32_t(4)); }); });
(void)({ const Value t208958 = P15_91277; ({ const Value t208959[] = {({ const Value t208960[] = {TX(10084)}; call(G.s_4029, undefined, t208960, uint32_t(1)); })}; invoke(t208958, NM(121), SITE(135487), t208959, uint32_t(1)); }); });
(void)({ const Value t208961 = P15_91277; ({ const Value t208962[] = {({ const Value t208963[] = {TX(10084)}; call(G.s_4029, undefined, t208963, uint32_t(1)); }), Value(21.0), Value(41.0), listed({listed({Value(0.0), TX(1816), Value(0.8)}), listed({Value(1.0), TX(1470), Value(0.35)})})}; invoke(t208961, NM(1848), SITE(135488), t208962, uint32_t(4)); }); });
(void)({ const Value t208964 = P15_91277; ({ const Value t208965[] = {({ const Value t208966[] = {TX(10084)}; call(G.s_4029, undefined, t208966, uint32_t(1)); }), Value(0.25), TX(2550), Value(0.6)}; invoke(t208964, NM(1847), SITE(135489), t208965, uint32_t(4)); }); });
(void)({ const Value t208967 = P15_91277; ({ const Value t208968[] = {({ const Value t208969[] = {TX(10085)}; call(G.s_4029, undefined, t208969, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t208967, NM(121), SITE(135490), t208968, uint32_t(2)); }); });
Value E2_91286 = ({ const Value t208970[] = {TX(10086)}; call(G.s_4029, undefined, t208970, uint32_t(1)); });
(void)({ const Value t208971 = P15_91277; ({ const Value t208972[] = {E2_91286, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t208971, NM(121), SITE(135491), t208972, uint32_t(2)); }); });
(void)({ const Value t208973 = P15_91277; ({ const Value t208974[] = {E2_91286, Value(21.0), Value(51.0), listed({listed({Value(0.0), TX(1477), Value(0.7)}), listed({Value(0.4), TX(1477), Value(0.1)}), listed({Value(0.86), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.3)})})}; invoke(t208973, NM(1848), SITE(135492), t208974, uint32_t(4)); }); });
(void)({ const Value t208975 = P15_91277; ({ const Value t208976[] = {E2_91286, Value(0.4), TX(1477), Value(0.7)}; invoke(t208975, NM(1847), SITE(135493), t208976, uint32_t(4)); }); });
(void)({ const Value t208977 = P15_91277; ({ const Value t208978[] = {({ const Value t208979[] = {TX(10087)}; call(G.s_4029, undefined, t208979, uint32_t(1)); }), listed({Value(142.0), Value(24.0), Value(26.0)})}; invoke(t208977, NM(121), SITE(135494), t208978, uint32_t(2)); }); });
Value O2_91287 = ({ const Value t208980[] = {TX(10088)}; call(G.s_4029, undefined, t208980, uint32_t(1)); });
(void)({ const Value t208981 = P15_91277; ({ const Value t208982[] = {O2_91287, TX(1477)}; invoke(t208981, NM(121), SITE(135495), t208982, uint32_t(2)); }); });
{ double y_91292 = 29.2; double q2_91293 = 0.0;
for (; (y_91292 < 41.6); (void)(y_91292 = (y_91292 + 0.95)), (q2_91293 = (q2_91293 + 1.0))) {
{ double x_91294 = (54.6 + (Jmod(q2_91293, 2.0) * 0.6));
for (; (x_91294 < 80.0); (void)(x_91294 = (x_91294 + 1.2))) {
if ((({ double t208985 = x_91294; (t208985 > (54.0 + (Jmax(0.0, (35.0 - y_91292)) * 0.85))); }) && ({ double t208986 = x_91294; (t208986 < (79.6 - (Jmax(0.0, (34.0 - y_91292)) * 1.1))); }))) {
(void)({ const Value t208987 = P15_91277; ({ const Value t208988[] = {({ const Value t208989[] = {Value(x_91294), Value(y_91292), Value(0.3)}; call(G.ring4_4032, undefined, t208989, uint32_t(3)); }), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}; invoke(t208987, NM(121), SITE(135496), t208988, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t208990 = P15_91277; ({ const Value t208991[] = {O2_91287, Value(0.35), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t208990, NM(1847), SITE(135497), t208991, uint32_t(4)); }); });
for (Walk t208992(listed({Value(73.8), Value(61.8)})); t208992.next();) { Value x_91295 = t208992.now();
{
(void)({ const Value t208993 = P15_91277; ({ const Value t208994[] = {x_91295, Value(35.4), Value(5.3)}; invoke(t208993, NM(772), SITE(135498), t208994, uint32_t(3)); }); });
(void)({ const Value t208995 = P15_91277; ({ const Value t208996[] = {({ const Value t208997[] = {x_91295, Value(35.4), Value(5.0)}; call(G.ring4_4032, undefined, t208997, uint32_t(3)); }), Value(0.4), TX(1476), Value(0.9)}; invoke(t208995, NM(1847), SITE(135499), t208996, uint32_t(4)); }); });
(void)({ const Value t208998 = P15_91277; ({ const Value t208999[] = {({ const Value t209000[] = {x_91295, Value(35.4), Value(4.2)}; call(G.ring4_4032, undefined, t209000, uint32_t(3)); }), Value(31.0), Value(39.6), listed({listed({Value(0.0), listed({Value(92.0), Value(90.0), Value(86.0)}), Value(0.7)}), listed({Value(0.5), TX(1477), Value(0.2)}), listed({Value(1.0), TX(1477), Value(0.0)})})}; invoke(t208998, NM(1848), SITE(135500), t208999, uint32_t(4)); }); });
}
}
(void)({ const Value t209001 = P15_91277; ({ const Value t209002[] = {({ const Value t209003[] = {TX(10089)}; call(G.s_4029, undefined, t209003, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.4)}; invoke(t209001, NM(1847), SITE(135501), t209002, uint32_t(4)); }); });
return undefined;
}
// secOf 125284
Value w15466(const Call& c) { Globals& G = *now_; (void)c;     Value s2_91399 = c[0]; Value t209473 = c[1]; if (t209473.undef()) t209473 = Value(1.0); Value from3_91400 = t209473; 
Value a2_91401 = ({ const Value t209474[] = {s2_91399}; call(G.list2_4051, undefined, t209474, uint32_t(1)); }); Value out10_91402 = Value(array());
{ Value i_91403 = from3_91400;
for (; ({ Value t209476 = i_91403; less(t209476, lengthOf(a2_91401, SITE(135653)), 0); }); (i_91403 = Value((num(i_91403) + 1.0)))) {
{
Value p_91404 = element(a2_91401, i_91403); Value q2_91405 = element(a2_91401, add(i_91403, Value(1.0)));
(void)({ const Value t209477 = out10_91402; ({ const Value t209478[] = {listed({element(p_91404, 0.0), element(p_91404, 1.0)})}; invoke(t209477, NM(2), SITE(135654), t209478, uint32_t(1)); }); });
if (!truthy(q2_91405)) {
break;
}
Value u_91406 = ({ const Value t209479 = element(a2_91401, (num(i_91403) - 1.0)); truthy(t209479) ? t209479 : p_91404; }); Value v_91407 = ({ const Value t209480 = element(a2_91401, add(i_91403, Value(2.0))); truthy(t209480) ? t209480 : listed({Value((-num(element(p_91404, 0.0)))), element(p_91404, 1.0)}); }); double l_91409 = f15467(p_91404, q2_91405); Value A3_91411 = f15468(u_91406, p_91404, q2_91405, element(p_91404, 2.0), q2_91405, p_91404, l_91409); Value B13_91412 = f15468(p_91404, q2_91405, v_91407, element(q2_91405, 2.0), q2_91405, p_91404, l_91409);
if (!truthy(({ const Value t209481 = element(p_91404, 2.0); !truthy(t209481) ? t209481 : element(q2_91405, 2.0); }))) {
for (Walk t209482(listed({Value(0.33), Value(0.67)})); t209482.next();) { Value k_91419 = t209482.now();
{
double k2_91420 = (num(k_91419) * num(k_91419)); double k3_91421 = (k2_91420 * num(k_91419));
(void)({ const Value t209483 = out10_91402; ({ const Value t209484[] = {listed({({ const Value t209485[] = {Value(f15469(0.0, k3_91421, k2_91420, p_91404, k_91419, A3_91411, q2_91405, B13_91412))}; call(G.R_4050, undefined, t209485, uint32_t(1)); }), ({ const Value t209486[] = {Value(f15469(1.0, k3_91421, k2_91420, p_91404, k_91419, A3_91411, q2_91405, B13_91412))}; call(G.R_4050, undefined, t209486, uint32_t(1)); })})}; invoke(t209483, NM(2), SITE(135655), t209484, uint32_t(1)); }); });
}
}
}
}
} }
return out10_91402;
}
// mesh3 130628
Value f15701(double q2_92680, double x02_92681, double x12_92682, double y02_92683, double y12_92684, double w_92685, double h4_92686, Value c3_92687, double a2_92688, Value P15_92670) { 
Value p_92689 = TX(2);
double n3_92690 = (w_92685 / 2.0);
{ double i_92691 = 0.0; Box* x_92692 = box(Value(x02_92681));
for (bool t219432 = false;; t219432 = true) { if (t219432) { x_92692 = box(x_92692->v); (void)(x_92692->v = add(x_92692->v, Value((n3_92690 * 1.5))));
(i_92691 = (i_92691 + 1.0));
 } if (!less(x_92692->v, Value(x12_92682), 0)) break;
{ Box* y_92693 = box(Value((y02_92683 + (truthy(Jmod(i_92691, 2.0)) ? (h4_92686 / 2.0) : 0.0))));
for (bool t219433 = false;; t219433 = true) { if (t219433) { y_92693 = box(y_92693->v); (void)(y_92693->v = add(y_92693->v, Value(h4_92686)));
 } if (!less(y_92693->v, Value(y12_92684), 0)) break;
{
Value v_92694 = ({ const Value t219434 = listed({listed({Value(n3_92690), Value(0.0)}), listed({Value((n3_92690 / 2.0)), Value((h4_92686 / 2.0))}), listed({Value(((-n3_92690) / 2.0)), Value((h4_92686 / 2.0))}), listed({Value((-n3_92690)), Value(0.0)}), listed({Value(((-n3_92690) / 2.0)), Value(((-h4_92686) / 2.0))})}); ({ const Value t219435[] = {Value(function(w15702, "", 1, {Value(reinterpret_cast<uint64_t>(x_92692), 0), Value(reinterpret_cast<uint64_t>(y_92693), 0)}, 2))}; invoke(t219434, NM(16), SITE(139285), t219435, uint32_t(1)); }); });
(void)(p_92689 = ({ Value t219438 = p_92689; add(t219438, add(add(TX(1694), ({ const Value t219436 = v_92694; ({ const Value t219437[] = {TX(2547)}; invoke(t219436, NM(17), SITE(139286), t219437, uint32_t(1)); }); })), TX(220))); }));
}
} }
} }
(void)({ const Value t219439 = P15_92670; ({ const Value t219440[] = {p_92689, Value(q2_92680), c3_92687, Value(a2_92688)}; invoke(t219439, NM(1847), SITE(139287), t219440, uint32_t(4)); }); });
return undefined;
}
// dash 132550
Value w15772(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93236 = c[0]; 
Value T5_93237 = TX(12756);
(void)({ const Value t222623 = P15_93236; ({ const Value t222624[] = {T5_93237, listed({Value(29.0), Value(31.0), Value(32.0)})}; invoke(t222623, NM(196), SITE(140544), t222624, uint32_t(2)); }); });
(void)({ const Value t222625 = P15_93236; ({ const Value t222626[] = {TX(12757), Value((-32.0)), Value((-19.0)), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(130.0)}), Value(0.75)})})}; invoke(t222625, NM(251), SITE(140545), t222626, uint32_t(4)); }); });
Value B13_93238 = TX(12758);
(void)({ const Value t222627 = P15_93236; ({ const Value t222628[] = {B13_93238, Value((-31.6)), Value((-24.4)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(0.35), listed({Value(92.0), Value(96.0), Value(98.0)})}), listed({Value(0.62), listed({Value(176.0), Value(178.0), Value(176.0)})}), listed({Value(0.8), listed({Value(132.0), Value(135.0), Value(135.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t222627, NM(251), SITE(140546), t222628, uint32_t(4)); }); });
(void)({ const Value t222629 = P15_93236; ({ const Value t222630[] = {B13_93238, Value(0.4), TX(1477), Value(0.9)}; invoke(t222629, NM(198), SITE(140547), t222630, uint32_t(4)); }); });
for (Walk t222631(listed({listed({Value(33.0), Value(15.0)}), listed({Value(51.0), Value(15.0)}), listed({Value(101.0), Value(17.0)})})); t222631.next();) { const Value t222632 = listOf(t222631.now()); Value x_93241 = element(t222632, 0.0); Value w_93242 = element(t222632, 1.0);
{
(void)({ const Value t222633 = P15_93236; ({ const Value t222634[] = {({ const Value t222635[] = {x_93241, Value((-28.0)), w_93242, Value(3.8), Value(0.8)}; call(G.box7_4108, undefined, t222635, uint32_t(5)); }), TX(1477)}; invoke(t222633, NM(196), SITE(140548), t222634, uint32_t(2)); }); });
{ double i_93243 = 1.0;
for (; (i_93243 < 6.0); (i_93243 = (i_93243 + 1.0))) {
(void)({ const Value t222637 = P15_93236; ({ const Value t222638[] = {glue({TX(1694), Value(({ double t222639 = (num(x_93241) - (num(w_93242) / 2.0)); (t222639 + ((num(w_93242) * i_93243) / 6.0)); })), TX(12759), Value(({ double t222640 = (num(x_93241) - (num(w_93242) / 2.0)); (t222640 + ((num(w_93242) * i_93243) / 6.0)); })), TX(12760)}), Value(0.3), TX(2577), Value(0.6)}; invoke(t222637, NM(198), SITE(140549), t222638, uint32_t(4)); }); });
} }
(void)({ const Value t222641 = P15_93236; ({ const Value t222642[] = {glue({TX(1694), Value(((num(x_93241) - (num(w_93242) / 2.0)) + 0.6)), TX(12761), Value((num(add(x_93241, Value((num(w_93242) / 2.0)))) - 0.6)), TX(12762)}), Value(0.35), TX(2594), Value(0.5)}; invoke(t222641, NM(198), SITE(140550), t222642, uint32_t(4)); }); });
}
}
(void)({ const Value t222643 = P15_93236; ({ const Value t222644[] = {({ const Value t222645[] = {Value(112.4), Value((-28.0)), Value(2.5)}; call(G.ell_4107, undefined, t222645, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t222643, NM(196), SITE(140551), t222644, uint32_t(2)); }); });
(void)({ const Value t222646 = P15_93236; ({ const Value t222647[] = {({ const Value t222648[] = {Value(112.4), Value((-28.0)), Value(1.5)}; call(G.ell_4107, undefined, t222648, uint32_t(3)); }), Value(0.5), TX(2594), Value(0.7)}; invoke(t222646, NM(198), SITE(140552), t222647, uint32_t(4)); }); });
(void)({ const Value t222649 = P15_93236; ({ const Value t222650[] = {({ const Value t222651[] = {Value((-50.0)), Value((-30.4)), Value(11.0), Value(7.4), Value(2.0)}; call(G.box7_4108, undefined, t222651, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t222649, NM(196), SITE(140553), t222650, uint32_t(2)); }); });
(void)({ const Value t222652 = P15_93236; ({ const Value t222653[] = {({ const Value t222654[] = {Value((-50.0)), Value((-30.4)), Value(9.6), Value(6.0), Value(1.6)}; call(G.box7_4108, undefined, t222654, uint32_t(5)); }), TX(1477)}; invoke(t222652, NM(196), SITE(140554), t222653, uint32_t(2)); }); });
{ double k_93244 = (-1.0);
for (; (k_93244 < 2.0); (k_93244 = (k_93244 + 1.0))) {
(void)({ const Value t222656 = P15_93236; ({ const Value t222657[] = {glue({TX(12763), Value(((-30.4) + (k_93244 * 1.7))), TX(12764), Value(((-30.4) + (k_93244 * 1.7)))}), Value(0.4), TX(2577), Value(0.7)}; invoke(t222656, NM(198), SITE(140555), t222657, uint32_t(4)); }); });
} }
(void)({ const Value t222658 = P15_93236; ({ const Value t222659[] = {TX(12765), listed({Value(116.0), Value(22.0), Value(27.0)})}; invoke(t222658, NM(196), SITE(140556), t222659, uint32_t(2)); }); });
(void)({ const Value t222660 = P15_93236; ({ const Value t222661[] = {TX(12765), Value((-46.0)), Value((-33.0)), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t222660, NM(251), SITE(140557), t222661, uint32_t(4)); }); });
(void)({ const Value t222662 = P15_93236; ({ const Value t222663[] = {TX(12766), Value(0.5), TX(1477), Value(0.8)}; invoke(t222662, NM(198), SITE(140558), t222663, uint32_t(4)); }); });
Value C6_93239 = TX(12767);
(void)({ const Value t222664 = P15_93236; ({ const Value t222665[] = {C6_93239, listed({Value(21.0), Value(22.0), Value(23.0)})}; invoke(t222664, NM(196), SITE(140559), t222665, uint32_t(2)); }); });
(void)({ const Value t222666 = P15_93236; ({ const Value t222667[] = {C6_93239, Value(0.4), TX(1477), Value(0.8)}; invoke(t222666, NM(198), SITE(140560), t222667, uint32_t(4)); }); });
for (Walk t222668(listed({TX(12768), TX(12769)})); t222668.next();) { Value d_93245 = t222668.now();
{
(void)({ const Value t222669 = P15_93236; ({ const Value t222670[] = {d_93245, Value((-62.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(82.0), Value(80.0), Value(76.0)})}), listed({Value(0.6), listed({Value(166.0), Value(163.0), Value(156.0)})}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(113.0)})})})}; invoke(t222669, NM(251), SITE(140561), t222670, uint32_t(4)); }); });
(void)({ const Value t222671 = P15_93236; ({ const Value t222672[] = {d_93245, Value(0.3), TX(1477), Value(0.8)}; invoke(t222671, NM(198), SITE(140562), t222672, uint32_t(4)); }); });
}
}
for (Walk t222673(listed({listed({Value(29.0), Value((-37.0))}), listed({Value(28.4), Value((-41.0))}), listed({Value(28.2), Value((-45.4))}), listed({Value(57.4), Value((-37.0))}), listed({Value(58.6), Value((-41.0))}), listed({Value(59.6), Value((-45.4))})})); t222673.next();) { const Value t222674 = listOf(t222673.now()); Value x_93246 = element(t222674, 0.0); Value y_93247 = element(t222674, 1.0);
{
(void)({ const Value t222675 = P15_93236; ({ const Value t222676[] = {({ const Value t222677[] = {x_93246, y_93247, Value(1.2), Value(0.95)}; call(G.ell_4107, undefined, t222677, uint32_t(4)); }), TX(1477)}; invoke(t222675, NM(196), SITE(140563), t222676, uint32_t(2)); }); });
(void)({ const Value t222678 = P15_93236; ({ const Value t222679[] = {({ const Value t222680[] = {x_93246, add(y_93247, Value(0.1)), Value(0.5), Value(0.15)}; call(G.ell_4107, undefined, t222680, uint32_t(4)); }), TX(1628), Value(0.7)}; invoke(t222678, NM(196), SITE(140564), t222679, uint32_t(3)); }); });
}
}
(void)({ const Value t222681 = P15_93236; ({ const Value t222682[] = {({ const Value t222683[] = {Value(43.0), Value((-39.0)), Value(21.0), Value(8.0), Value(0.8)}; call(G.box7_4108, undefined, t222683, uint32_t(5)); }), TX(1477)}; invoke(t222681, NM(196), SITE(140565), t222682, uint32_t(2)); }); });
(void)({ const Value t222684 = P15_93236; ({ const Value t222685[] = {({ const Value t222686[] = {Value(43.0), Value((-38.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box7_4108, undefined, t222686, uint32_t(5)); }), listed({Value(26.0), Value(40.0), Value(50.0)})}; invoke(t222684, NM(196), SITE(140566), t222685, uint32_t(2)); }); });
(void)({ const Value t222687 = P15_93236; ({ const Value t222688[] = {({ const Value t222689[] = {Value(36.4), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box7_4108, undefined, t222689, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t222687, NM(196), SITE(140567), t222688, uint32_t(2)); }); });
(void)({ const Value t222690 = P15_93236; ({ const Value t222691[] = {({ const Value t222692[] = {Value(49.6), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box7_4108, undefined, t222692, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t222690, NM(196), SITE(140568), t222691, uint32_t(2)); }); });
(void)({ const Value t222693 = P15_93236; ({ const Value t222694[] = {({ const Value t222695[] = {Value(43.0), Value((-46.6)), Value(3.4), Value(2.7)}; call(G.ell_4107, undefined, t222695, uint32_t(4)); }), TX(2594)}; invoke(t222693, NM(196), SITE(140569), t222694, uint32_t(2)); }); });
(void)({ const Value t222696 = P15_93236; ({ const Value t222697[] = {({ const Value t222698[] = {Value(43.0), Value((-46.6)), Value(2.5), Value(2.0)}; call(G.ell_4107, undefined, t222698, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t222696, NM(196), SITE(140570), t222697, uint32_t(2)); }); });
(void)({ const Value t222699[] = {P15_93236, Value(43.0), Value((-52.0)), Value(19.0), Value(4.0), Value(4.0)}; call(G.slats2_4134, undefined, t222699, uint32_t(6)); });
Value H6_93240 = TX(12770);
(void)({ const Value t222700 = P15_93236; ({ const Value t222701[] = {H6_93240, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t222700, NM(196), SITE(140571), t222701, uint32_t(2)); }); });
(void)({ const Value t222702 = P15_93236; ({ const Value t222703[] = {H6_93240, Value((-25.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1477), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(134.0), Value(139.0), Value(142.0)}), Value(0.9)})})}; invoke(t222702, NM(251), SITE(140572), t222703, uint32_t(4)); }); });
(void)({ const Value t222704 = P15_93236; ({ const Value t222705[] = {TX(12771), listed({Value(7.0), Value(8.0), Value(9.0)})}; invoke(t222704, NM(196), SITE(140573), t222705, uint32_t(2)); }); });
(void)({ const Value t222706[] = {P15_93236, Value(50.0), Value(18.0), Value(22.0), Value(6.4)}; call(G.mirror7_4113, undefined, t222706, uint32_t(5)); });
(void)({ const Value t222707 = P15_93236; ({ const Value t222708[] = {({ const Value t222709[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box7_4108, undefined, t222709, uint32_t(5)); }), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t222707, NM(196), SITE(140574), t222708, uint32_t(2)); }); });
(void)({ const Value t222710 = P15_93236; ({ const Value t222711[] = {({ const Value t222712[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box7_4108, undefined, t222712, uint32_t(5)); }), Value(0.3), TX(1477), Value(0.8)}; invoke(t222710, NM(198), SITE(140575), t222711, uint32_t(4)); }); });
{ double i_93248 = (-1.0);
for (; (i_93248 < 2.0); (i_93248 = (i_93248 + 1.0))) {
(void)({ const Value t222714 = P15_93236; ({ const Value t222715[] = {glue({TX(1694), Value((23.6 + i_93248)), TX(12772), Value((23.6 + i_93248)), TX(12557)}), Value(0.25), TX(1477), Value(0.6)}; invoke(t222714, NM(198), SITE(140576), t222715, uint32_t(4)); }); });
} }
return undefined;
}
// dash 132957
Value w15785(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93318 = c[0]; 
(void)({ const Value t223388 = P15_93318; ({ const Value t223389[] = {({ const Value t223390[] = {Value(24.0), Value(26.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box6_4059, undefined, t223390, uint32_t(5)); }), TX(1477)}; invoke(t223388, NM(196), SITE(140805), t223389, uint32_t(2)); }); });
(void)({ const Value t223391 = P15_93318; ({ const Value t223392[] = {({ const Value t223393[] = {Value(25.2), Value(27.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box6_4059, undefined, t223393, uint32_t(5)); }), Value(27.0), Value(31.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t223391, NM(251), SITE(140806), t223392, uint32_t(4)); }); });
(void)({ const Value t223394 = P15_93318; ({ const Value t223395[] = {({ const Value t223396[] = {Value(34.0), Value(32.4), Value(2.4), Value(18.0)}; call(G.box6_4059, undefined, t223396, uint32_t(4)); }), TX(1477)}; invoke(t223394, NM(196), SITE(140807), t223395, uint32_t(2)); }); });
Value d_93319 = ({ const Value t223397[] = {TX(12904)}; call(G.shut_4056, undefined, t223397, uint32_t(1)); });
(void)({ const Value t223398 = P15_93318; ({ const Value t223399[] = {d_93319, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t223398, NM(196), SITE(140808), t223399, uint32_t(2)); }); });
(void)({ const Value t223400 = P15_93318; ({ const Value t223401[] = {d_93319, Value((-31.0)), Value((-15.6)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.9)})})}; invoke(t223400, NM(251), SITE(140809), t223401, uint32_t(4)); }); });
Value w_93320 = ({ const Value t223402[] = {TX(12905)}; call(G.shut_4056, undefined, t223402, uint32_t(1)); });
(void)({ const Value t223403 = P15_93318; ({ const Value t223404[] = {w_93320, Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t223403, NM(251), SITE(140810), t223404, uint32_t(4)); }); });
{ double x_93321 = 34.0;
for (; (x_93321 < 128.0); (void)(x_93321 = (x_93321 + 3.0))) {
(void)({ const Value t223406 = P15_93318; ({ const Value t223407[] = {glue({TX(1694), Value(x_93321), TX(12906)}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t223406, NM(198), SITE(140811), t223407, uint32_t(4)); }); });
} }
for (Walk t223408(listed({Value((-33.0)), Value((-35.0)), Value((-37.0)), Value((-39.0))})); t223408.next();) { Value y_93322 = t223408.now();
(void)({ const Value t223409 = P15_93318; ({ const Value t223410[] = {glue({TX(12326), y_93322, TX(12907), Value((num(y_93322) - 0.8))}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t223409, NM(198), SITE(140812), t223410, uint32_t(4)); }); });
}
(void)({ const Value t223411 = P15_93318; ({ const Value t223412[] = {({ const Value t223413[] = {TX(12908)}; call(G.run4_4057, undefined, t223413, uint32_t(1)); }), Value(1.1), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.9)}; invoke(t223411, NM(198), SITE(140813), t223412, uint32_t(4)); }); });
(void)({ const Value t223414 = P15_93318; ({ const Value t223415[] = {({ const Value t223416[] = {TX(12909)}; call(G.shut_4056, undefined, t223416, uint32_t(1)); }), Value((-60.0)), Value((-42.0)), listed({listed({Value(0.0), TX(1477)}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(47.0)})})})}; invoke(t223414, NM(251), SITE(140814), t223415, uint32_t(4)); }); });
(void)({ const Value t223417 = P15_93318; ({ const Value t223418[] = {({ const Value t223419[] = {TX(12910)}; call(G.shut_4056, undefined, t223419, uint32_t(1)); }), Value((-46.0)), Value((-17.4)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.8), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(16.0), Value(17.0), Value(18.0)})})})}; invoke(t223417, NM(251), SITE(140815), t223418, uint32_t(4)); }); });
(void)({ const Value t223420 = P15_93318; ({ const Value t223421[] = {({ const Value t223422[] = {TX(12911)}; call(G.run4_4057, undefined, t223422, uint32_t(1)); }), Value(0.6), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.6)}; invoke(t223420, NM(198), SITE(140816), t223421, uint32_t(4)); }); });
(void)({ const Value t223423 = P15_93318; ({ const Value t223424[] = {({ const Value t223425[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box6_4059, undefined, t223425, uint32_t(5)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t223423, NM(196), SITE(140817), t223424, uint32_t(2)); }); });
(void)({ const Value t223426 = P15_93318; ({ const Value t223427[] = {({ const Value t223428[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box6_4059, undefined, t223428, uint32_t(5)); }), Value(0.4), TX(2594), Value(0.7)}; invoke(t223426, NM(198), SITE(140818), t223427, uint32_t(4)); }); });
(void)({ const Value t223429 = P15_93318; ({ const Value t223430[] = {({ const Value t223431[] = {Value(41.4), Value((-37.0)), Value(9.2), Value(2.4), Value(0.3)}; call(G.box6_4059, undefined, t223431, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(88.0)})}; invoke(t223429, NM(196), SITE(140819), t223430, uint32_t(2)); }); });
for (Walk t223432(listed({Value(39.3), Value(52.7)})); t223432.next();) { Value x_93323 = t223432.now();
{
(void)({ const Value t223433 = P15_93318; ({ const Value t223434[] = {({ const Value t223435[] = {x_93323, Value((-35.8)), Value(1.5)}; call(G.ov2_4058, undefined, t223435, uint32_t(3)); }), TX(2594)}; invoke(t223433, NM(196), SITE(140820), t223434, uint32_t(2)); }); });
(void)({ const Value t223436 = P15_93318; ({ const Value t223437[] = {({ const Value t223438[] = {x_93323, Value((-35.8)), Value(0.7)}; call(G.ov2_4058, undefined, t223438, uint32_t(3)); }), TX(1477)}; invoke(t223436, NM(196), SITE(140821), t223437, uint32_t(2)); }); });
}
}
(void)({ const Value t223439 = P15_93318; ({ const Value t223440[] = {({ const Value t223441[] = {TX(12912)}; call(G.shut_4056, undefined, t223441, uint32_t(1)); }), Value(0.4), TX(1477), Value(0.9)}; invoke(t223439, NM(198), SITE(140822), t223440, uint32_t(4)); }); });
(void)({ const Value t223442 = P15_93318; ({ const Value t223443[] = {({ const Value t223444[] = {Value(86.0), Value((-35.6)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box6_4059, undefined, t223444, uint32_t(5)); }), TX(2594), Value(0.8)}; invoke(t223442, NM(196), SITE(140823), t223443, uint32_t(3)); }); });
(void)({ const Value t223445[] = {P15_93318, Value((-45.6)), Value((-43.0)), Value(6.2), Value(12.0), Value(5.0), Value(1.0)}; call(G.vent3_4067, undefined, t223445, uint32_t(7)); });
for (Walk t223446(listed({listed({Value((-37.6)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-33.4)), listed({Value(150.0), Value(30.0), Value(26.0)})})})); t223446.next();) { const Value t223447 = listOf(t223446.now()); Value x_93324 = element(t223447, 0.0); Value c2_93325 = element(t223447, 1.0);
{
(void)({ const Value t223448 = P15_93318; ({ const Value t223449[] = {({ const Value t223450[] = {x_93324, Value((-39.4)), Value(1.7)}; call(G.ov2_4058, undefined, t223450, uint32_t(3)); }), TX(1477)}; invoke(t223448, NM(196), SITE(140824), t223449, uint32_t(2)); }); });
(void)({ const Value t223451 = P15_93318; ({ const Value t223452[] = {({ const Value t223453[] = {x_93324, Value((-39.4)), Value(1.3)}; call(G.ov2_4058, undefined, t223453, uint32_t(3)); }), c2_93325}; invoke(t223451, NM(196), SITE(140825), t223452, uint32_t(2)); }); });
(void)({ const Value t223454 = P15_93318; ({ const Value t223455[] = {({ const Value t223456[] = {Value((num(x_93324) - 0.3)), Value((-39.0)), Value(0.5)}; call(G.ov2_4058, undefined, t223456, uint32_t(3)); }), TX(1628), Value(0.35)}; invoke(t223454, NM(196), SITE(140826), t223455, uint32_t(3)); }); });
}
}
(void)({ const Value t223457 = P15_93318; ({ const Value t223458[] = {({ const Value t223459[] = {TX(12913)}; call(G.run4_4057, undefined, t223459, uint32_t(1)); }), Value(1.3), TX(2576), Value(1.0)}; invoke(t223457, NM(198), SITE(140827), t223458, uint32_t(4)); }); });
(void)({ const Value t223460 = P15_93318; ({ const Value t223461[] = {({ const Value t223462[] = {Value(40.6), Value((-47.4)), Value(2.7)}; call(G.ov2_4058, undefined, t223462, uint32_t(3)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t223460, NM(196), SITE(140828), t223461, uint32_t(2)); }); });
(void)({ const Value t223463 = P15_93318; ({ const Value t223464[] = {({ const Value t223465[] = {Value(39.8), Value((-46.6)), Value(0.9)}; call(G.ov2_4058, undefined, t223465, uint32_t(3)); }), TX(1628), Value(0.3)}; invoke(t223463, NM(196), SITE(140829), t223464, uint32_t(3)); }); });
return undefined;
}
// function 133104
Value w15794(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_93337 = c.fn->held_()[0];   
Value c2_93340 = ({ const Value t223741[] = {TX(12974)}; call(G.shut_4056, undefined, t223741, uint32_t(1)); });
(void)({ const Value t223742 = P15_93337; ({ const Value t223743[] = {c2_93340}; invoke(t223742, NM(121), SITE(140932), t223743, uint32_t(1)); }); });
(void)({ const Value t223744 = P15_93337; ({ const Value t223745[] = {c2_93340, Value(46.0), Value(55.0), listed({listed({Value(0.0), TX(1470), Value(0.35)}), listed({Value(1.0), TX(1409), Value(0.1)})})}; invoke(t223744, NM(1848), SITE(140933), t223745, uint32_t(4)); }); });
return undefined;
}
// function 133129
Value w15796(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_93343 = c.fn->held_()[0];   
Value b_93344 = ({ const Value t223747[] = {TX(12975)}; call(G.shut_4056, undefined, t223747, uint32_t(1)); });
(void)({ const Value t223748 = P15_93343; ({ const Value t223749[] = {b_93344, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.6), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t223748, NM(251), SITE(140936), t223749, uint32_t(4)); }); });
(void)({ const Value t223750 = P15_93343; ({ const Value t223751[] = {({ const Value t223752[] = {TX(12976)}; call(G.run4_4057, undefined, t223752, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.7)}; invoke(t223750, NM(198), SITE(140937), t223751, uint32_t(4)); }); });
(void)({ const Value t223753 = P15_93343; ({ const Value t223754[] = {({ const Value t223755[] = {TX(12977)}; call(G.run4_4057, undefined, t223755, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.5)}; invoke(t223753, NM(198), SITE(140938), t223754, uint32_t(4)); }); });
(void)({ const Value t223756 = P15_93343; ({ const Value t223757[] = {({ const Value t223758[] = {TX(12978)}; call(G.run4_4057, undefined, t223758, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.5)}; invoke(t223756, NM(198), SITE(140939), t223757, uint32_t(4)); }); });
return undefined;
}
// T44 133945
Value w15825(const Call& c) { (void)c;     Value P15_93535 = c[0]; 
return ({ const Value t225396 = get(get(P15_93535, NM(137), SITE(141481)), NM(595), SITE(141482)); truthy(t225396) ? t225396 : (truthy(get(get(P15_93535, NM(137), SITE(141483)), NM(1086), SITE(141484))) ? TX(2607) : listed({Value(232.0), Value(196.0), Value(28.0)})); });
}
// front 134437
Value w15842(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93663 = c[0]; 
(void)({ const Value t226274 = P15_93663; ({ const Value t226275[] = {Value(76.0), Value(35.0), Value(32.0)}; invoke(t226274, NM(568), SITE(141812), t226275, uint32_t(3)); }); });
if (!truthy(get(get(P15_93663, NM(137), SITE(141813)), NM(1006), SITE(141814)))) {
{
(void)({ const Value t226276 = P15_93663; ({ const Value t226277[] = {({ const Value t226278[] = {TX(13423)}; call(G.run4_4057, undefined, t226278, uint32_t(1)); }), Value(2.9), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t226276, NM(198), SITE(141815), t226277, uint32_t(4)); }); });
(void)({ const Value t226279 = P15_93663; ({ const Value t226280[] = {({ const Value t226281[] = {TX(13424)}; call(G.run4_4057, undefined, t226281, uint32_t(1)); }), Value(0.9), TX(1628), Value(0.75)}; invoke(t226279, NM(198), SITE(141816), t226280, uint32_t(4)); }); });
}
}
Value B13_93664 = ({ const Value t226282[] = {G.E44_4217}; call(G.half2_4054, undefined, t226282, uint32_t(1)); });
(void)({ const Value t226283 = P15_93663; ({ const Value t226284[] = {B13_93664, TX(1499)}; invoke(t226283, NM(196), SITE(141817), t226284, uint32_t(2)); }); });
(void)({ const Value t226285 = P15_93663; ({ const Value t226286[] = {B13_93664, Value(11.0), Value(63.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.5), TX(1477), Value(0.1)}), listed({Value(0.8), TX(1628), Value(0.05)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t226285, NM(251), SITE(141818), t226286, uint32_t(4)); }); });
(void)({ const Value t226287 = P15_93663; ({ const Value t226288[] = {B13_93664, Value((-37.0)), Value(37.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.2), TX(1477), Value(0.0)}), listed({Value(0.8), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1477), Value(0.4)})})}; invoke(t226287, NM(1846), SITE(141819), t226288, uint32_t(4)); }); });
(void)({ const Value t226289 = P15_93663; ({ const Value t226290[] = {({ const Value t226291[] = {TX(13442)}; call(G.half2_4054, undefined, t226291, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t226289, NM(196), SITE(141820), t226290, uint32_t(2)); }); });
if (!truthy(get(get(P15_93663, NM(137), SITE(141821)), NM(569), SITE(141822)))) {
{
(void)({ const Value t226292 = P15_93663; ({ const Value t226293[] = {({ const Value t226294[] = {TX(13443)}; call(G.half2_4054, undefined, t226294, uint32_t(1)); }), ({ const Value t226295[] = {P15_93663}; call(G.CLOTH7_4222, undefined, t226295, uint32_t(1)); })}; invoke(t226292, NM(196), SITE(141823), t226293, uint32_t(2)); }); });
Value H6_93669 = ({ const Value t226296[] = {TX(13444)}; call(G.half2_4054, undefined, t226296, uint32_t(1)); });
(void)({ const Value t226297 = P15_93663; ({ const Value t226298[] = {H6_93669, G.HELM3_4221}; invoke(t226297, NM(196), SITE(141824), t226298, uint32_t(2)); }); });
(void)({ const Value t226299 = P15_93663; ({ const Value t226300[] = {H6_93669, Value(57.0), Value(83.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.25)})})}; invoke(t226299, NM(251), SITE(141825), t226300, uint32_t(4)); }); });
(void)({ const Value t226301 = P15_93663; ({ const Value t226302[] = {({ const Value t226303[] = {TX(13445)}; call(G.half2_4054, undefined, t226303, uint32_t(1)); }), listed({Value(176.0), Value(138.0), Value(116.0)})}; invoke(t226301, NM(196), SITE(141826), t226302, uint32_t(2)); }); });
(void)({ const Value t226304 = P15_93663; ({ const Value t226305[] = {({ const Value t226306[] = {TX(13446)}; call(G.half2_4054, undefined, t226306, uint32_t(1)); }), listed({Value(28.0), Value(34.0), Value(40.0)})}; invoke(t226304, NM(196), SITE(141827), t226305, uint32_t(2)); }); });
(void)({ const Value t226307 = P15_93663; ({ const Value t226308[] = {({ const Value t226309[] = {TX(13446)}; call(G.half2_4054, undefined, t226309, uint32_t(1)); }), Value(66.0), Value(73.0), listed({listed({Value(0.0), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t226307, NM(251), SITE(141828), t226308, uint32_t(4)); }); });
(void)({ const Value t226310 = P15_93663; ({ const Value t226311[] = {({ const Value t226312[] = {TX(13447)}; call(G.half2_4054, undefined, t226312, uint32_t(1)); }), G.HELM3_4221}; invoke(t226310, NM(196), SITE(141829), t226311, uint32_t(2)); }); });
(void)({ const Value t226313 = P15_93663; ({ const Value t226314[] = {({ const Value t226315[] = {TX(13447)}; call(G.half2_4054, undefined, t226315, uint32_t(1)); }), Value(70.0), Value(77.4), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.25)})})}; invoke(t226313, NM(251), SITE(141830), t226314, uint32_t(4)); }); });
}
}
Value W9_93665 = ({ const Value t226316[] = {TX(13448)}; call(G.half2_4054, undefined, t226316, uint32_t(1)); });
(void)({ const Value t226317 = P15_93663; ({ const Value t226318[] = {W9_93665, listed({Value(190.0), Value(204.0), Value(206.0)}), Value(0.2)}; invoke(t226317, NM(196), SITE(141831), t226318, uint32_t(3)); }); });
(void)({ const Value t226319 = P15_93663; ({ const Value t226320[] = {W9_93665, Value(53.0), Value(70.0), listed({listed({Value(0.0), TX(1628), Value(0.02)}), listed({Value(1.0), TX(1628), Value(0.22)})})}; invoke(t226319, NM(251), SITE(141832), t226320, uint32_t(4)); }); });
(void)({ const Value t226321 = P15_93663; ({ const Value t226322[] = {({ const Value t226323[] = {TX(13449)}; call(G.run4_4057, undefined, t226323, uint32_t(1)); }), Value(0.7), listed({Value(226.0), Value(234.0), Value(236.0)}), Value(0.75)}; invoke(t226321, NM(198), SITE(141833), t226322, uint32_t(4)); }); });
for (Walk t226324(listed({Value(1.0), Value((-1.0))})); t226324.next();) { Value s2_93670 = t226324.now();
{
(void)({ const Value t226325 = P15_93663; ({ const Value t226326[] = {glue({TX(1694), Value((num(s2_93670) * 27.0)), TX(9049), Value((num(s2_93670) * 31.0)), TX(11986)}), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t226325, NM(198), SITE(141834), t226326, uint32_t(4)); }); });
(void)({ const Value t226327 = P15_93663; ({ const Value t226328[] = {({ const Value t226329[] = {Value((num(s2_93670) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov2_4058, undefined, t226329, uint32_t(4)); }), listed({Value(196.0), Value(203.0), Value(207.0)})}; invoke(t226327, NM(196), SITE(141835), t226328, uint32_t(2)); }); });
(void)({ const Value t226330 = P15_93663; ({ const Value t226331[] = {({ const Value t226332[] = {Value((num(s2_93670) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov2_4058, undefined, t226332, uint32_t(4)); }), Value(59.6), Value(69.2), listed({listed({Value(0.0), TX(1477), Value(0.6)}), listed({Value(0.5), TX(1477), Value(0.05)}), listed({Value(1.0), TX(1628), Value(0.7)})})}; invoke(t226330, NM(251), SITE(141836), t226331, uint32_t(4)); }); });
(void)({ const Value t226333 = P15_93663; ({ const Value t226334[] = {({ const Value t226335[] = {Value((num(s2_93670) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov2_4058, undefined, t226335, uint32_t(4)); }), Value(0.35), TX(1477), Value(0.6)}; invoke(t226333, NM(198), SITE(141837), t226334, uint32_t(4)); }); });
}
}
for (Walk t226336(listed({Value(1.0), Value((-1.0))})); t226336.next();) { Value s2_93671 = t226336.now();
{
(void)({ const Value t226337[] = {P15_93663, Value((num(s2_93671) * 24.0)), Value(45.0), Value((num(s2_93671) * 62.0)), Value(44.6), Value(4.6)}; call(G.rod2_4219, undefined, t226337, uint32_t(6)); });
(void)({ const Value t226338[] = {P15_93663, Value((num(s2_93671) * 22.0)), Value(18.0), Value((num(s2_93671) * 62.0)), Value(15.0), Value(1.9)}; call(G.rod2_4219, undefined, t226338, uint32_t(6)); });
(void)({ const Value t226339[] = {P15_93663, Value((num(s2_93671) * 24.0)), Value(27.0), Value((num(s2_93671) * 62.0)), Value(17.0), Value(1.5)}; call(G.rod2_4219, undefined, t226339, uint32_t(6)); });
(void)({ const Value t226340[] = {P15_93663, Value((num(s2_93671) * 24.0)), Value(34.0), Value((num(s2_93671) * 62.0)), Value(31.0), Value(1.4)}; call(G.rod2_4219, undefined, t226340, uint32_t(6)); });
}
}
Value N8_93666 = ({ const Value t226341[] = {TX(13450)}; call(G.half2_4054, undefined, t226341, uint32_t(1)); });
(void)({ const Value t226342 = P15_93663; ({ const Value t226343[] = {N8_93666, TX(1499)}; invoke(t226342, NM(196), SITE(141838), t226343, uint32_t(2)); }); });
(void)({ const Value t226344 = P15_93663; ({ const Value t226345[] = {N8_93666, Value(12.0), Value(57.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.4), TX(1477), Value(0.08)}), listed({Value(0.7), TX(1628), Value(0.1)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t226344, NM(251), SITE(141839), t226345, uint32_t(4)); }); });
(void)({ const Value t226346 = P15_93663; ({ const Value t226347[] = {N8_93666, Value((-27.6)), Value(27.6), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.16), TX(1477), Value(0.1)}), listed({Value(0.32), TX(1628), Value(0.14)}), listed({Value(0.5), TX(1628), Value(0.0)}), listed({Value(0.68), TX(1628), Value(0.14)}), listed({Value(0.84), TX(1477), Value(0.1)}), listed({Value(1.0), TX(1477), Value(0.4)})})}; invoke(t226346, NM(1846), SITE(141840), t226347, uint32_t(4)); }); });
(void)({ const Value t226348 = P15_93663; ({ const Value t226349[] = {N8_93666, Value(0.3), TX(1477), Value(0.5)}; invoke(t226348, NM(198), SITE(141841), t226349, uint32_t(4)); }); });
(void)({ const Value t226350 = P15_93663; ({ const Value t226351[] = {({ const Value t226352[] = {TX(13451)}; call(G.half2_4054, undefined, t226352, uint32_t(1)); }), ({ const Value t226353[] = {P15_93663}; call(G.T44_4218, undefined, t226353, uint32_t(1)); })}; invoke(t226350, NM(196), SITE(141842), t226351, uint32_t(2)); }); });
(void)({ const Value t226354 = P15_93663; ({ const Value t226355[] = {({ const Value t226356[] = {TX(13452)}; call(G.half2_4054, undefined, t226356, uint32_t(1)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t226354, NM(196), SITE(141843), t226355, uint32_t(2)); }); });
Value L3_93667 = ({ const Value t226357[] = {TX(13453)}; call(G.half2_4054, undefined, t226357, uint32_t(1)); });
(void)({ const Value t226358 = P15_93663; ({ const Value t226359[] = {L3_93667, ({ const Value t226360[] = {P15_93663}; call(G.T44_4218, undefined, t226360, uint32_t(1)); })}; invoke(t226358, NM(196), SITE(141844), t226359, uint32_t(2)); }); });
(void)({ const Value t226361 = P15_93663; ({ const Value t226362[] = {L3_93667, Value(12.0), Value(33.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.5), TX(1477), Value(0.05)}), listed({Value(1.0), TX(1628), Value(0.25)})})}; invoke(t226361, NM(251), SITE(141845), t226362, uint32_t(4)); }); });
(void)({ const Value t226363 = P15_93663; ({ const Value t226364[] = {L3_93667, Value(0.3), TX(1477), Value(0.5)}; invoke(t226363, NM(198), SITE(141846), t226364, uint32_t(4)); }); });
Value M7_93668 = ({ const Value t226365[] = {TX(13454)}; call(G.half2_4054, undefined, t226365, uint32_t(1)); });
(void)({ const Value t226366 = P15_93663; ({ const Value t226367[] = {M7_93668, listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t226366, NM(196), SITE(141847), t226367, uint32_t(2)); }); });
(void)({ const Value t226368 = P15_93663; ({ const Value t226369[] = {M7_93668, Value(15.0), Value(30.0), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.8)}), listed({Value(0.6), TX(1477), Value(0.6)}), listed({Value(1.0), TX(1477), Value(1.0)})})}; invoke(t226368, NM(251), SITE(141848), t226369, uint32_t(4)); }); });
{ double x_93672 = (-18.0);
for (; (x_93672 <= 18.0); (void)(x_93672 = (x_93672 + 3.0))) {
(void)({ const Value t226371 = P15_93663; ({ const Value t226372[] = {glue({TX(1694), Value(x_93672), TX(13455)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)}; invoke(t226371, NM(198), SITE(141849), t226372, uint32_t(4)); }); });
} }
(void)({ const Value t226373 = P15_93663; ({ const Value t226374[] = {Value(76.2), Value(30.3), Value(25.0)}; invoke(t226373, NM(568), SITE(141850), t226374, uint32_t(3)); }); });
(void)({ const Value t226375 = P15_93663; ({ const Value t226376[] = {({ const Value t226377[] = {Value(63.7), Value(0.0), Value(25.0), Value(60.6), Value(5.0)}; call(G.box6_4059, undefined, t226377, uint32_t(5)); }), Value(0.0), Value(60.6), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.4)})})}; invoke(t226375, NM(1848), SITE(141851), t226376, uint32_t(4)); }); });
{ double y_93673 = 5.0;
for (; (y_93673 < 58.0); (void)(y_93673 = (y_93673 + 4.2))) {
for (Walk t226379(listed({Value(67.6), Value(76.0)})); t226379.next();) { Value x_93674 = t226379.now();
(void)({ const Value t226380 = P15_93663; ({ const Value t226381[] = {glue({TX(1694), x_93674, TX(1), Value(y_93673), TX(13441)}), Value(0.7), TX(1477), Value(0.75)}; invoke(t226380, NM(1847), SITE(141852), t226381, uint32_t(4)); }); });
}
} }
return undefined;
}
// add9 135168
Value w15929(const Call& c) { (void)c;     Value a2_94141 = c[0]; Value b_94142 = c[1]; Value t227453 = c[2]; if (t227453.undef()) t227453 = Value(1.0); Value k_94143 = t227453; 
return ({ const Value t227454 = a2_94141; ({ const Value t227455[] = {Value(function(w15930, "", 2, {b_94142, k_94143}, 2))}; invoke(t227454, NM(16), SITE(142066), t227455, uint32_t(1)); }); });
}
// quad2 136512
Value f16118(Value a2_94946, Value b_94947, Value c2_94948, Value d_94949, Value col_94950, double k_94951, Box* n3_94944, Value v_94943) { 
if (({ Value t229239 = add(n3_94944->v, Value(54.0)); less(t229239, lengthOf(v_94943, SITE(143583)), 1); })) {
return undefined;
}
for (Walk t229240(listed({a2_94946, b_94947, c2_94948, a2_94946, c2_94948, d_94949})); t229240.next();) { Value p_94952 = t229240.now();
{
(void)({ double t229243 = ({ const double t229241 = num(n3_94944->v); n3_94944->v = Value((t229241 + 1.0)); t229241; }); ({ const Value t229242 = element(p_94952, 0.0); put(v_94943, Value(t229243), t229242); t229242; }); });
(void)({ double t229246 = ({ const double t229244 = num(n3_94944->v); n3_94944->v = Value((t229244 + 1.0)); t229244; }); ({ const Value t229245 = element(p_94952, 1.0); put(v_94943, Value(t229246), t229245); t229245; }); });
(void)({ double t229249 = ({ const double t229247 = num(n3_94944->v); n3_94944->v = Value((t229247 + 1.0)); t229247; }); ({ const Value t229248 = element(p_94952, 2.0); put(v_94943, Value(t229249), t229248); t229248; }); });
(void)({ const double t229251 = 0.0; put(v_94943, Value(({ const double t229250 = num(n3_94944->v); n3_94944->v = Value((t229250 + 1.0)); t229250; })), Value(t229251)); t229251; });
(void)({ const double t229253 = 0.0; put(v_94943, Value(({ const double t229252 = num(n3_94944->v); n3_94944->v = Value((t229252 + 1.0)); t229252; })), Value(t229253)); t229253; });
(void)({ double t229256 = ({ const double t229254 = num(n3_94944->v); n3_94944->v = Value((t229254 + 1.0)); t229254; }); ({ const double t229255 = (num(element(col_94950, 0.0)) / 255.0); put(v_94943, Value(t229256), Value(t229255)); t229255; }); });
(void)({ double t229259 = ({ const double t229257 = num(n3_94944->v); n3_94944->v = Value((t229257 + 1.0)); t229257; }); ({ const double t229258 = (num(element(col_94950, 1.0)) / 255.0); put(v_94943, Value(t229259), Value(t229258)); t229258; }); });
(void)({ double t229262 = ({ const double t229260 = num(n3_94944->v); n3_94944->v = Value((t229260 + 1.0)); t229260; }); ({ const double t229261 = (num(element(col_94950, 2.0)) / 255.0); put(v_94943, Value(t229262), Value(t229261)); t229261; }); });
(void)({ const double t229264 = k_94951; put(v_94943, Value(({ const double t229263 = num(n3_94944->v); n3_94944->v = Value((t229263 + 1.0)); t229263; })), Value(t229264)); t229264; });
}
}
return undefined;
}
// function 137734
Value w16184(const Call& c) { Globals& G = *now_; (void)c;   const Value o_95425 = c.fn->held_()[0]; const Value H6_95418 = c.fn->held_()[1];   
return ({ const Value t230698[] = {o_95425, H6_95418}; call(G.stands2_4368, undefined, t230698, uint32_t(2)); });
}
// constructor 137972
Value w16211(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t231063 = ({ const Value t231062[] = {Value(60000.0)}; construct(global(NM(528), SITE(145196)), t231062, uint32_t(1)); }); set(self, NM(120), t231063, SITE(145197)); t231063; });
(void)({ const double t231064 = 0.0; set(self, NM(140), Value(t231064), SITE(145198)); t231064; });
(void)({ const Value t231065 = construct(global(NM(412), SITE(145199)), nullptr, uint32_t(0)); set(self, NM(882), t231065, SITE(145200)); t231065; });
return self;
}
// lamps_ 139293
Value w16327(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_96264 = c[0]; Value s2_96265 = c[1]; Value st4_96266 = c[2]; Value dt_96267 = c[3]; const Value t232998 = c[4]; needObject(t232998); Value me_96268 = get(t232998, NM(872), SITE(146879)); Value side7_96269 = get(t232998, NM(109), SITE(146880)); Value gr_96270 = get(t232998, NM(1706), SITE(146881)); 
Value e_96271 = get(self, NM(832), SITE(146882)); Value own9_96272 = get(get(self, NM(1007), SITE(146883)), NM(872), SITE(146884)); Value all6_96273 = get(get(self, NM(1007), SITE(146885)), NM(198), SITE(146886));
const Value t233006 = listOf((truthy(own9_96272) ? f16331(own9_96272, e_96271) : listed({listed({Value(({ Value t233001 = ({ Value t233000 = ({ Value t232999 = get(me_96268, NM(7), SITE(146887)); add(t232999, Value((std::sin(num(get(me_96268, NM(120), SITE(146888)))) * 2.1))); }); add(t233000, Value((std::cos(num(get(me_96268, NM(120), SITE(146889)))) * num(side7_96269)))); }); (num(t233001) - num(element(e_96271, 0.0))); })), Value(({ Value t233002 = add(get(me_96268, NM(8), SITE(146890)), Value(0.66)); (num(t233002) - num(element(e_96271, 1.0))); })), Value(({ double t233005 = ({ double t233004 = ({ Value t233003 = get(me_96268, NM(133), SITE(146891)); (num(t233003) - (std::cos(num(get(me_96268, NM(120), SITE(146892)))) * 2.1)); }); (t233004 + (std::sin(num(get(me_96268, NM(120), SITE(146893)))) * num(side7_96269))); }); (t233005 - num(element(e_96271, 2.0))); })), Value(0.55)}), listed({Value(std::sin(num(get(me_96268, NM(120), SITE(146894))))), gr_96270, Value((-std::cos(num(get(me_96268, NM(120), SITE(146895))))))})}))); Value at15_96276 = element(t233006, 0.0); Value to_96277 = element(t233006, 1.0); Value out10_96278 = made(SHAPE(2224), {({ const Value t233007 = at15_96276; ({ const Value t233008[] = {Value(0.0), Value(3.0)}; invoke(t233007, NM(226), SITE(146896), t233008, uint32_t(2)); }); }), to_96277, listed({get(K_96264, NM(1337), SITE(146897)), Value(({ Value t233011 = get(K_96264, NM(1397), SITE(146898)); Jmax(num(t233011), num(({ const Value t233009 = self; ({ const Value t233010[] = {K_96264, st4_96266, dt_96267, all6_96273}; invoke(t233009, NM(1823), SITE(146899), t233010, uint32_t(4)); }); }))); })), Value(({ double t233018 = (0.9 * num(get(K_96264, NM(1354), SITE(146900)))); (t233018 * ({ double t233017 = (truthy(({ Value t233013; t233013 = ({ const Value t233014 = get(get(self, NM(4), SITE(146901)), NM(1789), SITE(146902)); if (t233014.none()) goto L233012; get(t233014, NM(66), SITE(146903)); }); L233012: t233013; })) ? 0.5 : 1.0); Jmin(t233017, (1.0 - (0.5 * num(({ const Value t233015[] = {({ const Value t233016 = get(get(K_96264, NM(145), SITE(146904)), NM(873), SITE(146905)); truthy(t233016) ? t233016 : Value(0.0); }), Value(0.1), Value(0.7)}; call(G.ease_227, undefined, t233015, uint32_t(3)); }))))); })); })), element(at15_96276, 3.0)}), Value(0.0), ({ const Value t233020 = self; Value t233019 = get(t233020, NM(3431), SITE(146906)); if (!truthy(t233019)) { t233019 = ({ const Value t233021[] = {Value(16.0)}; construct(global(NM(528), SITE(146908)), t233021, uint32_t(1)); }); set(t233020, NM(3431), t233019, SITE(146907)); } t233019; }), ({ const Value t233023 = self; Value t233022 = get(t233023, NM(2424), SITE(146909)); if (!truthy(t233022)) { t233022 = ({ const Value t233024[] = {Value(16.0)}; construct(global(NM(528), SITE(146911)), t233024, uint32_t(1)); }); set(t233023, NM(2424), t233022, SITE(146910)); } t233022; })});
Value near13_96279 = Value(array());
for (Walk t233025(all6_96273); t233025.next();) { Value q2_96290 = t233025.now();
if (truthy(({ const Value t233028 = ({ const Value t233027 = ({ const bool t233026 = equal(get(q2_96290, NM(140), SITE(146912)), Value(0.0)); !t233026 ? Value(t233026) : get(q2_96290, NM(137), SITE(146913)); }); !truthy(t233027) ? t233027 : Value(less(get(q2_96290, NM(232), SITE(146914)), Value(260.0), 0)); }); !truthy(t233028) ? t233028 : get(get(self, NM(1007), SITE(146915)), NM(262), SITE(146916)); }))) {
{
Value lit7_96291 = ({ const Value t233029 = get(self, NM(1007), SITE(146917)); ({ const Value t233030[] = {get(q2_96290, NM(137), SITE(146918)), self, K_96264, get(K_96264, NM(186), SITE(146919))}; invoke(t233029, NM(262), SITE(146920), t233030, uint32_t(4)); }); });
if ((less(lit7_96291, Value(0.05), 1) || less(get(get(q2_96290, NM(137), SITE(146921)), NM(3432), SITE(146922)), Value(0.02), 1))) {
(void)({ const Value t233031 = near13_96279; ({ const Value t233032[] = {listed({Value(({ double t233033 = std::fabs((num(get(q2_96290, NM(232), SITE(146923))) - 12.0)); (t233033 + (less(get(get(q2_96290, NM(137), SITE(146924)), NM(139), SITE(146925)), Value(0.0), 0) ? 0.0 : 12.0)); })), q2_96290, lit7_96291})}; invoke(t233031, NM(2), SITE(146926), t233032, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t233034 = near13_96279; ({ const Value t233035[] = {Value(function(w16332, "", 2, {}, 2))}; invoke(t233034, NM(67), SITE(146927), t233035, uint32_t(1)); }); });
double n3_96280 = 0.0;
double go4_96281 = Jmin(1.0, (num(dt_96267) * 4.0));
(void)({ const Value t233036 = near13_96279; ({ const Value t233037[] = {Value(function(w16333, "", 2, {st4_96266, Value(go4_96281)}, 2))}; invoke(t233036, NM(21), SITE(146928), t233037, uint32_t(1)); }); });
(void)({ const Value t233038 = near13_96279; ({ const Value t233039[] = {Value(function(w16334, "", 2, {}, 2))}; invoke(t233038, NM(67), SITE(146929), t233039, uint32_t(1)); }); });
for (Walk t233040(({ const Value t233042 = near13_96279; ({ const Value t233043[] = {Value(0.0), Value(4.0)}; invoke(t233042, NM(226), SITE(146930), t233043, uint32_t(2)); }); })); t233040.next();) { const Value t233041 = listOf(t233040.now()); Value q2_96299 = element(t233041, 1.0);
{
if (less(get(get(q2_96299, NM(137), SITE(146931)), NM(3432), SITE(146932)), Value(0.02), 0)) {
continue;
}
const Value t233044 = listOf(f16331(q2_96299, e_96271)); Value a2_96300 = element(t233044, 0.0); Value t_96301 = element(t233044, 1.0);
(void)({ const Value t233045 = element(out10_96278, TX(13571)); ({ const Value t233046[] = {a2_96300, Value((n3_96280 * 4.0))}; invoke(t233045, NM(194), SITE(146933), t233046, uint32_t(2)); }); });
(void)({ const Value t233047 = element(out10_96278, TX(13572)); ({ const Value t233048[] = {({ Arr* t233049 = array(2); spread(t233049, t_96301); t233049->push(get(get(q2_96299, NM(137), SITE(146934)), NM(3432), SITE(146935))); Value{t233049}; }), Value((n3_96280 * 4.0))}; invoke(t233047, NM(194), SITE(146936), t233048, uint32_t(2)); }); });
(n3_96280 = (n3_96280 + 1.0));
}
}
(void)({ const double t233050 = n3_96280; set(out10_96278, NM(3428), Value(t233050), SITE(146937)); t233050; });
return out10_96278;
}
// shine_ 139326
Value w16335(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at15_96302 = c[0]; Value po_96303 = c[1]; Value pc_96304 = c[2]; Value L3_96305 = c[3]; Value cheap_96306 = c[4]; Value own9_96307 = c[5]; 
Value night11_96308 = ({ const Value t233086[] = {get(L3_96305, NM(218), SITE(146982)), Value(0.25), Value(0.7)}; call(G.ease_227, undefined, t233086, uint32_t(3)); });
if (truthy(({ const bool t233087 = less(night11_96308, Value(0.02), 0); t233087 ? Value(t233087) : get(self, NM(3402), SITE(146983)); }))) {
{
if (truthy(({ const Value t233091 = cheap_96306; truthy(t233091) ? t233091 : Value(!truthy(({ Value t233089; t233089 = ({ const Value t233090 = get(self, NM(479), SITE(146984)); if (t233090.none()) goto L233088; lengthOf(t233090, SITE(146985)); }); L233088: t233089; }))); }))) {
return undefined;
}
}
}
Value n3_96309 = Value(array());
double sum5_96310 = 0.0;
Value c2_96311 = listed({Value(0.0), Value(0.0), Value(0.0)}); double sky2_96312 = (num(night11_96308) * (truthy(get(self, NM(3402), SITE(146986))) ? 0.0 : (truthy(own9_96307) ? 0.2 : 0.12)));
if (truthy(({ const Value t233095 = ({ Value t233093; t233093 = ({ const Value t233094 = get(self, NM(479), SITE(146987)); if (t233094.none()) goto L233092; lengthOf(t233094, SITE(146988)); }); L233092: t233093; }); !truthy(t233095) ? t233095 : Value(!truthy(cheap_96306)); }))) {
for (Walk t233096(get(self, NM(479), SITE(146989))); t233096.next();) { Value l_96317 = t233096.now();
{
double d_96318 = ({ double t233099 = ({ Value t233097 = element(l_96317, 0.0); (num(t233097) - num(element(at15_96302, 0.0))); }); Jhypot(t233099, ({ Value t233098 = element(l_96317, 2.0); (num(t233098) - num(element(at15_96302, 2.0))); })); }); double w_96319 = ({ Value t233101 = element(l_96317, 3.0); (num(t233101) * (1.0 - num(({ const Value t233100[] = {Value(d_96318), Value(18.0), Value(52.0)}; call(G.ease_227, undefined, t233100, uint32_t(3)); })))); });
if ((w_96319 > 0.002)) {
(void)({ const Value t233102 = n3_96309; ({ const Value t233103[] = {listed({Value(d_96318), l_96317, Value(w_96319)})}; invoke(t233102, NM(2), SITE(146990), t233103, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t233104 = n3_96309; ({ const Value t233105[] = {Value(function(w16336, "", 2, {}, 2))}; invoke(t233104, NM(67), SITE(146991), t233105, uint32_t(1)); }); });
Value next3_96313 = ({ const Value t233109 = ({ Value t233107; t233107 = ({ const Value t233108 = element(n3_96309, 3.0); if (t233108.none()) goto L233106; element(t233108, 0.0); }); L233106: t233107; }); !t233109.none() ? t233109 : Value(99.0); });
(void)({ const double t233110 = Jmin(num(lengthOf(n3_96309, SITE(146992))), 3.0); set(n3_96309, NM(54), Value(t233110), SITE(146993)); t233110; });
for (Walk t233111(n3_96309); t233111.next();) { Value q2_96322 = t233111.now();
{
(void)({ const Value t233112 = q2_96322; const Value t233113 = Value(2.0); const Value t233114 = element(t233112, t233113); const double t233115 = (num(t233114) * (1.0 - num(({ const Value t233116[] = {element(q2_96322, 0.0), Value((0.7 * num(next3_96313))), next3_96313}; call(G.ease_227, undefined, t233116, uint32_t(3)); })))); put(t233112, t233113, Value(t233115)); t233115; });
Value l_96323 = element(q2_96322, 1.0); double e_96324 = ({ double t233119 = (num(element(q2_96322, 2.0)) * 62.0); (t233119 / (({ double t233118 = Jpow(num(element(q2_96322, 0.0)), 2.0); (t233118 + Jpow(({ Value t233117 = element(l_96323, 1.0); (num(t233117) - num(element(at15_96302, 1.0))); }), 2.0)); }) + 6.0)); });
(void)({ const double t233120 = e_96324; put(q2_96322, Value(3.0), Value(t233120)); t233120; });
(void)(sum5_96310 = (sum5_96310 + e_96324));
}
}
double k_96314 = (0.72 / (1.0 + (0.9 * sum5_96310)));

if ((sky2_96312 > 0.001)) {
{
double u_96328 = (-num(element(at15_96302, 0.0))); double v_96329 = (-num(element(at15_96302, 2.0))); double r_96330 = ({ const double t233121 = Jhypot(u_96328, v_96329); truthy(t233121) ? t233121 : 1.0; }); Value X_96331 = add(element(at15_96302, 0.0), Value(((u_96328 / r_96330) * 18.0))); Value Y_96332 = add(element(at15_96302, 1.0), Value(30.0)); Value Z6_96333 = add(element(at15_96302, 2.0), Value(((v_96329 / r_96330) * 18.0)));
(void)({ const Value t233122 = po_96303; ({ const Value t233123[] = {listed({X_96331, Y_96332, Z6_96333, Value(((sky2_96312 * (((18.0 * 18.0) + 900.0) + 6.0)) / 62.0))}), Value(0.0)}; invoke(t233122, NM(194), SITE(146994), t233123, uint32_t(2)); }); });
(void)f16337(sky2_96312, listed({Value(0.62), Value(0.74), Value(1.0)}), c2_96311);
}
}
(void)({ const Value t233124 = n3_96309; ({ const Value t233125[] = {Value(function(w16338, "", 2, {po_96303, Value(k_96314), c2_96311}, 2))}; invoke(t233124, NM(21), SITE(146995), t233125, uint32_t(1)); }); });
if (truthy(({ const bool t233126 = !truthy(element(po_96303, 3.0)); !t233126 ? Value(t233126) : lengthOf(n3_96309, SITE(146996)); }))) {
(void)({ const double t233127 = 0.0001; put(po_96303, Value(3.0), Value(t233127)); t233127; });
}
double all6_96316 = ({ const double t233128 = (sky2_96312 + (sum5_96310 * k_96314)); truthy(t233128) ? t233128 : 1.0; });
{ double i_96338 = 0.0;
for (; (i_96338 < 3.0); (i_96338 = (i_96338 + 1.0))) {
(void)({ double t233131 = i_96338; ({ const double t233130 = (num(element(c2_96311, i_96338)) / all6_96316); put(pc_96304, Value(t233131), Value(t233130)); t233130; }); });
} }
return undefined;
}
// door 139766
Value w16400(const Call& c) { Globals& G = *now_; (void)c;     Value D10_96657 = c[0]; 
(void)({ const Value t233826 = D10_96657; ({ const Value t233827[] = {({ const Value t233828 = D10_96657; ({ const Value t233829[] = {Value(0.0), Value(60.0)}; invoke(t233828, NM(1196), SITE(147385), t233829, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1477), Value(0.74)}), listed({Value(0.6), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1477), Value(0.04)})})}; invoke(t233826, NM(251), SITE(147386), t233827, uint32_t(2)); }); });
(void)({ const Value t233830 = D10_96657; ({ const Value t233831[] = {TX(13588), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t233830, NM(196), SITE(147387), t233831, uint32_t(2)); }); });
(void)({ const Value t233832 = D10_96657; ({ const Value t233833[] = {TX(13589), Value(0.4), TX(1477), Value(0.7)}; invoke(t233832, NM(198), SITE(147388), t233833, uint32_t(4)); }); });
(void)({ const Value t233834 = D10_96657; ({ const Value t233835[] = {({ const Value t233836 = D10_96657; ({ const Value t233837[] = {Value(4.0), Value(7.0), Value(13.0), Value(12.0), Value(1.0)}; invoke(t233836, NM(107), SITE(147389), t233837, uint32_t(5)); }); }), TX(1477)}; invoke(t233834, NM(196), SITE(147390), t233835, uint32_t(2)); }); });
(void)({ const Value t233838 = D10_96657; ({ const Value t233839[] = {({ const Value t233840 = D10_96657; ({ const Value t233841[] = {Value(5.4), Value(8.2), Value(12.0), Value(10.2), Value(0.7)}; invoke(t233840, NM(107), SITE(147391), t233841, uint32_t(5)); }); }), TX(2594), Value(1.0), Value(1.3)}; invoke(t233838, NM(196), SITE(147392), t233839, uint32_t(4)); }); });
Value I2_96658 = TX(13590);
(void)({ const Value t233842 = D10_96657; ({ const Value t233843[] = {I2_96658, Value(0.4), TX(1477), Value(0.6)}; invoke(t233842, NM(47), SITE(147393), t233843, uint32_t(4)); }); });
(void)({ const Value t233844 = D10_96657; ({ const Value t233845[] = {I2_96658, listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.08)})})}; invoke(t233844, NM(251), SITE(147394), t233845, uint32_t(2)); }); });
(void)({ const Value t233846 = D10_96657; ({ const Value t233847[] = {TX(13591), listed({Value(70.0), Value(73.0), Value(75.0)}), Value(1.0), Value(5.0)}; invoke(t233846, NM(196), SITE(147395), t233847, uint32_t(4)); }); });
(void)({ const Value t233848 = D10_96657; ({ const Value t233849[] = {TX(13592), Value(0.6), listed({Value(156.0), Value(161.0), Value(163.0)}), Value(0.55), Value(5.0)}; invoke(t233848, NM(198), SITE(147396), t233849, uint32_t(5)); }); });
(void)({ const Value t233850 = D10_96657; ({ const Value t233851[] = {TX(13593), Value(0.5), TX(1477), Value(0.6)}; invoke(t233850, NM(198), SITE(147397), t233851, uint32_t(4)); }); });
(void)({ const Value t233852[] = {D10_96657, Value(5.0), Value(27.0), Value(6.6), listed({Value(34.0), Value(36.0), Value(38.0)})}; call(G.speaker_4429, undefined, t233852, uint32_t(5)); });
return undefined;
}
// cut3 141177
double f16488(Value m4_96943, Value L3_96938, Value half5_96933) { 
double n3_96944 = 0.0;
for (Walk t235563(L3_96938); t235563.next();) { Value q2_96945 = t235563.now();
for (Walk t235564(listed({Value(((num(m4_96943) - num(half5_96933)) - 0.8)), add(add(m4_96943, half5_96933), Value(0.8))})); t235564.next();) { Value e_96946 = t235564.now();
if ((({ Value t235565 = element(q2_96945, 0.0); less(t235565, Value((num(e_96946) - 0.15)), 0); }) && ({ Value t235566 = element(q2_96945, 1.0); less(t235566, add(e_96946, Value(0.15)), 1); }))) {
(n3_96944 = (n3_96944 + 1.0));
}
}
}
return n3_96944;
}
// lights 141232
Value w16500(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_96961 = c[0]; Value L3_96962 = c[1]; Value a2_96963 = restArgs(c, 2); 
(void)({ const Value t235587 = a2_96963; set(self, NM(603), t235587, SITE(148250)); t235587; });
return undefined;
}
// extras 144138
Value w16714(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98172 = c[0]; Value v_98173 = c[1]; Value ox_98174 = c[2]; Value y_98175 = c[3]; Value k_98176 = c[4]; 
Value g_98177 = get(self, NM(3211), SITE(151235)); Value p_98178 = get(self, NM(2455), SITE(151236)); Value c2_98179 = get(self, NM(2037), SITE(151237)); Value d_98180 = get(self, NM(886), SITE(151238)); Value t_98181 = get(self, NM(966), SITE(151239)); Value kind3_98182 = get(self, NM(56), SITE(151240));
(void)({ const Value t239181 = ({ const Value t239180 = TX(86); set(x_98172, NM(172), t239180, SITE(151241)); t239180; }); set(x_98172, NM(171), t239181, SITE(151242)); t239181; });
if (truthy(({ const bool t239182 = less(get(self, NM(3486), SITE(151243)), Value(0.02), 1); !t239182 ? Value(t239182) : get(self, NM(877), SITE(151244)); }))) {
(void)({ const Value t239183 = self; ({ const Value t239184[] = {x_98172, ox_98174, y_98175, k_98176}; invoke(t239183, NM(3546), SITE(151245), t239184, uint32_t(4)); }); });
}
if (truthy(({ const bool t239185 = less(get(self, NM(1304), SITE(151246)), Value(0.02), 1); !t239185 ? Value(t239185) : get(self, NM(877), SITE(151247)); }))) {
(void)({ const Value t239186 = self; ({ const Value t239187[] = {x_98172, ox_98174, y_98175, k_98176}; invoke(t239186, NM(700), SITE(151248), t239187, uint32_t(4)); }); });
}
if (truthy(({ const Value t239191 = ({ const Value t239190 = ({ const Value t239189 = ({ const Value t239188 = c2_98179; !truthy(t239188) ? t239188 : Value(less(get(c2_98179, NM(1883), SITE(151249)), Value(45.0), 1)); }); !truthy(t239189) ? t239189 : get(c2_98179, NM(3001), SITE(151250)); }); !truthy(t239190) ? t239190 : d_98180; }); !truthy(t239191) ? t239191 : Value(!equal(kind3_98182, TX(134))); }))) {
{
Value s2_98185 = get(c2_98179, NM(131), SITE(151251)); Value X_98186 = add(ox_98174, Value(((num(element(d_98180, 1.0)) - 0.02) * num(k_98176)))); double Y_98187 = (num(y_98175) - ((num(get(g_98177, NM(444), SITE(151252))) * 0.8) * num(k_98176))); double r_98188 = (0.3 * num(k_98176));
(void)({ const Value t239192 = get(G.C_30, NM(882), SITE(151253)); set(x_98172, NM(173), t239192, SITE(151254)); t239192; });
(void)({ const double t239193 = 0.7; set(x_98172, NM(45), Value(t239193), SITE(151255)); t239193; });
(void)({ const double t239194 = 0.7; set(x_98172, NM(177), Value(t239194), SITE(151256)); t239194; });
(void)({ const Value t239195 = x_98172; invoke(t239195, NM(174), SITE(151257), nullptr, uint32_t(0)); });
{ double i_98189 = 0.0;
for (; (i_98189 < 6.0); (i_98189 = (i_98189 + 1.0))) {
{
double a2_98190 = ({ double t239197 = (i_98189 * 1.05); (t239197 + (num(element(s2_98185, i_98189)) * 0.4)); }); double q2_98191 = (r_98188 * (0.55 + (0.45 * std::fabs(num(element(s2_98185, Jmod((i_98189 + 2.0), 6.0)))))));
(void)({ const Value t239198 = x_98172; ({ const Value t239199[] = {X_98186, Value(Y_98187)}; invoke(t239198, NM(181), SITE(151258), t239199, uint32_t(2)); }); });
(void)({ const Value t239200 = x_98172; ({ const Value t239201[] = {add(X_98186, Value(((std::cos(a2_98190) * q2_98191) * 0.5))), Value((Y_98187 + ((std::sin(a2_98190) * q2_98191) * 0.32)))}; invoke(t239200, NM(180), SITE(151259), t239201, uint32_t(2)); }); });
(void)({ const Value t239202 = x_98172; ({ const Value t239203[] = {add(X_98186, Value((std::cos((a2_98190 + 0.25)) * q2_98191))), Value((Y_98187 + ((std::sin((a2_98190 + 0.25)) * q2_98191) * 0.55)))}; invoke(t239202, NM(180), SITE(151260), t239203, uint32_t(2)); }); });
}
} }
(void)({ const Value t239204 = x_98172; invoke(t239204, NM(178), SITE(151261), nullptr, uint32_t(0)); });
(void)({ const double t239205 = 1.0; set(x_98172, NM(45), Value(t239205), SITE(151262)); t239205; });
}
}
if (truthy(({ const Value t239207 = ({ const Value t239206 = get(self, NM(107), SITE(151263)); !truthy(t239206) ? t239206 : Value(equal(get(get(self, NM(107), SITE(151264)), NM(1047), SITE(151265)), Value(2.0))); }); !truthy(t239207) ? t239207 : Value(!truthy(get(get(self, NM(107), SITE(151266)), NM(3507), SITE(151267)))); }))) {
{
Value b_98192 = get(self, NM(107), SITE(151268)); Value drop3_98193 = ({ const Value t239208[] = {Value((num(get(b_98192, NM(147), SITE(151269))) / 0.15))}; call(G.clamp19_4505, undefined, t239208, uint32_t(1)); }); double a0_98194 = ({ Value t239209 = get(self, NM(1147), SITE(151270)); (num(t239209) * (equal(get(self, NM(1901), SITE(151271)), Value(1.0)) ? 0.98 : 0.72)); });
Value x12_98195 = add(ox_98174, Value(((num(get(self, NM(1147), SITE(151272))) * 0.12) * num(k_98176)))); double y12_98196 = (num(y_98175) - (0.28 * num(k_98176))); Value x2_98197 = add(ox_98174, Value(((a0_98194 - 0.15) * num(k_98176)))); double y2_98198 = (num(y_98175) - (num(({ const Value t239210[] = {Value(0.3), get(b_98192, NM(8), SITE(151273)), drop3_98193}; call(G.mix13_4506, undefined, t239210, uint32_t(3)); })) * num(k_98176)));
(void)({ const Value t239211 = TX(706); set(x_98172, NM(172), t239211, SITE(151274)); t239211; });
for (Walk t239212(listed({listed({TX(13860), Value(0.1)}), listed({TX(13861), Value(0.07)})})); t239212.next();) { const Value t239213 = listOf(t239212.now()); Value col_98199 = element(t239213, 0.0); Value w_98200 = element(t239213, 1.0);
{
(void)({ const Value t239214 = col_98199; set(x_98172, NM(173), t239214, SITE(151275)); t239214; });
(void)({ const double t239216 = ({ double t239215 = (less(w_98200, Value(0.08), 1) ? 2.4 : 1.4); Jmax(t239215, (num(w_98200) * num(k_98176))); }); set(x_98172, NM(177), Value(t239216), SITE(151276)); t239216; });
(void)({ const Value t239217 = x_98172; invoke(t239217, NM(174), SITE(151277), nullptr, uint32_t(0)); });
(void)({ const Value t239218 = x_98172; ({ const Value t239219[] = {x12_98195, Value(y12_98196)}; invoke(t239218, NM(181), SITE(151278), t239219, uint32_t(2)); }); });
(void)({ const Value t239220 = x_98172; ({ const Value t239221[] = {x2_98197, Value(y2_98198)}; invoke(t239220, NM(180), SITE(151279), t239221, uint32_t(2)); }); });
(void)({ const Value t239222 = x_98172; invoke(t239222, NM(178), SITE(151280), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t239223 = TX(13862); set(x_98172, NM(173), t239223, SITE(151281)); t239223; });
(void)({ const double t239224 = Jmax(1.0, (0.02 * num(k_98176))); set(x_98172, NM(177), Value(t239224), SITE(151282)); t239224; });
(void)({ const Value t239225 = x_98172; invoke(t239225, NM(174), SITE(151283), nullptr, uint32_t(0)); });
(void)({ const Value t239226 = x_98172; ({ const Value t239227[] = {x12_98195, Value((y12_98196 - (0.015 * num(k_98176))))}; invoke(t239226, NM(181), SITE(151284), t239227, uint32_t(2)); }); });
(void)({ const Value t239228 = x_98172; ({ const Value t239229[] = {x2_98197, Value((y2_98198 - (0.015 * num(k_98176))))}; invoke(t239228, NM(180), SITE(151285), t239229, uint32_t(2)); }); });
(void)({ const Value t239230 = x_98172; invoke(t239230, NM(178), SITE(151286), nullptr, uint32_t(0)); });
(void)({ const Value t239231 = TX(6831); set(x_98172, NM(25), t239231, SITE(151287)); t239231; });
(void)({ const Value t239232 = x_98172; invoke(t239232, NM(174), SITE(151288), nullptr, uint32_t(0)); });
(void)({ const Value t239233 = x_98172; ({ const Value t239234[] = {x2_98197, Value(y2_98198), Value(Jmax(1.6, (0.06 * num(k_98176)))), Value(0.0), Value(G.TAU63_4500)}; invoke(t239233, NM(190), SITE(151289), t239234, uint32_t(5)); }); });
(void)({ const Value t239235 = x_98172; invoke(t239235, NM(176), SITE(151290), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t239241 = ({ const Value t239238 = ({ const bool t239236 = ((less(get(self, NM(438), SITE(151291)), Value(1.0), 1) && !truthy(c2_98179)) && !equal(kind3_98182, TX(134))); !t239236 ? Value(t239236) : get(self, NM(75), SITE(151292)); }); !truthy(t239238) ? t239238 : Value(less(({ const Value t239237 = get(t_98181, NM(1799), SITE(151293)); truthy(t239237) ? t239237 : Value(0.0); }), Value(4.0), 0)); }); !truthy(t239241) ? t239241 : Value(less(({ Value t239240 = get(self, NM(182), SITE(151294)); add(t239240, Value(std::fabs(num(({ const Value t239239 = get(t_98181, NM(251), SITE(151295)); truthy(t239239) ? t239239 : Value(0.0); }))))); }), Value(0.4), 1)); }))) {
{
Value move3_98201 = ({ const Value t239242[] = {Value(({ double t239247 = ({ Value t239246 = ({ const Value t239243 = get(t_98181, NM(251), SITE(151296)); truthy(t239243) ? t239243 : Value(0.0); }); (num(t239246) * num(({ const Value t239245 = ({ const Value t239244 = get(get(self, NM(154), SITE(151297)), NM(3532), SITE(151298)); truthy(t239244) ? t239244 : element(G.CG_4577, kind3_98182); }); truthy(t239245) ? t239245 : Value(0.52); }))); }); (t239247 / num(get(self, NM(1147), SITE(151299)))); })), Value((-0.45)), Value(0.5)}; call(G.clamp19_4505, undefined, t239242, uint32_t(3)); }); double st4_98202 = (truthy(get(get(self, NM(154), SITE(151306)), NM(121), SITE(151307))) ? (1.0 - ({ Value t239248 = get(get(self, NM(154), SITE(151300)), NM(121), SITE(151301)); (num(t239248) / num(get(self, NM(1147), SITE(151302)))); })) : (equal(kind3_98182, TX(8908)) ? 0.64 : (equal(get(self, NM(1901), SITE(151305)), Value(1.0)) ? 0.39 : (truthy(({ const Value t239249 = G.REAR_4518; ({ const Value t239250[] = {get(self, NM(135), SITE(151303))}; invoke(t239249, NM(57), SITE(151304), t239250, uint32_t(1)); }); })) ? 0.59 : 0.47)))); Value R4_98203 = ({ const Value t239251[] = {add(Value(st4_98202), move3_98201)}; call(G.clamp19_4505, undefined, t239251, uint32_t(1)); });
(void)({ const double t239252 = 2.0; set(x_98172, NM(177), Value(t239252), SITE(151308)); t239252; });
(void)({ const Value t239253 = TX(706); set(x_98172, NM(172), t239253, SITE(151309)); t239253; });
{ double i_98204 = 0.0;
for (; (i_98204 < 2.0); (i_98204 = (i_98204 + 1.0))) {
{
Value q2_98205 = (truthy(i_98204) ? Value((1.0 - num(R4_98203))) : R4_98203); Value s2_98206 = ({ Value t239255 = get(self, NM(625), SITE(151310)); element(t239255, i_98204); }); Value m3_98207 = add(ox_98174, Value((num((truthy(i_98204) ? get(g_98177, NM(376), SITE(151311)) : get(g_98177, NM(582), SITE(151312)))) * num(k_98176)))); double L3_98208 = ((num(q2_98205) * 0.8) * Jmax(num(k_98176), 11.0));
if (less(q2_98205, Value(0.02), 0)) {
continue;
}
(void)({ const Value t239256 = (equal(s2_98206, Value(2.0)) ? get(G.C_30, NM(1126), SITE(151313)) : (equal(s2_98206, Value(1.0)) ? get(G.C_30, NM(36), SITE(151314)) : TX(13863))); set(x_98172, NM(173), t239256, SITE(151315)); t239256; });
(void)({ const Value t239257 = x_98172; invoke(t239257, NM(174), SITE(151316), nullptr, uint32_t(0)); });
(void)({ const Value t239258 = x_98172; ({ const Value t239259[] = {Value((num(m3_98207) - (L3_98208 * 0.5))), add(y_98175, Value(1.0))}; invoke(t239258, NM(181), SITE(151317), t239259, uint32_t(2)); }); });
(void)({ const Value t239260 = x_98172; ({ const Value t239261[] = {add(m3_98207, Value((L3_98208 * 0.5))), add(y_98175, Value(1.0))}; invoke(t239260, NM(180), SITE(151318), t239261, uint32_t(2)); }); });
(void)({ const Value t239262 = x_98172; invoke(t239262, NM(178), SITE(151319), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t239263 = TX(86); set(x_98172, NM(172), t239263, SITE(151320)); t239263; });
}
}
double f3_98183 = ({ Value t239264 = get(self, NM(217), SITE(151321)); Jmax(num(t239264), num(get(self, NM(3489), SITE(151322)))); }); Value n3_98184 = (less(get(t_98181, NM(2106), SITE(151324)), Value(0.05), 1) ? get(t_98181, NM(2106), SITE(151323)) : Value(0.0));
if (truthy(({ const bool t239265 = (f3_98183 > 0.05); t239265 ? Value(t239265) : n3_98184; }))) {
{ double j_98209 = 0.0;
for (; ({ double t239267 = j_98209; less(Value(t239267), lengthOf(get(g_98177, NM(1768), SITE(151325)), SITE(151326)), 0); }); (j_98209 = (j_98209 + 1.0))) {
{
if ((less(lengthOf(get(g_98177, NM(1768), SITE(151327)), SITE(151328)), Value(4.0), 1) && less(call(G.rnd2_3733, undefined, nullptr, uint32_t(0)), Value(0.4), 0))) {
continue;
}
Value q2_98210 = ({ Value t239268 = get(g_98177, NM(1768), SITE(151329)); element(t239268, j_98209); }); double L3_98211 = ({ double t239270 = (({ double t239269 = ((f3_98183 * 0.55) + (num(n3_98184) * 0.7)); (t239269 * (0.7 + (0.5 * num(call(G.rnd2_3733, undefined, nullptr, uint32_t(0)))))); }) * Jmax(num(k_98176), 12.0)); (t239270 * (less(lengthOf(get(g_98177, NM(1768), SITE(151330)), SITE(151331)), Value(2.0), 1) ? 0.6 : 1.0)); }); double W9_98212 = Jmax(1.2, (0.05 * num(k_98176)));
(void)({ const Value t239271 = x_98172; invoke(t239271, NM(31), SITE(151332), nullptr, uint32_t(0)); });
(void)({ const Value t239272 = self; ({ const Value t239273[] = {get(q2_98210, NM(7), SITE(151333)), get(q2_98210, NM(8), SITE(151334))}; invoke(t239272, NM(956), SITE(151335), t239273, uint32_t(2)); }); });
(void)({ const Value t239274 = x_98172; ({ const Value t239275[] = {add(ox_98174, Value((num(get(self, NM(1861), SITE(151336))) * num(k_98176)))), Value((num(y_98175) - (num(get(self, NM(3463), SITE(151337))) * num(k_98176))))}; invoke(t239274, NM(195), SITE(151338), t239275, uint32_t(2)); }); });
if (equal(kind3_98182, TX(1339))) {
(void)({ const Value t239276 = x_98172; ({ const Value t239277[] = {Value((M_PI / 2.0))}; invoke(t239276, NM(583), SITE(151339), t239277, uint32_t(1)); }); });
}
{ double i_98213 = 0.0;
for (; (i_98213 < 2.0); (i_98213 = (i_98213 + 1.0))) {
{
double l_98214 = (L3_98211 * (truthy(i_98213) ? 0.55 : 1.0));
(void)({ const Value t239279 = (truthy(n3_98184) ? (truthy(i_98213) ? TX(13864) : get(G.C_30, NM(927), SITE(151340))) : (truthy(i_98213) ? TX(1513) : ((f3_98183 > 0.6) ? get(G.C_30, NM(1533), SITE(151341)) : get(G.C_30, NM(36), SITE(151342))))); set(x_98172, NM(173), t239279, SITE(151343)); t239279; });
(void)({ const double t239280 = (truthy(i_98213) ? 1.0 : 1.3); set(x_98172, NM(177), Value(t239280), SITE(151344)); t239280; });
(void)({ const Value t239281 = x_98172; invoke(t239281, NM(174), SITE(151345), nullptr, uint32_t(0)); });
(void)({ const Value t239282 = x_98172; ({ const Value t239283[] = {Value((-1.0)), Value((-W9_98212))}; invoke(t239282, NM(181), SITE(151346), t239283, uint32_t(2)); }); });
(void)({ const Value t239284 = x_98172; ({ const Value t239285[] = {Value(((-l_98214) * 0.55)), Value(((-W9_98212) * 1.8)), Value((-l_98214)), Value((num(call(G.bi_3734, undefined, nullptr, uint32_t(0))) * W9_98212))}; invoke(t239284, NM(227), SITE(151347), t239285, uint32_t(4)); }); });
(void)({ const Value t239286 = x_98172; ({ const Value t239287[] = {Value(((-l_98214) * 0.55)), Value((W9_98212 * 1.8)), Value((-1.0)), Value(W9_98212)}; invoke(t239286, NM(227), SITE(151348), t239287, uint32_t(4)); }); });
(void)({ const Value t239288 = x_98172; invoke(t239288, NM(178), SITE(151349), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t239289 = x_98172; invoke(t239289, NM(38), SITE(151350), nullptr, uint32_t(0)); });
}
} }
}
if (((less(get(self, NM(438), SITE(151351)), Value(1.0), 1) && !truthy(c2_98179)) && !truthy(get(self, NM(895), SITE(151352))))) {
(void)({ const Value t239290 = self; ({ const Value t239291[] = {x_98172, ox_98174, y_98175, k_98176}; invoke(t239290, NM(526), SITE(151353), t239291, uint32_t(4)); }); });
}
if (truthy(({ const Value t239292 = get(self, NM(2910), SITE(151354)); !truthy(t239292) ? t239292 : Value(equal(get(self, NM(2340), SITE(151355)), TX(721))); }))) {
(void)({ const Value t239293 = self; ({ const Value t239294[] = {x_98172, ox_98174, y_98175, k_98176}; invoke(t239293, NM(1027), SITE(151356), t239294, uint32_t(4)); }); });
}
return undefined;
}
// sparks 144703
Value w16753(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98437 = c[0]; Value v_98438 = c[1]; 
Value K_98439 = get(self, NM(1016), SITE(151901)); Value k_98440 = get(v_98438, NM(158), SITE(151902)); Value y_98441 = get(v_98438, NM(8), SITE(151903));
double n3_98442 = 0.0; double mx_98443 = 0.0; double my_98444 = 0.0;
{ double i_98449 = 0.0;
for (; ({ double t239964 = i_98449; less(Value(t239964), lengthOf(K_98439, SITE(151904)), 0); }); (void)(i_98449 = (i_98449 + 6.0))) {
if (less(element(K_98439, (i_98449 + 4.0)), Value(0.0), 1)) {
{
double h4_98450 = ({ Value t239965 = element(K_98439, (i_98449 + 4.0)); (num(t239965) / num(element(K_98439, (i_98449 + 5.0)))); });
(void)(n3_98442 = (n3_98442 + h4_98450));
(void)(mx_98443 = ({ double t239966 = mx_98443; (t239966 + (num(element(K_98439, i_98449)) * h4_98450)); }));
(void)(my_98444 = ({ double t239967 = my_98444; (t239967 + (num(element(K_98439, (i_98449 + 1.0))) * h4_98450)); }));
}
}
} }
if (!truthy(n3_98442)) {
return undefined;
}
Value was_98445 = get(x_98437, NM(235), SITE(151905));
(void)({ const Value t239968 = TX(332); set(x_98437, NM(235), t239968, SITE(151906)); t239968; });
(void)({ const Value t239969 = TX(86); set(x_98437, NM(172), t239969, SITE(151907)); t239969; });
double R4_98446 = (Jmin(2.6, (0.5 + (n3_98442 * 0.06))) * num(k_98440)); Value X_98447 = ({ const Value t239970 = v_98438; ({ const Value t239971[] = {Value(({ double t239972 = mx_98443; (t239972 / n3_98442); }))}; invoke(t239970, NM(108), SITE(151908), t239971, uint32_t(1)); }); }); double Y_98448 = (num(y_98441) - (({ double t239973 = my_98444; (t239973 / n3_98442); }) * num(k_98440)));
if ((R4_98446 > 4.0)) {
{
Value g_98451 = ({ const Value t239974 = x_98437; ({ const Value t239975[] = {X_98447, Value(Y_98448), Value(0.0), X_98447, Value(Y_98448), Value(R4_98446)}; invoke(t239974, NM(42), SITE(151909), t239975, uint32_t(6)); }); }); double a2_98452 = Jmin(0.24, (n3_98442 * 0.012));
(void)({ const Value t239976 = g_98451; ({ const Value t239977[] = {Value(0.0), glue({TX(13881), ({ const Value t239978 = Value(a2_98452); ({ const Value t239979[] = {Value(3.0)}; invoke(t239978, NM(189), SITE(151910), t239979, uint32_t(1)); }); }), TX(21)})}; invoke(t239976, NM(43), SITE(151911), t239977, uint32_t(2)); }); });
(void)({ const Value t239980 = g_98451; ({ const Value t239981[] = {Value(0.4), glue({TX(13882), ({ const Value t239982 = Value((a2_98452 * 0.35)); ({ const Value t239983[] = {Value(3.0)}; invoke(t239982, NM(189), SITE(151912), t239983, uint32_t(1)); }); }), TX(21)})}; invoke(t239980, NM(43), SITE(151913), t239981, uint32_t(2)); }); });
(void)({ const Value t239984 = g_98451; ({ const Value t239985[] = {Value(1.0), TX(13883)}; invoke(t239984, NM(43), SITE(151914), t239985, uint32_t(2)); }); });
(void)({ const Value t239986 = g_98451; set(x_98437, NM(25), t239986, SITE(151915)); t239986; });
(void)({ const Value t239987 = x_98437; ({ const Value t239988[] = {Value((num(X_98447) - R4_98446)), Value((Y_98448 - R4_98446)), Value((2.0 * R4_98446)), Value((2.0 * R4_98446))}; invoke(t239987, NM(44), SITE(151916), t239988, uint32_t(4)); }); });
}
}
{ double c2_98453 = 0.0;
for (; (c2_98453 < 4.0); (c2_98453 = (c2_98453 + 1.0))) {
for (Walk t239990(listed({listed({Value(1.0), Value(0.42), Value(0.8)}), listed({Value(0.38), Value(1.0), Value(1.0)})})); t239990.next();) { const Value t239991 = listOf(t239990.now()); Value part2_98454 = element(t239991, 0.0); Value al_98455 = element(t239991, 1.0); Value w_98456 = element(t239991, 2.0);
{
(void)({ const Value t239993 = ({ Value t239992 = G.SPARK_4570; element(t239992, c2_98453); }); set(x_98437, NM(173), t239993, SITE(151917)); t239993; });
(void)({ const Value t239994 = al_98455; set(x_98437, NM(45), t239994, SITE(151918)); t239994; });
(void)({ const double t239996 = ({ double t239995 = (Jmax(0.5, (0.011 * num(k_98440))) * num(w_98456)); (t239995 * (1.0 - (0.1 * c2_98453))); }); set(x_98437, NM(177), Value(t239996), SITE(151919)); t239996; });
(void)({ const Value t239997 = x_98437; invoke(t239997, NM(174), SITE(151920), nullptr, uint32_t(0)); });
{ double i_98457 = 0.0;
for (; ({ double t239999 = i_98457; less(Value(t239999), lengthOf(K_98439, SITE(151921)), 0); }); (void)(i_98457 = (i_98457 + 6.0))) {
{
if ((!less(element(K_98439, (i_98457 + 4.0)), Value(0.0), 1) || ({ double t240001 = Jmin(3.0, double(i32(((1.0 - ({ Value t240000 = element(K_98439, (i_98457 + 4.0)); (num(t240000) / num(element(K_98439, (i_98457 + 5.0)))); })) * 4.4)) | i32(0.0))); !(t240001 == c2_98453); }))) {
continue;
}
Value X2_98458 = ({ const Value t240002 = v_98438; ({ const Value t240003[] = {element(K_98439, i_98457)}; invoke(t240002, NM(108), SITE(151922), t240003, uint32_t(1)); }); }); double Y2_98459 = (num(y_98441) - (num(element(K_98439, (i_98457 + 1.0))) * num(k_98440))); double q2_98460 = (((0.007 + ((0.01 * Jmod(((i_98457 / 6.0) * 7.0), 5.0)) / 4.0)) * num(k_98440)) * num(part2_98454));
(void)({ const Value t240004 = x_98437; ({ const Value t240005[] = {X2_98458, Value(Y2_98459)}; invoke(t240004, NM(181), SITE(151923), t240005, uint32_t(2)); }); });
(void)({ const Value t240006 = x_98437; ({ const Value t240007[] = {Value((num(X2_98458) - (({ Value t240008 = element(K_98439, (i_98457 + 2.0)); (num(t240008) - num(get(self, NM(182), SITE(151924)))); }) * q2_98460))), Value(Jmin(num(y_98441), (Y2_98459 + (num(element(K_98439, (i_98457 + 3.0))) * q2_98460))))}; invoke(t240006, NM(180), SITE(151925), t240007, uint32_t(2)); }); });
}
} }
(void)({ const Value t240009 = x_98437; invoke(t240009, NM(178), SITE(151926), nullptr, uint32_t(0)); });
}
}
} }
(void)({ const double t240010 = 1.0; set(x_98437, NM(45), Value(t240010), SITE(151927)); t240010; });
(void)({ const Value t240011 = was_98445; set(x_98437, NM(235), t240011, SITE(151928)); t240011; });
return undefined;
}
// right 145667
Value w16836(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t241274; t241274 = ({ const Value t241277 = ({ const Value t241276 = ({ Value t241275 = G.ENDS_4243; element(t241275, get(self, NM(957), SITE(153086))); }); if (t241276.none()) goto L241273; get(t241276, NM(1477), SITE(153087)); }); if (t241277.none()) goto L241273; get(t241277, NM(109), SITE(153088)); }); L241273: t241274; }), TX(9)));
}
// settle3 146755
Value f16949(Box* land2_99450) { 
if (!truthy(land2_99450->v)) {
return undefined;
}
(void)({ const Value t242844[] = {get(land2_99450->v, NM(147), SITE(154693))}; call(global(NM(1240), SITE(154692)), undefined, t242844, uint32_t(1)); });
Value f3_99470 = get(land2_99450->v, NM(196), SITE(154694));
(void)(land2_99450->v = null);
(void)call(f3_99470, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w16949(const Call& c) { (void)c; Box* land2_99450 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f16949(land2_99450)); }
// function 146826
Value w16961(const Call& c) { Globals& G = *now_; (void)c;   const Value i_99482 = c.fn->held_()[0];  Value b2_99499 = c[0]; 
return ({ Value t243032 = get(b2_99499, NM(3606), SITE(154882)); double t243033 = num(get(get(b2_99499, NM(2410), SITE(154883)), NM(135), SITE(154884))); f5037(t243032, Value(t243033), made(SHAPE(721), {Value(17.0), (equal(Value(num(get(get(b2_99499, NM(2410), SITE(154886)), NM(135), SITE(154887)))), i_99482) ? get(G.C_30, NM(37), SITE(154885)) : TX(13922))})); });
}
// may 147906
Value w17056(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_99772 = c[0]; Value t244203 = c[1]; if (t244203.undef()) t244203 = Value(0.0); Value pri_99773 = t244203; 
Value k_99774 = element(G.KIND12_4674, g_99772);
return ({ const Value t244209 = ({ const Value t244206 = ({ const Value t244204 = k_99774; !truthy(t244204) ? t244204 : element(get(self, NM(1531), SITE(155983)), g_99772); }); !truthy(t244206) ? t244206 : Value(({ Value t244205 = get(self, NM(1071), SITE(155984)); less(t244205, element(k_99774, 2.0), 3); })); }); !truthy(t244209) ? t244209 : Value((less(pri_99773, Value(1.0), 1) || ({ Value t244208 = get(self, NM(147), SITE(155985)); less(t244208, ({ const Value t244207 = element(get(self, NM(476), SITE(155986)), g_99772); !t244207.none() ? t244207 : Value((-1.0)); }), 3); }))); });
}
// function 148001
Value w17078(const Call& c) { (void)c;     const Value t244437 = listOf(c[0]); Value id_99839 = element(t244437, 0.0); Value group6_99840 = element(t244437, 1.0); Value size2_99841 = element(t244437, 2.0); Value wild3_99842 = element(t244437, 3.0); Value len2_99843 = element(t244437, 4.0); Value kB_99844 = element(t244437, 5.0); Value loop2_99845 = element(t244437, 6.0); Value who4_99846 = element(t244437, 7.0); Value say6_99847 = element(t244437, 8.0); 
return made(SHAPE(2334), {id_99839, group6_99840, size2_99841, wild3_99842, len2_99843, kB_99844, loop2_99845, who4_99846, say6_99847});
}
// function 148315
Value w17139(const Call& c) { (void)c;     Value e_99982 = c[0]; 
return Value(({ double t245076 = ({ double t245075 = ({ Value t245072 = ({ const Value t245068 = e_99982; ({ const Value t245069[] = {TX(1902)}; invoke(t245068, NM(53), SITE(156766), t245069, uint32_t(1)); }); }); (num(t245072) * num(({ const Value t245070 = e_99982; ({ const Value t245071[] = {Value(0.0), Value(5.0)}; invoke(t245070, NM(394), SITE(156767), t245071, uint32_t(2)); }); }))); }); (t245075 * (0.35 + (0.4 * num(({ const Value t245073 = e_99982; ({ const Value t245074[] = {Value(255.0), Value(310.0)}; invoke(t245073, NM(411), SITE(156768), t245074, uint32_t(2)); }); }))))); }); (t245076 * double(less(get(e_99982, NM(197), SITE(156769)), Value(1700.0), 0))); }));
}
// function 148331
Value w17154(const Call& c) { Globals& G = *now_; (void)c;     Value e_99997 = c[0]; 
return Value(({ double t245189 = ({ double t245187 = ({ double t245185 = ({ Value t245182 = ({ const Value t245180[] = {e_99997, TX(6786), TX(6787)}; call(G.at13_4690, undefined, t245180, uint32_t(3)); }); (num(t245182) * num(({ Value t245181 = get(e_99997, NM(341), SITE(156820)); add(t245181, Value((0.7 * num(get(e_99997, NM(3725), SITE(156821)))))); }))); }); (t245185 * num(({ const Value t245183 = e_99997; ({ const Value t245184[] = {Value(80.0), Value(235.0)}; invoke(t245183, NM(411), SITE(156822), t245184, uint32_t(2)); }); }))); }); (t245187 * num(({ const Value t245186[] = {get(e_99997, NM(129), SITE(156823)), Value(10.0), Value(16.0)}; call(G.up3_4688, undefined, t245186, uint32_t(3)); }))); }); (t245189 * (truthy(({ const bool t245188 = equal(get(e_99997, NM(393), SITE(156824)), TX(6786)); t245188 ? Value(t245188) : get(e_99997, NM(1351), SITE(156825)); })) ? 1.0 : 0.0)); }));
}
// function 148384
Value w17203(const Call& c) { Globals& G = *now_; (void)c;     Value e_100046 = c[0]; 
return Value((({ Value t245514 = ({ const Value t245511[] = {e_100046, TX(8066), TX(14136), TX(56), TX(1950), TX(6503), TX(14135), TX(14139), TX(6579)}; call(G.at13_4690, undefined, t245511, uint32_t(9)); }); (num(t245514) * num(({ const Value t245512 = e_100046; ({ const Value t245513[] = {Value((-3.0)), Value(2.0)}; invoke(t245512, NM(394), SITE(156983), t245513, uint32_t(2)); }); }))); }) * 0.9));
}
// function 148474
Value w17286(const Call& c) { (void)c;     Value e_100129 = c[0]; 
return Value((equal(get(e_100129, NM(435), SITE(157271)), TX(1834)) ? 0.8 : (equal(get(e_100129, NM(435), SITE(157270)), TX(2149)) ? 0.2 : 0.0)));
}
// function 148519
Value w17322(const Call& c) { (void)c;     Value e_100168 = c[0]; 
return Value(1.0);
}
// function 148604
Value w17358(const Call& c) { (void)c;     Value e_100209 = c[0]; 
return Value((({ double t246476 = ({ double t246473 = ({ bool t246470 = less(get(e_100209, NM(197), SITE(157421)), Value(1500.0), 1); (double(t246470) * num(({ const Value t246468 = e_100209; ({ const Value t246469[] = {TX(14122)}; invoke(t246468, NM(53), SITE(157422), t246469, uint32_t(1)); }); }))); }); (t246473 * num(({ const Value t246471 = e_100209; ({ const Value t246472[] = {Value(4.0), Value(12.0)}; invoke(t246471, NM(394), SITE(157423), t246472, uint32_t(2)); }); }))); }); (t246476 * num(({ const Value t246474 = e_100209; ({ const Value t246475[] = {Value(118.0), Value(272.0)}; invoke(t246474, NM(411), SITE(157424), t246475, uint32_t(2)); }); }))); }) * 1.5));
}
// function 148688
Value w17436(const Call& c) { (void)c;     Value e_100287 = c[0]; 
return Value(({ double t247012 = ({ double t247010 = (0.15 + (0.8 * num(({ const Value t247006 = e_100287; ({ const Value t247007[] = {Value(1500.0)}; invoke(t247006, NM(212), SITE(157725), t247007, uint32_t(1)); }); })))); (t247010 * num(({ const Value t247008 = e_100287; ({ const Value t247009[] = {TX(204), TX(56), TX(3378)}; invoke(t247008, NM(53), SITE(157726), t247009, uint32_t(3)); }); }))); }); (t247012 * ({ double t247011 = (0.5 + (0.6 * num(get(e_100287, NM(3725), SITE(157727))))); (t247011 + (0.3 * num(get(e_100287, NM(341), SITE(157728))))); })); }));
}
// clear 148731
Value w17483(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t247337 = 0.0; set(self, NM(147), Value(t247337), SITE(157914)); t247337; });
(void)({ const Value t247338 = Value(array()); set(self, NM(818), t247338, SITE(157915)); t247338; });
(void)({ const Value t247339 = Value(array()); set(self, NM(2002), t247339, SITE(157916)); t247339; });
(void)({ const Value t247340 = construct(global(NM(412), SITE(157917)), nullptr, uint32_t(0)); set(self, NM(2928), t247340, SITE(157918)); t247340; });
(void)({ const Value t247341 = construct(global(NM(412), SITE(157919)), nullptr, uint32_t(0)); set(self, NM(12), t247341, SITE(157920)); t247341; });
(void)({ const Value t247342 = construct(global(NM(412), SITE(157921)), nullptr, uint32_t(0)); set(self, NM(3728), t247342, SITE(157922)); t247342; });
(void)({ const Value t247343 = Value(array()); set(self, NM(3729), t247343, SITE(157923)); t247343; });
(void)({ const double t247344 = 0.0; set(self, NM(3405), Value(t247344), SITE(157924)); t247344; });
(void)({ const double t247345 = 0.0; set(self, NM(514), Value(t247345), SITE(157925)); t247345; });
(void)({ const double t247347 = (8.0 + (20.0 * num(({ const Value t247346 = self; invoke(t247346, NM(1295), SITE(157926), nullptr, uint32_t(0)); })))); set(self, NM(476), Value(t247347), SITE(157927)); t247347; });
(void)({ const double t247348 = 0.0; set(self, NM(541), Value(t247348), SITE(157928)); t247348; });
(void)({ const double t247349 = (-9.0); set(self, NM(116), Value(t247349), SITE(157929)); t247349; });
(void)({ const double t247350 = (-1000000000.0); set(self, NM(3730), Value(t247350), SITE(157930)); t247350; });
(void)({ const bool t247351 = false; set(self, NM(3731), Value(t247351), SITE(157931)); t247351; });
(void)({ const Value t247352 = null; set(self, NM(1670), t247352, SITE(157932)); t247352; });
(void)({ const double t247353 = (-1000000000.0); set(self, NM(1361), Value(t247353), SITE(157933)); t247353; });
(void)({ const double t247354 = (-1000000000.0); set(self, NM(2871), Value(t247354), SITE(157934)); t247354; });
(void)({ const Value t247355 = Value(array()); set(self, NM(111), t247355, SITE(157935)); t247355; });
(void)({ const Value t247356 = null; set(self, NM(231), t247356, SITE(157936)); t247356; });
(void)({ const double t247357 = 0.0; set(self, NM(824), Value(t247357), SITE(157937)); t247357; });
(void)({ const double t247358 = 0.0; set(self, NM(3721), Value(t247358), SITE(157938)); t247358; });
(void)({ const Value t247359 = Value(object()); set(self, NM(2032), t247359, SITE(157939)); t247359; });
(void)({ const Value t247360 = Value(object()); set(self, NM(3732), t247360, SITE(157940)); t247360; });
(void)({ const double t247361 = 0.0; set(self, NM(3733), Value(t247361), SITE(157941)); t247361; });
(void)({ const Value t247362 = null; set(self, NM(3734), t247362, SITE(157942)); t247362; });
(void)({ const Value t247363 = null; set(self, NM(396), t247363, SITE(157943)); t247363; });
(void)({ const double t247365 = (70.0 + (90.0 * num(({ const Value t247364 = self; invoke(t247364, NM(1295), SITE(157944), nullptr, uint32_t(0)); })))); set(self, NM(404), Value(t247365), SITE(157945)); t247365; });
(void)({ const Value t247366 = Value(array()); set(self, NM(223), t247366, SITE(157946)); t247366; });
(void)({ const double t247367 = 3.0; set(self, NM(882), Value(t247367), SITE(157947)); t247367; });
(void)({ const Value t247369 = ({ const Value t247368 = get(self, NM(1798), SITE(157948)); !t247368.none() ? t247368 : Value(0.0); }); set(self, NM(1798), t247369, SITE(157949)); t247369; });
return undefined;
}
// function 148945
Value w17507(const Call& c) { (void)c;   const Value v_100419 = c.fn->held_()[0];  Value r_100424 = c[0]; 
return Value(equal(get(r_100424, NM(182), SITE(158271)), v_100419));
}
// function 149002
Value w17516(const Call& c) { (void)c;   const Value r_100450 = c.fn->held_()[0];  Value k2_100465 = c[0]; 
return Value((!truthy(get(r_100450, NM(936), SITE(158485))) || ({ Value t247955 = ({ const Value t247953 = k2_100465; ({ const Value t247954[] = {regex(TX(14171), ""), TX(2)}; invoke(t247953, NM(1561), SITE(158486), t247954, uint32_t(2)); }); }); equal(t247955, get(r_100450, NM(936), SITE(158487))); })));
}
// old3 149021
Value w17519(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_100452 = c.fn->held_()[0];  Value k2_100468 = c[0]; 
return Value((num(t_100452) - num(({ const Value t247960 = ({ const Value t247958 = get(self, NM(2928), SITE(158493)); ({ const Value t247959[] = {k2_100468}; invoke(t247958, NM(191), SITE(158494), t247959, uint32_t(1)); }); }); !t247960.none() ? t247960 : Value((-1000000000.0)); }))));
}
// vacuum 149226
Value w17547(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_100586 = c[0]; 
Value t_100587 = get(self, NM(147), SITE(158773));
if (truthy(({ const Value t248274 = ({ const bool t248273 = less(get(self, NM(541), SITE(158774)), Value(40.0), 0); t248273 ? Value(t248273) : get(o_100586, NM(2370), SITE(158775)); }); truthy(t248274) ? t248274 : Value(less(get(o_100586, NM(212), SITE(158776)), Value(0.0), 1)); }))) {
{
(void)({ const double t248276 = ({ Value t248275 = get(self, NM(404), SITE(158777)); Jmax(num(t248275), num(add(t_100587, Value(30.0)))); }); set(self, NM(404), Value(t248276), SITE(158778)); t248276; });
return undefined;
}
}
if (less(t_100587, get(self, NM(404), SITE(158779)), 0)) {
return undefined;
}
Value k_100588 = (less(({ const Value t248278 = self; invoke(t248278, NM(1295), SITE(158781), nullptr, uint32_t(0)); }), Value(0.1), 0) ? TX(14181) : (less(({ const Value t248277 = self; invoke(t248277, NM(1295), SITE(158780), nullptr, uint32_t(0)); }), Value(0.45), 0) ? TX(14182) : TX(14183))); Value L3_100589 = ({ const Value t248279 = self; ({ const Value t248280[] = {k_100588}; invoke(t248279, NM(3753), SITE(158782), t248280, uint32_t(1)); }); });
(void)({ const Value t248283 = ({ Value t248282 = add(t_100587, Value(75.0)); add(t248282, Value((150.0 * num(({ const Value t248281 = self; invoke(t248281, NM(1295), SITE(158783), nullptr, uint32_t(0)); }))))); }); set(self, NM(404), t248283, SITE(158784)); t248283; });
if (!truthy(lengthOf(L3_100589, SITE(158785)))) {
return undefined;
}
Value c2_100590 = element(L3_100589, double(i32(({ Value t248285 = ({ const Value t248284 = self; invoke(t248284, NM(1295), SITE(158786), nullptr, uint32_t(0)); }); (num(t248285) * num(lengthOf(L3_100589, SITE(158787)))); })) | i32(0.0)));
(void)({ Value t248287; t248287 = ({ const Value t248288 = get(self, NM(137), SITE(158788)); const Value t248289 = get(t248288, NM(3683), SITE(158789)); if (t248289.none()) goto L248286; ({ const Value t248290[] = {c2_100590, element(made(SHAPE(2355), {Value((-27.0)), Value((-37.0)), Value((-36.0))}), k_100588), Value(!equal(k_100588, TX(14181)))}; call(t248289, t248288, t248290, uint32_t(3)); }); }); L248286: t248287; });
(void)({ Value t248292; t248292 = ({ const Value t248293 = self; const Value t248294 = get(t248293, NM(1969), SITE(158790)); if (t248294.none()) goto L248291; ({ const Value t248295[] = {made(SHAPE(2356), {t_100587, c2_100590})}; call(t248294, t248293, t248295, uint32_t(1)); }); }); L248291: t248292; });
return undefined;
}
// function 152822
Value w17951(const Call& c) { (void)c;     Value f3_102315 = c[0]; 
return Value(less(get(f3_102315, NM(232), SITE(163638)), Value((-0.2)), 2));
}
// drift 153407
Value w18023(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102739 = c[0]; Value v_102740 = c[1]; Value dt_102741 = c[2]; Value hold4_102742 = c[3]; Value s2_102743 = c[4]; Value goes2_102744 = c[5]; 
double way3_102745 = std::fabs(num(v_102740)); double dir_102746 = Jsign(num(v_102740));
if (((way3_102745 < 0.02) || less(dt_102741, Value(0.0), 2))) {
{
(void)({ const double t254666 = ({ const double t254665 = 0.0; set(self, NM(636), Value(t254665), SITE(164469)); t254665; }); set(self, NM(878), Value(t254666), SITE(164470)); t254666; });
if ((std::fabs(({ Value t254667 = get(self, NM(113), SITE(164471)); (num(t254667) - f18024(d_102739, goes2_102744)); })) < 0.001)) {
(void)({ const double t254668 = f18024(d_102739, goes2_102744); set(self, NM(113), Value(t254668), SITE(164472)); t254668; });
}
(void)({ const Value t254669 = get(self, NM(113), SITE(164473)); set(self, NM(879), t254669, SITE(164474)); t254669; });
return undefined;
}
}
{ double left_102752 = Jmin(num(dt_102741), 0.5);
for (; (left_102752 > 0.000001); (void)(left_102752 = (left_102752 - 0.01))) {
{
double h4_102753 = Jmin(0.01, left_102752); double x_102754 = (num(d_102739) - (num(v_102740) * left_102752)); double L3_102755 = (truthy(({ const Value t254671 = goes2_102744; !truthy(t254671) ? t254671 : Value(((x_102754 * Jsign(num(v_102740))) < 0.0)); })) ? Jmax(45.0, ((-26.0) - (x_102754 * Jsign(num(v_102740))))) : 120.0); double need3_102756 = ((5.2 * std::fabs(({ double t254673 = f18024(Value((truthy(({ const Value t254672 = goes2_102744; !truthy(t254672) ? t254672 : Value(((x_102754 * num(v_102740)) < 0.0)); })) ? 0.0 : (x_102754 + (num(v_102740) * G.EYE5_4792)))), goes2_102744); (t254673 - num(get(self, NM(113), SITE(164475)))); }))) * Jpow((way3_102745 / L3_102755), 2.0)); double most_102757 = Jmax(({ double t254674 = (9.81 * num(hold4_102742)); (t254674 * (1.0 - (0.4 * num(get(self, NM(1313), SITE(164476)))))); }), Jmin(30.0, need3_102756));
Value a2_102758 = ({ const Value t254675[] = {Value(({ double t254680 = (2.0 * ({ double t254678 = ({ double t254676 = f18025(x_102754, dir_102746, way3_102745, goes2_102744); (t254676 - num(get(self, NM(113), SITE(164477)))); }); (t254678 - ({ Value t254677 = get(self, NM(878), SITE(164478)); (num(t254677) * G.EYE5_4792); })); })); (t254680 / ({ double t254679 = G.EYE5_4792; (t254679 * G.EYE5_4792); })); })), Value((-most_102757)), Value(most_102757)}; call(G.clamp24_4793, undefined, t254675, uint32_t(3)); });
(void)({ const Value t254681 = self; const Value t254683 = get(t254681, NM(636), SITE(164479)); const Value t254684 = add(t254683, ({ const Value t254685[] = {Value((num(a2_102758) - num(get(self, NM(636), SITE(164480))))), Value(((-48.0) * h4_102753)), Value((48.0 * h4_102753))}; call(G.clamp24_4793, undefined, t254685, uint32_t(3)); })); set(t254681, NM(636), t254684, SITE(164481)); t254684; });
(void)({ const Value t254688 = ({ const Value t254686[] = {({ Value t254687 = get(self, NM(878), SITE(164482)); add(t254687, Value((num(get(self, NM(636), SITE(164483))) * h4_102753))); }), Value(((-0.38) * way3_102745)), Value((0.38 * way3_102745))}; call(G.clamp24_4793, undefined, t254686, uint32_t(3)); }); set(self, NM(878), t254688, SITE(164484)); t254688; });
(void)({ const Value t254689 = self; const Value t254691 = get(t254689, NM(113), SITE(164485)); const Value t254692 = add(t254691, Value((num(get(self, NM(878), SITE(164486))) * h4_102753))); set(t254689, NM(113), t254692, SITE(164487)); t254692; });
if (less(get(self, NM(113), SITE(164488)), Value((-0.9)), 0)) {
{
(void)({ const double t254693 = (-0.9); set(self, NM(113), Value(t254693), SITE(164489)); t254693; });
(void)({ const double t254694 = Jmax(0.0, num(get(self, NM(878), SITE(164490)))); set(self, NM(878), Value(t254694), SITE(164491)); t254694; });
}
}
}
} }
if (((!truthy(goes2_102744) && (std::fabs(num(get(self, NM(113), SITE(164492)))) < 0.004)) && (std::fabs(num(get(self, NM(878), SITE(164493)))) < 0.02))) {
(void)({ const double t254697 = ({ const double t254696 = ({ const double t254695 = 0.0; set(self, NM(636), Value(t254695), SITE(164494)); t254695; }); set(self, NM(878), Value(t254696), SITE(164495)); t254696; }); set(self, NM(113), Value(t254697), SITE(164496)); t254697; });
}
(void)({ const Value t254698 = get(self, NM(113), SITE(164497)); set(self, NM(879), t254698, SITE(164498)); t254698; });
{
double z_102759 = (30.0 - num(get(self, NM(113), SITE(164499)))); double D10_102760 = std::fabs(num(d_102739)); double hi_102761 = (((D10_102760 > 74.0) && less(Value(D10_102760), get(G.STOP_774, NM(125), SITE(164501)), 0)) ? ((30.0 - ({ Value t254700 = ({ const Value t254699[] = {d_102739}; call(G.slip_779, undefined, t254699, uint32_t(1)); }); (num(t254700) * num(get(G.STOP_774, NM(879), SITE(164500)))); })) + 2.4) : 40.0); Value near13_102762 = ({ const Value t254701[] = {({ const Value t254702 = get(self, NM(4), SITE(164502)); ({ const Value t254703[] = {s2_102743}; invoke(t254702, NM(141), SITE(164503), t254703, uint32_t(1)); }); })}; call(G.nearOf_242, undefined, t254701, uint32_t(1)); }); double out10_102763 = (less(get(self, NM(113), SITE(164504)), Value(0.5), 0) ? 0.0 : ({ double t254705 = Jmin(((z_102759 + 0.85) - hi_102761), ((num(near13_102762) - z_102759) + 0.85)); Jmax(t254705, ((num(({ const Value t254704[] = {d_102739}; call(G.tarmac_1167, undefined, t254704, uint32_t(1)); })) - z_102759) + 0.85)); }));
(void)({ const Value t254707 = ({ const Value t254706[] = {Value((out10_102763 / 0.9)), Value(0.0), Value(1.0)}; call(G.clamp24_4793, undefined, t254706, uint32_t(3)); }); set(self, NM(1313), t254707, SITE(164505)); t254707; });
}
return undefined;
}
// reset 154915
Value w18173(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t256895 = null; set(self, NM(580), t256895, SITE(167050)); t256895; });
(void)({ const double t256896 = 0.0; set(self, NM(951), Value(t256896), SITE(167051)); t256896; });
(void)({ const double t256897 = 0.0; set(self, NM(182), Value(t256897), SITE(167052)); t256897; });
(void)({ const double t256898 = 0.0; set(self, NM(147), Value(t256898), SITE(167053)); t256898; });
(void)({ const Value t256899 = null; set(self, NM(2470), t256899, SITE(167054)); t256899; });
return undefined;
}
// function 155219
Value w18195(const Call& c) { (void)c;   const Value n3_103526 = c.fn->held_()[0];  Value k_103527 = c[0]; 
return glue({TX(4917), Value(((num(k_103527) * 6.0) + 1.0)), TX(4918), Value((15.0 - (3.4 * num(k_103527)))), TX(14427), Value((6.0 + (3.4 * num(k_103527)))), TX(14428), (less(k_103527, n3_103526, 2) ? TX(5834) : TX(14429)), TX(4921)});
}
// lay 155335
Value w18221(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_103574 = get(self, NM(53), SITE(167438)); Value on13_103575 = Value(function(w18222, "on13", 1, {a2_103574, self}, 2));
(void)({ const Value t257355 = get(self, NM(3908), SITE(167439)); ({ const Value t257356[] = {Value(function(w18223, "", 2, {on13_103575, a2_103574}, 2))}; invoke(t257355, NM(21), SITE(167440), t257356, uint32_t(1)); }); });
return undefined;
}
// function 155816
Value w18262(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_103785 = c[0]; 
return ({ const Value t257901 = self; ({ const Value t257902[] = {c2_103785}; invoke(t257901, NM(64), SITE(167928), t257902, uint32_t(1)); }); });
}
// none 156893
Value w18355(const Call& c) { (void)c;      
return TX(14724);
}
// lines 157093
Value w18416(const Call& c) { Globals& G = *now_; (void)c;     Value x_104007 = c[0]; 
return ({ Arr* t258351 = array(7); t258351->push(listed({TX(2499), TX(14616), TX(184)})); t258351->push(listed({TX(2), glue({TX(14994), ({ const Value t258352[] = {G.FOOT3_4889}; call(G.cap2_4891, undefined, t258352, uint32_t(1)); }), TX(2846)})})); t258351->push(listed({TX(2), TX(14995)})); t258351->push(listed({TX(2499), TX(14918), TX(14736)})); t258351->push(listed({TX(2499), TX(14996), TX(14736)})); spread(t258351, (equal(get(get(x_104007, NM(232), SITE(168382)), NM(1493), SITE(168383)), TX(14626)) ? listed({listed({TX(2499), TX(14997), TX(6452)})}) : listed({listed({TX(2499), TX(14998), TX(6452)})}))); t258351->push(listed({TX(2499), TX(14999), TX(6452)})); Value{t258351}; });
}
// lines 157116
Value w18424(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15015)}), listed({TX(2497), TX(15016), TX(15017)}), listed({TX(2), TX(15018)}), listed({TX(2497), TX(15019), TX(6452)}), listed({TX(2497), TX(15020), TX(6452)}), listed({TX(2497), TX(15021), TX(15022)})});
}
// tease 157137
Value w18431(const Call& c) { (void)c;      
return TX(15032);
}
// shuffle 157879
Value w18606(const Call& c) { (void)c;     Value s2_104203 = c[0]; Value a2_104204 = c[1]; 
Value o_104205 = ({ Arr* t258524 = array(1); spread(t258524, a2_104204); Value{t258524}; });
{ double i_104206 = (num(lengthOf(o_104205, SITE(168672))) - 1.0);
for (; (i_104206 > 0.0); (i_104206 = (i_104206 - 1.0))) {
{
double j_104207 = std::floor(({ double t258526 = f5249(s2_104203); (t258526 * (i_104206 + 1.0)); }));
(void)({ const Value t258527 = listed({element(o_104205, j_104207), element(o_104205, i_104206)}); const Value t258528 = listOf(t258527); ({ const Value t258529 = element(t258528, 0.0); put(o_104205, Value(i_104206), t258529); t258529; }); ({ const Value t258530 = element(t258528, 1.0); put(o_104205, Value(j_104207), t258530); t258530; }); t258527; });
}
} }
return o_104205;
}
// faultOf 158031
Value w18630(const Call& c) { Globals& G = *now_; (void)c;     Value f3_104256 = c[0]; Value i_104257 = c[1]; 
return ({ const Value t258609[] = {element(G.FAULTS_4950, f3_104256), i_104257}; call(G.worded_4959, undefined, t258609, uint32_t(2)); });
}
// function 158166
Value w18649(const Call& c) { (void)c;   const Value f3_104286 = c.fn->held_()[0];  Value x_104287 = c[0]; 
return Value(equal(get(x_104287, NM(196), SITE(168737)), f3_104286));
}
// function 158381
Value w18721(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_104429 = c.fn->held_()[0];  Value x_104430 = c[0]; 
return ({ const bool t258914 = (!truthy(get(x_104430, NM(1932), SITE(168918))) && !truthy(get(x_104430, NM(1952), SITE(168919)))); !t258914 ? Value(t258914) : ({ const Value t258913[] = {car3_104429, x_104430}; call(G.plain10_5059, undefined, t258913, uint32_t(2)); }); });
}
// ok 158803
Value w18784(const Call& c) { (void)c;     Value s2_104520 = c[0]; 
return Value((less(get(s2_104520, NM(64), SITE(169060)), Value(15.0), 1) && (Jmod(num(get(s2_104520, NM(1957), SITE(169061))), 2.0) == 0.0)));
}
// enter 159615
Value w18936(const Call& c) { (void)c;     Value s2_104810 = c[0]; Value key7_104811 = c[1]; Value ref_104812 = c[2]; Value t260226 = c[3]; if (t260226.undef()) t260226 = Value(0.0); Value cover3_104813 = t260226; 
(void)f5371(s2_104810, key7_104811, ref_104812, num(cover3_104813));
return undefined;
}
// skyText 159794
Value w18974(const Call& c) { (void)c;     Value e_104892 = c[0]; 
return (equal(({ Value t260430; t260430 = ({ const Value t260431 = get(e_104892, NM(336), SITE(170095)); if (t260431.none()) goto L260429; get(t260431, NM(128), SITE(170096)); }); L260429: t260430; }), TX(3275)) ? TX(15860) : (equal(({ Value t260427; t260427 = ({ const Value t260428 = get(e_104892, NM(336), SITE(170093)); if (t260428.none()) goto L260426; get(t260428, NM(128), SITE(170094)); }); L260426: t260427; }), TX(3276)) ? TX(15861) : TX(2)));
}
// function 159862
Value w18983(const Call& c) { Globals& G = *now_; (void)c;     Value i_104910 = c[0]; 
return element(G.T4_4933, i_104910);
}
// function 160966
Value w19071(const Call& c) { (void)c;     Value x_105116 = c[0]; 
return Value(!truthy(get(x_105116, NM(879), SITE(170949))));
}
// function 160976
Value w19082(const Call& c) { Globals& G = *now_; (void)c;     const Value t261321 = listOf(c[0]); Value k_105129 = element(t261321, 0.0); Value v_105130 = element(t261321, 1.0); 
return listed({({ const Value t261322[] = {k_105129}; call(G.cap3_4991, undefined, t261322, uint32_t(1)); }), ({ const Value t261323[] = {v_105130}; call(G.plus_4996, undefined, t261323, uint32_t(1)); })});
}
// function 160987
Value w19100(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_105153 = c.fn->held_()[0];  Value k2_105168 = c[0]; 
return Value((equal(get(element(G.GEAR_5033, k2_105168), NM(936), SITE(171296)), TX(2925)) && !truthy(element(get(s2_105153, NM(35), SITE(171297)), k2_105168))));
}
// function 162087
Value w19295(const Call& c) { Globals& G = *now_; (void)c;   const double L3_105556 = num(c.fn->held_()[0]); const Value c2_105554 = c.fn->held_()[1];  Value p2_105560 = c[0]; 
(void)({ const Value t262775 = p2_105560; ({ const Value t262776[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L3_105556))})}), TX(3756), Value(0.014)}; invoke(t262775, NM(198), SITE(172669), t262776, uint32_t(3)); }); });
(void)({ const Value t262777 = p2_105560; ({ const Value t262778[] = {Value(0.0), Value(((-L3_105556) - 0.12)), G.lamp3_1742}; invoke(t262777, NM(447), SITE(172670), t262778, uint32_t(3)); }); });
if (!equal(get(get(c2_105554, NM(77), SITE(172671)), NM(1572), SITE(172672)), Value(false))) {
(void)({ const Value t262779 = p2_105560; ({ const Value t262780[] = {Value(0.0), Value(((-L3_105556) - 0.2)), Value(0.5), listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.35)}; invoke(t262779, NM(329), SITE(172673), t262780, uint32_t(5)); }); });
}
return undefined;
}
// sheet10 162231
Value f19316(Value a2_105628, Value b_105629, Value c2_105630, Value d_105631, Value main_105632, Value u_105633, Value paper2_105620, Value p_105626) { 
if (!truthy(paper2_105620)) {
{
(void)({ const Value t263022 = p_105626; ({ const Value t263023[] = {a2_105628, b_105629, Value((num(c2_105630) - num(a2_105628))), Value((num(d_105631) - num(b_105629))), TX(16415), Value(0.0)}; invoke(t263022, NM(152), SITE(172922), t263023, uint32_t(6)); }); });
{ Value y_105634 = add(b_105629, Value(0.09));
for (; less(y_105634, d_105631, 0); (void)(y_105634 = add(y_105634, Value(0.13)))) {
(void)({ const Value t263025 = p_105626; ({ const Value t263026[] = {listed({listed({a2_105628, y_105634}), listed({c2_105630, add(y_105634, Value(0.015))})}), TX(16419), Value(0.006)}; invoke(t263025, NM(198), SITE(172923), t263026, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ const Value t263027 = p_105626; ({ const Value t263028[] = {a2_105628, b_105629, Value((num(c2_105630) - num(a2_105628))), Value((num(d_105631) - num(b_105629))), (truthy(double(i32(num(u_105633)) & i32(1.0))) ? TX(16420) : TX(16414)), Value(0.0)}; invoke(t263027, NM(152), SITE(172924), t263028, uint32_t(6)); }); });
{ double y_105635 = (num(d_105631) - 0.05);
for (; less(Value(y_105635), b_105629, 1); (void)(y_105635 = (y_105635 - 0.034))) {
{ Value q2_105636 = add(a2_105628, Value(0.03));
for (; less(q2_105636, c2_105630, 0); (void)(q2_105636 = add(q2_105636, Value(0.15)))) {
if ((((!truthy(main_105632) || ({ double t263031 = y_105635; (t263031 < (num(element(main_105632, 1.0)) - 0.02)); })) || ({ double t263032 = y_105635; less(Value(t263032), add(element(main_105632, 1.0), Value(0.2)), 1); })) || (std::fabs(({ Value t263033 = add(q2_105636, Value(0.06)); (num(t263033) - num(element(main_105632, 0.0))); })) > 0.36))) {
(void)({ const Value t263034 = p_105626; ({ const Value t263035[] = {listed({listed({q2_105636, Value(y_105635)}), listed({add(q2_105636, Value(0.12)), Value(y_105635)})}), TX(16421), Value(0.009)}; invoke(t263034, NM(198), SITE(172925), t263035, uint32_t(3)); }); });
}
} }
} }
{ Value q2_105637 = add(a2_105628, Value(0.5));
for (; less(q2_105637, c2_105630, 0); (void)(q2_105637 = add(q2_105637, Value(0.5)))) {
(void)({ const Value t263037 = p_105626; ({ const Value t263038[] = {listed({listed({q2_105637, b_105629}), listed({add(q2_105637, Value(0.02)), d_105631})}), TX(16422), Value(0.008)}; invoke(t263037, NM(198), SITE(172926), t263038, uint32_t(3)); }); });
} }
if (truthy(main_105632)) {
{
(void)({ const Value t263039 = p_105626; ({ const Value t263040[] = {Value((num(element(main_105632, 0.0)) - 0.34)), Value((num(element(main_105632, 1.0)) - 0.015)), Value(0.68), Value(0.2), TX(16414), Value(0.0)}; invoke(t263039, NM(152), SITE(172927), t263040, uint32_t(6)); }); });
(void)({ const Value t263041 = p_105626; ({ const Value t263042[] = {TX(16423), element(main_105632, 0.0), add(element(main_105632, 1.0), Value(0.092)), Value(0.086), TX(7176)}; invoke(t263041, NM(147), SITE(172928), t263042, uint32_t(5)); }); });
(void)({ const Value t263043 = p_105626; ({ const Value t263044[] = {TX(16424), element(main_105632, 0.0), add(element(main_105632, 1.0), Value(0.012)), Value(0.086), TX(7176)}; invoke(t263043, NM(147), SITE(172929), t263044, uint32_t(5)); }); });
}
}
return undefined;
}
// lift 162718
Value w19400(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift4_5300;
}
// rest3 162895
Value w19429(const Call& c) { Globals& G = *now_; (void)c;     Value G17_105849 = c[0]; 
return Value((truthy(({ const Value t263425[] = {G17_105849}; call(G.fits_5280, undefined, t263425, uint32_t(1)); })) ? G.DECK3_5271 : 0.0));
}
// function 163568
Value w19501(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_106060 = c.fn->held_()[0]; const Value a2_106061 = c.fn->held_()[1]; const Value t_106062 = c.fn->held_()[2]; const Value pull2_106063 = c.fn->held_()[3]; const Value side7_106064 = c.fn->held_()[4];  Value p2_106065 = c[0]; 
return ({ const Value t264066[] = {p2_106065, hook_106060, a2_106061, t_106062, pull2_106063, side7_106064}; call(G.blockAt_5306, undefined, t264066, uint32_t(6)); });
}
// function 163911
Value w19578(const Call& c) { (void)c;     Value c2_106252 = c[0]; 
return Value((less(({ const Value t264548 = get(c2_106252, NM(1957), SITE(174063)); truthy(t264548) ? t264548 : Value(1.0); }), Value(4.0), 0) || less(get(c2_106252, NM(1957), SITE(174064)), Value(18.0), 1)));
}
// rng4 163964
Value w19618(const Call& c) { (void)c;     Box* s2_106253 = box(c[0]); 
return Value(function(w19619, "", 0, {Value(reinterpret_cast<uint64_t>(s2_106253), 0)}, 2));
}
// fits2 164491
Value w19663(const Call& c) { (void)c;     Value G17_106376 = c[0]; 
return Value(!equal(get(G17_106376, NM(56), SITE(174331)), TX(1339)));
}
// function 165078
Value w19706(const Call& c) { (void)c;   const Value f3_106491 = c.fn->held_()[0];  Value c2_106492 = c[0]; 
if (truthy(get(get(c2_106492, NM(663), SITE(174565)), NM(951), SITE(174566)))) {
(void)({ const Value t265257[] = {c2_106492}; call(f3_106491, undefined, t265257, uint32_t(1)); });
}
return undefined;
}
// door3 165305
Value w19748(const Call& c) { (void)c;     Value P15_106585 = c[0]; 
return Value((num(get(P15_106585, NM(12), SITE(174796))) - 0.5));
}
// function 165344
Value w19757(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106614 = c[0]; 
const Value t265578 = c2_106614; needObject(t265578); Value P15_106615 = get(t265578, NM(663), SITE(174848)); Value w_106616 = ({ const Value t265579[] = {TX(2925), get(P15_106615, NM(465), SITE(174849)), made(SHAPE(929), {made(SHAPE(500), {Value(1.0)})})}; construct(G.Way2_5242, t265579, uint32_t(3)); }); double x_106617 = (num(get(P15_106615, NM(1616), SITE(174850))) - 0.62);
(void)({ const Value t265584 = ({ const Value t265582 = ({ const Value t265580 = w_106616; ({ const Value t265581[] = {TX(65), Value(3.0)}; invoke(t265580, NM(949), SITE(174851), t265581, uint32_t(2)); }); }); ({ const Value t265583[] = {Value(x_106617), Value(1.3)}; invoke(t265582, NM(945), SITE(174852), t265583, uint32_t(2)); }); }); ({ const Value t265585[] = {Value(1.0)}; invoke(t265584, NM(674), SITE(174853), t265585, uint32_t(1)); }); });
Value t0_106618 = get(w_106616, NM(147), SITE(174854));
(void)({ const Value t265594 = ({ const Value t265592 = ({ const Value t265590 = ({ const Value t265588 = ({ const Value t265586 = w_106616; ({ const Value t265587[] = {TX(1202), Value(2.4)}; invoke(t265586, NM(949), SITE(174855), t265587, uint32_t(2)); }); }); ({ const Value t265589[] = {TX(807), Value(1.8)}; invoke(t265588, NM(949), SITE(174856), t265589, uint32_t(2)); }); }); ({ const Value t265591[] = {TX(511), Value(1.2)}; invoke(t265590, NM(949), SITE(174857), t265591, uint32_t(2)); }); }); ({ const Value t265593[] = {get(P15_106615, NM(465), SITE(174858)), Value(1.1)}; invoke(t265592, NM(945), SITE(174859), t265593, uint32_t(2)); }); }); invoke(t265594, NM(75), SITE(174860), nullptr, uint32_t(0)); });
return made(SHAPE(2635), {get(w_106616, NM(147), SITE(174861)), Value(array()), listed({listed({Value(0.0), TX(4226), Value(0.0), Value(0.85), add(t0_106618, Value(0.4))}), listed({add(t0_106618, Value(0.4)), TX(1040), Value((-3.0)), Value(0.85)})}), Value(function(w19758, "at", 1, {w_106616, t0_106618}, 2))});
}
// key 165849
Value w19849(const Call& c) { (void)c;      
return TX(16817);
}
// what 165931
Value w19860(const Call& c) { (void)c;     Value p2_106896 = c[0]; 
return f5840(p2_106896, Value(object()));
}
// drop 168471
Value w20163(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107694 = c[0]; Value t268319 = c[1]; if (t268319.undef()) t268319 = Value(0.06); Value s2_107695 = t268319; 
(void)({ const Value t268320 = get(self, NM(1382), SITE(176846)); ({ const Value t268321[] = {v_107694}; invoke(t268320, NM(516), SITE(176847), t268321, uint32_t(1)); }); });
if (truthy(({ const bool t268322 = !truthy(get(v_107694, NM(871), SITE(176848))); t268322 ? Value(t268322) : get(v_107694, NM(955), SITE(176849)); }))) {
return undefined;
}
Value a2_107696 = get(get(v_107694, NM(2047), SITE(176850)), NM(3686), SITE(176851));
{ try {
if (({ Value t268324 = get(v_107694, NM(125), SITE(176852)); less(t268324, add(a2_107696, Value(0.005)), 1); })) {
{
(void)({ const Value t268325 = null; set(get(v_107694, NM(871), SITE(176853)), NM(3716), t268325, SITE(176854)); t268325; });
(void)({ const Value t268326 = get(v_107694, NM(871), SITE(176855)); invoke(t268326, NM(971), SITE(176856), nullptr, uint32_t(0)); });
(void)({ const Value t268327 = get(v_107694, NM(251), SITE(176857)); invoke(t268327, NM(3623), SITE(176858), nullptr, uint32_t(0)); });
(void)({ const bool t268328 = true; set(v_107694, NM(955), Value(t268328), SITE(176859)); t268328; });
return undefined;
}
}
(void)({ const Value t268329 = get(get(v_107694, NM(251), SITE(176860)), NM(657), SITE(176861)); ({ const Value t268330[] = {a2_107696}; invoke(t268329, NM(3687), SITE(176862), t268330, uint32_t(1)); }); });
(void)({ const Value t268331 = get(get(v_107694, NM(251), SITE(176863)), NM(657), SITE(176864)); ({ const Value t268332[] = {get(v_107694, NM(492), SITE(176865)), a2_107696}; invoke(t268331, NM(3711), SITE(176866), t268332, uint32_t(2)); }); });
(void)({ const Value t268333 = get(get(v_107694, NM(251), SITE(176867)), NM(657), SITE(176868)); ({ const Value t268334[] = {Value(0.0), add(a2_107696, s2_107695)}; invoke(t268333, NM(3712), SITE(176869), t268334, uint32_t(2)); }); });
(void)({ const Value t268335 = get(v_107694, NM(871), SITE(176870)); ({ const Value t268336[] = {add(add(a2_107696, s2_107695), Value(0.02))}; invoke(t268335, NM(971), SITE(176871), t268336, uint32_t(1)); }); });
}
 catch (Thrown& t268323) { (void)t268323; 
} }
return undefined;
}
// view 168703
Value w20187(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return listed({add(get(get(self, NM(463), SITE(177202)), NM(465), SITE(177203)), Value(0.5)), Value(1.45), Value(2.0)});
}
// where 168778
Value w20194(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_107779 = c[0]; 
return (truthy(({ Value t268780; t268780 = ({ const Value t268781 = get(self, NM(182), SITE(177342)); if (t268781.none()) goto L268779; get(t268781, NM(2227), SITE(177343)); }); L268779: t268780; })) ? Value((1.0 - num(({ const Value t268777 = q2_107779; !t268777.none() ? t268777 : Value(0.5); })))) : ({ const Value t268778 = q2_107779; !t268778.none() ? t268778 : Value(0.5); }));
}
// function 168867
Value w20219(const Call& c) { (void)c;     Value a2_107823 = c[0]; Value b_107824 = c[1]; 
return Value(({ double t268980 = ({ Value t268979 = ({ Value t268978 = get(a2_107823, NM(7), SITE(177541)); add(t268978, Value((num(get(a2_107823, NM(4), SITE(177542))) / 2.0))); }); (num(t268979) - num(get(b_107824, NM(7), SITE(177543)))); }); (t268980 - (num(get(b_107824, NM(4), SITE(177544))) / 2.0)); }));
}
// extras 169163
Value w20265(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_108018 = c[0]; Value where_108019 = c[1]; 
const Value t269600 = c2_108018; needObject(t269600); Value p_108020 = get(t269600, NM(236), SITE(178174)); Value P15_108021 = get(t269600, NM(663), SITE(178175)); Value V4_108022 = get(t269600, NM(549), SITE(178176)); Value X_108023 = get(t269600, NM(108), SITE(178177)); Value s2_108024 = get(t269600, NM(77), SITE(178178)); Value t_108025 = get(t269600, NM(147), SITE(178179)); Value B13_108026 = get(V4_108022, NM(113), SITE(178180)); Value k_108027 = get(V4_108022, NM(158), SITE(178181)); Value at15_108028 = Value(function(w20266, "at15", 3, {p_108020, X_108023, B13_108026, k_108027}, 2));
if (truthy(({ Value t269601 = G.PLACE5_5442; element(t269601, get(self, NM(435), SITE(178182))); }))) {
(void)({ Value t269603; t269603 = ({ const Value t269605 = ({ Value t269604 = G.PLACE5_5442; element(t269604, get(self, NM(435), SITE(178183))); }); const Value t269606 = get(t269605, NM(3544), SITE(178184)); if (t269606.none()) goto L269602; ({ const Value t269607[] = {c2_108018, where_108019, at15_108028}; call(t269606, t269605, t269607, uint32_t(3)); }); }); L269602: t269603; });
} else {
if (equal(get(self, NM(435), SITE(178185)), TX(2929))) {
{
if (equal(where_108019, TX(1133))) {
{
if (truthy(get(s2_108024, NM(924), SITE(178186)))) {
(void)({ Value t269608 = add(get(get(get(P15_108021, NM(53), SITE(178187)), NM(1468), SITE(178188)), NM(7), SITE(178189)), Value(0.16)); f20266(t269608, Value(0.0), Value(function(w20267, "", 1, {t_108025}, 2)), p_108020, X_108023, B13_108026, k_108027); });
} else {
(void)({ Value t269609 = add(get(get(get(P15_108021, NM(53), SITE(178190)), NM(1468), SITE(178191)), NM(7), SITE(178192)), Value(0.16)); f20266(t269609, Value(0.0), Value(function(w20269, "", 1, {}, 2)), p_108020, X_108023, B13_108026, k_108027); });
}
}
}
if (truthy(({ const bool t269610 = equal(where_108019, TX(704)); !t269610 ? Value(t269610) : get(s2_108024, NM(4056), SITE(178193)); }))) {
{
double u_108037 = Jmod((num(t_108025) * 0.05), 1.0); Value a2_108038 = ({ const Value t269611[] = {add(element(get(P15_108021, NM(391), SITE(178194)), 1.0), Value(0.5)), add(get(P15_108021, NM(315), SITE(178195)), Value(0.3)), Value(u_108037)}; call(G.mix29_5525, undefined, t269611, uint32_t(3)); }); double y_108039 = (0.62 + (0.1 * std::sin((u_108037 * 9.0))));
(void)({ const Value t269612 = p_108020; ({ const Value t269613[] = {({ const Value t269614[] = {a2_108038}; call(X_108023, undefined, t269614, uint32_t(1)); }), ({ Value t269615 = get(V4_108022, NM(8), SITE(178196)); add(t269615, Value((y_108039 * num(k_108027)))); }), Value(function(w20271, "", 1, {t_108025}, 2))}; invoke(t269612, NM(53), SITE(178197), t269613, uint32_t(3)); }); });
}
}
if (truthy(({ const bool t269616 = equal(where_108019, TX(704)); !t269616 ? Value(t269616) : get(s2_108024, NM(341), SITE(178198)); }))) {
(void)({ const Value t269617 = p_108020; ({ const Value t269618[] = {({ const Value t269619[] = {add(get(P15_108021, NM(465), SITE(178199)), Value(0.7))}; call(X_108023, undefined, t269619, uint32_t(1)); }), get(V4_108022, NM(8), SITE(178200)), Value(function(w20272, "", 1, {t_108025}, 2))}; invoke(t269617, NM(53), SITE(178201), t269618, uint32_t(3)); }); });
}
}
} else {
{
if (equal(where_108019, TX(1133))) {
(void)({ Value t269620 = get(get(get(P15_108021, NM(53), SITE(178202)), NM(4032), SITE(178203)), NM(7), SITE(178204)); Value t269621 = get(get(get(P15_108021, NM(53), SITE(178205)), NM(4032), SITE(178206)), NM(8), SITE(178207)); f20266(t269620, t269621, Value(function(w20274, "", 1, {s2_108024}, 2)), p_108020, X_108023, B13_108026, k_108027); });
}
if (truthy(({ const bool t269622 = equal(where_108019, TX(1133)); !t269622 ? Value(t269622) : get(s2_108024, NM(4059), SITE(178208)); }))) {
(void)({ Value t269623 = add(get(P15_108021, NM(2236), SITE(178209)), Value(0.6)); f20266(t269623, Value(1.6), Value(function(w20275, "", 1, {}, 2)), p_108020, X_108023, B13_108026, k_108027); });
}
Value w_108044 = get(get(P15_108021, NM(53), SITE(178210)), NM(2237), SITE(178211));
if (truthy(({ const bool t269624 = equal(where_108019, TX(1133)); !t269624 ? Value(t269624) : get(s2_108024, NM(4060), SITE(178212)); }))) {
(void)({ Value t269626 = ({ Value t269625 = get(w_108044, NM(7), SITE(178213)); add(t269625, Value((num(get(w_108044, NM(4), SITE(178214))) * 0.62))); }); Value t269627 = add(get(w_108044, NM(8), SITE(178215)), Value(0.3)); f20266(t269626, t269627, Value(function(w20276, "", 1, {}, 2)), p_108020, X_108023, B13_108026, k_108027); });
}
if (truthy(({ const bool t269628 = equal(where_108019, TX(1133)); !t269628 ? Value(t269628) : get(s2_108024, NM(2718), SITE(178216)); }))) {
(void)({ Value t269630 = ({ Value t269629 = get(w_108044, NM(7), SITE(178217)); add(t269629, Value((num(get(w_108044, NM(4), SITE(178218))) * 0.3))); }); Value t269631 = add(get(w_108044, NM(8), SITE(178219)), Value(0.5)); f20266(t269630, t269631, Value(function(w20277, "", 1, {}, 2)), p_108020, X_108023, B13_108026, k_108027); });
}
if (truthy(({ const Value t269633 = ({ const bool t269632 = equal(where_108019, TX(704)); !t269632 ? Value(t269632) : get(s2_108024, NM(4062), SITE(178220)); }); !truthy(t269633) ? t269633 : Value(!truthy(get(self, NM(351), SITE(178221)))); }))) {
{
double L3_108050 = (({ Value t269634 = get(P15_108021, NM(315), SITE(178222)); (num(t269634) - num(get(P15_108021, NM(12), SITE(178223)))); }) + 1.0); double a2_108051 = ({ double t269635 = (num(get(P15_108021, NM(12), SITE(178224))) - 0.4); (t269635 + Jmod((num(t_108025) * 0.16), L3_108050)); });
(void)({ const Value t269636 = p_108020; ({ const Value t269637[] = {({ const Value t269638[] = {Value(a2_108051)}; call(X_108023, undefined, t269638, uint32_t(1)); }), get(V4_108022, NM(8), SITE(178225)), Value(function(w20278, "", 1, {t_108025}, 2))}; invoke(t269636, NM(53), SITE(178226), t269637, uint32_t(3)); }); });
}
}
}
}
}
return undefined;
}
// constructor 169233
Value w20281(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_108055 = c[0]; 
(void)({ const Value t269688 = app_108055; set(self, NM(3587), t269688, SITE(178248)); t269688; });
Value box10_108056 = ({ const Value t269691 = ({ const Value t269689 = global(NM(5), SITE(178249)); ({ const Value t269690[] = {TX(16960)}; invoke(t269689, NM(39), SITE(178250), t269690, uint32_t(1)); }); }); set(self, NM(107), t269691, SITE(178251)); t269691; });
(void)({ const Value t269692 = TX(16961); set(box10_108056, NM(2395), t269692, SITE(178252)); t269692; });
(void)({ const Value t269693 = TX(16962); set(box10_108056, NM(2399), t269693, SITE(178253)); t269693; });
(void)({ const Value t269696 = ({ const Value t269694 = box10_108056; ({ const Value t269695[] = {TX(13954)}; invoke(t269694, NM(2417), SITE(178254), t269695, uint32_t(1)); }); }); set(self, NM(4065), t269696, SITE(178255)); t269696; });
(void)({ const Value t269699 = ({ const Value t269697 = box10_108056; ({ const Value t269698[] = {TX(2440)}; invoke(t269697, NM(2417), SITE(178256), t269698, uint32_t(1)); }); }); set(self, NM(2143), t269699, SITE(178257)); t269699; });
(void)({ const Value t269702 = ({ const Value t269700 = box10_108056; ({ const Value t269701[] = {TX(18)}; invoke(t269700, NM(2417), SITE(178258), t269701, uint32_t(1)); }); }); set(self, NM(154), t269702, SITE(178259)); t269702; });
Value snd_108057 = ({ const Value t269704 = ({ const Value t269703[] = {get(app_108055, NM(540), SITE(178260))}; construct(G.ShopSound_5523, t269703, uint32_t(1)); }); set(self, NM(930), t269704, SITE(178261)); t269704; });
(void)({ const Value t269706 = ({ const Value t269705[] = {get(self, NM(154), SITE(178262)), made(SHAPE(2734), {Value(function(w20282, "load", 0, {app_108055}, 2)), Value(function(w20283, "save", 1, {app_108055}, 2)), Value(function(w20284, "engineOf", 1, {}, 2)), Value(function(w20285, "sound", 0, {snd_108057}, 2)), Value(function(w20286, "hold", 0, {snd_108057}, 2)), Value(function(w20287, "tick", 1, {snd_108057}, 2))})}; construct(G.Shop_5536, t269705, uint32_t(2)); }); set(self, NM(377), t269706, SITE(178263)); t269706; });
(void)({ Value t269708; t269708 = ({ const Value t269710 = ({ const Value t269709 = get(global(NM(1140), SITE(178264)), NM(5), SITE(178265)); if (t269709.none()) goto L269707; get(t269709, NM(4066), SITE(178266)); }); if (t269710.none()) goto L269707; const Value t269711 = get(t269710, NM(2402), SITE(178267)); if (t269711.none()) goto L269707; ({ const Value t269712[] = {TX(16963), Value(function(w20288, "", 0, {self}, 2))}; call(t269711, t269710, t269712, uint32_t(2)); }); }); L269707: t269708; });
(void)({ Value t269714 = get(self, NM(377), SITE(178268)); ({ const Value t269713 = Value(function(w20289, "", 1, {app_108055, self}, 2)); set(t269714, NM(2598), t269713, SITE(178269)); t269713; }); });
(void)({ Value t269716 = get(get(self, NM(377), SITE(178270)), NM(2245), SITE(178271)); ({ const Value t269715 = Value(function(w20290, "", 0, {app_108055}, 2)); set(t269716, NM(2158), t269715, SITE(178272)); t269715; }); });
(void)({ const Value t269717 = get(self, NM(4065), SITE(178273)); ({ const Value t269718[] = {TX(4449), Value(function(w20291, "", 1, {self}, 2))}; invoke(t269717, NM(2402), SITE(178274), t269718, uint32_t(2)); }); });
return self;
}
// function 170055
Value w20426(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_108400 = c[0]; 
return ({ const Value t270577 = G.Film_5590; ({ const Value t270578[] = {q2_108400, ({ const Value t270579 = self; ({ const Value t270580[] = {q2_108400}; invoke(t270579, NM(957), SITE(179016), t270580, uint32_t(1)); }); })}; invoke(t270577, NM(2950), SITE(179017), t270578, uint32_t(2)); }); });
}
// close 170086
Value w20433(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(126), SITE(179067)))) {
return undefined;
}
(void)({ const bool t270635 = false; set(self, NM(126), Value(t270635), SITE(179068)); t270635; });
if (truthy(get(get(self, NM(527), SITE(179069)), NM(351), SITE(179070)))) {
(void)({ Value t270637; t270637 = ({ const Value t270638 = get(self, NM(3587), SITE(179071)); const Value t270639 = get(t270638, NM(2158), SITE(179072)); if (t270639.none()) goto L270636; call(t270639, t270638, nullptr, uint32_t(0)); }); L270636: t270637; });
}
(void)({ Value t270641; t270641 = ({ const Value t270642 = get(self, NM(930), SITE(179073)); if (t270642.none()) goto L270640; invoke(t270642, NM(4041), SITE(179074), nullptr, uint32_t(0)); }); L270640: t270641; });
if (truthy(get(self, NM(2191), SITE(179075)))) {
{
(void)({ const bool t270643 = false; set(self, NM(2191), Value(t270643), SITE(179076)); t270643; });
(void)({ Value t270645; t270645 = ({ const Value t270646 = get(self, NM(3587), SITE(179077)); const Value t270647 = get(t270646, NM(2024), SITE(179078)); if (t270647.none()) goto L270644; ({ const Value t270648[] = {null}; call(t270647, t270646, t270648, uint32_t(1)); }); }); L270644: t270645; });
}
}
(void)({ const Value t270649 = null; set(get(self, NM(527), SITE(179079)), NM(351), t270649, SITE(179080)); t270649; });
(void)({ const Value t270650 = null; set(get(self, NM(527), SITE(179081)), NM(2094), t270650, SITE(179082)); t270650; });
(void)({ const Value t270651 = get(get(self, NM(339), SITE(179083)), NM(18), SITE(179084)); ({ const Value t270652[] = {TX(4661)}; invoke(t270651, NM(2423), SITE(179085), t270652, uint32_t(1)); }); });
(void)({ const Value t270653 = get(self, NM(107), SITE(179086)); invoke(t270653, NM(2423), SITE(179087), nullptr, uint32_t(0)); });
Value d_108406 = get(self, NM(1351), SITE(179088));
(void)({ const Value t270654 = null; set(self, NM(1351), t270654, SITE(179089)); t270654; });
(void)({ Value t270656; t270656 = ({ const Value t270657 = d_108406; if (t270657.none()) goto L270655; call(t270657, undefined, nullptr, uint32_t(0)); }); L270655: t270656; });
return undefined;
}
// function 170883
Value w20542(const Call& c) { (void)c;     Value q2_108885 = c[0]; 
return element(q2_108885, 1.0);
}
// function 171765
Value w20649(const Call& c) { (void)c;   const double w_109381 = num(c.fn->held_()[0]); const double h4_109382 = num(c.fn->held_()[1]); const Value col_109411 = c.fn->held_()[2]; const Value more7_109413 = c.fn->held_()[3];  Value p2_109415 = c[0]; 
(void)({ const Value t273163 = p2_109415; ({ const Value t273164[] = {Value(((-w_109381) / 2.0)), Value(((-h4_109382) / 2.0)), Value(w_109381), Value(h4_109382), col_109411, Value(1.0), Value(0.0), Value(0.001)}; invoke(t273163, NM(152), SITE(180925), t273164, uint32_t(8)); }); });
(void)({ Value t273166; t273166 = ({ const Value t273167 = more7_109413; if (t273167.none()) goto L273165; ({ const Value t273168[] = {p2_109415}; call(t273167, undefined, t273168, uint32_t(1)); }); }); L273165: t273166; });
return undefined;
}
// function 171836
Value w20665(const Call& c) { (void)c;   const Value keep4_109439 = c.fn->held_()[0];  Value q2_109445 = c[0]; 
return Value(!truthy(({ const Value t273225 = keep4_109439; ({ const Value t273226[] = {q2_109445}; invoke(t273225, NM(57), SITE(180952), t273226, uint32_t(1)); }); })));
}
// stacks 172211
Value w20709(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109587 = c[0]; Value q2_109588 = c[1]; 
double many4_109589 = Jmin(3.0, std::floor((num(get(q2_109588, NM(2332), SITE(181328))) / 10.0))); double few_109590 = Jmod(num(get(q2_109588, NM(2332), SITE(181329))), 10.0);
{ double i_109591 = 0.0;
for (; (i_109591 < many4_109589); (i_109591 = (i_109591 + 1.0))) {
{
if (!truthy(i_109591)) {
(void)({ const Value t273684 = p_109587; ({ const Value t273685[] = {Value(0.295), Value(0.0), Value(function(w20710, "", 1, {}, 2))}; invoke(t273684, NM(447), SITE(181330), t273685, uint32_t(3)); }); });
}
(void)({ const Value t273686 = self; ({ const Value t273687[] = {p_109587, Value((0.295 + ((num(({ const Value t273688[] = {Value(4.0), Value(i_109591)}; call(G.hash_228, undefined, t273688, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_109591 * 0.07))}; invoke(t273686, NM(968), SITE(181331), t273687, uint32_t(3)); }); });
}
} }
for (Walk t273689(listed({listed({Value(0.6), Value(5.0), Value(Jmax(0.0, (few_109590 - 5.0)))}), listed({Value((0.53 - ((few_109590 > 5.0) ? 0.085 : 0.0))), Value(0.0), Value(Jmin(5.0, few_109590))})})); t273689.next();) { const Value t273690 = listOf(t273689.now()); Value a2_109593 = element(t273690, 0.0); Value f3_109594 = element(t273690, 1.0); Value n3_109595 = element(t273690, 2.0);
{
if (truthy(n3_109595)) {
(void)({ const Value t273691 = p_109587; ({ const Value t273692[] = {a2_109593, Value(0.0), Value(function(w20711, "", 1, {}, 2))}; invoke(t273691, NM(447), SITE(181332), t273692, uint32_t(3)); }); });
}
{ double i_109597 = 0.0;
for (; less(Value(i_109597), n3_109595, 0); (i_109597 = (i_109597 + 1.0))) {
(void)({ const Value t273694 = self; ({ const Value t273695[] = {p_109587, add(a2_109593, Value(((num(({ const Value t273696[] = {Value(3.0), add(Value(i_109597), f3_109594)}; call(G.hash_228, undefined, t273696, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_109597 * 0.021)), add(Value(i_109597), f3_109594)}; invoke(t273694, NM(163), SITE(181333), t273695, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// sheeted 172841
Value w20795(const Call& c) { Globals& G = *now_; (void)c;     Value me_110008 = c[0]; Value q2_110009 = c[1]; Value k_110010 = c[2]; 
Value key7_110011 = add(add(TX(17507), get(q2_110009, NM(135), SITE(181845))), k_110010);
if (truthy(element(me_110008, key7_110011))) {
return element(me_110008, key7_110011);
}
double w_110012 = std::ceil((num(add(({ const Value t274601[] = {q2_110009}; call(G.long3_5738, undefined, t274601, uint32_t(1)); }), Value(0.6))) * num(k_110010))); double h4_110013 = std::ceil((2.4 * num(k_110010))); Value c2_110014 = ({ const Value t274602 = global(NM(50), SITE(181846)); ({ const Value t274603[] = {({ const Value t274604 = global(NM(5), SITE(181847)); ({ const Value t274605[] = {TX(18)}; invoke(t274604, NM(39), SITE(181848), t274605, uint32_t(1)); }); }), made(SHAPE(652), {Value(w_110012), Value(h4_110013)})}; invoke(t274602, NM(443), SITE(181849), t274603, uint32_t(2)); }); }); Value x_110015 = ({ const Value t274606 = c2_110014; ({ const Value t274607[] = {TX(19)}; invoke(t274606, NM(41), SITE(181850), t274607, uint32_t(1)); }); }); Value p_110016 = ({ const Value t274608[] = {x_110015, k_110010}; construct(G.Pen8_5724, t274608, uint32_t(2)); });

(void)f20796(p_110016, w_110012, h4_110013, k_110010, q2_110009);
(void)({ const Value t274609 = TX(7002); set(x_110015, NM(235), t274609, SITE(181851)); t274609; });
(void)({ const Value t274610 = TX(17508); set(x_110015, NM(25), t274610, SITE(181852)); t274610; });
(void)({ const Value t274611 = x_110015; ({ const Value t274612[] = {Value(0.0), Value(0.0), Value(w_110012), Value(h4_110013)}; invoke(t274611, NM(44), SITE(181853), t274612, uint32_t(4)); }); });
(void)({ const Value t274613 = TX(6360); set(x_110015, NM(235), t274613, SITE(181854)); t274613; });
Value g_110018 = ({ const Value t274614 = x_110015; ({ const Value t274615[] = {Value(0.0), Value((h4_110013 * 0.2)), Value(0.0), Value(h4_110013)}; invoke(t274614, NM(280), SITE(181855), t274615, uint32_t(4)); }); });
(void)({ const Value t274616 = g_110018; ({ const Value t274617[] = {Value(0.0), TX(17509)}; invoke(t274616, NM(43), SITE(181856), t274617, uint32_t(2)); }); });
(void)({ const Value t274618 = g_110018; ({ const Value t274619[] = {Value(0.5), TX(17510)}; invoke(t274618, NM(43), SITE(181857), t274619, uint32_t(2)); }); });
(void)({ const Value t274620 = g_110018; ({ const Value t274621[] = {Value(1.0), TX(17511)}; invoke(t274620, NM(43), SITE(181858), t274621, uint32_t(2)); }); });
(void)({ const Value t274622 = g_110018; set(x_110015, NM(25), t274622, SITE(181859)); t274622; });
(void)({ const Value t274623 = x_110015; ({ const Value t274624[] = {Value(0.0), Value(0.0), Value(w_110012), Value(h4_110013)}; invoke(t274623, NM(44), SITE(181860), t274624, uint32_t(4)); }); });
(void)({ const Value t274625 = p_110016; ({ const Value t274626[] = {Value(0.0), Value(h4_110013), Value(function(w20798, "", 1, {Value(w_110012), k_110010}, 2))}; invoke(t274625, NM(53), SITE(181861), t274626, uint32_t(3)); }); });
(void)({ const Value t274627 = TX(101); set(x_110015, NM(235), t274627, SITE(181862)); t274627; });
Value o_110019 = ({ const Value t274628 = global(NM(50), SITE(181863)); ({ const Value t274629[] = {({ const Value t274630 = global(NM(5), SITE(181864)); ({ const Value t274631[] = {TX(18)}; invoke(t274630, NM(39), SITE(181865), t274631, uint32_t(1)); }); }), made(SHAPE(652), {Value(w_110012), Value(h4_110013)})}; invoke(t274628, NM(443), SITE(181866), t274629, uint32_t(2)); }); }); Value y_110020 = ({ const Value t274632 = o_110019; ({ const Value t274633[] = {TX(19)}; invoke(t274632, NM(41), SITE(181867), t274633, uint32_t(1)); }); });
{ double i_110027 = 0.0;
for (; (i_110027 < 12.0); (i_110027 = (i_110027 + 1.0))) {
(void)({ const Value t274635 = y_110020; ({ const Value t274636[] = {c2_110014, Value((std::cos((({ double t274637 = i_110027; (t274637 * num(G.TAU86_5725)); }) / 12.0)) * 1.7)), Value((std::sin((({ double t274638 = i_110027; (t274638 * num(G.TAU86_5725)); }) / 12.0)) * 1.7))}; invoke(t274635, NM(46), SITE(181868), t274636, uint32_t(3)); }); });
} }
(void)({ const Value t274639 = TX(7002); set(y_110020, NM(235), t274639, SITE(181869)); t274639; });
(void)({ const Value t274640 = G.INK21_5726; set(y_110020, NM(25), t274640, SITE(181870)); t274640; });
(void)({ const Value t274641 = y_110020; ({ const Value t274642[] = {Value(0.0), Value(0.0), Value(w_110012), Value(h4_110013)}; invoke(t274641, NM(44), SITE(181871), t274642, uint32_t(4)); }); });
(void)({ const Value t274643 = TX(101); set(y_110020, NM(235), t274643, SITE(181872)); t274643; });
(void)({ const Value t274644 = y_110020; ({ const Value t274645[] = {c2_110014, Value(0.0), Value(0.0)}; invoke(t274644, NM(46), SITE(181873), t274645, uint32_t(3)); }); });
return ({ const Value t274646 = o_110019; put(me_110008, key7_110011, t274646); t274646; });
}
// him2 173187
Value f20847(bool back5_110151, Value p_110145, Value t_110146, double r_110150, double l_110149) { Globals& G = *now_; 
if (back5_110151) {
(void)({ const Value t275019 = p_110145; ({ const Value t275020[] = {Value(0.0), Value(0.12), Value(function(w20848, "", 1, {t_110146, Value(r_110150), Value(l_110149)}, 2))}; invoke(t275019, NM(447), SITE(182025), t275020, uint32_t(3)); }); });
} else {
(void)({ const Value t275021[] = {p_110145, t_110146, TX(4616), listed({listed({Value(0.0), Value(l_110149)}), listed({Value(2.6), Value(r_110150)}), listed({Value(2.7), Value(r_110150)})}), Value(object())}; call(G.walk4_5737, undefined, t275021, uint32_t(5)); });
}
return undefined;
}
// live 173456
Value w20889(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_110259 = c.fn->held_()[0];  Value p_110260 = c[0]; Value t_110261 = c[1]; 
double a2_110262 = 3.9;
bool up6_110263 = (less(t_110261, Value(3.8), 1) && less(t_110261, Value(7.4), 0)); bool big3_110264 = less(({ const Value t275306[] = {get(q2_110259, NM(872), SITE(182149))}; call(G.long3_5738, undefined, t275306, uint32_t(1)); }), Value(6.0), 1);
if (big3_110264) {
(void)f20890(q2_110259, p_110260, a2_110262);
}
(void)({ const Value t275307 = p_110260; ({ const Value t275308[] = {Value((big3_110264 ? 4.7 : ({ double t275311 = (a2_110262 + (num(({ const Value t275309[] = {get(q2_110259, NM(872), SITE(182150))}; call(G.long3_5738, undefined, t275309, uint32_t(1)); })) / 2.0)); (t275311 - (less(({ const Value t275310[] = {get(q2_110259, NM(872), SITE(182151))}; call(G.long3_5738, undefined, t275310, uint32_t(1)); }), Value(3.0), 0) ? 0.1 : 0.5)); }))), Value((-0.03)), Value(function(w20891, "", 1, {t_110261, Value(up6_110263)}, 2))}; invoke(t275307, NM(447), SITE(182152), t275308, uint32_t(3)); }); });
if (!big3_110264) {
(void)f20890(q2_110259, p_110260, a2_110262);
}
return undefined;
}
// function 173623
Value w20920(const Call& c) { (void)c;     Value p2_110334 = c[0]; 
return ({ const Value t275537 = p2_110334; ({ const Value t275538[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.3), Value(0.0)})}), TX(17633), Value(0.06)}; invoke(t275537, NM(198), SITE(182229), t275538, uint32_t(3)); }); });
}
// function 174427
Value w21018(const Call& c) { Globals& G = *now_; (void)c;   const Value t_110659 = c.fn->held_()[0];  Value p2_110660 = c[0]; 

(void)({ const Value t276334 = p2_110660; ({ const Value t276335[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.32), Value(((-0.02) + f21019(0.35, t_110659)))}), listed({Value(0.68), Value(((-0.05) + f21019(0.7, t_110659)))}), listed({Value(1.0), Value(((-0.12) + f21019(1.0, t_110659)))}), listed({Value(0.68), Value(((-0.2) + f21019(0.7, t_110659)))}), listed({Value(0.32), Value(((-0.27) + f21019(0.35, t_110659)))}), listed({Value(0.0), Value((-0.32))})}), TX(380), G.INK22_5781, Value(0.012)}; invoke(t276334, NM(236), SITE(182631), t276335, uint32_t(4)); }); });
return undefined;
}
// back 175043
Value w21133(const Call& c) { Globals& G = *now_; (void)c;     Value p_110974 = c[0]; Value w_110975 = c[1]; Value h4_110976 = c[2]; 
(void)({ const Value t277231 = p_110974; ({ const Value t277232[] = {Value((-0.1)), Value(0.0), add(w_110975, Value(0.2)), add(h4_110976, Value(0.2)), ({ const Value t277233 = p_110974; ({ const Value t277234[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.4), listed({Value(0.0), TX(17919)}), listed({Value(1.0), TX(17920)})}; invoke(t277233, NM(251), SITE(183046), t277234, uint32_t(6)); }); }), Value(0.0)}; invoke(t277231, NM(152), SITE(183047), t277232, uint32_t(6)); }); });
(void)({ const Value t277235 = p_110974; ({ const Value t277236[] = {Value((-0.1)), Value(0.0), add(w_110975, Value(0.2)), Value(0.82), TX(17921), Value(0.0)}; invoke(t277235, NM(152), SITE(183048), t277236, uint32_t(6)); }); });
(void)({ const Value t277237 = p_110974; ({ const Value t277238[] = {Value((-0.1)), Value(0.8), add(w_110975, Value(0.2)), Value(0.05), TX(17922)}; invoke(t277237, NM(152), SITE(183049), t277238, uint32_t(5)); }); });
(void)({ const Value t277239 = p_110974; ({ const Value t277240[] = {glue({TX(17923), Value((num(w_110975) / 2.0)), TX(17924), add(w_110975, Value(0.1)), TX(17925)}), TX(16896)}; invoke(t277239, NM(232), SITE(183050), t277240, uint32_t(2)); }); });
for (Walk t277241(listed({Value(0.18), Value(1.42), Value(2.66)})); t277241.next();) { Value a2_110977 = t277241.now();
{
(void)({ const Value t277242 = p_110974; ({ const Value t277243[] = {a2_110977, Value(1.12), Value(1.08), Value(0.78), ({ const Value t277244 = p_110974; ({ const Value t277245[] = {Value(0.0), Value(1.12), Value(0.0), Value(1.9), listed({Value(0.0), TX(17926)}), listed({Value(0.35), TX(17927)}), listed({Value(1.0), TX(17928)})}; invoke(t277244, NM(251), SITE(183051), t277245, uint32_t(7)); }); }), TX(17922), Value(0.08), Value(0.05)}; invoke(t277242, NM(152), SITE(183052), t277243, uint32_t(8)); }); });
(void)({ const Value t277246 = p_110974; ({ const Value t277247[] = {listed({listed({a2_110977, Value(1.9)}), listed({add(a2_110977, Value(0.22)), Value(1.9)}), listed({add(a2_110977, Value(0.1)), Value(1.12)}), listed({a2_110977, Value(1.12)})}), TX(17929)}; invoke(t277246, NM(236), SITE(183053), t277247, uint32_t(2)); }); });
}
}
(void)({ const Value t277248 = p_110974; ({ const Value t277249[] = {Value((-0.1)), Value((-2.0)), add(w_110975, Value(0.2)), Value(2.02), ({ const Value t277250 = p_110974; ({ const Value t277251[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.5)), listed({Value(0.0), TX(17930)}), listed({Value(1.0), TX(17931)})}; invoke(t277250, NM(251), SITE(183054), t277251, uint32_t(6)); }); }), Value(0.0)}; invoke(t277248, NM(152), SITE(183055), t277249, uint32_t(6)); }); });
(void)({ const Value t277252 = p_110974; ({ const Value t277253[] = {Value(3.62), Value(0.0), Value(0.66), Value(0.84), TX(17078), G.INK22_5781, Value(0.03)}; invoke(t277252, NM(152), SITE(183056), t277253, uint32_t(7)); }); });
(void)({ const Value t277254 = p_110974; ({ const Value t277255[] = {Value(3.7), Value(0.15), Value(0.3), Value(0.34), TX(17932), G.INK22_5781, Value(0.02)}; invoke(t277254, NM(152), SITE(183057), t277255, uint32_t(7)); }); });
(void)({ const Value t277256 = p_110974; ({ const Value t277257[] = {Value(3.73), Value(0.2), Value(0.24), Value(0.2), TX(6250), Value(0.0)}; invoke(t277256, NM(152), SITE(183058), t277257, uint32_t(6)); }); });
(void)({ const Value t277258 = p_110974; ({ const Value t277259[] = {listed({listed({Value(4.1), Value(0.84)}), listed({Value(4.1), Value(3.0)})}), TX(5617), Value(0.09)}; invoke(t277258, NM(270), SITE(183059), t277259, uint32_t(3)); }); });
(void)({ const Value t277260 = p_110974; ({ const Value t277261[] = {Value(3.82), Value(0.86), Value(function(w21134, "", 1, {}, 2))}; invoke(t277260, NM(447), SITE(183060), t277261, uint32_t(3)); }); });
(void)({ const Value t277262 = p_110974; ({ const Value t277263[] = {Value(0.32), Value(2.0), Value(0.5), Value(0.28), TX(17788)}; invoke(t277262, NM(152), SITE(183061), t277263, uint32_t(5)); }); });
(void)({ const Value t277264 = p_110974; ({ const Value t277265[] = {Value(0.35), Value(2.03), Value(0.44), Value(0.22), TX(17933), Value(0.0)}; invoke(t277264, NM(152), SITE(183062), t277265, uint32_t(6)); }); });
{ double r_110979 = 0.0;
for (; (r_110979 < 2.0); (r_110979 = (r_110979 + 1.0))) {
{ double i_110980 = 0.0;
for (; (i_110980 < 6.0); (i_110980 = (i_110980 + 1.0))) {
{
(void)({ const Value t277268 = p_110974; ({ const Value t277269[] = {Value((0.4 + (i_110980 * 0.068))), Value((2.13 + (r_110979 * 0.06))), Value((0.018 + (truthy(({ const double t277270 = r_110979; !truthy(t277270) ? Value(t277270) : Value((i_110980 == 3.0)); })) ? 0.006 : 0.0))), TX(16601), Value(0.0)}; invoke(t277268, NM(137), SITE(183063), t277269, uint32_t(5)); }); });
(void)({ const Value t277271 = p_110974; ({ const Value t277272[] = {Value((0.38 + (i_110980 * 0.068))), Value((2.05 + (r_110979 * 0.06))), Value(0.04), Value(0.065), ({ Value t277274 = listed({TX(17475), TX(17934), TX(17935), TX(17795)}); element(t277274, Jmod(({ double t277273 = i_110980; (t277273 + r_110979); }), 4.0)); }), Value(0.0)}; invoke(t277271, NM(152), SITE(183064), t277272, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t277275 = p_110974; ({ const Value t277276[] = {listed({listed({Value(0.62), Value(2.06)}), listed({Value(0.62), Value(2.24)})}), TX(3765), Value(0.006)}; invoke(t277275, NM(198), SITE(183065), t277276, uint32_t(3)); }); });
(void)({ const Value t277277 = p_110974; ({ const Value t277278[] = {Value(0.62), Value(2.055), Value(0.018), Value(0.0), TX(3765), Value(0.005)}; invoke(t277277, NM(137), SITE(183066), t277278, uint32_t(6)); }); });
(void)({ const Value t277279 = p_110974; ({ const Value t277280[] = {Value(0.95), Value(1.98), Value(2.5), Value(0.03), TX(17500)}; invoke(t277279, NM(152), SITE(183067), t277280, uint32_t(5)); }); });
{ double i_110981 = 0.0;
for (; (i_110981 < 26.0); (i_110981 = (i_110981 + 1.0))) {
(void)({ const Value t277282 = p_110974; ({ const Value t277283[] = {Value((1.0 + (i_110981 * 0.09))), Value(2.01), Value(0.07), Value((0.2 + (0.05 * num(({ const Value t277284[] = {Value(i_110981), Value(2.0)}; call(G.hash_228, undefined, t277284, uint32_t(2)); }))))), ({ Value t277286 = listed({TX(4204), TX(17475), TX(17013), TX(17911)}); element(t277286, double(i32((num(({ const Value t277285[] = {Value(i_110981), Value(5.0)}; call(G.hash_228, undefined, t277285, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), G.INK22_5781, Value(0.004)}; invoke(t277282, NM(152), SITE(183068), t277283, uint32_t(7)); }); });
} }
for (Walk t277287(listed({Value(0.75), Value(2.6)})); t277287.next();) { Value a2_110982 = t277287.now();
{
(void)({ const Value t277288 = p_110974; ({ const Value t277289[] = {Value((num(a2_110982) - 0.34)), Value(0.0), Value(0.62), Value(0.44), TX(17475), G.INK22_5781, Value(0.03)}; invoke(t277288, NM(152), SITE(183069), t277289, uint32_t(7)); }); });
(void)({ const Value t277290 = p_110974; ({ const Value t277291[] = {add(a2_110982, Value((less(a2_110982, Value(2.0), 0) ? (-0.4) : 0.2))), Value(0.1), Value(0.14), Value(1.0), TX(17475), G.INK22_5781, Value(0.04)}; invoke(t277290, NM(152), SITE(183070), t277291, uint32_t(7)); }); });
}
}
(void)({ const Value t277292[] = {p_110974, Value(1.22), Value(0.92), Value(0.72), TX(1687)}; call(G.table9_5807, undefined, t277292, uint32_t(5)); });
for (Walk t277293(listed({Value(1.42), Value(1.98)})); t277293.next();) { Value a2_110983 = t277293.now();
(void)({ const Value t277294 = p_110974; ({ const Value t277295[] = {a2_110983, Value(0.72), Value(function(w21135, "", 1, {a2_110983}, 2))}; invoke(t277294, NM(447), SITE(183071), t277295, uint32_t(3)); }); });
}
(void)({ const Value t277296 = p_110974; ({ const Value t277297[] = {Value(1.7), Value(0.72), Value(function(w21136, "", 1, {}, 2))}; invoke(t277296, NM(447), SITE(183072), t277297, uint32_t(3)); }); });
return undefined;
}
// function 175548
Value w21215(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111183 = c[0]; 
(void)({ const Value t277945 = p2_111183; ({ const Value t277946[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.2), TX(18036), G.INK22_5781, Value(0.02)}; invoke(t277945, NM(152), SITE(183346), t277946, uint32_t(7)); }); });
(void)({ const Value t277947 = p2_111183; ({ const Value t277948[] = {Value((-0.016)), Value(0.2), Value(0.032), Value(0.09), TX(18036), G.INK22_5781, Value(0.006)}; invoke(t277947, NM(152), SITE(183347), t277948, uint32_t(7)); }); });
return undefined;
}
// live 175752
Value w21251(const Call& c) { Globals& G = *now_; (void)c;     Value p_111301 = c[0]; Value t_111302 = c[1]; Value q3_111303 = c[2]; 
Value gone2_111304 = (equal(get(q3_111303, NM(946), SITE(183455)), TX(2528)) ? ({ const Value t278155[] = {({ const Value t278156[] = {q3_111303, t_111302}; call(G.now3_5830, undefined, t278156, uint32_t(2)); }), Value(0.6), Value(1.8)}; call(G.st3_5683, undefined, t278155, uint32_t(3)); }) : Value(0.0));
(void)({ double t278160 = (0.98 + (0.3 * num(gone2_111304))); Value t278161 = ({ const Value t278157[] = {q3_111303, Value(1.35)}; call(G.pit2_5828, undefined, t278157, uint32_t(2)); }); f6265(p_111301, TX(2499), t278160, t278161, 1.35, made(SHAPE(2881), {t_111302, (truthy(gone2_111304) ? TX(4734) : TX(997)), Value((less(gone2_111304, Value(0.1), 1) ? 1.0 : (-1.0))), (truthy(gone2_111304) ? TX(2770) : TX(2)), Value((truthy(gone2_111304) ? 0.0 : (-0.6))), ({ const Value t278158 = q3_111303; ({ const Value t278159[] = {TX(2499), t_111302}; invoke(t278158, NM(2335), SITE(183456), t278159, uint32_t(2)); }); }), Value(0.8)})); });
(void)({ const Value t278162[] = {p_111301, Value(1.7), get(q3_111303, NM(215), SITE(183457))}; call(G.link_5837, undefined, t278162, uint32_t(3)); });
(void)({ const Value t278163 = p_111301; ({ const Value t278164[] = {listed({listed({Value(0.34), Value(0.0)}), listed({Value(0.34), get(q3_111303, NM(215), SITE(183458))})}), TX(4205), Value(0.045)}; invoke(t278163, NM(270), SITE(183459), t278164, uint32_t(3)); }); });
(void)({ double t278165 = (num(get(q3_111303, NM(215), SITE(183460))) * 0.46); f6273(p_111301, TX(4721), Value(0.235), Value(t278165), Value(0.12), 1.1, get(G.CUFF_5833, NM(2114), SITE(183461))); });
return undefined;
}
// over 176436
Value w21396(const Call& c) { Globals& G = *now_; (void)c;     Value p_111759 = c[0]; Value t_111760 = c[1]; Value q3_111761 = c[2]; 
for (Walk t279274(listed({listed({Value(0.2), Value(0.72)}), listed({Value(1.12), Value(0.74)})})); t279274.next();) { const Value t279275 = listOf(t279274.now()); Value a2_111762 = element(t279275, 0.0); Value b_111763 = element(t279275, 1.0);
(void)({ const Value t279276 = p_111759; ({ const Value t279277[] = {a2_111762, Value((num(get(q3_111761, NM(215), SITE(183980))) * num(b_111763))), Value(0.32), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.5 + (0.04 * num(({ const Value t279278[] = {Value((num(t_111760) * 13.0))}; call(G.sin11_5784, undefined, t279278, uint32_t(1)); })))))}; invoke(t279276, NM(329), SITE(183981), t279277, uint32_t(5)); }); });
}
return undefined;
}
// has 176563
Value w21420(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_111817 = c[0]; 
return Value(!!truthy(({ Value t279445; t279445 = ({ const Value t279446 = get(self, NM(1065), SITE(184103)); if (t279446.none()) goto L279444; ({ const Value t279447[] = {who4_111817}; invoke(t279446, NM(57), SITE(184104), t279447, uint32_t(1)); }); }); L279444: t279445; })));
}
// here 177560
Value w21645(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112296 = c[0]; 
Value who4_112297 = ({ const Value t281321 = ({ Value t281320 = made(SHAPE(1069), {TX(2925)}); element(t281320, get(get(self, NM(377), SITE(186114)), NM(435), SITE(186115))); }); truthy(t281321) ? t281321 : get(get(self, NM(377), SITE(186116)), NM(435), SITE(186117)); }); Value heard_112298 = ({ const Value t281322 = get(v_112296, NM(2011), SITE(186118)); ({ const Value t281323[] = {Value(function(w21646, "", 1, {}, 2))}; invoke(t281322, NM(370), SITE(186119), t281323, uint32_t(1)); }); }); Value l_112300 = Value(array());
if (!truthy(heard_112298)) {
return TX(2);
}
for (Walk t281324(get(v_112296, NM(2011), SITE(186120))); t281324.next();) { Value g_112311 = t281324.now();
for (Walk t281325(get(g_112311, NM(2008), SITE(186121))); t281325.next();) { Value c2_112312 = t281325.now();
if (truthy(({ const Value t281326 = get(c2_112312, NM(949), SITE(186122)); !truthy(t281326) ? t281326 : Value(equal(f21647(get(c2_112312, NM(949), SITE(186123))), who4_112297)); }))) {
{
Value k_112313 = element(get(c2_112312, NM(949), SITE(186124)), 0.0);
(void)({ const Value t281327 = l_112300; ({ const Value t281328[] = {({ Obj* t281329 = object(3); copyInto(t281329, c2_112312); t281329->put(NM(495), (!equal(k_112313, TX(666)) ? get(c2_112312, NM(495), SITE(186125)) : (equal(who4_112297, TX(2925)) ? ({ const Value t281330 = get(c2_112312, NM(495), SITE(186126)); ({ const Value t281331[] = {regex(TX(18553), ""), TX(2)}; invoke(t281330, NM(1561), SITE(186127), t281331, uint32_t(2)); }); }) : (truthy(({ const Value t281332 = regex(TX(18555), ""); ({ const Value t281333[] = {get(c2_112312, NM(495), SITE(186128))}; invoke(t281332, NM(225), SITE(186129), t281333, uint32_t(1)); }); })) ? TX(18554) : TX(2))))); t281329->put(NM(2009), (equal(k_112313, TX(666)) ? get(g_112311, NM(1994), SITE(186130)) : (equal(k_112313, TX(4574)) ? glue({element(({ const Value t281334 = get(c2_112312, NM(2009), SITE(186131)); ({ const Value t281335[] = {TX(1)}; invoke(t281334, NM(20), SITE(186132), t281335, uint32_t(1)); }); }), 0.0), TX(18556)}) : (equal(k_112313, TX(4573)) ? element(({ const Value t281336 = get(c2_112312, NM(2009), SITE(186133)); ({ const Value t281337[] = {TX(3581)}; invoke(t281336, NM(20), SITE(186134), t281337, uint32_t(1)); }); }), 0.0) : (equal(k_112313, TX(2910)) ? glue({TX(18557), element(({ const Value t281338 = get(g_112311, NM(37), SITE(186135)); ({ const Value t281339[] = {TX(2846)}; invoke(t281338, NM(20), SITE(186136), t281339, uint32_t(1)); }); }), 0.0)}) : get(c2_112312, NM(2009), SITE(186137))))))); Value{t281329}; })}; invoke(t281327, NM(2), SITE(186138), t281328, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t281342 = ({ const Value t281340 = get(heard_112298, NM(2008), SITE(186139)); ({ const Value t281341[] = {Value(function(w21648, "", 1, {who4_112297}, 2))}; invoke(t281340, NM(52), SITE(186140), t281341, uint32_t(1)); }); }); set(heard_112298, NM(2008), t281342, SITE(186141)); t281342; });
if (equal(who4_112297, TX(2925))) {
(void)({ const Value t281345 = ({ const Value t281343 = get(v_112296, NM(2011), SITE(186142)); ({ const Value t281344[] = {Value(function(w21649, "", 1, {}, 2))}; invoke(t281343, NM(52), SITE(186143), t281344, uint32_t(1)); }); }); set(v_112296, NM(2011), t281345, SITE(186144)); t281345; });
}
(void)({ const Value t281346 = l_112300; ({ const Value t281347[] = {Value(function(w21650, "", 2, {}, 2))}; invoke(t281346, NM(67), SITE(186145), t281347, uint32_t(1)); }); });
Value name_112301 = ({ Value t281349; t281349 = element(({ const Value t281351 = ({ const Value t281350 = element(G.HANDS_4962, who4_112297); if (t281350.none()) goto L281348; get(t281350, NM(64), SITE(186146)); }); ({ const Value t281352[] = {TX(220)}; invoke(t281351, NM(20), SITE(186147), t281352, uint32_t(1)); }); }), 0.0); L281348: t281349; }); Value head6_112302 = (equal(who4_112297, TX(2925)) ? TX(18558) : glue({TX(18559), name_112301, TX(18560)})); Value text2_112303 = get(heard_112298, NM(37), SITE(186148)); Value risk_112304 = ({ Arr* t281353 = array(1); spread(t281353, ({ const Value t281354[] = {({ const Value t281357 = ({ const Value t281355 = l_112300; ({ const Value t281356[] = {Value(function(w21651, "", 1, {}, 2))}; invoke(t281355, NM(52), SITE(186149), t281356, uint32_t(1)); }); }); ({ const Value t281358[] = {Value(function(w21652, "", 1, {}, 2))}; invoke(t281357, NM(16), SITE(186150), t281358, uint32_t(1)); }); })}; construct(global(NM(472), SITE(186151)), t281354, uint32_t(1)); })); Value{t281353}; }); Value once3_112305 = (!equal(who4_112297, TX(2925)) ? get(element(G.HANDS_4962, who4_112297), NM(48), SITE(186152)) : (equal(lengthOf(risk_112304, SITE(186153)), Value(1.0)) ? element(risk_112304, 0.0) : TX(2))); Value mine5_112306 = (truthy(({ const bool t281362 = equal(who4_112297, TX(2925)); !t281362 ? Value(t281362) : once3_112305; })) ? glue({TX(18561), ({ const Value t281359 = element(once3_112305, 0.0); invoke(t281359, NM(2035), SITE(186154), nullptr, uint32_t(0)); }), ({ const Value t281360 = once3_112305; ({ const Value t281361[] = {Value(1.0)}; invoke(t281360, NM(226), SITE(186155), t281361, uint32_t(1)); }); })}) : once3_112305);
if (truthy(({ const bool t281363 = equal(who4_112297, TX(2925)); !t281363 ? Value(t281363) : once3_112305; }))) {
{
for (Walk t281364(l_112300); t281364.next();) { Value c2_112320 = t281364.now();
if (equal(get(c2_112320, NM(495), SITE(186156)), once3_112305)) {
(void)({ const Value t281365 = TX(2); set(c2_112320, NM(495), t281365, SITE(186157)); t281365; });
}
}
}
}
Value first3_112307 = ({ const Value t281366 = l_112300; ({ const Value t281367[] = {Value(0.0), Value(5.0)}; invoke(t281366, NM(226), SITE(186158), t281367, uint32_t(2)); }); }); Value more7_112308 = ({ const Value t281368 = l_112300; ({ const Value t281369[] = {Value(5.0)}; invoke(t281368, NM(226), SITE(186159), t281369, uint32_t(1)); }); });
(void)({ const Value t281370 = TX(2); set(heard_112298, NM(37), t281370, SITE(186160)); t281370; });
(void)({ const Value t281371 = TX(18562); set(heard_112298, NM(1994), t281371, SITE(186161)); t281371; });
return glue({TX(18563), ({ const Value t281372[] = {head6_112302}; call(G.h3_5857, undefined, t281372, uint32_t(1)); }), TX(18391), ({ const Value t281373[] = {text2_112303}; call(G.h3_5857, undefined, t281373, uint32_t(1)); }), TX(2695), (truthy(({ const Value t281375 = lengthOf(l_112300, SITE(186162)); !truthy(t281375) ? t281375 : mine5_112306; })) ? glue({TX(2753), ({ const Value t281374[] = {mine5_112306}; call(G.h3_5857, undefined, t281374, uint32_t(1)); }), TX(2695)}) : TX(2)), (truthy(({ const Value t281377 = lengthOf(l_112300, SITE(186163)); truthy(t281377) ? t281377 : Value(equal(who4_112297, TX(2925))); })) ? TX(2) : glue({TX(18564), ({ const Value t281376[] = {name_112301}; call(G.h3_5857, undefined, t281376, uint32_t(1)); }), TX(18565)})), ({ const Value t281380 = ({ const Value t281378 = first3_112307; ({ const Value t281379[] = {Value(function(w21653, "", 1, {self}, 2))}; invoke(t281378, NM(16), SITE(186164), t281379, uint32_t(1)); }); }); ({ const Value t281381[] = {TX(2)}; invoke(t281380, NM(17), SITE(186165), t281381, uint32_t(1)); }); }), (truthy(lengthOf(more7_112308, SITE(186168))) ? ({ const Value t281382 = self; ({ const Value t281383[] = {glue({TX(18566), who4_112297}), TX(18567), Value(toStr(lengthOf(more7_112308, SITE(186166)))), TX(2), Value(function(w21654, "", 0, {more7_112308, self}, 2)), Value(true)}; invoke(t281382, NM(4115), SITE(186167), t281383, uint32_t(6)); }); }) : TX(2)), TX(2740)});
}
// stop 177676
Value w21679(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
({ const Value t281616 = self; const Value t281618 = get(t281616, NM(380), SITE(186379)); const double t281619 = (num(t281618) + 1.0); set(t281616, NM(380), Value(t281619), SITE(186380)); t281619; });
(void)({ const Value t281620[] = {get(self, NM(514), SITE(186382))}; call(global(NM(1240), SITE(186381)), undefined, t281620, uint32_t(1)); });
(void)({ const Value t281621 = get(self, NM(182), SITE(186383)); invoke(t281621, NM(971), SITE(186384), nullptr, uint32_t(0)); });
return undefined;
}
// mutedHere 177996
Value w21720(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_5897, NM(337), SITE(186580)), TX(213)) && !truthy(get(G.S36_5897, NM(2384), SITE(186581)))));
}
// showEar 179144
Value w21856(const Call& c) { Globals& G = *now_; (void)c;     Value t282662 = c[0]; if (t282662.undef()) t282662 = ({ Value t282663 = call(G.ears3_6064, undefined, nullptr, uint32_t(0)); element(t282663, get(G.S36_5897, NM(755), SITE(187384))); }); Value s2_112564 = t282662; Value t282664 = c[1]; if (t282664.undef()) t282664 = TX(18687); Value what_112565 = t282664; 
Value e_112566 = ({ const Value t282665[] = {TX(18688)}; call(G.__5870, undefined, t282665, uint32_t(1)); });
(void)({ const Value t282666[] = {Value(function(w21857, "", 0, {e_112566}, 2))}; call(global(NM(2459), SITE(187385)), undefined, t282666, uint32_t(1)); });
for (Walk t282667(listed({Value(90.0), Value(260.0), Value(520.0)})); t282667.next();) { Value ms_112567 = t282667.now();
(void)({ const Value t282668[] = {Value(function(w21858, "", 0, {e_112566, s2_112564}, 2)), ms_112567}; call(global(NM(1060), SITE(187386)), undefined, t282668, uint32_t(2)); });
}
(void)({ const Value t282669 = s2_112564; set(e_112566, NM(2365), t282669, SITE(187387)); t282669; });
(void)({ const Value t282670 = e_112566; ({ const Value t282671[] = {TX(4863), glue({what_112565, TX(2810), s2_112564})}; invoke(t282670, NM(2404), SITE(187388), t282671, uint32_t(2)); }); });
(void)({ const Value t282672 = get(e_112566, NM(18), SITE(187389)); ({ const Value t282673[] = {TX(3216)}; invoke(t282672, NM(247), SITE(187390), t282673, uint32_t(1)); }); });
(void)({ const Value t282674[] = {G.earT_6065}; call(global(NM(1240), SITE(187391)), undefined, t282674, uint32_t(1)); });
(void)(G.earT_6065 = ({ const Value t282675[] = {Value(function(w21859, "", 0, {e_112566}, 2)), Value(1300.0)}; call(global(NM(1060), SITE(187392)), undefined, t282675, uint32_t(2)); }));
return undefined;
}
// open9 180130
Value w22055(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t283744 = get(G.S36_5897, NM(2385), SITE(188406)); !truthy(t283744) ? t283744 : Value(!truthy(get(({ const Value t283743[] = {TX(4803)}; call(G.__5870, undefined, t283743, uint32_t(1)); }), NM(979), SITE(188407)))); });
}
// chips 180960
Value w22131(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2967), {get(G.CHIP_43, NM(298), SITE(188631)), (equal(get(G.S36_5897, NM(1047), SITE(188634)), TX(38)) ? get(G.strip4_5889, NM(1500), SITE(188632)) : get(G.tour_6143, NM(1500), SITE(188633))), ({ Value t283984; t283984 = ({ const Value t283985 = (equal(get(G.S36_5897, NM(1047), SITE(188637)), TX(38)) ? get(G.strip4_5889, NM(1500), SITE(188635)) : get(G.tour_6143, NM(1500), SITE(188636))); if (t283985.none()) goto L283983; get(t283985, NM(1411), SITE(188638)); }); L283983: t283984; }), ({ const Value t283986 = Value(function(w22132, "", 1, {}, 2)); ({ const Value t283987[] = {(equal(get(G.S36_5897, NM(1047), SITE(188639)), TX(38)) ? G.strip4_5889 : G.tour_6143)}; call(t283986, undefined, t283987, uint32_t(1)); }); })});
}
// function 181067
Value w22138(const Call& c) { (void)c;     Value b_112866 = c[0]; 
return ({ const Value t284037 = Value(function(w22139, "", 0, {b_112866}, 2)); set(b_112866, NM(3607), t284037, SITE(188711)); t284037; });
}
void endOf18() {}
extern const Place PLACES18[] = {{(const void*)w3, "draw.js:32 function"},
{(const void*)f130, "germanykit.js:7 Y"}, {(const void*)w130, "germanykit.js:7 Y"},
{(const void*)w343, "road.js:133 function"},
{(const void*)w353, "road.js:142 function"},
{(const void*)w600, "figure.js:208 phone"},
{(const void*)f782, "roadyard.js:43 set8"},
{(const void*)w826, "stationkinds.js:138 function"},
{(const void*)g1080, "stationlocal.js:134 function"}, {(const void*)w1080, "stationlocal.js:134 function"},
{(const void*)w1161, "stationwild.js:19 function"},
{(const void*)g1208, "stationwild.js:39 function"}, {(const void*)w1208, "stationwild.js:39 function"},
{(const void*)g1219, "stationwild.js:47 function"}, {(const void*)w1219, "stationwild.js:47 function"},
{(const void*)w1262, "stationwild.js:61 function"},
{(const void*)w1263, "stationwild.js:61 function"},
{(const void*)w1339, "stationrest.js:63 function"},
{(const void*)g1373, "stationmoonrest.js:16 function"}, {(const void*)w1373, "stationmoonrest.js:16 function"},
{(const void*)g1377, "stationmoonrest.js:23 function"}, {(const void*)w1377, "stationmoonrest.js:23 function"},
{(const void*)w1477, "stationmoon.js:30 function"},
{(const void*)w1478, "stationmoon.js:30 function"},
{(const void*)g1499, "stationmoon.js:34 function"}, {(const void*)w1499, "stationmoon.js:34 function"},
{(const void*)f1518, "stationway.js:30 at15"},
{(const void*)f1543, "africabeasts.js:93 leg3"},
{(const void*)w1551, "africabeasts.js:102 function"},
{(const void*)w1557, "africabeasts.js:107 function"},
{(const void*)w1675, "carart.js:1300 function"},
{(const void*)f1708, "carart.js:1390 sitter"},
{(const void*)w1846, "roadcut.js:18 function"},
{(const void*)w1864, "roadcut.js:39 function"},
{(const void*)f1906, "roadpaint.js:36 lane3"},
{(const void*)w1971, "roadpaint.js:84 function"},
{(const void*)f2127, "roadview.js:455 yard3"},
{(const void*)f2145, "roadview.js:500 all6"},
{(const void*)f2190, "roadview.js:570 little_"},
{(const void*)f2233, "roadview.js:676 track3"},
{(const void*)f2278, "roadview.js:749 ride6"}, {(const void*)w2278, "roadview.js:749 ride6"},
{(const void*)w2281, "roadview.js:760 function"},
{(const void*)f2356, "roadview.js:220 seaRaw"},
{(const void*)f2359, "roadview.js:227 turn6"}, {(const void*)w2359, "roadview.js:227 turn6"},
{(const void*)f2441, "roadview.js:868 X"},
{(const void*)f2545, "nevadaview.js:315 r"},
{(const void*)w2607, "nevadaland.js:129 function"},
{(const void*)f2720, "africalittles.js:102 eyes"},
{(const void*)w2765, "africaview.js:145 function"},
{(const void*)f2866, "asiaview.js:175 bad"},
{(const void*)w2930, "asiaplaces.js:133 function"},
{(const void*)w2962, "africaplaces.js:77 function"},
{(const void*)f3033, "floridaview.js:323 r"},
{(const void*)f3034, "floridaview.js:323 spread2"},
{(const void*)w3048, "floridaview.js:347 function"},
{(const void*)f3055, "floridaplaces.js:62 ok2"},
{(const void*)f3302, "mooncity.js:211 shell"},
{(const void*)w3330, "mooncity.js:247 PY"},
{(const void*)f3367, "moonsky.js:87 r"},
{(const void*)f3372, "moonlockview.js:54 fit3"},
{(const void*)f3432, "dreamview.js:30 hi"},
{(const void*)w3537, "japantokyo.js:58 function"},
{(const void*)f3542, "japantokyo.js:72 half5"},
{(const void*)f3563, "japantokyo.js:128 put7"}, {(const void*)w3563, "japantokyo.js:128 put7"},
{(const void*)w3571, "japantokyo.js:135 function"},
{(const void*)f3624, "japantokyo.js:214 bed2"},
{(const void*)f3659, "japantowns.js:29 r"},
{(const void*)w3660, "japantowns.js:30 function"},
{(const void*)f3688, "japansights.js:52 templehall"}, {(const void*)w3688, "japansights.js:52 templehall"},
{(const void*)f3858, "bridges.js:43 mid5"},
{(const void*)f3891, "earth.js:50 part"},
{(const void*)f3956, "earth.js:113 near13"},
{(const void*)f4030, "borewall.js:8 block7"},
{(const void*)f4041, "borewall.js:29 hoop"},
{(const void*)w4119, "sites.js:340 function"},
{(const void*)f4162, "stakes.js:15 dot3"},
{(const void*)w4375, "houses.js:47 function"},
{(const void*)f4401, "storypeople.js:13 turn3"},
{(const void*)f4462, "meet.js:18 slab3"},
{(const void*)f4549, "cliffs.js:13 v"},
{(const void*)w4683, "solid.js:50 function"},
{(const void*)w4719, "solid.js:69 f3"},
{(const void*)f4798, "solid.js:136 e"},
{(const void*)f4861, "traffic.js:350 freight"},
{(const void*)f4896, "out.js:73 over18"},
{(const void*)f4922, "moonview.js:30 h4"},
{(const void*)w5119, "builder.js:111 function"},
{(const void*)w5174, "builder.js:47 step"},
{(const void*)w5255, "career.js:75 function"},
{(const void*)f5343, "career.js:505 situation"},
{(const void*)w5452, "career.js:898 function"},
{(const void*)w5459, "career.js:922 function"},
{(const void*)w5511, "shopyard.js:7 function"},
{(const void*)w5525, "shoprudy.js:25 function"},
{(const void*)w5580, "shopcar.js:50 function"},
{(const void*)w5632, "shopunder.js:47 function"},
{(const void*)w5633, "shopunder.js:47 function"},
{(const void*)w5644, "shopollie.js:55 function"},
{(const void*)w5740, "shopdrive.js:40 function"},
{(const void*)w5759, "shopdrive.js:53 function"},
{(const void*)f5776, "shophome.js:53 sh3"}, {(const void*)w5776, "shophome.js:53 sh3"},
{(const void*)w5794, "shophome.js:63 function"},
{(const void*)w5962, "shopshed.js:259 view"},
{(const void*)f6018, "shoppaint.js:18 painter"},
{(const void*)w6043, "shopacts.js:18 at"},
{(const void*)w6108, "shopacts.js:105 function"},
{(const void*)w6221, "shopbig.js:31 at"},
{(const void*)w6241, "shopbig.js:54 function"},
{(const void*)w6302, "main.js:74 function"},
{(const void*)w6433, "draw.js:44 constructor"},
{(const void*)w6461, "draw.js:116 function"},
{(const void*)w6483, "draw.js:179 still"},
{(const void*)w6497, "draw.js:190 function"},
{(const void*)f6546, "dials2.js:6 drums"},
{(const void*)w6582, "dials2.js:72 function"},
{(const void*)w6690, "dials2.js:364 function"},
{(const void*)w6757, "dials.js:58 function"},
{(const void*)w6820, "dials.js:148 wood"},
{(const void*)w6867, "dials.js:265 back"},
{(const void*)w6902, "dials.js:339 wing"},
{(const void*)w7025, "dials.js:547 ink"},
{(const void*)w7041, "dials.js:585 bed3"},
{(const void*)w7110, "clocks.js:208 function"},
{(const void*)w7150, "clocks.js:268 function"},
{(const void*)w7180, "report.js:9 constructor"},
{(const void*)w7445, "water.js:57 function"},
{(const void*)w7476, "germanyview.js:29 function"},
{(const void*)w7528, "germanchurches.js:17 draw"},
{(const void*)w7533, "germanchurches.js:26 draw"},
{(const void*)w7612, "pumproofs.js:16 h"},
{(const void*)w7629, "pumproofs.js:35 inIndia"},
{(const void*)w7764, "alpsview.js:79 function"},
{(const void*)w7791, "alpsview.js:136 langlauf"},
{(const void*)w7952, "germanyland.js:59 quay"},
{(const void*)w8008, "germanyregions.js:18 species"},
{(const void*)w8023, "germanylittles.js:5 cyc"},
{(const void*)w8164, "roadcars.js:68 lorry"},
{(const void*)w8204, "roadhorn.js:66 function"},
{(const void*)w8256, "roadfast.js:75 hear"},
{(const void*)w8354, "roadroom.js:60 lean"},
{(const void*)w8366, "roadhand.js:11 function"},
{(const void*)w8420, "roadround.js:16 may"},
{(const void*)w8447, "traffic.js:46 fits"},
{(const void*)w8581, "figure.js:95 write"},
{(const void*)w8592, "figure.js:106 warrior"},
{(const void*)w8594, "figure.js:108 pushup"},
{(const void*)w8659, "wildkin.js:89 at3"},
{(const void*)w8661, "wildkin.js:92 iguanaReady"},
{(const void*)w8708, "roadside.js:53 rail"},
{(const void*)w8810, "stationkinds.js:42 diner"},
{(const void*)g9059, "stationplays.js:119 function"}, {(const void*)w9059, "stationplays.js:119 function"},
{(const void*)g9064, "stationplays.js:123 function"}, {(const void*)w9064, "stationplays.js:123 function"},
{(const void*)w9290, "stationlife.js:263 ball"},
{(const void*)w9316, "stationlife.js:267 blink"},
{(const void*)w9389, "carlines.js:69 lineTo"},
{(const void*)w9490, "carart.js:1331 function"},
{(const void*)w9542, "shopthings.js:1 basket"},
{(const void*)w9624, "roadage.js:71 strips"},
{(const void*)w9691, "roadage.js:151 function"},
{(const void*)w9722, "cloudpaint.js:94 calm"},
{(const void*)w9741, "cloudpaint.js:155 function"},
{(const void*)w9814, "weather.js:89 begin"},
{(const void*)f9983, "weatherview.js:146 wide4"},
{(const void*)w10373, "alpssights.js:82 function"},
{(const void*)f10391, "alpsvillage.js:5 mat5"}, {(const void*)w10391, "alpsvillage.js:5 mat5"},
{(const void*)f10408, "alpsvillage.js:18 X"}, {(const void*)w10408, "alpsvillage.js:18 X"},
{(const void*)w10555, "alpslittles.js:53 carver"},
{(const void*)w10592, "alps.js:49 species"},
{(const void*)w10611, "nevadaview.js:9 near5"},
{(const void*)w10643, "nevadaview.js:42 creosote"},
{(const void*)w10759, "nevadaview.js:341 sweptShop"},
{(const void*)w10768, "nevadaview.js:346 Y"},
{(const void*)w10803, "nevadaland.js:31 utahjuniper"},
{(const void*)w10814, "nevadaland.js:101 hue2"},
{(const void*)w10833, "nevadaland.js:148 cells2"},
{(const void*)w10847, "nevadaregions.js:6 dry"},
{(const void*)w10894, "lap.js:13 duster"},
{(const void*)w10922, "nevadasights.js:29 function"},
{(const void*)w10926, "nevadasights.js:36 function"},
{(const void*)w10943, "nevadasights.js:53 cliffhouse"},
{(const void*)w11049, "nevadalittles.js:12 day7"},
{(const void*)w11066, "nevadalittles.js:26 car"},
{(const void*)w11104, "nevadalittles.js:84 mapreaders"},
{(const void*)w11174, "nevadalittles.js:164 farmstand"},
{(const void*)w11224, "nevadacity.js:58 function"},
{(const void*)w11259, "nevada.js:4 day9"},
{(const void*)w11304, "africaplants.js:24 tuft"},
{(const void*)w11333, "africaplants.js:32 tuft"},
{(const void*)w11387, "africalittles.js:42 termites"},
{(const void*)w11403, "africalittles.js:51 springboks"},
{(const void*)w11444, "africalittles.js:84 barber"},
{(const void*)w11512, "africaview.js:55 function"},
{(const void*)f11560, "stalls.js:9 X"},
{(const void*)w11563, "stalls.js:14 function"},
{(const void*)w11612, "africamarket.js:23 function"},
{(const void*)w11616, "africamarket.js:27 kiosk"},
{(const void*)w11907, "asiaplaces.js:197 dawnballoons"},
{(const void*)w12067, "africaplaces.js:215 goattree"},
{(const void*)w12103, "africa.js:27 strand"},
{(const void*)w12117, "africa.js:60 species"},
{(const void*)w12216, "asiabazaar.js:72 function"},
{(const void*)w12359, "floridaview.js:185 function"},
{(const void*)w12445, "floridaview.js:282 cattle"},
{(const void*)w12504, "floridaplaces.js:142 function"},
{(const void*)w12693, "florida.js:9 key"},
{(const void*)w12792, "moonplace.js:44 domesNear"},
{(const void*)w12803, "moonstamp.js:16 box"},
{(const void*)w12805, "moonstamp.js:18 disc"},
{(const void*)w12910, "moontown.js:86 slide"},
{(const void*)w12930, "moontown.js:111 shed"},
{(const void*)w13017, "mooncity.js:244 function"},
{(const void*)w13028, "moonlockview.js:10 tone"},
{(const void*)w13037, "moonlockview.js:20 vents"},
{(const void*)w13070, "moonlockview.js:123 function"},
{(const void*)w13115, "moonstation.js:52 function"},
{(const void*)w13159, "dreamview.js:99 c4"},
{(const void*)w13165, "dreamview.js:109 function"},
{(const void*)w13278, "japankit.js:84 function"},
{(const void*)w13318, "japantokyo.js:5 turnOf"},
{(const void*)w13419, "japanplaces.js:37 factoryhall"},
{(const void*)w13560, "japanlittles.js:92 policebox"},
{(const void*)w13683, "japan.js:77 species"},
{(const void*)w13735, "stamps.js:34 pick"},
{(const void*)w13849, "roofs.js:117 hasWord"},
{(const void*)w13850, "steam.js:2 FAR7"},
{(const void*)w13998, "sites.js:119 crowdOn"},
{(const void*)w14011, "sites.js:137 function"},
{(const void*)w14047, "sites.js:189 up"},
{(const void*)w14062, "sites.js:226 function"},
{(const void*)w14099, "alive.js:18 paint"},
{(const void*)w14170, "moon.js:26 function"},
{(const void*)f14285, "moon.js:133 lp"},
{(const void*)w14323, "moon.js:155 function"},
{(const void*)w14448, "form3.js:73 lean2"},
{(const void*)w14460, "form3.js:100 function"},
{(const void*)w14527, "loose.js:43 flow"},
{(const void*)w14684, "scene.js:161 function"},
{(const void*)w14725, "scene.js:191 function"},
{(const void*)w14766, "scene.js:236 function"},
{(const void*)w14825, "scene.js:303 relight"},
{(const void*)f14877, "scene.js:374 wall5"},
{(const void*)w14930, "sky.js:73 bolt"},
{(const void*)w14959, "pen.js:40 function"},
{(const void*)w15066, "traffic.js:186 back"},
{(const void*)w15071, "traffic.js:195 first"},
{(const void*)w15076, "traffic.js:215 first"},
{(const void*)w15107, "traffic.js:263 back"},
{(const void*)w15263, "traffic.js:515 lid"},
{(const void*)w15276, "traffic.js:544 mirrorglass"},
{(const void*)w15344, "traffic.js:654 function"},
{(const void*)w15363, "traffic.js:670 nose"},
{(const void*)w15402, "eight.js:215 draw"},
{(const void*)w15426, "eight.js:489 bonnet"},
{(const void*)w15443, "v12.js:15 rear"},
{(const void*)w15466, "young.js:16 secOf"},
{(const void*)f15701, "icons.js:597 mesh3"},
{(const void*)w15772, "cars3.js:441 dash"},
{(const void*)w15785, "cars2.js:123 dash"},
{(const void*)w15794, "cars2.js:183 function"},
{(const void*)w15796, "cars2.js:190 function"},
{(const void*)w15825, "groupc.js:9 T44"},
{(const void*)w15842, "groupc.js:169 front"},
{(const void*)w15929, "out.js:6 add9"},
{(const void*)f16118, "moonview.js:89 quad2"},
{(const void*)w16184, "others.js:40 function"},
{(const void*)w16211, "fall.js:31 constructor"},
{(const void*)w16327, "view.js:142 lamps_"},
{(const void*)w16335, "view.js:149 shine_"},
{(const void*)w16400, "young.js:27 door"},
{(const void*)f16488, "cab.js:14 cut3"},
{(const void*)w16500, "cab.js:26 lights"},
{(const void*)w16714, "scene.js:585 extras"},
{(const void*)w16753, "scene.js:677 sparks"},
{(const void*)w16836, "ride.js:55 right"},
{(const void*)f16949, "garage.js:35 settle3"}, {(const void*)w16949, "garage.js:35 settle3"},
{(const void*)w16961, "garage.js:47 function"},
{(const void*)w17056, "crowd.js:228 may"},
{(const void*)w17078, "crowd.js:256 function"},
{(const void*)w17139, "surroundlife.js:36 function"},
{(const void*)w17154, "surroundlife.js:52 function"},
{(const void*)w17203, "surroundlife.js:103 function"},
{(const void*)w17286, "surroundlife.js:192 function"},
{(const void*)w17322, "surroundlife.js:210 function"},
{(const void*)w17358, "surround.js:56 function"},
{(const void*)w17436, "surround.js:138 function"},
{(const void*)w17483, "surround.js:177 clear"},
{(const void*)w17507, "surround.js:218 function"},
{(const void*)w17516, "surround.js:228 function"},
{(const void*)w17519, "surround.js:231 old3"},
{(const void*)w17547, "surround.js:273 vacuum"},
{(const void*)w17951, "venue.js:119 function"},
{(const void*)w18023, "roaddock.js:46 drift"},
{(const void*)w18173, "tilt.js:11 reset"},
{(const void*)w18195, "hello.js:18 function"},
{(const void*)w18221, "hello.js:42 lay"},
{(const void*)w18262, "pad.js:31 function"},
{(const void*)w18355, "story.js:110 none"},
{(const void*)w18416, "story.js:229 lines"},
{(const void*)w18424, "story.js:241 lines"},
{(const void*)w18431, "story.js:252 tease"},
{(const void*)w18606, "career.js:22 shuffle"},
{(const void*)w18630, "career.js:119 faultOf"},
{(const void*)w18649, "career.js:202 function"},
{(const void*)w18721, "career.js:319 function"},
{(const void*)w18784, "career.js:488 ok"},
{(const void*)w18936, "career.js:622 enter"},
{(const void*)w18974, "career.js:666 skyText"},
{(const void*)w18983, "career.js:692 function"},
{(const void*)w19071, "career.js:1000 function"},
{(const void*)w19082, "career.js:1006 function"},
{(const void*)w19100, "career.js:1009 function"},
{(const void*)w19295, "shoprudy.js:72 function"},
{(const void*)f19316, "shopcar.js:28 sheet10"},
{(const void*)w19400, "shopollie.js:1 lift"},
{(const void*)w19429, "shopollie.js:13 rest3"},
{(const void*)w19501, "shopollie.js:115 function"},
{(const void*)w19578, "shopollie.js:192 function"},
{(const void*)w19618, "shopdrive.js:4 rng4"},
{(const void*)w19663, "shophome.js:6 fits2"},
{(const void*)w19706, "shophome.js:85 function"},
{(const void*)w19748, "shophome.js:128 door3"},
{(const void*)w19757, "shophome.js:132 function"},
{(const void*)w19849, "shopshed.js:80 key"},
{(const void*)w19860, "shopshed.js:94 what"},
{(const void*)w20163, "shopsound.js:55 drop"},
{(const void*)w20187, "shop.js:33 view"},
{(const void*)w20194, "shop.js:45 where"},
{(const void*)w20219, "shop.js:61 function"},
{(const void*)w20265, "shop.js:110 extras"},
{(const void*)w20281, "shopview.js:16 constructor"},
{(const void*)w20426, "shopfilm.js:41 function"},
{(const void*)w20433, "shopfilm.js:45 close"},
{(const void*)w20542, "firstevening.js:26 function"},
{(const void*)w20649, "firstevening.js:186 function"},
{(const void*)w20665, "tin.js:16 function"},
{(const void*)w20709, "tin.js:104 stacks"},
{(const void*)w20795, "weekcard.js:58 sheeted"},
{(const void*)f20847, "weekcard.js:111 him2"},
{(const void*)w20889, "weekcard.js:138 live"},
{(const void*)w20920, "weekcard.js:156 function"},
{(const void*)w21018, "storyart.js:32 function"},
{(const void*)w21133, "storyart.js:113 back"},
{(const void*)w21215, "storyart.js:148 function"},
{(const void*)w21251, "storyart.js:177 live"},
{(const void*)w21396, "storyart.js:228 over"},
{(const void*)w21420, "storyart.js:254 has"},
{(const void*)w21645, "careerview.js:254 here"},
{(const void*)w21679, "storyvoice.js:29 stop"},
{(const void*)w21720, "main.js:96 mutedHere"},
{(const void*)w21856, "main.js:305 showEar"},
{(const void*)w22055, "main.js:491 open9"},
{(const void*)w22131, "main.js:657 chips"},
{(const void*)w22138, "main.js:670 function"},
{(const void*)endOf18, nullptr}};
extern const size_t PLACED18 = sizeof PLACES18 / sizeof(Place);
