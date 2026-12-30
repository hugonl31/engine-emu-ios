#include "game.hpp"
// function 9310
Value w33(const Call& c) { (void)c;     Value p_7240 = c[0]; Value q2_7241 = c[1]; 
return Value(({ const double t362 = ({ Value t360 = get(p_7240, NM(83), SITE(269)); (num(t360) - num(get(q2_7241, NM(83), SITE(270)))); }); truthy(t362) ? t362 : ({ Value t361 = get(p_7240, NM(110), SITE(271)); (num(t361) - num(get(q2_7241, NM(110), SITE(272)))); }); }));
}
// plant 10270
Value w106(const Call& c) { (void)c;   Box* M7_7795 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value only2_7792 = c.fn->held_()[1]; const Value out10_7793 = c.fn->held_()[2]; const Value X_7790 = c.fn->held_()[3]; const Value Y_7791 = c.fn->held_()[4];  Value c2_7813 = c[0]; Value a2_7814 = c[1]; Value b_7815 = c[2]; Value d_7816 = c[3]; Value e_7817 = c[4]; 
(void)(M7_7795->v = null);
Value p_7818 = f104(c2_7813, a2_7814, b_7815, M7_7795); Value q2_7819 = f104(c2_7813, d_7816, e_7817, M7_7795);
if ((!truthy(only2_7792) || equal(c2_7813, only2_7792))) {
(void)({ const Value t1046 = ({ const Value t1045 = out10_7793; Value t1044 = get(t1045, NM(219), SITE(711)); if (!truthy(t1044)) { t1044 = Value(array()); set(t1045, NM(219), t1044, SITE(712)); } t1044; }); ({ const Value t1047[] = {listed({({ const Value t1048[] = {element(p_7818, 0.0)}; call(X_7790, undefined, t1048, uint32_t(1)); }), ({ const Value t1049[] = {element(q2_7819, 0.0)}; call(X_7790, undefined, t1049, uint32_t(1)); }), ({ const Value t1050[] = {element(q2_7819, 1.0)}; call(Y_7791, undefined, t1050, uint32_t(1)); }), ({ const Value t1051[] = {element(p_7818, 1.0)}; call(Y_7791, undefined, t1051, uint32_t(1)); })})}; invoke(t1046, NM(2), SITE(713), t1047, uint32_t(1)); }); });
}
return undefined;
}
// lineTo 10308
Value w110(const Call& c) { (void)c; Value self = c.self;  const Value own8_7794 = c.fn->held_()[0]; Box* cur_7797 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_7796 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_7795 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_7840 = c[0]; Value y_7841 = c[1]; 
(void)f105(self, x_7840, y_7841, undefined, cur_7797, subs_7796, M7_7795);
(void)({ const Value t1078 = get(own8_7794, NM(165), SITE(729)); ({ const Value t1079[] = {self, x_7840, y_7841}; invoke(t1078, NM(226), SITE(730), t1079, uint32_t(3)); }); });
return undefined;
}
// function 19263
Value w324(const Call& c) { (void)c;   const Value r_9496 = c.fn->held_()[0]; const Value L3_9498 = c.fn->held_()[1];  Value __9672 = c[0]; Value i_9673 = c[1]; Value l_9674 = c[2]; 
return Value((({ Value t4867 = ({ Value t4866 = add(i_9673, Value(0.5)); add(t4866, ({ const Value t4864 = r_9496; ({ const Value t4865[] = {Value((-0.14)), Value(0.14)}; invoke(t4864, NM(431), SITE(3031), t4865, uint32_t(2)); }); })); }); (num(t4867) / num(lengthOf(l_9674, SITE(3032)))); }) * num(L3_9498)));
}
// function 19626
Value w436(const Call& c) { (void)c;   const Value b_10021 = c.fn->held_()[0]; const Value a2_10020 = c.fn->held_()[1]; const Value kind4_10022 = c.fn->held_()[2]; const Value out10_10023 = c.fn->held_()[3];  Value c2_10024 = c[0]; 
for (Walk t5302(get(c2_10024, NM(440), SITE(3402))); t5302.next();) { Value i_10025 = t5302.now();
if (((less(get(i_10025, NM(77), SITE(3403)), b_10021, 0) && less(({ const Value t5303 = get(i_10025, NM(75), SITE(3404)); !t5303.none() ? t5303 : get(i_10025, NM(77), SITE(3405)); }), a2_10020, 3)) && (!truthy(kind4_10022) || equal(get(i_10025, NM(56), SITE(3406)), kind4_10022)))) {
(void)({ const Value t5304 = out10_10023; ({ const Value t5305[] = {i_10025}; invoke(t5304, NM(2), SITE(3407), t5305, uint32_t(1)); }); });
}
}
return undefined;
}
// function 25149
Value w529(const Call& c) { (void)c;     Value q2_10890 = c[0]; 
return element(q2_10890, 2.0);
}
// banana 25675
Value w571(const Call& c) { (void)c;   const Value tint4_10983 = c.fn->held_()[0]; const Value c2_10980 = c.fn->held_()[1]; const Value x_10991 = c.fn->held_()[2]; const Value y_10992 = c.fn->held_()[3];   
(void)({ const Value t7835 = ({ const Value t7834[] = {TX(354)}; call(tint4_10983, undefined, t7834, uint32_t(1)); }); set(c2_10980, NM(158), t7835, SITE(5326)); t7835; });
(void)({ const double t7836 = 0.04; set(c2_10980, NM(162), Value(t7836), SITE(5327)); t7836; });
(void)({ const Value t7837 = c2_10980; invoke(t7837, NM(159), SITE(5328), nullptr, uint32_t(0)); });
(void)({ const Value t7838 = c2_10980; ({ const Value t7839[] = {add(x_10991, Value(0.02)), add(y_10992, Value(0.1)), Value(0.1), Value((-2.2)), Value((-0.6))}; invoke(t7838, NM(175), SITE(5329), t7839, uint32_t(5)); }); });
(void)({ const Value t7840 = c2_10980; invoke(t7840, NM(163), SITE(5330), nullptr, uint32_t(0)); });
return undefined;
}
// eyeAt 26983
Value w690(const Call& c) { Globals& G = *now_; (void)c;   const bool near13_11088 = truthy(c.fn->held_()[0]); const double px3_11082 = num(c.fn->held_()[1]); const bool blink2_11105 = truthy(c.fn->held_()[2]); Box* c2_11072 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value ink_11099 = c.fn->held_()[4]; const Value hcol_11098 = c.fn->held_()[5]; const Value iris_11385 = c.fn->held_()[6]; const Value q2_11078 = c.fn->held_()[7];  Value X_11389 = c[0]; Value Y_11390 = c[1]; Value r_11391 = c[2]; 
if ((!near13_11088 && (px3_11082 < 20.0))) {
return undefined;
}
if (blink2_11105) {
{
(void)({ const Value t9578 = c2_11072->v; invoke(t9578, NM(159), SITE(6256), nullptr, uint32_t(0)); });
(void)({ const Value t9579 = c2_11072->v; ({ const Value t9580[] = {Value((num(X_11389) - num(r_11391))), Y_11390}; invoke(t9579, NM(166), SITE(6257), t9580, uint32_t(2)); }); });
(void)({ const Value t9581 = c2_11072->v; ({ const Value t9582[] = {add(X_11389, r_11391), Value((num(Y_11390) - (num(r_11391) * 0.2)))}; invoke(t9581, NM(165), SITE(6258), t9582, uint32_t(2)); }); });
(void)({ const Value t9583 = ink_11099; set(c2_11072->v, NM(158), t9583, SITE(6259)); t9583; });
(void)({ Value t9585 = c2_11072->v; ({ const double t9584 = (num(r_11391) * 0.5); set(t9585, NM(162), Value(t9584), SITE(6260)); t9584; }); });
(void)({ const Value t9586 = c2_11072->v; invoke(t9586, NM(163), SITE(6261), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t9587 = c2_11072->v; invoke(t9587, NM(159), SITE(6262), nullptr, uint32_t(0)); });
(void)({ const Value t9588 = c2_11072->v; ({ const Value t9589[] = {X_11389, Y_11390, Value((num(r_11391) * 1.18)), Value(0.0), Value(G.TAU16_867)}; invoke(t9588, NM(175), SITE(6263), t9589, uint32_t(5)); }); });
(void)({ Value t9592 = c2_11072->v; ({ const Value t9591 = ({ const Value t9590[] = {hcol_11098, TX(471), Value(0.5)}; call(G.blend3_882, undefined, t9590, uint32_t(3)); }); set(t9592, NM(25), t9591, SITE(6264)); t9591; }); });
(void)({ const Value t9593 = c2_11072->v; invoke(t9593, NM(161), SITE(6265), nullptr, uint32_t(0)); });
(void)({ const Value t9594 = c2_11072->v; invoke(t9594, NM(159), SITE(6266), nullptr, uint32_t(0)); });
(void)({ const Value t9595 = c2_11072->v; ({ const Value t9596[] = {X_11389, Y_11390, r_11391, Value(0.0), Value(G.TAU16_867)}; invoke(t9595, NM(175), SITE(6267), t9596, uint32_t(5)); }); });
(void)({ const Value t9597 = iris_11385; set(c2_11072->v, NM(25), t9597, SITE(6268)); t9597; });
(void)({ const Value t9598 = c2_11072->v; invoke(t9598, NM(161), SITE(6269), nullptr, uint32_t(0)); });
(void)({ const Value t9599 = c2_11072->v; invoke(t9599, NM(159), SITE(6270), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9601 = ({ const Value t9600 = get(q2_11078, NM(139), SITE(6271)); !truthy(t9600) ? t9600 : Value(!truthy(get(q2_11078, NM(788), SITE(6272)))); }); truthy(t9601) ? t9601 : get(q2_11078, NM(804), SITE(6273)); }))) {
(void)({ const Value t9602 = c2_11072->v; ({ const Value t9603[] = {X_11389, Y_11390, Value((truthy(get(q2_11078, NM(804), SITE(6274))) ? (num(r_11391) * 0.34) : (num(r_11391) * 0.75))), Value((truthy(get(q2_11078, NM(804), SITE(6275))) ? (num(r_11391) * 0.85) : (num(r_11391) * 0.34))), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t9602, NM(160), SITE(6276), t9603, uint32_t(7)); }); });
} else {
(void)({ const Value t9604 = c2_11072->v; ({ const Value t9605[] = {X_11389, Y_11390, Value((num(r_11391) * 0.74)), Value(0.0), Value(G.TAU16_867)}; invoke(t9604, NM(175), SITE(6277), t9605, uint32_t(5)); }); });
}
(void)({ const Value t9606 = TX(471); set(c2_11072->v, NM(25), t9606, SITE(6278)); t9606; });
(void)({ const Value t9607 = c2_11072->v; invoke(t9607, NM(161), SITE(6279), nullptr, uint32_t(0)); });
if ((px3_11082 > 34.0)) {
{
(void)({ const Value t9608 = c2_11072->v; invoke(t9608, NM(159), SITE(6280), nullptr, uint32_t(0)); });
(void)({ const Value t9609 = c2_11072->v; ({ const Value t9610[] = {add(X_11389, Value((num(r_11391) * 0.3))), add(Y_11390, Value((num(r_11391) * 0.4))), Value((num(r_11391) * 0.28)), Value(0.0), Value(G.TAU16_867)}; invoke(t9609, NM(175), SITE(6281), t9610, uint32_t(5)); }); });
(void)({ const Value t9611 = TX(527); set(c2_11072->v, NM(25), t9611, SITE(6282)); t9611; });
(void)({ const Value t9612 = c2_11072->v; invoke(t9612, NM(161), SITE(6283), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 29902
Value w779(const Call& c) { (void)c;   const Value r_12177 = c.fn->held_()[0]; Box* e_12231 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_12232 = c[0]; 
return Value((num(v_12232) * (0.78 + (0.34 * num(({ const Value t12575[] = {Value(70.0), e_12231->v}; call(r_12177, undefined, t12575, uint32_t(2)); }))))));
}
// function 31687
Value w938(const Call& c) { (void)c;   const Value S37_12947 = c.fn->held_()[0];  Value a2_12950 = c[0]; Value i_12951 = c[1]; 
return ({ const Value t14476 = a2_12950; ({ const Value t14477[] = {add(get(S37_12947, NM(7), SITE(9196)), i_12951), get(S37_12947, NM(108), SITE(9197))}; invoke(t14476, NM(918), SITE(9198), t14477, uint32_t(2)); }); });
}
// function 32195
static Sleeper g1026(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13124 = c[0]; 
Value s2_13125 = ({ const Value t15529 = S37_13124; ({ const Value t15530[] = {Value((-1.0)), Value(1.0)}; invoke(t15529, NM(919), SITE(9934), t15530, uint32_t(2)); }); }); Value h4_13126 = ({ const Value t15531 = S37_13124; ({ const Value t15532[] = {TX(1028), null, made(SHAPE(197), {(less(s2_13125, Value(0.0), 1) ? Value((num(element(get(S37_13124, NM(322), SITE(9935)), 0.0)) - 1.0)) : add(element(get(S37_13124, NM(322), SITE(9936)), 1.0), Value(1.0))), get(S37_13124, NM(108), SITE(9937))})}; invoke(t15531, NM(921), SITE(9938), t15532, uint32_t(3)); }); }); Value l_13127 = listed({h4_13126});
(void)({ const Value t15533 = s2_13125; set(h4_13126, NM(114), t15533, SITE(9939)); t15533; });
{ double i_13128 = 0.0;
for (; (i_13128 < 5.0); (i_13128 = (i_13128 + 1.0))) {
(void)({ const Value t15535 = l_13127; ({ const Value t15536[] = {({ const Value t15537 = S37_13124; ({ const Value t15538[] = {TX(1028), null, made(SHAPE(207), {Value(({ Value t15539 = get(h4_13126, NM(7), SITE(9940)); (num(t15539) - (num(s2_13125) * (0.5 + (i_13128 * 0.28)))); })), Value((num(get(S37_13124, NM(108), SITE(9941))) - 0.03)), Value(0.24), TX(534)})}; invoke(t15537, NM(921), SITE(9942), t15538, uint32_t(3)); }); })}; invoke(t15535, NM(2), SITE(9943), t15536, uint32_t(1)); }); });
} }
if (truthy(({ const Value t15540 = S37_13124; ({ const Value t15541[] = {Value(0.5)}; invoke(t15540, NM(221), SITE(9944), t15541, uint32_t(1)); }); }))) {
(void)({ const Value t15542 = S37_13124; ({ const Value t15543[] = {TX(1038), Value((-22.0)), h4_13126}; invoke(t15542, NM(902), SITE(9945), t15543, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t15544 = S37_13124; ({ Arr* t15545 = array(1); spread(t15545, ({ const Value t15546 = l_13127; ({ const Value t15547[] = {Value(function(w1027, "", 2, {S37_13124, s2_13125}, 2))}; invoke(t15546, NM(16), SITE(9946), t15547, uint32_t(1)); }); })); const Value t15545r = invoke(t15544, NM(270), SITE(9947), t15545->a, uint32_t(t15545->n)); keep(t15545); t15545r; }); })});
{ double i_13131 = 0.0;
for (; (i_13131 < 4.0); (i_13131 = (i_13131 + 1.0))) {
{
(void)({ const Value t15549 = l_13127; ({ const Value t15550[] = {Value(function(w1028, "", 1, {S37_13124}, 2))}; invoke(t15549, NM(21), SITE(9948), t15550, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15551 = S37_13124; ({ const Value t15552[] = {({ const Value t15553 = S37_13124; ({ const Value t15554[] = {Value(1.5), Value(3.0)}; invoke(t15553, NM(115), SITE(9949), t15554, uint32_t(2)); }); })}; invoke(t15551, NM(856), SITE(9950), t15552, uint32_t(1)); }); })});
}
} }
(void)({ const Value t15555 = l_13127; ({ const Value t15556[] = {Value(function(w1029, "", 1, {}, 2))}; invoke(t15555, NM(21), SITE(9951), t15556, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15557 = S37_13124; ({ Arr* t15558 = array(1); spread(t15558, ({ const Value t15559 = l_13127; ({ const Value t15560[] = {Value(function(w1030, "", 1, {s2_13125, S37_13124}, 2))}; invoke(t15559, NM(16), SITE(9952), t15560, uint32_t(1)); }); })); const Value t15558r = invoke(t15557, NM(270), SITE(9953), t15558->a, uint32_t(t15558->n)); keep(t15558); t15558r; }); })});
co_return undefined;
}
Value w1026(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1026(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32940
Value w1134(const Call& c) { (void)c;   const Value a2_13367 = c.fn->held_()[0];   
return Value((!truthy(get(a2_13367, NM(952), SITE(11070))) && !truthy(get(a2_13367, NM(431), SITE(11071)))));
}
// function 33539
static Sleeper g1197(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_13513 = c.fn->held_()[0]; const Value S37_13501 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18500 = b_13513; ({ const Value t18501[] = {Value((num(element(get(S37_13501, NM(322), SITE(11944)), 0.0)) - 3.0)), get(b_13513, NM(108), SITE(11945)), made(SHAPE(181), {Value(4.0)})}; invoke(t18500, NM(918), SITE(11946), t18501, uint32_t(3)); }); })});
(void)({ const bool t18502 = true; set(b_13513, NM(928), Value(t18502), SITE(11947)); t18502; });
co_return undefined;
}
Value w1197(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1197(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33991
static Sleeper g1252(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value k_13626 = c.fn->held_()[0]; const Value q2_13629 = c.fn->held_()[1]; const Value i_13630 = c.fn->held_()[2]; const Value S37_13623 = c.fn->held_()[3]; const Value T4_13625 = c.fn->held_()[4];  
bool flies_13631 = (equal(k_13626, TX(997)) || equal(k_13626, TX(563))); Value X_13632 = get(q2_13629, NM(7), SITE(12493));
if (flies_13631) {
{
(void)({ const Value t19328 = add(add(X_13632, Value(11.0)), i_13630); set(q2_13629, NM(7), t19328, SITE(12494)); t19328; });
(void)({ const double t19329 = 5.0; set(q2_13629, NM(635), Value(t19329), SITE(12495)); t19329; });
(void)({ const double t19330 = (-1.0); set(q2_13629, NM(114), Value(t19330), SITE(12496)); t19330; });
(void)(co_await Each{({ const Value t19331 = q2_13629; ({ const Value t19332[] = {X_13632, Value(0.0), made(SHAPE(255), {Value(true)})}; invoke(t19331, NM(940), SITE(12497), t19332, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t19334 = ({ Value t19333 = add(element(get(S37_13623, NM(322), SITE(12498)), 1.0), Value(1.0)); add(t19333, Value((num(i_13630) * 0.7))); }); set(q2_13629, NM(7), t19334, SITE(12499)); t19334; });
(void)(co_await Each{({ const Value t19335 = q2_13629; ({ const Value t19336[] = {X_13632, get(q2_13629, NM(108), SITE(12500)), made(SHAPE(181), {Value(1.0)})}; invoke(t19335, NM(918), SITE(12501), t19336, uint32_t(3)); }); })});
}
}
{ double n3_13633 = 0.0;
for (; (n3_13633 < 5.0); (n3_13633 = (n3_13633 + 1.0))) {
{
(void)(co_await Each{({ const Value t19338 = q2_13629; ({ const Value t19339[] = {({ Value t19342 = add(get(T4_13625, NM(7), SITE(12502)), Value(1.4)); add(t19342, ({ const Value t19340 = S37_13623; ({ const Value t19341[] = {Value(0.0), Value(1.4)}; invoke(t19340, NM(115), SITE(12503), t19341, uint32_t(2)); }); })); }), Value(({ double t19343 = (G.TZ_1084 - 0.5); (t19343 + (num(i_13630) * 0.14)); })), made(SHAPE(181), {Value(0.6)})}; invoke(t19338, NM(918), SITE(12504), t19339, uint32_t(3)); }); })});
(void)({ const double t19344 = 1.0; set(q2_13629, NM(761), Value(t19344), SITE(12505)); t19344; });
(void)(co_await Each{({ const Value t19345 = S37_13623; ({ const Value t19346[] = {({ const Value t19347 = S37_13623; ({ const Value t19348[] = {Value(1.0), Value(2.5)}; invoke(t19347, NM(115), SITE(12506), t19348, uint32_t(2)); }); })}; invoke(t19345, NM(856), SITE(12507), t19346, uint32_t(1)); }); })});
(void)({ const double t19349 = 0.0; set(q2_13629, NM(761), Value(t19349), SITE(12508)); t19349; });
}
} }
if (flies_13631) {
{
(void)(co_await Each{({ const Value t19350 = q2_13629; ({ const Value t19351[] = {add(get(q2_13629, NM(7), SITE(12509)), Value(13.0)), Value(7.0), made(SHAPE(256), {Value(false)})}; invoke(t19350, NM(940), SITE(12510), t19351, uint32_t(3)); }); })});
(void)({ const bool t19352 = true; set(q2_13629, NM(928), Value(t19352), SITE(12511)); t19352; });
}
} else {
(void)(co_await Each{({ const Value t19353 = q2_13629; ({ const Value t19354[] = {Value(1.0), made(SHAPE(181), {Value(1.6)})}; invoke(t19353, NM(924), SITE(12512), t19354, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1252(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1252(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34087
Value w1263(const Call& c) { (void)c;   const Value a2_13661 = c.fn->held_()[0];  Value q2_13665 = c[0]; 
return Value((({ Value t19526 = get(q2_13665, NM(7), SITE(12620)); less(t19526, get(a2_13661, NM(7), SITE(12621)), 1); }) && !truthy(get(q2_13665, NM(860), SITE(12622)))));
}
// function 34161
Value w1274(const Call& c) { (void)c;     Value a2_13689 = c[0]; 
return ({ const Value t19702 = a2_13689; invoke(t19702, NM(924), SITE(12724), nullptr, uint32_t(0)); });
}
// function 34296
Value w1294(const Call& c) { (void)c;   const Value S37_13733 = c.fn->held_()[0];  Value a2_13743 = c[0]; Value i_13744 = c[1]; 
return ({ const Value t20018 = a2_13743; ({ const Value t20019[] = {Value(({ double t20020 = (num(get(S37_13733, NM(7), SITE(12928))) - 0.9); (t20020 + (num(i_13744) * 1.8)); })), get(S37_13733, NM(108), SITE(12929))}; invoke(t20018, NM(918), SITE(12930), t20019, uint32_t(2)); }); });
}
// function 36563
Value w1424(const Call& c) { (void)c;   const Value S37_14162 = c.fn->held_()[0]; const Value p_14168 = c.fn->held_()[1];  Value a2_14169 = c[0]; Value i_14170 = c[1]; 
return ({ const Value t22694 = Value(function(w1425, "", 0, {S37_14162, i_14170, a2_14169, p_14168}, 0)); call(t22694, undefined, nullptr, uint32_t(0)); });
}
// round2 36840
Value f1467(Value x02_14282, Value z0_14283, Value pts3_14284) { Globals& G = *now_; 
{
Value last4_14289 = ({ Value t23199 = pts3_14284; element(t23199, (num(lengthOf(pts3_14284, SITE(15009))) - 1.0)); }); Value t0_14291 = f1468(x02_14282, z0_14283); Value t1_14292 = ({ Value t23200 = element(last4_14289, 0.0); f1468(t23200, element(last4_14289, 1.0)); });
if (((!equal(t0_14291, ({ 0.0; undefined; })) || !equal(t1_14292, ({ 0.0; undefined; }))) && !(equal(t0_14291, t1_14292) && less(({ const Value t23201[] = {Value((num(element(last4_14289, 0.0)) - num(x02_14282))), Value((num(element(last4_14289, 1.0)) - num(z0_14283)))}; call(G.hypot4_1147, undefined, t23201, uint32_t(2)); }), Value(0.6), 0)))) {
{
(void)(pts3_14284 = ({ const Value t23202 = pts3_14284; invoke(t23202, NM(211), SITE(15010), nullptr, uint32_t(0)); }));
if (!equal(t1_14292, ({ 0.0; undefined; }))) {
(void)({ const Value t23203 = pts3_14284; ({ Arr* t23204 = array(3); t23204->push(Value((-1.0))); t23204->push(Value(0.0)); spread(t23204, ({ Value t23205 = element(last4_14289, 0.0); f1470(t1_14292, t23205, element(last4_14289, 1.0)); })); const Value t23204r = invoke(t23203, NM(318), SITE(15011), t23204->a, uint32_t(t23204->n)); keep(t23204); t23204r; }); });
}
if (!equal(t0_14291, ({ 0.0; undefined; }))) {
(void)({ const Value t23206 = pts3_14284; ({ Arr* t23207 = array(1); spread(t23207, ({ const Value t23208 = f1470(t0_14291, x02_14282, z0_14283); invoke(t23208, NM(201), SITE(15012), nullptr, uint32_t(0)); })); const Value t23207r = invoke(t23206, NM(974), SITE(15013), t23207->a, uint32_t(t23207->n)); keep(t23207); t23207r; }); });
}
}
}
}
{
Value l_14300 = Value(array());
Box* x2_14301 = box(x02_14282); Value z2_14302 = z0_14283;
for (Walk t23209(pts3_14284); t23209.next();) { const Value t23210 = listOf(t23209.now()); Value X_14303 = element(t23210, 0.0); Value Z6_14304 = element(t23210, 1.0); Value o_14305 = tail(t23210, 2);
{
if (((((less(({ const Value t23211[] = {z2_14302, Z6_14304}; call(G.min7_1145, undefined, t23211, uint32_t(2)); }), Value(24.8), 0) && less(({ const Value t23212[] = {z2_14302, Z6_14304}; call(G.max7_1146, undefined, t23212, uint32_t(2)); }), Value(25.8), 1)) && less(({ const Value t23213[] = {Value((num(X_14303) - num(x2_14301->v)))}; call(G.abs6_1144, undefined, t23213, uint32_t(1)); }), Value(1.2), 1)) && less(({ const Value t23214[] = {x2_14301->v, X_14303}; call(G.min7_1145, undefined, t23214, uint32_t(2)); }), Value(4.9), 0)) && less(({ const Value t23215[] = {x2_14301->v, X_14303}; call(G.max7_1146, undefined, t23215, uint32_t(2)); }), Value((-10.1)), 1))) {
{
Value g_14306 = ({ const Value t23216 = G.GAPS_1153; ({ const Value t23217[] = {Value(function(w1471, "", 2, {Value(reinterpret_cast<uint64_t>(x2_14301), 0), X_14303}, 2))}; invoke(t23216, NM(498), SITE(15014), t23217, uint32_t(1)); }); });
(void)({ const Value t23218 = l_14300; ({ const Value t23219[] = {listed({g_14306, z2_14302}), listed({g_14306, Z6_14304})}; invoke(t23218, NM(2), SITE(15015), t23219, uint32_t(2)); }); });
}
}
(void)({ const Value t23220 = l_14300; ({ const Value t23221[] = {({ Arr* t23222 = array(3); t23222->push(X_14303); t23222->push(Z6_14304); spread(t23222, o_14305); Value{t23222}; })}; invoke(t23220, NM(2), SITE(15016), t23221, uint32_t(1)); }); });
(void)(x2_14301->v = X_14303);
(void)(z2_14302 = Z6_14304);
}
}
(void)(pts3_14284 = l_14300);
}
Value out10_14285 = Value(array());
Box* x_14287 = box(x02_14282); Box* z_14288 = box(z0_14283);
for (Walk t23223(pts3_14284); t23223.next();) { Value p_14310 = t23223.now();
{
const Value t23224 = listOf(p_14310); Value X_14311 = element(t23224, 0.0); Value Z6_14312 = element(t23224, 1.0); Value lo_14313 = ({ const Value t23225[] = {x_14287->v, X_14311}; call(G.min7_1145, undefined, t23225, uint32_t(2)); }); Value hi_14314 = ({ const Value t23226[] = {x_14287->v, X_14311}; call(G.max7_1146, undefined, t23226, uint32_t(2)); });
if ((((less(z_14288->v, Value(24.75), 1) || less(Z6_14312, Value(24.75), 1)) && less(hi_14314, add(get(G.H_1154, NM(95), SITE(15017)), Value(0.1)), 1)) && less(lo_14313, Value((num(get(G.H_1154, NM(96), SITE(15018))) - 0.1)), 0))) {
{

if (less(({ const Value t23227[] = {f1473(get(G.H_1154, NM(95), SITE(15019)), X_14311, x_14287, z_14288, Z6_14312), f1473(get(G.H_1154, NM(96), SITE(15020)), X_14311, x_14287, z_14288, Z6_14312), ((({ Value t23228 = x_14287->v; less(t23228, get(G.H_1154, NM(95), SITE(15021)), 1); }) && ({ Value t23229 = x_14287->v; less(t23229, get(G.H_1154, NM(96), SITE(15022)), 0); })) ? z_14288->v : Value(0.0)), ((less(X_14311, get(G.H_1154, NM(95), SITE(15023)), 1) && less(X_14311, get(G.H_1154, NM(96), SITE(15024)), 0)) ? Z6_14312 : Value(0.0))}; call(G.max7_1146, undefined, t23227, uint32_t(4)); }), Value(24.75), 1)) {
{
Value p2_14317 = f1472(x_14287->v); Value q2_14318 = f1472(X_14311);
if ((less(z_14288->v, Value(24.75), 1) && (!equal(p2_14317, q2_14318) || (({ Value t23230 = x_14287->v; less(t23230, get(G.H_1154, NM(95), SITE(15025)), 1); }) && ({ Value t23231 = x_14287->v; less(t23231, get(G.H_1154, NM(96), SITE(15026)), 0); }))))) {
(void)({ const Value t23232 = out10_14285; ({ const Value t23233[] = {listed({p2_14317, get(G.H_1154, NM(108), SITE(15027))})}; invoke(t23232, NM(2), SITE(15028), t23233, uint32_t(1)); }); });
}
if ((less(Z6_14312, Value(24.75), 1) && (!equal(p2_14317, q2_14318) || (less(z_14288->v, Value(24.75), 2) && (({ Value t23234 = x_14287->v; less(t23234, get(G.H_1154, NM(95), SITE(15029)), 1); }) && ({ Value t23235 = x_14287->v; less(t23235, get(G.H_1154, NM(96), SITE(15030)), 0); })))))) {
(void)({ const Value t23236 = out10_14285; ({ const Value t23237[] = {listed({q2_14318, get(G.H_1154, NM(108), SITE(15031))})}; invoke(t23236, NM(2), SITE(15032), t23237, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t23238 = out10_14285; ({ const Value t23239[] = {p_14310}; invoke(t23238, NM(2), SITE(15033), t23239, uint32_t(1)); }); });
(void)(x_14287->v = X_14311);
(void)(z_14288->v = Z6_14312);
}
}
return out10_14285;
}
// draw 38076
Value f1487(Value K_14423, Value a2_14424, Value x_14425, Value y_14426, double m3_14427) { Globals& G = *now_; 
double roof4_14428 = (equal(({ Value t23467; t23467 = ({ const Value t23469 = ({ const Value t23468 = get(K_14423, NM(873), SITE(15197)); if (t23468.none()) goto L23466; get(t23468, NM(929), SITE(15198)); }); if (t23469.none()) goto L23466; get(t23469, NM(56), SITE(15199)); }); L23466: t23467; }), TX(40)) ? ({ double t23456 = ({ Value t23454 = ({ const Value t23451[] = {Value(((17.0 - num(({ const Value t23452[] = {get(a2_14424, NM(7), SITE(15189))}; call(G.abs7_1164, undefined, t23452, uint32_t(1)); }))) / 4.0))}; call(G.clamp6_1168, undefined, t23451, uint32_t(1)); }); (num(t23454) * num(({ const Value t23453[] = {Value(((25.0 - num(get(a2_14424, NM(108), SITE(15190)))) / 2.0))}; call(G.clamp6_1168, undefined, t23453, uint32_t(1)); }))); }); (t23456 * num(({ const Value t23455[] = {Value(((num(get(a2_14424, NM(108), SITE(15191))) - 12.4) / 2.0))}; call(G.clamp6_1168, undefined, t23455, uint32_t(1)); }))); }) : (equal(({ Value t23463; t23463 = ({ const Value t23465 = ({ const Value t23464 = get(K_14423, NM(873), SITE(15194)); if (t23464.none()) goto L23462; get(t23464, NM(929), SITE(15195)); }); if (t23465.none()) goto L23462; get(t23465, NM(56), SITE(15196)); }); L23462: t23463; }), TX(41)) ? (0.15 + ({ double t23461 = (0.65 * num(({ const Value t23457[] = {Value(((num(get(a2_14424, NM(108), SITE(15192))) - 20.0) / 3.0))}; call(G.clamp6_1168, undefined, t23457, uint32_t(1)); }))); (t23461 * num(({ Arr* t23458 = array(1); spread(t23458, ({ const Value t23459 = G.LAMPS3_1086; ({ const Value t23460[] = {Value(function(w1488, "", 1, {a2_14424}, 2))}; invoke(t23459, NM(16), SITE(15193), t23460, uint32_t(1)); }); })); const Value t23458r = call(G.max8_1163, undefined, t23458->a, uint32_t(t23458->n)); keep(t23458); t23458r; }))); })) : 0.25)); Value tint4_14429 = ({ const Value t23470[] = {K_14423, Value(roof4_14428)}; call(G.toner_1182, undefined, t23470, uint32_t(2)); }); Value line8_14430 = (truthy(get(K_14423, NM(872), SITE(15202))) ? TX(1339) : ({ const Value t23471 = K_14423; ({ const Value t23472[] = {get(K_14423, NM(48), SITE(15200)), Value(0.7)}; invoke(t23471, NM(233), SITE(15201), t23472, uint32_t(2)); }); }));
if (truthy(get(a2_14424, NM(984), SITE(15203)))) {
{
(void)({ const Value t23473 = get(K_14423, NM(128), SITE(15204)); invoke(t23473, NM(31), SITE(15205), nullptr, uint32_t(0)); });
(void)({ const Value t23474 = get(K_14423, NM(128), SITE(15206)); const Value t23476 = get(t23474, NM(45), SITE(15207)); const double t23477 = (num(t23476) * num(({ const Value t23478[] = {get(a2_14424, NM(984), SITE(15208))}; call(G.clamp6_1168, undefined, t23478, uint32_t(1)); }))); set(t23474, NM(45), Value(t23477), SITE(15209)); t23477; });
}
}
if (truthy(get(a2_14424, NM(936), SITE(15210)))) {
{
(void)({ const Value t23485 = ({ const Value t23484 = ({ Value t23483 = G.THINGS_1189; element(t23483, ({ const Value t23482 = ({ const Value t23481 = ({ const Value t23479[] = {K_14423, a2_14424}; call(G.outside_1183, undefined, t23479, uint32_t(2)); }); !truthy(t23481) ? t23481 : ({ Value t23480 = G.PACKS2_1188; element(t23480, get(a2_14424, NM(936), SITE(15211))); }); }); truthy(t23482) ? t23482 : get(a2_14424, NM(936), SITE(15212)); })); }); truthy(t23484) ? t23484 : Value(function(w1489, "", 0, {}, 2)); }); ({ const Value t23486[] = {K_14423, a2_14424, x_14425, y_14426, Value(m3_14427), tint4_14429, line8_14430}; call(t23485, undefined, t23486, uint32_t(7)); }); });
}
} else {
if (truthy(get(a2_14424, NM(946), SITE(15213)))) {
{
Value B12_14432 = ({ Value t23487 = G.BEASTS_952; element(t23487, get(a2_14424, NM(946), SITE(15214))); }); Value lying5_14433 = get(a2_14424, NM(764), SITE(15215)); Value cloth4_14434 = ({ const bool t23489 = !truthy(get(K_14423, NM(872), SITE(15216))); !t23489 ? Value(t23489) : ({ const Value t23488[] = {K_14423, a2_14424}; call(G.clothes_1184, undefined, t23488, uint32_t(2)); }); });
if (truthy(B12_14432)) {
{
if ((!truthy(get(a2_14424, NM(635), SITE(15217))) && !truthy(get(a2_14424, NM(321), SITE(15218))))) {
(void)({ Value t23494 = x_14425; Value t23495 = y_14426; f1485(K_14423, t23494, t23495, (({ Value t23493 = ({ const Value t23491 = get(B12_14432, NM(299), SITE(15219)); truthy(t23491) ? t23491 : ({ const Value t23490[] = {Value(0.2), Value((num(get(B12_14432, NM(428), SITE(15220))) * 0.7))}; call(G.max8_1163, undefined, t23490, uint32_t(2)); }); }); (num(t23493) * num(({ const Value t23492 = get(a2_14424, NM(135), SITE(15221)); truthy(t23492) ? t23492 : Value(1.0); }))); }) * m3_14427)); });
}
Value o_14435 = made(SHAPE(279), {get(a2_14424, NM(114), SITE(15222)), (({ Value t23502 = get(a2_14424, NM(111), SITE(15231)); equal(t23502, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : (truthy(get(B12_14432, NM(307), SITE(15230))) ? get(a2_14424, NM(111), SITE(15223)) : Value(({ double t23501 = ({ Value t23500 = get(a2_14424, NM(111), SITE(15224)); (num(t23500) / num(({ const Value t23499 = ({ const Value t23498 = ({ const Value t23496[] = {get(a2_14424, NM(946), SITE(15225)), get(a2_14424, NM(336), SITE(15226)), get(a2_14424, NM(135), SITE(15227))}; call(G.STRIDE_905, undefined, t23496, uint32_t(3)); }); truthy(t23498) ? t23498 : ({ Value t23497 = G.PACE_1143; element(t23497, get(a2_14424, NM(946), SITE(15228))); }); }); truthy(t23499) ? t23499 : Value((num(get(B12_14432, NM(428), SITE(15229))) * 0.85)); }))); }); (t23501 * G.TAU19_1167); })))), get(a2_14424, NM(49), SITE(15232)), tint4_14429, get(a2_14424, NM(91), SITE(15233)), get(a2_14424, NM(380), SITE(15234)), get(a2_14424, NM(490), SITE(15235)), get(a2_14424, NM(169), SITE(15236)), get(a2_14424, NM(756), SITE(15237)), get(a2_14424, NM(336), SITE(15238)), get(a2_14424, NM(581), SITE(15239)), get(a2_14424, NM(820), SITE(15240)), get(a2_14424, NM(474), SITE(15241)), get(a2_14424, NM(814), SITE(15242)), get(a2_14424, NM(131), SITE(15243)), get(a2_14424, NM(634), SITE(15244)), get(a2_14424, NM(815), SITE(15245)), ({ const Value t23503 = get(a2_14424, NM(761), SITE(15246)); truthy(t23503) ? t23503 : Value(0.0); }), ({ double t23506 = ({ Value t23505 = get(K_14423, NM(123), SITE(15247)); (num(t23505) * num(({ const Value t23504 = get(a2_14424, NM(754), SITE(15248)); truthy(t23504) ? t23504 : Value(5.0); }))); }); add(Value(t23506), get(a2_14424, NM(49), SITE(15249))); }), get(a2_14424, NM(971), SITE(15250)), get(a2_14424, NM(762), SITE(15251)), lying5_14433, get(a2_14424, NM(135), SITE(15252)), get(K_14423, NM(123), SITE(15253)), Value(0.8), line8_14430});
if (truthy(get(a2_14424, NM(985), SITE(15254)))) {
{
(void)({ const Value t23507 = get(K_14423, NM(128), SITE(15255)); invoke(t23507, NM(31), SITE(15256), nullptr, uint32_t(0)); });
(void)({ const Value t23508 = get(K_14423, NM(128), SITE(15257)); ({ const Value t23509[] = {x_14425, y_14426}; invoke(t23508, NM(180), SITE(15258), t23509, uint32_t(2)); }); });
(void)({ const Value t23510 = get(K_14423, NM(128), SITE(15259)); ({ const Value t23511[] = {get(a2_14424, NM(985), SITE(15260))}; invoke(t23510, NM(556), SITE(15261), t23511, uint32_t(1)); }); });
(void)(x_14425 = (y_14426 = Value(0.0)));
}
}
if (truthy(({ const Value t23512 = get(B12_14432, NM(307), SITE(15262)); !truthy(t23512) ? t23512 : Value(!less(get(a2_14424, NM(581), SITE(15263)), Value(0.01), 1)); }))) {
(void)({ const Value t23513 = B12_14432; ({ const Value t23514[] = {get(K_14423, NM(128), SITE(15264)), x_14425, y_14426, Value(m3_14427), ({ Obj* t23515 = object(2); copyInto(t23515, o_14435); t23515->put(NM(284), Value(function(w1490, "tone", 1, {tint4_14429}, 2))); Value{t23515}; })}; invoke(t23513, NM(307), SITE(15265), t23514, uint32_t(5)); }); });
} else {
(void)({ Value t23531 = get(K_14423, NM(128), SITE(15266)); Value t23532 = get(a2_14424, NM(946), SITE(15267)); Value t23533 = x_14425; Value t23534 = y_14426; f737(t23531, t23532, t23533, t23534, Value(m3_14427), ({ Obj* t23516 = object(8); copyInto(t23516, o_14435); copyInto(t23516, (truthy(cloth4_14434) ? made(SHAPE(280), {made(SHAPE(281), {({ const Value t23517[] = {get(cloth4_14434, NM(776), SITE(15268))}; call(tint4_14429, undefined, t23517, uint32_t(1)); }), ({ const Value t23518[] = {get(cloth4_14434, NM(147), SITE(15269))}; call(tint4_14429, undefined, t23518, uint32_t(1)); }), ({ const Value t23520 = get(cloth4_14434, NM(580), SITE(15270)); !truthy(t23520) ? t23520 : ({ const Value t23519[] = {get(cloth4_14434, NM(580), SITE(15271))}; call(tint4_14429, undefined, t23519, uint32_t(1)); }); })})}) : Value(0.0))); t23516->put(NM(161), ({ const Value t23521[] = {(truthy(cloth4_14434) ? get(cloth4_14434, NM(173), SITE(15272)) : get(a2_14424, NM(173), SITE(15273)))}; call(tint4_14429, undefined, t23521, uint32_t(1)); })); t23516->put(NM(315), ({ const Value t23522[] = {({ const Value t23523[] = {(truthy(cloth4_14434) ? get(cloth4_14434, NM(173), SITE(15274)) : get(a2_14424, NM(173), SITE(15275)))}; call(G.dark_1185, undefined, t23523, uint32_t(1)); })}; call(tint4_14429, undefined, t23522, uint32_t(1)); })); t23516->put(NM(757), ({ const Value t23525 = get(a2_14424, NM(757), SITE(15276)); !truthy(t23525) ? t23525 : ({ const Value t23524[] = {get(a2_14424, NM(757), SITE(15277))}; call(tint4_14429, undefined, t23524, uint32_t(1)); }); })); t23516->put(NM(541), (truthy(get(a2_14424, NM(541), SITE(15280))) ? ({ const Value t23526[] = {get(a2_14424, NM(541), SITE(15278))}; call(tint4_14429, undefined, t23526, uint32_t(1)); }) : (truthy(cloth4_14434) ? ({ const Value t23527[] = {get(a2_14424, NM(173), SITE(15279))}; call(tint4_14429, undefined, t23527, uint32_t(1)); }) : ({ 0.0; undefined; })))); t23516->put(NM(787), ({ const Value t23528[] = {TX(473)}; call(tint4_14429, undefined, t23528, uint32_t(1)); })); t23516->put(NM(785), ({ const Value t23530 = get(a2_14424, NM(785), SITE(15281)); !truthy(t23530) ? t23530 : ({ const Value t23529[] = {TX(1340)}; call(tint4_14429, undefined, t23529, uint32_t(1)); }); })); Value{t23516}; })); });
}
if (truthy(get(a2_14424, NM(985), SITE(15282)))) {
(void)({ const Value t23535 = get(K_14423, NM(128), SITE(15283)); invoke(t23535, NM(38), SITE(15284), nullptr, uint32_t(0)); });
}
}
}
}
} else {
{
if (!truthy(get(a2_14424, NM(635), SITE(15285)))) {
(void)({ Value t23537 = x_14425; Value t23538 = y_14426; f1485(K_14423, t23537, t23538, ((0.35 * m3_14427) * num(({ const Value t23536 = get(a2_14424, NM(135), SITE(15286)); truthy(t23536) ? t23536 : Value(1.0); })))); });
}
Value out10_14438 = ({ const Value t23539[] = {K_14423, a2_14424}; call(G.outside_1183, undefined, t23539, uint32_t(2)); });
(void)({ Value t23543 = get(K_14423, NM(128), SITE(15287)); Value t23544 = x_14425; Value t23545 = y_14426; f523(t23543, t23544, t23545, Value(m3_14427), ({ Obj* t23540 = object(6); copyInto(t23540, a2_14424); copyInto(t23540, ({ const Value t23541[] = {K_14423, a2_14424}; call(G.clothes_1184, undefined, t23541, uint32_t(2)); })); t23540->put(NM(291), tint4_14429); t23540->put(NM(48), line8_14430); t23540->put(NM(123), ({ Value t23542 = get(K_14423, NM(123), SITE(15288)); add(t23542, get(a2_14424, NM(49), SITE(15289))); })); t23540->put(NM(122), get(a2_14424, NM(122), SITE(15290))); Value{t23540}; })); });
if (truthy(({ const Value t23546 = get(a2_14424, NM(101), SITE(15291)); !truthy(t23546) ? t23546 : Value(!truthy(out10_14438)); }))) {
{
const Value t23547 = listOf(get(a2_14424, NM(101), SITE(15292))); Value k_14439 = element(t23547, 0.0); Value dx_14440 = element(t23547, 1.0); Value dy_14441 = element(t23547, 2.0); Value col_14442 = element(t23547, 3.0); double h4_14443 = (num(({ const Value t23548 = get(a2_14424, NM(135), SITE(15293)); truthy(t23548) ? t23548 : Value(1.0); })) * m3_14427);
(void)({ Value t23554 = get(K_14423, NM(128), SITE(15294)); Value t23555 = ({ Value t23549 = x_14425; add(t23549, Value(((num(get(a2_14424, NM(114), SITE(15295))) * num(dx_14440)) * h4_14443))); }); double t23556 = ({ Value t23550 = y_14426; (num(t23550) - (num(dy_14441) * h4_14443)); }); f737(t23554, k_14439, t23555, Value(t23556), Value(m3_14427), made(SHAPE(282), {get(a2_14424, NM(114), SITE(15296)), ({ const Value t23551[] = {({ const Value t23552 = col_14442; truthy(t23552) ? t23552 : TX(382); })}; call(tint4_14429, undefined, t23551, uint32_t(1)); }), ({ const Value t23553[] = {TX(83)}; call(tint4_14429, undefined, t23553, uint32_t(1)); }), line8_14430, Value((num(get(K_14423, NM(123), SITE(15297))) * 4.0)), get(K_14423, NM(123), SITE(15298)), get(a2_14424, NM(49), SITE(15299))})); });
}
}
}
}
}
if (truthy(get(a2_14424, NM(984), SITE(15300)))) {
(void)({ const Value t23557 = get(K_14423, NM(128), SITE(15301)); invoke(t23557, NM(38), SITE(15302), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 39474
Value w1508(const Call& c) { (void)c;   const double W8_14581 = num(c.fn->held_()[0]); const Value c2_14495 = c.fn->held_()[1]; const Value q2_14501 = c.fn->held_()[2]; const Value o_14500 = c.fn->held_()[3]; const Value wag_14507 = c.fn->held_()[4]; const bool moving_14508 = truthy(c.fn->held_()[5]); const double ph_14512 = num(c.fn->held_()[6]);   
(void)({ const double t23912 = W8_14581; set(c2_14495, NM(162), Value(t23912), SITE(15634)); t23912; });
(void)({ const Value t23913 = c2_14495; ({ const Value t23914[] = {get(q2_14501, NM(182), SITE(15635))}; invoke(t23913, NM(163), SITE(15636), t23914, uint32_t(1)); }); });
if (truthy(get(q2_14501, NM(209), SITE(15637)))) {
{
(void)f1503(0.0, q2_14501, o_14500, wag_14507, moving_14508, ph_14512, c2_14495);
(void)({ const double t23915 = W8_14581; set(c2_14495, NM(162), Value(t23915), SITE(15638)); t23915; });
(void)({ const Value t23916 = c2_14495; invoke(t23916, NM(163), SITE(15639), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_14501, NM(1005), SITE(15640)))) {
(void)({ const Value t23917 = c2_14495; ({ const Value t23918[] = {get(q2_14501, NM(1005), SITE(15641))}; invoke(t23917, NM(163), SITE(15642), t23918, uint32_t(1)); }); });
}
if (truthy(({ const Value t23919 = get(q2_14501, NM(1006), SITE(15643)); !truthy(t23919) ? t23919 : get(o_14500, NM(1007), SITE(15644)); }))) {
(void)({ const Value t23920 = c2_14495; ({ const Value t23921[] = {get(q2_14501, NM(1006), SITE(15645))}; invoke(t23920, NM(163), SITE(15646), t23921, uint32_t(1)); }); });
}
return undefined;
}
// function 45973
Value w1694(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_15580 = c.fn->held_()[0];  Value c2_15946 = c[0]; 
return ({ const Value t27493[] = {c2_15946, get(P14_15580, NM(128), SITE(18240))}; call(G.rubyOf_1320, undefined, t27493, uint32_t(2)); });
}
// function 50174
Value w1764(const Call& c) { (void)c;   const double top2_16993 = num(c.fn->held_()[0]);  Value p_16998 = c[0]; 
return Value(less(element(p_16998, 1.0), Value((top2_16993 - 0.14)), 1));
}
// lay3 52542
Value f1817(Value run10_17344, Value c2_17132) { 
if (less(lengthOf(run10_17344, SITE(19465)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t30036 = run10_17344; ({ const Value t30037[] = {Value(function(w1818, "", 2, {c2_17132}, 2))}; invoke(t30036, NM(21), SITE(19466), t30037, uint32_t(1)); }); });
{ Value i_17349 = lengthOf(run10_17344, SITE(19467));
for (; truthy(({ const double t30039 = num(i_17349); i_17349 = Value((t30039 - 1.0)); t30039; })); ) {
(void)({ const Value t30040 = c2_17132; ({ const Value t30041[] = {element(element(run10_17344, i_17349), 0.0), ({ Value t30042 = element(element(run10_17344, i_17349), 1.0); add(t30042, Value((0.25 * num(element(element(run10_17344, i_17349), 2.0))))); })}; invoke(t30040, NM(165), SITE(19468), t30041, uint32_t(2)); }); });
} }
(void)({ const Value t30043 = c2_17132; invoke(t30043, NM(164), SITE(19469), nullptr, uint32_t(0)); });
return undefined;
}
// function 53224
Value w1885(const Call& c) { (void)c;     Value q2_17826 = c[0]; 
return Value(less(get(q2_17826, NM(187), SITE(20028)), Value(0.3), 1));
}
// put6 53880
Value f1948(Value o_18280, Value M7_18281, double grey_18127, Value land_18151, Value dusty2_18129, Value share__18136) { Globals& G = *now_; 
double g_18282 = (num(({ Value t31666 = ({ Value t31665 = element(o_18280, 0.0); add(t31665, element(o_18280, 1.0)); }); add(t31666, element(o_18280, 2.0)); })) / 3.0); double r_18283 = ({ Value t31668 = ({ const Value t31667[] = {element(o_18280, 0.0), Value(g_18282), Value(grey_18127)}; call(G.mix3_223, undefined, t31667, uint32_t(3)); }); (num(t31668) * num(element(M7_18281, 0.0))); }); double e_18284 = ({ Value t31670 = ({ const Value t31669[] = {element(o_18280, 1.0), Value(g_18282), Value(grey_18127)}; call(G.mix3_223, undefined, t31669, uint32_t(3)); }); (num(t31670) * num(element(M7_18281, 1.0))); }); double b_18285 = ({ Value t31672 = ({ const Value t31671[] = {element(o_18280, 2.0), Value(g_18282), Value(grey_18127)}; call(G.mix3_223, undefined, t31671, uint32_t(3)); }); (num(t31672) * num(element(M7_18281, 2.0))); });
return listed({({ const Value t31673[] = {element(land_18151, 0.0), (truthy(dusty2_18129) ? ({ const Value t31674[] = {Value(r_18283), Value((g_18282 * 0.8)), Value((num(dusty2_18129) * 0.5))}; call(G.mix3_223, undefined, t31674, uint32_t(3)); }) : Value(r_18283)), share__18136}; call(G.mix3_223, undefined, t31673, uint32_t(3)); }), ({ const Value t31675[] = {element(land_18151, 1.0), (truthy(dusty2_18129) ? ({ const Value t31676[] = {Value(e_18284), Value((g_18282 * 0.62)), Value((num(dusty2_18129) * 0.5))}; call(G.mix3_223, undefined, t31676, uint32_t(3)); }) : Value(e_18284)), share__18136}; call(G.mix3_223, undefined, t31675, uint32_t(3)); }), ({ const Value t31677[] = {element(land_18151, 2.0), (truthy(dusty2_18129) ? ({ const Value t31678[] = {Value(b_18285), Value((g_18282 * 0.4)), Value((num(dusty2_18129) * 0.5))}; call(G.mix3_223, undefined, t31678, uint32_t(3)); }) : Value(b_18285)), share__18136}; call(G.mix3_223, undefined, t31677, uint32_t(3)); })});
}
// function 53925
Value w1956(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_18079 = c.fn->held_()[0];  Value r_18325 = c[0]; 
return Value(({ Value t31733 = ({ const Value t31728 = L3_18079; ({ const Value t31729[] = {r_18325, Value((-1.2)), Value((-4.0)), Value(0.8)}; invoke(t31728, NM(101), SITE(20374), t31729, uint32_t(4)); }); }); (num(t31733) * (1.0 - ({ double t31732 = (0.75 * num(({ const Value t31730[] = {get(L3_18079, NM(102), SITE(20375)), Value((0.5 + (num(r_18325) * 0.3))), Value((0.6 + (num(r_18325) * 0.3)))}; call(G.ease_225, undefined, t31730, uint32_t(3)); }))); (t31732 * (1.0 - num(({ const Value t31731[] = {get(L3_18079, NM(102), SITE(20376)), Value(4.9), Value(5.0)}; call(G.ease_225, undefined, t31731, uint32_t(3)); })))); }))); }));
}
// function 55548
Value w2271(const Call& c) { (void)c;   Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box10_18574 = c.fn->held_()[2]; Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value b_20896 = c[0]; Value i_20897 = c[1]; Value l_20898 = c[2]; 
return Value(((equal(({ const Value t38783 = l_20898; ({ const Value t38784[] = {b_20896}; invoke(t38783, NM(357), SITE(24742), t38784, uint32_t(1)); }); }), i_20897) && ({ Value t38787 = ({ Value t38785 = get(b_20896, NM(77), SITE(24743)); add(t38785, get(b_20896, NM(345), SITE(24744))); }); less(t38787, Value((num(s2_18596->v) - (({ double t38786 = ((num(carX_18604->v) - num(get(box10_18574, NM(7), SITE(24745)))) + 60.0); (t38786 * num(add(get(b_20896, NM(337), SITE(24746)), dz_18586->v))); }) / num(f3_18594->v)))), 1); })) && ({ double t38790 = ({ Value t38788 = get(b_20896, NM(77), SITE(24747)); (num(t38788) - num(get(b_20896, NM(345), SITE(24748)))); }); less(Value(t38790), add(s2_18596->v, Value((({ double t38789 = ((num(right_18608->v) - num(carX_18604->v)) + 60.0); (t38789 * num(add(get(b_20896, NM(337), SITE(24749)), dz_18586->v))); }) / num(f3_18594->v)))), 0); })));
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
// function 59236
Value w2360(const Call& c) { (void)c;   const Value m4_21361 = c.fn->held_()[0]; const double half5_21358 = num(c.fn->held_()[1]);  Value q2_21362 = c[0]; 
return Value((std::fabs((num(q2_21362) - num(m4_21361))) < (half5_21358 + 9.0)));
}
// function 71950
Value w2662(const Call& c) { (void)c;   const Value c2_23385 = c.fn->held_()[0]; const Value PX_23389 = c.fn->held_()[1]; const Value PY_23390 = c.fn->held_()[2]; const Value world_23391 = c.fn->held_()[3];  const Value t43899 = listOf(c[0]); Value X_23432 = element(t43899, 0.0); Value z_23433 = element(t43899, 1.0); Value i_23434 = c[1]; 
return ({ const Value t43900 = c2_23385; const Value t43901 = element(t43900, (truthy(i_23434) ? TX(102) : TX(103))); ({ const Value t43902[] = {({ const Value t43903[] = {X_23432, z_23433}; call(PX_23389, undefined, t43903, uint32_t(2)); }), f2660(X_23432, z_23433, PY_23390, world_23391)}; call(t43901, t43900, t43902, uint32_t(2)); }); });
}
// function 73459
Value w2740(const Call& c) { (void)c;   const Value tall2_24004 = c.fn->held_()[0];  Value q2_24026 = c[0]; 
return Value(({ Value t45092 = element(q2_24026, 2.0); less(t45092, Value((num(element(tall2_24004, 0.0)) * 0.5)), 1); }));
}
// ground5 84036
Value f2962(double X_26118, Value PY_26110, Value K_26092, Value z_26094) { 
return add(({ const Value t49408[] = {({ const Value t49409 = get(K_26092, NM(78), SITE(31173)); ({ const Value t49410[] = {Value(X_26118), z_26094}; invoke(t49409, NM(53), SITE(31174), t49410, uint32_t(2)); }); }), z_26094}; call(PY_26110, undefined, t49408, uint32_t(2)); }), Value(1.0));
}
// y 89105
Value f3063(double X_26963, double h4_26964, Value K_26945, Value Q2_26946, double H6_26948, double z_26947) { 
return ({ const Value t51519 = K_26945; ({ const Value t51520[] = {add(add(({ const Value t51521 = Q2_26946; ({ const Value t51522[] = {Value(X_26963)}; invoke(t51521, NM(364), SITE(32429), t51522, uint32_t(1)); }); }), Value(H6_26948)), Value(h4_26964)), Value(z_26947)}; invoke(t51519, NM(297), SITE(32430), t51520, uint32_t(2)); }); });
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
// function 89600
Value w3128(const Call& c) { Globals& G = *now_; (void)c;   const Value K_27280 = c.fn->held_()[0]; const double z_27282 = num(c.fn->held_()[1]); const Value Q2_27281 = c.fn->held_()[2]; const Value U2_27283 = c.fn->held_()[3];   
const Value t52239 = K_27280; needObject(t52239); Value c2_27284 = get(t52239, NM(128), SITE(32880)); const Value t52241 = listOf(({ const Value t52240[] = {K_27280, Value(z_27282), Value(3.0)}; call(G.span3_2740, undefined, t52240, uint32_t(3)); })); Value x02_27285 = element(t52241, 0.0); Value x12_27286 = element(t52241, 1.0); double a2_27287 = Jmax(num(x02_27285), num(({ const Value t52242 = Q2_27281; ({ const Value t52243[] = {Value(z_27282)}; invoke(t52242, NM(95), SITE(32881), t52243, uint32_t(1)); }); }))); double b_27288 = Jmin(num(x12_27286), num(({ const Value t52244 = Q2_27281; ({ const Value t52245[] = {Value(z_27282)}; invoke(t52244, NM(96), SITE(32882), t52245, uint32_t(1)); }); })));
if ((b_27288 <= a2_27287)) {
return undefined;
}
(void)({ const Value t52246 = c2_27284; invoke(t52246, NM(159), SITE(32883), nullptr, uint32_t(0)); });
{ double X_27289 = (std::ceil((a2_27287 / 2.4)) * 2.4);
for (; (X_27289 < b_27288); (void)(X_27289 = (X_27289 + 2.4))) {
{
(void)({ const Value t52248 = c2_27284; ({ const Value t52249[] = {({ const Value t52250 = K_27280; ({ const Value t52251[] = {Value(X_27289), Value(z_27282)}; invoke(t52250, NM(296), SITE(32884), t52251, uint32_t(2)); }); }), ({ const Value t52252 = K_27280; ({ const Value t52253[] = {add(({ const Value t52254 = Q2_27281; ({ const Value t52255[] = {Value(X_27289)}; invoke(t52254, NM(364), SITE(32885), t52255, uint32_t(1)); }); }), Value(0.3)), Value(z_27282)}; invoke(t52252, NM(297), SITE(32886), t52253, uint32_t(2)); }); })}; invoke(t52248, NM(166), SITE(32887), t52249, uint32_t(2)); }); });
(void)({ const Value t52256 = c2_27284; ({ const Value t52257[] = {({ const Value t52258 = K_27280; ({ const Value t52259[] = {Value(X_27289), Value(z_27282)}; invoke(t52258, NM(296), SITE(32888), t52259, uint32_t(2)); }); }), ({ const Value t52260 = K_27280; ({ const Value t52261[] = {add(({ const Value t52262 = Q2_27281; ({ const Value t52263[] = {Value(X_27289)}; invoke(t52262, NM(364), SITE(32889), t52263, uint32_t(1)); }); }), Value(1.4)), Value(z_27282)}; invoke(t52260, NM(297), SITE(32890), t52261, uint32_t(2)); }); })}; invoke(t52256, NM(165), SITE(32891), t52257, uint32_t(2)); }); });
}
} }
for (Walk t52264(listed({Value(0.85), Value(1.4)})); t52264.next();) { Value h4_27290 = t52264.now();
{
(void)({ const Value t52265 = c2_27284; ({ const Value t52266[] = {({ const Value t52267 = K_27280; ({ const Value t52268[] = {Value(a2_27287), Value(z_27282)}; invoke(t52267, NM(296), SITE(32892), t52268, uint32_t(2)); }); }), ({ const Value t52269 = K_27280; ({ const Value t52270[] = {add(({ const Value t52271 = Q2_27281; ({ const Value t52272[] = {Value(a2_27287)}; invoke(t52271, NM(364), SITE(32893), t52272, uint32_t(1)); }); }), h4_27290), Value(z_27282)}; invoke(t52269, NM(297), SITE(32894), t52270, uint32_t(2)); }); })}; invoke(t52265, NM(166), SITE(32895), t52266, uint32_t(2)); }); });
{ double X_27291 = (std::ceil((a2_27287 / 12.0)) * 12.0);
for (; (X_27291 < b_27288); (void)(X_27291 = (X_27291 + 12.0))) {
(void)({ const Value t52274 = c2_27284; ({ const Value t52275[] = {({ const Value t52276 = K_27280; ({ const Value t52277[] = {Value(X_27291), Value(z_27282)}; invoke(t52276, NM(296), SITE(32896), t52277, uint32_t(2)); }); }), ({ const Value t52278 = K_27280; ({ const Value t52279[] = {add(({ const Value t52280 = Q2_27281; ({ const Value t52281[] = {Value(X_27291)}; invoke(t52280, NM(364), SITE(32897), t52281, uint32_t(1)); }); }), h4_27290), Value(z_27282)}; invoke(t52278, NM(297), SITE(32898), t52279, uint32_t(2)); }); })}; invoke(t52274, NM(165), SITE(32899), t52275, uint32_t(2)); }); });
} }
(void)({ const Value t52282 = c2_27284; ({ const Value t52283[] = {({ const Value t52284 = K_27280; ({ const Value t52285[] = {Value(b_27288), Value(z_27282)}; invoke(t52284, NM(296), SITE(32900), t52285, uint32_t(2)); }); }), ({ const Value t52286 = K_27280; ({ const Value t52287[] = {add(({ const Value t52288 = Q2_27281; ({ const Value t52289[] = {Value(b_27288)}; invoke(t52288, NM(364), SITE(32901), t52289, uint32_t(1)); }); }), h4_27290), Value(z_27282)}; invoke(t52286, NM(297), SITE(32902), t52287, uint32_t(2)); }); })}; invoke(t52282, NM(165), SITE(32903), t52283, uint32_t(2)); }); });
}
}
(void)({ const Value t52294 = ({ const Value t52290 = K_27280; ({ const Value t52291[] = {({ const Value t52292 = U2_27283; ({ const Value t52293[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; invoke(t52292, NM(633), SITE(32904), t52293, uint32_t(1)); }); }), Value(0.85)}; invoke(t52290, NM(233), SITE(32905), t52291, uint32_t(2)); }); }); set(c2_27284, NM(158), t52294, SITE(32906)); t52294; });
(void)({ const double t52295 = 1.0; set(c2_27284, NM(162), Value(t52295), SITE(32907)); t52295; });
(void)({ const Value t52296 = c2_27284; invoke(t52296, NM(163), SITE(32908), nullptr, uint32_t(0)); });
return undefined;
}
// function 89642
Value w3136(const Call& c) { (void)c;   const Value K_27292 = c.fn->held_()[0]; const Value Q2_27293 = c.fn->held_()[1]; const Value U2_27294 = c.fn->held_()[2];   
return f3145(K_27292, Q2_27293, U2_27294, 58.2);
}
// skyline4 94995
Value f3430(Value K_29557, Value z_29558, Value i0_29559, Value N8_29560, Value x02_29561, Value dx_29562, Value SP_29563, Value Y_29564, Value key7_29565) { Globals& G = *now_; if (missing(key7_29565)) key7_29565 = TX(1783); 
const Value t57223 = K_29557; needObject(t57223); Value c2_29566 = get(t57223, NM(128), SITE(35934)); Value L3_29567 = get(t57223, NM(171), SITE(35935)); Value css12_29568 = get(t57223, NM(233), SITE(35936)); Value mixc16_29569 = get(t57223, NM(234), SITE(35937)); Value tone3_29570 = get(t57223, NM(284), SITE(35938)); Value world_29571 = get(t57223, NM(119), SITE(35939)); Value G16_29572 = element(G.GRID_3037, z_29558);
if (!truthy(G16_29572)) {
return undefined;
}
Value sd_29573 = get(world_29571, NM(106), SITE(35940)); double m3_29574 = ({ Value t57224 = get(K_29557, NM(181), SITE(35941)); (num(t57224) / num(add(z_29558, get(K_29557, NM(285), SITE(35942))))); }); Value air_29575 = ({ const Value t57225 = K_29557; ({ const Value t57226[] = {z_29558}; invoke(t57225, NM(292), SITE(35943), t57226, uint32_t(1)); }); }); double dim12_29576 = (0.06 + (0.5 * (1.0 - num(get(L3_29567, NM(263), SITE(35944)))))); double k_29577 = Jmax(0.35, (1.0 - num(air_29575))); double sun_29578 = std::sin(({ Value t57229 = get(get(get(K_29557, NM(321), SITE(35945)), NM(262), SITE(35946)), NM(327), SITE(35947)); (num(t57229) - (num(({ const Value t57227 = world_29571; ({ const Value t57228[] = {get(K_29557, NM(77), SITE(35948))}; invoke(t57227, NM(411), SITE(35949), t57228, uint32_t(1)); }); })) - (M_PI / 2.0))); })); Value shone_29579 = ({ const Value t57230[] = {get(L3_29567, NM(262), SITE(35950)), Value(0.2), Value(0.4)}; call(G.ease_225, undefined, t57230, uint32_t(3)); });
double top2_29580 = (num(get(K_29557, NM(612), SITE(35951))) - 300.0); Value gl_29581 = ({ const Value t57231 = G.GLASS6_3036; ({ const Value t57232[] = {Value(function(w3431, "", 1, {c2_29566, Value(top2_29580), K_29557, mixc16_29569, tone3_29570, z_29558, L3_29567, Value(dim12_29576), css12_29568}, 2))}; invoke(t57231, NM(16), SITE(35952), t57232, uint32_t(1)); }); }); Value wall4_29582 = ({ const Value t57233 = G.BODY2_3035; ({ const Value t57234[] = {Value(function(w3432, "", 1, {css12_29568, mixc16_29569, tone3_29570, z_29558, L3_29567, Value(dim12_29576)}, 2))}; invoke(t57233, NM(16), SITE(35953), t57234, uint32_t(1)); }); }); Value side7_29583 = ({ const Value t57235 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t57236[] = {Value(function(w3433, "", 1, {css12_29568, mixc16_29569, tone3_29570, z_29558, L3_29567, Value(dim12_29576), shone_29579, Value(sun_29578)}, 2))}; invoke(t57235, NM(16), SITE(35954), t57236, uint32_t(1)); }); }); Value dark5_29584 = ({ const Value t57237[] = {({ const Value t57238[] = {({ const Value t57239[] = {z_29558, ({ const Value t57240 = L3_29567; ({ const Value t57241[] = {listed({Value(92.0), Value(100.0), Value(108.0)})}; invoke(t57240, NM(267), SITE(35955), t57241, uint32_t(1)); }); })}; call(tone3_29570, undefined, t57239, uint32_t(2)); }), get(L3_29567, NM(78), SITE(35956)), Value((dim12_29576 + 0.1))}; call(mixc16_29569, undefined, t57238, uint32_t(3)); })}; call(css12_29568, undefined, t57237, uint32_t(1)); }); Value beacon3_29585 = Value(array());
for (Walk t57242(({ const Value t57244 = element(f3422(K_29557, key7_29565), z_29558); truthy(t57244) ? t57244 : Value(array()); })); t57242.next();) { const Value t57243 = t57242.now(); needObject(t57243); Value r_29593 = get(t57243, NM(126), SITE(35957)); Value i_29594 = get(t57243, NM(110), SITE(35958)); Value X_29595 = get(t57243, NM(83), SITE(35959)); Value lk_29596 = get(t57243, NM(1641), SITE(35960)); Value w_29597 = get(t57243, NM(4), SITE(35961)); Value h4_29598 = get(t57243, NM(182), SITE(35962)); Value x_29599 = get(t57243, NM(7), SITE(35963)); Value W8_29600 = get(t57243, NM(770), SITE(35964)); Value H6_29601 = get(t57243, NM(200), SITE(35965)); Value y_29602 = get(t57243, NM(8), SITE(35966)); Value t_29603 = get(t57243, NM(122), SITE(35967)); Value glass3_29604 = get(t57243, NM(266), SITE(35968)); Value u_29605 = get(t57243, NM(853), SITE(35969)); Value kind3_29606 = get(t57243, NM(56), SITE(35970)); Value cw_29607 = get(t57243, NM(619), SITE(35971)); Value cr_29608 = get(t57243, NM(1642), SITE(35972)); Value form2_29609 = get(t57243, NM(381), SITE(35973)); Value low9_29610 = get(t57243, NM(450), SITE(35974));
{
if ((less(z_29558, Value(600.0), 0) && !truthy(get(get(K_29557, NM(121), SITE(35975)), NM(1342), SITE(35976))))) {
{
double D9_29616 = Jmin(num(w_29597), 20.0); Value l_29617 = (({ Value t57249 = add(x_29599, W8_29600); less(t57249, ({ const Value t57247 = K_29557; ({ const Value t57248[] = {get(K_29557, NM(77), SITE(35979)), z_29558}; invoke(t57247, NM(296), SITE(35980), t57248, uint32_t(2)); }); }), 0); }) ? add(x_29599, W8_29600) : (less(x_29599, ({ const Value t57245 = K_29557; ({ const Value t57246[] = {get(K_29557, NM(77), SITE(35977)), z_29558}; invoke(t57245, NM(296), SITE(35978), t57246, uint32_t(2)); }); }), 1) ? x_29599 : null));
if (!equal(l_29617, null)) {
{
Value x2_29618 = ({ const Value t57250 = K_29557; ({ const Value t57251[] = {add(X_29595, (equal(l_29617, x_29599) ? Value(0.0) : w_29597)), add(z_29558, Value(D9_29616))}; invoke(t57250, NM(296), SITE(35981), t57251, uint32_t(2)); }); }); double q2_29619 = ({ Value t57253 = add(z_29558, get(K_29557, NM(285), SITE(35982))); (num(t57253) / num(({ Value t57252 = add(z_29558, Value(D9_29616)); add(t57252, get(K_29557, NM(285), SITE(35983))); }))); }); Value y2_29620 = ({ Value t57254 = get(K_29557, NM(612), SITE(35984)); add(t57254, Value(((num(t_29603) - num(get(K_29557, NM(612), SITE(35985)))) * q2_29619))); });
(void)({ const Value t57255 = c2_29566; invoke(t57255, NM(159), SITE(35986), nullptr, uint32_t(0)); });
(void)({ const Value t57256 = c2_29566; ({ const Value t57257[] = {l_29617, t_29603}; invoke(t57256, NM(166), SITE(35987), t57257, uint32_t(2)); }); });
(void)({ const Value t57258 = c2_29566; ({ const Value t57259[] = {x2_29618, y2_29620}; invoke(t57258, NM(165), SITE(35988), t57259, uint32_t(2)); }); });
(void)({ const Value t57260 = c2_29566; ({ const Value t57261[] = {x2_29618, Value(Jmin(num(y_29602), num(add(low9_29610, Value(2.0)))))}; invoke(t57260, NM(165), SITE(35989), t57261, uint32_t(2)); }); });
(void)({ const Value t57262 = c2_29566; ({ const Value t57263[] = {l_29617, Value(Jmin(num(y_29602), num(add(low9_29610, Value(2.0)))))}; invoke(t57262, NM(165), SITE(35990), t57263, uint32_t(2)); }); });
(void)({ const Value t57264 = c2_29566; invoke(t57264, NM(164), SITE(35991), nullptr, uint32_t(0)); });
(void)({ const Value t57265 = element(element(side7_29583, (equal(l_29617, x_29599) ? 0.0 : 1.0)), u_29605); set(c2_29566, NM(25), t57265, SITE(35992)); t57265; });
(void)({ const Value t57266[] = {Value(Jmin(num(l_29617), num(x2_29618))), Value(Jmin(num(t_29603), num(y2_29620))), Value(Jmax(num(l_29617), num(x2_29618))), y_29602, Value(function(w3435, "", 0, {c2_29566}, 2))}; call(G.partOf_439, undefined, t57266, uint32_t(5)); });
}
}
}
}
(void)({ const Value t57267 = (truthy(glass3_29604) ? element(gl_29581, Jmod(num(u_29605), 4.0)) : element(wall4_29582, u_29605)); set(c2_29566, NM(25), t57267, SITE(35993)); t57267; });
(void)({ const Value t57268 = c2_29566; invoke(t57268, NM(159), SITE(35994), nullptr, uint32_t(0)); });
Value a2_29611 = x_29599; Value b_29612 = W8_29600; Value tt_29613 = t_29603;
double foot8_29614 = Jmin(num(y_29602), num(add(low9_29610, Value(2.0)))); double Hs_29615 = (foot8_29614 - num(t_29603));
if (less(form2_29609, Value(0.2), 0)) {
{
(void)({ const Value t57269 = c2_29566; ({ const Value t57270[] = {x_29599, Value(foot8_29614)}; invoke(t57269, NM(166), SITE(35995), t57270, uint32_t(2)); }); });
(void)({ const Value t57271 = c2_29566; ({ const Value t57272[] = {x_29599, add(t_29603, Value((10.0 * m3_29574)))}; invoke(t57271, NM(165), SITE(35996), t57272, uint32_t(2)); }); });
(void)({ const Value t57273 = c2_29566; ({ const Value t57274[] = {add(x_29599, Value((num(W8_29600) * 0.4))), t_29603}; invoke(t57273, NM(165), SITE(35997), t57274, uint32_t(2)); }); });
(void)({ const Value t57275 = c2_29566; ({ const Value t57276[] = {add(x_29599, W8_29600), t_29603}; invoke(t57275, NM(165), SITE(35998), t57276, uint32_t(2)); }); });
(void)({ const Value t57277 = c2_29566; ({ const Value t57278[] = {add(x_29599, W8_29600), Value(foot8_29614)}; invoke(t57277, NM(165), SITE(35999), t57278, uint32_t(2)); }); });
(void)({ const Value t57279 = c2_29566; invoke(t57279, NM(164), SITE(36000), nullptr, uint32_t(0)); });
}
} else {
if (less(form2_29609, Value(0.42), 0)) {
{
(void)({ const Value t57280 = c2_29566; ({ const Value t57281[] = {x_29599, add(t_29603, Value((num(H6_29601) * 0.3))), W8_29600, Value(Jmax(0.0, (Hs_29615 - (num(H6_29601) * 0.3))))}; invoke(t57280, NM(214), SITE(36001), t57281, uint32_t(4)); }); });
(void)({ const Value t57282 = c2_29566; ({ const Value t57283[] = {add(x_29599, Value((num(W8_29600) * 0.14))), t_29603, Value((num(W8_29600) * 0.72)), Value((num(H6_29601) * 0.32))}; invoke(t57282, NM(214), SITE(36002), t57283, uint32_t(4)); }); });
}
} else {
if (less(form2_29609, Value(0.56), 0)) {
{
double R3_29621 = (num(W8_29600) * 0.3);
(void)({ const Value t57284 = c2_29566; ({ const Value t57285[] = {x_29599, Value(foot8_29614)}; invoke(t57284, NM(166), SITE(36003), t57285, uint32_t(2)); }); });
(void)({ const Value t57286 = c2_29566; ({ const Value t57287[] = {x_29599, add(t_29603, Value(R3_29621))}; invoke(t57286, NM(165), SITE(36004), t57287, uint32_t(2)); }); });
(void)({ const Value t57288 = c2_29566; ({ const Value t57289[] = {x_29599, t_29603, add(x_29599, Value(R3_29621)), t_29603}; invoke(t57288, NM(212), SITE(36005), t57289, uint32_t(4)); }); });
(void)({ const Value t57290 = c2_29566; ({ const Value t57291[] = {Value((num(add(x_29599, W8_29600)) - R3_29621)), t_29603}; invoke(t57290, NM(165), SITE(36006), t57291, uint32_t(2)); }); });
(void)({ const Value t57292 = c2_29566; ({ const Value t57293[] = {add(x_29599, W8_29600), t_29603, add(x_29599, W8_29600), add(t_29603, Value(R3_29621))}; invoke(t57292, NM(212), SITE(36007), t57293, uint32_t(4)); }); });
(void)({ const Value t57294 = c2_29566; ({ const Value t57295[] = {add(x_29599, W8_29600), Value(foot8_29614)}; invoke(t57294, NM(165), SITE(36008), t57295, uint32_t(2)); }); });
(void)({ const Value t57296 = c2_29566; invoke(t57296, NM(164), SITE(36009), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t57297 = c2_29566; ({ const Value t57298[] = {x_29599, t_29603, W8_29600, Value(Jmax(1.0, Hs_29615))}; invoke(t57297, NM(214), SITE(36010), t57298, uint32_t(4)); }); });
}
}
}
if ((less(z_29558, Value(400.0), 1) || less(get(L3_29567, NM(203), SITE(36011)), Value(0.6), 1))) {
(void)({ const Value t57299[] = {Value(function(w3436, "", 0, {c2_29566}, 2))}; call(G.plain_440, undefined, t57299, uint32_t(1)); });
} else {
(void)({ const Value t57300[] = {x_29599, t_29603, add(x_29599, W8_29600), y_29602, Value(function(w3437, "", 0, {c2_29566}, 2))}; call(G.partOf_439, undefined, t57300, uint32_t(5)); });
}
if ((less(form2_29609, Value(0.42), 0) && less(form2_29609, Value(0.2), 3))) {
{
(void)(a2_29611 = add(x_29599, Value((num(W8_29600) * 0.14))));
(void)(b_29612 = Value((num(W8_29600) * 0.72)));
(void)(tt_29613 = t_29603);
}
}
(void)({ const Value t57301[] = {K_29557, kind3_29606, a2_29611, add(tt_29613, Value((2.0 * m3_29574))), b_29612, Value((({ double t57302 = (num(low9_29610) - num(tt_29613)); Jmin(t57302, (num(H6_29601) * ((less(form2_29609, Value(0.42), 0) && less(form2_29609, Value(0.2), 3)) ? 0.3 : 1.0))); }) - (2.0 * m3_29574))), cw_29607, cr_29608, Value(({ double t57303 = ((truthy(glass3_29604) ? 0.85 : 0.75) * k_29577); (t57303 * (0.12 + (0.88 * num(get(L3_29567, NM(263), SITE(36012)))))); })), i_29594}; call(G.cover2_3031, undefined, t57301, uint32_t(10)); });
if ((less(form2_29609, Value(0.42), 0) && less(form2_29609, Value(0.2), 3))) {
(void)({ const Value t57304[] = {K_29557, kind3_29606, x_29599, add(t_29603, Value((num(H6_29601) * 0.3))), W8_29600, Value(({ double t57306 = ({ double t57305 = (num(low9_29610) - num(t_29603)); (t57305 - (num(H6_29601) * 0.3)); }); Jmin(t57306, (num(H6_29601) * 0.7)); })), cw_29607, cr_29608, Value(((0.8 * k_29577) * (0.12 + (0.88 * num(get(L3_29567, NM(263), SITE(36013))))))), add(i_29594, Value(1.0))}; call(G.cover2_3031, undefined, t57304, uint32_t(10)); });
}
(void)({ const Value t57307[] = {K_29557, a2_29611, add(tt_29613, Value((3.0 * m3_29574))), b_29612, Value(((num(low9_29610) - num(tt_29613)) - (3.0 * m3_29574))), cw_29607, cr_29608, add(Value((num(i_29594) * 7.0)), z_29558), Value((k_29577 * (truthy(glass3_29604) ? 0.9 : 0.8)))}; call(G.nightly_3034, undefined, t57307, uint32_t(9)); });
if ((m3_29574 > 0.8)) {
{
Value q2_29622 = ({ const Value t57308[] = {Value(8.0)}; call(r_29593, undefined, t57308, uint32_t(1)); });
if (less(q2_29622, Value(0.5), 0)) {
{
(void)({ const Value t57309 = dark5_29584; set(c2_29566, NM(25), t57309, SITE(36014)); t57309; });
(void)({ const Value t57310 = c2_29566; ({ const Value t57311[] = {add(x_29599, Value((num(W8_29600) * (0.2 + (0.3 * num(({ const Value t57312[] = {Value(9.0)}; call(r_29593, undefined, t57312, uint32_t(1)); }))))))), Value((num(t_29603) - (3.0 * m3_29574))), Value((num(W8_29600) * 0.3)), Value(((3.0 * m3_29574) + 0.5))}; invoke(t57310, NM(44), SITE(36015), t57311, uint32_t(4)); }); });
}
} else {
if ((less(q2_29622, Value(0.62), 0) && less(h4_29598, Value(60.0), 1))) {
{
(void)({ const Value t57313 = c2_29566; invoke(t57313, NM(159), SITE(36016), nullptr, uint32_t(0)); });
(void)({ const Value t57314 = c2_29566; ({ const Value t57315[] = {add(x_29599, Value((num(W8_29600) * 0.5))), t_29603}; invoke(t57314, NM(166), SITE(36017), t57315, uint32_t(2)); }); });
(void)({ const Value t57316 = c2_29566; ({ const Value t57317[] = {add(x_29599, Value((num(W8_29600) * 0.5))), Value((num(t_29603) - (13.0 * m3_29574)))}; invoke(t57316, NM(165), SITE(36018), t57317, uint32_t(2)); }); });
(void)({ const Value t57318 = c2_29566; ({ const Value t57319[] = {Value((num(add(x_29599, Value((num(W8_29600) * 0.5)))) - (4.0 * m3_29574))), Value((num(t_29603) - (10.0 * m3_29574)))}; invoke(t57318, NM(166), SITE(36019), t57319, uint32_t(2)); }); });
(void)({ const Value t57320 = c2_29566; ({ const Value t57321[] = {add(add(x_29599, Value((num(W8_29600) * 0.5))), Value((13.0 * m3_29574))), Value((num(t_29603) - (17.0 * m3_29574)))}; invoke(t57320, NM(165), SITE(36020), t57321, uint32_t(2)); }); });
(void)({ const Value t57327 = ({ const Value t57322[] = {({ const Value t57323[] = {({ const Value t57324[] = {z_29558, ({ const Value t57325 = L3_29567; ({ const Value t57326[] = {listed({Value(206.0), Value(92.0), Value(56.0)})}; invoke(t57325, NM(267), SITE(36021), t57326, uint32_t(1)); }); })}; call(tone3_29570, undefined, t57324, uint32_t(2)); }), get(L3_29567, NM(78), SITE(36022)), Value(dim12_29576)}; call(mixc16_29569, undefined, t57323, uint32_t(3)); })}; call(css12_29568, undefined, t57322, uint32_t(1)); }); set(c2_29566, NM(158), t57327, SITE(36023)); t57327; });
(void)({ const double t57328 = Jmax(0.8, (0.5 * m3_29574)); set(c2_29566, NM(162), Value(t57328), SITE(36024)); t57328; });
(void)({ const Value t57329 = c2_29566; invoke(t57329, NM(163), SITE(36025), nullptr, uint32_t(0)); });
}
}
}
if (((less(h4_29598, Value(60.0), 0) && ({ Value t57331 = ({ const Value t57330[] = {Value(10.0)}; call(r_29593, undefined, t57330, uint32_t(1)); }); less(t57331, Value((equal(lk_29596, TX(1911)) ? 0.7 : 0.34)), 0); })) && (m3_29574 > 1.5))) {
{
Value col_29623 = ({ const Value t57332[] = {({ const Value t57333 = G.BAND_2952; ({ const Value t57334[] = {Value(0.0), Value(8.0)}; invoke(t57333, NM(211), SITE(36026), t57334, uint32_t(2)); }); }), ({ const Value t57335[] = {Value(11.0)}; call(r_29593, undefined, t57335, uint32_t(1)); })}; call(G.pickOf2_3020, undefined, t57332, uint32_t(2)); }); Value P14_29624 = ({ const Value t57336[] = {K_29557, x_29599, t_29603, Value(m3_29574)}; call(G.pen6_2956, undefined, t57336, uint32_t(4)); });
(void)({ const Value t57337[] = {K_29557, P14_29624, Value((num(w_29597) * 0.12)), Value(0.8), Value((num(w_29597) * 0.76)), Value(4.6), ({ const Value t57338[] = {({ Arr* t57339 = array(5); spread(t57339, get(G.WORD_2962, NM(1643), SITE(36027))); spread(t57339, ({ const Value t57340 = get(G.WORD_2962, NM(1644), SITE(36028)); ({ const Value t57341[] = {Value(0.0), Value(1.0)}; invoke(t57340, NM(211), SITE(36029), t57341, uint32_t(2)); }); })); t57339->push(TX(2214)); t57339->push(TX(2215)); t57339->push(TX(2216)); Value{t57339}; }), ({ const Value t57342[] = {Value(12.0)}; call(r_29593, undefined, t57342, uint32_t(1)); })}; call(G.pickOf2_3020, undefined, t57338, uint32_t(2)); }), (less(({ const Value t57343[] = {Value(13.0)}; call(r_29593, undefined, t57343, uint32_t(1)); }), Value(0.4), 0) ? listed({Value(242.0), Value(240.0), Value(232.0)}) : col_29623), made(SHAPE(527), {({ const Value t57344[] = {K_29557}; call(G.signOn_3021, undefined, t57344, uint32_t(1)); }), (less(({ const Value t57345[] = {Value(13.0)}; call(r_29593, undefined, t57345, uint32_t(1)); }), Value(0.4), 0) ? col_29623 : null), Value(false)})}; call(G.plate3_2971, undefined, t57337, uint32_t(9)); });
}
}
}
}
if ((less(h4_29598, Value(62.0), 1) && less(({ const Value t57346[] = {K_29557}; call(G.eve3_2965, undefined, t57346, uint32_t(1)); }), Value(0.05), 1))) {
(void)({ const Value t57347 = beacon3_29585; ({ const Value t57348[] = {add(x_29599, Value((num(W8_29600) * 0.06))), t_29603, add(x_29599, Value((num(W8_29600) * 0.94))), t_29603}; invoke(t57347, NM(2), SITE(36030), t57348, uint32_t(4)); }); });
}
}
}
if (truthy(lengthOf(beacon3_29585, SITE(36031)))) {
{
double a2_29625 = (0.45 + (0.55 * Jpow(std::sin(num(add(Value((num(get(K_29557, NM(123), SITE(36032))) * 2.1)), z_29558))), 2.0))); Value q2_29626 = ({ const Value t57349[] = {Value((1.5 * m3_29574)), Value(0.7), Value(2.2)}; call(G.clamp4_222, undefined, t57349, uint32_t(3)); });
(void)({ const Value t57350 = c2_29566; invoke(t57350, NM(159), SITE(36033), nullptr, uint32_t(0)); });
{ double i_29627 = 0.0;
for (; ({ double t57352 = i_29627; less(Value(t57352), lengthOf(beacon3_29585, SITE(36034)), 0); }); (void)(i_29627 = (i_29627 + 2.0))) {
(void)({ const Value t57353 = c2_29566; ({ const Value t57354[] = {Value(({ Value t57355 = element(beacon3_29585, i_29627); (num(t57355) - (num(q2_29626) / 2.0)); })), Value((num(element(beacon3_29585, (i_29627 + 1.0))) - num(q2_29626))), q2_29626, q2_29626}; invoke(t57353, NM(214), SITE(36035), t57354, uint32_t(4)); }); });
} }
(void)({ const Value t57358 = ({ const Value t57356[] = {G.RED15_2949, Value((num(({ const Value t57357[] = {K_29557}; call(G.eve3_2965, undefined, t57357, uint32_t(1)); })) * a2_29625))}; call(css12_29568, undefined, t57356, uint32_t(2)); }); set(c2_29566, NM(25), t57358, SITE(36036)); t57358; });
(void)({ const Value t57359 = c2_29566; invoke(t57359, NM(161), SITE(36037), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 95396
Value w3475(const Call& c) { (void)c;     Value v_29892 = c[0]; 
return Value((num(v_29892) * 0.86));
}
// screen2 95430
Value f3480(Value K_29920, Value P14_29921, double a2_29922, double b_29923, double w_29924, double h4_29925, Value s2_29926) { Globals& G = *now_; 
const Value t58208 = K_29920; needObject(t58208); Value c2_29927 = get(t58208, NM(128), SITE(36387)); Value L3_29928 = get(t58208, NM(171), SITE(36388)); Value time_29929 = get(t58208, NM(123), SITE(36389)); double T4_29930 = ({ double t58210 = (num(time_29929) / 7.0); (t58210 + (num(({ const Value t58209[] = {s2_29926, Value(1.0)}; call(G.hash_226, undefined, t58209, uint32_t(2)); })) * 9.0)); }); double n3_29931 = std::floor(T4_29930); double v_29932 = (T4_29930 - n3_29931); Value k_29933 = ({ const Value t58211[] = {add(Value(n3_29931), s2_29926), Value(5.0)}; call(G.mod2_3019, undefined, t58211, uint32_t(2)); }); double on13_29934 = (0.5 + (0.5 * num(({ const Value t58212[] = {K_29920}; call(G.eve3_2965, undefined, t58212, uint32_t(1)); })))); Value q2_29935 = ({ Value t58214 = G.BAND_2952; element(t58214, ({ const Value t58213[] = {add(Value((n3_29931 * 3.0)), s2_29926), Value(8.0)}; call(G.mod2_3019, undefined, t58213, uint32_t(2)); })); }); Value q22_29936 = ({ Value t58216 = G.BAND_2952; element(t58216, ({ const Value t58215[] = {add(add(Value((n3_29931 * 5.0)), s2_29926), Value(2.0)), Value(8.0)}; call(G.mod2_3019, undefined, t58215, uint32_t(2)); })); });
(void)({ const Value t58217 = P14_29921; ({ const Value t58218[] = {Value((a2_29922 - 0.25)), Value((b_29923 - 0.25)), Value((w_29924 + 0.5)), Value((h4_29925 + 0.5)), ({ const Value t58220 = ({ const Value t58219[] = {K_29920}; call(G.near6_2238, undefined, t58219, uint32_t(1)); }); ({ const Value t58221[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(t58220, undefined, t58221, uint32_t(1)); }); })}; invoke(t58217, NM(82), SITE(36390), t58218, uint32_t(5)); }); });
(void)({ const Value t58222 = c2_29927; invoke(t58222, NM(31), SITE(36391), nullptr, uint32_t(0)); });
(void)({ const Value t58223 = c2_29927; invoke(t58223, NM(159), SITE(36392), nullptr, uint32_t(0)); });
(void)({ const Value t58224 = c2_29927; ({ const Value t58225[] = {({ const Value t58226 = P14_29921; ({ const Value t58227[] = {Value(a2_29922)}; invoke(t58226, NM(83), SITE(36393), t58227, uint32_t(1)); }); }), ({ const Value t58228 = P14_29921; ({ const Value t58229[] = {Value((b_29923 + h4_29925))}; invoke(t58228, NM(241), SITE(36394), t58229, uint32_t(1)); }); }), Value((w_29924 * num(get(P14_29921, NM(235), SITE(36395))))), Value((h4_29925 * num(get(P14_29921, NM(235), SITE(36396)))))}; invoke(t58224, NM(214), SITE(36397), t58225, uint32_t(4)); }); });
(void)({ const Value t58230 = c2_29927; invoke(t58230, NM(290), SITE(36398), nullptr, uint32_t(0)); });
(void)({ const Value t58231 = P14_29921; ({ const Value t58232[] = {Value(a2_29922), Value(b_29923), Value(w_29924), Value(h4_29925), ({ const Value t58233 = K_29920; ({ const Value t58234[] = {({ const Value t58235 = K_29920; ({ const Value t58236[] = {G.BLACK20_2948, q2_29935, Value(((0.55 * on13_29934) + 0.2))}; invoke(t58235, NM(234), SITE(36399), t58236, uint32_t(3)); }); })}; invoke(t58233, NM(233), SITE(36400), t58234, uint32_t(1)); }); }), Value(false)}; invoke(t58231, NM(82), SITE(36401), t58232, uint32_t(6)); }); });
if (equal(k_29933, Value(0.0))) {
{
{ double e_29937 = 0.0;
for (; (e_29937 < 9.0); (e_29937 = (e_29937 + 1.0))) {
(void)({ const Value t58238 = P14_29921; ({ const Value t58239[] = {Value((a2_29922 + (w_29924 * num(({ const Value t58240[] = {s2_29926, Value(e_29937), Value(n3_29931)}; call(G.hash_226, undefined, t58240, uint32_t(3)); }))))), Value(((b_29923 + (h4_29925 * num(({ const Value t58241[] = {({ double t58244 = (v_29932 * num(add(Value(0.6), ({ const Value t58242[] = {s2_29926, Value(e_29937)}; call(G.hash_226, undefined, t58242, uint32_t(2)); })))); add(Value(t58244), ({ const Value t58243[] = {s2_29926, Value(e_29937), Value(5.0)}; call(G.hash_226, undefined, t58243, uint32_t(3)); })); }), Value(1.2)}; call(G.mod2_3019, undefined, t58241, uint32_t(2)); })))) - (h4_29925 * 0.1))), Value((w_29924 * (0.04 + (0.06 * num(({ const Value t58245[] = {s2_29926, Value(e_29937), Value(7.0)}; call(G.hash_226, undefined, t58245, uint32_t(3)); })))))), ({ const Value t58246 = K_29920; ({ const Value t58247[] = {(truthy(double(i32(e_29937) & i32(1.0))) ? q22_29936 : G.WHITE23_2945), Value(0.7)}; invoke(t58246, NM(233), SITE(36402), t58247, uint32_t(2)); }); }), Value(false)}; invoke(t58238, NM(231), SITE(36403), t58239, uint32_t(5)); }); });
} }
(void)({ const Value t58248 = P14_29921; ({ const Value t58249[] = {TX(2248), Value((a2_29922 + (w_29924 / 2.0))), Value((b_29923 + (h4_29925 * 0.28))), Value((h4_29925 * 0.5)), ({ const Value t58250 = K_29920; ({ const Value t58251[] = {G.WHITE23_2945, Value(0.95)}; invoke(t58250, NM(233), SITE(36404), t58251, uint32_t(2)); }); })}; invoke(t58248, NM(37), SITE(36405), t58249, uint32_t(5)); }); });
}
} else {
if (equal(k_29933, Value(1.0))) {
{
(void)({ const Value t58252 = P14_29921; ({ const Value t58253[] = {listed({listed({Value(a2_29922), Value(b_29923)}), listed({Value(a2_29922), Value((b_29923 + (h4_29925 * 0.42)))}), listed({Value((a2_29922 + (w_29924 * 0.3))), Value((b_29923 + (h4_29925 * 0.62)))}), listed({Value((a2_29922 + (w_29924 * 0.46))), Value((b_29923 + (h4_29925 * 0.8)))}), listed({Value((a2_29922 + (w_29924 * 0.54))), Value((b_29923 + (h4_29925 * 0.8)))}), listed({Value((a2_29922 + (w_29924 * 0.7))), Value((b_29923 + (h4_29925 * 0.6)))}), listed({Value((a2_29922 + w_29924)), Value((b_29923 + (h4_29925 * 0.4)))}), listed({Value((a2_29922 + w_29924)), Value(b_29923)})}), ({ const Value t58254 = K_29920; ({ const Value t58255[] = {listed({Value(60.0), Value(90.0), Value(150.0)}), Value(0.9)}; invoke(t58254, NM(233), SITE(36406), t58255, uint32_t(2)); }); }), Value(false)}; invoke(t58252, NM(245), SITE(36407), t58253, uint32_t(3)); }); });
(void)({ const Value t58256 = P14_29921; ({ const Value t58257[] = {listed({listed({Value((a2_29922 + (w_29924 * 0.38))), Value((b_29923 + (h4_29925 * 0.7)))}), listed({Value((a2_29922 + (w_29924 * 0.46))), Value((b_29923 + (h4_29925 * 0.8)))}), listed({Value((a2_29922 + (w_29924 * 0.54))), Value((b_29923 + (h4_29925 * 0.8)))}), listed({Value((a2_29922 + (w_29924 * 0.62))), Value((b_29923 + (h4_29925 * 0.7)))}), listed({Value((a2_29922 + (w_29924 * 0.5))), Value((b_29923 + (h4_29925 * 0.73)))})}), ({ const Value t58258 = K_29920; ({ const Value t58259[] = {G.WHITE23_2945, Value(0.95)}; invoke(t58258, NM(233), SITE(36408), t58259, uint32_t(2)); }); }), Value(false)}; invoke(t58256, NM(245), SITE(36409), t58257, uint32_t(3)); }); });
(void)({ const Value t58260 = P14_29921; ({ const Value t58261[] = {Value((a2_29922 + (w_29924 * (0.15 + (0.6 * v_29932))))), Value((b_29923 + (h4_29925 * 0.8))), Value((h4_29925 * 0.09)), ({ const Value t58262 = K_29920; ({ const Value t58263[] = {listed({Value(255.0), Value(120.0), Value(80.0)})}; invoke(t58262, NM(233), SITE(36410), t58263, uint32_t(1)); }); }), Value(false)}; invoke(t58260, NM(231), SITE(36411), t58261, uint32_t(5)); }); });
}
} else {
if (equal(k_29933, Value(2.0))) {
{ double e_29938 = (-1.0);
for (; (e_29938 < 7.0); (e_29938 = (e_29938 + 1.0))) {
{
double x_29939 = (a2_29922 + (w_29924 * (((e_29938 * 0.2) + (v_29932 * 0.4)) - 0.2)));
(void)({ const Value t58265 = P14_29921; ({ const Value t58266[] = {listed({listed({Value(x_29939), Value(b_29923)}), listed({Value((x_29939 + (w_29924 * 0.1))), Value(b_29923)}), listed({Value((x_29939 + (w_29924 * 0.3))), Value((b_29923 + h4_29925))}), listed({Value((x_29939 + (w_29924 * 0.2))), Value((b_29923 + h4_29925))})}), ({ const Value t58267 = K_29920; ({ const Value t58268[] = {(truthy(double(i32(e_29938) & i32(1.0))) ? q22_29936 : G.WHITE23_2945), Value(0.55)}; invoke(t58267, NM(233), SITE(36412), t58268, uint32_t(2)); }); }), Value(false)}; invoke(t58265, NM(245), SITE(36413), t58266, uint32_t(3)); }); });
}
} }
} else {
if (equal(k_29933, Value(3.0))) {
{
(void)({ const Value t58269 = P14_29921; ({ const Value t58270[] = {TX(2214), Value((a2_29922 + (w_29924 * 0.5))), Value((b_29923 + (h4_29925 * 0.55))), Value((h4_29925 * 0.26)), ({ const Value t58271 = K_29920; ({ const Value t58272[] = {G.WHITE23_2945, Value(0.95)}; invoke(t58271, NM(233), SITE(36414), t58272, uint32_t(2)); }); })}; invoke(t58269, NM(37), SITE(36415), t58270, uint32_t(5)); }); });
(void)({ const Value t58273 = P14_29921; ({ const Value t58274[] = {Value((a2_29922 + (w_29924 * 0.4))), Value((b_29923 + (h4_29925 * 0.08))), Value((w_29924 * 0.2)), Value((h4_29925 * 0.38)), ({ const Value t58275 = K_29920; ({ const Value t58276[] = {listed({Value(250.0), Value(190.0), Value(60.0)})}; invoke(t58275, NM(233), SITE(36416), t58276, uint32_t(1)); }); }), Value(false)}; invoke(t58273, NM(82), SITE(36417), t58274, uint32_t(6)); }); });
(void)({ const Value t58277 = P14_29921; ({ const Value t58278[] = {Value((a2_29922 + (w_29924 * 0.38))), Value((b_29923 + (h4_29925 * 0.42))), Value((w_29924 * 0.24)), Value((h4_29925 * 0.1)), ({ const Value t58279 = K_29920; ({ const Value t58280[] = {G.WHITE23_2945}; invoke(t58279, NM(233), SITE(36418), t58280, uint32_t(1)); }); }), Value(false)}; invoke(t58277, NM(82), SITE(36419), t58278, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t58281 = P14_29921; ({ const Value t58282[] = {Value((a2_29922 + (w_29924 / 2.0))), Value((b_29923 + (h4_29925 / 2.0))), Value((h4_29925 * (0.12 + (0.4 * v_29932)))), null, ({ const Value t58283 = K_29920; ({ const Value t58284[] = {G.WHITE23_2945, Value((1.0 - v_29932))}; invoke(t58283, NM(233), SITE(36420), t58284, uint32_t(2)); }); })}; invoke(t58281, NM(231), SITE(36421), t58282, uint32_t(5)); }); });
(void)({ const Value t58285 = P14_29921; ({ const Value t58286[] = {({ Value t58288 = listed({TX(2249), TX(2250), TX(2251)}); element(t58288, ({ const Value t58287[] = {Value(n3_29931), Value(3.0)}; call(G.mod2_3019, undefined, t58287, uint32_t(2)); })); }), Value((a2_29922 + (w_29924 / 2.0))), Value((b_29923 + (h4_29925 * 0.4))), Value((h4_29925 * 0.26)), ({ const Value t58289 = K_29920; ({ const Value t58290[] = {G.WHITE23_2945, Value(0.96)}; invoke(t58289, NM(233), SITE(36422), t58290, uint32_t(2)); }); })}; invoke(t58285, NM(37), SITE(36423), t58286, uint32_t(5)); }); });
}
}
}
}
}
if (((w_29924 * num(get(P14_29921, NM(235), SITE(36424)))) > 60.0)) {
{
(void)({ const Value t58293 = ({ const Value t58291 = K_29920; ({ const Value t58292[] = {G.BLACK20_2948, Value(0.12)}; invoke(t58291, NM(233), SITE(36425), t58292, uint32_t(2)); }); }); set(c2_29927, NM(25), t58293, SITE(36426)); t58293; });
{ Value y_29940 = ({ const Value t58295 = P14_29921; ({ const Value t58296[] = {Value((b_29923 + h4_29925))}; invoke(t58295, NM(241), SITE(36427), t58296, uint32_t(1)); }); });
for (; ({ Value t58299 = y_29940; less(t58299, ({ const Value t58297 = P14_29921; ({ const Value t58298[] = {Value(b_29923)}; invoke(t58297, NM(241), SITE(36428), t58298, uint32_t(1)); }); }), 0); }); (void)(y_29940 = add(y_29940, Value(3.0)))) {
(void)({ const Value t58300 = c2_29927; ({ const Value t58301[] = {({ const Value t58302 = P14_29921; ({ const Value t58303[] = {Value(a2_29922)}; invoke(t58302, NM(83), SITE(36429), t58303, uint32_t(1)); }); }), y_29940, Value((w_29924 * num(get(P14_29921, NM(235), SITE(36430))))), Value(0.8)}; invoke(t58300, NM(44), SITE(36431), t58301, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t58304 = c2_29927; invoke(t58304, NM(38), SITE(36432), nullptr, uint32_t(0)); });
(void)({ const Value t58305[] = {K_29920, P14_29921, Value(a2_29922), Value(b_29923), Value(w_29924), Value(h4_29925), q2_29935, Value(0.5)}; call(G.halo4_2970, undefined, t58305, uint32_t(8)); });
return undefined;
}
// mine5 105197
bool f3898(Value s2_33127, Value S03_33115, Value S110_33116) { 
return (less(s2_33127, S03_33115, 3) && less(s2_33127, S110_33116, 0));
}
// paintBack 105475
Value f3919(Value K0_33380, Value i_33381, Value X_33382) { Globals& G = *now_; 
Value land_33383 = get(get(K0_33380, NM(119), SITE(39596)), NM(78), SITE(39597)); Value zr_33384 = get(i_33381, NM(1708), SITE(39598)); Value z_33385 = get(i_33381, NM(108), SITE(39599)); double m3_33386 = ({ Value t65039 = get(K0_33380, NM(181), SITE(39600)); (num(t65039) / num(add(z_33385, get(K0_33380, NM(285), SITE(39601))))); }); Value x_33387 = ({ const Value t65040 = K0_33380; ({ const Value t65041[] = {X_33382, z_33385}; invoke(t65040, NM(296), SITE(39602), t65041, uint32_t(2)); }); }); double r_33388 = (((num(get(i_33381, NM(770), SITE(39603))) / 2.0) + 70.0) * m3_33386); Value K_33389 = ({ Obj* t65042 = object(6); copyInto(t65042, K0_33380); t65042->put(NM(295), get(i_33381, NM(295), SITE(39604))); t65042->put(NM(388), Value(true)); t65042->put(NM(1594), Value(less(get(i_33381, NM(84), SITE(39605)), Value(0.0), 1))); t65042->put(NM(82), ({ Obj* t65043 = object(3); copyInto(t65043, get(K0_33380, NM(82), SITE(39606))); t65043->put(NM(7), Value((num(x_33387) - r_33388))); t65043->put(NM(4), Value((2.0 * r_33388))); Value{t65043}; })); t65042->put(NM(300), add(x_33387, Value(r_33388))); Value{t65042}; }); double dx_33390 = ({ double t65044 = (num(get(K_33389, NM(1469), SITE(39607))) * num(zr_33384)); (t65044 / num(get(K_33389, NM(181), SITE(39608)))); }); double i0_33391 = (std::floor(((num(X_33382) - num(get(i_33381, NM(770), SITE(39609)))) / dx_33390)) - 1.0); double N8_33392 = (std::ceil(((2.0 * num(get(i_33381, NM(770), SITE(39610)))) / dx_33390)) + 4.0); Value Y_33393 = ({ const Value t65045[] = {Value((N8_33392 + 2.0))}; construct(global(NM(510), SITE(39611)), t65045, uint32_t(1)); });
{ double e_33394 = 0.0;
for (; (e_33394 < (N8_33392 + 2.0)); (e_33394 = (e_33394 + 1.0))) {
(void)({ double t65052 = e_33394; ({ const Value t65051 = ({ const Value t65047 = K_33389; ({ const Value t65048[] = {({ const Value t65049 = get(K_33389, NM(78), SITE(39612)); ({ const Value t65050[] = {Value(((i0_33391 + e_33394) * dx_33390)), zr_33384}; invoke(t65049, NM(53), SITE(39613), t65050, uint32_t(2)); }); }), zr_33384}; invoke(t65047, NM(297), SITE(39614), t65048, uint32_t(2)); }); }); put(Y_33393, Value(t65052), t65051); t65051; }); });
} }
(void)({ const Value t65056 = ({ const Value t65055 = ({ const Value t65054 = get(i_33381, NM(307), SITE(39615)); truthy(t65054) ? t65054 : ({ Value t65053 = G.DRAW_3370; element(t65053, get(land_33383, NM(49), SITE(39616))); }); }); truthy(t65055) ? t65055 : get(land_33383, NM(479), SITE(39617)); }); ({ const Value t65057[] = {K_33389, ({ const Value t65058 = G.Z5_3371; ({ const Value t65059[] = {zr_33384}; invoke(t65058, NM(357), SITE(39618), t65059, uint32_t(1)); }); }), zr_33384, Value(i0_33391), Value(N8_33392), ({ const Value t65060 = K_33389; ({ const Value t65061[] = {Value((i0_33391 * dx_33390)), zr_33384}; invoke(t65060, NM(296), SITE(39619), t65061, uint32_t(2)); }); }), Value(dx_33390), Value(({ double t65062 = (num(get(K_33389, NM(1469), SITE(39620))) * num(zr_33384)); (t65062 / num(add(zr_33384, get(K_33389, NM(285), SITE(39621))))); })), Y_33393}; call(t65056, undefined, t65057, uint32_t(9)); }); });
return undefined;
}
// r4 107746
Value f4022(double k_33911, Value s2_33588, Value sx_33901) { Globals& G = *now_; 
return ({ const Value t66189[] = {add(get(s2_33588, NM(115), SITE(40805)), Value(k_33911)), Value(({ double t66190 = Jround((num(get(s2_33588, NM(4), SITE(40806))) * 9.0)); (t66190 + (less(sx_33901, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(G.hash_226, undefined, t66189, uint32_t(2)); });
}
// function 107852
Value w4047(const Call& c) { (void)c;     Value e_34017 = c[0]; 
return element(e_34017, 1.0);
}
// at14 108186
Value f4087(Value x_34307, Value b_34308, Value off3_34287, Value sg_34291, Value cols_34293, Value sc_34283, Value M7_34292, Value out10_34285) { Globals& G = *now_; 
Value p_34309 = f4086(x_34307, cols_34293, sc_34283, M7_34292, sg_34291, out10_34285); Value o_34310 = ({ const Value t66745[] = {p_34309, ({ Value t66747 = ({ const Value t66746[] = {p_34309}; call(off3_34287, undefined, t66746, uint32_t(1)); }); add(t66747, Value((num(sg_34291) * num(b_34308)))); })}; call(G.bow2_3193, undefined, t66745, uint32_t(2)); });
return listed({({ Value t66748 = get(p_34309, NM(7), SITE(41283)); add(t66748, Value((num(get(p_34309, NM(128), SITE(41284))) * num(o_34310)))); }), ({ Value t66749 = get(p_34309, NM(108), SITE(41285)); add(t66749, Value((num(get(p_34309, NM(115), SITE(41286))) * num(o_34310)))); })});
}
Value w4087(const Call& c) { (void)c; const Value off3_34287 = c.fn->held_()[0]; const Value sg_34291 = c.fn->held_()[1]; const Value cols_34293 = c.fn->held_()[2]; const Value sc_34283 = c.fn->held_()[3]; const Value M7_34292 = c.fn->held_()[4]; const Value out10_34285 = c.fn->held_()[5]; return Value(f4087(c[0], c[1], off3_34287, sg_34291, cols_34293, sc_34283, M7_34292, out10_34285)); }
// made 109372
Value w4165(const Call& c) { (void)c;      
return TX(38);
}
// mast4 110085
bool f4254(double X_35374, double i0_35333, double G16_35328, double i1_35334) { 
return ((X_35374 > (i0_35333 * G16_35328)) && (X_35374 < (i1_35334 * G16_35328)));
}
// on13 113518
Value f4479(Value z_36578, double x_36579, Value n3_36357, Value m3_36358, double M7_36352, Value ring6_36356) { Globals& G = *now_; 
double i_36580 = 0.0;
while ((({ double t70943 = i_36580; (t70943 < (num(n3_36357) - 2.0)); }) && less(f4451(Value((i_36580 + 1.0)), ring6_36356), z_36578, 0))) {
(i_36580 = (i_36580 + 1.0));
}
Value u_36581 = ({ const Value t70944[] = {Value(({ double t70946 = (num(z_36578) - num(f4451(Value(i_36580), ring6_36356))); (t70946 / ({ Value t70945 = f4451(Value((i_36580 + 1.0)), ring6_36356); (num(t70945) - num(f4451(Value(i_36580), ring6_36356))); })); }))}; call(G.clamp4_222, undefined, t70944, uint32_t(1)); });
return add(({ const Value t70947[] = {f4480(element(ring6_36356, i_36580), m3_36358, M7_36352, x_36579), f4480(element(ring6_36356, (i_36580 + 1.0)), m3_36358, M7_36352, x_36579), u_36581}; call(G.mix3_223, undefined, t70947, uint32_t(3)); }), Value(0.5));
}
// function 113538
Value w4483(const Call& c) { (void)c;     Value p_36599 = c[0]; 
return p_36599;
}
// function 113573
Value w4490(const Call& c) { Globals& G = *now_; (void)c;   const Value len2_36112 = c.fn->held_()[0]; const Value E2_36100 = c.fn->held_()[1]; const Value wheelsF_36126 = c.fn->held_()[2]; const Value wheels2_36125 = c.fn->held_()[3]; const Value w_36110 = c.fn->held_()[4]; const Value skin3_36368 = c.fn->held_()[5]; const Value X__36367 = c.fn->held_()[6]; const Value big3_36103 = c.fn->held_()[7]; const Value put6_36151 = c.fn->held_()[8]; const Value W8_36343 = c.fn->held_()[9]; const Value V3_36150 = c.fn->held_()[10]; const double kS_36114 = num(c.fn->held_()[11]); const double S37_36106 = num(c.fn->held_()[12]); const double sideY_36115 = num(c.fn->held_()[13]); const double TT_36108 = num(c.fn->held_()[14]);  Value a2_36645 = c[0]; 
bool rear2_36646 = ({ Value t70967 = get(a2_36645, NM(7), SITE(43846)); less(t70967, Value((num(len2_36112) / 2.0)), 0); }); Value pl_36647 = ({ const Value t70968[] = {get(E2_36100, NM(445), SITE(43847)), Value((num(get(a2_36645, NM(7), SITE(43848))) / num(len2_36112)))}; call(G.line4_3621, undefined, t70968, uint32_t(2)); }); bool out10_36648 = less(pl_36647, Value(0.8), 0); Value from3_36649 = (truthy(({ const bool t70969 = !rear2_36646; !t70969 ? Value(t70969) : lengthOf(wheelsF_36126, SITE(43849)); })) ? wheelsF_36126 : wheels2_36125); double near13_36650 = num(({ const Value t70970 = global(NM(14), SITE(43850)); ({ Arr* t70971 = array(1); spread(t70971, ({ const Value t70972 = from3_36649; ({ const Value t70973[] = {Value(function(w4491, "", 1, {a2_36645}, 2))}; invoke(t70972, NM(16), SITE(43851), t70973, uint32_t(1)); }); })); const Value t70971r = invoke(t70970, NM(287), SITE(43852), t70971->a, uint32_t(t70971->n)); keep(t70971); t70971r; }); })); Value all6_36651 = ({ const Value t70974 = from3_36649; ({ const Value t70975[] = {Value(function(w4492, "", 1, {a2_36645, Value(near13_36650)}, 2))}; invoke(t70974, NM(52), SITE(43853), t70975, uint32_t(1)); }); }); Value one8_36652 = ({ const Value t70978 = ({ const Value t70976 = all6_36651; ({ const Value t70977[] = {Value(function(w4493, "", 2, {}, 2)), null}; invoke(t70976, NM(498), SITE(43854), t70977, uint32_t(2)); }); }); truthy(t70978) ? t70978 : listed({Value(((num(w_36110) / 2.0) - 13.0)), Value(32.0), Value(22.0)}); });
for (Walk t70979((truthy(({ const bool t70980 = (out10_36648 && rear2_36646); !t70980 ? Value(t70980) : lengthOf(all6_36651, SITE(43855)); })) ? all6_36651 : listed({one8_36652}))); t70979.next();) { Value wr_36657 = t70979.now();
{
Value tyre2_36658 = element(wr_36657, 2.0); double o_36659 = ({ double t70984 = (({ double t70982 = ((num(w_36110) / 2.0) - 1.5); Jmin(t70982, num(({ Value t70981 = element(wr_36657, 0.0); add(t70981, Value((num(element(wr_36657, 2.0)) / 2.0))); }))); }) * num((out10_36648 ? Value(1.0) : pl_36647))); Jmax(t70984, (truthy(skin3_36368) ? (num(({ double t70983 = (num(get(a2_36645, NM(126), SITE(43856))) * 1.3); f4452(Value(t70983), get(a2_36645, NM(7), SITE(43857)), W8_36343, E2_36100, len2_36112); })) - 1.5) : 0.0)); }); Value r_36660 = get(a2_36645, NM(126), SITE(43858)); double G16_36661 = (truthy(({ const Value t70985 = big3_36103; !truthy(t70985) ? t70985 : Value(out10_36648); })) ? 40.0 : 14.0);
for (Walk t70986(listed({Value(1.0), Value((-1.0))})); t70986.next();) { Value sx_36662 = t70986.now();
{ double e_36663 = 0.0;
for (; (e_36663 < G16_36661); (e_36663 = (e_36663 + 1.0))) {
{
double A3_36664 = (((e_36663 / G16_36661) * 2.0) * M_PI); double B12_36665 = ((((e_36663 + 1.0) / G16_36661) * 2.0) * M_PI); Value q2_36667 = listed({f4494(A3_36664, o_36659, sx_36662, r_36660, a2_36645), f4494(B12_36665, o_36659, sx_36662, r_36660, a2_36645), f4494(B12_36665, (o_36659 - num(tyre2_36658)), sx_36662, r_36660, a2_36645), f4494(A3_36664, (o_36659 - num(tyre2_36658)), sx_36662, r_36660, a2_36645)}); Value l_36669 = listed({listed({element(q2_36667, 0.0), f4495(A3_36664)}), listed({element(q2_36667, 1.0), f4495(B12_36665)}), listed({element(q2_36667, 2.0), f4495(B12_36665)}), listed({element(q2_36667, 0.0), f4495(A3_36664)}), listed({element(q2_36667, 2.0), f4495(B12_36665)}), listed({element(q2_36667, 3.0), f4495(A3_36664)})});
for (Walk t70988(l_36669); t70988.next();) { const Value t70989 = listOf(t70988.now()); Value p_36673 = element(t70989, 0.0); Value nn_36674 = element(t70989, 1.0);
(void)f4422(p_36673, listed({Value(0.0), Value(0.0)}), Value(3.0), Value(0.0), nn_36674, V3_36150, len2_36112);
}
for (Walk t70990(listed({f4494(A3_36664, o_36659, sx_36662, r_36660, a2_36645), f4494(B12_36665, o_36659, sx_36662, r_36660, a2_36645), listed({Value((num(sx_36662) * o_36659)), r_36660, get(a2_36645, NM(7), SITE(43859))})})); t70990.next();) { Value p_36675 = t70990.now();
(void)({ Value t70992 = ({ Value t70991 = element(p_36675, 2.0); f4420(t70991, element(p_36675, 1.0), kS_36114, S37_36106, sideY_36115, TT_36108); }); f4422(p_36675, t70992, Value(0.0), Value(0.0), listed({sx_36662, Value(0.0), Value(0.0)}), V3_36150, len2_36112); });
}
for (Walk t70993(listed({f4494(A3_36664, (o_36659 - num(tyre2_36658)), sx_36662, r_36660, a2_36645), f4494(B12_36665, (o_36659 - num(tyre2_36658)), sx_36662, r_36660, a2_36645), listed({Value((num(sx_36662) * (o_36659 - num(tyre2_36658)))), r_36660, get(a2_36645, NM(7), SITE(43860))})})); t70993.next();) { Value p_36676 = t70993.now();
(void)({ Value t70994 = listed({Value(0.0), Value(0.0)}); f4422(p_36676, t70994, Value(4.0), Value(0.0), listed({Value((-num(sx_36662))), Value(0.0), Value(0.0)}), V3_36150, len2_36112); });
}
}
} }
}
}
}
return undefined;
}
// tex3 113588
Value f4497(Value v_36695, double kS_36114, double S37_36106, double sideY_36115, double TT_36108) { 
return ({ Value t71002 = element(v_36695, 2.0); f4420(t71002, element(v_36695, 1.0), kS_36114, S37_36106, sideY_36115, TT_36108); });
}
Value w4497(const Call& c) { (void)c; const double kS_36114 = num(c.fn->held_()[0]); const double S37_36106 = num(c.fn->held_()[1]); const double sideY_36115 = num(c.fn->held_()[2]); const double TT_36108 = num(c.fn->held_()[3]); return Value(f4497(c[0], kS_36114, S37_36106, sideY_36115, TT_36108)); }
// quad2 113764
Value f4526(Value l2_36945, Value uv_36946, double k_36947, Value m4_36948, Value out__36376, Value put6_36151, Value V3_36150, Value len2_36112) { 
for (Walk t71086((truthy(({ const Value t71087[] = {element(l2_36945, 0.0), element(l2_36945, 1.0), element(l2_36945, 2.0), element(m4_36948, 0.0)}; call(out__36376, undefined, t71087, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t71086.next();) { Value i_36949 = t71086.now();
(void)({ Value t71088 = element(l2_36945, i_36949); Value t71089 = (truthy(uv_36946) ? element(uv_36946, i_36949) : listed({Value(0.0), Value(0.0)})); f4422(t71088, t71089, Value(k_36947), Value(0.0), element(m4_36948, i_36949), V3_36150, len2_36112); });
}
return undefined;
}
// up6 113804
Value f4535(double d_37014, Box* topH_36146, Value len2_36112, Value m3_37012, Value liftH_36144, Value Ol_36120) { 
return ({ Value t71110 = ({ const Value t71105 = ({ const Value t71104[] = {Value(((num(len2_36112) - num(m3_37012)) + d_37014))}; call(topH_36146->v, undefined, t71104, uint32_t(1)); }); !t71105.none() ? t71105 : f4406(Value(((num(len2_36112) - num(m3_37012)) + d_37014)), Ol_36120, len2_36112); }); add(t71110, ({ const Value t71106 = global(NM(14), SITE(43905)); ({ Arr* t71107 = array(1); spread(t71107, ({ const Value t71108 = listed({Value(0.0), Value(15.0), Value(30.0), Value(45.0)}); ({ const Value t71109[] = {Value(function(w4536, "", 1, {liftH_36144, Value(d_37014)}, 2))}; invoke(t71108, NM(16), SITE(43906), t71109, uint32_t(1)); }); })); const Value t71107r = invoke(t71106, NM(288), SITE(43907), t71107->a, uint32_t(t71107->n)); keep(t71107); t71107r; }); })); });
}
// function 113858
Value w4544(const Call& c) { (void)c;     Value q2_37056 = c[0]; 
return Value((equal(get(q2_37056, NM(56), SITE(43922)), TX(46)) || equal(get(q2_37056, NM(56), SITE(43923)), TX(160))));
}
// PARTS 118897
Value f4620(Value k_37398, Value rear2_37399, Value land_37400) { Globals& G = *now_; 
if (equal(k_37398, TX(2572))) {
return listed({TX(2573), (truthy(element(G.KINDS7_3654, rear2_37399)) ? rear2_37399 : TX(51))});
}
if (equal(k_37398, TX(1799))) {
return listed({TX(1798), TX(1800)});
}
if (equal(k_37398, TX(2574))) {
return listed({TX(2575), TX(2576)});
}
if (equal(k_37398, TX(313))) {
return listed({(truthy(({ const Value t72290 = Value(toStr(({ const Value t72289 = rear2_37399; truthy(t72289) ? t72289 : TX(2); }))); ({ const Value t72291[] = {TX(2056)}; invoke(t72290, NM(354), SITE(44408), t72291, uint32_t(1)); }); })) ? TX(2056) : TX(2058)), (truthy(({ const Value t72293 = Value(toStr(({ const Value t72292 = rear2_37399; truthy(t72292) ? t72292 : TX(2); }))); ({ const Value t72294[] = {TX(2578)}; invoke(t72293, NM(1059), SITE(44409), t72294, uint32_t(1)); }); })) ? TX(2577) : TX(313))});
}
if ((equal(k_37398, TX(2196)) && equal(land_37400, TX(55)))) {
return listed({TX(2579), null});
}
return listed({k_37398, ({ const Value t72295 = element(G.TOWS_3752, k_37398); truthy(t72295) ? t72295 : null; })});
}
// function 136576
Value w4687(const Call& c) { (void)c;   const double s2_37807 = num(c.fn->held_()[0]);  const Value t73060 = listOf(c[0]); Value u_37814 = element(t73060, 0.0); Value v_37815 = element(t73060, 1.0); 
return listed({Value((num(u_37814) * s2_37807)), v_37815});
}
// sheet7 140814
Value w4718(const Call& c) { Globals& G = *now_; (void)c;     Value x_38115 = c[0]; Value w_38116 = c[1]; const Value t73688 = c[2]; needObject(t73688); Value k_38117 = get(t73688, NM(135), SITE(45344)); Value cx_38118 = get(t73688, NM(1058), SITE(45345)); Value cy_38119 = get(t73688, NM(1057), SITE(45346)); Value mid5_38120 = get(t73688, NM(553), SITE(45347)); Value light4_38121 = get(t73688, NM(271), SITE(45348)); 
Value f3_38122 = get(get(w_38116, NM(221), SITE(45349)), NM(1829), SITE(45350));
if (less(f3_38122, Value(0.08), 0)) {
return undefined;
}
Value s2_38123 = get(w_38116, NM(106), SITE(45351)); double up6_38124 = (num(f3_38122) * 24.0); double y02_38125 = (-19.0); double N8_38126 = 7.0; double half5_38127 = 62.0; Value top2_38128 = Value(array()); Value c2_38129 = get(w_38116, NM(267), SITE(45352)); Value P14_38130 = Value(function(w4719, "P14", 2, {cx_38118, k_38117, cy_38119}, 2));
{ double i_38137 = 0.0;
for (; (i_38137 <= N8_38126); (i_38137 = (i_38137 + 1.0))) {
{
double u_38138 = (((i_38137 / N8_38126) * 2.0) - 1.0);
(void)({ const Value t73690 = top2_38128; ({ const Value t73691[] = {listed({add(mid5_38120, Value(((u_38138 * half5_38127) * (1.0 - (0.1 * num(f3_38122)))))), Value(({ double t73694 = (y02_38125 + ((up6_38124 * (1.0 - ((0.55 * u_38138) * u_38138))) * (0.82 + (0.3 * num(({ const Value t73692[] = {Value(({ double t73693 = i_38137; (t73693 + (num(element(s2_38123, 5.0)) * 50.0)); }))}; call(G.rand_4288, undefined, t73692, uint32_t(1)); })))))); (t73694 + (((num(element(s2_38123, 0.0)) * u_38138) * 5.0) * num(f3_38122))); }))})}; invoke(t73690, NM(2), SITE(45353), t73691, uint32_t(1)); }); });
}
} }
Value fold2_38132 = ({ const Value t73695 = top2_38128; ({ const Value t73696[] = {Value(function(w4722, "", 2, {mid5_38120, s2_38123, Value(y02_38125)}, 2))}; invoke(t73695, NM(16), SITE(45354), t73696, uint32_t(1)); }); });
(void)({ const Value t73697 = TX(82); set(x_38115, NM(156), t73697, SITE(45355)); t73697; });
{ double i_38142 = 0.0;
for (; (i_38142 < N8_38126); (i_38142 = (i_38142 + 1.0))) {
{
Value n3_38144 = ({ const Value t73699[] = {Value(({ double t73700 = (i_38142 * 7.0); (t73700 + (num(element(s2_38123, 5.0)) * 20.0)); }))}; call(G.rand_4288, undefined, t73699, uint32_t(1)); });
(void)({ Value t73701 = listed({element(top2_38128, i_38142), element(top2_38128, (i_38142 + 1.0)), element(fold2_38132, (i_38142 + 1.0)), element(fold2_38132, i_38142)}); f4723(t73701, (0.62 + (0.34 * num(n3_38144))), x_38115, P14_38130, light4_38121, c2_38129); });
(void)({ Value t73703 = listed({element(fold2_38132, i_38142), element(fold2_38132, (i_38142 + 1.0)), listed({element(element(top2_38128, (i_38142 + 1.0)), 0.0), Value((-40.0))}), listed({element(element(top2_38128, i_38142), 0.0), Value((-40.0))})}); f4723(t73703, (0.34 + (0.22 * num(({ const Value t73702[] = {Value(((i_38142 * 11.0) + 3.0))}; call(G.rand_4288, undefined, t73702, uint32_t(1)); })))), x_38115, P14_38130, light4_38121, c2_38129); });
}
} }
(void)({ const Value t73704 = TX(2632); set(x_38115, NM(158), t73704, SITE(45356)); t73704; });
(void)({ const double t73705 = Jmax(1.0, (0.28 * num(k_38117))); set(x_38115, NM(162), Value(t73705), SITE(45357)); t73705; });
(void)({ const Value t73706 = x_38115; invoke(t73706, NM(159), SITE(45358), nullptr, uint32_t(0)); });
(void)({ const Value t73707 = top2_38128; ({ const Value t73708[] = {Value(function(w4725, "", 2, {x_38115, P14_38130}, 2))}; invoke(t73707, NM(21), SITE(45359), t73708, uint32_t(1)); }); });
(void)({ const Value t73709 = x_38115; invoke(t73709, NM(163), SITE(45360), nullptr, uint32_t(0)); });
(void)({ const double t73710 = Jmax(0.8, (0.18 * num(k_38117))); set(x_38115, NM(162), Value(t73710), SITE(45361)); t73710; });
(void)({ const Value t73711 = x_38115; invoke(t73711, NM(159), SITE(45362), nullptr, uint32_t(0)); });
(void)({ const Value t73712 = fold2_38132; ({ const Value t73713[] = {Value(function(w4726, "", 2, {x_38115, P14_38130}, 2))}; invoke(t73712, NM(21), SITE(45363), t73713, uint32_t(1)); }); });
{ double i_38153 = 1.0;
for (; (i_38153 < N8_38126); (i_38153 = (i_38153 + 1.0))) {
if (truthy(Jmod(i_38153, 2.0))) {
{
(void)({ const Value t73715 = x_38115; ({ Arr* t73716 = array(1); spread(t73716, ({ Arr* t73717 = array(1); spread(t73717, element(top2_38128, i_38153)); const Value t73717r = call(P14_38130, undefined, t73717->a, uint32_t(t73717->n)); keep(t73717); t73717r; })); const Value t73716r = invoke(t73715, NM(166), SITE(45364), t73716->a, uint32_t(t73716->n)); keep(t73716); t73716r; }); });
(void)({ const Value t73718 = x_38115; ({ Arr* t73719 = array(1); spread(t73719, ({ Arr* t73720 = array(1); spread(t73720, element(fold2_38132, i_38153)); const Value t73720r = call(P14_38130, undefined, t73720->a, uint32_t(t73720->n)); keep(t73720); t73720r; })); const Value t73719r = invoke(t73718, NM(165), SITE(45365), t73719->a, uint32_t(t73719->n)); keep(t73719); t73719r; }); });
}
}
} }
(void)({ const Value t73721 = x_38115; invoke(t73721, NM(163), SITE(45366), nullptr, uint32_t(0)); });
(void)({ const Value t73723 = ({ const Value t73722[] = {f4720(1.25, light4_38121, c2_38129), Value(0.8)}; call(G.css8_4293, undefined, t73722, uint32_t(2)); }); set(x_38115, NM(158), t73723, SITE(45367)); t73723; });
(void)({ const double t73724 = Jmax(0.7, (0.16 * num(k_38117))); set(x_38115, NM(162), Value(t73724), SITE(45368)); t73724; });
(void)({ const Value t73725 = x_38115; invoke(t73725, NM(159), SITE(45369), nullptr, uint32_t(0)); });
(void)({ const Value t73726 = top2_38128; ({ const Value t73727[] = {Value(function(w4727, "", 2, {x_38115, P14_38130}, 2))}; invoke(t73726, NM(21), SITE(45370), t73727, uint32_t(1)); }); });
(void)({ const Value t73728 = x_38115; invoke(t73728, NM(163), SITE(45371), nullptr, uint32_t(0)); });
return undefined;
}
// up6 141923
Value f4748(Value k_38273) { 
return Value(function(w4749, "", 2, {k_38273}, 2));
}
// function 145979
Value w4793(const Call& c) { (void)c;   const Value said_38468 = c.fn->held_()[0];  Value a2_38492 = c[0]; Value b_38493 = c[1]; 
return Value(({ Value t74430 = f4790(a2_38492, said_38468); (num(t74430) - num(f4790(b_38493, said_38468))); }));
}
// function 151483
Value w4850(const Call& c) { (void)c;   Box* ch2_38584 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* HANDS2_38566 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_38779 = c.fn->held_()[2]; const Value x_38782 = c.fn->held_()[3]; const Value off3_38789 = c.fn->held_()[4]; const Value s2_38778 = c.fn->held_()[5]; Box* round53_38598 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* clamp52_38599 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value h4_38790 = c[0]; 
return ({ const Value t75043[] = {(equal(h4_38790, TX(2880)) ? TX(2879) : get(element(HANDS2_38566->v, h4_38790), NM(64), SITE(46486))), listed({TX(159), get(c2_38779, NM(49), SITE(46487)), get(x_38782, NM(49), SITE(46488)), h4_38790}), made(SHAPE(717), {f4872(x_38782, h4_38790, round53_38598, HANDS2_38566), (equal(h4_38790, TX(2880)) ? get(x_38782, NM(1958), SITE(46489)) : Value(0.0)), Value(1.0), off3_38789, (equal(h4_38790, TX(2880)) ? glue({TX(2827), Value(Jround((num(f4871(s2_38778, c2_38779, x_38782, h4_38790, clamp52_38599, HANDS2_38566)) * 100.0))), TX(2881)}) : (equal(h4_38790, TX(2884)) ? TX(2882) : TX(2883)))})}; call(ch2_38584->v, undefined, t75043, uint32_t(3)); });
}
// function 153124
Value w4999(const Call& c) { (void)c;     Value x_39254 = c[0]; Value y_39255 = c[1]; 
return Value(({ const double t76198 = ({ Value t76196 = get(y_39255, NM(2031), SITE(47536)); (num(t76196) - num(get(x_39254, NM(2031), SITE(47537)))); }); truthy(t76198) ? t76198 : ({ Value t76197 = get(y_39255, NM(2059), SITE(47538)); (num(t76197) - num(get(x_39254, NM(2059), SITE(47539)))); }); }));
}
// roadJob 153226
Value f5004(Value s2_39272, Value kind3_39273) { Globals& G = *now_; 
Value wheels2_39274 = ({ const Value t76249 = get(s2_39272, NM(1391), SITE(47559)); ({ const Value t76250[] = {Value(function(w5005, "", 1, {s2_39272}, 2))}; invoke(t76249, NM(52), SITE(47560), t76250, uint32_t(1)); }); });
(void)({ Value t76251 = kind3_39273; if (!truthy(t76251)) { t76251 = (truthy(({ const bool t76253 = less(get(s2_39272, NM(64), SITE(47561)), Value(12.0), 3); !t76253 ? Value(t76253) : ({ const Value t76252[] = {s2_39272, Value(0.4)}; call(G.hit_4611, undefined, t76252, uint32_t(2)); }); })) ? TX(2525) : TX(2490)); kind3_39273 = t76251; } t76251; });
double total2_39275 = (Jround((num(({ const Value t76254[] = {s2_39272, Value(180.0), Value(380.0)}; call(G.between5_4610, undefined, t76254, uint32_t(3)); })) / 10.0)) * 10.0); double km_39276 = Jround((total2_39275 / 32.0)); double k_39277 = ({ double t76256 = (1.0 + (num(get(s2_39272, NM(64), SITE(47562))) / 250.0)); (t76256 * num(({ const Value t76255[] = {s2_39272}; call(G.asked4_4762, undefined, t76255, uint32_t(1)); }))); });
if (equal(kind3_39273, TX(2525))) {
{
Value i_39280 = ({ const Value t76257[] = {s2_39272, ({ const Value t76262 = ({ const Value t76260 = ({ const Value t76258 = global(NM(50), SITE(47563)); ({ const Value t76259[] = {G.CARS4_4615}; invoke(t76258, NM(442), SITE(47564), t76259, uint32_t(1)); }); }); ({ const Value t76261[] = {global(NM(1043), SITE(47565))}; invoke(t76260, NM(16), SITE(47566), t76261, uint32_t(1)); }); }); ({ const Value t76263[] = {Value(function(w5006, "", 1, {s2_39272}, 2))}; invoke(t76262, NM(52), SITE(47567), t76263, uint32_t(1)); }); })}; call(G.pick4_4609, undefined, t76257, uint32_t(2)); });
return made(SHAPE(762), {Value(({ const Value t76264 = s2_39272; const double t76266 = num(get(t76264, NM(49), SITE(47568))); const double t76267 = (t76266 + 1.0); set(t76264, NM(49), Value(t76267), SITE(47569)); t76266; })), TX(2525), i_39280, ({ const Value t76268[] = {s2_39272, made(SHAPE(763), {i_39280, ({ const Value t76269[] = {Value(Jmin(2500.0, (num(get(element(G.CARS4_4615, i_39280), NM(2016), SITE(47570))) * 0.02)))}; call(G.round52_4605, undefined, t76269, uint32_t(1)); })})}; call(G.lent_4826, undefined, t76268, uint32_t(2)); }), Value(km_39276), Value(total2_39275), ({ const Value t76270[] = {Value(((55.0 + (0.25 * total2_39275)) * k_39277))}; call(G.round52_4605, undefined, t76270, uint32_t(1)); }), ({ const Value t76271[] = {s2_39272, G.OWNERS_4761}; call(G.pick4_4609, undefined, t76271, uint32_t(2)); })});
}
}
if (!truthy(lengthOf(wheels2_39274, SITE(47571)))) {
return null;
}
Value id_39278 = ({ const Value t76272[] = {s2_39272, ({ const Value t76275 = ({ const Value t76273 = global(NM(50), SITE(47572)); ({ const Value t76274[] = {G.RIVALS_4668}; invoke(t76273, NM(442), SITE(47573), t76274, uint32_t(1)); }); }); ({ const Value t76276[] = {Value(function(w5008, "", 1, {s2_39272}, 2))}; invoke(t76275, NM(52), SITE(47574), t76276, uint32_t(1)); }); })}; call(G.pick4_4609, undefined, t76272, uint32_t(2)); });
return made(SHAPE(764), {Value(({ const Value t76277 = s2_39272; const double t76279 = num(get(t76277, NM(49), SITE(47575))); const double t76280 = (t76279 + 1.0); set(t76277, NM(49), Value(t76280), SITE(47576)); t76279; })), TX(2490), id_39278, ({ const Value t76281[] = {s2_39272, (truthy(({ const Value t76282 = wheels2_39274; ({ const Value t76283[] = {Value(function(w5009, "", 1, {}, 2))}; invoke(t76282, NM(304), SITE(47577), t76283, uint32_t(1)); }); })) ? G.SMALL7_4760 : G.LOADS2_4759)}; call(G.pick4_4609, undefined, t76281, uint32_t(2)); }), Value(km_39276), Value(total2_39275), ({ const Value t76284[] = {Value(((105.0 + (0.24 * total2_39275)) * k_39277))}; call(G.round52_4605, undefined, t76284, uint32_t(1)); })});
}
// function 153463
Value w5041(const Call& c) { (void)c;   const Value now4_39386 = c.fn->held_()[0];  Value l_39392 = c[0]; 
return Value(less(get(l_39392, NM(871), SITE(48016)), now4_39386, 3));
}
// function 153549
Value w5057(const Call& c) { (void)c;   const Value s2_39434 = c.fn->held_()[0];  Value n3_39440 = c[0]; 
return Value((!truthy(({ Value t76854 = get(s2_39434, NM(1926), SITE(48092)); element(t76854, add(TX(2783), n3_39440)); })) && !truthy(({ const Value t76855 = get(s2_39434, NM(1928), SITE(48093)); ({ const Value t76856[] = {Value(function(w5058, "", 1, {n3_39440}, 2))}; invoke(t76855, NM(55), SITE(48094), t76856, uint32_t(1)); }); }))));
}
// eventsNow 154637
Value f5080(Value s2_39535) { Globals& G = *now_; 
Value out10_39536 = Value(array());
if ((!truthy(get(s2_39535, NM(2025), SITE(48355))) && !truthy(get(s2_39535, NM(2026), SITE(48356))))) {
{
(void)({ const Value t77146 = out10_39536; ({ const Value t77147[] = {TX(3277), TX(3278)}; invoke(t77146, NM(2), SITE(48357), t77147, uint32_t(2)); }); });
(void)({ const Value t77148 = get(s2_39535, NM(1935), SITE(48358)); ({ const Value t77149[] = {Value(function(w5081, "", 2, {out10_39536}, 2))}; invoke(t77148, NM(21), SITE(48359), t77149, uint32_t(1)); }); });
if (truthy(({ const bool t77152 = (Jmod(num(get(s2_39535, NM(1901), SITE(48360))), 2.0) == 0.0); !t77152 ? Value(t77152) : ({ const Value t77150 = G.TALE_4871; ({ const Value t77151[] = {s2_39535}; invoke(t77150, NM(422), SITE(48361), t77151, uint32_t(1)); }); }); }))) {
(void)({ const Value t77153 = out10_39536; ({ const Value t77154[] = {TX(192)}; invoke(t77153, NM(2), SITE(48362), t77154, uint32_t(1)); }); });
}
}
}
if (truthy(get(s2_39535, NM(2026), SITE(48363)))) {
return out10_39536;
}
if ((equal(get(s2_39535, NM(1901), SITE(48364)), Value(1.0)) && equal(get(s2_39535, NM(395), SITE(48365)), Value(1.0)))) {
(void)({ const Value t77155 = out10_39536; ({ const Value t77156[] = {TX(3227)}; invoke(t77155, NM(2), SITE(48366), t77156, uint32_t(1)); }); });
}
for (Walk t77157(({ const Value t77158[] = {get(s2_39535, NM(1901), SITE(48367))}; call(G.SATURDAY_4660, undefined, t77158, uint32_t(1)); })); t77157.next();) { Value k_39539 = t77157.now();
{
if (equal(k_39539, TX(528))) {
(void)({ const Value t77159 = out10_39536; ({ Arr* t77160 = array(1); spread(t77160, ({ const Value t77163 = ({ const Value t77161 = global(NM(50), SITE(48368)); ({ const Value t77162[] = {G.CLASSES_4651}; invoke(t77161, NM(442), SITE(48369), t77162, uint32_t(1)); }); }); ({ const Value t77164[] = {Value(function(w5082, "", 1, {}, 2))}; invoke(t77163, NM(16), SITE(48370), t77164, uint32_t(1)); }); })); const Value t77160r = invoke(t77159, NM(2), SITE(48371), t77160->a, uint32_t(t77160->n)); keep(t77160); t77160r; }); });
}
if (equal(k_39539, TX(3165))) {
(void)({ const Value t77165 = out10_39536; ({ Arr* t77166 = array(1); spread(t77166, ({ const Value t77171 = ({ const Value t77169 = ({ const Value t77167 = global(NM(50), SITE(48372)); ({ const Value t77168[] = {G.GROUPS2_4653}; invoke(t77167, NM(442), SITE(48373), t77168, uint32_t(1)); }); }); ({ const Value t77170[] = {Value(function(w5083, "", 1, {s2_39535}, 2))}; invoke(t77169, NM(52), SITE(48374), t77170, uint32_t(1)); }); }); ({ const Value t77172[] = {Value(function(w5085, "", 1, {}, 2))}; invoke(t77171, NM(16), SITE(48375), t77172, uint32_t(1)); }); })); const Value t77166r = invoke(t77165, NM(2), SITE(48376), t77166->a, uint32_t(t77166->n)); keep(t77166); t77166r; }); });
}
if (equal(k_39539, TX(3026))) {
(void)({ const Value t77173 = out10_39536; ({ const Value t77174[] = {TX(3026)}; invoke(t77173, NM(2), SITE(48377), t77174, uint32_t(1)); }); });
}
if (equal(k_39539, TX(3256))) {
(void)({ const Value t77175 = out10_39536; ({ const Value t77176[] = {TX(3256)}; invoke(t77175, NM(2), SITE(48378), t77176, uint32_t(1)); }); });
}
if (truthy(({ const bool t77177 = equal(k_39539, TX(2448)); !t77177 ? Value(t77177) : get(s2_39535, NM(1448), SITE(48379)); }))) {
(void)({ const Value t77178 = out10_39536; ({ const Value t77179[] = {add(TX(3279), get(s2_39535, NM(1448), SITE(48380)))}; invoke(t77178, NM(2), SITE(48381), t77179, uint32_t(1)); }); });
}
if ((equal(k_39539, TX(3280)) && less(get(s2_39535, NM(64), SITE(48382)), Value(45.0), 3))) {
(void)({ const Value t77180 = out10_39536; ({ const Value t77181[] = {TX(3281)}; invoke(t77180, NM(2), SITE(48383), t77181, uint32_t(1)); }); });
}
if (equal(k_39539, TX(3226))) {
(void)({ const Value t77182 = out10_39536; ({ const Value t77183[] = {TX(3282), TX(3283)}; invoke(t77182, NM(2), SITE(48384), t77183, uint32_t(2)); }); });
}
if ((equal(k_39539, TX(3172)) && less(get(s2_39535, NM(64), SITE(48385)), Value(50.0), 3))) {
(void)({ const Value t77184 = out10_39536; ({ const Value t77185[] = {add(TX(3284), ({ const Value t77186[] = {s2_39535}; call(G.guestFor_4821, undefined, t77186, uint32_t(1)); }))}; invoke(t77184, NM(2), SITE(48386), t77185, uint32_t(1)); }); });
}
}
}
return out10_39536;
}
// verdict 155165
Value f5133(Value s2_39741, Value e_39742, Value me_39743, Value o_39744) { Globals& G = *now_; 
Value n3_39745 = (truthy(get(e_39742, NM(2108), SITE(49387))) ? add(TX(3320), ({ const Value t78090[] = {get(e_39742, NM(2108), SITE(49385))}; call(G.carName_4621, undefined, t78090, uint32_t(1)); })) : ({ const Value t78091[] = {s2_39741, get(e_39742, NM(2100), SITE(49386))}; call(G.nameOf_4724, undefined, t78091, uint32_t(2)); })); Value g_39746 = ({ const Value t78092[] = {get(o_39744, NM(2056), SITE(49388)), Value(3.0)}; call(G.sec5_4606, undefined, t78092, uint32_t(2)); });

return ({ Value t78104 = made(SHAPE(814), {(truthy(get(o_39744, NM(269), SITE(49389))) ? glue({({ const Value t78093[] = {n3_39745}; call(G.cap3_4678, undefined, t78093, uint32_t(1)); }), TX(3402), g_39746, TX(3403)}) : glue({TX(3404), g_39746, TX(3405)})), (truthy(get(o_39744, NM(269), SITE(49390))) ? glue({TX(3406), ({ const Value t78094[] = {n3_39745}; call(G.cap3_4678, undefined, t78094, uint32_t(1)); }), TX(3407)}) : TX(3408)), (truthy(get(o_39744, NM(269), SITE(49394))) ? glue({(truthy(({ const bool t78100 = equal(get(e_39742, NM(56), SITE(49392)), TX(3229)); !t78100 ? Value(t78100) : ({ const Value t78099[] = {get(e_39742, NM(2100), SITE(49393))}; call(G.isRival_4722, undefined, t78099, uint32_t(1)); }); })) ? ({ const Value t78095[] = {({ const Value t78096[] = {({ Value t78097 = G.RIVALS_4668; element(t78097, get(e_39742, NM(2100), SITE(49391))); })}; call(G.he_4676, undefined, t78096, uint32_t(1)); })}; call(G.cap3_4678, undefined, t78095, uint32_t(1)); }) : ({ const Value t78098[] = {n3_39745}; call(G.cap3_4678, undefined, t78098, uint32_t(1)); })), TX(3409)}) : TX(3410)), (truthy(get(o_39744, NM(269), SITE(49401))) ? glue({({ const Value t78101[] = {n3_39745}; call(G.cap3_4678, undefined, t78101, uint32_t(1)); }), TX(3411), f5134(get(get(e_39742, NM(1983), SITE(49395)), NM(2052), SITE(49396))), TX(3412), ({ const Value t78102[] = {get(get(e_39742, NM(1983), SITE(49397)), NM(2054), SITE(49398))}; call(G.an_4607, undefined, t78102, uint32_t(1)); }), TX(3413)}) : glue({f5134(get(me_39743, NM(2052), SITE(49399))), TX(3412), ({ const Value t78103[] = {get(me_39743, NM(2054), SITE(49400))}; call(G.an_4607, undefined, t78103, uint32_t(1)); }), TX(3414), g_39746, TX(3415)})), (truthy(get(o_39744, NM(269), SITE(49402))) ? glue({TX(3416), n3_39745, TX(3417)}) : glue({TX(3418)})), (truthy(get(o_39744, NM(269), SITE(49403))) ? glue({TX(3419), g_39746, TX(3249)}) : glue({TX(3420), g_39746, TX(3249)}))}); element(t78104, get(o_39744, NM(2055), SITE(49404))); });
}
// close 155221
Value f5136(Value s2_39756) { Globals& G = *now_; 
Value e_39757 = get(s2_39756, NM(2035), SITE(49451)); Value car3_39758 = ({ const Value t78144 = ({ const Value t78143[] = {s2_39756}; call(G.carOf_4815, undefined, t78143, uint32_t(1)); }); truthy(t78144) ? t78144 : made(SHAPE(816), {get(e_39757, NM(110), SITE(49452)), Value((-1.0)), Value(array())}); }); Value lines4_39759 = Value(array()); Value c2_39760 = ({ Value t78145 = G.CARS4_4615; element(t78145, get(car3_39758, NM(110), SITE(49453))); });
Value got_39761 = Value(0.0); Value name_39762 = ({ const Value t78146[] = {get(car3_39758, NM(110), SITE(49454)), ({ const Value t78147[] = {e_39757, car3_39758}; call(G.foreign_4627, undefined, t78147, uint32_t(2)); })}; call(G.ours2_4624, undefined, t78146, uint32_t(2)); });
if ((((equal(get(e_39757, NM(56), SITE(49455)), TX(528)) || equal(get(e_39757, NM(56), SITE(49456)), TX(3165))) || equal(get(e_39757, NM(56), SITE(49457)), TX(3026))) || equal(get(e_39757, NM(56), SITE(49458)), TX(3256)))) {
{
if (equal(get(e_39757, NM(56), SITE(49459)), TX(528))) {
(void)f5147(s2_39756, e_39757);
}
double idx_39763 = (truthy(get(e_39757, NM(2123), SITE(49464))) ? 0.0 : Jmax(1.0, ({ double t78149 = ({ Value t78148 = get(e_39757, NM(962), SITE(49460)); (num(t78148) - num(get(e_39757, NM(15), SITE(49461)))); }); (t78149 + ((equal(get(e_39757, NM(1756), SITE(49462)), TX(3344)) || equal(get(e_39757, NM(1756), SITE(49463)), TX(3333))) ? 0.0 : 1.0)); }))); Value p_39764 = (truthy(({ const Value t78151 = get(e_39757, NM(2008), SITE(49466)); truthy(t78151) ? t78151 : get(e_39757, NM(2123), SITE(49467)); })) ? ({ const Value t78150 = element(get(e_39757, NM(2019), SITE(49465)), idx_39763); truthy(t78150) ? t78150 : Value(0.0); }) : Value(0.0));
if (truthy(p_39764)) {
(void)(got_39761 = f4982(s2_39756, p_39764, undefined, undefined));
}
if (truthy(get(e_39757, NM(2123), SITE(49468)))) {
{
(void)({ const Value t78152[] = {s2_39756, get(e_39757, NM(635), SITE(49469))}; call(G.known2_4685, undefined, t78152, uint32_t(2)); });
Value w_39765 = ({ const Value t78154 = ({ const Value t78153 = get(e_39757, NM(2058), SITE(49470)); truthy(t78153) ? t78153 : get(e_39757, NM(2093), SITE(49471)); }); truthy(t78154) ? t78154 : (truthy(get(e_39757, NM(1448), SITE(49473))) ? TX(2448) : get(e_39757, NM(56), SITE(49472))); });
if (truthy(({ Value t78156; t78156 = ({ const Value t78157 = get(e_39757, NM(1982), SITE(49474)); if (t78157.none()) goto L78155; get(t78157, NM(1307), SITE(49475)); }); L78155: t78156; }))) {
{
if (!truthy(({ const Value t78160 = ({ const Value t78158 = global(NM(50), SITE(49476)); ({ const Value t78159[] = {get(s2_39756, NM(2038), SITE(49477))}; invoke(t78158, NM(1296), SITE(49478), t78159, uint32_t(1)); }); }); ({ const Value t78161[] = {global(NM(501), SITE(49479))}; invoke(t78160, NM(55), SITE(49480), t78161, uint32_t(1)); }); }))) {
(void)({ const double t78162 = 1.0; set(get(s2_39756, NM(1926), SITE(49481)), NM(2146), Value(t78162), SITE(49482)); t78162; });
}
}
} else {
if (truthy(get(get(s2_39756, NM(1926), SITE(49483)), NM(2146), SITE(49484)))) {
(void)({ const double t78163 = 0.0; set(get(s2_39756, NM(1926), SITE(49485)), NM(2146), Value(t78163), SITE(49486)); t78163; });
}
}
(void)({ Value t78166 = get(s2_39756, NM(2038), SITE(49488)); ({ const Value t78165 = add(({ const Value t78164 = element(get(s2_39756, NM(2038), SITE(49487)), w_39765); truthy(t78164) ? t78164 : Value(0.0); }), Value(1.0)); put(t78166, w_39765, t78165); t78165; }); });
(void)f5060(s2_39756, TX(1403), undefined);
}
}
if (!truthy(get(e_39757, NM(1931), SITE(49489)))) {
(void)f5060(s2_39756, TX(3172), undefined);
}
if (truthy(({ const bool t78167 = equal(get(e_39757, NM(56), SITE(49490)), TX(528)); !t78167 ? Value(t78167) : get(e_39757, NM(2123), SITE(49491)); }))) {
(void)({ const Value t78168[] = {s2_39756, e_39757, TX(2880), Value(5.0)}; call(G.gain_4828, undefined, t78168, uint32_t(4)); });
} else {
if (truthy(({ const bool t78169 = equal(get(e_39757, NM(56), SITE(49492)), TX(528)); !t78169 ? Value(t78169) : get(e_39757, NM(2137), SITE(49493)); }))) {
(void)({ const Value t78170[] = {s2_39756, e_39757, TX(2880), Value(2.0)}; call(G.gain_4828, undefined, t78170, uint32_t(4)); });
}
}
(void)({ const Value t78171[] = {s2_39756, f5148(s2_39756, e_39757, car3_39758, got_39761), (truthy(get(e_39757, NM(2123), SITE(49494))) ? TX(2786) : TX(2))}; call(G.note_4681, undefined, t78171, uint32_t(3)); });
}
}
if (equal(get(e_39757, NM(56), SITE(49495)), TX(3229))) {
{
Value g_39766 = get(e_39757, NM(236), SITE(49496)); Value m3_39767 = ({ Value t78172 = get(s2_39756, NM(1951), SITE(49497)); element(t78172, get(g_39766, NM(1757), SITE(49498))); }); Value r_39768 = ({ Value t78173 = G.RIVALS_4668; element(t78173, get(g_39766, NM(1757), SITE(49499))); });
if (truthy(({ const Value t78174 = get(e_39757, NM(2147), SITE(49500)); !truthy(t78174) ? t78174 : Value(!truthy(get(e_39757, NM(1201), SITE(49501)))); }))) {
{
(void)({ const Value t78175[] = {s2_39756, Value((-3.0))}; call(G.known2_4685, undefined, t78175, uint32_t(2)); });
(void)({ const Value t78176[] = {s2_39756, glue({TX(3431), get(r_39768, NM(115), SITE(49502)), TX(3432)}), TX(2754)}; call(G.note_4681, undefined, t78176, uint32_t(3)); });
}
} else {
if (truthy(get(g_39766, NM(808), SITE(49503)))) {
{
(void)({ Value t78178 = get(s2_39756, NM(1926), SITE(49504)); ({ const double t78177 = 1.0; put(t78178, add(TX(2067), get(s2_39756, NM(395), SITE(49505))), Value(t78177)); t78177; }); });
if (truthy(get(e_39757, NM(2123), SITE(49506)))) {
{
Value n3_39769 = f4983(s2_39756, get(r_39768, NM(110), SITE(49507)), Value(0.35));
(void)({ const double t78179 = 0.0; set(n3_39769, NM(1934), Value(t78179), SITE(49508)); t78179; });
(void)({ const Value t78185 = ({ const Value t78181 = ({ Value t78180 = G.PAINTS_1257; element(t78180, get(r_39768, NM(110), SITE(49509))); }); ({ const Value t78182[] = {({ const Value t78183[] = {get(r_39768, NM(110), SITE(49510)), ({ const Value t78184[] = {get(r_39768, NM(115), SITE(49511))}; call(G.idOf_1269, undefined, t78184, uint32_t(1)); }), null}; call(G.other_1272, undefined, t78183, uint32_t(3)); })}; invoke(t78181, NM(357), SITE(49512), t78182, uint32_t(1)); }); }); set(n3_39769, NM(1021), t78185, SITE(49513)); t78185; });
(void)({ const Value t78186 = get(s2_39756, NM(1391), SITE(49514)); ({ const Value t78187[] = {n3_39769}; invoke(t78186, NM(2), SITE(49515), t78187, uint32_t(1)); }); });
(void)({ const Value t78189 = add(({ const Value t78188[] = {s2_39756}; call(G.stamp2_4718, undefined, t78188, uint32_t(1)); }), Value(8.0)); set(m3_39767, NM(924), t78189, SITE(49516)); t78189; });
(void)({ const double t78190 = 5.0; set(m3_39767, NM(2042), Value(t78190), SITE(49517)); t78190; });
(void)({ const Value t78191[] = {s2_39756, Value(8.0)}; call(G.known2_4685, undefined, t78191, uint32_t(2)); });
(void)({ const Value t78192[] = {s2_39756, glue({TX(3433), get(r_39768, NM(115), SITE(49518)), TX(3434), get(e_39757, NM(2133), SITE(49519)), TX(197), ({ const Value t78193[] = {({ const Value t78194[] = {r_39768}; call(G.he_4676, undefined, t78194, uint32_t(1)); })}; call(G.cap3_4678, undefined, t78193, uint32_t(1)); }), TX(3435), ({ const Value t78195[] = {r_39768}; call(G.his_4677, undefined, t78195, uint32_t(1)); }), TX(197), ({ const Value t78196[] = {get(r_39768, NM(110), SITE(49520)), TX(3436), TX(3437)}; call(G.by2_4632, undefined, t78196, uint32_t(3)); }), TX(3438), ({ const Value t78197[] = {get(r_39768, NM(110), SITE(49521))}; call(G.a_4633, undefined, t78197, uint32_t(1)); }), TX(2801)}), TX(2786)}; call(G.note_4681, undefined, t78192, uint32_t(3)); });
}
} else {
{
(void)({ const Value t78200 = ({ const Value t78198 = get(s2_39756, NM(1391), SITE(49522)); ({ const Value t78199[] = {Value(function(w5137, "", 1, {car3_39758}, 2))}; invoke(t78198, NM(52), SITE(49523), t78199, uint32_t(1)); }); }); set(s2_39756, NM(1391), t78200, SITE(49524)); t78200; });
(void)({ const bool t78201 = true; set(e_39757, NM(928), Value(t78201), SITE(49525)); t78201; });
(void)({ const Value t78202[] = {s2_39756, Value(3.0)}; call(G.known2_4685, undefined, t78202, uint32_t(2)); });
(void)({ const Value t78203[] = {s2_39756, glue({TX(3433), get(r_39768, NM(115), SITE(49526)), TX(3434), get(e_39757, NM(2133), SITE(49527)), TX(3439), ({ const Value t78204[] = {get(car3_39758, NM(110), SITE(49528)), TX(3436), TX(3437)}; call(G.by2_4632, undefined, t78204, uint32_t(3)); }), TX(3440)}), TX(2754)}; call(G.note_4681, undefined, t78203, uint32_t(3)); });
}
}
}
} else {
if (truthy(get(e_39757, NM(2123), SITE(49529)))) {
{
(void)(got_39761 = f4982(s2_39756, get(g_39766, NM(2067), SITE(49530)), TX(3441), Value(false)));
(void)({ const Value t78205 = m3_39767; const Value t78207 = get(t78205, NM(2019), SITE(49531)); const double t78208 = (num(t78207) - num(get(g_39766, NM(2067), SITE(49532)))); set(t78205, NM(2019), Value(t78208), SITE(49533)); t78208; });
(void)({ const Value t78210 = add(({ const Value t78209 = get(m3_39767, NM(2148), SITE(49534)); truthy(t78209) ? t78209 : Value(0.0); }), Value(1.0)); set(m3_39767, NM(2148), t78210, SITE(49535)); t78210; });
(void)({ Value t78214 = get(s2_39756, NM(1926), SITE(49538)); ({ const Value t78213 = ({ const Value t78211[] = {add(({ const Value t78212 = get(get(s2_39756, NM(1926), SITE(49536)), NM(1546), SITE(49537)); truthy(t78212) ? t78212 : Value(0.0); }), Value(1.0))}; call(G.r2_4601, undefined, t78211, uint32_t(1)); }); set(t78214, NM(1546), t78213, SITE(49539)); t78213; }); });
(void)({ const Value t78215[] = {s2_39756, Value(1.5)}; call(G.known2_4685, undefined, t78215, uint32_t(2)); });
(void)({ const Value t78218 = ({ Value t78217 = ({ const Value t78216[] = {s2_39756}; call(G.stamp2_4718, undefined, t78216, uint32_t(1)); }); add(t78217, Value((less(get(m3_39767, NM(2148), SITE(49540)), Value(3.0), 3) ? 10.0 : 2.0))); }); set(m3_39767, NM(2044), t78218, SITE(49541)); t78218; });
if (less(get(m3_39767, NM(2148), SITE(49542)), Value(3.0), 3)) {
(void)({ const double t78219 = 0.0; set(m3_39767, NM(2148), Value(t78219), SITE(49543)); t78219; });
}
(void)({ const Value t78220[] = {s2_39756, ({ Value t78232 = ({ const Value t78221[] = {s2_39756, TX(3442), listed({glue({TX(3148), ({ const Value t78222[] = {got_39761}; call(G.money_4604, undefined, t78222, uint32_t(1)); }), TX(3443), get(r_39768, NM(115), SITE(49544)), TX(3444), get(e_39757, NM(2133), SITE(49545))}), glue({get(r_39768, NM(115), SITE(49546)), TX(2680), ({ const Value t78223[] = {get(g_39766, NM(2067), SITE(49547))}; call(G.money_4604, undefined, t78223, uint32_t(1)); }), TX(3445), get(e_39757, NM(2133), SITE(49548)), TX(197), ({ const Value t78224[] = {({ const Value t78225[] = {r_39768}; call(G.he_4676, undefined, t78225, uint32_t(1)); })}; call(G.cap3_4678, undefined, t78224, uint32_t(1)); }), TX(3446)}), glue({TX(3447), get(r_39768, NM(115), SITE(49549)), TX(2762), get(e_39757, NM(2133), SITE(49550)), TX(197), ({ const Value t78226[] = {got_39761}; call(G.money_4604, undefined, t78226, uint32_t(1)); }), TX(3448)})})}; call(G.say2_4613, undefined, t78221, uint32_t(3)); }); add(t78232, (({ Value t78231 = get(m3_39767, NM(2044), SITE(49551)); less(t78231, add(({ const Value t78230[] = {s2_39756}; call(G.stamp2_4718, undefined, t78230, uint32_t(1)); }), Value(5.0)), 1); }) ? glue({TX(197), ({ const Value t78227[] = {({ const Value t78228[] = {r_39768}; call(G.he_4676, undefined, t78228, uint32_t(1)); })}; call(G.cap3_4678, undefined, t78227, uint32_t(1)); }), TX(3449), ({ const Value t78229[] = {r_39768}; call(G.he_4676, undefined, t78229, uint32_t(1)); }), TX(3450)}) : TX(2))); }), TX(2786)}; call(G.note_4681, undefined, t78220, uint32_t(3)); });
}
} else {
{
(void)f4981(s2_39756, Value((-num(get(g_39766, NM(2067), SITE(49552))))), TX(3441));
(void)({ const Value t78233 = m3_39767; const Value t78235 = get(t78233, NM(2019), SITE(49553)); const Value t78236 = add(t78235, get(g_39766, NM(2067), SITE(49554))); set(t78233, NM(2019), t78236, SITE(49555)); t78236; });
(void)({ const double t78237 = 0.0; set(m3_39767, NM(2148), Value(t78237), SITE(49556)); t78237; });
(void)({ const Value t78239 = add(({ const Value t78238[] = {s2_39756}; call(G.stamp2_4718, undefined, t78238, uint32_t(1)); }), Value(1.0)); set(m3_39767, NM(2044), t78239, SITE(49557)); t78239; });
(void)({ const Value t78240[] = {s2_39756, ({ const Value t78241[] = {s2_39756, TX(3451), listed({glue({TX(3452), ({ const Value t78242[] = {get(g_39766, NM(2067), SITE(49558))}; call(G.money_4604, undefined, t78242, uint32_t(1)); }), TX(2829), get(r_39768, NM(115), SITE(49559)), TX(2762), get(e_39757, NM(2133), SITE(49560))}), glue({get(r_39768, NM(115), SITE(49561)), TX(3453), ({ const Value t78243[] = {get(g_39766, NM(2088), SITE(49562))}; call(G.sec5_4606, undefined, t78243, uint32_t(1)); }), TX(2762), (less(get(r_39768, NM(2086), SITE(49564)), Value(0.05), 1) ? add(add(TX(3454), ({ const Value t78244[] = {get(g_39766, NM(2088), SITE(49563))}; call(G.sec5_4606, undefined, t78244, uint32_t(1)); })), TX(2762)) : TX(3455)), get(e_39757, NM(2133), SITE(49565)), TX(197), ({ const Value t78245[] = {get(g_39766, NM(2067), SITE(49566))}; call(G.money_4604, undefined, t78245, uint32_t(1)); }), TX(3456)}), glue({TX(3457), ({ const Value t78246[] = {get(g_39766, NM(2067), SITE(49567))}; call(G.money_4604, undefined, t78246, uint32_t(1)); }), TX(2762), get(e_39757, NM(2133), SITE(49568)), TX(197), ({ const Value t78247[] = {({ const Value t78248[] = {r_39768}; call(G.he_4676, undefined, t78248, uint32_t(1)); })}; call(G.cap3_4678, undefined, t78247, uint32_t(1)); }), TX(3458)})})}; call(G.say2_4613, undefined, t78241, uint32_t(3)); }), TX(2754)}; call(G.note_4681, undefined, t78240, uint32_t(3)); });
}
}
}
}
}
}
if (equal(get(e_39757, NM(56), SITE(49569)), TX(3228))) {
{
Value l_39771 = ({ const Value t78251 = ({ const Value t78249 = get(e_39757, NM(1913), SITE(49570)); ({ const Value t78250[] = {Value(function(w5138, "", 1, {}, 2))}; invoke(t78249, NM(52), SITE(49571), t78250, uint32_t(1)); }); }); ({ const Value t78252[] = {Value(function(w5139, "", 1, {}, 2))}; invoke(t78251, NM(16), SITE(49572), t78252, uint32_t(1)); }); });
Value best0_39772 = ({ const Value t78253 = get(e_39757, NM(2099), SITE(49573)); !t78253.none() ? t78253 : Value(99.0); });
if (truthy(({ const Value t78262 = lengthOf(l_39771, SITE(49574)); !truthy(t78262) ? t78262 : Value((({ Value t78256 = ({ const Value t78254 = global(NM(14), SITE(49575)); ({ Arr* t78255 = array(1); spread(t78255, l_39771); const Value t78255r = invoke(t78254, NM(287), SITE(49576), t78255->a, uint32_t(t78255->n)); keep(t78255); t78255r; }); }); less(t78256, Value((num(best0_39772) - 0.03)), 0); }) || (({ Value t78261 = ({ const Value t78257 = global(NM(14), SITE(49577)); ({ Arr* t78258 = array(1); spread(t78258, l_39771); const Value t78258r = invoke(t78257, NM(288), SITE(49578), t78258->a, uint32_t(t78258->n)); keep(t78258); t78258r; }); }); (num(t78261) - num(({ const Value t78259 = global(NM(14), SITE(49579)); ({ Arr* t78260 = array(1); spread(t78260, l_39771); const Value t78260r = invoke(t78259, NM(287), SITE(49580), t78260->a, uint32_t(t78260->n)); keep(t78260); t78260r; }); }))); }) > 0.45))); }))) {
{
double best2_39775 = num(({ const Value t78263 = global(NM(14), SITE(49581)); ({ Arr* t78264 = array(1); spread(t78264, l_39771); const Value t78264r = invoke(t78263, NM(287), SITE(49582), t78264->a, uint32_t(t78264->n)); keep(t78264); t78264r; }); })); double sp_39776 = (num(({ const Value t78265 = global(NM(14), SITE(49583)); ({ Arr* t78266 = array(1); spread(t78266, l_39771); const Value t78266r = invoke(t78265, NM(288), SITE(49584), t78266->a, uint32_t(t78266->n)); keep(t78266); t78266r; }); })) - best2_39775);
(void)({ const Value t78267[] = {s2_39756, ({ const Value t78268[] = {s2_39756, TX(3228), listed({glue({TX(3459), lengthOf(l_39771, SITE(49585)), TX(3460), (less(lengthOf(l_39771, SITE(49586)), Value(1.0), 1) ? TX(494) : TX(2)), TX(3461), name_39762, TX(3462), ({ const Value t78269[] = {Value(best2_39775)}; call(G.sec5_4606, undefined, t78269, uint32_t(1)); }), (less(lengthOf(l_39771, SITE(49587)), Value(2.0), 1) ? glue({TX(3463), ({ const Value t78270[] = {Value(sp_39776)}; call(G.sec5_4606, undefined, t78270, uint32_t(1)); })}) : TX(2)), TX(2801)}), glue({TX(3464), ({ const Value t78271[] = {Value(best2_39775)}; call(G.sec5_4606, undefined, t78271, uint32_t(1)); }), TX(3465), name_39762, TX(2762), (truthy(get(e_39757, NM(2103), SITE(49588))) ? TX(3466) : TX(3467))}), glue({lengthOf(l_39771, SITE(49589)), TX(3460), (less(lengthOf(l_39771, SITE(49590)), Value(1.0), 1) ? TX(494) : TX(2)), TX(3468), ({ const Value t78272[] = {Value(best2_39775)}; call(G.sec5_4606, undefined, t78272, uint32_t(1)); }), TX(3469)})})}; call(G.say2_4613, undefined, t78268, uint32_t(3)); })}; call(G.note_4681, undefined, t78267, uint32_t(2)); });
}
}
if (truthy(({ const Value t78275 = get(e_39757, NM(1931), SITE(49591)); !truthy(t78275) ? t78275 : Value(!truthy(({ const Value t78273 = get(e_39757, NM(2039), SITE(49592)); ({ const Value t78274[] = {Value(function(w5140, "", 1, {}, 2))}; invoke(t78273, NM(55), SITE(49593), t78274, uint32_t(1)); }); }))); }))) {
(void)({ const Value t78276[] = {s2_39756, glue({TX(2935), name_39762, TX(3470), ({ const Value t78280 = ({ Value t78278; t78278 = ({ const Value t78279 = get(e_39757, NM(1727), SITE(49594)); if (t78279.none()) goto L78277; element(t78279, 0.0); }); L78277: t78278; }); truthy(t78280) ? t78280 : TX(2); })}), TX(2754)}; call(G.note_4681, undefined, t78276, uint32_t(3)); });
}
}
}
if (equal(get(e_39757, NM(56), SITE(49595)), TX(3226))) {
{
Value d_39778 = (equal(get(e_39757, NM(1337), SITE(49596)), Value(4.0)) ? TX(3471) : TX(3472));
if (truthy(get(e_39757, NM(2123), SITE(49597)))) {
{
(void)(got_39761 = f4982(s2_39756, Value((750.0 + (num(get(c2_39760, NM(2016), SITE(49598))) * 0.004))), undefined, undefined));
(void)({ const Value t78281[] = {s2_39756, Value(6.0)}; call(G.known2_4685, undefined, t78281, uint32_t(2)); });
(void)({ const Value t78282[] = {s2_39756, glue({TX(3473), d_39778, TX(3474), ({ const Value t78283[] = {get(car3_39758, NM(110), SITE(49599))}; call(G.a_4633, undefined, t78283, uint32_t(1)); }), TX(3475), ({ const Value t78284[] = {get(({ Value t78285 = get(s2_39756, NM(1012), SITE(49600)); element(t78285, glue({get(car3_39758, NM(110), SITE(49601)), TX(2801), get(e_39757, NM(1337), SITE(49602))})); }), NM(2052), SITE(49603)), Value(3.0)}; call(G.sec5_4606, undefined, t78284, uint32_t(2)); }), TX(2762), ({ const Value t78286[] = {got_39761}; call(G.money_4604, undefined, t78286, uint32_t(1)); }), TX(3476)}), TX(2786)}; call(G.note_4681, undefined, t78282, uint32_t(3)); });
}
} else {
(void)({ const Value t78287[] = {s2_39756, glue({TX(3477), d_39778, TX(2762), ({ const Value t78288 = get(e_39757, NM(2133), SITE(49604)); truthy(t78288) ? t78288 : TX(3478); })})}; call(G.note_4681, undefined, t78287, uint32_t(2)); });
}
}
}
if (equal(get(e_39757, NM(56), SITE(49605)), TX(3172))) {
{
Value bent2_39779 = ({ const Value t78289 = get(e_39757, NM(2039), SITE(49606)); ({ const Value t78290[] = {Value(function(w5141, "", 1, {}, 2))}; invoke(t78289, NM(55), SITE(49607), t78290, uint32_t(1)); }); });
if (truthy(({ const bool t78291 = !truthy(bent2_39779); !t78291 ? Value(t78291) : get(e_39757, NM(1201), SITE(49608)); }))) {
{
(void)(got_39761 = f4982(s2_39756, ({ Value t78292 = get(e_39757, NM(2019), SITE(49609)); element(t78292, (truthy(get(e_39757, NM(2123), SITE(49610))) ? 0.0 : 1.0)); }), TX(3021), Value(false)));
(void)({ const Value t78293[] = {s2_39756, Value((truthy(get(e_39757, NM(2123), SITE(49611))) ? 8.0 : 5.0))}; call(G.known2_4685, undefined, t78293, uint32_t(2)); });
(void)({ const Value t78294[] = {s2_39756, glue({TX(3479), name_39762, TX(2762), (truthy(get(({ const Value t78298 = get(e_39757, NM(1913), SITE(49615)); ({ const Value t78299[] = {Value((-1.0))}; invoke(t78298, NM(53), SITE(49616), t78299, uint32_t(1)); }); }), NM(2052), SITE(49617))) ? add(({ const Value t78295[] = {get(({ const Value t78296 = get(e_39757, NM(1913), SITE(49612)); ({ const Value t78297[] = {Value((-1.0))}; invoke(t78296, NM(53), SITE(49613), t78297, uint32_t(1)); }); }), NM(2052), SITE(49614))}; call(G.sec5_4606, undefined, t78295, uint32_t(1)); }), TX(3480)) : TX(2)), (truthy(get(e_39757, NM(2123), SITE(49618))) ? TX(3481) : TX(3482)), TX(3483), ({ const Value t78300[] = {get(e_39757, NM(2108), SITE(49619))}; call(G.carName_4621, undefined, t78300, uint32_t(1)); }), TX(2762), ({ const Value t78301[] = {s2_39756, TX(3172), listed({TX(3484), TX(3485), TX(3486)})}; call(G.say2_4613, undefined, t78301, uint32_t(3)); })}), TX(2786)}; call(G.note_4681, undefined, t78294, uint32_t(3)); });
}
} else {
(void)({ const Value t78302[] = {s2_39756, glue({TX(3487), name_39762, TX(3488)}), TX(2754)}; call(G.note_4681, undefined, t78302, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t78307 = ({ const Value t78306 = ({ const Value t78305 = ({ const Value t78304 = ({ const Value t78303 = get(e_39757, NM(1931), SITE(49620)); !truthy(t78303) ? t78303 : Value(!truthy(get(e_39757, NM(928), SITE(49621)))); }); !truthy(t78304) ? t78304 : Value(!truthy(get(e_39757, NM(910), SITE(49622)))); }); !truthy(t78305) ? t78305 : c2_39760; }); !truthy(t78306) ? t78306 : Value(!equal(get(c2_39760, NM(56), SITE(49623)), TX(3025))); }); !truthy(t78307) ? t78307 : Value(!truthy(get(car3_39758, NM(1952), SITE(49624)))); }))) {
{
(void)f4981(s2_39756, Value((-G.TOW2_4664)), TX(3113));
(void)({ const Value t78308 = lines4_39759; ({ const Value t78309[] = {glue({TX(3489), ({ const Value t78310[] = {Value(G.TOW2_4664)}; call(G.money_4604, undefined, t78310, uint32_t(1)); }), TX(2801)})}; invoke(t78308, NM(2), SITE(49625), t78309, uint32_t(1)); }); });
if (!equal(get(e_39757, NM(56), SITE(49626)), TX(3228))) {
(void)({ const Value t78311[] = {s2_39756, ({ const Value t78318 = glue({TX(3490), ({ const Value t78312[] = {Value(G.TOW2_4664)}; call(G.money_4604, undefined, t78312, uint32_t(1)); }), TX(2762), ({ const Value t78317 = ({ Value t78314; t78314 = ({ const Value t78315 = get(e_39757, NM(1727), SITE(49627)); if (t78315.none()) goto L78313; ({ const Value t78316[] = {Value(function(w5142, "", 1, {}, 2))}; invoke(t78315, NM(355), SITE(49628), t78316, uint32_t(1)); }); }); L78313: t78314; }); truthy(t78317) ? t78317 : TX(2); })}); invoke(t78318, NM(1056), SITE(49629), nullptr, uint32_t(0)); }), TX(2754)}; call(G.note_4681, undefined, t78311, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t78322 = ({ const Value t78319 = get(e_39757, NM(1931), SITE(49630)); !truthy(t78319) ? t78319 : get(car3_39758, NM(1952), SITE(49631)); }); !truthy(t78322) ? t78322 : Value(!truthy(({ const Value t78320 = get(e_39757, NM(2039), SITE(49632)); ({ const Value t78321[] = {Value(function(w5143, "", 1, {}, 2))}; invoke(t78320, NM(55), SITE(49633), t78321, uint32_t(1)); }); }))); }))) {
{
Value b_39783 = f5128(s2_39756, car3_39758, Value((num(({ const Value t78326 = ({ Value t78324; t78324 = ({ const Value t78325 = c2_39760; if (t78325.none()) goto L78323; get(t78325, NM(1916), SITE(49634)); }); L78323: t78324; }); truthy(t78326) ? t78326 : Value(0.0); })) * 0.25)));
(void)({ const Value t78327[] = {s2_39756, glue({TX(3491), (truthy(get(e_39757, NM(60), SITE(49635))) ? TX(3492) : TX(3370)), TX(197), name_39762, TX(2762), (truthy(b_39783) ? glue({({ const Value t78328[] = {b_39783}; call(G.money_4604, undefined, t78328, uint32_t(1)); }), TX(3493)}) : TX(3374))}), TX(2754)}; call(G.note_4681, undefined, t78327, uint32_t(3)); });
if (truthy(b_39783)) {
(void)({ const Value t78329 = lines4_39759; ({ const Value t78330[] = {glue({({ const Value t78331[] = {b_39783}; call(G.money_4604, undefined, t78331, uint32_t(1)); }), TX(3494)})}; invoke(t78329, NM(2), SITE(49636), t78330, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t78333 = ({ const Value t78332 = get(s2_39756, NM(1984), SITE(49637)); !truthy(t78332) ? t78332 : Value(equal(get(e_39757, NM(1448), SITE(49638)), TX(35))); }); !truthy(t78333) ? t78333 : Value(!truthy(get(e_39757, NM(1746), SITE(49639)))); }))) {
(void)({ Value t78335 = get(get(s2_39756, NM(1984), SITE(49641)), NM(181), SITE(49642)); ({ const Value t78334 = get(e_39757, NM(2008), SITE(49640)); set(t78335, NM(63), t78334, SITE(49643)); t78334; }); });
}
if (truthy(get(e_39757, NM(2135), SITE(49644)))) {
{
Value m3_39784 = get(get(s2_39756, NM(1951), SITE(49645)), NM(2149), SITE(49646));
(void)({ const double t78336 = 5.0; set(m3_39784, NM(2042), Value(t78336), SITE(49647)); t78336; });
(void)({ const Value t78337[] = {s2_39756, TX(3495)}; call(G.note_4681, undefined, t78337, uint32_t(2)); });
}
}
if (truthy(({ const Value t78340 = get(e_39757, NM(847), SITE(49648)); !truthy(t78340) ? t78340 : Value(!truthy(({ const Value t78338 = get(e_39757, NM(2039), SITE(49649)); ({ const Value t78339[] = {Value(function(w5144, "", 1, {}, 2))}; invoke(t78338, NM(55), SITE(49650), t78339, uint32_t(1)); }); }))); }))) {
{
({ const Value t78341 = s2_39756; const Value t78343 = get(t78341, NM(1803), SITE(49651)); const double t78344 = (num(t78343) + 1.0); set(t78341, NM(1803), Value(t78344), SITE(49652)); t78344; });
if (less(get(s2_39756, NM(1803), SITE(49653)), Value(8.0), 3)) {
{
(void)({ const double t78345 = 0.0; set(s2_39756, NM(1803), Value(t78345), SITE(49654)); t78345; });
(void)({ const double t78346 = Jmax(0.0, (num(get(s2_39756, NM(2028), SITE(49655))) - 1.0)); set(s2_39756, NM(2028), Value(t78346), SITE(49656)); t78346; });
}
}
}
}
if (truthy(({ const Value t78352 = ({ const Value t78350 = ({ const Value t78347 = get(s2_39756, NM(2027), SITE(49657)); !truthy(t78347) ? t78347 : Value(equal(get(e_39757, NM(2098), SITE(49658)), TX(3290))); }); !truthy(t78350) ? t78350 : ({ const Value t78348 = listed({TX(3228), TX(3229)}); ({ const Value t78349[] = {get(e_39757, NM(56), SITE(49659))}; invoke(t78348, NM(277), SITE(49660), t78349, uint32_t(1)); }); }); }); !truthy(t78352) ? t78352 : ({ const Value t78351 = get(e_39757, NM(1931), SITE(49661)); truthy(t78351) ? t78351 : get(e_39757, NM(1982), SITE(49662)); }); }))) {
(void)({ const Value t78353 = lines4_39759; ({ const Value t78354[] = {TX(3496)}; invoke(t78353, NM(2), SITE(49663), t78354, uint32_t(1)); }); });
}
(void)({ const Value t78368 = made(SHAPE(817), {({ const Value t78355 = get(e_39757, NM(1982), SITE(49664)); truthy(t78355) ? t78355 : null; }), (truthy(get(e_39757, NM(1440), SITE(49672))) ? (truthy(get(e_39757, NM(2123), SITE(49665))) ? TX(3497) : TX(3498)) : (truthy(({ const bool t78358 = equal(get(e_39757, NM(56), SITE(49669)), TX(3229)); !t78358 ? Value(t78358) : ({ const Value t78356 = get(e_39757, NM(1913), SITE(49670)); ({ const Value t78357[] = {Value(function(w5145, "", 1, {}, 2))}; invoke(t78356, NM(55), SITE(49671), t78357, uint32_t(1)); }); }); })) ? (truthy(get(e_39757, NM(2123), SITE(49668))) ? TX(3499) : (truthy(get(get(e_39757, NM(236), SITE(49666)), NM(808), SITE(49667))) ? TX(3500) : TX(3501))) : TX(2))), ({ const Value t78359[] = {get(e_39757, NM(2047), SITE(49673))}; call(G.added_4682, undefined, t78359, uint32_t(1)); }), get(e_39757, NM(64), SITE(49674)), Value(!!truthy(get(e_39757, NM(2123), SITE(49675)))), ({ const Value t78360 = get(e_39757, NM(2133), SITE(49676)); truthy(t78360) ? t78360 : TX(2); }), ({ Arr* t78361 = array(2); spread(t78361, ({ const Value t78362 = get(e_39757, NM(1727), SITE(49677)); truthy(t78362) ? t78362 : Value(array()); })); spread(t78361, lines4_39759); Value{t78361}; }), got_39761, get(e_39757, NM(2008), SITE(49678)), ({ const Value t78365 = ({ const Value t78363 = get(e_39757, NM(1913), SITE(49679)); ({ const Value t78364[] = {Value((-8.0))}; invoke(t78363, NM(211), SITE(49680), t78364, uint32_t(1)); }); }); ({ const Value t78366[] = {Value(function(w5146, "", 1, {e_39757}, 2))}; invoke(t78365, NM(16), SITE(49681), t78366, uint32_t(1)); }); }), ({ const Value t78367 = get(e_39757, NM(1714), SITE(49682)); truthy(t78367) ? t78367 : TX(2); })}); set(s2_39756, NM(1994), t78368, SITE(49683)); t78368; });
if (truthy(({ const Value t78374 = get(s2_39756, NM(2027), SITE(49684)); !truthy(t78374) ? t78374 : ({ const bool t78373 = !truthy(({ const Value t78369 = listed({TX(3228), TX(3229)}); ({ const Value t78370[] = {get(e_39757, NM(56), SITE(49685))}; invoke(t78369, NM(277), SITE(49686), t78370, uint32_t(1)); }); })); t78373 ? Value(t78373) : ({ const bool t78372 = equal(get(e_39757, NM(2098), SITE(49687)), TX(3290)); !t78372 ? Value(t78372) : ({ const Value t78371 = get(e_39757, NM(1931), SITE(49688)); truthy(t78371) ? t78371 : get(e_39757, NM(1982), SITE(49689)); }); }); }); }))) {
(void)({ const Value t78375 = null; set(s2_39756, NM(2027), t78375, SITE(49690)); t78375; });
}
(void)({ const Value t78376 = null; set(s2_39756, NM(2035), t78376, SITE(49691)); t78376; });
return undefined;
}
// function 155426
Value w5156(const Call& c) { (void)c;     Value x_39840 = c[0]; 
return get(x_39840, NM(2059), SITE(49936));
}
// upgrade 155568
Value f5174(Value s2_39877) { Globals& G = *now_; 
if (({ Value t78774 = ({ Value t78772; t78772 = ({ const Value t78773 = s2_39877; if (t78773.none()) goto L78771; get(t78773, NM(167), SITE(50075)); }); L78771: t78772; }); equal(t78774, Value(G.VERSION_4597)); })) {
return s2_39877;
}
if (!equal(({ Value t78776; t78776 = ({ const Value t78777 = s2_39877; if (t78777.none()) goto L78775; get(t78777, NM(167), SITE(50076)); }); L78775: t78776; }), Value(1.0))) {
return null;
}
(void)(s2_39877 = ({ const Value t78778[] = {s2_39877}; call(global(NM(1975), SITE(50077)), undefined, t78778, uint32_t(1)); }));
(void)({ const double t78779 = 2.0; set(s2_39877, NM(167), Value(t78779), SITE(50078)); t78779; });
(void)({ Value t78781 = s2_39877; ({ const Value t78780 = Value(array()); set(t78781, NM(412), t78780, SITE(50079)); t78780; }); });
(void)({ const Value t78783 = s2_39877; Value t78782 = get(t78783, NM(1448), SITE(50080)); if (!truthy(t78782)) { t78782 = TX(35); set(t78783, NM(1448), t78782, SITE(50081)); } t78782; });
Value car3_39878 = Value(function(w5175, "car3", 1, {}, 2));
(void)({ const Value t78784 = get(s2_39877, NM(1391), SITE(50082)); ({ const Value t78785[] = {car3_39878}; invoke(t78784, NM(21), SITE(50083), t78785, uint32_t(1)); }); });
(void)({ const Value t78786 = get(s2_39877, NM(1730), SITE(50084)); ({ const Value t78787[] = {Value(function(w5176, "", 1, {car3_39878}, 2))}; invoke(t78786, NM(21), SITE(50085), t78787, uint32_t(1)); }); });
return s2_39877;
}
// function 156357
Value w5228(const Call& c) { (void)c;   const Value i_39975 = c.fn->held_()[0]; const Value A3_39978 = c.fn->held_()[1]; const double S37_39979 = num(c.fn->held_()[2]); const Value coat3_39976 = c.fn->held_()[3];  Value p3_40022 = c[0]; 
return ({ const Value t79299 = p3_40022; ({ const Value t79300[] = {i_39975, Value(((-num(get(({ const Value t79301 = get(A3_39978, NM(583), SITE(50512)); ({ const Value t79302[] = {Value((-1.0))}; invoke(t79301, NM(53), SITE(50513), t79302, uint32_t(1)); }); }), NM(7), SITE(50514)))) * S37_39979)), Value(((-num(get(({ const Value t79303 = get(A3_39978, NM(583), SITE(50515)); ({ const Value t79304[] = {Value((-1.0))}; invoke(t79303, NM(53), SITE(50516), t79304, uint32_t(1)); }); }), NM(126), SITE(50517)))) * S37_39979)), Value(S37_39979), made(SHAPE(832), {coat3_39976, Value((num(lengthOf(get(A3_39978, NM(583), SITE(50518)), SITE(50519))) - 1.0))})}; invoke(t79299, NM(930), SITE(50520), t79300, uint32_t(5)); }); });
}
// function 156676
Value w5264(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40192 = c[0]; 
return ({ const Value t79617 = p2_40192; ({ const Value t79618[] = {Value(0.26), Value(0.06), G.jacket_1540, Value(0.0), Value(0.88)}; invoke(t79617, NM(431), SITE(50695), t79618, uint32_t(5)); }); });
}
// bury 156740
Value f5287(Value m3_40232, double y_40233, Value f3_40234, double rot_40235, double sc_40236, Value p_40218, Value X_40221, Value g_40222, Value k_40220) { if (missing(rot_40235)) rot_40235 = 0.0; if (missing(sc_40236)) sc_40236 = 1.0; 
return ({ const Value t79732 = p_40218; ({ const Value t79733[] = {({ const Value t79734[] = {m3_40232}; call(X_40221, undefined, t79734, uint32_t(1)); }), add(g_40222, Value((y_40233 * num(k_40220)))), Value(function(w5288, "", 1, {f3_40234, Value(rot_40235), Value(sc_40236)}, 2))}; invoke(t79732, NM(53), SITE(50754), t79733, uint32_t(3)); }); });
}
// at 157652
Value w5358(const Call& c) { (void)c;   const Value at14_40491 = c.fn->held_()[0]; const Value a2_40489 = c.fn->held_()[1]; const Value c2_40475 = c.fn->held_()[2]; const double T1_40490 = num(c.fn->held_()[3]); const Value y02_40485 = c.fn->held_()[4]; const double y12_40486 = num(c.fn->held_()[5]); const bool swap3_40481 = truthy(c.fn->held_()[6]); const Value X_40484 = c.fn->held_()[7]; const double end_40487 = num(c.fn->held_()[8]); const double mx_40488 = num(c.fn->held_()[9]); const Value up6_40483 = c.fn->held_()[10]; const Value i1_40479 = c.fn->held_()[11]; const Value i2_40480 = c.fn->held_()[12];  Value t_40507 = c[0]; 
if (less(t_40507, Value(8.7), 0)) {
return f5351(t_40507, T1_40490, y02_40485, y12_40486, swap3_40481, X_40484, end_40487, c2_40475, mx_40488, up6_40483, i1_40479, i2_40480);
}
Value q2_40508 = ({ const Value t80245 = a2_40489; ({ const Value t80246[] = {t_40507}; invoke(t80245, NM(53), SITE(51103), t80246, uint32_t(1)); }); });
for (Walk t80247(get(q2_40508, NM(2190), SITE(51104))); t80247.next();) { Value m3_40509 = t80247.now();
if (equal(get(m3_40509, NM(909), SITE(51105)), TX(2880))) {
(void)({ const Value t80248 = get(c2_40475, NM(909), SITE(51106)); set(m3_40509, NM(909), t80248, SITE(51107)); t80248; });
}
}
return q2_40508;
}
// function 157989
Value w5377(const Call& c) { Globals& G = *now_; (void)c;     Value __40593 = c[0]; Value n3_40594 = c[1]; 
return listed({Value((0.21 + (std::cos((({ Value t80457 = add(n3_40594, Value(0.5)); (num(t80457) * num(G.TAU71_4945)); }) / 8.0)) * 0.225))), Value((0.51 + (std::sin((({ Value t80458 = add(n3_40594, Value(0.5)); (num(t80458) * num(G.TAU71_4945)); }) / 8.0)) * 0.225)))});
}
// put6 158778
Value f5437(Value id_40799, double x_40800, double y_40801, Value on13_40802, Value more7_40803, Value W8_40796) { if (missing(more7_40803)) more7_40803 = Value(object()); 
return ({ const Value t80940 = W8_40796; ({ const Value t80941[] = {({ Obj* t80942 = object(7); t80942->put(NM(49), id_40799); t80942->put(NM(7), Value(x_40800)); t80942->put(NM(8), Value(y_40801)); t80942->put(NM(4), element(get(more7_40803, NM(177), SITE(51464)), 0.0)); t80942->put(NM(182), element(get(more7_40803, NM(177), SITE(51465)), 1.0)); t80942->put(NM(101), on13_40802); copyInto(t80942, more7_40803); Value{t80942}; })}; invoke(t80940, NM(2), SITE(51466), t80941, uint32_t(1)); }); });
}
// function 158922
Value w5458(const Call& c) { (void)c;   const Value dim12_40819 = c.fn->held_()[0]; const Value D9_40817 = c.fn->held_()[1];  Value p2_40881 = c[0]; 
(void)({ const Value t81230 = p2_40881; ({ const Value t81231[] = {Value((-0.3)), Value(2.72), Value(3.4), Value(0.1), TX(4121)}; invoke(t81230, NM(126), SITE(51636), t81231, uint32_t(5)); }); });
for (Walk t81232(listed({Value(0.5), Value(2.2)})); t81232.next();) { Value a2_40882 = t81232.now();
(void)({ const Value t81233 = p2_40881; ({ const Value t81234[] = {a2_40882, Value(2.7), Value(0.07), TX(3981)}; invoke(t81233, NM(112), SITE(51637), t81234, uint32_t(4)); }); });
}
(void)({ const Value t81235 = p2_40881; ({ const Value t81236[] = {Value(0.0), Value(0.0), Value(2.7), Value(2.66), ({ const Value t81237[] = {get(D9_40817, NM(861), SITE(51638))}; call(dim12_40819, undefined, t81237, uint32_t(1)); })}; invoke(t81235, NM(126), SITE(51639), t81236, uint32_t(5)); }); });
{ double a2_40883 = 0.0;
for (; (a2_40883 < 2.7); (void)(a2_40883 = (a2_40883 + 0.27))) {
(void)({ const Value t81239 = p2_40881; ({ const Value t81240[] = {listed({listed({Value(a2_40883), Value(0.0)}), listed({Value(a2_40883), Value(2.66)})}), TX(3768), Value(0.012)}; invoke(t81239, NM(183), SITE(51640), t81240, uint32_t(3)); }); });
} }
for (Walk t81241(listed({listed({Value(0.05), Value(0.1), Value(2.65), Value(1.3)}), listed({Value(0.05), Value(1.38), Value(2.65), Value(2.58)})})); t81241.next();) { const Value t81242 = listOf(t81241.now()); Value a2_40884 = element(t81242, 0.0); Value b_40885 = element(t81242, 1.0); Value c2_40886 = element(t81242, 2.0); Value e_40887 = element(t81242, 3.0);
(void)({ const Value t81243 = p2_40881; ({ const Value t81244[] = {listed({listed({a2_40884, b_40885}), listed({c2_40886, e_40887})}), ({ const Value t81245[] = {get(D9_40817, NM(1056), SITE(51641))}; call(dim12_40819, undefined, t81245, uint32_t(1)); }), Value(0.1)}; invoke(t81243, NM(183), SITE(51642), t81244, uint32_t(3)); }); });
}
for (Walk t81246(listed({Value(0.06), Value(1.33), Value(2.6)})); t81246.next();) { Value y_40888 = t81246.now();
(void)({ const Value t81247 = p2_40881; ({ const Value t81248[] = {listed({listed({Value(0.04), y_40888}), listed({Value(2.66), y_40888})}), ({ const Value t81249[] = {get(D9_40817, NM(1056), SITE(51643))}; call(dim12_40819, undefined, t81249, uint32_t(1)); }), Value(0.1)}; invoke(t81247, NM(183), SITE(51644), t81248, uint32_t(3)); }); });
}
return undefined;
}
// function 159612
Value w5491(const Call& c) { (void)c;     Value p2_41011 = c[0]; 
return ({ const Value t81801 = p2_41011; ({ const Value t81802[] = {TX(4233), Value(0.0), Value(0.0), Value(0.03), TX(4234)}; invoke(t81801, NM(122), SITE(51911), t81802, uint32_t(5)); }); });
}
// function 160035
Value w5545(const Call& c) { (void)c;   const Value p2_41110 = c.fn->held_()[0];  const Value t82116 = listOf(c[0]); Value y_41111 = element(t82116, 0.0); Value q2_41112 = element(t82116, 1.0); 
(void)({ const Value t82117 = p2_41110; ({ const Value t82118[] = {listed({listed({Value(0.0), y_41111}), listed({Value(0.07), y_41111})}), TX(4245), Value(0.006)}; invoke(t82117, NM(183), SITE(52093), t82118, uint32_t(3)); }); });
(void)({ const Value t82119 = p2_41110; ({ const Value t82120[] = {q2_41112, Value(0.09), Value((num(y_41111) - 0.012)), Value(0.034), TX(4245), TX(12)}; invoke(t82119, NM(122), SITE(52094), t82120, uint32_t(6)); }); });
return undefined;
}
// function 160817
Value w5574(const Call& c) { (void)c;   const Value u_41206 = c.fn->held_()[0]; const Value t_41205 = c.fn->held_()[1];  Value p2_41212 = c[0]; 
return f5564(p2_41212, Value(0.42), Value(0.62), u_41206, 0.72, 0.92, t_41205);
}
// function 161210
Value w5692(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41552 = c[0]; 
return ({ const Value t83030[] = {p2_41552, Value(0.44)}; call(G.sack_1579, undefined, t83030, uint32_t(2)); });
}
// function 161271
Value w5711(const Call& c) { (void)c;   const Value P14_41588 = c.fn->held_()[0];  Value p_41613 = c[0]; 
(void)({ const Value t83126 = p_41613; ({ const Value t83127[] = {glue({TX(1643), Value((num(get(P14_41588, NM(12), SITE(52711))) - 0.2)), TX(4432), Value((num(get(P14_41588, NM(128), SITE(52712))) - 2.7)), TX(4433), Value((num(get(P14_41588, NM(128), SITE(52713))) - 1.9)), TX(4434), get(P14_41588, NM(128), SITE(52714)), TX(4435), add(get(P14_41588, NM(300), SITE(52715)), Value(1.0)), TX(4436), Value((num(get(P14_41588, NM(12), SITE(52716))) - 0.2)), TX(3696)}), TX(4437), Value(0.0)}; invoke(t83126, NM(217), SITE(52717), t83127, uint32_t(3)); }); });
return undefined;
}
// at 161286
Value w5718(const Call& c) { Globals& G = *now_; (void)c;   const Value X_41626 = c.fn->held_()[0]; const bool v_41625 = truthy(c.fn->held_()[1]); const Value d_41622 = c.fn->held_()[2]; const Value G16_41624 = c.fn->held_()[3];  Value t_41629 = c[0]; 
Value r_41630 = ({ Value t83151 = listed({listed({Value(0.0), add(X_41626, Value(0.95)), TX(58)}), listed({Value(3.6), add(X_41626, Value(0.95)), TX(3934)}), listed({Value(8.0), add(X_41626, Value(0.95)), TX(61)})}); f5322(t_41629, TX(2776), t83151, made(SHAPE(183), {Value((-1.0))})); }); Value z_41631 = ({ Value t83152 = listed({listed({Value(0.0), add(X_41626, Value(1.6)), TX(61)}), listed({Value((v_41625 ? 8.0 : 5.0)), add(X_41626, Value(1.6)), TX(58)}), listed({Value(9.0), add(X_41626, Value(1.6)), TX(1111)})}); f5322(t_41629, TX(2795), t83152, made(SHAPE(183), {Value((-1.0))})); }); Value y_41632 = made(SHAPE(921), {TX(2880), Value((num(X_41626) - 0.05)), Value(1.0), (less(t_41629, Value(9.0), 0) ? TX(941) : TX(61)), t_41629});
if (equal(get(d_41622, NM(135), SITE(52731)), TX(4380))) {
(void)({ const double t83153 = 1.0; set(r_41630, NM(667), Value(t83153), SITE(52732)); t83153; });
}
if (truthy(({ const Value t83154[] = {t_41629, Value(3.6), Value(8.0)}; call(G.on6_5089, undefined, t83154, uint32_t(3)); }))) {
{
(void)({ const Value t83155 = made(SHAPE(934), {Value(0.9), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.05), listed({Value(0.34), Value((-0.22))}), listed({Value(0.32), Value((-0.28))})}); set(r_41630, NM(633), t83155, SITE(52733)); t83155; });
}
}
return ({ Obj* t83156 = object(3); copyInto(t83156, ({ const Value t83157[] = {d_41622, G16_41624, t_41629}; call(G.dead_5116, undefined, t83157, uint32_t(3)); })); t83156->put(NM(2190), listed({z_41631, r_41630, y_41632})); t83156->put(NM(359), listed({Value(function(w5719, "", 1, {t_41629, X_41626, Value(v_41625)}, 2))})); Value{t83156}; });
}
// scene3 161464
Value f5749(Value x_41765, Value V3_41766, Value X_41767, Value w_41768, Value h4_41769, Value t_41770, Value look8_41771, Value G16_41753, double high4_41761, double wx_41760, Value host4_41763) { Globals& G = *now_; 
return ({ const Value t83410[] = {x_41765, V3_41766, X_41767, w_41768, h4_41769, made(SHAPE(957), {G16_41753, Value(high4_41761), Value(wx_41760), host4_41763, t_41770, look8_41771})}; call(G.room5_6905, undefined, t83410, uint32_t(6)); });
}
Value w5749(const Call& c) { (void)c; const Value G16_41753 = c.fn->held_()[0]; const double high4_41761 = num(c.fn->held_()[1]); const double wx_41760 = num(c.fn->held_()[2]); const Value host4_41763 = c.fn->held_()[3]; return Value(f5749(c[0], c[1], c[2], c[3], c[4], c[5], c[6], G16_41753, high4_41761, wx_41760, host4_41763)); }
// function 161642
Value w5777(const Call& c) { Globals& G = *now_; (void)c;   const double R3_41893 = num(c.fn->held_()[0]);  Value p2_41906 = c[0]; 
return ({ const Value t83722[] = {p2_41906, made(SHAPE(965), {Value(R3_41893), null})}; call(G.hub_1508, undefined, t83722, uint32_t(2)); });
}
// at14 162716
Value f5872(double k_42270, Value v_42271, Value s2_42272) { 
return (truthy(Jmod(k_42270, 2.0)) ? Value((((k_42270 + 1.0) * num(s2_42272)) - num(v_42271))) : add(Value((k_42270 * num(s2_42272))), v_42271));
}
// at 164597
Value w5949(const Call& c) { Globals& G = *now_; (void)c;   const double run9_42600 = num(c.fn->held_()[0]); const Value d_42595 = c.fn->held_()[1];  Value t_42601 = c[0]; 
return made(SHAPE(1025), {Value(1.0), Value(array()), made(SHAPE(1019), {(less(t_42601, Value(run9_42600), 0) ? ({ const Value t84897[] = {Value(({ Value t84898 = get(d_42595, NM(2052), SITE(53883)); (num(t84898) * Jmin(1.0, (num(t_42601) / run9_42600))); }))}; call(G.sec6_5266, undefined, t84897, uint32_t(1)); }) : (truthy(({ const Value t84900[] = {Value(Jmod((num(t_42601) - run9_42600), 0.5)), Value(0.34), Value(0.5)}; call(G.on11_5259, undefined, t84900, uint32_t(3)); })) ? TX(2) : ({ const Value t84899[] = {get(d_42595, NM(2052), SITE(53884))}; call(G.sec6_5266, undefined, t84899, uint32_t(1)); }))), Value((less(t_42601, Value(run9_42600), 1) ? 1.0 : 0.0))})});
}
// function 174650
Value w6066(const Call& c) { Globals& G = *now_; (void)c;     Value b_43046 = c[0]; 
return ({ const bool t86367 = !equal(b_43046, G.body2_5558); !t86367 ? Value(t86367) : ({ const Value t86364 = get(b_43046, NM(18), SITE(55308)); ({ const Value t86365[] = {TX(2415), Value(({ Value t86366 = get(get(b_43046, NM(2362), SITE(55309)), NM(2371), SITE(55310)); equal(t86366, get(G.S36_5584, NM(2371), SITE(55311))); }))}; invoke(t86364, NM(19), SITE(55312), t86365, uint32_t(2)); }); }); });
}
// sitIn 174786
Value f6074() { Globals& G = *now_; 
if (!G.shut2_5599) {
return undefined;
}
(void)({ const Value t86444 = G.tour_5829; invoke(t86444, NM(97), SITE(55389), nullptr, uint32_t(0)); });
(void)(G.shut2_5599 = truthy((G.inD_5833 = Value(false))));
(void)({ const Value t86445 = get(G.body2_5558, NM(18), SITE(55390)); ({ const Value t86446[] = {TX(62)}; invoke(t86445, NM(2375), SITE(55391), t86446, uint32_t(1)); }); });
return undefined;
}
// padSet 175103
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
// function 175135
Value w6080(const Call& c) { (void)c;   const Value base10_43077 = c.fn->held_()[0];  const Value t86558 = listOf(c[0]); Value a2_43079 = element(t86558, 0.0); Value q2_43080 = element(t86558, 1.0); 
return ({ const Value t86559 = q2_43080; !truthy(t86559) ? t86559 : Value(!equal(q2_43080, element(base10_43077, a2_43079))); });
}
// people8 175473
Value f6087(Value t_43135, double dt_43136) { Globals& G = *now_; 
Value sc_43137 = (equal(get(G.S36_5584, NM(1019), SITE(56051)), TX(38)) ? get(G.strip4_5576, NM(1989), SITE(56050)) : null); Value out10_43138 = ({ const Value t86984 = ({ Value t86982; t86982 = ({ const Value t86983 = sc_43137; if (t86983.none()) goto L86981; get(t86983, NM(2402), SITE(56052)); }); L86981: t86982; }); truthy(t86984) ? t86984 : Value(0.0); }); Value jet_43139 = ({ const Value t86988 = ({ Value t86986; t86986 = ({ const Value t86987 = sc_43137; if (t86987.none()) goto L86985; get(t86987, NM(2241), SITE(56053)); }); L86985: t86986; }); truthy(t86988) ? t86988 : Value(0.0); });
if (!equal(jet_43139, G.wasJet_5879)) {
(void)({ const Value t86989 = G.host3_5565; ({ const Value t86990[] = {TX(2732), made(SHAPE(1052), {Value(77.0), (G.wasJet_5879 = jet_43139)})}; invoke(t86989, NM(2318), SITE(56054), t86990, uint32_t(2)); }); });
}
if ((!equal(out10_43138, G.wasOut_5878) && (((std::fabs((num(out10_43138) - num(G.wasOut_5878))) > 0.02) || equal(out10_43138, Value(1.0))) || equal(out10_43138, Value(0.0))))) {
{
(void)({ const Value t86991 = G.host3_5565; ({ const Value t86992[] = {TX(2732), made(SHAPE(1052), {Value(74.0), out10_43138})}; invoke(t86991, NM(2318), SITE(56055), t86992, uint32_t(2)); }); });
if (equal(out10_43138, Value(1.0))) {
(void)({ const Value t86993 = G.stand7_5567; ({ const Value t86994[] = {TX(5011)}; invoke(t86993, NM(101), SITE(56056), t86994, uint32_t(1)); }); });
}
(void)(G.wasOut_5878 = out10_43138);
}
}
Value m3_43140 = (equal(get(G.S36_5584, NM(1019), SITE(56059)), TX(38)) ? get(get(G.strip4_5576, NM(1989), SITE(56057)), NM(1659), SITE(56058)) : null);
if (!equal(m3_43140, G.man3_5876)) {
{
(void)(G.man3_5876 = m3_43140);
(void)(G.gone_5877 = false);
if (truthy(m3_43140)) {
(void)({ const Value t86995 = G.stand7_5567; ({ const Value t86996[] = {TX(2743)}; invoke(t86995, NM(101), SITE(56060), t86996, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t87004 = ({ const Value t87000 = ({ const Value t86998 = ({ const Value t86997 = G.man3_5876; !truthy(t86997) ? t86997 : Value(!G.gone_5877); }); !truthy(t86998) ? t86998 : get(G.man3_5876, NM(554), SITE(56061)); }); !truthy(t87000) ? t87000 : Value(({ Value t86999 = get(G.man3_5876, NM(135), SITE(56062)); less(t86999, Value((num(lengthOf(get(G.man3_5876, NM(554), SITE(56063)), SITE(56064))) - 2.0)), 3); })); }); !truthy(t87004) ? t87004 : Value(equal(({ Value t87002; t87002 = ({ const Value t87003 = get(G.man3_5876, NM(221), SITE(56065)); if (t87003.none()) goto L87001; get(t87003, NM(918), SITE(56066)); }); L87001: t87002; }), TX(62))); }))) {
{
(void)(G.gone_5877 = true);
(void)({ const Value t87005 = G.stand7_5567; ({ const Value t87006[] = {TX(62)}; invoke(t87005, NM(101), SITE(56067), t87006, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t87008 = ({ const bool t87007 = equal(get(G.S36_5584, NM(1019), SITE(56068)), TX(2787)); !t87007 ? Value(t87007) : get(G.S36_5584, NM(2337), SITE(56069)); }); !truthy(t87008) ? t87008 : Value(!truthy(call(G.away2_5828, undefined, nullptr, uint32_t(0)))); }))) {
{
if (!truthy(get(G.tour_5829, NM(119), SITE(56070)))) {
(void)({ const Value t87009 = G.tour_5829; invoke(t87009, NM(371), SITE(56071), nullptr, uint32_t(0)); });
}
Value w_43141 = get(G.tour_5829, NM(119), SITE(56072)); double o_43142 = ({ Value t87011 = G.station4_5568; ({ const double t87010 = (double(i32(num(get(G.station4_5568, NM(115), SITE(56073)))) | i32(0.0)) + 1.0); set(t87011, NM(115), Value(t87010), SITE(56074)); t87010; }); });
if (((Jmod(o_43142, 15.0) == 1.0) || !truthy(get(G.station4_5568, NM(490), SITE(56075))))) {
(void)({ Value t87015 = G.station4_5568; ({ const Value t87014 = ({ const Value t87012 = w_43141; ({ const Value t87013[] = {get(G.tour_5829, NM(1755), SITE(56076)), get(G.tour_5829, NM(102), SITE(56077))}; invoke(t87012, NM(53), SITE(56078), t87013, uint32_t(2)); }); }); set(t87015, NM(490), t87014, SITE(56079)); t87014; }); });
}
Value a2_43143 = get(G.station4_5568, NM(490), SITE(56080));
{
double f3_43144 = (truthy(({ Value t87017; t87017 = ({ const Value t87018 = get(G.tour_5829, NM(1475), SITE(56082)); if (t87018.none()) goto L87016; get(t87018, NM(2404), SITE(56083)); }); L87016: t87017; })) ? (truthy(get(G.tour_5829, NM(2403), SITE(56081))) ? (-1.0) : 1.0) : 0.0);
if ((!equal(Value(f3_43144), get(G.station4_5568, NM(359), SITE(56084))) || (Jmod(o_43142, 90.0) == 2.0))) {
{
(void)({ const double t87019 = f3_43144; set(G.station4_5568, NM(359), Value(t87019), SITE(56085)); t87019; });
(void)({ const Value t87020 = G.host3_5565; ({ const Value t87021[] = {TX(2732), made(SHAPE(1052), {Value(83.0), Value(f3_43144)})}; invoke(t87020, NM(2318), SITE(56086), t87021, uint32_t(2)); }); });
}
}
}
(void)({ Value t87026 = G.station4_5568; ({ const bool t87025 = equal(({ Value t87023; t87023 = ({ const Value t87024 = get(get(G.tour_5829, NM(441), SITE(56087)), NM(522), SITE(56088)); if (t87024.none()) goto L87022; get(t87024, NM(56), SITE(56089)); }); L87022: t87023; }), TX(41)); set(t87026, NM(2405), Value(t87025), SITE(56090)); t87025; }); });
(void)({ const Value t87027 = G.station4_5568; ({ const Value t87028[] = {({ Obj* t87029 = object(18); copyInto(t87029, get(G.tour_5829, NM(441), SITE(56091))); t87029->put(NM(197), (equal(({ Value t87036; t87036 = ({ const Value t87037 = get(get(G.tour_5829, NM(441), SITE(56098)), NM(522), SITE(56099)); if (t87037.none()) goto L87035; get(t87037, NM(56), SITE(56100)); }); L87035: t87036; }), TX(41)) ? Value(({ Value t87034 = ({ const Value t87030 = get(get(G.tour_5829, NM(441), SITE(56092)), NM(197), SITE(56093)); truthy(t87030) ? t87030 : Value(0.0); }); (num(t87034) * (truthy(({ Value t87032; t87032 = ({ const Value t87033 = get(G.tour_5829, NM(924), SITE(56094)); if (t87033.none()) goto L87031; get(t87033, NM(960), SITE(56095)); }); L87031: t87032; })) ? 0.5 : 0.36)); })) : get(get(G.tour_5829, NM(441), SITE(56096)), NM(197), SITE(56097)))); t87029->put(NM(78), ({ Value t87039; t87039 = ({ const Value t87040 = get(w_43141, NM(78), SITE(56101)); if (t87040.none()) goto L87038; get(t87040, NM(49), SITE(56102)); }); L87038: t87039; })); t87029->put(NM(1830), get(t_43135, NM(1830), SITE(56103))); t87029->put(NM(103), (truthy(get(a2_43143, NM(243), SITE(56105))) ? Value(0.0) : get(a2_43143, NM(103), SITE(56104)))); t87029->put(NM(104), get(a2_43143, NM(104), SITE(56106))); t87029->put(NM(453), Value(!!truthy(get(a2_43143, NM(453), SITE(56107))))); t87029->put(NM(203), Value((truthy(get(G.tour_5829, NM(203), SITE(56108))) ? 1.0 : 0.0))); t87029->put(NM(459), ({ const Value t87041 = regex(TX(5012), ""); ({ const Value t87042[] = {get(a2_43143, NM(376), SITE(56109))}; invoke(t87041, NM(210), SITE(56110), t87042, uint32_t(1)); }); })); t87029->put(NM(1399), get(G.tour_5829, NM(1399), SITE(56111))); t87029->put(NM(119), w_43141); t87029->put(NM(1755), get(G.tour_5829, NM(1755), SITE(56112))); t87029->put(NM(102), get(G.tour_5829, NM(102), SITE(56113))); t87029->put(NM(263), get(w_43141, NM(351), SITE(56114))); t87029->put(NM(490), a2_43143); t87029->put(NM(123), get(G.tour_5829, NM(123), SITE(56115))); t87029->put(NM(787), get(G.tour_5829, NM(2406), SITE(56116))); t87029->put(NM(2407), get(G.tour_5829, NM(197), SITE(56117))); Value{t87029}; })}; invoke(t87027, NM(1989), SITE(56118), t87028, uint32_t(1)); }); });
(void)(G.nearN_5698 = Jmod((G.nearN_5698 + 1.0), 6.0));
if (!truthy(G.nearN_5698)) {
for (Walk t87043(({ const Value t87044 = get(G.tour_5829, NM(197), SITE(56119)); truthy(t87044) ? t87044 : Value(array()); })); t87043.next();) { Value n3_43145 = t87043.now();
(void)({ const Value t87045 = G.host3_5565; ({ const Value t87046[] = {TX(678), n3_43145}; invoke(t87045, NM(2318), SITE(56120), t87046, uint32_t(2)); }); });
}
}
for (Walk t87047(({ const Value t87052 = ({ Value t87049; t87049 = ({ const Value t87050 = get(G.tour_5829, NM(1336), SITE(56121)); if (t87050.none()) goto L87048; ({ const Value t87051[] = {Value(0.0)}; invoke(t87050, NM(318), SITE(56122), t87051, uint32_t(1)); }); }); L87048: t87049; }); truthy(t87052) ? t87052 : Value(array()); })); t87047.next();) { Value n3_43146 = t87047.now();
{
if ((!G.airless_5597 && ((equal(get(n3_43146, NM(85), SITE(56123)), TX(306)) || equal(get(n3_43146, NM(85), SITE(56124)), TX(175))) || equal(get(n3_43146, NM(85), SITE(56125)), TX(1760))))) {
(void)({ const Value t87053 = G.host3_5565; ({ const Value t87054[] = {get(n3_43146, NM(85), SITE(56126)), n3_43146}; invoke(t87053, NM(2318), SITE(56127), t87054, uint32_t(2)); }); });
}
if ((!equal(get(n3_43146, NM(85), SITE(56128)), TX(306)) && !equal(get(n3_43146, NM(85), SITE(56129)), TX(175)))) {
(void)({ const Value t87055 = G.station4_5568; ({ const Value t87056[] = {n3_43146}; invoke(t87055, NM(1301), SITE(56130), t87056, uint32_t(1)); }); });
}
}
}
if (truthy(get(G.tour_5829, NM(873), SITE(56131)))) {
(void)({ const Value t87057 = G.station4_5568; ({ const Value t87058[] = {get(G.tour_5829, NM(873), SITE(56132)), get(G.tour_5829, NM(91), SITE(56133))}; invoke(t87057, NM(873), SITE(56134), t87058, uint32_t(2)); }); });
}
}
} else {
{
if (truthy(get(G.station4_5568, NM(359), SITE(56135)))) {
{
(void)({ const double t87059 = 0.0; set(G.station4_5568, NM(359), Value(t87059), SITE(56136)); t87059; });
(void)({ const Value t87060 = G.host3_5565; ({ const Value t87061[] = {TX(2732), made(SHAPE(1052), {Value(83.0), Value(0.0)})}; invoke(t87060, NM(2318), SITE(56137), t87061, uint32_t(2)); }); });
}
}
(void)({ const Value t87062 = G.station4_5568; ({ const Value t87063[] = {made(SHAPE(787), {Value(true)})}; invoke(t87062, NM(1989), SITE(56138), t87063, uint32_t(1)); }); });
}
}
{
bool road6_43147 = equal(get(G.S36_5584, NM(1019), SITE(56139)), TX(2787)); double off3_43148 = (road6_43147 ? (Jround((20.0 * Jmax(0.0, Jmin(1.0, ({ Value t87068 = ({ const Value t87067 = ({ Value t87065; t87065 = ({ const Value t87066 = get(G.tour_5829, NM(883), SITE(56140)); if (t87066.none()) goto L87064; get(t87066, NM(854), SITE(56141)); }); L87064: t87065; }); truthy(t87067) ? t87067 : Value(0.0); }); (num(t87068) / num(get(G.STOP_674, NM(854), SITE(56142)))); }))))) / 20.0) : 0.0); bool foot8_43149 = ((road6_43147 && !!truthy(get(G.tour_5829, NM(924), SITE(56143)))) || ((equal(get(G.S36_5584, NM(1019), SITE(56144)), TX(38)) && !!truthy(({ Value t87070; t87070 = ({ const Value t87071 = get(G.strip4_5576, NM(1989), SITE(56145)); if (t87071.none()) goto L87069; get(t87071, NM(1659), SITE(56146)); }); L87069: t87070; }))) && !truthy(get(get(G.strip4_5576, NM(1989), SITE(56147)), NM(872), SITE(56148)))));
if ((!(off3_43148 == G.aside5_5595) || !(foot8_43149 == G.afoot_5596))) {
{
(void)(G.aside5_5595 = off3_43148);
(void)(G.afoot_5596 = foot8_43149);
(void)f6025();
}
}
}
{
Value a2_43150 = (equal(get(G.S36_5584, NM(1019), SITE(56150)), TX(2787)) ? ({ const Value t87072 = get(G.station4_5568, NM(344), SITE(56149)); !t87072.none() ? t87072 : Value(1.0); }) : Value(1.0)); bool q2_43151 = ({ bool t87073 = G.airless_5597; !(t87073 == (equal(get(G.S36_5584, NM(1019), SITE(56151)), TX(2787)) && !!truthy(get(G.station4_5568, NM(917), SITE(56152))))); });
if ((q2_43151 || (!equal(a2_43150, G.thin_5598) && ((std::fabs((num(a2_43150) - num(G.thin_5598))) > 0.07) || equal(a2_43150, Value(1.0)))))) {
{
if (q2_43151) {
(void)(G.airless_5597 = !G.airless_5597);
}
(void)(G.thin_5598 = ({ const Value t87074 = a2_43150; truthy(t87074) ? t87074 : Value(1.0); }));
(void)f6025();
}
}
}
if (((equal(get(G.S36_5584, NM(1019), SITE(56153)), TX(38)) && equal(get(t_43135, NM(1756), SITE(56154)), Value(2.0))) && less(({ const Value t87079 = ({ Value t87076; t87076 = ({ const Value t87078 = ({ const Value t87077 = get(G.strip4_5576, NM(1989), SITE(56155)); if (t87077.none()) goto L87075; get(t87077, NM(2408), SITE(56156)); }); if (t87078.none()) goto L87075; get(t87078, NM(1087), SITE(56157)); }); L87075: t87076; }); truthy(t87079) ? t87079 : Value(0.0); }), Value(0.06), 1))) {
(void)({ const Value t87080 = G.stand7_5567; ({ const Value t87081[] = {TX(5013)}; invoke(t87080, NM(101), SITE(56158), t87081, uint32_t(1)); }); });
}
if (truthy(({ const Value t87082 = call(G.racing_5608, undefined, nullptr, uint32_t(0)); !truthy(t87082) ? t87082 : get(G.venue_5830, NM(120), SITE(56159)); }))) {
(void)({ const Value t87083 = G.pa_5566; ({ const Value t87084[] = {get(G.venue_5830, NM(49), SITE(56160))}; invoke(t87083, NM(53), SITE(56161), t87084, uint32_t(1)); }); });
}
(void)({ const Value t87085 = G.pa_5566; ({ const Value t87086[] = {({ const Value t87087 = call(G.racing_5608, undefined, nullptr, uint32_t(0)); !truthy(t87087) ? t87087 : Value(!truthy(call(G.away2_5828, undefined, nullptr, uint32_t(0)))); }), G.welcome_5610}; invoke(t87085, NM(2409), SITE(56162), t87086, uint32_t(2)); }); });
if (truthy(({ const Value t87091 = ({ const Value t87090 = ({ const Value t87089 = ({ const Value t87088 = get(G.pa_5566, NM(551), SITE(56163)); !truthy(t87088) ? t87088 : get(G.pa_5566, NM(1879), SITE(56164)); }); !truthy(t87089) ? t87089 : call(G.racing_5608, undefined, nullptr, uint32_t(0)); }); !truthy(t87090) ? t87090 : Value(!truthy(call(G.away2_5828, undefined, nullptr, uint32_t(0)))); }); !truthy(t87091) ? t87091 : Value(less(get(G.S36_5584, NM(1450), SITE(56165)), Value(0.0), 1)); }))) {
{
(void)({ const bool t87092 = false; set(G.pa_5566, NM(551), Value(t87092), SITE(56166)); t87092; });
(void)call(G.welcome_5610, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t87093 = G.stand7_5567; ({ const Value t87094[] = {made(SHAPE(1069), {(truthy(({ const Value t87096 = ({ const Value t87095 = call(G.away2_5828, undefined, nullptr, uint32_t(0)); truthy(t87095) ? t87095 : Value(!truthy(get(G.S36_5584, NM(2337), SITE(56167)))); }); truthy(t87096) ? t87096 : Value(!truthy(call(G.racing_5608, undefined, nullptr, uint32_t(0)))); })) ? TX(2448) : TX(38))})}; invoke(t87093, NM(1989), SITE(56168), t87094, uint32_t(1)); }); });
(void)({ const Value t87097 = G.stand7_5567; ({ const Value t87098[] = {t_43135, Value(dt_43136), (truthy(({ const Value t87100 = get(G.S36_5584, NM(2342), SITE(56171)); !truthy(t87100) ? t87100 : Value(equal(get(t_43135, NM(1756), SITE(56172)), Value(2.0))); })) ? Value(({ Value t87099 = get(t_43135, NM(1755), SITE(56169)); (num(t87099) - num(get(f6035(t_43135), NM(1755), SITE(56170)))); })) : null)}; invoke(t87097, NM(2410), SITE(56173), t87098, uint32_t(3)); }); });
return undefined;
}
// function 543
Value w6176(const Call& c) { (void)c;   const Value twice_43353 = c.fn->held_()[0];  Value i_43355 = c[0]; 
return Value(!truthy(({ const Value t87905 = twice_43353; ({ const Value t87906[] = {i_43355}; invoke(t87905, NM(277), SITE(57010), t87906, uint32_t(1)); }); })));
}
// draw 551
Value w6178(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_43358 = c[0]; Value dt_43359 = c[1]; 
Value x_43360 = ({ const Value t87909 = get(self, NM(77), SITE(57011)); invoke(t87909, NM(1188), SITE(57012), nullptr, uint32_t(0)); });
if ((!truthy(x_43360) || !truthy(get(self, NM(236), SITE(57013))))) {
return undefined;
}
if (truthy(({ const Value t87910 = get(get(self, NM(77), SITE(57014)), NM(2361), SITE(57015)); truthy(t87910) ? t87910 : Value(!truthy(get(self, NM(221), SITE(57016)))); }))) {
(void)({ const Value t87912 = ({ const Value t87911 = self; invoke(t87911, NM(445), SITE(57017), nullptr, uint32_t(0)); }); set(self, NM(221), t87912, SITE(57018)); t87912; });
}
const Value t87913 = get(self, NM(221), SITE(57019)); needObject(t87913); Value cw_43361 = get(t87913, NM(619), SITE(57020)); Value row7_43362 = get(t87913, NM(1380), SITE(57021)); Value out10_43363 = get(t87913, NM(924), SITE(57022)); double pad3_43364 = 8.0; bool tight2_43365 = less(row7_43362, Value(27.0), 0); Value big3_43366 = (tight2_43365 ? ({ const Value t87914[] = {Value((num(row7_43362) * 0.72)), Value(11.0), Value(17.0)}; call(G.clamp_34, undefined, t87914, uint32_t(3)); }) : Value(17.0)); Value small11_43367 = (tight2_43365 ? ({ const Value t87915[] = {Value((num(row7_43362) * 0.62)), Value(10.0), Value(12.5)}; call(G.clamp_34, undefined, t87915, uint32_t(3)); }) : Value(12.5)); double foot8_43368 = (tight2_43365 ? 4.0 : 6.0); double base10_43369 = (foot8_43368 + (tight2_43365 ? 3.5 : 5.0));
(void)({ const Value t87916 = get(self, NM(77), SITE(57023)); ({ const Value t87917[] = {Value(function(w6179, "", 1, {out10_43363, cw_43361, Value(pad3_43364), row7_43362, Value(base10_43369), small11_43367, Value(foot8_43368)}, 2))}; invoke(t87916, NM(2469), SITE(57024), t87917, uint32_t(1)); }); });
for (Walk t87918(out10_43363); t87918.next();) { Value i_43376 = t87918.now();
if (truthy(get(i_43376, NM(128), SITE(57025)))) {
{
const Value t87919 = listOf(get(i_43376, NM(128), SITE(57026))); Value k_43377 = element(t87919, 0.0); Value unit3_43378 = element(t87919, 2.0); Value dec_43379 = element(t87919, 3.0); Value top2_43380 = element(t87919, 4.0); Value warn_43381 = element(t87919, 5.0); Value alarm_43382 = element(t87919, 6.0); Value t87920 = element(t87919, 7.0); if (t87920.undef()) t87920 = Value(0.0); Value low9_43383 = t87920; Value t87921 = element(t87919, 8.0); if (t87921.undef()) t87921 = Value(1.0); Value mul_43384 = t87921; Value t87922 = element(t87919, 9.0); if (t87922.undef()) t87922 = Value(0.0); Value plus2_43385 = t87922; Value v_43386 = add(Value((num(({ const Value t87923 = element(t_43358, k_43377); !t87923.none() ? t87923 : Value(0.0); })) * num(mul_43384))), plus2_43385); double px3_43387 = ((num(get(i_43376, NM(173), SITE(57027))) * num(cw_43361)) + pad3_43364); double W8_43388 = (num(cw_43361) - (pad3_43364 * 2.0)); double y_43389 = (num(add(get(i_43376, NM(8), SITE(57028)), row7_43362)) - foot8_43368); double p_43391 = f6180(v_43386, low9_43383, top2_43380, W8_43388); double z_43392 = f6180((less(Value(0.0), low9_43383, 1) ? Value(0.0) : low9_43383), low9_43383, top2_43380, W8_43388);
Value c2_43393 = ({ const Value t87924[] = {k_43377, v_43386, warn_43381, alarm_43382}; call(G.worry_81, undefined, t87924, uint32_t(4)); });
Value pk_43394 = ({ const Value t87925 = element(get(self, NM(2468), SITE(57029)), k_43377); !t87925.none() ? t87925 : Value(p_43391); });
(void)(pk_43394 = (less(Value(p_43391), pk_43394, 1) ? Value(p_43391) : ({ Value t87927 = pk_43394; add(t87927, Value(({ double t87926 = (p_43391 - num(pk_43394)); (t87926 * Jmin(1.0, (num(dt_43359) * 0.7))); }))); })));
(void)({ Value t87929 = get(self, NM(2468), SITE(57030)); ({ const Value t87928 = pk_43394; put(t87929, k_43377, t87928); t87928; }); });
(void)({ const Value t87930 = c2_43393; set(x_43360, NM(25), t87930, SITE(57031)); t87930; });
(void)({ const Value t87931 = x_43360; ({ const Value t87932[] = {Value((px3_43387 + Jmin(p_43391, z_43392))), Value(y_43389), Value(std::fabs((p_43391 - z_43392))), Value(2.0)}; invoke(t87931, NM(44), SITE(57032), t87932, uint32_t(4)); }); });
(void)({ const Value t87933 = get(G.C_30, NM(250), SITE(57033)); set(x_43360, NM(25), t87933, SITE(57034)); t87933; });
(void)({ const Value t87934 = x_43360; ({ const Value t87935[] = {Value((num(add(Value(px3_43387), pk_43394)) - 0.5)), Value((y_43389 - (tight2_43365 ? 1.0 : 2.0))), Value(1.0), Value((tight2_43365 ? 4.0 : 5.0))}; invoke(t87934, NM(44), SITE(57035), t87935, uint32_t(4)); }); });
(void)({ const Value t87936 = get(G.C_30, NM(37), SITE(57036)); set(x_43360, NM(25), t87936, SITE(57037)); t87936; });
(void)({ const Value t87937 = x_43360; ({ const Value t87938[] = {Value(((px3_43387 + p_43391) - 1.0)), Value((y_43389 - (tight2_43365 ? 2.0 : 3.0))), Value(2.0), Value((tight2_43365 ? 5.0 : 7.0))}; invoke(t87937, NM(44), SITE(57038), t87938, uint32_t(4)); }); });
(void)({ const Value t87940 = ({ const Value t87939[] = {Value(Jmin(11.0, num(small11_43367)))}; call(G.F_31, undefined, t87939, uint32_t(1)); }); set(x_43360, NM(24), t87940, SITE(57039)); t87940; });
Value uw_43395 = get(({ const Value t87941 = x_43360; ({ const Value t87942[] = {unit3_43378}; invoke(t87941, NM(26), SITE(57040), t87942, uint32_t(1)); }); }), NM(27), SITE(57041));
(void)({ Value t87947 = ({ const Value t87943[] = {({ const Value t87944 = get(self, NM(760), SITE(57042)); ({ const Value t87945[] = {k_43377, v_43386, Value((num(top2_43380) - num(low9_43383))), dec_43379}; invoke(t87944, NM(53), SITE(57043), t87945, uint32_t(4)); }); }), dec_43379}; call(G.fix_32, undefined, t87943, uint32_t(2)); }); double t87948 = (((px3_43387 + W8_43388) - num(uw_43395)) - 4.0); Value t87949 = ({ const Value t87946[] = {big3_43366, Value(600.0)}; call(G.F_31, undefined, t87946, uint32_t(2)); }); f4(x_43360, t87947, Value(t87948), Value((y_43389 - (tight2_43365 ? 3.5 : 5.0))), t87949, (equal(c2_43393, get(G.C_30, NM(857), SITE(57045))) ? get(G.C_30, NM(37), SITE(57044)) : c2_43393), undefined); });
}
}
}
return undefined;
}
// still 679
Value w6194(const Call& c) { Globals& G = *now_; (void)c;     Value c2_43410 = c[0]; 
return Value((equal(c2_43410, get(G.C_30, NM(857), SITE(57136))) ? (1.0 - ({ Value t88020 = get(G.EYE_75, NM(101), SITE(57134)); (num(t88020) * (truthy(get(G.low_60, NM(2365), SITE(57135))) ? 1.0 : 0.72)); })) : 1.0));
}
// draw 706
Value w6204(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_43429 = c[0]; 
Value x_43430 = ({ const Value t88066 = get(self, NM(77), SITE(57175)); invoke(t88066, NM(1188), SITE(57176), nullptr, uint32_t(0)); });
if (truthy(({ const bool t88070 = (!truthy(x_43430) || !truthy(get(self, NM(128), SITE(57177)))); t88070 ? Value(t88070) : ({ const Value t88069 = ({ const Value t88067 = get(G.HUD_63, NM(218), SITE(57178)); !truthy(t88067) ? t88067 : Value(!truthy(get(self, NM(568), SITE(57179)))); }); !truthy(t88069) ? t88069 : Value(!truthy(({ const Value t88068 = get(G.EYE_75, NM(1784), SITE(57180)); !truthy(t88068) ? t88068 : get(G.low_60, NM(2365), SITE(57181)); }))); }); }))) {
return undefined;
}
if (truthy(({ const Value t88071 = get(self, NM(568), SITE(57182)); truthy(t88071) ? t88071 : get(G.low_60, NM(2365), SITE(57183)); }))) {
return ({ const Value t88072 = self; ({ const Value t88073[] = {x_43430, t_43429}; invoke(t88072, NM(246), SITE(57184), t88073, uint32_t(2)); }); });
}
const Value t88074 = get(self, NM(77), SITE(57185)); needObject(t88074); Value w_43431 = get(t88074, NM(4), SITE(57186)); Value h4_43432 = get(t88074, NM(182), SITE(57187)); double L3_43433 = std::ceil((num(lengthOf(get(self, NM(128), SITE(57188)), SITE(57189))) / 2.0)); Value row7_43434 = ({ const Value t88075 = get(self, NM(1380), SITE(57190)); !truthy(t88075) ? t88075 : lengthOf(get(self, NM(128), SITE(57191)), SITE(57192)); }); Value cw_43435 = (truthy(row7_43434) ? Value(((num(w_43431) - (14.0 * (num(row7_43434) - 1.0))) / num(row7_43434))) : ({ const Value t88076[] = {w_43431}; call(G.flank_71, undefined, t88076, uint32_t(1)); })); double ch2_43436 = (truthy(row7_43434) ? 62.0 : Jmin(66.0, (num(h4_43432) / 4.0))); double y02_43437 = ((num(h4_43432) - (ch2_43436 * 4.0)) / 2.0); double fs_43439 = Jmin(Jmin(25.0, (ch2_43436 * 0.42)), Jmax(13.0, ((ch2_43436 - 31.0) / 0.82)));
if (truthy(({ const Value t88077 = get(get(self, NM(77), SITE(57193)), NM(2361), SITE(57194)); truthy(t88077) ? t88077 : Value(!truthy(get(self, NM(2472), SITE(57195)))); }))) {
{
(void)({ const Value t88079 = ({ const Value t88078[] = {Value(100.0), Value(600.0)}; call(G.F_31, undefined, t88078, uint32_t(2)); }); set(x_43430, NM(24), t88079, SITE(57196)); t88079; });
double n3_43441 = (num(get(({ const Value t88080 = x_43430; ({ const Value t88081[] = {TX(10)}; invoke(t88080, NM(26), SITE(57197), t88081, uint32_t(1)); }); }), NM(27), SITE(57198))) / 100.0); double dot3_43442 = (num(get(({ const Value t88082 = x_43430; ({ const Value t88083[] = {TX(2801)}; invoke(t88082, NM(26), SITE(57199), t88083, uint32_t(1)); }); }), NM(27), SITE(57200))) / 100.0); double minus_43443 = (num(get(({ const Value t88084 = x_43430; ({ const Value t88085[] = {TX(4796)}; invoke(t88084, NM(26), SITE(57201), t88085, uint32_t(1)); }); }), NM(27), SITE(57202))) / 100.0);
(void)({ const Value t88087 = ({ const Value t88086[] = {Value(12.0)}; call(G.F_31, undefined, t88086, uint32_t(1)); }); set(x_43430, NM(24), t88087, SITE(57203)); t88087; });
(void)({ const Value t88090 = ({ const Value t88088 = get(self, NM(128), SITE(57204)); ({ const Value t88089[] = {Value(function(w6206, "", 1, {Value(dot3_43442), Value(minus_43443), Value(n3_43441), Value(fs_43439), cw_43435, x_43430}, 2))}; invoke(t88088, NM(16), SITE(57205), t88089, uint32_t(1)); }); }); set(self, NM(2472), t88090, SITE(57206)); t88090; });
}
}
(void)({ const Value t88091 = get(self, NM(77), SITE(57207)); ({ const Value t88092[] = {Value(function(w6209, "", 1, {Value(ch2_43436), Value(fs_43439), cw_43435, row7_43434, h4_43432, Value(L3_43433), w_43431, Value(y02_43437), self}, 2))}; invoke(t88091, NM(2469), SITE(57208), t88092, uint32_t(1)); }); });
if (truthy(get(G.EYE_75, NM(101), SITE(57209)))) {
{
(void)({ const Value t88093 = TX(1869); set(x_43430, NM(220), t88093, SITE(57210)); t88093; });
(void)({ const Value t88094 = glue({TX(5099), Value((1.0 - (0.72 * num(get(G.EYE_75, NM(101), SITE(57211)))))), TX(21)}); set(x_43430, NM(25), t88094, SITE(57212)); t88094; });
(void)({ const Value t88095 = x_43430; ({ const Value t88096[] = {Value(0.0), Value(0.0), w_43431, h4_43432}; invoke(t88095, NM(44), SITE(57213), t88096, uint32_t(4)); }); });
(void)({ const Value t88097 = TX(97); set(x_43430, NM(220), t88097, SITE(57214)); t88097; });
}
}
(void)({ const Value t88098 = get(self, NM(128), SITE(57215)); ({ const Value t88099[] = {Value(function(w6211, "", 2, {Value(ch2_43436), t_43429, cw_43435, x_43430, row7_43434, h4_43432, Value(L3_43433), w_43431, Value(y02_43437), self}, 2))}; invoke(t88098, NM(21), SITE(57216), t88099, uint32_t(1)); }); });
(void)({ const double t88100 = 1.0; set(x_43430, NM(45), Value(t88100), SITE(57217)); t88100; });
return undefined;
}
// draw 869
Value w6223(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_43551 = c[0]; 
Value x_43552 = ({ const Value t88321 = get(self, NM(77), SITE(57414)); invoke(t88321, NM(1188), SITE(57415), nullptr, uint32_t(0)); });
if ((!truthy(x_43552) || !truthy(get(self, NM(401), SITE(57416))))) {
return undefined;
}
const Value t88322 = get(self, NM(77), SITE(57417)); needObject(t88322); Value w_43553 = get(t88322, NM(4), SITE(57418)); Value h4_43554 = get(t88322, NM(182), SITE(57419)); double lh_43555 = (num(h4_43554) / num(lengthOf(get(self, NM(401), SITE(57420)), SITE(57421)))); double L3_43556 = 0.0; double R3_43557 = ((lh_43555 < 40.0) ? 84.0 : 62.0); double W8_43558 = (num(w_43553) - R3_43557);
(void)({ const Value t88323 = get(self, NM(77), SITE(57422)); ({ const Value t88324[] = {Value(function(w6224, "", 1, {Value(L3_43556), Value(lh_43555), w_43553, Value(R3_43557), Value(W8_43558), h4_43554, self}, 2))}; invoke(t88323, NM(2469), SITE(57423), t88324, uint32_t(1)); }); });
double cnt_43559 = ({ Value t88325 = get(self, NM(110), SITE(57424)); Jmin(num(t88325), num(get(self, NM(115), SITE(57425)))); }); double dx_43560 = (W8_43558 / (num(get(self, NM(115), SITE(57426))) - 1.0));
(void)({ const Value t88326 = get(self, NM(401), SITE(57427)); ({ const Value t88327[] = {Value(function(w6226, "", 2, {Value(lh_43555), x_43552, Value(cnt_43559), Value(W8_43558), Value(dx_43560), t_43551, w_43553, self}, 2))}; invoke(t88326, NM(21), SITE(57428), t88327, uint32_t(1)); }); });
return undefined;
}
// spot6 1128
Value f6265(Value i_43781, Value clk2_43698, Value mix40_43699, Value a0_43754, Value a1_43755, double n3_43769, Value x_43750, Value r_43752, Value q2_43760, Value y_43751) { 
Value a2_43782 = ({ const Value t88693[] = {({ const Value t88694[] = {a0_43754, a1_43755, Value((num(i_43781) / n3_43769))}; call(mix40_43699, undefined, t88694, uint32_t(3)); })}; call(clk2_43698, undefined, t88693, uint32_t(1)); });
return listed({add(x_43750, Value(((std::cos(num(a2_43782)) * num(r_43752)) * num(q2_43760)))), add(y_43751, Value(((std::sin(num(a2_43782)) * num(r_43752)) * num(q2_43760))))});
}
// back 1695
Value w6308(const Call& c) { (void)c;   const Value LEAN4_43714 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4]; const Value figured_43728 = c.fn->held_()[5]; const Value LEAN0_43718 = c.fn->held_()[6];  Value p_44048 = c[0]; Value S37_44049 = c[1]; Value D9_44050 = c[2]; 
Value K_44051 = TX(5394); Value B12_44052 = TX(5395);
(void)({ const Value t89512 = p_44048; ({ const Value t89513[] = {row({-158.0, -52.0, -140.0, -84.0, 140.0, -84.0, 158.0, -52.0, 158.0, 82.0, 146.0, 94.0, -146.0, 94.0, -158.0, 82.0}), listed({Value(20.0), Value(26.0), Value(26.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5341), TX(5338), Value(1.4)}; invoke(t89512, NM(278), SITE(58181), t89513, uint32_t(5)); }); });
(void)({ const Value t89514 = p_44048; ({ const Value t89515[] = {Value((-152.0)), Value((-76.0)), Value(304.0), Value(146.0), Value(12.0), TX(5396), TX(5185)}; invoke(t89514, NM(82), SITE(58182), t89515, uint32_t(7)); }); });

(void)f6309((-89.0), (-4.0), 58.0, 0.9, p_44048);
(void)f6309(28.0, (-2.0), 58.0, (-0.8), p_44048);
(void)({ const Value t89516 = p_44048; ({ const Value t89517[] = {Value(92.0), Value((-56.0)), Value(56.0), Value(108.0), Value(6.0), ({ const Value t89518 = p_44048; ({ const Value t89519[] = {Value(92.0), Value((-56.0)), Value(148.0), Value(52.0), TX(5397), TX(5398)}; invoke(t89518, NM(1062), SITE(58183), t89519, uint32_t(6)); }); }), TX(5399), Value(0.8)}; invoke(t89516, NM(82), SITE(58184), t89517, uint32_t(8)); }); });
(void)({ const Value t89520 = p_44048; ({ const Value t89521[] = {S37_44049, get(S37_44049, NM(1097), SITE(58185)), get(S37_44049, NM(288), SITE(58186)), Value(51.6), Value(5.0), TX(5400)}; invoke(t89520, NM(901), SITE(58187), t89521, uint32_t(6)); }); });
(void)({ const Value t89522 = p_44048; ({ const Value t89523[] = {S37_44049, Value(54.0), made(SHAPE(1114), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({K_44051, K_44051, K_44051})})}; invoke(t89522, NM(2509), SITE(58188), t89523, uint32_t(3)); }); });
(void)({ const Value t89524 = p_44048; ({ const Value t89525[] = {S37_44049, Value(37.0), Value(12.5), B12_44052, made(SHAPE(1112), {LEAN4_43714, TX(5401)})}; invoke(t89524, NM(2510), SITE(58189), t89525, uint32_t(5)); }); });
(void)({ const Value t89526 = p_44048; ({ const Value t89527[] = {add(add(TX(5175), get(S37_44049, NM(2511), SITE(58190))), TX(2674)), Value((-89.0)), Value((-21.0)), Value(6.8), TX(3980), made(SHAPE(1115), {Value(38.0)})}; invoke(t89526, NM(596), SITE(58191), t89527, uint32_t(6)); }); });
(void)({ Value t89528 = f6258(D9_44050, TOP13_43720, bodyOf3_43710); f6269(p_44048, 28.0, (-2.0), 58.0, t89528, made(SHAPE(1132), {K_44051, Value((-126.0)), Value(126.0)}), figured_43728, LEAN0_43718, U2_43709); });
(void)({ const Value t89529 = p_44048; ({ const Value t89530[] = {get(U2_43709, NM(115), SITE(58192)), Value(28.0), Value((-22.0)), Value(8.0), TX(3980)}; invoke(t89529, NM(596), SITE(58193), t89530, uint32_t(5)); }); });
for (Walk t89531(listed({listed({Value((-28.0)), TX(5132)}), listed({Value(25.0), TX(5131)})})); t89531.next();) { const Value t89532 = listOf(t89531.now()); Value y_44058 = element(t89532, 0.0); Value n3_44059 = element(t89532, 1.0);
{
{ double i_44060 = 0.0;
for (; (i_44060 <= 4.0); (i_44060 = (i_44060 + 1.0))) {
{
Value a2_44061 = ({ const Value t89534[] = {Value(((-52.0) + (i_44060 * 26.0)))}; call(clk2_43698, undefined, t89534, uint32_t(1)); }); double c2_44062 = std::cos(num(a2_44061)); double s2_44063 = std::sin(num(a2_44061));
(void)({ const Value t89535 = p_44048; ({ const Value t89536[] = {((less(y_44058, Value(0.0), 0) ? (i_44060 == 4.0) : (i_44060 == 0.0)) ? TX(5401) : K_44051), Value((truthy(Jmod(i_44060, 2.0)) ? 1.2 : 2.2)), Value((120.0 + (c2_44062 * 27.0))), add(add(y_44058, Value(11.0)), Value((s2_44063 * 27.0))), Value((120.0 + (c2_44062 * 21.0))), add(add(y_44058, Value(11.0)), Value((s2_44063 * 21.0)))}; invoke(t89535, NM(48), SITE(58194), t89536, uint32_t(6)); }); });
}
} }
(void)({ const Value t89537 = p_44048; ({ const Value t89538[] = {n3_44059, Value(120.0), add(y_44058, Value(19.5)), Value(7.0), TX(3980), made(SHAPE(1123), {Value(5.4), Value(34.0)})}; invoke(t89537, NM(596), SITE(58195), t89538, uint32_t(6)); }); });
}
}
{ double i_44064 = 0.0;
for (; (i_44064 < 7.0); (i_44064 = (i_44064 + 1.0))) {
(void)({ const Value t89540 = p_44048; ({ const Value t89541[] = {Value(((-146.0) + (i_44064 * 20.0))), Value(74.0), Value(16.0), Value(13.0), Value(1.5), TX(1710), TX(5402), Value(0.8)}; invoke(t89540, NM(82), SITE(58196), t89541, uint32_t(8)); }); });
} }
(void)({ const Value t89542 = p_44048; ({ const Value t89543[] = {TX(5403), Value(0.8), Value(152.0), Value((-70.0)), Value(104.0), Value((-46.0)), Value(96.0), Value((-20.0)), Value(71.0), Value((-9.0)), Value(60.0), Value(14.0)}; invoke(t89542, NM(48), SITE(58197), t89543, uint32_t(12)); }); });
(void)({ const Value t89544 = p_44048; ({ const Value t89545[] = {TX(5404), Value(0.7), Value(96.0), Value((-20.0)), Value(112.0), Value(4.0), Value(108.0), Value(21.0)}; invoke(t89544, NM(48), SITE(58198), t89545, uint32_t(8)); }); });
return undefined;
}
// live 2132
Value w6342(const Call& c) { (void)c; Value self = c.self;  const Value water5_43703 = c.fn->held_()[0]; const Value fuel2_43704 = c.fn->held_()[1]; const Value oilP2_43701 = c.fn->held_()[2]; const Value clk2_43698 = c.fn->held_()[3]; const Value clamp52_43700 = c.fn->held_()[4]; const Value SANS3_43712 = c.fn->held_()[5]; const Value SOFT8_43716 = c.fn->held_()[6]; const Value U2_43709 = c.fn->held_()[7];  Value p_44301 = c[0]; Value S37_44302 = c[1]; Value D9_44303 = c[2]; Value v_44304 = c[3]; 
Value t_44305 = get(v_44304, NM(122), SITE(58556)); Value N8_44306 = TX(5514); const Value t90132 = listOf(get(self, NM(171), SITE(58557))); Value l_44307 = element(t90132, 0.0); Value m3_44308 = element(t90132, 1.0); Value q2_44309 = element(t90132, 2.0); const Value t90133 = listOf(get(self, NM(90), SITE(58558))); Value a2_44310 = element(t90133, 0.0); Value b_44311 = element(t90133, 1.0); Value r_44312 = element(t90133, 2.0);
(void)({ const Value t90139 = listed({listed({TX(5473), ({ const Value t90134 = get(v_44304, NM(101), SITE(58559)); !truthy(t90134) ? t90134 : Value(!truthy(get(t_44305, NM(2322), SITE(58560)))); })}), listed({TX(5473), ({ const Value t90137 = ({ const Value t90135 = get(v_44304, NM(101), SITE(58561)); !truthy(t90135) ? t90135 : get(t_44305, NM(2322), SITE(58562)); }); !truthy(t90137) ? t90137 : Value(less(({ const Value t90136 = get(t_44305, NM(2481), SITE(58563)); truthy(t90136) ? t90136 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5198), ({ const Value t90138 = get(v_44304, NM(101), SITE(58564)); !truthy(t90138) ? t90138 : Value(!!truthy(get(t_44305, NM(2522), SITE(58565)))); })}), listed({TX(5473), Value(!!truthy(get(t_44305, NM(552), SITE(58566))))})}); ({ const Value t90140[] = {Value(function(w6343, "", 2, {p_44301}, 2))}; invoke(t90139, NM(21), SITE(58567), t90140, uint32_t(1)); }); });
(void)({ const Value t90144 = listed({listed({({ const Value t90141[] = {t_44305}; call(water5_43703, undefined, t90141, uint32_t(1)); }), Value((-148.0))}), listed({({ const Value t90142[] = {t_44305, D9_44303}; call(fuel2_43704, undefined, t90142, uint32_t(2)); }), Value((-38.0))}), listed({({ const Value t90143[] = {t_44305}; call(oilP2_43701, undefined, t90143, uint32_t(1)); }), Value(72.0)})}); ({ const Value t90145[] = {Value(function(w6344, "", 1, {clk2_43698, clamp52_43700, p_44301, N8_44306, l_44307, q2_44309, m3_44308}, 2))}; invoke(t90144, NM(21), SITE(58568), t90145, uint32_t(1)); }); });
(void)({ Value t90146 = get(v_44304, NM(899), SITE(58569)); f6257(p_44301, t90146, a2_44310, add(b_44311, Value(31.0)), 8.4, 3.0, undefined, undefined, SOFT8_43716); });
(void)({ const Value t90147 = p_44301; ({ const Value t90148[] = {get(v_44304, NM(35), SITE(58570)), Value(0.0), Value(36.0), Value(15.0), ({ const Value t90149 = v_44304; ({ const Value t90150[] = {TX(5504), TX(5515)}; invoke(t90149, NM(239), SITE(58571), t90150, uint32_t(2)); }); }), ({ Obj* t90151 = object(2); copyInto(t90151, SANS3_43712); t90151->put(NM(2461), Value(18.0)); Value{t90151}; })}; invoke(t90147, NM(2508), SITE(58572), t90148, uint32_t(6)); }); });
for (Walk t90152(listed({listed({a2_44310, b_44311, ({ const Value t90154[] = {Value(((-132.0) + (264.0 * num(f6262(v_44304, Value(400.0), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t90154, uint32_t(1)); }), Value((num(r_44312) - 5.0)), Value(6.0)}), listed({Value(0.0), Value((-8.0)), ({ const Value t90155 = p_44301; ({ const Value t90156[] = {S37_44302, get(v_44304, NM(0), SITE(58573))}; invoke(t90155, NM(1385), SITE(58574), t90156, uint32_t(2)); }); }), Value(60.0), Value(9.0)})})); t90152.next();) { const Value t90153 = listOf(t90152.now()); Value X_44319 = element(t90153, 0.0); Value y_44320 = element(t90153, 1.0); Value w_44321 = element(t90153, 2.0); Value n3_44322 = element(t90153, 3.0); Value h4_44323 = element(t90153, 4.0);
{
(void)({ const Value t90157 = p_44301; ({ const Value t90158[] = {X_44319, y_44320, w_44321, TX(5178), n3_44322, Value(3.6), N8_44306, Value(10.0)}; invoke(t90157, NM(552), SITE(58575), t90158, uint32_t(8)); }); });
(void)({ const Value t90159 = p_44301; ({ const Value t90160[] = {X_44319, y_44320, h4_44323, TX(245)}; invoke(t90159, NM(231), SITE(58576), t90160, uint32_t(4)); }); });
(void)({ const Value t90161 = p_44301; ({ const Value t90162[] = {X_44319, y_44320, h4_44323, Value(1.0), TX(4107)}; invoke(t90161, NM(47), SITE(58577), t90162, uint32_t(5)); }); });
}
}
return undefined;
}
// live 2983
Value w6418(const Call& c) { (void)c; Value self = c.self;  const Value water5_43703 = c.fn->held_()[0]; const Value fuel2_43704 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value clamp52_43700 = c.fn->held_()[3]; const Value SANS3_43712 = c.fn->held_()[4]; const Value TOP13_43720 = c.fn->held_()[5]; const Value bodyOf3_43710 = c.fn->held_()[6]; const Value U2_43709 = c.fn->held_()[7];  Value p_44845 = c[0]; Value S37_44846 = c[1]; Value D9_44847 = c[2]; Value v_44848 = c[3]; 
Value t_44849 = get(v_44848, NM(122), SITE(59308)); Value N8_44850 = TX(5722); Value hub2_44851 = TX(4121);
(void)({ const Value t91461 = listed({({ const Value t91459[] = {t_44849}; call(water5_43703, undefined, t91459, uint32_t(1)); }), ({ const Value t91460[] = {t_44849, D9_44847}; call(fuel2_43704, undefined, t91460, uint32_t(2)); })}); ({ const Value t91462[] = {Value(function(w6419, "", 2, {p_44845, clk2_43698, clamp52_43700, N8_44850, hub2_44851, self}, 2))}; invoke(t91461, NM(21), SITE(59309), t91462, uint32_t(1)); }); });
(void)({ const Value t91468 = listed({listed({TX(5473), ({ const Value t91463 = get(v_44848, NM(101), SITE(59310)); !truthy(t91463) ? t91463 : Value(!truthy(get(t_44849, NM(2322), SITE(59311)))); })}), listed({TX(5473), ({ const Value t91466 = ({ const Value t91464 = get(v_44848, NM(101), SITE(59312)); !truthy(t91464) ? t91464 : get(t_44849, NM(2322), SITE(59313)); }); !truthy(t91466) ? t91466 : Value(less(({ const Value t91465 = get(t_44849, NM(2481), SITE(59314)); truthy(t91465) ? t91465 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5198), ({ const Value t91467 = get(v_44848, NM(101), SITE(59315)); !truthy(t91467) ? t91467 : Value(!!truthy(get(t_44849, NM(2522), SITE(59316)))); })}), listed({TX(5473), Value(!!truthy(get(t_44849, NM(552), SITE(59317))))})}); ({ const Value t91469[] = {Value(function(w6420, "", 2, {p_44845}, 2))}; invoke(t91468, NM(21), SITE(59318), t91469, uint32_t(1)); }); });
(void)({ const Value t91470 = p_44845; ({ const Value t91471[] = {get(v_44848, NM(35), SITE(59319)), Value(56.0), Value(37.0), Value(10.0), (truthy(get(v_44848, NM(101), SITE(59320))) ? TX(234) : TX(5723)), ({ Obj* t91472 = object(2); copyInto(t91472, SANS3_43712); t91472->put(NM(2461), Value(12.0)); Value{t91472}; })}; invoke(t91470, NM(2508), SITE(59321), t91471, uint32_t(6)); }); });
(void)({ const Value t91473 = p_44845; ({ const Value t91474[] = {get(v_44848, NM(899), SITE(59322)), Value((-56.0)), Value(37.0), Value(10.0), (truthy(get(v_44848, NM(101), SITE(59323))) ? TX(234) : TX(5723)), ({ Obj* t91475 = object(2); copyInto(t91475, SANS3_43712); t91475->put(NM(2461), Value(34.0)); Value{t91475}; })}; invoke(t91473, NM(2508), SITE(59324), t91474, uint32_t(6)); }); });
for (Walk t91476(listed({listed({Value((-56.0)), ({ const Value t91478[] = {Value(((-126.0) + (252.0 * num(f6262(v_44848, f6258(D9_44847, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t91478, uint32_t(1)); })}), listed({Value(56.0), ({ const Value t91479 = p_44845; ({ const Value t91480[] = {S37_44846, get(v_44848, NM(0), SITE(59325))}; invoke(t91479, NM(1385), SITE(59326), t91480, uint32_t(2)); }); })})})); t91476.next();) { const Value t91477 = listOf(t91476.now()); Value X_44859 = element(t91477, 0.0); Value w_44860 = element(t91477, 1.0);
{
(void)({ const Value t91481 = p_44845; ({ const Value t91482[] = {X_44859, Value((-6.0)), w_44860, TX(5207), Value(50.0), Value(3.2), N8_44850, Value(0.0)}; invoke(t91481, NM(552), SITE(59327), t91482, uint32_t(8)); }); });
(void)({ const Value t91483 = p_44845; ({ const Value t91484[] = {X_44859, Value((-6.0)), Value(7.0), hub2_44851}; invoke(t91483, NM(231), SITE(59328), t91484, uint32_t(4)); }); });
}
}
return undefined;
}
// hue 4398
Value w6508(const Call& c) { Globals& G = *now_; (void)c;     Value c2_45450 = c[0]; 
Value q2_45451 = ({ const Value t92575 = G.HUE_110; ({ const Value t92576[] = {c2_45450}; invoke(t92575, NM(176), SITE(60040), t92576, uint32_t(1)); }); });
if (!truthy(q2_45451)) {
{
Value m3_45452 = (equal(Value(kindOf(c2_45450)), TX(100)) ? ({ const Value t92577 = regex(TX(5781), ""); ({ const Value t92578[] = {c2_45450}; invoke(t92577, NM(229), SITE(60041), t92578, uint32_t(1)); }); }) : null); const Value t92581 = listOf((truthy(m3_45452) ? ({ const Value t92579 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t92580[] = {Value(function(w6509, "", 1, {m3_45452}, 2))}; invoke(t92579, NM(16), SITE(60042), t92580, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0), Value(0.0)}))); Value r_45453 = element(t92581, 0.0); Value g_45454 = element(t92581, 1.0); Value b_45455 = element(t92581, 2.0); double top2_45456 = Jmax(Jmax(num(r_45453), num(g_45454)), num(b_45455));
(void)({ const Value t92582 = G.HUE_110; ({ const Value t92583[] = {c2_45450, (q2_45451 = made(SHAPE(1151), {r_45453, g_45454, b_45455, Value((({ double t92585 = ({ double t92584 = (num(r_45453) * 0.3); (t92584 + (num(g_45454) * 0.59)); }); (t92585 + (num(b_45455) * 0.11)); }) / 255.0)), Value((truthy(top2_45456) ? ((top2_45456 - Jmin(Jmin(num(r_45453), num(g_45454)), num(b_45455))) / top2_45456) : 0.0))}))}; invoke(t92582, NM(179), SITE(60043), t92583, uint32_t(2)); }); });
}
}
return q2_45451;
}
// k 4793
Value f6566(double cx_45667, double cy_45668, double r_45669, double a0_45670, double a1_45671, double n3_45672, Value red_45673, Value p_45664) { Globals& G = *now_; 
(void)({ const Value t93187 = p_45664; ({ const Value t93188[] = {Value(cx_45667), Value(cy_45668), Value(r_45669), TX(5158)}; invoke(t93187, NM(231), SITE(60431), t93188, uint32_t(4)); }); });
(void)({ const Value t93189 = p_45664; ({ const Value t93190[] = {Value(cx_45667), Value(cy_45668), Value((r_45669 - 0.8)), Value(1.2), TX(5523)}; invoke(t93189, NM(47), SITE(60432), t93190, uint32_t(5)); }); });
(void)({ const Value t93191 = p_45664; ({ const Value t93192[] = {Value(cx_45667), Value(cy_45668), Value((r_45669 - 3.4)), TX(5446), TX(5339)}; invoke(t93191, NM(683), SITE(60433), t93192, uint32_t(5)); }); });
{ double i_45674 = 0.0;
for (; (i_45674 <= n3_45672); (i_45674 = (i_45674 + 1.0))) {
{
Value a2_45675 = ({ const Value t93194[] = {({ const Value t93195[] = {Value(a0_45670), Value(a1_45671), Value((i_45674 / n3_45672))}; call(G.mix_100, undefined, t93195, uint32_t(3)); })}; call(G.clk_99, undefined, t93194, uint32_t(1)); }); double c2_45676 = std::cos(num(a2_45675)); double q2_45677 = std::sin(num(a2_45675)); double l_45678 = (truthy(Jmod(i_45674, 2.0)) ? 5.0 : 8.0);
(void)({ const Value t93196 = p_45664; ({ const Value t93197[] = {(truthy(({ const Value t93198 = red_45673; !truthy(t93198) ? t93198 : Value((i_45674 >= (n3_45672 - 1.0))); })) ? TX(5286) : TX(5888)), Value((truthy(Jmod(i_45674, 2.0)) ? 1.3 : 2.4)), Value((cx_45667 + (c2_45676 * (r_45669 - 5.0)))), Value((cy_45668 + (q2_45677 * (r_45669 - 5.0)))), Value((cx_45667 + (c2_45676 * ((r_45669 - 5.0) - l_45678)))), Value((cy_45668 + (q2_45677 * ((r_45669 - 5.0) - l_45678))))}; invoke(t93196, NM(48), SITE(60434), t93197, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 5826
Value w6645(const Call& c) { Globals& G = *now_; (void)c;   const Value p_46110 = c.fn->held_()[0];  Value f3_46115 = c[0]; Value i_46116 = c[1]; 
Value a2_46117 = ({ const Value t94724[] = {Value(((-76.0) + (num(i_46116) * 38.0)))}; call(G.clk_99, undefined, t94724, uint32_t(1)); });
(void)({ const Value t94725 = p_46110; ({ const Value t94726[] = {Value((std::cos(num(a2_46117)) * 68.0)), Value((4.0 + (std::sin(num(a2_46117)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), f3_46115, TX(5203), Value(0.12)}; invoke(t94725, NM(2514), SITE(61386), t94726, uint32_t(8)); }); });
return undefined;
}
// side7 7275
Value f6802(Value v_46825, Value p_46824) { 
(void)({ const Value t96477 = listed({listed({TX(5615), Value(((num(get(v_46825, NM(1472), SITE(62879))) - 40.0) / 90.0)), Value(less(get(v_46825, NM(1472), SITE(62880)), Value(116.0), 1)), Value((-1.0))}), listed({TX(204), get(v_46825, NM(441), SITE(62881)), Value(less(get(v_46825, NM(441), SITE(62882)), Value(0.12), 0)), Value(1.0)})}); ({ const Value t96478[] = {Value(function(w6803, "", 1, {p_46824}, 2))}; invoke(t96477, NM(21), SITE(62883), t96478, uint32_t(1)); }); });
return undefined;
}
// function 7276
Value w6803(const Call& c) { Globals& G = *now_; (void)c;   const Value p_46824 = c.fn->held_()[0];  const Value t96479 = listOf(c[0]); Value k_46836 = element(t96479, 0.0); Value f3_46837 = element(t96479, 1.0); Value hot3_46838 = element(t96479, 2.0); Value m3_46839 = element(t96479, 3.0); 
double x_46840 = (num(m3_46839) * 13.6);
(void)({ const Value t96480 = p_46824; ({ const Value t96481[] = {k_46836, Value(x_46840), Value(6.6), Value(1.5), (truthy(hot3_46838) ? TX(6344) : TX(1665))}; invoke(t96480, NM(1503), SITE(62884), t96481, uint32_t(5)); }); });
(void)({ const Value t96482 = p_46824; ({ const Value t96483[] = {Value((x_46840 - 0.5)), Value((-4.4)), Value(1.0), Value(9.0), TX(2629)}; invoke(t96482, NM(214), SITE(62885), t96483, uint32_t(5)); }); });
(void)({ const Value t96484 = p_46824; ({ const Value t96485[] = {Value((x_46840 - 0.5)), Value((4.6 - (9.0 * num(({ const Value t96486[] = {f3_46837}; call(G.clamp3_150, undefined, t96486, uint32_t(1)); }))))), Value(1.0), Value((9.0 * num(({ const Value t96487[] = {f3_46837}; call(G.clamp3_150, undefined, t96487, uint32_t(1)); })))), (truthy(hot3_46838) ? TX(6344) : TX(3758))}; invoke(t96484, NM(214), SITE(62886), t96485, uint32_t(5)); }); });
return undefined;
}
// function 7416
Value w6811(const Call& c) { (void)c;     Value c2_46867 = c[0]; 
return ({ Arr* t96552 = array(4); t96552->push(get(c2_46867, NM(7), SITE(62932))); t96552->push(get(c2_46867, NM(8), SITE(62933))); t96552->push((truthy(get(c2_46867, NM(876), SITE(62935))) ? Value(1.4) : get(c2_46867, NM(126), SITE(62934)))); spread(t96552, (truthy(get(c2_46867, NM(876), SITE(62937))) ? listed({Value(0.0), Value(360.0)}) : get(c2_46867, NM(95), SITE(62936)))); Value{t96552}; });
}
// step 7829
Value w6878(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_47195 = c[0]; Value dt_47196 = c[1]; 
Value on13_47197 = ({ const Value t97259[] = {t_47195}; call(G.lit_196, undefined, t97259, uint32_t(1)); });
if (truthy(get(self, NM(1273), SITE(63611)))) {
{
(void)({ const Value t97260 = on13_47197; set(self, NM(101), t97260, SITE(63612)); t97260; });
}
} else {
if (truthy(({ const Value t97261 = on13_47197; !truthy(t97261) ? t97261 : Value(!truthy(get(self, NM(101), SITE(63613)))); }))) {
(void)({ const double t97262 = 1.5; set(self, NM(608), Value(t97262), SITE(63614)); t97262; });
}
}
(void)({ const Value t97263 = on13_47197; set(self, NM(101), t97263, SITE(63615)); t97263; });
if (less(get(self, NM(608), SITE(63616)), Value(0.0), 1)) {
(void)({ const Value t97264 = self; const Value t97266 = get(t97264, NM(608), SITE(63617)); const double t97267 = (num(t97266) - num(dt_47196)); set(t97264, NM(608), Value(t97267), SITE(63618)); t97267; });
}
double sw_47198 = (less(get(self, NM(608), SITE(63620)), Value(0.3), 1) ? std::sin((num(({ const Value t97268[] = {Value(((1.5 - num(get(self, NM(608), SITE(63619)))) / 1.2))}; call(G.clamp3_150, undefined, t97268, uint32_t(1)); })) * M_PI)) : 0.0); Value quick2_47199 = ({ const Value t97269 = get(self, NM(1273), SITE(63621)); truthy(t97269) ? t97269 : Value(less(dt_47196, Value(0.3), 1)); });
(void)({ const double t97270 = 0.0; set(self, NM(1273), Value(t97270), SITE(63622)); t97270; });
(void)({ const Value t97271 = self; const Value t97273 = get(t97271, NM(80), SITE(63623)); const Value t97274 = add(t97273, Value(((std::fabs(num(({ const Value t97275 = get(t_47195, NM(1830), SITE(63624)); truthy(t97275) ? t97275 : Value(0.0); }))) * num(dt_47196)) / 3600.0))); set(t97271, NM(80), t97274, SITE(63625)); t97274; });
Value v_47200 = get(self, NM(167), SITE(63626));
for (Walk t97276(get(self, NM(171), SITE(63627))); t97276.next();) { Value c2_47203 = t97276.now();
{
if (!truthy(get(c2_47203, NM(167), SITE(63628)))) {
continue;
}
if (truthy(get(c2_47203, NM(1962), SITE(63629)))) {
{
bool wheel5_47204 = (equal(get(c2_47203, NM(135), SITE(63630)), TX(5104)) && equal(get(c2_47203, NM(2504), SITE(63631)), TX(5122)));
Value aim2_47205 = (truthy(({ const Value t97279 = on13_47197; truthy(t97279) ? t97279 : Value(wheel5_47204); })) ? ({ const Value t97277 = c2_47203; ({ const Value t97278[] = {t_47195}; invoke(t97277, NM(167), SITE(63632), t97278, uint32_t(1)); }); }) : Value(0.0));
if (truthy(({ const Value t97280 = get(c2_47203, NM(608), SITE(63633)); !truthy(t97280) ? t97280 : Value(sw_47198); }))) {
(void)(aim2_47205 = Value(({ Value t97281 = aim2_47205; Jmax(num(t97281), (sw_47198 * num(get(c2_47203, NM(624), SITE(63634))))); })));
}
(void)(aim2_47205 = Value(({ Value t97282 = aim2_47205; Jmin(num(t97282), (num(get(c2_47203, NM(624), SITE(63635))) * 1.02)); })));
if (truthy(quick2_47199)) {
{
(void)({ const Value t97283 = aim2_47205; set(c2_47203, NM(2555), t97283, SITE(63636)); t97283; });
(void)({ const double t97284 = 0.0; set(c2_47203, NM(983), Value(t97284), SITE(63637)); t97284; });
}
} else {
{
const Value t97287 = listOf(({ const Value t97286 = ({ Value t97285 = G.MOVE2_168; element(t97285, get(c2_47203, NM(2504), SITE(63638))); }); truthy(t97286) ? t97286 : get(G.MOVE2_168, NM(414), SITE(63639)); })); Value q2_47206 = element(t97287, 0.0); Value z_47207 = element(t97287, 1.0); double m3_47208 = std::ceil((Jmin(num(dt_47196), 0.1) / 0.008)); double e_47209 = (Jmin(num(dt_47196), 0.1) / m3_47208);
{ double i_47210 = 0.0;
for (; (i_47210 < m3_47208); (i_47210 = (i_47210 + 1.0))) {
{
(void)({ const Value t97289 = c2_47203; const Value t97291 = get(t97289, NM(983), SITE(63640)); const Value t97292 = add(t97291, Value((({ double t97296 = ({ double t97294 = (num(q2_47206) * num(q2_47206)); (t97294 * ({ Value t97293 = aim2_47205; (num(t97293) - num(get(c2_47203, NM(2555), SITE(63641)))); })); }); (t97296 - ({ double t97295 = ((2.0 * num(z_47207)) * num(q2_47206)); (t97295 * num(get(c2_47203, NM(983), SITE(63642)))); })); }) * e_47209))); set(t97289, NM(983), t97292, SITE(63643)); t97292; });
(void)({ const Value t97297 = c2_47203; const Value t97299 = get(t97297, NM(2555), SITE(63644)); const Value t97300 = add(t97299, Value((num(get(c2_47203, NM(983), SITE(63645))) * e_47209))); set(t97297, NM(2555), t97300, SITE(63646)); t97300; });
}
} }
if (!(std::fabs(num(get(c2_47203, NM(2555), SITE(63647)))) < 1000000.0)) {
{
(void)({ const Value t97301 = aim2_47205; set(c2_47203, NM(2555), t97301, SITE(63648)); t97301; });
(void)({ const double t97302 = 0.0; set(c2_47203, NM(983), Value(t97302), SITE(63649)); t97302; });
}
}
}
}
}
} else {
{
Value aim2_47211 = (truthy(on13_47197) ? ({ const Value t97303[] = {({ const Value t97304 = c2_47203; ({ const Value t97305[] = {t_47195, get(self, NM(2211), SITE(63650))}; invoke(t97304, NM(167), SITE(63651), t97305, uint32_t(2)); }); }), element(get(c2_47203, NM(77), SITE(63652)), 0.0), element(get(c2_47203, NM(77), SITE(63653)), 1.0)}; call(G.clamp3_150, undefined, t97303, uint32_t(3)); }) : ({ const Value t97306 = get(c2_47203, NM(458), SITE(63654)); !t97306.none() ? t97306 : element(get(c2_47203, NM(77), SITE(63655)), 0.0); }));
if (truthy(({ const Value t97307 = get(c2_47203, NM(608), SITE(63656)); !truthy(t97307) ? t97307 : Value(sw_47198); }))) {
(void)(aim2_47211 = Value(({ Value t97309 = aim2_47211; Jmax(num(t97309), num(({ const Value t97308[] = {element(get(c2_47203, NM(77), SITE(63657)), 0.0), element(get(c2_47203, NM(77), SITE(63658)), 1.0), Value(sw_47198)}; call(G.mix2_151, undefined, t97308, uint32_t(3)); }))); })));
}
(void)({ const Value t97313 = (truthy(quick2_47199) ? aim2_47211 : ({ Value t97312 = get(c2_47203, NM(2555), SITE(63659)); add(t97312, Value(({ double t97311 = ({ Value t97310 = aim2_47211; (num(t97310) - num(get(c2_47203, NM(2555), SITE(63660)))); }); (t97311 * Jmin(1.0, (num(dt_47196) * num(get(c2_47203, NM(554), SITE(63661)))))); }))); })); set(c2_47203, NM(2555), t97313, SITE(63662)); t97313; });
}
}
}
}
double f3_47201 = (truthy(quick2_47199) ? 1.0 : Jmin(1.0, (num(dt_47196) * 14.0)));
(void)({ const Value t97314 = v_47200; const Value t97316 = get(t97314, NM(0), SITE(63663)); const Value t97317 = add(t97316, Value((({ Value t97319 = ({ const Value t97318 = get(t_47195, NM(0), SITE(63664)); truthy(t97318) ? t97318 : Value(0.0); }); (num(t97319) - num(get(v_47200, NM(0), SITE(63665)))); }) * f3_47201))); set(t97314, NM(0), t97317, SITE(63666)); t97317; });
double s2_47202 = ({ double t97321 = std::fabs(num(({ const Value t97320 = get(t_47195, NM(1830), SITE(63667)); truthy(t97320) ? t97320 : Value(0.0); }))); (t97321 * num(get(G.U_21, NM(135), SITE(63668)))); });
if ((std::fabs((s2_47202 - num(get(v_47200, NM(899), SITE(63669))))) > 0.62)) {
(void)({ const double t97322 = Jround(s2_47202); set(v_47200, NM(899), Value(t97322), SITE(63670)); t97322; });
}
(void)({ const Value t97323 = (equal(get(t_47195, NM(35), SITE(63673)), Value((-1.0))) ? TX(16) : (!truthy(get(t_47195, NM(35), SITE(63672))) ? TX(17) : Value(toStr(get(t_47195, NM(35), SITE(63671)))))); set(v_47200, NM(35), t97323, SITE(63674)); t97323; });
(void)({ const Value t97325 = ({ const Value t97324 = get(t_47195, NM(2515), SITE(63675)); !t97324.none() ? t97324 : Value(20.0); }); set(v_47200, NM(1472), t97325, SITE(63676)); t97325; });
(void)({ const Value t97327 = ({ const Value t97326 = get(t_47195, NM(2323), SITE(63677)); !t97326.none() ? t97326 : Value(20.0); }); set(v_47200, NM(2323), t97327, SITE(63678)); t97327; });
(void)({ const Value t97329 = ({ const Value t97328 = get(t_47195, NM(1914), SITE(63679)); truthy(t97328) ? t97328 : Value(0.0); }); set(v_47200, NM(1914), t97329, SITE(63680)); t97329; });
(void)({ const Value t97333 = ({ const Value t97330[] = {({ const Value t97331 = get(G.KIND_167, NM(441), SITE(63681)); ({ const Value t97332[] = {t_47195, get(self, NM(2211), SITE(63682))}; invoke(t97331, NM(167), SITE(63683), t97332, uint32_t(2)); }); })}; call(G.clamp3_150, undefined, t97330, uint32_t(1)); }); set(v_47200, NM(441), t97333, SITE(63684)); t97333; });
(void)({ const Value t97334 = get(self, NM(1097), SITE(63685)); set(v_47200, NM(1097), t97334, SITE(63686)); t97334; });
(void)({ const Value t97335 = get(self, NM(13), SITE(63687)); set(v_47200, NM(288), t97335, SITE(63688)); t97335; });
(void)({ const double t97336 = (less(get(G.U_21, NM(135), SITE(63689)), Value(1.0), 0) ? 220.0 : 350.0); set(v_47200, NM(2552), Value(t97336), SITE(63690)); t97336; });
(void)({ const Value t97337 = (less(get(t_47195, NM(2393), SITE(63693)), Value(0.0), 1) ? get(t_47195, NM(2393), SITE(63691)) : Value((num(get(self, NM(1097), SITE(63692))) * 0.985))); set(v_47200, NM(2007), t97337, SITE(63694)); t97337; });
return undefined;
}
// r 8401
double f6955(double n3_47437, Value seed2_47425) { 
double v_47438 = (std::sin(((num(seed2_47425) * 12.9898) + (n3_47437 * 78.233))) * 43758.5453);
return (v_47438 - std::floor(v_47438));
}
// toFro 10681
Value w7083(const Call& c) { (void)c;     Value K_48147 = c[0]; Value reach7_48148 = c[1]; Value speed_48149 = c[2]; Value t99315 = c[3]; if (t99315.undef()) t99315 = Value(0.0); Value ph_48150 = t99315; 
double T4_48151 = ((num(reach7_48148) * 2.0) / num(speed_48149)); double u_48152 = Jmod(num(add(Value((num(get(K_48147, NM(123), SITE(65364))) / T4_48151)), ph_48150)), 2.0); double go4_48153 = ((u_48152 < 1.0) ? u_48152 : (2.0 - u_48152));
return made(SHAPE(1228), {Value((((go4_48153 - 0.5) * 2.0) * num(reach7_48148))), Value(((u_48152 < 1.0) ? 1.0 : (-1.0))), Value(((go4_48153 * num(reach7_48148)) * 2.0))});
}
// less 10914
Value w7091(const Call& c) { Globals& G = *now_; (void)c;     Value W8_48189 = c[0]; 
return Value((G.up_435 ? 1.0 : Jmin(1.0, Jmax(0.0, (2.0 - ({ double t99381 = (2.0 * num(W8_48189)); (t99381 / num(get(G.S4_413, NM(299), SITE(65407)))); }))))));
}
// function 11649
Value w7154(const Call& c) { (void)c;   const Value c2_48399 = c.fn->held_()[0]; const Value X_48400 = c.fn->held_()[1]; const Value Y_48401 = c.fn->held_()[2]; const Value x_48394 = c.fn->held_()[3]; const Value m3_48396 = c.fn->held_()[4]; const Value dir_48398 = c.fn->held_()[5]; const Value y_48395 = c.fn->held_()[6];  const Value t99761 = listOf(c[0]); Value a2_48415 = element(t99761, 0.0); Value b_48416 = element(t99761, 1.0); Value i_48417 = c[1]; 
return ({ const Value t99762 = c2_48399; const Value t99763 = element(t99762, (truthy(i_48417) ? TX(102) : TX(103))); ({ const Value t99764[] = {f7149(a2_48415, x_48394, m3_48396, dir_48398), Value(f7150(b_48416, y_48395, m3_48396))}; call(t99763, t99762, t99764, uint32_t(2)); }); });
}
// function 11973
Value w7182(const Call& c) { Globals& G = *now_; (void)c;   const Value terrace4_48646 = c.fn->held_()[0];  Value K_48647 = c[0]; Value n3_48648 = c[1]; Value z_48649 = c[2]; Value i0_48650 = c[3]; Value N8_48651 = c[4]; Value x02_48652 = c[5]; Value dx_48653 = c[6]; Value SP_48654 = c[7]; Value Y_48655 = c[8]; 
if (truthy(({ const bool t100427 = equal(z_48649, Value(150.0)); !t100427 ? Value(t100427) : ({ const Value t100426 = get(({ Value t100424 = get(K_48647, NM(372), SITE(66177)); element(t100424, get(K_48647, NM(373), SITE(66178))); }), NM(63), SITE(66179)); truthy(t100426) ? t100426 : get(({ Value t100425 = get(K_48647, NM(372), SITE(66180)); element(t100425, get(K_48647, NM(375), SITE(66181))); }), NM(63), SITE(66182)); }); }))) {
(void)f193(K_48647, i0_48650, N8_48651, x02_48652, dx_48653, SP_48654, Y_48655);
}
if (truthy(({ const bool t100431 = equal(z_48649, Value(95.0)); !t100431 ? Value(t100431) : ({ const Value t100430 = get(({ Value t100428 = get(K_48647, NM(372), SITE(66183)); element(t100428, get(K_48647, NM(373), SITE(66184))); }), NM(63), SITE(66185)); truthy(t100430) ? t100430 : get(({ Value t100429 = get(K_48647, NM(372), SITE(66186)); element(t100429, get(K_48647, NM(375), SITE(66187))); }), NM(63), SITE(66188)); }); }))) {
(void)f202(K_48647, i0_48650, N8_48651, x02_48652, dx_48653, SP_48654, Y_48655);
}
Value R3_48656 = ({ const Value t100432[] = {K_48647}; call(G.river_469, undefined, t100432, uint32_t(1)); });
if (!truthy(R3_48656)) {
return undefined;
}
if (equal(z_48649, Value(53.0))) {
{
double G16_48681 = 44.0; double m3_48682 = ({ Value t100433 = get(K_48647, NM(181), SITE(66189)); (num(t100433) / num(add(Value(54.0), get(K_48647, NM(285), SITE(66190))))); });
{ Box* i_48683 = box(Value(std::floor(((num(get(K_48647, NM(77), SITE(66191))) - 110.0) / G16_48681))));
for (bool t100434 = false;; t100434 = true) { if (t100434) { i_48683 = box(i_48683->v); (i_48683->v = Value((num(i_48683->v) + 1.0)));
 } if (!({ Value t100435 = i_48683->v; less(t100435, Value(std::ceil((num(add(get(K_48647, NM(77), SITE(66192)), Value(200.0))) / G16_48681))), 2); })) break;
{
double X_48684 = (num(add(i_48683->v, Value(0.5))) * G16_48681);
if ((({ Value t100437 = ({ const Value t100436[] = {K_48647, Value((X_48684 + 27.0))}; call(G.PX0_474, undefined, t100436, uint32_t(2)); }); less(t100437, Value((num(get(get(K_48647, NM(82), SITE(66193)), NM(7), SITE(66194))) - 20.0)), 0); }) || ({ Value t100439 = ({ const Value t100438[] = {K_48647, Value((X_48684 - 27.0))}; call(G.PX0_474, undefined, t100438, uint32_t(2)); }); less(t100439, add(get(K_48647, NM(300), SITE(66195)), Value(20.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t100448 = ({ const bool t100445 = (less(({ const Value t100440[] = {get(get(K_48647, NM(119), SITE(66196)), NM(106), SITE(66197)), Value(X_48684)}; call(terrace4_48646, undefined, t100440, uint32_t(2)); }), Value(0.95), 0) || less(({ const Value t100441 = get(K_48647, NM(119), SITE(66198)); ({ const Value t100442[] = {Value(X_48684), Value(function(w7183, "", 1, {}, 2))}; invoke(t100441, NM(302), SITE(66199), t100442, uint32_t(2)); }); }), Value(0.9), 0)); t100445 ? Value(t100445) : ({ const Value t100443 = get(K_48647, NM(197), SITE(66200)); ({ const Value t100444[] = {Value(function(w7184, "", 1, {Value(X_48684)}, 2))}; invoke(t100443, NM(55), SITE(66201), t100444, uint32_t(1)); }); }); }); truthy(t100448) ? t100448 : Value(!truthy(({ const Value t100446 = K_48647; ({ const Value t100447[] = {Value(X_48684), Value(45.0)}; invoke(t100446, NM(305), SITE(66202), t100447, uint32_t(2)); }); }))); }))) {
continue;
}
(void)({ Value t100452 = made(SHAPE(1062), {i_48683->v}); f206(K_48647, t100452, made(SHAPE(1232), {Value(m3_48682), Value(X_48684), Value(54.0), Value(function(w7185, "r", 1, {K_48647, Value(reinterpret_cast<uint64_t>(i_48683), 0)}, 2)), ({ const Value t100449[] = {K_48647, Value(X_48684)}; call(G.ground2_475, undefined, t100449, uint32_t(2)); }), ({ const Value t100450 = K_48647; ({ const Value t100451[] = {get(K_48647, NM(48), SITE(66203)), Value(0.8)}; invoke(t100450, NM(233), SITE(66204), t100451, uint32_t(2)); }); }), Value(function(w7186, "fill", 1, {K_48647}, 2))})); });
}
} }
return undefined;
}
}
const Value t100453 = K_48647; needObject(t100453); Value c2_48657 = get(t100453, NM(128), SITE(66205)); Value L3_48658 = get(t100453, NM(171), SITE(66206)); Value world_48659 = get(t100453, NM(119), SITE(66207)); Value land_48660 = get(t100453, NM(78), SITE(66208)); Value PX_48661 = get(t100453, NM(296), SITE(66209)); Value PY_48662 = get(t100453, NM(297), SITE(66210)); Value css12_48663 = get(t100453, NM(233), SITE(66211)); Value mixc16_48664 = get(t100453, NM(234), SITE(66212)); Value tone3_48665 = get(t100453, NM(284), SITE(66213)); Value box10_48666 = get(t100453, NM(82), SITE(66214)); Value right_48667 = get(t100453, NM(300), SITE(66215)); Value f3_48668 = get(t100453, NM(181), SITE(66216)); Value dz_48669 = get(t100453, NM(285), SITE(66217)); double doy_48670 = Jmod(num(({ Value t100454 = get(world_48659, NM(351), SITE(66218)); add(t100454, Value((num(get(get(K_48647, NM(121), SITE(66219)), NM(122), SITE(66220))) / 24.0))); })), 365.0);
if (((equal(z_48649, Value(900.0)) || equal(z_48649, Value(1800.0))) || equal(z_48649, Value(480.0)))) {
{
double z2_48689 = (equal(z_48649, Value(1800.0)) ? 900.0 : (equal(z_48649, Value(900.0)) ? 480.0 : 260.0)); double W8_48690 = (equal(z_48649, Value(1800.0)) ? 300.0 : (equal(z_48649, Value(900.0)) ? 150.0 : 90.0)); double a2_48691 = (std::floor(((num(i0_48650) * num(dx_48653)) / W8_48690)) - 1.0); double b_48692 = (std::ceil(((num(add(i0_48650, N8_48651)) * num(dx_48653)) / W8_48690)) + 1.0); double dx2_48694 = ((num(get(K_48647, NM(1469), SITE(66221))) * z2_48689) / num(f3_48668)); Value vine2_48696 = ({ const Value t100455[] = {Value(doy_48670)}; call(G.VINES_473, undefined, t100455, uint32_t(1)); }); double wide4_48697 = (((equal(z_48649, Value(480.0)) && !truthy(get(({ Value t100456 = get(K_48647, NM(372), SITE(66222)); element(t100456, get(K_48647, NM(373), SITE(66223))); }), NM(1824), SITE(66224)))) && !truthy(get(({ Value t100457 = get(K_48647, NM(372), SITE(66225)); element(t100457, get(K_48647, NM(375), SITE(66226))); }), NM(1824), SITE(66227)))) ? 0.4 : 0.9);
{ Box* i_48702 = box(Value(a2_48691));
for (bool t100458 = false;; t100458 = true) { if (t100458) { i_48702 = box(i_48702->v); (i_48702->v = Value((num(i_48702->v) + 1.0)));
 } if (!less(i_48702->v, Value(b_48692), 2)) break;
{
double X_48703 = (num(i_48702->v) * W8_48690);
if ((less(f7189(0.0, world_48659, i_48702, n3_48648), Value(wide4_48697), 1) || !truthy(({ const Value t100459 = world_48659; ({ const Value t100460[] = {Value((X_48703 + (W8_48690 / 2.0))), Value(function(w7190, "", 1, {}, 2))}; invoke(t100459, NM(302), SITE(66228), t100460, uint32_t(2)); }); })))) {
continue;
}
double xb_48705 = (X_48703 + (W8_48690 * (0.82 + (0.18 * num(f7189(1.0, world_48659, i_48702, n3_48648)))))); double top3_48706 = (equal(z_48649, Value(480.0)) ? 0.1 : (0.1 + (0.22 * num(f7189(2.0, world_48659, i_48702, n3_48648))))); double low9_48707 = (equal(z_48649, Value(480.0)) ? 0.6 : 0.97); Value L1_48708 = ({ const Value t100461[] = {Value(X_48703), z_48649}; call(PX_48661, undefined, t100461, uint32_t(2)); }); Value R1_48709 = ({ const Value t100462[] = {Value(xb_48705), z_48649}; call(PX_48661, undefined, t100462, uint32_t(2)); }); Value l2_48710 = ({ const Value t100463[] = {Value(X_48703), Value(z2_48689)}; call(PX_48661, undefined, t100463, uint32_t(2)); }); Value r22_48711 = ({ const Value t100464[] = {Value(xb_48705), Value(z2_48689)}; call(PX_48661, undefined, t100464, uint32_t(2)); });
if ((less(Value(Jmax(num(R1_48709), num(r22_48711))), get(box10_48666, NM(7), SITE(66229)), 0) || less(Value(Jmin(num(L1_48708), num(l2_48710))), right_48667, 1))) {
continue;
}
Value ya_48712 = f7187(X_48703, dx_48653, i0_48650, N8_48651, Y_48655); Value yb_48713 = f7187(xb_48705, dx_48653, i0_48650, N8_48651, Y_48655); Value yc_48714 = f7188(X_48703, PY_48662, land_48660, n3_48648, f3_48668, dx2_48694, z2_48689); Value yd_48715 = f7188(xb_48705, PY_48662, land_48660, n3_48648, f3_48668, dx2_48694, z2_48689);
if ((less(yc_48714, add(ya_48712, Value(5.0)), 0) || less(yd_48715, add(yb_48713, Value(5.0)), 0))) {
continue;
}
Value q2_48716 = ({ const Value t100465 = K_48647; ({ const Value t100466[] = {({ const Value t100467 = L3_48658; ({ const Value t100468[] = {({ const Value t100469[] = {Value(double(i32((num(f7189(3.0, world_48659, i_48702, n3_48648)) * 3.0)) | i32(0.0)))}; call(vine2_48696, undefined, t100469, uint32_t(1)); })}; invoke(t100467, NM(267), SITE(66230), t100468, uint32_t(1)); }); })}; invoke(t100465, NM(281), SITE(66231), t100466, uint32_t(1)); }); }); Value col_48717 = ({ const Value t100470[] = {z_48649, q2_48716}; call(tone3_48665, undefined, t100470, uint32_t(2)); });
(void)({ const Value t100471 = c2_48657; invoke(t100471, NM(159), SITE(66232), nullptr, uint32_t(0)); });
for (Walk t100472(listed({listed({Value(0.0), Value(top3_48706)}), listed({Value(0.5), Value((top3_48706 - 0.05))}), listed({Value(1.0), Value((top3_48706 + 0.05))}), listed({Value(1.0), Value(low9_48707)}), listed({Value(0.0), Value(low9_48707)})})); t100472.next();) { const Value t100473 = listOf(t100472.now()); Value u_48725 = element(t100473, 0.0); Value v_48726 = element(t100473, 1.0);
(void)({ const Value t100474 = c2_48657; ({ Arr* t100475 = array(1); spread(t100475, f7191(u_48725, v_48726, L1_48708, R1_48709, l2_48710, r22_48711, ya_48712, yb_48713, yc_48714, yd_48715)); const Value t100475r = invoke(t100474, NM(165), SITE(66233), t100475->a, uint32_t(t100475->n)); keep(t100475); t100475r; }); });
}
(void)({ const Value t100476 = c2_48657; invoke(t100476, NM(164), SITE(66234), nullptr, uint32_t(0)); });
(void)({ const Value t100478 = ({ const Value t100477[] = {col_48717, Value(0.95)}; call(css12_48663, undefined, t100477, uint32_t(2)); }); set(c2_48657, NM(25), t100478, SITE(66235)); t100478; });
(void)({ const Value t100479[] = {Value(function(w7192, "", 0, {c2_48657}, 2))}; call(G.plain_440, undefined, t100479, uint32_t(1)); });
double w_48719 = std::fabs((num(R1_48709) - num(L1_48708))); Value k_48720 = ({ const Value t100480[] = {Value(Jround((w_48719 / 3.4))), Value(5.0), Value(30.0)}; call(G.clamp4_222, undefined, t100480, uint32_t(3)); });
(void)({ const Value t100481 = c2_48657; invoke(t100481, NM(159), SITE(66236), nullptr, uint32_t(0)); });
{ double e_48727 = 1.0;
for (; less(Value(e_48727), k_48720, 0); (e_48727 = (e_48727 + 1.0))) {
{
double u_48728 = (e_48727 / num(k_48720));
(void)({ const Value t100483 = c2_48657; ({ Arr* t100484 = array(1); spread(t100484, f7191(Value(u_48728), Value(top3_48706), L1_48708, R1_48709, l2_48710, r22_48711, ya_48712, yb_48713, yc_48714, yd_48715)); const Value t100484r = invoke(t100483, NM(166), SITE(66237), t100484->a, uint32_t(t100484->n)); keep(t100484); t100484r; }); });
(void)({ const Value t100485 = c2_48657; ({ Arr* t100486 = array(1); spread(t100486, f7191(Value((u_48728 + (0.04 * (num(f7189(4.0, world_48659, i_48702, n3_48648)) - 0.5)))), Value(low9_48707), L1_48708, R1_48709, l2_48710, r22_48711, ya_48712, yb_48713, yc_48714, yd_48715)); const Value t100486r = invoke(t100485, NM(165), SITE(66238), t100486->a, uint32_t(t100486->n)); keep(t100486); t100486r; }); });
}
} }
(void)({ const Value t100489 = ({ const Value t100487[] = {({ const Value t100488[] = {col_48717, get(L3_48658, NM(78), SITE(66239)), Value(0.55)}; call(mixc16_48664, undefined, t100488, uint32_t(3)); }), Value(0.55)}; call(css12_48663, undefined, t100487, uint32_t(2)); }); set(c2_48657, NM(158), t100489, SITE(66240)); t100489; });
(void)({ const double t100490 = 0.8; set(c2_48657, NM(162), Value(t100490), SITE(66241)); t100490; });
(void)({ const Value t100491 = c2_48657; invoke(t100491, NM(163), SITE(66242), nullptr, uint32_t(0)); });
if ((equal(z_48649, Value(900.0)) && less(f7189(5.0, world_48659, i_48702, n3_48648), Value(0.75), 0))) {
{
(void)({ const Value t100492 = c2_48657; invoke(t100492, NM(159), SITE(66243), nullptr, uint32_t(0)); });
for (Walk t100493(listed({Value(0.42), Value(0.7)})); t100493.next();) { Value v_48729 = t100493.now();
{
(void)({ const Value t100494 = c2_48657; ({ Arr* t100495 = array(1); spread(t100495, f7191(Value(0.0), v_48729, L1_48708, R1_48709, l2_48710, r22_48711, ya_48712, yb_48713, yc_48714, yd_48715)); const Value t100495r = invoke(t100494, NM(166), SITE(66244), t100495->a, uint32_t(t100495->n)); keep(t100495); t100495r; }); });
(void)({ const Value t100496 = c2_48657; ({ Arr* t100497 = array(1); spread(t100497, f7191(Value(0.5), add(v_48729, Value((0.03 * num(f7189(6.0, world_48659, i_48702, n3_48648))))), L1_48708, R1_48709, l2_48710, r22_48711, ya_48712, yb_48713, yc_48714, yd_48715)); const Value t100497r = invoke(t100496, NM(165), SITE(66245), t100497->a, uint32_t(t100497->n)); keep(t100497); t100497r; }); });
(void)({ const Value t100498 = c2_48657; ({ Arr* t100499 = array(1); spread(t100499, f7191(Value(1.0), v_48729, L1_48708, R1_48709, l2_48710, r22_48711, ya_48712, yb_48713, yc_48714, yd_48715)); const Value t100499r = invoke(t100498, NM(165), SITE(66246), t100499->a, uint32_t(t100499->n)); keep(t100499); t100499r; }); });
}
}
(void)({ const Value t100504 = ({ const Value t100500[] = {({ const Value t100501[] = {z_48649, ({ const Value t100502 = L3_48658; ({ const Value t100503[] = {listed({Value(136.0), Value(128.0), Value(118.0)})}; invoke(t100502, NM(267), SITE(66247), t100503, uint32_t(1)); }); })}; call(tone3_48665, undefined, t100501, uint32_t(2)); }), Value(0.8)}; call(css12_48663, undefined, t100500, uint32_t(2)); }); set(c2_48657, NM(158), t100504, SITE(66248)); t100504; });
(void)({ const double t100505 = 1.0; set(c2_48657, NM(162), Value(t100505), SITE(66249)); t100505; });
(void)({ const Value t100506 = c2_48657; invoke(t100506, NM(163), SITE(66250), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
if (!equal(z_48649, Value(260.0))) {
return undefined;
}
Value top2_48671 = Value(array()); double step4_48672 = 8.0;
bool any2_48673 = false;
{ double i_48730 = std::floor((num(({ Value t100511 = get(K_48647, NM(77), SITE(66251)); add(t100511, Value((({ double t100510 = ({ double t100509 = (num(get(box10_48666, NM(7), SITE(66252))) - 20.0); (t100509 - num(({ const Value t100508[] = {get(K_48647, NM(77), SITE(66253)), Value(300.0)}; call(PX_48661, undefined, t100508, uint32_t(2)); }))); }); (t100510 * num(add(Value(300.0), dz_48669))); }) / num(f3_48668)))); })) / step4_48672)); Value x_48731 = Value((-9000000000.0));
for (; ({ Value t100512 = x_48731; less(t100512, add(right_48667, Value(20.0)), 2); }); (i_48730 = (i_48730 + 1.0))) {
{
(void)(x_48731 = ({ const Value t100513[] = {Value((i_48730 * step4_48672)), Value(300.0)}; call(PX_48661, undefined, t100513, uint32_t(2)); }));
Value zf_48732 = Value(300.0);
{ double e_48735 = 0.0;
for (; (e_48735 < 2.0); (e_48735 = (e_48735 + 1.0))) {
{
Value X2_48736 = ({ Value t100518 = get(K_48647, NM(77), SITE(66254)); add(t100518, Value((({ double t100517 = ({ Value t100516 = x_48731; (num(t100516) - num(({ const Value t100515[] = {get(K_48647, NM(77), SITE(66255)), Value(30.0)}; call(PX_48661, undefined, t100515, uint32_t(2)); }))); }); (t100517 * num(add(zf_48732, dz_48669))); }) / num(f3_48668)))); });
(void)(zf_48732 = ({ const Value t100519[] = {world_48659, X2_48736}; call(G.far2_477, undefined, t100519, uint32_t(2)); }));
}
} }
Value X_48733 = ({ Value t100523 = get(K_48647, NM(77), SITE(66256)); add(t100523, Value((({ double t100522 = ({ Value t100521 = x_48731; (num(t100521) - num(({ const Value t100520[] = {get(K_48647, NM(77), SITE(66257)), Value(30.0)}; call(PX_48661, undefined, t100520, uint32_t(2)); }))); }); (t100522 * num(add(zf_48732, dz_48669))); }) / num(f3_48668)))); }); Value y_48734 = ({ const Value t100524[] = {get(R3_48656, NM(422), SITE(66258)), zf_48732}; call(PY_48662, undefined, t100524, uint32_t(2)); });
if (less(zf_48732, Value(84.0), 1)) {
(void)(any2_48673 = true);
}
(void)({ const Value t100525 = top2_48671; ({ const Value t100526[] = {listed({x_48731, y_48734, X_48733})}; invoke(t100525, NM(2), SITE(66259), t100526, uint32_t(1)); }); });
}
} }
if (!any2_48673) {
return undefined;
}
Value y12_48674 = ({ const Value t100527[] = {get(R3_48656, NM(422), SITE(66260)), Value(78.0)}; call(PY_48662, undefined, t100527, uint32_t(2)); }); double y02_48675 = num(({ const Value t100528 = global(NM(14), SITE(66261)); ({ Arr* t100529 = array(1); spread(t100529, ({ const Value t100530 = top2_48671; ({ const Value t100531[] = {Value(function(w7193, "", 1, {}, 2))}; invoke(t100530, NM(16), SITE(66262), t100531, uint32_t(1)); }); })); const Value t100529r = invoke(t100528, NM(287), SITE(66263), t100529->a, uint32_t(t100529->n)); keep(t100529); t100529r; }); })); Value g_48676 = ({ const Value t100532 = c2_48657; ({ const Value t100533[] = {Value(0.0), Value(y02_48675), Value(0.0), Value(Jmax(num(y12_48674), (y02_48675 + 4.0)))}; invoke(t100532, NM(265), SITE(66264), t100533, uint32_t(4)); }); }); Value slope2_48677 = ({ const Value t100534[] = {({ const Value t100535[] = {Value(500.0)}; call(tone3_48665, undefined, t100535, uint32_t(1)); }), get(L3_48658, NM(78), SITE(66265)), Value(0.35)}; call(mixc16_48664, undefined, t100534, uint32_t(3)); }); Value sky2_48678 = ({ const Value t100536[] = {get(L3_48658, NM(13), SITE(66266)), get(L3_48658, NM(274), SITE(66267)), Value(0.55)}; call(mixc16_48664, undefined, t100536, uint32_t(3)); }); Value body3_48679 = ({ const Value t100537 = get(R3_48656, NM(291), SITE(66268)); truthy(t100537) ? t100537 : listed({Value(72.0), Value(96.0), Value(88.0)}); }); Value deep4_48680 = ({ const Value t100538[] = {sky2_48678, ({ const Value t100539 = L3_48658; ({ const Value t100540[] = {body3_48679}; invoke(t100539, NM(267), SITE(66269), t100540, uint32_t(1)); }); }), Value((truthy(get(R3_48656, NM(291), SITE(66270))) ? 0.62 : 0.45))}; call(mixc16_48664, undefined, t100538, uint32_t(3)); });
(void)({ const Value t100541 = g_48676; ({ const Value t100542[] = {Value(0.0), ({ const Value t100543[] = {({ const Value t100544[] = {slope2_48677, deep4_48680, Value((truthy(get(R3_48656, NM(291), SITE(66271))) ? 0.6 : 0.25))}; call(mixc16_48664, undefined, t100544, uint32_t(3)); })}; call(css12_48663, undefined, t100543, uint32_t(1)); })}; invoke(t100541, NM(43), SITE(66272), t100542, uint32_t(2)); }); });
(void)({ const Value t100545 = g_48676; ({ const Value t100546[] = {Value(0.3), ({ const Value t100547[] = {({ const Value t100548[] = {slope2_48677, deep4_48680, Value((truthy(get(R3_48656, NM(291), SITE(66273))) ? 0.88 : 0.72))}; call(mixc16_48664, undefined, t100548, uint32_t(3)); })}; call(css12_48663, undefined, t100547, uint32_t(1)); })}; invoke(t100545, NM(43), SITE(66274), t100546, uint32_t(2)); }); });
(void)({ const Value t100549 = g_48676; ({ const Value t100550[] = {Value(0.75), ({ const Value t100551[] = {deep4_48680}; call(css12_48663, undefined, t100551, uint32_t(1)); })}; invoke(t100549, NM(43), SITE(66275), t100550, uint32_t(2)); }); });
(void)({ const Value t100552 = g_48676; ({ const Value t100553[] = {Value(1.0), ({ const Value t100554[] = {({ const Value t100555[] = {deep4_48680, get(L3_48658, NM(78), SITE(66276)), Value(0.3)}; call(mixc16_48664, undefined, t100555, uint32_t(3)); })}; call(css12_48663, undefined, t100554, uint32_t(1)); })}; invoke(t100552, NM(43), SITE(66277), t100553, uint32_t(2)); }); });
(void)({ const Value t100556 = c2_48657; invoke(t100556, NM(159), SITE(66278), nullptr, uint32_t(0)); });
(void)({ const Value t100557 = c2_48657; ({ const Value t100558[] = {element(element(top2_48671, 0.0), 0.0), y12_48674}; invoke(t100557, NM(166), SITE(66279), t100558, uint32_t(2)); }); });
for (Walk t100559(top2_48671); t100559.next();) { const Value t100560 = listOf(t100559.now()); Value x_48738 = element(t100560, 0.0); Value y_48739 = element(t100560, 1.0);
(void)({ const Value t100561 = c2_48657; ({ const Value t100562[] = {x_48738, y_48739}; invoke(t100561, NM(165), SITE(66280), t100562, uint32_t(2)); }); });
}
(void)({ const Value t100563 = c2_48657; ({ const Value t100564[] = {element(({ const Value t100565 = top2_48671; ({ const Value t100566[] = {Value((-1.0))}; invoke(t100565, NM(53), SITE(66281), t100566, uint32_t(1)); }); }), 0.0), y12_48674}; invoke(t100563, NM(165), SITE(66282), t100564, uint32_t(2)); }); });
(void)({ const Value t100567 = c2_48657; invoke(t100567, NM(164), SITE(66283), nullptr, uint32_t(0)); });
(void)({ const Value t100568 = g_48676; set(c2_48657, NM(25), t100568, SITE(66284)); t100568; });
(void)({ const Value t100569 = c2_48657; invoke(t100569, NM(161), SITE(66285), nullptr, uint32_t(0)); });
(void)f178(K_48647, MISSING);
(void)({ const Value t100570 = c2_48657; invoke(t100570, NM(159), SITE(66286), nullptr, uint32_t(0)); });
(void)({ const Value t100571 = top2_48671; ({ const Value t100572[] = {Value(function(w7194, "", 2, {c2_48657}, 2))}; invoke(t100571, NM(21), SITE(66287), t100572, uint32_t(1)); }); });
(void)({ const Value t100575 = ({ const Value t100573[] = {({ const Value t100574[] = {get(K_48647, NM(48), SITE(66288)), slope2_48677, Value(0.3)}; call(mixc16_48664, undefined, t100574, uint32_t(3)); }), Value(0.6)}; call(css12_48663, undefined, t100573, uint32_t(2)); }); set(c2_48657, NM(158), t100575, SITE(66289)); t100575; });
(void)({ const double t100576 = 0.9; set(c2_48657, NM(162), Value(t100576), SITE(66290)); t100576; });
(void)({ const Value t100577 = c2_48657; invoke(t100577, NM(163), SITE(66291), nullptr, uint32_t(0)); });
(void)({ const Value t100578 = c2_48657; invoke(t100578, NM(31), SITE(66292), nullptr, uint32_t(0)); });
(void)({ const Value t100579 = c2_48657; invoke(t100579, NM(159), SITE(66293), nullptr, uint32_t(0)); });
(void)({ const Value t100580 = c2_48657; ({ const Value t100581[] = {element(element(top2_48671, 0.0), 0.0), y12_48674}; invoke(t100580, NM(166), SITE(66294), t100581, uint32_t(2)); }); });
for (Walk t100582(top2_48671); t100582.next();) { const Value t100583 = listOf(t100582.now()); Value x_48743 = element(t100583, 0.0); Value y_48744 = element(t100583, 1.0);
(void)({ const Value t100584 = c2_48657; ({ const Value t100585[] = {x_48743, y_48744}; invoke(t100584, NM(165), SITE(66295), t100585, uint32_t(2)); }); });
}
(void)({ const Value t100586 = c2_48657; ({ const Value t100587[] = {element(({ const Value t100588 = top2_48671; ({ const Value t100589[] = {Value((-1.0))}; invoke(t100588, NM(53), SITE(66296), t100589, uint32_t(1)); }); }), 0.0), y12_48674}; invoke(t100586, NM(165), SITE(66297), t100587, uint32_t(2)); }); });
(void)({ const Value t100590 = c2_48657; invoke(t100590, NM(290), SITE(66298), nullptr, uint32_t(0)); });
(void)({ const Value t100591[] = {K_48647, made(SHAPE(438), {get(R3_48656, NM(422), SITE(66299)), Value(80.0), Value(Jmax(120.0, num(({ const Value t100592 = global(NM(14), SITE(66300)); ({ Arr* t100593 = array(1); spread(t100593, ({ const Value t100594 = top2_48671; ({ const Value t100595[] = {Value(function(w7195, "", 1, {world_48659}, 2))}; invoke(t100594, NM(16), SITE(66301), t100595, uint32_t(1)); }); })); const Value t100593r = invoke(t100592, NM(288), SITE(66302), t100593->a, uint32_t(t100593->n)); keep(t100593); t100593r; }); })))), Value(91.0), body3_48679})}; call(G.waves_5950, undefined, t100591, uint32_t(2)); });
(void)({ const Value t100596 = c2_48657; invoke(t100596, NM(38), SITE(66303), nullptr, uint32_t(0)); });
return undefined;
}
// function 11983
Value w7184(const Call& c) { (void)c;   const double X_48684 = num(c.fn->held_()[0]);  Value q2_48686 = c[0]; 
return Value(((equal(get(q2_48686, NM(56), SITE(66305)), TX(52)) && (X_48684 > (num(get(q2_48686, NM(77), SITE(66306))) - 40.0))) && less(Value(X_48684), add(get(q2_48686, NM(75), SITE(66307)), Value(40.0)), 0)));
}
// arches 12561
Value w7236(const Call& c) { (void)c;     Value P14_48952 = c[0]; Value l_48953 = c[1]; Value q2_48954 = c[2]; 
const Value t101141 = P14_48952; needObject(t101141); Value c2_48955 = get(t101141, NM(128), SITE(66593));
(void)({ const Value t101142 = c2_48955; invoke(t101142, NM(159), SITE(66594), nullptr, uint32_t(0)); });
for (Walk t101143(l_48953); t101143.next();) { const Value t101144 = listOf(t101143.now()); Value a2_48956 = element(t101144, 0.0); Value b_48957 = element(t101144, 1.0); Value w_48958 = element(t101144, 2.0); Value h4_48959 = element(t101144, 3.0);
{
(void)({ const Value t101145 = c2_48955; ({ const Value t101146[] = {({ const Value t101147 = P14_48952; ({ const Value t101148[] = {a2_48956}; invoke(t101147, NM(83), SITE(66595), t101148, uint32_t(1)); }); }), ({ const Value t101149 = P14_48952; ({ const Value t101150[] = {b_48957}; invoke(t101149, NM(241), SITE(66596), t101150, uint32_t(1)); }); })}; invoke(t101145, NM(166), SITE(66597), t101146, uint32_t(2)); }); });
(void)({ const Value t101151 = c2_48955; ({ const Value t101152[] = {({ const Value t101153 = P14_48952; ({ const Value t101154[] = {a2_48956}; invoke(t101153, NM(83), SITE(66598), t101154, uint32_t(1)); }); }), ({ const Value t101155 = P14_48952; ({ const Value t101156[] = {add(b_48957, Value((num(h4_48959) * 0.72)))}; invoke(t101155, NM(241), SITE(66599), t101156, uint32_t(1)); }); })}; invoke(t101151, NM(165), SITE(66600), t101152, uint32_t(2)); }); });
(void)({ const Value t101157 = c2_48955; ({ const Value t101158[] = {({ const Value t101159 = P14_48952; ({ const Value t101160[] = {add(a2_48956, Value((num(w_48958) * 0.06)))}; invoke(t101159, NM(83), SITE(66601), t101160, uint32_t(1)); }); }), ({ const Value t101161 = P14_48952; ({ const Value t101162[] = {add(b_48957, Value((num(h4_48959) * 0.92)))}; invoke(t101161, NM(241), SITE(66602), t101162, uint32_t(1)); }); }), ({ const Value t101163 = P14_48952; ({ const Value t101164[] = {add(a2_48956, Value((num(w_48958) / 2.0)))}; invoke(t101163, NM(83), SITE(66603), t101164, uint32_t(1)); }); }), ({ const Value t101165 = P14_48952; ({ const Value t101166[] = {add(b_48957, h4_48959)}; invoke(t101165, NM(241), SITE(66604), t101166, uint32_t(1)); }); })}; invoke(t101157, NM(212), SITE(66605), t101158, uint32_t(4)); }); });
(void)({ const Value t101167 = c2_48955; ({ const Value t101168[] = {({ const Value t101169 = P14_48952; ({ const Value t101170[] = {add(a2_48956, Value((num(w_48958) * 0.94)))}; invoke(t101169, NM(83), SITE(66606), t101170, uint32_t(1)); }); }), ({ const Value t101171 = P14_48952; ({ const Value t101172[] = {add(b_48957, Value((num(h4_48959) * 0.92)))}; invoke(t101171, NM(241), SITE(66607), t101172, uint32_t(1)); }); }), ({ const Value t101173 = P14_48952; ({ const Value t101174[] = {add(a2_48956, w_48958)}; invoke(t101173, NM(83), SITE(66608), t101174, uint32_t(1)); }); }), ({ const Value t101175 = P14_48952; ({ const Value t101176[] = {add(b_48957, Value((num(h4_48959) * 0.72)))}; invoke(t101175, NM(241), SITE(66609), t101176, uint32_t(1)); }); })}; invoke(t101167, NM(212), SITE(66610), t101168, uint32_t(4)); }); });
(void)({ const Value t101177 = c2_48955; ({ const Value t101178[] = {({ const Value t101179 = P14_48952; ({ const Value t101180[] = {add(a2_48956, w_48958)}; invoke(t101179, NM(83), SITE(66611), t101180, uint32_t(1)); }); }), ({ const Value t101181 = P14_48952; ({ const Value t101182[] = {b_48957}; invoke(t101181, NM(241), SITE(66612), t101182, uint32_t(1)); }); })}; invoke(t101177, NM(165), SITE(66613), t101178, uint32_t(2)); }); });
(void)({ const Value t101183 = c2_48955; invoke(t101183, NM(164), SITE(66614), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t101186 = ({ const Value t101184 = P14_48952; ({ const Value t101185[] = {q2_48954}; invoke(t101184, NM(173), SITE(66615), t101185, uint32_t(1)); }); }); set(c2_48955, NM(25), t101186, SITE(66616)); t101186; });
(void)({ const Value t101187 = c2_48955; invoke(t101187, NM(161), SITE(66617), nullptr, uint32_t(0)); });
return undefined;
}
// ibex 14141
Value w7355(const Call& c) { (void)c;     Value K_49689 = c[0]; Value q2_49690 = c[1]; 
(void)({ const Value t103025 = K_49689; ({ const Value t103026[] = {q2_49690, TX(479), made(SHAPE(236), {Value(10.0)})}; invoke(t103025, NM(1447), SITE(67888), t103026, uint32_t(3)); }); });
return undefined;
}
// anglers 14896
Value w7396(const Call& c) { Globals& G = *now_; (void)c;     Value K_50042 = c[0]; Value q2_50043 = c[1]; Value T4_50044 = c[2]; 
const Value t104359 = K_50042; needObject(t104359); Value c2_50045 = get(t104359, NM(128), SITE(68932)); Value css12_50046 = get(t104359, NM(233), SITE(68933)); Value L3_50047 = get(t104359, NM(171), SITE(68934)); const Value t104360 = T4_50044; needObject(t104360); Value m3_50048 = get(t104360, NM(235), SITE(68935));
{
const Value t104363 = listOf(({ const Value t104361 = T4_50044; ({ const Value t104362[] = {add(get(q2_50043, NM(77), SITE(68936)), Value(6.0))}; invoke(t104361, NM(53), SITE(68937), t104362, uint32_t(1)); }); })); Value x_50049 = element(t104363, 0.0); Value y_50050 = element(t104363, 1.0);
(void)({ const Value t104364 = c2_50045; invoke(t104364, NM(159), SITE(68938), nullptr, uint32_t(0)); });
(void)({ const Value t104365 = c2_50045; ({ const Value t104366[] = {x_50049, add(y_50050, Value((0.25 * num(m3_50048)))), Value((9.0 * num(m3_50048))), Value((1.15 * num(m3_50048))), Value(0.0), Value(0.0), Value(G.TAU11_539)}; invoke(t104365, NM(160), SITE(68939), t104366, uint32_t(7)); }); });
(void)({ const Value t104372 = ({ const Value t104367[] = {({ const Value t104368 = K_50042; ({ const Value t104369[] = {get(L3_50047, NM(274), SITE(68940)), ({ const Value t104370 = L3_50047; ({ const Value t104371[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t104370, NM(267), SITE(68941), t104371, uint32_t(1)); }); }), Value(0.5)}; invoke(t104368, NM(234), SITE(68942), t104369, uint32_t(3)); }); })}; call(css12_50046, undefined, t104367, uint32_t(1)); }); set(c2_50045, NM(25), t104372, SITE(68943)); t104372; });
(void)({ const Value t104373 = c2_50045; invoke(t104373, NM(161), SITE(68944), nullptr, uint32_t(0)); });
(void)({ const Value t104377 = ({ const Value t104374[] = {({ const Value t104375 = K_50042; ({ const Value t104376[] = {get(L3_50047, NM(274), SITE(68945)), G.WHITE5_540, Value(0.3)}; invoke(t104375, NM(234), SITE(68946), t104376, uint32_t(3)); }); }), Value(0.5)}; call(css12_50046, undefined, t104374, uint32_t(2)); }); set(c2_50045, NM(158), t104377, SITE(68947)); t104377; });
(void)({ const double t104378 = 0.8; set(c2_50045, NM(162), Value(t104378), SITE(68948)); t104378; });
(void)({ const Value t104379 = c2_50045; invoke(t104379, NM(163), SITE(68949), nullptr, uint32_t(0)); });
}
for (Walk t104380(listed({Value(0.0), Value(5.0)})); t104380.next();) { Value e_50051 = t104380.now();
{
const Value t104383 = listOf(({ const Value t104381 = T4_50044; ({ const Value t104382[] = {add(get(q2_50043, NM(77), SITE(68950)), e_50051)}; invoke(t104381, NM(53), SITE(68951), t104382, uint32_t(1)); }); })); Value x_50052 = element(t104383, 0.0); Value y_50053 = element(t104383, 1.0);
(void)({ const Value t104384 = K_50042; ({ const Value t104385[] = {add(get(q2_50043, NM(77), SITE(68952)), e_50051), get(q2_50043, NM(108), SITE(68953)), ({ Obj* t104386 = object(5); copyInto(t104386, ({ const Value t104387 = K_50042; ({ const Value t104388[] = {add(get(q2_50043, NM(110), SITE(68954)), e_50051)}; invoke(t104387, NM(353), SITE(68955), t104388, uint32_t(1)); }); })); t104386->put(NM(113), TX(866)); t104386->put(NM(538), TX(1044)); t104386->put(NM(143), Value(2.0)); t104386->put(NM(144), TX(6571)); Value{t104386}; })}; invoke(t104384, NM(125), SITE(68956), t104385, uint32_t(3)); }); });
(void)({ const Value t104389 = get(T4_50044, NM(239), SITE(68957)); set(c2_50045, NM(158), t104389, SITE(68958)); t104389; });
(void)({ const double t104390 = 0.8; set(c2_50045, NM(162), Value(t104390), SITE(68959)); t104390; });
(void)({ const Value t104391 = c2_50045; invoke(t104391, NM(159), SITE(68960), nullptr, uint32_t(0)); });
(void)({ const Value t104392 = c2_50045; ({ const Value t104393[] = {add(x_50052, Value((0.4 * num(m3_50048)))), Value((num(y_50053) - (0.8 * num(m3_50048))))}; invoke(t104392, NM(166), SITE(68961), t104393, uint32_t(2)); }); });
(void)({ const Value t104394 = c2_50045; ({ const Value t104395[] = {add(x_50052, Value((2.0 * num(m3_50048)))), Value((num(y_50053) - (2.2 * num(m3_50048)))), add(x_50052, Value((3.4 * num(m3_50048)))), Value((num(y_50053) - (2.0 * num(m3_50048))))}; invoke(t104394, NM(212), SITE(68962), t104395, uint32_t(4)); }); });
(void)({ const Value t104396 = c2_50045; ({ const Value t104397[] = {add(x_50052, Value((3.5 * num(m3_50048)))), y_50053}; invoke(t104396, NM(165), SITE(68963), t104397, uint32_t(2)); }); });
(void)({ const Value t104398 = c2_50045; invoke(t104398, NM(163), SITE(68964), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// winding 15249
Value w7410(const Call& c) { Globals& G = *now_; (void)c;     Value K_50131 = c[0]; Value i_50132 = c[1]; Value T4_50133 = c[2]; 
Value P14_50134 = f126(K_50131, T4_50133, made(SHAPE(1266), {Value((less(({ const Value t104558 = T4_50133; ({ const Value t104559[] = {Value(1.0)}; invoke(t104558, NM(126), SITE(69063), t104559, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); double h4_50135 = (48.0 + (12.0 * num(({ const Value t104560 = T4_50133; ({ const Value t104561[] = {Value(2.0)}; invoke(t104560, NM(126), SITE(69064), t104561, uint32_t(1)); }); })))); Value red_50136 = (less(({ const Value t104562 = T4_50133; ({ const Value t104563[] = {Value(3.0)}; invoke(t104562, NM(126), SITE(69065), t104563, uint32_t(1)); }); }), Value(0.6), 0) ? listed({Value(142.0), Value(62.0), Value(50.0)}) : listed({Value(104.0), Value(116.0), Value(112.0)})); double w_50137 = Jmax(1.1, (1.3 * num(get(T4_50133, NM(235), SITE(69066))))); double t_50138 = (num(get(K_50131, NM(123), SITE(69067))) * 0.5); bool turn5_50139 = less(get(get(K_50131, NM(171), SITE(69068)), NM(352), SITE(69069)), Value((-3.0)), 1);
(void)({ const Value t104564 = P14_50134; ({ const Value t104565[] = {Value((-34.0)), Value(0.0), Value(30.0), Value(17.0), G.BRICK_396}; invoke(t104564, NM(82), SITE(69070), t104565, uint32_t(5)); }); });
(void)({ const Value t104566 = P14_50134; ({ const Value t104567[] = {Value((-62.0)), Value(0.0), Value(27.0), Value(11.0), listed({Value(154.0), Value(92.0), Value(72.0)})}; invoke(t104566, NM(82), SITE(69071), t104567, uint32_t(5)); }); });
(void)({ const Value t104568 = P14_50134; ({ const Value t104569[] = {Value((-32.0)), Value(4.0), Value(7.0), Value(2.0), Value(4.1), Value(5.4), Value(2.1), Value(3.9), get(i_50132, NM(106), SITE(69072))}; invoke(t104568, NM(254), SITE(69073), t104569, uint32_t(9)); }); });
(void)({ const Value t104570 = P14_50134; ({ const Value t104571[] = {Value((-60.0)), Value(3.0), Value(6.0), Value(1.0), Value(4.3), Value(0.0), Value(2.2), Value(4.6), add(get(i_50132, NM(106), SITE(69074)), Value(3.0))}; invoke(t104570, NM(254), SITE(69075), t104571, uint32_t(9)); }); });
(void)({ const Value t104572 = P14_50134; ({ const Value t104573[] = {Value(18.0), Value(0.0), Value(26.0), Value(13.0), G.BRICK_396}; invoke(t104572, NM(82), SITE(69076), t104573, uint32_t(5)); }); });
(void)({ const Value t104574 = P14_50134; ({ const Value t104575[] = {Value(20.0), Value(3.0), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.0), Value(6.0), add(get(i_50132, NM(106), SITE(69077)), Value(5.0))}; invoke(t104574, NM(254), SITE(69078), t104575, uint32_t(9)); }); });
for (Walk t104576(listed({Value((-1.0)), Value(1.0)})); t104576.next();) { Value d_50140 = t104576.now();
{
(void)({ const Value t104577 = P14_50134; ({ const Value t104578[] = {listed({listed({listed({Value((num(d_50140) * 23.0)), Value(0.0)}), listed({Value((num(d_50140) * 3.4)), Value(h4_50135)})}), listed({listed({Value((num(d_50140) * 15.0)), Value(0.0)}), listed({Value((num(d_50140) * 3.0)), Value((h4_50135 - 5.0))})})}), red_50136, Value((w_50137 * 1.25))}; invoke(t104577, NM(246), SITE(69079), t104578, uint32_t(3)); }); });
(void)({ const Value t104579 = P14_50134; ({ const Value t104580[] = {listed({listed({Value((num(d_50140) * 23.0)), Value(0.0)}), listed({Value((num(d_50140) * 3.4)), Value(h4_50135)})}), listed({listed({Value((num(d_50140) * 15.0)), Value(0.0)}), listed({Value((num(d_50140) * 3.0)), Value((h4_50135 - 5.0))})}), Value(7.0), red_50136, Value((w_50137 * 0.5))}; invoke(t104579, NM(256), SITE(69080), t104580, uint32_t(5)); }); });
}
}
(void)({ const Value t104581 = P14_50134; ({ const Value t104582[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_50135)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(h4_50135)})}), Value(9.0), red_50136, Value((w_50137 * 0.6))}; invoke(t104581, NM(256), SITE(69081), t104582, uint32_t(5)); }); });
(void)({ const Value t104583 = P14_50134; ({ const Value t104584[] = {listed({listed({listed({Value((-8.0)), Value((h4_50135 - 6.0))}), listed({Value(8.0), Value((h4_50135 - 6.0))})}), listed({listed({Value((-7.0)), Value((h4_50135 - 13.0))}), listed({Value(7.0), Value((h4_50135 - 13.0))})}), listed({listed({Value((-7.0)), Value(h4_50135)}), listed({Value(7.0), Value(h4_50135)})})}), red_50136, Value(w_50137)}; invoke(t104583, NM(246), SITE(69082), t104584, uint32_t(3)); }); });
for (Walk t104585(listed({listed({Value((-3.7)), Value((h4_50135 - 2.0))}), listed({Value(3.7), Value((h4_50135 - 2.0))}), listed({Value((-3.7)), Value((h4_50135 - 9.4))}), listed({Value(3.7), Value((h4_50135 - 9.4))})})); t104585.next();) { const Value t104586 = listOf(t104585.now()); Value a2_50141 = element(t104586, 0.0); Value b_50142 = element(t104586, 1.0);
{
(void)({ const Value t104587 = P14_50134; ({ const Value t104588[] = {a2_50141, b_50142, Value(3.4), null}; invoke(t104587, NM(231), SITE(69083), t104588, uint32_t(4)); }); });
Value l_50143 = Value(array());
{ double e_50144 = 0.0;
for (; (e_50144 < 4.0); (e_50144 = (e_50144 + 1.0))) {
{
double q2_50145 = ((({ double t104590 = e_50144; (t104590 * G.TAU7_392); }) / 8.0) + (turn5_50139 ? (t_50138 * Jsign(num(a2_50141))) : 0.0));
(void)({ const Value t104591 = l_50143; ({ const Value t104592[] = {listed({listed({Value((num(a2_50141) - (std::cos(q2_50145) * 3.4))), Value((num(b_50142) - (std::sin(q2_50145) * 3.4)))}), listed({add(a2_50141, Value((std::cos(q2_50145) * 3.4))), add(b_50142, Value((std::sin(q2_50145) * 3.4)))})})}; invoke(t104591, NM(2), SITE(69084), t104592, uint32_t(1)); }); });
}
} }
(void)({ const Value t104593 = P14_50134; ({ const Value t104594[] = {l_50143, get(P14_50134, NM(239), SITE(69085)), Value(0.6)}; invoke(t104593, NM(246), SITE(69086), t104594, uint32_t(3)); }); });
}
}
(void)({ const Value t104595 = P14_50134; ({ const Value t104596[] = {listed({listed({listed({Value((-7.0)), Value((h4_50135 - 1.0))}), listed({Value((-26.0)), Value(17.0)})}), listed({listed({Value((-7.0)), Value((h4_50135 - 8.0))}), listed({Value((-22.0)), Value(17.0)})})}), get(P14_50134, NM(239), SITE(69087)), Value(0.7)}; invoke(t104595, NM(246), SITE(69088), t104596, uint32_t(3)); }); });
(void)({ const Value t104597 = P14_50134; ({ const Value t104598[] = {Value(0.0), Value((h4_50135 + 2.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.3)}; invoke(t104597, NM(257), SITE(69089), t104598, uint32_t(6)); }); });
(void)({ const Value t104599 = P14_50134; ({ const Value t104600[] = {Value(0.0), Value((h4_50135 - 10.0)), Value(26.0), listed({Value(255.0), Value(190.0), Value(130.0)}), Value(0.25)}; invoke(t104599, NM(259), SITE(69090), t104600, uint32_t(5)); }); });
return undefined;
}
// function 16415
Value w7482(const Call& c) { (void)c;     Value a2_50792 = c[0]; 
return listed({listed({a2_50792, Value(0.0)}), listed({a2_50792, Value(7.0)})});
}
// species 17618
Value w7587(const Call& c) { (void)c;     Value r_51304 = c[0]; 
return (less(r_51304, Value(0.5), 0) ? listed({TX(82), Value(9.0), Value(18.0)}) : (less(r_51304, Value(0.72), 0) ? listed({TX(107), Value(11.0), Value(19.0)}) : (less(r_51304, Value(0.86), 0) ? listed({TX(6576), Value(9.0), Value(15.0)}) : listed({TX(88), Value(1.5), Value(3.5)}))));
}
// tourgroup 18306
Value w7641(const Call& c) { Globals& G = *now_; (void)c;     Value K_51627 = c[0]; Value q2_51628 = c[1]; Value T4_51629 = c[2]; 
if (!truthy(({ const Value t108532[] = {K_51627}; call(G.out_642, undefined, t108532, uint32_t(1)); }))) {
return undefined;
}
Value g_51630 = ({ const Value t108533[] = {K_51627, Value(36.0), Value(0.7), Value((num(({ const Value t108534 = T4_51629; ({ const Value t108535[] = {Value(1.0)}; invoke(t108534, NM(126), SITE(71480), t108535, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t108533, uint32_t(4)); }); Value P14_51631 = f126(K_51627, ({ Obj* t108536 = object(3); copyInto(t108536, T4_51629); t108536->put(NM(7), element(({ const Value t108537 = T4_51629; ({ const Value t108538[] = {({ Value t108539 = get(q2_51628, NM(77), SITE(71481)); add(t108539, get(g_51630, NM(7), SITE(71482))); })}; invoke(t108537, NM(53), SITE(71483), t108538, uint32_t(1)); }); }), 0.0)); t108536->put(NM(8), element(({ const Value t108540 = T4_51629; ({ const Value t108541[] = {({ Value t108542 = get(q2_51628, NM(77), SITE(71484)); add(t108542, get(g_51630, NM(7), SITE(71485))); })}; invoke(t108540, NM(53), SITE(71486), t108541, uint32_t(1)); }); }), 1.0)); Value{t108536}; }), undefined);
(void)({ const Value t108543 = K_51627; ({ const Value t108544[] = {({ Value t108545 = get(q2_51628, NM(77), SITE(71487)); add(t108545, get(g_51630, NM(7), SITE(71488))); }), get(q2_51628, NM(108), SITE(71489)), ({ Obj* t108546 = object(4); copyInto(t108546, ({ const Value t108547 = K_51627; ({ const Value t108548[] = {get(q2_51628, NM(110), SITE(71490))}; invoke(t108547, NM(353), SITE(71491), t108548, uint32_t(1)); }); })); t108546->put(NM(113), TX(959)); t108546->put(NM(114), get(g_51630, NM(114), SITE(71492))); t108546->put(NM(130), TX(6620)); Value{t108546}; })}; invoke(t108543, NM(125), SITE(71493), t108544, uint32_t(3)); }); });
(void)({ const Value t108549 = P14_51631; ({ const Value t108550[] = {listed({listed({listed({Value((0.3 * num(get(g_51630, NM(114), SITE(71494))))), Value(1.9)}), listed({Value((0.3 * num(get(g_51630, NM(114), SITE(71495))))), Value(3.0)})})}), get(P14_51631, NM(239), SITE(71496)), Value(1.0)}; invoke(t108549, NM(246), SITE(71497), t108550, uint32_t(3)); }); });
(void)({ const Value t108551 = P14_51631; ({ const Value t108552[] = {listed({listed({Value(((0.3 * num(get(g_51630, NM(114), SITE(71498)))) - 0.1)), Value(3.0)}), listed({Value((0.3 * num(get(g_51630, NM(114), SITE(71499))))), Value(3.5)}), listed({Value(((0.3 * num(get(g_51630, NM(114), SITE(71500)))) + 0.1)), Value(3.0)})}), listed({Value(210.0), Value(60.0), Value(70.0)})}; invoke(t108551, NM(245), SITE(71501), t108552, uint32_t(2)); }); });
{ double e_51632 = 0.0;
for (; (e_51632 < 9.0); (e_51632 = (e_51632 + 1.0))) {
(void)({ const Value t108554 = K_51627; ({ const Value t108555[] = {Value(({ Value t108558 = ({ Value t108556 = get(q2_51628, NM(77), SITE(71502)); add(t108556, get(g_51630, NM(7), SITE(71503))); }); (num(t108558) - ({ Value t108557 = get(g_51630, NM(114), SITE(71504)); (num(t108557) * (1.6 + (e_51632 * 0.8))); })); })), get(q2_51628, NM(108), SITE(71505)), ({ Obj* t108559 = object(6); copyInto(t108559, ({ const Value t108560 = K_51627; ({ const Value t108561[] = {add(({ Value t108562 = get(q2_51628, NM(110), SITE(71506)); add(t108562, Value(e_51632)); }), Value(1.0))}; invoke(t108560, NM(353), SITE(71507), t108561, uint32_t(1)); }); })); t108559->put(NM(111), Value(({ double t108563 = (num(get(g_51630, NM(80), SITE(71508))) * 4.4); (t108563 + (e_51632 * 1.3)); }))); t108559->put(NM(114), get(g_51630, NM(114), SITE(71509))); t108559->put(NM(57), ((Jmod(e_51632, 4.0) == 1.0) ? TX(72) : ((Jmod(e_51632, 4.0) == 3.0) ? TX(624) : ({ 0.0; undefined; })))); t108559->put(NM(143), Value((truthy(Jmod(e_51632, 3.0)) ? 0.0 : 2.0))); t108559->put(NM(144), TX(6593)); Value{t108559}; })}; invoke(t108554, NM(125), SITE(71510), t108555, uint32_t(3)); }); });
} }
return undefined;
}
// oncoming 21828
Value w7842(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52433 = c[0]; Value v_52434 = c[1]; Value st4_52435 = c[2]; 
if (truthy(({ const Value t110639 = self; ({ const Value t110640[] = {s2_52433}; invoke(t110639, NM(1594), SITE(73330), t110640, uint32_t(1)); }); }))) {
return undefined;
}
Value T4_52436 = get(self, NM(830), SITE(73331)); Value l_52437 = get(T4_52436, NM(183), SITE(73332)); double dv2_52438 = (5.0 + (3.0 * num(({ const Value t110641 = self; invoke(t110641, NM(1269), SITE(73333), nullptr, uint32_t(0)); })))); Value P14_52439 = ({ const Value t110642 = get(T4_52436, NM(80), SITE(73334)); ({ const Value t110643[] = {add(s2_52433, Value(200.0))}; invoke(t110642, NM(53), SITE(73335), t110643, uint32_t(1)); }); }); double top2_52440 = (truthy(get(P14_52439, NM(468), SITE(73339))) ? ({ double t110644 = (num(get(P14_52439, NM(468), SITE(73336))) / 3.6); (t110644 * num(element(get(get(T4_52436, NM(830), SITE(73337)), NM(479), SITE(73338)), 0.0))); }) : 99.0); double u_52441 = Jmin((top2_52440 - dv2_52438), (num(({ const Value t110645 = T4_52436; ({ const Value t110646[] = {P14_52439}; invoke(t110645, NM(1944), SITE(73340), t110646, uint32_t(1)); }); })) * 0.8)); double tm_52442 = Jmax(3.4, ({ double t110647 = (G.FAR_777 + 25.0); (t110647 / num(add(v_52434, Value(u_52441)))); })); Value x_52443 = add(add(s2_52433, Value((tm_52442 * num(add(v_52434, Value(u_52441)))))), Value(6.0));
if ((((u_52441 < 11.0) || !truthy(({ const Value t110648 = self; ({ const Value t110649[] = {s2_52433, add(add(x_52443, Value((dv2_52438 * tm_52442))), Value(60.0)), get(P14_52439, NM(468), SITE(73341))}; invoke(t110648, NM(1545), SITE(73342), t110649, uint32_t(3)); }); }))) || !truthy(({ const Value t110650 = self; ({ const Value t110651[] = {s2_52433, add(add(x_52443, Value((dv2_52438 * tm_52442))), Value(60.0))}; invoke(t110650, NM(2740), SITE(73343), t110651, uint32_t(2)); }); })))) {
return undefined;
}
for (Walk t110652(listed({Value(60.0), Value(200.0), Value(400.0)})); t110652.next();) { Value a3_52447 = t110652.now();
{
Value p_52448 = ({ const Value t110653 = get(T4_52436, NM(80), SITE(73344)); ({ const Value t110654[] = {add(s2_52433, a3_52447)}; invoke(t110653, NM(53), SITE(73345), t110654, uint32_t(1)); }); });
if (truthy(({ const Value t110658 = ({ const Value t110657 = ({ const Value t110656 = ({ const bool t110655 = less(get(p_52448, NM(481), SITE(73346)), Value((1.0 / 380.0)), 1); t110655 ? Value(t110655) : get(p_52448, NM(453), SITE(73347)); }); truthy(t110656) ? t110656 : get(p_52448, NM(99), SITE(73348)); }); truthy(t110657) ? t110657 : Value(less(get(p_52448, NM(115), SITE(73349)), Value(1.0), 1)); }); truthy(t110658) ? t110658 : Value(less(get(p_52448, NM(1857), SITE(73350)), Value(1.0), 1)); }))) {
return undefined;
}
}
}
if (truthy(({ const Value t110665 = ({ const Value t110659 = l_52437; ({ const Value t110660[] = {Value(function(w7843, "", 1, {s2_52433, x_52443}, 2))}; invoke(t110659, NM(55), SITE(73351), t110660, uint32_t(1)); }); }); truthy(t110665) ? t110665 : ({ const Value t110663 = ({ const Value t110661 = get(T4_52436, NM(4), SITE(73352)); ({ const Value t110662[] = {s2_52433, add(x_52443, Value(60.0))}; invoke(t110661, NM(74), SITE(73353), t110662, uint32_t(2)); }); }); ({ const Value t110664[] = {Value(function(w7844, "", 1, {}, 2))}; invoke(t110663, NM(55), SITE(73354), t110664, uint32_t(1)); }); }); }))) {
return undefined;
}
Value calm2_52444 = Value(function(w7845, "calm2", 1, {Value(u_52441), Value(dv2_52438)}, 2)); Value a2_52445 = ({ const Value t110666 = T4_52436; ({ const Value t110667[] = {x_52443, Value((-1.0)), ({ const Value t110668 = get(T4_52436, NM(4), SITE(73355)); ({ const Value t110669[] = {x_52443, Value(0.0)}; invoke(t110668, NM(53), SITE(73356), t110669, uint32_t(2)); }); }), Value(0.0), get(st4_52435, NM(1393), SITE(73357)), null, calm2_52444}; invoke(t110666, NM(232), SITE(73358), t110667, uint32_t(7)); }); });
if (!truthy(a2_52445)) {
return undefined;
}
if (truthy(({ const Value t110670 = regex(TX(6667), ""); ({ const Value t110671[] = {get(a2_52445, NM(135), SITE(73359))}; invoke(t110670, NM(210), SITE(73360), t110671, uint32_t(1)); }); }))) {
{
(void)({ const Value t110672 = l_52437; ({ const Value t110673[] = {({ const Value t110674 = l_52437; ({ const Value t110675[] = {a2_52445}; invoke(t110674, NM(357), SITE(73361), t110675, uint32_t(1)); }); }), Value(1.0)}; invoke(t110672, NM(318), SITE(73362), t110673, uint32_t(2)); }); });
return undefined;
}
}
Value b_52446 = ({ const Value t110676 = T4_52436; ({ const Value t110677[] = {add(x_52443, Value((dv2_52438 * tm_52442))), Value((-1.0)), ({ const Value t110678 = get(T4_52436, NM(4), SITE(73363)); ({ const Value t110679[] = {x_52443, Value(0.0)}; invoke(t110678, NM(53), SITE(73364), t110679, uint32_t(2)); }); }), Value(0.0), get(st4_52435, NM(1393), SITE(73365)), null, calm2_52444}; invoke(t110676, NM(232), SITE(73366), t110677, uint32_t(7)); }); });
if (truthy(({ const bool t110680 = !truthy(b_52446); t110680 ? Value(t110680) : get(b_52446, NM(593), SITE(73367)); }))) {
{
for (Walk t110681(listed({a2_52445, b_52446})); t110681.next();) { Value o_52452 = t110681.now();
if (truthy(o_52452)) {
(void)({ const Value t110682 = l_52437; ({ const Value t110683[] = {({ const Value t110684 = l_52437; ({ const Value t110685[] = {o_52452}; invoke(t110684, NM(357), SITE(73368), t110685, uint32_t(1)); }); }), Value(1.0)}; invoke(t110682, NM(318), SITE(73369), t110683, uint32_t(2)); }); });
}
}
return undefined;
}
}
(void)({ const double t110686 = u_52441; set(a2_52445, NM(167), Value(t110686), SITE(73370)); t110686; });
(void)({ const double t110687 = (u_52441 + dv2_52438); set(b_52446, NM(167), Value(t110687), SITE(73371)); t110687; });
(void)({ const double t110688 = 1.0; set(b_52446, NM(519), Value(t110688), SITE(73372)); t110688; });
(void)({ const double t110689 = (1.0 - num(get(get(b_52446, NM(554), SITE(73373)), NM(235), SITE(73374)))); set(b_52446, NM(53), Value(t110689), SITE(73375)); t110689; });
(void)({ const double t110690 = 1.0; set(b_52446, NM(2737), Value(t110690), SITE(73376)); t110690; });
(void)({ const Value t110691 = made(SHAPE(1329), {a2_52445, b_52446, Value(dv2_52438), null, add(get(T4_52436, NM(123), SITE(73377)), Value(tm_52442)), Value(u_52441), Value((top2_52440 - dv2_52438))}); set(self, NM(1146), t110691, SITE(73378)); t110691; });
({ const Value t110692 = get(self, NM(2278), SITE(73379)); const Value t110694 = get(t110692, NM(92), SITE(73380)); const double t110695 = (num(t110694) + 1.0); set(t110692, NM(92), Value(t110695), SITE(73381)); t110695; });
(void)({ const Value t110698 = ({ const Value t110696 = self; ({ const Value t110697[] = {st4_52435, Value(2.2)}; invoke(t110696, NM(304), SITE(73382), t110697, uint32_t(2)); }); }); set(self, NM(1431), t110698, SITE(73383)); t110698; });
return undefined;
}
// dirt 22497
Value w7903(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52776 = c[0]; Value t_52777 = c[1]; Value me_52778 = c[2]; Value W8_52779 = c[3]; Value t111413 = c[4]; if (t111413.undef()) t111413 = ({ const Value t111414 = self; ({ const Value t111415[] = {o_52776, t_52777, me_52778, W8_52779}; invoke(t111414, NM(74), SITE(74112), t111415, uint32_t(4)); }); }); Value list5_52780 = t111413; 
Value E2_52781 = ({ const Value t111416 = self; ({ const Value t111417[] = {o_52776, W8_52779}; invoke(t111416, NM(1305), SITE(74113), t111417, uint32_t(2)); }); }); Value h4_52782 = ({ const Value t111418[] = {o_52776}; call(G.halfOf_800, undefined, t111418, uint32_t(1)); }); Value z0_52783 = ({ const Value t111419 = self; ({ const Value t111420[] = {o_52776}; invoke(t111419, NM(108), SITE(74114), t111420, uint32_t(1)); }); });
Value best2_52784 = null;
for (Walk t111421(listed({Value(1.0), Value((-1.0))})); t111421.next();) { Value side7_52785 = t111421.now();
{
if (truthy(({ const Value t111422 = get(E2_52781, NM(505), SITE(74115)); !truthy(t111422) ? t111422 : Value(!equal(side7_52785, get(o_52776, NM(114), SITE(74116)))); }))) {
continue;
}
Value end_52786 = ({ const Value t111423 = self; ({ const Value t111424[] = {o_52776, side7_52785}; invoke(t111423, NM(187), SITE(74117), t111424, uint32_t(2)); }); });
for (Walk t111425(listed({Value(0.5), Value(0.3), Value(G.TIGHT_802)})); t111425.next();) { Value air_52787 = t111425.now();
{
Value want_52788 = (less(side7_52785, Value(0.0), 1) ? Value(((num(get(me_52778, NM(95), SITE(74118))) - num(h4_52782)) - num(air_52787))) : add(add(get(me_52778, NM(96), SITE(74119)), h4_52782), air_52787)); double z_52789 = (less(side7_52785, Value(0.0), 1) ? Jmin(num(want_52788), num(add(get(E2_52781, NM(1054), SITE(74120)), h4_52782))) : Jmax(num(want_52788), (num(get(E2_52781, NM(624), SITE(74121))) - num(h4_52782))));
if ((less(side7_52785, Value(0.0), 1) ? less(Value(z_52789), end_52786, 0) : less(Value(z_52789), end_52786, 1))) {
continue;
}
Value slack_52790 = ({ const Value t111426 = self; ({ const Value t111427[] = {o_52776, z0_52783, Value(z_52789), h4_52782, list5_52780, Value(Jmin(num(air_52787), G.GAP_801))}; invoke(t111426, NM(210), SITE(74122), t111427, uint32_t(6)); }); });
if (truthy(({ const bool t111430 = equal(slack_52790, null); t111430 ? Value(t111430) : ({ const Value t111428 = self; ({ const Value t111429[] = {o_52776, Value(z_52789), get(E2_52781, NM(553), SITE(74123))}; invoke(t111428, NM(2758), SITE(74124), t111429, uint32_t(3)); }); }); }))) {
continue;
}
Value u_52791 = ({ Value t111433 = ({ const Value t111431 = self; ({ const Value t111432[] = {o_52776, Value((z_52789 - num(z0_52783)))}; invoke(t111431, NM(2521), SITE(74125), t111432, uint32_t(2)); }); }); add(t111433, Value((!equal(side7_52785, get(o_52776, NM(114), SITE(74126))) ? 1.0 : 0.0))); });
if ((!truthy(best2_52784) || less(u_52791, get(best2_52784, NM(853), SITE(74127)), 0))) {
(void)(best2_52784 = made(SHAPE(1342), {Value(z_52789), slack_52790, u_52791, Value(true), Value(!equal(side7_52785, get(o_52776, NM(114), SITE(74128)))), get(self, NM(457), SITE(74129))}));
}
break;
}
}
}
}
return best2_52784;
}
// between 22905
Value w7947(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53002 = c[0]; Value rel_53003 = c[1]; Value g_53004 = c[2]; 
Value T4_53005 = get(self, NM(830), SITE(74648)); double at14_53006 = Jmax((-0.82), num(({ const Value t111962 = T4_53005; ({ const Value t111963[] = {o_53002}; invoke(t111962, NM(419), SITE(74649), t111963, uint32_t(1)); }); }))); Value E2_53007 = ({ const Value t111964 = get(self, NM(601), SITE(74650)); ({ const Value t111965[] = {o_53002, Value(1.0)}; invoke(t111964, NM(1305), SITE(74651), t111965, uint32_t(2)); }); }); double z_53008 = ({ double t111966 = G.OURS_230; (t111966 + (G.LANE_229 * at14_53006)); }); double far7_53009 = Jmin((num(add(get(E2_53007, NM(624), SITE(74652)), Value(0.2))) - 0.95), (z_53008 + 6.0)); Value gap3_53010 = made(SHAPE(1347), {o_53002, get(self, NM(519), SITE(74653)), ({ Value t111971 = get(self, NM(519), SITE(74654)); add(t111971, ({ const Value t111967[] = {Value(({ double t111970 = ({ double t111969 = ({ double t111968 = (less(get(get(T4_53005, NM(467), SITE(74655)), NM(115), SITE(74656)), Value(1.5), 0) ? ((z_53008 + far7_53009) / 2.0) : (z_53008 + 2.4)); (t111968 - G.OURS_230); }); (t111969 / G.LANE_229); }); (t111970 - num(get(self, NM(519), SITE(74657)))); })), Value(0.0), Value(0.6)}; call(G.clamp4_222, undefined, t111967, uint32_t(3)); })); }), add(({ Value t111973 = get(T4_53005, NM(123), SITE(74658)); add(t111973, Value((num(add(({ Value t111972 = add(g_53004, get(o_53002, NM(58), SITE(74659))); add(t111972, get(T4_53005, NM(58), SITE(74660))); }), Value(4.0))) / Jmax(3.0, num(rel_53003))))); }), Value(0.3))});
(void)({ const Value t111974 = gap3_53010; set(self, NM(303), t111974, SITE(74661)); t111974; });
(void)({ const double t111975 = at14_53006; set(o_53002, NM(2730), Value(t111975), SITE(74662)); t111975; });
(void)({ const Value t111976 = get(T4_53005, NM(833), SITE(74663)); ({ const Value t111977[] = {o_53002, Value(at14_53006), Value(({ Value t111978 = get(gap3_53010, NM(871), SITE(74664)); (num(t111978) - num(get(T4_53005, NM(123), SITE(74665)))); })), Value(true)}; invoke(t111976, NM(1994), SITE(74666), t111977, uint32_t(4)); }); });
(void)({ const double t111979 = 0.0; set(o_53002, NM(1920), Value(t111979), SITE(74667)); t111979; });
({ const Value t111980 = get(self, NM(2278), SITE(74668)); const Value t111982 = get(t111980, NM(303), SITE(74669)); const double t111983 = (num(t111982) + 1.0); set(t111980, NM(303), Value(t111983), SITE(74670)); t111983; });
(void)({ const double t111984 = 1.0; set(self, NM(2217), Value(t111984), SITE(74671)); t111984; });
(void)({ const Value t111985 = TX(1434); set(self, NM(1271), t111985, SITE(74672)); t111985; });
(void)({ const Value t111986 = self; ({ const Value t111987[] = {o_53002, Value(G.LONG_751), TX(6675), Value(0.05)}; invoke(t111986, NM(2112), SITE(74673), t111987, uint32_t(4)); }); });
if (less(get(get(T4_53005, NM(467), SITE(74674)), NM(115), SITE(74675)), Value(1.5), 0)) {
{
for (Walk t111988(get(T4_53005, NM(183), SITE(74676))); t111988.next();) { Value e_53011 = t111988.now();
if ((((less(get(e_53011, NM(114), SITE(74677)), Value(0.0), 0) && !truthy(get(e_53011, NM(523), SITE(74678)))) && ({ Value t111989 = get(e_53011, NM(77), SITE(74679)); less(t111989, Value((num(get(T4_53005, NM(77), SITE(74680))) - 10.0)), 1); })) && ({ double t111994 = ({ Value t111990 = get(e_53011, NM(77), SITE(74681)); (num(t111990) - num(get(T4_53005, NM(77), SITE(74682)))); }); (t111994 < ({ Value t111993 = ({ Value t111991 = get(T4_53005, NM(167), SITE(74683)); add(t111991, get(e_53011, NM(167), SITE(74684))); }); (num(t111993) * (({ Value t111992 = get(gap3_53010, NM(871), SITE(74685)); (num(t111992) - num(get(T4_53005, NM(123), SITE(74686)))); }) + 0.5)); })); }))) {
(void)({ const Value t111995 = get(T4_53005, NM(833), SITE(74687)); ({ const Value t111996[] = {e_53011, Value((-0.32)), Value((({ Value t111997 = get(gap3_53010, NM(871), SITE(74688)); (num(t111997) - num(get(T4_53005, NM(123), SITE(74689)))); }) + 0.3)), Value(true)}; invoke(t111995, NM(1994), SITE(74690), t111996, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// fresh 23278
Value w7966(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t112563 = null; set(self, NM(909), t112563, SITE(75310)); t112563; });
(void)({ const bool t112564 = false; set(self, NM(1645), Value(t112564), SITE(75311)); t112564; });
(void)({ const Value t112565 = made(SHAPE(1351), {Value(0.0), Value(0.0)}); set(self, NM(2278), t112565, SITE(75312)); t112565; });
return undefined;
}
// eat 24867
Value w8055(const Call& c) { Globals& G = *now_; (void)c;     Value t_53750 = c[0]; 
Value u_53751 = ({ const Value t114580[] = {t_53750, Value(3.4), Value(0.5)}; call(G.tog_857, undefined, t114580, uint32_t(3)); });
return made(SHAPE(1367), {({ const Value t114581[] = {listed({Value(0.27), Value((-0.18))}), listed({Value(0.15), Value(0.1)}), u_53751}; call(G.mid2_858, undefined, t114581, uint32_t(3)); }), listed({Value(0.2), Value((-0.28))}), Value((0.1 + ({ double t114583 = (0.05 * num(({ const Value t114582[] = {Value((num(t_53750) * 9.0))}; call(G.sin2_846, undefined, t114582, uint32_t(1)); }))); (t114583 * (1.0 - num(u_53751))); })))});
}
// dome 28708
Value w8218(const Call& c) { (void)c;     Value s2_54121 = c[0]; 
Value n3_54122 = ({ const Value t115195 = ({ const Value t115194 = ({ const Value t115192 = s2_54121; ({ const Value t115193[] = {regex(TX(6701), "g")}; invoke(t115192, NM(1045), SITE(77860), t115193, uint32_t(1)); }); }); truthy(t115194) ? t115194 : Value(array()); }); ({ const Value t115196[] = {global(NM(1043), SITE(77861))}; invoke(t115195, NM(16), SITE(77862), t115196, uint32_t(1)); }); }); Value l_54123 = Value(array());
{ double i_54128 = 0.0;
for (; ({ double t115198 = (i_54128 + 1.0); less(Value(t115198), lengthOf(n3_54122, SITE(77863)), 0); }); (void)(i_54128 = (i_54128 + 2.0))) {
if (less(element(n3_54122, (i_54128 + 1.0)), Value((-0.005)), 1)) {
(void)({ const Value t115199 = l_54123; ({ const Value t115200[] = {listed({element(n3_54122, i_54128), element(n3_54122, (i_54128 + 1.0))})}; invoke(t115199, NM(2), SITE(77864), t115200, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_54123, SITE(77865)))) {
return listed({Value(0.0), Value(0.0), Value(0.2)});
}
Value a2_54124 = ({ const Value t115201 = l_54123; ({ const Value t115202[] = {Value(function(w8219, "", 1, {}, 2))}; invoke(t115201, NM(16), SITE(77866), t115202, uint32_t(1)); }); }); Value b_54125 = ({ const Value t115203 = l_54123; ({ const Value t115204[] = {Value(function(w8220, "", 1, {}, 2))}; invoke(t115203, NM(16), SITE(77867), t115204, uint32_t(1)); }); }); double X_54126 = (num(({ Value t115209 = ({ const Value t115205 = global(NM(14), SITE(77868)); ({ Arr* t115206 = array(1); spread(t115206, a2_54124); const Value t115206r = invoke(t115205, NM(287), SITE(77869), t115206->a, uint32_t(t115206->n)); keep(t115206); t115206r; }); }); add(t115209, ({ const Value t115207 = global(NM(14), SITE(77870)); ({ Arr* t115208 = array(1); spread(t115208, a2_54124); const Value t115208r = invoke(t115207, NM(288), SITE(77871), t115208->a, uint32_t(t115208->n)); keep(t115208); t115208r; }); })); })) / 2.0); double Y_54127 = (num(({ Value t115214 = ({ const Value t115210 = global(NM(14), SITE(77872)); ({ Arr* t115211 = array(1); spread(t115211, b_54125); const Value t115211r = invoke(t115210, NM(287), SITE(77873), t115211->a, uint32_t(t115211->n)); keep(t115211); t115211r; }); }); add(t115214, ({ const Value t115212 = global(NM(14), SITE(77874)); ({ Arr* t115213 = array(1); spread(t115213, b_54125); const Value t115213r = invoke(t115212, NM(288), SITE(77875), t115213->a, uint32_t(t115213->n)); keep(t115213); t115213r; }); })); })) / 2.0);
return listed({Value(X_54126), Value(Y_54127), Value(((num(({ const Value t115215 = global(NM(14), SITE(77876)); ({ Arr* t115216 = array(1); spread(t115216, ({ const Value t115217 = l_54123; ({ const Value t115218[] = {Value(function(w8221, "", 1, {Value(X_54126), Value(Y_54127)}, 2))}; invoke(t115217, NM(16), SITE(77877), t115218, uint32_t(1)); }); })); const Value t115216r = invoke(t115215, NM(288), SITE(77878), t115216->a, uint32_t(t115216->n)); keep(t115216); t115216r; }); })) * 0.9) + 0.012))});
}
// constructor 29620
Value w8312(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_54479 = c[0]; Value spec_54480 = c[1]; Value seed2_54481 = c[2]; 
(void)({ const Value t115901 = global(NM(50), SITE(78378)); ({ const Value t115902[] = {self, made(SHAPE(1419), {life_54479, spec_54480, seed2_54481, f761(spec_54480, seed2_54481), Value(array()), Value(0.0), listed({null, null}), Value(array())})}; invoke(t115901, NM(427), SITE(78379), t115902, uint32_t(2)); }); });
return self;
}
// door 32595
Value w8457(const Call& c) { (void)c;     Value S37_54986 = c[0]; 
return ({ const Value t117947 = get(get(S37_54986, NM(929), SITE(80149)), NM(861), SITE(80150)); !t117947.none() ? t117947 : get(S37_54986, NM(7), SITE(80151)); });
}
// function 33955
Value w8471(const Call& c) { (void)c;     Value a2_55023 = c[0]; 
(void)({ const double t118104 = 0.0; set(a2_55023, NM(458), Value(t118104), SITE(80262)); t118104; });
(void)({ const Value t118105 = TX(61); set(a2_55023, NM(113), t118105, SITE(80263)); t118105; });
return undefined;
}
// function 36057
Value w8547(const Call& c) { (void)c;     Value j_55241 = c[0]; 
return get(j_55241, NM(860), SITE(81336));
}
// step4 37122
static Sleeper g8593(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_55401 = c[0]; Value z_55402 = c[1]; 
while (less(({ const Value t120382[] = {Value((num(get(a2_55401, NM(108), SITE(81920))) - num(z_55402)))}; call(G.abs7_1164, undefined, t120382, uint32_t(1)); }), Value(0.02), 1)) {
{
Value q2_55403 = ({ const Value t120383[] = {({ const Value t120384[] = {Value((num(get(a2_55401, NM(108), SITE(81921))) - num(z_55402)))}; call(G.abs7_1164, undefined, t120384, uint32_t(1)); }), Value((0.9 * num((co_await Rest{undefined}))))}; call(G.min8_1162, undefined, t120383, uint32_t(2)); });
(void)({ const Value t120385 = a2_55401; const Value t120387 = get(t120385, NM(108), SITE(81922)); const Value t120388 = add(t120387, Value((Jsign((num(z_55402) - num(get(a2_55401, NM(108), SITE(81923))))) * num(q2_55403)))); set(t120385, NM(108), t120388, SITE(81924)); t120388; });
(void)({ const Value t120389 = a2_55401; ({ const Value t120390[] = {q2_55403, Value(0.9)}; invoke(t120389, NM(1722), SITE(81925), t120390, uint32_t(2)); }); });
}
}
(void)({ const Value t120391 = a2_55401; invoke(t120391, NM(523), SITE(81926), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w8593(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8593(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// shop 37206
static Sleeper g8601(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t120454 = c[0]; if (t120454.undef()) t120454 = Value(12.0); Value secs_55427 = t120454; Value t120455 = c[1]; if (t120455.undef()) t120455 = Value(object()); Value o_55428 = t120455; 
Value P14_55429 = get(get(self, NM(873), SITE(81987)), NM(929), SITE(81988));
if (({ Value t120456 = get(P14_55429, NM(861), SITE(81989)); equal(t120456, ({ 0.0; undefined; })); })) {
co_return undefined;
}
(void)(co_await Each{({ const Value t120457 = self; ({ const Value t120458[] = {get(P14_55429, NM(861), SITE(81990)), get(G.Z2_1170, NM(341), SITE(81991)), o_55428}; invoke(t120457, NM(918), SITE(81992), t120458, uint32_t(3)); }); })});
(void)({ const Value t120459 = get(self, NM(601), SITE(81993)); ({ const Value t120460[] = {TX(1136), Value((-20.0)), self}; invoke(t120459, NM(902), SITE(81994), t120460, uint32_t(3)); }); });
Value R3_55430 = get(get(self, NM(873), SITE(81995)), NM(419), SITE(81996));
if (truthy(R3_55430)) {
{
(void)(co_await Each{({ const Value t120461 = R3_55430; ({ const Value t120462[] = {self, secs_55427, o_55428}; invoke(t120461, NM(2821), SITE(81997), t120462, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t120463 = self; ({ const Value t120464[] = {get(P14_55429, NM(861), SITE(81998)), get(G.Z2_1170, NM(341), SITE(81999)), o_55428}; invoke(t120463, NM(918), SITE(82000), t120464, uint32_t(3)); }); })});
(void)({ const Value t120465 = get(self, NM(601), SITE(82001)); ({ const Value t120466[] = {TX(1136), Value((-22.0)), self}; invoke(t120465, NM(902), SITE(82002), t120466, uint32_t(3)); }); });
co_return undefined;
}
}
(void)({ const bool t120467 = true; set(self, NM(952), Value(t120467), SITE(82003)); t120467; });
(void)(co_await Each{({ const Value t120468 = get(self, NM(601), SITE(82004)); ({ const Value t120469[] = {secs_55427}; invoke(t120468, NM(856), SITE(82005), t120469, uint32_t(1)); }); })});
(void)({ const bool t120470 = false; set(self, NM(952), Value(t120470), SITE(82006)); t120470; });
(void)({ const Value t120471 = get(P14_55429, NM(861), SITE(82007)); set(self, NM(7), t120471, SITE(82008)); t120471; });
(void)({ const Value t120472 = get(G.Z2_1170, NM(341), SITE(82009)); set(self, NM(108), t120472, SITE(82010)); t120472; });
co_return undefined;
}
Value w8601(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8601(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37866
Value w8694(const Call& c) { (void)c;   const Value p_55710 = c.fn->held_()[0];  Value S37_55711 = c[0]; 
return ({ const bool t121512 = ({ Value t121509 = get(get(S37_55711, NM(890), SITE(82948)), NM(49), SITE(82949)); equal(t121509, get(p_55710, NM(49), SITE(82950))); }); t121512 ? Value(t121512) : ({ const Value t121511 = get(p_55710, NM(905), SITE(82951)); !truthy(t121511) ? t121511 : Value(({ Value t121510 = get(get(S37_55711, NM(890), SITE(82952)), NM(905), SITE(82953)); equal(t121510, get(p_55710, NM(905), SITE(82954))); })); }); });
}
// tent 38562
Value w8822(const Call& c) { Globals& G = *now_; (void)c;     Value K_56440 = c[0]; Value a2_56441 = c[1]; Value x_56442 = c[2]; Value y_56443 = c[3]; Value m3_56444 = c[4]; Value t_56445 = c[5]; Value line8_56446 = c[6]; 
return ({ const Value t122662 = ({ const Value t122661[] = {K_56440, a2_56441, x_56442, y_56443, m3_56444, line8_56446}; call(G.pen2_1186, undefined, t122661, uint32_t(6)); }); ({ const Value t122663[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.25)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t122664[] = {({ const Value t122665 = get(a2_56441, NM(149), SITE(83693)); truthy(t122665) ? t122665 : TX(6820); })}; call(t_56445, undefined, t122664, uint32_t(1)); })}; invoke(t122662, NM(278), SITE(83694), t122663, uint32_t(2)); }); });
}
// boxstand 46160
Value w9044(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxstand_1507;
}
// radio 46196
Value w9080(const Call& c) { Globals& G = *now_; (void)c;      
return G.radio_1537;
}
// function 46298
Value w9109(const Call& c) { (void)c;     Value i_57298 = c[0]; 
return Value(equal(get(i_57298, NM(56), SITE(85120)), TX(48)));
}
// strips 46349
Value w9121(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_57342 = c[0]; Value b_57343 = c[1]; 
Value out10_57344 = Value(array()); Value w_57345 = get(self, NM(4), SITE(85177));
if (truthy(get(w_57345, NM(92), SITE(85178)))) {
return out10_57344;
}
for (Walk t124808(({ const Value t124810 = self; ({ const Value t124811[] = {a2_57342, b_57343}; invoke(t124810, NM(353), SITE(85182), t124811, uint32_t(2)); }); })); t124808.next();) { const Value t124809 = t124808.now(); needObject(t124809); Value x02_57355 = get(t124809, NM(95), SITE(85179)); Value x12_57356 = get(t124809, NM(96), SITE(85180)); Value k_57357 = get(t124809, NM(135), SITE(85181));
{
if ((equal(get(k_57357, NM(56), SITE(85183)), TX(28)) || equal(get(k_57357, NM(56), SITE(85184)), TX(194)))) {
continue;
}
Value Q2_57358 = ({ const Value t124812 = w_57345; ({ const Value t124813[] = {Value((num(add(x02_57355, x12_57356)) / 2.0))}; invoke(t124812, NM(116), SITE(85185), t124813, uint32_t(1)); }); }); Value h4_57359 = Value(function(w9123, "h4", 1, {k_57357, self}, 2)); bool tar5_57360 = (!equal(get(k_57357, NM(56), SITE(85186)), TX(32)) && !equal(get(k_57357, NM(56), SITE(85187)), TX(1751))); Value younger_57361 = ({ const Value t124814 = element(get(get(self, NM(830), SITE(85188)), NM(1273), SITE(85189)), 0.0); ({ const Value t124815[] = {Value(function(w9124, "", 2, {k_57357}, 2))}; invoke(t124814, NM(16), SITE(85190), t124815, uint32_t(1)); }); });
bool half5_57362 = (equal(get(k_57357, NM(56), SITE(85191)), TX(38)) || (((tar5_57360 && less(get(Q2_57358, NM(115), SITE(85192)), Value(1.9), 1)) && equal(get(k_57357, NM(56), SITE(85193)), TX(6927))) && less(({ const Value t124816[] = {Value(0.0)}; call(h4_57359, undefined, t124816, uint32_t(1)); }), Value(0.5), 0)));
if (half5_57362) {
{
(void)({ Value t124819 = Value(function(w9125, "", 1, {w_57345}, 2)); Value t124820 = Value(function(w9126, "", 0, {}, 2)); Value t124821 = ({ const Value t124817 = younger_57361; ({ const Value t124818[] = {Value(function(w9127, "", 1, {}, 2))}; invoke(t124817, NM(16), SITE(85194), t124818, uint32_t(1)); }); }); f9122(x02_57355, x12_57356, t124819, t124820, t124821, made(SHAPE(1509), {Value(1.0)}), a2_57342, b_57343, out10_57344); });
}
}
if (less(get(Q2_57358, NM(505), SITE(85195)), Value(0.5), 1)) {
{
for (Walk t124822(({ const Value t124824 = self; ({ const Value t124825[] = {x02_57355, x12_57356, Value((-1.0))}; invoke(t124824, NM(353), SITE(85199), t124825, uint32_t(3)); }); })); t124822.next();) { const Value t124823 = t124822.now(); needObject(t124823); Value y02_57368 = get(t124823, NM(95), SITE(85196)); Value y12_57369 = get(t124823, NM(96), SITE(85197)); Value t_57370 = get(t124823, NM(135), SITE(85198));
if ((!equal(get(t_57370, NM(56), SITE(85200)), TX(28)) && !equal(get(t_57370, NM(56), SITE(85201)), TX(194)))) {
(void)({ Value t124828 = Value(function(w9128, "", 1, {w_57345}, 2)); Value t124829 = Value(function(w9129, "", 1, {w_57345}, 2)); Value t124830 = ({ const Value t124826 = get(t_57370, NM(291), SITE(85202)); ({ const Value t124827[] = {Value(function(w9130, "", 2, {k_57357}, 2))}; invoke(t124826, NM(16), SITE(85203), t124827, uint32_t(1)); }); }); f9122(y02_57368, y12_57369, t124828, t124829, t124830, made(SHAPE(318), {Value(1.0)}), a2_57342, b_57343, out10_57344); });
}
}
}
}
}
}
{ Value K_57375 = ({ const Value t124832[] = {Value(((num(a2_57342) - 60.0) / 1000.0))}; call(G.floor4_1344, undefined, t124832, uint32_t(1)); });
for (; ({ double t124833 = (num(K_57375) * 1000.0); less(Value(t124833), add(b_57343, Value(60.0)), 0); }); (K_57375 = Value((num(K_57375) + 1.0)))) {
for (Walk t124834(get(({ const Value t124835 = self; ({ const Value t124836[] = {Value(((num(K_57375) * 1000.0) + 1.0))}; invoke(t124835, NM(1361), SITE(85204), t124836, uint32_t(1)); }); }), NM(72), SITE(85205))); t124834.next();) { Value i_57376 = t124834.now();
if ((({ Value t124837 = get(i_57376, NM(77), SITE(85206)); less(t124837, Value((num(K_57375) * 1000.0)), 3); }) && ({ Value t124838 = get(i_57376, NM(77), SITE(85207)); less(t124838, Value(((num(K_57375) * 1000.0) + 1000.0)), 0); }))) {
{
Value q2_57377 = ({ const Value t124839 = w_57345; ({ const Value t124840[] = {get(i_57376, NM(77), SITE(85208))}; invoke(t124839, NM(116), SITE(85209), t124840, uint32_t(1)); }); }); double g_57378 = (0.55 + (0.45 * num(({ const Value t124841 = self; ({ const Value t124842[] = {Value(46.0), ({ const Value t124843[] = {get(i_57376, NM(77), SITE(85210))}; call(G.round5_1345, undefined, t124843, uint32_t(1)); })}; invoke(t124841, NM(182), SITE(85211), t124842, uint32_t(2)); }); }))));
for (Walk t124844(listed({Value(1.0), Value((-1.0))})); t124844.next();) { Value side7_57379 = t124844.now();
{ double l_57380 = 0.0;
for (; ({ double t124847 = l_57380; less(Value(t124847), ({ const Value t124846[] = {q2_57377, side7_57379}; call(G.lanesOf_241, undefined, t124846, uint32_t(2)); }), 0); }); (l_57380 = (l_57380 + 1.0))) {
{
Value o_57381 = ({ const Value t124848 = self; ({ const Value t124849[] = {get(i_57376, NM(77), SITE(85212)), side7_57379, Value(l_57380)}; invoke(t124848, NM(519), SITE(85213), t124849, uint32_t(3)); }); });
if (equal(o_57381, null)) {
continue;
}
double e_57382 = ({ Value t124850 = get(i_57376, NM(77), SITE(85214)); (num(t124850) - (num(side7_57379) * 8.8)); }); double f3_57383 = ({ Value t124854 = get(i_57376, NM(77), SITE(85215)); (num(t124854) - (num(side7_57379) * (34.0 + (22.0 * num(({ const Value t124851 = self; ({ const Value t124852[] = {Value(47.0), ({ const Value t124853[] = {get(i_57376, NM(77), SITE(85216))}; call(G.round5_1345, undefined, t124853, uint32_t(1)); }), side7_57379}; invoke(t124851, NM(182), SITE(85217), t124852, uint32_t(3)); }); })))))); }); Value p_57384 = ({ const Value t124855[] = {Value(e_57382), Value(f3_57383)}; call(G.min9_1346, undefined, t124855, uint32_t(2)); }); Value r_57385 = ({ const Value t124856[] = {Value(e_57382), Value(f3_57383)}; call(G.max9_1347, undefined, t124856, uint32_t(2)); }); double fa_57386 = (less(side7_57379, Value(0.0), 1) ? 0.0 : 1.0); double fb2_57387 = (1.0 - fa_57386);
for (Walk t124857(listed({Value((-G.TRACK_257)), Value(G.TRACK_257)})); t124857.next();) { Value u_57388 = t124857.now();
(void)({ Value t124858 = Value(function(w9131, "", 0, {o_57381, u_57388}, 2)); Value t124859 = Value(function(w9132, "", 0, {o_57381, u_57388}, 2)); Value t124860 = listed({Value((1.0 - (0.2 * g_57378))), Value((1.0 - (0.2 * g_57378))), Value((1.0 - (0.19 * g_57378)))}); f9122(p_57384, r_57385, t124858, t124859, t124860, made(SHAPE(1510), {Value(fa_57386), Value(fb2_57387), p_57384, r_57385, add(add(get(i_57376, NM(77), SITE(85218)), TX(2100)), side7_57379)}), a2_57342, b_57343, out10_57344); });
}
(void)({ Value t124861 = Value(function(w9133, "", 0, {o_57381}, 2)); Value t124862 = Value(function(w9134, "", 0, {o_57381}, 2)); Value t124863 = listed({Value((1.0 - (0.11 * g_57378))), Value((1.0 - (0.12 * g_57378))), Value((1.0 - (0.13 * g_57378)))}); f9122(p_57384, r_57385, t124861, t124862, t124863, made(SHAPE(1510), {Value(fa_57386), Value(fb2_57387), p_57384, r_57385, add(add(get(i_57376, NM(77), SITE(85219)), TX(1389)), side7_57379)}), a2_57342, b_57343, out10_57344); });
}
} }
}
}
}
}
} }
return out10_57344;
}
// ask 47986
Value w9281(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_58415 = c[0]; Value seen2_58416 = c[1]; Value light4_58417 = c[2]; Value order3_58418 = c[3]; 
(void)({ const Value t126507 = get(self, NM(115), SITE(85695)); set(q2_58415, NM(2876), t126507, SITE(85696)); t126507; });
(void)({ const Value t126508 = light4_58417; set(q2_58415, NM(271), t126508, SITE(85697)); t126508; });
(void)({ const Value t126509 = seen2_58416; set(q2_58415, NM(1371), t126509, SITE(85698)); t126509; });
if (!truthy(get(q2_58415, NM(95), SITE(85699)))) {
{
double v_58421 = ((num(seen2_58416) * num(({ const Value t126510 = order3_58418; !t126510.none() ? t126510 : Value(1.0); }))) + 0.001);
if ((!truthy(get(self, NM(1915), SITE(85700))) && less(Value(v_58421), get(self, NM(2314), SITE(85701)), 1))) {
{
(void)({ const double t126511 = v_58421; set(self, NM(2314), Value(t126511), SITE(85702)); t126511; });
(void)({ const Value t126512 = q2_58415; set(self, NM(2870), t126512, SITE(85703)); t126512; });
}
}
return null;
}
}
double wait_58419 = ({ Value t126513 = get(self, NM(115), SITE(85704)); (num(t126513) - num(get(q2_58415, NM(53), SITE(85705)))); }); Value due2_58420 = (truthy(get(q2_58415, NM(675), SITE(85712))) ? Value(({ double t126517 = (({ Value t126514 = get(q2_58415, NM(115), SITE(85706)); !equal(t126514, get(get(light4_58417, NM(171), SITE(85707)), NM(115), SITE(85708))); }) ? (wait_58419 / 14.0) : 0.0); (t126517 + ({ double t126516 = (({ Value t126515 = get(self, NM(123), SITE(85709)); (num(t126515) - num(get(q2_58415, NM(2877), SITE(85710)))); }) / 2.2); (t126516 * (truthy(get(q2_58415, NM(96), SITE(85711))) ? 1.0 : 0.2)); })); })) : add(Value(1000000.0), seen2_58416));
if (((less(due2_58420, Value(1.0), 1) && less(due2_58420, get(self, NM(1136), SITE(85713)), 1)) && !equal(({ Value t126519; t126519 = ({ const Value t126520 = get(self, NM(2869), SITE(85714)); if (t126520.none()) goto L126518; get(t126520, NM(554), SITE(85715)); }); L126518: t126519; }), q2_58415))) {
{
(void)({ const Value t126521 = due2_58420; set(self, NM(1136), t126521, SITE(85716)); t126521; });
(void)({ const Value t126522 = q2_58415; set(self, NM(385), t126522, SITE(85717)); t126522; });
}
}
return (truthy(({ const Value t126523 = get(q2_58415, NM(675), SITE(85718)); !truthy(t126523) ? t126523 : Value(!truthy(get(q2_58415, NM(1273), SITE(85719)))); })) ? q2_58415 : null);
}
// turn 48622
Value w9301(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_58523 = c[0]; Value seconds_58524 = c[1]; 
(void)({ const double t126896 = 0.0; set(self, NM(2891), Value(t126896), SITE(86147)); t126896; });
if (equal(name_58523, get(self, NM(939), SITE(86148)))) {
{
if ((!truthy(seconds_58524) && less(get(self, NM(853), SITE(86149)), Value(1.0), 0))) {
{
(void)({ const double t126897 = 1.0; set(self, NM(853), Value(t126897), SITE(86150)); t126897; });
(void)({ const bool t126898 = true; set(self, NM(1273), Value(t126898), SITE(86151)); t126898; });
}
}
return undefined;
}
}
Value from3_58525 = get(self, NM(939), SITE(86152));
(void)({ const Value t126899 = from3_58525; set(self, NM(1200), t126899, SITE(86153)); t126899; });
(void)({ const Value t126900 = name_58523; set(self, NM(939), t126900, SITE(86154)); t126900; });
(void)({ const double t126901 = (truthy(seconds_58524) ? 0.0 : 1.0); set(self, NM(853), Value(t126901), SITE(86155)); t126901; });
(void)({ const Value t126903 = ({ const Value t126902 = seconds_58524; truthy(t126902) ? t126902 : Value(1.0); }); set(self, NM(168), t126903, SITE(86156)); t126903; });
(void)({ const double t126904 = 0.0; set(self, NM(1136), Value(t126904), SITE(86157)); t126904; });
(void)({ const double t126906 = (truthy(seconds_58524) ? ({ Value t126905 = get(self, NM(949), SITE(86158)); Jmax(num(t126905), (less(seconds_58524, Value(30.0), 0) ? 40.0 : 0.0)); }) : 0.0); set(self, NM(949), Value(t126906), SITE(86159)); t126906; });
if (!truthy(seconds_58524)) {
(void)({ const bool t126907 = true; set(self, NM(1273), Value(t126907), SITE(86160)); t126907; });
}
return undefined;
}
// draw 49560
Value w9375(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K_58882 = c.fn->held_()[0]; const Value y_58887 = c.fn->held_()[1]; const Value x_58888 = c.fn->held_()[2]; const double m3_58889 = num(c.fn->held_()[3]);   
return ({ const Value t128309 = self; ({ const Value t128310[] = {K_58882, y_58887, x_58888, Value(m3_58889)}; invoke(t128309, NM(2924), SITE(87364), t128310, uint32_t(4)); }); });
}
// at14 49565
Value w9378(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_58890 = c.fn->held_()[0]; const Value y_58891 = c.fn->held_()[1];  Value X_58915 = c[0]; 
return add(({ const Value t128337 = K_58890; ({ const Value t128338[] = {({ const Value t128339 = self; ({ const Value t128340[] = {K_58890, add(get(y_58891, NM(83), SITE(87386)), X_58915), get(y_58891, NM(108), SITE(87387))}; invoke(t128339, NM(364), SITE(87388), t128340, uint32_t(3)); }); }), get(y_58891, NM(108), SITE(87389))}; invoke(t128337, NM(297), SITE(87390), t128338, uint32_t(2)); }); }), Value(1.0));
}
// between 50292
Value w9433(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59241 = c[0]; Value was_59242 = c[1]; Value z_59243 = c[2]; 
if (less(get(get(K_59241, NM(120), SITE(88206)), NM(184), SITE(88207)), Value(1800.0), 0)) {
{
for (Walk t129358(listed({Value(700.0), Value(150.0)})); t129358.next();) { Value q2_59245 = t129358.now();
if ((less(was_59242, q2_59245, 3) && less(z_59243, q2_59245, 0))) {
(void)({ const Value t129359 = self; ({ const Value t129360[] = {K_59241, q2_59245}; invoke(t129359, NM(2934), SITE(88208), t129360, uint32_t(2)); }); });
}
}
}
}
Value t_59244 = get(get(self, NM(770), SITE(88209)), NM(2892), SITE(88210));
if (truthy(({ const Value t129362 = ({ const Value t129361 = t_59244; !truthy(t129361) ? t129361 : Value(less(was_59242, get(t_59244, NM(108), SITE(88211)), 3)); }); !truthy(t129362) ? t129362 : Value(less(z_59243, get(t_59244, NM(108), SITE(88212)), 0)); }))) {
(void)({ const Value t129363 = get(self, NM(1041), SITE(88213)); ({ const Value t129364[] = {K_59241}; invoke(t129363, NM(2889), SITE(88214), t129364, uint32_t(1)); }); });
}
(void)f1740(K_59241, was_59242, z_59243);
return undefined;
}
// track3 50402
Value f9444(Value z_59349, double w_59350, Value c2_59329, Value R3_59328) { 
(void)({ const Value t129626 = c2_59329; invoke(t129626, NM(159), SITE(88458), nullptr, uint32_t(0)); });
(void)({ const Value t129627 = R3_59328; ({ const Value t129628[] = {({ const Value t129629 = z_59349; ({ const Value t129630[] = {Value(function(w9445, "", 1, {Value(w_59350)}, 2))}; invoke(t129629, NM(16), SITE(88459), t129630, uint32_t(1)); }); })}; invoke(t129627, NM(187), SITE(88460), t129628, uint32_t(1)); }); });
(void)({ const Value t129631 = R3_59328; ({ const Value t129632[] = {({ const Value t129633 = z_59349; ({ const Value t129634[] = {Value(function(w9446, "", 1, {Value(w_59350)}, 2))}; invoke(t129633, NM(16), SITE(88461), t129634, uint32_t(1)); }); })}; invoke(t129631, NM(533), SITE(88462), t129632, uint32_t(1)); }); });
(void)({ const Value t129635 = c2_59329; invoke(t129635, NM(164), SITE(88463), nullptr, uint32_t(0)); });
return undefined;
}
// stones 50924
Value w9482(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59866 = c[0]; Value A3_59867 = c[1]; 
const Value t130450 = K_59866; needObject(t130450); Value c2_59868 = get(t130450, NM(128), SITE(89151)); Value box10_59869 = get(t130450, NM(82), SITE(89152)); Value css12_59870 = get(t130450, NM(233), SITE(89153)); Value mixc16_59871 = get(t130450, NM(234), SITE(89154)); Value L3_59872 = get(t130450, NM(171), SITE(89155)); Value here3_59873 = get(t130450, NM(120), SITE(89156)); Value f3_59874 = get(t130450, NM(181), SITE(89157)); Value dz_59875 = get(t130450, NM(285), SITE(89158)); Value WHITE32_59876 = get(t130450, NM(1023), SITE(89159)); Value PX_59877 = get(t130450, NM(296), SITE(89160)); Value PY_59878 = get(t130450, NM(297), SITE(89161)); Value world_59879 = get(t130450, NM(119), SITE(89162)); Value time_59880 = get(t130450, NM(123), SITE(89163)); Value h4_59881 = get(here3_59873, NM(1255), SITE(89164)); Value own8_59882 = ({ const Value t130451 = get(get(K_59866, NM(121), SITE(89165)), NM(167), SITE(89166)); truthy(t130451) ? t130451 : Value(0.0); }); Value speed_59883 = ({ Value t130454 = ({ const Value t130452 = self; ({ const Value t130453[] = {own8_59882}; invoke(t130452, NM(1125), SITE(89167), t130453, uint32_t(1)); }); }); add(t130454, get(here3_59873, NM(273), SITE(89168))); }); double climb_59884 = (num(own8_59882) * num(({ const Value t130455 = get(here3_59873, NM(391), SITE(89169)); truthy(t130455) ? t130455 : Value(0.0); }))); Value sky2_59885 = ({ const Value t130456 = self; ({ const Value t130457[] = {K_59866}; invoke(t130456, NM(2944), SITE(89170), t130457, uint32_t(1)); }); }); double big3_59886 = ({ double t130459 = std::sqrt((({ Value t130458 = get(box10_59869, NM(4), SITE(89171)); (num(t130458) * num(get(box10_59869, NM(182), SITE(89172)))); }) / 100000.0)); (t130459 * num(get(self, NM(895), SITE(89173)))); }); double fall3_59887 = 14.0; double fast_59888 = (fall3_59887 / 8.5); Value expo_59889 = ({ const Value t130460[] = {Value((1.15 * num(({ const Value t130461 = get(self, NM(958), SITE(89174)); truthy(t130461) ? t130461 : Value(0.0); })))), Value(0.012), Value(0.02)}; call(G.clamp4_222, undefined, t130460, uint32_t(3)); }); Value ice_59890 = ({ const Value t130462[] = {get(L3_59872, NM(48), SITE(89175)), WHITE32_59876, Value(0.75)}; call(mixc16_59871, undefined, t130462, uint32_t(3)); });
(void)({ const Value t130463 = TX(82); set(c2_59868, NM(157), t130463, SITE(89176)); t130463; });
for (Walk t130464(listed({listed({Value(((120.0 * num(h4_59881)) * big3_59886)), Value(36.0), Value(80.0), Value(0.8), Value(0.55)}), listed({Value(((80.0 * num(h4_59881)) * big3_59886)), Value(14.0), Value(35.0), Value(1.35), Value(0.8)})})); t130464.next();) { const Value t130465 = listOf(t130464.now()); Value n3_59894 = element(t130465, 0.0); Value z0_59895 = element(t130465, 1.0); Value z1_59896 = element(t130465, 2.0); Value w_59897 = element(t130465, 3.0); Value al_59898 = element(t130465, 4.0);
{
(void)({ const Value t130466 = c2_59868; invoke(t130466, NM(159), SITE(89177), nullptr, uint32_t(0)); });
double N8_59899 = Jround((num(n3_59894) * num(({ const Value t130467 = sky2_59885; ({ const Value t130468[] = {Value((num(add(z0_59895, z1_59896)) / 2.0))}; invoke(t130467, NM(1615), SITE(89178), t130468, uint32_t(1)); }); }))));
{ double i_59900 = 0.0;
for (; (i_59900 < N8_59899); (i_59900 = (i_59900 + 1.0))) {
{
double k_59901 = (0.75 + (0.5 * num(({ const Value t130470[] = {Value(63.0), Value(i_59900), z0_59895}; call(G.hash_226, undefined, t130470, uint32_t(3)); })))); Value p_59902 = ({ const Value t130471 = sky2_59885; ({ const Value t130472[] = {add(z0_59895, Value(({ double t130474 = (num(z1_59896) - num(z0_59895)); (t130474 * num(({ const Value t130473[] = {Value(61.0), Value(i_59900), z0_59895}; call(G.hash_226, undefined, t130473, uint32_t(3)); }))); }))), ({ const Value t130475[] = {Value(62.0), Value(i_59900), z0_59895}; call(G.hash_226, undefined, t130475, uint32_t(3)); }), add(add(Value((i_59900 * 200.0)), z0_59895), Value(13.0)), Value((fast_59888 * k_59901)), Value(0.0), Value(0.0)}; invoke(t130471, NM(53), SITE(89179), t130472, uint32_t(6)); }); });
if (!truthy(p_59902)) {
continue;
}
double dx_59903 = ({ double t130476 = (num(speed_59883) * num(expo_59889)); (t130476 * num(get(p_59902, NM(235), SITE(89180)))); }); double dy_59904 = ({ double t130477 = (((fall3_59887 * k_59901) + climb_59884) * num(expo_59889)); (t130477 * num(get(p_59902, NM(235), SITE(89181)))); }); Value l_59905 = ({ const Value t130478[] = {Value(dx_59903), Value(dy_59904), Value(34.0)}; call(G.cut_1479, undefined, t130478, uint32_t(3)); });
(void)({ const Value t130479 = c2_59868; ({ const Value t130480[] = {get(p_59902, NM(7), SITE(89182)), get(p_59902, NM(8), SITE(89183))}; invoke(t130479, NM(166), SITE(89184), t130480, uint32_t(2)); }); });
(void)({ const Value t130481 = c2_59868; ({ const Value t130482[] = {({ Value t130483 = get(p_59902, NM(7), SITE(89185)); add(t130483, Value((dx_59903 * num(l_59905)))); }), Value(({ Value t130484 = get(p_59902, NM(8), SITE(89186)); (num(t130484) - (dy_59904 * num(l_59905))); }))}; invoke(t130481, NM(165), SITE(89187), t130482, uint32_t(2)); }); });
}
} }
(void)({ const Value t130486 = ({ const Value t130485[] = {ice_59890, Value((num(al_59898) * (0.5 + (0.5 * num(get(L3_59872, NM(263), SITE(89188)))))))}; call(css12_59870, undefined, t130485, uint32_t(2)); }); set(c2_59868, NM(158), t130486, SITE(89189)); t130486; });
(void)({ const Value t130487 = w_59897; set(c2_59868, NM(162), t130487, SITE(89190)); t130487; });
(void)({ const Value t130488 = c2_59868; invoke(t130488, NM(163), SITE(89191), nullptr, uint32_t(0)); });
}
}
double P14_59891 = (((num(get(box10_59869, NM(4), SITE(89192))) * 62.0) / num(f3_59874)) + 6.0);
(void)({ const Value t130489 = c2_59868; invoke(t130489, NM(159), SITE(89193), nullptr, uint32_t(0)); });
{ double i_59909 = 0.0; double n3_59910 = Jround(({ double t130492 = ((90.0 * num(h4_59881)) * big3_59886); (t130492 * Jmax(1.0, (P14_59891 / ({ Value t130491 = get(K_59866, NM(118), SITE(89194)); (num(t130491) - num(get(K_59866, NM(117), SITE(89195)))); })))); }));
for (; (i_59909 < n3_59910); (i_59909 = (i_59909 + 1.0))) {
{
double top2_59911 = (0.06 + (0.42 * Jpow(num(({ const Value t130493[] = {Value(64.0), Value(i_59909)}; call(G.hash_226, undefined, t130493, uint32_t(2)); })), 2.0))); double T4_59912 = (2.0 * std::sqrt(((2.0 * top2_59911) / 9.81))); Value u_59913 = ({ double t130495 = (num(time_59880) / (T4_59912 + 0.25)); add(Value(t130495), ({ const Value t130494[] = {Value(65.0), Value(i_59909)}; call(G.hash_226, undefined, t130494, uint32_t(2)); })); }); double j_59914 = std::floor(num(u_59913)); double t_59915 = ((num(u_59913) - j_59914) * (T4_59912 + 0.25));
if ((t_59915 > T4_59912)) {
continue;
}
double z_59916 = (23.0 + (16.0 * num(({ const Value t130496[] = {Value(66.0), Value(i_59909), Value(j_59914)}; call(G.hash_226, undefined, t130496, uint32_t(3)); })))); Value X_59917 = ({ Value t130502 = ({ Value t130499 = get(K_59866, NM(117), SITE(89196)); add(t130499, Value(Jmod((Jmod(({ double t130498 = (num(({ const Value t130497[] = {Value(67.0), Value(i_59909), Value(j_59914)}; call(G.hash_226, undefined, t130497, uint32_t(3)); })) * P14_59891); (t130498 - num(get(K_59866, NM(117), SITE(89197)))); }), P14_59891) + P14_59891), P14_59891))); }); add(t130502, Value((({ double t130501 = (num(({ const Value t130500[] = {Value(68.0), Value(i_59909), Value(j_59914)}; call(G.hash_226, undefined, t130500, uint32_t(3)); })) - 0.5); (t130501 + (num(get(here3_59873, NM(273), SITE(89198))) * 0.04)); }) * t_59915))); }); double m3_59918 = (num(f3_59874) / num(add(Value(z_59916), dz_59875)));
(void)({ Value t130507 = ({ const Value t130503[] = {X_59917, Value(z_59916)}; call(PX_59877, undefined, t130503, uint32_t(2)); }); f9483(t130507, ({ const Value t130504[] = {Value((num(add(({ const Value t130505 = world_59879; ({ const Value t130506[] = {X_59917}; invoke(t130505, NM(40), SITE(89199), t130506, uint32_t(1)); }); }), Value((std::sqrt(((2.0 * 9.81) * top2_59911)) * t_59915)))) - ((4.905 * t_59915) * t_59915))), Value(z_59916)}; call(PY_59878, undefined, t130504, uint32_t(2)); }), Jmax(0.55, (0.014 * m3_59918)), c2_59868); });
}
} }
Value B12_59893 = ({ Value t130508 = G.ART_1315; element(t130508, get(get(K_59866, NM(121), SITE(89200)), NM(56), SITE(89201))); });
if (truthy(({ const Value t130509 = B12_59893; !truthy(t130509) ? t130509 : Value(less(lengthOf(B12_59893, SITE(89202)), Value(2.9), 1)); }))) {
{ double i_59919 = 0.0; double n3_59920 = Jround((16.0 * num(h4_59881)));
for (; (i_59919 < n3_59920); (i_59919 = (i_59919 + 1.0))) {
{
double top2_59921 = (0.1 + (0.5 * num(({ const Value t130511[] = {Value(71.0), Value(i_59919)}; call(G.hash_226, undefined, t130511, uint32_t(2)); })))); double vy_59922 = std::sqrt(((2.0 * 9.81) * top2_59921)); double T4_59923 = (0.42 + (0.2 * num(({ const Value t130512[] = {Value(72.0), Value(i_59919)}; call(G.hash_226, undefined, t130512, uint32_t(2)); })))); Value u_59924 = ({ double t130514 = (num(time_59880) / T4_59923); add(Value(t130514), ({ const Value t130513[] = {Value(73.0), Value(i_59919)}; call(G.hash_226, undefined, t130513, uint32_t(2)); })); }); double j_59925 = std::floor(num(u_59924)); double t_59926 = ((num(u_59924) - j_59925) * T4_59923); double q2_59927 = (num(({ const Value t130515[] = {Value(74.0), Value(i_59919), Value(j_59925)}; call(G.hash_226, undefined, t130515, uint32_t(3)); })) - 0.5); double y_59928 = ({ Value t130517 = get(B12_59893, NM(40), SITE(89203)); (num(t130517) * num(((q2_59927 > 0.2) ? ({ const Value t130516[] = {Value(0.7), Value(0.56), Value(((q2_59927 - 0.2) / 0.3))}; call(G.mix3_223, undefined, t130516, uint32_t(3)); }) : Value(((q2_59927 > 0.08) ? 0.84 : ((q2_59927 < (-0.4)) ? 0.72 : 0.97)))))); });
(void)({ Value t130524 = ({ Value t130522 = get(A3_59867, NM(1187), SITE(89204)); add(t130522, Value(({ double t130521 = ({ double t130520 = ({ double t130519 = (q2_59927 * num(get(A3_59867, NM(58), SITE(89205)))); (t130519 + (((num(({ const Value t130518[] = {Value(75.0), Value(i_59919), Value(j_59925)}; call(G.hash_226, undefined, t130518, uint32_t(3)); })) - 0.5) * 1.6) * t_59926)); }); (t130520 - (((num(speed_59883) * 0.35) * t_59926) * t_59926)); }); (t130521 * num(get(A3_59867, NM(846), SITE(89206)))); }))); }); double t130525 = ({ Value t130523 = get(A3_59867, NM(1500), SITE(89207)); (num(t130523) - (Jmax(0.0, ((y_59928 + (vy_59922 * t_59926)) - ((4.905 * t_59926) * t_59926))) * num(get(A3_59867, NM(846), SITE(89208))))); }); f9483(t130524, Value(t130525), Jmax(0.6, (0.015 * num(get(A3_59867, NM(846), SITE(89209))))), c2_59868); });
}
} }
}
(void)({ const Value t130527 = ({ const Value t130526[] = {ice_59890, Value((0.9 * (0.45 + (0.55 * num(get(L3_59872, NM(263), SITE(89210)))))))}; call(css12_59870, undefined, t130526, uint32_t(2)); }); set(c2_59868, NM(25), t130527, SITE(89211)); t130527; });
(void)({ const Value t130528 = c2_59868; invoke(t130528, NM(161), SITE(89212), nullptr, uint32_t(0)); });
(void)({ const Value t130529 = c2_59868; invoke(t130529, NM(159), SITE(89213), nullptr, uint32_t(0)); });
for (Walk t130530(listed({Value(24.0), Value(26.0), Value(28.6), Value(31.9), Value(34.9), Value(37.0), Value(40.0)})); t130530.next();) { Value z_59929 = t130530.now();
{
double m3_59930 = (num(f3_59874) / num(add(z_59929, dz_59875))); double G16_59931 = 0.42;
if (less(get(K_59866, NM(370), SITE(89214)), Value(14.0), 1)) {
break;
}
{ double i_59932 = std::floor((num(get(K_59866, NM(117), SITE(89215))) / G16_59931));
for (; ({ double t130532 = i_59932; (t130532 <= (num(get(K_59866, NM(118), SITE(89216))) / G16_59931)); }); (i_59932 = (i_59932 + 1.0))) {
{
Value q2_59933 = ({ const Value t130533[] = {get(world_59879, NM(106), SITE(89217)), Value(double(i32((2150.0 + (num(z_59929) * 10.0))) | i32(0.0))), Value(i_59932)}; call(G.hash_226, undefined, t130533, uint32_t(3)); });
if (less(q2_59933, Value((0.75 * num(h4_59881))), 1)) {
continue;
}
double X_59934 = ({ double t130534 = (i_59932 * G16_59931); (t130534 + ((G16_59931 * num(q2_59933)) * 1.3)); }); double r_59935 = Jmax(0.45, (0.012 * m3_59930));
(void)({ const Value t130535 = c2_59868; ({ const Value t130536[] = {Value((num(({ const Value t130537[] = {Value(X_59934), z_59929}; call(PX_59877, undefined, t130537, uint32_t(2)); })) - r_59935)), Value((num(({ const Value t130538[] = {({ const Value t130539 = world_59879; ({ const Value t130540[] = {Value(X_59934)}; invoke(t130539, NM(40), SITE(89218), t130540, uint32_t(1)); }); }), add(z_59929, Value((0.8 * (num(({ const Value t130541[] = {get(world_59879, NM(106), SITE(89219)), Value(2151.0), Value(i_59932), z_59929}; call(G.hash_226, undefined, t130541, uint32_t(4)); })) - 0.5))))}; call(PY_59878, undefined, t130538, uint32_t(2)); })) - r_59935)), Value((2.0 * r_59935)), Value((1.6 * r_59935))}; invoke(t130535, NM(214), SITE(89220), t130536, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t130543 = ({ const Value t130542[] = {ice_59890, Value((0.55 * (0.45 + (0.55 * num(get(L3_59872, NM(263), SITE(89221)))))))}; call(css12_59870, undefined, t130542, uint32_t(2)); }); set(c2_59868, NM(25), t130543, SITE(89222)); t130543; });
(void)({ const Value t130544 = c2_59868; invoke(t130544, NM(161), SITE(89223), nullptr, uint32_t(0)); });
(void)({ const Value t130545 = TX(666); set(c2_59868, NM(157), t130545, SITE(89224)); t130545; });
return undefined;
}
// step 52795
Value w9667(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_60628 = c[0]; Value T4_60629 = c[1]; const Value t132165 = c[2]; needObject(t132165); Value own8_60630 = get(t132165, NM(94), SITE(90155)); Value vel_60631 = get(t132165, NM(1402), SITE(90156)); Value zMe_60632 = get(t132165, NM(1401), SITE(90157)); Value len2_60633 = get(t132165, NM(58), SITE(90158)); Value off3_60634 = get(t132165, NM(854), SITE(90159)); Value white2_60635 = get(t132165, NM(332), SITE(90160)); Value t132166 = get(t132165, NM(1307), SITE(90161)); if (t132166.undef()) t132166 = Value(0.0); Value hard_60636 = t132166; 
Value t_60637 = get(K_60628, NM(123), SITE(90162)); double dt_60638 = (equal(get(self, NM(122), SITE(90164)), null) ? 0.0 : (num(t_60637) - num(get(self, NM(122), SITE(90163)))));
(void)({ const Value t132167 = t_60637; set(self, NM(122), t132167, SITE(90165)); t132167; });
if (((dt_60638 < 0.0) || (dt_60638 > 0.4))) {
{
(void)({ const double t132168 = 0.0; set(get(self, NM(183), SITE(90166)), NM(54), Value(t132168), SITE(90167)); t132168; });
(void)({ const Value t132169 = get(self, NM(2746), SITE(90168)); invoke(t132169, NM(178), SITE(90169), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(dt_60638)) {
return undefined;
}
const Value t132170 = K_60628; needObject(t132170); Value world_60639 = get(t132170, NM(119), SITE(90170)); Value here3_60640 = get(t132170, NM(120), SITE(90171)); Value land_60641 = get(world_60639, NM(78), SITE(90172)); Value wet7_60642 = ({ const Value t132171 = get(here3_60640, NM(488), SITE(90173)); truthy(t132171) ? t132171 : Value(0.0); }); Value wind_60643 = ({ const Value t132176 = ({ const Value t132175 = ({ Value t132173; t132173 = ({ const Value t132174 = get(here3_60640, NM(273), SITE(90174)); if (t132174.none()) goto L132172; get(t132174, NM(899), SITE(90175)); }); L132172: t132173; }); !t132175.none() ? t132175 : get(here3_60640, NM(273), SITE(90176)); }); !t132176.none() ? t132176 : Value(0.0); });
bool air_60644 = !truthy(({ const Value t132179 = get(land_60641, NM(886), SITE(90177)); !truthy(t132179) ? t132179 : Value(!truthy(({ const Value t132177 = land_60641; ({ const Value t132178[] = {world_60639, own8_60630}; invoke(t132177, NM(886), SITE(90178), t132178, uint32_t(2)); }); }))); })); double G16_60645 = (air_60644 ? 9.81 : 1.62);
{ Value i_60647 = lengthOf(get(self, NM(183), SITE(90179)), SITE(90180));
for (; truthy(({ const double t132181 = num(i_60647); i_60647 = Value((t132181 - 1.0)); t132181; })); ) {
{
Value p_60648 = ({ Value t132182 = get(self, NM(183), SITE(90181)); element(t132182, i_60647); });
(void)({ const Value t132183 = p_60648; const Value t132185 = get(t132183, NM(122), SITE(90182)); const Value t132186 = add(t132185, Value(dt_60638)); set(t132183, NM(122), t132186, SITE(90183)); t132186; });
if (({ Value t132187 = get(p_60648, NM(122), SITE(90184)); less(t132187, get(p_60648, NM(75), SITE(90185)), 1); })) {
{
(void)({ Value t132191 = get(self, NM(183), SITE(90188)); Value t132192 = i_60647; ({ const Value t132190 = ({ const Value t132188 = get(self, NM(183), SITE(90186)); ({ const Value t132189[] = {Value((-1.0))}; invoke(t132188, NM(53), SITE(90187), t132189, uint32_t(1)); }); }); put(t132191, t132192, t132190); t132190; }); });
(void)({ const Value t132193 = get(self, NM(183), SITE(90189)); invoke(t132193, NM(202), SITE(90190), nullptr, uint32_t(0)); });
continue;
}
}
if (truthy(get(p_60648, NM(1307), SITE(90191)))) {
{
(void)({ const Value t132194 = p_60648; const Value t132196 = get(t132194, NM(8), SITE(90192)); const double t132197 = (num(t132196) - (G16_60645 * dt_60638)); set(t132194, NM(8), Value(t132197), SITE(90193)); t132197; });
if (air_60644) {
(void)({ const Value t132198 = p_60648; const Value t132200 = get(t132198, NM(7), SITE(90194)); const double t132201 = (num(t132200) * std::exp(((-dt_60638) * 0.7))); set(t132198, NM(7), Value(t132201), SITE(90195)); t132201; });
}
(void)({ const Value t132202 = p_60648; const Value t132204 = get(t132202, NM(83), SITE(90196)); const Value t132205 = add(t132204, Value((num(get(p_60648, NM(7), SITE(90197))) * dt_60638))); set(t132202, NM(83), t132205, SITE(90198)); t132205; });
(void)({ const Value t132206 = p_60648; const Value t132208 = get(t132206, NM(182), SITE(90199)); const Value t132209 = add(t132208, Value((num(get(p_60648, NM(8), SITE(90200))) * dt_60638))); set(t132206, NM(182), t132209, SITE(90201)); t132209; });
if (less(get(p_60648, NM(182), SITE(90202)), Value(0.0), 2)) {
{
(void)({ Value t132213 = get(self, NM(183), SITE(90205)); Value t132214 = i_60647; ({ const Value t132212 = ({ const Value t132210 = get(self, NM(183), SITE(90203)); ({ const Value t132211[] = {Value((-1.0))}; invoke(t132210, NM(53), SITE(90204), t132211, uint32_t(1)); }); }); put(t132213, t132214, t132212); t132212; }); });
(void)({ const Value t132215 = get(self, NM(183), SITE(90206)); invoke(t132215, NM(202), SITE(90207), nullptr, uint32_t(0)); });
}
}
}
} else {
{
double e_60649 = std::exp(((-dt_60638) * 2.6)); double w_60650 = ({ double t132217 = (num(wind_60643) * 0.8); (t132217 * num(({ const Value t132216[] = {Value((num(get(p_60648, NM(182), SITE(90208))) / 1.2)), Value(0.25), Value(1.0)}; call(G.clamp10_1601, undefined, t132216, uint32_t(3)); }))); });
(void)({ const double t132218 = (w_60650 + ((num(get(p_60648, NM(7), SITE(90209))) - w_60650) * e_60649)); set(p_60648, NM(7), Value(t132218), SITE(90210)); t132218; });
(void)({ const Value t132219 = p_60648; const Value t132221 = get(t132219, NM(8), SITE(90211)); const double t132222 = (num(t132221) * std::exp(((-dt_60638) * 2.2))); set(t132219, NM(8), Value(t132222), SITE(90212)); t132222; });
(void)({ const Value t132223 = p_60648; const Value t132225 = get(t132223, NM(83), SITE(90213)); const Value t132226 = add(t132225, Value((num(get(p_60648, NM(7), SITE(90214))) * dt_60638))); set(t132223, NM(83), t132226, SITE(90215)); t132226; });
(void)({ const Value t132227 = p_60648; const Value t132229 = get(t132227, NM(182), SITE(90216)); const Value t132230 = add(t132229, Value((num(get(p_60648, NM(8), SITE(90217))) * dt_60638))); set(t132227, NM(182), t132230, SITE(90218)); t132230; });
(void)({ const Value t132231 = p_60648; const Value t132233 = get(t132231, NM(126), SITE(90219)); const Value t132234 = add(t132233, Value((truthy(get(p_60648, NM(1417), SITE(90225))) ? ((({ Value t132236 = get(p_60648, NM(1417), SITE(90220)); (num(t132236) * Jmax(0.0, (1.0 - ({ Value t132235 = get(p_60648, NM(126), SITE(90221)); (num(t132235) / num(get(p_60648, NM(30), SITE(90222)))); })))); }) + 0.12) * dt_60638) : ({ double t132237 = (dt_60638 * (0.95 + (0.8 * num(get(p_60648, NM(236), SITE(90223)))))); (t132237 * std::exp(((-num(get(p_60648, NM(122), SITE(90224)))) * 0.9))); })))); set(t132231, NM(126), t132234, SITE(90226)); t132234; });
}
}
}
} }
if (truthy(({ const Value t132238 = get(here3_60640, NM(453), SITE(90227)); !truthy(t132238) ? t132238 : Value(!truthy(white2_60635)); }))) {
return undefined;
}
Value cars6_60646 = ({ Arr* t132239 = array(2); spread(t132239, get(T4_60629, NM(183), SITE(90228))); t132239->push(null); Value{t132239}; });
for (Walk t132240(cars6_60646); t132240.next();) { Value o_60651 = t132240.now();
{
if (truthy(({ const Value t132243 = o_60651; !truthy(t132243) ? t132243 : ({ const Value t132242 = ({ const Value t132241 = get(o_60651, NM(523), SITE(90229)); truthy(t132241) ? t132241 : Value((std::fabs((num(get(o_60651, NM(77), SITE(90230))) - num(own8_60630))) > 70.0)); }); truthy(t132242) ? t132242 : Value(equal(get(o_60651, NM(135), SITE(90231)), TX(1969))); }); }))) {
continue;
}
Value v_60652 = (truthy(o_60651) ? Value(({ Value t132244 = get(o_60651, NM(167), SITE(90232)); (num(t132244) * num(get(o_60651, NM(114), SITE(90233)))); })) : vel_60631); double a2_60653 = std::fabs(num(v_60652));
if (!(a2_60653 >= 3.0)) {
continue;
}
Value s2_60654 = (truthy(o_60651) ? get(o_60651, NM(77), SITE(90234)) : own8_60630); double dir_60655 = Jsign(num(v_60652)); Value L3_60656 = (truthy(o_60651) ? ({ const Value t132245 = get(o_60651, NM(58), SITE(90235)); truthy(t132245) ? t132245 : Value(4.5); }) : len2_60633); Value out10_60657 = (truthy(o_60651) ? ({ const Value t132246 = get(o_60651, NM(1291), SITE(90236)); truthy(t132246) ? t132246 : Value(0.0); }) : get(get(T4_60629, NM(833), SITE(90237)), NM(1291), SITE(90238))); Value z_60658 = (truthy(o_60651) ? ({ const Value t132247 = world_60639; ({ const Value t132248[] = {get(o_60651, NM(77), SITE(90239)), get(o_60651, NM(53), SITE(90240)), get(o_60651, NM(114), SITE(90241))}; invoke(t132247, NM(108), SITE(90242), t132248, uint32_t(3)); }); }) : zMe_60632); Value id_60659 = ({ const Value t132249 = o_60651; truthy(t132249) ? t132249 : self; }); Value made4_60660 = (truthy(({ Value t132253; t132253 = ({ const Value t132254 = get(world_60639, NM(1746), SITE(90244)); if (t132254.none()) goto L132252; get(t132254, NM(66), SITE(90245)); }); L132252: t132253; })) ? TX(28) : ({ const Value t132250 = world_60639; ({ const Value t132251[] = {s2_60654}; invoke(t132250, NM(66), SITE(90243), t132251, uint32_t(1)); }); })); bool two7_60661 = less(L3_60656, Value(2.6), 0); double side7_60662 = (truthy(({ const Value t132255 = o_60651; !truthy(t132255) ? t132255 : Value(less(get(o_60651, NM(114), SITE(90246)), Value(0.0), 0)); })) ? 1.0 : (-1.0)); double ds_60663 = (a2_60653 * dt_60638); double rear2_60664 = (num(s2_60654) - ((dir_60655 * num(L3_60656)) * 0.32)); Value front6_60665 = add(s2_60654, Value(((dir_60655 * num(L3_60656)) * 0.28)));
if ((less(out10_60657, Value(0.08), 1) && (!truthy(off3_60634) || !truthy(o_60651)))) {
{
Value kind3_60666 = ({ const Value t132256[] = {world_60639, s2_60654, made(SHAPE(1573), {white2_60635, wet7_60642})}; call(G.verge2_6164, undefined, t132256, uint32_t(3)); }); Value col_60667 = ({ const Value t132257 = self; ({ const Value t132258[] = {K_60628, kind3_60666, s2_60654}; invoke(t132257, NM(267), SITE(90247), t132258, uint32_t(3)); }); });
(void)({ const Value t132259 = self; ({ const Value t132260[] = {id_60659, kind3_60666, Value(rear2_60664), add(z_60658, Value((side7_60662 * 0.8))), v_60652, Value(ds_60663), ({ const Value t132261[] = {Value((num(out10_60657) * 1.6))}; call(G.clamp10_1601, undefined, t132261, uint32_t(1)); }), col_60667, Value(dir_60655)}; invoke(t132259, NM(544), SITE(90248), t132260, uint32_t(9)); }); });
if (!two7_60661) {
(void)({ const Value t132262 = self; ({ const Value t132263[] = {(truthy(o_60651) ? get(o_60651, NM(49), SITE(90249)) : TX(1346)), kind3_60666, front6_60665, add(z_60658, Value((side7_60662 * 0.8))), v_60652, Value((ds_60663 * 0.5)), ({ const Value t132264[] = {Value((num(out10_60657) * 1.6))}; call(G.clamp10_1601, undefined, t132264, uint32_t(1)); }), col_60667, Value(dir_60655)}; invoke(t132262, NM(544), SITE(90250), t132263, uint32_t(9)); }); });
}
}
} else {
if ((((((equal(made4_60660, TX(28)) && !truthy(off3_60634)) && equal(({ Value t132266; t132266 = ({ const Value t132267 = get(world_60639, NM(1746), SITE(90251)); if (t132267.none()) goto L132265; get(t132267, NM(66), SITE(90252)); }); L132265: t132266; }), Value(1.0))) && air_60644) && less(white2_60635, Value(0.3), 0)) && !less(wet7_60642, Value(0.3), 1))) {
{
double wide4_60668 = (two7_60661 ? 0.05 : (less(L3_60656, Value(7.0), 1) ? 1.05 : 0.78)); Value col_60669 = ({ const Value t132268 = self; ({ const Value t132269[] = {K_60628}; invoke(t132268, NM(186), SITE(90253), t132269, uint32_t(1)); }); }); double m3_60670 = ({ double t132272 = (1.0 - (0.6 * num(({ const Value t132270[] = {Value((num(wet7_60642) / 0.3))}; call(G.clamp10_1601, undefined, t132270, uint32_t(1)); })))); (t132272 * (truthy(o_60651) ? 1.0 : (1.0 + (0.5 * num(({ const Value t132271[] = {Value(((std::fabs(num(hard_60636)) - 3.0) / 6.0))}; call(G.clamp10_1601, undefined, t132271, uint32_t(1)); })))))); });
(void)({ const Value t132273 = self; ({ const Value t132274[] = {(truthy(o_60651) ? get(o_60651, NM(49), SITE(90254)) : TX(633)), Value(rear2_60664), z_60658, v_60652, Value(ds_60663), Value(m3_60670), col_60669, Value(dir_60655), Value(wide4_60668)}; invoke(t132273, NM(2952), SITE(90255), t132274, uint32_t(9)); }); });
if (!two7_60661) {
(void)({ const Value t132275 = self; ({ const Value t132276[] = {add((truthy(o_60651) ? get(o_60651, NM(49), SITE(90256)) : TX(633)), TX(1346)), front6_60665, z_60658, v_60652, Value(ds_60663), Value((m3_60670 * 0.35)), col_60669, Value(dir_60655), Value(wide4_60668), Value(1.0)}; invoke(t132275, NM(2952), SITE(90257), t132276, uint32_t(10)); }); });
}
(void)({ const Value t132277 = self; ({ const Value t132278[] = {id_60659, TX(1747), Value(rear2_60664), z_60658, v_60652, Value(ds_60663), Value(0.35), ({ const Value t132279 = self; ({ const Value t132280[] = {K_60628, s2_60654}; invoke(t132279, NM(1288), SITE(90258), t132280, uint32_t(2)); }); }), Value(dir_60655)}; invoke(t132277, NM(544), SITE(90259), t132278, uint32_t(9)); }); });
}
} else {
if ((equal(made4_60660, TX(28)) && !truthy(off3_60634))) {
{
Value Q2_60671 = ({ const Value t132282 = ({ Value t132281 = G.DIRT_255; element(t132281, get(land_60641, NM(49), SITE(90260))); }); truthy(t132282) ? t132282 : made(SHAPE(1574), {Value(1.0)}); }); bool moon3_60672 = !air_60644; Value kind3_60673 = (moon3_60672 ? TX(1577) : (less(white2_60635, Value(0.3), 1) ? TX(1744) : (less(wet7_60642, Value(0.3), 1) ? TX(1745) : TX(1747)))); Value col_60674 = ((moon3_60672 || equal(kind3_60673, TX(1744))) ? ({ const Value t132283 = self; ({ const Value t132284[] = {K_60628, kind3_60673, s2_60654}; invoke(t132283, NM(267), SITE(90261), t132284, uint32_t(3)); }); }) : ({ const Value t132285 = self; ({ const Value t132286[] = {K_60628, s2_60654}; invoke(t132285, NM(1288), SITE(90262), t132286, uint32_t(2)); }); }));
(void)({ const Value t132287 = self; ({ const Value t132288[] = {id_60659, kind3_60673, Value(rear2_60664), z_60658, v_60652, Value(ds_60663), Value(({ double t132293 = (equal(kind3_60673, TX(1747)) ? (truthy(({ Value t132290; t132290 = ({ const Value t132291 = get(world_60639, NM(1746), SITE(90264)); if (t132291.none()) goto L132289; get(t132291, NM(66), SITE(90265)); }); L132289: t132290; })) ? 1.0 : (0.3 * num(get(Q2_60671, NM(665), SITE(90263))))) : 0.24); (t132293 * (1.0 - (0.6 * num(({ const Value t132292[] = {wet7_60642}; call(G.clamp10_1601, undefined, t132292, uint32_t(1)); }))))); })), col_60674, Value(dir_60655)}; invoke(t132287, NM(544), SITE(90266), t132288, uint32_t(9)); }); });
}
}
}
}
if ((((((!truthy(o_60651) && less(wet7_60642, Value(0.3), 1)) && less(out10_60657, Value(0.08), 0)) && air_60644) && less(get(here3_60640, NM(104), SITE(90267)), Value((-1.0)), 1)) && less(white2_60635, Value(0.3), 0))) {
(void)({ const Value t132294 = self; ({ const Value t132295[] = {TX(2100), TX(766), Value(rear2_60664), z_60658, v_60652, Value(ds_60663), Value((0.75 * num(wet7_60642))), ({ const Value t132296 = K_60628; ({ const Value t132297[] = {get(get(K_60628, NM(171), SITE(90268)), NM(274), SITE(90269)), get(K_60628, NM(1023), SITE(90270)), Value(0.3)}; invoke(t132296, NM(234), SITE(90271), t132297, uint32_t(3)); }); }), Value(dir_60655)}; invoke(t132294, NM(544), SITE(90272), t132295, uint32_t(9)); }); });
}
if ((truthy(o_60651) ? ((less(get(o_60651, NM(1920), SITE(90273)), Value(0.0), 1) && less(get(o_60651, NM(167), SITE(90274)), Value(9.0), 1)) && less(get(o_60651, NM(535), SITE(90275)), Value(0.5), 1)) : ((std::fabs(num(get(T4_60629, NM(2755), SITE(90276)))) > 7.5) || (std::fabs(num(hard_60636)) > 8.2)))) {
{
if ((((less(out10_60657, Value(0.08), 0) && !equal(made4_60660, TX(28))) && less(wet7_60642, Value(0.3), 0)) && air_60644)) {
(void)({ const Value t132298 = self; ({ const Value t132299[] = {(truthy(o_60651) ? get(o_60651, NM(49), SITE(90277)) : TX(2383)), TX(763), Value(rear2_60664), z_60658, v_60652, Value(ds_60663), Value(0.28), ({ const Value t132300 = K_60628; ({ const Value t132301[] = {({ const Value t132302 = get(K_60628, NM(171), SITE(90278)); ({ const Value t132303[] = {listed({Value(206.0), Value(208.0), Value(210.0)})}; invoke(t132302, NM(267), SITE(90279), t132303, uint32_t(1)); }); }), get(get(K_60628, NM(171), SITE(90280)), NM(274), SITE(90281)), Value(0.3)}; invoke(t132300, NM(234), SITE(90282), t132301, uint32_t(3)); }); }), Value(dir_60655)}; invoke(t132298, NM(544), SITE(90283), t132299, uint32_t(9)); }); });
}
}
}
}
}
return undefined;
}
// function 53565
Value w9700(const Call& c) { Globals& G = *now_; (void)c;     Value r_60870 = c[0]; 
return ({ Arr* t132564 = array(2); spread(t132564, ({ const Value t132565[] = {({ const Value t132566[] = {element(r_60870, 1.0)}; call(G.hex3_1627, undefined, t132566, uint32_t(1)); })}; call(G.lab_1639, undefined, t132565, uint32_t(1)); })); spread(t132564, ({ const Value t132567[] = {({ const Value t132568[] = {element(r_60870, 2.0)}; call(G.hex3_1627, undefined, t132568, uint32_t(1)); })}; call(G.lab_1639, undefined, t132567, uint32_t(1)); })); Value{t132564}; });
}
// frac3 53947
Value w9716(const Call& c) { (void)c;     Value x_60922 = c[0]; 
return Value((num(x_60922) - std::floor(num(x_60922))));
}
// ink 59958
Value f9861(Value q2_61873, Value css12_61857, Value K_61851) { Globals& G = *now_; 
return ({ const Value t135043[] = {({ const Value t135044 = K_61851; ({ const Value t135045[] = {({ const Value t135046 = get(K_61851, NM(171), SITE(91976)); ({ const Value t135047[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t135046, NM(267), SITE(91977), t135047, uint32_t(1)); }); }), get(get(K_61851, NM(171), SITE(91978)), NM(274), SITE(91979)), Value((0.5 * num(({ const Value t135048[] = {get(q2_61873, NM(235), SITE(91980)), Value(2.0), Value(0.2)}; call(G.ease_225, undefined, t135048, uint32_t(3)); }))))}; invoke(t135044, NM(234), SITE(91981), t135045, uint32_t(3)); }); })}; call(css12_61857, undefined, t135043, uint32_t(1)); });
}
// function 60405
Value w9915(const Call& c) { (void)c;   const Value c2_62112 = c.fn->held_()[0]; const Value x_62134 = c.fn->held_()[1]; const double d_62113 = num(c.fn->held_()[2]); const double m3_62136 = num(c.fn->held_()[3]); const Value y_62135 = c.fn->held_()[4];  const Value t135743 = listOf(c[0]); Value a2_62140 = element(t135743, 0.0); Value b_62141 = element(t135743, 1.0); Value e_62142 = c[1]; 
return ({ const Value t135744 = c2_62112; const Value t135745 = element(t135744, (truthy(e_62142) ? TX(102) : TX(103))); ({ const Value t135746[] = {add(x_62134, Value(((d_62113 * num(a2_62140)) * m3_62136))), Value((num(y_62135) - (num(b_62141) * m3_62136)))}; call(t135745, t135744, t135746, uint32_t(2)); }); });
}
// single 60554
Value w9940(const Call& c) { (void)c;     Value f3_62254 = c[0]; 
return Value(function(w9941, "", 3, {f3_62254}, 2));
}
// function 60625
Value w9953(const Call& c) { (void)c;     Value R3_62329 = c[0]; 
return Value((truthy(get(R3_62329, NM(1824), SITE(92641))) ? 1.0 : 0.0));
}
// r 60751
Value f9966(Value n3_62390, Value o_62379) { Globals& G = *now_; 
return ({ const Value t136225[] = {get(o_62379, NM(106), SITE(92711)), n3_62390}; call(G.hash_226, undefined, t136225, uint32_t(2)); });
}
Value w9966(const Call& c) { (void)c; const Value o_62379 = c.fn->held_()[0]; return Value(f9966(c[0], o_62379)); }
// ready5 62027
Value w10089(const Call& c) { Globals& G = *now_; (void)c;     Value q2_62864 = c[0]; 
for (Walk t137191(G.KEYS2_1881); t137191.next();) { Value k_62865 = t137191.now();
if (equal(Value(kindOf(element(q2_62864, k_62865))), TX(100))) {
(void)({ const Value t137193 = ({ const Value t137192[] = {element(q2_62864, k_62865)}; call(G.P23_1879, undefined, t137192, uint32_t(1)); }); put(q2_62864, k_62865, t137193); t137193; });
}
}
return q2_62864;
}
// flick 62147
Value w10107(const Call& c) { Globals& G = *now_; (void)c;     Value K_62940 = c[0]; Value id_62941 = c[1]; 
if (less(({ const Value t137338[] = {id_62941, Value(3.0)}; call(G.hash_226, undefined, t137338, uint32_t(2)); }), Value(0.3), 3)) {
return Value(1.0);
}
double t_62942 = ({ double t137339 = (num(get(K_62940, NM(123), SITE(93426))) * 1.1); (t137339 + (num(id_62941) * 7.0)); }); double n3_62943 = std::floor((t_62942 * 9.0));
return Value(((less(({ const Value t137340[] = {id_62941, Value(5.0), Value((t_62942 * 0.4))}; call(G.noise_227, undefined, t137340, uint32_t(3)); }), Value(0.12), 1) && less(({ const Value t137341[] = {id_62941, Value(6.0), Value(n3_62943)}; call(G.hash_226, undefined, t137341, uint32_t(3)); }), Value(0.4), 0)) ? 0.2 : 1.0));
}
// shoetree 63525
Value w10229(const Call& c) { Globals& G = *now_; (void)c;     Value K_63653 = c[0]; Value q2_63654 = c[1]; Value T4_63655 = c[2]; 
Value P14_63656 = ({ const Value t139509[] = {K_63653, q2_63654, T4_63655}; call(G.straight_1929, undefined, t139509, uint32_t(3)); }); const Value t139510 = K_63653; needObject(t139510); Value c2_63657 = get(t139510, NM(128), SITE(94793)); Value wood4_63658 = ({ const Value t139511 = T4_63655; ({ const Value t139512[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t139511, NM(161), SITE(94794), t139512, uint32_t(1)); }); });
(void)({ const Value t139513 = T4_63655; ({ const Value t139514[] = {get(T4_63655, NM(7), SITE(94795)), get(T4_63655, NM(8), SITE(94796)), Value(3.4)}; invoke(t139513, NM(315), SITE(94797), t139514, uint32_t(3)); }); });
Value B12_63659 = listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(1.6)}), listed({Value((-0.1)), Value(2.8)}), listed({Value((-1.6)), Value(4.4)}), listed({Value((-2.6)), Value(4.8)})}), listed({listed({Value((-0.1)), Value(2.8)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.3), Value(6.2)})}), listed({listed({Value(0.05), Value(2.0)}), listed({Value(1.6), Value(3.6)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-1.6)), Value(4.4)}), listed({Value((-1.8)), Value(5.8)})}), listed({listed({Value(1.6), Value(3.6)}), listed({Value(1.9), Value(5.2)})}), listed({listed({Value(0.5), Value(4.4)}), listed({Value(1.2), Value(5.6)})}), listed({listed({Value((-0.8)), Value(3.6)}), listed({Value((-0.9)), Value(5.0)})})});
(void)({ const Value t139515 = TX(82); set(c2_63657, NM(157), t139515, SITE(94798)); t139515; });
(void)({ const Value t139516 = P14_63656; ({ const Value t139517[] = {listed({({ const Value t139518 = element(B12_63659, 0.0); ({ const Value t139519[] = {Value(0.0), Value(3.0)}; invoke(t139518, NM(211), SITE(94799), t139519, uint32_t(2)); }); })}), wood4_63658, Value(Jmax(3.0, (0.5 * num(get(T4_63655, NM(235), SITE(94800))))))}; invoke(t139516, NM(246), SITE(94801), t139517, uint32_t(3)); }); });
(void)({ const Value t139520 = P14_63656; ({ const Value t139521[] = {B12_63659, wood4_63658, Value(Jmax(1.5, (0.16 * num(get(T4_63655, NM(235), SITE(94802))))))}; invoke(t139520, NM(246), SITE(94803), t139521, uint32_t(3)); }); });
(void)({ const Value t139522 = TX(666); set(c2_63657, NM(157), t139522, SITE(94804)); t139522; });
{ double j_63660 = 0.0;
for (; (j_63660 < 34.0); (j_63660 = (j_63660 + 1.0))) {
{
Value b_63661 = element(B12_63659, Jmod(j_63660, 7.0)); double e_63662 = double(i32((1.0 + ({ Value t139526 = ({ const Value t139524 = T4_63655; ({ const Value t139525[] = {Value((10.0 + j_63660))}; invoke(t139524, NM(126), SITE(94805), t139525, uint32_t(1)); }); }); (num(t139526) * (num(lengthOf(b_63661, SITE(94806))) - 1.0)); }))) | i32(0.0)); Value u_63663 = ({ const Value t139527 = T4_63655; ({ const Value t139528[] = {Value((50.0 + j_63660))}; invoke(t139527, NM(126), SITE(94807), t139528, uint32_t(1)); }); }); Value a2_63664 = ({ const Value t139529[] = {element(element(b_63661, (e_63662 - 1.0)), 0.0), element(({ const Value t139530 = element(b_63661, e_63662); truthy(t139530) ? t139530 : element(b_63661, (e_63662 - 1.0)); }), 0.0), u_63663}; call(G.mix3_223, undefined, t139529, uint32_t(3)); }); Value h4_63665 = ({ const Value t139531[] = {element(element(b_63661, (e_63662 - 1.0)), 1.0), element(({ const Value t139532 = element(b_63661, e_63662); truthy(t139532) ? t139532 : element(b_63661, (e_63662 - 1.0)); }), 1.0), u_63663}; call(G.mix3_223, undefined, t139531, uint32_t(3)); }); double l_63666 = (0.25 + (0.5 * num(({ const Value t139533 = T4_63655; ({ const Value t139534[] = {Value((90.0 + j_63660))}; invoke(t139533, NM(126), SITE(94808), t139534, uint32_t(1)); }); }))));
if (less(h4_63665, Value(1.8), 0)) {
continue;
}
double sw_63667 = (0.06 * std::sin(({ double t139535 = (num(get(K_63653, NM(123), SITE(94809))) * 1.3); (t139535 + j_63660); })));
(void)({ const Value t139536 = P14_63656; ({ const Value t139537[] = {listed({listed({listed({a2_63664, h4_63665}), listed({add(a2_63664, Value(sw_63667)), Value((num(h4_63665) - l_63666))})})}), ({ const Value t139538 = K_63653; ({ const Value t139539[] = {G.BLACK8_1887, Value(0.4)}; invoke(t139538, NM(233), SITE(94810), t139539, uint32_t(2)); }); }), Value(0.6)}; invoke(t139536, NM(246), SITE(94811), t139537, uint32_t(3)); }); });
(void)({ const Value t139540 = P14_63656; ({ const Value t139541[] = {listed({listed({Value((num(add(a2_63664, Value(sw_63667))) - 0.07)), Value((num(h4_63665) - l_63666))}), listed({Value((num(add(a2_63664, Value(sw_63667))) - 0.07)), Value(((num(h4_63665) - l_63666) - 0.2))}), listed({add(add(a2_63664, Value(sw_63667)), Value(0.22)), Value(((num(h4_63665) - l_63666) - 0.2))}), listed({add(add(a2_63664, Value(sw_63667)), Value(0.2)), Value(((num(h4_63665) - l_63666) - 0.12))}), listed({add(add(a2_63664, Value(sw_63667)), Value(0.06)), Value((num(h4_63665) - l_63666))})}), ({ const Value t139542 = T4_63655; ({ const Value t139543[] = {({ Value t139546 = listed({listed({Value(210.0), Value(206.0), Value(196.0)}), listed({Value(176.0), Value(62.0), Value(52.0)}), listed({Value(62.0), Value(92.0), Value(132.0)}), listed({Value(52.0), Value(48.0), Value(46.0)}), listed({Value(206.0), Value(158.0), Value(70.0)})}); element(t139546, double(i32((num(({ const Value t139544 = T4_63655; ({ const Value t139545[] = {Value((130.0 + j_63660))}; invoke(t139544, NM(126), SITE(94812), t139545, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t139542, NM(161), SITE(94813), t139543, uint32_t(1)); }); }), Value(false)}; invoke(t139540, NM(245), SITE(94814), t139541, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 63839
Value w10255(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63776 = c[0]; Value i_63777 = c[1]; 
return ({ const Value t139843[] = {q2_63776, element(listed({Value(138.0), Value(124.0), Value(98.0)}), i_63777), Value(0.6)}; call(G.mix3_223, undefined, t139843, uint32_t(3)); });
}
// balanced 66077
Value w10425(const Call& c) { Globals& G = *now_; (void)c;     Value K_64500 = c[0]; Value i_64501 = c[1]; Value T4_64502 = c[2]; 
Value P14_64503 = ({ const Value t141107[] = {K_64500, T4_64502, made(SHAPE(183), {Value((less(({ const Value t141108 = T4_64502; ({ const Value t141109[] = {Value(1.0)}; invoke(t141108, NM(126), SITE(95673), t141109, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t141107, uint32_t(3)); }); Value R__64504 = ({ const Value t141116 = ({ Value t141111; t141111 = ({ const Value t141115 = ({ Value t141114 = get(K_64500, NM(372), SITE(95674)); element(t141114, get(({ const Value t141112 = get(K_64500, NM(119), SITE(95675)); ({ const Value t141113[] = {get(i_64501, NM(77), SITE(95676)), Value(12.0)}; invoke(t141112, NM(53), SITE(95677), t141113, uint32_t(2)); }); }), NM(376), SITE(95678))); }); if (t141115.none()) goto L141110; get(t141115, NM(339), SITE(95679)); }); L141110: t141111; }); truthy(t141116) ? t141116 : G.RED9_2044; }); Value q0_64505 = ({ const Value t141117 = K_64500; ({ const Value t141118[] = {R__64504, listed({Value(190.0), Value(110.0), Value(80.0)}), Value(0.3)}; invoke(t141117, NM(234), SITE(95680), t141118, uint32_t(3)); }); }); Value q1_64506 = ({ const Value t141119 = q0_64505; ({ const Value t141120[] = {Value(function(w10426, "", 1, {}, 2))}; invoke(t141119, NM(16), SITE(95681), t141120, uint32_t(1)); }); });
(void)({ const Value t141121[] = {K_64500, P14_64503, listed({listed({Value((-22.0)), Value((-3.0))}), listed({Value((-13.0)), Value(4.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value((-2.2)), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))})}), q0_64505, Value(6.0), Value(0.3)}; call(G.beds_2054, undefined, t141121, uint32_t(6)); });
(void)({ const Value t141122 = P14_64503; ({ const Value t141123[] = {listed({listed({Value(0.6), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))}), listed({Value(6.0), Value((-3.0))}), listed({Value(3.0), Value(7.0)})}), Value(0.16)}; invoke(t141122, NM(250), SITE(95682), t141123, uint32_t(2)); }); });
(void)({ const Value t141124[] = {K_64500, P14_64503, Value(0.5), Value(17.4), Value(12.0), Value(13.0), get(i_64501, NM(106), SITE(95683)), q1_64506}; call(G.block3_2053, undefined, t141124, uint32_t(8)); });
{ double e_64508 = 0.0;
for (; (e_64508 < 3.0); (e_64508 = (e_64508 + 1.0))) {
(void)({ const Value t141126[] = {K_64500, P14_64503, ({ Value t141127 = listed({Value((-17.0)), Value(12.0), Value(19.0)}); element(t141127, e_64508); }), Value((-1.0)), Value(5.0), Value(3.4), ({ Value t141128 = get(i_64501, NM(106), SITE(95684)); add(t141128, Value(e_64508)); }), q1_64506}; call(G.block3_2053, undefined, t141126, uint32_t(8)); });
} }
(void)({ const Value t141129[] = {K_64500, i_64501, Value((num(get(i_64501, NM(108), SITE(95685))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(210), {TX(624), Value(1.0)})}), listed({Value(9.0), made(SHAPE(4), {TX(959), Value((-1.0))})})})}; call(G.people3_2048, undefined, t141129, uint32_t(4)); });
return undefined;
}
// function 66344
Value w10448(const Call& c) { Globals& G = *now_; (void)c;   const Value i_64645 = c.fn->held_()[0];  Value __64650 = c[0]; Value e_64651 = c[1]; 
return listed({Value(((-30.0) + (num(e_64651) * 12.0))), ({ Value t141596 = listed({TX(2056), TX(1959), TX(2058)}); element(t141596, Jmod(num(e_64651), 3.0)); }), ({ Value t141597 = G.PAINT_2052; element(t141597, Jmod(num(add(e_64651, get(i_64645, NM(106), SITE(95994)))), 7.0)); }), Value((truthy(double(i32(num(e_64651)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// function 66790
Value w10485(const Call& c) { (void)c;     Value a2_64904 = c[0]; 
return listed({listed({Value((num(a2_64904) * 0.8)), Value(21.0)}), listed({Value((num(a2_64904) * 1.2)), Value(27.0)})});
}
// function 66818
Value w10487(const Call& c) { (void)c;     Value a2_64916 = c[0]; 
return listed({listed({Value((num(a2_64916) - 18.0)), Value((53.0 - ((num(a2_64916) - 10.0) * 0.3)))}), listed({a2_64916, Value((-6.0))})});
}
// function 66963
Value w10501(const Call& c) { (void)c;     Value e_65018 = c[0]; 
return listed({listed({Value((1.0 + (num(e_65018) * 0.8))), Value(4.1)}), listed({Value((1.2 + (num(e_65018) * 0.8))), Value(2.4)})});
}
// table5 67242
Value w10540(const Call& c) { (void)c;     Value P14_65220 = c[0]; Value a2_65221 = c[1]; Value t143171 = c[2]; if (t143171.undef()) t143171 = Value(1.8); Value w_65222 = t143171; 
(void)({ const Value t143172 = P14_65220; ({ const Value t143173[] = {a2_65221, Value(0.7), w_65222, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t143172, NM(82), SITE(96973), t143173, uint32_t(5)); }); });
(void)({ const Value t143174 = P14_65220; ({ const Value t143175[] = {listed({listed({listed({add(a2_65221, Value(0.2)), Value(0.0)}), listed({add(a2_65221, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_65221, w_65222)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_65221, w_65222)) - 0.2)), Value(0.7)})})}), get(P14_65220, NM(239), SITE(96974)), Value(1.0)}; invoke(t143174, NM(246), SITE(96975), t143175, uint32_t(3)); }); });
return undefined;
}
// sunkcar 67342
Value w10555(const Call& c) { Globals& G = *now_; (void)c;     Value K_65297 = c[0]; Value q2_65298 = c[1]; Value T4_65299 = c[2]; 
Value P14_65300 = f126(K_65297, T4_65299, made(SHAPE(183), {Value((less(({ const Value t143338 = T4_65299; ({ const Value t143339[] = {Value(1.0)}; invoke(t143338, NM(126), SITE(97078), t143339, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t143340 = get(K_65297, NM(128), SITE(97079)); invoke(t143340, NM(31), SITE(97080), nullptr, uint32_t(0)); });
(void)({ const Value t143341 = get(K_65297, NM(128), SITE(97081)); invoke(t143341, NM(159), SITE(97082), nullptr, uint32_t(0)); });
(void)({ const Value t143342 = get(K_65297, NM(128), SITE(97083)); ({ const Value t143343[] = {Value((num(get(T4_65299, NM(7), SITE(97084))) - 90.0)), Value((num(get(T4_65299, NM(8), SITE(97085))) - 200.0)), Value(180.0), Value(201.0)}; invoke(t143342, NM(214), SITE(97086), t143343, uint32_t(4)); }); });
(void)({ const Value t143344 = get(K_65297, NM(128), SITE(97087)); invoke(t143344, NM(290), SITE(97088), nullptr, uint32_t(0)); });
(void)({ const Value t143345 = get(K_65297, NM(128), SITE(97089)); ({ const Value t143346[] = {get(T4_65299, NM(7), SITE(97090)), get(T4_65299, NM(8), SITE(97091))}; invoke(t143345, NM(180), SITE(97092), t143346, uint32_t(2)); }); });
(void)({ const Value t143347 = get(K_65297, NM(128), SITE(97093)); ({ const Value t143348[] = {Value((0.16 * num(get(P14_65300, NM(114), SITE(97094)))))}; invoke(t143347, NM(556), SITE(97095), t143348, uint32_t(1)); }); });
(void)({ const Value t143349 = get(K_65297, NM(128), SITE(97096)); ({ const Value t143350[] = {Value((-num(get(T4_65299, NM(7), SITE(97097))))), Value((-num(get(T4_65299, NM(8), SITE(97098)))))}; invoke(t143349, NM(180), SITE(97099), t143350, uint32_t(2)); }); });
(void)({ const Value t143351 = P14_65300; ({ const Value t143352[] = {listed({listed({Value((-2.5)), Value((-0.6))}), listed({Value((-2.4)), Value(0.5)}), listed({Value((-1.4)), Value(0.62)}), listed({Value((-1.0)), Value(1.2)}), listed({Value(0.9), Value(1.16)}), listed({Value(1.3), Value(0.55)}), listed({Value(2.5), Value(0.3)}), listed({Value(2.5), Value((-0.6))})}), listed({Value(150.0), Value(96.0), Value(70.0)})}; invoke(t143351, NM(245), SITE(97100), t143352, uint32_t(2)); }); });
(void)({ const Value t143353 = P14_65300; ({ const Value t143354[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value((-0.7)), Value(1.05)}), listed({Value(0.7), Value(1.02)}), listed({Value(0.96), Value(0.58)})}), listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t143353, NM(245), SITE(97101), t143354, uint32_t(2)); }); });
(void)({ const Value t143355 = get(K_65297, NM(128), SITE(97102)); invoke(t143355, NM(38), SITE(97103), nullptr, uint32_t(0)); });
(void)({ const Value t143356 = P14_65300; ({ const Value t143357[] = {listed({listed({listed({Value((-3.0)), Value(0.02)}), listed({Value(3.0), Value(0.02)})})}), ({ const Value t143358 = K_65297; ({ const Value t143359[] = {({ const Value t143360 = K_65297; ({ const Value t143361[] = {get(get(K_65297, NM(171), SITE(97104)), NM(78), SITE(97105)), G.WHITE2_393, Value((0.3 * num(get(get(K_65297, NM(171), SITE(97106)), NM(263), SITE(97107)))))}; invoke(t143360, NM(234), SITE(97108), t143361, uint32_t(3)); }); }), Value(0.5)}; invoke(t143358, NM(233), SITE(97109), t143359, uint32_t(2)); }); }), Value(1.4)}; invoke(t143356, NM(246), SITE(97110), t143357, uint32_t(3)); }); });
return undefined;
}
// function 67469
Value w10568(const Call& c) { (void)c;     Value a2_65373 = c[0]; 
return listed({listed({a2_65373, Value(0.3)}), listed({a2_65373, Value(2.2)})});
}
// shades 67808
Value w10603(const Call& c) { Globals& G = *now_; (void)c;     Value K_65570 = c[0]; Value q2_65571 = c[1]; Value T4_65572 = c[2]; 
if (!truthy(({ const Value t144018[] = {K_65570, q2_65571}; call(G.byWater_2063, undefined, t144018, uint32_t(2)); }))) {
return undefined;
}
Value P14_65573 = f126(K_65570, T4_65572, undefined);
if ((less(get(get(K_65570, NM(120), SITE(97510)), NM(103), SITE(97511)), Value(0.3), 1) || !truthy(({ const Value t144019[] = {K_65570}; call(G.day7_2067, undefined, t144019, uint32_t(1)); })))) {
return undefined;
}
{ double e_65574 = 0.0;
for (; (e_65574 < 3.0); (e_65574 = (e_65574 + 1.0))) {
{
(void)({ const Value t144021[] = {P14_65573, Value(((-5.0) + (e_65574 * 4.6))), Value(2.3), Value(1.4), ({ Value t144023 = listed({listed({Value(214.0), Value(90.0), Value(70.0)}), listed({Value(70.0), Value(130.0), Value(160.0)}), listed({Value(236.0), Value(196.0), Value(90.0)})}); element(t144023, Jmod(double(i32(num(({ double t144022 = e_65574; add(Value(t144022), get(q2_65571, NM(110), SITE(97512))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella3_2075, undefined, t144021, uint32_t(5)); });
(void)({ const Value t144024[] = {K_65570, q2_65571, Value(((-5.6) + (e_65574 * 4.6))), made(SHAPE(1307), {TX(866), Value(1.0), TX(7823)}), Value(e_65574)}; call(G.one4_2068, undefined, t144024, uint32_t(5)); });
(void)({ const Value t144025 = P14_65573; ({ const Value t144026[] = {Value(((-4.2) + (e_65574 * 4.6))), Value(0.0), Value(0.6), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t144025, NM(82), SITE(97513), t144026, uint32_t(5)); }); });
}
} }
(void)({ const Value t144027 = K_65570; ({ const Value t144028[] = {add(get(q2_65571, NM(77), SITE(97514)), Value(7.0)), get(q2_65571, NM(108), SITE(97515)), ({ const Value t144029[] = {K_65570, get(q2_65571, NM(110), SITE(97516)), made(SHAPE(1288), {Value((-1.0)), TX(625)})}; call(G.kids_403, undefined, t144029, uint32_t(3)); })}; invoke(t144027, NM(125), SITE(97517), t144028, uint32_t(3)); }); });
return undefined;
}
// elk 67853
Value w10608(const Call& c) { Globals& G = *now_; (void)c;     Value K_65589 = c[0]; Value q2_65590 = c[1]; Value T4_65591 = c[2]; 
(void)({ const Value t144076[] = {K_65589, q2_65590, TX(1828), Value((4.0 + double(i32((num(({ const Value t144077 = T4_65591; ({ const Value t144078[] = {Value(1.0)}; invoke(t144077, NM(126), SITE(97540), t144078, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))), Value(20.0), made(SHAPE(1685), {TX(1827), listed({TX(7825), TX(7826)}), TX(7827), Value(1.22)})}; call(G.flock_2078, undefined, t144076, uint32_t(6)); });
return undefined;
}
// blowntire 68406
Value w10674(const Call& c) { Globals& G = *now_; (void)c;     Value K_65952 = c[0]; Value q2_65953 = c[1]; Value T4_65954 = c[2]; 
Value P14_65955 = f126(K_65952, T4_65954, undefined);
(void)({ const Value t144996[] = {K_65952, q2_65953, Value(0.0), TX(1959), Value(4.6), ({ Value t144997 = G.PAINT2_2072; element(t144997, Jmod(std::fabs(num(get(q2_65953, NM(110), SITE(98117)))), 7.0)); })}; call(G.lying2_2073, undefined, t144996, uint32_t(6)); });
(void)({ const Value t144998 = P14_65955; ({ const Value t144999[] = {Value((-3.4)), Value(0.34), Value(0.34), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t144998, NM(231), SITE(98118), t144999, uint32_t(4)); }); });
(void)({ const Value t145000 = P14_65955; ({ const Value t145001[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.7), Value(0.6)}), listed({Value(4.0), Value(0.0)}), listed({Value(3.4), Value(0.0)})})}), listed({Value(214.0), Value(60.0), Value(46.0)}), Value(1.6)}; invoke(t145000, NM(246), SITE(98119), t145001, uint32_t(3)); }); });
(void)({ const Value t145002[] = {K_65952, q2_65953, Value((-2.6)), made(SHAPE(4), {TX(625), Value(1.0)})}; call(G.one4_2068, undefined, t145002, uint32_t(4)); });
(void)({ const Value t145003[] = {K_65952, q2_65953, Value(5.2), made(SHAPE(4), {TX(59), Value((-1.0))}), Value(1.0)}; call(G.one4_2068, undefined, t145003, uint32_t(5)); });
return undefined;
}
// desertlions 70388
Value w10877(const Call& c) { (void)c;     Value K_66938 = c[0]; Value q2_66939 = c[1]; Value T4_66940 = c[2]; 
(void)f2611(K_66938, q2_66939, T4_66940, TX(7951), Value(2.0), 4.0, 0.95, 90.0, made(SHAPE(1713), {Value(function(w10878, "each", 1, {}, 2))}));
return undefined;
}
// function 71535
Value w11016(const Call& c) { (void)c;   const Value K_67715 = c.fn->held_()[0]; const Value i_67716 = c.fn->held_()[1];   
(void)({ const Value t149400 = K_67715; ({ const Value t149401[] = {TX(7955), add(get(i_67716, NM(77), SITE(100815)), Value(4.0)), Value((num(get(i_67716, NM(108), SITE(100816))) - 2.0)), made(SHAPE(1730), {Value((-1.0)), get(K_67715, NM(123), SITE(100817))})}; invoke(t149400, NM(946), SITE(100818), t149401, uint32_t(4)); }); });
return undefined;
}
// function 72060
Value w11038(const Call& c) { (void)c;   const double y_67826 = num(c.fn->held_()[0]);  Value a2_67840 = c[0]; 
return listed({listed({Value((num(a2_67840) * 0.62)), Value((y_67826 + 2.7))}), listed({Value((num(a2_67840) * 1.08)), Value(y_67826)})});
}
// function 72128
Value w11052(const Call& c) { (void)c;   const Value K_67869 = c.fn->held_()[0]; const Value i_67870 = c.fn->held_()[1];  Value o_67895 = c[0]; Value z_67896 = c[1]; Value H6_67897 = c[2]; 
return ({ const Value t149891 = K_67869; ({ const Value t149892[] = {o_67895, z_67896, (less(z_67896, Value(52.0), 0) ? H6_67897 : Value(function(w11053, "", 0, {K_67869, i_67870}, 2)))}; invoke(t149891, NM(1476), SITE(101142), t149892, uint32_t(3)); }); });
}
// function 72286
Value w11071(const Call& c) { (void)c;   const Value l_67946 = c.fn->held_()[0]; const Value S37_67945 = c.fn->held_()[1];   
return ({ const Value t149997 = l_67946; ({ const Value t149998[] = {Value(function(w11072, "", 2, {S37_67945}, 2))}; invoke(t149997, NM(21), SITE(101198), t149998, uint32_t(1)); }); });
}
// coconuts 72546
Value w11112(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68076 = c[0]; 
const Value t150419 = S37_68076; needObject(t150419); Value P14_68077 = get(t150419, NM(633), SITE(101445)); Value mat5_68078 = get(t150419, NM(240), SITE(101446)); Value K_68079 = get(t150419, NM(988), SITE(101447));
(void)({ const Value t150420[] = {S37_68076, Value((-0.5)), ({ const Value t150421 = S37_68076; ({ const Value t150422[] = {G.CLOTHS_2204, Value(2.0)}; invoke(t150421, NM(919), SITE(101448), t150422, uint32_t(2)); }); })}; call(G.sunshade_6264, undefined, t150420, uint32_t(3)); });
(void)({ const Value t150423 = P14_68077; ({ const Value t150424[] = {Value(0.2), Value(0.5), Value(1.8), Value(0.5), ({ const Value t150425[] = {listed({Value(64.0), Value(118.0), Value(140.0)})}; call(mat5_68078, undefined, t150425, uint32_t(1)); })}; invoke(t150423, NM(82), SITE(101449), t150424, uint32_t(5)); }); });
(void)({ const Value t150426 = P14_68077; ({ const Value t150427[] = {Value(0.6), Value(0.3), Value(0.3), ({ const Value t150428[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_68078, undefined, t150428, uint32_t(1)); })}; invoke(t150426, NM(231), SITE(101450), t150427, uint32_t(4)); }); });
(void)({ const Value t150429 = P14_68077; ({ const Value t150430[] = {Value(1.6), Value(0.3), Value(0.3), ({ const Value t150431[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_68078, undefined, t150431, uint32_t(1)); })}; invoke(t150429, NM(231), SITE(101451), t150430, uint32_t(4)); }); });
(void)({ const Value t150432 = S37_68076; ({ const Value t150433[] = {Value(function(w11113, "", 0, {S37_68076}, 2))}; invoke(t150432, NM(1034), SITE(101452), t150433, uint32_t(1)); }); });
(void)({ const Value t150434[] = {S37_68076, listed({Value(0.0)})}; call(G.buyers_2219, undefined, t150434, uint32_t(2)); });
(void)({ K_68079; undefined; });
return undefined;
}
// along 72665
Value w11128(const Call& c) { (void)c;     Value l_68120 = restArgs(c, 0); 
return Value(function(w11129, "", 3, {l_68120}, 2));
}
// monks 74684
Value w11266(const Call& c) { Globals& G = *now_; (void)c;     Value K_69123 = c[0]; Value q2_69124 = c[1]; Value T4_69125 = c[2]; 
double n3_69126 = (4.0 + double(i32((num(({ const Value t153319 = T4_69125; ({ const Value t153320[] = {Value(1.0)}; invoke(t153319, NM(126), SITE(103257), t153320, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double dir_69127 = (less(({ const Value t153321 = T4_69125; ({ const Value t153322[] = {Value(2.0)}; invoke(t153321, NM(126), SITE(103258), t153322, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_69128 = (Jmod(({ double t153325 = (num(get(K_69123, NM(123), SITE(103259))) * 0.8); (t153325 + (num(({ const Value t153323 = T4_69125; ({ const Value t153324[] = {Value(3.0)}; invoke(t153323, NM(126), SITE(103260), t153324, uint32_t(1)); }); })) * 60.0)); }), 60.0) - 24.0);
(void)({ const Value t153326 = K_69123; ({ const Value t153327[] = {get(q2_69124, NM(77), SITE(103261)), add(get(q2_69124, NM(108), SITE(103262)), Value(0.8)), ({ Obj* t153328 = object(3); copyInto(t153328, ({ const Value t153329 = K_69123; ({ const Value t153330[] = {get(q2_69124, NM(110), SITE(103263))}; invoke(t153329, NM(353), SITE(103264), t153330, uint32_t(1)); }); })); t153328->put(NM(113), TX(657)); t153328->put(NM(114), Value((-dir_69127))); Value{t153328}; })}; invoke(t153326, NM(125), SITE(103265), t153327, uint32_t(3)); }); });
{ double j_69129 = 0.0;
for (; (j_69129 < n3_69126); (j_69129 = (j_69129 + 1.0))) {
{
Value X_69130 = ({ Value t153332 = get(q2_69124, NM(77), SITE(103266)); add(t153332, Value((dir_69127 * (u_69128 - (j_69129 * 1.5))))); }); double k_69131 = ((j_69129 > (n3_69126 - 3.0)) ? 0.82 : 1.0);
(void)({ const Value t153333 = K_69123; ({ const Value t153334[] = {X_69130, get(q2_69124, NM(108), SITE(103267)), made(SHAPE(1774), {TX(8055), TX(8056), TX(8057), Value(((u_69128 * 4.0) + j_69129)), Value(dir_69127), Value(k_69131)})}; invoke(t153333, NM(125), SITE(103268), t153334, uint32_t(3)); }); });
const Value t153336 = listOf(({ const Value t153335[] = {K_69123, X_69130, get(q2_69124, NM(108), SITE(103269))}; call(G.foot4_2283, undefined, t153335, uint32_t(3)); })); Value x_69132 = element(t153336, 0.0); Value y_69133 = element(t153336, 1.0); Value m3_69134 = element(t153336, 2.0); Value P14_69135 = ({ const Value t153337[] = {K_69123, x_69132, y_69133, Value((num(m3_69134) * k_69131)), get(T4_69125, NM(239), SITE(103270)), Value(dir_69127)}; call(G.pen5_2241, undefined, t153337, uint32_t(6)); });
if (less(m3_69134, Value(3.0), 0)) {
continue;
}
(void)({ const Value t153338 = P14_69135; ({ const Value t153339[] = {listed({listed({Value((-0.2)), Value(0.2)}), listed({Value((-0.18)), Value(1.36)}), listed({Value(0.02), Value(1.44)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.24), Value((0.2 + (0.04 * std::sin(((u_69128 * 4.0) + j_69129)))))})}), ({ const Value t153340 = T4_69125; ({ const Value t153341[] = {listed({Value(206.0), Value(122.0), Value(44.0)})}; invoke(t153340, NM(161), SITE(103271), t153341, uint32_t(1)); }); })}; invoke(t153338, NM(245), SITE(103272), t153339, uint32_t(2)); }); });
(void)({ const Value t153342 = P14_69135; ({ const Value t153343[] = {listed({listed({listed({Value((-0.14)), Value(1.36)}), listed({Value(0.18), Value(0.8)})})}), ({ const Value t153344 = K_69123; ({ const Value t153345[] = {G.BLACK11_2233, Value(0.25)}; invoke(t153344, NM(233), SITE(103273), t153345, uint32_t(2)); }); }), Value(0.8)}; invoke(t153342, NM(246), SITE(103274), t153343, uint32_t(3)); }); });
(void)({ const Value t153346 = P14_69135; ({ const Value t153347[] = {Value(0.27), Value(0.98), Value(0.13), ({ const Value t153348 = T4_69125; ({ const Value t153349[] = {listed({Value(60.0), Value(54.0), Value(50.0)})}; invoke(t153348, NM(161), SITE(103275), t153349, uint32_t(1)); }); }), Value(true)}; invoke(t153346, NM(231), SITE(103276), t153347, uint32_t(5)); }); });
}
} }
return undefined;
}
// monkeys 74870
Value w11281(const Call& c) { Globals& G = *now_; (void)c;     Value K_69274 = c[0]; Value q2_69275 = c[1]; Value T4_69276 = c[2]; 
double n3_69277 = (3.0 + double(i32((num(({ const Value t153722 = T4_69276; ({ const Value t153723[] = {Value(1.0)}; invoke(t153722, NM(126), SITE(103554), t153723, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_69278 = 0.0;
for (; (j_69278 < n3_69277); (j_69278 = (j_69278 + 1.0))) {
{
bool go4_69279 = less(({ const Value t153725 = T4_69276; ({ const Value t153726[] = {Value((3.0 + j_69278))}; invoke(t153725, NM(126), SITE(103555), t153726, uint32_t(1)); }); }), Value(0.35), 0); double u_69280 = ({ double t153727 = (num(get(K_69274, NM(123), SITE(103556))) * 0.3); (t153727 + (j_69278 * 2.0)); }); Value X_69281 = add(({ Value t153728 = get(q2_69275, NM(77), SITE(103557)); add(t153728, Value(((j_69278 - (n3_69277 / 2.0)) * 1.5))); }), Value((go4_69279 ? (std::sin(u_69280) * 3.0) : 0.0)));
(void)({ const Value t153729 = K_69274; ({ const Value t153730[] = {(go4_69279 ? TX(1037) : TX(581)), X_69281, get(q2_69275, NM(108), SITE(103558)), made(SHAPE(1781), {Value((go4_69279 ? ((std::cos(u_69280) > 0.0) ? 1.0 : (-1.0)) : (truthy(double(i32(j_69278) & i32(1.0))) ? (-1.0) : 1.0))), (go4_69279 ? Value(((((std::sin(u_69280) * 3.0) * ((std::cos(u_69280) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t153732 = (num(({ const Value t153731 = get(q2_69275, NM(110), SITE(103559)); truthy(t153731) ? t153731 : Value(1.0); })) * 7.0); (t153732 + j_69278); })), (go4_69279 ? Value(0.0) : ({ const Value t153733[] = {Value(std::sin(({ double t153734 = (num(get(K_69274, NM(123), SITE(103560))) * 0.17); (t153734 + (j_69278 * 2.0)); }))), Value(0.3), Value(0.5)}; call(G.ease_225, undefined, t153733, uint32_t(3)); })), ({ Value t153735 = listed({TX(8072), TX(8073), TX(8074)}); element(t153735, Jmod(j_69278, 3.0)); }), TX(8075), Value(({ double t153736 = (num(get(K_69274, NM(123), SITE(103561))) * 1.5); (t153736 + j_69278); }))})}; invoke(t153729, NM(946), SITE(103562), t153730, uint32_t(4)); }); });
}
} }
(void)({ const Value t153738 = ({ const Value t153737[] = {K_69274, get(T4_69276, NM(7), SITE(103563)), get(T4_69276, NM(8), SITE(103564)), get(T4_69276, NM(235), SITE(103565)), get(T4_69276, NM(239), SITE(103566))}; call(G.pen5_2241, undefined, t153737, uint32_t(5)); }); ({ const Value t153739[] = {listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.3), Value(0.3)}), listed({Value(2.6), Value(0.24)}), listed({Value(2.86), Value(0.32)}), listed({Value(2.8), Value(0.0)})}), ({ const Value t153740 = T4_69276; ({ const Value t153741[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t153740, NM(161), SITE(103567), t153741, uint32_t(1)); }); })}; invoke(t153738, NM(245), SITE(103568), t153739, uint32_t(2)); }); });
return undefined;
}
// function 75035
Value w11294(const Call& c) { (void)c;   const double hop2_69394 = num(c.fn->held_()[0]);  Value e_69399 = c[0]; 
return listed({listed({Value(((-1.3) + (num(e_69399) * 0.55))), Value(0.8)}), listed({Value(((-1.2) + (num(e_69399) * 0.55))), Value((1.55 + ((hop2_69394 * 0.2) * num(e_69399))))})});
}
// coneAt 75471
Value w11323(const Call& c) { (void)c;     Value d_69503 = c[0]; Value h4_69504 = c[1]; Value n3_69505 = c[2]; 
return Value(({ double t154358 = (num(h4_69504) * (less(d_69503, Value(300.0), 0) ? (0.95 - (0.00025 * (300.0 - num(d_69503)))) : ({ double t154357 = std::exp(((-(num(d_69503) - 300.0)) / 1750.0)); (t154357 * (1.0 - (0.05 * num(n3_69505)))); }))); (t154358 - (num(h4_69504) * 0.05)); }));
}
// plain3 75487
Value w11326(const Call& c) { Globals& G = *now_; (void)c;     Value X_69530 = c[0]; Value z_69531 = c[1]; Value base10_69532 = c[2]; Value k_69533 = c[3]; Value sd_69534 = c[4]; 
double n3_69535 = ({ double t154385 = (num(({ const Value t154383[] = {sd_69534, k_69533, Value((num(X_69530) / ((num(z_69531) * 0.4) + 220.0)))}; call(G.noise_227, undefined, t154383, uint32_t(3)); })) * 0.7); (t154385 + (num(({ const Value t154384[] = {sd_69534, add(k_69533, Value(40.0)), Value((num(X_69530) / ((num(z_69531) * 0.14) + 60.0)))}; call(G.noise_227, undefined, t154384, uint32_t(3)); })) * 0.3)); }); double r_69536 = (1.06 - Jhypot(num(({ const Value t154386[] = {sd_69534, add(k_69533, Value(100.0)), Value((num(X_69530) / ((num(z_69531) * 0.3) + 800.0)))}; call(G.noise_227, undefined, t154386, uint32_t(3)); })), 0.16));
return Value(({ double t154387 = ((num(base10_69532) - 0.8) + ((Jmin(num(z_69531), 900.0) * 0.004) * n3_69535)); (t154387 + (less(z_69531, Value(5000.0), 0) ? 0.0 : ((less(z_69531, Value(9000.0), 0) ? 90.0 : (less(z_69531, Value(20000.0), 0) ? 330.0 : 720.0)) * ((0.2 + ((0.6 * r_69536) * r_69536)) + (0.3 * n3_69535))))); }));
}
// function 76601
Value w11380(const Call& c) { (void)c;     Value __69965 = c[0]; Value e_69966 = c[1]; 
return listed({listed({Value(((-25.0) + (num(e_69966) * 2.2))), Value(0.0)}), listed({Value(((-25.0) + (num(e_69966) * 2.2))), Value(10.8)})});
}
// flats 77247
Value w11441(const Call& c) { Globals& G = *now_; (void)c;     Value X_70445 = c[0]; Value z_70446 = c[1]; Value base10_70447 = c[2]; Value k_70448 = c[3]; Value sd_70449 = c[4]; 
Value n3_70450 = ({ const Value t157005[] = {sd_70449, k_70448, X_70445, z_70446}; call(G.roll_2357, undefined, t157005, uint32_t(4)); }); double off3_70451 = Jmax(0.0, (num(z_70446) - 45.0));
return ({ Value t157010 = add(base10_70447, Value(((num(({ const Value t157006[] = {Value(off3_70451), Value(10.0), Value(200.0)}; call(G.ease_225, undefined, t157006, uint32_t(3)); })) * 1.1) * num(n3_70450)))); add(t157010, Value((less(z_70446, Value(5000.0), 1) ? ({ double t157009 = (less(z_70446, Value(20000.0), 1) ? 190.0 : 80.0); (t157009 * num(({ const Value t157007[] = {({ const Value t157008[] = {sd_70449, add(k_70448, Value(160.0)), Value((num(X_70445) / 16000.0))}; call(G.noise_227, undefined, t157008, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_225, undefined, t157007, uint32_t(3)); }))); }) : 0.0))); });
}
// function 80288
Value w11667(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71515 = c.fn->held_()[0]; const Value sd_71517 = c.fn->held_()[1];  Value i_71518 = c[0]; Value X_71519 = c[1]; Value m3_71520 = c[2]; 
double b_71521 = std::floor((num(i_71518) / 5.0)); double j_71522 = Jmod((Jmod(num(i_71518), 5.0) + 5.0), 5.0);
if (((!truthy(({ const Value t159883[] = {K_71515, X_71519}; call(G.isTown_2425, undefined, t159883, uint32_t(2)); })) || !truthy(({ const Value t159884[] = {K_71515, add(X_71519, Value(2.2)), Value(2.4)}; call(G.room3_2428, undefined, t159884, uint32_t(3)); }))) || ((j_71522 == 4.0) && less(({ const Value t159885[] = {sd_71517, Value(3341.0), Value(b_71521)}; call(G.hash_226, undefined, t159885, uint32_t(3)); }), Value(0.4), 0)))) {
{
if (truthy(({ const Value t159888 = ({ const Value t159886[] = {K_71515, X_71519}; call(G.isTown_2425, undefined, t159886, uint32_t(2)); }); !truthy(t159888) ? t159888 : ({ const Value t159887[] = {K_71515, add(X_71519, Value(2.2)), Value(3.0)}; call(G.room3_2428, undefined, t159887, uint32_t(3)); }); }))) {
(void)({ const Value t159889[] = {K_71515, add(X_71519, Value(2.0)), m3_71520, i_71518}; call(G.tree2_2435, undefined, t159889, uint32_t(4)); });
}
return undefined;
}
}
(void)f2885(K_71515, i_71518, X_71519, m3_71520);
return undefined;
}
// roof4 80374
Value f11677(double a2_71579, double y_71580, double h4_71581, double k_71582, Value P14_71566, Value red_71570, Value rim4_71571, Value T4_71565, Value gold_71569) { 
(void)({ const Value t160106 = P14_71566; ({ const Value t160107[] = {listed({listed({Value((-a2_71579)), Value(y_71580)}), listed({Value(((-a2_71579) + (h4_71581 * k_71582))), Value((y_71580 + h4_71581))}), listed({Value((a2_71579 - (h4_71581 * k_71582))), Value((y_71580 + h4_71581))}), listed({Value(a2_71579), Value(y_71580)})}), red_71570}; invoke(t160106, NM(245), SITE(107372), t160107, uint32_t(2)); }); });
(void)({ const Value t160108 = P14_71566; ({ const Value t160109[] = {listed({listed({listed({Value(((-a2_71579) + 0.3)), Value((y_71580 + 0.35))}), listed({Value((a2_71579 - 0.3)), Value((y_71580 + 0.35))})})}), rim4_71571, Value(Jmax(1.4, (0.5 * num(get(T4_71565, NM(235), SITE(107373))))))}; invoke(t160108, NM(246), SITE(107374), t160109, uint32_t(3)); }); });
for (Walk t160110(listed({Value((-1.0)), Value(1.0)})); t160110.next();) { Value d_71583 = t160110.now();
(void)({ const Value t160111 = P14_71566; ({ const Value t160112[] = {listed({listed({Value((num(d_71583) * (a2_71579 - 0.3))), Value(y_71580)}), listed({Value((num(d_71583) * (a2_71579 + 1.2))), Value((y_71580 + 0.2)), Value((num(d_71583) * (a2_71579 + 1.7))), Value((y_71580 + 2.2))})}), null, gold_71569, Value(Jmax(1.4, (0.24 * num(get(T4_71565, NM(235), SITE(107375))))))}; invoke(t160111, NM(481), SITE(107376), t160112, uint32_t(4)); }); });
}
return undefined;
}
// eve2 80452
Value w11691(const Call& c) { (void)c;     Value e_71627 = c[0]; 
return Value(less(get(e_71627, NM(203), SITE(107414)), Value(0.3), 1));
}
// share4 83838
Value w11955(const Call& c) { (void)c;     Value K_73199 = c[0]; Value X_73200 = c[1]; Value k_73201 = c[2]; 
return ({ const Value t164456 = get(K_73199, NM(119), SITE(109999)); ({ const Value t164457[] = {X_73200, Value(function(w11956, "", 1, {k_73201}, 2))}; invoke(t164456, NM(302), SITE(110000), t164457, uint32_t(2)); }); });
}
// oysterdock 84822
Value w11999(const Call& c) { Globals& G = *now_; (void)c;     Value K_73516 = c[0]; Value i_73517 = c[1]; Value T4_73518 = c[2]; 
Value F6_73519 = ({ const Value t165496[] = {K_73516, i_73517, T4_73518}; call(G.float_2481, undefined, t165496, uint32_t(3)); }); Value P14_73520 = ({ const Value t165497[] = {K_73516, ({ const Value t165498 = F6_73519; ({ const Value t165499[] = {Value(0.0)}; invoke(t165498, NM(83), SITE(110544), t165499, uint32_t(1)); }); }), ({ const Value t165500 = F6_73519; ({ const Value t165501[] = {Value(1.2)}; invoke(t165500, NM(241), SITE(110545), t165501, uint32_t(1)); }); }), get(F6_73519, NM(235), SITE(110546)), get(T4_73518, NM(48), SITE(110547))}; call(G.pen5_2241, undefined, t165497, uint32_t(5)); }); const Value t165502 = T4_73518; needObject(t165502); Value mat5_73521 = get(t165502, NM(240), SITE(110548)); Value r_73522 = get(t165502, NM(126), SITE(110549)); Value wood4_73523 = ({ const Value t165503[] = {listed({Value(150.0), Value(132.0), Value(108.0)})}; call(mat5_73521, undefined, t165503, uint32_t(1)); }); Value Q2_73524 = ({ const Value t165504[] = {K_73516, i_73517, T4_73518, add(get(i_73517, NM(108), SITE(110550)), Value(6.0))}; call(G.float_2481, undefined, t165504, uint32_t(4)); });
(void)({ const Value t165505 = P14_73520; ({ const Value t165506[] = {Value((-24.0)), Value(0.7), Value(44.0), Value(0.3), wood4_73523}; invoke(t165505, NM(82), SITE(110551), t165506, uint32_t(5)); }); });
(void)({ const Value t165507 = P14_73520; ({ const Value t165508[] = {({ const Value t165509[] = {P14_73520, Value((-24.0)), Value(20.0), Value(11.0), Value((-2.5)), Value(1.0)}; call(G.rows__2583, undefined, t165509, uint32_t(6)); }), wood4_73523, Value(Jmax(1.3, (0.24 * num(get(P14_73520, NM(235), SITE(110552))))))}; invoke(t165507, NM(246), SITE(110553), t165508, uint32_t(3)); }); });
(void)({ const Value t165510[] = {K_73516, P14_73520, Value((-20.0)), Value(1.0), Value(13.0), Value(3.4), ({ const Value t165511[] = {listed({Value(190.0), Value(200.0), Value(196.0)})}; call(mat5_73521, undefined, t165511, uint32_t(1)); }), ({ const Value t165512[] = {listed({Value(172.0), Value(100.0), Value(76.0)})}; call(mat5_73521, undefined, t165512, uint32_t(1)); }), Value(double(i32(num(get(i_73517, NM(106), SITE(110554)))) & i32(1023.0))), made(SHAPE(1823), {Value(3.0), Value(2.0)})}; call(G.cabin_2582, undefined, t165510, uint32_t(10)); });
(void)({ const Value t165513 = P14_73520; ({ const Value t165514[] = {({ Value t165515 = listed({TX(8351), TX(8352), TX(8353)}); element(t165515, Jmod(num(get(i_73517, NM(106), SITE(110555))), 3.0)); }), Value((-13.5)), Value(4.8), Value(1.1), ({ const Value t165516[] = {listed({Value(246.0), Value(242.0), Value(226.0)})}; call(mat5_73521, undefined, t165516, uint32_t(1)); })}; invoke(t165513, NM(37), SITE(110556), t165514, uint32_t(5)); }); });
(void)({ const Value t165517 = P14_73520; ({ const Value t165518[] = {listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-1.6)), Value(3.8)}), listed({Value(0.8), Value(4.4)}), listed({Value(3.6), Value(2.8)}), listed({Value(6.0), Value(1.0)})}), ({ const Value t165519[] = {listed({Value(226.0), Value(224.0), Value(212.0)})}; call(mat5_73521, undefined, t165519, uint32_t(1)); })}; invoke(t165517, NM(245), SITE(110557), t165518, uint32_t(2)); }); });
{ double e_73525 = 0.0;
for (; (e_73525 < 14.0); (e_73525 = (e_73525 + 1.0))) {
(void)({ const Value t165521 = P14_73520; ({ const Value t165522[] = {Value(((-2.6) + (7.0 * num(({ const Value t165523[] = {Value(e_73525)}; call(r_73522, undefined, t165523, uint32_t(1)); }))))), Value((1.3 + (1.6 * num(({ const Value t165524[] = {Value((e_73525 + 20.0))}; call(r_73522, undefined, t165524, uint32_t(1)); }))))), Value(0.2), ({ const Value t165525[] = {(truthy(double(i32(e_73525) & i32(1.0))) ? listed({Value(198.0), Value(194.0), Value(184.0)}) : listed({Value(244.0), Value(242.0), Value(234.0)}))}; call(mat5_73521, undefined, t165525, uint32_t(1)); }), Value(false)}; invoke(t165521, NM(231), SITE(110558), t165522, uint32_t(5)); }); });
} }
{ double e_73526 = 0.0;
for (; (e_73526 < 3.0); (e_73526 = (e_73526 + 1.0))) {
{
double x_73527 = (10.0 + (e_73526 * 9.0)); double b_73528 = (0.06 * std::sin(num(({ Value t165527 = get(K_73516, NM(123), SITE(110559)); add(t165527, Value((e_73526 * 2.0))); })))); Value B12_73529 = ({ const Value t165528[] = {K_73516, ({ const Value t165529 = Q2_73524; ({ const Value t165530[] = {Value(0.0)}; invoke(t165529, NM(83), SITE(110560), t165530, uint32_t(1)); }); }), ({ const Value t165531 = Q2_73524; ({ const Value t165532[] = {Value(b_73528)}; invoke(t165531, NM(241), SITE(110561), t165532, uint32_t(1)); }); }), get(Q2_73524, NM(235), SITE(110562)), get(Q2_73524, NM(239), SITE(110563))}; call(G.pen5_2241, undefined, t165528, uint32_t(5)); });
(void)({ const Value t165533[] = {K_73516, B12_73529, Value(x_73527), Value(6.6), ({ const Value t165534[] = {(truthy(double(i32(e_73526) & i32(1.0))) ? listed({Value(120.0), Value(150.0), Value(150.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)}))}; call(mat5_73521, undefined, t165534, uint32_t(1)); }), made(SHAPE(489), {Value(0.6)})}; call(G.boat2_2466, undefined, t165533, uint32_t(6)); });
(void)({ const Value t165535 = B12_73529; ({ const Value t165536[] = {Value((x_73527 + 0.6)), Value(0.7), Value(1.4), Value(1.5), ({ const Value t165537[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(mat5_73521, undefined, t165537, uint32_t(1)); })}; invoke(t165535, NM(82), SITE(110564), t165536, uint32_t(5)); }); });
if (truthy(({ const bool t165539 = !(e_73526 == 1.0); !t165539 ? Value(t165539) : ({ const Value t165538[] = {K_73516}; call(G.day13_2548, undefined, t165538, uint32_t(1)); }); }))) {
{
(void)({ const Value t165540[] = {K_73516, B12_73529, Value((x_73527 - 1.6)), Value(0.7), ({ const Value t165541[] = {listed({Value(222.0), Value(124.0), Value(62.0)})}; call(mat5_73521, undefined, t165541, uint32_t(1)); }), ({ const Value t165542[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_73521, undefined, t165542, uint32_t(1)); }), Value(0.0)}; call(G.body_2553, undefined, t165540, uint32_t(7)); });
double s2_73530 = (0.4 * std::sin(({ double t165543 = (num(get(K_73516, NM(123), SITE(110565))) * 1.4); (t165543 + e_73526); })));
(void)({ const Value t165544 = B12_73529; ({ const Value t165545[] = {listed({listed({listed({Value((x_73527 - 1.5)), Value(1.6)}), listed({Value((x_73527 - 4.6)), Value(((-0.3) + (s2_73530 * 0.2)))})}), listed({listed({Value((x_73527 - 1.7)), Value((3.6 + s2_73530))}), listed({Value((x_73527 - 3.9)), Value((-0.3))})})}), ({ const Value t165546[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_73521, undefined, t165546, uint32_t(1)); }), Value(1.2)}; invoke(t165544, NM(246), SITE(110566), t165545, uint32_t(3)); }); });
}
} else {
(void)({ const Value t165547 = B12_73529; ({ const Value t165548[] = {listed({listed({listed({Value((x_73527 - 3.0)), Value(1.0)}), listed({Value((x_73527 + 1.0)), Value(3.4)})})}), ({ const Value t165549[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_73521, undefined, t165549, uint32_t(1)); }), Value(1.2)}; invoke(t165547, NM(246), SITE(110567), t165548, uint32_t(3)); }); });
}
}
} }
for (Walk t165550(listed({Value(7.0), Value(13.0)})); t165550.next();) { Value a2_73531 = t165550.now();
(void)({ const Value t165551 = K_73516; ({ const Value t165552[] = {TX(802), add(get(i_73517, NM(77), SITE(110568)), a2_73531), get(i_73517, NM(108), SITE(110569)), made(SHAPE(1809), {({ const Value t165553 = P14_73520; ({ const Value t165554[] = {Value(1.05)}; invoke(t165553, NM(241), SITE(110570), t165554, uint32_t(1)); }); }), Value(1.0), TX(8302)})}; invoke(t165551, NM(946), SITE(110571), t165552, uint32_t(4)); }); });
}
(void)({ const Value t165555[] = {K_73516, P14_73520, listed({listed({Value((-7.4)), Value(4.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM16_2536, Value(1.0), Value(3.0)}; call(G.lampRow_2292, undefined, t165555, uint32_t(6)); });
return undefined;
}
// pirateship 85125
Value w12034(const Call& c) { Globals& G = *now_; (void)c;     Value K_73759 = c[0]; Value i_73760 = c[1]; Value T4_73761 = c[2]; 
const Value t166254 = T4_73761; needObject(t166254); Value mat5_73762 = get(t166254, NM(240), SITE(110961)); Value r_73763 = get(t166254, NM(126), SITE(110962)); const Value t166258 = listOf(({ const Value t166255[] = {({ Value t166257 = get(K_73759, NM(123), SITE(110963)); add(t166257, Value((num(({ const Value t166256[] = {Value(1.0)}; call(r_73763, undefined, t166256, uint32_t(1)); })) * 200.0))); }), Value(1.0), Value(90.0)}; call(G.turn_2512, undefined, t166255, uint32_t(3)); })); Value u_73764 = element(t166258, 0.0); Value dir_73765 = element(t166258, 1.0); Value P14_73766 = ({ const Value t166259[] = {K_73759, ({ const Value t166260 = K_73759; ({ const Value t166261[] = {add(get(i_73760, NM(77), SITE(110964)), u_73764), get(i_73760, NM(108), SITE(110965))}; invoke(t166260, NM(296), SITE(110966), t166261, uint32_t(2)); }); }), ({ const Value t166262 = K_73759; ({ const Value t166263[] = {Value((0.15 * std::sin((num(get(K_73759, NM(123), SITE(110967))) * 0.6)))), get(i_73760, NM(108), SITE(110968))}; invoke(t166262, NM(297), SITE(110969), t166263, uint32_t(2)); }); }), get(T4_73761, NM(235), SITE(110970)), get(T4_73761, NM(48), SITE(110971)), dir_73765}; call(G.pen5_2241, undefined, t166259, uint32_t(6)); }); Value h4_73767 = ({ const Value t166264[] = {listed({Value(96.0), Value(66.0), Value(50.0)})}; call(mat5_73762, undefined, t166264, uint32_t(1)); }); Value g_73768 = ({ const Value t166265[] = {listed({Value(206.0), Value(160.0), Value(76.0)})}; call(mat5_73762, undefined, t166265, uint32_t(1)); });
(void)({ const Value t166266 = P14_73766; ({ const Value t166267[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-21.0)), Value(9.0)}), listed({Value((-13.0)), Value(8.4)}), listed({Value((-12.0)), Value(5.4)}), listed({Value(10.0), Value(5.4)}), listed({Value(11.0), Value(7.4)}), listed({Value(18.0), Value(7.8)}), listed({Value(14.0), Value(3.0), Value(13.0), Value(0.0)})}), h4_73767}; invoke(t166266, NM(481), SITE(110972), t166267, uint32_t(2)); }); });
(void)({ const Value t166268 = P14_73766; ({ const Value t166269[] = {listed({listed({listed({Value((-19.0)), Value(6.6)}), listed({Value((-12.0)), Value(6.0)})}), listed({listed({Value((-15.0)), Value(3.4)}), listed({Value(14.0), Value(3.4)})}), listed({listed({Value(17.0), Value(7.4)}), listed({Value(27.0), Value(11.0)})})}), g_73768, Value(Jmax(1.2, (0.5 * num(get(P14_73766, NM(235), SITE(110973))))))}; invoke(t166268, NM(246), SITE(110974), t166269, uint32_t(3)); }); });
{ double e_73769 = 0.0;
for (; (e_73769 < 7.0); (e_73769 = (e_73769 + 1.0))) {
(void)({ const Value t166271 = P14_73766; ({ const Value t166272[] = {Value(((-10.0) + (e_73769 * 3.1))), Value(3.9), Value(1.1), Value(1.0), ({ const Value t166273[] = {listed({Value(52.0), Value(44.0), Value(40.0)})}; call(mat5_73762, undefined, t166273, uint32_t(1)); })}; invoke(t166271, NM(82), SITE(110975), t166272, uint32_t(5)); }); });
} }
for (Walk t166274(listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})})); t166274.next();) { const Value t166275 = listOf(t166274.now()); Value x_73770 = element(t166275, 0.0); Value H6_73771 = element(t166275, 1.0);
{
(void)({ const Value t166276 = P14_73766; ({ const Value t166277[] = {listed({listed({listed({x_73770, Value(5.0)}), listed({x_73770, H6_73771})})}), h4_73767, Value(Jmax(1.4, (0.5 * num(get(P14_73766, NM(235), SITE(110976))))))}; invoke(t166276, NM(246), SITE(110977), t166277, uint32_t(3)); }); });
for (Walk t166278(listed({Value(0.42), Value(0.7)})); t166278.next();) { Value y_73773 = t166278.now();
{
double w_73774 = (less(y_73773, Value(0.5), 0) ? 5.6 : 4.0);
(void)({ const Value t166279 = P14_73766; ({ const Value t166280[] = {listed({listed({Value((num(x_73770) - w_73774)), Value((num(H6_73771) * num(y_73773)))}), listed({Value((num(x_73770) - (w_73774 * 0.8))), Value((num(H6_73771) * num(add(y_73773, Value(0.22)))))}), listed({add(x_73770, Value((w_73774 * 0.8))), Value((num(H6_73771) * num(add(y_73773, Value(0.22)))))}), listed({add(x_73770, Value(w_73774)), Value((num(H6_73771) * num(y_73773)))}), listed({add(x_73770, Value(0.8)), Value(((num(H6_73771) * num(y_73773)) - 1.4)), Value((num(x_73770) - w_73774)), Value((num(H6_73771) * num(y_73773)))})}), ({ const Value t166281[] = {listed({Value(232.0), Value(222.0), Value(198.0)})}; call(mat5_73762, undefined, t166281, uint32_t(1)); })}; invoke(t166279, NM(481), SITE(110978), t166280, uint32_t(2)); }); });
}
}
double s2_73772 = (0.5 * std::sin(num(add(Value((num(get(K_73759, NM(123), SITE(110979))) * 2.0)), x_73770))));
(void)({ const Value t166282 = P14_73766; ({ const Value t166283[] = {listed({listed({x_73770, add(H6_73771, Value(2.0))}), listed({Value((num(x_73770) - 3.6)), add(add(H6_73771, Value(1.6)), Value(s2_73772))}), listed({Value((num(x_73770) - 3.6)), add(add(H6_73771, Value(0.2)), Value(s2_73772))}), listed({x_73770, H6_73771})}), ({ const Value t166284[] = {(less(x_73770, Value((-5.0)), 0) ? listed({Value(186.0), Value(58.0), Value(52.0)}) : listed({Value(40.0), Value(38.0), Value(42.0)}))}; call(mat5_73762, undefined, t166284, uint32_t(1)); })}; invoke(t166282, NM(245), SITE(110980), t166283, uint32_t(2)); }); });
}
}
(void)({ const Value t166285 = P14_73766; ({ const Value t166286[] = {listed({listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)})}), listed({listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})}), listed({listed({Value(9.0), Value(23.0)}), listed({Value(27.0), Value(11.0)})}), listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-20.0)), Value(9.0)})})}), ({ const Value t166287[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_73762, undefined, t166287, uint32_t(1)); }), Value(0.9)}; invoke(t166285, NM(246), SITE(110981), t166286, uint32_t(3)); }); });
{ double e_73775 = 0.0;
for (; (e_73775 < 30.0); (e_73775 = (e_73775 + 1.0))) {
{
double x_73776 = ((-9.0) + (e_73775 * 0.9)); double y_73777 = (23.6 - (Jmod(e_73775, 9.0) * 0.3));
(void)({ const Value t166289 = P14_73766; ({ const Value t166290[] = {listed({listed({Value(x_73776), Value(y_73777)}), listed({Value((x_73776 + 0.3)), Value((y_73777 - 0.9))}), listed({Value((x_73776 + 0.6)), Value(y_73777)})}), ({ const Value t166291[] = {({ Value t166292 = G.LOUD_2577; element(t166292, Jmod(e_73775, 8.0)); })}; call(mat5_73762, undefined, t166291, uint32_t(1)); }), Value(false)}; invoke(t166289, NM(245), SITE(110982), t166290, uint32_t(3)); }); });
}
} }
{ double e_73778 = 0.0;
for (; (e_73778 < 6.0); (e_73778 = (e_73778 + 1.0))) {
(void)({ const Value t166294[] = {K_73759, P14_73766, Value(((-9.0) + (e_73778 * 3.4))), Value(5.4), ({ const Value t166295[] = {({ Value t166297 = G.LOUD_2577; element(t166297, Jmod(num(({ double t166296 = e_73778; add(Value(t166296), get(i_73760, NM(106), SITE(110983))); })), 8.0)); })}; call(mat5_73762, undefined, t166295, uint32_t(1)); }), ({ const Value t166298[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_73762, undefined, t166298, uint32_t(1)); }), Value(0.0)}; call(G.body_2553, undefined, t166294, uint32_t(7)); });
} }
{ double e_73779 = 0.0;
for (; (e_73779 < 5.0); (e_73779 = (e_73779 + 1.0))) {
{
double z_73780 = ({ Value t166300 = add(get(i_73760, NM(108), SITE(110984)), Value(20.0)); (num(t166300) - (e_73779 * 12.0)); }); double X_73781 = ({ double t166302 = (num(({ Value t166301 = get(i_73760, NM(77), SITE(110985)); add(t166301, Value((num(u_73764) * 0.8))); })) - 50.0); (t166302 + (e_73779 * 26.0)); }); Value Q2_73782 = ({ const Value t166303[] = {K_73759, ({ const Value t166304 = K_73759; ({ const Value t166305[] = {Value(X_73781), Value(z_73780)}; invoke(t166304, NM(296), SITE(110986), t166305, uint32_t(2)); }); }), ({ const Value t166306 = K_73759; ({ const Value t166307[] = {Value(0.0), Value(z_73780)}; invoke(t166306, NM(297), SITE(110987), t166307, uint32_t(2)); }); }), Value(({ Value t166308 = get(K_73759, NM(181), SITE(110988)); (num(t166308) / num(add(Value(z_73780), get(K_73759, NM(285), SITE(110989))))); })), get(T4_73761, NM(48), SITE(110990)), dir_73765}; call(G.pen5_2241, undefined, t166303, uint32_t(6)); });
(void)({ const Value t166309[] = {K_73759, Q2_73782, Value(0.0), Value(6.4), ({ const Value t166310[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_73762, undefined, t166310, uint32_t(1)); }), made(SHAPE(489), {Value(0.9)})}; call(G.boat2_2466, undefined, t166309, uint32_t(6)); });
(void)({ const Value t166311[] = {K_73759, Q2_73782, Value((-0.6)), Value(0.9), ({ const Value t166312[] = {({ Value t166313 = G.SHADE_2475; element(t166313, e_73779); })}; call(mat5_73762, undefined, t166312, uint32_t(1)); }), ({ const Value t166314[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_73762, undefined, t166314, uint32_t(1)); })}; call(G.body_2553, undefined, t166311, uint32_t(6)); });
(void)({ const Value t166315 = Q2_73782; ({ const Value t166316[] = {listed({listed({listed({Value((-2.0)), Value(1.0)}), listed({Value((-2.0)), Value(3.4)})})}), ({ const Value t166317[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(mat5_73762, undefined, t166317, uint32_t(1)); }), Value(0.9)}; invoke(t166315, NM(246), SITE(110991), t166316, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t166318[] = {K_73759}; call(G.day13_2548, undefined, t166318, uint32_t(1)); }))) {
{
double t_73783 = Jmod(num(({ Value t166319 = get(K_73759, NM(123), SITE(110992)); add(t166319, Value(Jmod(num(get(i_73760, NM(106), SITE(110993))), 13.0))); })), 13.0);
if ((t_73783 < 3.0)) {
{ double e_73784 = 0.0;
for (; (e_73784 < 4.0); (e_73784 = (e_73784 + 1.0))) {
(void)({ Value t166327 = get(K_73759, NM(128), SITE(110994)); Value t166328 = ({ const Value t166321 = P14_73766; ({ const Value t166322[] = {Value(((-9.0) + (Jmod(e_73784, 2.0) * 12.0)))}; invoke(t166321, NM(83), SITE(110995), t166322, uint32_t(1)); }); }); Value t166329 = ({ const Value t166323 = P14_73766; ({ const Value t166324[] = {Value(((4.0 + (t_73783 * 1.6)) + e_73784))}; invoke(t166323, NM(241), SITE(110996), t166324, uint32_t(1)); }); }); double t166330 = ((1.6 + (t_73783 * 1.8)) * num(get(P14_73766, NM(235), SITE(110997)))); Value t166331 = ({ const Value t166325 = K_73759; ({ const Value t166326[] = {get(get(K_73759, NM(171), SITE(110998)), NM(274), SITE(110999)), G.WHITE16_2535, Value((0.6 * num(get(get(K_73759, NM(171), SITE(111000)), NM(263), SITE(111001)))))}; invoke(t166325, NM(234), SITE(111002), t166326, uint32_t(3)); }); }); f66(t166327, t166328, t166329, t166330, t166331, Value((0.5 * (1.0 - (t_73783 / 3.0)))), Value(e_73784)); });
} }
}
}
}
(void)({ const Value t166332[] = {K_73759, P14_73766, listed({listed({Value((-19.0)), Value(10.0)}), listed({Value((-1.0)), Value(27.6)}), listed({Value(26.0), Value(11.0)})}), G.WARM16_2536, Value(1.0), Value(3.0)}; call(G.lampRow_2292, undefined, t166332, uint32_t(6)); });
return undefined;
}
// x 85650
double f12086(double u2_74142, double d_74137) { 
return (u2_74142 * d_74137);
}
// yachtrow 86113
Value w12135(const Call& c) { Globals& G = *now_; (void)c;     Value K_74369 = c[0]; Value i_74370 = c[1]; Value T4_74371 = c[2]; 
Value mat5_74372 = ({ const Value t168104[] = {K_74369}; call(G.near6_2238, undefined, t168104, uint32_t(1)); }); Value z_74373 = get(i_74370, NM(108), SITE(111971)); double m3_74374 = ({ Value t168105 = get(K_74369, NM(181), SITE(111972)); (num(t168105) / num(add(z_74373, get(K_74369, NM(285), SITE(111973))))); }); const Value t168106 = K_74369; needObject(t168106); Value L3_74375 = get(t168106, NM(171), SITE(111974)); Value night11_74376 = ({ const Value t168107 = L3_74375; ({ const Value t168108[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t168107, NM(101), SITE(111975), t168108, uint32_t(4)); }); });
{ Box* e_74377 = box(Value(3.0));
for (bool t168109 = false;; t168109 = true) { if (t168109) { e_74377 = box(e_74377->v); (e_74377->v = Value((num(e_74377->v) - 1.0)));
 } if (!less(e_74377->v, Value(0.0), 3)) break;
{
double len2_74379 = (30.0 + (26.0 * num(f12136(1.0, i_74370, e_74377)))); double a2_74380 = ((-96.0) + (num(e_74377->v) * 58.0)); double h4_74381 = (len2_74379 / 34.0); Value P14_74382 = ({ const Value t168110[] = {K_74369, ({ const Value t168111 = K_74369; ({ const Value t168112[] = {add(get(i_74370, NM(77), SITE(111976)), Value(a2_74380)), z_74373}; invoke(t168111, NM(296), SITE(111977), t168112, uint32_t(2)); }); }), ({ const Value t168113 = K_74369; ({ const Value t168114[] = {Value((0.08 * std::sin(num(({ double t168115 = (num(get(K_74369, NM(123), SITE(111978))) * 0.7); add(Value(t168115), e_74377->v); }))))), z_74373}; invoke(t168113, NM(297), SITE(111979), t168114, uint32_t(2)); }); }), Value(m3_74374), get(T4_74371, NM(48), SITE(111980)), Value((truthy(double(i32(num(e_74377->v)) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2241, undefined, t168110, uint32_t(6)); }); Value hull6_74383 = ({ const Value t168116[] = {(less(f12136(2.0, i_74370, e_74377), Value(0.7), 0) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : (less(f12136(2.0, i_74370, e_74377), Value(0.85), 0) ? listed({Value(40.0), Value(56.0), Value(78.0)}) : listed({Value(92.0), Value(100.0), Value(108.0)})))}; call(mat5_74372, undefined, t168116, uint32_t(1)); }); Value white2_74384 = ({ const Value t168117[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_74372, undefined, t168117, uint32_t(1)); }); Value win3_74385 = ({ const Value t168118 = K_74369; ({ const Value t168119[] = {({ const Value t168120 = K_74369; ({ const Value t168121[] = {({ const Value t168122 = L3_74375; ({ const Value t168123[] = {listed({Value(48.0), Value(62.0), Value(72.0)})}; invoke(t168122, NM(267), SITE(111981), t168123, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(night11_74376)))}; invoke(t168120, NM(234), SITE(111982), t168121, uint32_t(3)); }); })}; invoke(t168118, NM(233), SITE(111983), t168119, uint32_t(1)); }); });
(void)({ const double t168124 = 0.9; set(get(K_74369, NM(128), SITE(111984)), NM(162), Value(t168124), SITE(111985)); t168124; });
if ((({ Value t168127 = ({ const Value t168125 = P14_74382; ({ const Value t168126[] = {Value((-60.0))}; invoke(t168125, NM(83), SITE(111986), t168126, uint32_t(1)); }); }); less(t168127, add(get(K_74369, NM(300), SITE(111987)), Value(300.0)), 1); }) || ({ Value t168130 = ({ const Value t168128 = P14_74382; ({ const Value t168129[] = {Value(60.0)}; invoke(t168128, NM(83), SITE(111988), t168129, uint32_t(1)); }); }); less(t168130, Value((num(get(get(K_74369, NM(82), SITE(111989)), NM(7), SITE(111990))) - 300.0)), 0); }))) {
continue;
}
(void)({ const Value t168131 = P14_74382; ({ const Value t168132[] = {listed({listed({Value(((-len2_74379) / 2.0)), Value((-0.4))}), listed({Value((((-len2_74379) / 2.0) - 0.4)), Value((2.4 * h4_74381))}), listed({Value((len2_74379 * 0.28)), Value((2.8 * h4_74381))}), listed({Value((len2_74379 / 2.0)), Value((4.0 * h4_74381))}), listed({Value((len2_74379 * 0.4)), Value(0.4)}), listed({Value((len2_74379 * 0.36)), Value((-0.4))})}), hull6_74383}; invoke(t168131, NM(245), SITE(111991), t168132, uint32_t(2)); }); });
(void)({ const Value t168133 = P14_74382; ({ const Value t168134[] = {listed({listed({listed({Value(((-len2_74379) / 2.0)), Value(0.5)}), listed({Value((len2_74379 * 0.39)), Value(0.7)})})}), ({ const Value t168135[] = {listed({Value(176.0), Value(60.0), Value(52.0)})}; call(mat5_74372, undefined, t168135, uint32_t(1)); }), Value(1.0)}; invoke(t168133, NM(246), SITE(111992), t168134, uint32_t(3)); }); });
(void)({ const Value t168136 = P14_74382; ({ const Value t168137[] = {listed({listed({listed({Value(((-len2_74379) * 0.4)), Value((1.6 * h4_74381))}), listed({Value((len2_74379 * 0.26)), Value((1.9 * h4_74381))})})}), win3_74385, Value(Jmax(1.2, (0.5 * m3_74374)))}; invoke(t168136, NM(246), SITE(111993), t168137, uint32_t(3)); }); });
(void)({ const Value t168138 = P14_74382; ({ const Value t168139[] = {listed({listed({Value(((-len2_74379) * 0.42)), Value((2.5 * h4_74381))}), listed({Value(((-len2_74379) * 0.4)), Value((4.7 * h4_74381))}), listed({Value((len2_74379 * 0.16)), Value((4.7 * h4_74381))}), listed({Value((len2_74379 * 0.27)), Value((2.8 * h4_74381))})}), white2_74384}; invoke(t168138, NM(245), SITE(111994), t168139, uint32_t(2)); }); });
(void)({ const Value t168140 = P14_74382; ({ const Value t168141[] = {listed({listed({Value(((-len2_74379) * 0.36)), Value((3.0 * h4_74381))}), listed({Value(((-len2_74379) * 0.36)), Value((4.2 * h4_74381))}), listed({Value((len2_74379 * 0.14)), Value((4.2 * h4_74381))}), listed({Value((len2_74379 * 0.22)), Value((3.1 * h4_74381))})}), win3_74385}; invoke(t168140, NM(245), SITE(111995), t168141, uint32_t(2)); }); });
(void)({ const Value t168142 = P14_74382; ({ const Value t168143[] = {listed({listed({Value(((-len2_74379) * 0.3)), Value((4.7 * h4_74381))}), listed({Value(((-len2_74379) * 0.28)), Value((6.7 * h4_74381))}), listed({Value((len2_74379 * 0.04)), Value((6.7 * h4_74381))}), listed({Value((len2_74379 * 0.13)), Value((4.7 * h4_74381))})}), white2_74384}; invoke(t168142, NM(245), SITE(111996), t168143, uint32_t(2)); }); });
(void)({ const Value t168144 = P14_74382; ({ const Value t168145[] = {listed({listed({Value(((-len2_74379) * 0.22)), Value((5.1 * h4_74381))}), listed({Value(((-len2_74379) * 0.22)), Value((6.2 * h4_74381))}), listed({Value((len2_74379 * 0.02)), Value((6.2 * h4_74381))}), listed({Value((len2_74379 * 0.09)), Value((5.1 * h4_74381))})}), win3_74385}; invoke(t168144, NM(245), SITE(111997), t168145, uint32_t(2)); }); });
if ((len2_74379 > 42.0)) {
{
(void)({ const Value t168146 = P14_74382; ({ const Value t168147[] = {listed({listed({Value(((-len2_74379) * 0.2)), Value((6.7 * h4_74381))}), listed({Value(((-len2_74379) * 0.18)), Value((8.2 * h4_74381))}), listed({Value(((-len2_74379) * 0.02)), Value((8.2 * h4_74381))}), listed({Value((len2_74379 * 0.02)), Value((6.7 * h4_74381))})}), white2_74384}; invoke(t168146, NM(245), SITE(111998), t168147, uint32_t(2)); }); });
}
}
(void)({ const Value t168148 = P14_74382; ({ const Value t168149[] = {listed({listed({listed({Value(((-len2_74379) * 0.1)), Value((6.7 * h4_74381))}), listed({Value(((-len2_74379) * 0.13)), Value((11.0 * h4_74381))})}), listed({listed({Value(((-len2_74379) * 0.16)), Value((9.4 * h4_74381))}), listed({Value(((-len2_74379) * 0.08)), Value((9.4 * h4_74381))})})}), white2_74384, Value(1.4)}; invoke(t168148, NM(246), SITE(111999), t168149, uint32_t(3)); }); });
(void)({ const Value t168150 = P14_74382; ({ const Value t168151[] = {Value(((-len2_74379) * 0.13)), Value((11.0 * h4_74381)), Value(0.2), ({ const Value t168152 = K_74369; ({ const Value t168153[] = {listed({Value(255.0), Value(250.0), Value(236.0)}), get(L3_74375, NM(203), SITE(112000))}; invoke(t168152, NM(233), SITE(112001), t168153, uint32_t(2)); }); }), Value(false)}; invoke(t168150, NM(231), SITE(112002), t168151, uint32_t(5)); }); });
if (less(night11_74376, Value(0.02), 1)) {
{
(void)({ const Value t168154 = P14_74382; ({ const Value t168155[] = {Value(((-len2_74379) * 0.45)), Value((-0.5)), Value((len2_74379 * 0.8)), Value(0.5), ({ const Value t168156 = K_74369; ({ const Value t168157[] = {listed({Value(88.0), Value(200.0), Value(230.0)}), Value((0.5 * num(night11_74376)))}; invoke(t168156, NM(233), SITE(112003), t168157, uint32_t(2)); }); }), Value(false)}; invoke(t168154, NM(82), SITE(112004), t168155, uint32_t(6)); }); });
(void)({ const Value t168158[] = {K_74369, ({ const Value t168159 = P14_74382; ({ const Value t168160[] = {Value(0.0)}; invoke(t168159, NM(83), SITE(112005), t168160, uint32_t(1)); }); }), ({ const Value t168161 = P14_74382; ({ const Value t168162[] = {Value((-0.4))}; invoke(t168161, NM(241), SITE(112006), t168162, uint32_t(1)); }); }), Value(((len2_74379 * 0.4) * m3_74374)), listed({Value(70.0), Value(190.0), Value(226.0)}), Value((0.24 * num(night11_74376)))}; call(G.glow2_2242, undefined, t168158, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// lockState 87205
Value w12224(const Call& c) { Globals& G = *now_; (void)c;     Value w_74567 = c[0]; Value q2_74568 = c[1]; 
return ({ const Value t168408 = ({ const Value t168406[] = {w_74567, q2_74568}; call(G.stateOf_2655, undefined, t168406, uint32_t(2)); }); truthy(t168408) ? t168408 : ({ const Value t168407[] = {q2_74568}; call(G.fresh2_2654, undefined, t168407, uint32_t(1)); }); });
}
// roofOver 87494
Value w12239(const Call& c) { Globals& G = *now_; (void)c;     Value w_74631 = c[0]; Value s2_74632 = c[1]; 
Value c2_74633 = ({ const Value t168508[] = {w_74631, s2_74632}; call(G.chapter_2664, undefined, t168508, uint32_t(2)); }); Value q2_74634 = ({ const Value t168509 = get(c2_74633, NM(1290), SITE(112290)); truthy(t168509) ? t168509 : get(c2_74633, NM(844), SITE(112291)); });
if (!truthy(q2_74634)) {
return TX(2);
}
Value l_74635 = get(q2_74634, NM(3039), SITE(112292));
return ((less(s2_74632, element(get(element(l_74635, 0.0), NM(1585), SITE(112294)), 0.0), 1) && less(s2_74632, ({ const Value t168512 = get(({ const Value t168510 = l_74635; ({ const Value t168511[] = {Value((-1.0))}; invoke(t168510, NM(53), SITE(112295), t168511, uint32_t(1)); }); }), NM(1585), SITE(112296)); ({ const Value t168513[] = {Value((-1.0))}; invoke(t168512, NM(53), SITE(112297), t168513, uint32_t(1)); }); }), 0)) ? (truthy(get(c2_74633, NM(1290), SITE(112293))) ? TX(1761) : TX(1410)) : TX(2));
}
// r 87842
Value f12283(double i_74850, Value sd_74845) { Globals& G = *now_; 
return ({ const Value t168897[] = {sd_74845, Value(5.0), Value(i_74850)}; call(G.hash_226, undefined, t168897, uint32_t(3)); });
}
// old 88120
Value w12317(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75067 = c[0]; Value w_75068 = c[1]; Value h4_75069 = c[2]; Value sd_75070 = c[3]; Value n3_75071 = c[4]; 
for (Walk t169277(listed({Value(0.0), Value(1.0)})); t169277.next();) { Value s2_75072 = t169277.now();
{
double W8_75074 = 7.0; double x_75075 = ((-7.1) + (num(s2_75072) * 7.15)); double H6_75076 = ({ double t169278 = (num(h4_75069) - 2.6); (t169278 - (num(f12318(1.0, sd_75070, s2_75072)) * 1.4)); }); Value wall4_75077 = ({ Value t169279 = G.PLASTER2_2713; element(t169279, std::floor((6.0 * num(f12318(2.0, sd_75070, s2_75072))))); }); Value roof4_75078 = ({ Value t169280 = G.ROOFS4_2714; element(t169280, std::floor((4.0 * num(f12318(3.0, sd_75070, s2_75072))))); }); bool timber2_75079 = less(f12318(4.0, sd_75070, s2_75072), Value(0.45), 0);
if (less(f12318(5.0, sd_75070, s2_75072), Value(0.55), 0)) {
(void)({ const Value t169281[] = {B12_75067, listed({listed({Value((x_75075 - 0.2)), Value(H6_75076)}), listed({Value((x_75075 + (W8_75074 / 2.0))), Value((H6_75076 + 3.6))}), listed({Value(((x_75075 + W8_75074) + 0.2)), Value(H6_75076)})}), roof4_75078}; call(G.tiles2_2712, undefined, t169281, uint32_t(3)); });
} else {
{
(void)({ const Value t169282 = B12_75067; ({ const Value t169283[] = {listed({listed({Value(x_75075), Value(H6_75076)}), listed({Value(x_75075), Value((H6_75076 + 1.0))}), listed({Value((x_75075 + 1.1)), Value((H6_75076 + 1.0))}), listed({Value((x_75075 + 1.1)), Value((H6_75076 + 2.0))}), listed({Value((x_75075 + 2.2)), Value((H6_75076 + 2.0))}), listed({Value((x_75075 + 2.2)), Value((H6_75076 + 3.0))}), listed({Value(((x_75075 + W8_75074) - 2.2)), Value((H6_75076 + 3.0))}), listed({Value(((x_75075 + W8_75074) - 2.2)), Value((H6_75076 + 2.0))}), listed({Value(((x_75075 + W8_75074) - 1.1)), Value((H6_75076 + 2.0))}), listed({Value(((x_75075 + W8_75074) - 1.1)), Value((H6_75076 + 1.0))}), listed({Value((x_75075 + W8_75074)), Value((H6_75076 + 1.0))}), listed({Value((x_75075 + W8_75074)), Value(H6_75076)})}), wall4_75077}; invoke(t169282, NM(245), SITE(112659), t169283, uint32_t(2)); }); });
}
}
(void)({ const Value t169284 = B12_75067; ({ const Value t169285[] = {Value(x_75075), Value(0.0), Value(W8_75074), Value(H6_75076), wall4_75077}; invoke(t169284, NM(82), SITE(112660), t169285, uint32_t(5)); }); });
(void)({ const Value t169286[] = {B12_75067, Value(((x_75075 + (W8_75074 / 2.0)) - 0.55)), Value((H6_75076 + 0.6)), Value(1.1), Value(1.2), G.WARM18_2683, Value(less(f12318(6.0, sd_75070, s2_75072), Value(0.5), 0))}; call(G.win2_2710, undefined, t169286, uint32_t(7)); });
double f3_75080 = Jmax(1.0, Jround(((H6_75076 - 3.6) / 2.9))); double hh_75081 = ((H6_75076 - 3.6) / f3_75080);
{ double i_75083 = 0.0;
for (; (i_75083 < f3_75080); (i_75083 = (i_75083 + 1.0))) {
{ double e_75084 = 0.0;
for (; (e_75084 < 3.0); (e_75084 = (e_75084 + 1.0))) {
{
double X_75085 = ((x_75075 + 0.75) + (e_75084 * 2.1)); double Y_75086 = (4.3 + (i_75083 * hh_75081));
(void)({ const Value t169289[] = {B12_75067, Value(X_75085), Value(Y_75086), Value(1.25), Value(1.5), G.WARM18_2683, Value(less(f12318(({ double t169290 = (20.0 + (i_75083 * 3.0)); (t169290 + e_75084); }), sd_75070, s2_75072), Value(0.62), 0))}; call(G.win2_2710, undefined, t169289, uint32_t(7)); });
if (!timber2_75079) {
for (Walk t169291(listed({Value((-0.55)), Value(1.32)})); t169291.next();) { Value q2_75087 = t169291.now();
(void)({ const Value t169292 = B12_75067; ({ const Value t169293[] = {add(Value(X_75085), q2_75087), Value((Y_75086 - 0.05)), Value(0.42), Value(1.6), ({ Value t169294 = listed({listed({Value(86.0), Value(122.0), Value(110.0)}), listed({Value(146.0), Value(74.0), Value(60.0)}), listed({Value(88.0), Value(104.0), Value(132.0)})}); element(t169294, std::floor((3.0 * num(f12318(7.0, sd_75070, s2_75072))))); }), Value(0.4)}; invoke(t169292, NM(82), SITE(112661), t169293, uint32_t(6)); }); });
}
}
if (less(f12318(({ double t169295 = (40.0 + (i_75083 * 3.0)); (t169295 + e_75084); }), sd_75070, s2_75072), Value(0.4), 0)) {
(void)({ const Value t169296 = B12_75067; ({ const Value t169297[] = {Value((X_75085 - 0.1)), Value((Y_75086 - 0.4)), Value(1.5), Value(0.45), add(sd_75070, Value(e_75084)), Value(1.3)}; invoke(t169296, NM(71), SITE(112662), t169297, uint32_t(6)); }); });
}
}
} }
} }
if (timber2_75079) {
{
{ double i_75088 = 0.0;
for (; (i_75088 <= f3_75080); (i_75088 = (i_75088 + 1.0))) {
(void)({ const Value t169299 = B12_75067; ({ const Value t169300[] = {Value(x_75075), Value(((3.6 + (i_75088 * hh_75081)) - 0.1)), Value(W8_75074), Value(0.22), G.TIMBER_2715, Value(0.3)}; invoke(t169299, NM(82), SITE(112663), t169300, uint32_t(6)); }); });
} }
{ double e_75089 = 0.0;
for (; (e_75089 < 4.0); (e_75089 = (e_75089 + 1.0))) {
(void)({ const Value t169302 = B12_75067; ({ const Value t169303[] = {Value((x_75075 + (e_75089 * 2.27))), Value(3.6), Value(0.2), Value((H6_75076 - 3.6)), G.TIMBER_2715, Value(0.3)}; invoke(t169302, NM(82), SITE(112664), t169303, uint32_t(6)); }); });
} }
(void)({ const Value t169304 = B12_75067; ({ const Value t169305[] = {listed({listed({Value((x_75075 + 0.2)), Value(3.7)}), listed({Value((x_75075 + 2.0)), Value((3.6 + hh_75081))})}), G.TIMBER_2715, Value(0.18)}; invoke(t169304, NM(48), SITE(112665), t169305, uint32_t(3)); }); });
(void)({ const Value t169306 = B12_75067; ({ const Value t169307[] = {listed({listed({Value(((x_75075 + W8_75074) - 0.2)), Value(3.7)}), listed({Value(((x_75075 + W8_75074) - 2.0)), Value((3.6 + hh_75081))})}), G.TIMBER_2715, Value(0.18)}; invoke(t169306, NM(48), SITE(112666), t169307, uint32_t(3)); }); });
}
}
if (less(f12318(8.0, sd_75070, s2_75072), Value(0.5), 0)) {
{
(void)({ const Value t169308 = B12_75067; ({ const Value t169309[] = {Value(x_75075), Value(0.0), Value(W8_75074), Value(3.6), listed({Value(196.0), Value(184.0), Value(164.0)}), Value(0.3)}; invoke(t169308, NM(82), SITE(112667), t169309, uint32_t(6)); }); });
{ double e_75090 = 0.0;
for (; (e_75090 < 3.0); (e_75090 = (e_75090 + 1.0))) {
{
double X_75091 = ((x_75075 + 0.5) + (e_75090 * 2.15));
(void)({ const Value t169311 = B12_75067; ({ const Value t169312[] = {listed({listed({Value(X_75091), Value(0.0)}), listed({Value(X_75091), Value(2.0)}), listed({Value(X_75091), Value(3.1), Value((X_75091 + 0.85)), Value(3.1)}), listed({Value((X_75091 + 1.7)), Value(3.1), Value((X_75091 + 1.7)), Value(2.0)}), listed({Value((X_75091 + 1.7)), Value(0.0)})}), ({ const Value t169313 = B12_75067; ({ const Value t169314[] = {listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.75), Value(0.22)}; invoke(t169313, NM(101), SITE(112668), t169314, uint32_t(3)); }); }), Value(0.6)}; invoke(t169311, NM(245), SITE(112669), t169312, uint32_t(3)); }); });
}
} }
}
} else {
{
(void)({ const Value t169315 = B12_75067; ({ const Value t169316[] = {Value((x_75075 + 0.5)), Value(0.5), Value(3.9), Value(2.4), ({ const Value t169317 = B12_75067; ({ const Value t169318[] = {G.WARM18_2683, Value(0.95), Value(0.45)}; invoke(t169317, NM(101), SITE(112670), t169318, uint32_t(3)); }); }), Value(0.7)}; invoke(t169315, NM(82), SITE(112671), t169316, uint32_t(6)); }); });
{ double e_75092 = 0.0;
for (; (e_75092 < 7.0); (e_75092 = (e_75092 + 1.0))) {
(void)({ const Value t169320 = B12_75067; ({ const Value t169321[] = {Value(((x_75075 + 0.7) + (e_75092 * 0.52))), Value(0.55), Value(0.4), Value((0.4 + (0.6 * num(f12318((60.0 + e_75092), sd_75070, s2_75072))))), ({ const Value t169322[] = {B12_75067, ({ Value t169323 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)})}); element(t169323, Jmod(e_75092, 4.0)); })}; call(G.dim_2709, undefined, t169322, uint32_t(2)); }), Value(0.0)}; invoke(t169320, NM(82), SITE(112672), t169321, uint32_t(6)); }); });
} }
(void)({ const Value t169324[] = {B12_75067, Value((x_75075 + 5.1)), Value(1.1), Value(2.3), G.TIMBER_2715}; call(G.door2_2711, undefined, t169324, uint32_t(5)); });
(void)({ const Value t169325 = B12_75067; ({ const Value t169326[] = {listed({listed({Value((x_75075 + 0.3)), Value(3.1)}), listed({Value((x_75075 + 0.1)), Value(2.6)}), listed({Value((x_75075 + 4.7)), Value(2.6)}), listed({Value((x_75075 + 4.5)), Value(3.1)})}), ({ Value t169327 = listed({listed({Value(166.0), Value(70.0), Value(54.0)}), listed({Value(72.0), Value(112.0), Value(92.0)}), listed({Value(196.0), Value(152.0), Value(80.0)})}); element(t169327, std::floor((3.0 * num(f12318(9.0, sd_75070, s2_75072))))); })}; invoke(t169325, NM(245), SITE(112673), t169326, uint32_t(2)); }); });
(void)({ const Value t169328 = B12_75067; ({ const Value t169329[] = {({ const Value t169330[] = {G.OLD2_2717, add(Value((num(n3_75071) * 2.0)), s2_75072)}; call(G.nameAt_2716, undefined, t169330, uint32_t(2)); }), Value((x_75075 + 2.4)), Value(3.16), Value(0.4), (truthy(get(B12_75067, NM(115), SITE(112674))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(74.0), Value(58.0), Value(46.0)}))}; invoke(t169328, NM(37), SITE(112675), t169329, uint32_t(5)); }); });
}
}
(void)({ const Value t169331 = B12_75067; ({ const Value t169332[] = {listed({listed({Value((x_75075 + 6.7)), Value(3.0)}), listed({Value((x_75075 + 7.0)), Value(3.3)})}), listed({Value(60.0), Value(60.0), Value(62.0)}), Value(0.06)}; invoke(t169331, NM(48), SITE(112676), t169332, uint32_t(3)); }); });
(void)({ const Value t169333 = B12_75067; ({ const Value t169334[] = {Value((x_75075 + 6.55)), Value(2.5), Value(0.3), Value(0.5), ({ const Value t169335 = B12_75067; ({ const Value t169336[] = {G.WARM18_2683, Value(1.0), Value(0.7)}; invoke(t169335, NM(101), SITE(112677), t169336, uint32_t(3)); }); }), Value(0.5)}; invoke(t169333, NM(82), SITE(112678), t169334, uint32_t(6)); }); });
if (truthy(get(B12_75067, NM(115), SITE(112679)))) {
(void)({ const Value t169337 = B12_75067; ({ const Value t169338[] = {Value((x_75075 + 6.7)), Value(2.7), Value(2.0), G.WARM18_2683, Value(0.5)}; invoke(t169337, NM(314), SITE(112680), t169338, uint32_t(5)); }); });
}
}
}
return undefined;
}
// pong 88364
Value w12342(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75206 = c[0]; 
(void)({ const Value t169646 = B12_75206; ({ const Value t169647[] = {Value((-1.37)), Value(0.7), Value(2.74), Value(0.07), listed({Value(54.0), Value(110.0), Value(142.0)})}; invoke(t169646, NM(82), SITE(112798), t169647, uint32_t(5)); }); });
for (Walk t169648(listed({Value((-1.0)), Value(0.95)})); t169648.next();) { Value x_75207 = t169648.now();
(void)({ const Value t169649 = B12_75206; ({ const Value t169650[] = {listed({listed({x_75207, Value(0.0)}), listed({x_75207, Value(0.7)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.07)}; invoke(t169649, NM(48), SITE(112799), t169650, uint32_t(3)); }); });
}
(void)({ const Value t169651 = B12_75206; ({ const Value t169652[] = {listed({listed({Value(0.0), Value(0.77)}), listed({Value(0.0), Value(0.92)})}), G.WHITE17_2703, Value(0.03)}; invoke(t169651, NM(48), SITE(112800), t169652, uint32_t(3)); }); });
return undefined;
}
// function 88370
Value w12344(const Call& c) { (void)c;     Value p_75209 = c[0]; Value i_75210 = c[1]; 
return (equal(i_75210, Value(4.0)) ? listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}) : p_75209);
}
// cloth2 88449
Value w12356(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75255 = c[0]; Value w_75256 = c[1]; 
const Value t169769 = E2_75255; needObject(t169769); Value K_75257 = get(t169769, NM(988), SITE(112857)); Value P14_75258 = get(t169769, NM(633), SITE(112858)); Value t_75259 = get(t169769, NM(122), SITE(112859)); Value C5_75260 = listed({listed({Value(232.0), Value(228.0), Value(216.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(130.0)})});
{ double i_75261 = 0.0;
for (; ({ double t169771 = i_75261; (t169771 < ((num(w_75256) / 0.75) - 1.0)); }); (i_75261 = (i_75261 + 1.0))) {
{
double x_75262 = ({ double t169772 = (((-num(w_75256)) / 2.0) + 0.5); (t169772 + (i_75261 * 0.75)); }); double s2_75263 = (0.06 * std::sin(({ double t169773 = (num(t_75259) * 1.1); (t169773 + (i_75261 * 0.8)); }))); double h4_75264 = (0.7 + (0.5 * num(({ const Value t169774[] = {Value(i_75261), Value(5.0)}; call(G.hash_226, undefined, t169774, uint32_t(2)); })))); double y_75265 = (1.98 - (0.1 * (1.0 - Jpow(((2.0 * x_75262) / num(w_75256)), 2.0))));
(void)({ const Value t169775 = P14_75258; ({ const Value t169776[] = {listed({listed({Value(x_75262), Value(y_75265)}), listed({Value((x_75262 + 0.56)), Value(y_75265)}), listed({Value(((x_75262 + 0.54) + s2_75263)), Value((y_75265 - h4_75264))}), listed({Value(((x_75262 + 0.02) + s2_75263)), Value((y_75265 - h4_75264))})}), ({ const Value t169777 = E2_75255; ({ const Value t169778[] = {element(C5_75260, ((Jmod(num(({ double t169780 = (i_75261 * 3.0); add(Value(t169780), get(E2_75255, NM(110), SITE(112861))); })), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(num(({ double t169779 = (i_75261 * 3.0); add(Value(t169779), get(E2_75255, NM(110), SITE(112860))); }))), 5.0)))}; invoke(t169777, NM(173), SITE(112862), t169778, uint32_t(1)); }); }), Value(true)}; invoke(t169775, NM(245), SITE(112863), t169776, uint32_t(3)); }); });
}
} }
return undefined;
}
// place32 90534
Value w12458(const Call& c) { Globals& G = *now_; (void)c;     Value w_75588 = c[0]; Value q2_75589 = c[1]; Value side7_75590 = c[2]; 
return ({ const Value t170480[] = {w_75588, ({ Value t170482 = (less(side7_75590, Value(0.0), 1) ? TX(16) : TX(1894)); add(t170482, Value(Jround(num(({ const Value t170481 = get(q2_75589, NM(95), SITE(113383)); !t170481.none() ? t170481 : get(q2_75589, NM(77), SITE(113384)); }))))); }), Value(function(w12459, "", 0, {q2_75589, w_75588, side7_75590}, 2))}; call(G.remember_2746, undefined, t170480, uint32_t(3)); });
}
// pumps 91132
Value w12496(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75704 = c[0]; Value w_75705 = c[1]; Value h4_75706 = c[2]; Value sd_75707 = c[3]; 
(void)({ const Value t170696[] = {B12_75704, G.HULL2_2823, G.DADO_2824}; call(G.base5_2822, undefined, t170696, uint32_t(3)); });
(void)({ const Value t170697 = B12_75704; ({ const Value t170698[] = {Value((-5.0)), Value(1.5), Value(10.0), Value(3.4), ({ const Value t170699 = B12_75704; ({ const Value t170700[] = {listed({Value(150.0), Value(196.0), Value(214.0)}), Value(0.9), Value(0.5)}; invoke(t170699, NM(101), SITE(113507), t170700, uint32_t(3)); }); }), Value(0.7)}; invoke(t170697, NM(82), SITE(113508), t170698, uint32_t(6)); }); });
for (Walk t170701(listed({Value((-3.4)), Value(0.0), Value(3.4)})); t170701.next();) { Value x_75708 = t170701.now();
{
(void)({ const Value t170702 = B12_75704; ({ const Value t170703[] = {listed({listed({Value((num(x_75708) - 1.2)), Value(1.5)}), listed({Value((num(x_75708) - 1.2)), Value(2.6)}), listed({Value((num(x_75708) - 1.2)), Value(3.4), x_75708, Value(3.4)}), listed({add(x_75708, Value(1.2)), Value(3.4), add(x_75708, Value(1.2)), Value(2.6)}), listed({add(x_75708, Value(1.2)), Value(1.5)})}), listed({Value(78.0), Value(104.0), Value(124.0)}), Value(0.5)}; invoke(t170702, NM(245), SITE(113509), t170703, uint32_t(3)); }); });
(void)({ const Value t170704 = B12_75704; ({ const Value t170705[] = {x_75708, Value(2.5), Value(0.56), listed({Value(196.0), Value(200.0), Value(200.0)}), Value(0.5)}; invoke(t170704, NM(231), SITE(113510), t170705, uint32_t(5)); }); });
(void)({ const Value t170706 = B12_75704; ({ const Value t170707[] = {x_75708, Value(2.5), Value(0.2), listed({Value(66.0), Value(70.0), Value(76.0)})}; invoke(t170706, NM(231), SITE(113511), t170707, uint32_t(4)); }); });
(void)({ const Value t170708 = B12_75704; ({ const Value t170709[] = {listed({listed({x_75708, Value(3.4)}), listed({x_75708, Value(4.3)}), listed({add(x_75708, Value(1.7)), Value(4.3)})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.24)}; invoke(t170708, NM(48), SITE(113512), t170709, uint32_t(3)); }); });
}
}
for (Walk t170710(listed({Value((-1.7)), Value(1.7)})); t170710.next();) { Value x_75709 = t170710.now();
(void)({ const Value t170711 = B12_75704; ({ const Value t170712[] = {listed({listed({x_75709, Value(1.5)}), listed({x_75709, Value(4.9)})}), listed({Value(110.0), Value(118.0), Value(124.0)}), Value(0.1)}; invoke(t170711, NM(48), SITE(113513), t170712, uint32_t(3)); }); });
}
(void)({ const Value t170713 = B12_75704; ({ const Value t170714[] = {TX(8515), Value(0.0), Value(5.15), Value(0.5), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t170713, NM(37), SITE(113514), t170714, uint32_t(5)); }); });
(void)({ const Value t170715[] = {B12_75704, Value(5.9), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe_2825, undefined, t170715, uint32_t(4)); });
(void)({ const Value t170716[] = {B12_75704, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2821, undefined, t170716, uint32_t(2)); });
(void)({ sd_75707; undefined; });
return undefined;
}
// function 91826
Value w12540(const Call& c) { (void)c;     Value x_75896 = c[0]; 
return listed({listed({x_75896, Value(11.0)}), listed({add(x_75896, Value(3.0)), Value(9.8)})});
}
// r 93073
Value w12616(const Call& c) { (void)c;   const Value r_76350 = c.fn->held_()[0];  Value n3_76352 = c[0]; 
return ({ const Value t172521[] = {add(n3_76352, Value(9.0))}; call(r_76350, undefined, t172521, uint32_t(1)); });
}
// roofOf 94964
Value w12793(const Call& c) { (void)c;     Value q2_77361 = c[0]; Value m3_77362 = c[1]; 
return add(({ Value t174578 = get(q2_77361, NM(122), SITE(115651)); add(t174578, Value((less(get(q2_77361, NM(381), SITE(115656)), Value(0.2), 0) ? (10.0 * num(m3_77362)) : (less(get(q2_77361, NM(381), SITE(115655)), Value(0.42), 0) ? (0.3 * num(get(q2_77361, NM(200), SITE(115652)))) : (less(get(q2_77361, NM(381), SITE(115654)), Value(0.56), 0) ? (0.3 * num(get(q2_77361, NM(770), SITE(115653)))) : 0.0))))); }), Value(1.0));
}
// komainu 96054
Value w12827(const Call& c) { Globals& G = *now_; (void)c;     Value K_77479 = c[0]; Value P14_77480 = c[1]; Value x_77481 = c[2]; Value d_77482 = c[3]; 
Value f3_77483 = ({ const Value t174725 = ({ const Value t174724[] = {K_77479}; call(G.near6_2238, undefined, t174724, uint32_t(1)); }); ({ const Value t174726[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(t174725, undefined, t174726, uint32_t(1)); }); });
(void)({ const Value t174727 = P14_77480; ({ const Value t174728[] = {Value((num(x_77481) - 0.5)), Value(0.0), Value(1.0), Value(0.9), f3_77483}; invoke(t174727, NM(82), SITE(115709), t174728, uint32_t(5)); }); });
(void)({ const Value t174729 = P14_77480; ({ const Value t174730[] = {listed({listed({Value((num(x_77481) - (0.34 * num(d_77482)))), Value(0.9)}), listed({Value((num(x_77481) - (0.4 * num(d_77482)))), Value(1.5)}), listed({Value((num(x_77481) - (0.16 * num(d_77482)))), Value(1.86)}), listed({add(x_77481, Value((0.02 * num(d_77482)))), Value(2.02)}), listed({add(x_77481, Value((0.3 * num(d_77482)))), Value(1.96)}), listed({add(x_77481, Value((0.36 * num(d_77482)))), Value(1.74)}), listed({add(x_77481, Value((0.2 * num(d_77482)))), Value(1.62)}), listed({add(x_77481, Value((0.3 * num(d_77482)))), Value(0.9)})}), f3_77483}; invoke(t174729, NM(245), SITE(115710), t174730, uint32_t(2)); }); });
return undefined;
}
// scarecrow 98460
Value w12987(const Call& c) { Globals& G = *now_; (void)c;     Value K_78598 = c[0]; Value q2_78599 = c[1]; Value T4_78600 = c[2]; 
Value P14_78601 = ({ const Value t177844[] = {K_78598, T4_78600}; call(G.at7_3111, undefined, t177844, uint32_t(2)); }); Value f3_78602 = ({ const Value t177845[] = {K_78598}; call(G.near6_2238, undefined, t177845, uint32_t(1)); });
(void)({ const Value t177846 = P14_78601; ({ const Value t177847[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), listed({listed({Value((-0.8)), Value(1.4)}), listed({Value(0.8), Value(1.4)})})}), ({ const Value t177848[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_78602, undefined, t177848, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P14_78601, NM(235), SITE(117354))))))}; invoke(t177846, NM(246), SITE(117355), t177847, uint32_t(3)); }); });
(void)({ const Value t177849 = P14_78601; ({ const Value t177850[] = {listed({listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.7), Value(1.2)}), listed({Value(0.3), Value(1.2)}), listed({Value(0.34), Value(0.6)}), listed({Value((-0.34)), Value(0.6)}), listed({Value((-0.3)), Value(1.2)}), listed({Value((-0.7)), Value(1.2)})}), ({ const Value t177851[] = {({ Value t177852 = listed({listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(120.0), Value(130.0), Value(90.0)})}); element(t177852, double(i32(Jmod(num(get(q2_78599, NM(110), SITE(117356))), 3.0)) | i32(0.0))); })}; call(f3_78602, undefined, t177851, uint32_t(1)); })}; invoke(t177849, NM(245), SITE(117357), t177850, uint32_t(2)); }); });
(void)({ const Value t177853 = P14_78601; ({ const Value t177854[] = {Value(0.0), Value(1.78), Value(0.2), ({ const Value t177855[] = {listed({Value(236.0), Value(226.0), Value(200.0)})}; call(f3_78602, undefined, t177855, uint32_t(1)); })}; invoke(t177853, NM(231), SITE(117358), t177854, uint32_t(4)); }); });
(void)({ const Value t177856 = P14_78601; ({ const Value t177857[] = {listed({listed({Value((-0.44)), Value(1.86)}), listed({Value(0.0), Value(2.2)}), listed({Value(0.44), Value(1.86)})}), ({ const Value t177858[] = {listed({Value(206.0), Value(180.0), Value(120.0)})}; call(f3_78602, undefined, t177858, uint32_t(1)); })}; invoke(t177856, NM(245), SITE(117359), t177857, uint32_t(2)); }); });
if (less(get(P14_78601, NM(235), SITE(117360)), Value(9.0), 1)) {
(void)({ const Value t177859 = P14_78601; ({ const Value t177860[] = {TX(8641), Value(0.0), Value(1.7), Value(0.01), TX(2)}; invoke(t177859, NM(37), SITE(117361), t177860, uint32_t(5)); }); });
}
{ double e_78603 = 0.0;
for (; (e_78603 < 5.0); (e_78603 = (e_78603 + 1.0))) {
{
double a2_78604 = (3.0 + (e_78603 * 1.2));
(void)({ const Value t177862 = P14_78601; ({ const Value t177863[] = {listed({listed({listed({Value(a2_78604), Value(0.0)}), listed({Value(a2_78604), Value(0.9)})})}), ({ const Value t177864[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_78602, undefined, t177864, uint32_t(1)); }), Value(1.0)}; invoke(t177862, NM(246), SITE(117362), t177863, uint32_t(3)); }); });
double s2_78605 = std::sin(({ double t177865 = (num(get(K_78598, NM(123), SITE(117363))) * 6.0); (t177865 + e_78603); }));
(void)({ const Value t177866 = P14_78601; ({ const Value t177867[] = {listed({listed({listed({Value(a2_78604), Value(0.9)}), listed({Value((a2_78604 + 0.5)), Value((0.8 + (0.06 * s2_78605)))})})}), ({ const Value t177868 = K_78598; ({ const Value t177869[] = {({ const Value t177870 = K_78598; ({ const Value t177871[] = {({ const Value t177872 = get(K_78598, NM(171), SITE(117364)); ({ const Value t177873[] = {listed({Value(200.0), Value(206.0), Value(210.0)})}; invoke(t177872, NM(267), SITE(117365), t177873, uint32_t(1)); }); }), G.WHITE23_2945, Value((0.3 + ((0.3 * s2_78605) * s2_78605)))}; invoke(t177870, NM(234), SITE(117366), t177871, uint32_t(3)); }); })}; invoke(t177868, NM(233), SITE(117367), t177869, uint32_t(1)); }); }), Value(1.2)}; invoke(t177866, NM(246), SITE(117368), t177867, uint32_t(3)); }); });
}
} }
return undefined;
}
// greensign 98986
Value w13044(const Call& c) { Globals& G = *now_; (void)c;     Value K_78998 = c[0]; Value q2_78999 = c[1]; Value T4_79000 = c[2]; 
Value P14_79001 = ({ const Value t179020[] = {K_78998, T4_79000}; call(G.at7_3111, undefined, t179020, uint32_t(2)); }); Value f3_79002 = ({ const Value t179021[] = {K_78998}; call(G.near6_2238, undefined, t179021, uint32_t(1)); }); Value W8_79003 = ({ const Value t179022[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_79002, undefined, t179022, uint32_t(1)); }); Value k_79004 = ({ const Value t179023[] = {get(q2_78999, NM(110), SITE(118051)), Value(3.0)}; call(G.mod2_3019, undefined, t179023, uint32_t(2)); }); const Value t179026 = listOf(({ Value t179025 = G.ROUTES_3125; element(t179025, ({ const Value t179024[] = {get(q2_78999, NM(110), SITE(118052)), Value(8.0)}; call(G.mod2_3019, undefined, t179024, uint32_t(2)); })); })); Value near1_79005 = element(t179026, 0.0); Value far1_79006 = element(t179026, 1.0); Value gap3_79007 = element(t179026, 2.0); double w_79008 = 4.6;
(void)({ const Value t179027 = P14_79001; ({ const Value t179028[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(5.4)})}), listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(5.4)})})}), ({ const Value t179029[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(f3_79002, undefined, t179029, uint32_t(1)); }), Value(Jmax(1.6, (0.14 * num(get(P14_79001, NM(235), SITE(118053))))))}; invoke(t179027, NM(246), SITE(118054), t179028, uint32_t(3)); }); });
(void)({ const Value t179030 = P14_79001; ({ const Value t179031[] = {Value(((-w_79008) / 2.0)), Value(2.7), Value(w_79008), Value(2.7), W8_79003}; invoke(t179030, NM(82), SITE(118055), t179031, uint32_t(5)); }); });
(void)({ const Value t179032 = P14_79001; ({ const Value t179033[] = {Value((((-w_79008) / 2.0) + 0.07)), Value(2.77), Value((w_79008 - 0.14)), Value(2.56), ({ const Value t179034 = K_78998; ({ const Value t179035[] = {({ const Value t179036 = K_78998; ({ const Value t179037[] = {({ const Value t179038 = get(K_78998, NM(171), SITE(118056)); ({ const Value t179039[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; invoke(t179038, NM(267), SITE(118057), t179039, uint32_t(1)); }); }), listed({Value(30.0), Value(150.0), Value(96.0)}), Value((0.5 * num(({ const Value t179040[] = {K_78998}; call(G.eve3_2965, undefined, t179040, uint32_t(1)); }))))}; invoke(t179036, NM(234), SITE(118058), t179037, uint32_t(3)); }); })}; invoke(t179034, NM(233), SITE(118059), t179035, uint32_t(1)); }); }), Value(false)}; invoke(t179032, NM(82), SITE(118060), t179033, uint32_t(6)); }); });
if (equal(k_79004, Value(2.0))) {
{
(void)({ const Value t179041 = P14_79001; ({ const Value t179042[] = {TX(8682), Value(0.0), Value(4.6), Value(0.46), W8_79003}; invoke(t179041, NM(37), SITE(118061), t179042, uint32_t(5)); }); });
(void)({ const Value t179043 = P14_79001; ({ const Value t179044[] = {TX(8683), Value(0.0), Value(3.9), Value(0.5), W8_79003}; invoke(t179043, NM(37), SITE(118062), t179044, uint32_t(5)); }); });
(void)({ const Value t179045 = listed({listed({TX(1440), Value(0.0)}), listed({TX(8684), Value(1.0)}), listed({TX(8685), Value(2.0)})}); ({ const Value t179046[] = {Value(function(w13045, "", 1, {P14_79001, W8_79003, f3_79002}, 2))}; invoke(t179045, NM(21), SITE(118063), t179046, uint32_t(1)); }); });
}
} else {
{ double e_79011 = 0.0;
for (; (e_79011 < 2.0); (e_79011 = (e_79011 + 1.0))) {
{
const Value t179049 = listOf(({ Value t179048 = G.PLACES4_3124; element(t179048, (truthy(e_79011) ? far1_79006 : near1_79005)); })); Value jp_79012 = element(t179049, 0.0); Value en_79013 = element(t179049, 1.0); double y_79014 = (4.36 - (e_79011 * 1.24));
(void)({ const Value t179050 = P14_79001; ({ const Value t179051[] = {jp_79012, Value((-2.0)), Value(y_79014), Value(0.66), W8_79003, TX(12)}; invoke(t179050, NM(37), SITE(118064), t179051, uint32_t(6)); }); });
(void)({ const Value t179052 = P14_79001; ({ const Value t179053[] = {en_79013, Value((-2.0)), Value((y_79014 - 0.34)), Value(0.26), W8_79003, TX(12)}; invoke(t179052, NM(37), SITE(118065), t179053, uint32_t(6)); }); });
(void)({ const Value t179054 = P14_79001; ({ const Value t179055[] = {add(Value(({ double t179057 = (8.0 + double(i32((num(({ const Value t179056[] = {get(q2_78999, NM(110), SITE(118066)), Value(8.0)}; call(G.hash_226, undefined, t179056, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t179057 + (e_79011 * num(gap3_79007))); })), TX(2729)), Value(2.05), Value(y_79014), Value(0.54), W8_79003, TX(9)}; invoke(t179054, NM(37), SITE(118067), t179055, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// function 99202
Value w13072(const Call& c) { (void)c;   const Value P14_79166 = c.fn->held_()[0]; const Value f3_79167 = c.fn->held_()[1];   
(void)({ const Value t179483 = P14_79166; ({ const Value t179484[] = {listed({listed({listed({Value(0.0), Value(1.28)}), listed({Value(0.0), Value(1.72)})}), listed({listed({Value((-0.18)), Value(1.5)}), listed({Value(0.18), Value(1.5)})})}), ({ const Value t179485[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_79167, undefined, t179485, uint32_t(1)); }), Value(1.6)}; invoke(t179483, NM(246), SITE(118286), t179484, uint32_t(3)); }); });
return undefined;
}
// fair4 99614
Value w13099(const Call& c) { Globals& G = *now_; (void)c;     Value e_79280 = c[0]; 
return ({ const Value t179744 = ({ const Value t179743[] = {e_79280}; call(G.day16_3152, undefined, t179743, uint32_t(1)); }); !truthy(t179744) ? t179744 : Value(less(get(get(e_79280, NM(120), SITE(118436)), NM(103), SITE(118437)), Value(0.15), 0)); });
}
// species 100225
Value w13138(const Call& c) { (void)c;     Value r_79412 = c[0]; 
return (less(r_79412, Value(0.56), 0) ? listed({TX(2330), Value(13.0), Value(26.0)}) : (less(r_79412, Value(0.8), 0) ? listed({TX(8545), Value(7.0), Value(13.0)}) : (less(r_79412, Value(0.9), 0) ? listed({TX(2293), Value(5.0), Value(9.0)}) : listed({TX(2356), Value(3.0), Value(5.0)}))));
}
// constructor 101553
Value w13249(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value Heap2_79916 = c[0]; 
(void)({ const Value t180738 = ({ const Value t180737[] = {Value(9000.0)}; construct(Heap2_79916, t180737, uint32_t(1)); }); set(self, NM(171), t180738, SITE(119127)); t180738; });
return self;
}
// box10 101617
Value f13263(double u0_80020, double u1_80021, double y02_80022, double y12_80023, double w2_80024, Value c3_80025, Value roof4_80026, double back5_79988, Value L3_79979, double near13_79987, Value m3_79984, Value U2_79982, Value V3_79983) { if (missing(roof4_80026)) roof4_80026 = f13260(c3_80025, 1.12); 
(void)f13262(Value(u0_80020), Value(u1_80021), y02_80022, y12_80023, w2_80024, c3_80025, MISSING, MISSING, L3_79979, near13_79987, m3_79984, U2_79982, V3_79983);
double u_80027 = ((back5_79988 > 0.0) ? u1_80021 : u0_80020);
(void)({ const Value t180893 = L3_79979; ({ const Value t180894[] = {f13259(Value(u_80027), Value(y02_80022), Value((-w2_80024)), m3_79984, U2_79982, V3_79983), f13259(Value(u_80027), Value(y02_80022), Value(w2_80024), m3_79984, U2_79982, V3_79983), f13259(Value(u_80027), Value(y12_80023), Value(w2_80024), m3_79984, U2_79982, V3_79983), f13259(Value(u_80027), Value(y12_80023), Value((-w2_80024)), m3_79984, U2_79982, V3_79983), f13260(c3_80025, 0.8), Value(3.0)}; invoke(t180893, NM(1626), SITE(119242), t180894, uint32_t(6)); }); });
(void)({ const Value t180895 = L3_79979; ({ const Value t180896[] = {f13259(Value(u0_80020), Value(y12_80023), Value((-w2_80024)), m3_79984, U2_79982, V3_79983), f13259(Value(u1_80021), Value(y12_80023), Value((-w2_80024)), m3_79984, U2_79982, V3_79983), f13259(Value(u1_80021), Value(y12_80023), Value(w2_80024), m3_79984, U2_79982, V3_79983), f13259(Value(u0_80020), Value(y12_80023), Value(w2_80024), m3_79984, U2_79982, V3_79983), roof4_80026, Value(3.0)}; invoke(t180895, NM(1626), SITE(119243), t180896, uint32_t(6)); }); });
return undefined;
}
// nose 102929
Value w13313(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80288 = c[0]; Value d_80289 = c[1]; Value c2_80290 = c[2]; Value t181197 = c[3]; if (t181197.undef()) t181197 = Value(0.0); Value h4_80291 = t181197; 
(void)({ const Value t181198 = self; ({ const Value t181199[] = {add(X_80288, Value(1.2)), d_80289}; invoke(t181198, NM(53), SITE(119424), t181199, uint32_t(2)); }); });
double w_80292 = 1.76; Value x_80293 = add(X_80288, Value(0.35)); Value D9_80294 = add(d_80289, Value(4.2)); double T4_80295 = (less(h4_80291, Value(0.4), 0) ? 1.62 : 1.4); bool on13_80296 = less(h4_80291, Value(0.5), 0);
(void)({ const Value t181200 = self; ({ const Value t181201[] = {x_80293, add(x_80293, Value(w_80292)), d_80289, D9_80294, Value(0.28), Value(0.82), c2_80290}; invoke(t181200, NM(82), SITE(119425), t181201, uint32_t(7)); }); });
(void)({ const Value t181202 = self; ({ const Value t181203[] = {listed({listed({add(x_80293, Value(0.1)), Value(0.82), add(d_80289, Value((on13_80296 ? 0.5 : 1.1)))}), listed({Value((num(add(x_80293, Value(w_80292))) - 0.1)), Value(0.82), add(d_80289, Value((on13_80296 ? 0.5 : 1.1)))}), listed({Value((num(add(x_80293, Value(w_80292))) - 0.24)), Value(T4_80295), add(d_80289, Value((on13_80296 ? 0.95 : 1.9)))}), listed({add(x_80293, Value(0.24)), Value(T4_80295), add(d_80289, Value((on13_80296 ? 0.95 : 1.9)))})}), get(G.C2_3308, NM(266), SITE(119426))}; invoke(t181202, NM(644), SITE(119427), t181203, uint32_t(2)); }); });
(void)({ const Value t181204 = self; ({ const Value t181205[] = {add(x_80293, Value(0.24)), Value((num(add(x_80293, Value(w_80292))) - 0.24)), add(d_80289, Value((on13_80296 ? 0.95 : 1.9))), Value((num(D9_80294) - 1.0)), Value(T4_80295), Value(T4_80295), ({ const Value t181206[] = {c2_80290, Value(1.05)}; call(G.dim6_3307, undefined, t181206, uint32_t(2)); })}; invoke(t181204, NM(418), SITE(119428), t181205, uint32_t(7)); }); });
for (Walk t181207(listed({listed({add(x_80293, Value(0.1)), Value(0.7)}), listed({Value((num(add(x_80293, Value(w_80292))) - 0.1)), Value(0.78)})})); t181207.next();) { const Value t181208 = listOf(t181207.now()); Value q2_80297 = element(t181208, 0.0); Value f3_80298 = element(t181208, 1.0);
(void)({ const Value t181209 = self; ({ const Value t181210[] = {listed({listed({q2_80297, Value(0.82), add(d_80289, Value(0.6))}), listed({q2_80297, Value(0.82), Value((num(D9_80294) - 0.4))}), listed({add(q2_80297, Value((less(f3_80298, Value(0.75), 0) ? 0.14 : (-0.14)))), Value(T4_80295), Value((num(D9_80294) - 1.0))}), listed({add(q2_80297, Value((less(f3_80298, Value(0.75), 0) ? 0.14 : (-0.14)))), Value(T4_80295), add(d_80289, Value(1.4))})}), ({ const Value t181211[] = {get(G.C2_3308, NM(266), SITE(119429)), f3_80298}; call(G.dim6_3307, undefined, t181211, uint32_t(2)); })}; invoke(t181209, NM(644), SITE(119430), t181210, uint32_t(2)); }); });
}
for (Walk t181212(listed({Value(0.08), Value((w_80292 - 0.42))})); t181212.next();) { Value q2_80299 = t181212.now();
(void)({ const Value t181213 = self; ({ const Value t181214[] = {add(x_80293, q2_80299), add(add(x_80293, q2_80299), Value(0.34)), Value(0.52), Value(0.66), Value((num(d_80289) - 0.015)), (on13_80296 ? listed({Value(136.0), Value(40.0), Value(34.0)}) : listed({Value(186.0), Value(190.0), Value(184.0)}))}; invoke(t181213, NM(341), SITE(119431), t181214, uint32_t(6)); }); });
}
(void)({ const Value t181215 = self; ({ const Value t181216[] = {Value((num(add(x_80293, Value((w_80292 / 2.0)))) - 0.26)), add(add(x_80293, Value((w_80292 / 2.0))), Value(0.26)), Value(0.42), Value(0.54), Value((num(d_80289) - 0.015)), listed({Value(206.0), Value(204.0), Value(190.0)})}; invoke(t181215, NM(341), SITE(119432), t181216, uint32_t(6)); }); });
for (Walk t181217(listed({Value(0.06), Value((w_80292 - 0.28))})); t181217.next();) { Value q2_80300 = t181217.now();
(void)({ const Value t181218 = self; ({ const Value t181219[] = {add(x_80293, q2_80300), add(add(x_80293, q2_80300), Value(0.22)), Value(0.0), Value(0.3), add(d_80289, Value(0.1)), get(G.C2_3308, NM(750), SITE(119433))}; invoke(t181218, NM(341), SITE(119434), t181219, uint32_t(6)); }); });
}
(void)({ const Value t181220 = self; ({ const Value t181221[] = {Value((num(x_80293) - 0.01)), add(d_80289, Value(0.5)), add(d_80289, Value(1.1)), Value(0.0), Value(0.6), get(G.C2_3308, NM(750), SITE(119435))}; invoke(t181220, NM(84), SITE(119436), t181221, uint32_t(6)); }); });
(void)({ const Value t181222 = self; ({ const Value t181223[] = {Value((num(x_80293) - 0.01)), Value((num(D9_80294) - 1.2)), Value((num(D9_80294) - 0.6)), Value(0.0), Value(0.6), get(G.C2_3308, NM(750), SITE(119437))}; invoke(t181222, NM(84), SITE(119438), t181223, uint32_t(6)); }); });
(void)({ const Value t181224 = self; ({ const Value t181225[] = {add(add(x_80293, Value(w_80292)), Value(0.01)), add(d_80289, Value(0.5)), add(d_80289, Value(1.1)), Value(0.0), Value(0.6), get(G.C2_3308, NM(750), SITE(119439))}; invoke(t181224, NM(84), SITE(119440), t181225, uint32_t(6)); }); });
(void)({ const Value t181226 = self; ({ const Value t181227[] = {add(add(x_80293, Value(w_80292)), Value(0.01)), Value((num(D9_80294) - 1.2)), Value((num(D9_80294) - 0.6)), Value(0.0), Value(0.6), get(G.C2_3308, NM(750), SITE(119441))}; invoke(t181226, NM(84), SITE(119442), t181227, uint32_t(6)); }); });
return undefined;
}
// straw 103592
Value w13381(const Call& c) { (void)c;   const Value K_80777 = c.fn->held_()[0]; const Value a2_80778 = c.fn->held_()[1]; const Value b_80779 = c.fn->held_()[2]; const Value g_80780 = c.fn->held_()[3]; const Value S37_80783 = c.fn->held_()[4];  Value A3_80818 = c[0]; Value B12_80819 = c[1]; 
return f13376(A3_80818, B12_80819, 1.12, Value(function(w13382, "", 3, {K_80777}, 2)), a2_80778, b_80779, g_80780, S37_80783);
}
// function 103670
Value w13398(const Call& c) { (void)c;   const Value B12_80898 = c.fn->held_()[0]; const Value K_80777 = c.fn->held_()[1];  Value X_80899 = c[0]; Value i_80900 = c[1]; Value h4_80901 = c[2]; 
if (less(add(X_80899, Value(7.0)), B12_80898, 0)) {
(void)({ const Value t182398 = K_80777; ({ const Value t182399[] = {add(X_80899, Value(0.8)), Value(0.9), (less(call(h4_80901, undefined, nullptr, uint32_t(0)), Value(0.6), 0) ? listed({Value(184.0), Value(160.0), Value(104.0)}) : listed({Value(118.0), Value(136.0), Value(74.0)}))}; invoke(t182398, NM(908), SITE(119946), t182399, uint32_t(3)); }); });
}
return undefined;
}
// add10 105941
Value w13556(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value sheets2_81639 = c.fn->held_()[0]; const Value S03_81635 = c.fn->held_()[1]; const Value S110_81636 = c.fn->held_()[2]; const Value out10_81630 = c.fn->held_()[3];  Value q2_81709 = c[0]; Value a2_81710 = c[1]; Value b_81711 = c[2]; 
Value A3_81712 = ({ const Value t184544 = self; ({ const Value t184545[] = {q2_81709}; invoke(t184544, NM(1166), SITE(121309), t184545, uint32_t(1)); }); });
if (!truthy(({ const Value t184546 = sheets2_81639; ({ const Value t184547[] = {A3_81712}; invoke(t184546, NM(57), SITE(121310), t184547, uint32_t(1)); }); }))) {
{
(void)({ const Value t184548 = sheets2_81639; ({ const Value t184549[] = {A3_81712}; invoke(t184548, NM(232), SITE(121311), t184549, uint32_t(1)); }); });
({ const Value t184550 = A3_81712; const Value t184552 = get(t184550, NM(3136), SITE(121312)); const double t184553 = (num(t184552) + 1.0); set(t184550, NM(3136), Value(t184553), SITE(121313)); t184553; });
}
}
{ double k_81713 = std::floor((Jmax(num(a2_81710), num(S03_81635)) / G.CHUNK_3381));
for (; (({ double t184555 = k_81713; (t184555 * G.CHUNK_3381); }) < Jmin(num(b_81711), num(S110_81636))); (k_81713 = (k_81713 + 1.0))) {
(void)({ const Value t184556 = get(out10_81630, NM(440), SITE(121314)); ({ const Value t184557[] = {made(SHAPE(1974), {TX(2681), Value(true), A3_81712, Value(k_81713), Value((({ double t184558 = k_81713; (t184558 * G.CHUNK_3381); }) + 50.0)), ({ const Value t184559 = get(out10_81630, NM(74), SITE(121315)); ({ const Value t184560[] = {Value(function(w13557, "", 1, {}, 2))}; invoke(t184559, NM(52), SITE(121316), t184560, uint32_t(1)); }); })})}; invoke(t184556, NM(2), SITE(121317), t184557, uint32_t(1)); }); });
} }
return undefined;
}
// function 106008
Value w13575(const Call& c) { (void)c;     Value f3_81789 = c[0]; 
return Value(((-num(get(f3_81789, NM(1665), SITE(121380)))) - 0.5));
}
// function 106068
Value w13588(const Call& c) { (void)c;     Value v_81846 = c[0]; 
return Value((num(v_81846) / 255.0));
}
// street 106374
Value w13659(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82285 = c[0]; Value q2_82286 = c[1]; Value a2_82287 = c[2]; Value b_82288 = c[3]; Value U2_82289 = c[4]; Value stopNear_82290 = c[5]; 
const Value t185373 = k_82285; needObject(t185373); Value sc_82291 = get(t185373, NM(1146), SITE(121670)); Value L3_82292 = get(t185373, NM(171), SITE(121671)); Value F6_82293 = get(t185373, NM(283), SITE(121672)); Value pt_82294 = get(t185373, NM(3137), SITE(121673)); Value out10_82295 = get(t185373, NM(924), SITE(121674)); Value fine_82296 = get(t185373, NM(832), SITE(121675));
if (!truthy(fine_82296)) {
return undefined;
}
bool hall5_82297 = ({ Value t185374 = get(q2_82286, NM(95), SITE(121676)); !equal(t185374, ({ 0.0; undefined; })); }); Value kind3_82298 = (hall5_82297 ? get(q2_82286, NM(56), SITE(121677)) : TX(1410)); Value col_82299 = ({ const Value t185375 = element(made(SHAPE(494), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}), kind3_82298); truthy(t185375) ? t185375 : G.WARM18_2683; }); Value steel_82300 = listed({Value(150.0), Value(158.0), Value(162.0)}); Value at14_82301 = Value(function(w13660, "at14", 3, {pt_82294}, 2)); Value w_82302 = get(self, NM(4), SITE(121678)); Value st4_82303 = ({ const Value t185376[] = {made(SHAPE(1634), {w_82302}), ({ const Value t185377[] = {w_82302, q2_82286, Value((-1.0))}; call(G.place32_2782, undefined, t185377, uint32_t(3)); })}; call(G.lookAt_2784, undefined, t185376, uint32_t(2)); });
{ Box* s2_82309 = box(Value((std::ceil((num(a2_82287) / 32.0)) * 32.0)));
for (bool t185378 = false;; t185378 = true) { if (t185378) { s2_82309 = box(s2_82309->v); (void)(s2_82309->v = add(s2_82309->v, Value(32.0)));
 } if (!less(s2_82309->v, b_82288, 0)) break;
{
if (truthy(({ const bool t185386 = (({ Value t185380 = s2_82309->v; less(t185380, add(({ const Value t185379 = get(q2_82286, NM(95), SITE(121679)); !t185379.none() ? t185379 : get(q2_82286, NM(77), SITE(121680)); }), Value(14.0)), 0); }) || ({ Value t185382 = s2_82309->v; less(t185382, Value((num(({ const Value t185381 = get(q2_82286, NM(96), SITE(121681)); !t185381.none() ? t185381 : get(q2_82286, NM(75), SITE(121682)); })) - 14.0)), 1); })); t185386 ? Value(t185386) : ({ const Value t185384 = ({ const Value t185383[] = {w_82302, Value((num(s2_82309->v) - 4.0)), add(s2_82309->v, Value(4.0))}; call(G.locksNear_2649, undefined, t185383, uint32_t(3)); }); ({ const Value t185385[] = {Value(function(w13661, "", 1, {Value(reinterpret_cast<uint64_t>(s2_82309), 0)}, 2))}; invoke(t185384, NM(55), SITE(121683), t185385, uint32_t(1)); }); }); }))) {
continue;
}
Value p_82310 = ({ const Value t185387[] = {s2_82309->v}; call(F6_82293, undefined, t185387, uint32_t(1)); });
for (Walk t185388(listed({Value((-1.0)), Value(1.0)})); t185388.next();) { Value side7_82312 = t185388.now();
{
if (truthy(({ const bool t185390 = less(side7_82312, Value(0.0), 1); !t185390 ? Value(t185390) : ({ const Value t185389[] = {s2_82309->v}; call(stopNear_82290, undefined, t185389, uint32_t(1)); }); }))) {
continue;
}
Value o_82313 = ({ const Value t185391 = self; ({ const Value t185392[] = {side7_82312, p_82310, Value(37.3)}; invoke(t185391, NM(394), SITE(121684), t185392, uint32_t(3)); }); }); double e_82314 = (-num(side7_82312));
(void)({ const Value t185393 = sc_82291; ({ const Value t185394[] = {L3_82292, p_82310, at14_82301, o_82313, Value(0.15), Value(6.4), Value(0.15), steel_82300, Value(0.0), add(U2_82289, Value(3.0))}; invoke(t185393, NM(882), SITE(121685), t185394, uint32_t(10)); }); });
(void)({ const Value t185395 = sc_82291; ({ const Value t185396[] = {L3_82292, p_82310, at14_82301, add(o_82313, Value((e_82314 * 0.85))), Value(1.8), Value(0.1), Value(0.1), steel_82300, Value(6.4), add(U2_82289, Value(3.0))}; invoke(t185395, NM(882), SITE(121686), t185396, uint32_t(10)); }); });
(void)({ const Value t185397 = sc_82291; ({ const Value t185398[] = {L3_82292, p_82310, at14_82301, add(o_82313, Value((e_82314 * 1.55))), Value(1.3), Value(0.14), Value(0.34), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(6.3), add(U2_82289, Value(3.0))}; invoke(t185397, NM(882), SITE(121687), t185398, uint32_t(10)); }); });
(void)({ const Value t185399 = L3_82292; ({ const Value t185400[] = {({ const Value t185401[] = {p_82310, add(o_82313, Value((e_82314 * 0.9))), Value(6.29)}; call(pt_82294, undefined, t185401, uint32_t(3)); }), ({ const Value t185402[] = {p_82310, add(o_82313, Value((e_82314 * 2.2))), Value(6.29)}; call(pt_82294, undefined, t185402, uint32_t(3)); }), ({ const Value t185403[] = {({ const Value t185404[] = {add(s2_82309->v, Value(0.34))}; call(F6_82293, undefined, t185404, uint32_t(1)); }), add(o_82313, Value((e_82314 * 2.2))), Value(6.29)}; call(pt_82294, undefined, t185403, uint32_t(3)); }), ({ const Value t185405[] = {({ const Value t185406[] = {add(s2_82309->v, Value(0.34))}; call(F6_82293, undefined, t185406, uint32_t(1)); }), add(o_82313, Value((e_82314 * 0.9))), Value(6.29)}; call(pt_82294, undefined, t185405, uint32_t(3)); }), col_82299, Value(17.0)}; invoke(t185399, NM(1626), SITE(121688), t185400, uint32_t(6)); }); });
(void)({ const Value t185407 = get(out10_82295, NM(258), SITE(121689)); ({ const Value t185408[] = {made(SHAPE(591), {({ const Value t185409[] = {p_82310, add(o_82313, Value((e_82314 * 1.5))), Value(6.2)}; call(pt_82294, undefined, t185409, uint32_t(3)); }), Value(3.2), ({ const Value t185410 = col_82299; ({ const Value t185411[] = {Value(function(w13662, "", 1, {}, 2))}; invoke(t185410, NM(16), SITE(121690), t185411, uint32_t(1)); }); }), Value(0.75), Value(({ double t185412 = (Jround((num(s2_82309->v) / 32.0)) * 2.0); (t185412 + (less(side7_82312, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t185413[] = {p_82310, add(o_82313, Value((e_82314 * 1.5))), Value(0.12)}; call(pt_82294, undefined, t185413, uint32_t(3)); })})}; invoke(t185407, NM(2), SITE(121691), t185408, uint32_t(1)); }); });
}
}
}
} }
if (!truthy(get(st4_82303, NM(1367), SITE(121692)))) {
return undefined;
}
Value A3_82304 = ({ const Value t185414 = get(q2_82286, NM(95), SITE(121693)); !t185414.none() ? t185414 : get(q2_82286, NM(77), SITE(121694)); }); Value B12_82305 = ({ const Value t185415 = get(q2_82286, NM(96), SITE(121695)); !t185415.none() ? t185415 : get(q2_82286, NM(75), SITE(121696)); });
{ double s2_82316 = (std::ceil((num(get(out10_82295, NM(77), SITE(121697))) / 50.0)) * 50.0);
for (; ({ double t185418 = s2_82316; less(Value(t185418), ({ Value t185417 = get(out10_82295, NM(77), SITE(121698)); add(t185417, get(out10_82295, NM(58), SITE(121699))); }), 0); }); (void)(s2_82316 = (s2_82316 + 50.0))) {
{
if ((({ double t185419 = (s2_82316 + 50.0); less(Value(t185419), add(A3_82304, Value(4.0)), 0); }) || ({ double t185420 = s2_82316; (t185420 > (num(B12_82305) - 4.0)); }))) {
continue;
}
for (Walk t185421(listed({Value((-1.0)), Value(1.0)})); t185421.next();) { Value side7_82317 = t185421.now();
if ((less(side7_82317, Value(0.0), 0) || !truthy(({ const Value t185422[] = {Value((s2_82316 + 25.0))}; call(stopNear_82290, undefined, t185422, uint32_t(1)); })))) {
(void)({ const Value t185423 = get(out10_82295, NM(440), SITE(121700)); ({ const Value t185424[] = {made(SHAPE(1978), {TX(664), q2_82286, Value(s2_82316), side7_82317, Value(1.0), Value(24.4), Value((hall5_82297 ? 11.0 : 3.0))})}; invoke(t185423, NM(2), SITE(121701), t185424, uint32_t(1)); }); });
}
}
}
} }
return undefined;
}
// P14 106519
Value f13724(Value e_82543, double r_82544, double u_82545, Value pt_82531, Value f3_82539, Value o_82540) { 
Value p_82546 = ({ const Value t185713[] = {f3_82539, add(o_82540, Value(((std::sin(num(e_82543)) * r_82544) * 0.5))), Value(u_82545)}; call(pt_82531, undefined, t185713, uint32_t(3)); }); double d_82547 = (std::cos(num(e_82543)) * r_82544);
return listed({({ Value t185714 = element(p_82546, 0.0); add(t185714, Value((num(get(f3_82539, NM(115), SITE(121923))) * d_82547))); }), element(p_82546, 1.0), Value(({ Value t185715 = element(p_82546, 2.0); (num(t185715) - (num(get(f3_82539, NM(128), SITE(121924))) * d_82547)); }))});
}
// function 110839
Value w14012(const Call& c) { Globals& G = *now_; (void)c;   const Value sm_83764 = c.fn->held_()[0];  Value q3_83804 = c[0]; 
return Value(({ double t188355 = std::fabs((num(sm_83764) - num(get(q3_83804, NM(77), SITE(124194))))); less(Value(t188355), add(get(G.STOP_674, NM(100), SITE(124195)), Value(40.0)), 0); }));
}
// function 110944
Value w14037(const Call& c) { (void)c;   const Value tun_83671 = c.fn->held_()[0]; const Value bri_83672 = c.fn->held_()[1]; const Value town2_83673 = c.fn->held_()[2]; const Value stops2_83674 = c.fn->held_()[3];  Value X2_83875 = c[0]; Value r_83876 = c[1]; 
return Value((((!truthy(({ const Value t188385 = tun_83671; ({ const Value t188386[] = {Value(function(w14038, "", 1, {X2_83875, r_83876}, 2))}; invoke(t188385, NM(55), SITE(124237), t188386, uint32_t(1)); }); })) && !truthy(({ const Value t188387 = bri_83672; ({ const Value t188388[] = {Value(function(w14039, "", 1, {X2_83875, r_83876}, 2))}; invoke(t188387, NM(55), SITE(124238), t188388, uint32_t(1)); }); }))) && !truthy(({ const Value t188389 = town2_83673; ({ const Value t188390[] = {Value(function(w14040, "", 1, {X2_83875, r_83876}, 2))}; invoke(t188389, NM(55), SITE(124239), t188390, uint32_t(1)); }); }))) && !truthy(({ const Value t188391 = stops2_83674; ({ const Value t188392[] = {Value(function(w14041, "", 1, {X2_83875, r_83876}, 2))}; invoke(t188391, NM(55), SITE(124240), t188392, uint32_t(1)); }); }))));
}
// below 111067
Value w14070(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_83981 = c[0]; Value o_83982 = c[1]; 
Value e_83983 = (less(o_83982, Value(0.0), 0) ? get(p_83981, NM(1665), SITE(124419)) : get(p_83981, NM(1666), SITE(124420))); double q2_83984 = std::fabs(num(o_83982));
if (truthy(({ const Value t188539 = ({ const Value t188537 = ({ const Value t188535 = ({ const Value t188534 = get(self, NM(325), SITE(124421)); truthy(t188534) ? t188534 : Value(less(Value(q2_83984), e_83983, 2)); }); truthy(t188535) ? t188535 : get(p_83981, NM(1781), SITE(124422)); }); truthy(t188537) ? t188537 : Value(({ Value t188536 = get(p_83981, NM(77), SITE(124423)); equal(t188536, ({ 0.0; undefined; })); })); }); truthy(t188539) ? t188539 : ({ const Value t188538[] = {get(self, NM(4), SITE(124424)), get(p_83981, NM(77), SITE(124425))}; call(G.at8_3285, undefined, t188538, uint32_t(2)); }); }))) {
return Value(0.0);
}
return ({ const Value t188540[] = {Value(({ Value t188543 = ({ const Value t188541 = self; ({ const Value t188542[] = {p_83981, Value((less(o_83982, Value(0.0), 0) ? (-1.0) : 1.0)), Value(q2_83984), get(p_83981, NM(77), SITE(124426))}; invoke(t188541, NM(1166), SITE(124427), t188542, uint32_t(4)); }); }); (num(t188543) - num(get(p_83981, NM(200), SITE(124428)))); })), Value((-14.0)), Value(0.0)}; call(G.clamp4_222, undefined, t188540, uint32_t(3)); });
}
// function 111226
Value w14103(const Call& c) { (void)c;   const Value s2_84162 = c.fn->held_()[0]; const Value f3_84164 = c.fn->held_()[1];  Value o_84167 = c[0]; 
return Value(((equal(get(o_84167, NM(56), SITE(124736)), TX(47)) && less(get(o_84167, NM(77), SITE(124737)), Value((Jmax(num(s2_84162), num(f3_84164)) + 6.0)), 0)) && less(get(o_84167, NM(75), SITE(124738)), Value((Jmin(num(s2_84162), num(f3_84164)) - 6.0)), 1)));
}
// W8 111308
Value f14119(Value X_84256, double k_84257, Value side7_84155) { 
return listed({Value(Jmod(num(X_84256), 4000.0)), Value((num(side7_84155) * (3.0 + (3.4 * k_84257))))});
}
// paint4 111521
Value f14159(Value at14_84542, Value draw4_84543, Value st4_84533, Value i_84524, Value opt_84531, Value f3_84528, Value old3_84530) { 
Value t_84544 = get(st4_84533, NM(123), SITE(125795));
(void)({ const Value t189940 = ({ const Value t189939 = i_84524; Value t189938 = get(t189939, NM(907), SITE(125796)); if (t189938.none()) { t189938 = t_84544; set(t189939, NM(907), t189938, SITE(125797)); } t189938; }); set(st4_84533, NM(123), t189940, SITE(125798)); t189940; });
Value c2_84545 = undefined;
{ Finally fin_189941([&] {
(void)({ const Value t189942 = t_84544; set(st4_84533, NM(123), t189942, SITE(125799)); t189942; });
});
{
(void)(c2_84545 = ({ const Value t189943 = st4_84533; ({ const Value t189944[] = {({ Obj* t189945 = object(5); copyInto(t189945, at14_84542); copyInto(t189945, opt_84531); t189945->put(NM(135), Value((num(get(at14_84542, NM(135), SITE(125800))) * num(f3_84528)))); t189945->put(NM(3), Value(f14158(get(at14_84542, NM(3), SITE(125801)), f3_84528))); t189945->put(NM(1001), ({ const Value t189946 = get(at14_84542, NM(1001), SITE(125802)); !truthy(t189946) ? t189946 : Value(f14158(get(at14_84542, NM(1001), SITE(125803)), f3_84528)); })); Value{t189945}; }), draw4_84543}; invoke(t189943, NM(267), SITE(125804), t189944, uint32_t(2)); }); }));
}
}
if (truthy(c2_84545)) {
{
(void)({ const Value t189947 = get(c2_84545, NM(82), SITE(125805)); set(i_84524, NM(82), t189947, SITE(125806)); t189947; });
(void)({ Value t189949 = c2_84545; ({ const Value t189948 = get(st4_84533, NM(204), SITE(125807)); set(t189949, NM(204), t189948, SITE(125808)); t189948; }); });
}
} else {
(void)({ const bool t189950 = true; set(i_84524, NM(1734), Value(t189950), SITE(125809)); t189950; });
}
if (truthy(old3_84530)) {
(void)({ const Value t189951 = old3_84530; invoke(t189951, NM(470), SITE(125810), nullptr, uint32_t(0)); });
}
return c2_84545;
}
Value w14159(const Call& c) { (void)c; const Value st4_84533 = c.fn->held_()[0]; const Value i_84524 = c.fn->held_()[1]; const Value opt_84531 = c.fn->held_()[2]; const Value f3_84528 = c.fn->held_()[3]; const Value old3_84530 = c.fn->held_()[4]; return Value(f14159(c[0], c[1], st4_84533, i_84524, opt_84531, f3_84528, old3_84530)); }
// at14 112004
Value f14214(Value o3_85006, Value y_85007, Value p_84999, Value out10_84958) { Globals& G = *now_; 
return listed({({ Value t190534 = get(p_84999, NM(7), SITE(126437)); add(t190534, Value(({ Value t190533 = get(p_84999, NM(128), SITE(126438)); (num(t190533) * num((o3_85006 = ({ const Value t190532[] = {p_84999, o3_85006}; call(G.bow2_3193, undefined, t190532, uint32_t(2)); })))); }))); }), add(Value(({ Value t190535 = get(p_84999, NM(200), SITE(126439)); (num(t190535) - num(get(out10_84958, NM(8), SITE(126440)))); })), y_85007), ({ Value t190537 = get(p_84999, NM(108), SITE(126441)); add(t190537, Value(({ Value t190536 = get(p_84999, NM(115), SITE(126442)); (num(t190536) * num(o3_85006)); }))); })});
}
// line4 112957
Value w14303(const Call& c) { Globals& G = *now_; (void)c;     Value l_85402 = c[0]; Value x_85403 = c[1]; 
if (less(x_85403, element(element(l_85402, 0.0), 0.0), 2)) {
return element(element(l_85402, 0.0), 1.0);
}
{ double i_85404 = 1.0;
for (; ({ double t191613 = i_85404; less(Value(t191613), lengthOf(l_85402, SITE(127475)), 0); }); (i_85404 = (i_85404 + 1.0))) {
if (less(x_85403, element(element(l_85402, i_85404), 0.0), 2)) {
return ({ const Value t191614[] = {element(element(l_85402, (i_85404 - 1.0)), 1.0), element(element(l_85402, i_85404), 1.0), Value(({ double t191616 = (num(x_85403) - num(element(element(l_85402, (i_85404 - 1.0)), 0.0))); (t191616 / Jmax(0.000001, ({ Value t191615 = element(element(l_85402, i_85404), 0.0); (num(t191615) - num(element(element(l_85402, (i_85404 - 1.0)), 0.0))); }))); }))}; call(G.mix3_223, undefined, t191614, uint32_t(3)); });
}
} }
return element(({ const Value t191617 = l_85402; ({ const Value t191618[] = {Value((-1.0))}; invoke(t191617, NM(53), SITE(127476), t191618, uint32_t(1)); }); }), 1.0);
}
// lid 116192
Value w14493(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85900 = c[0]; 
(void)({ const Value t193996 = P14_85900; ({ const Value t193997[] = {({ const Value t193998[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx_3628, undefined, t193998, uint32_t(4)); }), listed({Value(176.0), Value(182.0), Value(184.0)})}; invoke(t193996, NM(181), SITE(128143), t193997, uint32_t(2)); }); });
return undefined;
}
// function 116462
Value w14511(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_85930 = c.fn->held_()[0]; const Value x12_85931 = c.fn->held_()[1]; const Value y02_85932 = c.fn->held_()[2]; const Value y12_85933 = c.fn->held_()[3]; const Value r_85934 = c.fn->held_()[4];  Value P14_85935 = c[0]; 
Value m3_85936 = ({ const Value t194173[] = {x02_85930, x12_85931, Value(0.74)}; call(G.I_3626, undefined, t194173, uint32_t(3)); }); Value d_85937 = ({ const Value t194174[] = {x02_85930, y02_85932, m3_85936, y12_85933, r_85934}; call(G.bx_3628, undefined, t194174, uint32_t(5)); });
(void)({ const Value t194175 = P14_85935; ({ const Value t194176[] = {({ const Value t194177[] = {Value((num(x02_85930) - 2.0)), Value((num(y02_85932) - 2.0)), add(x12_85931, Value(2.0)), add(y12_85933, Value(2.0)), add(r_85934, Value(1.0))}; call(G.bx_3628, undefined, t194177, uint32_t(5)); }), TX(1424)}; invoke(t194175, NM(96), SITE(128199), t194176, uint32_t(2)); }); });
(void)({ Value t194180 = ({ const Value t194178[] = {x02_85930, m3_85936, Value(0.3)}; call(G.I_3626, undefined, t194178, uint32_t(3)); }); Value t194181 = ({ const Value t194179[] = {y02_85932, y12_85933, Value(0.5)}; call(G.I_3626, undefined, t194179, uint32_t(3)); }); double t194182 = ((num(y12_85933) - num(y02_85932)) * 0.32); f4565(P14_85935, d_85937, y02_85932, y12_85933, t194180, t194181, t194182, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t194183 = P14_85935; ({ const Value t194184[] = {({ const Value t194185[] = {({ const Value t194186[] = {x02_85930, m3_85936, Value(0.74)}; call(G.I_3626, undefined, t194186, uint32_t(3)); }), ({ const Value t194187[] = {y02_85932, y12_85933, Value(0.5)}; call(G.I_3626, undefined, t194187, uint32_t(3)); }), Value(((num(y12_85933) - num(y02_85932)) * 0.26))}; call(G.ov_3629, undefined, t194185, uint32_t(3)); }), Value(0.7), TX(2549), Value(0.8)}; invoke(t194183, NM(1805), SITE(128200), t194184, uint32_t(4)); }); });
(void)({ const Value t194188 = P14_85935; ({ const Value t194189[] = {TX(1857), ({ const Value t194190[] = {add(m3_85936, Value(1.0)), y02_85932, x12_85931, y12_85933, r_85934}; call(G.bx_3628, undefined, t194190, uint32_t(5)); })}; invoke(t194188, NM(257), SITE(128201), t194189, uint32_t(2)); }); });
return undefined;
}
// back 116639
Value w14523(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85963 = c[0]; 
(void)({ const Value t194352 = P14_85963; ({ const Value t194353[] = {({ const Value t194354[] = {Value((-114.0)), Value(122.0), Value(114.0), Value(246.0), Value(3.0)}; call(G.bx_3628, undefined, t194354, uint32_t(5)); }), Value(1.2), TX(2505), Value(0.8)}; invoke(t194352, NM(183), SITE(128254), t194353, uint32_t(4)); }); });
(void)f4603(P14_85963, 126.0, 146.0, MISSING);
Value f3_85964 = ({ const Value t194355[] = {Value(150.0), Value(40.0), Value(214.0), Value(84.0), Value(5.0)}; call(G.pan2_3630, undefined, t194355, uint32_t(5)); });
(void)({ const Value t194356 = P14_85963; ({ const Value t194357[] = {f3_85964, TX(2532)}; invoke(t194356, NM(181), SITE(128255), t194357, uint32_t(2)); }); });
(void)({ const Value t194358 = P14_85963; ({ const Value t194359[] = {f3_85964, Value(150.0), Value(214.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t194358, NM(236), SITE(128256), t194359, uint32_t(4)); }); });
(void)({ const Value t194360 = P14_85963; ({ const Value t194361[] = {f3_85964, Value(0.7), TX(1424), Value(0.7)}; invoke(t194360, NM(183), SITE(128257), t194361, uint32_t(4)); }); });
(void)({ const Value t194362 = P14_85963; ({ const Value t194363[] = {({ const Value t194364[] = {Value((-12.0)), Value(72.0), Value(12.0), Value(152.0), Value(2.0)}; call(G.bx_3628, undefined, t194364, uint32_t(5)); }), TX(2531)}; invoke(t194362, NM(181), SITE(128258), t194363, uint32_t(2)); }); });
(void)({ const Value t194365 = P14_85963; ({ const Value t194366[] = {({ const Value t194367[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov_3629, undefined, t194367, uint32_t(4)); }), TX(2531)}; invoke(t194365, NM(181), SITE(128259), t194366, uint32_t(2)); }); });
(void)({ const Value t194368 = P14_85963; ({ const Value t194369[] = {({ const Value t194370[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov_3629, undefined, t194370, uint32_t(4)); }), Value(0.8), TX(1424), Value(0.7)}; invoke(t194368, NM(183), SITE(128260), t194369, uint32_t(4)); }); });
(void)({ const Value t194371 = P14_85963; ({ const Value t194372[] = {({ const Value t194373[] = {Value((-34.0)), Value(226.0), Value(34.0), Value(240.0), Value(1.0)}; call(G.bx_3628, undefined, t194373, uint32_t(5)); }), TX(2510)}; invoke(t194371, NM(181), SITE(128261), t194372, uint32_t(2)); }); });
(void)({ const Value t194374 = P14_85963; ({ const Value t194375[] = {({ const Value t194376[] = {Value(56.0), Value(158.0), Value(104.0), Value(206.0), Value(2.0)}; call(G.bx_3628, undefined, t194376, uint32_t(5)); }), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t194374, NM(181), SITE(128262), t194375, uint32_t(2)); }); });
(void)({ const Value t194377 = P14_85963; ({ const Value t194378[] = {({ const Value t194379[] = {listed({Value(80.0), Value(164.0), Value(2.0)}), listed({Value(98.0), Value(196.0), Value(2.0)}), listed({Value(62.0), Value(196.0), Value(2.0)})}; call(G.pp_3627, undefined, t194379, uint32_t(3)); }), TX(45)}; invoke(t194377, NM(181), SITE(128263), t194378, uint32_t(2)); }); });
(void)({ const Value t194380 = P14_85963; ({ const Value t194381[] = {({ const Value t194382[] = {listed({Value(80.0), Value(171.0), Value(1.0)}), listed({Value(91.0), Value(192.0), Value(1.0)}), listed({Value(69.0), Value(192.0), Value(1.0)})}; call(G.pp_3627, undefined, t194382, uint32_t(3)); }), TX(1575)}; invoke(t194380, NM(181), SITE(128264), t194381, uint32_t(2)); }); });
(void)f4602(P14_85963, 104.0, made(SHAPE(2062), {Value((-45.0))}));
return undefined;
}
// nose 116709
Value w14527(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85983 = c[0]; 
(void)f4601(P14_85983, made(SHAPE(2064), {Value(118.0), Value(50.0), Value(276.0), TX(9), listed({Value(176.0), Value(108.0), Value(250.0), Value(102.0), Value(8.0), Value((-1.2)), Value(1.2)}), Value(212.0), Value(0.0), listed({Value(114.0), Value(146.0), Value(62.0), Value(66.0), Value(3.0)}), TX(2549), listed({Value(50.0), Value(88.0), TX(1423)}), Value(function(w14528, "lamps", 1, {}, 0)), TX(39), Value(1.0)}));
(void)({ const Value t194452 = P14_85983; ({ const Value t194453[] = {({ const Value t194454[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx_3628, undefined, t194454, uint32_t(5)); }), TX(2562)}; invoke(t194452, NM(181), SITE(128287), t194453, uint32_t(2)); }); });
(void)({ const Value t194455 = P14_85983; ({ const Value t194456[] = {({ const Value t194457[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx_3628, undefined, t194457, uint32_t(5)); }), Value(278.0), Value(304.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.15)})})}; invoke(t194455, NM(236), SITE(128288), t194456, uint32_t(4)); }); });
(void)({ const Value t194458 = P14_85983; ({ const Value t194459[] = {({ const Value t194460[] = {Value((-84.0)), Value(283.0), Value(84.0), Value(299.0), Value(3.0)}; call(G.bx_3628, undefined, t194460, uint32_t(5)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t194458, NM(181), SITE(128289), t194459, uint32_t(2)); }); });
{ double x_85986 = 12.0;
for (; (x_85986 < 96.0); (void)(x_85986 = (x_85986 + 21.0))) {
(void)({ const Value t194462 = P14_85983; ({ const Value t194463[] = {({ const Value t194464[] = {Value(x_85986), Value(308.0), Value(3.0)}; call(G.ov_3629, undefined, t194464, uint32_t(3)); }), (truthy(Jmod(x_85986, 2.0)) ? TX(1426) : listed({Value(60.0), Value(140.0), Value(90.0)}))}; invoke(t194462, NM(96), SITE(128290), t194463, uint32_t(2)); }); });
} }
(void)({ const Value t194465 = P14_85983; ({ const Value t194466[] = {({ const Value t194467[] = {Value((-108.0)), Value(158.0), Value(108.0), Value(166.0), Value(1.0)}; call(G.bx_3628, undefined, t194467, uint32_t(5)); }), TX(2562), Value(0.9)}; invoke(t194465, NM(181), SITE(128291), t194466, uint32_t(3)); }); });
return undefined;
}
// lid 116733
Value w14529(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85987 = c[0]; 
(void)({ const Value t194475 = P14_85987; ({ const Value t194476[] = {({ const Value t194477[] = {Value((-101.0)), Value(224.0), Value(101.0), Value(262.0)}; call(G.bx_3628, undefined, t194477, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t194475, NM(181), SITE(128294), t194476, uint32_t(3)); }); });
return undefined;
}
// function 119616
Value w14735(const Call& c) { (void)c;   const Value x_86580 = c.fn->held_()[0]; const Value z_86582 = c.fn->held_()[1]; const Value y_86581 = c.fn->held_()[2];  Value t_86587 = c[0]; 
Value h4_86588 = ({ const Value t198518 = t_86587; ({ const Value t198519[] = {TX(1396)}; invoke(t198518, NM(1059), SITE(129627), t198519, uint32_t(1)); }); }); const Value t198526 = listOf(({ const Value t198524 = ({ const Value t198522 = ({ const Value t198520 = t_86587; ({ const Value t198521[] = {TX(1396), TX(2)}; invoke(t198520, NM(1537), SITE(129628), t198521, uint32_t(2)); }); }); ({ const Value t198523[] = {TX(1)}; invoke(t198522, NM(20), SITE(129629), t198523, uint32_t(1)); }); }); ({ const Value t198525[] = {global(NM(1043), SITE(129630))}; invoke(t198524, NM(16), SITE(129631), t198525, uint32_t(1)); }); })); Value a2_86589 = element(t198526, 0.0); Value b_86590 = element(t198526, 1.0);
return glue({add(x_86580, Value((num(a2_86589) * num(z_86582)))), TX(1), add(y_86581, Value((num(b_86590) * num(z_86582)))), (truthy(h4_86588) ? TX(1396) : TX(2))});
}
// function 121160
Value w14801(const Call& c) { (void)c;   const Value b_87063 = c.fn->held_()[0]; const double t_87064 = num(c.fn->held_()[1]);  Value q2_87065 = c[0]; Value i_87066 = c[1]; 
return add(q2_87065, Value(((num(element(b_87063, i_87066)) - num(q2_87065)) * t_87064)));
}
// rocker 126884
Value w15047(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88414 = c[0]; Value x_88415 = c[1]; Value y_88416 = c[2]; Value t212043 = c[3]; if (t212043.undef()) t212043 = Value(2.6); Value w_88417 = t212043; Value t212044 = c[4]; if (t212044.undef()) t212044 = Value(4.2); Value h4_88418 = t212044; Value t212045 = c[5]; if (t212045.undef()) t212045 = listed({Value(120.0), Value(124.0), Value(126.0)}); Value face4_88419 = t212045; 
(void)({ const Value t212046 = P14_88414; ({ const Value t212047[] = {({ const Value t212048[] = {x_88415, y_88416, w_88417, h4_88418, Value(0.3)}; call(G.box7_3836, undefined, t212048, uint32_t(5)); }), TX(1424)}; invoke(t212046, NM(181), SITE(134525), t212047, uint32_t(2)); }); });
(void)({ const Value t212049 = P14_88414; ({ const Value t212050[] = {({ const Value t212051[] = {x_88415, y_88416, w_88417, h4_88418, Value(0.3)}; call(G.box7_3836, undefined, t212051, uint32_t(5)); }), Value(0.3), TX(2549), Value(0.85)}; invoke(t212049, NM(183), SITE(134526), t212050, uint32_t(4)); }); });
(void)({ const Value t212052 = P14_88414; ({ const Value t212053[] = {({ const Value t212054[] = {x_88415, y_88416, Value((num(w_88417) - 0.9)), Value((num(h4_88418) - 1.0)), Value(0.2)}; call(G.box7_3836, undefined, t212054, uint32_t(5)); }), Value((num(y_88416) - (num(h4_88418) / 2.0))), add(y_88416, Value((num(h4_88418) / 2.0))), listed({listed({Value(0.0), face4_88419, Value(0.5)}), listed({Value(0.5), face4_88419}), listed({Value(1.0), listed({Value(225.0), Value(228.0), Value(228.0)}), Value(0.8)})})}; invoke(t212052, NM(236), SITE(134527), t212053, uint32_t(4)); }); });
return undefined;
}
// p 127120
Value f15062(Value r_88509, double t_88510, double c2_88505, double s2_88506) { 
return glue({({ const Value t212449 = Value(((num(r_88509) * c2_88505) - (t_88510 * s2_88506))); ({ const Value t212450[] = {Value(2.0)}; invoke(t212449, NM(174), SITE(134678), t212450, uint32_t(1)); }); }), TX(1), ({ const Value t212451 = Value(((num(r_88509) * s2_88506) + (t_88510 * c2_88505))); ({ const Value t212452[] = {Value(2.0)}; invoke(t212451, NM(174), SITE(134679), t212452, uint32_t(1)); }); })});
}
// front 128918
Value w15117(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88960 = c[0]; 
(void)({ const Value t215676 = P14_88960; ({ const Value t215677[] = {({ const Value t215678[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box6_3787, undefined, t215678, uint32_t(4)); }), TX(1424)}; invoke(t215676, NM(181), SITE(135902), t215677, uint32_t(2)); }); });
(void)({ const Value t215679 = P14_88960; ({ const Value t215680[] = {Value(69.4), Value(28.9), Value(18.5)}; invoke(t215679, NM(539), SITE(135903), t215680, uint32_t(3)); }); });
(void)({ const Value t215681 = P14_88960; ({ const Value t215682[] = {({ const Value t215683[] = {G.E55f_3927}; call(G.half2_3782, undefined, t215683, uint32_t(1)); })}; invoke(t215681, NM(181), SITE(135904), t215682, uint32_t(1)); }); });
(void)({ const Value t215684 = P14_88960; ({ const Value t215685[] = {({ const Value t215686[] = {G.E55f_3927}; call(G.half2_3782, undefined, t215686, uint32_t(1)); }), Value(22.0), Value(48.0), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(1.0), TX(1766), Value(0.08)})})}; invoke(t215684, NM(236), SITE(135905), t215685, uint32_t(4)); }); });
(void)({ const Value t215687[] = {P14_88960, get(get(P14_88960, NM(112), SITE(135906)), NM(1056), SITE(135907)), Value(function(w15118, "", 0, {P14_88960}, 2))}; call(G.dress6_3792, undefined, t215687, uint32_t(3)); });
if (truthy(({ const Value t215688[] = {P14_88960}; call(G.LIT4_3797, undefined, t215688, uint32_t(1)); }))) {
{
(void)({ const Value t215689 = P14_88960; ({ const Value t215690[] = {({ const Value t215691[] = {TX(12835)}; call(G.shut_3784, undefined, t215691, uint32_t(1)); }), TX(1424)}; invoke(t215689, NM(96), SITE(135908), t215690, uint32_t(2)); }); });
(void)({ const Value t215692[] = {P14_88960, get(get(P14_88960, NM(112), SITE(135909)), NM(1056), SITE(135910)), Value(function(w15119, "", 0, {P14_88960}, 2))}; call(G.dress6_3792, undefined, t215692, uint32_t(3)); });
(void)({ const Value t215693 = P14_88960; ({ const Value t215694[] = {TX(180), ({ const Value t215695[] = {Value(40.4), Value(67.4), Value(17.4), Value(13.6), Value(2.4)}; call(G.box6_3787, undefined, t215695, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t215693, NM(257), SITE(135911), t215694, uint32_t(3)); }); });
(void)({ const Value t215696 = P14_88960; ({ const Value t215697[] = {({ const Value t215698[] = {Value(40.4), Value(67.4), Value(17.4), Value(13.6), Value(2.4)}; call(G.box6_3787, undefined, t215698, uint32_t(5)); }), Value(0.8), TX(2532), Value(0.9)}; invoke(t215696, NM(1805), SITE(135912), t215697, uint32_t(4)); }); });
}
} else {
(void)({ Value t215700; t215700 = ({ const Value t215701 = get(get(P14_88960, NM(112), SITE(135913)), NM(476), SITE(135914)); if (t215701.none()) goto L215699; ({ const Value t215702[] = {made(SHAPE(2051), {TX(180), listed({Value(40.4), Value(67.0), Value(58.0), Value(82.0)})})}; invoke(t215701, NM(2), SITE(135915), t215702, uint32_t(1)); }); }); L215699: t215700; });
}
(void)({ const Value t215703 = P14_88960; ({ const Value t215704[] = {({ const Value t215705[] = {TX(12836)}; call(G.half2_3782, undefined, t215705, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t215703, NM(181), SITE(135916), t215704, uint32_t(2)); }); });
for (Walk t215706(listed({Value(60.0), Value(62.6), Value(65.2), Value(67.8)})); t215706.next();) { Value y_88961 = t215706.now();
(void)({ const Value t215707 = P14_88960; ({ const Value t215708[] = {glue({TX(12837), y_88961, TX(12838)}), Value(0.55), listed({Value(80.0), Value(84.0), Value(87.0)}), Value(0.85)}; invoke(t215707, NM(183), SITE(135917), t215708, uint32_t(4)); }); });
}
(void)({ const Value t215709[] = {P14_88960, get(get(P14_88960, NM(112), SITE(135918)), NM(1056), SITE(135919)), Value(function(w15120, "", 0, {P14_88960}, 2))}; call(G.dress6_3792, undefined, t215709, uint32_t(3)); });
(void)({ const Value t215710 = P14_88960; ({ const Value t215711[] = {TX(1857), ({ const Value t215712[] = {TX(12839)}; call(G.shut_3784, undefined, t215712, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t215710, NM(257), SITE(135920), t215711, uint32_t(3)); }); });
(void)({ const Value t215713 = P14_88960; ({ const Value t215714[] = {({ const Value t215715[] = {TX(12839)}; call(G.shut_3784, undefined, t215715, uint32_t(1)); }), Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t215713, NM(1806), SITE(135921), t215714, uint32_t(4)); }); });
(void)({ const Value t215716 = P14_88960; ({ const Value t215717[] = {({ const Value t215718[] = {TX(12840)}; call(G.run4_3785, undefined, t215718, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t215716, NM(1805), SITE(135922), t215717, uint32_t(4)); }); });
(void)({ const Value t215719 = P14_88960; ({ const Value t215720[] = {({ const Value t215721[] = {TX(12841)}; call(G.half2_3782, undefined, t215721, uint32_t(1)); }), Value(55.0), Value(62.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(0.6), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t215719, NM(236), SITE(135923), t215720, uint32_t(4)); }); });
(void)({ const Value t215722[] = {P14_88960, get(get(P14_88960, NM(112), SITE(135924)), NM(1056), SITE(135925)), Value(function(w15121, "", 0, {P14_88960}, 2))}; call(G.dress6_3792, undefined, t215722, uint32_t(3)); });
(void)({ const Value t215723 = P14_88960; ({ const Value t215724[] = {({ const Value t215725[] = {TX(12842)}; call(G.half2_3782, undefined, t215725, uint32_t(1)); }), TX(1424)}; invoke(t215723, NM(181), SITE(135926), t215724, uint32_t(2)); }); });
for (Walk t215726(listed({Value(47.2), Value(49.8), Value(52.4)})); t215726.next();) { Value y_88964 = t215726.now();
(void)({ const Value t215727 = P14_88960; ({ const Value t215728[] = {glue({TX(11103), y_88964, TX(12843)}), Value(0.5), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.85)}; invoke(t215727, NM(183), SITE(135927), t215728, uint32_t(4)); }); });
}
(void)({ const Value t215729 = P14_88960; ({ const Value t215730[] = {TX(1857), ({ const Value t215731[] = {Value(41.0), Value(46.0), Value(16.0), Value(7.8), Value(0.8)}; call(G.box6_3787, undefined, t215731, uint32_t(5)); }), listed({Value(204.0), Value(98.0), Value(38.0)})}; invoke(t215729, NM(257), SITE(135928), t215730, uint32_t(3)); }); });
(void)({ const Value t215732 = P14_88960; ({ const Value t215733[] = {({ const Value t215734[] = {Value(41.0), Value(46.0), Value(16.0), Value(7.8), Value(0.8)}; call(G.box6_3787, undefined, t215734, uint32_t(5)); }), Value(46.0), Value(54.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t215732, NM(1806), SITE(135929), t215733, uint32_t(4)); }); });
(void)({ const Value t215735 = P14_88960; ({ const Value t215736[] = {({ const Value t215737[] = {TX(12842)}; call(G.half2_3782, undefined, t215737, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t215735, NM(183), SITE(135930), t215736, uint32_t(4)); }); });
(void)({ const Value t215738 = P14_88960; ({ const Value t215739[] = {({ const Value t215740[] = {TX(12844)}; call(G.half2_3782, undefined, t215740, uint32_t(1)); }), Value(33.0), Value(45.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(0.7), TX(1355), Value(0.08)}), listed({Value(1.0), TX(1355), Value(0.24)})})}; invoke(t215738, NM(236), SITE(135931), t215739, uint32_t(4)); }); });
(void)({ const Value t215741 = P14_88960; ({ const Value t215742[] = {({ const Value t215743[] = {TX(12845)}; call(G.half2_3782, undefined, t215743, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t215741, NM(181), SITE(135932), t215742, uint32_t(3)); }); });
for (Walk t215744(listed({Value((-43.0)), Value(43.0)})); t215744.next();) { Value x_88965 = t215744.now();
{
(void)({ const Value t215745 = P14_88960; ({ const Value t215746[] = {({ const Value t215747[] = {Value((num(x_88965) - 5.0)), Value(28.6), Value(10.0), Value(5.6), Value(0.8)}; call(G.box6_3787, undefined, t215747, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(33.0)})}; invoke(t215745, NM(181), SITE(135933), t215746, uint32_t(2)); }); });
(void)({ const Value t215748 = P14_88960; ({ const Value t215749[] = {({ const Value t215750[] = {Value((num(x_88965) - 5.0)), Value(28.6), Value(10.0), Value(5.6), Value(0.8)}; call(G.box6_3787, undefined, t215750, uint32_t(5)); }), Value(0.4), TX(2532), Value(0.5)}; invoke(t215748, NM(183), SITE(135934), t215749, uint32_t(4)); }); });
}
}
(void)({ const Value t215751 = P14_88960; ({ const Value t215752[] = {({ const Value t215753[] = {TX(12846)}; call(G.half2_3782, undefined, t215753, uint32_t(1)); }), Value(22.0), Value(28.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t215751, NM(236), SITE(135935), t215752, uint32_t(4)); }); });
(void)({ const Value t215754 = P14_88960; ({ const Value t215755[] = {({ const Value t215756[] = {TX(12847)}; call(G.arch2_3783, undefined, t215756, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t215754, NM(183), SITE(135936), t215755, uint32_t(4)); }); });
(void)({ const Value t215757 = P14_88960; ({ const Value t215758[] = {Value(0.0), Value(37.6), Value(33.0), Value(16.4)}; invoke(t215757, NM(573), SITE(135937), t215758, uint32_t(4)); }); });
(void)({ const Value t215759 = P14_88960; ({ const Value t215760[] = {({ const Value t215761[] = {TX(12848)}; call(G.run4_3785, undefined, t215761, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t215759, NM(1805), SITE(135938), t215760, uint32_t(4)); }); });
return undefined;
}
// jets 130494
Value w15190(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89425 = c[0]; Value x_89426 = c[1]; Value y_89427 = c[2]; 
return ({ const Value t218753 = P14_89425; ({ const Value t218754[] = {({ const Value t218755[] = {Value((num(x_89426) - 1.4)), Value((num(y_89427) - 0.8)), add(x_89426, Value(1.4)), add(y_89427, Value(0.8)), Value(0.5)}; call(G.box8_3962, undefined, t218755, uint32_t(5)); }), TX(1424), Value(0.95)}; invoke(t218753, NM(96), SITE(136982), t218754, uint32_t(3)); }); });
}
// draw 130551
Value w15199(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89472 = c[0]; Value L3_89473 = c[1]; Value X_89474 = c[2]; 
(void)({ const Value t218853 = P14_89472; ({ const Value t218854[] = {({ const Value t218855[] = {Value(((-num(({ const Value t218856[] = {Value(4.0)}; call(X_89474, undefined, t218856, uint32_t(1)); }))) * 0.46)), Value(3.0), Value((num(({ const Value t218857[] = {Value(4.0)}; call(X_89474, undefined, t218857, uint32_t(1)); })) * 0.46)), Value(8.0), Value(2.0)}; call(G.box8_3962, undefined, t218855, uint32_t(5)); }), TX(1424), Value(0.92)}; invoke(t218853, NM(181), SITE(136997), t218854, uint32_t(3)); }); });
const Value t218859 = listOf(({ const Value t218858[] = {P14_89472, L3_89473, X_89474, made(SHAPE(2089), {Value(0.7), Value(0.5), Value(13.0), Value(22.0), Value(8.0), Value(10.0)})}; call(G.gap2_3956, undefined, t218858, uint32_t(4)); })); Value x_89475 = element(t218859, 0.0); Value y_89476 = element(t218859, 1.0);
(void)({ const Value t218860[] = {P14_89472, ({ const Value t218861[] = {Value((num(x_89475) * 1.46)), Value(0.0), Value((num(x_89475) * 1.5)), Value((num(y_89476) - 6.0)), Value(4.0)}; call(G.two5_3965, undefined, t218861, uint32_t(5)); }), Value(0.42), Value(2.2)}; call(G.fold_3958, undefined, t218860, uint32_t(4)); });
(void)({ const Value t218862[] = {P14_89472, Value((num(x_89475) * 1.42)), Value((num(x_89475) * 1.5)), Value(0.0), add(L3_89473, Value(20.0)), Value(12.0), Value(22.0), made(SHAPE(2082), {Value(3.0)})}; call(G.wing2_3954, undefined, t218862, uint32_t(8)); });
(void)({ const Value t218863[] = {P14_89472, Value((num(x_89475) * 1.0)), Value((num(x_89475) * 0.98)), Value(8.0), add(L3_89473, Value(20.0)), Value(0.9), Value(12.0)}; call(G.swell_3953, undefined, t218863, uint32_t(7)); });
(void)({ const Value t218864[] = {P14_89472, ({ const Value t218865[] = {Value((num(x_89475) * 1.18)), Value(8.0), Value((num(x_89475) * 1.14)), Value((num(y_89476) - 6.0)), Value(3.0)}; call(G.two5_3965, undefined, t218865, uint32_t(5)); }), Value(3.0), Value(0.12)}; call(G.dim10_3955, undefined, t218864, uint32_t(4)); });
return undefined;
}
// function 131035
Value w15265(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value t_89780 = c.fn->held_()[0]; const double w_89782 = num(c.fn->held_()[1]); const Value c2_89781 = c.fn->held_()[2]; const double y_89784 = num(c.fn->held_()[3]); const double h4_89783 = num(c.fn->held_()[4]);  Value k_89785 = c[0]; Value n3_89786 = c[1]; 
double x_89787 = ({ double t219551 = std::ceil((num(get(t_89780, NM(601), SITE(137104))) * 0.06)); (t219551 + (num(n3_89786) * w_89782)); });
if (truthy(element(G.TONES_3980, k_89785))) {
{
(void)({ const Value t219552 = element(G.TONES_3980, k_89785); set(c2_89781, NM(25), t219552, SITE(137105)); t219552; });
(void)({ const Value t219553 = c2_89781; ({ const Value t219554[] = {Value(x_89787), Value(y_89784), Value(w_89782), Value(h4_89783)}; invoke(t219553, NM(44), SITE(137106), t219554, uint32_t(4)); }); });
(void)({ Value t219556 = get(self, NM(3246), SITE(137109)); ({ const Value t219555 = listed({Value(((x_89787 + (w_89782 / 2.0)) / num(get(t_89780, NM(601), SITE(137107))))), Value(((y_89784 + (h4_89783 / 2.0)) / num(get(t_89780, NM(1797), SITE(137108)))))}); put(t219556, k_89785, t219555); t219555; }); });
}
} else {
{
(void)({ const Value t219557 = TX(13375); set(c2_89781, NM(25), t219557, SITE(137110)); t219557; });
(void)({ const Value t219558 = c2_89781; ({ const Value t219559[] = {Value(x_89787), Value(y_89784), Value((w_89782 * 3.0)), Value(h4_89783)}; invoke(t219558, NM(44), SITE(137111), t219559, uint32_t(4)); }); });
(void)({ const Value t219560 = TX(5193); set(c2_89781, NM(25), t219560, SITE(137112)); t219560; });
double n4_89788 = 9.0; double s2_89789 = ((w_89782 * 3.0) / n4_89788);
{ double i_89790 = 0.0;
for (; (i_89790 < n4_89788); (i_89790 = (i_89790 + 1.0))) {
(void)({ const Value t219562 = c2_89781; ({ const Value t219563[] = {Value((x_89787 + ((i_89790 + 0.5) * s2_89789))), Value(y_89784), Value((s2_89789 * 0.5)), Value(h4_89783)}; invoke(t219562, NM(44), SITE(137113), t219563, uint32_t(4)); }); });
} }
(void)({ const Value t219564 = listed({Value((x_89787 / num(get(t_89780, NM(601), SITE(137114))))), Value(((x_89787 + (w_89782 * 3.0)) / num(get(t_89780, NM(601), SITE(137115))))), Value(((y_89784 + (h4_89783 / 2.0)) / num(get(t_89780, NM(1797), SITE(137116)))))}); set(self, NM(1632), t219564, SITE(137117)); t219564; });
}
}
return undefined;
}
// loft 131075
Value w15275(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rings4_89820 = c[0]; Value col_89821 = c[1]; Value t219608 = c[2]; if (t219608.undef()) t219608 = Value(object()); const Value t219609 = t219608; needObject(t219609); Value t219610 = get(t219609, NM(15), SITE(137140)); if (t219610.undef()) t219610 = Value(false); Value round13_89822 = t219610; Value t219611 = get(t219609, NM(503), SITE(137141)); if (t219611.undef()) t219611 = Value(true); Value ends4_89823 = t219611; 
Value m3_89824 = lengthOf(element(rings4_89820, 0.0), SITE(137142)); Value mid5_89825 = ({ const Value t219612 = rings4_89820; ({ const Value t219613[] = {Value(function(w15276, "", 1, {m3_89824}, 2))}; invoke(t219612, NM(16), SITE(137143), t219613, uint32_t(1)); }); });
{ double i_89829 = 0.0;
for (; ({ double t219615 = i_89829; (t219615 < (num(lengthOf(rings4_89820, SITE(137144))) - 1.0)); }); (i_89829 = (i_89829 + 1.0))) {
{ double j_89830 = 0.0;
for (; less(Value(j_89830), m3_89824, 0); (j_89830 = (j_89830 + 1.0))) {
{
double k_89831 = Jmod((j_89830 + 1.0), num(m3_89824)); Value q2_89832 = listed({({ Value t219617 = element(rings4_89820, i_89829); element(t219617, j_89830); }), element(element(rings4_89820, i_89829), k_89831), element(element(rings4_89820, (i_89829 + 1.0)), k_89831), ({ Value t219618 = element(rings4_89820, (i_89829 + 1.0)); element(t219618, j_89830); })}); Value c2_89833 = ({ const Value t219620 = ({ const Value t219619[] = {element(mid5_89825, i_89829), element(mid5_89825, (i_89829 + 1.0))}; call(G.add9_3975, undefined, t219619, uint32_t(2)); }); ({ const Value t219621[] = {Value(function(w15278, "", 1, {}, 2))}; invoke(t219620, NM(16), SITE(137145), t219621, uint32_t(1)); }); });
Value f3_89834 = ({ const Value t219622[] = {({ const Value t219623[] = {({ const Value t219624[] = {element(q2_89832, 2.0), element(q2_89832, 0.0)}; call(G.sub_3976, undefined, t219624, uint32_t(2)); }), ({ const Value t219625[] = {element(q2_89832, 3.0), element(q2_89832, 1.0)}; call(G.sub_3976, undefined, t219625, uint32_t(2)); })}; call(G.cross4_3978, undefined, t219623, uint32_t(2)); })}; call(G.unit_3979, undefined, t219622, uint32_t(1)); });
if (less(({ const Value t219626[] = {f3_89834, ({ const Value t219627[] = {({ const Value t219629 = ({ const Value t219628[] = {element(q2_89832, 0.0), element(q2_89832, 2.0)}; call(G.add9_3975, undefined, t219628, uint32_t(2)); }); ({ const Value t219630[] = {Value(function(w15279, "", 1, {}, 2))}; invoke(t219629, NM(16), SITE(137146), t219630, uint32_t(1)); }); }), c2_89833}; call(G.sub_3976, undefined, t219627, uint32_t(2)); })}; call(G.dot2_3977, undefined, t219626, uint32_t(2)); }), Value(0.0), 0)) {
(void)(f3_89834 = ({ const Value t219631 = f3_89834; ({ const Value t219632[] = {Value(function(w15280, "", 1, {}, 2))}; invoke(t219631, NM(16), SITE(137147), t219632, uint32_t(1)); }); }));
}
(void)({ const Value t219633 = self; ({ const Value t219634[] = {q2_89832, (truthy(round13_89822) ? listed({({ const Value t219635[] = {element(q2_89832, 0.0), element(mid5_89825, i_89829)}; call(G.sub_3976, undefined, t219635, uint32_t(2)); }), ({ const Value t219636[] = {element(q2_89832, 1.0), element(mid5_89825, i_89829)}; call(G.sub_3976, undefined, t219636, uint32_t(2)); }), ({ const Value t219637[] = {element(q2_89832, 2.0), element(mid5_89825, (i_89829 + 1.0))}; call(G.sub_3976, undefined, t219637, uint32_t(2)); }), ({ const Value t219638[] = {element(q2_89832, 3.0), element(mid5_89825, (i_89829 + 1.0))}; call(G.sub_3976, undefined, t219638, uint32_t(2)); })}) : f3_89834), col_89821}; invoke(t219633, NM(1626), SITE(137148), t219634, uint32_t(3)); }); });
}
} }
} }
if (truthy(ends4_89823)) {
for (Walk t219639(listed({listed({Value(0.0), Value(1.0)}), listed({Value((num(lengthOf(rings4_89820, SITE(137149))) - 1.0)), Value((num(lengthOf(rings4_89820, SITE(137150))) - 2.0))})})); t219639.next();) { const Value t219640 = listOf(t219639.now()); Value i_89838 = element(t219640, 0.0); Value o_89839 = element(t219640, 1.0);
{
Value f3_89840 = ({ const Value t219641[] = {({ const Value t219642[] = {element(mid5_89825, i_89838), element(mid5_89825, o_89839)}; call(G.sub_3976, undefined, t219642, uint32_t(2)); })}; call(G.unit_3979, undefined, t219641, uint32_t(1)); });
{ double j_89841 = 1.0;
for (; ({ double t219644 = j_89841; (t219644 < (num(m3_89824) - 1.0)); }); (j_89841 = (j_89841 + 1.0))) {
(void)({ const Value t219645 = self; ({ const Value t219646[] = {listed({element(element(rings4_89820, i_89838), 0.0), ({ Value t219647 = element(rings4_89820, i_89838); element(t219647, j_89841); }), ({ Value t219648 = element(rings4_89820, i_89838); element(t219648, (j_89841 + 1.0)); })}), listed({f3_89840, f3_89840, f3_89840}), col_89821}; invoke(t219645, NM(3247), SITE(137151), t219646, uint32_t(3)); }); });
} }
}
}
}
(void)({ const Value t219649 = self; invoke(t219649, NM(663), SITE(137152), nullptr, uint32_t(0)); });
return undefined;
}
// ring6 131130
Value f15299(Value z_89919, double k_89920, Value d_89909, double C5_89910, double S37_89911) { 
return ({ const Value t219768 = listed({listed({Value((-10.0)), Value((-14.0))}), listed({Value(10.0), Value((-14.0))}), listed({Value(10.5), Value(0.0)}), listed({Value(9.5), Value(6.4)}), listed({Value(6.0), Value(8.6)}), listed({Value((-6.0)), Value(8.6)}), listed({Value((-9.5)), Value(6.4)}), listed({Value((-10.5)), Value(0.0)})}); ({ const Value t219769[] = {Value(function(w15300, "", 1, {Value(k_89920), z_89919, d_89909, Value(C5_89910), Value(S37_89911)}, 2))}; invoke(t219768, NM(16), SITE(137217), t219769, uint32_t(1)); }); });
}
// outOf 131203
Value w15312(const Call& c) { Globals& G = *now_; (void)c;     Value place9_90000 = c[0]; Value tail3_90001 = c[1]; 
return (truthy(element(G.OUT2_1583, place9_90000)) ? Value(function(w15313, "", 1, {place9_90000, tail3_90001}, 2)) : null);
}
// step 131401
Value w15331(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t219963 = c[0]; if (t219963.undef()) t219963 = Value(10.0); Value budget_90048 = t219963; Value t219964 = c[1]; if (t219964.undef()) t219964 = Value(3.0); Value most_90049 = t219964; 
if (truthy(get(self, NM(1915), SITE(137377)))) {
{
Value j_90060 = get(self, NM(1915), SITE(137378)); Value r_90061 = ({ const Value t219965 = get(j_90060, NM(3252), SITE(137379)); invoke(t219965, NM(494), SITE(137380), nullptr, uint32_t(0)); });
if (truthy(get(r_90061, NM(860), SITE(137381)))) {
{
(void)({ const Value t219966 = null; set(self, NM(1915), t219966, SITE(137382)); t219966; });
(void)({ const Value t219967 = self; ({ const Value t219968[] = {TX(1268), get(j_90060, NM(115), SITE(137383)), get(r_90061, NM(495), SITE(137384))}; invoke(t219967, NM(967), SITE(137385), t219968, uint32_t(3)); }); });
(void)({ const Value t219969 = get(self, NM(312), SITE(137386)); invoke(t219969, NM(540), SITE(137387), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(r_90061, NM(495), SITE(137388)))) {
(void)({ const Value t219970 = self; ({ const Value t219971[] = {TX(13384), get(j_90060, NM(115), SITE(137389)), get(r_90061, NM(495), SITE(137390))}; invoke(t219970, NM(967), SITE(137391), t219971, uint32_t(3)); }); });
}
}
}
}
Value l_90050 = ({ const Value t219972 = get(self, NM(1391), SITE(137392)); truthy(t219972) ? t219972 : Value(array()); }); Value own8_90051 = ({ const Value t219973 = l_90050; ({ const Value t219974[] = {Value(function(w15332, "", 1, {}, 2))}; invoke(t219973, NM(500), SITE(137393), t219974, uint32_t(1)); }); }); Value car3_90052 = Value(function(w15333, "car3", 1, {l_90050, self}, 2));
if (less(own8_90051, Value(0.0), 3)) {
return ({ const Value t219975[] = {own8_90051}; call(car3_90052, undefined, t219975, uint32_t(1)); });
}
if (truthy(({ const Value t219977 = lengthOf(l_90050, SITE(137394)); !truthy(t219977) ? t219977 : Value(({ const bool t219976 = !truthy(get(self, NM(363), SITE(137395))); set(self, NM(363), Value(t219976), SITE(137396)); t219976; })); }))) {
return ({ const Value t219978[] = {Value(0.0)}; call(car3_90052, undefined, t219978, uint32_t(1)); });
}
Value q2_90053 = get(self, NM(554), SITE(137397));
if ((!truthy(q2_90053) || !truthy(get(self, NM(2616), SITE(137398))))) {
return (truthy(lengthOf(l_90050, SITE(137400))) ? ({ const Value t219979[] = {Value(0.0)}; call(car3_90052, undefined, t219979, uint32_t(1)); }) : Value(!!truthy(get(self, NM(1915), SITE(137399)))));
}
Value st4_90054 = get(self, NM(3251), SITE(137401));
(void)({ const Value t219980 = get(q2_90053, NM(122), SITE(137402)); set(st4_90054, NM(102), t219980, SITE(137403)); t219980; });
(void)({ const Value t219981 = get(q2_90053, NM(123), SITE(137404)); set(st4_90054, NM(123), t219981, SITE(137405)); t219981; });
(void)({ const Value t219982 = get(q2_90053, NM(77), SITE(137406)); set(st4_90054, NM(53), t219982, SITE(137407)); t219982; });
(void)({ const Value t219983 = get(q2_90053, NM(204), SITE(137408)); set(st4_90054, NM(204), t219983, SITE(137409)); t219983; });
if (!equal(get(self, NM(3253), SITE(137410)), q2_90053)) {
{
(void)({ const Value t219984 = q2_90053; set(self, NM(3253), t219984, SITE(137411)); t219984; });
(void)({ const Value t219985 = st4_90054; ({ const Value t219986[] = {get(q2_90053, NM(77), SITE(137412))}; invoke(t219985, NM(3254), SITE(137413), t219986, uint32_t(1)); }); });
}
}
Value sc_90055 = ({ const Value t219988 = self; Value t219987 = get(t219988, NM(1989), SITE(137414)); if (!truthy(t219987)) { t219987 = ({ const Value t219989[] = {get(self, NM(312), SITE(137416)), get(self, NM(4), SITE(137417)), get(self, NM(1433), SITE(137418)), st4_90054, get(q2_90053, NM(77), SITE(137419))}; construct(G.Scene2_3590, t219989, uint32_t(5)); }); set(t219988, NM(1989), t219987, SITE(137415)); } t219987; });
(void)({ const Value t219990 = get(q2_90053, NM(332), SITE(137420)); set(sc_90055, NM(332), t219990, SITE(137421)); t219990; });
(void)({ const Value t219991 = get(q2_90053, NM(333), SITE(137422)); set(sc_90055, NM(333), t219991, SITE(137423)); t219991; });
(void)({ const Value t219992 = get(q2_90053, NM(596), SITE(137424)); set(sc_90055, NM(596), t219992, SITE(137425)); t219992; });
double lead_90056 = (less(get(q2_90053, NM(167), SITE(137428)), Value((-0.2)), 0) ? (-Jmin(500.0, (110.0 - (num(get(q2_90053, NM(167), SITE(137426))) * 7.0)))) : Jmin(400.0, (Jmax(0.0, num(get(q2_90053, NM(167), SITE(137427)))) * 1.6)));
if (truthy(({ const Value t219999 = get(self, NM(3255), SITE(137429)); !truthy(t219999) ? t219999 : Value(((({ double t219997 = ({ double t219995 = std::fabs(({ Value t219993 = element(get(self, NM(3255), SITE(137430)), 0.0); (num(t219993) - num(element(get(q2_90053, NM(204), SITE(137431)), 0.0))); })); (t219995 + std::fabs(({ Value t219994 = element(get(self, NM(3255), SITE(137432)), 1.0); (num(t219994) - num(element(get(q2_90053, NM(204), SITE(137433)), 1.0))); }))); }); (t219997 + std::fabs(({ Value t219996 = element(get(self, NM(3255), SITE(137434)), 2.0); (num(t219996) - num(element(get(q2_90053, NM(204), SITE(137435)), 2.0))); }))); }) > 0.22) || (std::fabs(({ Value t219998 = get(self, NM(3256), SITE(137436)); (num(t219998) - num(get(q2_90053, NM(203), SITE(137437)))); })) > 0.14))); }))) {
{
(void)({ const Value t220000 = sc_90055; invoke(t220000, NM(3210), SITE(137438), nullptr, uint32_t(0)); });
(void)({ const Value t220001 = null; set(self, NM(3255), t220001, SITE(137439)); t220001; });
}
}
if (!truthy(get(self, NM(3255), SITE(137440)))) {
{
(void)({ const Value t220002 = get(q2_90053, NM(204), SITE(137441)); set(self, NM(3255), t220002, SITE(137442)); t220002; });
(void)({ const Value t220003 = get(q2_90053, NM(203), SITE(137443)); set(self, NM(3256), t220003, SITE(137444)); t220003; });
}
}
Value t0_90057 = ({ const Value t220004 = global(NM(1028), SITE(137445)); invoke(t220004, NM(939), SITE(137446), nullptr, uint32_t(0)); });
Value n3_90058 = Value(0.0); Value m3_90059 = undefined;
do {
{
(void)(m3_90059 = (truthy(({ const Value t220007 = sc_90055; ({ const Value t220008[] = {get(q2_90053, NM(77), SITE(137449)), Value(lead_90056)}; invoke(t220007, NM(276), SITE(137450), t220008, uint32_t(2)); }); })) ? ({ const Value t220005 = sc_90055; ({ const Value t220006[] = {get(q2_90053, NM(77), SITE(137447)), Value(1.0), budget_90048, Value(lead_90056)}; invoke(t220005, NM(1189), SITE(137448), t220006, uint32_t(4)); }); }) : Value(0.0)));
(void)({ Value t220009 = m3_90059; if (!truthy(t220009)) { t220009 = ({ const Value t220010 = sc_90055; ({ const Value t220011[] = {get(q2_90053, NM(77), SITE(137451)), Value(1.0), Value(lead_90056)}; invoke(t220010, NM(2314), SITE(137452), t220011, uint32_t(3)); }); }); m3_90059 = t220009; } t220009; });
if (!truthy(m3_90059)) {
(void)(m3_90059 = ({ Value t220014 = m3_90059; add(t220014, ({ const Value t220012 = sc_90055; ({ const Value t220013[] = {get(q2_90053, NM(77), SITE(137453)), Value(2.0), budget_90048, Value(lead_90056)}; invoke(t220012, NM(1189), SITE(137454), t220013, uint32_t(4)); }); })); }));
}
if (!truthy(m3_90059)) {
(void)(m3_90059 = ({ Value t220017 = m3_90059; add(t220017, ({ const Value t220015 = sc_90055; ({ const Value t220016[] = {get(q2_90053, NM(77), SITE(137455))}; invoke(t220015, NM(2989), SITE(137456), t220016, uint32_t(1)); }); })); }));
}
(void)(n3_90058 = ({ Value t220018 = n3_90058; add(t220018, m3_90059); }));
}
} while (truthy(({ const Value t220021 = ({ const Value t220020 = m3_90059; !truthy(t220020) ? t220020 : Value(less(Value((num(({ const Value t220019 = global(NM(1028), SITE(137457)); invoke(t220019, NM(939), SITE(137458), nullptr, uint32_t(0)); })) - num(t0_90057))), budget_90048, 0)); }); !truthy(t220021) ? t220021 : Value(less(n3_90058, most_90049, 0)); })));
(void)({ const Value t220022 = self; ({ const Value t220023[] = {sc_90055}; invoke(t220022, NM(2112), SITE(137459), t220023, uint32_t(1)); }); });
return Value(((less(n3_90058, Value(0.0), 1) || less(lengthOf(l_90050, SITE(137460)), Value(0.0), 1)) || !!truthy(get(self, NM(1915), SITE(137461)))));
}
// function 131477
Value w15338(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* e_90076 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value map_90072 = c.fn->held_()[1]; const Value k_90073 = c.fn->held_()[2];  Value i_90079 = c[0]; Value n3_90080 = c[1]; 
Value mine5_90081 = ({ const Value t220091 = ({ const Value t220090 = get(i_90079, NM(444), SITE(137554)); truthy(t220090) ? t220090 : get(i_90079, NM(235), SITE(137555)); }); truthy(t220091) ? t220091 : Value(0.0); });
if (truthy(({ const Value t220094 = get(i_90079, NM(860), SITE(137556)); !truthy(t220094) ? t220094 : Value(!equal(({ const Value t220092 = get(e_90076->v, NM(440), SITE(137557)); ({ const Value t220093[] = {n3_90080}; invoke(t220092, NM(176), SITE(137558), t220093, uint32_t(1)); }); }), mine5_90081)); }))) {
{
(void)({ const Value t220095 = get(e_90076->v, NM(440), SITE(137559)); ({ const Value t220096[] = {n3_90080, mine5_90081}; invoke(t220095, NM(179), SITE(137560), t220096, uint32_t(2)); }); });
(void)({ const Value t220097 = self; ({ const Value t220098[] = {TX(13390), get(self, NM(2616), SITE(137561)), map_90072, k_90073, n3_90080, (truthy(({ const Value t220105 = get(i_90079, NM(235), SITE(137576)); truthy(t220105) ? t220105 : get(i_90079, NM(444), SITE(137577)); })) ? made(SHAPE(2123), {f15335(get(i_90079, NM(235), SITE(137562))), f15335(get(i_90079, NM(1035), SITE(137563))), f15335(({ Value t220100; t220100 = ({ const Value t220101 = get(i_90079, NM(1729), SITE(137564)); if (t220101.none()) goto L220099; get(t220101, NM(122), SITE(137565)); }); L220099: t220100; })), f15335(get(i_90079, NM(444), SITE(137566))), f15335(get(i_90079, NM(253), SITE(137567))), get(i_90079, NM(3203), SITE(137568)), get(i_90079, NM(83), SITE(137569)), ({ Value t220103; t220103 = ({ const Value t220104 = get(i_90079, NM(1729), SITE(137570)); if (t220104.none()) goto L220102; get(t220104, NM(204), SITE(137571)); }); L220102: t220103; }), get(i_90079, NM(1669), SITE(137572))}) : (truthy(get(i_90079, NM(790), SITE(137575))) ? made(SHAPE(2124), {get(i_90079, NM(790), SITE(137573)), get(i_90079, NM(83), SITE(137574))}) : null))}; invoke(t220097, NM(967), SITE(137578), t220098, uint32_t(6)); }); });
}
}
return undefined;
}
// end 131644
Value w15360(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    

(void)(G.spare2_3993 = ({ Value t220251 = get(self, NM(135), SITE(137745)); f15361(t220251, G.spare2_3993); }));
(void)(G.spare22_3994 = ({ Value t220252 = get(self, NM(635), SITE(137746)); f15361(t220252, G.spare22_3994); }));
(void)({ const Value t220254 = ({ const Value t220253 = null; set(self, NM(635), t220253, SITE(137747)); t220253; }); set(self, NM(135), t220254, SITE(137748)); t220254; });
(void)({ const Value t220255[] = {G.tired_3996}; call(global(NM(1214), SITE(137749)), undefined, t220255, uint32_t(1)); });
(void)(G.tired_3996 = ({ const Value t220256[] = {Value(function(w15362, "", 0, {}, 2)), Value(20000.0)}; call(global(NM(1030), SITE(137750)), undefined, t220256, uint32_t(2)); }));
return undefined;
}
// unit2 133955
Value w15558(const Call& c) { (void)c;     Value c2_91358 = c[0]; 
return listed({Value((num(element(c2_91358, 0.0)) / 255.0)), Value((num(element(c2_91358, 1.0)) / 255.0)), Value((num(element(c2_91358, 2.0)) / 255.0))});
}
// function 133973
Value w15561(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_91362 = c[0]; 
return ({ const Value t223355 = get(self, NM(1668), SITE(140410)); ({ const Value t223356[] = {({ Obj* t223357 = object(2); copyInto(t223357, q2_91362); t223357->put(NM(121), ({ const Value t223358 = self; ({ const Value t223359[] = {get(q2_91362, NM(121), SITE(140411))}; invoke(t223358, NM(1070), SITE(140412), t223359, uint32_t(1)); }); })); Value{t223357}; })}; invoke(t223355, NM(3264), SITE(140413), t223356, uint32_t(1)); }); });
}
// function 134281
Value w15591(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value st4_91489 = c.fn->held_()[0]; const Value s2_91492 = c.fn->held_()[1]; const Value time_91497 = c.fn->held_()[2];   
return ({ const Value t224266 = get(self, NM(325), SITE(141230)); ({ const Value t224267[] = {st4_91489, s2_91492, time_91497}; invoke(t224266, NM(2047), SITE(141231), t224267, uint32_t(3)); }); });
}
// function 134353
Value w15601(const Call& c) { (void)c;   const Value s2_91492 = c.fn->held_()[0];  Value q3_91608 = c[0]; 
return ({ const Value t224314 = ({ const bool t224313 = less((truthy(get(q3_91608, NM(637), SITE(141267))) ? ({ Value t224312 = get(q3_91608, NM(83), SITE(141264)); add(t224312, get(q3_91608, NM(223), SITE(141265))); }) : get(q3_91608, NM(83), SITE(141266))), s2_91492, 1); !t224313 ? Value(t224313) : get(q3_91608, NM(122), SITE(141268)); }); !truthy(t224314) ? t224314 : get(q3_91608, NM(235), SITE(141269)); });
}
// function 134450
Value w15615(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value gl_91493 = c.fn->held_()[0]; const Value g_91494 = c.fn->held_()[1]; const Value s2_91492 = c.fn->held_()[2]; const Value me_91506 = c.fn->held_()[3]; const bool hood_91501 = truthy(c.fn->held_()[4]); Box* hd_91503 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const bool cock_91500 = truthy(c.fn->held_()[6]); const Value off3_91513 = c.fn->held_()[7]; const Value f3_91521 = c.fn->held_()[8]; const Value h4_91491 = c.fn->held_()[9];   
return ({ const Value t224353 = self; ({ const Value t224354[] = {gl_91493, g_91494, s2_91492, me_91506, ({ const bool t224355 = hood_91501; !t224355 ? Value(t224355) : hd_91503->v; }), Value(cock_91500), off3_91513, Value((num(f3_91521) / num(h4_91491)))}; invoke(t224353, NM(839), SITE(141301), t224354, uint32_t(8)); }); });
}
// door 135546
Value w15727(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92274 = c[0]; 
Value I2_92275 = TX(13531); Value M7_92276 = listed({listed({Value(0.0), listed({Value(84.0), Value(88.0), Value(91.0)})}), listed({Value(0.5), listed({Value(136.0), Value(140.0), Value(143.0)})}), listed({Value(1.0), listed({Value(106.0), Value(110.0), Value(113.0)})})});
(void)({ const Value t226056 = D9_92274; ({ const Value t226057[] = {I2_92275, M7_92276}; invoke(t226056, NM(236), SITE(142446), t226057, uint32_t(2)); }); });
(void)({ const Value t226058 = D9_92274; ({ const Value t226059[] = {I2_92275, Value(0.6), TX(2549), Value(0.85)}; invoke(t226058, NM(47), SITE(142447), t226059, uint32_t(4)); }); });
(void)({ const Value t226060 = D9_92274; ({ const Value t226061[] = {({ const Value t226062 = D9_92274; ({ const Value t226063[] = {Value(12.0), Value(12.5), Value(2.4)}; invoke(t226062, NM(15), SITE(142448), t226063, uint32_t(3)); }); }), TX(1423), Value(1.0), Value(1.0)}; invoke(t226060, NM(181), SITE(142449), t226061, uint32_t(4)); }); });
(void)({ const Value t226064 = D9_92274; ({ const Value t226065[] = {TX(13532), Value(1.7), TX(1423), Value(1.0), Value(3.0)}; invoke(t226064, NM(183), SITE(142450), t226065, uint32_t(5)); }); });
(void)({ const Value t226066 = D9_92274; ({ const Value t226067[] = {TX(13533), Value(0.35), TX(1575), Value(0.5), Value(3.0)}; invoke(t226066, NM(183), SITE(142451), t226067, uint32_t(5)); }); });
(void)({ const Value t226068[] = {D9_92274, Value(30.0), Value(12.5), Value(7.0), Value(7.0)}; call(G.crank2_4133, undefined, t226068, uint32_t(5)); });
(void)({ const Value t226069 = D9_92274; ({ const Value t226070[] = {TX(13534), listed({Value(44.0), Value(45.0), Value(48.0)}), Value(1.0), Value(5.0)}; invoke(t226069, NM(181), SITE(142452), t226070, uint32_t(4)); }); });
(void)({ const Value t226071 = D9_92274; ({ const Value t226072[] = {TX(13535), Value(0.6), listed({Value(116.0), Value(118.0), Value(120.0)}), Value(0.6), Value(5.0)}; invoke(t226071, NM(183), SITE(142453), t226072, uint32_t(5)); }); });
{ double i_92277 = 0.0;
for (; (i_92277 < 6.0); (i_92277 = (i_92277 + 1.0))) {
(void)({ const Value t226074 = D9_92274; ({ const Value t226075[] = {listed({listed({Value(4.0), Value((30.0 + (i_92277 * 1.5)))}), listed({Value(22.0), Value((30.0 + (i_92277 * 1.5)))})}), Value(0.4), listed({Value(80.0), Value(82.0), Value(84.0)}), Value(0.7)}; invoke(t226074, NM(183), SITE(142454), t226075, uint32_t(4)); }); });
} }
(void)({ const Value t226076 = D9_92274; ({ const Value t226077[] = {TX(13536), Value(0.4), TX(2549), Value(0.5)}; invoke(t226076, NM(47), SITE(142455), t226077, uint32_t(4)); }); });
return undefined;
}
// door 135727
Value w15739(const Call& c) { (void)c;     Value D9_92309 = c[0]; 
Value T4_92310 = TX(13569);
(void)({ const Value t226274 = D9_92309; ({ const Value t226275[] = {T4_92310, listed({Value(168.0), Value(108.0), Value(66.0)})}; invoke(t226274, NM(181), SITE(142546), t226275, uint32_t(2)); }); });
(void)({ const Value t226276 = D9_92309; ({ const Value t226277[] = {T4_92310, listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.55), TX(1424), Value(0.42)}), listed({Value(1.0), TX(1424), Value(0.06)})})}; invoke(t226276, NM(236), SITE(142547), t226277, uint32_t(2)); }); });
(void)({ const Value t226278 = D9_92309; ({ const Value t226279[] = {TX(13570), Value(0.45), TX(1424), Value(0.8)}; invoke(t226278, NM(183), SITE(142548), t226279, uint32_t(4)); }); });
(void)({ const Value t226280 = D9_92309; ({ const Value t226281[] = {TX(13550), Value(0.3), listed({Value(160.0), Value(104.0), Value(66.0)}), Value(0.8)}; invoke(t226280, NM(183), SITE(142549), t226281, uint32_t(4)); }); });
(void)({ const Value t226282 = D9_92309; ({ const Value t226283[] = {({ const Value t226284 = D9_92309; ({ const Value t226285[] = {Value(9.0), Value(8.8), Value(20.0), Value(13.4), Value(2.0)}; invoke(t226284, NM(82), SITE(142550), t226285, uint32_t(5)); }); }), TX(1424)}; invoke(t226282, NM(181), SITE(142551), t226283, uint32_t(2)); }); });
(void)({ const Value t226286 = D9_92309; ({ const Value t226287[] = {TX(13571), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t226286, NM(236), SITE(142552), t226287, uint32_t(3)); }); });
(void)({ const Value t226288 = D9_92309; ({ const Value t226289[] = {TX(13572), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(4.0)}; invoke(t226288, NM(181), SITE(142553), t226289, uint32_t(4)); }); });
(void)({ const Value t226290 = D9_92309; ({ const Value t226291[] = {TX(13573), Value(0.6), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6), Value(4.0)}; invoke(t226290, NM(183), SITE(142554), t226291, uint32_t(5)); }); });
return undefined;
}
// door 136451
Value w15783(const Call& c) { (void)c;     Value D9_92454 = c[0]; Value P14_92455 = c[1]; 
Value K_92456 = ({ const Value t227182 = D9_92454; ({ const Value t227183[] = {TX(13695)}; invoke(t227182, NM(221), SITE(142976), t227183, uint32_t(1)); }); });
(void)({ const Value t227184 = get(D9_92454, NM(3375), SITE(142977)); ({ const Value t227185[] = {K_92456, listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t227184, NM(181), SITE(142978), t227185, uint32_t(2)); }); });
(void)({ const Value t227186 = get(D9_92454, NM(3375), SITE(142979)); ({ const Value t227187[] = {K_92456, Value(0.3), TX(1424), Value(0.6)}; invoke(t227186, NM(183), SITE(142980), t227187, uint32_t(4)); }); });
(void)({ const Value t227188 = get(D9_92454, NM(3375), SITE(142981)); ({ const Value t227189[] = {({ const Value t227190 = D9_92454; ({ const Value t227191[] = {TX(13696)}; invoke(t227190, NM(221), SITE(142982), t227191, uint32_t(1)); }); }), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t227188, NM(181), SITE(142983), t227189, uint32_t(2)); }); });
(void)({ const Value t227192 = D9_92454; ({ const Value t227193[] = {made(SHAPE(2176), {listed({Value(57.0), Value((-14.0))}), listed({Value(11.0), Value(10.0)}), TX(82), listed({Value(186.0), Value(193.0), Value(197.0)}), Value(0.84), listed({Value(186.0), Value(193.0), Value(197.0)})})}; invoke(t227192, NM(1098), SITE(142984), t227193, uint32_t(1)); }); });
(void)({ const Value t227194 = P14_92455; ({ const Value t227195[] = {({ const Value t227196 = D9_92454; ({ const Value t227197[] = {TX(13697), Value(false)}; invoke(t227196, NM(221), SITE(142985), t227197, uint32_t(2)); }); }), Value(0.5), TX(1424), Value(0.5)}; invoke(t227194, NM(183), SITE(142986), t227195, uint32_t(4)); }); });
{ Box* u_92458 = box(Value(46.0));
for (bool t227198 = false;; t227198 = true) { if (t227198) { u_92458 = box(u_92458->v); (void)(u_92458->v = add(u_92458->v, Value(4.0)));
 } if (!less(u_92458->v, Value(104.0), 0)) break;
(void)({ const Value t227199 = P14_92455; ({ const Value t227200[] = {({ const Value t227201 = D9_92454; ({ const Value t227202[] = {({ const Value t227205 = ({ const Value t227203 = D9_92454; ({ const Value t227204[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t227203, NM(15), SITE(142987), t227204, uint32_t(3)); }); }); ({ const Value t227206[] = {Value(function(w15784, "", 1, {Value(reinterpret_cast<uint64_t>(u_92458), 0)}, 2))}; invoke(t227205, NM(16), SITE(142988), t227206, uint32_t(1)); }); })}; invoke(t227201, NM(221), SITE(142989), t227202, uint32_t(1)); }); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t227199, NM(181), SITE(142990), t227200, uint32_t(3)); }); });
} }
Value C5_92457 = ({ const Value t227207 = D9_92454; ({ const Value t227208[] = {TX(13698)}; invoke(t227207, NM(221), SITE(142991), t227208, uint32_t(1)); }); });
(void)({ const Value t227209 = P14_92455; ({ const Value t227210[] = {C5_92457, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t227209, NM(181), SITE(142992), t227210, uint32_t(2)); }); });
(void)({ const Value t227211 = P14_92455; ({ const Value t227212[] = {C5_92457, Value((-68.0)), Value((-34.0)), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.6), TX(1424), Value(0.2)}), listed({Value(1.0), listed({Value(110.0), Value(117.0), Value(121.0)}), Value(0.4)})})}; invoke(t227211, NM(236), SITE(142993), t227212, uint32_t(4)); }); });
(void)({ const Value t227213 = P14_92455; ({ const Value t227214[] = {C5_92457, Value(0.4), TX(1424), Value(0.8)}; invoke(t227213, NM(183), SITE(142994), t227214, uint32_t(4)); }); });
return undefined;
}
// place 136671
Value w15804(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D9_92525 = get(self, NM(217), SITE(143119)); Value w_92526 = get(get(self, NM(77), SITE(143120)), NM(4), SITE(143121)); Value S37_92527 = get(self, NM(601), SITE(143122)); bool round13_92528 = ({ const bool t227432 = ((!truthy(get(self, NM(637), SITE(143123))) && !truthy(get(D9_92525, NM(1755), SITE(143124)))) && !truthy(get(D9_92525, NM(1955), SITE(143125)))); set(self, NM(15), Value(t227432), SITE(143126)); t227432; }); double k_92529 = (round13_92528 ? ({ double t227433 = (num(w_92526) / 2.0); (t227433 / (num(get(S37_92527, NM(126), SITE(143127))) * 1.17)); }) : (num(w_92526) / (200.0 * Jmax(1.0, num(get(D9_92525, NM(2503), SITE(143128)))))));
double X_92530 = ({ double t227434 = (num(w_92526) / 2.0); (t227434 - (round13_92528 ? (num(get(S37_92527, NM(7), SITE(143129))) * k_92529) : 0.0)); }); double Y_92531 = ({ double t227435 = (num(w_92526) / 2.0); (t227435 - (round13_92528 ? (num(get(S37_92527, NM(8), SITE(143130))) * k_92529) : 0.0)); });
return made(SHAPE(1191), {Value(X_92530), Value(Y_92531), Value(k_92529), listed({made(SHAPE(1192), {Value(X_92530), Value(Y_92531), Value(k_92529)})}), Value((200.0 * k_92529)), Value((num(w_92526) / 2.0)), Value(0.0), w_92526, w_92526});
}
// lowest 136816
Value w15825(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_92597 = c[0]; Value box10_92598 = c[1]; Value k_92599 = c[2]; Value q2_92600 = c[3]; 
Value D9_92601 = ({ const Value t227582[] = {i_92597, get(element(G.ENDS_3971, i_92597), NM(1451), SITE(143250))}; call(G.chief_194, undefined, t227582, uint32_t(2)); }); Value f3_92602 = ({ const Value t227583 = get(q2_92600, NM(423), SITE(143251)); truthy(t227583) ? t227583 : Value(function(w15826, "", 0, {}, 2)); }); Value m3_92603 = ({ const Value t227584[] = {i_92597, box10_92598, k_92599}; call(G.aside4_4157, undefined, t227584, uint32_t(3)); });
double y_92604 = (-INFINITY);
for (Walk t227585(({ Arr* t227587 = array(2); t227587->push(listed({get(D9_92601, NM(7), SITE(143252)), get(D9_92601, NM(8), SITE(143253)), get(D9_92601, NM(126), SITE(143254))})); spread(t227587, ({ const Value t227588[] = {i_92597}; call(G.large_185, undefined, t227588, uint32_t(1)); })); Value{t227587}; })); t227585.next();) { const Value t227586 = listOf(t227585.now()); Value cx_92605 = element(t227586, 0.0); Value cy_92606 = element(t227586, 1.0); Value r_92607 = element(t227586, 2.0);
(void)(y_92604 = ({ double t227594 = y_92604; Jmax(t227594, ({ double t227593 = ((num(r_92607) - num(cy_92606)) * num(k_92599)); (t227593 - ({ Value t227592 = get(box10_92598, NM(182), SITE(143255)); (num(t227592) * num(({ const Value t227589[] = {Value((0.5 + ({ double t227590 = (((num(cx_92605) - num(r_92607)) - num(m3_92603)) * num(k_92599)); (t227590 / num(get(box10_92598, NM(4), SITE(143256)))); }))), Value((0.5 + ({ double t227591 = ((num(add(cx_92605, r_92607)) - num(m3_92603)) * num(k_92599)); (t227591 / num(get(box10_92598, NM(4), SITE(143257)))); })))}; call(f3_92602, undefined, t227589, uint32_t(2)); }))); })); })); }));
}
if (truthy(get(q2_92600, NM(1133), SITE(143258)))) {
for (Walk t227595(({ const Value t227597[] = {i_92597, get(element(G.ENDS_3971, i_92597), NM(1451), SITE(143259))}; call(G.small_189, undefined, t227597, uint32_t(2)); })); t227595.next();) { const Value t227596 = listOf(t227595.now()); Value a2_92608 = element(t227596, 0.0); Value b_92609 = element(t227596, 1.0); Value low9_92610 = element(t227596, 2.0);
(void)(y_92604 = ({ double t227603 = y_92604; Jmax(t227603, ({ double t227602 = ((-num(low9_92610)) * num(k_92599)); (t227602 - ({ Value t227601 = get(box10_92598, NM(182), SITE(143260)); (num(t227601) * num(({ const Value t227598[] = {Value((0.5 + ({ double t227599 = ((num(a2_92608) - num(m3_92603)) * num(k_92599)); (t227599 / num(get(box10_92598, NM(4), SITE(143261)))); }))), Value((0.5 + ({ double t227600 = ((num(b_92609) - num(m3_92603)) * num(k_92599)); (t227600 / num(get(box10_92598, NM(4), SITE(143262)))); })))}; call(f3_92602, undefined, t227598, uint32_t(2)); }))); })); })); }));
}
}
return Value(y_92604);
}
// ease7 137012
Value w15842(const Call& c) { Globals& G = *now_; (void)c;     Value x_92710 = c[0]; Value a2_92711 = c[1]; Value b_92712 = c[2]; 
(void)(x_92710 = ({ const Value t227997[] = {Value(({ double t227998 = (num(x_92710) - num(a2_92711)); (t227998 / (num(b_92712) - num(a2_92711))); }))}; call(G.clamp15_4173, undefined, t227997, uint32_t(1)); }));
return Value(({ double t228000 = ({ Value t227999 = x_92710; (num(t227999) * num(x_92710)); }); (t228000 * (3.0 - (2.0 * num(x_92710)))); }));
}
// mix12 137023
Value w15843(const Call& c) { (void)c;     Value a2_92713 = c[0]; Value b_92714 = c[1]; Value t_92715 = c[2]; 
return ({ const Value t228001 = a2_92713; ({ const Value t228002[] = {Value(function(w15844, "", 2, {b_92714, t_92715}, 2))}; invoke(t228001, NM(16), SITE(143735), t228002, uint32_t(1)); }); });
}
// skip 138464
Value w15957(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t229046 = self; invoke(t229046, NM(3080), SITE(144415), nullptr, uint32_t(0)); });
Value c2_93167 = get(self, NM(1343), SITE(144416));
(void)({ const double t229047 = 1.0; set(c2_93167, NM(1340), Value(t229047), SITE(144417)); t229047; });
(void)({ const double t229048 = 0.36; set(c2_93167, NM(53), Value(t229048), SITE(144418)); t229048; });
(void)({ const double t229049 = 0.0; set(c2_93167, NM(854), Value(t229049), SITE(144419)); t229049; });
(void)({ const Value t229050 = get(self, NM(532), SITE(144420)); set(c2_93167, NM(3415), t229050, SITE(144421)); t229050; });
return undefined;
}
// stand 140313
Value w16078(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94062 = c[0]; Value u_94063 = c[1]; Value h4_94064 = c[2]; Value pitch_94065 = c[3]; Value heave_94066 = c[4]; Value lie2_94067 = c[5]; 
Value C5_94068 = get(self, NM(128), SITE(146966)); Value s2_94069 = get(self, NM(106), SITE(146967)); double big3_94070 = Jmin(1.0, num(h4_94064)); Value k_94071 = get(C5_94068, NM(56), SITE(146968)); double heavy_94072 = ((equal(k_94071, TX(1285)) || equal(k_94071, TX(2977))) ? 0.35 : 1.0); double sw_94073 = (1.0 - std::exp(((-Jmax(0.0, (num(u_94063) - 0.03))) * 5.5))); double way3_94074 = ({ const double t232017 = (less(element(s2_94069, 0.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(80), Value(t232017), SITE(146969)); t232017; });
(void)({ const double t232018 = ((((way3_94074 * (0.06 + (0.17 * std::fabs(num(element(s2_94069, 0.0)))))) * big3_94070) * sw_94073) * heavy_94072); set(p_94062, NM(602), Value(t232018), SITE(146970)); t232018; });
(void)({ const double t232021 = ({ double t232020 = (-std::sin(num(get(p_94062, NM(602), SITE(146971))))); (t232020 * ({ double t232019 = (num(get(C5_94068, NM(58), SITE(146972))) / 2.0); (t232019 - num(get(p_94062, NM(1829), SITE(146973)))); })); }); set(p_94062, NM(84), Value(t232021), SITE(146974)); t232021; });
(void)({ const double t232024 = ({ double t232023 = ({ double t232022 = ((((way3_94074 * 0.1) * big3_94070) * heavy_94072) * std::exp(((-num(u_94063)) * 2.6))); (t232022 * std::sin(((num(u_94063) * G.TAU63_4285) * 1.35))); }); (t232023 + ((num(element(s2_94069, 1.0)) * 0.012) * big3_94070)); }); set(p_94062, NM(544), Value(t232024), SITE(146975)); t232024; });
(void)({ const Value t232025 = heave_94066; set(p_94062, NM(635), t232025, SITE(146976)); t232025; });
if (truthy(pitch_94065)) {
(void)({ const Value t232026 = self; ({ const Value t232027[] = {p_94062, pitch_94065, get(C5_94068, NM(359), SITE(146977))}; invoke(t232026, NM(639), SITE(146978), t232027, uint32_t(3)); }); });
}
if (less(lie2_94067, Value(0.0), 1)) {
{
(void)({ const double t232029 = ({ double t232028 = ((way3_94074 * num(lie2_94067)) * 82.0); (t232028 * G.D6_4286); }); set(p_94062, NM(544), Value(t232029), SITE(146979)); t232029; });
(void)({ const Value t232030 = p_94062; const Value t232032 = get(t232030, NM(635), SITE(146980)); const Value t232033 = add(t232032, Value((0.16 * num(lie2_94067)))); set(t232030, NM(635), t232033, SITE(146981)); t232033; });
(void)({ const Value t232034 = p_94062; const Value t232036 = get(t232034, NM(169), SITE(146982)); const double t232037 = (num(t232036) * (1.0 - num(lie2_94067))); set(t232034, NM(169), Value(t232037), SITE(146983)); t232037; });
}
}
return undefined;
}
// function 142257
Value w16267(const Call& c) { (void)c;   const Value by3_95032 = c.fn->held_()[0];  const Value t234828 = listOf(c[0]); Value k_95041 = element(t234828, 0.0); Value n3_95042 = element(t234828, 1.0); 
return glue({TX(13905), k_95041, TX(13906), Value(equal(k_95041, by3_95032)), TX(4840), (equal(k_95041, by3_95032) ? TX(2415) : TX(2)), TX(4798), n3_95042, TX(4841)});
}
// lim2 142686
Value w16310(const Call& c) { (void)c;     Value x_95162 = c[0]; Value t235128 = c[1]; if (t235128.undef()) t235128 = Value(0.0); Value a2_95163 = t235128; Value t235129 = c[2]; if (t235129.undef()) t235129 = Value(1.0); Value b_95164 = t235129; 
return (less(x_95162, a2_95163, 0) ? a2_95163 : (less(x_95162, b_95164, 1) ? b_95164 : x_95162));
}
// mild 143721
Value w16422(const Call& c) { Globals& G = *now_; (void)c;     Value e_95501 = c[0]; 
return ({ const Value t236663[] = {get(e_95501, NM(104), SITE(151492)), Value(11.0), Value(17.0)}; call(G.up3_4389, undefined, t236663, uint32_t(3)); });
}
// function 143837
Value w16529(const Call& c) { (void)c;     Value e_95610 = c[0]; 
return Value(({ double t237426 = ({ Value t237424 = ({ const Value t237421 = e_95610; ({ const Value t237422[] = {TX(8154), TX(182), TX(3334), TX(52)}; invoke(t237421, NM(53), SITE(151867), t237422, uint32_t(4)); }); }); (num(t237424) * (truthy(({ const Value t237423 = get(e_95610, NM(1328), SITE(151868)); truthy(t237423) ? t237423 : Value(less(get(e_95610, NM(103), SITE(151869)), Value(0.1), 1)); })) ? 1.4 : 0.2)); }); (t237426 * num(({ Value t237425 = get(e_95610, NM(326), SITE(151870)); add(t237425, Value((0.7 * num(get(e_95610, NM(3664), SITE(151871)))))); }))); }));
}
// function 143849
Value w16539(const Call& c) { (void)c;     Value e_95620 = c[0]; 
return Value((({ double t237506 = ({ double t237503 = ({ Value t237500 = ({ const Value t237498 = e_95620; ({ const Value t237499[] = {TX(1854), TX(182), TX(52)}; invoke(t237498, NM(53), SITE(151907), t237499, uint32_t(3)); }); }); (num(t237500) * (equal(get(e_95620, NM(376), SITE(151908)), TX(14041)) ? 0.2 : 1.0)); }); (t237503 * num(({ const Value t237501 = e_95620; ({ const Value t237502[] = {Value((-2.0)), Value(3.0)}; invoke(t237501, NM(377), SITE(151909), t237502, uint32_t(2)); }); }))); }); (t237506 * (0.5 + (0.5 * num(({ const Value t237504 = e_95620; ({ const Value t237505[] = {Value(60.0), Value(290.0)}; invoke(t237504, NM(395), SITE(151910), t237505, uint32_t(2)); }); }))))); }) * 0.9));
}
// function 143875
Value w16563(const Call& c) { Globals& G = *now_; (void)c;     Value e_95644 = c[0]; 
return Value(({ Value t237729 = ({ const Value t237726 = e_95644; ({ const Value t237727[] = {TX(14053), Value(1600.0)}; invoke(t237726, NM(2193), SITE(151995), t237727, uint32_t(2)); }); }); (num(t237729) * num(({ const Value t237728[] = {e_95644}; call(G.work_4394, undefined, t237728, uint32_t(1)); }))); }));
}
// function 143877
Value w16565(const Call& c) { Globals& G = *now_; (void)c;     Value e_95646 = c[0]; 
return Value((({ double t237750 = ({ double t237748 = ({ double t237745 = ({ Value t237743 = ({ const Value t237739 = e_95646; ({ const Value t237740[] = {TX(205)}; invoke(t237739, NM(53), SITE(152002), t237740, uint32_t(1)); }); }); (num(t237743) * (truthy(({ const Value t237741 = e_95646; ({ const Value t237742[] = {TX(155)}; invoke(t237741, NM(53), SITE(152003), t237742, uint32_t(1)); }); })) ? 0.4 : 1.0)); }); (t237745 * num(({ const Value t237744[] = {e_95646, Value(10.5), Value(21.8)}; call(G.hours_4392, undefined, t237744, uint32_t(3)); }))); }); (t237748 * num(({ const Value t237746 = e_95646; ({ const Value t237747[] = {Value(186.0), Value(238.0), Value(6.0)}; invoke(t237746, NM(395), SITE(152004), t237747, uint32_t(3)); }); }))); }); (t237750 * num(({ const Value t237749[] = {get(e_95646, NM(104), SITE(152005)), Value(15.0), Value(20.0)}; call(G.up3_4389, undefined, t237749, uint32_t(3)); }))); }) * 0.6));
}
// function 143878
Value w16566(const Call& c) { Globals& G = *now_; (void)c;     Value e_95647 = c[0]; 
return Value(({ double t237759 = ({ double t237757 = ({ Value t237754 = ({ const Value t237751 = e_95647; ({ const Value t237752[] = {TX(3334)}; invoke(t237751, NM(53), SITE(152006), t237752, uint32_t(1)); }); }); (num(t237754) * num(({ Value t237753 = get(e_95647, NM(3663), SITE(152007)); add(t237753, get(e_95647, NM(263), SITE(152008))); }))); }); (t237757 * (equal(get(e_95647, NM(78), SITE(152010)), TX(653)) ? (0.4 * num(({ const Value t237755 = e_95647; ({ const Value t237756[] = {Value(95.0), Value(300.0)}; invoke(t237755, NM(395), SITE(152009), t237756, uint32_t(2)); }); }))) : 0.8)); }); (t237759 * num(({ const Value t237758[] = {e_95647, Value(5.8), Value(17.8)}; call(G.hours_4392, undefined, t237758, uint32_t(3)); }))); }));
}
// function 144053
Value w16681(const Call& c) { (void)c;     Value e_95770 = c[0]; 
return Value(({ double t238409 = ({ double t238407 = (equal(get(e_95770, NM(78), SITE(152329)), TX(33)) ? (1.6 * double(equal(get(e_95770, NM(376), SITE(152328)), TX(52)))) : 1.0); (t238407 * num(({ const Value t238405 = e_95770; ({ const Value t238406[] = {Value(1800.0)}; invoke(t238405, NM(197), SITE(152330), t238406, uint32_t(1)); }); }))); }); (t238409 * ({ double t238408 = (num(get(e_95770, NM(3663), SITE(152331))) * 1.8); (t238408 + (0.22 * num(get(e_95770, NM(263), SITE(152332))))); })); }));
}
// function 144082
Value w16707(const Call& c) { (void)c;     Value e_95796 = c[0]; 
return Value((({ double t238587 = ({ Value t238584 = ({ const Value t238580 = e_95796; ({ const Value t238581[] = {TX(88), TX(182), TX(1903), TX(1854)}; invoke(t238580, NM(53), SITE(152420), t238581, uint32_t(4)); }); }); (num(t238584) * num(add(({ const Value t238582 = e_95796; ({ const Value t238583[] = {Value((-6.0)), Value(0.0)}; invoke(t238582, NM(377), SITE(152421), t238583, uint32_t(2)); }); }), Value(0.3)))); }); (t238587 * num(({ const Value t238585 = e_95796; ({ const Value t238586[] = {Value(280.0), Value(25.0), Value(15.0)}; invoke(t238585, NM(395), SITE(152422), t238586, uint32_t(3)); }); }))); }) * 1.2));
}
// build 146094
Value w17004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_96741 = c[0]; 
(void)({ const Value t242271 = c2_96741; set(self, NM(1992), t242271, SITE(155734)); t242271; });

(void)({ const Value t242272 = f17005(Value(1.0), c2_96741); set(self, NM(431), t242272, SITE(155735)); t242272; });
(void)({ const double t242273 = 1.0; set(get(self, NM(431), SITE(155736)), NM(3756), Value(t242273), SITE(155737)); t242273; });
(void)({ const Value t242274 = TX(14121); set(get(self, NM(431), SITE(155738)), NM(3757), t242274, SITE(155739)); t242274; });
Value w_96745 = ({ const Value t242275 = c2_96741; invoke(t242275, NM(3734), SITE(155740), nullptr, uint32_t(0)); }); Value l_96746 = ({ const Value t242276[] = {Value(513.0)}; construct(global(NM(510), SITE(155741)), t242276, uint32_t(1)); });
{ double i_96759 = 0.0;
for (; (i_96759 < 513.0); (i_96759 = (i_96759 + 1.0))) {
{
double x_96760 = ((i_96759 / 256.0) - 1.0);
(void)({ const double t242278 = (std::tanh((1.5 * (x_96760 + ((0.1 * x_96760) * x_96760)))) / 1.5); put(l_96746, Value(i_96759), Value(t242278)); t242278; });
}
} }
(void)({ const Value t242279 = l_96746; set(w_96745, NM(481), t242279, SITE(155742)); t242279; });
Value n3_96747 = get(self, NM(431), SITE(155743));
for (Walk t242280(listed({f17006(TX(13998), Value(260.0), MISSING, MISSING, c2_96741), f17006(TX(13998), Value(220.0), MISSING, MISSING, c2_96741), w_96745, f17006(TX(14117), Value(1500.0), 0.8, 4.0, c2_96741), f17006(TX(13997), Value(4600.0), MISSING, MISSING, c2_96741), f17006(TX(13997), Value(5600.0), MISSING, MISSING, c2_96741)})); t242280.next();) { Value f3_96761 = t242280.now();
{
(void)({ const Value t242281 = n3_96747; ({ const Value t242282[] = {f3_96761}; invoke(t242281, NM(3635), SITE(155744), t242282, uint32_t(1)); }); });
(void)(n3_96747 = f3_96761);
}
}
(void)({ const Value t242283 = f17005(Value(0.0), c2_96741); set(self, NM(924), t242283, SITE(155745)); t242283; });
Value lev_96748 = f17005(({ const Value t242284[] = {Value(G.LEVEL8_4441)}; call(G.db3_4444, undefined, t242284, uint32_t(1)); }), c2_96741);
(void)({ const Value t242286 = f17006(TX(13997), element(({ Value t242285 = G.PLACE3_4442; element(t242285, get(self, NM(726), SITE(155746))); }), 1.0), MISSING, MISSING, c2_96741); set(self, NM(341), t242286, SITE(155747)); t242286; });
(void)({ const Value t242287 = lev_96748; ({ const Value t242288[] = {get(self, NM(341), SITE(155748))}; invoke(t242287, NM(3635), SITE(155749), t242288, uint32_t(1)); }); });
(void)({ const Value t242289 = get(self, NM(341), SITE(155750)); ({ const Value t242290[] = {get(self, NM(924), SITE(155751))}; invoke(t242289, NM(3635), SITE(155752), t242290, uint32_t(1)); }); });
(void)({ const Value t242291 = get(self, NM(924), SITE(155753)); ({ const Value t242292[] = {get(c2_96741, NM(3633), SITE(155754))}; invoke(t242291, NM(3635), SITE(155755), t242292, uint32_t(1)); }); });
(void)({ const Value t242293 = f17007(n3_96747, Value((-0.45)), c2_96741); ({ const Value t242294[] = {lev_96748}; invoke(t242293, NM(3635), SITE(155756), t242294, uint32_t(1)); }); });
for (Walk t242295(listed({listed({Value(0.011), Value(0.5), Value(0.5)}), listed({Value(0.019), Value(0.42), Value((-0.7))}), listed({Value(0.031), Value(0.36), Value(0.8)}), listed({Value(0.047), Value(0.28), Value((-0.3))}), listed({Value(0.071), Value(0.2), Value(0.4)}), listed({Value(0.103), Value(0.13), Value((-0.6))})})); t242295.next();) { const Value t242296 = listOf(t242295.now()); Value s2_96762 = element(t242296, 0.0); Value g_96763 = element(t242296, 1.0); Value p_96764 = element(t242296, 2.0);
{
Value d_96765 = ({ const Value t242297 = c2_96741; ({ const Value t242298[] = {Value(0.2)}; invoke(t242297, NM(3640), SITE(155757), t242298, uint32_t(1)); }); }); Value f3_96766 = f17006(TX(13997), Value(2800.0), MISSING, MISSING, c2_96741); Value e_96767 = f17005(g_96763, c2_96741);
(void)({ const Value t242299 = s2_96762; set(get(d_96765, NM(3641), SITE(155758)), NM(495), t242299, SITE(155759)); t242299; });
(void)({ const Value t242300 = n3_96747; ({ const Value t242301[] = {d_96765}; invoke(t242300, NM(3635), SITE(155760), t242301, uint32_t(1)); }); });
(void)({ const Value t242302 = d_96765; ({ const Value t242303[] = {f3_96766}; invoke(t242302, NM(3635), SITE(155761), t242303, uint32_t(1)); }); });
(void)({ const Value t242304 = f3_96766; ({ const Value t242305[] = {e_96767}; invoke(t242304, NM(3635), SITE(155762), t242305, uint32_t(1)); }); });
(void)({ const Value t242306 = f17007(e_96767, p_96764, c2_96741); ({ const Value t242307[] = {lev_96748}; invoke(t242306, NM(3635), SITE(155763), t242307, uint32_t(1)); }); });
}
}
(void)({ const Value t242308 = self; ({ const Value t242309[] = {Value(0.01)}; invoke(t242308, NM(363), SITE(155764), t242309, uint32_t(1)); }); });
return undefined;
}
// function 146479
Value w17093(const Call& c) { (void)c;     Value c2_96995 = c[0]; 
return get(c2_96995, NM(49), SITE(156298));
}
// function 148159
Value w17250(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value c2_97747 = c.fn->held_()[0]; const Value I2_97799 = c.fn->held_()[1]; const double w_97798 = num(c.fn->held_()[2]); const Value now4_97764 = c.fn->held_()[3]; const double W1_97800 = num(c.fn->held_()[4]); const double H1_97801 = num(c.fn->held_()[5]);  Value px3_97805 = c[0]; Value py2_97806 = c[1]; Value k__97807 = c[2]; Value die2_97808 = c[3]; 
return ({ const Value t245518 = c2_97747; ({ const Value t245519[] = {I2_97799, Value((num(k__97807) * w_97798)), Value(((f3817(now4_97764, die2_97808, ({ const Value t245520 = get(self, NM(1104), SITE(158432)); truthy(t245520) ? t245520 : Value(0.0); })) * 2.0) * w_97798)), Value(w_97798), Value((2.0 * w_97798)), Value((num(px3_97805) - (W1_97800 / 2.0))), Value((num(py2_97806) - H1_97801)), Value(W1_97800), Value(H1_97801)}; invoke(t245518, NM(46), SITE(158433), t245519, uint32_t(9)); }); });
}
// PX 148264
Value f17264(Value X_97906, Value d_97907, Value x02_97880, Value s2_97874, Value sc_97881, Value m3_97867) { 
return add(x02_97880, Value(({ double t245745 = (num(X_97906) - num(s2_97874)); (t245745 * f17263(d_97907, m3_97867)); })));
}
Value w17264(const Call& c) { (void)c; const Value x02_97880 = c.fn->held_()[0]; const Value s2_97874 = c.fn->held_()[1]; const Value sc_97881 = c.fn->held_()[2]; const Value m3_97867 = c.fn->held_()[3]; return Value(f17264(c[0], c[1], x02_97880, s2_97874, sc_97881, m3_97867)); }
// function 148422
Value w17286(const Call& c) { (void)c;   const Value far7_98031 = c.fn->held_()[0];  Value q2_98044 = c[0]; 
return Value((truthy(far7_98031) ? less(get(q2_98044, NM(112), SITE(158748)), Value((-7.15)), 0) : less(get(q2_98044, NM(112), SITE(158749)), Value((-7.15)), 3)));
}
// function 148467
Value w17294(const Call& c) { (void)c;   const Value f3_98084 = c.fn->held_()[0];  Value v_98087 = c[0]; Value i_98088 = c[1]; 
return Value(Jmin(250.0, (num(v_98087) * num(element(f3_98084, i_98088)))));
}
// function 148730
Value w17330(const Call& c) { (void)c;     Value p_98274 = c[0]; Value q2_98275 = c[1]; 
return Value(({ Value t246479 = get(p_98274, NM(77), SITE(159304)); (num(t246479) - num(get(q2_98275, NM(77), SITE(159305)))); }));
}
// function 149560
Value w17394(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value m3_98520 = c[0]; 
(void)({ const Value t247346 = null; set(self, NM(2696), t247346, SITE(160247)); t247346; });
if (!truthy(({ const Value t247347 = m3_98520; invoke(t247347, NM(3521), SITE(160248), nullptr, uint32_t(0)); }))) {
(void)({ const Value t247348 = G.CANNOT_213; set(self, NM(3520), t247348, SITE(160249)); t247348; });
} else {
if (truthy(get(self, NM(1701), SITE(160250)))) {
(void)({ const Value t247350 = ({ const Value t247349[] = {self}; construct(get(m3_98520, NM(3523), SITE(160251)), t247349, uint32_t(1)); }); set(self, NM(1475), t247350, SITE(160252)); t247350; });
}
}
return undefined;
}
// X 150007
Value w17438(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value px3_98771 = c.fn->held_()[0]; const double half5_98776 = num(c.fn->held_()[1]); const Value k_98773 = c.fn->held_()[2];  Value m4_98781 = c[0]; 
return add(px3_98771, Value((({ Value t248453 = add(Value(half5_98776), m4_98781); (num(t248453) - num(get(self, NM(1755), SITE(161703)))); }) * num(k_98773))));
}
// know 151539
Value w17557(const Call& c) { (void)c;     Value x_99123 = c[0]; 
return Value(!!truthy(get(get(x_99123, NM(181), SITE(162435)), NM(2001), SITE(162436))));
}
// log 152216
Value w17753(const Call& c) { (void)c;     Value x_99307 = c[0]; Value k_99308 = c[1]; 
return (equal(k_99308, TX(2140)) ? TX(15128) : TX(15129));
}
// none 152348
Value w17797(const Call& c) { (void)c;      
return TX(15316);
}
// function 152823
Value w17873(const Call& c) { Globals& G = *now_; (void)c;   const Value i_99463 = c.fn->held_()[0];  Value f3_99464 = c[0]; 
return Value((((!equal(f3_99464, TX(3218)) && !truthy(({ const Value t249661 = ({ const Value t249660 = get(element(G.FAULTS_4637, f3_99464), NM(950), SITE(162845)); truthy(t249660) ? t249660 : Value(array()); }); ({ const Value t249662[] = {({ const Value t249663[] = {i_99463, f3_99464}; call(G.whose_4638, undefined, t249663, uint32_t(2)); })}; invoke(t249661, NM(277), SITE(162846), t249662, uint32_t(1)); }); }))) && !truthy(({ const Value t249667 = get(element(G.FAULTS_4637, f3_99464), NM(295), SITE(162847)); !truthy(t249667) ? t249667 : Value(!truthy(({ const Value t249664 = get(element(G.FAULTS_4637, f3_99464), NM(295), SITE(162848)); ({ const Value t249665[] = {({ const Value t249666[] = {i_99463, f3_99464}; call(G.whose_4638, undefined, t249666, uint32_t(2)); })}; invoke(t249664, NM(277), SITE(162849), t249665, uint32_t(1)); }); }))); }))) && !(equal(get(element(G.FAULTS_4637, f3_99464), NM(1786), SITE(162850)), TX(2752)) && !truthy(get(element(G.CARS4_4615, i_99463), NM(1918), SITE(162851))))));
}
// function 153102
Value w17939(const Call& c) { (void)c;   const Value id_99595 = c.fn->held_()[0];  Value l_99596 = c[0]; 
return Value(equal(get(l_99596, NM(115), SITE(163020)), id_99595));
}
// wayOf 153215
Value w17975(const Call& c) { Globals& G = *now_; (void)c;     Value km_99658 = c[0]; 
return Value(Jmax(num(km_99658), ({ double t250042 = G.EVENINGKM_4754; Jmin(t250042, (num(km_99658) * G.STAND3_4755)); })));
}
// show 153531
Value w18007(const Call& c) { (void)c;     Value s2_99705 = c[0]; Value t250112 = c[1]; if (t250112.undef()) t250112 = Value(4.0); Value n3_99706 = t250112; 
return made(SHAPE(2469), {TX(3172), n3_99706, glue({TX(15375), n3_99706, TX(15376)}), Value(true)});
}
// function 153534
Value w18010(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_99708 = c.fn->held_()[0];  Value id2_99711 = c[0]; 
return ({ const Value t250119 = get(element(G.RIVALS_4668, id2_99711), NM(2058), SITE(163177)); ({ const Value t250120[] = {cls_99708}; invoke(t250119, NM(277), SITE(163178), t250120, uint32_t(1)); }); });
}
// title 153599
Value w18027(const Call& c) { (void)c;      
return TX(15387);
}
// function 153787
Value w18116(const Call& c) { (void)c;   const Value id_99813 = c.fn->held_()[0];  Value x_99821 = c[0]; 
return Value(({ Value t250368 = get(x_99821, NM(49), SITE(163380)); equal(t250368, Value(num(id_99813))); }));
}
// mixture 154078
Value w18149(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99936 = c[0]; Value id_99937 = c[1]; Value k_99938 = c[2]; Value who4_99939 = c[3]; 
(void)({ const Value t250824[] = {s2_99936}; call(G.free2_4792, undefined, t250824, uint32_t(1)); });
Value c2_99940 = ({ const Value t250825[] = {s2_99936, id_99937}; call(G.own7_4719, undefined, t250825, uint32_t(2)); }); Value q2_99941 = ({ const Value t250826[] = {s2_99936, c2_99940, who4_99939}; call(G.mixJob_4799, undefined, t250826, uint32_t(3)); });
(void)({ const Value t250827[] = {Value(!truthy(({ Value t250829; t250829 = ({ const Value t250830 = c2_99940; if (t250830.none()) goto L250828; get(t250830, NM(1929), SITE(163696)); }); L250828: t250829; }))), TX(15513)}; call(G.need2_4791, undefined, t250827, uint32_t(2)); });
(void)({ const Value t250831[] = {({ const Value t250842 = ({ const Value t250836 = ({ const Value t250833 = c2_99940; !truthy(t250833) ? t250833 : ({ const Value t250832[] = {s2_99936, c2_99940}; call(G.ready6_4716, undefined, t250832, uint32_t(2)); }); }); !truthy(t250836) ? t250836 : ({ const Value t250834 = listed({TX(14575), TX(13989)}); ({ const Value t250835[] = {k_99938}; invoke(t250834, NM(277), SITE(163697), t250835, uint32_t(1)); }); }); }); !truthy(t250842) ? t250842 : Value(!truthy(({ const Value t250841 = ({ const bool t250840 = equal(({ Value t250838; t250838 = ({ const Value t250839 = get(c2_99940, NM(588), SITE(163698)); if (t250839.none()) goto L250837; get(t250839, NM(135), SITE(163699)); }); L250837: t250838; }), k_99938); !t250840 ? Value(t250840) : get(get(c2_99940, NM(588), SITE(163700)), NM(1215), SITE(163701)); }); !truthy(t250841) ? t250841 : get(get(c2_99940, NM(588), SITE(163702)), NM(2340), SITE(163703)); }))); }), TX(15514)}; call(G.need2_4791, undefined, t250831, uint32_t(2)); });
(void)({ const Value t250843[] = {s2_99936, get(q2_99941, NM(525), SITE(163704))}; call(G.cash_4794, undefined, t250843, uint32_t(2)); });
if (equal(who4_99939, TX(2880))) {
{
(void)({ const Value t250844[] = {s2_99936}; call(G.evening_4793, undefined, t250844, uint32_t(1)); });
(void)({ const Value t250847 = ({ const Value t250845[] = {({ Value t250846 = get(s2_99936, NM(1972), SITE(163705)); add(t250846, Value(((100.0 - num(get(s2_99936, NM(1972), SITE(163706)))) * 0.02))); }), Value(0.0), Value(95.0)}; call(G.clamp29_4600, undefined, t250845, uint32_t(3)); }); set(s2_99936, NM(1972), t250847, SITE(163707)); t250847; });
}
}
if (truthy(get(q2_99941, NM(525), SITE(163708)))) {
(void)f4981(s2_99936, Value((-num(get(q2_99941, NM(525), SITE(163709))))), TX(2931));
}
(void)({ const Value t250849 = made(SHAPE(2477), {k_99938, Value(!truthy(({ const Value t250848[] = {s2_99936, get(q2_99941, NM(916), SITE(163710))}; call(G.hit_4611, undefined, t250848, uint32_t(2)); }))), Value((equal(who4_99939, TX(2886)) || !!truthy(get(c2_99940, NM(1923), SITE(163711)))))}); set(c2_99940, NM(588), t250849, SITE(163712)); t250849; });
return undefined;
}
// level 154526
Value w18194(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100061 = c[0]; Value v_100062 = c[1]; 
(void)({ const Value t251428[] = {s2_100061}; call(G.free2_4792, undefined, t251428, uint32_t(1)); });
(void)({ const Value t251430 = ({ const Value t251429[] = {Value(num(v_100062)), Value(0.0), Value(4.0)}; call(G.clamp29_4600, undefined, t251429, uint32_t(3)); }); set(s2_100061, NM(422), t251430, SITE(164180)); t251430; });
return undefined;
}
// roundPay 155217
Value w18245(const Call& c) { (void)c;     Value s2_100161 = c[0]; Value e_100162 = c[1]; 
double k_100163 = ({ Value t251610 = get(e_100162, NM(962), SITE(164333)); (num(t251610) - num(get(e_100162, NM(15), SITE(164334)))); });
return (truthy(({ const Value t251614 = ({ Value t251612; t251612 = ({ const Value t251613 = get(e_100162, NM(2019), SITE(164338)); if (t251613.none()) goto L251611; lengthOf(t251613, SITE(164339)); }); L251611: t251612; }); !truthy(t251614) ? t251614 : Value((k_100163 > 0.0)); })) ? glue({TX(15676), f18246(element(get(e_100162, NM(2019), SITE(164335)), (k_100163 - 1.0)), s2_100161, e_100162), TX(15677), f18246(element(get(e_100162, NM(2019), SITE(164336)), k_100163), s2_100161, e_100162), TX(2801), (truthy(get(e_100162, NM(1919), SITE(164337))) ? TX(15678) : TX(2))}) : TX(2));
}
// function 155720
Value w18302(const Call& c) { (void)c;     Value x_100283 = c[0]; Value y_100284 = c[1]; 
return Value(({ Value t252030 = ({ const Value t252028 = get(y_100284, NM(3898), SITE(164840)); !t252028.none() ? t252028 : Value(1000000000.0); }); (num(t252030) - num(({ const Value t252029 = get(x_100283, NM(3898), SITE(164841)); !t252029.none() ? t252029 : Value(1000000000.0); }))); }));
}
// function 155860
Value w18401(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100469 = c.fn->held_()[0];  const Value t252997 = listOf(c[0]); Value id_100470 = element(t252997, 0.0); Value r_100471 = element(t252997, 1.0); 
Value m3_100472 = element(get(s2_100469, NM(1951), SITE(165781)), id_100470);
return made(SHAPE(2547), {TX(4627), get(r_100471, NM(115), SITE(165782)), get(r_100471, NM(115), SITE(165783)), ({ const Value t252998[] = {get(r_100471, NM(110), SITE(165784))}; call(G.carName_4621, undefined, t252998, uint32_t(1)); }), glue({get(r_100471, NM(48), SITE(165785)), TX(197), (truthy(({ Value t252999 = get(m3_100472, NM(4), SITE(165789)); add(t252999, get(m3_100472, NM(183), SITE(165790))); })) ? glue({TX(15754), get(m3_100472, NM(183), SITE(165786)), TX(2680), (equal(get(r_100471, NM(3875), SITE(165787)), TX(1346)) ? TX(15344) : TX(15345)), TX(197), get(m3_100472, NM(4), SITE(165788)), TX(2801)}) : TX(16106)), (({ Value t253001 = get(m3_100472, NM(924), SITE(165791)); less(t253001, ({ const Value t253000[] = {s2_100469}; call(G.stamp2_4718, undefined, t253000, uint32_t(1)); }), 1); }) ? TX(16107) : TX(2)), (less(get(m3_100472, NM(2042), SITE(165792)), Value(3.0), 3) ? glue({TX(197), ({ const Value t253002[] = {({ const Value t253003[] = {r_100471}; call(G.he_4676, undefined, t253003, uint32_t(1)); })}; call(G.cap3_4678, undefined, t253002, uint32_t(1)); }), TX(3083), ({ const Value t253004[] = {r_100471}; call(G.his_4677, undefined, t253004, uint32_t(1)); }), TX(16108)}) : TX(2)), (truthy(get(m3_100472, NM(2045), SITE(165793))) ? glue({TX(197), ({ const Value t253005[] = {({ const Value t253006[] = {r_100471}; call(G.he_4676, undefined, t253006, uint32_t(1)); })}; call(G.cap3_4678, undefined, t253005, uint32_t(1)); }), TX(3115)}) : TX(2))}), get(r_100471, NM(110), SITE(165794)), Value(array())});
}
// function 155877
Value w18416(const Call& c) { (void)c;     Value x_100496 = c[0]; 
return glue({get(x_100496, NM(115), SITE(165872)), TX(2762), get(x_100496, NM(122), SITE(165873))});
}
// function 156837
Value w18518(const Call& c) { (void)c;     Value c2_100734 = c[0]; 
return ({ const Value t253764 = c2_100734; ({ const Value t253765[] = {TX(3791), Value(function(w18519, "", 1, {c2_100734}, 2))}; invoke(t253764, NM(2212), SITE(166713), t253765, uint32_t(2)); }); });
}
// ALWAYS 157493
Value w18623(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS_5011;
}
// covered 157814
Value w18683(const Call& c) { Globals& G = *now_; (void)c;     Value p_101099 = c[0]; Value t254672 = c[1]; if (t254672.undef()) t254672 = Value(object()); Value s2_101100 = t254672; 
(void)({ const Value t254673 = p_101099; ({ const Value t254674[] = {Value(0.58), Value(0.66), Value(0.55)}; invoke(t254673, NM(315), SITE(167522), t254674, uint32_t(3)); }); });
for (Walk t254675(listed({Value(0.24), Value(0.92)})); t254675.next();) { Value a2_101101 = t254675.now();
{
(void)({ const Value t254676 = p_101099; ({ const Value t254677[] = {listed({listed({a2_101101, Value(0.02)}), listed({Value(0.58), Value(0.5)})}), TX(4068), Value(0.05)}; invoke(t254676, NM(255), SITE(167523), t254677, uint32_t(3)); }); });
(void)({ const Value t254678 = p_101099; ({ const Value t254679[] = {a2_101101, Value(0.04), Value(0.04), G.IRON_4965}; invoke(t254678, NM(112), SITE(167524), t254679, uint32_t(4)); }); });
}
}
if (truthy(get(s2_101100, NM(276), SITE(167525)))) {
{
(void)({ const Value t254680 = p_101099; ({ const Value t254681[] = {listed({listed({Value(0.58), Value(0.3)}), listed({Value(0.58), Value(0.7)})}), TX(4068), Value(0.07)}; invoke(t254680, NM(255), SITE(167526), t254681, uint32_t(3)); }); });
(void)({ const Value t254682 = p_101099; ({ const Value t254683[] = {Value(0.58), Value(0.92), Value(function(w18684, "", 1, {}, 2))}; invoke(t254682, NM(431), SITE(167527), t254683, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t254684 = p_101099; ({ const Value t254685[] = {TX(16281), ({ const Value t254686 = p_101099; ({ const Value t254687[] = {Value(0.0), Value(0.1), Value(1.1), Value(1.5), listed({Value(0.0), TX(16282)}), listed({Value(0.5), G.SHEET2_4964}), listed({Value(1.0), TX(6120)})}; invoke(t254686, NM(236), SITE(167528), t254687, uint32_t(7)); }); })}; invoke(t254684, NM(217), SITE(167529), t254685, uint32_t(2)); }); });
(void)({ const Value t254688[] = {p_101099, listed({TX(16283), TX(16284), TX(16285), TX(16286), TX(16287)})}; call(G.folds_4974, undefined, t254688, uint32_t(2)); });
(void)({ const Value t254689 = p_101099; ({ const Value t254690[] = {Value(0.58), Value(0.9), Value(function(w18685, "", 1, {}, 2)), Value(0.03)}; invoke(t254689, NM(431), SITE(167530), t254690, uint32_t(4)); }); });
return undefined;
}
// function 158365
Value w18746(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_101271 = c.fn->held_()[0]; const Value a2_101272 = c.fn->held_()[1]; const Value t_101273 = c.fn->held_()[2]; const Value pull2_101274 = c.fn->held_()[3]; const Value side7_101275 = c.fn->held_()[4];  Value p2_101276 = c[0]; 
return ({ const Value t255133[] = {p2_101276, hook_101271, a2_101272, t_101273, pull2_101274, side7_101275}; call(G.blockAt_4993, undefined, t255133, uint32_t(6)); });
}
// lidAt 158380
Value w18749(const Call& c) { (void)c;     Value shop2_101290 = c[0]; Value x_101291 = c[1]; 
Value L3_101292 = get(get(get(shop2_101290, NM(930), SITE(167869)), NM(1146), SITE(167870)), NM(851), SITE(167871)); Value q2_101293 = ({ const Value t255159 = L3_101292; !truthy(t255159) ? t255159 : (truthy(get(get(shop2_101290, NM(425), SITE(167874)), NM(555), SITE(167875))) ? get(L3_101292, NM(776), SITE(167872)) : get(L3_101292, NM(1279), SITE(167873))); });
Value y_101294 = Value(0.0); double r_101295 = 0.0;
if (truthy(q2_101293)) {
{ double n3_101296 = 1.0;
for (; ({ double t255161 = n3_101296; less(Value(t255161), lengthOf(q2_101293, SITE(167876)), 0); }); (n3_101296 = (n3_101296 + 1.0))) {
{
const Value t255162 = listOf(element(q2_101293, (n3_101296 - 1.0))); Value a2_101297 = element(t255162, 0.0); Value b_101298 = element(t255162, 1.0); const Value t255163 = listOf(element(q2_101293, n3_101296)); Value c2_101299 = element(t255163, 0.0); Value d_101300 = element(t255163, 1.0);
if ((((std::fabs((num(c2_101299) - num(a2_101297))) > 0.01) && less(x_101291, Value(Jmin(num(a2_101297), num(c2_101299))), 3)) && less(x_101291, Value(Jmax(num(a2_101297), num(c2_101299))), 2))) {
{
Value v_101301 = add(b_101298, Value(({ double t255165 = ({ double t255164 = (num(d_101300) - num(b_101298)); (t255164 * (num(x_101291) - num(a2_101297))); }); (t255165 / (num(c2_101299) - num(a2_101297))); })));
if (less(v_101301, y_101294, 1)) {
{
(void)(y_101294 = v_101301);
(void)(r_101295 = std::atan(({ double t255166 = (num(d_101300) - num(b_101298)); (t255166 / (num(c2_101299) - num(a2_101297))); })));
}
}
}
}
}
} }
}
return (less(y_101294, Value(0.3), 1) ? listed({y_101294, Value(r_101295)}) : null);
}
// function 159293
Value w18914(const Call& c) { (void)c;   const Value k_101593 = c.fn->held_()[0];  Value q2_101594 = c[0]; 
return Value(equal(element(q2_101594, 1.0), k_101593));
}
// function 159855
Value w18947(const Call& c) { (void)c;   const Value d_101674 = c.fn->held_()[0];  Value p3_101693 = c[0]; 
(void)({ const Value t256315 = p3_101693; ({ const Value t256316[] = {TX(16505), f18942(listed({Value(110.0), Value(100.0), Value(54.0)}), d_101674)}; invoke(t256315, NM(217), SITE(168707), t256316, uint32_t(2)); }); });
(void)({ const Value t256317 = p3_101693; ({ const Value t256318[] = {Value(0.064), Value(0.015), Value(0.014), f18942(listed({Value(140.0), Value(140.0), Value(90.0)}), d_101674), Value(0.0)}; invoke(t256317, NM(112), SITE(168708), t256318, uint32_t(5)); }); });
(void)({ const Value t256319 = p3_101693; ({ const Value t256320[] = {TX(1739), Value(0.0), Value(0.008), Value(0.035), TX(4177)}; invoke(t256319, NM(122), SITE(168709), t256320, uint32_t(5)); }); });
return undefined;
}
// function 159955
Value w18979(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101756 = c[0]; 
Value d_101757 = ({ const Value t256455[] = {({ const Value t256456 = get(get(c2_101756, NM(77), SITE(168848)), NM(102), SITE(168849)); !t256456.none() ? t256456 : Value(14.0); })}; call(G.dayOf4_4888, undefined, t256455, uint32_t(1)); }); Value x_101758 = get(c2_101756, NM(7), SITE(168850)); Value a2_101759 = ({ const Value t256457 = c2_101756; ({ const Value t256458[] = {get(get(c2_101756, NM(633), SITE(168851)), NM(12), SITE(168852))}; invoke(t256457, NM(83), SITE(168853), t256458, uint32_t(1)); }); }); Value k_101760 = get(get(c2_101756, NM(2206), SITE(168854)), NM(135), SITE(168855));
(void)({ const Value t256459 = glue({TX(16523), Value((0.16 * num(d_101757))), TX(21)}); set(x_101758, NM(25), t256459, SITE(168856)); t256459; });
(void)({ const Value t256460 = x_101758; invoke(t256460, NM(159), SITE(168857), nullptr, uint32_t(0)); });
(void)({ const Value t256461 = x_101758; ({ const Value t256462[] = {Value((num(a2_101759) - 2.0)), Value(({ Value t256463 = get(get(c2_101756, NM(2206), SITE(168858)), NM(8), SITE(168859)); (num(t256463) - (1.9 * num(k_101760))); }))}; invoke(t256461, NM(166), SITE(168860), t256462, uint32_t(2)); }); });
(void)({ const Value t256464 = x_101758; ({ const Value t256465[] = {add(a2_101759, Value((0.7 * num(k_101760)))), get(get(c2_101756, NM(2206), SITE(168861)), NM(8), SITE(168862))}; invoke(t256464, NM(165), SITE(168863), t256465, uint32_t(2)); }); });
(void)({ const Value t256466 = x_101758; ({ const Value t256467[] = {Value((num(a2_101759) - 2.0)), get(get(c2_101756, NM(2206), SITE(168864)), NM(8), SITE(168865))}; invoke(t256466, NM(165), SITE(168866), t256467, uint32_t(2)); }); });
(void)({ const Value t256468 = x_101758; invoke(t256468, NM(164), SITE(168867), nullptr, uint32_t(0)); });
(void)({ const Value t256469 = x_101758; invoke(t256469, NM(161), SITE(168868), nullptr, uint32_t(0)); });
return undefined;
}
// door3 160102
Value w18993(const Call& c) { (void)c;     Value P14_101796 = c[0]; 
return Value((num(get(P14_101796, NM(12), SITE(168943))) - 0.5));
}
// wrecked 161153
Value w19168(const Call& c) { Globals& G = *now_; (void)c;     Value d_102260 = c[0]; Value G16_102261 = c[1]; 
return (equal(get(d_102260, NM(135), SITE(169688)), TX(4380)) ? made(SHAPE(970), {Value(1.0)}) : ({ const Value t257821[] = {d_102260}; call(G.lying4_5111, undefined, t257821, uint32_t(1)); }));
}
// nutAt 161571
Value w19183(const Call& c) { Globals& G = *now_; (void)c;     Value n3_102310 = c[0]; Value t257891 = c[1]; if (t257891.undef()) t257891 = Value(0.054); Value r_102311 = t257891; 
return listed({Value((std::cos((((num(n3_102310) * num(G.TAU76_5145)) / 5.0) + 0.3)) * num(r_102311))), Value((std::sin((((num(n3_102310) * num(G.TAU76_5145)) / 5.0) + 0.3)) * num(r_102311)))});
}
// at 161947
Value w19200(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_102349 = c.fn->held_()[0];  Value t_102363 = c[0]; 
return ({ const Value t257950 = a2_102349; ({ const Value t257951[] = {Value(({ double t257952 = G.HALF8_5161; Jmax(t257952, num(add(t_102363, Value(G.HALF8_5161)))); }))}; invoke(t257950, NM(53), SITE(169789), t257951, uint32_t(1)); }); });
}
// clutch 161948
Value w19202(const Call& c) { (void)c;     Value c2_102365 = c[0]; 
return f5804(c2_102365, TX(2728));
}
// function 162339
Value w19227(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102415 = c[0]; 
const Value t258058 = c2_102415; needObject(t258058); Value P14_102416 = get(t258058, NM(633), SITE(169866)); Value G16_102417 = get(t258058, NM(425), SITE(169867)); double a2_102418 = (({ Value t258059 = get(P14_102416, NM(128), SITE(169868)); (num(t258059) - (num(get(G16_102417, NM(58), SITE(169869))) / 2.0)); }) - 0.15); Value b_102419 = add(({ Value t258060 = get(P14_102416, NM(128), SITE(169870)); add(t258060, Value((num(get(G16_102417, NM(58), SITE(169871))) / 2.0))); }), Value(0.55)); Value w_102420 = ({ const Value t258061[] = {TX(2884), get(P14_102416, NM(447), SITE(169872))}; construct(G.Way2_4929, t258061, uint32_t(2)); });
(void)({ const Value t258066 = ({ const Value t258064 = ({ const Value t258062 = w_102420; ({ const Value t258063[] = {Value((a2_102418 - 0.3))}; invoke(t258062, NM(918), SITE(169873), t258063, uint32_t(1)); }); }); ({ const Value t258065[] = {Value(1.0)}; invoke(t258064, NM(644), SITE(169874), t258065, uint32_t(1)); }); }); ({ const Value t258067[] = {TX(789), Value(1.0)}; invoke(t258066, NM(922), SITE(169875), t258067, uint32_t(2)); }); });
Value t0_102421 = get(w_102420, NM(122), SITE(169876)); double slide4_102422 = Jmax(2.6, ((num(b_102419) - a2_102418) / 1.45)); Value t1_102423 = add(t0_102421, Value(slide4_102422)); Value t2_102424 = add(t1_102423, Value(2.6)); Value t3_102425 = add(t2_102424, Value(slide4_102422));
return made(SHAPE(2624), {({ Value t258068 = add(t3_102425, Value(2.0)); add(t258068, Value((std::fabs(((a2_102418 - 0.3) - num(get(P14_102416, NM(447), SITE(169877))))) / 1.15))); }), Value(0.34), listed({listed({add(t1_102423, Value(0.4)), TX(2884), TX(16681)})}), listed({listed({add(t0_102421, Value(0.1)), TX(3939), Value(0.0), Value(0.35), Value((num(t1_102423) - 0.1))}), listed({add(t2_102424, Value(0.1)), TX(3939), Value(0.0), Value(0.6), Value((num(t3_102425) - 0.1))})}), Value(function(w19228, "at", 1, {t0_102421, w_102420, Value(a2_102418), t2_102424, t1_102423, t3_102425, b_102419, P14_102416}, 0))});
}
// function 162440
Value w19266(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102518 = c[0]; 
const Value t258278 = c2_102518; needObject(t258278); Value P14_102519 = get(t258278, NM(633), SITE(170055)); Value G16_102520 = get(t258278, NM(425), SITE(170056)); Value x_102521 = add(get(P14_102519, NM(128), SITE(170057)), Value(0.7)); Value w_102522 = ({ const Value t258279[] = {TX(2886), get(P14_102519, NM(447), SITE(170058))}; construct(G.Way2_4929, t258279, uint32_t(2)); });
(void)({ const Value t258282 = ({ const Value t258280 = w_102522; ({ const Value t258281[] = {x_102521}; invoke(t258280, NM(918), SITE(170059), t258281, uint32_t(1)); }); }); ({ const Value t258283[] = {Value((-1.0))}; invoke(t258282, NM(644), SITE(170060), t258283, uint32_t(1)); }); });
Value t0_102523 = get(w_102522, NM(122), SITE(170061));
(void)({ const Value t258290 = ({ const Value t258288 = ({ const Value t258286 = ({ const Value t258284 = w_102522; ({ const Value t258285[] = {TX(692), Value(3.4), made(SHAPE(107), {TX(781), TX(335)})}; invoke(t258284, NM(922), SITE(170062), t258285, uint32_t(3)); }); }); ({ const Value t258287[] = {TX(762), Value(1.8)}; invoke(t258286, NM(922), SITE(170063), t258287, uint32_t(2)); }); }); ({ const Value t258289[] = {get(P14_102519, NM(447), SITE(170064))}; invoke(t258288, NM(918), SITE(170065), t258289, uint32_t(1)); }); }); invoke(t258290, NM(75), SITE(170066), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102522, NM(122), SITE(170067)), listed({listed({add(t0_102523, Value(3.5)), TX(2886), TX(16691)})}), Value(array()), Value(function(w19267, "at", 1, {w_102522, x_102521, G16_102520, t0_102523}, 2))});
}
// at 162511
Value w19284(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_102580 = c.fn->held_()[0]; const Value h4_102578 = c.fn->held_()[1]; const Value k_102577 = c.fn->held_()[2]; const double a2_102576 = num(c.fn->held_()[3]);  Value t_102581 = c[0]; 
Value f3_102582 = ({ const Value t258454[] = {Value(((num(t_102581) - num(t0_102580)) / 0.34))}; call(G.clamp41_5169, undefined, t258454, uint32_t(1)); }); double b_102583 = (less(t_102581, add(t0_102580, Value(0.34)), 1) ? ({ double t258455 = (std::fabs(std::sin((((num(t_102581) - num(t0_102580)) - 0.34) * 11.0))) * 0.16); (t258455 * std::exp(((-((num(t_102581) - num(t0_102580)) - 0.34)) * 5.0))); }) : 0.0);
return made(SHAPE(2599), {({ const Value t258456 = h4_102578; ({ const Value t258457[] = {t_102581}; invoke(t258456, NM(53), SITE(170194), t258457, uint32_t(1)); }); }), listed({({ const Value t258458 = k_102577; ({ const Value t258459[] = {t_102581}; invoke(t258458, NM(53), SITE(170195), t258459, uint32_t(1)); }); })}), (truthy(({ const Value t258460[] = {t_102581, t0_102580, add(t0_102580, Value(2.0))}; call(G.on9_5174, undefined, t258460, uint32_t(3)); })) ? listed({Value(function(w19285, "", 1, {Value(a2_102576), f3_102582, Value(b_102583)}, 2))}) : Value(array()))});
}
// load 164039
Value w19527(const Call& c) { (void)c;   const Value app_103266 = c.fn->held_()[0];   
return ({ const Value t260786 = get(app_103266, NM(1519), SITE(172422)); ({ const Value t260787[] = {TX(1136), Value(object())}; invoke(t260786, NM(176), SITE(172423), t260787, uint32_t(2)); }); });
}
// function 164120
Value w19557(const Call& c) { (void)c;   const Value id_103316 = c.fn->held_()[0];  Value q2_103322 = c[0]; 
return Value(({ Value t260975 = get(q2_103322, NM(49), SITE(172615)); equal(t260975, Value(num(id_103316))); }));
}
// function 164219
Value w19572(const Call& c) { (void)c;   const Value f3_103363 = c.fn->held_()[0];  Value x_103364 = c[0]; 
return Value(equal(get(x_103364, NM(181), SITE(172743)), f3_103363));
}
// trophy 164532
Value w19628(const Call& c) { Globals& G = *now_; (void)c;     Value p_103505 = c[0]; Value h4_103506 = c[1]; Value t261316 = c[2]; if (t261316.undef()) t261316 = Value(object()); Value o_103507 = t261316; 
(void)({ const Value t261317 = p_103505; ({ const Value t261318[] = {Value(((-0.2) * num(h4_103506))), Value(0.0), Value((0.4 * num(h4_103506))), Value((0.16 * num(h4_103506))), TX(4262), G.INK15_5257, Value(0.006)}; invoke(t261317, NM(126), SITE(172915), t261318, uint32_t(7)); }); });
(void)({ const Value t261319 = p_103505; ({ const Value t261320[] = {Value(((-0.13) * num(h4_103506))), Value((0.05 * num(h4_103506))), Value((0.26 * num(h4_103506))), Value((0.07 * num(h4_103506))), TX(3852), Value(0.0)}; invoke(t261319, NM(126), SITE(172916), t261320, uint32_t(6)); }); });
(void)({ const Value t261321 = p_103505; ({ const Value t261322[] = {Value(((-0.045) * num(h4_103506))), Value((0.16 * num(h4_103506))), Value((0.09 * num(h4_103506))), Value((0.16 * num(h4_103506))), TX(16469), G.INK15_5257, Value(0.005)}; invoke(t261321, NM(126), SITE(172917), t261322, uint32_t(7)); }); });
for (Walk t261323(listed({Value((-1.0)), Value(1.0)})); t261323.next();) { Value d_103508 = t261323.now();
(void)({ const Value t261324 = p_103505; ({ const Value t261325[] = {Value(((num(d_103508) * 0.25) * num(h4_103506))), Value((0.62 * num(h4_103506))), Value((0.11 * num(h4_103506))), Value(0.0), G.TAU80_5253, TX(3852), Value((0.035 * num(h4_103506)))}; invoke(t261324, NM(175), SITE(172918), t261325, uint32_t(7)); }); });
}
(void)({ const Value t261326 = p_103505; ({ const Value t261327[] = {glue({TX(1643), Value(((-0.27) * num(h4_103506))), TX(197), Value((0.86 * num(h4_103506))), TX(1525), Value(((-0.26) * num(h4_103506))), TX(197), Value((0.34 * num(h4_103506))), TX(16548), Value((0.31 * num(h4_103506))), TX(1525), Value((0.26 * num(h4_103506))), TX(197), Value((0.34 * num(h4_103506))), TX(197), Value((0.27 * num(h4_103506))), TX(197), Value((0.86 * num(h4_103506))), TX(3696)}), ({ const Value t261328 = p_103505; ({ const Value t261329[] = {Value(((-0.27) * num(h4_103506))), Value(0.0), Value((0.27 * num(h4_103506))), Value(0.0), listed({Value(0.0), TX(16467)}), listed({Value(0.35), TX(16818)}), listed({Value(0.6), TX(16817)}), listed({Value(1.0), TX(16467)})}; invoke(t261328, NM(236), SITE(172919), t261329, uint32_t(8)); }); })}; invoke(t261326, NM(217), SITE(172920), t261327, uint32_t(2)); }); });
(void)({ const Value t261330 = p_103505; ({ const Value t261331[] = {({ const Value t261332 = get(o_103507, NM(37), SITE(172921)); truthy(t261332) ? t261332 : TX(4600); }), Value(0.0), Value((0.52 * num(h4_103506))), Value((0.17 * num(h4_103506))), TX(16470), TX(11), Value(600.0)}; invoke(t261330, NM(122), SITE(172922), t261331, uint32_t(7)); }); });
if (!truthy(get(o_103507, NM(371), SITE(172923)))) {
(void)({ const Value t261333 = p_103505; ({ const Value t261334[] = {Value(0.0), Value((0.86 * num(h4_103506))), Value(function(w19629, "", 1, {h4_103506}, 2))}; invoke(t261333, NM(431), SITE(172924), t261334, uint32_t(3)); }); });
}
return undefined;
}
// show 164761
Value w19655(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103576 = c[0]; Value t261458 = c[1]; if (t261458.undef()) t261458 = Value(object()); Value o_103577 = t261458; 
(void)({ const Value t261459 = global(NM(50), SITE(173006)); ({ const Value t261460[] = {self, made(SHAPE(2693), {q2_103576, get(q2_103576, NM(419), SITE(173007)), q2_103576, Value(0.0), Value(object()), null, null, Value(object()), null, null, null, Value(array()), null, Value(2.0), Value(0.0), Value(1.0)})}; invoke(t261459, NM(427), SITE(173008), t261460, uint32_t(2)); }); });
(void)({ const Value t261461 = get(self, NM(930), SITE(173009)); ({ const Value t261462[] = {get(q2_103576, NM(110), SITE(173010)), ({ const Value t261463 = get(q2_103576, NM(1021), SITE(173011)); truthy(t261463) ? t261463 : Value(0.0); }), get(q2_103576, NM(3420), SITE(173012))}; invoke(t261461, NM(179), SITE(173013), t261462, uint32_t(3)); }); });
(void)({ Value t261465 = get(self, NM(1584), SITE(173014)); ({ const Value t261464 = ({ 0.0; undefined; }); set(t261465, NM(110), t261464, SITE(173015)); t261464; }); });
(void)({ const Value t261466 = get(get(self, NM(930), SITE(173016)), NM(236), SITE(173017)); set(self, NM(425), t261466, SITE(173018)); t261466; });
(void)({ const double t261467 = 1.0; set(get(self, NM(1343), SITE(173019)), NM(108), Value(t261467), SITE(173020)); t261467; });
Value s2_103578 = ({ const Value t261469 = ({ const Value t261468 = get(q2_103576, NM(1342), SITE(173021)); truthy(t261468) ? t261468 : get(q2_103576, NM(1901), SITE(173022)); }); truthy(t261469) ? t261469 : Value(1.0); }); Value set7_103579 = ({ Value t261470 = G.SETS4_5128; element(t261470, get(q2_103576, NM(419), SITE(173023))); });
(void)({ const Value t261471 = (truthy(set7_103579) ? Value(object()) : f5865(get(q2_103576, NM(419), SITE(173024)), q2_103576)); set(self, NM(1064), t261471, SITE(173025)); t261471; });
(void)({ const Value t261473 = made(SHAPE(2694), {s2_103578, Value(array()), ({ Value t261472 = listed({TX(3315), TX(4429), TX(4424)}); element(t261472, Jmod(num(s2_103578), 3.0)); })}); set(self, NM(167), t261473, SITE(173026)); t261473; });
const Value t261474 = listOf(listed({get(self, NM(4), SITE(173027)), get(self, NM(182), SITE(173028))})); Value w_103580 = element(t261474, 0.0); Value h4_103581 = element(t261474, 1.0);
if (truthy(w_103580)) {
(void)({ const Value t261475 = self; ({ const Value t261476[] = {w_103580, h4_103581}; invoke(t261475, NM(3848), SITE(173029), t261476, uint32_t(2)); }); });
}
(void)({ const Value t261477 = o_103577; set(self, NM(3622), t261477, SITE(173030)); t261477; });
return self;
}
// step 164806
Value w19660(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value dt_103590 = c[0]; 
if (!truthy(({ const Value t261524 = self; invoke(t261524, NM(1188), SITE(173075), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value r_103591 = get(self, NM(336), SITE(173076)); Value a2_103592 = get(r_103591, NM(853), SITE(173077));
(void)({ const Value t261525[] = {dt_103590}; call(superGet(HOMECLASS, NM(397), false, self), self, t261525, uint32_t(1)); });
if (truthy(({ const Value t261528 = ({ const Value t261526 = get(r_103591, NM(944), SITE(173078)); !truthy(t261526) ? t261526 : Value(less(a2_103592, get(r_103591, NM(944), SITE(173079)), 0)); }); !truthy(t261528) ? t261528 : Value(({ Value t261527 = get(r_103591, NM(853), SITE(173080)); less(t261527, get(r_103591, NM(944), SITE(173081)), 3); })); }))) {
(void)({ Value t261530; t261530 = ({ const Value t261531 = get(self, NM(3622), SITE(173082)); const Value t261532 = get(t261531, NM(1840), SITE(173083)); if (t261532.none()) goto L261529; ({ const Value t261533[] = {Value(false)}; call(t261532, t261531, t261533, uint32_t(1)); }); }); L261529: t261530; });
}
return undefined;
}
// function 164962
Value w19694(const Call& c) { (void)c;   const Value r_103655 = c.fn->held_()[0]; const Value col_103656 = c.fn->held_()[1]; const Value al_103657 = c.fn->held_()[2]; const Value n3_103658 = c.fn->held_()[3];  Value x_103659 = c[0]; Value k_103660 = c[1]; 
return f66(x_103659, Value(0.0), Value(0.0), (num(r_103655) * num(k_103660)), col_103656, al_103657, n3_103658);
}
// function 165461
Value w19763(const Call& c) { Globals& G = *now_; (void)c;   const double g_104006 = num(c.fn->held_()[0]); const Value q2_104003 = c.fn->held_()[1];  Value p2_104007 = c[0]; 
(void)({ const Value t262531 = p2_104007; ({ const Value t262532[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.3), Value(0.26)}), listed({Value((-0.3)), Value(0.26)})}), glue({TX(2404), Value(double(i32((236.0 * g_104006)) | i32(0.0))), TX(1), Value(double(i32((206.0 * g_104006)) | i32(0.0))), TX(1), Value(double(i32((96.0 * g_104006)) | i32(0.0))), TX(21)}), G.INK16_5284, Value(0.012)}; invoke(t262531, NM(221), SITE(173649), t262532, uint32_t(4)); }); });
(void)({ const Value t262533 = p2_104007; ({ const Value t262534[] = {get(q2_104003, NM(477), SITE(173650)), Value(0.0), Value(0.06), Value(0.2), glue({TX(2404), Value(double(i32((90.0 * g_104006)) | i32(0.0))), TX(1), Value(double(i32((26.0 * g_104006)) | i32(0.0))), TX(1), Value(double(i32((18.0 * g_104006)) | i32(0.0))), TX(21)})}; invoke(t262533, NM(122), SITE(173651), t262534, uint32_t(5)); }); });
return undefined;
}
// live 165607
Value w19773(const Call& c) { Globals& G = *now_; (void)c;     Value p_104060 = c[0]; Value c2_104061 = c[1]; 
if (({ Value t262756 = get(c2_104061, NM(122), SITE(173780)); less(t262756, Value(G.COME_5327), 2); })) {
return undefined;
}
Value w_104062 = ({ const Value t262757 = G.bank6_5334; ({ const Value t262758[] = {c2_104061}; invoke(t262757, NM(80), SITE(173781), t262758, uint32_t(1)); }); }); double at14_104063 = ({ Value t262759 = get(w_104062, NM(83), SITE(173782)); (num(t262759) - num(get(G.TRUCK2_5332, NM(999), SITE(173783)))); }); double a2_104064 = std::asin(num(({ const Value t262760[] = {Value(({ Value t262761 = get(w_104062, NM(635), SITE(173784)); (num(t262761) / num(get(w_104062, NM(1118), SITE(173785)))); }))}; call(G.clamp46_5285, undefined, t262760, uint32_t(1)); }))); double rear2_104065 = ({ double t262763 = ({ Value t262762 = (truthy(get(w_104062, NM(470), SITE(173788))) ? get(w_104062, NM(118), SITE(173786)) : get(w_104062, NM(83), SITE(173787))); (num(t262762) - num(get(G.TRUCK2_5332, NM(999), SITE(173789)))); }); (t262763 - (num(get(w_104062, NM(1118), SITE(173790))) * std::cos(a2_104064))); }); Value r_104066 = get(element(get(get(w_104062, NM(1385), SITE(173791)), NM(583), SITE(173792)), 0.0), NM(126), SITE(173793)); double y_104067 = (-0.42);
(void)({ const Value t262764 = p_104060; ({ const Value t262765[] = {Value(0.0), Value(y_104067), Value(function(w19774, "", 1, {w_104062, Value(rear2_104065), r_104066, Value(a2_104064), c2_104061}, 2))}; invoke(t262764, NM(431), SITE(173794), t262765, uint32_t(3)); }); });
return undefined;
}
// back 168586
Value w20193(const Call& c) { Globals& G = *now_; (void)c;     Value p_105617 = c[0]; Value w_105618 = c[1]; Value h4_105619 = c[2]; 
(void)({ const Value t266848[] = {p_105617, Value((-0.1)), add(w_105618, Value(0.2)), h4_105619, TX(17474)}; call(G.block6_5435, undefined, t266848, uint32_t(5)); });
(void)({ const Value t266849 = p_105617; ({ const Value t266850[] = {Value(1.45), Value(0.02), Value(1.9), Value(2.1), ({ const Value t266851 = p_105617; ({ const Value t266852[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.1), listed({Value(0.0), TX(17475)}), listed({Value(0.45), TX(17476)}), listed({Value(1.0), TX(1730)})}; invoke(t266851, NM(236), SITE(176442), t266852, uint32_t(7)); }); }), G.INK20_5413}; invoke(t266849, NM(126), SITE(176443), t266850, uint32_t(6)); }); });
(void)({ const Value t266853 = p_105617; ({ const Value t266854[] = {listed({listed({Value(1.45), Value(0.5)}), listed({Value(1.9), Value(0.82)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.75), Value(0.9)}), listed({Value(3.35), Value(0.5)}), listed({Value(3.35), Value(0.3)}), listed({Value(1.45), Value(0.3)})}), TX(17477), Value(0.0)}; invoke(t266853, NM(221), SITE(176444), t266854, uint32_t(3)); }); });
(void)({ const Value t266855 = p_105617; ({ const Value t266856[] = {Value(1.45), Value(0.02), Value(1.9), Value(0.32), TX(17478), Value(0.0)}; invoke(t266855, NM(126), SITE(176445), t266856, uint32_t(6)); }); });
(void)({ const Value t266857 = p_105617; ({ const Value t266858[] = {Value(1.36), Value(0.0), Value(0.1), Value(2.2), TX(4129)}; invoke(t266857, NM(126), SITE(176446), t266858, uint32_t(5)); }); });
(void)({ const Value t266859 = p_105617; ({ const Value t266860[] = {Value(3.35), Value(0.0), Value(0.1), Value(2.2), TX(4129)}; invoke(t266859, NM(126), SITE(176447), t266860, uint32_t(5)); }); });
(void)({ const Value t266861[] = {p_105617, Value(0.2), Value(1.16), Value(2.05), TX(4618), Value(0.23), Value(0.02)}; call(G.planks3_5444, undefined, t266861, uint32_t(7)); });
(void)({ const Value t266862 = p_105617; ({ const Value t266863[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(1.26), Value(1.9)})}), TX(17479), Value(0.1)}; invoke(t266862, NM(183), SITE(176448), t266863, uint32_t(3)); }); });
(void)({ const Value t266864[] = {p_105617, w_105618, TX(17416), Value(0.08)}; call(G.tarmac2_5434, undefined, t266864, uint32_t(4)); });
(void)({ const Value t266865 = p_105617; ({ const Value t266866[] = {Value(4.0), Value(1.08), Value(function(w20194, "", 1, {}, 2))}; invoke(t266865, NM(431), SITE(176449), t266866, uint32_t(3)); }); });
return undefined;
}
// function 168798
Value w20228(const Call& c) { (void)c;     const Value t267130 = listOf(c[0]); Value t_105702 = element(t267130, 0.0); Value n3_105703 = element(t267130, 1.0); Value v_105704 = element(t267130, 2.0); Value s2_105705 = element(t267130, 3.0); Value b_105706 = element(t267130, 4.0); Value till2_105707 = element(t267130, 5.0); 
return listed({t_105702, n3_105703, Value((num(v_105704) - 3.0)), s2_105705, b_105706, till2_105707});
}
// stars 169188
Value w20256(const Call& c) { Globals& G = *now_; (void)c;     Value p_105830 = c[0]; Value w_105831 = c[1]; Value h4_105832 = c[2]; Value y_105833 = c[3]; Value t267319 = c[4]; if (t267319.undef()) t267319 = Value(40.0); Value n3_105834 = t267319; 
{ double i_105835 = 0.0;
for (; less(Value(i_105835), n3_105834, 0); (i_105835 = (i_105835 + 1.0))) {
(void)({ const Value t267321 = p_105830; ({ const Value t267322[] = {Value((num(({ const Value t267323[] = {Value(7.0), Value(i_105835)}; call(G.hash_226, undefined, t267323, uint32_t(2)); })) * num(w_105831))), ({ const Value t267324[] = {y_105833, h4_105832, ({ const Value t267325[] = {Value(8.0), Value(i_105835)}; call(G.hash_226, undefined, t267325, uint32_t(2)); })}; call(G.mix39_5470, undefined, t267324, uint32_t(3)); }), Value(0.018), Value(0.018), glue({TX(17554), Value((0.3 + (0.5 * num(({ const Value t267326[] = {Value(9.0), Value(i_105835)}; call(G.hash_226, undefined, t267326, uint32_t(2)); }))))), TX(21)}), Value(0.0)}; invoke(t267321, NM(126), SITE(176729), t267322, uint32_t(6)); }); });
} }
return undefined;
}
// back 170159
Value w20430(const Call& c) { Globals& G = *now_; (void)c;     Value p_106309 = c[0]; Value w_106310 = c[1]; Value h4_106311 = c[2]; 
(void)({ const Value t268739[] = {p_106309, w_106310, h4_106311, made(SHAPE(1042), {listed({TX(4729), TX(4730)}), listed({TX(4731), TX(4732)}), TX(4733), TX(4734), Value(0.7), Value(0.2), TX(4735)})}; call(G.strip3_5505, undefined, t268739, uint32_t(4)); });
(void)({ const Value t268740 = p_106309; ({ const Value t268741[] = {Value((-0.1)), Value(0.36), add(w_106310, Value(0.2)), Value(0.16), TX(4736), Value(0.0)}; invoke(t268740, NM(126), SITE(177364), t268741, uint32_t(6)); }); });
(void)({ const Value t268742 = p_106309; ({ const Value t268743[] = {Value((-0.1)), Value((-0.2)), add(w_106310, Value(0.2)), Value(0.07), TX(17802), Value(0.0)}; invoke(t268742, NM(126), SITE(177365), t268743, uint32_t(6)); }); });
(void)({ const Value t268744[] = {p_106309, TX(17803), Value(2.0), Value((-0.43)), Value(0.15), TX(17802)}; call(G.hand5_5512, undefined, t268744, uint32_t(6)); });
return undefined;
}
// ruled 170451
Value w20468(const Call& c) { Globals& G = *now_; (void)c;     Value p_106413 = c[0]; Value w_106414 = c[1]; Value h4_106415 = c[2]; Value n3_106416 = c[3]; Value t269043 = c[4]; if (t269043.undef()) t269043 = TX(17642); Value c2_106417 = t269043; 
(void)({ const Value t269044 = p_106413; ({ const Value t269045[] = {Value(0.0), Value(0.0), w_106414, h4_106415, TX(17641), G.INK21_5468, Value(0.002), Value(0.0016)}; invoke(t269044, NM(126), SITE(177509), t269045, uint32_t(8)); }); });
{ double i_106418 = 1.0;
for (; less(Value(i_106418), n3_106416, 0); (i_106418 = (i_106418 + 1.0))) {
(void)({ const Value t269047 = p_106413; ({ const Value t269048[] = {listed({listed({Value(0.008), Value(((i_106418 * num(h4_106415)) / num(n3_106416)))}), listed({Value((num(w_106414) - 0.008)), Value(((i_106418 * num(h4_106415)) / num(n3_106416)))})}), c2_106417, Value(0.0008)}; invoke(t269047, NM(183), SITE(177510), t269048, uint32_t(3)); }); });
} }
return undefined;
}
// live 171211
Value w20634(const Call& c) { Globals& G = *now_; (void)c;     Value p_106945 = c[0]; Value t_106946 = c[1]; Value q3_106947 = c[2]; 
double y_106948 = (num(get(q3_106947, NM(200), SITE(178091))) * 0.47); double r_106949 = Jmin(0.42, (num(get(q3_106947, NM(200), SITE(178092))) * 0.4));
(void)({ const Value t270295 = p_106945; ({ const Value t270296[] = {Value(0.82), Value((y_106948 - 0.02)), Value((r_106949 * 1.02)), TX(18051), Value(0.0)}; invoke(t270295, NM(112), SITE(178093), t270296, uint32_t(5)); }); });
(void)({ const Value t270297[] = {p_106945, Value(0.8), Value(y_106948), Value(r_106949), Value(10.0), Value(0.0), made(SHAPE(2564), {(truthy(get(q3_106947, NM(523), SITE(178094))) ? Value(5.0) : t_106946)})}; call(G.clockface_5487, undefined, t270297, uint32_t(7)); });
(void)({ const Value t270298 = p_106945; ({ const Value t270299[] = {TX(8754), Value(0.8), Value((y_106948 - (r_106949 * 0.42))), Value((r_106949 * 0.16)), TX(17572), TX(11), Value(500.0)}; invoke(t270298, NM(122), SITE(178095), t270299, uint32_t(7)); }); });
(void)({ const Value t270300[] = {p_106945, t_106946, Value(1.24), Value((y_106948 + 0.12)), Value(0.16), Value(1.9)}; call(G.moth_5465, undefined, t270300, uint32_t(6)); });
(void)({ const Value t270301[] = {p_106945, Value(((num(t_106946) * 0.8) + 5.0)), Value(0.42), Value((y_106948 + 0.2)), Value(0.2), Value(1.6)}; call(G.moth_5465, undefined, t270301, uint32_t(6)); });
return undefined;
}
// function 171786
Value w20735(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_107171 = c.fn->held_()[0]; const Value app_107156 = c.fn->held_()[1];  Value e_107172 = c[0]; 
Value b_107173 = ({ Value t271102; t271102 = ({ const Value t271103 = get(e_107172, NM(3548), SITE(178857)); const Value t271104 = get(t271103, NM(3549), SITE(178858)); if (t271104.none()) goto L271101; ({ const Value t271105[] = {TX(18120)}; call(t271104, t271103, t271105, uint32_t(1)); }); }); L271101: t271102; });
if (truthy(({ const Value t271106 = b_107173; truthy(t271106) ? t271106 : Value(!equal(n3_107171, TX(4810))); }))) {
(void)({ Value t271108; t271108 = ({ const Value t271109 = app_107156; const Value t271110 = get(t271109, NM(4029), SITE(178859)); if (t271110.none()) goto L271107; ({ const Value t271111[] = {Value(equal(n3_107171, TX(4810)))}; call(t271110, t271109, t271111, uint32_t(1)); }); }); L271107: t271108; });
}
Value o_107174 = ({ Value t271113; t271113 = ({ const Value t271114 = get(e_107172, NM(3548), SITE(178860)); const Value t271115 = get(t271114, NM(3549), SITE(178861)); if (t271115.none()) goto L271112; ({ const Value t271116[] = {TX(18121)}; call(t271115, t271114, t271116, uint32_t(1)); }); }); L271112: t271113; });
if (truthy(({ const Value t271117 = o_107174; truthy(t271117) ? t271117 : Value(!equal(n3_107171, TX(4810))); }))) {
(void)({ Value t271119; t271119 = ({ const Value t271120 = get(G.Runs_4881, NM(939), SITE(178862)); if (t271120.none()) goto L271118; ({ const Value t271121[] = {Value((equal(n3_107171, TX(4810)) ? num(get(get(o_107174, NM(2362), SITE(178863)), NM(787), SITE(178864))) : 0.0))}; invoke(t271120, NM(2683), SITE(178865), t271121, uint32_t(1)); }); }); L271118: t271119; });
}
return undefined;
}
// function 172150
Value w20785(const Call& c) { (void)c;     Value o_107271 = c[0]; const Value t271683 = listOf(c[1]); Value k_107272 = element(t271683, 0.0); Value v_107273 = element(t271683, 1.0); 
return ({ ({ const Value t271685 = add(({ const Value t271684 = element(o_107271, k_107272); truthy(t271684) ? t271684 : Value(0.0); }), v_107273); put(o_107271, k_107272, t271685); t271685; }); (o_107271); });
}
// function 172220
Value w20817(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107344 = c[0]; 
return ({ const Value t271943 = self; ({ const Value t271944[] = {c2_107344}; invoke(t271943, NM(1380), SITE(179811), t271944, uint32_t(1)); }); });
}
// w 172284
Value f20848(Value x_107413, Value y_107414, double lead_107403) { 
return (less(x_107413, y_107414, 1) ? TX(18257) : (less(x_107413, y_107414, 0) ? glue({TX(18258), ({ const Value t272156 = Value(std::fabs(lead_107403)); ({ const Value t272157[] = {Value(2.0)}; invoke(t272156, NM(174), SITE(180010), t272157, uint32_t(1)); }); }), TX(16175)}) : TX(18259)));
}
// slip 172332
Value w20868(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107467 = c[0]; 
if (truthy(get(get(get(self, NM(77), SITE(180127)), NM(1994), SITE(180128)), NM(412), SITE(180129)))) {
return ({ const Value t272277 = self; ({ const Value t272278[] = {v_107467}; invoke(t272277, NM(4044), SITE(180130), t272278, uint32_t(1)); }); });
}
Value p_107468 = get(get(self, NM(77), SITE(180131)), NM(1994), SITE(180132)); Value sum5_107469 = element(get(v_107467, NM(1956), SITE(180133)), 0.0); const Value t272281 = listOf(({ const Value t272279 = self; ({ const Value t272280[] = {v_107467}; invoke(t272279, NM(4043), SITE(180134), t272280, uint32_t(1)); }); })); Value tin_107470 = element(t272281, 0.0); Value facts_107471 = element(t272281, 1.0);
return made(SHAPE(2882), {get(p_107468, NM(64), SITE(180135)), (truthy(get(p_107468, NM(2123), SITE(180136))) ? TX(15927) : TX(2)), glue({TX(18325), (truthy(get(p_107468, NM(2123), SITE(180137))) ? TX(2786) : TX(2)), TX(4798), (truthy(get(p_107468, NM(541), SITE(180145))) ? get(p_107468, NM(541), SITE(180138)) : (truthy(get(p_107468, NM(2123), SITE(180144))) ? TX(18326) : (truthy(get(p_107468, NM(2008), SITE(180143))) ? glue({get(p_107468, NM(2008), SITE(180139)), TX(18327), (less(get(p_107468, NM(2008), SITE(180140)), Value(1.0), 1) ? TX(494) : TX(2)), TX(16182)}) : (truthy(({ const Value t272282 = get(p_107468, NM(1913), SITE(180141)); ({ const Value t272283[] = {Value(function(w20869, "", 1, {}, 2))}; invoke(t272282, NM(55), SITE(180142), t272283, uint32_t(1)); }); })) ? TX(18328) : TX(2874))))), TX(2694), tin_107470, (truthy(lengthOf(facts_107471, SITE(180147))) ? ({ const Value t272284 = self; ({ const Value t272285[] = {facts_107471}; invoke(t272284, NM(1836), SITE(180146), t272285, uint32_t(1)); }); }) : TX(2)), TX(18214), ({ const Value t272286[] = {get(v_107467, NM(37), SITE(180148))}; call(G.h3_5544, undefined, t272286, uint32_t(1)); }), TX(2649), (truthy(lengthOf(get(p_107468, NM(1913), SITE(180152)), SITE(180153))) ? glue({TX(18329), ({ const Value t272289 = ({ const Value t272287 = get(p_107468, NM(1913), SITE(180149)); ({ const Value t272288[] = {Value(function(w20870, "", 2, {}, 2))}; invoke(t272287, NM(16), SITE(180150), t272288, uint32_t(1)); }); }); ({ const Value t272290[] = {TX(2)}; invoke(t272289, NM(17), SITE(180151), t272290, uint32_t(1)); }); }), TX(2705)}) : TX(2)), TX(18330), ({ const Value t272291[] = {get(sum5_107469, NM(37), SITE(180154))}; call(G.h3_5544, undefined, t272291, uint32_t(1)); }), TX(2649)}), ({ const Value t272292 = self; ({ const Value t272293[] = {element(get(sum5_107469, NM(1953), SITE(180155)), 0.0)}; invoke(t272292, NM(1962), SITE(180156), t272293, uint32_t(1)); }); })});
}
// function 172350
Value w20881(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_107494 = c[0]; 
return ({ const Value t272346 = self; ({ const Value t272347[] = {add(TX(18345), get(g_107494, NM(1939), SITE(180213))), get(g_107494, NM(1939), SITE(180214)), Value(toStr(lengthOf(get(g_107494, NM(74), SITE(180215)), SITE(180216)))), TX(2), Value(function(w20882, "", 0, {g_107494}, 2))}; invoke(t272346, NM(4041), SITE(180217), t272347, uint32_t(5)); }); });
}
// function 172461
Value w20922(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value q2_107563 = c.fn->held_()[0];  const Value t272662 = listOf(c[0]); Value w_107573 = element(t272662, 0.0); Value t_107574 = element(t272662, 1.0); 
return ({ const Value t272663 = get(self, NM(167), SITE(180502)); ({ const Value t272664[] = {({ const Value t272665[] = {get(q2_107563, NM(49), SITE(180503)), w_107573, t_107574}; call(G.lineId_4596, undefined, t272665, uint32_t(3)); })}; invoke(t272663, NM(57), SITE(180504), t272664, uint32_t(1)); }); });
}
// tick 172719
Value w20952(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (truthy(({ const bool t272807 = !truthy(get(self, NM(2710), SITE(180657))); t272807 ? Value(t272807) : get(global(NM(5), SITE(180658)), NM(952), SITE(180659)); }))) {
return undefined;
}
Value t_107614 = get(G.host3_5565, NM(939), SITE(180660)); Value still12_107615 = ({ const bool t272809 = ((!less(get(t_107614, NM(2322), SITE(180661)), Value(0.0), 1) && !(std::fabs(num(get(t_107614, NM(1830), SITE(180662)))) > 1.0)) && !truthy(get(G.S36_5584, NM(1784), SITE(180663)))); !t272809 ? Value(t272809) : get(({ const Value t272808[] = {TX(18402)}; call(G.__5557, undefined, t272808, uint32_t(1)); }), NM(952), SITE(180664)); });
if (truthy(({ const Value t272812 = still12_107615; !truthy(t272812) ? t272812 : Value(less(({ const Value t272811 = add(({ const Value t272810 = get(self, NM(760), SITE(180665)); truthy(t272810) ? t272810 : Value(0.0); }), Value(1.0)); set(self, NM(760), t272811, SITE(180666)); t272811; }), Value(2.0), 1)); }))) {
{
(void)f6023();
(void)({ const Value t272813 = global(NM(2581), SITE(180667)); invoke(t272813, NM(4047), SITE(180668), nullptr, uint32_t(0)); });
}
} else {
if (!truthy(still12_107615)) {
{
(void)({ const double t272814 = 0.0; set(self, NM(760), Value(t272814), SITE(180669)); t272814; });
if (truthy(({ const Value t272816 = ({ const bool t272815 = !truthy(get(self, NM(2340), SITE(180670))); !t272815 ? Value(t272815) : get(G.S36_5584, NM(2337), SITE(180671)); }); !truthy(t272816) ? t272816 : Value(!(std::fabs(num(get(t_107614, NM(1830), SITE(180672)))) > 1.0)); }))) {
{
(void)({ const bool t272817 = true; set(self, NM(2340), Value(t272817), SITE(180673)); t272817; });
(void)({ const Value t272818[] = {TX(18403), TX(2786), Value(5000.0)}; call(G.say3_6976, undefined, t272818, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// function 173890
Value w21087(const Call& c) { (void)c;      
return undefined;
}
// function 173898
Value w21090(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273682 = get(G.body2_5558, NM(18), SITE(181482)); ({ const Value t273683[] = {TX(5017)}; invoke(t273682, NM(2375), SITE(181483), t273683, uint32_t(1)); }); });
}
// function 174634
Value w21250(const Call& c) { Globals& G = *now_; (void)c;     Value e_107959 = c[0]; 
if (truthy(get(get(get(e_107959, NM(3548), SITE(182397)), NM(2362), SITE(182398)), NM(2371), SITE(182399)))) {
{
(void)({ Value t274653 = G.S36_5584; ({ const Value t274652 = get(get(get(e_107959, NM(3548), SITE(182400)), NM(2362), SITE(182401)), NM(2371), SITE(182402)); set(t274653, NM(2371), t274652, SITE(182403)); t274652; }); });
(void)({ const Value t274654 = G.store4_4339; ({ const Value t274655[] = {TX(18905), get(G.S36_5584, NM(2371), SITE(182404))}; invoke(t274654, NM(179), SITE(182405), t274655, uint32_t(2)); }); });
(void)f6064();
}
}
return undefined;
}
void endOf50() {}
extern const Place PLACES50[] = {{(const void*)w33, "townfolk.js:25 function"},
{(const void*)w106, "mould.js:19 plant"},
{(const void*)w110, "mould.js:22 lineTo"},
{(const void*)w324, "road.js:123 function"},
{(const void*)w436, "road.js:208 function"},
{(const void*)w529, "figure.js:156 function"},
{(const void*)w571, "figure.js:207 banana"},
{(const void*)w690, "fauna.js:222 eyeAt"},
{(const void*)w779, "stationroom.js:81 function"},
{(const void*)w938, "stationlocal.js:70 function"},
{(const void*)g1026, "stationlocal.js:125 function"}, {(const void*)w1026, "stationlocal.js:125 function"},
{(const void*)w1134, "stationwild.js:28 function"},
{(const void*)g1197, "stationwild.js:55 function"}, {(const void*)w1197, "stationwild.js:55 function"},
{(const void*)g1252, "stationrest.js:45 function"}, {(const void*)w1252, "stationrest.js:45 function"},
{(const void*)w1263, "stationrest.js:51 function"},
{(const void*)w1274, "stationrest.js:56 function"},
{(const void*)w1294, "stationrest.js:63 function"},
{(const void*)w1424, "stationmoon.js:25 function"},
{(const void*)f1467, "stationway.js:27 round2"},
{(const void*)f1487, "stationlife.js:234 draw"},
{(const void*)w1508, "africabeasts.js:102 function"},
{(const void*)w1694, "carart.js:1479 function"},
{(const void*)w1764, "weatherview.js:22 function"},
{(const void*)f1817, "roadcut.js:48 lay3"},
{(const void*)w1885, "roadpaint.js:66 function"},
{(const void*)f1948, "light.js:126 put6"},
{(const void*)w1956, "light.js:140 function"},
{(const void*)w2271, "roadview.js:271 function"},
{(const void*)f2300, "roadview.js:545 back5"}, {(const void*)w2300, "roadview.js:545 back5"},
{(const void*)w2360, "roadview.js:815 function"},
{(const void*)w2662, "africaview.js:145 function"},
{(const void*)w2740, "asiaview.js:137 function"},
{(const void*)f2962, "floridaplaces.js:79 ground5"},
{(const void*)f3063, "mooncity.js:52 y"},
{(const void*)f3065, "mooncity.js:56 falls"},
{(const void*)w3128, "mooncity.js:125 function"},
{(const void*)w3136, "mooncity.js:129 function"},
{(const void*)f3430, "japantokyo.js:56 skyline4"},
{(const void*)w3475, "japantokyo.js:139 function"},
{(const void*)f3480, "japantokyo.js:146 screen2"},
{(const void*)f3898, "stop.js:16 mine5"},
{(const void*)f3919, "backs.js:17 paintBack"},
{(const void*)f4022, "form3.js:129 r4"},
{(const void*)w4047, "form3.js:171 function"},
{(const void*)f4087, "houses.js:32 at14"}, {(const void*)w4087, "houses.js:32 at14"},
{(const void*)w4165, "meet.js:10 made"},
{(const void*)f4254, "tokyo.js:24 mast4"},
{(const void*)f4479, "solid.js:82 on13"},
{(const void*)w4483, "solid.js:83 function"},
{(const void*)w4490, "solid.js:93 function"},
{(const void*)f4497, "solid.js:95 tex3"}, {(const void*)w4497, "solid.js:95 tex3"},
{(const void*)f4526, "solid.js:133 quad2"},
{(const void*)f4535, "solid.js:142 up6"},
{(const void*)w4544, "solid.js:149 function"},
{(const void*)f4620, "traffic.js:683 PARTS"},
{(const void*)w4687, "sides.js:10 function"},
{(const void*)w4718, "crash.js:128 sheet7"},
{(const void*)f4748, "order.js:10 up6"},
{(const void*)w4793, "radio.js:24 function"},
{(const void*)w4850, "builder.js:125 function"},
{(const void*)w4999, "career.js:288 function"},
{(const void*)f5004, "career.js:349 roadJob"},
{(const void*)w5041, "career.js:421 function"},
{(const void*)w5057, "career.js:466 function"},
{(const void*)f5080, "career.js:688 eventsNow"},
{(const void*)f5133, "career.js:806 verdict"},
{(const void*)f5136, "career.js:825 close"},
{(const void*)w5156, "career.js:873 function"},
{(const void*)f5174, "career.js:902 upgrade"},
{(const void*)w5228, "shopcal.js:15 function"},
{(const void*)w5264, "shoprudy.js:35 function"},
{(const void*)f5287, "shoprudy.js:48 bury"},
{(const void*)w5358, "shopunder.js:49 at"},
{(const void*)w5377, "shopollie.js:65 function"},
{(const void*)f5437, "shopdrive.js:18 put6"},
{(const void*)w5458, "shopdrive.js:40 function"},
{(const void*)w5491, "shophome.js:50 function"},
{(const void*)w5545, "shophome.js:110 function"},
{(const void*)w5574, "shopshed.js:123 function"},
{(const void*)w5692, "shopshed.js:263 function"},
{(const void*)w5711, "shopshed.js:280 function"},
{(const void*)w5718, "shopshed.js:285 at"},
{(const void*)f5749, "shoppaint.js:43 scene3"}, {(const void*)w5749, "shoppaint.js:43 scene3"},
{(const void*)w5777, "shopacts.js:39 function"},
{(const void*)f5872, "shopvoice.js:21 at14"},
{(const void*)w5949, "shopbig.js:39 at"},
{(const void*)w6066, "main.js:453 function"},
{(const void*)f6074, "main.js:470 sitIn"},
{(const void*)f6079, "main.js:517 padSet"},
{(const void*)w6080, "main.js:518 function"},
{(const void*)f6087, "main.js:601 people8"},
{(const void*)w6176, "draw.js:123 function"},
{(const void*)w6178, "draw.js:129 draw"},
{(const void*)w6194, "draw.js:177 still"},
{(const void*)w6204, "draw.js:186 draw"},
{(const void*)w6223, "draw.js:217 draw"},
{(const void*)f6265, "dials2.js:15 spot6"},
{(const void*)w6308, "dials2.js:127 back"},
{(const void*)w6342, "dials2.js:220 live"},
{(const void*)w6418, "dials2.js:400 live"},
{(const void*)w6508, "dials.js:128 hue"},
{(const void*)f6566, "dials.js:217 k"},
{(const void*)w6645, "dials.js:396 function"},
{(const void*)f6802, "clocks.js:151 side7"},
{(const void*)w6803, "clocks.js:151 function"},
{(const void*)w6811, "clocks.js:203 function"},
{(const void*)w6878, "clocks.js:308 step"},
{(const void*)f6955, "ready.js:36 r"},
{(const void*)w7083, "germanykit.js:42 toFro"},
{(const void*)w7091, "form.js:21 less"},
{(const void*)w7154, "germanyview.js:6 function"},
{(const void*)w7182, "germanyview.js:88 function"},
{(const void*)w7184, "germanyview.js:89 function"},
{(const void*)w7236, "germanydom.js:10 arches"},
{(const void*)w7355, "alpsview.js:124 ibex"},
{(const void*)w7396, "alpsview.js:164 anglers"},
{(const void*)w7410, "germanysights.js:18 winding"},
{(const void*)w7482, "germanysights.js:172 function"},
{(const void*)w7587, "germanyregions.js:43 species"},
{(const void*)w7641, "germanylittles.js:89 tourgroup"},
{(const void*)w7842, "roadclose.js:54 oncoming"},
{(const void*)w7903, "roadroom.js:53 dirt"},
{(const void*)w7947, "roadhand.js:73 between"},
{(const void*)w7966, "roadround.js:8 fresh"},
{(const void*)w8055, "figure.js:24 eat"},
{(const void*)w8218, "roadbeasts.js:31 dome"},
{(const void*)w8312, "stationroom.js:20 constructor"},
{(const void*)w8457, "stationwild.js:4 door"},
{(const void*)w8471, "stationrest.js:32 function"},
{(const void*)w8547, "stationplays.js:106 function"},
{(const void*)g8593, "stationlife.js:45 step4"}, {(const void*)w8593, "stationlife.js:45 step4"},
{(const void*)g8601, "stationlife.js:54 shop"}, {(const void*)w8601, "stationlife.js:54 shop"},
{(const void*)w8694, "stationlife.js:176 function"},
{(const void*)w8822, "stationlife.js:266 tent"},
{(const void*)w9044, "shopthings.js:1 boxstand"},
{(const void*)w9080, "shopthings.js:1 radio"},
{(const void*)w9109, "roadage.js:53 function"},
{(const void*)w9121, "roadage.js:71 strips"},
{(const void*)w9281, "clouds.js:136 ask"},
{(const void*)w9301, "weather.js:68 turn"},
{(const void*)w9375, "wild.js:80 draw"},
{(const void*)w9378, "wild.js:83 at14"},
{(const void*)w9433, "weatherview.js:54 between"},
{(const void*)f9444, "weatherview.js:77 track3"},
{(const void*)w9482, "weatherview.js:169 stones"},
{(const void*)w9667, "roaddust.js:32 step"},
{(const void*)w9700, "light.js:29 function"},
{(const void*)w9716, "light.js:155 frac3"},
{(const void*)f9861, "alpssights.js:92 ink"},
{(const void*)w9915, "alpsvillage.js:69 function"},
{(const void*)w9940, "alpsland.js:18 single"},
{(const void*)w9953, "alpsland.js:29 function"},
{(const void*)f9966, "alpsland.js:65 r"}, {(const void*)w9966, "alpsland.js:65 r"},
{(const void*)w10089, "tow.js:7 ready5"},
{(const void*)w10107, "nevadaview.js:21 flick"},
{(const void*)w10229, "nevadaview.js:294 shoetree"},
{(const void*)w10255, "nevadaland.js:6 function"},
{(const void*)w10425, "nevadasights.js:55 balanced"},
{(const void*)w10448, "nevadasights.js:81 function"},
{(const void*)w10485, "nevadasights.js:128 function"},
{(const void*)w10487, "nevadasights.js:130 function"},
{(const void*)w10501, "nevadasights.js:146 function"},
{(const void*)w10540, "nevadalittles.js:21 table5"},
{(const void*)w10555, "nevadalittles.js:40 sunkcar"},
{(const void*)w10568, "nevadalittles.js:62 function"},
{(const void*)w10603, "nevadalittles.js:105 shades"},
{(const void*)w10608, "nevadalittles.js:111 elk"},
{(const void*)w10674, "nevadalittles.js:190 blowntire"},
{(const void*)w10877, "africalittles.js:47 desertlions"},
{(const void*)w11016, "africaview.js:72 function"},
{(const void*)w11038, "africaview.js:165 function"},
{(const void*)w11052, "stalls.js:18 function"},
{(const void*)w11071, "africamarket.js:6 function"},
{(const void*)w11112, "africamarket.js:38 coconuts"},
{(const void*)w11128, "africamarket.js:58 along"},
{(const void*)w11266, "asiaview.js:325 monks"},
{(const void*)w11281, "asiaview.js:350 monkeys"},
{(const void*)w11294, "asiaview.js:371 function"},
{(const void*)w11323, "asiaplaces.js:24 coneAt"},
{(const void*)w11326, "asiaplaces.js:29 plain3"},
{(const void*)w11380, "asiaplaces.js:201 function"},
{(const void*)w11441, "africaplaces.js:28 flats"},
{(const void*)w11667, "asiabazaar.js:57 function"},
{(const void*)f11677, "asiabazaar.js:72 roof4"},
{(const void*)w11691, "asia.js:5 eve2"},
{(const void*)w11955, "floridaplaces.js:45 share4"},
{(const void*)w11999, "floridaplaces.js:185 oysterdock"},
{(const void*)w12034, "floridaplaces.js:215 pirateship"},
{(const void*)f12086, "floridaplaces.js:272 x"},
{(const void*)w12135, "floridacity.js:48 yachtrow"},
{(const void*)w12224, "moonlock.js:30 lockState"},
{(const void*)w12239, "moonplace.js:30 roofOver"},
{(const void*)f12283, "moonstamp.js:62 r"},
{(const void*)w12317, "moontown.js:30 old"},
{(const void*)w12342, "moontown.js:59 pong"},
{(const void*)w12344, "moontown.js:60 function"},
{(const void*)w12356, "moontown.js:73 cloth2"},
{(const void*)w12458, "mooncity.js:239 place32"},
{(const void*)w12496, "moonlockview.js:24 pumps"},
{(const void*)w12540, "moonsights.js:16 function"},
{(const void*)w12616, "dreamview.js:105 r"},
{(const void*)w12793, "japantokyo.js:45 roofOf"},
{(const void*)w12827, "japantowns.js:10 komainu"},
{(const void*)w12987, "japanlittles.js:69 scarecrow"},
{(const void*)w13044, "japanlittles.js:126 greensign"},
{(const void*)w13072, "japanlittles.js:152 function"},
{(const void*)w13099, "japan.js:4 fair4"},
{(const void*)w13138, "japan.js:90 species"},
{(const void*)w13249, "rails.js:55 constructor"},
{(const void*)f13263, "rails.js:76 box10"},
{(const void*)w13313, "sites.js:47 nose"},
{(const void*)w13381, "sites.js:140 straw"},
{(const void*)w13398, "sites.js:148 function"},
{(const void*)w13556, "moon.js:56 add10"},
{(const void*)w13575, "moon.js:74 function"},
{(const void*)w13588, "moon.js:83 function"},
{(const void*)w13659, "moon.js:144 street"},
{(const void*)f13724, "moon.js:163 P14"},
{(const void*)w14012, "scene.js:114 function"},
{(const void*)w14037, "scene.js:124 function"},
{(const void*)w14070, "scene.js:151 below"},
{(const void*)w14103, "scene.js:179 function"},
{(const void*)f14119, "scene.js:190 W8"},
{(const void*)f14159, "scene.js:243 paint4"}, {(const void*)w14159, "scene.js:243 paint4"},
{(const void*)f14214, "scene.js:326 at14"},
{(const void*)w14303, "solid.js:5 line4"},
{(const void*)w14493, "traffic.js:355 lid"},
{(const void*)w14511, "traffic.js:391 function"},
{(const void*)w14523, "traffic.js:415 back"},
{(const void*)w14527, "traffic.js:421 nose"},
{(const void*)w14529, "traffic.js:424 lid"},
{(const void*)w14735, "eight.js:276 function"},
{(const void*)w14801, "young.js:22 function"},
{(const void*)w15047, "cars3.js:8 rocker"},
{(const void*)f15062, "cars3.js:99 p"},
{(const void*)w15117, "cars2.js:168 front"},
{(const void*)w15190, "hoods.js:27 jets"},
{(const void*)w15199, "hoods.js:43 draw"},
{(const void*)w15265, "out.js:12 function"},
{(const void*)w15275, "out.js:20 loft"},
{(const void*)f15299, "out.js:45 ring6"},
{(const void*)w15312, "out.js:71 outOf"},
{(const void*)w15331, "maker.js:22 step"},
{(const void*)w15338, "maker.js:33 function"},
{(const void*)w15360, "mirror.js:24 end"},
{(const void*)w15558, "view.js:5 unit2"},
{(const void*)w15561, "view.js:7 function"},
{(const void*)w15591, "view.js:56 function"},
{(const void*)w15601, "view.js:70 function"},
{(const void*)w15615, "view.js:80 function"},
{(const void*)w15727, "street.js:47 door"},
{(const void*)w15739, "eight.js:48 door"},
{(const void*)w15783, "cars2.js:38 door"},
{(const void*)w15804, "cab.js:25 place"},
{(const void*)w15825, "cab.js:56 lowest"},
{(const void*)w15842, "glass.js:3 ease7"},
{(const void*)w15843, "glass.js:3 mix12"},
{(const void*)w15957, "scene.js:286 skip"},
{(const void*)w16078, "crash.js:25 stand"},
{(const void*)w16267, "garage.js:46 function"},
{(const void*)w16310, "crowd.js:24 lim2"},
{(const void*)w16422, "surroundlife.js:9 mild"},
{(const void*)w16529, "surroundlife.js:121 function"},
{(const void*)w16539, "surroundlife.js:132 function"},
{(const void*)w16563, "surroundlife.js:158 function"},
{(const void*)w16565, "surroundlife.js:160 function"},
{(const void*)w16566, "surroundlife.js:161 function"},
{(const void*)w16681, "surround.js:70 function"},
{(const void*)w16707, "surround.js:98 function"},
{(const void*)w17004, "radio.js:52 build"},
{(const void*)w17093, "announcer.js:103 function"},
{(const void*)w17250, "venue.js:107 function"},
{(const void*)f17264, "venue.js:121 PX"}, {(const void*)w17264, "venue.js:121 PX"},
{(const void*)w17286, "venue.js:151 function"},
{(const void*)w17294, "venue.js:158 function"},
{(const void*)w17330, "roaddock.js:24 function"},
{(const void*)w17394, "tour.js:65 function"},
{(const void*)w17438, "tour.js:181 X"},
{(const void*)w17557, "story.js:24 know"},
{(const void*)w17753, "story.js:371 log"},
{(const void*)w17797, "story.js:442 none"},
{(const void*)w17873, "career.js:113 function"},
{(const void*)w17939, "career.js:274 function"},
{(const void*)w17975, "career.js:344 wayOf"},
{(const void*)w18007, "career.js:459 show"},
{(const void*)w18010, "career.js:461 function"},
{(const void*)w18027, "career.js:487 title"},
{(const void*)w18116, "career.js:555 function"},
{(const void*)w18149, "career.js:582 mixture"},
{(const void*)w18194, "career.js:636 level"},
{(const void*)w18245, "career.js:824 roundPay"},
{(const void*)w18302, "career.js:979 function"},
{(const void*)w18401, "career.js:1046 function"},
{(const void*)w18416, "career.js:1049 function"},
{(const void*)w18518, "shoprudy.js:65 function"},
{(const void*)w18623, "shopollie.js:1 ALWAYS"},
{(const void*)w18683, "shopollie.js:35 covered"},
{(const void*)w18746, "shopollie.js:115 function"},
{(const void*)w18749, "shopollie.js:118 lidAt"},
{(const void*)w18914, "shophome.js:12 function"},
{(const void*)w18947, "shophome.js:81 function"},
{(const void*)w18979, "shophome.js:99 function"},
{(const void*)w18993, "shophome.js:128 door3"},
{(const void*)w19168, "shopshed.js:244 wrecked"},
{(const void*)w19183, "shopacts.js:9 nutAt"},
{(const void*)w19200, "shopacts.js:169 at"},
{(const void*)w19202, "shopacts.js:170 clutch"},
{(const void*)w19227, "shoplife.js:23 function"},
{(const void*)w19266, "shoplife.js:34 function"},
{(const void*)w19284, "shoplife.js:38 at"},
{(const void*)w19527, "shopview.js:18 load"},
{(const void*)w19557, "shopview.js:40 function"},
{(const void*)w19572, "shopdeal.js:16 function"},
{(const void*)w19628, "shopbig.js:8 trophy"},
{(const void*)w19655, "shopfilm.js:21 show"},
{(const void*)w19660, "shopfilm.js:29 step"},
{(const void*)w19694, "firstplaces.js:13 function"},
{(const void*)w19763, "firstplaces.js:126 function"},
{(const void*)w19773, "firstplaces.js:156 live"},
{(const void*)w20193, "weekcard.js:178 back"},
{(const void*)w20228, "weekcard.js:200 function"},
{(const void*)w20256, "storyart.js:24 stars"},
{(const void*)w20430, "storyart.js:136 back"},
{(const void*)w20468, "storyart.js:161 ruled"},
{(const void*)w20634, "storyart.js:227 live"},
{(const void*)w20735, "careerview.js:72 function"},
{(const void*)w20785, "careerview.js:146 function"},
{(const void*)w20817, "careerview.js:182 function"},
{(const void*)f20848, "careerview.js:209 w"},
{(const void*)w20868, "careerview.js:242 slip"},
{(const void*)w20881, "careerview.js:251 function"},
{(const void*)w20922, "storyvoice.js:25 function"},
{(const void*)w20952, "main.js:84 tick"},
{(const void*)w21087, "main.js:300 function"},
{(const void*)w21090, "main.js:300 function"},
{(const void*)w21250, "main.js:449 function"},
{(const void*)endOf50, nullptr}};
extern const size_t PLACED50 = sizeof PLACES50 / sizeof(Place);
