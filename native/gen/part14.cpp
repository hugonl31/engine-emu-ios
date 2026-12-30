#include "game.hpp"
// art 10416
Value f126(Value K_7918, Value T4_7919, Value o_7920) { Globals& G = *now_; if (missing(o_7920)) o_7920 = Value(object()); 
Box* ox_7938 = box();
Box* P14_7939 = box();
const Value t1175 = K_7918; needObject(t1175); Value c2_7921 = get(t1175, NM(128), SITE(779)); Value css12_7922 = get(t1175, NM(233), SITE(780)); Value mixc16_7923 = get(t1175, NM(234), SITE(781)); Value L3_7924 = get(t1175, NM(171), SITE(782)); bool small11_7925 = !!truthy(get(T4_7919, NM(53), SITE(783))); double m3_7926 = ({ Value t1177 = get(T4_7919, NM(235), SITE(784)); (num(t1177) * num(({ const Value t1176 = get(o_7920, NM(236), SITE(785)); truthy(t1176) ? t1176 : Value(1.0); }))); }); Value dir_7927 = ({ const Value t1178 = get(o_7920, NM(114), SITE(786)); truthy(t1178) ? t1178 : Value(1.0); }); Value x_7928 = ({ Value t1180 = (small11_7925 ? get(T4_7919, NM(7), SITE(787)) : get(T4_7919, NM(83), SITE(788))); add(t1180, Value(((num(({ const Value t1179 = get(o_7920, NM(237), SITE(789)); truthy(t1179) ? t1179 : Value(0.0); })) * m3_7926) * num(dir_7927)))); }); double y_7929 = ({ Value t1182 = get(T4_7919, NM(8), SITE(790)); (num(t1182) - (num(({ const Value t1181 = get(o_7920, NM(238), SITE(791)); truthy(t1181) ? t1181 : Value(0.0); })) * m3_7926)); }); Value ink_7930 = ({ const Value t1183 = get(T4_7919, NM(48), SITE(792)); truthy(t1183) ? t1183 : get(T4_7919, NM(239), SITE(793)); }); Value mat5_7931 = (small11_7925 ? get(T4_7919, NM(161), SITE(794)) : get(T4_7919, NM(240), SITE(795))); Value X_7932 = Value(function(w127, "X", 1, {x_7928, Value(reinterpret_cast<uint64_t>(ox_7938), 0), Value(m3_7926), dir_7927}, 2)); Value Y_7933 = Value(function(w128, "Y", 1, {Value(y_7929), Value(m3_7926)}, 2)); double w0_7934 = ((m3_7926 > 2.5) ? 1.0 : 0.7); bool edge5_7935 = (m3_7926 > 0.5); Value snow2_7936 = ({ const Value t1184[] = {K_7918}; call(G.snowOn_399, undefined, t1184, uint32_t(1)); }); Value col_7937 = Value(function(w129, "col", 1, {mat5_7931}, 2));
ox_7938->v = Value(0.0);
P14_7939->v = made(SHAPE(20), {Value(m3_7926), X_7932, Y_7933, dir_7927, col_7937, Value(function(w130, "shift", 2, {Value(reinterpret_cast<uint64_t>(ox_7938), 0)}, 0)), ({ const Value t1185[] = {listed({Value(112.0), Value(108.0), Value(104.0)})}; call(mat5_7931, undefined, t1185, uint32_t(1)); }), snow2_7936, get(T4_7919, NM(126), SITE(796)), c2_7921, Value(function(w131, "path", 1, {c2_7921, X_7932, Y_7933, x_7928, Value(reinterpret_cast<uint64_t>(ox_7938), 0), Value(m3_7926), dir_7927, Value(y_7929)}, 0)), Value(function(w132, "area", 2, {Value(reinterpret_cast<uint64_t>(P14_7939), 0), col_7937, c2_7921, Value(edge5_7935), ink_7930, Value(w0_7934), mat5_7931}, 0)), Value(function(w133, "box", 5, {Value(reinterpret_cast<uint64_t>(P14_7939), 0)}, 0)), Value(function(w134, "lines", 1, {ink_7930, Value(w0_7934), c2_7921, X_7932, Y_7933, col_7937, x_7928, Value(reinterpret_cast<uint64_t>(ox_7938), 0), Value(m3_7926), dir_7927, Value(y_7929), mat5_7931}, 0)), Value(function(w135, "beam", 6, {Value(reinterpret_cast<uint64_t>(P14_7939), 0), Value(m3_7926)}, 0)), Value(function(w136, "disc", 4, {c2_7921, X_7932, Y_7933, Value(m3_7926), col_7937, Value(edge5_7935), ink_7930, Value(w0_7934), x_7928, Value(reinterpret_cast<uint64_t>(ox_7938), 0), dir_7927, Value(y_7929), mat5_7931}, 0)), Value(function(w137, "oval", 5, {c2_7921, X_7932, Y_7933, Value(m3_7926), col_7937, Value(edge5_7935), ink_7930, Value(w0_7934), x_7928, Value(reinterpret_cast<uint64_t>(ox_7938), 0), dir_7927, Value(y_7929), mat5_7931}, 0)), Value(function(w138, "roof", 1, {snow2_7936, mat5_7931}, 2)), Value(function(w139, "dim", 1, {Value(reinterpret_cast<uint64_t>(P14_7939), 0), css12_7922, L3_7924, c2_7921}, 0)), Value(function(w140, "dimBox", 4, {Value(reinterpret_cast<uint64_t>(P14_7939), 0)}, 0)), Value(function(w141, "flood", 1, {L3_7924, Value(reinterpret_cast<uint64_t>(P14_7939), 0), c2_7921, Y_7933, css12_7922, Value(y_7929), Value(m3_7926)}, 0)), Value(function(w142, "gable", 7, {Value(reinterpret_cast<uint64_t>(P14_7939), 0), Value(m3_7926)}, 0)), Value(function(w143, "long", 7, {Value(reinterpret_cast<uint64_t>(P14_7939), 0)}, 0)), Value(function(w144, "panes", 8, {Value(m3_7926), X_7932, dir_7927, Y_7933, c2_7921, css12_7922, mixc16_7923, L3_7924, col_7937, x_7928, Value(reinterpret_cast<uint64_t>(ox_7938), 0), Value(y_7929), mat5_7931}, 0)), Value(function(w145, "tube", 5, {Value(reinterpret_cast<uint64_t>(P14_7939), 0), Value(m3_7926), css12_7922, L3_7924, c2_7921}, 0)), Value(function(w147, "truss", 4, {Value(reinterpret_cast<uint64_t>(P14_7939), 0)}, 0)), Value(function(w149, "lamp", 2, {L3_7924, css12_7922, c2_7921, X_7932, Y_7933, x_7928, Value(reinterpret_cast<uint64_t>(ox_7938), 0), Value(m3_7926), dir_7927, Value(y_7929)}, 0)), Value(function(w150, "lamps", 2, {L3_7924, X_7932, Y_7933, c2_7921, css12_7922, x_7928, Value(reinterpret_cast<uint64_t>(ox_7938), 0), Value(m3_7926), dir_7927, Value(y_7929)}, 0)), Value(function(w152, "shine", 3, {L3_7924, c2_7921, X_7932, Y_7933, Value(m3_7926), css12_7922, x_7928, Value(reinterpret_cast<uint64_t>(ox_7938), 0), dir_7927, Value(y_7929)}, 0)), Value(function(w153, "smoke", 5, {K_7918, mixc16_7923, L3_7924, c2_7921, X_7932, Value(m3_7926), Y_7933, x_7928, Value(reinterpret_cast<uint64_t>(ox_7938), 0), dir_7927, Value(y_7929)}, 0)), Value(function(w154, "tree", 3, {Value(m3_7926), K_7918, c2_7921, X_7932, Y_7933, mat5_7931, col_7937, mixc16_7923, ink_7930, L3_7924, css12_7922, x_7928, Value(reinterpret_cast<uint64_t>(ox_7938), 0), dir_7927, Value(y_7929)}, 0)), Value(function(w156, "text", 4, {Value(m3_7926), c2_7921, K_7918, css12_7922, mixc16_7923, L3_7924, X_7932, Y_7933, x_7928, Value(reinterpret_cast<uint64_t>(ox_7938), 0), dir_7927, Value(y_7929)}, 0))});
return P14_7939->v;
}
Value w126(const Call& c) { (void)c;  return Value(f126(c[0], c[1], c[2])); }
// off3 11498
double f182(double i_8455, Value T4_8451, Value PX_8412, Value box10_8414, double pad3_8431, Value right_8415) { 
const Value t2235 = listOf(element(T4_8451, i_8455)); Value X_8456 = element(t2235, 0.0); Value n3_8457 = element(t2235, 1.0); Value q2_8458 = element(t2235, 2.0); Value a2_8459 = ({ const Value t2236[] = {X_8456, n3_8457}; call(PX_8412, undefined, t2236, uint32_t(2)); }); Value e_8460 = ({ const Value t2237[] = {X_8456, q2_8458}; call(PX_8412, undefined, t2237, uint32_t(2)); });
return ((Jmax(num(a2_8459), num(e_8460)) < (num(get(box10_8414, NM(7), SITE(1496))) - pad3_8431)) ? (-1.0) : (less(Value(Jmin(num(a2_8459), num(e_8460))), add(right_8415, Value(pad3_8431)), 1) ? 1.0 : 0.0));
}
// function 19124
Value w314(const Call& c) { (void)c;   Box* top2_9507 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_9512 = c.fn->held_()[1]; Box* b_9582 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_9583 = c[0]; Value i_9584 = c[1]; 
if (({ double t4788 = std::fabs((num(x2_9583) - num(top2_9507->v))); (t4788 < std::fabs(({ Value t4787 = element(X_9512, b_9582->v); (num(t4787) - num(top2_9507->v)); }))); })) {
(void)(b_9582->v = i_9584);
}
return undefined;
}
// laneEnds 19510
Value f413(Value a2_9946, Value b_9947, Box* find2_9466, Box* here3_9465, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426, Box* N8_9444, Box* chapters_9438, Box* build9_9462, Box* land_9428, Box* REG_9429) { 
Value out10_9948 = Value(array());
Box* c2_9949 = box(f405(a2_9946, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462));
{ double n3_9950 = 0.0;
for (; truthy(({ const bool t5206 = (n3_9950 < 9.0); !t5206 ? Value(t5206) : c2_9949->v; })); (n3_9950 = (n3_9950 + 1.0))) {
{
Value l_9951 = ({ const Value t5208 = c2_9949->v; Value t5207 = get(t5208, NM(503), SITE(3325)); if (!truthy(t5207)) { t5207 = ({ const Value t5209 = Value(function(w414, "", 0, {Value(reinterpret_cast<uint64_t>(c2_9949), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(land_9428), 0), Value(reinterpret_cast<uint64_t>(REG_9429), 0)}, 2)); call(t5209, undefined, nullptr, uint32_t(0)); }); set(t5208, NM(503), t5207, SITE(3326)); } t5207; });
for (Walk t5210(l_9951); t5210.next();) { Value q2_9961 = t5210.now();
if ((less(get(q2_9961, NM(77), SITE(3327)), a2_9946, 3) && less(get(q2_9961, NM(77), SITE(3328)), b_9947, 2))) {
(void)({ const Value t5211 = out10_9948; ({ const Value t5212[] = {q2_9961}; invoke(t5211, NM(2), SITE(3329), t5212, uint32_t(1)); }); });
}
}
if (less(get(c2_9949->v, NM(75), SITE(3330)), b_9947, 3)) {
break;
}
(void)(c2_9949->v = f405(add(get(c2_9949->v, NM(75), SITE(3331)), Value(1.0)), here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462));
}
} }
return out10_9948;
}
Value w413(const Call& c) { (void)c; Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land_9428 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f413(c[0], c[1], find2_9466, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462, land_9428, REG_9429)); }
// function 19554
Value w423(const Call& c) { (void)c;     Value R3_9984 = c[0]; 
return ({ const Value t5270 = get(R3_9984, NM(506), SITE(3378)); truthy(t5270) ? t5270 : Value(0.0); });
}
// inside4 19982
Value f461(Value c2_10211, Value o_10212, Value q2_10213, double m3_10214, Value T4_10215, Value open11_10216) { Globals& G = *now_; 
if (truthy(get(o_10212, NM(540), SITE(3637)))) {
return undefined;
}
Value look7_10217 = get(o_10212, NM(91), SITE(3638)); double id_10218 = double(i32(num(get(o_10212, NM(49), SITE(3639)))) | i32(0.0)); Value air_10219 = ({ const Value t5675 = G.OPEN2_707; ({ const Value t5676[] = {get(o_10212, NM(135), SITE(3640))}; invoke(t5675, NM(57), SITE(3641), t5676, uint32_t(1)); }); }); Value S37_10220 = get(q2_10213, NM(538), SITE(3642)); Value R3_10221 = ({ Value t5677 = G.RIDE_ALONG_706; element(t5677, get(o_10212, NM(135), SITE(3643))); }); Value al_10222 = get(c2_10211, NM(45), SITE(3644));
if (truthy(open11_10216)) {
{
if (!truthy(air_10219)) {
return undefined;
}
(void)({ Value t5679; t5679 = ({ const Value t5680 = R3_10221; if (t5680.none()) goto L5678; ({ const Value t5681[] = {Value(function(w462, "", 2, {Value(id_10218), c2_10211, T4_10215, look7_10217}, 2))}; invoke(t5680, NM(21), SITE(3645), t5681, uint32_t(1)); }); }); L5678: t5679; });
if (truthy(({ const Value t5683 = S37_10220; !truthy(t5683) ? t5683 : ({ const Value t5682 = get(q2_10213, NM(541), SITE(3646)); truthy(t5682) ? t5682 : Value(equal(get(o_10212, NM(135), SITE(3647)), TX(237))); }); }))) {
(void)({ Value t5684 = element(S37_10220, 0.0); Value t5685 = element(S37_10220, 1.0); f460(c2_10211, T4_10215, t5684, t5685, Value(id_10218), look7_10217, made(SHAPE(71), {Value(1.0)})); });
}
return undefined;
}
}
if (truthy(({ const Value t5688 = ({ const Value t5687 = ({ const bool t5686 = (m3_10214 < 6.0); t5686 ? Value(t5686) : get(q2_10213, NM(541), SITE(3648)); }); truthy(t5687) ? t5687 : Value(equal(get(o_10212, NM(135), SITE(3649)), TX(237))); }); truthy(t5688) ? t5688 : Value(!truthy(get(q2_10213, NM(236), SITE(3650)))); }))) {
return undefined;
}
(void)({ const Value t5689 = c2_10211; invoke(t5689, NM(31), SITE(3651), nullptr, uint32_t(0)); });
(void)({ const Value t5690 = c2_10211; ({ const Value t5691[] = {get(q2_10213, NM(236), SITE(3652))}; invoke(t5690, NM(290), SITE(3653), t5691, uint32_t(1)); }); });
(void)({ const double t5692 = (num(al_10222) * (truthy(get(o_10212, NM(542), SITE(3654))) ? 0.2 : 0.62)); set(c2_10211, NM(45), Value(t5692), SITE(3655)); t5692; });
if (truthy(({ const Value t5693 = R3_10221; !truthy(t5693) ? t5693 : Value(!truthy(air_10219)); }))) {
(void)({ const Value t5694 = R3_10221; ({ const Value t5695[] = {Value(function(w463, "", 2, {Value(id_10218), c2_10211, T4_10215, look7_10217, o_10212}, 2))}; invoke(t5694, NM(21), SITE(3656), t5695, uint32_t(1)); }); });
}
if (truthy(S37_10220)) {
{
if (less(({ const Value t5696[] = {Value(id_10218), Value(57.0)}; call(G.hash_226, undefined, t5696, uint32_t(2)); }), Value(0.35), 0)) {
(void)({ double t5697 = (num(element(S37_10220, 0.0)) - 0.06); double t5698 = (num(element(S37_10220, 1.0)) - 0.03); f460(c2_10211, T4_10215, Value(t5697), Value(t5698), Value((id_10218 + 977.0)), look7_10217, made(SHAPE(72), {Value(0.0), get(o_10212, NM(542), SITE(3657))})); });
}
(void)({ Value t5699 = element(S37_10220, 0.0); Value t5700 = element(S37_10220, 1.0); f460(c2_10211, T4_10215, t5699, t5700, Value(id_10218), look7_10217, made(SHAPE(73), {Value(1.0), get(o_10212, NM(542), SITE(3658))})); });
}
}
(void)({ const Value t5701 = c2_10211; invoke(t5701, NM(38), SITE(3659), nullptr, uint32_t(0)); });
return undefined;
}
// fowl 27416
Value f692(Value c2_11432, Value name_11433, Value x_11434, Value y_11435, Value m0_11436, Value o_11437) { Globals& G = *now_; if (missing(o_11437)) o_11437 = Value(object()); 
Value q2_11438 = element(G.FOWL_917, name_11433); double m3_11439 = (num(m0_11436) * num(({ const Value t9790 = get(o_11437, NM(135), SITE(6403)); truthy(t9790) ? t9790 : Value(1.0); }))); Value chick_11440 = ({ const bool t9792 = less(({ const Value t9791 = get(o_11437, NM(135), SITE(6404)); truthy(t9791) ? t9791 : Value(1.0); }), Value(0.5), 0); !t9792 ? Value(t9792) : get(q2_11438, NM(812), SITE(6405)); }); Value H6_11441 = ({ Value t9793 = element(get(q2_11438, NM(182), SITE(6406)), 1.0); add(t9793, element(get(q2_11438, NM(182), SITE(6407)), 2.0)); }); double px3_11442 = (num(H6_11441) * m3_11439); Value id_11443 = ({ const Value t9794[] = {o_11437}; call(G.seedOf_908, undefined, t9794, uint32_t(1)); }); Value T4_11444 = ({ const Value t9795 = get(o_11437, NM(123), SITE(6408)); !t9795.none() ? t9795 : Value(0.0); }); bool fine_11445 = (px3_11442 > 9.0); bool near13_11446 = (px3_11442 > 17.0); bool close3_11447 = (px3_11442 > 34.0); double lw_11448 = (num(({ const Value t9796 = get(o_11437, NM(4), SITE(6409)); truthy(t9796) ? t9796 : Value(0.8); })) / m3_11439); Value line8_11449 = ({ const Value t9797 = get(o_11437, NM(48), SITE(6410)); truthy(t9797) ? t9797 : G.INK_914; }); Value w_11450 = ({ const Value t9798[] = {({ const Value t9799 = get(o_11437, NM(581), SITE(6411)); truthy(t9799) ? t9799 : Value(0.0); })}; call(G.clamp4_222, undefined, t9798, uint32_t(1)); }); Value fly3_11451 = ({ const Value t9800[] = {w_11450, Value(0.15), Value(0.8)}; call(G.ease_225, undefined, t9800, uint32_t(3)); }); bool step4_11452 = (({ Value t9801 = get(o_11437, NM(111), SITE(6412)); !equal(t9801, ({ 0.0; undefined; })); }) && less(w_11450, Value(0.3), 0)); Value sexy_11453 = ({ const Value t9802[] = {id_11443, Value(71.0)}; call(G.hash_226, undefined, t9802, uint32_t(2)); });
Value suit2_11454 = get(o_11437, NM(641), SITE(6413)); Value coat3_11455 = ({ const Value t9810 = ({ const Value t9805 = ({ const Value t9804 = ({ const bool t9803 = !truthy(suit2_11454); !t9803 ? Value(t9803) : get(o_11437, NM(291), SITE(6414)); }); !truthy(t9804) ? t9804 : Value(!truthy(chick_11440)); }); !truthy(t9805) ? t9805 : Value(!truthy(get(o_11437, NM(756), SITE(6415)))); }); !truthy(t9810) ? t9810 : ({ Value t9809 = get(q2_11438, NM(813), SITE(6416)); element(t9809, ({ const Value t9806[] = {Value(({ Value t9808 = ({ const Value t9807[] = {id_11443, Value(41.0)}; call(G.hash_226, undefined, t9807, uint32_t(2)); }); (num(t9808) * num(lengthOf(get(q2_11438, NM(813), SITE(6417)), SITE(6418)))); }))}; call(G.floor_876, undefined, t9806, uint32_t(1)); })); }); }); Value C5_11456 = (truthy(chick_11440) ? listed({({ const Value t9811 = get(o_11437, NM(161), SITE(6419)); truthy(t9811) ? t9811 : TX(534); }), TX(535), TX(536), ({ const Value t9812 = get(o_11437, NM(161), SITE(6420)); truthy(t9812) ? t9812 : TX(534); })}) : (truthy(coat3_11455) ? ({ const Value t9813 = coat3_11455; ({ const Value t9814[] = {Value(function(w693, "", 1, {o_11437}, 2))}; invoke(t9813, NM(16), SITE(6421), t9814, uint32_t(1)); }); }) : (truthy(({ const Value t9821 = suit2_11454; truthy(t9821) ? t9821 : ({ const bool t9820 = less(lengthOf(get(q2_11438, NM(813), SITE(6429)), SITE(6430)), Value(1.0), 1); !t9820 ? Value(t9820) : get(o_11437, NM(161), SITE(6431)); }); })) ? listed({get(o_11437, NM(161), SITE(6422)), ({ const Value t9815[] = {get(o_11437, NM(161), SITE(6423)), TX(537), Value(0.22)}; call(G.blend3_882, undefined, t9815, uint32_t(3)); }), ({ const Value t9816[] = {get(o_11437, NM(161), SITE(6424)), TX(537), Value(0.6)}; call(G.blend3_882, undefined, t9816, uint32_t(3)); }), ({ const Value t9817 = get(o_11437, NM(541), SITE(6425)); truthy(t9817) ? t9817 : get(o_11437, NM(161), SITE(6426)); })}) : ({ const Value t9818 = element(get(q2_11438, NM(813), SITE(6427)), 0.0); ({ const Value t9819[] = {Value(function(w694, "", 1, {o_11437}, 2))}; invoke(t9818, NM(16), SITE(6428), t9819, uint32_t(1)); }); })))); Value base10_11458 = element(C5_11456, 0.0); Value back5_11459 = element(C5_11456, 1.0); Value tipc_11460 = element(C5_11456, 2.0); Value headc_11461 = element(C5_11456, 3.0); Value breast_11462 = ({ const Value t9822 = element(C5_11456, 4.0); truthy(t9822) ? t9822 : element(C5_11456, 0.0); }); Value out10_11463 = ({ const Value t9823[] = {base10_11458, TX(445), Value(0.8)}; call(G.blend3_882, undefined, t9823, uint32_t(3)); });
const Value t9824 = listOf(get(q2_11438, NM(96), SITE(6432))); Value bx2_11464 = element(t9824, 0.0); Value by0_11465 = element(t9824, 1.0); Value a2_11466 = element(t9824, 2.0); Value b_11467 = element(t9824, 3.0); Value tilt0_11468 = element(t9824, 4.0); double crouch_11469 = (({ Value t9826 = ({ const Value t9825 = get(o_11437, NM(634), SITE(6433)); truthy(t9825) ? t9825 : Value(0.0); }); (num(t9826) * num(element(get(q2_11438, NM(546), SITE(6434)), 1.0))); }) * 0.5); Value flare_11470 = ({ const Value t9827 = get(o_11437, NM(814), SITE(6435)); truthy(t9827) ? t9827 : Value(0.0); }); double by3_11471 = ({ double t9830 = (num(by0_11465) - crouch_11469); (t9830 + (step4_11452 ? ((num(({ const Value t9828[] = {({ const Value t9829[] = {get(o_11437, NM(111), SITE(6436))}; call(G.sin3_868, undefined, t9829, uint32_t(1)); })}; call(G.abs2_872, undefined, t9828, uint32_t(1)); })) * 0.012) * num(H6_11441)) : 0.0)); }); Value tilt2_11472 = ({ Value t9836 = ({ Value t9833 = ({ const Value t9831[] = {tilt0_11468, Value((0.04 + (num(({ const Value t9832 = get(o_11437, NM(815), SITE(6437)); truthy(t9832) ? t9832 : Value(0.0); })) * 0.35))), fly3_11451}; call(G.mix3_223, undefined, t9831, uint32_t(3)); }); add(t9833, Value((num(flare_11470) * 0.85))); }); add(t9836, Value((truthy(({ const bool t9835 = step4_11452; !t9835 ? Value(t9835) : get(q2_11438, NM(816), SITE(6439)); })) ? (0.05 * num(({ const Value t9834[] = {get(o_11437, NM(111), SITE(6438))}; call(G.sin3_868, undefined, t9834, uint32_t(1)); }))) : 0.0))); }); Value ct_11473 = ({ const Value t9837[] = {tilt2_11472}; call(G.cos3_869, undefined, t9837, uint32_t(1)); }); Value st4_11474 = ({ const Value t9838[] = {tilt2_11472}; call(G.sin3_868, undefined, t9838, uint32_t(1)); }); Value legs_11476 = ({ const Value t9839 = get(o_11437, NM(131), SITE(6440)); !t9839.none() ? t9839 : Value((less(w_11450, Value(0.5), 1) ? 1.0 : 0.0)); });
Value eat_11477 = ({ const Value t9840[] = {({ const Value t9841 = get(o_11437, NM(761), SITE(6441)); truthy(t9841) ? t9841 : Value(0.0); })}; call(G.clamp4_222, undefined, t9840, uint32_t(1)); }); Value jerk_11478 = ((((near13_11446 && !step4_11452) && !truthy(eat_11477)) && !truthy(w_11450)) ? ({ const Value t9842[] = {id_11443, ({ const Value t9843[] = {Value(({ double t9844 = (num(T4_11444) * 0.9); (t9844 + (num(id_11443) * 0.3)); }))}; call(G.floor_876, undefined, t9843, uint32_t(1)); }), Value(72.0)}; call(G.hash_226, undefined, t9842, uint32_t(3)); }) : Value(0.5)); double bob_11479 = (truthy(({ const bool t9849 = step4_11452; !t9849 ? Value(t9849) : get(q2_11438, NM(152), SITE(6443)); })) ? ({ double t9848 = (0.035 * num(H6_11441)); (t9848 * num(({ const Value t9845 = Value(function(w697, "", 1, {}, 2)); ({ const Value t9846[] = {Value(Jmod(({ Value t9847 = get(o_11437, NM(111), SITE(6442)); (num(t9847) / num(G.PI4_877)); }), 1.0))}; call(t9845, undefined, t9846, uint32_t(1)); }); }))); }) : 0.0); double pick7_11480 = (truthy(eat_11477) ? (0.5 + (0.5 * num(({ const Value t9850[] = {add(Value((num(T4_11444) * 9.0)), id_11443)}; call(G.sin3_868, undefined, t9850, uint32_t(1)); })))) : 0.0); Value preen_11481 = ((((near13_11446 && !step4_11452) && !truthy(eat_11477)) && !truthy(w_11450)) ? ({ const Value t9851[] = {T4_11444, id_11443, Value(19.0), Value(0.35), Value(0.3), Value(0.55), Value(0.06), Value(73.0)}; call(G.spell_907, undefined, t9851, uint32_t(8)); }) : Value(0.0));
Value hx7_11482 = add(element(get(q2_11438, NM(182), SITE(6444)), 0.0), Value(bob_11479)); Value hy2_11483 = Value((num(element(get(q2_11438, NM(182), SITE(6445)), 1.0)) - crouch_11469)); Value ha_11484 = Value(((num(jerk_11478) - 0.5) * 0.3));
const Value t9853 = listOf(({ Value t9852 = element(get(q2_11438, NM(817), SITE(6446)), 0.0); f696(t9852, element(get(q2_11438, NM(817), SITE(6447)), 1.0), bx2_11464, ct_11473, st4_11474, by3_11471); })); Value fx2_11485 = element(t9853, 0.0); Value fy2_11486 = element(t9853, 1.0);
(void)(hx7_11482 = ({ const Value t9854[] = {hx7_11482, fx2_11485, fly3_11451}; call(G.mix3_223, undefined, t9854, uint32_t(3)); }));
(void)(hy2_11483 = ({ const Value t9855[] = {hy2_11483, fy2_11486, fly3_11451}; call(G.mix3_223, undefined, t9855, uint32_t(3)); }));
(void)(ha_11484 = ({ const Value t9856[] = {ha_11484, Value(({ double t9857 = (num(tilt2_11472) * 0.3); (t9857 + (truthy(flare_11470) ? ((-0.35) * num(flare_11470)) : 0.0)); })), fly3_11451}; call(G.mix3_223, undefined, t9856, uint32_t(3)); }));
if (truthy(eat_11477)) {
{
(void)(hx7_11482 = ({ const Value t9858[] = {hx7_11482, ({ Value t9860 = ({ Value t9859 = add(bx2_11464, Value((num(a2_11466) * 0.75))); add(t9859, Value((num(element(get(q2_11438, NM(818), SITE(6448)), 0.0)) * 0.4))); }); add(t9860, Value((0.1 * num(H6_11441)))); }), eat_11477}; call(G.mix3_223, undefined, t9858, uint32_t(3)); }));
(void)(hy2_11483 = ({ const Value t9861[] = {hy2_11483, Value(({ double t9863 = ({ double t9862 = (num(element(get(q2_11438, NM(818), SITE(6449)), 0.0)) * 0.8); (t9862 + (num(element(get(q2_11438, NM(182), SITE(6450)), 2.0)) * 0.6)); }); (t9863 + ((0.1 * num(H6_11441)) * (1.0 - pick7_11480))); })), eat_11477}; call(G.mix3_223, undefined, t9861, uint32_t(3)); }));
(void)(ha_11484 = ({ const Value t9864[] = {ha_11484, Value((-1.15)), eat_11477}; call(G.mix3_223, undefined, t9864, uint32_t(3)); }));
}
}
if (truthy(preen_11481)) {
{
(void)(hx7_11482 = ({ const Value t9865[] = {hx7_11482, add(bx2_11464, Value((num(a2_11466) * 0.15))), preen_11481}; call(G.mix3_223, undefined, t9865, uint32_t(3)); }));
(void)(hy2_11483 = ({ const Value t9866[] = {hy2_11483, Value((by3_11471 + (num(b_11467) * 1.35))), preen_11481}; call(G.mix3_223, undefined, t9866, uint32_t(3)); }));
(void)(ha_11484 = ({ const Value t9867[] = {ha_11484, Value((-0.7)), preen_11481}; call(G.mix3_223, undefined, t9867, uint32_t(3)); }));
}
}
double turned3_11487 = (less(preen_11481, Value(0.5), 1) ? (-1.0) : 1.0);
(void)({ const Value t9868 = c2_11432; invoke(t9868, NM(31), SITE(6451), nullptr, uint32_t(0)); });
(void)({ const Value t9869 = c2_11432; ({ const Value t9870[] = {x_11434, y_11435}; invoke(t9869, NM(180), SITE(6452), t9870, uint32_t(2)); }); });
if (truthy(get(o_11437, NM(169), SITE(6453)))) {
(void)({ const Value t9871 = c2_11432; ({ const Value t9872[] = {Value((-num(get(o_11437, NM(169), SITE(6454)))))}; invoke(t9871, NM(556), SITE(6455), t9872, uint32_t(1)); }); });
}
(void)({ const Value t9873 = c2_11432; ({ const Value t9874[] = {Value((num(({ const Value t9875 = get(o_11437, NM(114), SITE(6456)); truthy(t9875) ? t9875 : Value(1.0); })) * m3_11439)), Value((-m3_11439))}; invoke(t9873, NM(155), SITE(6457), t9874, uint32_t(2)); }); });
(void)({ const Value t9877 = ({ const Value t9876 = TX(82); set(c2_11432, NM(157), t9876, SITE(6458)); t9876; }); set(c2_11432, NM(156), t9877, SITE(6459)); t9877; });
Value al_11488 = get(c2_11432, NM(45), SITE(6460));
if (truthy(({ const bool t9878 = step4_11452; !t9878 ? Value(t9878) : get(q2_11438, NM(819), SITE(6461)); }))) {
(void)({ const Value t9879 = c2_11432; ({ const Value t9880[] = {Value(0.0), Value((0.035 * num(({ const Value t9881[] = {({ const Value t9882[] = {get(o_11437, NM(111), SITE(6462))}; call(G.sin3_868, undefined, t9882, uint32_t(1)); })}; call(G.abs2_872, undefined, t9881, uint32_t(1)); }))))}; invoke(t9879, NM(180), SITE(6463), t9880, uint32_t(2)); }); });
}
const Value t9883 = listOf(get(q2_11438, NM(546), SITE(6464))); Value lx2_11490 = element(t9883, 0.0); Value heel_11491 = element(t9883, 1.0); Value lt_11492 = element(t9883, 2.0); Value lcol_11493 = element(t9883, 3.0); double hipY_11494 = (num(by0_11465) - (num(b_11467) * 0.55)); Value LEG_11495 = (truthy(suit2_11454) ? get(suit2_11454, NM(776), SITE(6465)) : (truthy(chick_11440) ? TX(538) : f695(lcol_11493, o_11437)));
double L3_11497 = ((num(get(q2_11438, NM(168), SITE(6466))) / 2.0) * 0.9); Value f3_11498 = ({ const Value t9884 = get(o_11437, NM(820), SITE(6467)); truthy(t9884) ? t9884 : Value(0.0); }); Value amp_11499 = ({ const Value t9885 = get(o_11437, NM(474), SITE(6468)); !t9885.none() ? t9885 : Value(0.9); }); double rise_11500 = (less(({ const Value t9887[] = {f3_11498}; call(G.cos3_869, undefined, t9887, uint32_t(1)); }), Value(0.0), 1) ? (1.0 - ((0.26 * num(({ const Value t9886[] = {f3_11498}; call(G.cos3_869, undefined, t9886, uint32_t(1)); }))) * num(amp_11499))) : 1.0); Value ph1_11501 = ({ const Value t9888[] = {({ Value t9891 = ({ const Value t9889 = get(q2_11438, NM(821), SITE(6469)); truthy(t9889) ? t9889 : Value(0.1); }); add(t9891, Value((num(amp_11499) * (0.12 + (0.85 * num(({ const Value t9890[] = {f3_11498}; call(G.sin3_868, undefined, t9890, uint32_t(1)); }))))))); }), Value((1.0 + (0.28 * num(({ const Value t9892[] = {f3_11498}; call(G.sin3_868, undefined, t9892, uint32_t(1)); }))))), flare_11470}; call(G.mix3_223, undefined, t9888, uint32_t(3)); }); Value ph2_11502 = ({ const Value t9893[] = {Value(({ double t9896 = (num(({ const Value t9894 = get(q2_11438, NM(821), SITE(6470)); truthy(t9894) ? t9894 : Value(0.05); })) * 1.2); (t9896 + (num(amp_11499) * (0.05 + (0.95 * num(({ const Value t9895[] = {Value((num(f3_11498) - 0.75))}; call(G.sin3_868, undefined, t9895, uint32_t(1)); })))))); })), Value((0.95 + (0.5 * num(({ const Value t9897[] = {Value((num(f3_11498) - 0.9))}; call(G.sin3_868, undefined, t9897, uint32_t(1)); }))))), flare_11470}; call(G.mix3_223, undefined, t9893, uint32_t(3)); }); Value S110_11503 = ({ double t9898 = (num(a2_11466) * 0.5); f696(Value(t9898), Value((num(b_11467) * 0.45)), bx2_11464, ct_11473, st4_11474, by3_11471); }); Value S210_11504 = ({ double t9899 = ((-num(a2_11466)) * 0.5); f696(Value(t9899), Value((num(b_11467) * 0.3)), bx2_11464, ct_11473, st4_11474, by3_11471); }); Value F6_11505 = ({ double t9900 = ((-num(a2_11466)) * 1.12); f696(Value(t9900), Value((num(b_11467) * 0.1)), bx2_11464, ct_11473, st4_11474, by3_11471); });


if (less(w_11450, Value(0.02), 1)) {
(void)f700(true, L3_11497, rise_11500, S110_11503, a2_11466, flare_11470, ph1_11501, ph2_11502, w_11450, b_11467, F6_11505, q2_11438, S210_11504, c2_11432, near13_11446, back5_11459, fine_11445, tipc_11460, lw_11448, al_11488, line8_11449, o_11437);
}
(void)f699(true, lx2_11490, bx2_11464, b_11467, H6_11441, legs_11476, q2_11438, a2_11466, heel_11491, by3_11471, hipY_11494, step4_11452, o_11437, crouch_11469, LEG_11495, c2_11432, lt_11492, chick_11440, m3_11439, fine_11445, ct_11473, st4_11474);
(void)f701(q2_11438, flare_11470, fly3_11451, a2_11466, b_11467, w_11450, tilt2_11472, c2_11432, name_11433, base10_11458, tipc_11460, back5_11459, near13_11446, lw_11448, bx2_11464, ct_11473, st4_11474, by3_11471, fine_11445, al_11488, line8_11449);
(void)f699(false, lx2_11490, bx2_11464, b_11467, H6_11441, legs_11476, q2_11438, a2_11466, heel_11491, by3_11471, hipY_11494, step4_11452, o_11437, crouch_11469, LEG_11495, c2_11432, lt_11492, chick_11440, m3_11439, fine_11445, ct_11473, st4_11474);
Value N1_11508 = ({ double t9901 = (num(a2_11466) * 0.62); f696(Value(t9901), Value((num(b_11467) * 0.28)), bx2_11464, ct_11473, st4_11474, by3_11471); }); double hr_11509 = ({ Value t9902 = element(get(q2_11438, NM(182), SITE(6471)), 2.0); (num(t9902) * (truthy(chick_11440) ? 1.25 : 1.0)); }); Value ends4_11510 = listed({Value((num(hx7_11482) - ((hr_11509 * 0.3) * turned3_11487))), Value((num(hy2_11483) - (hr_11509 * 0.35)))});
(void)({ const Value t9903 = c2_11432; invoke(t9903, NM(159), SITE(6472), nullptr, uint32_t(0)); });
(void)f704(a2_11466, b_11467, c2_11432, bx2_11464, ct_11473, st4_11474, by3_11471);
(void)f702(q2_11438, eat_11477, fly3_11451, N1_11508, ends4_11510, H6_11441, c2_11432, a2_11466, b_11467, bx2_11464, ct_11473, st4_11474, by3_11471);
(void)({ const Value t9904 = c2_11432; ({ const Value t9905[] = {add(hx7_11482, Value(hr_11509)), hy2_11483}; invoke(t9904, NM(166), SITE(6473), t9905, uint32_t(2)); }); });
(void)({ const Value t9906 = c2_11432; ({ const Value t9907[] = {hx7_11482, hy2_11483, Value(hr_11509), Value(0.0), Value(G.TAU16_867)}; invoke(t9906, NM(175), SITE(6474), t9907, uint32_t(5)); }); });
(void)f698(2.0, fine_11445, al_11488, c2_11432, line8_11449, lw_11448);
(void)({ const Value t9908 = c2_11432; invoke(t9908, NM(159), SITE(6475), nullptr, uint32_t(0)); });
(void)f704(a2_11466, b_11467, c2_11432, bx2_11464, ct_11473, st4_11474, by3_11471);
(void)({ const Value t9909 = breast_11462; set(c2_11432, NM(25), t9909, SITE(6476)); t9909; });
(void)({ const Value t9910 = c2_11432; invoke(t9910, NM(161), SITE(6477), nullptr, uint32_t(0)); });
(void)({ const Value t9911 = c2_11432; invoke(t9911, NM(159), SITE(6478), nullptr, uint32_t(0)); });
(void)f702(q2_11438, eat_11477, fly3_11451, N1_11508, ends4_11510, H6_11441, c2_11432, a2_11466, b_11467, bx2_11464, ct_11473, st4_11474, by3_11471);
(void)({ const Value t9913 = (truthy(get(q2_11438, NM(666), SITE(6480))) ? headc_11461 : (truthy(({ const Value t9912 = get(q2_11438, NM(822), SITE(6479)); truthy(t9912) ? t9912 : element(C5_11456, 4.0); })) ? headc_11461 : base10_11458)); set(c2_11432, NM(25), t9913, SITE(6481)); t9913; });
(void)({ const Value t9914 = c2_11432; invoke(t9914, NM(161), SITE(6482), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9915 = get(q2_11438, NM(666), SITE(6483)); !truthy(t9915) ? t9915 : Value(fine_11445); }))) {
{
(void)({ const Value t9916 = c2_11432; invoke(t9916, NM(159), SITE(6484), nullptr, uint32_t(0)); });
Value p_11583 = ({ double t9917 = (num(a2_11466) * 0.72); f696(Value(t9917), Value((num(b_11467) * 0.5)), bx2_11464, ct_11473, st4_11474, by3_11471); });
(void)({ const Value t9918 = c2_11432; ({ const Value t9919[] = {element(p_11583, 0.0), element(p_11583, 1.0), Value((num(b_11467) * 0.42)), Value((num(b_11467) * 0.3)), Value(0.6), Value(0.0), Value(G.TAU16_867)}; invoke(t9918, NM(160), SITE(6485), t9919, uint32_t(7)); }); });
(void)({ const Value t9921 = (truthy(get(q2_11438, NM(748), SITE(6486))) ? base10_11458 : ({ const Value t9920[] = {back5_11459, TX(539), Value(0.15)}; call(G.blend3_882, undefined, t9920, uint32_t(3)); })); set(c2_11432, NM(25), t9921, SITE(6487)); t9921; });
(void)({ const Value t9922 = c2_11432; invoke(t9922, NM(161), SITE(6488), nullptr, uint32_t(0)); });
}
}
if (fine_11445) {
{
Value G16_11584 = ({ const Value t9923 = c2_11432; ({ const Value t9924[] = {Value(0.0), add(Value(by3_11471), b_11467), Value(0.0), Value((by3_11471 - num(b_11467)))}; invoke(t9923, NM(265), SITE(6489), t9924, uint32_t(4)); }); });
(void)({ const Value t9925 = G16_11584; ({ const Value t9926[] = {Value(0.0), TX(531)}; invoke(t9925, NM(43), SITE(6490), t9926, uint32_t(2)); }); });
(void)({ const Value t9927 = G16_11584; ({ const Value t9928[] = {Value(0.5), TX(462)}; invoke(t9927, NM(43), SITE(6491), t9928, uint32_t(2)); }); });
(void)({ const Value t9929 = G16_11584; ({ const Value t9930[] = {Value(1.0), TX(463)}; invoke(t9929, NM(43), SITE(6492), t9930, uint32_t(2)); }); });
(void)({ const Value t9931 = c2_11432; invoke(t9931, NM(159), SITE(6493), nullptr, uint32_t(0)); });
(void)f704(a2_11466, b_11467, c2_11432, bx2_11464, ct_11473, st4_11474, by3_11471);
(void)({ const Value t9932 = G16_11584; set(c2_11432, NM(25), t9932, SITE(6494)); t9932; });
(void)({ const Value t9933 = c2_11432; invoke(t9933, NM(161), SITE(6495), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9934 = get(q2_11438, NM(748), SITE(6496)); !truthy(t9934) ? t9934 : Value(!truthy(w_11450)); }))) {
{
(void)({ const Value t9935 = c2_11432; invoke(t9935, NM(159), SITE(6497), nullptr, uint32_t(0)); });
(void)({ const Value t9936 = c2_11432; ({ const Value t9937[] = {add(element(N1_11508, 0.0), Value(0.05)), add(element(N1_11508, 1.0), Value(0.02)), Value(0.045), Value(0.08), Value(0.2), Value(0.0), Value(G.TAU16_867)}; invoke(t9936, NM(160), SITE(6498), t9937, uint32_t(7)); }); });
(void)({ const Value t9938 = f695(TX(540), o_11437); set(c2_11432, NM(25), t9938, SITE(6499)); t9938; });
(void)({ const Value t9939 = c2_11432; invoke(t9939, NM(161), SITE(6500), nullptr, uint32_t(0)); });
}
}
}
}
if (less(w_11450, Value(0.45), 0)) {
{
double k_11585 = (1.0 - (num(w_11450) / 0.45)); Value s1_11586 = ({ double t9940 = (num(a2_11466) * 0.55); f696(Value(t9940), Value((num(b_11467) * 0.35)), bx2_11464, ct_11473, st4_11474, by3_11471); }); Value e_11587 = ({ double t9941 = ((-num(a2_11466)) * 1.18); f696(Value(t9941), Value(((-num(b_11467)) * 0.02)), bx2_11464, ct_11473, st4_11474, by3_11471); }); Value lo_11588 = ({ double t9942 = ((-num(a2_11466)) * 0.1); f696(Value(t9942), Value(((-num(b_11467)) * 0.62)), bx2_11464, ct_11473, st4_11474, by3_11471); }); Value hi_11589 = ({ double t9943 = ((-num(a2_11466)) * 0.1); f696(Value(t9943), Value((num(b_11467) * 0.98)), bx2_11464, ct_11473, st4_11474, by3_11471); });
(void)({ const double t9944 = (num(al_11488) * k_11585); set(c2_11432, NM(45), Value(t9944), SITE(6501)); t9944; });
(void)({ const Value t9945 = c2_11432; invoke(t9945, NM(159), SITE(6502), nullptr, uint32_t(0)); });
(void)({ const Value t9946 = c2_11432; ({ Arr* t9947 = array(1); spread(t9947, s1_11586); const Value t9947r = invoke(t9946, NM(166), SITE(6503), t9947->a, uint32_t(t9947->n)); keep(t9947); t9947r; }); });
(void)({ const Value t9948[] = {c2_11432, element(hi_11589, 0.0), element(hi_11589, 1.0), e_11587}; call(G.curveTo_918, undefined, t9948, uint32_t(4)); });
(void)({ const Value t9949[] = {c2_11432, element(lo_11588, 0.0), element(lo_11588, 1.0), s1_11586}; call(G.curveTo_918, undefined, t9949, uint32_t(4)); });
(void)({ const Value t9950 = c2_11432; invoke(t9950, NM(164), SITE(6504), nullptr, uint32_t(0)); });
(void)({ const Value t9951 = back5_11459; set(c2_11432, NM(25), t9951, SITE(6505)); t9951; });
(void)({ const Value t9952 = c2_11432; invoke(t9952, NM(161), SITE(6506), nullptr, uint32_t(0)); });
if (fine_11445) {
{
(void)({ const Value t9953 = c2_11432; invoke(t9953, NM(31), SITE(6507), nullptr, uint32_t(0)); });
(void)({ const Value t9954 = c2_11432; invoke(t9954, NM(290), SITE(6508), nullptr, uint32_t(0)); });
Value d_11590 = f696(Value(((-num(a2_11466)) * 0.55)), Value(0.0), bx2_11464, ct_11473, st4_11474, by3_11471);
(void)({ const Value t9955 = c2_11432; invoke(t9955, NM(159), SITE(6509), nullptr, uint32_t(0)); });
(void)({ const Value t9956 = c2_11432; ({ Arr* t9957 = array(1); spread(t9957, d_11590); const Value t9957r = invoke(t9956, NM(166), SITE(6510), t9957->a, uint32_t(t9957->n)); keep(t9957); t9957r; }); });
(void)({ const Value t9958 = c2_11432; ({ Arr* t9959 = array(1); spread(t9959, ({ double t9960 = ((-num(a2_11466)) * 1.3); f696(Value(t9960), Value((num(b_11467) * 0.7)), bx2_11464, ct_11473, st4_11474, by3_11471); })); const Value t9959r = invoke(t9958, NM(165), SITE(6511), t9959->a, uint32_t(t9959->n)); keep(t9959); t9959r; }); });
(void)({ const Value t9961 = c2_11432; ({ Arr* t9962 = array(1); spread(t9962, ({ double t9963 = ((-num(a2_11466)) * 1.3); f696(Value(t9963), Value(((-num(b_11467)) * 0.7)), bx2_11464, ct_11473, st4_11474, by3_11471); })); const Value t9962r = invoke(t9961, NM(165), SITE(6512), t9962->a, uint32_t(t9962->n)); keep(t9962); t9962r; }); });
(void)({ const Value t9964 = c2_11432; invoke(t9964, NM(164), SITE(6513), nullptr, uint32_t(0)); });
(void)({ const Value t9965 = tipc_11460; set(c2_11432, NM(25), t9965, SITE(6514)); t9965; });
(void)({ const Value t9966 = c2_11432; invoke(t9966, NM(161), SITE(6515), nullptr, uint32_t(0)); });
if (near13_11446) {
{
(void)({ const Value t9967 = TX(541); set(c2_11432, NM(158), t9967, SITE(6516)); t9967; });
(void)({ const double t9968 = lw_11448; set(c2_11432, NM(162), Value(t9968), SITE(6517)); t9968; });
(void)({ const Value t9969 = c2_11432; invoke(t9969, NM(159), SITE(6518), nullptr, uint32_t(0)); });
for (Walk t9970(listed({Value(0.42), Value(0.12), Value((-0.16))})); t9970.next();) { Value v_11591 = t9970.now();
{
Value p_11592 = ({ double t9971 = (num(a2_11466) * 0.3); f696(Value(t9971), Value((num(b_11467) * num(v_11591))), bx2_11464, ct_11473, st4_11474, by3_11471); }); Value r_11593 = ({ double t9972 = ((-num(a2_11466)) * 0.3); f696(Value(t9972), Value((num(b_11467) * (num(v_11591) - 0.12))), bx2_11464, ct_11473, st4_11474, by3_11471); }); Value z_11594 = ({ double t9973 = ((-num(a2_11466)) * 1.05); f696(Value(t9973), Value((num(b_11467) * ((num(v_11591) * 0.25) - 0.02))), bx2_11464, ct_11473, st4_11474, by3_11471); });
(void)({ const Value t9974 = c2_11432; ({ Arr* t9975 = array(1); spread(t9975, p_11592); const Value t9975r = invoke(t9974, NM(166), SITE(6519), t9975->a, uint32_t(t9975->n)); keep(t9975); t9975r; }); });
(void)({ const Value t9976[] = {c2_11432, element(r_11593, 0.0), element(r_11593, 1.0), z_11594}; call(G.curveTo_918, undefined, t9976, uint32_t(4)); });
}
}
(void)({ const Value t9977 = c2_11432; invoke(t9977, NM(163), SITE(6520), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9978 = c2_11432; invoke(t9978, NM(38), SITE(6521), nullptr, uint32_t(0)); });
(void)f698(0.9, fine_11445, al_11488, c2_11432, line8_11449, lw_11448);
}
}
(void)({ const Value t9979 = al_11488; set(c2_11432, NM(45), t9979, SITE(6522)); t9979; });
}
}
if (truthy(({ const Value t9980 = get(q2_11438, NM(823), SITE(6523)); !truthy(t9980) ? t9980 : Value(near13_11446); }))) {
{
(void)({ const Value t9981 = TX(542); set(c2_11432, NM(25), t9981, SITE(6524)); t9981; });
(void)({ const Value t9982 = c2_11432; invoke(t9982, NM(159), SITE(6525), nullptr, uint32_t(0)); });
{ double i_11595 = 0.0;
for (; (i_11595 < 34.0); (i_11595 = (i_11595 + 1.0))) {
{
Value p_11596 = ({ double t9986 = (num(a2_11466) * ((-0.85) + (1.5 * num(({ const Value t9984[] = {Value(3.0), Value(i_11595)}; call(G.hash_226, undefined, t9984, uint32_t(2)); }))))); f696(Value(t9986), Value((num(b_11467) * ((-0.7) + (1.4 * num(({ const Value t9985[] = {Value(4.0), Value(i_11595)}; call(G.hash_226, undefined, t9985, uint32_t(2)); })))))), bx2_11464, ct_11473, st4_11474, by3_11471); });
(void)({ const Value t9987 = c2_11432; ({ const Value t9988[] = {add(element(p_11596, 0.0), Value(0.007)), element(p_11596, 1.0)}; invoke(t9987, NM(166), SITE(6526), t9988, uint32_t(2)); }); });
(void)({ const Value t9989 = c2_11432; ({ const Value t9990[] = {element(p_11596, 0.0), element(p_11596, 1.0), Value(0.007), Value(0.0), Value(G.TAU16_867)}; invoke(t9989, NM(175), SITE(6527), t9990, uint32_t(5)); }); });
}
} }
(void)({ const Value t9991 = c2_11432; invoke(t9991, NM(161), SITE(6528), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9993 = ({ const Value t9992 = get(q2_11438, NM(824), SITE(6529)); truthy(t9992) ? t9992 : get(q2_11438, NM(801), SITE(6530)); }); !truthy(t9993) ? t9993 : Value(near13_11446); }))) {
{
(void)({ const Value t9994 = TX(543); set(c2_11432, NM(158), t9994, SITE(6531)); t9994; });
(void)({ const double t9995 = 0.008; set(c2_11432, NM(162), Value(t9995), SITE(6532)); t9995; });
(void)({ const Value t9996 = c2_11432; invoke(t9996, NM(159), SITE(6533), nullptr, uint32_t(0)); });
{ double i_11597 = 0.0;
for (; (i_11597 < 12.0); (i_11597 = (i_11597 + 1.0))) {
{
Value p_11598 = ({ double t10000 = (num(a2_11466) * ((-0.6) + (1.1 * num(({ const Value t9998[] = {Value(3.0), Value(i_11597)}; call(G.hash_226, undefined, t9998, uint32_t(2)); }))))); f696(Value(t10000), Value((num(b_11467) * ((-0.3) + (0.8 * num(({ const Value t9999[] = {Value(4.0), Value(i_11597)}; call(G.hash_226, undefined, t9999, uint32_t(2)); })))))), bx2_11464, ct_11473, st4_11474, by3_11471); });
(void)({ const Value t10001 = c2_11432; ({ const Value t10002[] = {element(p_11598, 0.0), element(p_11598, 1.0)}; invoke(t10001, NM(166), SITE(6534), t10002, uint32_t(2)); }); });
(void)({ const Value t10003 = c2_11432; ({ const Value t10004[] = {Value((num(element(p_11598, 0.0)) - 0.02)), Value((num(element(p_11598, 1.0)) - 0.004))}; invoke(t10003, NM(165), SITE(6535), t10004, uint32_t(2)); }); });
}
} }
(void)({ const Value t10005 = c2_11432; invoke(t10005, NM(163), SITE(6536), nullptr, uint32_t(0)); });
}
}
Value hd_11513 = ha_11484;
(void)({ const Value t10006 = c2_11432; invoke(t10006, NM(31), SITE(6537), nullptr, uint32_t(0)); });
(void)({ const Value t10007 = c2_11432; ({ const Value t10008[] = {hx7_11482, hy2_11483}; invoke(t10007, NM(180), SITE(6538), t10008, uint32_t(2)); }); });
(void)({ const Value t10009 = c2_11432; ({ const Value t10010[] = {Value(turned3_11487), Value(1.0)}; invoke(t10009, NM(155), SITE(6539), t10010, uint32_t(2)); }); });
(void)({ const Value t10011 = c2_11432; ({ const Value t10012[] = {hd_11513}; invoke(t10011, NM(556), SITE(6540), t10012, uint32_t(1)); }); });
const Value t10013 = listOf(get(q2_11438, NM(818), SITE(6541))); Value bl0_11514 = element(t10013, 0.0); Value bh_11515 = element(t10013, 1.0); Value bk_11516 = element(t10013, 2.0); Value bc_11517 = element(t10013, 3.0); Value bl_11518 = (truthy(chick_11440) ? Value((num(bl0_11514) * 1.4)) : bl0_11514); Value BC_11519 = (truthy(suit2_11454) ? ({ const Value t10014[] = {f695(bc_11517, o_11437), TX(544), Value(0.1)}; call(G.blend3_882, undefined, t10014, uint32_t(3)); }) : (truthy(chick_11440) ? TX(545) : f695(bc_11517, o_11437))); double X02_11520 = (hr_11509 * 0.72);
(void)({ const Value t10015 = c2_11432; invoke(t10015, NM(159), SITE(6542), nullptr, uint32_t(0)); });
if (equal(bk_11516, TX(546))) {
{
(void)({ const Value t10016 = c2_11432; ({ const Value t10017[] = {Value(X02_11520), Value((num(bh_11515) * 0.7))}; invoke(t10016, NM(166), SITE(6543), t10017, uint32_t(2)); }); });
(void)({ const Value t10018 = c2_11432; ({ const Value t10019[] = {add(Value(X02_11520), bl_11518), Value(((-num(bh_11515)) * 0.15))}; invoke(t10018, NM(165), SITE(6544), t10019, uint32_t(2)); }); });
(void)({ const Value t10020 = c2_11432; ({ const Value t10021[] = {Value(X02_11520), Value(((-num(bh_11515)) * 0.7))}; invoke(t10020, NM(165), SITE(6545), t10021, uint32_t(2)); }); });
}
}
if (equal(bk_11516, TX(547))) {
{
(void)({ const Value t10022 = c2_11432; ({ const Value t10023[] = {Value(X02_11520), Value((num(bh_11515) * 0.5))}; invoke(t10022, NM(166), SITE(6546), t10023, uint32_t(2)); }); });
(void)({ const Value t10024 = c2_11432; ({ const Value t10025[] = {Value((X02_11520 + (num(bl_11518) * 0.8))), Value((num(bh_11515) * 0.55)), add(Value(X02_11520), bl_11518), Value(((-num(bh_11515)) * 0.35))}; invoke(t10024, NM(212), SITE(6547), t10025, uint32_t(4)); }); });
(void)({ const Value t10026 = c2_11432; ({ const Value t10027[] = {Value((X02_11520 + (num(bl_11518) * 0.8))), Value(((-num(bh_11515)) * 0.4))}; invoke(t10026, NM(165), SITE(6548), t10027, uint32_t(2)); }); });
(void)({ const Value t10028 = c2_11432; ({ const Value t10029[] = {Value((X02_11520 + (num(bl_11518) * 0.7))), Value(((-num(bh_11515)) * 0.7))}; invoke(t10028, NM(165), SITE(6549), t10029, uint32_t(2)); }); });
(void)({ const Value t10030 = c2_11432; ({ const Value t10031[] = {Value(X02_11520), Value(((-num(bh_11515)) * 0.5))}; invoke(t10030, NM(165), SITE(6550), t10031, uint32_t(2)); }); });
}
}
if (equal(bk_11516, TX(478))) {
{
(void)({ const Value t10032 = c2_11432; ({ const Value t10033[] = {Value((X02_11520 * 0.8)), Value((num(bh_11515) * 0.75))}; invoke(t10032, NM(166), SITE(6551), t10033, uint32_t(2)); }); });
(void)({ const Value t10034 = c2_11432; ({ const Value t10035[] = {Value((X02_11520 + (num(bl_11518) * 1.1))), Value((num(bh_11515) * 0.8)), Value((X02_11520 + (num(bl_11518) * 0.85))), Value(((-num(bh_11515)) * 0.95))}; invoke(t10034, NM(212), SITE(6552), t10035, uint32_t(4)); }); });
(void)({ const Value t10036 = c2_11432; ({ const Value t10037[] = {Value((X02_11520 + (num(bl_11518) * 0.5))), Value(((-num(bh_11515)) * 0.3))}; invoke(t10036, NM(165), SITE(6553), t10037, uint32_t(2)); }); });
(void)({ const Value t10038 = c2_11432; ({ const Value t10039[] = {Value((X02_11520 * 0.8)), Value(((-num(bh_11515)) * 0.6))}; invoke(t10038, NM(165), SITE(6554), t10039, uint32_t(2)); }); });
}
}
if (equal(bk_11516, TX(548))) {
{
(void)({ const Value t10040 = c2_11432; ({ const Value t10041[] = {Value(X02_11520), Value((num(bh_11515) * 0.6))}; invoke(t10040, NM(166), SITE(6555), t10041, uint32_t(2)); }); });
(void)({ const Value t10042 = c2_11432; ({ const Value t10043[] = {add(Value(X02_11520), bl_11518), Value(((-num(bh_11515)) * 0.3))}; invoke(t10042, NM(165), SITE(6556), t10043, uint32_t(2)); }); });
(void)({ const Value t10044 = c2_11432; ({ const Value t10045[] = {Value(X02_11520), Value(((-num(bh_11515)) * 0.6))}; invoke(t10044, NM(165), SITE(6557), t10045, uint32_t(2)); }); });
}
}
if (equal(bk_11516, TX(549))) {
{
(void)({ const Value t10046 = c2_11432; ({ const Value t10047[] = {Value((X02_11520 * 0.9)), Value((num(bh_11515) * 0.7))}; invoke(t10046, NM(166), SITE(6558), t10047, uint32_t(2)); }); });
(void)({ const Value t10048 = c2_11432; ({ const Value t10049[] = {Value((X02_11520 + (num(bl_11518) * 0.7))), Value((num(bh_11515) * 0.8)), add(Value(X02_11520), bl_11518), Value(((-num(bl_11518)) * 0.42))}; invoke(t10048, NM(212), SITE(6559), t10049, uint32_t(4)); }); });
(void)({ const Value t10050 = c2_11432; ({ const Value t10051[] = {Value((X02_11520 + (num(bl_11518) * 0.5))), Value(((-num(bh_11515)) * 0.4)), Value((X02_11520 * 0.9)), Value(((-num(bh_11515)) * 0.7))}; invoke(t10050, NM(212), SITE(6560), t10051, uint32_t(4)); }); });
}
}
if (equal(bk_11516, TX(162))) {
{
(void)({ const Value t10052 = c2_11432; ({ const Value t10053[] = {Value((X02_11520 * 0.85)), Value((num(bh_11515) * 0.75))}; invoke(t10052, NM(166), SITE(6561), t10053, uint32_t(2)); }); });
(void)({ const Value t10054 = c2_11432; ({ const Value t10055[] = {Value((X02_11520 + (num(bl_11518) * 0.4))), Value(((-num(bh_11515)) * 0.05)), add(Value(X02_11520), bl_11518), Value((num(bh_11515) * 0.02))}; invoke(t10054, NM(212), SITE(6562), t10055, uint32_t(4)); }); });
(void)({ const Value t10056 = c2_11432; ({ const Value t10057[] = {Value((X02_11520 + (num(bl_11518) * 1.12))), Value(((-num(bh_11515)) * 0.4)), Value((X02_11520 + (num(bl_11518) * 0.9))), Value(((-num(bh_11515)) * 0.5))}; invoke(t10056, NM(212), SITE(6563), t10057, uint32_t(4)); }); });
(void)({ const Value t10058 = c2_11432; ({ const Value t10059[] = {Value((X02_11520 * 0.85)), Value(((-num(bh_11515)) * 0.65))}; invoke(t10058, NM(165), SITE(6564), t10059, uint32_t(2)); }); });
}
}
if (equal(bk_11516, TX(550))) {
{
double d_11599 = (((-0.62) * (1.0 - num(fly3_11451))) - 0.18);
(void)({ const Value t10060 = c2_11432; ({ const Value t10061[] = {Value((d_11599 * (truthy(eat_11477) ? 0.3 : 1.0)))}; invoke(t10060, NM(556), SITE(6565), t10061, uint32_t(1)); }); });
(void)({ const Value t10062 = c2_11432; ({ const Value t10063[] = {Value((X02_11520 * 0.6)), Value((num(bh_11515) * 0.5))}; invoke(t10062, NM(166), SITE(6566), t10063, uint32_t(2)); }); });
(void)({ const Value t10064 = c2_11432; ({ const Value t10065[] = {add(Value(X02_11520), bl_11518), Value((num(bh_11515) * 0.1))}; invoke(t10064, NM(165), SITE(6567), t10065, uint32_t(2)); }); });
(void)({ const Value t10066 = c2_11432; ({ const Value t10067[] = {Value((X02_11520 + (num(bl_11518) * 1.02))), Value(((-num(bh_11515)) * 0.3))}; invoke(t10066, NM(165), SITE(6568), t10067, uint32_t(2)); }); });
(void)({ const Value t10068 = c2_11432; ({ const Value t10069[] = {Value((X02_11520 + (num(bl_11518) * 0.35))), Value(((-num(bh_11515)) * 1.5)), Value((X02_11520 * 0.4)), Value(((-num(bh_11515)) * 0.9))}; invoke(t10068, NM(212), SITE(6569), t10069, uint32_t(4)); }); });
}
}
(void)({ const Value t10070 = c2_11432; invoke(t10070, NM(164), SITE(6570), nullptr, uint32_t(0)); });
(void)f698(1.7, fine_11445, al_11488, c2_11432, line8_11449, lw_11448);
(void)({ const Value t10071 = BC_11519; set(c2_11432, NM(25), t10071, SITE(6571)); t10071; });
(void)({ const Value t10072 = c2_11432; invoke(t10072, NM(161), SITE(6572), nullptr, uint32_t(0)); });
if ((near13_11446 && !equal(bk_11516, TX(546)))) {
{
(void)({ const Value t10073 = c2_11432; invoke(t10073, NM(159), SITE(6573), nullptr, uint32_t(0)); });
(void)({ const Value t10074 = c2_11432; ({ const Value t10075[] = {Value(X02_11520), Value(((-num(bh_11515)) * 0.05))}; invoke(t10074, NM(166), SITE(6574), t10075, uint32_t(2)); }); });
if (equal(bk_11516, TX(549))) {
(void)({ const Value t10076 = c2_11432; ({ const Value t10077[] = {Value((X02_11520 + (num(bl_11518) * 0.6))), Value((num(bh_11515) * 0.15)), Value((X02_11520 + (num(bl_11518) * 0.95))), Value(((-num(bl_11518)) * 0.36))}; invoke(t10076, NM(212), SITE(6575), t10077, uint32_t(4)); }); });
} else {
(void)({ const Value t10078 = c2_11432; ({ const Value t10079[] = {Value((X02_11520 + (num(bl_11518) * 0.9))), Value(((-num(bh_11515)) * 0.2))}; invoke(t10078, NM(165), SITE(6576), t10079, uint32_t(2)); }); });
}
(void)({ const Value t10080 = TX(551); set(c2_11432, NM(158), t10080, SITE(6577)); t10080; });
(void)({ const double t10081 = (lw_11448 * 0.9); set(c2_11432, NM(162), Value(t10081), SITE(6578)); t10081; });
(void)({ const Value t10082 = c2_11432; invoke(t10082, NM(163), SITE(6579), nullptr, uint32_t(0)); });
}
}
if ((equal(bk_11516, TX(547)) && near13_11446)) {
{
(void)({ const Value t10083 = c2_11432; invoke(t10083, NM(159), SITE(6580), nullptr, uint32_t(0)); });
(void)({ const Value t10084 = c2_11432; ({ const Value t10085[] = {Value((X02_11520 + (num(bl_11518) * 0.74))), Value(((-num(bh_11515)) * 0.4)), Value((num(bh_11515) * 0.22)), Value(0.0), Value(G.TAU16_867)}; invoke(t10084, NM(175), SITE(6581), t10085, uint32_t(5)); }); });
(void)({ const Value t10086 = f695(TX(552), o_11437); set(c2_11432, NM(25), t10086, SITE(6582)); t10086; });
(void)({ const Value t10087 = c2_11432; invoke(t10087, NM(161), SITE(6583), nullptr, uint32_t(0)); });
}
}
if (equal(bk_11516, TX(550))) {
(void)({ const Value t10088 = c2_11432; ({ const Value t10089[] = {Value(({ double t10090 = (-(((-0.62) * (1.0 - num(fly3_11451))) - 0.18)); (t10090 * (truthy(eat_11477) ? 0.3 : 1.0)); }))}; invoke(t10088, NM(556), SITE(6584), t10089, uint32_t(1)); }); });
}
(void)({ const Value t10091 = c2_11432; invoke(t10091, NM(159), SITE(6585), nullptr, uint32_t(0)); });
(void)({ const Value t10092 = c2_11432; ({ const Value t10093[] = {Value(((-hr_11509) * 0.05)), Value(0.0), Value((hr_11509 * 1.06)), Value((hr_11509 * 0.95)), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t10092, NM(160), SITE(6586), t10093, uint32_t(7)); }); });
(void)({ const Value t10094 = headc_11461; set(c2_11432, NM(25), t10094, SITE(6587)); t10094; });
(void)({ const Value t10095 = c2_11432; invoke(t10095, NM(161), SITE(6588), nullptr, uint32_t(0)); });
if (truthy(({ const Value t10096 = get(q2_11438, NM(644), SITE(6589)); !truthy(t10096) ? t10096 : Value(near13_11446); }))) {
{
(void)({ const Value t10097 = c2_11432; invoke(t10097, NM(159), SITE(6590), nullptr, uint32_t(0)); });
(void)({ const Value t10098 = c2_11432; ({ const Value t10099[] = {Value((hr_11509 * 0.35)), Value(((-hr_11509) * 0.05)), Value((hr_11509 * 0.5)), Value((hr_11509 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t10098, NM(160), SITE(6591), t10099, uint32_t(7)); }); });
(void)({ const Value t10100 = f695(TX(553), o_11437); set(c2_11432, NM(25), t10100, SITE(6592)); t10100; });
(void)({ const Value t10101 = c2_11432; invoke(t10101, NM(161), SITE(6593), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_11438, NM(596), SITE(6594)))) {
{
(void)({ const Value t10102 = c2_11432; invoke(t10102, NM(159), SITE(6595), nullptr, uint32_t(0)); });
(void)({ const Value t10103 = c2_11432; ({ const Value t10104[] = {Value((hr_11509 * 0.25)), Value((hr_11509 * 0.5)), Value((hr_11509 * 0.75)), Value((hr_11509 * 0.42)), Value((-0.2)), Value(0.0), Value(G.TAU16_867)}; invoke(t10103, NM(160), SITE(6596), t10104, uint32_t(7)); }); });
(void)({ const Value t10105 = f695(get(q2_11438, NM(596), SITE(6597)), o_11437); set(c2_11432, NM(25), t10105, SITE(6598)); t10105; });
(void)({ const Value t10106 = c2_11432; invoke(t10106, NM(161), SITE(6599), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10108 = ({ const Value t10107 = get(q2_11438, NM(812), SITE(6600)); !truthy(t10107) ? t10107 : Value(!truthy(chick_11440)); }); !truthy(t10108) ? t10108 : Value(fine_11445); }))) {
{
bool rooster2_11600 = less(sexy_11453, Value(0.25), 0); double z_11601 = (rooster2_11600 ? 1.5 : 0.85);
(void)({ const Value t10109 = f695(TX(554), o_11437); set(c2_11432, NM(25), t10109, SITE(6601)); t10109; });
(void)({ const Value t10110 = c2_11432; invoke(t10110, NM(159), SITE(6602), nullptr, uint32_t(0)); });
for (Walk t10111(listed({listed({Value((-0.35)), Value(1.0), Value(0.34)}), listed({Value(0.1), Value(1.12), Value(0.38)}), listed({Value(0.5), Value(0.95), Value(0.3)})})); t10111.next();) { const Value t10112 = listOf(t10111.now()); Value X_11602 = element(t10112, 0.0); Value Y_11603 = element(t10112, 1.0); Value r_11604 = element(t10112, 2.0);
{
(void)({ const Value t10113 = c2_11432; ({ const Value t10114[] = {Value(({ double t10115 = (num(X_11602) * hr_11509); (t10115 + ((num(r_11604) * hr_11509) * z_11601)); })), Value(((num(Y_11603) * hr_11509) * (0.9 + (z_11601 * 0.1))))}; invoke(t10113, NM(166), SITE(6603), t10114, uint32_t(2)); }); });
(void)({ const Value t10116 = c2_11432; ({ const Value t10117[] = {Value((num(X_11602) * hr_11509)), Value(((num(Y_11603) * hr_11509) * (0.9 + (z_11601 * 0.1)))), Value(((num(r_11604) * hr_11509) * z_11601)), Value(0.0), Value(G.TAU16_867)}; invoke(t10116, NM(175), SITE(6604), t10117, uint32_t(5)); }); });
}
}
(void)({ const Value t10118 = c2_11432; ({ const Value t10119[] = {Value((hr_11509 * 0.85)), Value(((-hr_11509) * 0.85)), Value(((hr_11509 * 0.28) * z_11601)), Value(((hr_11509 * 0.45) * z_11601)), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t10118, NM(160), SITE(6605), t10119, uint32_t(7)); }); });
(void)({ const Value t10120 = c2_11432; invoke(t10120, NM(161), SITE(6606), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10121 = get(q2_11438, NM(825), SITE(6607)); !truthy(t10121) ? t10121 : Value(fine_11445); }))) {
{
(void)({ const Value t10122 = f695(TX(555), o_11437); set(c2_11432, NM(25), t10122, SITE(6608)); t10122; });
(void)({ const Value t10123 = c2_11432; invoke(t10123, NM(159), SITE(6609), nullptr, uint32_t(0)); });
(void)({ const Value t10124 = c2_11432; ({ const Value t10125[] = {Value((hr_11509 * 0.5)), Value(((-hr_11509) * 1.1)), Value((hr_11509 * 0.3)), Value((hr_11509 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t10124, NM(160), SITE(6610), t10125, uint32_t(7)); }); });
(void)({ const Value t10126 = c2_11432; invoke(t10126, NM(161), SITE(6611), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10127 = get(q2_11438, NM(562), SITE(6612)); !truthy(t10127) ? t10127 : Value(fine_11445); }))) {
{
(void)({ const Value t10128 = c2_11432; invoke(t10128, NM(159), SITE(6613), nullptr, uint32_t(0)); });
(void)({ const Value t10129 = c2_11432; ({ const Value t10130[] = {Value((hr_11509 * 0.3)), Value((hr_11509 * 0.85))}; invoke(t10129, NM(166), SITE(6614), t10130, uint32_t(2)); }); });
(void)({ const Value t10131 = c2_11432; ({ const Value t10132[] = {Value((-hr_11509)), Value((hr_11509 * 1.3)), Value(((-hr_11509) * 2.4)), Value((hr_11509 * (truthy(get(q2_11438, NM(824), SITE(6615))) ? 1.3 : 0.35)))}; invoke(t10131, NM(212), SITE(6616), t10132, uint32_t(4)); }); });
(void)({ const Value t10133 = c2_11432; ({ const Value t10134[] = {Value(((-hr_11509) * 1.2)), Value((hr_11509 * 0.5)), Value(((-hr_11509) * 0.6)), Value((hr_11509 * 0.3))}; invoke(t10133, NM(212), SITE(6617), t10134, uint32_t(4)); }); });
(void)({ const Value t10135 = c2_11432; invoke(t10135, NM(164), SITE(6618), nullptr, uint32_t(0)); });
(void)({ const Value t10136 = (truthy(get(q2_11438, NM(824), SITE(6619))) ? back5_11459 : tipc_11460); set(c2_11432, NM(25), t10136, SITE(6620)); t10136; });
(void)({ const Value t10137 = c2_11432; invoke(t10137, NM(161), SITE(6621), nullptr, uint32_t(0)); });
}
}
if (fine_11445) {
{
double X_11605 = (hr_11509 * 0.32); double Y_11606 = (hr_11509 * 0.18); Value r_11607 = ({ const Value t10138[] = {Value((hr_11509 * (truthy(chick_11440) ? 0.22 : 0.17))), Value((0.55 / m3_11439))}; call(G.max3_871, undefined, t10138, uint32_t(2)); });
if (((Jmod(({ double t10139 = (num(T4_11444) * 0.31); (t10139 + (num(id_11443) * 0.211)); }), 1.0) < 0.025) && near13_11446)) {
{
(void)({ const Value t10140 = c2_11432; invoke(t10140, NM(159), SITE(6622), nullptr, uint32_t(0)); });
(void)({ const Value t10141 = c2_11432; ({ const Value t10142[] = {Value((X_11605 - num(r_11607))), Value(Y_11606)}; invoke(t10141, NM(166), SITE(6623), t10142, uint32_t(2)); }); });
(void)({ const Value t10143 = c2_11432; ({ const Value t10144[] = {add(Value(X_11605), r_11607), Value(Y_11606)}; invoke(t10143, NM(165), SITE(6624), t10144, uint32_t(2)); }); });
(void)({ const Value t10145 = out10_11463; set(c2_11432, NM(158), t10145, SITE(6625)); t10145; });
(void)({ const double t10146 = (num(r_11607) * 0.6); set(c2_11432, NM(162), Value(t10146), SITE(6626)); t10146; });
(void)({ const Value t10147 = c2_11432; invoke(t10147, NM(163), SITE(6627), nullptr, uint32_t(0)); });
}
} else {
{
if (close3_11447) {
{
(void)({ const Value t10148 = c2_11432; invoke(t10148, NM(159), SITE(6628), nullptr, uint32_t(0)); });
(void)({ const Value t10149 = c2_11432; ({ const Value t10150[] = {Value(X_11605), Value(Y_11606), Value((num(r_11607) * 1.45)), Value(0.0), Value(G.TAU16_867)}; invoke(t10149, NM(175), SITE(6629), t10150, uint32_t(5)); }); });
(void)({ const Value t10152 = (truthy(({ const Value t10151 = get(q2_11438, NM(826), SITE(6630)); truthy(t10151) ? t10151 : get(q2_11438, NM(822), SITE(6631)); })) ? f695(TX(556), o_11437) : TX(557)); set(c2_11432, NM(25), t10152, SITE(6632)); t10152; });
(void)({ const Value t10153 = c2_11432; invoke(t10153, NM(161), SITE(6633), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t10154 = c2_11432; invoke(t10154, NM(159), SITE(6634), nullptr, uint32_t(0)); });
(void)({ const Value t10155 = c2_11432; ({ const Value t10156[] = {Value(X_11605), Value(Y_11606), r_11607, Value(0.0), Value(G.TAU16_867)}; invoke(t10155, NM(175), SITE(6635), t10156, uint32_t(5)); }); });
(void)({ const Value t10157 = TX(558); set(c2_11432, NM(25), t10157, SITE(6636)); t10157; });
(void)({ const Value t10158 = c2_11432; invoke(t10158, NM(161), SITE(6637), nullptr, uint32_t(0)); });
if (close3_11447) {
{
(void)({ const Value t10159 = c2_11432; invoke(t10159, NM(159), SITE(6638), nullptr, uint32_t(0)); });
(void)({ const Value t10160 = c2_11432; ({ const Value t10161[] = {Value((X_11605 + (num(r_11607) * 0.35))), Value((Y_11606 + (num(r_11607) * 0.35))), Value((num(r_11607) * 0.32)), Value(0.0), Value(G.TAU16_867)}; invoke(t10160, NM(175), SITE(6639), t10161, uint32_t(5)); }); });
(void)({ const Value t10162 = TX(559); set(c2_11432, NM(25), t10162, SITE(6640)); t10162; });
(void)({ const Value t10163 = c2_11432; invoke(t10163, NM(161), SITE(6641), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(suit2_11454)) {
{
Value r_11608 = ({ const Value t10164[] = {Value((hr_11509 * 1.6)), Value((num(add(Value(X02_11520), bl_11518)) * 0.8))}; call(G.max3_871, undefined, t10164, uint32_t(2)); });
(void)({ const Value t10165 = c2_11432; invoke(t10165, NM(159), SITE(6642), nullptr, uint32_t(0)); });
(void)({ const Value t10166 = c2_11432; ({ const Value t10167[] = {Value((num(bl_11518) * 0.3)), Value(0.0), r_11608, Value(0.0), Value(G.TAU16_867)}; invoke(t10166, NM(175), SITE(6643), t10167, uint32_t(5)); }); });
(void)({ const Value t10168 = TX(520); set(c2_11432, NM(25), t10168, SITE(6644)); t10168; });
(void)({ const Value t10169 = c2_11432; invoke(t10169, NM(161), SITE(6645), nullptr, uint32_t(0)); });
(void)({ const Value t10170 = TX(323); set(c2_11432, NM(158), t10170, SITE(6646)); t10170; });
(void)({ const Value t10172 = ({ const Value t10171[] = {Value(0.01), Value((0.8 / m3_11439))}; call(G.max3_871, undefined, t10171, uint32_t(2)); }); set(c2_11432, NM(162), t10172, SITE(6647)); t10172; });
(void)({ const Value t10173 = c2_11432; invoke(t10173, NM(163), SITE(6648), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t10174 = c2_11432; invoke(t10174, NM(38), SITE(6649), nullptr, uint32_t(0)); });
if (truthy(({ const Value t10175 = suit2_11454; !truthy(t10175) ? t10175 : Value(!truthy(w_11450)); }))) {
{
Value p_11609 = ({ double t10176 = ((-num(a2_11466)) * 0.4); f696(Value(t10176), Value((num(b_11467) * 0.9)), bx2_11464, ct_11473, st4_11474, by3_11471); }); Value r_11610 = ({ double t10177 = (num(a2_11466) * 0.15); f696(Value(t10177), Value((num(b_11467) * 1.0)), bx2_11464, ct_11473, st4_11474, by3_11471); });
(void)({ const Value t10178 = c2_11432; invoke(t10178, NM(159), SITE(6650), nullptr, uint32_t(0)); });
(void)({ const Value t10179 = c2_11432; ({ Arr* t10180 = array(1); spread(t10180, p_11609); const Value t10180r = invoke(t10179, NM(166), SITE(6651), t10180->a, uint32_t(t10180->n)); keep(t10180); t10180r; }); });
(void)({ const Value t10181 = c2_11432; ({ Arr* t10182 = array(1); spread(t10182, r_11610); const Value t10182r = invoke(t10181, NM(165), SITE(6652), t10182->a, uint32_t(t10182->n)); keep(t10182); t10182r; }); });
(void)({ const Value t10183 = get(suit2_11454, NM(147), SITE(6653)); set(c2_11432, NM(158), t10183, SITE(6654)); t10183; });
(void)({ const double t10184 = ((0.05 * num(H6_11441)) + 0.01); set(c2_11432, NM(162), Value(t10184), SITE(6655)); t10184; });
(void)({ const Value t10185 = c2_11432; invoke(t10185, NM(163), SITE(6656), nullptr, uint32_t(0)); });
}
}
if (less(w_11450, Value(0.02), 1)) {
(void)f700(false, L3_11497, rise_11500, S110_11503, a2_11466, flare_11470, ph1_11501, ph2_11502, w_11450, b_11467, F6_11505, q2_11438, S210_11504, c2_11432, near13_11446, back5_11459, fine_11445, tipc_11460, lw_11448, al_11488, line8_11449, o_11437);
}
(void)({ const Value t10186 = c2_11432; invoke(t10186, NM(38), SITE(6657), nullptr, uint32_t(0)); });
return undefined;
}
// function 28383
Value w728(const Call& c) { Globals& G = *now_; (void)c;   const Value fine_11755 = c.fn->held_()[0]; Box* A3_11769 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_11750 = c.fn->held_()[2]; Box* c2_11745 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value base10_11753 = c.fn->held_()[4]; const Value close3_11756 = c.fn->held_()[5];   
if (truthy(fine_11755)) {
{
(void)({ Value t11174 = c2_11745->v; ({ const double t11173 = ({ Value t11172 = A3_11769->v; (num(t11172) * num(get(K_11750, NM(187), SITE(7133)))); }); set(t11174, NM(45), Value(t11173), SITE(7134)); t11173; }); });
(void)({ Value t11176 = c2_11745->v; ({ const Value t11175 = get(K_11750, NM(48), SITE(7135)); set(t11176, NM(158), t11175, SITE(7136)); t11175; }); });
(void)({ Value t11178 = c2_11745->v; ({ const double t11177 = (num(get(K_11750, NM(831), SITE(7137))) * 2.0); set(t11178, NM(162), Value(t11177), SITE(7138)); t11177; }); });
(void)({ const Value t11179 = c2_11745->v; ({ const Value t11180[] = {get(G.IG_944, NM(96), SITE(7139))}; invoke(t11179, NM(163), SITE(7140), t11180, uint32_t(1)); }); });
(void)({ Value t11182 = c2_11745->v; ({ const Value t11181 = A3_11769->v; set(t11182, NM(45), t11181, SITE(7141)); t11181; }); });
(void)({ Value t11185 = c2_11745->v; ({ const Value t11184 = ({ const Value t11183[] = {base10_11753, TX(592), Value(0.5)}; call(G.blend3_882, undefined, t11183, uint32_t(3)); }); set(t11185, NM(25), t11184, SITE(7142)); t11184; }); });
(void)({ const Value t11186 = c2_11745->v; ({ const Value t11187[] = {get(G.IG_944, NM(812), SITE(7143))}; invoke(t11186, NM(161), SITE(7144), t11187, uint32_t(1)); }); });
}
}
(void)({ const Value t11188 = base10_11753; set(c2_11745->v, NM(25), t11188, SITE(7145)); t11188; });
(void)({ const Value t11189 = c2_11745->v; ({ const Value t11190[] = {get(G.IG_944, NM(96), SITE(7146))}; invoke(t11189, NM(161), SITE(7147), t11190, uint32_t(1)); }); });
if (truthy(fine_11755)) {
{
(void)({ Value t11193 = c2_11745->v; ({ const Value t11192 = ({ const Value t11191[] = {base10_11753, TX(601), Value(0.5)}; call(G.blend3_882, undefined, t11191, uint32_t(3)); }); set(t11193, NM(25), t11192, SITE(7148)); t11192; }); });
(void)({ const Value t11194 = c2_11745->v; ({ const Value t11195[] = {get(G.IG_944, NM(838), SITE(7149))}; invoke(t11194, NM(161), SITE(7150), t11195, uint32_t(1)); }); });
(void)({ Value t11198 = c2_11745->v; ({ const Value t11197 = ({ const Value t11196[] = {base10_11753, TX(601), Value(0.24)}; call(G.blend3_882, undefined, t11196, uint32_t(3)); }); set(t11198, NM(25), t11197, SITE(7151)); t11197; }); });
(void)({ const Value t11199 = c2_11745->v; ({ const Value t11200[] = {get(G.IG_944, NM(839), SITE(7152))}; invoke(t11199, NM(161), SITE(7153), t11200, uint32_t(1)); }); });
Value g_11797 = ({ const Value t11201 = c2_11745->v; ({ const Value t11202[] = {Value(0.0), Value(0.3), Value(0.0), Value(0.0)}; invoke(t11201, NM(265), SITE(7154), t11202, uint32_t(4)); }); });
(void)({ const Value t11203 = g_11797; ({ const Value t11204[] = {Value(0.0), TX(602)}; invoke(t11203, NM(43), SITE(7155), t11204, uint32_t(2)); }); });
(void)({ const Value t11205 = g_11797; ({ const Value t11206[] = {Value(0.35), TX(500)}; invoke(t11205, NM(43), SITE(7156), t11206, uint32_t(2)); }); });
(void)({ const Value t11207 = g_11797; ({ const Value t11208[] = {Value(1.0), TX(603)}; invoke(t11207, NM(43), SITE(7157), t11208, uint32_t(2)); }); });
(void)({ const Value t11209 = g_11797; set(c2_11745->v, NM(25), t11209, SITE(7158)); t11209; });
(void)({ const Value t11210 = c2_11745->v; ({ const Value t11211[] = {get(G.IG_944, NM(96), SITE(7159))}; invoke(t11210, NM(161), SITE(7160), t11211, uint32_t(1)); }); });
}
}
if (truthy(close3_11756)) {
{
(void)({ const Value t11212 = c2_11745->v; invoke(t11212, NM(159), SITE(7161), nullptr, uint32_t(0)); });
{ double i_11798 = 0.0;
for (; (i_11798 < 46.0); (i_11798 = (i_11798 + 1.0))) {
{
double X_11799 = (0.16 - (0.5 * num(({ const Value t11214[] = {Value(i_11798), Value(3.0)}; call(G.hash_226, undefined, t11214, uint32_t(2)); })))); Value Y_11800 = ({ const Value t11215[] = {Value(0.07), Value((num(({ const Value t11216[] = {G.TOP2_940, Value(X_11799)}; call(G.at2_942, undefined, t11216, uint32_t(2)); })) - 0.035)), ({ const Value t11217[] = {Value(i_11798), Value(4.0)}; call(G.hash_226, undefined, t11217, uint32_t(2)); })}; call(G.mix3_223, undefined, t11215, uint32_t(3)); });
(void)({ const Value t11218 = c2_11745->v; ({ const Value t11219[] = {Value(X_11799), Y_11800}; invoke(t11218, NM(166), SITE(7162), t11219, uint32_t(2)); }); });
(void)({ const Value t11220 = c2_11745->v; ({ const Value t11221[] = {Value((X_11799 - 0.008)), Value((num(Y_11800) - 0.002))}; invoke(t11220, NM(165), SITE(7163), t11221, uint32_t(2)); }); });
}
} }
(void)({ const Value t11222 = K_11750; ({ const Value t11223[] = {TX(604), Value(0.008)}; invoke(t11222, NM(307), SITE(7164), t11223, uint32_t(2)); }); });
}
}
return undefined;
}
// function 29063
Value w748(const Call& c) { (void)c;     Value q2_12011 = c[0]; 
return (less(lengthOf(q2_12011, SITE(7581)), Value(4.0), 1) ? ({ Arr* t11811 = array(3); spread(t11811, ({ const Value t11812 = q2_12011; ({ const Value t11813[] = {Value(0.0), Value(4.0)}; invoke(t11812, NM(211), SITE(7579), t11813, uint32_t(2)); }); })); t11811->push(f743(element(q2_12011, 4.0), true)); spread(t11811, ({ const Value t11814 = q2_12011; ({ const Value t11815[] = {Value(5.0)}; invoke(t11814, NM(211), SITE(7580), t11815, uint32_t(1)); }); })); Value{t11811}; }) : q2_12011);
}
// function 31659
Value w929(const Call& c) { (void)c;     Value a2_12936 = c[0]; 
return ({ const Value t14393 = get(a2_12936, NM(936), SITE(9149)); truthy(t14393) ? t14393 : get(a2_12936, NM(928), SITE(9150)); });
}
// function 31675
Value w933(const Call& c) { (void)c;     Value a2_12944 = c[0]; 
return Value(({ const double t14439 = (-1.0); set(a2_12944, NM(114), Value(t14439), SITE(9178)); t14439; }));
}
// function 32004
Value w993(const Call& c) { (void)c;     Value a2_13060 = c[0]; 
return ({ const Value t15123 = a2_13060; ({ const Value t15124[] = {Value(1.0)}; invoke(t15123, NM(924), SITE(9644), t15124, uint32_t(1)); }); });
}
// function 34883
Value w1355(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13939 = c.fn->held_()[0];  Value a2_13942 = c[0]; Value i_13943 = c[1]; 
return ({ const Value t21333 = a2_13942; ({ const Value t21334[] = {add(Value((num(get(S37_13939, NM(7), SITE(13773))) - 2.0)), i_13943), ({ Value t21335 = get(S37_13939, NM(108), SITE(13774)); add(t21335, Value(((num(i_13943) - 1.0) * 0.12))); }), G.slow2_1121}; invoke(t21333, NM(918), SITE(13775), t21334, uint32_t(3)); }); });
}
// function 34924
Value w1367(const Call& c) { (void)c;     Value a2_13966 = c[0]; 
return ({ const Value t21429 = a2_13966; ({ const Value t21430[] = {TX(731), Value(2.0)}; invoke(t21429, NM(922), SITE(13833), t21430, uint32_t(2)); }); });
}
// bought 35187
static Sleeper g1385(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14039 = c[0]; Value a2_14040 = c[1]; Value car3_14041 = c[2]; 
Value k_14042 = ({ const Value t21855 = S37_14039; ({ const Value t21856[] = {TX(623), TX(1290), TX(321), TX(1113), TX(57), TX(203), TX(623), TX(693), TX(1291)}; invoke(t21855, NM(919), SITE(14122), t21856, uint32_t(9)); }); });
if (equal(k_14042, TX(1290))) {
{
const Value t21858 = listOf(({ const Value t21857[] = {S37_14039}; call(G.snack_1133, undefined, t21857, uint32_t(1)); })); Value has9_14043 = element(t21858, 0.0); Value pose3_14044 = element(t21858, 1.0);
(void)({ const Value t21859 = has9_14043; set(a2_14040, NM(57), t21859, SITE(14123)); t21859; });
(void)({ const Value t21862 = ({ const Value t21860 = S37_14039; ({ const Value t21861[] = {TX(351), TX(430), TX(1225), TX(408)}; invoke(t21860, NM(919), SITE(14124), t21861, uint32_t(4)); }); }); set(a2_14040, NM(149), t21862, SITE(14125)); t21862; });
if (truthy(({ const Value t21863 = S37_14039; ({ const Value t21864[] = {Value(0.6)}; invoke(t21863, NM(221), SITE(14126), t21864, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21865 = a2_14040; ({ const Value t21866[] = {pose3_14044, ({ const Value t21867 = S37_14039; ({ const Value t21868[] = {Value(5.0), Value(14.0)}; invoke(t21867, NM(115), SITE(14127), t21868, uint32_t(2)); }); })}; invoke(t21865, NM(922), SITE(14128), t21866, uint32_t(2)); }); })});
}
}
} else {
if (equal(k_14042, TX(623))) {
{
(void)({ const Value t21869 = TX(623); set(a2_14040, NM(57), t21869, SITE(14129)); t21869; });
(void)(co_await Each{({ const Value t21870 = a2_14040; ({ const Value t21871[] = {TX(674), ({ const Value t21872 = S37_14039; ({ const Value t21873[] = {Value(4.0), Value(12.0)}; invoke(t21872, NM(115), SITE(14130), t21873, uint32_t(2)); }); })}; invoke(t21870, NM(922), SITE(14131), t21871, uint32_t(2)); }); })});
if (truthy(({ const Value t21874 = S37_14039; ({ const Value t21875[] = {Value(0.12)}; invoke(t21874, NM(221), SITE(14132), t21875, uint32_t(1)); }); }))) {
{
(void)({ const Value t21876 = S37_14039; ({ const Value t21877[] = {TX(986), Value((-24.0)), a2_14040}; invoke(t21876, NM(902), SITE(14133), t21877, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21878 = a2_14040; ({ const Value t21879[] = {TX(686), Value(2.4)}; invoke(t21878, NM(922), SITE(14134), t21879, uint32_t(2)); }); })});
(void)({ const Value t21880 = S37_14039; ({ const Value t21881[] = {TX(995), add(get(a2_14040, NM(7), SITE(14135)), Value(0.2)), get(a2_14040, NM(108), SITE(14136)), Value(60.0), made(SHAPE(196), {Value(0.2)})}; invoke(t21880, NM(933), SITE(14137), t21881, uint32_t(5)); }); });
(void)({ const Value t21882 = ({ 0.0; undefined; }); set(a2_14040, NM(57), t21882, SITE(14138)); t21882; });
}
}
}
} else {
if (equal(k_14042, TX(321))) {
(void)({ const double t21883 = 1.0; set(a2_14040, NM(145), Value(t21883), SITE(14139)); t21883; });
} else {
if (equal(k_14042, TX(1113))) {
{
(void)({ const Value t21884 = TX(1113); set(a2_14040, NM(57), t21884, SITE(14140)); t21884; });
}
} else {
if (equal(k_14042, TX(57))) {
(void)({ const Value t21885 = TX(814); set(a2_14040, NM(57), t21885, SITE(14141)); t21885; });
} else {
if (equal(k_14042, TX(693))) {
{
(void)({ const Value t21886 = TX(693); set(a2_14040, NM(57), t21886, SITE(14142)); t21886; });
(void)(co_await Each{({ const Value t21887 = a2_14040; ({ const Value t21888[] = {TX(925), ({ const Value t21889 = S37_14039; ({ const Value t21890[] = {Value(3.0), Value(7.0)}; invoke(t21889, NM(115), SITE(14143), t21890, uint32_t(2)); }); })}; invoke(t21887, NM(922), SITE(14144), t21888, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const bool t21893 = equal(k_14042, TX(1291)); !t21893 ? Value(t21893) : ({ const Value t21891 = S37_14039; ({ const Value t21892[] = {Value(0.4)}; invoke(t21891, NM(221), SITE(14145), t21892, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t21894 = TX(1291); set(a2_14040, NM(57), t21894, SITE(14146)); t21894; });
}
}
}
}
}
}
}
}
(void)(co_await Each{({ const Value t21895 = a2_14040; ({ const Value t21896[] = {add(get(car3_14041, NM(7), SITE(14147)), Value(0.3)), get(car3_14041, NM(84), SITE(14148)), made(SHAPE(204), {Value(false)})}; invoke(t21895, NM(918), SITE(14149), t21896, uint32_t(3)); }); })});
(void)({ const Value t21897 = ({ 0.0; undefined; }); set(a2_14040, NM(57), t21897, SITE(14150)); t21897; });
(void)({ const double t21898 = 0.0; set(a2_14040, NM(145), Value(t21898), SITE(14151)); t21898; });
co_return undefined;
}
Value w1385(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1385(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moon 36378
Value f1389(Value P14_14084) { Globals& G = *now_; 
Value MO_14085 = listed({TX(55)});
(void)({ Value t22187 = made(SHAPE(261), {TX(62), Value(3.0)}); f1390(TX(1300), 0.0, t22187, Value(function(w1393, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22188 = made(SHAPE(261), {listed({TX(62), TX(678)}), Value(3.0)}); f1390(TX(1301), 0.0, t22188, Value(function(w1394, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22189 = made(SHAPE(261), {listed({TX(669), TX(678)}), Value(6.0)}); f1390(TX(1302), 0.0, t22189, Value(function(w1395, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22190 = made(SHAPE(261), {listed({TX(678), TX(669), TX(62)}), Value(5.0)}); f1390(TX(1303), 0.0, t22190, Value(function(w1396, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22191 = made(SHAPE(261), {listed({TX(678), TX(669)}), Value(7.0)}); f1390(TX(1304), 0.0, t22191, Value(function(w1402, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22192 = made(SHAPE(261), {listed({TX(62), TX(678)}), Value(4.0)}); f1390(TX(1305), 2.0, t22192, Value(function(w1407, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22193 = made(SHAPE(261), {listed({TX(678), TX(62)}), Value(4.0)}); f1390(TX(1306), 1.0, t22193, Value(function(w1408, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22194 = made(SHAPE(274), {listed({TX(62), TX(678)}), Value(6.0), TX(1268)}); f1390(TX(1307), 2.0, t22194, Value(function(w1411, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22195 = made(SHAPE(274), {listed({TX(678), TX(62)}), Value(6.0), TX(1268)}); f1390(TX(1308), 3.0, t22195, Value(function(w1416, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22196 = made(SHAPE(275), {TX(669), Value(1.0), TX(1268), Value(true)}); f1390(TX(1309), 3.0, t22196, Value(function(w1419, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22197 = made(SHAPE(261), {listed({TX(669), TX(678)}), Value(5.0)}); f1391(TX(1310), 0.0, t22197, Value(function(w1420, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22198 = made(SHAPE(261), {listed({TX(62), TX(678), TX(669)}), Value(3.4)}); f1391(TX(1311), 0.0, t22198, Value(function(w1427, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22199 = made(SHAPE(261), {listed({TX(62), TX(678)}), Value(3.0)}); f1392(TX(1312), 0.0, t22199, Value(function(w1428, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22200 = made(SHAPE(264), {TX(62), Value(1.0), TX(1253)}); f1392(TX(1313), 0.0, t22200, Value(function(w1429, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22201 = made(SHAPE(261), {listed({TX(678), TX(669)}), Value(5.0)}); f1391(TX(1314), 1.0, t22201, Value(function(w1430, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22202 = made(SHAPE(261), {listed({TX(62), TX(678), TX(669)}), Value(6.0)}); f1391(TX(1315), 1.0, t22202, Value(function(w1431, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22203 = made(SHAPE(261), {listed({TX(62), TX(678)}), Value(6.0)}); f1391(TX(1316), 1.0, t22203, Value(function(w1438, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22204 = made(SHAPE(261), {listed({TX(678), TX(669)}), Value(5.0)}); f1391(TX(1317), 1.0, t22204, Value(function(w1445, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22205 = made(SHAPE(274), {TX(62), Value(6.0), TX(1268)}); f1391(TX(1318), 2.0, t22205, Value(function(w1446, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22206 = made(SHAPE(261), {listed({TX(62), TX(678)}), Value(4.0)}); f1391(TX(1319), 2.0, t22206, Value(function(w1452, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ Value t22207 = made(SHAPE(274), {listed({TX(62), TX(678)}), Value(6.0), TX(1268)}); f1391(TX(1320), 3.0, t22207, Value(function(w1455, "", 1, {}, 0)), P14_14084, MO_14085); });
(void)({ G.idle_6078; undefined; });
return undefined;
}
// foot 36793
Value f1462(Value a2_14256) { Globals& G = *now_; 
if (truthy(get(a2_14256, NM(936), SITE(14978)))) {
return ({ const Value t23168 = ({ Value t23167 = G.THING_1151; element(t23167, get(a2_14256, NM(936), SITE(14979))); }); truthy(t23168) ? t23168 : null; });
}
Value k_14257 = ({ const Value t23169 = get(a2_14256, NM(135), SITE(14980)); truthy(t23169) ? t23169 : Value(1.0); });
if (truthy(get(a2_14256, NM(946), SITE(14981)))) {
{
Value B12_14258 = ({ Value t23170 = G.BEASTS_952; element(t23170, get(a2_14256, NM(946), SITE(14982))); }); double h4_14259 = (truthy(B12_14258) ? (num(({ const Value t23172 = get(B12_14258, NM(299), SITE(14983)); truthy(t23172) ? t23172 : ({ const Value t23171[] = {Value(0.2), Value((num(get(B12_14258, NM(428), SITE(14984))) * 0.62))}; call(G.max7_1146, undefined, t23171, uint32_t(2)); }); })) * num(k_14257)) : 0.3);
return listed({Value(h4_14259), ({ const Value t23173[] = {Value(0.1), Value((h4_14259 * 0.3))}; call(G.max7_1146, undefined, t23173, uint32_t(2)); })});
}
}
return (((equal(get(a2_14256, NM(113), SITE(14985)), TX(1216)) || equal(get(a2_14256, NM(458), SITE(14986)), TX(1216))) || equal(get(a2_14256, NM(113), SITE(14987)), TX(629))) ? listed({Value((0.6 * num(k_14257))), Value(0.2)}) : listed({Value((0.22 * num(k_14257))), Value(0.16)}));
}
// function 40810
Value w1529(const Call& c) { (void)c;   const double x02_14706 = num(c.fn->held_()[0]); const double s2_14705 = num(c.fn->held_()[1]); const Value high4_14707 = c.fn->held_()[2];  const Value t24356 = listOf(c[0]); Value x_14722 = element(t24356, 0.0); Value y_14723 = element(t24356, 1.0); 
return listed({Value(((num(x_14722) - x02_14706) * s2_14705)), Value(((num(high4_14707) - num(y_14723)) * s2_14705))});
}
// f3 44403
Value w1601(const Call& c) { (void)c;   const Value g_15396 = c.fn->held_()[0]; const double c2_15398 = num(c.fn->held_()[1]); const double d_15399 = num(c.fn->held_()[2]);  const Value t25578 = listOf(c[0]); Value x_15401 = element(t25578, 0.0); Value y_15402 = element(t25578, 1.0); 
return listed({Value(({ double t25579 = ((num(g_15396) * num(x_15401)) * c2_15398); (t25579 - (num(y_15402) * d_15399)); })), Value(({ double t25580 = ((num(g_15396) * num(x_15401)) * d_15399); (t25580 + (num(y_15402) * c2_15398)); }))});
}
// function 44658
Value w1617(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_15506 = c.fn->held_()[0];  Value t_15518 = c[0]; 
Value P14_15519 = construct(G.Points_1225, nullptr, uint32_t(0));
(void)f1570(P14_15519, t_15518, ax2_15506, undefined);
Value Y_15520 = ({ const Value t25830 = ({ const Value t25829 = get(P14_15519, NM(270), SITE(16909)); invoke(t25829, NM(637), SITE(16910), nullptr, uint32_t(0)); }); ({ const Value t25831[] = {Value(function(w1618, "", 1, {}, 2))}; invoke(t25830, NM(16), SITE(16911), t25831, uint32_t(1)); }); });
return made(SHAPE(308), {f1614(t_15518, ax2_15506), listed({({ const Value t25832 = global(NM(14), SITE(16912)); ({ Arr* t25833 = array(1); spread(t25833, Y_15520); const Value t25833r = invoke(t25832, NM(287), SITE(16913), t25833->a, uint32_t(t25833->n)); keep(t25833); t25833r; }); }), ({ const Value t25834 = global(NM(14), SITE(16914)); ({ Arr* t25835 = array(1); spread(t25835, Y_15520); const Value t25835r = invoke(t25834, NM(288), SITE(16915), t25835->a, uint32_t(t25835->n)); keep(t25835); t25835r; }); })})});
}
// blown 52001
Value f1784(Value p_17090, Value s2_17091) { Globals& G = *now_; if (missing(s2_17091)) s2_17091 = Value(object()); 
(void)f1767(p_17090, Value(1.0), made(SHAPE(331), {Value(0.0), TX(1685)}));
double a2_17092 = (-0.36); Value t_17093 = ({ const Value t29481 = get(s2_17091, NM(122), SITE(19232)); truthy(t29481) ? t29481 : Value(0.0); }); Value on13_17094 = get(s2_17091, NM(336), SITE(19233));
{ double q2_17097 = 0.0;
for (; (q2_17097 < 4.0); (q2_17097 = (q2_17097 + 1.0))) {
{
double x_17098 = ((a2_17092 + 0.1) + (q2_17097 * 0.125));
(void)({ const Value t29483 = p_17090; ({ const Value t29484[] = {glue({TX(1643), Value((x_17098 + 0.03)), TX(1646), Value((x_17098 + 0.02)), TX(1686), Value((x_17098 - 0.05)), TX(1687), Value((x_17098 - 0.13)), TX(1688), Value((x_17098 - 0.16)), TX(1689)}), Value(0.0), G.INK4_1561, Value(0.062)}; invoke(t29483, NM(217), SITE(19234), t29484, uint32_t(4)); }); });
(void)({ const Value t29485 = p_17090; ({ const Value t29486[] = {glue({TX(1643), Value((x_17098 + 0.03)), TX(1646), Value((x_17098 + 0.02)), TX(1686), Value((x_17098 - 0.05)), TX(1687), Value((x_17098 - 0.13)), TX(1688), Value((x_17098 - 0.16)), TX(1689)}), Value(0.0), TX(1690), Value(0.046)}; invoke(t29485, NM(217), SITE(19235), t29486, uint32_t(4)); }); });
(void)({ const Value t29487 = p_17090; ({ const Value t29488[] = {Value((x_17098 - 0.162)), Value(0.445), Value(0.026), Value(0.01), TX(1691), G.INK4_1561, Value(0.003)}; invoke(t29487, NM(216), SITE(19236), t29488, uint32_t(7)); }); });
if (truthy(({ const Value t29490 = on13_17094; !truthy(t29490) ? t29490 : Value((std::sin(({ double t29489 = (num(t_17093) * 40.0); (t29489 + (q2_17097 * 9.0)); })) > 0.1)); }))) {
{
double h4_17099 = (0.1 + (0.09 * std::fabs(std::sin(({ double t29491 = (num(t_17093) * 53.0); (t29491 + (q2_17097 * 5.0)); })))));
(void)({ const Value t29492 = p_17090; ({ const Value t29493[] = {glue({TX(1643), Value((x_17098 - 0.185)), TX(1692), Value((x_17098 - 0.2)), TX(197), Value((0.45 + (h4_17099 * 0.6))), TX(197), Value((x_17098 - 0.19)), TX(197), Value((0.45 + h4_17099)), TX(1525), Value((x_17098 - 0.15)), TX(197), Value((0.45 + (h4_17099 * 0.6))), TX(197), Value((x_17098 - 0.14)), TX(1693)}), TX(1694), Value(0.0)}; invoke(t29492, NM(217), SITE(19237), t29493, uint32_t(3)); }); });
(void)({ const Value t29494 = p_17090; ({ const Value t29495[] = {glue({TX(1643), Value((x_17098 - 0.175)), TX(1692), Value((x_17098 - 0.18)), TX(197), Value((0.45 + (h4_17099 * 0.4))), TX(197), Value((x_17098 - 0.175)), TX(197), Value((0.45 + (h4_17099 * 0.6))), TX(1525), Value((x_17098 - 0.155)), TX(197), Value((0.45 + (h4_17099 * 0.4))), TX(197), Value((x_17098 - 0.15)), TX(1693)}), TX(1695), Value(0.0)}; invoke(t29494, NM(217), SITE(19238), t29495, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t29496 = p_17090; ({ const Value t29497[] = {Value((a2_17092 + 0.06)), Value(0.5), Value(0.54), Value(0.2), ({ const Value t29498 = p_17090; ({ const Value t29499[] = {Value(0.0), Value(0.5), Value(0.0), Value(0.7), listed({Value(0.0), TX(1626)}), listed({Value(0.6), TX(1696)}), listed({Value(1.0), TX(1697)})}; invoke(t29498, NM(236), SITE(19239), t29499, uint32_t(7)); }); }), G.INK4_1561, Value(0.025)}; invoke(t29496, NM(126), SITE(19240), t29497, uint32_t(7)); }); });
{ double e_17100 = 0.0;
for (; (e_17100 < 8.0); (e_17100 = (e_17100 + 1.0))) {
(void)({ const Value t29501 = p_17090; ({ const Value t29502[] = {listed({listed({Value(((a2_17092 + 0.1) + (e_17100 * 0.062))), Value(0.515)}), listed({Value(((a2_17092 + 0.1) + (e_17100 * 0.062))), Value(0.685)})}), TX(1698), Value(0.009)}; invoke(t29501, NM(183), SITE(19241), t29502, uint32_t(3)); }); });
} }
(void)({ const Value t29503 = p_17090; ({ const Value t29504[] = {Value((a2_17092 + 0.12)), Value(0.7), Value(0.42), Value(0.03), TX(1636)}; invoke(t29503, NM(126), SITE(19242), t29504, uint32_t(5)); }); });
(void)({ const Value t29505 = p_17090; ({ const Value t29506[] = {glue({TX(1643), Value((a2_17092 + 0.14)), TX(1699), Value((a2_17092 + 0.12)), TX(1700), Value((a2_17092 + 0.3)), TX(1701), Value((a2_17092 + 0.56)), TX(1702), Value((a2_17092 + 0.58)), TX(1703)}), TX(1628), G.INK4_1561, Value(0.012)}; invoke(t29505, NM(217), SITE(19243), t29506, uint32_t(4)); }); });
(void)({ const Value t29507 = p_17090; ({ const Value t29508[] = {glue({TX(1643), Value((a2_17092 + 0.16)), TX(1704), Value((a2_17092 + 0.16)), TX(1705), Value((a2_17092 + 0.3)), TX(1706)}), Value(0.0), TX(1707), Value(0.012)}; invoke(t29507, NM(217), SITE(19244), t29508, uint32_t(4)); }); });
(void)({ const Value t29509 = p_17090; ({ const Value t29510[] = {Value((a2_17092 + 0.545)), Value(0.75), Value(0.035), Value(0.2), TX(1635)}; invoke(t29509, NM(126), SITE(19245), t29510, uint32_t(5)); }); });
for (Walk t29511(listed({Value(0.795), Value(0.855), Value(0.915)})); t29511.next();) { Value y_17101 = t29511.now();
(void)({ const Value t29512 = p_17090; ({ const Value t29513[] = {Value((a2_17092 + 0.562)), y_17101, Value(0.021), TX(1661), G.INK4_1561, Value(0.003)}; invoke(t29512, NM(112), SITE(19246), t29513, uint32_t(6)); }); });
}
(void)({ const Value t29514 = p_17090; ({ const Value t29515[] = {listed({listed({Value((a2_17092 + 0.54)), Value(0.752)}), listed({Value((a2_17092 + 0.67)), Value(0.752)}), listed({Value((a2_17092 + 0.585)), Value(0.79)})}), TX(1708), TX(1709), Value(0.004)}; invoke(t29514, NM(221), SITE(19247), t29515, uint32_t(4)); }); });
for (Walk t29516(listed({listed({Value(0.57), Value(0.765)}), listed({Value(0.6), Value(0.762)}), listed({Value(0.585), Value(0.776)}), listed({Value(0.63), Value(0.757)})})); t29516.next();) { const Value t29517 = listOf(t29516.now()); Value x_17102 = element(t29517, 0.0); Value y_17103 = element(t29517, 1.0);
(void)({ const Value t29518 = p_17090; ({ const Value t29519[] = {add(Value(a2_17092), x_17102), y_17103, Value(0.003), TX(1709), Value(0.0)}; invoke(t29518, NM(112), SITE(19248), t29519, uint32_t(5)); }); });
}
double b_17095 = 0.385;
(void)({ const Value t29520 = p_17090; ({ const Value t29521[] = {Value((b_17095 - 0.02)), Value(0.13), Value(0.07), Value(0.5), TX(1710), G.INK4_1561, Value(0.035)}; invoke(t29520, NM(126), SITE(19249), t29521, uint32_t(7)); }); });
{ double y_17104 = 0.16;
for (; (y_17104 < 0.61); (void)(y_17104 = (y_17104 + 0.03))) {
(void)({ const Value t29523 = p_17090; ({ const Value t29524[] = {listed({listed({Value((b_17095 - 0.018)), Value(({ double t29525 = y_17104; (t29525 + (truthy(on13_17094) ? Jmod((num(t_17093) * 3.0), 0.03) : 0.0)); }))}), listed({Value((b_17095 + 0.048)), Value(({ double t29526 = y_17104; (t29526 + (truthy(on13_17094) ? Jmod((num(t_17093) * 3.0), 0.03) : 0.0)); }))})}), TX(1711), Value(0.007)}; invoke(t29523, NM(183), SITE(19250), t29524, uint32_t(3)); }); });
} }
for (Walk t29527(listed({listed({Value(0.17), Value(0.08)}), listed({Value(0.6), Value(0.06)})})); t29527.next();) { const Value t29528 = listOf(t29527.now()); Value y_17105 = element(t29528, 0.0); Value r_17106 = element(t29528, 1.0);
(void)({ const Value t29529 = p_17090; ({ const Value t29530[] = {Value((b_17095 - 0.03)), Value((num(y_17105) - num(r_17106))), Value(0.09), Value((num(r_17106) * 2.0)), TX(1661), G.INK4_1561, Value(0.015)}; invoke(t29529, NM(126), SITE(19251), t29530, uint32_t(7)); }); });
}
if (!equal(get(s2_17091, NM(1276), SITE(19252)), Value(0.0))) {
(void)({ const Value t29531 = p_17090; ({ const Value t29532[] = {Value((b_17095 + 0.03)), Value(0.42), Value(function(w1785, "", 1, {}, 2))}; invoke(t29531, NM(431), SITE(19253), t29532, uint32_t(3)); }); });
}
(void)({ const Value t29533 = p_17090; ({ const Value t29534[] = {Value((a2_17092 + 0.03)), Value(0.262), Value(0.58), Value(0.009), TX(1676), Value(0.0)}; invoke(t29533, NM(126), SITE(19254), t29534, uint32_t(6)); }); });
Value R3_17096 = ({ const Value t29535[] = {Value(8.0)}; call(G.rng_1562, undefined, t29535, uint32_t(1)); });
{ double n3_17109 = 0.0;
for (; (n3_17109 < 12.0); (n3_17109 = (n3_17109 + 1.0))) {
{
double x_17110 = ((a2_17092 + 0.06) + (num(call(R3_17096, undefined, nullptr, uint32_t(0))) * 0.5)); double y_17111 = (0.275 + (num(call(R3_17096, undefined, nullptr, uint32_t(0))) * 0.025));
(void)({ const Value t29537 = p_17090; ({ const Value t29538[] = {listed({listed({Value(x_17110), Value(y_17111)}), listed({Value(((x_17110 + 0.02) + (num(call(R3_17096, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_17111 + ((num(call(R3_17096, undefined, nullptr, uint32_t(0))) - 0.5) * 0.014)))})}), TX(1712), Value(0.0025)}; invoke(t29537, NM(183), SITE(19255), t29538, uint32_t(3)); }); });
}
} }
(void)({ const Value t29539[] = {p_17090, listed({listed({Value(0.17), Value(0.14)}), listed({Value(0.22), Value(0.14)}), listed({Value(0.27), Value(0.14)}), listed({Value(0.32), Value(0.14)})}), Value(0.014)}; call(G.bolts_1569, undefined, t29539, uint32_t(3)); });
(void)({ const Value t29540 = p_17090; ({ const Value t29541[] = {Value((-0.12)), Value(0.115), Value(0.19), Value(0.062), TX(1665), Value(0.0), Value(0.008)}; invoke(t29540, NM(126), SITE(19256), t29541, uint32_t(7)); }); });
(void)({ const Value t29542 = p_17090; ({ const Value t29543[] = {TX(1713), Value(0.0), TX(1665), Value(0.007)}; invoke(t29542, NM(217), SITE(19257), t29543, uint32_t(4)); }); });
if ((({ Value t29544 = get(p_17090, NM(135), SITE(19258)); (num(t29544) * num(get(G.Pen2_1496, NM(108), SITE(19259)))); }) > 190.0)) {
(void)({ const Value t29545 = p_17090; ({ const Value t29546[] = {TX(1714), Value((-0.025)), Value(0.132), Value(0.034), TX(1668), TX(11), Value(600.0)}; invoke(t29545, NM(122), SITE(19260), t29546, uint32_t(7)); }); });
}
return undefined;
}
Value w1784(const Call& c) { (void)c;  return Value(f1784(c[0], c[1])); }
// function 52350
Value w1796(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17153 = c.fn->held_()[0];  Value X_17182 = c[0]; 
return Value((0.5 + (0.3 * num(({ const Value t29920[] = {sd_17153, Value(1013.0), Value((num(X_17182) / 7.0))}; call(G.noise_227, undefined, t29920, uint32_t(3)); })))));
}
// function 52456
Value w1810(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17153 = c.fn->held_()[0]; const Value m3_17143 = c.fn->held_()[1]; const Value lit6_17270 = c.fn->held_()[2]; const Value dip2_17155 = c.fn->held_()[3]; const Value c2_17132 = c.fn->held_()[4]; const Value PX_17136 = c.fn->held_()[5]; const Value z_17142 = c.fn->held_()[6]; const Value PY_17137 = c.fn->held_()[7]; const Value world_17138 = c.fn->held_()[8];  Value X_17271 = c[0]; Value t_17272 = c[1]; Value i_17273 = c[2]; 
Value u_17274 = ({ const Value t29973[] = {sd_17153, Value(1022.0), i_17273}; call(G.hash_226, undefined, t29973, uint32_t(3)); }); Value g_17275 = ({ const Value t29974[] = {sd_17153, Value(1023.0), i_17273}; call(G.hash_226, undefined, t29974, uint32_t(3)); }); double l_17276 = (0.7 + (1.9 * num(g_17275))); const Value t29975 = listOf(f1808(X_17271, Value((num(t_17272) * (0.25 + (0.65 * num(u_17274))))), PX_17136, z_17142, m3_17143, PY_17137, world_17138)); Value x_17277 = element(t29975, 0.0); Value y_17278 = element(t29975, 1.0); double wd_17279 = ({ double t29976 = ((0.05 + (0.16 * num(u_17274))) * num(m3_17143)); (t29976 * (truthy(lit6_17270) ? (-0.8) : 1.0)); }); double lean5_17280 = ((({ double t29977 = (-num(dip2_17155)); (t29977 + ((num(g_17275) - 0.5) * 0.35)); }) * l_17276) * num(m3_17143));
(void)({ const Value t29978 = c2_17132; ({ const Value t29979[] = {x_17277, y_17278}; invoke(t29978, NM(166), SITE(19449), t29979, uint32_t(2)); }); });
(void)({ const Value t29980 = c2_17132; ({ const Value t29981[] = {add(add(x_17277, Value(wd_17279)), Value((lean5_17280 * 0.4))), add(y_17278, Value(((l_17276 * 0.42) * num(m3_17143))))}; invoke(t29980, NM(165), SITE(19450), t29981, uint32_t(2)); }); });
(void)({ const Value t29982 = c2_17132; ({ const Value t29983[] = {add(x_17277, Value(lean5_17280)), add(y_17278, Value((l_17276 * num(m3_17143))))}; invoke(t29982, NM(165), SITE(19451), t29983, uint32_t(2)); }); });
(void)({ const Value t29984 = c2_17132; ({ const Value t29985[] = {add(x_17277, Value((lean5_17280 * 0.4))), add(y_17278, Value(((l_17276 * 0.45) * num(m3_17143))))}; invoke(t29984, NM(165), SITE(19452), t29985, uint32_t(2)); }); });
(void)({ const Value t29986 = c2_17132; invoke(t29986, NM(164), SITE(19453), nullptr, uint32_t(0)); });
return undefined;
}
// dust2 57459
Value f2106(Value X_19927, Value H6_19928, Value z_19929, Value dir_19930, Value n3_19931, Value long5_19932, Value tall2_19933, Value a0_19934, Value fast_19935, Box* f3_18594, Box* dz_18586, Box* time_18588, Box* c2_18573, Box* PX_18609, Box* PY_18610, Box* tone3_18672, Box* L3_18630, Box* here3_18601, Box* carX_18604, Box* s2_18596, Box* yh_18606, Box* H0_18603, Box* ground5_18665, Box* airy2_18670, Value st4_18576) { Globals& G = *now_; if (missing(fast_19935)) fast_19935 = Value(5.0); 
double m3_19936 = (num(f3_18594->v) / num(add(z_19929, dz_18586->v)));
{ double j_19937 = 0.0;
for (; less(Value(j_19937), n3_19931, 0); (j_19937 = (j_19937 + 1.0))) {
{
double go4_19938 = ({ double t36438 = ((num(time_18588->v) * num(fast_19935)) / num(long5_19932)); (t36438 + (j_19937 / num(n3_19931))); }); Value a2_19939 = ({ Value t36441 = ({ const Value t36439[] = {Value(go4_19938)}; call(G.frac__1754, undefined, t36439, uint32_t(1)); }); add(t36441, Value((((num(({ const Value t36440[] = {Value(j_19937), Value(78.0), Value(std::floor(go4_19938))}; call(G.hash_226, undefined, t36440, uint32_t(3)); })) - 0.5) * 0.8) / num(n3_19931)))); });
if ((less(a2_19939, Value(0.0), 0) || less(a2_19939, Value(1.0), 1))) {
continue;
}
double X13_19940 = (num(X_19927) - ((num(dir_19930) * num(a2_19939)) * num(long5_19932)));
double r_19941 = (({ double t36443 = Jmin(0.9, (0.12 + (num(tall2_19933) * 0.5))); (t36443 + ({ double t36442 = (num(tall2_19933) * 0.7); (t36442 * Jpow(num(a2_19939), 0.7)); })); }) * m3_19936);
for (Walk t36444(listed({Value(0.0), Value(1.0), Value(2.0)})); t36444.next();) { Value e_19942 = t36444.now();
(void)({ Value t36455 = c2_18573->v; double t36456 = ({ Value t36445 = f2216(Value(X13_19940), z_19929, carX_18604, s2_18596, f3_18594, dz_18586); (num(t36445) - (((((num(dir_19930) * num(e_19942)) * num(long5_19932)) / num(n3_19931)) / 3.0) * m3_19936)); }); double t36457 = ({ double t36449 = f2217(({ const Value t36446[] = {Value(X13_19940)}; call(H6_19928, undefined, t36446, uint32_t(1)); }), z_19929, yh_18606, H0_18603, f3_18594, dz_18586); (t36449 - Jmax((r_19941 * 0.72), ((0.35 + ({ double t36448 = (num(a2_19939) * num(tall2_19933)); (t36448 * (0.55 + (0.5 * num(({ const Value t36447[] = {Value(j_19937), e_19942, Value(77.0)}; call(G.hash_226, undefined, t36447, uint32_t(3)); }))))); })) * m3_19936))); }); double t36458 = (r_19941 * (1.0 - (0.14 * num(e_19942)))); Value t36459 = ({ const Value t36450[] = {f2236(z_19929, undefined, ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601), ({ const Value t36451[] = {get(L3_18630->v, NM(274), SITE(23367)), G.WARM8_1701, Value(0.15)}; call(G.mixc2_1629, undefined, t36451, uint32_t(3)); }), Value(0.55)}; call(G.mixc2_1629, undefined, t36450, uint32_t(3)); }); double t36460 = ({ double t36454 = ({ double t36453 = ({ double t36452 = (num(a0_19934) * 0.85); (t36452 * (1.0 - num(a2_19939))); }); (t36453 * Jmin(1.0, (num(a2_19939) * 14.0))); }); (t36454 * (1.0 - num(get(here3_18601->v, NM(488), SITE(23368))))); }); f66(t36455, Value(t36456), Value(t36457), t36458, t36459, Value(t36460), add(Value(j_19937), e_19942)); });
}
}
} }
return undefined;
}
Value w2106(const Call& c) { (void)c; Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value st4_18576 = c.fn->held_()[15]; return Value(f2106(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], f3_18594, dz_18586, time_18588, c2_18573, PX_18609, PY_18610, tone3_18672, L3_18630, here3_18601, carX_18604, s2_18596, yh_18606, H0_18603, ground5_18665, airy2_18670, st4_18576)); }
// function 58918
Value w2213(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_18575 = c.fn->held_()[1]; const Value q2_20504 = c.fn->held_()[2]; const Value A4_20654 = c.fn->held_()[3]; const Value B13_20655 = c.fn->held_()[4]; Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double z_20521 = num(c.fn->held_()[6]); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_20522 = num(c.fn->held_()[8]); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[14].b);  Value X_20683 = c[0]; Value i_20684 = c[1]; 
return ({ const Value t38502 = c2_18573->v; const Value t38503 = element(t38502, (truthy(i_20684) ? TX(102) : TX(103))); ({ Arr* t38504 = array(1); spread(t38504, f2211(X_20683, Value(f2210(X_20683, world_18575, q2_20504, A4_20654, B13_20655)), PX_18609, z_20521, PY_18610, m3_20522, carX_18604, s2_18596, f3_18594, dz_18586, world_18575, yh_18606, H0_18603)); const Value t38504r = call(t38503, t38502, t38504->a, uint32_t(t38504->n)); keep(t38504); t38504r; }); });
}
// function 55551
Value w2273(const Call& c) { (void)c;   Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* eye4_18602 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_20900 = c[0]; 
return ({ const Value t38792 = land_18591->v; ({ const Value t38793[] = {i_20900, eye4_18602->v}; invoke(t38792, NM(1493), SITE(24752), t38793, uint32_t(2)); }); });
}
// back5 57588
Value f2300(Value z_21040, Value up6_21041, double M7_18709, Box* c2_18573, Box* PX_18609, Box* X02_18707, double dX_18706, Box* PY_18610, Value P14_18710, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603) { if (missing(up6_21041)) up6_21041 = Value(0.0); 
{ double i_21042 = M7_18709;
for (; (i_21042 >= 0.0); (i_21042 = (i_21042 - 1.0))) {
{
Value q2_21043 = f2298(i_21042, z_21040);
(void)({ const Value t38895 = c2_18573->v; ({ const Value t38896[] = {f2216(add(X02_18707->v, Value((i_21042 * dX_18706))), q2_21043, carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(add(element(P14_18710, i_21042), up6_21041), q2_21043, yh_18606, H0_18603, f3_18594, dz_18586))}; invoke(t38895, NM(165), SITE(24805), t38896, uint32_t(2)); }); });
}
} }
return undefined;
}
Value w2300(const Call& c) { (void)c; const double M7_18709 = num(c.fn->held_()[0]); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double dX_18706 = num(c.fn->held_()[4]); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P14_18710 = c.fn->held_()[6]; Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2300(c[0], c[1], M7_18709, c2_18573, PX_18609, X02_18707, dX_18706, PY_18610, P14_18710, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603)); }
// edge5 59091
Value f2340(Value p_21289, Value x_21233, Value w_21235) { Globals& G = *now_; 
return ({ const Value t39325[] = {Value((({ double t39326 = (num(p_21289) - num(x_21233)); Jmin(t39326, (num(add(x_21233, w_21235)) - num(p_21289))); }) / 18.0)), Value(0.0), Value(1.0)}; call(G.clamp4_222, undefined, t39325, uint32_t(3)); });
}
// function 62615
Value w2436(const Call& c) { (void)c;   const Value c2_21801 = c.fn->held_()[0];  Value p_21826 = c[0]; Value i_21827 = c[1]; 
return ({ const Value t40372 = c2_21801; const Value t40373 = element(t40372, (truthy(i_21827) ? TX(102) : TX(103))); ({ const Value t40374[] = {element(p_21826, 0.0), element(p_21826, 1.0)}; call(t40373, t40372, t40374, uint32_t(2)); }); });
}
// pick 72168
Value w2668(const Call& c) { (void)c;   const Value r_23487 = c.fn->held_()[0]; const double i_23480 = num(c.fn->held_()[1]);  Value l_23502 = c[0]; Value n3_23503 = c[1]; 
return element(l_23502, double(i32(({ Value t43990 = f2666(n3_23503, i_23480); (num(t43990) * num(lengthOf(l_23502, SITE(28070)))); })) | i32(0.0)));
}
// r 73515
Value f2746(double n3_24059, Value sd_24000, Value q2_24053, Box* e_24054) { Globals& G = *now_; 
return ({ const Value t45098[] = {sd_24000, Value((1930.0 + n3_24059)), element(q2_24053, 3.0), e_24054->v}; call(G.hash_226, undefined, t45098, uint32_t(4)); });
}
// tar 73633
Value f2762(Value K_24166) { Globals& G = *now_; 
const Value t45297 = K_24166; needObject(t45297); Value c2_24167 = get(t45297, NM(128), SITE(28875)); Value L3_24168 = get(t45297, NM(171), SITE(28876)); Value css12_24169 = get(t45297, NM(233), SITE(28877)); Value mixc16_24170 = get(t45297, NM(234), SITE(28878)); Value world_24171 = get(t45297, NM(119), SITE(28879)); Value PX_24172 = get(t45297, NM(296), SITE(28880)); Value PY_24173 = get(t45297, NM(297), SITE(28881)); Value X02_24174 = get(t45297, NM(117), SITE(28882)); Value X12_24175 = get(t45297, NM(118), SITE(28883)); Value FARS2_24176 = get(t45297, NM(1473), SITE(28884)); Value f3_24177 = get(t45297, NM(181), SITE(28885)); Value dz_24178 = get(t45297, NM(285), SITE(28886)); Value here3_24179 = get(t45297, NM(120), SITE(28887)); Value sd_24180 = get(world_24171, NM(106), SITE(28888));
if (truthy(get(here3_24179, NM(453), SITE(28889)))) {
return undefined;
}
Value b0_24182 = f2763(get(K_24166, NM(77), SITE(28890)), world_24171);
if (less(b0_24182, Value(0.05), 0)) {
return undefined;
}
Value fast_24183 = ({ const Value t45298[] = {Value((num(get(K_24166, NM(370), SITE(28891))) / 1.3))}; call(G.clamp4_222, undefined, t45298, uint32_t(1)); }); double calm2_24184 = (1.0 - (0.8 * num(fast_24183))); double sm_24185 = (num(get(K_24166, NM(370), SITE(28892))) * 0.45); Value wet7_24187 = get(here3_24179, NM(488), SITE(28893));
if (less(b0_24182, Value(0.25), 1)) {
for (Walk t45299(listed({listed({add(FARS2_24176, Value(0.15)), Value(1.0), Value(0.55)}), listed({Value(28.35), Value((-1.0)), Value(0.42)})})); t45299.next();) { const Value t45300 = listOf(t45299.now()); Value z_24194 = element(t45300, 0.0); Value dir_24195 = element(t45300, 1.0); Value w_24196 = element(t45300, 2.0);
{
if (less(FARS2_24176, Value(40.0), 1)) {
break;
}
Value a2_24197 = Value(array()); double n0_24198 = std::floor((num(X02_24174) / 1.1)); double n1_24199 = std::ceil((num(X12_24175) / 1.1));
(void)({ const Value t45301 = c2_24167; invoke(t45301, NM(159), SITE(28894), nullptr, uint32_t(0)); });
{ double i_24200 = n0_24198;
for (; (i_24200 <= n1_24199); (i_24200 = (i_24200 + 1.0))) {
{
double X_24201 = (i_24200 * 1.1); double q2_24202 = (Jmax(0.0, ({ double t45306 = (num(w_24196) * num(f2763(Value(X_24201), world_24171))); (t45306 * ({ double t45305 = ((1.1 * num(({ const Value t45303[] = {sd_24180, Value(1320.0), Value(((X_24201 / 6.0) + (num(dir_24195) * 40.0)))}; call(G.noise_227, undefined, t45303, uint32_t(3)); }))) + 0.5); (t45305 + ((0.7 * num(({ const Value t45304[] = {sd_24180, Value(1321.0), Value((X_24201 / 1.7))}; call(G.noise_227, undefined, t45304, uint32_t(3)); }))) * calm2_24184)); })); })) * 1.7); double zz_24203 = (num(z_24194) - (num(dir_24195) * q2_24202));
(void)({ const Value t45307 = c2_24167; const Value t45308 = element(t45307, ((i_24200 > n0_24198) ? TX(102) : TX(103))); ({ const Value t45309[] = {({ const Value t45310[] = {Value(X_24201), Value(zz_24203)}; call(PX_24172, undefined, t45310, uint32_t(2)); }), ({ const Value t45311[] = {f2765(Value(X_24201), world_24171), Value(zz_24203)}; call(PY_24173, undefined, t45311, uint32_t(2)); })}; call(t45308, t45307, t45309, uint32_t(2)); }); });
(void)({ const Value t45312 = a2_24197; ({ const Value t45313[] = {Value(X_24201)}; invoke(t45312, NM(2), SITE(28895), t45313, uint32_t(1)); }); });
}
} }
for (Walk t45314(({ const Value t45315 = a2_24197; invoke(t45315, NM(201), SITE(28896), nullptr, uint32_t(0)); })); t45314.next();) { Value X_24204 = t45314.now();
(void)({ const Value t45316 = c2_24167; ({ const Value t45317[] = {({ const Value t45318[] = {X_24204, add(z_24194, Value((num(dir_24195) * 0.5)))}; call(PX_24172, undefined, t45318, uint32_t(2)); }), ({ const Value t45319[] = {f2765(X_24204, world_24171), add(z_24194, Value((num(dir_24195) * 0.5)))}; call(PY_24173, undefined, t45319, uint32_t(2)); })}; invoke(t45316, NM(165), SITE(28897), t45317, uint32_t(2)); }); });
}
(void)({ const Value t45320 = c2_24167; invoke(t45320, NM(164), SITE(28898), nullptr, uint32_t(0)); });
(void)({ const Value t45328 = ({ const Value t45321[] = {({ const Value t45322[] = {({ const Value t45323 = K_24166; ({ const Value t45324[] = {({ const Value t45325 = L3_24168; ({ const Value t45326[] = {({ const Value t45327[] = {G.RUST3_2276, listed({Value(84.0), Value(54.0), Value(42.0)}), Value((0.6 * num(wet7_24187)))}; call(mixc16_24170, undefined, t45327, uint32_t(3)); })}; invoke(t45325, NM(267), SITE(28899), t45326, uint32_t(1)); }); })}; invoke(t45323, NM(281), SITE(28900), t45324, uint32_t(1)); }); }), get(K_24166, NM(364), SITE(28901)), Value(0.25)}; call(mixc16_24170, undefined, t45322, uint32_t(3)); })}; call(css12_24169, undefined, t45321, uint32_t(1)); }); set(c2_24167, NM(25), t45328, SITE(28902)); t45328; });
(void)({ const Value t45329 = c2_24167; invoke(t45329, NM(161), SITE(28903), nullptr, uint32_t(0)); });
if ((calm2_24184 > 0.4)) {
{
(void)({ const Value t45331 = ({ const Value t45330[] = {G.BLACK11_2233, Value((0.3 * calm2_24184))}; call(css12_24169, undefined, t45330, uint32_t(2)); }); set(c2_24167, NM(158), t45331, SITE(28904)); t45331; });
(void)({ const double t45332 = 0.7; set(c2_24167, NM(162), Value(t45332), SITE(28905)); t45332; });
(void)({ const Value t45333 = c2_24167; invoke(t45333, NM(163), SITE(28906), nullptr, uint32_t(0)); });
}
}
}
}
}
Value full_24188 = ({ const Value t45334[] = {Value(Jmax(num(wet7_24187), ({ double t45336 = (0.35 * (less(({ const Value t45335[] = {sd_24180, Value(1340.0), Value((num(get(K_24166, NM(77), SITE(28907))) / 9000.0))}; call(G.noise_227, undefined, t45335, uint32_t(3)); }), Value(0.1), 1) ? 1.0 : 0.0)); (t45336 * (less(f2763(get(K_24166, NM(77), SITE(28908)), world_24171), Value(0.8), 1) ? 1.0 : 0.0)); }))), Value(0.12), Value(0.5)}; call(G.ease_225, undefined, t45334, uint32_t(3)); }); Value holes2_24189 = ({ const Value t45337[] = {world_24171, Value((num(X02_24174) - 2.0)), add(X12_24175, Value(2.0))}; call(G.holesOf_1360, undefined, t45337, uint32_t(3)); });

if (truthy(lengthOf(holes2_24189, SITE(28909)))) {
{
(void)f2766(1.25, 0.0, (0.3 * num(wet7_24187)), c2_24167, holes2_24189, f3_24177, dz_24178, PX_24172, PY_24173, sm_24185, world_24171);
(void)({ const Value t45343 = ({ const Value t45338[] = {({ const Value t45339[] = {({ const Value t45340 = L3_24168; ({ const Value t45341[] = {({ const Value t45342[] = {G.RUST3_2276, listed({Value(96.0), Value(82.0), Value(66.0)}), Value(0.5)}; call(mixc16_24170, undefined, t45342, uint32_t(3)); })}; invoke(t45340, NM(267), SITE(28910), t45341, uint32_t(1)); }); }), get(L3_24168, NM(78), SITE(28911)), Value(0.3)}; call(mixc16_24170, undefined, t45339, uint32_t(3)); }), Value(((0.8 * calm2_24184) + 0.1))}; call(css12_24169, undefined, t45338, uint32_t(2)); }); set(c2_24167, NM(25), t45343, SITE(28912)); t45343; });
(void)({ const Value t45344 = c2_24167; invoke(t45344, NM(161), SITE(28913), nullptr, uint32_t(0)); });
(void)f2766(1.0, 0.0, (0.3 * num(wet7_24187)), c2_24167, holes2_24189, f3_24177, dz_24178, PX_24172, PY_24173, sm_24185, world_24171);
(void)({ const Value t45346 = ({ const Value t45345[] = {G.BLACK11_2233, Value(((0.55 * calm2_24184) + 0.1))}; call(css12_24169, undefined, t45345, uint32_t(2)); }); set(c2_24167, NM(25), t45346, SITE(28914)); t45346; });
(void)({ const Value t45347 = c2_24167; invoke(t45347, NM(161), SITE(28915), nullptr, uint32_t(0)); });
if (less(full_24188, Value(0.02), 1)) {
{
(void)f2766(0.92, 0.3, (0.3 * num(wet7_24187)), c2_24167, holes2_24189, f3_24177, dz_24178, PX_24172, PY_24173, sm_24185, world_24171);
(void)({ const Value t45348 = c2_24167; invoke(t45348, NM(31), SITE(28916), nullptr, uint32_t(0)); });
(void)({ const Value t45349 = full_24188; set(c2_24167, NM(45), t45349, SITE(28917)); t45349; });
(void)({ const Value t45351 = ({ const Value t45350[] = {K_24166}; call(G.sheen_2270, undefined, t45350, uint32_t(1)); }); set(c2_24167, NM(25), t45351, SITE(28918)); t45351; });
(void)({ const Value t45352 = c2_24167; invoke(t45352, NM(161), SITE(28919), nullptr, uint32_t(0)); });
(void)({ const Value t45353 = c2_24167; invoke(t45353, NM(38), SITE(28920), nullptr, uint32_t(0)); });
if ((less(get(here3_24179, NM(103), SITE(28921)), Value(0.1), 1) && (calm2_24184 > 0.4))) {
{
(void)({ const Value t45354 = c2_24167; invoke(t45354, NM(159), SITE(28922), nullptr, uint32_t(0)); });
for (Walk t45355(holes2_24189); t45355.next();) { const Value t45356 = listOf(t45355.now()); Value X_24215 = element(t45356, 0.0); Value z_24216 = element(t45356, 1.0); Value r_24217 = element(t45356, 2.0);
{
double m3_24218 = (num(f3_24177) / num(add(z_24216, dz_24178))); const Value t45358 = listOf(({ Value t45357 = get(K_24166, NM(123), SITE(28923)); f59(t45357, Value(1.6), Value(0.0), Value((num(X_24215) * 9.0))); })); Value t_24219 = element(t45358, 0.0); Value q2_24220 = element(t45358, 1.0); Value x_24221 = ({ const Value t45359[] = {add(X_24215, Value(((num(({ const Value t45360[] = {Value(1.0)}; call(q2_24220, undefined, t45360, uint32_t(1)); })) - 0.5) * num(r_24217)))), z_24216}; call(PX_24172, undefined, t45359, uint32_t(2)); }); Value y_24222 = ({ const Value t45361[] = {f2765(X_24215, world_24171), z_24216}; call(PY_24173, undefined, t45361, uint32_t(2)); });
(void)({ const Value t45362 = c2_24167; ({ const Value t45363[] = {add(x_24221, Value((((num(r_24217) * m3_24218) * num(t_24219)) * 0.6))), y_24222}; invoke(t45362, NM(166), SITE(28924), t45363, uint32_t(2)); }); });
(void)({ const Value t45364 = c2_24167; ({ const Value t45365[] = {x_24221, y_24222, Value((((num(r_24217) * m3_24218) * num(t_24219)) * 0.6)), Value((((num(r_24217) * m3_24218) * num(t_24219)) * 0.12)), Value(0.0), Value(0.0), Value(G.TAU39_2230)}; invoke(t45364, NM(160), SITE(28925), t45365, uint32_t(7)); }); });
}
}
(void)({ const Value t45368 = ({ const Value t45366[] = {({ const Value t45367[] = {get(L3_24168, NM(48), SITE(28926)), G.WHITE12_2231, Value(0.4)}; call(mixc16_24170, undefined, t45367, uint32_t(3)); }), Value(0.5)}; call(css12_24169, undefined, t45366, uint32_t(2)); }); set(c2_24167, NM(158), t45368, SITE(28927)); t45368; });
(void)({ const double t45369 = 0.7; set(c2_24167, NM(162), Value(t45369), SITE(28928)); t45369; });
(void)({ const Value t45370 = c2_24167; invoke(t45370, NM(163), SITE(28929), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if ((less(full_24188, Value(0.15), 1) && (std::fabs(num(get(K_24166, NM(167), SITE(28930)))) > 3.0))) {
for (Walk t45371(holes2_24189); t45371.next();) { const Value t45372 = listOf(t45371.now()); Value X_24223 = element(t45372, 0.0); Value z_24224 = element(t45372, 1.0); Value r_24225 = element(t45372, 2.0);
{
double u_24226 = (({ double t45373 = (num(get(K_24166, NM(846), SITE(28931))) - num(X_24223)); (t45373 / Jmax(4.0, num(get(K_24166, NM(167), SITE(28932))))); }) + 0.04);
if ((((std::fabs(({ double t45375 = (num(z_24224) - 30.0); (t45375 - num(({ const Value t45374 = get(get(K_24166, NM(121), SITE(28933)), NM(854), SITE(28934)); truthy(t45374) ? t45374 : Value(0.0); }))); })) > 1.3) || (u_24226 < 0.0)) || (u_24226 > 0.42))) {
continue;
}
double m3_24227 = (num(f3_24177) / num(add(z_24224, dz_24178))); Value x_24228 = ({ const Value t45376[] = {X_24223, z_24224}; call(PX_24172, undefined, t45376, uint32_t(2)); }); Value y_24229 = ({ const Value t45377[] = {f2765(X_24223, world_24171), z_24224}; call(PY_24173, undefined, t45377, uint32_t(2)); }); Value P14_24230 = ({ const Value t45378[] = {K_24166, x_24228, y_24229, Value(m3_24227), TX(2)}; call(G.pen5_2241, undefined, t45378, uint32_t(5)); });
(void)({ const Value t45379 = c2_24167; invoke(t45379, NM(159), SITE(28935), nullptr, uint32_t(0)); });
{ double q2_24231 = 0.0;
for (; (q2_24231 < 16.0); (q2_24231 = (q2_24231 + 1.0))) {
{
double a2_24232 = ((-0.95) + (1.9 * num(({ const Value t45381[] = {Value(q2_24231), Value(double(i32(num(X_24223)) | i32(0.0)))}; call(G.hash_226, undefined, t45381, uint32_t(2)); })))); double sp_24233 = ({ double t45384 = (2.0 + (3.4 * num(({ const Value t45382[] = {Value(q2_24231), Value(double(i32(num(X_24223)) | i32(0.0))), Value(1.0)}; call(G.hash_226, undefined, t45382, uint32_t(3)); })))); (t45384 * num(({ const Value t45383[] = {Value((num(get(K_24166, NM(167), SITE(28936))) / 16.0)), Value(0.5), Value(1.4)}; call(G.clamp4_222, undefined, t45383, uint32_t(3)); }))); }); double px3_24234 = ((((std::sin(a2_24232) * sp_24233) * u_24226) * 1.6) + (num(r_24225) * a2_24232)); double py2_24235 = (((std::cos(a2_24232) * sp_24233) * u_24226) - ((4.9 * u_24226) * u_24226));
if ((py2_24235 > 0.0)) {
(void)({ const Value t45385 = c2_24167; ({ const Value t45386[] = {({ const Value t45387 = P14_24230; ({ const Value t45388[] = {Value(px3_24234)}; invoke(t45387, NM(83), SITE(28937), t45388, uint32_t(1)); }); }), ({ const Value t45389 = P14_24230; ({ const Value t45390[] = {Value(py2_24235)}; invoke(t45389, NM(241), SITE(28938), t45390, uint32_t(1)); }); }), Value(1.6), Value(1.6)}; invoke(t45385, NM(214), SITE(28939), t45386, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t45394 = ({ const Value t45391[] = {({ const Value t45392[] = {get(L3_24168, NM(274), SITE(28940)), ({ const Value t45393[] = {get(L3_24168, NM(48), SITE(28941)), G.WHITE12_2231, Value(0.6)}; call(mixc16_24170, undefined, t45393, uint32_t(3)); }), Value(0.5)}; call(mixc16_24170, undefined, t45392, uint32_t(3)); }), Value(0.85)}; call(css12_24169, undefined, t45391, uint32_t(2)); }); set(c2_24167, NM(25), t45394, SITE(28942)); t45394; });
(void)({ const Value t45395 = c2_24167; invoke(t45395, NM(161), SITE(28943), nullptr, uint32_t(0)); });
(void)({ const Value t45396[] = {K_24166, x_24228, Value((num(y_24229) - (0.3 * m3_24227))), Value(((1.0 + (4.0 * u_24226)) * m3_24227)), ({ const Value t45397[] = {get(L3_24168, NM(274), SITE(28944)), G.WHITE12_2231, Value(0.3)}; call(mixc16_24170, undefined, t45397, uint32_t(3)); }), Value(((0.3 * (1.0 - (u_24226 / 0.42))) * num(full_24188)))}; call(G.glow2_2242, undefined, t45396, uint32_t(6)); });
}
}
}
if (((less(b0_24182, Value(0.5), 1) && (calm2_24184 > 0.35)) && less(FARS2_24176, Value(40.0), 0))) {
{
(void)({ const Value t45398 = c2_24167; invoke(t45398, NM(159), SITE(28945), nullptr, uint32_t(0)); });
{ double i_24236 = std::floor((num(X02_24174) / 1.3));
for (; ({ double t45400 = i_24236; (t45400 < (num(X12_24175) / 1.3)); }); (i_24236 = (i_24236 + 1.0))) {
{
if (({ Value t45402 = ({ const Value t45401[] = {sd_24180, Value(1350.0), Value(i_24236)}; call(G.hash_226, undefined, t45401, uint32_t(3)); }); less(t45402, Value((num(f2763(Value((i_24236 * 1.3)), world_24171)) * 0.5)), 1); })) {
continue;
}
double X_24237 = (num(({ double t45404 = i_24236; add(Value(t45404), ({ const Value t45403[] = {sd_24180, Value(1351.0), Value(i_24236)}; call(G.hash_226, undefined, t45403, uint32_t(3)); })); })) * 1.3); double z_24238 = ({ double t45406 = (num(FARS2_24176) - 0.1); (t45406 - (0.7 * num(({ const Value t45405[] = {sd_24180, Value(1352.0), Value(i_24236)}; call(G.hash_226, undefined, t45405, uint32_t(3)); })))); }); double m3_24239 = (num(f3_24177) / num(add(Value(z_24238), dz_24178))); Value x_24240 = ({ const Value t45407[] = {Value(X_24237), Value(z_24238)}; call(PX_24172, undefined, t45407, uint32_t(2)); }); Value y_24241 = ({ const Value t45408[] = {f2765(Value(X_24237), world_24171), Value(z_24238)}; call(PY_24173, undefined, t45408, uint32_t(2)); }); double t_24242 = ((0.12 + (0.4 * num(({ const Value t45409[] = {sd_24180, Value(1353.0), Value(i_24236)}; call(G.hash_226, undefined, t45409, uint32_t(3)); })))) * m3_24239);
{ double e_24243 = (-2.0);
for (; (e_24243 < 3.0); (e_24243 = (e_24243 + 1.0))) {
{
(void)({ const Value t45411 = c2_24167; ({ const Value t45412[] = {x_24240, y_24241}; invoke(t45411, NM(166), SITE(28946), t45412, uint32_t(2)); }); });
(void)({ const Value t45413 = c2_24167; ({ const Value t45414[] = {add(x_24240, Value((e_24243 * 1.2))), Value((num(y_24241) - (t_24242 * 0.7))), ({ Value t45416 = add(x_24240, Value((e_24243 * 2.4))); add(t45416, Value((std::sin(({ double t45415 = (num(get(K_24166, NM(123), SITE(28947))) * 1.4); (t45415 + i_24236); })) * 0.5))); }), Value((num(y_24241) - (t_24242 * (1.0 - (0.1 * std::fabs(e_24243))))))}; invoke(t45413, NM(212), SITE(28948), t45414, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t45421 = ({ const Value t45417[] = {({ const Value t45418[] = {({ const Value t45419 = L3_24168; ({ const Value t45420[] = {listed({Value(118.0), Value(141.0), Value(82.0)})}; invoke(t45419, NM(267), SITE(28949), t45420, uint32_t(1)); }); }), get(L3_24168, NM(78), SITE(28950)), Value(0.1)}; call(mixc16_24170, undefined, t45418, uint32_t(3)); }), Value((0.9 * calm2_24184))}; call(css12_24169, undefined, t45417, uint32_t(2)); }); set(c2_24167, NM(158), t45421, SITE(28951)); t45421; });
(void)({ const double t45422 = 1.0; set(c2_24167, NM(162), Value(t45422), SITE(28952)); t45422; });
(void)({ const Value t45423 = c2_24167; invoke(t45423, NM(163), SITE(28953), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2762(const Call& c) { (void)c;  return Value(f2762(c[0])); }
// robed 78375
Value f2883(Value K_25320, Value X_25321, Value z_25322, Value i_25323, Value dir_25324, Value walk5_25325) { Globals& G = *now_; if (missing(dir_25324)) dir_25324 = Value(1.0); 
double s2_25326 = (equal(walk5_25325, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk5_25325)) * 0.07)); Value q2_25327 = ({ Value t47853 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(96.0), Value(116.0), Value(150.0)}), listed({Value(150.0), Value(104.0), Value(74.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(112.0), Value(84.0), Value(96.0)}), listed({Value(124.0), Value(134.0), Value(104.0)})}); element(t47853, Jmod(double(i32(num(i_25323)) & i32(255.0)), 6.0)); });
(void)({ const Value t47854 = K_25320; ({ const Value t47855[] = {X_25321, z_25322, ({ Obj* t47856 = object(4); copyInto(t47856, ({ const Value t47857 = K_25320; ({ const Value t47858[] = {i_25323}; invoke(t47857, NM(353), SITE(30224), t47858, uint32_t(1)); }); })); t47856->put(NM(114), dir_25324); t47856->put(NM(111), walk5_25325); t47856->put(NM(131), TX(2042)); Value{t47856}; })}; invoke(t47854, NM(125), SITE(30225), t47855, uint32_t(3)); }); });
Value P14_25328 = ({ const Value t47859[] = {K_25320, X_25321, z_25322, dir_25324, listed({listed({Value(((-0.27) - s2_25326)), Value(0.1)}), listed({Value((-0.2)), Value(1.44)}), listed({Value(0.08), Value(1.5)}), listed({Value(0.2), Value(1.4)}), listed({Value((0.27 + s2_25326)), Value(0.1)})}), q2_25327}; call(G.cloth_2375, undefined, t47859, uint32_t(6)); });
if ((!(Jmod(double(i32(num(i_25323)) & i32(255.0)), 3.0) == 1.0) && less(get(P14_25328, NM(235), SITE(30226)), Value(3.0), 1))) {
(void)({ const Value t47860 = P14_25328; ({ const Value t47861[] = {listed({listed({Value((-0.16)), Value(1.52)}), listed({Value((-0.17)), Value(1.74)}), listed({Value(0.0), Value(1.86)}), listed({Value(0.15), Value(1.76)}), listed({Value(0.14), Value(1.66)}), listed({Value((-0.02)), Value(1.62)})}), ({ const Value t47862 = K_25320; ({ const Value t47863[] = {({ const Value t47864 = K_25320; ({ const Value t47865[] = {({ const Value t47866 = get(K_25320, NM(171), SITE(30227)); ({ const Value t47867[] = {(truthy(Jmod(double(i32(num(i_25323)) & i32(255.0)), 2.0)) ? listed({Value(236.0), Value(232.0), Value(220.0)}) : q2_25327)}; invoke(t47866, NM(267), SITE(30228), t47867, uint32_t(1)); }); }), get(get(K_25320, NM(171), SITE(30229)), NM(78), SITE(30230)), Value((0.3 * num(get(get(K_25320, NM(171), SITE(30231)), NM(203), SITE(30232)))))}; invoke(t47864, NM(234), SITE(30233), t47865, uint32_t(3)); }); })}; invoke(t47862, NM(233), SITE(30234), t47863, uint32_t(1)); }); })}; invoke(t47860, NM(245), SITE(30235), t47861, uint32_t(2)); }); });
}
return undefined;
}
// function 88850
Value w3040(const Call& c) { (void)c;     Value v2_26778 = c[0]; 
return Value((num(v2_26778) * 0.7));
}
// falls 89141
Value f3065(Value K_26980, Value Q2_26981, Value X_26982, double z_26983, double w_26984, double H6_26985, Value seed2_26986) { Globals& G = *now_; 
if (truthy(get(K_26980, NM(1595), SITE(32441)))) {
{
(void)({ const Value t51540 = K_26980; ({ const Value t51541[] = {TX(2115), made(SHAPE(469), {X_26982, Value(z_26983), Value(w_26984), Value(H6_26985), seed2_26986})}; invoke(t51540, NM(1595), SITE(32442), t51541, uint32_t(2)); }); });
return undefined;
}
}
const Value t51542 = K_26980; needObject(t51542); Value c2_26987 = get(t51542, NM(128), SITE(32443)); Value time_26988 = get(t51542, NM(123), SITE(32444)); Value f3_26989 = get(t51542, NM(181), SITE(32445)); Value dz_26990 = get(t51542, NM(285), SITE(32446)); double m3_26991 = (num(f3_26989) / num(add(Value(z_26983), dz_26990))); Value x_26992 = ({ const Value t51543 = K_26980; ({ const Value t51544[] = {X_26982, Value(z_26983)}; invoke(t51543, NM(296), SITE(32447), t51544, uint32_t(2)); }); }); Value y02_26993 = ({ const Value t51545 = K_26980; ({ const Value t51546[] = {add(({ const Value t51547 = Q2_26981; ({ const Value t51548[] = {X_26982}; invoke(t51547, NM(364), SITE(32448), t51548, uint32_t(1)); }); }), Value(H6_26985)), Value(z_26983)}; invoke(t51545, NM(297), SITE(32449), t51546, uint32_t(2)); }); }); Value y12_26994 = ({ const Value t51549 = K_26980; ({ const Value t51550[] = {({ const Value t51551 = Q2_26981; ({ const Value t51552[] = {X_26982}; invoke(t51551, NM(364), SITE(32450), t51552, uint32_t(1)); }); }), Value(z_26983)}; invoke(t51549, NM(297), SITE(32451), t51550, uint32_t(2)); }); }); double W8_26995 = (w_26984 * m3_26991);
if ((less(x_26992, Value((num(get(get(K_26980, NM(82), SITE(32452)), NM(7), SITE(32453))) - (W8_26995 * 3.0))), 0) || less(x_26992, add(get(K_26980, NM(300), SITE(32454)), Value((W8_26995 * 3.0))), 1))) {
return undefined;
}
Value col_26996 = ({ const Value t51553 = K_26980; ({ const Value t51554[] = {listed({Value(120.0), Value(160.0), Value(190.0)}), listed({Value(226.0), Value(238.0), Value(244.0)}), Value((0.35 + (0.5 * num(get(get(K_26980, NM(171), SITE(32455)), NM(263), SITE(32456))))))}; invoke(t51553, NM(234), SITE(32457), t51554, uint32_t(3)); }); }); Value g_26997 = ({ const Value t51555 = c2_26987; ({ const Value t51556[] = {Value(0.0), y02_26993, Value(0.0), y12_26994}; invoke(t51555, NM(265), SITE(32458), t51556, uint32_t(4)); }); });
(void)({ const Value t51557 = g_26997; ({ const Value t51558[] = {Value(0.0), ({ const Value t51559 = K_26980; ({ const Value t51560[] = {col_26996, Value(0.85)}; invoke(t51559, NM(233), SITE(32459), t51560, uint32_t(2)); }); })}; invoke(t51557, NM(43), SITE(32460), t51558, uint32_t(2)); }); });
(void)({ const Value t51561 = g_26997; ({ const Value t51562[] = {Value(0.7), ({ const Value t51563 = K_26980; ({ const Value t51564[] = {col_26996, Value(0.55)}; invoke(t51563, NM(233), SITE(32461), t51564, uint32_t(2)); }); })}; invoke(t51561, NM(43), SITE(32462), t51562, uint32_t(2)); }); });
(void)({ const Value t51565 = g_26997; ({ const Value t51566[] = {Value(1.0), ({ const Value t51567 = K_26980; ({ const Value t51568[] = {col_26996, Value(0.25)}; invoke(t51567, NM(233), SITE(32463), t51568, uint32_t(2)); }); })}; invoke(t51565, NM(43), SITE(32464), t51566, uint32_t(2)); }); });
(void)({ const Value t51569 = g_26997; set(c2_26987, NM(25), t51569, SITE(32465)); t51569; });
(void)({ const Value t51570 = c2_26987; invoke(t51570, NM(159), SITE(32466), nullptr, uint32_t(0)); });
(void)({ const Value t51571 = c2_26987; ({ const Value t51572[] = {Value((num(x_26992) - (W8_26995 * 0.4))), y02_26993}; invoke(t51571, NM(166), SITE(32467), t51572, uint32_t(2)); }); });
(void)({ const Value t51573 = c2_26987; ({ const Value t51574[] = {add(x_26992, Value((W8_26995 * 0.4))), y02_26993}; invoke(t51573, NM(165), SITE(32468), t51574, uint32_t(2)); }); });
(void)({ const Value t51575 = c2_26987; ({ const Value t51576[] = {add(x_26992, Value((W8_26995 * 0.62))), y12_26994}; invoke(t51575, NM(165), SITE(32469), t51576, uint32_t(2)); }); });
(void)({ const Value t51577 = c2_26987; ({ const Value t51578[] = {Value((num(x_26992) - (W8_26995 * 0.62))), y12_26994}; invoke(t51577, NM(165), SITE(32470), t51578, uint32_t(2)); }); });
(void)({ const Value t51579 = c2_26987; invoke(t51579, NM(161), SITE(32471), nullptr, uint32_t(0)); });
(void)({ const Value t51580 = c2_26987; invoke(t51580, NM(159), SITE(32472), nullptr, uint32_t(0)); });
{ double i_26998 = 0.0;
for (; (i_26998 < 12.0); (i_26998 = (i_26998 + 1.0))) {
{
const Value t51582 = listOf(f59(time_26988, Value(0.16), Value(i_26998), seed2_26986)); Value u_26999 = element(t51582, 0.0); Value r_27000 = element(t51582, 1.0); Value q2_27001 = add(x_26992, Value(({ double t51584 = ((num(({ const Value t51583[] = {Value(1.0)}; call(r_27000, undefined, t51583, uint32_t(1)); })) - 0.5) * W8_26995); (t51584 * (0.8 + (0.4 * num(u_26999)))); }))); Value Y_27002 = ({ const Value t51585[] = {y02_26993, y12_26994, Value(({ double t51586 = ((num(u_26999) * num(u_26999)) * 0.4); (t51586 + (num(u_26999) * 0.6)); }))}; call(G.mix3_223, undefined, t51585, uint32_t(3)); });
(void)({ const Value t51587 = c2_26987; ({ const Value t51588[] = {q2_27001, Y_27002}; invoke(t51587, NM(166), SITE(32473), t51588, uint32_t(2)); }); });
(void)({ const Value t51589 = c2_26987; ({ const Value t51590[] = {q2_27001, Value(Jmin(num(y12_26994), num(add(Y_27002, Value(((num(y12_26994) - num(y02_26993)) * 0.09))))))}; invoke(t51589, NM(165), SITE(32474), t51590, uint32_t(2)); }); });
}
} }
(void)({ const Value t51593 = ({ const Value t51591 = K_26980; ({ const Value t51592[] = {G.WHITE18_2737, Value(0.5)}; invoke(t51591, NM(233), SITE(32475), t51592, uint32_t(2)); }); }); set(c2_26987, NM(158), t51593, SITE(32476)); t51593; });
(void)({ const double t51594 = 0.9; set(c2_26987, NM(162), Value(t51594), SITE(32477)); t51594; });
(void)({ const Value t51595 = c2_26987; invoke(t51595, NM(163), SITE(32478), nullptr, uint32_t(0)); });
{ double i_27003 = 0.0;
for (; (i_27003 < 4.0); (i_27003 = (i_27003 + 1.0))) {
(void)({ const Value t51597[] = {K_26980, ({ Value t51599 = add(x_26992, Value((((i_27003 - 1.5) * W8_26995) * 0.5))); add(t51599, Value((std::sin(({ double t51598 = (num(time_26988) * 0.4); (t51598 + i_27003); })) * 3.0))); }), Value((num(y12_26994) - (((2.0 + (Jmod(i_27003, 2.0) * 3.0)) * m3_26991) * 2.0))), Value(((W8_26995 * 0.9) + 5.0)), col_26996, Value(0.2)}; call(G.glow2_2242, undefined, t51597, uint32_t(6)); });
} }
return undefined;
}
// rails 89595
Value f3127(Value K_27280, Value Q2_27281, double z_27282, Value U2_27283) { 
if (truthy(get(K_27280, NM(1595), SITE(32878)))) {
{
(void)({ const Value t52237 = K_27280; ({ const Value t52238[] = {TX(1993), made(SHAPE(474), {Value(z_27282)})}; invoke(t52237, NM(1595), SITE(32879), t52238, uint32_t(2)); }); });
return Value(array());
}
}
return listed({listed({Value(z_27282), Value(function(w3128, "", 0, {K_27280, Value(z_27282), Q2_27281, U2_27283}, 2))})});
}
// r 89949
Value f3161(double n3_27497, Value Q2_27485, double z_27486, Box* i_27491) { Globals& G = *now_; 
return ({ const Value t52836[] = {get(Q2_27485, NM(106), SITE(33182)), Value((7600.0 + n3_27497)), Value(double(i32(z_27486) | i32(0.0))), i_27491->v}; call(G.hash_226, undefined, t52836, uint32_t(4)); });
}
// function 90204
Value w3184(const Call& c) { (void)c;     Value v_27692 = c[0]; 
return Value((num(v_27692) * 0.5));
}
// function 90506
Value w3218(const Call& c) { Globals& G = *now_; (void)c;   Box* i_27912 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q2_27907 = c.fn->held_()[1];  Value B12_27923 = c[0]; 
return ({ const Value t53900 = G.TOWER2_2700; ({ const Value t53901[] = {B12_27923, Value(2.0), Value(1.4), Value(f3216(6.0, i_27912, Q2_27907))}; invoke(t53900, NM(1621), SITE(33883), t53901, uint32_t(4)); }); });
}
// function 90550
Value w3232(const Call& c) { (void)c;     Value q2_27956 = c[0]; 
return q2_27956;
}
// span7 92780
Value f3332(double G16_28803, Value K_28740, Value PX_28754, Value z_28742, Value box10_28759, Value dz_28753, Value f3_28752, Value right_28758) { 
return listed({Value((std::floor((({ Value t55853 = get(K_28740, NM(77), SITE(35057)); (num(t55853) - (({ double t55852 = ({ Value t55851 = ({ const Value t55850[] = {get(K_28740, NM(77), SITE(35058)), z_28742}; call(PX_28754, undefined, t55850, uint32_t(2)); }); (num(t55851) - num(get(box10_28759, NM(7), SITE(35059)))); }); (t55852 * num(add(z_28742, dz_28753))); }) / num(f3_28752))); }) / G16_28803)) - 2.0)), Value((std::ceil((num(({ Value t55856 = get(K_28740, NM(77), SITE(35060)); add(t55856, Value((({ double t55855 = (num(right_28758) - num(({ const Value t55854[] = {get(K_28740, NM(77), SITE(35061)), z_28742}; call(PX_28754, undefined, t55854, uint32_t(2)); }))); (t55855 * num(add(z_28742, dz_28753))); }) / num(f3_28752)))); })) / G16_28803)) + 2.0))});
}
// function 95218
Value w3450(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_29724 = c.fn->held_()[0]; const double w_29725 = num(c.fn->held_()[1]); const Value s2_29727 = c.fn->held_()[2];  Value K2_29745 = c[0]; Value P15_29746 = c[1]; 
return ({ const Value t57840[] = {K2_29745, P15_29746, add(a2_29724, Value((w_29725 * 0.52))), Value(1.7), Value(0.52), Value(0.86), ({ const Value t57841[] = {listed({TX(2241), TX(2219), TX(2242)}), ({ const Value t57842[] = {s2_29727, Value(9.0)}; call(G.hash_226, undefined, t57842, uint32_t(2)); })}; call(G.pickOf2_3020, undefined, t57841, uint32_t(2)); }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(1.0)}; call(G.chochin_2978, undefined, t57840, uint32_t(10)); });
}
// function 98023
Value w3627(const Call& c) { Globals& G = *now_; (void)c;   const Value K_31017 = c.fn->held_()[0];  Value X_31031 = c[0]; 
return ({ const Value t61391[] = {K_31017, X_31031}; call(G.deckAt2_3103, undefined, t61391, uint32_t(2)); });
}
// function 100941
Value w3658(const Call& c) { (void)c;     Value q2_31304 = c[0]; 
return ({ const Value t61925 = get(q2_31304, NM(1556), SITE(38185)); truthy(t61925) ? t61925 : Value(0.0); });
}
// function 100970
Value w3665(const Call& c) { (void)c;     Value q2_31341 = c[0]; 
return ({ const Value t61997 = ({ const Value t61996 = ({ const Value t61995 = get(q2_31341, NM(1554), SITE(38211)); truthy(t61995) ? t61995 : get(q2_31341, NM(1553), SITE(38212)); }); truthy(t61996) ? t61996 : get(q2_31341, NM(1292), SITE(38213)); }); truthy(t61997) ? t61997 : Value(0.0); });
}
// mid0 102020
double f3745(Value p_31992) { 
return (num(({ double t63297 = (-num(get(p_31992, NM(1665), SITE(38853)))); add(Value(t63297), get(p_31992, NM(1666), SITE(38854))); })) / 2.0);
}
// ring6 107596
Value w3978(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_33588 = c.fn->held_()[0]; Box* B12_33600 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D9_33601 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ex_33595 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* eb_33596 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value V3_33570 = c.fn->held_()[5]; Box* at14_33594 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value w_33693 = c[0]; Value y02_33694 = c[1]; Value y12_33695 = c[2]; Value c2_33696 = c[3]; 
double N8_33697 = 12.0; double x_33698 = (num(({ Value t66025 = get(s2_33588, NM(222), SITE(40697)); add(t66025, get(s2_33588, NM(223), SITE(40698))); })) / 2.0); Value z_33699 = add(B12_33600->v, Value((num(D9_33601->v) / 2.0)));
{ double e_33700 = 0.0;
for (; (e_33700 < N8_33697); (e_33700 = (e_33700 + 1.0))) {
{
double a2_33701 = ((e_33700 / N8_33697) * 6.2832); double b_33702 = (((e_33700 + 1.0) / N8_33697) * 6.2832); Value n3_33704 = f3991(Value(std::sin(((a2_33701 + b_33702) / 2.0))), 0.0, (-std::cos(((a2_33701 + b_33702) / 2.0))), ex_33595, eb_33596);
(void)({ Value t66027 = listed({f3979(a2_33701, y02_33694, x_33698, w_33693, z_33699), f3979(b_33702, y02_33694, x_33698, w_33693, z_33699), f3979(b_33702, y12_33695, x_33698, w_33693, z_33699), f3979(a2_33701, y12_33695, x_33698, w_33693, z_33699)}); f3994(t66027, G.PLAIN4_3431, c2_33696, n3_33704, undefined, undefined, V3_33570, at14_33594); });
}
} }
return undefined;
}
// function 107684
Value w3999(const Call& c) { (void)c;   Box* B12_33600 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return B12_33600->v;
}
// function 107692
Value w4009(const Call& c) { (void)c;     Value a2_33843 = c[0]; Value b_33844 = c[1]; 
return Value((num(a2_33843) - num(b_33844)));
}
// function 107829
Value w4036(const Call& c) { (void)c;     Value s2_33990 = c[0]; 
return made(SHAPE(598), {s2_33990, listed({Value(({ Value t66334 = get(s2_33990, NM(222), SITE(40907)); Jmin(num(t66334), num(({ const Value t66333 = ({ Value t66331; t66331 = ({ const Value t66332 = get(s2_33990, NM(249), SITE(40908)); if (t66332.none()) goto L66330; get(t66332, NM(222), SITE(40909)); }); L66330: t66331; }); !t66333.none() ? t66333 : Value(1000000000.0); }))); })), get(s2_33990, NM(224), SITE(40910)), Value(({ Value t66339 = get(s2_33990, NM(223), SITE(40911)); Jmax(num(t66339), num(({ const Value t66338 = ({ Value t66336; t66336 = ({ const Value t66337 = get(s2_33990, NM(249), SITE(40912)); if (t66337.none()) goto L66335; get(t66337, NM(223), SITE(40913)); }); L66335: t66336; }); !t66338.none() ? t66338 : Value((-1000000000.0)); }))); })), f4033(s2_33990)}), Value((!equal(get(f4032(s2_33990), NM(1714), SITE(40914)), TX(2414)) && !equal(get(f4032(s2_33990), NM(1714), SITE(40915)), TX(2111))))});
}
// b0 107830
Value f4039(Value q2_33993) { 
return (truthy(get(q2_33993, NM(235), SITE(40933))) ? get(get(q2_33993, NM(235), SITE(40929)), NM(96), SITE(40930)) : get(get(q2_33993, NM(77), SITE(40931)), NM(96), SITE(40932)));
}
// dl 108130
double f4074(Value x_34228, Value b_34229, double sn_34195, Value sg_34185, double cs2_34194) { 
return ({ double t66691 = (num(x_34228) * sn_34195); (t66691 + (num((less(sg_34185, Value(0.0), 0) ? Value((-num(b_34229))) : b_34229)) * cs2_34194)); });
}
// P14 108972
Value f4135(Value l_34614, Value c2_34615, double e_34616, Value K_34610, Value X_34611, Value d_34612) { if (missing(e_34616)) e_34616 = 0.0; 
{ double i_34617 = 1.0;
for (; ({ double t67319 = (i_34617 + 1.0); less(Value(t67319), lengthOf(l_34614, SITE(41715)), 0); }); (void)(i_34617 = (i_34617 + 2.0))) {
{
Value q2_34618 = ({ const Value t67320 = element(l_34614, (i_34617 + 2.0)); truthy(t67320) ? t67320 : element(l_34614, (i_34617 + 1.0)); });
(void)({ const Value t67321 = K_34610; ({ const Value t67322[] = {({ const Value t67323 = listed({element(l_34614, 0.0), element(l_34614, i_34617), element(l_34614, (i_34617 + 1.0)), q2_34618}); ({ const Value t67324[] = {Value(function(w4136, "", 1, {X_34611, d_34612, Value(e_34616)}, 2))}; invoke(t67323, NM(16), SITE(41716), t67324, uint32_t(1)); }); }), c2_34615}; invoke(t67321, NM(644), SITE(41717), t67322, uint32_t(2)); }); });
}
} }
return undefined;
}
// g 109239
Value f4150(Value pts3_34704, Value col_34705, Value tone3_34698, Value c2_34693, Value x_34694, double e_34702, Value y_34695, Value m3_34696) { 
(void)({ const Value t67584 = ({ const Value t67583[] = {col_34705}; call(tone3_34698, undefined, t67583, uint32_t(1)); }); set(c2_34693, NM(25), t67584, SITE(41923)); t67584; });
(void)({ const Value t67585 = c2_34693; invoke(t67585, NM(159), SITE(41924), nullptr, uint32_t(0)); });
(void)({ const Value t67586 = pts3_34704; ({ const Value t67587[] = {Value(function(w4151, "", 2, {c2_34693, x_34694, Value(e_34702), y_34695, m3_34696}, 2))}; invoke(t67586, NM(21), SITE(41925), t67587, uint32_t(1)); }); });
(void)({ const Value t67588 = c2_34693; invoke(t67588, NM(164), SITE(41926), nullptr, uint32_t(0)); });
(void)({ const Value t67589 = c2_34693; invoke(t67589, NM(161), SITE(41927), nullptr, uint32_t(0)); });
return undefined;
}
// function 110267
Value w4296(const Call& c) { (void)c;   const Value k_35615 = c.fn->held_()[0];  Value q2_35616 = c[0]; 
return Value((truthy(element(q2_35616, k_35615)) ? 1.0 : 0.0));
}
// function 113124
Value w4400(const Call& c) { (void)c;   const Value c2_36119 = c.fn->held_()[0]; const double x_36172 = num(c.fn->held_()[1]); const double tw_36116 = num(c.fn->held_()[2]); const double kE_36118 = num(c.fn->held_()[3]); const double y_36173 = num(c.fn->held_()[4]); const double th2_36117 = num(c.fn->held_()[5]);  const Value t70559 = listOf(c[0]); Value a2_36185 = element(t70559, 0.0); Value b_36186 = element(t70559, 1.0); Value i_36187 = c[1]; 
return ({ const Value t70560 = c2_36119; const Value t70561 = element(t70560, (truthy(i_36187) ? TX(102) : TX(103))); ({ const Value t70562[] = {Value(f4397(a2_36185, x_36172, tw_36116, kE_36118)), Value(f4398(b_36186, y_36173, th2_36117, kE_36118))}; call(t70561, t70560, t70562, uint32_t(2)); }); });
}
// f3 113395
Value w4448(const Call& c) { (void)c;   const double tw_36116 = num(c.fn->held_()[0]); const double kE_36118 = num(c.fn->held_()[1]); const double S37_36106 = num(c.fn->held_()[2]); const double sideY_36115 = num(c.fn->held_()[3]); const double th2_36117 = num(c.fn->held_()[4]); const double TT_36108 = num(c.fn->held_()[5]);  Value p_36462 = c[0]; 
return ({ double t70815 = (-num(element(p_36462, 0.0))); f4421(Value(t70815), element(p_36462, 1.0), Value(1.0), tw_36116, kE_36118, S37_36106, sideY_36115, th2_36117, TT_36108); });
}
// P14 113634
Value f4505(double e_36761, double g_36762, Value R3_36758, Value x02_36756, Value H6_36755, Value z0_36757) { 
double v_36763 = ((e_36761 / 8.0) * M_PI); double h5_36764 = (((g_36762 / 14.0) * 2.0) * M_PI); Value n4_36765 = listed({Value((std::sin(v_36763) * std::sin(h5_36764))), Value((-std::cos(v_36763))), Value((std::sin(v_36763) * std::cos(h5_36764)))});
return listed({listed({add(Value(({ Value t71036 = element(n4_36765, 0.0); (num(t71036) * num(element(R3_36758, 0.0))); })), x02_36756), ({ Value t71038 = get(H6_36755, NM(8), SITE(43879)); add(t71038, Value(({ Value t71037 = element(n4_36765, 1.0); (num(t71037) * num(element(R3_36758, 1.0))); }))); }), add(z0_36757, Value(({ Value t71039 = element(n4_36765, 2.0); (num(t71039) * num(element(R3_36758, 2.0))); })))}), n4_36765});
}
// leaf4 113668
Value f4510(Value z_36820, double x02_36821, double x12_36822, double y02_36823, Value y12_36824, Value r_36825, Value put6_36151, double tw_36116, double kE_36118, double S37_36106, double sideY_36115, double th2_36117, double TT_36108, Value V3_36150, Value len2_36112) { 
Value q2_36826 = listed({listed({Value(x02_36821), Value(y02_36823), z_36820}), listed({Value(x12_36822), Value(y02_36823), z_36820}), listed({Value(x12_36822), y12_36824, z_36820}), listed({Value(x02_36821), y12_36824, z_36820})});
for (Walk t71052(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t71052.next();) { Value i_36827 = t71052.now();
(void)({ Value t71054 = element(q2_36826, i_36827); Value t71055 = ({ Value t71053 = (truthy(r_36825) ? Value((-num(element(element(q2_36826, i_36827), 0.0)))) : element(element(q2_36826, i_36827), 0.0)); f4421(t71053, element(element(q2_36826, i_36827), 1.0), r_36825, tw_36116, kE_36118, S37_36106, sideY_36115, th2_36117, TT_36108); }); double t71056 = (truthy(r_36825) ? 2.0 : 1.0); f4422(t71054, t71055, Value(0.25), Value(t71056), listed({Value(0.0), Value(0.0), Value((truthy(r_36825) ? 1.0 : (-1.0)))}), V3_36150, len2_36112); });
}
return undefined;
}
// function 116172
Value w4594(const Call& c) { (void)c;     Value v_37241 = c[0]; 
return add(v_37241, Value(((255.0 - num(v_37241)) * 0.28)));
}
// function 132145
Value w4655(const Call& c) { (void)c;     Value i_37596 = c[0]; 
return Value((equal(get(i_37596, NM(56), SITE(44609)), TX(40)) || equal(get(i_37596, NM(56), SITE(44610)), TX(41))));
}
// col 137179
Value f4696(Value c2_37858, double a2_37859, Value q2_37839) { if (missing(a2_37859)) a2_37859 = 1.0; 
return glue({TX(85), ({ const Value t73256 = ({ const Value t73254 = q2_37839; ({ const Value t73255[] = {c2_37858}; invoke(t73254, NM(284), SITE(45095), t73255, uint32_t(1)); }); }); ({ const Value t73257[] = {Value(function(w4697, "", 1, {}, 2))}; invoke(t73256, NM(16), SITE(45096), t73257, uint32_t(1)); }); }), TX(1), Value(a2_37859), TX(21)});
}
// function 151091
Value w4811(const Call& c) { (void)c;   const Value step4_38663 = c.fn->held_()[0];  Value x2_38673 = c[0]; 
return Value(equal(get(x2_38673, NM(49), SITE(46076)), step4_38663));
}
// function 151185
Value w4889(const Call& c) { (void)c;   const Value eid_38885 = c.fn->held_()[0];  Value x_38889 = c[0]; 
return Value(({ Value t75284 = get(x_38889, NM(49), SITE(46710)); equal(t75284, Value(num(eid_38885))); }));
}
// after 152524
Value f4961(Value s2_39108, Value id_39109, Value k_39110, Box* ctx_38985, Box* n3_38984, Value D9_38983) { Globals& G = *now_; 
Value c2_39111 = element(G.SCENES_4584, id_39109);
if (!truthy(get(c2_39111, NM(1219), SITE(47199)))) {
return Value(array());
}
Value s1_39112 = ({ const Value t75788[] = {s2_39108}; call(global(NM(1975), SITE(47200)), undefined, t75788, uint32_t(1)); });
(void)({ const Value t75789 = k_39110; put(get(get(s1_39112, NM(1984), SITE(47201)), NM(1903), SITE(47202)), id_39109, t75789); t75789; });
Value x_39113 = f4951(s1_39112, n3_38984, D9_38983);
if (equal(id_39109, TX(2960))) {
(void)({ Value t75791 = get(x_39113, NM(181), SITE(47206)); ({ const Value t75790 = get(get(get(s2_39108, NM(1984), SITE(47203)), NM(181), SITE(47204)), NM(74), SITE(47205)); set(t75791, NM(74), t75790, SITE(47207)); t75790; }); });
}
return ({ const Value t75792 = c2_39111; ({ const Value t75793[] = {x_39113, k_39110}; invoke(t75792, NM(1219), SITE(47208), t75793, uint32_t(2)); }); });
}
Value w4961(const Call& c) { (void)c; Box* ctx_38985 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_38984 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_38983 = c.fn->held_()[2]; return Value(f4961(c[0], c[1], c[2], ctx_38985, n3_38984, D9_38983)); }
// offer 153500
Value f5051(Value s2_39406, Value id_39407, Value car3_39408) { Globals& G = *now_; 
Value r_39409 = element(G.RIVALS_4668, id_39407); Value m3_39410 = element(get(s2_39406, NM(1951), SITE(48032)), id_39407); double theirs_39411 = ({ Value t76780 = element(get(({ Value t76779 = G.T3_4620; element(t76779, get(r_39409, NM(110), SITE(48033))); }), NM(1861), SITE(48034)), 0.0); (num(t76780) * num(get(r_39409, NM(854), SITE(48035)))); }); Value thinks_39412 = ({ const Value t76784 = ({ const Value t76781[] = {s2_39406, get(car3_39408, NM(110), SITE(48036)), Value(0.0)}; call(G.shownPace_4778, undefined, t76781, uint32_t(3)); }); !t76784.none() ? t76784 : Value(({ double t76783 = f4986(car3_39408, Value(0.0), undefined); (t76783 * num(({ const Value t76782[] = {s2_39406, Value(0.975), Value(1.03)}; call(G.between5_4610, undefined, t76782, uint32_t(3)); }))); })); }); Value start3_39413 = ({ const Value t76785[] = {({ const Value t76786[] = {Value(({ double t76790 = ({ double t76788 = (num(thinks_39412) - theirs_39411); (t76788 - num(({ const Value t76787[] = {id_39407, m3_39410, s2_39406}; call(G.edgeOf3_4670, undefined, t76787, uint32_t(3)); }))); }); (t76790 + (0.05 * num(({ const Value t76789[] = {s2_39406}; call(G.bell4_4608, undefined, t76789, uint32_t(1)); })))); })), Value((-1.6)), Value(1.6)}; call(G.clamp29_4600, undefined, t76786, uint32_t(3)); })}; call(G.r2_4601, undefined, t76785, uint32_t(1)); }); Value says_39414 = ({ const Value t76791[] = {({ double t76792 = (theirs_39411 - num(get(r_39409, NM(196), SITE(48037)))); add(Value(t76792), get(r_39409, NM(2086), SITE(48038))); })}; call(G.r2_4601, undefined, t76791, uint32_t(1)); });
double stake_39415 = Jmax(50.0, num(({ const Value t76793[] = {Value(({ Value t76797 = get(m3_39410, NM(2019), SITE(48039)); Jmin(num(t76797), ({ double t76796 = ({ Value t76795 = ({ const Value t76794[] = {s2_39406, listed({Value(50.0), Value(100.0), Value(200.0), Value(300.0), Value(500.0)})}; call(G.pick4_4609, undefined, t76794, uint32_t(2)); }); (num(t76795) * (1.0 + (num(get(s2_39406, NM(64), SITE(48040))) / 60.0))); }); (t76796 * (less(get(m3_39410, NM(2042), SITE(48041)), Value(2.0), 1) ? 1.6 : 1.0)); })); }))}; call(G.round52_4605, undefined, t76793, uint32_t(1)); }))); Value pink_39416 = ({ const Value t76805 = ({ const Value t76801 = ({ const bool t76800 = (((less(get(m3_39410, NM(2042), SITE(48042)), Value(4.0), 3) && less(get(m3_39410, NM(4), SITE(48043)), Value(2.0), 3)) && less(get(m3_39410, NM(183), SITE(48044)), Value(2.0), 3)) && !truthy(({ Value t76798 = get(s2_39406, NM(1926), SITE(48045)); element(t76798, add(TX(2067), get(s2_39406, NM(395), SITE(48046)))); }))); !t76800 ? Value(t76800) : ({ Value t76799 = G.CARS4_4615; element(t76799, get(r_39409, NM(110), SITE(48047))); }); }); !truthy(t76801) ? t76801 : Value(!truthy(get(car3_39408, NM(2087), SITE(48048)))); }); !truthy(t76805) ? t76805 : Value(({ double t76804 = std::fabs(({ double t76803 = f4985(car3_39408); (t76803 - num(get(({ Value t76802 = G.CARS4_4615; element(t76802, get(r_39409, NM(110), SITE(48049))); }), NM(2012), SITE(48050)))); })); (t76804 < (0.35 * f4985(car3_39408))); })); });
return made(SHAPE(779), {id_39407, get(car3_39408, NM(49), SITE(48051)), Value(stake_39415), Value((Jround((num(start3_39413) * 20.0)) / 20.0)), says_39414, Value(0.0), pink_39416, Value(0.0), ({ const Value t76806[] = {Value((0.1 * num(({ const Value t76807[] = {s2_39406}; call(G.bell4_4608, undefined, t76807, uint32_t(1)); }))))}; call(G.r3_4602, undefined, t76806, uint32_t(1)); })});
}
// build 155466
Value w5162(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39847 = c.fn->held_()[0];   
Value c2_39850 = element(({ const Value t78675 = ({ const Value t78673 = get(s2_39847, NM(1391), SITE(50002)); ({ const Value t78674[] = {Value(function(w5163, "", 1, {}, 2))}; invoke(t78673, NM(52), SITE(50003), t78674, uint32_t(1)); }); }); ({ const Value t78676[] = {Value(function(w5164, "", 2, {}, 2))}; invoke(t78675, NM(67), SITE(50004), t78676, uint32_t(1)); }); }), 0.0);
(void)({ const Value t78677[] = {c2_39850, TX(3610)}; call(G.need2_4791, undefined, t78677, uint32_t(2)); });
Value p_39851 = ({ const Value t78678[] = {c2_39850}; call(G.buildPrice_4841, undefined, t78678, uint32_t(1)); });
(void)({ const Value t78679[] = {s2_39847, p_39851}; call(G.cash_4794, undefined, t78679, uint32_t(2)); });
(void)f4981(s2_39847, Value((-num(p_39851))), TX(2919));
(void)({ const double t78680 = Jmax(num(get(c2_39850, NM(1840), SITE(50005))), 95.0); set(c2_39850, NM(1840), Value(t78680), SITE(50006)); t78680; });
(void)({ const double t78681 = Jmax(num(get(c2_39850, NM(1847), SITE(50007))), 90.0); set(c2_39850, NM(1847), Value(t78681), SITE(50008)); t78681; });
(void)({ const double t78682 = Jmax(num(get(c2_39850, NM(1919), SITE(50009))), 90.0); set(c2_39850, NM(1919), Value(t78682), SITE(50010)); t78682; });
(void)({ const double t78684 = ({ Value t78683 = get(c2_39850, NM(6), SITE(50011)); Jmax(num(t78683), Jmin(92.0, num(add(get(c2_39850, NM(6), SITE(50012)), Value(20.0))))); }); set(c2_39850, NM(6), Value(t78684), SITE(50013)); t78684; });
(void)({ const Value t78685 = Value(array()); set(c2_39850, NM(1912), t78685, SITE(50014)); t78685; });
(void)eraseName(c2_39850, NM(403));
(void)({ const double t78686 = 0.8; set(c2_39850, NM(1920), Value(t78686), SITE(50015)); t78686; });
(void)({ const double t78687 = 0.0; set(c2_39850, NM(1056), Value(t78687), SITE(50016)); t78687; });
(void)({ const Value t78688 = null; set(c2_39850, NM(588), t78688, SITE(50017)); t78688; });
(void)({ const double t78689 = 9999.0; set(c2_39850, NM(1501), Value(t78689), SITE(50018)); t78689; });
(void)({ const Value t78690 = null; set(c2_39850, NM(1915), t78690, SITE(50019)); t78690; });
(void)({ const Value t78691[] = {c2_39850, Value(0.35)}; call(G.learn_4737, undefined, t78691, uint32_t(2)); });
(void)({ const Value t78694 = ({ const Value t78692[] = {({ Value t78693 = get(s2_39847, NM(1972), SITE(50020)); add(t78693, Value(((100.0 - num(get(s2_39847, NM(1972), SITE(50021)))) * 0.25))); }), Value(0.0), Value(95.0)}; call(G.clamp29_4600, undefined, t78692, uint32_t(3)); }); set(s2_39847, NM(1972), t78694, SITE(50022)); t78694; });
(void)({ const Value t78695[] = {s2_39847, glue({TX(3611), ({ const Value t78696[] = {get(c2_39850, NM(110), SITE(50023))}; call(G.the_4625, undefined, t78696, uint32_t(1)); }), TX(3612)})}; call(G.note_4681, undefined, t78695, uint32_t(2)); });
return undefined;
}
// function 155467
Value w5163(const Call& c) { Globals& G = *now_; (void)c;     Value c3_39852 = c[0]; 
return ({ const Value t78697[] = {c3_39852}; call(G.winterCar_4843, undefined, t78697, uint32_t(1)); });
}
// function 156462
Value w5235(const Call& c) { Globals& G = *now_; (void)c;   const Value w_40046 = c.fn->held_()[0]; const Value h4_40047 = c.fn->held_()[1]; const Value lo_40056 = c.fn->held_()[2]; const Value up6_40055 = c.fn->held_()[3]; const Value d_40051 = c.fn->held_()[4]; const Value wet7_40053 = c.fn->held_()[5]; const Value t_40049 = c.fn->held_()[6]; const Value where_40050 = c.fn->held_()[7]; const double g_40058 = num(c.fn->held_()[8]); const Value dim12_40057 = c.fn->held_()[9]; const Value s2_40048 = c.fn->held_()[10];  Value p2_40064 = c[0]; 
(void)({ const Value t79341 = p2_40064; ({ const Value t79342[] = {Value(0.0), Value(0.0), w_40046, h4_40047, ({ const Value t79343 = p2_40064; ({ const Value t79344[] = {Value(0.0), Value(0.0), Value(0.0), h4_40047, listed({Value(0.0), ({ const Value t79345[] = {lo_40056}; call(G.css9_4887, undefined, t79345, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t79346[] = {up6_40055}; call(G.css9_4887, undefined, t79346, uint32_t(1)); })})}; invoke(t79343, NM(236), SITE(50533), t79344, uint32_t(6)); }); }), Value(0.0)}; invoke(t79341, NM(126), SITE(50534), t79342, uint32_t(6)); }); });
if ((less(d_40051, Value(0.35), 0) && !truthy(wet7_40053))) {
{ double n3_40065 = 0.0;
for (; (n3_40065 < 9.0); (n3_40065 = (n3_40065 + 1.0))) {
(void)({ const Value t79348 = p2_40064; ({ const Value t79349[] = {Value(((Jmod((n3_40065 * 37.0), 100.0) / 100.0) * num(w_40046))), Value((num(h4_40047) * (0.55 + (Jmod((n3_40065 * 23.0), 40.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(3773), Value(({ double t79351 = ((0.35 - num(d_40051)) * 2.0); (t79351 * (0.6 + (0.4 * std::sin(({ double t79350 = (num(t_40049) * 2.0); (t79350 + n3_40065); }))))); })), TX(21)}), Value(0.0)}; invoke(t79348, NM(126), SITE(50535), t79349, uint32_t(6)); }); });
} }
}
{ double n3_40066 = 0.0;
for (; (n3_40066 < 3.0); (n3_40066 = (n3_40066 + 1.0))) {
{
double a2_40067 = ((Jmod(({ double t79354 = (n3_40066 * 0.41); (t79354 + ({ double t79353 = (num(t_40049) * 0.006); (t79353 * (1.0 + (n3_40066 * 0.3))); })); }), 1.4) - 0.2) * num(w_40046));
for (Walk t79355(listed({listed({Value(0.0), Value(0.0), Value(0.1)}), listed({Value(0.09), Value(0.02), Value(0.08)}), listed({Value((-0.09)), Value(0.01), Value(0.07)})})); t79355.next();) { const Value t79356 = listOf(t79355.now()); Value x_40068 = element(t79356, 0.0); Value y_40069 = element(t79356, 1.0); Value r_40070 = element(t79356, 2.0);
(void)({ const Value t79357 = p2_40064; ({ const Value t79358[] = {add(Value(a2_40067), x_40068), add(Value((num(h4_40047) * (0.78 - (n3_40066 * 0.1)))), y_40069), r_40070, Value((num(r_40070) * 0.45)), ({ const Value t79359[] = {({ const Value t79360[] = {lo_40056, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.35 * num(d_40051)))}; call(G.mixc13_4886, undefined, t79360, uint32_t(3)); }), Value(0.55)}; call(G.css9_4887, undefined, t79359, uint32_t(2)); }), Value(0.0)}; invoke(t79357, NM(216), SITE(50536), t79358, uint32_t(6)); }); });
}
}
} }
if (equal(where_40050, TX(2848))) {
{
(void)({ const Value t79361 = p2_40064; ({ const Value t79362[] = {glue({TX(1643), Value((num(w_40046) * 0.62)), TX(197), Value(g_40058), TX(1622), Value((num(h4_40047) * 0.55)), TX(1894), Value((num(w_40046) * 0.8)), TX(197), Value((num(h4_40047) * 0.7)), TX(1894), w_40046, TX(197), Value((num(h4_40047) * 0.56)), TX(1622), Value(g_40058), TX(3696)}), f5233(listed({Value(120.0), Value(84.0), Value(70.0)}), d_40051), Value(0.0)}; invoke(t79361, NM(217), SITE(50537), t79362, uint32_t(3)); }); });
(void)({ const Value t79363 = p2_40064; ({ const Value t79364[] = {Value((num(w_40046) * 0.74)), Value((num(h4_40047) * 0.36)), Value(0.1), Value(0.12), (less(d_40051, Value(0.4), 0) ? TX(3774) : f5233(listed({Value(70.0), Value(80.0), Value(88.0)}), d_40051)), Value(0.0)}; invoke(t79363, NM(126), SITE(50538), t79364, uint32_t(6)); }); });
(void)({ const Value t79365 = p2_40064; ({ const Value t79366[] = {glue({TX(1643), Value((num(w_40046) * 0.2)), TX(197), Value(g_40058), TX(1525), Value((num(w_40046) * 0.1)), TX(197), Value((num(h4_40047) * 0.5)), TX(197), Value(((num(w_40046) * 0.2) + (0.01 * std::sin(num(t_40049))))), TX(197), Value((num(h4_40047) * 0.82)), TX(1525), Value((num(w_40046) * 0.3)), TX(197), Value((num(h4_40047) * 0.5)), TX(197), Value((num(w_40046) * 0.24)), TX(197), Value(g_40058), TX(3696)}), f5233(listed({Value(74.0), Value(98.0), Value(62.0)}), d_40051), Value(0.0)}; invoke(t79365, NM(217), SITE(50539), t79366, uint32_t(3)); }); });
{ double a2_40071 = 0.0;
for (; less(Value(a2_40071), w_40046, 0); (void)(a2_40071 = (a2_40071 + 0.075))) {
(void)({ const Value t79368 = p2_40064; ({ const Value t79369[] = {Value(a2_40071), Value((g_40058 - 0.02)), Value(0.062), Value(({ double t79370 = (num(h4_40047) * 0.2); (t79370 + (Jmod((a2_40071 * 40.0), 3.0) * 0.004)); })), f5233(listed({Value(128.0), Value(112.0), Value(92.0)}), d_40051), Value(0.0)}; invoke(t79368, NM(126), SITE(50540), t79369, uint32_t(6)); }); });
} }
(void)({ const Value t79371 = p2_40064; ({ const Value t79372[] = {Value(0.0), Value(0.0), w_40046, Value(g_40058), f5233(listed({Value(126.0), Value(120.0), Value(108.0)}), d_40051), Value(0.0)}; invoke(t79371, NM(126), SITE(50541), t79372, uint32_t(6)); }); });
if (!equal(get(s2_40048, NM(1694), SITE(50542)), Value(false))) {
(void)f5237(p2_40064, g_40058, equal(get(s2_40048, NM(1694), SITE(50543)), TX(2743)), dim12_40057);
}
if (truthy(get(s2_40048, NM(1440), SITE(50544)))) {
(void)({ const Value t79373[] = {p2_40064, Value((num(w_40046) * 0.6)), Value((g_40058 * 0.38)), Value(0.135), get(s2_40048, NM(1440), SITE(50545)), get(s2_40048, NM(928), SITE(50546))}; call(G.wreck_6837, undefined, t79373, uint32_t(6)); });
}
if ((!equal(get(s2_40048, NM(1694), SITE(50547)), Value(false)) && less(d_40051, Value(0.35), 0))) {
(void)({ const Value t79374 = p2_40064; ({ const Value t79375[] = {Value(0.2), Value((g_40058 + 0.1)), Value(0.1), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.3)}; invoke(t79374, NM(314), SITE(50548), t79375, uint32_t(5)); }); });
}
}
} else {
{
for (Walk t79376(listed({listed({Value(0.0), Value(0.22), Value(0.72)}), listed({Value(0.24), Value(0.2), Value(0.5)}), listed({Value(0.46), Value(0.26), Value(0.8)}), listed({Value(0.74), Value(0.3), Value(0.6)})})); t79376.next();) { const Value t79377 = listOf(t79376.now()); Value a2_40073 = element(t79377, 0.0); Value b_40074 = element(t79377, 1.0); Value z_40075 = element(t79377, 2.0);
{
(void)({ const Value t79378 = p2_40064; ({ const Value t79379[] = {Value((num(a2_40073) * num(w_40046))), Value(g_40058), Value((num(b_40074) * num(w_40046))), Value(((num(z_40075) * num(h4_40047)) - g_40058)), f5233(({ const Value t79381 = ({ Value t79380 = listed({listed({Value(124.0), Value(116.0), Value(108.0)}), listed({Value(150.0), Value(128.0), Value(112.0)}), listed({Value(112.0), Value(120.0), Value(128.0)}), listed({Value(138.0), Value(130.0), Value(116.0)})}); element(t79380, double(i32((num(a2_40073) * 4.0)) | i32(0.0))); }); truthy(t79381) ? t79381 : listed({Value(128.0), Value(120.0), Value(112.0)}); }), d_40051), Value(0.0)}; invoke(t79378, NM(126), SITE(50549), t79379, uint32_t(6)); }); });
{ double y_40076 = (g_40058 + 0.07);
for (; ({ double t79383 = y_40076; (t79383 < ((num(z_40075) * num(h4_40047)) - 0.06)); }); (void)(y_40076 = (y_40076 + 0.12))) {
{ double u2_40077 = ((num(a2_40073) * num(w_40046)) + 0.04);
for (; ({ double t79385 = u2_40077; (t79385 < ((num(add(a2_40073, b_40074)) * num(w_40046)) - 0.05)); }); (void)(u2_40077 = (u2_40077 + 0.09))) {
(void)({ const Value t79386 = p2_40064; ({ const Value t79387[] = {Value(u2_40077), Value(y_40076), Value(0.04), Value(0.06), (truthy(({ const bool t79389 = less(d_40051, Value(0.45), 0); !t79389 ? Value(t79389) : Value(Jmod(double(i32(({ double t79388 = (u2_40077 * 97.0); (t79388 + (y_40076 * 53.0)); })) | i32(0.0)), 3.0)); })) ? TX(3774) : f5233(listed({Value(64.0), Value(76.0), Value(86.0)}), d_40051)), Value(0.0)}; invoke(t79386, NM(126), SITE(50550), t79387, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t79390 = p2_40064; ({ const Value t79391[] = {Value(0.0), Value(0.0), w_40046, Value(g_40058), f5233(listed({Value(92.0), Value(96.0), Value(98.0)}), d_40051), Value(0.0)}; invoke(t79390, NM(126), SITE(50551), t79391, uint32_t(6)); }); });
(void)({ const Value t79392 = p2_40064; ({ const Value t79393[] = {Value(0.0), Value((g_40058 - 0.012)), w_40046, Value(0.024), f5233(listed({Value(150.0), Value(150.0), Value(146.0)}), d_40051), Value(0.0)}; invoke(t79392, NM(126), SITE(50552), t79393, uint32_t(6)); }); });
double u_40072 = (Jmod(num(t_40049), 23.0) / 6.0);
if ((u_40072 < 1.0)) {
(void)({ const Value t79394 = p2_40064; ({ const Value t79395[] = {({ Value t79396 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0)}); element(t79396, Jmod(std::floor((num(t_40049) / 23.0)), 4.0)); }), ({ const Value t79397[] = {Value((-0.7)), add(w_40046, Value(0.2)), Value(u_40072)}; call(G.mix6_1490, undefined, t79397, uint32_t(3)); }), Value((g_40058 * 0.35)), Value(0.15), made(SHAPE(833), {Value(Jmod(std::floor((num(t_40049) / 23.0)), 2.0)), Value(1.0), Value(((-u_40072) * 50.0)), Value(less(d_40051, Value(0.4), 0))})}; invoke(t79394, NM(930), SITE(50553), t79395, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t79399 = get(s2_40048, NM(94), SITE(50554)); !truthy(t79399) ? t79399 : Value(({ Value t79398 = get(get(s2_40048, NM(94), SITE(50555)), NM(122), SITE(50556)); !equal(t79398, ({ 0.0; undefined; })); })); }))) {
{
double u_40078 = ((num(t_40049) - num(get(get(s2_40048, NM(94), SITE(50557)), NM(122), SITE(50558)))) / 7.0);
if (((u_40078 > 0.0) && (u_40078 < 1.0))) {
(void)({ const Value t79400 = p2_40064; ({ const Value t79401[] = {get(get(s2_40048, NM(94), SITE(50559)), NM(110), SITE(50560)), ({ const Value t79402[] = {add(w_40046, Value(0.1)), Value((-0.8)), Value(u_40078)}; call(G.mix6_1490, undefined, t79402, uint32_t(3)); }), Value((g_40058 * 0.12)), Value(0.17), made(SHAPE(834), {({ const Value t79403 = get(get(s2_40048, NM(94), SITE(50561)), NM(1021), SITE(50562)); truthy(t79403) ? t79403 : Value(0.0); }), Value(1.0), Value((u_40078 * 40.0)), Value(1.0), Value(less(d_40051, Value(0.4), 0))})}; invoke(t79400, NM(930), SITE(50563), t79401, uint32_t(5)); }); });
}
}
}
if (equal(wet7_40053, Value(1.0))) {
{ double n3_40079 = 0.0;
for (; (n3_40079 < 34.0); (n3_40079 = (n3_40079 + 1.0))) {
{
double a2_40080 = ((Jmod((n3_40079 * 61.0), 100.0) / 100.0) * num(w_40046)); double b_40081 = (num(h4_40047) - Jmod(({ double t79405 = ((Jmod((n3_40079 * 37.0), 100.0) / 100.0) * num(h4_40047)); (t79405 + (num(t_40049) * 2.6)); }), num(h4_40047)));
(void)({ const Value t79406 = p2_40064; ({ const Value t79407[] = {listed({listed({Value(a2_40080), Value(b_40081)}), listed({Value((a2_40080 - 0.008)), Value((b_40081 - 0.05))})}), TX(3775), Value(0.004)}; invoke(t79406, NM(183), SITE(50564), t79407, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_40053, Value(2.0))) {
{ double n3_40082 = 0.0;
for (; (n3_40082 < 34.0); (n3_40082 = (n3_40082 + 1.0))) {
{
double a2_40083 = Jmod(({ double t79410 = ((Jmod((n3_40082 * 61.0), 100.0) / 100.0) * num(w_40046)); (t79410 + (0.03 * std::sin(({ double t79409 = (num(t_40049) * 0.8); (t79409 + n3_40082); })))); }), num(w_40046)); double b_40084 = (num(h4_40047) - Jmod(({ double t79412 = ((Jmod((n3_40082 * 37.0), 100.0) / 100.0) * num(h4_40047)); (t79412 + ({ double t79411 = (num(t_40049) * 0.22); (t79411 * (1.0 + (Jmod(n3_40082, 3.0) * 0.2))); })); }), num(h4_40047)));
(void)({ const Value t79413 = p2_40064; ({ const Value t79414[] = {Value(a2_40083), Value(b_40084), Value(0.012), Value(0.012), TX(3776), Value(0.0)}; invoke(t79413, NM(126), SITE(50565), t79414, uint32_t(6)); }); });
}
} }
}
if (equal(wet7_40053, Value(3.0))) {
(void)({ const Value t79415 = p2_40064; ({ const Value t79416[] = {Value(0.0), Value(0.0), w_40046, h4_40047, ({ const Value t79417[] = {({ const Value t79418[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_40051}; call(G.mixc13_4886, undefined, t79418, uint32_t(3)); }), Value(0.62)}; call(G.css9_4887, undefined, t79417, uint32_t(2)); }), Value(0.0)}; invoke(t79415, NM(126), SITE(50566), t79416, uint32_t(6)); }); });
}
if (equal(wet7_40053, Value(2.0))) {
(void)({ const Value t79419 = p2_40064; ({ const Value t79420[] = {Value(0.0), Value(0.0), w_40046, Value((g_40058 * 0.5)), f5233(listed({Value(232.0), Value(238.0), Value(242.0)}), d_40051), Value(0.0)}; invoke(t79419, NM(126), SITE(50567), t79420, uint32_t(6)); }); });
}
return undefined;
}
// function 156524
Value w5240(const Call& c) { (void)c;     Value __40108 = c[0]; Value q2_40109 = c[1]; 
return q2_40109;
}
// onStand 157270
Value f5319(Value p_40357, Value u_40358) { 
(void)({ const Value t79983 = p_40357; ({ const Value t79984[] = {Value(0.48), Value(0.55), Value(0.5)}; invoke(t79983, NM(315), SITE(50956), t79984, uint32_t(3)); }); });
(void)({ const Value t79985 = p_40357; ({ const Value t79986[] = {listed({listed({Value(0.02), Value(0.06)}), listed({Value(0.94), Value(0.06)})}), TX(1636), Value(0.05)}; invoke(t79985, NM(255), SITE(50957), t79986, uint32_t(3)); }); });
(void)({ const Value t79987 = p_40357; ({ const Value t79988[] = {listed({listed({Value(0.86), Value(0.06)}), listed({Value(0.86), Value(0.86)}), listed({Value(0.74), Value(0.86)})}), TX(1636), Value(0.055)}; invoke(t79987, NM(255), SITE(50958), t79988, uint32_t(3)); }); });
for (Walk t79989(listed({Value(0.02), Value(0.94)})); t79989.next();) { Value q2_40359 = t79989.now();
(void)({ const Value t79990 = p_40357; ({ const Value t79991[] = {q2_40359, Value(0.035), Value(0.035), TX(232)}; invoke(t79990, NM(112), SITE(50959), t79991, uint32_t(4)); }); });
}
(void)({ const Value t79992 = p_40357; ({ const Value t79993[] = {Value(0.42), Value(0.62), Value(function(w5320, "", 1, {u_40358}, 2))}; invoke(t79992, NM(431), SITE(50960), t79993, uint32_t(3)); }); });
return undefined;
}
// function 158212
Value w5405(const Call& c) { (void)c;   const Value t_40643 = c.fn->held_()[0]; const Value d_40644 = c.fn->held_()[1];  Value p3_40664 = c[0]; 
double pk_40665 = ((Jmod(num(t_40643), 5.0) < 2.0) ? (std::fabs(std::sin((num(t_40643) * 6.0))) * 0.05) : 0.0);
(void)({ const Value t80709 = p3_40664; ({ const Value t80710[] = {TX(4067), f5397(listed({Value(172.0), Value(96.0), Value(52.0)}), d_40644), Value(0.0)}; invoke(t80709, NM(217), SITE(51324), t80710, uint32_t(3)); }); });
(void)({ const Value t80711 = p3_40664; ({ const Value t80712[] = {Value(0.065), Value((0.11 - pk_40665)), Value(0.024), f5397(listed({Value(172.0), Value(96.0), Value(52.0)}), d_40644), Value(0.0)}; invoke(t80711, NM(112), SITE(51325), t80712, uint32_t(5)); }); });
(void)({ const Value t80713 = p3_40664; ({ const Value t80714[] = {Value(0.07), Value((0.135 - pk_40665)), Value(0.01), f5397(listed({Value(200.0), Value(44.0), Value(36.0)}), d_40644), Value(0.0)}; invoke(t80713, NM(112), SITE(51326), t80714, uint32_t(5)); }); });
for (Walk t80715(listed({Value((-0.01)), Value(0.02)})); t80715.next();) { Value a2_40666 = t80715.now();
(void)({ const Value t80716 = p3_40664; ({ const Value t80717[] = {listed({listed({a2_40666, Value(0.03)}), listed({a2_40666, Value((-0.01))})}), f5397(listed({Value(200.0), Value(150.0), Value(60.0)}), d_40644), Value(0.006)}; invoke(t80716, NM(183), SITE(51327), t80717, uint32_t(3)); }); });
}
return undefined;
}
// function 158829
Value w5441(const Call& c) { (void)c;   const double L3_40822 = num(c.fn->held_()[0]); const Value dim12_40819 = c.fn->held_()[1]; const bool sn_40823 = truthy(c.fn->held_()[2]); const Value d_40818 = c.fn->held_()[3]; const Value R3_40816 = c.fn->held_()[4]; const Value hz_40824 = c.fn->held_()[5];  Value p2_40834 = c[0]; 
Value roofs_40835 = listed({listed({Value((-0.4)), Value(1.5), Value(1.9), TX(4101)}), listed({Value(1.3), Value(1.2), Value(1.6), TX(4102)}), listed({Value(2.7), Value(1.7), Value(2.0), TX(4103)}), listed({Value(4.6), Value(1.3), Value(1.7), TX(4101)}), listed({Value(6.1), Value(1.6), Value(1.9), TX(4102)}), listed({Value(7.9), Value(1.5), Value(1.8), TX(4103)}), listed({Value(9.6), Value(1.6), Value(1.6), TX(4101)})});
for (Walk t81055(roofs_40835); t81055.next();) { const Value t81056 = listOf(t81055.now()); Value a2_40837 = element(t81056, 0.0); Value b_40838 = element(t81056, 1.0); Value z_40839 = element(t81056, 2.0); Value c2_40840 = element(t81056, 3.0);
if (less(a2_40837, Value(L3_40822), 0)) {
{
(void)({ const Value t81057 = p2_40834; ({ const Value t81058[] = {a2_40837, Value(0.0), b_40838, Value((num(z_40839) * 0.62)), ({ const Value t81059[] = {c2_40840}; call(dim12_40819, undefined, t81059, uint32_t(1)); }), Value(0.0)}; invoke(t81057, NM(126), SITE(51549), t81058, uint32_t(6)); }); });
(void)({ const Value t81060 = p2_40834; ({ const Value t81061[] = {listed({listed({Value((num(a2_40837) - 0.1)), Value((num(z_40839) * 0.62))}), listed({add(a2_40837, Value((num(b_40838) * 0.5))), z_40839}), listed({add(add(a2_40837, b_40838), Value(0.1)), Value((num(z_40839) * 0.62))})}), ({ const Value t81062[] = {(sn_40823 ? TX(4104) : TX(4105))}; call(dim12_40819, undefined, t81062, uint32_t(1)); }), Value(0.0)}; invoke(t81060, NM(221), SITE(51550), t81061, uint32_t(3)); }); });
{ double n3_40841 = 0.0;
for (; (n3_40841 < 2.0); (n3_40841 = (n3_40841 + 1.0))) {
(void)({ const Value t81064 = p2_40834; ({ const Value t81065[] = {({ Value t81067 = add(a2_40837, Value(0.2)); add(t81067, Value(({ double t81066 = n3_40841; (t81066 * (num(b_40838) - 0.65)); }))); }), Value((num(z_40839) * 0.3)), Value(0.22), Value(0.26), ((less(d_40818, Value(0.5), 0) && less(call(R3_40816, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) ? TX(3774) : ({ const Value t81068[] = {listed({Value(64.0), Value(76.0), Value(86.0)})}; call(dim12_40819, undefined, t81068, uint32_t(1)); })), Value(0.0)}; invoke(t81064, NM(126), SITE(51551), t81065, uint32_t(6)); }); });
} }
}
}
}
Value leaf4_40836 = (equal(hz_40824, TX(4062)) ? listed({Value(98.0), Value(92.0), Value(80.0)}) : (equal(hz_40824, TX(4063)) ? listed({Value(122.0), Value(156.0), Value(84.0)}) : (equal(hz_40824, TX(4060)) ? listed({Value(176.0), Value(122.0), Value(56.0)}) : listed({Value(84.0), Value(126.0), Value(66.0)}))));
{ double a2_40842 = 0.0;
for (; (a2_40842 < L3_40822); (void)(a2_40842 = (a2_40842 + 0.16))) {
{
double y_40843 = ({ double t81070 = (0.88 + (0.05 * std::sin((a2_40842 * 9.0)))); (t81070 + (0.04 * num(call(R3_40816, undefined, nullptr, uint32_t(0))))); });
(void)({ const Value t81071 = p2_40834; ({ const Value t81072[] = {Value(a2_40842), Value((y_40843 - 0.1)), Value(0.14), ({ const Value t81073[] = {({ const Value t81074 = leaf4_40836; ({ const Value t81075[] = {Value(function(w5442, "", 1, {R3_40816}, 2))}; invoke(t81074, NM(16), SITE(51552), t81075, uint32_t(1)); }); })}; call(dim12_40819, undefined, t81073, uint32_t(1)); }), Value(0.0)}; invoke(t81071, NM(112), SITE(51553), t81072, uint32_t(5)); }); });
}
} }
(void)({ const Value t81076 = p2_40834; ({ const Value t81077[] = {Value(0.0), Value(0.0), Value(L3_40822), Value(0.82), ({ const Value t81078[] = {({ const Value t81079 = leaf4_40836; ({ const Value t81080[] = {Value(function(w5443, "", 1, {}, 2))}; invoke(t81079, NM(16), SITE(51554), t81080, uint32_t(1)); }); })}; call(dim12_40819, undefined, t81078, uint32_t(1)); }), Value(0.0)}; invoke(t81076, NM(126), SITE(51555), t81077, uint32_t(6)); }); });
{ double n3_40846 = 0.0;
for (; (n3_40846 < (L3_40822 * 12.0)); (n3_40846 = (n3_40846 + 1.0))) {
(void)({ const Value t81082 = p2_40834; ({ const Value t81083[] = {Value((num(call(R3_40816, undefined, nullptr, uint32_t(0))) * L3_40822)), Value((0.1 + (num(call(R3_40816, undefined, nullptr, uint32_t(0))) * 0.72))), Value((0.03 + (0.03 * num(call(R3_40816, undefined, nullptr, uint32_t(0)))))), ({ const Value t81084[] = {({ const Value t81085 = leaf4_40836; ({ const Value t81086[] = {Value(function(w5444, "", 1, {R3_40816}, 2))}; invoke(t81085, NM(16), SITE(51556), t81086, uint32_t(1)); }); })}; call(dim12_40819, undefined, t81084, uint32_t(1)); }), Value(0.0)}; invoke(t81082, NM(112), SITE(51557), t81083, uint32_t(5)); }); });
} }
if (sn_40823) {
{ double a2_40848 = 0.0;
for (; (a2_40848 < L3_40822); (void)(a2_40848 = (a2_40848 + 0.16))) {
(void)({ const Value t81088 = p2_40834; ({ const Value t81089[] = {Value(a2_40848), Value((0.86 + (0.05 * std::sin((a2_40848 * 9.0))))), Value(0.13), Value(0.05), ({ const Value t81090[] = {TX(4071)}; call(dim12_40819, undefined, t81090, uint32_t(1)); }), Value(0.0)}; invoke(t81088, NM(216), SITE(51558), t81089, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 159744
Value w5520(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_41057 = c.fn->held_()[0]; const double L3_41054 = num(c.fn->held_()[1]);   
return ({ const Value t81965[] = {p3_41057, Value(L3_41054), TX(3779)}; call(G.spanner_1530, undefined, t81965, uint32_t(3)); });
}
// function 159754
Value w5523(const Call& c) { (void)c;     Value p3_41060 = c[0]; 
(void)({ const Value t81974 = p3_41060; ({ const Value t81975[] = {TX(4280), TX(4044)}; invoke(t81974, NM(217), SITE(51997), t81975, uint32_t(2)); }); });
(void)({ const Value t81976 = p3_41060; ({ const Value t81977[] = {Value(0.34), Value(0.02), Value(0.1), Value(0.1), TX(4281), Value(1.0), Value(0.02)}; invoke(t81976, NM(126), SITE(51998), t81977, uint32_t(7)); }); });
return undefined;
}
// function 159779
Value w5527(const Call& c) { (void)c;     Value p2_41066 = c[0]; 
(void)({ const Value t81995 = p2_41066; ({ const Value t81996[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.25), TX(4287), Value(1.0), Value(0.006)}; invoke(t81995, NM(126), SITE(52007), t81996, uint32_t(7)); }); });
(void)({ const Value t81997 = p2_41066; ({ const Value t81998[] = {Value(0.1), Value(0.14), Value(0.065), TX(4288), Value(0.0)}; invoke(t81997, NM(112), SITE(52008), t81998, uint32_t(5)); }); });
(void)({ const Value t81999 = p2_41066; ({ const Value t82000[] = {TX(4289), Value(0.1), Value(0.125), Value(0.042), TX(3909)}; invoke(t81999, NM(122), SITE(52009), t82000, uint32_t(5)); }); });
(void)({ const Value t82001 = p2_41066; ({ const Value t82002[] = {TX(4290), Value(0.1), Value(0.02), Value(0.032), TX(4177)}; invoke(t82001, NM(122), SITE(52010), t82002, uint32_t(5)); }); });
return undefined;
}
// function 160043
Value w5547(const Call& c) { (void)c;   const Value t_41104 = c.fn->held_()[0];  Value p3_41114 = c[0]; 
(void)({ const Value t82123 = p3_41114; ({ const Value t82124[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.03))})}), TX(4327), Value(0.008)}; invoke(t82123, NM(183), SITE(52096), t82124, uint32_t(3)); }); });
(void)({ const Value t82125 = p3_41114; ({ const Value t82126[] = {TX(4328), TX(4327)}; invoke(t82125, NM(217), SITE(52097), t82126, uint32_t(2)); }); });
(void)({ const Value t82127 = p3_41114; ({ const Value t82128[] = {Value(0.0), Value((-0.17)), Value(0.024), TX(4329), Value(0.0)}; invoke(t82127, NM(112), SITE(52098), t82128, uint32_t(5)); }); });
(void)({ const Value t82129 = p3_41114; ({ const Value t82130[] = {listed({listed({Value((-0.022)), Value((-0.185))}), listed({Value((-0.014)), Value((-0.215))}), listed({Value((-0.004)), Value((-0.19))})}), TX(4329), Value(0.0)}; invoke(t82129, NM(221), SITE(52099), t82130, uint32_t(3)); }); });
(void)({ const Value t82131 = p3_41114; ({ const Value t82132[] = {listed({listed({Value(0.022), Value((-0.185))}), listed({Value(0.014), Value((-0.215))}), listed({Value(0.004), Value((-0.19))})}), TX(4329), Value(0.0)}; invoke(t82131, NM(221), SITE(52100), t82132, uint32_t(3)); }); });
if ((Jmod(num(t_41104), 6.0) < 0.2)) {
for (Walk t82133(listed({Value((-0.008)), Value(0.008)})); t82133.next();) { Value d_41115 = t82133.now();
(void)({ const Value t82134 = p3_41114; ({ const Value t82135[] = {d_41115, Value((-0.168)), Value(0.004), TX(4177), Value(0.0)}; invoke(t82134, NM(112), SITE(52101), t82135, uint32_t(5)); }); });
}
}
return undefined;
}
// landed 161197
Value f5680(Value c2_41526) { 
const Value t83000 = c2_41526; needObject(t83000); Value P14_41527 = get(t83000, NM(633), SITE(52623)); Value G16_41528 = get(t83000, NM(425), SITE(52624)); Value X_41529 = add(get(P14_41527, NM(128), SITE(52625)), Value(1.0)); double hit2_41530 = 2.6; double half__41531 = 7.4; double len2_41532 = 14.4;
return made(SHAPE(885), {Value(len2_41532), listed({Value(half__41531)}), Value(function(w5682, "view", 1, {Value(half__41531), P14_41527}, 2)), Value(array()), listed({listed({Value(0.0), TX(4416), Value(0.0), Value(0.6), Value(hit2_41530)}), listed({Value(hit2_41530), TX(4417), Value(3.0), Value(0.15)}), listed({Value(4.9), TX(965), Value(3.0)}), listed({Value((half__41531 + 0.3)), TX(4421), Value(0.0), Value(0.5), Value(len2_41532)}), listed({Value((half__41531 + 2.28)), TX(4422), Value(0.0), Value(0.7), Value((half__41531 + 4.2))})}), Value(function(w5683, "at", 1, {Value(half__41531), P14_41527, X_41529, Value(hit2_41530)}, 0))});
}
Value w5680(const Call& c) { (void)c;  return Value(f5680(c[0])); }
// small10 161687
Value f5789(Value c2_41940, Value what_41941) { Globals& G = *now_; 
const Value t83774 = c2_41940; needObject(t83774); Value G16_41942 = get(t83774, NM(425), SITE(53112)); Value ex_41943 = get(G16_41942, NM(1916), SITE(53113)); double y_41944 = 0.42; Value mx_41945 = add(ex_41943, Value(0.62)); bool big3_41946 = equal(what_41941, TX(1110)); Value part_41947 = element(made(SHAPE(971), {Value(1.0), Value(1.0), Value(1.0), Value(0.0)}), what_41941);
return made(SHAPE(848), {what_41941, listed({add(ex_41943, Value(0.35)), Value(0.8), Value(2.1)}), Value(4.6), listed({Value(0.9), Value(3.5)}), listed({listed({Value(1.0), get(c2_41940, NM(909), SITE(53114)), ((big3_41946 && equal(get(c2_41940, NM(909), SITE(53115)), TX(2884))) ? TX(4510) : what_41941)})}), ({ Arr* t83775 = array(3); spread(t83775, ({ const Value t83776[] = {({ const Value t83777[] = {Value(0.02), Value(0.9)}; call(G.backs2_4924, undefined, t83777, uint32_t(2)); }), TX(3932)}; call(G.cue_4928, undefined, t83776, uint32_t(2)); })); spread(t83775, (equal(what_41941, TX(3930)) ? listed({listed({Value(1.0), TX(4504), Value(0.0), Value(0.5), Value(3.4)})}) : Value(array()))); spread(t83775, (big3_41946 ? listed({listed({Value(2.13), TX(3939), Value((-5.0)), Value(0.5), Value(3.87)})}) : ({ const Value t83778[] = {({ const Value t83779[] = {Value(3.62), Value(4.6)}; call(G.backs2_4924, undefined, t83779, uint32_t(2)); }), TX(3932)}; call(G.cue_4928, undefined, t83778, uint32_t(2)); }))); Value{t83775}; }), Value(function(w5790, "at", 1, {Value(big3_41946), c2_41940, mx_41945, ex_41943, Value(y_41944), what_41941, G16_41942}, 0))});
}
// function 161760
Value w5810(const Call& c) { Globals& G = *now_; (void)c;   const bool fresh4_42008 = truthy(c.fn->held_()[0]);  Value p2_42015 = c[0]; 
return ({ const Value t83888[] = {p2_42015, made(SHAPE(851), {Value(fresh4_42008)})}; call(G.clutch_1518, undefined, t83888, uint32_t(2)); });
}
// home 164567
Value f5934(Value c2_42533, Value d_42534) { Globals& G = *now_; 
const Value t84838 = c2_42533; needObject(t84838); Value P14_42535 = get(t84838, NM(633), SITE(53852)); Value G16_42536 = get(t84838, NM(425), SITE(53853)); bool first3_42537 = equal(get(d_42534, NM(56), SITE(53854)), TX(4592)); Value a2_42538 = ({ const Value t84839[] = {P14_42535, Value(1.7)}; call(G.spot5_5264, undefined, t84839, uint32_t(2)); }); double stop2_42539 = 3.2; double len2_42540 = 6.6; Value small11_42542 = ({ const Value t84840 = get(G16_42536, NM(1133), SITE(53855)); truthy(t84840) ? t84840 : Value(equal(get(G16_42536, NM(56), SITE(53856)), TX(1226))); }); Value who4_42543 = (first3_42537 ? listed({listed({TX(2884), Value(0.0)})}) : G.crew2_5263);
return made(SHAPE(916), {Value(len2_42540), listed({Value(0.62)}), Value(4.1), Value(function(w5936, "view", 1, {G16_42536, a2_42538}, 2)), Value(array()), (first3_42537 ? listed({listed({Value(1.0), TX(965), Value(3.0), Value(0.2)})}) : listed({listed({Value(0.3), TX(4593), Value(0.0), Value(0.2)}), listed({Value(3.4), TX(4593), Value((-1.0)), Value(0.3)})})), Value(function(w5937, "at", 1, {G16_42536, small11_42542, who4_42543, a2_42538, d_42534, Value(first3_42537), Value(stop2_42539)}, 0))});
}
Value w5934(const Call& c) { (void)c;  return Value(f5934(c[0], c[1])); }
// y 164644
double f5960(double u_42642) { 
return (2.5 - (0.34 * std::sin((u_42642 * M_PI))));
}
// function 169031
Value w5991(const Call& c) { (void)c;   const Value f3_42784 = c.fn->held_()[0]; const Value o_42783 = c.fn->held_()[1]; const Value old3_42788 = c.fn->held_()[2]; const double sway2_42793 = num(c.fn->held_()[3]);  Value p3_42805 = c[0]; 
return ({ const Value t85394 = p3_42805; ({ const Value t85395[] = {Value(0.0), Value(0.0), Value(function(w5992, "", 1, {f3_42784, o_42783}, 2)), Value((({ double t85397 = (-num(({ const Value t85396 = get(o_42783, NM(604), SITE(54306)); truthy(t85396) ? t85396 : Value(0.0); }))); (t85397 - (0.05 * num(old3_42788))); }) + sway2_42793)), Value(0.245), Value(0.245)}; invoke(t85394, NM(431), SITE(54307), t85395, uint32_t(6)); }); });
}
// nail 169074
Value f5995(Value x_42824, Value y_42825, Value p_42809) { 
return ({ const Value t85404 = p_42809; ({ const Value t85405[] = {x_42824, y_42825, Value(0.0062), Value(0.005), TX(4710), Value(0.0)}; invoke(t85404, NM(216), SITE(54312), t85405, uint32_t(6)); }); });
}
// setRule 174123
Value f6057(Value k_43031, Value v_43032) { Globals& G = *now_; 
if (truthy(({ const Value t86170 = get(G.S36_5584, NM(1784), SITE(55109)); !truthy(t86170) ? t86170 : Value(!truthy(({ const Value t86168 = G.OURS3_5771; ({ const Value t86169[] = {k_43031}; invoke(t86168, NM(277), SITE(55110), t86169, uint32_t(1)); }); }))); }))) {
return undefined;
}
if ((equal(k_43031, TX(51)) && equal(get(G.S36_5584, NM(1019), SITE(55111)), TX(38)))) {
{
if ((!truthy(v_43032) || equal(v_43032, call(G.boxNow_5657, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
(void)({ const Value t86171 = v_43032; set(G.S36_5584, NM(2366), t86171, SITE(55112)); t86171; });
(void)({ const Value t86172 = G.store4_4339; ({ const Value t86173[] = {TX(4829), v_43032}; invoke(t86172, NM(179), SITE(55113), t86173, uint32_t(2)); }); });
if (truthy(get(G.S36_5584, NM(1784), SITE(55114)))) {
{
(void)f6025();
(void)f6064();
}
} else {
(void)f6055(undefined);
}
return undefined;
}
}
if (equal(element(get(G.S36_5584, NM(2327), SITE(55115)), k_43031), v_43032)) {
return undefined;
}
(void)({ const Value t86174 = v_43032; put(get(G.S36_5584, NM(2327), SITE(55116)), k_43031, t86174); t86174; });
if (truthy(({ const Value t86177 = ({ const Value t86175 = G.TASTE_4008; ({ const Value t86176[] = {k_43031}; invoke(t86175, NM(277), SITE(55117), t86176, uint32_t(1)); }); }); !truthy(t86177) ? t86177 : Value(!equal(k_43031, TX(512))); }))) {
{
(void)({ const Value t86178 = G.store4_4339; ({ const Value t86179[] = {TX(4828), (truthy(get(G.S36_5584, NM(1784), SITE(55123))) ? ({ Value t86182 = get(G.runs4_5837, NM(1379), SITE(55120)); ({ const Value t86181 = ({ Obj* t86180 = object(2); copyInto(t86180, get(get(G.runs4_5837, NM(1379), SITE(55118)), NM(2327), SITE(55119))); { const Name k_ = nameOf(k_43031); t86180->put(k_, v_43032); } Value{t86180}; }); set(t86182, NM(2327), t86181, SITE(55121)); t86181; }); }) : get(G.S36_5584, NM(2327), SITE(55122)))}; invoke(t86178, NM(179), SITE(55124), t86179, uint32_t(2)); }); });
if ((!truthy(v_43032) && equal(k_43031, TX(4830)))) {
(void)({ const Value t86183[] = {Value(false)}; call(G.hand6_5677, undefined, t86183, uint32_t(1)); });
}
(void)f6025();
(void)f6064();
return undefined;
}
}
(void)f6055(undefined);
return undefined;
}
Value w6057(const Call& c) { (void)c;  return Value(f6057(c[0], c[1])); }
// padSet 175104
Value f6079() { Globals& G = *now_; 
Value c2_43073 = ({ const Value t86493 = G.store4_4339; ({ const Value t86494[] = {TX(93), Value(object())}; invoke(t86493, NM(176), SITE(55438), t86494, uint32_t(2)); }); });
if (truthy(({ const Value t86495 = get(c2_43073, NM(16), SITE(55439)); !truthy(t86495) ? t86495 : Value(isIn(TX(2750), get(c2_43073, NM(16), SITE(55440)))); }))) {
{
(void)eraseName(c2_43073, NM(16));
(void)({ const Value t86496 = G.store4_4339; ({ const Value t86497[] = {TX(93), c2_43073}; invoke(t86496, NM(179), SITE(55441), t86497, uint32_t(2)); }); });
}
}
if ((equal(({ Value t86499; t86499 = ({ const Value t86500 = get(c2_43073, NM(16), SITE(55442)); if (t86500.none()) goto L86498; get(t86500, NM(193), SITE(55443)); }); L86498: t86499; }), TX(4913)) && equal(get(get(c2_43073, NM(16), SITE(55444)), NM(2382), SITE(55445)), TX(4914)))) {
{
(void)({ const Value t86501 = TX(4914); set(get(c2_43073, NM(16), SITE(55446)), NM(193), t86501, SITE(55447)); t86501; });
(void)({ const Value t86502 = TX(4913); set(get(c2_43073, NM(16), SITE(55448)), NM(2382), t86502, SITE(55449)); t86502; });
(void)({ const Value t86503 = G.store4_4339; ({ const Value t86504[] = {TX(93), c2_43073}; invoke(t86503, NM(179), SITE(55450), t86504, uint32_t(2)); }); });
}
}
if ((equal(({ Value t86506; t86506 = ({ const Value t86507 = get(c2_43073, NM(16), SITE(55451)); if (t86507.none()) goto L86505; get(t86507, NM(787), SITE(55452)); }); L86505: t86506; }), TX(4915)) && equal(get(get(c2_43073, NM(16), SITE(55453)), NM(726), SITE(55454)), TX(4916)))) {
{
(void)({ const Value t86508 = TX(4916); set(get(c2_43073, NM(16), SITE(55455)), NM(787), t86508, SITE(55456)); t86508; });
(void)({ const Value t86509 = TX(4915); set(get(c2_43073, NM(16), SITE(55457)), NM(726), t86509, SITE(55458)); t86509; });
(void)({ const Value t86510 = G.store4_4339; ({ const Value t86511[] = {TX(93), c2_43073}; invoke(t86510, NM(179), SITE(55459), t86511, uint32_t(2)); }); });
}
}
if ((equal(({ Value t86513; t86513 = ({ const Value t86514 = get(c2_43073, NM(16), SITE(55460)); if (t86514.none()) goto L86512; get(t86514, NM(726), SITE(55461)); }); L86512: t86513; }), TX(4915)) && equal(get(get(c2_43073, NM(16), SITE(55462)), NM(1701), SITE(55463)), TX(4917)))) {
{
(void)({ const Value t86515 = TX(4917); set(get(c2_43073, NM(16), SITE(55464)), NM(726), t86515, SITE(55465)); t86515; });
(void)({ const Value t86516 = TX(4915); set(get(c2_43073, NM(16), SITE(55466)), NM(1701), t86516, SITE(55467)); t86516; });
(void)({ const Value t86517 = G.store4_4339; ({ const Value t86518[] = {TX(93), c2_43073}; invoke(t86517, NM(179), SITE(55468), t86518, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t86519 = get(c2_43073, NM(16), SITE(55469)); !truthy(t86519) ? t86519 : Value(!equal(get(c2_43073, NM(167), SITE(55470)), Value(2.0))); }))) {
{
Value m3_43076 = get(c2_43073, NM(16), SITE(55471));
if ((equal(get(m3_43076, NM(2381), SITE(55472)), TX(4918)) && !truthy(get(m3_43076, NM(300), SITE(55473))))) {
{
(void)({ const Value t86520 = TX(4918); set(m3_43076, NM(300), t86520, SITE(55474)); t86520; });
(void)({ const Value t86521 = TX(2); set(m3_43076, NM(2381), t86521, SITE(55475)); t86521; });
}
}
if (equal(get(m3_43076, NM(1866), SITE(55476)), TX(4919))) {
{
(void)({ const double t86522 = 3.0; set(c2_43073, NM(2383), Value(t86522), SITE(55477)); t86522; });
for (Walk t86523(listed({TX(4817), TX(4892), TX(4623)})); t86523.next();) { Value a2_43078 = t86523.now();
(void)eraseAt(m3_43076, a2_43078);
}
}
}
Value base10_43077 = ({ const Value t86524[] = {Value(0.0), ({ const Value t86525 = get(c2_43073, NM(2383), SITE(55478)); truthy(t86525) ? t86525 : Value(1.0); })}; call(G.layout3_4557, undefined, t86524, uint32_t(2)); });
(void)({ const Value t86532 = ({ const Value t86526 = global(NM(50), SITE(55479)); ({ const Value t86527[] = {({ const Value t86530 = ({ const Value t86528 = global(NM(50), SITE(55480)); ({ const Value t86529[] = {m3_43076}; invoke(t86528, NM(51), SITE(55481), t86529, uint32_t(1)); }); }); ({ const Value t86531[] = {Value(function(w6080, "", 1, {base10_43077}, 2))}; invoke(t86530, NM(52), SITE(55482), t86531, uint32_t(1)); }); })}; invoke(t86526, NM(1082), SITE(55483), t86527, uint32_t(1)); }); }); set(c2_43073, NM(16), t86532, SITE(55484)); t86532; });
(void)({ const double t86533 = 2.0; set(c2_43073, NM(167), Value(t86533), SITE(55485)); t86533; });
(void)({ const Value t86534 = G.store4_4339; ({ const Value t86535[] = {TX(93), c2_43073}; invoke(t86534, NM(179), SITE(55486), t86535, uint32_t(2)); }); });
}
}
Value own8_43074 = ({ const Value t86536 = get(c2_43073, NM(16), SITE(55487)); truthy(t86536) ? t86536 : Value(object()); }); Value used_43075 = ({ const Value t86539 = ({ const Value t86537 = global(NM(50), SITE(55488)); ({ const Value t86538[] = {own8_43074}; invoke(t86537, NM(1296), SITE(55489), t86538, uint32_t(1)); }); }); ({ const Value t86540[] = {G.codes_4551}; invoke(t86539, NM(472), SITE(55490), t86540, uint32_t(1)); }); });
(void)({ Value t86551 = G.pad2_5854; ({ const Value t86550 = ({ Obj* t86541 = object(1); copyInto(t86541, ({ const Value t86542 = global(NM(50), SITE(55491)); ({ const Value t86543[] = {({ const Value t86548 = ({ const Value t86544 = global(NM(50), SITE(55492)); ({ const Value t86545[] = {({ const Value t86546[] = {get(c2_43073, NM(2384), SITE(55493)), (G.padFeet_5812 = ({ const Value t86547[] = {c2_43073}; call(G.feet2_5813, undefined, t86547, uint32_t(1)); }))}; call(G.layout3_4557, undefined, t86546, uint32_t(2)); })}; invoke(t86544, NM(51), SITE(55494), t86545, uint32_t(1)); }); }); ({ const Value t86549[] = {Value(function(w6081, "", 1, {own8_43074, used_43075}, 2))}; invoke(t86548, NM(16), SITE(55495), t86549, uint32_t(1)); }); })}; invoke(t86542, NM(1082), SITE(55496), t86543, uint32_t(1)); }); })); Value{t86541}; }); set(t86551, NM(16), t86550, SITE(55497)); t86550; }); });
(void)({ Value t86554 = G.pad2_5854; ({ const Value t86553 = ({ const Value t86552 = get(c2_43073, NM(387), SITE(55498)); truthy(t86552) ? t86552 : TX(1442); }); set(t86554, NM(387), t86553, SITE(55499)); t86553; }); });
(void)({ Value t86557 = G.pad2_5854; ({ const Value t86556 = ({ const Value t86555 = get(c2_43073, NM(481), SITE(55500)); !t86555.none() ? t86555 : Value(1.0); }); set(t86557, NM(481), t86556, SITE(55501)); t86556; }); });
(void)f6078();
return undefined;
}
// X 975
Value w6240(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value w_43623 = c.fn->held_()[0];  Value r_43632 = c[0]; 
return Value(((num(r_43632) / num(get(self, NM(2479), SITE(57577)))) * num(w_43623)));
}
// function 2277
Value w6355(const Call& c) { (void)c;   const Value p_44379 = c.fn->held_()[0];  const Value t90397 = listOf(c[0]); Value c2_44395 = element(t90397, 0.0); Value on13_44396 = element(t90397, 1.0); Value i_44397 = c[1]; 
return ({ const Value t90398 = p_44379; ({ const Value t90399[] = {Value(((-8.0) + (num(i_44397) * 8.0))), Value(34.0), Value(2.8), (truthy(on13_44396) ? c2_44395 : TX(210))}; invoke(t90398, NM(231), SITE(58714), t90399, uint32_t(4)); }); });
}
// k 4793
Value f6566(double cx_45667, double cy_45668, double r_45669, double a0_45670, double a1_45671, double n3_45672, Value red_45673, Value p_45664) { Globals& G = *now_; 
(void)({ const Value t93188 = p_45664; ({ const Value t93189[] = {Value(cx_45667), Value(cy_45668), Value(r_45669), TX(5158)}; invoke(t93188, NM(231), SITE(60432), t93189, uint32_t(4)); }); });
(void)({ const Value t93190 = p_45664; ({ const Value t93191[] = {Value(cx_45667), Value(cy_45668), Value((r_45669 - 0.8)), Value(1.2), TX(5523)}; invoke(t93190, NM(47), SITE(60433), t93191, uint32_t(5)); }); });
(void)({ const Value t93192 = p_45664; ({ const Value t93193[] = {Value(cx_45667), Value(cy_45668), Value((r_45669 - 3.4)), TX(5446), TX(5339)}; invoke(t93192, NM(683), SITE(60434), t93193, uint32_t(5)); }); });
{ double i_45674 = 0.0;
for (; (i_45674 <= n3_45672); (i_45674 = (i_45674 + 1.0))) {
{
Value a2_45675 = ({ const Value t93195[] = {({ const Value t93196[] = {Value(a0_45670), Value(a1_45671), Value((i_45674 / n3_45672))}; call(G.mix_100, undefined, t93196, uint32_t(3)); })}; call(G.clk_99, undefined, t93195, uint32_t(1)); }); double c2_45676 = std::cos(num(a2_45675)); double q2_45677 = std::sin(num(a2_45675)); double l_45678 = (truthy(Jmod(i_45674, 2.0)) ? 5.0 : 8.0);
(void)({ const Value t93197 = p_45664; ({ const Value t93198[] = {(truthy(({ const Value t93199 = red_45673; !truthy(t93199) ? t93199 : Value((i_45674 >= (n3_45672 - 1.0))); })) ? TX(5286) : TX(5888)), Value((truthy(Jmod(i_45674, 2.0)) ? 1.3 : 2.4)), Value((cx_45667 + (c2_45676 * (r_45669 - 5.0)))), Value((cy_45668 + (q2_45677 * (r_45669 - 5.0)))), Value((cx_45667 + (c2_45676 * ((r_45669 - 5.0) - l_45678)))), Value((cy_45668 + (q2_45677 * ((r_45669 - 5.0) - l_45678))))}; invoke(t93197, NM(48), SITE(60435), t93198, uint32_t(6)); }); });
}
} }
return undefined;
}
// live 5465
Value w6609(const Call& c) { Globals& G = *now_; (void)c;     Value p_45930 = c[0]; Value S37_45931 = c[1]; Value D9_45932 = c[2]; Value v_45933 = c[3]; 
(void)({ const Value t94181 = p_45930; ({ const Value t94182[] = {get(v_45933, NM(35), SITE(61038)), Value(90.0), Value(23.0), Value(31.0), ({ const Value t94183 = v_45933; ({ const Value t94184[] = {TX(6078), TX(6079)}; invoke(t94183, NM(239), SITE(61039), t94184, uint32_t(2)); }); }), TX(6080), made(SHAPE(1115), {Value(52.0)})}; invoke(t94181, NM(823), SITE(61040), t94182, uint32_t(7)); }); });
(void)({ const Value t94185 = p_45930; ({ const Value t94186[] = {get(v_45933, NM(899), SITE(61041)), Value(90.0), Value(59.5), Value(18.5), TX(6078), TX(6080), made(SHAPE(1116), {Value(3.0), Value(60.0)})}; invoke(t94185, NM(823), SITE(61042), t94186, uint32_t(7)); }); });
(void)({ const Value t94187 = p_45930; ({ const Value t94188[] = {get(v_45933, NM(2517), SITE(61043)), Value(90.0), Value(77.0), Value(8.4), TX(6081)}; invoke(t94187, NM(37), SITE(61044), t94188, uint32_t(5)); }); });
(void)({ const Value t94189 = p_45930; ({ const Value t94190[] = {Value(55.0), Value((-52.0)), ({ const Value t94191[] = {Value(((-70.0) + (140.0 * num(({ const Value t94192[] = {({ const Value t94193[] = {get(v_45933, NM(122), SITE(61045))}; call(G.water_118, undefined, t94193, uint32_t(1)); })}; call(G.clamp2_98, undefined, t94192, uint32_t(1)); })))))}; call(G.clk_99, undefined, t94191, uint32_t(1)); }), TX(5207), Value(18.0), Value(2.8), TX(6082), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t94189, NM(552), SITE(61046), t94190, uint32_t(9)); }); });
(void)({ const Value t94194 = p_45930; ({ const Value t94195[] = {Value(55.0), Value((-52.0)), Value(4.6), TX(6083)}; invoke(t94194, NM(231), SITE(61047), t94195, uint32_t(4)); }); });
(void)({ const Value t94196 = p_45930; ({ const Value t94197[] = {Value(105.0), Value((-35.0)), ({ const Value t94198[] = {Value(((-70.0) + (140.0 * num(({ const Value t94199[] = {get(v_45933, NM(122), SITE(61048)), D9_45932}; call(G.fuel_119, undefined, t94199, uint32_t(2)); })))))}; call(G.clk_99, undefined, t94198, uint32_t(1)); }), TX(5207), Value(18.0), Value(2.8), TX(6082), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t94196, NM(552), SITE(61049), t94197, uint32_t(9)); }); });
(void)({ const Value t94200 = p_45930; ({ const Value t94201[] = {Value(105.0), Value((-35.0)), Value(4.6), TX(6083)}; invoke(t94200, NM(231), SITE(61050), t94201, uint32_t(4)); }); });
(void)({ const Value t94202 = p_45930; ({ const Value t94203[] = {Value((-42.0)), Value(6.0), ({ const Value t94204 = p_45930; ({ const Value t94205[] = {S37_45931, get(v_45933, NM(0), SITE(61051))}; invoke(t94204, NM(1385), SITE(61052), t94205, uint32_t(2)); }); }), TX(5178), Value(80.0), Value(4.8), TX(6082), Value(0.0)}; invoke(t94202, NM(552), SITE(61053), t94203, uint32_t(8)); }); });
(void)({ const Value t94206 = p_45930; ({ const Value t94207[] = {Value((-42.0)), Value(6.0), Value(15.0), TX(6084)}; invoke(t94206, NM(231), SITE(61054), t94207, uint32_t(4)); }); });
(void)({ const Value t94208 = p_45930; ({ const Value t94209[] = {Value((-42.0)), Value(6.0), Value(15.0), Value(1.0), TX(6085)}; invoke(t94208, NM(47), SITE(61055), t94209, uint32_t(5)); }); });
return undefined;
}
// at 5500
Value w6611(const Call& c) { (void)c;     Value f3_45943 = c[0]; Value m3_45944 = c[1]; 
double u_45945 = Jmin(1.0, (num(f3_45943) / 0.34)); double w_45946 = Jmax(0.0, ((num(f3_45943) - 0.34) / 0.66));
return listed({Value((num(m3_45944) * ((36.0 + (u_45945 * 12.0)) + (w_45946 * 66.0)))), Value(((60.0 - (u_45945 * 62.0)) - (w_45946 * 46.0)))});
}
// pos 5504
Value w6612(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_45947 = c[0]; Value r_45948 = c[1]; 
Value f3_45949 = ({ const Value t94238[] = {Value((num(r_45948) / num(get(S37_45947, NM(288), SITE(61079)))))}; call(G.clamp2_98, undefined, t94238, uint32_t(1)); }); const Value t94241 = listOf(({ const Value t94239 = self; ({ const Value t94240[] = {f3_45949, Value(1.0)}; invoke(t94239, NM(53), SITE(61080), t94240, uint32_t(2)); }); })); Value a2_45950 = element(t94241, 0.0); Value b_45951 = element(t94241, 1.0);
return (less(f3_45949, Value(0.34), 0) ? listed({add(a2_45950, Value(6.0)), add(b_45951, Value(4.0)), Value(0.98), Value(0.2)}) : listed({add(a2_45950, Value(3.0)), ({ Value t94242 = add(b_45951, Value(8.0)); add(t94242, Value((num(f3_45949) * 20.0))); }), Value(0.5), Value(0.86)}));
}
// q2 5778
Value w6642(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_46094 = c.fn->held_()[0];  Value i_46100 = c[0]; Value f3_46101 = c[1]; 
return ({ const Value t94659 = p_46094; ({ Arr* t94660 = array(5); spread(t94660, element(get(self, NM(200), SITE(61352)), i_46100)); t94660->push(Value((-120.0))); t94660->push(Value(120.0)); t94660->push(f3_46101); t94660->push(TX(5623)); const Value t94660r = invoke(t94659, NM(2514), SITE(61353), t94660->a, uint32_t(t94660->n)); keep(t94660); t94660r; }); });
}
// T 5910
Value w6652(const Call& c) { Globals& G = *now_; (void)c;     Value f3_46142 = c[0]; 
return Value(({ double t94839 = ((-4.0) - (66.0 * Jpow(std::sin((({ double t94838 = Jmin(1.0, (num(f3_46142) * 1.12)); (t94838 * G.PI_96); }) / 2.0)), 1.6))); (t94839 + ((10.0 * Jmax(0.0, (num(f3_46142) - 0.86))) * 7.0)); }));
}
// pos 6025
Value w6672(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_46214 = c[0]; Value r_46215 = c[1]; 
Value f3_46216 = ({ const Value t95006[] = {Value((num(r_46215) / num(get(S37_46214, NM(288), SITE(61573)))))}; call(G.clamp2_98, undefined, t95006, uint32_t(1)); });
return listed({({ const Value t95007 = self; ({ const Value t95008[] = {f3_46216}; invoke(t95007, NM(83), SITE(61574), t95008, uint32_t(1)); }); }), Value(5.0), Value(0.0), Value(1.0)});
}
// constructor 7477
Value w6835(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own8_46933 = c[0]; 
(void)({ const Value t96659 = own8_46933; set(self, NM(94), t96659, SITE(63079)); t96659; });
(void)({ const Value t96661 = ({ const Value t96660[] = {null, Value(1.0)}; construct(G.Glass_177, t96660, uint32_t(2)); }); set(self, NM(221), t96661, SITE(63080)); t96661; });
(void)({ const double t96662 = 0.0; set(self, NM(80), Value(t96662), SITE(63081)); t96662; });
(void)({ const Value t96663 = made(SHAPE(1199), {Value(0.0), Value(0.0)}); set(self, NM(167), t96663, SITE(63082)); t96663; });
return self;
}
// metres 8840
Value w6996(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_47610 = c[0]; Value k_47611 = c[1]; 
return Value(((num(get(self, NM(221), SITE(64745))) * Jmin(num(w_47610), 640.0)) / num(k_47611)));
}
// turn 9558
Value w7042(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_47981 = c[0]; Value rate_47982 = c[1]; 
Value q2_47983 = ({ const Value t99095 = get(self, NM(235), SITE(65249)); ({ const Value t99096[] = {key7_47981}; invoke(t99095, NM(176), SITE(65250), t99096, uint32_t(1)); }); });
if (!truthy(q2_47983)) {
{
double h4_47984 = 0.0;
for (Walk t99097(Value(toStr(key7_47981))); t99097.next();) { Value c2_47985 = t99097.now();
(void)(h4_47984 = double(i32(num(({ double t99100 = (h4_47984 * 31.0); add(Value(t99100), ({ const Value t99098 = c2_47985; ({ const Value t99099[] = {Value(0.0)}; invoke(t99098, NM(150), SITE(65251), t99099, uint32_t(1)); }); })); }))) | i32(0.0)));
}
(void)({ const Value t99101 = get(self, NM(235), SITE(65252)); ({ const Value t99102[] = {key7_47981, (q2_47983 = made(SHAPE(1225), {Value((num(({ const Value t99103[] = {Value(h4_47984), Value(7.0)}; call(G.hash_226, undefined, t99103, uint32_t(2)); })) * 500.0)), get(self, NM(115), SITE(65253))}))}; invoke(t99101, NM(179), SITE(65254), t99102, uint32_t(2)); }); });
}
}
if (({ Value t99104 = get(q2_47983, NM(115), SITE(65255)); !equal(t99104, get(self, NM(115), SITE(65256))); })) {
{
(void)({ const Value t99105 = q2_47983; const Value t99107 = get(t99105, NM(77), SITE(65257)); const Value t99108 = add(t99107, Value((num(rate_47982) * num(get(self, NM(2413), SITE(65258)))))); set(t99105, NM(77), t99108, SITE(65259)); t99108; });
(void)({ Value t99110 = q2_47983; ({ const Value t99109 = get(self, NM(115), SITE(65260)); set(t99110, NM(115), t99109, SITE(65261)); t99109; }); });
}
}
return get(q2_47983, NM(77), SITE(65262));
}
// vent 9622
Value w7052(const Call& c) { Globals& G = *now_; (void)c;     Value l_48010 = c[0]; 
Value was_48011 = G.list_344;
(void)(G.list_344 = l_48010);
(void)(G.last_345 = null);
return was_48011;
}
// roundRect 11029
Value w7106(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_48230 = restArgs(c, 0); 
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
(void)(G.has_421 = false);
(void)({ const Value t99433 = get(G.P2_406, NM(1508), SITE(65451)); ({ const Value t99434[] = {self, l_48230}; invoke(t99433, NM(227), SITE(65452), t99434, uint32_t(2)); }); });
return undefined;
}
// gothic 12286
Value w7210(const Call& c) { (void)c;     Value P14_48828 = c[0]; Value l_48829 = c[1]; Value q2_48830 = c[2]; 
const Value t100738 = P14_48828; needObject(t100738); Value c2_48831 = get(t100738, NM(128), SITE(66420));
(void)({ const Value t100739 = c2_48831; invoke(t100739, NM(159), SITE(66421), nullptr, uint32_t(0)); });
for (Walk t100740(l_48829); t100740.next();) { const Value t100741 = listOf(t100740.now()); Value a2_48832 = element(t100741, 0.0); Value b_48833 = element(t100741, 1.0); Value w_48834 = element(t100741, 2.0); Value h4_48835 = element(t100741, 3.0);
{
(void)({ const Value t100742 = c2_48831; ({ const Value t100743[] = {({ const Value t100744 = P14_48828; ({ const Value t100745[] = {a2_48832}; invoke(t100744, NM(83), SITE(66422), t100745, uint32_t(1)); }); }), ({ const Value t100746 = P14_48828; ({ const Value t100747[] = {b_48833}; invoke(t100746, NM(241), SITE(66423), t100747, uint32_t(1)); }); })}; invoke(t100742, NM(166), SITE(66424), t100743, uint32_t(2)); }); });
(void)({ const Value t100748 = c2_48831; ({ const Value t100749[] = {({ const Value t100750 = P14_48828; ({ const Value t100751[] = {a2_48832}; invoke(t100750, NM(83), SITE(66425), t100751, uint32_t(1)); }); }), ({ const Value t100752 = P14_48828; ({ const Value t100753[] = {Value(({ Value t100754 = add(b_48833, h4_48835); (num(t100754) - (num(w_48834) * 0.8)); }))}; invoke(t100752, NM(241), SITE(66426), t100753, uint32_t(1)); }); })}; invoke(t100748, NM(165), SITE(66427), t100749, uint32_t(2)); }); });
(void)({ const Value t100755 = c2_48831; ({ const Value t100756[] = {({ const Value t100757 = P14_48828; ({ const Value t100758[] = {a2_48832}; invoke(t100757, NM(83), SITE(66428), t100758, uint32_t(1)); }); }), ({ const Value t100759 = P14_48828; ({ const Value t100760[] = {Value(({ Value t100761 = add(b_48833, h4_48835); (num(t100761) - (num(w_48834) * 0.2)); }))}; invoke(t100759, NM(241), SITE(66429), t100760, uint32_t(1)); }); }), ({ const Value t100762 = P14_48828; ({ const Value t100763[] = {add(a2_48832, Value((num(w_48834) / 2.0)))}; invoke(t100762, NM(83), SITE(66430), t100763, uint32_t(1)); }); }), ({ const Value t100764 = P14_48828; ({ const Value t100765[] = {add(b_48833, h4_48835)}; invoke(t100764, NM(241), SITE(66431), t100765, uint32_t(1)); }); })}; invoke(t100755, NM(212), SITE(66432), t100756, uint32_t(4)); }); });
(void)({ const Value t100766 = c2_48831; ({ const Value t100767[] = {({ const Value t100768 = P14_48828; ({ const Value t100769[] = {add(a2_48832, w_48834)}; invoke(t100768, NM(83), SITE(66433), t100769, uint32_t(1)); }); }), ({ const Value t100770 = P14_48828; ({ const Value t100771[] = {Value(({ Value t100772 = add(b_48833, h4_48835); (num(t100772) - (num(w_48834) * 0.2)); }))}; invoke(t100770, NM(241), SITE(66434), t100771, uint32_t(1)); }); }), ({ const Value t100773 = P14_48828; ({ const Value t100774[] = {add(a2_48832, w_48834)}; invoke(t100773, NM(83), SITE(66435), t100774, uint32_t(1)); }); }), ({ const Value t100775 = P14_48828; ({ const Value t100776[] = {Value(({ Value t100777 = add(b_48833, h4_48835); (num(t100777) - (num(w_48834) * 0.8)); }))}; invoke(t100775, NM(241), SITE(66436), t100776, uint32_t(1)); }); })}; invoke(t100766, NM(212), SITE(66437), t100767, uint32_t(4)); }); });
(void)({ const Value t100778 = c2_48831; ({ const Value t100779[] = {({ const Value t100780 = P14_48828; ({ const Value t100781[] = {add(a2_48832, w_48834)}; invoke(t100780, NM(83), SITE(66438), t100781, uint32_t(1)); }); }), ({ const Value t100782 = P14_48828; ({ const Value t100783[] = {b_48833}; invoke(t100782, NM(241), SITE(66439), t100783, uint32_t(1)); }); })}; invoke(t100778, NM(165), SITE(66440), t100779, uint32_t(2)); }); });
}
}
(void)({ const Value t100786 = ({ const Value t100784 = P14_48828; ({ const Value t100785[] = {q2_48830}; invoke(t100784, NM(173), SITE(66441), t100785, uint32_t(1)); }); }); set(c2_48831, NM(25), t100786, SITE(66442)); t100786; });
(void)({ const Value t100787 = c2_48831; invoke(t100787, NM(161), SITE(66443), nullptr, uint32_t(0)); });
return undefined;
}
// alpvillage 13506
Value w7299(const Call& c) { (void)c;     Value K_49335 = c[0]; Value i_49336 = c[1]; Value T4_49337 = c[2]; 
const Value t102104 = T4_49337; needObject(t102104); Value m3_49338 = get(t102104, NM(235), SITE(67231)); Value r_49339 = get(t102104, NM(126), SITE(67232)); Value g_49340 = ({ const Value t102105 = K_49335; ({ const Value t102106[] = {Value(0.55), m3_49338}; invoke(t102105, NM(30), SITE(67233), t102106, uint32_t(2)); }); }); double mm_49341 = (num(m3_49338) * num(g_49340)); double n3_49342 = (8.0 + double(i32((num(({ const Value t102107[] = {Value(1.0)}; call(r_49339, undefined, t102107, uint32_t(1)); })) * 7.0)) | i32(0.0))); Value l_49344 = Value(array());
{ double j_49346 = 0.0;
for (; (j_49346 < n3_49342); (j_49346 = (j_49346 + 1.0))) {
{
double a2_49347 = ({ double t102110 = ((j_49346 - (n3_49342 / 2.0)) * 12.5); (t102110 + (num(({ const Value t102109[] = {Value(2.0), Value(j_49346)}; call(r_49339, undefined, t102109, uint32_t(2)); })) * 7.0)); });
if ((std::fabs((a2_49347 - 2.0)) < 10.0)) {
continue;
}
(void)({ const Value t102111 = l_49344; ({ const Value t102112[] = {listed({Value(a2_49347), Value(((num(({ const Value t102113[] = {Value(3.0), Value(j_49346)}; call(r_49339, undefined, t102113, uint32_t(2)); })) * 8.0) - 1.0)), Value(j_49346)})}; invoke(t102111, NM(2), SITE(67234), t102112, uint32_t(1)); }); });
}
} }
(void)({ const Value t102114 = l_49344; ({ const Value t102115[] = {Value(function(w7301, "", 2, {}, 2))}; invoke(t102114, NM(67), SITE(67235), t102115, uint32_t(1)); }); });
(void)({ double t102116 = (num(get(T4_49337, NM(83), SITE(67236))) - (4.0 * mm_49341)); double t102117 = (f7300(0.0, T4_49337) - (3.0 * mm_49341)); f237(K_49335, Value(t102116), Value(t102117), Value((mm_49341 * 1.12)), made(SHAPE(1248), {get(i_49336, NM(106), SITE(67237)), get(T4_49337, NM(240), SITE(67238)), get(T4_49337, NM(48), SITE(67239))})); });
for (Walk t102118(l_49344); t102118.next();) { const Value t102119 = listOf(t102118.now()); Value a2_49350 = element(t102119, 0.0); Value up6_49351 = element(t102119, 1.0); Value j_49352 = element(t102119, 2.0);
(void)({ Value t102125 = ({ Value t102120 = get(T4_49337, NM(83), SITE(67240)); add(t102120, Value((num(a2_49350) * mm_49341))); }); double t102126 = (({ Value t102121 = get(T4_49337, NM(8), SITE(67241)); (num(t102121) - (num(up6_49351) * mm_49341)); }) + 1.5); double t102127 = (mm_49341 * (0.92 + (0.16 * num(({ const Value t102122[] = {Value(5.0), j_49352}; call(r_49339, undefined, t102122, uint32_t(2)); }))))); f231(K_49335, t102125, Value(t102126), Value(t102127), made(SHAPE(1249), {Value((8.0 + (6.0 * num(({ const Value t102123[] = {Value(4.0), j_49352}; call(r_49339, undefined, t102123, uint32_t(2)); }))))), Value((1.0 + double(i32((num(({ const Value t102124[] = {Value(6.0), j_49352}; call(r_49339, undefined, t102124, uint32_t(2)); })) * 1.6)) | i32(0.0)))), add(Value((num(get(i_49336, NM(106), SITE(67242))) * 7.0)), j_49352), get(T4_49337, NM(240), SITE(67243)), get(T4_49337, NM(48), SITE(67244))})); });
}
return undefined;
}
// alphut 13539
Value w7304(const Call& c) { Globals& G = *now_; (void)c;     Value K_49364 = c[0]; Value i_49365 = c[1]; Value T4_49366 = c[2]; 
Value w_49367 = ({ const Value t102163[] = {K_49364, get(T4_49366, NM(83), SITE(67284)), add(get(T4_49366, NM(8), SITE(67285)), Value(1.0)), get(T4_49366, NM(235), SITE(67286)), get(i_49365, NM(106), SITE(67287)), get(T4_49366, NM(240), SITE(67288)), Value(less(({ const Value t102164 = T4_49366; ({ const Value t102165[] = {Value(1.0)}; invoke(t102164, NM(126), SITE(67289), t102165, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_551, undefined, t102163, uint32_t(7)); });
if (less(({ const Value t102166 = T4_49366; ({ const Value t102167[] = {Value(2.0)}; invoke(t102166, NM(126), SITE(67290), t102167, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t102168[] = {K_49364, ({ Value t102170 = get(T4_49366, NM(83), SITE(67291)); add(t102170, Value(({ Value t102169 = add(w_49367, Value(5.0)); (num(t102169) * num(get(T4_49366, NM(235), SITE(67292)))); }))); }), add(get(T4_49366, NM(8), SITE(67293)), Value(1.0)), Value((num(get(T4_49366, NM(235), SITE(67294))) * 0.8)), add(get(i_49365, NM(106), SITE(67295)), Value(3.0)), get(T4_49366, NM(240), SITE(67296)), Value(less(({ const Value t102171 = T4_49366; ({ const Value t102172[] = {Value(1.0)}; invoke(t102171, NM(126), SITE(67297), t102172, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_551, undefined, t102168, uint32_t(7)); });
}
if (less(({ const Value t102173 = T4_49366; ({ const Value t102174[] = {Value(3.0)}; invoke(t102173, NM(126), SITE(67298), t102174, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t102175[] = {K_49364, ({ Value t102177 = get(T4_49366, NM(83), SITE(67299)); add(t102177, Value(({ double t102176 = (num(w_49367) * 0.7); (t102176 * num(get(T4_49366, NM(235), SITE(67300)))); }))); }), Value(({ Value t102178 = get(T4_49366, NM(8), SITE(67301)); (num(t102178) - (4.6 * num(get(T4_49366, NM(235), SITE(67302))))); })), get(T4_49366, NM(235), SITE(67303)), ({ const Value t102179 = T4_49366; ({ const Value t102180[] = {Value(4.0)}; invoke(t102179, NM(126), SITE(67304), t102180, uint32_t(1)); }); })}; call(G.smoke_550, undefined, t102175, uint32_t(5)); });
}
if ((less(({ const Value t102181 = T4_49366; ({ const Value t102182[] = {Value(5.0)}; invoke(t102181, NM(126), SITE(67305), t102182, uint32_t(1)); }); }), Value(0.5), 0) && less(get(T4_49366, NM(235), SITE(67306)), Value(0.8), 1))) {
(void)({ double t102184 = ({ Value t102183 = get(T4_49366, NM(83), SITE(67307)); (num(t102183) - (2.5 * num(get(T4_49366, NM(235), SITE(67308))))); }); Value t102185 = get(T4_49366, NM(8), SITE(67309)); Value t102186 = get(T4_49366, NM(235), SITE(67310)); f230(K_49364, Value(t102184), t102185, t102186, 6.0, get(i_49365, NM(106), SITE(67311))); });
}
return undefined;
}
// function 13808
Value w7339(const Call& c) { Globals& G = *now_; (void)c;   const Value i_49559 = c.fn->held_()[0]; const Value K_49558 = c.fn->held_()[1]; const double w_49569 = num(c.fn->held_()[2]); const double h4_49568 = num(c.fn->held_()[3]);  Value a2_49590 = c[0]; 
return Value(({ double t102842 = f7336(a2_49590, K_49558, i_49559, w_49569); Jmax(t102842, ({ double t102841 = f7335(a2_49590, h4_49568, i_49559); (t102841 + ({ double t102840 = (11.0 + (7.0 * std::fabs(num(({ const Value t102839[] = {get(i_49559, NM(106), SITE(67766)), Value(9.0), Value((num(a2_49590) * 9.0))}; call(G.noise_227, undefined, t102839, uint32_t(3)); }))))); (t102840 * (1.0 - (num(a2_49590) * num(a2_49590)))); })); })); }));
}
// calves 14132
Value w7352(const Call& c) { (void)c;     Value K_49684 = c[0]; Value q2_49685 = c[1]; 
(void)({ const Value t103022 = K_49684; ({ const Value t103023[] = {q2_49685, TX(6526), made(SHAPE(959), {Value(4.0)})}; invoke(t103022, NM(1447), SITE(67893), t103023, uint32_t(3)); }); });
return undefined;
}
// winding 15249
Value w7410(const Call& c) { Globals& G = *now_; (void)c;     Value K_50132 = c[0]; Value i_50133 = c[1]; Value T4_50134 = c[2]; 
Value P14_50135 = f126(K_50132, T4_50134, made(SHAPE(1266), {Value((less(({ const Value t104561 = T4_50134; ({ const Value t104562[] = {Value(1.0)}; invoke(t104561, NM(126), SITE(69072), t104562, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); double h4_50136 = (48.0 + (12.0 * num(({ const Value t104563 = T4_50134; ({ const Value t104564[] = {Value(2.0)}; invoke(t104563, NM(126), SITE(69073), t104564, uint32_t(1)); }); })))); Value red_50137 = (less(({ const Value t104565 = T4_50134; ({ const Value t104566[] = {Value(3.0)}; invoke(t104565, NM(126), SITE(69074), t104566, uint32_t(1)); }); }), Value(0.6), 0) ? listed({Value(142.0), Value(62.0), Value(50.0)}) : listed({Value(104.0), Value(116.0), Value(112.0)})); double w_50138 = Jmax(1.1, (1.3 * num(get(T4_50134, NM(235), SITE(69075))))); double t_50139 = (num(get(K_50132, NM(123), SITE(69076))) * 0.5); bool turn5_50140 = less(get(get(K_50132, NM(171), SITE(69077)), NM(352), SITE(69078)), Value((-3.0)), 1);
(void)({ const Value t104567 = P14_50135; ({ const Value t104568[] = {Value((-34.0)), Value(0.0), Value(30.0), Value(17.0), G.BRICK_396}; invoke(t104567, NM(82), SITE(69079), t104568, uint32_t(5)); }); });
(void)({ const Value t104569 = P14_50135; ({ const Value t104570[] = {Value((-62.0)), Value(0.0), Value(27.0), Value(11.0), listed({Value(154.0), Value(92.0), Value(72.0)})}; invoke(t104569, NM(82), SITE(69080), t104570, uint32_t(5)); }); });
(void)({ const Value t104571 = P14_50135; ({ const Value t104572[] = {Value((-32.0)), Value(4.0), Value(7.0), Value(2.0), Value(4.1), Value(5.4), Value(2.1), Value(3.9), get(i_50133, NM(106), SITE(69081))}; invoke(t104571, NM(254), SITE(69082), t104572, uint32_t(9)); }); });
(void)({ const Value t104573 = P14_50135; ({ const Value t104574[] = {Value((-60.0)), Value(3.0), Value(6.0), Value(1.0), Value(4.3), Value(0.0), Value(2.2), Value(4.6), add(get(i_50133, NM(106), SITE(69083)), Value(3.0))}; invoke(t104573, NM(254), SITE(69084), t104574, uint32_t(9)); }); });
(void)({ const Value t104575 = P14_50135; ({ const Value t104576[] = {Value(18.0), Value(0.0), Value(26.0), Value(13.0), G.BRICK_396}; invoke(t104575, NM(82), SITE(69085), t104576, uint32_t(5)); }); });
(void)({ const Value t104577 = P14_50135; ({ const Value t104578[] = {Value(20.0), Value(3.0), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.0), Value(6.0), add(get(i_50133, NM(106), SITE(69086)), Value(5.0))}; invoke(t104577, NM(254), SITE(69087), t104578, uint32_t(9)); }); });
for (Walk t104579(listed({Value((-1.0)), Value(1.0)})); t104579.next();) { Value d_50141 = t104579.now();
{
(void)({ const Value t104580 = P14_50135; ({ const Value t104581[] = {listed({listed({listed({Value((num(d_50141) * 23.0)), Value(0.0)}), listed({Value((num(d_50141) * 3.4)), Value(h4_50136)})}), listed({listed({Value((num(d_50141) * 15.0)), Value(0.0)}), listed({Value((num(d_50141) * 3.0)), Value((h4_50136 - 5.0))})})}), red_50137, Value((w_50138 * 1.25))}; invoke(t104580, NM(246), SITE(69088), t104581, uint32_t(3)); }); });
(void)({ const Value t104582 = P14_50135; ({ const Value t104583[] = {listed({listed({Value((num(d_50141) * 23.0)), Value(0.0)}), listed({Value((num(d_50141) * 3.4)), Value(h4_50136)})}), listed({listed({Value((num(d_50141) * 15.0)), Value(0.0)}), listed({Value((num(d_50141) * 3.0)), Value((h4_50136 - 5.0))})}), Value(7.0), red_50137, Value((w_50138 * 0.5))}; invoke(t104582, NM(256), SITE(69089), t104583, uint32_t(5)); }); });
}
}
(void)({ const Value t104584 = P14_50135; ({ const Value t104585[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_50136)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(h4_50136)})}), Value(9.0), red_50137, Value((w_50138 * 0.6))}; invoke(t104584, NM(256), SITE(69090), t104585, uint32_t(5)); }); });
(void)({ const Value t104586 = P14_50135; ({ const Value t104587[] = {listed({listed({listed({Value((-8.0)), Value((h4_50136 - 6.0))}), listed({Value(8.0), Value((h4_50136 - 6.0))})}), listed({listed({Value((-7.0)), Value((h4_50136 - 13.0))}), listed({Value(7.0), Value((h4_50136 - 13.0))})}), listed({listed({Value((-7.0)), Value(h4_50136)}), listed({Value(7.0), Value(h4_50136)})})}), red_50137, Value(w_50138)}; invoke(t104586, NM(246), SITE(69091), t104587, uint32_t(3)); }); });
for (Walk t104588(listed({listed({Value((-3.7)), Value((h4_50136 - 2.0))}), listed({Value(3.7), Value((h4_50136 - 2.0))}), listed({Value((-3.7)), Value((h4_50136 - 9.4))}), listed({Value(3.7), Value((h4_50136 - 9.4))})})); t104588.next();) { const Value t104589 = listOf(t104588.now()); Value a2_50142 = element(t104589, 0.0); Value b_50143 = element(t104589, 1.0);
{
(void)({ const Value t104590 = P14_50135; ({ const Value t104591[] = {a2_50142, b_50143, Value(3.4), null}; invoke(t104590, NM(231), SITE(69092), t104591, uint32_t(4)); }); });
Value l_50144 = Value(array());
{ double e_50145 = 0.0;
for (; (e_50145 < 4.0); (e_50145 = (e_50145 + 1.0))) {
{
double q2_50146 = ((({ double t104593 = e_50145; (t104593 * G.TAU7_392); }) / 8.0) + (turn5_50140 ? (t_50139 * Jsign(num(a2_50142))) : 0.0));
(void)({ const Value t104594 = l_50144; ({ const Value t104595[] = {listed({listed({Value((num(a2_50142) - (std::cos(q2_50146) * 3.4))), Value((num(b_50143) - (std::sin(q2_50146) * 3.4)))}), listed({add(a2_50142, Value((std::cos(q2_50146) * 3.4))), add(b_50143, Value((std::sin(q2_50146) * 3.4)))})})}; invoke(t104594, NM(2), SITE(69093), t104595, uint32_t(1)); }); });
}
} }
(void)({ const Value t104596 = P14_50135; ({ const Value t104597[] = {l_50144, get(P14_50135, NM(239), SITE(69094)), Value(0.6)}; invoke(t104596, NM(246), SITE(69095), t104597, uint32_t(3)); }); });
}
}
(void)({ const Value t104598 = P14_50135; ({ const Value t104599[] = {listed({listed({listed({Value((-7.0)), Value((h4_50136 - 1.0))}), listed({Value((-26.0)), Value(17.0)})}), listed({listed({Value((-7.0)), Value((h4_50136 - 8.0))}), listed({Value((-22.0)), Value(17.0)})})}), get(P14_50135, NM(239), SITE(69096)), Value(0.7)}; invoke(t104598, NM(246), SITE(69097), t104599, uint32_t(3)); }); });
(void)({ const Value t104600 = P14_50135; ({ const Value t104601[] = {Value(0.0), Value((h4_50136 + 2.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.3)}; invoke(t104600, NM(257), SITE(69098), t104601, uint32_t(6)); }); });
(void)({ const Value t104602 = P14_50135; ({ const Value t104603[] = {Value(0.0), Value((h4_50136 - 10.0)), Value(26.0), listed({Value(255.0), Value(190.0), Value(130.0)}), Value(0.25)}; invoke(t104602, NM(259), SITE(69099), t104603, uint32_t(5)); }); });
return undefined;
}
// bigbridge 15528
Value w7424(const Call& c) { Globals& G = *now_; (void)c;     Value K_50287 = c[0]; Value i_50288 = c[1]; Value T4_50289 = c[2]; 
Value P14_50290 = f126(K_50287, T4_50289, made(SHAPE(183), {Value((less(({ const Value t105041 = T4_50289; ({ const Value t105042[] = {Value(1.0)}; invoke(t105041, NM(126), SITE(69360), t105042, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double D9_50291 = 54.0; Value col_50292 = listed({Value(128.0), Value(158.0), Value(158.0)});
(void)({ const Value t105043 = P14_50290; ({ const Value t105044[] = {listed({listed({Value((-520.0)), Value((D9_50291 - 12.0))}), listed({Value((-162.0)), Value(D9_50291)}), listed({Value(162.0), Value(D9_50291)}), listed({Value(520.0), Value((D9_50291 - 14.0))}), listed({Value(520.0), Value((D9_50291 - 17.0))}), listed({Value(162.0), Value((D9_50291 - 4.0))}), listed({Value((-162.0)), Value((D9_50291 - 4.0))}), listed({Value((-520.0)), Value((D9_50291 - 15.0))})}), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t105043, NM(245), SITE(69361), t105044, uint32_t(2)); }); });
{ double e_50293 = 0.0;
for (; (e_50293 < 9.0); (e_50293 = (e_50293 + 1.0))) {
for (Walk t105046(listed({Value((-1.0)), Value(1.0)})); t105046.next();) { Value d_50294 = t105046.now();
if ((e_50293 > 1.0)) {
(void)({ const Value t105047 = P14_50290; ({ const Value t105048[] = {Value(((num(d_50294) * (170.0 + (e_50293 * 38.0))) - 2.0)), Value((-8.0)), Value(4.0), Value(((D9_50291 - 5.0) - (e_50293 * 1.4))), listed({Value(158.0), Value(156.0), Value(150.0)}), Value(false)}; invoke(t105047, NM(82), SITE(69362), t105048, uint32_t(6)); }); });
}
}
} }
for (Walk t105049(listed({Value((-162.0)), Value(162.0)})); t105049.next();) { Value a2_50295 = t105049.now();
{
(void)({ const Value t105050 = P14_50290; ({ const Value t105051[] = {listed({listed({Value((num(a2_50295) - 9.0)), Value((-8.0))}), listed({Value((num(a2_50295) - 7.0)), Value(D9_50291)}), listed({Value((num(a2_50295) - 2.0)), Value(100.0)}), listed({Value((num(a2_50295) - 1.6)), Value(135.0)}), listed({add(a2_50295, Value(1.6)), Value(135.0)}), listed({add(a2_50295, Value(2.0)), Value(100.0)}), listed({add(a2_50295, Value(7.0)), Value(D9_50291)}), listed({add(a2_50295, Value(9.0)), Value((-8.0))}), listed({add(a2_50295, Value(5.0)), Value((-8.0))}), listed({add(a2_50295, Value(3.6)), Value(D9_50291)}), listed({a2_50295, Value(96.0)}), listed({Value((num(a2_50295) - 3.6)), Value(D9_50291)}), listed({Value((num(a2_50295) - 5.0)), Value((-8.0))})}), col_50292}; invoke(t105050, NM(245), SITE(69363), t105051, uint32_t(2)); }); });
Value l_50296 = Value(array());
{ double e_50297 = 1.0;
for (; (e_50297 < 9.0); (e_50297 = (e_50297 + 1.0))) {
for (Walk t105053(listed({Value((-1.0)), Value(1.0)})); t105053.next();) { Value d_50298 = t105053.now();
(void)({ const Value t105054 = l_50296; ({ const Value t105055[] = {listed({listed({a2_50295, Value((132.0 - (e_50297 * 3.0)))}), listed({add(a2_50295, Value(((num(d_50298) * e_50297) * 18.0))), Value(D9_50291)})})}; invoke(t105054, NM(2), SITE(69364), t105055, uint32_t(1)); }); });
}
} }
(void)({ const Value t105056 = P14_50290; ({ const Value t105057[] = {l_50296, listed({Value(168.0), Value(172.0), Value(172.0)}), Value(0.7)}; invoke(t105056, NM(246), SITE(69365), t105057, uint32_t(3)); }); });
(void)({ const Value t105058 = P14_50290; ({ const Value t105059[] = {a2_50295, Value(137.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t105058, NM(257), SITE(69366), t105059, uint32_t(4)); }); });
for (Walk t105060(listed({Value(70.0), Value(90.0), Value(110.0), Value(128.0)})); t105060.next();) { Value u_50299 = t105060.now();
(void)({ const Value t105061 = P14_50290; ({ const Value t105062[] = {a2_50295, u_50299, Value(1.5), listed({Value(150.0), Value(200.0), Value(230.0)}), Value(0.8)}; invoke(t105061, NM(257), SITE(69367), t105062, uint32_t(5)); }); });
}
}
}
{ double e_50300 = (-8.0);
for (; (e_50300 < 9.0); (e_50300 = (e_50300 + 1.0))) {
{
Value x_50301 = ({ const Value t105064[] = {K_50287, Value(1040.0), Value((17.0 + Jmod(e_50300, 3.0))), ({ const Value t105065[] = {get(i_50288, NM(106), SITE(69368)), Value((e_50300 + 20.0))}; call(G.hash_226, undefined, t105065, uint32_t(2)); }), Value((truthy(double(i32(e_50300) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.run_400, undefined, t105064, uint32_t(5)); });
(void)({ const Value t105066 = P14_50290; ({ const Value t105067[] = {x_50301, Value((D9_50291 - (Jmax(0.0, (std::fabs(num(x_50301)) - 162.0)) * 0.036))), Value((less(({ const Value t105068[] = {get(i_50288, NM(106), SITE(69369)), Value((e_50300 + 40.0))}; call(G.hash_226, undefined, t105068, uint32_t(2)); }), Value(0.4), 0) ? 15.0 : 5.0)), Value((less(({ const Value t105069[] = {get(i_50288, NM(106), SITE(69370)), Value((e_50300 + 40.0))}; call(G.hash_226, undefined, t105069, uint32_t(2)); }), Value(0.4), 0) ? 4.0 : 1.8)), ({ Value t105070 = listed({listed({Value(196.0), Value(192.0), Value(182.0)}), listed({Value(92.0), Value(100.0), Value(110.0)}), listed({Value(150.0), Value(62.0), Value(52.0)})}); element(t105070, Jmod((e_50300 + 9.0), 3.0)); }), Value(false)}; invoke(t105066, NM(82), SITE(69371), t105067, uint32_t(6)); }); });
(void)({ const Value t105071 = P14_50290; ({ const Value t105072[] = {x_50301, Value(((D9_50291 + 2.0) - (Jmax(0.0, (std::fabs(num(x_50301)) - 162.0)) * 0.036))), Value(1.4), G.WHITE2_393, Value(0.8), Value(0.6)}; invoke(t105071, NM(257), SITE(69372), t105072, uint32_t(6)); }); });
}
} }
return undefined;
}
// onionchurch 15641
Value w7430(const Call& c) { Globals& G = *now_; (void)c;     Value K_50357 = c[0]; Value i_50358 = c[1]; Value T4_50359 = c[2]; 
(void)({ Value t105224 = get(T4_50359, NM(83), SITE(69470)); Value t105225 = add(get(T4_50359, NM(8), SITE(69471)), Value(1.0)); double t105226 = (num(get(T4_50359, NM(235), SITE(69472))) * 1.16); f237(K_50357, t105224, t105225, Value(t105226), made(SHAPE(1272), {get(i_50358, NM(106), SITE(69473)), Value(true), get(T4_50359, NM(240), SITE(69474)), get(T4_50359, NM(48), SITE(69475))})); });
Value P14_50360 = f126(K_50357, T4_50359, made(SHAPE(1240), {Value(1.0)}));
(void)({ const Value t105227 = P14_50360; ({ const Value t105228[] = {Value(28.0), Value((-0.3)), Value(13.0), Value(6.0), Value(4.6), listed({Value(226.0), Value(216.0), Value(188.0)}), G.TILE_398, Value(1.5)}; invoke(t105227, NM(151), SITE(69476), t105228, uint32_t(8)); }); });
(void)({ const Value t105229 = P14_50360; ({ const Value t105230[] = {Value(29.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(2.8), Value(1.0), Value(1.4), get(i_50358, NM(106), SITE(69477))}; invoke(t105229, NM(254), SITE(69478), t105230, uint32_t(9)); }); });
(void)({ const Value t105231 = P14_50360; ({ const Value t105232[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(1.6), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t105231, NM(82), SITE(69479), t105232, uint32_t(5)); }); });
(void)({ const Value t105233 = P14_50360; ({ const Value t105234[] = {Value((-10.0)), Value(0.0), Value(17.0), TX(82), Value(Jmod(num(get(i_50358, NM(106), SITE(69480))), 5.0))}; invoke(t105233, NM(261), SITE(69481), t105234, uint32_t(5)); }); });
(void)({ const Value t105235 = P14_50360; ({ const Value t105236[] = {Value(46.0), Value(0.0), Value(13.0), TX(82), Value(2.0)}; invoke(t105235, NM(261), SITE(69482), t105236, uint32_t(5)); }); });
return undefined;
}
// species 17416
Value w7580(const Call& c) { (void)c;     Value r_51298 = c[0]; 
return (less(r_51298, Value(0.5), 0) ? listed({TX(82), Value(6.0), Value(11.0)}) : (less(r_51298, Value(0.7), 0) ? listed({TX(1773), Value(12.0), Value(18.0)}) : listed({TX(88), Value(1.5), Value(3.0)})));
}
// function 17780
Value w7591(const Call& c) { (void)c;     Value e_51309 = c[0]; 
return Value((less(get(e_51309, NM(333), SITE(71003)), Value(250.0), 1) && less(get(e_51309, NM(333), SITE(71004)), Value(285.0), 0)));
}
// scouts 18544
Value w7662(const Call& c) { Globals& G = *now_; (void)c;     Value K_51770 = c[0]; Value q2_51771 = c[1]; Value T4_51772 = c[2]; 
Value P14_51773 = f126(K_51770, T4_51772, undefined);
for (Walk t109022(listed({Value((-5.0)), Value(1.6)})); t109022.next();) { Value a2_51774 = t109022.now();
{
(void)({ const Value t109023 = P14_51773; ({ const Value t109024[] = {listed({listed({Value((num(a2_51774) - 2.3)), Value(0.0)}), listed({Value((num(a2_51774) - 1.7)), Value(1.7)}), listed({Value((num(a2_51774) - 0.15)), Value(3.0)}), listed({add(a2_51774, Value(0.15)), Value(3.0)}), listed({add(a2_51774, Value(1.7)), Value(1.7)}), listed({add(a2_51774, Value(2.3)), Value(0.0)})}), listed({Value(58.0), Value(60.0), Value(62.0)})}; invoke(t109023, NM(245), SITE(71818), t109024, uint32_t(2)); }); });
(void)({ const Value t109025 = P14_51773; ({ const Value t109026[] = {listed({listed({Value((num(a2_51774) - 0.4)), Value(0.0)}), listed({a2_51774, Value(1.9)}), listed({add(a2_51774, Value(0.5)), Value(0.0)})}), listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t109025, NM(245), SITE(71819), t109026, uint32_t(2)); }); });
(void)({ const Value t109027 = P14_51773; ({ const Value t109028[] = {listed({listed({listed({Value((num(a2_51774) - 0.3)), Value(2.8)}), listed({add(a2_51774, Value(0.4)), Value(3.5)})}), listed({listed({add(a2_51774, Value(0.3)), Value(2.8)}), listed({Value((num(a2_51774) - 0.4)), Value(3.5)})})}), get(P14_51773, NM(239), SITE(71820)), Value(1.0)}; invoke(t109027, NM(246), SITE(71821), t109028, uint32_t(3)); }); });
}
}
(void)({ const Value t109029 = P14_51773; ({ const Value t109030[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(6.0)})})}), get(P14_51773, NM(239), SITE(71822)), Value(1.2)}; invoke(t109029, NM(246), SITE(71823), t109030, uint32_t(3)); }); });
(void)({ const Value t109031 = P14_51773; ({ const Value t109032[] = {listed({listed({Value(7.4), Value(6.0)}), listed({Value(9.0), Value((5.8 + (0.1 * std::sin((num(get(K_51770, NM(123), SITE(71824))) * 4.0)))))}), listed({Value(9.0), Value((5.0 + (0.1 * std::sin((num(get(K_51770, NM(123), SITE(71825))) * 4.0)))))}), listed({Value(7.4), Value(5.1)})}), listed({Value(70.0), Value(104.0), Value(150.0)})}; invoke(t109031, NM(245), SITE(71826), t109032, uint32_t(2)); }); });
if (truthy(({ const Value t109034 = ({ const Value t109033[] = {K_51770}; call(G.warm3_643, undefined, t109033, uint32_t(1)); }); !truthy(t109034) ? t109034 : Value(less(get(get(K_51770, NM(171), SITE(71827)), NM(352), SITE(71828)), Value((-12.0)), 1)); }))) {
{
{ double e_51775 = 0.0;
for (; (e_51775 < 5.0); (e_51775 = (e_51775 + 1.0))) {
(void)({ const Value t109036 = K_51770; ({ const Value t109037[] = {Value(({ double t109038 = (num(get(q2_51771, NM(77), SITE(71829))) - 2.0); (t109038 + (e_51775 * 1.4)); })), get(q2_51771, NM(108), SITE(71830)), ({ const Value t109039[] = {K_51770, ({ Value t109040 = get(q2_51771, NM(110), SITE(71831)); add(t109040, Value(e_51775)); }), made(SHAPE(1309), {TX(6640), TX(6641), Value(0.0), (truthy(double(i32(e_51775) & i32(1.0))) ? TX(866) : TX(61)), TX(1976), Value(((e_51775 < 3.0) ? 1.0 : (-1.0))), Value(0.82)})}; call(G.kids_403, undefined, t109039, uint32_t(3)); })}; invoke(t109036, NM(125), SITE(71832), t109037, uint32_t(3)); }); });
} }
(void)({ const Value t109041 = P14_51773; ({ const Value t109042[] = {Value(1.4), Value(0.4), Value(4.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.6), Value(0.6)}; invoke(t109041, NM(259), SITE(71833), t109042, uint32_t(6)); }); });
(void)({ const Value t109043 = P14_51773; ({ const Value t109044[] = {Value(1.4), Value(0.3), Value(3.0), listed({Value(255.0), Value(170.0), Value(70.0)}), Value(1.0), Value(0.6)}; invoke(t109043, NM(257), SITE(71834), t109044, uint32_t(6)); }); });
}
}
return undefined;
}
// heather 18589
Value w7665(const Call& c) { (void)c;     Value i_51787 = c[0]; 
return Value(function(w7666, "", 1, {i_51787}, 2));
}
// function 21244
Value w7774(const Call& c) { (void)c;     Value __52106 = c[0]; Value i_52107 = c[1]; 
return add(i_52107, Value(5.0));
}
// hold4 21481
Value f7799(Value V3_52237, Value c2_52228) { 
{ double i_52238 = 1.0;
for (; ({ double t110160 = i_52238; less(Value(t110160), lengthOf(get(c2_52228, NM(183), SITE(72809)), SITE(72810)), 0); }); (i_52238 = (i_52238 + 1.0))) {
{
Value p_52239 = ({ Value t110161 = get(c2_52228, NM(183), SITE(72811)); element(t110161, (i_52238 - 1.0)); }); Value o_52240 = ({ Value t110162 = get(c2_52228, NM(183), SITE(72812)); element(t110162, i_52238); }); double g_52241 = ({ double t110166 = ({ double t110164 = ({ Value t110163 = get(p_52239, NM(77), SITE(72813)); (num(t110163) - num(get(o_52240, NM(77), SITE(72814)))); }); (t110164 * num(get(c2_52228, NM(114), SITE(72815)))); }); (t110166 - (num(({ Value t110165 = get(p_52239, NM(58), SITE(72816)); add(t110165, get(o_52240, NM(58), SITE(72817))); })) / 2.0)); });
if (truthy(get(o_52240, NM(578), SITE(72818)))) {
(void)({ const double t110169 = ({ const double t110168 = Jmax(4.0, ({ Value t110167 = add(V3_52237, Value(2.5)); Jmin(num(t110167), num(add(get(p_52239, NM(167), SITE(72819)), Value(((g_52241 - 24.0) * 0.3))))); })); set(o_52240, NM(596), Value(t110168), SITE(72820)); t110168; }); set(o_52240, NM(470), Value(t110169), SITE(72821)); t110169; });
}
}
} }
return undefined;
}
// function 21836
Value w7843(const Call& c) { (void)c;   const Value s2_52434 = c.fn->held_()[0]; const Value x_52444 = c.fn->held_()[1];  Value o_52450 = c[0]; 
return Value(((!truthy(get(o_52450, NM(523), SITE(73393))) && less(get(o_52450, NM(77), SITE(73394)), s2_52434, 1)) && ({ Value t110702 = get(o_52450, NM(77), SITE(73395)); less(t110702, add(x_52444, Value(120.0)), 0); })));
}
// function 22559
Value w7915(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value q2_52833 = c.fn->held_()[0]; const Value e_52830 = c.fn->held_()[1]; const Value m3_52837 = c.fn->held_()[2]; const Value W8_52825 = c.fn->held_()[3]; const Value h4_52834 = c.fn->held_()[4]; const Value L3_52835 = c.fn->held_()[5]; const Value o_52822 = c.fn->held_()[6];   
return ({ const Value t111551 = ({ const Value t111547 = ({ const Value t111541 = self; ({ const Value t111542[] = {q2_52833, get(e_52830, NM(1138), SITE(74220)), ({ const Value t111543[] = {Value(1.85)}; call(m3_52837, undefined, t111543, uint32_t(1)); }), W8_52825, f7914(Value(1.85), L3_52835, o_52822, m3_52837, e_52830, W8_52825)}; invoke(t111541, NM(355), SITE(74221), t111542, uint32_t(5)); }); }); truthy(t111547) ? t111547 : ({ const Value t111544 = self; ({ const Value t111545[] = {q2_52833, get(e_52830, NM(1138), SITE(74222)), ({ const Value t111546[] = {Value(1.6)}; call(m3_52837, undefined, t111546, uint32_t(1)); }), W8_52825, f7914(h4_52834, L3_52835, o_52822, m3_52837, e_52830, W8_52825)}; invoke(t111544, NM(59), SITE(74223), t111545, uint32_t(5)); }); }); }); truthy(t111551) ? t111551 : ({ const Value t111548 = self; ({ const Value t111549[] = {q2_52833, get(e_52830, NM(1138), SITE(74224)), ({ const Value t111550[] = {h4_52834}; call(m3_52837, undefined, t111550, uint32_t(1)); }), W8_52825, f7914(h4_52834, L3_52835, o_52822, m3_52837, e_52830, W8_52825)}; invoke(t111548, NM(59), SITE(74225), t111549, uint32_t(5)); }); }); });
}
// at 24543
Value w8035(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_53696 = c[0]; 
double q2_53697 = double(i32(num(i_53696)) & i32(1023.0));
if (equal(element(get(self, NM(110), SITE(77666)), q2_53697), i_53696)) {
return element(get(self, NM(182), SITE(77667)), q2_53697);
}
const Value t114517 = self; needObject(t114517); Value R3_53698 = get(t114517, NM(90), SITE(77668)); Value dx_53699 = get(t114517, NM(237), SITE(77669)); Value sd_53700 = get(t114517, NM(1599), SITE(77670)); Value n3_53701 = get(t114517, NM(115), SITE(77671)); double X_53702 = (num(i_53696) * num(dx_53699)); double c2_53703 = std::floor((X_53702 / num(get(R3_53698, NM(303), SITE(77672)))));
double h4_53704 = (-1000000000.0);
{ double e_53709 = (c2_53703 - 2.0);
for (; (e_53709 <= (c2_53703 + 2.0)); (e_53709 = (e_53709 + 1.0))) {
{
Value p_53710 = ({ const Value t114519 = self; ({ const Value t114520[] = {Value(e_53709)}; invoke(t114519, NM(420), SITE(77673), t114520, uint32_t(1)); }); }); double d_53711 = (X_53702 - num(get(p_53710, NM(83), SITE(77674)))); Value w_53712 = ((d_53711 < 0.0) ? get(p_53710, NM(183), SITE(77675)) : get(p_53710, NM(126), SITE(77676)));
double u_53713 = (std::fabs(d_53711) / num(w_53712)); double y_53714 = ({ Value t114523 = get(p_53710, NM(182), SITE(77677)); (num(t114523) - ({ double t114522 = ({ Value t114521 = get(p_53710, NM(182), SITE(77678)); (num(t114521) - num(get(R3_53698, NM(188), SITE(77679)))); }); (t114522 * Jpow(Jmin(1.6, u_53713), num(get(p_53710, NM(221), SITE(77680))))); })); });
if ((equal(get(p_53710, NM(56), SITE(77681)), TX(314)) && (std::fabs(d_53711) < (num(get(R3_53698, NM(303), SITE(77682))) * 0.3)))) {
{
double t_53715 = std::floor((((d_53711 / num(get(R3_53698, NM(303), SITE(77683)))) + 0.3) / 0.12)); double f3_53716 = Jmod((((d_53711 / num(get(R3_53698, NM(303), SITE(77684)))) + 0.3) / 0.12), 1.0);
(void)(y_53714 = ({ double t114526 = y_53714; Jmax(t114526, (({ double t114525 = (num(get(p_53710, NM(182), SITE(77685))) - 90.0); (t114525 - (260.0 * num(({ const Value t114524[] = {sd_53700, add(Value(1290.0), get(p_53710, NM(110), SITE(77686))), Value(t_53715)}; call(G.hash_226, undefined, t114524, uint32_t(3)); })))); }) - ((f3_53716 > 0.74) ? 420.0 : ((f3_53716 < 0.1) ? 200.0 : (60.0 * std::fabs((f3_53716 - 0.4))))))); }));
}
}
(void)(h4_53704 = ({ double t114527 = h4_53704; Jmax(t114527, y_53714); }));
}
} }
double s2_53705 = (num(get(R3_53698, NM(303), SITE(77687))) / 9.0); double r12_53706 = (1.0 - std::fabs(num(({ const Value t114528[] = {sd_53700, add(Value(1240.0), n3_53701), Value((X_53702 / s2_53705))}; call(G.noise_227, undefined, t114528, uint32_t(3)); })))); double r22_53707 = (1.0 - std::fabs(num(({ const Value t114529[] = {sd_53700, add(Value(1260.0), n3_53701), Value((X_53702 / (s2_53705 * 0.36)))}; call(G.noise_227, undefined, t114529, uint32_t(3)); })))); double k_53708 = ({ double t114531 = ({ Value t114530 = get(R3_53698, NM(428), SITE(77688)); (num(t114530) - num(get(R3_53698, NM(188), SITE(77689)))); }); (t114531 * (truthy(get(R3_53698, NM(15), SITE(77690))) ? 0.05 : 0.1)); });
(void)(h4_53704 = (h4_53704 + ((k_53708 * ((r12_53706 * r12_53706) - 0.5)) + ((k_53708 * 0.55) * (r22_53707 - 0.6)))));
(void)({ const Value t114532 = i_53696; put(get(self, NM(110), SITE(77691)), Value(q2_53697), t114532); t114532; });
(void)({ Value t114534 = get(self, NM(182), SITE(77692)); ({ const double t114533 = h4_53704; put(t114534, Value(q2_53697), Value(t114533)); t114533; }); });
return Value(h4_53704);
}
// golf 25013
Value w8134(const Call& c) { Globals& G = *now_; (void)c;     Value t_53847 = c[0]; 
double u_53848 = Jmod(num(t_53847), 5.0); double a2_53849 = ({ Value t114745 = ({ const Value t114743[] = {Value(u_53848), Value(0.8), Value(1.8)}; call(G.ease2_856, undefined, t114743, uint32_t(3)); }); (num(t114745) * (1.0 - num(({ const Value t114744[] = {Value(u_53848), Value(2.1), Value(2.3)}; call(G.ease2_856, undefined, t114744, uint32_t(3)); })))); }); double b_53850 = ({ Value t114748 = ({ const Value t114746[] = {Value(u_53848), Value(2.1), Value(2.5)}; call(G.ease2_856, undefined, t114746, uint32_t(3)); }); (num(t114748) * (1.0 - num(({ const Value t114747[] = {Value(u_53848), Value(3.6), Value(4.4)}; call(G.ease2_856, undefined, t114747, uint32_t(3)); })))); });
return made(SHAPE(1372), {Value(0.28), Value(0.86), listed({Value(((0.3 - (0.55 * a2_53849)) + (0.25 * b_53850))), Value((((-0.4) + (0.55 * a2_53849)) + (0.6 * b_53850)))}), listed({Value(((0.28 - (0.5 * a2_53849)) + (0.25 * b_53850))), Value((((-0.38) + (0.5 * a2_53849)) + (0.58 * b_53850)))}), Value((0.25 - (0.4 * b_53850)))});
}
// P6 27882
Value w8195(const Call& c) { Globals& G = *now_; (void)c;     Value s2_54034 = c[0]; 
return (G.DOM4_927 ? ({ const Value t115043[] = {s2_54034}; construct(global(NM(369), SITE(77800)), t115043, uint32_t(1)); }) : s2_54034);
}
// out2 29017
Value w8228(const Call& c) { Globals& G = *now_; (void)c;     Value v_54167 = c[0]; 
return Value((255.0 * num(({ const Value t115284[] = {Value((less(v_54167, Value(0.0031308), 2) ? (12.92 * num(v_54167)) : ((1.055 * Jpow(num(v_54167), (1.0 / 2.4))) - 0.055)))}; call(G.clamp4_222, undefined, t115284, uint32_t(1)); }))));
}
// shop 30451
Value w8361(const Call& c) { Globals& G = *now_; (void)c;     Value K_54638 = c[0]; Value i_54639 = c[1]; Value B12_54640 = c[2]; Value T4_54641 = c[3]; 
(void)({ const Value t116550 = B12_54640; ({ const Value t116551[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(3.6), ({ const Value t116552 = T4_54641; ({ const Value t116553[] = {listed({Value(196.0), Value(188.0), Value(170.0)})}; invoke(t116552, NM(633), SITE(78880), t116553, uint32_t(1)); }); })}; invoke(t116550, NM(214), SITE(78881), t116551, uint32_t(5)); }); });
(void)({ const Value t116554 = B12_54640; ({ const Value t116555[] = {listed({listed({Value((-6.4)), Value(3.5)}), listed({Value((-1.5)), Value(6.0)}), listed({Value(3.4), Value(3.5)})}), ({ const Value t116556 = T4_54641; ({ const Value t116557[] = {listed({Value(134.0), Value(78.0), Value(62.0)})}; invoke(t116556, NM(633), SITE(78882), t116557, uint32_t(1)); }); })}; invoke(t116554, NM(278), SITE(78883), t116555, uint32_t(2)); }); });
(void)({ const Value t116558 = B12_54640; ({ const Value t116559[] = {Value((-5.2)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t116560 = T4_54641; ({ const Value t116561[] = {listed({Value(92.0), Value(104.0), Value(112.0)})}; invoke(t116560, NM(633), SITE(78884), t116561, uint32_t(1)); }); })}; invoke(t116558, NM(214), SITE(78885), t116559, uint32_t(5)); }); });
(void)({ const Value t116562 = B12_54640; ({ const Value t116563[] = {({ const Value t116564 = listed({Value(0.55), Value(1.1), Value(1.65), Value(2.2)}); ({ const Value t116565[] = {Value(function(w8362, "", 1, {}, 2))}; invoke(t116564, NM(16), SITE(78886), t116565, uint32_t(1)); }); })}; invoke(t116562, NM(246), SITE(78887), t116563, uint32_t(1)); }); });
(void)({ const Value t116566 = B12_54640; ({ const Value t116567[] = {Value(3.0), Value(0.0), Value(8.0), Value(2.9), ({ const Value t116568 = T4_54641; ({ const Value t116569[] = {listed({Value(160.0), Value(150.0), Value(134.0)})}; invoke(t116568, NM(633), SITE(78888), t116569, uint32_t(1)); }); })}; invoke(t116566, NM(214), SITE(78889), t116567, uint32_t(5)); }); });
(void)({ const Value t116570 = B12_54640; ({ const Value t116571[] = {Value(2.8), Value(2.9), Value(8.4), Value(0.35), ({ const Value t116572 = T4_54641; ({ const Value t116573[] = {listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t116572, NM(633), SITE(78890), t116573, uint32_t(1)); }); })}; invoke(t116570, NM(214), SITE(78891), t116571, uint32_t(5)); }); });
(void)({ const Value t116574 = T4_54641; ({ const Value t116575[] = {B12_54640}; invoke(t116574, NM(419), SITE(78892), t116575, uint32_t(1)); }); });
(void)({ const Value t116576 = B12_54640; ({ const Value t116577[] = {TX(6721), Value((-4.9)), Value(2.95), Value(0.55), ({ const Value t116578 = K_54638; ({ const Value t116579[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t116578, NM(233), SITE(78893), t116579, uint32_t(2)); }); })}; invoke(t116576, NM(37), SITE(78894), t116577, uint32_t(5)); }); });
{ double q2_54643 = 0.0;
for (; (q2_54643 < 4.0); (q2_54643 = (q2_54643 + 1.0))) {
(void)({ const Value t116581 = B12_54640; ({ const Value t116582[] = {Value(11.6), Value((q2_54643 * 0.24)), Value(0.8), Value(0.24), ({ const Value t116583 = T4_54641; ({ const Value t116584[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; invoke(t116583, NM(633), SITE(78895), t116584, uint32_t(1)); }); })}; invoke(t116581, NM(214), SITE(78896), t116582, uint32_t(5)); }); });
} }
(void)({ const Value t116585[] = {B12_54640, T4_54641, listed({listed({TX(6718), Value((-7.4))}), listed({TX(6717), Value(2.3)}), listed({TX(930), Value(5.0)})})}; call(G.front_1063, undefined, t116585, uint32_t(3)); });
return undefined;
}
// like 37869
Value w8703(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_55723 = c[0]; 
double h4_55724 = double(i32((num(({ const Value t121524 = get(get(self, NM(929), SITE(82977)), NM(106), SITE(82978)); truthy(t121524) ? t121524 : Value(1.0); })) * 31.0)) | i32(0.0));
for (Walk t121525(get(get(q2_55723, NM(221), SITE(82979)), NM(49), SITE(82980))); t121525.next();) { Value c2_55725 = t121525.now();
(void)(h4_55724 = Jimul(({ double t121528 = h4_55724; double(i32(t121528) ^ i32(num(({ const Value t121526 = c2_55725; ({ const Value t121527[] = {Value(0.0)}; invoke(t121526, NM(150), SITE(82981), t121527, uint32_t(1)); }); })))); }), 16777619.0));
}
return Value(Jmod(double(u32(h4_55724) >> (u32(0.0) & 31)), 997.0));
}
// function 37895
Value w8707(const Call& c) { (void)c;   const Value E2_55735 = c.fn->held_()[0]; const double near13_55736 = num(c.fn->held_()[1]);  Value q2_55748 = c[0]; 
return (truthy(E2_55735) ? ({ Value t121580 = get(E2_55735, NM(77), SITE(83038)); add(t121580, Value(((num(q2_55748) - num(get(E2_55735, NM(77), SITE(83039)))) * near13_55736))); }) : q2_55748);
}
// wheel2 38180
Value w8761(const Call& c) { (void)c;     Value P14_55939 = c[0]; Value t_55940 = c[1]; Value x_55941 = c[2]; Value r_55942 = c[3]; Value t121979 = c[4]; if (t121979.undef()) t121979 = TX(436); Value col_55943 = t121979; 
(void)({ const Value t121980 = P14_55939; ({ const Value t121981[] = {x_55941, r_55942, r_55942, ({ const Value t121982[] = {col_55943}; call(t_55940, undefined, t121982, uint32_t(1)); })}; invoke(t121980, NM(231), SITE(83367), t121981, uint32_t(4)); }); });
(void)({ const Value t121983 = P14_55939; ({ const Value t121984[] = {x_55941, r_55942, Value((num(r_55942) * 0.55)), ({ const Value t121985[] = {TX(81)}; call(t_55940, undefined, t121985, uint32_t(1)); }), Value(false)}; invoke(t121983, NM(231), SITE(83368), t121984, uint32_t(5)); }); });
return undefined;
}
// dart 38242
Value w8769(const Call& c) { Globals& G = *now_; (void)c;     Value K_56008 = c[0]; Value a2_56009 = c[1]; Value x_56010 = c[2]; Value y_56011 = c[3]; Value m3_56012 = c[4]; Value t_56013 = c[5]; Value line8_56014 = c[6]; 
Value P14_56015 = ({ const Value t122086[] = {K_56008, a2_56009, x_56010, y_56011, m3_56012, line8_56014}; call(G.pen2_1186, undefined, t122086, uint32_t(6)); });
(void)({ const Value t122087 = P14_56015; ({ const Value t122088[] = {listed({listed({Value((-0.2)), Value(0.02)}), listed({Value(0.24), Value(0.0)}), listed({Value((-0.18)), Value(0.1)})}), ({ const Value t122089[] = {TX(6796)}; call(t_56013, undefined, t122089, uint32_t(1)); })}; invoke(t122087, NM(278), SITE(83412), t122088, uint32_t(2)); }); });
(void)({ const Value t122090 = P14_56015; ({ const Value t122091[] = {listed({listed({Value((-0.18)), Value(0.02)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t122092[] = {TX(6797)}; call(t_56013, undefined, t122092, uint32_t(1)); }), Value(0.01)}; invoke(t122090, NM(48), SITE(83413), t122091, uint32_t(3)); }); });
return undefined;
}
// propeller 38803
Value w8838(const Call& c) { Globals& G = *now_; (void)c;     Value c2_56523 = c[0]; Value x_56524 = c[1]; Value y_56525 = c[2]; Value m3_56526 = c[3]; Value d_56527 = c[4]; Value o_56528 = c[5]; 
double k_56529 = Jmax(num(m3_56526), 0.8);
(void)({ const Value t122971 = c2_56523; invoke(t122971, NM(31), SITE(83984), nullptr, uint32_t(0)); });
(void)({ const Value t122972 = c2_56523; ({ const Value t122973[] = {x_56524, y_56525}; invoke(t122972, NM(180), SITE(83985), t122973, uint32_t(2)); }); });
(void)({ const Value t122974 = c2_56523; ({ const Value t122975[] = {Value((num(d_56527) * k_56529)), Value(k_56529)}; invoke(t122974, NM(155), SITE(83986), t122975, uint32_t(2)); }); });
(void)({ const Value t122976 = get(o_56528, NM(239), SITE(83987)); set(c2_56523, NM(158), t122976, SITE(83988)); t122976; });
(void)({ const double t122977 = (0.7 / k_56529); set(c2_56523, NM(162), Value(t122977), SITE(83989)); t122977; });
(void)({ const Value t122978 = get(o_56528, NM(239), SITE(83990)); set(c2_56523, NM(25), t122978, SITE(83991)); t122978; });
(void)({ const Value t122979 = c2_56523; invoke(t122979, NM(159), SITE(83992), nullptr, uint32_t(0)); });
for (Walk t122980(listed({Value(2.5), Value(0.4)})); t122980.next();) { Value e_56530 = t122980.now();
{
(void)({ const Value t122981 = c2_56523; ({ const Value t122982[] = {add(e_56530, Value(0.28)), Value(1.25)}; invoke(t122981, NM(166), SITE(83993), t122982, uint32_t(2)); }); });
(void)({ const Value t122983 = c2_56523; ({ const Value t122984[] = {e_56530, Value(1.25), Value(0.28), Value(0.0), Value(G.TAU20_1192)}; invoke(t122983, NM(175), SITE(83994), t122984, uint32_t(5)); }); });
}
}
(void)({ const Value t122985 = c2_56523; invoke(t122985, NM(161), SITE(83995), nullptr, uint32_t(0)); });
(void)({ const Value t122986 = c2_56523; invoke(t122986, NM(159), SITE(83996), nullptr, uint32_t(0)); });
(void)({ const Value t122987 = c2_56523; ({ const Value t122988[] = {Value(2.5), Value(0.5)}; invoke(t122987, NM(166), SITE(83997), t122988, uint32_t(2)); }); });
(void)({ const Value t122989 = c2_56523; ({ const Value t122990[] = {Value(2.5), Value(1.2)}; invoke(t122989, NM(165), SITE(83998), t122990, uint32_t(2)); }); });
(void)({ const Value t122991 = c2_56523; ({ const Value t122992[] = {Value(0.8), Value(0.5)}; invoke(t122991, NM(166), SITE(83999), t122992, uint32_t(2)); }); });
(void)({ const Value t122993 = c2_56523; ({ const Value t122994[] = {Value(0.4), Value(1.2)}; invoke(t122993, NM(165), SITE(84000), t122994, uint32_t(2)); }); });
(void)({ const Value t122995 = c2_56523; invoke(t122995, NM(163), SITE(84001), nullptr, uint32_t(0)); });
(void)({ const Value t122998 = ({ const Value t122996 = o_56528; ({ const Value t122997[] = {listed({Value(216.0), Value(218.0), Value(216.0)})}; invoke(t122996, NM(173), SITE(84002), t122997, uint32_t(1)); }); }); set(c2_56523, NM(25), t122998, SITE(84003)); t122998; });
(void)({ const Value t122999 = c2_56523; invoke(t122999, NM(159), SITE(84004), nullptr, uint32_t(0)); });
(void)({ const Value t123000 = c2_56523; ({ const Value t123001[] = {Value(3.3), Value(0.3)}; invoke(t123000, NM(166), SITE(84005), t123001, uint32_t(2)); }); });
(void)({ const Value t123002 = c2_56523; ({ const Value t123003[] = {Value(3.4), Value((-0.35))}; invoke(t123002, NM(165), SITE(84006), t123003, uint32_t(2)); }); });
(void)({ const Value t123004 = c2_56523; ({ const Value t123005[] = {Value(2.6), Value((-0.6)), Value(1.9), Value((-0.55))}; invoke(t123004, NM(212), SITE(84007), t123005, uint32_t(4)); }); });
(void)({ const Value t123006 = c2_56523; ({ const Value t123007[] = {Value(1.3), Value((-1.2))}; invoke(t123006, NM(165), SITE(84008), t123007, uint32_t(2)); }); });
(void)({ const Value t123008 = c2_56523; ({ const Value t123009[] = {Value((-0.6)), Value((-1.2))}; invoke(t123008, NM(165), SITE(84009), t123009, uint32_t(2)); }); });
(void)({ const Value t123010 = c2_56523; ({ const Value t123011[] = {Value((-3.4)), Value((-0.45))}; invoke(t123010, NM(165), SITE(84010), t123011, uint32_t(2)); }); });
(void)({ const Value t123012 = c2_56523; ({ const Value t123013[] = {Value((-4.3)), Value((-1.75))}; invoke(t123012, NM(165), SITE(84011), t123013, uint32_t(2)); }); });
(void)({ const Value t123014 = c2_56523; ({ const Value t123015[] = {Value((-4.75)), Value((-1.75))}; invoke(t123014, NM(165), SITE(84012), t123015, uint32_t(2)); }); });
(void)({ const Value t123016 = c2_56523; ({ const Value t123017[] = {Value((-4.4)), Value((-0.05))}; invoke(t123016, NM(165), SITE(84013), t123017, uint32_t(2)); }); });
(void)({ const Value t123018 = c2_56523; ({ const Value t123019[] = {Value((-1.0)), Value(0.6)}; invoke(t123018, NM(165), SITE(84014), t123019, uint32_t(2)); }); });
(void)({ const Value t123020 = c2_56523; ({ const Value t123021[] = {Value(2.4), Value(0.6)}; invoke(t123020, NM(165), SITE(84015), t123021, uint32_t(2)); }); });
(void)({ const Value t123022 = c2_56523; invoke(t123022, NM(164), SITE(84016), nullptr, uint32_t(0)); });
(void)({ const Value t123023 = c2_56523; invoke(t123023, NM(161), SITE(84017), nullptr, uint32_t(0)); });
(void)({ const Value t123024 = c2_56523; invoke(t123024, NM(163), SITE(84018), nullptr, uint32_t(0)); });
(void)({ const Value t123027 = ({ const Value t123025 = o_56528; ({ const Value t123026[] = {listed({Value(62.0), Value(78.0), Value(90.0)})}; invoke(t123025, NM(173), SITE(84019), t123026, uint32_t(1)); }); }); set(c2_56523, NM(25), t123027, SITE(84020)); t123027; });
(void)({ const Value t123028 = c2_56523; invoke(t123028, NM(159), SITE(84021), nullptr, uint32_t(0)); });
(void)({ const Value t123029 = c2_56523; ({ const Value t123030[] = {Value(1.7), Value((-0.5))}; invoke(t123029, NM(166), SITE(84022), t123030, uint32_t(2)); }); });
(void)({ const Value t123031 = c2_56523; ({ const Value t123032[] = {Value(1.2), Value((-1.05))}; invoke(t123031, NM(165), SITE(84023), t123032, uint32_t(2)); }); });
(void)({ const Value t123033 = c2_56523; ({ const Value t123034[] = {Value((-0.7)), Value((-1.05))}; invoke(t123033, NM(165), SITE(84024), t123034, uint32_t(2)); }); });
(void)({ const Value t123035 = c2_56523; ({ const Value t123036[] = {Value((-1.0)), Value((-0.5))}; invoke(t123035, NM(165), SITE(84025), t123036, uint32_t(2)); }); });
(void)({ const Value t123037 = c2_56523; invoke(t123037, NM(164), SITE(84026), nullptr, uint32_t(0)); });
(void)({ const Value t123038 = c2_56523; invoke(t123038, NM(161), SITE(84027), nullptr, uint32_t(0)); });
(void)({ const Value t123041 = ({ const Value t123039 = o_56528; ({ const Value t123040[] = {listed({Value(170.0), Value(60.0), Value(50.0)})}; invoke(t123039, NM(173), SITE(84028), t123040, uint32_t(1)); }); }); set(c2_56523, NM(25), t123041, SITE(84029)); t123041; });
(void)({ const Value t123042 = c2_56523; ({ const Value t123043[] = {Value((-0.6)), Value((-1.42)), Value(2.0), Value(0.26)}; invoke(t123042, NM(44), SITE(84030), t123043, uint32_t(4)); }); });
(void)({ const Value t123044 = c2_56523; ({ const Value t123045[] = {Value((-4.6)), Value((-0.42)), Value(1.3), Value(0.16)}; invoke(t123044, NM(44), SITE(84031), t123045, uint32_t(4)); }); });
(void)({ const double t123046 = 0.5; set(c2_56523, NM(45), Value(t123046), SITE(84032)); t123046; });
(void)({ const Value t123047 = c2_56523; invoke(t123047, NM(159), SITE(84033), nullptr, uint32_t(0)); });
(void)({ const Value t123048 = c2_56523; ({ const Value t123049[] = {Value(3.5), Value((-1.0))}; invoke(t123048, NM(166), SITE(84034), t123049, uint32_t(2)); }); });
(void)({ const Value t123050 = c2_56523; ({ const Value t123051[] = {Value(3.5), Value(1.0)}; invoke(t123050, NM(165), SITE(84035), t123051, uint32_t(2)); }); });
(void)({ const Value t123052 = c2_56523; invoke(t123052, NM(163), SITE(84036), nullptr, uint32_t(0)); });
(void)({ const double t123053 = 1.0; set(c2_56523, NM(45), Value(t123053), SITE(84037)); t123053; });
(void)({ const Value t123054 = c2_56523; invoke(t123054, NM(38), SITE(84038), nullptr, uint32_t(0)); });
if (less(get(o_56528, NM(203), SITE(84039)), Value(0.1), 1)) {
(void)({ const Value t123055[] = {c2_56523, x_56524, y_56525, o_56528}; call(G.blink_1195, undefined, t123055, uint32_t(4)); });
}
return undefined;
}
// function 44719
Value w8967(const Call& c) { (void)c;     const Value t124374 = listOf(c[0]); Value x_57138 = element(t124374, 0.0); Value r_57139 = element(t124374, 1.0); Value rim4_57140 = element(t124374, 2.0); Value style_57141 = element(t124374, 3.0); Value kind3_57142 = element(t124374, 4.0); 
return made(SHAPE(1498), {Value((num(x_57138) / 100.0)), Value((num(r_57139) / 100.0)), Value((num(r_57139) / 100.0)), Value((num(rim4_57140) / 100.0)), style_57141, ({ const Value t124375 = kind3_57142; truthy(t124375) ? t124375 : TX(2); })});
}
// laptop 46186
Value w9070(const Call& c) { Globals& G = *now_; (void)c;      
return G.laptop_1552;
}
// turbo 46204
Value w9088(const Call& c) { Globals& G = *now_; (void)c;      
return G.turbo_1519;
}
// function 46413
Value w9144(const Call& c) { (void)c;   const Value a2_57442 = c.fn->held_()[0]; const double m3_57444 = num(c.fn->held_()[1]); const Value b_57443 = c.fn->held_()[2];  Value i_57445 = c[0]; 
return Value((less(a2_57442, add(get(i_57445, NM(77), SITE(85329)), Value(m3_57444)), 0) && less(b_57443, Value((num(get(i_57445, NM(77), SITE(85330))) - m3_57444)), 1)));
}
// when 49157
Value w9334(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58709 = c[0]; 
return Value(({ Value t127696 = ({ const Value t127694[] = {get(q2_58709, NM(121), SITE(86882)), Value(0.22), Value(0.5)}; call(G.ease_225, undefined, t127694, uint32_t(3)); }); (num(t127696) * (1.0 - num(({ const Value t127695[] = {get(q2_58709, NM(121), SITE(86883)), Value(0.7), Value(0.9)}; call(G.ease_225, undefined, t127695, uint32_t(3)); })))); }));
}
// dress 49804
Value w9391(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58946 = c[0]; Value X_58947 = c[1]; Value K_58948 = c[2]; 
Value q2_58949 = ({ const Value t128655 = get(self, NM(554), SITE(87574)); truthy(t128655) ? t128655 : ({ const Value t128653 = self; ({ const Value t128654[] = {get(K_58948, NM(120), SITE(87575))}; invoke(t128653, NM(520), SITE(87576), t128654, uint32_t(1)); }); }); }); Value id_58950 = ({ const Value t128656 = get(o_58946, NM(49), SITE(87577)); !t128656.none() ? t128656 : Value(Jround((num(X_58947) / 25.0))); }); Value r_58951 = Value(function(w9392, "r", 1, {id_58950, self}, 2)); Value n3_58952 = id_58950;
Value g_58953 = ({ const Value t128657 = get(self, NM(1998), SITE(87578)); ({ const Value t128658[] = {n3_58952}; invoke(t128657, NM(176), SITE(87579), t128658, uint32_t(1)); }); });
if (({ Value t128659 = g_58953; equal(t128659, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(1998), SITE(87580)), NM(177), SITE(87581)), Value(90.0), 1)) {
(void)({ const Value t128660 = get(self, NM(1998), SITE(87582)); ({ const Value t128661[] = {get(({ const Value t128663 = ({ const Value t128662 = get(self, NM(1998), SITE(87583)); invoke(t128662, NM(442), SITE(87584), nullptr, uint32_t(0)); }); invoke(t128663, NM(494), SITE(87585), nullptr, uint32_t(0)); }), NM(495), SITE(87586))}; invoke(t128660, NM(496), SITE(87587), t128661, uint32_t(1)); }); });
}
(void)(g_58953 = Value(((equal(get(o_58946, NM(113), SITE(87588)), TX(866)) && less(({ Value t128664 = get(q2_58949, NM(103), SITE(87589)); add(t128664, get(q2_58949, NM(243), SITE(87590))); }), Value(0.1), 1)) || ({ Value t128669 = ({ const Value t128665[] = {Value(1.0)}; call(r_58951, undefined, t128665, uint32_t(1)); }); less(t128669, Value((0.9 * ({ Value t128668 = ({ const Value t128666[] = {get(q2_58949, NM(121), SITE(87591)), Value(0.3), Value(0.75)}; call(G.ease_225, undefined, t128666, uint32_t(3)); }); Jmax(num(t128668), (0.7 * num(({ const Value t128667[] = {get(q2_58949, NM(103), SITE(87592)), Value(0.35), Value(0.9)}; call(G.ease_225, undefined, t128667, uint32_t(3)); })))); }))), 0); }))));
(void)(g_58953 = made(SHAPE(1557), {g_58953, get(q2_58949, NM(906), SITE(87593))}));
(void)({ const Value t128670 = get(self, NM(1998), SITE(87594)); ({ const Value t128671[] = {n3_58952, g_58953}; invoke(t128670, NM(179), SITE(87595), t128671, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t128673 = ({ const Value t128672 = get(g_58953, NM(447), SITE(87596)); !truthy(t128672) ? t128672 : Value(!truthy(get(o_58946, NM(336), SITE(87597)))); }); !truthy(t128673) ? t128673 : Value(!truthy(get(o_58946, NM(921), SITE(87598)))); }))) {
return null;
}
Value p_58954 = ({ Obj* t128674 = object(1); copyInto(t128674, o_58946); Value{t128674}; });
if (truthy(({ const Value t128675 = get(g_58953, NM(906), SITE(87599)); !truthy(t128675) ? t128675 : Value(!truthy(get(p_58954, NM(143), SITE(87600)))); }))) {
{
(void)({ const double t128676 = 3.0; set(p_58954, NM(143), Value(t128676), SITE(87601)); t128676; });
(void)({ const Value t128679 = ({ Value t128678 = listed({TX(76), TX(6597), TX(6962), TX(6963)}); element(t128678, double(i32((num(({ const Value t128677[] = {Value(2.0)}; call(r_58951, undefined, t128677, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); set(p_58954, NM(144), t128679, SITE(87602)); t128679; });
}
}
if (truthy(({ const Value t128681 = ({ const Value t128680 = get(o_58946, NM(336), SITE(87603)); truthy(t128680) ? t128680 : Value(equal(get(o_58946, NM(113), SITE(87604)), TX(657))); }); truthy(t128681) ? t128681 : Value(equal(get(o_58946, NM(113), SITE(87605)), TX(625))); }))) {
return p_58954;
}
if (truthy(({ const Value t128688 = ({ const bool t128686 = less(({ Value t128682 = get(q2_58949, NM(103), SITE(87606)); add(t128682, get(q2_58949, NM(243), SITE(87607))); }), Value(0.06), 1); !t128686 ? Value(t128686) : ({ const Value t128685 = ({ const Value t128683 = get(o_58946, NM(921), SITE(87608)); truthy(t128683) ? t128683 : Value(equal(get(o_58946, NM(113), SITE(87609)), TX(866))); }); truthy(t128685) ? t128685 : Value(less(({ const Value t128684[] = {Value(3.0)}; call(r_58951, undefined, t128684, uint32_t(1)); }), Value(0.78), 0)); }); }); !truthy(t128688) ? t128688 : Value(!truthy(({ const Value t128687 = get(o_58946, NM(57), SITE(87610)); !truthy(t128687) ? t128687 : Value(!equal(get(o_58946, NM(57), SITE(87611)), TX(623))); }))); }))) {
{
(void)({ const double t128689 = (less(get(q2_58949, NM(121), SITE(87612)), Value(0.27), 1) ? 2.0 : 1.0); set(p_58954, NM(148), Value(t128689), SITE(87613)); t128689; });
(void)({ const Value t128692 = ({ const Value t128690[] = {({ Value t128691 = get(q2_58949, NM(103), SITE(87614)); add(t128691, get(q2_58949, NM(243), SITE(87615))); }), Value(0.06), Value(0.16)}; call(G.ease_225, undefined, t128690, uint32_t(3)); }); set(p_58954, NM(371), t128692, SITE(87616)); t128692; });
(void)({ const Value t128695 = ({ Value t128694 = listed({TX(6964), TX(6965), TX(6966), TX(6967), TX(6968)}); element(t128694, double(i32((num(({ const Value t128693[] = {Value(4.0)}; call(r_58951, undefined, t128693, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); set(p_58954, NM(2294), t128695, SITE(87617)); t128695; });
}
}
(void)({ const Value t128696 = get(q2_58949, NM(121), SITE(87618)); set(p_58954, NM(273), t128696, SITE(87619)); t128696; });
return p_58954;
}
// breath 49861
Value w9394(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58969 = c[0]; Value x_58970 = c[1]; Value y_58971 = c[2]; Value m3_58972 = c[3]; Value d_58973 = c[4]; Value seed2_58974 = c[5]; Value t128750 = c[6]; if (t128750.undef()) t128750 = Value(1.0); Value big3_58975 = t128750; 
if (less(m3_58972, Value(6.0), 0)) {
return undefined;
}
double T4_58976 = 3.4; double u_58977 = Jmod(num(({ double t128752 = (num(get(K_58969, NM(123), SITE(87668))) / T4_58976); add(Value(t128752), ({ const Value t128751[] = {Value(double(i32(num(seed2_58974)) | i32(0.0))), Value(7.0)}; call(G.hash_226, undefined, t128751, uint32_t(2)); })); })), 1.0); double a2_58978 = ({ double t128757 = ({ double t128755 = ((1.0 - num(({ const Value t128753[] = {get(get(K_58969, NM(120), SITE(87669)), NM(104), SITE(87670)), Value((-3.0)), Value(3.0)}; call(G.ease_225, undefined, t128753, uint32_t(3)); }))) * 0.95); (t128755 * num(({ const Value t128754[] = {Value(u_58977), Value(0.0), Value(0.08)}; call(G.ease_225, undefined, t128754, uint32_t(3)); }))); }); (t128757 * (1.0 - num(({ const Value t128756[] = {Value(u_58977), Value(0.2), Value(0.7)}; call(G.ease_225, undefined, t128756, uint32_t(3)); })))); });
if ((a2_58978 < 0.02)) {
return undefined;
}
(void)({ const Value t128758 = get(self, NM(167), SITE(87671)); ({ const Value t128759[] = {get(K_58969, NM(128), SITE(87672)), Value(({ Value t128760 = add(x_58970, Value((((num(d_58973) * (0.12 + (0.9 * u_58977))) * num(m3_58972)) * num(big3_58975)))); (num(t128760) - (((num(get(get(K_58969, NM(120), SITE(87673)), NM(273), SITE(87674))) * 0.05) * u_58977) * num(m3_58972))); })), Value((num(y_58971) - ((0.35 * u_58977) * num(m3_58972)))), Value((((0.12 + (0.55 * u_58977)) * num(m3_58972)) * num(big3_58975))), Value((((0.09 + (0.34 * u_58977)) * num(m3_58972)) * num(big3_58975))), ({ const Value t128761 = K_58969; ({ const Value t128762[] = {get(get(K_58969, NM(171), SITE(87675)), NM(274), SITE(87676)), get(K_58969, NM(1023), SITE(87677)), Value(0.85)}; invoke(t128761, NM(234), SITE(87678), t128762, uint32_t(3)); }); }), Value(a2_58978)}; invoke(t128758, NM(857), SITE(87679), t128759, uint32_t(7)); }); });
return undefined;
}
// seen 50740
Value w9471(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own8_59657 = c[0]; 
return add(own8_59657, ({ const Value t130132 = get(self, NM(926), SITE(88884)); truthy(t130132) ? t130132 : Value(0.0); }));
}
// from3 50805
double f9477(Value z_59727, Value K_59706, Value box10_59707, Value c0_59716, Value dz_59709, Value f3_59708) { 
return (num(({ Value t130242 = get(K_59706, NM(77), SITE(89018)); add(t130242, Value((({ double t130241 = (num(get(box10_59707, NM(7), SITE(89019))) - num(c0_59716)); (t130241 * num(add(z_59727, dz_59709))); }) / num(f3_59708)))); })) - 3.0);
}
// function 51461
Value w9531(const Call& c) { Globals& G = *now_; (void)c;     Value p2_60205 = c[0]; 
{ double n3_60206 = 0.0;
for (; (n3_60206 < 6.0); (n3_60206 = (n3_60206 + 1.0))) {
(void)({ const Value t131036 = p2_60205; ({ const Value t131037[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t131038 = n3_60206; (t131038 * G.TAU28_1488); }) / 6.0)) * 0.04)), Value((std::sin((({ double t131039 = n3_60206; (t131039 * G.TAU28_1488); }) / 6.0)) * 0.04))})}), TX(3758), Value(0.008)}; invoke(t131036, NM(183), SITE(89556), t131037, uint32_t(3)); }); });
} }
return undefined;
}
// hoist 51477
Value w9534(const Call& c) { Globals& G = *now_; (void)c;     Value p_60212 = c[0]; Value t131053 = c[1]; if (t131053.undef()) t131053 = Value(object()); Value s2_60213 = t131053; 
Value a2_60214 = ({ const Value t131054 = get(s2_60213, NM(999), SITE(89567)); truthy(t131054) ? t131054 : Value(0.0); }); Value L3_60215 = ({ const Value t131055 = get(s2_60213, NM(924), SITE(89568)); !t131055.none() ? t131055 : Value(1.05); }); Value e_60216 = listed({Value(((-num(add(L3_60215, Value(0.2)))) * std::cos(num(a2_60214)))), Value((1.42 + (num(add(L3_60215, Value(0.2))) * std::sin(num(a2_60214)))))}); Value Y_60217 = TX(4072);
(void)({ const Value t131056 = p_60212; ({ const Value t131057[] = {Value((-0.5)), Value(0.9), Value(0.4)}; invoke(t131056, NM(315), SITE(89569), t131057, uint32_t(3)); }); });
(void)({ const Value t131058 = p_60212; ({ const Value t131059[] = {listed({listed({Value((-1.3)), Value(0.1)}), listed({Value(0.22), Value(0.1)})}), Y_60217, Value(0.07)}; invoke(t131058, NM(255), SITE(89570), t131059, uint32_t(3)); }); });
(void)({ const Value t131060 = p_60212; ({ const Value t131061[] = {listed({listed({Value(0.18), Value(0.1)}), listed({Value(0.0), Value(1.42)})}), Y_60217, Value(0.075)}; invoke(t131060, NM(255), SITE(89571), t131061, uint32_t(3)); }); });
(void)({ const Value t131062 = p_60212; ({ const Value t131063[] = {listed({listed({Value(0.24), Value(0.1)}), listed({Value(0.02), Value(0.8)})}), Y_60217, Value(0.04)}; invoke(t131062, NM(255), SITE(89572), t131063, uint32_t(3)); }); });
for (Walk t131064(listed({Value((-1.27)), Value(0.2)})); t131064.next();) { Value q2_60219 = t131064.now();
(void)({ const Value t131065 = p_60212; ({ const Value t131066[] = {q2_60219, Value(0.045), Value(0.045), TX(210)}; invoke(t131065, NM(112), SITE(89573), t131066, uint32_t(4)); }); });
}
Value m3_60218 = listed({Value(((-0.62) * std::cos(num(a2_60214)))), Value(((1.42 + (0.62 * std::sin(num(a2_60214)))) - 0.04))});
(void)({ const Value t131067 = p_60212; ({ const Value t131068[] = {listed({listed({Value(0.06), Value(0.62)}), listed({({ const Value t131069[] = {Value(0.06), element(m3_60218, 0.0), Value(0.62)}; call(G.mix6_1490, undefined, t131069, uint32_t(3)); }), ({ const Value t131070[] = {Value(0.62), element(m3_60218, 1.0), Value(0.62)}; call(G.mix6_1490, undefined, t131070, uint32_t(3)); })})}), TX(4121), Value(0.075)}; invoke(t131067, NM(255), SITE(89574), t131068, uint32_t(3)); }); });
(void)({ const Value t131071 = p_60212; ({ const Value t131072[] = {listed({listed({({ const Value t131073[] = {Value(0.06), element(m3_60218, 0.0), Value(0.55)}; call(G.mix6_1490, undefined, t131073, uint32_t(3)); }), ({ const Value t131074[] = {Value(0.62), element(m3_60218, 1.0), Value(0.55)}; call(G.mix6_1490, undefined, t131074, uint32_t(3)); })}), m3_60218}), TX(7008), Value(0.032)}; invoke(t131071, NM(255), SITE(89575), t131072, uint32_t(3)); }); });
(void)({ const Value t131075 = p_60212; ({ const Value t131076[] = {listed({listed({Value(0.06), Value(1.415)}), listed({Value(((-0.62) * std::cos(num(a2_60214)))), Value((1.42 + (0.62 * std::sin(num(a2_60214)))))})}), Y_60217, Value(0.085)}; invoke(t131075, NM(255), SITE(89576), t131076, uint32_t(3)); }); });
(void)({ const Value t131077 = p_60212; ({ const Value t131078[] = {listed({listed({Value(((-0.6) * std::cos(num(a2_60214)))), Value((1.42 + (0.6 * std::sin(num(a2_60214)))))}), e_60216}), TX(7009), Value(0.06)}; invoke(t131077, NM(255), SITE(89577), t131078, uint32_t(3)); }); });
(void)({ const Value t131079 = p_60212; ({ const Value t131080[] = {Value(0.0), Value(1.42), Value(0.035), TX(1636)}; invoke(t131079, NM(112), SITE(89578), t131080, uint32_t(4)); }); });
if (({ Value t131081 = get(s2_60213, NM(880), SITE(89579)); !equal(t131081, ({ 0.0; undefined; })); })) {
(void)({ const Value t131082 = p_60212; ({ const Value t131083[] = {listed({listed({Value(0.1), Value(0.66)}), listed({Value(0.42), Value((0.72 + (0.22 * num(get(s2_60213, NM(880), SITE(89580))))))})}), G.STEEL3_1497, Value(0.022)}; invoke(t131082, NM(255), SITE(89581), t131083, uint32_t(3)); }); });
}
return e_60216;
}
// head2 51801
Value w9575(const Call& c) { Globals& G = *now_; (void)c;     Value p_60363 = c[0]; Value s2_60364 = c[1]; Value f3_60365 = c[2]; Value d_60366 = c[3]; Value w_60367 = c[4]; 
(void)({ const Value t131594 = p_60363; ({ const Value t131595[] = {TX(7109), f3_60365}; invoke(t131594, NM(217), SITE(89855), t131595, uint32_t(2)); }); });
(void)({ const Value t131596 = p_60363; ({ const Value t131597[] = {TX(7110), w_60367, Value(0.0)}; invoke(t131596, NM(217), SITE(89856), t131597, uint32_t(3)); }); });
(void)({ const Value t131598 = p_60363; ({ const Value t131599[] = {Value(0.205), Value(0.008), Value(0.018), Value(0.014), G.BLACK5_1502, Value(0.0)}; invoke(t131598, NM(216), SITE(89857), t131599, uint32_t(6)); }); });
(void)({ const Value t131600 = p_60363; ({ const Value t131601[] = {(truthy(({ const bool t131602 = equal(get(s2_60364, NM(1714), SITE(89858)), TX(62)); t131602 ? Value(t131602) : get(s2_60364, NM(797), SITE(89859)); })) ? TX(7111) : TX(7112)), d_60366}; invoke(t131600, NM(217), SITE(89860), t131601, uint32_t(2)); }); });
if (truthy(({ const Value t131603 = get(s2_60364, NM(805), SITE(89861)); truthy(t131603) ? t131603 : get(s2_60364, NM(1714), SITE(89862)); }))) {
(void)({ const Value t131604 = p_60363; ({ const Value t131605[] = {Value(0.075), Value(0.052), Value(0.013), G.BLACK5_1502, Value(0.0)}; invoke(t131604, NM(112), SITE(89863), t131605, uint32_t(5)); }); });
} else {
(void)({ const Value t131606 = p_60363; ({ const Value t131607[] = {listed({listed({Value(0.055), Value(0.05)}), listed({Value(0.095), Value(0.048)})}), G.BLACK5_1502, Value(0.009)}; invoke(t131606, NM(183), SITE(89864), t131607, uint32_t(3)); }); });
}
if (truthy(get(s2_60364, NM(2948), SITE(89865)))) {
(void)({ const Value t131608 = p_60363; ({ const Value t131609[] = {TX(7113), TX(7114), Value(0.0)}; invoke(t131608, NM(217), SITE(89866), t131609, uint32_t(3)); }); });
}
if (truthy(get(s2_60364, NM(1978), SITE(89867)))) {
(void)({ const Value t131610 = p_60363; ({ const Value t131611[] = {Value(0.17), Value((-0.045)), Value(function(w9576, "", 1, {}, 2)), Value(1.3)}; invoke(t131610, NM(431), SITE(89868), t131611, uint32_t(4)); }); });
}
if (truthy(get(s2_60364, NM(2287), SITE(89869)))) {
(void)({ const Value t131612 = p_60363; ({ const Value t131613[] = {listed({listed({Value(0.05), Value(0.085)}), listed({Value(0.1), Value(0.075)})}), d_60366, Value(0.012)}; invoke(t131612, NM(183), SITE(89870), t131613, uint32_t(3)); }); });
}
return undefined;
}
// torquecase 51836
Value w9581(const Call& c) { (void)c;     Value p_60385 = c[0]; Value t131664 = c[1]; if (t131664.undef()) t131664 = Value(object()); Value s2_60386 = t131664; 
(void)({ const Value t131665 = p_60385; ({ const Value t131666[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.05), TX(3909), Value(1.0), Value(0.012)}; invoke(t131665, NM(126), SITE(89898), t131666, uint32_t(7)); }); });
if (truthy(get(s2_60386, NM(371), SITE(89899)))) {
{
(void)({ const Value t131667 = p_60385; ({ const Value t131668[] = {Value(0.0), Value(0.05), Value(0.56), Value(0.012), TX(367)}; invoke(t131667, NM(126), SITE(89900), t131668, uint32_t(5)); }); });
(void)({ const Value t131669 = p_60385; ({ const Value t131670[] = {Value(0.0), Value(0.055), Value(function(w9582, "", 1, {}, 2)), Value(1.2)}; invoke(t131669, NM(431), SITE(89901), t131670, uint32_t(4)); }); });
}
}
if (!equal(get(s2_60386, NM(431), SITE(89902)), Value(0.0))) {
(void)({ const Value t131671 = p_60385; ({ const Value t131672[] = {listed({listed({Value(0.04), Value(0.062)}), listed({Value(0.5), Value(0.062)})}), TX(3758), Value(0.022)}; invoke(t131671, NM(183), SITE(89903), t131672, uint32_t(3)); }); });
}
return undefined;
}
// things 51885
Value w9596(const Call& c) { (void)c;      
return Value(array());
}
// function 52091
Value w9620(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_60467 = c.fn->held_()[0]; const Value j_60469 = c.fn->held_()[1]; const Value o_60470 = c.fn->held_()[2];  Value p2_60471 = c[0]; 
(void)({ const Value t131842 = p2_60471; ({ const Value t131843[] = {Value((num(get(G16_60467, NM(534), SITE(89988))) - 0.2)), add(Value((0.38 - num(get(G16_60467, NM(126), SITE(89989))))), j_60469), Value(function(w9621, "", 1, {o_60470}, 2))}; invoke(t131842, NM(431), SITE(89990), t131843, uint32_t(3)); }); });
(void)({ const Value t131844 = p2_60471; ({ const Value t131845[] = {listed({listed({add(get(G16_60467, NM(534), SITE(89991)), Value(0.02)), Value((1.18 - num(get(G16_60467, NM(126), SITE(89992)))))}), listed({Value((num(get(G16_60467, NM(534), SITE(89993))) - 0.5)), Value((1.52 - num(get(G16_60467, NM(126), SITE(89994)))))})}), G.INK4_1561, Value(0.05)}; invoke(t131844, NM(183), SITE(89995), t131845, uint32_t(3)); }); });
(void)({ const Value t131846 = p2_60471; ({ const Value t131847[] = {listed({listed({add(get(G16_60467, NM(534), SITE(89996)), Value(0.02)), Value((1.18 - num(get(G16_60467, NM(126), SITE(89997)))))}), listed({Value((num(get(G16_60467, NM(534), SITE(89998))) - 0.5)), Value((1.52 - num(get(G16_60467, NM(126), SITE(89999)))))})}), ({ const Value t131848 = get(o_60470, NM(1021), SITE(90000)); truthy(t131848) ? t131848 : TX(4239); }), Value(0.034)}; invoke(t131846, NM(183), SITE(90001), t131847, uint32_t(3)); }); });
return undefined;
}
// pipesOf2 52289
Value w9650(const Call& c) { Globals& G = *now_; (void)c;     Value place9_60568 = c[0]; 
return ({ const Value t132070 = ({ const Value t132069 = element(G.OUT2_1583, place9_60568); !truthy(t132069) ? t132069 : ({ Value t132068 = G.STUBS_1588; element(t132068, element(element(G.OUT2_1583, place9_60568), 0.0)); }); }); truthy(t132070) ? t132070 : get(element(G.ART_1315, place9_60568), NM(1049), SITE(90120)); });
}
// at14 54709
Value f9766(double i_61201, double d_61202, double n3_61198, double w_61199, Value s2_61195) { Globals& G = *now_; 
double u_61203 = (i_61201 / n3_61198); double y_61204 = (0.055 + (0.93 * Jpow(u_61203, 0.93)));
return listed({Value(((w_61199 * Jpow((1.0 - u_61203), 0.86)) * (0.78 + (0.44 * num(({ const Value t133326[] = {s2_61195, Value(i_61201), Value(d_61202)}; call(G.hash_226, undefined, t133326, uint32_t(3)); })))))), Value(y_61204)});
}
// wake3 59281
Value w9808(const Call& c) { Globals& G = *now_; (void)c;     Value K_61402 = c[0]; Value P14_61403 = c[1]; Value a2_61404 = c[2]; Value len2_61405 = c[3]; 
return ({ const Value t133692 = P14_61403; ({ const Value t133693[] = {listed({listed({listed({a2_61404, Value(0.1)}), listed({Value((num(a2_61404) - num(len2_61405))), Value((-0.2))})}), listed({listed({Value((num(a2_61404) - (num(len2_61405) * 0.1))), Value((-0.35))}), listed({Value((num(a2_61404) - (num(len2_61405) * 0.8))), Value((-0.6))})})}), ({ const Value t133694 = K_61402; ({ const Value t133695[] = {({ const Value t133696 = K_61402; ({ const Value t133697[] = {get(get(K_61402, NM(171), SITE(91182)), NM(48), SITE(91183)), G.WHITE2_393, Value((0.5 * num(get(get(K_61402, NM(171), SITE(91184)), NM(263), SITE(91185)))))}; invoke(t133696, NM(234), SITE(91186), t133697, uint32_t(3)); }); }), Value(0.4)}; invoke(t133694, NM(233), SITE(91187), t133695, uint32_t(2)); }); }), Value(0.9)}; invoke(t133692, NM(246), SITE(91188), t133693, uint32_t(3)); }); });
}
// sailboats 60098
Value w9869(const Call& c) { Globals& G = *now_; (void)c;     Value K_61948 = c[0]; Value i_61949 = c[1]; Value T4_61950 = c[2]; 
(void)({ const Value t135221 = get(K_61948, NM(128), SITE(92092)); invoke(t135221, NM(31), SITE(92093), nullptr, uint32_t(0)); });
(void)({ const Value t135222 = G.sights2_579; ({ const Value t135223[] = {K_61948, i_61949, T4_61950}; invoke(t135222, NM(2973), SITE(92094), t135223, uint32_t(3)); }); });
(void)({ const Value t135224 = get(K_61948, NM(128), SITE(92095)); invoke(t135224, NM(38), SITE(92096), nullptr, uint32_t(0)); });
return undefined;
}
// w 60221
Value w9899(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_62068 = c.fn->held_()[0];  Value z_62070 = c[0]; 
return Value(({ double t135457 = (34.0 + (10.0 * std::sin(num(add(Value((num(z_62070) / 90.0)), sd_62068))))); (t135457 - (10.0 * num(({ const Value t135456[] = {Value(((num(z_62070) - 90.0) / 160.0))}; call(G.clamp4_222, undefined, t135456, uint32_t(1)); })))); }));
}
// function 60597
Value w9950(const Call& c) { (void)c;     Value R3_62300 = c[0]; 
return Value((truthy(get(R3_62300, NM(2880), SITE(92648))) ? 1.0 : 0.0));
}
// warm7 61625
Value w10057(const Call& c) { (void)c;     Value e_62769 = c[0]; 
return Value(less(get(e_62769, NM(332), SITE(93212)), Value(0.25), 0));
}
// longhorns 63330
Value w10199(const Call& c) { (void)c;     Value K_63490 = c[0]; Value q2_63491 = c[1]; Value T4_63492 = c[2]; 
(void)({ const Value t139050 = K_63490; ({ const Value t139051[] = {q2_63491, TX(1155), made(SHAPE(1233), {Value(double(i32((3.0 + (num(({ const Value t139052 = T4_63492; ({ const Value t139053[] = {Value(1.0)}; invoke(t139052, NM(126), SITE(94477), t139053, uint32_t(1)); }); })) * 6.0))) | i32(0.0))), Value(20.0), listed({listed({TX(7457), TX(7458)}), listed({TX(7459), TX(7460)}), listed({TX(7461), TX(7462)}), listed({TX(7463), TX(7464)})})})}; invoke(t139050, NM(1447), SITE(94478), t139051, uint32_t(3)); }); });
return undefined;
}
// function 64429
Value w10303(const Call& c) { (void)c;   const Value t_64000 = c.fn->held_()[0]; const double room8_64002 = num(c.fn->held_()[1]); const Value busy3_64003 = c.fn->held_()[2];  const Value t140139 = listOf(c[0]); Value h4_64008 = element(t140139, 0.0); const Value t140140 = listOf(element(t140139, 1.0)); Value what_64009 = element(t140140, 0.0); Value z_64010 = element(t140140, 1.0); Value i_64011 = c[1]; 
Value s2_64012 = ({ Value t140142 = add(get(t_64000, NM(77), SITE(95113)), Value(350.0)); add(t140142, Value((room8_64002 * num(({ Value t140141 = add(i_64011, Value(0.3)); add(t140141, Value((0.4 * num(h4_64008)))); }))))); });
for (Walk t140143(busy3_64003); t140143.next();) { Value q2_64013 = t140143.now();
if ((std::fabs(({ Value t140144 = get(q2_64013, NM(77), SITE(95114)); (num(t140144) - num(s2_64012)); })) < 190.0)) {
(void)(s2_64012 = ({ Value t140146 = get(q2_64013, NM(77), SITE(95115)); add(t140146, Value((({ Value t140145 = s2_64012; less(t140145, get(q2_64013, NM(77), SITE(95116)), 0); }) ? (-190.0) : 190.0))); }));
}
}
return made(SHAPE(1633), {what_64009, z_64010, s2_64012, Value(double(i32((num(h4_64008) * 10000.0)) | i32(0.0))), TX(172)});
}
// day4 64730
Value w10324(const Call& c) { (void)c;     Value e_64070 = c[0]; 
return Value(less(get(e_64070, NM(203), SITE(95209)), Value(0.6), 0));
}
// warm8 64734
Value w10328(const Call& c) { Globals& G = *now_; (void)c;     Value e_64074 = c[0]; 
return ({ const Value t140246 = ({ const Value t140245[] = {e_64074}; call(G.dry_2003, undefined, t140245, uint32_t(1)); }); !truthy(t140246) ? t140246 : Value(less(get(get(e_64074, NM(120), SITE(95214)), NM(104), SITE(95215)), Value(14.0), 1)); });
}
// silvercamp 65964
Value w10415(const Call& c) { Globals& G = *now_; (void)c;     Value K_64427 = c[0]; Value i_64428 = c[1]; Value T4_64429 = c[2]; 
Value P14_64430 = ({ const Value t140904[] = {K_64427, T4_64429}; call(G.kit3_2042, undefined, t140904, uint32_t(2)); });
(void)({ const Value t140905 = P14_64430; ({ const Value t140906[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.4)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(4.4)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(4.4)})})}), get(P14_64430, NM(239), SITE(95564)), Value(1.2)}; invoke(t140905, NM(246), SITE(95565), t140906, uint32_t(3)); }); });
{ double j_64432 = 0.0;
for (; (j_64432 < 2.0); (j_64432 = (j_64432 + 1.0))) {
{ double e_64433 = 0.0;
for (; (e_64433 <= 10.0); (e_64433 = (e_64433 + 1.0))) {
{
double u_64434 = (e_64433 / 10.0); double a2_64435 = (((-20.0) + (j_64432 * 16.0)) + (16.0 * u_64434)); double b_64436 = (4.3 - (1.1 * std::sin((M_PI * u_64434))));
(void)({ const Value t140909 = P14_64430; ({ const Value t140910[] = {Value(a2_64435), Value(b_64436), Value(1.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.95), Value(0.5)}; invoke(t140909, NM(257), SITE(95566), t140910, uint32_t(6)); }); });
}
} }
} }
{ double e_64437 = 0.0;
for (; (e_64437 < 3.0); (e_64437 = (e_64437 + 1.0))) {
{
Value a2_64438 = ({ Value t140912 = listed({Value((-19.0)), Value((-4.0)), Value(9.6)}); element(t140912, e_64437); }); Value w_64439 = ({ Value t140913 = listed({Value(7.6), Value(6.4), Value(8.4)}); element(t140913, e_64437); }); Value q2_64440 = listed({Value(198.0), Value(204.0), Value(208.0)});
(void)({ const Value t140914 = P14_64430; ({ const Value t140915[] = {listed({listed({a2_64438, Value(0.6)}), listed({Value((num(a2_64438) - 0.1)), Value(1.8)}), listed({add(a2_64438, Value(0.7)), Value(2.7)}), listed({add(a2_64438, Value(1.8)), Value(2.95)}), listed({Value((num(add(a2_64438, w_64439)) - 1.6)), Value(2.95)}), listed({Value((num(add(a2_64438, w_64439)) - 0.5)), Value(2.6)}), listed({add(a2_64438, w_64439), Value(1.6)}), listed({Value((num(add(a2_64438, w_64439)) - 0.2)), Value(0.6)})}), q2_64440}; invoke(t140914, NM(245), SITE(95567), t140915, uint32_t(2)); }); });
(void)({ const Value t140916 = P14_64430; ({ const Value t140917[] = {listed({listed({add(a2_64438, Value(0.5)), Value(2.4)}), listed({add(a2_64438, Value(1.6)), Value(2.8)}), listed({Value((num(add(a2_64438, w_64439)) - 1.6)), Value(2.8)}), listed({Value((num(add(a2_64438, w_64439)) - 0.7)), Value(2.4)})}), listed({Value(230.0), Value(234.0), Value(236.0)}), Value(false)}; invoke(t140916, NM(245), SITE(95568), t140917, uint32_t(3)); }); });
(void)({ const Value t140918 = P14_64430; ({ const Value t140919[] = {listed({listed({listed({a2_64438, Value(1.1)}), listed({add(a2_64438, w_64439), Value(1.1)})}), listed({listed({add(a2_64438, Value(2.4)), Value(0.6)}), listed({add(a2_64438, Value(2.4)), Value(2.4)})}), listed({listed({add(a2_64438, Value(3.4)), Value(0.6)}), listed({add(a2_64438, Value(3.4)), Value(2.4)})}), listed({listed({add(a2_64438, Value(2.4)), Value(2.4)}), listed({add(a2_64438, Value(3.4)), Value(2.4)})})}), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.8)}; invoke(t140918, NM(246), SITE(95569), t140919, uint32_t(3)); }); });
(void)({ const Value t140920 = P14_64430; ({ const Value t140921[] = {add(a2_64438, Value(0.8)), Value(1.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.2), Value(0.8), ({ Value t140922 = get(i_64428, NM(106), SITE(95570)); add(t140922, Value(e_64437)); })}; invoke(t140920, NM(254), SITE(95571), t140921, uint32_t(9)); }); });
(void)({ const Value t140923 = P14_64430; ({ const Value t140924[] = {add(a2_64438, Value(4.0)), Value(1.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(0.8), add(({ Value t140925 = get(i_64428, NM(106), SITE(95572)); add(t140925, Value(e_64437)); }), Value(5.0))}; invoke(t140923, NM(254), SITE(95573), t140924, uint32_t(9)); }); });
(void)({ const Value t140926 = P14_64430; ({ const Value t140927[] = {add(a2_64438, Value((num(w_64439) * 0.5))), Value(0.4), Value(0.4), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t140926, NM(231), SITE(95574), t140927, uint32_t(4)); }); });
(void)({ const Value t140928 = P14_64430; ({ const Value t140929[] = {listed({listed({listed({add(a2_64438, w_64439), Value(0.7)}), listed({add(add(a2_64438, w_64439), Value(1.3)), Value(0.6)})})}), get(P14_64430, NM(239), SITE(95575)), Value(1.0)}; invoke(t140928, NM(246), SITE(95576), t140929, uint32_t(3)); }); });
}
} }
(void)({ const Value t140930 = P14_64430; ({ const Value t140931[] = {Value(3.8), Value(0.2), Value(0.8), listed({Value(120.0), Value(108.0), Value(98.0)})}; invoke(t140930, NM(231), SITE(95577), t140931, uint32_t(4)); }); });
Value fire4_64431 = ({ const Value t140932 = get(K_64427, NM(171), SITE(95578)); ({ const Value t140933[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t140932, NM(101), SITE(95579), t140933, uint32_t(4)); }); });
if (less(fire4_64431, Value(0.02), 1)) {
{
(void)({ const Value t140934 = P14_64430; ({ const Value t140935[] = {Value(3.8), Value(0.6), Value(5.0), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.5)}; invoke(t140934, NM(259), SITE(95580), t140935, uint32_t(5)); }); });
(void)({ const Value t140936 = P14_64430; ({ const Value t140937[] = {listed({listed({Value(3.3), Value(0.3)}), listed({Value(3.6), Value((1.3 + (0.2 * std::sin((num(get(K_64427, NM(123), SITE(95581))) * 7.0)))))}), listed({Value(4.0), Value(0.8)}), listed({Value(4.3), Value((1.1 + (0.2 * std::sin((num(get(K_64427, NM(123), SITE(95582))) * 9.0)))))}), listed({Value(4.4), Value(0.3)})}), ({ const Value t140938 = K_64427; ({ const Value t140939[] = {listed({Value(255.0), Value(176.0), Value(80.0)}), Value((0.9 * num(fire4_64431)))}; invoke(t140938, NM(233), SITE(95583), t140939, uint32_t(2)); }); }), Value(false)}; invoke(t140936, NM(245), SITE(95584), t140937, uint32_t(3)); }); });
}
}
for (Walk t140940(listed({listed({Value(2.2), made(SHAPE(4), {TX(866), Value(1.0)})}), listed({Value(5.6), made(SHAPE(4), {TX(866), Value((-1.0))})})})); t140940.next();) { const Value t140941 = listOf(t140940.now()); Value d_64441 = element(t140941, 0.0); Value o_64442 = element(t140941, 1.0);
if (less(get(get(K_64427, NM(120), SITE(95585)), NM(103), SITE(95586)), Value(0.2), 0)) {
{
(void)({ const Value t140942[] = {K_64427, add(get(i_64428, NM(77), SITE(95587)), d_64441), Value((num(get(i_64428, NM(108), SITE(95588))) - 1.0)), get(o_64442, NM(114), SITE(95589)), get(i_64428, NM(106), SITE(95590))}; call(G.chair_2062, undefined, t140942, uint32_t(5)); });
(void)({ const Value t140943 = K_64427; ({ const Value t140944[] = {add(get(i_64428, NM(77), SITE(95591)), d_64441), Value((num(get(i_64428, NM(108), SITE(95592))) - 1.0)), ({ Obj* t140945 = object(2); copyInto(t140945, ({ const Value t140946 = K_64427; ({ const Value t140947[] = {Value(double(i32(num(({ Value t140948 = get(i_64428, NM(106), SITE(95593)); add(t140948, Value((num(d_64441) * 3.0))); }))) | i32(0.0)))}; invoke(t140946, NM(353), SITE(95594), t140947, uint32_t(1)); }); })); copyInto(t140945, o_64442); Value{t140945}; })}; invoke(t140943, NM(125), SITE(95595), t140944, uint32_t(3)); }); });
}
}
}
(void)({ const Value t140949[] = {K_64427, i_64428, Value((num(get(i_64428, NM(108), SITE(95596))) - 1.0)), listed({listed({Value((-12.0)), TX(1959), element(G.PAINT_2052, 1.0)}), listed({Value(20.0), TX(2056), element(G.PAINT_2052, 5.0), Value((-1.0))})})}; call(G.cars2_2049, undefined, t140949, uint32_t(4)); });
return undefined;
}
// stonepier 66656
Value w10473(const Call& c) { Globals& G = *now_; (void)c;     Value K_64817 = c[0]; Value i_64818 = c[1]; Value T4_64819 = c[2]; 
Value o_64820 = ({ const Value t142111[] = {K_64817, i_64818, T4_64819, Value(0.0), Value(1.0)}; call(G.afloat2_1770, undefined, t142111, uint32_t(5)); });
if (!truthy(o_64820)) {
return undefined;
}
Value P14_64821 = ({ const Value t142112[] = {K_64817, get(o_64820, NM(830), SITE(96341))}; call(G.kit3_2042, undefined, t142112, uint32_t(2)); });
(void)({ const Value t142113 = P14_64821; ({ const Value t142114[] = {({ const Value t142115 = global(NM(154), SITE(96342)); ({ const Value t142116[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w10474, "", 2, {}, 2))}; invoke(t142115, NM(100), SITE(96343), t142116, uint32_t(2)); }); }), listed({Value(118.0), Value(96.0), Value(76.0)}), Value(1.8)}; invoke(t142113, NM(246), SITE(96344), t142114, uint32_t(3)); }); });
(void)({ const Value t142117 = P14_64821; ({ const Value t142118[] = {Value((-13.0)), Value(1.1), Value(26.0), Value(0.3), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t142117, NM(82), SITE(96345), t142118, uint32_t(5)); }); });
(void)({ const Value t142119 = P14_64821; ({ const Value t142120[] = {Value(9.0), Value(1.4), Value(3.6), Value(2.4), listed({Value(134.0), Value(92.0), Value(64.0)})}; invoke(t142119, NM(82), SITE(96346), t142120, uint32_t(5)); }); });
(void)({ const Value t142121 = P14_64821; ({ const Value t142122[] = {listed({listed({Value(8.4), Value(3.7)}), listed({Value(10.8), Value(5.2)}), listed({Value(13.2), Value(3.7)})}), ({ const Value t142123 = P14_64821; ({ const Value t142124[] = {listed({Value(88.0), Value(106.0), Value(94.0)})}; invoke(t142123, NM(249), SITE(96347), t142124, uint32_t(1)); }); })}; invoke(t142121, NM(245), SITE(96348), t142122, uint32_t(2)); }); });
for (Walk t142125(listed({listed({Value((-19.0)), listed({Value(236.0), Value(236.0), Value(230.0)})}), listed({Value(18.0), listed({Value(150.0), Value(86.0), Value(52.0)})})})); t142125.next();) { const Value t142126 = listOf(t142125.now()); Value a2_64824 = element(t142126, 0.0); Value q2_64825 = element(t142126, 1.0);
{
double b_64826 = (0.08 * std::sin(num(add(get(K_64817, NM(123), SITE(96349)), a2_64824))));
(void)({ const Value t142127 = P14_64821; ({ const Value t142128[] = {listed({listed({Value((num(a2_64824) - 2.6)), Value(b_64826)}), listed({Value((num(a2_64824) - 2.8)), Value((0.9 + b_64826))}), listed({add(a2_64824, Value(2.0)), Value((0.9 + b_64826))}), listed({add(a2_64824, Value(3.2)), Value((1.0 + b_64826))}), listed({add(a2_64824, Value(2.4)), Value(b_64826)})}), q2_64825}; invoke(t142127, NM(245), SITE(96350), t142128, uint32_t(2)); }); });
(void)({ const Value t142129 = P14_64821; ({ const Value t142130[] = {listed({listed({Value((num(a2_64824) - 0.2)), Value((0.9 + b_64826))}), listed({a2_64824, Value((1.6 + b_64826))}), listed({add(a2_64824, Value(0.8)), Value((0.9 + b_64826))})}), listed({Value(110.0), Value(136.0), Value(148.0)})}; invoke(t142129, NM(245), SITE(96351), t142130, uint32_t(2)); }); });
(void)({ const Value t142131[] = {K_64817, P14_64821, Value((num(a2_64824) - 2.6)), add(a2_64824, Value(2.6)), Value(0.6)}; call(G.mirror_405, undefined, t142131, uint32_t(5)); });
}
}
if (truthy(({ const Value t142132[] = {K_64817}; call(G.day6_2043, undefined, t142132, uint32_t(1)); }))) {
{
(void)({ const Value t142133 = P14_64821; ({ const Value t142134[] = {Value((-7.3)), Value(1.4), Value(0.6), Value(0.36), listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t142133, NM(82), SITE(96352), t142134, uint32_t(5)); }); });
(void)({ const Value t142135[] = {K_64817, get(i_64818, NM(108), SITE(96353)), ({ const Value t142136 = P14_64821; ({ const Value t142137[] = {Value((-7.0))}; invoke(t142136, NM(83), SITE(96354), t142137, uint32_t(1)); }); }), ({ const Value t142138 = P14_64821; ({ const Value t142139[] = {Value(1.4)}; invoke(t142138, NM(241), SITE(96355), t142139, uint32_t(1)); }); }), get(i_64818, NM(106), SITE(96356)), made(SHAPE(4), {TX(866), Value((-1.0))})}; call(G.manAt_2069, undefined, t142135, uint32_t(6)); });
}
}
(void)({ const double t142140 = 1.0; set(get(K_64817, NM(128), SITE(96357)), NM(45), Value(t142140), SITE(96358)); t142140; });
return undefined;
}
// lakesail 66676
Value w10475(const Call& c) { Globals& G = *now_; (void)c;     Value K_64827 = c[0]; Value i_64828 = c[1]; Value T4_64829 = c[2]; 
if (less(get(({ const Value t142141 = get(K_64827, NM(119), SITE(96359)); ({ const Value t142142[] = {get(i_64828, NM(77), SITE(96360)), Value(13.0)}; invoke(t142141, NM(53), SITE(96361), t142142, uint32_t(2)); }); }), NM(104), SITE(96362)), Value(5.0), 0)) {
return undefined;
}
Value o_64830 = ({ const Value t142143[] = {K_64827, i_64828, T4_64829, Value(1.2), Value(420.0)}; call(G.afloat2_1770, undefined, t142143, uint32_t(5)); });
if (!truthy(o_64830)) {
return undefined;
}
Value P14_64831 = ({ const Value t142144[] = {K_64827, get(o_64830, NM(830), SITE(96363)), made(SHAPE(1583), {get(o_64830, NM(114), SITE(96364)), Value(Jmax(1.0, (1.6 / num(get(o_64830, NM(235), SITE(96365))))))})}; call(G.kit3_2042, undefined, t142144, uint32_t(3)); });
for (Walk t142145(listed({listed({Value(0.0), Value(1.0), listed({Value(240.0), Value(238.0), Value(230.0)})}), listed({Value(17.0), Value(0.8), listed({Value(206.0), Value(96.0), Value(66.0)})}), listed({Value((-20.0)), Value(0.7), listed({Value(236.0), Value(236.0), Value(230.0)})})})); t142145.next();) { const Value t142146 = listOf(t142145.now()); Value a2_64832 = element(t142146, 0.0); Value k_64833 = element(t142146, 1.0); Value q2_64834 = element(t142146, 2.0);
{
double e_64835 = (0.04 * std::sin(num(add(Value((num(get(K_64827, NM(123), SITE(96366))) * 0.8)), a2_64832))));
(void)({ const Value t142147 = P14_64831; ({ const Value t142148[] = {listed({listed({Value((num(a2_64832) - (3.4 * num(k_64833)))), Value(0.0)}), listed({Value((num(a2_64832) - (3.7 * num(k_64833)))), Value((0.8 * num(k_64833)))}), listed({add(a2_64832, Value((3.6 * num(k_64833)))), Value((0.9 * num(k_64833)))}), listed({add(a2_64832, Value((2.8 * num(k_64833)))), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t142147, NM(245), SITE(96367), t142148, uint32_t(2)); }); });
(void)({ const Value t142149 = P14_64831; ({ const Value t142150[] = {listed({listed({Value(({ double t142151 = (num(a2_64832) - 0.1); (t142151 + ((10.0 * num(k_64833)) * e_64835)); })), Value((10.4 * num(k_64833)))}), listed({Value((num(a2_64832) - 0.1)), Value((1.4 * num(k_64833)))}), listed({Value((num(a2_64832) - (3.2 * num(k_64833)))), Value((1.5 * num(k_64833)))})}), q2_64834}; invoke(t142149, NM(245), SITE(96368), t142150, uint32_t(2)); }); });
(void)({ const Value t142152 = P14_64831; ({ const Value t142153[] = {listed({listed({({ Value t142154 = add(a2_64832, Value(0.2)); add(t142154, Value(((9.0 * num(k_64833)) * e_64835))); }), Value((9.0 * num(k_64833)))}), listed({add(a2_64832, Value(0.2)), Value((1.5 * num(k_64833)))}), listed({add(a2_64832, Value((3.2 * num(k_64833)))), Value((1.3 * num(k_64833)))})}), listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t142152, NM(245), SITE(96369), t142153, uint32_t(2)); }); });
(void)({ const Value t142155[] = {K_64827, P14_64831, Value((num(a2_64832) - (3.0 * num(k_64833)))), add(a2_64832, Value((3.0 * num(k_64833)))), Value(1.1)}; call(G.mirror_405, undefined, t142155, uint32_t(5)); });
}
}
(void)({ const double t142156 = 1.0; set(get(K_64827, NM(128), SITE(96370)), NM(45), Value(t142156), SITE(96371)); t142156; });
return undefined;
}
// function 67485
Value w10571(const Call& c) { (void)c;   const Value K_65375 = c.fn->held_()[0]; const Value q2_65376 = c.fn->held_()[1];  Value X_65382 = c[0]; 
return ({ const Value t143550 = get(K_65375, NM(78), SITE(97236)); ({ const Value t143551[] = {X_65382, get(q2_65376, NM(108), SITE(97237))}; invoke(t143550, NM(53), SITE(97238), t143551, uint32_t(2)); }); });
}
// condor 67514
Value w10575(const Call& c) { Globals& G = *now_; (void)c;     Value K_65403 = c[0]; Value q2_65404 = c[1]; Value T4_65405 = c[2]; 
Value P14_65406 = f126(K_65403, T4_65405, undefined); Value t_65407 = ({ double t143592 = (num(get(K_65403, NM(123), SITE(97259))) * 0.16); add(Value(t143592), get(q2_65404, NM(110), SITE(97260))); }); double x_65408 = (13.0 * std::cos(num(t_65407))); double b_65409 = (15.0 + (2.5 * std::sin((num(t_65407) * 0.7)))); double d_65410 = (((-std::sin(num(t_65407))) > 0.0) ? 1.0 : (-1.0)); double w_65411 = (1.45 * (0.45 + (0.55 * std::fabs(std::sin(num(t_65407))))));
(void)({ const Value t143593 = P14_65406; ({ const Value t143594[] = {listed({listed({Value((x_65408 - w_65411)), Value((b_65409 + 0.32))}), listed({Value((x_65408 - (w_65411 * 0.5))), Value((b_65409 + 0.4))}), listed({Value(x_65408), Value((b_65409 + 0.1))}), listed({Value((x_65408 + (w_65411 * 0.5))), Value((b_65409 + 0.4))}), listed({Value((x_65408 + w_65411)), Value((b_65409 + 0.32))}), listed({Value((x_65408 + (w_65411 * 0.5))), Value((b_65409 + 0.08))}), listed({Value(x_65408), Value((b_65409 - 0.16))}), listed({Value((x_65408 - (w_65411 * 0.5))), Value((b_65409 + 0.08))})}), listed({Value(42.0), Value(40.0), Value(42.0)})}; invoke(t143593, NM(245), SITE(97261), t143594, uint32_t(2)); }); });
(void)({ const Value t143595 = P14_65406; ({ const Value t143596[] = {listed({listed({listed({Value((x_65408 - (w_65411 * 0.75))), Value((b_65409 + 0.27))}), listed({Value((x_65408 - (w_65411 * 0.2))), Value((b_65409 + 0.16))})}), listed({listed({Value((x_65408 + (w_65411 * 0.2))), Value((b_65409 + 0.16))}), listed({Value((x_65408 + (w_65411 * 0.75))), Value((b_65409 + 0.27))})})}), listed({Value(220.0), Value(216.0), Value(208.0)}), Value(Jmax(1.2, (0.1 * num(get(T4_65405, NM(235), SITE(97262))))))}; invoke(t143595, NM(246), SITE(97263), t143596, uint32_t(3)); }); });
(void)({ const Value t143597 = P14_65406; ({ const Value t143598[] = {Value((x_65408 + (0.22 * d_65410))), Value((b_65409 + 0.06)), Value(0.09), listed({Value(206.0), Value(110.0), Value(80.0)}), Value(false)}; invoke(t143597, NM(231), SITE(97264), t143598, uint32_t(5)); }); });
if (truthy(({ const Value t143599[] = {K_65403}; call(G.out5_2065, undefined, t143599, uint32_t(1)); }))) {
{
(void)({ const Value t143600[] = {K_65403, q2_65404, Value((-1.0)), made(SHAPE(210), {TX(624), Value(1.0)})}; call(G.one4_2068, undefined, t143600, uint32_t(4)); });
(void)({ const Value t143601[] = {K_65403, q2_65404, Value(0.6), made(SHAPE(4), {TX(959), Value(1.0)}), Value(1.0)}; call(G.one4_2068, undefined, t143601, uint32_t(5)); });
}
}
return undefined;
}
// function 67590
Value w10582(const Call& c) { (void)c;     Value a2_65453 = c[0]; 
return listed({listed({a2_65453, Value(1.02)}), listed({a2_65453, Value(1.36)})});
}
// lakeanglers 67794
Value w10602(const Call& c) { Globals& G = *now_; (void)c;     Value K_65562 = c[0]; Value q2_65563 = c[1]; Value T4_65564 = c[2]; 
if (!truthy(({ const Value t144006[] = {K_65562, q2_65563}; call(G.byWater_2063, undefined, t144006, uint32_t(2)); }))) {
return undefined;
}
Value P14_65565 = f126(K_65562, T4_65564, undefined); double n3_65566 = (2.0 + double(i32((num(({ const Value t144007 = T4_65564; ({ const Value t144008[] = {Value(1.0)}; invoke(t144007, NM(126), SITE(97510), t144008, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double e_65567 = 0.0;
for (; (e_65567 < n3_65566); (e_65567 = (e_65567 + 1.0))) {
{
double a2_65568 = (((e_65567 - (n3_65566 / 2.0)) + 0.5) * 3.4);
if (truthy(double(i32(e_65567) & i32(1.0)))) {
(void)({ const Value t144010[] = {K_65562, add(get(q2_65563, NM(77), SITE(97511)), Value(a2_65568)), get(q2_65563, NM(108), SITE(97512)), Value(1.0), ({ Value t144011 = get(q2_65563, NM(110), SITE(97513)); add(t144011, Value(e_65567)); })}; call(G.chair_2062, undefined, t144010, uint32_t(5)); });
}
double y12_65569 = (truthy(double(i32(e_65567) & i32(1.0))) ? 0.82 : 1.3);
(void)({ const Value t144012[] = {K_65562, q2_65563, Value(a2_65568), ({ Obj* t144013 = object(5); t144013->put(NM(113), (truthy(double(i32(e_65567) & i32(1.0))) ? TX(2201) : TX(61))); t144013->put(NM(114), Value(1.0)); t144013->put(NM(143), Value(2.0)); t144013->put(NM(144), TX(7359)); copyInto(t144013, (truthy(double(i32(e_65567) & i32(1.0))) ? Value(object()) : made(SHAPE(883), {made(SHAPE(85), {listed({Value(0.36), Value((-0.14))}), listed({Value(0.3), Value((-0.2))})})}))); Value{t144013}; }), Value(e_65567)}; call(G.doer_2070, undefined, t144012, uint32_t(5)); });
Value at14_65570 = ({ const Value t144014[] = {K_65562, add(add(get(q2_65563, NM(77), SITE(97514)), Value(a2_65568)), Value(2.6)), T4_65564, P14_65565}; call(G.shore3_2064, undefined, t144014, uint32_t(4)); });
if (!truthy(at14_65570)) {
continue;
}
(void)({ const Value t144015 = P14_65565; ({ const Value t144016[] = {listed({listed({listed({Value((a2_65568 + 0.3)), Value(y12_65569)}), listed({Value((a2_65568 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t144017 = get(K_65562, NM(123), SITE(97515)); add(t144017, Value(e_65567)); }))))))})}), listed({listed({Value((a2_65568 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t144018 = get(K_65562, NM(123), SITE(97516)); add(t144018, Value(e_65567)); }))))))}), at14_65570})}), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(0.8)}; invoke(t144015, NM(246), SITE(97517), t144016, uint32_t(3)); }); });
}
} }
(void)({ const Value t144019 = P14_65565; ({ const Value t144020[] = {Value((-5.4)), Value(0.0), Value(0.8), Value(0.5), listed({Value(206.0), Value(60.0), Value(50.0)})}; invoke(t144019, NM(82), SITE(97518), t144020, uint32_t(5)); }); });
return undefined;
}
// shades 67808
Value w10603(const Call& c) { Globals& G = *now_; (void)c;     Value K_65571 = c[0]; Value q2_65572 = c[1]; Value T4_65573 = c[2]; 
if (!truthy(({ const Value t144021[] = {K_65571, q2_65572}; call(G.byWater_2063, undefined, t144021, uint32_t(2)); }))) {
return undefined;
}
Value P14_65574 = f126(K_65571, T4_65573, undefined);
if ((less(get(get(K_65571, NM(120), SITE(97519)), NM(103), SITE(97520)), Value(0.3), 1) || !truthy(({ const Value t144022[] = {K_65571}; call(G.day7_2067, undefined, t144022, uint32_t(1)); })))) {
return undefined;
}
{ double e_65575 = 0.0;
for (; (e_65575 < 3.0); (e_65575 = (e_65575 + 1.0))) {
{
(void)({ const Value t144024[] = {P14_65574, Value(((-5.0) + (e_65575 * 4.6))), Value(2.3), Value(1.4), ({ Value t144026 = listed({listed({Value(214.0), Value(90.0), Value(70.0)}), listed({Value(70.0), Value(130.0), Value(160.0)}), listed({Value(236.0), Value(196.0), Value(90.0)})}); element(t144026, Jmod(double(i32(num(({ double t144025 = e_65575; add(Value(t144025), get(q2_65572, NM(110), SITE(97521))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella3_2075, undefined, t144024, uint32_t(5)); });
(void)({ const Value t144027[] = {K_65571, q2_65572, Value(((-5.6) + (e_65575 * 4.6))), made(SHAPE(1307), {TX(866), Value(1.0), TX(7823)}), Value(e_65575)}; call(G.one4_2068, undefined, t144027, uint32_t(5)); });
(void)({ const Value t144028 = P14_65574; ({ const Value t144029[] = {Value(((-4.2) + (e_65575 * 4.6))), Value(0.0), Value(0.6), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t144028, NM(82), SITE(97522), t144029, uint32_t(5)); }); });
}
} }
(void)({ const Value t144030 = K_65571; ({ const Value t144031[] = {add(get(q2_65572, NM(77), SITE(97523)), Value(7.0)), get(q2_65572, NM(108), SITE(97524)), ({ const Value t144032[] = {K_65571, get(q2_65572, NM(110), SITE(97525)), made(SHAPE(1288), {Value((-1.0)), TX(625)})}; call(G.kids_403, undefined, t144032, uint32_t(3)); })}; invoke(t144030, NM(125), SITE(97526), t144031, uint32_t(3)); }); });
return undefined;
}
// at14 68756
Value f10707(double a2_66186, double b_66187, Value u_66188, double vx_66178, double vy_66179) { Globals& G = *now_; 
return listed({({ const Value t145752[] = {Value(a2_66186), Value(vx_66178), u_66188}; call(G.mix3_223, undefined, t145752, uint32_t(3)); }), ({ const Value t145753[] = {Value(b_66187), Value(vy_66179), u_66188}; call(G.mix3_223, undefined, t145753, uint32_t(3)); })});
}
// h4 69807
Value f10772(double n4_66548, Value s2_66543) { Globals& G = *now_; 
return ({ const Value t146383[] = {s2_66543, Value(n4_66548)}; call(G.hash_226, undefined, t146383, uint32_t(2)); });
}
// each 70369
Value w10870(const Call& c) { (void)c;   const Value K_66918 = c.fn->held_()[0];  Value j_66921 = c[0]; 
return made(SHAPE(1727), {Value(((std::sin(({ double t146910 = (num(get(K_66918, NM(123), SITE(99151))) * 1.4); (t146910 + (num(j_66921) * 2.1)); })) > 0.3) ? 0.8 : 0.0))});
}
// tyreman 70561
Value w10910(const Call& c) { Globals& G = *now_; (void)c;     Value K_67092 = c[0]; Value q2_67093 = c[1]; Value T4_67094 = c[2]; 
Value P14_67095 = ({ const Value t147340[] = {K_67092, q2_67093, T4_67094}; call(G.straight2_2161, undefined, t147340, uint32_t(3)); }); Value tyre2_67096 = ({ const Value t147341 = T4_67094; ({ const Value t147342[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t147341, NM(161), SITE(99424), t147342, uint32_t(1)); }); });
(void)({ const Value t147343[] = {K_67092, P14_67095, Value(0.0), Value(3.0), Value(2.2), ({ const Value t147344 = T4_67094; ({ const Value t147345[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t147344, NM(161), SITE(99425), t147345, uint32_t(1)); }); })}; call(G.shade4_2171, undefined, t147343, uint32_t(6)); });
{ double e_67097 = 0.0;
for (; (e_67097 < 4.0); (e_67097 = (e_67097 + 1.0))) {
{
(void)({ const Value t147347 = P14_67095; ({ const Value t147348[] = {Value(((-2.6) + (e_67097 * 0.1))), Value(({ double t147349 = (0.34 + (e_67097 * 0.0)); (t147349 + (truthy(e_67097) ? (0.3 * e_67097) : 0.0)); })), Value(0.34), tyre2_67096, Value(true)}; invoke(t147347, NM(231), SITE(99426), t147348, uint32_t(5)); }); });
}
} }
(void)({ const Value t147350 = P14_67095; ({ const Value t147351[] = {Value(2.4), Value(0.62), Value(0.62), tyre2_67096, Value(true)}; invoke(t147350, NM(231), SITE(99427), t147351, uint32_t(5)); }); });
(void)({ const Value t147352 = P14_67095; ({ const Value t147353[] = {Value(2.4), Value(0.62), Value(0.36), ({ const Value t147354 = T4_67094; ({ const Value t147355[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t147354, NM(161), SITE(99428), t147355, uint32_t(1)); }); })}; invoke(t147352, NM(231), SITE(99429), t147353, uint32_t(4)); }); });
(void)({ const Value t147356 = P14_67095; ({ const Value t147357[] = {Value(2.4), Value(0.62), Value(0.2), tyre2_67096}; invoke(t147356, NM(231), SITE(99430), t147357, uint32_t(4)); }); });
{ double e_67098 = 0.0;
for (; (e_67098 < 3.0); (e_67098 = (e_67098 + 1.0))) {
(void)({ const Value t147359 = P14_67095; ({ const Value t147360[] = {Value((-1.1)), Value((e_67098 * 0.24)), Value(0.8), Value(0.22), tyre2_67096}; invoke(t147359, NM(82), SITE(99431), t147360, uint32_t(5)); }); });
} }
(void)({ const Value t147361 = P14_67095; ({ const Value t147362[] = {Value((-0.45)), Value(0.95), Value(1.3), Value(0.48), ({ const Value t147363 = T4_67094; ({ const Value t147364[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t147363, NM(161), SITE(99432), t147364, uint32_t(1)); }); })}; invoke(t147361, NM(82), SITE(99433), t147362, uint32_t(5)); }); });
(void)({ const Value t147365 = P14_67095; ({ const Value t147366[] = {TX(7972), Value(0.2), Value(1.06), Value(0.34), ({ const Value t147367 = K_67092; ({ const Value t147368[] = {G.BLACK9_2151, Value(0.9)}; invoke(t147367, NM(233), SITE(99434), t147368, uint32_t(2)); }); })}; invoke(t147365, NM(37), SITE(99435), t147366, uint32_t(5)); }); });
(void)({ const Value t147369 = K_67092; ({ const Value t147370[] = {add(get(q2_67093, NM(77), SITE(99436)), Value(1.45)), Value((num(get(q2_67093, NM(108), SITE(99437))) - 0.3)), ({ Obj* t147371 = object(3); copyInto(t147371, ({ const Value t147372 = K_67092; ({ const Value t147373[] = {get(q2_67093, NM(110), SITE(99438))}; invoke(t147372, NM(353), SITE(99439), t147373, uint32_t(1)); }); })); t147371->put(NM(113), TX(625)); t147371->put(NM(130), TX(6597)); Value{t147371}; })}; invoke(t147369, NM(125), SITE(99440), t147370, uint32_t(3)); }); });
if (less(({ const Value t147374 = T4_67094; ({ const Value t147375[] = {Value(4.0)}; invoke(t147374, NM(126), SITE(99441), t147375, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t147376[] = {K_67092, q2_67093, made(SHAPE(1738), {({ Value t147379 = listed({TX(1287), TX(1959), TX(1051)}); element(t147379, double(i32((num(({ const Value t147377 = T4_67094; ({ const Value t147378[] = {Value(5.0)}; invoke(t147377, NM(126), SITE(99442), t147378, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_67093, NM(77), SITE(99443)), Value(6.6)), Value(5.0), TX(6569)})}; call(G.van_2175, undefined, t147376, uint32_t(3)); });
}
return undefined;
}
// function 72498
Value w11107(const Call& c) { (void)c;   const Value P14_68049 = c.fn->held_()[0]; const Value mat5_68050 = c.fn->held_()[1];   
{ double e_68059 = 0.0;
for (; (e_68059 < 3.0); (e_68059 = (e_68059 + 1.0))) {
(void)({ const Value t150374 = P14_68049; ({ const Value t150375[] = {listed({listed({Value((2.1 + (e_68059 * 0.06))), Value((0.2 * e_68059))}), listed({Value((1.9 + (e_68059 * 0.06))), Value(((0.2 * e_68059) + 0.24))}), listed({Value((2.7 + (e_68059 * 0.06))), Value(((0.2 * e_68059) + 0.24))}), listed({Value((2.5 + (e_68059 * 0.06))), Value((0.2 * e_68059))})}), ({ const Value t150376[] = {listed({Value(222.0), Value(178.0), Value(104.0)})}; call(mat5_68050, undefined, t150376, uint32_t(1)); })}; invoke(t150374, NM(245), SITE(101432), t150375, uint32_t(2)); }); });
} }
return undefined;
}
// function 72665
Value w11129(const Call& c) { Globals& G = *now_; (void)c;   const Value l_68121 = c.fn->held_()[0];  Value K_68122 = c[0]; Value q2_68123 = c[1]; Value T4_68124 = c[2]; 
double n3_68125 = (1.0 + double(i32(({ Value t150592 = ({ const Value t150590 = T4_68124; ({ const Value t150591[] = {Value(1.0)}; invoke(t150590, NM(126), SITE(101546), t150591, uint32_t(1)); }); }); (num(t150592) * (less(lengthOf(l_68121, SITE(101547)), Value(1.0), 1) ? 2.99 : 1.99)); })) | i32(0.0))); double k_68126 = double(i32(({ Value t150595 = ({ const Value t150593 = T4_68124; ({ const Value t150594[] = {Value(2.0)}; invoke(t150593, NM(126), SITE(101548), t150594, uint32_t(1)); }); }); (num(t150595) * num(lengthOf(l_68121, SITE(101549)))); })) | i32(0.0));
{ double e_68127 = 0.0;
for (; (e_68127 < n3_68125); (e_68127 = (e_68127 + 1.0))) {
(void)({ const Value t150597 = G.draw2_2221; const Value t150598 = element(t150597, element(l_68121, ({ double t150599 = (k_68126 + e_68127); Jmod(t150599, num(lengthOf(l_68121, SITE(101550)))); }))); ({ const Value t150600[] = {({ Value t150603 = ({ Value t150601 = get(q2_68123, NM(77), SITE(101551)); add(t150601, Value(((e_68127 - ((n3_68125 - 1.0) / 2.0)) * 5.6))); }); Value t150604 = get(q2_68123, NM(108), SITE(101552)); double t150605 = double(i32(({ double t150602 = (num(get(q2_68123, NM(110), SITE(101553))) * 5.0); (t150602 + (e_68127 * 3.0)); })) & i32(65535.0)); f2664(K_68122, t150603, t150604, t150605, made(SHAPE(1769), {Value((-1.0))})); })}; call(t150598, t150597, t150600, uint32_t(1)); }); });
} }
return undefined;
}
// palm 73087
Value w11179(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151094[] = {Value(8.0), ({ const Value t151095[] = {G.palm3_2257}; call(G.mid3_2266, undefined, t151095, uint32_t(1)); })}; call(G.set6_2249, undefined, t151094, uint32_t(2)); });
}
// farmer 73743
Value w11196(const Call& c) { Globals& G = *now_; (void)c;     Value K_68428 = c[0]; Value X_68429 = c[1]; Value z_68430 = c[2]; Value seed2_68431 = c[3]; Value t151203 = c[4]; if (t151203.undef()) t151203 = Value(object()); Value o_68432 = t151203; 
(void)({ const Value t151204 = K_68428; ({ const Value t151205[] = {X_68429, z_68430, ({ Obj* t151206 = object(2); copyInto(t151206, ({ const Value t151207 = K_68428; ({ const Value t151208[] = {seed2_68431}; invoke(t151207, NM(353), SITE(101882), t151208, uint32_t(1)); }); })); copyInto(t151206, o_68432); Value{t151206}; })}; invoke(t151204, NM(125), SITE(101883), t151205, uint32_t(3)); }); });
const Value t151210 = listOf(({ const Value t151209[] = {K_68428, X_68429, z_68430}; call(G.foot4_2283, undefined, t151209, uint32_t(3)); })); Value x_68433 = element(t151210, 0.0); Value y_68434 = element(t151210, 1.0); Value m3_68435 = element(t151210, 2.0); Value k_68436 = ({ const Value t151211 = get(o_68432, NM(135), SITE(101884)); truthy(t151211) ? t151211 : Value(1.0); }); bool w_68437 = equal(get(o_68432, NM(113), SITE(101885)), TX(625)); bool s2_68438 = equal(get(o_68432, NM(113), SITE(101886)), TX(866));
(void)({ const Value t151212[] = {K_68428, add(x_68433, Value((((num(({ const Value t151213 = get(o_68432, NM(114), SITE(101887)); truthy(t151213) ? t151213 : Value(1.0); })) * (w_68437 ? 0.17 : 0.02)) * num(m3_68435)) * num(k_68436)))), y_68434, Value((num(m3_68435) * num(k_68436))), Value((s2_68438 ? 1.32 : 1.74)), Value(0.27), z_68430}; call(G.cone4_2282, undefined, t151212, uint32_t(7)); });
return undefined;
}
// elephant 74819
Value w11276(const Call& c) { Globals& G = *now_; (void)c;     Value K_69225 = c[0]; Value q2_69226 = c[1]; Value T4_69227 = c[2]; 
double dir_69228 = (less(({ const Value t153615 = T4_69227; ({ const Value t153616[] = {Value(1.0)}; invoke(t153615, NM(126), SITE(103472), t153616, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_69229 = (Jmod(({ double t153619 = (num(get(K_69225, NM(123), SITE(103473))) * 0.9); (t153619 + (num(({ const Value t153617 = T4_69227; ({ const Value t153618[] = {Value(2.0)}; invoke(t153617, NM(126), SITE(103474), t153618, uint32_t(1)); }); })) * 60.0)); }), 70.0) - 35.0); Value X_69230 = add(get(q2_69226, NM(77), SITE(103475)), Value((dir_69228 * u_69229))); const Value t153621 = listOf(({ const Value t153620[] = {K_69225, X_69230, get(q2_69226, NM(108), SITE(103476))}; call(G.foot4_2283, undefined, t153620, uint32_t(3)); })); Value x_69231 = element(t153621, 0.0); Value y_69232 = element(t153621, 1.0); Value m3_69233 = element(t153621, 2.0); Value P14_69234 = ({ const Value t153622[] = {K_69225, x_69231, y_69232, m3_69233, get(T4_69227, NM(239), SITE(103477)), Value(dir_69228)}; call(G.pen5_2241, undefined, t153622, uint32_t(6)); }); Value f3_69235 = get(T4_69227, NM(161), SITE(103478));
(void)({ const Value t153623 = K_69225; ({ const Value t153624[] = {TX(1041), X_69230, get(q2_69226, NM(108), SITE(103479)), made(SHAPE(1778), {Value(dir_69228), Value((u_69229 * 1.1)), Value((0.1 * std::sin((num(get(K_69225, NM(123), SITE(103480))) * 0.4)))), TX(8067), TX(8068), Value((num(get(K_69225, NM(123), SITE(103481))) * 0.9)), TX(8069)})}; invoke(t153623, NM(946), SITE(103482), t153624, uint32_t(4)); }); });
(void)({ const Value t153625 = P14_69234; ({ const Value t153626[] = {Value((-1.1)), Value(2.62), Value(1.3), Value(0.5), ({ const Value t153627[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(f3_69235, undefined, t153627, uint32_t(1)); })}; invoke(t153625, NM(82), SITE(103483), t153626, uint32_t(5)); }); });
{ double e_69236 = 0.0;
for (; (e_69236 < 5.0); (e_69236 = (e_69236 + 1.0))) {
(void)({ const Value t153629 = P14_69234; ({ const Value t153630[] = {listed({listed({Value(((-1.1) + (e_69236 * 0.26))), Value(3.1)}), listed({Value(((-1.0) + (e_69236 * 0.26))), Value(3.5), Value(((-0.8) + (e_69236 * 0.26))), Value(3.2)}), listed({Value(((-0.9) + (e_69236 * 0.26))), Value(3.1)})}), ({ const Value t153631[] = {listed({Value(186.0), Value(185.0), Value(114.0)})}; call(f3_69235, undefined, t153631, uint32_t(1)); })}; invoke(t153629, NM(481), SITE(103484), t153630, uint32_t(2)); }); });
} }
(void)({ const Value t153632 = P14_69234; ({ const Value t153633[] = {listed({listed({listed({Value(0.84), Value(2.66)}), listed({Value(1.17), Value(2.52)}), listed({Value(1.14), Value(2.24)})})}), ({ const Value t153634[] = {listed({Value(70.0), Value(70.0), Value(84.0)})}; call(f3_69235, undefined, t153634, uint32_t(1)); }), Value(Jmax(1.8, (0.15 * num(m3_69233))))}; invoke(t153632, NM(246), SITE(103485), t153633, uint32_t(3)); }); });
(void)({ const Value t153635 = P14_69234; ({ const Value t153636[] = {listed({listed({listed({Value(1.14), Value(2.26)}), listed({Value(1.12), Value(2.08)}), listed({Value(1.26), Value(2.04)})})}), ({ const Value t153637[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_69235, undefined, t153637, uint32_t(1)); }), Value(Jmax(1.1, (0.08 * num(m3_69233))))}; invoke(t153635, NM(246), SITE(103486), t153636, uint32_t(3)); }); });
(void)({ const Value t153638 = P14_69234; ({ const Value t153639[] = {listed({listed({Value(0.62), Value(2.6)}), listed({Value(0.68), Value(3.16)}), listed({Value(0.98), Value(3.16)}), listed({Value(1.04), Value(2.6)})}), ({ const Value t153640[] = {listed({Value(92.0), Value(116.0), Value(150.0)})}; call(f3_69235, undefined, t153640, uint32_t(1)); })}; invoke(t153638, NM(245), SITE(103487), t153639, uint32_t(2)); }); });
(void)({ const Value t153641 = P14_69234; ({ const Value t153642[] = {Value(0.86), Value(3.32), Value(0.13), ({ const Value t153643[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_69235, undefined, t153643, uint32_t(1)); })}; invoke(t153641, NM(231), SITE(103488), t153642, uint32_t(4)); }); });
(void)({ const Value t153644[] = {K_69225, ({ const Value t153645 = P14_69234; ({ const Value t153646[] = {Value(0.86)}; invoke(t153645, NM(83), SITE(103489), t153646, uint32_t(1)); }); }), y_69232, m3_69233, Value(3.44), Value(0.26)}; call(G.cone4_2282, undefined, t153644, uint32_t(6)); });
return undefined;
}
// function 76325
Value w11351(const Call& c) { (void)c;     Value a2_69745 = c[0]; 
return listed({a2_69745, Value(4.4)});
}
// r 76533
Value f11372(double e_69927, Value i_69907, Box* j_69915) { Globals& G = *now_; 
return ({ const Value t155645[] = {get(i_69907, NM(106), SITE(104750)), Value(((num(j_69915->v) * 9.0) + e_69927))}; call(G.hash_226, undefined, t155645, uint32_t(2)); });
}
// function 76577
Value w11377(const Call& c) { (void)c;   const double a2_69946 = num(c.fn->held_()[0]); const double w2_69947 = num(c.fn->held_()[1]); const double y2_69948 = num(c.fn->held_()[2]);  Value __69951 = c[0]; Value e_69952 = c[1]; 
return listed({Value(((a2_69946 - w2_69947) + ((num(e_69952) * w2_69947) / 12.0))), Value((y2_69948 - (truthy(double(i32(num(e_69952)) & i32(1.0))) ? 0.4 : 0.0)))});
}
// hotsprings 77869
Value w11466(const Call& c) { Globals& G = *now_; (void)c;     Value K_70616 = c[0]; Value i_70617 = c[1]; Value T4_70618 = c[2]; 
Value P14_70619 = ({ const Value t157459[] = {K_70616, T4_70618, Value(1.0), Value(2.0)}; call(G.P02_2350, undefined, t157459, uint32_t(4)); }); const Value t157460 = K_70616; needObject(t157460); Value c2_70620 = get(t157460, NM(128), SITE(105828)); Value L3_70621 = get(t157460, NM(171), SITE(105829)); Value time_70622 = get(t157460, NM(123), SITE(105830)); const Value t157461 = T4_70618; needObject(t157461); Value r_70623 = get(t157461, NM(126), SITE(105831));
(void)({ const Value t157462 = P14_70619; ({ const Value t157463[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-24.0)), Value(0.9)}), listed({Value((-8.0)), Value(1.3)}), listed({Value(10.0), Value(1.1)}), listed({Value(26.0), Value(0.8)}), listed({Value(36.0), Value(0.0)})}), ({ const Value t157464 = T4_70618; ({ const Value t157465[] = {listed({Value(216.0), Value(206.0), Value(182.0)})}; invoke(t157464, NM(240), SITE(105832), t157465, uint32_t(1)); }); })}; invoke(t157462, NM(245), SITE(105833), t157463, uint32_t(2)); }); });
{ double e_70624 = 0.0;
for (; (e_70624 < 5.0); (e_70624 = (e_70624 + 1.0))) {
(void)({ const Value t157467 = P14_70619; ({ const Value t157468[] = {listed({listed({Value(((-26.0) + (e_70624 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_70624 * 12.0))), Value(1.0), Value(((-18.0) + (e_70624 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_70624 * 12.0))), Value(0.3), Value(((-26.0) + (e_70624 * 12.0))), Value(0.5)})}), ({ const Value t157469 = K_70616; ({ const Value t157470[] = {({ const Value t157471 = K_70616; ({ const Value t157472[] = {get(L3_70621, NM(274), SITE(105834)), ({ const Value t157473 = L3_70621; ({ const Value t157474[] = {listed({Value(96.0), Value(156.0), Value(160.0)})}; invoke(t157473, NM(267), SITE(105835), t157474, uint32_t(1)); }); }), Value(0.6)}; invoke(t157471, NM(234), SITE(105836), t157472, uint32_t(3)); }); })}; invoke(t157469, NM(233), SITE(105837), t157470, uint32_t(1)); }); })}; invoke(t157467, NM(481), SITE(105838), t157468, uint32_t(2)); }); });
} }
{ double j_70625 = 0.0;
for (; (j_70625 < 3.0); (j_70625 = (j_70625 + 1.0))) {
{
double x_70626 = ({ double t157477 = ((-20.0) + (j_70625 * 19.0)); (t157477 + (5.0 * num(({ const Value t157476[] = {Value(j_70625)}; call(r_70623, undefined, t157476, uint32_t(1)); })))); }); double p_70627 = (0.55 + (0.45 * std::sin(({ double t157478 = (num(time_70622) * (0.5 + (0.1 * j_70625))); (t157478 + (j_70625 * 2.0)); })))); double h4_70628 = ((2.4 + (3.4 * num(({ const Value t157479[] = {Value((j_70625 + 5.0))}; call(r_70623, undefined, t157479, uint32_t(1)); })))) * (0.5 + p_70627));
{ double e_70629 = 0.0;
for (; (e_70629 < 7.0); (e_70629 = (e_70629 + 1.0))) {
(void)({ const Value t157481 = P14_70619; ({ const Value t157482[] = {listed({listed({listed({Value(x_70626), Value(1.0)}), listed({Value((x_70626 + ((e_70629 - 3.0) * 0.22))), Value((h4_70628 * (1.0 - (std::fabs((e_70629 - 3.0)) * 0.13))))}), listed({Value((x_70626 + ((e_70629 - 3.0) * 0.42))), Value((h4_70628 * 0.5))})})}), ({ const Value t157483 = K_70616; ({ const Value t157484[] = {G.WHITE14_2345, Value(((0.5 * num(get(L3_70621, NM(263), SITE(105839)))) + 0.16))}; invoke(t157483, NM(233), SITE(105840), t157484, uint32_t(2)); }); }), Value(1.1)}; invoke(t157481, NM(246), SITE(105841), t157482, uint32_t(3)); }); });
} }
{ double e_70630 = 0.0;
for (; (e_70630 < 8.0); (e_70630 = (e_70630 + 1.0))) {
{
Value u_70631 = ({ double t157486 = e_70630; f58(time_70622, 0.11, t157486, Value(8.0), Value((j_70625 * 0.2))); });
(void)({ Value t157496 = ({ const Value t157487 = P14_70619; ({ const Value t157488[] = {Value((x_70626 + ((11.0 * num(u_70631)) * num(u_70631))))}; invoke(t157487, NM(83), SITE(105842), t157488, uint32_t(1)); }); }); Value t157497 = ({ const Value t157489 = P14_70619; ({ const Value t157490[] = {Value(((h4_70628 * 0.7) + (13.0 * num(u_70631))))}; invoke(t157489, NM(241), SITE(105843), t157490, uint32_t(1)); }); }); double t157498 = ({ double t157491 = (1.0 + (4.6 * num(u_70631))); (t157491 * num(get(T4_70618, NM(235), SITE(105844)))); }); Value t157499 = ({ const Value t157492 = K_70616; ({ const Value t157493[] = {get(L3_70621, NM(274), SITE(105845)), G.WHITE14_2345, Value((0.3 + (0.4 * num(get(L3_70621, NM(263), SITE(105846))))))}; invoke(t157492, NM(234), SITE(105847), t157493, uint32_t(3)); }); }); double t157500 = ({ double t157495 = (0.6 * (1.0 - num(u_70631))); (t157495 * num(({ const Value t157494[] = {u_70631, Value(0.0), Value(0.08)}; call(G.ease_225, undefined, t157494, uint32_t(3)); }))); }); f66(c2_70620, t157496, t157497, t157498, t157499, Value(t157500), Value(e_70630)); });
}
} }
}
} }
if ((less(({ const Value t157501[] = {K_70616, get(i_70617, NM(106), SITE(105848))}; call(G.day10_2144, undefined, t157501, uint32_t(2)); }), Value(0.4), 1) && less(get(T4_70618, NM(235), SITE(105849)), Value(2.0), 1))) {
{
(void)({ const Value t157502 = K_70616; ({ const Value t157503[] = {Value((num(get(i_70617, NM(77), SITE(105850))) - 29.0)), Value((num(get(i_70617, NM(108), SITE(105851))) - 1.5)), ({ Obj* t157504 = object(3); copyInto(t157504, ({ const Value t157505 = K_70616; ({ const Value t157506[] = {get(i_70617, NM(106), SITE(105852))}; invoke(t157505, NM(353), SITE(105853), t157506, uint32_t(1)); }); })); t157504->put(NM(57), TX(624)); t157504->put(NM(114), Value(1.0)); Value{t157504}; })}; invoke(t157502, NM(125), SITE(105854), t157503, uint32_t(3)); }); });
(void)({ const Value t157507 = K_70616; ({ const Value t157508[] = {Value((num(get(i_70617, NM(77), SITE(105855))) - 30.6)), Value((num(get(i_70617, NM(108), SITE(105856))) - 1.5)), ({ Obj* t157509 = object(2); copyInto(t157509, ({ const Value t157510 = K_70616; ({ const Value t157511[] = {add(get(i_70617, NM(106), SITE(105857)), Value(3.0))}; invoke(t157510, NM(353), SITE(105858), t157511, uint32_t(1)); }); })); t157509->put(NM(114), Value(1.0)); Value{t157509}; })}; invoke(t157507, NM(125), SITE(105859), t157508, uint32_t(3)); }); });
}
}
return undefined;
}
// nightfood 78273
Value w11506(const Call& c) { Globals& G = *now_; (void)c;     Value K_70922 = c[0]; Value i_70923 = c[1]; Value T4_70924 = c[2]; 
Value P14_70925 = ({ const Value t158475[] = {K_70922, i_70923, T4_70924}; call(G.PT2_2351, undefined, t158475, uint32_t(3)); }); const Value t158476 = K_70922; needObject(t158476); Value L3_70926 = get(t158476, NM(171), SITE(106410)); Value c2_70927 = get(t158476, NM(128), SITE(106411)); Value time_70928 = get(t158476, NM(123), SITE(106412)); double t_70930 = Jmod((Jmod(num(get(get(K_70922, NM(121), SITE(106413)), NM(122), SITE(106414))), 24.0) + 24.0), 24.0); Value eve6_70931 = ({ Value t158479 = ({ const Value t158477[] = {Value(t_70930), Value(16.8), Value(18.6)}; call(G.ease_225, undefined, t158477, uint32_t(3)); }); add(t158479, Value(((t_70930 < 6.0) ? (1.0 - num(({ const Value t158478[] = {Value(t_70930), Value(0.0), Value(1.4)}; call(G.ease_225, undefined, t158478, uint32_t(3)); }))) : 0.0))); });
{ double e_70935 = 0.0;
for (; (e_70935 < 9.0); (e_70935 = (e_70935 + 1.0))) {
{
double a2_70936 = ((-22.0) + (e_70935 * 5.0));
(void)({ const Value t158481 = P14_70925; ({ const Value t158482[] = {listed({listed({listed({Value((a2_70936 + 1.9)), Value(0.8)}), listed({Value((a2_70936 + 1.9)), Value(2.7)})})}), ({ const Value t158483 = T4_70924; ({ const Value t158484[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t158483, NM(240), SITE(106415), t158484, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T4_70924, NM(235), SITE(106416))))))}; invoke(t158481, NM(246), SITE(106417), t158482, uint32_t(3)); }); });
(void)({ const Value t158485 = P14_70925; ({ const Value t158486[] = {listed({listed({Value((a2_70936 - 0.1)), Value(2.3)}), listed({Value((a2_70936 + 0.5)), Value(2.75)}), listed({Value((a2_70936 + 1.9)), Value(2.95)}), listed({Value((a2_70936 + 3.3)), Value(2.75)}), listed({Value((a2_70936 + 3.9)), Value(2.3)})}), ({ const Value t158487 = T4_70924; ({ const Value t158488[] = {({ Value t158489 = listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(196.0), Value(86.0), Value(66.0)}), listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(90.0), Value(134.0), Value(128.0)})}); element(t158489, Jmod(e_70935, 4.0)); })}; invoke(t158487, NM(240), SITE(106418), t158488, uint32_t(1)); }); })}; invoke(t158485, NM(245), SITE(106419), t158486, uint32_t(2)); }); });
(void)({ const Value t158490 = P14_70925; ({ const Value t158491[] = {Value(a2_70936), Value(0.0), Value(3.8), Value(0.85), ({ const Value t158492 = T4_70924; ({ const Value t158493[] = {({ Value t158494 = listed({listed({Value(84.0), Value(128.0), Value(150.0)}), listed({Value(206.0), Value(96.0), Value(72.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t158494, Jmod(e_70935, 3.0)); })}; invoke(t158492, NM(240), SITE(106420), t158493, uint32_t(1)); }); })}; invoke(t158490, NM(82), SITE(106421), t158491, uint32_t(5)); }); });
if (less(eve6_70931, Value(0.3), 1)) {
{ double k_70937 = 0.0;
for (; (k_70937 < 8.0); (k_70937 = (k_70937 + 1.0))) {
(void)({ const Value t158496 = P14_70925; ({ const Value t158497[] = {Value(((a2_70936 + 0.3) + (k_70937 * 0.45))), Value(1.0), Value(0.16), ({ const Value t158498 = T4_70924; ({ const Value t158499[] = {({ Value t158501 = listed({listed({Value(214.0), Value(112.0), Value(62.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(226.0), Value(178.0), Value(84.0)})}); element(t158501, Jmod(({ double t158500 = e_70935; (t158500 + k_70937); }), 3.0)); })}; invoke(t158498, NM(240), SITE(106422), t158499, uint32_t(1)); }); }), Value(false)}; invoke(t158496, NM(231), SITE(106423), t158497, uint32_t(5)); }); });
} }
}
if (less(eve6_70931, Value(0.05), 1)) {
{
(void)({ const Value t158502 = P14_70925; ({ const Value t158503[] = {listed({listed({listed({Value((a2_70936 + 0.2)), Value(0.85)}), listed({Value((a2_70936 + 0.2)), Value(2.0)})})}), get(T4_70924, NM(48), SITE(106424)), Value(0.9)}; invoke(t158502, NM(246), SITE(106425), t158503, uint32_t(3)); }); });
(void)({ Value t158508 = add(add(get(i_70923, NM(77), SITE(106426)), Value(a2_70936)), Value(2.0)); Value t158509 = add(get(i_70923, NM(108), SITE(106427)), Value(0.5)); f11507(t158508, t158509, ({ Obj* t158504 = object(3); copyInto(t158504, ({ const Value t158505 = K_70922; ({ const Value t158506[] = {({ Value t158507 = get(i_70923, NM(106), SITE(106428)); add(t158507, Value(e_70935)); })}; invoke(t158505, NM(353), SITE(106429), t158506, uint32_t(1)); }); })); t158504->put(NM(114), Value((truthy(double(i32(e_70935) & i32(1.0))) ? 1.0 : (-1.0)))); t158504->put(NM(130), TX(7842)); Value{t158504}; }), c2_70927, P14_70925, K_70922); });
{ double q2_70938 = 0.0;
for (; (q2_70938 < 4.0); (q2_70938 = (q2_70938 + 1.0))) {
{
Value u_70939 = ({ double t158511 = q2_70938; f58(time_70928, 0.2, t158511, Value(4.0), Value((e_70935 * 0.13))); });
if ((Jmod(e_70935, 2.0) == 0.0)) {
(void)({ Value t158520 = ({ const Value t158512 = P14_70925; ({ const Value t158513[] = {add(Value((a2_70936 + 1.5)), u_70939)}; invoke(t158512, NM(83), SITE(106430), t158513, uint32_t(1)); }); }); Value t158521 = ({ const Value t158514 = P14_70925; ({ const Value t158515[] = {Value((1.2 + (4.6 * num(u_70939))))}; invoke(t158514, NM(241), SITE(106431), t158515, uint32_t(1)); }); }); double t158522 = ({ double t158516 = (0.3 + (1.3 * num(u_70939))); (t158516 * num(get(T4_70924, NM(235), SITE(106432)))); }); Value t158523 = ({ const Value t158517 = K_70922; ({ const Value t158518[] = {get(L3_70926, NM(274), SITE(106433)), G.WARM14_2346, Value((0.4 * num(get(L3_70926, NM(203), SITE(106434)))))}; invoke(t158517, NM(234), SITE(106435), t158518, uint32_t(3)); }); }); double t158524 = ({ double t158519 = (0.36 * num(eve6_70931)); (t158519 * (1.0 - num(u_70939))); }); f66(c2_70927, t158520, t158521, t158522, t158523, Value(t158524), Value(q2_70938)); });
}
}
} }
}
}
}
} }
{ double e_70940 = 0.0;
for (; (e_70940 < 8.0); (e_70940 = (e_70940 + 1.0))) {
if ((less(eve6_70931, Value(0.3), 1) || (e_70940 < 2.0))) {
(void)({ double t158535 = ({ double t158528 = ({ double t158526 = (num(get(i_70923, NM(77), SITE(106436))) - 20.0); (t158526 + (e_70940 * 5.6)); }); (t158528 + (1.6 * std::sin(({ double t158527 = (num(time_70928) * 0.15); (t158527 + (e_70940 * 2.0)); })))); }); double t158536 = (num(get(i_70923, NM(108), SITE(106437))) - 1.8); f11507(Value(t158535), Value(t158536), ({ Obj* t158529 = object(3); copyInto(t158529, ({ const Value t158530 = K_70922; ({ const Value t158531[] = {Value(({ double t158532 = Jmod(num(get(i_70923, NM(106), SITE(106438))), 50.0); (t158532 + e_70940); }))}; invoke(t158530, NM(353), SITE(106439), t158531, uint32_t(1)); }); })); t158529->put(NM(114), Value(((std::cos(({ double t158533 = (num(time_70928) * 0.15); (t158533 + (e_70940 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t158529->put(NM(111), (truthy(Jmod(e_70940, 3.0)) ? Value(({ double t158534 = (num(time_70928) * 2.4); (t158534 + e_70940); })) : ({ 0.0; undefined; }))); Value{t158529}; }), c2_70927, P14_70925, K_70922); });
}
} }
for (Walk t158537(listed({Value((-26.0)), Value(25.0)})); t158537.next();) { Value a2_70941 = t158537.now();
(void)({ Value t158540 = add(get(i_70923, NM(77), SITE(106440)), a2_70941); Value t158541 = get(i_70923, NM(108), SITE(106441)); double t158542 = double(i32(num(a2_70941)) & i32(7.0)); Value t158543 = get(T4_70924, NM(240), SITE(106442)); Value t158544 = ({ 0.0; undefined; }); f2608(K_70922, TX(2048), t158540, t158541, Value(10.0), Value(t158542), t158543, t158544, ({ const Value t158538 = P14_70925; ({ const Value t158539[] = {Value(0.0)}; invoke(t158538, NM(241), SITE(106443), t158539, uint32_t(1)); }); })); });
}
if (less(get(L3_70926, NM(203), SITE(106444)), Value(0.01), 1)) {
{
(void)({ const Value t158545[] = {K_70922, P14_70925, ({ const Value t158546 = global(NM(154), SITE(106445)); ({ const Value t158547[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11508, "", 2, {}, 2))}; invoke(t158546, NM(100), SITE(106446), t158547, uint32_t(2)); }); }), G.OIL_2349, eve6_70931, Value(2.4)}; call(G.lampRow_2292, undefined, t158545, uint32_t(6)); });
(void)({ const Value t158548[] = {K_70922, ({ const Value t158549 = P14_70925; ({ const Value t158550[] = {Value(0.0)}; invoke(t158549, NM(83), SITE(106447), t158550, uint32_t(1)); }); }), ({ const Value t158551 = P14_70925; ({ const Value t158552[] = {Value(2.0)}; invoke(t158551, NM(241), SITE(106448), t158552, uint32_t(1)); }); }), Value((25.0 * num(get(T4_70924, NM(235), SITE(106449))))), G.OIL_2349, Value(({ double t158553 = (0.3 * num(eve6_70931)); (t158553 * num(get(L3_70926, NM(203), SITE(106450)))); }))}; call(G.glow2_2242, undefined, t158548, uint32_t(6)); });
}
}
return undefined;
}
// faded 78397
Value w11518(const Call& c) { (void)c;     Value K_70996 = c[0]; Value a2_70997 = c[1]; Value f3_70998 = c[2]; 
Value g_70999 = get(get(K_70996, NM(128), SITE(106577)), NM(45), SITE(106578));
(void)({ Value t158751 = get(K_70996, NM(128), SITE(106579)); ({ const double t158750 = (num(g_70999) * num(a2_70997)); set(t158751, NM(45), Value(t158750), SITE(106580)); t158750; }); });
(void)call(f3_70998, undefined, nullptr, uint32_t(0));
(void)({ const Value t158752 = g_70999; set(get(K_70996, NM(128), SITE(106581)), NM(45), t158752, SITE(106582)); t158752; });
return undefined;
}
// room3 80192
Value w11654(const Call& c) { (void)c;     Value K_71477 = c[0]; Value X_71478 = c[1]; Value w_71479 = c[2]; 
return ({ const Value t159816 = ({ const Value t159812 = K_71477; ({ const Value t159813[] = {X_71478, add(Value(9.0), w_71479)}; invoke(t159812, NM(305), SITE(107214), t159813, uint32_t(2)); }); }); !truthy(t159816) ? t159816 : Value(!truthy(({ const Value t159814 = get(K_71477, NM(197), SITE(107215)); ({ const Value t159815[] = {Value(function(w11655, "", 1, {X_71478, w_71479}, 2))}; invoke(t159814, NM(55), SITE(107216), t159815, uint32_t(1)); }); }))); });
}
// function 82159
Value w11797(const Call& c) { (void)c;     Value a2_72147 = c[0]; Value b_72148 = c[1]; 
return Value(({ Value t161266 = element(b_72148, 3.0); (num(t161266) - num(element(a2_72147, 3.0))); }));
}
// dolphins 82894
Value w11858(const Call& c) { Globals& G = *now_; (void)c;     Value K_72635 = c[0]; Value q2_72636 = c[1]; Value T4_72637 = c[2]; 
{ double j_72638 = 0.0;
for (; (j_72638 < 4.0); (j_72638 = (j_72638 + 1.0))) {
{
Value t0_72639 = ({ Value t162995 = ({ double t162994 = (num(get(K_72635, NM(123), SITE(109021))) * 0.3); add(Value(t162994), ({ const Value t162992 = T4_72637; ({ const Value t162993[] = {Value(j_72638)}; invoke(t162992, NM(126), SITE(109022), t162993, uint32_t(1)); }); })); }); add(t162995, Value((j_72638 * 0.11))); }); double t_72640 = Jmod(num(t0_72639), 1.0); Value X_72641 = ({ Value t162998 = ({ Value t162997 = get(q2_72636, NM(77), SITE(109023)); add(t162997, element(({ const Value t162996[] = {Value((std::floor(num(t0_72639)) * 10.0)), Value(1.0), Value(30.0)}; call(G.turn_2512, undefined, t162996, uint32_t(3)); }), 0.0)); }); add(t162998, Value((j_72638 * 4.0))); }); Value z_72642 = ({ Value t162999 = get(q2_72636, NM(108), SITE(109024)); add(t162999, Value((j_72638 * 3.0))); }); double m3_72643 = ({ Value t163000 = get(K_72635, NM(181), SITE(109025)); (num(t163000) / num(add(z_72642, get(K_72635, NM(285), SITE(109026))))); }); double u_72644 = (t_72640 / 0.34);
if ((u_72644 > 1.0)) {
{
continue;
}
}
double h4_72645 = ((std::sin((M_PI * u_72644)) * 1.5) - 0.4); double a2_72646 = (std::cos((M_PI * u_72644)) * 0.7); const Value t163001 = K_72635; needObject(t163001); Value c2_72647 = get(t163001, NM(128), SITE(109027));
Value x_72648 = ({ const Value t163002 = K_72635; ({ const Value t163003[] = {add(X_72641, Value((u_72644 * 4.0))), z_72642}; invoke(t163002, NM(296), SITE(109028), t163003, uint32_t(2)); }); }); Value y02_72649 = ({ const Value t163004 = K_72635; ({ const Value t163005[] = {Value(0.0), z_72642}; invoke(t163004, NM(297), SITE(109029), t163005, uint32_t(2)); }); });
(void)({ const Value t163006 = c2_72647; invoke(t163006, NM(31), SITE(109030), nullptr, uint32_t(0)); });
(void)({ const Value t163007 = c2_72647; invoke(t163007, NM(159), SITE(109031), nullptr, uint32_t(0)); });
(void)({ const Value t163008 = c2_72647; ({ const Value t163009[] = {Value((num(x_72648) - (5.0 * m3_72643))), Value((num(y02_72649) - (5.0 * m3_72643))), Value((10.0 * m3_72643)), Value((5.0 * m3_72643))}; invoke(t163008, NM(214), SITE(109032), t163009, uint32_t(4)); }); });
(void)({ const Value t163010 = c2_72647; invoke(t163010, NM(290), SITE(109033), nullptr, uint32_t(0)); });
(void)({ const Value t163011 = c2_72647; ({ const Value t163012[] = {x_72648, Value((num(y02_72649) - (h4_72645 * m3_72643)))}; invoke(t163011, NM(180), SITE(109034), t163012, uint32_t(2)); }); });
(void)({ const Value t163013 = c2_72647; ({ const Value t163014[] = {Value((-a2_72646))}; invoke(t163013, NM(556), SITE(109035), t163014, uint32_t(1)); }); });
Value P14_72650 = ({ const Value t163015[] = {K_72635, Value(0.0), Value(0.0), Value((m3_72643 * 1.15)), get(T4_72637, NM(239), SITE(109036))}; call(G.pen5_2241, undefined, t163015, uint32_t(5)); });
(void)({ const double t163016 = 0.8; set(c2_72647, NM(162), Value(t163016), SITE(109037)); t163016; });
(void)({ const Value t163017 = P14_72650; ({ const Value t163018[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.6)), Value(0.3)}), listed({Value((-1.75)), Value(0.1)}), listed({Value((-1.6)), Value((-0.25))}), listed({Value((-1.2)), Value((-0.1))}), listed({Value(0.0), Value((-0.4)), Value(0.9), Value((-0.1))}), listed({Value(1.3), Value(0.0)}), listed({Value(0.9), Value(0.3), Value(0.4), Value(0.34)}), listed({Value(0.0), Value(0.75)}), listed({Value((-0.1)), Value(0.32)}), listed({Value((-0.7)), Value(0.3), Value((-1.3)), Value(0.0)})}), ({ const Value t163019 = T4_72637; ({ const Value t163020[] = {listed({Value(112.0), Value(126.0), Value(136.0)})}; invoke(t163019, NM(161), SITE(109038), t163020, uint32_t(1)); }); })}; invoke(t163017, NM(481), SITE(109039), t163018, uint32_t(2)); }); });
(void)({ const Value t163021 = c2_72647; invoke(t163021, NM(38), SITE(109040), nullptr, uint32_t(0)); });
(void)({ Value t163025 = get(K_72635, NM(128), SITE(109044)); ({ const Value t163024 = ({ const Value t163022 = K_72635; ({ const Value t163023[] = {G.WHITE15_2468, Value(((0.5 * num(get(get(K_72635, NM(171), SITE(109041)), NM(263), SITE(109042)))) * (1.0 - (std::fabs((u_72644 - 0.5)) * 1.4))))}; invoke(t163022, NM(233), SITE(109043), t163023, uint32_t(2)); }); }); set(t163025, NM(25), t163024, SITE(109045)); t163024; }); });
(void)({ const Value t163026 = get(K_72635, NM(128), SITE(109046)); ({ const Value t163027[] = {Value((num(x_72648) - (1.2 * m3_72643))), Value((num(y02_72649) - 1.0)), Value((2.4 * m3_72643)), Value(1.4)}; invoke(t163026, NM(44), SITE(109047), t163027, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 82927
Value w11861(const Call& c) { (void)c;   const Value K_72669 = c.fn->held_()[0]; const Value q2_72670 = c.fn->held_()[1];  Value X_72673 = c[0]; 
return ({ const Value t163062 = get(K_72669, NM(78), SITE(109079)); ({ const Value t163063[] = {X_72673, get(q2_72670, NM(108), SITE(109080))}; invoke(t163062, NM(53), SITE(109081), t163063, uint32_t(2)); }); });
}
// megayacht 84406
Value w11963(const Call& c) { Globals& G = *now_; (void)c;     Value K_73243 = c[0]; Value i_73244 = c[1]; Value T4_73245 = c[2]; 
Value P14_73246 = ({ const Value t164559[] = {K_73243, i_73244, T4_73245}; call(G.float_2481, undefined, t164559, uint32_t(3)); }); const Value t164560 = T4_73245; needObject(t164560); Value mat5_73247 = get(t164560, NM(240), SITE(110054)); Value r_73248 = get(t164560, NM(126), SITE(110055)); Value q2_73249 = ({ const Value t164561[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_73247, undefined, t164561, uint32_t(1)); }); Value g_73250 = ({ const Value t164562 = K_73243; ({ const Value t164563[] = {({ const Value t164564 = K_73243; ({ const Value t164565[] = {({ const Value t164566 = get(K_73243, NM(171), SITE(110056)); ({ const Value t164567[] = {listed({Value(44.0), Value(56.0), Value(66.0)})}; invoke(t164566, NM(267), SITE(110057), t164567, uint32_t(1)); }); }), G.WARM16_2536, Value((0.8 * num(({ const Value t164568 = get(K_73243, NM(171), SITE(110058)); ({ const Value t164569[] = {Value(0.4), Value(0.5)}; invoke(t164568, NM(269), SITE(110059), t164569, uint32_t(2)); }); }))))}; invoke(t164564, NM(234), SITE(110060), t164565, uint32_t(3)); }); })}; invoke(t164562, NM(233), SITE(110061), t164563, uint32_t(1)); }); }); Value hull6_73251 = ((Jmod(num(get(i_73244, NM(106), SITE(110062))), 3.0) == 1.0) ? ({ const Value t164570[] = {listed({Value(48.0), Value(66.0), Value(96.0)})}; call(mat5_73247, undefined, t164570, uint32_t(1)); }) : q2_73249); double k_73252 = (less(({ const Value t164571[] = {Value(1.0)}; call(r_73248, undefined, t164571, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 1.16);
Value Q2_73253 = ({ const Value t164572[] = {K_73243, ({ const Value t164573 = P14_73246; ({ const Value t164574[] = {Value(0.0)}; invoke(t164573, NM(83), SITE(110063), t164574, uint32_t(1)); }); }), ({ const Value t164575 = P14_73246; ({ const Value t164576[] = {Value(0.0)}; invoke(t164575, NM(241), SITE(110064), t164576, uint32_t(1)); }); }), Value((num(get(P14_73246, NM(235), SITE(110065))) * k_73252)), get(P14_73246, NM(239), SITE(110066)), Value((less(({ const Value t164577[] = {Value(2.0)}; call(r_73248, undefined, t164577, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2241, undefined, t164572, uint32_t(6)); });
if (less(get(get(K_73243, NM(171), SITE(110067)), NM(203), SITE(110068)), Value(0.02), 1)) {
(void)({ const Value t164578[] = {K_73243, ({ const Value t164579 = Q2_73253; ({ const Value t164580[] = {Value(0.0)}; invoke(t164579, NM(83), SITE(110069), t164580, uint32_t(1)); }); }), ({ const Value t164581 = Q2_73253; ({ const Value t164582[] = {Value(0.0)}; invoke(t164581, NM(241), SITE(110070), t164582, uint32_t(1)); }); }), Value((26.0 * num(get(Q2_73253, NM(235), SITE(110071))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.5 * num(get(get(K_73243, NM(171), SITE(110072)), NM(203), SITE(110073)))))}; call(G.glow2_2242, undefined, t164578, uint32_t(6)); });
}
(void)({ const Value t164583 = Q2_73253; ({ const Value t164584[] = {listed({listed({Value((-29.0)), Value(0.0)}), listed({Value((-31.0)), Value(1.2)}), listed({Value((-30.0)), Value(4.2)}), listed({Value(6.0), Value(4.6)}), listed({Value(22.0), Value(5.0), Value(32.0), Value(7.0)}), listed({Value(28.0), Value(3.0), Value(25.0), Value(0.0)})}), hull6_73251}; invoke(t164583, NM(481), SITE(110074), t164584, uint32_t(2)); }); });
(void)({ const Value t164585 = Q2_73253; ({ const Value t164586[] = {Value((-29.0)), Value(4.2), Value(40.0), Value(0.5), q2_73249}; invoke(t164585, NM(82), SITE(110075), t164586, uint32_t(5)); }); });
(void)({ const Value t164587 = Q2_73253; ({ const Value t164588[] = {listed({listed({Value((-22.0)), Value(4.6)}), listed({Value((-22.0)), Value(7.2)}), listed({Value(13.0), Value(7.2)}), listed({Value(18.0), Value(4.9)})}), q2_73249}; invoke(t164587, NM(245), SITE(110076), t164588, uint32_t(2)); }); });
(void)({ const Value t164589 = Q2_73253; ({ const Value t164590[] = {listed({listed({Value((-20.0)), Value(7.2)}), listed({Value((-20.0)), Value(9.8)}), listed({Value(7.0), Value(9.8)}), listed({Value(11.0), Value(7.2)})}), q2_73249}; invoke(t164589, NM(245), SITE(110077), t164590, uint32_t(2)); }); });
(void)({ const Value t164591 = Q2_73253; ({ const Value t164592[] = {listed({listed({Value((-14.0)), Value(9.8)}), listed({Value((-14.0)), Value(12.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(5.0), Value(9.8)})}), q2_73249}; invoke(t164591, NM(245), SITE(110078), t164592, uint32_t(2)); }); });
for (Walk t164593(listed({listed({Value((-21.0)), Value(5.3), Value(33.0)}), listed({Value((-19.0)), Value(7.9), Value(25.0)}), listed({Value((-13.0)), Value(10.4), Value(14.0)})})); t164593.next();) { const Value t164594 = listOf(t164593.now()); Value a2_73254 = element(t164594, 0.0); Value b_73255 = element(t164594, 1.0); Value w_73256 = element(t164594, 2.0);
(void)({ const Value t164595 = Q2_73253; ({ const Value t164596[] = {listed({listed({a2_73254, b_73255}), listed({a2_73254, add(b_73255, Value(1.2))}), listed({Value((num(add(a2_73254, w_73256)) - 1.0)), add(b_73255, Value(1.2))}), listed({add(add(a2_73254, w_73256), Value(1.0)), b_73255})}), g_73250, Value(false)}; invoke(t164595, NM(245), SITE(110079), t164596, uint32_t(3)); }); });
}
(void)({ const Value t164597 = Q2_73253; ({ const Value t164598[] = {listed({listed({Value((-8.0)), Value(12.0)}), listed({Value((-7.0)), Value(14.8)}), listed({Value((-3.0)), Value(14.8)}), listed({Value((-3.6)), Value(12.0)})}), q2_73249}; invoke(t164597, NM(245), SITE(110080), t164598, uint32_t(2)); }); });
(void)({ const Value t164599 = Q2_73253; ({ const Value t164600[] = {listed({listed({listed({Value((-5.0)), Value(14.8)}), listed({Value((-5.0)), Value(18.0)})}), listed({listed({Value((-6.4)), Value(16.4)}), listed({Value((-3.6)), Value(16.4)})})}), ({ const Value t164601[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_73247, undefined, t164601, uint32_t(1)); }), Value(1.2)}; invoke(t164599, NM(246), SITE(110081), t164600, uint32_t(3)); }); });
(void)({ const Value t164602 = Q2_73253; ({ const Value t164603[] = {Value((-5.0)), Value(15.4), Value(0.7), q2_73249}; invoke(t164602, NM(231), SITE(110082), t164603, uint32_t(4)); }); });
(void)({ const Value t164604 = Q2_73253; ({ const Value t164605[] = {({ Arr* t164606 = array(3); t164606->push(listed({listed({Value((-30.0)), Value(5.6)}), listed({Value((-22.0)), Value(5.6)})})); spread(t164606, ({ const Value t164607[] = {Q2_73253, Value((-30.0)), Value((-22.0)), Value(6.0), Value(4.6), Value(5.6)}; call(G.rows__2583, undefined, t164607, uint32_t(6)); })); t164606->push(listed({listed({Value(14.0), Value(6.6)}), listed({Value(30.0), Value(7.9)})})); Value{t164606}; }), ({ const Value t164608[] = {listed({Value(200.0), Value(202.0), Value(200.0)})}; call(mat5_73247, undefined, t164608, uint32_t(1)); }), Value(0.9)}; invoke(t164604, NM(246), SITE(110083), t164605, uint32_t(3)); }); });
{ double e_73257 = 0.0;
for (; (e_73257 < 3.0); (e_73257 = (e_73257 + 1.0))) {
(void)({ const Value t164610[] = {K_73243, Q2_73253, Value(((-28.0) + (e_73257 * 2.4))), Value(4.7), ({ const Value t164611[] = {({ Value t164613 = G.SHADE_2475; element(t164613, Jmod(num(({ double t164612 = e_73257; add(Value(t164612), get(i_73244, NM(106), SITE(110084))); })), 6.0)); })}; call(mat5_73247, undefined, t164611, uint32_t(1)); }), ({ const Value t164614[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_73247, undefined, t164614, uint32_t(1)); }), Value(double(i32(e_73257) & i32(1.0)))}; call(G.body_2553, undefined, t164610, uint32_t(7)); });
} }
(void)({ const Value t164615[] = {K_73243, Q2_73253, listed({listed({Value((-29.0)), Value(5.8)}), listed({Value((-20.0)), Value(10.0)}), listed({Value(6.0), Value(10.0)}), listed({Value(28.0), Value(8.0)}), listed({Value((-5.0)), Value(18.0)})}), G.WARM16_2536}; call(G.lampRow_2292, undefined, t164615, uint32_t(4)); });
return undefined;
}
// function 85764
Value w12099(const Call& c) { (void)c;   const double n3_74222 = num(c.fn->held_()[0]); const Value K_74218 = c.fn->held_()[1]; const Value q2_74219 = c.fn->held_()[2]; const double dir_74221 = num(c.fn->held_()[3]); const Value u_74223 = c.fn->held_()[4]; const Value T4_74220 = c.fn->held_()[5];   
{ double e_74225 = 0.0;
for (; (e_74225 < n3_74222); (e_74225 = (e_74225 + 1.0))) {
(void)({ Value t167764 = ({ Value t167760 = get(q2_74219, NM(77), SITE(111773)); add(t167760, Value((dir_74221 * (num(u_74223) - (e_74225 * 3.6))))); }); Value t167765 = ({ Value t167761 = get(q2_74219, NM(108), SITE(111774)); add(t167761, Value((double(i32(e_74225) & i32(1.0)) * 1.2))); }); Value t167766 = ({ Value t167762 = get(q2_74219, NM(110), SITE(111775)); add(t167762, Value(e_74225)); }); f2986(K_74218, t167764, t167765, t167766, dir_74221, ({ double t167763 = (num(u_74223) * 1.3); (t167763 + e_74225); }), T4_74220, false); });
} }
return undefined;
}
// r 87910
Value f12291(double q2_74903, Value sd_74896, Box* i_74898) { Globals& G = *now_; 
return ({ const Value t168984[] = {sd_74896, Value((9.0 + q2_74903)), i_74898->v}; call(G.hash_226, undefined, t168984, uint32_t(3)); });
}
// pipes 87964
Value w12295(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74932 = c[0]; Value w_74933 = c[1]; Value h4_74934 = c[2]; Value sd_74935 = c[3]; 
{ double i_74936 = 0.0;
for (; (i_74936 < 5.0); (i_74936 = (i_74936 + 1.0))) {
{
double y_74937 = (num(h4_74934) * (0.15 + (0.16 * i_74936))); Value q2_74938 = ({ Value t169046 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(176.0), Value(120.0), Value(84.0)}), listed({Value(110.0), Value(128.0), Value(140.0)})}); element(t169046, Jmod(num(add(sd_74935, Value(i_74936))), 3.0)); });
(void)({ const Value t169047 = B12_74932; ({ const Value t169048[] = {listed({listed({Value(((-num(w_74933)) / 2.0)), Value(y_74937)}), listed({Value((num(w_74933) / 2.0)), Value(y_74937)})}), q2_74938, Value((num(h4_74934) * 0.07))}; invoke(t169047, NM(48), SITE(112575), t169048, uint32_t(3)); }); });
(void)({ const Value t169049 = B12_74932; ({ const Value t169050[] = {listed({listed({Value(((-num(w_74933)) / 2.0)), Value((y_74937 + (num(h4_74934) * 0.02)))}), listed({Value((num(w_74933) / 2.0)), Value((y_74937 + (num(h4_74934) * 0.02)))})}), listed({Value(214.0), Value(218.0), Value(218.0)}), Value((num(h4_74934) * 0.012)), Value(0.6)}; invoke(t169049, NM(48), SITE(112576), t169050, uint32_t(4)); }); });
}
} }
{ double x_74939 = (((-num(w_74933)) / 2.0) + 3.0);
for (; ({ double t169053 = x_74939; (t169053 < (num(w_74933) / 2.0)); }); (void)(x_74939 = ({ double t169051 = x_74939; (t169051 + (num(w_74933) / 5.0)); }))) {
{
(void)({ const Value t169054 = B12_74932; ({ const Value t169055[] = {listed({listed({Value(x_74939), Value(0.0)}), listed({Value(x_74939), h4_74934})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(1.1)}; invoke(t169054, NM(48), SITE(112577), t169055, uint32_t(3)); }); });
(void)({ const Value t169056 = B12_74932; ({ const Value t169057[] = {listed({listed({Value(x_74939), Value((num(h4_74934) * 0.9))}), listed({Value(({ double t169058 = x_74939; (t169058 + (num(w_74933) / 5.0)); })), Value((num(h4_74934) * 0.1))})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t169056, NM(48), SITE(112578), t169057, uint32_t(3)); }); });
}
} }
(void)({ const Value t169059 = B12_74932; ({ const Value t169060[] = {Value(((-num(w_74933)) * 0.14)), Value((num(h4_74934) * 0.9)), Value((num(w_74933) * 0.3)), Value((num(h4_74934) * 0.16)), element(G.STONE3_2690, 3.0)}; invoke(t169059, NM(82), SITE(112579), t169060, uint32_t(5)); }); });
(void)({ const Value t169061 = B12_74932; ({ const Value t169062[] = {Value(((-num(w_74933)) * 0.12)), Value((num(h4_74934) * 0.93)), Value((num(w_74933) * 0.26)), Value((num(h4_74934) * 0.08)), ({ const Value t169063 = B12_74932; ({ const Value t169064[] = {G.WARM18_2683, Value(0.9), Value(0.3)}; invoke(t169063, NM(101), SITE(112580), t169064, uint32_t(3)); }); }), Value(0.0)}; invoke(t169061, NM(82), SITE(112581), t169062, uint32_t(6)); }); });
return undefined;
}
// swing 88336
Value w12338(const Call& c) { (void)c;     Value B12_75197 = c[0]; 
for (Walk t169607(listed({Value((-1.0)), Value(1.0)})); t169607.next();) { Value s2_75198 = t169607.now();
{
(void)({ const Value t169608 = B12_75197; ({ const Value t169609[] = {listed({listed({Value(((num(s2_75198) * 2.3) - 0.7)), Value(0.0)}), listed({Value((num(s2_75198) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t169608, NM(48), SITE(112789), t169609, uint32_t(3)); }); });
(void)({ const Value t169610 = B12_75197; ({ const Value t169611[] = {listed({listed({Value(((num(s2_75198) * 2.3) + 0.7)), Value(0.0)}), listed({Value((num(s2_75198) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t169610, NM(48), SITE(112790), t169611, uint32_t(3)); }); });
}
}
(void)({ const Value t169612 = B12_75197; ({ const Value t169613[] = {listed({listed({Value((-2.3)), Value(4.2)}), listed({Value(2.3), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t169612, NM(48), SITE(112791), t169613, uint32_t(3)); }); });
return undefined;
}
// crates 88403
Value w12348(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75220 = c[0]; Value w_75221 = c[1]; Value h4_75222 = c[2]; Value sd_75223 = c[3]; 
{ double i_75224 = 0.0;
for (; (i_75224 < 5.0); (i_75224 = (i_75224 + 1.0))) {
{
double x_75225 = ({ double t169709 = ((-1.4) + (Jmod(i_75224, 3.0) * 0.95)); (t169709 + ((i_75224 > 2.0) ? 0.45 : 0.0)); }); double y_75226 = ((i_75224 > 2.0) ? 0.52 : 0.0);
(void)({ const Value t169710 = B12_75220; ({ const Value t169711[] = {Value(x_75225), Value(y_75226), Value(0.88), Value(0.5), listed({Value(170.0), Value(130.0), Value(88.0)})}; invoke(t169710, NM(82), SITE(112833), t169711, uint32_t(5)); }); });
{ double k_75227 = 0.0;
for (; (k_75227 < 4.0); (k_75227 = (k_75227 + 1.0))) {
(void)({ const Value t169713 = B12_75220; ({ const Value t169714[] = {Value(((x_75225 + 0.14) + (k_75227 * 0.2))), Value((y_75226 + 0.52)), Value(0.12), ({ const Value t169715[] = {B12_75220, ({ Value t169716 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)})}); element(t169716, double(i32(num(add(Value(i_75224), sd_75223))) & i32(3.0))); }), Value(0.8)}; call(G.dim_2709, undefined, t169715, uint32_t(3)); })}; invoke(t169713, NM(231), SITE(112834), t169714, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// cloth2 88449
Value w12356(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75256 = c[0]; Value w_75257 = c[1]; 
const Value t169772 = E2_75256; needObject(t169772); Value K_75258 = get(t169772, NM(988), SITE(112866)); Value P14_75259 = get(t169772, NM(633), SITE(112867)); Value t_75260 = get(t169772, NM(122), SITE(112868)); Value C5_75261 = listed({listed({Value(232.0), Value(228.0), Value(216.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(130.0)})});
{ double i_75262 = 0.0;
for (; ({ double t169774 = i_75262; (t169774 < ((num(w_75257) / 0.75) - 1.0)); }); (i_75262 = (i_75262 + 1.0))) {
{
double x_75263 = ({ double t169775 = (((-num(w_75257)) / 2.0) + 0.5); (t169775 + (i_75262 * 0.75)); }); double s2_75264 = (0.06 * std::sin(({ double t169776 = (num(t_75260) * 1.1); (t169776 + (i_75262 * 0.8)); }))); double h4_75265 = (0.7 + (0.5 * num(({ const Value t169777[] = {Value(i_75262), Value(5.0)}; call(G.hash_226, undefined, t169777, uint32_t(2)); })))); double y_75266 = (1.98 - (0.1 * (1.0 - Jpow(((2.0 * x_75263) / num(w_75257)), 2.0))));
(void)({ const Value t169778 = P14_75259; ({ const Value t169779[] = {listed({listed({Value(x_75263), Value(y_75266)}), listed({Value((x_75263 + 0.56)), Value(y_75266)}), listed({Value(((x_75263 + 0.54) + s2_75264)), Value((y_75266 - h4_75265))}), listed({Value(((x_75263 + 0.02) + s2_75264)), Value((y_75266 - h4_75265))})}), ({ const Value t169780 = E2_75256; ({ const Value t169781[] = {element(C5_75261, ((Jmod(num(({ double t169783 = (i_75262 * 3.0); add(Value(t169783), get(E2_75256, NM(110), SITE(112870))); })), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(num(({ double t169782 = (i_75262 * 3.0); add(Value(t169782), get(E2_75256, NM(110), SITE(112869))); }))), 5.0)))}; invoke(t169780, NM(173), SITE(112871), t169781, uint32_t(1)); }); }), Value(true)}; invoke(t169778, NM(245), SITE(112872), t169779, uint32_t(3)); }); });
}
} }
return undefined;
}
// flow 88883
Value w12403(const Call& c) { (void)c;     Value t_75433 = c[0]; Value v_75434 = c[1]; Value len2_75435 = c[2]; 
return Value(Jmod(num(add(Value(Jmod((num(t_75433) * num(v_75434)), num(len2_75435))), len2_75435)), num(len2_75435)));
}
// add5 92115
Value w12558(const Call& c) { Globals& G = *now_; (void)c;     Value name_76049 = c[0]; Value q2_76050 = c[1]; Value can5_76051 = c[2]; 
for (Walk t171691(listed({TX(572), TX(6648), TX(1356), TX(3343), TX(2212), TX(6649), TX(6650)})); t171691.next();) { Value k_76052 = t171691.now();
if (equal(Value(kindOf(element(q2_76050, k_76052))), TX(100))) {
(void)({ const Value t171693 = ({ const Value t171692[] = {element(q2_76050, k_76052)}; call(G.P23_1879, undefined, t171692, uint32_t(1)); }); put(q2_76050, k_76052, t171693); t171693; });
}
}
(void)({ const Value t171695 = G.CARS_725; const Value t171696 = name_76049; Value t171694 = element(t171695, t171696); if (!truthy(t171694)) { t171694 = q2_76050; put(t171695, t171696, t171694); } t171694; });
(void)({ const Value t171698 = G.CAN_757; const Value t171699 = name_76049; Value t171697 = element(t171698, t171699); if (!truthy(t171697)) { t171697 = can5_76051; put(t171698, t171699, t171697); } t171697; });
return undefined;
}
// rgb7 93978
Value w12706(const Call& c) { (void)c;     Value a2_76807 = c[0]; Value b_76808 = c[1]; Value t_76809 = c[2]; 
return ({ const Value t173606 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t173607[] = {Value(function(w12707, "", 1, {a2_76807, b_76808, t_76809}, 2))}; invoke(t173606, NM(16), SITE(115201), t173607, uint32_t(1)); }); });
}
// function 94171
Value w12733(const Call& c) { Globals& G = *now_; (void)c;   const Value o_77000 = c.fn->held_()[0];  Value K2_77001 = c[0]; Value P15_77002 = c[1]; 
return ({ Arr* t173987 = array(3); t173987->push(K2_77001); t173987->push(P15_77002); spread(t173987, o_77000); const Value t173987r = call(G.curtain_2980, undefined, t173987->a, uint32_t(t173987->n)); keep(t173987); t173987r; });
}
// function 95494
Value w12805(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77393 = c.fn->held_()[0]; const Value P14_77394 = c.fn->held_()[1]; const Value G16_77397 = c.fn->held_()[2]; const double n3_77399 = num(c.fn->held_()[3]); const Value X_77398 = c.fn->held_()[4]; const Value r_77395 = c.fn->held_()[5];   
return ({ const Value t174615[] = {K_77393, P14_77394, Value(0.0), Value((num(G16_77397) * 0.48)), Value((n3_77399 + 1.0)), X_77398, made(SHAPE(1901), {Value((7.0 + double(i32((num(({ const Value t174616[] = {Value(3.0)}; call(r_77395, undefined, t174616, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_3043, undefined, t174615, uint32_t(7)); });
}
// villa 95555
Value w12816(const Call& c) { Globals& G = *now_; (void)c;     Value l_77431 = restArgs(c, 0); 
return ({ Arr* t174646 = array(3); t174646->push(TX(7261)); t174646->push(G.villa__6497); spread(t174646, l_77431); const Value t174646r = call(G.whole_3023, undefined, t174646->a, uint32_t(t174646->n)); keep(t174646); t174646r; });
}
// at6 96324
Value w12835(const Call& c) { Globals& G = *now_; (void)c;     Value K_77528 = c[0]; Value T4_77529 = c[1]; 
(void)({ const double t174822 = 0.9; set(get(K_77528, NM(128), SITE(115752)), NM(162), Value(t174822), SITE(115753)); t174822; });
return ({ const Value t174823[] = {K_77528, get(T4_77529, NM(83), SITE(115754)), add(get(T4_77529, NM(8), SITE(115755)), Value(1.0)), get(T4_77529, NM(235), SITE(115756)), get(T4_77529, NM(48), SITE(115757))}; call(G.pen6_2956, undefined, t174823, uint32_t(5)); });
}
// bath2 96685
Value w12849(const Call& c) { Globals& G = *now_; (void)c;     Value K_77634 = c[0]; Value i_77635 = c[1]; Value T4_77636 = c[2]; 
return ({ Value t175019 = ({ const Value t175018[] = {K_77634, T4_77636}; call(G.at6_3072, undefined, t175018, uint32_t(2)); }); f3568(K_77634, t175019, 0.0, 12.0, get(i_77635, NM(106), SITE(115851))); });
}
// function 97250
Value w12871(const Call& c) { (void)c;     Value __77803 = c[0]; Value e_77804 = c[1]; 
return listed({listed({Value(((-108.0) + (num(e_77804) * 18.0))), Value(70.0)}), listed({Value(((-88.0) + (num(e_77804) * 14.6))), Value(0.0)})});
}
// function 97290
Value w12877(const Call& c) { (void)c;   const double dir_77834 = num(c.fn->held_()[0]);  Value __77837 = c[0]; Value e_77838 = c[1]; 
return f12876(Value((num(e_77838) / 12.0)), dir_77834);
}
// function 97754
Value w12917(const Call& c) { (void)c;     Value __78170 = c[0]; Value e_78171 = c[1]; 
return listed({listed({Value(((-21.0) + (num(e_78171) * 3.0))), Value(0.0)}), listed({Value(((-21.0) + (num(e_78171) * 3.0))), Value(1.5)})});
}
// granny 98371
Value w12980(const Call& c) { Globals& G = *now_; (void)c;     Value K_78543 = c[0]; Value q2_78544 = c[1]; Value T4_78545 = c[2]; 
(void)({ const Value t177619[] = {K_78543, get(q2_78544, NM(77), SITE(117223)), get(q2_78544, NM(108), SITE(117224)), get(q2_78544, NM(110), SITE(117225)), Value(30.0), Value(0.5), Value(object()), Value(function(w12981, "", 3, {K_78543, q2_78544, T4_78545}, 2))}; call(G.goes_3076, undefined, t177619, uint32_t(8)); });
return undefined;
}
// hasa 98474
Value w12988(const Call& c) { Globals& G = *now_; (void)c;     Value K_78607 = c[0]; Value q2_78608 = c[1]; Value T4_78609 = c[2]; 
Value P14_78610 = ({ const Value t177877[] = {K_78607, T4_78609}; call(G.at7_3111, undefined, t177877, uint32_t(2)); }); Value f3_78611 = ({ const Value t177878[] = {K_78607}; call(G.near6_2238, undefined, t177878, uint32_t(1)); }); double n3_78612 = 5.0;
{ double e_78613 = 0.0;
for (; (e_78613 <= n3_78612); (e_78613 = (e_78613 + 1.0))) {
{
double a2_78614 = ((-6.0) + (e_78613 * 2.4));
(void)({ const Value t177880 = P14_78610; ({ const Value t177881[] = {listed({listed({listed({Value((a2_78614 - 0.3)), Value(0.0)}), listed({Value(a2_78614), Value(1.7)})}), listed({listed({Value((a2_78614 + 0.3)), Value(0.0)}), listed({Value(a2_78614), Value(1.7)})})}), ({ const Value t177882[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_78611, undefined, t177882, uint32_t(1)); }), Value(1.2)}; invoke(t177880, NM(246), SITE(117378), t177881, uint32_t(3)); }); });
}
} }
(void)({ const Value t177883 = P14_78610; ({ const Value t177884[] = {listed({listed({listed({Value((-6.3)), Value(1.5)}), listed({Value(6.3), Value(1.5)})})}), ({ const Value t177885[] = {listed({Value(150.0), Value(124.0), Value(90.0)})}; call(f3_78611, undefined, t177885, uint32_t(1)); }), Value(1.4)}; invoke(t177883, NM(246), SITE(117379), t177884, uint32_t(3)); }); });
{ double e_78615 = 0.0;
for (; (e_78615 < 30.0); (e_78615 = (e_78615 + 1.0))) {
{
double a2_78616 = ((-6.0) + (e_78615 * 0.4));
(void)({ const Value t177887 = P14_78610; ({ const Value t177888[] = {listed({listed({Value(a2_78616), Value(1.6)}), listed({Value((a2_78616 + 0.38)), Value(1.6)}), listed({Value((a2_78616 + 0.46)), Value((0.55 + (0.1 * num(({ const Value t177889[] = {get(q2_78608, NM(110), SITE(117380)), Value(e_78615)}; call(G.hash_226, undefined, t177889, uint32_t(2)); })))))}), listed({Value((a2_78616 - 0.06)), Value((0.55 + (0.1 * num(({ const Value t177890[] = {get(q2_78608, NM(110), SITE(117381)), Value((e_78615 + 40.0))}; call(G.hash_226, undefined, t177890, uint32_t(2)); })))))})}), ({ const Value t177891[] = {({ const Value t177892[] = {listed({Value(214.0), Value(182.0), Value(104.0)}), listed({Value(186.0), Value(150.0), Value(78.0)}), ({ const Value t177893[] = {get(q2_78608, NM(110), SITE(117382)), Value(e_78615), Value(3.0)}; call(G.hash_226, undefined, t177893, uint32_t(3)); })}; call(G.rgb7_2960, undefined, t177892, uint32_t(3)); })}; call(f3_78611, undefined, t177891, uint32_t(1)); }), Value((less(get(P14_78610, NM(235), SITE(117383)), Value(7.0), 1) && (Jmod(e_78615, 3.0) == 0.0)))}; invoke(t177887, NM(245), SITE(117384), t177888, uint32_t(3)); }); });
}
} }
return undefined;
}
// dry4 99617
Value w13102(const Call& c) { (void)c;     Value e_79284 = c[0]; 
return Value(less(get(get(e_79284, NM(120), SITE(118449)), NM(103), SITE(118450)), Value(0.15), 0));
}
// function 101476
Value w13239(const Call& c) { (void)c;   const double k_79832 = num(c.fn->held_()[0]);  Value v_79833 = c[0]; 
return Value((num(v_79833) * k_79832));
}
// trolley 102945
Value w13314(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80302 = c[0]; Value d_80303 = c[1]; 
(void)({ const Value t181231 = self; ({ const Value t181232[] = {X_80302, d_80303}; invoke(t181231, NM(53), SITE(119452), t181232, uint32_t(2)); }); });
Value c2_80304 = listed({Value(156.0), Value(162.0), Value(164.0)});
{ double i_80305 = 0.0;
for (; (i_80305 < 6.0); (i_80305 = (i_80305 + 1.0))) {
(void)({ const Value t181234 = self; ({ const Value t181235[] = {add(X_80302, Value((i_80305 * 0.15))), Value((0.5 - (0.015 * i_80305))), d_80303, add(X_80302, Value((i_80305 * 0.17))), Value(0.95), d_80303, Value(0.015), c2_80304}; invoke(t181234, NM(576), SITE(119453), t181235, uint32_t(8)); }); });
} }
for (Walk t181236(listed({Value(0.5), Value(0.65), Value(0.8), Value(0.95)})); t181236.next();) { Value y_80306 = t181236.now();
{
(void)({ const Value t181237 = self; ({ const Value t181238[] = {X_80302, y_80306, d_80303, add(X_80302, Value(0.88)), y_80306, d_80303, Value(0.018), c2_80304}; invoke(t181237, NM(576), SITE(119454), t181238, uint32_t(8)); }); });
(void)({ const Value t181239 = self; ({ const Value t181240[] = {X_80302, y_80306, add(d_80303, Value(0.5)), add(X_80302, Value(0.88)), y_80306, add(d_80303, Value(0.5)), Value(0.018), ({ const Value t181241[] = {c2_80304, Value(0.8)}; call(G.dim6_3307, undefined, t181241, uint32_t(2)); })}; invoke(t181239, NM(576), SITE(119455), t181240, uint32_t(8)); }); });
}
}
(void)({ const Value t181242 = self; ({ const Value t181243[] = {X_80302, Value(0.22), d_80303, add(X_80302, Value(0.85)), Value(0.22), d_80303, Value(0.025), c2_80304}; invoke(t181242, NM(576), SITE(119456), t181243, uint32_t(8)); }); });
(void)({ const Value t181244 = self; ({ const Value t181245[] = {X_80302, Value(0.22), d_80303, add(X_80302, Value(0.1)), Value(0.5), d_80303, Value(0.025), c2_80304}; invoke(t181244, NM(576), SITE(119457), t181245, uint32_t(8)); }); });
(void)({ const Value t181246 = self; ({ const Value t181247[] = {Value((num(X_80302) - 0.22)), Value(1.0), d_80303, X_80302, Value(0.92), d_80303, Value(0.03), listed({Value(160.0), Value(62.0), Value(50.0)})}; invoke(t181246, NM(576), SITE(119458), t181247, uint32_t(8)); }); });
for (Walk t181248(listed({Value(0.05), Value(0.8)})); t181248.next();) { Value q2_80307 = t181248.now();
(void)({ const Value t181249 = self; ({ const Value t181250[] = {add(X_80302, q2_80307), Value(0.07), Value(0.07), d_80303, get(G.C2_3308, NM(750), SITE(119459))}; invoke(t181249, NM(231), SITE(119460), t181250, uint32_t(5)); }); });
}
return undefined;
}
// line8 103586
Value f13380(Value X_80809, Value Y_80810, double d_80811, double y02_80812, double y12_80813, double sag_80814, double w_80815, Value c2_80816, Value K_80778) { 
double m3_80817 = (num(add(X_80809, Y_80810)) / 2.0); double y_80818 = (((y02_80812 + y12_80813) / 2.0) - sag_80814);
(void)({ const Value t182265 = K_80778; ({ const Value t182266[] = {X_80809, Value(y02_80812), Value(d_80811), Value(m3_80817), Value(y_80818), Value(d_80811), Value(w_80815), c2_80816}; invoke(t182265, NM(576), SITE(119922), t182266, uint32_t(8)); }); });
(void)({ const Value t182267 = K_80778; ({ const Value t182268[] = {Value(m3_80817), Value(y_80818), Value(d_80811), Y_80810, Value(y12_80813), Value(d_80811), Value(w_80815), c2_80816}; invoke(t182267, NM(576), SITE(119923), t182268, uint32_t(8)); }); });
return undefined;
}
// up 104090
Value w13419(const Call& c) { (void)c;      
return TX(8749);
}
// sheet3 105485
Value w13484(const Call& c) { Globals& G = *now_; (void)c;      
Value k_81338 = ({ const Value t183887 = global(NM(5), SITE(120783)); ({ const Value t183888[] = {TX(18)}; invoke(t183887, NM(39), SITE(120784), t183888, uint32_t(1)); }); });
(void)({ const double t183890 = ({ const double t183889 = G.CELL13_3374; set(k_81338, NM(40), Value(t183889), SITE(120785)); t183889; }); set(k_81338, NM(27), Value(t183890), SITE(120786)); t183890; });
return ({ const Value t183891 = k_81338; ({ const Value t183892[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t183891, NM(41), SITE(120787), t183892, uint32_t(2)); }); });
}
// add10 105941
Value w13556(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value sheets2_81640 = c.fn->held_()[0]; const Value S03_81636 = c.fn->held_()[1]; const Value S110_81637 = c.fn->held_()[2]; const Value out10_81631 = c.fn->held_()[3];  Value q2_81710 = c[0]; Value a2_81711 = c[1]; Value b_81712 = c[2]; 
Value A3_81713 = ({ const Value t184547 = self; ({ const Value t184548[] = {q2_81710}; invoke(t184547, NM(1166), SITE(121318), t184548, uint32_t(1)); }); });
if (!truthy(({ const Value t184549 = sheets2_81640; ({ const Value t184550[] = {A3_81713}; invoke(t184549, NM(57), SITE(121319), t184550, uint32_t(1)); }); }))) {
{
(void)({ const Value t184551 = sheets2_81640; ({ const Value t184552[] = {A3_81713}; invoke(t184551, NM(232), SITE(121320), t184552, uint32_t(1)); }); });
({ const Value t184553 = A3_81713; const Value t184555 = get(t184553, NM(3137), SITE(121321)); const double t184556 = (num(t184555) + 1.0); set(t184553, NM(3137), Value(t184556), SITE(121322)); t184556; });
}
}
{ double k_81714 = std::floor((Jmax(num(a2_81711), num(S03_81636)) / G.CHUNK_3381));
for (; (({ double t184558 = k_81714; (t184558 * G.CHUNK_3381); }) < Jmin(num(b_81712), num(S110_81637))); (k_81714 = (k_81714 + 1.0))) {
(void)({ const Value t184559 = get(out10_81631, NM(440), SITE(121323)); ({ const Value t184560[] = {made(SHAPE(1974), {TX(2681), Value(true), A3_81713, Value(k_81714), Value((({ double t184561 = k_81714; (t184561 * G.CHUNK_3381); }) + 50.0)), ({ const Value t184562 = get(out10_81631, NM(74), SITE(121324)); ({ const Value t184563[] = {Value(function(w13557, "", 1, {}, 2))}; invoke(t184562, NM(52), SITE(121325), t184563, uint32_t(1)); }); })})}; invoke(t184559, NM(2), SITE(121326), t184560, uint32_t(1)); }); });
} }
return undefined;
}
// ARC 105968
Value w13561(const Call& c) { (void)c;     Value f3_81731 = c[0]; Value u_81732 = c[1]; Value t184577 = c[2]; if (t184577.undef()) t184577 = Value(0.0); Value d_81733 = t184577; 
double a2_81734 = (-8.3); Value b_81735 = add(get(f3_81731, NM(1678), SITE(121332)), Value(1.4)); double r_81736 = ((num(b_81735) - a2_81734) / 2.0); double t_81737 = (M_PI * num(u_81732));
return listed({Value(({ double t184578 = (num(add(Value(a2_81734), b_81735)) / 2.0); (t184578 - ((r_81736 - num(d_81733)) * std::cos(t_81737))); })), Value((3.2 + ((3.7 - num(d_81733)) * Jpow(Jmax(0.0, std::sin(t_81737)), 0.92))))});
}
// add10 106299
Value f13642(Value p_82189, Value q2_82190, double k2_82191) { 
return listed({({ Value t185317 = element(p_82189, 0.0); add(t185317, Value((num(element(q2_82190, 0.0)) * k2_82191))); }), ({ Value t185318 = element(p_82189, 1.0); add(t185318, Value((num(element(q2_82190, 1.0)) * k2_82191))); }), ({ Value t185319 = element(p_82189, 2.0); add(t185319, Value((num(element(q2_82190, 2.0)) * k2_82191))); })});
}
// function 106501
Value w13718(const Call& c) { (void)c;   const Value o_82496 = c.fn->held_()[0]; const Value x_82502 = c.fn->held_()[1];  Value f3_82504 = c[0]; 
return add(add(({ const Value t185662[] = {f3_82504}; call(o_82496, undefined, t185662, uint32_t(1)); }), x_82502), Value(0.06));
}
// pools 106513
Value w13723(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82522 = c[0]; Value h4_82523 = c[1]; Value Q2_82524 = c[2]; Value l_82525 = c[3]; const Value t185687 = c[4]; needObject(t185687); Value z_82526 = get(t185687, NM(108), SITE(121911)); Value a2_82527 = c[5]; Value b_82528 = c[6]; 
double G16_82529 = 90.0; const Value t185688 = k_82522; needObject(t185688); Value L3_82530 = get(t185688, NM(171), SITE(121912)); Value F6_82531 = get(t185688, NM(283), SITE(121913)); Value pt_82532 = get(t185688, NM(3138), SITE(121914)); Value x02_82533 = (less(get(Q2_82524, NM(84), SITE(121917)), Value(0.0), 0) ? a2_82527 : Value((num(({ Value t185689 = get(h4_82523, NM(95), SITE(121915)); add(t185689, get(h4_82523, NM(96), SITE(121916))); })) - num(b_82528)))); Value x12_82534 = (less(get(Q2_82524, NM(84), SITE(121920)), Value(0.0), 0) ? b_82528 : Value((num(({ Value t185690 = get(h4_82523, NM(95), SITE(121918)); add(t185690, get(h4_82523, NM(96), SITE(121919))); })) - num(a2_82527))));
{ double i_82535 = std::floor((num(x02_82533) / G16_82529));
for (; ({ double t185692 = i_82535; (t185692 <= std::ceil((num(x12_82534) / G16_82529))); }); (i_82535 = (i_82535 + 1.0))) {
{
if (less(({ const Value t185693[] = {get(Q2_82524, NM(106), SITE(121921)), Value(7660.0), Value(i_82535)}; call(G.hash_226, undefined, t185693, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_82536 = ((i_82535 + 0.5) * G16_82529); double wd_82537 = (16.0 + (12.0 * num(({ const Value t185694[] = {get(Q2_82524, NM(106), SITE(121922)), Value(7661.0), Value(i_82535)}; call(G.hash_226, undefined, t185694, uint32_t(3)); }))));
if ((((less(Value(X_82536), x02_82533, 0) || less(Value(X_82536), x12_82534, 3)) || less(Value((X_82536 - wd_82537)), ({ const Value t185695 = Q2_82524; ({ const Value t185696[] = {z_82526}; invoke(t185695, NM(95), SITE(121923), t185696, uint32_t(1)); }); }), 0)) || less(Value((X_82536 + wd_82537)), ({ const Value t185697 = Q2_82524; ({ const Value t185698[] = {z_82526}; invoke(t185697, NM(96), SITE(121924), t185698, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_82538 = ({ Value t185699 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t185699, Jmod(std::fabs(i_82535), 3.0)); }); Value s2_82539 = ({ const Value t185700 = Q2_82524; ({ const Value t185701[] = {Value(X_82536)}; invoke(t185700, NM(77), SITE(121925), t185701, uint32_t(1)); }); }); Value f3_82540 = ({ const Value t185702[] = {s2_82539}; call(F6_82531, undefined, t185702, uint32_t(1)); }); Value o_82541 = ({ const Value t185703 = self; ({ const Value t185704[] = {get(Q2_82524, NM(84), SITE(121926)), f3_82540, z_82526}; invoke(t185703, NM(394), SITE(121927), t185704, uint32_t(3)); }); }); Value c2_82543 = f13724(Value(0.0), 0.0, (-0.22), pt_82532, f3_82540, o_82541);
{ double e_82549 = 0.0;
for (; (e_82549 < 18.0); (e_82549 = (e_82549 + 1.0))) {
{
double p_82550 = ((e_82549 / 18.0) * 6.2832); double q2_82551 = (((e_82549 + 1.0) / 18.0) * 6.2832);
(void)({ const Value t185706 = L3_82530; ({ const Value t185707[] = {c2_82543, f13724(Value(p_82550), wd_82537, (-0.22), pt_82532, f3_82540, o_82541), f13724(Value(q2_82551), wd_82537, (-0.22), pt_82532, f3_82540, o_82541), c2_82543, ({ const Value t185708[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_82538, Value(0.42)}; call(G.mixc9_3383, undefined, t185708, uint32_t(3)); }), Value(2.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ const Value t185709[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_82538, Value(0.3)}; call(G.mixc9_3383, undefined, t185709, uint32_t(3)); })}; invoke(t185706, NM(1626), SITE(121928), t185707, uint32_t(11)); }); });
(void)({ const Value t185710 = L3_82530; ({ const Value t185711[] = {f13724(Value(p_82550), wd_82537, (-0.2), pt_82532, f3_82540, o_82541), f13724(Value(q2_82551), wd_82537, (-0.2), pt_82532, f3_82540, o_82541), f13724(Value(q2_82551), (wd_82537 + 0.8), (-0.1), pt_82532, f3_82540, o_82541), f13724(Value(p_82550), (wd_82537 + 0.8), (-0.1), pt_82532, f3_82540, o_82541), ({ const Value t185712[] = {col_82538, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; call(G.mixc9_3383, undefined, t185712, uint32_t(3)); }), Value(2.0)}; invoke(t185710, NM(1626), SITE(121929), t185711, uint32_t(6)); }); });
}
} }
if (truthy(get(self, NM(857), SITE(121930)))) {
for (Walk t185713(listed({Value(0.0), Value(1.57)})); t185713.next();) { Value e_82552 = t185713.now();
(void)({ const Value t185714 = self; ({ const Value t185715[] = {f13724(e_82552, wd_82537, 0.0, pt_82532, f3_82540, o_82541), f13724(add(e_82552, Value(3.1416)), wd_82537, 0.0, pt_82532, f3_82540, o_82541), f13724(add(e_82552, Value(3.1416)), (wd_82537 * 0.8), 9.0, pt_82532, f3_82540, o_82541), f13724(e_82552, (wd_82537 * 0.8), 9.0, pt_82532, f3_82540, o_82541), col_82538, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t185714, NM(836), SITE(121931), t185715, uint32_t(9)); }); });
}
}
}
} }
return undefined;
}
// pack 106812
Value w13763(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_82757 = get(self, NM(74), SITE(122284)); const Value t186060 = self; needObject(t186060); Value SW_82758 = get(t186060, NM(3148), SITE(122285)); Value SH3_82759 = get(t186060, NM(3149), SITE(122286));
double k_82760 = 1.0;
for (Walk t186061(l_82757); t186061.next();) { Value d_82761 = t186061.now();
(void)({ const Value t186063 = d_82761; Value t186062 = get(t186063, NM(2314), SITE(122287)); if (t186062.none()) { t186062 = Value(Jmin(12.0, (640.0 / Jmax(14.0, (num(get(d_82761, NM(108), SITE(122289))) - 26.0))))); set(t186063, NM(2314), t186062, SITE(122288)); } t186062; });
}
{ double n3_82762 = 0.0;
for (; (n3_82762 < 40.0); (n3_82762 = (n3_82762 + 1.0))) {
{
for (Walk t186065(l_82757); t186065.next();) { Value d_82767 = t186065.now();
{
(void)({ const double t186071 = Jmax(0.35, ({ double t186070 = ({ Value t186066 = get(d_82767, NM(2314), SITE(122290)); (num(t186066) * k_82760); }); Jmin(t186070, (1000.0 / ({ double t186069 = ({ Value t186067 = element(get(d_82767, NM(82), SITE(122291)), 2.0); (num(t186067) - num(element(get(d_82767, NM(82), SITE(122292)), 0.0))); }); Jmax(t186069, ({ Value t186068 = element(get(d_82767, NM(82), SITE(122293)), 3.0); (num(t186068) - num(element(get(d_82767, NM(82), SITE(122294)), 1.0))); })); }))); })); set(d_82767, NM(554), Value(t186071), SITE(122295)); t186071; });
(void)({ const double t186074 = Jmax(4.0, std::ceil(({ double t186073 = ({ Value t186072 = element(get(d_82767, NM(82), SITE(122296)), 2.0); (num(t186072) - num(element(get(d_82767, NM(82), SITE(122297)), 0.0))); }); (t186073 * num(get(d_82767, NM(554), SITE(122298)))); }))); set(d_82767, NM(770), Value(t186074), SITE(122299)); t186074; });
(void)({ const double t186077 = Jmax(4.0, std::ceil(({ double t186076 = ({ Value t186075 = element(get(d_82767, NM(82), SITE(122300)), 3.0); (num(t186075) - num(element(get(d_82767, NM(82), SITE(122301)), 1.0))); }); (t186076 * num(get(d_82767, NM(554), SITE(122302)))); }))); set(d_82767, NM(200), Value(t186077), SITE(122303)); t186077; });
}
}
(void)({ const Value t186078 = l_82757; ({ const Value t186079[] = {Value(function(w13764, "", 2, {}, 2))}; invoke(t186078, NM(67), SITE(122304), t186079, uint32_t(1)); }); });
Value x_82763 = Value(G.PAD3_3385); double y_82764 = G.PAD3_3385; double row7_82765 = 0.0; bool ok2_82766 = true;
for (Walk t186080(l_82757); t186080.next();) { Value d_82770 = t186080.now();
{
if (less(({ Value t186082 = ({ Value t186081 = x_82763; add(t186081, get(d_82770, NM(770), SITE(122305))); }); add(t186082, Value(G.PAD3_3385)); }), SW_82758, 1)) {
{
(void)(x_82763 = Value(G.PAD3_3385));
(void)(y_82764 = ({ double t186084 = y_82764; (t186084 + ({ double t186083 = row7_82765; (t186083 + G.PAD3_3385); })); }));
(void)(row7_82765 = 0.0);
}
}
if (less(({ Value t186086 = ({ double t186085 = y_82764; add(Value(t186085), get(d_82770, NM(200), SITE(122306))); }); add(t186086, Value(G.PAD3_3385)); }), SH3_82759, 1)) {
{
(void)(ok2_82766 = false);
break;
}
}
(void)({ const Value t186087 = x_82763; set(d_82770, NM(7), t186087, SITE(122307)); t186087; });
(void)({ const double t186088 = y_82764; set(d_82770, NM(8), Value(t186088), SITE(122308)); t186088; });
(void)(x_82763 = ({ Value t186090 = x_82763; add(t186090, ({ Value t186089 = get(d_82770, NM(770), SITE(122309)); add(t186089, Value(G.PAD3_3385)); })); }));
(void)(row7_82765 = ({ double t186091 = row7_82765; Jmax(t186091, num(get(d_82770, NM(200), SITE(122310)))); }));
}
}
if (ok2_82766) {
{
(void)({ const double t186094 = Jmin(num(SH3_82759), (std::ceil((({ double t186093 = ({ double t186092 = y_82764; (t186092 + row7_82765); }); (t186093 + G.PAD3_3385); }) / 64.0)) * 64.0)); set(self, NM(3149), Value(t186094), SITE(122311)); t186094; });
return undefined;
}
}
(void)(k_82760 = (k_82760 * 0.93));
}
} }
return undefined;
}
// ROW5 109341
Value w13908(const Call& c) { (void)c;     Value i_83315 = c[0]; 
return Value((2.63 - (num(i_83315) * 0.275)));
}
// function 110991
Value w14055(const Call& c) { (void)c;   const Value p_83919 = c.fn->held_()[0];  Value q2_83924 = c[0]; 
return Value((std::fabs(({ Value t188441 = get(q2_83924, NM(77), SITE(124325)); (num(t188441) - num(get(p_83919, NM(77), SITE(124326)))); })) < 45.0));
}
// function 111491
Value w14150(const Call& c) { (void)c;     Value i_84510 = c[0]; 
return Value(((equal(get(i_84510, NM(56), SITE(125257)), TX(47)) || equal(get(i_84510, NM(56), SITE(125258)), TX(316))) || equal(get(i_84510, NM(56), SITE(125259)), TX(48))));
}
// function 111665
Value w14175(const Call& c) { (void)c;   const Value i_84525 = c.fn->held_()[0];  Value t_84617 = c[0]; 
return Value((((equal(get(t_84617, NM(56), SITE(125854)), TX(52)) && !truthy(get(t_84617, NM(94), SITE(125855)))) && ({ Value t189983 = get(i_84525, NM(83), SITE(125856)); less(t189983, add(get(t_84617, NM(77), SITE(125857)), Value(70.0)), 1); })) && ({ Value t189984 = get(i_84525, NM(83), SITE(125858)); less(t189984, Value((num(get(t_84617, NM(75), SITE(125859))) - 120.0)), 0); })));
}
// at14 111792
Value w14181(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double n3_84662 = num(c.fn->held_()[0]); const Value i_84659 = c.fn->held_()[1]; const Value c2_84661 = c.fn->held_()[2]; const Value out10_84660 = c.fn->held_()[3]; const bool wet7_84664 = truthy(c.fn->held_()[4]);  Value e_84669 = c[0]; 
double u_84670 = (num(e_84669) / n3_84662); double X_84671 = ({ Value t190056 = get(i_84659, NM(83), SITE(125986)); (num(t190056) - ({ Value t190055 = get(i_84659, NM(84), SITE(125987)); (num(t190055) * num(({ const Value t190054[] = {get(c2_84661, NM(222), SITE(125988)), get(c2_84661, NM(223), SITE(125989)), Value(u_84670)}; call(G.mix3_223, undefined, t190054, uint32_t(3)); }))); })); }); Value p_84672 = ({ const Value t190057 = self; ({ const Value t190058[] = {Value(X_84671), out10_84660}; invoke(t190057, NM(173), SITE(125990), t190058, uint32_t(2)); }); }); Value edge5_84673 = (less(get(i_84659, NM(84), SITE(125993)), Value(0.0), 0) ? get(p_84672, NM(1665), SITE(125991)) : get(p_84672, NM(1666), SITE(125992))); double lat2_84674 = ({ Value t190060 = get(i_84659, NM(84), SITE(125994)); (num(t190060) * ({ double t190059 = std::fabs(num(get(i_84659, NM(394), SITE(125995)))); Jmax(t190059, num(add(edge5_84673, Value(12.0)))); })); }); Value o_84675 = ({ const Value t190061[] = {p_84672, Value(lat2_84674)}; call(G.bow2_3193, undefined, t190061, uint32_t(2)); }); Value h4_84676 = (wet7_84664 ? Value(1000000000.0) : ({ const Value t190062 = self; ({ const Value t190063[] = {p_84672, get(i_84659, NM(84), SITE(125996)), Value(std::fabs(lat2_84674)), Value(X_84671)}; invoke(t190062, NM(1166), SITE(125997), t190063, uint32_t(4)); }); }));
return made(SHAPE(2034), {({ Value t190064 = get(p_84672, NM(7), SITE(125998)); add(t190064, Value((num(get(p_84672, NM(128), SITE(125999))) * num(o_84675)))); }), ({ Value t190065 = get(p_84672, NM(108), SITE(126000)); add(t190065, Value((num(get(p_84672, NM(115), SITE(126001))) * num(o_84675)))); }), Value(u_84670), Value(Jmax((-40.0), Jmin(0.0, ({ double t190067 = ({ double t190066 = (num(h4_84676) - 0.6); (t190066 - num(get(i_84659, NM(188), SITE(126002)))); }); (t190067 - num(get(c2_84661, NM(224), SITE(126003)))); }))))});
}
// stand6 113871
Value w14306(const Call& c) { (void)c;     Value h4_85409 = c[0]; Value low9_85410 = c[1]; 
Value y02_85411 = element(get(h4_85409, NM(404), SITE(127489)), 0.0); Value F6_85412 = ({ Value t191628 = get(h4_85409, NM(404), SITE(127490)); element(t191628, ({ double t191627 = (num(lengthOf(get(h4_85409, NM(404), SITE(127491)), SITE(127492))) - 1.0); Jmin(t191627, Jmax(0.0, Jround((num(get(h4_85409, NM(188), SITE(127493))) * 20.0)))); })); });
Value b_85414 = get(h4_85409, NM(533), SITE(127494)); Value a2_85415 = Value(0.3);
{ double i_85420 = 0.0;
for (; (i_85420 < 9.0); (i_85420 = (i_85420 + 1.0))) {
{
(void)(a2_85415 = ({ double t191632 = ({ double t191630 = Jmin(Jmax(0.15, f14307(0.37, b_85414, h4_85409, y02_85411)), 0.34); double t191631 = f14307(0.13, b_85414, h4_85409, y02_85411); Jmax(Jmax(t191630, t191631), ((0.15 * num(low9_85410)) + 0.02)); }); add(Value(t191632), get(h4_85409, NM(635), SITE(127495))); }));
(void)(b_85414 = Value(({ Value t191634 = get(h4_85409, NM(533), SITE(127496)); Jmin(num(t191634), (({ double t191633 = ((num(add(a2_85415, y02_85411)) - num(F6_85412)) / num(low9_85410)); (t191633 - num(get(h4_85409, NM(188), SITE(127497)))); }) - 0.05)); })));
}
} }
return listed({({ Value t191635 = get(h4_85409, NM(108), SITE(127498)); add(t191635, b_85414); }), add(y02_85411, a2_85415)});
}
// nose 115625
Value w14445(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85808 = c[0]; 
(void)({ const Value t193420 = P14_85808; ({ const Value t193421[] = {({ const Value t193422[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx_3628, undefined, t193422, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t193420, NM(181), SITE(127999), t193421, uint32_t(2)); }); });
(void)({ const Value t193423 = P14_85808; ({ const Value t193424[] = {({ const Value t193425[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx_3628, undefined, t193425, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(1446), Value(0.35)}), listed({Value(1.0), TX(1446), Value(0.35)})})}; invoke(t193423, NM(236), SITE(128000), t193424, uint32_t(4)); }); });
for (Walk t193426(listed({listed({TX(160), Value(88.0)}), listed({TX(1857), Value(64.0)})})); t193426.next();) { const Value t193427 = listOf(t193426.now()); Value k_85811 = element(t193427, 0.0); Value x_85812 = element(t193427, 1.0);
{
(void)({ const Value t193428 = P14_85808; ({ const Value t193429[] = {({ const Value t193430[] = {x_85812, Value(280.0), Value(11.6)}; call(G.ov_3629, undefined, t193430, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t193428, NM(96), SITE(128001), t193429, uint32_t(2)); }); });
(void)({ const Value t193431 = P14_85808; ({ const Value t193432[] = {({ const Value t193433[] = {x_85812, Value(280.0), Value(9.0)}; call(G.ov_3629, undefined, t193433, uint32_t(3)); }), (equal(k_85811, TX(160)) ? TX(45) : TX(1426))}; invoke(t193431, NM(96), SITE(128002), t193432, uint32_t(2)); }); });
(void)({ const Value t193434 = P14_85808; ({ const Value t193435[] = {({ const Value t193436[] = {x_85812, Value(280.0), Value(9.0)}; call(G.ov_3629, undefined, t193436, uint32_t(3)); }), Value(271.0), Value(289.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193434, NM(1806), SITE(128003), t193435, uint32_t(4)); }); });
}
}
(void)({ const Value t193437 = P14_85808; ({ const Value t193438[] = {({ const Value t193439[] = {Value(188.0), Value(108.0), Value(268.0), Value(98.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan2_3630, undefined, t193439, uint32_t(7)); }), TX(1416), Value(0.35)}; invoke(t193437, NM(181), SITE(128004), t193438, uint32_t(3)); }); });
(void)({ Value t193440 = listed({Value(196.0), Value(102.0), Value(262.0), Value(96.0), Value(10.0), Value(0.0), Value(1.6)}); f4585(P14_85808, t193440, TX(12), made(SHAPE(2053), {Value(226.0), Value(58.0), Value(1.1)})); });
(void)({ const Value t193441 = P14_85808; ({ const Value t193442[] = {TX(8943), Value(3.0), TX(1424), Value(1.0)}; invoke(t193441, NM(183), SITE(128005), t193442, uint32_t(4)); }); });
Value m3_85809 = ({ const Value t193443[] = {listed({Value((-96.0)), Value(62.0), Value(6.0)}), listed({Value(96.0), Value(62.0), Value(6.0)}), listed({Value(101.0), Value(110.0), Value(12.0)}), listed({Value(92.0), Value(142.0), Value(12.0)}), listed({Value(66.0), Value(150.0), Value(8.0)}), listed({Value(60.0), Value(192.0), Value(12.0)}), listed({Value((-60.0)), Value(192.0), Value(12.0)}), listed({Value((-66.0)), Value(150.0), Value(8.0)}), listed({Value((-92.0)), Value(142.0), Value(12.0)}), listed({Value((-101.0)), Value(110.0), Value(12.0)})}; call(G.pp_3627, undefined, t193443, uint32_t(10)); });
(void)({ const Value t193444 = P14_85808; ({ const Value t193445[] = {m3_85809}; invoke(t193444, NM(181), SITE(128006), t193445, uint32_t(1)); }); });
(void)({ const Value t193446 = P14_85808; ({ const Value t193447[] = {m3_85809, Value(62.0), Value(192.0), listed({listed({Value(0.0), G.SH_3636, Value(0.5)}), listed({Value(0.35), G.SH_3636, Value(0.0)}), listed({Value(0.75), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t193446, NM(236), SITE(128007), t193447, uint32_t(4)); }); });
(void)({ const Value t193448 = P14_85808; ({ const Value t193449[] = {m3_85809, Value(0.7), TX(2505), Value(0.7)}; invoke(t193448, NM(183), SITE(128008), t193449, uint32_t(4)); }); });
(void)({ const Value t193450 = P14_85808; ({ const Value t193451[] = {TX(8944), Value(0.5), TX(2505), Value(0.6)}; invoke(t193450, NM(1805), SITE(128009), t193451, uint32_t(4)); }); });
Value g_85810 = ({ const Value t193452[] = {Value((-42.0)), Value(88.0), Value(42.0), Value(146.0), Value(4.0)}; call(G.bx_3628, undefined, t193452, uint32_t(5)); });
(void)({ const Value t193453[] = {P14_85808, g_85810, Value(88.0), Value(146.0)}; call(G.hole2_3653, undefined, t193453, uint32_t(4)); });
(void)({ const Value t193454[] = {P14_85808, Value(90.0), Value(144.0), Value(9.0), Value(40.0), Value(40.0), TX(2532), Value(0.7), Value(1.6)}; call(G.slats_3652, undefined, t193454, uint32_t(9)); });
(void)({ const Value t193455 = P14_85808; ({ const Value t193456[] = {g_85810, Value(1.6), listed({Value(20.0), Value(21.0), Value(22.0)}), Value(1.0)}; invoke(t193455, NM(183), SITE(128010), t193456, uint32_t(4)); }); });
(void)f4564(P14_85808, TX(180), Value(68.0), 114.0, 10.0, TX(2510), undefined);
(void)({ const Value t193457 = P14_85808; ({ const Value t193458[] = {TX(1857), ({ const Value t193459[] = {Value(58.0), Value(129.0), Value(78.0), Value(136.0), Value(2.0)}; call(G.bx_3628, undefined, t193459, uint32_t(5)); })}; invoke(t193457, NM(257), SITE(128011), t193458, uint32_t(2)); }); });
(void)({ const Value t193460 = P14_85808; ({ const Value t193461[] = {({ const Value t193462[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx_3628, undefined, t193462, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t193460, NM(181), SITE(128012), t193461, uint32_t(2)); }); });
(void)({ const Value t193463 = P14_85808; ({ const Value t193464[] = {({ const Value t193465[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx_3628, undefined, t193465, uint32_t(5)); }), Value(54.0), Value(80.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.8), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.24)})})}; invoke(t193463, NM(236), SITE(128013), t193464, uint32_t(4)); }); });
(void)({ const Value t193466 = P14_85808; ({ const Value t193467[] = {Value(0.0), Value(67.0), Value(30.5), Value(14.0)}; invoke(t193466, NM(573), SITE(128014), t193467, uint32_t(4)); }); });
(void)({ const Value t193468 = P14_85808; ({ const Value t193469[] = {TX(8945), Value(2.0), TX(2510), Value(1.0)}; invoke(t193468, NM(1805), SITE(128015), t193469, uint32_t(4)); }); });
(void)({ const Value t193470 = P14_85808; ({ const Value t193471[] = {({ const Value t193472[] = {Value(110.0), Value(172.0), Value(8.0), Value(9.0)}; call(G.ov_3629, undefined, t193472, uint32_t(4)); }), TX(2510)}; invoke(t193470, NM(96), SITE(128016), t193471, uint32_t(2)); }); });
return undefined;
}
// back 116540
Value w14516(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85946 = c[0]; 
Value l_85947 = ({ const Value t194253[] = {Value((-104.0)), Value(94.0), Value(104.0), Value(196.0), Value(2.0)}; call(G.bx_3628, undefined, t194253, uint32_t(5)); });
(void)f4588(P14_85946, 104.0, 198.0, 312.0, made(SHAPE(2057), {listed({Value(40.0)}), Value(3.0), Value(24.0)}));
(void)({ const Value t194254 = P14_85946; ({ const Value t194255[] = {l_85947, listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t194254, NM(181), SITE(128229), t194255, uint32_t(2)); }); });
(void)({ const Value t194256 = P14_85946; ({ const Value t194257[] = {l_85947, Value(94.0), Value(196.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.5), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.18)})})}; invoke(t194256, NM(236), SITE(128230), t194257, uint32_t(4)); }); });
{ double x_85948 = 8.0;
for (; (x_85948 < 104.0); (void)(x_85948 = (x_85948 + 12.0))) {
(void)({ const Value t194259 = P14_85946; ({ const Value t194260[] = {glue({TX(1643), Value(x_85948), TX(8983), Value(x_85948), TX(8984)}), Value(0.8), TX(1424), Value(0.22)}; invoke(t194259, NM(1805), SITE(128231), t194260, uint32_t(4)); }); });
} }
(void)({ const Value t194261 = P14_85946; ({ const Value t194262[] = {l_85947, Value(0.9), TX(1424), Value(0.7)}; invoke(t194261, NM(183), SITE(128232), t194262, uint32_t(4)); }); });
(void)({ const Value t194263 = P14_85946; ({ const Value t194264[] = {({ const Value t194265[] = {Value(76.0), Value(82.0), Value(86.0), Value(180.0), Value(2.0)}; call(G.bx_3628, undefined, t194265, uint32_t(5)); }), TX(2510)}; invoke(t194263, NM(96), SITE(128233), t194264, uint32_t(2)); }); });
(void)({ const Value t194266 = P14_85946; ({ const Value t194267[] = {TX(8985), Value(3.0), TX(2549), Value(0.9)}; invoke(t194266, NM(1805), SITE(128234), t194267, uint32_t(4)); }); });
(void)f4602(P14_85946, 92.0, made(SHAPE(1127), {Value(104.0)}));
(void)({ const Value t194268[] = {P14_85946, Value(100.0), Value(312.0)}; call(G.tops_3707, undefined, t194268, uint32_t(3)); });
(void)({ const Value t194269 = P14_85946; ({ const Value t194270[] = {({ const Value t194271[] = {listed({Value(60.0), Value(184.0), Value(1.0)}), listed({Value(74.0), Value(184.0), Value(1.0)}), listed({Value(67.0), Value(194.0), Value(1.0)})}; call(G.pp_3627, undefined, t194271, uint32_t(3)); }), listed({Value(200.0), Value(60.0), Value(40.0)})}; invoke(t194269, NM(96), SITE(128235), t194270, uint32_t(2)); }); });
return undefined;
}
// first 117900
Value w14614(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86231 = c[0]; Value back5_86232 = c[1]; 
Value r_86233 = ({ const Value t195916[] = {listed({Value((-64.0)), Value(186.0), Value(3.0)}), listed({Value(64.0), Value(186.0), Value(3.0)}), listed({Value(62.0), Value(204.0), Value(8.0)}), listed({Value(40.0), Value(211.0), Value(14.0)}), listed({Value((-40.0)), Value(211.0), Value(14.0)}), listed({Value((-62.0)), Value(204.0), Value(8.0)})}; call(G.pp_3627, undefined, t195916, uint32_t(6)); });
(void)({ const Value t195917 = P14_86231; ({ const Value t195918[] = {({ const Value t195919[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.0), Value(190.0)}), listed({Value((-59.0)), Value(190.0)})}; call(G.pp_3627, undefined, t195919, uint32_t(4)); }), (truthy(back5_86232) ? listed({Value(26.0), Value(28.0), Value(30.0)}) : listed({Value(30.0), Value(33.0), Value(35.0)})), Value(0.96)}; invoke(t195917, NM(181), SITE(128780), t195918, uint32_t(3)); }); });
if (truthy(back5_86232)) {
{
(void)({ const Value t195920 = P14_86231; ({ const Value t195921[] = {({ const Value t195922[] = {Value((-54.0)), Value(96.0), Value(54.0), Value(140.0), Value(6.0)}; call(G.bx_3628, undefined, t195922, uint32_t(5)); }), listed({Value(92.0), Value(44.0), Value(40.0)})}; invoke(t195920, NM(181), SITE(128781), t195921, uint32_t(2)); }); });
(void)({ const Value t195923 = P14_86231; ({ const Value t195924[] = {({ const Value t195925[] = {Value((-54.0)), Value(96.0), Value(54.0), Value(140.0), Value(6.0)}; call(G.bx_3628, undefined, t195925, uint32_t(5)); }), Value(96.0), Value(140.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t195923, NM(236), SITE(128782), t195924, uint32_t(4)); }); });
(void)({ const Value t195926[] = {P14_86231, listed({listed({Value((-26.0)), Value(160.0), Value(0.0)}), listed({Value(24.0), Value(156.0), Value(1.0)})})}; call(G.crowd2_3741, undefined, t195926, uint32_t(2)); });
(void)({ const Value t195927 = P14_86231; ({ const Value t195928[] = {({ const Value t195929[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.6), Value(128.0)}), listed({Value((-59.6)), Value(128.0)})}; call(G.pp_3627, undefined, t195929, uint32_t(4)); }), TX(2562)}; invoke(t195927, NM(181), SITE(128783), t195928, uint32_t(2)); }); });
(void)({ const Value t195930 = P14_86231; ({ const Value t195931[] = {({ const Value t195932[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.6), Value(128.0)}), listed({Value((-59.6)), Value(128.0)})}; call(G.pp_3627, undefined, t195932, uint32_t(4)); }), Value(96.0), Value(128.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t195930, NM(236), SITE(128784), t195931, uint32_t(4)); }); });
{ double x_86234 = 0.0;
for (; (x_86234 < 60.0); (void)(x_86234 = (x_86234 + 12.0))) {
(void)({ const Value t195934 = P14_86231; ({ const Value t195935[] = {glue({TX(1643), Value(x_86234), TX(9095), Value(x_86234), TX(9096)}), Value(0.6), TX(1424), Value(0.4)}; invoke(t195934, NM(1805), SITE(128785), t195935, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t195936 = P14_86231; ({ const Value t195937[] = {({ const Value t195938[] = {Value(57.0), Value(92.0), Value(61.0), Value(190.0), Value(1.4)}; call(G.bx_3628, undefined, t195938, uint32_t(5)); }), TX(1423)}; invoke(t195936, NM(96), SITE(128786), t195937, uint32_t(2)); }); });
(void)({ const Value t195939 = P14_86231; ({ const Value t195940[] = {TX(9097), Value(0.9), TX(1424), Value(0.45)}; invoke(t195939, NM(1805), SITE(128787), t195940, uint32_t(4)); }); });
(void)({ const Value t195941 = P14_86231; ({ const Value t195942[] = {r_86233, TX(1446)}; invoke(t195941, NM(181), SITE(128788), t195942, uint32_t(2)); }); });
(void)({ const Value t195943 = P14_86231; ({ const Value t195944[] = {r_86233, Value(186.0), Value(211.0), listed({listed({Value(0.0), G.SH_3636, Value(0.4)}), listed({Value(0.5), G.SH_3636, Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t195943, NM(236), SITE(128789), t195944, uint32_t(4)); }); });
(void)({ const Value t195945 = P14_86231; ({ const Value t195946[] = {r_86233, Value(0.6), TX(2505), Value(0.7)}; invoke(t195945, NM(183), SITE(128790), t195946, uint32_t(4)); }); });
{ double x_86235 = 0.0;
for (; (x_86235 < 62.0); (void)(x_86235 = (x_86235 + 9.0))) {
(void)({ const Value t195948 = P14_86231; ({ const Value t195949[] = {glue({TX(1643), Value(x_86235), TX(9098), Value((x_86235 + 4.5)), TX(9099), Value((((x_86235 + 9.0) > 63.0) ? 63.0 : (x_86235 + 9.0))), TX(9100)}), Value(1.2), TX(2562), Value(1.0)}; invoke(t195948, NM(1805), SITE(128791), t195949, uint32_t(4)); }); });
} }
(void)({ const Value t195950 = P14_86231; ({ const Value t195951[] = {({ const Value t195952[] = {Value((-63.0)), Value(186.0), Value(63.0), Value(190.0), Value(1.0)}; call(G.bx_3628, undefined, t195952, uint32_t(5)); }), TX(2562)}; invoke(t195950, NM(181), SITE(128792), t195951, uint32_t(2)); }); });
(void)({ const Value t195953 = P14_86231; ({ const Value t195954[] = {({ const Value t195955[] = {Value((-17.0)), Value(193.0), Value(17.0), Value(204.0), Value(2.0)}; call(G.bx_3628, undefined, t195955, uint32_t(5)); }), listed({Value(206.0), Value(196.0), Value(120.0)})}; invoke(t195953, NM(181), SITE(128793), t195954, uint32_t(2)); }); });
(void)({ const Value t195956 = P14_86231; ({ const Value t195957[] = {({ const Value t195958[] = {Value((-14.0)), Value(197.0), Value(14.0), Value(200.0), Value(1.0)}; call(G.bx_3628, undefined, t195958, uint32_t(5)); }), listed({Value(60.0), Value(60.0), Value(56.0)}), Value(0.7)}; invoke(t195956, NM(181), SITE(128794), t195957, uint32_t(3)); }); });
if (!truthy(back5_86232)) {
(void)({ const Value t195959[] = {P14_86231, Value(24.0), Value(12.0)}; call(G.tyre_3729, undefined, t195959, uint32_t(3)); });
}
return undefined;
}
// front 118285
Value w14641(const Call& c) { (void)c;     Value P14_86298 = c[0]; 
(void)f4617(P14_86298, 1.0);
return undefined;
}
// rear 119680
Value w14737(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86600 = c[0]; 
Value B12_86601 = ({ const Value t198571[] = {G.S46_3772, TX(9517)}; call(G.hull4_3759, undefined, t198571, uint32_t(2)); });
(void)({ const Value t198572 = P14_86600; ({ const Value t198573[] = {Value(79.8), Value(36.4), Value(29.5)}; invoke(t198572, NM(539), SITE(129656), t198573, uint32_t(3)); }); });
(void)({ const Value t198574 = P14_86600; ({ const Value t198575[] = {({ const Value t198576[] = {TX(9518)}; call(G.m_3758, undefined, t198576, uint32_t(1)); }), TX(1424)}; invoke(t198574, NM(181), SITE(129657), t198575, uint32_t(2)); }); });
(void)({ const Value t198577 = P14_86600; ({ const Value t198578[] = {B12_86601}; invoke(t198577, NM(181), SITE(129658), t198578, uint32_t(1)); }); });
(void)({ const Value t198579[] = {P14_86600, B12_86601, Value(190.4), Value(125.2), Value(24.0), Value(66.0)}; call(G.round10_3762, undefined, t198579, uint32_t(6)); });
(void)({ const Value t198580[] = {P14_86600, B12_86601, Value(112.0), Value(126.0), TX(1355), Value(0.16)}; call(G.band3_3763, undefined, t198580, uint32_t(6)); });
Value K_86602 = ({ const Value t198581[] = {TX(9519)}; call(G.m_3758, undefined, t198581, uint32_t(1)); });
(void)({ const Value t198582 = P14_86600; ({ const Value t198583[] = {K_86602, TX(1424)}; invoke(t198582, NM(181), SITE(129659), t198583, uint32_t(2)); }); });
(void)({ const Value t198584 = P14_86600; ({ const Value t198585[] = {({ const Value t198586[] = {TX(9520)}; call(G.m_3758, undefined, t198586, uint32_t(1)); }), Value(93.0), Value(120.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(1410)}), listed({Value(1.0), listed({Value(18.0), Value(22.0), Value(25.0)})})})}; invoke(t198584, NM(236), SITE(129660), t198585, uint32_t(4)); }); });
(void)({ const Value t198587 = P14_86600; ({ const Value t198588[] = {({ const Value t198589[] = {TX(9521)}; call(G.s_3757, undefined, t198589, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t198587, NM(1805), SITE(129661), t198588, uint32_t(4)); }); });
{ double i_86607 = 0.0;
for (; (i_86607 < 9.0); (i_86607 = (i_86607 + 1.0))) {
{
double f3_86608 = (i_86607 / 9.0); double x_86609 = ((50.6 - (f3_86608 * 9.6)) - ((f3_86608 * f3_86608) * 1.2)); double y_86610 = (95.4 + (f3_86608 * 22.0));
(void)({ const Value t198591 = P14_86600; ({ const Value t198592[] = {({ const Value t198593[] = {glue({Value(x_86609), TX(1), Value(y_86610), TX(9206), Value((x_86609 + 4.6)), TX(1), Value((y_86610 + 0.4)), TX(9206), Value((x_86609 + 3.9)), TX(1), Value((y_86610 + 1.7)), TX(9206), Value((x_86609 - 0.6)), TX(1), Value((y_86610 + 1.4)), TX(9207)})}; call(G.s_3757, undefined, t198593, uint32_t(1)); }), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t198591, NM(96), SITE(129662), t198592, uint32_t(2)); }); });
}
} }
(void)({ const Value t198594 = P14_86600; ({ const Value t198595[] = {({ const Value t198596[] = {TX(9522)}; call(G.m_3758, undefined, t198596, uint32_t(1)); }), TX(1424)}; invoke(t198594, NM(181), SITE(129663), t198595, uint32_t(2)); }); });
(void)({ const Value t198597 = P14_86600; ({ const Value t198598[] = {TX(1421), ({ const Value t198599[] = {TX(9523)}; call(G.m_3758, undefined, t198599, uint32_t(1)); }), listed({Value(96.0), Value(20.0), Value(22.0)})}; invoke(t198597, NM(257), SITE(129664), t198598, uint32_t(3)); }); });
(void)({ const Value t198600 = P14_86600; ({ const Value t198601[] = {({ const Value t198602[] = {TX(9524)}; call(G.s_3757, undefined, t198602, uint32_t(1)); }), Value(80.0), Value(94.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.5), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t198600, NM(1806), SITE(129665), t198601, uint32_t(4)); }); });
(void)({ const Value t198603 = P14_86600; ({ const Value t198604[] = {({ const Value t198605[] = {TX(9525)}; call(G.m_3758, undefined, t198605, uint32_t(1)); }), Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.55), TX(1416), Value(0.0)}), listed({Value(0.8), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.42)})})}; invoke(t198603, NM(236), SITE(129666), t198604, uint32_t(4)); }); });
(void)({ const Value t198606 = P14_86600; ({ const Value t198607[] = {({ const Value t198608[] = {TX(9526)}; call(G.s_3757, undefined, t198608, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t198606, NM(1805), SITE(129667), t198607, uint32_t(4)); }); });
Value G16_86603 = ({ const Value t198609[] = {TX(9527)}; call(G.m_3758, undefined, t198609, uint32_t(1)); });
(void)({ const Value t198610 = P14_86600; ({ const Value t198611[] = {G16_86603, TX(1424)}; invoke(t198610, NM(181), SITE(129668), t198611, uint32_t(2)); }); });
{ double x_86611 = 1.3;
for (; (x_86611 < 40.0); (void)(x_86611 = (x_86611 + 2.6))) {
(void)({ const Value t198613 = P14_86600; ({ const Value t198614[] = {glue({TX(1643), ({ const Value t198615[] = {Value(x_86611)}; call(G.n2_3755, undefined, t198615, uint32_t(1)); }), TX(9528), ({ const Value t198616[] = {Value((x_86611 - 0.7))}; call(G.n2_3755, undefined, t198616, uint32_t(1)); }), TX(8859)}), Value(0.4), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}; invoke(t198613, NM(1805), SITE(129669), t198614, uint32_t(4)); }); });
} }
(void)({ const Value t198617 = P14_86600; ({ const Value t198618[] = {({ const Value t198619[] = {TX(9529)}; call(G.s_3757, undefined, t198619, uint32_t(1)); }), Value(0.4), TX(1355), Value(0.5)}; invoke(t198617, NM(183), SITE(129670), t198618, uint32_t(4)); }); });
(void)({ const Value t198620 = P14_86600; ({ const Value t198621[] = {({ const Value t198622[] = {TX(9530)}; call(G.s_3757, undefined, t198622, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t198620, NM(183), SITE(129671), t198621, uint32_t(4)); }); });
Value L3_86604 = TX(9531);
(void)({ const Value t198623 = P14_86600; ({ const Value t198624[] = {({ const Value t198625[] = {L3_86604}; call(G.s_3757, undefined, t198625, uint32_t(1)); }), listed({Value(34.0), Value(14.0), Value(17.0)})}; invoke(t198623, NM(96), SITE(129672), t198624, uint32_t(2)); }); });
(void)({ const Value t198626 = P14_86600; ({ const Value t198627[] = {({ const Value t198628[] = {L3_86604}; call(G.s_3757, undefined, t198628, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(70.0), Value(72.0)}), Value(0.4)})})}; invoke(t198626, NM(1806), SITE(129673), t198627, uint32_t(4)); }); });
(void)({ const Value t198629 = P14_86600; ({ const Value t198630[] = {({ const Value t198631[] = {L3_86604}; call(G.s_3757, undefined, t198631, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.85)}; invoke(t198629, NM(1805), SITE(129674), t198630, uint32_t(4)); }); });
(void)({ const Value t198632 = P14_86600; ({ const Value t198633[] = {TX(160), ({ const Value t198634[] = {TX(9532)}; call(G.s_3757, undefined, t198634, uint32_t(1)); }), listed({Value(120.0), Value(16.0), Value(20.0)})}; invoke(t198632, NM(257), SITE(129675), t198633, uint32_t(3)); }); });
for (Walk t198635(listed({Value(60.4), Value(73.4)})); t198635.next();) { Value x_86612 = t198635.now();
{
(void)({ const Value t198636 = P14_86600; ({ const Value t198637[] = {({ const Value t198638[] = {glue({Value((num(x_86612) - 5.0)), TX(9533), add(x_86612, Value(4.6)), TX(9533), add(x_86612, Value(5.6)), TX(9534), add(x_86612, Value(4.0)), TX(9535), Value((num(x_86612) - 4.0)), TX(9536), Value((num(x_86612) - 5.4)), TX(9537)})}; call(G.s_3757, undefined, t198638, uint32_t(1)); }), listed({Value(84.0), Value(12.0), Value(16.0)})}; invoke(t198636, NM(96), SITE(129676), t198637, uint32_t(2)); }); });
(void)({ const Value t198639 = P14_86600; ({ const Value t198640[] = {TX(4892), ({ const Value t198641[] = {glue({Value((num(x_86612) - 3.6)), TX(9538), add(x_86612, Value(3.4)), TX(9538), add(x_86612, Value(4.0)), TX(9539), add(x_86612, Value(2.8)), TX(9540), Value((num(x_86612) - 2.8)), TX(9541), Value((num(x_86612) - 3.8)), TX(9542)})}; call(G.s_3757, undefined, t198641, uint32_t(1)); }), listed({Value(196.0), Value(36.0), Value(34.0)})}; invoke(t198639, NM(257), SITE(129677), t198640, uint32_t(3)); }); });
(void)({ const Value t198642 = P14_86600; ({ const Value t198643[] = {({ const Value t198644[] = {glue({Value((num(x_86612) - 1.9)), TX(9543), add(x_86612, Value(1.8)), TX(9543), add(x_86612, Value(1.8)), TX(9544), Value((num(x_86612) - 1.8)), TX(9545)})}; call(G.s_3757, undefined, t198644, uint32_t(1)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t198642, NM(96), SITE(129678), t198643, uint32_t(2)); }); });
}
}
(void)({ const Value t198645 = P14_86600; ({ const Value t198646[] = {TX(1857), ({ const Value t198647[] = {TX(9546)}; call(G.s_3757, undefined, t198647, uint32_t(1)); }), listed({Value(196.0), Value(190.0), Value(184.0)})}; invoke(t198645, NM(257), SITE(129679), t198646, uint32_t(3)); }); });
(void)({ const Value t198648 = P14_86600; ({ const Value t198649[] = {TX(2524), ({ const Value t198650[] = {TX(9547)}; call(G.s_3757, undefined, t198650, uint32_t(1)); }), listed({Value(150.0), Value(150.0), Value(152.0)})}; invoke(t198648, NM(257), SITE(129680), t198649, uint32_t(3)); }); });
Value D9_86605 = ({ const Value t198651[] = {TX(9548)}; call(G.m_3758, undefined, t198651, uint32_t(1)); });
(void)({ const Value t198652 = P14_86600; ({ const Value t198653[] = {D9_86605, TX(1424)}; invoke(t198652, NM(181), SITE(129681), t198653, uint32_t(2)); }); });
(void)({ const Value t198654 = P14_86600; ({ const Value t198655[] = {D9_86605, Value(41.0), Value(67.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)}), Value(0.9)}), listed({Value(0.5), TX(1424), Value(0.2)}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.5)})})}; invoke(t198654, NM(236), SITE(129682), t198655, uint32_t(4)); }); });
(void)({ const Value t198656 = P14_86600; ({ const Value t198657[] = {({ const Value t198658[] = {TX(9549)}; call(G.s_3757, undefined, t198658, uint32_t(1)); }), Value(0.6), TX(1423), Value(0.8)}; invoke(t198656, NM(183), SITE(129683), t198657, uint32_t(4)); }); });
(void)({ const Value t198659 = P14_86600; ({ const Value t198660[] = {({ const Value t198661[] = {TX(9550)}; call(G.s_3757, undefined, t198661, uint32_t(1)); }), Value(0.45), TX(1355), Value(0.4)}; invoke(t198659, NM(1805), SITE(129684), t198660, uint32_t(4)); }); });
(void)({ const Value t198662 = P14_86600; ({ const Value t198663[] = {({ const Value t198664[] = {TX(9551)}; call(G.s_3757, undefined, t198664, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t198662, NM(96), SITE(129685), t198663, uint32_t(2)); }); });
{ double y_86613 = 45.0;
for (; (y_86613 < 65.0); (void)(y_86613 = (y_86613 + 2.1))) {
(void)({ const Value t198666 = P14_86600; ({ const Value t198667[] = {glue({TX(1643), ({ const Value t198668[] = {Value((42.6 + ((y_86613 - 43.0) * 0.14)))}; call(G.n2_3755, undefined, t198668, uint32_t(1)); }), TX(1), ({ const Value t198669[] = {Value(y_86613)}; call(G.n2_3755, undefined, t198669, uint32_t(1)); }), TX(9242), ({ const Value t198670[] = {Value((80.0 + ((y_86613 - 45.0) * 0.36)))}; call(G.n2_3755, undefined, t198670, uint32_t(1)); })}), Value(0.28), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.55)}; invoke(t198666, NM(1805), SITE(129686), t198667, uint32_t(4)); }); });
} }
{ double x_86614 = 46.0;
for (; (x_86614 < 85.0); (void)(x_86614 = (x_86614 + 2.6))) {
(void)({ const Value t198672 = P14_86600; ({ const Value t198673[] = {glue({TX(1643), ({ const Value t198674[] = {Value(x_86614)}; call(G.n2_3755, undefined, t198674, uint32_t(1)); }), TX(9552), ({ const Value t198675[] = {Value((x_86614 + 1.6))}; call(G.n2_3755, undefined, t198675, uint32_t(1)); }), TX(9553)}), Value(0.22), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.4)}; invoke(t198672, NM(1805), SITE(129687), t198673, uint32_t(4)); }); });
} }
for (Walk t198676(listed({listed({Value(61.4), Value(45.0), Value(88.4)}), listed({Value(53.8), Value(43.8), Value(87.0)}), listed({Value(46.6), Value(42.8), Value(82.4)})})); t198676.next();) { const Value t198677 = listOf(t198676.now()); Value y_86615 = element(t198677, 0.0); Value a2_86616 = element(t198677, 1.0); Value b_86617 = element(t198677, 2.0);
{
(void)({ const Value t198678 = P14_86600; ({ const Value t198679[] = {({ const Value t198680[] = {glue({a2_86616, TX(1), y_86615, TX(9206), b_86617, TX(1), add(y_86615, Value(0.5)), TX(9206), Value((num(b_86617) - 0.6)), TX(1), Value((num(y_86615) - 1.7)), TX(9206), Value((num(a2_86616) - 0.3)), TX(1), Value((num(y_86615) - 1.9)), TX(9207)})}; call(G.s_3757, undefined, t198680, uint32_t(1)); }), Value((num(y_86615) - 2.0)), add(y_86615, Value(0.5)), listed({listed({Value(0.0), TX(1424)}), listed({Value(0.5), listed({Value(48.0), Value(53.0), Value(57.0)})}), listed({Value(0.8), listed({Value(170.0), Value(178.0), Value(183.0)})}), listed({Value(1.0), TX(1423)})})}; invoke(t198678, NM(1806), SITE(129688), t198679, uint32_t(4)); }); });
}
}
(void)({ const Value t198681 = P14_86600; ({ const Value t198682[] = {({ const Value t198683[] = {TX(9554)}; call(G.m_3758, undefined, t198683, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t198681, NM(181), SITE(129689), t198682, uint32_t(2)); }); });
(void)({ const Value t198684 = P14_86600; ({ const Value t198685[] = {({ const Value t198686[] = {TX(9554)}; call(G.m_3758, undefined, t198686, uint32_t(1)); }), Value(45.0), Value(64.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.8), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(110.0), Value(118.0), Value(123.0)}), Value(0.5)})})}; invoke(t198684, NM(236), SITE(129690), t198685, uint32_t(4)); }); });
(void)({ const Value t198687 = P14_86600; ({ const Value t198688[] = {({ const Value t198689[] = {TX(9555)}; call(G.s_3757, undefined, t198689, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(104.0), Value(109.0)}), Value(0.7)}; invoke(t198687, NM(1805), SITE(129691), t198688, uint32_t(4)); }); });
(void)({ const Value t198690 = P14_86600; ({ const Value t198691[] = {Value(0.0), Value(54.4), Value(52.0), Value(11.0)}; invoke(t198690, NM(573), SITE(129692), t198691, uint32_t(4)); }); });
(void)({ const Value t198692 = P14_86600; ({ const Value t198693[] = {({ const Value t198694[] = {TX(9556)}; call(G.m_3758, undefined, t198694, uint32_t(1)); }), Value(16.0), Value(42.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1416), Value(0.12)}), listed({Value(0.85), TX(1355), Value(0.14)}), listed({Value(1.0), TX(1355), Value(0.38)})})}; invoke(t198692, NM(236), SITE(129693), t198693, uint32_t(4)); }); });
(void)({ const Value t198695 = P14_86600; ({ const Value t198696[] = {({ const Value t198697[] = {TX(9557)}; call(G.s_3757, undefined, t198697, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.7)}; invoke(t198695, NM(1805), SITE(129694), t198696, uint32_t(4)); }); });
(void)({ const Value t198698 = P14_86600; ({ const Value t198699[] = {({ const Value t198700[] = {TX(9558)}; call(G.s_3757, undefined, t198700, uint32_t(1)); }), listed({Value(120.0), Value(20.0), Value(22.0)})}; invoke(t198698, NM(96), SITE(129695), t198699, uint32_t(2)); }); });
for (Walk t198701(listed({Value((-1.0)), Value(1.0)})); t198701.next();) { Value k_86618 = t198701.now();
{
(void)({ const Value t198702 = P14_86600; ({ const Value t198703[] = {({ const Value t198704[] = {Value((num(k_86618) * 62.0)), Value(32.6), Value(10.6), Value(6.6)}; call(G.ring3_3760, undefined, t198704, uint32_t(4)); }), TX(1416), Value(0.8)}; invoke(t198702, NM(181), SITE(129696), t198703, uint32_t(3)); }); });
(void)({ const Value t198705 = P14_86600; ({ const Value t198706[] = {({ const Value t198707[] = {Value((num(k_86618) * 62.0)), Value(32.6), Value(9.9), Value(6.0)}; call(G.ring3_3760, undefined, t198707, uint32_t(4)); }), TX(1424)}; invoke(t198705, NM(181), SITE(129697), t198706, uint32_t(2)); }); });
(void)({ const Value t198708 = P14_86600; ({ const Value t198709[] = {({ const Value t198710[] = {Value((num(k_86618) * 62.0)), Value(32.6), Value(9.3), Value(5.4)}; call(G.ring3_3760, undefined, t198710, uint32_t(4)); }), Value(1.3), TX(1423), Value(1.0)}; invoke(t198708, NM(183), SITE(129698), t198709, uint32_t(4)); }); });
(void)({ const Value t198711 = P14_86600; ({ const Value t198712[] = {({ const Value t198713[] = {Value((num(k_86618) * 62.0)), Value(32.8), Value(9.6), Value(5.7)}; call(G.ring3_3760, undefined, t198713, uint32_t(4)); }), Value(0.35), TX(1575), Value(0.7)}; invoke(t198711, NM(183), SITE(129699), t198712, uint32_t(4)); }); });
(void)({ const Value t198714 = P14_86600; ({ const Value t198715[] = {({ const Value t198716[] = {Value((num(k_86618) * 62.0)), Value(32.6), Value(8.3), Value(4.5)}; call(G.ring3_3760, undefined, t198716, uint32_t(4)); }), Value(28.0), Value(37.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(58.0)})}), listed({Value(0.5), listed({Value(14.0), Value(15.0), Value(16.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t198714, NM(236), SITE(129700), t198715, uint32_t(4)); }); });
}
}
Value U2_86606 = ({ const Value t198717[] = {TX(9559)}; call(G.m_3758, undefined, t198717, uint32_t(1)); });
(void)({ const Value t198718 = P14_86600; ({ const Value t198719[] = {U2_86606, listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t198718, NM(181), SITE(129701), t198719, uint32_t(2)); }); });
(void)({ const Value t198720 = P14_86600; ({ const Value t198721[] = {U2_86606, Value(13.0), Value(29.0), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t198720, NM(236), SITE(129702), t198721, uint32_t(4)); }); });
(void)({ const Value t198722 = P14_86600; ({ const Value t198723[] = {({ const Value t198724[] = {TX(9560)}; call(G.s_3757, undefined, t198724, uint32_t(1)); }), Value(0.7), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t198722, NM(183), SITE(129703), t198723, uint32_t(4)); }); });
(void)({ const Value t198725 = P14_86600; ({ const Value t198726[] = {({ const Value t198727[] = {TX(9561)}; call(G.s_3757, undefined, t198727, uint32_t(1)); }), Value(0.45), TX(1424), Value(0.9)}; invoke(t198725, NM(183), SITE(129704), t198726, uint32_t(4)); }); });
for (Walk t198728(listed({Value(15.0), Value(34.0)})); t198728.next();) { Value x_86619 = t198728.now();
{
(void)({ const Value t198729 = P14_86600; ({ const Value t198730[] = {({ const Value t198731[] = {glue({Value((num(x_86619) - 0.9)), TX(9562), add(x_86619, Value(0.9)), TX(9562), add(x_86619, Value(1.1)), TX(9563), Value((num(x_86619) - 1.1)), TX(9564)})}; call(G.s_3757, undefined, t198731, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t198729, NM(96), SITE(129705), t198730, uint32_t(2)); }); });
(void)({ const Value t198732 = P14_86600; ({ const Value t198733[] = {glue({TX(1643), add(x_86619, Value(1.0)), TX(9565)}), Value(0.4), TX(1424), Value(0.9)}; invoke(t198732, NM(1805), SITE(129706), t198733, uint32_t(4)); }); });
}
}
for (Walk t198734(listed({listed({Value(33.0), Value(36.0)}), listed({Value(82.0), Value(36.0)})})); t198734.next();) { const Value t198735 = listOf(t198734.now()); Value x_86620 = element(t198735, 0.0); Value y_86621 = element(t198735, 1.0);
(void)({ const Value t198736 = P14_86600; ({ const Value t198737[] = {({ const Value t198738[] = {x_86620, y_86621, Value(0.9)}; call(G.ring3_3760, undefined, t198738, uint32_t(3)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t198736, NM(1805), SITE(129707), t198737, uint32_t(4)); }); });
}
return undefined;
}
// front 120007
Value w14747(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86698 = c[0]; 
(void)({ const Value t199293 = P14_86698; ({ const Value t199294[] = {({ const Value t199295[] = {TX(9669)}; call(G.s_3757, undefined, t199295, uint32_t(1)); }), TX(1416)}; invoke(t199293, NM(96), SITE(129899), t199294, uint32_t(2)); }); });
(void)({ const Value t199296 = P14_86698; ({ const Value t199297[] = {({ const Value t199298[] = {TX(9670)}; call(G.m_3758, undefined, t199298, uint32_t(1)); }), TX(1416)}; invoke(t199296, NM(181), SITE(129900), t199297, uint32_t(2)); }); });
Value B12_86699 = ({ const Value t199299[] = {G.S72_3768, TX(9671)}; call(G.hull4_3759, undefined, t199299, uint32_t(2)); });
(void)({ const Value t199300 = P14_86698; ({ const Value t199301[] = {Value(75.6), Value(32.0), Value(23.5)}; invoke(t199300, NM(539), SITE(129901), t199301, uint32_t(3)); }); });
(void)({ const Value t199302 = P14_86698; ({ const Value t199303[] = {({ const Value t199304[] = {TX(9672)}; call(G.m_3758, undefined, t199304, uint32_t(1)); }), TX(1424)}; invoke(t199302, NM(181), SITE(129902), t199303, uint32_t(2)); }); });
(void)({ const Value t199305 = P14_86698; ({ const Value t199306[] = {B12_86699}; invoke(t199305, NM(181), SITE(129903), t199306, uint32_t(1)); }); });
(void)({ const Value t199307[] = {P14_86698, B12_86699, Value(181.0), Value(127.8), Value(22.0), Value(58.0)}; call(G.round10_3762, undefined, t199307, uint32_t(6)); });
(void)({ const Value t199308 = P14_86698; ({ const Value t199309[] = {({ const Value t199310[] = {TX(9673)}; call(G.m_3758, undefined, t199310, uint32_t(1)); }), TX(1424)}; invoke(t199308, NM(181), SITE(129904), t199309, uint32_t(2)); }); });
(void)({ const Value t199311 = P14_86698; ({ const Value t199312[] = {({ const Value t199313[] = {TX(9674)}; call(G.m_3758, undefined, t199313, uint32_t(1)); }), Value(89.0), Value(123.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t199311, NM(236), SITE(129905), t199312, uint32_t(4)); }); });
(void)({ const Value t199314 = P14_86698; ({ const Value t199315[] = {({ const Value t199316[] = {TX(9675)}; call(G.s_3757, undefined, t199316, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t199314, NM(1805), SITE(129906), t199315, uint32_t(4)); }); });
(void)({ const Value t199317 = P14_86698; ({ const Value t199318[] = {({ const Value t199319[] = {Value(0.0), Value(116.6), Value(15.0), Value(4.6), Value(1.6)}; call(G.box5_3761, undefined, t199319, uint32_t(5)); }), TX(1424), Value(0.55)}; invoke(t199317, NM(181), SITE(129907), t199318, uint32_t(3)); }); });
(void)({ const Value t199320 = P14_86698; ({ const Value t199321[] = {({ const Value t199322[] = {TX(9676)}; call(G.s_3757, undefined, t199322, uint32_t(1)); }), Value(0.6), TX(1424), Value(0.85)}; invoke(t199320, NM(183), SITE(129908), t199321, uint32_t(4)); }); });
(void)({ const Value t199323 = P14_86698; ({ const Value t199324[] = {({ const Value t199325[] = {TX(9677)}; call(G.s_3757, undefined, t199325, uint32_t(1)); }), Value(0.6), TX(1424), Value(0.85)}; invoke(t199323, NM(183), SITE(129909), t199324, uint32_t(4)); }); });
Value K_86700 = ({ const Value t199326[] = {TX(9678)}; call(G.m_3758, undefined, t199326, uint32_t(1)); });
(void)({ const Value t199327 = P14_86698; ({ const Value t199328[] = {K_86700, Value(62.0), Value(91.0), listed({listed({Value(0.0), TX(1416), Value(0.14)}), listed({Value(0.35), TX(1355), Value(0.04)}), listed({Value(1.0), TX(1355), Value(0.46)})})}; invoke(t199327, NM(236), SITE(129910), t199328, uint32_t(4)); }); });
(void)({ const Value t199329 = P14_86698; ({ const Value t199330[] = {({ const Value t199331[] = {TX(9679)}; call(G.s_3757, undefined, t199331, uint32_t(1)); }), Value(67.0), Value(90.0), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(0.5), TX(1416), Value(0.07)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t199329, NM(1806), SITE(129911), t199330, uint32_t(4)); }); });
(void)({ const Value t199332 = P14_86698; ({ const Value t199333[] = {({ const Value t199334[] = {TX(9680)}; call(G.s_3757, undefined, t199334, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.8)}; invoke(t199332, NM(1805), SITE(129912), t199333, uint32_t(4)); }); });
(void)({ const Value t199335 = P14_86698; ({ const Value t199336[] = {TX(9681), Value(0.5), TX(2505), Value(0.85)}; invoke(t199335, NM(183), SITE(129913), t199336, uint32_t(4)); }); });
(void)({ const Value t199337 = P14_86698; ({ const Value t199338[] = {({ const Value t199339[] = {TX(9682)}; call(G.s_3757, undefined, t199339, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.52)})})}; invoke(t199337, NM(1806), SITE(129914), t199338, uint32_t(4)); }); });
Value L3_86701 = ({ const Value t199340[] = {TX(9683)}; call(G.s_3757, undefined, t199340, uint32_t(1)); });
(void)({ const Value t199341 = P14_86698; ({ const Value t199342[] = {L3_86701, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t199341, NM(96), SITE(129915), t199342, uint32_t(2)); }); });
(void)({ const Value t199343 = P14_86698; ({ const Value t199344[] = {L3_86701, Value(52.0), Value(68.0), listed({listed({Value(0.0), listed({Value(116.0), Value(126.0), Value(133.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(116.0), Value(126.0), Value(133.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(140.0), Value(150.0), Value(157.0)}), Value(0.5)})})}; invoke(t199343, NM(1806), SITE(129916), t199344, uint32_t(4)); }); });
(void)({ const Value t199345 = P14_86698; ({ const Value t199346[] = {L3_86701, Value(0.8), TX(1424), Value(0.95)}; invoke(t199345, NM(1805), SITE(129917), t199346, uint32_t(4)); }); });
{ double x_86705 = 38.0;
for (; (x_86705 < 64.0); (void)(x_86705 = (x_86705 + 2.2))) {
(void)({ const Value t199348 = P14_86698; ({ const Value t199349[] = {glue({TX(1643), Value(x_86705), TX(9684), Value((x_86705 + 0.3)), TX(9685)}), Value(0.3), listed({Value(160.0), Value(168.0), Value(173.0)}), Value(0.5)}; invoke(t199348, NM(1805), SITE(129918), t199349, uint32_t(4)); }); });
} }
(void)({ const Value t199350 = P14_86698; ({ const Value t199351[] = {({ const Value t199352[] = {Value(43.0), Value(58.8), Value(7.0)}; call(G.ring3_3760, undefined, t199352, uint32_t(3)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t199350, NM(96), SITE(129919), t199351, uint32_t(2)); }); });
(void)({ const Value t199353 = P14_86698; ({ const Value t199354[] = {({ const Value t199355[] = {Value(43.0), Value(58.8), Value(6.9)}; call(G.ring3_3760, undefined, t199355, uint32_t(3)); }), Value(0.4), TX(1423), Value(0.6)}; invoke(t199353, NM(1805), SITE(129920), t199354, uint32_t(4)); }); });
(void)({ const Value t199356 = P14_86698; ({ const Value t199357[] = {TX(8816), ({ const Value t199358[] = {Value(43.0), Value(58.8), Value(3.0)}; call(G.ring3_3760, undefined, t199358, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(164.0)})}; invoke(t199356, NM(257), SITE(129921), t199357, uint32_t(3)); }); });
{ double x_86706 = 38.0;
for (; (x_86706 < 49.0); (void)(x_86706 = (x_86706 + 1.6))) {
{
double h4_86707 = std::sqrt((46.0 - Jpow((x_86706 - 43.0), 2.0)));
(void)({ const Value t199360 = P14_86698; ({ const Value t199361[] = {glue({TX(1643), Value(x_86706), TX(1), Value((58.8 - h4_86707)), TX(9582), Value((58.8 + h4_86707))}), Value(0.2), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.5)}; invoke(t199360, NM(1805), SITE(129922), t199361, uint32_t(4)); }); });
}
} }
(void)({ const Value t199362 = P14_86698; ({ const Value t199363[] = {({ const Value t199364[] = {Value(56.6), Value(59.0), Value(5.0)}; call(G.ring3_3760, undefined, t199364, uint32_t(3)); }), TX(1424)}; invoke(t199362, NM(96), SITE(129923), t199363, uint32_t(2)); }); });
(void)({ const Value t199365 = P14_86698; ({ const Value t199366[] = {TX(180), ({ const Value t199367[] = {Value(56.6), Value(59.0), Value(3.9)}; call(G.ring3_3760, undefined, t199367, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(139.0)})}; invoke(t199365, NM(257), SITE(129924), t199366, uint32_t(3)); }); });
(void)({ const Value t199368 = P14_86698; ({ const Value t199369[] = {({ const Value t199370[] = {Value(56.6), Value(59.0), Value(4.7)}; call(G.ring3_3760, undefined, t199370, uint32_t(3)); }), Value(0.5), TX(1423), Value(0.7)}; invoke(t199368, NM(1805), SITE(129925), t199369, uint32_t(4)); }); });
(void)({ const Value t199371 = P14_86698; ({ const Value t199372[] = {({ const Value t199373[] = {Value(65.4), Value(58.6), Value(3.4)}; call(G.ring3_3760, undefined, t199373, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t199371, NM(96), SITE(129926), t199372, uint32_t(2)); }); });
(void)({ const Value t199374 = P14_86698; ({ const Value t199375[] = {({ const Value t199376[] = {Value(65.4), Value(58.6), Value(3.3)}; call(G.ring3_3760, undefined, t199376, uint32_t(3)); }), Value(0.4), TX(1423), Value(0.6)}; invoke(t199374, NM(1805), SITE(129927), t199375, uint32_t(4)); }); });
(void)({ const Value t199377 = P14_86698; ({ const Value t199378[] = {TX(180), ({ const Value t199379[] = {Value(65.4), Value(58.6), Value(1.8)}; call(G.ring3_3760, undefined, t199379, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(164.0)})}; invoke(t199377, NM(257), SITE(129928), t199378, uint32_t(3)); }); });
(void)({ const Value t199380 = P14_86698; ({ const Value t199381[] = {({ const Value t199382[] = {TX(9686)}; call(G.s_3757, undefined, t199382, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.65)}; invoke(t199380, NM(1805), SITE(129929), t199381, uint32_t(4)); }); });
(void)({ const Value t199383[] = {P14_86698, B12_86699, Value(40.0), Value(51.0), TX(1355), Value(0.42)}; call(G.band3_3763, undefined, t199383, uint32_t(6)); });
Value U2_86702 = ({ const Value t199384[] = {TX(9687)}; call(G.s_3757, undefined, t199384, uint32_t(1)); });
(void)({ const Value t199385 = P14_86698; ({ const Value t199386[] = {U2_86702, TX(1424)}; invoke(t199385, NM(96), SITE(129930), t199386, uint32_t(2)); }); });
(void)({ const Value t199387 = P14_86698; ({ const Value t199388[] = {U2_86702, Value(25.0), Value(45.0), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.7)}), listed({Value(0.5), TX(1424), Value(0.0)})})}; invoke(t199387, NM(1806), SITE(129931), t199388, uint32_t(4)); }); });
(void)({ const Value t199389 = P14_86698; ({ const Value t199390[] = {U2_86702, Value(0.4), TX(2505), Value(0.7)}; invoke(t199389, NM(1805), SITE(129932), t199390, uint32_t(4)); }); });
(void)({ const Value t199391 = P14_86698; ({ const Value t199392[] = {({ const Value t199393[] = {TX(9688)}; call(G.s_3757, undefined, t199393, uint32_t(1)); }), listed({Value(186.0), Value(192.0), Value(196.0)})}; invoke(t199391, NM(96), SITE(129933), t199392, uint32_t(2)); }); });
(void)({ const Value t199394 = P14_86698; ({ const Value t199395[] = {TX(1857), ({ const Value t199396[] = {TX(9689)}; call(G.s_3757, undefined, t199396, uint32_t(1)); })}; invoke(t199394, NM(257), SITE(129934), t199395, uint32_t(2)); }); });
{ double i_86708 = 0.0;
for (; (i_86708 < 5.0); (i_86708 = (i_86708 + 1.0))) {
(void)({ const Value t199398 = P14_86698; ({ const Value t199399[] = {glue({TX(1643), Value((62.4 + (i_86708 * 1.5))), TX(9690)}), Value(0.2), TX(1424), Value(0.3)}; invoke(t199398, NM(1805), SITE(129935), t199399, uint32_t(4)); }); });
} }
(void)({ const Value t199400 = P14_86698; ({ const Value t199401[] = {({ const Value t199402[] = {TX(9688)}; call(G.s_3757, undefined, t199402, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t199400, NM(1805), SITE(129936), t199401, uint32_t(4)); }); });
Value M7_86703 = ({ const Value t199403[] = {TX(9691)}; call(G.m_3758, undefined, t199403, uint32_t(1)); });
(void)({ const Value t199404 = P14_86698; ({ const Value t199405[] = {M7_86703, TX(1424)}; invoke(t199404, NM(181), SITE(129937), t199405, uint32_t(2)); }); });
(void)({ const Value t199406 = P14_86698; ({ const Value t199407[] = {({ const Value t199408[] = {TX(9692)}; call(G.s_3757, undefined, t199408, uint32_t(1)); })}; invoke(t199406, NM(96), SITE(129938), t199407, uint32_t(1)); }); });
(void)({ const Value t199409 = P14_86698; ({ const Value t199410[] = {({ const Value t199411[] = {TX(9692)}; call(G.s_3757, undefined, t199411, uint32_t(1)); }), Value(26.0), Value(38.0), listed({listed({Value(0.0), TX(1416), Value(0.45)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t199409, NM(1806), SITE(129939), t199410, uint32_t(4)); }); });
(void)({ const Value t199412 = P14_86698; ({ const Value t199413[] = {({ const Value t199414[] = {TX(9693)}; call(G.m_3758, undefined, t199414, uint32_t(1)); }), Value(27.0), Value(37.0), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)})}), listed({Value(1.0), listed({Value(24.0), Value(27.0), Value(30.0)})})})}; invoke(t199412, NM(236), SITE(129940), t199413, uint32_t(4)); }); });
{ double y_86709 = 28.2;
for (; (y_86709 < 36.4); (void)(y_86709 = (y_86709 + 1.3))) {
(void)({ const Value t199416 = P14_86698; ({ const Value t199417[] = {glue({TX(9694), Value(y_86709), TX(9695)}), Value(0.25), TX(1424), Value(0.7)}; invoke(t199416, NM(183), SITE(129941), t199417, uint32_t(4)); }); });
} }
(void)({ const Value t199418 = P14_86698; ({ const Value t199419[] = {M7_86703, Value(0.4), TX(2505), Value(0.8)}; invoke(t199418, NM(183), SITE(129942), t199419, uint32_t(4)); }); });
(void)({ const Value t199420[] = {P14_86698, B12_86699, Value(19.0), Value(25.0), TX(1355), Value(0.34)}; call(G.band3_3763, undefined, t199420, uint32_t(6)); });
(void)({ const Value t199421 = P14_86698; ({ const Value t199422[] = {Value(0.0), Value(40.4), Value(33.0), Value(16.5)}; invoke(t199421, NM(573), SITE(129943), t199422, uint32_t(4)); }); });
Value E2_86704 = ({ const Value t199423[] = {TX(9696)}; call(G.m_3758, undefined, t199423, uint32_t(1)); });
(void)({ const Value t199424 = P14_86698; ({ const Value t199425[] = {E2_86704, listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t199424, NM(181), SITE(129944), t199425, uint32_t(2)); }); });
(void)({ const Value t199426 = P14_86698; ({ const Value t199427[] = {E2_86704, Value(14.0), Value(26.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t199426, NM(236), SITE(129945), t199427, uint32_t(4)); }); });
(void)({ const Value t199428 = P14_86698; ({ const Value t199429[] = {({ const Value t199430[] = {TX(9697)}; call(G.s_3757, undefined, t199430, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.7)}; invoke(t199428, NM(183), SITE(129946), t199429, uint32_t(4)); }); });
return undefined;
}
// front 121813
Value w14830(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87261 = c[0]; 
(void)({ const Value t202933 = P14_87261; ({ const Value t202934[] = {({ const Value t202935[] = {Value((-58.0)), Value(14.0), Value(116.0), Value(14.0)}; call(G.box6_3787, undefined, t202935, uint32_t(4)); }), TX(1424)}; invoke(t202933, NM(181), SITE(131154), t202934, uint32_t(2)); }); });
(void)({ const Value t202936 = P14_87261; ({ const Value t202937[] = {Value(70.4), Value(28.9), Value(19.0)}; invoke(t202936, NM(539), SITE(131155), t202937, uint32_t(3)); }); });
(void)({ const Value t202938 = P14_87261; ({ const Value t202939[] = {({ const Value t202940[] = {G.E56f_3816}; call(G.half2_3782, undefined, t202940, uint32_t(1)); }), TX(1446)}; invoke(t202938, NM(181), SITE(131156), t202939, uint32_t(2)); }); });
(void)({ const Value t202941[] = {P14_87261, ({ const Value t202942[] = {TX(10292)}; call(G.half2_3782, undefined, t202942, uint32_t(1)); }), ({ const Value t202943[] = {TX(10293)}; call(G.half2_3782, undefined, t202943, uint32_t(1)); }), Value(80.0), Value(110.0)}; call(G.pane5_3791, undefined, t202941, uint32_t(5)); });
(void)({ const Value t202944 = P14_87261; ({ const Value t202945[] = {({ const Value t202946[] = {TX(10294)}; call(G.shut_3784, undefined, t202946, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.75)}; invoke(t202944, NM(96), SITE(131157), t202945, uint32_t(3)); }); });
(void)({ const Value t202947 = P14_87261; ({ const Value t202948[] = {({ const Value t202949[] = {Value((-11.4)), Value(102.0), Value(23.0), Value(6.4), Value(2.4)}; call(G.box6_3787, undefined, t202949, uint32_t(5)); }), TX(1424), Value(0.85)}; invoke(t202947, NM(181), SITE(131158), t202948, uint32_t(3)); }); });
Value b_87262 = ({ const Value t202950[] = {TX(10295)}; call(G.half2_3782, undefined, t202950, uint32_t(1)); });
(void)({ const Value t202951 = P14_87261; ({ const Value t202952[] = {b_87262}; invoke(t202951, NM(181), SITE(131159), t202952, uint32_t(1)); }); });
(void)({ const Value t202953 = P14_87261; ({ const Value t202954[] = {b_87262, Value(17.0), Value(82.0), listed({listed({Value(0.0), TX(1766), Value(0.85)}), listed({Value(0.18), TX(1766), Value(0.42)}), listed({Value(0.4), TX(1766), Value(0.04)}), listed({Value(0.62), TX(1355), Value(0.05)}), listed({Value(0.66), TX(1355), Value(0.4)}), listed({Value(0.86), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1355), Value(0.02)})})}; invoke(t202953, NM(236), SITE(131160), t202954, uint32_t(4)); }); });
(void)({ const Value t202955 = P14_87261; ({ const Value t202956[] = {b_87262, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.09), TX(1766), Value(0.2)}), listed({Value(0.2), TX(1766), Value(0.0)}), listed({Value(0.8), TX(1766), Value(0.0)}), listed({Value(0.91), TX(1766), Value(0.2)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t202955, NM(1804), SITE(131161), t202956, uint32_t(4)); }); });
(void)({ const Value t202957 = P14_87261; ({ const Value t202958[] = {({ const Value t202959[] = {TX(10296)}; call(G.half2_3782, undefined, t202959, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t202957, NM(181), SITE(131162), t202958, uint32_t(3)); }); });
(void)({ const Value t202960 = P14_87261; ({ const Value t202961[] = {({ const Value t202962[] = {TX(10297)}; call(G.run4_3785, undefined, t202962, uint32_t(1)); }), Value(0.9), TX(1424), Value(0.9)}; invoke(t202960, NM(1805), SITE(131163), t202961, uint32_t(4)); }); });
(void)({ const Value t202963 = P14_87261; ({ const Value t202964[] = {({ const Value t202965[] = {TX(10298)}; call(G.arch2_3783, undefined, t202965, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t202963, NM(183), SITE(131164), t202964, uint32_t(4)); }); });
(void)({ const Value t202966 = P14_87261; ({ const Value t202967[] = {({ const Value t202968[] = {TX(10299)}; call(G.run4_3785, undefined, t202968, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.75)}; invoke(t202966, NM(1805), SITE(131165), t202967, uint32_t(4)); }); });
(void)({ const Value t202969 = P14_87261; ({ const Value t202970[] = {({ const Value t202971[] = {TX(10300)}; call(G.run4_3785, undefined, t202971, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.28)}; invoke(t202969, NM(1805), SITE(131166), t202970, uint32_t(4)); }); });
(void)({ const Value t202972 = P14_87261; ({ const Value t202973[] = {({ const Value t202974[] = {Value(0.0), Value(77.4), Value(17.6), Value(4.0)}; call(G.ov2_3786, undefined, t202974, uint32_t(4)); }), Value(73.0), Value(81.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.5), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t202972, NM(236), SITE(131167), t202973, uint32_t(4)); }); });
Value lid6_87263 = ({ const Value t202975[] = {TX(10301)}; call(G.shut_3784, undefined, t202975, uint32_t(1)); });
(void)({ const Value t202976 = P14_87261; ({ const Value t202977[] = {lid6_87263, Value(61.0), Value(71.6), listed({listed({Value(0.0), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1355), Value(0.02)})})}; invoke(t202976, NM(1806), SITE(131168), t202977, uint32_t(4)); }); });
(void)({ const Value t202978 = P14_87261; ({ const Value t202979[] = {lid6_87263, Value(0.5), TX(2505), Value(0.75)}; invoke(t202978, NM(1805), SITE(131169), t202979, uint32_t(4)); }); });
if (truthy(({ const Value t202980[] = {P14_87261}; call(G.LIT4_3797, undefined, t202980, uint32_t(1)); }))) {
{
(void)({ const Value t202981 = P14_87261; ({ const Value t202982[] = {({ const Value t202983[] = {TX(10302)}; call(G.shut_3784, undefined, t202983, uint32_t(1)); }), Value(60.0), Value(80.0), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.7), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t202981, NM(1806), SITE(131170), t202982, uint32_t(4)); }); });
(void)({ const Value t202984 = P14_87261; ({ const Value t202985[] = {({ const Value t202986[] = {Value(50.2), Value(70.0), Value(9.0)}; call(G.ov2_3786, undefined, t202986, uint32_t(3)); }), TX(1424)}; invoke(t202984, NM(96), SITE(131171), t202985, uint32_t(2)); }); });
(void)({ const Value t202987 = P14_87261; ({ const Value t202988[] = {TX(180), ({ const Value t202989[] = {Value(50.2), Value(70.0), Value(7.8)}; call(G.ov2_3786, undefined, t202989, uint32_t(3)); })}; invoke(t202987, NM(257), SITE(131172), t202988, uint32_t(2)); }); });
}
} else {
(void)({ Value t202991; t202991 = ({ const Value t202992 = get(get(P14_87261, NM(112), SITE(131173)), NM(476), SITE(131174)); if (t202992.none()) goto L202990; ({ const Value t202993[] = {made(SHAPE(2051), {TX(180), listed({Value(42.4), Value(62.2), Value(58.0), Value(77.8)})})}; invoke(t202992, NM(2), SITE(131175), t202993, uint32_t(1)); }); }); L202990: t202991; });
}
(void)({ const Value t202994 = P14_87261; ({ const Value t202995[] = {({ const Value t202996[] = {TX(10303)}; call(G.arch2_3783, undefined, t202996, uint32_t(1)); }), Value(0.6), TX(2505), Value(0.8)}; invoke(t202994, NM(183), SITE(131176), t202995, uint32_t(4)); }); });
(void)({ const Value t202997 = P14_87261; ({ const Value t202998[] = {({ const Value t202999[] = {TX(10304)}; call(G.half2_3782, undefined, t202999, uint32_t(1)); }), Value(46.0), Value(60.0), listed({listed({Value(0.0), TX(1416), Value(0.12)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t202997, NM(236), SITE(131177), t202998, uint32_t(4)); }); });
Value lamp8_87264 = TX(10305);
(void)({ const Value t203000 = P14_87261; ({ const Value t203001[] = {({ const Value t203002[] = {TX(10306)}; call(G.shut_3784, undefined, t203002, uint32_t(1)); }), TX(1424), Value(0.8)}; invoke(t203000, NM(96), SITE(131178), t203001, uint32_t(3)); }); });
(void)({ const Value t203003 = P14_87261; ({ const Value t203004[] = {TX(1857), ({ const Value t203005[] = {lamp8_87264}; call(G.shut_3784, undefined, t203005, uint32_t(1)); }), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t203003, NM(257), SITE(131179), t203004, uint32_t(3)); }); });
(void)({ const Value t203006 = P14_87261; ({ const Value t203007[] = {TX(8816), ({ const Value t203008[] = {TX(10307)}; call(G.shut_3784, undefined, t203008, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t203006, NM(257), SITE(131180), t203007, uint32_t(3)); }); });
for (Walk t203009(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0), Value(50.0), Value(53.0)})); t203009.next();) { Value x_87265 = t203009.now();
(void)({ const Value t203010 = P14_87261; ({ const Value t203011[] = {glue({TX(1643), x_87265, TX(10308)}), Value(0.3), TX(2532), Value(0.5)}; invoke(t203010, NM(1805), SITE(131181), t203011, uint32_t(4)); }); });
}
(void)({ const Value t203012 = P14_87261; ({ const Value t203013[] = {({ const Value t203014[] = {TX(10309)}; call(G.half2_3782, undefined, t203014, uint32_t(1)); }), TX(1424)}; invoke(t203012, NM(181), SITE(131182), t203013, uint32_t(2)); }); });
(void)({ const Value t203015 = P14_87261; ({ const Value t203016[] = {({ const Value t203017[] = {TX(10310)}; call(G.half2_3782, undefined, t203017, uint32_t(1)); }), TX(2510)}; invoke(t203015, NM(181), SITE(131183), t203016, uint32_t(2)); }); });
(void)({ const Value t203018 = P14_87261; ({ const Value t203019[] = {({ const Value t203020[] = {TX(10311)}; call(G.arch2_3783, undefined, t203020, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t203018, NM(183), SITE(131184), t203019, uint32_t(4)); }); });
(void)({ const Value t203021 = P14_87261; ({ const Value t203022[] = {Value(0.0), Value(39.6), Value(46.0), Value(10.4)}; invoke(t203021, NM(573), SITE(131185), t203022, uint32_t(4)); }); });
(void)({ const Value t203023 = P14_87261; ({ const Value t203024[] = {({ const Value t203025[] = {TX(10312)}; call(G.shut_3784, undefined, t203025, uint32_t(1)); }), listed({Value(168.0), Value(84.0), Value(30.0)})}; invoke(t203023, NM(96), SITE(131186), t203024, uint32_t(2)); }); });
(void)({ const Value t203026 = P14_87261; ({ const Value t203027[] = {({ const Value t203028[] = {TX(10313)}; call(G.run4_3785, undefined, t203028, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.75)}; invoke(t203026, NM(1805), SITE(131187), t203027, uint32_t(4)); }); });
return undefined;
}
// bonnet 122799
Value w14864(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87402 = c[0]; 
for (Walk t205060(listed({Value((-25.0)), Value(53.0)})); t205060.next();) { Value x_87404 = t205060.now();
{
(void)({ const Value t205061 = P14_87402; ({ const Value t205062[] = {({ const Value t205063[] = {x_87404, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box6_3787, undefined, t205063, uint32_t(5)); }), TX(1423)}; invoke(t205061, NM(181), SITE(131857), t205062, uint32_t(2)); }); });
(void)({ const Value t205064 = P14_87402; ({ const Value t205065[] = {({ const Value t205066[] = {x_87404, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box6_3787, undefined, t205066, uint32_t(5)); }), x_87404, add(x_87404, Value(15.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(70.0), Value(76.0)})}), listed({Value(0.25), TX(1575)}), listed({Value(0.5), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.8), TX(1423)}), listed({Value(1.0), listed({Value(72.0), Value(80.0), Value(86.0)})})})}; invoke(t205064, NM(1804), SITE(131858), t205065, uint32_t(4)); }); });
(void)({ const Value t205067 = P14_87402; ({ const Value t205068[] = {({ const Value t205069[] = {x_87404, Value((-20.6)), Value(15.0), Value(3.2)}; call(G.box6_3787, undefined, t205069, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t205067, NM(181), SITE(131859), t205068, uint32_t(2)); }); });
(void)({ const Value t205070 = P14_87402; ({ const Value t205071[] = {({ const Value t205072[] = {Value((num(x_87404) - 0.6)), Value((-17.4)), Value(16.2), Value(1.8), Value(0.8)}; call(G.box6_3787, undefined, t205072, uint32_t(5)); }), TX(2531)}; invoke(t205070, NM(181), SITE(131860), t205071, uint32_t(2)); }); });
(void)({ const Value t205073 = P14_87402; ({ const Value t205074[] = {({ const Value t205075[] = {x_87404, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box6_3787, undefined, t205075, uint32_t(5)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t205073, NM(183), SITE(131861), t205074, uint32_t(4)); }); });
}
}
Value b_87403 = ({ const Value t205076[] = {TX(10717)}; call(G.shut_3784, undefined, t205076, uint32_t(1)); });
(void)({ const Value t205077 = P14_87402; ({ const Value t205078[] = {b_87403}; invoke(t205077, NM(181), SITE(131862), t205078, uint32_t(1)); }); });
(void)({ const Value t205079 = P14_87402; ({ const Value t205080[] = {b_87403, Value((-32.0)), Value((-7.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.5), TX(1446), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.9)})})}; invoke(t205079, NM(236), SITE(131863), t205080, uint32_t(4)); }); });
(void)({ const Value t205081 = P14_87402; ({ const Value t205082[] = {b_87403, Value(0.5), TX(2505), Value(0.7)}; invoke(t205081, NM(183), SITE(131864), t205082, uint32_t(4)); }); });
(void)({ const Value t205083 = P14_87402; ({ const Value t205084[] = {({ const Value t205085[] = {TX(10718)}; call(G.run4_3785, undefined, t205085, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t205083, NM(183), SITE(131865), t205084, uint32_t(4)); }); });
(void)({ const Value t205086 = P14_87402; ({ const Value t205087[] = {({ const Value t205088[] = {TX(10719)}; call(G.run4_3785, undefined, t205088, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t205086, NM(183), SITE(131866), t205087, uint32_t(4)); }); });
(void)({ const Value t205089 = P14_87402; ({ const Value t205090[] = {({ const Value t205091[] = {TX(10720)}; call(G.run4_3785, undefined, t205091, uint32_t(1)); }), Value(0.9), TX(1423), Value(1.0)}; invoke(t205089, NM(183), SITE(131867), t205090, uint32_t(4)); }); });
(void)({ const Value t205092 = P14_87402; ({ const Value t205093[] = {({ const Value t205094[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box6_3787, undefined, t205094, uint32_t(5)); }), TX(1423)}; invoke(t205092, NM(181), SITE(131868), t205093, uint32_t(2)); }); });
(void)({ const Value t205095 = P14_87402; ({ const Value t205096[] = {({ const Value t205097[] = {Value((-79.8)), Value((-13.0)), Value(8.6), Value(22.0), Value(1.4)}; call(G.box6_3787, undefined, t205097, uint32_t(5)); }), Value((-13.0)), Value(9.0), listed({listed({Value(0.0), listed({Value(66.0), Value(76.0), Value(72.0)})}), listed({Value(0.5), listed({Value(112.0), Value(124.0), Value(122.0)})}), listed({Value(0.54), listed({Value(144.0), Value(162.0), Value(174.0)})}), listed({Value(1.0), listed({Value(172.0), Value(190.0), Value(202.0)})})})}; invoke(t205095, NM(236), SITE(131869), t205096, uint32_t(4)); }); });
(void)({ const Value t205098 = P14_87402; ({ const Value t205099[] = {({ const Value t205100[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box6_3787, undefined, t205100, uint32_t(5)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t205098, NM(183), SITE(131870), t205099, uint32_t(4)); }); });
return undefined;
}
// wheelM 125147
Value w14981(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88040 = c[0]; 
(void)({ const Value t209093[] = {P14_88040, Value(19.6), Value(3.2), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim3_3878, undefined, t209093, uint32_t(4)); });
(void)({ const Value t209094 = P14_88040; ({ const Value t209095[] = {TX(11519), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t209094, NM(96), SITE(133384), t209095, uint32_t(2)); }); });
(void)({ const Value t209096 = P14_88040; ({ const Value t209097[] = {TX(11520), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t209096, NM(181), SITE(133385), t209097, uint32_t(2)); }); });
(void)({ const Value t209098 = P14_88040; ({ const Value t209099[] = {TX(11521), listed({Value(58.0), Value(96.0), Value(150.0)})}; invoke(t209098, NM(181), SITE(133386), t209099, uint32_t(2)); }); });
(void)({ const Value t209100 = P14_88040; ({ const Value t209101[] = {TX(11522), TX(45)}; invoke(t209100, NM(181), SITE(133387), t209101, uint32_t(2)); }); });
(void)({ const Value t209102 = P14_88040; ({ const Value t209103[] = {TX(11523), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t209102, NM(181), SITE(133388), t209103, uint32_t(2)); }); });
(void)({ const Value t209104 = P14_88040; ({ const Value t209105[] = {TX(11523), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(2532), Value(0.3)})})}; invoke(t209104, NM(236), SITE(133389), t209105, uint32_t(4)); }); });
(void)({ const Value t209106 = P14_88040; ({ const Value t209107[] = {({ const Value t209108[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_3868, undefined, t209108, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t209106, NM(183), SITE(133390), t209107, uint32_t(4)); }); });
(void)({ const Value t209109 = P14_88040; ({ const Value t209110[] = {({ const Value t209111[] = {Value(11.6), Value((-0.8)), Value(5.0), Value(4.0), Value(0.6)}; call(G.rr_3867, undefined, t209111, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t209109, NM(96), SITE(133391), t209110, uint32_t(2)); }); });
return undefined;
}
// mesh3 126478
Value f15028(double q2_88304, double x02_88305, double x12_88306, double y02_88307, double y12_88308, double w_88309, double h4_88310, Value c3_88311, double a2_88312, Value P14_88294) { 
Value p_88313 = TX(2);
double n3_88314 = (w_88309 / 2.0);
{ double i_88315 = 0.0; Box* x_88316 = box(Value(x02_88305));
for (bool t211498 = false;; t211498 = true) { if (t211498) { x_88316 = box(x_88316->v); (void)(x_88316->v = add(x_88316->v, Value((n3_88314 * 1.5))));
(i_88315 = (i_88315 + 1.0));
 } if (!less(x_88316->v, Value(x12_88306), 0)) break;
{ Box* y_88317 = box(Value((y02_88307 + (truthy(Jmod(i_88315, 2.0)) ? (h4_88310 / 2.0) : 0.0))));
for (bool t211499 = false;; t211499 = true) { if (t211499) { y_88317 = box(y_88317->v); (void)(y_88317->v = add(y_88317->v, Value(h4_88310)));
 } if (!less(y_88317->v, Value(y12_88308), 0)) break;
{
Value v_88318 = ({ const Value t211500 = listed({listed({Value(n3_88314), Value(0.0)}), listed({Value((n3_88314 / 2.0)), Value((h4_88310 / 2.0))}), listed({Value(((-n3_88314) / 2.0)), Value((h4_88310 / 2.0))}), listed({Value((-n3_88314)), Value(0.0)}), listed({Value(((-n3_88314) / 2.0)), Value(((-h4_88310) / 2.0))})}); ({ const Value t211501[] = {Value(function(w15029, "", 1, {Value(reinterpret_cast<uint64_t>(x_88316), 0), Value(reinterpret_cast<uint64_t>(y_88317), 0)}, 2))}; invoke(t211500, NM(16), SITE(134314), t211501, uint32_t(1)); }); });
(void)(p_88313 = ({ Value t211504 = p_88313; add(t211504, add(add(TX(1643), ({ const Value t211502 = v_88318; ({ const Value t211503[] = {TX(2502)}; invoke(t211502, NM(17), SITE(134315), t211503, uint32_t(1)); }); })), TX(197))); }));
}
} }
} }
(void)({ const Value t211505 = P14_88294; ({ const Value t211506[] = {p_88313, Value(q2_88304), c3_88311, Value(a2_88312)}; invoke(t211505, NM(1805), SITE(134316), t211506, uint32_t(4)); }); });
return undefined;
}
// function 126482
Value w15029(const Call& c) { (void)c;   Box* x_88316 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_88317 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t211507 = listOf(c[0]); Value a3_88319 = element(t211507, 0.0); Value b_88320 = element(t211507, 1.0); 
return glue({({ const Value t211508 = add(x_88316->v, a3_88319); ({ const Value t211509[] = {Value(1.0)}; invoke(t211508, NM(174), SITE(134317), t211509, uint32_t(1)); }); }), TX(1), ({ const Value t211510 = add(y_88317->v, b_88320); ({ const Value t211511[] = {Value(1.0)}; invoke(t211510, NM(174), SITE(134318), t211511, uint32_t(1)); }); })});
}
// rocker 126884
Value w15047(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88415 = c[0]; Value x_88416 = c[1]; Value y_88417 = c[2]; Value t212046 = c[3]; if (t212046.undef()) t212046 = Value(2.6); Value w_88418 = t212046; Value t212047 = c[4]; if (t212047.undef()) t212047 = Value(4.2); Value h4_88419 = t212047; Value t212048 = c[5]; if (t212048.undef()) t212048 = listed({Value(120.0), Value(124.0), Value(126.0)}); Value face4_88420 = t212048; 
(void)({ const Value t212049 = P14_88415; ({ const Value t212050[] = {({ const Value t212051[] = {x_88416, y_88417, w_88418, h4_88419, Value(0.3)}; call(G.box7_3836, undefined, t212051, uint32_t(5)); }), TX(1424)}; invoke(t212049, NM(181), SITE(134534), t212050, uint32_t(2)); }); });
(void)({ const Value t212052 = P14_88415; ({ const Value t212053[] = {({ const Value t212054[] = {x_88416, y_88417, w_88418, h4_88419, Value(0.3)}; call(G.box7_3836, undefined, t212054, uint32_t(5)); }), Value(0.3), TX(2549), Value(0.85)}; invoke(t212052, NM(183), SITE(134535), t212053, uint32_t(4)); }); });
(void)({ const Value t212055 = P14_88415; ({ const Value t212056[] = {({ const Value t212057[] = {x_88416, y_88417, Value((num(w_88418) - 0.9)), Value((num(h4_88419) - 1.0)), Value(0.2)}; call(G.box7_3836, undefined, t212057, uint32_t(5)); }), Value((num(y_88417) - (num(h4_88419) / 2.0))), add(y_88417, Value((num(h4_88419) / 2.0))), listed({listed({Value(0.0), face4_88420, Value(0.5)}), listed({Value(0.5), face4_88420}), listed({Value(1.0), listed({Value(225.0), Value(228.0), Value(228.0)}), Value(0.8)})})}; invoke(t212055, NM(236), SITE(134536), t212056, uint32_t(4)); }); });
return undefined;
}
// draw 127343
Value w15068(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88566 = c[0]; 
(void)({ const Value t212833 = P14_88566; ({ const Value t212834[] = {({ const Value t212835[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3835, undefined, t212835, uint32_t(3)); }), Value(2.3), listed({Value(150.0), Value(88.0), Value(42.0)}), Value(1.0)}; invoke(t212833, NM(183), SITE(134836), t212834, uint32_t(4)); }); });
(void)({ const Value t212836 = P14_88566; ({ const Value t212837[] = {({ const Value t212838[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ell_3835, undefined, t212838, uint32_t(3)); }), Value(0.6), listed({Value(212.0), Value(146.0), Value(86.0)}), Value(0.8)}; invoke(t212836, NM(183), SITE(134837), t212837, uint32_t(4)); }); });
(void)({ const Value t212839 = P14_88566; ({ const Value t212840[] = {({ const Value t212841[] = {Value(0.0), Value(0.0), Value(17.7)}; call(G.ell_3835, undefined, t212841, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(44.0), Value(20.0)}), Value(0.8)}; invoke(t212839, NM(183), SITE(134838), t212840, uint32_t(4)); }); });
{ double i_88567 = 0.0;
for (; (i_88567 < 44.0); (i_88567 = (i_88567 + 1.0))) {
{
double a2_88568 = (i_88567 * 0.1428); double r_88569 = (18.3 + (Jmod(i_88567, 3.0) * 0.35));
(void)({ const Value t212843 = P14_88566; ({ const Value t212844[] = {glue({TX(1643), ({ const Value t212845 = Value((r_88569 * std::cos(a2_88568))); ({ const Value t212846[] = {Value(2.0)}; invoke(t212845, NM(174), SITE(134839), t212846, uint32_t(1)); }); }), TX(1), ({ const Value t212847 = Value((r_88569 * std::sin(a2_88568))); ({ const Value t212848[] = {Value(2.0)}; invoke(t212847, NM(174), SITE(134840), t212848, uint32_t(1)); }); }), TX(2502), ({ const Value t212849 = Value((r_88569 * std::cos((a2_88568 + 0.1)))); ({ const Value t212850[] = {Value(2.0)}; invoke(t212849, NM(174), SITE(134841), t212850, uint32_t(1)); }); }), TX(1), ({ const Value t212851 = Value((r_88569 * std::sin((a2_88568 + 0.1)))); ({ const Value t212852[] = {Value(2.0)}; invoke(t212851, NM(174), SITE(134842), t212852, uint32_t(1)); }); })}), Value(0.15), listed({Value(96.0), Value(52.0), Value(24.0)}), Value(0.6)}; invoke(t212843, NM(183), SITE(134843), t212844, uint32_t(4)); }); });
}
} }
for (Walk t212853(listed({Value(8.0), Value(172.0), Value(270.0)})); t212853.next();) { Value a2_88570 = t212853.now();
{
double c2_88571 = std::cos(((num(a2_88570) * M_PI) / 180.0)); double s2_88572 = std::sin(((num(a2_88570) * M_PI) / 180.0)); Value S37_88574 = glue({TX(1643), f15069(4.0, 3.4, c2_88571, s2_88572), TX(2526), f15069(9.0, 2.0, c2_88571, s2_88572), TX(197), f15069(13.0, 1.9, c2_88571, s2_88572), TX(197), f15069(18.2, 2.8, c2_88571, s2_88572), TX(2502), f15069(18.2, (-2.8), c2_88571, s2_88572), TX(2526), f15069(13.0, (-1.9), c2_88571, s2_88572), TX(197), f15069(9.0, (-2.0), c2_88571, s2_88572), TX(197), f15069(4.0, (-3.4), c2_88571, s2_88572), TX(2503)});
(void)({ const Value t212854 = P14_88566; ({ const Value t212855[] = {S37_88574, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t212854, NM(181), SITE(134844), t212855, uint32_t(2)); }); });
(void)({ const Value t212856 = P14_88566; ({ const Value t212857[] = {S37_88574, Value(0.3), listed({Value(84.0), Value(89.0), Value(92.0)}), Value(0.7)}; invoke(t212856, NM(183), SITE(134845), t212857, uint32_t(4)); }); });
(void)({ const Value t212858 = P14_88566; ({ const Value t212859[] = {glue({TX(1643), f15069(11.0, 0.8, c2_88571, s2_88572), TX(2502), f15069(15.4, 0.9, c2_88571, s2_88572), TX(2502), f15069(15.4, (-0.9), c2_88571, s2_88572), TX(2502), f15069(11.0, (-0.8), c2_88571, s2_88572), TX(2503)}), TX(1424)}; invoke(t212858, NM(181), SITE(134846), t212859, uint32_t(2)); }); });
}
}
(void)({ const Value t212860 = P14_88566; ({ const Value t212861[] = {({ const Value t212862[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_3835, undefined, t212862, uint32_t(3)); }), listed({Value(38.0), Value(40.0), Value(41.0)})}; invoke(t212860, NM(181), SITE(134847), t212861, uint32_t(2)); }); });
(void)({ const Value t212863 = P14_88566; ({ const Value t212864[] = {({ const Value t212865[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_3835, undefined, t212865, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(118.0)}), Value(0.5)})})}; invoke(t212863, NM(236), SITE(134848), t212864, uint32_t(4)); }); });
(void)({ const Value t212866 = P14_88566; ({ const Value t212867[] = {({ const Value t212868[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_3835, undefined, t212868, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t212866, NM(183), SITE(134849), t212867, uint32_t(4)); }); });
(void)({ const Value t212869 = P14_88566; ({ const Value t212870[] = {({ const Value t212871[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ell_3835, undefined, t212871, uint32_t(3)); }), Value(0.25), TX(1424), Value(0.6)}; invoke(t212869, NM(183), SITE(134850), t212870, uint32_t(4)); }); });
(void)({ const Value t212872 = P14_88566; ({ const Value t212873[] = {({ const Value t212874[] = {Value(0.0), Value(0.0), Value(2.0)}; call(G.ell_3835, undefined, t212874, uint32_t(3)); }), TX(2549)}; invoke(t212872, NM(181), SITE(134851), t212873, uint32_t(2)); }); });
(void)({ const Value t212875 = P14_88566; ({ const Value t212876[] = {({ const Value t212877[] = {Value(0.0), Value(0.0), Value(1.5)}; call(G.ell_3835, undefined, t212877, uint32_t(3)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t212875, NM(181), SITE(134852), t212876, uint32_t(2)); }); });
return undefined;
}
// dash 128807
Value w15112(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88942 = c[0]; 
(void)({ const Value t215454 = P14_88942; ({ const Value t215455[] = {({ const Value t215456[] = {Value(24.0), Value(26.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box6_3787, undefined, t215456, uint32_t(5)); }), TX(1424)}; invoke(t215454, NM(181), SITE(135834), t215455, uint32_t(2)); }); });
(void)({ const Value t215457 = P14_88942; ({ const Value t215458[] = {({ const Value t215459[] = {Value(25.2), Value(27.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box6_3787, undefined, t215459, uint32_t(5)); }), Value(27.0), Value(31.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t215457, NM(236), SITE(135835), t215458, uint32_t(4)); }); });
(void)({ const Value t215460 = P14_88942; ({ const Value t215461[] = {({ const Value t215462[] = {Value(34.0), Value(32.4), Value(2.4), Value(18.0)}; call(G.box6_3787, undefined, t215462, uint32_t(4)); }), TX(1424)}; invoke(t215460, NM(181), SITE(135836), t215461, uint32_t(2)); }); });
Value d_88943 = ({ const Value t215463[] = {TX(12792)}; call(G.shut_3784, undefined, t215463, uint32_t(1)); });
(void)({ const Value t215464 = P14_88942; ({ const Value t215465[] = {d_88943, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t215464, NM(181), SITE(135837), t215465, uint32_t(2)); }); });
(void)({ const Value t215466 = P14_88942; ({ const Value t215467[] = {d_88943, Value((-31.0)), Value((-15.6)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.9)})})}; invoke(t215466, NM(236), SITE(135838), t215467, uint32_t(4)); }); });
Value w_88944 = ({ const Value t215468[] = {TX(12793)}; call(G.shut_3784, undefined, t215468, uint32_t(1)); });
(void)({ const Value t215469 = P14_88942; ({ const Value t215470[] = {w_88944, Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t215469, NM(236), SITE(135839), t215470, uint32_t(4)); }); });
{ double x_88945 = 34.0;
for (; (x_88945 < 128.0); (void)(x_88945 = (x_88945 + 3.0))) {
(void)({ const Value t215472 = P14_88942; ({ const Value t215473[] = {glue({TX(1643), Value(x_88945), TX(12794)}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t215472, NM(183), SITE(135840), t215473, uint32_t(4)); }); });
} }
for (Walk t215474(listed({Value((-33.0)), Value((-35.0)), Value((-37.0)), Value((-39.0))})); t215474.next();) { Value y_88946 = t215474.now();
(void)({ const Value t215475 = P14_88942; ({ const Value t215476[] = {glue({TX(12214), y_88946, TX(12795), Value((num(y_88946) - 0.8))}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t215475, NM(183), SITE(135841), t215476, uint32_t(4)); }); });
}
(void)({ const Value t215477 = P14_88942; ({ const Value t215478[] = {({ const Value t215479[] = {TX(12796)}; call(G.run4_3785, undefined, t215479, uint32_t(1)); }), Value(1.1), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.9)}; invoke(t215477, NM(183), SITE(135842), t215478, uint32_t(4)); }); });
(void)({ const Value t215480 = P14_88942; ({ const Value t215481[] = {({ const Value t215482[] = {TX(12797)}; call(G.shut_3784, undefined, t215482, uint32_t(1)); }), Value((-60.0)), Value((-42.0)), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(47.0)})})})}; invoke(t215480, NM(236), SITE(135843), t215481, uint32_t(4)); }); });
(void)({ const Value t215483 = P14_88942; ({ const Value t215484[] = {({ const Value t215485[] = {TX(12798)}; call(G.shut_3784, undefined, t215485, uint32_t(1)); }), Value((-46.0)), Value((-17.4)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.8), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(16.0), Value(17.0), Value(18.0)})})})}; invoke(t215483, NM(236), SITE(135844), t215484, uint32_t(4)); }); });
(void)({ const Value t215486 = P14_88942; ({ const Value t215487[] = {({ const Value t215488[] = {TX(12799)}; call(G.run4_3785, undefined, t215488, uint32_t(1)); }), Value(0.6), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.6)}; invoke(t215486, NM(183), SITE(135845), t215487, uint32_t(4)); }); });
(void)({ const Value t215489 = P14_88942; ({ const Value t215490[] = {({ const Value t215491[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box6_3787, undefined, t215491, uint32_t(5)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t215489, NM(181), SITE(135846), t215490, uint32_t(2)); }); });
(void)({ const Value t215492 = P14_88942; ({ const Value t215493[] = {({ const Value t215494[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box6_3787, undefined, t215494, uint32_t(5)); }), Value(0.4), TX(2549), Value(0.7)}; invoke(t215492, NM(183), SITE(135847), t215493, uint32_t(4)); }); });
(void)({ const Value t215495 = P14_88942; ({ const Value t215496[] = {({ const Value t215497[] = {Value(41.4), Value((-37.0)), Value(9.2), Value(2.4), Value(0.3)}; call(G.box6_3787, undefined, t215497, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(88.0)})}; invoke(t215495, NM(181), SITE(135848), t215496, uint32_t(2)); }); });
for (Walk t215498(listed({Value(39.3), Value(52.7)})); t215498.next();) { Value x_88947 = t215498.now();
{
(void)({ const Value t215499 = P14_88942; ({ const Value t215500[] = {({ const Value t215501[] = {x_88947, Value((-35.8)), Value(1.5)}; call(G.ov2_3786, undefined, t215501, uint32_t(3)); }), TX(2549)}; invoke(t215499, NM(181), SITE(135849), t215500, uint32_t(2)); }); });
(void)({ const Value t215502 = P14_88942; ({ const Value t215503[] = {({ const Value t215504[] = {x_88947, Value((-35.8)), Value(0.7)}; call(G.ov2_3786, undefined, t215504, uint32_t(3)); }), TX(1424)}; invoke(t215502, NM(181), SITE(135850), t215503, uint32_t(2)); }); });
}
}
(void)({ const Value t215505 = P14_88942; ({ const Value t215506[] = {({ const Value t215507[] = {TX(12800)}; call(G.shut_3784, undefined, t215507, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.9)}; invoke(t215505, NM(183), SITE(135851), t215506, uint32_t(4)); }); });
(void)({ const Value t215508 = P14_88942; ({ const Value t215509[] = {({ const Value t215510[] = {Value(86.0), Value((-35.6)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box6_3787, undefined, t215510, uint32_t(5)); }), TX(2549), Value(0.8)}; invoke(t215508, NM(181), SITE(135852), t215509, uint32_t(3)); }); });
(void)({ const Value t215511[] = {P14_88942, Value((-45.6)), Value((-43.0)), Value(6.2), Value(12.0), Value(5.0), Value(1.0)}; call(G.vent3_3795, undefined, t215511, uint32_t(7)); });
for (Walk t215512(listed({listed({Value((-37.6)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-33.4)), listed({Value(150.0), Value(30.0), Value(26.0)})})})); t215512.next();) { const Value t215513 = listOf(t215512.now()); Value x_88948 = element(t215513, 0.0); Value c2_88949 = element(t215513, 1.0);
{
(void)({ const Value t215514 = P14_88942; ({ const Value t215515[] = {({ const Value t215516[] = {x_88948, Value((-39.4)), Value(1.7)}; call(G.ov2_3786, undefined, t215516, uint32_t(3)); }), TX(1424)}; invoke(t215514, NM(181), SITE(135853), t215515, uint32_t(2)); }); });
(void)({ const Value t215517 = P14_88942; ({ const Value t215518[] = {({ const Value t215519[] = {x_88948, Value((-39.4)), Value(1.3)}; call(G.ov2_3786, undefined, t215519, uint32_t(3)); }), c2_88949}; invoke(t215517, NM(181), SITE(135854), t215518, uint32_t(2)); }); });
(void)({ const Value t215520 = P14_88942; ({ const Value t215521[] = {({ const Value t215522[] = {Value((num(x_88948) - 0.3)), Value((-39.0)), Value(0.5)}; call(G.ov2_3786, undefined, t215522, uint32_t(3)); }), TX(1575), Value(0.35)}; invoke(t215520, NM(181), SITE(135855), t215521, uint32_t(3)); }); });
}
}
(void)({ const Value t215523 = P14_88942; ({ const Value t215524[] = {({ const Value t215525[] = {TX(12801)}; call(G.run4_3785, undefined, t215525, uint32_t(1)); }), Value(1.3), TX(2531), Value(1.0)}; invoke(t215523, NM(183), SITE(135856), t215524, uint32_t(4)); }); });
(void)({ const Value t215526 = P14_88942; ({ const Value t215527[] = {({ const Value t215528[] = {Value(40.6), Value((-47.4)), Value(2.7)}; call(G.ov2_3786, undefined, t215528, uint32_t(3)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t215526, NM(181), SITE(135857), t215527, uint32_t(2)); }); });
(void)({ const Value t215529 = P14_88942; ({ const Value t215530[] = {({ const Value t215531[] = {Value(39.8), Value((-46.6)), Value(0.9)}; call(G.ov2_3786, undefined, t215531, uint32_t(3)); }), TX(1575), Value(0.3)}; invoke(t215529, NM(181), SITE(135858), t215530, uint32_t(3)); }); });
return undefined;
}
// dash 129720
Value w15144(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89131 = c[0]; 
(void)({ const Value t217327 = P14_89131; ({ const Value t217328[] = {({ const Value t217329[] = {Value(26.0), Value(21.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box6_3787, undefined, t217329, uint32_t(5)); }), TX(1424)}; invoke(t217327, NM(181), SITE(136465), t217328, uint32_t(2)); }); });
(void)({ const Value t217330 = P14_89131; ({ const Value t217331[] = {({ const Value t217332[] = {Value(27.2), Value(22.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box6_3787, undefined, t217332, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t217330, NM(236), SITE(136466), t217331, uint32_t(4)); }); });
(void)({ const Value t217333 = P14_89131; ({ const Value t217334[] = {({ const Value t217335[] = {Value(35.8), Value(27.4), Value(2.4), Value(20.0)}; call(G.box6_3787, undefined, t217335, uint32_t(4)); }), TX(1424)}; invoke(t217333, NM(181), SITE(136467), t217334, uint32_t(2)); }); });
Value d_89132 = ({ const Value t217336[] = {TX(13140)}; call(G.shut_3784, undefined, t217336, uint32_t(1)); });
(void)({ const Value t217337 = P14_89131; ({ const Value t217338[] = {d_89132, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t217337, NM(181), SITE(136468), t217338, uint32_t(2)); }); });
(void)({ const Value t217339 = P14_89131; ({ const Value t217340[] = {d_89132, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(54.0), Value(58.0), Value(61.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t217339, NM(236), SITE(136469), t217340, uint32_t(4)); }); });
(void)({ const Value t217341 = P14_89131; ({ const Value t217342[] = {({ const Value t217343[] = {TX(13141)}; call(G.shut_3784, undefined, t217343, uint32_t(1)); }), Value((-48.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(23.0)})}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t217341, NM(236), SITE(136470), t217342, uint32_t(4)); }); });
(void)({ const Value t217344 = P14_89131; ({ const Value t217345[] = {({ const Value t217346[] = {TX(13142)}; call(G.run4_3785, undefined, t217346, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.7)}; invoke(t217344, NM(183), SITE(136471), t217345, uint32_t(4)); }); });
(void)({ const Value t217347 = P14_89131; ({ const Value t217348[] = {({ const Value t217349[] = {Value(100.0), Value((-40.6)), Value(9.0), Value(2.2), Value(0.7)}; call(G.box6_3787, undefined, t217349, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t217347, NM(181), SITE(136472), t217348, uint32_t(3)); }); });
(void)({ const Value t217350 = P14_89131; ({ const Value t217351[] = {({ const Value t217352[] = {TX(13143)}; call(G.shut_3784, undefined, t217352, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t217350, NM(181), SITE(136473), t217351, uint32_t(2)); }); });
(void)({ const Value t217353 = P14_89131; ({ const Value t217354[] = {({ const Value t217355[] = {TX(13144)}; call(G.shut_3784, undefined, t217355, uint32_t(1)); }), Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t217353, NM(236), SITE(136474), t217354, uint32_t(4)); }); });
(void)({ const Value t217356 = P14_89131; ({ const Value t217357[] = {({ const Value t217358[] = {TX(13145)}; call(G.run4_3785, undefined, t217358, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.55)}; invoke(t217356, NM(183), SITE(136475), t217357, uint32_t(4)); }); });
for (Walk t217359(listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value(35.8), Value(1.0)})})); t217359.next();) { const Value t217360 = listOf(t217359.now()); Value x_89134 = element(t217360, 0.0); Value k_89135 = element(t217360, 1.0);
{
(void)({ const Value t217361 = P14_89131; ({ const Value t217362[] = {({ const Value t217363[] = {Value((num(x_89134) - 4.6)), Value((-40.0)), Value(9.2), Value(10.0), Value(1.6)}; call(G.box6_3787, undefined, t217363, uint32_t(5)); }), Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t217361, NM(236), SITE(136476), t217362, uint32_t(4)); }); });
for (Walk t217364(listed({Value((-38.0)), Value((-35.0)), Value((-32.4))})); t217364.next();) { Value y_89136 = t217364.now();
(void)({ const Value t217365 = P14_89131; ({ const Value t217366[] = {({ const Value t217367[] = {Value((num(x_89134) - 3.2)), Value((num(y_89136) - 0.9)), Value(6.4), Value(1.8), Value(0.4)}; call(G.box6_3787, undefined, t217367, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t217365, NM(181), SITE(136477), t217366, uint32_t(3)); }); });
}
(void)({ k_89135; undefined; });
}
}
Value c2_89133 = ({ const Value t217368[] = {TX(13146)}; call(G.shut_3784, undefined, t217368, uint32_t(1)); });
(void)({ const Value t217369 = P14_89131; ({ const Value t217370[] = {c2_89133, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t217369, NM(181), SITE(136478), t217370, uint32_t(2)); }); });
(void)({ const Value t217371 = P14_89131; ({ const Value t217372[] = {c2_89133, Value((-60.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(17.0), Value(18.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t217371, NM(236), SITE(136479), t217372, uint32_t(4)); }); });
if (truthy(get(P14_89131, NM(1805), SITE(136480)))) { (void)({ const Value t217373 = P14_89131; ({ const Value t217374[] = {({ const Value t217375[] = {TX(13147)}; call(G.run4_3785, undefined, t217375, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t217373, NM(183), SITE(136481), t217374, uint32_t(4)); }); });
 }
(void)({ const Value t217376[] = {P14_89131, Value(44.6), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent3_3795, undefined, t217376, uint32_t(7)); });
(void)({ const Value t217377[] = {P14_89131, Value(57.0), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent3_3795, undefined, t217377, uint32_t(7)); });
(void)({ const Value t217378 = P14_89131; ({ const Value t217379[] = {({ const Value t217380[] = {Value(50.0), Value((-38.4)), Value(12.6), Value(2.8), Value(0.4)}; call(G.box6_3787, undefined, t217380, uint32_t(5)); }), TX(1424)}; invoke(t217378, NM(181), SITE(136482), t217379, uint32_t(2)); }); });
(void)({ const Value t217381 = P14_89131; ({ const Value t217382[] = {({ const Value t217383[] = {Value(52.6), Value((-37.9)), Value(7.4), Value(1.8), Value(0.2)}; call(G.box6_3787, undefined, t217383, uint32_t(5)); }), listed({Value(46.0), Value(82.0), Value(74.0)}), Value(0.85)}; invoke(t217381, NM(181), SITE(136483), t217382, uint32_t(3)); }); });
(void)({ const Value t217384 = P14_89131; ({ const Value t217385[] = {({ const Value t217386[] = {Value(44.0), Value((-46.4)), Value(24.6), Value(7.0), Value(0.8)}; call(G.box6_3787, undefined, t217386, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t217384, NM(181), SITE(136484), t217385, uint32_t(2)); }); });
{ double k_89137 = 0.0;
for (; (k_89137 < 6.0); (k_89137 = (k_89137 + 1.0))) {
(void)({ const Value t217388 = P14_89131; ({ const Value t217389[] = {({ const Value t217390[] = {Value((45.4 + (k_89137 * 3.8))), Value((-45.2)), Value(3.0), Value(2.0), Value(0.3)}; call(G.box6_3787, undefined, t217390, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t217388, NM(181), SITE(136485), t217389, uint32_t(2)); }); });
} }
(void)({ const Value t217391 = P14_89131; ({ const Value t217392[] = {({ const Value t217393[] = {Value(45.4), Value((-42.0)), Value(9.6), Value(1.8), Value(0.3)}; call(G.box6_3787, undefined, t217393, uint32_t(5)); }), listed({Value(44.0), Value(78.0), Value(70.0)}), Value(0.8)}; invoke(t217391, NM(181), SITE(136486), t217392, uint32_t(3)); }); });
(void)({ const Value t217394 = P14_89131; ({ const Value t217395[] = {({ const Value t217396[] = {Value(64.6), Value((-41.2)), Value(1.6)}; call(G.ov2_3786, undefined, t217396, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t217394, NM(181), SITE(136487), t217395, uint32_t(2)); }); });
(void)({ const Value t217397 = P14_89131; ({ const Value t217398[] = {({ const Value t217399[] = {Value(43.8), Value((-56.0)), Value(25.0), Value(7.6), Value(0.8)}; call(G.box6_3787, undefined, t217399, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t217397, NM(181), SITE(136488), t217398, uint32_t(2)); }); });
(void)({ const Value t217400 = P14_89131; ({ const Value t217401[] = {({ const Value t217402[] = {Value(50.0), Value((-53.6)), Value(12.4), Value(3.0), Value(0.3)}; call(G.box6_3787, undefined, t217402, uint32_t(5)); }), listed({Value(52.0), Value(86.0), Value(76.0)}), Value(0.75)}; invoke(t217400, NM(181), SITE(136489), t217401, uint32_t(3)); }); });
for (Walk t217403(listed({Value(46.8), Value(65.8)})); t217403.next();) { Value x_89138 = t217403.now();
{
(void)({ const Value t217404 = P14_89131; ({ const Value t217405[] = {({ const Value t217406[] = {x_89138, Value((-52.2)), Value(1.7)}; call(G.ov2_3786, undefined, t217406, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t217404, NM(181), SITE(136490), t217405, uint32_t(2)); }); });
(void)({ const Value t217407 = P14_89131; ({ const Value t217408[] = {({ const Value t217409[] = {x_89138, Value((-52.2)), Value(0.8)}; call(G.ov2_3786, undefined, t217409, uint32_t(3)); }), TX(1424)}; invoke(t217407, NM(181), SITE(136491), t217408, uint32_t(2)); }); });
}
}
(void)({ const Value t217410 = P14_89131; ({ const Value t217411[] = {({ const Value t217412[] = {TX(13148)}; call(G.shut_3784, undefined, t217412, uint32_t(1)); }), Value((-74.0)), Value((-60.0)), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t217410, NM(236), SITE(136492), t217411, uint32_t(4)); }); });
(void)({ const Value t217413 = P14_89131; ({ const Value t217414[] = {TX(13149), Value(1.4), TX(2531), Value(1.0)}; invoke(t217413, NM(183), SITE(136493), t217414, uint32_t(4)); }); });
(void)({ const Value t217415 = P14_89131; ({ const Value t217416[] = {({ const Value t217417[] = {Value(45.0), Value((-51.4)), Value(2.9), Value(3.3)}; call(G.ov2_3786, undefined, t217417, uint32_t(4)); }), Value((-55.0)), Value((-48.0)), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t217415, NM(236), SITE(136494), t217416, uint32_t(4)); }); });
return undefined;
}
// draw 130583
Value w15203(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89493 = c[0]; Value L3_89494 = c[1]; Value X_89495 = c[2]; 
const Value t218896 = listOf(({ const Value t218895[] = {P14_89493, L3_89494, X_89495, made(SHAPE(2093), {Value(0.86), Value(0.8), Value(8.0), Value(14.0), Value(5.0), Value(0.74), Value(0.52), Value(0.06), Value(0.3)})}; call(G.plain9_3968, undefined, t218895, uint32_t(4)); })); Value x_89496 = element(t218896, 0.0); Value y_89497 = element(t218896, 1.0);
(void)({ const Value t218897[] = {P14_89493, Value(25.0), Value(22.0), Value(24.0), Value(72.0), Value(7.5), Value(13.0), made(SHAPE(2094), {Value(44.0), Value(4.0)})}; call(G.swell_3953, undefined, t218897, uint32_t(8)); });
if (!truthy(get(get(P14_89493, NM(112), SITE(137009)), NM(381), SITE(137010)))) {
(void)({ const Value t218898 = P14_89493; ({ const Value t218899[] = {({ const Value t218900[] = {Value((-28.0)), Value(24.0), Value(28.0), Value(74.0), Value(8.0)}; call(G.box8_3962, undefined, t218900, uint32_t(5)); }), Value(24.0), Value(74.0), listed({listed({Value(0.0), TX(1424), Value(0.02)}), listed({Value(0.8), TX(1424), Value(0.16)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t218898, NM(236), SITE(137011), t218899, uint32_t(4)); }); });
}
(void)({ x_89496; undefined; });
(void)({ y_89497; undefined; });
return undefined;
}
// draw 130666
Value w15214(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89548 = c[0]; Value L3_89549 = c[1]; Value X_89550 = c[2]; 
const Value t219057 = listOf(({ const Value t219056[] = {P14_89548, L3_89549, X_89550, made(SHAPE(2099), {Value(0.84), Value(0.82), Value(8.0), Value(6.0), Value(3.0), Value(0.6), Value(0.56), Value(0.26)})}; call(G.plain9_3968, undefined, t219056, uint32_t(4)); })); Value x_89551 = element(t219057, 0.0); Value y_89552 = element(t219057, 1.0);
double a2_89553 = 26.0; double b_89554 = (num(y_89552) * 0.5); double c2_89555 = (num(y_89552) * 0.73);
(void)({ const Value t219058[] = {P14_89548, Value((a2_89553 + 2.0)), Value((a2_89553 + 3.0)), Value((num(y_89552) * 0.02)), Value((num(y_89552) * 0.8)), Value(3.4), Value(5.0), made(SHAPE(2094), {Value((num(y_89552) * 0.4)), Value(14.0)})}; call(G.swell_3953, undefined, t219058, uint32_t(8)); });
if (!truthy(get(get(P14_89548, NM(112), SITE(137032)), NM(381), SITE(137033)))) {
(void)({ const Value t219059[] = {P14_89548, glue({TX(1643), ({ const Value t219060[] = {Value((a2_89553 + 1.0))}; call(G.N5_3952, undefined, t219060, uint32_t(1)); }), TX(1), ({ const Value t219061[] = {Value((num(y_89552) * 0.1))}; call(G.N5_3952, undefined, t219061, uint32_t(1)); }), TX(2502), ({ const Value t219062[] = {Value((a2_89553 + 3.0))}; call(G.N5_3952, undefined, t219062, uint32_t(1)); }), TX(1), ({ const Value t219063[] = {Value((c2_89555 + 2.0))}; call(G.N5_3952, undefined, t219063, uint32_t(1)); })}), Value(0.3), Value(1.4)}; call(G.fold_3958, undefined, t219059, uint32_t(4)); });
}
(void)({ const Value t219064[] = {P14_89548, listed({listed({Value((-a2_89553)), Value(b_89554)}), listed({Value(a2_89553), Value(b_89554)}), listed({Value((a2_89553 + 1.0)), Value(c2_89555)}), listed({Value(((-a2_89553) - 1.0)), Value(c2_89555)})}), made(SHAPE(2100), {Value(1.0), Value(6.0), Value(2.4)})}; call(G.hole3_3960, undefined, t219064, uint32_t(3)); });
return undefined;
}
// d 130884
Value f15244(double e_89713, double w_89714, Value k_89715, double o_89716, Value P14_89704, double b_89710, double c2_89711, Value L3_89705, double a2_89709, double y_89707) { Globals& G = *now_; 
return ({ const Value t219431 = P14_89704; ({ const Value t219432[] = {glue({TX(1643), ({ const Value t219433[] = {Value((b_89710 - e_89713))}; call(G.N5_3952, undefined, t219433, uint32_t(1)); }), TX(8820), ({ const Value t219434[] = {Value(((((b_89710 + c2_89711) / 2.0) + 1.0) - e_89713))}; call(G.N5_3952, undefined, t219434, uint32_t(1)); }), TX(1), ({ const Value t219435[] = {Value((num(L3_89705) * 0.45))}; call(G.N5_3952, undefined, t219435, uint32_t(1)); }), TX(197), ({ const Value t219436[] = {Value((c2_89711 - e_89713))}; call(G.N5_3952, undefined, t219436, uint32_t(1)); }), TX(1), ({ const Value t219437[] = {Value(((num(L3_89705) - 36.0) - e_89713))}; call(G.N5_3952, undefined, t219437, uint32_t(1)); }), TX(2502), ({ const Value t219438[] = {Value(((a2_89709 - 1.4) - e_89713))}; call(G.N5_3952, undefined, t219438, uint32_t(1)); }), TX(1), ({ const Value t219439[] = {Value(((num(L3_89705) - 35.0) - e_89713))}; call(G.N5_3952, undefined, t219439, uint32_t(1)); }), TX(2502), ({ const Value t219440[] = {Value(((a2_89709 - 2.0) - e_89713))}; call(G.N5_3952, undefined, t219440, uint32_t(1)); }), TX(1), ({ const Value t219441[] = {Value(((y_89707 - 2.0) - e_89713))}; call(G.N5_3952, undefined, t219441, uint32_t(1)); }), TX(8818), ({ const Value t219442[] = {Value((a2_89709 * 0.5))}; call(G.N5_3952, undefined, t219442, uint32_t(1)); }), TX(1), ({ const Value t219443[] = {Value((y_89707 - e_89713))}; call(G.N5_3952, undefined, t219443, uint32_t(1)); }), TX(2557), ({ const Value t219444[] = {Value((y_89707 - e_89713))}; call(G.N5_3952, undefined, t219444, uint32_t(1)); })}), Value(w_89714), k_89715, Value(o_89716)}; invoke(t219431, NM(1805), SITE(137080), t219432, uint32_t(4)); }); });
}
// clear 131640
Value w15359(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t220251 = true; set(self, NM(1273), Value(t220251), SITE(137748)); t220251; });
for (Walk t220252(listed({get(self, NM(197), SITE(137749)), get(self, NM(299), SITE(137750)), get(self, NM(621), SITE(137751)), get(self, NM(337), SITE(137752))})); t220252.next();) { Value m3_90123 = t220252.now();
(void)({ const Value t220253 = m3_90123; invoke(t220253, NM(178), SITE(137753), nullptr, uint32_t(0)); });
}
return undefined;
}
// rooms 132359
Value w15444(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_90565 = get(get(self, NM(1385), SITE(138592)), NM(1200), SITE(138593)); Value w_90566 = get(self, NM(4), SITE(138594)); Value v_90567 = get(self, NM(983), SITE(138595));
Box* n3_90568 = box(Value(0.0));

for (Walk t221267(get(self, NM(74), SITE(138596))); t221267.next();) { Value q2_90577 = t221267.now();
{
Value S37_90578 = ({ const Value t221268[] = {w_90566, q2_90577}; call(G.lockState_2656, undefined, t221268, uint32_t(2)); }); double jr_90579 = ((30.0 - num(({ const Value t221269[] = {({ const Value t221270 = w_90566; ({ const Value t221271[] = {get(q2_90577, NM(95), SITE(138597))}; invoke(t221270, NM(116), SITE(138598), t221271, uint32_t(1)); }); })}; call(G.nearOf_239, undefined, t221269, uint32_t(1)); }))) + 1.14); double jl_90580 = (-8.13);
{ Value i_90581 = get(q2_90577, NM(1586), SITE(138599));
for (; truthy(({ const double t221273 = num(i_90581); i_90581 = Value((t221273 - 1.0)); t221273; })); ) {
{
Value a2_90582 = add(({ Value t221274 = get(q2_90577, NM(1585), SITE(138600)); element(t221274, i_90581); }), Value(0.62)); double b_90583 = (num(({ Value t221275 = get(q2_90577, NM(1585), SITE(138601)); element(t221275, add(i_90581, Value(1.0))); })) - 0.62);
if (((b_90583 < (num(s2_90565) - 8.0)) || less(a2_90582, add(s2_90565, Value(700.0)), 1))) {
continue;
}
Value p_90584 = ({ Value t221276 = get(S37_90578, NM(221), SITE(138602)); element(t221276, i_90581); }); Value T4_90585 = (truthy(get(q2_90577, NM(84), SITE(138603))) ? ({ const Value t221277[] = {p_90584}; call(G.tone_2817, undefined, t221277, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double beat3_90586 = ((std::fabs(num(({ Value t221278 = get(S37_90578, NM(217), SITE(138606)); element(t221278, i_90581); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(get(self, NM(1385), SITE(138604)), NM(1271), SITE(138605))) * 7.0)))) : 0.0); double k_90587 = ((0.05 + (0.2 * (1.0 - num(p_90584)))) + (0.08 * beat3_90586)); Value P14_90588 = Value(function(w15446, "P14", 1, {Value(jl_90580), Value(jr_90579), self}, 2));
{ double x_90591 = Jmax(num(a2_90582), (num(s2_90565) - 10.0)); Value was_90592 = ({ const Value t221280[] = {Value(x_90591)}; call(P14_90588, undefined, t221280, uint32_t(1)); });
for (; (x_90591 < (b_90583 - 0.01)); ) {
{
(void)(x_90591 = Jmin(b_90583, (x_90591 + 12.0)));
Value to_90593 = ({ const Value t221281[] = {Value(x_90591)}; call(P14_90588, undefined, t221281, uint32_t(1)); });
{ double e_90594 = 0.0;
for (; (e_90594 < 3.0); (e_90594 = (e_90594 + 1.0))) {
(void)({ Value t221285 = ({ Value t221283 = was_90592; element(t221283, e_90594); }); Value t221286 = element(to_90593, e_90594); Value t221287 = element(to_90593, (e_90594 + 1.0)); Value t221288 = ({ Value t221284 = was_90592; element(t221284, (e_90594 + 1.0)); }); f15445(t221285, t221286, t221287, t221288, T4_90585, ((e_90594 == 1.0) ? (k_90587 * 1.2) : k_90587), n3_90568, v_90567); });
} }
(void)(was_90592 = to_90593);
}
} }
Value W8_90589 = ({ const Value t221289[] = {T4_90585, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.5)}; call(G.mixc12_4023, undefined, t221289, uint32_t(3)); });
{ double x_90595 = (std::floor((b_90583 / 6.0)) * 6.0);
for (; less(Value(x_90595), a2_90582, 1); (void)(x_90595 = (x_90595 - 6.0))) {
if (((({ double t221291 = (x_90595 - 1.9); less(Value(t221291), add(a2_90582, Value(0.4)), 1); }) && ((x_90595 + 1.9) < (b_90583 - 0.4))) && ({ double t221292 = x_90595; (t221292 > (num(s2_90565) - 8.0)); }))) {
(void)({ Value t221301 = ({ const Value t221293 = self; ({ const Value t221294[] = {Value((x_90595 - 1.9)), Value((-3.2)), Value(6.09)}; invoke(t221293, NM(53), SITE(138607), t221294, uint32_t(3)); }); }); Value t221302 = ({ const Value t221295 = self; ({ const Value t221296[] = {Value((x_90595 + 1.9)), Value((-3.2)), Value(6.09)}; invoke(t221295, NM(53), SITE(138608), t221296, uint32_t(3)); }); }); Value t221303 = ({ const Value t221297 = self; ({ const Value t221298[] = {Value((x_90595 + 1.9)), Value((-2.7)), Value(6.09)}; invoke(t221297, NM(53), SITE(138609), t221298, uint32_t(3)); }); }); f15445(t221301, t221302, t221303, ({ const Value t221299 = self; ({ const Value t221300[] = {Value((x_90595 - 1.9)), Value((-2.7)), Value(6.09)}; invoke(t221299, NM(53), SITE(138610), t221300, uint32_t(3)); }); }), W8_90589, 0.96, n3_90568, v_90567); });
}
} }
}
} }
}
}
return n3_90568->v;
}
// all 133047
Value w15479(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90893 = c[0]; Value s2_90894 = c[1]; Value box10_90895 = c[2]; Value from3_90896 = c[3]; Value to_90897 = c[4]; Value wide4_90898 = c[5]; Value thin2_90899 = c[6]; 
const Value t222087 = self; needObject(t222087); Value gl_90900 = get(t222087, NM(312), SITE(139285)); Value S37_90901 = get(t222087, NM(601), SITE(139286)); Value sc_90902 = get(A3_90893, NM(1668), SITE(139287)); Value e_90903 = get(A3_90893, NM(805), SITE(139288)); Value use_90905 = Value(function(w15481, "use", 2, {gl_90900, box10_90895, S37_90901, self}, 2)); Value near13_90906 = ({ const Value t222090 = ({ Arr* t222088 = array(1); spread(t222088, ({ const Value t222089 = get(sc_90902, NM(197), SITE(139289)); invoke(t222089, NM(1296), SITE(139290), nullptr, uint32_t(0)); })); Value{t222088}; }); ({ const Value t222091[] = {Value(function(w15482, "", 1, {from3_90896, to_90897}, 2))}; invoke(t222090, NM(52), SITE(139291), t222091, uint32_t(1)); }); });
(void)({ const Value t222092[] = {TX(13417), made(SHAPE(427), {Value(0.0)})}; call(use_90905, undefined, t222092, uint32_t(2)); });
for (Walk t222093(near13_90906); t222093.next();) { Value q2_90913 = t222093.now();
{
(void)({ const Value t222094 = gl_90900; ({ const Value t222095[] = {TX(2491), f15480(q2_90913, e_90903)}; invoke(t222094, NM(179), SITE(139292), t222095, uint32_t(2)); }); });
(void)({ const Value t222096 = gl_90900; ({ const Value t222097[] = {get(q2_90913, NM(78), SITE(139293))}; invoke(t222096, NM(307), SITE(139294), t222097, uint32_t(1)); }); });
for (Walk t222098(get(q2_90913, NM(440), SITE(139295))); t222098.next();) { Value i_90914 = t222098.now();
if (truthy(({ Value t222100; t222100 = ({ const Value t222101 = i_90914; if (t222101.none()) goto L222099; get(t222101, NM(253), SITE(139296)); }); L222099: t222100; }))) {
(void)({ const Value t222102 = gl_90900; ({ const Value t222103[] = {get(i_90914, NM(253), SITE(139297))}; invoke(t222102, NM(307), SITE(139298), t222103, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(get(A3_90893, NM(3304), SITE(139299)), NM(805), SITE(139300)))) {
{
(void)({ const Value t222104 = gl_90900; ({ const Value t222105[] = {TX(2491), ({ const Value t222106 = get(get(A3_90893, NM(3304), SITE(139301)), NM(805), SITE(139302)); ({ const Value t222107[] = {Value(function(w15483, "", 2, {e_90903}, 2))}; invoke(t222106, NM(16), SITE(139303), t222107, uint32_t(1)); }); })}; invoke(t222104, NM(179), SITE(139304), t222105, uint32_t(2)); }); });
(void)({ const Value t222108 = gl_90900; ({ const Value t222109[] = {TX(1763), get(get(get(A3_90893, NM(3304), SITE(139305)), NM(171), SITE(139306)), NM(181), SITE(139307)), Value((num(get(get(get(A3_90893, NM(3304), SITE(139308)), NM(171), SITE(139309)), NM(115), SITE(139310))) * 6.0))}; invoke(t222108, NM(790), SITE(139311), t222109, uint32_t(3)); }); });
}
}
if (truthy(get(get(A3_90893, NM(4), SITE(139312)), NM(92), SITE(139313)))) {
(void)f4205(A3_90893);
}
(void)({ const Value t222110[] = {TX(13418), made(SHAPE(2142), {Value(0.0)})}; call(use_90905, undefined, t222110, uint32_t(2)); });
for (Walk t222111(near13_90906); t222111.next();) { Value q2_90917 = t222111.now();
{
(void)({ const Value t222112 = gl_90900; ({ const Value t222113[] = {TX(2491), f15480(q2_90917, e_90903)}; invoke(t222112, NM(179), SITE(139314), t222113, uint32_t(2)); }); });
for (Walk t222114(get(q2_90917, NM(440), SITE(139315))); t222114.next();) { Value i_90918 = t222114.now();
if (truthy(({ Value t222116; t222116 = ({ const Value t222117 = i_90918; if (t222117.none()) goto L222115; get(t222117, NM(444), SITE(139316)); }); L222115: t222116; }))) {
(void)({ const Value t222118 = gl_90900; ({ const Value t222119[] = {get(i_90918, NM(444), SITE(139317))}; invoke(t222118, NM(307), SITE(139318), t222119, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t222120 = gl_90900; ({ const Value t222121[] = {TX(2787), Value(1.0)}; invoke(t222120, NM(179), SITE(139319), t222121, uint32_t(2)); }); });
for (Walk t222122(near13_90906); t222122.next();) { Value q2_90919 = t222122.now();
if (truthy(({ const Value t222131 = get(q2_90919, NM(412), SITE(139320)); !truthy(t222131) ? t222131 : ({ const Value t222124 = q2_90919; Value t222123 = get(t222124, NM(1145), SITE(139321)); if (t222123.none()) { t222123 = ({ const Value t222129 = ({ const Value t222125 = get(A3_90893, NM(4), SITE(139323)); ({ const Value t222126[] = {get(q2_90919, NM(77), SITE(139324)), ({ Value t222128 = get(q2_90919, NM(77), SITE(139325)); add(t222128, ({ const Value t222127 = get(q2_90919, NM(58), SITE(139326)); truthy(t222127) ? t222127 : Value(100.0); })); }), TX(56)}; invoke(t222125, NM(74), SITE(139327), t222126, uint32_t(3)); }); }); ({ const Value t222130[] = {Value(function(w15484, "", 1, {}, 2))}; invoke(t222129, NM(55), SITE(139328), t222130, uint32_t(1)); }); }); set(t222124, NM(1145), t222123, SITE(139322)); } t222123; }); }))) {
{
Value o2_90921 = f15480(q2_90919, e_90903);
(void)({ const Value t222132 = gl_90900; ({ const Value t222133[] = {TX(2491), listed({element(o2_90921, 0.0), Value(({ Value t222134 = element(o2_90921, 1.0); (num(t222134) - (truthy(get(gl_90900, NM(345), SITE(139329))) ? 1.2 : 0.35)); })), element(o2_90921, 2.0)})}; invoke(t222132, NM(179), SITE(139330), t222133, uint32_t(2)); }); });
(void)({ const Value t222135 = gl_90900; ({ const Value t222136[] = {get(q2_90919, NM(412), SITE(139331))}; invoke(t222135, NM(307), SITE(139332), t222136, uint32_t(1)); }); });
}
}
}
(void)({ const Value t222137[] = {TX(13419)}; call(use_90905, undefined, t222137, uint32_t(1)); });
for (Walk t222138(near13_90906); t222138.next();) { Value q2_90922 = t222138.now();
{
bool on13_90923 = false;
for (Walk t222139(get(q2_90922, NM(440), SITE(139333))); t222139.next();) { Value i_90924 = t222139.now();
if (truthy(({ const Value t222143 = ({ Value t222141; t222141 = ({ const Value t222142 = i_90924; if (t222142.none()) goto L222140; get(t222142, NM(2555), SITE(139334)); }); L222140: t222141; }); !truthy(t222143) ? t222143 : get(i_90924, NM(122), SITE(139335)); }))) {
{
if (!on13_90923) {
{
(void)({ const Value t222144 = gl_90900; ({ const Value t222145[] = {TX(2491), f15480(q2_90922, e_90903)}; invoke(t222144, NM(179), SITE(139336), t222145, uint32_t(2)); }); });
(void)(on13_90923 = true);
}
}
(void)({ const Value t222146 = gl_90900; ({ const Value t222147[] = {get(i_90924, NM(122), SITE(139337))}; invoke(t222146, NM(919), SITE(139338), t222147, uint32_t(1)); }); });
(void)({ const Value t222148 = gl_90900; ({ const Value t222149[] = {get(i_90924, NM(2555), SITE(139339))}; invoke(t222148, NM(307), SITE(139340), t222149, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(wide4_90898)) {
{
for (Walk t222150(near13_90906); t222150.next();) { Value q2_90925 = t222150.now();
if (truthy(({ const Value t222153 = ({ const Value t222151 = get(q2_90925, NM(833), SITE(139341)); !truthy(t222151) ? t222151 : get(q2_90925, NM(3266), SITE(139342)); }); !truthy(t222153) ? t222153 : Value(({ Value t222152 = get(q2_90925, NM(77), SITE(139343)); less(t222152, add(s2_90894, Value(45.0)), 0); })); }))) {
{
(void)({ const Value t222154 = gl_90900; ({ const Value t222155[] = {get(q2_90925, NM(3266), SITE(139344))}; invoke(t222154, NM(919), SITE(139345), t222155, uint32_t(1)); }); });
(void)({ const Value t222156 = gl_90900; ({ const Value t222157[] = {TX(2491), f15480(q2_90925, e_90903)}; invoke(t222156, NM(179), SITE(139346), t222157, uint32_t(2)); }); });
(void)({ const Value t222158 = gl_90900; ({ const Value t222159[] = {get(q2_90925, NM(833), SITE(139347))}; invoke(t222158, NM(307), SITE(139348), t222159, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t222160[] = {TX(13420), made(SHAPE(1441), {thin2_90899})}; call(use_90905, undefined, t222160, uint32_t(2)); });
for (Walk t222161(near13_90906); t222161.next();) { Value q2_90926 = t222161.now();
{
(void)({ const Value t222162 = gl_90900; ({ const Value t222163[] = {TX(2491), f15480(q2_90926, e_90903)}; invoke(t222162, NM(179), SITE(139349), t222163, uint32_t(2)); }); });
if (truthy(get(q2_90926, NM(3172), SITE(139350)))) {
(void)({ const Value t222164 = gl_90900; ({ const Value t222165[] = {get(q2_90926, NM(3172), SITE(139351))}; invoke(t222164, NM(307), SITE(139352), t222165, uint32_t(1)); }); });
}
for (Walk t222166(get(q2_90926, NM(440), SITE(139353))); t222166.next();) { Value i_90927 = t222166.now();
if (truthy(({ Value t222168; t222168 = ({ const Value t222169 = i_90927; if (t222169.none()) goto L222167; get(t222169, NM(1035), SITE(139354)); }); L222167: t222168; }))) {
{
if (truthy(get(i_90927, NM(122), SITE(139355)))) {
(void)({ const Value t222170 = gl_90900; ({ const Value t222171[] = {get(i_90927, NM(122), SITE(139356))}; invoke(t222170, NM(919), SITE(139357), t222171, uint32_t(1)); }); });
}
(void)({ const Value t222172 = gl_90900; ({ const Value t222173[] = {get(i_90927, NM(1035), SITE(139358))}; invoke(t222172, NM(307), SITE(139359), t222173, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(get(sc_90902, NM(2637), SITE(139360)))) {
{
(void)({ const Value t222174 = gl_90900; ({ const Value t222175[] = {({ const Value t222176 = get(sc_90902, NM(1321), SITE(139361)); ({ const Value t222177[] = {get(sc_90902, NM(2637), SITE(139362))}; invoke(t222176, NM(176), SITE(139363), t222177, uint32_t(1)); }); })}; invoke(t222174, NM(919), SITE(139364), t222175, uint32_t(1)); }); });
for (Walk t222178(({ const Value t222179 = get(sc_90902, NM(621), SITE(139365)); invoke(t222179, NM(1296), SITE(139366), nullptr, uint32_t(0)); })); t222178.next();) { Value q2_90928 = t222178.now();
if (truthy(({ const Value t222181 = ({ const Value t222180 = get(q2_90928, NM(3172), SITE(139367)); !truthy(t222180) ? t222180 : Value(less(add(get(q2_90928, NM(77), SITE(139368)), Value(200.0)), from3_90896, 1)); }); !truthy(t222181) ? t222181 : Value(less(get(q2_90928, NM(77), SITE(139369)), to_90897, 0)); }))) {
{
(void)({ const Value t222182 = gl_90900; ({ const Value t222183[] = {TX(2491), f15480(q2_90928, e_90903)}; invoke(t222182, NM(179), SITE(139370), t222183, uint32_t(2)); }); });
(void)({ const Value t222184 = gl_90900; ({ const Value t222185[] = {get(q2_90928, NM(3172), SITE(139371))}; invoke(t222184, NM(307), SITE(139372), t222185, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t222186 = get(A3_90893, NM(1447), SITE(139373)); ({ const Value t222187[] = {e_90903, Value((truthy(wide4_90898) ? 200.0 : 70.0))}; invoke(t222186, NM(3205), SITE(139374), t222187, uint32_t(2)); }); });
(void)({ const Value t222188 = get(A3_90893, NM(125), SITE(139375)); ({ const Value t222189[] = {e_90903}; invoke(t222188, NM(3205), SITE(139376), t222189, uint32_t(1)); }); });
Value o_90907 = get(A3_90893, NM(979), SITE(139377)); Value l_90908 = (truthy(get(o_90907, NM(846), SITE(139381))) ? ({ Arr* t222190 = array(2); spread(t222190, get(o_90907, NM(183), SITE(139378))); t222190->push(get(o_90907, NM(846), SITE(139379))); Value{t222190}; }) : get(o_90907, NM(183), SITE(139380)));
if (truthy(lengthOf(l_90908, SITE(139382)))) {
{
(void)({ const Value t222191[] = {TX(13421)}; call(use_90905, undefined, t222191, uint32_t(1)); });
for (Walk t222192(l_90908); t222192.next();) { Value q2_90929 = t222192.now();
{
if ((({ Value t222193 = get(q2_90929, NM(217), SITE(139383)); less(t222193, Value((num(from3_90896) - num(s2_90894))), 0); }) || ({ Value t222194 = get(q2_90929, NM(217), SITE(139384)); less(t222194, Value((num(to_90897) - num(s2_90894))), 1); }))) {
continue;
}
Value turn5_90930 = ({ const Value t222195[] = {get(q2_90929, NM(95), SITE(139385)), get(q2_90929, NM(169), SITE(139386)), get(q2_90929, NM(544), SITE(139387))}; call(G.turnOf2_3624, undefined, t222195, uint32_t(3)); });
if (truthy(get(A3_90893, NM(12), SITE(139388)))) {
{ double i_90931 = 0.0;
for (; (i_90931 < 3.0); (i_90931 = (i_90931 + 1.0))) {
(void)({ const Value t222197 = turn5_90930; const Value t222198 = Value(i_90931); const Value t222199 = element(t222197, t222198); const double t222200 = (num(t222199) * (-1.0)); put(t222197, t222198, Value(t222200)); t222200; });
} }
}
(void)({ const Value t222201 = gl_90900; ({ const Value t222202[] = {get(get(q2_90929, NM(221), SITE(139389)), NM(1321), SITE(139390))}; invoke(t222201, NM(919), SITE(139391), t222202, uint32_t(1)); }); });
(void)({ const Value t222203 = gl_90900; ({ const Value t222204[] = {TX(1857), turn5_90930}; invoke(t222203, NM(179), SITE(139392), t222204, uint32_t(2)); }); });
(void)({ const Value t222205 = gl_90900; ({ const Value t222206[] = {TX(13422), ({ const Value t222210 = ({ Value t222208; t222208 = ({ const Value t222209 = get(q2_90929, NM(3088), SITE(139393)); if (t222209.none()) goto L222207; get(t222209, NM(95), SITE(139394)); }); L222207: t222208; }); truthy(t222210) ? t222210 : G.NONE5_4056; })}; invoke(t222205, NM(179), SITE(139395), t222206, uint32_t(2)); }); });
(void)({ const Value t222211 = gl_90900; ({ const Value t222212[] = {TX(13423), ({ const Value t222216 = ({ Value t222214; t222214 = ({ const Value t222215 = get(q2_90929, NM(3088), SITE(139396)); if (t222215.none()) goto L222213; get(t222215, NM(96), SITE(139397)); }); L222213: t222214; }); truthy(t222216) ? t222216 : G.NONE5_4056; })}; invoke(t222211, NM(179), SITE(139398), t222212, uint32_t(2)); }); });
(void)({ const Value t222217 = gl_90900; ({ const Value t222218[] = {TX(2491), f15480(q2_90929, e_90903)}; invoke(t222217, NM(179), SITE(139399), t222218, uint32_t(2)); }); });
(void)({ const Value t222219 = gl_90900; ({ const Value t222220[] = {get(get(q2_90929, NM(221), SITE(139400)), NM(1733), SITE(139401))}; invoke(t222219, NM(307), SITE(139402), t222220, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 134401
Value w15607(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K_91524 = c.fn->held_()[0]; const Value s2_91493 = c.fn->held_()[1]; const Value yard4_91621 = c.fn->held_()[2]; const Value alive2_91622 = c.fn->held_()[3];   
return ({ const Value t224346 = get(self, NM(1447), SITE(141303)); ({ const Value t224347[] = {self, K_91524, s2_91493, ({ Arr* t224348 = array(2); spread(t224348, yard4_91621); spread(t224348, alive2_91622); Value{t224348}; })}; invoke(t224346, NM(307), SITE(141304), t224347, uint32_t(4)); }); });
}
// body 134715
Value w15635(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh3_91807 = c[0]; Value p_91808 = c[1]; Value a2_91809 = c[2]; Value pitch_91810 = c[3]; Value roll4_91811 = c[4]; Value lamps3_91812 = c[5]; Value K_91813 = c[6]; Value L3_91814 = c[7]; Value cheap_91815 = c[8]; Value bent2_91816 = c[9]; Value who4_91817 = c[10]; 
Value gl_91818 = get(self, NM(312), SITE(141689)); Value g_91819 = get(gl_91818, NM(236), SITE(141690)); Value e_91820 = get(self, NM(805), SITE(141691)); Value at14_91821 = listed({Value(({ Value t224771 = element(p_91808, 0.0); (num(t224771) - num(element(e_91820, 0.0))); })), Value(({ Value t224772 = element(p_91808, 1.0); (num(t224772) - num(element(e_91820, 1.0))); })), Value(({ Value t224773 = element(p_91808, 2.0); (num(t224773) - num(element(e_91820, 2.0))); }))}); Value turn5_91822 = ({ const Value t224774[] = {a2_91809, pitch_91810, roll4_91811}; call(G.turnOf2_3624, undefined, t224774, uint32_t(3)); }); Value sun_91823 = get(get(K_91813, NM(321), SITE(141692)), NM(262), SITE(141693));
if (truthy(get(self, NM(12), SITE(141694)))) {
{ double i_91826 = 0.0;
for (; (i_91826 < 3.0); (i_91826 = (i_91826 + 1.0))) {
(void)({ const Value t224776 = turn5_91822; const Value t224777 = Value(i_91826); const Value t224778 = element(t224776, t224777); const double t224779 = (num(t224778) * (-1.0)); put(t224776, t224777, Value(t224779)); t224779; });
} }
}
if (!equal(cheap_91815, Value(2.0))) {
{
(void)({ const Value t224780 = self; ({ const Value t224781[] = {at14_91821, turn5_91822, sh3_91807, Value((0.34 + (0.3 * num(get(L3_91814, NM(262), SITE(141695))))))}; invoke(t224780, NM(315), SITE(141696), t224781, uint32_t(4)); }); });
}
}
if (equal(cheap_91815, Value(3.0))) {
return undefined;
}
Value po_91824 = ({ const Value t224783 = self; Value t224782 = get(t224783, NM(3124), SITE(141697)); if (!truthy(t224782)) { t224782 = ({ const Value t224784[] = {Value(16.0)}; construct(global(NM(510), SITE(141699)), t224784, uint32_t(1)); }); set(t224783, NM(3124), t224782, SITE(141698)); } t224782; });
Value pc_91825 = ({ const Value t224786 = self; Value t224785 = get(t224786, NM(3359), SITE(141700)); if (!truthy(t224785)) { t224785 = listed({Value(1.0), Value(1.0), Value(1.0)}); set(t224786, NM(3359), t224785, SITE(141701)); } t224785; });
(void)({ const Value t224787 = po_91824; ({ const Value t224788[] = {Value(0.0)}; invoke(t224787, NM(161), SITE(141702), t224788, uint32_t(1)); }); });
(void)({ const Value t224789 = self; ({ const Value t224790[] = {at14_91821, po_91824, pc_91825, L3_91814, cheap_91815, Value(equal(sh3_91807, ({ Value t224792; t224792 = ({ const Value t224793 = get(get(self, NM(979), SITE(141703)), NM(846), SITE(141704)); if (t224793.none()) goto L224791; get(t224793, NM(221), SITE(141705)); }); L224791: t224792; })))}; invoke(t224789, NM(3360), SITE(141706), t224790, uint32_t(6)); }); });
(void)({ const Value t224794 = gl_91818; ({ const Value t224795[] = {get(sh3_91807, NM(1321), SITE(141707))}; invoke(t224794, NM(919), SITE(141708), t224795, uint32_t(1)); }); });
(void)({ const Value t224796 = gl_91818; ({ const Value t224797[] = {TX(2525), made(SHAPE(2173), {Value(0.0), turn5_91822, ({ const Value t224801 = ({ Value t224799; t224799 = ({ const Value t224800 = bent2_91816; if (t224800.none()) goto L224798; get(t224800, NM(95), SITE(141709)); }); L224798: t224799; }); truthy(t224801) ? t224801 : G.NONE6_4120; }), ({ const Value t224805 = ({ Value t224803; t224803 = ({ const Value t224804 = bent2_91816; if (t224804.none()) goto L224802; get(t224804, NM(96), SITE(141710)); }); L224802: t224803; }); truthy(t224805) ? t224805 : G.NONE6_4120; }), po_91824, pc_91825, Value(1.0), Value(1.0), get(sh3_91807, NM(6), SITE(141711)), get(sh3_91807, NM(1056), SITE(141712)), lamps3_91812, get(sh3_91807, NM(1652), SITE(141713)), listed({Value(({ double t224806 = std::sin(num(get(sun_91823, NM(327), SITE(141714)))); (t224806 * std::cos(num(get(sun_91823, NM(324), SITE(141715))))); })), Value(Jmax(0.05, std::sin(num(get(sun_91823, NM(324), SITE(141716)))))), Value(({ double t224807 = (-std::cos(num(get(sun_91823, NM(327), SITE(141717))))); (t224807 * std::cos(num(get(sun_91823, NM(324), SITE(141718))))); }))}), get(L3_91814, NM(262), SITE(141719)), Value((equal(cheap_91815, Value(2.0)) ? 0.0 : 1.0)), get(sh3_91807, NM(182), SITE(141720)), Value(5.0), G.NONE6_4120, get(self, NM(2201), SITE(141721)), (truthy(get(sh3_91807, NM(637), SITE(141723))) ? ({ const Value t224808 = self; ({ const Value t224809[] = {at14_91821, turn5_91822, who4_91817}; invoke(t224808, NM(3364), SITE(141722), t224809, uint32_t(3)); }); }) : Value(0.0))})}; invoke(t224796, NM(599), SITE(141724), t224797, uint32_t(2)); }); });
if (truthy(({ const Value t224814 = ({ const Value t224810 = get(sh3_91807, NM(670), SITE(141725)); !truthy(t224810) ? t224810 : element(get(self, NM(3333), SITE(141726)), 0.0); }); !truthy(t224814) ? t224814 : Value(equal(sh3_91807, ({ Value t224812; t224812 = ({ const Value t224813 = get(get(self, NM(979), SITE(141727)), NM(846), SITE(141728)); if (t224813.none()) goto L224811; get(t224813, NM(221), SITE(141729)); }); L224811: t224812; }))); }))) {
{
(void)({ const Value t224815 = gl_91818; ({ const Value t224816[] = {TX(13452), get(self, NM(3333), SITE(141730))}; invoke(t224815, NM(179), SITE(141731), t224816, uint32_t(2)); }); });
(void)({ const Value t224817 = gl_91818; ({ const Value t224818[] = {TX(4594), get(sh3_91807, NM(670), SITE(141732))}; invoke(t224817, NM(179), SITE(141733), t224818, uint32_t(2)); }); });
(void)({ const Value t224819 = gl_91818; ({ const Value t224820[] = {TX(13453), get(get(gl_91818, NM(3332), SITE(141734)), NM(322), SITE(141735))}; invoke(t224819, NM(179), SITE(141736), t224820, uint32_t(2)); }); });
}
}
(void)({ const Value t224821 = gl_91818; ({ const Value t224822[] = {TX(2491), at14_91821}; invoke(t224821, NM(179), SITE(141737), t224822, uint32_t(2)); }); });
if ((!truthy(get(sh3_91807, NM(637), SITE(141738))) && !truthy(cheap_91815))) {
{
(void)({ const Value t224823 = g_91819; ({ const Value t224824[] = {get(g_91819, NM(3277), SITE(141739))}; invoke(t224823, NM(1674), SITE(141740), t224824, uint32_t(1)); }); });
(void)({ const Value t224825 = g_91819; ({ const Value t224826[] = {(truthy(get(self, NM(12), SITE(141743))) ? get(g_91819, NM(3365), SITE(141741)) : get(g_91819, NM(3366), SITE(141742)))}; invoke(t224825, NM(3367), SITE(141744), t224826, uint32_t(1)); }); });
(void)({ const Value t224827 = gl_91818; ({ const Value t224828[] = {get(sh3_91807, NM(1733), SITE(141745))}; invoke(t224827, NM(307), SITE(141746), t224828, uint32_t(1)); }); });
(void)({ const Value t224829 = g_91819; ({ const Value t224830[] = {get(g_91819, NM(3277), SITE(141747))}; invoke(t224829, NM(3223), SITE(141748), t224830, uint32_t(1)); }); });
}
}
(void)({ const Value t224831 = gl_91818; ({ const Value t224832[] = {TX(512), Value(0.0)}; invoke(t224831, NM(179), SITE(141749), t224832, uint32_t(2)); }); });
(void)({ const Value t224833 = gl_91818; ({ const Value t224834[] = {get(sh3_91807, NM(1733), SITE(141750))}; invoke(t224833, NM(307), SITE(141751), t224834, uint32_t(1)); }); });
return undefined;
}
// door 136021
Value w15763(const Call& c) { (void)c;     Value D9_92389 = c[0]; 
(void)({ const Value t226692 = D9_92389; ({ const Value t226693[] = {({ const Value t226694 = D9_92389; ({ const Value t226695[] = {Value(0.0), Value(60.0)}; invoke(t226694, NM(1169), SITE(142754), t226695, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.7), TX(1424), Value(0.42)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t226692, NM(236), SITE(142755), t226693, uint32_t(2)); }); });
Value I2_92390 = TX(13543);
(void)({ const Value t226696 = D9_92389; ({ const Value t226697[] = {I2_92390, listed({Value(72.0), Value(75.0), Value(78.0)})}; invoke(t226696, NM(181), SITE(142756), t226697, uint32_t(2)); }); });
(void)({ const Value t226698 = D9_92389; ({ const Value t226699[] = {I2_92390, listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.7), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t226698, NM(236), SITE(142757), t226699, uint32_t(2)); }); });
(void)({ const Value t226700 = D9_92389; ({ const Value t226701[] = {I2_92390, Value(0.5), TX(1424), Value(0.8)}; invoke(t226700, NM(47), SITE(142758), t226701, uint32_t(4)); }); });
(void)({ const Value t226702 = D9_92389; ({ const Value t226703[] = {TX(13613), Value(0.5), TX(1424), Value(0.7)}; invoke(t226702, NM(183), SITE(142759), t226703, uint32_t(4)); }); });
(void)({ const Value t226704 = D9_92389; ({ const Value t226705[] = {TX(13614), Value(0.3), listed({Value(120.0), Value(124.0), Value(128.0)}), Value(0.4)}; invoke(t226704, NM(183), SITE(142760), t226705, uint32_t(4)); }); });
(void)({ const Value t226706 = D9_92389; ({ const Value t226707[] = {({ const Value t226708 = D9_92389; ({ const Value t226709[] = {Value(8.0), Value(9.0), Value(14.0), Value(13.0), Value(1.4)}; invoke(t226708, NM(82), SITE(142761), t226709, uint32_t(5)); }); }), TX(1424)}; invoke(t226706, NM(181), SITE(142762), t226707, uint32_t(2)); }); });
(void)({ const Value t226710 = D9_92389; ({ const Value t226711[] = {TX(13615), Value(1.4), TX(2531), Value(1.0), Value(2.0)}; invoke(t226710, NM(183), SITE(142763), t226711, uint32_t(5)); }); });
(void)({ const Value t226712 = D9_92389; ({ const Value t226713[] = {TX(13616), Value(1.2), TX(1424), Value(1.0), Value(3.0)}; invoke(t226712, NM(183), SITE(142764), t226713, uint32_t(5)); }); });
return undefined;
}
// keep 136802
Value w15824(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value to_92593 = c[0]; Value a2_92594 = c[1]; Value b_92595 = c[2]; Value under12_92596 = c[3]; 
(void)({ const Value t227574 = get(a2_92594, NM(27), SITE(143248)); set(to_92593, NM(27), t227574, SITE(143249)); t227574; });
(void)({ const Value t227575 = get(a2_92594, NM(40), SITE(143250)); set(to_92593, NM(40), t227575, SITE(143251)); t227575; });
Value c2_92597 = ({ const Value t227576[] = {to_92593}; call(G.blank2_4154, undefined, t227576, uint32_t(1)); });
(void)({ const Value t227577 = c2_92597; ({ const Value t227578[] = {a2_92594, Value(0.0), Value(0.0)}; invoke(t227577, NM(46), SITE(143252), t227578, uint32_t(3)); }); });
if ((less(under12_92596, Value(0.004), 1) && ({ Value t227579 = get(b_92595, NM(27), SITE(143253)); equal(t227579, get(a2_92594, NM(27), SITE(143254))); }))) {
{
(void)({ const Value t227580 = under12_92596; set(c2_92597, NM(45), t227580, SITE(143255)); t227580; });
(void)({ const Value t227581 = c2_92597; ({ const Value t227582[] = {b_92595, Value(0.0), Value(0.0)}; invoke(t227581, NM(46), SITE(143256), t227582, uint32_t(3)); }); });
(void)({ const double t227583 = 1.0; set(c2_92597, NM(45), Value(t227583), SITE(143257)); t227583; });
}
}
(void)({ const Value t227584 = c2_92597; invoke(t227584, NM(38), SITE(143258), nullptr, uint32_t(0)); });
return undefined;
}
// mix13 137516
Value w15878(const Call& c) { (void)c;     Value a2_92910 = c[0]; Value b_92911 = c[1]; Value f3_92912 = c[2]; 
return add(a2_92910, Value(((num(b_92911) - num(a2_92910)) * num(f3_92912))));
}
// plan 137905
Value w15931(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_93056 = c[0]; 
double d_93057 = ({ Value t228718 = ({ const Value t228717 = get(p_93056, NM(7), SITE(144097)); !t228717.none() ? t228717 : ({ Value t228716 = get(self, NM(7), SITE(144098)); add(t228716, get(p_93056, NM(1506), SITE(144099))); }); }); (num(t228718) - num(get(self, NM(7), SITE(144100)))); }); double f3_93058 = std::fabs(d_93057);
(void)({ const double t228719 = ((d_93057 < 0.0) ? (-1.0) : 1.0); set(p_93056, NM(114), Value(t228719), SITE(144101)); t228719; });
(void)({ const double t228720 = 0.26; set(p_93056, NM(221), Value(t228720), SITE(144102)); t228720; });
(void)({ const double t228721 = 0.0; set(p_93056, NM(928), Value(t228721), SITE(144103)); t228721; });
(void)({ const double t228722 = f3_93058; set(p_93056, NM(58), Value(t228722), SITE(144104)); t228722; });
if (truthy(get(p_93056, NM(336), SITE(144105)))) {
{
(void)({ const double t228723 = 1.0; set(p_93056, NM(474), Value(t228723), SITE(144106)); t228723; });
return undefined;
}
}
double n3_93059 = Jmax(1.0, std::ceil(((f3_93058 / (G.LONG6_4231 / 2.0)) - 0.12)));
(void)({ const double t228724 = Jmax(0.02, ((f3_93058 / n3_93059) * 2.0)); set(p_93056, NM(171), Value(t228724), SITE(144107)); t228724; });
(void)({ const double t228726 = ({ Value t228725 = get(p_93056, NM(171), SITE(144108)); (num(t228725) / G.LONG6_4231); }); set(p_93056, NM(474), Value(t228726), SITE(144109)); t228726; });
(void)({ const double t228730 = ({ double t228729 = (1.3 * std::sqrt(num(({ const Value t228727[] = {get(p_93056, NM(474), SITE(144110)), Value(0.3), Value(1.05)}; call(G.clamp18_4206, undefined, t228727, uint32_t(3)); })))); (t228729 * num(({ const Value t228728 = get(p_93056, NM(1022), SITE(144111)); truthy(t228728) ? t228728 : Value(1.0); }))); }); set(p_93056, NM(167), Value(t228730), SITE(144112)); t228730; });
(void)({ const double t228731 = n3_93059; set(p_93056, NM(626), Value(t228731), SITE(144113)); t228731; });
return undefined;
}
// body3 139735
Value f16031(Value x_93787, Value l_93801, Value r_93802) { 
(void)({ const Value t231303 = x_93787; invoke(t231303, NM(159), SITE(146368), nullptr, uint32_t(0)); });
for (Walk t231304(l_93801); t231304.next();) { Value p_93809 = t231304.now();
(void)({ const Value t231305 = x_93787; ({ const Value t231306[] = {element(p_93809, 0.0), element(p_93809, 1.0)}; invoke(t231305, NM(165), SITE(146369), t231306, uint32_t(2)); }); });
}
{ Value i_93810 = lengthOf(r_93802, SITE(146370));
for (; truthy(({ const double t231308 = num(i_93810); i_93810 = Value((t231308 - 1.0)); t231308; })); ) {
(void)({ const Value t231309 = x_93787; ({ const Value t231310[] = {element(element(r_93802, i_93810), 0.0), element(element(r_93802, i_93810), 1.0)}; invoke(t231309, NM(165), SITE(146371), t231310, uint32_t(2)); }); });
} }
(void)({ const Value t231311 = x_93787; invoke(t231311, NM(164), SITE(146372), nullptr, uint32_t(0)); });
return undefined;
}
// function 139913
Value w16054(const Call& c) { (void)c;   const Value T4_93919 = c.fn->held_()[0]; const Value B12_93920 = c.fn->held_()[1];  Value q2_93924 = c[0]; 
return listed({q2_93924, ({ const Value t231504[] = {element(B12_93920, q2_93924)}; call(T4_93919, undefined, t231504, uint32_t(1)); })});
}
// waits 140986
Value w16122(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2132), SITE(147787)))) {
return made(SHAPE(2222), {get(self, NM(2132), SITE(147788))});
}
if ((!truthy(({ const Value t232959 = self; invoke(t232959, NM(1405), SITE(147789), nullptr, uint32_t(0)); })) && less(get(self, NM(135), SITE(147790)), Value(0.0), 2))) {
return null;
}
Value A3_94498 = get(self, NM(1385), SITE(147791));
if (truthy(get(self, NM(2075), SITE(147792)))) {
return made(SHAPE(528), {Value(1.0)});
}
if (!truthy(({ const Value t232960 = self; invoke(t232960, NM(1405), SITE(147793), nullptr, uint32_t(0)); }))) {
return null;
}
return made(SHAPE(2128), {({ const Value t232961[] = {A3_94498, ({ const Value t232962 = get(self, NM(3507), SITE(147794)); truthy(t232962) ? t232962 : Value(0.0); }), get(self, NM(193), SITE(147795))}; call(G.parts2_216, undefined, t232961, uint32_t(3)); })});
}
// draw 141049
Value w16131(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94512 = c[0]; Value box10_94513 = c[1]; Value st4_94514 = c[2]; Value q2_94515 = c[3]; Value flat10_94516 = c[4]; 
Value on13_94517 = ({ const bool t233014 = less(get(self, NM(135), SITE(147875)), Value(1.0), 3); !t233014 ? Value(t233014) : ({ const Value t233013 = self; invoke(t233013, NM(1405), SITE(147876), nullptr, uint32_t(0)); }); }); Value r_94518 = (truthy(on13_94517) ? ({ const Value t233015 = self; ({ const Value t233016[] = {x_94512, box10_94513, st4_94514, q2_94515}; invoke(t233015, NM(398), SITE(147877), t233016, uint32_t(4)); }); }) : null);
(void)({ const bool t233017 = !!truthy(r_94518); set(self, NM(1125), Value(t233017), SITE(147878)); t233017; });
if (truthy(r_94518)) {
return r_94518;
}
Value f3_94519 = call(flat10_94516, undefined, nullptr, uint32_t(0));
if (!truthy(on13_94517)) {
(void)({ const Value t233018 = self; ({ const Value t233019[] = {x_94512, box10_94513, st4_94514, q2_94515}; invoke(t233018, NM(398), SITE(147879), t233019, uint32_t(4)); }); });
}
return f3_94519;
}
// right 141106
Value w16145(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t233103; t233103 = ({ const Value t233106 = ({ const Value t233105 = ({ Value t233104 = G.ENDS_3971; element(t233104, get(self, NM(930), SITE(147945))); }); if (t233105.none()) goto L233102; get(t233105, NM(1451), SITE(147946)); }); if (t233106.none()) goto L233102; get(t233106, NM(84), SITE(147947)); }); L233102: t233103; }), TX(9)));
}
// get 141961
Value w16224(const Call& c) { Globals& G = *now_; (void)c;     Value k_94944 = c[0]; Value d_94945 = c[1]; 
return ({ const Value t234448[] = {add(({ const Value t234449[] = {get(G.D7_4338, NM(939), SITE(149319))}; call(G.pre_4334, undefined, t234449, uint32_t(1)); }), k_94944), d_94945}; call(G.read4_4331, undefined, t234448, uint32_t(2)); });
}
// function 143769
Value w16466(const Call& c) { Globals& G = *now_; (void)c;     Value e_95548 = c[0]; 
return Value(({ double t237040 = (({ Value t237037 = ({ const Value t237034[] = {e_95548, TX(1909), TX(810), TX(14014)}; call(G.at12_4391, undefined, t237034, uint32_t(4)); }); (num(t237037) * num(({ Value t237036 = ({ double t237035 = (0.7 * num(get(e_95548, NM(263), SITE(151688)))); add(Value(t237035), get(e_95548, NM(3665), SITE(151689))); }); add(t237036, Value((0.25 * num(get(e_95548, NM(326), SITE(151690)))))); }))); }) * 0.7); (t237040 * num(add(({ const Value t237038 = e_95548; ({ const Value t237039[] = {Value(50.0), Value(310.0)}; invoke(t237038, NM(395), SITE(151691), t237039, uint32_t(2)); }); }), Value(0.15)))); }));
}
// function 143785
Value w16480(const Call& c) { (void)c;     Value e_95562 = c[0]; 
return Value((({ Value t237141 = ({ const Value t237137 = e_95562; ({ const Value t237138[] = {TX(2047), TX(52), TX(14018)}; invoke(t237137, NM(53), SITE(151738), t237138, uint32_t(3)); }); }); (num(t237141) * num(({ const Value t237139 = e_95562; ({ const Value t237140[] = {Value(0.0), Value(5.0)}; invoke(t237139, NM(377), SITE(151739), t237140, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143789
Value w16484(const Call& c) { Globals& G = *now_; (void)c;     Value e_95566 = c[0]; 
return Value((({ Value t237162 = ({ const Value t237159[] = {e_95566, TX(14020), TX(14022), TX(2055), TX(54)}; call(G.at12_4391, undefined, t237159, uint32_t(5)); }); (num(t237162) * num(({ const Value t237160 = e_95566; ({ const Value t237161[] = {Value(0.0), Value(5.0)}; invoke(t237160, NM(377), SITE(151748), t237161, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143818
Value w16511(const Call& c) { Globals& G = *now_; (void)c;     Value e_95593 = c[0]; 
return Value((({ double t237329 = ({ Value t237326 = ({ const Value t237323[] = {e_95593, TX(14029), TX(14026), TX(175), TX(14030)}; call(G.at12_4391, undefined, t237323, uint32_t(5)); }); (num(t237326) * num(({ Value t237325 = ({ Value t237324 = get(e_95593, NM(326), SITE(151826)); add(t237324, Value((0.7 * num(get(e_95593, NM(3665), SITE(151827)))))); }); add(t237325, Value((truthy(get(e_95593, NM(1328), SITE(151829))) ? (0.4 * num(get(e_95593, NM(263), SITE(151828)))) : 0.0))); }))); }); (t237329 * num(({ const Value t237327 = e_95593; ({ const Value t237328[] = {Value(95.0), Value(300.0)}; invoke(t237327, NM(395), SITE(151830), t237328, uint32_t(2)); }); }))); }) * 0.9));
}
// function 144019
Value w16647(const Call& c) { (void)c;     Value e_95737 = c[0]; 
return Value((({ double t238141 = ({ Value t238138 = ({ const Value t238134 = e_95737; ({ const Value t238135[] = {TX(1854), TX(1799), TX(52), TX(14001)}; invoke(t238134, NM(53), SITE(152196), t238135, uint32_t(4)); }); }); (num(t238138) * num(({ const Value t238136 = e_95737; ({ const Value t238137[] = {Value((-3.0)), Value(3.0)}; invoke(t238136, NM(377), SITE(152197), t238137, uint32_t(2)); }); }))); }); (t238141 * num(({ const Value t238139 = e_95737; ({ const Value t238140[] = {Value(60.0), Value(190.0)}; invoke(t238139, NM(395), SITE(152198), t238140, uint32_t(2)); }); }))); }) * 1.3));
}
// function 144055
Value w16682(const Call& c) { (void)c;     Value e_95772 = c[0]; 
return Value(({ double t238422 = ({ double t238421 = ({ double t238418 = ({ Value t238417 = ({ const Value t238413 = e_95772; ({ const Value t238414[] = {TX(14008), TX(191)}; invoke(t238413, NM(53), SITE(152342), t238414, uint32_t(2)); }); }); (num(t238417) * num(({ const Value t238415 = e_95772; ({ const Value t238416[] = {Value(0.0), Value(5.0)}; invoke(t238415, NM(377), SITE(152343), t238416, uint32_t(2)); }); }))); }); (t238418 * (equal(get(e_95772, NM(376), SITE(152344)), TX(7905)) ? 1.5 : 0.5)); }); (t238421 * num(add(Value(0.5), ({ const Value t238419 = e_95772; ({ const Value t238420[] = {Value(50.0), Value(210.0)}; invoke(t238419, NM(395), SITE(152345), t238420, uint32_t(2)); }); })))); }); (t238422 * (truthy(get(e_95772, NM(3093), SITE(152346))) ? 0.5 : 1.0)); }));
}
// function 144146
Value w16771(const Call& c) { Globals& G = *now_; (void)c;     Value e_95861 = c[0]; 
return Value(({ double t239032 = ({ double t239029 = ({ Value t239027 = ({ const Value t239024 = e_95861; ({ const Value t239025[] = {Value(140.0), Value(300.0)}; invoke(t239024, NM(395), SITE(152679), t239025, uint32_t(2)); }); }); (num(t239027) * num(({ Value t239026 = get(e_95861, NM(326), SITE(152680)); add(t239026, Value((0.7 * num(get(e_95861, NM(3665), SITE(152681)))))); }))); }); (t239029 * num(({ const Value t239028[] = {get(e_95861, NM(104), SITE(152682)), Value(12.0), Value(18.0)}; call(G.up4_4411, undefined, t239028, uint32_t(3)); }))); }); (t239032 * num(({ const Value t239030 = e_95861; ({ const Value t239031[] = {TX(14008), TX(52), TX(191), TX(1829)}; invoke(t239030, NM(53), SITE(152683), t239031, uint32_t(4)); }); }))); }));
}
// year 144246
Value w16799(const Call& c) { Globals& G = *now_; (void)c;   const double doy_95896 = num(c.fn->held_()[0]);  Value a3_95910 = c[0]; Value b_95911 = c[1]; Value t239320 = c[2]; if (t239320.undef()) t239320 = Value(14.0); Value f3_95912 = t239320; 
double n3_95913 = 365.0; double d_95914 = Jmod(((doy_95896 - num(a3_95910)) + n3_95913), n3_95913); double L3_95915 = Jmod(((num(b_95911) - num(a3_95910)) + n3_95913), n3_95913);
return ((d_95914 <= L3_95915) ? Value(1.0) : ({ const Value t239321[] = {Value((1.0 - (Jmin((d_95914 - L3_95915), (n3_95913 - d_95914)) / num(f3_95912))))}; call(G.lim4_4410, undefined, t239321, uint32_t(1)); }));
}
// old3 144456
Value w16828(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_96000 = c.fn->held_()[0];  Value k2_96016 = c[0]; 
return Value((num(t_96000) - num(({ const Value t239779 = ({ const Value t239777 = get(self, NM(2877), SITE(153341)); ({ const Value t239778[] = {k2_96016}; invoke(t239777, NM(176), SITE(153342), t239778, uint32_t(1)); }); }); !t239779.none() ? t239779 : Value((-1000000000.0)); }))));
}
// takes 144883
Value w16872(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_96210 = c[0]; 
return ({ const Value t240396 = self; ({ const Value t240397[] = {k_96210}; invoke(t240396, NM(2809), SITE(153939), t240397, uint32_t(1)); }); });
}
// function 144883
Value w16881(const Call& c) { (void)c;   const Value log_96209 = c.fn->held_()[0];  Value e_96221 = c[0]; 
return ({ const Value t240419[] = {({ Obj* t240420 = object(2); t240420->put(NM(3712), Value(true)); copyInto(t240420, e_96221); Value{t240420}; })}; call(log_96209, undefined, t240419, uint32_t(1)); });
}
// warm 144981
Value w16891(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_96271 = c[0]; 
if (truthy(({ const Value t240640 = ({ const bool t240639 = less(get(self, NM(119), SITE(154142)), Value(0.004), 1); !t240639 ? Value(t240639) : ({ const Value t240638 = self; invoke(t240638, NM(3630), SITE(154143), nullptr, uint32_t(0)); }); }); !truthy(t240640) ? t240640 : Value(equal(get(get(get(self, NM(182), SITE(154144)), NM(1992), SITE(154145)), NM(520), SITE(154146)), TX(13999))); }))) {
for (Walk t240641(({ const Value t240642 = L3_96271; ({ const Value t240643[] = {Value(0.0), Value(6.0)}; invoke(t240642, NM(211), SITE(154147), t240643, uint32_t(2)); }); })); t240641.next();) { Value k_96272 = t240641.now();
(void)({ const Value t240644 = self; ({ const Value t240645[] = {k_96272}; invoke(t240644, NM(1208), SITE(154148), t240645, uint32_t(1)); }); });
}
}
return undefined;
}
// recall 145301
Value w16924(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_96394 = c[0]; 
(void)({ const Value t241118 = get(self, NM(3709), SITE(154595)); ({ const Value t241119[] = {k_96394}; invoke(t241118, NM(2), SITE(154596), t241119, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(3709), SITE(154597)), SITE(154598)), Value(2.0), 1)) {
(void)({ const Value t241120 = get(self, NM(3709), SITE(154599)); invoke(t241120, NM(242), SITE(154600), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 146267
Value w17031(const Call& c) { (void)c;   const Value H6_96815 = c.fn->held_()[0];  Value a2_96825 = c[0]; Value b_96826 = c[1]; 
return Value(({ Value t242519 = element(H6_96815, get(a2_96825, NM(49), SITE(155967))); (num(t242519) - num(element(H6_96815, get(b_96826, NM(49), SITE(155968))))); }));
}
// function 146358
Value w17052(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value q2_96888 = c.fn->held_()[0]; const Value lim9_96883 = c.fn->held_()[1];  Value a2_96889 = c[0]; const Value t242725 = listOf(c[1]); Value id_96890 = element(t242725, 0.0); Value c2_96891 = element(t242725, 1.0); 
Value p_96892 = ({ Value t242731 = get(self, NM(2758), SITE(156099)); element(t242731, ({ Value t242730 = element(q2_96888, 0.0); add(t242730, ({ const Value t242726 = id_96890; ({ const Value t242727[] = {Value(0.0), ({ const Value t242728 = id_96890; ({ const Value t242729[] = {TX(2801)}; invoke(t242728, NM(1031), SITE(156100), t242729, uint32_t(1)); }); })}; invoke(t242726, NM(211), SITE(156101), t242727, uint32_t(2)); }); })); })); }); Value n3_96893 = (truthy(p_96892) ? ({ const Value t242732 = p_96892; ({ const Value t242733[] = {add(add(element(q2_96888, 0.0), TX(115)), id_96890)}; invoke(t242732, NM(357), SITE(156102), t242733, uint32_t(1)); }); }) : Value((-1.0)));
return add(a2_96889, Value((less(({ const Value t242734 = element(c2_96891, 4.0); !t242734.none() ? t242734 : Value(0.2); }), lim9_96883, 1) ? 0.0 : (less(n3_96893, Value(0.0), 0) ? 1.0 : (num(n3_96893) / num(add(lengthOf(p_96892, SITE(156103)), Value(1.0))))))));
}
// function 146482
Value w17094(const Call& c) { (void)c;     Value a2_96997 = c[0]; Value c2_96998 = c[1]; 
return add(a2_96997, (equal(Value(kindOf(c2_96998)), TX(1754)) ? c2_96998 : get(c2_96998, NM(58), SITE(156308))));
}
// function 146533
Value w17110(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_97039 = c[0]; 
return ({ const Value t243143 = ({ const Value t243141 = global(NM(50), SITE(156402)); ({ const Value t243142[] = {get(self, NM(939), SITE(156403))}; invoke(t243141, NM(1296), SITE(156404), t243142, uint32_t(1)); }); }); ({ const Value t243144[] = {Value(function(w17111, "", 2, {k2_97039, self}, 2)), Value(0.5)}; invoke(t243143, NM(498), SITE(156405), t243144, uint32_t(2)); }); });
}
// paint 147710
Value w17191(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97526 = c[0]; Value light4_97527 = c[1]; 
Value x_97528 = ({ const Value t244608 = get(self, NM(77), SITE(157621)); invoke(t244608, NM(1188), SITE(157622), nullptr, uint32_t(0)); });
if ((!truthy(x_97528) || ({ Value t244609 = get(self, NM(110), SITE(157623)); equal(t244609, ({ 0.0; undefined; })); }))) {
return undefined;
}
const Value t244610 = get(self, NM(77), SITE(157624)); needObject(t244610); Value w_97529 = get(t244610, NM(4), SITE(157625)); Value h4_97530 = get(t244610, NM(182), SITE(157626)); Value v_97531 = get(self, NM(167), SITE(157627));
(void)({ const Value t244611 = self; ({ const Value t244612[] = {w_97529, h4_97530}; invoke(t244611, NM(445), SITE(157628), t244612, uint32_t(2)); }); });
Value s2_97532 = get(self, NM(77), SITE(157629)); Value F6_97533 = (equal(get(x_97528, NM(312), SITE(157631)), Value(true)) ? get(x_97528, NM(283), SITE(157630)) : null); double PW2_97534 = Jround(({ Value t244613 = get(s2_97532, NM(4), SITE(157632)); (num(t244613) * num(get(s2_97532, NM(217), SITE(157633)))); })); double PH2_97535 = Jround(({ Value t244614 = get(s2_97532, NM(182), SITE(157634)); (num(t244614) * num(get(s2_97532, NM(217), SITE(157635)))); })); Value fresh4_97536 = ({ const Value t244617 = ({ const Value t244616 = ({ const Value t244615 = get(s2_97532, NM(2361), SITE(157636)); truthy(t244615) ? t244615 : Value(!truthy(get(self, NM(2572), SITE(157637)))); }); truthy(t244616) ? t244616 : Value(!equal(get(get(self, NM(2572), SITE(157638)), NM(27), SITE(157639)), Value(PW2_97534))); }); truthy(t244617) ? t244617 : Value(!equal(get(get(self, NM(2572), SITE(157640)), NM(40), SITE(157641)), Value(PH2_97535))); });
if (truthy(fresh4_97536)) {
{
(void)({ const bool t244618 = false; set(s2_97532, NM(2361), Value(t244618), SITE(157642)); t244618; });
(void)({ const Value t244621 = ({ const Value t244619 = global(NM(5), SITE(157643)); ({ const Value t244620[] = {TX(18)}; invoke(t244619, NM(39), SITE(157644), t244620, uint32_t(1)); }); }); set(self, NM(2572), t244621, SITE(157645)); t244621; });
(void)({ const double t244622 = PW2_97534; set(get(self, NM(2572), SITE(157646)), NM(27), Value(t244622), SITE(157647)); t244622; });
(void)({ const double t244623 = PH2_97535; set(get(self, NM(2572), SITE(157648)), NM(40), Value(t244623), SITE(157649)); t244623; });
Value b_97542 = ({ const Value t244624 = get(self, NM(2572), SITE(157650)); ({ const Value t244625[] = {TX(19)}; invoke(t244624, NM(41), SITE(157651), t244625, uint32_t(1)); }); });
(void)({ const Value t244626 = b_97542; ({ const Value t244627[] = {get(s2_97532, NM(217), SITE(157652)), Value(0.0), Value(0.0), get(s2_97532, NM(217), SITE(157653)), Value(0.0), Value(0.0)}; invoke(t244626, NM(1039), SITE(157654), t244627, uint32_t(6)); }); });
(void)({ const Value t244628 = self; ({ const Value t244629[] = {b_97542, w_97529, h4_97530}; invoke(t244628, NM(419), SITE(157655), t244629, uint32_t(3)); }); });
(void)({ const double t244630 = 0.0; set(self, NM(2711), Value(t244630), SITE(157656)); t244630; });
}
}
if (truthy(({ const bool t244637 = (({ Value t244631 = get(self, NM(123), SITE(157657)); less(t244631, get(self, NM(2711), SITE(157658)), 3); }) || ({ Value t244632 = get(self, NM(2711), SITE(157659)); less(t244632, add(get(self, NM(123), SITE(157660)), Value(1.0)), 1); })); t244637 ? Value(t244637) : ({ const Value t244636 = F6_97533; !truthy(t244636) ? t244636 : Value(({ Value t244635 = ({ const Value t244633 = get(F6_97533, NM(1321), SITE(157661)); ({ const Value t244634[] = {get(self, NM(2572), SITE(157662))}; invoke(t244633, NM(176), SITE(157663), t244634, uint32_t(1)); }); }); !equal(t244635, get(self, NM(1403), SITE(157664))); })); }); }))) {
{
(void)({ const Value t244638 = add(get(self, NM(123), SITE(157665)), Value(0.08)); set(self, NM(2711), t244638, SITE(157666)); t244638; });
if (truthy(F6_97533)) {
(void)({ const Value t244639 = self; ({ const Value t244640[] = {F6_97533, t_97526}; invoke(t244639, NM(2680), SITE(157667), t244640, uint32_t(2)); }); });
} else {
(void)({ const Value t244641 = self; ({ Arr* t244642 = array(3); t244642->push(({ const Value t244643 = get(self, NM(2572), SITE(157668)); ({ const Value t244644[] = {TX(19)}; invoke(t244643, NM(41), SITE(157669), t244644, uint32_t(1)); }); })); t244642->push(t_97526); spread(t244642, get(self, NM(341), SITE(157670))); const Value t244642r = invoke(t244641, NM(1955), SITE(157671), t244642->a, uint32_t(t244642->n)); keep(t244642); t244642r; }); });
}
}
}
(void)({ const Value t244645 = x_97528; invoke(t244645, NM(31), SITE(157672), nullptr, uint32_t(0)); });
(void)({ const Value t244646 = x_97528; ({ const Value t244647[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t244646, NM(1039), SITE(157673), t244647, uint32_t(6)); }); });
(void)({ const Value t244648 = x_97528; ({ const Value t244649[] = {get(self, NM(2572), SITE(157674)), Value(0.0), Value(0.0)}; invoke(t244648, NM(46), SITE(157675), t244649, uint32_t(3)); }); });
(void)({ const Value t244650 = x_97528; invoke(t244650, NM(38), SITE(157676), nullptr, uint32_t(0)); });
(void)({ const Value t244651 = self; ({ const Value t244652[] = {x_97528}; invoke(t244651, NM(1999), SITE(157677), t244652, uint32_t(1)); }); });
(void)({ const Value t244653 = self; ({ const Value t244654[] = {x_97528}; invoke(t244653, NM(3107), SITE(157678), t244654, uint32_t(1)); }); });
Value A3_97537 = ({ Value t244655 = G.ART_1315; element(t244655, get(self, NM(110), SITE(157679))); }); Value X_97538 = get(v_97531, NM(83), SITE(157680)); bool bike2_97539 = equal(get(get(self, NM(1989), SITE(157681)), NM(56), SITE(157682)), TX(1226)); Value whirl_97540 = ({ const Value t244656[] = {Value(((num(get(self, NM(899), SITE(157683))) - 12.0) / 20.0))}; call(G.clamp22_4466, undefined, t244656, uint32_t(1)); });
(void)({ Value t244660 = ({ const Value t244657[] = {Value((num(({ Value t244658 = get(A3_97537, NM(534), SITE(157684)); add(t244658, get(A3_97537, NM(532), SITE(157685))); })) / 2.0))}; call(X_97538, undefined, t244657, uint32_t(1)); }); double t244661 = (num(get(v_97531, NM(8), SITE(157686))) - 1.0); double t244662 = ({ double t244659 = (num(lengthOf(A3_97537, SITE(157687))) * 0.55); (t244659 * num(get(v_97531, NM(135), SITE(157688)))); }); double t244663 = (0.13 * num(get(v_97531, NM(135), SITE(157689)))); f1760(x_97528, t244660, Value(t244661), Value(t244662), Value(t244663), listed({Value(6.0), Value(9.0), Value(11.0)}), Value(0.62)); });
(void)({ const Value t244664 = self; ({ const Value t244665[] = {x_97528}; invoke(t244664, NM(423), SITE(157690), t244665, uint32_t(1)); }); });
(void)({ const Value t244666 = self; ({ const Value t244667[] = {x_97528, t_97526}; invoke(t244666, NM(3771), SITE(157691), t244667, uint32_t(2)); }); });
(void)({ const Value t244668 = self; ({ const Value t244669[] = {x_97528, Value(true)}; invoke(t244668, NM(698), SITE(157692), t244669, uint32_t(2)); }); });
(void)({ const Value t244670 = self; ({ const Value t244671[] = {x_97528}; invoke(t244670, NM(3772), SITE(157693), t244671, uint32_t(1)); }); });
Value sc_97541 = get(self, NM(1989), SITE(157694));
(void)({ const Value t244672 = sc_97541; ({ const Value t244673[] = {x_97528, v_97531}; invoke(t244672, NM(542), SITE(157695), t244673, uint32_t(2)); }); });
if (less(get(sc_97541, NM(422), SITE(157696)), Value(1.0), 1)) {
(void)({ const Value t244674 = sc_97541; ({ const Value t244675[] = {x_97528, ({ const Value t244676[] = {get(sc_97541, NM(222), SITE(157697))}; call(X_97538, undefined, t244676, uint32_t(1)); }), get(v_97531, NM(8), SITE(157698)), get(v_97531, NM(135), SITE(157699)), get(self, NM(2572), SITE(157700))}; invoke(t244674, NM(508), SITE(157701), t244675, uint32_t(5)); }); });
}
(void)({ const Value t244677 = sc_97541; ({ const Value t244678[] = {x_97528, v_97531, made(SHAPE(2378), {light4_97527, whirl_97540, Value(0.0)})}; invoke(t244677, NM(930), SITE(157702), t244678, uint32_t(3)); }); });
(void)({ const Value t244679 = sc_97541; ({ const Value t244680[] = {x_97528, v_97531}; invoke(t244679, NM(359), SITE(157703), t244680, uint32_t(2)); }); });
if (truthy(get(get(self, NM(1659), SITE(157704)), NM(2469), SITE(157705)))) {
(void)({ const Value t244681 = self; ({ const Value t244682[] = {x_97528}; invoke(t244681, NM(1979), SITE(157706), t244682, uint32_t(1)); }); });
}
(void)({ const Value t244683 = self; ({ const Value t244684[] = {x_97528, Value(false)}; invoke(t244683, NM(698), SITE(157707), t244684, uint32_t(2)); }); });
if ((bike2_97539 || equal(get(sc_97541, NM(56), SITE(157708)), TX(8796)))) {
for (Walk t244685(listed({({ const Value t244686 = get(A3_97537, NM(583), SITE(157709)); ({ const Value t244687[] = {Value((-1.0))}; invoke(t244686, NM(53), SITE(157710), t244687, uint32_t(1)); }); })})); t244685.next();) { Value a2_97543 = t244685.now();
for (Walk t244688(listed({Value((-1.0)), Value(1.0)})); t244688.next();) { Value d_97544 = t244688.now();
{
Value q2_97545 = ({ const Value t244689[] = {({ Value t244691 = ({ Value t244690 = get(a2_97543, NM(7), SITE(157711)); add(t244690, (bike2_97539 ? Value(0.0) : get(sc_97541, NM(222), SITE(157712)))); }); add(t244691, Value(((num(d_97544) * num(get(a2_97543, NM(126), SITE(157713)))) * 0.82))); })}; call(X_97538, undefined, t244689, uint32_t(1)); }); double s3_97546 = (0.2 * num(get(v_97531, NM(135), SITE(157714))));
(void)({ const Value t244692 = (bike2_97539 ? TX(3914) : TX(14161)); set(x_97528, NM(25), t244692, SITE(157715)); t244692; });
(void)({ const Value t244693 = G.INK7_4469; set(x_97528, NM(158), t244693, SITE(157716)); t244693; });
(void)({ const double t244694 = 0.9; set(x_97528, NM(162), Value(t244694), SITE(157717)); t244694; });
(void)({ const Value t244695 = x_97528; invoke(t244695, NM(159), SITE(157718), nullptr, uint32_t(0)); });
(void)({ const Value t244696 = x_97528; ({ const Value t244697[] = {Value((num(q2_97545) - ({ double t244698 = (num(d_97544) * 0.02); (t244698 * num(get(v_97531, NM(135), SITE(157719)))); }))), get(v_97531, NM(8), SITE(157720))}; invoke(t244696, NM(166), SITE(157721), t244697, uint32_t(2)); }); });
(void)({ const Value t244699 = x_97528; ({ const Value t244700[] = {add(q2_97545, Value((num(d_97544) * s3_97546))), get(v_97531, NM(8), SITE(157722))}; invoke(t244699, NM(165), SITE(157723), t244700, uint32_t(2)); }); });
(void)({ const Value t244701 = x_97528; ({ const Value t244702[] = {add(q2_97545, Value((num(d_97544) * s3_97546))), Value(({ Value t244703 = get(v_97531, NM(8), SITE(157724)); (num(t244703) - (0.05 * num(get(v_97531, NM(135), SITE(157725))))); }))}; invoke(t244701, NM(165), SITE(157726), t244702, uint32_t(2)); }); });
(void)({ const Value t244704 = x_97528; ({ const Value t244705[] = {add(q2_97545, Value(({ double t244706 = (num(d_97544) * 0.06); (t244706 * num(get(v_97531, NM(135), SITE(157727)))); }))), Value(({ Value t244707 = get(v_97531, NM(8), SITE(157728)); (num(t244707) - (0.17 * num(get(v_97531, NM(135), SITE(157729))))); }))}; invoke(t244704, NM(165), SITE(157730), t244705, uint32_t(2)); }); });
(void)({ const Value t244708 = x_97528; invoke(t244708, NM(164), SITE(157731), nullptr, uint32_t(0)); });
(void)({ const Value t244709 = x_97528; invoke(t244709, NM(161), SITE(157732), nullptr, uint32_t(0)); });
(void)({ const Value t244710 = x_97528; invoke(t244710, NM(163), SITE(157733), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t244711 = self; ({ const Value t244712[] = {x_97528}; invoke(t244711, NM(3773), SITE(157734), t244712, uint32_t(1)); }); });
(void)({ const Value t244713 = self; ({ const Value t244714[] = {x_97528, w_97529}; invoke(t244713, NM(2088), SITE(157735), t244714, uint32_t(2)); }); });
return undefined;
}
// tar 148065
Value w17239(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_97705 = c[0]; Value as_97706 = c[1]; Value need3_97707 = c[2]; Value snow2_97708 = c[3]; Value soil_97709 = c[4]; 
Value h4_97710 = get(self, NM(120), SITE(158220)); Value own8_97711 = ({ Value t245243; t245243 = ({ const Value t245244 = get(K_97705, NM(1746), SITE(158221)); if (t245244.none()) goto L245242; get(t245244, NM(1433), SITE(158222)); }); L245242: t245243; }); double gy_97712 = ({ double t245246 = ({ double t245245 = (num(element(as_97706, 0.0)) * 0.3); (t245245 + (num(element(as_97706, 1.0)) * 0.59)); }); (t245246 + (num(element(as_97706, 2.0)) * 0.11)); }); bool race_97713 = !equal(get(self, NM(1169), SITE(158223)), Value(false));
if (race_97713) {
{
(void)(as_97706 = ({ const Value t245247 = self; ({ const Value t245248[] = {({ const Value t245249 = own8_97711; truthy(t245249) ? t245249 : listed({Value(58.0), Value(61.0), Value(65.0)}); })}; invoke(t245247, NM(3778), SITE(158224), t245248, uint32_t(1)); }); }));
(void)({ const Value t245254 = ({ const Value t245250[] = {get(K_97705, NM(32), SITE(158225)), ({ const Value t245251 = self; ({ const Value t245252[] = {listed({Value(214.0), Value(218.0), Value(220.0)})}; invoke(t245251, NM(3778), SITE(158226), t245252, uint32_t(1)); }); }), ({ const Value t245253[] = {get(get(K_97705, NM(171), SITE(158227)), NM(203), SITE(158228)), Value(0.15), Value(0.7)}; call(G.ease_225, undefined, t245253, uint32_t(3)); })}; call(G.mixc2_1629, undefined, t245250, uint32_t(3)); }); set(K_97705, NM(32), t245254, SITE(158229)); t245254; });
}
}
if (((race_97713 && less(get(h4_97710, NM(2907), SITE(158230)), Value(0.0), 1)) && less(get(get(K_97705, NM(171), SITE(158231)), NM(203), SITE(158232)), Value(0.15), 1))) {
{
Value w_97714 = ({ const Value t245255 = self; ({ const Value t245256[] = {listed({Value(208.0), Value(226.0), Value(255.0)})}; invoke(t245255, NM(3778), SITE(158233), t245256, uint32_t(1)); }); });
(void)(snow2_97708 = ({ const Value t245257 = snow2_97708; ({ const Value t245258[] = {Value(function(w17240, "", 2, {w_97714}, 2))}; invoke(t245257, NM(16), SITE(158234), t245258, uint32_t(1)); }); }));
}
}
(void)({ const Value t245263 = ({ const Value t245259[] = {(race_97713 ? as_97706 : ({ const Value t245260[] = {({ const Value t245261[] = {as_97706, listed({Value(gy_97712), Value(gy_97712), Value((gy_97712 * 1.03))}), Value(0.6)}; call(G.mixc2_1629, undefined, t245261, uint32_t(3)); }), listed({Value(50.0), Value(54.0), Value(58.0)}), Value((0.55 * num(need3_97707)))}; call(G.mixc2_1629, undefined, t245260, uint32_t(3)); })), snow2_97708, Value((0.8 * num(({ const Value t245262[] = {get(h4_97710, NM(2907), SITE(158235)), Value(0.0), Value(0.8)}; call(G.ease_225, undefined, t245262, uint32_t(3)); }))))}; call(G.mixc2_1629, undefined, t245259, uint32_t(3)); }); set(self, NM(1305), t245263, SITE(158236)); t245263; });
(void)({ const Value t245266 = ({ const Value t245264[] = {({ const Value t245265[] = {get(self, NM(1305), SITE(158237)), G.WHITE30_4481, Value((0.1 + (0.06 * num(get(get(K_97705, NM(171), SITE(158238)), NM(263), SITE(158239))))))}; call(G.mixc2_1629, undefined, t245265, uint32_t(3)); }), Value(0.8)}; call(G.css2_1628, undefined, t245264, uint32_t(2)); }); set(self, NM(955), t245266, SITE(158240)); t245266; });
(void)({ const Value t245269 = ({ const Value t245267[] = {({ const Value t245268[] = {soil_97709, G.WHITE30_4481, Value(0.08)}; call(G.mixc2_1629, undefined, t245268, uint32_t(3)); }), Value(0.8)}; call(G.css2_1628, undefined, t245267, uint32_t(2)); }); set(self, NM(3779), t245269, SITE(158241)); t245269; });
return undefined;
}
// d 150046
double f17445(Value m4_98797, bool mph_98709) { 
return (num(m4_98797) / (mph_98709 ? 1609.34 : 1000.0));
}
// body3 150468
Value f17492(double a2_98968, double r_98969, Value x_98937, double pw_98945, double ph_98946) { 
(void)({ const Value t248920 = x_98937; invoke(t248920, NM(159), SITE(162057), nullptr, uint32_t(0)); });
(void)({ const Value t248921 = x_98937; ({ const Value t248922[] = {Value((((-pw_98945) / 2.0) - a2_98968)), Value((((-ph_98946) / 2.0) - a2_98968)), Value((pw_98945 + (2.0 * a2_98968))), Value((ph_98946 + (2.0 * a2_98968))), Value((r_98969 + a2_98968))}; invoke(t248921, NM(1508), SITE(162058), t248922, uint32_t(5)); }); });
return undefined;
}
// comes 151541
Value w17559(const Call& c) { (void)c;     Value x_99126 = c[0]; 
return Value((!!truthy(get(get(x_99126, NM(181), SITE(162459)), NM(2002), SITE(162460))) && !equal(get(get(get(x_99126, NM(77), SITE(162461)), NM(1984), SITE(162462)), NM(75), SITE(162463)), TX(2965))));
}
// lines 151822
Value w17641(const Call& c) { Globals& G = *now_; (void)c;     Value x_99199 = c[0]; 
return listed({listed({TX(2), TX(14682)}), listed({TX(2960), TX(14683), TX(162)}), listed({TX(1392), TX(14684)}), listed({TX(2960), TX(14685), TX(162)}), listed({TX(2960), (truthy(({ const Value t249417[] = {x_99199}; call(G.signed_4580, undefined, t249417, uint32_t(1)); })) ? TX(14686) : TX(14687)), TX(14688)}), listed({TX(2960), TX(14689), TX(14690)}), listed({TX(2960), TX(14691), TX(3015)})});
}
// act 151924
Value w17673(const Call& c) { (void)c;     Value x_99229 = c[0]; 
(void)({ const double t249435 = 1.0; set(get(x_99229, NM(181), SITE(162557)), NM(2003), Value(t249435), SITE(162558)); t249435; });
return undefined;
}
// act 151968
Value w17689(const Call& c) { (void)c;     Value x_99240 = c[0]; Value k_99241 = c[1]; 
if (equal(k_99241, TX(2957))) {
(void)({ const double t249446 = 1.0; set(get(x_99240, NM(181), SITE(162568)), NM(2002), Value(t249446), SITE(162569)); t249446; });
} else {
(void)({ const double t249447 = 1.0; set(get(x_99240, NM(181), SITE(162570)), NM(3868), Value(t249447), SITE(162571)); t249447; });
}
return undefined;
}
// lines 152119
Value w17734(const Call& c) { (void)c;     Value x_99284 = c[0]; 
return listed({listed({TX(2451), TX(15035), TX(15036)}), listed({TX(2451), TX(15037), TX(15038)}), listed({TX(2), TX(15039)}), listed({TX(2), TX(15040)}), listed({TX(14385), TX(15041), TX(15042)}), listed({TX(15043), TX(15044), TX(15042)}), listed({TX(3322), TX(15045), TX(15046)}), listed({TX(1392), TX(15047)}), listed({TX(2), TX(15048)}), listed({TX(14555), TX(15049), TX(15050)}), listed({TX(14551), TX(15051), TX(4082)}), listed({TX(1392), TX(15052), TX(2975)}), listed({TX(2), TX(15053), TX(15054)}), listed({TX(1392), TX(15055)}), listed({TX(2452), TX(15056), TX(15057)}), listed({TX(2453), TX(15058), TX(2974)}), listed({TX(2453), TX(15059), TX(2974)}), listed({TX(2), TX(15060)}), listed({TX(1392), TX(15052), TX(15061)}), listed({TX(14385), TX(15062), TX(15063)})});
}
// only 152158
Value w17740(const Call& c) { (void)c;     Value x_99293 = c[0]; 
return Value(equal(get(get(x_99293, NM(181), SITE(162636)), NM(445), SITE(162637)), TX(2397)));
}
// log 152217
Value w17754(const Call& c) { (void)c;     Value x_99309 = c[0]; Value k_99310 = c[1]; 
return (equal(k_99310, TX(2140)) ? TX(15128) : TX(15129));
}
// none 152283
Value w17771(const Call& c) { (void)c;      
return TX(15226);
}
// tease 152326
Value w17785(const Call& c) { (void)c;      
return TX(15285);
}
// function 153183
Value w17970(const Call& c) { (void)c;   const Value s2_99645 = c.fn->held_()[0]; const Value car3_99646 = c.fn->held_()[1]; const Value x_99647 = c.fn->held_()[2];  Value h4_99651 = c[0]; 
return f5066(s2_99645, car3_99646, get(x_99647, NM(181), SITE(163106)), h4_99651);
}
// cash 153739
Value w18103(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99786 = c[0]; Value v_99787 = c[1]; 
return ({ const Value t250261[] = {Value((less(v_99787, Value(0.0), 2) || less(get(s2_99786, NM(885), SITE(163312)), v_99787, 3))), TX(3201)}; call(G.need2_4791, undefined, t250261, uint32_t(2)); });
}
// function 153801
Value w18120(const Call& c) { (void)c;   const Value l_99816 = c.fn->held_()[0];  Value x_99826 = c[0]; 
return Value(!equal(x_99826, l_99816));
}
// check 153962
Value w18140(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99887 = c[0]; Value id_99888 = c[1]; Value who4_99889 = c[2]; 
(void)({ const Value t250650[] = {s2_99887}; call(G.free2_4792, undefined, t250650, uint32_t(1)); });
Value c2_99890 = ({ const Value t250651[] = {s2_99887, id_99888}; call(G.own7_4719, undefined, t250651, uint32_t(2)); }); double p_99891 = (equal(who4_99889, TX(2884)) ? 50.0 : 140.0);
(void)({ const Value t250652[] = {({ const Value t250656 = ({ const Value t250653 = c2_99890; !truthy(t250653) ? t250653 : Value(!truthy(get(c2_99890, NM(1915), SITE(163598)))); }); !truthy(t250656) ? t250656 : Value(({ Value t250655 = get(c2_99890, NM(924), SITE(163599)); less(t250655, ({ const Value t250654[] = {s2_99887}; call(G.stamp2_4718, undefined, t250654, uint32_t(1)); }), 2); })); }), TX(2811)}; call(G.need2_4791, undefined, t250652, uint32_t(2)); });
(void)({ const Value t250657[] = {s2_99887, Value(p_99891)}; call(G.cash_4794, undefined, t250657, uint32_t(2)); });
(void)f4981(s2_99887, Value((-p_99891)), TX(2931));
(void)({ const Value t250658[] = {c2_99890, Value(0.03)}; call(G.learn_4737, undefined, t250658, uint32_t(2)); });
Value found2_99892 = Value(array());
for (Walk t250659(get(c2_99890, NM(1912), SITE(163600))); t250659.next();) { Value x_99893 = t250659.now();
if ((!truthy(get(x_99893, NM(1877), SITE(163601))) && !truthy(({ const Value t250660[] = {s2_99887, get(element(G.HANDS_4649, who4_99889), NM(2761), SITE(163602))}; call(G.hit_4611, undefined, t250660, uint32_t(2)); })))) {
{
(void)({ const bool t250662 = ({ const bool t250661 = true; set(x_99893, NM(1896), Value(t250661), SITE(163603)); t250661; }); set(x_99893, NM(1877), Value(t250662), SITE(163604)); t250662; });
(void)({ const Value t250663 = found2_99892; ({ const Value t250664[] = {get(({ const Value t250665[] = {get(x_99893, NM(181), SITE(163605)), get(c2_99890, NM(110), SITE(163606))}; call(G.faultOf_4647, undefined, t250665, uint32_t(2)); }), NM(64), SITE(163607))}; invoke(t250663, NM(2), SITE(163608), t250664, uint32_t(1)); }); });
}
}
}
(void)({ const Value t250667 = ({ const Value t250666[] = {s2_99887}; call(G.stamp2_4718, undefined, t250666, uint32_t(1)); }); set(c2_99890, NM(1924), t250667, SITE(163609)); t250667; });
(void)({ const Value t250668[] = {s2_99887, (truthy(lengthOf(found2_99892, SITE(163616))) ? glue({get(element(G.HANDS_4649, who4_99889), NM(64), SITE(163610)), TX(3412), ({ const Value t250669[] = {get(c2_99890, NM(110), SITE(163611))}; call(G.the_4625, undefined, t250669, uint32_t(1)); }), TX(2765), ({ const Value t250672 = ({ const Value t250670 = found2_99892; ({ const Value t250671[] = {TX(15485)}; invoke(t250670, NM(17), SITE(163612), t250671, uint32_t(1)); }); }); invoke(t250672, NM(1980), SITE(163613), nullptr, uint32_t(0)); }), TX(2801)}) : glue({get(element(G.HANDS_4649, who4_99889), NM(64), SITE(163614)), TX(15486), ({ const Value t250673[] = {get(c2_99890, NM(110), SITE(163615))}; call(G.the_4625, undefined, t250673, uint32_t(1)); }), TX(2762), (equal(who4_99889, TX(2884)) ? TX(15487) : TX(15488))}))}; call(G.note_4681, undefined, t250668, uint32_t(2)); });
return undefined;
}
// price 154532
Value w18196(const Call& c) { (void)c;      
return Value(750.0);
}
// function 155694
Value w18290(const Call& c) { (void)c;   const Value s2_100236 = c.fn->held_()[0]; const Value x_100254 = c.fn->held_()[1];  Value r_100255 = c[0]; 
return f5086(s2_100236, get(x_100254, NM(135), SITE(164679)), r_100255);
}
// function 155699
Value w18301(const Call& c) { (void)c;     Value x_100267 = c[0]; 
return element(x_100267, 1.0);
}
// function 155846
Value w18385(const Call& c) { (void)c;   const Value c2_100436 = c.fn->held_()[0]; const Value now4_100437 = c.fn->held_()[1]; const Value s2_100434 = c.fn->held_()[2];  const Value t252869 = listOf(c[0]); Value k_100443 = element(t252869, 0.0); Value p_100444 = element(t252869, 1.0); 
return ({ Value t252870 = add(TX(4462), k_100443); f18383(t252870, get(p_100444, NM(115), SITE(165635)), c2_100436, now4_100437, s2_100434); });
}
// function 155921
Value w18436(const Call& c) { (void)c;     Value c2_100526 = c[0]; 
return glue({TX(13831), ({ const Value t253142 = c2_100526; ({ const Value t253143[] = {Value(0.0)}; invoke(t253142, NM(150), SITE(165922), t253143, uint32_t(1)); }); }), TX(1387)});
}
// wait 156184
Value w18475(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_100634 = c[0]; 
return Value(({ Value t253533 = get(get(run9_100634, NM(856), SITE(166414)), NM(1983), SITE(166415)); (num(t253533) - num(get(get(run9_100634, NM(856), SITE(166416)), NM(2059), SITE(166417)))); }));
}
// hear 156229
Value w18485(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_100688 = c[0]; Value broke_100689 = c[1]; Value hand7_100690 = c[2]; 
const Value t253647 = get(self, NM(3527), SITE(166594)); needObject(t253647); Value S37_100691 = get(t253647, NM(601), SITE(166595)); Value host4_100692 = get(t253647, NM(2192), SITE(166596));
if (!truthy(car3_100688)) {
return ({ const Value t253648 = self; invoke(t253648, NM(2103), SITE(166597), nullptr, uint32_t(0)); });
}
if (truthy(get(S37_100691, NM(1784), SITE(166598)))) {
return undefined;
}
if (!truthy(get(self, NM(1379), SITE(166599)))) {
(void)({ const Value t253649 = self; ({ const Value t253650[] = {made(SHAPE(2563), {Value(true), car3_100688, Value(true)})}; invoke(t253649, NM(371), SITE(166600), t253650, uint32_t(1)); }); });
}
(void)({ const Value t253651 = car3_100688; set(get(S37_100691, NM(1784), SITE(166601)), NM(930), t253651, SITE(166602)); t253651; });
(void)({ const Value t253652 = get(car3_100688, NM(110), SITE(166603)); set(S37_100691, NM(110), t253652, SITE(166604)); t253652; });
(void)({ const Value t253653 = ({ 0.0; undefined; }); set(S37_100691, NM(2321), t253653, SITE(166605)); t253653; });
(void)({ const Value t253654 = TX(2201); set(S37_100691, NM(1019), t253654, SITE(166606)); t253654; });
if (truthy(hand7_100690)) {
(void)({ const Value t253656 = ({ Obj* t253655 = object(2); copyInto(t253655, get(S37_100691, NM(2327), SITE(166607))); t253655->put(NM(508), Value(2.0)); Value{t253655}; }); set(S37_100691, NM(2327), t253656, SITE(166608)); t253656; });
}
(void)({ const Value t253657 = get(self, NM(3527), SITE(166609)); invoke(t253657, NM(3905), SITE(166610), nullptr, uint32_t(0)); });
(void)({ const Value t253658[] = {get(self, NM(193), SITE(166612))}; call(global(NM(2335), SITE(166611)), undefined, t253658, uint32_t(1)); });
(void)({ const Value t253659 = host4_100692; ({ const Value t253660[] = {TX(2669), made(SHAPE(61), {Value(true)})}; invoke(t253659, NM(2318), SITE(166613), t253660, uint32_t(2)); }); });
if (truthy(hand7_100690)) {
{
(void)({ const Value t253661 = host4_100692; ({ const Value t253662[] = {TX(2732), made(SHAPE(1052), {Value(72.0), Value(0.0)})}; invoke(t253661, NM(2318), SITE(166614), t253662, uint32_t(2)); }); });
return Value(true);
}
}
Value t0_100693 = ({ const Value t253663 = global(NM(1028), SITE(166615)); invoke(t253663, NM(939), SITE(166616), nullptr, uint32_t(0)); });
(void)({ const Value t253664 = host4_100692; ({ const Value t253665[] = {TX(2732), made(SHAPE(1052), {Value(72.0), Value(0.0)})}; invoke(t253664, NM(2318), SITE(166617), t253665, uint32_t(2)); }); });
(void)({ const Value t253666[] = {Value(function(w18486, "", 0, {host4_100692, self}, 2)), Value(500.0)}; call(global(NM(1030), SITE(166618)), undefined, t253666, uint32_t(2)); });
(void)({ const Value t253668 = ({ const Value t253667[] = {Value(function(w18487, "", 0, {host4_100692, t0_100693, broke_100689, S37_100691, car3_100688, self}, 2)), Value(60.0)}; call(global(NM(2338), SITE(166619)), undefined, t253667, uint32_t(2)); }); set(self, NM(193), t253668, SITE(166620)); t253668; });
return undefined;
}
// function 156838
Value w18519(const Call& c) { (void)c;     Value c2_100736 = c[0]; 
return ({ const Value t253776 = c2_100736; ({ const Value t253777[] = {TX(3791), Value(function(w18520, "", 1, {c2_100736}, 2))}; invoke(t253776, NM(2212), SITE(166735), t253777, uint32_t(2)); }); });
}
// function 157797
Value w18682(const Call& c) { Globals& G = *now_; (void)c;   const double R3_101091 = num(c.fn->held_()[0]);  Value p2_101093 = c[0]; 
(void)({ const Value t254666 = p2_101093; ({ const Value t254667[] = {Value((-0.066)), Value(0.2), Value(0.132), Value(0.24), TX(1636)}; invoke(t254666, NM(126), SITE(167537), t254667, uint32_t(5)); }); });
{ double e_101094 = 0.0;
for (; (e_101094 < 9.0); (e_101094 = (e_101094 + 1.0))) {
(void)({ const Value t254669 = p2_101093; ({ const Value t254670[] = {listed({listed({Value((-0.078)), Value((0.225 + (e_101094 * 0.024)))}), listed({Value(0.078), Value((0.225 + (e_101094 * 0.024)))})}), TX(4011), Value(0.009)}; invoke(t254669, NM(183), SITE(167538), t254670, uint32_t(3)); }); });
} }
(void)({ const Value t254671 = p2_101093; ({ const Value t254672[] = {listed({listed({Value((-0.085)), Value(0.44)}), listed({Value(0.085), Value(0.44)}), listed({Value(0.07), Value(R3_101091)}), listed({Value((-0.07)), Value(R3_101091)})}), TX(16279)}; invoke(t254671, NM(221), SITE(167539), t254672, uint32_t(2)); }); });
for (Walk t254673(listed({Value((-0.048)), Value(0.048)})); t254673.next();) { Value q2_101095 = t254673.now();
{
(void)({ const Value t254674 = p2_101093; ({ const Value t254675[] = {listed({listed({Value((num(q2_101095) * 0.75)), Value(0.15)}), listed({q2_101095, Value(0.47)})}), TX(1661), Value(0.013)}; invoke(t254674, NM(255), SITE(167540), t254675, uint32_t(3)); }); });
(void)({ const Value t254676 = p2_101093; ({ const Value t254677[] = {Value((num(q2_101095) - 0.025)), Value(0.5), Value(0.05), Value(0.06), TX(1629), Value(1.0), Value(0.012)}; invoke(t254676, NM(126), SITE(167541), t254677, uint32_t(7)); }); });
}
}
(void)({ const Value t254678 = p2_101093; ({ const Value t254679[] = {Value((-0.02)), Value(0.44), Value(0.04), Value(0.03), G.BRASS_4962, Value(0.0)}; invoke(t254678, NM(126), SITE(167542), t254679, uint32_t(6)); }); });
return undefined;
}
// lidAt 158381
Value w18750(const Call& c) { (void)c;     Value shop2_101292 = c[0]; Value x_101293 = c[1]; 
Value L3_101294 = get(get(get(shop2_101292, NM(930), SITE(167891)), NM(1146), SITE(167892)), NM(851), SITE(167893)); Value q2_101295 = ({ const Value t255171 = L3_101294; !truthy(t255171) ? t255171 : (truthy(get(get(shop2_101292, NM(425), SITE(167896)), NM(555), SITE(167897))) ? get(L3_101294, NM(776), SITE(167894)) : get(L3_101294, NM(1279), SITE(167895))); });
Value y_101296 = Value(0.0); double r_101297 = 0.0;
if (truthy(q2_101295)) {
{ double n3_101298 = 1.0;
for (; ({ double t255173 = n3_101298; less(Value(t255173), lengthOf(q2_101295, SITE(167898)), 0); }); (n3_101298 = (n3_101298 + 1.0))) {
{
const Value t255174 = listOf(element(q2_101295, (n3_101298 - 1.0))); Value a2_101299 = element(t255174, 0.0); Value b_101300 = element(t255174, 1.0); const Value t255175 = listOf(element(q2_101295, n3_101298)); Value c2_101301 = element(t255175, 0.0); Value d_101302 = element(t255175, 1.0);
if ((((std::fabs((num(c2_101301) - num(a2_101299))) > 0.01) && less(x_101293, Value(Jmin(num(a2_101299), num(c2_101301))), 3)) && less(x_101293, Value(Jmax(num(a2_101299), num(c2_101301))), 2))) {
{
Value v_101303 = add(b_101300, Value(({ double t255177 = ({ double t255176 = (num(d_101302) - num(b_101300)); (t255176 * (num(x_101293) - num(a2_101299))); }); (t255177 / (num(c2_101301) - num(a2_101299))); })));
if (less(v_101303, y_101296, 1)) {
{
(void)(y_101296 = v_101303);
(void)(r_101297 = std::atan(({ double t255178 = (num(d_101302) - num(b_101300)); (t255178 / (num(c2_101301) - num(a2_101299))); })));
}
}
}
}
}
} }
}
return (less(y_101296, Value(0.3), 1) ? listed({y_101296, Value(r_101297)}) : null);
}
// HALF 158746
Value w18850(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF6_5022);
}
// function 159956
Value w18980(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101758 = c[0]; 
Value d_101759 = ({ const Value t256467[] = {({ const Value t256468 = get(get(c2_101758, NM(77), SITE(168870)), NM(102), SITE(168871)); !t256468.none() ? t256468 : Value(14.0); })}; call(G.dayOf4_4888, undefined, t256467, uint32_t(1)); }); Value x_101760 = get(c2_101758, NM(7), SITE(168872)); Value a2_101761 = ({ const Value t256469 = c2_101758; ({ const Value t256470[] = {get(get(c2_101758, NM(633), SITE(168873)), NM(12), SITE(168874))}; invoke(t256469, NM(83), SITE(168875), t256470, uint32_t(1)); }); }); Value k_101762 = get(get(c2_101758, NM(2206), SITE(168876)), NM(135), SITE(168877));
(void)({ const Value t256471 = glue({TX(16523), Value((0.16 * num(d_101759))), TX(21)}); set(x_101760, NM(25), t256471, SITE(168878)); t256471; });
(void)({ const Value t256472 = x_101760; invoke(t256472, NM(159), SITE(168879), nullptr, uint32_t(0)); });
(void)({ const Value t256473 = x_101760; ({ const Value t256474[] = {Value((num(a2_101761) - 2.0)), Value(({ Value t256475 = get(get(c2_101758, NM(2206), SITE(168880)), NM(8), SITE(168881)); (num(t256475) - (1.9 * num(k_101762))); }))}; invoke(t256473, NM(166), SITE(168882), t256474, uint32_t(2)); }); });
(void)({ const Value t256476 = x_101760; ({ const Value t256477[] = {add(a2_101761, Value((0.7 * num(k_101762)))), get(get(c2_101758, NM(2206), SITE(168883)), NM(8), SITE(168884))}; invoke(t256476, NM(165), SITE(168885), t256477, uint32_t(2)); }); });
(void)({ const Value t256478 = x_101760; ({ const Value t256479[] = {Value((num(a2_101761) - 2.0)), get(get(c2_101758, NM(2206), SITE(168886)), NM(8), SITE(168887))}; invoke(t256478, NM(165), SITE(168888), t256479, uint32_t(2)); }); });
(void)({ const Value t256480 = x_101760; invoke(t256480, NM(164), SITE(168889), nullptr, uint32_t(0)); });
(void)({ const Value t256481 = x_101760; invoke(t256481, NM(161), SITE(168890), nullptr, uint32_t(0)); });
return undefined;
}
// talk 160084
Value w18988(const Call& c) { (void)c;     Value a2_101787 = c[0]; 
return ({ Obj* t256551 = object(3); copyInto(t256551, a2_101787); t256551->put(NM(246), ({ const Value t256554 = ({ const Value t256552 = get(a2_101787, NM(246), SITE(168955)); ({ const Value t256553[] = {Value(function(w18989, "", 1, {}, 2))}; invoke(t256552, NM(52), SITE(168956), t256553, uint32_t(1)); }); }); ({ const Value t256555[] = {Value(function(w18990, "", 1, {}, 2))}; invoke(t256554, NM(16), SITE(168957), t256555, uint32_t(1)); }); })); t256551->put(NM(53), Value(function(w18991, "at", 1, {a2_101787}, 2))); Value{t256551}; });
}
// function 160115
Value w18997(const Call& c) { (void)c;   const Value a2_101809 = c.fn->held_()[0]; const Value t_101806 = c.fn->held_()[1]; const Value run9_101808 = c.fn->held_()[2]; const Value t1_101805 = c.fn->held_()[3];  Value p_101810 = c[0]; 
return ({ const Value t256609 = p_101810; ({ const Value t256610[] = {a2_101809, Value(0.0), Value(function(w18998, "", 1, {t_101806, run9_101808}, 2)), Value(0.0), Value((less(t_101806, t1_101805, 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t256609, NM(431), SITE(168992), t256610, uint32_t(6)); }); });
}
// cheese 160356
Value w19054(const Call& c) { (void)c;     Value p_101919 = c[0]; Value t256936 = c[1]; if (t256936.undef()) t256936 = Value(0.3); Value r_101920 = t256936; Value cut3_101921 = c[2]; 
(void)({ const Value t256937 = p_101919; ({ const Value t256938[] = {Value(0.0), Value(0.0), r_101920, TX(16544)}; invoke(t256937, NM(112), SITE(169206), t256938, uint32_t(4)); }); });
(void)({ const Value t256939 = p_101919; ({ const Value t256940[] = {Value(0.0), Value(0.0), Value((num(r_101920) * 0.9)), TX(4455), Value(0.0)}; invoke(t256939, NM(112), SITE(169207), t256940, uint32_t(5)); }); });
(void)({ const Value t256941 = p_101919; ({ const Value t256942[] = {TX(16545), Value(0.0), Value(((-num(r_101920)) * 0.16)), Value((num(r_101920) * 0.34)), TX(16546), TX(11), Value(600.0)}; invoke(t256941, NM(122), SITE(169208), t256942, uint32_t(7)); }); });
(void)({ const Value t256943 = p_101919; ({ const Value t256944[] = {Value(0.0), Value(0.0), Value((num(r_101920) * 0.72)), Value(0.2), Value(5.9), TX(16547), Value(0.008)}; invoke(t256943, NM(175), SITE(169209), t256944, uint32_t(7)); }); });
if (truthy(cut3_101921)) {
(void)({ const Value t256945 = p_101919; ({ const Value t256946[] = {Value((-num(r_101920))), Value((-num(r_101920))), Value((num(r_101920) * 2.0)), r_101920, TX(14), Value(0.0)}; invoke(t256945, NM(126), SITE(169210), t256946, uint32_t(6)); }); });
}
return undefined;
}
// play 160778
Value w19124(const Call& c) { Globals& G = *now_; (void)c;   const Value d_102154 = c.fn->held_()[0];  Value c2_102155 = c[0]; 
const Value t257623 = c2_102155; needObject(t257623); Value P14_102156 = get(t257623, NM(633), SITE(169594)); Value G16_102157 = get(t257623, NM(425), SITE(169595)); Value v_102158 = ({ const Value t257624[] = {d_102154}; call(G.kin2_5092, undefined, t257624, uint32_t(1)); }); Value who4_102159 = (truthy(v_102158) ? TX(2795) : TX(2776)); double a2_102160 = ({ Value t257625 = add(get(P14_102156, NM(126), SITE(169596)), Value(0.35)); Jmin(num(t257625), (num(get(P14_102156, NM(300), SITE(169597))) - 2.0)); }); Value y_102161 = ({ const Value t257626[] = {TX(2880), Value((a2_102160 + 0.9))}; construct(G.Way2_4929, t257626, uint32_t(2)); }); Value z_102162 = ({ const Value t257627[] = {who4_102159, add(get(P14_102156, NM(300), SITE(169598)), Value(0.5))}; construct(G.Way2_4929, t257627, uint32_t(2)); });
(void)({ const Value t257628 = y_102161; ({ const Value t257629[] = {Value((-1.0))}; invoke(t257628, NM(644), SITE(169599), t257629, uint32_t(1)); }); });
Value L3_102163 = (truthy(v_102158) ? listed({TX(4365), TX(4368), TX(4373)}) : listed({TX(4370)}));
(void)({ const Value t257640 = ({ const Value t257638 = ({ const Value t257636 = ({ const Value t257634 = ({ const Value t257632 = ({ const Value t257630 = z_102162; ({ const Value t257631[] = {Value((a2_102160 + 1.5)), Value(1.6)}; invoke(t257630, NM(918), SITE(169600), t257631, uint32_t(2)); }); }); ({ const Value t257633[] = {Value((-1.0))}; invoke(t257632, NM(644), SITE(169601), t257633, uint32_t(1)); }); }); ({ const Value t257635[] = {TX(58), Value((truthy(v_102158) ? 3.4 : 4.2))}; invoke(t257634, NM(922), SITE(169602), t257635, uint32_t(2)); }); }); ({ const Value t257637[] = {(truthy(v_102158) ? TX(792) : TX(470)), Value(3.0)}; invoke(t257636, NM(922), SITE(169603), t257637, uint32_t(2)); }); }); ({ const Value t257639[] = {TX(816), Value(3.4)}; invoke(t257638, NM(922), SITE(169604), t257639, uint32_t(2)); }); }); invoke(t257640, NM(75), SITE(169605), nullptr, uint32_t(0)); });
Value out10_102164 = ({ const Value t257641[] = {TX(2880), Value((a2_102160 + 0.45))}; construct(G.Way2_4929, t257641, uint32_t(2)); });
(void)({ const Value t257650 = ({ const Value t257648 = ({ const Value t257646 = ({ const Value t257644 = ({ const Value t257642 = out10_102164; ({ const Value t257643[] = {Value(1.0)}; invoke(t257642, NM(644), SITE(169606), t257643, uint32_t(1)); }); }); ({ const Value t257645[] = {TX(762), Value(4.4)}; invoke(t257644, NM(922), SITE(169607), t257645, uint32_t(2)); }); }); ({ const Value t257647[] = {TX(988), Value(3.0)}; invoke(t257646, NM(922), SITE(169608), t257647, uint32_t(2)); }); }); ({ const Value t257649[] = {TX(941), Value(5.0)}; invoke(t257648, NM(922), SITE(169609), t257649, uint32_t(2)); }); }); invoke(t257650, NM(75), SITE(169610), nullptr, uint32_t(0)); });
double len2_102165 = (truthy(v_102158) ? 11.6 : 7.2);
return made(SHAPE(920), {Value(len2_102165), Value(function(w19125, "view", 1, {Value(a2_102160)}, 2)), ({ const Value t257651 = L3_102163; ({ const Value t257652[] = {Value(function(w19126, "", 2, {who4_102159}, 2))}; invoke(t257651, NM(16), SITE(169611), t257652, uint32_t(1)); }); }), listed({listed({Value(0.1), TX(4399), Value(0.0), Value(0.5), Value(len2_102165)})}), Value(function(w19127, "at", 1, {out10_102164, z_102162}, 2))});
}
// play 160795
Value w19137(const Call& c) { Globals& G = *now_; (void)c;   const Value d_102180 = c.fn->held_()[0];  Value c2_102182 = c[0]; 
return ({ const Value t257688 = (equal(get(d_102180, NM(135), SITE(169635)), TX(2585)) ? G.smells_6888 : (equal(get(d_102180, NM(135), SITE(169634)), TX(4394)) ? G.loses_6890 : G.stops_6885)); ({ const Value t257689[] = {c2_102182, d_102180}; call(t257688, undefined, t257689, uint32_t(2)); }); });
}
// function 161948
Value w19198(const Call& c) { Globals& G = *now_; (void)c;     const Value t257956 = listOf(c[0]); Value t_102357 = element(t257956, 0.0); Value q2_102358 = tail(t257956, 1); 
return ({ Arr* t257957 = array(2); t257957->push(Value(Jmax(0.6, (num(t_102357) - G.HALF8_5161)))); spread(t257957, q2_102358); Value{t257957}; });
}
// function 162297
Value w19221(const Call& c) { Globals& G = *now_; (void)c;   const Value t_102393 = c.fn->held_()[0]; const bool run9_102396 = truthy(c.fn->held_()[1]);  Value p2_102399 = c[0]; 
(void)({ const Value t257994 = p2_102399; ({ const Value t257995[] = {Value(0.0), Value(0.06), Value(0.4)}; invoke(t257994, NM(315), SITE(169828), t257995, uint32_t(3)); }); });
(void)({ const Value t257996[] = {p2_102399, made(SHAPE(2622), {t_102393, Value(run9_102396), Value(less(t_102393, Value(6.9), 1))})}; call(G.mouse_1548, undefined, t257996, uint32_t(2)); });
return undefined;
}
// function 163110
Value w19382(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_102808 = c.fn->held_()[0];  Value e_102809 = c[0]; 
(void)({ const Value t259120 = get(self, NM(524), SITE(170789)); ({ const Value t259121[] = {id_102808}; invoke(t259120, NM(496), SITE(170790), t259121, uint32_t(1)); }); });
(void)({ const Value t259123 = add(({ const Value t259122 = global(NM(511), SITE(170791)); invoke(t259122, NM(939), SITE(170792), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1559), t259123, SITE(170793)); t259123; });
(void)({ const Value t259124 = global(NM(2281), SITE(170794)); ({ const Value t259125[] = {TX(16720), e_102809}; invoke(t259124, NM(36), SITE(170795), t259125, uint32_t(2)); }); });
return undefined;
}
// back 163620
Value w19452(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t259946 = null; set(self, NM(504), t259946, SITE(171601)); t259946; });
return undefined;
}
// layer 163768
Value f19481(Value n3_103118, Value a2_103097, Value live3_103107, Value run9_103086, bool marta_103096, Value c2_103108) { 
if (!truthy(get(a2_103097, NM(1989), SITE(172145)))) {
{
for (Keys t260506(live3_103107); t260506.next();) { Value id_103119 = t260506.now();
if ((equal(element(element(live3_103107, id_103119), 0.0), n3_103118) && !truthy(({ const Value t260508 = ({ const Value t260507 = run9_103086; !truthy(t260507) ? t260507 : Value(marta_103096); }); !truthy(t260508) ? t260508 : Value(equal(id_103119, TX(16750))); })))) {
(void)({ const Value t260509 = element(live3_103107, id_103119); const Value t260510 = element(t260509, Value(1.0)); ({ const Value t260511[] = {c2_103108}; call(t260510, t260509, t260511, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// label 164153
Value w19566(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool run9_103350 = !!truthy(get(get(self, NM(360), SITE(172691)), NM(336), SITE(172692)));
(void)({ const Value t261062 = get(get(self, NM(82), SITE(172693)), NM(18), SITE(172694)); ({ const Value t261063[] = {TX(16776), Value(run9_103350)}; invoke(t261062, NM(19), SITE(172695), t261063, uint32_t(2)); }); });
(void)({ const Value t261064 = get(self, NM(3993), SITE(172696)); ({ const Value t261065[] = {TX(4822), (run9_103350 ? TX(16777) : glue({({ const Value t261067 = ({ Value t261066 = G.ROOM12_5217; element(t261066, get(get(self, NM(360), SITE(172697)), NM(419), SITE(172698))); }); truthy(t261067) ? t261067 : TX(16778); }), TX(16779)}))}; invoke(t261064, NM(2356), SITE(172699), t261065, uint32_t(2)); }); });
return undefined;
}
// function 165442
Value w19761(const Call& c) { (void)c;   const double o_104001 = num(c.fn->held_()[0]);  Value h4_104003 = c[0]; 
return ({ const Value t262524 = add(TX(10), ({ const Value t262522 = Value(double(i32((num(({ const Value t262521[] = {h4_104003, Value(16.0)}; call(global(NM(1106), SITE(173654)), undefined, t262521, uint32_t(2)); })) * o_104001)) | i32(0.0))); ({ const Value t262523[] = {Value(16.0)}; invoke(t262522, NM(986), SITE(173655), t262523, uint32_t(1)); }); })); ({ const Value t262525[] = {Value((-2.0))}; invoke(t262524, NM(211), SITE(173656), t262525, uint32_t(1)); }); });
}
// wob 166305
Value f19844(double v_104383, Value V3_104353, Value r_104378, Box* j_104376, double s2_104356) { 
return ({ Value t263792 = ({ Value t263788 = get(V3_104353, NM(7), SITE(174807)); add(t263788, Value(({ Value t263787 = ({ const Value t263786[] = {Value(1.0)}; call(r_104378, undefined, t263786, uint32_t(1)); }); (num(t263787) * num(get(V3_104353, NM(4), SITE(174808)))); }))); }); add(t263792, Value((({ double t263791 = (2.6 * std::sin(({ double t263789 = ((v_104383 * num(get(V3_104353, NM(182), SITE(174809)))) * 0.021); (t263789 + (num(j_104376->v) * 2.0)); }))); (t263791 + (1.1 * std::sin(num(({ double t263790 = ((v_104383 * num(get(V3_104353, NM(182), SITE(174810)))) * 0.057); add(Value(t263790), j_104376->v); }))))); }) * s2_104356))); });
}
// function 166547
Value w19889(const Call& c) { (void)c;   const double w_104531 = num(c.fn->held_()[0]);  Value p_104570 = c[0]; 
(void)({ const Value t264191 = p_104570; ({ const Value t264192[] = {Value((((-w_104531) / 2.0) - 0.016)), Value((-0.04)), Value(0.015), Value(0.012), Value(0.0), TX(17146), Value(0.0062)}; invoke(t264191, NM(216), SITE(175055), t264192, uint32_t(7)); }); });
(void)({ const Value t264193 = p_104570; ({ const Value t264194[] = {Value((((-w_104531) / 2.0) - 0.016)), Value((-0.039)), Value(0.015), Value(0.012), Value(0.0), TX(17147), Value(0.004)}; invoke(t264193, NM(216), SITE(175056), t264194, uint32_t(7)); }); });
return undefined;
}
// function 166902
Value w19940(const Call& c) { Globals& G = *now_; (void)c;   const Value w_104741 = c.fn->held_()[0]; const Value h4_104742 = c.fn->held_()[1]; const Value c2_104743 = c.fn->held_()[2]; const Value e_104744 = c.fn->held_()[3];  Value p3_104745 = c[0]; 
(void)({ const Value t264596 = p3_104745; ({ const Value t264597[] = {Value(0.0), Value((num(w_104741) * 1.4)), Value(0.45), Value(0.007)}; invoke(t264596, NM(315), SITE(175372), t264597, uint32_t(4)); }); });
(void)({ const Value t264598 = p3_104745; ({ const Value t264599[] = {Value((-num(w_104741))), Value(0.0), Value((2.0 * num(w_104741))), h4_104742, ({ const Value t264600 = p3_104745; ({ const Value t264601[] = {Value((-num(w_104741))), Value(0.0), w_104741, Value(0.0), listed({Value(0.0), TX(17186)}), listed({Value(0.35), c2_104743}), listed({Value(1.0), TX(17187)})}; invoke(t264600, NM(236), SITE(175373), t264601, uint32_t(7)); }); }), Value(1.0), Value(0.006), Value(0.0018)}; invoke(t264598, NM(126), SITE(175374), t264599, uint32_t(8)); }); });
(void)({ const Value t264602 = p3_104745; ({ const Value t264603[] = {Value(((-num(w_104741)) - 0.002)), Value((num(h4_104742) - 0.004)), Value(((2.0 * num(w_104741)) + 0.004)), Value(0.016), ({ const Value t264604 = p3_104745; ({ const Value t264605[] = {Value((-num(w_104741))), Value(0.0), w_104741, Value(0.0), listed({Value(0.0), TX(17188)}), listed({Value(0.35), e_104744}), listed({Value(1.0), TX(17189)})}; invoke(t264604, NM(236), SITE(175375), t264605, uint32_t(7)); }); }), Value(1.0), Value(0.004), Value(0.0016)}; invoke(t264602, NM(126), SITE(175376), t264603, uint32_t(8)); }); });
(void)({ const Value t264606 = p3_104745; ({ const Value t264607[] = {Value(0.0), add(h4_104742, Value(0.018)), Value(0.008), e_104744, G.INK18_5366, Value(0.0014)}; invoke(t264606, NM(112), SITE(175377), t264607, uint32_t(6)); }); });
(void)({ const Value t264608 = p3_104745; ({ const Value t264609[] = {Value(((-num(w_104741)) + 0.001)), Value(0.012), Value(((2.0 * num(w_104741)) - 0.002)), Value(0.006), e_104744, Value(0.0)}; invoke(t264608, NM(126), SITE(175378), t264609, uint32_t(6)); }); });
return undefined;
}
// count 167170
Value w19975(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t264915 = get(self, NM(82), SITE(175606)); ({ const bool t264914 = !truthy(get(self, NM(923), SITE(175605))); set(t264915, NM(2389), Value(t264914), SITE(175607)); t264914; }); });
return undefined;
}
// function 167415
Value w20007(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105043 = c[0]; 
(void)({ const Value t265352 = p3_105043; ({ const Value t265353[] = {Value(0.016), Value((-0.0045)), Value(0.1), Value(0.009), TX(17256), G.INK19_5391, Value(0.001), Value(0.0014)}; invoke(t265352, NM(126), SITE(175882), t265353, uint32_t(8)); }); });
(void)({ const Value t265354 = p3_105043; ({ const Value t265355[] = {listed({listed({Value(0.018), Value((-0.0045))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.018), Value(0.0045)})}), TX(17105), G.INK19_5391, Value(0.0012)}; invoke(t265354, NM(221), SITE(175883), t265355, uint32_t(4)); }); });
(void)({ const Value t265356 = p3_105043; ({ const Value t265357[] = {listed({listed({Value(0.006), Value((-0.0015))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.006), Value(0.0015)})}), TX(17257), Value(0.0)}; invoke(t265356, NM(221), SITE(175884), t265357, uint32_t(3)); }); });
return undefined;
}
// over 167737
Value w20050(const Call& c) { Globals& G = *now_; (void)c;   const double V3_105239 = num(c.fn->held_()[0]);  Value p_105260 = c[0]; Value t_105261 = c[1]; 
double g_105262 = (0.35 + (0.65 * num(({ const Value t265835[] = {Value((0.5 + (0.5 * num(({ const Value t265836[] = {Value(((num(t_105261) * 6.2) - 1.2))}; call(G.sin9_5418, undefined, t265836, uint32_t(1)); }))))), Value(1.0), ({ const Value t265837[] = {t_105261, Value(8.0), Value(8.55)}; call(G.st3_5370, undefined, t265837, uint32_t(3)); })}; call(G.mix38_5415, undefined, t265835, uint32_t(3)); }))));
(void)({ const Value t265838 = p_105260; ({ const Value t265839[] = {Value((V3_105239 + 0.03)), Value(1.21), Value(0.055), glue({TX(17336), Value(g_105262), TX(21)}), Value(0.0)}; invoke(t265838, NM(112), SITE(176077), t265839, uint32_t(5)); }); });
(void)({ const Value t265840 = p_105260; ({ const Value t265841[] = {Value((V3_105239 + 0.03)), Value(1.21), Value(0.75), listed({Value(255.0), Value(168.0), Value(60.0)}), Value((0.5 * g_105262))}; invoke(t265840, NM(314), SITE(176078), t265841, uint32_t(5)); }); });
(void)({ const Value t265842 = p_105260; ({ const Value t265843[] = {Value(V3_105239), Value(0.74), Value(0.07), Value(0.36), TX(17337), Value(0.0)}; invoke(t265842, NM(126), SITE(176079), t265843, uint32_t(6)); }); });
(void)({ const Value t265844 = p_105260; ({ const Value t265845[] = {Value(V3_105239), Value(0.92), Value(0.7), listed({Value(255.0), Value(60.0), Value(40.0)}), Value(0.4)}; invoke(t265844, NM(314), SITE(176080), t265845, uint32_t(5)); }); });
for (Walk t265846(listed({listed({Value(1.6), Value(1.0)}), listed({Value(5.9), Value((-1.0))})})); t265846.next();) { const Value t265847 = listOf(t265846.now()); Value a2_105263 = element(t265847, 0.0); Value b_105264 = element(t265847, 1.0);
{
double u_105265 = ((num(t_105261) - num(a2_105263)) / 1.5);
if (((u_105265 > 0.0) && (u_105265 < 1.0))) {
{
Value x_105266 = (less(b_105264, Value(0.0), 1) ? ({ const Value t265848[] = {Value((-3.0)), Value(14.0), Value(u_105265)}; call(G.mix38_5415, undefined, t265848, uint32_t(3)); }) : ({ const Value t265849[] = {Value(14.0), Value((-3.0)), Value(u_105265)}; call(G.mix38_5415, undefined, t265849, uint32_t(3)); }));
double z_105267 = (1.0 - num(({ const Value t265850[] = {Value((((num(add(x_105266, Value((num(b_105264) * 2.2)))) - V3_105239) + 0.7) / 0.6))}; call(G.clamp50_5414, undefined, t265850, uint32_t(1)); })));
(void)({ const Value t265851 = p_105260; ({ const Value t265852[] = {add(x_105266, Value((num(b_105264) * 2.4))), Value(0.85), Value(2.6), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.3 * z_105267)), Value(1.0)}; invoke(t265851, NM(314), SITE(176081), t265852, uint32_t(6)); }); });
(void)({ const Value t265853 = p_105260; ({ const Value t265854[] = {add(x_105266, Value((num(b_105264) * 1.9))), Value(0.85), Value(0.5), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.6 * z_105267))}; invoke(t265853, NM(314), SITE(176082), t265854, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// grass2 169153
Value w20252(const Call& c) { Globals& G = *now_; (void)c;     Value p_105792 = c[0]; Value w_105793 = c[1]; Value y_105794 = c[2]; Value t267280 = c[3]; if (t267280.undef()) t267280 = TX(16808); Value a2_105795 = t267280; Value t267281 = c[4]; if (t267281.undef()) t267281 = TX(17545); Value b_105796 = t267281; Value t267282 = c[5]; if (t267282.undef()) t267282 = Value(60.0); Value n3_105797 = t267282; Value t267283 = c[6]; if (t267283.undef()) t267283 = Value(0.8); Value low9_105798 = t267283; 
(void)({ const Value t267284 = p_105792; ({ const Value t267285[] = {Value((-0.1)), Value((-num(low9_105798))), add(w_105793, Value(0.2)), add(low9_105798, y_105794), ({ const Value t267286 = p_105792; ({ const Value t267287[] = {Value(0.0), y_105794, Value(0.0), Value(((-num(low9_105798)) * 0.7)), listed({Value(0.0), a2_105795}), listed({Value(1.0), b_105796})}; invoke(t267286, NM(236), SITE(176736), t267287, uint32_t(6)); }); }), Value(0.0)}; invoke(t267284, NM(126), SITE(176737), t267285, uint32_t(6)); }); });
{ double i_105799 = 0.0;
for (; less(Value(i_105799), n3_105797, 0); (i_105799 = (i_105799 + 1.0))) {
{
double x_105800 = (num(({ const Value t267289[] = {Value(1.0), Value(i_105799)}; call(G.hash_226, undefined, t267289, uint32_t(2)); })) * num(w_105793)); double q2_105801 = ({ double t267292 = (num(y_105794) - 0.03); (t267292 - ({ Value t267291 = ({ const Value t267290[] = {Value(2.0), Value(i_105799)}; call(G.hash_226, undefined, t267290, uint32_t(2)); }); (num(t267291) * num(add(y_105794, Value((num(low9_105798) * 0.6))))); })); }); double h4_105802 = (0.05 + (0.07 * num(({ const Value t267293[] = {Value(3.0), Value(i_105799)}; call(G.hash_226, undefined, t267293, uint32_t(2)); }))));
(void)({ const Value t267294 = p_105792; ({ const Value t267295[] = {listed({listed({Value(x_105800), Value(q2_105801)}), listed({Value((x_105800 - 0.02)), Value((q2_105801 + h4_105802))})}), (truthy(Jmod(i_105799, 3.0)) ? TX(17546) : TX(17547)), Value(0.012)}; invoke(t267294, NM(183), SITE(176738), t267295, uint32_t(3)); }); });
(void)({ const Value t267296 = p_105792; ({ const Value t267297[] = {listed({listed({Value(x_105800), Value(q2_105801)}), listed({Value((x_105800 + 0.025)), Value((q2_105801 + (h4_105802 * 0.8)))})}), (truthy(Jmod(i_105799, 2.0)) ? TX(17548) : TX(17549)), Value(0.012)}; invoke(t267296, NM(183), SITE(176739), t267297, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 169262
Value w20273(const Call& c) { (void)c;   const Value x02_105898 = c.fn->held_()[0]; const Value x12_105900 = c.fn->held_()[1]; const Value y02_105899 = c.fn->held_()[2]; const Value y12_105901 = c.fn->held_()[3]; const Value sag_105902 = c.fn->held_()[4];  Value __105907 = c[0]; Value i_105908 = c[1]; 
return f20272((num(i_105908) / 20.0), x02_105898, x12_105900, y02_105899, y12_105901, sag_105902);
}
// KITCHEN 169321
Value w20283(const Call& c) { (void)c;     Value t267583 = c[0]; if (t267583.undef()) t267583 = Value(object()); const Value t267584 = t267583; needObject(t267584); Value stop2_105967 = get(t267584, NM(944), SITE(176865)); Value morning_105968 = get(t267584, NM(4017), SITE(176866)); 
return made(SHAPE(2769), {(truthy(morning_105968) ? Value(0.0) : listed({Value(2.05), Value(2.3)})), Value(4.6), Value(0.42), (truthy(morning_105968) ? listed({Value(226.0), Value(226.0), Value(222.0)}) : listed({Value(150.0), Value(138.0), Value(132.0)})), (truthy(morning_105968) ? listed({listed({Value(1.2), Value(1.7), Value(2.2), Value(1.8), listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.25)})}) : listed({listed({Value(2.5), Value(1.6), Value(2.6), Value(2.1), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.62)}), listed({Value(2.5), Value(0.8), Value(1.3), Value(0.7), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.3)})})), (truthy(stop2_105967) ? listed({listed({Value(1.4), TX(4399), Value((-16.0)), Value(0.2), Value(0.8)})}) : listed({listed({Value(0.6), TX(4408), Value((-18.0)), Value(0.7)}), listed({Value(1.6), TX(4408), Value((-18.0)), Value(0.7)}), listed({Value(2.6), TX(4408), Value((-18.0)), Value(0.7)}), listed({Value(3.6), TX(4408), Value((-18.0)), Value(0.7)})})), Value(function(w20284, "back", 3, {morning_105968, stop2_105967}, 2)), Value(function(w20287, "live", 3, {stop2_105967, morning_105968}, 2)), (truthy(morning_105968) ? null : Value(function(w20290, "", 1, {}, 2)))});
}
// function 169581
Value w20329(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106082 = c[0]; 
(void)({ const Value t267934 = p2_106082; ({ const Value t267935[] = {Value(0.0), Value(0.0), Value(0.085), TX(17168), G.INK21_5468, Value(0.002)}; invoke(t267934, NM(112), SITE(177051), t267935, uint32_t(6)); }); });
(void)({ const Value t267936 = p2_106082; ({ const Value t267937[] = {Value(0.0), Value(0.0), Value(0.068), TX(17303), G.INK21_5468, Value(0.001)}; invoke(t267936, NM(112), SITE(177052), t267937, uint32_t(6)); }); });
(void)({ const Value t267938 = p2_106082; ({ const Value t267939[] = {Value((-0.03)), Value((-0.03)), Value(0.06), Value(0.05), TX(4480), G.INK21_5468, Value(0.002)}; invoke(t267938, NM(126), SITE(177053), t267939, uint32_t(7)); }); });
(void)({ const Value t267940 = p2_106082; ({ const Value t267941[] = {Value((-0.022)), Value((-0.012)), Value(0.044), Value(0.016), TX(16882), Value(0.0)}; invoke(t267940, NM(126), SITE(177054), t267941, uint32_t(6)); }); });
return undefined;
}
// function 170482
Value w20475(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_106438 = c.fn->held_()[0]; const Value r_106440 = c.fn->held_()[1]; const Value b_106439 = c.fn->held_()[2];  Value __106444 = c[0]; Value i_106445 = c[1]; 
return listed({add(a2_106438, Value(({ double t269120 = (0.5 * num(r_106440)); (t269120 * num(({ const Value t269118[] = {Value(({ double t269119 = ((num(i_106445) * num(G.TAU86_5467)) / 6.0); (t269119 + (num(a2_106438) * 9.0)); }))}; call(G.cos10_5472, undefined, t269118, uint32_t(1)); }))); }))), add(b_106439, Value(({ double t269123 = (0.5 * num(r_106440)); (t269123 * num(({ const Value t269121[] = {Value(({ double t269122 = ((num(i_106445) * num(G.TAU86_5467)) / 6.0); (t269122 + (num(a2_106438) * 9.0)); }))}; call(G.sin11_5471, undefined, t269121, uint32_t(1)); }))); })))});
}
// function 171269
Value w20653(const Call& c) { Globals& G = *now_; (void)c;     Value p_106995 = c[0]; Value w_106996 = c[1]; Value h4_106997 = c[2]; Value q3_106998 = c[3]; 
if (truthy(({ const Value t270397 = q3_106998; ({ const Value t270398[] = {TX(15298), TX(18055)}; invoke(t270397, NM(4018), SITE(178161), t270398, uint32_t(2)); }); }))) {
{
(void)({ const Value t270399 = p_106995; ({ const Value t270400[] = {Value((-0.1)), Value((-0.1)), add(w_106996, Value(0.2)), add(h4_106997, Value(0.2)), TX(18056), Value(0.0)}; invoke(t270399, NM(126), SITE(178162), t270400, uint32_t(6)); }); });
{ double y_106999 = ((num(h4_106997) * 0.45) - 0.1);
for (; (y_106999 > (-0.1)); (void)(y_106999 = (y_106999 - 0.1))) {
(void)({ const Value t270402 = p_106995; ({ const Value t270403[] = {listed({listed({Value((-0.1)), Value(y_106999)}), listed({add(w_106996, Value(0.1)), Value(y_106999)})}), TX(18057), Value(0.005)}; invoke(t270402, NM(183), SITE(178163), t270403, uint32_t(3)); }); });
} }
{ double x_107000 = 0.0;
for (; less(Value(x_107000), w_106996, 0); (void)(x_107000 = (x_107000 + 0.2))) {
(void)({ const Value t270405 = p_106995; ({ const Value t270406[] = {listed({listed({Value(x_107000), Value((-0.1))}), listed({Value(x_107000), Value((num(h4_106997) * 0.45))})}), TX(18058), Value(0.005)}; invoke(t270405, NM(183), SITE(178164), t270406, uint32_t(3)); }); });
} }
(void)({ const Value t270407 = p_106995; ({ const Value t270408[] = {Value((-0.1)), Value((num(h4_106997) * 0.45)), add(w_106996, Value(0.2)), Value(0.035), TX(17710), Value(0.0)}; invoke(t270407, NM(126), SITE(178165), t270408, uint32_t(6)); }); });
}
} else {
(void)({ const Value t270409[] = {p_106995, Value((-0.1)), add(w_106996, Value(0.2)), add(h4_106997, Value(0.2)), TX(18059), Value(0.16)}; call(G.planks3_5444, undefined, t270409, uint32_t(6)); });
}
(void)({ const Value t270410 = p_106995; ({ const Value t270411[] = {listed({listed({Value(0.9), add(h4_106997, Value(0.1))}), listed({Value(1.6), add(h4_106997, Value(0.1))}), listed({Value(1.3), Value((-0.1))}), listed({Value(0.3), Value((-0.1))})}), TX(18060), Value(0.0)}; invoke(t270410, NM(221), SITE(178166), t270411, uint32_t(3)); }); });
return undefined;
}
// done 171774
Value w20732(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_107169 = c[0]; Value k_107170 = c[1]; 
{ try {
(void)({ const Value t271104 = ({ const Value t271103[] = {get(self, NM(77), SITE(178870)), TX(6775), id_107169, k_107170}; call(G.act2_6795, undefined, t271103, uint32_t(4)); }); set(self, NM(77), t271104, SITE(178871)); t271104; });
(void)({ const Value t271105 = self; invoke(t271105, NM(31), SITE(178872), nullptr, uint32_t(0)); });
}
 catch (Thrown& t271102) { (void)t271102; Value e_107171 = t271102.v;
(void)({ const Value t271106 = get(e_107171, NM(2598), SITE(178873)); set(self, NM(1516), t271106, SITE(178874)); t271106; });
} }
return undefined;
}
// function 171787
Value w20736(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_107173 = c.fn->held_()[0]; const Value app_107158 = c.fn->held_()[1];  Value e_107174 = c[0]; 
Value b_107175 = ({ Value t271114; t271114 = ({ const Value t271115 = get(e_107174, NM(3549), SITE(178879)); const Value t271116 = get(t271115, NM(3550), SITE(178880)); if (t271116.none()) goto L271113; ({ const Value t271117[] = {TX(18120)}; call(t271116, t271115, t271117, uint32_t(1)); }); }); L271113: t271114; });
if (truthy(({ const Value t271118 = b_107175; truthy(t271118) ? t271118 : Value(!equal(n3_107173, TX(4810))); }))) {
(void)({ Value t271120; t271120 = ({ const Value t271121 = app_107158; const Value t271122 = get(t271121, NM(4031), SITE(178881)); if (t271122.none()) goto L271119; ({ const Value t271123[] = {Value(equal(n3_107173, TX(4810)))}; call(t271122, t271121, t271123, uint32_t(1)); }); }); L271119: t271120; });
}
Value o_107176 = ({ Value t271125; t271125 = ({ const Value t271126 = get(e_107174, NM(3549), SITE(178882)); const Value t271127 = get(t271126, NM(3550), SITE(178883)); if (t271127.none()) goto L271124; ({ const Value t271128[] = {TX(18121)}; call(t271127, t271126, t271128, uint32_t(1)); }); }); L271124: t271125; });
if (truthy(({ const Value t271129 = o_107176; truthy(t271129) ? t271129 : Value(!equal(n3_107173, TX(4810))); }))) {
(void)({ Value t271131; t271131 = ({ const Value t271132 = get(G.Runs_4881, NM(939), SITE(178884)); if (t271132.none()) goto L271130; ({ const Value t271133[] = {Value((equal(n3_107173, TX(4810)) ? num(get(get(o_107176, NM(2362), SITE(178885)), NM(787), SITE(178886))) : 0.0))}; invoke(t271132, NM(2684), SITE(178887), t271133, uint32_t(1)); }); }); L271130: t271131; });
}
return undefined;
}
// play 171917
Value w20751(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_107200 = ({ Value t271286; t271286 = ({ const Value t271287 = get(self, NM(494), SITE(179063)); if (t271287.none()) goto L271285; invoke(t271287, NM(242), SITE(179064), nullptr, uint32_t(0)); }); L271285: t271286; });
if (!truthy(({ Value t271289; t271289 = ({ const Value t271290 = get(self, NM(494), SITE(179065)); if (t271290.none()) goto L271288; lengthOf(t271290, SITE(179066)); }); L271288: t271289; }))) {
(void)({ const Value t271291 = null; set(self, NM(494), t271291, SITE(179067)); t271291; });
}
if (truthy(({ const Value t271292 = f3_107200; !truthy(t271292) ? t271292 : Value(!truthy(get(get(self, NM(324), SITE(179068)), NM(952), SITE(179069)))); }))) {
(void)({ const Value t271293 = get(self, NM(509), SITE(179070)); ({ const Value t271294[] = {f3_107200, Value(function(w20752, "", 0, {self}, 2))}; invoke(t271293, NM(371), SITE(179071), t271294, uint32_t(2)); }); });
}
return undefined;
}
// function 171920
Value w20752(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (truthy(get(self, NM(494), SITE(179074))) ? ({ const Value t271295 = self; invoke(t271295, NM(890), SITE(179072), nullptr, uint32_t(0)); }) : ({ const Value t271296 = self; ({ const Value t271297[] = {Value(true)}; invoke(t271296, NM(307), SITE(179073), t271297, uint32_t(1)); }); }));
}
// function 172299
Value w20854(const Call& c) { Globals& G = *now_; (void)c;   const Value keys4_107424 = c.fn->held_()[0];  Value x_107430 = c[0]; 
return glue({TX(18297), ({ const Value t272204[] = {element(keys4_107424, x_107430)}; call(G.h3_5544, undefined, t272204, uint32_t(1)); }), TX(18298)});
}
// built2 172494
Value w20930(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t272707 = ({ const Value t272706 = ({ Value t272702; t272702 = ({ const Value t272705 = ({ const Value t272703 = G.store4_4339; ({ const Value t272704[] = {TX(4802), null}; invoke(t272703, NM(176), SITE(180547), t272704, uint32_t(2)); }); }); if (t272705.none()) goto L272701; get(t272705, NM(1391), SITE(180548)); }); L272701: t272702; }); truthy(t272706) ? t272706 : Value(array()); }); ({ const Value t272708[] = {Value(function(w20931, "", 1, {}, 2))}; invoke(t272707, NM(52), SITE(180549), t272708, uint32_t(1)); }); });
}
// best 172851
Value w20967(const Call& c) { Globals& G = *now_; (void)c;     Value i_107626 = c[0]; 
return (truthy(get(G.S36_5584, NM(1784), SITE(180739))) ? null : ({ const Value t272865 = G.store4_4339; ({ const Value t272866[] = {({ const Value t272867[] = {i_107626}; call(G.bestKey_5590, undefined, t272867, uint32_t(1)); }), null}; invoke(t272865, NM(176), SITE(180738), t272866, uint32_t(2)); }); }));
}
// function 172914
Value w20974(const Call& c) { Globals& G = *now_; (void)c;   Box* at14_107636 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_107637 = c[0]; Value i_107638 = c[1]; 
if ((Jmod(num(i_107638), 2.0) == 0.0)) {
(void)({ const Value t272898 = G.rum_5853; ({ const Value t272899[] = {Value(Jmax(50.0, num(q2_107637))), Value(0.75), Value(0.6), at14_107636->v}; invoke(t272898, NM(858), SITE(180770), t272899, uint32_t(4)); }); });
}
(void)(at14_107636->v = add(at14_107636->v, q2_107637));
return undefined;
}
// boxNow 173491
Value w21011(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_5584, NM(1019), SITE(181216)), TX(38)) ? ({ const Value t273393 = get(G.S36_5584, NM(2366), SITE(181211)); truthy(t273393) ? t273393 : Value(Jmax(1.0, num(get(get(G.S36_5584, NM(2327), SITE(181212)), NM(82), SITE(181213))))); }) : get(get(G.S36_5584, NM(2327), SITE(181214)), NM(82), SITE(181215)));
}
// function 173668
Value w21041(const Call& c) { (void)c;     Value c3_107737 = c[0]; 
return Value(equal(get(c3_107737, NM(135), SITE(181330)), TX(5103)));
}
// togLights 173680
Value w21045(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.noLamps_5705, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
(void)({ Value t273522 = G.lamps2_5704; ({ const bool t273521 = !truthy(get(G.lamps2_5704, NM(450), SITE(181335))); set(t273522, NM(2314), Value(t273521), SITE(181336)); t273521; }); });
(void)({ Value t273524 = G.lamps2_5704; ({ const double t273523 = num(get(G.lamps2_5704, NM(2314), SITE(181337))); set(t273524, NM(450), Value(t273523), SITE(181338)); t273523; }); });
(void)({ Value t273527 = G.lamps2_5704; ({ const bool t273526 = ({ Value t273525 = get(G.lamps2_5704, NM(2314), SITE(181339)); equal(t273525, get(G.lamps2_5704, NM(203), SITE(181340))); }); set(t273527, NM(1372), Value(t273526), SITE(181341)); t273526; }); });
(void)({ const Value t273528[] = {Value(15.0)}; call(G.buzz_5622, undefined, t273528, uint32_t(1)); });
(void)({ const Value t273529[] = {(truthy(get(G.lamps2_5704, NM(2314), SITE(181342))) ? TX(18481) : TX(18482)), TX(2), Value(1200.0)}; call(G.say3_6976, undefined, t273529, uint32_t(3)); });
return undefined;
}
// rules 174319
Value w21200(const Call& c) { Globals& G = *now_; (void)c;      
return f6058(get(G.S36_5584, NM(422), SITE(182111)), Value(true));
}
// back 175032
Value w21357(const Call& c) { Globals& G = *now_; (void)c;      
if ((!truthy(get(G.S36_5584, NM(2337), SITE(182643))) && !truthy(G.sheet9_5780))) {
return undefined;
}
if (truthy(G.sheet9_5780)) {
(void)f6061(G.sheet9_5780, undefined);
} else {
if (truthy(call(G.open9_5840, undefined, nullptr, uint32_t(0)))) {
(void)f6038(false);
} else {
if (truthy(call(G.ended_5626, undefined, nullptr, uint32_t(0)))) {
return ({ f6038(true); (({ const Value t274938[] = {call(G.first2_5847, undefined, nullptr, uint32_t(0))}; call(G.point_5845, undefined, t274938, uint32_t(1)); })); });
} else {
if (truthy(({ const bool t274940 = equal(get(G.S36_5584, NM(322), SITE(182644)), TX(4802)); !t274940 ? Value(t274940) : ({ const Value t274939 = G.career_5838; invoke(t274939, NM(533), SITE(182645), nullptr, uint32_t(0)); }); }))) {
return ({ const Value t274941[] = {call(G.first2_5847, undefined, nullptr, uint32_t(0))}; call(G.point_5845, undefined, t274941, uint32_t(1)); });
} else {
(void)f6068(get(G.S36_5584, NM(1019), SITE(182646)), undefined);
}
}
}
}
(void)({ const Value t274942[] = {null}; call(G.point_5845, undefined, t274942, uint32_t(1)); });
return undefined;
}
// still 175740
Value w21378(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(get(get(G.S36_5584, NM(1034), SITE(182823)), NM(2367), SITE(182824))));
}
// onmessage 175879
Value w21395(const Call& c) { Globals& G = *now_; (void)c;     Value e_108081 = c[0]; 
if (truthy(get(get(e_108081, NM(629), SITE(182887)), NM(2102), SITE(182888)))) {
{
(void)(G.open10_5888 = Value(({ Value t275134 = G.open10_5888; (num(t275134) - num(get(get(e_108081, NM(629), SITE(182889)), NM(2102), SITE(182890)))); })));
(void)call(G.wake5_5896, undefined, nullptr, uint32_t(0));
return undefined;
}
}
(void)(G.row6_5897 = ({ const Value t275135 = G.row6_5897; ({ const Value t275136[] = {Value(function(w21396, "", 0, {e_108081}, 2))}; invoke(t275135, NM(1219), SITE(182891), t275136, uint32_t(1)); }); }));
return undefined;
}
void endOf14() {}
extern const Place PLACES14[] = {{(const void*)f126, "germanykit.js:6 art"}, {(const void*)w126, "germanykit.js:6 art"},
{(const void*)f182, "waterface.js:33 off3"},
{(const void*)w314, "road.js:73 function"},
{(const void*)f413, "road.js:181 laneEnds"}, {(const void*)w413, "road.js:181 laneEnds"},
{(const void*)w423, "road.js:190 function"},
{(const void*)f461, "roadfine.js:48 inside4"},
{(const void*)f692, "fauna.js:273 fowl"},
{(const void*)w728, "wildkin.js:100 function"},
{(const void*)w748, "nature.js:22 function"},
{(const void*)w929, "stationlocal.js:64 function"},
{(const void*)w933, "stationlocal.js:69 function"},
{(const void*)w993, "stationlocal.js:109 function"},
{(const void*)w1355, "stationmoonrest.js:38 function"},
{(const void*)w1367, "stationmoonrest.js:41 function"},
{(const void*)g1385, "stationplays.js:40 bought"}, {(const void*)w1385, "stationplays.js:40 bought"},
{(const void*)f1389, "stationmoon.js:10 moon"},
{(const void*)f1462, "stationway.js:13 foot"},
{(const void*)w1529, "carforms.js:384 function"},
{(const void*)w1601, "carart.js:1237 f3"},
{(const void*)w1617, "carart.js:1297 function"},
{(const void*)f1784, "shopwrecks.js:46 blown"}, {(const void*)w1784, "shopwrecks.js:46 blown"},
{(const void*)w1796, "roadcut.js:18 function"},
{(const void*)w1810, "roadcut.js:37 function"},
{(const void*)f2106, "roadview.js:520 dust2"}, {(const void*)w2106, "roadview.js:520 dust2"},
{(const void*)w2213, "roadview.js:744 function"},
{(const void*)w2273, "roadview.js:272 function"},
{(const void*)f2300, "roadview.js:545 back5"}, {(const void*)w2300, "roadview.js:545 back5"},
{(const void*)f2340, "roadview.js:786 edge5"},
{(const void*)w2436, "nevadaview.js:132 function"},
{(const void*)w2668, "stalls.js:28 pick"},
{(const void*)f2746, "asiaview.js:142 r"},
{(const void*)f2762, "asiaview.js:166 tar"}, {(const void*)w2762, "asiaview.js:166 tar"},
{(const void*)f2883, "africaplaces.js:197 robed"},
{(const void*)w3040, "moontown.js:148 function"},
{(const void*)f3065, "mooncity.js:56 falls"},
{(const void*)f3127, "mooncity.js:125 rails"},
{(const void*)f3161, "mooncity.js:172 r"},
{(const void*)w3184, "mooncity.js:188 function"},
{(const void*)w3218, "mooncity.js:231 function"},
{(const void*)w3232, "mooncity.js:248 function"},
{(const void*)f3332, "dreamview.js:36 span7"},
{(const void*)w3450, "japantokyo.js:97 function"},
{(const void*)w3627, "japanroad.js:16 function"},
{(const void*)w3658, "coarse.js:23 function"},
{(const void*)w3665, "coarse.js:40 function"},
{(const void*)f3745, "borewall.js:27 mid0"},
{(const void*)w3978, "form3.js:149 ring6"},
{(const void*)w3999, "form3.js:120 function"},
{(const void*)w4009, "form3.js:122 function"},
{(const void*)w4036, "form3.js:166 function"},
{(const void*)f4039, "form3.js:167 b0"},
{(const void*)f4074, "houses.js:16 dl"},
{(const void*)f4135, "storypeople.js:16 P14"},
{(const void*)f4150, "cast.js:50 g"},
{(const void*)w4296, "wetland.js:10 function"},
{(const void*)w4400, "solid.js:37 function"},
{(const void*)w4448, "solid.js:69 f3"},
{(const void*)f4505, "solid.js:107 P14"},
{(const void*)f4510, "solid.js:116 leaf4"},
{(const void*)w4594, "traffic.js:350 function"},
{(const void*)w4655, "moonview.js:38 function"},
{(const void*)f4696, "fork.js:14 col"},
{(const void*)w4811, "builder.js:28 function"},
{(const void*)w4889, "builder.js:45 function"},
{(const void*)f4961, "story.js:552 after"}, {(const void*)w4961, "story.js:552 after"},
{(const void*)f5051, "career.js:433 offer"},
{(const void*)w5162, "career.js:886 build"},
{(const void*)w5163, "career.js:886 function"},
{(const void*)w5235, "shopyard.js:8 function"},
{(const void*)w5240, "shopyard.js:29 function"},
{(const void*)f5319, "shopmarta.js:26 onStand"},
{(const void*)w5405, "shopollie.js:93 function"},
{(const void*)w5441, "shopdrive.js:32 function"},
{(const void*)w5520, "shophome.js:64 function"},
{(const void*)w5523, "shophome.js:64 function"},
{(const void*)w5527, "shophome.js:66 function"},
{(const void*)w5547, "shophome.js:111 function"},
{(const void*)f5680, "shopshed.js:257 landed"}, {(const void*)w5680, "shopshed.js:257 landed"},
{(const void*)f5789, "shopacts.js:52 small10"},
{(const void*)w5810, "shopacts.js:76 function"},
{(const void*)f5934, "shopbig.js:22 home"}, {(const void*)w5934, "shopbig.js:22 home"},
{(const void*)f5960, "shopbig.js:54 y"},
{(const void*)w5991, "storynear.js:75 function"},
{(const void*)f5995, "storynear.js:89 nail"},
{(const void*)f6057, "main.js:334 setRule"}, {(const void*)w6057, "main.js:334 setRule"},
{(const void*)f6079, "main.js:517 padSet"},
{(const void*)w6240, "draw.js:252 X"},
{(const void*)w6355, "dials2.js:254 function"},
{(const void*)f6566, "dials.js:217 k"},
{(const void*)w6609, "dials.js:332 live"},
{(const void*)w6611, "dials.js:338 at"},
{(const void*)w6612, "dials.js:338 pos"},
{(const void*)w6642, "dials.js:390 q2"},
{(const void*)w6652, "dials.js:407 T"},
{(const void*)w6672, "dials.js:421 pos"},
{(const void*)w6835, "clocks.js:224 constructor"},
{(const void*)w6996, "motion.js:75 metres"},
{(const void*)w7042, "flow.js:22 turn"},
{(const void*)w7052, "puff.js:11 vent"},
{(const void*)w7106, "form.js:43 roundRect"},
{(const void*)w7210, "germanchurches.js:12 gothic"},
{(const void*)w7299, "alpsview.js:37 alpvillage"},
{(const void*)w7304, "alpsview.js:40 alphut"},
{(const void*)w7339, "alpsview.js:79 function"},
{(const void*)w7352, "alpsview.js:123 calves"},
{(const void*)w7410, "germanysights.js:18 winding"},
{(const void*)w7424, "germanysights.js:64 bigbridge"},
{(const void*)w7430, "germanysights.js:75 onionchurch"},
{(const void*)w7580, "germanyregions.js:18 species"},
{(const void*)w7591, "germanyregions.js:75 function"},
{(const void*)w7662, "germanylittles.js:118 scouts"},
{(const void*)w7665, "europe.js:14 heather"},
{(const void*)w7774, "roadfast.js:9 function"},
{(const void*)f7799, "roadfast.js:57 hold4"},
{(const void*)w7843, "roadclose.js:55 function"},
{(const void*)w7915, "roadroom.js:66 function"},
{(const void*)w8035, "massif.js:11 at"},
{(const void*)w8134, "figure.js:104 golf"},
{(const void*)w8195, "wildkin.js:6 P6"},
{(const void*)w8228, "nature.js:6 out2"},
{(const void*)w8361, "roadstop.js:98 shop"},
{(const void*)w8703, "stationlife.js:178 like"},
{(const void*)w8707, "stationlife.js:185 function"},
{(const void*)w8761, "stationlife.js:248 wheel2"},
{(const void*)w8769, "stationlife.js:257 dart"},
{(const void*)w8838, "roadsky.js:73 propeller"},
{(const void*)w8967, "carart.js:1310 function"},
{(const void*)w9070, "shopthings.js:1 laptop"},
{(const void*)w9088, "shopthings.js:1 turbo"},
{(const void*)w9144, "roadage.js:90 function"},
{(const void*)w9334, "wild.js:10 when"},
{(const void*)w9391, "wild.js:102 dress"},
{(const void*)w9394, "wild.js:112 breath"},
{(const void*)w9471, "weatherview.js:128 seen"},
{(const void*)f9477, "weatherview.js:145 from3"},
{(const void*)w9531, "shopthings.js:86 function"},
{(const void*)w9534, "shopthings.js:92 hoist"},
{(const void*)w9575, "shopthings.js:130 head2"},
{(const void*)w9581, "shopthings.js:134 torquecase"},
{(const void*)w9596, "shopwrecks.js:4 things"},
{(const void*)w9620, "shopwrecks.js:78 function"},
{(const void*)w9650, "outside.js:11 pipesOf2"},
{(const void*)f9766, "roadview.js:104 at14"},
{(const void*)w9808, "alpssights.js:8 wake3"},
{(const void*)w9869, "alpssights.js:105 sailboats"},
{(const void*)w9899, "alpsvillage.js:30 w"},
{(const void*)w9950, "alpsland.js:25 function"},
{(const void*)w10057, "alps.js:4 warm7"},
{(const void*)w10199, "nevadaview.js:265 longhorns"},
{(const void*)w10303, "nevadaland.js:125 function"},
{(const void*)w10324, "nevadaregions.js:6 day4"},
{(const void*)w10328, "nevadaregions.js:6 warm8"},
{(const void*)w10415, "nevadasights.js:44 silvercamp"},
{(const void*)w10473, "nevadasights.js:114 stonepier"},
{(const void*)w10475, "nevadasights.js:115 lakesail"},
{(const void*)w10571, "nevadalittles.js:63 function"},
{(const void*)w10575, "nevadalittles.js:70 condor"},
{(const void*)w10582, "nevadalittles.js:80 function"},
{(const void*)w10602, "nevadalittles.js:104 lakeanglers"},
{(const void*)w10603, "nevadalittles.js:105 shades"},
{(const void*)f10707, "nevadacity.js:65 at14"},
{(const void*)f10772, "africaplants.js:16 h4"},
{(const void*)w10870, "africalittles.js:43 each"},
{(const void*)w10910, "africalittles.js:71 tyreman"},
{(const void*)w11107, "africamarket.js:33 function"},
{(const void*)w11129, "africamarket.js:58 function"},
{(const void*)w11179, "asiaview.js:53 palm"},
{(const void*)w11196, "asiaview.js:187 farmer"},
{(const void*)w11276, "asiaview.js:342 elephant"},
{(const void*)w11351, "asiaplaces.js:172 function"},
{(const void*)f11372, "asiaplaces.js:197 r"},
{(const void*)w11377, "asiaplaces.js:199 function"},
{(const void*)w11466, "africaplaces.js:140 hotsprings"},
{(const void*)w11506, "africaplaces.js:184 nightfood"},
{(const void*)w11518, "africaplaces.js:200 faded"},
{(const void*)w11654, "asiabazaar.js:40 room3"},
{(const void*)w11797, "floridaview.js:166 function"},
{(const void*)w11858, "floridaview.js:237 dolphins"},
{(const void*)w11861, "floridaview.js:241 function"},
{(const void*)w11963, "floridaplaces.js:147 megayacht"},
{(const void*)w12099, "floridaplaces.js:284 function"},
{(const void*)f12291, "moonstamp.js:70 r"},
{(const void*)w12295, "moonstamp.js:75 pipes"},
{(const void*)w12338, "moontown.js:55 swing"},
{(const void*)w12348, "moontown.js:64 crates"},
{(const void*)w12356, "moontown.js:73 cloth2"},
{(const void*)w12403, "mooncity.js:8 flow"},
{(const void*)w12558, "mooncars.js:4 add5"},
{(const void*)w12706, "japankit.js:20 rgb7"},
{(const void*)w12733, "japankit.js:84 function"},
{(const void*)w12805, "japantokyo.js:154 function"},
{(const void*)w12816, "japantokyo.js:163 villa"},
{(const void*)w12835, "japansights.js:4 at6"},
{(const void*)w12849, "japansights.js:62 bath2"},
{(const void*)w12871, "japanplaces.js:36 function"},
{(const void*)w12877, "japanplaces.js:40 function"},
{(const void*)w12917, "japanplaces.js:79 function"},
{(const void*)w12980, "japanlittles.js:62 granny"},
{(const void*)w12988, "japanlittles.js:70 hasa"},
{(const void*)w13102, "japan.js:4 dry4"},
{(const void*)w13239, "rails.js:28 function"},
{(const void*)w13314, "sites.js:49 trolley"},
{(const void*)f13380, "sites.js:138 line8"},
{(const void*)w13419, "sites.js:206 up"},
{(const void*)w13484, "close.js:4 sheet3"},
{(const void*)w13556, "moon.js:56 add10"},
{(const void*)w13561, "moon.js:65 ARC"},
{(const void*)f13642, "moon.js:130 add10"},
{(const void*)w13718, "moon.js:161 function"},
{(const void*)w13723, "moon.js:163 pools"},
{(const void*)w13763, "moon.js:213 pack"},
{(const void*)w13908, "meet.js:4 ROW5"},
{(const void*)w14055, "scene.js:135 function"},
{(const void*)w14150, "scene.js:237 function"},
{(const void*)w14175, "scene.js:258 function"},
{(const void*)w14181, "scene.js:270 at14"},
{(const void*)w14306, "solid.js:156 stand6"},
{(const void*)w14445, "traffic.js:275 nose"},
{(const void*)w14516, "traffic.js:405 back"},
{(const void*)w14614, "traffic.js:571 first"},
{(const void*)w14641, "traffic.js:615 front"},
{(const void*)w14737, "eight.js:297 rear"},
{(const void*)w14747, "eight.js:406 front"},
{(const void*)w14830, "young.js:237 front"},
{(const void*)w14864, "young.js:580 bonnet"},
{(const void*)w14981, "icons.js:34 wheelM"},
{(const void*)f15028, "icons.js:597 mesh3"},
{(const void*)w15029, "icons.js:597 function"},
{(const void*)w15047, "cars3.js:8 rocker"},
{(const void*)w15068, "cars3.js:159 draw"},
{(const void*)w15112, "cars2.js:123 dash"},
{(const void*)w15144, "cars2.js:429 dash"},
{(const void*)w15203, "hoods.js:49 draw"},
{(const void*)w15214, "hoods.js:66 draw"},
{(const void*)f15244, "hoods.js:100 d"},
{(const void*)w15359, "mirror.js:23 clear"},
{(const void*)w15444, "moonview.js:88 rooms"},
{(const void*)w15479, "sunmap.js:21 all"},
{(const void*)w15607, "view.js:73 function"},
{(const void*)w15635, "view.js:130 body"},
{(const void*)w15763, "icons.js:42 door"},
{(const void*)w15824, "cab.js:53 keep"},
{(const void*)w15878, "scene.js:15 mix13"},
{(const void*)w15931, "scene.js:163 plan"},
{(const void*)f16031, "scene.js:600 body3"},
{(const void*)w16054, "scene.js:633 function"},
{(const void*)w16122, "ride.js:15 waits"},
{(const void*)w16131, "ride.js:28 draw"},
{(const void*)w16145, "ride.js:55 right"},
{(const void*)w16224, "profile.js:8 get"},
{(const void*)w16466, "surroundlife.js:55 function"},
{(const void*)w16480, "surroundlife.js:70 function"},
{(const void*)w16484, "surroundlife.js:74 function"},
{(const void*)w16511, "surroundlife.js:102 function"},
{(const void*)w16647, "surround.js:36 function"},
{(const void*)w16682, "surround.js:72 function"},
{(const void*)w16771, "surround.js:162 function"},
{(const void*)w16799, "surround.js:186 year"},
{(const void*)w16828, "surround.js:231 old3"},
{(const void*)w16872, "station.js:37 takes"},
{(const void*)w16881, "station.js:37 function"},
{(const void*)w16891, "station.js:68 warm"},
{(const void*)w16924, "station.js:137 recall"},
{(const void*)w17031, "announcer.js:48 function"},
{(const void*)w17052, "announcer.js:69 function"},
{(const void*)w17094, "announcer.js:104 function"},
{(const void*)w17110, "announcer.js:117 function"},
{(const void*)w17191, "stage.js:168 paint"},
{(const void*)w17239, "venue.js:92 tar"},
{(const void*)f17445, "tour.js:188 d"},
{(const void*)f17492, "hello.js:27 body3"},
{(const void*)w17559, "story.js:24 comes"},
{(const void*)w17641, "story.js:185 lines"},
{(const void*)w17673, "story.js:247 act"},
{(const void*)w17689, "story.js:270 act"},
{(const void*)w17734, "story.js:340 lines"},
{(const void*)w17740, "story.js:353 only"},
{(const void*)w17754, "story.js:371 log"},
{(const void*)w17771, "story.js:405 none"},
{(const void*)w17785, "story.js:430 tease"},
{(const void*)w17970, "career.js:320 function"},
{(const void*)w18103, "career.js:546 cash"},
{(const void*)w18120, "career.js:555 function"},
{(const void*)w18140, "career.js:570 check"},
{(const void*)w18196, "career.js:638 price"},
{(const void*)w18290, "career.js:966 function"},
{(const void*)w18301, "career.js:969 function"},
{(const void*)w18385, "career.js:1036 function"},
{(const void*)w18436, "careerrun.js:7 function"},
{(const void*)w18475, "careerrun.js:87 wait"},
{(const void*)w18485, "careerrun.js:112 hear"},
{(const void*)w18519, "shoprudy.js:65 function"},
{(const void*)w18682, "shopollie.js:33 function"},
{(const void*)w18750, "shopollie.js:118 lidAt"},
{(const void*)w18850, "shopdrive.js:1 HALF"},
{(const void*)w18980, "shophome.js:99 function"},
{(const void*)w18988, "shophome.js:122 talk"},
{(const void*)w18997, "shophome.js:130 function"},
{(const void*)w19054, "shopshed.js:34 cheese"},
{(const void*)w19124, "shopshed.js:107 play"},
{(const void*)w19137, "shopshed.js:114 play"},
{(const void*)w19198, "shopacts.js:169 function"},
{(const void*)w19221, "shoplife.js:20 function"},
{(const void*)w19382, "shopsound.js:27 function"},
{(const void*)w19452, "shop.js:56 back"},
{(const void*)f19481, "shop.js:83 layer"},
{(const void*)w19566, "shopview.js:50 label"},
{(const void*)w19761, "firstplaces.js:124 function"},
{(const void*)f19844, "firstevening.js:140 wob"},
{(const void*)w19889, "firstevening.js:181 function"},
{(const void*)w19940, "tin.js:79 function"},
{(const void*)w19975, "lastweek.js:26 count"},
{(const void*)w20007, "lastweek.js:87 function"},
{(const void*)w20050, "weekcard.js:73 over"},
{(const void*)w20252, "storyart.js:20 grass2"},
{(const void*)w20273, "storyart.js:37 function"},
{(const void*)w20283, "storyart.js:51 KITCHEN"},
{(const void*)w20329, "storyart.js:90 function"},
{(const void*)w20475, "storyart.js:165 function"},
{(const void*)w20653, "storyart.js:231 function"},
{(const void*)w20732, "careerview.js:71 done"},
{(const void*)w20736, "careerview.js:72 function"},
{(const void*)w20751, "careerview.js:101 play"},
{(const void*)w20752, "careerview.js:101 function"},
{(const void*)w20854, "careerview.js:217 function"},
{(const void*)w20930, "main.js:21 built2"},
{(const void*)w20967, "main.js:109 best"},
{(const void*)w20974, "main.js:123 function"},
{(const void*)w21011, "main.js:247 boxNow"},
{(const void*)w21041, "main.js:271 function"},
{(const void*)w21045, "main.js:273 togLights"},
{(const void*)w21200, "main.js:406 rules"},
{(const void*)w21357, "main.js:506 back"},
{(const void*)w21378, "main.js:655 still"},
{(const void*)w21395, "makerwork.js:5 onmessage"},
{(const void*)endOf14, nullptr}};
extern const size_t PLACED14 = sizeof PLACES14 / sizeof(Place);
