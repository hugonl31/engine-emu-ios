#include "game.hpp"
// cell3 423
Value f5(Value c2_7632, Value w_7626, Value x_7619) { 
return ((less(c2_7632, TX(10), 3) && less(c2_7632, TX(14), 2)) ? w_7626 : get(({ const Value t63 = x_7619; ({ const Value t64[] = {c2_7632}; invoke(t63, NM(28), SITE(53), t64, uint32_t(1)); }); }), NM(29), SITE(54)));
}
// function 12774
Value w208(const Call& c) { (void)c;     Value R5_9237 = c[0]; 
return Value((truthy(get(R5_9237, NM(64), SITE(1736))) ? 1.0 : 0.0));
}
// h4 18190
Value f291(double q2_9902, Value sd_9885, Value o_9880) { Globals& G = *now_; 
return ({ const Value t4110[] = {sd_9885, Value((763.0 + q2_9902)), get(o_9880, NM(141), SITE(2630)), get(o_9880, NM(146), SITE(2631))}; call(G.hash_260, undefined, t4110, uint32_t(4)); });
}
// function 20742
Value w377(const Call& c) { (void)c;     Value a2_10456 = c[0]; Value b_10457 = c[1]; 
return Value((num(a2_10456) - num(b_10457)));
}
// windAt 20907
Value f461(Value s2_10720, Value t_10721, Box* of3_10160, Box* seed2_10105, Box* blend4_10150, Box* REG_10108, Box* find2_10146, Box* EDGE6_10149, Box* here3_10145, Box* journeys9_10115, Box* JOURNEYS_10109, Box* N8_10123, Box* chapters_10117, Box* build9_10141) { Globals& G = *now_; 
Value W9_10722 = f451(s2_10720, Value(function(w462, "", 1, {}, 2)), blend4_10150, REG_10108, find2_10146, EDGE6_10149, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141); double slow5_10723 = (0.75 + (0.55 * num(({ const Value t5602[] = {seed2_10105->v, Value(81.0), Value(({ double t5603 = (num(s2_10720) / 30000.0); (t5603 + (num(t_10721) * 0.4)); }))}; call(G.noise_261, undefined, t5602, uint32_t(3)); })))); double v_10724 = (num(W9_10722) * (slow5_10723 + (0.18 * num(({ const Value t5604[] = {seed2_10105->v, Value(82.0), Value((num(t_10721) * 220.0))}; call(G.noise_261, undefined, t5604, uint32_t(3)); }))))); double dir_10725 = ({ double t5607 = (250.0 * G.RAD2_799); (t5607 + (num(({ const Value t5605[] = {seed2_10105->v, Value(83.0), Value(({ double t5606 = (num(s2_10720) / 90000.0); (t5606 + (num(t_10721) * 0.12)); }))}; call(G.noise_261, undefined, t5605, uint32_t(3)); })) * 1.6)); });
return listed({Value(Jmax(0.2, v_10724)), Value(dir_10725), Value((num(W9_10722) * slow5_10723))});
}
Value w461(const Call& c) { (void)c; Box* of3_10160 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* blend4_10150 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_10108 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* find2_10146 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* EDGE6_10149 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_10145 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* N8_10123 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* chapters_10117 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* build9_10141 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f461(c[0], c[1], of3_10160, seed2_10105, blend4_10150, REG_10108, find2_10146, EDGE6_10149, here3_10145, journeys9_10115, JOURNEYS_10109, N8_10123, chapters_10117, build9_10141)); }
// on13 28136
Value f708(Value w2_12605, Value o_12606) { if (missing(o_12606)) o_12606 = Value(0.0); 
Value x_12607 = (less(lengthOf(w2_12605, SITE(6438)), Value(1.0), 1) ? ({ const Value t9762 = w2_12605; ({ const Value t9763[] = {Value(function(w709, "", 1, {o_12606}, 2))}; invoke(t9762, NM(16), SITE(6437), t9763, uint32_t(1)); }); }) : listed({Value((num(add(({ const Value t9767 = ({ Value t9765; t9765 = ({ const Value t9766 = element(w2_12605, 0.0); if (t9766.none()) goto L9764; element(t9766, 0.0); }); L9764: t9765; }); !t9767.none() ? t9767 : Value(0.0); }), o_12606)) - 0.6)), add(add(({ const Value t9771 = ({ Value t9769; t9769 = ({ const Value t9770 = element(w2_12605, 0.0); if (t9770.none()) goto L9768; element(t9770, 0.0); }); L9768: t9769; }); !t9771.none() ? t9771 : Value(0.0); }), o_12606), Value(0.6))}));
return listed({({ const Value t9772 = global(NM(14), SITE(6439)); ({ Arr* t9773 = array(1); spread(t9773, x_12607); const Value t9773r = invoke(t9772, NM(252), SITE(6440), t9773->a, uint32_t(t9773->n)); keep(t9773); t9773r; }); }), ({ const Value t9774 = global(NM(14), SITE(6441)); ({ Arr* t9775 = array(1); spread(t9775, x_12607); const Value t9775r = invoke(t9774, NM(251), SITE(6442), t9775->a, uint32_t(t9775->n)); keep(t9775); t9775r; }); })});
}
// function 29300
Value w740(const Call& c) { (void)c;   const double s2_12879 = num(c.fn->held_()[0]);  Value i_12880 = c[0]; 
return ({ const bool t10479 = ((equal(get(i_12880, NM(57), SITE(7076)), TX(41)) || equal(get(i_12880, NM(57), SITE(7077)), TX(42))) || ((((equal(get(i_12880, NM(57), SITE(7078)), TX(228)) || equal(get(i_12880, NM(57), SITE(7079)), TX(207))) || equal(get(i_12880, NM(57), SITE(7080)), TX(61))) || equal(get(i_12880, NM(57), SITE(7081)), TX(205))) && (std::fabs((num(get(i_12880, NM(78), SITE(7082))) - s2_12879)) < 7.0))); t10479 ? Value(t10479) : ({ const Value t10478 = ({ const Value t10477 = ({ const Value t10476 = get(i_12880, NM(76), SITE(7083)); !truthy(t10476) ? t10476 : Value(!equal(get(i_12880, NM(57), SITE(7084)), TX(204))); }); !truthy(t10477) ? t10477 : Value((s2_12879 > (num(get(i_12880, NM(78), SITE(7085))) - 20.0))); }); !truthy(t10478) ? t10478 : Value(less(Value(s2_12879), add(get(i_12880, NM(76), SITE(7086)), Value(20.0)), 0)); }); });
}
// function 33530
Value w790(const Call& c) { (void)c;   const Value kit5_13193 = c.fn->held_()[0]; const Value o_13163 = c.fn->held_()[1]; const Value Rh_13208 = c.fn->held_()[2]; const Value L3_13199 = c.fn->held_()[3];   
return f794(kit5_13193, get(o_13163, NM(58), SITE(7787)), Rh_13208, false, L3_13199);
}
// gongs 34131
Value w877(const Call& c) { (void)c;   const Value tint4_13327 = c.fn->held_()[0]; const Value disc_13331 = c.fn->held_()[1]; const Value line9_13328 = c.fn->held_()[2]; const Value c2_13324 = c.fn->held_()[3]; const Value w_13325 = c.fn->held_()[4]; const Value area5_13330 = c.fn->held_()[5];   
(void)({ Value t12106 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.2), Value(0.5)})}); f796(t12106, 0.03, ({ const Value t12105[] = {TX(755)}; call(tint4_13327, undefined, t12105, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)({ Value t12108 = listed({listed({Value(0.66), Value(0.02)}), listed({Value(0.66), Value(0.5)})}); f796(t12108, 0.03, ({ const Value t12107[] = {TX(755)}; call(tint4_13327, undefined, t12107, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)f795(Value(0.12), Value(0.46), 0.62, 0.1, ({ const Value t12109[] = {TX(756)}; call(tint4_13327, undefined, t12109, uint32_t(1)); }), undefined, area5_13330);
{ double i_13393 = 0.0;
for (; (i_13393 < 4.0); (i_13393 = (i_13393 + 1.0))) {
(void)({ const Value t12111[] = {Value((0.2 + (i_13393 * 0.15))), Value(0.6), Value(0.065), ({ const Value t12112[] = {TX(757)}; call(tint4_13327, undefined, t12112, uint32_t(1)); })}; call(disc_13331, undefined, t12111, uint32_t(4)); });
} }
return undefined;
}
// dim15 39827
Value f1139(Value q2_15219, Value css12_15196, Value L3_15198, Value mixc17_15197) { 
return ({ const Value t17778[] = {f1138(({ const Value t17779 = L3_15198; ({ const Value t17780[] = {q2_15219}; invoke(t17779, NM(297), SITE(11627), t17780, uint32_t(1)); }); }), mixc17_15197, L3_15198)}; call(css12_15196, undefined, t17778, uint32_t(1)); });
}
// function 40479
static Sleeper g1202(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15424 = c[0]; 
Value a2_15425 = ({ const Value t18754 = S37_15424; ({ const Value t18755[] = {({ Obj* t18756 = object(7); copyInto(t18756, ({ const Value t18757 = S37_15424; ({ const Value t18758[] = {TX(40)}; invoke(t18757, NM(696), SITE(12131), t18758, uint32_t(1)); }); })); t18756->put(NM(104), Value(2.0)); t18756->put(NM(105), TX(1296)); t18756->put(NM(810), TX(650)); t18756->put(NM(94), Value(1.0)); t18756->put(NM(165), Value(2.0)); t18756->put(NM(58), ({ 0.0; undefined; })); Value{t18756}; }), TX(13)}; invoke(t18754, NM(1064), SITE(12132), t18755, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18759 = a2_15425; ({ const Value t18760[] = {Value((num(get(S37_15424, NM(7), SITE(12133))) - 1.5)), get(S37_15424, NM(139), SITE(12134))}; invoke(t18759, NM(1062), SITE(12135), t18760, uint32_t(2)); }); })});
(void)({ const double t18761 = 1.0; set(a2_15425, NM(145), Value(t18761), SITE(12136)); t18761; });
(void)({ const Value t18763 = ({ const Value t18762 = TX(1085); set(a2_15425, NM(144), t18762, SITE(12137)); t18762; }); set(a2_15425, NM(487), t18763, SITE(12138)); t18763; });
Value h4_15426 = ({ const Value t18764 = S37_15424; ({ const Value t18765[] = {TX(648), Value((num(get(S37_15424, NM(7), SITE(12139))) - 0.9)), get(S37_15424, NM(139), SITE(12140))}; invoke(t18764, NM(684), SITE(12141), t18765, uint32_t(3)); }); });
{ double i_15427 = 0.0;
for (; (i_15427 < 3.0); (i_15427 = (i_15427 + 1.0))) {
{
(void)({ const Value t18767 = S37_15424; ({ const Value t18768[] = {TX(1058), Value((-10.0)), a2_15425}; invoke(t18767, NM(1048), SITE(12142), t18768, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18769 = S37_15424; ({ const Value t18770[] = {({ const Value t18771 = S37_15424; ({ const Value t18772[] = {Value(9.0), Value(13.0)}; invoke(t18771, NM(146), SITE(12143), t18772, uint32_t(2)); }); })}; invoke(t18769, NM(1001), SITE(12144), t18770, uint32_t(1)); }); })});
}
} }
(void)({ const bool t18773 = true; set(h4_15426, NM(1070), Value(t18773), SITE(12145)); t18773; });
(void)({ const double t18774 = 0.0; set(a2_15425, NM(487), Value(t18774), SITE(12146)); t18774; });
(void)({ const Value t18775 = S37_15424; ({ const Value t18776[] = {TX(1297), Value((-18.0)), a2_15425}; invoke(t18775, NM(1048), SITE(12147), t18776, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18777 = a2_15425; ({ const Value t18778[] = {TX(1241), Value(2.4)}; invoke(t18777, NM(1066), SITE(12148), t18778, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18779 = a2_15425; ({ const Value t18780[] = {Value((-1.0))}; invoke(t18779, NM(581), SITE(12149), t18780, uint32_t(1)); }); })});
co_return undefined;
}
Value w1202(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1202(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 40582
Value w1218(const Call& c) { (void)c;     Value S37_15460 = c[0]; 
return ({ const Value t18941 = S37_15460; ({ const Value t18942[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t18941, NM(1063), SITE(12265), t18942, uint32_t(3)); }); });
}
// function 40780
Value w1249(const Call& c) { (void)c;   const Value S37_15516 = c.fn->held_()[0];  Value a2_15523 = c[0]; 
const Value t19381 = listOf(f1248(S37_15516)); Value p_15524 = element(t19381, 0.0); Value q2_15525 = element(t19381, 1.0);
return ({ const Value t19382 = a2_15523; ({ const Value t19383[] = {p_15524, ({ const Value t19384 = S37_15516; ({ const Value t19385[] = {Value(5.0), Value(10.0)}; invoke(t19384, NM(146), SITE(12567), t19385, uint32_t(2)); }); }), made(SHAPE(140), {q2_15525})}; invoke(t19382, NM(1066), SITE(12568), t19383, uint32_t(3)); }); });
}
// function 41091
Value w1307(const Call& c) { (void)c;     Value a2_15640 = c[0]; 
return ({ const Value t20051 = a2_15640; ({ const Value t20052[] = {Value(1.0)}; invoke(t20051, NM(581), SITE(13047), t20052, uint32_t(1)); }); });
}
// takeAway 41409
static Sleeper g1355(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15746 = c[0]; Value c2_15747 = c[1]; Value l_15748 = c[2]; Value v_15749 = c[3]; 
(void)(co_await Each{({ const Value t20724 = S37_15746; ({ Arr* t20725 = array(2); spread(t20725, ({ const Value t20726 = l_15748; ({ const Value t20727[] = {Value(function(w1356, "", 2, {S37_15746, v_15749}, 2))}; invoke(t20726, NM(16), SITE(13487), t20727, uint32_t(1)); }); })); t20725->push(({ const Value t20728 = Value(function(w1358, "", 0, {c2_15747, v_15749}, 0)); call(t20728, undefined, nullptr, uint32_t(0)); })); const Value t20725r = invoke(t20724, NM(300), SITE(13488), t20725->a, uint32_t(t20725->n)); keep(t20725); t20725r; }); })});
(void)({ const Value t20729 = S37_15746; ({ const Value t20730[] = {TX(1397), Value((-12.0)), v_15749}; invoke(t20729, NM(1048), SITE(13489), t20730, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20731 = c2_15747; ({ const Value t20732[] = {TX(1060), Value(3.5), made(SHAPE(140), {TX(68)})}; invoke(t20731, NM(1066), SITE(13490), t20732, uint32_t(3)); }); })});
(void)({ const Value t20733 = S37_15746; ({ const Value t20734[] = {TX(1398), Value((-18.0)), c2_15747}; invoke(t20733, NM(1048), SITE(13491), t20734, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20735 = v_15749; ({ const Value t20736[] = {c2_15747, Value(0.2)}; invoke(t20735, NM(1073), SITE(13492), t20736, uint32_t(2)); }); })});
(void)({ const Value t20737 = v_15749; invoke(t20737, NM(1074), SITE(13493), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t20738 = S37_15746; ({ const Value t20739[] = {Value(1.4)}; invoke(t20738, NM(1001), SITE(13494), t20739, uint32_t(1)); }); })});
if (!truthy(get(v_15749, NM(73), SITE(13495)))) {
(void)({ const Value t20741 = ({ const Value t20740[] = {S37_15746, TX(1393), v_15749, made(SHAPE(262), {Value(1.5)})}; call(G.ride3_1479, undefined, t20740, uint32_t(4)); }); set(v_15749, NM(73), t20741, SITE(13496)); t20741; });
}
(void)({ const Value t20742 = S37_15746; ({ const Value t20743[] = {TX(1062), Value((-12.0)), v_15749}; invoke(t20742, NM(1048), SITE(13497), t20743, uint32_t(3)); }); });
(void)({ const Value t20744 = v_15749; invoke(t20744, NM(1075), SITE(13498), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1355(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1355(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41696
static Sleeper g1391(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15832 = c[0]; 
Value v_15833 = (co_await Each{({ const Value t21453 = S37_15832; ({ const Value t21454[] = {made(SHAPE(277), {TX(1439)})}; invoke(t21453, NM(1072), SITE(13939), t21454, uint32_t(1)); }); })});
if (!truthy(v_15833)) {
co_return undefined;
}
Value a2_15834 = ({ const Value t21455 = v_15833; ({ const Value t21456[] = {TX(1008)}; invoke(t21455, NM(581), SITE(13940), t21456, uint32_t(1)); }); });
(void)({ const Value t21457 = S37_15832; ({ const Value t21458[] = {({ const Value t21459 = a2_15834; ({ const Value t21460[] = {Value(16.0)}; invoke(t21459, NM(388), SITE(13941), t21460, uint32_t(1)); }); })}; invoke(t21457, NM(343), SITE(13942), t21458, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21461 = S37_15832; ({ const Value t21462[] = {Value(9.0)}; invoke(t21461, NM(1001), SITE(13943), t21462, uint32_t(1)); }); })});
Value off3_15835 = ({ const Value t21463 = S37_15832; ({ const Value t21464[] = {TX(1459), v_15833, Value((-12.0))}; invoke(t21463, NM(1079), SITE(13944), t21464, uint32_t(3)); }); }); Value b_15836 = ({ const Value t21465 = S37_15832; ({ const Value t21466[] = {TX(1460), get(v_15833, NM(7), SITE(13945)), Value((num(get(v_15833, NM(139), SITE(13946))) - 0.1)), made(SHAPE(283), {Value(((num(get(v_15833, NM(59), SITE(13947))) / 2.0) - 0.3))})}; invoke(t21465, NM(684), SITE(13948), t21466, uint32_t(4)); }); }); Value n3_15837 = ({ const Value t21467 = S37_15832; ({ const Value t21468[] = {TX(1008), ({ const Value t21469 = S37_15832; ({ const Value t21470[] = {TX(13), TX(9)}; invoke(t21469, NM(1063), SITE(13949), t21470, uint32_t(2)); }); })}; invoke(t21467, NM(1064), SITE(13950), t21468, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21471 = n3_15837; ({ const Value t21472[] = {Value((num(get(v_15833, NM(653), SITE(13951))) - 1.5)), get(v_15833, NM(115), SITE(13952))}; invoke(t21471, NM(1062), SITE(13953), t21472, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21473 = n3_15837; ({ const Value t21474[] = {TX(354), Value(4.0)}; invoke(t21473, NM(1066), SITE(13954), t21474, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21475 = n3_15837; ({ const Value t21476[] = {TX(1114), Value(2.0)}; invoke(t21475, NM(1066), SITE(13955), t21476, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21477 = S37_15832; ({ const Value t21478[] = {Value(function(w1392, "", 0, {a2_15834}, 2)), Value(40.0)}; invoke(t21477, NM(1077), SITE(13956), t21478, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21479 = a2_15834; ({ const Value t21480[] = {add(get(v_15833, NM(7), SITE(13957)), Value(0.6)), get(v_15833, NM(115), SITE(13958)), made(SHAPE(240), {Value(true)})}; invoke(t21479, NM(1062), SITE(13959), t21480, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21481 = a2_15834; ({ const Value t21482[] = {TX(800), Value(1.2), made(SHAPE(231), {Value((-1.0))})}; invoke(t21481, NM(1066), SITE(13960), t21482, uint32_t(3)); }); })});
(void)call(off3_15835, undefined, nullptr, uint32_t(0));
(void)({ const bool t21483 = true; set(b_15836, NM(1070), Value(t21483), SITE(13961)); t21483; });
(void)({ const Value t21484 = S37_15832; ({ const Value t21485[] = {TX(1461), Value((-14.0)), v_15833}; invoke(t21484, NM(1048), SITE(13962), t21485, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21486 = S37_15832; ({ const Value t21487[] = {({ const Value t21488 = a2_15834; ({ const Value t21489[] = {TX(1114), Value(2.0)}; invoke(t21488, NM(1066), SITE(13963), t21489, uint32_t(2)); }); }), ({ const Value t21490 = n3_15837; ({ const Value t21491[] = {TX(1273), Value(2.0)}; invoke(t21490, NM(1066), SITE(13964), t21491, uint32_t(2)); }); })}; invoke(t21486, NM(300), SITE(13965), t21487, uint32_t(2)); }); })});
(void)({ const Value t21492 = S37_15832; ({ const Value t21493[] = {({ const Value t21494 = n3_15837; invoke(t21494, NM(581), SITE(13966), nullptr, uint32_t(0)); })}; invoke(t21492, NM(343), SITE(13967), t21493, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21495 = v_15833; ({ const Value t21496[] = {a2_15834}; invoke(t21495, NM(1073), SITE(13968), t21496, uint32_t(1)); }); })});
(void)({ const Value t21497 = v_15833; invoke(t21497, NM(1074), SITE(13969), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t21498 = S37_15832; ({ const Value t21499[] = {Value(1.4)}; invoke(t21498, NM(1001), SITE(13970), t21499, uint32_t(1)); }); })});
(void)({ const Value t21500 = v_15833; invoke(t21500, NM(1075), SITE(13971), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1391(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1391(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42580
Value w1491(const Call& c) { (void)c;     Value q2_16050 = c[0]; Value i_16051 = c[1]; 
return Value(({ const double t23308 = (truthy(i_16051) ? (-1.0) : 1.0); set(q2_16050, NM(145), Value(t23308), SITE(15267)); t23308; }));
}
// function 43047
static Sleeper g1547(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16204 = c[0]; 
Value l_16205 = ({ const Value t24188 = listed({Value(0.0), Value(1.0)}); ({ const Value t24189[] = {Value(function(w1548, "", 1, {S37_16204}, 2))}; invoke(t24188, NM(16), SITE(15797), t24189, uint32_t(1)); }); }); Value b_16206 = ({ const Value t24190 = l_16205; ({ const Value t24191[] = {Value(function(w1549, "", 2, {S37_16204}, 2))}; invoke(t24190, NM(16), SITE(15798), t24191, uint32_t(1)); }); });
Box* on13_16207 = box(Value(true));
(void)({ const Value t24192 = S37_16204; ({ const Value t24193[] = {({ const Value t24194 = Value(function(w1550, "", 0, {Value(reinterpret_cast<uint64_t>(on13_16207), 0), l_16205, b_16206}, 0)); call(t24194, undefined, nullptr, uint32_t(0)); })}; invoke(t24192, NM(343), SITE(15799), t24193, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24195 = S37_16204; ({ Arr* t24196 = array(1); spread(t24196, ({ const Value t24197 = l_16205; ({ const Value t24198[] = {Value(function(w1552, "", 2, {S37_16204}, 2))}; invoke(t24197, NM(16), SITE(15800), t24198, uint32_t(1)); }); })); const Value t24196r = invoke(t24195, NM(300), SITE(15801), t24196->a, uint32_t(t24196->n)); keep(t24196); t24196r; }); })});
(void)(on13_16207->v = Value(false));
(void)(co_await Each{({ const Value t24199 = S37_16204; ({ const Value t24200[] = {({ const Value t24201 = element(l_16205, 0.0); ({ const Value t24202[] = {TX(998), Value(6.0), made(SHAPE(140), {TX(1136)})}; invoke(t24201, NM(1066), SITE(15802), t24202, uint32_t(3)); }); }), ({ const Value t24203 = element(l_16205, 1.0); ({ const Value t24204[] = {TX(1055), Value(6.0)}; invoke(t24203, NM(1066), SITE(15803), t24204, uint32_t(2)); }); })}; invoke(t24199, NM(300), SITE(15804), t24200, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24205 = S37_16204; ({ const Value t24206[] = {({ const Value t24207 = element(l_16205, 0.0); ({ const Value t24208[] = {TX(999), Value(9.0), made(SHAPE(140), {TX(1368)})}; invoke(t24207, NM(1066), SITE(15805), t24208, uint32_t(3)); }); }), ({ const Value t24209 = element(l_16205, 1.0); ({ const Value t24210[] = {TX(1385), Value(9.0)}; invoke(t24209, NM(1066), SITE(15806), t24210, uint32_t(2)); }); })}; invoke(t24205, NM(300), SITE(15807), t24206, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24211[] = {S37_16204, element(l_16205, 0.0), element(l_16205, 1.0), Value(10.0)}; call(G.chat_6633, undefined, t24211, uint32_t(4)); })});
(void)(on13_16207->v = Value(true));
(void)({ const Value t24212 = S37_16204; ({ const Value t24213[] = {({ const Value t24214 = Value(function(w1553, "", 0, {Value(reinterpret_cast<uint64_t>(on13_16207), 0), l_16205, b_16206}, 0)); call(t24214, undefined, nullptr, uint32_t(0)); })}; invoke(t24212, NM(343), SITE(15808), t24213, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24215 = S37_16204; ({ Arr* t24216 = array(1); spread(t24216, ({ const Value t24217 = l_16205; ({ const Value t24218[] = {Value(function(w1555, "", 1, {}, 2))}; invoke(t24217, NM(16), SITE(15809), t24218, uint32_t(1)); }); })); const Value t24216r = invoke(t24215, NM(300), SITE(15810), t24216->a, uint32_t(t24216->n)); keep(t24216); t24216r; }); })});
(void)(on13_16207->v = Value(false));
(void)({ const Value t24219 = b_16206; ({ const Value t24220[] = {Value(function(w1556, "", 1, {}, 2))}; invoke(t24219, NM(21), SITE(15811), t24220, uint32_t(1)); }); });
co_return undefined;
}
Value w1547(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1547(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// stone2 48925
Value f1785(Value K_17193, Value x_17194, double y_17195, double m3_17196, Value n3_17197, Value a2_17198, Value txt_17199) { 
const Value t28585 = K_17193; needObject(t28585); Value c2_17200 = get(t28585, NM(160), SITE(19009)); Value css12_17201 = get(t28585, NM(263), SITE(19010)); Value mixc17_17202 = get(t28585, NM(264), SITE(19011)); Value L3_17203 = get(t28585, NM(192), SITE(19012)); double k_17204 = (m3_17196 * 1.5); double w_17205 = (0.44 * k_17204); double b_17206 = (0.5 * k_17204); double R5_17207 = (w_17205 / 2.0); Value pale2_17208 = ({ const Value t28586[] = {({ const Value t28587[] = {get(L3_17203, NM(79), SITE(19013)), listed({Value(236.0), Value(236.0), Value(230.0)}), Value((0.2 + (0.8 * num(a2_17198))))}; call(mixc17_17202, undefined, t28587, uint32_t(3)); })}; call(css12_17201, undefined, t28586, uint32_t(1)); }); Value red_17209 = ({ const Value t28588[] = {({ const Value t28589[] = {get(L3_17203, NM(79), SITE(19014)), listed({Value(196.0), Value(44.0), Value(36.0)}), Value((0.2 + (0.8 * num(a2_17198))))}; call(mixc17_17202, undefined, t28589, uint32_t(3)); })}; call(css12_17201, undefined, t28588, uint32_t(1)); }); Value rim4_17210 = ({ const Value t28590[] = {({ const Value t28591[] = {get(L3_17203, NM(79), SITE(19015)), listed({Value(70.0), Value(72.0), Value(70.0)}), Value(0.6)}; call(mixc17_17202, undefined, t28591, uint32_t(3)); }), Value(0.8)}; call(css12_17201, undefined, t28590, uint32_t(2)); });
(void)({ const Value t28592 = pale2_17208; set(c2_17200, NM(27), t28592, SITE(19016)); t28592; });
(void)({ const Value t28593 = c2_17200; ({ const Value t28594[] = {Value((num(x_17194) - R5_17207)), Value((y_17195 - b_17206)), Value(w_17205), Value((b_17206 + 1.0))}; invoke(t28593, NM(46), SITE(19017), t28594, uint32_t(4)); }); });
(void)({ const Value t28595 = red_17209; set(c2_17200, NM(27), t28595, SITE(19018)); t28595; });
(void)({ const Value t28596 = c2_17200; invoke(t28596, NM(180), SITE(19019), nullptr, uint32_t(0)); });
(void)({ const Value t28597 = c2_17200; ({ const Value t28598[] = {x_17194, Value((y_17195 - b_17206)), Value(R5_17207), Value(M_PI), Value(0.0)}; invoke(t28597, NM(196), SITE(19020), t28598, uint32_t(5)); }); });
(void)({ const Value t28599 = c2_17200; invoke(t28599, NM(185), SITE(19021), nullptr, uint32_t(0)); });
(void)({ const Value t28600 = c2_17200; invoke(t28600, NM(182), SITE(19022), nullptr, uint32_t(0)); });
(void)({ const Value t28601 = rim4_17210; set(c2_17200, NM(179), t28601, SITE(19023)); t28601; });
(void)({ const double t28602 = 0.8; set(c2_17200, NM(183), Value(t28602), SITE(19024)); t28602; });
(void)({ const Value t28603 = c2_17200; invoke(t28603, NM(180), SITE(19025), nullptr, uint32_t(0)); });
(void)({ const Value t28604 = c2_17200; ({ const Value t28605[] = {Value((num(x_17194) - R5_17207)), Value(y_17195)}; invoke(t28604, NM(187), SITE(19026), t28605, uint32_t(2)); }); });
(void)({ const Value t28606 = c2_17200; ({ const Value t28607[] = {Value((num(x_17194) - R5_17207)), Value((y_17195 - b_17206))}; invoke(t28606, NM(186), SITE(19027), t28607, uint32_t(2)); }); });
(void)({ const Value t28608 = c2_17200; ({ const Value t28609[] = {x_17194, Value((y_17195 - b_17206)), Value(R5_17207), Value(M_PI), Value(0.0)}; invoke(t28608, NM(196), SITE(19028), t28609, uint32_t(5)); }); });
(void)({ const Value t28610 = c2_17200; ({ const Value t28611[] = {add(x_17194, Value(R5_17207)), Value(y_17195)}; invoke(t28610, NM(186), SITE(19029), t28611, uint32_t(2)); }); });
(void)({ const Value t28612 = c2_17200; invoke(t28612, NM(184), SITE(19030), nullptr, uint32_t(0)); });
(void)({ const Value t28613[] = {n3_17197, x_17194, Value((y_17195 - (b_17206 * 0.36))), ({ const Value t28614[] = {listed({Value(20.0), Value(22.0), Value(24.0)}), Value((0.4 + (0.6 * num(a2_17198))))}; call(css12_17201, undefined, t28614, uint32_t(2)); }), Value(Jmin((w_17205 / (0.58 * num(lengthOf(Value(toStr(n3_17197)), SITE(19031))))), (b_17206 * 0.62))), Value(700.0)}; call(txt_17199, undefined, t28613, uint32_t(6)); });
(void)({ const Value t28615[] = {TX(646), x_17194, Value(((y_17195 - b_17206) - (R5_17207 * 0.18))), ({ const Value t28616[] = {listed({Value(246.0), Value(246.0), Value(242.0)}), Value((0.4 + (0.6 * num(a2_17198))))}; call(css12_17201, undefined, t28616, uint32_t(2)); }), Value((R5_17207 * 0.8)), Value(700.0)}; call(txt_17199, undefined, t28615, uint32_t(6)); });
return undefined;
}
// above 50388
Value f1807(Value K_17578, double on13_17579, Value rain2_17580) { Globals& G = *now_; 
if ((on13_17579 < 0.02)) {
return undefined;
}
const Value t29130 = K_17578; needObject(t29130); Value c2_17581 = get(t29130, NM(160), SITE(19126)); Value css12_17582 = get(t29130, NM(263), SITE(19127)); Value mixc17_17583 = get(t29130, NM(264), SITE(19128)); Value L3_17584 = get(t29130, NM(192), SITE(19129)); Value box10_17585 = get(t29130, NM(113), SITE(19130)); Value right_17586 = get(t29130, NM(327), SITE(19131)); Value yh_17587 = get(t29130, NM(776), SITE(19132)); Value el2_17588 = get(L3_17584, NM(350), SITE(19133)); Value P15_17589 = ({ const Value t29131[] = {K_17578}; call(G.place2_1666, undefined, t29131, uint32_t(1)); }); Value up6_17590 = ({ const Value t29132[] = {el2_17588, Value((-5.0)), Value(6.0)}; call(G.ease_259, undefined, t29132, uint32_t(3)); }); double low9_17591 = ({ Value t29135 = ({ const Value t29133[] = {el2_17588, Value((-5.0)), Value(0.0)}; call(G.ease_259, undefined, t29133, uint32_t(3)); }); (num(t29135) * (1.0 - num(({ const Value t29134[] = {el2_17588, Value(7.0), Value(17.0)}; call(G.ease_259, undefined, t29134, uint32_t(3)); })))); }); double w_17592 = (num(right_17586) - num(get(box10_17585, NM(7), SITE(19134)))); double dim15_17593 = (1.0 - (0.55 * num(rain2_17580)));
Value base10_17594 = ({ const Value t29136[] = {({ const Value t29137 = L3_17584; ({ const Value t29138[] = {Value(0.0), Value(22.0)}; invoke(t29137, NM(347), SITE(19135), t29138, uint32_t(2)); }); }), listed({Value(226.0), Value(231.0), Value(234.0)}), Value((((0.62 * num(up6_17590)) * dim15_17593) * (1.0 - (0.5 * low9_17591))))}; call(mixc17_17583, undefined, t29136, uint32_t(3)); }); Value hor_17595 = ({ const Value t29139[] = {({ const Value t29140[] = {({ const Value t29141 = L3_17584; ({ const Value t29142[] = {Value(0.0), Value(3.0)}; invoke(t29141, NM(347), SITE(19136), t29142, uint32_t(2)); }); }), base10_17594, Value(0.4)}; call(mixc17_17583, undefined, t29140, uint32_t(3)); }), get(L3_17584, NM(262), SITE(19137)), Value(((0.16 * low9_17591) * dim15_17593))}; call(mixc17_17583, undefined, t29139, uint32_t(3)); }); Value g_17596 = ({ const Value t29143 = c2_17581; ({ const Value t29144[] = {Value(0.0), get(box10_17585, NM(8), SITE(19138)), Value(0.0), yh_17587}; invoke(t29143, NM(295), SITE(19139), t29144, uint32_t(4)); }); });
(void)({ const Value t29145 = g_17596; ({ const Value t29146[] = {Value(0.0), ({ const Value t29147[] = {base10_17594, Value((0.92 * on13_17579))}; call(css12_17582, undefined, t29147, uint32_t(2)); })}; invoke(t29145, NM(45), SITE(19140), t29146, uint32_t(2)); }); });
(void)({ const Value t29148 = g_17596; ({ const Value t29149[] = {Value(0.62), ({ const Value t29150[] = {base10_17594, Value((0.88 * on13_17579))}; call(css12_17582, undefined, t29150, uint32_t(2)); })}; invoke(t29148, NM(45), SITE(19141), t29149, uint32_t(2)); }); });
(void)({ const Value t29151 = g_17596; ({ const Value t29152[] = {Value(1.0), ({ const Value t29153[] = {hor_17595, Value((0.3 * on13_17579))}; call(css12_17582, undefined, t29153, uint32_t(2)); })}; invoke(t29151, NM(45), SITE(19142), t29152, uint32_t(2)); }); });
(void)({ const Value t29154 = g_17596; set(c2_17581, NM(27), t29154, SITE(19143)); t29154; });
(void)({ const Value t29155 = c2_17581; ({ const Value t29156[] = {get(box10_17585, NM(7), SITE(19144)), get(box10_17585, NM(8), SITE(19145)), Value(w_17592), Value((num(yh_17587) - num(get(box10_17585, NM(8), SITE(19146)))))}; invoke(t29155, NM(46), SITE(19147), t29156, uint32_t(4)); }); });
double k_17597 = ({ double t29158 = ((on13_17579 * dim15_17593) * num(get(P15_17589, NM(218), SITE(19148)))); (t29158 * num(({ const Value t29157[] = {el2_17588, Value((-4.0)), Value(2.0)}; call(G.ease_259, undefined, t29157, uint32_t(3)); }))); });
if ((k_17597 > 0.02)) {
{
double R5_17598 = (Jmax(w_17592, (num(yh_17587) - num(get(box10_17585, NM(8), SITE(19149))))) * 0.8); Value r_17599 = ({ const Value t29159 = c2_17581; ({ const Value t29160[] = {get(P15_17589, NM(114), SITE(19150)), get(P15_17589, NM(271), SITE(19151)), Value(0.0), get(P15_17589, NM(114), SITE(19152)), get(P15_17589, NM(271), SITE(19153)), Value(R5_17598)}; invoke(t29159, NM(44), SITE(19154), t29160, uint32_t(6)); }); }); Value q2_17600 = ({ const Value t29161[] = {get(L3_17584, NM(262), SITE(19155)), G.WHITE8_1656, Value((0.35 + (0.35 * num(({ const Value t29162[] = {el2_17588, Value(6.0), Value(25.0)}; call(G.ease_259, undefined, t29162, uint32_t(3)); })))))}; call(mixc17_17583, undefined, t29161, uint32_t(3)); });
for (Walk t29163(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.12), Value(0.72)}), listed({Value(0.3), Value(0.4)}), listed({Value(0.6), Value(0.13)}), listed({Value(1.0), Value(0.0)})})); t29163.next();) { const Value t29164 = listOf(t29163.now()); Value u_17601 = element(t29164, 0.0); Value a2_17602 = element(t29164, 1.0);
(void)({ const Value t29165 = r_17599; ({ const Value t29166[] = {u_17601, ({ const Value t29167[] = {q2_17600, Value((num(a2_17602) * k_17597))}; call(css12_17582, undefined, t29167, uint32_t(2)); })}; invoke(t29165, NM(45), SITE(19156), t29166, uint32_t(2)); }); });
}
(void)({ const Value t29168 = r_17599; set(c2_17581, NM(27), t29168, SITE(19157)); t29168; });
(void)({ const Value t29169 = c2_17581; ({ const Value t29170[] = {get(box10_17585, NM(7), SITE(19158)), get(box10_17585, NM(8), SITE(19159)), Value(w_17592), Value((num(yh_17587) - num(get(box10_17585, NM(8), SITE(19160)))))}; invoke(t29169, NM(46), SITE(19161), t29170, uint32_t(4)); }); });
}
}
return undefined;
}
// Yb 55470
double f1898(Value e_18484, Value X_18485, Value q2_18418, double mid5_18444, Value dip2_18443, Value sd_18441) { Globals& G = *now_; 
return ({ double t31136 = ({ double t31133 = ({ double t31132 = (num(e_18484) * 1.35); (t31132 + (0.7 * num(({ const Value t31131[] = {get(q2_18418, NM(141), SITE(20263)), e_18484}; call(G.hash_260, undefined, t31131, uint32_t(2)); })))); }); (t31133 + ((num(X_18485) - mid5_18444) * num(dip2_18443))); }); (t31136 + (0.5 * num(({ const Value t31134[] = {sd_18441, Value(995.0), Value(({ double t31135 = (num(X_18485) / 14.0); (t31135 + (num(e_18484) * 0.3)); }))}; call(G.noise_261, undefined, t31134, uint32_t(3)); })))); });
}
// wide4 56166
Value f1949(Value open11_18851, double sm_18852, Value c2_18810, Value PX_18811, Value PY_18812, Value H6_18820) { 
for (Walk t31704(open11_18851); t31704.next();) { Value m3_18903 = t31704.now();
{
(void)f1947(m3_18903, sm_18852, c2_18810, PX_18811, PY_18812, H6_18820);
(void)({ const Value t31705 = c2_18810; invoke(t31705, NM(185), SITE(20689), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// h4 56195
Value f1951(double e_18914, Value hash3_18899, Value m3_18908, Box* i_18909) { 
return ({ const Value t31711[] = {get(get(m3_18908, NM(402), SITE(20696)), NM(141), SITE(20697)), Value((1760.0 + e_18914)), i_18909->v}; call(hash3_18899, undefined, t31711, uint32_t(3)); });
}
// lane3 56222
Value f1952(double l_18930, double n3_18926, Value world_18813) { 
return ((l_18930 < n3_18926) ? Value(function(w1953, "", 0, {Value(l_18930)}, 2)) : Value(function(w1954, "", 1, {world_18813, Value(l_18930), Value(n3_18926)}, 2)));
}
// run9 56451
Value f2018(Value f3_19199, Value z0_19200, Value z1_19201, double a2_19202, double b_19203, Value c2_19027, Value Q6_19039, Value PX_19028, Value X02_19041, Value dX_19043, Value PY_19029, Value P15_19044, Value M7_19040) { 
(void)({ const Value t32112 = c2_19027; invoke(t32112, NM(180), SITE(20932), nullptr, uint32_t(0)); });
Box* l_19204 = box(Value(array()));

{ double i_19211 = 0.0;
for (; less(Value(i_19211), M7_19040, 2); (i_19211 = (i_19211 + 1.0))) {
if (truthy(({ const Value t32114[] = {element(Q6_19039, i_19211)}; call(f3_19199, undefined, t32114, uint32_t(1)); }))) {
(void)({ const Value t32115 = l_19204->v; ({ const Value t32116[] = {Value(i_19211)}; invoke(t32115, NM(2), SITE(20933), t32116, uint32_t(1)); }); });
} else {
(void)f2019(l_19204, z0_19200, Q6_19039, c2_19027, PX_19028, X02_19041, dX_19043, PY_19029, P15_19044, a2_19202, z1_19201, b_19203);
}
} }
(void)f2019(l_19204, z0_19200, Q6_19039, c2_19027, PX_19028, X02_19041, dX_19043, PY_19029, P15_19044, a2_19202, z1_19201, b_19203);
return undefined;
}
// glareLow 59414
Value f2127(double q2_20559, Box* inTunnel_20017, Box* L3_19957, Box* w_19905, Box* yh_19933, Box* here3_19928, Box* sunX_19942, Value box10_19901, Box* c2_19900, Box* bot_19934) { Globals& G = *now_; 
if (truthy(({ const Value t35543 = inTunnel_20017->v; truthy(t35543) ? t35543 : Value(less(get(L3_19957->v, NM(1363), SITE(22923)), Value(0.02), 0)); }))) {
return undefined;
}
double R5_20560 = (num(w_19905->v) * 0.74); double Y02_20561 = (num(yh_19933->v) - 6.0); double A4_20562 = ({ double t35547 = ({ double t35544 = ((0.3 * q2_20559) * num(get(L3_19957->v, NM(1363), SITE(22924)))); (t35544 * (1.0 - (0.5 * num(get(here3_19928->v, NM(207), SITE(22925)))))); }); (t35547 * (1.0 - num(({ const Value t35545[] = {Value(std::fabs(({ double t35546 = (num(sunX_19942->v) - num(get(box10_19901, NM(7), SITE(22926)))); (t35546 - (num(w_19905->v) / 2.0)); }))), Value((num(w_19905->v) * 0.5)), Value((num(w_19905->v) * 1.1))}; call(G.ease_259, undefined, t35545, uint32_t(3)); })))); });
if ((A4_20562 < 0.006)) {
return undefined;
}
Value g_20563 = ({ const Value t35548 = c2_19900->v; ({ const Value t35549[] = {sunX_19942->v, Value(Y02_20561), Value(0.0), sunX_19942->v, Value(Y02_20561), Value(R5_20560)}; invoke(t35548, NM(44), SITE(22927), t35549, uint32_t(6)); }); });
for (Walk t35550(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.12), Value(0.74)}), listed({Value(0.25), Value(0.48)}), listed({Value(0.4), Value(0.28)}), listed({Value(0.6), Value(0.12)}), listed({Value(0.8), Value(0.035)}), listed({Value(1.0), Value(0.0)})})); t35550.next();) { const Value t35551 = listOf(t35550.now()); Value u_20565 = element(t35551, 0.0); Value e_20566 = element(t35551, 1.0);
(void)({ const Value t35552 = g_20563; ({ const Value t35553[] = {u_20565, ({ const Value t35554[] = {get(L3_19957->v, NM(262), SITE(22928)), Value((A4_20562 * num(e_20566)))}; call(G.css2_1896, undefined, t35554, uint32_t(2)); })}; invoke(t35552, NM(45), SITE(22929), t35553, uint32_t(2)); }); });
}
(void)({ const Value t35555 = g_20563; set(c2_19900->v, NM(27), t35555, SITE(22930)); t35555; });
double y02_20564 = Jmax(num(get(box10_19901, NM(8), SITE(22931))), (Y02_20561 - R5_20560));
(void)({ const Value t35556 = c2_19900->v; ({ const Value t35557[] = {get(box10_19901, NM(7), SITE(22932)), Value(y02_20564), w_19905->v, Value((Jmin(num(bot_19934->v), (Y02_20561 + R5_20560)) - y02_20564))}; invoke(t35556, NM(46), SITE(22933), t35557, uint32_t(4)); }); });
return undefined;
}
// tarOf 59471
Value f2133(Box* frost_19990, Box* L3_19957, Box* snowy7_19989, Box* white2_19951) { Globals& G = *now_; 
return ({ const Value t35643[] = {f2381(({ const Value t35644 = L3_19957->v; ({ const Value t35645[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t35644, NM(297), SITE(22996), t35645, uint32_t(1)); }); }), Value(0.3), snowy7_19989, white2_19951), get(L3_19957->v, NM(49), SITE(22997)), Value((0.1 + (0.06 * (1.0 - num(get(L3_19957->v, NM(352), SITE(22998)))))))}; call(G.mixc2_1897, undefined, t35643, uint32_t(3)); });
}
// at15 61509
Value f2280(Value z_21696, double d_21697, double z0_21691, Value q2_21690, Value world_19902, Box* land2_19918, Box* PX_19936, Box* PY_19937, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Box* yh_19933, Box* H0_19930) { Globals& G = *now_; 
double wide4_21698 = (1.35 + (1.5 * (1.0 - num(({ const Value t38617[] = {z_21696, Value(z0_21691), Value((z0_21691 + 5.0))}; call(G.ease_259, undefined, t38617, uint32_t(3)); }))))); Value X_21699 = add(get(q2_21690, NM(78), SITE(24673)), Value((d_21697 * wide4_21698))); Value h5_21700 = (less(z_21696, Value(46.0), 0) ? ({ const Value t38618 = world_19902; ({ const Value t38619[] = {X_21699}; invoke(t38618, NM(42), SITE(24674), t38619, uint32_t(1)); }); }) : (less(z_21696, Value(53.0), 0) ? ({ const Value t38620[] = {({ const Value t38621 = world_19902; ({ const Value t38622[] = {X_21699}; invoke(t38621, NM(42), SITE(24675), t38622, uint32_t(1)); }); }), ({ const Value t38623 = land2_19918->v; ({ const Value t38624[] = {X_21699, Value(53.0)}; invoke(t38623, NM(54), SITE(24676), t38624, uint32_t(2)); }); }), Value(((num(z_21696) - 46.0) / 7.0))}; call(G.mix3_257, undefined, t38620, uint32_t(3)); }) : ({ const Value t38625 = land2_19918->v; ({ const Value t38626[] = {X_21699, z_21696}; invoke(t38625, NM(54), SITE(24677), t38626, uint32_t(2)); }); })));
return listed({f2364(X_21699, z_21696, carX_19931, s2_19923, f3_19921, dz_19913), Value(f2365(h5_21700, z_21696, yh_19933, H0_19930, f3_19921, dz_19913))});
}
// bays2 61525
Value f2282(Box* inTunnel_20017, Box* land2_19918, Box* X02_20035, Box* X12_20036, Box* along3_20118, Box* c2_19900, Box* PX_19936, Box* PY_19937, Value world_19902, Box* frost_19990, Value asphalt_20120, Box* L3_19957, Box* ground5_19993, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Box* yh_19933, Box* H0_19930, Box* snowy7_19989, Box* white2_19951) { Globals& G = *now_; 
if (truthy(inTunnel_20017->v)) {
return undefined;
}
for (Walk t38642(({ const Value t38643 = get(land2_19918->v, NM(115), SITE(24683)); ({ const Value t38644[] = {Value((num(X02_20035->v) - 10.0)), add(X12_20036->v, Value(10.0)), Value((-1.0))}; invoke(t38643, NM(1468), SITE(24684), t38644, uint32_t(3)); }); })); t38642.next();) { Value q2_21706 = t38642.now();
{
if (truthy(get(q2_21706, NM(130), SITE(24685)))) {
continue;
}
Value XS_21707 = ({ Value t38645 = get(q2_21706, NM(126), SITE(24686)); f2256(t38645, get(q2_21706, NM(127), SITE(24687)), Value(3.0)); });
(void)({ const Value t38646 = c2_19900->v; invoke(t38646, NM(180), SITE(24688), nullptr, uint32_t(0)); });
(void)({ const Value t38647 = XS_21707; ({ const Value t38648[] = {Value(function(w2285, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), world_19902, Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0)}, 2))}; invoke(t38647, NM(21), SITE(24689), t38648, uint32_t(1)); }); });
{ double i_21714 = (num(lengthOf(XS_21707, SITE(24690))) - 1.0);
for (; (i_21714 >= 0.0); (i_21714 = (i_21714 - 1.0))) {
{
Value X_21715 = element(XS_21707, i_21714); double e_21716 = ({ double t38650 = f2283(X_21715, world_19902); (t38650 + f2284(X_21715, q2_21706)); });
(void)({ const Value t38651 = c2_19900->v; ({ const Value t38652[] = {f2364(X_21715, Value(e_21716), carX_19931, s2_19923, f3_19921, dz_19913), Value(f2365(({ const Value t38653 = world_19902; ({ const Value t38654[] = {X_21715}; invoke(t38653, NM(42), SITE(24691), t38654, uint32_t(1)); }); }), Value(e_21716), yh_19933, H0_19930, f3_19921, dz_19913))}; invoke(t38651, NM(186), SITE(24692), t38652, uint32_t(2)); }); });
}
} }
(void)({ const Value t38655 = c2_19900->v; invoke(t38655, NM(185), SITE(24693), nullptr, uint32_t(0)); });
(void)({ Value t38661 = c2_19900->v; ({ const Value t38660 = ({ const Value t38656[] = {f2381((truthy(get(q2_21706, NM(1427), SITE(24695))) ? asphalt_20120 : ({ const Value t38657[] = {({ const Value t38658 = L3_19957->v; ({ const Value t38659[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t38658, NM(297), SITE(24694), t38659, uint32_t(1)); }); }), ground5_19993->v, Value(0.3)}; call(G.mixc2_1897, undefined, t38657, uint32_t(3)); })), Value(0.9), snowy7_19989, white2_19951)}; call(G.css2_1896, undefined, t38656, uint32_t(1)); }); set(t38661, NM(27), t38660, SITE(24696)); t38660; }); });
(void)({ const Value t38662 = c2_19900->v; invoke(t38662, NM(182), SITE(24697), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// course 62528
Value f2360(double u_22291, Value col_22292, double al_22293, double w2_22294, Box* c2_19900, Value XS_22281, Value world_19902, Value q2_22117, Value A4_22268, Value B14_22269, Box* PX_19936, double z_22135, Box* PY_19937, double m3_22136, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Box* yh_19933, Box* H0_19930) { Globals& G = *now_; 
(void)({ const Value t40267 = c2_19900->v; invoke(t40267, NM(180), SITE(25665), nullptr, uint32_t(0)); });
bool on13_22295 = false;
for (Walk t40268(XS_22281); t40268.next();) { Value X_22296 = t40268.now();
{
if ((f2358(X_22296, world_19902, q2_22117, A4_22268, B14_22269) > (u_22291 + 0.07))) {
{
(void)({ const Value t40269 = c2_19900->v; const Value t40270 = element(t40269, (on13_22295 ? TX(116) : TX(117))); ({ Arr* t40271 = array(1); spread(t40271, f2359(X_22296, Value(u_22291), PX_19936, z_22135, PY_19937, m3_22136, carX_19931, s2_19923, f3_19921, dz_19913, world_19902, yh_19933, H0_19930)); const Value t40271r = call(t40270, t40269, t40271->a, uint32_t(t40271->n)); keep(t40271); t40271r; }); });
(void)(on13_22295 = true);
}
} else {
(void)(on13_22295 = false);
}
}
}
(void)({ Value t40274 = c2_19900->v; ({ const Value t40273 = ({ const Value t40272[] = {col_22292, Value(al_22293)}; call(G.css2_1896, undefined, t40272, uint32_t(2)); }); set(t40274, NM(179), t40273, SITE(25666)); t40273; }); });
(void)({ const double t40275 = w2_22294; set(c2_19900->v, NM(183), Value(t40275), SITE(25667)); t40275; });
(void)({ const Value t40276 = c2_19900->v; invoke(t40276, NM(184), SITE(25668), nullptr, uint32_t(0)); });
return undefined;
}
// beamOf 58318
Value f2375(Value o_22348, Box* L3_19957, Value world_19902, Box* need3_19965) { Globals& G = *now_; 
return (f2374(o_22348) ? Value(0.0) : ({ const Value t40309[] = {L3_19957->v, ({ const Value t40310[] = {get(world_19902, NM(137), SITE(25679)), Value(991.0), Value(double(i32(num(get(o_22348, NM(50), SITE(25680)))) | i32(0.0)))}; call(G.hash_260, undefined, t40310, uint32_t(3)); }), need3_19965->v}; call(G.driver2_1936, undefined, t40309, uint32_t(3)); }));
}
// draw 58857
Value w2427(const Call& c) { Globals& G = *now_; (void)c;   const Value rill_19981 = c.fn->held_()[0]; const Value st4_19903 = c.fn->held_()[1]; Box* keep4_20011 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_20004 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn6_19917 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_20118 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_20017 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_19901 = c.fn->held_()[10]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_19902 = c.fn->held_()[12]; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_19910 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_19909 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_19920 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_19995 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__19955 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_19939 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_19976 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_19975 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_20003 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_19949 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_19952 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_19953 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_19954 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_19982 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_19919 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_20016 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_20030 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_20031 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across3_20076 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_19991 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_19994 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_20155 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_20157 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_20111 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_20107 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_20115 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_20113 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_20112 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_20110 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_20116 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_20117 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_20159 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_20051 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__20007 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return ({ const Value t40582[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), rill_19981, Value(1500.0), listed({Value(44.0), Value(84.0), Value(96.0)})}; call(G.still3_525, undefined, t40582, uint32_t(4)); });
}
// shoreFrom 58887
Value f2430(Value sea2_22537, double N8_22538, Value FAR__22539, Value edge6_22540, Value FAR14_20063) { if (missing(FAR__22539)) FAR__22539 = FAR14_20063; if (missing(edge6_22540)) edge6_22540 = null; 
double P16_22541 = 70.0;
Value d_22542 = Value(1000000000.0);
{ double i_22543 = (-P16_22541);
for (; (i_22543 < N8_22538); (i_22543 = (i_22543 + 1.0))) {
{
(void)(d_22542 = (truthy(({ const Value t40612[] = {Value(i_22543)}; call(sea2_22537, undefined, t40612, uint32_t(1)); })) ? Value(0.0) : (truthy(({ const Value t40611 = d_22542; truthy(t40611) ? t40611 : Value(!truthy(edge6_22540)); })) ? add(d_22542, Value(1.0)) : ({ const Value t40610[] = {Value(i_22543), Value(1.0)}; call(edge6_22540, undefined, t40610, uint32_t(2)); }))));
if ((i_22543 >= 0.0)) {
(void)({ double t40614 = i_22543; ({ const Value t40613 = d_22542; put(FAR__22539, Value(t40614), t40613); t40613; }); });
}
}
} }
(void)(d_22542 = Value(1000000000.0));
{ double i_22544 = ((N8_22538 - 1.0) + P16_22541);
for (; (i_22544 >= 0.0); (i_22544 = (i_22544 - 1.0))) {
{
(void)(d_22542 = (truthy(({ const Value t40618[] = {Value(i_22544)}; call(sea2_22537, undefined, t40618, uint32_t(1)); })) ? Value(0.0) : (truthy(({ const Value t40617 = d_22542; truthy(t40617) ? t40617 : Value(!truthy(edge6_22540)); })) ? add(d_22542, Value(1.0)) : ({ const Value t40616[] = {Value(i_22544), Value((-1.0))}; call(edge6_22540, undefined, t40616, uint32_t(2)); }))));
if (((i_22544 < N8_22538) && ({ Value t40619 = d_22542; less(t40619, element(FAR__22539, i_22544), 0); }))) {
(void)({ double t40621 = i_22544; ({ const Value t40620 = d_22542; put(FAR__22539, Value(t40621), t40620); t40620; }); });
}
}
} }
return undefined;
}
// key7 62754
double f2499(Value q2_22934) { 
return ({ double t41140 = (Jround(num(get(q2_22934, NM(78), SITE(26306)))) * 10.0); (t41140 + std::floor(num(get(q2_22934, NM(146), SITE(26307))))); });
}
// googie 66310
Value f2586(Value K_23454, Value P15_23455, double a2_23456, Value o_23457) { Globals& G = *now_; 
const Value t42170 = K_23454; needObject(t42170); Value c2_23458 = get(t42170, NM(160), SITE(26989)); Value L3_23459 = get(t42170, NM(192), SITE(26990)); Value mat5_23460 = ({ const Value t42171[] = {K_23454}; call(G.near5_2163, undefined, t42171, uint32_t(1)); }); Value n3_23461 = ({ Value t42172 = G.COLS2_2195; element(t42172, Jmod(num(get(o_23457, NM(137), SITE(26991))), 6.0)); }); Value n22_23462 = ({ Value t42173 = G.COLS2_2195; element(t42173, Jmod(num(add(get(o_23457, NM(137), SITE(26992)), Value(3.0))), 6.0)); }); Value on13_23463 = ({ const Value t42174[] = {K_23454, get(o_23457, NM(137), SITE(26993))}; call(G.flick_2169, undefined, t42174, uint32_t(2)); }); Value H6_23464 = ({ const Value t42175 = get(o_23457, NM(203), SITE(26994)); truthy(t42175) ? t42175 : Value(13.0); }); Value panel_23465 = ({ const Value t42176[] = {({ Value t42177 = listed({listed({Value(52.0), Value(116.0), Value(118.0)}), listed({Value(168.0), Value(62.0), Value(50.0)}), listed({Value(44.0), Value(76.0), Value(116.0)}), listed({Value(196.0), Value(138.0), Value(58.0)})}); element(t42177, double(i32(num(get(o_23457, NM(137), SITE(26995)))) & i32(3.0))); })}; call(mat5_23460, undefined, t42176, uint32_t(1)); }); Value cream_23466 = ({ const Value t42178[] = {listed({Value(226.0), Value(214.0), Value(184.0)})}; call(mat5_23460, undefined, t42178, uint32_t(1)); });
(void)({ const Value t42179 = P15_23455; ({ const Value t42180[] = {Value((a2_23456 - 1.3)), Value(0.0), Value(0.34), Value((num(H6_23464) - 1.0)), ({ const Value t42181[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_23460, undefined, t42181, uint32_t(1)); })}; invoke(t42179, NM(113), SITE(26996), t42180, uint32_t(5)); }); });
(void)({ const Value t42182 = P15_23455; ({ const Value t42183[] = {Value((a2_23456 + 1.0)), Value(0.0), Value(0.34), add(H6_23464, Value(0.6)), ({ const Value t42184[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_23460, undefined, t42184, uint32_t(1)); })}; invoke(t42182, NM(113), SITE(26997), t42183, uint32_t(5)); }); });
(void)({ const Value t42185[] = {K_23454, ({ const Value t42186 = P15_23455; ({ const Value t42187[] = {Value(a2_23456)}; invoke(t42186, NM(114), SITE(26998), t42187, uint32_t(1)); }); }), ({ const Value t42188 = P15_23455; ({ const Value t42189[] = {Value((num(H6_23464) - 2.6))}; invoke(t42188, NM(271), SITE(26999), t42189, uint32_t(1)); }); }), Value((11.0 * num(get(P15_23455, NM(265), SITE(27000))))), element(G.NEON2_2162, n3_23461), Value(((0.34 * num(get(L3_23459, NM(224), SITE(27001)))) * num(on13_23463)))}; call(G.glow2_2166, undefined, t42185, uint32_t(6)); });
(void)({ const Value t42190 = P15_23455; ({ const Value t42191[] = {listed({listed({Value((a2_23456 - 5.2)), Value((num(H6_23464) - 1.5))}), listed({Value((a2_23456 - 4.4)), Value((num(H6_23464) - 0.1))}), listed({Value((a2_23456 + 4.6)), add(H6_23464, Value(1.1))}), listed({Value((a2_23456 + 5.6)), Value((num(H6_23464) - 0.2))}), listed({Value((a2_23456 + 4.9)), Value((num(H6_23464) - 1.5))}), listed({Value((a2_23456 - 1.0)), Value((num(H6_23464) - 2.9))})}), panel_23465}; invoke(t42190, NM(275), SITE(27002), t42191, uint32_t(2)); }); });
(void)({ const Value t42192[] = {K_23454, P15_23455, get(o_23457, NM(65), SITE(27003)), Value((a2_23456 + 0.1)), Value((num(H6_23464) - 1.15)), Value((1.35 * Jmin(1.0, (9.0 / num(lengthOf(get(o_23457, NM(65), SITE(27004)), SITE(27005))))))), get(G.NEON2_2162, NM(358), SITE(27006)), on13_23463}; call(G.neonText_2168, undefined, t42192, uint32_t(8)); });
(void)({ const Value t42193 = P15_23455; ({ const Value t42194[] = {Value((a2_23456 - 3.6)), Value((num(H6_23464) - 5.4)), Value(7.2), Value(2.3), cream_23466}; invoke(t42193, NM(113), SITE(27007), t42194, uint32_t(5)); }); });
(void)({ const Value t42195[] = {K_23454, P15_23455, ({ const Value t42196 = get(o_23457, NM(1552), SITE(27008)); truthy(t42196) ? t42196 : TX(1965); }), Value(a2_23456), Value((num(H6_23464) - 4.95)), Value(1.7), element(G.NEON2_2162, n3_23461), on13_23463}; call(G.neonText_2168, undefined, t42195, uint32_t(8)); });
(void)({ const Value t42197 = P15_23455; ({ const Value t42198[] = {Value((a2_23456 - 2.6)), Value((num(H6_23464) - 7.0)), Value(5.2), Value(1.2), ({ const Value t42199[] = {listed({Value(60.0), Value(58.0), Value(62.0)})}; call(mat5_23460, undefined, t42199, uint32_t(1)); })}; invoke(t42197, NM(113), SITE(27009), t42198, uint32_t(5)); }); });
(void)({ const Value t42200[] = {K_23454, P15_23455, ({ const Value t42202 = get(o_23457, NM(1553), SITE(27010)); truthy(t42202) ? t42202 : ({ Value t42201 = listed({TX(1966), TX(1967), TX(1968), TX(1969)}); element(t42201, Jmod(num(get(o_23457, NM(137), SITE(27011))), 4.0)); }); }), Value(a2_23456), Value((num(H6_23464) - 6.7)), Value(0.8), element(G.NEON2_2162, n22_23462)}; call(G.neonText_2168, undefined, t42200, uint32_t(7)); });
Value A3_23467 = listed({listed({Value((a2_23456 + 5.6)), Value((num(H6_23464) - 1.2))}), listed({Value((a2_23456 + 6.6)), Value((num(H6_23464) - 3.6))}), listed({Value((a2_23456 + 5.2)), Value((num(H6_23464) - 6.6))}), listed({Value((a2_23456 + 1.4)), Value((num(H6_23464) - 8.6))}), listed({Value((a2_23456 - 3.0)), Value((num(H6_23464) - 9.4))})});
(void)({ const Value t42203[] = {K_23454, P15_23455, listed({A3_23467}), get(G.NEON2_2162, NM(1042), SITE(27012)), Value(1.5)}; call(G.tube3_2167, undefined, t42203, uint32_t(5)); });
(void)({ const Value t42204[] = {K_23454, P15_23455, listed({listed({listed({Value((a2_23456 - 1.6)), Value((num(H6_23464) - 8.4))}), listed({Value((a2_23456 - 3.2)), Value((num(H6_23464) - 9.4))}), listed({Value((a2_23456 - 1.8)), Value((num(H6_23464) - 10.4))})})}), get(G.NEON2_2162, NM(1042), SITE(27013)), Value(1.5)}; call(G.tube3_2167, undefined, t42204, uint32_t(5)); });
if ((less(get(L3_23459, NM(224), SITE(27014)), Value(0.01), 1) && less(get(P15_23455, NM(265), SITE(27015)), Value(3.0), 1))) {
{ double e_23470 = 0.0;
for (; (e_23470 < 12.0); (e_23470 = (e_23470 + 1.0))) {
{
double u_23471 = ((e_23470 / 11.0) * 3.999); double q2_23472 = double(i32(u_23471) | i32(0.0)); Value x_23473 = ({ const Value t42206[] = {element(element(A3_23467, q2_23472), 0.0), element(element(A3_23467, (q2_23472 + 1.0)), 0.0), Value((u_23471 - q2_23472))}; call(G.mix3_257, undefined, t42206, uint32_t(3)); }); Value y_23474 = ({ const Value t42207[] = {element(element(A3_23467, q2_23472), 1.0), element(element(A3_23467, (q2_23472 + 1.0)), 1.0), Value((u_23471 - q2_23472))}; call(G.mix3_257, undefined, t42207, uint32_t(3)); });
if ((Jmod(({ double t42208 = e_23470; (t42208 + std::floor((num(get(K_23454, NM(154), SITE(27016))) * 7.0))); }), 3.0) == 0.0)) {
{
(void)({ const Value t42211 = ({ const Value t42209 = K_23454; ({ const Value t42210[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), get(L3_23459, NM(224), SITE(27017))}; invoke(t42209, NM(263), SITE(27018), t42210, uint32_t(2)); }); }); set(c2_23458, NM(27), t42211, SITE(27019)); t42211; });
(void)({ const Value t42212 = c2_23458; ({ const Value t42213[] = {Value((num(({ const Value t42214 = P15_23455; ({ const Value t42215[] = {x_23473}; invoke(t42214, NM(114), SITE(27020), t42215, uint32_t(1)); }); })) - 1.1)), Value((num(({ const Value t42216 = P15_23455; ({ const Value t42217[] = {y_23474}; invoke(t42216, NM(271), SITE(27021), t42217, uint32_t(1)); }); })) - 1.1)), Value(2.2), Value(2.2)}; invoke(t42212, NM(46), SITE(27022), t42213, uint32_t(4)); }); });
}
}
}
} }
}
Value S37_23468 = Value(array()); double S210_23469 = 1.5;
{ double e_23475 = 0.0;
for (; (e_23475 < 8.0); (e_23475 = (e_23475 + 1.0))) {
{
double t_23476 = (({ double t42219 = (e_23475 / 8.0); (t42219 * G.TAU35_2157); }) + 0.2); double r_23477 = (truthy(double(i32(e_23475) & i32(1.0))) ? 0.8 : S210_23469);
(void)({ const Value t42220 = S37_23468; ({ const Value t42221[] = {listed({listed({Value((a2_23456 + 1.2)), add(H6_23464, Value(2.4))}), listed({Value(((a2_23456 + 1.2) + (std::cos(t_23476) * r_23477))), add(add(H6_23464, Value(2.4)), Value((std::sin(t_23476) * r_23477)))})})}; invoke(t42220, NM(2), SITE(27023), t42221, uint32_t(1)); }); });
}
} }
(void)({ const Value t42222[] = {K_23454, P15_23455, S37_23468, get(G.NEON2_2162, NM(1042), SITE(27024)), Value(1.2), Value((0.5 + (0.5 * ((std::sin(num(({ double t42223 = (num(get(K_23454, NM(154), SITE(27025))) * 2.2); add(Value(t42223), get(o_23457, NM(137), SITE(27026))); }))) > (-0.4)) ? 1.0 : 0.3))))}; call(G.tube3_2167, undefined, t42222, uint32_t(6)); });
return undefined;
}
// r 67309
Value f2591(Value n3_23515, Value world_23491, Box* i_23509) { Globals& G = *now_; 
return ({ const Value t42275[] = {get(world_23491, NM(137), SITE(27053)), add(Value(1900.0), n3_23515), i_23509->v}; call(G.hash_260, undefined, t42275, uint32_t(3)); });
}
// function 67383
Value w2601(const Call& c) { Globals& G = *now_; (void)c;   const Value K_23518 = c.fn->held_()[0]; const Value P15_23519 = c.fn->held_()[1]; const double a2_23570 = num(c.fn->held_()[2]); const double H6_23566 = num(c.fn->held_()[3]); const double i_23522 = num(c.fn->held_()[4]); const Value on13_23571 = c.fn->held_()[5];  Value q2_23573 = c[0]; Value e_23574 = c[1]; 
return ({ const Value t42555[] = {K_23518, P15_23519, q2_23573, Value((a2_23570 + 0.57)), Value(((H6_23566 - 0.75) - (num(e_23574) * 0.9))), Value(0.86), ({ Value t42556 = G.NEON2_2162; element(t42556, element(G.COLS2_2195, (truthy(double(i32(i_23522) & i32(3.0))) ? double(i32((Jmod(i_23522, 6.0) + 6.0)) & i32(3.0)) : 0.0))); }), on13_23571}; call(G.neonText_2168, undefined, t42555, uint32_t(8)); });
}
// function 67851
Value w2628(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_23798 = c.fn->held_()[0]; const Value x02_23794 = c.fn->held_()[1]; const Value SP_23796 = c.fn->held_()[2]; const Value Y_23797 = c.fn->held_()[3]; const Value d_23805 = c.fn->held_()[4]; const Value sd_23801 = c.fn->held_()[5]; const Value i0_23792 = c.fn->held_()[6]; const double m3_23802 = num(c.fn->held_()[7]); const Value z_23791 = c.fn->held_()[8];  Value a2_23810 = c[0]; Value b_23811 = c[1]; 
{ Value e_23812 = a2_23810;
for (; less(e_23812, b_23811, 2); (e_23812 = Value((num(e_23812) + 1.0)))) {
(void)({ const Value t42901 = c2_23798; const Value t42902 = element(t42901, (equal(e_23812, a2_23810) ? TX(117) : TX(116))); ({ const Value t42903[] = {add(x02_23794, Value((num(e_23812) * num(SP_23796)))), Value(({ double t42907 = ({ Value t42906 = element(Y_23797, e_23812); (num(t42906) - (({ double t42905 = Jmin(1.0, (num(element(d_23805, e_23812)) * 5.0)); (t42905 * (3.0 + (7.0 * num(({ const Value t42904[] = {sd_23801, Value(1816.0), add(i0_23792, e_23812)}; call(G.hash_260, undefined, t42904, uint32_t(3)); }))))); }) * m3_23802)); }); (t42907 + (((Jmin(1.0, num(element(d_23805, e_23812))) * num(z_23791)) * 0.02) * m3_23802)); }))}; call(t42902, t42901, t42903, uint32_t(2)); }); });
} }
{ Value e_23813 = b_23811;
for (; less(e_23813, a2_23810, 3); (e_23813 = Value((num(e_23813) - 1.0)))) {
(void)({ const Value t42909 = c2_23798; ({ const Value t42910[] = {add(x02_23794, Value((num(e_23813) * num(SP_23796)))), ({ Value t42911 = element(Y_23797, e_23813); add(t42911, Value((((Jmin(1.0, (num(element(d_23805, e_23813)) * 2.2)) * num(z_23791)) * 0.085) * m3_23802))); })}; invoke(t42909, NM(186), SITE(27419), t42910, uint32_t(2)); }); });
} }
(void)({ const Value t42912 = c2_23798; invoke(t42912, NM(185), SITE(27420), nullptr, uint32_t(0)); });
return undefined;
}
// function 68244
Value w2669(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_24044 = c.fn->held_()[0]; const Value d_24045 = c.fn->held_()[1];  Value P15_24046 = c[0]; Value r_24047 = c[1]; Value i_24048 = c[2]; Value X_24049 = c[3]; Value Q6_24050 = c[4]; Value K2_24051 = c[5]; Value on13_24052 = c[6]; 
Value k_24053 = ({ const Value t43359[] = {K2_24051, i_24048}; call(G.kindOf4_2269, undefined, t43359, uint32_t(2)); }); Value C6_24054 = ({ Value t43361 = G.NEON2_2162; element(t43361, ({ Value t43360 = G.COLS2_2195; element(t43360, Jmod((Jmod(num(i_24048), 6.0) + 6.0), 6.0)); })); }); Value D10_24055 = ({ Value t43363 = G.NEON2_2162; element(t43363, ({ Value t43362 = G.COLS2_2195; element(t43362, Jmod((Jmod(((num(i_24048) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); }); Value mat5_24056 = ({ const Value t43364[] = {K2_24051}; call(G.near5_2163, undefined, t43364, uint32_t(1)); });
if (less(k_24053, Value(0.24), 0)) {
{
double w_24057 = 21.0; double h4_24058 = 5.2; Value q2_24059 = ({ Value t43366 = listed({listed({Value(198.0), Value(172.0), Value(146.0)}), listed({Value(96.0), Value(90.0), Value(104.0)}), listed({Value(186.0), Value(112.0), Value(92.0)}), listed({Value(142.0), Value(160.0), Value(162.0)})}); element(t43366, double(i32((num(({ const Value t43365[] = {Value(1.0)}; call(r_24047, undefined, t43365, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t43367 = P15_24046; ({ const Value t43368[] = {Value(0.0), Value(0.0), Value(w_24057), Value(h4_24058), q2_24059}; invoke(t43367, NM(113), SITE(27695), t43368, uint32_t(5)); }); });
{ double e_24060 = 0.0;
for (; (e_24060 < 3.0); (e_24060 = (e_24060 + 1.0))) {
{
double a2_24061 = (0.5 + (e_24060 * 7.0)); Value n3_24062 = ({ Value t43371 = G.SMALL3_2264; element(t43371, Jmod((Jmod(({ double t43370 = (num(i_24048) * 3.0); (t43370 + e_24060); }), 10.0) + 10.0), 10.0)); }); Value cc_24063 = ({ Value t43373 = G.NEON2_2162; element(t43373, ({ Value t43372 = G.COLS2_2195; element(t43372, Jmod((Jmod(num(add(i_24048, Value(e_24060))), 6.0) + 6.0), 6.0)); })); });
(void)({ const Value t43374 = P15_24046; ({ const Value t43375[] = {Value(a2_24061), Value(0.5), Value(5.9), Value(2.4), ({ const Value t43376 = K2_24051; ({ const Value t43377[] = {({ const Value t43378 = K2_24051; ({ const Value t43379[] = {({ const Value t43380 = L3_24044; ({ const Value t43381[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t43380, NM(297), SITE(27696), t43381, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t43382 = L3_24044; ({ const Value t43383[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t43382, NM(132), SITE(27697), t43383, uint32_t(4)); }); }))))}; invoke(t43378, NM(264), SITE(27698), t43379, uint32_t(3)); }); })}; invoke(t43376, NM(263), SITE(27699), t43377, uint32_t(1)); }); })}; invoke(t43374, NM(113), SITE(27700), t43375, uint32_t(5)); }); });
(void)({ const Value t43384[] = {K2_24051, P15_24046, Value(a2_24061), Value(0.5), Value(5.9), Value(2.4), made(SHAPE(41), {n3_24062, Value(({ double t43385 = (num(i_24048) * 3.0); (t43385 + e_24060); })), ({ const Value t43386 = L3_24044; ({ const Value t43387[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t43386, NM(132), SITE(27701), t43387, uint32_t(4)); }); })})}; call(G.goods_6480, undefined, t43384, uint32_t(7)); });
(void)({ const Value t43388 = P15_24046; ({ const Value t43389[] = {listed({listed({listed({Value((a2_24061 + 2.0)), Value(0.5)}), listed({Value((a2_24061 + 2.0)), Value(2.9)})}), listed({listed({Value((a2_24061 + 4.0)), Value(0.5)}), listed({Value((a2_24061 + 4.0)), Value(2.9)})})}), get(P15_24046, NM(269), SITE(27702)), Value(0.8)}; invoke(t43388, NM(276), SITE(27703), t43389, uint32_t(3)); }); });
(void)({ const Value t43390 = P15_24046; ({ const Value t43391[] = {Value((a2_24061 - 0.1)), Value(3.2), Value(6.1), Value(1.4), listed({Value(52.0), Value(50.0), Value(62.0)})}; invoke(t43390, NM(113), SITE(27704), t43391, uint32_t(5)); }); });
(void)({ const Value t43392[] = {K2_24051, Q6_24050, n3_24062, Value((a2_24061 + 3.0)), Value(3.5), Value(Jmin(1.0, (6.0 / num(lengthOf(n3_24062, SITE(27705)))))), cc_24063, ((e_24060 == 1.0) ? on13_24052 : Value(1.0))}; call(G.neonText_2168, undefined, t43392, uint32_t(8)); });
}
} }
(void)({ const Value t43393 = P15_24046; ({ const Value t43394[] = {Value((-0.2)), Value(h4_24058), Value((w_24057 + 0.4)), Value(0.5), listed({Value(224.0), Value(214.0), Value(196.0)})}; invoke(t43393, NM(113), SITE(27706), t43394, uint32_t(5)); }); });
}
} else {
if (less(k_24053, Value(0.42), 0)) {
{
double h4_24064 = (11.0 + (3.0 * num(({ const Value t43395[] = {Value(2.0)}; call(r_24047, undefined, t43395, uint32_t(1)); })))); double w_24065 = 7.4; Value q2_24066 = listed({Value(58.0), Value(54.0), Value(72.0)});
(void)({ const Value t43396 = P15_24046; ({ const Value t43397[] = {Value(8.0), Value(0.0), Value(1.1), Value((h4_24064 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t43396, NM(113), SITE(27707), t43397, uint32_t(5)); }); });
(void)({ const Value t43398 = P15_24046; ({ const Value t43399[] = {Value(12.0), Value(0.0), Value(1.1), Value((h4_24064 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t43398, NM(113), SITE(27708), t43399, uint32_t(5)); }); });
(void)({ const Value t43400 = P15_24046; ({ const Value t43401[] = {Value((10.0 - (w_24065 / 2.0))), Value((h4_24064 - 6.4)), Value(w_24065), Value(6.4), q2_24066}; invoke(t43400, NM(113), SITE(27709), t43401, uint32_t(5)); }); });
Value n3_24067 = ({ const Value t43402[] = {i_24048}; call(G.signName_2267, undefined, t43402, uint32_t(1)); });
(void)({ const Value t43403[] = {K2_24051, Q6_24050, n3_24067, Value(10.0), Value((h4_24064 - 2.0)), Value(Jmin(1.7, (10.4 / num(lengthOf(n3_24067, SITE(27710)))))), C6_24054, on13_24052}; call(G.neonText_2168, undefined, t43403, uint32_t(8)); });
(void)({ const Value t43404 = P15_24046; ({ const Value t43405[] = {Value(((10.0 - (w_24065 / 2.0)) + 0.4)), Value((h4_24064 - 5.9)), Value((w_24065 - 0.8)), Value(3.0), ({ const Value t43406 = K2_24051; ({ const Value t43407[] = {({ const Value t43408 = K2_24051; ({ const Value t43409[] = {({ const Value t43410 = L3_24044; ({ const Value t43411[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t43410, NM(297), SITE(27711), t43411, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.8 * num(d_24045)))}; invoke(t43408, NM(264), SITE(27712), t43409, uint32_t(3)); }); })}; invoke(t43406, NM(263), SITE(27713), t43407, uint32_t(1)); }); })}; invoke(t43404, NM(113), SITE(27714), t43405, uint32_t(5)); }); });
(void)({ const Value t43412 = P15_24046; ({ const Value t43413[] = {({ Value t43415 = listed({TX(2002), TX(2003), TX(2004), TX(2005)}); element(t43415, double(i32((num(({ const Value t43414[] = {Value(3.0)}; call(r_24047, undefined, t43414, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_24064 - 4.3)), Value(0.8), listed({Value(40.0), Value(36.0), Value(40.0)})}; invoke(t43412, NM(39), SITE(27715), t43413, uint32_t(5)); }); });
(void)({ const Value t43416 = P15_24046; ({ const Value t43417[] = {({ Value t43419 = listed({TX(2006), TX(2007), TX(2008), TX(2009)}); element(t43419, double(i32((num(({ const Value t43418[] = {Value(4.0)}; call(r_24047, undefined, t43418, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_24064 - 5.5)), Value(0.7), listed({Value(150.0), Value(40.0), Value(44.0)})}; invoke(t43416, NM(39), SITE(27716), t43417, uint32_t(5)); }); });
(void)({ const Value t43420[] = {K2_24051, Q6_24050, listed({listed({listed({Value((10.0 - (w_24065 / 2.0))), Value((h4_24064 - 6.4))}), listed({Value((10.0 - (w_24065 / 2.0))), Value(h4_24064)}), listed({Value((10.0 + (w_24065 / 2.0))), Value(h4_24064)}), listed({Value((10.0 + (w_24065 / 2.0))), Value((h4_24064 - 6.4))}), listed({Value((10.0 - (w_24065 / 2.0))), Value((h4_24064 - 6.4))})})}), D10_24055, Value(1.6)}; call(G.tube3_2167, undefined, t43420, uint32_t(5)); });
(void)({ const Value t43421[] = {K2_24051, P15_24046, Value(function(w2670, "", 2, {Value(w_24065), Value(h4_24064)}, 2))}; call(G.alive_1950, undefined, t43421, uint32_t(3)); });
(void)({ const Value t43422 = P15_24046; ({ const Value t43423[] = {Value(2.0), Value(0.0), Value(1.4), TX(97), Value(double(i32(num(i_24048)) & i32(3.0)))}; invoke(t43422, NM(291), SITE(27717), t43423, uint32_t(5)); }); });
(void)({ const Value t43424[] = {P15_24046, Value(4.4), Value(0.0), Value(9.0), Value(double(i32(num(i_24048)) & i32(15.0)))}; call(G.palm2_2043, undefined, t43424, uint32_t(5)); });
(void)({ const Value t43425[] = {P15_24046, Value(17.0), Value(0.0), Value(10.5), Value(double(i32(num(add(i_24048, Value(5.0)))) & i32(15.0)))}; call(G.palm2_2043, undefined, t43425, uint32_t(5)); });
}
} else {
if (less(k_24053, Value(0.56), 0)) {
{
(void)({ const Value t43426 = P15_24046; ({ const Value t43427[] = {Value(2.0), Value(0.0), Value(11.0), Value(4.0), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t43426, NM(113), SITE(27718), t43427, uint32_t(5)); }); });
(void)({ const Value t43428 = P15_24046; ({ const Value t43429[] = {listed({listed({Value(1.4), Value(3.8)}), listed({Value(7.5), Value(8.2)}), listed({Value(13.6), Value(3.8)})}), ({ const Value t43430 = P15_24046; ({ const Value t43431[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t43430, NM(279), SITE(27719), t43431, uint32_t(1)); }); })}; invoke(t43428, NM(275), SITE(27720), t43429, uint32_t(2)); }); });
(void)({ const Value t43432 = P15_24046; ({ const Value t43433[] = {listed({listed({Value(2.6), Value(4.0)}), listed({Value(7.5), Value(7.3)}), listed({Value(12.4), Value(4.0)})}), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t43432, NM(275), SITE(27721), t43433, uint32_t(2)); }); });
(void)({ const Value t43434 = P15_24046; ({ const Value t43435[] = {Value(6.2), Value(6.4), Value(2.6), Value(2.8), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t43434, NM(113), SITE(27722), t43435, uint32_t(5)); }); });
(void)({ const Value t43436 = P15_24046; ({ const Value t43437[] = {listed({listed({Value(5.9), Value(9.2)}), listed({Value(7.5), Value(12.6)}), listed({Value(9.1), Value(9.2)})}), ({ const Value t43438 = P15_24046; ({ const Value t43439[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t43438, NM(279), SITE(27723), t43439, uint32_t(1)); }); })}; invoke(t43436, NM(275), SITE(27724), t43437, uint32_t(2)); }); });
(void)({ const Value t43440 = P15_24046; ({ const Value t43441[] = {listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(2.2)}), listed({Value(7.5), Value(2.9)}), listed({Value(8.4), Value(2.2)}), listed({Value(8.4), Value(0.0)})}), listed({Value(150.0), Value(96.0), Value(74.0)})}; invoke(t43440, NM(275), SITE(27725), t43441, uint32_t(2)); }); });
(void)({ const Value t43442 = P15_24046; ({ const Value t43443[] = {Value(3.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_24048)) & i32(255.0))), made(SHAPE(455), {Value(1.0)})}; invoke(t43442, NM(284), SITE(27726), t43443, uint32_t(10)); }); });
(void)({ const Value t43444 = P15_24046; ({ const Value t43445[] = {Value(10.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_24048)) & i32(255.0))), made(SHAPE(455), {Value(1.0)})}; invoke(t43444, NM(284), SITE(27727), t43445, uint32_t(10)); }); });
Value h4_24071 = listed({listed({Value(7.5), Value(4.4)}), listed({Value(6.6), Value(5.3)}), listed({Value(6.7), Value(6.0)}), listed({Value(7.2), Value(6.1)}), listed({Value(7.5), Value(5.7)}), listed({Value(7.8), Value(6.1)}), listed({Value(8.3), Value(6.0)}), listed({Value(8.4), Value(5.3)}), listed({Value(7.5), Value(4.4)})});
(void)({ const Value t43446[] = {K2_24051, Q6_24050, listed({h4_24071}), get(G.NEON2_2162, NM(957), SITE(27728)), Value(1.7)}; call(G.tube3_2167, undefined, t43446, uint32_t(5)); });
(void)({ const Value t43447 = P15_24046; ({ const Value t43448[] = {Value(16.0), Value(0.0), Value(0.3), Value(4.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t43447, NM(113), SITE(27729), t43448, uint32_t(5)); }); });
(void)({ const Value t43449 = P15_24046; ({ const Value t43450[] = {Value(14.4), Value(3.0), Value(6.4), Value(1.9), listed({Value(120.0), Value(60.0), Value(90.0)})}; invoke(t43449, NM(113), SITE(27730), t43450, uint32_t(5)); }); });
(void)({ const Value t43451[] = {K2_24051, Q6_24050, TX(2010), Value(17.6), Value(3.5), Value(0.95), get(G.NEON2_2162, NM(957), SITE(27731)), on13_24052}; call(G.neonText_2168, undefined, t43451, uint32_t(8)); });
(void)({ const Value t43452 = P15_24046; ({ const Value t43453[] = {Value(15.0), Value(0.0), Value(1.1), TX(97), Value(1.0)}; invoke(t43452, NM(291), SITE(27732), t43453, uint32_t(5)); }); });
}
} else {
if (less(k_24053, Value(0.7), 0)) {
{
double n3_24072 = 5.0; double h4_24073 = (2.9 * n3_24072);
{ double e_24074 = 0.0;
for (; (e_24074 < n3_24072); (e_24074 = (e_24074 + 1.0))) {
{
(void)({ const Value t43455 = P15_24046; ({ const Value t43456[] = {Value(1.0), Value((e_24074 * 2.9)), Value(21.0), Value(2.9), ({ const Value t43457 = K2_24051; ({ const Value t43458[] = {({ const Value t43459 = K2_24051; ({ const Value t43460[] = {({ const Value t43461 = L3_24044; ({ const Value t43462[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t43461, NM(297), SITE(27733), t43462, uint32_t(1)); }); }), listed({Value(240.0), Value(232.0), Value(200.0)}), Value((0.5 * num(({ const Value t43463 = L3_24044; ({ const Value t43464[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t43463, NM(132), SITE(27734), t43464, uint32_t(4)); }); }))))}; invoke(t43459, NM(264), SITE(27735), t43460, uint32_t(3)); }); })}; invoke(t43457, NM(263), SITE(27736), t43458, uint32_t(1)); }); })}; invoke(t43455, NM(113), SITE(27737), t43456, uint32_t(5)); }); });
(void)({ const Value t43465 = P15_24046; ({ const Value t43466[] = {Value(0.8), Value(((e_24074 * 2.9) + 1.8)), Value(21.4), Value(1.1), listed({Value(190.0), Value(178.0), Value(158.0)})}; invoke(t43465, NM(113), SITE(27738), t43466, uint32_t(5)); }); });
if (truthy(e_24074)) {
{
{ double q2_24075 = 0.0;
for (; (q2_24075 < 6.0); (q2_24075 = (q2_24075 + 1.0))) {
if (less(({ const Value t43468[] = {i_24048, Value(e_24074), Value(q2_24075)}; call(G.hash_260, undefined, t43468, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t43469 = P15_24046; ({ const Value t43470[] = {listed({listed({Value((2.0 + (q2_24075 * 3.5))), Value(((e_24074 * 2.9) + 0.1))}), listed({Value((2.2 + (q2_24075 * 3.5))), Value(((e_24074 * 2.9) + 1.0))}), listed({Value((2.8 + (q2_24075 * 3.5))), Value(((e_24074 * 2.9) + 1.45))}), listed({Value((4.0 + (q2_24075 * 3.5))), Value(((e_24074 * 2.9) + 1.45))}), listed({Value((4.8 + (q2_24075 * 3.5))), Value(((e_24074 * 2.9) + 0.95))}), listed({Value((4.9 + (q2_24075 * 3.5))), Value(((e_24074 * 2.9) + 0.1))})}), ({ Value t43472 = listed({listed({Value(150.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(196.0), Value(192.0)}), listed({Value(60.0), Value(62.0), Value(66.0)})}); element(t43472, double(i32((num(({ const Value t43471[] = {i_24048, Value(e_24074), Value((q2_24075 + 9.0))}; call(G.hash_260, undefined, t43471, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), Value(false)}; invoke(t43469, NM(275), SITE(27739), t43470, uint32_t(3)); }); });
}
} }
}
}
}
} }
(void)({ const Value t43473 = P15_24046; ({ const Value t43474[] = {Value(15.0), Value(0.0), Value(5.0), Value(2.1), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t43473, NM(113), SITE(27740), t43474, uint32_t(5)); }); });
(void)({ const Value t43475 = P15_24046; ({ const Value t43476[] = {Value(22.0), Value(0.0), Value(2.0), Value((h4_24073 + 2.0)), listed({Value(176.0), Value(160.0), Value(140.0)})}; invoke(t43475, NM(113), SITE(27741), t43476, uint32_t(5)); }); });
(void)({ const Value t43477 = P15_24046; ({ const Value t43478[] = {Value(22.2), Value((h4_24073 - 2.0)), Value(1.6), Value(1.6), listed({Value(60.0), Value(104.0), Value(160.0)})}; invoke(t43477, NM(113), SITE(27742), t43478, uint32_t(5)); }); });
(void)({ const Value t43479 = P15_24046; ({ const Value t43480[] = {TX(379), Value(23.0), Value((h4_24073 - 1.6)), Value(1.4), listed({Value(244.0), Value(244.0), Value(240.0)})}; invoke(t43479, NM(39), SITE(27743), t43480, uint32_t(5)); }); });
}
} else {
if (less(k_24053, Value(0.82), 0)) {
{
(void)({ const Value t43481 = P15_24046; ({ const Value t43482[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.7), listed({Value(190.0), Value(176.0), Value(152.0)})}; invoke(t43481, NM(113), SITE(27744), t43482, uint32_t(5)); }); });
(void)({ const Value t43483 = P15_24046; ({ const Value t43484[] = {listed({listed({Value(1.0), Value(0.7)}), listed({Value(1.0), Value(0.95)}), listed({Value(21.0), Value(0.95)}), listed({Value(21.0), Value(0.7)})}), ({ const Value t43485 = K2_24051; ({ const Value t43486[] = {({ const Value t43487 = K2_24051; ({ const Value t43488[] = {get(L3_24044, NM(303), SITE(27745)), ({ const Value t43489 = L3_24044; ({ const Value t43490[] = {listed({Value(80.0), Value(150.0), Value(170.0)})}; invoke(t43489, NM(297), SITE(27746), t43490, uint32_t(1)); }); }), Value(0.6)}; invoke(t43487, NM(264), SITE(27747), t43488, uint32_t(3)); }); })}; invoke(t43485, NM(263), SITE(27748), t43486, uint32_t(1)); }); })}; invoke(t43483, NM(275), SITE(27749), t43484, uint32_t(2)); }); });
(void)({ const Value t43491[] = {K2_24051, P15_24046, Value(function(w2672, "", 2, {i_24048, L3_24044, d_24045}, 2))}; call(G.alive_1950, undefined, t43491, uint32_t(3)); });
(void)({ const Value t43492[] = {P15_24046, Value(0.6), Value(0.0), Value(9.5), Value(double(i32(num(i_24048)) & i32(15.0)))}; call(G.palm2_2043, undefined, t43492, uint32_t(5)); });
(void)({ const Value t43493[] = {P15_24046, Value(21.6), Value(0.0), Value(10.0), Value(double(i32(num(add(i_24048, Value(3.0)))) & i32(15.0)))}; call(G.palm2_2043, undefined, t43493, uint32_t(5)); });
}
} else {
if (less(k_24053, Value(0.92), 0)) {
{
(void)({ const Value t43494 = P15_24046; ({ const Value t43495[] = {Value(0.0), Value(0.0), Value(20.0), Value(6.2), listed({Value(214.0), Value(176.0), Value(140.0)})}; invoke(t43494, NM(113), SITE(27750), t43495, uint32_t(5)); }); });
{ double f3_24088 = 0.0;
for (; (f3_24088 < 2.0); (f3_24088 = (f3_24088 + 1.0))) {
{ double e_24089 = 0.0;
for (; (e_24089 < 5.0); (e_24089 = (e_24089 + 1.0))) {
{
(void)({ const Value t43498 = P15_24046; ({ const Value t43499[] = {Value((0.8 + (e_24089 * 3.9))), Value(((f3_24088 * 3.0) + 0.2)), Value(1.0), Value(2.1), ({ Value t43500 = listed({listed({Value(52.0), Value(110.0), Value(120.0)}), listed({Value(176.0), Value(80.0), Value(60.0)})}); element(t43500, double(i32(num(i_24048)) & i32(1.0))); })}; invoke(t43498, NM(113), SITE(27751), t43499, uint32_t(5)); }); });
(void)({ const Value t43501 = P15_24046; ({ const Value t43502[] = {Value((2.2 + (e_24089 * 3.9))), Value(((f3_24088 * 3.0) + 0.9)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t43504 = ({ double t43503 = (double(i32(num(i_24048)) & i32(127.0)) * 9.0); (t43503 + (f3_24088 * 5.0)); }); (t43504 + e_24089); }))}; invoke(t43501, NM(284), SITE(27752), t43502, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t43505 = P15_24046; ({ const Value t43506[] = {Value((-0.3)), Value(2.9), Value(20.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t43505, NM(113), SITE(27753), t43506, uint32_t(5)); }); });
(void)({ const Value t43507 = P15_24046; ({ const Value t43508[] = {({ const Value t43509 = global(NM(175), SITE(27754)); ({ const Value t43510[] = {made(SHAPE(12), {Value(20.0)}), Value(function(w2674, "", 2, {}, 2))}; invoke(t43509, NM(131), SITE(27755), t43510, uint32_t(2)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t43507, NM(276), SITE(27756), t43508, uint32_t(3)); }); });
(void)({ const Value t43511 = P15_24046; ({ const Value t43512[] = {Value((-0.4)), Value(6.2), Value(20.8), Value(0.5), listed({Value(120.0), Value(70.0), Value(60.0)})}; invoke(t43511, NM(113), SITE(27757), t43512, uint32_t(5)); }); });
(void)({ const Value t43513 = P15_24046; ({ const Value t43514[] = {Value(21.0), Value(0.0), Value(0.5), Value(10.0), listed({Value(170.0), Value(170.0), Value(172.0)})}; invoke(t43513, NM(113), SITE(27758), t43514, uint32_t(5)); }); });
(void)({ const Value t43515 = P15_24046; ({ const Value t43516[] = {Value(19.4), Value(7.0), Value(4.0), Value(3.4), listed({Value(40.0), Value(70.0), Value(96.0)})}; invoke(t43515, NM(113), SITE(27759), t43516, uint32_t(5)); }); });
(void)({ const Value t43517[] = {K2_24051, Q6_24050, TX(1965), Value(21.4), Value(8.6), Value(1.0), C6_24054, on13_24052}; call(G.neonText_2168, undefined, t43517, uint32_t(8)); });
(void)({ const Value t43518[] = {K2_24051, Q6_24050, (less(({ const Value t43519[] = {Value(5.0)}; call(r_24047, undefined, t43519, uint32_t(1)); }), Value(0.5), 0) ? TX(2011) : TX(2012)), Value(21.4), Value(7.4), Value(0.55), get(G.NEON2_2162, NM(24), SITE(27760))}; call(G.neonText_2168, undefined, t43518, uint32_t(7)); });
}
} else {
{
(void)({ const Value t43520 = P15_24046; ({ const Value t43521[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t43520, NM(113), SITE(27761), t43521, uint32_t(5)); }); });
{ double e_24092 = 0.0;
for (; (e_24092 < 5.0); (e_24092 = (e_24092 + 1.0))) {
(void)({ const Value t43523 = P15_24046; ({ const Value t43524[] = {Value((2.0 + (e_24092 * 4.4))), Value(0.2), Value(1.3), TX(97), Value(e_24092)}; invoke(t43523, NM(291), SITE(27762), t43524, uint32_t(5)); }); });
} }
(void)({ const Value t43525[] = {P15_24046, Value(6.0), Value(0.0), Value(11.0), Value(double(i32(num(i_24048)) & i32(15.0)))}; call(G.palm2_2043, undefined, t43525, uint32_t(5)); });
(void)({ const Value t43526[] = {P15_24046, Value(12.0), Value(0.0), Value(9.0), Value(double(i32(num(add(i_24048, Value(2.0)))) & i32(15.0)))}; call(G.palm2_2043, undefined, t43526, uint32_t(5)); });
(void)({ const Value t43527[] = {P15_24046, Value(17.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_24048, Value(7.0)))) & i32(15.0)))}; call(G.palm2_2043, undefined, t43527, uint32_t(5)); });
(void)({ const Value t43528 = P15_24046; ({ const Value t43529[] = {Value(8.4), Value(0.0), Value(1.6), Value(3.4), listed({Value(60.0), Value(60.0), Value(70.0)})}; invoke(t43528, NM(113), SITE(27763), t43529, uint32_t(5)); }); });
(void)({ const Value t43530[] = {K2_24051, P15_24046, Value(function(w2675, "", 2, {i_24048}, 2))}; call(G.alive_1950, undefined, t43530, uint32_t(3)); });
}
}
}
}
}
}
}
return undefined;
}
// function 72976
Value w2726(const Call& c) { (void)c;   const double W9_24453 = num(c.fn->held_()[0]); const double H6_24455 = num(c.fn->held_()[1]); const Value r_24451 = c.fn->held_()[2]; Box* g_24450 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value zr_24428 = c.fn->held_()[4]; const Value sd_24431 = c.fn->held_()[5];  Value K2_24461 = c[0]; Value P15_24462 = c[1]; 
return ({ Value t44401 = ({ Value t44400 = listed({Value(0.0), Value(1.0), Value(2.0), Value(5.0), Value(6.0)}); element(t44400, double(i32((num(f2724(Value(4.0), sd_24431, zr_24428, g_24450)) * 5.0)) | i32(0.0))); }); f2642(K2_24461, P15_24462, Value(W9_24453), Value(H6_24455), t44401, double(i32(num(add(Value((num(g_24450->v) * 7.0)), zr_24428))) & i32(1023.0)), undefined); });
}
// P15 75561
Value f2804(Value l_24983, Value c2_24954, Value x_24973, double m3_24974, Value PY_24966, Value base10_24975, double z_24969) { 
(void)({ const Value t45592 = l_24983; ({ const Value t45593[] = {Value(function(w2805, "", 2, {c2_24954, x_24973, Value(m3_24974), PY_24966, base10_24975, Value(z_24969)}, 2))}; invoke(t45592, NM(21), SITE(29030), t45593, uint32_t(1)); }); });
return undefined;
}
// function 76408
Value w2839(const Call& c) { (void)c;   const Value w_25230 = c.fn->held_()[0];  Value __25258 = c[0]; Value e_25259 = c[1]; 
return listed({listed({Value(((num(w_25230) * num(e_25259)) / 15.0)), Value(3.4)}), listed({Value(((num(w_25230) * num(e_25259)) / 15.0)), Value(4.5)})});
}
// function 77347
Value w2900(const Call& c) { (void)c;   const Value c2_25692 = c.fn->held_()[0];  Value p_25717 = c[0]; Value i_25718 = c[1]; 
return ({ const Value t47007 = c2_25692; const Value t47008 = element(t47007, (truthy(i_25718) ? TX(116) : TX(117))); ({ const Value t47009[] = {element(p_25717, 0.0), element(p_25717, 1.0)}; call(t47008, t47007, t47009, uint32_t(2)); }); });
}
// sells 79527
Value f2958(double a2_26241, double b_26242, double h4_26243, Value P15_26226, bool open11_26236, Value K_26225, Value L3_26232, Value wood4_26238, double i_26229, Value mat5_26228, bool big3_26233, Value r_26227, double X_26231, double w_26234) { Globals& G = *now_; 
(void)({ const Value t48223 = P15_26226; ({ const Value t48224[] = {Value(a2_26241), Value(0.1), Value((b_26242 - a2_26241)), Value(h4_26243), (open11_26236 ? ({ const Value t48225 = K_26225; ({ const Value t48226[] = {({ const Value t48227 = K_26225; ({ const Value t48228[] = {({ const Value t48229 = L3_26232; ({ const Value t48230[] = {listed({Value(60.0), Value(48.0), Value(42.0)})}; invoke(t48229, NM(297), SITE(30568), t48230, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(136.0)}), Value((0.75 * num(get(L3_26232, NM(224), SITE(30569)))))}; invoke(t48227, NM(264), SITE(30570), t48228, uint32_t(3)); }); })}; invoke(t48225, NM(263), SITE(30571), t48226, uint32_t(1)); }); }) : wood4_26238)}; invoke(t48223, NM(113), SITE(30572), t48224, uint32_t(5)); }); });
if (open11_26236) {
{ double e_26244 = 0.0;
for (; (e_26244 < ((b_26242 - a2_26241) / 0.8)); (e_26244 = (e_26244 + 1.0))) {
{
double x_26245 = ((a2_26241 + 0.2) + (e_26244 * 0.78)); Value k_26246 = ({ const Value t48232[] = {Value(i_26229), Value(e_26244)}; call(G.hash_260, undefined, t48232, uint32_t(2)); });
if (less(k_26246, Value(0.55), 0)) {
(void)({ const Value t48233 = P15_26226; ({ const Value t48234[] = {Value(x_26245), Value((h4_26243 - 1.1)), Value(0.5), Value(1.0), ({ const Value t48235[] = {({ Value t48236 = G.FRUIT3_2571; element(t48236, Jmod(double(i32((i_26229 + e_26244)) & i32(255.0)), 5.0)); })}; call(mat5_26228, undefined, t48235, uint32_t(1)); }), Value(false)}; invoke(t48233, NM(113), SITE(30573), t48234, uint32_t(6)); }); });
} else {
(void)({ const Value t48237 = P15_26226; ({ const Value t48238[] = {Value(x_26245), Value(0.1), Value(0.6), Value((0.5 + (0.4 * num(k_26246)))), ({ const Value t48239[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_26228, undefined, t48239, uint32_t(1)); }), Value(false)}; invoke(t48237, NM(113), SITE(30574), t48238, uint32_t(6)); }); });
}
}
} }
} else {
if (big3_26233) {
(void)({ const Value t48240 = P15_26226; ({ const Value t48241[] = {({ const Value t48242 = global(NM(175), SITE(30575)); ({ const Value t48243[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w2959, "", 2, {Value(a2_26241), Value(b_26242), Value(h4_26243)}, 2))}; invoke(t48242, NM(131), SITE(30576), t48243, uint32_t(2)); }); }), ({ const Value t48244[] = {K_26225, Value(0.3)}; call(G.shade5_2590, undefined, t48244, uint32_t(2)); }), Value(0.6)}; invoke(t48240, NM(276), SITE(30577), t48241, uint32_t(3)); }); });
}
}
if ((open11_26236 && less(({ const Value t48245[] = {Value(11.0)}; call(r_26227, undefined, t48245, uint32_t(1)); }), Value(0.6), 0))) {
(void)({ const Value t48246 = K_26225; ({ const Value t48247[] = {Value((X_26231 + (w_26234 * (0.25 + (0.5 * num(({ const Value t48248[] = {Value(12.0)}; call(r_26227, undefined, t48248, uint32_t(1)); }))))))), Value(60.0), ({ Obj* t48249 = object(3); copyInto(t48249, ({ const Value t48250 = K_26225; ({ const Value t48251[] = {Value(i_26229)}; invoke(t48250, NM(379), SITE(30578), t48251, uint32_t(1)); }); })); t48249->put(NM(144), (less(({ const Value t48252[] = {Value(13.0)}; call(r_26227, undefined, t48252, uint32_t(1)); }), Value(0.5), 0) ? TX(1197) : TX(70))); t48249->put(NM(145), Value((less(({ const Value t48253[] = {Value(14.0)}; call(r_26227, undefined, t48253, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t48249}; })}; invoke(t48246, NM(157), SITE(30579), t48247, uint32_t(3)); }); });
}
return undefined;
}
// function 79797
Value w2978(const Call& c) { Globals& G = *now_; (void)c;   const double h4_26449 = num(c.fn->held_()[0]); const double D10_26451 = num(c.fn->held_()[1]);  Value __26452 = c[0]; Value e_26453 = c[1]; 
return listed({listed({Value((((-h4_26449) + 2.0) + ((num(e_26453) * (G.STOPS_2612 - 4.0)) / 8.0))), Value((D10_26451 + 1.2))}), listed({Value((((-h4_26449) + 2.0) + ((num(e_26453) * (G.STOPS_2612 - 4.0)) / 8.0))), Value(((D10_26451 + 5.9) + (std::sin(((num(e_26453) / 8.0) * M_PI)) * 1.0)))})});
}
// function 81413
Value w3027(const Call& c) { (void)c;   const Value r_26858 = c.fn->held_()[0];  Value a2_26868 = c[0]; 
return (equal(a2_26868, Value(1.0)) ? Value(0.5) : ({ const Value t49529[] = {a2_26868}; call(r_26858, undefined, t49529, uint32_t(1)); }));
}
// q2 83949
Value f3035(double n3_26924, Value sd_26906, double b_26908) { Globals& G = *now_; 
return ({ const Value t49719[] = {sd_26906, Value((3300.0 + n3_26924)), Value(b_26908)}; call(G.hash_260, undefined, t49719, uint32_t(3)); });
}
// r 87184
Value f3079(double n3_27388, Value world_27370, Box* i_27382) { Globals& G = *now_; 
return ({ const Value t50485[] = {get(world_27370, NM(137), SITE(31890)), Value((2360.0 + n3_27388)), i_27382->v}; call(G.hash_260, undefined, t50485, uint32_t(3)); });
}
// tree 92561
Value w3184(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_28257 = c.fn->held_()[0]; const double X_28259 = num(c.fn->held_()[1]); const double z_28260 = num(c.fn->held_()[2]);  Value x_28290 = c[0]; Value dz_28291 = c[1]; Value w_28292 = c[2]; Value h4_28293 = c[3]; Value sd_28294 = c[4]; 
return ({ const Value t52685 = U2_28257; ({ const Value t52686[] = {TX(572), add(Value(X_28259), x_28290), add(Value(z_28260), dz_28291), w_28292, h4_28293, sd_28294, get(G.TOWER2_2979, NM(291), SITE(33096))}; invoke(t52685, NM(1078), SITE(33097), t52686, uint32_t(7)); }); });
}
// function 93143
Value w3239(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_28688 = c.fn->held_()[0]; const double z_28715 = num(c.fn->held_()[1]); const Value thing2_28690 = c.fn->held_()[2]; const bool rock3_28687 = truthy(c.fn->held_()[3]); const Value Q6_28679 = c.fn->held_()[4]; const Value K_28678 = c.fn->held_()[5]; const Value busy3_28685 = c.fn->held_()[6]; const Value time_28683 = c.fn->held_()[7];  Value i_28716 = c[0]; Value r_28717 = c[1]; 
double X_28718 = (num(add(i_28716, Value(0.5))) * 15.0);
if (!f3234(Value(X_28718), Value(z_28715), Value(10.0), K_28678, Q6_28679)) {
return undefined;
}
if (less(({ const Value t53665[] = {Value(0.0)}; call(r_28717, undefined, t53665, uint32_t(1)); }), Value(0.14), 0)) {
{
for (Walk t53666(listed({Value((-4.4)), Value(0.0), Value(4.2)})); t53666.next();) { Value e_28722 = t53666.now();
(void)({ Value t53670 = add(Value(X_28718), e_28722); Value t53671 = add(Value((z_28715 - 1.0)), ({ const Value t53667[] = {Value(double(i32(num(add(e_28722, Value(9.0)))) | i32(0.0)))}; call(r_28717, undefined, t53667, uint32_t(1)); })); double t53672 = double(i32((5.0 + (2.0 * num(({ const Value t53668[] = {Value(2.0)}; call(r_28717, undefined, t53668, uint32_t(1)); }))))) | i32(0.0)); double t53673 = double(i32((7.0 + (3.0 * num(({ const Value t53669[] = {Value(3.0)}; call(r_28717, undefined, t53669, uint32_t(1)); }))))) | i32(0.0)); double t53674 = double(i32(double(i32(num(add(Value((num(i_28716) * 7.0)), e_28722))) | i32(0.0))) & i32(15.0)); f3237(TX(572), t53670, t53671, Value(t53672), Value(t53673), Value(t53674), get(G.TOWER2_2979, NM(291), SITE(33770)), seen2_28688, K_28678, Q6_28679); });
}
return undefined;
}
}
double h4_28719 = Jround((4.6 + (3.3 * (1.0 + double(i32((Jpow(num(({ const Value t53675[] = {Value(1.0)}; call(r_28717, undefined, t53675, uint32_t(1)); })), 1.4) * (rock3_28687 ? 7.0 : 4.0))) | i32(0.0)))))); double sd_28720 = std::floor((100000.0 * num(({ const Value t53676[] = {Value(4.0)}; call(r_28717, undefined, t53676, uint32_t(1)); }))));
Value own9_28721 = ({ const bool t53680 = less(({ const Value t53677[] = {Value(5.0)}; call(r_28717, undefined, t53677, uint32_t(1)); }), Value(0.74), 0); !t53680 ? Value(t53680) : ({ const Value t53678[] = {get(Q6_28679, NM(1190), SITE(33771)), ({ const Value t53679[] = {Value(6.0)}; call(r_28717, undefined, t53679, uint32_t(1)); })}; call(G.frontOf_3001, undefined, t53678, uint32_t(2)); }); });
if (truthy(own9_28721)) {
{
if (({ Value t53683 = ({ const Value t53681 = Q6_28679; ({ const Value t53682[] = {Value(X_28718), Value(z_28715)}; invoke(t53681, NM(1635), SITE(33772), t53682, uint32_t(2)); }); }); less(t53683, add(get(own9_28721, NM(203), SITE(33773)), Value(5.0)), 0); })) {
return undefined;
}
(void)({ const Value t53684[] = {K_28678, glue({TX(2200), get(Q6_28679, NM(50), SITE(33774)), get(Q6_28679, NM(1190), SITE(33775)), TX(333), i_28716}), Value(15.6), Value((-0.3)), Value(({ Value t53687 = ({ Value t53685 = get(own9_28721, NM(203), SITE(33776)); add(t53685, get(own9_28721, NM(13), SITE(33777))); }); Jmin(num(t53687), num(({ const Value t53686[] = {K_28678, Value(z_28715)}; call(G.up2_3032, undefined, t53686, uint32_t(2)); }))); })), ({ const Value t53688 = K_28678; ({ const Value t53689[] = {Value(X_28718), Value(z_28715)}; invoke(t53688, NM(323), SITE(33778), t53689, uint32_t(2)); }); }), ({ const Value t53690 = K_28678; ({ const Value t53691[] = {add(({ const Value t53692 = Q6_28679; ({ const Value t53693[] = {Value(X_28718)}; invoke(t53692, NM(392), SITE(33779), t53693, uint32_t(1)); }); }), Value(0.3)), Value(z_28715)}; invoke(t53690, NM(324), SITE(33780), t53691, uint32_t(2)); }); }), Value(({ Value t53694 = get(K_28678, NM(202), SITE(33781)); (num(t53694) / num(add(Value(z_28715), get(K_28678, NM(314), SITE(33782))))); })), Value(function(w3240, "", 1, {Q6_28679, own9_28721, Value(sd_28720), i_28716}, 2))}; call(G.lay_6900, undefined, t53684, uint32_t(9)); });
}
} else {
if (less(({ const Value t53695 = Q6_28679; ({ const Value t53696[] = {Value(X_28718), Value(z_28715)}; invoke(t53695, NM(1635), SITE(33783), t53696, uint32_t(2)); }); }), Value(h4_28719), 0)) {
return undefined;
} else {
(void)({ const Value t53697[] = {K_28678, glue({TX(2200), get(Q6_28679, NM(50), SITE(33784)), get(Q6_28679, NM(1190), SITE(33785)), TX(333), i_28716}), Value(15.6), Value((-0.3)), Value(Jmin((h4_28719 + 5.0), num(({ const Value t53698[] = {K_28678, Value(z_28715)}; call(G.up2_3032, undefined, t53698, uint32_t(2)); })))), ({ const Value t53699 = K_28678; ({ const Value t53700[] = {Value(X_28718), Value(z_28715)}; invoke(t53699, NM(323), SITE(33786), t53700, uint32_t(2)); }); }), ({ const Value t53701 = K_28678; ({ const Value t53702[] = {add(({ const Value t53703 = Q6_28679; ({ const Value t53704[] = {Value(X_28718)}; invoke(t53703, NM(392), SITE(33787), t53704, uint32_t(1)); }); }), Value(0.3)), Value(z_28715)}; invoke(t53701, NM(324), SITE(33788), t53702, uint32_t(2)); }); }), Value(({ Value t53705 = get(K_28678, NM(202), SITE(33789)); (num(t53705) / num(add(Value(z_28715), get(K_28678, NM(314), SITE(33790))))); })), Value(function(w3241, "", 1, {Value(h4_28719), Value(sd_28720), Value(rock3_28687), i_28716, Q6_28679}, 2))}; call(G.lay_6900, undefined, t53697, uint32_t(9)); });
}
}
if (!truthy(get(K_28678, NM(1644), SITE(33791)))) {
{
{ double e_28725 = 0.0;
for (; (e_28725 < 2.0); (e_28725 = (e_28725 + 1.0))) {
if (({ Value t53708 = ({ const Value t53707[] = {Value((10.0 + e_28725))}; call(r_28717, undefined, t53707, uint32_t(1)); }); less(t53708, Value(((0.55 * num(busy3_28685)) + 0.1)), 0); })) {
{
double T5_28726 = (14.0 + (16.0 * num(({ const Value t53709[] = {Value((12.0 + e_28725))}; call(r_28717, undefined, t53709, uint32_t(1)); })))); double u_28727 = Jmod((num(add(time_28683, Value((90.0 * num(({ const Value t53710[] = {Value((14.0 + e_28725))}; call(r_28717, undefined, t53710, uint32_t(1)); })))))) / T5_28726), 2.0); double q2_28728 = ((u_28727 < 1.0) ? u_28727 : (2.0 - u_28727)); double a2_28729 = ({ double t53713 = (num(({ const Value t53711[] = {Value(q2_28728), Value(0.1), Value(0.42)}; call(G.ease_259, undefined, t53711, uint32_t(3)); })) * 0.5); (t53713 + (num(({ const Value t53712[] = {Value(q2_28728), Value(0.6), Value(0.9)}; call(G.ease_259, undefined, t53712, uint32_t(3)); })) * 0.5)); }); double dir_28730 = ((u_28727 < 1.0) ? 1.0 : (-1.0)); bool go4_28731 = (((q2_28728 > 0.1) && (q2_28728 < 0.42)) || ((q2_28728 > 0.6) && (q2_28728 < 0.9)));
(void)({ double t53719 = (truthy(own9_28721) ? (z_28715 - 0.8) : (z_28715 + 0.4)); Value t53720 = ({ Obj* t53714 = object(5); copyInto(t53714, f3216(Value(std::floor((num(({ const Value t53715[] = {Value((16.0 + e_28725))}; call(r_28717, undefined, t53715, uint32_t(1)); })) * 1000000.0))))); t53714->put(NM(144), (go4_28731 ? ({ 0.0; undefined; }) : ({ Value t53717 = listed({TX(70), TX(67), TX(1086), TX(69)}); element(t53717, double(i32((num(({ const Value t53716[] = {Value((18.0 + e_28725))}; call(r_28717, undefined, t53716, uint32_t(1)); })) * 4.0)) | i32(0.0))); }))); t53714->put(NM(142), (go4_28731 ? Value((((a2_28729 * 7.6) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t53714->put(NM(145), Value(dir_28730)); t53714->put(NM(50), Value(({ double t53718 = (num(i_28716) * 3.0); (t53718 + e_28725); }))); Value{t53714}; }); f3219(K_28678, Value(((X_28718 - 5.0) + (7.6 * a2_28729))), Value(t53719), t53720, (truthy(own9_28721) ? 0.0 : 0.35)); });
}
}
} }
}
}
if (((!truthy(own9_28721) && (h4_28719 > 9.0)) && less(({ const Value t53721[] = {Value(20.0)}; call(r_28717, undefined, t53721, uint32_t(1)); }), Value(0.5), 0))) {
{
Value l_28732 = ({ const Value t53722[] = {Value(sd_28720), Value(14.4), Value(h4_28719)}; call(G.balconies_3041, undefined, t53722, uint32_t(3)); }); Value q2_28733 = element(l_28732, double(i32(({ Value t53724 = ({ const Value t53723[] = {Value(21.0)}; call(r_28717, undefined, t53723, uint32_t(1)); }); (num(t53724) * num(lengthOf(l_28732, SITE(33792)))); })) | i32(0.0)));
if (truthy(q2_28733)) {
{
Value x_28734 = ({ Value t53727 = add(Value(X_28718), element(q2_28733, 0.0)); add(t53727, Value(({ Value t53726 = element(q2_28733, 1.0); (num(t53726) * (0.68 + (0.24 * num(({ const Value t53725[] = {Value(22.0)}; call(r_28717, undefined, t53725, uint32_t(1)); }))))); }))); }); double m3_28735 = ({ Value t53728 = get(K_28678, NM(202), SITE(33793)); (num(t53728) / num(add(Value(z_28715), get(K_28678, NM(314), SITE(33794))))); }); Value P16_28736 = ({ const Value t53729[] = {K_28678, ({ const Value t53730 = K_28678; ({ const Value t53731[] = {x_28734, Value(z_28715)}; invoke(t53730, NM(323), SITE(33795), t53731, uint32_t(2)); }); }), ({ const Value t53732 = K_28678; ({ const Value t53733[] = {({ const Value t53734 = get(K_28678, NM(150), SITE(33796)); ({ const Value t53735[] = {x_28734}; invoke(t53734, NM(42), SITE(33797), t53735, uint32_t(1)); }); }), Value(z_28715)}; invoke(t53732, NM(324), SITE(33798), t53733, uint32_t(2)); }); }), Value(m3_28735), ({ const Value t53736 = K_28678; ({ const Value t53737[] = {get(K_28678, NM(49), SITE(33799)), Value(0.5)}; invoke(t53736, NM(263), SITE(33800), t53737, uint32_t(2)); }); })}; call(G.pen5_2513, undefined, t53729, uint32_t(5)); }); Value t_28737 = ({ const Value t53738 = K_28678; ({ const Value t53739[] = {({ const Value t53740 = K_28678; ({ const Value t53741[] = {({ const Value t53742 = get(K_28678, NM(192), SITE(33801)); ({ const Value t53743[] = {listed({Value(200.0), Value(206.0), Value(206.0)})}; invoke(t53742, NM(297), SITE(33802), t53743, uint32_t(1)); }); }), listed({Value(96.0), Value(100.0), Value(104.0)}), get(get(K_28678, NM(192), SITE(33803)), NM(224), SITE(33804))}; invoke(t53740, NM(264), SITE(33805), t53741, uint32_t(3)); }); })}; invoke(t53738, NM(263), SITE(33806), t53739, uint32_t(1)); }); });
(void)({ Value t53749 = ({ Obj* t53744 = object(4); copyInto(t53744, f3216(Value(std::floor((num(({ const Value t53745[] = {Value(23.0)}; call(r_28717, undefined, t53745, uint32_t(1)); })) * 1000000.0))))); t53744->put(NM(144), ({ Value t53747 = listed({TX(70), TX(998), TX(68), TX(67)}); element(t53747, double(i32((num(({ const Value t53746[] = {Value(24.0)}; call(r_28717, undefined, t53746, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t53744->put(NM(145), Value((less(({ const Value t53748[] = {Value(25.0)}; call(r_28717, undefined, t53748, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t53744->put(NM(50), i_28716); Value{t53744}; }); f3219(K_28678, x_28734, Value(z_28715), t53749, (num(element(q2_28733, 2.0)) - 0.13)); });
(void)({ const Value t53750 = P16_28736; ({ const Value t53751[] = {listed({listed({listed({Value((-0.5)), add(element(q2_28733, 2.0), Value(0.65))}), listed({Value(0.5), add(element(q2_28733, 2.0), Value(0.65))})})}), t_28737, Value(Jmax(1.0, (0.07 * m3_28735)))}; invoke(t53750, NM(276), SITE(33807), t53751, uint32_t(3)); }); });
(void)({ const Value t53752 = P16_28736; ({ const Value t53753[] = {({ const Value t53754 = listed({Value((-0.4)), Value(0.0), Value(0.4)}); ({ const Value t53755[] = {Value(function(w3242, "", 1, {q2_28733}, 2))}; invoke(t53754, NM(16), SITE(33808), t53755, uint32_t(1)); }); }), t_28737, Value(Jmax(0.7, (0.03 * m3_28735)))}; invoke(t53752, NM(276), SITE(33809), t53753, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// isles 93746
Value f3314(Value K_29095, Value Q6_29096, Value z_29097, Value fog_29098) { Globals& G = *now_; 
const Value t54623 = K_29095; needObject(t54623); Value c2_29099 = get(t54623, NM(160), SITE(34263)); double G17_29100 = 210.0;
const Value t54625 = listOf(({ const Value t54624[] = {K_29095, z_29097, Value(90.0)}; call(G.span3_3019, undefined, t54624, uint32_t(3)); })); Value x02_29101 = element(t54625, 0.0); Value x12_29102 = element(t54625, 1.0);
{ Box* i_29103 = box(Value(std::floor((num(x02_29101) / G17_29100))));
for (bool t54626 = false;; t54626 = true) { if (t54626) { i_29103 = box(i_29103->v); (i_29103->v = Value((num(i_29103->v) + 1.0)));
 } if (!({ Value t54627 = i_29103->v; less(t54627, Value(std::ceil((num(x12_29102) / G17_29100))), 2); })) break;
{

if (less(f3315(0.0, Q6_29096, z_29097, i_29103), Value(0.72), 1)) {
continue;
}
double X_29105 = (num(({ Value t54628 = add(i_29103->v, Value(0.3)); add(t54628, Value((0.4 * num(f3315(1.0, Q6_29096, z_29097, i_29103))))); })) * G17_29100); double w_29106 = (34.0 + (30.0 * num(f3315(2.0, Q6_29096, z_29097, i_29103)))); double g_29107 = ({ Value t54631 = ({ const Value t54629 = Q6_29096; ({ const Value t54630[] = {Value(X_29105)}; invoke(t54629, NM(392), SITE(34264), t54630, uint32_t(1)); }); }); (num(t54631) - G.DEEP2_3055); });
if ((less(Value((X_29105 - w_29106)), add(({ const Value t54632 = Q6_29096; ({ const Value t54633[] = {z_29097}; invoke(t54632, NM(126), SITE(34265), t54633, uint32_t(1)); }); }), Value(12.0)), 0) || ((X_29105 + w_29106) > (num(({ const Value t54634 = Q6_29096; ({ const Value t54635[] = {z_29097}; invoke(t54634, NM(127), SITE(34266), t54635, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
double m3_29108 = ({ Value t54636 = get(K_29095, NM(202), SITE(34267)); (num(t54636) / num(add(z_29097, get(K_29095, NM(314), SITE(34268))))); }); Value P15_29109 = ({ const Value t54637[] = {K_29095, ({ const Value t54638 = K_29095; ({ const Value t54639[] = {Value(X_29105), z_29097}; invoke(t54638, NM(323), SITE(34269), t54639, uint32_t(2)); }); }), ({ const Value t54640 = K_29095; ({ const Value t54641[] = {Value(g_29107), z_29097}; invoke(t54640, NM(324), SITE(34270), t54641, uint32_t(2)); }); }), Value(m3_29108), ({ const Value t54642 = K_29095; ({ const Value t54643[] = {get(K_29095, NM(49), SITE(34271)), Value(0.5)}; invoke(t54642, NM(263), SITE(34272), t54643, uint32_t(2)); }); })}; call(G.pen5_2513, undefined, t54637, uint32_t(5)); }); Value D10_29111 = Value(array());
{ double e_29114 = (-1.0);
for (; (e_29114 <= 1.0); (e_29114 = (e_29114 + 1.0))) {
{
Value kind3_29115 = ({ Value t54645 = listed({TX(2224), TX(981), TX(2225), TX(2226)}); element(t54645, double(i32((num(f3315((4.0 + e_29114), Q6_29096, z_29097, i_29103)) * 4.0)) | i32(0.0))); });
if (truthy(({ const double t54646 = e_29114; !truthy(t54646) ? Value(t54646) : Value(less(f3315((7.0 + e_29114), Q6_29096, z_29097, i_29103), Value(0.3), 0)); }))) {
continue;
}
(void)({ const Value t54647 = D10_29111; ({ const Value t54648[] = {listed({Value((X_29105 + ((e_29114 * w_29106) * 0.56))), made(SHAPE(491), {kind3_29115, Value(Jround((equal(kind3_29115, TX(2224)) ? 30.0 : 15.0))), Value(Jround(({ double t54649 = (truthy(e_29114) ? 16.0 : 26.0); (t54649 + (34.0 * num(f3315((9.0 + e_29114), Q6_29096, z_29097, i_29103)))); }))), Value(double(i32((num(f3315((12.0 + e_29114), Q6_29096, z_29097, i_29103)) * 99.0)) | i32(0.0)))})})}; invoke(t54647, NM(2), SITE(34273), t54648, uint32_t(1)); }); });
}
} }
if (truthy(get(K_29095, NM(1632), SITE(34274)))) {
(void)({ const Value t54650 = K_29095; ({ const Value t54651[] = {TX(2227), made(SHAPE(519), {Value(X_29105), z_29097, Value(w_29106)})}; invoke(t54650, NM(1632), SITE(34275), t54651, uint32_t(2)); }); });
}
(void)({ const Value t54652 = c2_29099; invoke(t54652, NM(35), SITE(34276), nullptr, uint32_t(0)); });
(void)({ const Value t54653 = c2_29099; invoke(t54653, NM(180), SITE(34277), nullptr, uint32_t(0)); });
(void)({ const Value t54654 = c2_29099; ({ const Value t54655[] = {get(get(K_29095, NM(113), SITE(34278)), NM(7), SITE(34279)), ({ const Value t54656 = P15_29109; ({ const Value t54657[] = {Value(0.0)}; invoke(t54656, NM(271), SITE(34280), t54657, uint32_t(1)); }); }), Value(({ Value t54658 = get(K_29095, NM(327), SITE(34281)); (num(t54658) - num(get(get(K_29095, NM(113), SITE(34282)), NM(7), SITE(34283)))); })), Value(900.0)}; invoke(t54654, NM(245), SITE(34284), t54655, uint32_t(4)); }); });
(void)({ const Value t54659 = c2_29099; invoke(t54659, NM(317), SITE(34285), nullptr, uint32_t(0)); });
for (Walk t54660(D10_29111); t54660.next();) { const Value t54661 = listOf(t54660.now()); Value x_29116 = element(t54661, 0.0); Value d_29117 = element(t54661, 1.0);
(void)f3192(K_29095, Q6_29096, d_29117, x_29116, z_29097, Value((g_29107 - 3.0)), made(SHAPE(493), {Value(true), Value(0.32), Value(1.0)}));
}
(void)({ const Value t54662 = c2_29099; invoke(t54662, NM(40), SITE(34286), nullptr, uint32_t(0)); });
(void)({ const Value t54663 = P15_29109; ({ const Value t54664[] = {listed({listed({Value(((-w_29106) * 1.15)), Value(0.0)}), listed({Value((-w_29106)), Value(3.4), Value(((-w_29106) * 0.6)), Value(3.2)}), listed({Value((w_29106 * 0.6)), Value(3.4)}), listed({Value(w_29106), Value(3.2), Value((w_29106 * 1.15)), Value(0.0)})}), f3316(listed({Value(104.0), Value(100.0), Value(96.0)}), K_29095, fog_29098, z_29097)}; invoke(t54663, NM(513), SITE(34287), t54664, uint32_t(2)); }); });
(void)({ const Value t54665 = P15_29109; ({ const Value t54666[] = {Value((-w_29106)), Value(2.6), Value((2.0 * w_29106)), Value(0.9), f3316(listed({Value(150.0), Value(146.0), Value(136.0)}), K_29095, fog_29098, z_29097), Value(false)}; invoke(t54665, NM(113), SITE(34288), t54666, uint32_t(6)); }); });
for (Walk t54667(D10_29111); t54667.next();) { const Value t54668 = listOf(t54667.now()); Value x_29118 = element(t54668, 0.0); Value d_29119 = element(t54668, 1.0);
(void)f3192(K_29095, Q6_29096, d_29119, x_29118, z_29097, Value((g_29107 + 3.0)), undefined);
}
{ double e_29120 = 0.0;
for (; (e_29120 < 7.0); (e_29120 = (e_29120 + 1.0))) {
{
double x_29121 = (X_29105 + (((num(f3315((20.0 + e_29120), Q6_29096, z_29097, i_29103)) - 0.5) * 2.0) * w_29106)); double sd_29122 = double(i32((num(f3315((30.0 + e_29120), Q6_29096, z_29097, i_29103)) * 9.0)) | i32(0.0));
(void)({ const Value t54670[] = {K_29095, glue({TX(2228), Value(sd_29122)}), Value(9.0), Value((-0.3)), Value(12.0), ({ const Value t54671 = K_29095; ({ const Value t54672[] = {Value(x_29121), z_29097}; invoke(t54671, NM(323), SITE(34289), t54672, uint32_t(2)); }); }), ({ const Value t54673 = K_29095; ({ const Value t54674[] = {Value((g_29107 + 3.0)), z_29097}; invoke(t54673, NM(324), SITE(34290), t54674, uint32_t(2)); }); }), Value(m3_29108), Value(function(w3317, "", 1, {Value(sd_29122)}, 2))}; call(G.lay_6900, undefined, t54670, uint32_t(9)); });
}
} }
(void)({ const Value t54677 = ({ const Value t54675 = K_29095; ({ const Value t54676[] = {G.WARM20_2962, Value(0.9)}; invoke(t54675, NM(263), SITE(34291), t54676, uint32_t(2)); }); }); set(c2_29099, NM(27), t54677, SITE(34292)); t54677; });
{ double e_29124 = (-5.0);
for (; (e_29124 <= 5.0); (e_29124 = (e_29124 + 1.0))) {
(void)({ const Value t54679 = c2_29099; ({ const Value t54680[] = {({ const Value t54681 = P15_29109; ({ const Value t54682[] = {Value(((e_29124 * w_29106) * 0.19))}; invoke(t54681, NM(114), SITE(34293), t54682, uint32_t(1)); }); }), ({ const Value t54683 = P15_29109; ({ const Value t54684[] = {Value(2.2)}; invoke(t54683, NM(271), SITE(34294), t54684, uint32_t(1)); }); }), Value(1.5), Value(1.5)}; invoke(t54679, NM(46), SITE(34295), t54680, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// y 93902
Value f3327(double X_29216, double h4_29217, Value K_29200, Value Q6_29201, double z_29202) { 
return ({ const Value t55010 = K_29200; ({ const Value t55011[] = {add(({ const Value t55012 = Q6_29201; ({ const Value t55013[] = {Value(X_29216)}; invoke(t55012, NM(392), SITE(34496), t55013, uint32_t(1)); }); }), Value(h4_29217)), Value(z_29202)}; invoke(t55010, NM(324), SITE(34497), t55011, uint32_t(2)); }); });
}
// one9 94260
double f3364(double e_29484, double n3_29485, Value Q6_29472) { Globals& G = *now_; 
return double(i32((num(({ const Value t55606[] = {get(Q6_29472, NM(137), SITE(34917)), Value(7801.0), Value(e_29484)}; call(G.hash_260, undefined, t55606, uint32_t(3)); })) * n3_29485)) | i32(0.0));
}
// function 96433
Value w3472(const Call& c) { (void)c;     Value v_30290 = c[0]; 
return Value((num(v_30290) * 0.62));
}
// W9 96748
Value f3502(double y_30543, double w0_30534, double w1_30535, Value h4_30536) { Globals& G = *now_; 
return ({ const Value t57790[] = {Value(w0_30534), Value(w1_30535), Value((y_30543 / num(h4_30536)))}; call(G.mix3_257, undefined, t57790, uint32_t(3)); });
}
// function 99098
Value w3612(const Call& c) { (void)c;   const Value a2_31392 = c.fn->held_()[0]; const Value w_31393 = c.fn->held_()[1]; const double n3_31405 = num(c.fn->held_()[2]); const double g_31402 = num(c.fn->held_()[3]); const double top3_31403 = num(c.fn->held_()[4]);  Value __31414 = c[0]; Value k_31415 = c[1]; 
return listed({listed({({ Value t59719 = add(a2_31392, Value(0.1)); add(t59719, Value(((num(k_31415) * (num(w_31393) - 0.2)) / n3_31405))); }), Value(g_31402)}), listed({({ Value t59720 = add(a2_31392, Value(0.1)); add(t59720, Value(((num(k_31415) * (num(w_31393) - 0.2)) / n3_31405))); }), Value(top3_31403)})});
}
// r 99130
Value f3623(double n3_31457, Value s2_31448) { Globals& G = *now_; 
return ({ const Value t59822[] = {s2_31448, Value(n3_31457), Value(37.0)}; call(G.hash_260, undefined, t59822, uint32_t(3)); });
}
// function 99289
Value w3636(const Call& c) { (void)c;     Value v_31531 = c[0]; 
return Value((num(v_31531) * 0.8));
}
// r 99430
Value f3656(double n3_31670, double s2_31664) { Globals& G = *now_; 
return ({ const Value t60472[] = {Value(s2_31664), Value(n3_31670), Value(71.0)}; call(G.hash_260, undefined, t60472, uint32_t(3)); });
}
// gate2 99864
Value f3696(Value K_31932, Value P15_31933, double x_31934, double w_31935, Value o_31936) { Globals& G = *now_; if (missing(o_31936)) o_31936 = Value(object()); 
Value f3_31937 = ({ const Value t61017[] = {K_31932}; call(G.near6_2510, undefined, t61017, uint32_t(1)); }); Value red_31938 = get(o_31936, NM(24), SITE(37986)); double h4_31939 = (w_31935 * 0.34); Value s2_31940 = ({ const Value t61018 = get(o_31936, NM(78), SITE(37987)); truthy(t61018) ? t61018 : Value(2.0); }); Value wood4_31941 = ({ const Value t61019[] = {(truthy(red_31938) ? G.VERM_3227 : element(G.WOOD4_3338, 1.0))}; call(f3_31937, undefined, t61019, uint32_t(1)); }); Value tile_31942 = ({ const Value t61020[] = {({ const Value t61023 = get(o_31936, NM(1685), SITE(37988)); truthy(t61023) ? t61023 : ({ Value t61022 = G.TILE5_3337; element(t61022, ({ const Value t61021[] = {s2_31940, Value(3.0)}; call(G.mod2_3296, undefined, t61021, uint32_t(2)); })); }); })}; call(f3_31937, undefined, t61020, uint32_t(1)); });
(void)({ const Value t61024 = P15_31933; ({ const Value t61025[] = {Value(((x_31934 - (w_31935 / 2.0)) - 0.8)), Value(0.0), Value((w_31935 + 1.6)), Value(0.4), ({ const Value t61026[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; call(f3_31937, undefined, t61026, uint32_t(1)); })}; invoke(t61024, NM(113), SITE(37989), t61025, uint32_t(5)); }); });
for (Walk t61027(listed({Value((-1.0)), Value(1.0)})); t61027.next();) { Value d_31944 = t61027.now();
{
(void)({ const Value t61028 = P15_31933; ({ const Value t61029[] = {Value(((x_31934 + ((num(d_31944) * w_31935) * 0.34)) - (w_31935 * 0.15))), Value(0.4), Value((w_31935 * 0.3)), Value(h4_31939), ({ const Value t61030[] = {listed({Value(132.0), Value(106.0), Value(82.0)})}; call(f3_31937, undefined, t61030, uint32_t(1)); })}; invoke(t61028, NM(113), SITE(37990), t61029, uint32_t(5)); }); });
if (less(get(P15_31933, NM(265), SITE(37991)), Value(4.0), 1)) {
{
(void)({ const Value t61031 = P15_31933; ({ const Value t61032[] = {listed({listed({Value(((x_31934 + ((num(d_31944) * w_31935) * 0.34)) - 0.9)), Value(0.6)}), listed({Value(((x_31934 + ((num(d_31944) * w_31935) * 0.34)) - 1.0)), Value((h4_31939 * 0.6))}), listed({Value(((x_31934 + ((num(d_31944) * w_31935) * 0.34)) - 0.3)), Value((h4_31939 * 0.86))}), listed({Value(((x_31934 + ((num(d_31944) * w_31935) * 0.34)) + 0.5)), Value((h4_31939 * 0.8))}), listed({Value(((x_31934 + ((num(d_31944) * w_31935) * 0.34)) + 1.0)), Value((h4_31939 * 0.5))}), listed({Value(((x_31934 + ((num(d_31944) * w_31935) * 0.34)) + 0.8)), Value(0.6)})}), ({ const Value t61033[] = {listed({Value(150.0), Value(62.0), Value(48.0)})}; call(f3_31937, undefined, t61033, uint32_t(1)); }), Value(false)}; invoke(t61031, NM(275), SITE(37992), t61032, uint32_t(3)); }); });
(void)({ const Value t61034 = P15_31933; ({ const Value t61035[] = {({ const Value t61036 = global(NM(175), SITE(37993)); ({ const Value t61037[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w3697, "", 2, {Value(x_31934), d_31944, Value(w_31935), Value(h4_31939)}, 2))}; invoke(t61036, NM(131), SITE(37994), t61037, uint32_t(2)); }); }), wood4_31941, Value(1.0)}; invoke(t61034, NM(276), SITE(37995), t61035, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t61038 = P15_31933; ({ const Value t61039[] = {({ const Value t61040 = listed({Value((-0.5)), Value((-0.18)), Value(0.18), Value(0.5)}); ({ const Value t61041[] = {Value(function(w3698, "", 1, {Value(x_31934), Value(w_31935), Value(h4_31939)}, 2))}; invoke(t61040, NM(16), SITE(37996), t61041, uint32_t(1)); }); }), wood4_31941, Value(Jmax(1.6, (0.55 * num(get(P15_31933, NM(265), SITE(37997))))))}; invoke(t61038, NM(276), SITE(37998), t61039, uint32_t(3)); }); });
(void)({ const Value t61042 = P15_31933; ({ const Value t61043[] = {Value(((x_31934 - (w_31935 / 2.0)) - 0.3)), Value((h4_31939 * 0.92)), Value((w_31935 + 0.6)), Value(0.5), wood4_31941}; invoke(t61042, NM(113), SITE(37999), t61043, uint32_t(5)); }); });
(void)({ const Value t61044[] = {K_31932, P15_31933, Value(x_31934), Value((w_31935 * 0.98)), Value((h4_31939 + 0.4)), Value(0.6), red_31938}; call(G.brackets_3346, undefined, t61044, uint32_t(7)); });
(void)({ const Value t61045[] = {K_31932, P15_31933, Value(x_31934), Value(w_31935), Value((h4_31939 + 0.95)), Value((w_31935 * 0.1)), tile_31942, made(SHAPE(572), {TX(195), Value((w_31935 * 0.1)), Value((w_31935 * 0.02))})}; call(G.roof2_3251, undefined, t61045, uint32_t(8)); });
double y_31943 = ((h4_31939 + 0.95) + (w_31935 * 0.09));
(void)({ const Value t61046 = P15_31933; ({ const Value t61047[] = {Value((x_31934 - (w_31935 * 0.43))), Value(y_31943), Value((w_31935 * 0.86)), Value((w_31935 * 0.13)), ({ const Value t61048[] = {G.PLASTER4_3339}; call(f3_31937, undefined, t61048, uint32_t(1)); })}; invoke(t61046, NM(113), SITE(38000), t61047, uint32_t(5)); }); });
(void)({ const Value t61049 = P15_31933; ({ const Value t61050[] = {({ const Value t61051 = global(NM(175), SITE(38001)); ({ const Value t61052[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w3699, "", 2, {Value(x_31934), Value(w_31935), Value(y_31943)}, 2))}; invoke(t61051, NM(131), SITE(38002), t61052, uint32_t(2)); }); }), wood4_31941, Value(Jmax(1.2, (0.34 * num(get(P15_31933, NM(265), SITE(38003))))))}; invoke(t61049, NM(276), SITE(38004), t61050, uint32_t(3)); }); });
(void)({ const Value t61053 = P15_31933; ({ const Value t61054[] = {Value((x_31934 - (w_31935 * 0.5))), Value((y_31943 - 0.1)), Value(w_31935), Value(0.3), wood4_31941, Value(false)}; invoke(t61053, NM(113), SITE(38005), t61054, uint32_t(6)); }); });
(void)({ const Value t61055 = P15_31933; ({ const Value t61056[] = {listed({listed({listed({Value((x_31934 - (w_31935 * 0.5))), Value((y_31943 + 0.9))}), listed({Value((x_31934 + (w_31935 * 0.5))), Value((y_31943 + 0.9))})})}), wood4_31941, Value(1.0)}; invoke(t61055, NM(276), SITE(38006), t61056, uint32_t(3)); }); });
if (truthy(get(o_31936, NM(65), SITE(38007)))) {
{
(void)({ const Value t61057 = P15_31933; ({ const Value t61058[] = {Value((x_31934 - 1.3)), Value((y_31943 + 0.4)), Value(2.6), Value(1.1), ({ const Value t61059[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_31937, undefined, t61059, uint32_t(1)); })}; invoke(t61057, NM(113), SITE(38008), t61058, uint32_t(5)); }); });
(void)({ const Value t61060 = P15_31933; ({ const Value t61061[] = {get(o_31936, NM(65), SITE(38009)), Value(x_31934), Value((y_31943 + 0.66)), Value((less(lengthOf(get(o_31936, NM(65), SITE(38010)), SITE(38011)), Value(3.0), 1) ? 0.54 : 0.7)), ({ const Value t61062 = K_31932; ({ const Value t61063[] = {({ const Value t61064 = get(K_31932, NM(192), SITE(38012)); ({ const Value t61065[] = {listed({Value(228.0), Value(188.0), Value(96.0)})}; invoke(t61064, NM(297), SITE(38013), t61065, uint32_t(1)); }); })}; invoke(t61062, NM(263), SITE(38014), t61063, uint32_t(1)); }); })}; invoke(t61060, NM(39), SITE(38015), t61061, uint32_t(5)); }); });
}
}
(void)({ const Value t61066[] = {K_31932, P15_31933, Value(x_31934), Value((w_31935 * 0.86)), Value(((y_31943 + (w_31935 * 0.13)) - 0.1)), Value(0.7), red_31938}; call(G.brackets_3346, undefined, t61066, uint32_t(7)); });
(void)({ const Value t61067[] = {K_31932, P15_31933, Value(x_31934), Value((w_31935 * 0.86)), Value(((y_31943 + (w_31935 * 0.13)) + 0.5)), Value((w_31935 * 0.26)), tile_31942, made(SHAPE(573), {Value((w_31935 * 0.13)), Value((w_31935 * 0.035))})}; call(G.roof2_3251, undefined, t61067, uint32_t(8)); });
if (truthy(get(o_31936, NM(1687), SITE(38016)))) {
(void)({ const Value t61068[] = {K_31932, P15_31933, Value(x_31934), Value((h4_31939 * 0.62)), Value((w_31935 * 0.29)), Value((w_31935 * 0.34)), get(o_31936, NM(1687), SITE(38017)), listed({Value(204.0), Value(44.0), Value(36.0)}), listed({Value(24.0), Value(18.0), Value(18.0)})}; call(G.chochin_3255, undefined, t61068, uint32_t(9)); });
}
return undefined;
}
// ryokan 99960
Value f3707(Value K_32005, Value P15_32006, double a2_32007, double w_32008, double s2_32009, Value X_32010) { Globals& G = *now_; 
Value f3_32011 = ({ const Value t61233[] = {K_32005}; call(G.near6_2510, undefined, t61233, uint32_t(1)); }); double fl_32013 = (3.0 + (less(f3708(1.0, s2_32009), Value(0.5), 0) ? 1.0 : 0.0)); double h4_32014 = 3.0; Value wood4_32015 = ({ const Value t61234[] = {({ Value t61235 = G.WOOD4_3338; element(t61235, double(i32((num(f3708(2.0, s2_32009)) * 3.0)) | i32(0.0))); })}; call(f3_32011, undefined, t61234, uint32_t(1)); }); Value tile_32016 = ({ const Value t61236[] = {({ Value t61237 = G.TILE5_3337; element(t61237, double(i32((num(f3708(3.0, s2_32009)) * 3.0)) | i32(0.0))); })}; call(f3_32011, undefined, t61236, uint32_t(1)); }); Value wall5_32017 = ({ const Value t61238[] = {({ Value t61239 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(206.0), Value(190.0), Value(160.0)}), listed({Value(236.0), Value(230.0), Value(216.0)})}); element(t61239, double(i32((num(f3708(4.0, s2_32009)) * 3.0)) | i32(0.0))); })}; call(f3_32011, undefined, t61238, uint32_t(1)); });
(void)({ const Value t61240[] = {K_32005, P15_32006, X_32010, Value((a2_32007 + 0.3)), Value((w_32008 - 0.6)), Value((fl_32013 * h4_32014)), Value(G.FZ_3295), Value(9.0), ({ const Value t61241[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_32011, undefined, t61241, uint32_t(1)); })}; call(G.flank2_3303, undefined, t61240, uint32_t(9)); });
(void)({ const Value t61242 = P15_32006; ({ const Value t61243[] = {Value((a2_32007 + 0.3)), Value(0.0), Value((w_32008 - 0.6)), Value((fl_32013 * h4_32014)), wall5_32017}; invoke(t61242, NM(113), SITE(38077), t61243, uint32_t(5)); }); });
{ double e_32019 = 1.0;
for (; (e_32019 < fl_32013); (e_32019 = (e_32019 + 1.0))) {
{
double y_32020 = (e_32019 * h4_32014); double n3_32021 = Jround((w_32008 / 2.4));
{ double k_32024 = 0.0;
for (; (k_32024 < n3_32021); (k_32024 = (k_32024 + 1.0))) {
(void)({ const Value t61246[] = {K_32005, P15_32006, Value(((a2_32007 + 0.7) + ((k_32024 * (w_32008 - 1.4)) / n3_32021))), Value((y_32020 + 0.5)), Value((((w_32008 - 1.4) / n3_32021) - 0.22)), Value(1.7), Value(3.0), Value(({ double t61247 = ((s2_32009 * 9.0) + (e_32019 * 5.0)); (t61247 + k_32024); })), wood4_32015}; call(G.shoji_3341, undefined, t61246, uint32_t(9)); });
} }
(void)({ const Value t61248 = P15_32006; ({ const Value t61249[] = {Value((a2_32007 - 0.1)), Value((y_32020 + 0.1)), Value((w_32008 + 0.2)), Value(0.16), wood4_32015, Value(false)}; invoke(t61248, NM(113), SITE(38078), t61249, uint32_t(6)); }); });
Value l_32022 = listed({listed({listed({Value((a2_32007 - 0.1)), Value((y_32020 + 0.95))}), listed({Value(((a2_32007 + w_32008) + 0.1)), Value((y_32020 + 0.95))})})});
double q2_32023 = Jround((w_32008 / 0.5));
{ double k_32025 = 0.0;
for (; (k_32025 <= q2_32023); (k_32025 = (k_32025 + 1.0))) {
(void)({ const Value t61251 = l_32022; ({ const Value t61252[] = {listed({listed({Value(((a2_32007 - 0.1) + ((k_32025 * (w_32008 + 0.2)) / q2_32023))), Value((y_32020 + 0.1))}), listed({Value(((a2_32007 - 0.1) + ((k_32025 * (w_32008 + 0.2)) / q2_32023))), Value((y_32020 + 0.95))})})}; invoke(t61251, NM(2), SITE(38079), t61252, uint32_t(1)); }); });
} }
if (less(get(P15_32006, NM(265), SITE(38080)), Value(4.0), 1)) {
(void)({ const Value t61253 = P15_32006; ({ const Value t61254[] = {l_32022, wood4_32015, Value(0.9)}; invoke(t61253, NM(276), SITE(38081), t61254, uint32_t(3)); }); });
}
if ((e_32019 > 1.0)) {
(void)({ const Value t61255 = P15_32006; ({ const Value t61256[] = {listed({listed({Value((a2_32007 - 0.4)), Value((y_32020 - 0.1))}), listed({Value(a2_32007), Value((y_32020 + 0.3))}), listed({Value((a2_32007 + w_32008)), Value((y_32020 + 0.3))}), listed({Value(((a2_32007 + w_32008) + 0.4)), Value((y_32020 - 0.1))})}), tile_32016}; invoke(t61255, NM(275), SITE(38082), t61256, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t61257 = P15_32006; ({ const Value t61258[] = {listed({listed({Value((a2_32007 - 0.6)), Value((h4_32014 - 0.2))}), listed({Value(a2_32007), Value((h4_32014 + 0.4))}), listed({Value((a2_32007 + w_32008)), Value((h4_32014 + 0.4))}), listed({Value(((a2_32007 + w_32008) + 0.6)), Value((h4_32014 - 0.2))})}), tile_32016}; invoke(t61257, NM(275), SITE(38083), t61258, uint32_t(2)); }); });
(void)({ const Value t61259[] = {K_32005, P15_32006, Value((a2_32007 + 0.7)), Value(0.5), Value((w_32008 * 0.32)), Value(1.8), Value(4.0), Value(s2_32009), wood4_32015}; call(G.shoji_3341, undefined, t61259, uint32_t(9)); });
(void)({ const Value t61260[] = {K_32005, P15_32006, Value((a2_32007 + (w_32008 * 0.64))), Value(0.5), Value((w_32008 * 0.3)), Value(1.8), Value(4.0), Value((s2_32009 + 1.0)), wood4_32015}; call(G.shoji_3341, undefined, t61260, uint32_t(9)); });
(void)({ const Value t61261 = P15_32006; ({ const Value t61262[] = {Value((a2_32007 + (w_32008 * 0.4))), Value(0.0), Value((w_32008 * 0.2)), Value(2.4), ({ const Value t61263 = K_32005; ({ const Value t61264[] = {({ const Value t61265 = K_32005; ({ const Value t61266[] = {({ const Value t61267 = get(K_32005, NM(192), SITE(38084)); ({ const Value t61268[] = {listed({Value(104.0), Value(76.0), Value(56.0)})}; invoke(t61267, NM(297), SITE(38085), t61268, uint32_t(1)); }); }), G.WARM24_3223, Value(((0.9 * num(({ const Value t61269[] = {K_32005}; call(G.eve3_3242, undefined, t61269, uint32_t(1)); }))) + 0.05))}; invoke(t61265, NM(264), SITE(38086), t61266, uint32_t(3)); }); })}; invoke(t61263, NM(263), SITE(38087), t61264, uint32_t(1)); }); })}; invoke(t61261, NM(113), SITE(38088), t61262, uint32_t(5)); }); });
(void)({ const Value t61270[] = {K_32005, P15_32006, Value((a2_32007 + (w_32008 * 0.38))), Value(2.5), Value((w_32008 * 0.24)), Value(0.8), ({ Value t61271 = listed({listed({Value(40.0), Value(56.0), Value(100.0)}), listed({Value(130.0), Value(40.0), Value(44.0)}), listed({Value(54.0), Value(84.0), Value(64.0)})}); element(t61271, double(i32((num(f3708(5.0, s2_32009)) * 3.0)) | i32(0.0))); }), TX(2354)}; call(G.noren_3256, undefined, t61270, uint32_t(8)); });
for (Walk t61272(listed({Value(0.36), Value(0.64)})); t61272.next();) { Value d_32026 = t61272.now();
(void)({ const Value t61273[] = {K_32005, P15_32006, Value((a2_32007 + (w_32008 * num(d_32026)))), Value(2.0), Value(0.5), Value(0.8), ({ const Value t61274[] = {listed({TX(2355), TX(2347), TX(2356)}), f3708(6.0, s2_32009)}; call(G.pickOf3_3297, undefined, t61274, uint32_t(2)); }), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_3255, undefined, t61273, uint32_t(9)); });
}
(void)({ const Value t61275[] = {K_32005, P15_32006, Value((a2_32007 + (w_32008 * 0.3))), Value((h4_32014 + 0.5)), Value((w_32008 * 0.4)), Value(0.62), ({ const Value t61276[] = {listed({TX(2357), TX(2358), TX(2359), TX(2360), TX(2361), TX(2362)}), Value(s2_32009)}; call(G.turnOf_3294, undefined, t61276, uint32_t(2)); }), listed({Value(70.0), Value(50.0), Value(40.0)}), made(SHAPE(556), {Value(0.5), listed({Value(244.0), Value(226.0), Value(176.0)})})}; call(G.plate4_3248, undefined, t61275, uint32_t(9)); });
(void)({ const Value t61277[] = {K_32005, P15_32006, Value((a2_32007 + (w_32008 / 2.0))), Value((w_32008 - 0.6)), Value((fl_32013 * h4_32014)), Value(2.6), tile_32016, made(SHAPE(577), {Value(1.0), (less(f3708(8.0, s2_32009), Value(0.5), 0) ? TX(2363) : TX(190)), Value(0.7)})}; call(G.roof2_3251, undefined, t61277, uint32_t(8)); });
if (less(({ const Value t61278[] = {K_32005}; call(G.eve3_3242, undefined, t61278, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t61279[] = {K_32005, P15_32006, Value(a2_32007), Value(0.0), Value(w_32008), Value((fl_32013 * h4_32014)), listed({Value(255.0), Value(184.0), Value(100.0)}), Value(0.3)}; call(G.halo4_3247, undefined, t61279, uint32_t(8)); });
}
if (less(f3708(9.0, s2_32009), Value(0.6), 0)) {
(void)({ const Value t61280[] = {K_32005, P15_32006, Value((a2_32007 + (w_32008 * 0.84))), Value(((fl_32013 * h4_32014) + 1.0)), Value(1.6), Value(9.0), Value(0.8), Value(s2_32009)}; call(G.steam_3291, undefined, t61280, uint32_t(8)); });
}
return undefined;
}
// function 100113
Value w3717(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_32061 = c.fn->held_()[0]; const double a2_32062 = num(c.fn->held_()[1]); const double h4_32072 = num(c.fn->held_()[2]); const double bh_32075 = num(c.fn->held_()[3]); const double w_32063 = num(c.fn->held_()[4]); const Value K_32060 = c.fn->held_()[5]; const double on13_32074 = num(c.fn->held_()[6]);  Value q2_32082 = c[0]; Value e_32083 = c[1]; 
return ({ const Value t61448 = P15_32061; ({ const Value t61449[] = {Value((a2_32062 - 0.1)), Value(((h4_32072 - 0.06) - ((num(add(e_32083, Value(1.0))) * bh_32075) / 3.0))), Value((w_32063 + 0.2)), Value(((bh_32075 / 3.0) + 0.02)), ({ const Value t61450[] = {K_32060, q2_32082, Value(on13_32074)}; call(G.lit6_3244, undefined, t61450, uint32_t(3)); }), Value(false)}; invoke(t61448, NM(113), SITE(38145), t61449, uint32_t(6)); }); });
}
// centre 101691
Value w3771(const Call& c) { Globals& G = *now_; (void)c;     Value K_32548 = c[0]; const Value t62931 = c[1]; needObject(t62931); Value P15_32549 = get(t62931, NM(794), SITE(38836)); Value M7_32550 = get(t62931, NM(1338), SITE(38837)); Value X02_32551 = get(t62931, NM(148), SITE(38838)); Value dX_32552 = get(t62931, NM(1336), SITE(38839)); 
const Value t62932 = K_32548; needObject(t62932); Value c2_32553 = get(t62932, NM(160), SITE(38840)); Value L3_32554 = get(t62932, NM(192), SITE(38841)); Value css12_32555 = get(t62932, NM(263), SITE(38842)); Value mixc17_32556 = get(t62932, NM(264), SITE(38843)); Value PX_32557 = get(t62932, NM(323), SITE(38844)); Value PY_32558 = get(t62932, NM(324), SITE(38845)); double z_32559 = ({ double t62936 = ({ double t62933 = G.OURS_265; (t62933 + (G.LANE_264 / 2.0)); }); (t62936 + (num(get(({ const Value t62934 = get(K_32548, NM(150), SITE(38846)); ({ const Value t62935[] = {get(K_32548, NM(78), SITE(38847))}; invoke(t62934, NM(147), SITE(38848), t62935, uint32_t(1)); }); }), NM(1345), SITE(38849))) / 2.0)); }); Value col_32560 = ({ const Value t62937[] = {({ const Value t62938[] = {({ const Value t62939 = L3_32554; ({ const Value t62940[] = {listed({Value(232.0), Value(142.0), Value(38.0)})}; invoke(t62939, NM(297), SITE(38850), t62940, uint32_t(1)); }); }), listed({Value(255.0), Value(176.0), Value(70.0)}), Value((0.35 * num(({ const Value t62941[] = {K_32548}; call(G.eve3_3242, undefined, t62941, uint32_t(1)); }))))}; call(mixc17_32556, undefined, t62938, uint32_t(3)); }), Value((0.95 - (0.35 * num(({ const Value t62942[] = {Value(((num(get(K_32548, NM(358), SITE(38851))) - 0.3) * 2.0))}; call(G.clamp4_256, undefined, t62942, uint32_t(1)); })))))}; call(css12_32555, undefined, t62937, uint32_t(2)); });
Value on13_32561 = Value(false); bool any2_32562 = false;
(void)({ const Value t62943 = c2_32553; invoke(t62943, NM(180), SITE(38852), nullptr, uint32_t(0)); });
{ double i_32563 = 0.0;
for (; less(Value(i_32563), M7_32550, 2); (i_32563 = (i_32563 + 1.0))) {
{
Value X_32564 = add(X02_32551, Value((i_32563 * num(dX_32552)))); Value q2_32565 = ({ const Value t62952 = ({ const Value t62949 = ({ const Value t62945[] = {K_32548, X_32564}; call(G.solid2_3379, undefined, t62945, uint32_t(2)); }); !truthy(t62949) ? t62949 : ({ const Value t62946[] = {({ const Value t62947 = get(K_32548, NM(150), SITE(38853)); ({ const Value t62948[] = {X_32564}; invoke(t62947, NM(147), SITE(38854), t62948, uint32_t(1)); }); })}; call(G.plain6_3377, undefined, t62946, uint32_t(1)); }); }); !truthy(t62952) ? t62952 : ({ const Value t62950 = K_32548; ({ const Value t62951[] = {X_32564, Value(10.0)}; invoke(t62950, NM(332), SITE(38855), t62951, uint32_t(2)); }); }); });
if (truthy(q2_32565)) {
{
Value x_32566 = ({ const Value t62953[] = {X_32564, Value(z_32559)}; call(PX_32557, undefined, t62953, uint32_t(2)); }); Value y_32567 = ({ const Value t62954[] = {element(P15_32549, i_32563), Value(z_32559)}; call(PY_32558, undefined, t62954, uint32_t(2)); });
if (truthy(on13_32561)) { (void)({ const Value t62955 = c2_32553; ({ const Value t62956[] = {x_32566, y_32567}; invoke(t62955, NM(186), SITE(38856), t62956, uint32_t(2)); }); });
 } else { (void)({ const Value t62957 = c2_32553; ({ const Value t62958[] = {x_32566, y_32567}; invoke(t62957, NM(187), SITE(38857), t62958, uint32_t(2)); }); });
 }
(void)(any2_32562 = true);
}
}
(void)(on13_32561 = q2_32565);
}
} }
if (!any2_32562) {
return undefined;
}
(void)({ const Value t62963 = ({ const Value t62959[] = {(truthy(get(K_32548, NM(392), SITE(38860))) ? ({ const Value t62960[] = {({ const Value t62961 = L3_32554; ({ const Value t62962[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; invoke(t62961, NM(297), SITE(38858), t62962, uint32_t(1)); }); }), get(L3_32554, NM(79), SITE(38859)), Value(0.1)}; call(mixc17_32556, undefined, t62960, uint32_t(3)); }) : listed({Value(84.0), Value(86.0), Value(90.0)}))}; call(css12_32555, undefined, t62959, uint32_t(1)); }); set(c2_32553, NM(179), t62963, SITE(38861)); t62963; });
(void)({ const double t62964 = 2.4; set(c2_32553, NM(183), Value(t62964), SITE(38862)); t62964; });
(void)({ const Value t62965 = c2_32553; invoke(t62965, NM(184), SITE(38863), nullptr, uint32_t(0)); });
(void)({ const Value t62966 = col_32560; set(c2_32553, NM(179), t62966, SITE(38864)); t62966; });
(void)({ const double t62967 = 2.0; set(c2_32553, NM(183), Value(t62967), SITE(38865)); t62967; });
(void)({ const Value t62968 = c2_32553; invoke(t62968, NM(184), SITE(38866), nullptr, uint32_t(0)); });
return undefined;
}
// h4 104935
Value f3833(double e_33090, Value sd_33048, double k_33062) { Globals& G = *now_; 
return ({ const Value t63844[] = {sd_33048, Value((763.0 + e_33090)), Value(k_33062)}; call(G.hash_260, undefined, t63844, uint32_t(3)); });
}
// function 105245
Value w3881(const Call& c) { (void)c;   const Value u_33535 = c.fn->held_()[0];  Value q2_33542 = c[0]; 
return Value(less(u_33535, element(q2_33542, 1.0), 0));
}
// function 105780
Value w3995(const Call& c) { (void)c;   const Value o_34075 = c.fn->held_()[0];   
return get(o_34075, NM(488), SITE(40638));
}
// ro 106566
Value f4042(Value p_34541) { 
return add(get(p_34541, NM(1714), SITE(41067)), Value(1.15));
}
Value w4042(const Call& c) { (void)c;  return Value(f4042(c[0])); }
// find 109973
Value f4177(Value w_35588, Value from3_35589, Value site_35590) { 

Value s2_35592 = from3_35589;
for (Walk t67869(({ const Value t67870 = get(site_35590, NM(404), SITE(41718)); truthy(t67870) ? t67870 : Value(array()); })); t67869.next();) { Value r_35596 = t67869.now();
{
if (!truthy(({ Value t67872; t67872 = ({ const Value t67873 = get(get(w_35588, NM(79), SITE(41719)), NM(419), SITE(41720)); if (t67873.none()) goto L67871; element(t67873, r_35596); }); L67871: t67872; }))) {
continue;
}
bool now4_35597 = (equal(get(({ const Value t67874 = w_35588; ({ const Value t67875[] = {from3_35589, Value(12.0)}; invoke(t67874, NM(54), SITE(41721), t67875, uint32_t(2)); }); }), NM(404), SITE(41722)), r_35596) && equal(get(({ const Value t67876 = w_35588; ({ const Value t67877[] = {add(from3_35589, Value(1500.0)), Value(12.0)}; invoke(t67876, NM(54), SITE(41723), t67877, uint32_t(2)); }); }), NM(404), SITE(41724)), r_35596)); Value q2_35598 = (now4_35597 ? from3_35589 : ({ Value t67879; t67879 = ({ const Value t67880 = w_35588; const Value t67881 = get(t67880, NM(429), SITE(41725)); if (t67881.none()) goto L67878; ({ const Value t67882[] = {r_35596, from3_35589}; call(t67881, t67880, t67882, uint32_t(2)); }); }); L67878: t67879; }));
if (((equal(q2_35598, null) || equal(q2_35598, ({ 0.0; undefined; }))) || ((num(q2_35598) - num(from3_35589)) > 2500000.0))) {
continue;
}
(void)(s2_35592 = (now4_35597 ? from3_35589 : add(q2_35598, Value(2700.0))));
break;
}
}
{ double i_35599 = 0.0;
for (; ((i_35599 < 60.0) && !f4178(s2_35592, w_35588)); (i_35599 = (i_35599 + 1.0))) {
(void)(s2_35592 = add(s2_35592, Value(250.0)));
} }
return s2_35592;
}
// function 110036
Value w4193(const Call& c) { (void)c;   const Value r_35654 = c.fn->held_()[0]; const Value q2_35653 = c.fn->held_()[1];  Value x_35658 = c[0]; Value y_35659 = c[1]; 
return Value(({ double t68019 = (num(x_35658) - num(y_35659)); (t68019 * Jsign(({ Value t68018 = element(r_35654, 1.0); (num(t68018) - num(element(q2_35653, 1.0))); }))); }));
}
// cut3 110061
Value f4197(Value s2_35679, Value p_35667) { Globals& G = *now_; 
Value lo_35680 = Value(1000000000.0); Value hi_35681 = Value((-1000000000.0));
{ double i_35682 = 0.0;
for (; ({ double t68044 = i_35682; less(Value(t68044), lengthOf(p_35667, SITE(41826)), 0); }); (i_35682 = (i_35682 + 1.0))) {
{
Value q2_35683 = element(p_35667, i_35682); Value r_35684 = element(p_35667, ({ double t68045 = (i_35682 + 1.0); Jmod(t68045, num(lengthOf(p_35667, SITE(41827)))); })); double d_35685 = ({ Value t68046 = element(r_35684, 0.0); (num(t68046) - num(element(q2_35683, 0.0))); });
if ((std::fabs(d_35685) < 0.000001)) {
{
if ((std::fabs((num(element(q2_35683, 0.0)) - num(s2_35679))) < 0.002)) {
{
(void)(lo_35680 = ({ const Value t68047[] = {lo_35680, element(q2_35683, 1.0), element(r_35684, 1.0)}; call(G.min10_3696, undefined, t68047, uint32_t(3)); }));
(void)(hi_35681 = ({ const Value t68048[] = {hi_35681, element(q2_35683, 1.0), element(r_35684, 1.0)}; call(G.max10_3697, undefined, t68048, uint32_t(3)); }));
}
}
continue;
}
}
double u_35686 = ((num(s2_35679) - num(element(q2_35683, 0.0))) / d_35685);
if (((u_35686 < (-0.000001)) || (u_35686 > (1.0 + 0.000001)))) {
continue;
}
Value o_35687 = ({ Value t68050 = element(q2_35683, 1.0); add(t68050, Value((({ Value t68049 = element(r_35684, 1.0); (num(t68049) - num(element(q2_35683, 1.0))); }) * u_35686))); });
(void)(lo_35680 = ({ const Value t68051[] = {lo_35680, o_35687}; call(G.min10_3696, undefined, t68051, uint32_t(2)); }));
(void)(hi_35681 = ({ const Value t68052[] = {hi_35681, o_35687}; call(G.max10_3697, undefined, t68052, uint32_t(2)); }));
}
} }
return (({ Value t68053 = hi_35681; less(t68053, lo_35680, 3); }) ? listed({lo_35680, hi_35681}) : null);
}
// e 113617
Value f4460(Value x_37418, Value g_37403, Value P15_37379, Value mid5_37400) { 
return listed({({ Value t70886 = element(g_37403, 0.0); add(t70886, Value(({ Value t70885 = element(get(P15_37379, NM(115), SITE(44193)), 0.0); (num(t70885) * (num(x_37418) - num(mid5_37400))); }))); }), ({ Value t70888 = element(g_37403, 2.0); add(t70888, Value(({ Value t70887 = element(get(P15_37379, NM(115), SITE(44194)), 1.0); (num(t70887) * (num(x_37418) - num(mid5_37400))); }))); })});
}
// at15 113742
double f4467(Value p2_37465, double X_37455, double W9_37457) { Globals& G = *now_; 
double e_37466 = (1.0 / 1.24); double v_37467 = (less(p2_37465, Value(0.0), 2) ? (e_37466 * (1.0 - std::sqrt(num(({ const Value t71014[] = {Value(((-num(p2_37465)) / 12.0))}; call(G.clamp12_3831, undefined, t71014, uint32_t(1)); }))))) : (e_37466 + ((1.0 - e_37466) * num(({ const Value t71015[] = {Value(std::sqrt((num(p2_37465) / 1.2)))}; call(G.clamp12_3831, undefined, t71015, uint32_t(1)); })))));
return ((X_37455 - W9_37457) + (v_37467 * W9_37457));
}
// aside3 114341
Value f4488(Value c2_37618, Value V5_37619, Value F7_37620, Value week2_37621) { Globals& G = *now_; 
Value key7_37622 = add(F7_37620, week2_37621);
Value l_37623 = ({ const Value t71376 = G.kept9_3876; ({ const Value t71377[] = {key7_37622}; invoke(t71376, NM(197), SITE(44523), t71377, uint32_t(1)); }); });
if (!truthy(l_37623)) {
{
if (less(get(G.kept9_3876, NM(198), SITE(44524)), Value(6.0), 1)) {
(void)({ const Value t71378 = G.kept9_3876; invoke(t71378, NM(199), SITE(44525), nullptr, uint32_t(0)); });
}
(void)(l_37623 = Value(array()));
for (Walk t71379(f4477(made(SHAPE(650), {F7_37620}), week2_37621)); t71379.next();) { Value q2_37624 = t71379.now();
{
Value K_37625 = ({ const Value t71380[] = {Value(std::floor(({ Value t71381 = add(get(q2_37624, NM(114), SITE(44526)), Value(5.0)); (num(t71381) / G.G11_3668); }))), Value((-1.0)), made(SHAPE(651), {Value(0.0)})}; construct(G.Kit_3678, t71380, uint32_t(3)); });
(void)({ const Value t71382 = q2_37624; ({ const Value t71383[] = {K_37625, q2_37624}; invoke(t71382, NM(477), SITE(44527), t71383, uint32_t(2)); }); });
(void)({ const Value t71384 = get(K_37625, NM(202), SITE(44528)); ({ const Value t71385[] = {Value(function(w4489, "", 2, {}, 2))}; invoke(t71384, NM(21), SITE(44529), t71385, uint32_t(1)); }); });
(void)({ const Value t71386 = l_37623; ({ const Value t71387[] = {made(SHAPE(652), {get(q2_37624, NM(114), SITE(44530)), get(q2_37624, NM(248), SITE(44531)), ({ const Value t71388 = get(K_37625, NM(202), SITE(44532)); ({ const Value t71389[] = {Value(function(w4490, "", 2, {}, 2))}; invoke(t71388, NM(68), SITE(44533), t71389, uint32_t(1)); }); })})}; invoke(t71386, NM(2), SITE(44534), t71387, uint32_t(1)); }); });
}
}
(void)({ const Value t71390 = l_37623; ({ const Value t71391[] = {Value(function(w4491, "", 2, {}, 2))}; invoke(t71390, NM(68), SITE(44535), t71391, uint32_t(1)); }); });
(void)({ const Value t71392 = G.kept9_3876; ({ const Value t71393[] = {key7_37622, l_37623}; invoke(t71392, NM(200), SITE(44536), t71393, uint32_t(2)); }); });
}
}
for (Walk t71394(l_37623); t71394.next();) { Value q2_37632 = t71394.now();
{
Value x02_37633 = ({ const Value t71395 = V5_37619; ({ const Value t71396[] = {get(q2_37632, NM(114), SITE(44537))}; invoke(t71395, NM(114), SITE(44538), t71396, uint32_t(1)); }); });
if ((less(x02_37633, add(get(V5_37619, NM(327), SITE(44539)), Value(20.0)), 1) || less(x02_37633, Value(({ Value t71397 = get(V5_37619, NM(12), SITE(44540)); (num(t71397) - (9.0 * num(get(V5_37619, NM(265), SITE(44541))))); })), 0))) {
continue;
}

Value col_37637 = TX(2);
for (Walk t71398(get(q2_37632, NM(202), SITE(44542))); t71398.next();) { Value f3_37643 = t71398.now();
{
Value p_37644 = get(f3_37643, NM(254), SITE(44543)); Value k_37645 = ({ const Value t71399 = V5_37619; ({ const Value t71400[] = {get(f3_37643, NM(160), SITE(44544)), Value((less(get(q2_37632, NM(248), SITE(44545)), Value(8.0), 1) ? 0.12 : 0.0))}; invoke(t71399, NM(313), SITE(44546), t71400, uint32_t(2)); }); });
if (!equal(k_37645, col_37637)) {
{
if (truthy(col_37637)) {
(void)({ const Value t71401 = c2_37618; invoke(t71401, NM(182), SITE(44547), nullptr, uint32_t(0)); });
}
(void)({ const Value t71402 = (col_37637 = k_37645); set(c2_37618, NM(27), t71402, SITE(44548)); t71402; });
(void)({ const Value t71403 = c2_37618; invoke(t71403, NM(180), SITE(44549), nullptr, uint32_t(0)); });
}
}
if (truthy(get(f3_37643, NM(143), SITE(44550)))) {
{
double r_37646 = ({ double t71406 = ({ double t71405 = (({ Value t71404 = element(element(p_37644, 1.0), 0.0); (num(t71404) - num(element(element(p_37644, 0.0), 0.0))); }) / 2.0); (t71405 * num(get(V5_37619, NM(265), SITE(44551)))); }); (t71406 * f4492(get(f3_37643, NM(248), SITE(44552)))); }); Value x_37647 = ({ double t71408 = (num(({ Value t71407 = element(element(p_37644, 0.0), 0.0); add(t71407, element(element(p_37644, 1.0), 0.0)); })) / 2.0); f4494(Value(t71408), get(f3_37643, NM(248), SITE(44553)), V5_37619, q2_37632); }); double y_37648 = ({ double t71410 = (num(({ Value t71409 = element(element(p_37644, 0.0), 1.0); add(t71409, element(element(p_37644, 2.0), 1.0)); })) / 2.0); f4493(Value(t71410), get(f3_37643, NM(248), SITE(44554)), V5_37619); });
(void)({ const Value t71411 = c2_37618; ({ const Value t71412[] = {add(x_37647, Value(r_37646)), Value(y_37648)}; invoke(t71411, NM(187), SITE(44555), t71412, uint32_t(2)); }); });
(void)({ const Value t71413 = c2_37618; ({ const Value t71414[] = {x_37647, Value(y_37648), Value(r_37646), Value(0.0), Value((M_PI * 2.0))}; invoke(t71413, NM(196), SITE(44556), t71414, uint32_t(5)); }); });
continue;
}
}
(void)({ const Value t71415 = p_37644; ({ const Value t71416[] = {Value(function(w4495, "", 2, {c2_37618, V5_37619, q2_37632}, 2))}; invoke(t71415, NM(21), SITE(44557), t71416, uint32_t(1)); }); });
(void)({ const Value t71417 = c2_37618; invoke(t71417, NM(185), SITE(44558), nullptr, uint32_t(0)); });
}
}
if (truthy(col_37637)) {
(void)({ const Value t71418 = c2_37618; invoke(t71418, NM(182), SITE(44559), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// portrait 114508
Value f4496(Value c2_37651, Value x_37652, Value y_37653, Value m3_37654, Value q2_37655, Value tone3_37656, Value line9_37657, Value time_37658) { Globals& G = *now_; if (missing(time_37658)) time_37658 = Value(0.0); 
Value o_37659 = made(SHAPE(653), {({ const Value t71439 = ({ const Value t71438 = get(q2_37655, NM(145), SITE(44574)); !t71438.none() ? t71438 : get(q2_37655, NM(1062), SITE(44575)); }); !t71439.none() ? t71439 : Value(1.0); }), get(q2_37655, NM(142), SITE(44576)), get(q2_37655, NM(362), SITE(44577)), time_37658, line9_37657, Value(0.75), get(q2_37655, NM(50), SITE(44578)), get(q2_37655, NM(198), SITE(44579)), Value((less(get(q2_37655, NM(143), SITE(44580)), Value(4.4), 1) && less(m3_37654, Value(18.0), 0)))});
if (((equal(get(q2_37655, NM(164), SITE(44581)), TX(1437)) || equal(get(q2_37655, NM(164), SITE(44582)), TX(1019))) || equal(get(q2_37655, NM(164), SITE(44583)), TX(841)))) {
(void)({ Value t71448 = get(q2_37655, NM(164), SITE(44584)); f977(c2_37651, t71448, x_37652, y_37653, m3_37654, ({ Obj* t71440 = object(10); copyInto(t71440, o_37659); t71440->put(NM(318), tone3_37656); t71440->put(NM(297), tone3_37656); t71440->put(NM(182), ({ const Value t71441[] = {TX(2533)}; call(tone3_37656, undefined, t71441, uint32_t(1)); })); t71440->put(NM(341), ({ const Value t71442[] = {TX(2534)}; call(tone3_37656, undefined, t71442, uint32_t(1)); })); t71440->put(NM(939), ({ const Value t71443[] = {TX(2535)}; call(tone3_37656, undefined, t71443, uint32_t(1)); })); t71440->put(NM(916), (({ Value t71445 = get(q2_37655, NM(142), SITE(44586)); equal(t71445, ({ 0.0; undefined; })); }) ? ({ const Value t71444 = get(q2_37655, NM(916), SITE(44585)); truthy(t71444) ? t71444 : Value(0.0); }) : Value(0.0))); t71440->put(NM(919), get(q2_37655, NM(919), SITE(44587))); t71440->put(NM(937), ({ const Value t71447 = get(q2_37655, NM(937), SITE(44588)); !truthy(t71447) ? t71447 : ({ const Value t71446[] = {TX(1668)}; call(tone3_37656, undefined, t71446, uint32_t(1)); }); })); t71440->put(NM(909), Value((num(time_37658) * 2.0))); Value{t71440}; })); });
} else {
if ((equal(get(q2_37655, NM(164), SITE(44589)), TX(1370)) || equal(get(q2_37655, NM(164), SITE(44590)), TX(1360)))) {
{
(void)({ double t71453 = (num(m3_37654) * (equal(get(q2_37655, NM(164), SITE(44591)), TX(1370)) ? 1.18 : 1.0)); f977(c2_37651, TX(1360), x_37652, y_37653, Value(t71453), ({ Obj* t71449 = object(6); copyInto(t71449, o_37659); t71449->put(NM(318), tone3_37656); t71449->put(NM(297), tone3_37656); t71449->put(NM(182), ({ const Value t71450[] = {TX(2536)}; call(tone3_37656, undefined, t71450, uint32_t(1)); })); t71449->put(NM(341), ({ const Value t71451[] = {TX(2537)}; call(tone3_37656, undefined, t71451, uint32_t(1)); })); t71449->put(NM(916), ({ const Value t71452 = get(q2_37655, NM(916), SITE(44592)); truthy(t71452) ? t71452 : Value(0.0); })); Value{t71449}; })); });
if (equal(get(q2_37655, NM(164), SITE(44593)), TX(1370))) {
{
double e_37660 = ((num(get(o_37659, NM(145), SITE(44594))) * num(m3_37654)) * 1.18);
(void)f4497(listed({listed({Value((-0.13)), Value(0.3)}), listed({Value((-0.24)), Value(0.5)}), listed({Value((-0.37)), Value(0.53)}), listed({Value((-0.43)), Value(0.43)}), listed({Value((-0.41)), Value(0.3)}), listed({Value((-0.3)), Value(0.24)}), listed({Value((-0.16)), Value(0.2)})}), TX(2538), tone3_37656, c2_37651, x_37652, e_37660, y_37653, m3_37654);
(void)f4497(listed({listed({Value(0.09), Value(0.47)}), listed({Value(0.1), Value(0.53)}), listed({Value(0.13), Value(0.49)}), listed({Value(0.15), Value(0.54)}), listed({Value(0.17), Value(0.49)}), listed({Value(0.19), Value(0.51)}), listed({Value(0.19), Value(0.45)})}), TX(2539), tone3_37656, c2_37651, x_37652, e_37660, y_37653, m3_37654);
}
}
}
} else {
if (equal(get(q2_37655, NM(164), SITE(44595)), TX(2129))) {
{
double e_37667 = (num(get(o_37659, NM(145), SITE(44596))) * num(m3_37654)); Value g_37669 = TX(2540);
(void)({ const Value t71455 = ({ const Value t71454[] = {TX(2541)}; call(tone3_37656, undefined, t71454, uint32_t(1)); }); set(c2_37651, NM(27), t71455, SITE(44597)); t71455; });
(void)({ const Value t71456 = c2_37651; invoke(t71456, NM(180), SITE(44598), nullptr, uint32_t(0)); });
for (Walk t71457(({ const Value t71460 = listed({listed({Value((-0.28)), Value(0.44)}), listed({Value(0.36), Value(0.47)}), listed({Value(0.42), Value(0.78)}), listed({Value((-0.33)), Value(0.84)})}); invoke(t71460, NM(52), SITE(44599), nullptr, uint32_t(0)); })); t71457.next();) { const Value t71458 = listOf(t71457.now()); Value i_37676 = element(t71458, 0.0); const Value t71459 = listOf(element(t71458, 1.0)); Value a2_37677 = element(t71459, 0.0); Value b_37678 = element(t71459, 1.0);
if (truthy(i_37676)) { (void)({ const Value t71461 = c2_37651; ({ const Value t71462[] = {add(x_37652, Value((num(a2_37677) * e_37667))), Value((num(y_37653) - (num(b_37678) * num(m3_37654))))}; invoke(t71461, NM(186), SITE(44600), t71462, uint32_t(2)); }); });
 } else { (void)({ const Value t71463 = c2_37651; ({ const Value t71464[] = {add(x_37652, Value((num(a2_37677) * e_37667))), Value((num(y_37653) - (num(b_37678) * num(m3_37654))))}; invoke(t71463, NM(187), SITE(44601), t71464, uint32_t(2)); }); });
 }
}
(void)({ const Value t71465 = c2_37651; invoke(t71465, NM(182), SITE(44602), nullptr, uint32_t(0)); });
(void)({ const Value t71467 = ({ const Value t71466[] = {TX(2542)}; call(tone3_37656, undefined, t71466, uint32_t(1)); }); set(c2_37651, NM(27), t71467, SITE(44603)); t71467; });
(void)({ const Value t71468 = c2_37651; invoke(t71468, NM(180), SITE(44604), nullptr, uint32_t(0)); });
for (Walk t71469(({ const Value t71472 = listed({listed({Value((-0.34)), Value(0.7)}), listed({Value(0.1), Value(0.62)}), listed({Value(0.44), Value(0.76)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.1), Value(1.1)}), listed({Value((-0.36)), Value(1.02)})}); invoke(t71472, NM(52), SITE(44605), nullptr, uint32_t(0)); })); t71469.next();) { const Value t71470 = listOf(t71469.now()); Value i_37679 = element(t71470, 0.0); const Value t71471 = listOf(element(t71470, 1.0)); Value a2_37680 = element(t71471, 0.0); Value b_37681 = element(t71471, 1.0);
if (truthy(i_37679)) { (void)({ const Value t71473 = c2_37651; ({ const Value t71474[] = {add(x_37652, Value((num(a2_37680) * e_37667))), Value((num(y_37653) - (num(b_37681) * num(m3_37654))))}; invoke(t71473, NM(186), SITE(44606), t71474, uint32_t(2)); }); });
 } else { (void)({ const Value t71475 = c2_37651; ({ const Value t71476[] = {add(x_37652, Value((num(a2_37680) * e_37667))), Value((num(y_37653) - (num(b_37681) * num(m3_37654))))}; invoke(t71475, NM(187), SITE(44607), t71476, uint32_t(2)); }); });
 }
}
(void)({ const Value t71477 = c2_37651; invoke(t71477, NM(182), SITE(44608), nullptr, uint32_t(0)); });
(void)({ const Value t71479 = ({ const Value t71478 = TX(91); set(c2_37651, NM(178), t71478, SITE(44609)); t71478; }); set(c2_37651, NM(177), t71479, SITE(44610)); t71479; });
(void)f4499(listed({listed({Value((-0.42)), Value(0.2)}), listed({Value(0.44), Value(0.2)}), listed({Value(0.36), Value(0.32)}), listed({Value((-0.3)), Value(0.42)})}), 0.03, g_37669, tone3_37656, c2_37651, m3_37654, x_37652, e_37667, y_37653);
(void)f4499(listed({listed({Value((-0.4)), Value(0.95)}), listed({Value(0.5), Value(0.84)}), listed({Value(0.4), Value(0.46)}), listed({Value((-0.3)), Value(0.42)}), listed({Value((-0.4)), Value(0.95)})}), 0.026, g_37669, tone3_37656, c2_37651, m3_37654, x_37652, e_37667, y_37653);
{ double i_37682 = 1.0;
for (; (i_37682 < 7.0); (i_37682 = (i_37682 + 1.0))) {
{
double u_37683 = (i_37682 / 7.0);
(void)f4499(listed({listed({Value(((-0.4) + (0.9 * u_37683))), Value((0.95 - (0.11 * u_37683)))}), listed({Value(((-0.3) + (0.7 * u_37683))), Value((0.42 + (0.04 * u_37683)))})}), 0.011, g_37669, tone3_37656, c2_37651, m3_37654, x_37652, e_37667, y_37653);
}
} }
for (Walk t71481(listed({Value(0.3), Value(0.62)})); t71481.next();) { Value v_37684 = t71481.now();
(void)f4499(listed({listed({Value(((-0.3) - (0.1 * num(v_37684)))), Value((0.42 + (0.53 * num(v_37684))))}), listed({Value((0.4 + (0.1 * num(v_37684)))), Value((0.46 + (0.38 * num(v_37684))))})}), 0.011, g_37669, tone3_37656, c2_37651, m3_37654, x_37652, e_37667, y_37653);
}
(void)f4499(listed({listed({Value((-0.4)), Value(0.95)}), listed({Value((-0.55)), Value(1.02)})}), 0.04, TX(2543), tone3_37656, c2_37651, m3_37654, x_37652, e_37667, y_37653);
for (Walk t71482(listed({Value((-0.36)), Value(0.4)})); t71482.next();) { Value a2_37685 = t71482.now();
{
(void)({ const Value t71484 = ({ const Value t71483[] = {TX(2544)}; call(tone3_37656, undefined, t71483, uint32_t(1)); }); set(c2_37651, NM(27), t71484, SITE(44611)); t71484; });
(void)({ const Value t71485 = c2_37651; invoke(t71485, NM(180), SITE(44612), nullptr, uint32_t(0)); });
(void)({ const Value t71486 = c2_37651; ({ const Value t71487[] = {add(x_37652, Value((num(a2_37685) * e_37667))), Value((num(y_37653) - (0.07 * num(m3_37654)))), Value((0.07 * num(m3_37654))), Value(0.0), Value(G.TAU57_3879)}; invoke(t71486, NM(196), SITE(44613), t71487, uint32_t(5)); }); });
(void)({ const Value t71488 = c2_37651; invoke(t71488, NM(182), SITE(44614), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(get(q2_37655, NM(164), SITE(44615)), TX(2545))) {
{
double e_37686 = (num(get(o_37659, NM(145), SITE(44616))) * num(m3_37654));
(void)f4501((-0.72), 0.3, 0.16, 0.82, TX(2546), tone3_37656, c2_37651, x_37652, e_37686, y_37653, m3_37654, line9_37657);
(void)f4501(0.3, 0.78, 0.16, 0.5, TX(2546), tone3_37656, c2_37651, x_37652, e_37686, y_37653, m3_37654, line9_37657);
(void)f4501((-0.72), 0.78, 0.1, 0.18, TX(2547), tone3_37656, c2_37651, x_37652, e_37686, y_37653, m3_37654, line9_37657);
(void)f4501(0.62, 0.72, 0.5, 1.02, TX(2548), tone3_37656, c2_37651, x_37652, e_37686, y_37653, m3_37654, line9_37657);
(void)({ double t71491 = (num(x_37652) - (0.12 * e_37686)); double t71492 = (num(y_37653) - (0.4 * num(m3_37654))); f763(c2_37651, Value(t71491), Value(t71492), m3_37654, ({ Obj* t71489 = object(10); copyInto(t71489, get(G.CLOTH6_3884, NM(1692), SITE(44617))); t71489->put(NM(92), TX(2549)); t71489->put(NM(144), TX(1197)); t71489->put(NM(318), tone3_37656); t71489->put(NM(145), get(o_37659, NM(145), SITE(44618))); t71489->put(NM(49), line9_37657); t71489->put(NM(154), time_37658); t71489->put(NM(50), Value(9.0)); t71489->put(NM(104), Value(1.0)); t71489->put(NM(105), ({ const Value t71490[] = {TX(2549)}; call(tone3_37656, undefined, t71490, uint32_t(1)); })); Value{t71489}; })); });
for (Walk t71493(listed({Value((-0.5)), Value(0.5)})); t71493.next();) { Value a2_37693 = t71493.now();
{
(void)({ const Value t71495 = ({ const Value t71494[] = {TX(2550)}; call(tone3_37656, undefined, t71494, uint32_t(1)); }); set(c2_37651, NM(27), t71495, SITE(44619)); t71495; });
(void)({ const Value t71496 = c2_37651; invoke(t71496, NM(180), SITE(44620), nullptr, uint32_t(0)); });
(void)({ const Value t71497 = c2_37651; ({ const Value t71498[] = {add(x_37652, Value((num(a2_37693) * e_37686))), Value((num(y_37653) - (0.15 * num(m3_37654)))), Value((0.15 * num(m3_37654))), Value(0.0), Value(G.TAU57_3879)}; invoke(t71497, NM(196), SITE(44621), t71498, uint32_t(5)); }); });
(void)({ const Value t71499 = c2_37651; invoke(t71499, NM(182), SITE(44622), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t71500 = glue({TX(2551), Value((0.35 + (0.65 * double((std::sin((num(time_37658) * 7.0)) > 0.0))))), TX(22)}); set(c2_37651, NM(27), t71500, SITE(44623)); t71500; });
(void)({ const Value t71501 = c2_37651; invoke(t71501, NM(180), SITE(44624), nullptr, uint32_t(0)); });
(void)({ const Value t71502 = c2_37651; ({ const Value t71503[] = {Value((num(x_37652) - (0.62 * e_37686))), Value((num(y_37653) - (0.92 * num(m3_37654)))), Value((0.07 * num(m3_37654))), Value(0.0), Value(G.TAU57_3879)}; invoke(t71502, NM(196), SITE(44625), t71503, uint32_t(5)); }); });
(void)({ const Value t71504 = c2_37651; invoke(t71504, NM(182), SITE(44626), nullptr, uint32_t(0)); });
(void)f4501(0.78, 0.92, 0.02, 0.2, TX(2552), tone3_37656, c2_37651, x_37652, e_37686, y_37653, m3_37654, line9_37657);
}
} else {
{
Value w_37694 = ({ const Value t71506 = ({ Value t71505 = G.CLOTH6_3884; element(t71505, get(q2_37655, NM(164), SITE(44627))); }); truthy(t71506) ? t71506 : get(G.CLOTH6_3884, NM(1809), SITE(44628)); });
(void)f763(c2_37651, x_37652, y_37653, m3_37654, ({ Obj* t71507 = object(12); copyInto(t71507, w_37694); t71507->put(NM(50), get(q2_37655, NM(50), SITE(44629))); t71507->put(NM(144), ({ const Value t71508 = get(q2_37655, NM(144), SITE(44630)); truthy(t71508) ? t71508 : (truthy(get(q2_37655, NM(71), SITE(44631))) ? TX(69) : TX(70)); })); t71507->put(NM(318), tone3_37656); t71507->put(NM(145), get(o_37659, NM(145), SITE(44632))); t71507->put(NM(142), get(q2_37655, NM(142), SITE(44633))); t71507->put(NM(362), ({ const Value t71509 = get(q2_37655, NM(362), SITE(44634)); !truthy(t71509) ? t71509 : Value(!equal(get(q2_37655, NM(164), SITE(44635)), TX(2553))); })); t71507->put(NM(154), time_37658); t71507->put(NM(49), line9_37657); t71507->put(NM(164), ({ const Value t71510 = get(w_37694, NM(164), SITE(44636)); truthy(t71510) ? t71510 : Value(1.0); })); copyInto(t71507, (truthy(({ const Value t71512 = get(q2_37655, NM(71), SITE(44637)); !truthy(t71512) ? t71512 : Value(({ Value t71511 = get(q2_37655, NM(142), SITE(44638)); !equal(t71511, ({ 0.0; undefined; })); })); })) ? made(SHAPE(654), {Value(1.0), made(SHAPE(119), {listed({Value(0.34), Value((0.1 + (0.16 * std::sin((num(time_37658) * 9.0)))))}), listed({Value((-0.2)), Value(((-0.2) + (0.1 * std::sin(((num(time_37658) * 9.0) + 1.0)))))})})}) : Value(0.0))); t71507->put(NM(58), (equal(get(q2_37655, NM(164), SITE(44639)), TX(2554)) ? TX(1266) : ({ 0.0; undefined; }))); Value{t71507}; }));
if (equal(get(q2_37655, NM(164), SITE(44640)), TX(2555))) {
{
double e_37695 = (num(get(o_37659, NM(145), SITE(44641))) * num(m3_37654)); Value g_37696 = ({ const Value t71513[] = {TX(757)}; call(tone3_37656, undefined, t71513, uint32_t(1)); });
(void)({ const Value t71514 = g_37696; set(c2_37651, NM(27), t71514, SITE(44642)); t71514; });
(void)({ const Value t71515 = c2_37651; invoke(t71515, NM(180), SITE(44643), nullptr, uint32_t(0)); });
(void)({ const Value t71516 = c2_37651; ({ const Value t71517[] = {add(x_37652, Value((0.3 * e_37695))), Value((num(y_37653) - (1.06 * num(m3_37654))))}; invoke(t71516, NM(187), SITE(44644), t71517, uint32_t(2)); }); });
(void)({ const Value t71518 = c2_37651; ({ const Value t71519[] = {add(x_37652, Value((0.46 * e_37695))), Value((num(y_37653) - (1.06 * num(m3_37654))))}; invoke(t71518, NM(186), SITE(44645), t71519, uint32_t(2)); }); });
(void)({ const Value t71520 = c2_37651; ({ const Value t71521[] = {add(x_37652, Value((0.42 * e_37695))), Value((num(y_37653) - (1.24 * num(m3_37654))))}; invoke(t71520, NM(186), SITE(44646), t71521, uint32_t(2)); }); });
(void)({ const Value t71522 = c2_37651; ({ const Value t71523[] = {add(x_37652, Value((0.34 * e_37695))), Value((num(y_37653) - (1.24 * num(m3_37654))))}; invoke(t71522, NM(186), SITE(44647), t71523, uint32_t(2)); }); });
(void)({ const Value t71524 = c2_37651; invoke(t71524, NM(185), SITE(44648), nullptr, uint32_t(0)); });
(void)({ const Value t71525 = c2_37651; invoke(t71525, NM(182), SITE(44649), nullptr, uint32_t(0)); });
for (Walk t71526(listed({listed({Value(0.05), Value(0.98)}), listed({Value(0.12), Value(0.94)})})); t71526.next();) { const Value t71527 = listOf(t71526.now()); Value a2_37697 = element(t71527, 0.0); Value b_37698 = element(t71527, 1.0);
{
(void)({ const Value t71528 = c2_37651; invoke(t71528, NM(180), SITE(44650), nullptr, uint32_t(0)); });
(void)({ const Value t71529 = c2_37651; ({ const Value t71530[] = {add(x_37652, Value((num(a2_37697) * e_37695))), Value((num(y_37653) - (num(b_37698) * num(m3_37654)))), Value((0.042 * num(m3_37654))), Value(0.0), Value(G.TAU57_3879)}; invoke(t71529, NM(196), SITE(44651), t71530, uint32_t(5)); }); });
(void)({ const Value t71532 = ({ const Value t71531[] = {TX(2556)}; call(tone3_37656, undefined, t71531, uint32_t(1)); }); set(c2_37651, NM(27), t71532, SITE(44652)); t71532; });
(void)({ const Value t71533 = c2_37651; invoke(t71533, NM(182), SITE(44653), nullptr, uint32_t(0)); });
(void)({ const Value t71534 = line9_37657; set(c2_37651, NM(179), t71534, SITE(44654)); t71534; });
(void)({ const double t71535 = 0.7; set(c2_37651, NM(183), Value(t71535), SITE(44655)); t71535; });
(void)({ const Value t71536 = c2_37651; invoke(t71536, NM(184), SITE(44656), nullptr, uint32_t(0)); });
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
// function 115092
Value w4565(const Call& c) { (void)c;   const Value H6_38097 = c.fn->held_()[0]; const double o0_38099 = num(c.fn->held_()[1]); const Value A3_38093 = c.fn->held_()[2]; const Value m3_38095 = c.fn->held_()[3]; const Value e_38098 = c.fn->held_()[4];  Value q2_38105 = c[0]; Value i_38106 = c[1]; 
(void)({ const Value t72344 = H6_38097; ({ Arr* t72345 = array(3); spread(t72345, ({ const Value t72346 = q2_38105; ({ const Value t72347[] = {Value(function(w4566, "", 1, {i_38106, Value(o0_38099), A3_38093, m3_38095, e_38098}, 2))}; invoke(t72346, NM(16), SITE(45075), t72347, uint32_t(1)); }); })); t72345->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t72345->push(Value(3.0)); const Value t72345r = invoke(t72344, NM(1663), SITE(45076), t72345->a, uint32_t(t72345->n)); keep(t72345); t72345r; }); });
(void)({ const Value t72348 = H6_38097; ({ Arr* t72349 = array(3); spread(t72349, ({ const Value t72350 = q2_38105; ({ const Value t72351[] = {Value(function(w4567, "", 1, {Value(o0_38099), i_38106, A3_38093, m3_38095, e_38098}, 2))}; invoke(t72350, NM(16), SITE(45077), t72351, uint32_t(1)); }); })); t72349->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t72349->push(Value(3.0)); const Value t72349r = invoke(t72348, NM(1663), SITE(45078), t72349->a, uint32_t(t72349->n)); keep(t72349); t72349r; }); });
return undefined;
}
// at15 118672
Value f4690(Value z_38838, double d_38839, Value y02_38833, Value y12_38834, Value trim__38768, Value two8_38753, Value body__38767, Value D10_38762, Value A3_38746, Value high4_38745, Value S37_38744) { 
Value o_38841 = f4691(0.6, y02_38833, y12_38834, z_38838, d_38839, trim__38768, two8_38753, body__38767, D10_38762, A3_38746, high4_38745, S37_38744);
return f4685((({ Value t73458 = lengthOf(({ const Value t73456 = o_38841; ({ const Value t73457[] = {Value(function(w4693, "", 1, {}, 2))}; invoke(t73456, NM(53), SITE(45749), t73457, uint32_t(1)); }); }), SITE(45750)); less(t73458, Value((num(lengthOf(o_38841, SITE(45751))) * 0.3)), 1); }) ? o_38841 : f4691(0.16, y02_38833, y12_38834, z_38838, d_38839, trim__38768, two8_38753, body__38767, D10_38762, A3_38746, high4_38745, S37_38744)), 2.0);
}
// plate5 119883
Value w4914(const Call& c) { Globals& G = *now_; (void)c;     Value P15_40109 = c[0]; Value y_40110 = c[1]; Value t75255 = c[2]; if (t75255.undef()) t75255 = TX(2597); Value t_40111 = t75255; Value t75256 = c[3]; if (t75256.undef()) t75256 = Value(0.0); Value x_40112 = t75256; Value col_40113 = c[4]; 
const Value t75257 = listOf(element(G.plateOf_4043, t_40111)); Value w_40114 = element(t75257, 0.0); Value h4_40115 = element(t75257, 1.0);
(void)({ const Value t75258 = P15_40109; ({ const Value t75259[] = {x_40112, y_40110, w_40114, h4_40115}; invoke(t75258, NM(631), SITE(46719), t75259, uint32_t(4)); }); });
if (truthy(col_40113)) {
(void)({ const Value t75260 = P15_40109; ({ const Value t75261[] = {({ const Value t75262[] = {Value(((num(x_40112) - (num(w_40114) / 2.0)) + 0.6)), Value(((num(y_40110) - (num(h4_40115) / 2.0)) + 0.6)), Value((num(add(x_40112, Value((num(w_40114) / 2.0)))) - 0.6)), Value((num(add(y_40110, Value((num(h4_40115) / 2.0)))) - 0.6)), Value(1.0)}; call(G.bx2_4025, undefined, t75262, uint32_t(5)); }), col_40113}; invoke(t75260, NM(202), SITE(46720), t75261, uint32_t(2)); }); });
}
(void)({ const Value t75263 = P15_40109; ({ const Value t75264[] = {({ const Value t75265[] = {Value((num(x_40112) - (num(w_40114) / 2.0))), Value((num(y_40110) - (num(h4_40115) / 2.0))), add(x_40112, Value((num(w_40114) / 2.0))), add(y_40110, Value((num(h4_40115) / 2.0)))}; call(G.bx2_4025, undefined, t75265, uint32_t(4)); }), Value((num(y_40110) - (num(h4_40115) / 2.0))), add(y_40110, Value((num(h4_40115) / 2.0))), listed({listed({Value(0.0), TX(242), Value(0.16)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t75263, NM(266), SITE(46721), t75264, uint32_t(4)); }); });
return undefined;
}
// ustail 122718
Value f4949(Value P15_40275, Value top3_40276, double w_40277) { Globals& G = *now_; if (missing(w_40277)) w_40277 = 124.0; 
(void)({ const Value t75883 = P15_40275; ({ const Value t75884[] = {({ const Value t75885[] = {Value(66.0), Value(24.0), Value(120.0), Value((num(top3_40276) - 12.0)), Value(1.0)}; call(G.bx2_4025, undefined, t75885, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t75883, NM(127), SITE(47013), t75884, uint32_t(2)); }); });
(void)({ const Value t75886 = P15_40275; ({ const Value t75887[] = {({ const Value t75888[] = {Value(66.0), Value(24.0), Value(120.0), Value((num(top3_40276) - 12.0)), Value(1.0)}; call(G.bx2_4025, undefined, t75888, uint32_t(5)); }), Value(0.5), TX(242), Value(0.8)}; invoke(t75886, NM(570), SITE(47014), t75887, uint32_t(4)); }); });
(void)({ const Value t75889 = P15_40275; ({ const Value t75890[] = {({ const Value t75891[] = {Value(50.0), Value(50.0), Value(57.0), top3_40276}; call(G.bx2_4025, undefined, t75891, uint32_t(4)); }), TX(2603)}; invoke(t75889, NM(127), SITE(47015), t75890, uint32_t(2)); }); });
(void)({ const Value t75892[] = {P15_40275, Value((num(top3_40276) - 14.0)), Value(w_40277), TX(2603)}; call(G.deck3_4109, undefined, t75892, uint32_t(4)); });
Value d_40278 = ({ const Value t75893[] = {Value((-112.0)), Value(46.0), Value(112.0), Value(57.0), Value(1.0)}; call(G.bx2_4025, undefined, t75893, uint32_t(5)); });
(void)({ const Value t75894 = P15_40275; ({ const Value t75895[] = {d_40278, TX(2602)}; invoke(t75894, NM(202), SITE(47016), t75895, uint32_t(2)); }); });
(void)({ const Value t75896 = P15_40275; ({ const Value t75897[] = {d_40278, Value(46.0), Value(57.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.15)})})}; invoke(t75896, NM(266), SITE(47017), t75897, uint32_t(4)); }); });
{ double x_40279 = 0.0;
for (; (x_40279 < 108.0); (void)(x_40279 = (x_40279 + 30.0))) {
{
(void)({ const Value t75899 = P15_40275; ({ const Value t75900[] = {({ const Value t75901[] = {Value(({ double t75902 = x_40279; (t75902 + (truthy(x_40279) ? 0.0 : 1.0)); })), Value(48.4), Value((x_40279 + 15.0)), Value(54.6)}; call(G.bx2_4025, undefined, t75901, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t75899, NM(127), SITE(47018), t75900, uint32_t(2)); }); });
(void)({ const Value t75903 = P15_40275; ({ const Value t75904[] = {({ const Value t75905[] = {Value((x_40279 + 15.0)), Value(48.4), Value(Jmin((x_40279 + 30.0), 111.0)), Value(54.6)}; call(G.bx2_4025, undefined, t75905, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t75903, NM(127), SITE(47019), t75904, uint32_t(2)); }); });
}
} }
(void)({ const Value t75906 = P15_40275; ({ const Value t75907[] = {({ const Value t75908[] = {Value(62.0), Value((num(top3_40276) - 28.0)), Value(122.0), Value((num(top3_40276) - 12.0)), Value(2.0)}; call(G.bx2_4025, undefined, t75908, uint32_t(5)); }), TX(2581)}; invoke(t75906, NM(127), SITE(47020), t75907, uint32_t(2)); }); });
for (Walk t75909(listed({listed({TX(47), Value(112.0)}), listed({TX(1937), Value(94.0)}), listed({TX(2595), Value(76.0)})})); t75909.next();) { const Value t75910 = listOf(t75909.now()); Value k_40280 = element(t75910, 0.0); Value x_40281 = element(t75910, 1.0);
{
(void)({ const Value t75911 = P15_40275; ({ const Value t75912[] = {k_40280, ({ const Value t75913[] = {x_40281, Value((num(top3_40276) - 20.0)), Value(6.0)}; call(G.ov2_4026, undefined, t75913, uint32_t(3)); })}; invoke(t75911, NM(287), SITE(47021), t75912, uint32_t(2)); }); });
(void)({ const Value t75914 = P15_40275; ({ const Value t75915[] = {({ const Value t75916[] = {x_40281, Value((num(top3_40276) - 20.0)), Value(6.4)}; call(G.ov2_4026, undefined, t75916, uint32_t(3)); }), Value(0.9), TX(242), Value(0.8)}; invoke(t75914, NM(570), SITE(47022), t75915, uint32_t(4)); }); });
}
}
for (Walk t75917(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t75917.next();) { Value x_40282 = t75917.now();
(void)({ const Value t75918 = P15_40275; ({ const Value t75919[] = {({ const Value t75920[] = {Value((num(x_40282) - 4.0)), Value((num(top3_40276) - 9.0)), add(x_40282, Value(4.0)), Value((num(top3_40276) - 5.0)), Value(1.0)}; call(G.bx2_4025, undefined, t75920, uint32_t(5)); }), TX(46)}; invoke(t75918, NM(202), SITE(47023), t75919, uint32_t(2)); }); });
}
(void)({ const Value t75921 = P15_40275; ({ const Value t75922[] = {Value((-34.0)), Value((num(top3_40276) - 22.0)), Value(30.5), Value(14.0)}; invoke(t75921, NM(631), SITE(47024), t75922, uint32_t(4)); }); });
return undefined;
}
// h4 137900
Value f5002(double e_40568, Value w_40549, Value side7_40566, Box* i_40562) { Globals& G = *now_; 
return ({ const Value t76550[] = {get(w_40549, NM(137), SITE(47352)), Value(((7900.0 + e_40568) + (less(side7_40566, Value(0.0), 1) ? 40.0 : 0.0))), i_40562->v}; call(G.hash_260, undefined, t76550, uint32_t(3)); });
}
// function 147269
Value w5089(const Call& c) { (void)c;     Value v_41419 = c[0]; 
return Value((num(v_41419) * 0.92));
}
// worthOf 158376
Value f5230(Value e_42058, Box* round53_41811) { Globals& G = *now_; 
return ({ const Value t79570[] = {Value((({ double t79574 = ({ double t79573 = ({ double t79572 = G.SHARE4_5025; (t79572 * num(get(get(get(({ Value t79571 = G.KITS_122; element(t79571, get(e_42058, NM(164), SITE(49645))); }), NM(131), SITE(49646)), NM(1454), SITE(49647)), NM(508), SITE(49648)))); }); (t79573 * (truthy(get(e_42058, NM(1799), SITE(49649))) ? 0.6 : 1.0)); }); (t79574 * num(get(e_42058, NM(1997), SITE(49650)))); }) / 100.0))}; call(round53_41811->v, undefined, t79570, uint32_t(1)); });
}
// function 158501
Value w5247(const Call& c) { (void)c;   const Value e_42100 = c.fn->held_()[0];  Value x_42103 = c[0]; 
return Value(!equal(x_42103, e_42100));
}
// function 158507
Value w5249(const Call& c) { (void)c;     Value x_42105 = c[0]; 
return get(x_42105, NM(50), SITE(49768));
}
// function 158507
Value w5250(const Call& c) { (void)c;     Value x_42106 = c[0]; 
return Value(!equal(x_42106, TX(2822)));
}
// function 159910
Value w5301(const Call& c) { (void)c;   const Value l_42267 = c.fn->held_()[0]; const Value x_42269 = c.fn->held_()[1];  Value k2_42277 = c[0]; 
return ({ const bool t80144 = !truthy(element(element(l_42267, k2_42277), 1.0)); t80144 ? Value(t80144) : ({ const Value t80141 = element(l_42267, k2_42277); const Value t80142 = element(t80141, Value(1.0)); ({ const Value t80143[] = {x_42269}; call(t80142, t80141, t80143, uint32_t(1)); }); }); });
}
// function 160562
Value w5372(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42498 = c.fn->held_()[0];  Value i2_42514 = c[0]; 
return Value(({ Value t80796 = get(element(G.CARS4_5070, i2_42514), NM(2026), SITE(50704)); less(t80796, Value(Jmin(3.0, num(add(({ const Value t80795[] = {s2_42498}; call(G.tier_5229, undefined, t80795, uint32_t(1)); }), Value(1.0))))), 2); }));
}
// function 162169
Value w5472(const Call& c) { (void)c;   const Value car3_42852 = c.fn->held_()[0];  Value q2_42857 = c[0]; 
return Value(({ Value t82068 = get(q2_42857, NM(50), SITE(51910)); equal(t82068, get(car3_42852, NM(50), SITE(51911))); }));
}
// function 163959
Value w5611(const Call& c) { (void)c;   const Value s2_43345 = c.fn->held_()[0];  Value p4_43389 = c[0]; 
return ({ const Value t84022 = p4_43389; ({ const Value t84023[] = {Value((truthy(get(s2_43345, NM(2249), SITE(53732))) ? 0.42 : 0.0)), Value(0.0), Value(function(w5612, "", 1, {s2_43345}, 2)), Value((truthy(get(s2_43345, NM(2249), SITE(53733))) ? M_PI : 0.0))}; invoke(t84022, NM(458), SITE(53734), t84023, uint32_t(4)); }); });
}
// geo 164460
Value f5655(Value i_43478, Value sc_43479) { Globals& G = *now_; 
Value A3_43480 = element(G.ART_971, i_43478); Value first3_43481 = element(get(A3_43480, NM(588), SITE(53837)), 0.0); Value end_43482 = ({ const Value t84229 = get(A3_43480, NM(588), SITE(53838)); ({ const Value t84230[] = {Value((-1.0))}; invoke(t84229, NM(54), SITE(53839), t84230, uint32_t(1)); }); }); Value c2_43483 = get(sc_43479, NM(160), SITE(53840)); Value wb_43484 = get(sc_43479, NM(701), SITE(53841)); bool rear2_43485 = ({ Value t84231 = get(c2_43483, NM(1996), SITE(53842)); less(t84231, Value((num(wb_43484) * 0.45)), 0); }); const Value t84235 = listOf(({ const Value t84234 = ({ Value t84233 = G.ENGINES_1780; element(t84233, ({ const Value t84232[] = {i_43478}; call(G.engineOf_120, undefined, t84232, uint32_t(1)); })); }); truthy(t84234) ? t84234 : listed({Value(4.0), TX(1708)}); })); Value n3_43486 = element(t84235, 0.0); Value kind3_43487 = element(t84235, 1.0); Value across3_43488 = element(t84235, 2.0); const Value t84237 = listOf(({ const Value t84236[] = {i_43478}; call(G.engineSize_1784, undefined, t84236, uint32_t(1)); })); Value W9_43489 = element(t84237, 0.0); Value H6_43490 = element(t84237, 1.0); Value D10_43491 = ({ Value t84239 = G.DOORS_4631; element(t84239, ({ const Value t84238[] = {i_43478}; call(G.bodyOf_119, undefined, t84238, uint32_t(1)); })); }); Value sill3_43492 = ({ const Value t84240[] = {({ const Value t84245 = ({ const Value t84244 = ({ Value t84242; t84242 = ({ const Value t84243 = get(sc_43479, NM(999), SITE(53843)); if (t84243.none()) goto L84241; get(t84243, NM(713), SITE(53844)); }); L84241: t84242; }); !t84244.none() ? t84244 : get(c2_43483, NM(713), SITE(53845)); }); !t84245.none() ? t84245 : Value(0.2); }), Value(0.12), Value(0.55)}; call(G.clamp33_5359, undefined, t84240, uint32_t(3)); }); bool side7_43493 = ((!!truthy(across3_43488) && equal(kind3_43487, TX(1708))) || !!truthy(across3_43488));
Value D22_43494 = ({ const Value t84246 = D10_43491; !truthy(t84246) ? t84246 : (rear2_43485 ? get(D10_43491, NM(677), SITE(53846)) : get(D10_43491, NM(1318), SITE(53847))); }); Value L3_43495 = (truthy(D22_43494) ? ({ const Value t84249 = ({ const Value t84247 = D22_43494; ({ const Value t84248[] = {TX(231)}; invoke(t84247, NM(20), SITE(53848), t84248, uint32_t(1)); }); }); ({ const Value t84250[] = {Value(function(w5656, "", 1, {}, 2))}; invoke(t84249, NM(16), SITE(53849), t84250, uint32_t(1)); }); }) : null); Value lid6_43496 = (truthy(({ const Value t84255 = L3_43495; !truthy(t84255) ? t84255 : Value(less(lengthOf(L3_43495, SITE(53854)), Value(2.0), 1)); })) ? listed({({ const Value t84251 = global(NM(14), SITE(53850)); ({ Arr* t84252 = array(1); spread(t84252, L3_43495); const Value t84252r = invoke(t84251, NM(252), SITE(53851), t84252->a, uint32_t(t84252->n)); keep(t84252); t84252r; }); }), ({ const Value t84253 = global(NM(14), SITE(53852)); ({ Arr* t84254 = array(1); spread(t84254, L3_43495); const Value t84254r = invoke(t84253, NM(251), SITE(53853), t84254->a, uint32_t(t84254->n)); keep(t84254); t84254r; }); })}) : null);
Value box10_43497 = (side7_43493 ? Value((num(get(c2_43483, NM(1996), SITE(53855))) - 0.02)) : (rear2_43485 ? (less(get(c2_43483, NM(1996), SITE(53858)), Value(0.0), 0) ? add(({ Value t84256 = get(c2_43483, NM(1996), SITE(53856)); add(t84256, Value((num(W9_43489) / 2.0))); }), Value(0.36)) : Value((({ Value t84257 = get(c2_43483, NM(1996), SITE(53857)); (num(t84257) - (num(W9_43489) / 2.0)); }) - 0.36))) : Value((({ Value t84258 = get(c2_43483, NM(1996), SITE(53859)); (num(t84258) - (num(W9_43489) / 2.0)); }) - 0.36))));
return made(SHAPE(887), {i_43478, get(c2_43483, NM(1996), SITE(53860)), Value(rear2_43485), Value(side7_43493), W9_43489, H6_43490, ({ const Value t84266 = ({ const Value t84264 = ({ const Value t84262 = ({ const Value t84259 = G.BELOW_5361; ({ const Value t84260[] = {({ const Value t84261[] = {i_43478}; call(G.bodyOf_119, undefined, t84261, uint32_t(1)); })}; invoke(t84259, NM(58), SITE(53861), t84260, uint32_t(1)); }); }); truthy(t84262) ? t84262 : Value(!truthy(lid6_43496)); }); truthy(t84264) ? t84264 : Value(({ Value t84263 = get(c2_43483, NM(1996), SITE(53862)); less(t84263, Value((num(element(lid6_43496, 0.0)) - 0.12)), 0); })); }); truthy(t84266) ? t84266 : Value(({ Value t84265 = get(c2_43483, NM(1996), SITE(53863)); less(t84265, add(element(lid6_43496, 1.0), Value(0.12)), 1); })); }), Value(((equal(get(sc_43479, NM(57), SITE(53864)), TX(1555)) || equal(get(sc_43479, NM(57), SITE(53865)), TX(3958))) || equal(get(sc_43479, NM(57), SITE(53866)), TX(1491)))), get(c2_43483, NM(57), SITE(53867)), Value((equal(get(sc_43479, NM(57), SITE(53868)), TX(2596)) || equal(get(sc_43479, NM(57), SITE(53869)), TX(3049)))), Value((num(({ Value t84267 = get(A3_43480, NM(665), SITE(53870)); add(t84267, get(A3_43480, NM(716), SITE(53871))); })) / 2.0)), get(A3_43480, NM(665), SITE(53872)), get(A3_43480, NM(716), SITE(53873)), lengthOf(A3_43480, SITE(53874)), get(A3_43480, NM(42), SITE(53875)), wb_43484, sill3_43492, box10_43497, Value(((rear2_43485 && less(get(c2_43483, NM(1996), SITE(53876)), Value(0.0), 0)) ? (-1.0) : 1.0)), end_43482, first3_43481, Value((num(lengthOf(get(A3_43480, NM(588), SITE(53877)), SITE(53878))) - 1.0)), listed({add(({ Value t84268 = get(first3_43481, NM(7), SITE(53879)); add(t84268, get(first3_43481, NM(158), SITE(53880))); }), Value(0.22)), Value((({ Value t84269 = get(end_43482, NM(7), SITE(53881)); (num(t84269) - num(get(end_43482, NM(158), SITE(53882)))); }) - 0.2))}), Value(less(get(c2_43483, NM(1998), SITE(53883)), Value(0.0), 1)), (truthy(({ const Value t84276 = D10_43491; !truthy(t84276) ? t84276 : (rear2_43485 ? get(D10_43491, NM(677), SITE(53891)) : get(D10_43491, NM(1318), SITE(53892))); })) ? ({ const Value t84270 = global(NM(14), SITE(53884)); ({ Arr* t84271 = array(1); spread(t84271, ({ const Value t84274 = ({ const Value t84272 = (rear2_43485 ? get(D10_43491, NM(677), SITE(53885)) : get(D10_43491, NM(1318), SITE(53886))); ({ const Value t84273[] = {TX(231)}; invoke(t84272, NM(20), SITE(53887), t84273, uint32_t(1)); }); }); ({ const Value t84275[] = {Value(function(w5657, "", 1, {}, 2))}; invoke(t84274, NM(16), SITE(53888), t84275, uint32_t(1)); }); })); const Value t84271r = invoke(t84270, NM(251), SITE(53889), t84271->a, uint32_t(t84271->n)); keep(t84271); t84271r; }); }) : Value((num(get(A3_43480, NM(42), SITE(53890))) * 0.7))), (truthy(get(sc_43479, NM(999), SITE(53897))) ? listed({get(get(sc_43479, NM(999), SITE(53893)), NM(255), SITE(53894)), get(get(sc_43479, NM(999), SITE(53895)), NM(256), SITE(53896))}) : null), ({ const Value t84277 = get(sc_43479, NM(999), SITE(53898)); truthy(t84277) ? t84277 : null; })});
}
// man 164711
Value f5679(Value t_43585, Value who3_43586, Value keys4_43587, Value base10_43588) { Globals& G = *now_; if (missing(base10_43588)) base10_43588 = Value(object()); 
double n3_43589 = 0.0;
while ((({ double t84474 = (n3_43589 + 1.0); less(Value(t84474), lengthOf(keys4_43587, SITE(54039)), 0); }) && less(element(element(keys4_43587, (n3_43589 + 1.0)), 0.0), t_43585, 2))) {
(n3_43589 = (n3_43589 + 1.0));
}
const Value t84475 = listOf(element(keys4_43587, n3_43589)); Value t0_43590 = element(t84475, 0.0); Value x02_43591 = element(t84475, 1.0); Value pose3_43592 = element(t84475, 2.0); Value t84476 = element(t84475, 3.0); if (t84476.undef()) t84476 = Value(object()); Value o_43593 = t84476; Value nx_43594 = element(keys4_43587, (n3_43589 + 1.0)); Value m3_43595 = ({ Obj* t84477 = object(7); t84477->put(NM(696), who3_43586); t84477->put(NM(7), x02_43591); t84477->put(NM(144), pose3_43592); t84477->put(NM(153), Value((num(t_43585) - num(t0_43590)))); t84477->put(NM(145), Value(1.0)); copyInto(t84477, base10_43588); copyInto(t84477, o_43593); Value{t84477}; });
if (truthy(({ const Value t84478 = nx_43594; !truthy(t84478) ? t84478 : Value((std::fabs((num(element(nx_43594, 1.0)) - num(x02_43591))) > 0.02)); }))) {
{
Value u_43596 = (truthy(get(o_43593, NM(1110), SITE(54040))) ? ({ const Value t84479[] = {t_43585, t0_43590, element(nx_43594, 0.0)}; call(G.S15_5376, undefined, t84479, uint32_t(3)); }) : ({ const Value t84480[] = {Value(({ double t84481 = (num(t_43585) - num(t0_43590)); (t84481 / (num(element(nx_43594, 0.0)) - num(t0_43590))); }))}; call(G.clamp35_5374, undefined, t84480, uint32_t(1)); }));
(void)({ const Value t84483 = ({ const Value t84482[] = {x02_43591, element(nx_43594, 1.0), u_43596}; call(G.mix20_5373, undefined, t84482, uint32_t(3)); }); set(m3_43595, NM(7), t84483, SITE(54041)); t84483; });
if (!truthy(get(o_43593, NM(1110), SITE(54042)))) {
{
(void)({ const double t84485 = ({ double t84484 = ((num(get(m3_43595, NM(7), SITE(54043))) - num(x02_43591)) / 0.42); (t84484 * Jsign((num(element(nx_43594, 1.0)) - num(x02_43591)))); }); set(m3_43595, NM(142), Value(t84485), SITE(54044)); t84485; });
(void)({ const double t84486 = Jsign((num(element(nx_43594, 1.0)) - num(x02_43591))); set(m3_43595, NM(145), Value(t84486), SITE(54045)); t84486; });
if (truthy(get(o_43593, NM(653), SITE(54046)))) {
{
(void)({ const double t84487 = (-num(get(m3_43595, NM(145), SITE(54047)))); set(m3_43595, NM(145), Value(t84487), SITE(54048)); t84487; });
(void)({ const double t84488 = (-num(get(m3_43595, NM(142), SITE(54049)))); set(m3_43595, NM(142), Value(t84488), SITE(54050)); t84488; });
}
}
}
}
}
}
return m3_43595;
}
Value w5679(const Call& c) { (void)c;  return Value(f5679(c[0], c[1], c[2], c[3])); }
// function 164959
Value w5712(const Call& c) { (void)c;   const Value c2_43688 = c.fn->held_()[0];  const Value t84677 = listOf(c[0]); Value t_43716 = element(t84677, 0.0); Value q2_43717 = element(t84677, 2.0); 
return listed({t_43716, ({ const Value t84678 = get(c2_43688, NM(1395), SITE(54156)); truthy(t84678) ? t84678 : get(c2_43688, NM(696), SITE(54157)); }), q2_43717});
}
// function 165315
Value w5737(const Call& c) { (void)c;   const Value p2_43815 = c.fn->held_()[0];  const Value t84917 = listOf(c[0]); Value a2_43816 = element(t84917, 0.0); Value w2_43817 = element(t84917, 1.0); Value h5_43818 = element(t84917, 2.0); Value q3_43819 = element(t84917, 3.0); Value n3_43820 = c[1]; 
(void)({ const Value t84918 = p2_43815; ({ const Value t84919[] = {a2_43816, Value(0.0), w2_43817, h5_43818, TX(4079), TX(4080), Value(0.02)}; invoke(t84918, NM(158), SITE(54286), t84919, uint32_t(7)); }); });
(void)({ const Value t84920 = p2_43815; ({ const Value t84921[] = {add(a2_43816, Value(0.008)), Value(0.006), Value((num(w2_43817) - 0.016)), Value((num(h5_43818) * (0.35 + (0.1 * Jmod((num(n3_43820) * 3.0), 5.0))))), element(listed({TX(4081), TX(3908), TX(3817), TX(4082), TX(4083), TX(4081), TX(4084)}), n3_43820), Value(0.0)}; invoke(t84920, NM(158), SITE(54287), t84921, uint32_t(6)); }); });
(void)({ const Value t84922 = p2_43815; ({ const Value t84923[] = {Value((num(a2_43816) - 0.004)), Value((num(h5_43818) - 0.015)), add(w2_43817, Value(0.008)), Value(0.022), ({ Value t84924 = listed({TX(1715), TX(1723), TX(1717)}); element(t84924, Jmod(num(n3_43820), 3.0)); })}; invoke(t84922, NM(158), SITE(54288), t84923, uint32_t(5)); }); });
(void)({ const Value t84925 = p2_43815; ({ const Value t84926[] = {add(a2_43816, Value(0.012)), Value((num(h5_43818) * 0.3)), Value((num(w2_43817) - 0.024)), Value(0.042), TX(4068), Value(0.0)}; invoke(t84925, NM(158), SITE(54289), t84926, uint32_t(6)); }); });
(void)({ const Value t84927 = p2_43815; ({ const Value t84928[] = {q3_43819, add(a2_43816, Value((num(w2_43817) / 2.0))), Value(((num(h5_43818) * 0.3) + 0.01)), Value(0.026), TX(4070)}; invoke(t84927, NM(153), SITE(54290), t84928, uint32_t(5)); }); });
return undefined;
}
// function 166375
Value w5835(const Call& c) { Globals& G = *now_; (void)c;   const double L3_44035 = num(c.fn->held_()[0]); const Value X_44023 = c.fn->held_()[1]; const Value P15_44020 = c.fn->held_()[2]; const Value k_44022 = c.fn->held_()[3]; const Value dim15_44032 = c.fn->held_()[4]; const Value D10_44030 = c.fn->held_()[5]; const bool sn_44036 = truthy(c.fn->held_()[6]); const Value d_44031 = c.fn->held_()[7];  Value p2_44144 = c[0]; 
double e_44145 = Jmax(0.4, ((L3_44035 - (num(({ const Value t85948[] = {get(P15_44020, NM(2172), SITE(54794))}; call(X_44023, undefined, t85948, uint32_t(1)); })) / num(k_44022))) + 0.3));
(void)({ const Value t85949 = p2_44144; ({ const Value t85950[] = {Value(0.0), Value(0.0), Value(e_44145), Value(2.3), ({ const Value t85951[] = {({ const Value t85952[] = {({ const Value t85953[] = {get(D10_44030, NM(367), SITE(54795))}; call(G.hex12_5480, undefined, t85953, uint32_t(1)); }), listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.5)}; call(G.mixc16_5478, undefined, t85952, uint32_t(3)); })}; call(dim15_44032, undefined, t85951, uint32_t(1)); })}; invoke(t85949, NM(158), SITE(54796), t85950, uint32_t(5)); }); });
{ double y_44146 = 0.2;
for (; (y_44146 < 2.2); (void)(y_44146 = (y_44146 + 0.2))) {
(void)({ const Value t85955 = p2_44144; ({ const Value t85956[] = {listed({listed({Value(0.0), Value(y_44146)}), listed({Value(e_44145), Value(y_44146)})}), TX(4247), Value(0.008)}; invoke(t85955, NM(204), SITE(54797), t85956, uint32_t(3)); }); });
} }
(void)({ const Value t85957 = p2_44144; ({ const Value t85958[] = {Value((-0.12)), Value(2.28), Value((e_44145 + 0.2)), Value(0.13), ({ const Value t85959[] = {(sn_44036 ? TX(4141) : TX(4248))}; call(dim15_44032, undefined, t85959, uint32_t(1)); })}; invoke(t85957, NM(158), SITE(54798), t85958, uint32_t(5)); }); });
(void)({ const Value t85960 = p2_44144; ({ const Value t85961[] = {Value((-0.05)), Value(0.0), Value(0.06), Value(2.1), ({ const Value t85962[] = {get(D10_44030, NM(1005), SITE(54799))}; call(dim15_44032, undefined, t85962, uint32_t(1)); })}; invoke(t85960, NM(158), SITE(54800), t85961, uint32_t(5)); }); });
if ((e_44145 > 0.75)) {
{
(void)({ const Value t85963 = p2_44144; ({ const Value t85964[] = {Value(0.42), Value(1.2), Value(0.5), Value(0.5), ({ const Value t85965[] = {get(D10_44030, NM(611), SITE(54801))}; call(dim15_44032, undefined, t85965, uint32_t(1)); })}; invoke(t85963, NM(158), SITE(54802), t85964, uint32_t(5)); }); });
(void)({ const Value t85966 = p2_44144; ({ const Value t85967[] = {Value(0.47), Value(1.25), Value(0.4), Value(0.4), (less(d_44031, Value(0.4), 0) ? TX(4249) : ({ const Value t85968[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; call(dim15_44032, undefined, t85968, uint32_t(1)); }))}; invoke(t85966, NM(158), SITE(54803), t85967, uint32_t(5)); }); });
}
}
return undefined;
}
// function 167071
Value w5882(const Call& c) { (void)c;     Value p3_44277 = c[0]; 
(void)({ const Value t86415 = p3_44277; ({ const Value t86416[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.28), TX(4115), Value(1.0), Value(0.008)}; invoke(t86415, NM(158), SITE(55056), t86416, uint32_t(7)); }); });
(void)({ const Value t86417 = p3_44277; ({ const Value t86418[] = {Value((-0.06)), Value(0.26), Value(0.12), Value(0.045), TX(1712), Value(1.0), Value(0.008)}; invoke(t86417, NM(158), SITE(55057), t86418, uint32_t(7)); }); });
(void)({ const Value t86419 = p3_44277; ({ const Value t86420[] = {Value((-0.02)), Value(0.29), Value(0.04), Value(0.02), TX(4349), Value(0.0)}; invoke(t86419, NM(158), SITE(55058), t86420, uint32_t(6)); }); });
return undefined;
}
// function 167119
Value w5895(const Call& c) { (void)c;     Value p3_44299 = c[0]; 
(void)({ const Value t86493 = p3_44299; ({ const Value t86494[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(0.0), Value(1.42)})}), TX(4142), Value(0.07)}; invoke(t86493, NM(285), SITE(55095), t86494, uint32_t(3)); }); });
(void)({ const Value t86495 = p3_44299; ({ const Value t86496[] = {listed({listed({Value(0.09), Value(0.1)}), listed({Value(0.09), Value(1.24)})}), TX(4142), Value(0.055)}; invoke(t86495, NM(285), SITE(55096), t86496, uint32_t(3)); }); });
(void)({ const Value t86497 = p3_44299; ({ const Value t86498[] = {Value((-0.06)), Value(0.02), Value(0.24), Value(0.06), TX(4376)}; invoke(t86497, NM(158), SITE(55097), t86498, uint32_t(5)); }); });
(void)({ const Value t86499 = p3_44299; ({ const Value t86500[] = {Value(0.15), Value(0.035), Value(0.035), TX(535)}; invoke(t86499, NM(143), SITE(55098), t86500, uint32_t(4)); }); });
(void)({ const Value t86501 = p3_44299; ({ const Value t86502[] = {TX(4377), Value(0.045), Value(0.7), Value(0.05), TX(4378)}; invoke(t86501, NM(153), SITE(55099), t86502, uint32_t(5)); }); });
return undefined;
}
// function 167349
Value w5904(const Call& c) { (void)c;   const Value t_44317 = c.fn->held_()[0];  Value p3_44327 = c[0]; 
(void)({ const Value t86559 = p3_44327; ({ const Value t86560[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.03))})}), TX(4394), Value(0.008)}; invoke(t86559, NM(204), SITE(55153), t86560, uint32_t(3)); }); });
(void)({ const Value t86561 = p3_44327; ({ const Value t86562[] = {TX(4395), TX(4394)}; invoke(t86561, NM(248), SITE(55154), t86562, uint32_t(2)); }); });
(void)({ const Value t86563 = p3_44327; ({ const Value t86564[] = {Value(0.0), Value((-0.17)), Value(0.024), TX(4396), Value(0.0)}; invoke(t86563, NM(143), SITE(55155), t86564, uint32_t(5)); }); });
(void)({ const Value t86565 = p3_44327; ({ const Value t86566[] = {listed({listed({Value((-0.022)), Value((-0.185))}), listed({Value((-0.014)), Value((-0.215))}), listed({Value((-0.004)), Value((-0.19))})}), TX(4396), Value(0.0)}; invoke(t86565, NM(254), SITE(55156), t86566, uint32_t(3)); }); });
(void)({ const Value t86567 = p3_44327; ({ const Value t86568[] = {listed({listed({Value(0.022), Value((-0.185))}), listed({Value(0.014), Value((-0.215))}), listed({Value(0.004), Value((-0.19))})}), TX(4396), Value(0.0)}; invoke(t86567, NM(254), SITE(55157), t86568, uint32_t(3)); }); });
if ((Jmod(num(t_44317), 6.0) < 0.2)) {
for (Walk t86569(listed({Value((-0.008)), Value(0.008)})); t86569.next();) { Value d_44328 = t86569.now();
(void)({ const Value t86570 = p3_44327; ({ const Value t86571[] = {d_44328, Value((-0.168)), Value(0.004), TX(4246), Value(0.0)}; invoke(t86570, NM(143), SITE(55158), t86571, uint32_t(5)); }); });
}
}
return undefined;
}
// view 168218
Value w5959(const Call& c) { Globals& G = *now_; (void)c;   const double t1_44472 = num(c.fn->held_()[0]); const Value P15_44470 = c.fn->held_()[1];  Value t_44484 = c[0]; 
return (less(t_44484, Value(t1_44472), 0) ? listed({({ const Value t87040[] = {Value((num(get(P15_44470, NM(160), SITE(55371))) - 1.4)), Value((num(get(P15_44470, NM(160), SITE(55372))) - 0.3)), ({ const Value t87041[] = {t_44484, Value(2.0), Value(t1_44472)}; call(G.S19_5543, undefined, t87041, uint32_t(3)); })}; call(G.mix25_5538, undefined, t87040, uint32_t(3)); }), Value(1.15), Value(1.42)}) : listed({Value((num(get(P15_44470, NM(160), SITE(55373))) - 0.2)), Value(1.15), Value(1.35)}));
}
// seizes 168311
Value f5970(Value c2_44516, Value d_44517) { 
const Value t87113 = c2_44516; needObject(t87113); Value P15_44518 = get(t87113, NM(794), SITE(55434)); Value G17_44519 = get(t87113, NM(452), SITE(55435)); Value X_44520 = add(get(G17_44519, NM(716), SITE(55436)), Value(0.42)); double dead2_44521 = 5.4; double x02_44522 = (num(get(G17_44519, NM(1996), SITE(55437))) - 0.52); double len2_44523 = 14.0; double mid5_44524 = (num(add(add(get(G17_44519, NM(665), SITE(55438)), X_44520), Value(1.05))) / 2.0);
return made(SHAPE(938), {Value(len2_44523), listed({Value(7.4), Value(10.6)}), listed({Value(0.7)}), Value(dead2_44521), Value(function(w5971, "view", 1, {Value(x02_44522), Value(mid5_44524)}, 2)), listed({listed({Value(1.5), TX(2867), TX(4464)}), listed({Value(11.2), TX(2867), TX(4465)})}), listed({listed({Value(dead2_44521), TX(344), Value(5.0), Value(0.6)}), listed({Value(11.0), TX(4466), Value(0.0), Value(0.5), Value(len2_44523)})}), Value(function(w5972, "at", 1, {Value(dead2_44521), X_44520, G17_44519, d_44517, Value(x02_44522)}, 0))});
}
Value w5970(const Call& c) { (void)c;  return Value(f5970(c[0], c[1])); }
// hot3 168397
double f5995(Value t_44615, double dies_44610) { Globals& G = *now_; 
return ({ double t87220 = (0.9 * num(({ const Value t87218[] = {t_44615, Value(2.6), Value(dies_44610)}; call(G.S19_5543, undefined, t87218, uint32_t(3)); }))); (t87220 * (1.0 - (0.75 * num(({ const Value t87219[] = {t_44615, Value(dies_44610), Value((dies_44610 + 5.0))}; call(G.S19_5543, undefined, t87219, uint32_t(3)); }))))); });
}
// function 168434
Value w6014(const Call& c) { Globals& G = *now_; (void)c;   const Value u_44665 = c.fn->held_()[0]; const Value G17_44655 = c.fn->held_()[1]; const double x02_44660 = num(c.fn->held_()[2]); const double f3_44666 = num(c.fn->held_()[3]); const bool run9_44664 = truthy(c.fn->held_()[4]); const Value t_44663 = c.fn->held_()[5]; const double j_44669 = num(c.fn->held_()[6]);  Value p_44672 = c[0]; 
if (less(u_44665, Value(1.0), 0)) {
(void)({ const Value t87293 = p_44672; ({ const Value t87294[] = {({ const Value t87295[] = {Value((num(get(G17_44655, NM(665), SITE(55565))) - 0.2)), Value(x02_44660), Value(f3_44666)}; call(G.mix25_5538, undefined, t87295, uint32_t(3)); }), Value((num(({ const Value t87296[] = {Value(0.39), Value(0.0), Value(f3_44666)}; call(G.mix25_5538, undefined, t87296, uint32_t(3)); })) - 0.03)), Value(function(w6015, "", 1, {Value(run9_44664), t_44663}, 2)), Value(0.035)}; invoke(t87293, NM(458), SITE(55566), t87294, uint32_t(4)); }); });
} else {
(void)({ const Value t87297[] = {p_44672, Value(x02_44660), made(SHAPE(959), {Value(run9_44664), t_44663}), Value((j_44669 * 0.6))}; call(G.dropped_5570, undefined, t87297, uint32_t(4)); });
}
return undefined;
}
// ditched 168558
Value f6062(Value c2_44800) { 
const Value t87540 = c2_44800; needObject(t87540); Value P15_44801 = get(t87540, NM(794), SITE(55755)); Value G17_44802 = get(t87540, NM(452), SITE(55756)); Value X_44803 = get(P15_44801, NM(7), SITE(55757)); double len2_44804 = 13.0;

return made(SHAPE(929), {Value(len2_44804), listed({Value(6.8)}), Value(function(w6064, "view", 1, {P15_44801}, 2)), listed({listed({Value(2.6), TX(2848), TX(4493)}), listed({Value(8.6), TX(3386), TX(4494)})}), listed({listed({Value(0.1), TX(4488), Value(0.0), Value(0.5), Value(len2_44804)}), listed({Value(1.0), TX(4495), Value(0.0), Value(0.8), Value(8.0)}), listed({Value(9.08), TX(4489), Value(0.0), Value(0.7), Value(10.75)}), listed({Value(9.0), TX(1940), Value(0.0), Value(0.2), Value(len2_44804)})}), Value(function(w6065, "at", 1, {P15_44801, X_44803}, 0))});
}
Value w6062(const Call& c) { (void)c;  return Value(f6062(c[0])); }
// view 169214
Value w6201(const Call& c) { (void)c;   const Value near13_45350 = c.fn->held_()[0]; const Value all6_45351 = c.fn->held_()[1];  Value t_45352 = c[0]; 
double u_45353 = (less(t_45352, Value(8.7), 0) ? 1.0 : 0.0);
return ({ const Value t88528 = near13_45350; ({ const Value t88529[] = {Value(function(w6202, "", 2, {all6_45351, Value(u_45353)}, 2))}; invoke(t88528, NM(16), SITE(56359), t88529, uint32_t(1)); }); });
}
// function 169270
Value w6215(const Call& c) { (void)c;     Value q2_45408 = c[0]; 
return Value(less(element(q2_45408, 0.0), Value(4.0), 0));
}
// function 171550
Value w6243(const Call& c) { (void)c;   const Value L3_45553 = c.fn->held_()[0];  Value q2_45559 = c[0]; 
return Value((({ Value t88919 = element(q2_45559, 0.0); less(t88919, get(L3_45553, NM(255), SITE(56621)), 1); }) && ({ Value t88920 = element(q2_45559, 0.0); less(t88920, get(L3_45553, NM(256), SITE(56622)), 0); })));
}
// function 171811
Value w6277(const Call& c) { (void)c;   const Value q3_45713 = c.fn->held_()[0];  Value o2_45714 = c[0]; 
return Value(({ Value t89233 = get(o2_45714, NM(50), SITE(56866)); equal(t89233, get(q3_45713, NM(50), SITE(56867))); }));
}
// at 171875
Value w6294(const Call& c) { (void)c;   const Value G17_45749 = c.fn->held_()[0]; const Value small11_45755 = c.fn->held_()[1]; const Value who3_45756 = c.fn->held_()[2]; const Value a2_45751 = c.fn->held_()[3]; const Value d_45747 = c.fn->held_()[4]; const bool first3_45750 = truthy(c.fn->held_()[5]); const double stop2_45752 = num(c.fn->held_()[6]);  Value t_45759 = c[0]; 
double g_45760 = f6292(t_45759, stop2_45752); Value y_45761 = (less(t_45759, Value(5.0), 1) ? made(SHAPE(1060), {TX(2952), ({ Value t89280 = get(G17_45749, NM(160), SITE(56915)); add(t89280, Value((truthy(small11_45755) ? 0.1 : 0.0))); }), Value(1.0), TX(1113), TX(4661), Value((num(t_45759) - 5.0)), Value(1.0)}) : null);
return made(SHAPE(1061), {made(SHAPE(1062), {Value(g_45760), Value((g_45760 / num(get(get(G17_45749, NM(387), SITE(56916)), NM(158), SITE(56917))))), Value((g_45760 / num(get(get(G17_45749, NM(387), SITE(56918)), NM(158), SITE(56919))))), Value(0.0), Value(true), Value((less(t_45759, Value(4.8), 0) ? 2.0 : 0.0)), Value((less(t_45759, Value(4.1), 0) ? (0.003 * std::sin((num(t_45759) * 90.0))) : 0.0))}), ({ Arr* t89281 = array(2); spread(t89281, (truthy(y_45761) ? listed({y_45761}) : Value(array()))); spread(t89281, ({ const Value t89282 = who3_45756; ({ const Value t89283[] = {Value(function(w6295, "", 2, {a2_45751, t_45759}, 2))}; invoke(t89282, NM(16), SITE(56920), t89283, uint32_t(1)); }); })); Value{t89281}; }), made(SHAPE(1063), {get(d_45747, NM(2130), SITE(56921)), Value((first3_45750 ? 0.06 : (less(t_45759, Value(5.6), 0) ? 1.0 : 0.6)))})});
}
// function 177680
Value w6357(const Call& c) { (void)c;     Value p2_46058 = c[0]; 
return ({ const Value t89890 = p2_46058; ({ const Value t89891[] = {Value(0.0), Value(0.0), Value(0.8), Value(0.3), ({ const Value t89892 = p2_46058; ({ const Value t89893[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), listed({Value(0.0), TX(4790)}), listed({Value(0.45), TX(4791)}), listed({Value(1.0), TX(4792)})}; invoke(t89892, NM(266), SITE(57386), t89893, uint32_t(7)); }); })}; invoke(t89890, NM(158), SITE(57387), t89891, uint32_t(5)); }); });
}
// people8 183117
Value f6445(Value t_46361, double dt_46362) { Globals& G = *now_; 
Value sc_46363 = (equal(get(G.S36_6039, NM(1158), SITE(59195)), TX(39)) ? get(G.strip4_6031, NM(2067), SITE(59194)) : null); Value out10_46364 = ({ const Value t91508 = ({ Value t91506; t91506 = ({ const Value t91507 = sc_46363; if (t91507.none()) goto L91505; get(t91507, NM(2470), SITE(59196)); }); L91505: t91506; }); truthy(t91508) ? t91508 : Value(0.0); }); Value jet_46365 = ({ const Value t91512 = ({ Value t91510; t91510 = ({ const Value t91511 = sc_46363; if (t91511.none()) goto L91509; get(t91511, NM(1725), SITE(59197)); }); L91509: t91510; }); truthy(t91512) ? t91512 : Value(0.0); });
if (!equal(jet_46365, G.wasJet_6382)) {
(void)({ const Value t91513 = G.host3_6020; ({ const Value t91514[] = {TX(2804), made(SHAPE(1096), {Value(77.0), (G.wasJet_6382 = jet_46365)})}; invoke(t91513, NM(2387), SITE(59198), t91514, uint32_t(2)); }); });
}
if ((!equal(out10_46364, G.wasOut_6381) && (((std::fabs((num(out10_46364) - num(G.wasOut_6381))) > 0.02) || equal(out10_46364, Value(1.0))) || equal(out10_46364, Value(0.0))))) {
{
(void)({ const Value t91515 = G.host3_6020; ({ const Value t91516[] = {TX(2804), made(SHAPE(1096), {Value(74.0), out10_46364})}; invoke(t91515, NM(2387), SITE(59199), t91516, uint32_t(2)); }); });
if (equal(out10_46364, Value(1.0))) {
(void)({ const Value t91517 = G.stand7_6022; ({ const Value t91518[] = {TX(5085)}; invoke(t91517, NM(132), SITE(59200), t91518, uint32_t(1)); }); });
}
(void)(G.wasOut_6381 = out10_46364);
}
}
Value m3_46366 = (equal(get(G.S36_6039, NM(1158), SITE(59203)), TX(39)) ? get(get(G.strip4_6031, NM(2067), SITE(59201)), NM(1692), SITE(59202)) : null);
if (!equal(m3_46366, G.man3_6379)) {
{
(void)(G.man3_6379 = m3_46366);
(void)(G.gone_6380 = false);
if (truthy(m3_46366)) {
(void)({ const Value t91519 = G.stand7_6022; ({ const Value t91520[] = {TX(2815)}; invoke(t91519, NM(132), SITE(59204), t91520, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t91528 = ({ const Value t91524 = ({ const Value t91522 = ({ const Value t91521 = G.man3_6379; !truthy(t91521) ? t91521 : Value(!G.gone_6380); }); !truthy(t91522) ? t91522 : get(G.man3_6379, NM(726), SITE(59205)); }); !truthy(t91524) ? t91524 : Value(({ Value t91523 = get(G.man3_6379, NM(164), SITE(59206)); less(t91523, Value((num(lengthOf(get(G.man3_6379, NM(726), SITE(59207)), SITE(59208))) - 2.0)), 3); })); }); !truthy(t91528) ? t91528 : Value(equal(({ Value t91526; t91526 = ({ const Value t91527 = get(G.man3_6379, NM(254), SITE(59209)); if (t91527.none()) goto L91525; get(t91527, NM(1062), SITE(59210)); }); L91525: t91526; }), TX(71))); }))) {
{
(void)(G.gone_6380 = true);
(void)({ const Value t91529 = G.stand7_6022; ({ const Value t91530[] = {TX(71)}; invoke(t91529, NM(132), SITE(59211), t91530, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t91532 = ({ const bool t91531 = equal(get(G.S36_6039, NM(1158), SITE(59212)), TX(2859)); !t91531 ? Value(t91531) : get(G.S36_6039, NM(2406), SITE(59213)); }); !truthy(t91532) ? t91532 : Value(!truthy(call(G.away2_6329, undefined, nullptr, uint32_t(0)))); }))) {
{
if (!truthy(get(G.tour_6330, NM(150), SITE(59214)))) {
(void)({ const Value t91533 = G.tour_6330; invoke(t91533, NM(399), SITE(59215), nullptr, uint32_t(0)); });
}
Value w_46367 = get(G.tour_6330, NM(150), SITE(59216)); double o_46368 = ({ Value t91535 = G.station4_6023; ({ const double t91534 = (double(i32(num(get(G.station4_6023, NM(146), SITE(59217)))) | i32(0.0)) + 1.0); set(t91535, NM(146), Value(t91534), SITE(59218)); t91534; }); });
if (((Jmod(o_46368, 15.0) == 1.0) || !truthy(get(G.station4_6023, NM(522), SITE(59219))))) {
(void)({ Value t91539 = G.station4_6023; ({ const Value t91538 = ({ const Value t91536 = w_46367; ({ const Value t91537[] = {get(G.tour_6330, NM(1819), SITE(59220)), get(G.tour_6330, NM(133), SITE(59221))}; invoke(t91536, NM(54), SITE(59222), t91537, uint32_t(2)); }); }); set(t91539, NM(522), t91538, SITE(59223)); t91538; }); });
}
Value a2_46369 = get(G.station4_6023, NM(522), SITE(59224));
{
double f3_46370 = (truthy(({ Value t91541; t91541 = ({ const Value t91542 = get(G.tour_6330, NM(1512), SITE(59226)); if (t91542.none()) goto L91540; get(t91542, NM(2472), SITE(59227)); }); L91540: t91541; })) ? (truthy(get(G.tour_6330, NM(2471), SITE(59225))) ? (-1.0) : 1.0) : 0.0);
if ((!equal(Value(f3_46370), get(G.station4_6023, NM(387), SITE(59228))) || (Jmod(o_46368, 90.0) == 2.0))) {
{
(void)({ const double t91543 = f3_46370; set(G.station4_6023, NM(387), Value(t91543), SITE(59229)); t91543; });
(void)({ const Value t91544 = G.host3_6020; ({ const Value t91545[] = {TX(2804), made(SHAPE(1096), {Value(83.0), Value(f3_46370)})}; invoke(t91544, NM(2387), SITE(59230), t91545, uint32_t(2)); }); });
}
}
}
(void)({ Value t91550 = G.station4_6023; ({ const bool t91549 = equal(({ Value t91547; t91547 = ({ const Value t91548 = get(get(G.tour_6330, NM(468), SITE(59231)), NM(552), SITE(59232)); if (t91548.none()) goto L91546; get(t91548, NM(57), SITE(59233)); }); L91546: t91547; }), TX(42)); set(t91550, NM(2473), Value(t91549), SITE(59234)); t91549; }); });
(void)({ const Value t91551 = G.station4_6023; ({ const Value t91552[] = {({ Obj* t91553 = object(18); copyInto(t91553, get(G.tour_6330, NM(468), SITE(59235))); t91553->put(NM(218), (equal(({ Value t91560; t91560 = ({ const Value t91561 = get(get(G.tour_6330, NM(468), SITE(59242)), NM(552), SITE(59243)); if (t91561.none()) goto L91559; get(t91561, NM(57), SITE(59244)); }); L91559: t91560; }), TX(42)) ? Value(({ Value t91558 = ({ const Value t91554 = get(get(G.tour_6330, NM(468), SITE(59236)), NM(218), SITE(59237)); truthy(t91554) ? t91554 : Value(0.0); }); (num(t91558) * (truthy(({ Value t91556; t91556 = ({ const Value t91557 = get(G.tour_6330, NM(581), SITE(59238)); if (t91557.none()) goto L91555; get(t91557, NM(1101), SITE(59239)); }); L91555: t91556; })) ? 0.5 : 0.36)); })) : get(get(G.tour_6330, NM(468), SITE(59240)), NM(218), SITE(59241)))); t91553->put(NM(79), ({ Value t91563; t91563 = ({ const Value t91564 = get(w_46367, NM(79), SITE(59245)); if (t91564.none()) goto L91562; get(t91564, NM(50), SITE(59246)); }); L91562: t91563; })); t91553->put(NM(1907), get(t_46361, NM(1907), SITE(59247))); t91553->put(NM(134), (truthy(get(a2_46369, NM(273), SITE(59249))) ? Value(0.0) : get(a2_46369, NM(134), SITE(59248)))); t91553->put(NM(135), get(a2_46369, NM(135), SITE(59250))); t91553->put(NM(482), Value(!!truthy(get(a2_46369, NM(482), SITE(59251))))); t91553->put(NM(224), Value((truthy(get(G.tour_6330, NM(224), SITE(59252))) ? 1.0 : 0.0))); t91553->put(NM(488), ({ const Value t91565 = regex(TX(5086), ""); ({ const Value t91566[] = {get(a2_46369, NM(404), SITE(59253))}; invoke(t91565, NM(231), SITE(59254), t91566, uint32_t(1)); }); })); t91553->put(NM(1439), get(G.tour_6330, NM(1439), SITE(59255))); t91553->put(NM(150), w_46367); t91553->put(NM(1819), get(G.tour_6330, NM(1819), SITE(59256))); t91553->put(NM(133), get(G.tour_6330, NM(133), SITE(59257))); t91553->put(NM(293), get(w_46367, NM(377), SITE(59258))); t91553->put(NM(522), a2_46369); t91553->put(NM(154), get(G.tour_6330, NM(154), SITE(59259))); t91553->put(NM(939), get(G.tour_6330, NM(2474), SITE(59260))); t91553->put(NM(2475), get(G.tour_6330, NM(218), SITE(59261))); Value{t91553}; })}; invoke(t91551, NM(2067), SITE(59262), t91552, uint32_t(1)); }); });
(void)(G.nearN_6156 = Jmod((G.nearN_6156 + 1.0), 6.0));
if (!truthy(G.nearN_6156)) {
for (Walk t91567(({ const Value t91568 = get(G.tour_6330, NM(218), SITE(59263)); truthy(t91568) ? t91568 : Value(array()); })); t91567.next();) { Value n3_46371 = t91567.now();
(void)({ const Value t91569 = G.host3_6020; ({ const Value t91570[] = {TX(1002), n3_46371}; invoke(t91569, NM(2387), SITE(59264), t91570, uint32_t(2)); }); });
}
}
for (Walk t91571(({ const Value t91576 = ({ Value t91573; t91573 = ({ const Value t91574 = get(G.tour_6330, NM(1373), SITE(59265)); if (t91574.none()) goto L91572; ({ const Value t91575[] = {Value(0.0)}; invoke(t91574, NM(344), SITE(59266), t91575, uint32_t(1)); }); }); L91572: t91573; }); truthy(t91576) ? t91576 : Value(array()); })); t91571.next();) { Value n3_46372 = t91571.now();
{
if ((!G.airless_6052 && ((equal(get(n3_46372, NM(116), SITE(59267)), TX(633)) || equal(get(n3_46372, NM(116), SITE(59268)), TX(207))) || equal(get(n3_46372, NM(116), SITE(59269)), TX(1844))))) {
(void)({ const Value t91577 = G.host3_6020; ({ const Value t91578[] = {get(n3_46372, NM(116), SITE(59270)), n3_46372}; invoke(t91577, NM(2387), SITE(59271), t91578, uint32_t(2)); }); });
}
if ((!equal(get(n3_46372, NM(116), SITE(59272)), TX(633)) && !equal(get(n3_46372, NM(116), SITE(59273)), TX(207)))) {
(void)({ const Value t91579 = G.station4_6023; ({ const Value t91580[] = {n3_46372}; invoke(t91579, NM(1337), SITE(59274), t91580, uint32_t(1)); }); });
}
}
}
if (truthy(get(G.tour_6330, NM(1015), SITE(59275)))) {
(void)({ const Value t91581 = G.station4_6023; ({ const Value t91582[] = {get(G.tour_6330, NM(1015), SITE(59276)), get(G.tour_6330, NM(122), SITE(59277))}; invoke(t91581, NM(1015), SITE(59278), t91582, uint32_t(2)); }); });
}
}
} else {
{
if (truthy(get(G.station4_6023, NM(387), SITE(59279)))) {
{
(void)({ const double t91583 = 0.0; set(G.station4_6023, NM(387), Value(t91583), SITE(59280)); t91583; });
(void)({ const Value t91584 = G.host3_6020; ({ const Value t91585[] = {TX(2804), made(SHAPE(1096), {Value(83.0), Value(0.0)})}; invoke(t91584, NM(2387), SITE(59281), t91585, uint32_t(2)); }); });
}
}
(void)({ const Value t91586 = G.station4_6023; ({ const Value t91587[] = {made(SHAPE(830), {Value(true)})}; invoke(t91586, NM(2067), SITE(59282), t91587, uint32_t(1)); }); });
}
}
{
bool road6_46373 = equal(get(G.S36_6039, NM(1158), SITE(59283)), TX(2859)); double off3_46374 = (road6_46373 ? (Jround((20.0 * Jmax(0.0, Jmin(1.0, ({ Value t91592 = ({ const Value t91591 = ({ Value t91589; t91589 = ({ const Value t91590 = get(G.tour_6330, NM(1032), SITE(59284)); if (t91590.none()) goto L91588; get(t91590, NM(706), SITE(59285)); }); L91588: t91589; }); truthy(t91591) ? t91591 : Value(0.0); }); (num(t91592) / num(get(G.STOP_813, NM(706), SITE(59286)))); }))))) / 20.0) : 0.0); bool foot8_46375 = ((road6_46373 && !!truthy(get(G.tour_6330, NM(581), SITE(59287)))) || ((equal(get(G.S36_6039, NM(1158), SITE(59288)), TX(39)) && !!truthy(({ Value t91594; t91594 = ({ const Value t91595 = get(G.strip4_6031, NM(2067), SITE(59289)); if (t91595.none()) goto L91593; get(t91595, NM(1692), SITE(59290)); }); L91593: t91594; }))) && !truthy(get(get(G.strip4_6031, NM(2067), SITE(59291)), NM(1014), SITE(59292)))));
if ((!(off3_46374 == G.aside5_6050) || !(foot8_46375 == G.afoot_6051))) {
{
(void)(G.aside5_6050 = off3_46374);
(void)(G.afoot_6051 = foot8_46375);
(void)f6382();
}
}
}
{
Value a2_46376 = (equal(get(G.S36_6039, NM(1158), SITE(59294)), TX(2859)) ? ({ const Value t91596 = get(G.station4_6023, NM(370), SITE(59293)); !t91596.none() ? t91596 : Value(1.0); }) : Value(1.0)); bool q2_46377 = ({ bool t91597 = G.airless_6052; !(t91597 == (equal(get(G.S36_6039, NM(1158), SITE(59295)), TX(2859)) && !!truthy(get(G.station4_6023, NM(1061), SITE(59296))))); });
if ((q2_46377 || (!equal(a2_46376, G.thin_6053) && ((std::fabs((num(a2_46376) - num(G.thin_6053))) > 0.07) || equal(a2_46376, Value(1.0)))))) {
{
if (q2_46377) {
(void)(G.airless_6052 = !G.airless_6052);
}
(void)(G.thin_6053 = ({ const Value t91598 = a2_46376; truthy(t91598) ? t91598 : Value(1.0); }));
(void)f6382();
}
}
}
if (((equal(get(G.S36_6039, NM(1158), SITE(59297)), TX(39)) && equal(get(t_46361, NM(1820), SITE(59298)), Value(2.0))) && less(({ const Value t91603 = ({ Value t91600; t91600 = ({ const Value t91602 = ({ const Value t91601 = get(G.strip4_6031, NM(2067), SITE(59299)); if (t91601.none()) goto L91599; get(t91601, NM(2476), SITE(59300)); }); if (t91602.none()) goto L91599; get(t91602, NM(649), SITE(59301)); }); L91599: t91600; }); truthy(t91603) ? t91603 : Value(0.0); }), Value(0.06), 1))) {
(void)({ const Value t91604 = G.stand7_6022; ({ const Value t91605[] = {TX(5087)}; invoke(t91604, NM(132), SITE(59302), t91605, uint32_t(1)); }); });
}
if (truthy(({ const Value t91606 = call(G.racing_6063, undefined, nullptr, uint32_t(0)); !truthy(t91606) ? t91606 : get(G.venue_6331, NM(151), SITE(59303)); }))) {
(void)({ const Value t91607 = G.pa_6021; ({ const Value t91608[] = {get(G.venue_6331, NM(50), SITE(59304))}; invoke(t91607, NM(54), SITE(59305), t91608, uint32_t(1)); }); });
}
(void)({ const Value t91609 = G.pa_6021; ({ const Value t91610[] = {({ const Value t91611 = call(G.racing_6063, undefined, nullptr, uint32_t(0)); !truthy(t91611) ? t91611 : Value(!truthy(call(G.away2_6329, undefined, nullptr, uint32_t(0)))); }), G.welcome_6065}; invoke(t91609, NM(2477), SITE(59306), t91610, uint32_t(2)); }); });
if (truthy(({ const Value t91615 = ({ const Value t91614 = ({ const Value t91613 = ({ const Value t91612 = get(G.pa_6021, NM(725), SITE(59307)); !truthy(t91612) ? t91612 : get(G.pa_6021, NM(1958), SITE(59308)); }); !truthy(t91613) ? t91613 : call(G.racing_6063, undefined, nullptr, uint32_t(0)); }); !truthy(t91614) ? t91614 : Value(!truthy(call(G.away2_6329, undefined, nullptr, uint32_t(0)))); }); !truthy(t91615) ? t91615 : Value(less(get(G.S36_6039, NM(1488), SITE(59309)), Value(0.0), 1)); }))) {
{
(void)({ const bool t91616 = false; set(G.pa_6021, NM(725), Value(t91616), SITE(59310)); t91616; });
(void)call(G.welcome_6065, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t91617 = G.stand7_6022; ({ const Value t91618[] = {made(SHAPE(1113), {(truthy(({ const Value t91620 = ({ const Value t91619 = call(G.away2_6329, undefined, nullptr, uint32_t(0)); truthy(t91619) ? t91619 : Value(!truthy(get(G.S36_6039, NM(2406), SITE(59311)))); }); truthy(t91620) ? t91620 : Value(!truthy(call(G.racing_6063, undefined, nullptr, uint32_t(0)))); })) ? TX(2523) : TX(39))})}; invoke(t91617, NM(2067), SITE(59312), t91618, uint32_t(1)); }); });
(void)({ const Value t91621 = G.stand7_6022; ({ const Value t91622[] = {t_46361, Value(dt_46362), (truthy(({ const Value t91624 = get(G.S36_6039, NM(2411), SITE(59315)); !truthy(t91624) ? t91624 : Value(equal(get(t_46361, NM(1820), SITE(59316)), Value(2.0))); })) ? Value(({ Value t91623 = get(t_46361, NM(1819), SITE(59313)); (num(t91623) - num(get(f6392(t_46361), NM(1819), SITE(59314)))); })) : null)}; invoke(t91621, NM(2478), SITE(59317), t91622, uint32_t(3)); }); });
return undefined;
}
// Clocks 21
Value w6475(const Call& c) { Globals& G = *now_; (void)c;      
return G.Clocks_229;
}
// tankOf 121
Value w6499(const Call& c) { (void)c;     Value v_46456 = c[0]; 
double max12_46457 = (less(get(v_46456, NM(2510), SITE(59719)), Value(7000.0), 1) ? 300.0 : (less(get(v_46456, NM(551), SITE(59718)), Value(25.0), 1) ? 180.0 : (less(get(v_46456, NM(2510), SITE(59717)), Value(140.0), 0) ? 6.0 : (less(get(v_46456, NM(2510), SITE(59716)), Value(420.0), 0) ? 17.0 : (less(get(v_46456, NM(2510), SITE(59715)), Value(900.0), 0) ? 45.0 : 65.0)))));
return made(SHAPE(1125), {({ const Value t92008 = get(v_46456, NM(548), SITE(59720)); truthy(t92008) ? t92008 : Value(max12_46457); }), Value(Jmin(num(({ const Value t92009 = get(v_46456, NM(548), SITE(59721)); truthy(t92009) ? t92009 : Value(max12_46457); })), Jround((max12_46457 * 0.25))))});
}
// function 441
Value w6522(const Call& c) { (void)c;   const Value d_46516 = c.fn->held_()[0];  Value k_46517 = c[0]; 
return ({ const Value t92329 = get(d_46516, NM(0), SITE(60080)); ({ const Value t92330[] = {Value(function(w6523, "", 3, {k_46517, d_46516}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t92329, NM(470), SITE(60081), t92330, uint32_t(2)); }); });
}
// figured 1461
Value w6686(const Call& c) { (void)c;   const Value SANS3_47206 = c.fn->held_()[0]; const Value clk2_47192 = c.fn->held_()[1]; const Value mix40_47193 = c.fn->held_()[2]; const Value U2_47203 = c.fn->held_()[3];  Value p_47243 = c[0]; Value x_47244 = c[1]; Value y_47245 = c[2]; Value r_47246 = c[3]; Value km_47247 = c[4]; const Value t93771 = c[5]; needObject(t93771); Value a0_47248 = get(t93771, NM(2579), SITE(61371)); Value a1_47249 = get(t93771, NM(2580), SITE(61372)); Value t93772 = get(t93771, NM(331), SITE(61373)); if (t93772.undef()) t93772 = Value(20.0); Value every2_47250 = t93772; Value t93773 = get(t93771, NM(203), SITE(61374)); if (t93773.undef()) t93773 = Value(9.0); Value h4_47251 = t93773; Value t93774 = get(t93771, NM(269), SITE(61375)); if (t93774.undef()) t93774 = TX(5256); Value ink2_47252 = t93774; Value t93775 = get(t93771, NM(152), SITE(61376)); if (t93775.undef()) t93775 = SANS3_47206; Value st4_47253 = t93775; Value t93776 = get(t93771, NM(458), SITE(61377)); if (t93776.undef()) t93776 = Value(0.7); Value q2_47254 = t93776; Value t93777 = get(t93771, NM(192), SITE(61378)); if (t93777.undef()) t93777 = listed({Value(0.15), Value(0.1)}); Value L3_47255 = t93777; Value t93778 = get(t93771, NM(924), SITE(61379)); if (t93778.undef()) t93778 = listed({Value(2.6), Value(1.6)}); Value W9_47256 = t93778; Value t93779 = get(t93771, NM(370), SITE(61380)); if (t93779.undef()) t93779 = Value(999.0); Value thin2_47257 = t93779; Value t93780 = get(t93771, NM(2433), SITE(61381)); if (t93780.undef()) t93780 = Value(0.34); Value fit4_47258 = t93780; Value t93781 = get(t93771, NM(1671), SITE(61382)); if (t93781.undef()) t93781 = Value(0.0); Value skip_47259 = t93781; Value t93782 = get(t93771, NM(119), SITE(61383)); if (t93782.undef()) t93782 = Value(0.0); Value base10_47260 = t93782; 
Value top3_47261 = f6684(km_47247, U2_47203); Value from3_47262 = (f6683(U2_47203) ? Value(0.0) : base10_47260); double n3_47263 = (num(top3_47261) / 10.0); double H6_47264 = Jmax(num(h4_47251), (7.0 / num(get(p_47243, NM(164), SITE(61384)))));

Value l_47269 = f6689(every2_47250, thin2_47257, n3_47263, skip_47259, from3_47262);
for (Walk t93783(listed({Value(20.0), Value(40.0), Value(60.0), Value(80.0), Value(100.0)})); t93783.next();) { Value e_47288 = t93783.now();
{
if (truthy(f6690(l_47269, H6_47264, clk2_47192, mix40_47193, a0_47248, a1_47249, n3_47263, x_47244, r_47246, q2_47254, y_47245, st4_47253, fit4_47258))) {
break;
}
if (less(e_47288, every2_47250, 3)) {
(void)(l_47269 = f6689(e_47288, Value(999.0), n3_47263, skip_47259, from3_47262));
}
}
}
{ double i_47289 = 0.0;
for (; (i_47289 <= n3_47263); (i_47289 = (i_47289 + 1.0))) {
{
Value a2_47290 = ({ const Value t93785[] = {({ const Value t93786[] = {a0_47248, a1_47249, Value((i_47289 / n3_47263))}; call(mix40_47193, undefined, t93786, uint32_t(3)); })}; call(clk2_47192, undefined, t93785, uint32_t(1)); }); double c2_47291 = std::cos(num(a2_47290)); double s2_47292 = std::sin(num(a2_47290)); double b_47293 = Jmod(i_47289, 2.0);
(void)({ const Value t93787 = p_47243; ({ const Value t93788[] = {ink2_47252, element(W9_47256, b_47293), add(x_47244, Value((c2_47291 * num(r_47246)))), add(y_47245, Value((s2_47292 * num(r_47246)))), add(x_47244, Value(({ double t93789 = (c2_47291 * num(r_47246)); (t93789 * (1.0 - num(element(L3_47255, b_47293)))); }))), add(y_47245, Value(({ double t93790 = (s2_47292 * num(r_47246)); (t93790 * (1.0 - num(element(L3_47255, b_47293)))); })))}; invoke(t93787, NM(49), SITE(61385), t93788, uint32_t(6)); }); });
}
} }
for (Walk t93791(l_47269); t93791.next();) { Value i_47294 = t93791.now();
{
const Value t93792 = listOf(f6688(i_47294, clk2_47192, mix40_47193, a0_47248, a1_47249, n3_47263, x_47244, r_47246, q2_47254, y_47245)); Value a2_47295 = element(t93792, 0.0); Value b_47296 = element(t93792, 1.0);
(void)({ const Value t93793 = p_47243; ({ const Value t93794[] = {Value(toStr(Value((num(i_47294) * 10.0)))), a2_47295, b_47296, h4_47251, ink2_47252, ({ Obj* t93795 = object(2); copyInto(t93795, st4_47253); t93795->put(NM(2433), Value((num(r_47246) * num(fit4_47258)))); Value{t93795}; })}; invoke(t93793, NM(2582), SITE(61386), t93794, uint32_t(6)); }); });
}
}
return undefined;
}
// clear2 1490
Value f6690(Value l2_47281, double H6_47264, Value clk2_47192, Value mix40_47193, Value a0_47248, Value a1_47249, double n3_47263, Value x_47244, Value r_47246, Value q2_47254, Value y_47245, Value st4_47253, Value fit4_47258) { 
return ({ const Value t93811 = l2_47281; ({ const Value t93812[] = {Value(function(w6691, "", 2, {l2_47281, Value(H6_47264), clk2_47192, mix40_47193, a0_47248, a1_47249, Value(n3_47263), x_47244, r_47246, q2_47254, y_47245, st4_47253, fit4_47258}, 2))}; invoke(t93811, NM(331), SITE(61392), t93812, uint32_t(1)); }); });
}
// live 2800
Value w6791(const Call& c) { (void)c; Value self = c.self;  const Value water5_47197 = c.fn->held_()[0]; const Value fuel2_47198 = c.fn->held_()[1]; const Value oilP2_47195 = c.fn->held_()[2]; const Value volt2_47200 = c.fn->held_()[3]; const Value clk2_47192 = c.fn->held_()[4]; const Value clamp54_47194 = c.fn->held_()[5]; const Value press3_47199 = c.fn->held_()[6]; const Value SANS3_47206 = c.fn->held_()[7]; const Value SOFT9_47210 = c.fn->held_()[8]; const Value TOP13_47214 = c.fn->held_()[9]; const Value bodyOf3_47204 = c.fn->held_()[10]; const Value U2_47203 = c.fn->held_()[11];  Value p_47991 = c[0]; Value S37_47992 = c[1]; Value D10_47993 = c[2]; Value v_47994 = c[3]; 
Value t_47995 = get(v_47994, NM(153), SITE(62515)); Value N8_47996 = TX(5693); Value hub2_47997 = TX(5304);
(void)({ const Value t95735 = listed({listed({({ const Value t95731[] = {t_47995}; call(water5_47197, undefined, t95731, uint32_t(1)); }), Value(0.0), Value((-1.0))}), listed({({ const Value t95732[] = {t_47995, D10_47993}; call(fuel2_47198, undefined, t95732, uint32_t(2)); }), Value(0.0), Value(1.0)}), listed({({ const Value t95733[] = {t_47995}; call(oilP2_47195, undefined, t95733, uint32_t(1)); }), Value(1.0), Value((-1.0))}), listed({({ const Value t95734[] = {t_47995}; call(volt2_47200, undefined, t95734, uint32_t(1)); }), Value(1.0), Value(1.0)})}); ({ const Value t95736[] = {Value(function(w6792, "", 1, {clk2_47192, clamp54_47194, p_47991, N8_47996, self}, 2))}; invoke(t95735, NM(21), SITE(62516), t95736, uint32_t(1)); }); });
for (Walk t95737(get(self, NM(1191), SITE(62517))); t95737.next();) { const Value t95738 = listOf(t95737.now()); Value X_48005 = element(t95738, 0.0); Value y_48006 = element(t95738, 1.0);
{
(void)({ const Value t95739 = p_47991; ({ const Value t95740[] = {X_48005, y_48006, Value(6.0), hub2_47997}; invoke(t95739, NM(262), SITE(62518), t95740, uint32_t(4)); }); });
(void)({ const Value t95741 = p_47991; ({ const Value t95742[] = {X_48005, y_48006, Value(6.0), Value(0.7), TX(5694)}; invoke(t95741, NM(48), SITE(62519), t95742, uint32_t(5)); }); });
}
}
Value b_47998 = ({ const Value t95743[] = {({ const Value t95744[] = {t_47995, D10_47993}; call(press3_47199, undefined, t95744, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp54_47194, undefined, t95743, uint32_t(3)); });
{ double k_48007 = 0.0;
for (; (k_48007 < 8.0); (k_48007 = (k_48007 + 1.0))) {
{
Value w_48008 = ({ const Value t95746[] = {Value((210.0 - (7.6 * k_48007)))}; call(clk2_47192, undefined, t95746, uint32_t(1)); }); double c2_48009 = std::cos(num(w_48008)); double s2_48010 = std::sin(num(w_48008));
(void)({ const Value t95747 = p_47991; ({ const Value t95748[] = {(({ double t95749 = (num(b_47998) * 8.0); (t95749 > (k_48007 + 0.5)); }) ? TX(5293) : TX(5437)), Value(3.0), Value((58.0 + (c2_48009 * 48.5))), Value((2.0 + (s2_48010 * 48.5))), Value((58.0 + (c2_48009 * 44.5))), Value((2.0 + (s2_48010 * 44.5)))}; invoke(t95747, NM(49), SITE(62520), t95748, uint32_t(6)); }); });
}
} }
(void)({ const Value t95755 = listed({listed({TX(5569), ({ const Value t95750 = get(v_47994, NM(132), SITE(62521)); !truthy(t95750) ? t95750 : Value(!truthy(get(t_47995, NM(2391), SITE(62522)))); })}), listed({TX(5569), ({ const Value t95753 = ({ const Value t95751 = get(v_47994, NM(132), SITE(62523)); !truthy(t95751) ? t95751 : get(t_47995, NM(2391), SITE(62524)); }); !truthy(t95753) ? t95753 : Value(less(({ const Value t95752 = get(t_47995, NM(2541), SITE(62525)); truthy(t95752) ? t95752 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5293), ({ const Value t95754 = get(v_47994, NM(132), SITE(62526)); !truthy(t95754) ? t95754 : Value(!!truthy(get(t_47995, NM(2542), SITE(62527)))); })}), listed({TX(5569), Value(!!truthy(get(t_47995, NM(681), SITE(62528))))})}); ({ const Value t95756[] = {Value(function(w6793, "", 2, {p_47991}, 2))}; invoke(t95755, NM(21), SITE(62529), t95756, uint32_t(1)); }); });
(void)f6680(p_47991, get(v_47994, NM(1045), SITE(62530)), Value((-58.0)), Value(37.0), 11.0, 3.0, undefined, undefined, SOFT9_47210);
(void)({ const Value t95757 = p_47991; ({ const Value t95758[] = {get(v_47994, NM(38), SITE(62531)), Value(58.0), Value(29.0), Value(14.0), ({ const Value t95759 = v_47994; ({ const Value t95760[] = {TX(5685), TX(5695)}; invoke(t95759, NM(269), SITE(62532), t95760, uint32_t(2)); }); }), ({ Obj* t95761 = object(2); copyInto(t95761, SANS3_47206); t95761->put(NM(2433), Value(15.0)); Value{t95761}; })}; invoke(t95757, NM(2582), SITE(62533), t95758, uint32_t(6)); }); });
for (Walk t95762(listed({listed({Value((-58.0)), ({ const Value t95764[] = {Value(((-132.0) + (264.0 * num(f6685(v_47994, f6681(D10_47993, TOP13_47214, bodyOf3_47204), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t95764, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t95765 = p_47991; ({ const Value t95766[] = {S37_47992, get(v_47994, NM(0), SITE(62534))}; invoke(t95765, NM(1425), SITE(62535), t95766, uint32_t(2)); }); })})})); t95762.next();) { const Value t95763 = listOf(t95762.now()); Value X_48014 = element(t95763, 0.0); Value w_48015 = element(t95763, 1.0);
{
(void)({ const Value t95767 = p_47991; ({ const Value t95768[] = {X_48014, Value(2.0), w_48015, TX(5273), Value(51.0), Value(3.6), N8_47996, Value(0.0)}; invoke(t95767, NM(681), SITE(62536), t95768, uint32_t(8)); }); });
(void)({ const Value t95769 = p_47991; ({ const Value t95770[] = {X_48014, Value(2.0), Value(10.4), hub2_47997}; invoke(t95769, NM(262), SITE(62537), t95770, uint32_t(4)); }); });
(void)({ const Value t95771 = p_47991; ({ const Value t95772[] = {X_48014, Value(2.0), Value(10.4), Value(0.9), TX(5694)}; invoke(t95771, NM(48), SITE(62538), t95772, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2815
Value w6793(const Call& c) { (void)c;   const Value p_47991 = c.fn->held_()[0];  const Value t95779 = listOf(c[0]); Value c2_48011 = element(t95779, 0.0); Value on13_48012 = element(t95779, 1.0); Value i_48013 = c[1]; 
return ({ const Value t95780 = p_47991; ({ const Value t95781[] = {Value(((-20.0) + (num(i_48013) * 11.0))), Value(64.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_48012) ? c2_48011 : TX(5275))}; invoke(t95780, NM(113), SITE(62541), t95781, uint32_t(6)); }); });
}
// function 3352
Value w6844(const Call& c) { (void)c;   const Value p_48345 = c.fn->held_()[0];  const Value t96620 = listOf(c[0]); Value c2_48356 = element(t96620, 0.0); Value on13_48357 = element(t96620, 1.0); Value i_48358 = c[1]; 
return ({ const Value t96623 = on13_48357; !truthy(t96623) ? t96623 : ({ const Value t96621 = p_48345; ({ const Value t96622[] = {Value(((-54.0) + (num(i_48358) * 28.0))), Value(70.0), Value(22.0), Value(7.0), Value(1.4), c2_48356}; invoke(t96621, NM(113), SITE(63020), t96622, uint32_t(6)); }); }); });
}
// live 3564
Value w6863(const Call& c) { (void)c;   const Value clamp54_47194 = c.fn->held_()[0]; const Value fuel2_47198 = c.fn->held_()[1]; const Value W0_47217 = c.fn->held_()[2]; const Value SOFT9_47210 = c.fn->held_()[3]; const Value clk2_47192 = c.fn->held_()[4]; const Value TOP13_47214 = c.fn->held_()[5]; const Value bodyOf3_47204 = c.fn->held_()[6]; const Value U2_47203 = c.fn->held_()[7];  Value p_48494 = c[0]; Value S37_48495 = c[1]; Value D10_48496 = c[2]; Value v_48497 = c[3]; 
Value t_48498 = get(v_48497, NM(153), SITE(63200)); Value f3_48499 = ({ const Value t96928[] = {({ const Value t96929[] = {t_48498, D10_48496}; call(fuel2_47198, undefined, t96929, uint32_t(2)); })}; call(clamp54_47194, undefined, t96928, uint32_t(1)); }); Value R5_48500 = TX(5411);
(void)({ const Value t96930 = p_48494; ({ const Value t96931[] = {Value(138.6), Value((70.0 - (68.0 * num(f3_48499)))), Value(5.8), Value((68.0 * num(f3_48499))), TX(5857)}; invoke(t96930, NM(245), SITE(63201), t96931, uint32_t(5)); }); });
(void)({ const Value t96932 = p_48494; ({ const Value t96933[] = {Value(138.6), Value((69.0 - (68.0 * num(f3_48499)))), Value(5.8), Value(1.6), TX(5858)}; invoke(t96932, NM(245), SITE(63202), t96933, uint32_t(5)); }); });
(void)({ const Value t96934 = p_48494; ({ const Value t96935[] = {Value((-146.0)), Value(18.0), Value(5.6), TX(5859), ({ const Value t96936 = get(v_48497, NM(132), SITE(63203)); !truthy(t96936) ? t96936 : Value(!truthy(get(t_48498, NM(2391), SITE(63204)))); }), TX(5850)}; invoke(t96934, NM(287), SITE(63205), t96935, uint32_t(6)); }); });
(void)f6680(p_48494, get(v_48497, NM(1045), SITE(63206)), Value((-64.0)), Value(32.0), 10.5, 3.0, undefined, undefined, SOFT9_47210);
(void)({ const Value t96937 = p_48494; ({ const Value t96938[] = {get(v_48497, NM(38), SITE(63207)), Value(72.0), Value(48.0), Value(15.0), ({ const Value t96939 = v_48497; ({ const Value t96940[] = {W0_47217, TX(5860)}; invoke(t96939, NM(269), SITE(63208), t96940, uint32_t(2)); }); }), ({ Obj* t96941 = object(2); copyInto(t96941, SOFT9_47210); t96941->put(NM(2433), Value(18.0)); Value{t96941}; })}; invoke(t96937, NM(2582), SITE(63209), t96938, uint32_t(6)); }); });
for (Walk t96942(listed({listed({Value((-64.0)), ({ const Value t96944[] = {Value(((-132.0) + (264.0 * num(f6685(v_48497, f6682(D10_48496, TOP13_47214, bodyOf3_47204), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t96944, uint32_t(1)); }), Value(52.0)}), listed({Value(72.0), ({ const Value t96945 = p_48494; ({ const Value t96946[] = {S37_48495, get(v_48497, NM(0), SITE(63210))}; invoke(t96945, NM(1425), SITE(63211), t96946, uint32_t(2)); }); }), Value(46.0)})})); t96942.next();) { const Value t96943 = listOf(t96942.now()); Value x_48501 = element(t96943, 0.0); Value w_48502 = element(t96943, 1.0); Value L3_48503 = element(t96943, 2.0);
{
(void)({ const Value t96947 = p_48494; ({ const Value t96948[] = {x_48501, Value(8.0), w_48502, TX(5273), L3_48503, Value(4.4), R5_48500, Value(12.0)}; invoke(t96947, NM(681), SITE(63212), t96948, uint32_t(8)); }); });
(void)({ const Value t96949 = p_48494; ({ const Value t96950[] = {x_48501, Value(8.0), Value(7.4), TX(5513)}; invoke(t96949, NM(262), SITE(63213), t96950, uint32_t(4)); }); });
(void)({ const Value t96951 = p_48494; ({ const Value t96952[] = {x_48501, Value(8.0), Value(7.4), Value(1.0), TX(5860)}; invoke(t96951, NM(48), SITE(63214), t96952, uint32_t(5)); }); });
}
}
return undefined;
}
// function 6594
Value w7122(const Call& c) { (void)c;   const Value p_49805 = c.fn->held_()[0]; const Value f3_49809 = c.fn->held_()[1];  Value i_49812 = c[0]; Value q2_49813 = c[1]; 
return ({ const Value t100441 = p_49805; ({ const Value t100442[] = {Value((78.0 + (num(i_49812) * 7.8))), Value(6.0), Value(6.0), Value(13.0), (less(q2_49813, f3_49809, 0) ? TX(6373) : TX(6367))}; invoke(t100441, NM(245), SITE(65484), t100442, uint32_t(5)); }); });
}
// on 7440
Value w7213(const Call& c) { Globals& G = *now_; (void)c;     Value p_50296 = c[0]; Value v_50297 = c[1]; 
(void)({ const Value t101544 = p_50296; ({ const Value t101545[] = {TX(238), Value((-1.45)), Value(0.0), Value(1.5), (less(get(v_50297, NM(468), SITE(66583)), Value(0.1), 0) ? TX(6439) : TX(6440))}; invoke(t101544, NM(1540), SITE(66584), t101545, uint32_t(5)); }); });
(void)({ const Value t101546 = p_50296; ({ const Value t101547[] = {Value((-0.3)), Value((-0.42)), Value(2.3), Value(0.84), TX(6441)}; invoke(t101546, NM(245), SITE(66585), t101547, uint32_t(5)); }); });
(void)({ const Value t101548 = p_50296; ({ const Value t101549[] = {Value((-0.3)), Value((-0.42)), Value((2.3 * num(({ const Value t101550[] = {get(v_50297, NM(468), SITE(66586))}; call(G.clamp3_180, undefined, t101550, uint32_t(1)); })))), Value(0.84), (less(get(v_50297, NM(468), SITE(66587)), Value(0.1), 0) ? TX(6439) : TX(6440))}; invoke(t101548, NM(245), SITE(66588), t101549, uint32_t(5)); }); });
return undefined;
}
// on 7735
Value w7236(const Call& c) { Globals& G = *now_; (void)c;     Value p_50406 = c[0]; Value v_50407 = c[1]; 
Value I2_50408 = TX(6475);
(void)({ const Value t101743 = p_50406; ({ const Value t101744[] = {TX(238), Value((-7.2)), Value(0.0), Value(1.9), I2_50408}; invoke(t101743, NM(1540), SITE(66749), t101744, uint32_t(5)); }); });
(void)({ const Value t101745[] = {p_50406, Value((-5.8)), Value((-0.5)), Value(5.0), Value(1.0), get(v_50407, NM(468), SITE(66750)), I2_50408, TX(6476)}; call(G.bar_206, undefined, t101745, uint32_t(8)); });
(void)({ const Value t101746 = p_50406; ({ const Value t101747[] = {TX(5713), Value(1.2), Value(0.0), Value(1.9), I2_50408}; invoke(t101746, NM(1540), SITE(66751), t101747, uint32_t(5)); }); });
(void)({ const Value t101748[] = {p_50406, Value(2.6), Value((-0.5)), Value(5.0), Value(1.0), Value(((num(get(v_50407, NM(1509), SITE(66752))) - 40.0) / 90.0)), (less(get(v_50407, NM(1509), SITE(66753)), Value(116.0), 1) ? TX(6477) : I2_50408), TX(6476)}; call(G.bar_206, undefined, t101748, uint32_t(8)); });
return undefined;
}
// face5 8009
Value w7281(const Call& c) { (void)c;   const Value x_50532 = c.fn->held_()[0]; const Value X_50552 = c.fn->held_()[1]; const Value Y_50553 = c.fn->held_()[2]; const Value r_50554 = c.fn->held_()[3]; const Value ink2_50541 = c.fn->held_()[4]; const Value F7_50557 = c.fn->held_()[5]; const Value tone3_50533 = c.fn->held_()[6]; const Value glow4_50534 = c.fn->held_()[7];  Value a2_50559 = c[0]; Value b_50560 = c[1]; 
Value g_50561 = ({ const Value t102135 = x_50532; ({ const Value t102136[] = {X_50552, Value((num(Y_50553) - (num(r_50554) * 0.3))), Value((num(r_50554) * 0.1)), X_50552, Y_50553, r_50554}; invoke(t102135, NM(44), SITE(67163), t102136, uint32_t(6)); }); });
(void)({ const Value t102137 = g_50561; ({ const Value t102138[] = {Value(0.0), f7280(a2_50559, ({ Value t102140; t102140 = ({ const Value t102141 = F7_50557; if (t102141.none()) goto L102139; element(t102141, 0.0); }); L102139: t102140; }), undefined, tone3_50533, glow4_50534)}; invoke(t102137, NM(45), SITE(67164), t102138, uint32_t(2)); }); });
(void)({ const Value t102142 = g_50561; ({ const Value t102143[] = {Value(1.0), f7280(b_50560, ({ Value t102145; t102145 = ({ const Value t102146 = F7_50557; if (t102146.none()) goto L102144; element(t102146, 1.0); }); L102144: t102145; }), undefined, tone3_50533, glow4_50534)}; invoke(t102142, NM(45), SITE(67165), t102143, uint32_t(2)); }); });
return g_50561;
}
// function 8766
Value w7371(const Call& c) { (void)c;   const Value v_50948 = c.fn->held_()[0];  const Value t103219 = listOf(c[0]); Value w_50949 = element(t103219, 0.0); Value g_50950 = element(t103219, 1.0); Value i_50951 = c[1]; 
return listed({(equal(i_50951, Value(1.0)) ? TX(6545) : (equal(i_50951, Value(2.0)) ? TX(6546) : w_50949)), element(v_50948, i_50951), g_50950});
}
// function 8767
Value w7372(const Call& c) { (void)c;   const Value v_50948 = c.fn->held_()[0];  const Value t103220 = listOf(c[0]); Value w_50952 = element(t103220, 0.0); Value g_50953 = element(t103220, 1.0); Value i_50954 = c[1]; 
return listed({w_50952, element(v_50948, i_50954), g_50953});
}
// step 8822
Value w7384(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_50974 = c[0]; Value ride6_50975 = c[1]; Value v_50976 = c[2]; Value dt_50977 = c[3]; 
double u_50978 = std::fabs(num(v_50976));
if (!truthy(({ Value t103288; t103288 = ({ const Value t103289 = ride6_50975; if (t103289.none()) goto L103287; get(t103289, NM(2153), SITE(68260)); }); L103287: t103288; }))) {
(void)({ const double t103290 = 0.0; set(self, NM(664), Value(t103290), SITE(68261)); t103290; });
}
if (!truthy(want_50974)) {
(void)({ const double t103291 = 0.0; set(self, NM(164), Value(t103291), SITE(68262)); t103291; });
} else {
if (truthy(({ Value t103293; t103293 = ({ const Value t103294 = ride6_50975; if (t103294.none()) goto L103292; get(t103294, NM(2153), SITE(68263)); }); L103292: t103293; }))) {
{
if ((({ const Value t103295 = self; const double t103297 = num(get(t103295, NM(664), SITE(68264))); const double t103298 = (t103297 + 1.0); set(t103295, NM(664), Value(t103298), SITE(68265)); t103297; }) > 1.0)) {
(void)({ const double t103299 = Jmax(0.0, (num(get(self, NM(164), SITE(68266))) - (Jmin(num(dt_50977), 0.05) / 0.35))); set(self, NM(164), Value(t103299), SITE(68267)); t103299; });
}
}
} else {
(void)({ const double t103300 = (((u_50978 < 2.0) || (less(get(self, NM(164), SITE(68268)), Value(0.0), 1) && (u_50978 < 8.0))) ? 1.0 : 0.0); set(self, NM(164), Value(t103300), SITE(68269)); t103300; });
}
}
return get(self, NM(164), SITE(68270));
}
// typeAt 9656
Value w7457(const Call& c) { (void)c;     Value w_51500 = c[0]; Value X_51501 = c[1]; 
Value c2_51502 = (truthy(get(w_51500, NM(118), SITE(68992))) ? ({ const Value t104272 = w_51500; ({ const Value t104273[] = {X_51501}; invoke(t104272, NM(118), SITE(68991), t104273, uint32_t(1)); }); }) : null);
return (truthy(c2_51502) ? get(c2_51502, NM(120), SITE(68993)) : TX(2));
}
// vn 9665
Value w7460(const Call& c) { Globals& G = *now_; (void)c;     Value p_51508 = c[0]; 
return ({ const Value t104281[] = {Value(((num(p_51508) * 250.0) * 50.0)), TX(2873)}; call(G.dots_339, undefined, t104281, uint32_t(2)); });
}
// gr 9665
Value w7473(const Call& c) { (void)c;     Value p_51521 = c[0]; 
return ({ const Value t104301 = Value((num(p_51521) * 1.1)); ({ const Value t104302[] = {Value(2.0)}; invoke(t104301, NM(195), SITE(69008), t104302, uint32_t(1)); }); });
}
// fill 12682
Value w7648(const Call& c) { (void)c;   const Value K_52278 = c.fn->held_()[0];  Value q2_52319 = c[0]; 
return ({ const Value t105931 = K_52278; ({ const Value t105932[] = {({ const Value t105933 = K_52278; ({ const Value t105934[] = {({ const Value t105935 = get(K_52278, NM(192), SITE(70198)); ({ const Value t105936[] = {q2_52319}; invoke(t105935, NM(297), SITE(70199), t105936, uint32_t(1)); }); }), get(get(K_52278, NM(192), SITE(70200)), NM(79), SITE(70201)), Value((0.35 * num(get(get(K_52278, NM(192), SITE(70202)), NM(224), SITE(70203)))))}; invoke(t105933, NM(264), SITE(70204), t105934, uint32_t(3)); }); })}; invoke(t105931, NM(263), SITE(70205), t105932, uint32_t(1)); }); });
}
// function 12704
Value w7654(const Call& c) { (void)c;   const Value c2_52288 = c.fn->held_()[0];   
return ({ const Value t105951 = c2_52288; invoke(t105951, NM(182), SITE(70211), nullptr, uint32_t(0)); });
}
// dykewalk 12947
Value w7662(const Call& c) { (void)c;     Value K_52409 = c[0]; Value q2_52410 = c[1]; Value T5_52411 = c[2]; 
if ((less(get(get(K_52409, NM(192), SITE(70271)), NM(378), SITE(70272)), Value((-4.0)), 1) && less(get(get(K_52409, NM(151), SITE(70273)), NM(134), SITE(70274)), Value(0.4), 0))) {
(void)({ const Value t106019 = K_52409; ({ const Value t106020[] = {q2_52410, Value(90.0), Value(1.3), ({ const Value t106021 = K_52409; ({ const Value t106022[] = {get(q2_52410, NM(141), SITE(70275))}; invoke(t106021, NM(379), SITE(70276), t106022, uint32_t(1)); }); }), (less(({ const Value t106023 = T5_52411; ({ const Value t106024[] = {Value(2.0)}; invoke(t106023, NM(158), SITE(70277), t106024, uint32_t(1)); }); }), Value(0.5), 0) ? TX(841) : null), (less(({ const Value t106027 = T5_52411; ({ const Value t106028[] = {Value(3.0)}; invoke(t106027, NM(158), SITE(70280), t106028, uint32_t(1)); }); }), Value(0.6), 0) ? ({ const Value t106025 = K_52409; ({ const Value t106026[] = {add(get(q2_52410, NM(141), SITE(70278)), Value(5.0))}; invoke(t106025, NM(379), SITE(70279), t106026, uint32_t(1)); }); }) : null)}; invoke(t106019, NM(1515), SITE(70281), t106020, uint32_t(6)); }); });
}
return undefined;
}
// face5 14219
Value f7820(double q2_53132, Value fill_53133, Value c2_53122, Value l_53120) { 
(void)({ const Value t107904 = c2_53122; invoke(t107904, NM(180), SITE(71438), nullptr, uint32_t(0)); });
(void)({ const Value t107905 = l_53120; ({ const Value t107906[] = {Value(function(w7821, "", 2, {c2_53122, Value(q2_53132)}, 2))}; invoke(t107905, NM(21), SITE(71439), t107906, uint32_t(1)); }); });
(void)({ const Value t107907 = c2_53122; invoke(t107907, NM(185), SITE(71440), nullptr, uint32_t(0)); });
(void)({ const Value t107908 = fill_53133; set(c2_53122, NM(27), t107908, SITE(71441)); t107908; });
(void)({ const Value t107909 = c2_53122; invoke(t107909, NM(182), SITE(71442), nullptr, uint32_t(0)); });
return undefined;
}
// hex 14516
Value w7860(const Call& c) { (void)c;     Value s2_53309 = c[0]; 
return ({ const Value t108466 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t108467[] = {Value(function(w7861, "", 1, {s2_53309}, 2))}; invoke(t108466, NM(16), SITE(71755), t108467, uint32_t(1)); }); });
}
// q2 14761
Value f7868(Value l_53352, Value f3_53353, Value c2_53345, Value x_53339, Value m3_53341, Value y_53340) { 
(void)({ const Value t108515 = c2_53345; invoke(t108515, NM(180), SITE(71786), nullptr, uint32_t(0)); });
(void)({ const Value t108516 = l_53352; ({ const Value t108517[] = {Value(function(w7869, "", 2, {c2_53345, x_53339, m3_53341, y_53340}, 2))}; invoke(t108516, NM(21), SITE(71787), t108517, uint32_t(1)); }); });
(void)({ const Value t108518 = c2_53345; invoke(t108518, NM(185), SITE(71788), nullptr, uint32_t(0)); });
(void)({ const Value t108519 = f3_53353; set(c2_53345, NM(27), t108519, SITE(71789)); t108519; });
(void)({ const Value t108520 = c2_53345; invoke(t108520, NM(182), SITE(71790), nullptr, uint32_t(0)); });
(void)({ const Value t108521 = c2_53345; invoke(t108521, NM(184), SITE(71791), nullptr, uint32_t(0)); });
return undefined;
}
// crest2 14978
double f7889(Value a3_53509, double peak3_53490, double W9_53489, double h4_53488, Value i_53485, Value K_53484, Value P15_53487) { Globals& G = *now_; 
double u2_53510 = ((num(a3_53509) - peak3_53490) / W9_53489);
return ((std::fabs(u2_53510) >= 1.0) ? f7888(a3_53509, K_53484, i_53485, P15_53487) : ({ double t108983 = f7888(a3_53509, K_53484, i_53485, P15_53487); Jmax(t108983, (((h4_53488 * Jpow((1.0 - std::fabs(u2_53510)), 1.25)) + (((34.0 * num(({ const Value t108982[] = {get(i_53485, NM(137), SITE(72132)), Value(4.0), Value((num(a3_53509) / 38.0))}; call(G.noise_261, undefined, t108982, uint32_t(3)); }))) * Jmin(1.0, (4.0 * (1.0 - std::fabs(u2_53510))))) * Jmin(1.0, (std::fabs(u2_53510) * 6.0)))) - 4.0)); }));
}
// function 15857
Value w7954(const Call& c) { (void)c;   const Value K_53918 = c.fn->held_()[0]; const Value q2_53919 = c.fn->held_()[1]; const Value P15_53921 = c.fn->held_()[2]; const Value T5_53920 = c.fn->held_()[3];  Value k_53922 = c[0]; Value j_53923 = c[1]; 
return ({ const Value t110194 = K_53918; ({ const Value t110195[] = {made(SHAPE(462), {k_53922, Value((num(({ Value t110196 = get(q2_53919, NM(78), SITE(73015)); add(t110196, Value((num(j_53923) * 5.8))); })) - 12.0)), Value(1.0), Value(0.0), Value(4.2), element(P15_53921, Jmod(num(add(j_53923, Value(double(i32(num(get(q2_53919, NM(141), SITE(73016)))) & i32(7.0))))), 5.0)), Value(0.0), Value(1.0), Value(true)}), get(q2_53919, NM(139), SITE(73017)), get(T5_53920, NM(1473), SITE(73018))}; invoke(t110194, NM(1513), SITE(73019), t110195, uint32_t(3)); }); });
}
// behind 18100
Value w8102(const Call& c) { (void)c;     Value name_55134 = c[0]; 
return Value(function(w8103, "", 3, {name_55134}, 2));
}
// chemistAt 18497
Value w8134(const Call& c) { Globals& G = *now_; (void)c;     Value world_55277 = c[0]; Value t_55278 = c[1]; 
if (({ Value t114028 = get(t_55278, NM(2740), SITE(75437)); equal(t114028, ({ 0.0; undefined; })); })) {
{
double G17_55279 = 60.0; double mid5_55280 = Jround(((num(({ Value t114029 = get(t_55278, NM(78), SITE(75438)); add(t114029, get(t_55278, NM(76), SITE(75439))); })) / 2.0) / G17_55279));
(void)({ const Value t114036 = (!truthy(({ const Value t114035[] = {world_55277, get(t_55278, NM(78), SITE(75442))}; call(G.firstOld_761, undefined, t114035, uint32_t(2)); })) ? null : ({ const Value t114034 = ({ const Value t114032 = ({ const Value t114030 = listed({Value(1.0), Value((-1.0)), Value(2.0), Value((-2.0)), Value(3.0), Value((-3.0))}); ({ const Value t114031[] = {Value(function(w8135, "", 1, {Value(mid5_55280)}, 2))}; invoke(t114030, NM(16), SITE(75440), t114031, uint32_t(1)); }); }); ({ const Value t114033[] = {Value(function(w8136, "", 1, {world_55277, Value(G17_55279)}, 2))}; invoke(t114032, NM(381), SITE(75441), t114033, uint32_t(1)); }); }); !t114034.none() ? t114034 : null; })); set(t_55278, NM(2740), t114036, SITE(75443)); t114036; });
}
}
return get(t_55278, NM(2740), SITE(75444));
}
// function 18863
Value w8168(const Call& c) { (void)c;     Value e_55361 = c[0]; 
return Value((less(get(e_55361, NM(359), SITE(75594)), Value(250.0), 1) && less(get(e_55361, NM(359), SITE(75595)), Value(285.0), 0)));
}
// leaf 21370
Value w8322(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56101 = c[0]; Value w_56102 = c[1]; Value h4_56103 = c[2]; 
(void)({ const Value t115922 = P15_56101; ({ const Value t115923[] = {({ const Value t115924[] = {Value((-5.0)), Value((-5.0)), add(w_56102, Value(5.0)), add(h4_56103, Value(5.0))}; call(G.bx_861, undefined, t115924, uint32_t(4)); }), listed({Value(84.0), Value(110.0), Value(56.0)})}; invoke(t115922, NM(202), SITE(76551), t115923, uint32_t(2)); }); });
(void)({ const Value t115925[] = {P15_56101, w_56102, h4_56103, Value(130.0), listed({Value(132.0), Value(166.0), Value(86.0)}), Value(3.0)}; call(G.leaves_866, undefined, t115925, uint32_t(6)); });
return undefined;
}
// draw 23017
Value w8372(const Call& c) { (void)c;     Value x_56324 = c[0]; Value w_56325 = c[1]; Value h4_56326 = c[2]; 
Value g_56327 = ({ const Value t116278 = x_56324; ({ const Value t116279[] = {Value(0.0), Value(0.0), Value(0.0), h4_56326}; invoke(t116278, NM(295), SITE(76721), t116279, uint32_t(4)); }); });
(void)({ const Value t116280 = g_56327; ({ const Value t116281[] = {Value(0.0), TX(6837)}; invoke(t116280, NM(45), SITE(76722), t116281, uint32_t(2)); }); });
(void)({ const Value t116282 = g_56327; ({ const Value t116283[] = {Value(1.0), TX(6838)}; invoke(t116282, NM(45), SITE(76723), t116283, uint32_t(2)); }); });
(void)({ const Value t116284 = g_56327; set(x_56324, NM(27), t116284, SITE(76724)); t116284; });
(void)({ const Value t116285 = x_56324; ({ const Value t116286[] = {Value(0.0), Value(0.0), w_56325, h4_56326}; invoke(t116285, NM(46), SITE(76725), t116286, uint32_t(4)); }); });
(void)({ const double t116287 = 1.6; set(x_56324, NM(183), Value(t116287), SITE(76726)); t116287; });
(void)({ const Value t116288 = TX(6839); set(x_56324, NM(179), t116288, SITE(76727)); t116288; });
(void)({ const Value t116289 = x_56324; invoke(t116289, NM(180), SITE(76728), nullptr, uint32_t(0)); });
{ double i_56328 = (-14.0);
for (; (i_56328 <= 28.0); (i_56328 = (i_56328 + 1.0))) {
{
(void)({ const Value t116291 = x_56324; ({ const Value t116292[] = {Value(({ double t116293 = (num(w_56325) * 0.5); (t116293 + (((i_56328 - 7.0) * num(w_56325)) * 0.03)); })), Value((num(h4_56326) * 0.5))}; invoke(t116291, NM(187), SITE(76729), t116292, uint32_t(2)); }); });
(void)({ const Value t116294 = x_56324; ({ const Value t116295[] = {Value(({ double t116296 = (num(w_56325) * 0.5); (t116296 + (((i_56328 - 7.0) * num(w_56325)) * 0.13)); })), h4_56326}; invoke(t116294, NM(186), SITE(76730), t116295, uint32_t(2)); }); });
}
} }
{ double i_56329 = 0.0;
for (; (i_56329 < 9.0); (i_56329 = (i_56329 + 1.0))) {
{
double y_56330 = (num(h4_56326) * (0.5 + (0.5 * Jpow((i_56329 / 8.0), 1.8))));
(void)({ const Value t116298 = x_56324; ({ const Value t116299[] = {Value(0.0), Value(y_56330)}; invoke(t116298, NM(187), SITE(76731), t116299, uint32_t(2)); }); });
(void)({ const Value t116300 = x_56324; ({ const Value t116301[] = {w_56325, Value(y_56330)}; invoke(t116300, NM(186), SITE(76732), t116301, uint32_t(2)); }); });
}
} }
(void)({ const Value t116302 = x_56324; invoke(t116302, NM(184), SITE(76733), nullptr, uint32_t(0)); });
(void)({ const Value t116303 = TX(6840); set(x_56324, NM(179), t116303, SITE(76734)); t116303; });
(void)({ const double t116304 = 2.4; set(x_56324, NM(183), Value(t116304), SITE(76735)); t116304; });
(void)({ const Value t116305 = x_56324; invoke(t116305, NM(180), SITE(76736), nullptr, uint32_t(0)); });
(void)({ const Value t116306 = x_56324; ({ const Value t116307[] = {Value(0.0), Value((num(h4_56326) * 0.5))}; invoke(t116306, NM(187), SITE(76737), t116307, uint32_t(2)); }); });
(void)({ const Value t116308 = x_56324; ({ const Value t116309[] = {w_56325, Value((num(h4_56326) * 0.5))}; invoke(t116308, NM(186), SITE(76738), t116309, uint32_t(2)); }); });
(void)({ const Value t116310 = x_56324; invoke(t116310, NM(184), SITE(76739), nullptr, uint32_t(0)); });
return undefined;
}
// function 26329
Value w8436(const Call& c) { (void)c;     Value h4_56544 = c[0]; 
return ({ const Value t116749 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t116750[] = {Value(function(w8437, "", 1, {h4_56544}, 2))}; invoke(t116749, NM(16), SITE(76977), t116750, uint32_t(1)); }); });
}
// bell 29127
Value w8535(const Call& c) { (void)c;     Value r_56832 = c[0]; 
Value q2_56833 = Value(0.0);
{ double i_56834 = 0.0;
for (; (i_56834 < 4.0); (i_56834 = (i_56834 + 1.0))) {
(void)(q2_56833 = ({ Value t117449 = q2_56833; add(t117449, call(r_56832, undefined, nullptr, uint32_t(0))); }));
} }
return Value(((num(q2_56833) - 2.0) * 1.732));
}
// brave 30429
Value w8656(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((1.0 + (0.75 * Jmin(1.0, Jmax(0.0, ((num(get(get(self, NM(562), SITE(79154)), NM(188), SITE(79155))) - 26.0) / 20.0))))));
}
// function 31592
Value w8763(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_58030 = c[0]; 
return ({ const bool t120680 = !truthy(element(q2_58030, 3.0)); t120680 ? Value(t120680) : ({ const Value t120677 = q2_58030; const Value t120678 = element(t120677, Value(3.0)); ({ const Value t120679[] = {get(self, NM(577), SITE(80859))}; call(t120678, t120677, t120679, uint32_t(1)); }); }); });
}
// home 31636
Value w8771(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58059 = c[0]; Value lane3_58060 = c[1]; Value q2_58061 = c[2]; 
double edge5_58062 = (equal(get(o_58059, NM(164), SITE(80917)), TX(2048)) ? 0.4 : 0.0);
return (less(get(o_58059, NM(145), SITE(80921)), Value(0.0), 1) ? ({ const Value t120741 = lane3_58060; truthy(t120741) ? t120741 : Value((-edge5_58062)); }) : Value(((truthy(get(o_58059, NM(2811), SITE(80920))) ? (num(lane3_58060) - num(get(q2_58061, NM(265), SITE(80918)))) : Jmin((-1.0), (num(lane3_58060) - num(get(q2_58061, NM(265), SITE(80919)))))) - edge5_58062)));
}
// takes 31761
Value w8780(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58121 = c[0]; Value D10_58122 = c[1]; Value up6_58123 = c[2]; Value u0_58124 = c[3]; 
double acc_58125 = (less(get(o_58121, NM(59), SITE(81167)), Value(6.0), 1) ? 0.8 : 1.6); double w_58126 = Jmax(0.0, Jmin(num(up6_58123), num(u0_58124))); double t_58127 = ((num(up6_58123) - w_58126) / acc_58125); double x_58128 = ((num(add(up6_58123, Value(w_58126))) / 2.0) * t_58127); double T5_58129 = (less(Value(x_58128), D10_58122, 1) ? ((std::sqrt(((w_58126 * w_58126) + ((2.0 * acc_58125) * num(D10_58122)))) - w_58126) / acc_58125) : (t_58127 + ((num(D10_58122) - x_58128) / num(up6_58123))));
return listed({Value(T5_58129), Value((truthy(({ const Value t120990[] = {o_58121}; call(G.slimmer_1168, undefined, t120990, uint32_t(1)); })) ? 0.8 : (1.0 + (2.0 / Jmax(0.3, (0.7 * num(({ const Value t120988[] = {made(SHAPE(1430), {get(o_58121, NM(59), SITE(81168)), ({ Value t120989 = get(o_58121, NM(188), SITE(81169)); add(t120989, Value((num(up6_58123) * 0.6))); })})}; call(G.slide_1142, undefined, t120988, uint32_t(1)); }))))))))});
}
// drink 33073
Value w8846(const Call& c) { Globals& G = *now_; (void)c;     Value t_58579 = c[0]; 
Value u_58580 = ({ const Value t122584[] = {t_58579, Value(5.0), Value(1.4)}; call(G.tog_1203, undefined, t122584, uint32_t(3)); });
return made(SHAPE(1444), {({ const Value t122585[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.17), Value(0.1)}), u_58580}; call(G.mid2_1204, undefined, t122585, uint32_t(3)); }), G.E_1206, Value(((-0.35) * num(u_58580)))});
}
// binoc 33209
Value w8915(const Call& c) { Globals& G = *now_; (void)c;     Value t_58666 = c[0]; 
return made(SHAPE(1444), {listed({Value(0.2), Value(0.14)}), listed({Value(0.18), Value(0.12)}), Value(((-0.06) + (0.04 * num(({ const Value t122733[] = {Value((num(t_58666) * 0.8))}; call(G.sin2_1192, undefined, t122733, uint32_t(1)); })))))});
}
// board 33261
Value w8946(const Call& c) { (void)c;     Value t_58704 = c[0]; 
return made(SHAPE(646), {listed({Value(0.05), Value((-0.3))}), listed({Value(0.1), Value(0.1)}), Value((-0.05))});
}
// fits 37442
Value w9050(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_59133 = c[0]; Value side7_59134 = c[1]; 
Value w_59135 = get(self, NM(4), SITE(83501)); Value R5_59136 = ({ Value t123505 = get(G.BAY_1318, NM(371), SITE(83502)); add(t123505, get(G.BAY_1318, NM(362), SITE(83503))); }); Value c2_59137 = ({ const Value t123506 = w_59135; ({ const Value t123507[] = {X_59133}; invoke(t123506, NM(118), SITE(83504), t123507, uint32_t(1)); }); });
if (truthy(({ const Value t123513 = ({ const Value t123510 = ({ const Value t123509 = ({ const Value t123508 = get(w_59135, NM(123), SITE(83505)); truthy(t123508) ? t123508 : get(self, NM(351), SITE(83506)); }); truthy(t123509) ? t123509 : Value(((num(X_59133) - num(get(c2_59137, NM(129), SITE(83507)))) < 400.0)); }); truthy(t123510) ? t123510 : Value(((num(get(c2_59137, NM(76), SITE(83508))) - num(X_59133)) < 400.0)); }); truthy(t123513) ? t123513 : ({ const Value t123511 = self; ({ const Value t123512[] = {X_59133, side7_59134, add(R5_59136, Value(25.0))}; invoke(t123511, NM(410), SITE(83509), t123512, uint32_t(3)); }); }); }))) {
return Value(false);
}
Value q2_59138 = ({ const Value t123514 = w_59135; ({ const Value t123515[] = {X_59133}; invoke(t123514, NM(147), SITE(83510), t123515, uint32_t(1)); }); });
if (truthy(({ const Value t123520 = ({ const Value t123517 = ({ const bool t123516 = (less(get(q2_59138, NM(535), SITE(83511)), Value(0.02), 1) || less(get(q2_59138, NM(146), SITE(83512)), Value(2.1), 1)); t123516 ? Value(t123516) : get(get(c2_59137, NM(121), SITE(83513)), NM(130), SITE(83514)); }); truthy(t123517) ? t123517 : get(get(c2_59137, NM(121), SITE(83515)), NM(159), SITE(83516)); }); truthy(t123520) ? t123520 : Value((std::fabs(num(element(({ const Value t123518 = c2_59137; ({ const Value t123519[] = {Value((num(X_59133) - num(get(c2_59137, NM(129), SITE(83517)))))}; invoke(t123518, NM(465), SITE(83518), t123519, uint32_t(1)); }); }), 0.0))) > (1.0 / 380.0))); }))) {
return Value(false);
}
for (Walk t123521(({ const Value t123522 = w_59135; ({ const Value t123523[] = {Value((num(X_59133) - 300.0)), add(X_59133, Value(300.0))}; invoke(t123522, NM(75), SITE(83519), t123523, uint32_t(2)); }); })); t123521.next();) { Value i_59139 = t123521.now();
if ((((((((equal(get(i_59139, NM(57), SITE(83520)), TX(204)) && less(get(i_59139, NM(139), SITE(83521)), Value(130.0), 0)) || equal(get(i_59139, NM(57), SITE(83522)), TX(208))) && less(side7_59134, Value(0.0), 0)) && ({ double t123524 = std::fabs((num(get(i_59139, NM(78), SITE(83523))) - num(X_59133))); less(Value(t123524), add(R5_59136, Value(30.0)), 0); })) || ((((equal(get(i_59139, NM(57), SITE(83524)), TX(228)) || equal(get(i_59139, NM(57), SITE(83525)), TX(208))) || equal(get(i_59139, NM(57), SITE(83526)), TX(205))) || equal(get(i_59139, NM(57), SITE(83527)), TX(207))) && ({ double t123525 = std::fabs((num(get(i_59139, NM(78), SITE(83528))) - num(X_59133))); less(Value(t123525), add(R5_59136, Value(8.0)), 0); }))) || (equal(get(i_59139, NM(57), SITE(83529)), TX(65)) && ({ double t123526 = std::fabs(((num(get(i_59139, NM(78), SITE(83530))) - 45.0) - num(X_59133))); less(Value(t123526), add(R5_59136, Value(8.0)), 0); }))) || (equal(get(i_59139, NM(57), SITE(83531)), TX(48)) && ({ double t123527 = std::fabs(((num(get(i_59139, NM(78), SITE(83532))) - 130.0) - num(X_59133))); less(Value(t123527), add(R5_59136, Value(8.0)), 0); })))) {
return Value(false);
}
}
for (Walk t123528(({ const Value t123529 = w_59135; ({ const Value t123530[] = {X_59133, add(X_59133, Value(2300.0))}; invoke(t123529, NM(75), SITE(83533), t123530, uint32_t(2)); }); })); t123528.next();) { Value i_59140 = t123528.now();
if (truthy(({ const Value t123532 = (equal(get(i_59140, NM(57), SITE(83536)), TX(41)) ? ({ const Value t123531[] = {get(w_59135, NM(79), SITE(83534))}; call(G.boardsOf_817, undefined, t123531, uint32_t(1)); }) : (equal(get(i_59140, NM(57), SITE(83535)), TX(42)) ? listed({Value(1000.0), Value(300.0)}) : Value(array()))); ({ const Value t123533[] = {Value(function(w9051, "", 1, {i_59140, X_59133, R5_59136}, 2))}; invoke(t123532, NM(56), SITE(83537), t123533, uint32_t(1)); }); }))) {
return Value(false);
}
}
if (truthy(lengthOf(({ const Value t123534 = w_59135; ({ const Value t123535[] = {Value((num(X_59133) - 60.0)), add(X_59133, Value(460.0))}; invoke(t123534, NM(432), SITE(83538), t123535, uint32_t(2)); }); }), SITE(83539)))) {
return Value(false);
}
for (Walk t123536(listed({Value((-num(R5_59136))), Value(((-num(R5_59136)) / 2.0)), Value(0.0), Value((num(R5_59136) / 2.0)), R5_59136})); t123536.next();) { Value e_59142 = t123536.now();
{
Value s2_59143 = add(X_59133, e_59142); Value H6_59144 = ({ const Value t123537 = w_59135; ({ const Value t123538[] = {s2_59143}; invoke(t123537, NM(42), SITE(83540), t123538, uint32_t(1)); }); }); Value p_59145 = ({ const Value t123539 = w_59135; ({ const Value t123540[] = {s2_59143}; invoke(t123539, NM(147), SITE(83541), t123540, uint32_t(1)); }); });
if (truthy(({ const bool t123549 = (({ Value t123541 = get(p_59145, NM(50), SITE(83542)); !equal(t123541, get(q2_59138, NM(50), SITE(83543))); }) || (std::fabs(({ Value t123546 = ({ const Value t123542 = w_59135; ({ const Value t123543[] = {add(s2_59143, Value(5.0))}; invoke(t123542, NM(42), SITE(83544), t123543, uint32_t(1)); }); }); (num(t123546) - num(({ const Value t123544 = w_59135; ({ const Value t123545[] = {Value((num(s2_59143) - 5.0))}; invoke(t123544, NM(42), SITE(83545), t123545, uint32_t(1)); }); }))); })) > 0.7)); t123549 ? Value(t123549) : ({ const Value t123547 = self; ({ const Value t123548[] = {s2_59143, side7_59134}; invoke(t123547, NM(520), SITE(83546), t123548, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t123550(listed({listed({Value(56.0), Value(2.0)}), listed({Value(68.0), Value(4.0)})})); t123550.next();) { const Value t123551 = listOf(t123550.now()); Value z_59146 = element(t123551, 0.0); Value up6_59147 = element(t123551, 1.0);
if (less(Value(std::fabs((num(H6_59144) - num(({ const Value t123552 = self; ({ const Value t123553[] = {s2_59143, z_59146, side7_59134}; invoke(t123552, NM(392), SITE(83547), t123553, uint32_t(3)); }); }))))), up6_59147, 1)) {
return Value(false);
}
}
for (Walk t123554(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t123554.next();) { Value d_59148 = t123554.now();
if (truthy(({ const Value t123555 = self; ({ const Value t123556[] = {Value(std::floor(({ Value t123557 = add(s2_59143, d_59148); (num(t123557) / G.STEP3_1321); }))), side7_59134}; invoke(t123555, NM(132), SITE(83548), t123556, uint32_t(2)); }); }))) {
return Value(false);
}
}
}
}
if (truthy(({ const bool t123563 = less(side7_59134, Value(0.0), 0); !t123563 ? Value(t123563) : ({ Value t123559; t123559 = lengthOf(({ const Value t123560 = get(self, NM(79), SITE(83549)); const Value t123561 = get(t123560, NM(1394), SITE(83550)); if (t123561.none()) goto L123558; ({ const Value t123562[] = {Value(((num(X_59133) - num(R5_59136)) - 5.0)), add(add(X_59133, R5_59136), Value(5.0))}; call(t123561, t123560, t123562, uint32_t(2)); }); }), SITE(83551)); L123558: t123559; }); }))) {
return Value(false);
}
return Value(true);
}
// function 39595
Value w9243(const Call& c) { Globals& G = *now_; (void)c;   const Value i_59960 = c.fn->held_()[0]; const Value K_59959 = c.fn->held_()[1];  Value g_59961 = c[0]; 
Value z_59962 = ({ const Value t126169[] = {Value(({ Value t126170 = get(g_59961, NM(78), SITE(85483)); (num(t126170) - num(get(i_59960, NM(78), SITE(85484)))); })), get(g_59961, NM(706), SITE(85485))}; call(G.laneZ_1420, undefined, t126169, uint32_t(2)); }); double k_59963 = std::cos(num(({ const Value t126171 = get(g_59961, NM(767), SITE(85486)); truthy(t126171) ? t126171 : Value(0.0); })));
(void)({ const double t126176 = ({ Value t126175 = ({ const Value t126172[] = {Value(((20.0 - std::fabs(({ Value t126173 = get(g_59961, NM(78), SITE(85487)); (num(t126173) - num(get(i_59960, NM(78), SITE(85488)))); }))) / 6.0))}; call(G.clamp4_256, undefined, t126172, uint32_t(1)); }); (num(t126175) * num(({ const Value t126174[] = {Value(((num(get(g_59961, NM(706), SITE(85489))) - 3.0) / 5.0))}; call(G.clamp4_256, undefined, t126174, uint32_t(1)); }))); }); set(g_59961, NM(240), Value(t126176), SITE(85490)); t126176; });
Value ride6_59964 = ((k_59963 > 0.998) ? Value(function(w9244, "", 0, {K_59959, g_59961, z_59962}, 2)) : Value(function(w9245, "", 0, {K_59959, g_59961, z_59962, Value(k_59963)}, 2)));
return listed({z_59962, (truthy(get(g_59961, NM(2905), SITE(85491))) ? Value(function(w9246, "", 0, {K_59959, g_59961, z_59962}, 2)) : ride6_59964)});
}
// say 46038
Value w9441(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_60563 = c[0]; Value t129367 = c[1]; if (t129367.undef()) t129367 = Value((-14.0)); Value dB_60564 = t129367; 
(void)({ const Value t129368 = get(self, NM(766), SITE(87842)); ({ const Value t129369[] = {k_60563, dB_60564, self}; invoke(t129368, NM(1048), SITE(87843), t129369, uint32_t(3)); }); });
return self;
}
// all 46271
static Sleeper g9468(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value gens_60663 = restArgs(c, 0); 
Value l_60664 = ({ const Value t129702 = gens_60663; ({ const Value t129703[] = {Value(function(w9469, "", 1, {self}, 2))}; invoke(t129702, NM(16), SITE(88100), t129703, uint32_t(1)); }); });
while (truthy(({ const Value t129704 = l_60664; ({ const Value t129705[] = {Value(function(w9470, "", 1, {}, 2))}; invoke(t129704, NM(56), SITE(88101), t129705, uint32_t(1)); }); }))) {
(void)(co_await Rest{undefined});
}
co_return undefined;
}
Value w9468(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9468(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46798
Value w9562(const Call& c) { Globals& G = *now_; (void)c;   const Value x_60945 = c.fn->held_()[0]; const Value P15_60947 = c.fn->held_()[1]; const Value z_60946 = c.fn->held_()[2];  Value g_60948 = c[0]; 
return ({ const bool t130593 = less(get(g_60948, NM(153), SITE(88998)), Value(0.0), 3); !t130593 ? Value(t130593) : ({ const Value t130591[] = {g_60948, add(x_60945, P15_60947), z_60946, Value(((num(({ const Value t130592[] = {g_60948}; call(G.width_1359, undefined, t130592, uint32_t(1)); })) / 2.0) - 0.35)), Value((-0.15))}; call(G.near3_1548, undefined, t130591, uint32_t(5)); }); });
}
// Pen 48971
Value w9737(const Call& c) { Globals& G = *now_; (void)c;      
return G.Pen2_1764;
}
// wallfan 49025
Value w9791(const Call& c) { Globals& G = *now_; (void)c;      
return G.wallfan_1806;
}
// function 49142
Value w9810(const Call& c) { (void)c;     Value i_61921 = c[0]; 
return Value(equal(get(i_61921, NM(57), SITE(90454)), TX(230)));
}
// len 50005
Value w9936(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62668 = c[0]; Value seed2_62669 = c[1]; Value ph_62670 = c[2]; 
Value r_62671 = ({ const Value t133895[] = {seed2_62669, Value(16.0)}; call(G.dice3_1638, undefined, t133895, uint32_t(2)); }); Value s2_62672 = ({ const Value t133896[] = {seed2_62669, Value(3.0)}; call(G.hash_260, undefined, t133896, uint32_t(2)); }); Value tilt2_62673 = ({ const Value t133897[] = {Value((-0.07)), Value(0.07)}; call(r_62671, undefined, t133897, uint32_t(2)); }); Value lay3_62674 = ({ const Value t133898[] = {Value(5.0), Value(8.0)}; call(r_62671, undefined, t133898, uint32_t(2)); }); bool cap4_62675 = less(call(r_62671, undefined, nullptr, uint32_t(0)), Value(0.55), 0); double cx_62676 = (num(W9_62668) * num(({ const Value t133899[] = {Value(0.46), Value(0.54)}; call(r_62671, undefined, t133899, uint32_t(2)); }))); double rx_62677 = (num(W9_62668) * num(({ const Value t133900[] = {Value(0.38), Value(0.43)}; call(r_62671, undefined, t133900, uint32_t(2)); }))); Value hi_62678 = ({ const Value t133901[] = {Value(0.24), Value(0.32)}; call(r_62671, undefined, t133901, uint32_t(2)); }); Value lo_62679 = ({ const Value t133902[] = {Value(0.13), Value(0.2)}; call(r_62671, undefined, t133902, uint32_t(2)); }); double off3_62680 = (num(({ const Value t133903[] = {Value((-0.1)), Value(0.1)}; call(r_62671, undefined, t133903, uint32_t(2)); })) * num(W9_62668));
return Value(function(w9937, "", 2, {s2_62672, ph_62670, Value(cx_62676), Value(rx_62677), tilt2_62673, hi_62678, lo_62679, lay3_62674, Value(cap4_62675), Value(off3_62680)}, 2));
}
// function 50725
Value w9979(const Call& c) { (void)c;     const Value t134351 = listOf(c[0]); Value z_63058 = element(t134351, 0.0); Value gap3_63059 = element(t134351, 1.0); Value far7_63060 = element(t134351, 2.0); Value i_63061 = c[1]; 
return listed({made(SHAPE(1594), {TX(1685), Value((num(z_63058) * 1.04)), Value((num(gap3_63059) * 1.7)), (truthy(far7_63060) ? listed({Value(4600.0), Value(9400.0)}) : listed({Value(1900.0), Value(4300.0)})), Value((truthy(far7_63060) ? 0.24 : 0.42)), listed({Value(1080.0), Value(1160.0)}), Value(0.0), Value(0.97), i_63061, Value((less(i_63061, Value(4.0), 1) ? 0.7 : 0.82))}), made(SHAPE(1594), {TX(1686), z_63058, gap3_63059, (truthy(far7_63060) ? listed({Value(4600.0), Value(8200.0)}) : listed({Value(480.0), Value(3100.0)})), Value((truthy(far7_63060) ? 0.19 : 0.36)), listed({Value(1040.0), Value(1150.0)}), Value(0.0), Value(0.95), i_63061, Value((less(i_63061, Value(4.0), 1) ? 0.75 : 1.0))})});
}
// under 52033
Value w10050(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_63450 = c[0]; Value t135754 = c[1]; if (t135754.undef()) t135754 = Value(0.0); Value side7_63451 = t135754; 
Value o_63452 = ({ const Value t135755 = get(self, NM(1311), SITE(92280)); truthy(t135755) ? t135755 : Value(object()); });
(void)({ const double t135757 = ({ const double t135756 = 0.0; set(self, NM(2992), Value(t135756), SITE(92281)); t135756; }); set(self, NM(2386), Value(t135757), SITE(92282)); t135757; });
if (truthy(get(o_63452, NM(482), SITE(92283)))) {
return Value(0.0);
}
double film2_63453 = ({ double t135759 = G.DEEP_1718; Jmin(t135759, num(({ const Value t135758 = get(o_63452, NM(1934), SITE(92284)); truthy(t135758) ? t135758 : Value(0.0); }))); });
double mm_63454 = film2_63453; double n3_63455 = 0.0; double deep4_63456 = 0.0;
for (Walk t135760(({ const Value t135761 = self; ({ const Value t135762[] = {Value(((num(s2_63450) - G.AXLE_1716) - 0.2)), add(add(s2_63450, Value(G.AXLE_1716)), Value(0.2))}; invoke(t135761, NM(1893), SITE(92285), t135762, uint32_t(2)); }); })); t135760.next();) { Value p_63457 = t135760.now();
for (Walk t135763(listed({Value((-G.AXLE_1716)), Value(G.AXLE_1716)})); t135763.next();) { Value y_63458 = t135763.now();
if (({ double t135765 = std::fabs(({ Value t135764 = add(s2_63450, y_63458); (num(t135764) - num(get(p_63457, NM(78), SITE(92286)))); })); less(Value(t135765), get(p_63457, NM(59), SITE(92287)), 0); })) {
{
for (Walk t135766(listed({Value((-G.WHEEL2_1715)), Value(G.WHEEL2_1715)})); t135766.next();) { Value e_63459 = t135766.now();
if (truthy(({ const bool t135771 = ({ double t135768 = std::fabs(({ Value t135767 = add(side7_63451, e_63459); (num(t135767) - num(get(p_63457, NM(7), SITE(92288)))); })); less(Value(t135768), add(get(p_63457, NM(4), SITE(92289)), Value(0.1)), 0); }); !t135771 ? Value(t135771) : ({ const Value t135769 = G.TREAD2_1717; ({ const Value t135770[] = {Value(function(w10051, "", 1, {p_63457, side7_63451, e_63459, s2_63450, y_63458}, 2))}; invoke(t135769, NM(56), SITE(92290), t135770, uint32_t(1)); }); }); }))) {
{
(n3_63455 = (n3_63455 + 1.0));
(void)(deep4_63456 = ({ double t135772 = deep4_63456; Jmax(t135772, num(get(p_63457, NM(159), SITE(92291)))); }));
}
}
}
}
}
}
}
if (truthy(({ const double t135774 = n3_63455; !truthy(t135774) ? Value(t135774) : Value(({ double t135773 = deep4_63456; (t135773 > mm_63454); })); }))) {
{
(void)(mm_63454 = deep4_63456);
(void)({ const double t135775 = (1.0 - (n3_63455 / 4.0)); set(self, NM(2386), Value(t135775), SITE(92292)); t135775; });
(void)({ const double t135776 = ((n3_63455 > 3.0) ? 0.0 : film2_63453); set(self, NM(2992), Value(t135776), SITE(92293)); t135776; });
}
}
for (Walk t135777(({ const Value t135778 = self; ({ const Value t135779[] = {Value((num(s2_63450) - 3.0)), add(s2_63450, Value(3.0))}; invoke(t135778, NM(1894), SITE(92294), t135779, uint32_t(2)); }); })); t135777.next();) { Value f3_63461 = t135777.now();
if (((less(s2_63450, get(f3_63461, NM(131), SITE(92295)), 1) && less(s2_63450, get(f3_63461, NM(534), SITE(92296)), 0)) && ({ double t135783 = (({ Value t135782 = get(f3_63461, NM(13), SITE(92297)); (num(t135782) - num(({ const Value t135780 = get(self, NM(150), SITE(92298)); ({ const Value t135781[] = {s2_63450}; invoke(t135780, NM(42), SITE(92299), t135781, uint32_t(1)); }); }))); }) * 1000.0); (t135783 > mm_63454); }))) {
{
(void)(mm_63454 = (({ Value t135786 = get(f3_63461, NM(13), SITE(92300)); (num(t135786) - num(({ const Value t135784 = get(self, NM(150), SITE(92301)); ({ const Value t135785[] = {s2_63450}; invoke(t135784, NM(42), SITE(92302), t135785, uint32_t(1)); }); }))); }) * 1000.0));
(void)({ const double t135788 = ({ const double t135787 = 0.0; set(self, NM(2992), Value(t135787), SITE(92303)); t135787; }); set(self, NM(2386), Value(t135788), SITE(92304)); t135788; });
}
}
}
return Value(mm_63454);
}
// paper 52450
Value w10087(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63595 = c[0]; Value e_63596 = c[1]; Value c2_63597 = c[2]; Value P15_63598 = c[3]; Value t_63599 = c[4]; 
(void)({ const Value t136218 = ({ const Value t136217[] = {listed({Value(216.0), Value(214.0), Value(204.0)})}; call(P15_63598, undefined, t136217, uint32_t(1)); }); set(c2_63597, NM(27), t136218, SITE(92660)); t136218; });
{ double i_63600 = 0.0;
for (; (i_63600 < 3.0); (i_63600 = (i_63600 + 1.0))) {
{
double a2_63601 = ({ double t136220 = (num(t_63599) * (5.0 + i_63600)); (t136220 + (i_63600 * 2.0)); }); double x_63602 = (((-i_63600) * 1.1) + (0.4 * std::sin((a2_63601 * 0.5)))); double y_63603 = (0.5 * std::sin(((a2_63601 * 0.7) + i_63600)));
(void)({ const Value t136221 = c2_63597; invoke(t136221, NM(180), SITE(92661), nullptr, uint32_t(0)); });
(void)({ const Value t136222 = c2_63597; ({ const Value t136223[] = {Value((x_63602 - (0.24 * std::cos(a2_63601)))), Value((y_63603 - 0.15))}; invoke(t136222, NM(187), SITE(92662), t136223, uint32_t(2)); }); });
(void)({ const Value t136224 = c2_63597; ({ const Value t136225[] = {Value((x_63602 + (0.24 * std::cos(a2_63601)))), Value(((y_63603 - 0.15) + (0.2 * std::sin(a2_63601))))}; invoke(t136224, NM(186), SITE(92663), t136225, uint32_t(2)); }); });
(void)({ const Value t136226 = c2_63597; ({ const Value t136227[] = {Value((x_63602 + (0.2 * std::cos(a2_63601)))), Value((y_63603 + 0.2))}; invoke(t136226, NM(186), SITE(92664), t136227, uint32_t(2)); }); });
(void)({ const Value t136228 = c2_63597; ({ const Value t136229[] = {Value((x_63602 - (0.24 * std::cos(a2_63601)))), Value(((y_63603 + 0.16) - (0.2 * std::sin(a2_63601))))}; invoke(t136228, NM(186), SITE(92665), t136229, uint32_t(2)); }); });
(void)({ const Value t136230 = c2_63597; invoke(t136230, NM(185), SITE(92666), nullptr, uint32_t(0)); });
(void)({ const Value t136231 = c2_63597; invoke(t136231, NM(182), SITE(92667), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// things 53381
Value w10160(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64036 = c[0]; 
if (truthy(get(self, NM(1313), SITE(93735)))) {
{
(void)({ const bool t137568 = false; set(self, NM(1313), Value(t137568), SITE(93736)); t137568; });
Value W9_64037 = get(self, NM(595), SITE(93737));
(void)({ const Value t137569 = W9_64037; ({ const Value t137570[] = {K_64036, get(self, NM(2481), SITE(93738))}; invoke(t137569, NM(424), SITE(93739), t137570, uint32_t(2)); }); });
if (truthy(lengthOf(get(W9_64037, NM(1373), SITE(93740)), SITE(93741)))) {
(void)({ const Value t137573 = ({ const Value t137572 = get(K_64036, NM(79), SITE(93744)); Value t137571 = get(t137572, NM(1373), SITE(93742)); if (!truthy(t137571)) { t137571 = Value(array()); set(t137572, NM(1373), t137571, SITE(93743)); } t137571; }); ({ Arr* t137574 = array(1); spread(t137574, ({ const Value t137575 = get(W9_64037, NM(1373), SITE(93745)); ({ const Value t137576[] = {Value(0.0)}; invoke(t137575, NM(344), SITE(93746), t137576, uint32_t(1)); }); })); const Value t137574r = invoke(t137573, NM(2), SITE(93747), t137574->a, uint32_t(t137574->n)); keep(t137574); t137574r; }); });
}
}
}
return ({ const Value t137577 = get(self, NM(595), SITE(93748)); ({ const Value t137578[] = {K_64036}; invoke(t137577, NM(1399), SITE(93749), t137578, uint32_t(1)); }); });
}
// flood 53646
Value w10185(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64273 = c[0]; Value R5_64274 = c[1]; 
const Value t137986 = K_64273; needObject(t137986); Value c2_64275 = get(t137986, NM(160), SITE(94090)); Value css12_64276 = get(t137986, NM(263), SITE(94091)); Value mixc17_64277 = get(t137986, NM(264), SITE(94092)); Value L3_64278 = get(t137986, NM(192), SITE(94093)); Value PX_64279 = get(t137986, NM(323), SITE(94094)); Value PY_64280 = get(t137986, NM(324), SITE(94095)); Value world_64281 = get(t137986, NM(150), SITE(94096)); Value f3_64282 = get(t137986, NM(202), SITE(94097)); Value dz_64283 = get(t137986, NM(314), SITE(94098)); Value WHITE34_64284 = get(t137986, NM(1162), SITE(94099)); Value time_64285 = get(t137986, NM(154), SITE(94100)); Value l_64286 = ({ const Value t137989 = ({ const Value t137987 = get(self, NM(924), SITE(94101)); ({ const Value t137988[] = {Value((num(get(K_64273, NM(148), SITE(94102))) - 90.0)), add(get(K_64273, NM(149), SITE(94103)), Value(90.0))}; invoke(t137987, NM(1894), SITE(94104), t137988, uint32_t(2)); }); }); set(self, NM(1893), t137989, SITE(94105)); t137989; });
if (!truthy(lengthOf(l_64286, SITE(94106)))) {
return undefined;
}
for (Walk t137990(l_64286); t137990.next();) { Value q2_64287 = t137990.now();
{
if ((({ Value t137991 = get(q2_64287, NM(534), SITE(94107)); less(t137991, get(K_64273, NM(148), SITE(94108)), 0); }) || ({ Value t137992 = get(q2_64287, NM(131), SITE(94109)); less(t137992, get(K_64273, NM(149), SITE(94110)), 1); }))) {
continue;
}
Value back5_64288 = add(get(R5_64274, NM(1510), SITE(94111)), Value(9.0)); double low9_64289 = 23.0; Value y02_64290 = ({ const Value t137993[] = {get(q2_64287, NM(13), SITE(94112)), back5_64288}; call(PY_64280, undefined, t137993, uint32_t(2)); }); Value y12_64291 = ({ const Value t137994[] = {get(q2_64287, NM(13), SITE(94113)), Value(low9_64289)}; call(PY_64280, undefined, t137994, uint32_t(2)); }); Value g_64292 = ({ const Value t137995 = c2_64275; ({ const Value t137996[] = {Value(0.0), y02_64290, Value(0.0), y12_64291}; invoke(t137995, NM(295), SITE(94114), t137996, uint32_t(4)); }); }); Value mud_64293 = ({ const Value t137997[] = {({ const Value t137998 = L3_64278; ({ const Value t137999[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t137998, NM(297), SITE(94115), t137999, uint32_t(1)); }); }), get(L3_64278, NM(303), SITE(94116)), Value(0.3)}; call(mixc17_64277, undefined, t137997, uint32_t(3)); });
(void)({ const Value t138000 = g_64292; ({ const Value t138001[] = {Value(0.0), ({ const Value t138002[] = {({ const Value t138003[] = {get(L3_64278, NM(303), SITE(94117)), WHITE34_64284, Value((0.12 * num(get(L3_64278, NM(293), SITE(94118)))))}; call(mixc17_64277, undefined, t138003, uint32_t(3)); }), Value(0.95)}; call(css12_64276, undefined, t138002, uint32_t(2)); })}; invoke(t138000, NM(45), SITE(94119), t138001, uint32_t(2)); }); });
(void)({ const Value t138004 = g_64292; ({ const Value t138005[] = {Value(0.45), ({ const Value t138006[] = {({ const Value t138007[] = {mud_64293, get(L3_64278, NM(303), SITE(94120)), Value(0.45)}; call(mixc17_64277, undefined, t138007, uint32_t(3)); }), Value(0.94)}; call(css12_64276, undefined, t138006, uint32_t(2)); })}; invoke(t138004, NM(45), SITE(94121), t138005, uint32_t(2)); }); });
(void)({ const Value t138008 = g_64292; ({ const Value t138009[] = {Value(0.66), ({ const Value t138010[] = {mud_64293, Value(0.88)}; call(css12_64276, undefined, t138010, uint32_t(2)); })}; invoke(t138008, NM(45), SITE(94122), t138009, uint32_t(2)); }); });
(void)({ const Value t138011 = g_64292; ({ const Value t138012[] = {Value(1.0), ({ const Value t138013[] = {mud_64293, Value(0.0)}; call(css12_64276, undefined, t138013, uint32_t(2)); })}; invoke(t138011, NM(45), SITE(94123), t138012, uint32_t(2)); }); });
Value a2_64294 = get(q2_64287, NM(131), SITE(94124)); Value b_64295 = get(q2_64287, NM(534), SITE(94125)); double e_64296 = 5.0;
(void)({ const Value t138014 = c2_64275; invoke(t138014, NM(180), SITE(94126), nullptr, uint32_t(0)); });
(void)({ const Value t138015 = c2_64275; ({ const Value t138016[] = {({ const Value t138017[] = {a2_64294, Value(32.0)}; call(PX_64279, undefined, t138017, uint32_t(2)); }), ({ const Value t138018[] = {get(q2_64287, NM(13), SITE(94127)), Value(32.0)}; call(PY_64280, undefined, t138018, uint32_t(2)); })}; invoke(t138015, NM(187), SITE(94128), t138016, uint32_t(2)); }); });
(void)({ const Value t138019 = c2_64275; ({ const Value t138020[] = {({ const Value t138021[] = {add(a2_64294, Value(e_64296)), back5_64288}; call(PX_64279, undefined, t138021, uint32_t(2)); }), y02_64290, ({ const Value t138022[] = {add(a2_64294, Value((e_64296 * 3.0))), back5_64288}; call(PX_64279, undefined, t138022, uint32_t(2)); }), y02_64290}; invoke(t138019, NM(243), SITE(94129), t138020, uint32_t(4)); }); });
(void)({ const Value t138023 = c2_64275; ({ const Value t138024[] = {({ const Value t138025[] = {Value((num(b_64295) - (e_64296 * 3.0))), back5_64288}; call(PX_64279, undefined, t138025, uint32_t(2)); }), y02_64290}; invoke(t138023, NM(186), SITE(94130), t138024, uint32_t(2)); }); });
(void)({ const Value t138026 = c2_64275; ({ const Value t138027[] = {({ const Value t138028[] = {Value((num(b_64295) - e_64296)), back5_64288}; call(PX_64279, undefined, t138028, uint32_t(2)); }), y02_64290, ({ const Value t138029[] = {b_64295, Value(32.0)}; call(PX_64279, undefined, t138029, uint32_t(2)); }), ({ const Value t138030[] = {get(q2_64287, NM(13), SITE(94131)), Value(32.0)}; call(PY_64280, undefined, t138030, uint32_t(2)); })}; invoke(t138026, NM(243), SITE(94132), t138027, uint32_t(4)); }); });
(void)({ const Value t138031 = c2_64275; ({ const Value t138032[] = {({ const Value t138033[] = {Value((num(b_64295) - e_64296)), Value(low9_64289)}; call(PX_64279, undefined, t138033, uint32_t(2)); }), y12_64291, ({ const Value t138034[] = {Value((num(b_64295) - (e_64296 * 3.0))), Value(low9_64289)}; call(PX_64279, undefined, t138034, uint32_t(2)); }), y12_64291}; invoke(t138031, NM(243), SITE(94133), t138032, uint32_t(4)); }); });
(void)({ const Value t138035 = c2_64275; ({ const Value t138036[] = {({ const Value t138037[] = {add(a2_64294, Value((e_64296 * 3.0))), Value(low9_64289)}; call(PX_64279, undefined, t138037, uint32_t(2)); }), y12_64291}; invoke(t138035, NM(186), SITE(94134), t138036, uint32_t(2)); }); });
(void)({ const Value t138038 = c2_64275; ({ const Value t138039[] = {({ const Value t138040[] = {add(a2_64294, Value(e_64296)), Value(low9_64289)}; call(PX_64279, undefined, t138040, uint32_t(2)); }), y12_64291, ({ const Value t138041[] = {a2_64294, Value(32.0)}; call(PX_64279, undefined, t138041, uint32_t(2)); }), ({ const Value t138042[] = {get(q2_64287, NM(13), SITE(94135)), Value(32.0)}; call(PY_64280, undefined, t138042, uint32_t(2)); })}; invoke(t138038, NM(243), SITE(94136), t138039, uint32_t(4)); }); });
(void)({ const Value t138043 = g_64292; set(c2_64275, NM(27), t138043, SITE(94137)); t138043; });
(void)({ const Value t138044 = c2_64275; invoke(t138044, NM(182), SITE(94138), nullptr, uint32_t(0)); });
(void)({ const Value t138045 = c2_64275; invoke(t138045, NM(180), SITE(94139), nullptr, uint32_t(0)); });
{ double i_64297 = 0.0;
for (; (i_64297 < 26.0); (i_64297 = (i_64297 + 1.0))) {
{
Value z_64298 = ({ const Value t138047[] = {Value((low9_64289 + 1.0)), Value((num(back5_64288) - 1.0)), ({ const Value t138048[] = {Value(5.0), Value(i_64297)}; call(G.hash_260, undefined, t138048, uint32_t(2)); })}; call(G.mix3_257, undefined, t138047, uint32_t(3)); }); Value X_64299 = ({ Value t138052 = ({ const Value t138049[] = {add(a2_64294, Value(6.0)), Value((num(b_64295) - 6.0)), ({ const Value t138050[] = {Value(6.0), Value(i_64297)}; call(G.hash_260, undefined, t138050, uint32_t(2)); })}; call(G.mix3_257, undefined, t138049, uint32_t(3)); }); add(t138052, Value((std::sin(({ double t138051 = (num(time_64285) * 0.7); (t138051 + i_64297); })) * 0.8))); }); double w_64300 = ({ double t138054 = ((0.5 + (1.4 * num(({ const Value t138053[] = {Value(7.0), Value(i_64297)}; call(G.hash_260, undefined, t138053, uint32_t(2)); })))) * num(f3_64282)); (t138054 / num(add(z_64298, dz_64283))); }); Value x_64301 = ({ const Value t138055[] = {X_64299, z_64298}; call(PX_64279, undefined, t138055, uint32_t(2)); }); Value y_64302 = ({ const Value t138056[] = {get(q2_64287, NM(13), SITE(94140)), z_64298}; call(PY_64280, undefined, t138056, uint32_t(2)); });
(void)({ const Value t138057 = c2_64275; ({ const Value t138058[] = {Value((num(x_64301) - w_64300)), y_64302}; invoke(t138057, NM(187), SITE(94141), t138058, uint32_t(2)); }); });
(void)({ const Value t138059 = c2_64275; ({ const Value t138060[] = {x_64301, Value((num(y_64302) - 0.9)), add(x_64301, Value(w_64300)), y_64302}; invoke(t138059, NM(243), SITE(94142), t138060, uint32_t(4)); }); });
}
} }
(void)({ const Value t138063 = ({ const Value t138061[] = {({ const Value t138062[] = {get(L3_64278, NM(303), SITE(94143)), WHITE34_64284, Value(0.5)}; call(mixc17_64277, undefined, t138062, uint32_t(3)); }), Value(0.4)}; call(css12_64276, undefined, t138061, uint32_t(2)); }); set(c2_64275, NM(179), t138063, SITE(94144)); t138063; });
(void)({ const double t138064 = 0.8; set(c2_64275, NM(183), Value(t138064), SITE(94145)); t138064; });
(void)({ const Value t138065 = c2_64275; invoke(t138065, NM(184), SITE(94146), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// more 53891
Value w10203(const Call& c) { (void)c;   const Value box10_64499 = c.fn->held_()[0]; const Value f3_64500 = c.fn->held_()[1]; const double E2_64505 = num(c.fn->held_()[2]);  Value z_64520 = c[0]; 
return Value(({ double t138447 = ({ double t138445 = f10199(z_64520, box10_64499, E2_64505, f3_64500); (t138445 * f10200(z_64520, box10_64499, E2_64505, f3_64500)); }); (t138447 / ({ double t138446 = (((num(get(box10_64499, NM(4), SITE(94537))) * num(z_64520)) / num(f3_64500)) + 6.0); (t138446 * (((num(get(box10_64499, NM(203), SITE(94538))) * num(z_64520)) / num(f3_64500)) + 4.0)); })); }));
}
// function 54372
Value w10242(const Call& c) { (void)c;   const Value col_64963 = c.fn->held_()[0];  Value p2_64964 = c[0]; 
(void)({ const Value t139084 = p2_64964; ({ const Value t139085[] = {TX(7128), col_64963}; invoke(t139084, NM(248), SITE(94994), t139085, uint32_t(2)); }); });
(void)({ const Value t139086 = p2_64964; ({ const Value t139087[] = {Value(0.0), Value(0.022), Value(0.009), TX(7129), Value(0.4)}; invoke(t139086, NM(143), SITE(94995), t139087, uint32_t(5)); }); });
(void)({ const Value t139088 = p2_64964; ({ const Value t139089[] = {Value(0.0), Value((-0.022)), Value(0.009), TX(7129), Value(0.4)}; invoke(t139088, NM(143), SITE(94996), t139089, uint32_t(5)); }); });
return undefined;
}
// dog 54886
Value w10295(const Call& c) { (void)c;     Value p_65147 = c[0]; Value t139775 = c[1]; if (t139775.undef()) t139775 = Value(object()); Value s2_65148 = t139775; 
Value f3_65149 = TX(7246); Value d_65150 = TX(7247); Value w_65151 = TX(7248); Value t_65152 = ({ const Value t139776 = get(s2_65148, NM(153), SITE(95364)); truthy(t139776) ? t139776 : Value(0.0); }); double br_65153 = (std::sin((num(t_65152) * 2.1)) * 0.008); double tail3_65154 = (truthy(get(s2_65148, NM(909), SITE(95366))) ? ({ double t139777 = (std::sin((num(t_65152) * 15.0)) * 0.12); (t139777 * num(get(s2_65148, NM(909), SITE(95365)))); }) : 0.0);
if ((equal(get(s2_65148, NM(1777), SITE(95367)), TX(71)) || equal(get(s2_65148, NM(1777), SITE(95368)), TX(1197)))) {
{
if (equal(get(s2_65148, NM(1777), SITE(95369)), TX(1197))) {
{
(void)({ const Value t139778 = p_65147; ({ const Value t139779[] = {glue({TX(7249), Value((0.04 + tail3_65154)), TX(7250), Value((0.1 + tail3_65154))}), Value(0.0), f3_65149, Value(0.035)}; invoke(t139778, NM(248), SITE(95370), t139779, uint32_t(4)); }); });
(void)({ const Value t139780 = p_65147; ({ const Value t139781[] = {TX(7251), f3_65149}; invoke(t139780, NM(248), SITE(95371), t139781, uint32_t(2)); }); });
(void)({ const Value t139782 = p_65147; ({ const Value t139783[] = {TX(7252), w_65151, Value(0.0)}; invoke(t139782, NM(248), SITE(95372), t139783, uint32_t(3)); }); });
(void)({ const Value t139784 = p_65147; ({ const Value t139785[] = {Value(0.12), Value(0.55), Value(function(w10296, "", 1, {s2_65148, f3_65149, d_65150, w_65151}, 2)), Value((truthy(get(s2_65148, NM(664), SITE(95373))) ? 0.35 : 0.0))}; invoke(t139784, NM(458), SITE(95374), t139785, uint32_t(4)); }); });
return undefined;
}
}
Value a2_65155 = ({ const Value t139786 = get(s2_65148, NM(142), SITE(95375)); truthy(t139786) ? t139786 : Value(0.0); });
for (Walk t139787(listed({listed({Value((-0.24)), Value(0.4), d_65150}), listed({Value(0.17), Value(1.9), d_65150}), listed({Value((-0.19)), Value(3.5), f3_65149}), listed({Value(0.22), Value(5.0), f3_65149})})); t139787.next();) { const Value t139788 = listOf(t139787.now()); Value x_65157 = element(t139788, 0.0); Value q2_65158 = element(t139788, 1.0); Value c2_65159 = element(t139788, 2.0);
{
double S37_65160 = (std::sin(num(add(a2_65155, q2_65158))) * 0.1);
(void)({ const Value t139789 = p_65147; ({ const Value t139790[] = {listed({listed({x_65157, Value(0.28)}), listed({Value((num(add(x_65157, Value((S37_65160 * 0.4)))) - 0.02)), Value(0.14)}), listed({add(x_65157, Value(S37_65160)), Value((0.02 + (Jmax(0.0, std::cos(num(add(a2_65155, q2_65158)))) * 0.04)))})}), c2_65159, Value(0.045)}; invoke(t139789, NM(285), SITE(95376), t139790, uint32_t(3)); }); });
}
}
(void)({ const Value t139791 = p_65147; ({ const Value t139792[] = {glue({TX(7253), Value((0.46 + tail3_65154)), TX(7254), Value((0.55 + tail3_65154))}), Value(0.0), f3_65149, Value(0.035)}; invoke(t139791, NM(248), SITE(95377), t139792, uint32_t(4)); }); });
(void)({ const Value t139793 = p_65147; ({ const Value t139794[] = {TX(7255), f3_65149}; invoke(t139793, NM(248), SITE(95378), t139794, uint32_t(2)); }); });
(void)({ const Value t139795 = p_65147; ({ const Value t139796[] = {TX(7256), w_65151, Value(0.0)}; invoke(t139795, NM(248), SITE(95379), t139796, uint32_t(3)); }); });
(void)({ const Value t139797 = p_65147; ({ const Value t139798[] = {Value(0.33), Value(0.47), Value(function(w10297, "", 1, {s2_65148, f3_65149, d_65150, w_65151}, 2)), Value((truthy(get(s2_65148, NM(479), SITE(95380))) ? (-0.6) : 0.0))}; invoke(t139797, NM(458), SITE(95381), t139798, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t139799 = p_65147; ({ const Value t139800[] = {glue({TX(7257), Value((0.04 + (tail3_65154 * 0.6))), TX(7258), Value((0.1 + tail3_65154))}), Value(0.0), f3_65149, Value(0.04)}; invoke(t139799, NM(248), SITE(95382), t139800, uint32_t(4)); }); });
(void)({ const Value t139801 = p_65147; ({ const Value t139802[] = {glue({TX(7259), Value((0.2 + br_65153)), TX(1733), Value((0.24 + br_65153)), TX(7260), Value((0.25 + br_65153)), TX(7261)}), f3_65149}; invoke(t139801, NM(248), SITE(95383), t139802, uint32_t(2)); }); });
(void)({ const Value t139803 = p_65147; ({ const Value t139804[] = {glue({TX(7262)}), f3_65149}; invoke(t139803, NM(248), SITE(95384), t139804, uint32_t(2)); }); });
(void)({ const Value t139805 = p_65147; ({ const Value t139806[] = {listed({listed({Value(0.46), Value(0.035)}), listed({Value(0.66), Value(0.03)})}), w_65151, Value(0.045)}; invoke(t139805, NM(285), SITE(95385), t139806, uint32_t(3)); }); });
if (equal(get(s2_65148, NM(1777), SITE(95386)), TX(361))) {
(void)({ const Value t139807 = p_65147; ({ const Value t139808[] = {Value(0.55), Value(0.25), Value(function(w10298, "", 1, {s2_65148, f3_65149, d_65150, w_65151}, 2))}; invoke(t139807, NM(458), SITE(95387), t139808, uint32_t(3)); }); });
} else {
(void)({ const Value t139809 = p_65147; ({ const Value t139810[] = {Value(0.56), Value(0.1), Value(function(w10299, "", 1, {s2_65148, f3_65149, d_65150, w_65151}, 2)), Value((-0.12))}; invoke(t139809, NM(458), SITE(95388), t139810, uint32_t(4)); }); });
}
return undefined;
}
// cloud 55976
Value w10393(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_65482 = c[0]; 
const Value t140539 = K_65482; needObject(t140539); Value L3_65483 = get(t140539, NM(192), SITE(95834)); Value mixc17_65484 = get(t140539, NM(264), SITE(95835)); Value world_65485 = get(t140539, NM(150), SITE(95836)); Value S37_65486 = get(world_65485, NM(1810), SITE(95837)); Value t_65487 = get(S37_65486, NM(318), SITE(95838)); bool salt_65488 = equal(get(S37_65486, NM(515), SITE(95839)), TX(2483)); Value c2_65489 = ({ const Value t140540[] = {({ const Value t140541 = L3_65483; ({ const Value t140542[] = {(salt_65488 ? listed({Value(255.0), Value(253.0), Value(246.0)}) : ({ const Value t140543 = t_65487; ({ const Value t140544[] = {Value(function(w10394, "", 2, {}, 2))}; invoke(t140543, NM(16), SITE(95840), t140544, uint32_t(1)); }); }))}; invoke(t140541, NM(297), SITE(95841), t140542, uint32_t(1)); }); }), get(L3_65483, NM(303), SITE(95842)), Value((salt_65488 ? 0.06 : 0.08))}; call(mixc17_65484, undefined, t140540, uint32_t(3)); });
return ({ const Value t140545[] = {c2_65489, ({ const Value t140546 = t_65487; ({ const Value t140547[] = {Value(function(w10395, "", 1, {}, 2))}; invoke(t140546, NM(16), SITE(95843), t140547, uint32_t(1)); }); }), Value((0.8 * num(get(L3_65483, NM(224), SITE(95844)))))}; call(mixc17_65484, undefined, t140545, uint32_t(3)); });
}
// lerp3 57124
Value w10439(const Call& c) { (void)c;     Value a2_65717 = c[0]; Value b_65718 = c[1]; Value t_65719 = c[2]; 
return listed({({ Value t140873 = element(a2_65717, 0.0); add(t140873, Value((({ Value t140872 = element(b_65718, 0.0); (num(t140872) - num(element(a2_65717, 0.0))); }) * num(t_65719)))); }), ({ Value t140875 = element(a2_65717, 1.0); add(t140875, Value((({ Value t140874 = element(b_65718, 1.0); (num(t140874) - num(element(a2_65717, 1.0))); }) * num(t_65719)))); }), ({ Value t140877 = element(a2_65717, 2.0); add(t140877, Value((({ Value t140876 = element(b_65718, 2.0); (num(t140876) - num(element(a2_65717, 2.0))); }) * num(t_65719)))); })});
}
// driver2 57132
Value w10444(const Call& c) { Globals& G = *now_; (void)c;     Value L3_65730 = c[0]; Value r_65731 = c[1]; Value t140888 = c[2]; if (t140888.undef()) t140888 = Value(0.0); Value need3_65732 = t140888; 
return Value(({ Value t140891 = ({ const Value t140889[] = {get(L3_65730, NM(378), SITE(96031)), Value((num(r_65731) * num(r_65731))), Value(3.6), Value((-2.6))}; call(G.lampAt_1932, undefined, t140889, uint32_t(4)); }); Jmax(num(t140891), num(({ const Value t140890[] = {need3_65732}; call(G.clamp4_256, undefined, t140890, uint32_t(1)); }))); }));
}
// get 57257
Value w10452(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_65758 = c[0]; 
double i_65759 = 0.0; bool same_65760 = !!truthy(get(self, NM(192), SITE(96064)));
for (Keys t140959(G.STEP6_1944); t140959.next();) { Value k_65762 = t140959.now();
{
Value v_65763 = element(q2_65758, k_65762);
if (equal(v_65763, ({ 0.0; undefined; }))) {
{
(i_65759 = (i_65759 + 1.0));
continue;
}
}
if (!(({ double t140961 = std::fabs((num(v_65763) - num(({ Value t140960 = get(self, NM(214), SITE(96065)); element(t140960, i_65759); })))); (t140961 * num(element(G.STEP6_1944, k_65762))); }) < 1.0)) {
{
(void)(same_65760 = false);
}
}
(i_65759 = (i_65759 + 1.0));
}
}
double s2_65761 = (std::log(Jmax(30.0, num(({ const Value t140962 = get(q2_65758, NM(205), SITE(96066)); !t140962.none() ? t140962 : Value(30000.0); })))) * 60.0);
if (!(std::fabs((s2_65761 - num(({ Value t140963 = get(self, NM(214), SITE(96067)); element(t140963, i_65759); })))) < 1.0)) {
(void)(same_65760 = false);
}
if ((({ Value t140965 = ({ Value t140964 = get(self, NM(214), SITE(96068)); element(t140964, (i_65759 + 1.0)); }); !equal(t140965, get(q2_65758, NM(137), SITE(96069))); }) || ({ Value t140967 = ({ Value t140966 = get(self, NM(214), SITE(96070)); element(t140966, (i_65759 + 2.0)); }); !equal(t140967, get(q2_65758, NM(465), SITE(96071))); }))) {
(void)(same_65760 = false);
}
if (same_65760) {
return get(self, NM(192), SITE(96072));
}
(void)(i_65759 = 0.0);
for (Keys t140968(G.STEP6_1944); t140968.next();) { Value k_65764 = t140968.now();
(void)({ Value t140971 = get(self, NM(214), SITE(96073)); double t140972 = ({ const double t140969 = i_65759; i_65759 = (t140969 + 1.0); t140969; }); ({ const Value t140970 = element(q2_65758, k_65764); put(t140971, Value(t140972), t140970); t140970; }); });
}
(void)({ Value t140974 = get(self, NM(214), SITE(96074)); ({ const double t140973 = s2_65761; put(t140974, Value(i_65759), Value(t140973)); t140973; }); });
(void)({ Value t140976 = get(self, NM(214), SITE(96076)); double t140977 = (i_65759 + 1.0); ({ const Value t140975 = get(q2_65758, NM(137), SITE(96075)); put(t140976, Value(t140977), t140975); t140975; }); });
(void)({ Value t140979 = get(self, NM(214), SITE(96078)); double t140980 = (i_65759 + 2.0); ({ const Value t140978 = get(q2_65758, NM(465), SITE(96077)); put(t140979, Value(t140980), t140978); t140978; }); });
(void)({ const Value t140982 = f2041(({ Obj* t140981 = object(2); copyInto(t140981, q2_65758); t140981->put(NM(1358), get(self, NM(1358), SITE(96079))); Value{t140981}; })); set(self, NM(192), t140982, SITE(96080)); t140982; });
(void)({ Value t140988 = get(self, NM(192), SITE(96083)); ({ const double t140987 = ({ const Value t140983 = self; const Value t140985 = get(t140983, NM(146), SITE(96081)); const double t140986 = (num(t140985) + 1.0); set(t140983, NM(146), Value(t140986), SITE(96082)); t140986; }); set(t140988, NM(146), Value(t140987), SITE(96084)); t140987; }); });
return get(self, NM(192), SITE(96085));
}
// function 58037
Value w10507(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_66135 = c.fn->held_()[0];  const Value t141811 = listOf(c[0]); Value x_66142 = element(t141811, 0.0); Value y_66143 = element(t141811, 1.0); Value i_66144 = c[1]; 
return listed({Value((num(x_66142) * 0.9)), Value(({ double t141813 = (num(y_66143) - 0.16); (t141813 - (0.1 * num(({ const Value t141812[] = {s2_66135, add(Value(30.0), i_66144)}; call(G.hash_260, undefined, t141812, uint32_t(2)); })))); }))});
}
// function 63770
Value w10613(const Call& c) { (void)c;   const Value K_66878 = c.fn->held_()[0]; const Value mat5_66884 = c.fn->held_()[1]; const Value css12_66880 = c.fn->held_()[2]; const Value mixc17_66881 = c.fn->held_()[3]; const Value z_66879 = c.fn->held_()[4]; const Value L3_66882 = c.fn->held_()[5]; const double dark5_66883 = num(c.fn->held_()[6]);  Value q2_66887 = c[0]; 
return (less(get(K_66878, NM(358), SITE(97775)), Value(0.3), 1) ? f10612(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_66880, mixc17_66881, K_66878, z_66879, L3_66882, dark5_66883) : ({ const Value t143714[] = {({ const Value t143715[] = {({ const Value t143716 = K_66878; ({ const Value t143717[] = {z_66879, ({ const Value t143718 = L3_66882; ({ const Value t143719[] = {q2_66887}; invoke(t143718, NM(405), SITE(97772), t143719, uint32_t(1)); }); })}; invoke(t143716, NM(313), SITE(97773), t143717, uint32_t(2)); }); }), get(L3_66882, NM(79), SITE(97774)), Value(dark5_66883)}; call(mixc17_66881, undefined, t143715, uint32_t(3)); })}; call(css12_66880, undefined, t143714, uint32_t(1)); }));
}
// species 64694
Value w10733(const Call& c) { (void)c;     Value r_67390 = c[0]; 
return (less(r_67390, Value(0.5), 0) ? listed({TX(119), Value(9.0), Value(18.0)}) : (less(r_67390, Value(0.8), 0) ? listed({TX(1858), Value(9.0), Value(18.0)}) : (less(r_67390, Value(0.9), 0) ? listed({TX(7510), Value(0.9), Value(2.0)}) : listed({TX(124), Value(0.8), Value(2.6)}))));
}
// diner 66388
Value w10889(const Call& c) { Globals& G = *now_; (void)c;     Value K_68047 = c[0]; Value i_68048 = c[1]; Value T5_68049 = c[2]; 
const Value t146120 = T5_68049; needObject(t146120); Value r_68050 = get(t146120, NM(158), SITE(99217)); Value P15_68051 = ({ const Value t146121[] = {K_68047, get(T5_68049, NM(114), SITE(99218)), add(get(T5_68049, NM(8), SITE(99219)), Value(1.0)), get(T5_68049, NM(265), SITE(99220)), get(T5_68049, NM(49), SITE(99221))}; call(G.pen4_2165, undefined, t146121, uint32_t(5)); }); Value mat5_68052 = ({ const Value t146122[] = {K_68047}; call(G.near5_2163, undefined, t146122, uint32_t(1)); }); Value steel_68053 = ({ const Value t146123[] = {listed({Value(188.0), Value(196.0), Value(200.0)})}; call(mat5_68052, undefined, t146123, uint32_t(1)); }); Value red_68054 = ({ const Value t146124[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_68052, undefined, t146124, uint32_t(1)); }); const Value t146125 = K_68047; needObject(t146125); Value c2_68055 = get(t146125, NM(160), SITE(99222)); Value L3_68056 = get(t146125, NM(192), SITE(99223));
(void)({ const double t146126 = 0.9; set(c2_68055, NM(183), Value(t146126), SITE(99224)); t146126; });
(void)({ const Value t146127 = P15_68051; ({ const Value t146128[] = {Value((-9.5)), Value(0.0), Value(19.0), Value(0.7), ({ const Value t146129[] = {listed({Value(120.0), Value(70.0), Value(58.0)})}; call(mat5_68052, undefined, t146129, uint32_t(1)); })}; invoke(t146127, NM(113), SITE(99225), t146128, uint32_t(5)); }); });
(void)({ const Value t146130 = P15_68051; ({ const Value t146131[] = {listed({listed({Value((-9.6)), Value(0.7)}), listed({Value((-9.8)), Value(1.2)}), listed({Value((-9.8)), Value(3.2)}), listed({Value((-9.2)), Value(3.8)}), listed({Value(9.2), Value(3.8)}), listed({Value(9.8), Value(3.2)}), listed({Value(9.8), Value(1.2)}), listed({Value(9.6), Value(0.7)})}), steel_68053}; invoke(t146130, NM(275), SITE(99226), t146131, uint32_t(2)); }); });
for (Walk t146132(listed({Value(0.95), Value(3.15)})); t146132.next();) { Value b_68059 = t146132.now();
(void)({ const Value t146133 = P15_68051; ({ const Value t146134[] = {Value((-9.8)), b_68059, Value(19.6), Value(0.16), red_68054, Value(false)}; invoke(t146133, NM(113), SITE(99227), t146134, uint32_t(6)); }); });
}
if (less(get(T5_68049, NM(265), SITE(99228)), Value(3.0), 1)) {
(void)({ const Value t146135 = P15_68051; ({ const Value t146136[] = {({ const Value t146137 = listed({Value(1.16), Value(1.3), Value(1.44)}); ({ const Value t146138[] = {Value(function(w10890, "", 1, {}, 2))}; invoke(t146137, NM(16), SITE(99229), t146138, uint32_t(1)); }); }), ({ const Value t146139 = K_68047; ({ const Value t146140[] = {G.BLACK8_2160, Value(0.22)}; invoke(t146139, NM(263), SITE(99230), t146140, uint32_t(2)); }); }), Value(0.7)}; invoke(t146135, NM(276), SITE(99231), t146136, uint32_t(3)); }); });
}
Value gl_68057 = ({ const Value t146141 = K_68047; ({ const Value t146142[] = {({ const Value t146143 = K_68047; ({ const Value t146144[] = {({ const Value t146145 = L3_68056; ({ const Value t146146[] = {listed({Value(96.0), Value(116.0), Value(124.0)})}; invoke(t146145, NM(297), SITE(99232), t146146, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(164.0)}), Value((0.9 * num(get(L3_68056, NM(224), SITE(99233)))))}; invoke(t146143, NM(264), SITE(99234), t146144, uint32_t(3)); }); })}; invoke(t146141, NM(263), SITE(99235), t146142, uint32_t(1)); }); });
{ double e_68061 = 0.0;
for (; (e_68061 < 8.0); (e_68061 = (e_68061 + 1.0))) {
if (!(e_68061 == 4.0)) {
{
(void)({ const Value t146148 = P15_68051; ({ const Value t146149[] = {Value(((-9.2) + (e_68061 * 2.32))), Value(1.65), Value(2.05), Value(1.3), gl_68057}; invoke(t146148, NM(113), SITE(99236), t146149, uint32_t(5)); }); });
if (less(({ const Value t146150[] = {Value((20.0 + e_68061))}; call(r_68050, undefined, t146150, uint32_t(1)); }), Value(0.62), 0)) {
{
(void)({ const Value t146153 = ({ const Value t146151 = K_68047; ({ const Value t146152[] = {G.BLACK8_2160, Value(0.55)}; invoke(t146151, NM(263), SITE(99237), t146152, uint32_t(2)); }); }); set(c2_68055, NM(27), t146153, SITE(99238)); t146153; });
(void)({ const Value t146154 = P15_68051; ({ const Value t146155[] = {Value(((-8.2) + (e_68061 * 2.32))), Value(2.32), Value(0.17), get(c2_68055, NM(27), SITE(99239))}; invoke(t146154, NM(262), SITE(99240), t146155, uint32_t(4)); }); });
(void)({ const Value t146156 = P15_68051; ({ const Value t146157[] = {Value(((-8.44) + (e_68061 * 2.32))), Value(1.67), Value(0.5), Value(0.52), get(c2_68055, NM(27), SITE(99241)), Value(false)}; invoke(t146156, NM(113), SITE(99242), t146157, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t146158 = P15_68051; ({ const Value t146159[] = {Value(0.2), Value(0.5), Value(1.5), Value(2.5), red_68054}; invoke(t146158, NM(113), SITE(99243), t146159, uint32_t(5)); }); });
(void)({ const Value t146160 = P15_68051; ({ const Value t146161[] = {Value(0.45), Value(1.5), Value(1.0), Value(1.2), gl_68057}; invoke(t146160, NM(113), SITE(99244), t146161, uint32_t(5)); }); });
(void)({ const Value t146162 = P15_68051; ({ const Value t146163[] = {Value((-0.2)), Value(0.0), Value(2.3), Value(0.28), ({ const Value t146164[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(mat5_68052, undefined, t146164, uint32_t(1)); })}; invoke(t146162, NM(113), SITE(99245), t146163, uint32_t(5)); }); });
Value on13_68058 = ({ const Value t146165[] = {K_68047, get(i_68048, NM(137), SITE(99246))}; call(G.flick_2169, undefined, t146165, uint32_t(2)); });
(void)({ const Value t146166 = P15_68051; ({ const Value t146167[] = {listed({listed({listed({Value((-3.4)), Value(3.8)}), listed({Value((-3.4)), Value(4.6)})}), listed({listed({Value(3.4), Value(3.8)}), listed({Value(3.4), Value(4.6)})})})}; invoke(t146166, NM(276), SITE(99247), t146167, uint32_t(1)); }); });
(void)({ const Value t146168[] = {K_68047, ({ const Value t146169 = P15_68051; ({ const Value t146170[] = {Value(0.0)}; invoke(t146169, NM(114), SITE(99248), t146170, uint32_t(1)); }); }), ({ const Value t146171 = P15_68051; ({ const Value t146172[] = {Value(5.6)}; invoke(t146171, NM(271), SITE(99249), t146172, uint32_t(1)); }); }), Value((9.0 * num(get(T5_68049, NM(265), SITE(99250))))), get(G.NEON2_2162, NM(24), SITE(99251)), Value(((0.36 * num(get(L3_68056, NM(224), SITE(99252)))) * num(on13_68058)))}; call(G.glow2_2166, undefined, t146168, uint32_t(6)); });
(void)({ const Value t146173 = P15_68051; ({ const Value t146174[] = {listed({listed({Value((-4.8)), Value(4.5)}), listed({Value((-5.3)), Value(5.6)}), listed({Value((-4.8)), Value(6.7)}), listed({Value(4.8), Value(6.7)}), listed({Value(5.3), Value(5.6)}), listed({Value(4.8), Value(4.5)})}), ({ const Value t146175[] = {listed({Value(40.0), Value(46.0), Value(54.0)})}; call(mat5_68052, undefined, t146175, uint32_t(1)); })}; invoke(t146173, NM(275), SITE(99253), t146174, uint32_t(2)); }); });
(void)({ const Value t146176[] = {K_68047, P15_68051, TX(6948), Value(0.0), Value(4.95), Value(1.75), get(G.NEON2_2162, NM(24), SITE(99254)), on13_68058}; call(G.neonText_2168, undefined, t146176, uint32_t(8)); });
(void)({ const Value t146177[] = {K_68047, P15_68051, listed({listed({listed({Value((-4.6)), Value(4.7)}), listed({Value((-5.0)), Value(5.6)}), listed({Value((-4.6)), Value(6.5)}), listed({Value(4.6), Value(6.5)}), listed({Value(5.0), Value(5.6)}), listed({Value(4.6), Value(4.7)}), listed({Value((-4.6)), Value(4.7)})})}), get(G.NEON2_2162, NM(1574), SITE(99255)), Value(1.0)}; call(G.tube3_2167, undefined, t146177, uint32_t(5)); });
(void)({ const Value t146178[] = {K_68047, P15_68051, (less(({ const Value t146179[] = {Value(3.0)}; call(r_68050, undefined, t146179, uint32_t(1)); }), Value(0.5), 0) ? TX(7563) : TX(6949)), Value(12.6), Value(3.4), Value(1.5), get(G.NEON2_2162, NM(1042), SITE(99256))}; call(G.neonText_2168, undefined, t146178, uint32_t(7)); });
(void)({ const Value t146180 = P15_68051; ({ const Value t146181[] = {listed({listed({listed({Value(12.6), Value(0.0)}), listed({Value(12.6), Value(3.2)})})})}; invoke(t146180, NM(276), SITE(99257), t146181, uint32_t(1)); }); });
if (less(get(L3_68056, NM(224), SITE(99258)), Value(0.01), 1)) {
{
(void)({ const Value t146184 = ({ const Value t146182 = K_68047; ({ const Value t146183[] = {G.WARM11_2159, Value((0.12 * num(get(L3_68056, NM(224), SITE(99259)))))}; invoke(t146182, NM(263), SITE(99260), t146183, uint32_t(2)); }); }); set(c2_68055, NM(27), t146184, SITE(99261)); t146184; });
(void)({ const Value t146185 = c2_68055; ({ const Value t146186[] = {({ const Value t146187 = P15_68051; ({ const Value t146188[] = {Value((-10.0))}; invoke(t146187, NM(114), SITE(99262), t146188, uint32_t(1)); }); }), ({ const Value t146189 = P15_68051; ({ const Value t146190[] = {Value(0.0)}; invoke(t146189, NM(271), SITE(99263), t146190, uint32_t(1)); }); }), Value((20.0 * num(get(T5_68049, NM(265), SITE(99264))))), Value((1.6 * num(get(T5_68049, NM(265), SITE(99265)))))}; invoke(t146185, NM(46), SITE(99266), t146186, uint32_t(4)); }); });
}
}
(void)({ const Value t146191[] = {K_68047, i_68048, Value((num(get(i_68048, NM(139), SITE(99267))) - 5.0)), ({ const Value t146192 = listed({listed({Value((-13.0)), TX(1614), TX(7564), Value(1.0)}), listed({Value(15.5), TX(336), TX(7565), Value((-1.0))}), listed({Value(17.6), TX(336), TX(1356), Value((-1.0))})}); ({ const Value t146193[] = {Value(function(w10891, "", 2, {r_68050}, 2))}; invoke(t146192, NM(53), SITE(99268), t146193, uint32_t(1)); }); })}; call(G.cars_2196, undefined, t146191, uint32_t(4)); });
(void)({ const Value t146194[] = {K_68047, Value((1.0 - num(({ const Value t146195[] = {K_68047, ({ const Value t146196[] = {Value(62.0)}; call(r_68050, undefined, t146196, uint32_t(1)); }), Value((-3.0)), Value((-9.0))}; call(G.night__2197, undefined, t146195, uint32_t(4)); })))), Value(function(w10892, "", 0, {K_68047, i_68048}, 2))}; call(G.shown_2198, undefined, t146194, uint32_t(3)); });
return undefined;
}
// lights 67225
Value w10976(const Call& c) { Globals& G = *now_; (void)c;     Value K_68619 = c[0]; Value q2_68620 = c[1]; Value T5_68621 = c[2]; 
const Value t148095 = K_68619; needObject(t148095); Value c2_68622 = get(t148095, NM(160), SITE(100518)); const Value t148096 = T5_68621; needObject(t148096); Value x_68623 = get(t148096, NM(7), SITE(100519)); Value y_68624 = get(t148096, NM(8), SITE(100520)); Value m3_68625 = get(t148096, NM(265), SITE(100521)); double t_68626 = Jmod(num(get(K_68619, NM(154), SITE(100522))), 40.0); double n3_68627 = 3.0; Value go4_68628 = ({ const Value t148097[] = {Value(t_68626), Value(30.0), Value(31.2)}; call(G.ease_259, undefined, t148097, uint32_t(3)); }); double a2_68629 = ({ double t148100 = ({ Value t148098 = get(get(K_68619, NM(192), SITE(100523)), NM(352), SITE(100524)); (num(t148098) * (1.0 - num(go4_68628))); }); (t148100 * num(({ const Value t148099[] = {Value(t_68626), Value(0.0), Value(4.0)}; call(G.ease_259, undefined, t148099, uint32_t(3)); }))); });
if ((a2_68629 < 0.02)) {
return undefined;
}
{ double j_68630 = 0.0;
for (; (j_68630 < n3_68627); (j_68630 = (j_68630 + 1.0))) {
{
Value X_68631 = ({ Value t148104 = ({ Value t148103 = add(x_68623, Value(((j_68630 - 1.0) * 13.0))); add(t148103, Value((5.0 * std::sin(({ double t148102 = (num(get(K_68619, NM(154), SITE(100525))) * 0.4); (t148102 + j_68630); }))))); }); add(t148104, Value((num(go4_68628) * 300.0))); }); double Y_68632 = ({ double t148107 = ({ double t148106 = (num(y_68624) - 34.0); (t148106 - (8.0 * std::sin(({ double t148105 = (num(get(K_68619, NM(154), SITE(100526))) * 0.3); (t148105 + (j_68630 * 2.0)); })))); }); (t148107 - (num(go4_68628) * 60.0)); });
(void)({ const Value t148108[] = {K_68619, X_68631, Value(Y_68632), Value(15.0), listed({Value(150.0), Value(236.0), Value(220.0)}), Value((0.55 * a2_68629))}; call(G.glow2_2166, undefined, t148108, uint32_t(6)); });
(void)({ const Value t148111 = ({ const Value t148109 = K_68619; ({ const Value t148110[] = {listed({Value(226.0), Value(255.0), Value(246.0)}), Value(a2_68629)}; invoke(t148109, NM(263), SITE(100527), t148110, uint32_t(2)); }); }); set(c2_68622, NM(27), t148111, SITE(100528)); t148111; });
(void)({ const Value t148112 = c2_68622; invoke(t148112, NM(180), SITE(100529), nullptr, uint32_t(0)); });
(void)({ const Value t148113 = c2_68622; ({ const Value t148114[] = {X_68631, Value(Y_68632), Value(1.7), Value(0.0), Value(G.TAU35_2157)}; invoke(t148113, NM(196), SITE(100530), t148114, uint32_t(5)); }); });
(void)({ const Value t148115 = c2_68622; invoke(t148115, NM(182), SITE(100531), nullptr, uint32_t(0)); });
}
} }
(void)({ m3_68625; undefined; });
return undefined;
}
// function 67246
Value w10978(const Call& c) { (void)c;   const Value a2_68641 = c.fn->held_()[0];  Value e_68642 = c[0]; 
return listed({listed({Value((num(a2_68641) - (std::cos((num(e_68642) * 0.785)) * 0.6))), Value((0.6 - (std::sin((num(e_68642) * 0.785)) * 0.6)))}), listed({add(a2_68641, Value((std::cos((num(e_68642) * 0.785)) * 0.6))), Value((0.6 + (std::sin((num(e_68642) * 0.785)) * 0.6)))})});
}
// share4 68990
Value w11103(const Call& c) { (void)c;     Value K_69098 = c[0]; Value k_69099 = c[1]; 
return Value(function(w11104, "", 1, {K_69098, k_69099}, 2));
}
// haulroad 70608
Value w11244(const Call& c) { Globals& G = *now_; (void)c;     Value K_69934 = c[0]; Value i_69935 = c[1]; Value T5_69936 = c[2]; 
Value P15_69937 = ({ const Value t151111[] = {K_69934, T5_69936, made(SHAPE(231), {Value((less(({ const Value t151112 = T5_69936; ({ const Value t151113[] = {Value(1.0)}; invoke(t151112, NM(158), SITE(102275), t151113, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t151111, uint32_t(3)); });
(void)({ const Value t151114 = P15_69937; ({ const Value t151115[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t151116 = K_69934; ({ const Value t151117[] = {listed({Value(186.0), Value(146.0), Value(112.0)}), Value(0.7)}; invoke(t151116, NM(310), SITE(102276), t151117, uint32_t(2)); }); })}; invoke(t151114, NM(275), SITE(102277), t151115, uint32_t(2)); }); });
(void)({ const Value t151118 = P15_69937; ({ const Value t151119[] = {listed({listed({listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)})})}), ({ const Value t151120 = K_69934; ({ const Value t151121[] = {({ const Value t151122 = get(K_69934, NM(192), SITE(102278)); ({ const Value t151123[] = {listed({Value(140.0), Value(100.0), Value(76.0)})}; invoke(t151122, NM(297), SITE(102279), t151123, uint32_t(1)); }); }), Value(0.6)}; invoke(t151120, NM(263), SITE(102280), t151121, uint32_t(2)); }); }), Value(1.0)}; invoke(t151118, NM(276), SITE(102281), t151119, uint32_t(3)); }); });
{ double e_69938 = 0.0;
for (; (e_69938 < 2.0); (e_69938 = (e_69938 + 1.0))) {
{
double d_69939 = (truthy(e_69938) ? (-1.0) : 1.0); Value x_69940 = ({ const Value t151125[] = {K_69934, Value(250.0), Value(6.0), ({ const Value t151126 = T5_69936; ({ const Value t151127[] = {Value((3.0 + e_69938))}; invoke(t151126, NM(158), SITE(102282), t151127, uint32_t(1)); }); }), Value(d_69939)}; call(G.run_466, undefined, t151125, uint32_t(5)); });
if ((std::fabs(num(x_69940)) > 82.0)) {
continue;
}
double al_69941 = (1.0 - num(({ const Value t151128[] = {Value(std::fabs(num(x_69940))), Value(66.0), Value(82.0)}; call(G.ease_259, undefined, t151128, uint32_t(3)); })));
(void)({ const Value t151129 = get(K_69934, NM(160), SITE(102283)); const Value t151131 = get(t151129, NM(30), SITE(102284)); const double t151132 = (num(t151131) * al_69941); set(t151129, NM(30), Value(t151132), SITE(102285)); t151132; });
(void)({ double t151133 = (4.6 + (num(x_69940) * 0.012)); f2703(P15_69937, x_69940, t151133, d_69939, !truthy(e_69938)); });
(void)({ const Value t151134 = get(K_69934, NM(160), SITE(102286)); const Value t151136 = get(t151134, NM(30), SITE(102287)); const double t151137 = (num(t151136) / ({ const double t151138 = al_69941; truthy(t151138) ? t151138 : 1.0; })); set(t151134, NM(30), Value(t151137), SITE(102288)); t151137; });
}
} }
(void)({ const Value t151139 = P15_69937; ({ const Value t151140[] = {Value(58.0), Value(5.0), Value(3.0), Value(3.4), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t151139, NM(113), SITE(102289), t151140, uint32_t(5)); }); });
(void)({ const Value t151141 = P15_69937; ({ const Value t151142[] = {Value(59.5), Value(9.0), Value(2.4), listed({Value(250.0), Value(240.0), Value(210.0)})}; invoke(t151141, NM(287), SITE(102290), t151142, uint32_t(4)); }); });
return undefined;
}
// snowy6 70910
Value w11276(const Call& c) { (void)c;     Value K_70120 = c[0]; 
return Value(less(get(K_70120, NM(358), SITE(102609)), Value(0.4), 1));
}
// bouldering 71104
Value w11306(const Call& c) { Globals& G = *now_; (void)c;     Value K_70289 = c[0]; Value q2_70290 = c[1]; Value T5_70291 = c[2]; 
Value P15_70292 = f139(K_70289, T5_70291, undefined);
(void)({ const Value t152018[] = {P15_70292, Value(0.0), Value((-0.3)), Value(5.4), Value(4.6), get(q2_70290, NM(141), SITE(102881))}; call(G.rockOf_2354, undefined, t152018, uint32_t(6)); });
(void)({ const Value t152019 = P15_70292; ({ const Value t152020[] = {Value((-4.4)), Value(0.0), Value(1.8), Value(0.3), listed({Value(70.0), Value(110.0), Value(160.0)})}; invoke(t152019, NM(113), SITE(102882), t152020, uint32_t(5)); }); });
double u_70293 = (0.5 - (0.5 * std::cos(num(({ double t152021 = (num(get(K_70289, NM(154), SITE(102883))) * 0.25); add(Value(t152021), get(q2_70290, NM(141), SITE(102884))); }))))); double b_70294 = (0.4 + (2.0 * u_70293));
(void)({ const Value t152022[] = {K_70289, get(q2_70290, NM(139), SITE(102885)), ({ const Value t152023 = P15_70292; ({ const Value t152024[] = {Value(((-2.9) + (0.1 * std::fabs((b_70294 - 1.2)))))}; invoke(t152023, NM(114), SITE(102886), t152024, uint32_t(1)); }); }), ({ const Value t152025 = P15_70292; ({ const Value t152026[] = {Value((b_70294 - 0.2))}; invoke(t152025, NM(271), SITE(102887), t152026, uint32_t(1)); }); }), Value(((num(get(q2_70290, NM(141), SITE(102888))) * 3.0) + 7.0)), made(SHAPE(1720), {Value(1.0), TX(7936), TX(7937), made(SHAPE(1451), {Value(0.7), Value(0.1), listed({Value(0.36), Value((0.38 + (0.06 * std::sin((num(get(K_70289, NM(154), SITE(102889))) * 0.9)))))}), listed({Value(0.4), Value(0.1)}), listed({listed({Value(0.36), Value(0.22)}), listed({Value(0.24), Value(0.0)})}), Value((-0.2))})})}; call(G.manAt_2344, undefined, t152022, uint32_t(6)); });
(void)({ const Value t152027[] = {K_70289, q2_70290, Value((-4.6)), made(SHAPE(4), {TX(1291), Value(1.0)})}; call(G.one4_2343, undefined, t152027, uint32_t(4)); });
(void)({ const Value t152028[] = {K_70289, q2_70290, Value(3.8), made(SHAPE(4), {TX(1197), Value((-1.0))}), Value(1.0)}; call(G.one4_2343, undefined, t152028, uint32_t(5)); });
return undefined;
}
// function 71557
Value w11354(const Call& c) { (void)c;     Value a2_70550 = c[0]; 
return listed({listed({a2_70550, Value(0.0)}), listed({Value((num(a2_70550) - 0.1)), Value(1.3)})});
}
// leafpeepers 71573
Value w11358(const Call& c) { Globals& G = *now_; (void)c;     Value K_70563 = c[0]; Value q2_70564 = c[1]; Value T5_70565 = c[2]; 
(void)({ const Value t152679[] = {K_70563, q2_70564, Value((-4.0)), TX(2133), Value(4.8), ({ Value t152680 = G.PAINT2_2347; element(t152680, Jmod(std::fabs(num(get(q2_70564, NM(141), SITE(103275)))), 7.0)); })}; call(G.lying2_2348, undefined, t152679, uint32_t(6)); });
(void)({ const Value t152681[] = {K_70563, q2_70564, Value(0.4), made(SHAPE(257), {TX(950), Value(1.0)})}; call(G.one4_2343, undefined, t152681, uint32_t(4)); });
(void)({ const Value t152682[] = {K_70563, q2_70564, Value(2.0), made(SHAPE(4), {TX(1291), Value(1.0)}), Value(1.0)}; call(G.one4_2343, undefined, t152682, uint32_t(5)); });
(void)({ const Value t152683[] = {K_70563, q2_70564, Value(3.4), made(SHAPE(1751), {Value((-1.0)), TX(949), Value(3.0)}), Value(2.0)}; call(G.one4_2343, undefined, t152683, uint32_t(5)); });
return undefined;
}
// prospector 71847
Value w11390(const Call& c) { Globals& G = *now_; (void)c;     Value K_70732 = c[0]; Value q2_70733 = c[1]; Value T5_70734 = c[2]; 
Value P15_70735 = f139(K_70732, T5_70734, undefined);
(void)({ const Value t153095[] = {P15_70735, Value(5.0), Value(3.2), Value(1.9), listed({Value(214.0), Value(200.0), Value(164.0)})}; call(G.tent_2352, undefined, t153095, uint32_t(5)); });
(void)({ const Value t153096[] = {K_70732, P15_70735, Value((-4.6)), Value(1.4), get(q2_70733, NM(141), SITE(103529))}; call(G.creek_2346, undefined, t153096, uint32_t(5)); });
(void)({ const Value t153097[] = {K_70732, q2_70733, Value((-0.3)), made(SHAPE(1760), {TX(1112), Value((-1.0)), Value(2.0), TX(7557), TX(8010)})}; call(G.doer_2345, undefined, t153097, uint32_t(4)); });
(void)({ const Value t153098 = P15_70735; ({ const Value t153099[] = {listed({listed({Value((-1.14)), Value(0.36)}), listed({Value((-0.62)), Value(0.36)}), listed({Value((-0.72)), Value(0.24)}), listed({Value((-1.04)), Value(0.24)})}), listed({Value(120.0), Value(116.0), Value(112.0)})}; invoke(t153098, NM(275), SITE(103530), t153099, uint32_t(2)); }); });
(void)({ const Value t153100 = K_70732; ({ const Value t153101[] = {TX(1095), add(get(q2_70733, NM(78), SITE(103531)), Value(2.4)), get(q2_70733, NM(139), SITE(103532)), made(SHAPE(1761), {Value(1.0), TX(8011), Value(0.3), get(K_70732, NM(154), SITE(103533))})}; invoke(t153100, NM(1087), SITE(103534), t153101, uint32_t(4)); }); });
(void)({ const Value t153102 = P15_70735; ({ const Value t153103[] = {Value(1.9), Value(1.0), Value(0.8), Value(0.4), listed({Value(176.0), Value(140.0), Value(96.0)})}; invoke(t153102, NM(113), SITE(103535), t153103, uint32_t(5)); }); });
(void)({ const Value t153104 = P15_70735; ({ const Value t153105[] = {listed({listed({listed({Value(1.8), Value(0.9)}), listed({Value(1.9), Value(1.7)})})}), get(P15_70735, NM(269), SITE(103536)), Value(1.0)}; invoke(t153104, NM(276), SITE(103537), t153105, uint32_t(3)); }); });
return undefined;
}
// kit4 72135
Value w11422(const Call& c) { (void)c;     Value K_70918 = c[0]; Value T5_70919 = c[1]; Value o_70920 = c[2]; 
return ({ const Value t153581 = global(NM(51), SITE(103837)); ({ const Value t153582[] = {f139(K_70918, T5_70919, o_70920), made(SHAPE(449), {K_70918})}; invoke(t153581, NM(454), SITE(103838), t153582, uint32_t(2)); }); });
}
// canalpalace 72426
Value w11451(const Call& c) { Globals& G = *now_; (void)c;     Value K_71112 = c[0]; Value i_71113 = c[1]; Value T5_71114 = c[2]; 
Value P15_71115 = ({ const Value t154076[] = {K_71112, T5_71114}; call(G.kit4_2359, undefined, t154076, uint32_t(2)); }); Value d_71116 = get(get(K_71112, NM(192), SITE(104138)), NM(224), SITE(104139)); Value W9_71117 = listed({Value(232.0), Value(212.0), Value(192.0)}); Value R5_71118 = listed({Value(206.0), Value(142.0), Value(118.0)});
(void)({ const Value t154077 = P15_71115; ({ const Value t154078[] = {Value((-74.0)), Value((-20.0)), Value(72.0), Value((20.0 + 88.0)), listed({Value(226.0), Value(206.0), Value(178.0)})}; invoke(t154077, NM(113), SITE(104140), t154078, uint32_t(5)); }); });
(void)({ const Value t154079 = P15_71115; ({ const Value t154080[] = {Value((-71.0)), Value(24.0), Value(13.0), Value(9.0), Value(5.2), Value(6.8), Value(2.4), Value(3.4), get(i_71113, NM(137), SITE(104141))}; invoke(t154079, NM(284), SITE(104142), t154080, uint32_t(9)); }); });
(void)({ const Value t154081 = P15_71115; ({ const Value t154082[] = {Value((-75.0)), Value(86.0), Value(74.0), Value(3.0), listed({Value(206.0), Value(186.0), Value(158.0)})}; invoke(t154081, NM(113), SITE(104143), t154082, uint32_t(5)); }); });
(void)({ const Value t154083[] = {K_71112, P15_71115, listed({listed({Value((-74.0)), Value(0.0)}), listed({Value((-74.0)), Value(88.0)}), listed({Value((-2.0)), Value(88.0)}), listed({Value((-2.0)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.34)}; call(G.wash3_2364, undefined, t154083, uint32_t(5)); });
(void)({ const Value t154084 = P15_71115; ({ const Value t154085[] = {Value(36.0), Value((-2.0)), Value(13.0), Value(76.0), R5_71118}; invoke(t154084, NM(113), SITE(104144), t154085, uint32_t(5)); }); });
(void)({ const Value t154086 = P15_71115; ({ const Value t154087[] = {({ const Value t154088 = listed({Value(39.0), Value(42.5), Value(46.0)}); ({ const Value t154089[] = {Value(function(w11452, "", 1, {}, 2))}; invoke(t154088, NM(16), SITE(104145), t154089, uint32_t(1)); }); }), listed({Value(176.0), Value(114.0), Value(94.0)}), Value(0.9)}; invoke(t154086, NM(276), SITE(104146), t154087, uint32_t(3)); }); });
(void)({ const Value t154090 = P15_71115; ({ const Value t154091[] = {Value(35.4), Value(73.0), Value(14.2), Value(11.0), W9_71117}; invoke(t154090, NM(113), SITE(104147), t154091, uint32_t(5)); }); });
{ double e_71123 = 0.0;
for (; (e_71123 < 4.0); (e_71123 = (e_71123 + 1.0))) {
(void)({ const Value t154093 = P15_71115; ({ const Value t154094[] = {listed({listed({Value((37.0 + (e_71123 * 3.0))), Value(74.0)}), listed({Value((37.0 + (e_71123 * 3.0))), Value(80.0)}), listed({Value((38.0 + (e_71123 * 3.0))), Value(81.6)}), listed({Value((39.0 + (e_71123 * 3.0))), Value(80.0)}), listed({Value((39.0 + (e_71123 * 3.0))), Value(74.0)})}), listed({Value(70.0), Value(62.0), Value(60.0)}), Value(false)}; invoke(t154093, NM(275), SITE(104148), t154094, uint32_t(3)); }); });
} }
(void)({ const Value t154095 = P15_71115; ({ const Value t154096[] = {Value(35.0), Value(84.0), Value(15.0), Value(1.4), W9_71117}; invoke(t154095, NM(113), SITE(104149), t154096, uint32_t(5)); }); });
(void)({ const Value t154097 = P15_71115; ({ const Value t154098[] = {listed({listed({Value(36.0), Value(85.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(85.0)})}), ({ const Value t154099 = P15_71115; ({ const Value t154100[] = {listed({Value(110.0), Value(142.0), Value(122.0)})}; invoke(t154099, NM(279), SITE(104150), t154100, uint32_t(1)); }); })}; invoke(t154097, NM(275), SITE(104151), t154098, uint32_t(2)); }); });
(void)({ const Value t154101[] = {K_71112, P15_71115, listed({listed({Value(36.0), Value(0.0)}), listed({Value(36.0), Value(84.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(84.0)}), listed({Value(49.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.6)}; call(G.wash3_2364, undefined, t154101, uint32_t(5)); });
(void)({ const Value t154102 = P15_71115; ({ const Value t154103[] = {Value((-34.0)), Value((-2.0)), Value(62.0), Value(21.0), W9_71117}; invoke(t154102, NM(113), SITE(104152), t154103, uint32_t(5)); }); });
(void)({ const Value t154104 = P15_71115; ({ const Value t154105[] = {Value((-34.0)), Value(9.6), Value(62.0), Value(9.4), listed({Value(226.0), Value(176.0), Value(158.0)})}; invoke(t154104, NM(113), SITE(104153), t154105, uint32_t(5)); }); });
{ double e_71124 = 0.0;
for (; (e_71124 < 13.0); (e_71124 = (e_71124 + 1.0))) {
{
double a2_71125 = ((-32.6) + (e_71124 * 4.7));
(void)({ const Value t154107 = P15_71115; ({ const Value t154108[] = {listed({listed({Value(a2_71125), Value(1.0)}), listed({Value(a2_71125), Value(5.4)}), listed({Value((a2_71125 + 1.7)), Value(7.6)}), listed({Value((a2_71125 + 3.4)), Value(5.4)}), listed({Value((a2_71125 + 3.4)), Value(1.0)})}), ({ const Value t154109 = K_71112; ({ const Value t154110[] = {({ const Value t154111 = K_71112; ({ const Value t154112[] = {({ const Value t154113 = get(K_71112, NM(192), SITE(104154)); ({ const Value t154114[] = {listed({Value(74.0), Value(70.0), Value(76.0)})}; invoke(t154113, NM(297), SITE(104155), t154114, uint32_t(1)); }); }), G.WARM4_460, Value((0.74 * num(({ const Value t154115 = get(K_71112, NM(192), SITE(104156)); ({ const Value t154116[] = {Value(0.4), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t154115, NM(132), SITE(104157), t154116, uint32_t(4)); }); }))))}; invoke(t154111, NM(264), SITE(104158), t154112, uint32_t(3)); }); })}; invoke(t154109, NM(263), SITE(104159), t154110, uint32_t(1)); }); }), Value(false)}; invoke(t154107, NM(275), SITE(104160), t154108, uint32_t(3)); }); });
if (truthy(Jmod(e_71124, 2.0))) {
(void)({ const Value t154117 = P15_71115; ({ const Value t154118[] = {listed({listed({Value((a2_71125 + 0.4)), Value(11.0)}), listed({Value((a2_71125 + 0.4)), Value(14.4)}), listed({Value((a2_71125 + 1.7)), Value(16.4)}), listed({Value((a2_71125 + 3.0)), Value(14.4)}), listed({Value((a2_71125 + 3.0)), Value(11.0)})}), ({ const Value t154119 = K_71112; ({ const Value t154120[] = {({ const Value t154121 = K_71112; ({ const Value t154122[] = {({ const Value t154123 = get(K_71112, NM(192), SITE(104161)); ({ const Value t154124[] = {listed({Value(84.0), Value(80.0), Value(86.0)})}; invoke(t154123, NM(297), SITE(104162), t154124, uint32_t(1)); }); }), G.WARM4_460, Value((0.6 * num(({ const Value t154125 = get(K_71112, NM(192), SITE(104163)); ({ const Value t154126[] = {Value(0.5), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t154125, NM(132), SITE(104164), t154126, uint32_t(4)); }); }))))}; invoke(t154121, NM(264), SITE(104165), t154122, uint32_t(3)); }); })}; invoke(t154119, NM(263), SITE(104166), t154120, uint32_t(1)); }); })}; invoke(t154117, NM(275), SITE(104167), t154118, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t154127 = P15_71115; ({ const Value t154128[] = {listed({listed({listed({Value((-34.0)), Value(8.6)}), listed({Value(28.0), Value(8.6)})}), listed({listed({Value((-34.0)), Value(9.6)}), listed({Value(28.0), Value(9.6)})})}), listed({Value(206.0), Value(186.0), Value(166.0)}), Value(1.2)}; invoke(t154127, NM(276), SITE(104168), t154128, uint32_t(3)); }); });
{ double e_71126 = 0.0;
for (; (e_71126 < 21.0); (e_71126 = (e_71126 + 1.0))) {
(void)({ const Value t154130 = P15_71115; ({ const Value t154131[] = {listed({listed({Value(((-34.0) + (e_71126 * 3.0))), Value(19.0)}), listed({Value(((-32.8) + (e_71126 * 3.0))), Value(21.4)}), listed({Value(((-31.6) + (e_71126 * 3.0))), Value(19.0)})}), W9_71117, Value(false)}; invoke(t154130, NM(275), SITE(104169), t154131, uint32_t(3)); }); });
} }
(void)({ const Value t154132[] = {K_71112, P15_71115, listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(19.0)}), listed({Value(28.0), Value(19.0)}), listed({Value(28.0), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.4)}; call(G.wash3_2364, undefined, t154132, uint32_t(5)); });
(void)({ const Value t154133[] = {K_71112, P15_71115, Value((-48.0)), Value(84.0), Value(0.3)}; call(G.pool2_2369, undefined, t154133, uint32_t(5)); });
(void)({ const Value t154134 = P15_71115; ({ const Value t154135[] = {listed({listed({Value(2.0), Value(0.4)}), listed({Value(6.0), Value(4.6)}), listed({Value(13.0), Value(7.4)}), listed({Value(20.0), Value(4.6)}), listed({Value(24.0), Value(0.4)}), listed({Value(20.0), Value(0.4)}), listed({Value(16.6), Value(3.2)}), listed({Value(13.0), Value(4.4)}), listed({Value(9.4), Value(3.2)}), listed({Value(6.0), Value(0.4)})}), W9_71117}; invoke(t154134, NM(275), SITE(104170), t154135, uint32_t(2)); }); });
(void)({ const Value t154136 = P15_71115; ({ const Value t154137[] = {Value(8.0), Value(7.0), Value(10.0), Value(3.4), W9_71117}; invoke(t154136, NM(113), SITE(104171), t154137, uint32_t(5)); }); });
{ double e_71127 = 0.0;
for (; (e_71127 < 3.0); (e_71127 = (e_71127 + 1.0))) {
(void)({ const Value t154139 = P15_71115; ({ const Value t154140[] = {listed({listed({Value((8.8 + (e_71127 * 3.0))), Value(7.2)}), listed({Value((8.8 + (e_71127 * 3.0))), Value(8.8)}), listed({Value((10.0 + (e_71127 * 3.0))), Value(9.7)}), listed({Value((11.2 + (e_71127 * 3.0))), Value(8.8)}), listed({Value((11.2 + (e_71127 * 3.0))), Value(7.2)})}), listed({Value(92.0), Value(80.0), Value(76.0)}), Value(false)}; invoke(t154139, NM(275), SITE(104172), t154140, uint32_t(3)); }); });
} }
(void)({ const Value t154141 = P15_71115; ({ const Value t154142[] = {listed({listed({Value(7.6), Value(10.2)}), listed({Value(13.0), Value(12.0)}), listed({Value(18.4), Value(10.2)})}), ({ const Value t154143 = P15_71115; ({ const Value t154144[] = {listed({Value(176.0), Value(112.0), Value(90.0)})}; invoke(t154143, NM(279), SITE(104173), t154144, uint32_t(1)); }); })}; invoke(t154141, NM(275), SITE(104174), t154142, uint32_t(2)); }); });
{ double e_71128 = 0.0;
for (; (e_71128 < 8.0); (e_71128 = (e_71128 + 1.0))) {
(void)({ const Value t154146 = P15_71115; ({ const Value t154147[] = {listed({listed({listed({Value(((-46.0) + (e_71128 * 11.4))), Value(0.0)}), listed({Value(((-46.0) + (e_71128 * 11.4))), Value(3.4)})})}), (truthy(double(i32(e_71128) & i32(1.0))) ? listed({Value(176.0), Value(60.0), Value(54.0)}) : listed({Value(70.0), Value(96.0), Value(150.0)})), Value(1.6)}; invoke(t154146, NM(276), SITE(104175), t154147, uint32_t(3)); }); });
} }
Value g_71119 = ({ const Value t154148[] = {K_71112, Value(30.0), Value(0.8), Value((num(({ const Value t154149 = T5_71114; ({ const Value t154150[] = {Value(4.0)}; invoke(t154149, NM(158), SITE(104176), t154150, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t154148, uint32_t(4)); }); double x_71120 = ((-8.0) + (num(get(g_71119, NM(7), SITE(104177))) * 0.8)); Value s2_71121 = ({ const Value t154151 = get(g_71119, NM(145), SITE(104178)); truthy(t154151) ? t154151 : Value(1.0); });
(void)({ const Value t154152 = P15_71115; ({ const Value t154153[] = {listed({listed({Value((x_71120 - (5.6 * num(s2_71121)))), Value(2.0)}), listed({Value((x_71120 - (5.0 * num(s2_71121)))), Value(0.9)}), listed({Value((x_71120 + (4.6 * num(s2_71121)))), Value(0.9)}), listed({Value((x_71120 + (5.8 * num(s2_71121)))), Value(2.6)}), listed({Value((x_71120 + (5.2 * num(s2_71121)))), Value(1.5)}), listed({Value((x_71120 - (4.6 * num(s2_71121)))), Value(1.5)})}), listed({Value(34.0), Value(32.0), Value(36.0)})}; invoke(t154152, NM(275), SITE(104179), t154153, uint32_t(2)); }); });
if (truthy(({ const bool t154155 = less(get(P15_71115, NM(265), SITE(104180)), Value(1.6), 1); !t154155 ? Value(t154155) : ({ const Value t154154[] = {K_71112}; call(G.day8_2360, undefined, t154154, uint32_t(1)); }); }))) {
{
(void)({ const Value t154156 = K_71112; ({ const Value t154157[] = {({ Value t154159 = get(i_71113, NM(78), SITE(104181)); add(t154159, Value(({ double t154158 = (x_71120 - (4.2 * num(s2_71121))); (t154158 * num(get(P15_71115, NM(145), SITE(104182)))); }))); }), Value((num(get(i_71113, NM(139), SITE(104183))) - 1.0)), made(SHAPE(1730), {s2_71121, TX(7976), TX(8031), Value(2.0), TX(6744)})}; invoke(t154156, NM(157), SITE(104184), t154157, uint32_t(3)); }); });
}
}
(void)({ const Value t154160[] = {K_71112, i_71113, Value((num(get(i_71113, NM(139), SITE(104185))) - 2.0)), listed({listed({Value((-30.0)), made(SHAPE(235), {Value(1.0), TX(950)})}), listed({Value((-28.0)), made(SHAPE(231), {Value((-1.0))})}), listed({Value(30.0), made(SHAPE(231), {Value((-1.0))})}), listed({Value(31.4), made(SHAPE(1346), {Value(1.0), TX(1291)})})})}; call(G.people4_2362, undefined, t154160, uint32_t(4)); });
for (Walk t154161(listed({Value((-52.0)), Value(40.0), Value(52.0)})); t154161.next();) { Value a2_71129 = t154161.now();
(void)({ const Value t154162[] = {P15_71115, a2_71129, Value(0.0), Value(11.0), Value(double(i32(num(a2_71129)) & i32(15.0)))}; call(G.palm2_2043, undefined, t154162, uint32_t(5)); });
}
return undefined;
}
// LIGHTS 72922
Value w11485(const Call& c) { (void)c;      
return Value(function(w11486, "", 1, {}, 2));
}
// function 74236
Value w11649(const Call& c) { (void)c;   const Value T5_72019 = c.fn->held_()[0];  Value o_72025 = c[0]; 
return ({ const Value t155816 = T5_72019; ({ const Value t155817[] = {o_72025}; invoke(t155816, NM(182), SITE(105065), t155817, uint32_t(1)); }); });
}
// picnic 74500
Value w11683(const Call& c) { Globals& G = *now_; (void)c;     Value K_72218 = c[0]; Value q2_72219 = c[1]; Value T5_72220 = c[2]; 
Value P15_72221 = ({ const Value t156479[] = {K_72218, q2_72219, T5_72220}; call(G.straight2_2436, undefined, t156479, uint32_t(3)); }); Value stone3_72222 = ({ const Value t156480 = T5_72220; ({ const Value t156481[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t156480, NM(182), SITE(105484), t156481, uint32_t(1)); }); });
(void)({ double t156482 = (num(get(q2_72219, NM(78), SITE(105485))) - 1.4); Value t156483 = add(get(q2_72219, NM(139), SITE(105486)), Value(1.0)); Value t156484 = get(q2_72219, NM(141), SITE(105487)); f2757(K_72218, TX(2112), Value(t156482), t156483, Value(4.6), t156484, Value(function(w11684, "", 1, {T5_72220}, 2)), undefined, undefined); });
(void)({ const Value t156485 = P15_72221; ({ const Value t156486[] = {Value((-0.9)), Value(0.68), Value(1.8), Value(0.13), stone3_72222}; invoke(t156485, NM(113), SITE(105488), t156486, uint32_t(5)); }); });
(void)({ const Value t156487 = P15_72221; ({ const Value t156488[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.68), stone3_72222}; invoke(t156487, NM(113), SITE(105489), t156488, uint32_t(5)); }); });
for (Walk t156489(listed({Value((-1.5)), Value(1.1)})); t156489.next();) { Value a2_72224 = t156489.now();
(void)({ const Value t156490 = P15_72221; ({ const Value t156491[] = {a2_72224, Value(0.0), Value(0.5), Value(0.42), stone3_72222}; invoke(t156490, NM(113), SITE(105490), t156491, uint32_t(5)); }); });
}
if (less(({ const Value t156492 = T5_72220; ({ const Value t156493[] = {Value(2.0)}; invoke(t156492, NM(158), SITE(105491), t156493, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t156494[] = {K_72218, ({ const Value t156495[] = {K_72218, get(q2_72219, NM(141), SITE(105492)), Value((-0.6))}; call(G.day10_2419, undefined, t156495, uint32_t(3)); }), Value(function(w11685, "", 0, {K_72218, q2_72219, T5_72220}, 2))}; call(G.show_2421, undefined, t156494, uint32_t(3)); });
}
(void)({ const Value t156496 = P15_72221; ({ const Value t156497[] = {Value(2.2), Value(0.0), Value(0.5), Value(0.9), ({ const Value t156498 = T5_72220; ({ const Value t156499[] = {listed({Value(97.0), Value(117.0), Value(83.0)})}; invoke(t156498, NM(182), SITE(105493), t156499, uint32_t(1)); }); })}; invoke(t156496, NM(113), SITE(105494), t156497, uint32_t(5)); }); });
return undefined;
}
// school 74737
Value w11714(const Call& c) { Globals& G = *now_; (void)c;     Value K_72369 = c[0]; Value i_72370 = c[1]; Value T5_72371 = c[2]; 
if (!truthy(({ const Value t156862[] = {K_72369, i_72370, Value((-40.0)), Value(40.0)}; call(G.wide2_2457, undefined, t156862, uint32_t(4)); }))) {
return undefined;
}
Value P15_72372 = ({ const Value t156863[] = {K_72369, i_72370, T5_72371}; call(G.at6_2456, undefined, t156863, uint32_t(3)); }); Value wall5_72373 = element(G.STRONG_2427, 7.0); double lit7_72374 = (num(({ const Value t156864[] = {K_72369}; call(G.lampOn2_2454, undefined, t156864, uint32_t(1)); })) * 0.3);
for (Walk t156865(listed({Value((-22.0)), Value(2.0)})); t156865.next();) { Value x_72375 = t156865.now();
{
(void)({ const Value t156866[] = {K_72369, P15_72372, get(T5_72371, NM(270), SITE(105747)), add(get(i_72370, NM(137), SITE(105748)), x_72375), made(SHAPE(1812), {x_72375, Value(19.0), Value(3.0), wall5_72373, listed({Value(150.0), Value(84.0), Value(62.0)}), Value(lit7_72374), Value(true)})}; call(G.tinhouse_6782, undefined, t156866, uint32_t(5)); });
(void)({ const Value t156867 = P15_72372; ({ const Value t156868[] = {x_72375, Value(0.0), Value(19.0), Value(0.9), ({ const Value t156869 = T5_72371; ({ const Value t156870[] = {listed({Value(84.0), Value(132.0), Value(150.0)})}; invoke(t156869, NM(270), SITE(105749), t156870, uint32_t(1)); }); }), Value(false)}; invoke(t156867, NM(113), SITE(105750), t156868, uint32_t(6)); }); });
}
}
(void)({ const Value t156871 = P15_72372; ({ const Value t156872[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(8.0)})})}), get(T5_72371, NM(49), SITE(105751)), Value(1.2)}; invoke(t156871, NM(276), SITE(105752), t156872, uint32_t(3)); }); });
{
double w_72376 = (num(get(K_72369, NM(154), SITE(105753))) * 3.0); Value l_72377 = listed({listed({Value(24.0), Value(7.9)})});
{ double e_72378 = 0.0;
for (; (e_72378 <= 6.0); (e_72378 = (e_72378 + 1.0))) {
(void)({ const Value t156874 = l_72377; ({ const Value t156875[] = {listed({Value((24.0 + (e_72378 * 0.45))), Value((7.8 + (0.16 * std::sin((w_72376 - e_72378)))))})}; invoke(t156874, NM(2), SITE(105754), t156875, uint32_t(1)); }); });
} }
{ double e_72379 = 6.0;
for (; (e_72379 >= 0.0); (e_72379 = (e_72379 - 1.0))) {
(void)({ const Value t156877 = l_72377; ({ const Value t156878[] = {listed({Value((24.0 + (e_72379 * 0.45))), Value((6.4 + (0.16 * std::sin((w_72376 - e_72379)))))})}; invoke(t156877, NM(2), SITE(105755), t156878, uint32_t(1)); }); });
} }
(void)({ const Value t156879 = P15_72372; ({ const Value t156880[] = {l_72377, ({ const Value t156881 = T5_72371; ({ const Value t156882[] = {listed({Value(228.0), Value(170.0), Value(62.0)})}; invoke(t156881, NM(270), SITE(105756), t156882, uint32_t(1)); }); })}; invoke(t156879, NM(275), SITE(105757), t156880, uint32_t(2)); }); });
}
if (less(({ const Value t156883 = T5_72371; ({ const Value t156884[] = {Value(2.0)}; invoke(t156883, NM(158), SITE(105758), t156884, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t156885 = P15_72372; ({ const Value t156886[] = {TX(8136), Value(11.5), Value(3.2), Value(1.05), ({ const Value t156887 = K_72369; ({ const Value t156888[] = {G.WHITE11_2424, Value(0.85)}; invoke(t156887, NM(263), SITE(105759), t156888, uint32_t(2)); }); })}; invoke(t156885, NM(39), SITE(105760), t156886, uint32_t(5)); }); });
}
(void)f2751(K_72369, P15_72372, get(T5_72371, NM(270), SITE(105761)), (-25.0), 0.8);
(void)({ double t156889 = (num(get(i_72370, NM(78), SITE(105762))) - 1.4); double t156890 = (num(get(i_72370, NM(139), SITE(105763))) - 3.0); Value t156891 = get(i_72370, NM(137), SITE(105764)); f2757(K_72369, TX(2059), Value(t156889), Value(t156890), Value(7.0), t156891, get(T5_72371, NM(270), SITE(105765)), undefined, undefined); });
(void)({ const Value t156892[] = {K_72369, ({ const Value t156893[] = {K_72369, get(i_72370, NM(137), SITE(105766)), Value(1.4)}; call(G.day10_2419, undefined, t156893, uint32_t(3)); }), Value(function(w11715, "", 0, {K_72369, i_72370}, 2))}; call(G.show_2421, undefined, t156892, uint32_t(3)); });
return undefined;
}
// function 75020
Value w11745(const Call& c) { (void)c;   const Value K_72528 = c.fn->held_()[0]; const Value i_72529 = c.fn->held_()[1];   
{ double j_72543 = 0.0;
for (; (j_72543 < 15.0); (j_72543 = (j_72543 + 1.0))) {
{
double u_72544 = ({ double t157510 = (num(get(K_72528, NM(154), SITE(106220))) * 0.05); (t157510 + (j_72543 * 1.3)); }); bool w_72545 = (Jmod(j_72543, 3.0) == 0.0); double X_72546 = (({ double t157511 = (num(get(i_72529, NM(78), SITE(106221))) - 19.0); (t157511 + (j_72543 * 2.6)); }) + (w_72545 ? (2.6 * std::sin(u_72544)) : 0.0));
(void)({ const Value t157512 = K_72528; ({ const Value t157513[] = {Value(X_72546), Value(({ double t157514 = (num(get(i_72529, NM(139), SITE(106222))) - 1.2); (t157514 - (0.4 * Jmod(j_72543, 3.0))); })), ({ Obj* t157515 = object(6); copyInto(t157515, ({ const Value t157516 = K_72528; ({ const Value t157517[] = {Value(Jmod(num(({ Value t157518 = get(i_72529, NM(137), SITE(106223)); add(t157518, Value(j_72543)); })), 97.0))}; invoke(t157516, NM(379), SITE(106224), t157517, uint32_t(1)); }); })); t157515->put(NM(145), Value(((std::cos(u_72544) > 0.0) ? 1.0 : (-1.0)))); t157515->put(NM(142), (w_72545 ? Value(((2.6 * std::sin(u_72544)) / 0.23)) : ({ 0.0; undefined; }))); t157515->put(NM(164), Value(((Jmod(j_72543, 6.0) == 5.0) ? 0.66 : 1.0))); t157515->put(NM(104), Value(((Jmod(j_72543, 4.0) == 1.0) ? 2.0 : 0.0))); t157515->put(NM(105), TX(2056)); Value{t157515}; })}; invoke(t157512, NM(157), SITE(106225), t157513, uint32_t(3)); }); });
}
} }
return undefined;
}
// top3 75097
double f11752(double a2_72608, double h4_72600, Value i_72591) { Globals& G = *now_; 
return ((h4_72600 * (1.0 - (0.28 * Jpow(std::fabs(a2_72608), 1.6)))) + (6.0 * num(({ const Value t157763[] = {get(i_72591, NM(137), SITE(106414)), Value(3.0), Value((a2_72608 * 5.0))}; call(G.noise_261, undefined, t157763, uint32_t(3)); }))));
}
// up6 75855
Value f11803(Value K2_72875, Value X_72876, Value z_72877, Value go4_72878) { 
const Value t158543 = K2_72875; needObject(t158543); Value c2_72879 = get(t158543, NM(160), SITE(106904)); double d_72880 = (less(z_72877, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t158552 = ({ const Value t158544 = K2_72875; ({ const Value t158545[] = {({ const Value t158546 = get(K2_72875, NM(150), SITE(106905)); ({ const Value t158547[] = {X_72876}; invoke(t158546, NM(42), SITE(106906), t158547, uint32_t(1)); }); }), z_72877}; invoke(t158544, NM(324), SITE(106907), t158545, uint32_t(2)); }); }); (num(t158552) - num(({ const Value t158548 = K2_72875; ({ const Value t158549[] = {({ const Value t158550 = get(K2_72875, NM(79), SITE(106908)); ({ const Value t158551[] = {X_72876, z_72877}; invoke(t158550, NM(54), SITE(106909), t158551, uint32_t(2)); }); }), z_72877}; invoke(t158548, NM(324), SITE(106910), t158549, uint32_t(2)); }); }))); })));
if ((d_72880 > (-1.0))) {
return call(go4_72878, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t158553 = c2_72879; invoke(t158553, NM(35), SITE(106911), nullptr, uint32_t(0)); });
(void)({ const Value t158554 = c2_72879; ({ const Value t158555[] = {Value(0.0), Value(d_72880)}; invoke(t158554, NM(201), SITE(106912), t158555, uint32_t(2)); }); });
(void)call(go4_72878, undefined, nullptr, uint32_t(0));
(void)({ const Value t158556 = c2_72879; invoke(t158556, NM(40), SITE(106913), nullptr, uint32_t(0)); });
return undefined;
}
// tuft2 76011
Value w11821(const Call& c) { (void)c;     Value S37_72925 = c[0]; Value x_72926 = c[1]; Value y_72927 = c[2]; 
return ({ const Value t158655 = get(S37_72925, NM(794), SITE(106959)); ({ const Value t158656[] = {listed({listed({Value((num(x_72926) - 0.16)), y_72927}), listed({Value((num(x_72926) - 0.3)), add(y_72927, Value(0.3))}), listed({Value((num(x_72926) - 0.08)), add(y_72927, Value(0.22))}), listed({x_72926, add(y_72927, Value(0.42))}), listed({add(x_72926, Value(0.1)), add(y_72927, Value(0.22))}), listed({add(x_72926, Value(0.3)), add(y_72927, Value(0.3))}), listed({add(x_72926, Value(0.16)), y_72927})}), ({ const Value t158657 = S37_72925; ({ const Value t158658[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; invoke(t158657, NM(270), SITE(106960), t158658, uint32_t(1)); }); }), Value(false)}; invoke(t158655, NM(275), SITE(106961), t158656, uint32_t(3)); }); });
}
// function 76284
Value w11863(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_73054 = c.fn->held_()[0]; const Value P15_73055 = c.fn->held_()[1]; const Value mat5_73056 = c.fn->held_()[2];   
{ double e_73057 = 0.0;
for (; (e_73057 < 7.0); (e_73057 = (e_73057 + 1.0))) {
{
double x_73058 = ((-1.5) + (e_73057 * 0.5)); Value q2_73059 = ({ Value t159093 = G.SPICE_2489; element(t159093, Jmod(double(i32(num(({ double t159092 = e_73057; add(Value(t159092), get(S37_73054, NM(141), SITE(107212))); }))) & i32(15.0)), 5.0)); });
(void)({ const Value t159094 = P15_73055; ({ const Value t159095[] = {listed({listed({Value((x_73058 - 0.22)), Value(0.62)}), listed({Value(x_73058), Value(1.12)}), listed({Value((x_73058 + 0.22)), Value(0.62)})}), ({ const Value t159096[] = {q2_73059}; call(mat5_73056, undefined, t159096, uint32_t(1)); })}; invoke(t159094, NM(275), SITE(107213), t159095, uint32_t(2)); }); });
(void)({ const Value t159097 = P15_73055; ({ const Value t159098[] = {listed({listed({Value((x_73058 - 0.24)), Value(0.6)}), listed({Value((x_73058 - 0.24)), Value(0.72)}), listed({Value((x_73058 + 0.24)), Value(0.72)}), listed({Value((x_73058 + 0.24)), Value(0.6)})}), ({ const Value t159099[] = {listed({Value(206.0), Value(190.0), Value(156.0)})}; call(mat5_73056, undefined, t159099, uint32_t(1)); }), Value(false)}; invoke(t159097, NM(275), SITE(107214), t159098, uint32_t(3)); }); });
}
} }
{ double e_73060 = 0.0;
for (; (e_73060 < 4.0); (e_73060 = (e_73060 + 1.0))) {
(void)({ double t159103 = ((-1.4) + (e_73060 * 0.9)); f2825(S37_73054, t159103, ({ Value t159102 = G.SPICE_2489; element(t159102, Jmod(double(i32(num(({ double t159101 = (e_73060 * 2.0); add(Value(t159101), get(S37_73054, NM(141), SITE(107215))); }))) & i32(15.0)), 5.0)); }), 0.6, 0.42); });
} }
return undefined;
}
// function 76368
Value w11873(const Call& c) { (void)c;   const Value K_73090 = c.fn->held_()[0]; const Value S37_73087 = c.fn->held_()[1];   
(void)({ const Value t159225 = K_73090; ({ const Value t159226[] = {made(SHAPE(462), {TX(2048), add(get(S37_73087, NM(114), SITE(107282)), Value(0.3)), Value(1.0), Value(0.0), Value(1.8), TX(2049), Value(0.0), Value(1.0), Value(true)}), get(S37_73087, NM(139), SITE(107283)), get(get(K_73090, NM(150), SITE(107284)), NM(42), SITE(107285))}; invoke(t159225, NM(1513), SITE(107286), t159226, uint32_t(3)); }); });
(void)({ const Value t159227 = S37_73087; ({ const Value t159228[] = {Value(1.6), made(SHAPE(1828), {Value(0.2), TX(951), Value((-1.0))})}; invoke(t159227, NM(157), SITE(107287), t159228, uint32_t(2)); }); });
return undefined;
}
// function 76456
Value w11880(const Call& c) { (void)c;   const Value K_73102 = c.fn->held_()[0]; const Value i_73103 = c.fn->held_()[1]; const Value z_73106 = c.fn->held_()[2]; const Value P15_73108 = c.fn->held_()[3]; const Value mat5_73107 = c.fn->held_()[4];   
{ Box* e_73114 = box(Value(0.0));
for (bool t159277 = false;; t159277 = true) { if (t159277) { e_73114 = box(e_73114->v); (e_73114->v = Value((num(e_73114->v) + 1.0)));
 } if (!less(e_73114->v, Value(4.0), 0)) break;
(void)({ const Value t159278 = K_73102; ({ const Value t159279[] = {made(SHAPE(1647), {Value(({ double t159280 = (num(get(i_73103, NM(78), SITE(107321))) - 17.0); (t159280 + (num(e_73114->v) * 11.0)); })), Value(({ double t159281 = (num(z_73106) - 1.2); (t159281 - (0.5 * double(i32(num(e_73114->v)) & i32(1.0)))); })), Value(double(i32(num(({ Value t159282 = get(i_73103, NM(137), SITE(107322)); add(t159282, Value((num(e_73114->v) * 13.0))); }))) & i32(4095.0))), Value(function(w11881, "r", 1, {i_73103, Value(reinterpret_cast<uint64_t>(e_73114), 0)}, 2))}), (equal(e_73114->v, Value(2.0)) ? TX(1564) : TX(1019)), made(SHAPE(1311), {Value(5.0), Value(9.0)})}; invoke(t159278, NM(1485), SITE(107323), t159279, uint32_t(3)); }); });
} }
{ double e_73116 = 0.0;
for (; (e_73116 < 13.0); (e_73116 = (e_73116 + 1.0))) {
{
bool w_73117 = (Jmod(e_73116, 4.0) == 0.0); double u_73118 = ({ double t159284 = (num(get(K_73102, NM(154), SITE(107324))) * 0.12); (t159284 + (e_73116 * 1.7)); });
(void)({ const Value t159285 = K_73102; ({ const Value t159286[] = {Value((({ double t159287 = (num(get(i_73103, NM(78), SITE(107325))) - 22.0); (t159287 + (e_73116 * 3.6)); }) + (w_73117 ? (1.5 * std::sin(u_73118)) : 0.0))), Value(({ double t159288 = (num(z_73106) - 2.4); (t159288 - (0.4 * Jmod(e_73116, 3.0))); })), ({ Obj* t159289 = object(7); copyInto(t159289, ({ const Value t159290 = K_73102; ({ const Value t159291[] = {Value(double(i32(num(({ Value t159292 = get(i_73103, NM(137), SITE(107326)); add(t159292, Value(e_73116)); }))) & i32(1023.0)))}; invoke(t159290, NM(379), SITE(107327), t159291, uint32_t(1)); }); })); t159289->put(NM(145), Value(((std::cos(u_73118) > 0.0) ? 1.0 : (-1.0)))); t159289->put(NM(142), (w_73117 ? Value(((1.5 * std::sin(u_73118)) / 0.23)) : ({ 0.0; undefined; }))); t159289->put(NM(58), ((Jmod(e_73116, 3.0) == 1.0) ? TX(1266) : ({ 0.0; undefined; }))); t159289->put(NM(104), Value((truthy(Jmod(e_73116, 3.0)) ? 2.0 : 0.0))); t159289->put(NM(105), ({ Value t159293 = listed({TX(2056), TX(746), TX(8171)}); element(t159293, Jmod(e_73116, 3.0)); })); t159289->put(NM(144), ((Jmod(e_73116, 5.0) == 2.0) ? TX(68) : TX(70))); Value{t159289}; })}; invoke(t159285, NM(157), SITE(107328), t159286, uint32_t(3)); }); });
}
} }
(void)({ const Value t159294 = P15_73108; ({ const Value t159295[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.2)), Value(0.4)}), listed({Value((-2.4)), Value(0.4)}), listed({Value((-2.6)), Value(0.0)})}), ({ const Value t159296[] = {listed({Value(128.0), Value(138.0), Value(142.0)})}; call(mat5_73107, undefined, t159296, uint32_t(1)); })}; invoke(t159294, NM(275), SITE(107329), t159295, uint32_t(2)); }); });
(void)({ const Value t159297 = P15_73108; ({ const Value t159298[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.4), Value(0.8)}), listed({Value(11.0), Value(0.9)}), listed({Value(11.6), Value(0.0)})}), ({ const Value t159299[] = {listed({Value(126.0), Value(145.0), Value(92.0)})}; call(mat5_73107, undefined, t159299, uint32_t(1)); })}; invoke(t159297, NM(275), SITE(107330), t159298, uint32_t(2)); }); });
return undefined;
}
// mid3 76859
Value w11933(const Call& c) { (void)c;     Value f3_73418 = c[0]; 
return Value(function(w11934, "", 1, {f3_73418}, 2));
}
// jungle 76866
Value w11939(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159828[] = {Value(8.0), ({ const Value t159829[] = {G.jungle_2533}; call(G.mid3_2542, undefined, t159829, uint32_t(1)); })}; call(G.set7_2521, undefined, t159828, uint32_t(2)); });
}
// sheen 76887
Value w11955(const Call& c) { Globals& G = *now_; (void)c;     Value K_73429 = c[0]; 
const Value t159859 = K_73429; needObject(t159859); Value c2_73430 = get(t159859, NM(160), SITE(107568)); Value L3_73431 = get(t159859, NM(192), SITE(107569)); Value css12_73432 = get(t159859, NM(263), SITE(107570)); Value mixc17_73433 = get(t159859, NM(264), SITE(107571));
if (truthy(get(K_73429, NM(3104), SITE(107572)))) {
return get(K_73429, NM(3104), SITE(107573));
}
double w_73434 = ({ Value t159860 = get(K_73429, NM(327), SITE(107574)); (num(t159860) - num(get(get(K_73429, NM(113), SITE(107575)), NM(7), SITE(107576)))); }); Value o_73435 = (less(get(get(get(K_73429, NM(347), SITE(107585)), NM(292), SITE(107586)), NM(350), SITE(107587)), Value((-0.03)), 1) ? get(get(K_73429, NM(347), SITE(107577)), NM(292), SITE(107578)) : ((less(get(get(get(K_73429, NM(347), SITE(107581)), NM(351), SITE(107582)), NM(350), SITE(107583)), Value(0.0), 1) && less(get(L3_73431, NM(352), SITE(107584)), Value(0.4), 1)) ? get(get(K_73429, NM(347), SITE(107579)), NM(351), SITE(107580)) : null)); Value base10_73436 = ({ const Value t159861[] = {({ const Value t159862[] = {get(L3_73431, NM(303), SITE(107588)), get(L3_73431, NM(13), SITE(107589)), Value(0.3)}; call(mixc17_73433, undefined, t159862, uint32_t(3)); }), ({ const Value t159863 = L3_73431; ({ const Value t159864[] = {listed({Value(112.0), Value(104.0), Value(84.0)})}; invoke(t159863, NM(297), SITE(107590), t159864, uint32_t(1)); }); }), Value(0.16)}; call(mixc17_73433, undefined, t159861, uint32_t(3)); });
double d_73437 = (truthy(o_73435) ? ({ Value t159867 = get(o_73435, NM(353), SITE(107591)); (num(t159867) - (num(({ const Value t159865 = get(K_73429, NM(150), SITE(107592)); ({ const Value t159866[] = {get(K_73429, NM(78), SITE(107593))}; invoke(t159865, NM(438), SITE(107594), t159866, uint32_t(1)); }); })) - (M_PI / 2.0))); }) : 9.0);
(void)(d_73437 = ({ double t159870 = d_73437; (t159870 - ({ double t159869 = G.TAU40_2502; (t159869 * Jround(({ double t159868 = d_73437; (t159868 / G.TAU40_2502); }))); })); }));
if ((std::fabs(d_73437) > 1.2)) {
return ({ const Value t159872 = ({ const Value t159871[] = {base10_73436}; call(css12_73432, undefined, t159871, uint32_t(1)); }); set(K_73429, NM(3104), t159872, SITE(107595)); t159872; });
}
Value x_73438 = ({ Value t159875 = add(get(get(K_73429, NM(113), SITE(107596)), NM(7), SITE(107597)), Value((w_73434 / 2.0))); add(t159875, Value(({ Value t159874 = get(K_73429, NM(202), SITE(107598)); (num(t159874) * std::tan(num(({ const Value t159873[] = {Value(d_73437), Value((-1.2)), Value(1.2)}; call(G.clamp4_256, undefined, t159873, uint32_t(3)); })))); }))); }); Value g_73439 = ({ const Value t159876 = c2_73430; ({ const Value t159877[] = {Value((num(x_73438) - 170.0)), Value(0.0), add(x_73438, Value(170.0)), Value(0.0)}; invoke(t159876, NM(295), SITE(107599), t159877, uint32_t(4)); }); }); double a2_73440 = ({ double t159878 = (1.0 - (0.9 * num(get(get(K_73429, NM(151), SITE(107600)), NM(207), SITE(107601))))); (t159878 * (equal(o_73435, get(get(K_73429, NM(347), SITE(107604)), NM(292), SITE(107605))) ? (0.3 + (0.6 * num(get(L3_73431, NM(1355), SITE(107602))))) : (0.4 * num(get(o_73435, NM(225), SITE(107603)))))); }); Value hot3_73441 = (equal(o_73435, get(get(K_73429, NM(347), SITE(107608)), NM(292), SITE(107609))) ? ({ const Value t159879[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), get(L3_73431, NM(240), SITE(107606)), get(L3_73431, NM(1355), SITE(107607))}; call(mixc17_73433, undefined, t159879, uint32_t(3)); }) : listed({Value(200.0), Value(214.0), Value(230.0)}));
(void)({ const Value t159880 = g_73439; ({ const Value t159881[] = {Value(0.0), ({ const Value t159882[] = {base10_73436}; call(css12_73432, undefined, t159882, uint32_t(1)); })}; invoke(t159880, NM(45), SITE(107610), t159881, uint32_t(2)); }); });
(void)({ const Value t159883 = g_73439; ({ const Value t159884[] = {Value(0.36), ({ const Value t159885[] = {({ const Value t159886[] = {base10_73436, hot3_73441, Value((a2_73440 * 0.3))}; call(mixc17_73433, undefined, t159886, uint32_t(3)); })}; call(css12_73432, undefined, t159885, uint32_t(1)); })}; invoke(t159883, NM(45), SITE(107611), t159884, uint32_t(2)); }); });
(void)({ const Value t159887 = g_73439; ({ const Value t159888[] = {Value(0.5), ({ const Value t159889[] = {({ const Value t159890[] = {base10_73436, hot3_73441, Value(a2_73440)}; call(mixc17_73433, undefined, t159890, uint32_t(3)); })}; call(css12_73432, undefined, t159889, uint32_t(1)); })}; invoke(t159887, NM(45), SITE(107612), t159888, uint32_t(2)); }); });
(void)({ const Value t159891 = g_73439; ({ const Value t159892[] = {Value(0.64), ({ const Value t159893[] = {({ const Value t159894[] = {base10_73436, hot3_73441, Value((a2_73440 * 0.3))}; call(mixc17_73433, undefined, t159894, uint32_t(3)); })}; call(css12_73432, undefined, t159893, uint32_t(1)); })}; invoke(t159891, NM(45), SITE(107613), t159892, uint32_t(2)); }); });
(void)({ const Value t159895 = g_73439; ({ const Value t159896[] = {Value(1.0), ({ const Value t159897[] = {base10_73436}; call(css12_73432, undefined, t159897, uint32_t(1)); })}; invoke(t159895, NM(45), SITE(107614), t159896, uint32_t(2)); }); });
return ({ const Value t159898 = g_73439; set(K_73429, NM(3104), t159898, SITE(107615)); t159898; });
}
// function 77976
Value w11997(const Call& c) { (void)c;   const double a2_73849 = num(c.fn->held_()[0]); const double w_73851 = num(c.fn->held_()[1]); const double h4_73850 = num(c.fn->held_()[2]);  Value u2_73852 = c[0]; 
return listed({listed({Value((a2_73849 - (w_73851 * 0.56))), Value((4.0 + ((h4_73850 - 4.0) * num(u2_73852))))}), listed({Value((a2_73849 + (w_73851 * 0.56))), Value((4.6 + ((h4_73850 - 4.0) * num(u2_73852))))})});
}
// planters 78459
Value w12035(const Call& c) { Globals& G = *now_; (void)c;     Value K_74201 = c[0]; Value q2_74202 = c[1]; Value T5_74203 = c[2]; 
Value k_74204 = element(f2850(({ const Value t162173[] = {K_74201}; call(G.dayOf_2511, undefined, t162173, uint32_t(1)); }), undefined), 0.0); bool gold2_74205 = (equal(k_74204, TX(2064)) || equal(k_74204, TX(2065))); double n3_74206 = (4.0 + double(i32((num(({ const Value t162174 = T5_74203; ({ const Value t162175[] = {Value(1.0)}; invoke(t162174, NM(158), SITE(109112), t162175, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_74207 = 0.0;
for (; (j_74207 < n3_74206); (j_74207 = (j_74207 + 1.0))) {
{
Value X_74208 = ({ Value t162180 = ({ Value t162177 = get(q2_74202, NM(78), SITE(109113)); add(t162177, Value(((j_74207 - (n3_74206 / 2.0)) * 2.4))); }); add(t162180, Value((0.5 * num(({ const Value t162178 = T5_74203; ({ const Value t162179[] = {Value((3.0 + j_74207))}; invoke(t162178, NM(158), SITE(109114), t162179, uint32_t(1)); }); }))))); }); bool up6_74209 = (std::sin(({ double t162181 = (num(get(K_74201, NM(154), SITE(109115))) * 0.21); (t162181 + (j_74207 * 1.9)); })) > 0.82);
(void)({ const Value t162182[] = {K_74201, X_74208, ({ Value t162183 = get(q2_74202, NM(139), SITE(109116)); add(t162183, Value(double(i32(j_74207) & i32(1.0)))); }), Value(({ double t162184 = (num(get(q2_74202, NM(141), SITE(109117))) * 3.0); (t162184 + j_74207); })), made(SHAPE(1711), {(up6_74209 ? TX(70) : TX(951)), Value((truthy(Jmod(j_74207, 3.0)) ? 1.0 : (-1.0))), Value(0.97)})}; call(G.farmer_2562, undefined, t162182, uint32_t(5)); });
const Value t162186 = listOf(({ const Value t162185[] = {K_74201, add(X_74208, Value(0.9)), get(q2_74202, NM(139), SITE(109118))}; call(G.foot4_2560, undefined, t162185, uint32_t(3)); })); Value x_74210 = element(t162186, 0.0); Value y_74211 = element(t162186, 1.0); Value m3_74212 = element(t162186, 2.0); Value P15_74213 = ({ const Value t162187[] = {K_74201, x_74210, y_74211, m3_74212, get(T5_74203, NM(269), SITE(109119))}; call(G.pen5_2513, undefined, t162187, uint32_t(5)); });
if ((less(m3_74212, Value(3.0), 1) && (Jmod(j_74207, 2.0) == 0.0))) {
(void)({ const Value t162188 = P15_74213; ({ const Value t162189[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value((-0.04)), Value(0.3)}), listed({Value((-0.24)), Value(0.56)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.24), Value(0.56)}), listed({Value(0.06), Value(0.3)}), listed({Value(0.16), Value(0.0)})}), ({ const Value t162190 = T5_74203; ({ const Value t162191[] = {(gold2_74205 ? listed({Value(208.0), Value(172.0), Value(84.0)}) : listed({Value(133.0), Value(158.0), Value(93.0)}))}; invoke(t162190, NM(182), SITE(109120), t162191, uint32_t(1)); }); })}; invoke(t162188, NM(275), SITE(109121), t162189, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// function 79051
Value w12070(const Call& c) { (void)c;   const Value a2_74481 = c.fn->held_()[0];  const Value t162967 = listOf(c[0]); Value x_74483 = element(t162967, 0.0); Value y_74484 = element(t162967, 1.0); 
return listed({({ Value t162968 = add(a2_74481, Value(0.1)); add(t162968, Value((num(x_74483) * 3.4))); }), Value((0.5 + (num(y_74484) * 3.2)))});
}
// shade 79053
Value w12071(const Call& c) { (void)c;      
return undefined;
}
// oilpalm 79187
Value w12082(const Call& c) { Globals& G = *now_; (void)c;     Value s2_74536 = c[0]; 
Value bark2_74537 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.042)), Value(0.3)}), listed({Value((-0.052)), Value(0.46)}), listed({Value(0.052), Value(0.46)}), listed({Value(0.042), Value(0.3)}), listed({Value(0.05), Value(0.0)})}); Value m3_74538 = listed({bark2_74537});
{ double i_74540 = 0.0;
for (; (i_74540 < 13.0); (i_74540 = (i_74540 + 1.0))) {
{
double u_74541 = (i_74540 / 12.0); Value a2_74542 = ({ Value t163084 = ({ const Value t163082[] = {Value((-0.2)), Value((M_PI + 0.2)), Value(u_74541)}; call(G.mix3_257, undefined, t163082, uint32_t(3)); }); add(t163084, Value((0.1 * (num(({ const Value t163083[] = {s2_74536, Value(i_74540)}; call(G.hash_260, undefined, t163083, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t163085 = m3_74538; ({ const Value t163086[] = {({ const Value t163087[] = {Value(0.0), Value(0.48), a2_74542, Value((0.5 + (0.08 * num(({ const Value t163088[] = {s2_74536, Value(i_74540), Value(2.0)}; call(G.hash_260, undefined, t163088, uint32_t(3)); }))))), Value((0.16 + (0.22 * std::fabs(std::cos(num(a2_74542)))))), Value(0.055), Value(4.0)}; call(G.frond_2528, undefined, t163087, uint32_t(7)); })}; invoke(t163085, NM(2), SITE(109786), t163086, uint32_t(1)); }); });
}
} }
Value g_74539 = ({ const Value t163089[] = {m3_74538}; call(G.many3_2523, undefined, t163089, uint32_t(1)); });
(void)({ const Value t163090 = bark2_74537; set(g_74539, NM(230), t163090, SITE(109787)); t163090; });
(void)({ const double t163091 = 14.0; set(g_74539, NM(1459), Value(t163091), SITE(109788)); t163091; });
(void)({ const Value t163092 = listed({listed({Value((-0.04)), Value(0.0)}), listed({Value((-0.04)), Value(0.4)}), listed({Value((-0.5)), Value(0.34)}), listed({Value((-0.42)), Value(0.62)}), listed({Value((-0.2)), Value(0.84)}), listed({Value(0.0), Value(0.98)}), listed({Value(0.2), Value(0.84)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.5), Value(0.34)}), listed({Value(0.04), Value(0.4)}), listed({Value(0.04), Value(0.0)})}); set(g_74539, NM(363), t163092, SITE(109789)); t163092; });
return g_74539;
}
// plain3 79232
Value w12092(const Call& c) { Globals& G = *now_; (void)c;     Value X_74579 = c[0]; Value z_74580 = c[1]; Value base10_74581 = c[2]; Value k_74582 = c[3]; Value sd_74583 = c[4]; 
double n3_74584 = ({ double t163143 = (num(({ const Value t163141[] = {sd_74583, k_74582, Value((num(X_74579) / ((num(z_74580) * 0.4) + 220.0)))}; call(G.noise_261, undefined, t163141, uint32_t(3)); })) * 0.7); (t163143 + (num(({ const Value t163142[] = {sd_74583, add(k_74582, Value(40.0)), Value((num(X_74579) / ((num(z_74580) * 0.14) + 60.0)))}; call(G.noise_261, undefined, t163142, uint32_t(3)); })) * 0.3)); }); double r_74585 = (1.06 - Jhypot(num(({ const Value t163144[] = {sd_74583, add(k_74582, Value(100.0)), Value((num(X_74579) / ((num(z_74580) * 0.3) + 800.0)))}; call(G.noise_261, undefined, t163144, uint32_t(3)); })), 0.16));
return Value(({ double t163145 = ((num(base10_74581) - 0.8) + ((Jmin(num(z_74580), 900.0) * 0.004) * n3_74584)); (t163145 + (less(z_74580, Value(5000.0), 0) ? 0.0 : ((less(z_74580, Value(9000.0), 0) ? 90.0 : (less(z_74580, Value(20000.0), 0) ? 330.0 : 720.0)) * ((0.2 + ((0.6 * r_74585) * r_74585)) + (0.3 * n3_74584))))); }));
}
// function 80813
Value w12183(const Call& c) { (void)c;     Value e_75350 = c[0]; 
return listed({listed({Value((0.5 + (num(e_75350) * 0.12))), Value(1.2)}), listed({Value((0.6 + (num(e_75350) * 0.12))), Value(2.1)})});
}
// berg 81002
Value w12210(const Call& c) { Globals& G = *now_; (void)c;     Value X_75505 = c[0]; Value z_75506 = c[1]; Value base10_75507 = c[2]; Value k_75508 = c[3]; Value sd_75509 = c[4]; 
Value n3_75510 = ({ const Value t165773[] = {sd_75509, k_75508, X_75505, z_75506}; call(G.roll_2634, undefined, t165773, uint32_t(4)); }); double off3_75511 = Jmax(0.0, (num(z_75506) - 45.0)); Value a2_75512 = ({ const Value t165774[] = {sd_75509, k_75508, Value((num(X_75505) / ((num(z_75506) * 0.3) + 420.0)))}; call(G.ridge4_2635, undefined, t165774, uint32_t(3)); }); Value low9_75513 = ({ Value t165776 = add(base10_75507, Value(((num(({ const Value t165775[] = {Value(off3_75511), Value(10.0), Value(260.0)}; call(G.ease_259, undefined, t165775, uint32_t(3)); })) * 9.0) * num(n3_75510)))); add(t165776, Value(((Jmin(off3_75511, 2600.0) * 0.06) * num(add(Value((0.4 + (1.3 * num(a2_75512)))), n3_75510))))); });
if (less(z_75506, Value(2600.0), 0)) {
return low9_75513;
}
Value cut3_75514 = ({ const Value t165777[] = {sd_75509, add(k_75508, Value(300.0)), Value((num(X_75505) / ((num(z_75506) * 0.07) + 260.0)))}; call(G.noise_261, undefined, t165777, uint32_t(3)); }); double top3_75515 = (less(z_75506, Value(20000.0), 1) ? 1500.0 : 1250.0);
return add(low9_75513, ({ const Value t165778[] = {Value((150.0 * num(a2_75512))), Value((top3_75515 * ({ double t165783 = ({ double t165781 = (0.8 + (0.16 * num(({ const Value t165779[] = {cut3_75514, Value((-0.2)), Value(0.1)}; call(G.ease_259, undefined, t165779, uint32_t(3)); })))); (t165781 + (0.12 * num(({ const Value t165780[] = {cut3_75514, Value(0.24), Value(0.38)}; call(G.ease_259, undefined, t165780, uint32_t(3)); })))); }); (t165783 - (0.3 * num(({ const Value t165782[] = {Value((-num(cut3_75514))), Value(0.28), Value(0.5)}; call(G.ease_259, undefined, t165782, uint32_t(3)); })))); }))), ({ const Value t165784[] = {Value(std::log(num(z_75506))), Value(std::log(2600.0)), Value(std::log(6200.0))}; call(G.ease_259, undefined, t165784, uint32_t(3)); })}; call(G.mix3_257, undefined, t165778, uint32_t(3)); }));
}
// clovemats 82310
Value w12306(const Call& c) { Globals& G = *now_; (void)c;     Value K_76176 = c[0]; Value q2_76177 = c[1]; Value T5_76178 = c[2]; 
Value P15_76179 = ({ const Value t167836[] = {K_76176, get(T5_76178, NM(7), SITE(112597)), get(T5_76178, NM(8), SITE(112598)), get(T5_76178, NM(265), SITE(112599)), get(T5_76178, NM(269), SITE(112600))}; call(G.pen5_2513, undefined, t167836, uint32_t(5)); }); Value f3_76180 = get(T5_76178, NM(182), SITE(112601));
{ double e_76181 = 0.0;
for (; (e_76181 < 4.0); (e_76181 = (e_76181 + 1.0))) {
{
double a2_76182 = ((-5.0) + (e_76181 * 2.7));
(void)({ const Value t167838 = P15_76179; ({ const Value t167839[] = {listed({listed({Value(a2_76182), Value(0.0)}), listed({Value((a2_76182 + 0.5)), Value(0.34)}), listed({Value((a2_76182 + 2.7)), Value(0.34)}), listed({Value((a2_76182 + 2.3)), Value(0.0)})}), ({ const Value t167840[] = {listed({Value(206.0), Value(184.0), Value(134.0)})}; call(f3_76180, undefined, t167840, uint32_t(1)); })}; invoke(t167838, NM(275), SITE(112602), t167839, uint32_t(2)); }); });
(void)({ const Value t167841 = P15_76179; ({ const Value t167842[] = {listed({listed({Value((a2_76182 + 0.3)), Value(0.06)}), listed({Value((a2_76182 + 0.62)), Value(0.28)}), listed({Value((a2_76182 + 2.4)), Value(0.28)}), listed({Value((a2_76182 + 2.1)), Value(0.06)})}), ({ const Value t167843[] = {({ Value t167845 = listed({listed({Value(122.0), Value(58.0), Value(44.0)}), listed({Value(176.0), Value(88.0), Value(54.0)}), listed({Value(92.0), Value(62.0), Value(48.0)}), listed({Value(196.0), Value(128.0), Value(62.0)})}); element(t167845, Jmod(double(i32(num(({ double t167844 = e_76181; add(Value(t167844), get(q2_76177, NM(141), SITE(112603))); }))) & i32(255.0)), 4.0)); })}; call(f3_76180, undefined, t167843, uint32_t(1)); }), Value(false)}; invoke(t167841, NM(275), SITE(112604), t167842, uint32_t(3)); }); });
}
} }
(void)({ const Value t167846 = K_76176; ({ const Value t167847[] = {Value((num(get(q2_76177, NM(78), SITE(112605))) - 2.4)), Value((num(get(q2_76177, NM(139), SITE(112606))) - 0.3)), ({ Obj* t167848 = object(3); copyInto(t167848, ({ const Value t167849 = K_76176; ({ const Value t167850[] = {get(q2_76177, NM(141), SITE(112607))}; invoke(t167849, NM(379), SITE(112608), t167850, uint32_t(1)); }); })); t167848->put(NM(144), TX(951)); t167848->put(NM(145), Value(1.0)); Value{t167848}; })}; invoke(t167846, NM(157), SITE(112609), t167847, uint32_t(3)); }); });
{ double e_76183 = 0.0;
for (; (e_76183 < 7.0); (e_76183 = (e_76183 + 1.0))) {
(void)({ const Value t167852 = P15_76179; ({ const Value t167853[] = {Value((6.6 + (Jmod(e_76183, 4.0) * 0.34))), Value((0.17 + (double(i32(e_76183) >> (u32(2.0) & 31)) * 0.3))), Value(0.18), ({ const Value t167854[] = {listed({Value(124.0), Value(131.0), Value(85.0)})}; call(f3_76180, undefined, t167854, uint32_t(1)); })}; invoke(t167852, NM(262), SITE(112610), t167853, uint32_t(4)); }); });
} }
(void)({ const Value t167855 = K_76176; ({ const Value t167856[] = {add(get(q2_76177, NM(78), SITE(112611)), Value(8.6)), get(q2_76177, NM(139), SITE(112612)), ({ Obj* t167857 = object(4); copyInto(t167857, ({ const Value t167858 = K_76176; ({ const Value t167859[] = {add(get(q2_76177, NM(141), SITE(112613)), Value(1.0))}; invoke(t167858, NM(379), SITE(112614), t167859, uint32_t(1)); }); })); t167857->put(NM(144), TX(1197)); t167857->put(NM(718), TX(1261)); t167857->put(NM(145), Value((-1.0))); Value{t167857}; })}; invoke(t167855, NM(157), SITE(112615), t167856, uint32_t(3)); }); });
return undefined;
}
// roll2 82406
Value w12325(const Call& c) { Globals& G = *now_; (void)c;     Value sd_76263 = c[0]; Value k_76264 = c[1]; Value X_76265 = c[2]; Value z_76266 = c[3]; 
return Value(({ double t168030 = ({ double t168028 = (num(({ const Value t168026[] = {sd_76263, k_76264, Value((num(X_76265) / ((num(z_76266) * 0.42) + 230.0)))}; call(G.noise_261, undefined, t168026, uint32_t(3)); })) * 0.6); (t168028 + (num(({ const Value t168027[] = {sd_76263, add(k_76264, Value(40.0)), Value((num(X_76265) / ((num(z_76266) * 0.15) + 70.0)))}; call(G.noise_261, undefined, t168027, uint32_t(3)); })) * 0.28)); }); (t168030 + (num(({ const Value t168029[] = {sd_76263, add(k_76264, Value(80.0)), Value((num(X_76265) / ((num(z_76266) * 0.05) + 22.0)))}; call(G.noise_261, undefined, t168029, uint32_t(3)); })) * 0.12)); }));
}
// early 84201
Value w12458(const Call& c) { (void)c;     Value e_76679 = c[0]; 
return Value((less(get(e_76679, NM(224), SITE(113201)), Value(0.75), 0) && less(get(e_76679, NM(349), SITE(113202)), Value(24.0), 0)));
}
// deep2 84222
Value w12465(const Call& c) { (void)c;     Value d_76718 = c[0]; Value z_76719 = c[1]; 
return Value(((-num(d_76718)) - (Jmin(num(z_76719), 6000.0) * 0.07)));
}
// species 84370
Value w12485(const Call& c) { (void)c;     Value r_76764 = c[0]; 
return (less(r_76764, Value(0.44), 0) ? listed({TX(7665), Value(8.0), Value(15.0)}) : (less(r_76764, Value(0.56), 0) ? listed({TX(8375), Value(7.0), Value(12.0)}) : (less(r_76764, Value(0.8), 0) ? listed({TX(1368), Value(2.6), Value(4.8)}) : listed({TX(8377), Value(7.0), Value(13.0)}))));
}
// col 85650
Value f12554(Value d_77008, Value css12_76995, Value K_76991, Value L3_76996) { 
return ({ const Value t169522[] = {({ const Value t169523 = K_76991; ({ const Value t169524[] = {({ const Value t169525 = K_76991; ({ const Value t169526[] = {d_77008, ({ const Value t169527 = L3_76996; ({ const Value t169528[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; invoke(t169527, NM(297), SITE(113486), t169528, uint32_t(1)); }); })}; invoke(t169525, NM(313), SITE(113487), t169526, uint32_t(2)); }); }), get(L3_76996, NM(79), SITE(113488)), Value(0.1)}; invoke(t169523, NM(264), SITE(113489), t169524, uint32_t(3)); }); })}; call(css12_76995, undefined, t169522, uint32_t(1)); });
}
// biglobster 86007
Value w12580(const Call& c) { Globals& G = *now_; (void)c;     Value K_77271 = c[0]; Value i_77272 = c[1]; Value T5_77273 = c[2]; 
Value P15_77274 = ({ const Value t170238[] = {K_77271, i_77272, T5_77273}; call(G.begin_2758, undefined, t170238, uint32_t(3)); }); Value mat5_77275 = ({ const Value t170239[] = {K_77271}; call(G.near6_2510, undefined, t170239, uint32_t(1)); }); Value red_77276 = ({ const Value t170240[] = {listed({Value(190.0), Value(84.0), Value(62.0)})}; call(mat5_77275, undefined, t170240, uint32_t(1)); }); Value dk_77277 = ({ const Value t170241[] = {listed({Value(150.0), Value(58.0), Value(46.0)})}; call(mat5_77275, undefined, t170241, uint32_t(1)); }); const Value t170242 = K_77271; needObject(t170242); Value L3_77278 = get(t170242, NM(192), SITE(113911));
(void)({ const Value t170243 = P15_77274; ({ const Value t170244[] = {Value(6.0), Value(0.0), Value(13.0), Value(3.8), ({ const Value t170245[] = {element(G.PASTEL_2751, 2.0)}; call(mat5_77275, undefined, t170245, uint32_t(1)); })}; invoke(t170243, NM(113), SITE(113912), t170244, uint32_t(5)); }); });
(void)({ const Value t170246 = P15_77274; ({ const Value t170247[] = {listed({listed({Value(5.0), Value(3.7)}), listed({Value(7.6), Value(6.4)}), listed({Value(17.4), Value(6.4)}), listed({Value(20.0), Value(3.7)})}), ({ const Value t170248[] = {element(G.TIN4_2756, 0.0)}; call(mat5_77275, undefined, t170248, uint32_t(1)); })}; invoke(t170246, NM(275), SITE(113913), t170247, uint32_t(2)); }); });
(void)({ const Value t170249 = P15_77274; ({ const Value t170250[] = {Value(8.0), Value(1.1), Value(2.6), Value(1.7), ({ const Value t170251[] = {K_77271, Value(0.2)}; call(G.pane3_2512, undefined, t170251, uint32_t(2)); })}; invoke(t170249, NM(113), SITE(113914), t170250, uint32_t(5)); }); });
(void)({ const Value t170252 = P15_77274; ({ const Value t170253[] = {Value(12.0), Value(0.0), Value(1.6), Value(2.5), ({ const Value t170254[] = {listed({Value(70.0), Value(116.0), Value(126.0)})}; call(mat5_77275, undefined, t170254, uint32_t(1)); })}; invoke(t170252, NM(113), SITE(113915), t170253, uint32_t(5)); }); });
(void)({ const Value t170255 = P15_77274; ({ const Value t170256[] = {Value(15.0), Value(1.1), Value(2.6), Value(1.7), ({ const Value t170257[] = {K_77271, Value(0.6)}; call(G.pane3_2512, undefined, t170257, uint32_t(2)); })}; invoke(t170255, NM(113), SITE(113916), t170256, uint32_t(5)); }); });
(void)({ const Value t170258 = P15_77274; ({ const Value t170259[] = {Value(7.4), Value(2.95), Value(10.2), Value(0.7), ({ const Value t170260[] = {listed({Value(238.0), Value(226.0), Value(200.0)})}; call(mat5_77275, undefined, t170260, uint32_t(1)); })}; invoke(t170258, NM(113), SITE(113917), t170259, uint32_t(5)); }); });
(void)({ const Value t170261 = P15_77274; ({ const Value t170262[] = {TX(8420), Value(12.5), Value(3.08), Value(0.5), ({ const Value t170263 = K_77271; ({ const Value t170264[] = {listed({Value(128.0), Value(48.0), Value(44.0)})}; invoke(t170263, NM(263), SITE(113918), t170264, uint32_t(1)); }); })}; invoke(t170261, NM(39), SITE(113919), t170262, uint32_t(5)); }); });
(void)({ const Value t170265 = P15_77274; ({ const Value t170266[] = {Value((-11.0)), Value(0.0), Value(15.0), Value(0.7), ({ const Value t170267[] = {listed({Value(196.0), Value(186.0), Value(166.0)})}; call(mat5_77275, undefined, t170267, uint32_t(1)); })}; invoke(t170265, NM(113), SITE(113920), t170266, uint32_t(5)); }); });
(void)({ const Value t170268 = P15_77274; ({ const Value t170269[] = {({ const Value t170270 = listed({Value((-6.5)), Value((-5.0)), Value((-3.5)), Value((-2.0)), Value((-0.5))}); ({ const Value t170271[] = {Value(function(w12581, "", 1, {}, 2))}; invoke(t170270, NM(501), SITE(113921), t170271, uint32_t(1)); }); }), dk_77277, Value(Jmax(1.4, (0.2 * num(get(P15_77274, NM(265), SITE(113922))))))}; invoke(t170268, NM(276), SITE(113923), t170269, uint32_t(3)); }); });
(void)({ const Value t170272 = P15_77274; ({ const Value t170273[] = {listed({listed({Value((-10.6)), Value(1.2)}), listed({Value((-10.0)), Value(3.4), Value((-7.4)), Value(3.6)}), listed({Value((-4.0)), Value(5.2), Value((-0.6)), Value(4.2)}), listed({Value(1.6), Value(4.0), Value(2.0), Value(3.0)}), listed({Value(1.6), Value(2.0), Value((-0.6)), Value(2.0)}), listed({Value((-4.0)), Value(1.6), Value((-7.4)), Value(2.4)}), listed({Value((-8.8)), Value(2.4), Value((-9.2)), Value(1.0)})}), red_77276}; invoke(t170272, NM(513), SITE(113924), t170273, uint32_t(2)); }); });
(void)({ const Value t170274 = P15_77274; ({ const Value t170275[] = {({ const Value t170276 = listed({Value((-7.2)), Value((-6.0)), Value((-4.8)), Value((-3.6))}); ({ const Value t170277[] = {Value(function(w12582, "", 1, {}, 2))}; invoke(t170276, NM(16), SITE(113925), t170277, uint32_t(1)); }); }), ({ const Value t170278 = K_77271; ({ const Value t170279[] = {G.BLACK14_2749, Value(0.35)}; invoke(t170278, NM(263), SITE(113926), t170279, uint32_t(2)); }); }), Value(1.0)}; invoke(t170274, NM(276), SITE(113927), t170275, uint32_t(3)); }); });
(void)({ const Value t170280 = P15_77274; ({ const Value t170281[] = {listed({listed({Value(1.5), Value(3.9)}), listed({Value(2.6), Value(5.5)}), listed({Value(2.4), Value(8.2)}), listed({Value(1.4), Value(10.8)}), listed({Value((-0.4)), Value(13.0)}), listed({Value(1.8), Value(10.9)}), listed({Value(2.9), Value(8.3)}), listed({Value(3.2), Value(5.3)}), listed({Value(2.0), Value(3.3)})}), red_77276}; invoke(t170280, NM(275), SITE(113928), t170281, uint32_t(2)); }); });
(void)({ const Value t170282 = P15_77274; ({ const Value t170283[] = {listed({listed({Value(1.7), Value(3.4)}), listed({Value(3.3), Value(4.6)}), listed({Value(4.5), Value(7.0)}), listed({Value(4.7), Value(9.8)}), listed({Value(4.0), Value(12.4)}), listed({Value(5.1), Value(9.8)}), listed({Value(5.0), Value(6.8)}), listed({Value(3.8), Value(4.1)}), listed({Value(2.0), Value(2.9)})}), red_77276}; invoke(t170282, NM(275), SITE(113929), t170283, uint32_t(2)); }); });
(void)({ const Value t170284 = P15_77274; ({ const Value t170285[] = {listed({listed({listed({Value(1.9), Value(3.0)}), listed({Value(3.0), Value(3.5)}), listed({Value(3.8), Value(4.4)})}), listed({listed({Value(1.9), Value(2.8)}), listed({Value(3.2), Value(3.0)}), listed({Value(4.2), Value(3.6)})})}), dk_77277, Value(1.2)}; invoke(t170284, NM(276), SITE(113930), t170285, uint32_t(3)); }); });
(void)({ const Value t170286 = P15_77274; ({ const Value t170287[] = {listed({listed({Value((-10.4)), Value(1.4)}), listed({Value((-12.2)), Value(2.6)}), listed({Value((-12.6)), Value(1.6)}), listed({Value((-12.4)), Value(0.8)}), listed({Value((-11.2)), Value(0.7)}), listed({Value((-9.2)), Value(1.0)})}), red_77276}; invoke(t170286, NM(275), SITE(113931), t170287, uint32_t(2)); }); });
(void)({ const Value t170288 = P15_77274; ({ const Value t170289[] = {listed({listed({listed({Value((-10.4)), Value(1.3)}), listed({Value((-12.3)), Value(1.9)})}), listed({listed({Value((-10.2)), Value(1.1)}), listed({Value((-12.2)), Value(1.1)})})}), ({ const Value t170290 = K_77271; ({ const Value t170291[] = {G.BLACK14_2749, Value(0.3)}; invoke(t170290, NM(263), SITE(113932), t170291, uint32_t(2)); }); }), Value(0.8)}; invoke(t170288, NM(276), SITE(113933), t170289, uint32_t(3)); }); });
(void)({ const Value t170292 = P15_77274; ({ const Value t170293[] = {Value(1.5), Value(3.7), Value(0.2), ({ const Value t170294 = K_77271; ({ const Value t170295[] = {G.BLACK14_2749}; invoke(t170294, NM(263), SITE(113934), t170295, uint32_t(1)); }); }), Value(false)}; invoke(t170292, NM(262), SITE(113935), t170293, uint32_t(5)); }); });
for (Walk t170296(listed({Value((-13.0)), Value(22.0)})); t170296.next();) { Value x_77281 = t170296.now();
(void)({ double t170298 = double(i32(num(add(get(i_77272, NM(137), SITE(113936)), x_77281))) | i32(0.0)); f3061(K_77271, P15_77274, x_77281, Value(8.4), Value(t170298), ({ const Value t170297[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_77275, undefined, t170297, uint32_t(1)); }), undefined); });
}
(void)({ const Value t170299[] = {K_77271, P15_77274, listed({listed({Value((-9.0)), Value(0.9)}), listed({Value((-2.0)), Value(0.9)}), listed({Value(3.0), Value(0.9)})}), G.WARM17_2748, Value(1.0), Value(1.6)}; call(G.lampRow_2569, undefined, t170299, uint32_t(6)); });
if (less(get(L3_77278, NM(224), SITE(113937)), Value(0.6), 0)) {
(void)({ const Value t170300 = K_77271; ({ const Value t170301[] = {Value((num(get(i_77272, NM(78), SITE(113938))) - 3.0)), Value((num(get(i_77272, NM(139), SITE(113939))) - 2.4)), ({ Obj* t170302 = object(3); copyInto(t170302, ({ const Value t170303 = K_77271; ({ const Value t170304[] = {get(i_77272, NM(137), SITE(113940))}; invoke(t170303, NM(379), SITE(113941), t170304, uint32_t(1)); }); })); t170302->put(NM(58), TX(950)); t170302->put(NM(145), Value(1.0)); Value{t170302}; })}; invoke(t170300, NM(157), SITE(113942), t170301, uint32_t(3)); }); });
}
return undefined;
}
// S9 87363
Value w12701(const Call& c) { (void)c;     Value w_78110 = c[0]; Value d_78111 = c[1]; Value h4_78112 = c[2]; Value at15_78113 = c[3]; Value m3_78114 = restArgs(c, 4); 
return made(SHAPE(1850), {listed({w_78110, d_78111, h4_78112}), at15_78113, m3_78114});
}
// function 89413
Value w12862(const Call& c) { Globals& G = *now_; (void)c;   const double cx_79204 = num(c.fn->held_()[0]); const double h4_79202 = num(c.fn->held_()[1]); const double r_79201 = num(c.fn->held_()[2]); const double d_79193 = num(c.fn->held_()[3]);  Value __79209 = c[0]; Value e_79210 = c[1]; 
double a2_79211 = ({ double t176280 = (num(e_79210) / 9.0); (t176280 * G.TAU44_2813); });
return listed({listed({Value(f12860(cx_79204, d_79193)), Value((h4_79202 + 0.3))}), listed({Value(f12860((cx_79204 + (std::cos(a2_79211) * r_79201)), d_79193)), Value((h4_79202 + ((std::sin(a2_79211) * r_79201) * 0.4)))})});
}
// species 90543
Value w12961(const Call& c) { (void)c;     Value r_79544 = c[0]; 
return (less(r_79544, Value(0.5), 0) ? listed({TX(2125), Value(9.0), Value(14.0)}) : (less(r_79544, Value(0.84), 0) ? listed({TX(2134), Value(6.0), Value(11.0)}) : listed({TX(2124), Value(9.0), Value(13.0)})));
}
// function 90960
Value w12995(const Call& c) { (void)c;      
return Value(0.0);
}
// r 91616
Value f13060(double q3_79923, Value sd_79915, Box* i_79918) { Globals& G = *now_; 
return ({ const Value t177684[] = {sd_79915, Value((6.0 + q3_79923)), i_79918->v}; call(G.hash_260, undefined, t177684, uint32_t(3)); });
}
// r 91750
Value f13073(double q2_80027, Value sd_80011, Box* i_80014) { Globals& G = *now_; 
return ({ const Value t177891[] = {sd_80011, Value((40.0 + q2_80027)), i_80014->v}; call(G.hash_260, undefined, t177891, uint32_t(3)); });
}
// function 91806
Value w13079(const Call& c) { (void)c;     Value a2_80060 = c[0]; Value b_80061 = c[1]; 
return Value(({ Value t177947 = element(a2_80060, 0.0); (num(t177947) - num(element(b_80061, 0.0))); }));
}
// parasol 92192
Value w13128(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80299 = c[0]; Value w_80300 = c[1]; Value h4_80301 = c[2]; Value sd_80302 = c[3]; 
Value q2_80303 = ({ Value t178525 = listed({listed({Value(214.0), Value(84.0), Value(66.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(140.0), Value(150.0)})}); element(t178525, Jmod(num(sd_80302), 3.0)); });
(void)({ const Value t178526 = B13_80299; ({ const Value t178527[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), G.WHITE18_2982, Value(0.06)}; invoke(t178526, NM(49), SITE(118633), t178527, uint32_t(3)); }); });
(void)({ const Value t178528 = B13_80299; ({ const Value t178529[] = {listed({listed({Value((-1.4)), Value(2.1)}), listed({Value(0.0), Value(3.5), Value(1.4), Value(2.1)})}), q2_80303}; invoke(t178528, NM(275), SITE(118634), t178529, uint32_t(2)); }); });
(void)({ const Value t178530 = B13_80299; ({ const Value t178531[] = {listed({listed({Value((-0.5)), Value(2.1)}), listed({Value((-0.3)), Value(2.7), Value(0.0), Value(2.8)}), listed({Value(0.3), Value(2.7), Value(0.5), Value(2.1)})}), listed({Value(244.0), Value(240.0), Value(228.0)}), Value(0.0)}; invoke(t178530, NM(275), SITE(118635), t178531, uint32_t(3)); }); });
(void)({ const Value t178532 = B13_80299; ({ const Value t178533[] = {Value((-1.8)), Value(0.0), Value(3.4), Value(0.06), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.0)}; invoke(t178532, NM(113), SITE(118636), t178533, uint32_t(6)); }); });
return undefined;
}
// cabin 94980
Value w13277(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80795 = c[0]; Value w_80796 = c[1]; Value h4_80797 = c[2]; Value sd_80798 = c[3]; 
(void)({ const Value t179603[] = {B13_80795, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_3101, undefined, t179603, uint32_t(3)); });
(void)({ const Value t179604 = B13_80795; ({ const Value t179605[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(3.0), ({ const Value t179606 = B13_80795; ({ const Value t179607[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value(1.0), Value(0.75)}; invoke(t179606, NM(132), SITE(119354), t179607, uint32_t(3)); }); }), Value(0.8)}; invoke(t179604, NM(113), SITE(119355), t179605, uint32_t(6)); }); });
(void)({ const Value t179608 = B13_80795; ({ const Value t179609[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(0.14), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t179608, NM(113), SITE(119356), t179609, uint32_t(5)); }); });
(void)({ const Value t179610 = B13_80795; ({ const Value t179611[] = {Value(1.1), Value(1.4), Value(2.8), Value(0.8), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t179610, NM(113), SITE(119357), t179611, uint32_t(5)); }); });
{ double e_80799 = 0.0;
for (; (e_80799 < 3.0); (e_80799 = (e_80799 + 1.0))) {
{
(void)({ const Value t179613 = B13_80795; ({ const Value t179614[] = {Value((1.3 + (e_80799 * 0.85))), Value(2.24), Value(0.7), Value(0.5), listed({Value(40.0), Value(48.0), Value(56.0)}), Value(0.4)}; invoke(t179613, NM(113), SITE(119358), t179614, uint32_t(6)); }); });
(void)({ const Value t179615 = B13_80795; ({ const Value t179616[] = {Value((1.36 + (e_80799 * 0.85))), Value(2.3), Value(0.58), Value(0.38), ({ const Value t179617 = B13_80795; ({ const Value t179618[] = {listed({Value(110.0), Value(220.0), Value(190.0)}), Value(0.9), Value(0.8)}; invoke(t179617, NM(132), SITE(119359), t179618, uint32_t(3)); }); }), Value(0.0)}; invoke(t179615, NM(113), SITE(119360), t179616, uint32_t(6)); }); });
}
} }
(void)({ const Value t179619 = B13_80795; ({ const Value t179620[] = {Value((-3.8)), Value(2.6), Value(1.9), Value(1.2), listed({Value(238.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t179619, NM(113), SITE(119361), t179620, uint32_t(6)); }); });
{ double e_80800 = 0.0;
for (; (e_80800 < 6.0); (e_80800 = (e_80800 + 1.0))) {
(void)({ const Value t179622 = B13_80795; ({ const Value t179623[] = {Value(((-3.68) + (Jmod(e_80800, 3.0) * 0.6))), Value((2.75 + ((e_80800 > 2.0) ? 0.5 : 0.0))), Value(0.46), Value(0.36), ({ Value t179624 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)})}); element(t179624, Jmod(num(add(Value(e_80800), sd_80798)), 3.0)); }), Value(0.0)}; invoke(t179622, NM(113), SITE(119362), t179623, uint32_t(6)); }); });
} }
(void)({ const Value t179625 = B13_80795; ({ const Value t179626[] = {Value(3.3), Value(2.2), Value(0.7), Value(0.5), sd_80798, Value(1.4)}; invoke(t179625, NM(72), SITE(119363), t179626, uint32_t(6)); }); });
(void)({ const Value t179627 = B13_80795; ({ const Value t179628[] = {listed({listed({Value(0.0), Value(4.3)}), listed({Value(0.0), Value(1.44)})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(0.1)}; invoke(t179627, NM(49), SITE(119364), t179628, uint32_t(3)); }); });
(void)({ const Value t179629 = B13_80795; ({ const Value t179630[] = {TX(8703), Value(0.0), Value(4.5), Value(0.46), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t179629, NM(39), SITE(119365), t179630, uint32_t(5)); }); });
(void)({ const Value t179631[] = {B13_80795, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_3100, undefined, t179631, uint32_t(2)); });
return undefined;
}
// hopper 97090
Value w13417(const Call& c) { Globals& G = *now_; (void)c;     Value K_81609 = c[0]; Value q2_81610 = c[1]; Value T5_81611 = c[2]; 
const Value t181845 = q2_81610; needObject(t181845); Value r_81612 = get(t181845, NM(158), SITE(120654)); const Value t181850 = listOf(({ const Value t181846[] = {({ Value t181848 = get(K_81609, NM(154), SITE(120655)); add(t181848, Value((300.0 * num(({ const Value t181847[] = {Value(1.0)}; call(r_81612, undefined, t181847, uint32_t(1)); }))))); }), Value(1.25), Value((16.0 + (10.0 * num(({ const Value t181849[] = {Value(2.0)}; call(r_81612, undefined, t181849, uint32_t(1)); })))))}; call(G.turn2_3179, undefined, t181846, uint32_t(3)); })); Value u_81613 = element(t181850, 0.0); Value dir_81614 = element(t181850, 1.0);
(void)({ const Value t181851[] = {K_81609, add(get(q2_81610, NM(78), SITE(120656)), u_81613), get(q2_81610, NM(139), SITE(120657)), ({ Obj* t181852 = object(3); t181852->put(NM(145), dir_81614); t181852->put(NM(50), Value(((num(get(q2_81610, NM(141), SITE(120658))) * 7.0) + 1.0))); copyInto(t181852, ({ const Value t181853[] = {K_81609, get(q2_81610, NM(78), SITE(120659)), ({ const Value t181854[] = {Value(3.0)}; call(r_81612, undefined, t181854, uint32_t(1)); })}; call(G.leap2_3187, undefined, t181853, uint32_t(3)); })); Value{t181852}; })}; call(G.who_3186, undefined, t181851, uint32_t(4)); });
if (less(({ const Value t181855[] = {Value(4.0)}; call(r_81612, undefined, t181855, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t181856[] = {K_81609, Value(({ Value t181857 = add(get(q2_81610, NM(78), SITE(120660)), u_81613); (num(t181857) - (num(dir_81614) * 2.6)); })), get(q2_81610, NM(139), SITE(120661)), ({ Obj* t181858 = object(3); t181858->put(NM(145), dir_81614); t181858->put(NM(50), Value(((num(get(q2_81610, NM(141), SITE(120662))) * 7.0) + 2.0))); copyInto(t181858, ({ const Value t181859[] = {K_81609, get(q2_81610, NM(78), SITE(120663)), add(({ const Value t181860[] = {Value(5.0)}; call(r_81612, undefined, t181860, uint32_t(1)); }), Value(0.4))}; call(G.leap2_3187, undefined, t181859, uint32_t(3)); })); Value{t181858}; })}; call(G.who_3186, undefined, t181856, uint32_t(4)); });
}
(void)({ T5_81611; undefined; });
return undefined;
}
// polar 97406
Value w13448(const Call& c) { Globals& G = *now_; (void)c;     Value X_81785 = c[0]; Value z_81786 = c[1]; Value base10_81787 = c[2]; Value k_81788 = c[3]; Value sd_81789 = c[4]; 
Value n3_81790 = ({ const Value t182285[] = {sd_81789, k_81788, X_81785, Value(((num(z_81786) * 0.42) + 230.0)), Value(((num(z_81786) * 0.15) + 70.0)), Value(((num(z_81786) * 0.05) + 22.0))}; call(G.N33_3205, undefined, t182285, uint32_t(6)); }); double r_81791 = (1.0 - std::fabs(num(({ const Value t182286[] = {sd_81789, add(k_81788, Value(120.0)), Value((num(X_81785) / ((num(z_81786) * 0.4) + 300.0)))}; call(G.noise_261, undefined, t182286, uint32_t(3)); })))); Value far7_81792 = ({ const Value t182287[] = {z_81786, Value(700.0), Value(3000.0)}; call(G.ease_259, undefined, t182287, uint32_t(3)); });
return Value(({ double t182304 = ({ double t182298 = ({ double t182292 = ({ double t182291 = (num(base10_81787) - 0.5); (t182291 - ({ double t182290 = (11.0 * num(({ const Value t182288[] = {z_81786, Value(62.0), Value(230.0)}; call(G.ease_259, undefined, t182288, uint32_t(3)); }))); (t182290 * (1.0 - num(({ const Value t182289[] = {z_81786, Value(500.0), Value(1400.0)}; call(G.ease_259, undefined, t182289, uint32_t(3)); })))); })); }); (t182292 + (Jmin(5.0, (num(z_81786) * 0.013)) * num(n3_81790))); }); (t182298 + ({ double t182297 = ((({ double t182294 = (1.0 - num(far7_81792)); (t182294 * num(({ const Value t182293[] = {z_81786, Value(200.0), Value(480.0)}; call(G.ease_259, undefined, t182293, uint32_t(3)); }))); }) * num(z_81786)) * 0.06); (t182297 * num(({ const Value t182295[] = {({ const Value t182296[] = {sd_81789, add(k_81788, Value(260.0)), Value((num(X_81785) / ((num(z_81786) * 0.5) + 500.0)))}; call(G.noise_261, undefined, t182296, uint32_t(3)); }), Value(0.05), Value(0.5)}; call(G.ease_259, undefined, t182295, uint32_t(3)); }))); })); }); (t182304 + (num(far7_81792) * ({ double t182303 = (num(z_81786) * 0.02); (t182303 + ({ double t182302 = ((num(({ const Value t182299[] = {z_81786}; call(G.upTo_3209, undefined, t182299, uint32_t(1)); })) * 0.85) * (0.2 + ((0.8 * r_81791) * r_81791))); (t182302 * num(({ const Value t182300[] = {({ const Value t182301[] = {add(n3_81790, Value(0.35)), Value((-0.2)), Value(0.75)}; call(G.ease_259, undefined, t182301, uint32_t(3)); })}; call(G.S12_3206, undefined, t182300, uint32_t(1)); }))); })); }))); }));
}
// koi 97684
Value w13474(const Call& c) { (void)c;     Value d_81856 = c[0]; 
return Value((less(d_81856, Value(104.0), 1) && less(d_81856, Value(127.0), 0)));
}
// luckycat 102531
Value w13802(const Call& c) { Globals& G = *now_; (void)c;     Value K_83936 = c[0]; Value q2_83937 = c[1]; Value T5_83938 = c[2]; 
Value P15_83939 = ({ const Value t187421[] = {K_83936, T5_83938}; call(G.at8_3388, undefined, t187421, uint32_t(2)); }); Value f3_83940 = ({ const Value t187422[] = {K_83936}; call(G.near6_2510, undefined, t187422, uint32_t(1)); }); Value w_83941 = ({ const Value t187423[] = {listed({Value(242.0), Value(238.0), Value(228.0)})}; call(f3_83940, undefined, t187423, uint32_t(1)); }); Value r_83942 = ({ const Value t187424[] = {listed({Value(206.0), Value(48.0), Value(44.0)})}; call(f3_83940, undefined, t187424, uint32_t(1)); }); Value g_83943 = ({ const Value t187425[] = {listed({Value(232.0), Value(180.0), Value(60.0)})}; call(f3_83940, undefined, t187425, uint32_t(1)); }); double up6_83944 = (0.14 * std::sin((num(get(K_83936, NM(154), SITE(123605))) * 2.6)));
(void)({ const Value t187426 = T5_83938; ({ const Value t187427[] = {get(T5_83938, NM(7), SITE(123606)), get(T5_83938, NM(8), SITE(123607)), Value(0.7)}; invoke(t187426, NM(341), SITE(123608), t187427, uint32_t(3)); }); });
(void)({ const Value t187428 = P15_83939; ({ const Value t187429[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), ({ const Value t187430[] = {listed({Value(176.0), Value(40.0), Value(40.0)})}; call(f3_83940, undefined, t187430, uint32_t(1)); })}; invoke(t187428, NM(113), SITE(123609), t187429, uint32_t(5)); }); });
(void)({ const Value t187431 = P15_83939; ({ const Value t187432[] = {listed({listed({Value((-0.5)), Value(0.3)}), listed({Value((-0.62)), Value(1.0), Value((-0.34)), Value(1.3)}), listed({Value(0.34), Value(1.3)}), listed({Value(0.62), Value(1.0), Value(0.5), Value(0.3)})}), w_83941}; invoke(t187431, NM(513), SITE(123610), t187432, uint32_t(2)); }); });
(void)({ const Value t187433 = P15_83939; ({ const Value t187434[] = {Value(0.0), Value(1.62), Value(0.44), w_83941}; invoke(t187433, NM(262), SITE(123611), t187434, uint32_t(4)); }); });
(void)({ const Value t187435 = P15_83939; ({ const Value t187436[] = {listed({listed({Value((-0.4)), Value(1.8)}), listed({Value((-0.36)), Value(2.2)}), listed({Value((-0.1)), Value(2.02)})}), w_83941}; invoke(t187435, NM(275), SITE(123612), t187436, uint32_t(2)); }); });
(void)({ const Value t187437 = P15_83939; ({ const Value t187438[] = {listed({listed({Value(0.4), Value(1.8)}), listed({Value(0.36), Value(2.2)}), listed({Value(0.1), Value(2.02)})}), w_83941}; invoke(t187437, NM(275), SITE(123613), t187438, uint32_t(2)); }); });
(void)({ const Value t187439 = P15_83939; ({ const Value t187440[] = {listed({listed({listed({Value(0.4), Value(1.0)}), listed({Value(0.62), Value((1.7 + up6_83944))})})}), w_83941, Value(Jmax(2.4, (0.2 * num(get(P15_83939, NM(265), SITE(123614))))))}; invoke(t187439, NM(276), SITE(123615), t187440, uint32_t(3)); }); });
(void)({ const Value t187441 = P15_83939; ({ const Value t187442[] = {listed({listed({listed({Value((-0.32)), Value(1.26)}), listed({Value(0.32), Value(1.26)})})}), r_83942, Value(Jmax(1.6, (0.1 * num(get(P15_83939, NM(265), SITE(123616))))))}; invoke(t187441, NM(276), SITE(123617), t187442, uint32_t(3)); }); });
(void)({ const Value t187443 = P15_83939; ({ const Value t187444[] = {Value(0.0), Value(1.18), Value(0.1), g_83943, Value(false)}; invoke(t187443, NM(262), SITE(123618), t187444, uint32_t(5)); }); });
(void)({ const Value t187445 = P15_83939; ({ const Value t187446[] = {Value((-0.26)), Value(0.5), Value(0.4), Value(0.6), g_83943}; invoke(t187445, NM(113), SITE(123619), t187446, uint32_t(5)); }); });
(void)({ const Value t187447 = P15_83939; ({ const Value t187448[] = {TX(8855), Value((-0.06)), Value(0.66), Value(0.3), ({ const Value t187449[] = {listed({Value(80.0), Value(40.0), Value(20.0)})}; call(f3_83940, undefined, t187449, uint32_t(1)); })}; invoke(t187447, NM(39), SITE(123620), t187448, uint32_t(5)); }); });
(void)({ const Value t187450 = P15_83939; ({ const Value t187451[] = {listed({listed({listed({Value((-0.2)), Value(1.66)}), listed({Value((-0.08)), Value(1.66)})}), listed({listed({Value(0.08), Value(1.66)}), listed({Value(0.2), Value(1.66)})})}), ({ const Value t187452[] = {listed({Value(50.0), Value(40.0), Value(40.0)})}; call(f3_83940, undefined, t187452, uint32_t(1)); }), Value(1.1)}; invoke(t187450, NM(276), SITE(123621), t187451, uint32_t(3)); }); });
return undefined;
}
// fireworks 102620
Value w13812(const Call& c) { Globals& G = *now_; (void)c;     Value K_83996 = c[0]; Value q2_83997 = c[1]; Value T5_83998 = c[2]; 
const Value t187626 = K_83996; needObject(t187626); Value c2_83999 = get(t187626, NM(160), SITE(123750)); Value L3_84000 = get(t187626, NM(192), SITE(123751)); Value C6_84001 = listed({listed({Value(255.0), Value(110.0), Value(90.0)}), listed({Value(120.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(160.0), Value(255.0), Value(170.0)}), listed({Value(255.0), Value(140.0), Value(220.0)}), listed({Value(250.0), Value(250.0), Value(255.0)})});
if (less(({ const Value t187627[] = {K_83996}; call(G.eve3_3242, undefined, t187627, uint32_t(1)); }), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t187628 = c2_83999; invoke(t187628, NM(35), SITE(123752), nullptr, uint32_t(0)); });
(void)({ const Value t187629 = TX(623); set(c2_83999, NM(238), t187629, SITE(123753)); t187629; });
{ Box* j_84002 = box(Value(0.0));
for (bool t187630 = false;; t187630 = true) { if (t187630) { j_84002 = box(j_84002->v); (j_84002->v = Value((num(j_84002->v) + 1.0)));
 } if (!less(j_84002->v, Value(4.0), 0)) break;
{
Value p_84003 = ({ double t187634 = ({ Value t187632 = get(K_83996, NM(154), SITE(123754)); (num(t187632) / (3.4 + (0.7 * num(({ const Value t187631[] = {get(q2_83997, NM(141), SITE(123755)), j_84002->v}; call(G.hash_260, undefined, t187631, uint32_t(2)); }))))); }); add(Value(t187634), ({ const Value t187633[] = {get(q2_83997, NM(141), SITE(123756)), j_84002->v, Value(1.0)}; call(G.hash_260, undefined, t187633, uint32_t(3)); })); }); double k_84004 = std::floor(num(p_84003)); double u_84005 = (num(p_84003) - k_84004); Value X_84007 = ({ Value t187636 = get(T5_83998, NM(7), SITE(123757)); add(t187636, Value(({ double t187635 = ((num(f13813(1.0, q2_83997, j_84002, k_84004)) - 0.5) * 210.0); (t187635 * num(get(T5_83998, NM(265), SITE(123758)))); }))); }); double H6_84008 = ({ double t187637 = (90.0 + (130.0 * num(f13813(2.0, q2_83997, j_84002, k_84004)))); (t187637 * num(get(T5_83998, NM(265), SITE(123759)))); });
if (less(f13813(9.0, q2_83997, j_84002, k_84004), Value(0.2), 0)) {
continue;
}
if ((u_84005 < 0.25)) {
{
double e2_84018 = (u_84005 / 0.25);
(void)({ const Value t187641 = ({ const Value t187638 = K_83996; ({ const Value t187639[] = {listed({Value(255.0), Value(230.0), Value(180.0)}), Value((0.8 * num(({ const Value t187640[] = {K_83996}; call(G.eve3_3242, undefined, t187640, uint32_t(1)); }))))}; invoke(t187638, NM(263), SITE(123760), t187639, uint32_t(2)); }); }); set(c2_83999, NM(27), t187641, SITE(123761)); t187641; });
(void)({ const Value t187642 = c2_83999; ({ const Value t187643[] = {Value((num(X_84007) - 0.7)), Value((num(get(T5_83998, NM(8), SITE(123762))) - (H6_84008 * (1.0 - Jpow((1.0 - e2_84018), 2.0))))), Value(1.4), Value(5.0)}; invoke(t187642, NM(46), SITE(123763), t187643, uint32_t(4)); }); });
continue;
}
}
double e_84009 = ((u_84005 - 0.25) / 0.75); double R5_84010 = (({ double t187644 = (34.0 + (40.0 * num(f13813(3.0, q2_83997, j_84002, k_84004)))); (t187644 * num(get(T5_83998, NM(265), SITE(123764)))); }) * (1.0 - Jpow((1.0 - e_84009), 3.0))); double a2_84011 = (Jpow((1.0 - e_84009), 1.2) * num(({ const Value t187645[] = {K_83996}; call(G.eve3_3242, undefined, t187645, uint32_t(1)); }))); Value col_84012 = element(C6_84001, double(i32((num(f13813(4.0, q2_83997, j_84002, k_84004)) * 6.0)) | i32(0.0))); Value col2_84013 = element(C6_84001, double(i32((num(f13813(5.0, q2_83997, j_84002, k_84004)) * 6.0)) | i32(0.0))); double n3_84014 = 26.0; bool will_84015 = less(f13813(6.0, q2_83997, j_84002, k_84004), Value(0.3), 0); double fall3_84016 = (((e_84009 * e_84009) * (will_84015 ? 40.0 : 16.0)) * num(get(T5_83998, NM(265), SITE(123765))));
if ((e_84009 < 0.3)) {
(void)({ const Value t187646[] = {K_83996, X_84007, Value((num(get(T5_83998, NM(8), SITE(123766))) - H6_84008)), Value(((R5_84010 * 1.6) + 8.0)), col_84012, Value(((0.5 * (1.0 - (e_84009 / 0.3))) * num(({ const Value t187647[] = {K_83996}; call(G.eve3_3242, undefined, t187647, uint32_t(1)); }))))}; call(G.glow3_2514, undefined, t187646, uint32_t(6)); });
}
for (Walk t187648(listed({listed({Value(1.0), col_84012}), listed({Value(0.62), col2_84013})})); t187648.next();) { const Value t187649 = listOf(t187648.now()); Value rr2_84019 = element(t187649, 0.0); Value qq_84020 = element(t187649, 1.0);
{
(void)({ const Value t187650 = c2_83999; invoke(t187650, NM(180), SITE(123767), nullptr, uint32_t(0)); });
{ double s2_84021 = 0.0;
for (; (s2_84021 < n3_84014); (s2_84021 = (s2_84021 + 1.0))) {
{
Value A3_84022 = ({ double t187653 = ({ double t187652 = (s2_84021 / n3_84014); (t187652 * G.TAU53_3221); }); add(Value(t187653), f13813(7.0, q2_83997, j_84002, k_84004)); }); Value x_84023 = add(X_84007, Value(((std::cos(num(A3_84022)) * R5_84010) * num(rr2_84019)))); double y_84024 = (({ double t187654 = (num(get(T5_83998, NM(8), SITE(123768))) - H6_84008); (t187654 - ((std::sin(num(A3_84022)) * R5_84010) * num(rr2_84019))); }) + fall3_84016);
(void)({ const Value t187655 = c2_83999; ({ const Value t187656[] = {add(X_84007, Value((((std::cos(num(A3_84022)) * R5_84010) * num(rr2_84019)) * (will_84015 ? 0.5 : 0.8)))), Value((({ double t187657 = (num(get(T5_83998, NM(8), SITE(123769))) - H6_84008); (t187657 - (((std::sin(num(A3_84022)) * R5_84010) * num(rr2_84019)) * (will_84015 ? 0.5 : 0.8))); }) + (fall3_84016 * 0.8)))}; invoke(t187655, NM(187), SITE(123770), t187656, uint32_t(2)); }); });
(void)({ const Value t187658 = c2_83999; ({ const Value t187659[] = {x_84023, Value(y_84024)}; invoke(t187658, NM(186), SITE(123771), t187659, uint32_t(2)); }); });
}
} }
(void)({ const Value t187662 = ({ const Value t187660 = K_83996; ({ const Value t187661[] = {qq_84020, Value(a2_84011)}; invoke(t187660, NM(263), SITE(123772), t187661, uint32_t(2)); }); }); set(c2_83999, NM(179), t187662, SITE(123773)); t187662; });
(void)({ const double t187663 = 1.3; set(c2_83999, NM(183), Value(t187663), SITE(123774)); t187663; });
(void)({ const Value t187664 = c2_83999; invoke(t187664, NM(184), SITE(123775), nullptr, uint32_t(0)); });
}
}
if (({ Value t187665 = get(get(K_83996, NM(151), SITE(123776)), NM(404), SITE(123777)); !equal(t187665, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t187668 = ({ const Value t187666 = K_83996; ({ const Value t187667[] = {col_84012, Value((0.1 * a2_84011))}; invoke(t187666, NM(263), SITE(123778), t187667, uint32_t(2)); }); }); set(c2_83999, NM(27), t187668, SITE(123779)); t187668; });
(void)({ const Value t187669 = c2_83999; ({ const Value t187670[] = {Value((num(X_84007) - 12.0)), ({ const Value t187671 = K_83996; ({ const Value t187672[] = {Value(0.0), get(q2_83997, NM(139), SITE(123780))}; invoke(t187671, NM(324), SITE(123781), t187672, uint32_t(2)); }); }), Value(24.0), Value(26.0)}; invoke(t187669, NM(46), SITE(123782), t187670, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t187673 = c2_83999; invoke(t187673, NM(40), SITE(123783), nullptr, uint32_t(0)); });
return undefined;
}
// squiddry 102673
Value w13817(const Call& c) { Globals& G = *now_; (void)c;     Value K_84039 = c[0]; Value q2_84040 = c[1]; Value T5_84041 = c[2]; 
Value P15_84042 = ({ const Value t187724[] = {K_84039, T5_84041}; call(G.at8_3388, undefined, t187724, uint32_t(2)); }); Value f3_84043 = ({ const Value t187725[] = {K_84039}; call(G.near6_2510, undefined, t187725, uint32_t(1)); });
for (Walk t187726(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t187726.next();) { Value a2_84044 = t187726.now();
(void)({ const Value t187727 = P15_84042; ({ const Value t187728[] = {listed({listed({listed({a2_84044, Value(0.0)}), listed({a2_84044, Value(1.9)})})}), ({ const Value t187729[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_84043, undefined, t187729, uint32_t(1)); }), Value(1.4)}; invoke(t187727, NM(276), SITE(123817), t187728, uint32_t(3)); }); });
}
(void)({ const Value t187730 = P15_84042; ({ const Value t187731[] = {listed({listed({listed({Value((-3.1)), Value(1.8)}), listed({Value(3.1), Value(1.8)})}), listed({listed({Value((-3.1)), Value(1.1)}), listed({Value(3.1), Value(1.1)})})}), get(T5_84041, NM(269), SITE(123818)), Value(0.8)}; invoke(t187730, NM(276), SITE(123819), t187731, uint32_t(3)); }); });
{ double e_84045 = 0.0;
for (; (e_84045 < 26.0); (e_84045 = (e_84045 + 1.0))) {
{
double a2_84046 = ((-2.9) + (Jmod(e_84045, 13.0) * 0.47)); double y_84047 = ((e_84045 < 13.0) ? 1.8 : 1.1); double sw_84048 = (0.05 * std::sin(({ double t187733 = (num(get(K_84039, NM(154), SITE(123820))) * 2.2); (t187733 + e_84045); })));
(void)({ const Value t187734 = P15_84042; ({ const Value t187735[] = {listed({listed({Value((a2_84046 - 0.1)), Value(y_84047)}), listed({Value((a2_84046 + 0.1)), Value(y_84047)}), listed({Value(((a2_84046 + 0.16) + sw_84048)), Value((y_84047 - 0.14))}), listed({Value(((a2_84046 + 0.07) + sw_84048)), Value((y_84047 - 0.42))}), listed({Value(((a2_84046 - 0.05) + sw_84048)), Value((y_84047 - 0.42))}), listed({Value(((a2_84046 - 0.14) + sw_84048)), Value((y_84047 - 0.14))})}), ({ const Value t187736[] = {listed({Value(232.0), Value(216.0), Value(190.0)})}; call(f3_84043, undefined, t187736, uint32_t(1)); }), Value(false)}; invoke(t187734, NM(275), SITE(123821), t187735, uint32_t(3)); }); });
}
} }
return undefined;
}
// clip 104488
Value w13975(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_84749 = c[0]; 
for (Walk t189155(({ Arr* t189156 = array(2); t189156->push(get(self, NM(122), SITE(124633))); spread(t189156, ({ const Value t189160 = ({ Value t189158; t189158 = ({ const Value t189159 = get(self, NM(2646), SITE(124634)); if (t189159.none()) goto L189157; invoke(t189159, NM(1333), SITE(124635), nullptr, uint32_t(0)); }); L189157: t189158; }); truthy(t189160) ? t189160 : Value(array()); })); Value{t189156}; })); t189155.next();) { Value c2_84750 = t189155.now();
if (truthy(on13_84749)) {
(void)({ const Value t189161 = Value(function(w13976, "", 0, {}, 2)); set(c2_84750, NM(317), t189161, SITE(124636)); t189161; });
} else {
(void)eraseName(c2_84750, NM(317));
}
}
return undefined;
}
// grown2 105110
Value w14009(const Call& c) { Globals& G = *now_; (void)c;     Value name_84865 = c[0]; Value r_84866 = c[1]; Value steep3_84867 = c[2]; Value d_84868 = c[3]; 
if (truthy(({ const Value t189356 = G.SHRUB_3513; ({ const Value t189357[] = {name_84865}; invoke(t189356, NM(58), SITE(124829), t189357, uint32_t(1)); }); }))) {
return Value((2.2 + (1.7 * num(r_84866))));
}
const Value t189359 = listOf(({ const Value t189358 = element(G.SPAN3_3511, name_84865); truthy(t189358) ? t189358 : listed({Value(6.6), Value(11.4)}); })); Value a2_84869 = element(t189359, 0.0); Value b_84870 = element(t189359, 1.0);
return ({ const Value t189360[] = {Value((3.0 + (2.0 * num(r_84866)))), Value(({ double t189365 = ({ double t189364 = ({ Value t189362 = ({ const Value t189361[] = {a2_84869, b_84870, r_84866}; call(G.mix3_257, undefined, t189361, uint32_t(3)); }); (num(t189362) * (1.0 + (0.8 * num(element(G.SINK_3510, name_84865))))); }); (t189364 * (1.0 - (0.5 * num(({ const Value t189363[] = {steep3_84867, Value(0.8), Value(2.4)}; call(G.ease_259, undefined, t189363, uint32_t(3)); }))))); }); (t189365 * (1.0 + (num(d_84868) * 0.003))); })), ({ const Value t189366[] = {d_84868, Value(24.0), Value(46.0)}; call(G.ease_259, undefined, t189366, uint32_t(3)); })}; call(G.mix3_257, undefined, t189360, uint32_t(3)); });
}
// kindAt2 105118
Value w14013(const Call& c) { Globals& G = *now_; (void)c;     Value sc_84880 = c[0]; Value X_84881 = c[1]; Value z_84882 = c[2]; Value r_84883 = c[3]; Value kinds4_84884 = c[4]; 
return element(kinds4_84884, std::floor(({ Value t189373 = lengthOf(kinds4_84884, SITE(124831)); (num(t189373) * num(({ const Value t189369[] = {Value(({ double t189372 = (0.5 + (0.75 * num(({ const Value t189370[] = {get(get(sc_84880, NM(4), SITE(124832)), NM(137), SITE(124833)), Value(1663.0), Value((num(X_84881) / 34.0)), Value((num(z_84882) / 29.0))}; call(G.noise2_262, undefined, t189370, uint32_t(4)); })))); (t189372 + ({ double t189371 = (equal(get(get(get(sc_84880, NM(4), SITE(124834)), NM(79), SITE(124835)), NM(50), SITE(124836)), TX(146)) ? 0.14 : 0.5); (t189371 * (num(r_84883) - 0.5)); })); })), Value(0.0), Value(0.99)}; call(G.clamp4_256, undefined, t189369, uint32_t(3)); }))); })));
}
// g 106121
Value f14087(Value p_85310, Value q2_85311, Value L3_85267, Value a2_85269, Value m3_85271, Value c0_85280) { Globals& G = *now_; 
return ({ const Value t190049 = L3_85267; ({ const Value t190050[] = {({ const Value t190051[] = {add(m3_85271, element(p_85310, 0.0)), element(p_85310, 1.0), add(c0_85280, Value(1.36))}; call(a2_85269, undefined, t190051, uint32_t(3)); }), ({ const Value t190052[] = {add(m3_85271, element(q2_85311, 0.0)), element(q2_85311, 1.0), add(c0_85280, Value(1.36))}; call(a2_85269, undefined, t190052, uint32_t(3)); }), ({ const Value t190053[] = {add(m3_85271, element(q2_85311, 0.0)), element(q2_85311, 1.0), add(c0_85280, Value(1.58))}; call(a2_85269, undefined, t190053, uint32_t(3)); }), ({ const Value t190054[] = {add(m3_85271, element(p_85310, 0.0)), element(p_85310, 1.0), add(c0_85280, Value(1.58))}; call(a2_85269, undefined, t190054, uint32_t(3)); }), listed({Value(226.0), Value(196.0), Value(140.0)}), Value(G.UNDER2_3570)}; invoke(t190049, NM(1663), SITE(125206), t190050, uint32_t(6)); }); });
}
// zed 111100
Value w14439(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_87308 = c[0]; Value f3_87309 = c[1]; Value lat2_87310 = c[2]; 
return Value((less(side7_87308, Value(0.0), 0) ? (30.0 - num(lat2_87310)) : ((num(lat2_87310) - num(get(f3_87309, NM(1714), SITE(127522)))) + 35.6)));
}
// g 111140
Value f14449(Value v_87370, Value f3_87371) { 
return (equal(Value(kindOf(v_87370)), TX(125)) ? ({ const Value t194241[] = {f3_87371}; call(v_87370, undefined, t194241, uint32_t(1)); }) : v_87370);
}
// function 111244
Value w14471(const Call& c) { (void)c;   const Value fine_87454 = c.fn->held_()[0];  Value f3_87484 = c[0]; 
return f14468(f3_87484, listed({Value(66.0), Value(66.0), Value(66.0)}), fine_87454);
}
// stale 111860
Value w14643(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_88366 = c[0]; 
return Value((std::fabs(({ Value t195585 = ({ const Value t195581 = get(i_88366, NM(146), SITE(128365)); !t195581.none() ? t195581 : Value(0.0); }); (num(t195585) - num(({ const Value t195584 = ({ const Value t195582 = self; ({ const Value t195583[] = {get(i_88366, NM(114), SITE(128366))}; invoke(t195582, NM(3224), SITE(128367), t195583, uint32_t(1)); }); }); !t195584.none() ? t195584 : Value(0.0); }))); })) > 0.05));
}
// drop 111911
Value w14650(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(153), SITE(128419)))) {
(void)({ const Value t195627 = get(get(self, NM(1338), SITE(128420)), NM(339), SITE(128421)); ({ const Value t195628[] = {get(self, NM(153), SITE(128422))}; invoke(t195627, NM(1070), SITE(128423), t195628, uint32_t(1)); }); });
}
(void)({ const Value t195629 = null; set(self, NM(153), t195629, SITE(128424)); t195629; });
return undefined;
}
// TREE 113639
Value w14749(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TREE2_3898);
}
// constructor 114023
Value w14790(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t196423 = ({ const Value t196422[] = {Value((G.NS2_3858 * 9.0))}; construct(global(NM(540), SITE(129149)), t196422, uint32_t(1)); }); set(self, NM(766), t196423, SITE(129150)); t196423; });
(void)({ const Value t196425 = ({ const Value t196424[] = {Value((G.NK_3859 * 6.0))}; construct(global(NM(540), SITE(129151)), t196424, uint32_t(1)); }); set(self, NM(1130), t196425, SITE(129152)); t196425; });
(void)({ const Value t196427 = ({ const Value t196426[] = {Value((G.NB_3860 * 11.0))}; construct(global(NM(540), SITE(129153)), t196426, uint32_t(1)); }); set(self, NM(644), t196427, SITE(129154)); t196427; });
(void)({ const Value t196429 = ({ const Value t196428[] = {Value((G.NB_3860 * 3.0))}; construct(global(NM(540), SITE(129155)), t196428, uint32_t(1)); }); set(self, NM(787), t196429, SITE(129156)); t196429; });
(void)({ const Value t196431 = ({ const Value t196430[] = {Value((G.NM3_3861 * 4.0))}; construct(global(NM(540), SITE(129157)), t196430, uint32_t(1)); }); set(self, NM(1338), t196431, SITE(129158)); t196431; });
(void)({ const Value t196433 = ({ const Value t196432[] = {Value((G.NM3_3861 * 2.0))}; construct(global(NM(540), SITE(129159)), t196432, uint32_t(1)); }); set(self, NM(1425), t196433, SITE(129160)); t196433; });
(void)({ const double t196434 = 0.0; set(self, NM(139), Value(t196434), SITE(129161)); t196434; });
(void)({ const double t196435 = 0.0; set(self, NM(1), Value(t196435), SITE(129162)); t196435; });
(void)({ const double t196438 = ({ const double t196437 = ({ const double t196436 = 0.0; set(self, NM(3232), Value(t196436), SITE(129163)); t196436; }); set(self, NM(3233), Value(t196437), SITE(129164)); t196437; }); set(self, NM(2625), Value(t196438), SITE(129165)); t196438; });
(void)({ const Value t196440 = ({ const Value t196439[] = {Value(12.0)}; construct(global(NM(540), SITE(129166)), t196439, uint32_t(1)); }); set(self, NM(563), t196440, SITE(129167)); t196440; });
(void)({ const double t196441 = (-0.5); set(self, NM(302), Value(t196441), SITE(129168)); t196441; });
(void)({ const double t196442 = 0.0; set(self, NM(267), Value(t196442), SITE(129169)); t196442; });
return self;
}
// canopy2 115155
Value w14816(const Call& c) { (void)c;      
Value c2_89035 = ({ const Value t196931 = global(NM(5), SITE(129455)); ({ const Value t196932[] = {TX(19)}; invoke(t196931, NM(41), SITE(129456), t196932, uint32_t(1)); }); });
(void)({ const double t196934 = ({ const double t196933 = 256.0; set(c2_89035, NM(42), Value(t196933), SITE(129457)); t196933; }); set(c2_89035, NM(29), Value(t196934), SITE(129458)); t196934; });
Value x_89036 = ({ const Value t196935 = c2_89035; ({ const Value t196936[] = {TX(20)}; invoke(t196935, NM(43), SITE(129459), t196936, uint32_t(1)); }); }); double n3_89037 = 12.0;
{ double i_89039 = 0.0;
for (; (i_89039 < n3_89037); (i_89039 = (i_89039 + 1.0))) {
{
double a2_89040 = (((i_89039 / n3_89037) * M_PI) * 2.0); double b_89041 = ((((i_89039 + 1.0) / n3_89037) * M_PI) * 2.0);
(void)({ const Value t196938 = x_89036; invoke(t196938, NM(180), SITE(129460), nullptr, uint32_t(0)); });
(void)({ const Value t196939 = x_89036; ({ const Value t196940[] = {Value((128.0 + (std::cos(a2_89040) * 14.0))), Value((128.0 + (std::sin(a2_89040) * 14.0)))}; invoke(t196939, NM(187), SITE(129461), t196940, uint32_t(2)); }); });
(void)({ const Value t196941 = x_89036; ({ const Value t196942[] = {Value((128.0 + (std::cos(a2_89040) * 118.0))), Value((128.0 + (std::sin(a2_89040) * 118.0)))}; invoke(t196941, NM(186), SITE(129462), t196942, uint32_t(2)); }); });
double e_89042 = ((a2_89040 + b_89041) / 2.0);
(void)({ const Value t196943 = x_89036; ({ const Value t196944[] = {Value((128.0 + (std::cos(e_89042) * 110.0))), Value((128.0 + (std::sin(e_89042) * 110.0))), Value((128.0 + (std::cos(b_89041) * 118.0))), Value((128.0 + (std::sin(b_89041) * 118.0)))}; invoke(t196943, NM(243), SITE(129463), t196944, uint32_t(4)); }); });
(void)({ const Value t196945 = x_89036; ({ const Value t196946[] = {Value((128.0 + (std::cos(b_89041) * 14.0))), Value((128.0 + (std::sin(b_89041) * 14.0)))}; invoke(t196945, NM(186), SITE(129464), t196946, uint32_t(2)); }); });
(void)({ const Value t196947 = x_89036; invoke(t196947, NM(185), SITE(129465), nullptr, uint32_t(0)); });
(void)({ const Value t196948 = (truthy(double(i32(i_89039) & i32(1.0))) ? TX(8979) : TX(8980)); set(x_89036, NM(27), t196948, SITE(129466)); t196948; });
(void)({ const Value t196949 = x_89036; invoke(t196949, NM(182), SITE(129467), nullptr, uint32_t(0)); });
(void)({ const Value t196950 = TX(8981); set(x_89036, NM(179), t196950, SITE(129468)); t196950; });
(void)({ const double t196951 = 2.0; set(x_89036, NM(183), Value(t196951), SITE(129469)); t196951; });
(void)({ const Value t196952 = x_89036; invoke(t196952, NM(184), SITE(129470), nullptr, uint32_t(0)); });
}
} }
Value g_89038 = ({ const Value t196953 = x_89036; ({ const Value t196954[] = {Value(110.0), Value(96.0), Value(20.0), Value(128.0), Value(128.0), Value(120.0)}; invoke(t196953, NM(44), SITE(129471), t196954, uint32_t(6)); }); });
(void)({ const Value t196955 = g_89038; ({ const Value t196956[] = {Value(0.0), TX(382)}; invoke(t196955, NM(45), SITE(129472), t196956, uint32_t(2)); }); });
(void)({ const Value t196957 = g_89038; ({ const Value t196958[] = {Value(1.0), TX(8982)}; invoke(t196957, NM(45), SITE(129473), t196958, uint32_t(2)); }); });
(void)({ const Value t196959 = TX(111); set(x_89036, NM(238), t196959, SITE(129474)); t196959; });
(void)({ const Value t196960 = g_89038; set(x_89036, NM(27), t196960, SITE(129475)); t196960; });
(void)({ const Value t196961 = x_89036; ({ const Value t196962[] = {Value(0.0), Value(0.0), Value(256.0), Value(256.0)}; invoke(t196961, NM(46), SITE(129476), t196962, uint32_t(4)); }); });
(void)({ const Value t196963 = TX(110); set(x_89036, NM(238), t196963, SITE(129477)); t196963; });
(void)({ const Value t196964 = TX(8983); set(x_89036, NM(27), t196964, SITE(129478)); t196964; });
(void)({ const Value t196965 = x_89036; ({ const Value t196966[] = {Value(0.0), Value(0.0), Value(9.0), Value(9.0)}; invoke(t196965, NM(46), SITE(129479), t196966, uint32_t(4)); }); });
return c2_89035;
}
// both 116276
Value w14919(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value a2_89543 = c.fn->held_()[0]; const Value t_89545 = c.fn->held_()[1]; const Value b_89544 = c.fn->held_()[2];  Value k_89554 = c[0]; 
Value p_89555 = ({ const Value t198045 = self; ({ const Value t198046[] = {element(element(get(get(self, NM(79), SITE(130332)), NM(400), SITE(130333)), a2_89543), k_89554)}; invoke(t198045, NM(577), SITE(130334), t198046, uint32_t(1)); }); }); Value q2_89556 = ((less(t_89545, Value(0.002), 1) && !equal(a2_89543, b_89544)) ? ({ const Value t198047 = self; ({ const Value t198048[] = {element(element(get(get(self, NM(79), SITE(130335)), NM(400), SITE(130336)), b_89544), k_89554)}; invoke(t198047, NM(577), SITE(130337), t198048, uint32_t(1)); }); }) : p_89555);
return (truthy(({ const Value t198051 = p_89555; !truthy(t198051) ? t198051 : q2_89556; })) ? ({ const Value t198049[] = {p_89555, q2_89556, t_89545}; call(G.mixc11_3969, undefined, t198049, uint32_t(3)); }) : ({ const Value t198050 = p_89555; truthy(t198050) ? t198050 : q2_89556; }));
}
// function 116495
Value w14966(const Call& c) { (void)c;     Value q2_89807 = c[0]; 
return get(q2_89807, NM(203), SITE(131028));
}
// yard 116845
Value w15028(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_90050 = c[0]; Value s2_90051 = c[1]; Value e_90052 = c[2]; 
return Value(({ double t199051 = Jmax(0.0, (num(({ const Value t199049[] = {i_90050, s2_90051}; call(G.tar4_3741, undefined, t199049, uint32_t(2)); })) - num(e_90052))); (t199051 * (1.0 - num(({ const Value t199050[] = {Value(std::fabs((num(s2_90051) - num(get(i_90050, NM(78), SITE(131310)))))), add(get(G.STOP_813, NM(131), SITE(131311)), Value(26.0)), add(get(G.STOP_813, NM(131), SITE(131312)), Value(38.0))}; call(G.ease_259, undefined, t199050, uint32_t(3)); })))); }));
}
// function 117476
Value w15137(const Call& c) { (void)c;   const Value feet4_90700 = c.fn->held_()[0];  Value m4_90718 = c[0]; 
return element(feet4_90700, m4_90718);
}
// function 117750
Value w15166(const Call& c) { Globals& G = *now_; (void)c;   const Value at15_90949 = c.fn->held_()[0]; const Value i_90931 = c.fn->held_()[1]; const Value sg_90938 = c.fn->held_()[2]; const double lat2_90939 = num(c.fn->held_()[3]);  Value m3_90977 = c[0]; Value b_90978 = c[1]; 
Value q2_90979 = ({ const Value t200904[] = {({ const Value t200905[] = {Value(({ Value t200907 = ({ Value t200906 = get(i_90931, NM(114), SITE(133201)); add(t200906, Value((num(get(i_90931, NM(924), SITE(133202))) / 2.0))); }); (num(t200907) - (num(sg_90938) * num(m3_90977))); })), get(i_90931, NM(114), SITE(133203)), ({ Value t200908 = get(i_90931, NM(114), SITE(133204)); add(t200908, get(i_90931, NM(924), SITE(133205))); })}; call(G.clamp4_256, undefined, t200905, uint32_t(3)); }), Value((lat2_90939 + (num(sg_90938) * num(b_90978))))}; call(at15_90949, undefined, t200904, uint32_t(2)); });
return listed({element(q2_90979, 0.0), element(q2_90979, 2.0), element(q2_90979, 1.0)});
}
// u 117787
Value f15170(double m3_91035, Value c2_91023) { Globals& G = *now_; 
return ({ const Value t201008[] = {Value(({ double t201010 = (m3_91035 - num(get(c2_91023, NM(255), SITE(133286)))); (t201010 / ({ Value t201009 = get(c2_91023, NM(256), SITE(133287)); (num(t201009) - num(get(c2_91023, NM(255), SITE(133288)))); })); })), Value(0.0), Value(1.0)}; call(G.clamp4_256, undefined, t201008, uint32_t(3)); });
}
// function 117820
Value w15176(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value i_91061 = c.fn->held_()[0]; const Value sg_91089 = c.fn->held_()[1]; const Value out10_91062 = c.fn->held_()[2]; const Value off3_91068 = c.fn->held_()[3];  Value m3_91092 = c[0]; Value b_91093 = c[1]; 
Value p_91094 = ({ const Value t201093 = self; ({ const Value t201094[] = {Value(({ Value t201095 = add(get(i_91061, NM(114), SITE(133375)), Value(25.0)); (num(t201095) - (num(sg_91089) * num(m3_91092))); })), out10_91062}; invoke(t201093, NM(194), SITE(133376), t201094, uint32_t(2)); }); }); Value o_91095 = ({ const Value t201096[] = {p_91094, ({ Value t201097 = f15173(p_91094, i_91061, off3_91068); add(t201097, Value((num(sg_91089) * num(b_91093)))); })}; call(G.bow2_3475, undefined, t201096, uint32_t(2)); });
return listed({({ Value t201098 = get(p_91094, NM(7), SITE(133377)); add(t201098, Value((num(get(p_91094, NM(160), SITE(133378))) * num(o_91095)))); }), Value(({ Value t201099 = get(p_91094, NM(221), SITE(133379)); (num(t201099) - num(get(out10_91062, NM(8), SITE(133380)))); })), ({ Value t201100 = get(p_91094, NM(139), SITE(133381)); add(t201100, Value((num(get(p_91094, NM(146), SITE(133382))) * num(o_91095)))); })});
}
// drive 118249
Value w15212(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_91277 = c[0]; Value a2_91278 = c[1]; Value dt_91279 = c[2]; 
(void)({ const Value t201661 = s2_91277; set(self, NM(54), t201661, SITE(134018)); t201661; });
(void)({ const Value t201662 = a2_91278; set(self, NM(111), t201662, SITE(134019)); t201662; });
Value F7_91280 = get(self, NM(3312), SITE(134020));
if (!truthy(F7_91280)) {
return undefined;
}
double k_91281 = Jmin(1.0, (num(dt_91279) / 25.0)); double k4_91282 = Jmin(1.0, (num(dt_91279) / 4.0)); double vz_91283 = (num(({ const Value t201666 = ({ Value t201664; t201664 = ({ const Value t201665 = get(self, NM(1292), SITE(134021)); if (t201665.none()) goto L201663; element(t201665, 1.0); }); L201663: t201664; }); truthy(t201666) ? t201666 : Value(0.0); })) * num(dt_91279));
for (Walk t201667(F7_91280); t201667.next();) { const Value t201668 = listOf(t201667.now()); Value id_91284 = element(t201668, 0.0); Value e_91285 = element(t201668, 1.0);
{
(void)({ const Value t201669 = e_91285; const Value t201671 = get(t201669, NM(254), SITE(134022)); const Value t201672 = add(t201671, Value(({ double t201673 = (num(s2_91277) - num(get(e_91285, NM(78), SITE(134023)))); (t201673 / num(get(e_91285, NM(189), SITE(134024)))); }))); set(t201669, NM(254), t201672, SITE(134025)); t201672; });
(void)({ const Value t201675 = ({ const Value t201674[] = {get(e_91285, NM(254), SITE(134026))}; call(G.lifeOf_3995, undefined, t201674, uint32_t(1)); }); set(e_91285, NM(1015), t201675, SITE(134027)); t201675; });
(void)({ const Value t201676 = self; ({ const Value t201677[] = {e_91285, Value((num(s2_91277) - num(get(e_91285, NM(78), SITE(134028))))), dt_91279, a2_91278}; invoke(t201676, NM(2578), SITE(134029), t201677, uint32_t(4)); }); });
if (truthy(vz_91283)) {
{
(void)({ const Value t201678 = self; ({ const Value t201679[] = {e_91285, Value(vz_91283), Value(0.0), a2_91278}; invoke(t201678, NM(2578), SITE(134030), t201679, uint32_t(4)); }); });
(void)({ const Value t201680 = s2_91277; set(e_91285, NM(78), t201680, SITE(134031)); t201680; });
}
}
(void)({ const Value t201681 = e_91285; const Value t201683 = get(t201681, NM(1425), SITE(134032)); const Value t201684 = add(t201683, Value((num(get(e_91285, NM(1069), SITE(134033))) * k_91281))); set(t201681, NM(1425), t201684, SITE(134034)); t201684; });
(void)({ const Value t201685 = e_91285; const Value t201687 = get(t201685, NM(1069), SITE(134035)); const double t201688 = (num(t201687) - (num(get(e_91285, NM(1069), SITE(134036))) * k_91281)); set(t201685, NM(1069), Value(t201688), SITE(134037)); t201688; });
(void)({ const Value t201689 = e_91285; const Value t201691 = get(t201689, NM(139), SITE(134038)); const Value t201692 = add(t201691, Value((num(get(e_91285, NM(653), SITE(134039))) * k_91281))); set(t201689, NM(139), t201692, SITE(134040)); t201692; });
(void)({ const Value t201693 = e_91285; const Value t201695 = get(t201693, NM(653), SITE(134041)); const double t201696 = (num(t201695) - (num(get(e_91285, NM(653), SITE(134042))) * k_91281)); set(t201693, NM(653), Value(t201696), SITE(134043)); t201696; });
(void)({ const Value t201697 = e_91285; const Value t201699 = get(t201697, NM(4), SITE(134044)); const Value t201700 = add(t201699, Value((({ Value t201701 = get(e_91285, NM(3325), SITE(134045)); (num(t201701) - num(get(e_91285, NM(4), SITE(134046)))); }) * k4_91282))); set(t201697, NM(4), t201700, SITE(134047)); t201700; });
(void)({ const Value t201702 = e_91285; const Value t201704 = get(t201702, NM(203), SITE(134048)); const Value t201705 = add(t201704, Value((({ Value t201706 = get(e_91285, NM(3001), SITE(134049)); (num(t201706) - num(get(e_91285, NM(203), SITE(134050)))); }) * k4_91282))); set(t201702, NM(203), t201705, SITE(134051)); t201705; });
(void)({ const Value t201707 = e_91285; const Value t201709 = get(t201707, NM(1233), SITE(134052)); const Value t201710 = add(t201709, Value((({ Value t201711 = get(e_91285, NM(3326), SITE(134053)); (num(t201711) - num(get(e_91285, NM(1233), SITE(134054)))); }) * k4_91282))); set(t201707, NM(1233), t201710, SITE(134055)); t201710; });
(void)({ const Value t201712 = e_91285; const Value t201714 = get(t201712, NM(143), SITE(134056)); const Value t201715 = add(t201714, Value(({ double t201718 = ((-num(dt_91279)) * 0.16); Jmax(t201718, ({ double t201717 = (num(dt_91279) * 0.16); Jmin(t201717, ({ Value t201716 = get(e_91285, NM(132), SITE(134057)); (num(t201716) - num(get(e_91285, NM(143), SITE(134058)))); })); })); }))); set(t201712, NM(143), t201715, SITE(134059)); t201715; });
if (truthy(({ const Value t201723 = get(e_91285, NM(3324), SITE(134060)); !truthy(t201723) ? t201723 : Value(less(({ const Value t201719 = e_91285; const Value t201721 = get(t201719, NM(265), SITE(134061)); const Value t201722 = add(t201721, Value((num(dt_91279) / 1.8))); set(t201719, NM(265), t201722, SITE(134062)); t201722; }), Value(1.0), 3)); }))) {
{
(void)({ const Value t201724 = get(e_91285, NM(3324), SITE(134063)); set(e_91285, NM(153), t201724, SITE(134064)); t201724; });
(void)({ const Value t201725 = get(e_91285, NM(2273), SITE(134065)); set(e_91285, NM(141), t201725, SITE(134066)); t201725; });
(void)({ const Value t201726 = null; set(e_91285, NM(3324), t201726, SITE(134067)); t201726; });
(void)({ const double t201727 = 0.0; set(e_91285, NM(2273), Value(t201727), SITE(134068)); t201727; });
(void)({ const double t201728 = 0.0; set(e_91285, NM(265), Value(t201728), SITE(134069)); t201728; });
}
}
if (((!truthy(get(e_91285, NM(132), SITE(134070))) && less(get(e_91285, NM(143), SITE(134071)), Value(0.004), 0)) || less(get(e_91285, NM(254), SITE(134072)), Value(1.02), 1))) {
(void)({ const Value t201729 = F7_91280; ({ const Value t201730[] = {id_91284}; invoke(t201729, NM(528), SITE(134073), t201730, uint32_t(1)); }); });
}
}
}
return undefined;
}
// face 121188
Value w15387(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91860 = c[0]; 
(void)({ const Value t203681 = P15_91860; ({ const Value t203682[] = {({ const Value t203683[] = {Value((-86.0)), Value(58.0), Value(86.0), Value(64.0)}; call(G.bx2_4025, undefined, t203683, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t203681, NM(202), SITE(134896), t203682, uint32_t(3)); }); });
return undefined;
}
// back 122908
Value w15520(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92169 = c[0]; 
(void)({ const Value t205389 = P15_92169; ({ const Value t205390[] = {({ const Value t205391[] = {listed({Value((-114.0)), Value(134.0)}), listed({Value(114.0), Value(134.0)}), listed({Value(122.0), Value(294.0)}), listed({Value((-122.0)), Value(294.0)})}; call(G.pp_4024, undefined, t205391, uint32_t(4)); }), Value(134.0), Value(294.0), listed({listed({Value(0.0), TX(242), Value(0.22)}), listed({Value(1.0), TX(263), Value(0.06)})})}; invoke(t205389, NM(266), SITE(135402), t205390, uint32_t(4)); }); });
{ double x_92170 = 14.0;
for (; (x_92170 < 116.0); (void)(x_92170 = (x_92170 + 25.0))) {
(void)({ const Value t205393 = P15_92169; ({ const Value t205394[] = {glue({TX(260), Value(x_92170), TX(9198), ({ const Value t205395[] = {Value((x_92170 * 1.07))}; call(G.N4_4022, undefined, t205395, uint32_t(1)); }), TX(9199)}), Value(3.0), TX(356), Value(0.8)}; invoke(t205393, NM(570), SITE(135403), t205394, uint32_t(4)); }); });
(void)({ const Value t205396 = P15_92169; ({ const Value t205397[] = {glue({TX(260), Value((x_92170 + 1.8)), TX(9198), ({ const Value t205398[] = {Value(((x_92170 * 1.07) + 1.8))}; call(G.N4_4022, undefined, t205398, uint32_t(1)); }), TX(9199)}), Value(0.7), TX(263), Value(0.35)}; invoke(t205396, NM(570), SITE(135404), t205397, uint32_t(4)); }); });
} }
(void)({ const Value t205399 = P15_92169; ({ const Value t205400[] = {({ const Value t205401[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx2_4025, undefined, t205401, uint32_t(5)); }), TX(289)}; invoke(t205399, NM(202), SITE(135405), t205400, uint32_t(2)); }); });
(void)({ const Value t205402 = P15_92169; ({ const Value t205403[] = {({ const Value t205404[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx2_4025, undefined, t205404, uint32_t(5)); }), Value(0.5), TX(2576), Value(0.6)}; invoke(t205402, NM(204), SITE(135406), t205403, uint32_t(4)); }); });
(void)({ const Value t205405 = P15_92169; ({ const Value t205406[] = {({ const Value t205407[] = {Value((-46.0)), Value(140.0), Value(46.0), Value(206.0), Value(2.0)}; call(G.bx2_4025, undefined, t205407, uint32_t(5)); }), Value(1.0), TX(2576), Value(0.8)}; invoke(t205405, NM(204), SITE(135407), t205406, uint32_t(4)); }); });
(void)f4949(P15_92169, Value(126.0), MISSING);
(void)({ const Value t205408[] = {P15_92169, Value(114.0), Value(131.0), Value(200.0)}; call(G.ustape_4114, undefined, t205408, uint32_t(4)); });
return undefined;
}
// nose 123144
Value w15540(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92214 = c[0]; 
(void)({ Value t205686 = listed({Value(168.0), Value(60.0), Value(258.0), Value(60.0), Value(7.0), Value(0.0), Value(0.0)}); f4930(P15_92214, t205686, made(SHAPE(702), {Value(0.0), Value(2.6)})); });
(void)({ const Value t205687 = P15_92214; ({ const Value t205688[] = {TX(9214), Value(1.4), TX(242), Value(0.9)}; invoke(t205687, NM(204), SITE(135493), t205688, uint32_t(4)); }); });
(void)({ const Value t205689 = P15_92214; ({ const Value t205690[] = {({ const Value t205691[] = {Value(36.0), Value(262.0), Value(50.0), Value(270.0), Value(2.0)}; call(G.bx2_4025, undefined, t205691, uint32_t(5)); }), TX(242)}; invoke(t205689, NM(127), SITE(135494), t205690, uint32_t(2)); }); });
(void)({ const Value t205692 = P15_92214; ({ const Value t205693[] = {({ const Value t205694[] = {Value(37.4), Value(263.4), Value(48.6), Value(268.6), Value(1.4)}; call(G.bx2_4025, undefined, t205694, uint32_t(5)); }), TX(1681), Value(0.8)}; invoke(t205692, NM(127), SITE(135495), t205693, uint32_t(3)); }); });
(void)f4954(P15_92214);
(void)f4953(P15_92214, 76.0, 58.0, 34.0, Value(1.0));
(void)({ const Value t205695 = P15_92214; ({ const Value t205696[] = {({ const Value t205697[] = {Value((-78.0)), Value(48.0), Value(78.0), Value(60.0), Value(3.0)}; call(G.bx2_4025, undefined, t205697, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t205695, NM(202), SITE(135496), t205696, uint32_t(2)); }); });
(void)({ const Value t205698 = P15_92214; ({ const Value t205699[] = {({ const Value t205700[] = {Value(56.0), Value(116.0), Value(96.0), Value(121.0), Value(5.0)}; call(G.bx2_4025, undefined, t205700, uint32_t(5)); }), TX(387)}; invoke(t205698, NM(127), SITE(135497), t205699, uint32_t(2)); }); });
Value h4_92215 = ({ const Value t205701[] = {listed({Value((-33.0)), Value(74.0), Value(5.0)}), listed({Value(33.0), Value(74.0), Value(5.0)}), listed({Value(36.0), Value(120.0), Value(8.0)}), listed({Value(31.0), Value(164.0), Value(12.0)}), listed({Value((-31.0)), Value(164.0), Value(12.0)}), listed({Value((-36.0)), Value(120.0), Value(8.0)})}; call(G.pp_4024, undefined, t205701, uint32_t(6)); });
(void)({ const Value t205702 = P15_92214; ({ const Value t205703[] = {h4_92215, TX(387)}; invoke(t205702, NM(202), SITE(135498), t205703, uint32_t(2)); }); });
(void)({ const Value t205704 = P15_92214; ({ const Value t205705[] = {h4_92215, Value(74.0), Value(166.0), listed({listed({Value(0.0), G.SH_4033, Value(0.4)}), listed({Value(0.4), G.SH_4033, Value(0.0)}), listed({Value(0.8), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.26)})})}; invoke(t205704, NM(266), SITE(135499), t205705, uint32_t(4)); }); });
(void)({ const Value t205706 = P15_92214; ({ const Value t205707[] = {h4_92215, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), G.SH_4033, Value(0.4)}), listed({Value(0.2), G.SH_4033, Value(0.0)}), listed({Value(0.8), G.SH_4033, Value(0.0)}), listed({Value(1.0), G.SH_4033, Value(0.4)})})}; invoke(t205706, NM(1868), SITE(135500), t205707, uint32_t(4)); }); });
(void)({ const Value t205708 = P15_92214; ({ const Value t205709[] = {h4_92215, Value(0.6), TX(2576), Value(0.7)}; invoke(t205708, NM(204), SITE(135501), t205709, uint32_t(4)); }); });
Value g_92216 = ({ const Value t205710[] = {Value(82.0), Value(25.0), Value(144.0), Value(24.0), Value(5.0)}; call(G.pan2_4027, undefined, t205710, uint32_t(5)); });
(void)({ const Value t205711[] = {P15_92214, g_92216, Value(82.0), Value(144.0)}; call(G.hole2_4050, undefined, t205711, uint32_t(4)); });
(void)({ const Value t205712[] = {P15_92214, Value(84.0), Value(122.0), Value(9.0), Value(23.0), Value(23.0), TX(2603), Value(0.6), Value(0.9)}; call(G.slats_4049, undefined, t205712, uint32_t(9)); });
(void)({ const Value t205713 = P15_92214; ({ const Value t205714[] = {g_92216, Value(0.7), TX(242), Value(0.7)}; invoke(t205713, NM(204), SITE(135502), t205714, uint32_t(4)); }); });
(void)f4912(P15_92214, ({ const Value t205715[] = {listed({Value(5.0), Value(126.0), Value(2.0)}), listed({Value(23.0), Value(126.0), Value(3.0)}), listed({Value(23.0), Value(140.0), Value(4.0)}), listed({Value(5.0), Value(138.0), Value(2.0)})}; call(G.pp_4024, undefined, t205715, uint32_t(4)); }), Value(126.0), Value(140.0), Value(14.0), Value(132.6), 5.0, undefined);
(void)({ const Value t205716 = P15_92214; ({ const Value t205717[] = {TX(1937), ({ const Value t205718[] = {Value(78.0), Value(160.0), Value(92.0), Value(166.0), Value(1.4)}; call(G.bx2_4025, undefined, t205718, uint32_t(5)); })}; invoke(t205716, NM(287), SITE(135503), t205717, uint32_t(2)); }); });
Value w_92217 = ({ const Value t205719[] = {Value((-30.0)), Value(50.0), Value(30.0), Value(76.0), Value(3.0)}; call(G.bx2_4025, undefined, t205719, uint32_t(5)); });
(void)({ const Value t205720 = P15_92214; ({ const Value t205721[] = {w_92217, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t205720, NM(202), SITE(135504), t205721, uint32_t(2)); }); });
{ double x_92218 = (-24.0);
for (; (x_92218 < 30.0); (void)(x_92218 = (x_92218 + 8.0))) {
(void)({ const Value t205723 = P15_92214; ({ const Value t205724[] = {glue({TX(260), Value(x_92218), TX(9215), Value(x_92218), TX(9216)}), Value(0.9), TX(242), Value(0.6)}; invoke(t205723, NM(204), SITE(135505), t205724, uint32_t(4)); }); });
} }
(void)({ const Value t205725 = P15_92214; ({ const Value t205726[] = {w_92217, Value(0.6), TX(242), Value(0.7)}; invoke(t205725, NM(204), SITE(135506), t205726, uint32_t(4)); }); });
(void)({ const Value t205727 = P15_92214; ({ const Value t205728[] = {({ const Value t205729[] = {Value(36.0), Value(150.0), Value(42.0), Value(252.0), Value(2.0)}; call(G.bx2_4025, undefined, t205729, uint32_t(5)); }), TX(2581)}; invoke(t205727, NM(202), SITE(135507), t205728, uint32_t(2)); }); });
(void)({ const Value t205730 = P15_92214; ({ const Value t205731[] = {({ const Value t205732[] = {Value(34.0), Value(170.0), Value(44.0), Value(214.0), Value(3.0)}; call(G.bx2_4025, undefined, t205732, uint32_t(5)); }), TX(2603)}; invoke(t205730, NM(202), SITE(135508), t205731, uint32_t(2)); }); });
(void)({ const Value t205733[] = {P15_92214, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(false), Value(14.0)}; call(G.bigear_4070, undefined, t205733, uint32_t(7)); });
return undefined;
}
// front 127408
Value w15783(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93328 = c[0]; 
(void)({ const Value t212983 = P15_93328; ({ const Value t212984[] = {({ const Value t212985[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box6_4186, undefined, t212985, uint32_t(4)); }), TX(242)}; invoke(t212983, NM(202), SITE(138024), t212984, uint32_t(2)); }); });
(void)({ const Value t212986 = P15_93328; ({ const Value t212987[] = {Value(75.3), Value(29.3), Value(20.5)}; invoke(t212986, NM(719), SITE(138025), t212987, uint32_t(3)); }); });
(void)({ const Value t212988[] = {P15_93328, ({ const Value t212989[] = {G.E53f_4213}; call(G.half2_4181, undefined, t212989, uint32_t(1)); }), Value(177.0), Value(19.0), Value(131.7), Value(84.0)}; call(G.paint2_4188, undefined, t212988, uint32_t(6)); });
(void)({ const Value t212990[] = {P15_93328, ({ const Value t212991[] = {TX(10380)}; call(G.half2_4181, undefined, t212991, uint32_t(1)); }), ({ const Value t212992[] = {TX(10381)}; call(G.half2_4181, undefined, t212992, uint32_t(1)); }), Value(90.0), Value(125.0)}; call(G.pane6_4190, undefined, t212990, uint32_t(5)); });
(void)({ const Value t212993 = P15_93328; ({ const Value t212994[] = {({ const Value t212995[] = {TX(10382)}; call(G.run4_4184, undefined, t212995, uint32_t(1)); }), Value(1.1), TX(242), Value(0.95)}; invoke(t212993, NM(204), SITE(138026), t212994, uint32_t(4)); }); });
(void)({ const Value t212996 = P15_93328; ({ const Value t212997[] = {({ const Value t212998[] = {TX(10383)}; call(G.run4_4184, undefined, t212998, uint32_t(1)); }), Value(1.1), TX(242), Value(0.95)}; invoke(t212996, NM(204), SITE(138027), t212997, uint32_t(4)); }); });
(void)({ const Value t212999 = P15_93328; ({ const Value t213000[] = {({ const Value t213001[] = {TX(10384)}; call(G.half2_4181, undefined, t213001, uint32_t(1)); }), Value(74.0), Value(89.0), listed({listed({Value(0.0), TX(289), Value(0.46)}), listed({Value(0.55), TX(289), Value(0.22)}), listed({Value(1.0), TX(356), Value(0.12)})})}; invoke(t212999, NM(266), SITE(138028), t213000, uint32_t(4)); }); });
(void)({ const Value t213002 = P15_93328; ({ const Value t213003[] = {({ const Value t213004[] = {TX(10385)}; call(G.run4_4184, undefined, t213004, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.8)}; invoke(t213002, NM(570), SITE(138029), t213003, uint32_t(4)); }); });
(void)({ const Value t213005 = P15_93328; ({ const Value t213006[] = {({ const Value t213007[] = {TX(10386)}; call(G.half2_4181, undefined, t213007, uint32_t(1)); }), Value(75.0), Value(89.0), listed({listed({Value(0.0), TX(289), Value(0.06)}), listed({Value(1.0), TX(289), Value(0.26)})})}; invoke(t213005, NM(266), SITE(138030), t213006, uint32_t(4)); }); });
(void)({ const Value t213008 = P15_93328; ({ const Value t213009[] = {({ const Value t213010[] = {TX(10387)}; call(G.run4_4184, undefined, t213010, uint32_t(1)); }), Value(0.55), TX(356), Value(0.75)}; invoke(t213008, NM(570), SITE(138031), t213009, uint32_t(4)); }); });
(void)({ const Value t213011 = P15_93328; ({ const Value t213012[] = {({ const Value t213013[] = {TX(10388)}; call(G.run4_4184, undefined, t213013, uint32_t(1)); }), Value(0.35), TX(289), Value(0.6)}; invoke(t213011, NM(570), SITE(138032), t213012, uint32_t(4)); }); });
for (Walk t213014(listed({listed({Value(79.4), Value(27.6)}), listed({Value(80.6), Value(28.0)}), listed({Value(81.7), Value(28.4)}), listed({Value(82.7), Value(28.7)})})); t213014.next();) { const Value t213015 = listOf(t213014.now()); Value y_93333 = element(t213015, 0.0); Value w_93334 = element(t213015, 1.0);
{
(void)({ const Value t213016 = P15_93328; ({ const Value t213017[] = {glue({TX(260), Value((-num(w_93334))), TX(1), y_93333, TX(9422), w_93334}), Value(0.6), TX(242), Value(0.85)}; invoke(t213016, NM(204), SITE(138033), t213017, uint32_t(4)); }); });
(void)({ const Value t213018 = P15_93328; ({ const Value t213019[] = {glue({TX(260), Value((-num(w_93334))), TX(1), Value((num(y_93333) - 0.45)), TX(9422), w_93334}), Value(0.25), TX(289), Value(0.7)}; invoke(t213018, NM(204), SITE(138034), t213019, uint32_t(4)); }); });
}
}
for (Walk t213020(listed({Value(79.6), Value(80.8), Value(81.9)})); t213020.next();) { Value y_93335 = t213020.now();
(void)({ const Value t213021 = P15_93328; ({ const Value t213022[] = {glue({TX(10389), y_93335, TX(10390)}), Value(0.55), TX(242), Value(0.8)}; invoke(t213021, NM(570), SITE(138035), t213022, uint32_t(4)); }); });
}
Value F7_93329 = ({ const Value t213023[] = {TX(10391)}; call(G.half2_4181, undefined, t213023, uint32_t(1)); });
(void)({ const Value t213024 = P15_93328; ({ const Value t213025[] = {F7_93329, TX(242)}; invoke(t213024, NM(202), SITE(138036), t213025, uint32_t(2)); }); });
(void)({ const Value t213026 = P15_93328; ({ const Value t213027[] = {F7_93329, Value(0.4), TX(2576), Value(0.8)}; invoke(t213026, NM(204), SITE(138037), t213027, uint32_t(4)); }); });
(void)({ const Value t213028 = P15_93328; ({ const Value t213029[] = {({ const Value t213030[] = {TX(10392)}; call(G.half2_4181, undefined, t213030, uint32_t(1)); }), Value(55.8), Value(58.4), listed({listed({Value(0.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t213028, NM(266), SITE(138038), t213029, uint32_t(4)); }); });
for (Walk t213031(listed({listed({Value(66.8), TX(212)}), listed({Value(52.4), TX(8999)})})); t213031.next();) { const Value t213032 = listOf(t213031.now()); Value x_93336 = element(t213032, 0.0); Value k_93337 = element(t213032, 1.0);
{
(void)({ const Value t213033 = P15_93328; ({ const Value t213034[] = {({ const Value t213035[] = {x_93336, Value(64.6), Value(7.0)}; call(G.ov3_4185, undefined, t213035, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t213033, NM(127), SITE(138039), t213034, uint32_t(2)); }); });
(void)({ const Value t213036 = P15_93328; ({ const Value t213037[] = {({ const Value t213038[] = {x_93336, Value(64.6), Value(6.4)}; call(G.ov3_4185, undefined, t213038, uint32_t(3)); }), listed({Value(120.0), Value(128.0), Value(133.0)})}; invoke(t213036, NM(127), SITE(138040), t213037, uint32_t(2)); }); });
if (equal(k_93337, TX(212))) { (void)({ const Value t213039 = P15_93328; ({ const Value t213040[] = {TX(212), ({ const Value t213041[] = {x_93336, Value(64.6), Value(5.9)}; call(G.ov3_4185, undefined, t213041, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t213039, NM(287), SITE(138041), t213040, uint32_t(3)); }); });
 } else { (void)({ const Value t213042 = P15_93328; ({ const Value t213043[] = {({ const Value t213044[] = {x_93336, Value(64.6), Value(5.9)}; call(G.ov3_4185, undefined, t213044, uint32_t(3)); }), listed({Value(186.0), Value(193.0), Value(197.0)})}; invoke(t213042, NM(127), SITE(138042), t213043, uint32_t(2)); }); });
 }
(void)({ const Value t213045 = P15_93328; ({ const Value t213046[] = {({ const Value t213047[] = {x_93336, Value(64.6), Value(5.9)}; call(G.ov3_4185, undefined, t213047, uint32_t(3)); }), Value(58.6), Value(70.5), listed({listed({Value(0.0), TX(242), Value(0.34)}), listed({Value(0.5), TX(242), Value(0.04)}), listed({Value(1.0), TX(263), Value(0.38)})})}; invoke(t213045, NM(1869), SITE(138043), t213046, uint32_t(4)); }); });
if (equal(k_93337, TX(212))) {
{
(void)({ const Value t213048 = P15_93328; ({ const Value t213049[] = {({ const Value t213050[] = {x_93336, Value(64.6), Value(2.9)}; call(G.ov3_4185, undefined, t213050, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(70.0)}), Value(0.85)}; invoke(t213048, NM(127), SITE(138044), t213049, uint32_t(3)); }); });
(void)({ const Value t213051 = P15_93328; ({ const Value t213052[] = {({ const Value t213053[] = {x_93336, Value(64.6), Value(2.9)}; call(G.ov3_4185, undefined, t213053, uint32_t(3)); }), Value(0.4), TX(263), Value(0.4)}; invoke(t213051, NM(570), SITE(138045), t213052, uint32_t(4)); }); });
(void)({ const Value t213054 = P15_93328; ({ const Value t213055[] = {({ const Value t213056[] = {Value((num(x_93336) - 0.9)), Value(65.8), Value(0.9)}; call(G.ov3_4185, undefined, t213056, uint32_t(3)); }), TX(263), Value(0.6)}; invoke(t213054, NM(127), SITE(138046), t213055, uint32_t(3)); }); });
}
} else {
for (Walk t213057(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t213057.next();) { Value q2_93338 = t213057.now();
(void)({ const Value t213058 = P15_93328; ({ const Value t213059[] = {glue({TX(260), ({ const Value t213060[] = {add(x_93336, q2_93338)}; call(G.R_4177, undefined, t213060, uint32_t(1)); }), TX(1), ({ const Value t213061[] = {Value((64.6 - std::sqrt((33.0 - (num(q2_93338) * num(q2_93338))))))}; call(G.R_4177, undefined, t213061, uint32_t(1)); }), TX(9759), ({ const Value t213062[] = {Value((64.6 + std::sqrt((33.0 - (num(q2_93338) * num(q2_93338))))))}; call(G.R_4177, undefined, t213062, uint32_t(1)); })}), Value(0.22), TX(2581), Value(0.35)}; invoke(t213058, NM(570), SITE(138047), t213059, uint32_t(4)); }); });
}
}
(void)({ const Value t213063 = P15_93328; ({ const Value t213064[] = {({ const Value t213065[] = {x_93336, Value(64.6), Value(6.2)}; call(G.ov3_4185, undefined, t213065, uint32_t(3)); }), Value(0.45), TX(2619), Value(0.8)}; invoke(t213063, NM(570), SITE(138048), t213064, uint32_t(4)); }); });
}
}
Value G17_93330 = ({ const Value t213066[] = {TX(10393)}; call(G.half2_4181, undefined, t213066, uint32_t(1)); });
(void)({ const Value t213067 = P15_93328; ({ const Value t213068[] = {G17_93330, TX(363)}; invoke(t213067, NM(202), SITE(138049), t213068, uint32_t(2)); }); });
(void)({ const Value t213069 = P15_93328; ({ const Value t213070[] = {G17_93330, Value(56.4), Value(73.2), listed({listed({Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}), listed({Value(0.25), TX(263), Value(0.25)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.6)})})}; invoke(t213069, NM(266), SITE(138050), t213070, uint32_t(4)); }); });
(void)({ const Value t213071 = P15_93328; ({ const Value t213072[] = {G17_93330, Value(0.4), TX(242), Value(0.8)}; invoke(t213071, NM(204), SITE(138051), t213072, uint32_t(4)); }); });
Value I2_93331 = ({ const Value t213073[] = {TX(10394)}; call(G.shut_4183, undefined, t213073, uint32_t(1)); });
(void)({ const Value t213074 = P15_93328; ({ const Value t213075[] = {I2_93331, TX(242)}; invoke(t213074, NM(127), SITE(138052), t213075, uint32_t(2)); }); });
{ double x_93339 = 4.4;
for (; (x_93339 < 41.0); (void)(x_93339 = (x_93339 + 1.9))) {
(void)({ const Value t213077 = P15_93328; ({ const Value t213078[] = {glue({TX(260), ({ const Value t213079[] = {Value(x_93339)}; call(G.R_4177, undefined, t213079, uint32_t(1)); }), TX(10395), Value(((x_93339 < 7.0) ? 66.0 : 70.6))}), Value(0.5), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.85)}; invoke(t213077, NM(570), SITE(138053), t213078, uint32_t(4)); }); });
} }
(void)({ const Value t213080 = P15_93328; ({ const Value t213081[] = {I2_93331, Value(0.55), listed({Value(206.0), Value(44.0), Value(30.0)}), Value(1.0)}; invoke(t213080, NM(570), SITE(138054), t213081, uint32_t(4)); }); });
(void)({ const Value t213082 = P15_93328; ({ const Value t213083[] = {({ const Value t213084[] = {TX(10396)}; call(G.half2_4181, undefined, t213084, uint32_t(1)); }), TX(2619)}; invoke(t213082, NM(202), SITE(138055), t213083, uint32_t(2)); }); });
(void)({ const Value t213085 = P15_93328; ({ const Value t213086[] = {({ const Value t213087[] = {TX(10397)}; call(G.half2_4181, undefined, t213087, uint32_t(1)); }), listed({Value(36.0), Value(60.0), Value(118.0)})}; invoke(t213085, NM(202), SITE(138056), t213086, uint32_t(2)); }); });
Value B13_93332 = ({ const Value t213088[] = {TX(10398)}; call(G.half2_4181, undefined, t213088, uint32_t(1)); });
(void)({ const Value t213089 = P15_93328; ({ const Value t213090[] = {B13_93332}; invoke(t213089, NM(202), SITE(138057), t213090, uint32_t(1)); }); });
(void)({ const Value t213091 = P15_93328; ({ const Value t213092[] = {B13_93332, Value(19.0), Value(55.4), listed({listed({Value(0.0), TX(1850), Value(0.75)}), listed({Value(0.56), TX(356), Value(0.32)}), listed({Value(0.62), TX(356), Value(0.12)}), listed({Value(0.85), TX(289), Value(0.06)}), listed({Value(0.87), TX(289), Value(0.5)}), listed({Value(1.0), TX(289), Value(0.62)})})}; invoke(t213091, NM(266), SITE(138058), t213092, uint32_t(4)); }); });
(void)({ const Value t213093 = P15_93328; ({ const Value t213094[] = {({ const Value t213095[] = {TX(10399)}; call(G.arch2_4182, undefined, t213095, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.9)}; invoke(t213093, NM(204), SITE(138059), t213094, uint32_t(4)); }); });
(void)({ const Value t213096 = P15_93328; ({ const Value t213097[] = {({ const Value t213098[] = {TX(10400)}; call(G.run4_4184, undefined, t213098, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.6)}; invoke(t213096, NM(570), SITE(138060), t213097, uint32_t(4)); }); });
(void)({ const Value t213099 = P15_93328; ({ const Value t213100[] = {({ const Value t213101[] = {TX(10401)}; call(G.run4_4184, undefined, t213101, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.5)}; invoke(t213099, NM(570), SITE(138061), t213100, uint32_t(4)); }); });
(void)({ const Value t213102 = P15_93328; ({ const Value t213103[] = {({ const Value t213104[] = {TX(10402)}; call(G.half2_4181, undefined, t213104, uint32_t(1)); }), TX(242)}; invoke(t213102, NM(202), SITE(138062), t213103, uint32_t(2)); }); });
(void)({ const Value t213105 = P15_93328; ({ const Value t213106[] = {({ const Value t213107[] = {TX(10403)}; call(G.shut_4183, undefined, t213107, uint32_t(1)); }), TX(242)}; invoke(t213105, NM(127), SITE(138063), t213106, uint32_t(2)); }); });
{ double x_93340 = 45.0;
for (; (x_93340 < 63.0); (void)(x_93340 = (x_93340 + 1.6))) {
(void)({ const Value t213109 = P15_93328; ({ const Value t213110[] = {glue({TX(260), ({ const Value t213111[] = {Value(x_93340)}; call(G.R_4177, undefined, t213111, uint32_t(1)); }), TX(10404)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t213109, NM(570), SITE(138064), t213110, uint32_t(4)); }); });
} }
for (Walk t213112(listed({Value(44.4), Value(46.0), Value(47.6)})); t213112.next();) { Value y_93341 = t213112.now();
(void)({ const Value t213113 = P15_93328; ({ const Value t213114[] = {glue({TX(10405), y_93341, TX(10406)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t213113, NM(570), SITE(138065), t213114, uint32_t(4)); }); });
}
(void)({ const Value t213115 = P15_93328; ({ const Value t213116[] = {({ const Value t213117[] = {TX(10402)}; call(G.half2_4181, undefined, t213117, uint32_t(1)); }), Value(0.35), TX(289), Value(0.4)}; invoke(t213115, NM(204), SITE(138066), t213116, uint32_t(4)); }); });
(void)({ const Value t213118 = P15_93328; ({ const Value t213119[] = {TX(1937), ({ const Value t213120[] = {TX(10407)}; call(G.shut_4183, undefined, t213120, uint32_t(1)); }), listed({Value(214.0), Value(116.0), Value(30.0)})}; invoke(t213118, NM(287), SITE(138067), t213119, uint32_t(3)); }); });
for (Walk t213121(listed({Value(67.0), Value(70.0), Value(73.0), Value(76.0)})); t213121.next();) { Value x_93342 = t213121.now();
(void)({ const Value t213122 = P15_93328; ({ const Value t213123[] = {glue({TX(260), x_93342, TX(10408)}), Value(0.22), TX(242), Value(0.3)}; invoke(t213122, NM(570), SITE(138068), t213123, uint32_t(4)); }); });
}
(void)({ const Value t213124 = P15_93328; ({ const Value t213125[] = {Value(0.0), Value(44.0), Value(52.0), Value(11.0)}; invoke(t213124, NM(631), SITE(138069), t213125, uint32_t(4)); }); });
(void)({ const Value t213126 = P15_93328; ({ const Value t213127[] = {({ const Value t213128[] = {TX(10409)}; call(G.half2_4181, undefined, t213128, uint32_t(1)); }), TX(242)}; invoke(t213126, NM(202), SITE(138070), t213127, uint32_t(2)); }); });
for (Walk t213129(listed({Value(29.4), Value(32.6)})); t213129.next();) { Value y_93343 = t213129.now();
{
(void)({ const Value t213130 = P15_93328; ({ const Value t213131[] = {glue({TX(10410), y_93343, TX(10411)}), Value(1.1), TX(356)}; invoke(t213130, NM(204), SITE(138071), t213131, uint32_t(3)); }); });
(void)({ const Value t213132 = P15_93328; ({ const Value t213133[] = {glue({TX(10410), add(y_93343, Value(0.3)), TX(10411)}), Value(0.4), TX(289), Value(0.6)}; invoke(t213132, NM(204), SITE(138072), t213133, uint32_t(4)); }); });
}
}
for (Walk t213134(listed({Value(9.6), Value(28.8)})); t213134.next();) { Value x_93344 = t213134.now();
(void)({ const Value t213135 = P15_93328; ({ const Value t213136[] = {glue({TX(260), x_93344, TX(10412)}), Value(1.1), TX(356)}; invoke(t213135, NM(570), SITE(138073), t213136, uint32_t(3)); }); });
}
(void)({ const Value t213137 = P15_93328; ({ const Value t213138[] = {({ const Value t213139[] = {TX(10413)}; call(G.shut_4183, undefined, t213139, uint32_t(1)); }), TX(242)}; invoke(t213137, NM(127), SITE(138074), t213138, uint32_t(2)); }); });
(void)({ const Value t213140 = P15_93328; ({ const Value t213141[] = {({ const Value t213142[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box6_4186, undefined, t213142, uint32_t(5)); }), listed({Value(128.0), Value(136.0), Value(141.0)})}; invoke(t213140, NM(127), SITE(138075), t213141, uint32_t(2)); }); });
(void)({ const Value t213143 = P15_93328; ({ const Value t213144[] = {({ const Value t213145[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box6_4186, undefined, t213145, uint32_t(5)); }), Value(0.35), TX(2619), Value(0.7)}; invoke(t213143, NM(570), SITE(138076), t213144, uint32_t(4)); }); });
(void)({ const Value t213146 = P15_93328; ({ const Value t213147[] = {TX(10414), Value(0.25), TX(2581), Value(0.6)}; invoke(t213146, NM(570), SITE(138077), t213147, uint32_t(4)); }); });
(void)({ const Value t213148 = P15_93328; ({ const Value t213149[] = {({ const Value t213150[] = {TX(10415)}; call(G.run4_4184, undefined, t213150, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.7)}; invoke(t213148, NM(570), SITE(138078), t213149, uint32_t(4)); }); });
(void)({ const Value t213151 = P15_93328; ({ const Value t213152[] = {({ const Value t213153[] = {TX(10416)}; call(G.run4_4184, undefined, t213153, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.5)}; invoke(t213151, NM(570), SITE(138079), t213152, uint32_t(4)); }); });
(void)({ const Value t213154 = P15_93328; ({ const Value t213155[] = {({ const Value t213156[] = {TX(10417)}; call(G.shut_4183, undefined, t213156, uint32_t(1)); }), Value(57.0), Value(72.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t213154, NM(1869), SITE(138080), t213155, uint32_t(4)); }); });
return undefined;
}
// ring7 128619
Value f15825(Value x_93523, double y_93524, double r_93525, Value a2_93526, Value P15_93515) { Globals& G = *now_; 
(void)({ const Value t215602 = P15_93515; ({ const Value t215603[] = {({ const Value t215604[] = {x_93523, Value(y_93524), Value(r_93525)}; call(G.ov3_4185, undefined, t215604, uint32_t(3)); }), TX(363)}; invoke(t215602, NM(202), SITE(138888), t215603, uint32_t(2)); }); });
(void)({ const Value t215605 = P15_93515; ({ const Value t215606[] = {({ const Value t215607[] = {x_93523, Value(y_93524), Value(r_93525)}; call(G.ov3_4185, undefined, t215607, uint32_t(3)); }), Value((y_93524 - r_93525)), Value((y_93524 + r_93525)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}), listed({Value(0.6), TX(363), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.7)})})}; invoke(t215605, NM(266), SITE(138889), t215606, uint32_t(4)); }); });
(void)({ const Value t215608 = P15_93515; ({ const Value t215609[] = {({ const Value t215610[] = {x_93523, Value(y_93524), Value((r_93525 * 0.82))}; call(G.ov3_4185, undefined, t215610, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(15.0)})}; invoke(t215608, NM(202), SITE(138890), t215609, uint32_t(2)); }); });
return undefined;
}
// bonnet 128776
Value w15830(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93550 = c[0]; 
(void)({ const Value t215875 = P15_93550; ({ const Value t215876[] = {({ const Value t215877[] = {TX(10933)}; call(G.run4_4184, undefined, t215877, uint32_t(1)); }), Value(1.6), TX(363), Value(1.0)}; invoke(t215875, NM(570), SITE(138973), t215876, uint32_t(4)); }); });
(void)({ const Value t215878 = P15_93550; ({ const Value t215879[] = {({ const Value t215880[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov3_4185, undefined, t215880, uint32_t(3)); }), TX(2602)}; invoke(t215878, NM(127), SITE(138974), t215879, uint32_t(2)); }); });
(void)({ const Value t215881 = P15_93550; ({ const Value t215882[] = {({ const Value t215883[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov3_4185, undefined, t215883, uint32_t(3)); }), Value((-27.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(0.6), TX(2602)}), listed({Value(1.0), TX(263), Value(0.7)})})}; invoke(t215881, NM(1869), SITE(138975), t215882, uint32_t(4)); }); });
(void)({ const Value t215884 = P15_93550; ({ const Value t215885[] = {({ const Value t215886[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov3_4185, undefined, t215886, uint32_t(3)); }), TX(2602)}; invoke(t215884, NM(127), SITE(138976), t215885, uint32_t(2)); }); });
(void)({ const Value t215887 = P15_93550; ({ const Value t215888[] = {({ const Value t215889[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov3_4185, undefined, t215889, uint32_t(3)); }), Value((-28.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(1.0), TX(363)})})}; invoke(t215887, NM(1869), SITE(138977), t215888, uint32_t(4)); }); });
Value h4_93551 = ({ const Value t215890[] = {TX(10934)}; call(G.half2_4181, undefined, t215890, uint32_t(1)); });
(void)({ const Value t215891 = P15_93550; ({ const Value t215892[] = {h4_93551, TX(363)}; invoke(t215891, NM(202), SITE(138978), t215892, uint32_t(2)); }); });
(void)({ const Value t215893 = P15_93550; ({ const Value t215894[] = {h4_93551, Value((-28.0)), Value((-10.6)), listed({listed({Value(0.0), listed({Value(38.0), Value(44.0), Value(48.0)})}), listed({Value(0.45), listed({Value(120.0), Value(128.0), Value(132.0)})}), listed({Value(0.6), listed({Value(70.0), Value(84.0), Value(92.0)})}), listed({Value(0.8), TX(363)}), listed({Value(1.0), TX(263)})})}; invoke(t215893, NM(266), SITE(138979), t215894, uint32_t(4)); }); });
(void)({ const Value t215895 = P15_93550; ({ const Value t215896[] = {h4_93551, Value(0.4), TX(242), Value(0.5)}; invoke(t215895, NM(204), SITE(138980), t215896, uint32_t(4)); }); });
return undefined;
}
// rear 128822
Value w15833(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93559 = c[0]; 
Value c2_93560 = ({ const Value t215953[] = {P15_93559}; call(G.under8_4209, undefined, t215953, uint32_t(1)); });
(void)({ const Value t215954 = P15_93559; ({ const Value t215955[] = {TX(10943), Value(1.8), TX(242), Value(1.0)}; invoke(t215954, NM(570), SITE(138999), t215955, uint32_t(4)); }); });
(void)({ const Value t215956 = P15_93559; ({ const Value t215957[] = {({ const Value t215958[] = {TX(10944)}; call(G.shut_4183, undefined, t215958, uint32_t(1)); }), TX(242)}; invoke(t215956, NM(127), SITE(139000), t215957, uint32_t(2)); }); });
(void)({ const Value t215959 = P15_93559; ({ const Value t215960[] = {({ const Value t215961[] = {TX(10945)}; call(G.shut_4183, undefined, t215961, uint32_t(1)); }), Value(103.0), Value(110.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(126.0), Value(142.0), Value(152.0)})})})}; invoke(t215959, NM(1869), SITE(139001), t215960, uint32_t(4)); }); });
(void)({ const Value t215962[] = {P15_93559, TX(10946), Value(3.2), TX(242), Value(0.1)}; call(G.tube6_4207, undefined, t215962, uint32_t(5)); });
Value l_93561 = ({ const Value t215963[] = {TX(10947)}; call(G.half2_4181, undefined, t215963, uint32_t(1)); });
(void)({ const Value t215964 = P15_93559; ({ const Value t215965[] = {l_93561, c2_93560}; invoke(t215964, NM(202), SITE(139002), t215965, uint32_t(2)); }); });
(void)({ const Value t215966 = P15_93559; ({ const Value t215967[] = {l_93561, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(242), Value(0.75)}), listed({Value(0.5), TX(242), Value(0.4)}), listed({Value(1.0), TX(242), Value(0.1)})})}; invoke(t215966, NM(266), SITE(139003), t215967, uint32_t(4)); }); });
Value u_93562 = ({ const Value t215968[] = {TX(10948)}; call(G.half2_4181, undefined, t215968, uint32_t(1)); });
(void)({ const Value t215969 = P15_93559; ({ const Value t215970[] = {u_93562}; invoke(t215969, NM(202), SITE(139004), t215970, uint32_t(1)); }); });
(void)({ const Value t215971 = P15_93559; ({ const Value t215972[] = {u_93562, Value(79.0), Value(112.0), listed({listed({Value(0.0), TX(1850), Value(0.7)}), listed({Value(1.0), TX(1850), Value(0.0)})})}; invoke(t215971, NM(266), SITE(139005), t215972, uint32_t(4)); }); });
(void)({ const Value t215973 = P15_93559; ({ const Value t215974[] = {({ const Value t215975[] = {TX(10949)}; call(G.half2_4181, undefined, t215975, uint32_t(1)); }), TX(242), Value(0.9)}; invoke(t215973, NM(202), SITE(139006), t215974, uint32_t(3)); }); });
(void)({ const Value t215976[] = {P15_93559, listed({listed({Value(31.0), Value(88.0), Value(4.0)}), listed({Value(34.0), Value(87.6), Value(3.8)})}), G.GLOVE_4201}; call(G.limb4_4199, undefined, t215976, uint32_t(3)); });
(void)({ const Value t215977[] = {P15_93559, listed({listed({Value(19.0), Value(112.0), Value(6.8)}), listed({Value(30.0), Value(98.0), Value(5.4)}), listed({Value(31.4), Value(89.0), Value(4.0)})})}; call(G.limb4_4199, undefined, t215977, uint32_t(2)); });
(void)({ const Value t215978[] = {P15_93559, listed({listed({Value(10.0), Value(94.0), Value(10.0)}), listed({Value(22.0), Value(86.6), Value(8.8)}), listed({Value(25.0), Value(76.0), Value(7.0)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.0), Value(50.0), Value(4.6)})})}; call(G.limb4_4199, undefined, t215978, uint32_t(2)); });
(void)({ const Value t215979[] = {P15_93559, listed({listed({Value(19.8), Value(50.0), Value(4.4)}), listed({Value(20.0), Value(42.4), Value(4.6)})}), G.GLOVE_4201}; call(G.limb4_4199, undefined, t215979, uint32_t(3)); });
(void)({ const Value t215980[] = {P15_93559, Value(122.4)}; call(G.hat3_4202, undefined, t215980, uint32_t(2)); });
(void)({ const Value t215981[] = {P15_93559, ({ const Value t215982[] = {TX(10950)}; call(G.half2_4181, undefined, t215982, uint32_t(1)); }), Value(86.0), Value(127.0)}; call(G.back3_4200, undefined, t215981, uint32_t(4)); });
(void)({ const Value t215983 = P15_93559; ({ const Value t215984[] = {({ const Value t215985[] = {TX(10951)}; call(G.half2_4181, undefined, t215985, uint32_t(1)); }), TX(242)}; invoke(t215983, NM(202), SITE(139007), t215984, uint32_t(2)); }); });
(void)({ const Value t215986 = P15_93559; ({ const Value t215987[] = {({ const Value t215988[] = {TX(10952)}; call(G.shut_4183, undefined, t215988, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t215986, NM(127), SITE(139008), t215987, uint32_t(2)); }); });
(void)({ const Value t215989 = P15_93559; ({ const Value t215990[] = {({ const Value t215991[] = {TX(10952)}; call(G.shut_4183, undefined, t215991, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)}; invoke(t215989, NM(570), SITE(139009), t215990, uint32_t(4)); }); });
(void)({ const Value t215992 = P15_93559; ({ const Value t215993[] = {({ const Value t215994[] = {Value(14.6), Value(32.0), Value(2.2)}; call(G.ov3_4185, undefined, t215994, uint32_t(3)); }), TX(2602)}; invoke(t215992, NM(127), SITE(139010), t215993, uint32_t(2)); }); });
(void)({ const Value t215995 = P15_93559; ({ const Value t215996[] = {({ const Value t215997[] = {Value((-12.4)), Value(22.0), Value(1.8), Value(20.0), Value(0.8)}; call(G.box6_4186, undefined, t215997, uint32_t(5)); }), listed({Value(150.0), Value(122.0), Value(60.0)})}; invoke(t215995, NM(202), SITE(139011), t215996, uint32_t(2)); }); });
Value e_93563 = ({ const Value t215998[] = {TX(10953)}; call(G.shut_4183, undefined, t215998, uint32_t(1)); });
(void)({ const Value t215999 = P15_93559; ({ const Value t216000[] = {e_93563, listed({Value(142.0), Value(142.0), Value(140.0)})}; invoke(t215999, NM(202), SITE(139012), t216000, uint32_t(2)); }); });
(void)({ const Value t216001 = P15_93559; ({ const Value t216002[] = {e_93563, Value(43.0), Value(64.0), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.6), TX(242), Value(0.05)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t216001, NM(266), SITE(139013), t216002, uint32_t(4)); }); });
(void)({ const Value t216003 = P15_93559; ({ const Value t216004[] = {e_93563, Value(0.4), TX(242), Value(0.7)}; invoke(t216003, NM(204), SITE(139014), t216004, uint32_t(4)); }); });
(void)({ const Value t216005 = P15_93559; ({ const Value t216006[] = {({ const Value t216007[] = {TX(10954)}; call(G.shut_4183, undefined, t216007, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t216005, NM(202), SITE(139015), t216006, uint32_t(2)); }); });
(void)({ const Value t216008 = P15_93559; ({ const Value t216009[] = {({ const Value t216010[] = {Value(19.6), Value(53.0), Value(4.2)}; call(G.ov3_4185, undefined, t216010, uint32_t(3)); }), TX(2602)}; invoke(t216008, NM(202), SITE(139016), t216009, uint32_t(2)); }); });
(void)({ const Value t216011 = P15_93559; ({ const Value t216012[] = {({ const Value t216013[] = {Value(19.6), Value(53.0), Value(3.5)}; call(G.ov3_4185, undefined, t216013, uint32_t(3)); }), TX(242)}; invoke(t216011, NM(202), SITE(139017), t216012, uint32_t(2)); }); });
(void)({ const Value t216014[] = {P15_93559, Value(32.0), Value(19.0)}; call(G.tread_4206, undefined, t216014, uint32_t(3)); });
(void)({ const Value t216015 = P15_93559; ({ const Value t216016[] = {({ const Value t216017[] = {TX(10955)}; call(G.half2_4181, undefined, t216017, uint32_t(1)); }), TX(242)}; invoke(t216015, NM(202), SITE(139018), t216016, uint32_t(2)); }); });
(void)({ const Value t216018 = P15_93559; ({ const Value t216019[] = {TX(10956), Value(1.3), TX(242), Value(1.0)}; invoke(t216018, NM(570), SITE(139019), t216019, uint32_t(4)); }); });
(void)({ const Value t216020 = P15_93559; ({ const Value t216021[] = {({ const Value t216022[] = {Value(14.6), Value(82.0), Value(3.4), Value(2.1)}; call(G.ov3_4185, undefined, t216022, uint32_t(4)); }), TX(242)}; invoke(t216020, NM(127), SITE(139020), t216021, uint32_t(2)); }); });
(void)({ const Value t216023 = P15_93559; ({ const Value t216024[] = {TX(1937), ({ const Value t216025[] = {Value(14.8), Value(82.0), Value(2.8), Value(1.6)}; call(G.ov3_4185, undefined, t216025, uint32_t(4)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t216023, NM(287), SITE(139021), t216024, uint32_t(3)); }); });
(void)({ const Value t216026 = P15_93559; ({ const Value t216027[] = {Value(0.0), Value(69.6), Value(20.0), Value(14.0)}; invoke(t216026, NM(631), SITE(139022), t216027, uint32_t(4)); }); });
(void)({ const Value t216028 = P15_93559; ({ const Value t216029[] = {({ const Value t216030[] = {TX(10957)}; call(G.half2_4181, undefined, t216030, uint32_t(1)); }), TX(10898)}; invoke(t216028, NM(202), SITE(139023), t216029, uint32_t(2)); }); });
Value t_93564 = ({ const Value t216031[] = {TX(10958)}; call(G.half2_4181, undefined, t216031, uint32_t(1)); });
(void)({ const Value t216032 = P15_93559; ({ const Value t216033[] = {t_93564}; invoke(t216032, NM(202), SITE(139024), t216033, uint32_t(1)); }); });
(void)({ const Value t216034 = P15_93559; ({ const Value t216035[] = {t_93564, Value(89.0), Value(103.4), listed({listed({Value(0.0), TX(1850), Value(0.8)}), listed({Value(0.5), TX(1850), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.8)})})}; invoke(t216034, NM(266), SITE(139025), t216035, uint32_t(4)); }); });
(void)({ const Value t216036 = P15_93559; ({ const Value t216037[] = {t_93564, Value(0.4), TX(2576), Value(0.7)}; invoke(t216036, NM(204), SITE(139026), t216037, uint32_t(4)); }); });
(void)({ const Value t216038 = P15_93559; ({ const Value t216039[] = {({ const Value t216040[] = {TX(10959)}; call(G.half2_4181, undefined, t216040, uint32_t(1)); }), TX(242)}; invoke(t216038, NM(202), SITE(139027), t216039, uint32_t(2)); }); });
(void)({ const Value t216041 = P15_93559; ({ const Value t216042[] = {TX(47), ({ const Value t216043[] = {TX(10960)}; call(G.shut_4183, undefined, t216043, uint32_t(1)); }), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t216041, NM(287), SITE(139028), t216042, uint32_t(3)); }); });
(void)({ const Value t216044 = P15_93559; ({ const Value t216045[] = {({ const Value t216046[] = {TX(10961)}; call(G.arch2_4182, undefined, t216046, uint32_t(1)); }), Value(0.3), TX(2576), Value(0.5)}; invoke(t216044, NM(204), SITE(139029), t216045, uint32_t(4)); }); });
return undefined;
}
// ell 129311
Value w15853(const Call& c) { (void)c;     Value x_93667 = c[0]; Value y_93668 = c[1]; Value a2_93669 = c[2]; Value t216828 = c[3]; if (t216828.undef()) t216828 = a2_93669; Value b_93670 = t216828; 
return glue({TX(260), Value((num(x_93667) - num(a2_93669))), TX(1), y_93668, TX(9003), a2_93669, TX(1), b_93670, TX(2665), Value((2.0 * num(a2_93669))), TX(9004), a2_93669, TX(1), b_93670, TX(2665), Value(((-2.0) * num(a2_93669))), TX(6765)});
}
// rear 130962
Value w15942(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94154 = c[0]; 
(void)({ const Value t219556 = P15_94154; ({ const Value t219557[] = {Value(71.0), Value(30.3), Value(20.5)}; invoke(t219556, NM(719), SITE(140393), t219557, uint32_t(3)); }); });
(void)({ const Value t219558 = P15_94154; ({ const Value t219559[] = {TX(11678), TX(242)}; invoke(t219558, NM(202), SITE(140394), t219559, uint32_t(2)); }); });
(void)({ const Value t219560 = P15_94154; ({ const Value t219561[] = {TX(11679), listed({Value(66.0), Value(58.0), Value(52.0)})}; invoke(t219560, NM(202), SITE(140395), t219561, uint32_t(2)); }); });
(void)({ const Value t219562[] = {P15_94154, ({ const Value t219563[] = {G.S31_4282}; call(G.hull5_4264, undefined, t219563, uint32_t(1)); }), Value(84.0), Value(137.0)}; call(G.shell3_4268, undefined, t219562, uint32_t(4)); });
(void)({ const Value t219564[] = {P15_94154, ({ const Value t219565[] = {listed({listed({Value(0.0), Value(91.0)}), listed({Value(64.0), Value(90.5), Value(1.0)}), listed({Value(66.0), Value(92.6), Value(1.0)}), listed({Value(55.0), Value(120.0)}), listed({Value(50.0), Value(127.4)}), listed({Value(42.0), Value(130.4)}), listed({Value(0.0), Value(131.6)})})}; call(G.hull5_4264, undefined, t219565, uint32_t(1)); }), ({ const Value t219566[] = {listed({listed({Value(0.0), Value(92.6)}), listed({Value(60.5), Value(92.0), Value(1.0)}), listed({Value(52.0), Value(116.0)}), listed({Value(47.4), Value(124.6)}), listed({Value(40.0), Value(127.8)}), listed({Value(0.0), Value(129.0)})})}; call(G.hull5_4264, undefined, t219566, uint32_t(1)); }), Value(91.0), Value(130.0)}; call(G.pane8_4269, undefined, t219564, uint32_t(5)); });
(void)({ const Value t219567 = P15_94154; ({ const Value t219568[] = {({ const Value t219569[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(75.0), Value(75.4), Value(1.0)}), listed({Value(73.4), Value(84.0)}), listed({Value(71.6), Value(90.0), Value(1.0)}), listed({Value(0.0), Value(91.4)})})}; call(G.hull5_4264, undefined, t219569, uint32_t(1)); }), Value(75.0), Value(91.4), listed({listed({Value(0.0), TX(356), Value(0.42)}), listed({Value(0.6), TX(387), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.6)})})}; invoke(t219567, NM(266), SITE(140396), t219568, uint32_t(4)); }); });
(void)({ const Value t219570 = P15_94154; ({ const Value t219571[] = {TX(11680), Value(0.8), TX(2576), Value(0.95)}; invoke(t219570, NM(204), SITE(140397), t219571, uint32_t(4)); }); });
(void)({ const Value t219572 = P15_94154; ({ const Value t219573[] = {TX(11681), Value(0.5), TX(2576), Value(0.75)}; invoke(t219572, NM(570), SITE(140398), t219573, uint32_t(4)); }); });
(void)({ const Value t219574 = P15_94154; ({ const Value t219575[] = {TX(11682), Value(55.0), Value(75.0), listed({listed({Value(0.0), TX(356), Value(0.15)}), listed({Value(0.7), TX(356), Value(0.55)}), listed({Value(1.0), TX(1850), Value(0.9)})})}; invoke(t219574, NM(266), SITE(140399), t219575, uint32_t(4)); }); });
(void)({ const Value t219576 = P15_94154; ({ const Value t219577[] = {TX(11683), Value(0.5), TX(2576), Value(0.6)}; invoke(t219576, NM(204), SITE(140400), t219577, uint32_t(4)); }); });
(void)({ const Value t219578 = P15_94154; ({ const Value t219579[] = {({ const Value t219580[] = {Value((-4.4)), Value(71.8), Value(8.8), Value(3.0), Value(0.6)}; call(G.rr_4266, undefined, t219580, uint32_t(5)); }), TX(242)}; invoke(t219578, NM(202), SITE(140401), t219579, uint32_t(2)); }); });
(void)({ const Value t219581 = P15_94154; ({ const Value t219582[] = {({ const Value t219583[] = {Value(0.0), Value(73.3), Value(0.8)}; call(G.el_4267, undefined, t219583, uint32_t(3)); }), TX(2619)}; invoke(t219581, NM(202), SITE(140402), t219582, uint32_t(2)); }); });
(void)({ const Value t219584 = P15_94154; ({ const Value t219585[] = {Value(0.0), Value(63.4), Value(52.0), Value(11.0)}; invoke(t219584, NM(631), SITE(140403), t219585, uint32_t(4)); }); });
(void)({ const Value t219586 = P15_94154; ({ const Value t219587[] = {TX(11684), listed({Value(112.0), Value(18.0), Value(18.0)})}; invoke(t219586, NM(127), SITE(140404), t219587, uint32_t(2)); }); });
(void)({ const Value t219588 = P15_94154; ({ const Value t219589[] = {TX(1937), TX(11685)}; invoke(t219588, NM(287), SITE(140405), t219589, uint32_t(2)); }); });
(void)({ const Value t219590 = P15_94154; ({ const Value t219591[] = {TX(47), TX(11686)}; invoke(t219590, NM(287), SITE(140406), t219591, uint32_t(2)); }); });
(void)({ const Value t219592 = P15_94154; ({ const Value t219593[] = {TX(11687), TX(46)}; invoke(t219592, NM(127), SITE(140407), t219593, uint32_t(2)); }); });
(void)({ const Value t219594 = P15_94154; ({ const Value t219595[] = {TX(47), TX(11688)}; invoke(t219594, NM(287), SITE(140408), t219595, uint32_t(2)); }); });
(void)({ const Value t219596 = P15_94154; ({ const Value t219597[] = {TX(2595), TX(11689)}; invoke(t219596, NM(287), SITE(140409), t219597, uint32_t(2)); }); });
for (Walk t219598(listed({Value(62.0), Value(64.6), Value(67.2), Value(69.8), Value(72.2)})); t219598.next();) { Value y_94155 = t219598.now();
(void)({ const Value t219599 = P15_94154; ({ const Value t219600[] = {glue({TX(11690), y_94155, TX(11691), y_94155}), Value(0.25), TX(242), Value(0.3)}; invoke(t219599, NM(570), SITE(140410), t219600, uint32_t(4)); }); });
}
(void)({ const Value t219601 = P15_94154; ({ const Value t219602[] = {TX(11692), Value(67.0), Value(75.0), listed({listed({Value(0.0), TX(263), Value(0.02)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t219601, NM(1869), SITE(140411), t219602, uint32_t(4)); }); });
(void)({ const Value t219603 = P15_94154; ({ const Value t219604[] = {TX(11693), Value(0.4), TX(2576), Value(0.6)}; invoke(t219603, NM(570), SITE(140412), t219604, uint32_t(4)); }); });
(void)({ const Value t219605 = P15_94154; ({ const Value t219606[] = {TX(11694), Value(1.0), TX(2576), Value(0.95)}; invoke(t219605, NM(204), SITE(140413), t219606, uint32_t(4)); }); });
(void)({ const Value t219607 = P15_94154; ({ const Value t219608[] = {({ const Value t219609[] = {listed({listed({Value(0.0), Value(38.6)}), listed({Value(80.0), Value(38.6), Value(1.0)}), listed({Value(82.4), Value(44.0)}), listed({Value(81.4), Value(51.0), Value(1.0)}), listed({Value(0.0), Value(51.0)})})}; call(G.hull5_4264, undefined, t219609, uint32_t(1)); }), Value(38.0), Value(51.0), listed({listed({Value(0.0), TX(356), Value(0.0)}), listed({Value(0.7), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.55)})})}; invoke(t219607, NM(266), SITE(140414), t219608, uint32_t(4)); }); });
(void)({ const Value t219610 = P15_94154; ({ const Value t219611[] = {({ const Value t219612[] = {listed({listed({Value(0.0), Value(44.6)}), listed({Value(83.4), Value(44.6), Value(1.0)}), listed({Value(83.2), Value(46.6), Value(1.0)}), listed({Value(0.0), Value(46.6)})})}; call(G.hull5_4264, undefined, t219612, uint32_t(1)); }), TX(242)}; invoke(t219610, NM(202), SITE(140415), t219611, uint32_t(2)); }); });
(void)({ const Value t219613 = P15_94154; ({ const Value t219614[] = {({ const Value t219615[] = {listed({listed({Value(0.0), Value(29.0)}), listed({Value(77.0), Value(29.0), Value(1.0)}), listed({Value(80.0), Value(38.4), Value(1.0)}), listed({Value(0.0), Value(38.4)})})}; call(G.hull5_4264, undefined, t219615, uint32_t(1)); }), Value(29.0), Value(38.4), listed({listed({Value(0.0), TX(1850), Value(0.85)}), listed({Value(1.0), TX(1850), Value(0.2)})})}; invoke(t219613, NM(266), SITE(140416), t219614, uint32_t(4)); }); });
(void)({ const Value t219616 = P15_94154; ({ const Value t219617[] = {({ const Value t219618[] = {Value(41.0), Value(30.4), Value(15.0), Value(6.6), Value(1.2)}; call(G.rr_4266, undefined, t219618, uint32_t(5)); }), TX(242)}; invoke(t219616, NM(202), SITE(140417), t219617, uint32_t(2)); }); });
(void)({ const Value t219619 = P15_94154; ({ const Value t219620[] = {({ const Value t219621[] = {Value(47.6), Value(39.6), Value(4.2), Value(4.0), Value(0.4)}; call(G.rr_4266, undefined, t219621, uint32_t(5)); }), TX(356), Value(0.35)}; invoke(t219619, NM(127), SITE(140418), t219620, uint32_t(3)); }); });
(void)({ const Value t219622 = P15_94154; ({ const Value t219623[] = {({ const Value t219624[] = {Value(47.6), Value(39.6), Value(4.2), Value(4.0), Value(0.4)}; call(G.rr_4266, undefined, t219624, uint32_t(5)); }), Value(0.25), TX(2576), Value(0.6)}; invoke(t219622, NM(570), SITE(140419), t219623, uint32_t(4)); }); });
(void)({ const Value t219625 = P15_94154; ({ const Value t219626[] = {({ const Value t219627[] = {listed({listed({Value(0.0), Value(22.4)}), listed({Value(77.0), Value(22.4), Value(1.0)}), listed({Value(80.4), Value(24.4)}), listed({Value(77.0), Value(28.8), Value(1.0)}), listed({Value(0.0), Value(28.8)})})}; call(G.hull5_4264, undefined, t219627, uint32_t(1)); }), Value(22.0), Value(29.0), listed({listed({Value(0.0), TX(356), Value(0.7)}), listed({Value(0.6), TX(387), Value(0.9)}), listed({Value(1.0), TX(289), Value(0.45)})})}; invoke(t219625, NM(266), SITE(140420), t219626, uint32_t(4)); }); });
(void)({ const Value t219628 = P15_94154; ({ const Value t219629[] = {TX(11695), Value(0.4), TX(2576), Value(0.5)}; invoke(t219628, NM(204), SITE(140421), t219629, uint32_t(4)); }); });
(void)({ const Value t219630 = P15_94154; ({ const Value t219631[] = {TX(11696), TX(242)}; invoke(t219630, NM(202), SITE(140422), t219631, uint32_t(2)); }); });
(void)({ const Value t219632 = P15_94154; ({ const Value t219633[] = {Value((-52.6)), Value(25.0), Value(3.5), Value(3.5), Value(false)}; invoke(t219632, NM(898), SITE(140423), t219633, uint32_t(5)); }); });
(void)({ const Value t219634 = P15_94154; ({ const Value t219635[] = {Value((-44.4)), Value(25.0), Value(3.5), Value(3.5), Value(false)}; invoke(t219634, NM(898), SITE(140424), t219635, uint32_t(5)); }); });
(void)({ const Value t219636 = P15_94154; ({ const Value t219637[] = {TX(11697), Value(52.0), Value(75.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t219636, NM(1869), SITE(140425), t219637, uint32_t(4)); }); });
(void)({ const Value t219638 = P15_94154; ({ const Value t219639[] = {({ const Value t219640[] = {listed({listed({Value(65.4), Value(90.6), Value(1.0)}), listed({Value(72.6), Value(90.2), Value(1.0)}), listed({Value(70.0), Value(99.0)}), listed({Value(67.8), Value(102.2), Value(1.0)}), listed({Value(0.0), Value(102.8)})})}; call(G.hull5_4264, undefined, t219640, uint32_t(1)); }), Value(90.0), Value(103.0), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t219638, NM(266), SITE(140426), t219639, uint32_t(4)); }); });
if (!truthy(get(get(P15_94154, NM(143), SITE(140427)), NM(1120), SITE(140428)))) {
{
(void)({ const Value t219641 = P15_94154; ({ const Value t219642[] = {TX(11698), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(356)}), listed({Value(1.0), TX(387)})})}; invoke(t219641, NM(1869), SITE(140429), t219642, uint32_t(4)); }); });
(void)({ const Value t219643 = P15_94154; ({ const Value t219644[] = {({ const Value t219645[] = {listed({listed({Value(0.0), Value(96.8)}), listed({Value(64.4), Value(96.4), Value(1.0)}), listed({Value(66.8), Value(102.3), Value(1.0)}), listed({Value(0.0), Value(102.9)})})}; call(G.hull5_4264, undefined, t219645, uint32_t(1)); }), Value(96.4), Value(102.9), listed({listed({Value(0.0), TX(1850)}), listed({Value(0.45), TX(356)}), listed({Value(0.5), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t219643, NM(266), SITE(140430), t219644, uint32_t(4)); }); });
(void)({ const Value t219646 = P15_94154; ({ const Value t219647[] = {TX(11699), Value(0.35), TX(289), Value(0.6)}; invoke(t219646, NM(204), SITE(140431), t219647, uint32_t(4)); }); });
(void)({ const Value t219648 = P15_94154; ({ const Value t219649[] = {TX(11700), Value(0.4), TX(2576), Value(0.8)}; invoke(t219648, NM(204), SITE(140432), t219649, uint32_t(4)); }); });
}
}
return undefined;
}
// bonnet 131499
Value w15957(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94225 = c[0]; 
Value mid5_94226 = TX(11887); Value wl_94227 = TX(11888); Value wr_94228 = TX(11889);
(void)({ const Value t220564 = P15_94225; ({ const Value t220565[] = {mid5_94226, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.7), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t220564, NM(266), SITE(140775), t220565, uint32_t(4)); }); });
(void)({ const Value t220566 = P15_94225; ({ const Value t220567[] = {TX(11890), Value(0.4), TX(2576), Value(0.4)}; invoke(t220566, NM(204), SITE(140776), t220567, uint32_t(4)); }); });
for (Walk t220568(listed({wl_94227, wr_94228})); t220568.next();) { Value d_94229 = t220568.now();
{
(void)({ const Value t220569 = P15_94225; ({ const Value t220570[] = {d_94229, Value((-28.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1850)}), listed({Value(0.55), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t220569, NM(266), SITE(140777), t220570, uint32_t(4)); }); });
(void)({ const Value t220571 = P15_94225; ({ const Value t220572[] = {d_94229, Value(0.4), TX(2576), Value(0.5)}; invoke(t220571, NM(204), SITE(140778), t220572, uint32_t(4)); }); });
}
}
(void)({ const Value t220573 = P15_94225; ({ const Value t220574[] = {TX(11891), Value(0.7), TX(2602), Value(0.9)}; invoke(t220573, NM(204), SITE(140779), t220574, uint32_t(4)); }); });
(void)({ const Value t220575 = P15_94225; ({ const Value t220576[] = {TX(11892), Value(0.7), TX(2602), Value(0.9)}; invoke(t220575, NM(204), SITE(140780), t220576, uint32_t(4)); }); });
(void)({ const Value t220577 = P15_94225; ({ const Value t220578[] = {({ const Value t220579[] = {Value(12.0), Value((-19.0)), Value(1.2), Value(0.7)}; call(G.el_4267, undefined, t220579, uint32_t(4)); }), TX(363)}; invoke(t220577, NM(202), SITE(140781), t220578, uint32_t(2)); }); });
(void)({ const Value t220580 = P15_94225; ({ const Value t220581[] = {({ const Value t220582[] = {Value(62.0), Value((-19.0)), Value(1.2), Value(0.7)}; call(G.el_4267, undefined, t220582, uint32_t(4)); }), TX(363)}; invoke(t220580, NM(202), SITE(140782), t220581, uint32_t(2)); }); });
return undefined;
}
// draw 132213
Value w15984(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94392 = c[0]; 
Value d_94393 = TX(12138);
(void)({ const Value t221765 = P15_94392; ({ const Value t221766[] = {d_94393, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t221765, NM(202), SITE(141247), t221766, uint32_t(2)); }); });
(void)({ const Value t221767 = P15_94392; ({ const Value t221768[] = {d_94393, Value((-16.0)), Value(6.6), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.35)})})}; invoke(t221767, NM(266), SITE(141248), t221768, uint32_t(4)); }); });
(void)({ const Value t221769 = P15_94392; ({ const Value t221770[] = {d_94393, Value(0.45), TX(242), Value(0.85)}; invoke(t221769, NM(204), SITE(141249), t221770, uint32_t(4)); }); });
(void)({ const Value t221771 = P15_94392; ({ const Value t221772[] = {TX(12139), Value(0.35), TX(242), Value(0.7)}; invoke(t221771, NM(204), SITE(141250), t221772, uint32_t(4)); }); });
(void)({ const Value t221773[] = {P15_94392, Value(19.3), Value(2.9), listed({Value(36.0), Value(37.0), Value(39.0)}), listed({Value(112.0), Value(114.0), Value(116.0)})}; call(G.rim3_4277, undefined, t221773, uint32_t(5)); });
(void)({ const Value t221774 = P15_94392; ({ const Value t221775[] = {({ const Value t221776[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_4267, undefined, t221776, uint32_t(3)); }), TX(242)}; invoke(t221774, NM(202), SITE(141251), t221775, uint32_t(2)); }); });
(void)({ const Value t221777 = P15_94392; ({ const Value t221778[] = {({ const Value t221779[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_4267, undefined, t221779, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t221777, NM(204), SITE(141252), t221778, uint32_t(4)); }); });
return undefined;
}
// front 134346
Value w16063(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95004 = c[0]; 
(void)({ const Value t225382 = P15_95004; ({ const Value t225383[] = {({ const Value t225384[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box6_4186, undefined, t225384, uint32_t(4)); }), TX(242)}; invoke(t225382, NM(202), SITE(142664), t225383, uint32_t(2)); }); });
(void)({ const Value t225385 = P15_95004; ({ const Value t225386[] = {Value(74.0), Value(28.4), Value(18.0)}; invoke(t225385, NM(719), SITE(142665), t225386, uint32_t(3)); }); });
(void)({ const Value t225387[] = {P15_95004, ({ const Value t225388[] = {G.E45f_4324}; call(G.half2_4181, undefined, t225388, uint32_t(1)); }), Value(172.0), Value(13.0), Value(113.0), Value(76.0)}; call(G.paint2_4188, undefined, t225387, uint32_t(6)); });
Value T5_95005 = ({ const Value t225389[] = {TX(12849)}; call(G.half2_4181, undefined, t225389, uint32_t(1)); });
(void)({ const Value t225390 = P15_95004; ({ const Value t225391[] = {T5_95005, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t225390, NM(202), SITE(142666), t225391, uint32_t(2)); }); });
(void)({ const Value t225392 = P15_95004; ({ const Value t225393[] = {T5_95005, Value(104.0), Value(113.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)})})}; invoke(t225392, NM(266), SITE(142667), t225393, uint32_t(4)); }); });
(void)({ const Value t225394[] = {P15_95004, ({ const Value t225395[] = {TX(12850)}; call(G.half2_4181, undefined, t225395, uint32_t(1)); }), ({ const Value t225396[] = {TX(12851)}; call(G.half2_4181, undefined, t225396, uint32_t(1)); }), Value(78.0), Value(106.0)}; call(G.pane6_4190, undefined, t225394, uint32_t(5)); });
(void)({ const Value t225397 = P15_95004; ({ const Value t225398[] = {({ const Value t225399[] = {TX(12852)}; call(G.run4_4184, undefined, t225399, uint32_t(1)); }), Value(1.1), TX(242), Value(0.95)}; invoke(t225397, NM(204), SITE(142668), t225398, uint32_t(4)); }); });
(void)({ const Value t225400 = P15_95004; ({ const Value t225401[] = {({ const Value t225402[] = {TX(12853)}; call(G.half2_4181, undefined, t225402, uint32_t(1)); }), Value(46.0), Value(77.0), listed({listed({Value(0.0), TX(289), Value(0.34)}), listed({Value(0.5), TX(289), Value(0.2)}), listed({Value(1.0), TX(356), Value(0.06)})})}; invoke(t225400, NM(266), SITE(142669), t225401, uint32_t(4)); }); });
(void)({ const Value t225403 = P15_95004; ({ const Value t225404[] = {({ const Value t225405[] = {TX(12854)}; call(G.run4_4184, undefined, t225405, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.6)}; invoke(t225403, NM(204), SITE(142670), t225404, uint32_t(4)); }); });
Value O2_95006 = ({ const Value t225406[] = {TX(12855)}; call(G.shut_4183, undefined, t225406, uint32_t(1)); });
(void)({ const Value t225407 = P15_95004; ({ const Value t225408[] = {O2_95006, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t225407, NM(127), SITE(142671), t225408, uint32_t(2)); }); });
for (Walk t225409(listed({Value(67.6), Value(69.4), Value(71.2), Value(73.0), Value(74.6)})); t225409.next();) { Value y_95010 = t225409.now();
(void)({ const Value t225410 = P15_95004; ({ const Value t225411[] = {glue({TX(9151), y_95010, TX(9422), Value(Jround((40.0 + ((num(y_95010) - 67.6) * 1.8))))}), Value(0.55), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.8)}; invoke(t225410, NM(570), SITE(142672), t225411, uint32_t(4)); }); });
}
(void)({ const Value t225412 = P15_95004; ({ const Value t225413[] = {O2_95006, Value(0.5), TX(2576), Value(0.8)}; invoke(t225412, NM(570), SITE(142673), t225413, uint32_t(4)); }); });
(void)({ const Value t225414 = P15_95004; ({ const Value t225415[] = {({ const Value t225416[] = {TX(12856)}; call(G.shut_4183, undefined, t225416, uint32_t(1)); }), Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.36)})})}; invoke(t225414, NM(1869), SITE(142674), t225415, uint32_t(4)); }); });
Value L3_95007 = ({ const Value t225417[] = {TX(12857)}; call(G.shut_4183, undefined, t225417, uint32_t(1)); });
(void)({ const Value t225418 = P15_95004; ({ const Value t225419[] = {L3_95007, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t225418, NM(127), SITE(142675), t225419, uint32_t(2)); }); });
(void)({ const Value t225420 = P15_95004; ({ const Value t225421[] = {({ const Value t225422[] = {TX(12858)}; call(G.shut_4183, undefined, t225422, uint32_t(1)); }), Value(48.0), Value(72.0), listed({listed({Value(0.0), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)})}), listed({Value(1.0), listed({Value(58.0), Value(64.0), Value(69.0)})})})}; invoke(t225420, NM(1869), SITE(142676), t225421, uint32_t(4)); }); });
(void)({ const Value t225423 = P15_95004; ({ const Value t225424[] = {({ const Value t225425[] = {Value(59.4), Value(55.4), Value(5.4)}; call(G.ov3_4185, undefined, t225425, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t225423, NM(127), SITE(142677), t225424, uint32_t(2)); }); });
(void)({ const Value t225426 = P15_95004; ({ const Value t225427[] = {TX(212), ({ const Value t225428[] = {Value(59.4), Value(55.4), Value(4.6)}; call(G.ov3_4185, undefined, t225428, uint32_t(3)); }), listed({Value(190.0), Value(199.0), Value(204.0)})}; invoke(t225426, NM(287), SITE(142678), t225427, uint32_t(3)); }); });
(void)({ const Value t225429 = P15_95004; ({ const Value t225430[] = {({ const Value t225431[] = {Value(59.4), Value(55.4), Value(5.0)}; call(G.ov3_4185, undefined, t225431, uint32_t(3)); }), Value(0.5), TX(363), Value(0.9)}; invoke(t225429, NM(570), SITE(142679), t225430, uint32_t(4)); }); });
(void)({ const Value t225432 = P15_95004; ({ const Value t225433[] = {({ const Value t225434[] = {Value(67.2), Value(63.0), Value(5.2)}; call(G.ov3_4185, undefined, t225434, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t225432, NM(127), SITE(142680), t225433, uint32_t(2)); }); });
(void)({ const Value t225435 = P15_95004; ({ const Value t225436[] = {TX(435), ({ const Value t225437[] = {Value(67.2), Value(63.0), Value(4.4)}; call(G.ov3_4185, undefined, t225437, uint32_t(3)); }), listed({Value(182.0), Value(191.0), Value(196.0)})}; invoke(t225435, NM(287), SITE(142681), t225436, uint32_t(3)); }); });
(void)({ const Value t225438 = P15_95004; ({ const Value t225439[] = {({ const Value t225440[] = {Value(67.2), Value(63.0), Value(4.8)}; call(G.ov3_4185, undefined, t225440, uint32_t(3)); }), Value(0.5), TX(363), Value(0.9)}; invoke(t225438, NM(570), SITE(142682), t225439, uint32_t(4)); }); });
(void)({ const Value t225441 = P15_95004; ({ const Value t225442[] = {TX(1937), ({ const Value t225443[] = {Value(73.4), Value(67.6), Value(2.2), Value(1.9)}; call(G.ov3_4185, undefined, t225443, uint32_t(4)); }), listed({Value(196.0), Value(128.0), Value(60.0)})}; invoke(t225441, NM(287), SITE(142683), t225442, uint32_t(3)); }); });
(void)({ const Value t225444 = P15_95004; ({ const Value t225445[] = {L3_95007, Value(58.0), Value(72.0), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t225444, NM(1869), SITE(142684), t225445, uint32_t(4)); }); });
(void)({ const Value t225446 = P15_95004; ({ const Value t225447[] = {L3_95007, Value(0.55), TX(2576), Value(0.8)}; invoke(t225446, NM(570), SITE(142685), t225447, uint32_t(4)); }); });
Value e_95008 = ({ const Value t225448[] = {TX(12859)}; call(G.shut_4183, undefined, t225448, uint32_t(1)); });
(void)({ const Value t225449 = P15_95004; ({ const Value t225450[] = {e_95008, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t225449, NM(127), SITE(142686), t225450, uint32_t(2)); }); });
(void)({ const Value t225451 = P15_95004; ({ const Value t225452[] = {TX(8999), ({ const Value t225453[] = {TX(12860)}; call(G.shut_4183, undefined, t225453, uint32_t(1)); }), listed({Value(200.0), Value(207.0), Value(211.0)})}; invoke(t225451, NM(287), SITE(142687), t225452, uint32_t(3)); }); });
(void)({ const Value t225454 = P15_95004; ({ const Value t225455[] = {e_95008, Value(0.4), TX(2576), Value(0.7)}; invoke(t225454, NM(570), SITE(142688), t225455, uint32_t(4)); }); });
(void)({ const Value t225456 = P15_95004; ({ const Value t225457[] = {({ const Value t225458[] = {TX(12861)}; call(G.shut_4183, undefined, t225458, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t225456, NM(127), SITE(142689), t225457, uint32_t(2)); }); });
for (Walk t225459(listed({Value(46.0), Value(49.4), Value(52.8), Value(56.0)})); t225459.next();) { Value x_95011 = t225459.now();
(void)({ const Value t225460 = P15_95004; ({ const Value t225461[] = {glue({TX(260), x_95011, TX(12862)}), Value(0.7), TX(387), Value(0.9)}; invoke(t225460, NM(570), SITE(142690), t225461, uint32_t(4)); }); });
}
for (Walk t225462(listed({Value(33.0), Value(37.4)})); t225462.next();) { Value y_95012 = t225462.now();
(void)({ const Value t225463 = P15_95004; ({ const Value t225464[] = {glue({TX(12863), y_95012, TX(12864)}), Value(0.6), TX(387), Value(0.8)}; invoke(t225463, NM(570), SITE(142691), t225464, uint32_t(4)); }); });
}
Value G17_95009 = ({ const Value t225465[] = {TX(12865)}; call(G.half2_4181, undefined, t225465, uint32_t(1)); });
(void)({ const Value t225466 = P15_95004; ({ const Value t225467[] = {G17_95009, TX(242)}; invoke(t225466, NM(202), SITE(142692), t225467, uint32_t(2)); }); });
for (Walk t225468(listed({Value(0.0), Value(7.8), Value(15.6), Value(23.4)})); t225468.next();) { Value x_95013 = t225468.now();
{
(void)({ const Value t225469 = P15_95004; ({ const Value t225470[] = {glue({TX(260), x_95013, TX(12866)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t225469, NM(204), SITE(142693), t225470, uint32_t(4)); }); });
if (truthy(x_95013)) {
(void)({ const Value t225471 = P15_95004; ({ const Value t225472[] = {glue({TX(260), Value((-num(x_95013))), TX(12866)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t225471, NM(204), SITE(142694), t225472, uint32_t(4)); }); });
}
}
}
for (Walk t225473(listed({Value(27.4), Value(31.8), Value(36.2)})); t225473.next();) { Value y_95014 = t225473.now();
(void)({ const Value t225474 = P15_95004; ({ const Value t225475[] = {glue({TX(11768), y_95014, TX(12867)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t225474, NM(204), SITE(142695), t225475, uint32_t(4)); }); });
}
(void)({ const Value t225476 = P15_95004; ({ const Value t225477[] = {({ const Value t225478[] = {TX(12865)}; call(G.half2_4181, undefined, t225478, uint32_t(1)); }), Value(0.6), TX(2576), Value(0.8)}; invoke(t225476, NM(204), SITE(142696), t225477, uint32_t(4)); }); });
(void)({ const Value t225479 = P15_95004; ({ const Value t225480[] = {({ const Value t225481[] = {Value(33.6), Value(34.0), Value(4.9)}; call(G.ov3_4185, undefined, t225481, uint32_t(3)); }), TX(242)}; invoke(t225479, NM(127), SITE(142697), t225480, uint32_t(2)); }); });
(void)({ const Value t225482 = P15_95004; ({ const Value t225483[] = {({ const Value t225484[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov3_4185, undefined, t225484, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t225482, NM(127), SITE(142698), t225483, uint32_t(2)); }); });
(void)({ const Value t225485 = P15_95004; ({ const Value t225486[] = {({ const Value t225487[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov3_4185, undefined, t225487, uint32_t(3)); }), Value(30.0), Value(38.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t225485, NM(1869), SITE(142699), t225486, uint32_t(4)); }); });
(void)({ const Value t225488 = P15_95004; ({ const Value t225489[] = {({ const Value t225490[] = {Value(33.6), Value(34.0), Value(4.4)}; call(G.ov3_4185, undefined, t225490, uint32_t(3)); }), Value(0.4), TX(363), Value(0.7)}; invoke(t225488, NM(570), SITE(142700), t225489, uint32_t(4)); }); });
(void)({ const Value t225491 = P15_95004; ({ const Value t225492[] = {({ const Value t225493[] = {TX(12868)}; call(G.half2_4181, undefined, t225493, uint32_t(1)); }), Value(13.0), Value(26.0), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(1.0), TX(289), Value(0.16)})})}; invoke(t225491, NM(266), SITE(142701), t225492, uint32_t(4)); }); });
(void)({ const Value t225494 = P15_95004; ({ const Value t225495[] = {({ const Value t225496[] = {TX(12869)}; call(G.arch2_4182, undefined, t225496, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.6)}; invoke(t225494, NM(204), SITE(142702), t225495, uint32_t(4)); }); });
(void)({ const Value t225497 = P15_95004; ({ const Value t225498[] = {({ const Value t225499[] = {TX(12870)}; call(G.half2_4181, undefined, t225499, uint32_t(1)); }), TX(242), Value(0.85)}; invoke(t225497, NM(202), SITE(142703), t225498, uint32_t(3)); }); });
(void)({ const Value t225500 = P15_95004; ({ const Value t225501[] = {Value(0.0), Value(20.6), Value(46.0), Value(10.4)}; invoke(t225500, NM(631), SITE(142704), t225501, uint32_t(4)); }); });
(void)({ const Value t225502 = P15_95004; ({ const Value t225503[] = {({ const Value t225504[] = {TX(12871)}; call(G.run4_4184, undefined, t225504, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.7)}; invoke(t225502, NM(570), SITE(142705), t225503, uint32_t(4)); }); });
return undefined;
}
// draw 136346
Value w16163(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95598 = c[0]; Value L3_95599 = c[1]; Value X_95600 = c[2]; 
(void)({ const Value t229235 = P15_95598; ({ const Value t229236[] = {glue({TX(13486), ({ const Value t229237[] = {Value((num(L3_95599) - 4.0))}; call(G.N5_4351, undefined, t229237, uint32_t(1)); })}), Value(1.4), TX(242), Value(0.7)}; invoke(t229235, NM(204), SITE(143975), t229236, uint32_t(4)); }); });
Value q2_95601 = ({ const Value t229238[] = {Value((num(L3_95599) * 0.5))}; call(X_95600, undefined, t229238, uint32_t(1)); });
(void)({ const Value t229239[] = {P15_95598, glue({TX(260), ({ const Value t229240[] = {Value((num(q2_95601) * 0.62))}; call(G.N5_4351, undefined, t229240, uint32_t(1)); }), TX(6776), ({ const Value t229241[] = {Value((num(q2_95601) * 0.62))}; call(G.N5_4351, undefined, t229241, uint32_t(1)); }), TX(1), ({ const Value t229242[] = {Value((num(L3_95599) - 8.0))}; call(G.N5_4351, undefined, t229242, uint32_t(1)); })}), Value(0.3), Value(2.0)}; call(G.fold_4357, undefined, t229239, uint32_t(4)); });
(void)({ const Value t229243[] = {P15_95598, glue({TX(260), ({ const Value t229244[] = {Value((num(q2_95601) * 0.12))}; call(G.N5_4351, undefined, t229244, uint32_t(1)); }), TX(13428), ({ const Value t229245[] = {Value((num(q2_95601) * 0.12))}; call(G.N5_4351, undefined, t229245, uint32_t(1)); }), TX(1), ({ const Value t229246[] = {Value((num(L3_95599) - 10.0))}; call(G.N5_4351, undefined, t229246, uint32_t(1)); })}), Value(0.2), Value(1.4)}; call(G.fold_4357, undefined, t229243, uint32_t(4)); });
(void)({ const Value t229247[] = {P15_95598, Value((num(q2_95601) * 0.62)), Value((num(q2_95601) * 0.62)), Value(0.0), add(L3_95599, Value(20.0)), Value(1.6), Value(9.0)}; call(G.swell_4352, undefined, t229247, uint32_t(7)); });
(void)({ const Value t229248 = P15_95598; ({ const Value t229249[] = {glue({TX(260), ({ const Value t229250[] = {Value(((-num(({ const Value t229251[] = {L3_95599}; call(X_95600, undefined, t229251, uint32_t(1)); }))) - 9.0))}; call(G.N5_4351, undefined, t229250, uint32_t(1)); }), TX(1), ({ const Value t229252[] = {Value((num(L3_95599) - 24.0))}; call(G.N5_4351, undefined, t229252, uint32_t(1)); }), TX(241), ({ const Value t229253[] = {add(({ const Value t229254[] = {L3_95599}; call(X_95600, undefined, t229254, uint32_t(1)); }), Value(9.0))}; call(G.N5_4351, undefined, t229253, uint32_t(1)); }), TX(1), ({ const Value t229255[] = {Value((num(L3_95599) - 24.0))}; call(G.N5_4351, undefined, t229255, uint32_t(1)); }), TX(241), ({ const Value t229256[] = {add(({ const Value t229257[] = {L3_95599}; call(X_95600, undefined, t229257, uint32_t(1)); }), Value(9.0))}; call(G.N5_4351, undefined, t229256, uint32_t(1)); }), TX(1), ({ const Value t229258[] = {add(L3_95599, Value(6.0))}; call(G.N5_4351, undefined, t229258, uint32_t(1)); }), TX(241), ({ const Value t229259[] = {Value(((-num(({ const Value t229260[] = {L3_95599}; call(X_95600, undefined, t229260, uint32_t(1)); }))) - 9.0))}; call(G.N5_4351, undefined, t229259, uint32_t(1)); }), TX(1), ({ const Value t229261[] = {add(L3_95599, Value(6.0))}; call(G.N5_4351, undefined, t229261, uint32_t(1)); }), TX(262)}), TX(363), Value(0.9)}; invoke(t229248, NM(202), SITE(143976), t229249, uint32_t(3)); }); });
(void)({ const Value t229262 = P15_95598; ({ const Value t229263[] = {glue({TX(260), ({ const Value t229264[] = {Value(((-num(({ const Value t229265[] = {L3_95599}; call(X_95600, undefined, t229265, uint32_t(1)); }))) - 9.0))}; call(G.N5_4351, undefined, t229264, uint32_t(1)); }), TX(1), ({ const Value t229266[] = {Value((num(L3_95599) - 24.6))}; call(G.N5_4351, undefined, t229266, uint32_t(1)); }), TX(241), ({ const Value t229267[] = {add(({ const Value t229268[] = {L3_95599}; call(X_95600, undefined, t229268, uint32_t(1)); }), Value(9.0))}; call(G.N5_4351, undefined, t229267, uint32_t(1)); }), TX(1), ({ const Value t229269[] = {Value((num(L3_95599) - 24.6))}; call(G.N5_4351, undefined, t229269, uint32_t(1)); })}), Value(0.7), TX(242), Value(0.7)}; invoke(t229262, NM(204), SITE(143977), t229263, uint32_t(4)); }); });
for (Walk t229270(listed({Value(0.12), Value(0.88)})); t229270.next();) { Value y_95602 = t229270.now();
{ double i_95603 = 0.0;
for (; (i_95603 < 5.0); (i_95603 = (i_95603 + 1.0))) {
(void)({ const Value t229272 = P15_95598; ({ const Value t229273[] = {({ const Value t229274[] = {Value(((num(q2_95601) * (0.2 + (i_95603 * 0.16))) - 0.8)), Value(((num(L3_95599) * num(y_95602)) - 0.8)), Value(((num(q2_95601) * (0.2 + (i_95603 * 0.16))) + 0.8)), Value(((num(L3_95599) * num(y_95602)) + 0.8)), Value(0.79)}; call(G.box8_4361, undefined, t229274, uint32_t(5)); }), TX(2602), Value(0.8)}; invoke(t229272, NM(127), SITE(143978), t229273, uint32_t(3)); }); });
} }
}
return undefined;
}
// draw 136428
Value w16174(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95656 = c[0]; Value L3_95657 = c[1]; Value X_95658 = c[2]; 
const Value t229400 = listOf(({ const Value t229399[] = {P15_95656, L3_95657, X_95658, made(SHAPE(2154), {Value(0.86), Value(0.7), Value(6.0), Value(10.0), Value(3.0)})}; call(G.gap2_4355, undefined, t229399, uint32_t(4)); })); Value x_95659 = element(t229400, 0.0); Value y_95660 = element(t229400, 1.0);
for (Walk t229401(listed({Value(0.0), Value(0.22), Value(0.44), Value(0.66)})); t229401.next();) { Value e_95661 = t229401.now();
{
Value d_95662 = ({ const Value t229402[] = {Value(((num(x_95659) * num(add(e_95661, Value(0.1)))) * 1.12)), Value(6.0), Value(((num(x_95659) * num(add(e_95661, Value(0.08)))) * 0.92)), Value((num(y_95660) - 5.0))}; call(G.two7_4364, undefined, t229402, uint32_t(4)); });
if (truthy(get(get(P15_95656, NM(143), SITE(143997)), NM(409), SITE(143998)))) {
{
if (truthy(e_95661)) {
(void)({ const Value t229403[] = {P15_95656, Value(((num(x_95659) * num(e_95661)) * 1.12)), Value(((num(x_95659) * num(e_95661)) * 0.92)), Value(6.0), Value((num(y_95660) - 5.0)), Value(1.5), Value((num(x_95659) * 0.085)), made(SHAPE(1573), {Value(10.0)})}; call(G.wing2_4353, undefined, t229403, uint32_t(8)); });
} else {
(void)({ const Value t229404[] = {P15_95656, Value(0.0), Value(0.0), Value(6.0), Value((num(y_95660) - 5.0)), Value(1.5), Value((num(x_95659) * 0.085)), made(SHAPE(1573), {Value(10.0)})}; call(G.wing2_4353, undefined, t229404, uint32_t(8)); });
}
continue;
}
}
(void)({ const Value t229405 = P15_95656; ({ const Value t229406[] = {d_95662, Value(1.5), TX(263), Value(0.24)}; invoke(t229405, NM(570), SITE(143999), t229406, uint32_t(4)); }); });
(void)({ const Value t229407[] = {P15_95656, ({ const Value t229408[] = {Value(((num(x_95659) * num(add(e_95661, Value(0.19)))) * 1.12)), Value(6.0), Value(((num(x_95659) * num(add(e_95661, Value(0.16)))) * 0.92)), Value((num(y_95660) - 5.0))}; call(G.two7_4364, undefined, t229408, uint32_t(4)); }), Value(1.5), Value(0.22)}; call(G.dim13_4354, undefined, t229407, uint32_t(4)); });
}
}
return undefined;
}
// function 137011
Value w16273(const Call& c) { (void)c;   const Value q2_96099 = c.fn->held_()[0];  Value i_96100 = c[0]; 
return ({ const Value t230184[] = {({ const Value t230185 = element(q2_96099, 1.0); ({ const Value t230186[] = {i_96100, add(i_96100, Value(2.0))}; invoke(t230185, NM(232), SITE(144220), t230186, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(144219)), undefined, t230184, uint32_t(2)); });
}
// function 137779
Value w16362(const Call& c) { (void)c;   const Value y_96391 = c.fn->held_()[0]; const Value PY_96395 = c.fn->held_()[1]; const double r_96392 = num(c.fn->held_()[2]);  Value h4_96398 = c[0]; Value z__96399 = c[1]; 
return add(y_96391, Value(((num(({ const Value t231141[] = {h4_96398, z__96399}; call(PY_96395, undefined, t231141, uint32_t(2)); })) - num(y_96391)) * r_96392)));
}
// function 141093
Value w16632(const Call& c) { (void)c;     Value a2_98096 = c[0]; Value b_98097 = c[1]; 
return Value(({ Value t235706 = get(get(element(b_98097, 1.0), NM(143), SITE(149186)), NM(3406), SITE(149187)); (num(t235706) - num(get(get(element(a2_98096, 1.0), NM(143), SITE(149188)), NM(3406), SITE(149189)))); }));
}
// list3 141224
Value w16643(const Call& c) { Globals& G = *now_; (void)c;     Value s2_98204 = c[0]; 
Value v_98205 = ({ const Value t235875 = G.kept13_4565; ({ const Value t235876[] = {s2_98204}; invoke(t235875, NM(197), SITE(149272), t235876, uint32_t(1)); }); });
if (!truthy(v_98205)) {
(void)({ const Value t235877 = G.kept13_4565; ({ const Value t235878[] = {s2_98204, (v_98205 = ({ const Value t235882 = ({ const Value t235880 = ({ const Value t235879 = s2_98204; invoke(t235879, NM(611), SITE(149273), nullptr, uint32_t(0)); }); ({ const Value t235881[] = {regex(TX(323), "")}; invoke(t235880, NM(20), SITE(149274), t235881, uint32_t(1)); }); }); ({ const Value t235883[] = {Value(function(w16644, "", 1, {}, 2))}; invoke(t235882, NM(16), SITE(149275), t235883, uint32_t(1)); }); }))}; invoke(t235877, NM(200), SITE(149276), t235878, uint32_t(2)); }); });
}
return v_98205;
}
// gap 141347
Value w16672(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t236103 = c[0]; if (t236103.undef()) t236103 = Value(0.5); Value deep4_98340 = t236103; Value t236104 = c[1]; if (t236104.undef()) t236104 = Value(0.9); Value w_98341 = t236104; 
Value e_98342 = ({ const Value t236105[] = {get(self, NM(919), SITE(149374))}; call(G.list3_4567, undefined, t236105, uint32_t(1)); }); Value n3_98343 = lengthOf(e_98342, SITE(149375)); Value q2_98344 = ({ Arr* t236106 = array(2); spread(t236106, e_98342); spread(t236106, ({ const Value t236109 = ({ const Value t236108 = ({ Arr* t236107 = array(1); spread(t236107, e_98342); Value{t236107}; }); invoke(t236108, NM(222), SITE(149376), nullptr, uint32_t(0)); }); ({ const Value t236110[] = {Value(function(w16673, "", 1, {}, 2))}; invoke(t236109, NM(16), SITE(149377), t236110, uint32_t(1)); }); })); Value{t236106}; });
(void)({ const Value t236111 = get(self, NM(794), SITE(149378)); ({ const Value t236112[] = {({ const Value t236113 = self; ({ const Value t236114[] = {q2_98344}; invoke(t236113, NM(254), SITE(149379), t236114, uint32_t(1)); }); }), Value(({ Value t236115 = get(self, NM(78), SITE(149380)); (num(t236115) * (num(element(element(e_98342, 0.0), 0.0)) - 5.0)); })), Value(({ Value t236116 = get(self, NM(78), SITE(149381)); (num(t236116) * num(add(element(element(e_98342, 0.0), 0.0), Value(0.6)))); })), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), deep4_98340})})}; invoke(t236111, NM(1868), SITE(149382), t236112, uint32_t(4)); }); });
(void)({ const Value t236117 = get(self, NM(794), SITE(149383)); ({ const Value t236118[] = {({ const Value t236119 = self; ({ const Value t236120[] = {e_98342, Value(false)}; invoke(t236119, NM(254), SITE(149384), t236120, uint32_t(2)); }); }), w_98341, TX(242), Value(0.95)}; invoke(t236117, NM(204), SITE(149385), t236118, uint32_t(4)); }); });
(void)({ const Value t236121 = get(self, NM(794), SITE(149386)); ({ const Value t236122[] = {({ const Value t236123 = self; ({ const Value t236124[] = {({ const Value t236125 = e_98342; ({ const Value t236126[] = {Value(function(w16674, "", 1, {w_98341}, 2))}; invoke(t236125, NM(16), SITE(149387), t236126, uint32_t(1)); }); }), Value(false)}; invoke(t236123, NM(254), SITE(149388), t236124, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.28)}; invoke(t236121, NM(204), SITE(149389), t236122, uint32_t(4)); }); });
(void)({ n3_98343; undefined; });
return undefined;
}
// function 141414
Value w16689(const Call& c) { (void)c;   const Value u_98426 = c.fn->held_()[0]; const Value v_98427 = c.fn->held_()[1];  const Value t236359 = listOf(c[0]); Value x_98444 = element(t236359, 0.0); Value y_98445 = element(t236359, 1.0); 
return listed({add(u_98426, x_98444), add(v_98427, y_98445)});
}
// function 142152
Value w16733(const Call& c) { (void)c;   const double m3_98581 = num(c.fn->held_()[0]);  const Value t237213 = listOf(c[0]); Value u_98584 = element(t237213, 0.0); Value v_98585 = element(t237213, 1.0); Value c2_98586 = element(t237213, 2.0); 
return listed({add(u_98584, Value(m3_98581)), v_98585, c2_98586});
}
// function 143950
Value w16872(const Call& c) { (void)c;     Value p_99191 = c[0]; 
return ({ const Value t239199 = ({ const Value t239197 = p_99191; ({ const Value t239198[] = {TX(1)}; invoke(t239197, NM(20), SITE(151361), t239198, uint32_t(1)); }); }); ({ const Value t239200[] = {Value(function(w16873, "", 1, {}, 2))}; invoke(t239199, NM(16), SITE(151362), t239200, uint32_t(1)); }); });
}
// function 143951
Value w16876(const Call& c) { (void)c;     Value p_99195 = c[0]; 
return element(p_99195, 0.0);
}
// beckon 144196
Value w16907(const Call& c) { Globals& G = *now_; (void)c;     Value o_99286 = c[0]; Value u_99287 = c[1]; 
(void)({ const Value t239407[] = {o_99286, Value(G.STAND2_4666), Value(0.0), Value(0.0), TX(1291), TX(1291)}; call(G.pose2_4682, undefined, t239407, uint32_t(6)); });
double s2_99288 = std::sin(((num(u_99287) * G.TAU62_4642) * 0.9));
(void)({ const Value t239408 = o_99286; const Value t239409 = Value(10.0); const Value t239410 = element(t239408, t239409); const double t239411 = (num(t239410) - (0.16 + (0.16 * s2_99288))); put(t239408, t239409, Value(t239411)); t239411; });
(void)({ const Value t239412 = o_99286; const Value t239413 = Value(12.0); const Value t239414 = element(t239412, t239413); const double t239415 = (num(t239414) - (0.16 + (0.16 * s2_99288))); put(t239412, t239413, Value(t239415)); t239415; });
(void)({ const Value t239416 = o_99286; const Value t239417 = Value(9.0); const Value t239418 = element(t239416, t239417); const Value t239419 = add(t239418, Value(0.1)); put(t239416, t239417, t239419); t239419; });
(void)({ const Value t239420 = o_99286; const Value t239421 = Value(11.0); const Value t239422 = element(t239420, t239421); const Value t239423 = add(t239422, Value(0.1)); put(t239420, t239421, t239423); t239423; });
return undefined;
}
// constructor 144742
Value w16934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)superCall(self, c.fn, nullptr, uint32_t(0), fresh);
(void)({ const double t239690 = 2.0; set(self, NM(449), Value(t239690), SITE(151580)); t239690; });
(void)({ const Value t239691 = Value(object()); set(self, NM(1311), t239691, SITE(151581)); t239691; });
(void)({ const Value t239692 = Value(array()); set(self, NM(161), t239692, SITE(151582)); t239692; });
(void)({ const Value t239693 = made(SHAPE(2264), {Value(1.0), Value(0.0), Value(0.36), Value(0.0), Value(0.0)}); set(self, NM(1380), t239693, SITE(151583)); t239693; });
(void)({ const Value t239694 = Value(object()); set(self, NM(2376), t239694, SITE(151584)); t239694; });
(void)({ const Value t239696 = ({ const Value t239695[] = {Value(6.0)}; construct(global(NM(540), SITE(151585)), t239695, uint32_t(1)); }); set(self, NM(3234), t239696, SITE(151586)); t239696; });
(void)({ const Value t239697 = listed({Value(0.0), Value(0.0)}); set(self, NM(760), t239697, SITE(151587)); t239697; });
(void)({ const Value t239698 = construct(G.Rubber_4469, nullptr, uint32_t(0)); set(self, NM(1887), t239698, SITE(151588)); t239698; });
(void)({ const double t239701 = ({ const double t239700 = ({ const double t239699 = 0.0; set(self, NM(391), Value(t239699), SITE(151589)); t239699; }); set(self, NM(115), Value(t239700), SITE(151590)); t239700; }); set(self, NM(371), Value(t239701), SITE(151591)); t239701; });
(void)({ const Value t239702 = null; set(self, NM(1427), t239702, SITE(151592)); t239702; });
(void)({ const Value t239703 = construct(G.Heat_4641, nullptr, uint32_t(0)); set(self, NM(2388), t239703, SITE(151593)); t239703; });
(void)({ const Value t239704 = made(SHAPE(2265), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true)}); set(self, NM(2476), t239704, SITE(151594)); t239704; });
(void)({ const Value t239705 = null; set(self, NM(3236), t239705, SITE(151595)); t239705; });
(void)({ const double t239706 = 0.0; set(self, NM(716), Value(t239706), SITE(151596)); t239706; });
(void)({ const double t239707 = 0.0; set(self, NM(188), Value(t239707), SITE(151597)); t239707; });
(void)({ const double t239708 = 0.0; set(self, NM(154), Value(t239708), SITE(151598)); t239708; });
(void)({ const double t239709 = (-0.5); set(self, NM(302), Value(t239709), SITE(151599)); t239709; });
(void)({ const Value t239710 = Value(object()); set(self, NM(577), t239710, SITE(151600)); t239710; });
(void)({ const Value t239711 = null; set(self, NM(3524), t239711, SITE(151601)); t239711; });
(void)({ const double t239712 = 0.0; set(self, NM(3525), Value(t239712), SITE(151602)); t239712; });
(void)({ const Value t239713 = self; invoke(t239713, NM(2492), SITE(151603), nullptr, uint32_t(0)); });
return self;
}
// Y 146399
double f17043(Value q2_100221, Value y_100214, Value k_100213) { 
return (num(y_100214) - (num(q2_100221) * num(k_100213)));
}
// engine 147076
Value w17087(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_100658 = get(self, NM(539), SITE(154920));
return Value(({ Value t243518 = (truthy(get(self, NM(125), SITE(154930))) ? ({ Value t243515 = get(get(self, NM(254), SITE(154921)), NM(394), SITE(154922)); add(t243515, get(get(self, NM(160), SITE(154923)), NM(1996), SITE(154924))); }) : Value(({ Value t243517 = ({ Value t243516 = get(f3_100658, NM(255), SITE(154925)); add(t243516, get(get(self, NM(160), SITE(154926)), NM(1996), SITE(154927))); }); (num(t243517) - num(get(get(self, NM(160), SITE(154928)), NM(727), SITE(154929)))); }))); (num(t243518) - (num(get(get(self, NM(254), SITE(154931)), NM(1906), SITE(154932))) * 0.5)); }));
}
// function 148345
Value w17199(const Call& c) { (void)c;     Value c2_101230 = c[0]; 
return Value(equal(get(get(c2_101230, NM(1205), SITE(156797)), NM(3647), SITE(156798)), Value(12.0)));
}
// car 148679
Value w17254(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t245629 = get(self, NM(3636), SITE(157068)); ({ const Value t245630[] = {get(self, NM(141), SITE(157069)), TX(39)}; invoke(t245629, NM(3665), SITE(157070), t245630, uint32_t(2)); }); });
}
// set8 148694
Value f17260(Value k_101352, Value name_101353, double lo_101354, Value hi_101355, double st4_101356, Value note2_101357, Value open11_101343) { 
return glue({TX(14051), name_101353, TX(14052), k_101352, TX(14053), k_101352, TX(14054), Value(lo_101354), TX(14055), hi_101355, TX(14056), Value(st4_101356), TX(14057), (equal(k_101352, TX(41)) ? TX(2) : (truthy(open11_101343) ? TX(2) : TX(14058))), TX(14059), note2_101357, TX(14060)});
}
// function 148737
Value w17270(const Call& c) { (void)c;   const Value u_101373 = c.fn->held_()[0];  Value b2_101377 = c[0]; 
bool on13_101378 = equal(b2_101377, u_101373);
(void)({ const Value t245868 = get(b2_101377, NM(18), SITE(157313)); ({ const Value t245869[] = {TX(2490), Value(on13_101378)}; invoke(t245868, NM(19), SITE(157314), t245869, uint32_t(2)); }); });
(void)({ const Value t245870 = b2_101377; ({ const Value t245871[] = {TX(4927), Value(on13_101378)}; invoke(t245870, NM(81), SITE(157315), t245871, uint32_t(2)); }); });
return undefined;
}
// function 149987
Value w17393(const Call& c) { (void)c;      
return null;
}
// function 150203
Value w17453(const Call& c) { Globals& G = *now_; (void)c;     Value e_101851 = c[0]; 
return Value(({ double t247954 = ({ double t247952 = ({ double t247950 = ({ Value t247947 = ({ const Value t247945[] = {e_101851, TX(6941), TX(6942)}; call(G.at13_4830, undefined, t247945, uint32_t(3)); }); (num(t247947) * num(({ Value t247946 = get(e_101851, NM(352), SITE(159181)); add(t247946, Value((0.7 * num(get(e_101851, NM(3774), SITE(159182)))))); }))); }); (t247950 * num(({ const Value t247948 = e_101851; ({ const Value t247949[] = {Value(80.0), Value(235.0)}; invoke(t247948, NM(422), SITE(159183), t247949, uint32_t(2)); }); }))); }); (t247952 * num(({ const Value t247951[] = {get(e_101851, NM(135), SITE(159184)), Value(10.0), Value(16.0)}; call(G.up3_4828, undefined, t247951, uint32_t(3)); }))); }); (t247954 * (truthy(({ const bool t247953 = equal(get(e_101851, NM(404), SITE(159185)), TX(6941)); t247953 ? Value(t247953) : get(e_101851, NM(1365), SITE(159186)); })) ? 1.0 : 0.0)); }));
}
// function 150250
Value w17497(const Call& c) { Globals& G = *now_; (void)c;     Value e_101895 = c[0]; 
return Value((({ Value t248246 = ({ const Value t248243[] = {e_101895, TX(14156), TX(14157), TX(14159)}; call(G.at13_4830, undefined, t248243, uint32_t(4)); }); (num(t248246) * num(({ Value t248245 = ({ double t248244 = (0.5 * num(get(e_101895, NM(293), SITE(159321)))); add(Value(t248244), get(e_101895, NM(3774), SITE(159322))); }); add(t248245, Value((0.6 * num(get(e_101895, NM(352), SITE(159323)))))); }))); }) * 0.7));
}
// function 150263
Value w17508(const Call& c) { Globals& G = *now_; (void)c;     Value e_101906 = c[0]; 
return Value((({ Value t248314 = ({ Value t248311 = ({ const Value t248308 = e_101906; ({ const Value t248309[] = {TX(8377)}; invoke(t248308, NM(54), SITE(159360), t248309, uint32_t(1)); }); }); add(t248311, Value((0.5 * num(({ const Value t248310[] = {e_101906, TX(1166), TX(8327)}; call(G.at13_4830, undefined, t248310, uint32_t(3)); }))))); }); (num(t248314) * num(({ const Value t248312 = e_101906; ({ const Value t248313[] = {Value((-4.0)), Value(1.0)}; invoke(t248312, NM(405), SITE(159361), t248313, uint32_t(2)); }); }))); }) * 0.9));
}
// function 150302
Value w17544(const Call& c) { Globals& G = *now_; (void)c;     Value e_101942 = c[0]; 
return Value(({ double t248582 = (({ double t248581 = ({ double t248580 = ({ Value t248578 = get(e_101942, NM(995), SITE(159476)); (num(t248578) * (truthy(({ const Value t248577 = ({ const Value t248574 = e_101942; ({ const Value t248575[] = {TX(1934)}; invoke(t248574, NM(54), SITE(159477), t248575, uint32_t(1)); }); }); truthy(t248577) ? t248577 : ({ const Value t248576[] = {e_101942, TX(1986), TX(1987), TX(2426)}; call(G.at13_4830, undefined, t248576, uint32_t(4)); }); })) ? 1.0 : 0.0)); }); (t248580 * num(({ const Value t248579[] = {get(e_101942, NM(135), SITE(159478)), Value((-9.0)), Value((-2.0))}; call(G.up3_4828, undefined, t248579, uint32_t(3)); }))); }); (t248581 * (0.4 + (0.8 * num(get(e_101942, NM(293), SITE(159479)))))); }) * 0.7); (t248582 * double(less(get(e_101942, NM(203), SITE(159480)), Value(2100.0), 0))); }));
}
// function 150307
Value w17548(const Call& c) { Globals& G = *now_; (void)c;     Value e_101946 = c[0]; 
return Value((({ Value t248615 = ({ Value t248613 = ({ const Value t248607[] = {e_101946, TX(188), TX(131), TX(132), TX(198), TX(39), TX(14148), TX(1985), TX(14153), TX(2130), TX(6556), TX(14166), TX(1990), TX(647), TX(2160), TX(14177)}; call(G.at13_4830, undefined, t248607, uint32_t(16)); }); add(t248613, ({ const Value t248612 = ({ const Value t248608 = e_101946; ({ const Value t248609[] = {TX(14178), Value(1600.0)}; invoke(t248608, NM(2268), SITE(159493), t248609, uint32_t(2)); }); }); truthy(t248612) ? t248612 : ({ const Value t248610 = e_101946; ({ const Value t248611[] = {TX(7739), Value(1200.0)}; invoke(t248610, NM(2268), SITE(159494), t248611, uint32_t(2)); }); }); })); }); (num(t248615) * num(({ const Value t248614[] = {e_101946}; call(G.work_4833, undefined, t248614, uint32_t(1)); }))); }) * 0.7));
}
// function 150478
Value w17659(const Call& c) { (void)c;     Value e_102065 = c[0]; 
return Value((({ double t249256 = ({ double t249253 = ({ Value t249250 = ({ const Value t249248 = e_102065; ({ const Value t249249[] = {TX(1934)}; invoke(t249248, NM(54), SITE(159789), t249249, uint32_t(1)); }); }); (num(t249250) * double((less(get(e_102065, NM(203), SITE(159790)), Value(1000.0), 1) && less(get(e_102065, NM(203), SITE(159791)), Value(2100.0), 0)))); }); (t249253 * num(({ const Value t249251 = e_102065; ({ const Value t249252[] = {Value(0.0), Value(5.0)}; invoke(t249251, NM(405), SITE(159792), t249252, uint32_t(2)); }); }))); }); (t249256 * num(add(Value(0.4), ({ const Value t249254 = e_102065; ({ const Value t249255[] = {Value(210.0), Value(310.0)}; invoke(t249254, NM(422), SITE(159793), t249255, uint32_t(2)); }); })))); }) * 0.8));
}
// function 150483
Value w17664(const Call& c) { (void)c;     Value e_102070 = c[0]; 
return Value((({ double t249304 = ({ double t249301 = ({ double t249298 = ({ double t249297 = (equal(get(e_102070, NM(79), SITE(159817)), TX(43)) ? 1.0 : double(equal(get(e_102070, NM(404), SITE(159816)), TX(207)))); (t249297 * num(({ const Value t249295 = e_102070; ({ const Value t249296[] = {TX(14144), TX(1882)}; invoke(t249295, NM(54), SITE(159818), t249296, uint32_t(2)); }); }))); }); (t249298 * double(less(get(e_102070, NM(203), SITE(159819)), Value(2350.0), 0))); }); (t249301 * num(({ const Value t249299 = e_102070; ({ const Value t249300[] = {Value(140.0), Value(275.0), Value(15.0)}; invoke(t249299, NM(422), SITE(159820), t249300, uint32_t(3)); }); }))); }); (t249304 * num(add(({ const Value t249302 = e_102070; ({ const Value t249303[] = {Value((-6.0)), Value(0.0)}; invoke(t249302, NM(405), SITE(159821), t249303, uint32_t(2)); }); }), Value(0.22)))); }) * 1.6));
}
// function 150525
Value w17703(const Call& c) { (void)c;     Value e_102109 = c[0]; 
return Value(({ Value t249566 = ({ const Value t249562 = e_102109; ({ const Value t249563[] = {TX(1982)}; invoke(t249562, NM(54), SITE(159962), t249563, uint32_t(1)); }); }); (num(t249566) * num(({ Value t249565 = ({ Value t249564 = get(e_102109, NM(3774), SITE(159963)); add(t249564, get(e_102109, NM(352), SITE(159964))); }); add(t249565, Value((0.5 * num(get(e_102109, NM(293), SITE(159965)))))); }))); }));
}
// near_ 150695
Value w17792(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_102224 = c[0]; Value r_102225 = c[1]; 
return Value((truthy(({ Value t250273; t250273 = ({ const Value t250274 = get(self, NM(484), SITE(160401)); if (t250274.none()) goto L250272; ({ const Value t250275[] = {Value(function(w17793, "", 1, {what_102224, r_102225, self}, 2))}; invoke(t250274, NM(56), SITE(160402), t250275, uint32_t(1)); }); }); L250272: t250273; })) ? 1.0 : 0.0));
}
// function 151683
Value w17902(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_102679 = c[0]; 
return Value(({ Value t252009 = get(element(get(self, NM(3816), SITE(162044)), k2_102679), NM(79), SITE(162045)); equal(t252009, get(self, NM(79), SITE(162046))); }));
}
// breeze 152228
Value w17959(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_102898 = c[0]; 
Value e_102899 = get(get(self, NM(3820), SITE(162846)), NM(247), SITE(162847)); Value c2_102900 = get(self, NM(2070), SITE(162848));
if (!truthy(e_102899)) {
return undefined;
}
Value q2_102901 = get(self, NM(3859), SITE(162849));
if ((!truthy(q2_102901) || !equal(get(q2_102901, NM(329), SITE(162850)), c2_102900))) {
(void)(q2_102901 = ({ const Value t252794 = ({ const Value t252792 = self; ({ const Value t252793[] = {c2_102900}; invoke(t252792, NM(3860), SITE(162851), t252793, uint32_t(1)); }); }); set(self, NM(3859), t252794, SITE(162852)); t252794; }));
}

double leaf4_102903 = ({ Value t252800 = ({ const Value t252795 = e_102899; ({ const Value t252796[] = {TX(1934), TX(8377), TX(2122)}; invoke(t252795, NM(54), SITE(162853), t252796, uint32_t(3)); }); }); (num(t252800) * (truthy(({ const Value t252799 = ({ const Value t252797 = e_102899; ({ const Value t252798[] = {Value(118.0), Value(300.0)}; invoke(t252797, NM(422), SITE(162854), t252798, uint32_t(2)); }); }); truthy(t252799) ? t252799 : Value(!equal(get(e_102899, NM(79), SITE(162855)), TX(36))); })) ? 1.0 : 0.35)); }); Value w_102904 = get(e_102899, NM(302), SITE(162856)); Value t_102905 = ({ Value t252804 = get(self, NM(153), SITE(162857)); add(t252804, ({ const Value t252802 = self; Value t252801 = get(t252802, NM(1292), SITE(162858)); if (t252801.none()) { t252801 = Value((5000.0 * num(({ const Value t252803 = self; invoke(t252803, NM(1305), SITE(162860), nullptr, uint32_t(0)); })))); set(t252802, NM(1292), t252801, SITE(162859)); } t252801; })); }); double hand7_102908 = (truthy(get(self, NM(1800), SITE(162861))) ? (1.0 - num(({ const Value t252805[] = {Value(((num(w_102904) - 4.0) / 3.0))}; call(G.lim5_4862, undefined, t252805, uint32_t(1)); }))) : (1.0 - (0.5 * num(({ const Value t252806[] = {Value(((num(w_102904) - 8.0) / 6.0))}; call(G.lim5_4862, undefined, t252806, uint32_t(1)); }))))); bool moon3_102909 = equal(get(self, NM(79), SITE(162862)), TX(518)); double all6_102910 = (truthy(get(self, NM(1061), SITE(162870))) ? 0.0 : (moon3_102909 ? ({ Value t252808 = ({ const Value t252807[] = {Value(((-47.0) + (7.0 * num(get(get(self, NM(3820), SITE(162863)), NM(948), SITE(162864))))))}; call(G.db2_4863, undefined, t252807, uint32_t(1)); }); (num(t252808) * num(get(self, NM(995), SITE(162865)))); }) : ({ double t252813 = (num(({ const Value t252809[] = {Value(({ double t252812 = ({ double t252811 = ((-41.0) + (9.0 * num(({ const Value t252810[] = {Value((num(w_102904) / 6.0))}; call(G.lim5_4862, undefined, t252810, uint32_t(1)); })))); (t252811 - (4.0 * num(get(e_102899, NM(352), SITE(162866))))); }); (t252812 + (8.0 * num(get(get(self, NM(3820), SITE(162867)), NM(948), SITE(162868))))); }))}; call(G.db2_4863, undefined, t252809, uint32_t(1)); })) * hand7_102908); (t252813 * num(get(self, NM(995), SITE(162869)))); })));
(void)({ const Value t252814 = get(get(q2_102901, NM(609), SITE(162871)), NM(3755), SITE(162872)); ({ const Value t252815[] = {Value((moon3_102909 ? 90.0 : (truthy(leaf4_102903) ? 520.0 : 230.0))), a2_102898, Value(2.0)}; invoke(t252814, NM(3737), SITE(162873), t252815, uint32_t(3)); }); });
(void)({ const Value t252816 = get(get(q2_102901, NM(608), SITE(162874)), NM(3755), SITE(162875)); ({ const Value t252817[] = {Value(((moon3_102909 ? 420.0 : (truthy(leaf4_102903) ? 3200.0 : 1000.0)) * Jpow(2.0, (0.7 * num(f17961(1.0, 3.1, t_102905)))))), a2_102898, Value(0.6)}; invoke(t252816, NM(3737), SITE(162876), t252817, uint32_t(3)); }); });
(void)({ Value t252820 = get(q2_102901, NM(479), SITE(162877)); f17960(t252820, ((all6_102910 * 0.55) * num(({ const Value t252818[] = {Value(({ double t252819 = ((-4.0) + (12.0 * f17962(2.0, 6.1, t_102905))); (t252819 + (4.0 * num(f17961(3.0, 1.7, t_102905)))); }))}; call(G.db2_4863, undefined, t252818, uint32_t(1)); }))), 0.2, a2_102898); });
(void)({ Value t252823 = get(q2_102901, NM(204), SITE(162878)); f17960(t252823, ((all6_102910 * 0.75) * num(({ const Value t252821[] = {Value(({ double t252822 = ((-3.0) + (11.0 * f17962(4.0, 7.3, t_102905))); (t252822 + (3.0 * num(f17961(5.0, 0.9, t_102905)))); }))}; call(G.db2_4863, undefined, t252821, uint32_t(1)); }))), 0.18, a2_102898); });
(void)({ Value t252826 = get(q2_102901, NM(158), SITE(162879)); f17960(t252826, ((all6_102910 * 0.75) * num(({ const Value t252824[] = {Value(({ double t252825 = ((-3.0) + (11.0 * f17962(6.0, 8.7, t_102905))); (t252825 + (3.0 * num(f17961(7.0, 1.1, t_102905)))); }))}; call(G.db2_4863, undefined, t252824, uint32_t(1)); }))), 0.18, a2_102898); });
(void)({ Value t252833 = get(q2_102901, NM(376), SITE(162880)); f17960(t252833, ({ double t252832 = ({ double t252829 = (all6_102910 * (moon3_102909 ? 0.06 : (truthy(leaf4_102903) ? 1.5 : (truthy(({ const Value t252827 = e_102899; ({ const Value t252828[] = {TX(1831), TX(222), TX(1828), TX(233)}; invoke(t252827, NM(54), SITE(162881), t252828, uint32_t(4)); }); })) ? 0.25 : 0.8)))); (t252829 * (truthy(get(e_102899, NM(3786), SITE(162882))) ? 0.1 : 1.0)); }); (t252832 * num(({ const Value t252830[] = {Value(({ double t252831 = ((-8.0) + (15.0 * f17962(4.0, 7.3, t_102905))); (t252831 + (6.0 * num(f17961(9.0, 0.7, t_102905)))); }))}; call(G.db2_4863, undefined, t252830, uint32_t(1)); }))); }), 0.15, a2_102898); });
return undefined;
}
// function 152703
Value w18020(const Call& c) { (void)c;   const Value lim9_103123 = c.fn->held_()[0];  Value c3_103130 = c[0]; 
return Value(({ Value t253464 = get(c3_103130, NM(595), SITE(163479)); less(t253464, add(lim9_103123, Value(0.001)), 2); }));
}
// idle 152958
Value w18098(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value groups_103335 = restArgs(c, 0); 
if (truthy(({ const Value t254052 = ({ const bool t254045 = (!truthy(get(self, NM(1958), SITE(163882))) || !truthy(get(get(self, NM(200), SITE(163883)), NM(2357), SITE(163884)))); t254045 ? Value(t254045) : ({ const Value t254044 = self; invoke(t254044, NM(1067), SITE(163885), nullptr, uint32_t(0)); }); }); truthy(t254052) ? t254052 : Value(({ double t254051 = ({ Value t254047 = ({ const Value t254046 = global(NM(576), SITE(163886)); invoke(t254046, NM(577), SITE(163887), nullptr, uint32_t(0)); }); (num(t254047) - num(get(self, NM(2181), SITE(163888)))); }); (t254051 < ({ double t254050 = (num(({ Value t254048 = G.IDLE2_4894; element(t254048, get(get(self, NM(200), SITE(163889)), NM(2357), SITE(163890))); })) * 1000.0); (t254050 * (0.7 + (num(({ const Value t254049 = self; invoke(t254049, NM(1305), SITE(163891), nullptr, uint32_t(0)); })) * 0.6))); })); })); }))) {
return undefined;
}
if (truthy(({ const Value t254057 = ({ const Value t254053 = groups_103335; ({ const Value t254054[] = {TX(69)}; invoke(t254053, NM(306), SITE(163892), t254054, uint32_t(1)); }); }); !truthy(t254057) ? t254057 : ({ const Value t254055 = self; ({ const Value t254056[] = {TX(69), Value(0.3)}; invoke(t254055, NM(3870), SITE(163893), t254056, uint32_t(2)); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t254062 = ({ Value t254059; t254059 = get(({ const Value t254060 = get(self, NM(794), SITE(163894)); if (t254060.none()) goto L254058; get(t254060, NM(561), SITE(163895)); }), NM(2146), SITE(163896)); L254058: t254059; }); !truthy(t254062) ? t254062 : Value(less(({ const Value t254061 = self; invoke(t254061, NM(1305), SITE(163897), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
{
Value c2_103337 = ({ const Value t254063 = self; ({ const Value t254064[] = {TX(14263)}; invoke(t254063, NM(3358), SITE(163898), t254064, uint32_t(1)); }); });
if (truthy(c2_103337)) {
{
(void)({ const Value t254065 = self; ({ const Value t254066[] = {listed({c2_103337}), Value(false), get(get(self, NM(794), SITE(163899)), NM(50), SITE(163900))}; invoke(t254065, NM(1037), SITE(163901), t254066, uint32_t(3)); }); });
return undefined;
}
}
}
}
Value g_103336 = ({ const Value t254067 = groups_103335; ({ const Value t254068[] = {Value(function(w18099, "", 1, {self}, 2))}; invoke(t254067, NM(53), SITE(163902), t254068, uint32_t(1)); }); });
if (truthy(lengthOf(g_103336, SITE(163903)))) {
{
Value n3_103339 = ({ const Value t254069 = g_103336; ({ const Value t254070[] = {Value(function(w18100, "", 1, {self}, 2))}; invoke(t254069, NM(16), SITE(163904), t254070, uint32_t(1)); }); });
double r_103340 = ({ Value t254074 = ({ const Value t254071 = self; invoke(t254071, NM(1305), SITE(163905), nullptr, uint32_t(0)); }); (num(t254074) * num(({ const Value t254072 = n3_103339; ({ const Value t254073[] = {Value(function(w18103, "", 2, {}, 2)), Value(0.0)}; invoke(t254072, NM(470), SITE(163906), t254073, uint32_t(2)); }); }))); }); double j_103341 = 0.0;
while ((({ double t254075 = j_103341; (t254075 < (num(lengthOf(g_103336, SITE(163907))) - 1.0)); }) && ((r_103340 = ({ double t254076 = r_103340; (t254076 - num(element(n3_103339, j_103341))); })) > 0.0))) {
(j_103341 = (j_103341 + 1.0));
}
Value k_103342 = element(g_103336, j_103341); Value who3_103343 = ({ const Value t254077 = self; ({ const Value t254078[] = {k_103342}; invoke(t254077, NM(3869), SITE(163908), t254078, uint32_t(1)); }); }); Value c2_103344 = ({ const Value t254079 = self; ({ const Value t254080[] = {who3_103343, k_103342}; invoke(t254079, NM(1063), SITE(163909), t254080, uint32_t(2)); }); });
if (truthy(c2_103344)) {
(void)({ const Value t254081 = self; ({ const Value t254082[] = {listed({c2_103344}), Value(false), who3_103343}; invoke(t254081, NM(1037), SITE(163910), t254082, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t254084 = ({ const Value t254083 = global(NM(576), SITE(163911)); invoke(t254083, NM(577), SITE(163912), nullptr, uint32_t(0)); }); set(self, NM(2181), t254084, SITE(163913)); t254084; });
}
return undefined;
}
// function 152995
Value w18109(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value who3_103366 = c.fn->held_()[0];  Value x_103370 = c[0]; 
return (equal(Value(kindOf(x_103370)), TX(1839)) ? x_103370 : ({ Value t254125; t254125 = ({ const Value t254127 = ({ const Value t254126 = element(get(self, NM(577), SITE(163940)), who3_103366); if (t254126.none()) goto L254124; element(t254126, x_103370); }); if (t254127.none()) goto L254124; element(t254127, 0.0); }); L254124: t254125; }));
}
// P15 153646
Value w18151(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_103612 = c.fn->held_()[0]; const Value w_103604 = c.fn->held_()[1]; const double max12_103610 = num(c.fn->held_()[2]); const double y12_103613 = num(c.fn->held_()[3]); const double H6_103614 = num(c.fn->held_()[4]); const Value tops2_103609 = c.fn->held_()[5];  Value r_103625 = c[0]; Value v_103626 = c[1]; Value n3_103627 = c[2]; 
return listed({add(x02_103612, Value(({ double t254967 = (num(w_103604) - 12.0); (t254967 * num(({ const Value t254966[] = {Value((num(r_103625) / max12_103610))}; call(G.clamp23_4905, undefined, t254966, uint32_t(1)); }))); }))), Value((y12_103613 - (H6_103614 * num(({ const Value t254968[] = {Value(({ Value t254971 = ({ const Value t254969 = G.U_21; ({ const Value t254970[] = {(truthy(n3_103627) ? TX(2745) : TX(2742)), v_103626}; invoke(t254969, NM(329), SITE(164688), t254970, uint32_t(2)); }); }); (num(t254971) / num(element(tops2_103609, n3_103627))); }))}; call(G.clamp23_4905, undefined, t254968, uint32_t(1)); })))))});
}
// function 155179
Value w18320(const Call& c) { (void)c;   const Value s2_104556 = c.fn->held_()[0];  Value q2_104587 = c[0]; 
return Value(less(get(q2_104587, NM(78), SITE(166836)), s2_104556, 2));
}
// depart 155918
Value w18370(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H6_104821 = get(self, NM(476), SITE(167638));
if (!truthy(H6_104821)) {
return undefined;
}
(void)({ const Value t258211 = ({ const Value t258210 = null; set(self, NM(1054), t258210, SITE(167639)); t258210; }); set(self, NM(476), t258211, SITE(167640)); t258211; });
(void)({ const Value t258212 = global(NM(51), SITE(167641)); ({ const Value t258213[] = {self, H6_104821, made(SHAPE(2487), {null, null})}; invoke(t258212, NM(454), SITE(167642), t258213, uint32_t(3)); }); });
(void)({ const Value t258214 = self; invoke(t258214, NM(399), SITE(167643), nullptr, uint32_t(0)); });
return undefined;
}
// step 156202
Value w18406(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_104896 = c[0]; Value dt_104897 = c[1]; 
(void)({ const Value t258550 = self; invoke(t258550, NM(738), SITE(168032), nullptr, uint32_t(0)); });
if (truthy(({ const Value t258554 = ({ const bool t258551 = !truthy(get(self, NM(1760), SITE(168033))); !t258551 ? Value(t258551) : get(self, NM(1512), SITE(168034)); }); !truthy(t258554) ? t258554 : Value(!truthy(({ const Value t258552 = get(self, NM(1512), SITE(168035)); ({ const Value t258553[] = {dt_104897}; invoke(t258552, NM(487), SITE(168036), t258553, uint32_t(1)); }); }))); }))) {
(void)({ const Value t258555 = self; invoke(t258555, NM(2443), SITE(168037), nullptr, uint32_t(0)); });
}
(void)({ const Value t258556 = self; invoke(t258556, NM(399), SITE(168038), nullptr, uint32_t(0)); });
if (truthy(({ const Value t258558 = get(self, NM(414), SITE(168039)); !truthy(t258558) ? t258558 : Value(({ Value t258557 = get(self, NM(2409), SITE(168040)); !equal(t258557, get(self, NM(50), SITE(168041))); })); }))) {
{
(void)({ const Value t258559 = get(self, NM(50), SITE(168042)); set(self, NM(2409), t258559, SITE(168043)); t258559; });
Value n3_104914 = get(self, NM(414), SITE(168044));
(void)({ const Value t258560[] = {({ const Value t258566 = ({ const Value t258565 = element(n3_104914, ({ Value t258562; t258562 = ({ const Value t258564 = get(({ Value t258563 = G.LANDS2_3465; element(t258563, get(get(self, NM(200), SITE(168045)), NM(79), SITE(168046))); }), NM(748), SITE(168047)); if (t258564.none()) goto L258561; get(t258564, NM(749), SITE(168048)); }); L258561: t258562; })); truthy(t258565) ? t258565 : element(n3_104914, get(self, NM(50), SITE(168049))); }); truthy(t258566) ? t258566 : get(n3_104914, NM(717), SITE(168050)); })}; call(G.useHorns_1052, undefined, t258560, uint32_t(1)); });
}
}
if (looseEqual(get(self, NM(2445), SITE(168051)), null)) {
(void)f1838();
}
Value q2_104898 = ({ const Value t258570 = ({ const Value t258567[] = {Value(({ Value t258569 = get(t_104896, NM(153), SITE(168052)); (num(t258569) - num(({ const Value t258568 = get(self, NM(2445), SITE(168053)); !t258568.none() ? t258568 : get(t_104896, NM(153), SITE(168054)); }))); })), Value(0.0), Value(3.0)}; call(G.clamp27_4975, undefined, t258567, uint32_t(3)); }); truthy(t258570) ? t258570 : Value(0.0); });
(void)({ const Value t258573 = (truthy(({ const Value t258571 = global(NM(597), SITE(168057)); ({ const Value t258572[] = {get(t_104896, NM(153), SITE(168058))}; invoke(t258571, NM(1258), SITE(168059), t258572, uint32_t(1)); }); })) ? get(t_104896, NM(153), SITE(168055)) : get(self, NM(2445), SITE(168056))); set(self, NM(2445), t258573, SITE(168060)); t258573; });
(void)({ const Value t258574 = self; const Value t258576 = get(t258574, NM(154), SITE(168061)); const Value t258577 = add(t258576, ({ const Value t258580 = ({ const Value t258579 = self; Value t258578 = get(t258579, NM(969), SITE(168062)); if (!truthy(t258578)) { t258578 = construct(G.Beat2_4957, nullptr, uint32_t(0)); set(t258579, NM(969), t258578, SITE(168063)); } t258578; }); ({ const Value t258581[] = {dt_104897, q2_104898}; invoke(t258580, NM(424), SITE(168064), t258581, uint32_t(2)); }); })); set(t258574, NM(154), t258577, SITE(168065)); t258577; });
Value a2_104899 = get(self, NM(1819), SITE(168066)); Value v_104900 = ({ const Value t258583 = ({ const Value t258582 = get(t_104896, NM(1442), SITE(168067)); !t258582.none() ? t258582 : Value((num(get(t_104896, NM(1907), SITE(168068))) / 3.6)); }); truthy(t258583) ? t258583 : Value(0.0); }); Value i_104901 = ({ const Value t258584 = get(self, NM(3636), SITE(168069)); invoke(t258584, NM(1072), SITE(168070), nullptr, uint32_t(0)); });
(void)({ const Value t258585 = self; ({ const Value t258586[] = {v_104900, dt_104897}; invoke(t258585, NM(3429), SITE(168071), t258586, uint32_t(2)); }); });
(void)({ const Value t258587 = self; const Value t258589 = get(t258587, NM(1819), SITE(168072)); const Value t258590 = add(t258589, Value((num(v_104900) * num(q2_104898)))); set(t258587, NM(1819), t258590, SITE(168073)); t258590; });
(void)({ const Value t258591 = self; const Value t258593 = get(t258591, NM(2643), SITE(168074)); const Value t258594 = add(t258593, Value((std::fabs(num(v_104900)) * num(q2_104898)))); set(t258591, NM(2643), t258594, SITE(168075)); t258594; });
if (!equal(get(self, NM(355), SITE(168076)), i_104901)) {
{
(void)({ const Value t258595 = i_104901; set(self, NM(355), t258595, SITE(168077)); t258595; });
(void)({ const Value t258596 = ({ 0.0; undefined; }); set(self, NM(1435), t258596, SITE(168078)); t258596; });
(void)({ const Value t258597 = get(self, NM(2067), SITE(168079)); ({ const Value t258598[] = {i_104901, ({ Obj* t258599 = object(2); copyInto(t258599, ({ const Value t258600 = get(self, NM(3636), SITE(168080)); invoke(t258600, NM(2285), SITE(168081), nullptr, uint32_t(0)); })); t258599->put(NM(1471), null); Value{t258599}; })}; invoke(t258597, NM(2385), SITE(168082), t258598, uint32_t(2)); }); });
}
}
{
Value T5_104915 = ({ const Value t258602 = get(self, NM(150), SITE(168083)); !truthy(t258602) ? t258602 : get(({ const Value t258601[] = {get(self, NM(150), SITE(168084))}; call(G.liveOf_2010, undefined, t258601, uint32_t(1)); }), NM(748), SITE(168085)); }); Value d_104916 = ({ const Value t258606 = ({ Value t258604; t258604 = ({ const Value t258605 = get(self, NM(1032), SITE(168086)); if (t258605.none()) goto L258603; get(t258605, NM(706), SITE(168087)); }); L258603: t258604; }); truthy(t258606) ? t258606 : Value(0.0); }); Value e_104917 = ({ const Value t258607[] = {Value(((num(d_104916) - 0.5) / 6.5))}; call(G.clamp27_4975, undefined, t258607, uint32_t(1)); });
(void)({ Value t258615 = get(self, NM(2067), SITE(168092)); ({ const double t258614 = (truthy(T5_104915) ? (({ double t258613 = G.OURS_265; (t258613 + ({ Value t258612 = ({ const Value t258608[] = {({ const Value t258609 = get(self, NM(150), SITE(168088)); ({ const Value t258610[] = {get(self, NM(1819), SITE(168089))}; invoke(t258609, NM(147), SITE(168090), t258610, uint32_t(1)); }); }), get(T5_104915, NM(581), SITE(168091))}; call(G.oursAt_273, undefined, t258608, uint32_t(2)); }); (num(t258612) * (1.0 - ({ double t258611 = (num(e_104917) * num(e_104917)); (t258611 * (3.0 - (2.0 * num(e_104917)))); }))); })); }) - num(d_104916)) : G.OURS_265); set(t258615, NM(139), Value(t258614), SITE(168093)); t258614; }); });
Value S37_104918 = get(self, NM(2067), SITE(168094));
(void)({ const double t258617 = ({ double t258616 = G.OURS_265; (t258616 - num(get(S37_104918, NM(139), SITE(168095)))); }); set(S37_104918, NM(115), Value(t258617), SITE(168096)); t258617; });
(void)({ const double t258618 = (num(lengthOf(element(G.ART_971, i_104901), SITE(168097))) / 2.0); set(S37_104918, NM(371), Value(t258618), SITE(168098)); t258618; });
(void)({ const Value t258623 = (truthy(({ const Value t258622 = get(self, NM(1760), SITE(168103)); !truthy(t258622) ? t258622 : ({ Value t258620; t258620 = ({ const Value t258621 = get(self, NM(1512), SITE(168104)); if (t258621.none()) goto L258619; get(t258621, NM(1425), SITE(168105)); }); L258619: t258620; }); })) ? get(get(get(get(self, NM(1512), SITE(168099)), NM(1425), SITE(168100)), NM(1121), SITE(168101)), NM(391), SITE(168102)) : Value(0.0)); set(S37_104918, NM(391), t258623, SITE(168106)); t258623; });
(void)({ const Value t258626 = ({ const Value t258624 = self; ({ const Value t258625[] = {get(S37_104918, NM(115), SITE(168107))}; invoke(t258624, NM(3915), SITE(168108), t258625, uint32_t(1)); }); }); set(S37_104918, NM(1427), t258626, SITE(168109)); t258626; });
}
(void)({ const Value t258627 = get(self, NM(2067), SITE(168110)); ({ const Value t258628[] = {t_104896, dt_104897, get(self, NM(1819), SITE(168111))}; invoke(t258627, NM(424), SITE(168112), t258628, uint32_t(3)); }); });
(void)({ const Value t258629 = self; ({ const Value t258630[] = {t_104896, dt_104897, i_104901}; invoke(t258629, NM(3916), SITE(168113), t258630, uint32_t(3)); }); });
(void)({ const Value t258631 = self; const Value t258633 = get(t258631, NM(719), SITE(168114)); const Value t258634 = add(t258633, Value(((num(({ const Value t258635 = get(t_104896, NM(2623), SITE(168115)); truthy(t258635) ? t258635 : get(t_104896, NM(1907), SITE(168116)); })) / 3.6) * num(q2_104898)))); set(t258631, NM(719), t258634, SITE(168117)); t258634; });
Value rate_104902 = ({ Value t258636 = get(self, NM(150), SITE(168118)); Value t258637 = get(get(self, NM(200), SITE(168119)), NM(512), SITE(168120)); f1851(t258636, t258637, get(self, NM(133), SITE(168121))); });
(void)({ const Value t258639 = ({ const Value t258638[] = {get(self, NM(133), SITE(168122)), rate_104902, dt_104897}; call(G.clock2_812, undefined, t258638, uint32_t(3)); }); set(self, NM(133), t258639, SITE(168123)); t258639; });
(void)({ const Value t258640 = self; ({ const Value t258641[] = {dt_104897}; invoke(t258640, NM(3917), SITE(168124), t258641, uint32_t(1)); }); });
(void)({ const Value t258642 = get(self, NM(2315), SITE(168125)); ({ const Value t258643[] = {dt_104897, made(SHAPE(2494), {get(self, NM(1819), SITE(168126)), v_104900, get(self, NM(133), SITE(168127)), rate_104902, get(get(self, NM(2067), SITE(168128)), NM(115), SITE(168129))})}; invoke(t258642, NM(424), SITE(168130), t258643, uint32_t(2)); }); });
Value tank3_104903 = ({ const Value t258644 = get(self, NM(3636), SITE(168131)); invoke(t258644, NM(548), SITE(168132), nullptr, uint32_t(0)); }); double left_104904 = (num(tank3_104903) - num(get(t_104896, NM(2447), SITE(168133)))); double space2_104905 = Jmax(0.0, Jmin(left_104904, ({ Value t258647 = ({ const Value t258645 = (less(get(self, NM(2180), SITE(168135)), Value(0.0), 1) ? get(self, NM(1387), SITE(168134)) : Value(left_104904)); set(self, NM(1387), t258645, SITE(168136)); t258645; }); (num(t258647) - num(({ const Value t258646 = get(self, NM(2180), SITE(168137)); truthy(t258646) ? t258646 : Value(0.0); }))); })));
if ((left_104904 > 0.6)) {
(void)({ const bool t258648 = false; set(self, NM(3918), Value(t258648), SITE(168138)); t258648; });
} else {
if (((space2_104905 < 0.05) || !less(get(self, NM(1206), SITE(168139)), Value(0.0), 1))) {
(void)({ const bool t258649 = true; set(self, NM(3918), Value(t258649), SITE(168140)); t258649; });
}
}
Value D10_104906 = get(self, NM(1032), SITE(168141)); Value booked_104907 = get(D10_104906, NM(391), SITE(168142)); Value next3_104908 = get(D10_104906, NM(526), SITE(168143)); Value inside12_104909 = get(D10_104906, NM(458), SITE(168144)); Value pressed2_104910 = ({ const Value t258651 = ({ const Value t258650 = get(self, NM(547), SITE(168145)); truthy(t258650) ? t258650 : get(self, NM(2448), SITE(168146)); }); !truthy(t258651) ? t258651 : Value(!truthy(get(D10_104906, NM(1235), SITE(168147)))); }); Value f3_104911 = ({ const Value t258667 = ({ const Value t258652 = D10_104906; ({ const Value t258653[] = {made(SHAPE(2495), {Value((0.95 * ({ double t258658 = (1.0 - (0.32 * num(({ const Value t258654[] = {({ const Value t258655 = get(self, NM(3919), SITE(168148)); truthy(t258655) ? t258655 : Value(0.0); })}; call(G.clamp27_4975, undefined, t258654, uint32_t(1)); })))); (t258658 - (0.5 * num(({ const Value t258656[] = {({ const Value t258657 = get(self, NM(3920), SITE(168149)); truthy(t258657) ? t258657 : Value(0.0); })}; call(G.clamp27_4975, undefined, t258656, uint32_t(1)); })))); }))), get(self, NM(1819), SITE(168150)), v_104900, q2_104898, ({ const Value t258659 = get(self, NM(547), SITE(168151)); truthy(t258659) ? t258659 : get(self, NM(2448), SITE(168152)); }), ({ const Value t258660 = get(t_104896, NM(681), SITE(168153)); !t258660.none() ? t258660 : Value(1.0); }), Value((truthy(get(self, NM(3918), SITE(168154))) ? 0.0 : space2_104905)), tank3_104903, Value((truthy(({ Value t258662; t258662 = ({ const Value t258664 = get(({ const Value t258663 = get(self, NM(3636), SITE(168155)); invoke(t258663, NM(3921), SITE(168156), nullptr, uint32_t(0)); }), NM(2396), SITE(168157)); if (t258664.none()) goto L258661; get(t258664, NM(1032), SITE(168158)); }); L258661: t258662; })) ? 1.0 : 0.0)), Value(less(get(t_104896, NM(2457), SITE(168159)), Value(30.0), 0)), lengthOf(element(G.ART_971, i_104901), SITE(168160)), ({ const Value t258666 = get(({ const Value t258665[] = {get(self, NM(150), SITE(168161))}; call(G.liveOf_2010, undefined, t258665, uint32_t(1)); }), NM(1439), SITE(168162)); invoke(t258666, NM(1121), SITE(168163), nullptr, uint32_t(0)); })})}; invoke(t258652, NM(424), SITE(168164), t258653, uint32_t(1)); }); }); set(self, NM(468), t258667, SITE(168165)); t258667; });
(void)({ a2_104899; undefined; });
(void)({ const Value t258668 = tank3_104903; set(self, NM(548), t258668, SITE(168166)); t258668; });
(void)({ const double t258670 = (less(get(f3_104911, NM(551), SITE(168168)), Value(0.0), 1) ? 1.8 : Jmax(0.0, (num(({ const Value t258669 = get(self, NM(1206), SITE(168167)); truthy(t258669) ? t258669 : Value(0.0); })) - num(dt_104897)))); set(self, NM(1206), Value(t258670), SITE(168169)); t258670; });
(void)({ const bool t258671 = false; set(self, NM(2448), Value(t258671), SITE(168170)); t258671; });
{
Value lit7_104919 = ({ const Value t258674 = ({ const Value t258673 = ({ const Value t258672 = get(self, NM(3922), SITE(168171)); !truthy(t258672) ? t258672 : Value((std::fabs(num(v_104900)) > 0.3)); }); !truthy(t258673) ? t258673 : Value(!less(get(t_104896, NM(1434), SITE(168172)), Value(0.0), 2)); }); !truthy(t258674) ? t258674 : Value((Jmod(num(get(self, NM(154), SITE(168173))), 0.76) < 0.38)); });
if (!equal(lit7_104919, Value(!!truthy(get(self, NM(3923), SITE(168174)))))) {
{
(void)({ const Value t258675 = lit7_104919; set(self, NM(3923), t258675, SITE(168175)); t258675; });
(void)({ const Value t258676 = get(self, NM(3636), SITE(168176)); ({ const Value t258677[] = {TX(2804), made(SHAPE(1096), {Value(122.0), Value((truthy(lit7_104919) ? 1.0 : 0.0))})}; invoke(t258676, NM(2387), SITE(168177), t258677, uint32_t(2)); }); });
}
}
}
{
Value g_104920 = ({ const Value t258678 = get(self, NM(3636), SITE(168178)); invoke(t258678, NM(3921), SITE(168179), nullptr, uint32_t(0)); }); Value lead_104921 = ({ const Value t258679[] = {D10_104906, get(({ const Value t258680[] = {get(self, NM(150), SITE(168180))}; call(G.liveOf_2010, undefined, t258680, uint32_t(1)); }), NM(748), SITE(168181)), v_104900}; call(G.keepRight_4936, undefined, t258679, uint32_t(3)); }); Value a__104922 = ({ const Value t258683 = ({ const Value t258682 = self; Value t258681 = get(t258682, NM(3924), SITE(168182)); if (!truthy(t258681)) { t258681 = construct(G.Aid_4952, nullptr, uint32_t(0)); set(t258682, NM(3924), t258681, SITE(168183)); } t258681; }); ({ const Value t258684[] = {(!truthy(get(self, NM(581), SITE(168200))) ? made(SHAPE(2496), {v_104900, q2_104898, D10_104906, lead_104921, Value(less(({ Value t258686; t258686 = ({ const Value t258687 = get(g_104920, NM(2396), SITE(168184)); if (t258687.none()) goto L258685; get(t258687, NM(110), SITE(168185)); }); L258685: t258686; }), Value(0.0), 1)), get(g_104920, NM(1943), SITE(168186)), get(g_104920, NM(666), SITE(168187)), get(get(g_104920, NM(2396), SITE(168188)), NM(113), SITE(168189)), Value(less(get(get(g_104920, NM(2396), SITE(168190)), NM(1750), SITE(168191)), Value(0.0), 1)), get(t_104896, NM(38), SITE(168192)), get(t_104896, NM(0), SITE(168193)), get(({ const Value t258688 = get(self, NM(3636), SITE(168194)); invoke(t258688, NM(2285), SITE(168195), nullptr, uint32_t(0)); }), NM(1941), SITE(168196)), get(t_104896, NM(1922), SITE(168197)), get(t_104896, NM(2456), SITE(168198)), get(t_104896, NM(2450), SITE(168199))}) : made(SHAPE(2497), {made(SHAPE(2498), {null})}))}; invoke(t258683, NM(424), SITE(168201), t258684, uint32_t(1)); }); });
Value a3_104923 = a__104922;
Value T5_104924 = get(({ const Value t258689[] = {get(self, NM(150), SITE(168202))}; call(G.liveOf_2010, undefined, t258689, uint32_t(1)); }), NM(748), SITE(168203));
(void)({ const bool t258690 = false; set(T5_104924, NM(2818), Value(t258690), SITE(168204)); t258690; });
if (((((!truthy(a3_104923) && equal(({ Value t258692; t258692 = ({ const Value t258693 = get(g_104920, NM(2396), SITE(168205)); if (t258693.none()) goto L258691; get(t258693, NM(110), SITE(168206)); }); L258691: t258692; }), Value(0.0))) && !truthy(get(self, NM(581), SITE(168207)))) && !truthy(get(D10_104906, NM(391), SITE(168208)))) && !truthy(get(D10_104906, NM(458), SITE(168209))))) {
{
Value e_104925 = ({ const Value t258696 = ({ const Value t258695 = self; Value t258694 = get(t258695, NM(3925), SITE(168210)); if (!truthy(t258694)) { t258694 = construct(G.Ease_4953, nullptr, uint32_t(0)); set(t258695, NM(3925), t258694, SITE(168211)); } t258694; }); ({ const Value t258697[] = {made(SHAPE(2499), {v_104900, q2_104898, (truthy(({ const bool t258700 = less(v_104900, Value(0.5), 1); t258700 ? Value(t258700) : get(get(self, NM(3925), SITE(168214)), NM(132), SITE(168215)); })) ? ({ const Value t258698 = T5_104924; ({ const Value t258699[] = {get(self, NM(1819), SITE(168212))}; invoke(t258698, NM(3926), SITE(168213), t258699, uint32_t(1)); }); }) : null), get(g_104920, NM(1943), SITE(168216)), get(g_104920, NM(666), SITE(168217)), get(t_104896, NM(2450), SITE(168218)), get(get(g_104920, NM(2396), SITE(168219)), NM(113), SITE(168220)), get(t_104896, NM(38), SITE(168221)), get(t_104896, NM(0), SITE(168222)), get(({ const Value t258701 = get(self, NM(3636), SITE(168223)); invoke(t258701, NM(2285), SITE(168224), nullptr, uint32_t(0)); }), NM(1941), SITE(168225)), get(t_104896, NM(1922), SITE(168226)), get(t_104896, NM(2456), SITE(168227))})}; invoke(t258696, NM(424), SITE(168228), t258697, uint32_t(1)); }); });
(void)({ const bool t258702 = !!truthy(e_104925); set(T5_104924, NM(2818), Value(t258702), SITE(168229)); t258702; });
(void)(a3_104923 = e_104925);
Value F7_104926 = ({ const Value t258704 = self; Value t258703 = get(t258704, NM(2484), SITE(168230)); if (!truthy(t258703)) { t258703 = construct(G.Follow_4956, nullptr, uint32_t(0)); set(t258704, NM(2484), t258703, SITE(168231)); } t258703; });
if (!truthy(a3_104923)) {
(void)(a3_104923 = ({ const Value t258705 = F7_104926; ({ const Value t258706[] = {made(SHAPE(2500), {v_104900, q2_104898, (truthy(({ const bool t258711 = less(v_104900, Value(0.5), 1); t258711 ? Value(t258711) : ({ const Value t258710 = get(F7_104926, NM(132), SITE(168236)); !truthy(t258710) ? t258710 : Value(less(get(F7_104926, NM(1416), SITE(168237)), Value(0.0), 1)); }); })) ? ({ const Value t258707[] = {(less(v_104900, Value(23.0), 0) ? ({ const Value t258708 = T5_104924; invoke(t258708, NM(1069), SITE(168232), nullptr, uint32_t(0)); }) : null), ((less(get(t_104896, NM(2450), SITE(168234)), Value(0.0), 1) || less(get(F7_104926, NM(1416), SITE(168235)), Value(0.0), 1)) ? ({ const Value t258709 = T5_104924; invoke(t258709, NM(1155), SITE(168233), nullptr, uint32_t(0)); }) : null)}; call(G.ahead2_4954, undefined, t258707, uint32_t(2)); }) : null), get(g_104920, NM(1943), SITE(168238)), get(g_104920, NM(666), SITE(168239)), get(t_104896, NM(2450), SITE(168240)), get(t_104896, NM(722), SITE(168241)), get(t_104896, NM(666), SITE(168242)), ({ Value t258713; t258713 = ({ const Value t258714 = get(self, NM(3636), SITE(168243)); const Value t258715 = get(t258714, NM(1678), SITE(168244)); if (t258715.none()) goto L258712; call(t258715, t258714, nullptr, uint32_t(0)); }); L258712: t258713; })})}; invoke(t258705, NM(424), SITE(168245), t258706, uint32_t(1)); }); }));
} else {
(void)({ const Value t258716 = F7_104926; invoke(t258716, NM(487), SITE(168246), nullptr, uint32_t(0)); });
}
(void)({ const Value t258717 = get(F7_104926, NM(1436), SITE(168247)); set(self, NM(3927), t258717, SITE(168248)); t258717; });
(void)({ const Value t258718 = get(F7_104926, NM(132), SITE(168249)); set(T5_104924, NM(2068), t258718, SITE(168250)); t258718; });
(void)({ const Value t258721 = ({ const Value t258720 = ({ const Value t258719 = get(t_104896, NM(2450), SITE(168251)); truthy(t258719) ? t258719 : get(F7_104926, NM(1416), SITE(168252)); }); truthy(t258720) ? t258720 : Value(0.0); }); set(T5_104924, NM(2843), t258721, SITE(168253)); t258721; });
}
} else {
{
(void)({ Value t258723; t258723 = ({ const Value t258724 = get(self, NM(2484), SITE(168254)); if (t258724.none()) goto L258722; invoke(t258724, NM(199), SITE(168255), nullptr, uint32_t(0)); }); L258722: t258723; });
(void)({ const double t258725 = 0.0; set(self, NM(3927), Value(t258725), SITE(168256)); t258725; });
(void)({ const bool t258726 = false; set(T5_104924, NM(2068), Value(t258726), SITE(168257)); t258726; });
(void)({ const Value t258728 = ({ const Value t258727 = get(t_104896, NM(2450), SITE(168258)); truthy(t258727) ? t258727 : Value(0.0); }); set(T5_104924, NM(2843), t258728, SITE(168259)); t258728; });
}
}
(void)({ const Value t258729 = a3_104923; set(self, NM(3928), t258729, SITE(168260)); t258729; });
(void)({ Value t258731; t258731 = ({ const Value t258732 = get(self, NM(3636), SITE(168261)); const Value t258733 = get(t258732, NM(3928), SITE(168262)); if (t258733.none()) goto L258730; ({ const Value t258734[] = {a3_104923}; call(t258733, t258732, t258734, uint32_t(1)); }); }); L258730: t258731; });
}
(void)({ const Value t258735 = self; ({ const Value t258736[] = {t_104896, v_104900, made(SHAPE(2501), {booked_104907, next3_104908, inside12_104909, pressed2_104910})}; invoke(t258735, NM(111), SITE(168263), t258736, uint32_t(3)); }); });
if (less(get(f3_104911, NM(551), SITE(168264)), Value(0.0), 1)) {
{
if (!less(get(self, NM(2180), SITE(168265)), Value(0.0), 1)) {
(void)({ const Value t258737 = get(t_104896, NM(2447), SITE(168266)); set(self, NM(2822), t258737, SITE(168267)); t258737; });
}
(void)({ const Value t258738 = self; const Value t258740 = get(t258738, NM(2180), SITE(168268)); const Value t258741 = add(t258740, get(f3_104911, NM(551), SITE(168269))); set(t258738, NM(2180), t258741, SITE(168270)); t258741; });
(void)({ const Value t258744 = ({ Value t258743 = ({ const Value t258742 = get(self, NM(3931), SITE(168271)); truthy(t258742) ? t258742 : Value(0.0); }); add(t258743, get(f3_104911, NM(551), SITE(168272))); }); set(self, NM(3931), t258744, SITE(168273)); t258744; });
if (less(get(self, NM(3931), SITE(168274)), Value(0.15), 1)) {
{
(void)({ const Value t258745 = get(self, NM(3636), SITE(168275)); ({ const Value t258746[] = {TX(41), made(SHAPE(1112), {get(self, NM(3931), SITE(168276))})}; invoke(t258745, NM(2387), SITE(168277), t258746, uint32_t(2)); }); });
(void)({ const double t258747 = 0.0; set(self, NM(3931), Value(t258747), SITE(168278)); t258747; });
}
}
}
} else {
{
if (less(get(self, NM(3931), SITE(168279)), Value(0.0), 1)) {
{
(void)({ const Value t258748 = get(self, NM(3636), SITE(168280)); ({ const Value t258749[] = {TX(41), made(SHAPE(1112), {get(self, NM(3931), SITE(168281))})}; invoke(t258748, NM(2387), SITE(168282), t258749, uint32_t(2)); }); });
(void)({ const double t258750 = 0.0; set(self, NM(3931), Value(t258750), SITE(168283)); t258750; });
}
}
if (((std::fabs(num(v_104900)) > 1.0) || !truthy(({ const Value t258751 = regex(TX(14355), ""); ({ const Value t258752[] = {get(f3_104911, NM(550), SITE(168284))}; invoke(t258751, NM(231), SITE(168285), t258752, uint32_t(1)); }); })))) {
(void)({ const double t258753 = 0.0; set(self, NM(2180), Value(t258753), SITE(168286)); t258753; });
}
}
}
double see3_104912 = (less(v_104900, Value((-0.3)), 0) ? 0.62 : ((((equal(get(f3_104911, NM(550), SITE(168287)), TX(42)) || equal(get(f3_104911, NM(550), SITE(168288)), TX(107))) || equal(get(f3_104911, NM(550), SITE(168289)), TX(980))) || equal(get(f3_104911, NM(550), SITE(168290)), TX(979))) ? 0.44 : 0.34));
(void)({ const Value t258754 = self; const Value t258756 = get(t258754, NM(54), SITE(168291)); const Value t258757 = add(t258756, Value(({ double t258758 = (see3_104912 - num(get(self, NM(54), SITE(168292)))); (t258758 * (1.0 - std::exp(((-num(dt_104897)) * 1.1)))); }))); set(t258754, NM(54), t258757, SITE(168293)); t258757; });
{
Value A3_104927 = element(G.ART_971, i_104901); Value w_104928 = ({ const Value t258759 = get(get(self, NM(78), SITE(168294)), NM(4), SITE(168295)); truthy(t258759) ? t258759 : Value(440.0); });
(void)({ const Value t258760 = dt_104897; set(self, NM(3932), t258760, SITE(168296)); t258760; });
(void)({ const Value t258761 = get(self, NM(1376), SITE(168297)); ({ const Value t258762[] = {t_104896, dt_104897, made(SHAPE(2502), {get(self, NM(54), SITE(168298)), Value(Jmin(0.25, ((num(lengthOf(A3_104927, SITE(168299))) * 7.0) / num(w_104928)))), Value((Jmin(0.3, ((num(lengthOf(A3_104927, SITE(168300))) * 7.0) / num(w_104928))) + 0.04)), get(element(get(A3_104927, NM(588), SITE(168301)), 0.0), NM(158), SITE(168302)), get(self, NM(66), SITE(168303)), get(self, NM(320), SITE(168304)), ({ Value t258764; t258764 = ({ const Value t258765 = get(self, NM(2051), SITE(168305)); if (t258765.none()) goto L258763; get(t258765, NM(2291), SITE(168306)); }); L258763: t258764; })})}; invoke(t258761, NM(424), SITE(168307), t258762, uint32_t(3)); }); });
(void)({ Value t258771 = get(self, NM(2067), SITE(168310)); ({ const Value t258770 = ({ const Value t258769 = ({ Value t258767; t258767 = ({ const Value t258768 = get(self, NM(2051), SITE(168308)); if (t258768.none()) goto L258766; get(t258768, NM(617), SITE(168309)); }); L258766: t258767; }); truthy(t258769) ? t258769 : Value(0.0); }); set(t258771, NM(3589), t258770, SITE(168311)); t258770; }); });
}
Value live3_104913 = ({ const Value t258772[] = {get(self, NM(150), SITE(168312))}; call(G.liveOf_2010, undefined, t258772, uint32_t(1)); });
if (({ Value t258773 = get(get(live3_104913, NM(1015), SITE(168313)), NM(2935), SITE(168314)); !equal(t258773, get(self, NM(3933), SITE(168315))); })) {
{
(void)({ Value t258777 = get(live3_104913, NM(1015), SITE(168319)); ({ const Value t258776 = ({ const Value t258774 = get(get(self, NM(3636), SITE(168316)), NM(1555), SITE(168317)); ({ const Value t258775[] = {TX(14236), Value(object())}; invoke(t258774, NM(197), SITE(168318), t258775, uint32_t(2)); }); }); set(t258777, NM(1976), t258776, SITE(168320)); t258776; }); });
(void)({ Value t258781 = get(live3_104913, NM(1015), SITE(168323)); ({ const Value t258780 = ({ const Value t258779 = self; Value t258778 = get(t258779, NM(3933), SITE(168321)); if (!truthy(t258778)) { t258778 = Value(function(w18407, "", 1, {self}, 2)); set(t258779, NM(3933), t258778, SITE(168322)); } t258778; }); set(t258781, NM(2935), t258780, SITE(168324)); t258780; }); });
}
}
(void)({ const Value t258782 = get(live3_104913, NM(1015), SITE(168325)); set(self, NM(1015), t258782, SITE(168326)); t258782; });
{
Value k_104930 = get(get(get(live3_104913, NM(748), SITE(168327)), NM(1120), SITE(168328)), NM(1762), SITE(168329));
if (truthy(({ const Value t258783 = k_104930; !truthy(t258783) ? t258783 : Value(!equal(k_104930, get(self, NM(3934), SITE(168330)))); }))) {
{
(void)({ const Value t258784 = k_104930; set(self, NM(3934), t258784, SITE(168331)); t258784; });
(void)({ const Value t258785 = get(self, NM(3636), SITE(168332)); ({ const Value t258786[] = {TX(2804), made(SHAPE(1096), {Value(117.0), Value(({ Value t258787 = get(k_104930, NM(115), SITE(168333)); (num(t258787) * (3.0 + (8.0 * num(get(k_104930, NM(1344), SITE(168334)))))); }))})}; invoke(t258785, NM(2387), SITE(168335), t258786, uint32_t(2)); }); });
(void)({ const Value t258788 = get(self, NM(1376), SITE(168336)); ({ const Value t258789[] = {Value((1.0 + (2.2 * num(get(k_104930, NM(1344), SITE(168337))))))}; invoke(t258788, NM(1002), SITE(168338), t258789, uint32_t(1)); }); });
if (truthy(get(self, NM(2051), SITE(168339)))) {
(void)({ Value t258791 = get(self, NM(2051), SITE(168341)); ({ const Value t258790 = get(k_104930, NM(1344), SITE(168340)); set(t258791, NM(1762), t258790, SITE(168342)); t258790; }); });
}
}
}
}
for (Walk t258792(listed({get(get(live3_104913, NM(748), SITE(168343)), NM(1373), SITE(168344)), get(get(live3_104913, NM(522), SITE(168345)), NM(1373), SITE(168346)), get(live3_104913, NM(1373), SITE(168347))})); t258792.next();) { Value l_104931 = t258792.now();
while (truthy(lengthOf(l_104931, SITE(168348)))) {
(void)({ const Value t258793 = get(self, NM(1373), SITE(168349)); ({ const Value t258794[] = {({ const Value t258795 = l_104931; invoke(t258795, NM(272), SITE(168350), nullptr, uint32_t(0)); })}; invoke(t258793, NM(2), SITE(168351), t258794, uint32_t(1)); }); });
}
}
while (less(lengthOf(get(self, NM(1373), SITE(168352)), SITE(168353)), Value(40.0), 1)) {
(void)({ const Value t258796 = get(self, NM(1373), SITE(168354)); invoke(t258796, NM(272), SITE(168355), nullptr, uint32_t(0)); });
}
(void)({ const Value t258797 = get(get(live3_104913, NM(748), SITE(168356)), NM(218), SITE(168357)); set(self, NM(218), t258797, SITE(168358)); t258797; });
if ((Jmod(({ const Value t258798 = self; const double t258800 = num(get(t258798, NM(146), SITE(168359))); const double t258801 = (t258800 + 1.0); set(t258798, NM(146), Value(t258801), SITE(168360)); t258800; }), 3.0) == 0.0)) {
{
Value c2_104932 = ({ const Value t258804 = ({ const Value t258802 = get(self, NM(150), SITE(168361)); ({ const Value t258803[] = {get(self, NM(1819), SITE(168362)), get(self, NM(133), SITE(168363))}; invoke(t258802, NM(424), SITE(168364), t258803, uint32_t(2)); }); }); set(self, NM(151), t258804, SITE(168365)); t258804; });
(void)({ const Value t258805 = get(self, NM(3636), SITE(168366)); ({ const Value t258806[] = {TX(2859), made(SHAPE(2503), {element(c2_104932, 0.0), element(c2_104932, 1.0), element(c2_104932, 2.0), element(c2_104932, 3.0), element(c2_104932, 4.0)})}; invoke(t258805, NM(2387), SITE(168367), t258806, uint32_t(2)); }); });
{
Value e_104933 = ({ Value t258807 = get(self, NM(150), SITE(168368)); f5154(t258807, get(self, NM(1819), SITE(168369))); }); Value o_104934 = ({ const Value t258809 = self; Value t258808 = get(t258809, NM(220), SITE(168370)); if (!truthy(t258808)) { t258808 = Value(array()); set(t258809, NM(220), t258808, SITE(168371)); } t258808; });
if (truthy(({ const bool t258812 = (Jmod(num(get(self, NM(146), SITE(168372))), 60.0) == 1.0); t258812 ? Value(t258812) : ({ const Value t258810 = e_104933; ({ const Value t258811[] = {Value(function(w18408, "", 2, {o_104934}, 2))}; invoke(t258810, NM(56), SITE(168373), t258811, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t258813 = e_104933; set(self, NM(220), t258813, SITE(168374)); t258813; });
(void)({ const Value t258814 = get(self, NM(3636), SITE(168375)); ({ const Value t258815[] = {TX(5088), made(SHAPE(1114), {element(e_104933, 0.0), element(e_104933, 1.0), element(e_104933, 2.0), element(e_104933, 3.0)})}; invoke(t258814, NM(2387), SITE(168376), t258815, uint32_t(2)); }); });
}
}
if (truthy(element(e_104933, 4.0))) {
(void)({ const Value t258816 = get(self, NM(3636), SITE(168377)); ({ const Value t258817[] = {TX(2804), made(SHAPE(1096), {Value(126.0), Value(({ Value t258821 = element(e_104933, 4.0); (num(t258821) - ({ Value t258820 = ({ double t258819 = ({ Value t258818 = get(self, NM(1819), SITE(168378)); Jmod(num(t258818), num(element(e_104933, 4.0))); }); add(Value(t258819), element(e_104933, 4.0)); }); Jmod(num(t258820), num(element(e_104933, 4.0))); })); }))})}; invoke(t258816, NM(2387), SITE(168379), t258817, uint32_t(2)); }); });
}
}
if ((Jmod(num(get(self, NM(146), SITE(168380))), 600.0) == 1.0)) {
(void)({ const Value t258822 = self; invoke(t258822, NM(1254), SITE(168381), nullptr, uint32_t(0)); });
}
}
}
if ((Jmod(num(get(self, NM(146), SITE(168382))), 6.0) == 1.0)) {
(void)({ const Value t258823 = get(self, NM(2315), SITE(168383)); ({ const Value t258824[] = {Value(function(w18409, "", 2, {self}, 2)), made(SHAPE(2504), {Value((truthy(({ const Value t258825 = regex(TX(14356), ""); ({ const Value t258826[] = {get(f3_104911, NM(550), SITE(168384))}; invoke(t258825, NM(231), SITE(168385), t258826, uint32_t(1)); }); })) ? 0.85 : 0.0)), Value(equal(get(({ const Value t258827 = get(self, NM(3636), SITE(168386)); invoke(t258827, NM(3921), SITE(168387), nullptr, uint32_t(0)); }), NM(449), SITE(168388)), Value(0.0)))})}; invoke(t258823, NM(2190), SITE(168389), t258824, uint32_t(2)); }); });
}
(void)({ const Value t258828 = self; invoke(t258828, NM(35), SITE(168390), nullptr, uint32_t(0)); });
return undefined;
}
// move3 157349
Value w18527(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* f3_105471 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_105467 = c.fn->held_()[1];  Value e_105489 = c[0]; 
if ((!truthy(f3_105471->v) || ({ Value t260382 = get(e_105489, NM(2425), SITE(170108)); !equal(t260382, get(f3_105471->v, NM(50), SITE(170109))); }))) {
return undefined;
}
double dx_105490 = ({ Value t260383 = get(e_105489, NM(2420), SITE(170110)); (num(t260383) - num(get(f3_105471->v, NM(7), SITE(170111)))); }); double dy_105491 = ({ Value t260384 = get(e_105489, NM(2421), SITE(170112)); (num(t260384) - num(get(f3_105471->v, NM(8), SITE(170113)))); });
if (!truthy(get(f3_105471->v, NM(132), SITE(170114)))) {
{
if (((std::fabs(dx_105490) < 9.0) || (std::fabs(dx_105490) < (1.2 * std::fabs(dy_105491))))) {
return undefined;
}
(void)({ const bool t260385 = true; set(f3_105471->v, NM(132), Value(t260385), SITE(170115)); t260385; });
(void)({ const bool t260386 = true; set(self, NM(3725), Value(t260386), SITE(170116)); t260386; });
(void)({ Value t260388 = f3_105471->v; ({ const Value t260387 = get(e_105489, NM(2420), SITE(170117)); set(t260388, NM(7), t260387, SITE(170118)); t260387; }); });
}
}
Value n3_105492 = ({ const Value t260389 = global(NM(576), SITE(170119)); invoke(t260389, NM(577), SITE(170120), nullptr, uint32_t(0)); }); Value W9_105493 = ({ const Value t260390 = get(el2_105467, NM(3625), SITE(170121)); truthy(t260390) ? t260390 : Value(1.0); });
(void)({ Value t260395 = f3_105471->v; ({ const Value t260394 = ({ const Value t260391[] = {get(f3_105471->v, NM(188), SITE(170122)), Value(({ double t260393 = ({ Value t260392 = get(e_105489, NM(2420), SITE(170123)); (num(t260392) - num(get(f3_105471->v, NM(1235), SITE(170124)))); }); (t260393 / Jmax(4.0, (num(n3_105492) - num(get(f3_105471->v, NM(153), SITE(170125)))))); })), Value(0.5)}; call(G.mix16_4990, undefined, t260391, uint32_t(3)); }); set(t260395, NM(188), t260394, SITE(170126)); t260394; }); });
(void)({ Value t260397 = f3_105471->v; ({ const Value t260396 = get(e_105489, NM(2420), SITE(170127)); set(t260397, NM(1235), t260396, SITE(170128)); t260396; }); });
(void)({ const Value t260398 = n3_105492; set(f3_105471->v, NM(153), t260398, SITE(170129)); t260398; });
double a2_105494 = ({ Value t260400 = get(f3_105471->v, NM(54), SITE(170130)); (num(t260400) - (({ Value t260399 = get(e_105489, NM(2420), SITE(170131)); (num(t260399) - num(get(f3_105471->v, NM(7), SITE(170132)))); }) / num(W9_105493))); });
if ((a2_105494 < 0.0)) {
(void)(a2_105494 = (a2_105494 * 0.25));
}
if (({ double t260401 = a2_105494; (t260401 > (G.PAGES_4992 - 1.0)); })) {
(void)(a2_105494 = ({ double t260403 = (G.PAGES_4992 - 1.0); (t260403 + ((({ double t260402 = a2_105494; (t260402 - G.PAGES_4992); }) + 1.0) * 0.25)); }));
}
(void)({ const Value t260405 = ({ const Value t260404[] = {Value(a2_105494), Value((num(get(f3_105471->v, NM(54), SITE(170133))) - 1.0)), add(get(f3_105471->v, NM(54), SITE(170134)), Value(1.0))}; call(G.clamp28_4988, undefined, t260404, uint32_t(3)); }); set(self, NM(1482), t260405, SITE(170135)); t260405; });
return undefined;
}
// tease 158951
Value w18659(const Call& c) { (void)c;      
return TX(14689);
}
// then 159400
Value w18799(const Call& c) { (void)c;     Value x_106008 = c[0]; Value k_106009 = c[1]; 
return (equal(k_106009, TX(239)) ? listed({listed({TX(327), TX(15243)}), listed({TX(2), TX(15244)}), listed({TX(2526), TX(15245), TX(15246)})}) : (equal(k_106009, TX(2940)) ? listed({listed({TX(2), TX(15247)})}) : listed({listed({TX(2), TX(15248)})})));
}
// act 159494
Value w18817(const Call& c) { (void)c;     Value x_106029 = c[0]; Value k_106030 = c[1]; Value D10_106031 = c[2]; 
(void)({ const Value t261523 = TX(2470); set(get(get(x_106029, NM(78), SITE(171233)), NM(2062), SITE(171234)), NM(76), t261523, SITE(171235)); t261523; });
(void)({ const double t261524 = 1.0; set(get(x_106029, NM(202), SITE(171236)), NM(2080), Value(t261524), SITE(171237)); t261524; });
(void)({ const Value t261525 = D10_106031; ({ const Value t261526[] = {get(x_106029, NM(78), SITE(171238))}; invoke(t261525, NM(2578), SITE(171239), t261526, uint32_t(1)); }); });
return undefined;
}
// function 159719
Value w18889(const Call& c) { (void)c;     Value x_106100 = c[0]; 
return Value((equal(get(get(get(x_106100, NM(78), SITE(171382)), NM(2062), SITE(171383)), NM(76), SITE(171384)), TX(3035)) || equal(get(get(get(x_106100, NM(78), SITE(171385)), NM(2062), SITE(171386)), NM(76), SITE(171387)), TX(2470))));
}
// flatK 160337
Value w18989(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106279 = c[0]; Value e_106280 = c[1]; Value i_106281 = c[2]; Value dist_106282 = c[3]; 
return (truthy(({ const Value t261846[] = {s2_106279, e_106280, dist_106282}; call(G.flat9_5164, undefined, t261846, uint32_t(3)); })) ? ({ const Value t261845[] = {i_106281}; call(G.shortK_5162, undefined, t261845, uint32_t(1)); }) : Value(1.0));
}
// function 160852
Value w19088(const Call& c) { (void)c;     Value x_106453 = c[0]; Value y_106454 = c[1]; 
return Value((num(x_106453) - num(y_106454)));
}
// rent 161701
Value w19253(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106748 = c[0]; Value k_106749 = c[1]; Value cover3_106750 = c[2]; 
(void)({ const Value t263313[] = {s2_106748}; call(G.free2_5247, undefined, t263313, uint32_t(1)); });
Value h4_106751 = ({ Value t263314 = get(s2_106748, NM(2110), SITE(172645)); element(t263314, num(k_106749)); });
(void)({ const Value t263315[] = {({ const Value t263317 = ({ const Value t263316 = h4_106751; !truthy(t263316) ? t263316 : Value(!truthy(get(s2_106748, NM(2105), SITE(172646)))); }); !truthy(t263317) ? t263317 : Value(!truthy(get(s2_106748, NM(2104), SITE(172647)))); }), TX(15690)}; call(G.need2_5246, undefined, t263315, uint32_t(2)); });
Value p_106752 = ({ Value t263319 = get(h4_106751, NM(293), SITE(172648)); add(t263319, (truthy(num(cover3_106750)) ? ({ const Value t263318[] = {Value((num(get(h4_106751, NM(293), SITE(172649))) * 0.45))}; call(G.round52_5060, undefined, t263318, uint32_t(1)); }) : Value(0.0))); }); double dep_106753 = (truthy(({ const Value t263321 = get(h4_106751, NM(141), SITE(172650)); !truthy(t263321) ? t263321 : Value(less(get(({ Value t263320 = G.CARS4_5070; element(t263320, get(h4_106751, NM(141), SITE(172651))); }), NM(2094), SITE(172652)), Value(60000.0), 1)); })) ? 2500.0 : 0.0);
(void)({ const Value t263322[] = {s2_106748, add(p_106752, Value(dep_106753))}; call(G.cash_5249, undefined, t263322, uint32_t(2)); });
(void)({ const Value t263323[] = {Value(((!truthy(get(get(s2_106748, NM(2006), SITE(172653)), NM(4020), SITE(172654))) || ({ Value t263325 = get(get(s2_106748, NM(2006), SITE(172655)), NM(4020), SITE(172656)); less(t263325, ({ const Value t263324[] = {s2_106748}; call(G.stamp2_5173, undefined, t263324, uint32_t(1)); }), 2); })) || less(get(({ Value t263326 = G.CARS4_5070; element(t263326, get(h4_106751, NM(141), SITE(172657))); }), NM(2094), SITE(172658)), Value(20000.0), 0))), TX(15822)}; call(G.need2_5246, undefined, t263323, uint32_t(2)); });
(void)f5338(s2_106748, Value((-num(p_106752))), TX(3361));
Value car3_106754 = f5340(s2_106748, get(h4_106751, NM(141), SITE(172659)), Value(0.12));
(void)({ const Value t263327 = Value(array()); set(car3_106754, NM(1992), t263327, SITE(172660)); t263327; });
(void)({ const Value t263329 = made(SHAPE(796), {get(({ Value t263328 = G.CARS4_5070; element(t263328, get(h4_106751, NM(141), SITE(172661))); }), NM(125), SITE(172662)), Value(90.0)}); set(car3_106754, NM(1755), t263329, SITE(172663)); t263329; });
(void)({ const Value t263330 = made(SHAPE(800), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_106754, NM(2126), t263330, SITE(172664)); t263330; });
(void)({ const bool t263331 = true; set(car3_106754, NM(2030), Value(t263331), SITE(172665)); t263331; });
(void)({ const Value t263333 = (truthy(num(cover3_106750)) ? ({ const Value t263332[] = {Value((num(get(h4_106751, NM(2106), SITE(172666))) * 0.3))}; call(G.round52_5060, undefined, t263332, uint32_t(1)); }) : get(h4_106751, NM(2106), SITE(172667))); set(car3_106754, NM(2106), t263333, SITE(172668)); t263333; });
(void)({ const Value t263334 = car3_106754; set(s2_106748, NM(2105), t263334, SITE(172669)); t263334; });
(void)({ const Value t263335 = Value(array()); set(s2_106748, NM(2110), t263335, SITE(172670)); t263335; });
return undefined;
}
// fits 161838
Value w19273(const Call& c) { Globals& G = *now_; (void)c;     Value i_106800 = c[0]; 
return Value(equal(get(element(G.CARS4_5070, i_106800), NM(57), SITE(172801)), TX(2596)));
}
// finalName 161842
Value w19277(const Call& c) { Globals& G = *now_; (void)c;     Value i_106809 = c[0]; Value f3_106810 = c[1]; 
Value w_106811 = (truthy(({ const Value t263497[] = {i_106809}; call(G.bikey_5084, undefined, t263497, uint32_t(1)); })) ? (equal(({ const Value t263496[] = {i_106809}; call(G.bodyOf_119, undefined, t263496, uint32_t(1)); }), Value(12.0)) ? TX(15858) : TX(15859)) : TX(2));
return (truthy(w_106811) ? element(made(SHAPE(2561), {add(TX(15860), w_106811), add(TX(15861), w_106811), add(TX(15862), w_106811)}), f3_106810) : element(made(SHAPE(2561), {TX(15863), TX(15864), TX(15865)}), f3_106810));
}
// gapText 162511
Value w19315(const Call& c) { Globals& G = *now_; (void)c;     Value m3_106887 = c[0]; Value t_106888 = c[1]; Value e_106889 = c[2]; 
double v_106890 = (truthy(get(t_106888, NM(1939), SITE(172942))) ? (num(get(t_106888, NM(1939), SITE(172938))) / 3.6) : (truthy(get(t_106888, NM(2130), SITE(172941))) ? ({ double t263640 = (1.45 * num(({ Value t263639 = G.DISTM_5290; element(t263639, get(e_106889, NM(1374), SITE(172939))); }))); (t263640 / num(get(t_106888, NM(2130), SITE(172940)))); }) : 40.0)); double cm_106891 = Jround(((num(m3_106887) * v_106890) * 100.0));
return ((cm_106891 < 6.0) ? TX(15886) : ((cm_106891 < 100.0) ? glue({Value(cm_106891), TX(15887)}) : ({ const Value t263641[] = {get(e_106889, NM(141), SITE(172943)), TX(15888), TX(15889)}; call(G.by2_5087, undefined, t263641, uint32_t(3)); })));
}
// hopeOf 162906
Value w19337(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106934 = c[0]; Value c2_106935 = c[1]; Value dist_106936 = c[2]; 
Value m3_106937 = ({ const Value t263744[] = {s2_106934, get(c2_106935, NM(141), SITE(173044)), dist_106936}; call(G.markOf_5308, undefined, t263744, uint32_t(3)); }); Value e_106938 = ({ const Value t263745[] = {c2_106935, dist_106936}; call(G.expected_5167, undefined, t263745, uint32_t(2)); });
return glue({TX(15913), ({ const Value t263746[] = {m3_106937}; call(G.sec5_5061, undefined, t263746, uint32_t(1)); }), TX(3550), (less(e_106938, m3_106937, 2) ? TX(15914) : (less(e_106938, Value((num(m3_106937) * 1.008)), 2) ? TX(15915) : glue({TX(15916), ({ const Value t263747[] = {Value((num(e_106938) - num(m3_106937)))}; call(G.sec5_5061, undefined, t263747, uint32_t(1)); }), TX(15917)}))), TX(231)});
}
// function 163167
Value w19474(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_107203 = c.fn->held_()[0];  const Value t265040 = listOf(c[0]); Value id_107204 = element(t265040, 0.0); Value r_107205 = element(t265040, 1.0); 
Value m3_107206 = element(get(s2_107203, NM(2029), SITE(174398)), id_107204);
return made(SHAPE(2628), {TX(4694), get(r_107205, NM(146), SITE(174399)), get(r_107205, NM(146), SITE(174400)), ({ const Value t265041[] = {get(r_107205, NM(141), SITE(174401))}; call(G.carName_5076, undefined, t265041, uint32_t(1)); }), glue({get(r_107205, NM(49), SITE(174402)), TX(231), (truthy(({ Value t265042 = get(m3_107206, NM(4), SITE(174406)); add(t265042, get(m3_107206, NM(204), SITE(174407))); })) ? glue({TX(15969), get(m3_107206, NM(204), SITE(174403)), TX(2753), (equal(get(r_107205, NM(4003), SITE(174404)), TX(329)) ? TX(15561) : TX(15562)), TX(231), get(m3_107206, NM(4), SITE(174405)), TX(2873)}) : TX(16320)), (({ Value t265044 = get(m3_107206, NM(581), SITE(174408)); less(t265044, ({ const Value t265043[] = {s2_107203}; call(G.stamp2_5173, undefined, t265043, uint32_t(1)); }), 1); }) ? TX(16321) : TX(2)), (less(get(m3_107206, NM(2120), SITE(174409)), Value(3.0), 3) ? glue({TX(231), ({ const Value t265045[] = {({ const Value t265046[] = {r_107205}; call(G.he_5131, undefined, t265046, uint32_t(1)); })}; call(G.cap3_5133, undefined, t265045, uint32_t(1)); }), TX(3154), ({ const Value t265047[] = {r_107205}; call(G.his_5132, undefined, t265047, uint32_t(1)); }), TX(16322)}) : TX(2)), (truthy(get(m3_107206, NM(2123), SITE(174410))) ? glue({TX(231), ({ const Value t265048[] = {({ const Value t265049[] = {r_107205}; call(G.he_5131, undefined, t265049, uint32_t(1)); })}; call(G.cap3_5133, undefined, t265048, uint32_t(1)); }), TX(3186)}) : TX(2))}), get(r_107205, NM(141), SITE(174411)), Value(array())});
}
// open 163245
Value w19514(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_107267 = c[0]; 
const Value t265187 = get(self, NM(3636), SITE(174533)); needObject(t265187); Value S37_107268 = get(t265187, NM(766), SITE(174534)); Value keepWear2_107269 = get(t265187, NM(4028), SITE(174535)); Value host4_107270 = get(t265187, NM(2267), SITE(174536));
(void)call(keepWear2_107269, undefined, nullptr, uint32_t(0));
(void)({ const Value t265188 = self; invoke(t265188, NM(2181), SITE(174537), nullptr, uint32_t(0)); });
(void)({ const Value t265189 = made(SHAPE(2635), {get(S37_107268, NM(141), SITE(174538)), get(S37_107268, NM(1158), SITE(174539)), get(S37_107268, NM(1374), SITE(174540)), get(S37_107268, NM(2396), SITE(174541)), get(S37_107268, NM(449), SITE(174542)), get(S37_107268, NM(1802), SITE(174543))}); set(self, NM(1416), t265189, SITE(174544)); t265189; });
(void)({ const Value t265191 = ({ Obj* t265190 = object(6); t265190->put(NM(4029), Value(0.0)); t265190->put(NM(2148), Value(0.0)); t265190->put(NM(2147), Value(0.0)); t265190->put(NM(1344), Value(0.0)); t265190->put(NM(146), Value(0.0)); copyInto(t265190, o_107267); Value{t265190}; }); set(S37_107268, NM(1847), t265191, SITE(174545)); t265191; });
(void)({ const Value t265192 = get(get(o_107267, NM(1072), SITE(174546)), NM(141), SITE(174547)); set(S37_107268, NM(141), t265192, SITE(174548)); t265192; });
(void)({ const Value t265193 = ({ 0.0; undefined; }); set(S37_107268, NM(2390), t265193, SITE(174549)); t265193; });
(void)({ const Value t265194 = host4_107270; ({ const Value t265195[] = {TX(2742), made(SHAPE(67), {Value(false)})}; invoke(t265194, NM(2387), SITE(174550), t265195, uint32_t(2)); }); });
return undefined;
}
// function 165589
Value w19795(const Call& c) { (void)c;   const Value o_107952 = c.fn->held_()[0];  Value p2_107955 = c[0]; 
(void)({ const Value t267054 = p2_107955; ({ const Value t267055[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.62))})}), TX(6259), Value(0.014)}; invoke(t267054, NM(204), SITE(176351), t267055, uint32_t(3)); }); });
(void)({ const Value t267056 = p2_107955; ({ const Value t267057[] = {TX(16558), TX(16559)}; invoke(t267056, NM(248), SITE(176352), t267057, uint32_t(2)); }); });
(void)({ const Value t267058 = p2_107955; ({ const Value t267059[] = {TX(16560), (less(o_107952, Value(0.1), 1) ? TX(16561) : TX(16416))}; invoke(t267058, NM(248), SITE(176353), t267059, uint32_t(2)); }); });
if (less(o_107952, Value(0.1), 1)) {
{
(void)({ const Value t267060 = p2_107955; ({ const Value t267061[] = {Value(0.0), Value((-0.95)), Value(0.9), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.42 * num(o_107952))), Value(0.5)}; invoke(t267060, NM(240), SITE(176354), t267061, uint32_t(6)); }); });
(void)({ const Value t267062 = p2_107955; ({ const Value t267063[] = {Value(0.0), Value((-1.8)), Value(1.4), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.17 * num(o_107952))), Value(1.4)}; invoke(t267062, NM(240), SITE(176355), t267063, uint32_t(6)); }); });
}
}
return undefined;
}
// weeks 165702
Value w19823(const Call& c) { Globals& G = *now_; (void)c;     Value q2_108036 = c[0]; Value s2_108037 = c[1]; Value L3_108038 = c[2]; 
return made(SHAPE(2657), {Value((1.0 + Jmod(num(s2_108037), 5.0))), Value(Jmod(num(s2_108037), num(lengthOf(G.SAID_5434, SITE(176494))))), Value(Jmod(((num(s2_108037) * 7.0) + 3.0), 24.0)), Value(Jmin(20.0, Jmod(num(s2_108037), 20.0))), Value((1.0 + Jmod(num(s2_108037), 14.0))), ({ Value t267210 = listed({TX(2), TX(16571), TX(4377), TX(16572), TX(16573), TX(2)}); element(t267210, Jmod(num(s2_108037), 6.0)); })});
}
// function 165817
Value w19840(const Call& c) { (void)c;     Value q2_108091 = c[0]; 
return listed({q2_108091, TX(4578), Value((-4.0)), Value(0.5), add(q2_108091, Value(0.6))});
}
// function 165924
Value w19861(const Call& c) { (void)c;   const Value P15_108128 = c.fn->held_()[0]; const double u_108133 = num(c.fn->held_()[1]);  Value p_108134 = c[0]; 
return ({ const Value t267445 = p_108134; ({ const Value t267446[] = {add(get(get(get(P15_108128, NM(54), SITE(176676)), NM(4065), SITE(176677)), NM(7), SITE(176678)), Value(0.16)), Value(0.26), Value(function(w19862, "", 1, {Value(u_108133)}, 2))}; invoke(t267445, NM(458), SITE(176679), t267446, uint32_t(3)); }); });
}
// RARE 166029
Value w19904(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE4_5536;
}
// function 166075
Value w19942(const Call& c) { (void)c;   const Value h4_108206 = c.fn->held_()[0];  Value n3_108207 = c[0]; 
return ({ const Value t267665[] = {({ const Value t267666 = h4_108206; ({ const Value t267667[] = {n3_108207, add(n3_108207, Value(2.0))}; invoke(t267666, NM(232), SITE(176832), t267667, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(176831)), undefined, t267665, uint32_t(2)); });
}
// function 167262
Value w20052(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108490 = c[0]; 
Value d_108491 = ({ const Value t268498[] = {({ const Value t268499 = get(get(c2_108490, NM(78), SITE(177465)), NM(133), SITE(177466)); !t268499.none() ? t268499 : Value(14.0); })}; call(G.dayOf4_5343, undefined, t268498, uint32_t(1)); }); Value x_108492 = get(c2_108490, NM(7), SITE(177467)); Value a2_108493 = ({ const Value t268500 = c2_108490; ({ const Value t268501[] = {get(get(c2_108490, NM(794), SITE(177468)), NM(12), SITE(177469))}; invoke(t268500, NM(114), SITE(177470), t268501, uint32_t(1)); }); }); Value k_108494 = get(get(c2_108490, NM(561), SITE(177471)), NM(164), SITE(177472));
(void)({ const Value t268502 = glue({TX(16737), Value((0.16 * num(d_108491))), TX(22)}); set(x_108492, NM(27), t268502, SITE(177473)); t268502; });
(void)({ const Value t268503 = x_108492; invoke(t268503, NM(180), SITE(177474), nullptr, uint32_t(0)); });
(void)({ const Value t268504 = x_108492; ({ const Value t268505[] = {Value((num(a2_108493) - 2.0)), Value(({ Value t268506 = get(get(c2_108490, NM(561), SITE(177475)), NM(8), SITE(177476)); (num(t268506) - (1.9 * num(k_108494))); }))}; invoke(t268504, NM(187), SITE(177477), t268505, uint32_t(2)); }); });
(void)({ const Value t268507 = x_108492; ({ const Value t268508[] = {add(a2_108493, Value((0.7 * num(k_108494)))), get(get(c2_108490, NM(561), SITE(177478)), NM(8), SITE(177479))}; invoke(t268507, NM(186), SITE(177480), t268508, uint32_t(2)); }); });
(void)({ const Value t268509 = x_108492; ({ const Value t268510[] = {Value((num(a2_108493) - 2.0)), get(get(c2_108490, NM(561), SITE(177481)), NM(8), SITE(177482))}; invoke(t268509, NM(186), SITE(177483), t268510, uint32_t(2)); }); });
(void)({ const Value t268511 = x_108492; invoke(t268511, NM(185), SITE(177484), nullptr, uint32_t(0)); });
(void)({ const Value t268512 = x_108492; invoke(t268512, NM(182), SITE(177485), nullptr, uint32_t(0)); });
return undefined;
}
// function 167441
Value w20073(const Call& c) { (void)c;   const Value m3_108554 = c.fn->held_()[0];  Value p_108555 = c[0]; 
return ({ const Value t268680 = p_108555; ({ const Value t268681[] = {get(m3_108554, NM(7), SITE(177608)), Value(1.42), Value(function(w20074, "", 1, {}, 2)), Value((-0.05))}; invoke(t268680, NM(458), SITE(177609), t268681, uint32_t(4)); }); });
}
// play 168100
Value w20205(const Call& c) { (void)c;   const Value d_108909 = c.fn->held_()[0];  Value c2_108910 = c[0]; 
return f5957(c2_108910, d_108909);
}
// standBack 169246
Value w20262(const Call& c) { (void)c;     Value t_109073 = c[0]; Value c2_109074 = c[1]; Value far7_109075 = c[2]; Value d_109076 = c[3]; 
Value from3_109077 = add(far7_109075, Value((num(d_109076) * 0.55))); Value to2_109078 = add(far7_109075, Value((num(d_109076) * 1.35)));
return ({ Value t269963 = get(c2_109074, NM(696), SITE(178385)); Value t269964 = listed({listed({Value(8.7), from3_109077, TX(4152)}), listed({Value(9.0), from3_109077, TX(348), made(SHAPE(914), {Value(1.0)})}), listed({Value(9.7), to2_109078, TX(348)}), listed({Value(10.7), to2_109078, TX(348)}), listed({Value(11.4), to2_109078, (equal(get(c2_109074, NM(696), SITE(178386)), TX(2956)) ? TX(1113) : TX(1273))})}); f5679(t_109073, t269963, t269964, made(SHAPE(231), {Value((-num(d_109076)))})); });
}
// function 169656
Value w20308(const Call& c) { (void)c;     Value c2_109170 = c[0]; 
return ({ const Value t270127 = get(get(c2_109170, NM(452), SITE(178501)), NM(1072), SITE(178502)); !truthy(t270127) ? t270127 : Value(less(get(get(c2_109170, NM(452), SITE(178503)), NM(59), SITE(178504)), Value(5.0), 0)); });
}
// function 169809
Value w20354(const Call& c) { (void)c;   const Value u_109305 = c.fn->held_()[0]; const Value t_109302 = c.fn->held_()[1];  Value p_109306 = c[0]; 
return ({ const Value t270473 = p_109306; ({ const Value t270474[] = {u_109305, Value(0.0), Value(function(w20355, "", 1, {t_109302}, 2))}; invoke(t270473, NM(458), SITE(178790), t270474, uint32_t(3)); }); });
}
// at 169830
Value w20362(const Call& c) { (void)c;   const Value h4_109324 = c.fn->held_()[0]; const Value k_109323 = c.fn->held_()[1];  Value t_109327 = c[0]; 
return made(SHAPE(2671), {({ const Value t270529 = h4_109324; ({ const Value t270530[] = {t_109327}; invoke(t270529, NM(54), SITE(178832), t270530, uint32_t(1)); }); }), listed({({ const Value t270531 = k_109323; ({ const Value t270532[] = {t_109327}; invoke(t270531, NM(54), SITE(178833), t270532, uint32_t(1)); }); })})});
}
// stop 170250
Value w20440(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t271079 = null; set(self, NM(1678), t271079, SITE(179308)); t271079; });
for (Walk t271080(({ Arr* t271081 = array(1); spread(t271081, ({ const Value t271082 = get(self, NM(132), SITE(179309)); invoke(t271082, NM(469), SITE(179310), nullptr, uint32_t(0)); })); Value{t271081}; })); t271080.next();) { Value w_109525 = t271080.now();
(void)({ const Value t271083 = self; ({ const Value t271084[] = {w_109525}; invoke(t271083, NM(2446), SITE(179311), t271084, uint32_t(1)); }); });
}
return undefined;
}
// swap 171437
Value w20632(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_110057 = c[0]; Value was_110058 = c[1]; Value next3_110059 = c[2]; 
const Value t273021 = listOf(a2_110057); Value n3_110060 = element(t273021, 0.0); Value id_110061 = element(t273021, 1.0); Value x_110062 = element(t273021, 2.0); Value w_110063 = element(t273021, 3.0); Value b_110064 = ({ const Value t273022 = get(was_110058, NM(1431), SITE(181235)); ({ const Value t273023[] = {Value(function(w20633, "", 1, {id_110061}, 2))}; invoke(t273022, NM(381), SITE(181236), t273023, uint32_t(1)); }); }); Value c2_110065 = ({ const Value t273024 = get(next3_110059, NM(1431), SITE(181237)); ({ const Value t273025[] = {Value(function(w20634, "", 1, {id_110061}, 2))}; invoke(t273024, NM(381), SITE(181238), t273025, uint32_t(1)); }); });
if ((!truthy(b_110064) || !truthy(c2_110065))) {
return ({ 0.0; undefined; });
}
if (equal(n3_110060, TX(64))) {
{
Value k_110078 = ({ const Value t273032 = ({ Value t273027; t273027 = ({ const Value t273028 = get(get(next3_110059, NM(2006), SITE(181239)), NM(2009), SITE(181240)); if (t273028.none()) goto L273026; get(t273028, NM(164), SITE(181241)); }); L273026: t273027; }); truthy(t273032) ? t273032 : ({ Value t273030; t273030 = ({ const Value t273031 = get(get(was_110058, NM(2006), SITE(181242)), NM(2009), SITE(181243)); if (t273031.none()) goto L273029; get(t273031, NM(164), SITE(181244)); }); L273029: t273030; }); }); Value say6_110079 = ({ const Value t273038 = element(({ const Value t273033[] = {x_110062, add(TX(16988), k_110078)}; call(G.about_5623, undefined, t273033, uint32_t(2)); }), 0.0); truthy(t273038) ? t273038 : ({ Value t273035; t273035 = ({ const Value t273037 = ({ const Value t273036 = element(G.DOOMED_123, k_110078); if (t273036.none()) goto L273034; get(t273036, NM(2166), SITE(181245)); }); if (t273037.none()) goto L273034; element(t273037, x_110062); }); L273034: t273035; }); });
return (truthy(({ const Value t273039 = element(G.ROOM12_5672, x_110062); !truthy(t273039) ? t273039 : say6_110079; })) ? Value(function(w20635, "", 0, {x_110062, next3_110059, id_110061, say6_110079, self}, 2)) : null);
}
}
if (equal(n3_110060, TX(1441))) {
return null;
}
Value job3_110066 = (equal(({ Value t273041; t273041 = ({ const Value t273042 = get(b_110064, NM(1995), SITE(181247)); if (t273042.none()) goto L273040; get(t273042, NM(116), SITE(181248)); }); L273040: t273041; }), TX(2814)) ? get(b_110064, NM(1995), SITE(181246)) : null);
if ((!truthy(({ const Value t273043 = listed({TX(2927), TX(191), TX(42), TX(2894)}); ({ const Value t273044[] = {n3_110060}; invoke(t273043, NM(306), SITE(181249), t273044, uint32_t(1)); }); })) && !truthy(({ const bool t273045 = equal(n3_110060, TX(2937)); !t273045 ? Value(t273045) : job3_110066; })))) {
return ({ 0.0; undefined; });
}
if ((equal(n3_110060, TX(191)) && equal(w_110063, TX(2940)))) {
return null;
}
Value build9_110067 = ({ const Value t273046 = get(c2_110065, NM(478), SITE(181250)); truthy(t273046) ? t273046 : get(b_110064, NM(478), SITE(181251)); }); Value kit5_110068 = ({ const Value t273048 = build9_110067; !truthy(t273048) ? t273048 : ({ Value t273047 = G.KITS_122; element(t273047, get(build9_110067, NM(164), SITE(181252))); }); }); Value step4_110069 = (equal(n3_110060, TX(2937)) ? get(job3_110066, NM(424), SITE(181253)) : (equal(n3_110060, TX(2927)) ? ({ const Value t273052 = ({ Value t273050; t273050 = ({ const Value t273051 = get(c2_110065, NM(1995), SITE(181254)); if (t273051.none()) goto L273049; get(t273051, NM(424), SITE(181255)); }); L273049: t273050; }); truthy(t273052) ? t273052 : TX(2815); }) : (equal(n3_110060, TX(191)) ? x_110062 : (equal(n3_110060, TX(42)) ? TX(2822) : TX(348))))); bool done2_110070 = !truthy(({ Value t273054; t273054 = ({ const Value t273055 = get(c2_110065, NM(1995), SITE(181256)); if (t273055.none()) goto L273053; get(t273055, NM(12), SITE(181257)); }); L273053: t273054; })); Value who3_110071 = (equal(n3_110060, TX(191)) ? w_110063 : (equal(n3_110060, TX(42)) ? TX(2958) : TX(2952))); Value act5_110072 = (equal(step4_110069, TX(348)) ? TX(2814) : ({ Value t273057; t273057 = ({ const Value t273061 = ({ const Value t273059 = ({ const Value t273058 = kit5_110068; if (t273058.none()) goto L273056; get(t273058, NM(789), SITE(181258)); }); ({ const Value t273060[] = {Value(function(w20636, "", 1, {step4_110069}, 2))}; invoke(t273059, NM(381), SITE(181259), t273060, uint32_t(1)); }); }); if (t273061.none()) goto L273056; get(t273061, NM(2055), SITE(181260)); }); L273056: t273057; }));
if ((!truthy(act5_110072) || (equal(act5_110072, TX(2814)) && !done2_110070))) {
return null;
}
bool whole3_110073 = (equal(step4_110069, TX(348)) ? ({ Value t273062 = get(b_110064, NM(141), SITE(181261)); !equal(t273062, get(c2_110065, NM(141), SITE(181262))); }) : !!truthy(({ Value t273064; t273064 = ({ const Value t273065 = get(get(build9_110067, NM(1996), SITE(181263)), NM(663), SITE(181264)); if (t273065.none()) goto L273063; get(t273065, NM(300), SITE(181265)); }); L273063: t273064; }))); Value room8_110074 = ({ const Value t273066 = self; ({ const Value t273067[] = {who3_110071}; invoke(t273066, NM(54), SITE(181266), t273067, uint32_t(1)); }); }); Value last4_110075 = ({ const Value t273068[] = {next3_110059}; call(G.jobShow_5244, undefined, t273068, uint32_t(1)); });
return ({ const Value t273069 = self; ({ const Value t273070[] = {next3_110059, id_110061, room8_110074, act5_110072, made(SHAPE(2763), {Value((equal(act5_110072, TX(2814)) && !whole3_110073)), (equal(step4_110069, TX(348)) ? ({ const Value t273071[] = {get(b_110064, NM(141), SITE(181267))}; call(G.engineOf_120, undefined, t273071, uint32_t(1)); }) : ({ const Value t273072[] = {get(b_110064, NM(141), SITE(181268))}; call(G.bodyOf_119, undefined, t273072, uint32_t(1)); })), (equal(step4_110069, TX(348)) ? ({ const Value t273073[] = {get(b_110064, NM(141), SITE(181269))}; call(G.bodyOf_119, undefined, t273073, uint32_t(1)); }) : get(kit5_110068, NM(1917), SITE(181270))), (equal(({ const Value t273074[] = {room8_110074}; call(G.HOST_5674, undefined, t273074, uint32_t(1)); }), who3_110071) ? null : who3_110071), Value((equal(who3_110071, TX(2956)) && !!truthy(({ Value t273076; t273076 = ({ const Value t273077 = last4_110075; if (t273077.none()) goto L273075; get(t273077, NM(4017), SITE(181271)); }); L273075: t273076; })))), Value(function(w20637, "engine", 1, {next3_110059, c2_110065, self}, 2))})}; invoke(t273069, NM(1037), SITE(181272), t273070, uint32_t(5)); }); });
}
// on10 171502
Value w20642(const Call& c) { (void)c;     Value t_110091 = c[0]; Value a2_110092 = c[1]; Value b_110093 = c[2]; 
return Value((less(t_110091, a2_110092, 3) && less(t_110091, b_110093, 0)));
}
// clamp47 172066
Value w20727(const Call& c) { (void)c;     Value x_110306 = c[0]; Value a2_110307 = c[1]; Value b_110308 = c[2]; 
return (less(x_110306, a2_110307, 0) ? a2_110307 : (less(x_110306, b_110308, 1) ? b_110308 : x_110306));
}
// way 172903
Value w20843(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110780 = c[0]; 
Value t_110781 = get(c2_110780, NM(153), SITE(182375)); Value A3_110782 = ({ Value t274769 = G.ART_971; element(t274769, get(get(get(c2_110780, NM(248), SITE(182376)), NM(2038), SITE(182377)), NM(141), SITE(182378))); }); double wb_110783 = ({ Value t274770 = get(element(get(A3_110782, NM(588), SITE(182379)), 1.0), NM(7), SITE(182380)); (num(t274770) - num(get(element(get(A3_110782, NM(588), SITE(182381)), 0.0), NM(7), SITE(182382)))); }); double X12_110784 = ({ Value t274773 = ({ Value t274771 = add(get(G.TRUCK2_5787, NM(682), SITE(182383)), Value(wb_110783)); add(t274771, get(element(get(A3_110782, NM(588), SITE(182384)), 0.0), NM(7), SITE(182385))); }); (num(t274773) - (num(({ Value t274772 = get(A3_110782, NM(665), SITE(182386)); add(t274772, get(A3_110782, NM(716), SITE(182387))); })) / 2.0)); }); double X02_110785 = ((X12_110784 - (num(get(c2_110780, NM(188), SITE(182388))) / 2.0)) - 9.0); Value u_110786 = ({ const Value t274774[] = {Value(({ double t274776 = (num(t_110781) - G.COME_5782); (t274776 / ({ double t274775 = G.STOP2_5783; (t274775 - G.COME_5782); })); }))}; call(G.clamp48_5740, undefined, t274774, uint32_t(1)); }); Value v_110787 = ({ const Value t274777[] = {Value(({ double t274779 = (num(t_110781) - G.GO4_5785); (t274779 / ({ double t274778 = G.OFF2_5786; (t274778 - G.GO4_5785); })); }))}; call(G.clamp48_5740, undefined, t274777, uint32_t(1)); }); Value X_110788 = (less(t_110781, Value(G.GO4_5785), 0) ? ({ const Value t274780[] = {Value(X02_110785), Value(X12_110784), Value((1.0 - Jpow((1.0 - num(u_110786)), 2.3)))}; call(G.mix34_5741, undefined, t274780, uint32_t(3)); }) : Value((X12_110784 + ({ double t274781 = ((num(get(c2_110780, NM(188), SITE(182389))) / 2.0) + 6.0); (t274781 * Jpow(num(v_110787), 2.1)); })))); double lift6_110789 = ((0.34 * (1.0 - num(({ const Value t274782[] = {t_110781, Value((G.STOP2_5783 + 0.35)), Value(G.DOWN2_5784)}; call(G.st_5743, undefined, t274782, uint32_t(3)); })))) + 0.09); double arm3_110790 = ({ double t274784 = (lift6_110789 * (less(t_110781, Value(G.DOWN2_5784), 0) ? 1.0 : 1.0)); (t274784 + (0.12 * num(({ const Value t274783[] = {t_110781, Value((G.GO4_5785 - 0.5)), Value((G.GO4_5785 + 0.3))}; call(G.st_5743, undefined, t274783, uint32_t(3)); })))); });
return made(SHAPE(2785), {A3_110782, Value(wb_110783), X_110788, Value(X12_110784), Value(X02_110785), Value(arm3_110790), Value(Jmax(0.0, (lift6_110789 - 0.09))), Value(less(t_110781, Value(G.DOWN2_5784), 1)), Value((less(t_110781, Value(G.COME_5782), 1) && less(t_110781, Value((G.OFF2_5786 + 0.2)), 0)))});
}
// constructor 173022
Value w20870(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_110862 = c[0]; Value take3_110863 = c[1]; 
(void)({ const Value t274919 = app_110862; set(self, NM(3636), t274919, SITE(182480)); t274919; });
(void)({ const Value t274920 = take3_110863; set(self, NM(596), t274920, SITE(182481)); t274920; });
(void)({ const double t274921 = 40.0; set(self, NM(562), Value(t274921), SITE(182482)); t274921; });
(void)({ const Value t274922 = null; set(self, NM(132), t274922, SITE(182483)); t274922; });
(void)({ const double t274923 = 0.0; set(self, NM(153), Value(t274923), SITE(182484)); t274923; });
(void)({ const Value t274924 = null; set(self, NM(1311), t274924, SITE(182485)); t274924; });
(void)({ const Value t274925 = Value(object()); set(self, NM(3702), t274925, SITE(182486)); t274925; });
(void)({ const Value t274926 = made(SHAPE(2787), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1380), t274926, SITE(182487)); t274926; });
(void)({ const Value t274927 = made(SHAPE(2788), {TX(17245), null, Value(1.0)}); set(self, NM(709), t274927, SITE(182488)); t274927; });
Value b_110864 = ({ const Value t274930 = ({ const Value t274928 = global(NM(5), SITE(182489)); ({ const Value t274929[] = {TX(17057)}; invoke(t274928, NM(41), SITE(182490), t274929, uint32_t(1)); }); }); set(self, NM(113), t274930, SITE(182491)); t274930; });
(void)({ const Value t274931 = TX(17246); set(b_110864, NM(2416), t274931, SITE(182492)); t274931; });
(void)({ const Value t274932 = b_110864; ({ const Value t274933[] = {TX(51), TX(17247)}; invoke(t274932, NM(81), SITE(182493), t274933, uint32_t(2)); }); });
(void)({ const Value t274934 = TX(17248); set(b_110864, NM(83), t274934, SITE(182494)); t274934; });
(void)({ const Value t274937 = ({ const Value t274935 = b_110864; ({ const Value t274936[] = {TX(19)}; invoke(t274935, NM(2437), SITE(182495), t274936, uint32_t(1)); }); }); set(self, NM(160), t274937, SITE(182496)); t274937; });
(void)({ const Value t274940 = ({ const Value t274938 = get(self, NM(160), SITE(182497)); ({ const Value t274939[] = {TX(20), made(SHAPE(2516), {Value(true)})}; invoke(t274938, NM(43), SITE(182498), t274939, uint32_t(2)); }); }); set(self, NM(7), t274940, SITE(182499)); t274940; });
(void)({ const Value t274943 = ({ const Value t274941 = b_110864; ({ const Value t274942[] = {TX(2798)}; invoke(t274941, NM(2437), SITE(182500), t274942, uint32_t(1)); }); }); set(self, NM(2151), t274943, SITE(182501)); t274943; });
(void)({ const Value t274944 = Value(object()); set(self, NM(4115), t274944, SITE(182502)); t274944; });
for (Walk t274945(listed({TX(3086), TX(3084), TX(3085)})); t274945.next();) { Value id_110865 = t274945.now();
{
Value q2_110866 = ({ Value t274949 = get(self, NM(4115), SITE(182505)); ({ const Value t274948 = ({ const Value t274946 = global(NM(5), SITE(182503)); ({ const Value t274947[] = {TX(13970)}; invoke(t274946, NM(41), SITE(182504), t274947, uint32_t(1)); }); }); put(t274949, id_110865, t274948); t274948; }); });
(void)({ const Value t274950 = TX(13970); set(q2_110866, NM(120), t274950, SITE(182506)); t274950; });
(void)({ const Value t274951 = id_110865; set(get(q2_110866, NM(80), SITE(182507)), NM(1224), t274951, SITE(182508)); t274951; });
(void)({ const Value t274952 = q2_110866; ({ const Value t274953[] = {TX(4927), TX(17249)}; invoke(t274952, NM(81), SITE(182509), t274953, uint32_t(2)); }); });
(void)({ const Value t274954 = b_110864; ({ const Value t274955[] = {q2_110866}; invoke(t274954, NM(2415), SITE(182510), t274955, uint32_t(1)); }); });
}
}
(void)({ const Value t274958 = ({ const Value t274956 = global(NM(5), SITE(182511)); ({ const Value t274957[] = {TX(2469)}; invoke(t274956, NM(41), SITE(182512), t274957, uint32_t(1)); }); }); set(self, NM(2166), t274958, SITE(182513)); t274958; });
(void)({ const Value t274959 = get(self, NM(2166), SITE(182514)); ({ const Value t274960[] = {TX(17250), TX(17251)}; invoke(t274959, NM(81), SITE(182515), t274960, uint32_t(2)); }); });
(void)({ const Value t274961 = b_110864; ({ const Value t274962[] = {get(self, NM(2166), SITE(182516))}; invoke(t274961, NM(2415), SITE(182517), t274962, uint32_t(1)); }); });
(void)({ const Value t274963 = b_110864; ({ const Value t274964[] = {TX(4475), Value(function(w20871, "", 1, {self}, 2))}; invoke(t274963, NM(2422), SITE(182518), t274964, uint32_t(2)); }); });
(void)({ Value t274966; t274966 = ({ const Value t274968 = ({ const Value t274967 = get(global(NM(693), SITE(182519)), NM(5), SITE(182520)); if (t274967.none()) goto L274965; get(t274967, NM(4116), SITE(182521)); }); if (t274968.none()) goto L274965; const Value t274969 = get(t274968, NM(2422), SITE(182522)); if (t274969.none()) goto L274965; ({ const Value t274970[] = {TX(16980), Value(function(w20872, "", 0, {self}, 2))}; call(t274969, t274968, t274970, uint32_t(2)); }); }); L274965: t274966; });
return self;
}
// still 173060
Value w20873(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(({ const Value t274982 = ({ Value t274979; t274979 = ({ const Value t274980 = get(self, NM(3636), SITE(182531)); const Value t274981 = get(t274980, NM(2435), SITE(182532)); if (t274981.none()) goto L274978; call(t274981, t274980, nullptr, uint32_t(0)); }); L274978: t274979; }); !t274982.none() ? t274982 : Value(2.0); })));
}
// function 173659
Value w20924(const Call& c) { (void)c;     Value p2_111164 = c[0]; 
return ({ const Value t275876 = p2_111164; ({ const Value t275877[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.42), TX(17302), Value(0.0)}; invoke(t275876, NM(158), SITE(183464), t275877, uint32_t(6)); }); });
}
// function 174605
Value w21066(const Call& c) { (void)c;   const Value t_111675 = c.fn->held_()[0]; const Value P15_111676 = c.fn->held_()[1];  Value q2_111713 = c[0]; 
return listed({Value(({ double t277280 = (num(t_111675) - num(get(P15_111676, NM(1241), SITE(184399)))); (t277280 - num(element(q2_111713, 0.0))); })), q2_111713});
}
// board9 174921
Value w21110(const Call& c) { Globals& G = *now_; (void)c;     Value p_111933 = c[0]; Value w_111934 = c[1]; Value h4_111935 = c[2]; Value t277678 = c[3]; if (t277678.undef()) t277678 = Value(0.0); Value y_111936 = t277678; 
(void)({ const Value t277679 = p_111933; ({ const Value t277680[] = {Value((-0.05)), Value((num(y_111936) - 0.05)), add(w_111934, Value(0.1)), add(h4_111935, Value(0.1)), TX(17515), Value(0.0)}; invoke(t277679, NM(158), SITE(184598), t277680, uint32_t(6)); }); });
{ double i_111937 = 0.0;
for (; ({ double t277682 = (i_111937 * 0.19); less(Value(t277682), add(h4_111935, Value(0.1)), 0); }); (i_111937 = (i_111937 + 1.0))) {
{
(void)({ const Value t277683 = p_111933; ({ const Value t277684[] = {listed({listed({Value(0.0), add(y_111936, Value((i_111937 * 0.19)))}), listed({w_111934, add(y_111936, Value((i_111937 * 0.19)))})}), TX(17516), Value(0.004)}; invoke(t277683, NM(204), SITE(184599), t277684, uint32_t(3)); }); });
{ double n3_111938 = 0.0;
for (; (n3_111938 < 9.0); (n3_111938 = (n3_111938 + 1.0))) {
{
double a2_111939 = (num(({ const Value t277686[] = {Value(i_111937), Value(n3_111938)}; call(G.hash_260, undefined, t277686, uint32_t(2)); })) * num(w_111934)); Value b_111940 = ({ Value t277688 = add(add(y_111936, Value((i_111937 * 0.19))), Value(0.02)); add(t277688, Value((0.15 * num(({ const Value t277687[] = {Value(i_111937), Value(n3_111938), Value(2.0)}; call(G.hash_260, undefined, t277687, uint32_t(3)); }))))); });
(void)({ const Value t277689 = p_111933; ({ const Value t277690[] = {listed({listed({Value(a2_111939), b_111940}), listed({Value(((a2_111939 + 0.1) + (0.2 * num(({ const Value t277691[] = {Value(i_111937), Value(n3_111938), Value(3.0)}; call(G.hash_260, undefined, t277691, uint32_t(3)); }))))), add(b_111940, Value(0.004))})}), TX(17517), Value(0.0025)}; invoke(t277689, NM(204), SITE(184600), t277690, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// over 175039
Value w21122(const Call& c) { Globals& G = *now_; (void)c;   const double V5_111976 = num(c.fn->held_()[0]);  Value p_111997 = c[0]; Value t_111998 = c[1]; 
double g_111999 = (0.35 + (0.65 * num(({ const Value t277867[] = {Value((0.5 + (0.5 * num(({ const Value t277868[] = {Value(((num(t_111998) * 6.2) - 1.2))}; call(G.sin9_5873, undefined, t277868, uint32_t(1)); }))))), Value(1.0), ({ const Value t277869[] = {t_111998, Value(8.0), Value(8.55)}; call(G.st3_5825, undefined, t277869, uint32_t(3)); })}; call(G.mix38_5870, undefined, t277867, uint32_t(3)); }))));
(void)({ const Value t277870 = p_111997; ({ const Value t277871[] = {Value((V5_111976 + 0.03)), Value(1.21), Value(0.055), glue({TX(17548), Value(g_111999), TX(22)}), Value(0.0)}; invoke(t277870, NM(143), SITE(184681), t277871, uint32_t(5)); }); });
(void)({ const Value t277872 = p_111997; ({ const Value t277873[] = {Value((V5_111976 + 0.03)), Value(1.21), Value(0.75), listed({Value(255.0), Value(168.0), Value(60.0)}), Value((0.5 * g_111999))}; invoke(t277872, NM(240), SITE(184682), t277873, uint32_t(5)); }); });
(void)({ const Value t277874 = p_111997; ({ const Value t277875[] = {Value(V5_111976), Value(0.74), Value(0.07), Value(0.36), TX(17549), Value(0.0)}; invoke(t277874, NM(158), SITE(184683), t277875, uint32_t(6)); }); });
(void)({ const Value t277876 = p_111997; ({ const Value t277877[] = {Value(V5_111976), Value(0.92), Value(0.7), listed({Value(255.0), Value(60.0), Value(40.0)}), Value(0.4)}; invoke(t277876, NM(240), SITE(184684), t277877, uint32_t(5)); }); });
for (Walk t277878(listed({listed({Value(1.6), Value(1.0)}), listed({Value(5.9), Value((-1.0))})})); t277878.next();) { const Value t277879 = listOf(t277878.now()); Value a2_112000 = element(t277879, 0.0); Value b_112001 = element(t277879, 1.0);
{
double u_112002 = ((num(t_111998) - num(a2_112000)) / 1.5);
if (((u_112002 > 0.0) && (u_112002 < 1.0))) {
{
Value x_112003 = (less(b_112001, Value(0.0), 1) ? ({ const Value t277880[] = {Value((-3.0)), Value(14.0), Value(u_112002)}; call(G.mix38_5870, undefined, t277880, uint32_t(3)); }) : ({ const Value t277881[] = {Value(14.0), Value((-3.0)), Value(u_112002)}; call(G.mix38_5870, undefined, t277881, uint32_t(3)); }));
double z_112004 = (1.0 - num(({ const Value t277882[] = {Value((((num(add(x_112003, Value((num(b_112001) * 2.2)))) - V5_111976) + 0.7) / 0.6))}; call(G.clamp52_5869, undefined, t277882, uint32_t(1)); })));
(void)({ const Value t277883 = p_111997; ({ const Value t277884[] = {add(x_112003, Value((num(b_112001) * 2.4))), Value(0.85), Value(2.6), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.3 * z_112004)), Value(1.0)}; invoke(t277883, NM(240), SITE(184685), t277884, uint32_t(6)); }); });
(void)({ const Value t277885 = p_111997; ({ const Value t277886[] = {add(x_112003, Value((num(b_112001) * 1.9))), Value(0.85), Value(0.5), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.6 * z_112004))}; invoke(t277885, NM(240), SITE(184686), t277886, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// function 175270
Value w21161(const Call& c) { Globals& G = *now_; (void)c;   const Value t_112075 = c.fn->held_()[0];  Value p2_112085 = c[0]; 
return ({ const Value t278111[] = {p2_112085, Value(2.2), TX(964), made(SHAPE(1088), {t_112075, TX(67)})}; call(G.man2_5878, undefined, t278111, uint32_t(4)); });
}
// back 175332
Value w21174(const Call& c) { Globals& G = *now_; (void)c;     Value p_112118 = c[0]; Value w_112119 = c[1]; Value h4_112120 = c[2]; 
return ({ const Value t278149[] = {p_112118, w_112119, Value(0.6), Value(2.1)}; call(G.counter_5896, undefined, t278149, uint32_t(4)); });
}
// function 176512
Value w21334(const Call& c) { (void)c;   const Value a2_112593 = c.fn->held_()[0]; const Value h4_112596 = c.fn->held_()[1]; const Value b_112594 = c.fn->held_()[2]; const Value y_112595 = c.fn->held_()[3];  Value p2_112598 = c[0]; 
(void)({ const Value t279420 = TX(17774); set(get(p2_112598, NM(7), SITE(185373)), NM(179), t279420, SITE(185374)); t279420; });
(void)({ Value t279424 = get(p2_112598, NM(7), SITE(185376)); ({ const Value t279423 = ({ const Value t279421 = p2_112598; ({ const Value t279422[] = {Value(0.008)}; invoke(t279421, NM(4), SITE(185375), t279422, uint32_t(1)); }); }); set(t279424, NM(183), t279423, SITE(185377)); t279423; }); });
(void)({ const Value t279425 = get(p2_112598, NM(7), SITE(185378)); invoke(t279425, NM(180), SITE(185379), nullptr, uint32_t(0)); });
{ double x_112599 = (num(a2_112593) - num(h4_112596));
for (; less(Value(x_112599), b_112594, 0); (void)(x_112599 = (x_112599 + 0.11))) {
{
(void)({ const Value t279427 = get(p2_112598, NM(7), SITE(185380)); ({ const Value t279428[] = {Value(x_112599), y_112595}; invoke(t279427, NM(187), SITE(185381), t279428, uint32_t(2)); }); });
(void)({ const Value t279429 = get(p2_112598, NM(7), SITE(185382)); ({ const Value t279430[] = {add(Value(x_112599), h4_112596), add(y_112595, h4_112596)}; invoke(t279429, NM(186), SITE(185383), t279430, uint32_t(2)); }); });
(void)({ const Value t279431 = get(p2_112598, NM(7), SITE(185384)); ({ const Value t279432[] = {add(Value(x_112599), h4_112596), y_112595}; invoke(t279431, NM(187), SITE(185385), t279432, uint32_t(2)); }); });
(void)({ const Value t279433 = get(p2_112598, NM(7), SITE(185386)); ({ const Value t279434[] = {Value(x_112599), add(y_112595, h4_112596)}; invoke(t279433, NM(186), SITE(185387), t279434, uint32_t(2)); }); });
}
} }
(void)({ const Value t279435 = get(p2_112598, NM(7), SITE(185388)); invoke(t279435, NM(184), SITE(185389), nullptr, uint32_t(0)); });
return undefined;
}
// shed3 176670
Value w21363(const Call& c) { Globals& G = *now_; (void)c;     Value p_112722 = c[0]; Value w_112723 = c[1]; Value h4_112724 = c[2]; Value wet7_112725 = c[3]; 
(void)({ const Value t279687[] = {p_112722, Value((-0.1)), add(w_112723, Value(0.2)), add(h4_112724, Value(0.2)), TX(17812), Value(0.26)}; call(G.planks3_5899, undefined, t279687, uint32_t(6)); });
(void)({ const Value t279688 = p_112722; ({ const Value t279689[] = {Value((-0.1)), Value((-2.0)), add(w_112723, Value(0.2)), Value(2.0), ({ const Value t279690 = p_112722; ({ const Value t279691[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(17813)}), listed({Value(1.0), TX(17814)})}; invoke(t279690, NM(266), SITE(185498), t279691, uint32_t(6)); }); }), Value(0.0)}; invoke(t279688, NM(158), SITE(185499), t279689, uint32_t(6)); }); });
{ double i_112726 = 0.0;
for (; (i_112726 < 6.0); (i_112726 = (i_112726 + 1.0))) {
(void)({ const Value t279693 = p_112722; ({ const Value t279694[] = {Value((num(({ const Value t279695[] = {Value(i_112726), Value(1.0)}; call(G.hash_260, undefined, t279695, uint32_t(2)); })) * num(w_112723))), Value(((-0.1) - (0.25 * num(({ const Value t279696[] = {Value(i_112726), Value(2.0)}; call(G.hash_260, undefined, t279696, uint32_t(2)); }))))), Value(0.2), Value(0.03), TX(17815), Value(0.0)}; invoke(t279693, NM(247), SITE(185500), t279694, uint32_t(6)); }); });
} }
(void)({ const Value t279697 = p_112722; ({ const Value t279698[] = {Value(0.2), Value(0.0), Value(1.5), Value(2.35), (truthy(wet7_112725) ? ({ const Value t279699 = p_112722; ({ const Value t279700[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.3), listed({Value(0.0), TX(17816)}), listed({Value(1.0), TX(17817)})}; invoke(t279699, NM(266), SITE(185501), t279700, uint32_t(6)); }); }) : ({ const Value t279701 = p_112722; ({ const Value t279702[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.3), listed({Value(0.0), TX(17818)}), listed({Value(0.4), TX(17819)}), listed({Value(1.0), TX(17820)})}; invoke(t279701, NM(266), SITE(185502), t279702, uint32_t(7)); }); })), TX(7172), Value(0.0), Value(0.07)}; invoke(t279697, NM(158), SITE(185503), t279698, uint32_t(8)); }); });
(void)({ const Value t279703 = p_112722; ({ const Value t279704[] = {Value(0.2), Value(0.0), Value(1.5), Value(0.3), (truthy(wet7_112725) ? TX(17821) : TX(17822)), Value(0.0)}; invoke(t279703, NM(158), SITE(185504), t279704, uint32_t(6)); }); });
(void)({ const Value t279705 = p_112722; ({ const Value t279706[] = {Value(2.15), Value(1.3), Value(function(w21364, "", 1, {}, 2))}; invoke(t279705, NM(458), SITE(185505), t279706, uint32_t(3)); }); });
(void)({ const Value t279707 = p_112722; ({ const Value t279708[] = {Value(2.0), Value(0.0), Value(function(w21365, "", 1, {}, 2))}; invoke(t279707, NM(458), SITE(185506), t279708, uint32_t(3)); }); });
(void)({ const Value t279709 = p_112722; ({ const Value t279710[] = {Value(4.05), Value(0.0), Value(function(w21366, "", 1, {}, 2))}; invoke(t279709, NM(458), SITE(185507), t279710, uint32_t(3)); }); });
(void)({ const Value t279711 = p_112722; ({ const Value t279712[] = {Value(4.45), Value(1.85), Value(0.66), Value(0.74), TX(17823)}; invoke(t279711, NM(158), SITE(185508), t279712, uint32_t(5)); }); });
(void)({ const Value t279713 = p_112722; ({ const Value t279714[] = {TX(3907), Value(4.78), Value(2.36), Value(0.16), TX(3893)}; invoke(t279713, NM(153), SITE(185509), t279714, uint32_t(5)); }); });
(void)({ const Value t279715 = p_112722; ({ const Value t279716[] = {TX(17824), Value(4.78), Value(2.14), Value(0.11), TX(17388)}; invoke(t279715, NM(153), SITE(185510), t279716, uint32_t(5)); }); });
(void)({ const Value t279717 = p_112722; ({ const Value t279718[] = {TX(17825), Value(4.78), Value(1.98), Value(0.11), TX(17388)}; invoke(t279717, NM(153), SITE(185511), t279718, uint32_t(5)); }); });
return undefined;
}
// SHED 176684
Value w21367(const Call& c) { (void)c;     Value wet7_112730 = c[0]; 
return made(SHAPE(2849), {listed({Value(3.3), Value(2.46), Value(0.26), Value(2.0)}), Value(6.1), Value(0.5), (truthy(wet7_112730) ? listed({Value(142.0), Value(140.0), Value(146.0)}) : listed({Value(176.0), Value(166.0), Value(152.0)})), listed({listed({Value(3.3), Value(1.7), Value(2.9), Value(2.1), listed({Value(255.0), Value(228.0), Value(176.0)}), Value(0.55)}), listed({Value(0.95), Value(1.1), Value(1.2), Value(1.4), (truthy(wet7_112730) ? listed({Value(160.0), Value(180.0), Value(200.0)}) : listed({Value(255.0), Value(236.0), Value(190.0)})), Value(0.3)})}), (truthy(wet7_112730) ? listed({listed({Value(0.0), TX(7108), Value((-12.0)), Value(0.2), Value(0.6)}), listed({Value(5.0), TX(1844), Value((-18.0)), Value(0.2), Value(0.9)})}) : listed({listed({Value(0.8), TX(4470), Value((-10.0)), Value(0.6)}), listed({Value(3.0), TX(17826), Value((-18.0)), Value(0.1), Value(0.8)})})), Value(function(w21368, "back", 3, {wet7_112730}, 2)), Value(function(w21369, "live", 3, {wet7_112730}, 2)), Value(function(w21371, "over", 1, {}, 2))});
}
// hall 177134
Value w21448(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t280333[] = {Value(0.0)}; call(G.HALL4_5958, undefined, t280333, uint32_t(1)); });
}
// choose 178655
Value w21737(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_113761 = c[0]; 
(void)({ const Value t282544 = k_113761; set(self, NM(1063), t282544, SITE(186858)); t282544; });
(void)({ const Value t282545 = get(self, NM(153), SITE(186859)); set(self, NM(4143), t282545, SITE(186860)); t282545; });
(void)({ const Value t282546 = null; set(self, NM(119), t282546, SITE(186861)); t282546; });
(void)({ const bool t282547 = true; set(self, NM(1313), Value(t282547), SITE(186862)); t282547; });
return undefined;
}
// all 178905
Value w21768(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double n3_113859 = 0.0;
(void)({ const bool t282922 = true; set(self, NM(765), Value(t282922), SITE(187252)); t282922; });
while (truthy(({ const Value t282924 = lengthOf(get(self, NM(276), SITE(187253)), SITE(187254)); !truthy(t282924) ? t282924 : Value((({ const double t282923 = n3_113859; n3_113859 = (t282923 + 1.0); t282923; }) < 60.0)); }))) {
{
Value told5_113860 = get(self, NM(2409), SITE(187255));
(void)({ const Value t282925 = self; invoke(t282925, NM(526), SITE(187256), nullptr, uint32_t(0)); });
if (!equal(told5_113860, get(self, NM(2409), SITE(187257)))) {
break;
}
}
}
(void)({ const bool t282926 = false; set(self, NM(765), Value(t282926), SITE(187258)); t282926; });
(void)({ Value t282928; t282928 = ({ const Value t282929 = get(get(self, NM(3636), SITE(187259)), NM(2235), SITE(187260)); if (t282929.none()) goto L282927; invoke(t282929, NM(1085), SITE(187261), nullptr, uint32_t(0)); }); L282927: t282928; });
return undefined;
}
// point 178951
Value w21774(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_113871 = ({ const Value t282985 = get(self, NM(209), SITE(187339)); ({ const Value t282986[] = {TX(18306)}; invoke(t282985, NM(2437), SITE(187340), t282986, uint32_t(1)); }); });
(void)({ Value t282988; t282988 = ({ const Value t282989 = b_113871; if (t282989.none()) goto L282987; ({ const Value t282990[] = {made(SHAPE(2777), {Value(true)})}; invoke(t282989, NM(3521), SITE(187341), t282990, uint32_t(1)); }); }); L282987: t282988; });
return undefined;
}
// function 179048
Value w21796(const Call& c) { Globals& G = *now_; (void)c;     Value l_113897 = c[0]; 
return ({ const Value t283113 = l_113897; !truthy(t283113) ? t283113 : ({ const Value t283112[] = {l_113897}; call(G.useHorns2_5185, undefined, t283112, uint32_t(1)); }); });
}
// pics 179432
Value w21843(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t283619 = ({ const Value t283617 = get(self, NM(350), SITE(188049)); ({ const Value t283618[] = {TX(18357)}; invoke(t283617, NM(2441), SITE(188050), t283618, uint32_t(1)); }); }); ({ const Value t283620[] = {Value(function(w21844, "", 1, {}, 2))}; invoke(t283619, NM(21), SITE(188051), t283620, uint32_t(1)); }); });
return undefined;
}
// function 181084
Value w22127(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6171 = Value(0.0));
(void)({ const Value t285609[] = {Value(false)}; call(G.power_6177, undefined, t285609, uint32_t(1)); });
return undefined;
}
// function 181135
Value w22139(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285652 = G.host3_6020; ({ const Value t285653[] = {TX(2804), made(SHAPE(1096), {Value(6.0), Value(0.0)})}; invoke(t285652, NM(2387), SITE(190037), t285653, uint32_t(2)); }); });
}
// downUp 181183
Value w22149(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t285689[] = {Value(false)}; call(G.walk5_6191, undefined, t285689, uint32_t(1)); });
if (!truthy(G.downFoot_6196)) {
return undefined;
}
(void)(G.downFoot_6196 = Value(false));
if (truthy(({ const double t285690 = G.byDown_6122; !truthy(t285690) ? Value(t285690) : Value(less(get(get(G.host3_6020, NM(577), SITE(190077)), NM(38), SITE(190078)), Value(0.0), 3)); }))) {
(void)call(G.down4_6194, undefined, nullptr, uint32_t(0));
}
(void)(G.byDown_6122 = 0.0);
(void)call(G.foot7_6125, undefined, nullptr, uint32_t(0));
return undefined;
}
// race 181692
Value w22273(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.S36_6039, NM(1847), SITE(190579)))) {
return glue({TX(18856), ({ const Value t286246 = G.U_21; ({ const Value t286247[] = {TX(2515), get(({ const Value t286248[] = {get(G.S36_6039, NM(141), SITE(190580))}; call(G.track2_6044, undefined, t286248, uint32_t(1)); }), NM(1940), SITE(190581))}; invoke(t286246, NM(78), SITE(190582), t286247, uint32_t(2)); }); }), TX(13996)});
}
Value tr_114666 = ({ const Value t286249[] = {get(G.S36_6039, NM(141), SITE(190583))}; call(G.track2_6044, undefined, t286249, uint32_t(1)); }); Value b_114667 = ({ const Value t286250[] = {get(G.S36_6039, NM(141), SITE(190584))}; call(G.best_6069, undefined, t286250, uint32_t(1)); }); Value bk_114668 = ({ Value t286251 = G.SKILL_6072; element(t286251, get(G.S36_6039, NM(2412), SITE(190585))); });

return glue({({ const Value t286252[] = {({ const Value t286253[] = {TX(18857), ({ const Value t286254[] = {TX(4806), TX(18858), ({ Arr* t286255 = array(2); t286255->push(listed({TX(2), TX(18859)})); spread(t286255, ({ const Value t286256 = G.WHERES_6040; ({ const Value t286257[] = {Value(function(w22276, "", 1, {}, 2))}; invoke(t286256, NM(16), SITE(190586), t286257, uint32_t(1)); }); })); Value{t286255}; }), get(G.S36_6039, NM(1810), SITE(190587)), add(({ const Value t286260 = ({ const Value t286258 = G.WHERES_6040; ({ const Value t286259[] = {Value(function(w22277, "", 1, {}, 2))}; invoke(t286258, NM(16), SITE(190588), t286259, uint32_t(1)); }); }); ({ const Value t286261[] = {TX(2834)}; invoke(t286260, NM(17), SITE(190589), t286261, uint32_t(1)); }); }), TX(18860))}; call(G.ask_6264, undefined, t286254, uint32_t(5)); }), ({ const Value t286262[] = {TX(18861)}; call(G.distance_6275, undefined, t286262, uint32_t(1)); }), ({ const Value t286263[] = {TX(2874), TX(18862), ({ Arr* t286264 = array(3); spread(t286264, (truthy(b_114667) ? listed({listed({TX(4817), TX(4818)})}) : Value(array()))); t286264->push(listed({TX(18863), TX(4819)})); t286264->push(listed({TX(3306), TX(18864)})); Value{t286264}; }), ((equal(get(G.S36_6039, NM(1821), SITE(190591)), TX(4817)) && !truthy(b_114667)) ? TX(18863) : get(G.S36_6039, NM(1821), SITE(190590)))}; call(G.ask_6264, undefined, t286263, uint32_t(4)); }), ((equal(get(G.S36_6039, NM(1821), SITE(190593)), TX(18863)) || (equal(get(G.S36_6039, NM(1821), SITE(190594)), TX(4817)) && !truthy(b_114667))) ? ({ const Value t286265[] = {TX(18728), TX(18865), listed({TX(18866), TX(18867), TX(18868)}), get(G.S36_6039, NM(2412), SITE(190592))}; call(G.ask_6264, undefined, t286265, uint32_t(4)); }) : TX(2))}; call(G.group7_6267, undefined, t286253, uint32_t(5)); }), ({ const Value t286266[] = {TX(18869), ({ const Value t286267[] = {TX(3407), TX(18870), listed({TX(18871), TX(18872)}), get(G.S36_6039, NM(1802), SITE(190595)), (truthy(get(G.S36_6039, NM(1802), SITE(190596))) ? TX(18873) : TX(18874))}; call(G.ask_6264, undefined, t286267, uint32_t(5)); }), ({ const Value t286268[] = {TX(18875), TX(18876), element(f22274(TX(840)), 2.0), get(get(G.S36_6039, NM(2396), SITE(190597)), NM(49), SITE(190598)), element(f22274(TX(840)), 4.0)}; call(G.ask_6264, undefined, t286268, uint32_t(5)); }), ({ const Value t286269[] = {TX(18877), TX(18878), element(f22274(TX(15088)), 2.0), get(get(G.S36_6039, NM(2396), SITE(190599)), NM(1490), SITE(190600)), TX(18879)}; call(G.ask_6264, undefined, t286269, uint32_t(5)); })}; call(G.group7_6267, undefined, t286266, uint32_t(4)); })}; call(G.cols2_6268, undefined, t286252, uint32_t(2)); }), TX(18880), (truthy(get(get(G.S36_6039, NM(2396), SITE(190610)), NM(468), SITE(190611))) ? ({ const Value t286270[] = {TX(41), TX(14008), get(get(get(G.S36_6039, NM(1072), SITE(190601)), NM(2195), SITE(190602)), NM(468), SITE(190603)), get(get(get(G.S36_6039, NM(1072), SITE(190604)), NM(548), SITE(190605)), NM(251), SITE(190606)), glue({TX(18881), ({ const Value t286271 = G.U_21; ({ const Value t286272[] = {TX(5062), get(tr_114666, NM(1355), SITE(190607)), Value((less(get(tr_114666, NM(1355), SITE(190608)), Value(1.0), 0) ? 2.0 : 1.0))}; invoke(t286271, NM(78), SITE(190609), t286272, uint32_t(3)); }); }), TX(18882)})}; call(G.slide3_6278, undefined, t286270, uint32_t(5)); }) : TX(2)), TX(18883), ({ const Value t286273 = Value((num(get(tr_114666, NM(1938), SITE(190612))) / num(bk_114668))); ({ const Value t286274[] = {Value(2.0)}; invoke(t286273, NM(195), SITE(190613), t286274, uint32_t(1)); }); }), TX(14028), ({ const Value t286275 = G.U_21; ({ const Value t286276[] = {Value((num(get(tr_114666, NM(1939), SITE(190614))) * num(bk_114668)))}; invoke(t286275, NM(188), SITE(190615), t286276, uint32_t(1)); }); }), TX(231), get(G.U_21, NM(146), SITE(190616)), TX(2775), (truthy(({ const Value t286280[] = {get(G.S36_6039, NM(141), SITE(190620))}; call(G.oldBest_6070, undefined, t286280, uint32_t(1)); })) ? glue({TX(18884), ({ const Value t286278 = get(({ const Value t286277[] = {get(G.S36_6039, NM(141), SITE(190617))}; call(G.oldBest_6070, undefined, t286277, uint32_t(1)); }), NM(2130), SITE(190618)); ({ const Value t286279[] = {Value(2.0)}; invoke(t286278, NM(195), SITE(190619), t286279, uint32_t(1)); }); }), TX(18885)}) : TX(2)), TX(18886), ({ const Value t286281[] = {get(G.S36_6039, NM(449), SITE(190621)), call(G.ruled2_6116, undefined, nullptr, uint32_t(0))}; call(G.levelName_4413, undefined, t286281, uint32_t(2)); }), TX(2774), (truthy(b_114667) ? glue({({ const Value t286282 = get(b_114667, NM(2130), SITE(190622)); ({ const Value t286283[] = {Value(2.0)}; invoke(t286282, NM(195), SITE(190623), t286283, uint32_t(1)); }); }), TX(14028), ({ const Value t286284 = G.U_21; ({ const Value t286285[] = {get(b_114667, NM(1939), SITE(190624))}; invoke(t286284, NM(188), SITE(190625), t286285, uint32_t(1)); }); }), TX(231), get(G.U_21, NM(146), SITE(190626))}) : TX(13995)), TX(14030), ({ const Value t286286 = G.U_21; ({ const Value t286287[] = {TX(2515), get(tr_114666, NM(1940), SITE(190627))}; invoke(t286286, NM(78), SITE(190628), t286287, uint32_t(2)); }); }), TX(13996)});
}
// function 183532
Value w22535(const Call& c) { Globals& G = *now_; (void)c;     Value e_114936 = c[0]; 
if (truthy(({ const Value t287577 = get(e_114936, NM(4205), SITE(191736)); !truthy(t287577) ? t287577 : get(G.S36_6039, NM(2406), SITE(191737)); }))) {
(void)({ const Value t287578 = G.host3_6020; ({ const Value t287579[] = {Value(false)}; invoke(t287578, NM(1483), SITE(191738), t287579, uint32_t(1)); }); });
}
return undefined;
}
void endOf38() {}
extern const Place PLACES38[] = {{(const void*)f5, "draw.js:77 cell3"},
{(const void*)w208, "germanyview.js:106 function"},
{(const void*)f291, "germanyland.js:83 h4"},
{(const void*)w377, "road.js:159 function"},
{(const void*)f461, "road.js:204 windAt"}, {(const void*)w461, "road.js:204 windAt"},
{(const void*)f708, "roadcars.js:75 on13"},
{(const void*)w740, "roadkit.js:74 function"},
{(const void*)w790, "figure.js:175 function"},
{(const void*)w877, "figure.js:215 gongs"},
{(const void*)f1139, "restplace.js:64 dim15"},
{(const void*)g1202, "stationlocal.js:73 function"}, {(const void*)w1202, "stationlocal.js:73 function"},
{(const void*)w1218, "stationlocal.js:86 n"},
{(const void*)w1249, "stationlocal.js:110 function"},
{(const void*)w1307, "stationlocal.js:139 function"},
{(const void*)g1355, "stationwild.js:12 takeAway"}, {(const void*)w1355, "stationwild.js:12 takeAway"},
{(const void*)g1391, "stationwild.js:28 function"}, {(const void*)w1391, "stationwild.js:28 function"},
{(const void*)w1491, "stationwild.js:64 function"},
{(const void*)g1547, "stationrest.js:63 function"}, {(const void*)w1547, "stationrest.js:63 function"},
{(const void*)f1785, "roadposts.js:22 stone2"},
{(const void*)f1807, "skylight.js:9 above"},
{(const void*)f1898, "roadcut.js:22 Yb"},
{(const void*)f1949, "roadpaint.js:33 wide4"},
{(const void*)f1951, "roadpaint.js:33 h4"},
{(const void*)f1952, "roadpaint.js:38 lane3"},
{(const void*)f2018, "roadpaint.js:87 run9"},
{(const void*)f2127, "roadview.js:389 glareLow"},
{(const void*)f2133, "roadview.js:398 tarOf"},
{(const void*)f2280, "roadview.js:677 at15"},
{(const void*)f2282, "roadview.js:681 bays2"},
{(const void*)f2360, "roadview.js:825 course"},
{(const void*)f2375, "roadview.js:201 beamOf"},
{(const void*)w2427, "roadview.js:304 draw"},
{(const void*)f2430, "roadview.js:311 shoreFrom"},
{(const void*)f2499, "roadview.js:880 key7"},
{(const void*)f2586, "nevadaview.js:142 googie"},
{(const void*)f2591, "nevadaview.js:315 r"},
{(const void*)w2601, "nevadaview.js:326 function"},
{(const void*)w2628, "nevadaland.js:67 function"},
{(const void*)w2669, "nevadaland.js:157 function"},
{(const void*)w2726, "nevadacity.js:154 function"},
{(const void*)f2804, "africaview.js:134 P15"},
{(const void*)w2839, "africamarket.js:65 function"},
{(const void*)w2900, "asiaview.js:163 function"},
{(const void*)f2958, "asiaplaces.js:89 sells"},
{(const void*)w2978, "asiaplaces.js:135 function"},
{(const void*)w3027, "africaplaces.js:113 function"},
{(const void*)f3035, "asiabazaar.js:44 q2"},
{(const void*)f3079, "floridaview.js:323 r"},
{(const void*)w3184, "moontown.js:143 tree"},
{(const void*)w3239, "mooncity.js:97 function"},
{(const void*)f3314, "mooncity.js:177 isles"},
{(const void*)f3327, "mooncity.js:185 y"},
{(const void*)f3364, "mooncity.js:231 one9"},
{(const void*)w3472, "dreamview.js:21 function"},
{(const void*)f3502, "dreamview.js:98 W9"},
{(const void*)w3612, "japantokyo.js:135 function"},
{(const void*)f3623, "japantokyo.js:142 r"},
{(const void*)w3636, "japantokyo.js:164 function"},
{(const void*)f3656, "japantokyo.js:193 r"},
{(const void*)f3696, "japantowns.js:22 gate2"},
{(const void*)f3707, "japantowns.js:34 ryokan"},
{(const void*)w3717, "japansights.js:21 function"},
{(const void*)w3771, "japanroad.js:7 centre"},
{(const void*)f3833, "coarse.js:83 h4"},
{(const void*)w3881, "gorge.js:83 function"},
{(const void*)w3995, "earth.js:99 function"},
{(const void*)f4042, "gallery.js:15 ro"}, {(const void*)w4042, "gallery.js:15 ro"},
{(const void*)f4177, "sites.js:360 find"},
{(const void*)w4193, "mend.js:19 function"},
{(const void*)f4197, "mend.js:21 cut3"},
{(const void*)f4460, "houses.js:58 e"},
{(const void*)f4467, "lineup.js:20 at15"},
{(const void*)f4488, "storypeople.js:34 aside3"},
{(const void*)f4496, "cast.js:47 portrait"},
{(const void*)w4565, "meet.js:111 function"},
{(const void*)f4690, "skin.js:26 at15"},
{(const void*)w4914, "traffic.js:42 plate5"},
{(const void*)f4949, "traffic.js:441 ustail"},
{(const void*)f5002, "moonview.js:39 h4"},
{(const void*)w5089, "crash.js:143 function"},
{(const void*)f5230, "builder.js:18 worthOf"},
{(const void*)w5247, "builder.js:46 function"},
{(const void*)w5249, "builder.js:46 function"},
{(const void*)w5250, "builder.js:46 function"},
{(const void*)w5301, "story.js:573 function"},
{(const void*)w5372, "career.js:361 function"},
{(const void*)w5472, "career.js:747 function"},
{(const void*)w5611, "shoprudy.js:31 function"},
{(const void*)f5655, "shopcar.js:46 geo"},
{(const void*)f5679, "shopway.js:5 man"}, {(const void*)w5679, "shopway.js:5 man"},
{(const void*)w5712, "shopunder.js:49 function"},
{(const void*)w5737, "shopollie.js:66 function"},
{(const void*)w5835, "shopdrive.js:51 function"},
{(const void*)w5882, "shophome.js:64 function"},
{(const void*)w5895, "shophome.js:71 function"},
{(const void*)w5904, "shophome.js:111 function"},
{(const void*)w5959, "shopshed.js:164 view"},
{(const void*)f5970, "shopshed.js:182 seizes"}, {(const void*)w5970, "shopshed.js:182 seizes"},
{(const void*)f5995, "shopshed.js:215 hot3"},
{(const void*)w6014, "shopshed.js:233 function"},
{(const void*)f6062, "shopshed.js:275 ditched"}, {(const void*)w6062, "shopshed.js:275 ditched"},
{(const void*)w6201, "shopacts.js:147 view"},
{(const void*)w6215, "shopacts.js:177 function"},
{(const void*)w6243, "shopdeal.js:26 function"},
{(const void*)w6277, "shopdeal.js:113 function"},
{(const void*)w6294, "shopbig.js:24 at"},
{(const void*)w6357, "storyart.js:152 function"},
{(const void*)f6445, "main.js:656 people8"},
{(const void*)w6475, "clocks.js:1 Clocks"},
{(const void*)w6499, "tune.js:28 tankOf"},
{(const void*)w6522, "draw.js:87 function"},
{(const void*)w6686, "dials2.js:14 figured"},
{(const void*)f6690, "dials2.js:16 clear2"},
{(const void*)w6791, "dials2.js:287 live"},
{(const void*)w6793, "dials2.js:290 function"},
{(const void*)w6844, "dials2.js:401 function"},
{(const void*)w6863, "dials2.js:449 live"},
{(const void*)w7122, "dials.js:446 function"},
{(const void*)w7213, "clocks.js:53 on"},
{(const void*)w7236, "clocks.js:162 on"},
{(const void*)w7281, "clocks.js:247 face5"},
{(const void*)w7371, "ready.js:12 function"},
{(const void*)w7372, "ready.js:12 function"},
{(const void*)w7384, "ready.js:30 step"},
{(const void*)w7457, "peoples.js:14 typeAt"},
{(const void*)w7460, "peoples.js:19 vn"},
{(const void*)w7473, "peoples.js:19 gr"},
{(const void*)w7648, "germanyview.js:89 fill"},
{(const void*)w7654, "germanyview.js:93 function"},
{(const void*)w7662, "germanyview.js:130 dykewalk"},
{(const void*)f7820, "germanystation.js:38 face5"},
{(const void*)w7860, "alpsview.js:7 hex"},
{(const void*)f7868, "alpsview.js:33 q2"},
{(const void*)f7889, "alpsview.js:60 crest2"},
{(const void*)w7954, "alpsview.js:150 function"},
{(const void*)w8102, "germanyland.js:56 behind"},
{(const void*)w8134, "germanyland.js:145 chemistAt"},
{(const void*)w8168, "germanyregions.js:34 function"},
{(const void*)w8322, "loads.js:30 leaf"},
{(const void*)w8372, "paint.js:84 draw"},
{(const void*)w8436, "carart.js:1332 function"},
{(const void*)w8535, "roaddrivers.js:70 bell"},
{(const void*)w8656, "roadroom.js:15 brave"},
{(const void*)w8763, "traffic.js:27 function"},
{(const void*)w8771, "traffic.js:37 home"},
{(const void*)w8780, "traffic.js:64 takes"},
{(const void*)w8846, "figure.js:23 drink"},
{(const void*)w8915, "figure.js:93 binoc"},
{(const void*)w8946, "figure.js:124 board"},
{(const void*)w9050, "roadside.js:67 fits"},
{(const void*)w9243, "roadstop.js:185 function"},
{(const void*)w9441, "stationlife.js:56 say"},
{(const void*)g9468, "stationlife.js:102 all"}, {(const void*)w9468, "stationlife.js:102 all"},
{(const void*)w9562, "stationlife.js:205 function"},
{(const void*)w9737, "shopthings.js:1 Pen"},
{(const void*)w9791, "shopthings.js:1 wallfan"},
{(const void*)w9810, "roadage.js:53 function"},
{(const void*)w9936, "cloudpaint.js:125 len"},
{(const void*)w9979, "clouds.js:85 function"},
{(const void*)w10050, "weather.js:211 under"},
{(const void*)w10087, "wild.js:65 paper"},
{(const void*)w10160, "weatherview.js:61 things"},
{(const void*)w10185, "weatherview.js:104 flood"},
{(const void*)w10203, "weatherview.js:153 more"},
{(const void*)w10242, "shopthings.js:48 function"},
{(const void*)w10295, "shopthings.js:124 dog"},
{(const void*)w10393, "roaddust.js:49 cloud"},
{(const void*)w10439, "light.js:143 lerp3"},
{(const void*)w10444, "light.js:152 driver2"},
{(const void*)w10452, "light.js:187 get"},
{(const void*)w10507, "roadview.js:136 function"},
{(const void*)w10613, "alpsvillage.js:5 function"},
{(const void*)w10733, "alpsregions.js:28 species"},
{(const void*)w10889, "nevadaview.js:163 diner"},
{(const void*)w10976, "nevadaview.js:297 lights"},
{(const void*)w10978, "nevadaview.js:298 function"},
{(const void*)w11103, "nevadacanyon.js:29 share4"},
{(const void*)w11244, "nevadasights.js:139 haulroad"},
{(const void*)w11276, "nevadalittles.js:12 snowy6"},
{(const void*)w11306, "nevadalittles.js:48 bouldering"},
{(const void*)w11354, "nevadalittles.js:109 function"},
{(const void*)w11358, "nevadalittles.js:114 leafpeepers"},
{(const void*)w11390, "nevadalittles.js:149 prospector"},
{(const void*)w11422, "nevadacity.js:5 kit4"},
{(const void*)w11451, "nevadacity.js:56 canalpalace"},
{(const void*)w11485, "nevadacity.js:146 LIGHTS"},
{(const void*)w11649, "africalittles.js:65 function"},
{(const void*)w11683, "africalittles.js:98 picnic"},
{(const void*)w11714, "africaview.js:31 school"},
{(const void*)w11745, "africaview.js:58 function"},
{(const void*)f11752, "africaview.js:64 top3"},
{(const void*)f11803, "stalls.js:22 up6"},
{(const void*)w11821, "africamarket.js:7 tuft2"},
{(const void*)w11863, "africamarket.js:40 function"},
{(const void*)w11873, "africamarket.js:47 function"},
{(const void*)w11880, "africamarket.js:77 function"},
{(const void*)w11933, "asiaview.js:60 mid3"},
{(const void*)w11939, "asiaview.js:61 jungle"},
{(const void*)w11955, "asiaview.js:85 sheen"},
{(const void*)w11997, "asiaview.js:278 function"},
{(const void*)w12035, "asiaview.js:336 planters"},
{(const void*)w12070, "asiaview.js:425 function"},
{(const void*)w12071, "asiaview.js:426 shade"},
{(const void*)w12082, "asiaplaces.js:16 oilpalm"},
{(const void*)w12092, "asiaplaces.js:29 plain3"},
{(const void*)w12183, "asiaplaces.js:247 function"},
{(const void*)w12210, "africaplaces.js:30 berg"},
{(const void*)w12306, "africaplaces.js:227 clovemats"},
{(const void*)w12325, "africa.js:12 roll2"},
{(const void*)w12458, "asia.js:5 early"},
{(const void*)w12465, "asia.js:15 deep2"},
{(const void*)w12485, "asia.js:49 species"},
{(const void*)f12554, "floridaview.js:138 col"},
{(const void*)w12580, "floridaview.js:176 biglobster"},
{(const void*)w12701, "floridaview.js:359 S9"},
{(const void*)w12862, "floridaplaces.js:272 function"},
{(const void*)w12961, "florida.js:83 species"},
{(const void*)w12995, "moonlock.js:28 function"},
{(const void*)f13060, "moonstamp.js:64 r"},
{(const void*)f13073, "moonstamp.js:78 r"},
{(const void*)w13079, "moontown.js:9 function"},
{(const void*)w13128, "moontown.js:69 parasol"},
{(const void*)w13277, "moonlockview.js:30 cabin"},
{(const void*)w13417, "dreamview.js:138 hopper"},
{(const void*)w13448, "dream.js:14 polar"},
{(const void*)w13474, "japankit.js:16 koi"},
{(const void*)w13802, "japanlittles.js:105 luckycat"},
{(const void*)w13812, "japanlittles.js:116 fireworks"},
{(const void*)w13817, "japanlittles.js:120 squiddry"},
{(const void*)w13975, "stamps.js:39 clip"},
{(const void*)w14009, "gorge.js:31 grown2"},
{(const void*)w14013, "gorge.js:36 kindAt2"},
{(const void*)f14087, "roofs.js:74 g"},
{(const void*)w14439, "moon.js:36 zed"},
{(const void*)f14449, "moon.js:48 g"},
{(const void*)w14471, "moon.js:74 function"},
{(const void*)w14643, "moon.js:179 stale"},
{(const void*)w14650, "moon.js:188 drop"},
{(const void*)w14749, "meet.js:1 TREE"},
{(const void*)w14790, "loose.js:40 constructor"},
{(const void*)w14816, "meet.js:125 canopy2"},
{(const void*)w14919, "scene.js:150 both"},
{(const void*)w14966, "scene.js:196 function"},
{(const void*)w15028, "scene.js:253 yard"},
{(const void*)w15137, "scene.js:368 function"},
{(const void*)w15166, "scene.js:419 function"},
{(const void*)f15170, "scene.js:429 u"},
{(const void*)w15176, "scene.js:437 function"},
{(const void*)w15212, "sky.js:54 drive"},
{(const void*)w15387, "traffic.js:247 face"},
{(const void*)w15520, "traffic.js:470 back"},
{(const void*)w15540, "traffic.js:504 nose"},
{(const void*)w15783, "young.js:163 front"},
{(const void*)f15825, "young.js:591 ring7"},
{(const void*)w15830, "young.js:637 bonnet"},
{(const void*)w15833, "young.js:649 rear"},
{(const void*)w15853, "street.js:6 ell"},
{(const void*)w15942, "icons.js:56 rear"},
{(const void*)w15957, "icons.js:293 bonnet"},
{(const void*)w15984, "icons.js:576 draw"},
{(const void*)w16063, "cars2.js:38 front"},
{(const void*)w16163, "hoods.js:53 draw"},
{(const void*)w16174, "hoods.js:70 draw"},
{(const void*)w16273, "fleet.js:6 function"},
{(const void*)w16362, "herd.js:36 function"},
{(const void*)w16632, "view.js:165 function"},
{(const void*)w16643, "room.js:10 list3"},
{(const void*)w16672, "room.js:45 gap"},
{(const void*)w16689, "room.js:65 function"},
{(const void*)w16733, "eight.js:75 function"},
{(const void*)w16872, "scene.js:87 function"},
{(const void*)w16876, "scene.js:87 function"},
{(const void*)w16907, "scene.js:151 beckon"},
{(const void*)w16934, "scene.js:268 constructor"},
{(const void*)f17043, "scene.js:655 Y"},
{(const void*)w17087, "crash.js:108 engine"},
{(const void*)w17199, "order.js:4 function"},
{(const void*)w17254, "garage.js:43 car"},
{(const void*)f17260, "garage.js:50 set8"},
{(const void*)w17270, "garage.js:66 function"},
{(const void*)w17393, "crowd.js:278 function"},
{(const void*)w17453, "surroundlife.js:52 function"},
{(const void*)w17497, "surroundlife.js:98 function"},
{(const void*)w17508, "surroundlife.js:110 function"},
{(const void*)w17544, "surroundlife.js:148 function"},
{(const void*)w17548, "surroundlife.js:153 function"},
{(const void*)w17659, "surround.js:58 function"},
{(const void*)w17664, "surround.js:63 function"},
{(const void*)w17703, "surround.js:104 function"},
{(const void*)w17792, "surround.js:189 near_"},
{(const void*)w17902, "station.js:126 function"},
{(const void*)w17959, "station.js:216 breeze"},
{(const void*)w18020, "announcer.js:48 function"},
{(const void*)w18098, "announcer.js:117 idle"},
{(const void*)w18109, "announcer.js:128 function"},
{(const void*)w18151, "stage.js:117 P15"},
{(const void*)w18320, "roaddock.js:26 function"},
{(const void*)w18370, "tour.js:44 depart"},
{(const void*)w18406, "tour.js:105 step"},
{(const void*)w18527, "hello.js:33 move3"},
{(const void*)w18659, "story.js:86 tease"},
{(const void*)w18799, "story.js:333 then"},
{(const void*)w18817, "story.js:361 act"},
{(const void*)w18889, "story.js:490 function"},
{(const void*)w18989, "career.js:237 flatK"},
{(const void*)w19088, "career.js:464 function"},
{(const void*)w19253, "career.js:620 rent"},
{(const void*)w19273, "career.js:638 fits"},
{(const void*)w19277, "career.js:642 finalName"},
{(const void*)w19315, "career.js:818 gapText"},
{(const void*)w19337, "career.js:916 hopeOf"},
{(const void*)w19474, "career.js:1046 function"},
{(const void*)w19514, "careerrun.js:21 open"},
{(const void*)w19795, "shopollie.js:103 function"},
{(const void*)w19823, "shopollie.js:119 weeks"},
{(const void*)w19840, "shopollie.js:150 function"},
{(const void*)w19861, "shopollie.js:181 function"},
{(const void*)w19904, "shophome.js:1 RARE"},
{(const void*)w19942, "shopdrive.js:7 function"},
{(const void*)w20052, "shophome.js:99 function"},
{(const void*)w20073, "shophome.js:131 function"},
{(const void*)w20205, "shopshed.js:113 play"},
{(const void*)w20262, "shopacts.js:166 standBack"},
{(const void*)w20308, "shoplife.js:23 function"},
{(const void*)w20354, "shoplife.js:37 function"},
{(const void*)w20362, "shoplife.js:39 at"},
{(const void*)w20440, "shopvoice.js:71 stop"},
{(const void*)w20632, "shopview.js:43 swap"},
{(const void*)w20642, "shopdeal.js:6 on10"},
{(const void*)w20727, "shopfilm.js:19 clamp47"},
{(const void*)w20843, "firstplaces.js:154 way"},
{(const void*)w20870, "firstevening.js:36 constructor"},
{(const void*)w20873, "firstevening.js:42 still"},
{(const void*)w20924, "firstevening.js:148 function"},
{(const void*)w21066, "lastweek.js:66 function"},
{(const void*)w21110, "weekcard.js:54 board9"},
{(const void*)w21122, "weekcard.js:73 over"},
{(const void*)w21161, "weekcard.js:108 function"},
{(const void*)w21174, "weekcard.js:115 back"},
{(const void*)w21334, "storyart.js:30 function"},
{(const void*)w21363, "storyart.js:59 shed3"},
{(const void*)w21367, "storyart.js:62 SHED"},
{(const void*)w21448, "storyart.js:111 hall"},
{(const void*)w21737, "storyart.js:252 choose"},
{(const void*)w21768, "storyview.js:54 all"},
{(const void*)w21774, "storyview.js:65 point"},
{(const void*)w21796, "careerview.js:69 function"},
{(const void*)w21843, "careerview.js:136 pics"},
{(const void*)w22127, "main.js:282 function"},
{(const void*)w22139, "main.js:288 function"},
{(const void*)w22149, "main.js:294 downUp"},
{(const void*)w22273, "main.js:403 race"},
{(const void*)w22535, "main.js:729 function"},
{(const void*)endOf38, nullptr}};
extern const size_t PLACED38 = sizeof PLACES38 / sizeof(Place);
