#include "game.hpp"
// surfaces 8587
Value f15(Value top2_7129, Value land_7130, Value R3_7131, Value road6_7132, Value seed2_7133, Value id_7134, Value L3_7135, Value items_7136) { Globals& G = *now_; 
Value out10_7137 = Value(array());
(void)({ const Value t166 = top2_7129; ({ const Value t167[] = {Value(function(w16, "", 2, {seed2_7133, id_7134, top2_7129, L3_7135, out10_7137, land_7130}, 2))}; invoke(t166, NM(21), SITE(104), t167, uint32_t(1)); }); });
Value D9_7138 = ({ Value t168 = G.DIRT_255; element(t168, get(land_7130, NM(49), SITE(105))); }); Value share6_7139 = ({ const Value t173 = get(R3_7131, NM(59), SITE(106)); !t173.none() ? t173 : (truthy(({ const Value t172 = ({ const Value t171 = ({ const Value t170 = ({ const bool t169 = equal(road6_7132, TX(27)); !t169 ? Value(t169) : D9_7138; }); !truthy(t170) ? t170 : Value(!truthy(get(R3_7131, NM(61), SITE(108)))); }); !truthy(t171) ? t171 : Value(!truthy(get(R3_7131, NM(62), SITE(109)))); }); !truthy(t172) ? t172 : Value(!truthy(get(R3_7131, NM(63), SITE(110)))); })) ? get(D9_7138, NM(60), SITE(107)) : Value(0.0)); });
if ((less(share6_7139, Value(0.0), 1) && less(L3_7135, Value(6000.0), 1))) {
{ Box* k_7153 = box(Value(0.0));
for (bool t174 = false;; t174 = true) { if (t174) { k_7153 = box(k_7153->v); (k_7153->v = Value((num(k_7153->v) + 1.0)));
 } if (!({ double t175 = (num(add(k_7153->v, Value(0.5))) * 9000.0); (t175 < (num(L3_7135) - 2000.0)); })) break;
{

if (({ Value t176 = f18(0.0, seed2_7133, id_7134, k_7153); less(t176, Value((num(share6_7139) * 4.2)), 1); })) {
continue;
}
double a2_7155 = Jmax(1800.0, ({ double t177 = (num(k_7153->v) * 9000.0); (t177 + (5200.0 * num(f18(1.0, seed2_7133, id_7134, k_7153)))); })); double b_7156 = ({ double t178 = (num(L3_7135) - 1800.0); Jmin(t178, ((a2_7155 + 1200.0) + (1700.0 * num(f18(2.0, seed2_7133, id_7134, k_7153))))); });
if (truthy(({ const bool t181 = ((b_7156 - a2_7155) < 700.0); t181 ? Value(t181) : ({ const Value t179 = items_7136; ({ const Value t180[] = {Value(function(w19, "", 1, {Value(b_7156), Value(a2_7155)}, 2))}; invoke(t179, NM(55), SITE(111), t180, uint32_t(1)); }); }); }))) {
continue;
}
Value after_7158 = f20(b_7156, out10_7137); Value keep4_7159 = ({ const Value t182 = out10_7137; ({ const Value t183[] = {Value(function(w21, "", 1, {Value(a2_7155), Value(b_7156)}, 2))}; invoke(t182, NM(52), SITE(112), t183, uint32_t(1)); }); });
(void)({ const double t184 = 0.0; set(out10_7137, NM(54), Value(t184), SITE(113)); t184; });
(void)({ const Value t185 = out10_7137; ({ Arr* t186 = array(3); spread(t186, keep4_7159); t186->push(made(SHAPE(1), {Value(a2_7155), TX(28), Value(0.7), TX(28)})); t186->push(({ Obj* t187 = object(2); copyInto(t187, after_7158); t187->put(NM(7), Value(b_7156)); Value{t187}; })); const Value t186r = invoke(t185, NM(2), SITE(114), t186->a, uint32_t(t186->n)); keep(t186); t186r; }); });
(void)({ const Value t188 = out10_7137; ({ const Value t189[] = {Value(function(w22, "", 2, {}, 2))}; invoke(t188, NM(67), SITE(115), t189, uint32_t(1)); }); });
}
} }
}
return out10_7137;
}
// area 10439
Value w132(const Call& c) { (void)c;   Box* P14_7939 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value col_7937 = c.fn->held_()[1]; const Value c2_7921 = c.fn->held_()[2]; const bool edge5_7935 = truthy(c.fn->held_()[3]); const Value ink_7930 = c.fn->held_()[4]; const double w0_7934 = num(c.fn->held_()[5]); const Value mat5_7931 = c.fn->held_()[6];  Value l_7947 = c[0]; Value q2_7948 = c[1]; Value t1194 = c[2]; if (t1194.undef()) t1194 = Value(true); Value s2_7949 = t1194; 
(void)({ const Value t1195 = P14_7939->v; ({ const Value t1196[] = {l_7947}; invoke(t1195, NM(244), SITE(800), t1196, uint32_t(1)); }); });
if (truthy(q2_7948)) {
{
(void)({ const Value t1197 = f129(q2_7948, mat5_7931); set(c2_7921, NM(25), t1197, SITE(801)); t1197; });
(void)({ const Value t1198 = c2_7921; invoke(t1198, NM(161), SITE(802), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t1199 = s2_7949; !truthy(t1199) ? t1199 : Value((edge5_7935 || !truthy(q2_7948))); }))) {
{
(void)({ const Value t1200 = ink_7930; set(c2_7921, NM(158), t1200, SITE(803)); t1200; });
(void)({ const double t1201 = w0_7934; set(c2_7921, NM(162), Value(t1201), SITE(804)); t1201; });
(void)({ const Value t1202 = c2_7921; invoke(t1202, NM(163), SITE(805), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 12620
Value w219(const Call& c) { (void)c;   const double mid5_8738 = num(c.fn->held_()[0]); const double o_8739 = num(c.fn->held_()[1]); const double b_8740 = num(c.fn->held_()[2]);  Value d_8753 = c[0]; 
return listed({Value((mid5_8738 + ((num(d_8753) * o_8739) * 0.56))), Value(b_8740), Value((o_8739 * 0.13)), Value(15.0)});
}
// function 15074
Value w259(const Call& c) { Globals& G = *now_; (void)c;     Value v_9121 = c[0]; Value i_9122 = c[1]; 
return ({ const Value t3685[] = {v_9121, element(G.GLASS_561, i_9122), Value(0.56)}; call(G.mix3_223, undefined, t3685, uint32_t(3)); });
}
// level_ 19117
double f312(Value a2_9577, Value b_9578, Box* REG_9429) { 
return (truthy(({ const Value t4775 = f362(a2_9577, TX(188), REG_9429); truthy(t4775) ? t4775 : f362(b_9578, TX(188), REG_9429); })) ? 0.0 : 0.012);
}
// even 19055
Value f379(Value q2_9860, Box* REG_9429) { 
return ({ const Value t5081 = f362(q2_9860, TX(52), REG_9429); truthy(t5081) ? t5081 : f362(q2_9860, TX(198), REG_9429); });
}
// heading 19649
Value w446(const Call& c) { Globals& G = *now_; (void)c;   Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_10052 = c[0]; 
Value c2_10053 = f405(s2_10052, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462); double u_10054 = ({ double t5327 = (num(s2_10052) - num(get(c2_10053, NM(98), SITE(3421)))); (t5327 / num(get(c2_10053, NM(171), SITE(3422)))); });
return ({ const Value t5328[] = {Value(f403(c2_10053, seed2_9426)), Value(f403(f375(c2_10053, journeys9_9436, JOURNEYS_9430, seed2_9426), seed2_9426)), ({ const Value t5329[] = {Value(u_10054)}; call(G.S2_224, undefined, t5329, uint32_t(1)); })}; call(G.mix3_223, undefined, t5328, uint32_t(3)); });
}
// f3 22169
double f506(double s2_10582, Value q2_10575, Value p_10574) { 
return ({ Value t6607 = ({ Value t6604 = get(q2_10575, NM(8), SITE(4451)); add(t6604, Value(({ double t6603 = std::tan(num(get(q2_10575, NM(95), SITE(4452)))); (t6603 * (s2_10582 - num(get(q2_10575, NM(77), SITE(4453))))); }))); }); (num(t6607) - num(({ Value t6606 = get(p_10574, NM(8), SITE(4454)); add(t6606, Value(({ double t6605 = std::tan(num(get(p_10574, NM(95), SITE(4455)))); (t6605 * (s2_10582 - num(get(p_10574, NM(77), SITE(4456))))); }))); }))); });
}
// disc 25201
Value f540(Value X_10911, Value Y_10912, Value R4_10913, Value col_10914, Value ink_10915, Box* few_10841, Value got_10842, Value c2_10815, bool big3_10828, Value line8_10825, double w_10822) { Globals& G = *now_; if (missing(ink_10915)) ink_10915 = Value(true); 
if (truthy(({ const Value t7375 = few_10841->v; !truthy(t7375) ? t7375 : Value(!truthy(ink_10915)); }))) {
return ({ ({ const Value t7376 = got_10842; ({ const Value t7377[] = {listed({listed({listed({X_10911, Y_10912})}), Value((2.0 * num(R4_10913))), col_10914, Value(false)})}; invoke(t7376, NM(2), SITE(5013), t7377, uint32_t(1)); }); }); undefined; });
}
(void)f527(got_10842, c2_10815, big3_10828, w_10822, line8_10825);
(void)({ const Value t7378 = c2_10815; invoke(t7378, NM(159), SITE(5014), nullptr, uint32_t(0)); });
(void)({ const Value t7379 = c2_10815; ({ const Value t7380[] = {X_10911, Y_10912, R4_10913, Value(0.0), Value(G.TAU15_845)}; invoke(t7379, NM(175), SITE(5015), t7380, uint32_t(5)); }); });
(void)({ const Value t7381 = col_10914; set(c2_10815, NM(25), t7381, SITE(5016)); t7381; });
(void)({ const Value t7382 = c2_10815; invoke(t7382, NM(161), SITE(5017), nullptr, uint32_t(0)); });
if (truthy(({ const Value t7383 = ink_10915; !truthy(t7383) ? t7383 : Value(big3_10828); }))) {
{
(void)({ const Value t7384 = line8_10825; set(c2_10815, NM(158), t7384, SITE(5018)); t7384; });
(void)({ const double t7385 = (0.7 * w_10822); set(c2_10815, NM(162), Value(t7385), SITE(5019)); t7385; });
(void)({ const Value t7386 = c2_10815; invoke(t7386, NM(163), SITE(5020), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w540(const Call& c) { (void)c; Box* few_10841 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_10842 = c.fn->held_()[1]; const Value c2_10815 = c.fn->held_()[2]; const bool big3_10828 = truthy(c.fn->held_()[3]); const Value line8_10825 = c.fn->held_()[4]; const double w_10822 = num(c.fn->held_()[5]); return Value(f540(c[0], c[1], c[2], c[3], c[4], few_10841, got_10842, c2_10815, big3_10828, line8_10825, w_10822)); }
// stinger 25899
Value w631(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value line8_10984 = c.fn->held_()[3]; const Value c2_10980 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5];   
(void)({ Value t8101 = listed({listed({Value((num(x_10991) - 0.05)), Value((num(y_10992) - 0.04))}), listed({add(x_10991, Value(0.06)), add(y_10992, Value(0.02))})}); f556(t8101, 0.045, ({ const Value t8100[] = {TX(75)}; call(tint4_10983, undefined, t8100, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ Value t8103 = listed({listed({add(x_10991, Value(0.06)), add(y_10992, Value(0.02))}), listed({add(x_10991, Value(0.16)), Value((num(y_10992) - 0.02))})}); f556(t8103, 0.022, ({ const Value t8102[] = {TX(419)}; call(tint4_10983, undefined, t8102, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
// function 26943
Value w688(const Call& c) { (void)c;   Box* c2_11072 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value suit2_11092 = c.fn->held_()[1]; const bool fine_11087 = truthy(c.fn->held_()[2]);   
double Y_11382 = 0.98;
(void)({ const Value t9274 = c2_11072->v; invoke(t9274, NM(159), SITE(6033), nullptr, uint32_t(0)); });
(void)({ const Value t9275 = c2_11072->v; ({ const Value t9276[] = {Value((-0.28)), Value((Y_11382 + 0.02))}; invoke(t9275, NM(166), SITE(6034), t9276, uint32_t(2)); }); });
(void)({ const Value t9277 = c2_11072->v; ({ const Value t9278[] = {Value(0.12), Value((Y_11382 + 0.03))}; invoke(t9277, NM(165), SITE(6035), t9278, uint32_t(2)); }); });
(void)({ Value t9280 = c2_11072->v; ({ const Value t9279 = get(suit2_11092, NM(147), SITE(6036)); set(t9280, NM(158), t9279, SITE(6037)); t9279; }); });
(void)({ const double t9281 = 0.1; set(c2_11072->v, NM(162), Value(t9281), SITE(6038)); t9281; });
(void)({ const Value t9282 = c2_11072->v; invoke(t9282, NM(163), SITE(6039), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9283 = get(suit2_11092, NM(580), SITE(6040)); !truthy(t9283) ? t9283 : Value(fine_11087); }))) {
{
(void)({ const Value t9284 = c2_11072->v; invoke(t9284, NM(159), SITE(6041), nullptr, uint32_t(0)); });
(void)({ const Value t9285 = c2_11072->v; ({ const Value t9286[] = {Value((-0.55)), Value(0.74)}; invoke(t9285, NM(166), SITE(6042), t9286, uint32_t(2)); }); });
(void)({ const Value t9287 = c2_11072->v; ({ const Value t9288[] = {Value(0.4), Value(0.72)}; invoke(t9287, NM(165), SITE(6043), t9288, uint32_t(2)); }); });
(void)({ Value t9290 = c2_11072->v; ({ const Value t9289 = get(suit2_11092, NM(580), SITE(6044)); set(t9290, NM(158), t9289, SITE(6045)); t9289; }); });
(void)({ const double t9291 = 0.035; set(c2_11072->v, NM(162), Value(t9291), SITE(6046)); t9291; });
(void)({ const Value t9292 = c2_11072->v; invoke(t9292, NM(163), SITE(6047), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// near13 29599
bool f763(Value v_12141, double r_12142, Value p_12130) { Globals& G = *now_; 
return less(({ const Value t12102[] = {Value((num(v_12141) - num(get(p_12130, NM(864), SITE(7777)))))}; call(G.abs5_1044, undefined, t12102, uint32_t(1)); }), Value(r_12142), 0);
}
// function 31479
static Sleeper g898(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12866 = c[0]; 
Value o_12867 = ({ const Value t13977 = S37_12866; ({ const Value t13978[] = {({ const Value t13979 = S37_12866; ({ const Value t13980[] = {TX(39), TX(721), TX(671)}; invoke(t13979, NM(919), SITE(8872), t13980, uint32_t(3)); }); }), TX(12)}; invoke(t13977, NM(920), SITE(8873), t13978, uint32_t(2)); }); }); Value g_12868 = ({ const Value t13981 = S37_12866; ({ const Value t13982[] = {TX(696), o_12867, made(SHAPE(184), {Value(false)})}; invoke(t13981, NM(921), SITE(8874), t13982, uint32_t(3)); }); }); Value k_12869 = ({ const Value t13983 = listed({Value(0.0), Value(1.0)}); ({ const Value t13984[] = {Value(function(w899, "", 1, {S37_12866, o_12867}, 2))}; invoke(t13983, NM(16), SITE(8875), t13984, uint32_t(1)); }); });
(void)({ const bool t13985 = true; set(g_12868, NM(923), Value(t13985), SITE(8876)); t13985; });
(void)({ const double t13986 = (num(get(o_12867, NM(7), SITE(8877))) - 0.95); set(g_12868, NM(7), Value(t13986), SITE(8878)); t13986; });
(void)({ const Value t13987 = S37_12866; ({ const Value t13988[] = {TX(696), Value((-18.0)), g_12868}; invoke(t13987, NM(902), SITE(8879), t13988, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13989 = S37_12866; ({ Arr* t13990 = array(3); t13990->push(({ const Value t13991 = o_12867; ({ const Value t13992[] = {Value((num(get(S37_12866, NM(7), SITE(8880))) - 2.6)), add(get(S37_12866, NM(108), SITE(8881)), Value(0.25)), made(SHAPE(181), {Value(0.8)})}; invoke(t13991, NM(918), SITE(8882), t13992, uint32_t(3)); }); })); t13990->push(({ const Value t13993 = g_12868; ({ const Value t13994[] = {Value((num(get(S37_12866, NM(7), SITE(8883))) - 0.9)), get(S37_12866, NM(108), SITE(8884)), made(SHAPE(181), {Value(0.8)})}; invoke(t13993, NM(918), SITE(8885), t13994, uint32_t(3)); }); })); spread(t13990, ({ const Value t13995 = k_12869; ({ const Value t13996[] = {Value(function(w900, "", 2, {S37_12866}, 2))}; invoke(t13995, NM(16), SITE(8886), t13996, uint32_t(1)); }); })); const Value t13990r = invoke(t13989, NM(270), SITE(8887), t13990->a, uint32_t(t13990->n)); keep(t13990); t13990r; }); })});
(void)({ const double t13997 = 1.0; set(o_12867, NM(114), Value(t13997), SITE(8888)); t13997; });
(void)({ const Value t13998 = TX(762); set(o_12867, NM(458), t13998, SITE(8889)); t13998; });
(void)({ const Value t13999 = TX(762); set(o_12867, NM(113), t13999, SITE(8890)); t13999; });
(void)({ const double t14000 = 1.0; set(g_12868, NM(761), Value(t14000), SITE(8891)); t14000; });

(void)(co_await Each{({ const Value t14001 = S37_12866; ({ const Value t14002[] = {({ Value t14003 = element(k_12869, 0.0); f901(t14003, add(get(S37_12866, NM(7), SITE(8892)), Value(2.4)), S37_12866); }), ({ Value t14004 = element(k_12869, 1.0); f901(t14004, add(get(S37_12866, NM(7), SITE(8893)), Value(0.9)), S37_12866); }), ({ const Value t14005 = Value(function(w903, "", 0, {S37_12866, g_12868}, 0)); call(t14005, undefined, nullptr, uint32_t(0)); })}; invoke(t14001, NM(270), SITE(8894), t14002, uint32_t(3)); }); })});
(void)({ const double t14006 = 0.0; set(g_12868, NM(761), Value(t14006), SITE(8895)); t14006; });
(void)(co_await Each{({ const Value t14007 = o_12867; ({ const Value t14008[] = {TX(735), Value(1.4)}; invoke(t14007, NM(922), SITE(8896), t14008, uint32_t(2)); }); })});
(void)({ const double t14009 = 0.0; set(o_12867, NM(458), Value(t14009), SITE(8897)); t14009; });
(void)({ const Value t14010 = TX(61); set(o_12867, NM(113), t14010, SITE(8898)); t14010; });
(void)(co_await Each{({ const Value t14011 = S37_12866; ({ Arr* t14012 = array(2); t14012->push(({ const Value t14013 = o_12867; ({ const Value t14014[] = {Value(1.0), made(SHAPE(181), {Value(0.85)})}; invoke(t14013, NM(924), SITE(8899), t14014, uint32_t(2)); }); })); spread(t14012, ({ const Value t14016 = ({ Arr* t14015 = array(2); t14015->push(g_12868); spread(t14015, k_12869); Value{t14015}; }); ({ const Value t14017[] = {Value(function(w904, "", 2, {S37_12866}, 2))}; invoke(t14016, NM(16), SITE(8900), t14017, uint32_t(1)); }); })); const Value t14012r = invoke(t14011, NM(270), SITE(8901), t14012->a, uint32_t(t14012->n)); keep(t14012); t14012r; }); })});
co_return undefined;
}
Value w898(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g898(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31484
Value w900(const Call& c) { (void)c;   const Value S37_12866 = c.fn->held_()[0];  Value a2_12872 = c[0]; Value i_12873 = c[1]; 
return ({ const Value t14024 = a2_12872; ({ const Value t14025[] = {Value(({ Value t14026 = add(get(S37_12866, NM(7), SITE(8906)), Value(2.4)); (num(t14026) - (num(i_12873) * 1.5)); })), get(a2_12872, NM(108), SITE(8907)), made(SHAPE(181), {Value(0.95)})}; invoke(t14024, NM(918), SITE(8908), t14025, uint32_t(3)); }); });
}
// function 31695
static Sleeper g943(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12956 = c[0]; 
Value a2_12957 = ({ const Value t14489 = S37_12956; ({ const Value t14490[] = {({ Obj* t14491 = object(7); copyInto(t14491, ({ const Value t14492 = S37_12956; ({ const Value t14493[] = {TX(39)}; invoke(t14492, NM(909), SITE(9204), t14493, uint32_t(1)); }); })); t14491->put(NM(143), Value(2.0)); t14491->put(NM(144), TX(964)); t14491->put(NM(653), TX(317)); t14491->put(NM(141), Value(1.0)); t14491->put(NM(139), Value(2.0)); t14491->put(NM(57), ({ 0.0; undefined; })); Value{t14491}; }), TX(12)}; invoke(t14489, NM(920), SITE(9205), t14490, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14494 = a2_12957; ({ const Value t14495[] = {Value((num(get(S37_12956, NM(7), SITE(9206))) - 1.5)), get(S37_12956, NM(108), SITE(9207))}; invoke(t14494, NM(918), SITE(9208), t14495, uint32_t(2)); }); })});
(void)({ const double t14496 = 1.0; set(a2_12957, NM(114), Value(t14496), SITE(9209)); t14496; });
(void)({ const Value t14498 = ({ const Value t14497 = TX(761); set(a2_12957, NM(113), t14497, SITE(9210)); t14497; }); set(a2_12957, NM(458), t14498, SITE(9211)); t14498; });
Value h4_12958 = ({ const Value t14499 = S37_12956; ({ const Value t14500[] = {TX(315), Value((num(get(S37_12956, NM(7), SITE(9212))) - 0.9)), get(S37_12956, NM(108), SITE(9213))}; invoke(t14499, NM(927), SITE(9214), t14500, uint32_t(3)); }); });
{ double i_12959 = 0.0;
for (; (i_12959 < 3.0); (i_12959 = (i_12959 + 1.0))) {
{
(void)({ const Value t14502 = S37_12956; ({ const Value t14503[] = {TX(733), Value((-10.0)), a2_12957}; invoke(t14502, NM(902), SITE(9215), t14503, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14504 = S37_12956; ({ const Value t14505[] = {({ const Value t14506 = S37_12956; ({ const Value t14507[] = {Value(9.0), Value(13.0)}; invoke(t14506, NM(115), SITE(9216), t14507, uint32_t(2)); }); })}; invoke(t14504, NM(856), SITE(9217), t14505, uint32_t(1)); }); })});
}
} }
(void)({ const bool t14508 = true; set(h4_12958, NM(928), Value(t14508), SITE(9218)); t14508; });
(void)({ const double t14509 = 0.0; set(a2_12957, NM(458), Value(t14509), SITE(9219)); t14509; });
(void)({ const Value t14510 = S37_12956; ({ const Value t14511[] = {TX(965), Value((-18.0)), a2_12957}; invoke(t14510, NM(902), SITE(9220), t14511, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14512 = a2_12957; ({ const Value t14513[] = {TX(908), Value(2.4)}; invoke(t14512, NM(922), SITE(9221), t14513, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14514 = a2_12957; ({ const Value t14515[] = {Value((-1.0))}; invoke(t14514, NM(924), SITE(9222), t14515, uint32_t(1)); }); })});
co_return undefined;
}
Value w943(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g943(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32253
Value w1034(const Call& c) { (void)c;     Value S37_13146 = c[0]; 
return ({ Obj* t15644 = object(3); copyInto(t15644, ({ const Value t15645 = S37_13146; ({ const Value t15646[] = {TX(718)}; invoke(t15645, NM(909), SITE(10019), t15646, uint32_t(1)); }); })); t15644->put(NM(143), Value(4.0)); t15644->put(NM(144), ({ const Value t15647 = S37_13146; ({ const Value t15648[] = {TX(838), TX(940), TX(837)}; invoke(t15647, NM(919), SITE(10020), t15648, uint32_t(3)); }); })); Value{t15644}; });
}
// function 32313
Value w1046(const Call& c) { (void)c;   const Value S37_13162 = c.fn->held_()[0];  Value a2_13168 = c[0]; Value i_13169 = c[1]; 
return ({ const Value t15825 = a2_13168; ({ const Value t15826[] = {Value(({ Value t15827 = add(get(S37_13162, NM(7), SITE(10140)), Value(1.2)); (num(t15827) - (num(i_13169) * 0.8)); })), get(S37_13162, NM(108), SITE(10141))}; invoke(t15825, NM(918), SITE(10142), t15826, uint32_t(2)); }); });
}
// function 32774
static Sleeper g1123(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13325 = c.fn->held_()[0]; const Value o_13326 = c.fn->held_()[1]; const Value x_13329 = c.fn->held_()[2]; Box* i_13328 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t16923 = S37_13325; ({ const Value t16924[] = {Value(0.4)}; invoke(t16923, NM(856), SITE(10832), t16924, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16925 = o_13326; ({ const Value t16926[] = {add(x_13329, Value((truthy(double(i32(num(i_13328->v)) & i32(1.0))) ? (-1.4) : 1.4))), get(S37_13325, NM(108), SITE(10833)), made(SHAPE(191), {Value(true)})}; invoke(t16925, NM(918), SITE(10834), t16926, uint32_t(3)); }); })});
co_return undefined;
}
Value w1123(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1123(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33649
Value w1212(const Call& c) { (void)c;   const Value S37_13531 = c.fn->held_()[0];  Value a2_13536 = c[0]; Value i_13537 = c[1]; 
return ({ const Value t18766 = a2_13536; ({ const Value t18767[] = {({ Value t18768 = add(get(S37_13531, NM(7), SITE(12140)), Value(3.4)); add(t18768, Value((num(i_13537) * 0.8))); }), get(S37_13531, NM(108), SITE(12141))}; invoke(t18766, NM(918), SITE(12142), t18767, uint32_t(2)); }); });
}
// function 33991
Value w1251(const Call& c) { (void)c;   const Value S37_13623 = c.fn->held_()[0]; const Value k_13626 = c.fn->held_()[1]; const Value T4_13625 = c.fn->held_()[2];  Value q2_13629 = c[0]; Value i_13630 = c[1]; 
return ({ const Value t19325 = S37_13623; ({ const Value t19326[] = {({ const Value t19327 = Value(function(w1252, "", 0, {k_13626, q2_13629, i_13630, S37_13623, T4_13625}, 0)); call(t19327, undefined, nullptr, uint32_t(0)); })}; invoke(t19325, NM(317), SITE(12492), t19326, uint32_t(1)); }); });
}
// function 34289
Value w1293(const Call& c) { (void)c;   const Value b_13735 = c.fn->held_()[0];  Value a2_13741 = c[0]; Value i_13742 = c[1]; 
(void)({ Value t20015 = element(b_13735, i_13742); ({ const Value t20014 = ({ Value t20013 = get(a2_13741, NM(7), SITE(12923)); add(t20013, Value((num(get(a2_13741, NM(114), SITE(12924))) * 0.5))); }); set(t20015, NM(7), t20014, SITE(12925)); t20014; }); });
(void)({ Value t20017 = element(b_13735, i_13742); ({ const Value t20016 = get(a2_13741, NM(114), SITE(12926)); set(t20017, NM(114), t20016, SITE(12927)); t20016; }); });
return undefined;
}
// function 34824
Value w1345(const Call& c) { (void)c;     Value a2_13918 = c[0]; Value i_13919 = c[1]; 
return Value(({ const double t21123 = (truthy(i_13919) ? (-1.0) : 1.0); set(a2_13918, NM(114), Value(t21123), SITE(13650)); t21123; }));
}
// function 34826
Value w1347(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13923 = c[0]; 
return ({ const Value t21132 = a2_13923; ({ const Value t21133[] = {Value((-1.0)), G.slow2_1121}; invoke(t21132, NM(924), SITE(13655), t21133, uint32_t(2)); }); });
}
// function 36536
static Sleeper g1419(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14159 = c[0]; 
Value v_14160 = ({ const Value t22626 = S37_14159; ({ const Value t22627[] = {({ Obj* t22628 = object(4); copyInto(t22628, ({ const Value t22629 = S37_14159; ({ const Value t22630[] = {TX(672)}; invoke(t22629, NM(909), SITE(14619), t22630, uint32_t(1)); }); })); t22628->put(NM(143), Value(0.0)); t22628->put(NM(139), Value(0.0)); t22628->put(NM(142), Value(0.0)); Value{t22628}; }), TX(9)}; invoke(t22626, NM(920), SITE(14620), t22627, uint32_t(2)); }); });
(void)({ const double t22631 = 0.82; set(v_14160, NM(135), Value(t22631), SITE(14621)); t22631; });
(void)({ const double t22632 = 1.0; set(v_14160, NM(970), Value(t22632), SITE(14622)); t22632; });
(void)(co_await Each{({ const Value t22633 = v_14160; ({ const Value t22634[] = {add(get(S37_14159, NM(7), SITE(14623)), Value(1.6)), get(S37_14159, NM(108), SITE(14624)), made(SHAPE(181), {Value(0.5)})}; invoke(t22633, NM(918), SITE(14625), t22634, uint32_t(3)); }); })});
(void)({ const double t22635 = (-1.0); set(v_14160, NM(114), Value(t22635), SITE(14626)); t22635; });
Value a2_14161 = ({ const Value t22636 = S37_14159; ({ const Value t22637[] = {TX(679), TX(12), Value(14.1)}; invoke(t22636, NM(920), SITE(14627), t22637, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22638 = S37_14159; ({ const Value t22639[] = {({ const Value t22640 = v_14160; ({ const Value t22641[] = {TX(61), Value(9.0)}; invoke(t22640, NM(922), SITE(14628), t22641, uint32_t(2)); }); }), ({ const Value t22642 = a2_14161; ({ const Value t22643[] = {Value((num(get(S37_14159, NM(7), SITE(14629))) - 3.0)), Value(14.1), G.slow3_1137}; invoke(t22642, NM(918), SITE(14630), t22643, uint32_t(3)); }); })}; invoke(t22638, NM(270), SITE(14631), t22639, uint32_t(2)); }); })});
(void)({ const double t22644 = 1.0; set(a2_14161, NM(114), Value(t22644), SITE(14632)); t22644; });
(void)(co_await Each{({ const Value t22645 = a2_14161; ({ const Value t22646[] = {TX(926), Value(1.6)}; invoke(t22645, NM(922), SITE(14633), t22646, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22647 = S37_14159; ({ const Value t22648[] = {({ const Value t22649 = v_14160; ({ const Value t22650[] = {TX(790), Value(2.6)}; invoke(t22649, NM(922), SITE(14634), t22650, uint32_t(2)); }); }), ({ const Value t22651 = a2_14161; ({ const Value t22652[] = {TX(60), Value(3.0)}; invoke(t22651, NM(922), SITE(14635), t22652, uint32_t(2)); }); })}; invoke(t22647, NM(270), SITE(14636), t22648, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22653 = a2_14161; ({ const Value t22654[] = {TX(959), Value(2.4)}; invoke(t22653, NM(922), SITE(14637), t22654, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22655 = v_14160; ({ const Value t22656[] = {TX(908), Value(2.2)}; invoke(t22655, NM(922), SITE(14638), t22656, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22657 = a2_14161; ({ const Value t22658[] = {TX(735), Value(4.0), made(SHAPE(187), {Value((-1.0)), TX(59)})}; invoke(t22657, NM(922), SITE(14639), t22658, uint32_t(3)); }); })});
(void)({ const double t22659 = 1.0; set(v_14160, NM(114), Value(t22659), SITE(14640)); t22659; });
(void)(co_await Each{({ const Value t22660 = v_14160; ({ const Value t22661[] = {add(element(get(S37_14159, NM(322), SITE(14641)), 1.0), Value(3.0)), get(S37_14159, NM(108), SITE(14642)), made(SHAPE(181), {Value(0.9)})}; invoke(t22660, NM(918), SITE(14643), t22661, uint32_t(3)); }); })});
(void)({ const bool t22662 = true; set(v_14160, NM(928), Value(t22662), SITE(14644)); t22662; });
(void)(co_await Each{({ const Value t22663 = a2_14161; ({ const Value t22664[] = {TX(682), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t22663, NM(922), SITE(14645), t22664, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22665 = a2_14161; ({ const Value t22666[] = {TX(988), Value(2.4)}; invoke(t22665, NM(922), SITE(14646), t22666, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22667 = a2_14161; ({ const Value t22668[] = {TX(792), Value(2.0)}; invoke(t22667, NM(922), SITE(14647), t22668, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22669 = a2_14161; ({ const Value t22670[] = {Value((-1.0)), G.slow3_1137}; invoke(t22669, NM(924), SITE(14648), t22670, uint32_t(2)); }); })});
co_return undefined;
}
Value w1419(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1419(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36678
Value w1442(const Call& c) { (void)c;     Value a2_14215 = c[0]; Value i_14216 = c[1]; 
return ({ const Value t22973 = a2_14215; ({ const Value t22974[] = {(truthy(double(i32(num(i_14216)) & i32(1.0))) ? TX(620) : TX(60)), Value(7.0), made(SHAPE(104), {(truthy(double(i32(num(i_14216)) & i32(1.0))) ? TX(624) : ({ 0.0; undefined; }))})}; invoke(t22973, NM(922), SITE(14855), t22974, uint32_t(3)); }); });
}
// shape3 40944
Value f1536(Value i_14816, Value d_14817, Value p_14818, Value foot8_14819, double s2_14820, Value now4_14821, Value gloss_14822) { Globals& G = *now_; 
Value key7_14823 = ({ Value t24423 = add(add(i_14816, TX(197)), Value(s2_14820)); add(t24423, (truthy(gloss_14822) ? TX(1356) : TX(2))); });
Value m3_14824 = ({ const Value t24424 = G.kept3_1241; ({ const Value t24425[] = {key7_14823}; invoke(t24424, NM(176), SITE(16106), t24425, uint32_t(1)); }); });
if (truthy(m3_14824)) {
{
(void)({ const Value t24426 = G.kept3_1241; ({ const Value t24427[] = {key7_14823}; invoke(t24426, NM(496), SITE(16107), t24427, uint32_t(1)); }); });
(void)({ const Value t24428 = G.kept3_1241; ({ const Value t24429[] = {key7_14823, m3_14824}; invoke(t24428, NM(179), SITE(16108), t24429, uint32_t(2)); }); });
(void)({ const double t24432 = (truthy(get(m3_14824, NM(53), SITE(16112))) ? Jmin(1.0, (({ Value t24431 = ({ const Value t24430 = global(NM(1028), SITE(16109)); invoke(t24430, NM(939), SITE(16110), nullptr, uint32_t(0)); }); (num(t24431) - num(get(m3_14824, NM(53), SITE(16111)))); }) / 450.0)) : 1.0); set(m3_14824, NM(101), Value(t24432), SITE(16113)); t24432; });
return m3_14824;
}
}
if ((equal(m3_14824, null) || equal(Value(kindOf(globalOr(NM(5)))), TX(0)))) {
return null;
}
Value make6_14825 = Value(function(w1537, "make6", 1, {d_14817, p_14818, foot8_14819, Value(s2_14820), gloss_14822, key7_14823}, 2));
if (truthy(now4_14821)) {
return f1537(Value(false), d_14817, p_14818, foot8_14819, s2_14820, gloss_14822, key7_14823);
}
if (!truthy(({ const Value t24433 = G.queue_1242; ({ const Value t24434[] = {Value(function(w1538, "", 1, {key7_14823}, 2))}; invoke(t24433, NM(55), SITE(16114), t24434, uint32_t(1)); }); }))) {
(void)({ const Value t24435 = G.queue_1242; ({ const Value t24436[] = {made(SHAPE(289), {key7_14823, make6_14825})}; invoke(t24435, NM(2), SITE(16115), t24436, uint32_t(1)); }); });
}
if (!G.busy2_1246) {
{
(void)(G.busy2_1246 = true);
(void)({ const Value t24437[] = {G.next_6106, Value(40.0)}; call(global(NM(1030), SITE(16116)), undefined, t24437, uint32_t(2)); });
}
}
return null;
}
// tube2 41790
Value f1565(Value c2_15124, Value q2_15125, Value A3_15126, Value tone3_15127, bool fine_15128) { Globals& G = *now_; 
const Value t25084 = q2_15125; needObject(t25084); Value r_15129 = get(t25084, NM(126), SITE(16447)); Value l_15130 = get(t25084, NM(183), SITE(16448)); Value M7_15131 = ({ Value t25085 = G.METAL_1283; element(t25085, get(q2_15125, NM(56), SITE(16449))); }); Value n3_15132 = lengthOf(l_15130, SITE(16450));
(void)({ const Value t25086 = c2_15124; invoke(t25086, NM(31), SITE(16451), nullptr, uint32_t(0)); });
(void)({ const Value t25087 = A3_15126; set(c2_15124, NM(45), t25087, SITE(16452)); t25087; });
(void)({ const Value t25088 = TX(82); set(c2_15124, NM(156), t25088, SITE(16453)); t25088; });
(void)({ const Value t25089 = (equal(get(q2_15125, NM(56), SITE(16454)), TX(51)) ? TX(82) : TX(666)); set(c2_15124, NM(157), t25089, SITE(16455)); t25089; });

(void)({ double t25090 = (2.0 * num(r_15129)); f1567(0.0, t25090, element(M7_15131, 0.0), MISSING, A3_15126, c2_15124, tone3_15127, l_15130, n3_15132); });
(void)({ double t25091 = (num(r_15129) * 0.22); double t25092 = (1.5 * num(r_15129)); f1567(t25091, t25092, element(M7_15131, 1.0), 0.55, A3_15126, c2_15124, tone3_15127, l_15130, n3_15132); });
(void)({ double t25093 = (num(r_15129) * 0.34); double t25094 = (1.15 * num(r_15129)); f1567(t25093, t25094, element(M7_15131, 1.0), MISSING, A3_15126, c2_15124, tone3_15127, l_15130, n3_15132); });
(void)({ double t25095 = (num(r_15129) * 0.5); double t25096 = (0.62 * num(r_15129)); f1567(t25095, t25096, element(M7_15131, 2.0), 0.55, A3_15126, c2_15124, tone3_15127, l_15130, n3_15132); });
(void)({ double t25097 = (num(r_15129) * 0.54); double t25098 = (0.3 * num(r_15129)); f1567(t25097, t25098, element(M7_15131, 2.0), MISSING, A3_15126, c2_15124, tone3_15127, l_15130, n3_15132); });
if (fine_15128) {
(void)({ double t25099 = ((-num(r_15129)) * 0.74); double t25100 = (0.24 * num(r_15129)); f1567(t25099, t25100, element(M7_15131, 3.0), MISSING, A3_15126, c2_15124, tone3_15127, l_15130, n3_15132); });
}
if (!equal(get(q2_15125, NM(56), SITE(16456)), TX(51))) {
{
const Value t25101 = listOf(element(l_15130, (num(n3_15132) - 1.0))); Value x_15141 = element(t25101, 0.0); Value y_15142 = element(t25101, 1.0);
(void)({ const Value t25102 = A3_15126; set(c2_15124, NM(45), t25102, SITE(16457)); t25102; });
(void)({ const Value t25106 = ({ const Value t25103[] = {({ const Value t25104 = c2_15124; ({ const Value t25105[] = {Value(0.0), add(y_15142, Value((num(r_15129) * 1.1))), Value(0.0), Value((num(y_15142) - (num(r_15129) * 1.1)))}; invoke(t25104, NM(265), SITE(16458), t25105, uint32_t(4)); }); }), get(G.METAL_1283, NM(1055), SITE(16459)), tone3_15127}; call(G.round4_1284, undefined, t25103, uint32_t(3)); }); set(c2_15124, NM(25), t25106, SITE(16460)); t25106; });
(void)({ const double t25107 = (num(A3_15126) * 0.8); set(c2_15124, NM(45), Value(t25107), SITE(16461)); t25107; });
(void)({ const Value t25108 = c2_15124; invoke(t25108, NM(159), SITE(16462), nullptr, uint32_t(0)); });
(void)({ const Value t25109 = c2_15124; ({ const Value t25110[] = {x_15141, y_15142, Value((num(r_15129) * 0.34)), Value((num(r_15129) * 1.06)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t25109, NM(160), SITE(16463), t25110, uint32_t(7)); }); });
(void)({ const Value t25111 = c2_15124; invoke(t25111, NM(161), SITE(16464), nullptr, uint32_t(0)); });
(void)({ const Value t25112 = A3_15126; set(c2_15124, NM(45), t25112, SITE(16465)); t25112; });
(void)({ const Value t25114 = ({ const Value t25113[] = {TX(1386)}; call(tone3_15127, undefined, t25113, uint32_t(1)); }); set(c2_15124, NM(25), t25114, SITE(16466)); t25114; });
(void)({ const Value t25115 = c2_15124; invoke(t25115, NM(159), SITE(16467), nullptr, uint32_t(0)); });
(void)({ const Value t25116 = c2_15124; ({ const Value t25117[] = {Value((num(x_15141) - (num(r_15129) * 0.06))), y_15142, Value((num(r_15129) * 0.22)), Value((num(r_15129) * 0.84)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t25116, NM(160), SITE(16468), t25117, uint32_t(7)); }); });
(void)({ const Value t25118 = c2_15124; invoke(t25118, NM(161), SITE(16469), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t25119 = c2_15124; invoke(t25119, NM(38), SITE(16470), nullptr, uint32_t(0)); });
return undefined;
}
// function 44845
Value w1638(const Call& c) { Globals& G = *now_; (void)c;   const Value g_15639 = c.fn->held_()[0]; const Value lum2_15584 = c.fn->held_()[1]; const Value fill_15583 = c.fn->held_()[2]; const Value pale2_15586 = c.fn->held_()[3]; const Value own8_15640 = c.fn->held_()[4];  Value t_15641 = c[0]; Value n3_15642 = c[1]; 
return ({ const Value t26176 = g_15639; ({ const Value t26177[] = {t_15641, (less(lum2_15584, Value(0.2), 0) ? (truthy(n3_15642) ? ({ const Value t26178[] = {fill_15583, TX(1486), element(listed({Value(0.0), Value(0.45), Value(0.8)}), n3_15642)}; call(G.mix5_1318, undefined, t26178, uint32_t(3)); }) : ({ const Value t26179[] = {fill_15583, pale2_15586, Value(0.16)}; call(G.mix5_1318, undefined, t26179, uint32_t(3)); })) : ({ const Value t26180[] = {own8_15640, TX(1487), element(listed({Value(0.46), Value(0.66), Value(0.84)}), n3_15642)}; call(G.mix5_1318, undefined, t26180, uint32_t(3)); }))}; invoke(t26176, NM(43), SITE(17260), t26177, uint32_t(2)); }); });
}
// seg2 45329
Value f1669(double r0_15800, double r12_15801, double e_15802, Value h4_15803, double v_15804, Value ctx_15563, Value tone3_15581, Value base10_15591) { if (missing(v_15804)) v_15804 = 1.0; 
(void)({ const Value t27018 = ctx_15563; invoke(t27018, NM(159), SITE(17903), nullptr, uint32_t(0)); });
(void)({ const Value t27019 = ctx_15563; ({ const Value t27020[] = {Value(0.0), Value(0.0), Value(r12_15801), Value((-e_15802)), Value(e_15802)}; invoke(t27019, NM(175), SITE(17904), t27020, uint32_t(5)); }); });
(void)({ const Value t27021 = ctx_15563; ({ const Value t27022[] = {Value(0.0), Value(0.0), Value(r0_15800), Value((e_15802 * 0.94)), Value(((-e_15802) * 0.94)), Value(true)}; invoke(t27021, NM(175), SITE(17905), t27022, uint32_t(6)); }); });
(void)({ const Value t27023 = ctx_15563; invoke(t27023, NM(164), SITE(17906), nullptr, uint32_t(0)); });
(void)({ const Value t27025 = ({ const Value t27024[] = {h4_15803}; call(tone3_15581, undefined, t27024, uint32_t(1)); }); set(ctx_15563, NM(25), t27025, SITE(17907)); t27025; });
(void)({ const double t27026 = (num(base10_15591) * v_15804); set(ctx_15563, NM(45), Value(t27026), SITE(17908)); t27026; });
(void)({ const Value t27027 = ctx_15563; invoke(t27027, NM(161), SITE(17909), nullptr, uint32_t(0)); });
return undefined;
}
// tiles 46724
static Sleeper g1698(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
if (truthy(G.G6_1371)) {
co_return undefined;
}
Value f3_15995 = ({ const Value t27516 = listed({Value(4.0), Value(8.0), Value(16.0), Value(32.0), Value(64.0)}); ({ const Value t27517[] = {Value(function(w1699, "", 1, {}, 2))}; invoke(t27516, NM(16), SITE(18255), t27517, uint32_t(1)); }); }); Value g_15996 = ({ const Value t27518 = listed({Value(6.0), Value(13.0), Value(27.0)}); ({ const Value t27519[] = {Value(function(w1700, "", 1, {}, 2))}; invoke(t27518, NM(16), SITE(18256), t27519, uint32_t(1)); }); }); Value a2_15997 = ({ const Value t27520[] = {Value(({ double t27521 = G.N2_1366; (t27521 * G.N2_1366); }))}; construct(global(NM(510), SITE(18257)), t27520, uint32_t(1)); }); Value b_15998 = ({ const Value t27522[] = {Value(({ double t27523 = G.N2_1366; (t27523 * G.N2_1366); }))}; construct(global(NM(510), SITE(18258)), t27522, uint32_t(1)); });
{ double y_16001 = 0.0;
for (; ({ double t27525 = y_16001; (t27525 < G.N2_1366); }); (y_16001 = (y_16001 + 1.0))) {
{
{ double x_16002 = 0.0;
for (; ({ double t27527 = x_16002; (t27527 < G.N2_1366); }); (x_16002 = (x_16002 + 1.0))) {
{
double u_16003 = ({ double t27528 = x_16002; (t27528 / G.N2_1366); }); double v_16004 = ({ double t27529 = y_16001; (t27529 / G.N2_1366); }); double i_16005 = ({ double t27531 = ({ double t27530 = y_16001; (t27530 * G.N2_1366); }); (t27531 + x_16002); });
double s2_16006 = 0.0; double k_16007 = 1.0;
for (Walk t27532(f3_15995); t27532.next();) { Value q2_16008 = t27532.now();
{
(void)(s2_16006 = ({ double t27535 = s2_16006; (t27535 + ({ double t27534 = k_16007; (t27534 * num(({ const Value t27533[] = {Value(u_16003), Value(v_16004)}; call(q2_16008, undefined, t27533, uint32_t(2)); }))); })); }));
(void)(k_16007 = (k_16007 * 0.54));
}
}
(void)({ const double t27536 = (s2_16006 * 1.25); put(a2_15997, Value(i_16005), Value(t27536)); t27536; });
(void)({ const Value t27549 = ({ const Value t27537[] = {Value((1.0 - (({ double t27548 = ({ double t27544 = (0.56 * num(({ const Value t27538 = g_15996; const Value t27539 = element(t27538, Value(0.0)); ({ const Value t27540[] = {Value(u_16003), Value(v_16004)}; call(t27539, t27538, t27540, uint32_t(2)); }); }))); (t27544 + (0.29 * num(({ const Value t27541 = g_15996; const Value t27542 = element(t27541, Value(1.0)); ({ const Value t27543[] = {Value(u_16003), Value(v_16004)}; call(t27542, t27541, t27543, uint32_t(2)); }); })))); }); (t27548 + (0.15 * num(({ const Value t27545 = g_15996; const Value t27546 = element(t27545, Value(2.0)); ({ const Value t27547[] = {Value(u_16003), Value(v_16004)}; call(t27546, t27545, t27547, uint32_t(2)); }); })))); }) * 1.45)))}; call(G.clamp4_222, undefined, t27537, uint32_t(1)); }); put(b_15998, Value(i_16005), t27549); t27549; });
}
} }
if (({ double t27550 = y_16001; (t27550 == (G.N2_1366 - 1.0)); })) {
{
(void)(G.F3_1370 = a2_15997);
(void)(G.G6_1371 = b_15998);
}
}
(void)(co_await Rest{Value(G.N2_1366)});
}
} }
co_return undefined;
}
Value w1698(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1698(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// one8 48363
Value f1735(Value q2_16761, Value n3_16762, Value z_16728, Value f3_16621, Value dz_16622, Value r_16723, double id_16747, double seed2_16748, Value stay_16635, Value X_16745, double m3_16729, Value carX_16628, double at14_16742, double dr_16733, Value s2_16623, double come_16746, Value yh_16620, Value box10_16617, double soon2_16640, Value right_16618, Value here3_16626, double clear2_16633, Value L3_16616, Value H6_16629, Value K_16614, Value cx_16631, Value rain2_16634, Box* SPOT2_16649, Box* drawn2_16644, Value time_16625, Value c2_16615) { 
Value Z6_16763 = add(z_16728, element(q2_16761, 2.0)); double M7_16764 = (num(f3_16621) / num(add(Z6_16763, dz_16622)));
(void)({ Value t28844 = element(q2_16761, 0.0); double t28845 = (id_16747 + (num(add(n3_16762, Value(1.0))) * 100000000.0)); double t28846 = (seed2_16748 + (17.0 * num(add(n3_16762, Value(1.0))))); Value t28847 = (truthy(stay_16635) ? add(X_16745, Value((num(element(q2_16761, 1.0)) * m3_16729))) : add(carX_16628, Value((((num(add(Value(at14_16742), element(q2_16761, 1.0))) - dr_16733) - num(s2_16623)) * M7_16764)))); Value t28848 = element(q2_16761, 3.0); Value t28849 = element(q2_16761, 4.0); Value t28850 = element(q2_16761, 5.0); f1732(r_16723, t28844, t28845, t28846, Z6_16763, M7_16764, t28847, t28848, t28849, t28850, come_16746, Value(({ Value t28843 = element(q2_16761, 6.0); (num(t28843) * num(get(r_16723, NM(1197), SITE(18837)))); })), undefined, undefined, undefined, f3_16621, yh_16620, dz_16622, box10_16617, soon2_16640, right_16618, here3_16626, clear2_16633, L3_16616, H6_16629, K_16614, cx_16631, stay_16635, rain2_16634, carX_16628, SPOT2_16649, drawn2_16644, time_16625, c2_16615); });
return undefined;
}
// hourAt 49111
Value f1751(Value tz_16941, Value when_16942) { if (missing(when_16942)) when_16942 = construct(global(NM(511), SITE(19039)), nullptr, uint32_t(0)); 
{ try {
Value p_16943 = ({ const Value t29086 = global(NM(50), SITE(19040)); ({ const Value t29087[] = {({ const Value t29091 = ({ const Value t29089 = ({ const Value t29088[] = {TX(1615), made(SHAPE(329), {tz_16941, TX(1616), TX(1616), TX(1617)})}; construct(get(global(NM(1264), SITE(19041)), NM(1265), SITE(19042)), t29088, uint32_t(2)); }); ({ const Value t29090[] = {when_16942}; invoke(t29089, NM(1266), SITE(19043), t29090, uint32_t(1)); }); }); ({ const Value t29092[] = {Value(function(w1752, "", 1, {}, 2))}; invoke(t29091, NM(16), SITE(19044), t29092, uint32_t(1)); }); })}; invoke(t29086, NM(1082), SITE(19045), t29087, uint32_t(1)); }); });
return Value(({ double t29093 = num(get(p_16943, NM(102), SITE(19046))); (t29093 + (num(get(p_16943, NM(1262), SITE(19047))) / 60.0)); }));
}
 catch (Thrown& t29085) { (void)t29085; 
return ({ Value t29096 = ({ const Value t29094 = when_16942; invoke(t29094, NM(1267), SITE(19048), nullptr, uint32_t(0)); }); add(t29096, Value((num(({ const Value t29095 = when_16942; invoke(t29095, NM(1268), SITE(19049), nullptr, uint32_t(0)); })) / 60.0))); });
} }
}
// function 51345
Value w1768(const Call& c) { Globals& G = *now_; (void)c;   const Value C5_17019 = c.fn->held_()[0];  Value p2_17025 = c[0]; 
(void)({ const Value t29326 = p2_17025; ({ const Value t29327[] = {Value((-0.05)), Value(0.18), Value(0.1), Value(0.3), C5_17019}; invoke(t29326, NM(126), SITE(19163), t29327, uint32_t(5)); }); });
{ double e_17026 = 0.0;
for (; (e_17026 < 5.0); (e_17026 = (e_17026 + 1.0))) {
(void)({ const Value t29329 = p2_17025; ({ const Value t29330[] = {listed({listed({Value((-0.06)), Value((0.22 + (e_17026 * 0.05)))}), listed({Value(0.06), Value((0.22 + (e_17026 * 0.05)))})}), G.BLACK5_1502, Value(0.008)}; invoke(t29329, NM(183), SITE(19164), t29330, uint32_t(3)); }); });
} }
return undefined;
}
// function 53060
Value w1856(const Call& c) { (void)c;   const Value z_17628 = c.fn->held_()[0]; const Value e_17627 = c.fn->held_()[1];  Value X_17629 = c[0]; 
return Value((num(add(({ const Value t30461[] = {X_17629}; call(z_17628, undefined, t30461, uint32_t(1)); }), e_17627)) - 0.3));
}
// function 53225
Value w1887(const Call& c) { (void)c;     Value q2_17828 = c[0]; 
return Value(less(get(q2_17828, NM(187), SITE(20030)), Value(0.3), 1));
}
// glowOver 55878
Value f1993(double sun_19020, double all6_19021, Box* c2_18573, Value box10_18574, Box* right_18608, Box* w_18578, Box* sunX_18615, Box* L3_18630) { Globals& G = *now_; 
Value g_19022 = ({ const Value t33865 = c2_18573->v; ({ const Value t33866[] = {get(box10_18574, NM(7), SITE(21884)), Value(0.0), right_18608->v, Value(0.0)}; invoke(t33865, NM(265), SITE(21885), t33866, uint32_t(4)); }); });
{ double i_19023 = 0.0;
for (; (i_19023 <= 6.0); (i_19023 = (i_19023 + 1.0))) {
{
double u_19024 = (i_19023 / 6.0); double d_19025 = ({ double t33869 = (num(({ Value t33868 = get(box10_18574, NM(7), SITE(21886)); add(t33868, Value((num(w_18578->v) * u_19024))); })) - num(sunX_18615->v)); (t33869 / (num(w_18578->v) * 0.42)); }); double n3_19026 = (std::exp(((-d_19025) * d_19025)) * num(get(L3_18630->v, NM(1326), SITE(21887))));
(void)({ const Value t33870 = g_19022; ({ const Value t33871[] = {Value(u_19024), ({ const Value t33872[] = {({ const Value t33873[] = {({ const Value t33874 = L3_18630->v; ({ const Value t33875[] = {Value(u_19024)}; invoke(t33874, NM(348), SITE(21888), t33875, uint32_t(1)); }); }), get(L3_18630->v, NM(231), SITE(21889)), Value((0.7 * n3_19026))}; call(G.mixc2_1629, undefined, t33873, uint32_t(3)); }), Value(((all6_19021 * num(get(L3_18630->v, NM(619), SITE(21890)))) + (sun_19020 * n3_19026)))}; call(G.css2_1628, undefined, t33872, uint32_t(2)); })}; invoke(t33870, NM(43), SITE(21891), t33871, uint32_t(2)); }); });
}
} }
return g_19022;
}
// H6 55904
Value f1997(double q2_19057, Box* PY_18610, Box* land_18591, Value z_19042, Value z2_19044, double u_19050, Box* yh_18606, Box* H0_18603, Box* f3_18594, Box* dz_18586) { Globals& G = *now_; 
return ({ const Value t33945[] = {Value(f2217(({ const Value t33946 = land_18591->v; ({ const Value t33947[] = {Value(q2_19057), z_19042}; invoke(t33946, NM(53), SITE(21944), t33947, uint32_t(2)); }); }), z_19042, yh_18606, H0_18603, f3_18594, dz_18586)), Value(f2217(({ const Value t33948 = land_18591->v; ({ const Value t33949[] = {Value(q2_19057), z2_19044}; invoke(t33948, NM(53), SITE(21945), t33949, uint32_t(2)); }); }), z2_19044, yh_18606, H0_18603, f3_18594, dz_18586)), Value(u_19050)}; call(G.mix3_223, undefined, t33945, uint32_t(3)); });
}
// lay3 56329
Value f2030(Value n3_19317, Value z_19318, Box* CASTS_18634, Box* c2_18573, Box* ROW6_18635, Box* L3_18630, Box* SUN2_18632, Box* SOFT8_18633, Box* PX_18609, Box* PY_18610, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
if (!truthy(lengthOf(CASTS_18634->v, SITE(22287)))) {
return undefined;
}
Value next3_19319 = ({ const Value t34627 = ({ Value t34626 = G.Z3_1696; element(t34626, add(n3_19317, Value(1.0))); }); !t34627.none() ? t34627 : Value((-1000000000.0)); }); Value far7_19320 = ({ const Value t34628 = CASTS_18634->v; ({ const Value t34629[] = {Value(function(w2031, "", 1, {}, 2))}; invoke(t34628, NM(55), SITE(22288), t34629, uint32_t(1)); }); });
if (truthy(far7_19320)) {
{
(void)({ const Value t34630 = c2_18573->v; invoke(t34630, NM(31), SITE(22289), nullptr, uint32_t(0)); });
(void)({ const Value t34631 = c2_18573->v; invoke(t34631, NM(159), SITE(22290), nullptr, uint32_t(0)); });
Value T5_19324 = get(ROW6_18635->v, NM(13), SITE(22291));
(void)call(T5_19324, undefined, nullptr, uint32_t(0));
(void)({ const Value t34632 = c2_18573->v; invoke(t34632, NM(290), SITE(22292), nullptr, uint32_t(0)); });
}
}
Value N8_19321 = ({ const Value t34633 = CASTS_18634->v; ({ const Value t34634[] = {Value(function(w2032, "", 2, {}, 2)), Value(1.0)}; invoke(t34633, NM(498), SITE(22293), t34634, uint32_t(2)); }); });
(void)({ Value t34648 = c2_18573->v; ({ const Value t34647 = ({ const Value t34635[] = {({ const Value t34636[] = {({ const Value t34637[] = {G.BLACK7_1705, G.SKYDARK_1706, get(L3_18630->v, NM(263), SITE(22294))}; call(G.mixc2_1629, undefined, t34637, uint32_t(3)); }), get(L3_18630->v, NM(78), SITE(22295)), Value((0.3 * num(get(L3_18630->v, NM(1326), SITE(22296)))))}; call(G.mixc2_1629, undefined, t34636, uint32_t(3)); }), ({ const Value t34638[] = {Value(({ double t34646 = ({ double t34645 = ({ double t34641 = (0.3 + (0.16 * num(get(L3_18630->v, NM(1326), SITE(22297))))); (t34641 * ({ double t34640 = (0.8 * num(get(L3_18630->v, NM(1326), SITE(22298)))); Jmax(t34640, ({ double t34639 = (num(get(L3_18630->v, NM(262), SITE(22299))) * 1.5); Jmin(t34639, (0.25 + (0.75 * num(get(L3_18630->v, NM(262), SITE(22300)))))); })); })); }); (t34645 * num(({ const Value t34642[] = {Value(0.62), Value(1.0), Value(({ Value t34644 = get(SUN2_18632->v, NM(183), SITE(22301)); (num(t34644) / num(({ const Value t34643 = get(get(L3_18630->v, NM(1035), SITE(22302)), NM(58), SITE(22303)); truthy(t34643) ? t34643 : Value(1.0); }))); }))}; call(G.mix3_223, undefined, t34642, uint32_t(3)); }))); }); (t34646 * num(get(SOFT8_18633->v, NM(32), SITE(22304)))); })), N8_19321}; call(G.each_359, undefined, t34638, uint32_t(2)); })}; call(G.css2_1628, undefined, t34635, uint32_t(2)); }); set(t34648, NM(25), t34647, SITE(22305)); t34647; }); });
{ double e_19327 = 0.0;
for (; less(Value(e_19327), N8_19321, 0); (e_19327 = (e_19327 + 1.0))) {
{
(void)({ const Value t34650 = c2_18573->v; invoke(t34650, NM(159), SITE(22306), nullptr, uint32_t(0)); });
for (Walk t34651(CASTS_18634->v); t34651.next();) { Value o_19328 = t34651.now();
{
Value q2_19329 = ({ Value t34653 = get(o_19328, NM(199), SITE(22307)); element(t34653, (equal(N8_19321, lengthOf(get(o_19328, NM(199), SITE(22310)), SITE(22311))) ? e_19327 : double(i32((({ double t34652 = e_19327; (t34652 * num(lengthOf(get(o_19328, NM(199), SITE(22308)), SITE(22309)))); }) / num(N8_19321))) | i32(0.0)))); });
{ double i_19330 = 0.0;
for (; ({ double t34655 = i_19330; less(Value(t34655), lengthOf(q2_19329, SITE(22312)), 0); }); (void)(i_19330 = (i_19330 + 3.0))) {
{
Value x_19331 = ({ Value t34656 = element(q2_19329, i_19330); f2216(t34656, element(q2_19329, (i_19330 + 2.0)), carX_18604, s2_18596, f3_18594, dz_18586); }); double y_19332 = (({ Value t34657 = element(q2_19329, (i_19330 + 1.0)); f2217(t34657, element(q2_19329, (i_19330 + 2.0)), yh_18606, H0_18603, f3_18594, dz_18586); }) + 0.8);
if (truthy(i_19330)) { (void)({ const Value t34658 = c2_18573->v; ({ const Value t34659[] = {x_19331, Value(y_19332)}; invoke(t34658, NM(165), SITE(22313), t34659, uint32_t(2)); }); });
 } else { (void)({ const Value t34660 = c2_18573->v; ({ const Value t34661[] = {x_19331, Value(y_19332)}; invoke(t34660, NM(166), SITE(22314), t34661, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t34662 = c2_18573->v; invoke(t34662, NM(164), SITE(22315), nullptr, uint32_t(0)); });
(void)({ const Value t34663 = n3_19317; set(o_19328, NM(1380), t34663, SITE(22316)); t34663; });
}
}
(void)({ const Value t34664 = c2_18573->v; invoke(t34664, NM(161), SITE(22317), nullptr, uint32_t(0)); });
}
} }
if (truthy(far7_19320)) {
(void)({ const Value t34665 = c2_18573->v; invoke(t34665, NM(38), SITE(22318), nullptr, uint32_t(0)); });
}
double k2_19322 = 0.0;
for (Walk t34666(CASTS_18634->v); t34666.next();) { Value q2_19333 = t34666.now();
if (less(get(q2_19333, NM(75), SITE(22319)), next3_19319, 0)) {
(void)({ const Value t34668 = q2_19333; put(CASTS_18634->v, Value(({ const double t34667 = k2_19322; k2_19322 = (t34667 + 1.0); t34667; })), t34668); t34668; });
}
}
(void)({ const double t34669 = k2_19322; set(CASTS_18634->v, NM(54), Value(t34669), SITE(22320)); t34669; });
return undefined;
}
// body3 56434
Value f2036(double q2_19408, Value all6_19409, Box* c2_18573, Value l_19392, double tk_19405, Box* WX_18631, Value name_19393, double blur3_19340, Box* sunX_18615, Box* w_18578) { Globals& G = *now_; if (missing(all6_19409)) all6_19409 = Value(true); 
(void)({ const Value t34922 = c2_18573->v; invoke(t34922, NM(159), SITE(22490), nullptr, uint32_t(0)); });
{ double i_19410 = 0.0;
for (; ({ double t34924 = i_19410; less(Value(t34924), lengthOf(l_19392, SITE(22491)), 0); }); (void)(i_19410 = (i_19410 + 5.0))) {
{
Value T5_19411 = element(l_19392, (i_19410 + 3.0)); double e_19412 = (truthy(q2_19408) ? (tk_19405 * Jmin(2.4, (0.7 + (num(T5_19411) * 0.016)))) : 0.0); Value X_19413 = element(l_19392, (i_19410 + 1.0));
if (truthy(WX_18631->v)) {
(void)(G.BEND_1741 = ({ const Value t34925 = WX_18631->v; ({ const Value t34926[] = {X_19413, element(l_19392, (i_19410 + 4.0)), name_19393}; invoke(t34925, NM(438), SITE(22492), t34926, uint32_t(3)); }); }));
}
if (((q2_19408 == 2.0) && less(T5_19411, Value(11.0), 1))) {
{
(void)({ const Value t34927 = c2_18573->v; invoke(t34927, NM(159), SITE(22493), nullptr, uint32_t(0)); });
(void)({ const Value t34928[] = {c2_18573->v, element(l_19392, i_19410), Value((num(X_19413) - ({ double t34929 = (tk_19405 * Jmin(2.4, (0.7 + (num(T5_19411) * 0.016)))); (t34929 * num(f2219(X_19413, sunX_18615, w_18578))); }))), ({ Value t34930 = element(l_19392, (i_19410 + 2.0)); add(t34930, Value(((tk_19405 * Jmin(2.4, (0.7 + (num(T5_19411) * 0.016)))) * 0.45))); }), T5_19411, Value((1.0 + (blur3_19340 / ((num(T5_19411) * 0.5) + 4.0))))}; call(G.poly_1742, undefined, t34928, uint32_t(6)); });
(void)({ const Value t34931 = c2_18573->v; invoke(t34931, NM(161), SITE(22494), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const bool t34933 = (q2_19408 < 2.0); !t34933 ? Value(t34933) : ({ const Value t34932 = all6_19409; truthy(t34932) ? t34932 : Value(less(T5_19411, Value(11.0), 2)); }); }))) {
(void)({ const Value t34934[] = {c2_18573->v, element(l_19392, i_19410), (truthy(e_19412) ? Value((num(X_19413) - (e_19412 * num(f2219(X_19413, sunX_18615, w_18578))))) : X_19413), (truthy(e_19412) ? add(element(l_19392, (i_19410 + 2.0)), Value((e_19412 * 0.45))) : element(l_19392, (i_19410 + 2.0))), T5_19411, Value((1.0 + (blur3_19340 / ((num(T5_19411) * 0.5) + 4.0))))}; call(G.poly_1742, undefined, t34934, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// function 56745
Value w2073(const Call& c) { Globals& G = *now_; (void)c;   const double m3_19568 = num(c.fn->held_()[0]); const Value lit6_19578 = c.fn->held_()[1]; Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X_19569 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* y_19570 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r_19571 = c.fn->held_()[6]; Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_19572 = num(c.fn->held_()[8]); const Value i_19567 = c.fn->held_()[9];  const Value t35828 = listOf(c[0]); Value a2_19609 = element(t35828, 0.0); Value b_19610 = element(t35828, 1.0); Value j_19611 = c[1]; 
Value q2_19612 = ({ const Value t35829[] = {Value((m3_19568 * 2.2)), Value(1.1), Value(2.4)}; call(G.clamp4_222, undefined, t35829, uint32_t(3)); });
(void)({ Value t35831 = c2_18573->v; ({ const Value t35830 = f2069(Value(0.9), j_19611, L3_18630, r_19571, win3_18652, haze2_19572, i_19567); set(t35831, NM(25), t35830, SITE(23008)); t35830; }); });
(void)({ const Value t35832 = c2_18573->v; ({ const Value t35833[] = {({ Value t35834 = X_19569->v; add(t35834, Value((num(a2_19609) * m3_19568))); }), Value(({ Value t35835 = y_19570->v; (num(t35835) - (num(b_19610) * m3_19568)); })), q2_19612, q2_19612}; invoke(t35832, NM(44), SITE(23009), t35833, uint32_t(4)); }); });
return undefined;
}
// banks2 57781
Value f2115(Box* FARS2_18702, Box* f3_18594, Box* dz_18586, Value world_18575, Box* white2_18624, Box* near13_18715, Box* blocked_18721, Value bridges_18716, Box* stop2_18719, Box* L3_18630, Box* c2_18573, Box* PX_18609, Box* PY_18610, Box* X02_18707, Box* X12_18708, Box* tunnels_18717, Box* stations_18718, Box* carX_18604, Box* s2_18596, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
Value z_20005 = add(FARS2_18702->v, Value(0.75)); double m3_20007 = (num(f3_18594->v) / num(add(z_20005, dz_18586->v)));
double step4_20010 = 1.5; Value up6_20011 = ({ const Value t36648[] = {get(L3_18630->v, NM(78), SITE(23486)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t36649 = (0.2 + (0.16 * num(get(L3_18630->v, NM(325), SITE(23487))))); (t36649 + (0.64 * num(get(L3_18630->v, NM(263), SITE(23488))))); }))}; call(G.mixc2_1629, undefined, t36648, uint32_t(3)); }); Value low9_20012 = ({ const Value t36650[] = {up6_20011, ({ const Value t36651[] = {get(L3_18630->v, NM(78), SITE(23489)), get(L3_18630->v, NM(13), SITE(23490)), Value(0.5)}; call(G.mixc2_1629, undefined, t36651, uint32_t(3)); }), Value(0.22)}; call(G.mixc2_1629, undefined, t36650, uint32_t(3)); });
Box* l_20013 = box(Value(array()));

{ double X_20035 = (std::floor((num(X02_18707->v) / step4_20010)) * step4_20010);
for (; ({ double t36653 = X_20035; less(Value(t36653), add(X12_18708->v, Value(step4_20010)), 2); }); (void)(X_20035 = (X_20035 + step4_20010))) {
{
if (f2118(X_20035, near13_18715, blocked_18721, bridges_18716, stop2_18719, tunnels_18717, stations_18718)) {
(void)({ const Value t36654 = l_20013->v; ({ const Value t36655[] = {listed({Value(X_20035), Value(Jmax(0.06, f2117(X_20035, world_18575, white2_18624)))})}; invoke(t36654, NM(2), SITE(23491), t36655, uint32_t(1)); }); });
} else {
(void)f2122(l_20013, c2_18573, PX_18609, PY_18610, world_18575, low9_20012, up6_20011, m3_20007, z_20005, L3_18630, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
}
}
} }
(void)f2122(l_20013, c2_18573, PX_18609, PY_18610, world_18575, low9_20012, up6_20011, m3_20007, z_20005, L3_18630, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
return undefined;
}
// street9 58173
Value f2159(Value t_20254, Box* near13_18715, Box* X02_18707, Box* X12_18708, Box* f3_18594, Box* dz_18586, Box* smear_18673, Box* PX_18609, Box* PY_18610, Value world_18575, Box* L3_18630, Box* glare_18647, Box* c2_18573, Box* thick_18649, Box* line8_18668, Box* mo_18580, Box* carX_18604, Box* s2_18596, Box* yh_18606, Box* H0_18603, Value st4_18576, Box* keep4_18683, Box* big3_18676, Box* turn5_18590, Box* sunX_18615, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Value box10_18574, Box* right_18608, Box* land_18591, Box* v_18583, Box* vel_18582, Box* k_18593, Box* bot_18607, Box* pale2_18667, Box* white2_18624, Box* here3_18601, Box* here__18628, Box* time_18588, Box* sky2_18612, Box* lamps3_18643, Box* lampK_18640, Box* win3_18652, Box* hour_18648, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* bare6_18621, Box* autumn2_18620, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* RG_18587, Box* now4_18654, Box* own8_18581, Box* len2_18592, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* tone3_18672, Box* across2_18743, Box* airy2_18670, Box* frost_18662, Box* dry6_18663, Box* ground5_18665, Box* rock3_18666, Box* ride5_18821, Box* veh_18823, Box* folk3_18777, Box* lives_18773, Box* herd_18781, Box* animal_18779, Box* stroll2_18778, Box* looks_18776, Box* dust2_18782, Box* blinkOn_18783, Box* headlamp_18825, Box* clearOf_18722, Box* kit__18679) { Globals& G = *now_; 
{ Box* X_20255 = box(Value((std::ceil((({ Value t37282 = ({ const Value t37281[] = {t_20254, near13_18715->v, Value(20.0)}; call(G.begins_312, undefined, t37281, uint32_t(3)); }); Jmax(num(t37282), (num(X02_18707->v) - 14.0)); }) / 35.0)) * 35.0)));
for (bool t37280 = false;; t37280 = true) { if (t37280) { X_20255 = box(X_20255->v); (void)(X_20255->v = add(X_20255->v, Value(35.0)));
 } if (!({ Value t37284 = X_20255->v; less(t37284, Value(({ double t37283 = (num(get(t_20254, NM(75), SITE(23829))) - 20.0); Jmin(t37283, num(add(X12_18708->v, Value(14.0)))); })), 0); })) break;
{
Value z_20256 = add(f2259(X_20255->v, world_18575), Value(1.3)); double m3_20257 = (num(f3_18594->v) / num(add(z_20256, dz_18586->v))); double up6_20258 = 8.0; double soft9_20259 = ((num(smear_18673->v) * m3_20257) * 0.35); double q2_20260 = (1.0 / (1.0 + (soft9_20259 / 14.0)));
if (truthy(({ const Value t37285 = near13_18715->v; ({ const Value t37286[] = {Value(function(w2160, "", 1, {Value(reinterpret_cast<uint64_t>(X_20255), 0)}, 2))}; invoke(t37285, NM(55), SITE(23830), t37286, uint32_t(1)); }); }))) {
continue;
}
Value x_20261 = f2216(X_20255->v, z_20256, carX_18604, s2_18596, f3_18594, dz_18586); double y_20262 = f2217(({ const Value t37287 = world_18575; ({ const Value t37288[] = {X_20255->v}; invoke(t37287, NM(40), SITE(23831), t37288, uint32_t(1)); }); }), z_20256, yh_18606, H0_18603, f3_18594, dz_18586); double top2_20263 = (y_20262 - (up6_20258 * m3_20257));
Value on13_20264 = ({ const Value t37289[] = {L3_18630->v, ({ const Value t37290[] = {get(world_18575, NM(106), SITE(23832)), Value(1400.0), Value(Jround((num(X_20255->v) / 35.0)))}; call(G.hash_226, undefined, t37290, uint32_t(3)); })}; call(G.street_1667, undefined, t37289, uint32_t(2)); }); double fall3_20265 = (num(on13_20264) * (0.12 + (0.88 * num(glare_18647->v))));
if (less(on13_20264, Value(0.01), 1)) {
{
double R3_20267 = (13.0 * m3_20257); Value g_20268 = ({ const Value t37291 = c2_18573->v; ({ const Value t37292[] = {x_20261, Value(y_20262), Value(0.0), x_20261, Value(y_20262), Value(R3_20267)}; invoke(t37291, NM(42), SITE(23833), t37292, uint32_t(6)); }); });
(void)({ const Value t37293 = g_20268; ({ const Value t37294[] = {Value(0.0), ({ const Value t37295[] = {G.WARM8_1701, Value((0.24 * fall3_20265))}; call(G.css2_1628, undefined, t37295, uint32_t(2)); })}; invoke(t37293, NM(43), SITE(23834), t37294, uint32_t(2)); }); });
(void)({ const Value t37296 = g_20268; ({ const Value t37297[] = {Value(0.5), ({ const Value t37298[] = {G.WARM8_1701, Value((0.08 * fall3_20265))}; call(G.css2_1628, undefined, t37298, uint32_t(2)); })}; invoke(t37296, NM(43), SITE(23835), t37297, uint32_t(2)); }); });
(void)({ const Value t37299 = g_20268; ({ const Value t37300[] = {Value(1.0), ({ const Value t37301[] = {G.WARM8_1701, Value(0.0)}; call(G.css2_1628, undefined, t37301, uint32_t(2)); })}; invoke(t37299, NM(43), SITE(23836), t37300, uint32_t(2)); }); });
(void)({ const Value t37302 = c2_18573->v; invoke(t37302, NM(31), SITE(23837), nullptr, uint32_t(0)); });
(void)({ const Value t37303 = c2_18573->v; ({ const Value t37304[] = {Value(0.0), Value(y_20262)}; invoke(t37303, NM(180), SITE(23838), t37304, uint32_t(2)); }); });
(void)({ const Value t37305 = c2_18573->v; ({ const Value t37306[] = {Value(1.0), Value(0.22)}; invoke(t37305, NM(155), SITE(23839), t37306, uint32_t(2)); }); });
(void)({ const Value t37307 = c2_18573->v; ({ const Value t37308[] = {Value(0.0), Value((-y_20262))}; invoke(t37307, NM(180), SITE(23840), t37308, uint32_t(2)); }); });
(void)({ const Value t37309 = g_20268; set(c2_18573->v, NM(25), t37309, SITE(23841)); t37309; });
(void)({ const Value t37310 = c2_18573->v; ({ const Value t37311[] = {Value((num(x_20261) - R3_20267)), Value((y_20262 - R3_20267)), Value((R3_20267 * 2.0)), Value((R3_20267 * 2.0))}; invoke(t37310, NM(44), SITE(23842), t37311, uint32_t(4)); }); });
(void)({ const Value t37312 = c2_18573->v; invoke(t37312, NM(38), SITE(23843), nullptr, uint32_t(0)); });
(void)({ Value t37313 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); Value t37314 = G.WARM8_1701; f1965(t37313, x_20261, (top2_20263 + 2.0), y_20262, (0.5 * m3_20257), ((6.0 * m3_20257) + soft9_20259), t37314, (((0.02 + (0.42 * num(thick_18649->v))) * fall3_20265) * q2_20260)); });
}
}
(void)({ Value t37318 = c2_18573->v; ({ const Value t37317 = ({ const Value t37315[] = {({ const Value t37316[] = {line8_18668->v, G.WHITE8_1702, Value(0.15)}; call(G.mixc2_1629, undefined, t37316, uint32_t(3)); }), Value((0.8 * q2_20260))}; call(G.css2_1628, undefined, t37315, uint32_t(2)); }); set(t37318, NM(158), t37317, SITE(23844)); t37317; }); });
(void)({ const double t37319 = (1.5 + (soft9_20259 * 0.3)); set(c2_18573->v, NM(162), Value(t37319), SITE(23845)); t37319; });
(void)({ const Value t37320 = c2_18573->v; invoke(t37320, NM(159), SITE(23846), nullptr, uint32_t(0)); });
(void)({ const Value t37321 = c2_18573->v; ({ const Value t37322[] = {x_20261, Value(y_20262)}; invoke(t37321, NM(166), SITE(23847), t37322, uint32_t(2)); }); });
(void)({ const Value t37323 = c2_18573->v; ({ const Value t37324[] = {x_20261, Value((top2_20263 + 1.0))}; invoke(t37323, NM(165), SITE(23848), t37324, uint32_t(2)); }); });
(void)({ const Value t37325 = c2_18573->v; invoke(t37325, NM(163), SITE(23849), nullptr, uint32_t(0)); });
(void)({ Value t37331 = c2_18573->v; ({ const Value t37330 = ({ const Value t37326[] = {({ const Value t37327[] = {line8_18668->v, ({ const Value t37328[] = {G.WARM8_1701, G.WHITE8_1702, Value(0.35)}; call(G.mixc2_1629, undefined, t37328, uint32_t(3)); }), on13_20264}; call(G.mixc2_1629, undefined, t37327, uint32_t(3)); }), ({ const Value t37329[] = {Value(q2_20260), Value((0.45 + (0.55 * q2_20260))), on13_20264}; call(G.mix3_223, undefined, t37329, uint32_t(3)); })}; call(G.css2_1628, undefined, t37326, uint32_t(2)); }); set(t37331, NM(25), t37330, SITE(23850)); t37330; }); });
(void)({ const Value t37332 = c2_18573->v; ({ const Value t37333[] = {Value(((num(x_20261) - (0.7 * m3_20257)) - (soft9_20259 / 2.0))), Value(top2_20263), Value(((1.4 * m3_20257) + soft9_20259)), Value(2.4)}; invoke(t37332, NM(44), SITE(23851), t37333, uint32_t(4)); }); });
if (less(on13_20264, Value(0.01), 1)) {
(void)({ Value t37334 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); f1964(t37334, x_20261, top2_20263, (7.0 * m3_20257), G.WARM8_1701, ((0.75 * fall3_20265) * q2_20260)); });
}
if (less(on13_20264, Value(0.05), 1)) {
(void)({ Value t37336; t37336 = ({ const Value t37337 = mo_18580->v; if (t37337.none()) goto L37335; ({ const Value t37338[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), x_20261, Value((top2_20263 + 1.2)), Value(m3_20257), G.WARM8_1701, on13_20264}; invoke(t37337, NM(257), SITE(23852), t37338, uint32_t(6)); }); }); L37335: t37336; });
}
}
} }
return undefined;
}
// sign4 58230
Value f2163(Value i_20286, Value hot4_20287, Value world_18575, Box* f3_18594, Box* dz_18586, Box* PX_18609, Value box10_18574, Box* right_18608, Box* L3_18630, Box* c2_18573, Box* near13_18715, Box* board9_18808, Value st4_18576, Box* PY_18610, Box* line8_18668, Box* pale2_18667, Box* smear_18673, Box* RG_18587, Box* land_18591, Box* carX_18604, Box* s2_18596, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
bool US2_20288 = equal(get(get(world_18575, NM(78), SITE(23877)), NM(1313), SITE(23878)), TX(1756));
Value z_20289 = f2261(get(i_20286, NM(77), SITE(23879)), world_18575, land_18591); double K_20290 = (num(f3_18594->v) / num(add(z_20289, dz_18586->v)));
if (equal(get(i_20286, NM(56), SITE(23880)), TX(40))) {
for (Walk t37373(({ const Value t37374[] = {get(world_18575, NM(78), SITE(23881))}; call(G.boardsOf_678, undefined, t37374, uint32_t(1)); })); t37373.next();) { Value d_20305 = t37373.now();
{
Box* X_20306 = box(Value((({ Value t37375 = get(i_20286, NM(77), SITE(23882)); (num(t37375) - num(get(G.STOP_674, NM(100), SITE(23883)))); }) - num(d_20305))));
if (truthy(({ const Value t37376 = near13_18715->v; ({ const Value t37377[] = {Value(function(w2167, "", 1, {Value(reinterpret_cast<uint64_t>(X_20306), 0)}, 2))}; invoke(t37376, NM(55), SITE(23884), t37377, uint32_t(1)); }); }))) {
(void)(X_20306->v = Value((num(X_20306->v) - 26.0)));
}
if (!f2164(X_20306->v, MISSING, PX_18609, z_20289, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586)) {
continue;
}
Value a2_20307 = f2165(X_20306->v, L3_18630, hot4_20287); bool last4_20308 = (equal(d_20305, Value(300.0)) && !truthy(({ const Value t37378[] = {get(world_18575, NM(78), SITE(23885))}; call(G.countsDown_677, undefined, t37378, uint32_t(1)); }))); double W8_20309 = (less(d_20305, Value(300.0), 1) ? 44.0 : (last4_20308 ? (US2_20288 ? 58.0 : 34.0) : 13.0)); const Value t37384 = listOf(({ Value t37382 = X_20306->v; Value t37383 = ({ const Value t37379[] = {({ const Value t37380[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), a2_20307}; call(G.mixc2_1629, undefined, t37380, uint32_t(3)); })}; call(G.css2_1628, undefined, t37379, uint32_t(1)); }); f2161(t37382, z_20289, Value(1.5), Value(W8_20309), Value(((last4_20308 && US2_20288) ? 26.0 : 17.0)), t37383, ({ const Value t37381[] = {G.WHITE8_1702, Value((0.8 * num(a2_20307)))}; call(G.css2_1628, undefined, t37381, uint32_t(2)); }), f3_18594, dz_18586, PX_18609, PY_18610, world_18575, smear_18673, line8_18668, c2_18573, carX_18604, s2_18596, yh_18606, H0_18603); })); Value x_20310 = element(t37384, 0.0); Value y_20311 = element(t37384, 1.0);
if (less(d_20305, Value(300.0), 1)) {
{
(void)f2170((num(x_20310) - 15.0), y_20311, a2_20307, c2_18573);
(void)({ Value t37386 = (equal(get(st4_18576, NM(865), SITE(23886)), TX(659)) ? add((equal(d_20305, Value(2000.0)) ? TX(1831) : TX(1832)), TX(1833)) : add(Value((num(d_20305) / 1000.0)), TX(1834))); Value t37387 = add(x_20310, Value(7.0)); Value t37388 = add(y_20311, Value(4.0)); f2166(t37386, t37387, t37388, ({ const Value t37385[] = {G.WHITE8_1702, a2_20307}; call(G.css2_1628, undefined, t37385, uint32_t(2)); }), 10.5, MISSING, c2_18573); });
}
} else {
if (last4_20308) {
{
double h5_20313 = (US2_20288 ? (-5.0) : 0.0); Value q2_20314 = add(x_20310, Value((US2_20288 ? 10.0 : 7.0)));
(void)({ double t37389 = (US2_20288 ? (num(x_20310) - 9.0) : (num(x_20310) - 8.0)); f2170(t37389, add(y_20311, Value(h5_20313)), a2_20307, c2_18573); });
(void)({ Value t37392 = c2_18573->v; ({ const Value t37391 = ({ const Value t37390[] = {G.WHITE8_1702, a2_20307}; call(G.css2_1628, undefined, t37390, uint32_t(2)); }); set(t37392, NM(158), t37391, SITE(23887)); t37391; }); });
(void)({ const double t37393 = 1.8; set(c2_18573->v, NM(162), Value(t37393), SITE(23888)); t37393; });
(void)({ const Value t37394 = c2_18573->v; invoke(t37394, NM(159), SITE(23889), nullptr, uint32_t(0)); });
(void)({ const Value t37395 = c2_18573->v; ({ const Value t37396[] = {Value((num(q2_20314) - 4.0)), add(add(y_20311, Value(h5_20313)), Value(4.0))}; invoke(t37395, NM(166), SITE(23890), t37396, uint32_t(2)); }); });
(void)({ const Value t37397 = c2_18573->v; ({ const Value t37398[] = {add(q2_20314, Value(4.0)), Value((num(add(y_20311, Value(h5_20313))) - 4.0))}; invoke(t37397, NM(165), SITE(23891), t37398, uint32_t(2)); }); });
(void)({ const Value t37399 = c2_18573->v; ({ const Value t37400[] = {Value((num(q2_20314) - 1.5)), Value((num(add(y_20311, Value(h5_20313))) - 4.0))}; invoke(t37399, NM(166), SITE(23892), t37400, uint32_t(2)); }); });
(void)({ const Value t37401 = c2_18573->v; ({ const Value t37402[] = {add(q2_20314, Value(4.0)), Value((num(add(y_20311, Value(h5_20313))) - 4.0))}; invoke(t37401, NM(165), SITE(23893), t37402, uint32_t(2)); }); });
(void)({ const Value t37403 = c2_18573->v; ({ const Value t37404[] = {add(q2_20314, Value(4.0)), add(add(y_20311, Value(h5_20313)), Value(1.5))}; invoke(t37403, NM(165), SITE(23894), t37404, uint32_t(2)); }); });
(void)({ const Value t37405 = c2_18573->v; invoke(t37405, NM(163), SITE(23895), nullptr, uint32_t(0)); });
if (US2_20288) {
(void)({ Value t37407 = add(y_20311, Value(9.5)); f2166(TX(1835), x_20310, t37407, ({ const Value t37406[] = {G.WHITE8_1702, a2_20307}; call(G.css2_1628, undefined, t37406, uint32_t(2)); }), 9.5, MISSING, c2_18573); });
}
}
} else {
{
(void)({ Value t37410 = c2_18573->v; ({ const Value t37409 = ({ const Value t37408[] = {G.WHITE8_1702, a2_20307}; call(G.css2_1628, undefined, t37408, uint32_t(2)); }); set(t37410, NM(158), t37409, SITE(23896)); t37409; }); });
(void)({ const double t37411 = 1.5; set(c2_18573->v, NM(162), Value(t37411), SITE(23897)); t37411; });
(void)({ const Value t37412 = c2_18573->v; invoke(t37412, NM(159), SITE(23898), nullptr, uint32_t(0)); });
{ double e_20315 = 0.0;
for (; ({ double t37414 = e_20315; (t37414 < (num(d_20305) / 100.0)); }); (e_20315 = (e_20315 + 1.0))) {
{
(void)({ const Value t37415 = c2_18573->v; ({ const Value t37416[] = {Value((num(x_20310) - 3.5)), Value(({ Value t37417 = add(y_20311, Value(5.0)); (num(t37417) - (e_20315 * 4.4)); }))}; invoke(t37415, NM(166), SITE(23899), t37416, uint32_t(2)); }); });
(void)({ const Value t37418 = c2_18573->v; ({ const Value t37419[] = {add(x_20310, Value(3.5)), Value(({ Value t37420 = add(y_20311, Value(2.0)); (num(t37420) - (e_20315 * 4.4)); }))}; invoke(t37418, NM(165), SITE(23900), t37419, uint32_t(2)); }); });
}
} }
(void)({ const Value t37421 = c2_18573->v; invoke(t37421, NM(163), SITE(23901), nullptr, uint32_t(0)); });
}
}
}
(void)({ const double t37422 = 1.0; set(c2_18573->v, NM(45), Value(t37422), SITE(23902)); t37422; });
}
}
}
if ((equal(get(i_20286, NM(56), SITE(23903)), TX(195)) && US2_20288)) {
{
if (!f2164(get(i_20286, NM(77), SITE(23904)), MISSING, PX_18609, z_20289, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586)) {
return undefined;
}
Value a2_20316 = f2165(get(i_20286, NM(77), SITE(23905)), L3_18630, hot4_20287); Value n3_20317 = (equal(get(st4_18576, NM(865), SITE(23908)), TX(659)) ? Value((Jround(((num(get(i_20286, NM(167), SITE(23906))) / 1.609) / 5.0)) * 5.0)) : get(i_20286, NM(167), SITE(23907))); const Value t37426 = listOf(({ Value t37425 = get(i_20286, NM(77), SITE(23909)); f2161(t37425, z_20289, Value(1.9), Value(19.0), Value(24.0), ({ const Value t37423[] = {({ const Value t37424[] = {get(L3_18630->v, NM(78), SITE(23910)), G.WHITE8_1702, Value((0.82 * num(a2_20316)))}; call(G.mixc2_1629, undefined, t37424, uint32_t(3)); })}; call(G.css2_1628, undefined, t37423, uint32_t(1)); }), TX(1836), f3_18594, dz_18586, PX_18609, PY_18610, world_18575, smear_18673, line8_18668, c2_18573, carX_18604, s2_18596, yh_18606, H0_18603); })); Value x_20318 = element(t37426, 0.0); Value y_20319 = element(t37426, 1.0);
(void)f2166(TX(1837), x_20318, Value((num(y_20319) - 5.4)), TX(1836), 5.0, 700.0, c2_18573);
(void)f2166(TX(1838), x_20318, Value((num(y_20319) - 0.6)), TX(1836), 5.0, 700.0, c2_18573);
(void)({ Value t37427 = add(y_20319, Value(9.4)); f2166(n3_20317, x_20318, t37427, TX(1836), (less(n3_20317, Value(99.0), 1) ? 9.6 : 11.5), 700.0, c2_18573); });
(void)({ const double t37428 = 1.0; set(c2_18573->v, NM(45), Value(t37428), SITE(23911)); t37428; });
return undefined;
}
}
if ((equal(get(i_20286, NM(56), SITE(23912)), TX(195)) && f2164(get(i_20286, NM(77), SITE(23913)), MISSING, PX_18609, z_20289, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586))) {
{
Value a2_20320 = f2165(get(i_20286, NM(77), SITE(23914)), L3_18630, hot4_20287); Value x_20321 = f2216(get(i_20286, NM(77), SITE(23915)), z_20289, carX_18604, s2_18596, f3_18594, dz_18586); double y_20322 = f2217(({ const Value t37429 = world_18575; ({ const Value t37430[] = {get(i_20286, NM(77), SITE(23916))}; invoke(t37429, NM(40), SITE(23917), t37430, uint32_t(1)); }); }), z_20289, yh_18606, H0_18603, f3_18594, dz_18586); double yy_20323 = (y_20322 - (2.5 * K_20290)); double R3_20324 = 8.6;
(void)({ Value t37434 = c2_18573->v; ({ const Value t37433 = ({ const Value t37431[] = {({ const Value t37432[] = {line8_18668->v, pale2_18667->v, Value(0.45)}; call(G.mixc2_1629, undefined, t37432, uint32_t(3)); }), Value(0.9)}; call(G.css2_1628, undefined, t37431, uint32_t(2)); }); set(t37434, NM(158), t37433, SITE(23918)); t37433; }); });
(void)({ const double t37435 = Jmax(1.4, (0.07 * K_20290)); set(c2_18573->v, NM(162), Value(t37435), SITE(23919)); t37435; });
(void)({ const Value t37436 = c2_18573->v; invoke(t37436, NM(159), SITE(23920), nullptr, uint32_t(0)); });
(void)({ const Value t37437 = c2_18573->v; ({ const Value t37438[] = {x_20321, Value(y_20322)}; invoke(t37437, NM(166), SITE(23921), t37438, uint32_t(2)); }); });
(void)({ const Value t37439 = c2_18573->v; ({ const Value t37440[] = {x_20321, Value((yy_20323 + R3_20324))}; invoke(t37439, NM(165), SITE(23922), t37440, uint32_t(2)); }); });
(void)({ const Value t37441 = c2_18573->v; invoke(t37441, NM(163), SITE(23923), nullptr, uint32_t(0)); });
(void)({ Value t37444 = c2_18573->v; ({ const double t37443 = (1.0 - (0.5 * num(({ const Value t37442[] = {Value(((num(smear_18673->v) * K_20290) / 30.0))}; call(G.clamp4_222, undefined, t37442, uint32_t(1)); })))); set(t37444, NM(45), Value(t37443), SITE(23924)); t37443; }); });
(void)({ const Value t37445 = c2_18573->v; invoke(t37445, NM(159), SITE(23925), nullptr, uint32_t(0)); });
(void)({ const Value t37446 = c2_18573->v; ({ const Value t37447[] = {x_20321, Value(yy_20323), Value(R3_20324), Value(0.0), Value(G.TAU33_1691)}; invoke(t37446, NM(175), SITE(23926), t37447, uint32_t(5)); }); });
(void)({ Value t37451 = c2_18573->v; ({ const Value t37450 = ({ const Value t37448[] = {({ const Value t37449[] = {get(L3_18630->v, NM(78), SITE(23927)), G.WHITE8_1702, Value((0.82 * num(a2_20320)))}; call(G.mixc2_1629, undefined, t37449, uint32_t(3)); })}; call(G.css2_1628, undefined, t37448, uint32_t(1)); }); set(t37451, NM(25), t37450, SITE(23928)); t37450; }); });
(void)({ const Value t37452 = c2_18573->v; invoke(t37452, NM(161), SITE(23929), nullptr, uint32_t(0)); });
if (truthy(get(i_20286, NM(167), SITE(23930)))) {
{
(void)({ Value t37456 = c2_18573->v; ({ const Value t37455 = ({ const Value t37453[] = {({ const Value t37454[] = {get(L3_18630->v, NM(78), SITE(23931)), listed({Value(214.0), Value(48.0), Value(42.0)}), a2_20320}; call(G.mixc2_1629, undefined, t37454, uint32_t(3)); })}; call(G.css2_1628, undefined, t37453, uint32_t(1)); }); set(t37456, NM(158), t37455, SITE(23932)); t37455; }); });
(void)({ const double t37457 = 2.2; set(c2_18573->v, NM(162), Value(t37457), SITE(23933)); t37457; });
(void)({ const Value t37458 = c2_18573->v; invoke(t37458, NM(159), SITE(23934), nullptr, uint32_t(0)); });
(void)({ const Value t37459 = c2_18573->v; ({ const Value t37460[] = {x_20321, Value(yy_20323), Value((R3_20324 - 1.2)), Value(0.0), Value(G.TAU33_1691)}; invoke(t37459, NM(175), SITE(23935), t37460, uint32_t(5)); }); });
(void)({ const Value t37461 = c2_18573->v; invoke(t37461, NM(163), SITE(23936), nullptr, uint32_t(0)); });
(void)({ Value t37462 = (equal(get(st4_18576, NM(865), SITE(23939)), TX(659)) ? Value((Jround(((num(get(i_20286, NM(167), SITE(23937))) / 1.609) / 5.0)) * 5.0)) : get(i_20286, NM(167), SITE(23938))); f2166(t37462, x_20321, Value((yy_20323 + 3.8)), TX(1836), (less(get(i_20286, NM(167), SITE(23940)), Value(99.0), 1) ? 10.0 : 11.5), 700.0, c2_18573); });
}
} else {
{
(void)({ const Value t37463 = TX(333); set(c2_18573->v, NM(158), t37463, SITE(23941)); t37463; });
(void)({ const double t37464 = 1.0; set(c2_18573->v, NM(162), Value(t37464), SITE(23942)); t37464; });
(void)({ const Value t37465 = c2_18573->v; invoke(t37465, NM(159), SITE(23943), nullptr, uint32_t(0)); });
for (Walk t37466(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t37466.next();) { Value q2_20325 = t37466.now();
{
(void)({ const Value t37467 = c2_18573->v; ({ const Value t37468[] = {add(Value((num(x_20321) - 5.0)), q2_20325), Value(((yy_20323 + 5.0) + (num(q2_20325) * 0.5)))}; invoke(t37467, NM(166), SITE(23944), t37468, uint32_t(2)); }); });
(void)({ const Value t37469 = c2_18573->v; ({ const Value t37470[] = {add(add(x_20321, Value(5.0)), q2_20325), Value(((yy_20323 - 5.0) + (num(q2_20325) * 0.5)))}; invoke(t37469, NM(165), SITE(23945), t37470, uint32_t(2)); }); });
}
}
(void)({ const Value t37471 = c2_18573->v; invoke(t37471, NM(163), SITE(23946), nullptr, uint32_t(0)); });
}
}
(void)({ const double t37472 = 1.0; set(c2_18573->v, NM(45), Value(t37472), SITE(23947)); t37472; });
}
}

if (equal(get(i_20286, NM(56), SITE(23948)), TX(175))) {
(void)({ Value t37477 = get(i_20286, NM(77), SITE(23949)); Value t37478 = get(i_20286, NM(64), SITE(23950)); f2168(t37477, t37478, (equal(get(st4_18576, NM(865), SITE(23955)), TX(659)) ? add(({ const Value t37473 = Value(Jround((num(get(i_20286, NM(40), SITE(23951))) * 3.281))); ({ const Value t37474[] = {TX(1839)}; invoke(t37473, NM(1455), SITE(23952), t37474, uint32_t(1)); }); }), TX(1840)) : add(({ const Value t37475 = get(i_20286, NM(40), SITE(23953)); ({ const Value t37476[] = {TX(1839)}; invoke(t37475, NM(1455), SITE(23954), t37476, uint32_t(1)); }); }), TX(1759))), undefined, undefined, c2_18573, board9_18808, z_20289, US2_20288, L3_18630, PX_18609, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586, hot4_20287, PY_18610, world_18575, smear_18673, line8_18668, yh_18606, H0_18603); });
}
if (equal(get(i_20286, NM(56), SITE(23956)), TX(52))) {
{
Value id_20336 = get(get(world_18575, NM(78), SITE(23957)), NM(49), SITE(23958));
(void)({ Value t37479 = get(i_20286, NM(77), SITE(23959)); Value t37480 = get(i_20286, NM(64), SITE(23960)); Value t37481 = (equal(id_20336, TX(35)) ? listed({Value(240.0), Value(200.0), Value(40.0)}) : (equal(id_20336, TX(42)) ? listed({Value(28.0), Value(66.0), Value(130.0)}) : null)); f2168(t37479, t37480, null, t37481, (equal(id_20336, TX(35)) ? listed({Value(22.0), Value(22.0), Value(20.0)}) : null), c2_18573, board9_18808, z_20289, US2_20288, L3_18630, PX_18609, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586, hot4_20287, PY_18610, world_18575, smear_18673, line8_18668, yh_18606, H0_18603); });
}
}
if (equal(get(i_20286, NM(56), SITE(23961)), TX(173))) {
(void)({ Value t37486 = get(i_20286, NM(77), SITE(23962)); Value t37487 = add(TX(1841), get(i_20286, NM(115), SITE(23963))); f2168(t37486, t37487, (equal(get(st4_18576, NM(865), SITE(23968)), TX(659)) ? add(({ const Value t37482 = Value(Jround((num(get(i_20286, NM(40), SITE(23964))) * 3.281))); ({ const Value t37483[] = {TX(1839)}; invoke(t37482, NM(1455), SITE(23965), t37483, uint32_t(1)); }); }), TX(1840)) : add(({ const Value t37484 = get(i_20286, NM(40), SITE(23966)); ({ const Value t37485[] = {TX(1839)}; invoke(t37484, NM(1455), SITE(23967), t37485, uint32_t(1)); }); }), TX(1759))), undefined, undefined, c2_18573, board9_18808, z_20289, US2_20288, L3_18630, PX_18609, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586, hot4_20287, PY_18610, world_18575, smear_18673, line8_18668, yh_18606, H0_18603); });
}
if (equal(get(i_20286, NM(56), SITE(23969)), TX(56))) {
(void)({ double t37488 = (num(get(i_20286, NM(77), SITE(23970))) - 45.0); f2168(Value(t37488), get(i_20286, NM(64), SITE(23971)), undefined, undefined, undefined, c2_18573, board9_18808, z_20289, US2_20288, L3_18630, PX_18609, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586, hot4_20287, PY_18610, world_18575, smear_18673, line8_18668, yh_18606, H0_18603); });
}
if (equal(get(i_20286, NM(56), SITE(23972)), TX(47))) {
(void)({ double t37493 = (num(get(i_20286, NM(77), SITE(23973))) - 130.0); Value t37494 = get(i_20286, NM(64), SITE(23974)); f2168(Value(t37493), t37494, (equal(get(st4_18576, NM(865), SITE(23981)), TX(659)) ? add(({ const Value t37489 = Value((num(get(i_20286, NM(58), SITE(23975))) / 1609.0)); ({ const Value t37490[] = {Value(1.0)}; invoke(t37489, NM(174), SITE(23976), t37490, uint32_t(1)); }); }), TX(1833)) : (less(get(i_20286, NM(58), SITE(23980)), Value(950.0), 1) ? add(({ const Value t37491 = Value((num(get(i_20286, NM(58), SITE(23977))) / 1000.0)); ({ const Value t37492[] = {Value(1.0)}; invoke(t37491, NM(174), SITE(23978), t37492, uint32_t(1)); }); }), TX(1834)) : add(Value((Jround((num(get(i_20286, NM(58), SITE(23979))) / 10.0)) * 10.0)), TX(1759)))), undefined, undefined, c2_18573, board9_18808, z_20289, US2_20288, L3_18630, PX_18609, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586, hot4_20287, PY_18610, world_18575, smear_18673, line8_18668, yh_18606, H0_18603); });
}
if (equal(get(i_20286, NM(56), SITE(23982)), TX(41))) {
for (Walk t37495(listed({Value(1000.0), Value(300.0)})); t37495.next();) { Value e_20337 = t37495.now();
{
double X_20338 = (({ Value t37496 = get(i_20286, NM(77), SITE(23983)); (num(t37496) - num(get(G.STOP_674, NM(100), SITE(23984)))); }) - num(e_20337));
if (!f2164(Value(X_20338), 90.0, PX_18609, z_20289, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586)) {
continue;
}
Value q2_20339 = f2165(Value(X_20338), L3_18630, hot4_20287); Value t_20340 = (equal(e_20337, Value(1000.0)) ? (equal(get(st4_18576, NM(865), SITE(23985)), TX(659)) ? TX(1842) : TX(1843)) : (equal(get(st4_18576, NM(865), SITE(23986)), TX(659)) ? TX(1844) : TX(1845))); const Value t37501 = listOf(({ Value t37500 = ({ const Value t37497[] = {({ const Value t37498[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), q2_20339}; call(G.mixc2_1629, undefined, t37498, uint32_t(3)); })}; call(G.css2_1628, undefined, t37497, uint32_t(1)); }); f2161(Value(X_20338), z_20289, Value(1.6), Value((US2_20288 ? 66.0 : 56.0)), Value((US2_20288 ? 26.0 : 17.0)), t37500, ({ const Value t37499[] = {G.WHITE8_1702, Value((0.7 * num(q2_20339)))}; call(G.css2_1628, undefined, t37499, uint32_t(2)); }), f3_18594, dz_18586, PX_18609, PY_18610, world_18575, smear_18673, line8_18668, c2_18573, carX_18604, s2_18596, yh_18606, H0_18603); })); Value x_20341 = element(t37501, 0.0); Value y_20342 = element(t37501, 1.0);
if (US2_20288) {
{
(void)({ double t37503 = (num(y_20342) - 1.0); f2166(TX(1846), x_20341, Value(t37503), ({ const Value t37502[] = {G.WHITE8_1702, q2_20339}; call(G.css2_1628, undefined, t37502, uint32_t(2)); }), 10.5, MISSING, c2_18573); });
(void)({ Value t37505 = add(y_20342, Value(9.5)); f2166(t_20340, x_20341, t37505, ({ const Value t37504[] = {G.WHITE8_1702, q2_20339}; call(G.css2_1628, undefined, t37504, uint32_t(2)); }), 9.5, MISSING, c2_18573); });
}
} else {
{
(void)({ double t37507 = (num(x_20341) - 20.0); Value t37508 = add(y_20342, Value(4.8)); f2166(TX(1440), Value(t37507), t37508, ({ const Value t37506[] = {G.WHITE8_1702, q2_20339}; call(G.css2_1628, undefined, t37506, uint32_t(2)); }), 13.0, 700.0, c2_18573); });
(void)f2169((num(x_20341) - 6.0), y_20342, q2_20339, c2_18573);
(void)({ Value t37510 = add(x_20341, Value(14.0)); Value t37511 = add(y_20342, Value(4.0)); f2166(t_20340, t37510, t37511, ({ const Value t37509[] = {G.WHITE8_1702, q2_20339}; call(G.css2_1628, undefined, t37509, uint32_t(2)); }), 10.0, MISSING, c2_18573); });
}
}
(void)({ const double t37512 = 1.0; set(c2_18573->v, NM(45), Value(t37512), SITE(23987)); t37512; });
}
}
}
if ((((equal(get(i_20286, NM(56), SITE(23988)), TX(41)) || equal(get(i_20286, NM(56), SITE(23989)), TX(176))) && f2164(Value((num(get(i_20286, NM(77), SITE(23990))) - 20.0)), MISSING, PX_18609, z_20289, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586)) && !truthy(get(element(RG_18587->v, get(({ const Value t37513 = world_18575; ({ const Value t37514[] = {get(i_20286, NM(77), SITE(23991))}; invoke(t37513, NM(87), SITE(23992), t37514, uint32_t(1)); }); }), NM(89), SITE(23993))), NM(127), SITE(23994))))) {
{
bool wide4_20343 = (US2_20288 && equal(get(i_20286, NM(56), SITE(23995)), TX(41))); const Value t37520 = listOf(({ double t37518 = (num(get(i_20286, NM(77), SITE(23996))) - 20.0); Value t37519 = ({ const Value t37515[] = {({ const Value t37516[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), f2165(get(i_20286, NM(77), SITE(23997)), L3_18630, hot4_20287)}; call(G.mixc2_1629, undefined, t37516, uint32_t(3)); })}; call(G.css2_1628, undefined, t37515, uint32_t(1)); }); f2161(Value(t37518), z_20289, Value(1.5), Value((wide4_20343 ? 54.0 : 15.0)), Value(15.0), t37519, ({ const Value t37517[] = {G.WHITE8_1702, Value(0.7)}; call(G.css2_1628, undefined, t37517, uint32_t(2)); }), f3_18594, dz_18586, PX_18609, PY_18610, world_18575, smear_18673, line8_18668, c2_18573, carX_18604, s2_18596, yh_18606, H0_18603); })); Value x_20344 = element(t37520, 0.0); Value y_20345 = element(t37520, 1.0);
if (equal(get(i_20286, NM(56), SITE(23998)), TX(41))) {
(void)({ Value t37522 = add(y_20345, Value((wide4_20343 ? 3.8 : 4.6))); f2166((wide4_20343 ? TX(1846) : TX(1440)), x_20344, t37522, ({ const Value t37521[] = {G.WHITE8_1702, Value(0.95)}; call(G.css2_1628, undefined, t37521, uint32_t(2)); }), (wide4_20343 ? 10.5 : 13.0), MISSING, c2_18573); });
} else {
{
(void)({ Value t37525 = c2_18573->v; ({ const Value t37524 = ({ const Value t37523[] = {G.WHITE8_1702, Value(0.95)}; call(G.css2_1628, undefined, t37523, uint32_t(2)); }); set(t37525, NM(158), t37524, SITE(23999)); t37524; }); });
(void)({ const double t37526 = 1.1; set(c2_18573->v, NM(162), Value(t37526), SITE(24000)); t37526; });
(void)({ const Value t37527 = c2_18573->v; invoke(t37527, NM(159), SITE(24001), nullptr, uint32_t(0)); });
(void)({ const Value t37528 = c2_18573->v; ({ const Value t37529[] = {Value((num(x_20344) - 5.0)), add(y_20345, Value(3.5))}; invoke(t37528, NM(166), SITE(24002), t37529, uint32_t(2)); }); });
(void)({ const Value t37530 = c2_18573->v; ({ const Value t37531[] = {Value((num(x_20344) - 1.5)), Value((num(y_20345) - 2.5))}; invoke(t37530, NM(165), SITE(24003), t37531, uint32_t(2)); }); });
(void)({ const Value t37532 = c2_18573->v; ({ const Value t37533[] = {add(x_20344, Value(1.0)), add(y_20345, Value(1.0))}; invoke(t37532, NM(165), SITE(24004), t37533, uint32_t(2)); }); });
(void)({ const Value t37534 = c2_18573->v; ({ const Value t37535[] = {add(x_20344, Value(2.8)), Value((num(y_20345) - 1.0))}; invoke(t37534, NM(165), SITE(24005), t37535, uint32_t(2)); }); });
(void)({ const Value t37536 = c2_18573->v; ({ const Value t37537[] = {add(x_20344, Value(5.4)), add(y_20345, Value(3.5))}; invoke(t37536, NM(165), SITE(24006), t37537, uint32_t(2)); }); });
(void)({ const Value t37538 = c2_18573->v; invoke(t37538, NM(163), SITE(24007), nullptr, uint32_t(0)); });
}
}
(void)({ const double t37539 = 1.0; set(c2_18573->v, NM(45), Value(t37539), SITE(24008)); t37539; });
}
}
return undefined;
}
Value w2163(const Call& c) { (void)c; const Value world_18575 = c.fn->held_()[0]; Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_18574 = c.fn->held_()[4]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* board9_18808 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value st4_18576 = c.fn->held_()[10]; Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[20].b); return Value(f2163(c[0], c[1], world_18575, f3_18594, dz_18586, PX_18609, box10_18574, right_18608, L3_18630, c2_18573, near13_18715, board9_18808, st4_18576, PY_18610, line8_18668, pale2_18667, smear_18673, RG_18587, land_18591, carX_18604, s2_18596, yh_18606, H0_18603)); }
// draw 55554
Value w2277(const Call& c) { (void)c;   const Value b_20905 = c.fn->held_()[0]; const Value st4_18576 = c.fn->held_()[1]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_18574 = c.fn->held_()[10]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_18575 = c.fn->held_()[12]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f180(f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), b_20905);
}
// function 59056
Value w2334(const Call& c) { (void)c;   Box* WX_18631 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* myX_18829 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carY_18828 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* me_18817 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* zMe_18816 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value laneZ3_18818 = c.fn->held_()[6]; Box* T4_18814 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* highK_18641 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value st4_18576 = c.fn->held_()[10]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[18].b); const Value box10_18574 = c.fn->held_()[19]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value world_18575 = c.fn->held_()[21]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[86].b);   
return ({ const Value t39081 = WX_18631->v; ({ const Value t39082[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), made(SHAPE(412), {myX_18829->v, carY_18828->v, me_18817->v, zMe_18816->v, len2_18592->v, laneZ3_18818, get(T4_18814->v, NM(183), SITE(24954)), Value(Jmax(num(lampK_18640->v), num(highK_18641->v)))})}; invoke(t39081, NM(359), SITE(24955), t39082, uint32_t(2)); }); });
}
// function 69103
Value w2561(const Call& c) { Globals& G = *now_; (void)c;   const double a2_22706 = num(c.fn->held_()[0]); const double h4_22708 = num(c.fn->held_()[1]); const double w_22707 = num(c.fn->held_()[2]); const Value C5_22709 = c.fn->held_()[3];  Value K2_22728 = c[0]; Value P15_22729 = c[1]; 
(void)({ const Value t42269[] = {K2_22728, P15_22729, listed({listed({Value(a2_22706), Value(0.0)}), listed({Value(a2_22706), Value(h4_22708)}), listed({Value((a2_22706 + w_22707)), Value(h4_22708)}), listed({Value((a2_22706 + w_22707)), Value(0.0)})}), C5_22709, Value(0.34)}; call(G.wash3_2089, undefined, t42269, uint32_t(5)); });
(void)({ const Value t42270 = P15_22729; ({ const Value t42271[] = {Value((a2_22706 + (w_22707 / 2.0))), Value(2.0), Value((w_22707 * 0.7)), listed({Value(255.0), Value(210.0), Value(140.0)}), Value(0.34)}; invoke(t42270, NM(259), SITE(26981), t42271, uint32_t(5)); }); });
return undefined;
}
// function 69292
Value w2584(const Call& c) { (void)c;   const double Xa_22866 = num(c.fn->held_()[0]); const Value Xb_22867 = c.fn->held_()[1];  Value q3_22881 = c[0]; 
return Value((((equal(get(q3_22881, NM(56), SITE(27268)), TX(52)) && !truthy(get(q3_22881, NM(94), SITE(27269)))) && less(get(q3_22881, NM(75), SITE(27270)), Value(Xa_22866), 1)) && less(get(q3_22881, NM(77), SITE(27271)), Xb_22867, 0)));
}
// heaven2 71844
Value f2653(Value E2_23332) { Globals& G = *now_; 
const Value t43716 = E2_23332; needObject(t43716); Value c2_23333 = get(t43716, NM(128), SITE(27849)); Value css12_23334 = get(t43716, NM(233), SITE(27850)); Value mixc16_23335 = get(t43716, NM(234), SITE(27851)); Value L3_23336 = get(t43716, NM(171), SITE(27852)); Value box10_23337 = get(t43716, NM(82), SITE(27853)); Value right_23338 = get(t43716, NM(300), SITE(27854)); Value yh_23339 = get(t43716, NM(612), SITE(27855)); Value time_23340 = get(t43716, NM(123), SITE(27856)); Value here3_23341 = get(t43716, NM(120), SITE(27857)); Value world_23342 = get(t43716, NM(119), SITE(27858)); Value s2_23343 = get(t43716, NM(77), SITE(27859)); Value PX_23344 = get(t43716, NM(296), SITE(27860)); Value PY_23345 = get(t43716, NM(297), SITE(27861)); Value f3_23346 = get(t43716, NM(181), SITE(27862)); double on13_23347 = ({ double t43724 = ({ double t43722 = ({ Value t43720 = ({ const Value t43717 = world_23342; ({ const Value t43718[] = {s2_23343, Value(function(w2654, "", 1, {}, 2))}; invoke(t43717, NM(302), SITE(27863), t43718, uint32_t(2)); }); }); (num(t43720) * (1.0 - (0.75 * num(({ const Value t43719[] = {get(here3_23341, NM(365), SITE(27864)), Value(0.35), Value(0.8)}; call(G.ease_225, undefined, t43719, uint32_t(3)); }))))); }); (t43722 * (1.0 - num(({ const Value t43721[] = {get(here3_23341, NM(103), SITE(27865)), Value(0.1), Value(0.5)}; call(G.ease_225, undefined, t43721, uint32_t(3)); })))); }); (t43724 * num(({ const Value t43723[] = {get(here3_23341, NM(184), SITE(27866)), Value(3000.0), Value(12000.0)}; call(G.ease_225, undefined, t43723, uint32_t(3)); }))); });
if ((on13_23347 < 0.03)) {
return undefined;
}
double z_23348 = 52000.0; double J4_23349 = 230000.0; double j_23350 = Jround(((num(s2_23343) - 4000.0) / J4_23349)); double X_23351 = (((j_23350 * J4_23349) + 4000.0) + (9000.0 * (num(({ const Value t43725[] = {get(world_23342, NM(106), SITE(27867)), Value(1820.0), Value(j_23350)}; call(G.hash_226, undefined, t43725, uint32_t(3)); })) - 0.5))); Value x_23352 = ({ const Value t43726[] = {Value(X_23351), Value(z_23348)}; call(PX_23344, undefined, t43726, uint32_t(2)); }); double m3_23353 = (num(f3_23346) / z_23348);
if ((less(x_23352, Value((num(get(box10_23337, NM(7), SITE(27868))) - 330.0)), 0) || less(x_23352, add(right_23338, Value(330.0)), 1))) {
return undefined;
}
Value base10_23354 = get(here3_23341, NM(40), SITE(27869)); Value rock3_23356 = ({ const Value t43727[] = {({ const Value t43728[] = {({ const Value t43729 = L3_23336; ({ const Value t43730[] = {listed({Value(98.0), Value(104.0), Value(128.0)})}; invoke(t43729, NM(267), SITE(27870), t43730, uint32_t(1)); }); }), get(L3_23336, NM(274), SITE(27871)), Value((0.46 + (0.1 * num(get(L3_23336, NM(263), SITE(27872))))))}; call(mixc16_23335, undefined, t43728, uint32_t(3)); }), get(L3_23336, NM(78), SITE(27873)), Value((0.55 * (1.0 - num(get(L3_23336, NM(263), SITE(27874))))))}; call(mixc16_23335, undefined, t43727, uint32_t(3)); }); Value snow2_23357 = ({ const Value t43731[] = {({ const Value t43732[] = {get(L3_23336, NM(274), SITE(27875)), ({ const Value t43733 = L3_23336; ({ const Value t43734[] = {listed({Value(240.0), Value(240.0), Value(240.0)})}; invoke(t43733, NM(267), SITE(27876), t43734, uint32_t(1)); }); }), Value((0.3 + (0.6 * num(get(L3_23336, NM(263), SITE(27877))))))}; call(mixc16_23335, undefined, t43732, uint32_t(3)); }), get(L3_23336, NM(314), SITE(27878)), Value((0.45 * num(get(L3_23336, NM(1318), SITE(27879)))))}; call(mixc16_23335, undefined, t43731, uint32_t(3)); });
(void)({ const Value t43735 = c2_23333; invoke(t43735, NM(31), SITE(27880), nullptr, uint32_t(0)); });
(void)({ const double t43736 = on13_23347; set(c2_23333, NM(45), Value(t43736), SITE(27881)); t43736; });
Value dome3_23359 = Value(array());
{ double e_23368 = 0.0;
for (; (e_23368 <= 44.0); (e_23368 = (e_23368 + 1.0))) {
{
double a2_23369 = ((-34.0) + ((e_23368 * 68.0) / 44.0)); double q2_23370 = std::fabs(a2_23369); Value h4_23371 = ((q2_23370 < 1.9) ? Value((5820.0 + (f2657(0.0, a2_23369, world_23342) * 0.6))) : ((q2_23370 < 7.0) ? ({ const Value t43738[] = {Value(5820.0), Value(4350.0), Value(Jpow(((q2_23370 - 1.9) / 5.1), 0.86))}; call(G.mix3_223, undefined, t43738, uint32_t(3)); }) : ({ const Value t43739[] = {Value(4350.0), Value(900.0), Value(Jpow(((q2_23370 - 7.0) / 27.0), 0.55))}; call(G.mix3_223, undefined, t43739, uint32_t(3)); })));
(void)({ const Value t43740 = dome3_23359; ({ const Value t43741[] = {listed({Value(a2_23369), add(h4_23371, Value((f2657(1.0, a2_23369, world_23342) * ((q2_23370 < 2.0) ? 0.3 : 1.0))))})}; invoke(t43740, NM(2), SITE(27882), t43741, uint32_t(1)); }); });
}
} }
Value g_23360 = ({ const Value t43742 = c2_23333; ({ const Value t43743[] = {Value(0.0), ({ const Value t43744[] = {add(base10_23354, Value((4800.0 * 1.12))), Value(z_23348)}; call(PY_23345, undefined, t43744, uint32_t(2)); }), Value(0.0), yh_23339}; invoke(t43742, NM(265), SITE(27883), t43743, uint32_t(4)); }); });
(void)({ const Value t43745 = g_23360; ({ const Value t43746[] = {Value(0.0), ({ const Value t43747[] = {rock3_23356}; call(css12_23334, undefined, t43747, uint32_t(1)); })}; invoke(t43745, NM(43), SITE(27884), t43746, uint32_t(2)); }); });
(void)({ const Value t43748 = g_23360; ({ const Value t43749[] = {Value(0.55), ({ const Value t43750[] = {({ const Value t43751[] = {rock3_23356, get(L3_23336, NM(274), SITE(27885)), Value(0.35)}; call(mixc16_23335, undefined, t43751, uint32_t(3)); })}; call(css12_23334, undefined, t43750, uint32_t(1)); })}; invoke(t43748, NM(43), SITE(27886), t43749, uint32_t(2)); }); });
(void)({ const Value t43752 = g_23360; ({ const Value t43753[] = {Value(1.0), ({ const Value t43754[] = {get(L3_23336, NM(274), SITE(27887)), Value(0.0)}; call(css12_23334, undefined, t43754, uint32_t(2)); })}; invoke(t43752, NM(43), SITE(27888), t43753, uint32_t(2)); }); });
(void)({ const Value t43755 = g_23360; set(c2_23333, NM(25), t43755, SITE(27889)); t43755; });
(void)({ const Value t43756 = c2_23333; invoke(t43756, NM(159), SITE(27890), nullptr, uint32_t(0)); });
(void)f2655(({ Arr* t43757 = array(3); spread(t43757, dome3_23359); t43757->push(listed({Value(34.0), Value(900.0)})); t43757->push(listed({Value((-34.0)), Value(900.0)})); Value{t43757}; }), c2_23333, x_23352, m3_23353, PY_23345, base10_23354, z_23348);
(void)({ const Value t43758 = c2_23333; invoke(t43758, NM(164), SITE(27891), nullptr, uint32_t(0)); });
(void)({ const Value t43759 = c2_23333; invoke(t43759, NM(161), SITE(27892), nullptr, uint32_t(0)); });
(void)({ const Value t43760 = c2_23333; invoke(t43760, NM(159), SITE(27893), nullptr, uint32_t(0)); });
(void)f2655(listed({listed({Value(7.0), Value(4200.0)}), listed({Value(9.6), Value(4600.0)}), listed({Value(10.6), Value(5000.0)}), listed({Value(11.1), Value(4950.0)}), listed({Value(11.6), Value(5150.0)}), listed({Value(12.2), Value(4900.0)}), listed({Value(13.0), Value(4650.0)}), listed({Value(15.0), Value(4100.0)}), listed({Value(17.0), Value(3700.0)}), listed({Value(8.0), Value(3700.0)})}), c2_23333, x_23352, m3_23353, PY_23345, base10_23354, z_23348);
(void)({ const Value t43761 = c2_23333; invoke(t43761, NM(164), SITE(27894), nullptr, uint32_t(0)); });
(void)({ const Value t43762 = c2_23333; invoke(t43762, NM(161), SITE(27895), nullptr, uint32_t(0)); });
(void)({ const Value t43763 = c2_23333; invoke(t43763, NM(159), SITE(27896), nullptr, uint32_t(0)); });
(void)f2655(listed({listed({Value((-3.4)), Value(5270.0)}), listed({Value((-1.9)), Value(5790.0)}), listed({Value((-0.6)), Value(5880.0)}), listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(3.5), Value(5230.0)}), listed({Value(2.9), Value(5320.0)}), listed({Value(2.5), Value(5080.0)}), listed({Value(2.0), Value(5360.0)}), listed({Value(1.4), Value(5180.0)}), listed({Value(0.9), Value(5470.0)}), listed({Value(0.3), Value(5120.0)}), listed({Value((-0.4)), Value(5450.0)}), listed({Value((-1.0)), Value(5200.0)}), listed({Value((-1.6)), Value(5480.0)}), listed({Value((-2.3)), Value(5150.0)}), listed({Value((-2.8)), Value(5390.0)})}), c2_23333, x_23352, m3_23353, PY_23345, base10_23354, z_23348);
(void)({ const Value t43764 = c2_23333; invoke(t43764, NM(164), SITE(27897), nullptr, uint32_t(0)); });
(void)({ const Value t43766 = ({ const Value t43765[] = {snow2_23357, Value(0.95)}; call(css12_23334, undefined, t43765, uint32_t(2)); }); set(c2_23333, NM(25), t43766, SITE(27898)); t43766; });
(void)({ const Value t43767 = c2_23333; invoke(t43767, NM(161), SITE(27899), nullptr, uint32_t(0)); });
(void)({ const Value t43768 = c2_23333; invoke(t43768, NM(159), SITE(27900), nullptr, uint32_t(0)); });
(void)f2655(listed({listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(7.0), Value(4350.0)}), listed({Value(12.0), Value(3500.0)}), listed({Value(5.0), Value(3300.0)}), listed({Value(2.6), Value(4600.0)})}), c2_23333, x_23352, m3_23353, PY_23345, base10_23354, z_23348);
(void)({ const Value t43769 = c2_23333; invoke(t43769, NM(164), SITE(27901), nullptr, uint32_t(0)); });
(void)({ const Value t43772 = ({ const Value t43770[] = {({ const Value t43771[] = {get(L3_23336, NM(78), SITE(27902)), get(L3_23336, NM(13), SITE(27903)), Value(0.4)}; call(mixc16_23335, undefined, t43771, uint32_t(3)); }), Value((0.16 * (0.3 + (0.7 * num(get(L3_23336, NM(262), SITE(27904)))))))}; call(css12_23334, undefined, t43770, uint32_t(2)); }); set(c2_23333, NM(25), t43772, SITE(27905)); t43772; });
(void)({ const Value t43773 = c2_23333; invoke(t43773, NM(161), SITE(27906), nullptr, uint32_t(0)); });
{ double e_23372 = 0.0;
for (; (e_23372 < 9.0); (e_23372 = (e_23372 + 1.0))) {
{
double a2_23373 = ({ double t43777 = ((-20.0) + (e_23372 * 5.0)); (t43777 + Jmod(({ double t43776 = (num(time_23340) * 0.02); (t43776 + (num(({ const Value t43775[] = {Value(e_23372), Value(5.0)}; call(G.hash_226, undefined, t43775, uint32_t(2)); })) * 6.0)); }), 6.0)); }); double h4_23374 = (3300.0 + (500.0 * num(({ const Value t43778[] = {Value(e_23372), Value(7.0)}; call(G.hash_226, undefined, t43778, uint32_t(2)); })))); Value X12_23375 = add(x_23352, Value(((a2_23373 * 1000.0) * m3_23353))); Value Y12_23376 = ({ const Value t43779[] = {add(base10_23354, Value(((h4_23374 - 1000.0) * 1.12))), Value(z_23348)}; call(PY_23345, undefined, t43779, uint32_t(2)); }); double w_23377 = (16.0 + (26.0 * num(({ const Value t43780[] = {Value(e_23372), Value(8.0)}; call(G.hash_226, undefined, t43780, uint32_t(2)); }))));
(void)({ const Value t43781 = c2_23333; invoke(t43781, NM(159), SITE(27907), nullptr, uint32_t(0)); });
(void)({ const Value t43782 = c2_23333; ({ const Value t43783[] = {X12_23375, Y12_23376, Value(w_23377), Value((1.8 + (2.0 * num(({ const Value t43784[] = {Value(e_23372), Value(9.0)}; call(G.hash_226, undefined, t43784, uint32_t(2)); }))))), Value(0.0), Value(0.0), Value(G.TAU37_2148)}; invoke(t43782, NM(160), SITE(27908), t43783, uint32_t(7)); }); });
(void)({ const Value t43787 = ({ const Value t43785[] = {({ const Value t43786[] = {get(L3_23336, NM(274), SITE(27909)), G.WHITE10_2149, Value((0.5 * num(get(L3_23336, NM(263), SITE(27910)))))}; call(mixc16_23335, undefined, t43786, uint32_t(3)); }), Value((0.34 * num(add(Value(0.5), get(here3_23341, NM(186), SITE(27911))))))}; call(css12_23334, undefined, t43785, uint32_t(2)); }); set(c2_23333, NM(25), t43787, SITE(27912)); t43787; });
(void)({ const Value t43788 = c2_23333; invoke(t43788, NM(161), SITE(27913), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t43789 = c2_23333; invoke(t43789, NM(38), SITE(27914), nullptr, uint32_t(0)); });
return undefined;
}
Value w2653(const Call& c) { (void)c;  return Value(f2653(c[0])); }
// bazaar 72671
Value f2684(Value K_23632, Value P14_23633, Value r_23634, Value mat5_23635, Value i_23636, Value W8_23637, Value X_23638, Value kind3_23639) { Globals& G = *now_; if (missing(kind3_23639)) kind3_23639 = TX(1980); 
const Value t44177 = K_23632; needObject(t44177); Value L3_23640 = get(t44177, NM(171), SITE(28212)); Value w_23641 = add(W8_23637, Value(0.03)); Value u_23642 = ({ const Value t44178[] = {Value(1.0)}; call(r_23634, undefined, t44178, uint32_t(1)); }); Value l_23643 = element(G.TRADE_2226, kind3_23639); Value q2_23644 = ({ Value t44180 = G.STRONG_2152; element(t44180, double(i32((num(({ const Value t44179[] = {Value(2.0)}; call(r_23634, undefined, t44179, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value q22_23645 = ({ Value t44184 = G.STRONG_2152; element(t44184, Jmod(({ double t44183 = (double(i32((num(({ const Value t44181[] = {Value(2.0)}; call(r_23634, undefined, t44181, uint32_t(1)); })) * 9.0)) | i32(0.0)) + 3.0); (t44183 + double(i32((num(({ const Value t44182[] = {Value(3.0)}; call(r_23634, undefined, t44182, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), 9.0)); }); Value pale2_23646 = listed({Value(230.0), Value(222.0), Value(202.0)}); bool big3_23647 = less(get(P14_23633, NM(235), SITE(28213)), Value(4.0), 1); Value name_23649 = element(l_23643, ({ double t44185 = double(i32((num(i_23636) * 3.0)) & i32(1048575.0)); Jmod(t44185, num(lengthOf(l_23643, SITE(28214)))); }));
(void)({ const Value t44186 = P14_23633; ({ const Value t44187[] = {Value(0.0), Value(0.0), w_23641, Value(0.16), ({ const Value t44188[] = {listed({Value(176.0), Value(160.0), Value(140.0)})}; call(mat5_23635, undefined, t44188, uint32_t(1)); })}; invoke(t44186, NM(82), SITE(28215), t44187, uint32_t(5)); }); });
if (less(u_23642, Value(0.4), 0)) {
{
double H6_23666 = (6.8 + (0.5 * num(({ const Value t44189[] = {Value(4.0)}; call(r_23634, undefined, t44189, uint32_t(1)); })))); double n3_23667 = 2.0;
(void)({ const Value t44190 = P14_23633; ({ const Value t44191[] = {Value(0.0), Value(0.1), w_23641, Value(H6_23666), ({ const Value t44192[] = {q2_23644}; call(mat5_23635, undefined, t44192, uint32_t(1)); })}; invoke(t44190, NM(82), SITE(28216), t44191, uint32_t(5)); }); });
(void)({ const Value t44193 = P14_23633; ({ const Value t44194[] = {Value(0.0), Value(0.1), w_23641, Value(0.9), ({ const Value t44195[] = {q22_23645}; call(mat5_23635, undefined, t44195, uint32_t(1)); }), Value(false)}; invoke(t44193, NM(82), SITE(28217), t44194, uint32_t(6)); }); });
{ double e_23668 = 0.0;
for (; (e_23668 < n3_23667); (e_23668 = (e_23668 + 1.0))) {
(void)({ double t44197 = ((num(w_23641) * (e_23668 + 0.16)) / n3_23667); double t44198 = ((num(w_23641) / n3_23667) * 0.7); f2687(t44197, t44198, 2.4, e_23668, P14_23633, K_23632, L3_23640, r_23634, big3_23647, mat5_23635, q22_23645, i_23636); });
} }
(void)({ const Value t44199 = P14_23633; ({ const Value t44200[] = {Value((-0.4)), Value(3.05), add(w_23641, Value(0.8)), Value(0.28), ({ const Value t44201[] = {listed({Value(202.0), Value(194.0), Value(178.0)})}; call(mat5_23635, undefined, t44201, uint32_t(1)); })}; invoke(t44199, NM(82), SITE(28218), t44200, uint32_t(5)); }); });
(void)({ const Value t44202 = P14_23633; ({ const Value t44203[] = {({ const Value t44204 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t44205[] = {Value(function(w2690, "", 1, {w_23641}, 2))}; invoke(t44204, NM(16), SITE(28219), t44205, uint32_t(1)); }); }), ({ const Value t44206[] = {pale2_23646}; call(mat5_23635, undefined, t44206, uint32_t(1)); }), Value(Jmax(1.6, (0.18 * num(get(P14_23633, NM(235), SITE(28220))))))}; invoke(t44202, NM(246), SITE(28221), t44203, uint32_t(3)); }); });
(void)({ const Value t44207 = P14_23633; ({ const Value t44208[] = {Value(0.2), Value(3.42), Value((num(w_23641) - 0.4)), Value(0.92), ({ const Value t44209[] = {pale2_23646}; call(mat5_23635, undefined, t44209, uint32_t(1)); })}; invoke(t44207, NM(82), SITE(28222), t44208, uint32_t(5)); }); });
(void)({ double t44210 = (num(w_23641) / 2.0); f2686(name_23649, t44210, 3.62, 0.62, pale2_23646, (num(w_23641) * 0.9), P14_23633, K_23632, L3_23640); });
if (big3_23647) {
(void)({ const Value t44211 = P14_23633; ({ const Value t44212[] = {({ Arr* t44213 = array(2); t44213->push(listed({listed({Value((-0.3)), Value(4.5)}), listed({add(w_23641, Value(0.3)), Value(4.5)})})); spread(t44213, ({ const Value t44214 = global(NM(154), SITE(28223)); ({ const Value t44215[] = {made(SHAPE(11), {Value(16.0)}), Value(function(w2691, "", 2, {w_23641}, 2))}; invoke(t44214, NM(100), SITE(28224), t44215, uint32_t(2)); }); })); Value{t44213}; }), ({ const Value t44216 = K_23632; ({ const Value t44217[] = {({ const Value t44218 = L3_23640; ({ const Value t44219[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t44218, NM(267), SITE(28225), t44219, uint32_t(1)); }); }), Value(0.55)}; invoke(t44216, NM(233), SITE(28226), t44217, uint32_t(2)); }); }), Value(0.9)}; invoke(t44211, NM(246), SITE(28227), t44212, uint32_t(3)); }); });
}
{ double e_23672 = 0.0;
for (; (e_23672 < 3.0); (e_23672 = (e_23672 + 1.0))) {
{
double a2_23673 = (num(w_23641) * (0.1 + (0.3 * e_23672)));
(void)({ const Value t44221 = P14_23633; ({ const Value t44222[] = {Value(a2_23673), Value(4.75), Value(1.1), Value(1.25), ({ const Value t44223[] = {K_23632, ({ const Value t44224[] = {Value((12.0 + e_23672))}; call(r_23634, undefined, t44224, uint32_t(1)); })}; call(G.pane2_1891, undefined, t44223, uint32_t(2)); })}; invoke(t44221, NM(82), SITE(28228), t44222, uint32_t(5)); }); });
if (big3_23647) {
(void)({ const Value t44225 = P14_23633; ({ const Value t44226[] = {listed({listed({listed({Value((a2_23673 + 0.55)), Value(4.75)}), listed({Value((a2_23673 + 0.55)), Value(6.0)})})}), ({ const Value t44227[] = {pale2_23646}; call(mat5_23635, undefined, t44227, uint32_t(1)); }), Value(0.9)}; invoke(t44225, NM(246), SITE(28229), t44226, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t44228 = P14_23633; ({ const Value t44229[] = {listed({listed({Value((-0.2)), Value(H6_23666)}), listed({Value((-0.2)), Value((H6_23666 + 0.5))}), listed({Value((num(w_23641) * 0.3)), Value((H6_23666 + 0.5))}), listed({Value((num(w_23641) * 0.35)), Value((H6_23666 + 1.1))}), listed({Value((num(w_23641) * 0.65)), Value((H6_23666 + 1.1))}), listed({Value((num(w_23641) * 0.7)), Value((H6_23666 + 0.5))}), listed({add(w_23641, Value(0.2)), Value((H6_23666 + 0.5))}), listed({add(w_23641, Value(0.2)), Value(H6_23666)})}), ({ const Value t44230[] = {q22_23645}; call(mat5_23635, undefined, t44230, uint32_t(1)); })}; invoke(t44228, NM(245), SITE(28230), t44229, uint32_t(2)); }); });
if (big3_23647) {
(void)({ const Value t44231 = P14_23633; ({ const Value t44232[] = {glue({Value((1950.0 + double(i32((num(({ const Value t44233[] = {Value(6.0)}; call(r_23634, undefined, t44233, uint32_t(1)); })) * 60.0)) | i32(0.0))))}), Value((num(w_23641) / 2.0)), Value((H6_23666 + 0.4)), Value(0.5), ({ const Value t44234 = K_23632; ({ const Value t44235[] = {(f2685(q22_23645) ? G.WHITE11_2201 : listed({Value(60.0), Value(44.0), Value(44.0)})), Value(0.8)}; invoke(t44234, NM(233), SITE(28231), t44235, uint32_t(2)); }); })}; invoke(t44231, NM(37), SITE(28232), t44232, uint32_t(5)); }); });
}
}
} else {
if (less(u_23642, Value(0.72), 0)) {
{
double H6_23674 = 4.3;
(void)({ const Value t44236 = P14_23633; ({ const Value t44237[] = {Value(0.0), Value(0.1), w_23641, Value(H6_23674), ({ const Value t44238[] = {q2_23644}; call(mat5_23635, undefined, t44238, uint32_t(1)); })}; invoke(t44236, NM(82), SITE(28233), t44237, uint32_t(5)); }); });
{ double e_23675 = 0.0;
for (; (e_23675 < 2.0); (e_23675 = (e_23675 + 1.0))) {
{
(void)({ double t44240 = ((num(w_23641) * (e_23675 + 0.16)) / 2.0); double t44241 = ((num(w_23641) / 2.0) * 0.68); f2687(t44240, t44241, 2.2, e_23675, P14_23633, K_23632, L3_23640, r_23634, big3_23647, mat5_23635, q22_23645, i_23636); });
}
} }
(void)({ const Value t44242 = P14_23633; ({ const Value t44243[] = {listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(0.0), Value(3.3)}), listed({w_23641, Value(3.3)}), listed({add(w_23641, Value(0.5)), Value(2.7)})}), ({ const Value t44244[] = {({ Value t44246 = listed({listed({Value(158.0), Value(156.0), Value(150.0)}), listed({Value(160.0), Value(92.0), Value(68.0)}), listed({Value(110.0), Value(126.0), Value(118.0)})}); element(t44246, double(i32((num(({ const Value t44245[] = {Value(5.0)}; call(r_23634, undefined, t44245, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_23635, undefined, t44244, uint32_t(1)); })}; invoke(t44242, NM(245), SITE(28234), t44243, uint32_t(2)); }); });
if (big3_23647) {
(void)({ const Value t44247 = P14_23633; ({ const Value t44248[] = {({ const Value t44249 = global(NM(154), SITE(28235)); ({ const Value t44250[] = {made(SHAPE(11), {Value(18.0)}), Value(function(w2692, "", 2, {w_23641}, 2))}; invoke(t44249, NM(100), SITE(28236), t44250, uint32_t(2)); }); }), ({ const Value t44251 = K_23632; ({ const Value t44252[] = {G.BLACK10_2202, Value(0.14)}; invoke(t44251, NM(233), SITE(28237), t44252, uint32_t(2)); }); }), Value(0.7)}; invoke(t44247, NM(246), SITE(28238), t44248, uint32_t(3)); }); });
}
(void)({ const Value t44253 = P14_23633; ({ const Value t44254[] = {({ const Value t44255 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t44256[] = {Value(function(w2693, "", 1, {w_23641}, 2))}; invoke(t44255, NM(16), SITE(28239), t44256, uint32_t(1)); }); }), ({ const Value t44257[] = {mat5_23635}; call(G.S_wood_2227, undefined, t44257, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(P14_23633, NM(235), SITE(28240))))))}; invoke(t44253, NM(246), SITE(28241), t44254, uint32_t(3)); }); });
(void)({ const Value t44258 = P14_23633; ({ const Value t44259[] = {Value((-0.1)), Value(3.3), add(w_23641, Value(0.2)), Value(1.4), ({ const Value t44260[] = {q22_23645}; call(mat5_23635, undefined, t44260, uint32_t(1)); })}; invoke(t44258, NM(82), SITE(28242), t44259, uint32_t(5)); }); });
(void)({ double t44261 = (num(w_23641) / 2.0); f2686(name_23649, t44261, 3.62, 0.8, q22_23645, (num(w_23641) * 0.92), P14_23633, K_23632, L3_23640); });
}
} else {
if (less(u_23642, Value(0.86), 0)) {
{
double H6_23679 = 3.4;
(void)({ const Value t44262 = P14_23633; ({ const Value t44263[] = {Value(0.0), Value(0.1), w_23641, Value(H6_23679), ({ const Value t44264[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; call(mat5_23635, undefined, t44264, uint32_t(1)); })}; invoke(t44262, NM(82), SITE(28243), t44263, uint32_t(5)); }); });
(void)({ double t44265 = (num(w_23641) * 0.1); f2687(t44265, (num(w_23641) * 0.34), 2.3, 0.0, P14_23633, K_23632, L3_23640, r_23634, big3_23647, mat5_23635, q22_23645, i_23636); });
(void)({ double t44266 = (num(w_23641) * 0.56); f2687(t44266, (num(w_23641) * 0.34), 2.3, 1.0, P14_23633, K_23632, L3_23640, r_23634, big3_23647, mat5_23635, q22_23645, i_23636); });
(void)({ const Value t44267 = P14_23633; ({ const Value t44268[] = {Value((-0.2)), Value(H6_23679), add(w_23641, Value(0.4)), Value(0.3), ({ const Value t44269[] = {listed({Value(184.0), Value(178.0), Value(166.0)})}; call(mat5_23635, undefined, t44269, uint32_t(1)); })}; invoke(t44267, NM(82), SITE(28244), t44268, uint32_t(5)); }); });
(void)({ const Value t44270 = P14_23633; ({ const Value t44271[] = {({ const Value t44272 = global(NM(154), SITE(28245)); ({ const Value t44273[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w2694, "", 2, {w_23641, Value(H6_23679)}, 2))}; invoke(t44272, NM(100), SITE(28246), t44273, uint32_t(2)); }); }), ({ const Value t44274[] = {listed({Value(150.0), Value(132.0), Value(118.0)})}; call(mat5_23635, undefined, t44274, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P14_23633, NM(235), SITE(28247))))))}; invoke(t44270, NM(246), SITE(28248), t44271, uint32_t(3)); }); });
if (big3_23647) {
(void)({ const Value t44275 = P14_23633; ({ const Value t44276[] = {({ const Value t44277 = global(NM(154), SITE(28249)); ({ const Value t44278[] = {made(SHAPE(11), {Value(12.0)}), Value(function(w2695, "", 2, {w_23641, Value(H6_23679)}, 2))}; invoke(t44277, NM(100), SITE(28250), t44278, uint32_t(2)); }); }), ({ const Value t44279 = K_23632; ({ const Value t44280[] = {({ const Value t44281 = L3_23640; ({ const Value t44282[] = {listed({Value(132.0), Value(84.0), Value(66.0)})}; invoke(t44281, NM(267), SITE(28251), t44282, uint32_t(1)); }); }), Value(0.7)}; invoke(t44279, NM(233), SITE(28252), t44280, uint32_t(2)); }); }), Value(0.8)}; invoke(t44275, NM(246), SITE(28253), t44276, uint32_t(3)); }); });
}
{ double e_23684 = 0.0;
for (; (e_23684 < 3.0); (e_23684 = (e_23684 + 1.0))) {
(void)({ const Value t44284 = P14_23633; ({ const Value t44285[] = {Value(({ double t44286 = (num(w_23641) * 0.08); (t44286 + (e_23684 * 1.3)); })), Value((H6_23679 + 0.3)), Value(1.2), Value((0.3 + (0.3 * e_23684))), ({ const Value t44287[] = {listed({Value(186.0), Value(128.0), Value(98.0)})}; call(mat5_23635, undefined, t44287, uint32_t(1)); })}; invoke(t44284, NM(82), SITE(28254), t44285, uint32_t(5)); }); });
} }
(void)({ const Value t44288 = P14_23633; ({ const Value t44289[] = {Value((num(w_23641) * 0.2)), Value(2.7), Value((num(w_23641) * 0.6)), Value(0.6), ({ const Value t44290[] = {pale2_23646}; call(mat5_23635, undefined, t44290, uint32_t(1)); })}; invoke(t44288, NM(82), SITE(28255), t44289, uint32_t(5)); }); });
(void)({ double t44291 = (num(w_23641) / 2.0); f2686(name_23649, t44291, 2.84, 0.42, pale2_23646, (num(w_23641) * 0.56), P14_23633, K_23632, L3_23640); });
}
} else {
{
(void)({ Value t44296 = (less(({ const Value t44292[] = {Value(7.0)}; call(r_23634, undefined, t44292, uint32_t(1)); }), Value(0.5), 0) ? TX(1979) : TX(1978)); Value t44297 = add(X_23638, Value((num(w_23641) / 2.0))); double t44298 = (7.0 + (2.4 * num(({ const Value t44293[] = {Value(8.0)}; call(r_23634, undefined, t44293, uint32_t(1)); })))); Value t44299 = ({ 0.0; undefined; }); f2608(K_23632, t44296, t44297, Value(60.4), Value(t44298), i_23636, mat5_23635, t44299, ({ const Value t44294 = P14_23633; ({ const Value t44295[] = {Value(0.0)}; invoke(t44294, NM(241), SITE(28256), t44295, uint32_t(1)); }); })); });
(void)({ const Value t44300[] = {K_23632, ({ const Value t44301[] = {K_23632, i_23636, Value((-2.0))}; call(G.day10_2144, undefined, t44301, uint32_t(3)); }), Value(function(w2696, "", 0, {K_23632, X_23638, i_23636}, 2))}; call(G.show_2146, undefined, t44300, uint32_t(3)); });
}
}
}
}
return undefined;
}
Value w2684(const Call& c) { (void)c;  return Value(f2684(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// function 72705
Value w2692(const Call& c) { (void)c;   const Value w_23641 = c.fn->held_()[0];  Value __23676 = c[0]; Value e_23677 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(add(w_23641, Value(0.8))) * num(e_23677)) / 17.0))), Value(2.72)}), listed({Value(((num(w_23641) * num(e_23677)) / 17.0)), Value(3.28)})});
}
// backs 72774
Value f2697(Value K_23686, Value zr_23687, Value i0_23688, Value N8_23689, Value dx_23690, Value houses2_23691) { Globals& G = *now_; 
Value at14_23692 = element(made(SHAPE(441), {listed({Value(128.0), Value(15.0), Value(1.0)}), listed({Value(84.0), Value(13.0), Value(2.0)})}), zr_23687);
if (!truthy(at14_23692)) {
return undefined;
}
const Value t44346 = listOf(at14_23692); Value z_23693 = element(t44346, 0.0); Value G16_23694 = element(t44346, 1.0); Value n3_23695 = element(t44346, 2.0); const Value t44347 = K_23686; needObject(t44347); Value world_23696 = get(t44347, NM(119), SITE(28275)); double m3_23697 = ({ Value t44348 = get(K_23686, NM(181), SITE(28276)); (num(t44348) / num(add(z_23693, get(K_23686, NM(285), SITE(28277))))); }); Value xl_23698 = ({ const Value t44349 = K_23686; ({ const Value t44350[] = {get(K_23686, NM(77), SITE(28278)), z_23693}; invoke(t44349, NM(296), SITE(28279), t44350, uint32_t(2)); }); }); double a2_23699 = (std::floor((({ Value t44351 = get(K_23686, NM(77), SITE(28280)); (num(t44351) - ((num(xl_23698) - num(get(get(K_23686, NM(82), SITE(28281)), NM(7), SITE(28282)))) / m3_23697)); }) / num(G16_23694))) - 1.0); double b_23700 = (std::ceil((num(({ Value t44352 = get(K_23686, NM(77), SITE(28283)); add(t44352, Value(((num(get(K_23686, NM(300), SITE(28284))) - num(xl_23698)) / m3_23697))); })) / num(G16_23694))) + 1.0); Value mat5_23701 = Value(function(w2698, "mat5", 1, {K_23686, z_23693}, 2)); Value ink_23702 = ({ const Value t44353 = K_23686; ({ const Value t44354[] = {get(K_23686, NM(48), SITE(28285)), Value(0.55)}; invoke(t44353, NM(233), SITE(28286), t44354, uint32_t(2)); }); });
(void)({ const double t44355 = 0.8; set(get(K_23686, NM(128), SITE(28287)), NM(162), Value(t44355), SITE(28288)); t44355; });
(void)({ const Value t44356 = ink_23702; set(get(K_23686, NM(128), SITE(28289)), NM(158), t44356, SITE(28290)); t44356; });
{ Box* i_23704 = box(Value(a2_23699));
for (bool t44357 = false;; t44357 = true) { if (t44357) { i_23704 = box(i_23704->v); (i_23704->v = Value((num(i_23704->v) + 1.0)));
 } if (!less(i_23704->v, Value(b_23700), 2)) break;
{
Value r_23705 = Value(function(w2699, "r", 1, {world_23696, n3_23695, Value(reinterpret_cast<uint64_t>(i_23704), 0)}, 2)); double X_23706 = (num(({ Value t44358 = i_23704->v; add(t44358, Value((0.6 * num(f2699(Value(0.0), world_23696, n3_23695, i_23704))))); })) * num(G16_23694)); Value look7_23707 = ({ Value t44361 = get(K_23686, NM(372), SITE(28291)); element(t44361, get(({ const Value t44359 = world_23696; ({ const Value t44360[] = {Value(X_23706)}; invoke(t44359, NM(87), SITE(28292), t44360, uint32_t(1)); }); }), NM(89), SITE(28293))); });
if (((!truthy(get(look7_23707, NM(1551), SITE(28294))) || !truthy(({ const Value t44362 = listed({TX(1981), TX(1982), ({ 0.0; undefined; })}); ({ const Value t44363[] = {get(look7_23707, NM(91), SITE(28295))}; invoke(t44362, NM(277), SITE(28296), t44363, uint32_t(1)); }); }))) || ({ Value t44364 = f2699(Value(1.0), world_23696, n3_23695, i_23704); less(t44364, Value((truthy(get(look7_23707, NM(91), SITE(28297))) ? 0.8 : 0.55)), 1); }))) {
continue;
}
if (truthy(({ const bool t44371 = (!truthy(({ const Value t44365 = get(K_23686, NM(197), SITE(28298)); ({ const Value t44366[] = {Value(function(w2700, "", 1, {Value(X_23706)}, 2))}; invoke(t44365, NM(55), SITE(28299), t44366, uint32_t(1)); }); })) || !truthy(({ const Value t44367 = K_23686; ({ const Value t44368[] = {Value(X_23706), Value(20.0)}; invoke(t44367, NM(305), SITE(28300), t44368, uint32_t(2)); }); }))); t44371 ? Value(t44371) : ({ const Value t44369 = get(K_23686, NM(197), SITE(28301)); ({ const Value t44370[] = {Value(function(w2701, "", 1, {z_23693, Value(X_23706)}, 2))}; invoke(t44369, NM(55), SITE(28302), t44370, uint32_t(1)); }); }); }))) {
continue;
}
Value P14_23708 = ({ const Value t44372[] = {K_23686, ({ const Value t44373 = K_23686; ({ const Value t44374[] = {Value(X_23706), z_23693}; invoke(t44373, NM(296), SITE(28303), t44374, uint32_t(2)); }); }), add(({ const Value t44375 = K_23686; ({ const Value t44376[] = {({ const Value t44377 = get(K_23686, NM(78), SITE(28304)); ({ const Value t44378[] = {Value((X_23706 + 4.0)), z_23693}; invoke(t44377, NM(53), SITE(28305), t44378, uint32_t(2)); }); }), z_23693}; invoke(t44375, NM(297), SITE(28306), t44376, uint32_t(2)); }); }), Value(2.0)), Value(m3_23697), ink_23702}; call(G.pen4_1892, undefined, t44372, uint32_t(5)); });
(void)({ const Value t44379[] = {K_23686, P14_23708, mat5_23701, get(look7_23707, NM(91), SITE(28307)), add(Value((double(i32(num(i_23704->v)) & i32(1023.0)) * 3.0)), n3_23695), r_23705}; call(houses2_23691, undefined, t44379, uint32_t(6)); });
}
} }
return undefined;
}
// mudhouse 77467
Value f2855(Value K_25119, Value P14_25120, Value mat5_25121, Value r_25122, Value w_25123, Value h4_25124, Value col_25125, bool big3_25126) { Globals& G = *now_; 
Value c1_25127 = ({ const Value t47341[] = {col_25125}; call(mat5_25121, undefined, t47341, uint32_t(1)); });
(void)({ const Value t47342 = P14_25120; ({ const Value t47343[] = {listed({listed({Value((((-num(w_25123)) / 2.0) - 0.2)), Value(0.0)}), listed({Value(((-num(w_25123)) / 2.0)), h4_25124}), listed({Value((num(w_25123) / 2.0)), h4_25124}), listed({Value(((num(w_25123) / 2.0) + 0.2)), Value(0.0)})}), c1_25127}; invoke(t47342, NM(245), SITE(29989), t47343, uint32_t(2)); }); });
if (big3_25126) {
{
{ double e_25128 = 0.0;
for (; ({ double t47345 = e_25128; (t47345 < (num(w_25123) / 1.1)); }); (e_25128 = (e_25128 + 1.0))) {
(void)({ const Value t47346 = P14_25120; ({ const Value t47347[] = {Value((({ double t47348 = ((-num(w_25123)) / 2.0); (t47348 + (e_25128 * 1.1)); }) + 0.1)), h4_25124, Value(0.55), Value(0.45), c1_25127}; invoke(t47346, NM(82), SITE(29990), t47347, uint32_t(5)); }); });
} }
(void)({ const Value t47349 = P14_25120; ({ const Value t47350[] = {listed({listed({listed({Value(((-num(w_25123)) / 2.0)), Value((num(h4_25124) - 0.3))}), listed({Value((num(w_25123) / 2.0)), Value((num(h4_25124) - 0.3))})})}), ({ const Value t47351[] = {K_25119, Value(0.2)}; call(G.shade6_2352, undefined, t47351, uint32_t(2)); }), Value(0.8)}; invoke(t47349, NM(246), SITE(29991), t47350, uint32_t(3)); }); });
}
}
(void)({ const Value t47352 = P14_25120; ({ const Value t47353[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.55)), Value(1.4)}), listed({Value((-0.66)), Value(2.0), Value(0.0), Value(2.2)}), listed({Value(0.66), Value(2.0), Value(0.55), Value(1.4)}), listed({Value(0.55), Value(0.0)})}), ({ const Value t47354[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; call(mat5_25121, undefined, t47354, uint32_t(1)); })}; invoke(t47352, NM(481), SITE(29992), t47353, uint32_t(2)); }); });
for (Walk t47355(listed({Value((-1.0)), Value(1.0)})); t47355.next();) { Value d_25129 = t47355.now();
if (less(w_25123, Value(5.0), 1)) {
(void)({ const Value t47356 = P14_25120; ({ const Value t47357[] = {Value((((num(d_25129) * num(w_25123)) * 0.32) - 0.3)), Value((num(h4_25124) * 0.6)), Value(0.6), Value(0.7), ({ const Value t47358[] = {K_25119, ({ const Value t47359[] = {add(Value(30.0), d_25129)}; call(r_25122, undefined, t47359, uint32_t(1)); })}; call(G.pane3_2240, undefined, t47358, uint32_t(2)); })}; invoke(t47356, NM(82), SITE(29993), t47357, uint32_t(5)); }); });
}
}
return undefined;
}
// r 80199
Value f2887(double n3_25360, Value sd_25341, Value i_25338) { Globals& G = *now_; 
return ({ const Value t48011[] = {sd_25341, Value((3320.0 + n3_25360)), i_25338}; call(G.hash_226, undefined, t48011, uint32_t(3)); });
}
// function 82707
Value w2913(const Call& c) { (void)c;   const Value c2_25723 = c.fn->held_()[0]; const Value P14_25715 = c.fn->held_()[1]; const Value a2_25716 = c.fn->held_()[2]; const Value h4_25717 = c.fn->held_()[3];  const Value t48607 = listOf(c[0]); Value x_25725 = element(t48607, 0.0); Value y_25726 = element(t48607, 1.0); Value i_25727 = c[1]; 
return ({ const Value t48608 = c2_25723; const Value t48609 = element(t48608, (truthy(i_25727) ? TX(102) : TX(103))); ({ const Value t48610[] = {({ const Value t48611 = P14_25715; ({ const Value t48612[] = {add(a2_25716, Value((num(x_25725) * num(h4_25717))))}; invoke(t48611, NM(83), SITE(30724), t48612, uint32_t(1)); }); }), ({ const Value t48613 = P14_25715; ({ const Value t48614[] = {Value((num(y_25726) * num(h4_25717)))}; invoke(t48613, NM(241), SITE(30725), t48614, uint32_t(1)); }); })}; call(t48609, t48608, t48610, uint32_t(2)); }); });
}
// conch 83507
Value f2938(Value K_25885, Value P14_25886, Value r_25887, Value mat5_25888, Value i_25889, Value G16_25890, Value X_25891) { Globals& G = *now_; 
const Value t48935 = K_25885; needObject(t48935); Value L3_25892 = get(t48935, NM(171), SITE(30913)); double a2_25893 = 1.0; double w_25894 = (7.0 + (2.6 * num(({ const Value t48936[] = {Value(1.0)}; call(r_25887, undefined, t48936, uint32_t(1)); })))); bool two7_25895 = less(({ const Value t48937[] = {Value(2.0)}; call(r_25887, undefined, t48937, uint32_t(1)); }), Value(0.6), 0); Value wall4_25896 = ({ const Value t48938[] = {({ Value t48940 = G.CONCH_2478; element(t48940, double(i32((num(({ const Value t48939[] = {Value(3.0)}; call(r_25887, undefined, t48939, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_25888, undefined, t48938, uint32_t(1)); }); Value white2_25897 = ({ const Value t48941[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_25888, undefined, t48941, uint32_t(1)); }); Value sh3_25898 = ({ const Value t48942[] = {({ Value t48944 = listed({listed({Value(86.0), Value(128.0), Value(118.0)}), listed({Value(96.0), Value(118.0), Value(146.0)}), listed({Value(150.0), Value(84.0), Value(76.0)}), listed({Value(92.0), Value(104.0), Value(88.0)})}); element(t48944, double(i32((num(({ const Value t48943[] = {Value(4.0)}; call(r_25887, undefined, t48943, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_25888, undefined, t48942, uint32_t(1)); }); Value tin_25899 = ({ const Value t48945[] = {({ Value t48947 = G.TIN3_2477; element(t48947, double(i32((num(({ const Value t48946[] = {Value(5.0)}; call(r_25887, undefined, t48946, uint32_t(1)); })) * 2.4)) | i32(0.0))); })}; call(mat5_25888, undefined, t48945, uint32_t(1)); }); double top2_25900 = (two7_25895 ? 7.0 : 4.0); bool big3_25901 = less(get(P14_25886, NM(235), SITE(30914)), Value(4.0), 1);
(void)({ const Value t48948 = P14_25886; ({ const Value t48949[] = {({ const Value t48950 = listed({Value((a2_25893 + 0.4)), Value((a2_25893 + (w_25894 / 2.0))), Value(((a2_25893 + w_25894) - 0.4))}); ({ const Value t48951[] = {Value(function(w2939, "", 1, {}, 2))}; invoke(t48950, NM(16), SITE(30915), t48951, uint32_t(1)); }); }), ({ const Value t48952[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; call(mat5_25888, undefined, t48952, uint32_t(1)); }), Value(2.4)}; invoke(t48948, NM(246), SITE(30916), t48949, uint32_t(3)); }); });
(void)({ const Value t48953 = P14_25886; ({ const Value t48954[] = {Value(a2_25893), Value(0.8), Value(w_25894), Value((top2_25900 - 0.8)), wall4_25896}; invoke(t48953, NM(82), SITE(30917), t48954, uint32_t(5)); }); });
if (big3_25901) {
(void)({ const Value t48955 = P14_25886; ({ const Value t48956[] = {({ const Value t48957 = global(NM(154), SITE(30918)); ({ const Value t48958[] = {made(SHAPE(11), {Value(double(i32(((top2_25900 - 1.0) / 0.6)) | i32(0.0)))}), Value(function(w2940, "", 2, {Value(a2_25893), Value(w_25894)}, 2))}; invoke(t48957, NM(100), SITE(30919), t48958, uint32_t(2)); }); }), ({ const Value t48959 = K_25885; ({ const Value t48960[] = {G.BLACK14_2470, Value(0.1)}; invoke(t48959, NM(233), SITE(30920), t48960, uint32_t(2)); }); }), Value(0.7)}; invoke(t48955, NM(246), SITE(30921), t48956, uint32_t(3)); }); });
}
if (less(({ const Value t48961[] = {Value(6.0)}; call(r_25887, undefined, t48961, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t48962 = P14_25886; ({ const Value t48963[] = {listed({listed({Value((a2_25893 - 0.6)), Value((top2_25900 - 0.1))}), listed({Value((a2_25893 + (w_25894 / 2.0))), Value((top2_25900 + 3.1))}), listed({Value(((a2_25893 + w_25894) + 0.6)), Value((top2_25900 - 0.1))})}), tin_25899}; invoke(t48962, NM(245), SITE(30922), t48963, uint32_t(2)); }); });
 } else { (void)({ const Value t48964 = P14_25886; ({ const Value t48965[] = {listed({listed({Value((a2_25893 - 0.6)), Value((top2_25900 - 0.1))}), listed({Value((a2_25893 + (w_25894 * 0.24))), Value((top2_25900 + 2.3))}), listed({Value((a2_25893 + (w_25894 * 0.76))), Value((top2_25900 + 2.3))}), listed({Value(((a2_25893 + w_25894) + 0.6)), Value((top2_25900 - 0.1))})}), tin_25899}; invoke(t48964, NM(245), SITE(30923), t48965, uint32_t(2)); }); });
 }
if (less(({ const Value t48966[] = {Value(6.0)}; call(r_25887, undefined, t48966, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t48967 = P14_25886; ({ const Value t48968[] = {listed({listed({Value((a2_25893 + 0.5)), Value(top2_25900)}), listed({Value((a2_25893 + (w_25894 / 2.0))), Value((top2_25900 + 2.5))}), listed({Value(((a2_25893 + w_25894) - 0.5)), Value(top2_25900)})}), wall4_25896}; invoke(t48967, NM(245), SITE(30924), t48968, uint32_t(2)); }); });
(void)({ const Value t48969 = P14_25886; ({ const Value t48970[] = {Value((a2_25893 + (w_25894 / 2.0))), Value((top2_25900 + 1.0)), Value(0.4), ({ const Value t48971[] = {K_25885, ({ const Value t48972[] = {Value(7.0)}; call(r_25887, undefined, t48972, uint32_t(1)); })}; call(G.pane3_2240, undefined, t48971, uint32_t(2)); })}; invoke(t48969, NM(231), SITE(30925), t48970, uint32_t(4)); }); });
}
} else {
(void)({ const Value t48973 = P14_25886; ({ const Value t48974[] = {Value((a2_25893 + (w_25894 * 0.4))), Value((top2_25900 + 2.2)), Value((w_25894 * 0.2)), Value(0.8), white2_25897}; invoke(t48973, NM(82), SITE(30926), t48974, uint32_t(5)); }); });
}
{ double e_25906 = 0.0;
for (; (e_25906 < (two7_25895 ? 2.0 : 1.0)); (e_25906 = (e_25906 + 1.0))) {
{
double y_25907 = (0.8 + (e_25906 * 3.1));
for (Walk t48976(listed({Value(0.14), Value(0.66)})); t48976.next();) { Value u_25908 = t48976.now();
{
double x_25909 = (a2_25893 + (w_25894 * num(u_25908)));
(void)({ const Value t48977 = P14_25886; ({ const Value t48978[] = {Value(x_25909), Value((y_25907 + 0.7)), Value(1.2), Value(1.7), ({ const Value t48979[] = {K_25885, ({ const Value t48980[] = {i_25889, Value(e_25906), Value(double(i32((num(u_25908) * 9.0)) | i32(0.0)))}; call(G.hash_226, undefined, t48980, uint32_t(3)); })}; call(G.pane3_2240, undefined, t48979, uint32_t(2)); }), Value(big3_25901)}; invoke(t48977, NM(82), SITE(30927), t48978, uint32_t(6)); }); });
(void)({ const Value t48981 = P14_25886; ({ const Value t48982[] = {Value((x_25909 - 0.55)), Value((y_25907 + 0.7)), Value(0.45), Value(1.7), sh3_25898, Value(big3_25901)}; invoke(t48981, NM(82), SITE(30928), t48982, uint32_t(6)); }); });
(void)({ const Value t48983 = P14_25886; ({ const Value t48984[] = {Value((x_25909 + 1.3)), Value((y_25907 + 0.7)), Value(0.45), Value(1.7), sh3_25898, Value(big3_25901)}; invoke(t48983, NM(82), SITE(30929), t48984, uint32_t(6)); }); });
}
}
(void)({ const Value t48985 = P14_25886; ({ const Value t48986[] = {Value(((a2_25893 + (w_25894 / 2.0)) - 0.5)), Value((y_25907 + 0.1)), Value(1.0), Value(2.3), (truthy(e_25906) ? ({ const Value t48987[] = {K_25885, ({ const Value t48988[] = {Value(8.0)}; call(r_25887, undefined, t48988, uint32_t(1)); })}; call(G.pane3_2240, undefined, t48987, uint32_t(2)); }) : sh3_25898)}; invoke(t48985, NM(82), SITE(30930), t48986, uint32_t(5)); }); });
}
} }
Value posts3_25902 = ({ const Value t48989 = global(NM(154), SITE(30931)); ({ const Value t48990[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w2941, "", 2, {Value(a2_25893), Value(w_25894)}, 2))}; invoke(t48989, NM(100), SITE(30932), t48990, uint32_t(2)); }); });
(void)({ const Value t48991 = P14_25886; ({ const Value t48992[] = {Value((a2_25893 - 0.8)), Value(0.6), Value((w_25894 + 1.6)), Value(0.26), white2_25897}; invoke(t48991, NM(82), SITE(30933), t48992, uint32_t(5)); }); });
{ double e_25912 = 0.0;
for (; (e_25912 < (two7_25895 ? 2.0 : 1.0)); (e_25912 = (e_25912 + 1.0))) {
{
double y_25913 = (0.8 + (e_25912 * 3.1));
(void)({ const Value t48994 = P14_25886; ({ const Value t48995[] = {({ const Value t48996 = posts3_25902; ({ const Value t48997[] = {Value(function(w2942, "", 1, {Value(y_25913)}, 2))}; invoke(t48996, NM(16), SITE(30934), t48997, uint32_t(1)); }); }), white2_25897, Value(Jmax(1.3, (0.16 * num(get(P14_25886, NM(235), SITE(30935))))))}; invoke(t48994, NM(246), SITE(30936), t48995, uint32_t(3)); }); });
(void)({ const Value t48998 = P14_25886; ({ const Value t48999[] = {({ Arr* t49000 = array(2); t49000->push(listed({listed({Value((a2_25893 - 0.5)), Value((y_25913 + 0.95))}), listed({Value(((a2_25893 + w_25894) + 0.5)), Value((y_25913 + 0.95))})})); spread(t49000, (big3_25901 ? ({ const Value t49001 = global(NM(154), SITE(30937)); ({ const Value t49002[] = {made(SHAPE(11), {Value(17.0)}), Value(function(w2943, "", 2, {Value(a2_25893), Value(w_25894), Value(y_25913)}, 2))}; invoke(t49001, NM(100), SITE(30938), t49002, uint32_t(2)); }); }) : Value(array()))); Value{t49000}; }), white2_25897, Value(0.9)}; invoke(t48998, NM(246), SITE(30939), t48999, uint32_t(3)); }); });
(void)({ const Value t49003 = P14_25886; ({ const Value t49004[] = {Value((a2_25893 - 0.8)), Value((y_25913 + 2.85)), Value((w_25894 + 1.6)), Value(0.26), white2_25897}; invoke(t49003, NM(82), SITE(30940), t49004, uint32_t(5)); }); });
if (big3_25901) {
(void)({ const Value t49005 = P14_25886; ({ const Value t49006[] = {({ const Value t49009 = ({ const Value t49007 = posts3_25902; ({ const Value t49008[] = {Value(0.0), Value(4.0)}; invoke(t49007, NM(211), SITE(30941), t49008, uint32_t(2)); }); }); ({ const Value t49010[] = {Value(function(w2944, "", 1, {Value(y_25913), Value(w_25894)}, 2))}; invoke(t49009, NM(472), SITE(30942), t49010, uint32_t(1)); }); }), white2_25897, Value(1.0)}; invoke(t49005, NM(246), SITE(30943), t49006, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t49011 = P14_25886; ({ const Value t49012[] = {listed({listed({Value(((a2_25893 + (w_25894 / 2.0)) - 1.0)), Value(0.0)}), listed({Value(((a2_25893 + (w_25894 / 2.0)) - 0.8)), Value(0.7)}), listed({Value(((a2_25893 + (w_25894 / 2.0)) + 0.8)), Value(0.7)}), listed({Value(((a2_25893 + (w_25894 / 2.0)) + 1.0)), Value(0.0)})}), white2_25897}; invoke(t49011, NM(245), SITE(30944), t49012, uint32_t(2)); }); });
(void)({ const Value t49013[] = {K_25885, P14_25886, listed({listed({Value((a2_25893 + (w_25894 / 2.0))), Value(3.3)})}), G.WARM15_2469, ({ const Value t49014 = L3_25892; ({ const Value t49015[] = {({ const Value t49016[] = {Value(9.0)}; call(r_25887, undefined, t49016, uint32_t(1)); }), Value(0.4)}; invoke(t49014, NM(269), SITE(30945), t49015, uint32_t(2)); }); })}; call(G.lampRow_2292, undefined, t49013, uint32_t(5)); });
(void)({ const Value t49017 = P14_25886; ({ const Value t49018[] = {({ Arr* t49019 = array(3); t49019->push(listed({listed({Value((-0.4)), Value(0.75)}), listed({Value((num(G16_25890) - 0.6)), Value(0.75)})})); t49019->push(listed({listed({Value((-0.4)), Value(0.3)}), listed({Value((num(G16_25890) - 0.6)), Value(0.3)})})); spread(t49019, ({ const Value t49020 = global(NM(154), SITE(30946)); ({ const Value t49021[] = {made(SHAPE(11), {Value(24.0)}), Value(function(w2945, "", 2, {G16_25890}, 2))}; invoke(t49020, NM(100), SITE(30947), t49021, uint32_t(2)); }); })); Value{t49019}; }), white2_25897, Value(1.1)}; invoke(t49017, NM(246), SITE(30948), t49018, uint32_t(3)); }); });
if (less(({ const Value t49022[] = {Value(10.0)}; call(r_25887, undefined, t49022, uint32_t(1)); }), Value(0.7), 0)) {
{
double x_25920 = ((a2_25893 + w_25894) + 1.35); double h4_25921 = (0.85 + (0.35 * num(({ const Value t49023[] = {Value(30.0)}; call(r_25887, undefined, t49023, uint32_t(1)); }))));
(void)({ const Value t49024 = P14_25886; ({ const Value t49025[] = {({ const Value t49026[] = {Value(double(i32(num(i_25889)) & i32(255.0))), Value(x_25920), Value(h4_25921), Value(1.25), Value(h4_25921), Value(23.0), Value(0.2)}; call(G.blob2_2255, undefined, t49026, uint32_t(7)); }), ({ const Value t49027[] = {listed({Value(104.0), Value(124.0), Value(79.0)})}; call(mat5_25888, undefined, t49027, uint32_t(1)); }), Value(false)}; invoke(t49024, NM(245), SITE(30949), t49025, uint32_t(3)); }); });
(void)({ const Value t49028[] = {P14_25886, Value(double(i32((num(i_25889) * 5.0)) & i32(1023.0))), Value(x_25920), Value((h4_25921 + 0.1)), Value(0.95), Value((h4_25921 * 0.75)), ({ const Value t49029[] = {listed({Value(206.0), Value(92.0), Value(140.0)})}; call(mat5_25888, undefined, t49029, uint32_t(1)); }), ({ const Value t49030[] = {listed({Value(182.0), Value(78.0), Value(124.0)})}; call(mat5_25888, undefined, t49030, uint32_t(1)); })}; call(G.bloom_2254, undefined, t49028, uint32_t(8)); });
}
}
if (less(({ const Value t49031[] = {Value(11.0)}; call(r_25887, undefined, t49031, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ double t49035 = (7.0 + (4.0 * num(({ const Value t49032[] = {Value(12.0)}; call(r_25887, undefined, t49032, uint32_t(1)); })))); double t49036 = (num(i_25889) * 3.0); Value t49037 = ({ const Value t49033[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_25888, undefined, t49033, uint32_t(1)); }); f2912(K_25885, P14_25886, Value(((a2_25893 + w_25894) + 2.0)), Value(t49035), Value(t49036), t49037, (less(({ const Value t49034[] = {Value(13.0)}; call(r_25887, undefined, t49034, uint32_t(1)); }), Value(0.6), 0) ? TX(2048) : TX(2059))); });
}
if ((less(({ const Value t49038[] = {Value(14.0)}; call(r_25887, undefined, t49038, uint32_t(1)); }), Value(0.35), 0) && less(get(L3_25892, NM(203), SITE(30950)), Value(0.8), 0))) {
(void)({ const Value t49039 = K_25885; ({ const Value t49040[] = {add(add(X_25891, Value(a2_25893)), Value(2.0)), Value(58.6), ({ Obj* t49041 = object(2); copyInto(t49041, ({ const Value t49042 = K_25885; ({ const Value t49043[] = {i_25889}; invoke(t49042, NM(353), SITE(30951), t49043, uint32_t(1)); }); })); t49041->put(NM(113), TX(866)); Value{t49041}; })}; invoke(t49039, NM(125), SITE(30952), t49040, uint32_t(3)); }); });
}
return undefined;
}
Value w2938(const Call& c) { (void)c;  return Value(f2938(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 90422
Value w3207(const Call& c) { (void)c;   const Value q2_27852 = c.fn->held_()[0];  Value v_27863 = c[0]; Value i2_27864 = c[1]; 
return Value((num(add(v_27863, element(q2_27852, i2_27864))) / 2.0));
}
// function 90603
Value w3240(const Call& c) { (void)c;   const Value cl_27984 = c.fn->held_()[0];  Value x_27994 = c[0]; Value e_27995 = c[1]; Value y_27996 = c[2]; 
return ({ const Value t54019 = ({ const Value t54018[] = {x_27994, e_27995, y_27996}; call(cl_27984, undefined, t54018, uint32_t(3)); }); ({ const Value t54020[] = {Value(function(w3241, "", 0, {e_27995}, 2))}; invoke(t54019, NM(16), SITE(33968), t54020, uint32_t(1)); }); });
}
// function 90607
Value w3242(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t54024[] = {Value(0.014)}; call(G.space_2790, undefined, t54024, uint32_t(1)); });
}
// fit3 91334
Value f3269(Value t_28341, double h5_28342, Value q__28343, Value P14_28327, Value K_28316) { Globals& G = *now_; 
return ({ const Value t54700 = P14_28327; ({ const Value t54701[] = {t_28341, Value((-1.65)), Value(3.7), Value(Jmin(h5_28342, (4.5 / (num(lengthOf(t_28341, SITE(34388))) * 0.44)))), ({ const Value t54702[] = {K_28316, q__28343, Value(0.95)}; call(G.lit4_2816, undefined, t54702, uint32_t(3)); })}; invoke(t54700, NM(37), SITE(34389), t54701, uint32_t(5)); }); });
}
// r 92827
Value f3336(double q2_28853, Value sd_28768, Value n3_28741, Box* e_28845, Box* i_28844) { Globals& G = *now_; 
return ({ const Value t55867[] = {sd_28768, add(({ double t55868 = (3030.0 + (num(n3_28741) * 4.0)); add(Value(t55868), e_28845->v); }), Value((q2_28853 * 50.0))), i_28844->v}; call(G.hash_226, undefined, t55867, uint32_t(3)); });
}
// function 95360
Value w3465(const Call& c) { (void)c;     Value v_29859 = c[0]; 
return Value((num(v_29859) * 0.9));
}
// function 96142
Value w3551(const Call& c) { (void)c;   const double x_30383 = num(c.fn->held_()[0]); const Value d_30393 = c.fn->held_()[1]; const double w_30384 = num(c.fn->held_()[2]); const double h4_30388 = num(c.fn->held_()[3]);  Value __30394 = c[0]; Value e_30395 = c[1]; 
return listed({listed({Value(({ double t59417 = ((x_30383 + ((num(d_30393) * w_30384) * 0.34)) - (w_30384 * 0.13)); (t59417 + (((num(e_30395) * w_30384) * 0.26) / 6.0)); })), Value(0.4)}), listed({Value(({ double t59418 = ((x_30383 + ((num(d_30393) * w_30384) * 0.34)) - (w_30384 * 0.13)); (t59418 + (((num(e_30395) * w_30384) * 0.26) / 6.0)); })), Value(h4_30388)})});
}
// ryokan 96231
Value f3561(Value K_30454, Value P14_30455, double a2_30456, double w_30457, double s2_30458, Value X_30459) { Globals& G = *now_; 
Value f3_30460 = ({ const Value t59581[] = {K_30454}; call(G.near6_2238, undefined, t59581, uint32_t(1)); }); double fl_30462 = (3.0 + (less(f3562(1.0, s2_30458), Value(0.5), 0) ? 1.0 : 0.0)); double h4_30463 = 3.0; Value wood4_30464 = ({ const Value t59582[] = {({ Value t59583 = G.WOOD4_3061; element(t59583, double(i32((num(f3562(2.0, s2_30458)) * 3.0)) | i32(0.0))); })}; call(f3_30460, undefined, t59582, uint32_t(1)); }); Value tile_30465 = ({ const Value t59584[] = {({ Value t59585 = G.TILE5_3060; element(t59585, double(i32((num(f3562(3.0, s2_30458)) * 3.0)) | i32(0.0))); })}; call(f3_30460, undefined, t59584, uint32_t(1)); }); Value wall4_30466 = ({ const Value t59586[] = {({ Value t59587 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(206.0), Value(190.0), Value(160.0)}), listed({Value(236.0), Value(230.0), Value(216.0)})}); element(t59587, double(i32((num(f3562(4.0, s2_30458)) * 3.0)) | i32(0.0))); })}; call(f3_30460, undefined, t59586, uint32_t(1)); });
(void)({ const Value t59588[] = {K_30454, P14_30455, X_30459, Value((a2_30456 + 0.3)), Value((w_30457 - 0.6)), Value((fl_30462 * h4_30463)), Value(G.FZ_3018), Value(9.0), ({ const Value t59589[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_30460, undefined, t59589, uint32_t(1)); })}; call(G.flank2_3026, undefined, t59588, uint32_t(9)); });
(void)({ const Value t59590 = P14_30455; ({ const Value t59591[] = {Value((a2_30456 + 0.3)), Value(0.0), Value((w_30457 - 0.6)), Value((fl_30462 * h4_30463)), wall4_30466}; invoke(t59590, NM(82), SITE(37084), t59591, uint32_t(5)); }); });
{ double e_30468 = 1.0;
for (; (e_30468 < fl_30462); (e_30468 = (e_30468 + 1.0))) {
{
double y_30469 = (e_30468 * h4_30463); double n3_30470 = Jround((w_30457 / 2.4));
{ double k_30473 = 0.0;
for (; (k_30473 < n3_30470); (k_30473 = (k_30473 + 1.0))) {
(void)({ const Value t59594[] = {K_30454, P14_30455, Value(((a2_30456 + 0.7) + ((k_30473 * (w_30457 - 1.4)) / n3_30470))), Value((y_30469 + 0.5)), Value((((w_30457 - 1.4) / n3_30470) - 0.22)), Value(1.7), Value(3.0), Value(({ double t59595 = ((s2_30458 * 9.0) + (e_30468 * 5.0)); (t59595 + k_30473); })), wood4_30464}; call(G.shoji_3064, undefined, t59594, uint32_t(9)); });
} }
(void)({ const Value t59596 = P14_30455; ({ const Value t59597[] = {Value((a2_30456 - 0.1)), Value((y_30469 + 0.1)), Value((w_30457 + 0.2)), Value(0.16), wood4_30464, Value(false)}; invoke(t59596, NM(82), SITE(37085), t59597, uint32_t(6)); }); });
Value l_30471 = listed({listed({listed({Value((a2_30456 - 0.1)), Value((y_30469 + 0.95))}), listed({Value(((a2_30456 + w_30457) + 0.1)), Value((y_30469 + 0.95))})})});
double q2_30472 = Jround((w_30457 / 0.5));
{ double k_30474 = 0.0;
for (; (k_30474 <= q2_30472); (k_30474 = (k_30474 + 1.0))) {
(void)({ const Value t59599 = l_30471; ({ const Value t59600[] = {listed({listed({Value(((a2_30456 - 0.1) + ((k_30474 * (w_30457 + 0.2)) / q2_30472))), Value((y_30469 + 0.1))}), listed({Value(((a2_30456 - 0.1) + ((k_30474 * (w_30457 + 0.2)) / q2_30472))), Value((y_30469 + 0.95))})})}; invoke(t59599, NM(2), SITE(37086), t59600, uint32_t(1)); }); });
} }
if (less(get(P14_30455, NM(235), SITE(37087)), Value(4.0), 1)) {
(void)({ const Value t59601 = P14_30455; ({ const Value t59602[] = {l_30471, wood4_30464, Value(0.9)}; invoke(t59601, NM(246), SITE(37088), t59602, uint32_t(3)); }); });
}
if ((e_30468 > 1.0)) {
(void)({ const Value t59603 = P14_30455; ({ const Value t59604[] = {listed({listed({Value((a2_30456 - 0.4)), Value((y_30469 - 0.1))}), listed({Value(a2_30456), Value((y_30469 + 0.3))}), listed({Value((a2_30456 + w_30457)), Value((y_30469 + 0.3))}), listed({Value(((a2_30456 + w_30457) + 0.4)), Value((y_30469 - 0.1))})}), tile_30465}; invoke(t59603, NM(245), SITE(37089), t59604, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t59605 = P14_30455; ({ const Value t59606[] = {listed({listed({Value((a2_30456 - 0.6)), Value((h4_30463 - 0.2))}), listed({Value(a2_30456), Value((h4_30463 + 0.4))}), listed({Value((a2_30456 + w_30457)), Value((h4_30463 + 0.4))}), listed({Value(((a2_30456 + w_30457) + 0.6)), Value((h4_30463 - 0.2))})}), tile_30465}; invoke(t59605, NM(245), SITE(37090), t59606, uint32_t(2)); }); });
(void)({ const Value t59607[] = {K_30454, P14_30455, Value((a2_30456 + 0.7)), Value(0.5), Value((w_30457 * 0.32)), Value(1.8), Value(4.0), Value(s2_30458), wood4_30464}; call(G.shoji_3064, undefined, t59607, uint32_t(9)); });
(void)({ const Value t59608[] = {K_30454, P14_30455, Value((a2_30456 + (w_30457 * 0.64))), Value(0.5), Value((w_30457 * 0.3)), Value(1.8), Value(4.0), Value((s2_30458 + 1.0)), wood4_30464}; call(G.shoji_3064, undefined, t59608, uint32_t(9)); });
(void)({ const Value t59609 = P14_30455; ({ const Value t59610[] = {Value((a2_30456 + (w_30457 * 0.4))), Value(0.0), Value((w_30457 * 0.2)), Value(2.4), ({ const Value t59611 = K_30454; ({ const Value t59612[] = {({ const Value t59613 = K_30454; ({ const Value t59614[] = {({ const Value t59615 = get(K_30454, NM(171), SITE(37091)); ({ const Value t59616[] = {listed({Value(104.0), Value(76.0), Value(56.0)})}; invoke(t59615, NM(267), SITE(37092), t59616, uint32_t(1)); }); }), G.WARM22_2946, Value(((0.9 * num(({ const Value t59617[] = {K_30454}; call(G.eve3_2965, undefined, t59617, uint32_t(1)); }))) + 0.05))}; invoke(t59613, NM(234), SITE(37093), t59614, uint32_t(3)); }); })}; invoke(t59611, NM(233), SITE(37094), t59612, uint32_t(1)); }); })}; invoke(t59609, NM(82), SITE(37095), t59610, uint32_t(5)); }); });
(void)({ const Value t59618[] = {K_30454, P14_30455, Value((a2_30456 + (w_30457 * 0.38))), Value(2.5), Value((w_30457 * 0.24)), Value(0.8), ({ Value t59619 = listed({listed({Value(40.0), Value(56.0), Value(100.0)}), listed({Value(130.0), Value(40.0), Value(44.0)}), listed({Value(54.0), Value(84.0), Value(64.0)})}); element(t59619, double(i32((num(f3562(5.0, s2_30458)) * 3.0)) | i32(0.0))); }), TX(2282)}; call(G.noren_2979, undefined, t59618, uint32_t(8)); });
for (Walk t59620(listed({Value(0.36), Value(0.64)})); t59620.next();) { Value d_30475 = t59620.now();
(void)({ const Value t59621[] = {K_30454, P14_30455, Value((a2_30456 + (w_30457 * num(d_30475)))), Value(2.0), Value(0.5), Value(0.8), ({ const Value t59622[] = {listed({TX(2283), TX(2275), TX(2284)}), f3562(6.0, s2_30458)}; call(G.pickOf2_3020, undefined, t59622, uint32_t(2)); }), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_2978, undefined, t59621, uint32_t(9)); });
}
(void)({ const Value t59623[] = {K_30454, P14_30455, Value((a2_30456 + (w_30457 * 0.3))), Value((h4_30463 + 0.5)), Value((w_30457 * 0.4)), Value(0.62), ({ const Value t59624[] = {listed({TX(2285), TX(2286), TX(2287), TX(2288), TX(2289), TX(2290)}), Value(s2_30458)}; call(G.turnOf_3017, undefined, t59624, uint32_t(2)); }), listed({Value(70.0), Value(50.0), Value(40.0)}), made(SHAPE(529), {Value(0.5), listed({Value(244.0), Value(226.0), Value(176.0)})})}; call(G.plate3_2971, undefined, t59623, uint32_t(9)); });
(void)({ const Value t59625[] = {K_30454, P14_30455, Value((a2_30456 + (w_30457 / 2.0))), Value((w_30457 - 0.6)), Value((fl_30462 * h4_30463)), Value(2.6), tile_30465, made(SHAPE(550), {Value(1.0), (less(f3562(8.0, s2_30458), Value(0.5), 0) ? TX(2291) : TX(158)), Value(0.7)})}; call(G.roof2_2974, undefined, t59625, uint32_t(8)); });
if (less(({ const Value t59626[] = {K_30454}; call(G.eve3_2965, undefined, t59626, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t59627[] = {K_30454, P14_30455, Value(a2_30456), Value(0.0), Value(w_30457), Value((fl_30462 * h4_30463)), listed({Value(255.0), Value(184.0), Value(100.0)}), Value(0.3)}; call(G.halo4_2970, undefined, t59627, uint32_t(8)); });
}
if (less(f3562(9.0, s2_30458), Value(0.6), 0)) {
(void)({ const Value t59628[] = {K_30454, P14_30455, Value((a2_30456 + (w_30457 * 0.84))), Value(((fl_30462 * h4_30463) + 1.0)), Value(1.6), Value(9.0), Value(0.8), Value(s2_30458)}; call(G.steam_3014, undefined, t59628, uint32_t(8)); });
}
return undefined;
}
// function 98081
Value w3632(const Call& c) { (void)c;     Value r_31070 = c[0]; 
return ({ const Value t61473 = get(r_31070, NM(1658), SITE(37966)); truthy(t61473) ? t61473 : Value(0.0); });
}
// h4 101091
Value f3686(double e_31529, Value sd_31487, double k_31501) { Globals& G = *now_; 
return ({ const Value t62167[] = {sd_31487, Value((763.0 + e_31529)), Value(k_31501)}; call(G.hash_226, undefined, t62167, uint32_t(3)); });
}
// function 101272
Value w3694(const Call& c) { Globals& G = *now_; (void)c;   const Value lit6_31597 = c.fn->held_()[0];  Value v_31608 = c[0]; Value k2_31609 = c[1]; 
return ({ const Value t62351[] = {Value((num(v_31608) / Jmax(0.04, num(element(lit6_31597, k2_31609))))), Value(0.4), Value(2.5)}; call(G.clamp4_222, undefined, t62351, uint32_t(3)); });
}
// tone3 101850
Value f3719(Value c2_31781, Value i_31782, double j_31783, double y_31784, Value B12_31746, double sd_31750) { Globals& G = *now_; 
return ({ const Value t62680[] = {c2_31781, Value(({ double t62684 = ({ double t62683 = (1.0 - (num(get(B12_31746, NM(1681), SITE(38565))) / 2.0)); (t62683 + ({ Value t62682 = get(B12_31746, NM(1681), SITE(38566)); (num(t62682) * num(({ const Value t62681[] = {Value(sd_31750), add(Value(1211.0), i_31782), Value(j_31783)}; call(G.hash_226, undefined, t62681, uint32_t(3)); }))); })); }); (t62684 * f3718(y_31784, B12_31746)); }))}; call(G.dim3_3256, undefined, t62680, uint32_t(2)); });
}
// function 107685
Value w4000(const Call& c) { (void)c;   Box* B12_33600 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_33601 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_33825 = c[0]; 
return listed({element(q2_33825, 0.0), element(q2_33825, 1.0), add(B12_33600->v, D9_33601->v)});
}
// function 107763
Value w4024(const Call& c) { (void)c;   Box* B12_33600 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_33926 = c[0]; Value y_33927 = c[1]; Value b2_33928 = c[2]; 
return listed({Value((num(b2_33928) - num(B12_33600->v))), Value((num(y_33927) * 1.3))});
}
// lamp8 108404
Value f4117(Value px3_34480, Value py2_34481, Value lit6_34482, Value c2_34483, double k_34484, Value x_34463, double r_34470) { Globals& G = *now_; if (missing(k_34484)) k_34484 = 1.0; 
if (truthy(lit6_34482)) {
{
Value g_34485 = ({ const Value t67000 = x_34463; ({ const Value t67001[] = {px3_34480, py2_34481, Value(0.0), px3_34480, py2_34481, Value(((r_34470 * 2.1) * k_34484))}; invoke(t67000, NM(42), SITE(41505), t67001, uint32_t(6)); }); });
(void)({ const Value t67002 = g_34485; ({ const Value t67003[] = {Value(0.0), add(c2_34483, TX(2432))}; invoke(t67002, NM(43), SITE(41506), t67003, uint32_t(2)); }); });
(void)({ const Value t67004 = g_34485; ({ const Value t67005[] = {Value(1.0), add(c2_34483, TX(2433))}; invoke(t67004, NM(43), SITE(41507), t67005, uint32_t(2)); }); });
(void)({ const Value t67006 = g_34485; set(x_34463, NM(25), t67006, SITE(41508)); t67006; });
(void)({ const Value t67007 = x_34463; invoke(t67007, NM(159), SITE(41509), nullptr, uint32_t(0)); });
(void)({ const Value t67008 = x_34463; ({ const Value t67009[] = {px3_34480, py2_34481, Value(((r_34470 * 2.1) * k_34484)), Value(0.0), Value(G.TAU55_3447)}; invoke(t67008, NM(175), SITE(41510), t67009, uint32_t(5)); }); });
(void)({ const Value t67010 = x_34463; invoke(t67010, NM(161), SITE(41511), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t67011 = x_34463; invoke(t67011, NM(159), SITE(41512), nullptr, uint32_t(0)); });
(void)({ const Value t67012 = x_34463; ({ const Value t67013[] = {px3_34480, py2_34481, Value((r_34470 * k_34484)), Value(0.0), Value(G.TAU55_3447)}; invoke(t67012, NM(175), SITE(41513), t67013, uint32_t(5)); }); });
(void)({ const Value t67014 = (truthy(lit6_34482) ? c2_34483 : TX(249)); set(x_34463, NM(25), t67014, SITE(41514)); t67014; });
(void)({ const Value t67015 = x_34463; invoke(t67015, NM(161), SITE(41515), nullptr, uint32_t(0)); });
(void)({ const Value t67016 = (truthy(lit6_34482) ? TX(1357) : TX(2434)); set(x_34463, NM(158), t67016, SITE(41516)); t67016; });
(void)({ const double t67017 = (truthy(lit6_34482) ? 0.8 : 1.1); set(x_34463, NM(162), Value(t67017), SITE(41517)); t67017; });
(void)({ const Value t67018 = x_34463; invoke(t67018, NM(163), SITE(41518), nullptr, uint32_t(0)); });
return undefined;
}
// function 108534
Value w4124(const Call& c) { (void)c;   const Value c2_34510 = c.fn->held_()[0];  Value q2_34526 = c[0]; Value i_34527 = c[1]; 
return ({ const Value t67176 = c2_34510; const Value t67177 = element(t67176, (truthy(i_34527) ? TX(102) : TX(103))); ({ const Value t67178[] = {element(q2_34526, 0.0), element(q2_34526, 1.0)}; call(t67177, t67176, t67178, uint32_t(2)); }); });
}
// dim12 109401
Value f4189(Value c2_34888, double f3_34889) { 
return listed({Value((num(element(c2_34888, 0.0)) * f3_34889)), Value((num(element(c2_34888, 1.0)) * f3_34889)), Value((num(element(c2_34888, 2.0)) * f3_34889))});
}
// function 109808
Value w4220(const Call& c) { Globals& G = *now_; (void)c;   const double o0_35141 = num(c.fn->held_()[0]); const Value i_35148 = c.fn->held_()[1]; const Value A3_35135 = c.fn->held_()[2]; const Value m3_35137 = c.fn->held_()[3]; const Value e_35140 = c.fn->held_()[4];  const Value t68404 = listOf(c[0]); Value u_35151 = element(t68404, 0.0); Value v_35152 = element(t68404, 1.0); 
return ({ Value t68408 = ({ Value t68406 = ({ Value t68405 = get(G.TOWER3_3327, NM(83), SITE(42350)); add(t68405, get(G.TOWER3_3327, NM(101), SITE(42351))); }); add(t68406, Value((num(u_35151) * num(get(G.TOWER3_3327, NM(126), SITE(42352)))))); }); double t68409 = ((o0_35141 + 0.09) + (0.02 * num(i_35148))); f4217(t68408, t68409, ({ Value t68407 = get(G.TOWER3_3327, NM(8), SITE(42353)); add(t68407, Value((num(v_35152) * num(get(G.TOWER3_3327, NM(126), SITE(42354)))))); }), A3_35135, m3_35137, e_35140); });
}
// picture3 109960
Value f4241(Value sc_35259) { Globals& G = *now_; 
if (!truthy(get(get(sc_35259, NM(121), SITE(42515)), NM(1775), SITE(42516)))) {
{
(void)({ Value t68628 = get(sc_35259, NM(121), SITE(42519)); ({ const Value t68627 = ({ const Value t68625 = get(sc_35259, NM(312), SITE(42517)); ({ const Value t68626[] = {Value(G.W5_3534), Value(G.H4_3535)}; invoke(t68625, NM(1321), SITE(42518), t68626, uint32_t(2)); }); }); set(t68628, NM(1775), t68627, SITE(42520)); t68627; }); });
(void)f4233(sc_35259);
}
}
return get(get(sc_35259, NM(121), SITE(42521)), NM(1775), SITE(42522));
}
// function 110221
Value w4276(const Call& c) { (void)c;   const Value w_35496 = c.fn->held_()[0]; const Value name_35499 = c.fn->held_()[1];  Value p_35502 = c[0]; 
return ({ const Value t68985 = w_35496; ({ const Value t68986[] = {get(p_35502, NM(77), SITE(42763)), Value(function(w4277, "", 1, {name_35499}, 2))}; invoke(t68985, NM(302), SITE(42764), t68986, uint32_t(2)); }); });
}
// front 112743
Value w4320(const Call& c) { (void)c;   const Value front6_35731 = c.fn->held_()[0]; const Value base10_35720 = c.fn->held_()[1]; const double N8_35724 = num(c.fn->held_()[2]);  Value y_35753 = c[0]; 
return f4313(front6_35731, y_35753, base10_35720, N8_35724);
}
// function 113047
Value w4385(const Call& c) { (void)c;     Value p_36092 = c[0]; 
return listed({element(p_36092, 0.0), element(p_36092, 1.0)});
}
// card3 113311
Value f4423(double z_36329, double r_36330, double dir_36331, double X_36325, double Y_36326, Value put6_36151, Value V3_36150, Value len2_36112, double tw_36116, double kE_36118, double S37_36106, double sideY_36115, double th2_36117, double TT_36108) { 
Value a2_36332 = listed({Value((-X_36325)), Value(0.0), Value(z_36329)}); Value b_36333 = listed({Value(X_36325), Value(0.0), Value(z_36329)}); Value d_36334 = listed({Value(X_36325), Value(Y_36326), Value(z_36329)}); Value e_36335 = listed({Value((-X_36325)), Value(Y_36326), Value(z_36329)}); double m3_36336 = (truthy(r_36330) ? 2.0 : 1.0); Value n3_36338 = listed({Value(0.0), Value(0.0), Value(((dir_36331 > 0.0) ? (-1.0) : 1.0))});
for (Walk t70645(listed({a2_36332, b_36333, d_36334, a2_36332, d_36334, e_36335})); t70645.next();) { Value p_36340 = t70645.now();
(void)f4422(p_36340, f4424(p_36340, dir_36331, r_36330, tw_36116, kE_36118, S37_36106, sideY_36115, th2_36117, TT_36108), Value(6.0), Value(m3_36336), n3_36338, V3_36150, len2_36112);
}
return undefined;
}
// f3 113392
Value w4447(const Call& c) { (void)c;   const double tw_36116 = num(c.fn->held_()[0]); const double kE_36118 = num(c.fn->held_()[1]); const double S37_36106 = num(c.fn->held_()[2]); const double sideY_36115 = num(c.fn->held_()[3]); const double th2_36117 = num(c.fn->held_()[4]); const double TT_36108 = num(c.fn->held_()[5]);  Value p_36461 = c[0]; 
return ({ Value t70814 = element(p_36461, 0.0); f4421(t70814, element(p_36461, 1.0), Value(0.0), tw_36116, kE_36118, S37_36106, sideY_36115, th2_36117, TT_36108); });
}
// patch5 113438
Value f4455(Value poly2_36498, Value what_36499, Value sx_36500, Value own__36501, Value E2_36100, Box* trim_36102, Value bay4_36348, Value Hd_36130, double zH_36132, Value uH_36137, Value put6_36151, Value V3_36150, Value len2_36112, double kS_36114, double S37_36106, double sideY_36115, double TT_36108, double tw_36116, double kE_36118, double th2_36117) { 
if (!truthy(poly2_36498)) {
return undefined;
}
double s2_36502 = Jsign(num(sx_36500));
Value k_36503 = Value(0.0); Value f3_36504 = undefined; double mode_36505 = 0.0;
if (equal(what_36499, Value(3.0))) {
(void)(f3_36504 = Value(function(w4456, "f3", 1, {Value(kS_36114), Value(S37_36106), Value(sideY_36115), Value(TT_36108)}, 2)));
} else {
if (equal(what_36499, Value(1.0))) {
{
(void)(f3_36504 = Value(function(w4457, "f3", 1, {Value(tw_36116), Value(kE_36118), Value(S37_36106), Value(sideY_36115), Value(th2_36117), Value(TT_36108)}, 2)));
(void)(mode_36505 = 1.0);
}
} else {
if (equal(what_36499, Value(2.0))) {
{
(void)(f3_36504 = Value(function(w4458, "f3", 1, {Value(tw_36116), Value(kE_36118), Value(S37_36106), Value(sideY_36115), Value(th2_36117), Value(TT_36108)}, 2)));
(void)(mode_36505 = 2.0);
}
} else {
{
Value z_36509 = ({ const Value t70833 = poly2_36498; ({ const Value t70834[] = {Value(function(w4459, "", 1, {}, 2))}; invoke(t70833, NM(16), SITE(43781), t70834, uint32_t(1)); }); }); double zm_36510 = (num(({ Value t70839 = ({ const Value t70835 = global(NM(14), SITE(43782)); ({ Arr* t70836 = array(1); spread(t70836, z_36509); const Value t70836r = invoke(t70835, NM(287), SITE(43783), t70836->a, uint32_t(t70836->n)); keep(t70836); t70836r; }); }); add(t70839, ({ const Value t70837 = global(NM(14), SITE(43784)); ({ Arr* t70838 = array(1); spread(t70838, z_36509); const Value t70838r = invoke(t70837, NM(288), SITE(43785), t70838->a, uint32_t(t70838->n)); keep(t70838); t70838r; }); })); })) / 2.0); double y_36511 = ({ Value t70842 = ({ const Value t70840 = poly2_36498; ({ const Value t70841[] = {Value(function(w4460, "", 2, {}, 2)), Value(0.0)}; invoke(t70840, NM(498), SITE(43786), t70841, uint32_t(2)); }); }); (num(t70842) / num(lengthOf(poly2_36498, SITE(43787)))); });
(void)(k_36503 = ({ const Value t70847 = own__36501; truthy(t70847) ? t70847 : Value((less(Value(y_36511), ({ const Value t70846 = get(E2_36100, NM(268), SITE(43790)); truthy(t70846) ? t70846 : Value(0.0); }), 0) ? 3.0 : (truthy(({ const Value t70845 = trim_36102->v; !truthy(t70845) ? t70845 : Value(less(Value(y_36511), ({ const Value t70844 = ({ const Value t70843 = get(E2_36100, NM(497), SITE(43788)); truthy(t70843) ? t70843 : get(E2_36100, NM(655), SITE(43789)); }); truthy(t70844) ? t70844 : Value(90.0); }), 1)); })) ? 2.0 : 1.0))); }));
(void)(f3_36504 = Value(function(w4461, "f3", 0, {}, 2)));
if (truthy(({ const Value t70849 = ({ const Value t70848 = bay4_36348; !truthy(t70848) ? t70848 : Value((zm_36510 > (num(element(bay4_36348, 0.0)) - 2.0))); }); !truthy(t70849) ? t70849 : Value(less(Value(zm_36510), element(bay4_36348, 1.0), 0)); }))) {
(void)(k_36503 = Value(4.0));
}
if (truthy(({ const Value t70853 = ({ const Value t70850 = Hd_36130; !truthy(t70850) ? t70850 : Value(less(k_36503, Value(3.0), 0)); }); !truthy(t70853) ? t70853 : Value(less(({ const Value t70851 = global(NM(14), SITE(43791)); ({ Arr* t70852 = array(1); spread(t70852, z_36509); const Value t70852r = invoke(t70851, NM(287), SITE(43792), t70852->a, uint32_t(t70852->n)); keep(t70852); t70852r; }); }), Value((zH_36132 - 4.0)), 1)); }))) {
{
(void)(k_36503 = Value((truthy(({ const Value t70856 = trim_36102->v; !truthy(t70856) ? t70856 : Value(less(Value(y_36511), (truthy(({ const Value t70855 = get(get(E2_36100, NM(1279), SITE(43796)), NM(497), SITE(43797)); !truthy(t70855) ? t70855 : Value(less(element(get(element(poly2_36498, 0.0), NM(115), SITE(43798)), 1.0), Value(0.45), 1)); })) ? get(get(E2_36100, NM(1279), SITE(43793)), NM(497), SITE(43794)) : ({ const Value t70854 = get(E2_36100, NM(497), SITE(43795)); truthy(t70854) ? t70854 : Value(999.0); })), 1)); })) ? 2.0 : 1.0)));
(void)(f3_36504 = uH_36137);
}
}
}
}
}
}
{ double i_36515 = 1.0;
for (; ({ double t70858 = i_36515; (t70858 < (num(lengthOf(poly2_36498, SITE(43799))) - 1.0)); }); (i_36515 = (i_36515 + 1.0))) {
for (Walk t70859(((s2_36502 > 0.0) ? listed({element(poly2_36498, 0.0), element(poly2_36498, i_36515), element(poly2_36498, (i_36515 + 1.0))}) : listed({element(poly2_36498, (i_36515 + 1.0)), element(poly2_36498, i_36515), element(poly2_36498, 0.0)}))); t70859.next();) { Value q2_36516 = t70859.now();
(void)({ Value t70861 = get(q2_36516, NM(221), SITE(43800)); Value t70862 = ({ const Value t70860[] = {get(q2_36516, NM(221), SITE(43801))}; call(f3_36504, undefined, t70860, uint32_t(1)); }); Value t70863 = k_36503; double t70864 = mode_36505; f4422(t70861, t70862, t70863, Value(t70864), get(q2_36516, NM(115), SITE(43802)), V3_36150, len2_36112); });
}
} }
return undefined;
}
// door4 151440
Value f4832(Value s2_38733, Value c2_38734, Box* cap4_38595, Box* stamp3_38577, Box* die2_38583) { Globals& G = *now_; 
if (truthy(({ const Value t74853 = get(c2_38734, NM(1952), SITE(46273)); truthy(t74853) ? t74853 : Value((less(get(c2_38734, NM(110), SITE(46274)), Value((-10.0)), 1) && !truthy(({ const Value t74851 = ({ Arr* t74846 = array(2); spread(t74846, ({ const Value t74847 = global(NM(50), SITE(46275)); ({ const Value t74848[] = {G.KITS_92}; invoke(t74847, NM(1296), SITE(46276), t74848, uint32_t(1)); }); })); spread(t74846, ({ const Value t74849 = global(NM(50), SITE(46277)); ({ const Value t74850[] = {G.DOOMED_93}; invoke(t74849, NM(1296), SITE(46278), t74850, uint32_t(1)); }); })); Value{t74846}; }); ({ const Value t74852[] = {Value(function(w4833, "", 1, {c2_38734}, 2))}; invoke(t74851, NM(55), SITE(46279), t74852, uint32_t(1)); }); })))); }))) {
return Value(array());
}
Value k_38735 = ({ const Value t74854[] = {get(c2_38734, NM(110), SITE(46280))}; call(G.kitOf_94, undefined, t74854, uint32_t(1)); }); Value off3_38736 = (!truthy(f4858(s2_38733, c2_38734, stamp3_38577)) ? TX(2811) : TX(2));
if (truthy(k_38735)) {
return listed({made(SHAPE(705), {TX(2), listed({made(SHAPE(706), {TX(2812), listed({TX(1110), Value(toStr(get(c2_38734, NM(49), SITE(46281))))}), glue({({ const Value t74855[] = {get(element(G.KITS_92, k_38735), NM(1200), SITE(46282))}; call(cap4_38595->v, undefined, t74855, uint32_t(1)); }), TX(2813)}), off3_38736})})})});
}
Value l_38737 = ({ const Value t74858 = ({ const Value t74856 = global(NM(50), SITE(46283)); ({ const Value t74857[] = {G.KITS_92}; invoke(t74856, NM(442), SITE(46284), t74857, uint32_t(1)); }); }); ({ const Value t74859[] = {Value(function(w4834, "", 1, {c2_38734, s2_38733}, 2))}; invoke(t74858, NM(52), SITE(46285), t74859, uint32_t(1)); }); }); Value d_38738 = f4869(s2_38733, c2_38734, die2_38583); Value more7_38739 = ({ const Value t74862 = ({ const Value t74860 = global(NM(50), SITE(46286)); ({ const Value t74861[] = {G.KITS_92}; invoke(t74860, NM(442), SITE(46287), t74861, uint32_t(1)); }); }); ({ const Value t74863[] = {Value(function(w4835, "", 1, {c2_38734, s2_38733}, 2))}; invoke(t74862, NM(55), SITE(46288), t74863, uint32_t(1)); }); });
if (((!truthy(lengthOf(l_38737, SITE(46289))) && !truthy(d_38738)) && !truthy(more7_38739))) {
return Value(array());
}
return listed({made(SHAPE(705), {TX(2), listed({made(SHAPE(706), {TX(2812), listed({TX(1110), Value(toStr(get(c2_38734, NM(49), SITE(46290))))}), ({ const Value t74869 = ({ const Value t74867 = ({ Arr* t74864 = array(2); spread(t74864, ({ const Value t74865 = l_38737; ({ const Value t74866[] = {Value(function(w4836, "", 1, {}, 2))}; invoke(t74865, NM(16), SITE(46291), t74866, uint32_t(1)); }); })); spread(t74864, (truthy(d_38738) ? listed({get(element(G.DOOMED_93, d_38738), NM(64), SITE(46292))}) : Value(array()))); Value{t74864}; }); ({ const Value t74868[] = {TX(2762)}; invoke(t74867, NM(17), SITE(46293), t74868, uint32_t(1)); }); }); truthy(t74869) ? t74869 : TX(2814); }), off3_38736})})})});
}
Value w4832(const Call& c) { (void)c; Box* cap4_38595 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_38577 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* die2_38583 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f4832(c[0], c[1], cap4_38595, stamp3_38577, die2_38583)); }
// needs 153066
Value f4987(Value s2_39199, Value car3_39200, Value et_39201, Value trap_39202, Value mine5_39203) { Globals& G = *now_; if (missing(mine5_39203)) mine5_39203 = Value(true); 
Value c2_39204 = ({ Value t76106 = G.CARS4_4615; element(t76106, get(car3_39200, NM(110), SITE(47457))); }); bool bike2_39205 = equal(get(c2_39204, NM(56), SITE(47458)), TX(1226)); Value y_39206 = get(c2_39204, NM(395), SITE(47459)); Value out10_39207 = Value(array());
if (bike2_39205) {
(void)f4988(TX(3029), s2_39199, out10_39207);
}
if (less(et_39201, Value(14.0), 0)) {
(void)f4988(TX(2620), s2_39199, out10_39207);
}
if ((less(et_39201, Value(10.0), 0) || less(trap_39202, Value(217.3), 1))) {
(void)f4988(TX(3030), s2_39199, out10_39207);
}
if (((bike2_39205 || equal(get(c2_39204, NM(56), SITE(47460)), TX(1159))) || equal(get(c2_39204, NM(56), SITE(47461)), TX(1285)))) {
return out10_39207;
}
bool spared_39210 = (((less(y_39206, Value(2014.0), 3) && less(et_39201, Value(9.0), 3)) && less(trap_39202, Value(240.0), 2)) || ((less(y_39206, Value(2008.0), 3) && less(et_39201, Value(10.0), 3)) && less(trap_39202, Value(217.3), 2)));
if ((equal(get(get(car3_39200, NM(1696), SITE(47462)), NM(56), SITE(47463)), TX(3031)) && less(et_39201, Value(14.0), 0))) {
(void)f4989(TX(3032), mine5_39203, car3_39200, out10_39207);
}
if (!spared_39210) {
{
if (less(et_39201, Value(12.0), 0)) {
(void)f4989(TX(3033), mine5_39203, car3_39200, out10_39207);
}
if ((less(et_39201, Value(10.0), 0) || less(trap_39202, Value(217.3), 1))) {
(void)f4989(TX(3034), mine5_39203, car3_39200, out10_39207);
} else {
if ((less(et_39201, Value(11.5), 0) && !truthy(get(get(car3_39200, NM(2048), SITE(47464)), NM(2050), SITE(47465))))) {
(void)f4989(TX(3035), mine5_39203, car3_39200, out10_39207);
}
}
}
}
if (less(trap_39202, Value(240.0), 1)) {
(void)f4989(TX(3036), mine5_39203, car3_39200, out10_39207);
}
return out10_39207;
}
Value w4987(const Call& c) { (void)c;  return Value(f4987(c[0], c[1], c[2], c[3], c[4])); }
// function 153124
Value w4998(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39249 = c.fn->held_()[0];  const Value t76193 = listOf(c[0]); Value id_39252 = element(t76193, 0.0); Value p_39253 = element(t76193, 1.0); 
return made(SHAPE(760), {id_39252, (equal(id_39252, TX(2880)) ? TX(3040) : ({ const Value t76194[] = {s2_39249, id_39252}; call(G.nameOf_4724, undefined, t76194, uint32_t(2)); })), Value(equal(id_39252, TX(2880))), ({ const Value t76195[] = {p_39253}; call(G.total_4727, undefined, t76195, uint32_t(1)); })});
}
// function 153469
Value w5043(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39387 = c.fn->held_()[0];  Value k_39395 = c[0]; 
return Value(({ Value t76769 = get(element(G.CARS4_4615, k_39395), NM(1948), SITE(48018)); less(t76769, Value((num(t_39387) - 1.0)), 3); }));
}
// function 153473
Value w5048(const Call& c) { Globals& G = *now_; (void)c;     Value i_39401 = c[0]; 
return made(SHAPE(778), {i_39401, ({ const Value t76774[] = {Value(((num(get(element(G.CARS4_4615, i_39401), NM(2016), SITE(48028))) * 0.0075) + 45.0))}; call(G.round52_4605, undefined, t76774, uint32_t(1)); }), ({ const Value t76775[] = {Value(Jmax(150.0, (num(get(element(G.CARS4_4615, i_39401), NM(2016), SITE(48029))) * 0.12)))}; call(G.round52_4605, undefined, t76775, uint32_t(1)); })});
}
// usual2 154835
Value f5109(Value s2_39616, Value e_39617) { Globals& G = *now_; 

if (truthy(get(e_39617, NM(2108), SITE(48724)))) {
return Value((f5110(get(e_39617, NM(2108), SITE(48725)), e_39617, s2_39616) * 1.01));
}
Value f3_39619 = ({ const Value t77519[] = {e_39617, get(e_39617, NM(2100), SITE(48726))}; call(G.fieldOf_4829, undefined, t77519, uint32_t(2)); }); Value p_39620 = ({ const Value t77520[] = {s2_39616, get(e_39617, NM(2100), SITE(48727))}; call(G.person5_4723, undefined, t77520, uint32_t(2)); });
return (truthy(f3_39619) ? Value(({ double t77521 = f5110(get(f3_39619, NM(110), SITE(48728)), e_39617, s2_39616); (t77521 * num(get(f3_39619, NM(135), SITE(48729)))); })) : ({ double t77527 = ({ double t77522 = f5110(get(p_39620, NM(110), SITE(48730)), e_39617, s2_39616); (t77522 * num(get(p_39620, NM(854), SITE(48731)))); }); add(Value(t77527), ({ const Value t77526 = ({ Value t77524; t77524 = ({ const Value t77525 = get(e_39617, NM(236), SITE(48732)); if (t77525.none()) goto L77523; get(t77525, NM(381), SITE(48733)); }); L77523: t77524; }); truthy(t77526) ? t77526 : Value(0.0); })); }));
}
// function 155611
Value w5190(const Call& c) { (void)c;     Value x_39917 = c[0]; Value y_39918 = c[1]; 
return Value(({ const double t78994 = ({ bool t78992 = !!truthy(get(x_39917, NM(854), SITE(50258))); (double(t78992) - double(!!truthy(get(y_39918, NM(854), SITE(50259))))); }); truthy(t78994) ? t78994 : ({ Value t78993 = get(y_39918, NM(2164), SITE(50260)); (num(t78993) - num(get(x_39917, NM(2164), SITE(50261)))); }); }));
}
// function 157251
Value w5312(const Call& c) { (void)c;   const Value P14_40334 = c.fn->held_()[0];  Value p2_40350 = c[0]; 
return ({ const Value t79958 = p2_40350; ({ const Value t79959[] = {Value((-0.05)), Value(0.0), add(get(get(get(P14_40334, NM(53), SITE(50938)), NM(528), SITE(50939)), NM(4), SITE(50940)), Value(0.1)), Value(0.05), TX(3908)}; invoke(t79958, NM(126), SITE(50941), t79959, uint32_t(5)); }); });
}
// function 157983
Value w5375(const Call& c) { (void)c;     Value p2_40591 = c[0]; 
(void)({ const Value t80441 = p2_40591; ({ const Value t80442[] = {Value((-0.07)), Value((-0.08)), Value(1.19), Value(0.07), TX(3988)}; invoke(t80441, NM(126), SITE(51209), t80442, uint32_t(5)); }); });
(void)({ const Value t80443 = p2_40591; ({ const Value t80444[] = {Value((-0.05)), Value((-0.02)), Value(1.15), Value(1.58), TX(3989)}; invoke(t80443, NM(126), SITE(51210), t80444, uint32_t(5)); }); });
return undefined;
}
// function 159035
Value w5472(const Call& c) { (void)c;     Value p3_40925 = c[0]; 
(void)({ const Value t81456 = p3_40925; ({ const Value t81457[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.02), TX(4121)}; invoke(t81456, NM(126), SITE(51714), t81457, uint32_t(5)); }); });
(void)({ const Value t81458 = p3_40925; ({ const Value t81459[] = {Value((-0.16)), Value(0.02), Value(0.3), Value(0.2), TX(4121)}; invoke(t81458, NM(126), SITE(51715), t81459, uint32_t(5)); }); });
(void)({ const Value t81460 = p3_40925; ({ const Value t81461[] = {Value((-0.14)), Value(0.04), Value(0.26), Value(0.16), TX(4164), Value(0.0)}; invoke(t81460, NM(126), SITE(51716), t81461, uint32_t(6)); }); });
return undefined;
}
// function 159690
Value w5509(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_40978 = c.fn->held_()[0];  Value p2_41039 = c[0]; 
(void)({ const Value t81867 = p2_41039; ({ const Value t81868[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.24), TX(4258)}; invoke(t81867, NM(126), SITE(51945), t81868, uint32_t(5)); }); });
(void)({ const Value t81869 = p2_41039; ({ const Value t81870[] = {TX(4259), Value(0.21), Value(0.185), Value(0.036), TX(4042)}; invoke(t81869, NM(122), SITE(51946), t81870, uint32_t(5)); }); });
{ double n3_41040 = 0.0;
for (; (n3_41040 < 6.0); (n3_41040 = (n3_41040 + 1.0))) {
{
double a2_41041 = (0.05 + (n3_41040 * 0.064));
(void)({ const Value t81872 = p2_41039; ({ const Value t81873[] = {Value(a2_41041), Value(0.15), Value(0.012), Value(M_PI), G.TAU73_5034, TX(3852), Value(0.006)}; invoke(t81872, NM(175), SITE(51947), t81873, uint32_t(7)); }); });
if (({ double t81874 = n3_41040; (t81874 < Jmin(6.0, num(get(H6_40978, NM(1391), SITE(51948))))); })) {
{
(void)({ const Value t81875 = p2_41039; ({ const Value t81876[] = {Value(a2_41041), Value(0.115), Value(0.018), Value(0.0), TX(1661), Value(0.006)}; invoke(t81875, NM(112), SITE(51949), t81876, uint32_t(6)); }); });
(void)({ const Value t81877 = p2_41039; ({ const Value t81878[] = {Value((a2_41041 - 0.008)), Value(0.045), Value(0.016), Value(0.055), TX(1697)}; invoke(t81877, NM(126), SITE(51950), t81878, uint32_t(5)); }); });
(void)({ const Value t81879 = p2_41039; ({ const Value t81880[] = {Value((a2_41041 - 0.02)), Value(0.02), Value(0.032), Value(0.03), ({ Value t81881 = listed({TX(3896), TX(1735), TX(4236), TX(4260), TX(4261), TX(2445)}); element(t81881, n3_41040); }), Value(1.0), Value(0.005)}; invoke(t81879, NM(126), SITE(51951), t81880, uint32_t(7)); }); });
}
}
}
} }
return undefined;
}
// function 161074
Value w5636(const Call& c) { Globals& G = *now_; (void)c;   const bool v_41381 = truthy(c.fn->held_()[0]); const Value G16_41380 = c.fn->held_()[1]; const Value t_41386 = c.fn->held_()[2];  Value p_41391 = c[0]; 
if (v_41381) {
(void)({ const Value t82778[] = {p_41391, Value((num(get(G16_41380, NM(1916), SITE(52463))) - 0.52)), ({ const Value t82779[] = {t_41386, Value(0.3), Value(4.0)}; call(G.S19_5088, undefined, t82779, uint32_t(3)); }), t_41386}; call(G.glitter_5119, undefined, t82778, uint32_t(4)); });
}
return undefined;
}
// view 161326
Value w5723(const Call& c) { Globals& G = *now_; (void)c;   const double c1_41645 = num(c.fn->held_()[0]); const double c22_41646 = num(c.fn->held_()[1]); const Value v_41641 = c.fn->held_()[2]; const Value m3_41643 = c.fn->held_()[3]; const Value G16_41640 = c.fn->held_()[4]; const Value P14_41639 = c.fn->held_()[5];  Value t_41650 = c[0]; 
return (truthy(({ const Value t83217[] = {t_41650, Value(c1_41645), Value(c22_41646)}; call(G.on6_5089, undefined, t83217, uint32_t(3)); })) ? (truthy(v_41641) ? listed({add(element(m3_41643, 0.0), Value(0.05)), element(m3_41643, 1.0), Value(5.2)}) : listed({add(get(G16_41640, NM(128), SITE(52765)), Value(0.1)), Value(1.0), Value(4.4)})) : listed({add(get(P14_41639, NM(128), SITE(52766)), Value(0.45)), Value(1.15), Value(1.35)}));
}
// function 161333
Value w5728(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41658 = c[0]; 
(void)({ const Value t83240[] = {p2_41658, Value(0.46)}; call(G.packed_1582, undefined, t83240, uint32_t(2)); });
(void)({ const Value t83241 = p2_41658; ({ const Value t83242[] = {listed({listed({Value((-0.26)), Value(0.0)}), listed({Value(0.26), Value(0.0)}), listed({Value(0.26), Value(0.36)}), listed({Value((-0.26)), Value(0.36)})}), TX(4452), Value(0.0)}; invoke(t83241, NM(221), SITE(52786), t83242, uint32_t(3)); }); });
(void)({ const Value t83243 = p2_41658; ({ const Value t83244[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.3)})}), TX(4453), Value(0.05)}; invoke(t83243, NM(183), SITE(52787), t83244, uint32_t(3)); }); });
return undefined;
}
// function 161548
Value w5759(const Call& c) { (void)c;   const Value wx_41804 = c.fn->held_()[0]; const Value h4_41801 = c.fn->held_()[1]; const Value y_41809 = c.fn->held_()[2]; const Value k_41808 = c.fn->held_()[3]; const double l_41811 = num(c.fn->held_()[4]); const double W8_41813 = num(c.fn->held_()[5]); const double r_41812 = num(c.fn->held_()[6]); const Value t_41806 = c.fn->held_()[7];  Value p2_41823 = c[0]; 
(void)({ const Value t83559 = p2_41823; ({ const Value t83560[] = {wx_41804, Value(1.12), Value(0.8), Value(0.82), null, Value(1.0), Value(0.0), Value(0.012)}; invoke(t83559, NM(126), SITE(53008), t83560, uint32_t(8)); }); });
double deep4_41824 = (((num(h4_41801) - num(y_41809)) / num(k_41808)) + 0.1);
(void)({ const Value t83561 = p2_41823; ({ const Value t83562[] = {Value(l_41811), Value((-deep4_41824)), Value(W8_41813), Value(deep4_41824), TX(4493), Value(0.0)}; invoke(t83561, NM(126), SITE(53009), t83562, uint32_t(6)); }); });
(void)({ const Value t83563 = p2_41823; ({ const Value t83564[] = {Value(l_41811), Value((-0.42)), Value(W8_41813), Value(0.13), ({ const Value t83565 = p2_41823; ({ const Value t83566[] = {Value(0.0), Value((-0.42)), Value(0.0), Value((-0.29)), listed({Value(0.0), TX(3828)}), listed({Value(1.0), TX(4494)})}; invoke(t83565, NM(236), SITE(53010), t83566, uint32_t(6)); }); }), Value(1.0)}; invoke(t83563, NM(126), SITE(53011), t83564, uint32_t(6)); }); });
{ double a2_41826 = (std::floor((l_41811 / 0.09)) * 0.09);
for (; (a2_41826 < r_41812); (void)(a2_41826 = (a2_41826 + 0.09))) {
(void)({ const Value t83568 = p2_41823; ({ const Value t83569[] = {listed({listed({Value(a2_41826), Value((-0.41))}), listed({Value((a2_41826 + 0.045)), Value((-0.3))})}), TX(4495), Value(0.008)}; invoke(t83568, NM(183), SITE(53012), t83569, uint32_t(3)); }); });
} }
(void)({ const Value t83570 = p2_41823; ({ const Value t83571[] = {Value(l_41811), Value((-0.1)), Value(W8_41813), Value(0.1), TX(1636), Value(1.0)}; invoke(t83570, NM(126), SITE(53013), t83571, uint32_t(6)); }); });
{ double a2_41827 = (std::floor((l_41811 / 0.075)) * 0.075);
for (; (a2_41827 < r_41812); (void)(a2_41827 = (a2_41827 + 0.075))) {
(void)({ const Value t83573 = p2_41823; ({ const Value t83574[] = {Value((a2_41827 + 0.012)), Value((-0.085)), Value(0.048), Value(0.07), TX(4493), Value(0.0)}; invoke(t83573, NM(126), SITE(53014), t83574, uint32_t(6)); }); });
} }
(void)({ const Value t83575 = p2_41823; ({ const Value t83576[] = {listed({listed({Value(l_41811), Value(0.0)}), listed({Value(r_41812), Value(0.0)})}), TX(1661), Value(0.014)}; invoke(t83575, NM(183), SITE(53015), t83576, uint32_t(3)); }); });
{ double a2_41828 = ((std::floor((l_41811 / 1.5)) * 1.5) + 0.4);
for (; (a2_41828 < r_41812); (void)(a2_41828 = (a2_41828 + 1.5))) {
(void)({ const Value t83578 = p2_41823; ({ const Value t83579[] = {Value(a2_41828), Value((-0.29)), Value(0.07), Value(0.19), TX(22), Value(1.0)}; invoke(t83578, NM(126), SITE(53016), t83579, uint32_t(6)); }); });
} }
double f3_41825 = Jmod((num(t_41806) * 0.9), 1.0);
{ double a2_41829 = (std::floor((l_41811 / 0.8)) * 0.8); double n3_41830 = 0.0;
for (; (a2_41829 < r_41812); (void)(a2_41829 = (a2_41829 + 0.8)), (n3_41830 = (n3_41830 + 1.0))) {
{
double u_41831 = Jmod((f3_41825 + (n3_41830 * 0.37)), 1.0);
(void)({ const Value t83581 = p2_41823; ({ const Value t83582[] = {listed({listed({Value((a2_41829 + 0.3)), Value(((-0.14) - (u_41831 * 0.1)))}), listed({Value((a2_41829 + 0.3)), Value(((-0.2) - (u_41831 * 0.1)))})}), glue({TX(4496), Value((0.28 * std::sin((u_41831 * M_PI)))), TX(21)}), Value(0.01)}; invoke(t83581, NM(183), SITE(53017), t83582, uint32_t(3)); }); });
}
} }
return undefined;
}
// at 161849
Value w5834(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_42089 = c.fn->held_()[0]; const double mx_42094 = num(c.fn->held_()[1]); const Value X_42092 = c.fn->held_()[2]; const double y_42093 = num(c.fn->held_()[3]);  Value t_42095 = c[0]; 
Value m3_42096 = ({ Value t84023 = get(c2_42089, NM(909), SITE(53249)); Value t84024 = listed({listed({Value(0.0), Value(mx_42094), TX(2139)}), listed({Value(3.4), Value(mx_42094), TX(2139)})}); f5322(t_42095, t84023, t84024, made(SHAPE(183), {Value(1.0)})); }); Value a2_42097 = add(X_42092, Value((0.085 * std::cos(({ double t84025 = ((num(t_42095) - num(element(G.RUB_5157, 0.0))) * M_PI); (t84025 / num(element(G.RUB_5157, 1.0))); }))))); bool w_42098 = less(t_42095, Value(3.3), 0);
if (w_42098) {
(void)f5323(m3_42096, Value((num(a2_42097) - 0.02)), Value(y_42093), undefined);
} else {
(void)f5323(m3_42096, Value((num(X_42092) - 0.12)), Value((y_42093 + 0.18)), undefined);
}
return made(SHAPE(969), {Value(object()), listed({m3_42096}), listed({Value(function(w5835, "", 1, {X_42092, Value(y_42093), t_42095, Value(w_42098), a2_42097}, 2))})});
}
// clock4 164596
Value f5948(Value c2_42594, Value d_42595) { 
const Value t84895 = c2_42594; needObject(t84895); Value P14_42596 = get(t84895, NM(633), SITE(53879)); double L3_42597 = ({ Value t84896 = get(P14_42596, NM(300), SITE(53880)); (num(t84896) - num(get(P14_42596, NM(12), SITE(53881)))); }); Value m3_42598 = add(add(get(P14_42596, NM(12), SITE(53882)), Value((L3_42597 * 0.56))), Value(0.45)); double len2_42599 = 5.0; double run9_42600 = 3.1;
return made(SHAPE(1024), {Value(len2_42599), Value(1.0), listed({m3_42598, Value(3.02), Value(3.7)}), Value(array()), listed({listed({Value(run9_42600), TX(4593), Value(1.0)})}), Value(function(w5949, "at", 1, {Value(run9_42600), d_42595}, 2))});
}
Value w5948(const Call& c) { (void)c;  return Value(f5948(c[0], c[1])); }
// function 164643
Value w5958(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_42621 = c.fn->held_()[0]; const Value d_42620 = c.fn->held_()[1]; const Value t_42631 = c.fn->held_()[2]; const double A3_42626 = num(c.fn->held_()[3]);  Value p_42637 = c[0]; 
return ({ const Value t84932[] = {p_42637, get(P14_42621, NM(128), SITE(53909)), Value(1.3), d_42620, ({ const Value t84933[] = {t_42631, Value((A3_42626 + 0.3)), Value((A3_42626 + 1.7))}; call(G.S35_5258, undefined, t84933, uint32_t(3)); })}; call(G.ring4_5268, undefined, t84932, uint32_t(5)); });
}
// head5 168907
Value f5984(Value p_42745, Value f3_42746, Value o_42747) { Globals& G = *now_; 
Value t_42748 = ({ const Value t85200 = get(o_42747, NM(122), SITE(54128)); truthy(t85200) ? t85200 : Value(0.0); }); Value L3_42749 = ({ const Value t85201 = get(f3_42746, NM(48), SITE(54129)); truthy(t85201) ? t85201 : TX(4632); }); Value q2_42750 = get(f3_42746, NM(1136), SITE(54130)); bool shut3_42751 = (equal(get(o_42747, NM(805), SITE(54131)), TX(4633)) || (!equal(get(o_42747, NM(805), SITE(54132)), TX(4531)) && (Jmod(num(add(t_42748, Value((num(get(f3_42746, NM(532), SITE(54133))) * 9.0)))), 4.7) < 0.13))); double talk3_42752 = (truthy(get(o_42747, NM(2286), SITE(54134))) ? (0.5 + ({ double t85204 = (0.5 * num(({ const Value t85202[] = {Value((num(t_42748) * 11.0))}; call(G.sin10_5453, undefined, t85202, uint32_t(1)); }))); (t85204 * num(({ const Value t85203[] = {Value(((num(t_42748) * 3.7) + 1.0))}; call(G.sin10_5453, undefined, t85203, uint32_t(1)); }))); })) : 0.0); double w_42753 = 0.013;
if (equal(get(f3_42746, NM(132), SITE(54135)), TX(4634))) {
{
double v_42760 = ({ double t85209 = (0.03 * num(({ const Value t85205[] = {Value((num(t_42748) * 1.3))}; call(G.sin10_5453, undefined, t85205, uint32_t(1)); }))); (t85209 + ({ double t85208 = (num(({ const Value t85206 = get(o_42747, NM(273), SITE(54136)); truthy(t85206) ? t85206 : Value(0.0); })) * 0.1); (t85208 * (1.0 + (0.4 * num(({ const Value t85207[] = {Value((num(t_42748) * 2.1))}; call(G.sin10_5453, undefined, t85207, uint32_t(1)); }))))); })); });
(void)({ const Value t85210 = p_42745; ({ const Value t85211[] = {listed({listed({Value((-0.36)), Value((-0.02))}), listed({Value(((-0.5) - v_42760)), Value((-0.12))}), listed({Value(((-0.6) - (v_42760 * 2.0))), Value((-0.4))}), listed({Value(((-0.54) - (v_42760 * 2.4))), Value((-0.72))}), listed({Value(((-0.46) - (v_42760 * 2.0))), Value((-0.78))}), listed({Value(((-0.42) - v_42760)), Value((-0.5))}), listed({Value((-0.33)), Value((-0.2))})}), get(f3_42746, NM(173), SITE(54137)), Value(1.0), Value(w_42753)}; invoke(t85210, NM(221), SITE(54138), t85211, uint32_t(4)); }); });
(void)({ const Value t85212 = p_42745; ({ const Value t85213[] = {listed({listed({Value(((-0.45) - (v_42760 * 0.6))), Value((-0.14))}), listed({Value(((-0.52) - (v_42760 * 1.8))), Value((-0.42))}), listed({Value(((-0.5) - (v_42760 * 2.2))), Value((-0.7))})}), get(f3_42746, NM(1171), SITE(54139)), Value(0.022)}; invoke(t85212, NM(183), SITE(54140), t85213, uint32_t(3)); }); });
}
}
if (equal(get(f3_42746, NM(132), SITE(54141)), TX(69))) {
{
(void)({ const Value t85214 = p_42745; ({ const Value t85215[] = {Value((-0.5)), Value(0.12), Value(0.16), get(f3_42746, NM(173), SITE(54142)), Value(1.0), Value(w_42753)}; invoke(t85214, NM(112), SITE(54143), t85215, uint32_t(6)); }); });
(void)({ const Value t85216 = p_42745; ({ const Value t85217[] = {Value((-0.5)), Value(0.12), Value(0.09), Value(0.5), Value(4.0), get(f3_42746, NM(1171), SITE(54144)), Value(0.02)}; invoke(t85216, NM(175), SITE(54145), t85217, uint32_t(7)); }); });
}
}
(void)({ const Value t85218 = p_42745; ({ const Value t85219[] = {(truthy(get(f3_42746, NM(857), SITE(54146))) ? G.SOFT7_5461 : ({ const Value t85220[] = {f3_42746}; call(G.FACE3_5460, undefined, t85220, uint32_t(1)); })), get(f3_42746, NM(133), SITE(54147)), Value(1.0), Value(w_42753)}; invoke(t85218, NM(217), SITE(54148), t85219, uint32_t(4)); }); });
(void)({ const Value t85221 = p_42745; ({ const Value t85222[] = {(truthy(get(f3_42746, NM(857), SITE(54149))) ? TX(4635) : TX(4636)), TX(4637), Value(0.0)}; invoke(t85221, NM(217), SITE(54150), t85222, uint32_t(3)); }); });
(void)({ const Value t85223 = p_42745; ({ const Value t85224[] = {Value(0.2), Value((-0.13)), Value(0.1), Value(0.075), TX(4638), Value(0.0)}; invoke(t85223, NM(216), SITE(54151), t85224, uint32_t(6)); }); });
double wide4_42754 = (equal(get(o_42747, NM(805), SITE(54152)), TX(4531)) ? 0.012 : 0.0); bool down5_42755 = equal(get(o_42747, NM(805), SITE(54153)), TX(2724));
if (shut3_42751) {
(void)({ const Value t85225[] = {p_42745, Value(0.215), Value(0.05), Value(0.265), Value(0.024), Value(0.33), Value(0.045), glue({L3_42749, TX(4639)}), Value(0.016)}; call(G.curve5_5458, undefined, t85225, uint32_t(9)); });
} else {
{
(void)({ const Value t85226 = p_42745; ({ const Value t85227[] = {TX(4640), TX(4641), Value(0.0)}; invoke(t85226, NM(217), SITE(54154), t85227, uint32_t(3)); }); });
(void)({ const Value t85228 = p_42745; ({ const Value t85229[] = {Value((down5_42755 ? 0.292 : 0.3)), Value((down5_42755 ? 0.038 : 0.053)), Value(0.023), TX(4642), Value(0.0)}; invoke(t85228, NM(112), SITE(54155), t85229, uint32_t(5)); }); });
(void)({ const Value t85230[] = {p_42745, Value(0.205), Value(0.048), Value(0.262), Value((((0.1 + wide4_42754) - (0.02 * num(q2_42750))) - (down5_42755 ? 0.03 : 0.0))), Value(0.338), Value(0.058), glue({L3_42749, TX(4639)}), Value(0.017)}; call(G.curve5_5458, undefined, t85230, uint32_t(9)); });
(void)({ const Value t85231[] = {p_42745, Value(0.225), Value(0.034), Value(0.275), Value(0.014), Value(0.325), Value(0.04), glue({L3_42749, TX(4643)}), Value(0.008)}; call(G.curve5_5458, undefined, t85231, uint32_t(9)); });
}
}
if (truthy(get(f3_42746, NM(857), SITE(54156)))) {
{
(void)({ const Value t85232 = p_42745; ({ const Value t85233[] = {listed({listed({Value(0.325), Value(0.06)}), listed({Value(0.362), Value(0.078)})}), glue({L3_42749, TX(4639)}), Value(0.012)}; invoke(t85232, NM(183), SITE(54157), t85233, uint32_t(3)); }); });
(void)({ const Value t85234 = p_42745; ({ const Value t85235[] = {listed({listed({Value(0.3), Value(0.078)}), listed({Value(0.328), Value(0.102)})}), glue({L3_42749, TX(4639)}), Value(0.01)}; invoke(t85234, NM(183), SITE(54158), t85235, uint32_t(3)); }); });
(void)({ const Value t85236[] = {p_42745, Value(0.215), Value(0.085), Value(0.27), Value(0.122), Value(0.33), Value(0.092), glue({L3_42749, TX(4643)}), Value(0.007)}; call(G.curve5_5458, undefined, t85236, uint32_t(9)); });
}
}
double br_42756 = (num(({ const Value t85237 = get(o_42747, NM(2287), SITE(54159)); truthy(t85237) ? t85237 : Value(0.0); })) * 0.03);
(void)({ const Value t85238 = p_42745; ({ const Value t85239[] = {listed({listed({Value(0.185), Value((0.128 - (br_42756 * 0.3)))}), listed({Value(0.26), Value(((truthy(get(f3_42746, NM(857), SITE(54160))) ? 0.172 : 0.162) + br_42756))}), listed({Value(0.35), Value((0.135 + (br_42756 * 1.4)))})}), (truthy(({ const Value t85240 = get(f3_42746, NM(596), SITE(54164)); truthy(t85240) ? t85240 : Value(equal(get(f3_42746, NM(132), SITE(54165)), TX(4647))); })) ? get(f3_42746, NM(173), SITE(54161)) : (less(get(f3_42746, NM(1136), SITE(54163)), Value(0.6), 1) ? TX(4644) : (less(get(f3_42746, NM(1136), SITE(54162)), Value(0.4), 1) ? TX(4645) : TX(4646)))), Value((truthy(get(f3_42746, NM(181), SITE(54166))) ? 0.02 : 0.034))}; invoke(t85238, NM(183), SITE(54167), t85239, uint32_t(3)); }); });
if (truthy(get(f3_42746, NM(857), SITE(54168)))) {
{
(void)({ const Value t85241 = p_42745; ({ const Value t85242[] = {TX(4648), TX(4649), Value(0.0)}; invoke(t85241, NM(217), SITE(54169), t85242, uint32_t(3)); }); });
(void)({ const Value t85243 = p_42745; ({ const Value t85244[] = {TX(4650), TX(4651), Value(0.0)}; invoke(t85243, NM(217), SITE(54170), t85244, uint32_t(3)); }); });
}
}
double m3_42757 = (0.02 * talk3_42752); double sm_42758 = (equal(get(o_42747, NM(809), SITE(54172)), TX(4653)) ? 0.03 : (equal(get(o_42747, NM(809), SITE(54171)), TX(4652)) ? (-0.02) : 0.0)); double X_42759 = (truthy(get(f3_42746, NM(181), SITE(54173))) ? 0.37 : 0.39);
if ((talk3_42752 > 0.15)) {
(void)({ const Value t85245 = p_42745; ({ const Value t85246[] = {listed({listed({Value((X_42759 + 0.02)), Value((-0.25))}), listed({Value((X_42759 - 0.07)), Value(((-0.262) + sm_42758))}), listed({Value((X_42759 + 0.01)), Value(((-0.275) - (m3_42757 * 1.6)))})}), TX(4654), Value(0.0)}; invoke(t85245, NM(221), SITE(54174), t85246, uint32_t(3)); }); });
}
(void)({ const Value t85247[] = {p_42745, Value((X_42759 + 0.012)), Value((-0.262)), Value((X_42759 - 0.05)), Value(((-0.268) - (sm_42758 * 0.4))), Value((X_42759 - 0.1)), Value(((-0.262) + sm_42758)), glue({L3_42749, TX(4655)}), Value(0.013)}; call(G.curve5_5458, undefined, t85247, uint32_t(9)); });
(void)({ const Value t85248[] = {p_42745, Value((X_42759 + 0.035)), Value((-0.166)), Value((X_42759 + 0.0)), Value((-0.15)), Value((X_42759 + 0.012)), Value((-0.12)), glue({L3_42749, TX(4656)}), Value(0.01)}; call(G.curve5_5458, undefined, t85248, uint32_t(9)); });
if (less(q2_42750, Value(0.3), 1)) {
{
double a2_42761 = (Jmin(1.0, num(q2_42750)) * 0.62);
for (Walk t85249(listed({listed({Value(0.075), Value(0.1)}), listed({Value(0.04), Value(0.03)}), listed({Value(0.01), Value((-0.03))})})); t85249.next();) { const Value t85250 = listOf(t85249.now()); Value u_42762 = element(t85250, 0.0); Value v_42763 = element(t85250, 1.0);
(void)({ const Value t85251[] = {p_42745, Value(0.19), Value((0.05 + (num(v_42763) * 0.2))), Value(0.15), add(u_42762, Value(0.01)), Value((0.11 + (0.02 * (1.0 - num(q2_42750))))), add(u_42762, Value((num(v_42763) * 0.4))), glue({L3_42749, Value((a2_42761 * 0.8)), TX(21)}), Value(0.009)}; call(G.curve5_5458, undefined, t85251, uint32_t(9)); });
}
(void)({ const Value t85252[] = {p_42745, Value(0.225), Value(0.01), Value(0.27), Value((-0.03)), Value(0.325), Value((-0.005)), glue({L3_42749, Value((a2_42761 * 0.8)), TX(21)}), Value(0.01)}; call(G.curve5_5458, undefined, t85252, uint32_t(9)); });
(void)({ const Value t85253[] = {p_42745, Value(0.36), Value((-0.12)), Value(0.28), Value((-0.17)), Value(0.285), Value((-0.3)), glue({L3_42749, Value(a2_42761), TX(21)}), Value(0.012)}; call(G.curve5_5458, undefined, t85253, uint32_t(9)); });
if (!truthy(get(f3_42746, NM(596), SITE(54175)))) {
for (Walk t85254(listed({Value(0.24), Value(0.3)})); t85254.next();) { Value v_42764 = t85254.now();
(void)({ const Value t85255[] = {p_42745, Value(0.2), v_42764, Value(0.29), add(v_42764, Value(0.02)), Value(0.36), Value((num(v_42764) - 0.015)), glue({L3_42749, Value((a2_42761 * 0.6)), TX(21)}), Value(0.009)}; call(G.curve5_5458, undefined, t85255, uint32_t(9)); });
}
}
(void)({ const Value t85256[] = {p_42745, Value(0.04), Value((-0.62)), Value(0.1), Value((-0.66)), Value(0.13), Value((-0.74)), glue({L3_42749, Value((a2_42761 * 0.7)), TX(21)}), Value(0.01)}; call(G.curve5_5458, undefined, t85256, uint32_t(9)); });
}
}
if (less(q2_42750, Value(0.65), 1)) {
{
(void)({ const Value t85257[] = {p_42745, Value(0.1), Value((-0.2)), Value(0.14), Value((-0.34)), Value(0.2), Value((-0.4)), glue({L3_42749, TX(4643)}), Value(0.011)}; call(G.curve5_5458, undefined, t85257, uint32_t(9)); });
(void)({ const Value t85258[] = {p_42745, Value(0.28), Value((-0.3)), Value(0.25), Value((-0.38)), Value(0.28), Value((-0.44)), glue({L3_42749, TX(4643)}), Value(0.01)}; call(G.curve5_5458, undefined, t85258, uint32_t(9)); });
for (Walk t85259(listed({listed({Value(0.16), Value((-0.06))}), listed({Value(0.12), Value(0.22)}), listed({Value((-0.02)), Value(0.3)})})); t85259.next();) { const Value t85260 = listOf(t85259.now()); Value u_42765 = element(t85260, 0.0); Value v_42766 = element(t85260, 1.0);
(void)({ const Value t85261 = p_42745; ({ const Value t85262[] = {u_42765, v_42766, Value(0.014), Value(0.01), TX(4657), Value(0.0)}; invoke(t85261, NM(216), SITE(54176), t85262, uint32_t(6)); }); });
}
}
}
if (truthy(get(f3_42746, NM(2288), SITE(54177)))) {
{ double i_42767 = 0.0;
for (; (i_42767 < 26.0); (i_42767 = (i_42767 + 1.0))) {
(void)({ const Value t85264 = p_42745; ({ const Value t85265[] = {Value((0.06 + ((Jmod((i_42767 * 37.0), 29.0) / 29.0) * 0.3))), Value(((-0.46) + ((Jmod((i_42767 * 17.0), 23.0) / 23.0) * 0.17))), Value(0.008), Value(0.008), TX(4658), Value(0.0)}; invoke(t85264, NM(126), SITE(54178), t85265, uint32_t(6)); }); });
} }
}
if (truthy(get(f3_42746, NM(139), SITE(54179)))) {
{
(void)({ const Value t85266 = p_42745; ({ const Value t85267[] = {TX(4659), get(f3_42746, NM(173), SITE(54180)), Value(0.0)}; invoke(t85266, NM(217), SITE(54181), t85267, uint32_t(3)); }); });
(void)({ const Value t85268 = p_42745; ({ const Value t85269[] = {listed({listed({Value(0.39), Value((-0.262))}), listed({Value(0.3), Value((-0.265))})}), TX(4660), Value(0.012)}; invoke(t85268, NM(183), SITE(54182), t85269, uint32_t(3)); }); });
}
}
if (truthy(get(f3_42746, NM(668), SITE(54183)))) {
(void)({ const Value t85270 = p_42745; ({ const Value t85271[] = {TX(4661), get(f3_42746, NM(668), SITE(54184)), TX(4662), Value(0.008)}; invoke(t85270, NM(217), SITE(54185), t85271, uint32_t(4)); }); });
}
if (((!equal(get(f3_42746, NM(132), SITE(54186)), TX(68)) && !equal(get(f3_42746, NM(132), SITE(54187)), TX(4663))) && !equal(get(f3_42746, NM(132), SITE(54188)), TX(2398)))) {
{
(void)({ const Value t85272 = p_42745; ({ const Value t85273[] = {TX(4664), get(f3_42746, NM(133), SITE(54189)), glue({L3_42749, TX(4665)}), Value(0.011)}; invoke(t85272, NM(217), SITE(54190), t85273, uint32_t(4)); }); });
(void)({ const Value t85274[] = {p_42745, Value((-0.03)), Value(0.03), Value((-0.1)), Value(0.02), Value((-0.06)), Value((-0.08)), glue({L3_42749, TX(4666)}), Value(0.01)}; call(G.curve5_5458, undefined, t85274, uint32_t(9)); });
}
}
if (truthy(({ Value t85275 = G.HAIR5_5462; element(t85275, get(f3_42746, NM(132), SITE(54191))); }))) {
{
(void)({ const Value t85276 = p_42745; ({ const Value t85277[] = {({ Value t85278 = G.HAIR5_5462; element(t85278, get(f3_42746, NM(132), SITE(54192))); }), get(f3_42746, NM(173), SITE(54193)), Value(1.0), Value(w_42753)}; invoke(t85276, NM(217), SITE(54194), t85277, uint32_t(4)); }); });
Value g_42768 = get(f3_42746, NM(1171), SITE(54195));
if (truthy(g_42768)) {
for (Walk t85279(listed({listed({Value(0.2), Value(0.39), Value((-0.1)), Value(0.46), Value((-0.38)), Value(0.18)}), listed({Value(0.1), Value(0.3), Value((-0.12)), Value(0.36), Value((-0.34)), Value(0.06)}), listed({Value((-0.1)), Value(0.47), Value((-0.36)), Value(0.38), Value((-0.44)), Value(0.06)})})); t85279.next();) { const Value t85280 = listOf(t85279.now()); Value a2_42769 = element(t85280, 0.0); Value b_42770 = element(t85280, 1.0); Value c2_42771 = element(t85280, 2.0); Value d_42772 = element(t85280, 3.0); Value u_42773 = element(t85280, 4.0); Value v_42774 = element(t85280, 5.0);
(void)({ const Value t85281[] = {p_42745, a2_42769, b_42770, c2_42771, d_42772, u_42773, v_42774, g_42768, Value(0.02)}; call(G.curve5_5458, undefined, t85281, uint32_t(9)); });
}
}
}
}
if (equal(get(f3_42746, NM(132), SITE(54196)), TX(4647))) {
(void)({ const Value t85282 = p_42745; ({ const Value t85283[] = {listed({listed({Value(0.14), Value(0.5)}), listed({Value(0.3), Value(0.36)}), listed({Value(0.37), Value(0.24)})}), TX(4667), Value(0.012)}; invoke(t85282, NM(183), SITE(54197), t85283, uint32_t(3)); }); });
}
if (truthy(get(f3_42746, NM(596), SITE(54198)))) {
{
(void)({ const Value t85284 = p_42745; ({ const Value t85285[] = {TX(4668), get(f3_42746, NM(596), SITE(54199)), Value(1.0), Value(w_42753)}; invoke(t85284, NM(217), SITE(54200), t85285, uint32_t(4)); }); });
(void)({ const Value t85286 = p_42745; ({ const Value t85287[] = {TX(4669), get(f3_42746, NM(596), SITE(54201)), Value(1.0), Value(w_42753)}; invoke(t85286, NM(217), SITE(54202), t85287, uint32_t(4)); }); });
(void)({ const Value t85288[] = {p_42745, Value((-0.44)), Value(0.22), Value(0.0), Value(0.34), Value(0.36), Value(0.3), TX(4670), Value(0.014)}; call(G.curve5_5458, undefined, t85288, uint32_t(9)); });
}
}
if (equal(get(f3_42746, NM(132), SITE(54203)), TX(4663))) {
{
(void)({ const Value t85289 = p_42745; ({ const Value t85290[] = {TX(4671), get(f3_42746, NM(1021), SITE(54204)), Value(1.0), Value(w_42753)}; invoke(t85289, NM(217), SITE(54205), t85290, uint32_t(4)); }); });
(void)({ const Value t85291 = p_42745; ({ const Value t85292[] = {TX(4672), get(f3_42746, NM(203), SITE(54206)), Value(0.0)}; invoke(t85291, NM(217), SITE(54207), t85292, uint32_t(3)); }); });
}
}
if (equal(get(f3_42746, NM(132), SITE(54208)), TX(2398))) {
{
(void)({ const Value t85293 = p_42745; ({ const Value t85294[] = {TX(4673), get(f3_42746, NM(1021), SITE(54209)), Value(1.0), Value(w_42753)}; invoke(t85293, NM(217), SITE(54210), t85294, uint32_t(4)); }); });
(void)({ const Value t85295[] = {p_42745, Value(0.34), Value(0.3), Value(0.14), Value(0.22), Value(0.06), Value((-0.2)), TX(4674), Value(0.024)}; call(G.curve5_5458, undefined, t85295, uint32_t(9)); });
(void)({ const Value t85296 = p_42745; ({ const Value t85297[] = {TX(4675), get(f3_42746, NM(173), SITE(54211)), Value(0.0)}; invoke(t85296, NM(217), SITE(54212), t85297, uint32_t(3)); }); });
}
}
if (truthy(get(f3_42746, NM(857), SITE(54213)))) {
{
(void)({ const Value t85298 = p_42745; ({ const Value t85299[] = {listed({listed({Value((-0.045)), Value((-0.145))}), listed({Value((-0.045)), Value((-0.18))})}), TX(4676), Value(0.008)}; invoke(t85298, NM(183), SITE(54214), t85299, uint32_t(3)); }); });
(void)({ const Value t85300 = p_42745; ({ const Value t85301[] = {Value((-0.045)), Value((-0.195)), Value(0.02), TX(4236), Value(1.0), Value(0.006)}; invoke(t85300, NM(112), SITE(54215), t85301, uint32_t(6)); }); });
}
}
if (truthy(get(f3_42746, NM(896), SITE(54216)))) {
(void)({ const Value t85302 = p_42745; ({ const Value t85303[] = {Value(0.01), Value((-0.16)), Value(0.028), TX(4674), Value(1.0), Value(0.008)}; invoke(t85302, NM(112), SITE(54217), t85303, uint32_t(6)); }); });
}
if (truthy(get(f3_42746, NM(2289), SITE(54218)))) {
{
(void)({ const Value t85304 = p_42745; ({ const Value t85305[] = {Value(0.275), Value(0.035), Value(0.095), G.lens4_5459, TX(4677), Value(0.016)}; invoke(t85304, NM(112), SITE(54219), t85305, uint32_t(6)); }); });
(void)({ const Value t85306 = p_42745; ({ const Value t85307[] = {listed({listed({Value(0.18), Value(0.045)}), listed({Value((-0.05)), Value(0.06)})}), TX(4677), Value(0.014)}; invoke(t85306, NM(183), SITE(54220), t85307, uint32_t(3)); }); });
(void)({ const Value t85308 = p_42745; ({ const Value t85309[] = {listed({listed({Value(0.365), Value(0.055)}), listed({Value(0.41), Value(0.05)})}), TX(4677), Value(0.014)}; invoke(t85308, NM(183), SITE(54221), t85309, uint32_t(3)); }); });
(void)({ const Value t85310 = p_42745; ({ const Value t85311[] = {listed({listed({Value(0.235), Value(0.01)}), listed({Value(0.27), Value(0.085)})}), TX(4503), Value(0.014)}; invoke(t85310, NM(183), SITE(54222), t85311, uint32_t(3)); }); });
}
}
if (truthy(get(o_42747, NM(488), SITE(54223)))) {
{ double i_42775 = 0.0;
for (; (i_42775 < 4.0); (i_42775 = (i_42775 + 1.0))) {
{
double u_42776 = Jmod(({ double t85313 = (num(t_42748) * 0.5); (t85313 + (i_42775 * 0.27)); }), 1.0);
(void)({ const Value t85314 = p_42745; ({ const Value t85315[] = {Value((0.24 + (0.05 * i_42775))), Value((0.3 - (0.8 * u_42776))), Value(0.008), Value(0.018), TX(4678), Value(0.0)}; invoke(t85314, NM(216), SITE(54224), t85315, uint32_t(6)); }); });
}
} }
}
if (truthy(get(o_42747, NM(2290), SITE(54225)))) {
{
Value u_42777 = ({ const Value t85316[] = {Value(((num(t_42748) - 0.6) / 5.0))}; call(G.clamp8_1489, undefined, t85316, uint32_t(1)); });
(void)({ const Value t85317 = p_42745; ({ const Value t85318[] = {Value((0.27 - (0.01 * num(u_42777)))), Value((0.0 - (0.3 * num(u_42777)))), Value(0.011), Value(0.018), TX(4679), Value(0.0)}; invoke(t85317, NM(216), SITE(54226), t85318, uint32_t(6)); }); });
}
}
return undefined;
}
// front5 174620
Value f6063() { Globals& G = *now_; 
(void)({ Value t86267 = ({ const Value t86265[] = {TX(4842)}; call(G.__5557, undefined, t86265, uint32_t(1)); }); ({ const Value t86266 = get(get(G.drivers_4341, NM(939), SITE(55217)), NM(64), SITE(55218)); set(t86267, NM(2317), t86266, SITE(55219)); t86266; }); });
return undefined;
}
// function 966
Value w6237(const Call& c) { (void)c;   const Value d_43617 = c.fn->held_()[0];  Value n3_43618 = c[0]; Value i_43619 = c[1]; 
return Value((((num(n3_43618) * num(element(get(d_43617, NM(0), SITE(57543)), i_43619))) * M_PI) / 30000.0));
}
// function 2975
Value w6417(const Call& c) { (void)c;   const Value clk2_43698 = c.fn->held_()[0]; const Value p_44823 = c.fn->held_()[1]; const Value W8_44826 = c.fn->held_()[2]; const Value dim12_44828 = c.fn->held_()[3];  const Value t91453 = listOf(c[0]); Value X_44838 = element(t91453, 0.0); Value y_44839 = element(t91453, 1.0); Value i_44840 = c[1]; 
{ double k_44841 = 0.0;
for (; (k_44841 <= 4.0); (k_44841 = (k_44841 + 1.0))) {
{
Value w_44842 = ({ const Value t91455[] = {Value(((-52.0) + (k_44841 * 26.0)))}; call(clk2_43698, undefined, t91455, uint32_t(1)); }); double c2_44843 = std::cos(num(w_44842)); double s2_44844 = std::sin(num(w_44842));
(void)({ const Value t91456 = p_44823; ({ const Value t91457[] = {((truthy(i_44840) ? (k_44841 == 0.0) : (k_44841 == 4.0)) ? TX(5722) : W8_44826), Value((truthy(Jmod(k_44841, 2.0)) ? 1.0 : 2.0)), add(X_44838, Value((c2_44843 * 24.0))), add(add(y_44839, Value(5.0)), Value((s2_44844 * 24.0))), add(X_44838, Value((c2_44843 * 18.5))), add(add(y_44839, Value(5.0)), Value((s2_44844 * 18.5)))}; invoke(t91456, NM(48), SITE(59310), t91457, uint32_t(6)); }); });
}
} }
(void)({ const Value t91458 = p_44823; ({ const Value t91459[] = {(truthy(i_44840) ? TX(5133) : TX(5136)), X_44838, add(y_44839, Value(17.0)), Value(6.0), dim12_44828}; invoke(t91458, NM(596), SITE(59311), t91459, uint32_t(5)); }); });
return undefined;
}
// live 5738
Value w6636(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46073 = c[0]; Value S37_46074 = c[1]; Value D9_46075 = c[2]; Value v_46076 = c[3]; 
(void)({ const Value t94587[] = {Value(34.0), Value(function(w6637, "", 2, {v_46076, S37_46074, p_46073, self}, 2))}; call(G.rowOf_137, undefined, t94587, uint32_t(2)); });
double k_46077 = (truthy(get(v_46076, NM(210), SITE(61308))) ? 1.0 : (truthy(get(v_46076, NM(101), SITE(61307))) ? ({ Value t94588 = get(v_46076, NM(1830), SITE(61304)); (num(t94588) / num(get(get(D9_46075, NM(930), SITE(61305)), NM(2311), SITE(61306)))); }) : 0.0));
(void)({ const Value t94589[] = {Value(20.0), Value(function(w6638, "", 2, {Value(k_46077), p_46073, self}, 2))}; call(G.rowOf_137, undefined, t94589, uint32_t(2)); });
(void)({ const Value t94590 = p_46073; ({ const Value t94591[] = {get(v_46076, NM(899), SITE(61309)), Value(38.0), Value(30.0), Value(29.0), TX(6153), TX(6151), made(SHAPE(1145), {Value(3.0), Value(60.0), Value(0.2)})}; invoke(t94590, NM(2516), SITE(61310), t94591, uint32_t(7)); }); });
(void)({ const Value t94592 = p_46073; ({ const Value t94593[] = {get(v_46076, NM(2517), SITE(61311)), Value(32.0), Value(55.0), Value(9.0), TX(6149)}; invoke(t94592, NM(37), SITE(61312), t94593, uint32_t(5)); }); });
(void)({ const Value t94594 = p_46073; ({ const Value t94595[] = {get(v_46076, NM(35), SITE(61313)), Value((-14.0)), Value(64.0), Value(27.0), ({ const Value t94596 = v_46076; ({ const Value t94597[] = {TX(6153), TX(6154)}; invoke(t94596, NM(239), SITE(61314), t94597, uint32_t(2)); }); }), TX(6151), made(SHAPE(1180), {Value(0.2)})}; invoke(t94594, NM(2516), SITE(61315), t94595, uint32_t(7)); }); });
return undefined;
}
// back 6241
Value w6699(const Call& c) { (void)c;     Value p_46312 = c[0]; Value S37_46313 = c[1]; Value D9_46314 = c[2]; 
(void)({ const Value t95308 = p_46312; ({ const Value t95309[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), TX(6279), TX(6280), Value(21.0)}; invoke(t95308, NM(621), SITE(61783), t95309, uint32_t(8)); }); });
(void)({ const Value t95310 = p_46312; ({ const Value t95311[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), null, TX(6281), Value(1.2)}; invoke(t95310, NM(82), SITE(61784), t95311, uint32_t(8)); }); });
for (Walk t95312(listed({listed({Value((-154.0)), Value(78.0)}), listed({Value((-70.0)), Value(140.0)}), listed({Value(76.0), Value(78.0)})})); t95312.next();) { const Value t95313 = listOf(t95312.now()); Value l_46317 = element(t95313, 0.0); Value w_46318 = element(t95313, 1.0);
{
(void)({ const Value t95314 = p_46312; ({ const Value t95315[] = {l_46317, Value((-72.0)), w_46318, Value(144.0), Value(9.0), TX(6282), TX(6283), Value(1.4)}; invoke(t95314, NM(82), SITE(61785), t95315, uint32_t(8)); }); });
(void)({ const Value t95316 = p_46312; ({ const Value t95317[] = {add(l_46317, Value(5.0)), Value((-67.0)), Value((num(w_46318) - 10.0)), Value(134.0), Value(14.0), ({ const Value t95318 = p_46312; ({ const Value t95319[] = {Value(0.0), Value((-67.0)), Value(0.0), Value(67.0), TX(6284), TX(6285), TX(6284)}; invoke(t95318, NM(1062), SITE(61786), t95319, uint32_t(7)); }); }), TX(6286)}; invoke(t95316, NM(82), SITE(61787), t95317, uint32_t(7)); }); });
(void)({ const Value t95320 = get(p_46312, NM(7), SITE(61788)); invoke(t95320, NM(31), SITE(61789), nullptr, uint32_t(0)); });
(void)({ const Value t95321 = get(p_46312, NM(7), SITE(61790)); invoke(t95321, NM(290), SITE(61791), nullptr, uint32_t(0)); });
(void)({ const double t95322 = 0.35; set(get(p_46312, NM(7), SITE(61792)), NM(45), Value(t95322), SITE(61793)); t95322; });
{ double y_46319 = (-66.0);
for (; (y_46319 < 67.0); (void)(y_46319 = (y_46319 + 2.4))) {
(void)({ const Value t95324 = p_46312; ({ const Value t95325[] = {l_46317, Value(y_46319), w_46318, Value(0.8), TX(14)}; invoke(t95324, NM(214), SITE(61794), t95325, uint32_t(5)); }); });
} }
(void)({ const Value t95326 = get(p_46312, NM(7), SITE(61795)); invoke(t95326, NM(38), SITE(61796), nullptr, uint32_t(0)); });
}
}
double n3_46315 = ({ Value t95327 = get(S37_46313, NM(288), SITE(61797)); (num(t95327) / num(get(S37_46313, NM(2534), SITE(61798)))); }); double e_46316 = ((((108.0 / n3_46315) * num(get(p_46312, NM(135), SITE(61799)))) < 9.6) ? 2.0 : 1.0);
{ double i_46320 = 0.0;
for (; (i_46320 <= n3_46315); (void)(i_46320 = (i_46320 + e_46316))) {
(void)({ const Value t95329 = p_46312; ({ const Value t95330[] = {Value(toStr(Value(({ double t95332 = ({ double t95331 = i_46320; (t95331 * num(get(S37_46313, NM(2534), SITE(61800)))); }); (t95332 / num(get(S37_46313, NM(2511), SITE(61801)))); })))), Value((-49.0)), Value((54.0 - ((108.0 * i_46320) / n3_46315))), Value(8.4), (({ double t95334 = ({ double t95333 = i_46320; (t95333 * num(get(S37_46313, NM(2534), SITE(61802)))); }); less(Value(t95334), get(S37_46313, NM(1097), SITE(61803)), 3); }) ? TX(6287) : TX(6288)), made(SHAPE(1185), {TX(5620), Value(700.0), TX(9)})}; invoke(t95329, NM(37), SITE(61804), t95330, uint32_t(6)); }); });
} }
(void)({ const Value t95335 = TX(6289); set(get(p_46312, NM(7), SITE(61805)), NM(158), t95335, SITE(61806)); t95335; });
(void)({ const double t95336 = 1.0; set(get(p_46312, NM(7), SITE(61807)), NM(162), Value(t95336), SITE(61808)); t95336; });
(void)({ const Value t95337 = get(p_46312, NM(7), SITE(61809)); ({ const Value t95338[] = {Value((-46.0)), Value((-56.0)), Value(26.0), Value(112.0)}; invoke(t95337, NM(361), SITE(61810), t95338, uint32_t(4)); }); });
(void)({ const Value t95339 = p_46312; ({ const Value t95340[] = {Value((-17.0)), Value((56.0 - (112.0 * 1.0))), Value(3.0), Value((112.0 * (1.0 - ({ Value t95341 = get(S37_46313, NM(1097), SITE(61811)); (num(t95341) / num(get(S37_46313, NM(288), SITE(61812)))); })))), TX(6287)}; invoke(t95339, NM(214), SITE(61813), t95340, uint32_t(5)); }); });
return undefined;
}
// lit 6621
Value w6731(const Call& c) { (void)c;   const bool on13_46466 = truthy(c.fn->held_()[0]); const bool test_46479 = truthy(c.fn->held_()[1]); const double rpm_46480 = num(c.fn->held_()[2]);  Value f3_46510 = c[0]; 
return Value((on13_46466 && (test_46479 || less(Value(rpm_46480), f3_46510, 3))));
}
// reel 7983
Value w6884(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_47260 = c[0]; Value c2_47261 = c[1]; 
Value q2_47262 = get(c2_47261, NM(2562), SITE(63877)); Value s2_47263 = ({ const Value t97495 = Value(toStr(Value(Jmod(std::floor((({ Value t97494 = get(self, NM(80), SITE(63878)); (num(t97494) * num(get(G.U_21, NM(135), SITE(63879)))); }) * 10.0)), 10000.0)))); ({ const Value t97496[] = {Value(4.0), TX(10)}; invoke(t97495, NM(987), SITE(63880), t97496, uint32_t(2)); }); }); double w_47264 = (num(get(q2_47262, NM(182), SITE(63881))) * 0.92); double X_47265 = (num(get(c2_47261, NM(7), SITE(63882))) - (w_47264 * 2.0));
(void)({ const Value t97497 = p_47260; ({ const Value t97498[] = {Value((X_47265 - (w_47264 * 0.12))), Value(({ Value t97499 = get(q2_47262, NM(8), SITE(63883)); (num(t97499) - (num(get(q2_47262, NM(182), SITE(63884))) * 0.72)); })), Value((w_47264 * 4.24)), Value((num(get(q2_47262, NM(182), SITE(63885))) * 1.44)), element(get(q2_47262, NM(173), SITE(63886)), 0.0)}; invoke(t97497, NM(214), SITE(63887), t97498, uint32_t(5)); }); });
(void)({ const Value t97500 = p_47260; ({ const Value t97501[] = {Value((X_47265 + (w_47264 * 3.0))), Value(({ Value t97502 = get(q2_47262, NM(8), SITE(63888)); (num(t97502) - (num(get(q2_47262, NM(182), SITE(63889))) * 0.72)); })), Value((w_47264 * 1.1)), Value((num(get(q2_47262, NM(182), SITE(63890))) * 1.44)), element(get(q2_47262, NM(173), SITE(63891)), 2.0)}; invoke(t97500, NM(214), SITE(63892), t97501, uint32_t(5)); }); });
{ double i_47266 = 0.0;
for (; (i_47266 < 4.0); (i_47266 = (i_47266 + 1.0))) {
(void)({ const Value t97504 = p_47260; ({ const Value t97505[] = {element(s2_47263, i_47266), Value((X_47265 + (w_47264 * (i_47266 + 0.5)))), get(q2_47262, NM(8), SITE(63893)), get(q2_47262, NM(182), SITE(63894)), element(get(q2_47262, NM(173), SITE(63895)), 1.0), G.DIN2_161}; invoke(t97504, NM(2438), SITE(63896), t97505, uint32_t(6)); }); });
} }
return undefined;
}
// clear 9274
Value w7031(const Call& c) { (void)c;     Value l_47959 = c[0]; Value X_47960 = c[1]; Value r_47961 = c[2]; 
return Value(!truthy(({ const Value t99048 = l_47959; ({ const Value t99049[] = {Value(function(w7032, "", 1, {X_47960, r_47961}, 2))}; invoke(t99048, NM(55), SITE(65207), t99049, uint32_t(1)); }); })));
}
// pen 11633
Value w7148(const Call& c) { (void)c;     Value K_48394 = c[0]; Value x_48395 = c[1]; Value y_48396 = c[2]; Value m3_48397 = c[3]; Value ink_48398 = c[4]; Value t99737 = c[5]; if (t99737.undef()) t99737 = Value(1.0); Value dir_48399 = t99737; 
const Value t99738 = K_48394; needObject(t99738); Value c2_48400 = get(t99738, NM(128), SITE(65746)); Value X_48401 = Value(function(w7149, "X", 1, {x_48395, m3_48397, dir_48399}, 2)); Value Y_48402 = Value(function(w7150, "Y", 1, {y_48396, m3_48397}, 2));
return made(SHAPE(1230), {X_48401, Y_48402, Value(function(w7151, "area", 2, {c2_48400, X_48401, Y_48402, ink_48398, x_48395, m3_48397, dir_48399, y_48396}, 0)), Value(function(w7153, "lines", 3, {c2_48400, X_48401, Y_48402, x_48395, m3_48397, dir_48399, y_48396}, 0)), Value(function(w7155, "box", 6, {}, 0))});
}
// at14 12001
Value f7191(Value u_48724, Value v_48725, Value L1_48709, Value R1_48710, Value l2_48711, Value r22_48712, Value ya_48713, Value yb_48714, Value yc_48715, Value yd_48716) { Globals& G = *now_; 
return listed({({ const Value t100613[] = {({ const Value t100614[] = {L1_48709, R1_48710, u_48724}; call(G.mix3_223, undefined, t100614, uint32_t(3)); }), ({ const Value t100615[] = {l2_48711, r22_48712, u_48724}; call(G.mix3_223, undefined, t100615, uint32_t(3)); }), v_48725}; call(G.mix3_223, undefined, t100613, uint32_t(3)); }), ({ const Value t100616[] = {({ const Value t100617[] = {ya_48713, yb_48714, u_48724}; call(G.mix3_223, undefined, t100617, uint32_t(3)); }), ({ const Value t100618[] = {yc_48715, yd_48716, u_48724}; call(G.mix3_223, undefined, t100618, uint32_t(3)); }), v_48725}; call(G.mix3_223, undefined, t100616, uint32_t(3)); })});
}
// win 12270
Value w7203(const Call& c) { (void)c;     Value P14_48792 = c[0]; Value a2_48793 = c[1]; Value b_48794 = c[2]; Value n3_48795 = c[3]; Value d_48796 = c[4]; Value w_48797 = c[5]; Value h4_48798 = c[6]; Value s2_48799 = c[7]; Value t100706 = c[8]; if (t100706.undef()) t100706 = Value(0.28); Value al_48800 = t100706; 
return ({ const Value t100707 = P14_48792; ({ const Value t100708[] = {a2_48793, b_48794, n3_48795, Value(1.0), d_48796, Value(0.0), w_48797, h4_48798, s2_48799, made(SHAPE(424), {Value(1.0), al_48800})}; invoke(t100707, NM(254), SITE(66406), t100708, uint32_t(10)); }); });
}
// on13 12655
Value f7241(double y_48987, double u_48988, Value hue3_48989, Box* g_48983, Value css12_48974, Value mixc16_48975, Value b_48985, double k_48984, Value v_48976) { 
return ({ const Value t101271 = g_48983->v; ({ const Value t101272[] = {Value(y_48987), ({ const Value t101273[] = {({ const Value t101274[] = {b_48985, ({ const Value t101275 = hue3_48989; ({ const Value t101276[] = {Value(function(w7242, "", 1, {Value(k_48984)}, 2))}; invoke(t101275, NM(16), SITE(66686), t101276, uint32_t(1)); }); }), Value((u_48988 * num(v_48976)))}; call(mixc16_48975, undefined, t101274, uint32_t(3)); })}; call(css12_48974, undefined, t101273, uint32_t(1)); })}; invoke(t101271, NM(43), SITE(66687), t101272, uint32_t(2)); }); });
}
// bees 14332
Value w7365(const Call& c) { (void)c;     Value K_49766 = c[0]; Value q2_49767 = c[1]; Value T4_49768 = c[2]; 
const Value t103312 = K_49766; needObject(t103312); Value c2_49769 = get(t103312, NM(128), SITE(68134)); const Value t103313 = T4_49768; needObject(t103313); Value x_49770 = get(t103313, NM(7), SITE(68135)); Value y_49771 = get(t103313, NM(8), SITE(68136)); Value m3_49772 = get(t103313, NM(235), SITE(68137));
(void)({ const Value t103314 = T4_49768; ({ const Value t103315[] = {x_49770, y_49771, Value(2.0)}; invoke(t103314, NM(315), SITE(68138), t103315, uint32_t(3)); }); });
(void)({ const Value t103318 = ({ const Value t103316 = T4_49768; ({ const Value t103317[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t103316, NM(161), SITE(68139), t103317, uint32_t(1)); }); }); set(c2_49769, NM(25), t103318, SITE(68140)); t103318; });
(void)({ const Value t103319 = c2_49769; ({ const Value t103320[] = {Value((num(x_49770) - (2.0 * num(m3_49772)))), Value((num(y_49771) - (1.62 * num(m3_49772)))), Value((3.9 * num(m3_49772))), Value((1.3 * num(m3_49772)))}; invoke(t103319, NM(44), SITE(68141), t103320, uint32_t(4)); }); });
for (Walk t103321(listed({Value((-1.95)), Value((-0.1)), Value(1.75)})); t103321.next();) { Value a2_49773 = t103321.now();
(void)({ const Value t103322 = c2_49769; ({ const Value t103323[] = {add(x_49770, Value((num(a2_49773) * num(m3_49772)))), Value((num(y_49771) - (0.4 * num(m3_49772)))), Value((0.13 * num(m3_49772))), Value((0.4 * num(m3_49772)))}; invoke(t103322, NM(44), SITE(68142), t103323, uint32_t(4)); }); });
}
{ double b_49774 = 0.0;
for (; (b_49774 < 2.0); (b_49774 = (b_49774 + 1.0))) {
{ double e_49775 = 0.0;
for (; (e_49775 < 6.0); (e_49775 = (e_49775 + 1.0))) {
{
(void)({ const Value t103334 = ({ const Value t103326 = T4_49768; ({ const Value t103327[] = {({ Value t103333 = listed({listed({Value(196.0), Value(164.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(166.0), Value(74.0), Value(56.0)}), listed({Value(114.0), Value(133.0), Value(90.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t103333, ({ double t103332 = Jmod(num(({ double t103329 = ({ double t103328 = (e_49775 * 3.0); (t103328 + (b_49774 * 2.0)); }); add(Value(t103329), get(q2_49767, NM(110), SITE(68143))); })), 5.0); (t103332 + ((Jmod(num(({ double t103331 = ({ double t103330 = (e_49775 * 3.0); (t103330 + (b_49774 * 2.0)); }); add(Value(t103331), get(q2_49767, NM(110), SITE(68144))); })), 5.0) < 0.0) ? 5.0 : 0.0)); })); })}; invoke(t103326, NM(161), SITE(68145), t103327, uint32_t(1)); }); }); set(c2_49769, NM(25), t103334, SITE(68146)); t103334; });
(void)({ const Value t103335 = get(T4_49768, NM(239), SITE(68147)); set(c2_49769, NM(158), t103335, SITE(68148)); t103335; });
(void)({ const double t103336 = 0.7; set(c2_49769, NM(162), Value(t103336), SITE(68149)); t103336; });
(void)({ const Value t103337 = c2_49769; invoke(t103337, NM(159), SITE(68150), nullptr, uint32_t(0)); });
(void)({ const Value t103338 = c2_49769; ({ const Value t103339[] = {add(x_49770, Value((((e_49775 - 3.0) * 0.62) * num(m3_49772)))), Value((num(y_49771) - ((0.95 + (b_49774 * 0.62)) * num(m3_49772)))), Value((0.58 * num(m3_49772))), Value((0.56 * num(m3_49772)))}; invoke(t103338, NM(214), SITE(68151), t103339, uint32_t(4)); }); });
(void)({ const Value t103340 = c2_49769; invoke(t103340, NM(161), SITE(68152), nullptr, uint32_t(0)); });
(void)({ const Value t103341 = c2_49769; invoke(t103341, NM(163), SITE(68153), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t103344 = ({ const Value t103342 = T4_49768; ({ const Value t103343[] = {listed({Value(96.0), Value(78.0), Value(64.0)})}; invoke(t103342, NM(161), SITE(68154), t103343, uint32_t(1)); }); }); set(c2_49769, NM(25), t103344, SITE(68155)); t103344; });
(void)({ const Value t103345 = c2_49769; invoke(t103345, NM(159), SITE(68156), nullptr, uint32_t(0)); });
(void)({ const Value t103346 = c2_49769; ({ const Value t103347[] = {Value((num(x_49770) - (2.25 * num(m3_49772)))), Value((num(y_49771) - (1.56 * num(m3_49772))))}; invoke(t103346, NM(166), SITE(68157), t103347, uint32_t(2)); }); });
(void)({ const Value t103348 = c2_49769; ({ const Value t103349[] = {add(x_49770, Value((2.15 * num(m3_49772)))), Value((num(y_49771) - (1.56 * num(m3_49772))))}; invoke(t103348, NM(165), SITE(68158), t103349, uint32_t(2)); }); });
(void)({ const Value t103350 = c2_49769; ({ const Value t103351[] = {add(x_49770, Value((1.95 * num(m3_49772)))), Value((num(y_49771) - (1.86 * num(m3_49772))))}; invoke(t103350, NM(165), SITE(68159), t103351, uint32_t(2)); }); });
(void)({ const Value t103352 = c2_49769; ({ const Value t103353[] = {Value((num(x_49770) - (2.05 * num(m3_49772)))), Value((num(y_49771) - (1.86 * num(m3_49772))))}; invoke(t103352, NM(165), SITE(68160), t103353, uint32_t(2)); }); });
(void)({ const Value t103354 = c2_49769; invoke(t103354, NM(164), SITE(68161), nullptr, uint32_t(0)); });
(void)({ const Value t103355 = c2_49769; invoke(t103355, NM(161), SITE(68162), nullptr, uint32_t(0)); });
(void)({ const Value t103356 = c2_49769; invoke(t103356, NM(163), SITE(68163), nullptr, uint32_t(0)); });
(void)({ const Value t103357 = K_49766; ({ const Value t103358[] = {add(get(q2_49767, NM(77), SITE(68164)), Value(2.9)), get(q2_49767, NM(108), SITE(68165)), made(SHAPE(1255), {TX(6541), TX(6541), Value(2.0), TX(6541), TX(625), Value((-1.0))})}; invoke(t103357, NM(125), SITE(68166), t103358, uint32_t(3)); }); });
return undefined;
}
// tallship 15547
Value w7425(const Call& c) { Globals& G = *now_; (void)c;     Value K_50302 = c[0]; Value i_50303 = c[1]; Value T4_50304 = c[2]; 
Value R3_50305 = ({ const Value t105071[] = {K_50302}; call(G.river2_571, undefined, t105071, uint32_t(1)); }); Value y_50306 = (truthy(R3_50305) ? ({ const Value t105072 = K_50302; ({ const Value t105073[] = {get(R3_50305, NM(422), SITE(69372)), get(i_50303, NM(108), SITE(69373))}; invoke(t105072, NM(297), SITE(69374), t105073, uint32_t(2)); }); }) : get(T4_50304, NM(8), SITE(69375))); Value P14_50307 = ({ Value t105077 = ({ Obj* t105074 = object(2); copyInto(t105074, T4_50304); t105074->put(NM(8), y_50306); Value{t105074}; }); f126(K_50302, t105077, made(SHAPE(183), {Value((less(({ const Value t105075 = T4_50304; ({ const Value t105076[] = {Value(1.0)}; invoke(t105075, NM(126), SITE(69376), t105076, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double n3_50308 = (3.0 + (less(({ const Value t105078 = T4_50304; ({ const Value t105079[] = {Value(2.0)}; invoke(t105078, NM(126), SITE(69377), t105079, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)); double L__50309 = 46.0; Value q2_50310 = (less(({ const Value t105080 = T4_50304; ({ const Value t105081[] = {Value(3.0)}; invoke(t105080, NM(126), SITE(69378), t105081, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(218.0), Value(214.0), Value(202.0)}) : listed({Value(62.0), Value(98.0), Value(82.0)}));
(void)({ const Value t105082 = P14_50307; ({ const Value t105083[] = {listed({listed({Value((-L__50309)), Value(5.6)}), listed({Value(((-L__50309) + 4.0)), Value(0.0)}), listed({Value((L__50309 - 7.0)), Value(0.0)}), listed({Value((L__50309 + 1.0)), Value(6.0)}), listed({Value((L__50309 + 1.0)), Value(7.0)}), listed({Value((-L__50309)), Value(6.6)})}), q2_50310}; invoke(t105082, NM(245), SITE(69379), t105083, uint32_t(2)); }); });
(void)({ const Value t105084 = P14_50307; ({ const Value t105085[] = {listed({listed({Value(((-L__50309) + 3.4)), Value(1.4)}), listed({Value(((-L__50309) + 4.0)), Value(0.0)}), listed({Value((L__50309 - 7.0)), Value(0.0)}), listed({Value((L__50309 - 5.4)), Value(1.4)})}), listed({Value(140.0), Value(58.0), Value(48.0)}), Value(false)}; invoke(t105084, NM(245), SITE(69380), t105085, uint32_t(3)); }); });
(void)({ const Value t105086 = P14_50307; ({ const Value t105087[] = {listed({listed({listed({Value(L__50309), Value(6.6)}), listed({Value((L__50309 + 15.0)), Value(11.4)})})}), listed({Value(150.0), Value(112.0), Value(72.0)}), Value(Jmax(1.2, (0.7 * num(get(T4_50304, NM(235), SITE(69381))))))}; invoke(t105086, NM(246), SITE(69382), t105087, uint32_t(3)); }); });
Value l_50311 = Value(array()); Value y__50312 = Value(array());
{ double e_50313 = 0.0;
for (; (e_50313 < n3_50308); (e_50313 = (e_50313 + 1.0))) {
{
double a2_50314 = ((L__50309 - 22.0) - ({ double t105090 = (e_50313 * ((L__50309 * 2.0) - 32.0)); (t105090 / ({ const double t105089 = (n3_50308 - 1.0); truthy(t105089) ? t105089 : 1.0; })); })); double h4_50315 = (44.0 - (5.0 * double((e_50313 == (n3_50308 - 1.0)))));
(void)({ const Value t105091 = l_50311; ({ const Value t105092[] = {listed({listed({Value(a2_50314), Value(6.0)}), listed({Value(a2_50314), Value(h4_50315)})})}; invoke(t105091, NM(2), SITE(69383), t105092, uint32_t(1)); }); });
if (((e_50313 < (n3_50308 - 1.0)) || (n3_50308 == 3.0))) {
for (Walk t105093(listed({Value(15.0), Value(23.0), Value(30.0), Value(36.0)})); t105093.next();) { Value b_50316 = t105093.now();
(void)({ const Value t105094 = y__50312; ({ const Value t105095[] = {listed({listed({Value(((a2_50314 - 10.0) + (num(b_50316) * 0.17))), b_50316}), listed({Value(((a2_50314 + 10.0) - (num(b_50316) * 0.17))), b_50316})})}; invoke(t105094, NM(2), SITE(69384), t105095, uint32_t(1)); }); });
}
}
(void)({ const Value t105096 = P14_50307; ({ const Value t105097[] = {listed({listed({listed({Value(a2_50314), Value(h4_50315)}), listed({Value((a2_50314 - 11.0)), Value(7.0)})}), listed({listed({Value(a2_50314), Value(h4_50315)}), listed({Value((a2_50314 + 13.0)), Value(7.0)})}), listed({listed({Value(a2_50314), Value((h4_50315 - 14.0))}), listed({Value((a2_50314 + 11.0)), Value(7.0)})}), listed({listed({Value(a2_50314), Value((h4_50315 - 14.0))}), listed({Value((a2_50314 - 8.0)), Value(7.0)})})}), get(P14_50307, NM(239), SITE(69385)), Value(0.55)}; invoke(t105096, NM(246), SITE(69386), t105097, uint32_t(3)); }); });
}
} }
(void)({ const Value t105098 = P14_50307; ({ const Value t105099[] = {l_50311, listed({Value(168.0), Value(130.0), Value(86.0)}), Value(Jmax(1.2, (0.75 * num(get(T4_50304, NM(235), SITE(69387))))))}; invoke(t105098, NM(246), SITE(69388), t105099, uint32_t(3)); }); });
(void)({ const Value t105100 = P14_50307; ({ const Value t105101[] = {y__50312, listed({Value(150.0), Value(116.0), Value(80.0)}), Value(Jmax(1.0, (0.45 * num(get(T4_50304, NM(235), SITE(69389))))))}; invoke(t105100, NM(246), SITE(69390), t105101, uint32_t(3)); }); });
(void)({ const Value t105102 = P14_50307; ({ const Value t105103[] = {Value(((-L__50309) + 8.0)), Value(6.4), Value(12.0), Value(2.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t105102, NM(82), SITE(69391), t105103, uint32_t(5)); }); });
(void)({ const Value t105104 = P14_50307; ({ const Value t105105[] = {Value(((-L__50309) + 8.0)), Value(2.8), Value(10.0), Value(1.0), Value(7.0), Value(0.0), Value(0.8), Value(0.8), get(i_50303, NM(106), SITE(69392)), made(SHAPE(427), {Value(1.0)})}; invoke(t105104, NM(254), SITE(69393), t105105, uint32_t(10)); }); });
{ double e_50317 = 0.0;
for (; (e_50317 <= 22.0); (e_50317 = (e_50317 + 1.0))) {
{
double u_50318 = (e_50317 / 22.0);
(void)({ const Value t105107 = P14_50307; ({ const Value t105108[] = {({ const Value t105109[] = {Value((-L__50309)), Value((L__50309 + 15.0)), Value(u_50318)}; call(G.mix3_223, undefined, t105109, uint32_t(3)); }), Value(((40.0 - (30.0 * std::fabs((u_50318 - 0.5)))) + (3.0 * std::sin((e_50317 * 2.2))))), Value(1.3), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((less(({ const Value t105110 = T4_50304; ({ const Value t105111[] = {Value(4.0)}; invoke(t105110, NM(126), SITE(69394), t105111, uint32_t(1)); }); }), Value(0.6), 0) ? 0.8 : 0.0))}; invoke(t105107, NM(257), SITE(69395), t105108, uint32_t(5)); }); });
}
} }
(void)({ const Value t105112[] = {K_50302, P14_50307, Value((-L__50309)), Value(L__50309), Value(2.0)}; call(G.mirror_405, undefined, t105112, uint32_t(5)); });
return undefined;
}
// has 16829
Value w7533(const Call& c) { (void)c;     Value R3_51130 = c[0]; 
return get(R3_51130, NM(2668), SITE(70807));
}
// stripes 17800
Value w7597(const Call& c) { (void)c;     Value P14_51325 = c[0]; Value a2_51326 = c[1]; Value b_51327 = c[2]; Value w_51328 = c[3]; Value d_51329 = c[4]; Value h4_51330 = c[5]; Value n3_51331 = c[6]; Value q1_51332 = c[7]; Value q2_51333 = c[8]; 
{ double e_51334 = 0.0;
for (; less(Value(e_51334), n3_51331, 0); (e_51334 = (e_51334 + 1.0))) {
(void)({ const Value t107752 = P14_51325; ({ const Value t107753[] = {listed({listed({add(a2_51326, Value(((num(w_51328) * e_51334) / num(n3_51331)))), add(b_51327, h4_51330)}), listed({add(a2_51326, Value(((num(w_51328) * (e_51334 + 1.0)) / num(n3_51331)))), add(b_51327, h4_51330)}), listed({Value(({ double t107755 = (num(a2_51326) - num(d_51329)); (t107755 + (({ Value t107754 = add(w_51328, Value((2.0 * num(d_51329)))); (num(t107754) * (e_51334 + 1.0)); }) / num(n3_51331))); })), b_51327}), listed({Value(({ double t107757 = (num(a2_51326) - num(d_51329)); (t107757 + (({ Value t107756 = add(w_51328, Value((2.0 * num(d_51329)))); (num(t107756) * e_51334); }) / num(n3_51331))); })), b_51327})}), (truthy(double(i32(e_51334) & i32(1.0))) ? q1_51332 : q2_51333), Value(false)}; invoke(t107752, NM(245), SITE(71022), t107753, uint32_t(3)); }); });
} }
return undefined;
}
// function 17812
Value w7601(const Call& c) { (void)c;   const Value a2_51344 = c.fn->held_()[0]; const Value w_51345 = c.fn->held_()[1]; const Value b_51348 = c.fn->held_()[2]; const Value h4_51349 = c.fn->held_()[3];  Value __51350 = c[0]; Value e_51351 = c[1]; 
return listed({add(a2_51344, Value(((num(w_51345) * num(add(e_51351, Value(0.5)))) / 9.0))), add(b_51348, Value(({ double t107781 = (num(h4_51349) * (0.62 + (0.38 * std::sin(((M_PI * num(add(e_51351, Value(0.5)))) / 9.0))))); (t107781 * (truthy(double(i32(num(e_51351)) & i32(1.0))) ? 1.0 : 0.8)); })))});
}
// function 18421
Value w7653(const Call& c) { (void)c;     Value a2_51708 = c[0]; 
return listed({listed({a2_51708, Value(0.0)}), listed({a2_51708, Value(1.1)})});
}
// countsDown 19688
Value w7695(const Call& c) { (void)c;     Value land_51873 = c[0]; 
return Value(!truthy(({ const Value t109169 = listed({TX(34), TX(33), TX(70), TX(653)}); ({ const Value t109170[] = {get(land_51873, NM(49), SITE(71871))}; invoke(t109169, NM(277), SITE(71872), t109170, uint32_t(1)); }); })));
}
// from 19726
Value w7700(const Call& c) { (void)c;     Value dx_51880 = c[0]; Value dy_51881 = c[1]; Value k_51882 = c[2]; Value c2_51883 = c[3]; 
double l_51884 = ({ const double t109184 = Jhypot(num(dx_51880), num(dy_51881)); truthy(t109184) ? t109184 : 1.0; });
return made(SHAPE(405), {Value((num(dx_51880) / l_51884)), Value((num(dy_51881) / l_51884)), k_51882, c2_51883});
}
// function 20194
Value w7720(const Call& c) { Globals& G = *now_; (void)c;     const Value t109270 = listOf(c[0]); Value p_51932 = element(t109270, 0.0); Value col_51933 = element(t109270, 1.0); Value back5_51934 = element(t109270, 2.0); 
return listed({({ const Value t109271[] = {p_51932}; call(G.P3_714, undefined, t109271, uint32_t(1)); }), col_51933, back5_51934});
}
// plan 21522
Value w7804(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52255 = c[0]; Value v_52256 = c[1]; Value c2_52257 = c[2]; 
Value T4_52258 = get(self, NM(830), SITE(72826)); Value w_52259 = get(T4_52258, NM(4), SITE(72827));
{ Box* x_52260 = box(add(s2_52255, Value(Jmax(1900.0, (num(v_52256) * num(({ const Value t110173 = self; ({ const Value t110174[] = {Value(55.0), Value(100.0)}; invoke(t110173, NM(431), SITE(72828), t110174, uint32_t(2)); }); }))))))); double n3_52261 = 0.0;
for (bool t110172 = false;; t110172 = true) { if (t110172) { x_52260 = box(x_52260->v); (n3_52261 = (n3_52261 + 1.0));
(void)(x_52260->v = add(x_52260->v, Value(130.0)));
 } if (!(n3_52261 < 60.0)) break;
{
bool ok2_52262 = true;
for (Walk t110175(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t110175.next();) { Value a2_52263 = t110175.now();
{
Value q2_52264 = ({ const Value t110176 = get(T4_52258, NM(80), SITE(72829)); ({ const Value t110177[] = {add(x_52260->v, a2_52263)}; invoke(t110176, NM(53), SITE(72830), t110177, uint32_t(1)); }); });
if (truthy(({ const Value t110185 = ({ const Value t110181 = ({ const Value t110180 = ({ const Value t110179 = ({ const Value t110178 = get(q2_52264, NM(99), SITE(72831)); truthy(t110178) ? t110178 : get(q2_52264, NM(453), SITE(72832)); }); truthy(t110179) ? t110179 : Value(less(get(q2_52264, NM(481), SITE(72833)), Value((1.0 / 420.0)), 1)); }); truthy(t110180) ? t110180 : Value((std::fabs(num(get(q2_52264, NM(391), SITE(72834)))) > 0.045)); }); truthy(t110181) ? t110181 : Value(equal(get(q2_52264, NM(412), SITE(72835)), TX(175))); }); truthy(t110185) ? t110185 : Value(({ Value t110184 = get(q2_52264, NM(1071), SITE(72836)); !equal(t110184, get(({ const Value t110182 = get(T4_52258, NM(80), SITE(72837)); ({ const Value t110183[] = {x_52260->v}; invoke(t110182, NM(53), SITE(72838), t110183, uint32_t(1)); }); }), NM(1071), SITE(72839))); })); }))) {
(void)(ok2_52262 = false);
}
}
}
if (truthy(({ const bool t110186 = ok2_52262; !t110186 ? Value(t110186) : get(T4_52258, NM(289), SITE(72840)); }))) {
{
for (Walk t110187(listed({Value((-45.0)), Value((-20.0)), Value(0.0), Value(15.0)})); t110187.next();) { Value a2_52265 = t110187.now();
if (truthy(({ const Value t110195 = ({ const Value t110192 = ({ const Value t110188 = get(T4_52258, NM(289), SITE(72841)); ({ const Value t110189[] = {add(x_52260->v, a2_52265), Value(1.0)}; invoke(t110188, NM(505), SITE(72842), t110189, uint32_t(2)); }); }); truthy(t110192) ? t110192 : ({ const Value t110190 = get(T4_52258, NM(289), SITE(72843)); ({ const Value t110191[] = {add(x_52260->v, a2_52265), Value(1.0)}; invoke(t110190, NM(382), SITE(72844), t110191, uint32_t(2)); }); }); }); truthy(t110195) ? t110195 : Value(less(({ const Value t110193 = get(T4_52258, NM(289), SITE(72845)); ({ const Value t110194[] = {add(x_52260->v, a2_52265), Value(1.0)}; invoke(t110193, NM(1291), SITE(72846), t110194, uint32_t(2)); }); }), Value(1.2), 0)); }))) {
(void)(ok2_52262 = false);
}
}
}
}
if (truthy(({ const bool t110200 = !ok2_52262; t110200 ? Value(t110200) : ({ const Value t110198 = ({ const Value t110196 = w_52259; ({ const Value t110197[] = {Value((num(x_52260->v) - 420.0)), add(x_52260->v, Value(420.0))}; invoke(t110196, NM(74), SITE(72847), t110197, uint32_t(2)); }); }); ({ const Value t110199[] = {Value(function(w7805, "", 1, {Value(reinterpret_cast<uint64_t>(x_52260), 0)}, 2))}; invoke(t110198, NM(55), SITE(72848), t110199, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t110201 = made(SHAPE(1321), {x_52260->v, get(c2_52257, NM(183), SITE(72849)), null}); set(self, NM(1989), t110201, SITE(72850)); t110201; });
return undefined;
}
} }
return undefined;
}
// lane 21656
Value w7827(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52336 = c[0]; 
return (equal(o_52336, get(self, NM(830), SITE(73043))) ? Value(({ Value t110401 = get(o_52336, NM(924), SITE(73035)); Jmax(num(t110401), num((less(get(o_52336, NM(924), SITE(73037)), Value(0.0), 0) ? get(o_52336, NM(924), SITE(73036)) : Value(0.0)))); })) : (less(get(o_52336, NM(114), SITE(73042)), Value(0.0), 1) ? get(o_52336, NM(53), SITE(73038)) : ({ Value t110402 = get(o_52336, NM(53), SITE(73039)); add(t110402, get(get(o_52336, NM(554), SITE(73040)), NM(235), SITE(73041))); })));
}
// near13 21877
double f7847(Value o_52481, Value M7_52454) { 
return (num(({ Value t110777 = get(o_52481, NM(58), SITE(73463)); add(t110777, get(M7_52454, NM(58), SITE(73464))); })) / 2.0);
}
// ours 22207
Value w7872(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_52573 = c[0]; 
Value T4_52574 = get(self, NM(830), SITE(73752)); Value H6_52575 = get(T4_52574, NM(552), SITE(73753));
if (truthy(get(H6_52575, NM(101), SITE(73754)))) {
{
Value a2_52576 = get(H6_52575, NM(1433), SITE(73755));
return Value(({ double t111033 = (-G.LANE2_792); (t111033 * num(element(a2_52576, ({ double t111032 = (num(lengthOf(a2_52576, SITE(73756))) - 1.0); Jmin(t111032, Jmax(0.0, Jround((num(t_52573) * 10.0)))); })))); }));
}
}
return Value((-num(({ const Value t111034[] = {get(T4_52574, NM(467), SITE(73757)), ({ Value t111036 = get(T4_52574, NM(924), SITE(73758)); add(t111036, ({ const Value t111035[] = {Value((num(get(T4_52574, NM(1462), SITE(73759))) * num(t_52573))), Value((-1.0)), Value(1.0)}; call(G.clamp4_222, undefined, t111035, uint32_t(3)); })); })}; call(G.oursAt_238, undefined, t111034, uint32_t(2)); }))));
}
// where 22216
Value w7873(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52577 = c[0]; Value b_52578 = c[1]; Value n3_52579 = c[2]; Value t_52580 = c[3]; Value rear2_52581 = c[4]; 
Value T4_52582 = get(self, NM(830), SITE(73760)); double cab3_52583 = (-(num(({ const Value t111037 = get(T4_52582, NM(4), SITE(73761)); ({ const Value t111038[] = {get(o_52577, NM(77), SITE(73762)), get(o_52577, NM(53), SITE(73763)), get(o_52577, NM(114), SITE(73764))}; invoke(t111037, NM(108), SITE(73765), t111038, uint32_t(3)); }); })) - 30.0)); double to_52584 = (({ Value t111041 = get(o_52577, NM(504), SITE(73771)); equal(t111041, ({ 0.0; undefined; })); }) ? cab3_52583 : (-(num(({ const Value t111039 = get(T4_52582, NM(4), SITE(73766)); ({ const Value t111040[] = {get(o_52577, NM(77), SITE(73767)), get(o_52577, NM(504), SITE(73768)), get(o_52577, NM(114), SITE(73769))}; invoke(t111039, NM(108), SITE(73770), t111040, uint32_t(3)); }); })) - 30.0))); double rate_52585 = ({ double t111047 = G.LANE2_792; (t111047 * ((({ Value t111045 = get(o_52577, NM(1994), SITE(73776)); !equal(t111045, ({ 0.0; undefined; })); }) || ({ Value t111046 = get(o_52577, NM(2730), SITE(73777)); !equal(t111046, ({ 0.0; undefined; })); })) ? Jmax(0.3, num(({ const Value t111042 = get(get(T4_52582, NM(552), SITE(73772)), NM(601), SITE(73773)); ({ const Value t111043[] = {o_52577}; invoke(t111042, NM(1590), SITE(73774), t111043, uint32_t(1)); }); }))) : Jmax(0.2, std::fabs(num(({ const Value t111044 = get(o_52577, NM(2751), SITE(73775)); truthy(t111044) ? t111044 : Value(0.0); })))))); }); double way3_52586 = (truthy(n3_52579) ? (num(get(b_52578, NM(182), SITE(73778))) * 1.5) : (num(get(b_52578, NM(182), SITE(73779))) * 0.8)); double off3_52587 = ({ double t111050 = (num(get(b_52578, NM(8), SITE(73780))) - cab3_52583); (t111050 - (truthy(rear2_52581) ? ({ double t111049 = ({ double t111048 = std::tan(num(get(b_52578, NM(95), SITE(73781)))); (t111048 * num(get(b_52578, NM(182), SITE(73782)))); }); (t111049 * num(get(o_52577, NM(114), SITE(73783)))); }) : 0.0)); });
return ({ Value t111052 = add(Value(cab3_52583), ({ const Value t111051[] = {Value((to_52584 - cab3_52583)), Value(((-rate_52585) * num(t_52580))), Value((rate_52585 * num(t_52580)))}; call(G.clamp4_222, undefined, t111051, uint32_t(3)); })); add(t111052, Value((off3_52587 * std::exp((((-num(get(o_52577, NM(167), SITE(73784)))) * num(t_52580)) / Jmax(1.0, way3_52586)))))); });
}
// function 22478
Value w7900(const Call& c) { (void)c;   const Value o_52757 = c.fn->held_()[0]; const Value back5_52761 = c.fn->held_()[1];  Value e_52762 = c[0]; 
double d_52763 = ({ double t111393 = ({ Value t111391 = get(e_52762, NM(77), SITE(74094)); (num(t111391) - num(get(o_52757, NM(77), SITE(74095)))); }); (t111393 - (num(({ Value t111392 = get(e_52762, NM(58), SITE(74096)); add(t111392, get(o_52757, NM(58), SITE(74097))); })) / 2.0)); });
return Value((((less(get(e_52762, NM(114), SITE(74098)), Value(0.0), 0) && !truthy(get(e_52762, NM(523), SITE(74099)))) && (d_52763 > ({ double t111394 = (-num(get(o_52757, NM(58), SITE(74100)))); (t111394 - num(get(e_52762, NM(58), SITE(74101)))); }))) && (d_52763 < (num(({ Value t111395 = get(o_52757, NM(167), SITE(74102)); add(t111395, Value(Jmax(num(get(e_52762, NM(167), SITE(74103))), 9.0))); })) * num(back5_52761)))));
}
// fits 23564
Value w7998(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53319 = c[0]; 
for (Walk t113056(get(self, NM(183), SITE(75801))); t113056.next();) { Value q2_53320 = t113056.now();
if ((((({ Value t113057 = get(q2_53320, NM(114), SITE(75802)); equal(t113057, get(o_53319, NM(114), SITE(75803))); }) && !truthy(get(q2_53320, NM(523), SITE(75804)))) && ((std::fabs(({ Value t113058 = get(q2_53320, NM(53), SITE(75805)); (num(t113058) - num(get(o_53319, NM(53), SITE(75806)))); })) < 0.7) || (std::fabs(({ Value t113060 = ({ const Value t113059 = get(q2_53320, NM(504), SITE(75807)); !t113059.none() ? t113059 : get(q2_53320, NM(53), SITE(75808)); }); (num(t113060) - num(get(o_53319, NM(53), SITE(75809)))); })) < 0.3))) && !truthy(({ const Value t113062 = get(q2_53320, NM(147), SITE(75810)); !truthy(t113062) ? t113062 : Value(({ Value t113061 = get(q2_53320, NM(147), SITE(75811)); equal(t113061, get(o_53319, NM(147), SITE(75812))); })); })))) {
{
double d_53321 = ({ double t113064 = ({ Value t113063 = get(q2_53320, NM(77), SITE(75813)); (num(t113063) - num(get(o_53319, NM(77), SITE(75814)))); }); (t113064 * num(get(o_53319, NM(114), SITE(75815)))); }); double g_53322 = (std::fabs(d_53321) - (num(({ Value t113065 = get(q2_53320, NM(58), SITE(75816)); add(t113065, get(o_53319, NM(58), SITE(75817))); })) / 2.0)); double dv2_53323 = ((d_53321 > 0.0) ? ({ Value t113066 = get(o_53319, NM(167), SITE(75818)); (num(t113066) - num(get(q2_53320, NM(167), SITE(75819)))); }) : ({ Value t113067 = get(q2_53320, NM(167), SITE(75820)); (num(t113067) - num(get(o_53319, NM(167), SITE(75821)))); }));
if ((g_53322 < ((9.0 + (0.5 * ({ Value t113068 = get(o_53319, NM(167), SITE(75822)); Jmin(num(t113068), num(get(q2_53320, NM(167), SITE(75823)))); }))) + ((dv2_53323 > 0.0) ? ((dv2_53323 * dv2_53323) / 3.0) : 0.0)))) {
return Value(false);
}
}
}
}
return Value(true);
}
// lanes 24318
Value w8024(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53613 = c[0]; Value dt_53614 = c[1]; Value s2_53615 = c[2]; Value v_53616 = c[3]; const Value t114182 = c[4]; needObject(t114182); Value want_53617 = get(t114182, NM(2314), SITE(77257)); Value lead_53618 = get(t114182, NM(926), SITE(77258)); Value lv_53619 = get(t114182, NM(1115), SITE(77259)); Value odd3_53620 = get(t114182, NM(2688), SITE(77260)); Value gap3_53621 = get(t114182, NM(303), SITE(77261)); Value idler_53622 = get(t114182, NM(2689), SITE(77262)); Value inLane2_53623 = get(t114182, NM(2806), SITE(77263)); Value hold4_53624 = get(t114182, NM(499), SITE(77264)); Value m3_53625 = get(t114182, NM(235), SITE(77265)); Value me_53626 = get(t114182, NM(846), SITE(77266)); Value q2_53627 = get(t114182, NM(554), SITE(77267)); Value N8_53628 = get(t114182, NM(172), SITE(77268)); 
if (truthy(get(o_53613, NM(2737), SITE(77269)))) {
{
if (({ Value t114183 = get(o_53613, NM(1994), SITE(77270)); !equal(t114183, ({ 0.0; undefined; })); })) {
return undefined;
}
Value S37_53631 = ({ const Value t114184 = self; ({ const Value t114185[] = {o_53613, Value((-num(get(q2_53627, NM(235), SITE(77271))))), G.F2_829}; invoke(t114184, NM(91), SITE(77272), t114185, uint32_t(3)); }); });
if ((less(get(S37_53631, NM(359), SITE(77273)), Value(45.0), 1) && less(get(S37_53631, NM(533), SITE(77274)), Value(4.0), 1))) {
{
(void)({ const double t114186 = 0.0; set(o_53613, NM(2737), Value(t114186), SITE(77275)); t114186; });
(void)({ const double t114187 = 0.0; set(o_53613, NM(519), Value(t114187), SITE(77276)); t114187; });
(void)({ const Value t114188 = ({ 0.0; undefined; }); set(o_53613, NM(2736), t114188, SITE(77277)); t114188; });
}
}
return undefined;
}
}
if ((less(get(o_53613, NM(114), SITE(77278)), Value(0.0), 0) && !truthy(m3_53625))) {
{
(void)({ const double t114189 = 0.0; set(o_53613, NM(519), Value(t114189), SITE(77279)); t114189; });
return undefined;
}
}
if (!equal(get(o_53613, NM(2748), SITE(77280)), N8_53628)) {
{
(void)({ const Value t114190 = N8_53628; set(o_53613, NM(2748), t114190, SITE(77281)); t114190; });
if (({ Value t114191 = get(o_53613, NM(519), SITE(77282)); less(t114191, Value((num(N8_53628) - 1.0)), 1); })) {
{
(void)({ const double t114192 = Jmax(0.0, (num(N8_53628) - 1.0)); set(o_53613, NM(519), Value(t114192), SITE(77283)); t114192; });
(void)({ const double t114193 = 0.0; set(o_53613, NM(2303), Value(t114193), SITE(77284)); t114193; });
}
}
}
}
if (truthy(get(o_53613, NM(503), SITE(77285)))) {
{
if (((({ Value t114194 = get(o_53613, NM(519), SITE(77286)); less(t114194, get(o_53613, NM(1271), SITE(77287)), 1); }) && ({ Value t114200 = get(({ const Value t114195 = self; ({ const Value t114196[] = {o_53613, ({ const Value t114197 = self; ({ const Value t114198[] = {o_53613, Value((num(get(o_53613, NM(519), SITE(77288))) - 1.0)), q2_53627}; invoke(t114197, NM(447), SITE(77289), t114198, uint32_t(3)); }); }), G.F2_829}; invoke(t114195, NM(91), SITE(77290), t114196, uint32_t(3)); }); }), NM(359), SITE(77291)); less(t114200, Value((4.0 + (Jpow(Jmax(0.0, ({ Value t114199 = get(o_53613, NM(167), SITE(77292)); (num(t114199) - num(get(G.F2_829, NM(2795), SITE(77293)))); })), 2.0) / 5.0))), 1); })) && ({ Value t114202 = get(G.F2_829, NM(533), SITE(77294)); less(t114202, Value((3.0 + (Jpow(Jmax(0.0, ({ Value t114201 = get(G.F2_829, NM(2794), SITE(77295)); (num(t114201) - num(get(o_53613, NM(167), SITE(77296)))); })), 2.0) / 5.0))), 1); }))) {
{
({ const Value t114203 = o_53613; const Value t114205 = get(t114203, NM(519), SITE(77297)); const double t114206 = (num(t114205) - 1.0); set(t114203, NM(519), Value(t114206), SITE(77298)); t114206; });
(void)({ const double t114207 = 0.0; set(o_53613, NM(2303), Value(t114207), SITE(77299)); t114207; });
}
}
if (({ Value t114208 = get(o_53613, NM(519), SITE(77300)); less(t114208, get(o_53613, NM(1271), SITE(77301)), 3); })) {
return undefined;
}
}
}
if (truthy(({ const bool t114210 = ({ Value t114209 = get(o_53613, NM(2730), SITE(77302)); !equal(t114209, ({ 0.0; undefined; })); }); t114210 ? Value(t114210) : get(o_53613, NM(15), SITE(77303)); }))) {
return undefined;
}
double dv2_53629 = (num(get(o_53613, NM(167), SITE(77304))) - num(lv_53619)); bool ours3_53630 = less(get(o_53613, NM(114), SITE(77305)), Value(0.0), 1);
if (truthy(({ const Value t114218 = ({ const Value t114216 = ({ const Value t114215 = ({ const bool t114211 = !ours3_53630; !t114211 ? Value(t114211) : m3_53625; }); !truthy(t114215) ? t114215 : Value(({ Value t114214 = ({ const Value t114212 = self; ({ const Value t114213[] = {get(self, NM(924), SITE(77306))}; invoke(t114212, NM(479), SITE(77307), t114213, uint32_t(1)); }); }); less(t114214, Value((num(get(q2_53627, NM(115), SITE(77308))) - 0.6)), 1); })); }); !truthy(t114216) ? t114216 : Value(less(get(o_53613, NM(77), SITE(77309)), s2_53615, 1)); }); !truthy(t114218) ? t114218 : Value(({ double t114217 = (num(get(o_53613, NM(77), SITE(77310))) - num(s2_53615)); (t114217 < (60.0 + (num(add(get(o_53613, NM(167), SITE(77311)), Value(Jmax(0.0, num(v_53616))))) * 6.0))); })); }))) {
return undefined;
}
if (truthy(({ const Value t114229 = ({ const Value t114228 = ({ const Value t114227 = ({ const Value t114226 = ({ const Value t114225 = ({ const Value t114223 = ({ const Value t114222 = ({ const Value t114221 = ({ const Value t114220 = ({ const bool t114219 = ((ours3_53630 && !truthy(m3_53625)) && equal(get(o_53613, NM(519), SITE(77312)), Value(0.0))); !t114219 ? Value(t114219) : inLane2_53623; }); !truthy(t114220) ? t114220 : Value(!truthy(odd3_53620)); }); !truthy(t114221) ? t114221 : Value(less(v_53616, Value(2.0), 1)); }); !truthy(t114222) ? t114222 : Value(less(v_53616, Value(23.0), 0)); }); !truthy(t114223) ? t114223 : Value(less(gap3_53621, Value(0.0), 1)); }); !truthy(t114225) ? t114225 : Value((less(({ const Value t114224[] = {o_53613}; call(G.halfOf_800, undefined, t114224, uint32_t(1)); }), Value(0.5), 0) ? less(gap3_53621, Value((14.0 + (num(get(o_53613, NM(167), SITE(77313))) * 3.5))), 0) : (less(gap3_53621, Value((9.0 + (num(get(o_53613, NM(167), SITE(77314))) * 1.8))), 0) && less(lead_53618, Value((num(gap3_53621) - 1.0)), 1)))); }); !truthy(t114226) ? t114226 : Value((std::fabs(num(get(self, NM(924), SITE(77315)))) < 0.3)); }); !truthy(t114227) ? t114227 : Value(less(get(self, NM(1463), SITE(77316)), Value(0.3), 0)); }); !truthy(t114228) ? t114228 : Value(less(want_53617, add(v_53616, Value(1.6)), 1)); }); !truthy(t114229) ? t114229 : Value(!equal(get(o_53613, NM(135), SITE(77317)), TX(1969))); }))) {
{
(void)({ const Value t114231 = add(({ const Value t114230 = get(o_53613, NM(542), SITE(77318)); truthy(t114230) ? t114230 : Value(0.0); }), dt_53614); set(o_53613, NM(542), t114231, SITE(77319)); t114231; });
if (((({ Value t114235 = get(o_53613, NM(542), SITE(77320)); less(t114235, ({ const Value t114233 = o_53613; Value t114232 = get(t114233, NM(2807), SITE(77321)); if (t114232.none()) { t114232 = Value((1.6 + (3.5 * num(({ const Value t114234 = self; invoke(t114234, NM(1269), SITE(77323), nullptr, uint32_t(0)); }))))); set(t114233, NM(2807), t114232, SITE(77322)); } t114232; }), 1); }) && !truthy(get(get(self, NM(552), SITE(77324)), NM(2760), SITE(77325)))) && !truthy(({ const Value t114236 = get(self, NM(183), SITE(77326)); ({ const Value t114237[] = {Value(function(w8025, "", 1, {o_53613, s2_53615}, 2))}; invoke(t114236, NM(55), SITE(77327), t114237, uint32_t(1)); }); })))) {
{
double up6_53633 = Jmax(3.4, (({ Value t114238 = get(o_53613, NM(596), SITE(77328)); Jmin(num(t114238), Jmax(num(want_53617), num(add(v_53616, Value(4.5))))); }) - num(v_53616))); Value D9_53634 = add(({ Value t114239 = add(gap3_53621, get(o_53613, NM(58), SITE(77329))); add(t114239, get(self, NM(58), SITE(77330))); }), Value(7.0)); const Value t114242 = listOf(({ const Value t114240 = self; ({ const Value t114241[] = {o_53613, D9_53634, Value(up6_53633), Value((num(get(o_53613, NM(167), SITE(77331))) - num(v_53616)))}; invoke(t114240, NM(2808), SITE(77332), t114241, uint32_t(4)); }); })); Value T4_53635 = element(t114242, 0.0); Value side7_53636 = element(t114242, 1.0); double lim9_53637 = ((num(({ const Value t114245 = get(({ const Value t114243 = get(self, NM(80), SITE(77333)); ({ const Value t114244[] = {add(s2_53615, Value(150.0))}; invoke(t114243, NM(53), SITE(77334), t114244, uint32_t(1)); }); }), NM(468), SITE(77335)); truthy(t114245) ? t114245 : Value(90.0); })) / 3.6) * 1.05); Value end_53638 = add(add(s2_53615, Value((num(v_53616) * num(add(T4_53635, Value((num(side7_53636) * 0.5))))))), Value(8.0)); Value c2_53639 = ({ const Value t114246 = get(self, NM(80), SITE(77336)); ({ const Value t114247[] = {add(s2_53615, Value(40.0))}; invoke(t114246, NM(53), SITE(77337), t114247, uint32_t(1)); }); }); Value e_53640 = ({ const Value t114248 = get(self, NM(80), SITE(77338)); ({ const Value t114249[] = {add(end_53638, Value(30.0))}; invoke(t114248, NM(53), SITE(77339), t114249, uint32_t(1)); }); });
bool ok2_53641 = ((({ double t114250 = (num(add(Value((num(add(T4_53635, side7_53636)) * lim9_53637)), end_53638)) - num(s2_53615)); (t114250 < (num(get(self, NM(337), SITE(77340))) - 10.0)); }) && !truthy(({ const Value t114255 = ({ const Value t114254 = ({ const Value t114253 = ({ const Value t114252 = ({ const bool t114251 = less(get(c2_53639, NM(481), SITE(77341)), Value((1.0 / 170.0)), 1); t114251 ? Value(t114251) : get(c2_53639, NM(403), SITE(77342)); }); truthy(t114252) ? t114252 : get(c2_53639, NM(453), SITE(77343)); }); truthy(t114253) ? t114253 : Value(less(get(c2_53639, NM(1857), SITE(77344)), Value(1.0), 1)); }); truthy(t114254) ? t114254 : get(e_53640, NM(453), SITE(77345)); }); truthy(t114255) ? t114255 : Value(less(get(e_53640, NM(481), SITE(77346)), Value((1.0 / 170.0)), 1)); }))) && !truthy(hold4_53624));
Value S_2_53642 = ({ const bool t114258 = ok2_53641; !t114258 ? Value(t114258) : ({ const Value t114256 = self; ({ const Value t114257[] = {o_53613, Value(1.0), G.F2_829}; invoke(t114256, NM(91), SITE(77347), t114257, uint32_t(3)); }); }); });
if ((ok2_53641 && (less(get(S_2_53642, NM(533), SITE(77348)), Value(12.0), 0) || less(get(S_2_53642, NM(359), SITE(77349)), Value(60.0), 0)))) {
(void)(ok2_53641 = false);
}
Value slim4_53643 = ({ const Value t114259[] = {o_53613}; call(G.slimmer_825, undefined, t114259, uint32_t(1)); });
if (ok2_53641) {
{
for (Walk t114260(get(self, NM(183), SITE(77350))); t114260.next();) { Value q3_53644 = t114260.now();
if (truthy(({ const bool t114278 = !truthy(get(q3_53644, NM(523), SITE(77351))); !t114278 ? Value(t114278) : ({ const Value t114277 = ({ const Value t114274 = ({ const Value t114268 = ({ const bool t114266 = less(get(q3_53644, NM(114), SITE(77352)), Value(0.0), 0); !t114266 ? Value(t114266) : ({ const Value t114265 = ({ const Value t114263 = ({ const bool t114261 = !truthy(slim4_53643); t114261 ? Value(t114261) : get(q3_53644, NM(593), SITE(77353)); }); truthy(t114263) ? t114263 : Value(({ Value t114262 = get(q3_53644, NM(2730), SITE(77354)); !equal(t114262, ({ 0.0; undefined; })); })); }); truthy(t114265) ? t114265 : Value(less(({ Value t114264 = get(q3_53644, NM(53), SITE(77355)); add(t114264, get(get(q3_53644, NM(554), SITE(77356)), NM(235), SITE(77357))); }), Value(0.15), 1)); }); }); !truthy(t114268) ? t114268 : Value(({ Value t114267 = get(q3_53644, NM(77), SITE(77358)); less(t114267, Value((num(get(o_53613, NM(77), SITE(77359))) - 8.0)), 1); })); }); !truthy(t114274) ? t114274 : Value(({ double t114273 = ({ Value t114272 = get(q3_53644, NM(77), SITE(77360)); (num(t114272) - ({ double t114271 = ({ Value t114270 = get(q3_53644, NM(167), SITE(77361)); Jmax(num(t114270), Jmin(num(({ const Value t114269 = get(q3_53644, NM(2314), SITE(77362)); truthy(t114269) ? t114269 : Value(0.0); })), lim9_53637)); }); (t114271 * num(add(T4_53635, side7_53636))); })); }); less(Value(t114273), add(end_53638, Value(12.0)), 0); })); }); truthy(t114277) ? t114277 : Value((((((less(get(q3_53644, NM(114), SITE(77363)), Value(0.0), 1) && !equal(q3_53644, o_53613)) && less(get(q3_53644, NM(53), SITE(77364)), Value(0.6), 0)) && less(get(q3_53644, NM(77), SITE(77365)), s2_53615, 1)) && ({ double t114275 = (num(get(q3_53644, NM(77), SITE(77366))) - num(s2_53615)); (t114275 < (((num(v_53616) * num(T4_53635)) * 0.4) + 24.0)); })) && ({ Value t114276 = get(q3_53644, NM(167), SITE(77367)); less(t114276, add(v_53616, Value(1.5)), 0); }))); }); }))) {
{
(void)(ok2_53641 = false);
break;
}
}
}
}
}
if (truthy(({ const bool t114281 = ok2_53641; !t114281 ? Value(t114281) : ({ const Value t114279 = get(self, NM(2729), SITE(77368)); ({ const Value t114280[] = {Value(function(w8026, "", 1, {o_53613, end_53638}, 2))}; invoke(t114279, NM(55), SITE(77369), t114280, uint32_t(1)); }); }); }))) {
(void)(ok2_53641 = false);
}
if (ok2_53641) {
{
if (truthy(slim4_53643)) {
(void)({ const bool t114282 = true; set(o_53613, NM(773), Value(t114282), SITE(77370)); t114282; });
} else {
(void)({ const double t114283 = 1.0; set(o_53613, NM(519), Value(t114283), SITE(77371)); t114283; });
}
(void)({ const double t114284 = 0.0; set(o_53613, NM(2303), Value(t114284), SITE(77372)); t114284; });
(void)({ const double t114285 = 0.0; set(o_53613, NM(542), Value(t114285), SITE(77373)); t114285; });
(void)({ const Value t114286 = add(T4_53635, Value(3.0)); set(o_53613, NM(2803), t114286, SITE(77374)); t114286; });
(void)({ const double t114287 = 0.0; set(o_53613, NM(2701), Value(t114287), SITE(77375)); t114287; });
(void)({ const Value t114289 = add(({ const Value t114288 = get(self, NM(2809), SITE(77376)); truthy(t114288) ? t114288 : Value(0.0); }), Value(1.0)); set(self, NM(2809), t114289, SITE(77377)); t114289; });
return undefined;
}
}
(void)({ const Value t114290 = add(get(o_53613, NM(542), SITE(77378)), Value(0.4)); set(o_53613, NM(2807), t114290, SITE(77379)); t114290; });
}
}
return undefined;
}
} else {
if (less(get(o_53613, NM(542), SITE(77380)), Value(0.0), 1)) {
(void)({ const double t114291 = Jmax(0.0, (num(get(o_53613, NM(542), SITE(77381))) - num(dt_53614))); set(o_53613, NM(542), Value(t114291), SITE(77382)); t114291; });
}
}
if (((({ Value t114292 = get(o_53613, NM(519), SITE(77383)); less(t114292, Value((num(N8_53628) - 1.0)), 0); }) && (equal(get(o_53613, NM(519), SITE(77384)), Value(0.0)) || (((equal(get(o_53613, NM(519), SITE(77385)), Value(1.0)) && !truthy(get(o_53613, NM(593), SITE(77386)))) && less(get(o_53613, NM(2303), SITE(77387)), Value(2.0), 1)) && (std::fabs(({ Value t114295 = get(o_53613, NM(53), SITE(77388)); (num(t114295) - num(({ const Value t114293 = self; ({ const Value t114294[] = {o_53613, Value(1.0), q2_53627}; invoke(t114293, NM(447), SITE(77389), t114294, uint32_t(3)); }); }))); })) < 0.3)))) || (!truthy(m3_53625) && equal(get(o_53613, NM(519), SITE(77390)), Value(0.0))))) {
{
Value L3_53646 = add(get(o_53613, NM(519), SITE(77391)), Value(1.0));
if (truthy(({ const Value t114298 = lengthOf(get(self, NM(2729), SITE(77392)), SITE(77393)); !truthy(t114298) ? t114298 : ({ const Value t114296 = get(self, NM(2729), SITE(77394)); ({ const Value t114297[] = {Value(function(w8027, "", 1, {m3_53625, o_53613}, 2))}; invoke(t114296, NM(55), SITE(77395), t114297, uint32_t(1)); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t114305 = ({ const Value t114304 = ({ const bool t114303 = (!truthy(({ const bool t114299 = less(want_53617, add(lv_53619, Value(1.5)), 1); t114299 ? Value(t114299) : odd3_53620; })) || less(lead_53618, Value(((24.0 + (({ Value t114300 = get(o_53613, NM(167), SITE(77396)); (num(t114300) * num(get(o_53613, NM(303), SITE(77397)))); }) * 1.35)) + (Jmax(0.0, dv2_53629) * 7.0))), 1)); t114303 ? Value(t114303) : ({ const Value t114302 = ({ const Value t114301 = hold4_53624; !truthy(t114301) ? t114301 : Value(!truthy(odd3_53620)); }); !truthy(t114302) ? t114302 : Value(!truthy(get(o_53613, NM(2720), SITE(77398)))); }); }); truthy(t114304) ? t114304 : Value(less(get(o_53613, NM(2303), SITE(77399)), Value(1.5), 0)); }); truthy(t114305) ? t114305 : Value((less(get(o_53613, NM(2700), SITE(77400)), Value(0.0), 1) && !truthy(odd3_53620))); }))) {
{
if (less(L3_53646, Value(1.0), 1)) {
(void)({ const Value t114306 = self; ({ const Value t114307[] = {o_53613, dt_53614, s2_53615, v_53616, made(SHAPE(1360), {want_53617, odd3_53620, idler_53622, inLane2_53623, m3_53625, me_53626, q2_53627})}; invoke(t114306, NM(764), SITE(77401), t114307, uint32_t(5)); }); });
}
return undefined;
}
}
Value B12_53647 = ({ const Value t114308 = self; ({ const Value t114309[] = {o_53613, (truthy(m3_53625) ? ({ const Value t114310 = self; ({ const Value t114311[] = {o_53613, L3_53646, q2_53627}; invoke(t114310, NM(447), SITE(77402), t114311, uint32_t(3)); }); }) : Value(1.0)), G.F2_829}; invoke(t114308, NM(91), SITE(77403), t114309, uint32_t(3)); }); }); double dl_53648 = Jmax(1.5, (num(want_53617) - num(lv_53619))); double td_53649 = ((num(add(add(Value(Jmin(num(lead_53618), 60.0)), get(o_53613, NM(58), SITE(77404))), Value(25.0))) / dl_53648) + 3.0);
if (truthy(({ const Value t114313 = ({ const bool t114312 = ours3_53630; !t114312 ? Value(t114312) : inLane2_53623; }); !truthy(t114313) ? t114313 : Value(!truthy(odd3_53620)); }))) {
{
double ds_53651 = ({ double t114314 = ((num(get(o_53613, NM(77), SITE(77405))) - num(s2_53615)) - num(me_53626)); (t114314 - (num(get(o_53613, NM(58), SITE(77406))) / 2.0)); });
if ((((ds_53651 > (-2.0)) && less(v_53616, add(get(o_53613, NM(167), SITE(77407)), Value(0.5)), 1)) && ((ds_53651 / (num(v_53616) - num(get(o_53613, NM(167), SITE(77408))))) < (td_53649 + 2.5)))) {
return undefined;
}
}
}
if (truthy(m3_53625)) {
{
if (truthy(({ const bool t114319 = ((!ours3_53630 && less(get(q2_53627, NM(115), SITE(77409)), Value(2.0), 0)) && less(({ const Value t114315 = self; ({ const Value t114316[] = {o_53613, L3_53646, q2_53627}; invoke(t114315, NM(447), SITE(77410), t114316, uint32_t(3)); }); }), Value((-1.5)), 1)); !t114319 ? Value(t114319) : ({ const Value t114317 = get(self, NM(183), SITE(77411)); ({ const Value t114318[] = {Value(function(w8028, "", 1, {o_53613}, 2))}; invoke(t114317, NM(55), SITE(77412), t114318, uint32_t(1)); }); }); }))) {
return undefined;
}
if (((({ Value t114322 = get(B12_53647, NM(359), SITE(77413)); less(t114322, Value(({ double t114321 = (6.0 + (0.3 * num(get(o_53613, NM(167), SITE(77414))))); (t114321 + (Jmax(0.0, ({ Value t114320 = get(o_53613, NM(167), SITE(77415)); (num(t114320) - num(get(B12_53647, NM(2795), SITE(77416)))); })) * 5.0)); })), 0); }) || (({ Value t114323 = get(B12_53647, NM(2795), SITE(77417)); less(t114323, add(lv_53619, Value(0.8)), 0); }) && ({ Value t114324 = get(B12_53647, NM(359), SITE(77418)); less(t114324, add(lead_53618, Value(60.0)), 0); }))) || ({ Value t114330 = get(B12_53647, NM(533), SITE(77419)); less(t114330, Value(({ double t114329 = (5.0 + (0.25 * num(get(o_53613, NM(167), SITE(77420))))); (t114329 + (({ Value t114328 = get(B12_53647, NM(2794), SITE(77425)); less(t114328, get(o_53613, NM(167), SITE(77426)), 1); }) ? ({ double t114327 = (({ Value t114325 = get(B12_53647, NM(2794), SITE(77421)); (num(t114325) - num(get(o_53613, NM(167), SITE(77422)))); }) * 1.4); (t114327 + (Jpow(({ Value t114326 = get(B12_53647, NM(2794), SITE(77423)); (num(t114326) - num(get(o_53613, NM(167), SITE(77424)))); }), 2.0) / 3.6)); }) : 0.0)); })), 0); }))) {
{
if (less(L3_53646, Value(1.0), 1)) {
(void)({ const Value t114331 = self; ({ const Value t114332[] = {o_53613, dt_53614, s2_53615, v_53616, made(SHAPE(1360), {want_53617, odd3_53620, idler_53622, inLane2_53623, m3_53625, me_53626, q2_53627})}; invoke(t114331, NM(764), SITE(77427), t114332, uint32_t(5)); }); });
}
return undefined;
}
}
}
} else {
{
if (truthy(({ const bool t114334 = (!ours3_53630 || less(get(self, NM(924), SITE(77428)), Value(0.3), 1)); t114334 ? Value(t114334) : ({ const Value t114333 = get(get(self, NM(1194), SITE(77429)), NM(2716), SITE(77430)); !truthy(t114333) ? t114333 : Value(!truthy(get(o_53613, NM(2720), SITE(77431)))); }); }))) {
return undefined;
}
double past_53653 = (truthy(odd3_53620) ? (({ double t114337 = ({ double t114335 = Jmax(0.0, (num(gap3_53621) - 40.0)); (t114335 / Jmax(3.0, (num(get(o_53613, NM(167), SITE(77432))) - num(v_53616)))); }); (t114337 + (num(add(({ Value t114336 = add(Value(Jmin(40.0, Jmax(0.0, num(gap3_53621)))), get(self, NM(58), SITE(77433))); add(t114336, get(o_53613, NM(58), SITE(77434))); }), Value(12.0))) / (9.0 - Jmin(0.0, num(v_53616))))); }) + 1.0) : 0.0); Value need3_53654 = (truthy(odd3_53620) ? ({ Value t114338 = add(Value((30.0 + Jmax(0.0, num(gap3_53621)))), get(self, NM(58), SITE(77435))); add(t114338, get(o_53613, NM(58), SITE(77436))); }) : Value(({ double t114339 = (num(add(add(get(o_53613, NM(167), SITE(77437)), Value(dl_53648)), Value(25.0))) * Jmin(12.0, td_53649)); (t114339 + (truthy(get(o_53613, NM(2720), SITE(77438))) ? 0.0 : 40.0)); })));
const Value t114343 = listOf(({ const Value t114340 = self; ({ const Value t114341[] = {o_53613, add(({ Value t114342 = add(Value(Jmin(num(lead_53618), 60.0)), get(o_53613, NM(58), SITE(77439))); add(t114342, get(self, NM(58), SITE(77440))); }), Value(12.0)), Value(dl_53648), Value(dv2_53629)}; invoke(t114340, NM(2808), SITE(77441), t114341, uint32_t(4)); }); })); Value T_2_53655 = element(t114343, 0.0); Value S_2_53656 = element(t114343, 1.0); double L__53657 = ((num(({ const Value t114346 = get(({ const Value t114344 = get(self, NM(80), SITE(77442)); ({ const Value t114345[] = {add(get(o_53613, NM(77), SITE(77443)), Value(150.0))}; invoke(t114344, NM(53), SITE(77444), t114345, uint32_t(1)); }); }), NM(468), SITE(77445)); truthy(t114346) ? t114346 : Value(90.0); })) / 3.6) * 1.05);
if (((!truthy(odd3_53620) && !truthy(get(o_53613, NM(2720), SITE(77446)))) && ({ double t114349 = ({ Value t114347 = add(T_2_53655, S_2_53656); (num(t114347) * num(add(add(Value(L__53657), lv_53619), Value(dl_53648)))); }); (t114349 > (({ Value t114348 = get(self, NM(337), SITE(77447)); (num(t114348) - (num(get(o_53613, NM(77), SITE(77448))) - num(s2_53615))); }) - 10.0)); }))) {
return undefined;
}
if (truthy(({ const Value t114353 = ({ const Value t114350 = odd3_53620; !truthy(t114350) ? t114350 : Value(less(v_53616, Value((-0.3)), 1)); }); !truthy(t114353) ? t114353 : Value(({ Value t114352 = add(Value((past_53653 * L__53657)), need3_53654); less(t114352, Value(({ Value t114351 = get(self, NM(337), SITE(77449)); (num(t114351) - (num(get(o_53613, NM(77), SITE(77450))) - num(s2_53615))); })), 1); })); }))) {
return undefined;
}
for (Walk t114354(get(self, NM(183), SITE(77451))); t114354.next();) { Value q3_53659 = t114354.now();
if (((!equal(q3_53659, o_53613) && !truthy(get(q3_53659, NM(523), SITE(77452)))) && (less(get(q3_53659, NM(114), SITE(77463)), Value(0.0), 0) ? (({ Value t114355 = get(q3_53659, NM(77), SITE(77453)); less(t114355, Value((num(get(o_53613, NM(77), SITE(77454))) - 8.0)), 1); }) && ({ double t114357 = ({ Value t114356 = get(q3_53659, NM(77), SITE(77455)); (num(t114356) - num(get(o_53613, NM(77), SITE(77456)))); }); less(Value(t114357), add(need3_53654, Value((past_53653 * Jmax(8.0, num(get(q3_53659, NM(167), SITE(77457))))))), 0); })) : ((less(get(q3_53659, NM(53), SITE(77458)), Value(0.3), 1) && (std::fabs(({ Value t114358 = get(q3_53659, NM(77), SITE(77459)); (num(t114358) - num(get(o_53613, NM(77), SITE(77460)))); })) < 40.0)) && !truthy(({ const Value t114359 = get(o_53613, NM(2720), SITE(77461)); !truthy(t114359) ? t114359 : get(q3_53659, NM(2720), SITE(77462)); })))))) {
return undefined;
}
}
if (((!truthy(odd3_53620) && less(get(o_53613, NM(77), SITE(77464)), s2_53615, 0)) && ((num(s2_53615) - num(get(o_53613, NM(77), SITE(77465)))) > (60.0 + (dv2_53629 * 9.0))))) {
return undefined;
}
Value c2_53658 = ({ const Value t114360 = get(self, NM(80), SITE(77466)); ({ const Value t114361[] = {add(get(o_53613, NM(77), SITE(77467)), Value(120.0))}; invoke(t114360, NM(53), SITE(77468), t114361, uint32_t(1)); }); });
if (truthy(({ const bool t114366 = (!truthy(odd3_53620) && !truthy(get(o_53613, NM(2720), SITE(77469)))); !t114366 ? Value(t114366) : ({ const Value t114365 = ({ const Value t114364 = ({ const Value t114363 = ({ const bool t114362 = less(get(c2_53658, NM(481), SITE(77470)), Value((1.0 / 350.0)), 1); t114362 ? Value(t114362) : get(c2_53658, NM(403), SITE(77471)); }); truthy(t114363) ? t114363 : get(c2_53658, NM(453), SITE(77472)); }); truthy(t114364) ? t114364 : get(c2_53658, NM(99), SITE(77473)); }); truthy(t114365) ? t114365 : Value(less(get(c2_53658, NM(1857), SITE(77474)), Value(1.0), 1)); }); }))) {
return undefined;
}
}
}
(void)({ const Value t114367 = L3_53646; set(o_53613, NM(519), t114367, SITE(77475)); t114367; });
(void)({ const double t114368 = 0.0; set(o_53613, NM(2303), Value(t114368), SITE(77476)); t114368; });
(void)({ const double t114374 = (truthy(({ const Value t114373 = ({ const Value t114371 = ({ const Value t114370 = m3_53625; !truthy(t114370) ? t114370 : Value(!truthy(get(o_53613, NM(593), SITE(77478)))); }); !truthy(t114371) ? t114371 : Value(!truthy(get(o_53613, NM(1194), SITE(77479)))); }); !truthy(t114373) ? t114373 : Value(less(({ const Value t114372 = self; invoke(t114372, NM(1269), SITE(77480), nullptr, uint32_t(0)); }), Value(0.12), 0)); })) ? (12.0 + (30.0 * num(({ const Value t114369 = self; invoke(t114369, NM(1269), SITE(77477), nullptr, uint32_t(0)); })))) : 0.0); set(o_53613, NM(2701), Value(t114374), SITE(77481)); t114374; });
}
} else {
if (truthy(get(o_53613, NM(519), SITE(77482)))) {
(void)({ const Value t114375 = self; ({ const Value t114376[] = {o_53613, dt_53614, s2_53615, v_53616, made(SHAPE(1360), {want_53617, odd3_53620, idler_53622, inLane2_53623, m3_53625, me_53626, q2_53627})}; invoke(t114375, NM(764), SITE(77483), t114376, uint32_t(5)); }); });
}
}
return undefined;
}
// stretch 24889
Value w8062(const Call& c) { Globals& G = *now_; (void)c;     Value t_53764 = c[0]; 
double a2_53765 = ({ Value t114606 = ({ const Value t114604[] = {t_53764, Value(0.1), Value(0.9)}; call(G.ease2_856, undefined, t114604, uint32_t(3)); }); (num(t114606) * (1.0 - num(({ const Value t114605[] = {t_53764, Value(2.6), Value(3.4)}; call(G.ease2_856, undefined, t114605, uint32_t(3)); })))); });
return made(SHAPE(1369), {Value(((-0.12) * a2_53765)), ({ const Value t114607[] = {G.D2_859, listed({Value(0.1), Value(0.54)}), Value(a2_53765)}; call(G.mid2_858, undefined, t114607, uint32_t(3)); }), ({ const Value t114608[] = {G.E_860, listed({Value((-0.08)), Value(0.54)}), Value(a2_53765)}; call(G.mid2_858, undefined, t114608, uint32_t(3)); }), Value(((-0.25) * a2_53765)), Value((0.03 * a2_53765))});
}
// kiss 25003
Value w8127(const Call& c) { (void)c;      
return made(SHAPE(1378), {listed({Value(0.3), Value((-0.1))}), listed({Value(0.28), Value((-0.24))}), Value(0.14), Value(0.06)});
}
// grow 27994
Value w8200(const Call& c) { (void)c;     Value l_54068 = c[0]; Value k_54069 = c[1]; Value x_54070 = c[2]; Value y_54071 = c[3]; 
return ({ const Value t115094 = l_54068; ({ const Value t115095[] = {Value(function(w8201, "", 1, {x_54070, k_54069, y_54071}, 2))}; invoke(t115094, NM(16), SITE(77817), t115095, uint32_t(1)); }); });
}
// monkeyWalk 28664
Value w8209(const Call& c) { Globals& G = *now_; (void)c;     Value c2_54103 = c[0]; Value x_54104 = c[1]; Value y_54105 = c[2]; Value m3_54106 = c[3]; Value o_54107 = c[4]; 
return f713(c2_54103, x_54104, y_54105, m3_54106, o_54107, get(G.KINDS3_938, NM(2811), SITE(77855)), 1.0);
}
// constructor 29483
Value w8294(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t115791 = get(G.STOP_674, NM(854), SITE(78286)); set(self, NM(853), t115791, SITE(78287)); t115791; });
(void)({ const double t115792 = 0.0; set(self, NM(602), Value(t115792), SITE(78288)); t115792; });
(void)({ const Value t115793 = TX(6698); set(self, NM(519), t115793, SITE(78289)); t115793; });
(void)({ const double t115794 = 0.0; set(self, NM(1200), Value(t115794), SITE(78290)); t115794; });
(void)({ const double t115795 = 0.0; set(self, NM(95), Value(t115795), SITE(78291)); t115795; });
return self;
}
// coat 29562
Value w8304(const Call& c) { Globals& G = *now_; (void)c;     Value id_54464 = c[0]; 
return made(SHAPE(1416), {({ const Value t115863[] = {({ const Value t115864 = G.KIDS_1032; ({ const Value t115865[] = {G.TOPS_1030}; invoke(t115864, NM(386), SITE(78362), t115865, uint32_t(1)); }); }), id_54464, Value(8120.0)}; call(G.q_1035, undefined, t115863, uint32_t(3)); }), ({ const Value t115866[] = {G.BOOTS_1033, id_54464, Value(8121.0)}; call(G.q_1035, undefined, t115866, uint32_t(3)); }), ({ const Value t115867[] = {G.PACKS_1034, id_54464, Value(8122.0)}; call(G.q_1035, undefined, t115867, uint32_t(3)); }), (less(({ const Value t115868[] = {id_54464, Value(8123.0)}; call(G.hash_226, undefined, t115868, uint32_t(2)); }), Value(0.5), 0) ? TX(635) : Value(0.0))});
}
// function 30529
Value w8369(const Call& c) { Globals& G = *now_; (void)c;     Value a2_54661 = c[0]; 
return made(SHAPE(1424), {({ const Value t116702[] = {get(a2_54661, NM(77), SITE(79010)), Value((30.0 - num(get(a2_54661, NM(108), SITE(79011))))), Value(0.4), Value(0.4)}; call(G.box3_1014, undefined, t116702, uint32_t(4)); }), Value(true), get(a2_54661, NM(95), SITE(79012))});
}
// function 30819
Value w8407(const Call& c) { Globals& G = *now_; (void)c;   const Value i_54836 = c.fn->held_()[0]; const Value K_54835 = c.fn->held_()[1];  Value g_54837 = c[0]; 
Value z_54838 = ({ const Value t117316[] = {Value(({ Value t117317 = get(g_54837, NM(77), SITE(79695)); (num(t117317) - num(get(i_54836, NM(77), SITE(79696)))); })), get(g_54837, NM(854), SITE(79697))}; call(G.laneZ_1057, undefined, t117316, uint32_t(2)); }); double k_54839 = std::cos(num(({ const Value t117318 = get(g_54837, NM(602), SITE(79698)); truthy(t117318) ? t117318 : Value(0.0); })));
(void)({ const double t117323 = ({ Value t117322 = ({ const Value t117319[] = {Value(((20.0 - std::fabs(({ Value t117320 = get(g_54837, NM(77), SITE(79699)); (num(t117320) - num(get(i_54836, NM(77), SITE(79700)))); }))) / 6.0))}; call(G.clamp4_222, undefined, t117319, uint32_t(1)); }); (num(t117322) * num(({ const Value t117321[] = {Value(((num(get(g_54837, NM(854), SITE(79701))) - 3.0) / 5.0))}; call(G.clamp4_222, undefined, t117321, uint32_t(1)); }))); }); set(g_54837, NM(314), Value(t117323), SITE(79702)); t117323; });
Value ride5_54840 = ((k_54839 > 0.998) ? Value(function(w8408, "", 0, {K_54835, g_54837, z_54838}, 2)) : Value(function(w8409, "", 0, {K_54835, g_54837, z_54838, Value(k_54839)}, 2)));
return listed({z_54838, (truthy(get(g_54837, NM(2823), SITE(79703))) ? Value(function(w8410, "", 0, {K_54835, g_54837, z_54838}, 2)) : ride5_54840)});
}
// function 31404
Value w8450(const Call& c) { (void)c;   const Value S37_54958 = c.fn->held_()[0]; const Value o_54957 = c.fn->held_()[1];  Value a2_54972 = c[0]; 
const Value t117919 = listOf(({ const Value t117916 = S37_54958; ({ const Value t117917[] = {({ const Value t117918 = get(o_54957, NM(963), SITE(80138)); truthy(t117918) ? t117918 : listed({listed({TX(1166), TX(676)}), listed({TX(1009), TX(623)}), listed({TX(1010), ({ 0.0; undefined; })}), listed({TX(866), ({ 0.0; undefined; })}), listed({TX(1166), TX(676)})}); })}; invoke(t117916, NM(919), SITE(80139), t117917, uint32_t(1)); }); })); Value p_54973 = element(t117919, 0.0); Value h4_54974 = element(t117919, 1.0);
return ({ const Value t117920 = a2_54972; ({ const Value t117921[] = {p_54973, ({ const Value t117922 = S37_54958; ({ const Value t117923[] = {Value(4.0), Value(9.0)}; invoke(t117922, NM(115), SITE(80140), t117923, uint32_t(2)); }); }), made(SHAPE(107), {h4_54974, (equal(h4_54974, TX(676)) ? TX(1167) : ({ 0.0; undefined; }))})}; invoke(t117920, NM(922), SITE(80141), t117921, uint32_t(3)); }); });
}
// function 35829
Value w8520(const Call& c) { (void)c;     Value a2_55169 = c[0]; 
return ({ const Value t119114 = a2_55169; ({ const Value t119115[] = {Value(1.0)}; invoke(t119114, NM(924), SITE(81008), t119115, uint32_t(1)); }); });
}
// function 35966
Value w8533(const Call& c) { (void)c;   const Value S37_55201 = c.fn->held_()[0];  Value a2_55206 = c[0]; Value i_55207 = c[1]; 
return ({ const Value t119431 = a2_55206; ({ const Value t119432[] = {Value(({ Value t119433 = get(S37_55201, NM(7), SITE(81218)); (num(t119433) - (num(i_55207) * 0.5)); })), get(S37_55201, NM(108), SITE(81219))}; invoke(t119431, NM(918), SITE(81220), t119432, uint32_t(2)); }); });
}
// all 37759
Value w8671(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_55651 = Value(array());
for (Walk t121300(get(self, NM(2848), SITE(82762))); t121300.next();) { Value S37_55652 = t121300.now();
(void)({ const Value t121301 = l_55651; ({ Arr* t121302 = array(1); spread(t121302, get(S37_55652, NM(183), SITE(82763))); const Value t121302r = invoke(t121301, NM(2), SITE(82764), t121302->a, uint32_t(t121302->n)); keep(t121302); t121302r; }); });
}
if (truthy(get(self, NM(2851), SITE(82765)))) {
(void)({ const Value t121303 = l_55651; ({ Arr* t121304 = array(1); spread(t121304, get(get(self, NM(2851), SITE(82766)), NM(183), SITE(82767))); const Value t121304r = invoke(t121303, NM(2), SITE(82768), t121304->a, uint32_t(t121304->n)); keep(t121304); t121304r; }); });
}
return l_55651;
}
// function 37866
Value w8696(const Call& c) { (void)c;   const Value H6_55701 = c.fn->held_()[0];  Value p_55714 = c[0]; 
return element(element(H6_55701, get(p_55714, NM(49), SITE(82964))), 0.0);
}
// function 38111
Value w8750(const Call& c) { (void)c;     Value v_55898 = c[0]; 
return ({ const Value t121922 = ({ const Value t121920 = Value(Jround((num(v_55898) * 0.62))); ({ const Value t121921[] = {Value(16.0)}; invoke(t121920, NM(986), SITE(83330), t121921, uint32_t(1)); }); }); ({ const Value t121923[] = {Value(2.0), TX(10)}; invoke(t121922, NM(987), SITE(83331), t121923, uint32_t(2)); }); });
}
// near13 39894
bool f8871(double c2_56727, Value q2_56707) { Globals& G = *now_; 
return (({ double t123611 = std::fabs((num(get(q2_56707, NM(108), SITE(84493))) - c2_56727)); (t123611 < G.CLEAR_1215); }) || (equal(get(q2_56707, NM(1019), SITE(84494)), TX(1348)) && ({ double t123614 = ({ double t123612 = (num(get(q2_56707, NM(882), SITE(84495))) - c2_56727); (t123612 * (num(get(q2_56707, NM(108), SITE(84496))) - c2_56727)); }); (t123614 <= ({ double t123613 = G.CLEAR_1215; (t123613 * std::fabs((num(get(q2_56707, NM(108), SITE(84497))) - c2_56727))); })); })));
}
// hills 41313
Value w8904(const Call& c) { (void)c;     Value x_56843 = c[0]; Value w_56844 = c[1]; Value h4_56845 = c[2]; Value y_56846 = c[3]; Value a2_56847 = c[4]; Value col_56848 = c[5]; Value r_56849 = c[6]; 
(void)({ const Value t123806 = col_56848; set(x_56843, NM(25), t123806, SITE(84639)); t123806; });
(void)({ const Value t123807 = x_56843; invoke(t123807, NM(159), SITE(84640), nullptr, uint32_t(0)); });
(void)({ const Value t123808 = x_56843; ({ const Value t123809[] = {Value(0.0), h4_56845}; invoke(t123808, NM(166), SITE(84641), t123809, uint32_t(2)); }); });
{ double i_56850 = 0.0;
for (; (i_56850 <= 24.0); (i_56850 = (i_56850 + 1.0))) {
(void)({ const Value t123811 = x_56843; ({ const Value t123812[] = {Value(((num(w_56844) * i_56850) / 24.0)), Value(({ double t123814 = (num(h4_56845) * num(y_56846)); (t123814 + ({ double t123813 = (num(a2_56847) * num(h4_56845)); (t123813 * (num(call(r_56849, undefined, nullptr, uint32_t(0))) - 0.5)); })); }))}; invoke(t123811, NM(165), SITE(84642), t123812, uint32_t(2)); }); });
} }
(void)({ const Value t123815 = x_56843; ({ const Value t123816[] = {w_56844, h4_56845}; invoke(t123815, NM(165), SITE(84643), t123816, uint32_t(2)); }); });
(void)({ const Value t123817 = x_56843; invoke(t123817, NM(161), SITE(84644), nullptr, uint32_t(0)); });
return undefined;
}
// plane 46138
Value w9027(const Call& c) { Globals& G = *now_; (void)c;      
return G.plane_6160;
}
// compressor 46167
Value w9051(const Call& c) { Globals& G = *now_; (void)c;      
return G.compressor_1525;
}
// function 46357
Value w9124(const Call& c) { (void)c;   const Value k_57358 = c.fn->held_()[0];  Value v_57365 = c[0]; Value i_57366 = c[1]; 
return Value((num(v_57365) / num(element(get(k_57358, NM(291), SITE(85231)), i_57366))));
}
// someLane 46421
double f9148(Value X_57455, Value u_57456, Value w_57397) { Globals& G = *now_; 
const Value t125047 = listOf(f9147(X_57455, w_57397)); Value n3_57457 = element(t125047, 0.0); Value m3_57458 = element(t125047, 1.0); Value q2_57459 = element(t125047, 2.0); double k_57460 = ((num(u_57456) * num(({ Value t125048 = add(n3_57457, m3_57458); add(t125048, Value((0.7 * num(n3_57457)))); }))) - 0.7);
return (((k_57460 < 0.0) || (k_57460 < 1.0)) ? 0.0 : (less(Value(k_57460), n3_57457, 0) ? ({ double t125050 = G.LANE_229; (t125050 * num(({ const Value t125049[] = {Value(k_57460)}; call(G.floor4_1344, undefined, t125049, uint32_t(1)); }))); }) : ({ double t125056 = ({ Value t125052 = ({ const Value t125051[] = {q2_57459}; call(G.base_236, undefined, t125051, uint32_t(1)); }); (num(t125052) - G.OURS_230); }); (t125056 + ({ double t125055 = G.LANE_229; (t125055 * num(({ const Value t125053[] = {Value((num(m3_57458) - 1.0)), ({ const Value t125054[] = {Value((k_57460 - num(n3_57457)))}; call(G.floor4_1344, undefined, t125054, uint32_t(1)); })}; call(G.min9_1346, undefined, t125053, uint32_t(2)); }))); })); })));
}
Value w9148(const Call& c) { (void)c; const Value w_57397 = c.fn->held_()[0]; return Value(f9148(c[0], c[1], w_57397)); }
// function 46538
Value w9167(const Call& c) { (void)c;   const Value area5_57405 = c.fn->held_()[0]; const Value dusty2_57564 = c.fn->held_()[1]; const Value out10_57396 = c.fn->held_()[2];  Value p_57571 = c[0]; 
return f9138(p_57571, dusty2_57564, made(SHAPE(196), {Value(2.0)}), out10_57396);
}
// q2 46702
double f9198(double a2_57736, double b_57737, double dx_57738, double dy_57739, double j_57730, Value P14_57722, double i_57729, Value g_57724) { 
double o_57740 = (({ double t125540 = (Jmod((j_57730 + b_57737), num(P14_57722)) * num(P14_57722)); (t125540 + Jmod((i_57729 + a2_57736), num(P14_57722))); }) * 2.0);
return ({ double t125541 = (num(element(g_57724, o_57740)) * dx_57738); (t125541 + (num(element(g_57724, (o_57740 + 1.0))) * dy_57739)); });
}
// when 49156
Value w9333(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58708 = c[0]; 
return Value(({ Value t127691 = ({ const Value t127689[] = {get(q2_58708, NM(121), SITE(86879)), Value(0.3), Value(0.8)}; call(G.ease_225, undefined, t127689, uint32_t(3)); }); (num(t127691) * num(({ const Value t127690[] = {get(q2_58708, NM(103), SITE(86880)), Value(0.05), Value(0.3)}; call(G.ease_225, undefined, t127690, uint32_t(3)); }))); }));
}
// cone 49478
Value w9368(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58858 = c[0]; Value e_58859 = c[1]; Value c2_58860 = c[2]; Value P14_58861 = c[3]; Value t_58862 = c[4]; 
(void)({ const Value t128173 = c2_58860; ({ const Value t128174[] = {Value(0.0), Value(0.28)}; invoke(t128173, NM(180), SITE(87256), t128174, uint32_t(2)); }); });
(void)({ const Value t128175 = c2_58860; ({ const Value t128176[] = {Value(({ double t128177 = ((-num(t_58862)) * 5.0); (t128177 * Jsign(num(get(e_58859, NM(2917), SITE(87257))))); }))}; invoke(t128175, NM(556), SITE(87258), t128176, uint32_t(1)); }); });
(void)({ const Value t128179 = ({ const Value t128178[] = {listed({Value(222.0), Value(104.0), Value(44.0)})}; call(P14_58861, undefined, t128178, uint32_t(1)); }); set(c2_58860, NM(25), t128179, SITE(87259)); t128179; });
(void)({ const Value t128180 = c2_58860; invoke(t128180, NM(159), SITE(87260), nullptr, uint32_t(0)); });
(void)({ const Value t128181 = c2_58860; ({ const Value t128182[] = {Value((-0.3)), Value((-0.35))}; invoke(t128181, NM(166), SITE(87261), t128182, uint32_t(2)); }); });
(void)({ const Value t128183 = c2_58860; ({ const Value t128184[] = {Value(0.3), Value((-0.35))}; invoke(t128183, NM(165), SITE(87262), t128184, uint32_t(2)); }); });
(void)({ const Value t128185 = c2_58860; ({ const Value t128186[] = {Value(0.3), Value((-0.28))}; invoke(t128185, NM(165), SITE(87263), t128186, uint32_t(2)); }); });
(void)({ const Value t128187 = c2_58860; ({ const Value t128188[] = {Value(0.2), Value((-0.28))}; invoke(t128187, NM(165), SITE(87264), t128188, uint32_t(2)); }); });
(void)({ const Value t128189 = c2_58860; ({ const Value t128190[] = {Value(0.05), Value(0.4)}; invoke(t128189, NM(165), SITE(87265), t128190, uint32_t(2)); }); });
(void)({ const Value t128191 = c2_58860; ({ const Value t128192[] = {Value((-0.05)), Value(0.4)}; invoke(t128191, NM(165), SITE(87266), t128192, uint32_t(2)); }); });
(void)({ const Value t128193 = c2_58860; ({ const Value t128194[] = {Value((-0.2)), Value((-0.28))}; invoke(t128193, NM(165), SITE(87267), t128194, uint32_t(2)); }); });
(void)({ const Value t128195 = c2_58860; ({ const Value t128196[] = {Value((-0.3)), Value((-0.28))}; invoke(t128195, NM(165), SITE(87268), t128196, uint32_t(2)); }); });
(void)({ const Value t128197 = c2_58860; invoke(t128197, NM(164), SITE(87269), nullptr, uint32_t(0)); });
(void)({ const Value t128198 = c2_58860; invoke(t128198, NM(161), SITE(87270), nullptr, uint32_t(0)); });
(void)({ const Value t128200 = ({ const Value t128199[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(P14_58861, undefined, t128199, uint32_t(1)); }); set(c2_58860, NM(25), t128200, SITE(87271)); t128200; });
(void)({ const Value t128201 = c2_58860; ({ const Value t128202[] = {Value((-0.13)), Value((-0.02)), Value(0.26), Value(0.16)}; invoke(t128201, NM(44), SITE(87272), t128202, uint32_t(4)); }); });
return undefined;
}
// function 50332
Value w9441(const Call& c) { (void)c;     Value v_59274 = c[0]; 
return Value((num(v_59274) / 100.0));
}
// pale2 50822
double f9481(double size2_59774, double len2_59775) { 
return Jmax(0.3, Jpow(((size2_59774 * 5.0) / ((size2_59774 * 5.0) + len2_59775)), 0.6));
}
// mix6 51021
Value w9487(const Call& c) { (void)c;     Value a2_60020 = c[0]; Value b_60021 = c[1]; Value u_60022 = c[2]; 
return add(a2_60020, Value(((num(b_60021) - num(a2_60020)) * num(u_60022))));
}
// t 51191
Value w9508(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_60026 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value text2_60109 = c[0]; Value a2_60110 = c[1]; Value b_60111 = c[2]; Value size2_60112 = c[3]; Value col_60113 = c[4]; Value t130796 = c[5]; if (t130796.undef()) t130796 = TX(11); Value al_60114 = t130796; Value t130797 = c[6]; if (t130797.undef()) t130797 = Value(700.0); Value w_60115 = t130797; 
Value x_60116 = get(self, NM(7), SITE(89413)); double z_60117 = ({ double t130798 = (num(get(self, NM(135), SITE(89414))) * num(size2_60112)); (t130798 * num(get(_Pen_60026->v, NM(108), SITE(89415)))); });
if ((z_60117 < 2.2)) {
{
if ((z_60117 > 1.1)) {
{
double l_60118 = ((num(lengthOf(text2_60109, SITE(89416))) * num(size2_60112)) * 0.4);
(void)({ const Value t130799 = self; ({ const Value t130800[] = {(equal(al_60114, TX(12)) ? a2_60110 : Value((equal(al_60114, TX(9)) ? (num(a2_60110) - l_60118) : (num(a2_60110) - (l_60118 / 2.0))))), add(b_60111, Value((num(size2_60112) * 0.18))), Value(l_60118), Value((num(size2_60112) * 0.3)), col_60113, Value(0.0)}; invoke(t130799, NM(126), SITE(89417), t130800, uint32_t(6)); }); });
}
}
return undefined;
}
}
(void)({ const Value t130801 = x_60116; invoke(t130801, NM(31), SITE(89418), nullptr, uint32_t(0)); });
(void)({ const Value t130802 = x_60116; ({ const Value t130803[] = {a2_60110, b_60111}; invoke(t130802, NM(180), SITE(89419), t130803, uint32_t(2)); }); });
(void)({ const Value t130804 = x_60116; ({ const Value t130805[] = {Value((num(size2_60112) / 20.0)), Value(((-num(size2_60112)) / 20.0))}; invoke(t130804, NM(155), SITE(89420), t130805, uint32_t(2)); }); });
(void)({ const Value t130806 = glue({w_60115, TX(6972)}); set(x_60116, NM(24), t130806, SITE(89421)); t130806; });
(void)({ const Value t130807 = al_60114; set(x_60116, NM(28), t130807, SITE(89422)); t130807; });
(void)({ const Value t130808 = col_60113; set(x_60116, NM(25), t130808, SITE(89423)); t130808; });
(void)({ const Value t130809 = x_60116; ({ const Value t130810[] = {text2_60109, Value(0.0), Value(0.0)}; invoke(t130809, NM(29), SITE(89424), t130810, uint32_t(3)); }); });
(void)({ const Value t130811 = x_60116; invoke(t130811, NM(38), SITE(89425), nullptr, uint32_t(0)); });
return undefined;
}
// pizza 51609
Value w9549(const Call& c) { (void)c;     Value p_60266 = c[0]; Value t131274 = c[1]; if (t131274.undef()) t131274 = Value(object()); Value s2_60267 = t131274; 
(void)({ const Value t131275 = p_60266; ({ const Value t131276[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.036), TX(7032)}; invoke(t131275, NM(126), SITE(89677), t131276, uint32_t(5)); }); });
if (truthy(get(s2_60267, NM(371), SITE(89678)))) {
{
(void)({ const Value t131277 = p_60266; ({ const Value t131278[] = {Value(0.33), Value(0.036), Value(function(w9550, "", 1, {}, 2)), Value(1.92)}; invoke(t131277, NM(431), SITE(89679), t131278, uint32_t(4)); }); });
Value n3_60268 = ({ const Value t131279 = get(s2_60267, NM(12), SITE(89680)); !t131279.none() ? t131279 : Value(3.0); });
{ double i_60270 = 0.0;
for (; less(Value(i_60270), n3_60268, 0); (i_60270 = (i_60270 + 1.0))) {
{
(void)({ const Value t131281 = p_60266; ({ const Value t131282[] = {listed({listed({Value((0.03 + (i_60270 * 0.09))), Value(0.036)}), listed({Value((0.12 + (i_60270 * 0.09))), Value(0.036)}), listed({Value((0.075 + (i_60270 * 0.09))), Value(0.055)})}), TX(7033)}; invoke(t131281, NM(221), SITE(89681), t131282, uint32_t(2)); }); });
(void)({ const Value t131283 = p_60266; ({ const Value t131284[] = {Value((0.075 + (i_60270 * 0.09))), Value(0.046), Value(0.007), TX(7034), Value(0.0)}; invoke(t131283, NM(112), SITE(89682), t131284, uint32_t(5)); }); });
}
} }
}
} else {
(void)({ const Value t131285 = p_60266; ({ const Value t131286[] = {TX(7035), Value(0.165), Value(0.008), Value(0.026), TX(3684)}; invoke(t131285, NM(122), SITE(89683), t131286, uint32_t(5)); }); });
}
return undefined;
}
// lift 51883
Value w9594(const Call& c) { (void)c;      
return undefined;
}
// soil 52863
Value w9671(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_60687 = c[0]; Value s2_60688 = c[1]; 
const Value t132314 = K_60687; needObject(t132314); Value L3_60689 = get(t132314, NM(171), SITE(90303)); Value mixc16_60690 = get(t132314, NM(234), SITE(90304)); Value world_60691 = get(t132314, NM(119), SITE(90305)); Value S37_60692 = ({ const Value t132318 = ({ Value t132316; t132316 = ({ const Value t132317 = get(world_60691, NM(1746), SITE(90306)); if (t132317.none()) goto L132315; get(t132317, NM(66), SITE(90307)); }); L132315: t132316; }); !truthy(t132318) ? t132318 : get(world_60691, NM(1746), SITE(90308)); }); Value c2_60693 = ({ const Value t132319[] = {({ const Value t132320[] = {({ const Value t132321 = L3_60689; ({ const Value t132322[] = {(truthy(S37_60692) ? get(S37_60692, NM(291), SITE(90309)) : ({ const Value t132323[] = {get(world_60691, NM(78), SITE(90310)), ({ const Value t132324 = world_60691; ({ const Value t132325[] = {s2_60688}; invoke(t132324, NM(406), SITE(90311), t132325, uint32_t(1)); }); })}; call(G.soilOf_256, undefined, t132323, uint32_t(2)); }))}; invoke(t132321, NM(267), SITE(90312), t132322, uint32_t(1)); }); }), get(L3_60689, NM(78), SITE(90313)), Value((0.15 * num(get(L3_60689, NM(203), SITE(90314)))))}; call(mixc16_60690, undefined, t132320, uint32_t(3)); }), ({ const Value t132326[] = {get(L3_60689, NM(274), SITE(90315)), listed({Value(255.0), Value(236.0), Value(208.0)}), Value((0.3 * num(get(L3_60689, NM(263), SITE(90316)))))}; call(mixc16_60690, undefined, t132326, uint32_t(3)); }), Value((0.32 + (equal(({ Value t132328; t132328 = ({ const Value t132329 = S37_60692; if (t132329.none()) goto L132327; get(t132329, NM(483), SITE(90318)); }); L132327: t132328; }), TX(2410)) ? (0.3 * num(get(L3_60689, NM(263), SITE(90317)))) : 0.0)))}; call(mixc16_60690, undefined, t132319, uint32_t(3)); });
return (truthy(S37_60692) ? ({ const Value t132330[] = {c2_60693, ({ const Value t132331 = get(S37_60692, NM(291), SITE(90319)); ({ const Value t132332[] = {Value(function(w9672, "", 1, {}, 2))}; invoke(t132331, NM(16), SITE(90320), t132332, uint32_t(1)); }); }), Value((0.85 * num(get(L3_60689, NM(203), SITE(90321)))))}; call(mixc16_60690, undefined, t132330, uint32_t(3)); }) : c2_60693);
}
// band 52922
Value w9679(const Call& c) { (void)c;     Value K_60749 = c[0]; Value R3_60750 = c[1]; Value za_60751 = c[2]; Value zb_60752 = c[3]; Value a2_60753 = c[4]; Value b_60754 = c[5]; 
const Value t132406 = K_60749; needObject(t132406); Value c2_60755 = get(t132406, NM(128), SITE(90407)); Value PX_60756 = get(t132406, NM(296), SITE(90408)); Value PY_60757 = get(t132406, NM(297), SITE(90409)); Value world_60758 = get(t132406, NM(119), SITE(90410)); Value XS_60759 = ({ const Value t132407 = K_60749; ({ const Value t132408[] = {a2_60753, b_60754, get(R3_60750, NM(1299), SITE(90411))}; invoke(t132407, NM(366), SITE(90412), t132408, uint32_t(3)); }); }); double n3_60760 = (num(lengthOf(XS_60759, SITE(90413))) - 1.0);
(void)({ const Value t132409 = c2_60755; invoke(t132409, NM(159), SITE(90414), nullptr, uint32_t(0)); });
{ double k_60764 = 0.0;
for (; (k_60764 <= n3_60760); (k_60764 = (k_60764 + 1.0))) {
{
Value X_60765 = element(XS_60759, k_60764); Value z_60766 = f9680(za_60751, X_60765);
(void)({ const Value t132411 = c2_60755; ({ const Value t132412[] = {({ const Value t132413[] = {X_60765, z_60766}; call(PX_60756, undefined, t132413, uint32_t(2)); }), ({ const Value t132414[] = {({ const Value t132415 = world_60758; ({ const Value t132416[] = {X_60765}; invoke(t132415, NM(40), SITE(90415), t132416, uint32_t(1)); }); }), z_60766}; call(PY_60757, undefined, t132414, uint32_t(2)); })}; invoke(t132411, NM(165), SITE(90416), t132412, uint32_t(2)); }); });
}
} }
{ double k_60767 = n3_60760;
for (; (k_60767 >= 0.0); (k_60767 = (k_60767 - 1.0))) {
{
Value X_60768 = element(XS_60759, k_60767); Value z_60769 = f9680(zb_60752, X_60768);
(void)({ const Value t132418 = c2_60755; ({ const Value t132419[] = {({ const Value t132420[] = {X_60768, z_60769}; call(PX_60756, undefined, t132420, uint32_t(2)); }), ({ const Value t132421[] = {({ const Value t132422 = world_60758; ({ const Value t132423[] = {X_60768}; invoke(t132422, NM(40), SITE(90417), t132423, uint32_t(1)); }); }), z_60769}; call(PY_60757, undefined, t132421, uint32_t(2)); })}; invoke(t132418, NM(165), SITE(90418), t132419, uint32_t(2)); }); });
}
} }
(void)({ const Value t132424 = c2_60755; invoke(t132424, NM(164), SITE(90419), nullptr, uint32_t(0)); });
return undefined;
}
// limitMag 53948
Value w9717(const Call& c) { Globals& G = *now_; (void)c;     Value L3_60924 = c[0]; 
return Value(({ Value t132661 = ({ const Value t132659[] = {Value((-3.2)), Value(7.4), Value(Jpow(num(({ const Value t132660[] = {get(L3_60924, NM(352), SITE(90475)), Value((-3.5)), Value((-17.0))}; call(G.ease_225, undefined, t132660, uint32_t(3)); })), 0.72))}; call(G.mix3_223, undefined, t132659, uint32_t(3)); }); (num(t132661) - (1.6 * num(get(L3_60924, NM(325), SITE(90476))))); }));
}
// way3 59599
Value f9834(Value u2_61633, Value z0_61623, Value i_61620, double d_61624, Value K_61619) { 
double z_61634 = (num(z0_61623) * (1.0 + (1.9 * num(u2_61633)))); Value X_61635 = ({ Value t134342 = get(i_61620, NM(77), SITE(91545)); add(t134342, Value((d_61624 * ({ double t134341 = ((-70.0) + (260.0 * num(u2_61633))); (t134341 + (26.0 * std::sin((num(u2_61633) * 5.0)))); })))); }); double m3_61636 = ({ Value t134343 = get(K_61619, NM(181), SITE(91546)); (num(t134343) / num(add(Value(z_61634), get(K_61619, NM(285), SITE(91547))))); });
return listed({({ const Value t134344 = K_61619; ({ const Value t134345[] = {X_61635, Value(z_61634)}; invoke(t134344, NM(296), SITE(91548), t134345, uint32_t(2)); }); }), ({ const Value t134346 = K_61619; ({ const Value t134347[] = {({ const Value t134348 = get(K_61619, NM(78), SITE(91549)); ({ const Value t134349[] = {X_61635, Value(z_61634)}; invoke(t134348, NM(53), SITE(91550), t134349, uint32_t(2)); }); }), Value(z_61634)}; invoke(t134346, NM(297), SITE(91551), t134347, uint32_t(2)); }); }), Value(m3_61636)});
}
// function 59730
Value w9845(const Call& c) { (void)c;     const Value t134607 = listOf(c[0]); Value x_61729 = element(t134607, 0.0); Value y_61730 = element(t134607, 1.0); 
return listed({x_61729, y_61730});
}
// freight 63215
Value w10182(const Call& c) { Globals& G = *now_; (void)c;     Value K_63390 = c[0]; Value i_63391 = c[1]; Value T4_63392 = c[2]; 
const Value t138774 = K_63390; needObject(t138774); Value c2_63393 = get(t138774, NM(128), SITE(94261)); Value css12_63394 = get(t138774, NM(233), SITE(94262)); Value L3_63395 = get(t138774, NM(171), SITE(94263)); const Value t138775 = T4_63392; needObject(t138775); Value r_63396 = get(t138775, NM(126), SITE(94264)); const Value t138776 = f63(i_63391, get(K_63390, NM(123), SITE(94265))); needObject(t138776); Value X02_63397 = get(t138776, NM(7), SITE(94266)); Value dir_63398 = get(t138776, NM(114), SITE(94267)); Value n3_63399 = get(t138776, NM(115), SITE(94268)); Value span7_63400 = get(t138776, NM(168), SITE(94269)); double engines_63401 = (2.0 + double(i32((num(({ const Value t138777[] = {Value(5.0)}; call(r_63396, undefined, t138777, uint32_t(1)); })) * 3.0)) | i32(0.0))); double L1_63402 = 20.4; Value z_63403 = get(i_63391, NM(108), SITE(94270)); double m3_63404 = ({ Value t138778 = get(K_63390, NM(181), SITE(94271)); (num(t138778) / num(add(z_63403, get(K_63390, NM(285), SITE(94272))))); }); Value kind3_63405 = (less(({ const Value t138780[] = {Value(6.0)}; call(r_63396, undefined, t138780, uint32_t(1)); }), Value(0.6), 0) ? TX(4190) : (less(({ const Value t138779[] = {Value(6.0)}; call(r_63396, undefined, t138779, uint32_t(1)); }), Value(0.8), 0) ? TX(7442) : TX(7443))); double W8_63406 = (L1_63402 * m3_63404);
double first3_63407 = (std::floor(((less(dir_63398, Value(0.0), 1) ? (num(X02_63397) - num(({ Value t138784 = get(K_63390, NM(77), SITE(94273)); add(t138784, Value((({ Value t138783 = get(K_63390, NM(300), SITE(94274)); (num(t138783) - num(({ const Value t138781 = K_63390; ({ const Value t138782[] = {get(K_63390, NM(77), SITE(94275)), z_63403}; invoke(t138781, NM(296), SITE(94276), t138782, uint32_t(2)); }); }))); }) / m3_63404))); }))) : (({ Value t138788 = get(K_63390, NM(77), SITE(94277)); (num(t138788) - (({ Value t138787 = ({ const Value t138785 = K_63390; ({ const Value t138786[] = {get(K_63390, NM(77), SITE(94278)), z_63403}; invoke(t138785, NM(296), SITE(94279), t138786, uint32_t(2)); }); }); (num(t138787) - num(get(get(K_63390, NM(82), SITE(94280)), NM(7), SITE(94281)))); }) / m3_63404)); }) - num(X02_63397))) / (L1_63402 + 0.8))) - 2.0);
(void)(first3_63407 = Jmax(0.0, first3_63407));
(void)({ const double t138789 = 0.7; set(c2_63393, NM(162), Value(t138789), SITE(94282)); t138789; });
Value cont_63408 = ({ const Value t138790 = listed({listed({Value(156.0), Value(64.0), Value(50.0)}), listed({Value(58.0), Value(92.0), Value(128.0)}), listed({Value(84.0), Value(120.0), Value(92.0)}), listed({Value(188.0), Value(148.0), Value(76.0)}), listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(126.0), Value(78.0), Value(60.0)}), listed({Value(70.0), Value(74.0), Value(82.0)})}); ({ const Value t138791[] = {Value(function(w10183, "", 1, {T4_63392}, 2))}; invoke(t138790, NM(16), SITE(94283), t138791, uint32_t(1)); }); }); Value steel_63409 = ({ const Value t138792 = T4_63392; ({ const Value t138793[] = {listed({Value(62.0), Value(60.0), Value(60.0)})}; invoke(t138792, NM(240), SITE(94284), t138793, uint32_t(1)); }); });
{ double j_63411 = first3_63407;
for (; less(Value(j_63411), n3_63399, 0); (j_63411 = (j_63411 + 1.0))) {
{
double wx_63412 = (num(X02_63397) - ((num(dir_63398) * j_63411) * (L1_63402 + 0.8))); Value x_63413 = ({ const Value t138795 = K_63390; ({ const Value t138796[] = {Value(wx_63412), z_63403}; invoke(t138795, NM(296), SITE(94285), t138796, uint32_t(2)); }); });
if ((less(dir_63398, Value(0.0), 1) ? less(x_63413, Value((num(get(get(K_63390, NM(82), SITE(94286)), NM(7), SITE(94287))) - W8_63406)), 0) : less(x_63413, add(get(K_63390, NM(300), SITE(94288)), Value(W8_63406)), 1))) {
break;
}
if ((less(dir_63398, Value(0.0), 1) ? less(x_63413, add(get(K_63390, NM(300), SITE(94289)), Value(W8_63406)), 1) : less(x_63413, Value((num(get(get(K_63390, NM(82), SITE(94290)), NM(7), SITE(94291))) - W8_63406)), 0))) {
continue;
}
if (({ double t138797 = std::fabs((wx_63412 - num(get(i_63391, NM(77), SITE(94292))))); (t138797 > ((num(span7_63400) / 2.0) - 60.0)); })) {
continue;
}
(void)({ const double t138799 = (1.0 - num(({ const Value t138798[] = {Value(std::fabs((wx_63412 - num(get(i_63391, NM(77), SITE(94293)))))), Value(((num(span7_63400) / 2.0) - 460.0)), Value(((num(span7_63400) / 2.0) - 60.0))}; call(G.ease_225, undefined, t138798, uint32_t(3)); }))); set(c2_63393, NM(45), Value(t138799), SITE(94294)); t138799; });
double y_63414 = (num(({ const Value t138800 = K_63390; ({ const Value t138801[] = {({ const Value t138802 = get(K_63390, NM(78), SITE(94295)); ({ const Value t138803[] = {Value(wx_63412), z_63403}; invoke(t138802, NM(53), SITE(94296), t138803, uint32_t(2)); }); }), z_63403}; invoke(t138800, NM(297), SITE(94297), t138801, uint32_t(2)); }); })) - (0.5 * m3_63404)); Value P14_63415 = ({ const Value t138804[] = {K_63390, x_63413, Value(y_63414), Value(m3_63404), get(T4_63392, NM(48), SITE(94298)), dir_63398}; call(G.pen4_1892, undefined, t138804, uint32_t(6)); }); double h4_63416 = (L1_63402 / 2.0);
if ((j_63411 < engines_63401)) {
{
(void)({ const Value t138805 = P14_63415; ({ const Value t138806[] = {Value((-h4_63416)), Value(0.5), Value(L1_63402), Value(0.9), steel_63409}; invoke(t138805, NM(82), SITE(94299), t138806, uint32_t(5)); }); });
(void)({ const Value t138807 = P14_63415; ({ const Value t138808[] = {listed({listed({Value((-h4_63416)), Value(1.4)}), listed({Value((-h4_63416)), Value(4.0)}), listed({Value((h4_63416 - 4.6)), Value(4.0)}), listed({Value((h4_63416 - 4.4)), Value(4.5)}), listed({Value((h4_63416 - 2.0)), Value(4.5)}), listed({Value((h4_63416 - 1.6)), Value(3.0)}), listed({Value((h4_63416 - 0.2)), Value(2.7)}), listed({Value((h4_63416 - 0.2)), Value(1.4)})}), ({ const Value t138809 = T4_63392; ({ const Value t138810[] = {listed({Value(196.0), Value(104.0), Value(48.0)})}; invoke(t138809, NM(240), SITE(94300), t138810, uint32_t(1)); }); })}; invoke(t138807, NM(245), SITE(94301), t138808, uint32_t(2)); }); });
(void)({ const Value t138811 = P14_63415; ({ const Value t138812[] = {Value((-h4_63416)), Value(1.4), Value((L1_63402 - 0.2)), Value(0.7), ({ const Value t138813 = T4_63392; ({ const Value t138814[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t138813, NM(240), SITE(94302), t138814, uint32_t(1)); }); }), Value(false)}; invoke(t138811, NM(82), SITE(94303), t138812, uint32_t(6)); }); });
(void)({ const Value t138815 = P14_63415; ({ const Value t138816[] = {Value((h4_63416 - 3.8)), Value(3.2), Value(1.6), Value(0.8), ({ const Value t138817[] = {G.BLACK8_1887, Value(0.7)}; call(css12_63394, undefined, t138817, uint32_t(2)); }), Value(false)}; invoke(t138815, NM(82), SITE(94304), t138816, uint32_t(6)); }); });
if ((m3_63404 > 1.0)) {
(void)({ const Value t138818 = P14_63415; ({ const Value t138819[] = {listed({listed({listed({Value(((-h4_63416) + 1.0)), Value(3.5)}), listed({Value((h4_63416 - 5.4)), Value(3.5)})})}), ({ const Value t138820[] = {G.BLACK8_1887, Value(0.3)}; call(css12_63394, undefined, t138820, uint32_t(2)); }), Value(0.7)}; invoke(t138818, NM(246), SITE(94305), t138819, uint32_t(3)); }); });
}
if (!truthy(j_63411)) {
{
(void)({ const Value t138822 = ({ const Value t138821[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L3_63395, NM(203), SITE(94306))))))}; call(css12_63394, undefined, t138821, uint32_t(2)); }); set(c2_63393, NM(25), t138822, SITE(94307)); t138822; });
(void)({ const Value t138823 = c2_63393; ({ const Value t138824[] = {Value((num(({ const Value t138825 = P14_63415; ({ const Value t138826[] = {Value((h4_63416 - 0.9))}; invoke(t138825, NM(83), SITE(94308), t138826, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t138827 = P14_63415; ({ const Value t138828[] = {Value(3.2)}; invoke(t138827, NM(241), SITE(94309), t138828, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t138823, NM(44), SITE(94310), t138824, uint32_t(4)); }); });
if (less(get(L3_63395, NM(203), SITE(94311)), Value(0.01), 1)) {
(void)({ const Value t138829[] = {K_63390, ({ const Value t138830 = P14_63415; ({ const Value t138831[] = {Value(h4_63416)}; invoke(t138830, NM(83), SITE(94312), t138831, uint32_t(1)); }); }), ({ const Value t138832 = P14_63415; ({ const Value t138833[] = {Value(3.0)}; invoke(t138832, NM(241), SITE(94313), t138833, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L3_63395, NM(203), SITE(94314)))))}; call(G.glow_1893, undefined, t138829, uint32_t(6)); });
}
}
}
}
} else {
if ((equal(kind3_63405, TX(4190)) || (Jmod(j_63411, 9.0) < 3.0))) {
{
(void)({ const Value t138834 = P14_63415; ({ const Value t138835[] = {Value((-h4_63416)), Value(0.5), Value(L1_63402), Value(0.5), steel_63409, Value(false)}; invoke(t138834, NM(82), SITE(94315), t138835, uint32_t(6)); }); });
Value a2_63417 = ({ const Value t138836[] = {Value((10.0 + j_63411))}; call(r_63396, undefined, t138836, uint32_t(1)); }); bool one8_63418 = less(a2_63417, Value(0.16), 0);
(void)({ const Value t138837 = P14_63415; ({ const Value t138838[] = {Value(((-h4_63416) + 0.7)), Value(0.8), Value((L1_63402 - 1.4)), Value(2.6), element(cont_63408, double(i32((num(({ const Value t138839[] = {Value((20.0 + j_63411))}; call(r_63396, undefined, t138839, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t138837, NM(82), SITE(94316), t138838, uint32_t(5)); }); });
if (!one8_63418) {
(void)({ const Value t138840 = P14_63415; ({ const Value t138841[] = {Value((((-h4_63416) + 0.7) + (less(a2_63417, Value(0.4), 0) ? 2.6 : 0.0))), Value(3.4), Value(((L1_63402 - 1.4) - (less(a2_63417, Value(0.4), 0) ? 5.2 : 0.0))), Value(2.7), element(cont_63408, double(i32((num(({ const Value t138842[] = {Value((60.0 + j_63411))}; call(r_63396, undefined, t138842, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t138840, NM(82), SITE(94317), t138841, uint32_t(5)); }); });
}
}
} else {
if (equal(kind3_63405, TX(7442))) {
{
(void)({ const Value t138843 = P14_63415; ({ const Value t138844[] = {Value((-h4_63416)), Value(0.5), Value(L1_63402), Value(0.5), steel_63409, Value(false)}; invoke(t138843, NM(82), SITE(94318), t138844, uint32_t(6)); }); });
(void)({ const Value t138845 = P14_63415; ({ const Value t138846[] = {listed({listed({Value(((-h4_63416) + 1.0)), Value(1.4)}), listed({Value(((-h4_63416) + 1.0)), Value(3.6)}), listed({Value(((-h4_63416) + 2.0)), Value(4.1)}), listed({Value((h4_63416 - 2.0)), Value(4.1)}), listed({Value((h4_63416 - 1.0)), Value(3.6)}), listed({Value((h4_63416 - 1.0)), Value(1.4)}), listed({Value((h4_63416 - 2.0)), Value(1.0)}), listed({Value(((-h4_63416) + 2.0)), Value(1.0)})}), element(cont_63408, (truthy(Jmod(j_63411, 5.0)) ? 6.0 : 4.0))}; invoke(t138845, NM(245), SITE(94319), t138846, uint32_t(2)); }); });
(void)({ const Value t138847 = P14_63415; ({ const Value t138848[] = {Value((-1.0)), Value(4.1), Value(2.0), Value(0.5), steel_63409, Value(false)}; invoke(t138847, NM(82), SITE(94320), t138848, uint32_t(6)); }); });
}
} else {
(void)({ const Value t138849 = P14_63415; ({ const Value t138850[] = {listed({listed({Value(((-h4_63416) + 0.4)), Value(4.3)}), listed({Value((h4_63416 - 0.4)), Value(4.3)}), listed({Value((h4_63416 - 0.4)), Value(2.0)}), listed({Value((h4_63416 - 3.0)), Value(0.8)}), listed({Value(((-h4_63416) + 3.0)), Value(0.8)}), listed({Value(((-h4_63416) + 0.4)), Value(2.0)})}), element(cont_63408, (truthy(Jmod(j_63411, 4.0)) ? 4.0 : 5.0))}; invoke(t138849, NM(245), SITE(94321), t138850, uint32_t(2)); }); });
}
}
}
(void)({ const Value t138851 = steel_63409; set(c2_63393, NM(25), t138851, SITE(94322)); t138851; });
(void)({ const Value t138852 = c2_63393; ({ const Value t138853[] = {Value((num(({ const Value t138854 = P14_63415; ({ const Value t138855[] = {Value(0.0)}; invoke(t138854, NM(83), SITE(94323), t138855, uint32_t(1)); }); })) - (0.42 * W8_63406))), Value((y_63414 - (0.5 * m3_63404))), Value((0.14 * W8_63406)), Value((0.7 * m3_63404))}; invoke(t138852, NM(44), SITE(94324), t138853, uint32_t(4)); }); });
(void)({ const Value t138856 = c2_63393; ({ const Value t138857[] = {add(({ const Value t138858 = P14_63415; ({ const Value t138859[] = {Value(0.0)}; invoke(t138858, NM(83), SITE(94325), t138859, uint32_t(1)); }); }), Value((0.28 * W8_63406))), Value((y_63414 - (0.5 * m3_63404))), Value((0.14 * W8_63406)), Value((0.7 * m3_63404))}; invoke(t138856, NM(44), SITE(94326), t138857, uint32_t(4)); }); });
}
} }
(void)({ const double t138860 = 1.0; set(c2_63393, NM(45), Value(t138860), SITE(94327)); t138860; });
return undefined;
}
// mustangs 63327
Value w10198(const Call& c) { (void)c;     Value K_63487 = c[0]; Value q2_63488 = c[1]; Value T4_63489 = c[2]; 
(void)({ const Value t139044 = K_63487; ({ const Value t139045[] = {q2_63488, TX(977), made(SHAPE(1233), {Value(double(i32((3.0 + (num(({ const Value t139046 = T4_63489; ({ const Value t139047[] = {Value(1.0)}; invoke(t139046, NM(126), SITE(94474), t139047, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(20.0), listed({listed({TX(7422), TX(570)}), listed({TX(7424), TX(7455)}), listed({TX(7423), TX(448)}), listed({TX(7456), TX(7457)}), listed({TX(7458), TX(570)})})})}; invoke(t139044, NM(1447), SITE(94475), t139045, uint32_t(3)); }); });
return undefined;
}
// mailboxes 63431
Value w10219(const Call& c) { Globals& G = *now_; (void)c;     Value K_63582 = c[0]; Value q2_63583 = c[1]; Value T4_63584 = c[2]; 
Value P14_63585 = ({ const Value t139281[] = {K_63582, q2_63583, T4_63584}; call(G.straight_1929, undefined, t139281, uint32_t(3)); }); double n3_63586 = (3.0 + double(i32((num(({ const Value t139282 = T4_63584; ({ const Value t139283[] = {Value(1.0)}; invoke(t139282, NM(126), SITE(94646), t139283, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t139284[] = {K_63582, P14_63585, Value(0.2), Value(0.95)}; call(G.post_1935, undefined, t139284, uint32_t(4)); });
(void)({ const Value t139285[] = {K_63582, P14_63585, Value(((n3_63586 * 0.62) - 0.4)), Value(0.95)}; call(G.post_1935, undefined, t139285, uint32_t(4)); });
(void)({ const Value t139286 = P14_63585; ({ const Value t139287[] = {Value((-0.1)), Value(0.92), Value(((n3_63586 * 0.62) + 0.1)), Value(0.09), ({ const Value t139288 = T4_63584; ({ const Value t139289[] = {listed({Value(140.0), Value(110.0), Value(82.0)})}; invoke(t139288, NM(161), SITE(94647), t139289, uint32_t(1)); }); })}; invoke(t139286, NM(82), SITE(94648), t139287, uint32_t(5)); }); });
{ double j_63587 = 0.0;
for (; (j_63587 < n3_63586); (j_63587 = (j_63587 + 1.0))) {
{
double a2_63588 = (j_63587 * 0.62);
(void)({ const Value t139291 = P14_63585; ({ const Value t139292[] = {listed({listed({Value(a2_63588), Value(1.02)}), listed({Value(a2_63588), Value(1.26)}), listed({Value((a2_63588 + 0.08)), Value(1.36)}), listed({Value((a2_63588 + 0.36)), Value(1.36)}), listed({Value((a2_63588 + 0.46)), Value(1.26)}), listed({Value((a2_63588 + 0.46)), Value(1.02)})}), ({ const Value t139293 = T4_63584; ({ const Value t139294[] = {({ Value t139297 = listed({listed({Value(178.0), Value(182.0), Value(182.0)}), listed({Value(172.0), Value(70.0), Value(54.0)}), listed({Value(92.0), Value(126.0), Value(142.0)}), listed({Value(206.0), Value(176.0), Value(104.0)}), listed({Value(70.0), Value(78.0), Value(84.0)})}); element(t139297, double(i32((num(({ const Value t139295 = T4_63584; ({ const Value t139296[] = {Value((5.0 + j_63587))}; invoke(t139295, NM(126), SITE(94649), t139296, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t139293, NM(161), SITE(94650), t139294, uint32_t(1)); }); })}; invoke(t139291, NM(245), SITE(94651), t139292, uint32_t(2)); }); });
if (less(({ const Value t139298 = T4_63584; ({ const Value t139299[] = {Value((20.0 + j_63587))}; invoke(t139298, NM(126), SITE(94652), t139299, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t139300 = P14_63585; ({ const Value t139301[] = {listed({listed({listed({Value((a2_63588 + 0.4)), Value(1.2)}), listed({Value((a2_63588 + 0.4)), Value(1.5)}), listed({Value((a2_63588 + 0.28)), Value(1.5)})})}), ({ const Value t139302 = T4_63584; ({ const Value t139303[] = {listed({Value(206.0), Value(60.0), Value(46.0)})}; invoke(t139302, NM(161), SITE(94653), t139303, uint32_t(1)); }); }), Value(1.6)}; invoke(t139300, NM(246), SITE(94654), t139301, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// plot 63631
Value w10237(const Call& c) { Globals& G = *now_; (void)c;     Value sd_63719 = c[0]; Value i_63720 = c[1]; 
double b_63721 = std::floor((num(i_63720) / 16.0)); Value l_63722 = f2438(sd_63719, b_63721); Value k_63723 = element(l_63722, (num(i_63720) - (b_63721 * 16.0))); double N8_63724 = (equal(k_63723, Value(0.0)) ? 9.0 : 4.0); Value all6_63725 = lengthOf(({ const Value t139678 = l_63722; ({ const Value t139679[] = {Value(function(w10238, "", 1, {k_63723}, 2))}; invoke(t139678, NM(52), SITE(94908), t139679, uint32_t(1)); }); }), SITE(94909)); Value o_63726 = lengthOf(({ const Value t139682 = ({ const Value t139680 = l_63722; ({ const Value t139681[] = {Value(0.0), Value((num(i_63720) - (b_63721 * 16.0)))}; invoke(t139680, NM(211), SITE(94910), t139681, uint32_t(2)); }); }); ({ const Value t139683[] = {Value(function(w10239, "", 1, {k_63723}, 2))}; invoke(t139682, NM(52), SITE(94911), t139683, uint32_t(1)); }); }), SITE(94912)); double at14_63727 = ((N8_63724 == 9.0) ? Jmod((Jmod(num(add(o_63726, Value((b_63721 * 5.0)))), 9.0) + 9.0), 9.0) : (equal(all6_63725, Value(1.0)) ? (1.0 + double(i32(b_63721) & i32(1.0))) : (equal(o_63726, Value((num(all6_63725) - 1.0))) ? 3.0 : Jmod(num(o_63726), 3.0))));
return made(SHAPE(1629), {element(element(G.KIND11_1939, k_63723), 0.0), element(element(G.KIND11_1939, k_63723), 1.0), Value((less(k_63723, Value(2.0), 0) ? 6.0 : ((equal(k_63723, Value(3.0)) || equal(k_63723, Value(4.0))) ? 7.0 : (-1.0)))), Value(((at14_63727 + 0.5) / N8_63724))});
}
// species 64949
Value w10341(const Call& c) { (void)c;     Value r_64096 = c[0]; 
return (less(r_64096, Value(0.7), 0) ? listed({TX(7541), Value(0.8), Value(2.0)}) : (less(r_64096, Value(0.84), 0) ? listed({TX(7723), Value(2.4), Value(4.4)}) : listed({TX(110), Value(0.6), Value(2.6)})));
}
// smelter 66861
Value w10493(const Call& c) { Globals& G = *now_; (void)c;     Value K_64947 = c[0]; Value i_64948 = c[1]; Value T4_64949 = c[2]; 
Value g_64950 = ({ const Value t142451 = K_64947; ({ const Value t142452[] = {Value(0.62), get(T4_64949, NM(235), SITE(96531))}; invoke(t142451, NM(30), SITE(96532), t142452, uint32_t(2)); }); }); Value P14_64951 = ({ const Value t142453[] = {K_64947, T4_64949, made(SHAPE(1274), {g_64950, Value((less(({ const Value t142454 = T4_64949; ({ const Value t142455[] = {Value(1.0)}; invoke(t142454, NM(126), SITE(96533), t142455, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t142453, uint32_t(3)); });
(void)({ const Value t142456 = P14_64951; ({ const Value t142457[] = {listed({listed({Value((-120.0)), Value((-20.0))}), listed({Value((-84.0)), Value(16.0)}), listed({Value((-50.0)), Value(20.0)}), listed({Value((-24.0)), Value((-20.0))})}), listed({Value(72.0), Value(66.0), Value(64.0)})}; invoke(t142456, NM(245), SITE(96534), t142457, uint32_t(2)); }); });
(void)({ const Value t142458 = P14_64951; ({ const Value t142459[] = {Value(44.0), Value((-10.0)), Value(13.0), Value(156.0), listed({Value(196.0), Value(186.0), Value(172.0)}), Value(7.0)}; invoke(t142458, NM(255), SITE(96535), t142459, uint32_t(6)); }); });
for (Walk t142460(listed({Value(104.0), Value(122.0), Value(138.0)})); t142460.next();) { Value b_64952 = t142460.now();
(void)({ const Value t142461 = P14_64951; ({ const Value t142462[] = {listed({listed({listed({Value((45.4 + ((num(b_64952) - 104.0) * 0.02))), b_64952}), listed({Value(55.0), b_64952})})}), listed({Value(176.0), Value(70.0), Value(56.0)}), Value(Jmax(1.2, (3.0 * num(get(P14_64951, NM(235), SITE(96536))))))}; invoke(t142461, NM(246), SITE(96537), t142462, uint32_t(3)); }); });
}
(void)({ const Value t142463 = P14_64951; ({ const Value t142464[] = {Value(50.5), Value(147.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t142463, NM(257), SITE(96538), t142464, uint32_t(4)); }); });
(void)({ const Value t142465 = P14_64951; ({ const Value t142466[] = {Value(50.5), Value(90.0), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t142465, NM(257), SITE(96539), t142466, uint32_t(4)); }); });
(void)({ const Value t142467 = P14_64951; ({ const Value t142468[] = {Value(50.5), Value(146.0), Value(3.0), Value(16.0), Value(70.0), Value(0.34), Value(14.0)}; invoke(t142467, NM(260), SITE(96540), t142468, uint32_t(7)); }); });
for (Walk t142469(listed({listed({Value((-40.0)), Value(34.0), Value(26.0), G.RUST2_2046}), listed({Value((-8.0)), Value(28.0), Value(36.0), listed({Value(154.0), Value(104.0), Value(76.0)})}), listed({Value(18.0), Value(24.0), Value(22.0), G.TIN_2047}), listed({Value(62.0), Value(38.0), Value(16.0), G.RUST2_2046})})); t142469.next();) { const Value t142470 = listOf(t142469.now()); Value a2_64953 = element(t142470, 0.0); Value w_64954 = element(t142470, 1.0); Value h4_64955 = element(t142470, 2.0); Value q2_64956 = element(t142470, 3.0);
{
(void)({ const Value t142471 = P14_64951; ({ const Value t142472[] = {a2_64953, Value((-10.0)), w_64954, add(h4_64955, Value(10.0)), q2_64956}; invoke(t142471, NM(82), SITE(96541), t142472, uint32_t(5)); }); });
(void)({ const Value t142473 = P14_64951; ({ const Value t142474[] = {listed({listed({Value((num(a2_64953) - 1.0)), h4_64955}), listed({add(a2_64953, Value((num(w_64954) / 2.0))), add(h4_64955, Value((num(w_64954) * 0.16)))}), listed({add(add(a2_64953, w_64954), Value(1.0)), h4_64955})}), ({ const Value t142475 = q2_64956; ({ const Value t142476[] = {Value(function(w10494, "", 1, {}, 2))}; invoke(t142475, NM(16), SITE(96542), t142476, uint32_t(1)); }); })}; invoke(t142473, NM(245), SITE(96543), t142474, uint32_t(2)); }); });
(void)({ const Value t142477 = P14_64951; ({ const Value t142478[] = {add(a2_64953, Value((num(w_64954) * 0.7))), Value(0.0), Value((num(w_64954) * 0.3)), h4_64955, Value(0.14)}; invoke(t142477, NM(251), SITE(96544), t142478, uint32_t(5)); }); });
(void)({ const Value t142479 = P14_64951; ({ const Value t142480[] = {add(a2_64953, Value(2.0)), Value((num(h4_64955) * 0.4)), Value(double(i32((num(w_64954) / 5.0)) | i32(0.0))), Value(2.0), Value(5.0), Value((num(h4_64955) * 0.24)), Value(2.6), Value(2.4), add(get(i_64948, NM(106), SITE(96545)), a2_64953), made(SHAPE(432), {Value(0.9)})}; invoke(t142479, NM(254), SITE(96546), t142480, uint32_t(10)); }); });
}
}
(void)({ const Value t142481 = P14_64951; ({ const Value t142482[] = {listed({listed({Value(62.0), Value(16.0)}), listed({Value(24.0), Value(34.0)})}), listed({listed({Value(64.0), Value(13.0)}), listed({Value(26.0), Value(30.0)})}), Value(8.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t142481, NM(256), SITE(96547), t142482, uint32_t(5)); }); });
{ double e_64958 = 0.0;
for (; (e_64958 < 7.0); (e_64958 = (e_64958 + 1.0))) {
(void)({ const Value t142484 = P14_64951; ({ const Value t142485[] = {Value(((-34.0) + (e_64958 * 20.0))), Value(8.0), Value(1.8), listed({Value(255.0), Value(214.0), Value(150.0)})}; invoke(t142484, NM(257), SITE(96548), t142485, uint32_t(4)); }); });
} }
(void)({ const Value t142486 = P14_64951; ({ const Value t142487[] = {Value(4.0), Value(10.0), Value(34.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.25)}; invoke(t142486, NM(259), SITE(96549), t142487, uint32_t(5)); }); });
return undefined;
}
// farmhouse 67088
Value w10517(const Call& c) { Globals& G = *now_; (void)c;     Value K_65099 = c[0]; Value i_65100 = c[1]; Value T4_65101 = c[2]; 
Value P14_65102 = ({ const Value t142897[] = {K_65099, T4_65101, made(SHAPE(183), {Value((less(({ const Value t142898 = T4_65101; ({ const Value t142899[] = {Value(1.0)}; invoke(t142898, NM(126), SITE(96772), t142899, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t142897, uint32_t(3)); }); Value W8_65103 = listed({Value(230.0), Value(226.0), Value(214.0)});
(void)({ const Value t142900 = P14_65102; ({ const Value t142901[] = {Value((-9.0)), Value(0.0), Value(9.0), Value(5.6), Value(3.6), W8_65103, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.5)}; invoke(t142900, NM(253), SITE(96773), t142901, uint32_t(8)); }); });
(void)({ const Value t142902 = P14_65102; ({ const Value t142903[] = {Value(0.0), Value(0.0), Value(9.0), Value(3.2), Value(1.8), W8_65103, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.0)}; invoke(t142902, NM(151), SITE(96774), t142903, uint32_t(8)); }); });
(void)({ const Value t142904 = P14_65102; ({ const Value t142905[] = {Value((-7.6)), Value(3.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), get(i_65100, NM(106), SITE(96775))}; invoke(t142904, NM(254), SITE(96776), t142905, uint32_t(9)); }); });
(void)({ const Value t142906 = P14_65102; ({ const Value t142907[] = {Value((-7.6)), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_65100, NM(106), SITE(96777)), Value(1.0))}; invoke(t142906, NM(254), SITE(96778), t142907, uint32_t(9)); }); });
(void)({ const Value t142908 = P14_65102; ({ const Value t142909[] = {Value(1.4), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_65100, NM(106), SITE(96779)), Value(2.0))}; invoke(t142908, NM(254), SITE(96780), t142909, uint32_t(9)); }); });
(void)({ const Value t142910 = P14_65102; ({ const Value t142911[] = {listed({listed({Value((-9.6)), Value(2.7)}), listed({Value((-9.6)), Value(3.1)}), listed({Value(9.4), Value(3.1)}), listed({Value(10.0), Value(2.7)})}), listed({Value(120.0), Value(96.0), Value(84.0)})}; invoke(t142910, NM(245), SITE(96781), t142911, uint32_t(2)); }); });
(void)({ const Value t142912 = P14_65102; ({ const Value t142913[] = {({ const Value t142914 = listed({Value((-9.2)), Value((-4.6)), Value(0.0), Value(4.6), Value(9.4)}); ({ const Value t142915[] = {Value(function(w10518, "", 1, {}, 2))}; invoke(t142914, NM(16), SITE(96782), t142915, uint32_t(1)); }); }), W8_65103, Value(1.4)}; invoke(t142912, NM(246), SITE(96783), t142913, uint32_t(3)); }); });
(void)({ const Value t142916 = P14_65102; ({ const Value t142917[] = {Value(18.0), Value(0.0), Value(13.0), Value(6.0), Value(5.0), listed({Value(158.0), Value(66.0), Value(52.0)}), listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.7)}; invoke(t142916, NM(253), SITE(96784), t142917, uint32_t(8)); }); });
(void)({ const Value t142918 = P14_65102; ({ const Value t142919[] = {Value(22.0), Value(0.0), Value(5.0), Value(4.2), listed({Value(120.0), Value(48.0), Value(40.0)})}; invoke(t142918, NM(82), SITE(96785), t142919, uint32_t(5)); }); });
(void)({ const Value t142920 = P14_65102; ({ const Value t142921[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(27.0), Value(4.2)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(22.0), Value(4.2)})})}), W8_65103, Value(1.2)}; invoke(t142920, NM(246), SITE(96786), t142921, uint32_t(3)); }); });
(void)({ const Value t142922 = P14_65102; ({ const Value t142923[] = {Value(23.4), Value(6.8), Value(2.2), Value(1.8), listed({Value(66.0), Value(44.0), Value(38.0)})}; invoke(t142922, NM(82), SITE(96787), t142923, uint32_t(5)); }); });
Value l_65104 = Value(array());
(void)({ const Value t142924 = P14_65102; ({ const Value t142925[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-20.8)), Value(10.0)})}), listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-20.2)), Value(10.0)})}), listed({listed({Value((-21.6)), Value(3.4)}), listed({Value((-19.4)), Value(3.4)})}), listed({listed({Value((-21.2)), Value(6.6)}), listed({Value((-19.8)), Value(6.6)})})}), listed({Value(150.0), Value(152.0), Value(150.0)}), Value(1.0)}; invoke(t142924, NM(246), SITE(96788), t142925, uint32_t(3)); }); });
Value w_65105 = ({ const Value t142926 = K_65099; ({ const Value t142927[] = {TX(7787), Value((0.6 + (num(({ const Value t142928 = get(get(K_65099, NM(120), SITE(96789)), NM(319), SITE(96790)); truthy(t142928) ? t142928 : Value(3.0); })) * 0.3)))}; invoke(t142926, NM(363), SITE(96791), t142927, uint32_t(2)); }); });
{ double e_65107 = 0.0;
for (; (e_65107 < 10.0); (e_65107 = (e_65107 + 1.0))) {
(void)({ const Value t142930 = l_65104; ({ const Value t142931[] = {listed({listed({Value((-20.5)), Value(10.6)}), listed({Value(((-20.5) + (1.8 * std::cos(num(add(w_65105, Value((({ double t142932 = e_65107; (t142932 * G.TAU7_392); }) / 10.0)))))))), Value((10.6 + (1.8 * std::sin(num(add(w_65105, Value((({ double t142933 = e_65107; (t142933 * G.TAU7_392); }) / 10.0))))))))})})}; invoke(t142930, NM(2), SITE(96792), t142931, uint32_t(1)); }); });
} }
(void)({ const Value t142934 = P14_65102; ({ const Value t142935[] = {l_65104, listed({Value(176.0), Value(178.0), Value(176.0)}), Value(1.2)}; invoke(t142934, NM(246), SITE(96793), t142935, uint32_t(3)); }); });
(void)({ const Value t142936 = P14_65102; ({ const Value t142937[] = {listed({listed({Value((-19.0)), Value(10.4)}), listed({Value((-16.6)), Value(11.2)}), listed({Value((-16.6)), Value(10.0)})}), listed({Value(170.0), Value(70.0), Value(56.0)})}; invoke(t142936, NM(245), SITE(96794), t142937, uint32_t(2)); }); });
for (Walk t142938(listed({listed({Value((-14.0)), Value(15.0)}), listed({Value(12.0), Value(17.0)}), listed({Value(36.0), Value(13.0)})})); t142938.next();) { const Value t142939 = listOf(t142938.now()); Value a2_65108 = element(t142939, 0.0); Value h4_65109 = element(t142939, 1.0);
(void)({ const Value t142940 = P14_65102; ({ const Value t142941[] = {a2_65108, Value((-0.4)), h4_65109, TX(82), Value(double(i32(num(a2_65108)) & i32(7.0)))}; invoke(t142940, NM(261), SITE(96795), t142941, uint32_t(5)); }); });
}
(void)({ const Value t142942[] = {K_65099, i_65100, Value((num(get(i_65100, NM(108), SITE(96796))) - 1.0)), listed({listed({Value(4.0), TX(1284), ({ Value t142943 = G.PAINT_2052; element(t142943, Jmod(num(get(i_65100, NM(106), SITE(96797))), 7.0)); })})})}; call(G.cars2_2049, undefined, t142942, uint32_t(4)); });
if (truthy(({ const Value t142944[] = {K_65099}; call(G.day6_2043, undefined, t142944, uint32_t(1)); }))) {
{
(void)({ const Value t142945 = K_65099; ({ const Value t142946[] = {TX(513), Value((num(get(i_65100, NM(77), SITE(96798))) - 3.0)), Value((num(get(i_65100, NM(108), SITE(96799))) - 1.0)), made(SHAPE(1649), {Value((-1.0)), TX(7788), Value((num(get(K_65099, NM(123), SITE(96800))) * 7.0))})}; invoke(t142945, NM(946), SITE(96801), t142946, uint32_t(4)); }); });
{ double e_65110 = 0.0;
for (; (e_65110 < 5.0); (e_65110 = (e_65110 + 1.0))) {
(void)({ const Value t142948 = P14_65102; ({ const Value t142949[] = {Value((12.6 + (e_65110 * 1.0))), Value((1.2 + (0.06 * std::sin(({ double t142950 = (num(get(K_65099, NM(123), SITE(96802))) * 2.0); (t142950 + e_65110); }))))), Value(0.8), Value(0.9), ({ Value t142951 = listed({listed({Value(226.0), Value(226.0), Value(220.0)}), listed({Value(120.0), Value(150.0), Value(180.0)}), listed({Value(200.0), Value(90.0), Value(80.0)})}); element(t142951, Jmod(e_65110, 3.0)); }), Value(false)}; invoke(t142948, NM(82), SITE(96803), t142949, uint32_t(6)); }); });
} }
(void)({ const Value t142952 = P14_65102; ({ const Value t142953[] = {listed({listed({listed({Value(12.0), Value(2.1)}), listed({Value(18.0), Value(2.1)})})}), get(P14_65102, NM(239), SITE(96804)), Value(0.8)}; invoke(t142952, NM(246), SITE(96805), t142953, uint32_t(3)); }); });
}
}
return undefined;
}
// canyonwalk 67487
Value w10572(const Call& c) { Globals& G = *now_; (void)c;     Value K_65383 = c[0]; Value q2_65384 = c[1]; Value T4_65385 = c[2]; 
(void)({ const Value t143550[] = {K_65383, q2_65384, Value(2.0), Value(7.0), made(SHAPE(1663), {TX(72), Value(2.0), TX(7511)})}; call(G.walkers_2082, undefined, t143550, uint32_t(5)); });
return undefined;
}
// irontower 68667
Value w10695(const Call& c) { Globals& G = *now_; (void)c;     Value K_66123 = c[0]; Value i_66124 = c[1]; Value T4_66125 = c[2]; 
Value P14_66126 = ({ const Value t145398[] = {K_66123, T4_66125}; call(G.kit4_2084, undefined, t145398, uint32_t(2)); }); Value d_66127 = get(get(K_66123, NM(171), SITE(98375)), NM(203), SITE(98376)); Value q2_66128 = listed({Value(150.0), Value(122.0), Value(88.0)}); Value S37_66129 = listed({Value(222.0), Value(208.0), Value(180.0)});
(void)({ const Value t145399 = P14_66126; ({ const Value t145400[] = {Value((-86.0)), Value((-20.0)), Value(60.0), Value((20.0 + 62.0)), S37_66129}; invoke(t145399, NM(82), SITE(98377), t145400, uint32_t(5)); }); });
(void)({ const Value t145401 = P14_66126; ({ const Value t145402[] = {Value((-62.0)), Value((-20.0)), Value(104.0), Value((20.0 + 26.0)), S37_66129}; invoke(t145401, NM(82), SITE(98378), t145402, uint32_t(5)); }); });
(void)({ const Value t145403 = P14_66126; ({ const Value t145404[] = {Value((-82.0)), Value(4.0), Value(9.0), Value(8.0), Value(6.2), Value(6.6), Value(2.6), Value(3.8), get(i_66124, NM(106), SITE(98379))}; invoke(t145403, NM(254), SITE(98380), t145404, uint32_t(9)); }); });
(void)({ const Value t145405 = P14_66126; ({ const Value t145406[] = {listed({listed({Value((-88.0)), Value(60.0)}), listed({Value((-84.0)), Value(74.0)}), listed({Value((-28.0)), Value(74.0)}), listed({Value((-24.0)), Value(60.0)})}), ({ const Value t145407 = P14_66126; ({ const Value t145408[] = {listed({Value(92.0), Value(100.0), Value(112.0)})}; invoke(t145407, NM(249), SITE(98381), t145408, uint32_t(1)); }); })}; invoke(t145405, NM(245), SITE(98382), t145406, uint32_t(2)); }); });
(void)({ const Value t145409 = P14_66126; ({ const Value t145410[] = {Value((-80.0)), Value(63.0), Value(8.0), Value(1.0), Value(6.6), Value(0.0), Value(2.6), Value(4.0), add(get(i_66124, NM(106), SITE(98383)), Value(3.0))}; invoke(t145409, NM(254), SITE(98384), t145410, uint32_t(9)); }); });
(void)({ const Value t145411[] = {K_66123, P14_66126, listed({listed({Value((-86.0)), Value(0.0)}), listed({Value((-86.0)), Value(62.0)}), listed({Value((-26.0)), Value(62.0)}), listed({Value((-26.0)), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.46)}; call(G.wash3_2089, undefined, t145411, uint32_t(5)); });
(void)({ const Value t145412 = P14_66126; ({ const Value t145413[] = {Value(44.0), Value((-20.0)), Value(40.0), Value((20.0 + 22.0)), S37_66129}; invoke(t145412, NM(82), SITE(98385), t145413, uint32_t(5)); }); });
(void)({ const Value t145414 = P14_66126; ({ const Value t145415[] = {Value(47.0), Value(3.0), Value(5.0), Value(2.0), Value(7.4), Value(8.0), Value(3.0), Value(5.0), add(get(i_66124, NM(106), SITE(98386)), Value(5.0)), made(SHAPE(427), {Value(1.0)})}; invoke(t145414, NM(254), SITE(98387), t145415, uint32_t(10)); }); });

(void)f10699((-1.0), P14_66126, K_66123, i_66124, q2_66128);
(void)f10699(1.0, P14_66126, K_66123, i_66124, q2_66128);
(void)({ const Value t145416 = P14_66126; ({ const Value t145417[] = {Value((-19.0)), Value(26.0), Value(38.0), Value(3.0), q2_66128}; invoke(t145416, NM(82), SITE(98388), t145417, uint32_t(5)); }); });
(void)({ const Value t145418 = P14_66126; ({ const Value t145419[] = {Value((-17.0)), Value(55.0), Value(34.0), Value(3.2), q2_66128}; invoke(t145418, NM(82), SITE(98389), t145419, uint32_t(5)); }); });
{
Value o_66141 = ({ const Value t145420[] = {Value(14.0), Value(function(w10702, "", 1, {}, 2))}; call(G.ring_2093, undefined, t145420, uint32_t(2)); }); Value n3_66142 = ({ const Value t145421 = o_66141; ({ const Value t145422[] = {Value(function(w10703, "", 1, {}, 2))}; invoke(t145421, NM(16), SITE(98390), t145422, uint32_t(1)); }); });
(void)({ const Value t145423 = P14_66126; ({ const Value t145424[] = {({ Arr* t145425 = array(2); spread(t145425, o_66141); spread(t145425, ({ const Value t145427 = ({ const Value t145426 = n3_66142; invoke(t145426, NM(211), SITE(98391), nullptr, uint32_t(0)); }); invoke(t145427, NM(201), SITE(98392), nullptr, uint32_t(0)); })); Value{t145425}; }), ({ const Value t145428 = K_66123; ({ const Value t145429[] = {({ const Value t145430 = K_66123; ({ const Value t145431[] = {({ const Value t145432 = K_66123; ({ const Value t145433[] = {get(i_66124, NM(108), SITE(98393)), ({ const Value t145434 = get(K_66123, NM(171), SITE(98394)); ({ const Value t145435[] = {q2_66128}; invoke(t145434, NM(267), SITE(98395), t145435, uint32_t(1)); }); })}; invoke(t145432, NM(284), SITE(98396), t145433, uint32_t(2)); }); }), get(get(K_66123, NM(171), SITE(98397)), NM(78), SITE(98398)), Value(0.3)}; invoke(t145430, NM(234), SITE(98399), t145431, uint32_t(3)); }); }), Value(0.4)}; invoke(t145428, NM(233), SITE(98400), t145429, uint32_t(2)); }); }), Value(false)}; invoke(t145423, NM(245), SITE(98401), t145424, uint32_t(3)); }); });
(void)({ const Value t145436 = P14_66126; ({ const Value t145437[] = {o_66141, n3_66142, Value(18.0), q2_66128, Value(1.0)}; invoke(t145436, NM(256), SITE(98402), t145437, uint32_t(5)); }); });
}
(void)({ const Value t145438 = P14_66126; ({ const Value t145439[] = {Value((-3.0)), Value(138.0), Value(6.0), Value(3.0), q2_66128}; invoke(t145438, NM(82), SITE(98403), t145439, uint32_t(5)); }); });
(void)({ const Value t145440 = P14_66126; ({ const Value t145441[] = {listed({listed({listed({Value(0.0), Value(150.0)}), listed({Value(0.0), Value(165.0)})})}), q2_66128, Value(1.6)}; invoke(t145440, NM(246), SITE(98404), t145441, uint32_t(3)); }); });
(void)f10696(P14_66126, q2_66128);
if (less(d_66127, Value(0.02), 1)) {
{
(void)({ const Value t145442[] = {K_66123, P14_66126, listed({listed({Value((-31.0)), Value(0.0)}), listed({Value((-9.0)), Value(60.0)}), listed({Value(0.0), Value(165.0)}), listed({Value(9.0), Value(60.0)}), listed({Value(31.0), Value(0.0)})}), listed({Value(255.0), Value(190.0), Value(90.0)}), Value(0.62)}; call(G.wash3_2089, undefined, t145442, uint32_t(5)); });
double u_66146 = (Jmod(num(get(K_66123, NM(123), SITE(98405))), 60.0) / 60.0);
{ double e_66147 = 0.0;
for (; (e_66147 < 34.0); (e_66147 = (e_66147 + 1.0))) {
{
double y_66148 = (160.0 * num(({ const Value t145444[] = {Value(e_66147), Value(3.0)}; call(G.hash_226, undefined, t145444, uint32_t(2)); }))); double v_66149 = std::sin(({ double t145447 = ({ Value t145446 = get(K_66123, NM(123), SITE(98406)); (num(t145446) * (2.0 + (2.0 * num(({ const Value t145445[] = {Value(e_66147), Value(5.0)}; call(G.hash_226, undefined, t145445, uint32_t(2)); }))))); }); (t145447 + (e_66147 * 2.1)); }));
if (((u_66146 < 0.5) && (v_66149 > 0.2))) {
(void)({ const Value t145448 = P14_66126; ({ const Value t145449[] = {Value(({ double t145451 = ((num(({ const Value t145450[] = {Value(e_66147), Value(4.0)}; call(G.hash_226, undefined, t145450, uint32_t(2)); })) - 0.5) * 2.0); (t145451 * num(f10698(y_66148))); })), Value(y_66148), Value(1.8), listed({Value(255.0), Value(250.0), Value(230.0)}), Value(({ double t145454 = ((v_66149 - 0.2) * num(({ const Value t145452[] = {Value(u_66146), Value(0.0), Value(0.05)}; call(G.ease_225, undefined, t145452, uint32_t(3)); }))); (t145454 * (1.0 - num(({ const Value t145453[] = {Value(u_66146), Value(0.42), Value(0.5)}; call(G.ease_225, undefined, t145453, uint32_t(3)); })))); }))}; invoke(t145448, NM(257), SITE(98407), t145449, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t145455 = P14_66126; ({ const Value t145456[] = {Value(0.0), Value(165.0), Value(2.4), listed({Value(255.0), Value(90.0), Value(70.0)}), Value(0.9)}; invoke(t145455, NM(257), SITE(98408), t145456, uint32_t(5)); }); });
(void)({ const Value t145457 = P14_66126; ({ const Value t145458[] = {Value(0.0), Value(60.0), Value(70.0), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(0.2)}; invoke(t145457, NM(259), SITE(98409), t145458, uint32_t(5)); }); });
}
}
(void)({ const Value t145459 = P14_66126; ({ const Value t145460[] = {Value(50.0), Value(0.0), Value(6.0), Value(21.0), S37_66129}; invoke(t145459, NM(82), SITE(98410), t145460, uint32_t(5)); }); });
(void)({ const Value t145461 = P14_66126; ({ const Value t145462[] = {Value(64.0), Value(0.0), Value(6.0), Value(21.0), S37_66129}; invoke(t145461, NM(82), SITE(98411), t145462, uint32_t(5)); }); });
(void)({ const Value t145463 = P14_66126; ({ const Value t145464[] = {Value(49.0), Value(20.0), Value(22.0), Value(8.0), S37_66129}; invoke(t145463, NM(82), SITE(98412), t145464, uint32_t(5)); }); });
(void)({ const Value t145465 = P14_66126; ({ const Value t145466[] = {listed({listed({Value(56.0), Value(12.0)}), listed({Value(57.0), Value(18.0)}), listed({Value(60.0), Value(20.4)}), listed({Value(63.0), Value(18.0)}), listed({Value(64.0), Value(12.0)}), listed({Value(64.0), Value(21.0)}), listed({Value(56.0), Value(21.0)})}), S37_66129, Value(false)}; invoke(t145465, NM(245), SITE(98413), t145466, uint32_t(3)); }); });
(void)({ const Value t145467 = P14_66126; ({ const Value t145468[] = {Value(48.4), Value(24.0), Value(23.2), Value(1.0), listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t145467, NM(82), SITE(98414), t145468, uint32_t(5)); }); });
(void)({ const Value t145469[] = {K_66123, P14_66126, listed({listed({Value(50.0), Value(0.0)}), listed({Value(50.0), Value(28.0)}), listed({Value(71.0), Value(28.0)}), listed({Value(71.0), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.6)}; call(G.wash3_2089, undefined, t145469, uint32_t(5)); });
for (Walk t145470(listed({Value((-50.0)), Value((-40.0)), Value(38.0), Value(46.0), Value(78.0)})); t145470.next();) { Value a2_66150 = t145470.now();
(void)({ const Value t145471[] = {P14_66126, a2_66150, Value(0.0), Value(10.0), Value(double(i32(num(a2_66150)) & i32(15.0)))}; call(G.palm_1773, undefined, t145471, uint32_t(5)); });
}
return undefined;
}
// h4 69873
Value f10784(double n3_66619, Value s2_66615) { Globals& G = *now_; 
return ({ const Value t146469[] = {s2_66615, Value(n3_66619)}; call(G.hash_226, undefined, t146469, uint32_t(2)); });
}
// aloe 69946
Value w10817(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146560[] = {Value(6.0), G.aloe_2138}; call(G.set5_2117, undefined, t146560, uint32_t(2)); });
}
// panes3 70138
Value w10830(const Call& c) { (void)c;     Value a2_66735 = c[0]; Value b_66736 = c[1]; Value n3_66737 = c[2]; Value y02_66738 = c[3]; Value y12_66739 = c[4]; Value t146626 = c[5]; if (t146626.undef()) t146626 = Value(0.08); Value gap3_66740 = t146626; 
Value t_66741 = TX(2);
double w_66742 = (({ double t146627 = (num(b_66736) - num(a2_66735)); (t146627 - (num(gap3_66740) * (num(n3_66737) - 1.0))); }) / num(n3_66737));
{ double i_66743 = 0.0;
for (; less(Value(i_66743), n3_66737, 0); (i_66743 = (i_66743 + 1.0))) {
{
Value x_66744 = add(a2_66735, Value(({ double t146629 = i_66743; (t146629 * num(add(Value(w_66742), gap3_66740))); })));
(void)(t_66741 = ({ Value t146634 = t_66741; add(t146634, glue({TX(1643), ({ const Value t146630 = x_66744; ({ const Value t146631[] = {Value(2.0)}; invoke(t146630, NM(174), SITE(98994), t146631, uint32_t(1)); }); }), TX(197), y02_66738, TX(1622), y12_66739, TX(1891), ({ const Value t146632 = add(x_66744, Value(w_66742)); ({ const Value t146633[] = {Value(2.0)}; invoke(t146632, NM(174), SITE(98995), t146633, uint32_t(1)); }); }), TX(1622), y02_66738, TX(3696)})); }));
}
} }
return t_66741;
}
// function 70937
Value w10951(const Call& c) { (void)c;   const double k_67342 = num(c.fn->held_()[0]);  Value q2_67348 = c[0]; 
return (({ double t148106 = std::fabs((num(element(q2_67348, 0.0)) - k_67342)); (t148106 < (num(element(q2_67348, 2.0)) * 0.5)); }) ? ({ Value t148105 = element(q2_67348, 1.0); add(t148105, Value(({ double t148104 = ((num(element(q2_67348, 2.0)) * 0.8) * 0.9); (t148104 * std::sqrt((1.0 - Jpow(({ double t148103 = (num(element(q2_67348, 0.0)) - k_67342); (t148103 / num(element(q2_67348, 2.0))); }), 2.0)))); }))); }) : Value(0.0));
}
// taxirank 71448
Value w11006(const Call& c) { Globals& G = *now_; (void)c;     Value K_67658 = c[0]; Value i_67659 = c[1]; Value T4_67660 = c[2]; 
if (!truthy(({ const Value t149186[] = {K_67658, i_67659, Value((-30.0)), Value(30.0)}; call(G.wide2_2182, undefined, t149186, uint32_t(4)); }))) {
return undefined;
}
Value P14_67661 = ({ const Value t149187[] = {K_67658, i_67659, T4_67660}; call(G.at5_2181, undefined, t149187, uint32_t(3)); }); Value n3_67662 = ({ const Value t149188[] = {K_67658, get(i_67659, NM(106), SITE(100704))}; call(G.lamp4_2145, undefined, t149188, uint32_t(2)); });
{ double e_67663 = 0.0;
for (; (e_67663 < 7.0); (e_67663 = (e_67663 + 1.0))) {
(void)({ const Value t149190 = K_67658; ({ const Value t149191[] = {made(SHAPE(1750), {TX(1051), Value(({ double t149193 = ({ double t149192 = (num(get(i_67659, NM(77), SITE(100705))) - 21.0); (t149192 + (e_67663 * 6.4)); }); (t149193 + double(i32(e_67663) & i32(1.0))); })), Value(((Jmod(e_67663, 3.0) == 1.0) ? (-1.0) : 1.0)), Value(0.0), Value(4.9), ({ Value t149196 = listed({TX(7748), TX(7748), TX(8006), TX(8007)}); element(t149196, double(i32((num(({ const Value t149194 = T4_67660; ({ const Value t149195[] = {Value(e_67663)}; invoke(t149194, NM(126), SITE(100706), t149195, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true), (less(({ const Value t149197 = T4_67660; ({ const Value t149198[] = {Value((e_67663 + 10.0))}; invoke(t149197, NM(126), SITE(100707), t149198, uint32_t(1)); }); }), Value(0.6), 0) ? TX(7981) : null)}), ({ Value t149199 = add(get(i_67659, NM(108), SITE(100708)), Value(1.0)); add(t149199, Value((Jmod(e_67663, 2.0) * 3.0))); }), get(get(K_67658, NM(119), SITE(100709)), NM(40), SITE(100710))}; invoke(t149190, NM(1476), SITE(100711), t149191, uint32_t(3)); }); });
} }
(void)({ const Value t149200 = P14_67661; ({ const Value t149201[] = {({ const Value t149202 = listed({Value((-24.0)), Value((-12.0)), Value(0.0), Value(12.0), Value(24.0)}); ({ const Value t149203[] = {Value(function(w11007, "", 1, {}, 2))}; invoke(t149202, NM(16), SITE(100712), t149203, uint32_t(1)); }); }), ({ const Value t149204 = T4_67660; ({ const Value t149205[] = {listed({Value(110.0), Value(124.0), Value(130.0)})}; invoke(t149204, NM(240), SITE(100713), t149205, uint32_t(1)); }); }), Value(Jmax(1.4, (0.2 * num(get(P14_67661, NM(235), SITE(100714))))))}; invoke(t149200, NM(246), SITE(100715), t149201, uint32_t(3)); }); });
(void)({ const Value t149206 = P14_67661; ({ const Value t149207[] = {listed({listed({Value((-26.0)), Value(4.3)}), listed({Value((-25.0)), Value(5.3)}), listed({Value(25.0), Value(5.3)}), listed({Value(26.0), Value(4.3)})}), ({ const Value t149208 = T4_67660; ({ const Value t149209[] = {listed({Value(172.0), Value(80.0), Value(60.0)})}; invoke(t149208, NM(240), SITE(100716), t149209, uint32_t(1)); }); })}; invoke(t149206, NM(245), SITE(100717), t149207, uint32_t(2)); }); });
if (less(n3_67662, Value(0.01), 1)) {
for (Walk t149210(listed({Value((-18.0)), Value((-6.0)), Value(6.0), Value(18.0)})); t149210.next();) { Value a2_67665 = t149210.now();
(void)({ const Value t149211[] = {K_67658, ({ const Value t149212 = P14_67661; ({ const Value t149213[] = {a2_67665}; invoke(t149212, NM(83), SITE(100718), t149213, uint32_t(1)); }); }), ({ const Value t149214 = P14_67661; ({ const Value t149215[] = {Value(4.1)}; invoke(t149214, NM(241), SITE(100719), t149215, uint32_t(1)); }); }), Value((4.0 * num(get(P14_67661, NM(235), SITE(100720))))), G.WARM10_2150, Value((0.4 * num(n3_67662)))}; call(G.glow_1893, undefined, t149211, uint32_t(6)); });
}
}
(void)({ const Value t149216 = P14_67661; ({ const Value t149217[] = {TX(8008), Value(0.0), Value(4.5), Value(0.66), ({ const Value t149218 = K_67658; ({ const Value t149219[] = {G.WHITE10_2149, Value(0.9)}; invoke(t149218, NM(233), SITE(100721), t149219, uint32_t(2)); }); })}; invoke(t149216, NM(37), SITE(100722), t149217, uint32_t(5)); }); });
{ double j_67666 = 0.0;
for (; (j_67666 < 9.0); (j_67666 = (j_67666 + 1.0))) {
(void)({ const Value t149221 = K_67658; ({ const Value t149222[] = {Value(({ double t149226 = ({ double t149223 = (num(get(i_67659, NM(77), SITE(100723))) - 22.0); (t149223 + (j_67666 * 5.2)); }); (t149226 + (num(({ const Value t149224 = T4_67660; ({ const Value t149225[] = {Value((30.0 + j_67666))}; invoke(t149224, NM(126), SITE(100724), t149225, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_67659, NM(108), SITE(100725))) - 1.0)), ({ Obj* t149227 = object(4); copyInto(t149227, ({ const Value t149228 = K_67658; ({ const Value t149229[] = {Value(Jmod(num(({ Value t149230 = get(i_67659, NM(106), SITE(100726)); add(t149230, Value(j_67666)); })), 97.0))}; invoke(t149228, NM(353), SITE(100727), t149229, uint32_t(1)); }); })); t149227->put(NM(113), ({ Value t149231 = listed({TX(61), TX(959), TX(59), TX(61), TX(866)}); element(t149231, Jmod(j_67666, 5.0)); })); t149227->put(NM(57), ((Jmod(j_67666, 4.0) == 3.0) ? TX(72) : ({ 0.0; undefined; }))); t149227->put(NM(114), Value((truthy(double(i32(j_67666) & i32(1.0))) ? (-1.0) : 1.0))); Value{t149227}; })}; invoke(t149221, NM(125), SITE(100728), t149222, uint32_t(3)); }); });
} }
return undefined;
}
// seals 71602
Value w11022(const Call& c) { Globals& G = *now_; (void)c;     Value K_67772 = c[0]; Value i_67773 = c[1]; Value T03_67774 = c[2]; 
if (!truthy(({ const Value t149552[] = {K_67772, i_67773, Value((-40.0)), Value(40.0)}; call(G.wide2_2182, undefined, t149552, uint32_t(4)); }))) {
return undefined;
}
Value T4_67775 = ({ const Value t149553[] = {K_67772, i_67773, T03_67774, Value((-4.0))}; call(G.shoreline_2194, undefined, t149553, uint32_t(4)); }); Value y_67776 = ({ const Value t149554 = K_67772; ({ const Value t149555[] = {Value(1.3), get(T4_67775, NM(108), SITE(100915))}; invoke(t149554, NM(297), SITE(100916), t149555, uint32_t(2)); }); }); Value P14_67777 = ({ const Value t149556[] = {K_67772, get(T4_67775, NM(83), SITE(100917)), y_67776, get(T4_67775, NM(235), SITE(100918)), get(T4_67775, NM(48), SITE(100919))}; call(G.pen4_1892, undefined, t149556, uint32_t(5)); });
(void)({ const Value t149557 = P14_67777; ({ const Value t149558[] = {listed({listed({Value((-38.0)), Value((-1.4))}), listed({Value((-33.0)), Value(0.4)}), listed({Value((-12.0)), Value(1.1)}), listed({Value(10.0), Value(0.9)}), listed({Value(30.0), Value(1.3)}), listed({Value(37.0), Value((-1.4))})}), ({ const Value t149559 = T4_67775; ({ const Value t149560[] = {listed({Value(140.0), Value(116.0), Value(100.0)})}; invoke(t149559, NM(240), SITE(100920), t149560, uint32_t(1)); }); })}; invoke(t149557, NM(245), SITE(100921), t149558, uint32_t(2)); }); });
{ double j_67778 = 0.0;
for (; (j_67778 < 34.0); (j_67778 = (j_67778 + 1.0))) {
{
double x_67779 = ((-31.0) + (63.0 * num(({ const Value t149562 = T4_67775; ({ const Value t149563[] = {Value((j_67778 + 100.0))}; invoke(t149562, NM(126), SITE(100922), t149563, uint32_t(1)); }); })))); double b_67780 = (0.9 - (1.4 * num(({ const Value t149564 = T4_67775; ({ const Value t149565[] = {Value((j_67778 + 140.0))}; invoke(t149564, NM(126), SITE(100923), t149565, uint32_t(1)); }); })))); double d_67781 = (less(({ const Value t149566 = T4_67775; ({ const Value t149567[] = {Value((j_67778 + 180.0))}; invoke(t149566, NM(126), SITE(100924), t149567, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double up6_67782 = (less(({ const Value t149569 = T4_67775; ({ const Value t149570[] = {Value((j_67778 + 220.0))}; invoke(t149569, NM(126), SITE(100926), t149570, uint32_t(1)); }); }), Value(0.45), 0) ? (0.7 + (0.12 * std::sin(({ double t149568 = (num(get(K_67772, NM(123), SITE(100925))) * 1.4); (t149568 + j_67778); })))) : 0.16); double k_67783 = (less(({ const Value t149571 = T4_67775; ({ const Value t149572[] = {Value((j_67778 + 260.0))}; invoke(t149571, NM(126), SITE(100927), t149572, uint32_t(1)); }); }), Value(0.25), 0) ? 1.35 : 0.9);
(void)({ const Value t149573 = P14_67777; ({ const Value t149574[] = {listed({f11023((-1.0), 0.0, x_67779, d_67781, k_67783, b_67780), f11023((-0.8), 0.3, x_67779, d_67781, k_67783, b_67780), f11023((-0.1), 0.5, x_67779, d_67781, k_67783, b_67780), f11023(0.3, (0.42 + (up6_67782 * 0.6)), x_67779, d_67781, k_67783, b_67780), f11023(0.42, (0.55 + up6_67782), x_67779, d_67781, k_67783, b_67780), f11023(0.62, (0.56 + up6_67782), x_67779, d_67781, k_67783, b_67780), f11023(0.8, (0.42 + up6_67782), x_67779, d_67781, k_67783, b_67780), f11023(0.62, (0.3 + (up6_67782 * 0.4)), x_67779, d_67781, k_67783, b_67780), f11023(0.7, 0.0, x_67779, d_67781, k_67783, b_67780)}), ({ const Value t149575 = T4_67775; ({ const Value t149576[] = {({ Value t149577 = listed({listed({Value(74.0), Value(60.0), Value(54.0)}), listed({Value(98.0), Value(78.0), Value(66.0)}), listed({Value(56.0), Value(46.0), Value(44.0)})}); element(t149577, Jmod(j_67778, 3.0)); })}; invoke(t149575, NM(240), SITE(100928), t149576, uint32_t(1)); }); }), Value(less(get(T4_67775, NM(235), SITE(100929)), Value(2.4), 1))}; invoke(t149573, NM(245), SITE(100930), t149574, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 72021
Value w11032(const Call& c) { (void)c;     Value a2_67813 = c[0]; 
return listed({listed({a2_67813, Value(0.0)}), listed({a2_67813, Value(2.8)})});
}
// function 72552
Value w11113(const Call& c) { (void)c;   const Value S37_68077 = c.fn->held_()[0];   
(void)f2674(S37_68077, (-1.2), 0.0, 1.6, 0.74, listed({Value(124.0), Value(142.0), Value(70.0)}), 5.0, MISSING);
(void)f2674(S37_68077, 1.1, 1.0, 1.5, 0.36, listed({Value(136.0), Value(150.0), Value(76.0)}), 4.0, 9.0);
(void)({ const Value t150436 = S37_68077; ({ const Value t150437[] = {Value(2.4), made(SHAPE(1765), {Value(0.1), TX(625), Value((-1.0))})}; invoke(t150436, NM(125), SITE(101461), t150437, uint32_t(2)); }); });
return undefined;
}
// bank4 73742
Value w11195(const Call& c) { (void)c;     Value q2_68426 = c[0]; Value land_68427 = c[1]; 
return (less(get(q2_68426, NM(108), SITE(101880)), Value(60.0), 0) ? get(q2_68426, NM(108), SITE(101876)) : (less(({ const Value t151199 = land_68427; ({ const Value t151200[] = {get(q2_68426, NM(77), SITE(101878)), Value(95.0)}; invoke(t151199, NM(53), SITE(101879), t151200, uint32_t(2)); }); }), Value(3.4), 1) ? Value(103.0) : get(q2_68426, NM(108), SITE(101877))));
}
// buddha 73994
Value w11217(const Call& c) { Globals& G = *now_; (void)c;     Value K_68624 = c[0]; Value i_68625 = c[1]; Value T4_68626 = c[2]; 
const Value t151701 = T4_68626; needObject(t151701); Value r_68627 = get(t151701, NM(126), SITE(102212)); double m3_68628 = (num(get(T4_68626, NM(235), SITE(102213))) * 1.5); Value P14_68629 = ({ const Value t151702[] = {K_68624, get(T4_68626, NM(83), SITE(102214)), add(get(T4_68626, NM(8), SITE(102215)), Value(2.0)), Value(m3_68628), get(T4_68626, NM(48), SITE(102216))}; call(G.pen5_2241, undefined, t151702, uint32_t(5)); }); Value q2_68630 = ({ const Value t151703 = T4_68626; ({ const Value t151704[] = {listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t151703, NM(240), SITE(102217), t151704, uint32_t(1)); }); }); const Value t151705 = K_68624; needObject(t151705); Value c2_68631 = get(t151705, NM(128), SITE(102218));
(void)({ const double t151706 = 0.9; set(c2_68631, NM(162), Value(t151706), SITE(102219)); t151706; });
(void)({ const Value t151707 = P14_68629; ({ const Value t151708[] = {Value((-13.0)), Value((-4.0)), Value(26.0), Value(8.0), ({ const Value t151709 = T4_68626; ({ const Value t151710[] = {listed({Value(196.0), Value(190.0), Value(172.0)})}; invoke(t151709, NM(240), SITE(102220), t151710, uint32_t(1)); }); })}; invoke(t151707, NM(82), SITE(102221), t151708, uint32_t(5)); }); });
(void)({ const Value t151711 = P14_68629; ({ const Value t151712[] = {listed({listed({Value((-12.0)), Value(4.0)}), listed({Value((-13.0)), Value(6.4), Value((-9.0)), Value(7.6)}), listed({Value((-6.0)), Value(8.4), Value((-6.2)), Value(11.0)}), listed({Value((-7.4)), Value(16.0), Value((-5.0)), Value(18.4)}), listed({Value((-3.0)), Value(19.4), Value((-2.0)), Value(19.8)}), listed({Value((-3.2)), Value(22.0), Value((-2.4)), Value(24.4)}), listed({Value((-1.6)), Value(26.6), Value(0.0), Value(27.6)}), listed({Value(1.6), Value(26.6), Value(2.4), Value(24.4)}), listed({Value(3.2), Value(22.0), Value(2.0), Value(19.8)}), listed({Value(3.0), Value(19.4), Value(5.0), Value(18.4)}), listed({Value(7.4), Value(16.0), Value(6.2), Value(11.0)}), listed({Value(6.0), Value(8.4), Value(9.0), Value(7.6)}), listed({Value(13.0), Value(6.4), Value(12.0), Value(4.0)})}), q2_68630}; invoke(t151711, NM(481), SITE(102222), t151712, uint32_t(2)); }); });
{
Value curls_68632 = ({ const Value t151713 = T4_68626; ({ const Value t151714[] = {listed({Value(168.0), Value(164.0), Value(150.0)})}; invoke(t151713, NM(240), SITE(102223), t151714, uint32_t(1)); }); }); Value dk_68633 = ({ const Value t151715 = K_68624; ({ const Value t151716[] = {G.BLACK11_2233, Value(0.34)}; invoke(t151715, NM(233), SITE(102224), t151716, uint32_t(2)); }); });
(void)({ const Value t151717 = P14_68629; ({ const Value t151718[] = {listed({listed({Value((-2.75)), Value(23.6)}), listed({Value((-2.5)), Value(26.2), Value((-1.05)), Value(26.9)}), listed({Value((-1.0)), Value(28.4), Value(0.0), Value(28.5)}), listed({Value(1.0), Value(28.4), Value(1.05), Value(26.9)}), listed({Value(2.5), Value(26.2), Value(2.75), Value(23.6)}), listed({Value(1.7), Value(25.2), Value(0.0), Value(25.3)}), listed({Value((-1.7)), Value(25.2), Value((-2.75)), Value(23.6)})}), curls_68632}; invoke(t151717, NM(481), SITE(102225), t151718, uint32_t(2)); }); });
for (Walk t151719(listed({Value((-1.0)), Value(1.0)})); t151719.next();) { Value d_68634 = t151719.now();
{
(void)({ const Value t151720 = P14_68629; ({ const Value t151721[] = {listed({listed({Value((num(d_68634) * 2.6)), Value(23.9)}), listed({Value((num(d_68634) * 3.2)), Value(23.4), Value((num(d_68634) * 2.95)), Value(21.2)}), listed({Value((num(d_68634) * 2.6)), Value(20.6), Value((num(d_68634) * 2.45)), Value(21.6)})}), q2_68630}; invoke(t151720, NM(481), SITE(102226), t151721, uint32_t(2)); }); });
if ((m3_68628 > 1.2)) {
(void)({ const Value t151722 = P14_68629; ({ const Value t151723[] = {listed({listed({Value((num(d_68634) * 0.55)), Value(23.1)}), listed({Value((num(d_68634) * 1.15)), Value(22.7), Value((num(d_68634) * 1.8)), Value(23.2)})}), null, dk_68633}; invoke(t151722, NM(481), SITE(102227), t151723, uint32_t(3)); }); });
}
if ((m3_68628 > 1.2)) {
(void)({ const Value t151724 = P14_68629; ({ const Value t151725[] = {listed({listed({Value((num(d_68634) * 0.4)), Value(23.8)}), listed({Value((num(d_68634) * 1.1)), Value(24.4), Value((num(d_68634) * 1.95)), Value(23.8)})}), null, dk_68633}; invoke(t151724, NM(481), SITE(102228), t151725, uint32_t(3)); }); });
}
}
}
if ((m3_68628 > 1.2)) {
{
(void)({ const Value t151726 = P14_68629; ({ const Value t151727[] = {listed({listed({Value((-0.8)), Value(20.9)}), listed({Value(0.0), Value(20.5), Value(0.8), Value(20.9)})}), null, dk_68633}; invoke(t151726, NM(481), SITE(102229), t151727, uint32_t(3)); }); });
(void)({ const Value t151728 = P14_68629; ({ const Value t151729[] = {listed({listed({listed({Value(0.1), Value(23.4)}), listed({Value(0.3), Value(21.9)}), listed({Value((-0.3)), Value(21.8)})})}), dk_68633, Value(0.8)}; invoke(t151728, NM(246), SITE(102230), t151729, uint32_t(3)); }); });
}
}
}
if ((m3_68628 > 0.7)) {
(void)({ const Value t151730 = P14_68629; ({ const Value t151731[] = {listed({listed({listed({Value((-6.0)), Value(11.0)}), listed({Value((-3.0)), Value(9.0)}), listed({Value(3.0), Value(9.0)}), listed({Value(6.0), Value(11.0)})}), listed({listed({Value((-4.6)), Value(17.6)}), listed({Value(0.0), Value(11.4)}), listed({Value(3.4), Value(9.4)})}), listed({listed({Value((-9.0)), Value(7.4)}), listed({Value(0.0), Value(5.4)}), listed({Value(9.0), Value(7.4)})})}), ({ const Value t151732 = K_68624; ({ const Value t151733[] = {G.BLACK11_2233, Value(0.28)}; invoke(t151732, NM(233), SITE(102231), t151733, uint32_t(2)); }); }), Value(0.8)}; invoke(t151730, NM(246), SITE(102232), t151731, uint32_t(3)); }); });
}
if (less(get(get(K_68624, NM(171), SITE(102233)), NM(203), SITE(102234)), Value(0.01), 1)) {
{
(void)({ const Value t151734[] = {K_68624, ({ const Value t151735 = P14_68629; ({ const Value t151736[] = {Value(0.0)}; invoke(t151735, NM(83), SITE(102235), t151736, uint32_t(1)); }); }), ({ const Value t151737 = P14_68629; ({ const Value t151738[] = {Value(15.0)}; invoke(t151737, NM(241), SITE(102236), t151738, uint32_t(1)); }); }), Value((20.0 * m3_68628)), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 * num(get(get(K_68624, NM(171), SITE(102237)), NM(203), SITE(102238)))))}; call(G.glow2_2242, undefined, t151734, uint32_t(6)); });
(void)({ const Value t151741 = ({ const Value t151739 = K_68624; ({ const Value t151740[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.24 * num(get(get(K_68624, NM(171), SITE(102239)), NM(203), SITE(102240)))))}; invoke(t151739, NM(233), SITE(102241), t151740, uint32_t(2)); }); }); set(c2_68631, NM(25), t151741, SITE(102242)); t151741; });
(void)({ const Value t151742 = c2_68631; ({ const Value t151743[] = {({ const Value t151744 = P14_68629; ({ const Value t151745[] = {Value((-6.0))}; invoke(t151744, NM(83), SITE(102243), t151745, uint32_t(1)); }); }), ({ const Value t151746 = P14_68629; ({ const Value t151747[] = {Value(26.0)}; invoke(t151746, NM(241), SITE(102244), t151747, uint32_t(1)); }); }), Value((12.0 * m3_68628)), Value((22.0 * m3_68628))}; invoke(t151742, NM(44), SITE(102245), t151743, uint32_t(4)); }); });
}
}
(void)({ r_68627; undefined; });
return undefined;
}
// kampung 76669
Value w11385(const Call& c) { Globals& G = *now_; (void)c;     Value K_70019 = c[0]; Value i_70020 = c[1]; Value T4_70021 = c[2]; 
const Value t155878 = T4_70021; needObject(t155878); Value r_70022 = get(t155878, NM(126), SITE(104886)); Value P14_70023 = ({ const Value t155879[] = {K_70019, T4_70021, Value((less(({ const Value t155880[] = {Value(1.0)}; call(r_70022, undefined, t155880, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_2312, undefined, t155879, uint32_t(4)); }); double n3_70024 = (2.0 + double(i32((num(({ const Value t155881[] = {Value(2.0)}; call(r_70022, undefined, t155881, uint32_t(1)); })) * 2.0)) | i32(0.0)));
Box* a2_70025 = box(Value(((-n3_70024) * 8.6)));
(void)({ const Value t155882[] = {K_70019, P14_70023, Value((num(a2_70025->v) - 3.0)), Value(13.0), Value(4.0), ({ const Value t155883 = T4_70021; ({ const Value t155884[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t155883, NM(240), SITE(104887), t155884, uint32_t(1)); }); })}; call(G.plant4_2286, undefined, t155882, uint32_t(6)); });
{ double j_70026 = 0.0;
for (; (j_70026 < n3_70024); (j_70026 = (j_70026 + 1.0))) {
{
double w_70027 = (9.0 + (2.6 * num(({ const Value t155886[] = {Value((10.0 + j_70026))}; call(r_70022, undefined, t155886, uint32_t(1)); })))); double up6_70028 = 1.4; Value wall4_70029 = ({ const Value t155887 = T4_70021; ({ const Value t155888[] = {({ Value t155890 = listed({listed({Value(122.0), Value(162.0), Value(172.0)}), listed({Value(206.0), Value(188.0), Value(140.0)}), listed({Value(150.0), Value(176.0), Value(128.0)}), listed({Value(206.0), Value(148.0), Value(116.0)}), listed({Value(120.0), Value(84.0), Value(62.0)})}); element(t155890, double(i32((num(({ const Value t155889[] = {Value((20.0 + j_70026))}; call(r_70022, undefined, t155889, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t155887, NM(240), SITE(104888), t155888, uint32_t(1)); }); }); Value trim_70030 = ({ const Value t155891 = T4_70021; ({ const Value t155892[] = {listed({Value(234.0), Value(230.0), Value(214.0)})}; invoke(t155891, NM(240), SITE(104889), t155892, uint32_t(1)); }); }); Value roof4_70031 = ({ const Value t155893 = T4_70021; ({ const Value t155894[] = {({ Value t155896 = listed({listed({Value(158.0), Value(90.0), Value(70.0)}), listed({Value(126.0), Value(128.0), Value(128.0)}), listed({Value(146.0), Value(78.0), Value(62.0)})}); element(t155896, double(i32((num(({ const Value t155895[] = {Value((30.0 + j_70026))}; call(r_70022, undefined, t155895, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t155893, NM(240), SITE(104890), t155894, uint32_t(1)); }); });
(void)({ const Value t155897 = P14_70023; ({ const Value t155898[] = {({ const Value t155899 = global(NM(154), SITE(104891)); ({ const Value t155900[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w11386, "", 2, {Value(reinterpret_cast<uint64_t>(a2_70025), 0), Value(w_70027), Value(up6_70028)}, 2))}; invoke(t155899, NM(100), SITE(104892), t155900, uint32_t(2)); }); }), ({ const Value t155901 = T4_70021; ({ const Value t155902[] = {listed({Value(170.0), Value(164.0), Value(150.0)})}; invoke(t155901, NM(240), SITE(104893), t155902, uint32_t(1)); }); }), Value(Jmax(1.3, (0.34 * num(get(T4_70021, NM(235), SITE(104894))))))}; invoke(t155897, NM(246), SITE(104895), t155898, uint32_t(3)); }); });
(void)({ const Value t155903 = P14_70023; ({ const Value t155904[] = {a2_70025->v, Value(up6_70028), Value(w_70027), Value(2.8), wall4_70029}; invoke(t155903, NM(82), SITE(104896), t155904, uint32_t(5)); }); });
{ double e_70034 = 0.0;
for (; (e_70034 < 4.0); (e_70034 = (e_70034 + 1.0))) {
{
double x_70035 = num(({ Value t155906 = add(a2_70025->v, Value(0.7)); add(t155906, Value(((e_70034 * (w_70027 - 1.2)) / 4.0))); }));
(void)({ const Value t155907 = P14_70023; ({ const Value t155908[] = {Value(x_70035), Value((up6_70028 + 0.25)), Value(1.1), Value(2.1), ({ const Value t155909[] = {K_70019, ({ const Value t155910[] = {Value(({ double t155911 = (40.0 + (j_70026 * 4.0)); (t155911 + e_70034); }))}; call(r_70022, undefined, t155910, uint32_t(1)); })}; call(G.pane3_2240, undefined, t155909, uint32_t(2)); })}; invoke(t155907, NM(82), SITE(104897), t155908, uint32_t(5)); }); });
(void)({ const Value t155912 = P14_70023; ({ const Value t155913[] = {listed({listed({listed({Value((x_70035 + 0.55)), Value((up6_70028 + 0.25))}), listed({Value((x_70035 + 0.55)), Value((up6_70028 + 2.35))})}), listed({listed({Value(x_70035), Value((up6_70028 + 0.9))}), listed({Value((x_70035 + 1.1)), Value((up6_70028 + 0.9))})})}), trim_70030, Value(0.8)}; invoke(t155912, NM(246), SITE(104898), t155913, uint32_t(3)); }); });
}
} }
(void)({ const Value t155914 = P14_70023; ({ const Value t155915[] = {listed({listed({Value((num(a2_70025->v) - 1.0)), Value((up6_70028 + 2.6))}), listed({add(a2_70025->v, Value(1.6)), Value((up6_70028 + 5.4))}), listed({Value((num(add(a2_70025->v, Value(w_70027))) - 1.6)), Value((up6_70028 + 5.4))}), listed({add(add(a2_70025->v, Value(w_70027)), Value(1.0)), Value((up6_70028 + 2.6))})}), roof4_70031}; invoke(t155914, NM(245), SITE(104899), t155915, uint32_t(2)); }); });
(void)({ const Value t155916 = P14_70023; ({ const Value t155917[] = {listed({listed({add(a2_70025->v, Value((w_70027 * 0.3))), Value((up6_70028 + 2.6))}), listed({add(a2_70025->v, Value((w_70027 * 0.5))), Value((up6_70028 + 4.8))}), listed({add(a2_70025->v, Value((w_70027 * 0.7))), Value((up6_70028 + 2.6))})}), wall4_70029}; invoke(t155916, NM(245), SITE(104900), t155917, uint32_t(2)); }); });
(void)({ const Value t155918 = P14_70023; ({ const Value t155919[] = {listed({listed({listed({add(a2_70025->v, Value((w_70027 * 0.27))), Value((up6_70028 + 2.5))}), listed({add(a2_70025->v, Value((w_70027 * 0.5))), Value((up6_70028 + 5.0))}), listed({add(a2_70025->v, Value((w_70027 * 0.73))), Value((up6_70028 + 2.5))})})}), trim_70030, Value(Jmax(1.0, (0.16 * num(get(T4_70021, NM(235), SITE(104901))))))}; invoke(t155918, NM(246), SITE(104902), t155919, uint32_t(3)); }); });
(void)({ const Value t155920 = P14_70023; ({ const Value t155921[] = {listed({listed({Value((num(a2_70025->v) - 2.6)), Value(0.0)}), listed({Value((num(a2_70025->v) - 2.2)), Value(0.9), Value((num(a2_70025->v) - 0.4)), Value((up6_70028 + 0.5))}), listed({a2_70025->v, Value((up6_70028 + 0.5))}), listed({a2_70025->v, Value(0.0)})}), ({ const Value t155922 = T4_70021; ({ const Value t155923[] = {listed({Value(216.0), Value(208.0), Value(188.0)})}; invoke(t155922, NM(240), SITE(104903), t155923, uint32_t(1)); }); })}; invoke(t155920, NM(481), SITE(104904), t155921, uint32_t(2)); }); });
(void)({ const Value t155924 = P14_70023; ({ const Value t155925[] = {listed({listed({listed({Value((num(a2_70025->v) - 2.0)), Value(0.4)}), listed({a2_70025->v, Value(0.4)})}), listed({listed({Value((num(a2_70025->v) - 1.4)), Value(0.8)}), listed({a2_70025->v, Value(0.8)})})}), ({ const Value t155926 = T4_70021; ({ const Value t155927[] = {listed({Value(176.0), Value(92.0), Value(74.0)})}; invoke(t155926, NM(240), SITE(104905), t155927, uint32_t(1)); }); }), Value(1.0)}; invoke(t155924, NM(246), SITE(104906), t155925, uint32_t(3)); }); });
if (less(({ const Value t155928[] = {Value((50.0 + j_70026))}; call(r_70022, undefined, t155928, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t155929[] = {K_70019, ({ Value t155931 = get(i_70020, NM(77), SITE(104907)); add(t155931, Value(({ Value t155930 = get(P14_70023, NM(114), SITE(104908)); (num(t155930) * num(add(a2_70025->v, Value((w_70027 * 0.5))))); }))); }), Value((num(get(i_70020, NM(108), SITE(104909))) - 1.6)), Value(double(i32(num(({ double t155932 = j_70026; add(Value(t155932), get(i_70020, NM(106), SITE(104910))); }))) & i32(7.0)))}; call(G.scoot_2299, undefined, t155929, uint32_t(4)); });
}
(void)({ const Value t155933[] = {K_70019, P14_70023, add(add(a2_70025->v, Value(w_70027)), Value(1.6)), Value((9.0 + (3.0 * num(({ const Value t155934[] = {Value((60.0 + j_70026))}; call(r_70022, undefined, t155934, uint32_t(1)); }))))), Value((2.0 + j_70026)), ({ const Value t155935 = T4_70021; ({ const Value t155936[] = {listed({Value(95.0), Value(114.0), Value(70.0)})}; invoke(t155935, NM(240), SITE(104911), t155936, uint32_t(1)); }); })}; call(G.plant4_2286, undefined, t155933, uint32_t(6)); });
(void)(a2_70025->v = ({ Value t155938 = a2_70025->v; add(t155938, Value(((w_70027 + 5.0) + (2.0 * num(({ const Value t155937[] = {Value((70.0 + j_70026))}; call(r_70022, undefined, t155937, uint32_t(1)); })))))); }));
}
} }
if (less(get(get(K_70019, NM(171), SITE(104912)), NM(203), SITE(104913)), Value(0.01), 1)) {
(void)({ const Value t155939[] = {K_70019, P14_70023, listed({listed({Value((((-n3_70024) * 8.6) - 0.4)), Value(3.4)})}), G.WARM13_2309, Value(1.0), Value(2.4)}; call(G.lampRow_2292, undefined, t155939, uint32_t(6)); });
}
return undefined;
}
// byNorth 78709
Value w11571(const Call& c) { (void)c;     Value a2_71310 = c[0]; Value b_71311 = c[1]; Value t159375 = c[2]; if (t159375.undef()) t159375 = Value(1.0); Value most_71312 = t159375; 
return Value(function(w11572, "", 1, {a2_71310, b_71311, most_71312}, 2));
}
// ground 80557
Value w11706(const Call& c) { Globals& G = *now_; (void)c;     Value d_71703 = c[0]; 
return ({ const Value t160276[] = {d_71703}; call(G.rice_2248, undefined, t160276, uint32_t(1)); });
}
// species 80710
Value w11712(const Call& c) { (void)c;     Value r_71710 = c[0]; 
return (less(r_71710, Value(0.3), 0) ? listed({TX(8155), Value(6.0), Value(12.0)}) : (less(r_71710, Value(0.5), 0) ? listed({TX(1036), Value(2.4), Value(4.4)}) : (less(r_71710, Value(0.9), 0) ? listed({TX(8156), Value(7.0), Value(14.0)}) : listed({TX(8158), Value(1.0), Value(2.0)}))));
}
// starisle 84373
Value w11961(const Call& c) { Globals& G = *now_; (void)c;     Value K_73227 = c[0]; Value i_73228 = c[1]; Value T4_73229 = c[2]; 
Value P14_73230 = ({ const Value t164487[] = {K_73227, i_73228, T4_73229}; call(G.float_2481, undefined, t164487, uint32_t(3)); }); const Value t164488 = T4_73229; needObject(t164488); Value r_73231 = get(t164488, NM(126), SITE(110023)); Value mat5_73232 = get(t164488, NM(240), SITE(110024)); Value g_73233 = ({ const Value t164489[] = {listed({Value(114.0), Value(134.0), Value(87.0)})}; call(mat5_73232, undefined, t164489, uint32_t(1)); });
(void)({ const Value t164490 = P14_73230; ({ const Value t164491[] = {Value((-84.0)), Value((-0.3)), Value(168.0), Value(1.7), ({ const Value t164492[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(mat5_73232, undefined, t164492, uint32_t(1)); })}; invoke(t164490, NM(82), SITE(110025), t164491, uint32_t(5)); }); });
(void)({ const Value t164493 = P14_73230; ({ const Value t164494[] = {listed({listed({Value((-84.0)), Value(1.3)}), listed({Value((-80.0)), Value(2.3)}), listed({Value(80.0), Value(2.3)}), listed({Value(84.0), Value(1.3)})}), g_73233, Value(false)}; invoke(t164493, NM(245), SITE(110026), t164494, uint32_t(3)); }); });
{ double e_73234 = 0.0;
for (; (e_73234 < 5.0); (e_73234 = (e_73234 + 1.0))) {
{
double a2_73235 = ((-76.0) + (e_73234 * 31.5)); double k_73236 = Jmod(num(({ Value t164496 = get(i_73228, NM(106), SITE(110027)); add(t164496, Value((e_73234 * 3.0))); })), 4.0); Value wall4_73237 = ({ const Value t164497[] = {element(listed({listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(206.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(176.0)}), listed({Value(236.0), Value(236.0), Value(236.0)})}), k_73236)}; call(mat5_73232, undefined, t164497, uint32_t(1)); }); Value tile_73238 = ({ const Value t164498[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_73232, undefined, t164498, uint32_t(1)); });
if ((k_73236 == 3.0)) {
{
(void)({ const Value t164499 = P14_73230; ({ const Value t164500[] = {Value(a2_73235), Value(2.0), Value(20.0), Value(4.0), wall4_73237}; invoke(t164499, NM(82), SITE(110028), t164500, uint32_t(5)); }); });
(void)({ const Value t164501 = P14_73230; ({ const Value t164502[] = {Value((a2_73235 + 4.0)), Value(6.0), Value(13.0), Value(3.6), wall4_73237}; invoke(t164501, NM(82), SITE(110029), t164502, uint32_t(5)); }); });
(void)({ const Value t164503 = P14_73230; ({ const Value t164504[] = {Value((a2_73235 + 1.0)), Value(2.6), Value(17.0), Value(2.4), ({ const Value t164505[] = {K_73227, ({ const Value t164506[] = {Value(e_73234)}; call(r_73231, undefined, t164506, uint32_t(1)); })}; call(G.glass_2551, undefined, t164505, uint32_t(2)); })}; invoke(t164503, NM(82), SITE(110030), t164504, uint32_t(5)); }); });
(void)({ const Value t164507 = P14_73230; ({ const Value t164508[] = {Value((a2_73235 + 5.0)), Value(6.5), Value(11.0), Value(2.2), ({ const Value t164509[] = {K_73227, ({ const Value t164510[] = {Value((e_73234 + 9.0))}; call(r_73231, undefined, t164510, uint32_t(1)); })}; call(G.glass_2551, undefined, t164509, uint32_t(2)); })}; invoke(t164507, NM(82), SITE(110031), t164508, uint32_t(5)); }); });
(void)({ const Value t164511 = P14_73230; ({ const Value t164512[] = {Value((a2_73235 - 1.0)), Value(5.6), Value(22.0), Value(0.5), ({ const Value t164513[] = {G.CREAM3_2542}; call(mat5_73232, undefined, t164513, uint32_t(1)); })}; invoke(t164511, NM(82), SITE(110032), t164512, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t164514 = P14_73230; ({ const Value t164515[] = {Value(a2_73235), Value(2.0), Value(21.0), Value(6.4), wall4_73237}; invoke(t164514, NM(82), SITE(110033), t164515, uint32_t(5)); }); });
(void)({ const Value t164516 = P14_73230; ({ const Value t164517[] = {listed({listed({Value((a2_73235 - 1.0)), Value(8.2)}), listed({Value((a2_73235 + 3.0)), Value(11.0)}), listed({Value((a2_73235 + 18.0)), Value(11.0)}), listed({Value((a2_73235 + 22.0)), Value(8.2)})}), ((k_73236 == 1.0) ? tile_73238 : ({ const Value t164518[] = {listed({Value(150.0), Value(100.0), Value(84.0)})}; call(mat5_73232, undefined, t164518, uint32_t(1)); }))}; invoke(t164516, NM(245), SITE(110034), t164517, uint32_t(2)); }); });
if ((k_73236 < 2.0)) {
{
(void)({ const Value t164519 = P14_73230; ({ const Value t164520[] = {Value((a2_73235 + 14.0)), Value(8.0), Value(4.0), Value(5.0), wall4_73237}; invoke(t164519, NM(82), SITE(110035), t164520, uint32_t(5)); }); });
(void)({ const Value t164521 = P14_73230; ({ const Value t164522[] = {listed({listed({Value((a2_73235 + 13.4)), Value(13.0)}), listed({Value((a2_73235 + 16.0)), Value(15.0)}), listed({Value((a2_73235 + 18.6)), Value(13.0)})}), tile_73238}; invoke(t164521, NM(245), SITE(110036), t164522, uint32_t(2)); }); });
}
}
(void)({ const Value t164523[] = {K_73227, P14_73230, Value((a2_73235 + 1.0)), Value(2.4), Value(19.0), Value(5.6), Value(6.0), Value(2.0), listed({Value(70.0), Value(92.0), Value(100.0)}), Value(double(i32(num(({ Value t164524 = get(i_73228, NM(106), SITE(110037)); add(t164524, Value(e_73234)); }))) & i32(1023.0))), Value(0.5), Value(0.55)}; call(G.grid_2552, undefined, t164523, uint32_t(12)); });
}
}
for (Walk t164525(listed({listed({Value((-3.0)), Value(10.0)}), listed({Value(24.0), Value(12.0)}), listed({Value(9.0), Value(6.0)})})); t164525.next();) { const Value t164526 = listOf(t164525.now()); Value x_73239 = element(t164526, 0.0); Value h4_73240 = element(t164526, 1.0);
(void)({ Value t164530 = add(Value(a2_73235), x_73239); Value t164531 = add(h4_73240, Value((3.0 * num(({ const Value t164527[] = {add(Value((e_73234 * 5.0)), x_73239)}; call(r_73231, undefined, t164527, uint32_t(1)); }))))); double t164532 = double(i32(num(add(({ Value t164528 = get(i_73228, NM(106), SITE(110038)); add(t164528, Value((e_73234 * 7.0))); }), x_73239))) | i32(0.0)); Value t164533 = ({ const Value t164529[] = {G.LEAF2_2539}; call(mat5_73232, undefined, t164529, uint32_t(1)); }); f2912(K_73227, P14_73230, t164530, t164531, Value(t164532), t164533, (equal(x_73239, Value(24.0)) ? TX(2049) : TX(2048))); });
}
(void)({ const Value t164534 = P14_73230; ({ const Value t164535[] = {Value((a2_73235 + 6.0)), Value(0.4), Value(0.7), Value(1.0), ({ const Value t164536[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_73232, undefined, t164536, uint32_t(1)); })}; invoke(t164534, NM(82), SITE(110039), t164535, uint32_t(5)); }); });
if (less(({ const Value t164537[] = {Value((40.0 + e_73234))}; call(r_73231, undefined, t164537, uint32_t(1)); }), Value(0.75), 0)) {
{
Value Q2_73241 = ({ const Value t164538[] = {K_73227, ({ const Value t164539 = K_73227; ({ const Value t164540[] = {add(add(get(i_73228, NM(77), SITE(110040)), Value(a2_73235)), Value(8.0)), Value((num(get(i_73228, NM(108), SITE(110041))) - 8.0))}; invoke(t164539, NM(296), SITE(110042), t164540, uint32_t(2)); }); }), ({ const Value t164541 = K_73227; ({ const Value t164542[] = {Value((0.08 * std::sin(num(({ Value t164543 = get(K_73227, NM(123), SITE(110043)); add(t164543, Value(e_73234)); }))))), Value((num(get(i_73228, NM(108), SITE(110044))) - 8.0))}; invoke(t164541, NM(297), SITE(110045), t164542, uint32_t(2)); }); }), Value(({ Value t164545 = get(K_73227, NM(181), SITE(110046)); (num(t164545) / num(({ double t164544 = (num(get(i_73228, NM(108), SITE(110047))) - 8.0); add(Value(t164544), get(K_73227, NM(285), SITE(110048))); }))); })), get(P14_73230, NM(239), SITE(110049))}; call(G.pen5_2241, undefined, t164538, uint32_t(5)); });
(void)({ const Value t164546[] = {K_73227, Q2_73241, Value(0.0), Value(11.0), ({ const Value t164547[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_73232, undefined, t164547, uint32_t(1)); }), made(SHAPE(489), {Value(1.1)})}; call(G.boat2_2466, undefined, t164546, uint32_t(6)); });
(void)({ const Value t164548 = Q2_73241; ({ const Value t164549[] = {listed({listed({Value((-3.0)), Value(1.4)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(2.0), Value(3.2)}), listed({Value(3.4), Value(1.8)})}), ({ const Value t164550[] = {listed({Value(224.0), Value(228.0), Value(228.0)})}; call(mat5_73232, undefined, t164550, uint32_t(1)); })}; invoke(t164548, NM(245), SITE(110050), t164549, uint32_t(2)); }); });
(void)({ const Value t164551 = Q2_73241; ({ const Value t164552[] = {Value((-1.8)), Value(2.0), Value(3.2), Value(0.8), ({ const Value t164553[] = {K_73227, Value(0.4)}; call(G.glass_2551, undefined, t164553, uint32_t(2)); })}; invoke(t164551, NM(82), SITE(110051), t164552, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t164554[] = {K_73227, P14_73230, ({ const Value t164555 = listed({Value((-70.0)), Value((-40.0)), Value((-8.0)), Value(24.0), Value(55.0)}); ({ const Value t164556[] = {Value(function(w11962, "", 1, {}, 2))}; invoke(t164555, NM(16), SITE(110052), t164556, uint32_t(1)); }); }), G.WARM16_2536}; call(G.lampRow_2292, undefined, t164554, uint32_t(4)); });
return undefined;
}
// function 84727
Value w11990(const Call& c) { (void)c;     Value __73459 = c[0]; Value e_73460 = c[1]; 
return listed({Value(((-36.0) + (num(e_73460) * 9.0))), Value(3.6)});
}
// function 85038
Value w12019(const Call& c) { (void)c;   const double H6_73684 = num(c.fn->held_()[0]);  Value __73691 = c[0]; Value e_73692 = c[1]; 
return listed({listed({Value((-num(f12016(((num(e_73692) * 5.0) + 5.0), H6_73684)))), Value(((num(e_73692) * 5.0) + 5.0))}), listed({f12016(((num(e_73692) * 5.0) + 5.0), H6_73684), Value(((num(e_73692) * 5.0) + 5.0))})});
}
// S0 85517
Value w12069(const Call& c) { Globals& G = *now_; (void)c;     Value K_74023 = c[0]; Value T4_74024 = c[1]; Value t167215 = c[2]; if (t167215.undef()) t167215 = Value(1.0); Value dir_74025 = t167215; 
(void)({ const double t167216 = 0.9; set(get(K_74023, NM(128), SITE(111467)), NM(162), Value(t167216), SITE(111468)); t167216; });
return ({ const Value t167217[] = {K_74023, get(T4_74024, NM(7), SITE(111469)), get(T4_74024, NM(8), SITE(111470)), get(T4_74024, NM(235), SITE(111471)), get(T4_74024, NM(239), SITE(111472)), dir_74025}; call(G.pen5_2241, undefined, t167217, uint32_t(6)); });
}
// function 86471
Value w12167(const Call& c) { Globals& G = *now_; (void)c;     Value e_74469 = c[0]; 
return ({ const Value t168288 = ({ const Value t168287[] = {e_74469}; call(G.fair3_2620, undefined, t168287, uint32_t(1)); }); !truthy(t168288) ? t168288 : Value((less(get(e_74469, NM(333), SITE(112083)), Value(290.0), 1) || less(get(e_74469, NM(333), SITE(112084)), Value(150.0), 0))); });
}
// man4 88231
Value f12325(Value x_75151, Value y_75152, double a2_75153, Value B12_75139, Value F6_75149) { if (missing(a2_75153)) a2_75153 = 0.0; 
(void)({ const Value t169515 = B12_75139; ({ const Value t169516[] = {x_75151, add(y_75152, Value(1.5)), Value(0.14), F6_75149}; invoke(t169515, NM(231), SITE(112754), t169516, uint32_t(4)); }); });
(void)({ const Value t169517 = B12_75139; ({ const Value t169518[] = {listed({listed({x_75151, add(y_75152, Value(1.35))}), listed({add(x_75151, Value((a2_75153 * 0.2))), add(y_75152, Value(0.7))})}), F6_75149, Value(0.26)}; invoke(t169517, NM(48), SITE(112755), t169518, uint32_t(3)); }); });
(void)({ const Value t169519 = B12_75139; ({ const Value t169520[] = {listed({listed({add(x_75151, Value((a2_75153 * 0.2))), add(y_75152, Value(0.7))}), listed({Value((num(x_75151) - 0.2)), y_75152})}), F6_75149, Value(0.13)}; invoke(t169519, NM(48), SITE(112756), t169520, uint32_t(3)); }); });
(void)({ const Value t169521 = B12_75139; ({ const Value t169522[] = {listed({listed({add(x_75151, Value((a2_75153 * 0.2))), add(y_75152, Value(0.7))}), listed({add(x_75151, Value(0.25)), add(y_75152, Value(0.05))})}), F6_75149, Value(0.13)}; invoke(t169521, NM(48), SITE(112757), t169522, uint32_t(3)); }); });
(void)({ const Value t169523 = B12_75139; ({ const Value t169524[] = {listed({listed({x_75151, add(y_75152, Value(1.25))}), listed({add(x_75151, Value(0.45)), add(add(y_75152, Value(1.5)), Value((a2_75153 * 0.2)))})}), F6_75149, Value(0.1)}; invoke(t169523, NM(48), SITE(112758), t169524, uint32_t(3)); }); });
return undefined;
}
// shed 88417
Value w12350(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75233 = c[0]; Value w_75234 = c[1]; Value h4_75235 = c[2]; Value sd_75236 = c[3]; 
Value q2_75237 = ({ Value t169724 = listed({listed({Value(166.0), Value(72.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(166.0), Value(92.0)})}); element(t169724, Jmod(num(sd_75236), 3.0)); });
(void)({ const Value t169725 = B12_75233; ({ const Value t169726[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.0), q2_75237}; invoke(t169725, NM(82), SITE(112838), t169726, uint32_t(5)); }); });
{ double x_75238 = (-3.0);
for (; (x_75238 < 3.0); (void)(x_75238 = (x_75238 + 0.4))) {
(void)({ const Value t169728 = B12_75233; ({ const Value t169729[] = {listed({listed({Value(x_75238), Value(0.0)}), listed({Value(x_75238), Value(3.0)})}), null, Value(0.0), Value(0.25)}; invoke(t169728, NM(48), SITE(112839), t169729, uint32_t(4)); }); });
} }
(void)({ const Value t169730[] = {B12_75233, listed({listed({Value((-3.4)), Value(3.0)}), listed({Value(0.0), Value(5.0)}), listed({Value(3.4), Value(3.0)})}), listed({Value(96.0), Value(92.0), Value(90.0)})}; call(G.tiles2_2712, undefined, t169730, uint32_t(3)); });
(void)({ const Value t169731 = B12_75233; ({ const Value t169732[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(2.3), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.4)}; invoke(t169731, NM(82), SITE(112840), t169732, uint32_t(6)); }); });
(void)({ const Value t169733 = B12_75233; ({ const Value t169734[] = {Value((-0.85)), Value(0.0), Value(1.7), Value(2.15), ({ const Value t169735[] = {B12_75233, ({ const Value t169736 = q2_75237; ({ const Value t169737[] = {Value(function(w12351, "", 1, {}, 2))}; invoke(t169736, NM(16), SITE(112841), t169737, uint32_t(1)); }); })}; call(G.dim_2709, undefined, t169735, uint32_t(2)); })}; invoke(t169733, NM(82), SITE(112842), t169734, uint32_t(5)); }); });
(void)({ const Value t169738[] = {B12_75233, Value(1.5), Value(1.1), Value(0.9), Value(0.9)}; call(G.win2_2710, undefined, t169738, uint32_t(5)); });
(void)({ const Value t169739 = B12_75233; ({ const Value t169740[] = {({ Value t169741 = listed({TX(8480), TX(8481), TX(8482)}); element(t169741, Jmod(num(sd_75236), 3.0)); }), Value(0.0), Value(2.5), Value(0.36), G.WHITE17_2703}; invoke(t169739, NM(37), SITE(112843), t169740, uint32_t(5)); }); });
return undefined;
}
// parasol 88434
Value w12353(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75243 = c[0]; Value w_75244 = c[1]; Value h4_75245 = c[2]; Value sd_75246 = c[3]; 
Value q2_75247 = ({ Value t169754 = listed({listed({Value(214.0), Value(84.0), Value(66.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(140.0), Value(150.0)})}); element(t169754, Jmod(num(sd_75246), 3.0)); });
(void)({ const Value t169755 = B12_75243; ({ const Value t169756[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), G.WHITE17_2703, Value(0.06)}; invoke(t169755, NM(48), SITE(112849), t169756, uint32_t(3)); }); });
(void)({ const Value t169757 = B12_75243; ({ const Value t169758[] = {listed({listed({Value((-1.4)), Value(2.1)}), listed({Value(0.0), Value(3.5), Value(1.4), Value(2.1)})}), q2_75247}; invoke(t169757, NM(245), SITE(112850), t169758, uint32_t(2)); }); });
(void)({ const Value t169759 = B12_75243; ({ const Value t169760[] = {listed({listed({Value((-0.5)), Value(2.1)}), listed({Value((-0.3)), Value(2.7), Value(0.0), Value(2.8)}), listed({Value(0.3), Value(2.7), Value(0.5), Value(2.1)})}), listed({Value(244.0), Value(240.0), Value(228.0)}), Value(0.0)}; invoke(t169759, NM(245), SITE(112851), t169760, uint32_t(3)); }); });
(void)({ const Value t169761 = B12_75243; ({ const Value t169762[] = {Value((-1.8)), Value(0.0), Value(3.4), Value(0.06), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.0)}; invoke(t169761, NM(82), SITE(112852), t169762, uint32_t(6)); }); });
return undefined;
}
// cabin 91222
Value w12502(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75739 = c[0]; Value w_75740 = c[1]; Value h4_75741 = c[2]; Value sd_75742 = c[3]; 
(void)({ const Value t170832[] = {B12_75739, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_2822, undefined, t170832, uint32_t(3)); });
(void)({ const Value t170833 = B12_75739; ({ const Value t170834[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(3.0), ({ const Value t170835 = B12_75739; ({ const Value t170836[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value(1.0), Value(0.75)}; invoke(t170835, NM(101), SITE(113570), t170836, uint32_t(3)); }); }), Value(0.8)}; invoke(t170833, NM(82), SITE(113571), t170834, uint32_t(6)); }); });
(void)({ const Value t170837 = B12_75739; ({ const Value t170838[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(0.14), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t170837, NM(82), SITE(113572), t170838, uint32_t(5)); }); });
(void)({ const Value t170839 = B12_75739; ({ const Value t170840[] = {Value(1.1), Value(1.4), Value(2.8), Value(0.8), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t170839, NM(82), SITE(113573), t170840, uint32_t(5)); }); });
{ double e_75743 = 0.0;
for (; (e_75743 < 3.0); (e_75743 = (e_75743 + 1.0))) {
{
(void)({ const Value t170842 = B12_75739; ({ const Value t170843[] = {Value((1.3 + (e_75743 * 0.85))), Value(2.24), Value(0.7), Value(0.5), listed({Value(40.0), Value(48.0), Value(56.0)}), Value(0.4)}; invoke(t170842, NM(82), SITE(113574), t170843, uint32_t(6)); }); });
(void)({ const Value t170844 = B12_75739; ({ const Value t170845[] = {Value((1.36 + (e_75743 * 0.85))), Value(2.3), Value(0.58), Value(0.38), ({ const Value t170846 = B12_75739; ({ const Value t170847[] = {listed({Value(110.0), Value(220.0), Value(190.0)}), Value(0.9), Value(0.8)}; invoke(t170846, NM(101), SITE(113575), t170847, uint32_t(3)); }); }), Value(0.0)}; invoke(t170844, NM(82), SITE(113576), t170845, uint32_t(6)); }); });
}
} }
(void)({ const Value t170848 = B12_75739; ({ const Value t170849[] = {Value((-3.8)), Value(2.6), Value(1.9), Value(1.2), listed({Value(238.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t170848, NM(82), SITE(113577), t170849, uint32_t(6)); }); });
{ double e_75744 = 0.0;
for (; (e_75744 < 6.0); (e_75744 = (e_75744 + 1.0))) {
(void)({ const Value t170851 = B12_75739; ({ const Value t170852[] = {Value(((-3.68) + (Jmod(e_75744, 3.0) * 0.6))), Value((2.75 + ((e_75744 > 2.0) ? 0.5 : 0.0))), Value(0.46), Value(0.36), ({ Value t170853 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)})}); element(t170853, Jmod(num(add(Value(e_75744), sd_75742)), 3.0)); }), Value(0.0)}; invoke(t170851, NM(82), SITE(113578), t170852, uint32_t(6)); }); });
} }
(void)({ const Value t170854 = B12_75739; ({ const Value t170855[] = {Value(3.3), Value(2.2), Value(0.7), Value(0.5), sd_75742, Value(1.4)}; invoke(t170854, NM(71), SITE(113579), t170855, uint32_t(6)); }); });
(void)({ const Value t170856 = B12_75739; ({ const Value t170857[] = {listed({listed({Value(0.0), Value(4.3)}), listed({Value(0.0), Value(1.44)})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(0.1)}; invoke(t170856, NM(48), SITE(113580), t170857, uint32_t(3)); }); });
(void)({ const Value t170858 = B12_75739; ({ const Value t170859[] = {TX(8523), Value(0.0), Value(4.5), Value(0.46), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t170858, NM(37), SITE(113581), t170859, uint32_t(5)); }); });
(void)({ const Value t170860[] = {B12_75739, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_2821, undefined, t170860, uint32_t(2)); });
return undefined;
}
// lockFolk 91699
Value w12524(const Call& c) { (void)c;     Value q2_75816 = c[0]; 
Value l_75817 = Value(array());
{ Box* i_75818 = box(Value(0.0));
for (bool t170969 = false;; t170969 = true) { if (t170969) { i_75818 = box(i_75818->v); (i_75818->v = Value((num(i_75818->v) + 1.0)));
 } if (!({ Value t170970 = i_75818->v; less(t170970, get(q2_75816, NM(1586), SITE(113634)), 0); })) break;
(void)({ const Value t170971 = f3292(q2_75816, num(i_75818->v)); ({ const Value t170972[] = {Value(function(w12525, "", 2, {l_75817, Value(reinterpret_cast<uint64_t>(i_75818), 0)}, 2))}; invoke(t170971, NM(21), SITE(113635), t170972, uint32_t(1)); }); });
} }
return l_75817;
}
// watchers 92034
Value w12549(const Call& c) { Globals& G = *now_; (void)c;     Value K_76011 = c[0]; Value i_76012 = c[1]; 
(void)({ const Value t171566 = K_76011; ({ const Value t171567[] = {made(SHAPE(476), {TX(2202), Value(Jmod(num(get(i_76012, NM(106), SITE(114007))), 90.0)), Value((num(get(i_76012, NM(77), SITE(114008))) - 5.0)), Value(1.0), Value(0.0), Value(3.1), TX(8532), Value(0.0), Value(1.0), Value(true)}), get(i_76012, NM(108), SITE(114009)), Value(function(w12550, "", 1, {K_76011, i_76012}, 2))}; invoke(t171566, NM(1476), SITE(114010), t171567, uint32_t(3)); }); });
(void)({ const Value t171568[] = {K_76011, get(i_76012, NM(77), SITE(114011)), get(i_76012, NM(108), SITE(114012)), made(SHAPE(1878), {Value(1.0), element(G.HUE2_2909, 0.0)})}; call(G.standing_2846, undefined, t171568, uint32_t(4)); });
(void)({ const Value t171569[] = {K_76011, add(get(i_76012, NM(77), SITE(114013)), Value(1.6)), get(i_76012, NM(108), SITE(114014)), made(SHAPE(1879), {Value(1.0), element(G.HUE2_2909, 1.0), (truthy(Jmod(num(get(i_76012, NM(106), SITE(114015))), 3.0)) ? ({ 0.0; undefined; }) : TX(959))})}; call(G.standing_2846, undefined, t171569, uint32_t(4)); });
return undefined;
}
// open 92252
Value w12564(const Call& c) { Globals& G = *now_; (void)c;     Value K_76086 = c[0]; Value i_76087 = c[1]; Value B12_76088 = c[2]; Value T4_76089 = c[3]; Value P14_76090 = c[4]; Value mat5_76091 = c[5]; 
const Value t171758 = K_76086; needObject(t171758); Value L3_76092 = get(t171758, NM(171), SITE(114128)); Value sd_76093 = ({ const Value t171759 = get(i_76087, NM(106), SITE(114129)); truthy(t171759) ? t171759 : Value(1.0); }); bool dome3_76094 = less(({ const Value t171760[] = {sd_76093, Value(8811.0)}; call(G.hash_226, undefined, t171760, uint32_t(2)); }), Value(0.5), 0); Value hull6_76095 = ({ const Value t171761[] = {i_76087, G.HULL3_2862, Value(1.0)}; call(G.pickOf_2866, undefined, t171761, uint32_t(3)); });
(void)({ const Value t171762 = P14_76090; ({ const Value t171763[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-13.4)), Value(3.2), Value((-9.6)), Value(6.7)}), listed({Value((-4.0)), Value(8.1), Value(1.5), Value(7.7)}), listed({Value(7.4), Value(7.5), Value(10.4), Value(5.4)}), listed({Value(13.0), Value(2.2), Value(16.4), Value(0.0)})}), ({ const Value t171764[] = {listed({Value(126.0), Value(125.0), Value(122.0)})}; call(mat5_76091, undefined, t171764, uint32_t(1)); })}; invoke(t171762, NM(481), SITE(114130), t171763, uint32_t(2)); }); });
(void)({ const Value t171765 = P14_76090; ({ const Value t171766[] = {listed({listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-10.0)), Value(5.2)}), listed({Value((-5.0)), Value(6.9)})}), listed({listed({Value(3.0), Value(7.1)}), listed({Value(8.6), Value(5.7)}), listed({Value(12.4), Value(2.6)})}), listed({listed({Value((-12.0)), Value(1.6)}), listed({Value((-10.0)), Value(3.5)})}), listed({listed({Value(11.0), Value(2.8)}), listed({Value(13.4), Value(0.8)})})}), null, Value(0.7)}; invoke(t171765, NM(246), SITE(114131), t171766, uint32_t(3)); }); });
if (dome3_76094) {
{
(void)({ const Value t171767 = get(K_76086, NM(128), SITE(114132)); invoke(t171767, NM(31), SITE(114133), nullptr, uint32_t(0)); });
(void)({ const Value t171768 = get(K_76086, NM(128), SITE(114134)); invoke(t171768, NM(159), SITE(114135), nullptr, uint32_t(0)); });
(void)({ const Value t171769 = get(K_76086, NM(128), SITE(114136)); ({ const Value t171770[] = {({ const Value t171771 = P14_76090; ({ const Value t171772[] = {Value((-30.0))}; invoke(t171771, NM(83), SITE(114137), t171772, uint32_t(1)); }); }), ({ const Value t171773 = P14_76090; ({ const Value t171774[] = {Value(30.0)}; invoke(t171773, NM(241), SITE(114138), t171774, uint32_t(1)); }); }), Value((60.0 * num(get(P14_76090, NM(235), SITE(114139))))), Value(({ Value t171779 = ({ const Value t171775 = P14_76090; ({ const Value t171776[] = {Value(6.5)}; invoke(t171775, NM(241), SITE(114140), t171776, uint32_t(1)); }); }); (num(t171779) - num(({ const Value t171777 = P14_76090; ({ const Value t171778[] = {Value(30.0)}; invoke(t171777, NM(241), SITE(114141), t171778, uint32_t(1)); }); }))); }))}; invoke(t171769, NM(214), SITE(114142), t171770, uint32_t(4)); }); });
(void)({ const Value t171780 = get(K_76086, NM(128), SITE(114143)); invoke(t171780, NM(290), SITE(114144), nullptr, uint32_t(0)); });
(void)({ const Value t171781 = get(K_76086, NM(128), SITE(114145)); ({ const Value t171782[] = {Value(0.0), Value(((-5.2) * num(get(P14_76090, NM(235), SITE(114146)))))}; invoke(t171781, NM(180), SITE(114147), t171782, uint32_t(2)); }); });
(void)f3349(K_76086, P14_76090, Value((-2.4)), Value(4.6), made(SHAPE(518), {mat5_76091, sd_76093, Value(0.8), listed({Value(190.0), Value(240.0), Value(200.0)})}));
(void)({ const Value t171783 = get(K_76086, NM(128), SITE(114148)); invoke(t171783, NM(38), SITE(114149), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t171784 = P14_76090; ({ const Value t171785[] = {f3355(P14_76090, Value((-6.4)), 0.7, 0.3, Value(11.5), 6.0), null, Value(0.8)}; invoke(t171784, NM(246), SITE(114150), t171785, uint32_t(3)); }); });
(void)f3353(K_76086, P14_76090, (-6.4), Value(11.4), Value(1.7), Value(0.8), ({ const Value t171786[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; call(mat5_76091, undefined, t171786, uint32_t(1)); }), undefined);
(void)({ const Value t171787 = P14_76090; ({ const Value t171788[] = {Value(3.4), Value(7.4), Value(2.8), Value(1.5), ({ const Value t171789[] = {listed({Value(176.0), Value(180.0), Value(182.0)})}; call(mat5_76091, undefined, t171789, uint32_t(1)); })}; invoke(t171787, NM(82), SITE(114151), t171788, uint32_t(5)); }); });
(void)({ const Value t171790 = P14_76090; ({ const Value t171791[] = {listed({listed({listed({Value(3.8), Value(8.9)}), listed({Value(3.8), Value(11.0)})}), listed({listed({Value(5.4), Value(8.9)}), listed({Value(5.4), Value(10.0)})})})}; invoke(t171790, NM(246), SITE(114152), t171791, uint32_t(1)); }); });
}
}
(void)({ const Value t171792 = P14_76090; ({ const Value t171793[] = {listed({listed({Value((-9.4)), Value(0.0)}), listed({Value((-9.4)), Value(3.3)}), listed({Value((-9.2)), Value(5.3), Value((-7.0)), Value(5.5)}), listed({Value(7.0), Value(5.5)}), listed({Value(9.2), Value(5.3), Value(9.4), Value(3.3)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t171794[] = {hull6_76095}; call(mat5_76091, undefined, t171794, uint32_t(1)); })}; invoke(t171792, NM(481), SITE(114153), t171793, uint32_t(2)); }); });
for (Walk t171795(listed({Value((-9.1)), Value((-1.1)), Value(2.6), Value(8.8)})); t171795.next();) { Value x_76096 = t171795.now();
(void)({ const Value t171796 = P14_76090; ({ const Value t171797[] = {x_76096, Value(0.0), Value(0.3), Value(((less(x_76096, Value((-9.0)), 1) && less(x_76096, Value(8.0), 0)) ? 5.5 : 4.4)), ({ const Value t171798[] = {({ const Value t171799 = hull6_76095; ({ const Value t171800[] = {Value(function(w12565, "", 1, {}, 2))}; invoke(t171799, NM(16), SITE(114154), t171800, uint32_t(1)); }); })}; call(mat5_76091, undefined, t171798, uint32_t(1)); })}; invoke(t171796, NM(82), SITE(114155), t171797, uint32_t(5)); }); });
}
(void)({ const Value t171801 = P14_76090; ({ const Value t171802[] = {listed({listed({listed({Value((-9.3)), Value(3.35)}), listed({Value((-1.0)), Value(3.35)})}), listed({listed({Value(2.8), Value(3.35)}), listed({Value(9.3), Value(3.35)})}), listed({listed({Value((-9.1)), Value(4.8)}), listed({Value(9.1), Value(4.8)})})}), null, Value(0.6)}; invoke(t171801, NM(246), SITE(114156), t171802, uint32_t(3)); }); });
(void)({ const Value t171803 = P14_76090; ({ const Value t171804[] = {Value((-9.2)), Value(3.1), Value(8.1), Value(0.22), ({ const Value t171805[] = {get(T4_76089, NM(867), SITE(114157))}; call(mat5_76091, undefined, t171805, uint32_t(1)); })}; invoke(t171803, NM(82), SITE(114158), t171804, uint32_t(5)); }); });
(void)({ const Value t171806 = P14_76090; ({ const Value t171807[] = {Value(2.9), Value(3.1), Value(6.3), Value(0.22), ({ const Value t171808[] = {get(T4_76089, NM(867), SITE(114159))}; call(mat5_76091, undefined, t171808, uint32_t(1)); })}; invoke(t171806, NM(82), SITE(114160), t171807, uint32_t(5)); }); });
(void)({ const Value t171809 = T4_76089; ({ const Value t171810[] = {B12_76088}; invoke(t171809, NM(419), SITE(114161), t171810, uint32_t(1)); }); });
(void)({ const Value t171811 = P14_76090; ({ const Value t171812[] = {Value((-0.35)), Value(0.0), Value(0.55), Value(3.0), ({ const Value t171813[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_76091, undefined, t171813, uint32_t(1)); })}; invoke(t171811, NM(82), SITE(114162), t171812, uint32_t(5)); }); });
(void)({ const Value t171814 = P14_76090; ({ const Value t171815[] = {Value(2.1), Value(0.0), Value(0.55), Value(3.0), ({ const Value t171816[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_76091, undefined, t171816, uint32_t(1)); })}; invoke(t171814, NM(82), SITE(114163), t171815, uint32_t(5)); }); });
(void)({ const Value t171817 = P14_76090; ({ const Value t171818[] = {listed({listed({Value((-0.35)), Value(2.5)}), listed({Value((-0.35)), Value(3.5), Value(0.8), Value(3.6)}), listed({Value(1.5), Value(3.6)}), listed({Value(2.65), Value(3.5), Value(2.65), Value(2.5)}), listed({Value(2.1), Value(2.5)}), listed({Value(2.1), Value(2.62)}), listed({Value(0.2), Value(2.62)}), listed({Value(0.2), Value(2.5)})}), ({ const Value t171819[] = {get(T4_76089, NM(867), SITE(114164))}; call(mat5_76091, undefined, t171819, uint32_t(1)); })}; invoke(t171817, NM(481), SITE(114165), t171818, uint32_t(2)); }); });
(void)({ const Value t171820 = P14_76090; ({ const Value t171821[] = {listed({listed({listed({Value((-0.08)), Value(0.8)}), listed({Value((-0.08)), Value(1.6)})}), listed({listed({Value(2.38), Value(0.8)}), listed({Value(2.38), Value(1.6)})})}), ({ const Value t171822[] = {listed({Value(236.0), Value(214.0), Value(120.0)})}; call(mat5_76091, undefined, t171822, uint32_t(1)); }), Value(2.0)}; invoke(t171820, NM(246), SITE(114166), t171821, uint32_t(3)); }); });
{
Value R3_76098 = ({ Value t171824; t171824 = ({ const Value t171825 = get(T4_76089, NM(790), SITE(114167)); if (t171825.none()) goto L171823; get(t171825, NM(419), SITE(114168)); }); L171823: t171824; }); Value busy3_76099 = ({ const Value t171830 = R3_76098; !truthy(t171830) ? t171830 : ({ const Value t171829 = ({ Value t171827; t171827 = ({ const Value t171828 = get(R3_76098, NM(874), SITE(114169)); if (t171828.none()) goto L171826; lengthOf(t171828, SITE(114170)); }); L171826: t171827; }); truthy(t171829) ? t171829 : Value(less(get(R3_76098, NM(371), SITE(114171)), Value(0.02), 1)); }); }); Value q2_76100 = (truthy(busy3_76099) ? G.AMBER2_2859 : G.MINT_2860);
for (Walk t171831(listed({Value(0.55), Value(1.75)})); t171831.next();) { Value x_76101 = t171831.now();
{
(void)({ const Value t171832 = P14_76090; ({ const Value t171833[] = {x_76101, Value(3.1), Value(0.13), ({ const Value t171834 = K_76086; ({ const Value t171835[] = {q2_76100}; invoke(t171834, NM(233), SITE(114172), t171835, uint32_t(1)); }); })}; invoke(t171832, NM(231), SITE(114173), t171833, uint32_t(4)); }); });
(void)({ const Value t171836[] = {K_76086, ({ const Value t171837 = P14_76090; ({ const Value t171838[] = {x_76101}; invoke(t171837, NM(83), SITE(114174), t171838, uint32_t(1)); }); }), ({ const Value t171839 = P14_76090; ({ const Value t171840[] = {Value(3.1)}; invoke(t171839, NM(241), SITE(114175), t171840, uint32_t(1)); }); }), Value((0.9 * num(get(P14_76090, NM(235), SITE(114176))))), q2_76100, Value((0.2 + (0.4 * num(get(L3_76092, NM(203), SITE(114177))))))}; call(G.glow2_2242, undefined, t171836, uint32_t(6)); });
}
}
}
(void)({ const Value t171841 = P14_76090; ({ const Value t171842[] = {Value((-0.9)), Value((-0.02)), Value(4.1), Value(0.16), ({ const Value t171843[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(mat5_76091, undefined, t171843, uint32_t(1)); })}; invoke(t171841, NM(82), SITE(114178), t171842, uint32_t(5)); }); });
(void)({ const Value t171844 = P14_76090; ({ const Value t171845[] = {Value((-7.9)), Value(3.52), Value(5.8), Value(1.08), ({ const Value t171846[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_76091, undefined, t171846, uint32_t(1)); })}; invoke(t171844, NM(82), SITE(114179), t171845, uint32_t(5)); }); });
(void)({ const Value t171847[] = {({ Obj* t171848 = object(2); copyInto(t171848, K_76086); t171848->put(NM(171), ({ const Value t171849[] = {L3_76092, Value(0.55)}; call(G.bright2_2864, undefined, t171849, uint32_t(2)); })); Value{t171848}; }), P14_76090, ({ const Value t171850[] = {i_76087, get(G.NAMES7_2867, NM(371), SITE(114180))}; call(G.pickOf_2866, undefined, t171850, uint32_t(2)); }), Value((-5.0)), Value(3.77), Value(0.82), ({ const Value t171851[] = {i_76087, listed({G.CYAN_2858, G.AMBER2_2859, G.MINT_2860}), Value(2.0)}; call(G.pickOf_2866, undefined, t171851, uint32_t(3)); })}; call(G.neonText2_2244, undefined, t171847, uint32_t(7)); });
(void)({ const Value t171852 = P14_76090; ({ const Value t171853[] = {Value(4.0), Value(3.62), Value(4.2), Value(0.74), ({ const Value t171854[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_76091, undefined, t171854, uint32_t(1)); })}; invoke(t171852, NM(82), SITE(114181), t171853, uint32_t(5)); }); });
(void)({ const Value t171855 = P14_76090; ({ const Value t171856[] = {TX(8534), Value(6.1), Value(3.83), Value(0.38), ({ const Value t171857 = K_76086; ({ const Value t171858[] = {listed({Value(206.0), Value(226.0), Value(232.0)}), Value(0.95)}; invoke(t171857, NM(233), SITE(114182), t171858, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t171855, NM(37), SITE(114183), t171856, uint32_t(7)); }); });
(void)({ const Value t171859 = P14_76090; ({ const Value t171860[] = {Value((-17.8)), Value(5.6), Value(7.4), Value(0.2), ({ const Value t171861[] = {listed({Value(206.0), Value(170.0), Value(90.0)})}; call(mat5_76091, undefined, t171861, uint32_t(1)); })}; invoke(t171859, NM(82), SITE(114184), t171860, uint32_t(5)); }); });
for (Walk t171862(listed({Value((-17.5)), Value((-10.8))})); t171862.next();) { Value x_76102 = t171862.now();
(void)({ const Value t171863 = P14_76090; ({ const Value t171864[] = {x_76102, Value(0.0), Value(0.16), Value(5.6), ({ const Value t171865[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_76091, undefined, t171865, uint32_t(1)); })}; invoke(t171863, NM(82), SITE(114185), t171864, uint32_t(5)); }); });
}
for (Walk t171866(listed({listed({Value((-16.2)), listed({Value(220.0), Value(220.0), Value(214.0)}), TX(8535)}), listed({Value((-14.0)), listed({Value(206.0), Value(160.0), Value(62.0)}), TX(8536)}), listed({Value((-11.9)), listed({Value(140.0), Value(176.0), Value(196.0)}), TX(8537)})})); t171866.next();) { const Value t171867 = listOf(t171866.now()); Value x_76103 = element(t171867, 0.0); Value q2_76104 = element(t171867, 1.0); Value t_76105 = element(t171867, 2.0);
{
(void)({ const Value t171868 = P14_76090; ({ const Value t171869[] = {listed({listed({Value((num(x_76103) - 0.9)), Value(0.3)}), listed({Value((num(x_76103) - 0.9)), Value(3.6)}), listed({Value((num(x_76103) - 0.9)), Value(4.5), x_76103, Value(4.5)}), listed({add(x_76103, Value(0.9)), Value(4.5), add(x_76103, Value(0.9)), Value(3.6)}), listed({add(x_76103, Value(0.9)), Value(0.3)})}), ({ const Value t171870[] = {q2_76104}; call(mat5_76091, undefined, t171870, uint32_t(1)); })}; invoke(t171868, NM(481), SITE(114186), t171869, uint32_t(2)); }); });
(void)({ const Value t171871 = P14_76090; ({ const Value t171872[] = {listed({listed({listed({Value((num(x_76103) - 0.9)), Value(1.2)}), listed({add(x_76103, Value(0.9)), Value(1.2)})}), listed({listed({Value((num(x_76103) - 0.9)), Value(3.2)}), listed({add(x_76103, Value(0.9)), Value(3.2)})})}), null, Value(0.6)}; invoke(t171871, NM(246), SITE(114187), t171872, uint32_t(3)); }); });
(void)({ const Value t171873 = P14_76090; ({ const Value t171874[] = {t_76105, x_76103, Value(1.9), Value(0.7), get(T4_76089, NM(239), SITE(114188))}; invoke(t171873, NM(37), SITE(114189), t171874, uint32_t(5)); }); });
}
}
(void)({ const Value t171875 = P14_76090; ({ const Value t171876[] = {listed({listed({listed({Value((-11.0)), Value(0.5)}), listed({Value((-9.4)), Value(0.5)})}), listed({listed({Value((-15.3)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)})})}), ({ const Value t171877[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_76091, undefined, t171877, uint32_t(1)); }), Value(3.0)}; invoke(t171875, NM(246), SITE(114190), t171876, uint32_t(3)); }); });
{ double e_76106 = 0.0;
for (; (e_76106 < 5.0); (e_76106 = (e_76106 + 1.0))) {
(void)({ const Value t171879 = P14_76090; ({ const Value t171880[] = {Value((11.2 + (e_76106 * 1.3))), Value(0.5), Value(1.1), Value(2.4), ({ const Value t171881[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_76091, undefined, t171881, uint32_t(1)); })}; invoke(t171879, NM(82), SITE(114191), t171880, uint32_t(5)); }); });
} }
(void)({ const Value t171882 = P14_76090; ({ const Value t171883[] = {listed({listed({listed({Value(11.2), Value(1.7)}), listed({Value(17.5), Value(1.7)})})}), null, Value(0.6)}; invoke(t171882, NM(246), SITE(114192), t171883, uint32_t(3)); }); });
for (Walk t171884(listed({Value(11.6), Value(16.6)})); t171884.next();) { Value x_76107 = t171884.now();
(void)({ const Value t171885 = P14_76090; ({ const Value t171886[] = {x_76107, Value(0.0), Value(0.16), Value(0.5), ({ const Value t171887[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_76091, undefined, t171887, uint32_t(1)); })}; invoke(t171885, NM(82), SITE(114193), t171886, uint32_t(5)); }); });
}
(void)({ const Value t171888[] = {K_76086, P14_76090, listed({listed({Value((-9.2)), Value(2.8)}), listed({Value(9.2), Value(2.8)}), listed({Value((-14.0)), Value(5.4)}), listed({Value((-3.4)), Value(5.3)}), listed({Value(5.6), Value(5.3)})}), G.COOL3_2857, Value(1.0), Value(1.6)}; call(G.lampRow_2292, undefined, t171888, uint32_t(6)); });
return undefined;
}
// sacks 92513
Value w12586(const Call& c) { Globals& G = *now_; (void)c;     Value B12_76243 = c[0]; Value P14_76244 = c[1]; Value line8_76245 = c[2]; Value h4_76246 = c[3]; Value sd_76247 = c[4]; 
Value p_76248 = line8_76245; Value up6_76249 = ({ const Value t172336 = p_76248; ({ const Value t172337[] = {Value(function(w12587, "", 2, {h4_76246, p_76248}, 2))}; invoke(t172336, NM(16), SITE(114426), t172337, uint32_t(1)); }); });
(void)({ const Value t172338 = B12_76243; ({ const Value t172339[] = {({ Arr* t172340 = array(2); spread(t172340, p_76248); spread(t172340, ({ const Value t172342 = ({ const Value t172341 = up6_76249; invoke(t172341, NM(211), SITE(114427), nullptr, uint32_t(0)); }); invoke(t172342, NM(201), SITE(114428), nullptr, uint32_t(0)); })); Value{t172340}; }), ({ const Value t172343[] = {G.GREY3_2879}; call(P14_76244, undefined, t172343, uint32_t(1)); })}; invoke(t172338, NM(278), SITE(114429), t172339, uint32_t(2)); }); });
Value l_76250 = Value(array());
for (Walk t172344(listed({Value(0.36), Value(0.68)})); t172344.next();) { Value u_76254 = t172344.now();
(void)({ const Value t172345 = l_76250; ({ const Value t172346[] = {({ const Value t172347 = p_76248; ({ const Value t172348[] = {Value(function(w12588, "", 2, {up6_76249, u_76254}, 2))}; invoke(t172347, NM(16), SITE(114430), t172348, uint32_t(1)); }); })}; invoke(t172345, NM(2), SITE(114431), t172346, uint32_t(1)); }); });
}
{ double i_76258 = 1.0;
for (; ({ double t172350 = i_76258; (t172350 < (num(lengthOf(p_76248, SITE(114432))) - 1.0)); }); (i_76258 = (i_76258 + 1.0))) {
{ double r_76259 = 0.0;
for (; (r_76259 < 3.0); (r_76259 = (r_76259 + 1.0))) {
{
double v_76260 = ({ double t172354 = ({ double t172353 = ({ double t172352 = i_76258; (t172352 + (double(i32(r_76259) & i32(1.0)) * 0.5)); }); (t172353 / (num(lengthOf(p_76248, SITE(114433))) - 1.0)); }); (t172354 * (num(lengthOf(p_76248, SITE(114434))) - 1.0)); }); double a2_76261 = Jmin((num(lengthOf(p_76248, SITE(114435))) - 2.0), std::floor(v_76260)); double f3_76262 = (v_76260 - a2_76261); Value x_76263 = ({ Value t172356 = element(element(p_76248, a2_76261), 0.0); add(t172356, Value((({ Value t172355 = element(element(p_76248, (a2_76261 + 1.0)), 0.0); (num(t172355) - num(element(element(p_76248, a2_76261), 0.0))); }) * f3_76262))); }); Value y_76264 = ({ Value t172358 = element(element(p_76248, a2_76261), 1.0); add(t172358, Value((({ Value t172357 = element(element(p_76248, (a2_76261 + 1.0)), 1.0); (num(t172357) - num(element(element(p_76248, a2_76261), 1.0))); }) * f3_76262))); }); double H6_76265 = ({ Value t172359 = element(element(up6_76249, a2_76261), 1.0); (num(t172359) - num(element(element(p_76248, a2_76261), 1.0))); });
(void)({ const Value t172360 = l_76250; ({ const Value t172361[] = {listed({listed({x_76263, add(y_76264, Value((H6_76265 * num(({ Value t172362 = listed({Value(0.0), Value(0.36), Value(0.68)}); element(t172362, r_76259); })))))}), listed({add(x_76263, Value((0.02 * (num(({ const Value t172363[] = {sd_76247, Value(i_76258)}; call(G.hash_226, undefined, t172363, uint32_t(2)); })) - 0.5)))), add(y_76264, Value((H6_76265 * num(({ Value t172364 = listed({Value(0.36), Value(0.68), Value(1.0)}); element(t172364, r_76259); })))))})})}; invoke(t172360, NM(2), SITE(114436), t172361, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t172365 = B12_76243; ({ const Value t172366[] = {l_76250, Value(0.7), Value(0.42)}; invoke(t172365, NM(246), SITE(114437), t172366, uint32_t(3)); }); });
return undefined;
}
// function 93131
Value w12623(const Call& c) { (void)c;   const double W8_76391 = num(c.fn->held_()[0]);  Value __76396 = c[0]; Value e_76397 = c[1]; 
double x_76398 = ((-W8_76391) + (((2.0 * W8_76391) * num(e_76397)) / 30.0));
return listed({Value(x_76398), Value(f12622(x_76398, W8_76391))});
}
// townhouse2 95534
Value w12815(const Call& c) { Globals& G = *now_; (void)c;     Value l_77430 = restArgs(c, 0); 
return ({ Arr* t174643 = array(3); t174643->push(TX(8565)); t174643->push(G.townhouse__6496); spread(t174643, l_77430); const Value t174643r = call(G.whole_3023, undefined, t174643->a, uint32_t(t174643->n)); keep(t174643); t174643r; });
}
// walkers 98595
Value w13001(const Call& c) { Globals& G = *now_; (void)c;     Value K_78709 = c[0]; Value q2_78710 = c[1]; Value T4_78711 = c[2]; 
double n3_78712 = (2.0 + double(i32((num(({ const Value t178128 = T4_78711; ({ const Value t178129[] = {Value(3.0)}; invoke(t178128, NM(126), SITE(117522), t178129, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_78713 = 0.0;
for (; (j_78713 < n3_78712); (j_78713 = (j_78713 + 1.0))) {
{
double s2_78714 = ({ double t178131 = (num(get(q2_78710, NM(110), SITE(117523))) * 5.0); (t178131 + j_78713); }); double dir_78715 = (less(({ const Value t178132[] = {Value(s2_78714), Value(1.0)}; call(G.hash_226, undefined, t178132, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t178136 = listOf(({ const Value t178133[] = {get(K_78709, NM(123), SITE(117524)), Value((0.95 + (0.35 * num(({ const Value t178134[] = {Value(s2_78714), Value(2.0)}; call(G.hash_226, undefined, t178134, uint32_t(2)); }))))), Value(46.0), Value((num(({ const Value t178135[] = {Value(s2_78714), Value(3.0)}; call(G.hash_226, undefined, t178135, uint32_t(2)); })) * 46.0)), Value(4.0)}; call(G.way_3016, undefined, t178133, uint32_t(5)); })); Value u_78716 = element(t178136, 0.0); Value a2_78717 = element(t178136, 1.0); Value g_78718 = get(get(K_78709, NM(128), SITE(117525)), NM(45), SITE(117526));
if (less(a2_78717, Value(0.02), 0)) {
continue;
}
(void)({ Value t178138 = get(K_78709, NM(128), SITE(117527)); ({ const double t178137 = (num(g_78718) * num(a2_78717)); set(t178138, NM(45), Value(t178137), SITE(117528)); t178137; }); });
(void)({ const Value t178139 = K_78709; ({ const Value t178140[] = {({ Value t178141 = get(q2_78710, NM(77), SITE(117529)); add(t178141, Value((dir_78715 * num(u_78716)))); }), Value((num(({ Value t178143 = get(q2_78710, NM(108), SITE(117530)); add(t178143, Value((0.5 * num(({ const Value t178142[] = {Value(s2_78714), Value(4.0)}; call(G.hash_226, undefined, t178142, uint32_t(2)); }))))); })) - 0.2)), ({ Obj* t178144 = object(4); copyInto(t178144, ({ const Value t178145 = K_78709; ({ const Value t178146[] = {Value(s2_78714)}; invoke(t178145, NM(353), SITE(117531), t178146, uint32_t(1)); }); })); t178144->put(NM(114), Value(dir_78715)); t178144->put(NM(111), ({ const Value t178147[] = {u_78716}; call(G.step3_3116, undefined, t178147, uint32_t(1)); })); t178144->put(NM(57), element(listed({({ 0.0; undefined; }), TX(72), ({ 0.0; undefined; }), TX(623)}), double(i32(s2_78714) & i32(3.0)))); Value{t178144}; })}; invoke(t178139, NM(125), SITE(117532), t178140, uint32_t(3)); }); });
(void)({ const Value t178148 = g_78718; set(get(K_78709, NM(128), SITE(117533)), NM(45), t178148, SITE(117534)); t178148; });
}
} }
return undefined;
}
// policebox 98687
Value w13013(const Call& c) { Globals& G = *now_; (void)c;     Value K_78791 = c[0]; Value q2_78792 = c[1]; Value T4_78793 = c[2]; 
Value P14_78794 = ({ const Value t178349[] = {K_78791, T4_78793}; call(G.at7_3111, undefined, t178349, uint32_t(2)); }); Value f3_78795 = ({ const Value t178350[] = {K_78791}; call(G.near6_2238, undefined, t178350, uint32_t(1)); }); const Value t178351 = K_78791; needObject(t178351); Value L3_78796 = get(t178351, NM(171), SITE(117659));
(void)({ const Value t178352 = T4_78793; ({ const Value t178353[] = {get(T4_78793, NM(7), SITE(117660)), get(T4_78793, NM(8), SITE(117661)), Value(2.2)}; invoke(t178352, NM(315), SITE(117662), t178353, uint32_t(3)); }); });
(void)({ const Value t178354 = P14_78794; ({ const Value t178355[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t178356[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; call(f3_78795, undefined, t178356, uint32_t(1)); })}; invoke(t178354, NM(82), SITE(117663), t178355, uint32_t(5)); }); });
(void)({ const Value t178357 = P14_78794; ({ const Value t178358[] = {Value((-0.4)), Value(0.0), Value(1.2), Value(2.2), ({ const Value t178359 = K_78791; ({ const Value t178360[] = {({ const Value t178361 = K_78791; ({ const Value t178362[] = {({ const Value t178363 = L3_78796; ({ const Value t178364[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t178363, NM(267), SITE(117664), t178364, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t178365[] = {K_78791}; call(G.eve3_2965, undefined, t178365, uint32_t(1)); })))))}; invoke(t178361, NM(234), SITE(117665), t178362, uint32_t(3)); }); })}; invoke(t178359, NM(233), SITE(117666), t178360, uint32_t(1)); }); })}; invoke(t178357, NM(82), SITE(117667), t178358, uint32_t(5)); }); });
(void)({ const Value t178366 = P14_78794; ({ const Value t178367[] = {Value(1.0), Value(1.0), Value(0.8), Value(1.0), ({ const Value t178368 = K_78791; ({ const Value t178369[] = {({ const Value t178370 = K_78791; ({ const Value t178371[] = {({ const Value t178372 = L3_78796; ({ const Value t178373[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t178372, NM(267), SITE(117668), t178373, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t178374[] = {K_78791}; call(G.eve3_2965, undefined, t178374, uint32_t(1)); })))))}; invoke(t178370, NM(234), SITE(117669), t178371, uint32_t(3)); }); })}; invoke(t178368, NM(233), SITE(117670), t178369, uint32_t(1)); }); })}; invoke(t178366, NM(82), SITE(117671), t178367, uint32_t(5)); }); });
(void)({ const Value t178375 = P14_78794; ({ const Value t178376[] = {Value((-2.2)), Value(2.95), Value(4.4), Value(0.3), ({ const Value t178377[] = {listed({Value(110.0), Value(114.0), Value(118.0)})}; call(f3_78795, undefined, t178377, uint32_t(1)); })}; invoke(t178375, NM(82), SITE(117672), t178376, uint32_t(5)); }); });
(void)({ const Value t178378 = P14_78794; ({ const Value t178379[] = {Value((-1.9)), Value(2.3), Value(1.4), Value(0.5), ({ const Value t178380[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_78795, undefined, t178380, uint32_t(1)); })}; invoke(t178378, NM(82), SITE(117673), t178379, uint32_t(5)); }); });
(void)({ const Value t178381 = P14_78794; ({ const Value t178382[] = {TX(8659), Value((-1.2)), Value(2.42), Value(0.34), ({ const Value t178383[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; call(f3_78795, undefined, t178383, uint32_t(1)); })}; invoke(t178381, NM(37), SITE(117674), t178382, uint32_t(5)); }); });
(void)({ const Value t178384 = P14_78794; ({ const Value t178385[] = {TX(8660), Value((-1.2)), Value(1.9), Value(0.2), ({ const Value t178386[] = {listed({Value(60.0), Value(64.0), Value(76.0)})}; call(f3_78795, undefined, t178386, uint32_t(1)); })}; invoke(t178384, NM(37), SITE(117675), t178385, uint32_t(5)); }); });
(void)({ const Value t178387 = P14_78794; ({ const Value t178388[] = {Value(0.2), Value(2.66), Value(0.15), ({ const Value t178389 = K_78791; ({ const Value t178390[] = {({ const Value t178391 = K_78791; ({ const Value t178392[] = {({ const Value t178393 = L3_78796; ({ const Value t178394[] = {listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t178393, NM(267), SITE(117676), t178394, uint32_t(1)); }); }), G.RED15_2949, Value((0.4 + (0.6 * num(({ const Value t178395[] = {K_78791}; call(G.eve3_2965, undefined, t178395, uint32_t(1)); })))))}; invoke(t178391, NM(234), SITE(117677), t178392, uint32_t(3)); }); })}; invoke(t178389, NM(233), SITE(117678), t178390, uint32_t(1)); }); })}; invoke(t178387, NM(231), SITE(117679), t178388, uint32_t(4)); }); });
(void)({ const Value t178396[] = {K_78791, ({ const Value t178397 = P14_78794; ({ const Value t178398[] = {Value(0.2)}; invoke(t178397, NM(83), SITE(117680), t178398, uint32_t(1)); }); }), ({ const Value t178399 = P14_78794; ({ const Value t178400[] = {Value(2.66)}; invoke(t178399, NM(241), SITE(117681), t178400, uint32_t(1)); }); }), Value((1.6 * num(get(P14_78794, NM(235), SITE(117682))))), G.RED15_2949, Value((0.15 + (0.5 * num(({ const Value t178401[] = {K_78791}; call(G.eve3_2965, undefined, t178401, uint32_t(1)); })))))}; call(G.glow2_2242, undefined, t178396, uint32_t(6)); });
if (less(({ const Value t178402[] = {K_78791}; call(G.hourOf_2954, undefined, t178402, uint32_t(1)); }), Value(7.0), 1)) {
(void)({ const Value t178403 = K_78791; ({ const Value t178404[] = {Value((num(get(q2_78792, NM(77), SITE(117683))) - 1.1)), Value((num(get(q2_78792, NM(108), SITE(117684))) - 0.3)), ({ Obj* t178405 = object(5); copyInto(t178405, ({ const Value t178406 = K_78791; ({ const Value t178407[] = {get(q2_78792, NM(110), SITE(117685))}; invoke(t178406, NM(353), SITE(117686), t178407, uint32_t(1)); }); })); t178405->put(NM(130), TX(8661)); t178405->put(NM(131), TX(8662)); t178405->put(NM(143), Value(1.0)); t178405->put(NM(144), TX(8662)); Value{t178405}; })}; invoke(t178403, NM(125), SITE(117687), t178404, uint32_t(3)); }); });
}
(void)({ const Value t178408 = P14_78794; ({ const Value t178409[] = {Value(2.4), Value(0.0), Value(0.9), Value(0.9), ({ const Value t178410[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_78795, undefined, t178410, uint32_t(1)); })}; invoke(t178408, NM(82), SITE(117688), t178409, uint32_t(5)); }); });
return undefined;
}
// manju 98783
Value w13022(const Call& c) { Globals& G = *now_; (void)c;     Value K_78851 = c[0]; Value q2_78852 = c[1]; Value T4_78853 = c[2]; 
Value P14_78854 = ({ const Value t178594[] = {K_78851, T4_78853}; call(G.at7_3111, undefined, t178594, uint32_t(2)); }); Value f3_78855 = ({ const Value t178595[] = {K_78851}; call(G.near6_2238, undefined, t178595, uint32_t(1)); });
(void)({ const Value t178596 = T4_78853; ({ const Value t178597[] = {get(T4_78853, NM(7), SITE(117787)), get(T4_78853, NM(8), SITE(117788)), Value(1.7)}; invoke(t178596, NM(315), SITE(117789), t178597, uint32_t(3)); }); });
(void)({ const Value t178598[] = {K_78851, P14_78854, Value(2.6), TX(8673), listed({Value(120.0), Value(70.0), Value(50.0)}), listed({listed({Value(190.0), Value(130.0), Value(90.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}), get(q2_78852, NM(110), SITE(117790))}; call(G.stand4_3118, undefined, t178598, uint32_t(7)); });
{ double e_78856 = 0.0;
for (; (e_78856 < 3.0); (e_78856 = (e_78856 + 1.0))) {
(void)({ const Value t178600 = P14_78854; ({ const Value t178601[] = {Value((-0.9)), Value((0.86 + (e_78856 * 0.26))), Value(0.9), Value(0.24), ({ const Value t178602[] = {listed({Value(206.0), Value(170.0), Value(120.0)})}; call(f3_78855, undefined, t178602, uint32_t(1)); })}; invoke(t178600, NM(82), SITE(117791), t178601, uint32_t(5)); }); });
} }
(void)({ const Value t178603[] = {K_78851, P14_78854, Value((-0.5)), Value(1.7), Value(0.7), Value(2.6), Value(1.3), get(q2_78852, NM(110), SITE(117792))}; call(G.steam_3014, undefined, t178603, uint32_t(8)); });
(void)({ const Value t178604 = K_78851; ({ const Value t178605[] = {add(get(q2_78852, NM(77), SITE(117793)), Value(0.7)), add(get(q2_78852, NM(108), SITE(117794)), Value(0.3)), ({ Obj* t178606 = object(4); copyInto(t178606, ({ const Value t178607 = K_78851; ({ const Value t178608[] = {get(q2_78852, NM(110), SITE(117795))}; invoke(t178607, NM(353), SITE(117796), t178608, uint32_t(1)); }); })); t178606->put(NM(130), TX(8639)); t178606->put(NM(143), Value(1.0)); t178606->put(NM(144), TX(2097)); Value{t178606}; })}; invoke(t178604, NM(125), SITE(117797), t178605, uint32_t(3)); }); });
if (less(({ const Value t178609 = T4_78853; ({ const Value t178610[] = {Value(1.0)}; invoke(t178609, NM(126), SITE(117798), t178610, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ double t178611 = (num(get(q2_78852, NM(77), SITE(117799))) - 1.9); double t178612 = (num(get(q2_78852, NM(108), SITE(117800))) - 0.2); Value t178613 = add(get(q2_78852, NM(110), SITE(117801)), Value(3.0)); f3636(K_78851, Value(t178611), Value(t178612), t178613, made(SHAPE(1922), {Value(1.0)})); });
}
return undefined;
}
// species 99697
Value w13125(const Call& c) { (void)c;     Value r_79398 = c[0]; 
return (less(r_79398, Value(0.5), 0) ? listed({TX(2246), Value(8.0), Value(14.0)}) : (less(r_79398, Value(0.8), 0) ? listed({TX(2260), Value(8.0), Value(14.0)}) : listed({TX(2261), Value(8.0), Value(13.0)})));
}
// function 100227
Value w13141(const Call& c) { Globals& G = *now_; (void)c;     Value e_79416 = c[0]; 
return ({ const Value t179874 = ({ const Value t179872[] = {e_79416}; call(G.night8_3153, undefined, t179872, uint32_t(1)); }); !truthy(t179874) ? t179874 : Value(!truthy(({ const Value t179873[] = {e_79416}; call(G.white_3156, undefined, t179873, uint32_t(1)); }))); });
}
// function 101440
Value w13226(const Call& c) { (void)c;   const Value G16_79761 = c.fn->held_()[0]; const Value F6_79756 = c.fn->held_()[1];  Value q2_79785 = c[0]; Value i_79786 = c[1]; 
return ({ double t180549 = Jmax(num(q2_79785), num(element(G16_79761, i_79786))); add(Value(t180549), get(F6_79756, NM(635), SITE(119004))); });
}
// banyan 103148
Value w13341(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80486 = c[0]; Value d_80487 = c[1]; Value h4_80488 = c[2]; Value t181562 = c[3]; if (t181562.undef()) t181562 = listed({Value(72.0), Value(88.0), Value(54.0)}); Value c2_80489 = t181562; 
(void)({ const Value t181563 = self; ({ const Value t181564[] = {X_80486, d_80487}; invoke(t181563, NM(53), SITE(119615), t181564, uint32_t(2)); }); });
double w_80490 = (num(h4_80488) * 0.75);
for (Walk t181565(listed({listed({Value((-0.5)), Value(0.0), Value(0.5)}), listed({Value(0.1), Value((-0.3)), Value(0.6)}), listed({Value(0.55), Value(0.25), Value(0.4)})})); t181565.next();) { const Value t181566 = listOf(t181565.now()); Value e_80491 = element(t181566, 0.0); Value g_80492 = element(t181566, 1.0); Value q2_80493 = element(t181566, 2.0);
(void)({ const Value t181567 = self; ({ const Value t181568[] = {Value(({ Value t181569 = add(X_80486, e_80491); (num(t181569) - (num(q2_80493) / 2.0)); })), ({ Value t181570 = add(X_80486, e_80491); add(t181570, Value((num(q2_80493) / 2.0))); }), Value(({ Value t181571 = add(d_80487, g_80492); (num(t181571) - (num(q2_80493) / 2.0)); })), ({ Value t181572 = add(d_80487, g_80492); add(t181572, Value((num(q2_80493) / 2.0))); }), Value(0.0), Value((num(h4_80488) * 0.55)), ({ const Value t181573[] = {get(G.C2_3308, NM(209), SITE(119616)), Value((0.9 + (0.2 * num(q2_80493))))}; call(G.dim6_3307, undefined, t181573, uint32_t(2)); })}; invoke(t181567, NM(82), SITE(119617), t181568, uint32_t(7)); }); });
}
{ double i_80494 = 0.0;
for (; (i_80494 < 9.0); (i_80494 = (i_80494 + 1.0))) {
{
double a2_80495 = (((i_80494 / 9.0) * M_PI) * 2.0); double u_80496 = (0.35 + (0.6 * num(({ const Value t181575[] = {Value(i_80494), Value(671.0), X_80486}; call(G.hash_226, undefined, t181575, uint32_t(3)); }))));
(void)({ const Value t181576 = self; ({ const Value t181577[] = {add(X_80486, Value(((std::cos(a2_80495) * w_80490) * u_80496))), add(d_80487, Value((((std::sin(a2_80495) * w_80490) * u_80496) * 0.7))), Value((truthy(Jmod(i_80494, 3.0)) ? (num(h4_80488) * 0.2) : 0.0)), Value((num(h4_80488) * 0.55)), Value((0.07 + (0.05 * double((Jmod(i_80494, 3.0) == 0.0))))), ({ const Value t181578[] = {get(G.C2_3308, NM(209), SITE(119618)), Value(0.86)}; call(G.dim6_3307, undefined, t181578, uint32_t(2)); })}; invoke(t181576, NM(460), SITE(119619), t181577, uint32_t(6)); }); });
}
} }
{ double i_80497 = 0.0;
for (; (i_80497 < 9.0); (i_80497 = (i_80497 + 1.0))) {
{
double a2_80498 = (((i_80497 / 8.0) * M_PI) * 2.0); double q2_80499 = ((i_80497 == 8.0) ? 0.0 : (w_80490 * 0.62));
(void)({ const Value t181580 = self; ({ const Value t181581[] = {add(X_80486, Value((std::cos(a2_80498) * q2_80499))), Value((num(h4_80488) * ((i_80497 == 8.0) ? 0.82 : (0.66 + (0.05 * std::sin((i_80497 * 2.1))))))), add(d_80487, Value(((std::sin(a2_80498) * q2_80499) * 0.72))), Value((num(h4_80488) * (0.26 + (0.05 * num(({ const Value t181582[] = {Value(i_80497), Value(672.0), X_80486}; call(G.hash_226, undefined, t181582, uint32_t(3)); })))))), ({ const Value t181583[] = {c2_80489, Value((0.84 + (0.24 * num(({ const Value t181584[] = {Value(i_80497), Value(673.0), X_80486}; call(G.hash_226, undefined, t181584, uint32_t(3)); })))))}; call(G.dim6_3307, undefined, t181583, uint32_t(2)); }), Value(0.62)}; invoke(t181580, NM(709), SITE(119620), t181581, uint32_t(6)); }); });
}
} }
return undefined;
}
// steps 103461
Value w13363(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80703 = c[0]; Value w_80704 = c[1]; Value d_80705 = c[2]; Value rows3_80706 = c[3]; Value t182066 = c[4]; if (t182066.undef()) t182066 = listed({Value(112.0), Value(116.0), Value(118.0)}); Value c2_80707 = t182066; 
(void)({ const Value t182067 = self; ({ const Value t182068[] = {add(X_80703, Value((num(w_80704) / 2.0))), d_80705}; invoke(t182067, NM(53), SITE(119835), t182068, uint32_t(2)); }); });
{ double r_80710 = 0.0;
for (; less(Value(r_80710), rows3_80706, 0); (r_80710 = (r_80710 + 1.0))) {
{
double y2_80711 = (0.55 + (r_80710 * 0.42)); Value e2_80712 = add(d_80705, Value((r_80710 * 0.8)));
(void)({ const Value t182070 = self; ({ const Value t182071[] = {X_80703, add(X_80703, w_80704), Value((y2_80711 - 0.09)), Value(y2_80711), e2_80712, c2_80707}; invoke(t182070, NM(341), SITE(119836), t182071, uint32_t(6)); }); });
(void)({ const Value t182072 = self; ({ const Value t182073[] = {X_80703, add(X_80703, w_80704), e2_80712, add(e2_80712, Value(0.34)), Value(y2_80711), Value(y2_80711), ({ const Value t182074[] = {c2_80707, Value(1.08)}; call(G.dim6_3307, undefined, t182074, uint32_t(2)); })}; invoke(t182072, NM(418), SITE(119837), t182073, uint32_t(7)); }); });
(void)({ const Value t182075 = self; ({ const Value t182076[] = {X_80703, add(X_80703, w_80704), Value((y2_80711 - 0.42)), Value((y2_80711 - 0.09)), add(e2_80712, Value(0.3)), ({ const Value t182077[] = {get(G.C2_3308, NM(203), SITE(119838)), Value(1.15)}; call(G.dim6_3307, undefined, t182077, uint32_t(2)); })}; invoke(t182075, NM(341), SITE(119839), t182076, uint32_t(6)); }); });
(void)({ const Value t182078 = self; ({ const Value t182079[] = {add(X_80703, Value(0.2)), Value((num(add(X_80703, w_80704)) - 0.2)), add(e2_80712, Value(0.16)), Value(y2_80711)}; invoke(t182078, NM(3104), SITE(119840), t182079, uint32_t(4)); }); });
}
} }
double y_80708 = (0.55 + ((num(rows3_80706) - 1.0) * 0.42)); Value e_80709 = add(d_80705, Value((num(rows3_80706) * 0.8)));
{ double i_80713 = 0.0;
for (; (i_80713 <= 3.0); (i_80713 = (i_80713 + 1.0))) {
{
Value q2_80714 = add(X_80703, Value(((num(w_80704) * i_80713) / 3.0)));
(void)({ const Value t182081 = self; ({ const Value t182082[] = {Value((num(q2_80714) - 0.03)), Value(0.0), d_80705, add(q2_80714, Value(0.03)), Value(y_80708), e_80709, Value(0.05), get(G.C2_3308, NM(1699), SITE(119841))}; invoke(t182081, NM(576), SITE(119842), t182082, uint32_t(8)); }); });
(void)({ const Value t182083 = self; ({ const Value t182084[] = {q2_80714, e_80709, Value(0.0), Value((y_80708 + 1.0)), Value(0.06), get(G.C2_3308, NM(1699), SITE(119843))}; invoke(t182083, NM(460), SITE(119844), t182084, uint32_t(6)); }); });
}
} }
(void)({ const Value t182085 = self; ({ const Value t182086[] = {X_80703, add(X_80703, w_80704), Value((y_80708 + 0.95)), Value((y_80708 + 1.0)), e_80709, get(G.C2_3308, NM(1699), SITE(119845))}; invoke(t182085, NM(341), SITE(119846), t182086, uint32_t(6)); }); });
(void)({ const Value t182087 = self; ({ const Value t182088[] = {X_80703, add(X_80703, w_80704), Value((y_80708 + 0.5)), Value((y_80708 + 0.54)), e_80709, get(G.C2_3308, NM(1699), SITE(119847))}; invoke(t182087, NM(341), SITE(119848), t182088, uint32_t(6)); }); });
return undefined;
}
// function 105462
Value w13475(const Call& c) { (void)c;     const Value t183868 = listOf(c[0]); Value a2_81325 = element(t183868, 0.0); Value b_81326 = element(t183868, 1.0); Value c2_81327 = element(t183868, 2.0); Value d_81328 = element(t183868, 3.0); 
return listed({a2_81325, b_81326, c2_81327, d_81328, b_81326});
}
// constructor 105494
Value w13486(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_81342 = c[0]; Value stamps_81343 = c[1]; 
(void)({ const Value t183897 = gl_81342; set(self, NM(312), t183897, SITE(120787)); t183897; });
(void)({ const Value t183898 = stamps_81343; set(self, NM(121), t183898, SITE(120788)); t183898; });
(void)({ const Value t183901 = ({ const Value t183899 = gl_81342; ({ const Value t183900[] = {Value(G.S14_3373), Value(G.S14_3373)}; invoke(t183899, NM(1321), SITE(120789), t183900, uint32_t(2)); }); }); set(self, NM(1321), t183901, SITE(120790)); t183901; });
(void)({ const Value t183902 = construct(global(NM(396), SITE(120791)), nullptr, uint32_t(0)); set(self, NM(1611), t183902, SITE(120792)); t183902; });
(void)({ const Value t183903 = call(G.sheet3_3376, undefined, nullptr, uint32_t(0)); set(self, NM(128), t183903, SITE(120793)); t183903; });
(void)({ const Value t183905 = ({ const Value t183904[] = {Value((24.0 * 60000.0))}; construct(global(NM(1749), SITE(120794)), t183904, uint32_t(1)); }); set(self, NM(96), t183905, SITE(120795)); t183905; });
(void)({ const Value t183907 = ({ const Value t183906[] = {get(self, NM(96), SITE(120796))}; construct(global(NM(510), SITE(120797)), t183906, uint32_t(1)); }); set(self, NM(181), t183907, SITE(120798)); t183907; });
(void)({ const Value t183909 = ({ const Value t183908[] = {get(self, NM(96), SITE(120799))}; construct(global(NM(1137), SITE(120800)), t183908, uint32_t(1)); }); set(self, NM(853), t183909, SITE(120801)); t183909; });
return self;
}
// function 105566
Value w13496(const Call& c) { (void)c;   const Value c2_81376 = c.fn->held_()[0];  Value q2_81382 = c[0]; Value i_81383 = c[1]; 
return (truthy(i_81383) ? ({ const Value t184019 = c2_81376; ({ Arr* t184020 = array(1); spread(t184020, q2_81382); const Value t184020r = invoke(t184019, NM(165), SITE(120870), t184020->a, uint32_t(t184020->n)); keep(t184020); t184020r; }); }) : ({ const Value t184021 = c2_81376; ({ Arr* t184022 = array(1); spread(t184022, q2_81382); const Value t184022r = invoke(t184021, NM(166), SITE(120871), t184022->a, uint32_t(t184022->n)); keep(t184022); t184022r; }); }));
}
// field 105968
Value w13560(const Call& c) { (void)c; Value self = c.self;    Value f3_81731 = c[0]; Value u_81732 = c[1]; Value t184574 = c[2]; if (t184574.undef()) t184574 = Value(0.0); Value d_81733 = t184574; 
return Value(function(w13561, "ARC", 2, {}, 2));
}
// function 106007
Value w13572(const Call& c) { (void)c;     Value f3_81787 = c[0]; 
return Value(((-num(get(f3_81787, NM(1665), SITE(121386)))) - 0.5));
}
// tube 106420
Value w13668(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82331 = c[0]; Value h4_82332 = c[1]; Value Q2_82333 = c[2]; Value l_82334 = c[3]; const Value t185468 = c[4]; needObject(t185468); Value z_82335 = get(t185468, NM(108), SITE(121771)); Value H6_82336 = get(t185468, NM(200), SITE(121772)); Value a2_82337 = c[5]; Value b_82338 = c[6]; 
const Value t185469 = k_82331; needObject(t185469); Value L3_82339 = get(t185469, NM(171), SITE(121773)); Value F6_82340 = get(t185469, NM(283), SITE(121774)); Value pt_82341 = get(t185469, NM(3137), SITE(121775)); Value band5_82342 = get(t185469, NM(568), SITE(121776)); Value sc_82343 = get(t185469, NM(1146), SITE(121777)); Value fine_82344 = get(t185469, NM(832), SITE(121778)); Value o_82345 = Value(function(w13669, "o", 1, {Q2_82333, z_82335, self}, 2)); Value m3_82346 = ({ const Value t185470 = l_82334; ({ const Value t185471[] = {Value(function(w13670, "", 1, {h4_82332}, 2))}; invoke(t185470, NM(52), SITE(121779), t185471, uint32_t(1)); }); }); Value st4_82347 = listed({Value(178.0), Value(182.0), Value(184.0)}); Value at14_82348 = Value(function(w13671, "at14", 3, {pt_82341}, 2));
if (less(lengthOf(m3_82346, SITE(121780)), Value(2.0), 0)) {
return undefined;
}
for (Walk t185472(listed({listed({Value((-2.2)), Value((-0.5)), Value(0.3), st4_82347}), listed({Value(2.2), Value((-0.5)), Value(0.3), st4_82347}), listed({Value(0.0), Value(3.8), Value(4.1), listed({Value(206.0), Value(210.0), Value(212.0)})})})); t185472.next();) { const Value t185473 = listOf(t185472.now()); Value e_82354 = element(t185473, 0.0); Value y02_82355 = element(t185473, 1.0); Value y12_82356 = element(t185473, 2.0); Value q2_82357 = element(t185473, 3.0);
(void)({ const Value t185474[] = {m3_82346, Value(function(w13672, "", 1, {o_82345, e_82354}, 2)), add(H6_82336, y02_82355), Value(function(w13673, "", 1, {o_82345, e_82354}, 2)), add(H6_82336, y12_82356), q2_82357, get(self, NM(3143), SITE(121781))}; call(band5_82342, undefined, t185474, uint32_t(7)); });
}
(void)({ const Value t185475[] = {m3_82346, Value(function(w13674, "", 1, {o_82345}, 2)), Value((num(H6_82336) - 0.5)), Value(function(w13675, "", 1, {o_82345}, 2)), Value((num(H6_82336) - 0.5)), ({ const Value t185476[] = {st4_82347, Value(0.5)}; call(G.dim7_3384, undefined, t185476, uint32_t(2)); }), get(self, NM(3143), SITE(121782))}; call(band5_82342, undefined, t185475, uint32_t(7)); });
if (truthy(get(self, NM(857), SITE(121783)))) {
{ double i_82362 = 0.0;
for (; ({ double t185478 = (i_82362 + 1.0); less(Value(t185478), lengthOf(m3_82346, SITE(121784)), 0); }); (i_82362 = (i_82362 + 1.0))) {
{
Value f3_82363 = ({ const Value t185479[] = {element(m3_82346, i_82362)}; call(F6_82340, undefined, t185479, uint32_t(1)); }); Value g_82364 = ({ const Value t185480[] = {element(m3_82346, (i_82362 + 1.0))}; call(F6_82340, undefined, t185480, uint32_t(1)); });
for (Walk t185481(listed({listed({Value((-2.2)), Value(0.3), Value((-1.6)), Value(3.2)}), listed({Value((-1.6)), Value(3.2), Value(0.0), Value(4.0)}), listed({Value(0.0), Value(4.0), Value(1.6), Value(3.2)}), listed({Value(1.6), Value(3.2), Value(2.2), Value(0.3)})})); t185481.next();) { const Value t185482 = listOf(t185481.now()); Value x02_82365 = element(t185482, 0.0); Value y02_82366 = element(t185482, 1.0); Value x12_82367 = element(t185482, 2.0); Value y12_82368 = element(t185482, 3.0);
(void)({ const Value t185483 = self; ({ const Value t185484[] = {({ const Value t185485[] = {f3_82363, add(({ const Value t185486[] = {f3_82363}; call(o_82345, undefined, t185486, uint32_t(1)); }), x02_82365), add(H6_82336, y02_82366)}; call(pt_82341, undefined, t185485, uint32_t(3)); }), ({ const Value t185487[] = {g_82364, add(({ const Value t185488[] = {g_82364}; call(o_82345, undefined, t185488, uint32_t(1)); }), x02_82365), add(H6_82336, y02_82366)}; call(pt_82341, undefined, t185487, uint32_t(3)); }), ({ const Value t185489[] = {g_82364, add(({ const Value t185490[] = {g_82364}; call(o_82345, undefined, t185490, uint32_t(1)); }), x12_82367), add(H6_82336, y12_82368)}; call(pt_82341, undefined, t185489, uint32_t(3)); }), ({ const Value t185491[] = {f3_82363, add(({ const Value t185492[] = {f3_82363}; call(o_82345, undefined, t185492, uint32_t(1)); }), x12_82367), add(H6_82336, y12_82368)}; call(pt_82341, undefined, t185491, uint32_t(3)); }), listed({Value(150.0), Value(200.0), Value(220.0)}), Value(0.16)}; invoke(t185483, NM(836), SITE(121785), t185484, uint32_t(6)); }); });
}
}
} }
}
{ double s2_82369 = (std::ceil((num(a2_82337) / 46.0)) * 46.0);
for (; less(Value(s2_82369), b_82338, 0); (void)(s2_82369 = (s2_82369 + 46.0))) {
if ((({ double t185494 = s2_82369; less(Value(t185494), add(get(h4_82332, NM(95), SITE(121786)), Value(14.0)), 1); }) && ({ double t185495 = s2_82369; (t185495 < (num(get(h4_82332, NM(96), SITE(121787))) - 14.0)); }))) {
{
Value p_82370 = ({ const Value t185496[] = {Value(s2_82369)}; call(F6_82340, undefined, t185496, uint32_t(1)); });
(void)({ const Value t185497 = sc_82343; ({ const Value t185498[] = {L3_82339, p_82370, at14_82348, ({ const Value t185499[] = {p_82370}; call(o_82345, undefined, t185499, uint32_t(1)); }), Value((truthy(fine_82344) ? 0.9 : 1.6)), Value(((num(H6_82336) - 0.5) + 0.4)), Value(0.9), st4_82347, Value((-0.4)), get(self, NM(3143), SITE(121788))}; invoke(t185497, NM(882), SITE(121789), t185498, uint32_t(10)); }); });
for (Walk t185500(listed({Value((-1.0)), Value(1.0)})); t185500.next();) { Value e_82371 = t185500.now();
(void)({ const Value t185501 = L3_82339; ({ const Value t185502[] = {({ const Value t185503[] = {p_82370, ({ const Value t185504[] = {p_82370}; call(o_82345, undefined, t185504, uint32_t(1)); }), Value((num(H6_82336) - 4.4))}; call(pt_82341, undefined, t185503, uint32_t(3)); }), ({ const Value t185505[] = {p_82370, ({ Value t185507 = ({ const Value t185506[] = {p_82370}; call(o_82345, undefined, t185506, uint32_t(1)); }); add(t185507, Value((num(e_82371) * 0.5))); }), Value((num(H6_82336) - 4.4))}; call(pt_82341, undefined, t185505, uint32_t(3)); }), ({ const Value t185508[] = {p_82370, ({ Value t185510 = ({ const Value t185509[] = {p_82370}; call(o_82345, undefined, t185509, uint32_t(1)); }); add(t185510, Value((num(e_82371) * 3.4))); }), Value((num(H6_82336) - 0.5))}; call(pt_82341, undefined, t185508, uint32_t(3)); }), ({ const Value t185511[] = {p_82370, ({ Value t185513 = ({ const Value t185512[] = {p_82370}; call(o_82345, undefined, t185512, uint32_t(1)); }); add(t185513, Value((num(e_82371) * 2.4))); }), Value((num(H6_82336) - 0.5))}; call(pt_82341, undefined, t185511, uint32_t(3)); }), ({ const Value t185514[] = {st4_82347, Value(0.8)}; call(G.dim7_3384, undefined, t185514, uint32_t(2)); }), get(self, NM(3143), SITE(121790))}; invoke(t185501, NM(1626), SITE(121791), t185502, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// F6 106936
Value f13784(Value s2_82878, Value sc_82865, Value out10_82866) { 
return ({ const Value t186268 = sc_82865; ({ const Value t186269[] = {s2_82878, out10_82866}; invoke(t186268, NM(173), SITE(122490), t186269, uint32_t(2)); }); });
}
// w 106939
double f13787(Value m3_82896, double u0_82891, double u1_82892) { 
return (u0_82891 + (((u1_82892 - u0_82891) * num(add(m3_82896, Value(1.0)))) / 2.0));
}
// TREE 108353
Value w13845(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TREE2_3511);
}
// near11 109384
Value w13909(const Call& c) { (void)c;     Value w_83316 = c[0]; Value X_83317 = c[1]; 
return Value((less(X_83317, Value((num(get(get(w_83316, NM(92), SITE(123102)), NM(77), SITE(123103))) - 420.0)), 1) && less(X_83317, add(({ Value t187181 = get(get(w_83316, NM(92), SITE(123104)), NM(77), SITE(123105)); add(t187181, get(get(w_83316, NM(92), SITE(123106)), NM(75), SITE(123107))); }), Value(500.0)), 0)));
}
// put 110385
Value w13940(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_83399 = c[0]; Value col_83400 = c[1]; Value k_83401 = c[2]; Value t187303 = c[3]; if (t187303.undef()) t187303 = Value(0.0); Value w0_83402 = t187303; Value t187304 = c[4]; if (t187304.undef()) t187304 = Value(0.0); Value w1_83403 = t187304; 
if (({ double t187305 = (num(add(get(self, NM(115), SITE(123217)), Value(1.0))) * 24.0); less(Value(t187305), get(get(self, NM(96), SITE(123218)), NM(3127), SITE(123219)), 1); })) {
{
Value b_83406 = ({ const Value t187306[] = {Value((num(get(get(self, NM(96), SITE(123220)), NM(3127), SITE(123221))) * 2.0))}; construct(global(NM(1749), SITE(123222)), t187306, uint32_t(1)); });
(void)({ const Value t187308 = ({ const Value t187307[] = {b_83406}; construct(global(NM(1137), SITE(123223)), t187307, uint32_t(1)); }); ({ const Value t187309[] = {get(self, NM(853), SITE(123224))}; invoke(t187308, NM(179), SITE(123225), t187309, uint32_t(1)); }); });
(void)({ const Value t187310 = b_83406; set(self, NM(96), t187310, SITE(123226)); t187310; });
(void)({ const Value t187312 = ({ const Value t187311[] = {b_83406}; construct(global(NM(510), SITE(123227)), t187311, uint32_t(1)); }); set(self, NM(181), t187312, SITE(123228)); t187312; });
(void)({ const Value t187314 = ({ const Value t187313[] = {b_83406}; construct(global(NM(1137), SITE(123229)), t187313, uint32_t(1)); }); set(self, NM(853), t187314, SITE(123230)); t187314; });
}
}
double i_83404 = (num(get(self, NM(115), SITE(123231))) * 6.0); double j_83405 = ((num(get(self, NM(115), SITE(123232))) * 24.0) + 12.0);
(void)({ Value t187316 = get(self, NM(181), SITE(123233)); ({ const Value t187315 = element(p_83399, 0.0); put(t187316, Value(i_83404), t187315); t187315; }); });
(void)({ Value t187318 = get(self, NM(181), SITE(123234)); ({ const Value t187317 = element(p_83399, 1.0); put(t187318, Value((i_83404 + 1.0)), t187317); t187317; }); });
(void)({ Value t187320 = get(self, NM(181), SITE(123235)); ({ const Value t187319 = element(p_83399, 2.0); put(t187320, Value((i_83404 + 2.0)), t187319); t187319; }); });
(void)({ Value t187323 = get(self, NM(853), SITE(123236)); ({ const Value t187322 = ({ const Value t187321[] = {element(col_83400, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_222, undefined, t187321, uint32_t(3)); }); put(t187323, Value(j_83405), t187322); t187322; }); });
(void)({ Value t187326 = get(self, NM(853), SITE(123237)); ({ const Value t187325 = ({ const Value t187324[] = {element(col_83400, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_222, undefined, t187324, uint32_t(3)); }); put(t187326, Value((j_83405 + 1.0)), t187325); t187325; }); });
(void)({ Value t187329 = get(self, NM(853), SITE(123238)); ({ const Value t187328 = ({ const Value t187327[] = {element(col_83400, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_222, undefined, t187327, uint32_t(3)); }); put(t187329, Value((j_83405 + 2.0)), t187328); t187328; }); });
(void)({ const Value t187330 = k_83401; put(get(self, NM(853), SITE(123239)), Value((j_83405 + 3.0)), t187330); t187330; });
(void)({ const Value t187331 = w0_83402; put(get(self, NM(181), SITE(123240)), Value((i_83404 + 4.0)), t187331); t187331; });
(void)({ const Value t187332 = w1_83403; put(get(self, NM(181), SITE(123241)), Value((i_83404 + 5.0)), t187332); t187332; });
({ const Value t187333 = self; const Value t187335 = get(t187333, NM(115), SITE(123242)); const double t187336 = (num(t187335) + 1.0); set(t187333, NM(115), Value(t187336), SITE(123243)); t187336; });
return undefined;
}
// function 110738
Value w14001(const Call& c) { (void)c;     Value i_83714 = c[0]; 
return Value(equal(get(i_83714, NM(56), SITE(124085)), TX(172)));
}
// lo 110835
Value f14011(Value u_83804) { 
return listed({element(get(u_83804, NM(221), SITE(124199)), 0.0), add(element(get(u_83804, NM(221), SITE(124200)), 1.0), Value(0.25)), element(get(u_83804, NM(221), SITE(124201)), 2.0)});
}
// function 110935
Value w14034(const Call& c) { Globals& G = *now_; (void)c;   const Value bore2_83863 = c.fn->held_()[0]; const Value a2_83859 = c.fn->held_()[1]; const Value b_83860 = c.fn->held_()[2]; const double ds_83861 = num(c.fn->held_()[3]);  Value v_83873 = c[0]; 
return Value((num(v_83873) * num((truthy(bore2_83863) ? ({ const Value t188379[] = {Value((1.0 + ((({ Value t188380 = get(a2_83859, NM(768), SITE(124240)); (num(t188380) - num(get(b_83860, NM(768), SITE(124241)))); }) / Jmax(0.1, ds_83861)) * 0.22))), Value(0.74), Value(1.2)}; call(G.clamp4_222, undefined, t188379, uint32_t(3)); }) : Value(0.62)))));
}
// function 111042
Value w14065(const Call& c) { (void)c;   const Value b_83949 = c.fn->held_()[0];  Value q2_83958 = c[0]; 
return Value(({ Value t188508 = get(q2_83958, NM(236), SITE(124396)); less(t188508, add(get(b_83949, NM(171), SITE(124397)), Value(3.5)), 1); }));
}
// C5 111212
Value w14097(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value cols_84143 = c.fn->held_()[0]; const Value out10_84137 = c.fn->held_()[1];  Value X_84149 = c[0]; 
Value p_84150 = ({ const Value t188995 = cols_84143; ({ const Value t188996[] = {X_84149}; invoke(t188995, NM(176), SITE(124731), t188996, uint32_t(1)); }); });
if (!truthy(p_84150)) {
(void)({ const Value t188997 = cols_84143; ({ const Value t188998[] = {X_84149, (p_84150 = ({ const Value t188999 = self; ({ const Value t189000[] = {X_84149, out10_84137}; invoke(t188999, NM(173), SITE(124732), t189000, uint32_t(2)); }); }))}; invoke(t188997, NM(179), SITE(124733), t188998, uint32_t(2)); }); });
}
return p_84150;
}
// up 111226
Value w14104(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_84163 = c.fn->held_()[0];  Value X_84169 = c[0]; 
return ({ const Value t189008[] = {Value((16.0 - std::fabs((num(X_84169) - num(s2_84163))))), Value(0.0), Value(7.0)}; call(G.ease_225, undefined, t189008, uint32_t(3)); });
}
// size2 111517
double f14158(Value q2_84542, Value f3_84529) { 
return Jmax(64.0, Jmin(2048.0, (num(q2_84542) * num(f3_84529))));
}
// function 111614
Value w14172(const Call& c) { (void)c;   const Value w_84533 = c.fn->held_()[0]; const Value X2_84579 = c.fn->held_()[1]; const Value H7_84582 = c.fn->held_()[2];  Value x_84587 = c[0]; 
return Value((num(({ const Value t189977 = w_84533; ({ const Value t189978[] = {add(X2_84579, x_84587)}; invoke(t189977, NM(40), SITE(125849), t189978, uint32_t(1)); }); })) - num(H7_84582)));
}
// ring6 112033
Value w14220(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* n3_85034 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value most_85032 = c.fn->held_()[1];  Value map_85040 = c[0]; Value a3_85041 = c[1]; Value b_85042 = c[2]; Value make6_85043 = c[3]; Value first3_85044 = c[4]; 
if (!truthy(first3_85044)) {
{
for (Walk t190573(map_85040); t190573.next();) { const Value t190574 = listOf(t190573.now()); Value k_85045 = element(t190574, 0.0); Value q2_85046 = element(t190574, 1.0);
if ((less(k_85045, Value((num(a3_85041) - 1.0)), 0) || less(k_85045, add(b_85042, Value(1.0)), 1))) {
{
(void)({ const Value t190575 = self; ({ const Value t190576[] = {q2_85046}; invoke(t190575, NM(470), SITE(126479), t190576, uint32_t(1)); }); });
(void)({ const Value t190577 = map_85040; ({ const Value t190578[] = {k_85045}; invoke(t190577, NM(496), SITE(126480), t190578, uint32_t(1)); }); });
}
}
}
}
}
{ Value k_85047 = a3_85041;
for (; (less(k_85047, b_85042, 2) && less(n3_85034->v, most_85032, 0)); (k_85047 = Value((num(k_85047) + 1.0)))) {
{
Value q2_85048 = ({ const Value t190580 = map_85040; ({ const Value t190581[] = {k_85047}; invoke(t190580, NM(176), SITE(126481), t190581, uint32_t(1)); }); });
if ((!truthy(q2_85048) || ((std::fabs(({ Value t190582 = get(q2_85048, NM(332), SITE(126482)); (num(t190582) - num(get(self, NM(332), SITE(126483)))); })) > 0.2) && less(n3_85034->v, Value(1.0), 0)))) {
{
Value e2_85049 = ({ const Value t190583[] = {k_85047}; call(make6_85043, undefined, t190583, uint32_t(1)); });
(void)({ const Value t190584 = get(self, NM(332), SITE(126484)); set(e2_85049, NM(332), t190584, SITE(126485)); t190584; });
(void)({ const Value t190585 = k_85047; set(e2_85049, NM(135), t190585, SITE(126486)); t190585; });
if (truthy(q2_85048)) {
(void)({ const Value t190586 = self; ({ const Value t190587[] = {q2_85048}; invoke(t190586, NM(470), SITE(126487), t190587, uint32_t(1)); }); });
}
(void)({ const Value t190588 = map_85040; ({ const Value t190589[] = {k_85047, e2_85049}; invoke(t190588, NM(179), SITE(126488), t190589, uint32_t(2)); }); });
(n3_85034->v = Value((num(n3_85034->v) + 1.0)));
}
}
}
} }
return undefined;
}
// got 112304
Value w14241(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_85144 = c[0]; Value q2_85145 = c[1]; 
if (equal(n3_85144, get(self, NM(2710), SITE(126895)))) {
{
(void)({ const Value t190927 = q2_85145; set(self, NM(1631), t190927, SITE(126896)); t190927; });
(void)({ const double t190928 = 0.0; set(self, NM(1380), Value(t190928), SITE(126897)); t190928; });
}
}
return undefined;
}
// soft8 112702
Value w14294(const Call& c) { Globals& G = *now_; (void)c;     Value t_85383 = c[0]; 
(void)(t_85383 = ({ const Value t191583[] = {t_85383}; call(G.clamp4_222, undefined, t191583, uint32_t(1)); }));
return Value((1.0 - ({ double t191585 = ({ Value t191584 = t_85383; (num(t191584) * num(t_85383)); }); (t191585 * (3.0 - (2.0 * num(t_85383)))); })));
}
// blur2 112706
Value w14295(const Call& c) { (void)c;     Box* l_85384 = box(c[0]); Value r_85385 = c[1]; 
{ double k_85386 = 0.0;
for (; (k_85386 < 2.0); (k_85386 = (k_85386 + 1.0))) {
{
Value s2_85387 = listed({Value(0.0)});
for (Walk t191587(l_85384->v); t191587.next();) { Value v_85388 = t191587.now();
(void)({ const Value t191588 = s2_85387; ({ const Value t191589[] = {add(({ const Value t191590 = s2_85387; ({ const Value t191591[] = {Value((-1.0))}; invoke(t191590, NM(53), SITE(127467), t191591, uint32_t(1)); }); }), v_85388)}; invoke(t191588, NM(2), SITE(127468), t191589, uint32_t(1)); }); });
}
(void)(l_85384->v = ({ const Value t191592 = l_85384->v; ({ const Value t191593[] = {Value(function(w14296, "", 2, {r_85385, Value(reinterpret_cast<uint64_t>(l_85384), 0), s2_85387}, 2))}; invoke(t191592, NM(16), SITE(127469), t191593, uint32_t(1)); }); }));
}
} }
return l_85384->v;
}
// stand6 113871
Value w14306(const Call& c) { (void)c;     Value h4_85409 = c[0]; Value low9_85410 = c[1]; 
Value y02_85411 = element(get(h4_85409, NM(404), SITE(127488)), 0.0); Value F6_85412 = ({ Value t191626 = get(h4_85409, NM(404), SITE(127489)); element(t191626, ({ double t191625 = (num(lengthOf(get(h4_85409, NM(404), SITE(127490)), SITE(127491))) - 1.0); Jmin(t191625, Jmax(0.0, Jround((num(get(h4_85409, NM(188), SITE(127492))) * 20.0)))); })); });
Value b_85414 = get(h4_85409, NM(533), SITE(127493)); Value a2_85415 = Value(0.3);
{ double i_85420 = 0.0;
for (; (i_85420 < 9.0); (i_85420 = (i_85420 + 1.0))) {
{
(void)(a2_85415 = ({ double t191630 = ({ double t191628 = Jmin(Jmax(0.15, f14307(0.37, b_85414, h4_85409, y02_85411)), 0.34); double t191629 = f14307(0.13, b_85414, h4_85409, y02_85411); Jmax(Jmax(t191628, t191629), ((0.15 * num(low9_85410)) + 0.02)); }); add(Value(t191630), get(h4_85409, NM(635), SITE(127494))); }));
(void)(b_85414 = Value(({ Value t191632 = get(h4_85409, NM(533), SITE(127495)); Jmin(num(t191632), (({ double t191631 = ((num(add(a2_85415, y02_85411)) - num(F6_85412)) / num(low9_85410)); (t191631 - num(get(h4_85409, NM(188), SITE(127496)))); }) - 0.05)); })));
}
} }
return listed({({ Value t191633 = get(h4_85409, NM(108), SITE(127497)); add(t191633, b_85414); }), add(y02_85411, a2_85415)});
}
// back 114162
Value w14338(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85555 = c[0]; 
(void)({ const Value t191833 = P14_85555; ({ const Value t191834[] = {({ const Value t191835[] = {Value((-73.0)), Value(45.6), Value(73.0), Value(47.4)}; call(G.bx_3628, undefined, t191835, uint32_t(4)); }), TX(2510)}; invoke(t191833, NM(181), SITE(127554), t191834, uint32_t(2)); }); });
(void)({ const Value t191836[] = {P14_85555, TX(8828), TX(8829)}; call(G.line5_3651, undefined, t191836, uint32_t(3)); });
(void)({ const Value t191837 = P14_85555; ({ const Value t191838[] = {({ const Value t191839[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx_3628, undefined, t191839, uint32_t(4)); }), TX(2510)}; invoke(t191837, NM(96), SITE(127555), t191838, uint32_t(2)); }); });
(void)({ const Value t191840[] = {P14_85555, listed({listed({Value(60.5), Value(56.0)}), listed({Value(71.5), Value(56.0)}), listed({Value(71.5), Value(79.0)}), listed({Value(60.5), Value(79.0)})}), TX(8830), Value(true), Value(0.8)}; call(G.lam_6673, undefined, t191840, uint32_t(5)); });
(void)({ const Value t191841 = P14_85555; ({ const Value t191842[] = {({ const Value t191843[] = {Value((-6.0)), Value(62.0), Value(6.0), Value(65.0), Value(1.0)}; call(G.bx_3628, undefined, t191843, uint32_t(5)); }), TX(1423)}; invoke(t191841, NM(181), SITE(127556), t191842, uint32_t(2)); }); });
return undefined;
}
// lid 114637
Value w14374(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85622 = c[0]; 
(void)({ const Value t192261[] = {P14_85622, G.PATOKA_3668, ({ const Value t192262 = get(get(P14_85622, NM(112), SITE(127681)), NM(564), SITE(127682)); truthy(t192262) ? t192262 : TX(285); })}; call(G.livery_3661, undefined, t192261, uint32_t(3)); });
(void)({ const Value t192263 = P14_85622; ({ const Value t192264[] = {({ const Value t192265[] = {Value(90.0), Value(82.0), Value(100.6), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_3630, undefined, t192265, uint32_t(7)); }), Value(90.0), Value(100.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t192263, NM(236), SITE(127683), t192264, uint32_t(4)); }); });
return undefined;
}
// first 114984
Value w14398(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85694 = c[0]; Value back5_85695 = c[1]; 
double x_85696 = (truthy(back5_85695) ? 1.0 : (-1.0));
(void)({ const Value t192619 = P14_85694; ({ const Value t192620[] = {({ const Value t192621[] = {Value(Jmin((76.0 * x_85696), (101.0 * x_85696))), Value(244.0), Value(Jmax((76.0 * x_85696), (101.0 * x_85696))), Value(257.0), Value(3.0)}; call(G.bx_3628, undefined, t192621, uint32_t(5)); }), TX(2549)}; invoke(t192619, NM(181), SITE(127779), t192620, uint32_t(2)); }); });
(void)({ const Value t192622 = P14_85694; ({ const Value t192623[] = {({ const Value t192624[] = {Value(Jmin((76.0 * x_85696), (101.0 * x_85696))), Value(244.0), Value(Jmax((76.0 * x_85696), (101.0 * x_85696))), Value(257.0), Value(3.0)}; call(G.bx_3628, undefined, t192624, uint32_t(5)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t192622, NM(183), SITE(127780), t192623, uint32_t(4)); }); });
return undefined;
}
// nose 115503
Value w14436(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85777 = c[0]; 
Value d_85778 = ({ const Value t193242[] = {Value((-48.0)), Value(74.0), Value(48.0), Value(92.0), Value(2.0)}; call(G.bx_3628, undefined, t193242, uint32_t(5)); });
(void)({ const Value t193243[] = {P14_85777, d_85778, Value(74.0), Value(92.0)}; call(G.hole2_3653, undefined, t193243, uint32_t(4)); });
(void)({ const Value t193244[] = {P14_85777, Value(75.0), Value(91.0), Value(4.0), Value(47.0), Value(47.0), TX(2532), Value(0.8), Value(1.2)}; call(G.slats_3652, undefined, t193244, uint32_t(9)); });
(void)({ const Value t193245 = P14_85777; ({ const Value t193246[] = {d_85778, Value(1.0), TX(2549), Value(0.7)}; invoke(t193245, NM(183), SITE(127946), t193246, uint32_t(4)); }); });
(void)({ const Value t193247 = P14_85777; ({ const Value t193248[] = {TX(180), ({ const Value t193249[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx_3628, undefined, t193249, uint32_t(5)); }), listed({Value(150.0), Value(162.0), Value(168.0)})}; invoke(t193247, NM(257), SITE(127947), t193248, uint32_t(3)); }); });
(void)({ const Value t193250 = P14_85777; ({ const Value t193251[] = {({ const Value t193252[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx_3628, undefined, t193252, uint32_t(5)); }), Value(1.0), TX(2510), Value(0.9)}; invoke(t193250, NM(1805), SITE(127948), t193251, uint32_t(4)); }); });
(void)({ const Value t193253 = P14_85777; ({ const Value t193254[] = {TX(1857), ({ const Value t193255[] = {Value(75.4), Value(75.0), Value(83.4), Value(91.0), Value(1.4)}; call(G.bx_3628, undefined, t193255, uint32_t(5)); })}; invoke(t193253, NM(257), SITE(127949), t193254, uint32_t(2)); }); });
for (Walk t193256(listed({Value(70.0), Value(84.0), Value(97.0)})); t193256.next();) { Value y_85779 = t193256.now();
(void)({ const Value t193257 = P14_85777; ({ const Value t193258[] = {glue({TX(8937), y_85779, TX(8938), y_85779}), Value(3.0), TX(2510), Value(1.0)}; invoke(t193257, NM(183), SITE(127950), t193258, uint32_t(4)); }); });
}
for (Walk t193259(listed({Value(50.0), Value(26.0)})); t193259.next();) { Value x_85780 = t193259.now();
(void)({ const Value t193260 = P14_85777; ({ const Value t193261[] = {glue({TX(1643), x_85780, TX(8939), x_85780, TX(8940)}), Value(3.2), TX(2510), Value(1.0)}; invoke(t193260, NM(1805), SITE(127951), t193261, uint32_t(4)); }); });
}
for (Walk t193262(listed({Value(70.6), Value(84.6), Value(97.6)})); t193262.next();) { Value y_85781 = t193262.now();
(void)({ const Value t193263 = P14_85777; ({ const Value t193264[] = {glue({TX(8937), y_85781, TX(8938), y_85781}), Value(0.6), TX(2532), Value(0.6)}; invoke(t193263, NM(183), SITE(127952), t193264, uint32_t(4)); }); });
}
return undefined;
}
// nose 115559
Value w14440(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85794 = c[0]; 
Value s2_85795 = ({ const Value t193311[] = {P14_85794, made(SHAPE(663), {TX(9)})}; call(G.drv_3640, undefined, t193311, uint32_t(2)); });
(void)({ const Value t193312 = P14_85794; ({ const Value t193313[] = {({ const Value t193314[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan2_3630, undefined, t193314, uint32_t(5)); }), Value(118.0), Value(135.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t193312, NM(236), SITE(127970), t193313, uint32_t(4)); }); });
(void)({ const Value t193315 = P14_85794; ({ const Value t193316[] = {({ const Value t193317[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan2_3630, undefined, t193317, uint32_t(5)); }), Value(0.6), TX(2505), Value(0.7)}; invoke(t193315, NM(183), SITE(127971), t193316, uint32_t(4)); }); });
(void)({ const Value t193318[] = {P14_85794, ({ const Value t193319[] = {Value((-80.0)), Value(136.0), Value(80.0), Value(220.0)}; call(G.bx_3628, undefined, t193319, uint32_t(4)); }), Value(function(w14441, "", 0, {P14_85794, s2_85795}, 2))}; call(G.inside9_3635, undefined, t193318, uint32_t(3)); });
(void)({ const Value t193320 = P14_85794; ({ const Value t193321[] = {({ const Value t193322[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan2_3630, undefined, t193322, uint32_t(5)); }), Value(2.4), TX(2510), Value(1.0)}; invoke(t193320, NM(183), SITE(127972), t193321, uint32_t(4)); }); });
(void)({ const Value t193323 = P14_85794; ({ const Value t193324[] = {({ const Value t193325[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan2_3630, undefined, t193325, uint32_t(5)); }), listed({Value(140.0), Value(158.0), Value(168.0)}), Value(0.25)}; invoke(t193323, NM(181), SITE(127973), t193324, uint32_t(3)); }); });
Value g_85796 = ({ const Value t193326[] = {Value((-34.0)), Value(78.0), Value(34.0), Value(112.0), Value(3.0)}; call(G.bx_3628, undefined, t193326, uint32_t(5)); });
(void)({ const Value t193327[] = {P14_85794, g_85796, Value(78.0), Value(112.0)}; call(G.hole2_3653, undefined, t193327, uint32_t(4)); });
(void)({ const Value t193328[] = {P14_85794, Value(79.0), Value(111.0), Value(6.0), Value(32.0), Value(32.0), TX(2532), Value(0.8), Value(1.6)}; call(G.slats_3652, undefined, t193328, uint32_t(9)); });
(void)f4564(P14_85794, TX(180), Value(54.0), 96.0, 9.4, TX(2510), undefined);
(void)({ const Value t193329[] = {P14_85794, Value(77.0), Value(4.0), listed({listed({TX(1857), Value(102.0)})})}; call(G.discs_3690, undefined, t193329, uint32_t(4)); });
(void)({ const Value t193330 = P14_85794; ({ const Value t193331[] = {({ const Value t193332[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx_3628, undefined, t193332, uint32_t(5)); }), TX(2510)}; invoke(t193330, NM(181), SITE(127974), t193331, uint32_t(2)); }); });
(void)({ const Value t193333 = P14_85794; ({ const Value t193334[] = {({ const Value t193335[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx_3628, undefined, t193335, uint32_t(5)); }), Value(50.0), Value(66.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t193333, NM(236), SITE(127975), t193334, uint32_t(4)); }); });
(void)({ const Value t193336 = P14_85794; ({ const Value t193337[] = {TX(8944), Value(3.4), TX(2510), Value(1.0)}; invoke(t193336, NM(183), SITE(127976), t193337, uint32_t(4)); }); });
(void)({ const Value t193338 = P14_85794; ({ const Value t193339[] = {({ const Value t193340[] = {Value(20.0), Value(122.0), Value(8.0)}; call(G.ov_3629, undefined, t193340, uint32_t(3)); }), TX(2510)}; invoke(t193338, NM(96), SITE(127977), t193339, uint32_t(2)); }); });
(void)({ const Value t193341 = P14_85794; ({ const Value t193342[] = {({ const Value t193343[] = {Value(20.0), Value(122.0), Value(6.4)}; call(G.ov_3629, undefined, t193343, uint32_t(3)); }), TX(1596), Value(0.8)}; invoke(t193341, NM(96), SITE(127978), t193342, uint32_t(3)); }); });
(void)({ const Value t193344[] = {P14_85794, Value(58.0), TX(1830)}; call(G.plate4_6677, undefined, t193344, uint32_t(3)); });
(void)({ const Value t193345[] = {P14_85794, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(2510)}; call(G.ears2_3644, undefined, t193345, uint32_t(6)); });
return undefined;
}
// back 115597
Value w14444(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85800 = c[0]; 
Value top2_85801 = ({ const Value t193356[] = {Value(286.0), Value(74.0), Value(302.0), Value(66.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan2_3630, undefined, t193356, uint32_t(7)); });
(void)({ const Value t193357 = P14_85800; ({ const Value t193358[] = {top2_85801, Value(0.5), TX(2505), Value(0.4)}; invoke(t193357, NM(183), SITE(127981), t193358, uint32_t(4)); }); });
(void)({ const Value t193359 = P14_85800; ({ const Value t193360[] = {({ const Value t193361[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx_3628, undefined, t193361, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t193359, NM(181), SITE(127982), t193360, uint32_t(2)); }); });
(void)({ const Value t193362 = P14_85800; ({ const Value t193363[] = {({ const Value t193364[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx_3628, undefined, t193364, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(1446), Value(0.35)}), listed({Value(1.0), TX(1446), Value(0.35)})})}; invoke(t193362, NM(236), SITE(127983), t193363, uint32_t(4)); }); });
for (Walk t193365(listed({listed({TX(160), Value(88.0)}), listed({TX(1857), Value(64.0)})})); t193365.next();) { const Value t193366 = listOf(t193365.now()); Value k_85802 = element(t193366, 0.0); Value x_85803 = element(t193366, 1.0);
{
(void)({ const Value t193367 = P14_85800; ({ const Value t193368[] = {({ const Value t193369[] = {x_85803, Value(279.0), Value(11.6)}; call(G.ov_3629, undefined, t193369, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t193367, NM(96), SITE(127984), t193368, uint32_t(2)); }); });
(void)({ const Value t193370 = P14_85800; ({ const Value t193371[] = {({ const Value t193372[] = {x_85803, Value(279.0), Value(9.0)}; call(G.ov_3629, undefined, t193372, uint32_t(3)); }), (equal(k_85802, TX(160)) ? TX(45) : TX(1426))}; invoke(t193370, NM(96), SITE(127985), t193371, uint32_t(2)); }); });
(void)({ const Value t193373 = P14_85800; ({ const Value t193374[] = {({ const Value t193375[] = {x_85803, Value(279.0), Value(9.0)}; call(G.ov_3629, undefined, t193375, uint32_t(3)); }), Value(270.0), Value(288.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193373, NM(1806), SITE(127986), t193374, uint32_t(4)); }); });
}
}
(void)({ const Value t193376 = P14_85800; ({ const Value t193377[] = {({ const Value t193378[] = {Value((-31.0)), Value(80.0), Value(31.0), Value(268.0), Value(5.0)}; call(G.bx_3628, undefined, t193378, uint32_t(5)); }), Value(1.0), TX(2505), Value(0.9)}; invoke(t193376, NM(183), SITE(127987), t193377, uint32_t(4)); }); });
(void)({ const Value t193379[] = {P14_85800, ({ const Value t193380[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(256.0), Value(5.0)}; call(G.bx_3628, undefined, t193380, uint32_t(5)); }), Value(194.0), Value(256.0), Value(2.4)}; call(G.one6_3671, undefined, t193379, uint32_t(5)); });
(void)({ const Value t193381[] = {P14_85800, ({ const Value t193382[] = {Value((-24.0)), Value(108.0), Value(24.0), Value(150.0), Value(5.0)}; call(G.bx_3628, undefined, t193382, uint32_t(5)); }), Value(108.0), Value(150.0), Value(2.4)}; call(G.one6_3671, undefined, t193381, uint32_t(5)); });
(void)({ const Value t193383 = P14_85800; ({ const Value t193384[] = {({ const Value t193385[] = {Value((-30.0)), Value(158.0), Value(30.0), Value(163.0)}; call(G.bx_3628, undefined, t193385, uint32_t(4)); }), TX(1446)}; invoke(t193383, NM(181), SITE(127988), t193384, uint32_t(2)); }); });
(void)({ const Value t193386 = P14_85800; ({ const Value t193387[] = {({ const Value t193388[] = {Value(18.0), Value(166.0), Value(28.0), Value(186.0), Value(2.0)}; call(G.bx_3628, undefined, t193388, uint32_t(5)); }), TX(2510)}; invoke(t193386, NM(181), SITE(127989), t193387, uint32_t(2)); }); });
(void)({ const Value t193389[] = {P14_85800, ({ const Value t193390[] = {Value(42.0), Value(196.0), Value(88.0), Value(250.0), Value(6.0)}; call(G.bx_3628, undefined, t193390, uint32_t(5)); }), Value(196.0), Value(250.0), Value(2.2)}; call(G.pane4_3670, undefined, t193389, uint32_t(5)); });
for (Walk t193391(listed({listed({TX(46), Value(104.0), Value(178.0), Value(9.0)}), listed({TX(1857), Value(104.0), Value(146.0), Value(9.0)}), listed({TX(2524), Value(82.0), Value(146.0), Value(6.4)})})); t193391.next();) { const Value t193392 = listOf(t193391.now()); Value k_85804 = element(t193392, 0.0); Value x_85805 = element(t193392, 1.0); Value y_85806 = element(t193392, 2.0); Value r_85807 = element(t193392, 3.0);
{
(void)({ const Value t193393 = P14_85800; ({ const Value t193394[] = {({ const Value t193395[] = {x_85805, y_85806, add(r_85807, Value(1.4))}; call(G.ov_3629, undefined, t193395, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t193393, NM(96), SITE(127990), t193394, uint32_t(2)); }); });
(void)({ const Value t193396 = P14_85800; ({ const Value t193397[] = {k_85804, ({ const Value t193398[] = {x_85805, y_85806, r_85807}; call(G.ov_3629, undefined, t193398, uint32_t(3)); })}; invoke(t193396, NM(257), SITE(127991), t193397, uint32_t(2)); }); });
if (truthy(({ const Value t193399[] = {P14_85800}; call(G.dim9_3637, undefined, t193399, uint32_t(1)); }))) {
(void)({ const Value t193400 = P14_85800; ({ const Value t193401[] = {({ const Value t193402[] = {x_85805, y_85806, r_85807}; call(G.ov_3629, undefined, t193402, uint32_t(3)); }), Value((num(y_85806) - num(r_85807))), add(y_85806, r_85807), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193400, NM(1806), SITE(127992), t193401, uint32_t(4)); }); });
}
}
}
(void)({ const Value t193403 = P14_85800; ({ const Value t193404[] = {({ const Value t193405[] = {Value(82.0), Value(178.0), Value(6.4)}; call(G.ov_3629, undefined, t193405, uint32_t(3)); }), TX(45)}; invoke(t193403, NM(96), SITE(127993), t193404, uint32_t(2)); }); });
(void)({ const Value t193406 = P14_85800; ({ const Value t193407[] = {({ const Value t193408[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx_3628, undefined, t193408, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t193406, NM(181), SITE(127994), t193407, uint32_t(2)); }); });
(void)({ const Value t193409 = P14_85800; ({ const Value t193410[] = {({ const Value t193411[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx_3628, undefined, t193411, uint32_t(5)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.8), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193409, NM(236), SITE(127995), t193410, uint32_t(4)); }); });
(void)({ const Value t193412 = P14_85800; ({ const Value t193413[] = {Value((-64.0)), Value(91.0), Value(30.5), Value(13.0)}; invoke(t193412, NM(573), SITE(127996), t193413, uint32_t(4)); }); });
(void)({ const Value t193414 = P14_85800; ({ const Value t193415[] = {({ const Value t193416[] = {Value((-10.0)), Value(304.0), Value(10.0), Value(306.0), Value(1.0)}; call(G.bx_3628, undefined, t193416, uint32_t(5)); }), TX(45)}; invoke(t193414, NM(181), SITE(127997), t193415, uint32_t(2)); }); });
(void)({ const Value t193417[] = {P14_85800, Value(66.0), Value(58.0), Value(4.0)}; call(G.pipe2_3643, undefined, t193417, uint32_t(4)); });
return undefined;
}
// function 115837
Value w14468(const Call& c) { (void)c;   const Value P14_85840 = c.fn->held_()[0];   
for (Walk t193719(listed({Value((-84.0)), Value((-58.0)), Value((-8.0)), Value(20.0), Value(70.0)})); t193719.next();) { Value x_85843 = t193719.now();
(void)f4554(P14_85840, x_85843, Value(186.0), Value(0.9), 0.5);
}
return undefined;
}
// nose 116026
Value w14481(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85862 = c[0]; 
(void)({ Value t193886 = ({ const Value t193885[] = {listed({Value(48.0), Value(74.0), Value(3.0)}), listed({Value(78.0), Value(78.0), Value(5.0)}), listed({Value(83.0), Value(94.0), Value(7.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_3627, undefined, t193885, uint32_t(4)); }); f4565(P14_85862, t193886, Value(74.0), Value(94.0), Value(64.0), Value(82.0), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t193887 = P14_85862; ({ const Value t193888[] = {({ const Value t193889[] = {Value(74.0), Value(85.0), Value(4.0)}; call(G.ov_3629, undefined, t193889, uint32_t(3)); }), Value(0.5), TX(2532), Value(0.8)}; invoke(t193887, NM(1805), SITE(128125), t193888, uint32_t(4)); }); });
(void)({ const Value t193890 = P14_85862; ({ const Value t193891[] = {TX(1857), ({ const Value t193892[] = {listed({Value(78.0), Value(79.0), Value(2.0)}), listed({Value(85.4), Value(82.0), Value(3.0)}), listed({Value(84.0), Value(95.0), Value(4.0)}), listed({Value(80.0), Value(93.0), Value(2.0)})}; call(G.pp_3627, undefined, t193892, uint32_t(4)); })}; invoke(t193890, NM(257), SITE(128126), t193891, uint32_t(2)); }); });
Value d_85863 = ({ const Value t193893[] = {Value(64.0), Value(42.0), Value(86.0), Value(48.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan2_3630, undefined, t193893, uint32_t(7)); });
(void)({ const Value t193894[] = {P14_85862, d_85863, Value(64.0), Value(86.0)}; call(G.hole2_3653, undefined, t193894, uint32_t(4)); });
(void)({ const Value t193895[] = {P14_85862, Value(66.0), Value(86.0), Value(3.0), Value(43.0), Value(47.0), TX(1423), Value(0.85), Value(2.2)}; call(G.slats_3652, undefined, t193895, uint32_t(9)); });
(void)({ const Value t193896 = P14_85862; ({ const Value t193897[] = {d_85863, Value(1.1), TX(1423), Value(0.8)}; invoke(t193896, NM(183), SITE(128127), t193897, uint32_t(4)); }); });
(void)({ const Value t193898[] = {P14_85862, ({ const Value t193899[] = {Value(27.0), Value(46.0), Value(38.0), Value(50.0), Value(3.0)}; call(G.pan2_3630, undefined, t193899, uint32_t(5)); }), Value(27.0), Value(38.0)}; call(G.hole2_3653, undefined, t193898, uint32_t(4)); });
(void)({ const Value t193900 = P14_85862; ({ const Value t193901[] = {({ const Value t193902[] = {Value(68.0), Value(36.0), Value(6.0), Value(4.4)}; call(G.ov_3629, undefined, t193902, uint32_t(4)); }), TX(1424)}; invoke(t193900, NM(96), SITE(128128), t193901, uint32_t(2)); }); });
(void)f4577(P14_85862, 68.0, 36.0, 3.6);
return undefined;
}
// back 116060
Value w14482(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85864 = c[0]; 
(void)({ const Value t193903[] = {P14_85864, TX(8966)}; call(G.line5_3651, undefined, t193903, uint32_t(2)); });
(void)({ const Value t193904 = P14_85864; ({ const Value t193905[] = {({ const Value t193906[] = {Value(66.0), Value(21.0), Value(86.0), Value(22.0), Value(3.0)}; call(G.pan2_3630, undefined, t193906, uint32_t(5)); }), TX(1416), Value(0.7)}; invoke(t193904, NM(181), SITE(128129), t193905, uint32_t(3)); }); });
(void)({ const Value t193907[] = {P14_85864, listed({listed({Value(66.0), Value(72.0)}), listed({Value(83.4), Value(72.0)}), listed({Value(81.6), Value(102.0)}), listed({Value(70.0), Value(104.0)})}), TX(8967), Value(true), Value(2.6), TX(8816)}; call(G.lam_6673, undefined, t193907, uint32_t(6)); });
(void)({ const Value t193908 = P14_85864; ({ const Value t193909[] = {TX(1421), ({ const Value t193910[] = {Value((-10.0)), Value(161.6), Value(10.0), Value(163.8), Value(1.0)}; call(G.bx_3628, undefined, t193910, uint32_t(5)); })}; invoke(t193908, NM(257), SITE(128130), t193909, uint32_t(2)); }); });
(void)({ const Value t193911 = P14_85864; ({ const Value t193912[] = {({ const Value t193913[] = {Value((-20.0)), Value(89.0), Value(20.0), Value(91.4), Value(1.0)}; call(G.bx_3628, undefined, t193913, uint32_t(5)); }), TX(1423), Value(0.8)}; invoke(t193911, NM(181), SITE(128131), t193912, uint32_t(3)); }); });
(void)f4587(P14_85864);
(void)({ const Value t193914[] = {P14_85864, Value(76.0), TX(2529), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate4_6677, undefined, t193914, uint32_t(5)); });
return undefined;
}
// first 116255
Value w14499(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85910 = c[0]; 
(void)({ const Value t194075[] = {P14_85910, Value(118.0), Value(122.0)}; call(G.deck3_3712, undefined, t194075, uint32_t(3)); });
return undefined;
}
// L3 117203
Value w14572(const Call& c) { (void)c;   const Value P14_86090 = c.fn->held_()[0]; const Value dx_86093 = c.fn->held_()[1]; const Value y_86094 = c.fn->held_()[2]; const Value c2_86095 = c.fn->held_()[3];  Value q2_86099 = restArgs(c, 0); 
return ({ const Value t194995 = P14_86090; ({ const Value t194996[] = {add(TX(1643), ({ const Value t194999 = ({ const Value t194997 = q2_86099; ({ const Value t194998[] = {Value(function(w14573, "", 1, {dx_86093, y_86094}, 2))}; invoke(t194997, NM(16), SITE(128464), t194998, uint32_t(1)); }); }); ({ const Value t195000[] = {TX(2502)}; invoke(t194999, NM(17), SITE(128465), t195000, uint32_t(1)); }); })), Value(3.0), c2_86095, Value(1.0)}; invoke(t194995, NM(183), SITE(128466), t194996, uint32_t(4)); }); });
}
// head4 117598
Value w14600(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86183 = c[0]; Value y_86184 = c[1]; Value front6_86185 = c[2]; Value skin3_86186 = c[3]; Value top2_86187 = c[4]; Value brim_86188 = c[5]; 
(void)({ const Value t195452 = P14_86183; ({ const Value t195453[] = {({ const Value t195454[] = {Value((-5.0)), Value((num(y_86184) - 17.0)), Value(5.0), Value((num(y_86184) - 7.0)), Value(2.0)}; call(G.bx_3628, undefined, t195454, uint32_t(5)); }), skin3_86186}; invoke(t195452, NM(181), SITE(128613), t195453, uint32_t(2)); }); });
(void)({ const Value t195455 = P14_86183; ({ const Value t195456[] = {({ const Value t195457[] = {Value(0.0), y_86184, Value(8.2), Value(10.6)}; call(G.ov_3629, undefined, t195457, uint32_t(4)); }), (truthy(front6_86185) ? skin3_86186 : listed({Value(36.0), Value(30.0), Value(28.0)}))}; invoke(t195455, NM(181), SITE(128614), t195456, uint32_t(2)); }); });
if (truthy(front6_86185)) {
(void)({ const Value t195458 = P14_86183; ({ const Value t195459[] = {({ const Value t195460[] = {Value(0.0), y_86184, Value(8.2), Value(10.6)}; call(G.ov_3629, undefined, t195460, uint32_t(4)); }), Value((num(y_86184) - 11.0)), add(y_86184, Value(11.0)), listed({listed({Value(0.0), TX(1424), Value(0.1)}), listed({Value(0.5), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.55)})})}; invoke(t195458, NM(236), SITE(128615), t195459, uint32_t(4)); }); });
}
Value d_86189 = glue({TX(9053), Value((num(y_86184) - (truthy(front6_86185) ? (-2.0) : 3.0))), TX(9054), add(y_86184, Value(15.0)), TX(9055), add(y_86184, Value(15.0)), TX(9056), Value((num(y_86184) - (truthy(front6_86185) ? (-2.0) : 3.0))), TX(2528), add(y_86184, Value((truthy(front6_86185) ? 4.0 : (-4.4)))), TX(9057), Value((num(y_86184) - (truthy(front6_86185) ? (-2.0) : 3.0))), TX(2503)});
(void)({ const Value t195461 = P14_86183; ({ const Value t195462[] = {d_86189, top2_86187}; invoke(t195461, NM(181), SITE(128616), t195462, uint32_t(2)); }); });
(void)({ const Value t195463 = P14_86183; ({ const Value t195464[] = {d_86189, Value((num(y_86184) - 4.0)), add(y_86184, Value(14.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.36)})})}; invoke(t195463, NM(236), SITE(128617), t195464, uint32_t(4)); }); });
(void)({ const Value t195465 = P14_86183; ({ const Value t195466[] = {d_86189, Value(0.4), TX(1424), Value(0.6)}; invoke(t195465, NM(183), SITE(128618), t195466, uint32_t(4)); }); });
if (truthy(brim_86188)) {
(void)({ const Value t195467 = P14_86183; ({ const Value t195468[] = {({ const Value t195469[] = {Value(0.0), add(y_86184, Value(3.0)), Value(17.0), Value(3.0)}; call(G.ov_3629, undefined, t195469, uint32_t(4)); }), top2_86187}; invoke(t195467, NM(181), SITE(128619), t195468, uint32_t(2)); }); });
}
return undefined;
}
// back 117997
Value w14618(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86248 = c[0]; 
(void)({ const Value t196069 = P14_86248; ({ const Value t196070[] = {({ const Value t196071[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx_3628, undefined, t196071, uint32_t(4)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t196069, NM(181), SITE(128835), t196070, uint32_t(2)); }); });
(void)({ const Value t196072 = P14_86248; ({ const Value t196073[] = {({ const Value t196074[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx_3628, undefined, t196074, uint32_t(4)); }), Value(60.0), Value(101.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t196072, NM(236), SITE(128836), t196073, uint32_t(4)); }); });
(void)({ const Value t196075 = P14_86248; ({ const Value t196076[] = {({ const Value t196077[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(64.0)}; call(G.bx_3628, undefined, t196077, uint32_t(4)); }), TX(2531)}; invoke(t196075, NM(181), SITE(128837), t196076, uint32_t(2)); }); });
(void)({ const Value t196078 = P14_86248; ({ const Value t196079[] = {({ const Value t196080[] = {Value(46.0), Value(60.0), Value(49.0), Value(99.0), Value(1.0)}; call(G.bx_3628, undefined, t196080, uint32_t(5)); }), TX(1423)}; invoke(t196078, NM(96), SITE(128838), t196079, uint32_t(2)); }); });
(void)({ const Value t196081 = P14_86248; ({ const Value t196082[] = {({ const Value t196083[] = {Value(52.0), Value(44.0), Value(85.0), Value(48.0)}; call(G.bx_3628, undefined, t196083, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196081, NM(96), SITE(128839), t196082, uint32_t(3)); }); });
(void)({ const Value t196084[] = {P14_86248, listed({listed({Value(62.0), Value(66.0)}), listed({Value(85.0), Value(66.0)}), listed({Value(84.6), Value(92.0)}), listed({Value(64.0), Value(92.0)})}), TX(9112), Value(true), Value(1.8), TX(1423)}; call(G.lam_6673, undefined, t196084, uint32_t(6)); });
Value st4_86249 = ({ const Value t196085[] = {Value((-50.0)), Value(40.0), Value(50.0), Value(47.0), Value(1.0)}; call(G.bx_3628, undefined, t196085, uint32_t(5)); });
(void)({ const Value t196086 = P14_86248; ({ const Value t196087[] = {st4_86249, TX(2549)}; invoke(t196086, NM(181), SITE(128840), t196087, uint32_t(2)); }); });
(void)({ const Value t196088 = P14_86248; ({ const Value t196089[] = {st4_86249, Value(40.0), Value(47.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t196088, NM(236), SITE(128841), t196089, uint32_t(4)); }); });
{ double x_86250 = 6.0;
for (; (x_86250 < 50.0); (void)(x_86250 = (x_86250 + 8.0))) {
(void)({ const Value t196091 = P14_86248; ({ const Value t196092[] = {glue({TX(1643), Value(x_86250), TX(9113), Value(x_86250), TX(9114)}), Value(0.8), TX(1424), Value(0.5)}; invoke(t196091, NM(1805), SITE(128842), t196092, uint32_t(4)); }); });
} }
(void)({ const Value t196093 = P14_86248; ({ const Value t196094[] = {TX(9115), Value(2.6), TX(2549), Value(1.0)}; invoke(t196093, NM(1805), SITE(128843), t196094, uint32_t(4)); }); });
(void)({ const Value t196095 = P14_86248; ({ const Value t196096[] = {({ const Value t196097[] = {Value((-46.0)), Value(27.0), Value(46.0), Value(31.0), Value(1.0)}; call(G.bx_3628, undefined, t196097, uint32_t(5)); }), TX(2549)}; invoke(t196095, NM(181), SITE(128844), t196096, uint32_t(2)); }); });
(void)({ const Value t196098 = P14_86248; ({ const Value t196099[] = {Value((-66.0)), Value(55.0), Value(26.0), Value(11.0)}; invoke(t196098, NM(573), SITE(128845), t196099, uint32_t(4)); }); });
(void)({ const Value t196100 = P14_86248; ({ const Value t196101[] = {TX(9116), Value(2.6), TX(1423), Value(1.0)}; invoke(t196100, NM(1805), SITE(128846), t196101, uint32_t(4)); }); });
(void)({ const Value t196102 = P14_86248; ({ const Value t196103[] = {TX(9117), Value(0.7), TX(1424), Value(0.5)}; invoke(t196102, NM(1805), SITE(128847), t196103, uint32_t(4)); }); });
(void)({ const Value t196104[] = {P14_86248, Value((-56.0)), Value(32.0), Value(2.6)}; call(G.pipe2_3643, undefined, t196104, uint32_t(4)); });
return undefined;
}
// function 121160
Value w14801(const Call& c) { (void)c;   const Value b_87064 = c.fn->held_()[0]; const double t_87065 = num(c.fn->held_()[1]);  Value q2_87066 = c[0]; Value i_87067 = c[1]; 
return add(q2_87066, Value(((num(element(b_87064, i_87067)) - num(q2_87066)) * t_87065)));
}
// rear 122359
Value w14849(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87338 = c[0]; 
(void)({ const Value t204097 = P14_87338; ({ const Value t204098[] = {({ const Value t204099[] = {Value((-60.0)), Value(18.0), Value(120.0), Value(18.0)}; call(G.box6_3787, undefined, t204099, uint32_t(4)); }), TX(1424)}; invoke(t204097, NM(181), SITE(131533), t204098, uint32_t(2)); }); });
(void)({ const Value t204100 = P14_87338; ({ const Value t204101[] = {Value(73.2), Value(31.3), Value(20.6)}; invoke(t204100, NM(539), SITE(131534), t204101, uint32_t(3)); }); });
(void)({ const Value t204102 = P14_87338; ({ const Value t204103[] = {({ const Value t204104[] = {Value((-62.0)), Value(20.6), Value(40.0), Value(9.0), Value(3.0)}; call(G.box6_3787, undefined, t204104, uint32_t(5)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), listed({Value(46.0), Value(48.0), Value(50.0)})}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)})})})}; invoke(t204102, NM(236), SITE(131535), t204103, uint32_t(4)); }); });
(void)({ const Value t204105 = P14_87338; ({ const Value t204106[] = {({ const Value t204107[] = {G.E60r_3824}; call(G.half2_3782, undefined, t204107, uint32_t(1)); })}; invoke(t204105, NM(181), SITE(131536), t204106, uint32_t(1)); }); });
(void)({ const Value t204108 = P14_87338; ({ const Value t204109[] = {({ const Value t204110[] = {G.E60r_3824}; call(G.half2_3782, undefined, t204110, uint32_t(1)); }), Value(27.0), Value(50.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(1.0), TX(1766), Value(0.1)})})}; invoke(t204108, NM(236), SITE(131537), t204109, uint32_t(4)); }); });
(void)({ const Value t204111[] = {P14_87338, get(get(P14_87338, NM(112), SITE(131538)), NM(1056), SITE(131539)), Value(function(w14850, "", 0, {P14_87338}, 2))}; call(G.dress6_3792, undefined, t204111, uint32_t(3)); });
(void)({ const Value t204112 = P14_87338; ({ const Value t204113[] = {({ const Value t204114[] = {TX(10548)}; call(G.half2_3782, undefined, t204114, uint32_t(1)); }), Value(46.0), Value(49.6), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t204112, NM(236), SITE(131540), t204113, uint32_t(4)); }); });
(void)({ const Value t204115 = P14_87338; ({ const Value t204116[] = {({ const Value t204117[] = {TX(10549)}; call(G.arch2_3783, undefined, t204117, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t204115, NM(183), SITE(131541), t204116, uint32_t(4)); }); });
(void)({ const Value t204118 = P14_87338; ({ const Value t204119[] = {({ const Value t204120[] = {TX(10550)}; call(G.half2_3782, undefined, t204120, uint32_t(1)); }), TX(1424), Value(0.6)}; invoke(t204118, NM(181), SITE(131542), t204119, uint32_t(3)); }); });
(void)({ const Value t204121 = P14_87338; ({ const Value t204122[] = {Value(0.0), Value(41.8), Value(33.0), Value(16.4)}; invoke(t204121, NM(573), SITE(131543), t204122, uint32_t(4)); }); });
(void)({ const Value t204123 = P14_87338; ({ const Value t204124[] = {({ const Value t204125[] = {TX(10551)}; call(G.shut_3784, undefined, t204125, uint32_t(1)); }), TX(1424)}; invoke(t204123, NM(181), SITE(131544), t204124, uint32_t(2)); }); });
(void)({ const Value t204126 = P14_87338; ({ const Value t204127[] = {Value((-58.0)), Value(30.0), Value(3.4), Value(3.0), Value(false)}; invoke(t204126, NM(743), SITE(131545), t204127, uint32_t(5)); }); });
(void)({ const Value t204128 = P14_87338; ({ const Value t204129[] = {({ const Value t204130[] = {TX(10552)}; call(G.shut_3784, undefined, t204130, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t204128, NM(96), SITE(131546), t204129, uint32_t(2)); }); });
(void)({ const Value t204131 = P14_87338; ({ const Value t204132[] = {({ const Value t204133[] = {TX(10553)}; call(G.run4_3785, undefined, t204133, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t204131, NM(1805), SITE(131547), t204132, uint32_t(4)); }); });
return undefined;
}
// function 128185
Value w15093(const Call& c) { (void)c;   const Value s2_88793 = c.fn->held_()[0];  const Value t214424 = listOf(c[0]); Value x_88797 = element(t214424, 0.0); Value y_88798 = element(t214424, 1.0); 
return glue({Value((num(s2_88793) * num(x_88797))), TX(1), y_88798});
}
// function 128939
Value w15119(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_88961 = c.fn->held_()[0];   
return ({ const Value t215797 = P14_88961; ({ const Value t215798[] = {({ const Value t215799[] = {TX(12862)}; call(G.shut_3784, undefined, t215799, uint32_t(1)); }), Value(83.0), Value(87.0), listed({listed({Value(0.0), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t215797, NM(1806), SITE(135957), t215798, uint32_t(4)); }); });
}
// draw 129388
Value w15135(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89060 = c[0]; 
(void)({ const Value t216657[] = {P14_89060, Value(1.4), Value(24.6)}; call(G.stalks_3796, undefined, t216657, uint32_t(3)); });
Value c2_89061 = listed({Value(40.0), Value(43.0), Value(47.0)});
for (Walk t216658(listed({Value((-1.0)), Value(1.0)})); t216658.next();) { Value k_89062 = t216658.now();
(void)({ const Value t216659[] = {P14_89060, listed({listed({Value((num(k_89062) * 4.0)), Value(0.4)}), listed({Value((num(k_89062) * 16.6)), Value(3.0)})}), Value(7.4), Value(4.6), c2_89061}; call(G.spoke2_3794, undefined, t216659, uint32_t(5)); });
}
(void)({ const Value t216660[] = {P14_89060, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(4.2), c2_89061}; call(G.spoke2_3794, undefined, t216660, uint32_t(5)); });
(void)({ const Value t216661[] = {P14_89060, Value(18.2), Value(3.0), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.rim2_3793, undefined, t216661, uint32_t(4)); });
(void)({ const Value t216662 = P14_89060; ({ const Value t216663[] = {({ const Value t216664[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov2_3786, undefined, t216664, uint32_t(3)); }), Value((-6.4)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(83.0)})})})}; invoke(t216662, NM(236), SITE(136242), t216663, uint32_t(4)); }); });
(void)({ const Value t216665 = P14_89060; ({ const Value t216666[] = {({ const Value t216667[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov2_3786, undefined, t216667, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.7)}; invoke(t216665, NM(183), SITE(136243), t216666, uint32_t(4)); }); });
{ double k_89063 = 0.0;
for (; (k_89063 < 6.0); (k_89063 = (k_89063 + 1.0))) {
(void)({ const Value t216669 = P14_89060; ({ const Value t216670[] = {({ const Value t216671[] = {Value((5.2 * std::cos((k_89063 * 1.047)))), Value((0.4 + (5.2 * std::sin((k_89063 * 1.047))))), Value(0.5)}; call(G.ov2_3786, undefined, t216671, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t216669, NM(181), SITE(136244), t216670, uint32_t(2)); }); });
} }
(void)({ const Value t216672 = P14_89060; ({ const Value t216673[] = {({ const Value t216674[] = {Value(0.0), Value(0.4), Value(3.6)}; call(G.ov2_3786, undefined, t216674, uint32_t(3)); }), TX(1424)}; invoke(t216672, NM(181), SITE(136245), t216673, uint32_t(2)); }); });
(void)({ const Value t216675 = P14_89060; ({ const Value t216676[] = {({ const Value t216677[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov2_3786, undefined, t216677, uint32_t(3)); }), listed({Value(216.0), Value(178.0), Value(28.0)})}; invoke(t216675, NM(181), SITE(136246), t216676, uint32_t(2)); }); });
(void)({ const Value t216678 = P14_89060; ({ const Value t216679[] = {({ const Value t216680[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov2_3786, undefined, t216680, uint32_t(3)); }), Value((-2.4)), Value(3.4), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t216678, NM(236), SITE(136247), t216679, uint32_t(4)); }); });
return undefined;
}
// draw 130583
Value w15203(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89493 = c[0]; Value L3_89494 = c[1]; Value X_89495 = c[2]; 
const Value t218894 = listOf(({ const Value t218893[] = {P14_89493, L3_89494, X_89495, made(SHAPE(2093), {Value(0.86), Value(0.8), Value(8.0), Value(14.0), Value(5.0), Value(0.74), Value(0.52), Value(0.06), Value(0.3)})}; call(G.plain9_3968, undefined, t218893, uint32_t(4)); })); Value x_89496 = element(t218894, 0.0); Value y_89497 = element(t218894, 1.0);
(void)({ const Value t218895[] = {P14_89493, Value(25.0), Value(22.0), Value(24.0), Value(72.0), Value(7.5), Value(13.0), made(SHAPE(2094), {Value(44.0), Value(4.0)})}; call(G.swell_3953, undefined, t218895, uint32_t(8)); });
if (!truthy(get(get(P14_89493, NM(112), SITE(137008)), NM(381), SITE(137009)))) {
(void)({ const Value t218896 = P14_89493; ({ const Value t218897[] = {({ const Value t218898[] = {Value((-28.0)), Value(24.0), Value(28.0), Value(74.0), Value(8.0)}; call(G.box8_3962, undefined, t218898, uint32_t(5)); }), Value(24.0), Value(74.0), listed({listed({Value(0.0), TX(1424), Value(0.02)}), listed({Value(0.8), TX(1424), Value(0.16)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t218896, NM(236), SITE(137010), t218897, uint32_t(4)); }); });
}
(void)({ x_89496; undefined; });
(void)({ y_89497; undefined; });
return undefined;
}
// draw 130600
Value w15205(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89504 = c[0]; Value L3_89505 = c[1]; Value X_89506 = c[2]; 
(void)({ const Value t218908 = P14_89504; ({ const Value t218909[] = {glue({TX(13364), ({ const Value t218910[] = {Value((num(L3_89505) - 4.0))}; call(G.N5_3952, undefined, t218910, uint32_t(1)); })}), Value(1.4), TX(1424), Value(0.7)}; invoke(t218908, NM(183), SITE(137011), t218909, uint32_t(4)); }); });
Value q2_89507 = ({ const Value t218911[] = {Value((num(L3_89505) * 0.5))}; call(X_89506, undefined, t218911, uint32_t(1)); });
(void)({ const Value t218912[] = {P14_89504, glue({TX(1643), ({ const Value t218913[] = {Value((num(q2_89507) * 0.62))}; call(G.N5_3952, undefined, t218913, uint32_t(1)); }), TX(8821), ({ const Value t218914[] = {Value((num(q2_89507) * 0.62))}; call(G.N5_3952, undefined, t218914, uint32_t(1)); }), TX(1), ({ const Value t218915[] = {Value((num(L3_89505) - 8.0))}; call(G.N5_3952, undefined, t218915, uint32_t(1)); })}), Value(0.3), Value(2.0)}; call(G.fold_3958, undefined, t218912, uint32_t(4)); });
(void)({ const Value t218916[] = {P14_89504, glue({TX(1643), ({ const Value t218917[] = {Value((num(q2_89507) * 0.12))}; call(G.N5_3952, undefined, t218917, uint32_t(1)); }), TX(13306), ({ const Value t218918[] = {Value((num(q2_89507) * 0.12))}; call(G.N5_3952, undefined, t218918, uint32_t(1)); }), TX(1), ({ const Value t218919[] = {Value((num(L3_89505) - 10.0))}; call(G.N5_3952, undefined, t218919, uint32_t(1)); })}), Value(0.2), Value(1.4)}; call(G.fold_3958, undefined, t218916, uint32_t(4)); });
(void)({ const Value t218920[] = {P14_89504, Value((num(q2_89507) * 0.62)), Value((num(q2_89507) * 0.62)), Value(0.0), add(L3_89505, Value(20.0)), Value(1.6), Value(9.0)}; call(G.swell_3953, undefined, t218920, uint32_t(7)); });
(void)({ const Value t218921 = P14_89504; ({ const Value t218922[] = {glue({TX(1643), ({ const Value t218923[] = {Value(((-num(({ const Value t218924[] = {L3_89505}; call(X_89506, undefined, t218924, uint32_t(1)); }))) - 9.0))}; call(G.N5_3952, undefined, t218923, uint32_t(1)); }), TX(1), ({ const Value t218925[] = {Value((num(L3_89505) - 24.0))}; call(G.N5_3952, undefined, t218925, uint32_t(1)); }), TX(2502), ({ const Value t218926[] = {add(({ const Value t218927[] = {L3_89505}; call(X_89506, undefined, t218927, uint32_t(1)); }), Value(9.0))}; call(G.N5_3952, undefined, t218926, uint32_t(1)); }), TX(1), ({ const Value t218928[] = {Value((num(L3_89505) - 24.0))}; call(G.N5_3952, undefined, t218928, uint32_t(1)); }), TX(2502), ({ const Value t218929[] = {add(({ const Value t218930[] = {L3_89505}; call(X_89506, undefined, t218930, uint32_t(1)); }), Value(9.0))}; call(G.N5_3952, undefined, t218929, uint32_t(1)); }), TX(1), ({ const Value t218931[] = {add(L3_89505, Value(6.0))}; call(G.N5_3952, undefined, t218931, uint32_t(1)); }), TX(2502), ({ const Value t218932[] = {Value(((-num(({ const Value t218933[] = {L3_89505}; call(X_89506, undefined, t218933, uint32_t(1)); }))) - 9.0))}; call(G.N5_3952, undefined, t218932, uint32_t(1)); }), TX(1), ({ const Value t218934[] = {add(L3_89505, Value(6.0))}; call(G.N5_3952, undefined, t218934, uint32_t(1)); }), TX(2503)}), TX(1423), Value(0.9)}; invoke(t218921, NM(181), SITE(137012), t218922, uint32_t(3)); }); });
(void)({ const Value t218935 = P14_89504; ({ const Value t218936[] = {glue({TX(1643), ({ const Value t218937[] = {Value(((-num(({ const Value t218938[] = {L3_89505}; call(X_89506, undefined, t218938, uint32_t(1)); }))) - 9.0))}; call(G.N5_3952, undefined, t218937, uint32_t(1)); }), TX(1), ({ const Value t218939[] = {Value((num(L3_89505) - 24.6))}; call(G.N5_3952, undefined, t218939, uint32_t(1)); }), TX(2502), ({ const Value t218940[] = {add(({ const Value t218941[] = {L3_89505}; call(X_89506, undefined, t218941, uint32_t(1)); }), Value(9.0))}; call(G.N5_3952, undefined, t218940, uint32_t(1)); }), TX(1), ({ const Value t218942[] = {Value((num(L3_89505) - 24.6))}; call(G.N5_3952, undefined, t218942, uint32_t(1)); })}), Value(0.7), TX(1424), Value(0.7)}; invoke(t218935, NM(183), SITE(137013), t218936, uint32_t(4)); }); });
for (Walk t218943(listed({Value(0.12), Value(0.88)})); t218943.next();) { Value y_89508 = t218943.now();
{ double i_89509 = 0.0;
for (; (i_89509 < 5.0); (i_89509 = (i_89509 + 1.0))) {
(void)({ const Value t218945 = P14_89504; ({ const Value t218946[] = {({ const Value t218947[] = {Value(((num(q2_89507) * (0.2 + (i_89509 * 0.16))) - 0.8)), Value(((num(L3_89505) * num(y_89508)) - 0.8)), Value(((num(q2_89507) * (0.2 + (i_89509 * 0.16))) + 0.8)), Value(((num(L3_89505) * num(y_89508)) + 0.8)), Value(0.79)}; call(G.box8_3962, undefined, t218947, uint32_t(5)); }), TX(2531), Value(0.8)}; invoke(t218945, NM(96), SITE(137014), t218946, uint32_t(3)); }); });
} }
}
return undefined;
}
// draw 130843
Value w15238(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89673 = c[0]; Value L3_89674 = c[1]; Value X_89675 = c[2]; 
const Value t219323 = listOf(({ const Value t219322[] = {P14_89673, L3_89674, X_89675, made(SHAPE(2086), {Value(0.92), Value(0.96), Value(4.0), Value(2.0), Value(0.0)})}; call(G.gap2_3956, undefined, t219322, uint32_t(4)); })); Value x_89676 = element(t219323, 0.0); Value y_89677 = element(t219323, 1.0);
(void)({ const Value t219324[] = {P14_89673, ({ const Value t219325[] = {Value(38.0), Value(0.0), Value(48.0), Value((num(y_89677) - 3.0)), Value(0.0)}; call(G.two5_3965, undefined, t219325, uint32_t(5)); }), Value(0.4), Value(1.0)}; call(G.fold_3958, undefined, t219324, uint32_t(4)); });
(void)({ const Value t219326 = P14_89673; ({ const Value t219327[] = {glue({TX(2527), ({ const Value t219328[] = {Value((num(L3_89674) * 0.13))}; call(G.N5_3952, undefined, t219328, uint32_t(1)); }), TX(13373), ({ const Value t219329[] = {Value((num(L3_89674) * 0.13))}; call(G.N5_3952, undefined, t219329, uint32_t(1)); }), TX(12500), ({ const Value t219330[] = {Value((num(y_89677) - 4.0))}; call(G.N5_3952, undefined, t219330, uint32_t(1)); }), TX(2530), ({ const Value t219331[] = {Value((num(y_89677) - 4.0))}; call(G.N5_3952, undefined, t219331, uint32_t(1)); })}), Value(0.7), TX(1424), Value(0.7)}; invoke(t219326, NM(1805), SITE(137057), t219327, uint32_t(4)); }); });
Value q2_89678 = ({ const Value t219332[] = {Value((num(L3_89674) - 40.0))}; call(X_89675, undefined, t219332, uint32_t(1)); });
(void)({ const Value t219333[] = {P14_89673, Value((num(q2_89678) * 0.52)), Value((num(q2_89678) * 0.9)), Value((num(L3_89674) - 76.0)), Value((num(L3_89674) - 44.0))}; call(G.lid4_3963, undefined, t219333, uint32_t(5)); });
(void)({ x_89676; undefined; });
return undefined;
}
// function 131568
Value w15349(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_90104 = c[0]; 
(void)({ const Value t220179 = global(NM(2281), SITE(137664)); ({ const Value t220180[] = {TX(13396), get(e_90104, NM(2597), SITE(137665))}; invoke(t220179, NM(36), SITE(137666), t220180, uint32_t(2)); }); });
(void)({ const Value t220181 = self; invoke(t220181, NM(447), SITE(137667), nullptr, uint32_t(0)); });
return undefined;
}
// able 131878
Value w15383(const Call& c) { Globals& G = *now_; (void)c;      
return G.able_4294;
}
// function 134021
Value w15573(const Call& c) { (void)c;   const double k__91398 = num(c.fn->held_()[0]); const Value S37_91399 = c.fn->held_()[1]; const Value o_91405 = c.fn->held_()[2];  Value v_91406 = c[0]; Value i_91407 = c[1]; 
return Value(({ double t223433 = (num(v_91406) * (1.0 - (0.6 * k__91398))); (t223433 + ({ double t223432 = (k__91398 * num(element(S37_91399, i_91407))); (t223432 * (0.45 + ((0.55 * num(element(o_91405, i_91407))) / 230.0))); })); }));
}
// function 134768
Value w15644(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_91838 = c.fn->held_()[0]; const double go4_91853 = num(c.fn->held_()[1]);  const Value t224930 = listOf(c[0]); Value q2_91866 = element(t224930, 1.0); Value lit6_91867 = element(t224930, 2.0); Value i_91868 = c[1]; 
(void)({ Value t224938 = get(q2_91866, NM(112), SITE(141867)); ({ const Value t224937 = ({ Value t224936 = ({ const Value t224931 = get(get(q2_91866, NM(112), SITE(141860)), NM(3374), SITE(141861)); !t224931.none() ? t224931 : (truthy(get(st4_91838, NM(523), SITE(141862))) ? lit6_91867 : Value(0.0)); }); add(t224936, Value(({ double t224935 = ({ double t224934 = (less(i_91868, Value(3.0), 0) ? (num(lit6_91867) * (1.0 - num(({ const Value t224932[] = {get(q2_91866, NM(217), SITE(141863)), Value(150.0), Value(250.0)}; call(G.ease_225, undefined, t224932, uint32_t(3)); })))) : 0.0); (t224934 - num(({ const Value t224933 = get(get(q2_91866, NM(112), SITE(141864)), NM(3374), SITE(141865)); !t224933.none() ? t224933 : Value(0.0); }))); }); (t224935 * (truthy(get(st4_91838, NM(523), SITE(141866))) ? 1.0 : go4_91853)); }))); }); set(t224938, NM(3374), t224937, SITE(141868)); t224937; }); });
return undefined;
}
// constructor 134904
Value w15660(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value P14_91973 = c[0]; Value O2_91974 = c[1]; Value s2_91975 = c[2]; Value q2_91976 = c[3]; 
(void)({ const Value t225118 = P14_91973; set(self, NM(633), t225118, SITE(141961)); t225118; });
(void)({ const Value t225119 = O2_91974; set(self, NM(3375), t225119, SITE(141962)); t225119; });
(void)({ const Value t225120 = s2_91975; set(self, NM(77), t225120, SITE(141963)); t225120; });
(void)({ const Value t225121 = q2_91976; set(self, NM(554), t225121, SITE(141964)); t225121; });
const Value t225122 = listOf(get(q2_91976, NM(75), SITE(141965))); Value ue_91977 = element(t225122, 0.0); Value ve_91978 = element(t225122, 1.0); const Value t225123 = listOf(get(q2_91976, NM(188), SITE(141966))); Value uf_91979 = element(t225123, 0.0); Value vf_91980 = element(t225123, 1.0);
(void)({ const Value t225124 = ue_91977; set(self, NM(3376), t225124, SITE(141967)); t225124; });
(void)({ const Value t225126 = ({ const Value t225125 = get(q2_91976, NM(1448), SITE(141968)); truthy(t225125) ? t225125 : Value(84.0); }); set(self, NM(4), t225126, SITE(141969)); t225126; });
(void)({ const double t225128 = (({ double t225127 = G.F4_4122; (t225127 * num(get(self, NM(4), SITE(141970)))); }) / num(ue_91977)); set(self, NM(108), Value(t225128), SITE(141971)); t225128; });
(void)({ const Value t225130 = listed({listed({uf_91979, vf_91980}), listed({ue_91977, ve_91978}), listed({({ const Value t225129 = get(q2_91976, NM(187), SITE(141972)); truthy(t225129) ? t225129 : Value(88.0); }), get(q2_91976, NM(655), SITE(141973))})}); set(self, NM(48), t225130, SITE(141974)); t225130; });
(void)({ const double t225133 = ({ Value t225132 = get(self, NM(108), SITE(141975)); (num(t225132) - (({ double t225131 = G.F4_4122; (t225131 * num(get(self, NM(4), SITE(141976)))); }) / 92.0)); }); set(self, NM(337), Value(t225133), SITE(141977)); t225133; });
(void)({ const Value t225135 = ({ const Value t225134 = get(q2_91976, NM(764), SITE(141978)); truthy(t225134) ? t225134 : glue({ue_91977, TX(1), ve_91978, TX(9208), add(ue_91977, Value(0.8)), TX(1), Value((num(ve_91978) - 2.4)), TX(197), add(ue_91977, Value(0.4)), TX(1), Value((num(ve_91978) - 11.0)), TX(197), Value((num(ue_91977) - 3.0)), TX(1), Value((num(ve_91978) - 20.0)), TX(197), Value((num(ue_91977) - 5.0)), TX(13458)}); }); set(self, NM(764), t225135, SITE(141979)); t225135; });
return self;
}
// door 135494
Value w15725(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92270 = c[0]; 
(void)({ const Value t225998 = D9_92270; ({ const Value t225999[] = {TX(13522), TX(1424)}; invoke(t225998, NM(181), SITE(142426), t225999, uint32_t(2)); }); });
(void)({ const Value t226000 = D9_92270; ({ const Value t226001[] = {TX(13523), Value(0.7), TX(2549), Value(0.85)}; invoke(t226000, NM(183), SITE(142427), t226001, uint32_t(4)); }); });
(void)({ const Value t226002 = D9_92270; ({ const Value t226003[] = {({ const Value t226004 = D9_92270; ({ const Value t226005[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t226004, NM(82), SITE(142428), t226005, uint32_t(5)); }); }), TX(1424)}; invoke(t226002, NM(181), SITE(142429), t226003, uint32_t(2)); }); });
(void)({ const Value t226006 = D9_92270; ({ const Value t226007[] = {({ const Value t226008 = D9_92270; ({ const Value t226009[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t226008, NM(82), SITE(142430), t226009, uint32_t(5)); }); }), Value(0.5), TX(2549), Value(0.85)}; invoke(t226006, NM(47), SITE(142431), t226007, uint32_t(4)); }); });
(void)({ const Value t226010 = D9_92270; ({ const Value t226011[] = {({ const Value t226012 = D9_92270; ({ const Value t226013[] = {Value(6.0), Value(8.8), Value(15.0), Value(11.2), Value(1.0)}; invoke(t226012, NM(82), SITE(142432), t226013, uint32_t(5)); }); }), TX(1423), Value(0.85), Value(1.2)}; invoke(t226010, NM(181), SITE(142433), t226011, uint32_t(4)); }); });
Value I2_92271 = TX(13524);
(void)({ const Value t226014 = D9_92270; ({ const Value t226015[] = {I2_92271, listed({Value(70.0), Value(72.0), Value(75.0)})}; invoke(t226014, NM(181), SITE(142434), t226015, uint32_t(2)); }); });
(void)({ const Value t226016 = D9_92270; ({ const Value t226017[] = {I2_92271, listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t226016, NM(236), SITE(142435), t226017, uint32_t(2)); }); });
(void)({ const Value t226018 = D9_92270; ({ const Value t226019[] = {TX(13525), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t226018, NM(181), SITE(142436), t226019, uint32_t(4)); }); });
(void)({ const Value t226020 = D9_92270; ({ const Value t226021[] = {TX(13526), Value(0.6), listed({Value(118.0), Value(120.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t226020, NM(183), SITE(142437), t226021, uint32_t(5)); }); });
for (Walk t226022(listed({Value(18.0), Value(22.0), Value(26.0)})); t226022.next();) { Value b_92272 = t226022.now();
(void)({ const Value t226023 = D9_92270; ({ const Value t226024[] = {({ const Value t226025 = D9_92270; ({ const Value t226026[] = {b_92272, Value(20.6), add(b_92272, Value(3.0)), Value(22.6), Value(0.5)}; invoke(t226025, NM(82), SITE(142438), t226026, uint32_t(5)); }); }), listed({Value(66.0), Value(68.0), Value(70.0)}), Value(1.0), Value(5.4)}; invoke(t226023, NM(181), SITE(142439), t226024, uint32_t(4)); }); });
}
(void)({ const Value t226027[] = {D9_92270, Value(8.0), Value(33.0), Value(7.0)}; call(G.speaker2_4134, undefined, t226027, uint32_t(4)); });
return undefined;
}
// door 135600
Value w15730(const Call& c) { (void)c;     Value D9_92286 = c[0]; 
(void)({ const Value t226118 = D9_92286; ({ const Value t226119[] = {TX(13543), Value(0.4), TX(1424), Value(0.8)}; invoke(t226118, NM(183), SITE(142482), t226119, uint32_t(4)); }); });
{ double b_92287 = 3.0;
for (; (b_92287 < 60.0); (void)(b_92287 = (b_92287 + 6.0))) {
(void)({ const Value t226121 = D9_92286; ({ const Value t226122[] = {({ const Value t226123 = D9_92286; ({ const Value t226124[] = {Value(b_92287), Value(1.7), Value(0.5)}; invoke(t226123, NM(15), SITE(142483), t226124, uint32_t(3)); }); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t226121, NM(181), SITE(142484), t226122, uint32_t(2)); }); });
} }
(void)({ const Value t226125 = D9_92286; ({ const Value t226126[] = {({ const Value t226127 = D9_92286; ({ const Value t226128[] = {Value(8.0), Value(7.0), Value(17.0), Value(11.0), Value(1.0)}; invoke(t226127, NM(82), SITE(142485), t226128, uint32_t(5)); }); }), TX(1424)}; invoke(t226125, NM(181), SITE(142486), t226126, uint32_t(2)); }); });
(void)({ const Value t226129 = D9_92286; ({ const Value t226130[] = {TX(13544), Value(1.2), TX(45), Value(0.9), Value(2.0)}; invoke(t226129, NM(183), SITE(142487), t226130, uint32_t(5)); }); });
(void)({ const Value t226131 = D9_92286; ({ const Value t226132[] = {TX(13545), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.7)}; invoke(t226131, NM(47), SITE(142488), t226132, uint32_t(4)); }); });
{ double i_92288 = 0.0;
for (; (i_92288 < 9.0); (i_92288 = (i_92288 + 1.0))) {
(void)({ const Value t226134 = D9_92286; ({ const Value t226135[] = {listed({listed({Value((8.0 + (i_92288 * 6.0))), Value(14.0)}), listed({Value((2.0 + (i_92288 * 6.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.4)}; invoke(t226134, NM(183), SITE(142489), t226135, uint32_t(4)); }); });
} }
return undefined;
}
// function 136659
Value w15802(const Call& c) { (void)c;      
return undefined;
}
// tone 136746
Value w15819(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_92559 = c[0]; 
return Value(function(w15820, "", 1, {L3_92559}, 2));
}
// step 137921
Value w15932(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_93060 = c[0]; 
Value p_93061 = get(self, NM(221), SITE(144113));
if (!truthy(p_93061)) {
{
(void)({ const bool t228730 = true; set(self, NM(860), Value(t228730), SITE(144114)); t228730; });
return undefined;
}
}
(void)({ const Value t228731 = self; const Value t228733 = get(t228731, NM(122), SITE(144115)); const Value t228734 = add(t228733, dt_93060); set(t228731, NM(122), t228734, SITE(144116)); t228734; });
Value u_93062 = get(self, NM(122), SITE(144117)); Value n3_93063 = get(self, NM(115), SITE(144118)); Value s2_93064 = get(self, NM(77), SITE(144119));
(void)({ const double t228735 = 0.0; put(n3_93063, Value(13.0), Value(t228735)); t228735; });
if (equal(get(p_93061, NM(918), SITE(144120)), TX(735))) {
{
(void)({ const Value t228736 = p_93061; ({ const Value t228737[] = {self}; invoke(t228736, NM(181), SITE(144121), t228737, uint32_t(1)); }); });
(void)({ const Value t228738 = self; invoke(t228738, NM(494), SITE(144122), nullptr, uint32_t(0)); });
return ({ const Value t228739 = self; ({ const Value t228740[] = {Value(0.0)}; invoke(t228739, NM(397), SITE(144123), t228740, uint32_t(1)); }); });
}
}
if (equal(get(p_93061, NM(918), SITE(144124)), TX(1857))) {
{
(void)({ const Value t228744 = ({ const Value t228741[] = {get(self, NM(3413), SITE(144125)), Value(({ Value t228742 = get(p_93061, NM(504), SITE(144126)); (num(t228742) * G.D5_4202); })), ({ const Value t228743[] = {Value((num(u_93062) / num(get(p_93061, NM(217), SITE(144127)))))}; call(G.ease9_4208, undefined, t228743, uint32_t(1)); })}; call(G.mix13_4207, undefined, t228741, uint32_t(3)); }); set(self, NM(644), t228744, SITE(144128)); t228744; });
(void)({ const Value t228745 = s2_93064; ({ const Value t228746[] = {get(self, NM(112), SITE(144129))}; invoke(t228745, NM(179), SITE(144130), t228746, uint32_t(1)); }); });
(void)({ const double t228747 = 0.0; put(s2_93064, Value(13.0), Value(t228747)); t228747; });
double l_93065 = (std::sin(({ Value t228749 = ({ const Value t228748[] = {Value((num(u_93062) / num(get(p_93061, NM(217), SITE(144131)))))}; call(G.clamp18_4206, undefined, t228748, uint32_t(1)); }); (num(t228749) * G.TAU62_4201); })) * 0.05);
(void)({ const Value t228750 = add(element(get(self, NM(112), SITE(144132)), 4.0), Value(Jmax(0.0, l_93065))); put(s2_93064, Value(4.0), t228750); t228750; });
(void)({ const Value t228751 = add(element(get(self, NM(112), SITE(144133)), 7.0), Value(Jmax(0.0, (-l_93065)))); put(s2_93064, Value(7.0), t228751); t228751; });
if (less(u_93062, get(p_93061, NM(217), SITE(144134)), 3)) {
(void)({ const Value t228752 = self; invoke(t228752, NM(494), SITE(144135), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_93061, NM(918), SITE(144136)), TX(13725))) {
{
(void)({ const Value t228753 = G.DO_4246; const Value t228754 = element(t228753, get(p_93061, NM(115), SITE(144137))); ({ const Value t228755[] = {n3_93063, u_93062, get(p_93061, NM(217), SITE(144138))}; call(t228754, t228753, t228755, uint32_t(3)); }); });
(void)({ const Value t228756 = self; ({ const Value t228757[] = {n3_93063, get(p_93061, NM(115), SITE(144139))}; invoke(t228756, NM(499), SITE(144140), t228757, uint32_t(2)); }); });
(void)({ const Value t228758 = self; ({ const Value t228759[] = {Value((num(u_93062) / 0.3))}; invoke(t228758, NM(400), SITE(144141), t228759, uint32_t(1)); }); });
if (less(u_93062, get(p_93061, NM(217), SITE(144142)), 3)) {
(void)({ const Value t228760 = self; invoke(t228760, NM(494), SITE(144143), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_93061, NM(918), SITE(144144)), TX(62))) {
{
double want_93066 = (less(get(p_93061, NM(114), SITE(144145)), Value(0.0), 1) ? 0.0 : 180.0); Value turn5_93067 = ({ const Value t228763 = get(p_93061, NM(3414), SITE(144146)); truthy(t228763) ? t228763 : Value(({ const double t228762 = ((std::fabs(({ Value t228761 = get(self, NM(3413), SITE(144147)); (num(t228761) - (want_93066 * G.D5_4202)); })) > 1.0) ? 0.4 : 0.2); set(p_93061, NM(3414), Value(t228762), SITE(144148)); t228762; })); });
(void)({ const Value t228766 = (less(u_93062, turn5_93067, 0) ? ({ const Value t228764[] = {get(self, NM(3413), SITE(144149)), Value((want_93066 * G.D5_4202)), ({ const Value t228765[] = {Value((num(u_93062) / num(turn5_93067)))}; call(G.ease9_4208, undefined, t228765, uint32_t(1)); })}; call(G.mix13_4207, undefined, t228764, uint32_t(3)); }) : Value((want_93066 * G.D5_4202))); set(self, NM(644), t228766, SITE(144150)); t228766; });
if (less(u_93062, Value((num(turn5_93067) * 0.5)), 0)) {
{
(void)({ const Value t228767 = self; ({ const Value t228768[] = {Value(0.0)}; invoke(t228767, NM(400), SITE(144151), t228768, uint32_t(1)); }); });
return undefined;
}
}
double dp_93068 = (truthy(get(p_93061, NM(336), SITE(144155))) ? ({ double t228771 = ({ double t228769 = (num(get(p_93061, NM(167), SITE(144152))) * num(dt_93060)); (t228769 / G.RUNLONG_4232); }); (t228771 * num(({ const Value t228770[] = {Value((0.25 + ((num(u_93062) - (num(turn5_93067) * 0.5)) * 1.6)))}; call(G.clamp18_4206, undefined, t228770, uint32_t(1)); }))); }) : ({ double t228772 = (num(get(p_93061, NM(167), SITE(144153))) * num(dt_93060)); (t228772 / num(get(p_93061, NM(171), SITE(144154)))); })); double go4_93069 = (truthy(get(p_93061, NM(336), SITE(144157))) ? (G.RUNLONG_4232 * dp_93068) : (num(get(p_93061, NM(171), SITE(144156))) * dp_93068));
(void)({ const Value t228773 = p_93061; const Value t228775 = get(t228773, NM(221), SITE(144158)); const Value t228776 = add(t228775, Value(dp_93068)); set(t228773, NM(221), t228776, SITE(144159)); t228776; });
(void)({ const Value t228777 = p_93061; const Value t228779 = get(t228777, NM(928), SITE(144160)); const Value t228780 = add(t228779, Value(go4_93069)); set(t228777, NM(928), t228780, SITE(144161)); t228780; });
(void)({ const Value t228781 = self; const Value t228783 = get(t228781, NM(7), SITE(144162)); const Value t228784 = add(t228783, Value((go4_93069 * num(get(p_93061, NM(114), SITE(144163)))))); set(t228781, NM(7), t228784, SITE(144164)); t228784; });
(void)({ Value t228785 = get(p_93061, NM(221), SITE(144165)); Value t228786 = get(p_93061, NM(474), SITE(144166)); f4707(t228785, t228786, get(p_93061, NM(336), SITE(144167)), n3_93063); });
(void)({ const Value t228787 = self; ({ const Value t228788[] = {n3_93063, TX(62)}; invoke(t228787, NM(499), SITE(144168), t228788, uint32_t(2)); }); });
(void)({ const Value t228789 = self; ({ const Value t228790[] = {Value(((num(u_93062) - (num(turn5_93067) * 0.5)) / 0.28))}; invoke(t228789, NM(400), SITE(144169), t228790, uint32_t(1)); }); });
if ((truthy(get(p_93061, NM(336), SITE(144175))) ? (({ Value t228791 = get(p_93061, NM(928), SITE(144170)); less(t228791, Value((num(get(p_93061, NM(58), SITE(144171))) - 0.35)), 3); }) && (Jmod((num(get(p_93061, NM(221), SITE(144172))) * 2.0), 1.0) < 0.24)) : ({ Value t228792 = get(p_93061, NM(221), SITE(144173)); less(t228792, Value((0.13 + (num(get(p_93061, NM(626), SITE(144174))) * 0.5))), 3); }))) {
{
double c2_93070 = ({ Value t228793 = get(p_93061, NM(221), SITE(144176)); (num(t228793) - std::floor(num(get(p_93061, NM(221), SITE(144177))))); });
(void)({ const Value t228796 = made(SHAPE(2186), {TX(4994), Value(0.42), ({ Value t228795 = get(self, NM(7), SITE(144178)); add(t228795, Value(({ Value t228794 = get(p_93061, NM(114), SITE(144179)); (num(t228794) * num(element(n3_93063, ((c2_93070 < 0.5) ? 3.0 : 6.0)))); }))); })}); set(self, NM(221), t228796, SITE(144180)); t228796; });
(void)({ const Value t228797 = get(self, NM(112), SITE(144181)); ({ const Value t228798[] = {s2_93064}; invoke(t228797, NM(179), SITE(144182), t228798, uint32_t(1)); }); });
(void)({ const Value t228799 = get(self, NM(7), SITE(144183)); set(self, NM(222), t228799, SITE(144184)); t228799; });
(void)({ const double t228800 = 0.0; set(self, NM(122), Value(t228800), SITE(144185)); t228800; });
}
}
return undefined;
}
}
if (equal(get(p_93061, NM(918), SITE(144186)), TX(4994))) {
{
(void)({ const Value t228801 = G.DO_4246; ({ const Value t228802[] = {n3_93063, Value(0.0)}; invoke(t228801, NM(632), SITE(144187), t228802, uint32_t(2)); }); });
(void)({ const Value t228803 = self; ({ const Value t228804[] = {n3_93063, TX(61)}; invoke(t228803, NM(499), SITE(144188), t228804, uint32_t(2)); }); });
(void)({ const Value t228807 = ({ const Value t228805[] = {get(self, NM(222), SITE(144189)), get(p_93061, NM(7), SITE(144190)), ({ const Value t228806[] = {Value((num(u_93062) / num(get(p_93061, NM(217), SITE(144191)))))}; call(G.ease9_4208, undefined, t228806, uint32_t(1)); })}; call(G.mix13_4207, undefined, t228805, uint32_t(3)); }); set(self, NM(7), t228807, SITE(144192)); t228807; });
(void)({ const Value t228808 = self; ({ const Value t228809[] = {Value((num(u_93062) / num(get(p_93061, NM(217), SITE(144193)))))}; invoke(t228808, NM(400), SITE(144194), t228809, uint32_t(1)); }); });
(void)({ const Value t228810 = s2_93064; const Value t228811 = Value((({ Value t228814 = element(get(self, NM(112), SITE(144195)), 3.0); less(t228814, element(get(self, NM(112), SITE(144196)), 6.0), 0); }) ? 4.0 : 7.0)); const Value t228812 = element(t228810, t228811); const Value t228813 = add(t228812, Value((std::sin((num(({ const Value t228815[] = {Value((num(u_93062) / num(get(p_93061, NM(217), SITE(144197)))))}; call(G.clamp18_4206, undefined, t228815, uint32_t(1)); })) * M_PI)) * 0.045))); put(t228810, t228811, t228813); t228813; });
if (less(u_93062, get(p_93061, NM(217), SITE(144198)), 3)) {
(void)({ const Value t228816 = self; invoke(t228816, NM(494), SITE(144199), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_93061, NM(918), SITE(144200)), TX(13726))) {
{
(void)({ const Value t228817 = self; ({ const Value t228818[] = {p_93061, u_93062}; invoke(t228817, NM(290), SITE(144201), t228818, uint32_t(2)); }); });
if (less(u_93062, get(p_93061, NM(75), SITE(144202)), 3)) {
(void)({ const Value t228819 = self; invoke(t228819, NM(494), SITE(144203), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// over_ 140494
Value w16088(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_94183 = c[0]; Value L3_94184 = c[1]; 
Value m3_94185 = get(self, NM(235), SITE(147267)); Value C5_94186 = get(self, NM(128), SITE(147268)); double x12_94187 = (num(get(C5_94186, NM(58), SITE(147269))) / 2.0); double hc_94188 = (num(get(C5_94186, NM(182), SITE(147270))) * 0.42); double R22_94189 = (({ double t232352 = Jpow(num(get(C5_94186, NM(58), SITE(147271))), 2.0); (t232352 + Jpow(num(get(C5_94186, NM(182), SITE(147272))), 2.0)); }) / 12.0); Value box10_94190 = listed({listed({Value((-x12_94187)), Value(0.25)}), listed({get(C5_94186, NM(555), SITE(147273)), Value(0.0)}), listed({get(C5_94186, NM(359), SITE(147274)), Value(0.0)}), listed({Value(x12_94187), Value(0.3)}), listed({Value(((-x12_94187) * 0.72)), Value((num(get(C5_94186, NM(182), SITE(147275))) * 0.72))}), listed({Value(((-x12_94187) * 0.25)), get(C5_94186, NM(182), SITE(147276))}), listed({Value((x12_94187 * 0.2)), get(C5_94186, NM(182), SITE(147277))}), listed({Value((x12_94187 * 0.8)), Value((num(get(C5_94186, NM(182), SITE(147278))) * 0.62))})}); double S37_94191 = std::sin(num(get(m3_94185, NM(1731), SITE(147279)))); double K_94192 = std::cos(num(get(m3_94185, NM(1731), SITE(147280))));
double low9_94193 = 1000000000.0; double at14_94194 = 0.0;
for (Walk t232353(box10_94190); t232353.next();) { const Value t232354 = listOf(t232353.now()); Value a2_94198 = element(t232354, 0.0); Value b_94199 = element(t232354, 1.0);
{
double y_94200 = ({ double t232355 = (num(a2_94198) * S37_94191); (t232355 + (num(b_94199) * K_94192)); });
if ((y_94200 < low9_94193)) {
{
(void)(low9_94193 = y_94200);
(void)(at14_94194 = ({ double t232356 = (num(a2_94198) * K_94192); (t232356 - (num(b_94199) * S37_94191)); }));
}
}
}
}
double cx_94195 = ((-hc_94188) * S37_94191); double d_94196 = (cx_94195 - at14_94194); Value was_94197 = get(self, NM(188), SITE(147281));
(void)({ const double t232357 = (-low9_94193); set(self, NM(645), Value(t232357), SITE(147282)); t232357; });
(void)({ const Value t232358 = m3_94185; const Value t232360 = get(t232358, NM(3493), SITE(147283)); const Value t232361 = add(t232360, Value(((((-G.G14_4287) * d_94196) / ((R22_94189 + (d_94196 * d_94196)) + ((hc_94188 * hc_94188) * 0.5))) * num(h4_94183)))); set(t232358, NM(3493), t232361, SITE(147284)); t232361; });
if ((!truthy(get(self, NM(764), SITE(147285))) && less(get(m3_94185, NM(1731), SITE(147286)), Value(1.35), 0))) {
(void)({ const Value t232362 = m3_94185; const Value t232364 = get(t232362, NM(3493), SITE(147287)); const Value t232365 = add(t232364, Value((6.5 * num(h4_94183)))); set(t232362, NM(3493), t232365, SITE(147288)); t232365; });
}
if ((!equal(was_94197, ({ 0.0; undefined; })) && (std::fabs((at14_94194 - num(was_94197))) > 0.5))) {
{
(void)({ const Value t232366 = m3_94185; const Value t232368 = get(t232366, NM(3493), SITE(147289)); const double t232369 = (num(t232368) * 0.52); set(t232366, NM(3493), Value(t232369), SITE(147290)); t232369; });
if (less(get(m3_94185, NM(1731), SITE(147291)), Value(1.2), 1)) {
{
(void)({ const double t232370 = 1.0; set(self, NM(764), Value(t232370), SITE(147292)); t232370; });
{ double i_94201 = 0.0;
for (; (i_94201 < 6.0); (i_94201 = (i_94201 + 1.0))) {
(void)({ const Value t232372 = L3_94184; ({ const Value t232373[] = {Value(5.0), ({ Value t232374 = get(m3_94185, NM(7), SITE(147293)); add(t232374, Value(at14_94194)); }), Value(0.05), Value((num(get(m3_94185, NM(2648), SITE(147294))) * 0.5)), Value(0.6), Value(1.4), Value(1.2)}; invoke(t232372, NM(795), SITE(147295), t232373, uint32_t(7)); }); });
} }
{ double i_94202 = 0.0;
for (; (i_94202 < 5.0); (i_94202 = (i_94202 + 1.0))) {
(void)({ const Value t232376 = L3_94184; ({ const Value t232377[] = {((i_94202 < 3.0) ? get(G.BIT_3475, NM(3156), SITE(147296)) : get(G.BIT_3475, NM(266), SITE(147297))), ({ Value t232378 = get(m3_94185, NM(7), SITE(147298)); add(t232378, Value(at14_94194)); }), Value(0.3), Value(({ Value t232380 = get(m3_94185, NM(2648), SITE(147299)); (num(t232380) * (0.4 + (0.5 * num(({ const Value t232379[] = {Value(i_94202)}; call(G.rand_4288, undefined, t232379, uint32_t(1)); }))))); })), Value((1.5 + (2.0 * num(({ const Value t232381[] = {Value((i_94202 + 3.0))}; call(G.rand_4288, undefined, t232381, uint32_t(1)); }))))), Value((0.06 + (0.1 * num(({ const Value t232382[] = {Value(i_94202)}; call(G.rand_4288, undefined, t232382, uint32_t(1)); }))))), Value(0.04)}; invoke(t232376, NM(3159), SITE(147300), t232377, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const double t232383 = at14_94194; set(self, NM(188), Value(t232383), SITE(147301)); t232383; });
(void)({ const Value t232384 = m3_94185; const Value t232386 = get(t232384, NM(1731), SITE(147302)); const Value t232387 = add(t232386, Value((num(get(m3_94185, NM(3493), SITE(147303))) * num(h4_94183)))); set(t232384, NM(1731), t232387, SITE(147304)); t232387; });
(void)({ const Value t232388 = m3_94185; const Value t232390 = get(t232388, NM(3493), SITE(147305)); const double t232391 = (num(t232390) * (1.0 - (0.6 * num(h4_94183)))); set(t232388, NM(3493), Value(t232391), SITE(147306)); t232391; });
(void)({ const double t232394 = Jmax(0.0, ({ Value t232393 = get(m3_94185, NM(2648), SITE(147307)); (num(t232393) - (({ double t232392 = (truthy(get(self, NM(764), SITE(147308))) ? 0.42 : 0.05); (t232392 * G.G14_4287); }) * num(h4_94183))); })); set(m3_94185, NM(2648), Value(t232394), SITE(147309)); t232394; });
(void)({ const Value t232395 = m3_94185; const Value t232397 = get(t232395, NM(7), SITE(147310)); const Value t232398 = add(t232397, Value((num(get(m3_94185, NM(2648), SITE(147311))) * num(h4_94183)))); set(t232395, NM(7), t232398, SITE(147312)); t232398; });
return undefined;
}
// rest 140971
Value w16120(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_94497 = c[0]; 
(void)({ const Value t232944 = self; invoke(t232944, NM(764), SITE(147773), nullptr, uint32_t(0)); });
(void)({ const double t232945 = 0.0; set(self, NM(135), Value(t232945), SITE(147774)); t232945; });
(void)({ const bool t232946 = false; set(self, NM(2016), Value(t232946), SITE(147775)); t232946; });
(void)({ const Value t232948 = add(({ const Value t232947 = get(self, NM(1864), SITE(147776)); truthy(t232947) ? t232947 : Value(0.0); }), dt_94497); set(self, NM(1864), t232948, SITE(147777)); t232948; });
return Value((({ Value t232949 = get(self, NM(1864), SITE(147778)); less(t232949, Value(G.KEEP5_4296), 0); }) && !truthy(get(self, NM(2132), SITE(147779)))));
}
// m3 141346
Value f16175(Value a2_94700, Value b_94701, double e_94698) { 
return add(a2_94700, Value(((num(b_94701) - num(a2_94700)) * e_94698)));
}
// function 142304
Value w16280(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value i_95030 = c.fn->held_()[0]; const Value t_95036 = c.fn->held_()[1];  Value e_95068 = c[0]; 
Value u_95069 = ({ const Value t234878 = get(e_95068, NM(3548), SITE(149756)); ({ const Value t234879[] = {TX(13935)}; invoke(t234878, NM(3549), SITE(149757), t234879, uint32_t(1)); }); });
if (truthy(u_95069)) {
{
(void)({ const Value t234880 = get(self, NM(3526), SITE(149758)); ({ const Value t234881[] = {i_95030, Value(num(get(get(u_95069, NM(2362), SITE(149759)), NM(990), SITE(149760))))}; invoke(t234880, NM(267), SITE(149761), t234881, uint32_t(2)); }); });
(void)({ const Value t234884 = ({ const Value t234882 = get(self, NM(82), SITE(149762)); ({ const Value t234883[] = {TX(13935)}; invoke(t234882, NM(2372), SITE(149763), t234883, uint32_t(1)); }); }); ({ const Value t234885[] = {Value(function(w16281, "", 1, {u_95069}, 2))}; invoke(t234884, NM(21), SITE(149764), t234885, uint32_t(1)); }); });
(void)({ Value t234890 = ({ const Value t234887 = get(self, NM(82), SITE(149766)); ({ const Value t234888[] = {TX(13936)}; invoke(t234887, NM(2369), SITE(149767), t234888, uint32_t(1)); }); }); ({ const Value t234889 = get(({ const Value t234886[] = {i_95030}; call(G.worn_1268, undefined, t234886, uint32_t(1)); }), NM(115), SITE(149765)); set(t234890, NM(2317), t234889, SITE(149768)); t234889; }); });
(void)({ const Value t234891 = self; invoke(t234891, NM(84), SITE(149769), nullptr, uint32_t(0)); });
Value c3_95072 = ({ const Value t234892 = get(self, NM(74), SITE(149770)); ({ const Value t234893[] = {glue({TX(13937), i_95030, TX(13938)})}; invoke(t234892, NM(2369), SITE(149771), t234893, uint32_t(1)); }); });
if (truthy(c3_95072)) {
(void)f4759(c3_95072, i_95030, made(SHAPE(686), {Value(17.0), get(G.C_30, NM(37), SITE(149772))}));
}
return undefined;
}
}
Value k_95070 = ({ Value t234895; t234895 = ({ const Value t234896 = get(get(e_95068, NM(3548), SITE(149773)), NM(2362), SITE(149774)); if (t234896.none()) goto L234894; get(t234896, NM(122), SITE(149775)); }); L234894: t234895; });
if (!looseEqual(k_95070, null)) {
{
(void)({ const double t234897 = num(k_95070); set(t_95036, NM(750), Value(t234897), SITE(149776)); t234897; });
(void)({ const Value t234898 = self; invoke(t234898, NM(31), SITE(149777), nullptr, uint32_t(0)); });
(void)({ const Value t234901 = ({ const Value t234899 = get(self, NM(82), SITE(149778)); ({ const Value t234900[] = {TX(13939)}; invoke(t234899, NM(2372), SITE(149779), t234900, uint32_t(1)); }); }); ({ const Value t234902[] = {Value(function(w16282, "", 1, {k_95070}, 2))}; invoke(t234901, NM(21), SITE(149780), t234902, uint32_t(1)); }); });
(void)({ Value t234906 = ({ const Value t234903 = get(self, NM(82), SITE(149781)); ({ const Value t234904[] = {TX(13940)}; invoke(t234903, NM(2369), SITE(149782), t234904, uint32_t(1)); }); }); ({ const Value t234905 = element(element(G.TYRES_4348, k_95070), 1.0); set(t234906, NM(2317), t234905, SITE(149783)); t234905; }); });
return undefined;
}
}
Value x_95071 = ({ Value t234908; t234908 = get(({ const Value t234912 = ({ const Value t234909 = get(e_95068, NM(3548), SITE(149784)); const Value t234910 = get(t234909, NM(3549), SITE(149785)); if (t234910.none()) goto L234907; ({ const Value t234911[] = {TX(13941)}; call(t234910, t234909, t234911, uint32_t(1)); }); }); if (t234912.none()) goto L234907; get(t234912, NM(2362), SITE(149786)); }), NM(7), SITE(149787)); L234907: t234908; });
if (!truthy(x_95071)) {
return undefined;
}
if (equal(x_95071, TX(8783))) {
return ({ const Value t234913 = self; invoke(t234913, NM(3565), SITE(149788), nullptr, uint32_t(0)); });
}
if (equal(x_95071, TX(13942))) {
return ({ Value t234915; t234915 = ({ const Value t234918 = ({ const Value t234916 = get(self, NM(82), SITE(149789)); ({ const Value t234917[] = {TX(13943)}; invoke(t234916, NM(2369), SITE(149790), t234917, uint32_t(1)); }); }); if (t234918.none()) goto L234914; ({ const Value t234919[] = {made(SHAPE(2261), {TX(2750), TX(13944)})}; invoke(t234918, NM(3557), SITE(149791), t234919, uint32_t(1)); }); }); L234914: t234915; });
}
if (((equal(x_95071, TX(2201)) || equal(x_95071, TX(2787))) || equal(x_95071, TX(38)))) {
(void)({ const Value t234920 = get(self, NM(3526), SITE(149792)); ({ const Value t234921[] = {x_95071}; invoke(t234920, NM(918), SITE(149793), t234921, uint32_t(1)); }); });
}
if (equal(x_95071, TX(13945))) {
{
(void)({ const Value t234922 = get(self, NM(3526), SITE(149794)); invoke(t234922, NM(2250), SITE(149795), nullptr, uint32_t(0)); });
(void)({ const Value t234923 = TX(13946); set(get(e_95068, NM(3548), SITE(149796)), NM(2317), t234923, SITE(149797)); t234923; });
}
}
if (equal(x_95071, TX(4803))) {
{
(void)({ const Value t234924 = get(get(self, NM(3526), SITE(149798)), NM(1519), SITE(149799)); ({ const Value t234925[] = {add(TX(13947), i_95030), null}; invoke(t234924, NM(179), SITE(149800), t234925, uint32_t(2)); }); });
(void)({ const Value t234926 = get(get(self, NM(3526), SITE(149801)), NM(1519), SITE(149802)); ({ const Value t234927[] = {add(TX(13842), i_95030), null}; invoke(t234926, NM(179), SITE(149803), t234927, uint32_t(2)); }); });
(void)({ const Value t234928 = get(self, NM(3526), SITE(149804)); invoke(t234928, NM(3552), SITE(149805), nullptr, uint32_t(0)); });
(void)({ const Value t234929 = self; ({ const Value t234930[] = {i_95030}; invoke(t234929, NM(371), SITE(149806), t234930, uint32_t(1)); }); });
}
}
if (equal(x_95071, TX(2974))) {
(void)({ const Value t234931 = get(self, NM(3526), SITE(149807)); ({ const Value t234932[] = {TX(2974)}; invoke(t234931, NM(3567), SITE(149808), t234932, uint32_t(1)); }); });
}
return undefined;
}
// function 142362
Value w16285(const Call& c) { (void)c;   const Value done2_95081 = c.fn->held_()[0];  Value e_95083 = c[0]; 
if ((equal(get(e_95083, NM(193), SITE(149836)), TX(13952)) && !truthy(get(e_95083, NM(3571), SITE(149837))))) {
{
(void)({ const Value t234957 = e_95083; invoke(t234957, NM(2357), SITE(149838), nullptr, uint32_t(0)); });
(void)({ const Value t234958[] = {Value(true)}; call(done2_95081, undefined, t234958, uint32_t(1)); });
}
} else {
if (equal(get(e_95083, NM(193), SITE(149839)), TX(13953))) {
{
(void)({ const Value t234959 = e_95083; invoke(t234959, NM(3572), SITE(149840), nullptr, uint32_t(0)); });
(void)({ const Value t234960[] = {Value(false)}; call(done2_95081, undefined, t234960, uint32_t(1)); });
}
}
}
return undefined;
}
// function 143310
Value w16358(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value S37_95297 = c.fn->held_()[0];  Value e_95309 = c[0]; 
return Value((((({ Value t235990 = get(e_95309, NM(1041), SITE(150802)); less(t235990, Value((0.36 + (0.7 * num(get(self, NM(1041), SITE(150803)))))), 2); }) && less(get(e_95309, NM(177), SITE(150804)), Value(0.0), 1)) && ({ Value t235991 = get(e_95309, NM(177), SITE(150805)); less(t235991, add(S37_95297, Value(1.0)), 2); })) && ({ double t235995 = ({ Value t235994 = get(self, NM(336), SITE(150806)); (num(t235994) - num(({ const Value t235993 = ({ Value t235992 = get(self, NM(2876), SITE(150807)); element(t235992, get(e_95309, NM(49), SITE(150808))); }); !t235993.none() ? t235993 : Value((-99.0)); }))); }); (t235995 > (G.AGAIN_4382 / 2.0)); })));
}
// fade 143595
Value w16407(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_95450 = c[0]; Value to_95451 = c[1]; Value s2_95452 = c[2]; Value end_95453 = c[3]; 
if (!truthy(({ Value t236476; t236476 = ({ const Value t236477 = b_95450; if (t236477.none()) goto L236475; get(t236477, NM(627), SITE(151318)); }); L236475: t236476; }))) {
{
if (truthy(b_95450)) {
(void)({ const bool t236478 = true; set(b_95450, NM(2132), Value(t236478), SITE(151319)); t236478; });
}
return undefined;
}
}
Value a2_95454 = get(get(self, NM(1992), SITE(151320)), NM(3625), SITE(151321));
(void)({ const Value t236479 = get(get(b_95450, NM(627), SITE(151322)), NM(627), SITE(151323)); ({ const Value t236480[] = {to_95451, a2_95454, Value(Jmax(0.02, (num(s2_95452) / 3.0)))}; invoke(t236479, NM(3627), SITE(151324), t236480, uint32_t(3)); }); });
if (truthy(end_95453)) {
{ try {
(void)({ const Value t236482 = get(b_95450, NM(845), SITE(151325)); ({ const Value t236483[] = {add(a2_95454, Value((num(s2_95452) * 1.6)))}; invoke(t236482, NM(944), SITE(151326), t236483, uint32_t(1)); }); });
}
 catch (Thrown& t236481) { (void)t236481; 
} }
}
return undefined;
}
// function 143779
Value w16474(const Call& c) { Globals& G = *now_; (void)c;     Value e_95556 = c[0]; 
return Value((({ double t237094 = ({ Value t237091 = ({ const Value t237089[] = {e_95556, TX(14021), TX(7715), TX(6716), TX(14018)}; call(G.at12_4391, undefined, t237089, uint32_t(5)); }); (num(t237091) * num(({ Value t237090 = get(e_95556, NM(326), SITE(151715)); add(t237090, Value((0.5 * num(get(e_95556, NM(3664), SITE(151716)))))); }))); }); (t237094 * num(({ const Value t237092 = e_95556; ({ const Value t237093[] = {Value(75.0), Value(262.0)}; invoke(t237092, NM(395), SITE(151717), t237093, uint32_t(2)); }); }))); }) * 0.8));
}
// function 144021
Value w16649(const Call& c) { (void)c;     Value e_95739 = c[0]; 
return Value((({ double t238156 = ({ Value t238153 = ({ const Value t238149 = e_95739; ({ const Value t238150[] = {TX(1854), TX(1799), TX(52), TX(14003)}; invoke(t238149, NM(53), SITE(152202), t238150, uint32_t(4)); }); }); (num(t238153) * num(({ const Value t238151 = e_95739; ({ const Value t238152[] = {Value((-3.0)), Value(2.0)}; invoke(t238151, NM(377), SITE(152203), t238152, uint32_t(2)); }); }))); }); (t238156 * num(({ const Value t238154 = e_95739; ({ const Value t238155[] = {Value(55.0), Value(250.0)}; invoke(t238154, NM(395), SITE(152204), t238155, uint32_t(2)); }); }))); }) * 0.8));
}
// function 144065
Value w16692(const Call& c) { (void)c;     Value e_95782 = c[0]; 
return Value((({ double t238493 = ({ double t238492 = ({ Value t238489 = ({ Value t238486 = get(e_95782, NM(326), SITE(152376)); add(t238486, Value((0.6 * num(get(e_95782, NM(3664), SITE(152377)))))); }); (num(t238489) * num(({ const Value t238487 = e_95782; ({ const Value t238488[] = {TX(1761), TX(14010), TX(1829)}; invoke(t238487, NM(53), SITE(152378), t238488, uint32_t(3)); }); }))); }); (t238492 * num(({ const Value t238490 = e_95782; ({ const Value t238491[] = {Value(75.0), Value(280.0)}; invoke(t238490, NM(395), SITE(152379), t238491, uint32_t(2)); }); }))); }); (t238493 * double(less(get(e_95782, NM(104), SITE(152380)), Value(8.0), 1))); }) * 1.4));
}
// function 144073
Value w16698(const Call& c) { (void)c;     Value e_95788 = c[0]; 
return Value(({ Value t238530 = ({ const Value t238526 = e_95788; ({ const Value t238527[] = {TX(1799), TX(182), TX(52), TX(1903), TX(7995)}; invoke(t238526, NM(53), SITE(152400), t238527, uint32_t(5)); }); }); (num(t238530) * ({ double t238529 = ({ double t238528 = (num(get(e_95788, NM(3663), SITE(152401))) * 2.0); (t238528 + (num(get(e_95788, NM(3664), SITE(152402))) * 1.8)); }); (t238529 + (0.25 * num(get(e_95788, NM(263), SITE(152403))))); })); }));
}
// function 144089
Value w16714(const Call& c) { (void)c;     Value e_95804 = c[0]; 
return Value((({ double t238625 = ({ double t238623 = (num(({ const Value t238619 = e_95804; ({ const Value t238620[] = {TX(1761)}; invoke(t238619, NM(53), SITE(152452), t238620, uint32_t(1)); }); })) * 1.3); (t238623 + (0.3 * num(({ const Value t238621 = e_95804; ({ const Value t238622[] = {TX(1903), TX(88)}; invoke(t238621, NM(53), SITE(152453), t238622, uint32_t(2)); }); })))); }); (t238625 * num(({ Value t238624 = get(e_95804, NM(263), SITE(152454)); add(t238624, get(e_95804, NM(3664), SITE(152455))); }))); }) * 0.7));
}
// function 145142
Value w16906(const Call& c) { (void)c;     Value p_96338 = c[0]; 
return Value((!equal(get(p_96338, NM(2093), SITE(154389)), TX(204)) || equal(get(p_96338, NM(135), SITE(154390)), TX(14115))));
}
// function 145250
Value w16918(const Call& c) { (void)c;   const Value H6_96362 = c.fn->held_()[0]; const double few_96366 = num(c.fn->held_()[1]);  Value k2_96381 = c[0]; 
return Value(equal(element(element(H6_96362, k2_96381), 0.0), Value(few_96366)));
}
// puff3 145797
double f16972(double k_96610, double p_96611, Value t_96599) { Globals& G = *now_; 
double u_96612 = ({ double t241890 = (num(t_96599) / p_96611); (t241890 + (3.0 * num(({ const Value t241889[] = {Value(84.0), Value(k_96610), Value((num(t_96599) / 31.0))}; call(G.noise_227, undefined, t241889, uint32_t(3)); })))); }); double i_96613 = std::floor(u_96612); double f3_96614 = (u_96612 - i_96613); Value v_96615 = ({ const Value t241891[] = {Value(85.0), Value(k_96610), Value(i_96613)}; call(G.hash_226, undefined, t241891, uint32_t(3)); });
return ({ double t241893 = ((num(v_96615) * num(v_96615)) * ((f3_96614 < 0.22) ? (f3_96614 / 0.22) : Jpow(((1.0 - f3_96614) / 0.78), 1.6))); (t241893 * (1.0 + (0.35 * num(({ const Value t241892[] = {Value(86.0), Value(k_96610), Value((num(t_96599) / 0.42))}; call(G.noise_227, undefined, t241892, uint32_t(3)); }))))); });
}
// function 146400
Value w17064(const Call& c) { (void)c;     Value c2_96935 = c[0]; 
return get(c2_96935, NM(1041), SITE(156154));
}
// function 146449
Value w17081(const Call& c) { (void)c;     Value w_96971 = c[0]; 
return ({ const Value t242958 = regex(TX(14134), ""); ({ const Value t242959[] = {w_96971}; invoke(t242958, NM(210), SITE(156258), t242959, uint32_t(1)); }); });
}
// function 146559
Value w17121(const Call& c) { (void)c;     Value x_97066 = c[0]; 
return (equal(Value(kindOf(x_97066)), TX(1754)) ? x_97066 : ({ Obj* t243180 = object(2); copyInto(t243180, x_97066); t243180->put(NM(2330), Value(0.63)); Value{t243180}; }));
}
// function 147144
Value w17157(const Call& c) { (void)c;   const Value X_97197 = c.fn->held_()[0];  Value a2_97279 = c[0]; 
return ({ const Value t243903[] = {get(a2_97279, NM(7), SITE(157080))}; call(X_97197, undefined, t243903, uint32_t(1)); });
}
// function 147242
Value w17170(const Call& c) { (void)c;   const Value n3_97342 = c.fn->held_()[0];  Value m3_97343 = c[0]; Value q2_97344 = c[1]; 
Value v_97345 = (truthy(n3_97342) ? Value(({ Value t244044 = element(q2_97344, 1.0); f17162(t244044, element(q2_97344, 0.0)); })) : element(q2_97344, 1.0));
return (less(v_97345, element(m3_97343, 1.0), 1) ? listed({element(q2_97344, 0.0), v_97345}) : m3_97343);
}
// mouth2 147418
Value f17177(Value a3_97424, double y2_97425, double d_97426, Value x_97404, Value k_97406, double r_97415) { Globals& G = *now_; 
(void)({ const Value t244285 = x_97404; invoke(t244285, NM(31), SITE(157398), nullptr, uint32_t(0)); });
(void)({ const Value t244286 = x_97404; ({ const Value t244287[] = {a3_97424, Value(y2_97425)}; invoke(t244286, NM(180), SITE(157399), t244287, uint32_t(2)); }); });
(void)({ const Value t244288 = x_97404; ({ const Value t244289[] = {Value(d_97426)}; invoke(t244288, NM(556), SITE(157400), t244289, uint32_t(1)); }); });
(void)({ const Value t244290 = TX(3889); set(x_97404, NM(25), t244290, SITE(157401)); t244290; });
(void)({ const Value t244291 = G.INK7_4469; set(x_97404, NM(158), t244291, SITE(157402)); t244291; });
(void)({ const double t244292 = 1.0; set(x_97404, NM(162), Value(t244292), SITE(157403)); t244292; });
(void)({ const Value t244293 = x_97404; invoke(t244293, NM(159), SITE(157404), nullptr, uint32_t(0)); });
(void)({ const Value t244294 = x_97404; ({ const Value t244295[] = {Value(0.0), Value(((-0.15) * num(k_97406)))}; invoke(t244294, NM(166), SITE(157405), t244295, uint32_t(2)); }); });
(void)({ const Value t244296 = x_97404; ({ const Value t244297[] = {Value(((-0.2) * num(k_97406))), Value(((-r_97415) / 2.0))}; invoke(t244296, NM(165), SITE(157406), t244297, uint32_t(2)); }); });
(void)({ const Value t244298 = x_97404; ({ const Value t244299[] = {Value(((-0.2) * num(k_97406))), Value((r_97415 / 2.0))}; invoke(t244298, NM(165), SITE(157407), t244299, uint32_t(2)); }); });
(void)({ const Value t244300 = x_97404; ({ const Value t244301[] = {Value(0.0), Value((0.15 * num(k_97406)))}; invoke(t244300, NM(165), SITE(157408), t244301, uint32_t(2)); }); });
(void)({ const Value t244302 = x_97404; invoke(t244302, NM(164), SITE(157409), nullptr, uint32_t(0)); });
(void)({ const Value t244303 = x_97404; invoke(t244303, NM(161), SITE(157410), nullptr, uint32_t(0)); });
(void)({ const Value t244304 = x_97404; invoke(t244304, NM(163), SITE(157411), nullptr, uint32_t(0)); });
(void)({ const Value t244305 = TX(14185); set(x_97404, NM(25), t244305, SITE(157412)); t244305; });
(void)({ const Value t244306 = x_97404; invoke(t244306, NM(159), SITE(157413), nullptr, uint32_t(0)); });
(void)({ const Value t244307 = x_97404; ({ const Value t244308[] = {Value(0.0), Value(0.0), Value((0.04 * num(k_97406))), Value((0.15 * num(k_97406))), Value(0.0), Value(0.0), Value(G.TAU65_4467)}; invoke(t244307, NM(160), SITE(157414), t244308, uint32_t(7)); }); });
(void)({ const Value t244309 = x_97404; invoke(t244309, NM(161), SITE(157415), nullptr, uint32_t(0)); });
(void)({ const Value t244310 = x_97404; invoke(t244310, NM(38), SITE(157416), nullptr, uint32_t(0)); });
return undefined;
}
// still12 150412
Value w17487(const Call& c) { (void)c;      
return Value(false);
}
// ask 151657
Value w17589(const Call& c) { (void)c;      
return listed({TX(14487), listed({listed({TX(3230), TX(14488), TX(14489)}), listed({TX(2783), TX(14490), TX(14491)})})});
}
// act 151708
Value w17607(const Call& c) { (void)c;     Value x_99168 = c[0]; Value k_99169 = c[1]; 
(void)({ const double t249395 = 1.0; set(get(x_99168, NM(181), SITE(162485)), NM(1584), Value(t249395), SITE(162486)); t249395; });
if (equal(k_99169, TX(120))) {
(void)({ const double t249396 = 1.0; set(get(x_99168, NM(181), SITE(162487)), NM(2000), Value(t249396), SITE(162488)); t249396; });
}
return undefined;
}
// only 151717
Value w17610(const Call& c) { (void)c;     Value x_99172 = c[0]; 
return Value(!truthy(get(x_99172, NM(269), SITE(162489))));
}
// none 151882
Value w17659(const Call& c) { (void)c;      
return TX(14797);
}
// tease 152076
Value w17724(const Call& c) { (void)c;      
return TX(15004);
}
// money 152663
Value w17844(const Call& c) { (void)c;     Value v_99403 = c[0]; 
return ({ Value t249589 = add((less(v_99403, Value(0.0), 0) ? TX(4796) : TX(2)), TX(15335)); add(t249589, ({ const Value t249587 = ({ const Value t249586 = Value(std::fabs(Jround(num(v_99403)))); invoke(t249586, NM(986), SITE(162835), nullptr, uint32_t(0)); }); ({ const Value t249588[] = {regex(TX(15336), "g"), TX(1)}; invoke(t249587, NM(1537), SITE(162836), t249588, uint32_t(2)); }); })); });
}
// function 152927
Value w17888(const Call& c) { (void)c;     Value o_99488 = c[0]; const Value t249714 = listOf(c[1]); Value k_99489 = element(t249714, 0.0); Value v_99490 = element(t249714, 1.0); 
return ({ ({ const Value t249716 = add(({ const Value t249715 = element(o_99488, k_99489); truthy(t249715) ? t249715 : Value(0.0); }), v_99490); put(o_99488, k_99489, t249716); t249716; }); (o_99488); });
}
// function 153617
Value w18085(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99765 = c.fn->held_()[0];  Value c2_99766 = c[0]; 
return ({ const Value t250232 = ({ const Value t250229[] = {s2_99765, c2_99766}; call(G.fit_4783, undefined, t250229, uint32_t(2)); }); !truthy(t250232) ? t250232 : ({ const Value t250230 = get(c2_99766, NM(1912), SITE(163287)); ({ const Value t250231[] = {Value(function(w18086, "", 1, {}, 2))}; invoke(t250230, NM(55), SITE(163288), t250231, uint32_t(1)); }); }); });
}
// buy 153808
Value w18121(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99827 = c[0]; Value id_99828 = c[1]; 
(void)({ const Value t250381[] = {s2_99827}; call(G.free2_4792, undefined, t250381, uint32_t(1)); });
Value l_99829 = ({ const Value t250382 = get(s2_99827, NM(1730), SITE(163404)); ({ const Value t250383[] = {Value(function(w18122, "", 1, {id_99828}, 2))}; invoke(t250382, NM(355), SITE(163405), t250383, uint32_t(1)); }); });
(void)({ const Value t250384[] = {l_99829, TX(15433)}; call(G.need2_4791, undefined, t250384, uint32_t(2)); });
(void)({ const Value t250385[] = {Value(less(lengthOf(get(s2_99827, NM(1391), SITE(163406)), SITE(163407)), Value(4.0), 0)), TX(15441)}; call(G.need2_4791, undefined, t250385, uint32_t(2)); });
(void)({ const Value t250386[] = {s2_99827, get(l_99829, NM(517), SITE(163408))}; call(G.cash_4794, undefined, t250386, uint32_t(2)); });
(void)f4981(s2_99827, Value((-num(get(l_99829, NM(517), SITE(163409))))), TX(3247));
Value car3_99830 = get(l_99829, NM(930), SITE(163410));
for (Walk t250387(get(l_99829, NM(1896), SITE(163411))); t250387.next();) { Value f3_99832 = t250387.now();
{
Value x_99833 = ({ const Value t250388 = get(car3_99830, NM(1912), SITE(163412)); ({ const Value t250389[] = {Value(function(w18123, "", 1, {f3_99832}, 2))}; invoke(t250388, NM(355), SITE(163413), t250389, uint32_t(1)); }); });
if (truthy(x_99833)) {
(void)({ const bool t250390 = true; set(x_99833, NM(1896), Value(t250390), SITE(163414)); t250390; });
}
}
}
(void)({ const Value t250391 = get(l_99829, NM(517), SITE(163415)); set(car3_99830, NM(1934), t250391, SITE(163416)); t250391; });
(void)({ const Value t250392 = get(s2_99827, NM(1391), SITE(163417)); ({ const Value t250393[] = {car3_99830}; invoke(t250392, NM(2), SITE(163418), t250393, uint32_t(1)); }); });
(void)({ const Value t250396 = ({ const Value t250394 = get(s2_99827, NM(1730), SITE(163419)); ({ const Value t250395[] = {Value(function(w18124, "", 1, {l_99829}, 2))}; invoke(t250394, NM(52), SITE(163420), t250395, uint32_t(1)); }); }); set(s2_99827, NM(1730), t250396, SITE(163421)); t250396; });
(void)({ Value t250399 = get(s2_99827, NM(1926), SITE(163424)); ({ const Value t250398 = add(({ const Value t250397 = get(get(s2_99827, NM(1926), SITE(163422)), NM(2120), SITE(163423)); truthy(t250397) ? t250397 : Value(0.0); }), Value(1.0)); set(t250399, NM(2120), t250398, SITE(163425)); t250398; }); });
(void)({ const Value t250400[] = {s2_99827, ({ const Value t250401[] = {s2_99827, TX(4586), listed({glue({TX(15442), ({ const Value t250402[] = {get(car3_99830, NM(110), SITE(163426))}; call(G.a_4633, undefined, t250402, uint32_t(1)); }), TX(3122), ({ const Value t250403[] = {get(l_99829, NM(517), SITE(163427))}; call(G.money_4604, undefined, t250403, uint32_t(1)); }), TX(2762), (truthy(({ const Value t250405 = get(l_99829, NM(1896), SITE(163429)); ({ const Value t250406[] = {Value(function(w18125, "", 1, {}, 2))}; invoke(t250405, NM(55), SITE(163430), t250406, uint32_t(1)); }); })) ? TX(15443) : ({ const Value t250404[] = {get(car3_99830, NM(110), SITE(163428)), TX(15444), TX(15445)}; call(G.by2_4632, undefined, t250404, uint32_t(3)); }))}), glue({({ const Value t250407[] = {get(l_99829, NM(517), SITE(163431))}; call(G.money_4604, undefined, t250407, uint32_t(1)); }), TX(15446), ({ const Value t250408[] = {get(car3_99830, NM(110), SITE(163432))}; call(G.a_4633, undefined, t250408, uint32_t(1)); }), TX(2801)}), glue({({ const Value t250409[] = {({ const Value t250410[] = {get(car3_99830, NM(110), SITE(163433))}; call(G.a_4633, undefined, t250410, uint32_t(1)); })}; call(G.cap3_4678, undefined, t250409, uint32_t(1)); }), TX(15447), ({ const Value t250411[] = {get(l_99829, NM(517), SITE(163434))}; call(G.money_4604, undefined, t250411, uint32_t(1)); }), TX(15448), (truthy(get(l_99829, NM(2081), SITE(163435))) ? TX(15449) : TX(15450))})})}; call(G.say2_4613, undefined, t250401, uint32_t(3)); })}; call(G.note_4681, undefined, t250400, uint32_t(2)); });
return undefined;
}
// function 154388
Value w18180(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99981 = c.fn->held_()[0];  Value c3_100015 = c[0]; 
return Value((!truthy(get(c3_100015, NM(1915), SITE(164047))) && ({ Value t251279 = get(c3_100015, NM(924), SITE(164048)); less(t251279, ({ const Value t251278[] = {s2_99981}; call(G.stamp2_4718, undefined, t251278, uint32_t(1)); }), 2); })));
}
// riskOf 154602
Value w18225(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100115 = c[0]; Value car3_100116 = c[1]; 
return ({ const Value t251531[] = {Value(Jmax(250.0, ({ double t251532 = f4985(car3_100116); (t251532 * (0.1 + (0.05 * num(get(s2_100115, NM(2028), SITE(164282)))))); })))}; call(G.round52_4605, undefined, t251531, uint32_t(1)); });
}
// function 155686
Value w18284(const Call& c) { (void)c;     Value x_100243 = c[0]; 
return get(x_100243, NM(554), SITE(164646));
}
// short 155914
Value w18431(const Call& c) { Globals& G = *now_; (void)c;     Value i_100521 = c[0]; 
return ({ const Value t253132[] = {i_100521}; call(G.shortK_4707, undefined, t253132, uint32_t(1)); });
}
// asks 156021
Value w18454(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t253303 = get(self, NM(3526), SITE(166120)); needObject(t253303); Value S37_100575 = get(t253303, NM(601), SITE(166121)); Value r_100576 = get(S37_100575, NM(1784), SITE(166122));
if (truthy(({ const Value t253312 = ({ const Value t253311 = ({ const bool t253307 = !truthy(({ Value t253305; t253305 = ({ const Value t253306 = r_100576; if (t253306.none()) goto L253304; get(t253306, NM(412), SITE(166123)); }); L253304: t253305; })); t253307 ? Value(t253307) : get(r_100576, NM(1965), SITE(166124)); }); truthy(t253311) ? t253311 : Value(!truthy(({ Value t253309; t253309 = ({ const Value t253310 = get(r_100576, NM(1615), SITE(166125)); if (t253310.none()) goto L253308; get(t253310, NM(1501), SITE(166126)); }); L253308: t253309; }))); }); truthy(t253312) ? t253312 : get(r_100576, NM(2075), SITE(166127)); }))) {
return TX(2);
}
Value km_100577 = ({ const Value t253313 = self; ({ const Value t253314[] = {r_100576}; invoke(t253313, NM(337), SITE(166128), t253314, uint32_t(1)); }); }); double left_100578 = (num(get(get(r_100576, NM(1615), SITE(166129)), NM(1501), SITE(166130))) - num(km_100577));
if ((less(km_100577, Value(0.3), 2) || (left_100578 <= 0.0))) {
return TX(2);
}
Value l_100579 = (truthy(get(get(r_100576, NM(1615), SITE(166133)), NM(78), SITE(166134))) ? listed({TX(16161)}) : listed({glue({TX(16162), get(get(r_100576, NM(1615), SITE(166131)), NM(863), SITE(166132)), TX(16163)})}));
if (less(km_100577, Value(2.0), 3)) {
(void)({ const Value t253315 = l_100579; ({ const Value t253316[] = {TX(16164)}; invoke(t253315, NM(2), SITE(166135), t253316, uint32_t(1)); }); });
}
return glue({TX(4777), ({ const Value t253317 = G.U_21; ({ const Value t253318[] = {TX(2787), Value(left_100578), Value(1.0)}; invoke(t253317, NM(77), SITE(166136), t253318, uint32_t(3)); }); }), TX(16165), ({ const Value t253319 = l_100579; ({ const Value t253320[] = {TX(197)}; invoke(t253319, NM(17), SITE(166137), t253320, uint32_t(1)); }); }), TX(16166)});
}
// function 157118
Value w18572(const Call& c) { (void)c;     Value p_100892 = c[0]; 
return element(p_100892, 0.0);
}
// function 158508
Value w18765(const Call& c) { (void)c;   const Value i_101340 = c.fn->held_()[0]; const Value s2_101346 = c.fn->held_()[1];  Value p2_101353 = c[0]; 
return f1767(p2_101353, i_101340, ({ Obj* t255272 = object(2); t255272->put(NM(315), Value(0.0)); copyInto(t255272, s2_101346); Value{t255272}; }));
}
// function 158588
Value w18779(const Call& c) { (void)c;   const double x_101378 = num(c.fn->held_()[0]);  Value p_101382 = c[0]; 
return ({ const Value t255332 = p_101382; ({ const Value t255333[] = {Value((x_101378 + 0.22)), Value(1.24), Value(function(w18780, "", 1, {}, 2))}; invoke(t255332, NM(431), SITE(168026), t255333, uint32_t(3)); }); });
}
// homeOf 158730
Value w18839(const Call& c) { Globals& G = *now_; (void)c;      
return G.homeOf_5049;
}
// things17 159276
Value w18903(const Call& c) { (void)c;      
return Value(array());
}
// at 160211
Value w19027(const Call& c) { (void)c;   const Value h4_101886 = c.fn->held_()[0]; const Value g_101885 = c.fn->held_()[1];  Value t_101888 = c[0]; 
return made(SHAPE(2590), {({ const Value t256864 = h4_101886; ({ const Value t256865[] = {t_101888}; invoke(t256864, NM(53), SITE(169161), t256865, uint32_t(1)); }); }), listed({({ const Value t256866 = g_101885; ({ const Value t256867[] = {t_101888}; invoke(t256866, NM(53), SITE(169162), t256867, uint32_t(1)); }); })})});
}
// function 160765
Value w19115(const Call& c) { (void)c;     Value q3_102142 = c[0]; 
return Value(less(element(q3_102142, 0.0), Value(0.3), 1));
}
// ghost 160884
Value w19146(const Call& c) { (void)c;     Value d_102191 = c[0]; Value G16_102192 = c[1]; Value t257697 = c[2]; if (t257697.undef()) t257697 = Value(0.0); Value pitch_102193 = t257697; Value t257698 = c[3]; if (t257698.undef()) t257698 = Value(0.0); Value dx_102194 = t257698; Value t257699 = c[4]; if (t257699.undef()) t257699 = Value(0.0); Value j_102195 = t257699; Value t257700 = c[5]; if (t257700.undef()) t257700 = Value(object()); Value o_102196 = t257700; 
return Value(function(w19147, "", 1, {d_102191, o_102196, dx_102194, G16_102192, pitch_102193, j_102195}, 2));
}
// function 162418
Value w19259(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102500 = c[0]; 
const Value t258244 = c2_102500; needObject(t258244); Value P14_102501 = get(t258244, NM(633), SITE(170046)); Value a2_102502 = get(P14_102501, NM(447), SITE(170047)); Value h4_102503 = ({ const Value t258245[] = {TX(2884), a2_102502}; construct(G.Way2_4929, t258245, uint32_t(2)); });
(void)({ const Value t258248 = ({ const Value t258246 = h4_102503; ({ const Value t258247[] = {add(a2_102502, Value(0.5)), Value(1.0), made(SHAPE(104), {TX(626)})}; invoke(t258246, NM(918), SITE(170048), t258247, uint32_t(3)); }); }); ({ const Value t258249[] = {Value((-1.0))}; invoke(t258248, NM(644), SITE(170049), t258249, uint32_t(1)); }); });
Value t0_102504 = get(h4_102503, NM(122), SITE(170050));
(void)({ const Value t258256 = ({ const Value t258254 = ({ const Value t258252 = ({ const Value t258250 = h4_102503; ({ const Value t258251[] = {TX(627), Value(4.4), made(SHAPE(104), {TX(626)})}; invoke(t258250, NM(922), SITE(170051), t258251, uint32_t(3)); }); }); ({ const Value t258253[] = {TX(762), Value(2.0)}; invoke(t258252, NM(922), SITE(170052), t258253, uint32_t(2)); }); }); ({ const Value t258255[] = {a2_102502}; invoke(t258254, NM(918), SITE(170053), t258255, uint32_t(1)); }); }); invoke(t258256, NM(75), SITE(170054), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(h4_102503, NM(122), SITE(170055)), listed({listed({Value(5.4), TX(2884), TX(16689)})}), ({ const Value t258257 = listed({Value(1.57), Value(3.67)}); ({ const Value t258258[] = {Value(function(w19260, "", 1, {t0_102504}, 2))}; invoke(t258257, NM(16), SITE(170056), t258258, uint32_t(1)); }); }), Value(function(w19261, "at", 1, {h4_102503, a2_102502, P14_102501}, 2))});
}
// function 162558
Value w19299(const Call& c) { (void)c;     Value c2_102624 = c[0]; 
return get(get(c2_102624, NM(425), SITE(170319)), NM(930), SITE(170320));
}
// idler 163925
Value w19504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103195 = c[0]; 
Value m3_103196 = ({ Value t260604 = get(self, NM(419), SITE(172258)); double t260605 = Jmax(0.0, ({ Value t260603 = get(self, NM(122), SITE(172259)); (num(t260603) - num(get(self, NM(3589), SITE(172260)))); })); f5869(t260604, t260605, get(self, NM(445), SITE(172261)), s2_103195); }); double j_103197 = (({ Value t260607 = get(s2_103195, NM(2761), SITE(172264)); equal(t260607, ({ 0.0; undefined; })); }) ? 9.0 : ({ Value t260606 = get(self, NM(122), SITE(172262)); (num(t260606) - num(get(s2_103195, NM(2761), SITE(172263)))); }));
return (((j_103197 < 0.9) && equal(get(self, NM(419), SITE(172265)), TX(2884))) ? ({ Obj* t260608 = object(4); copyInto(t260608, m3_103196); t260608->put(NM(57), null); t260608->put(NM(113), TX(926)); t260608->put(NM(633), made(SHAPE(247), {Value((0.16 * std::sin((num(({ const Value t260609[] = {Value((j_103197 / 0.45))}; call(G.clamp42_5211, undefined, t260609, uint32_t(1)); })) * M_PI))))})); Value{t260608}; }) : m3_103196);
}
// ring4 164681
Value w19637(const Call& c) { (void)c;     Value p_103530 = c[0]; Value x_103531 = c[1]; Value y_103532 = c[2]; Value d_103533 = c[3]; Value u_103534 = c[4]; 
(void)({ const Value t261398 = p_103530; ({ const Value t261399[] = {Value((num(x_103531) - 3.0)), Value((num(y_103532) - 1.3)), Value(6.0), Value(4.0), TX(1629), Value(0.0)}; invoke(t261398, NM(126), SITE(172976), t261399, uint32_t(6)); }); });
(void)({ const Value t261400 = p_103530; ({ const Value t261401[] = {x_103531, y_103532, Value(function(w19638, "", 1, {u_103534, d_103533}, 2))}; invoke(t261400, NM(431), SITE(172977), t261401, uint32_t(3)); }); });
return undefined;
}
// hourOf2 164709
Value w19646(const Call& c) { (void)c;     Value e_103561 = c[0]; 
Value k_103562 = get(e_103561, NM(321), SITE(173006));
return (truthy(k_103562) ? Value(Jmod(num(({ Value t261448 = get(k_103562, NM(182), SITE(173007)); add(t261448, Value(({ Value t261447 = get(k_103562, NM(397), SITE(173008)); (num(t261447) * (truthy(get(e_103561, NM(962), SITE(173012))) ? (Jmax(0.0, (num(get(e_103561, NM(15), SITE(173009))) - 1.0)) + 0.4) : Jmax(0.0, (num(lengthOf(get(e_103561, NM(1913), SITE(173010)), SITE(173011))) - 1.0)))); }))); })), 24.0)) : ({ 0.0; undefined; }));
}
// over 165058
Value w19710(const Call& c) { Globals& G = *now_; (void)c;     Value p_103735 = c[0]; Value c2_103736 = c[1]; 
(void)({ const Value t261916 = p_103735; ({ const Value t261917[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(16886), Value(0.0)}; invoke(t261916, NM(126), SITE(173348), t261917, uint32_t(6)); }); });
(void)({ const Value t261918 = p_103735; ({ const Value t261919[] = {listed({listed({Value(5.01), Value(0.83)}), listed({Value(5.01), Value(1.59)})}), TX(16887), Value(0.04)}; invoke(t261918, NM(183), SITE(173349), t261919, uint32_t(3)); }); });
if (truthy(get(c2_103736, NM(450), SITE(173350)))) {
{
(void)({ const Value t261920 = p_103735; ({ const Value t261921[] = {Value((-8.95)), Value(0.86), Value(0.62), Value(0.76), TX(16888), Value(0.0)}; invoke(t261920, NM(126), SITE(173351), t261921, uint32_t(6)); }); });
(void)({ const Value t261922 = p_103735; ({ const Value t261923[] = {listed({listed({Value((-8.64)), Value(0.86)}), listed({Value((-8.64)), Value(1.62)})}), TX(16887), Value(0.04)}; invoke(t261922, NM(183), SITE(173352), t261923, uint32_t(3)); }); });
}
}
(void)({ const Value t261924 = p_103735; ({ const Value t261925[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(16889), Value(0.0)}; invoke(t261924, NM(216), SITE(173353), t261925, uint32_t(6)); }); });
(void)({ const Value t261926 = p_103735; ({ const Value t261927[] = {Value(0.92), Value(4.2), Value(1.1), G.WARM24_5293, Value(0.42)}; invoke(t261926, NM(314), SITE(173354), t261927, uint32_t(5)); }); });
(void)({ const Value t261928 = p_103735; ({ const Value t261929[] = {Value(0.92), Value(3.2), Value(1.5), G.WARM24_5293, Value(0.13), Value(2.2)}; invoke(t261928, NM(314), SITE(173355), t261929, uint32_t(6)); }); });
return undefined;
}
// heap 166483
Value w19870(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_104511 = c[0]; 
const Value t264067 = self; needObject(t264067); Value L3_104512 = get(t264067, NM(171), SITE(175006)); Value w_104513 = get(t264067, NM(4), SITE(175007)); Value low9_104514 = get(t264067, NM(450), SITE(175008)); Value k_104515 = get(L3_104512, NM(135), SITE(175009));
if (truthy(low9_104514)) {
return listed({Value(({ double t264068 = (num(w_104513) / 2.0); (t264068 + (((num(s2_104511) - 2.0) * 0.168) * num(k_104515))); })), add(({ Value t264074 = ({ Value t264070 = get(L3_104512, NM(830), SITE(175010)); add(t264070, Value(({ double t264069 = (0.036 * num(k_104515)); (t264069 * G.F5_5345); }))); }); add(t264074, Value((0.5 * ({ double t264073 = ({ Value t264071 = get(L3_104512, NM(13), SITE(175011)); (num(t264071) - num(get(L3_104512, NM(830), SITE(175012)))); }); (t264073 - ({ double t264072 = (0.066 * num(k_104515)); (t264072 * G.F5_5345); })); })))); }), Value(4.0))});
}
bool back5_104516 = less(s2_104511, Value(3.0), 0);
return (back5_104516 ? listed({Value(({ double t264075 = (num(w_104513) * 0.585); (t264075 + (((num(s2_104511) - 1.0) * 0.16) * num(k_104515))); })), add(({ Value t264077 = get(L3_104512, NM(830), SITE(175013)); add(t264077, Value(({ double t264076 = (0.045 * num(k_104515)); (t264076 * G.F5_5345); }))); }), Value(6.0))}) : listed({Value(({ double t264078 = (num(w_104513) * 0.585); (t264078 + (((num(s2_104511) - 3.5) * 0.16) * num(k_104515))); })), ({ Value t264082 = add(({ Value t264080 = get(L3_104512, NM(830), SITE(175014)); add(t264080, Value(({ double t264079 = (0.045 * num(k_104515)); (t264079 * G.F5_5345); }))); }), Value(8.0)); add(t264082, Value(({ double t264081 = (0.078 * num(k_104515)); (t264081 * G.F5_5345); }))); })}));
}
// function 167400
Value w20006(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value P14_105032 = c.fn->held_()[0]; const Value live3_105035 = c.fn->held_()[1]; const Value t_105033 = c.fn->held_()[2]; const Value arm3_105036 = c.fn->held_()[3];  Value p2_105037 = c[0]; 
for (Walk t265319(get(P14_105032, NM(467), SITE(175848))); t265319.next();) { const Value t265320 = listOf(t265319.now()); Value at14_105038 = element(t265320, 0.0); Value n3_105039 = element(t265320, 1.0);
(void)({ const Value t265321 = self; ({ const Value t265322[] = {p2_105037, n3_105039, (truthy(live3_105035) ? ({ const Value t265323[] = {Value(((num(t_105033) - num(at14_105038)) / 0.39))}; call(G.clamp49_5392, undefined, t265323, uint32_t(1)); }) : Value(1.0))}; invoke(t265321, NM(467), SITE(175849), t265322, uint32_t(3)); }); });
}
if ((!looseEqual(get(P14_105032, NM(2285), SITE(175850)), null) && less(t_105033, get(P14_105032, NM(2285), SITE(175851)), 3))) {
{
double u_105040 = (num(t_105033) - num(get(P14_105032, NM(2285), SITE(175852))));
(void)({ const Value t265324 = self; ({ const Value t265325[] = {p2_105037, element(G.NAIL_5400, 0.0), add(element(G.NAIL_5400, 1.0), Value(0.004)), Value((truthy(live3_105035) ? ((0.3 * std::exp(((-2.2) * u_105040))) * std::sin((u_105040 * 7.5))) : 0.0))}; invoke(t265324, NM(838), SITE(175853), t265325, uint32_t(4)); }); });
(void)({ const Value t265326 = p2_105037; ({ const Value t265327[] = {element(G.NAIL_5400, 0.0), add(element(G.NAIL_5400, 1.0), Value(0.002)), Value(0.0045), TX(7002), G.INK19_5391, Value(0.0012)}; invoke(t265326, NM(112), SITE(175854), t265327, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t265328 = get(get(self, NM(217), SITE(175855)), NM(3157), SITE(175856)); !truthy(t265328) ? t265328 : Value((!truthy(live3_105035) || less(t_105033, get(P14_105032, NM(179), SITE(175857)), 3))); }))) {
(void)({ const Value t265329 = self; ({ const Value t265330[] = {p2_105037, element(G.CUP_5402, 0.0), Value(0.0), (truthy(({ const Value t265333 = live3_105035; !truthy(t265333) ? t265333 : Value(!looseEqual(get(P14_105032, NM(1206), SITE(175860)), null)); })) ? ({ const Value t265331 = self; ({ const Value t265332[] = {Value((num(t_105033) - num(get(P14_105032, NM(1206), SITE(175858)))))}; invoke(t265331, NM(259), SITE(175859), t265332, uint32_t(1)); }); }) : Value(0.0))}; invoke(t265329, NM(674), SITE(175861), t265330, uint32_t(4)); }); });
}
if (truthy(live3_105035)) {
{ double n3_105041 = 0.0;
for (; (n3_105041 < 4.0); (n3_105041 = (n3_105041 + 1.0))) {
{
Value u_105042 = f58(t_105033, 0.22, n3_105041, Value(4.0), undefined);
(void)({ const Value t265335 = p2_105037; ({ const Value t265336[] = {Value((0.655 + (0.008 * std::sin(({ double t265337 = (num(u_105042) * 5.0); (t265337 + n3_105041); }))))), Value((0.1 + (0.07 * num(u_105042)))), Value((0.008 + (0.016 * num(u_105042)))), listed({Value(226.0), Value(214.0), Value(196.0)}), Value(({ double t265339 = (0.16 * std::sin((num(u_105042) * M_PI))); (t265339 * (1.0 - num(({ const Value t265338[] = {t_105033, Value((num(get(P14_105032, NM(75), SITE(175862))) - 1.4)), Value((num(get(P14_105032, NM(75), SITE(175863))) - 0.1))}; call(G.st3_5370, undefined, t265338, uint32_t(3)); })))); }))}; invoke(t265335, NM(314), SITE(175864), t265336, uint32_t(5)); }); });
}
} }
}
if (truthy(arm3_105036)) {
{
if (equal(get(arm3_105036, NM(499), SITE(175865)), TX(623))) {
(void)({ const Value t265340 = self; ({ const Value t265341[] = {p2_105037, Value((num(get(arm3_105036, NM(7), SITE(175866))) - 0.04)), Value(({ Value t265342 = get(arm3_105036, NM(8), SITE(175867)); (num(t265342) - num(element(G.CUP_5402, 1.0))); })), Value(0.0)}; invoke(t265340, NM(674), SITE(175868), t265341, uint32_t(4)); }); });
}
if (equal(get(arm3_105036, NM(499), SITE(175869)), TX(4631))) {
(void)({ const Value t265343 = self; ({ const Value t265344[] = {p2_105037, Value((num(get(arm3_105036, NM(7), SITE(175870))) - 0.004)), Value((num(get(arm3_105036, NM(8), SITE(175871))) - 0.012)), Value((0.12 * std::sin((num(t_105033) * 6.0))))}; invoke(t265343, NM(838), SITE(175872), t265344, uint32_t(4)); }); });
}
if (equal(get(arm3_105036, NM(499), SITE(175873)), TX(4630))) {
(void)({ const Value t265345 = p2_105037; ({ const Value t265346[] = {get(arm3_105036, NM(7), SITE(175874)), get(arm3_105036, NM(8), SITE(175875)), Value(function(w20007, "", 1, {}, 2)), Value(0.95)}; invoke(t265345, NM(431), SITE(175876), t265346, uint32_t(4)); }); });
}
(void)({ const Value t265347 = self; ({ const Value t265348[] = {p2_105037, (equal(get(arm3_105036, NM(499), SITE(175879)), TX(4630)) ? ({ Obj* t265349 = object(3); copyInto(t265349, arm3_105036); t265349->put(NM(7), add(get(arm3_105036, NM(7), SITE(175877)), Value(0.022))); t265349->put(NM(8), add(get(arm3_105036, NM(8), SITE(175878)), Value(0.036))); Value{t265349}; }) : arm3_105036)}; invoke(t265347, NM(198), SITE(175880), t265348, uint32_t(2)); }); });
}
}
return undefined;
}
// shine 167427
Value w20008(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_105044 = c[0]; 
return (less(u_105044, Value(0.0), 0) ? Value(0.0) : ({ const Value t265356 = global(NM(14), SITE(175884)); ({ Arr* t265357 = array(2); t265357->push(Value(0.0)); spread(t265357, ({ const Value t265358 = G.FIRE_5409; ({ const Value t265359[] = {Value(function(w20009, "", 1, {u_105044}, 2))}; invoke(t265358, NM(16), SITE(175885), t265359, uint32_t(1)); }); })); const Value t265357r = invoke(t265356, NM(288), SITE(175886), t265357->a, uint32_t(t265357->n)); keep(t265357); t265357r; }); }));
}
// function 167715
Value w20049(const Call& c) { (void)c;     Value p2_105258 = c[0]; 
(void)({ const Value t265824 = p2_105258; ({ const Value t265825[] = {TX(17336), TX(6977)}; invoke(t265824, NM(217), SITE(176072), t265825, uint32_t(2)); }); });
(void)({ const Value t265826 = p2_105258; ({ const Value t265827[] = {TX(17337), TX(5162)}; invoke(t265826, NM(217), SITE(176073), t265827, uint32_t(2)); }); });
(void)({ const Value t265828 = p2_105258; ({ const Value t265829[] = {Value(0.0), Value(0.21), Value(0.165), TX(1697)}; invoke(t265828, NM(112), SITE(176074), t265829, uint32_t(4)); }); });
{ double i_105259 = 0.0;
for (; (i_105259 < 5.0); (i_105259 = (i_105259 + 1.0))) {
(void)({ const Value t265831 = p2_105258; ({ const Value t265832[] = {Value((std::cos((i_105259 * 1.26)) * 0.09)), Value((0.21 + (std::sin((i_105259 * 1.26)) * 0.09))), Value(0.026), TX(1489), Value(0.0)}; invoke(t265831, NM(112), SITE(176075), t265832, uint32_t(5)); }); });
} }
return undefined;
}
// function 168011
Value w20098(const Call& c) { (void)c;   const double w_105369 = num(c.fn->held_()[0]);  const Value t266103 = listOf(c[0]); Value x_105372 = element(t266103, 0.0); Value l_105373 = tail(t266103, 1); 
return ({ Arr* t266104 = array(2); t266104->push(Value(((num(x_105372) * w_105369) / 10.6))); spread(t266104, l_105373); Value{t266104}; });
}
// back 168052
Value w20105(const Call& c) { Globals& G = *now_; (void)c;     Value p_105393 = c[0]; 
(void)({ const Value t266134[] = {p_105393, Value(1.5), Value(0.42)}; call(G.board8_5445, undefined, t266134, uint32_t(3)); });
(void)({ const double t266135 = 0.4; set(get(p_105393, NM(7), SITE(176190)), NM(45), Value(t266135), SITE(176191)); t266135; });
(void)({ const Value t266136 = p_105393; ({ const Value t266137[] = {Value(0.27), Value(0.27), Value(0.042), Value(0.3), Value(5.9), TX(6279), Value(0.006)}; invoke(t266136, NM(175), SITE(176192), t266137, uint32_t(7)); }); });
(void)({ const double t266138 = 1.0; set(get(p_105393, NM(7), SITE(176193)), NM(45), Value(t266138), SITE(176194)); t266138; });
(void)({ const Value t266139 = p_105393; ({ const Value t266140[] = {Value(1.27), Value(0.1), Value(function(w20106, "", 1, {}, 2))}; invoke(t266139, NM(431), SITE(176195), t266140, uint32_t(3)); }); });
(void)({ const Value t266141 = p_105393; ({ const Value t266142[] = {listed({listed({Value(0.12), Value(0.06)}), listed({Value(0.2), Value(0.1)}), listed({Value(0.3), Value(0.055)}), listed({Value(0.4), Value(0.07)})}), TX(4163), Value(0.004)}; invoke(t266141, NM(183), SITE(176196), t266142, uint32_t(3)); }); });
(void)({ const Value t266143 = p_105393; ({ const Value t266144[] = {Value(0.4), Value(0.07), Value(function(w20107, "", 1, {}, 2)), Value(0.25)}; invoke(t266143, NM(431), SITE(176197), t266144, uint32_t(4)); }); });
return undefined;
}
// torch 168274
Value w20140(const Call& c) { Globals& G = *now_; (void)c;     Value t_105478 = c[0]; 
Value w_105479 = listed({listed({Value(0.0), Value(0.5), Value(0.9)}), listed({Value(1.0), Value(1.95), Value(0.86)}), listed({Value(3.2), Value(1.95), Value(0.86)}), listed({Value(4.2), Value(2.65), Value((-0.02))}), listed({Value(5.7), Value(2.65), Value((-0.02))}), listed({Value(6.6), Value(3.75), Value((-0.02))}), listed({Value(7.4), Value(3.75), Value((-0.02))}), listed({Value(8.3), Value(2.7), Value(0.4)})});
double i_105480 = 0.0;
while ((({ double t266396 = i_105480; (t266396 < (num(lengthOf(w_105479, SITE(176312))) - 2.0)); }) && less(element(element(w_105479, (i_105480 + 1.0)), 0.0), t_105478, 2))) {
(i_105480 = (i_105480 + 1.0));
}
Value u_105481 = ({ const Value t266397[] = {t_105478, element(element(w_105479, i_105480), 0.0), element(element(w_105479, (i_105480 + 1.0)), 0.0)}; call(G.st3_5370, undefined, t266397, uint32_t(3)); }); Value x_105482 = ({ const Value t266398[] = {element(element(w_105479, i_105480), 1.0), element(element(w_105479, (i_105480 + 1.0)), 1.0), u_105481}; call(G.mix38_5415, undefined, t266398, uint32_t(3)); }); Value y_105483 = ({ const Value t266399[] = {element(element(w_105479, i_105480), 2.0), element(element(w_105479, (i_105480 + 1.0)), 2.0), u_105481}; call(G.mix38_5415, undefined, t266399, uint32_t(3)); }); double k_105484 = (less(t_105478, Value(7.4), 1) ? (1.0 + (1.6 * num(({ const Value t266400[] = {t_105478, Value(7.4), Value(8.3)}; call(G.st3_5370, undefined, t266400, uint32_t(3)); })))) : 1.0);
return listed({listed({x_105482, y_105483, Value((0.95 * k_105484)), Value((0.62 * k_105484)), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(1.0)}), listed({x_105482, y_105483, Value((0.5 * k_105484)), Value((0.34 * k_105484)), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(0.6)})});
}
// function 168423
Value w20168(const Call& c) { (void)c;     Value p2_105546 = c[0]; 
(void)({ const Value t266634 = p2_105546; ({ const Value t266635[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t266634, NM(315), SITE(176388), t266635, uint32_t(3)); }); });
(void)({ const Value t266636 = p2_105546; ({ const Value t266637[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), TX(5574), Value(0.035)}; invoke(t266636, NM(183), SITE(176389), t266637, uint32_t(3)); }); });
for (Walk t266638(listed({Value((-0.3)), Value(0.3)})); t266638.next();) { Value d_105547 = t266638.now();
(void)({ const Value t266639 = p2_105546; ({ const Value t266640[] = {listed({listed({Value(0.0), Value(0.35)}), listed({d_105547, Value(0.0)})}), TX(5574), Value(0.03)}; invoke(t266639, NM(183), SITE(176390), t266640, uint32_t(3)); }); });
}
(void)({ const Value t266641 = p2_105546; ({ const Value t266642[] = {Value(0.02), Value(2.02), Value(function(w20169, "", 1, {}, 2)), Value((-0.3))}; invoke(t266641, NM(431), SITE(176391), t266642, uint32_t(4)); }); });
return undefined;
}
// function 168512
Value w20180(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105588 = c[0]; 
return ({ const Value t266757[] = {p3_105588, Value(object())}; call(G.gearbox_1517, undefined, t266757, uint32_t(2)); });
}
// function 169564
Value w20327(const Call& c) { Globals& G = *now_; (void)c;     Value p_106076 = c[0]; Value w_106077 = c[1]; Value h4_106078 = c[2]; 
(void)({ const Value t267903[] = {p_106076, w_106077, add(h4_106078, Value(0.1)), Value((-0.05))}; call(G.board8_5445, undefined, t267903, uint32_t(4)); });
(void)({ const Value t267904 = p_106076; ({ const Value t267905[] = {Value(0.2), Value(0.02), Value(function(w20328, "", 1, {}, 2)), Value(0.05)}; invoke(t267904, NM(431), SITE(177040), t267905, uint32_t(4)); }); });
(void)({ const Value t267906 = p_106076; ({ const Value t267907[] = {Value(0.1), Value(0.2), Value(function(w20329, "", 1, {}, 2))}; invoke(t267906, NM(431), SITE(177041), t267907, uint32_t(3)); }); });
(void)({ const Value t267908 = p_106076; ({ const Value t267909[] = {Value(0.075), Value(0.06), Value(function(w20330, "", 1, {}, 2)), Value(0.3)}; invoke(t267908, NM(431), SITE(177042), t267909, uint32_t(4)); }); });
return undefined;
}
// tape 169640
Value w20340(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t268030[] = {Value(1.7), Value(0.1), Value(function(w20341, "", 4, {}, 2)), made(SHAPE(2780), {listed({Value(64.0), Value(72.0), Value(96.0)}), listed({listed({Value(1.0), Value(0.5), Value(0.9), Value(0.62), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.95)}), listed({Value(1.0), Value(0.5), Value(0.5), Value(0.4), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.4)})}), listed({listed({Value(0.6), TX(4408), Value((-8.0)), Value(0.5)}), listed({Value(2.4), TX(17667), Value((-18.0)), Value(0.8), Value(0.9)})})})}; call(G.FLAT2_5511, undefined, t268030, uint32_t(4)); });
}
// table 172353
Value w20887(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107500 = c[0]; 
return made(SHAPE(2888), {TX(3651), listed({TX(2892)}), glue({TX(18216), ({ const Value t272373[] = {get(v_107500, NM(37), SITE(180255))}; call(G.h3_5544, undefined, t272373, uint32_t(1)); }), TX(2649), ({ const Value t272376 = ({ const Value t272374 = get(v_107500, NM(1547), SITE(180256)); ({ const Value t272375[] = {Value(function(w20888, "", 1, {}, 2))}; invoke(t272374, NM(16), SITE(180257), t272375, uint32_t(1)); }); }); ({ const Value t272377[] = {TX(2)}; invoke(t272376, NM(17), SITE(180258), t272377, uint32_t(1)); }); }), ({ const Value t272380 = ({ const Value t272378 = get(v_107500, NM(1956), SITE(180259)); ({ const Value t272379[] = {Value(function(w20890, "", 1, {self}, 2))}; invoke(t272378, NM(16), SITE(180260), t272379, uint32_t(1)); }); }); ({ const Value t272381[] = {TX(2)}; invoke(t272380, NM(17), SITE(180261), t272381, uint32_t(1)); }); })})});
}
// function 172367
Value w20897(const Call& c) { (void)c;     Value c2_107526 = c[0]; 
return Value(equal(element(get(c2_107526, NM(922), SITE(180337)), 0.0), TX(625)));
}
// garageCars 172495
Value w20932(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Arr* t272711 = array(2); spread(t272711, G.cars5_5562); spread(t272711, ({ const Value t272712[] = {({ const Value t272713 = call(G.built2_5563, undefined, nullptr, uint32_t(0)); ({ const Value t272714[] = {Value(function(w20933, "", 1, {}, 2))}; invoke(t272713, NM(16), SITE(180553), t272714, uint32_t(1)); }); })}; construct(global(NM(454), SITE(180554)), t272712, uint32_t(1)); })); Value{t272711}; });
}
// ask 174216
Value w21136(const Call& c) { Globals& G = *now_; (void)c;     Value k_107808 = c[0]; Value name_107809 = c[1]; Value o_107810 = c[2]; Value on13_107811 = c[3]; Value t273884 = c[4]; if (t273884.undef()) t273884 = TX(2); Value note2_107812 = t273884; Value t273885 = c[5]; if (t273885.undef()) t273885 = TX(2); Value mark_107813 = t273885; 
return (truthy(({ const Value t273894[] = {k_107808}; call(G.fixed2_5786, undefined, t273894, uint32_t(1)); })) ? TX(2) : glue({TX(18521), (truthy(({ const Value t273886[] = {o_107810}; call(G.long4_5790, undefined, t273886, uint32_t(1)); })) ? TX(13955) : TX(2)), TX(18522), mark_107813, TX(13856), name_107809, TX(4801), (truthy(note2_107812) ? glue({TX(18523), k_107808, TX(18524), name_107809, TX(18188), ({ const Value t273887 = G.shown2_5785; ({ const Value t273888[] = {k_107808}; invoke(t273887, NM(57), SITE(181719), t273888, uint32_t(1)); }); }), TX(18525)}) : TX(2)), TX(18174), (truthy(note2_107812) ? glue({TX(18526), k_107808, TX(13926), (truthy(({ const Value t273889 = G.shown2_5785; ({ const Value t273890[] = {k_107808}; invoke(t273889, NM(57), SITE(181720), t273890, uint32_t(1)); }); })) ? TX(2) : TX(6446)), TX(13933), note2_107812, TX(18080)}) : TX(2)), ({ const Value t273891[] = {k_107808, ({ const Value t273892 = o_107810; ({ const Value t273893[] = {Value(function(w21137, "", 2, {}, 2))}; invoke(t273892, NM(16), SITE(181721), t273893, uint32_t(1)); }); }), on13_107811}; call(G.pick6_5791, undefined, t273891, uint32_t(3)); }), TX(2694)}));
}
// main 174367
Value w21215(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274368 = ({ const Value t274365 = ({ const Value t274362 = ({ const Value t274361 = ({ const Value t274360 = ({ const Value t274359 = ({ const Value t274358 = ({ const Value t274357 = ({ const bool t274356 = equal(get(G.S36_5584, NM(422), SITE(182148)), Value(1.0)); !t274356 ? Value(t274356) : ({ const Value t274355 = G.isStd_5822; invoke(t274355, NM(2327), SITE(182149), nullptr, uint32_t(0)); }); }); !truthy(t274357) ? t274357 : Value(equal(get(G.S36_5584, NM(2330), SITE(182150)), Value(0.9))); }); !truthy(t274358) ? t274358 : Value(!truthy(get(G.S36_5584, NM(726), SITE(182151)))); }); !truthy(t274359) ? t274359 : Value(equal(get(G.S36_5584, NM(337), SITE(182152)), Value(2.0))); }); !truthy(t274360) ? t274360 : Value(!truthy(get(get(G.S36_5584, NM(1034), SITE(182153)), NM(865), SITE(182154)))); }); !truthy(t274361) ? t274361 : Value(!truthy(get(get(G.S36_5584, NM(1034), SITE(182155)), NM(4059), SITE(182156)))); }); !truthy(t274362) ? t274362 : Value(!truthy(get(get(G.S36_5584, NM(1034), SITE(182157)), NM(4060), SITE(182158)))); }); !truthy(t274365) ? t274365 : ({ const Value t274363 = G.TOUCH_5819; ({ const Value t274364[] = {Value(function(w21216, "", 1, {}, 2))}; invoke(t274363, NM(304), SITE(182159), t274364, uint32_t(1)); }); }); }); !truthy(t274368) ? t274368 : ({ const Value t274366 = listed({TX(14224), TX(14222), TX(1763), TX(14229)}); ({ const Value t274367[] = {Value(function(w21217, "", 1, {}, 2))}; invoke(t274366, NM(304), SITE(182160), t274367, uint32_t(1)); }); }); });
}
// sound 174367
Value w21218(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274380 = ({ const bool t274375 = ((equal(get(G.S36_5584, NM(2330), SITE(182163)), Value(0.9)) && !truthy(get(G.S36_5584, NM(726), SITE(182164)))) && !truthy(get(G.S36_5584, NM(2336), SITE(182165)))); !t274375 ? Value(t274375) : ({ const Value t274373 = ({ const Value t274371 = global(NM(50), SITE(182166)); ({ const Value t274372[] = {G.TALKS_5583}; invoke(t274371, NM(442), SITE(182167), t274372, uint32_t(1)); }); }); ({ const Value t274374[] = {Value(function(w21219, "", 1, {}, 2))}; invoke(t274373, NM(304), SITE(182168), t274374, uint32_t(1)); }); }); }); !truthy(t274380) ? t274380 : ({ const Value t274378 = ({ const Value t274376 = global(NM(50), SITE(182169)); ({ const Value t274377[] = {G.MIX3_5580}; invoke(t274376, NM(442), SITE(182170), t274377, uint32_t(1)); }); }); ({ const Value t274379[] = {Value(function(w21220, "", 1, {}, 2))}; invoke(t274378, NM(304), SITE(182171), t274379, uint32_t(1)); }); }); });
}
// function 174590
Value w21241(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sure2_5823 = Value(0.0));
if (truthy(({ const Value t274644 = G.sheet9_5780; !truthy(t274644) ? t274644 : Value(!equal(G.sheet9_5780, TX(2974))); }))) {
(void)f6061(G.sheet9_5780, Value(true));
}
return undefined;
}
// function 174626
Value w21248(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_5769, undefined, nullptr, uint32_t(0));
if (equal(G.sheet9_5780, TX(4626))) {
(void)f6061(G.sheet9_5780, Value(true));
}
return undefined;
}
// site 174829
Value w21277(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_5584, NM(1746), SITE(182467));
}
// function 174851
Value w21298(const Call& c) { Globals& G = *now_; (void)c;     Value e_107993 = c[0]; 
if (truthy(({ const Value t274771 = ({ const Value t274770 = ({ const Value t274769 = ({ Value t274765; t274765 = ({ const Value t274766 = get(e_107993, NM(3548), SITE(182529)); const Value t274767 = get(t274766, NM(2365), SITE(182530)); if (t274767.none()) goto L274764; ({ const Value t274768[] = {TX(18909)}; call(t274767, t274766, t274768, uint32_t(1)); }); }); L274764: t274765; }); truthy(t274769) ? t274769 : get(e_107993, NM(4069), SITE(182531)); }); truthy(t274770) ? t274770 : get(e_107993, NM(4070), SITE(182532)); }); truthy(t274771) ? t274771 : get(e_107993, NM(4071), SITE(182533)); }))) {
return undefined;
}
Value k_107994 = get(e_107993, NM(1258), SITE(182534));
if (truthy(({ const Value t274772 = listed({TX(18910), TX(18911), TX(18912), TX(18913), TX(18845)}); ({ const Value t274773[] = {k_107994}; invoke(t274772, NM(277), SITE(182535), t274773, uint32_t(1)); }); }))) {
(void)({ const Value t274774 = e_107993; invoke(t274774, NM(2357), SITE(182536), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t274775 = G.held4_5839; ({ const Value t274776[] = {k_107994}; invoke(t274775, NM(57), SITE(182537), t274776, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t274777 = G.held4_5839; ({ const Value t274778[] = {k_107994}; invoke(t274777, NM(232), SITE(182538), t274778, uint32_t(1)); }); });
if (truthy(({ const bool t274779 = !truthy(get(G.S36_5584, NM(2337), SITE(182539))); t274779 ? Value(t274779) : call(G.away2_5828, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
if ((equal(k_107994, TX(18914)) || equal(k_107994, TX(18910)))) {
(void)({ const Value t274780[] = {Value(1.0)}; call(G.setGas_5642, undefined, t274780, uint32_t(1)); });
} else {
if ((equal(k_107994, TX(18915)) || equal(k_107994, TX(18911)))) {
(void)({ const Value t274781[] = {Value((truthy(get(e_107993, NM(4072), SITE(182540))) ? 1.0 : 0.8))}; call(G.setBrake_5643, undefined, t274781, uint32_t(1)); });
} else {
if ((equal(k_107994, TX(18916)) || equal(k_107994, TX(18913)))) {
(void)call(G.upDown_5668, undefined, nullptr, uint32_t(0));
} else {
if ((equal(k_107994, TX(18917)) || equal(k_107994, TX(18912)))) {
(void)call(G.downDown_5739, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107994, TX(18845))) {
(void)call(G.aDown_5722, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107994, TX(18918))) {
{
(void)(G.byKey_5666 = 1.0);
(void)call(G.foot7_5667, undefined, nullptr, uint32_t(0));
}
} else {
if (equal(k_107994, TX(18919))) {
(void)({ const Value t274782 = G.host3_5565; ({ const Value t274783[] = {TX(3036)}; invoke(t274782, NM(2318), SITE(182541), t274783, uint32_t(1)); }); });
} else {
if (equal(k_107994, TX(18920))) {
(void)call(G.handDown_5688, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107994, TX(18921))) {
(void)({ const Value t274784[] = {Value(true)}; call(G.horn2_5700, undefined, t274784, uint32_t(1)); });
} else {
if ((equal(k_107994, TX(18922)) && equal(get(G.S36_5584, NM(322), SITE(182542)), TX(2787)))) {
(void)f6072();
} else {
if (equal(k_107994, TX(18923))) {
(void)call(G.lampDown_5706, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107994, TX(18924))) {
(void)call(G.togLights_5708, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107994, TX(18925))) {
(void)({ const Value t274785 = G.tour_5829; ({ const Value t274786[] = {Value((-1.0))}; invoke(t274785, NM(2384), SITE(182543), t274786, uint32_t(1)); }); });
} else {
if (equal(k_107994, TX(18926))) {
(void)({ const Value t274787 = G.tour_5829; ({ const Value t274788[] = {Value(1.0)}; invoke(t274787, NM(2384), SITE(182544), t274788, uint32_t(1)); }); });
} else {
if ((equal(k_107994, TX(18927)) && equal(get(G.S36_5584, NM(1019), SITE(182545)), TX(38)))) {
(void)f6044();
} else {
if (equal(k_107994, TX(18928))) {
(void)call(G.cycBox_5766, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107994, TX(18929))) {
(void)call(G.togTc_5767, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107994, TX(18930))) {
(void)call(G.togAbs_5768, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107994, TX(18931))) {
(void)({ const Value t274789[] = {Value(!less(get(get(G.host3_5565, NM(939), SITE(182546)), NM(1394), SITE(182547)), Value(0.0), 1))}; call(G.power_5719, undefined, t274789, uint32_t(1)); });
} else {
if (equal(k_107994, TX(18932))) {
{
if (!less(get(get(G.host3_5565, NM(939), SITE(182548)), NM(1394), SITE(182549)), Value(0.0), 1)) {
(void)({ const Value t274790[] = {Value(true)}; call(G.power_5719, undefined, t274790, uint32_t(1)); });
}
(void)({ const Value t274791[] = {Value(true)}; call(G.crank6_5727, undefined, t274791, uint32_t(1)); });
}
} else {
if (equal(k_107994, TX(18933))) {
(void)call(G.cycMic_5769, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107994, TX(18934))) {
(void)call(G.nextMuch_5760, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107994, TX(18935))) {
(void)call(G.togThree_5764, undefined, nullptr, uint32_t(0));
} else {
if (truthy(({ const Value t274793 = ({ const bool t274792 = equal(get(G.S36_5584, NM(322), SITE(182550)), TX(2787)); !t274792 ? Value(t274792) : get(G.tour_5829, NM(1701), SITE(182551)); }); !truthy(t274793) ? t274793 : Value((equal(k_107994, TX(18936)) || equal(k_107994, TX(18937)))); }))) {
(void)({ const Value t274794 = G.tour_5829; ({ const Value t274795[] = {Value((equal(k_107994, TX(18937)) ? 1.0 : (-1.0)))}; invoke(t274794, NM(2384), SITE(182552), t274795, uint32_t(1)); }); });
} else {
if ((equal(k_107994, TX(18938)) && !equal(get(G.S36_5584, NM(1019), SITE(182553)), TX(38)))) {
(void)call(G.togDemo_5770, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107994, TX(18939))) {
(void)({ const Value t274796[] = {Value(1.0)}; call(G.next2_5746, undefined, t274796, uint32_t(1)); });
} else {
if (equal(k_107994, TX(18940))) {
(void)({ const Value t274797[] = {Value((-1.0))}; call(G.next2_5746, undefined, t274797, uint32_t(1)); });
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
// function 174997
Value w21343(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274900 = G.host3_5565; ({ const Value t274901[] = {TX(3036)}; invoke(t274900, NM(2318), SITE(182616), t274901, uint32_t(1)); }); });
}
void endOf62() {}
extern const Place PLACES62[] = {{(const void*)f15, "roadshape.js:69 surfaces"},
{(const void*)w132, "germanykit.js:10 area"},
{(const void*)w219, "germanydom.js:16 function"},
{(const void*)w259, "window.js:9 function"},
{(const void*)f312, "road.js:71 level_"},
{(const void*)f379, "road.js:36 even"},
{(const void*)w446, "road.js:211 heading"},
{(const void*)f506, "roadsolid.js:26 f3"},
{(const void*)f540, "figure.js:159 disc"}, {(const void*)w540, "figure.js:159 disc"},
{(const void*)w631, "figure.js:214 stinger"},
{(const void*)w688, "fauna.js:218 function"},
{(const void*)f763, "stationroom.js:14 near13"},
{(const void*)g898, "stationlocal.js:52 function"}, {(const void*)w898, "stationlocal.js:52 function"},
{(const void*)w900, "stationlocal.js:52 function"},
{(const void*)g943, "stationlocal.js:72 function"}, {(const void*)w943, "stationlocal.js:72 function"},
{(const void*)w1034, "stationlocal.js:130 function"},
{(const void*)w1046, "stationlocal.js:137 function"},
{(const void*)g1123, "stationwild.js:21 function"}, {(const void*)w1123, "stationwild.js:21 function"},
{(const void*)w1212, "stationwild.js:59 function"},
{(const void*)w1251, "stationrest.js:45 function"},
{(const void*)w1293, "stationrest.js:63 function"},
{(const void*)w1345, "stationmoonrest.js:32 function"},
{(const void*)w1347, "stationmoonrest.js:32 function"},
{(const void*)g1419, "stationmoon.js:23 function"}, {(const void*)w1419, "stationmoon.js:23 function"},
{(const void*)w1442, "stationmoon.js:31 function"},
{(const void*)f1536, "bodylight.js:16 shape3"},
{(const void*)f1565, "carpipes.js:42 tube2"},
{(const void*)w1638, "carart.js:1356 function"},
{(const void*)f1669, "carart.js:1419 seg2"},
{(const void*)g1698, "cloudpaint.js:12 tiles"}, {(const void*)w1698, "cloudpaint.js:12 tiles"},
{(const void*)f1735, "clouds.js:218 one8"},
{(const void*)f1751, "weather.js:213 hourAt"},
{(const void*)w1768, "shopthings.js:72 function"},
{(const void*)w1856, "roadpaint.js:36 function"},
{(const void*)w1887, "roadpaint.js:66 function"},
{(const void*)f1993, "roadview.js:324 glowOver"},
{(const void*)f1997, "roadview.js:329 H6"},
{(const void*)f2030, "roadview.js:387 lay3"},
{(const void*)f2036, "roadview.js:410 body3"},
{(const void*)w2073, "roadview.js:451 function"},
{(const void*)f2115, "roadview.js:579 banks2"},
{(const void*)f2159, "roadview.js:637 street9"},
{(const void*)f2163, "roadview.js:643 sign4"}, {(const void*)w2163, "roadview.js:643 sign4"},
{(const void*)w2277, "roadview.js:272 draw"},
{(const void*)w2334, "roadview.js:771 function"},
{(const void*)w2561, "nevadacity.js:127 function"},
{(const void*)w2584, "nevadacity.js:160 function"},
{(const void*)f2653, "africaview.js:132 heaven2"}, {(const void*)w2653, "africaview.js:132 heaven2"},
{(const void*)f2684, "africamarket.js:63 bazaar"}, {(const void*)w2684, "africamarket.js:63 bazaar"},
{(const void*)w2692, "africamarket.js:67 function"},
{(const void*)f2697, "africamarket.js:89 backs"},
{(const void*)f2855, "africaplaces.js:74 mudhouse"},
{(const void*)f2887, "asiabazaar.js:44 r"},
{(const void*)w2913, "floridaview.js:217 function"},
{(const void*)f2938, "floridaview.js:341 conch"}, {(const void*)w2938, "floridaview.js:341 conch"},
{(const void*)w3207, "mooncity.js:217 function"},
{(const void*)w3240, "moonsky.js:16 function"},
{(const void*)w3242, "moonsky.js:17 function"},
{(const void*)f3269, "moonlockview.js:54 fit3"},
{(const void*)f3336, "dreamview.js:42 r"},
{(const void*)w3465, "japantokyo.js:135 function"},
{(const void*)w3551, "japantowns.js:23 function"},
{(const void*)f3561, "japantowns.js:34 ryokan"},
{(const void*)w3632, "japanroad.js:24 function"},
{(const void*)f3686, "coarse.js:78 h4"},
{(const void*)w3694, "steam.js:9 function"},
{(const void*)f3719, "portal.js:33 tone3"},
{(const void*)w4000, "form3.js:120 function"},
{(const void*)w4024, "form3.js:130 function"},
{(const void*)f4117, "lineup.js:13 lamp8"},
{(const void*)w4124, "lineup.js:42 function"},
{(const void*)f4189, "meet.js:17 dim12"},
{(const void*)w4220, "meet.js:111 function"},
{(const void*)f4241, "lines.js:12 picture3"},
{(const void*)w4276, "cliffs.js:7 function"},
{(const void*)w4320, "skin.js:13 front"},
{(const void*)w4385, "solid.js:23 function"},
{(const void*)f4423, "solid.js:59 card3"},
{(const void*)w4447, "solid.js:69 f3"},
{(const void*)f4455, "solid.js:75 patch5"},
{(const void*)f4832, "builder.js:101 door4"}, {(const void*)w4832, "builder.js:101 door4"},
{(const void*)f4987, "career.js:255 needs"}, {(const void*)w4987, "career.js:255 needs"},
{(const void*)w4998, "career.js:288 function"},
{(const void*)w5043, "career.js:422 function"},
{(const void*)w5048, "career.js:424 function"},
{(const void*)f5109, "career.js:738 usual2"},
{(const void*)w5190, "career.js:923 function"},
{(const void*)w5312, "shopmarta.js:19 function"},
{(const void*)w5375, "shopollie.js:65 function"},
{(const void*)w5472, "shopdrive.js:48 function"},
{(const void*)w5509, "shophome.js:58 function"},
{(const void*)w5636, "shopshed.js:208 function"},
{(const void*)w5723, "shopshed.js:294 view"},
{(const void*)w5728, "shopshed.js:296 function"},
{(const void*)w5759, "shoppaint.js:67 function"},
{(const void*)w5834, "shopacts.js:121 at"},
{(const void*)f5948, "shopbig.js:39 clock4"}, {(const void*)w5948, "shopbig.js:39 clock4"},
{(const void*)w5958, "shopbig.js:54 function"},
{(const void*)f5984, "storynear.js:37 head5"},
{(const void*)f6063, "main.js:444 front5"},
{(const void*)w6237, "draw.js:249 function"},
{(const void*)w6417, "dials2.js:399 function"},
{(const void*)w6636, "dials.js:383 live"},
{(const void*)w6699, "dials.js:448 back"},
{(const void*)w6731, "dials.js:539 lit"},
{(const void*)w6884, "clocks.js:338 reel"},
{(const void*)w7031, "built.js:32 clear"},
{(const void*)w7148, "germanyview.js:6 pen"},
{(const void*)f7191, "germanyview.js:93 at14"},
{(const void*)w7203, "germanchurches.js:6 win"},
{(const void*)f7241, "germanydom.js:20 on13"},
{(const void*)w7365, "alpsview.js:133 bees"},
{(const void*)w7425, "germanysights.js:66 tallship"},
{(const void*)w7533, "germanyland.js:65 has"},
{(const void*)w7597, "germanylittles.js:6 stripes"},
{(const void*)w7601, "germanylittles.js:10 function"},
{(const void*)w7653, "germanylittles.js:103 function"},
{(const void*)w7695, "road.js:247 countsDown"},
{(const void*)w7700, "edgelight.js:7 from"},
{(const void*)w7720, "roadcars.js:67 function"},
{(const void*)w7804, "roadfast.js:66 plan"},
{(const void*)w7827, "roadclose.js:13 lane"},
{(const void*)f7847, "roadclose.js:62 near13"},
{(const void*)w7872, "roadsolid.js:39 ours"},
{(const void*)w7873, "roadsolid.js:41 where"},
{(const void*)w7900, "roadroom.js:47 function"},
{(const void*)w7998, "traffic.js:45 fits"},
{(const void*)w8024, "traffic.js:175 lanes"},
{(const void*)w8062, "figure.js:31 stretch"},
{(const void*)w8127, "figure.js:97 kiss"},
{(const void*)w8200, "wildkin.js:25 grow"},
{(const void*)w8209, "wildkin.js:137 monkeyWalk"},
{(const void*)w8294, "roadyard.js:58 constructor"},
{(const void*)w8304, "moonsuit.js:17 coat"},
{(const void*)w8369, "roadstop.js:116 function"},
{(const void*)w8407, "roadstop.js:184 function"},
{(const void*)w8450, "stationlocal.js:36 function"},
{(const void*)w8520, "stationplays.js:92 function"},
{(const void*)w8533, "stationplays.js:101 function"},
{(const void*)w8671, "stationlife.js:147 all"},
{(const void*)w8696, "stationlife.js:176 function"},
{(const void*)w8750, "stationlife.js:241 function"},
{(const void*)f8871, "roadherd.js:50 near13"},
{(const void*)w8904, "paint.js:72 hills"},
{(const void*)w9027, "shopwrecks.js:1 plane"},
{(const void*)w9051, "shopthings.js:1 compressor"},
{(const void*)w9124, "roadage.js:74 function"},
{(const void*)f9148, "roadage.js:92 someLane"}, {(const void*)w9148, "roadage.js:92 someLane"},
{(const void*)w9167, "roadage.js:123 function"},
{(const void*)f9198, "cloudpaint.js:10 q2"},
{(const void*)w9333, "wild.js:9 when"},
{(const void*)w9368, "wild.js:71 cone"},
{(const void*)w9441, "weatherview.js:63 function"},
{(const void*)f9481, "weatherview.js:153 pale2"},
{(const void*)w9487, "shopthings.js:5 mix6"},
{(const void*)w9508, "shopthings.js:34 t"},
{(const void*)w9549, "shopthings.js:106 pizza"},
{(const void*)w9594, "shopwrecks.js:4 lift"},
{(const void*)w9671, "roaddust.js:48 soil"},
{(const void*)w9679, "roadpaint.js:9 band"},
{(const void*)w9717, "light.js:157 limitMag"},
{(const void*)f9834, "alpssights.js:46 way3"},
{(const void*)w9845, "alpssights.js:65 function"},
{(const void*)w10182, "nevadaview.js:237 freight"},
{(const void*)w10198, "nevadaview.js:264 mustangs"},
{(const void*)w10219, "nevadaview.js:280 mailboxes"},
{(const void*)w10237, "nevadaview.js:311 plot"},
{(const void*)w10341, "nevadaregions.js:35 species"},
{(const void*)w10493, "nevadasights.js:135 smelter"},
{(const void*)w10517, "nevadasights.js:161 farmhouse"},
{(const void*)w10572, "nevadalittles.js:64 canyonwalk"},
{(const void*)w10695, "nevadacity.js:47 irontower"},
{(const void*)f10784, "africaplants.js:23 h4"},
{(const void*)w10817, "africaplants.js:32 aloe"},
{(const void*)w10830, "africahouses.js:40 panes3"},
{(const void*)w10951, "africaview.js:17 function"},
{(const void*)w11006, "africaview.js:65 taxirank"},
{(const void*)w11022, "africaview.js:80 seals"},
{(const void*)w11032, "africaview.js:160 function"},
{(const void*)w11113, "africamarket.js:38 function"},
{(const void*)w11195, "asiaview.js:186 bank4"},
{(const void*)w11217, "asiaview.js:235 buddha"},
{(const void*)w11385, "asiaplaces.js:208 kampung"},
{(const void*)w11571, "africa.js:32 byNorth"},
{(const void*)w11706, "asia.js:35 ground"},
{(const void*)w11712, "asia.js:51 species"},
{(const void*)w11961, "floridaplaces.js:145 starisle"},
{(const void*)w11990, "floridaplaces.js:174 function"},
{(const void*)w12019, "floridaplaces.js:206 function"},
{(const void*)w12069, "floridaplaces.js:251 S0"},
{(const void*)w12167, "florida.js:51 function"},
{(const void*)f12325, "moontown.js:42 man4"},
{(const void*)w12350, "moontown.js:66 shed"},
{(const void*)w12353, "moontown.js:68 parasol"},
{(const void*)w12502, "moonlockview.js:30 cabin"},
{(const void*)w12524, "moonlockview.js:123 lockFolk"},
{(const void*)w12549, "moonsights.js:46 watchers"},
{(const void*)w12564, "moonstation.js:18 open"},
{(const void*)w12586, "moonrest.js:9 sacks"},
{(const void*)w12623, "dreamview.js:111 function"},
{(const void*)w12815, "japantokyo.js:160 townhouse2"},
{(const void*)w13001, "japanlittles.js:83 walkers"},
{(const void*)w13013, "japanlittles.js:92 policebox"},
{(const void*)w13022, "japanlittles.js:103 manju"},
{(const void*)w13125, "japan.js:39 species"},
{(const void*)w13141, "japan.js:91 function"},
{(const void*)w13226, "rails.js:15 function"},
{(const void*)w13341, "sites.js:81 banyan"},
{(const void*)w13363, "sites.js:118 steps"},
{(const void*)w13475, "backs.js:4 function"},
{(const void*)w13486, "close.js:7 constructor"},
{(const void*)w13496, "close.js:17 function"},
{(const void*)w13560, "moon.js:65 field"},
{(const void*)w13572, "moon.js:74 function"},
{(const void*)w13668, "moon.js:152 tube"},
{(const void*)f13784, "moon.js:238 F6"},
{(const void*)f13787, "moon.js:238 w"},
{(const void*)w13845, "meet.js:1 TREE"},
{(const void*)w13909, "meet.js:14 near11"},
{(const void*)w13940, "scene.js:23 put"},
{(const void*)w14001, "scene.js:105 function"},
{(const void*)f14011, "scene.js:113 lo"},
{(const void*)w14034, "scene.js:121 function"},
{(const void*)w14065, "scene.js:142 function"},
{(const void*)w14097, "scene.js:177 C5"},
{(const void*)w14104, "scene.js:179 up"},
{(const void*)f14158, "scene.js:243 size2"},
{(const void*)w14172, "scene.js:252 function"},
{(const void*)w14220, "scene.js:335 ring6"},
{(const void*)w14241, "sky.js:35 got"},
{(const void*)w14294, "skin.js:6 soft8"},
{(const void*)w14295, "skin.js:6 blur2"},
{(const void*)w14306, "solid.js:156 stand6"},
{(const void*)w14338, "traffic.js:74 back"},
{(const void*)w14374, "traffic.js:141 lid"},
{(const void*)w14398, "traffic.js:195 first"},
{(const void*)w14436, "traffic.js:264 nose"},
{(const void*)w14440, "traffic.js:269 nose"},
{(const void*)w14444, "traffic.js:274 back"},
{(const void*)w14468, "traffic.js:294 function"},
{(const void*)w14481, "traffic.js:321 nose"},
{(const void*)w14482, "traffic.js:324 back"},
{(const void*)w14499, "traffic.js:362 first"},
{(const void*)w14572, "traffic.js:493 L3"},
{(const void*)w14600, "traffic.js:541 head4"},
{(const void*)w14618, "traffic.js:580 back"},
{(const void*)w14801, "young.js:22 function"},
{(const void*)w14849, "young.js:439 rear"},
{(const void*)w15093, "cars3.js:382 function"},
{(const void*)w15119, "cars2.js:177 function"},
{(const void*)w15135, "cars2.js:327 draw"},
{(const void*)w15203, "hoods.js:49 draw"},
{(const void*)w15205, "hoods.js:53 draw"},
{(const void*)w15238, "hoods.js:95 draw"},
{(const void*)w15349, "mirror.js:12 function"},
{(const void*)w15383, "ride.js:1 able"},
{(const void*)w15573, "view.js:18 function"},
{(const void*)w15644, "view.js:143 function"},
{(const void*)w15660, "room.js:17 constructor"},
{(const void*)w15725, "street.js:35 door"},
{(const void*)w15730, "street.js:61 door"},
{(const void*)w15802, "cab.js:23 function"},
{(const void*)w15819, "cab.js:44 tone"},
{(const void*)w15932, "scene.js:167 step"},
{(const void*)w16088, "crash.js:63 over_"},
{(const void*)w16120, "ride.js:12 rest"},
{(const void*)f16175, "strip.js:38 m3"},
{(const void*)w16280, "garage.js:66 function"},
{(const void*)w16285, "garage.js:72 function"},
{(const void*)w16358, "crowd.js:217 function"},
{(const void*)w16407, "crowd.js:287 fade"},
{(const void*)w16474, "surroundlife.js:64 function"},
{(const void*)w16649, "surround.js:38 function"},
{(const void*)w16692, "surround.js:82 function"},
{(const void*)w16698, "surround.js:89 function"},
{(const void*)w16714, "surround.js:105 function"},
{(const void*)w16906, "station.js:100 function"},
{(const void*)w16918, "station.js:127 function"},
{(const void*)f16972, "station.js:218 puff3"},
{(const void*)w17064, "announcer.js:79 function"},
{(const void*)w17081, "announcer.js:95 function"},
{(const void*)w17121, "announcer.js:128 function"},
{(const void*)w17157, "stage.js:107 function"},
{(const void*)w17170, "stage.js:122 function"},
{(const void*)f17177, "stage.js:143 mouth2"},
{(const void*)w17487, "hello.js:16 still12"},
{(const void*)w17589, "story.js:92 ask"},
{(const void*)w17607, "story.js:122 act"},
{(const void*)w17610, "story.js:127 only"},
{(const void*)w17659, "story.js:223 none"},
{(const void*)w17724, "story.js:326 tease"},
{(const void*)w17844, "career.js:15 money"},
{(const void*)w17888, "career.js:189 function"},
{(const void*)w18085, "career.js:501 function"},
{(const void*)w18121, "career.js:556 buy"},
{(const void*)w18180, "career.js:618 function"},
{(const void*)w18225, "career.js:671 riskOf"},
{(const void*)w18284, "career.js:963 function"},
{(const void*)w18431, "career.js:1065 short"},
{(const void*)w18454, "careerrun.js:48 asks"},
{(const void*)w18572, "shopcar.js:40 function"},
{(const void*)w18765, "shopollie.js:148 function"},
{(const void*)w18779, "shopollie.js:178 function"},
{(const void*)w18839, "shophome.js:1 homeOf"},
{(const void*)w18903, "shopdrive.js:70 things17"},
{(const void*)w19027, "shophome.js:139 at"},
{(const void*)w19115, "shopshed.js:101 function"},
{(const void*)w19146, "shopshed.js:154 ghost"},
{(const void*)w19259, "shoplife.js:31 function"},
{(const void*)w19299, "shoplife.js:43 function"},
{(const void*)w19504, "shop.js:105 idler"},
{(const void*)w19637, "shopbig.js:57 ring4"},
{(const void*)w19646, "shopbig.js:61 hourOf2"},
{(const void*)w19710, "firstplaces.js:37 over"},
{(const void*)w19870, "firstevening.js:172 heap"},
{(const void*)w20006, "lastweek.js:82 function"},
{(const void*)w20008, "lastweek.js:91 shine"},
{(const void*)w20049, "weekcard.js:68 function"},
{(const void*)w20098, "weekcard.js:113 function"},
{(const void*)w20105, "weekcard.js:119 back"},
{(const void*)w20140, "weekcard.js:141 torch"},
{(const void*)w20168, "weekcard.js:157 function"},
{(const void*)w20180, "weekcard.js:170 function"},
{(const void*)w20327, "storyart.js:90 function"},
{(const void*)w20340, "storyart.js:94 tape"},
{(const void*)w20887, "careerview.js:252 table"},
{(const void*)w20897, "careerview.js:258 function"},
{(const void*)w20932, "main.js:21 garageCars"},
{(const void*)w21136, "main.js:353 ask"},
{(const void*)w21215, "main.js:412 main"},
{(const void*)w21218, "main.js:412 sound"},
{(const void*)w21241, "main.js:439 function"},
{(const void*)w21248, "main.js:446 function"},
{(const void*)w21277, "main.js:478 site"},
{(const void*)w21298, "main.js:481 function"},
{(const void*)w21343, "main.js:501 function"},
{(const void*)endOf62, nullptr}};
extern const size_t PLACED62 = sizeof PLACES62 / sizeof(Place);
