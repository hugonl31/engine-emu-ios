#include "game.hpp"
// dim 10492
Value w139(const Call& c) { Globals& G = *now_; (void)c;   Box* P14_7939 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value css12_7922 = c.fn->held_()[1]; const Value L3_7924 = c.fn->held_()[2]; const Value c2_7921 = c.fn->held_()[3];  Value l_7982 = c[0]; Value t1246 = c[1]; if (t1246.undef()) t1246 = Value(0.2); Value a2_7983 = t1246; 
(void)({ const Value t1247 = P14_7939->v; ({ const Value t1248[] = {l_7982}; invoke(t1247, NM(244), SITE(828), t1248, uint32_t(1)); }); });
(void)({ const Value t1250 = ({ const Value t1249[] = {G.BLACK2_395, Value((num(a2_7983) * (0.45 + (0.55 * num(get(L3_7924, NM(263), SITE(829)))))))}; call(css12_7922, undefined, t1249, uint32_t(2)); }); set(c2_7921, NM(25), t1250, SITE(830)); t1250; });
(void)({ const Value t1251 = c2_7921; invoke(t1251, NM(161), SITE(831), nullptr, uint32_t(0)); });
return undefined;
}
// put6 11442
Value f176(Value l_8361, Value col_8362, double al_8363, Value c2_8308, Value css12_8309) { 
if ((!truthy(lengthOf(l_8361, SITE(1294))) || (al_8363 < 0.01))) {
return undefined;
}
(void)({ const Value t1982 = c2_8308; invoke(t1982, NM(159), SITE(1295), nullptr, uint32_t(0)); });
for (Walk t1983(l_8361); t1983.next();) { const Value t1984 = listOf(t1983.now()); Value x_8364 = element(t1984, 0.0); Value y_8365 = element(t1984, 1.0); Value w_8366 = element(t1984, 2.0); Value h4_8367 = element(t1984, 3.0);
{
(void)({ const Value t1985 = c2_8308; ({ const Value t1986[] = {x_8364, y_8365}; invoke(t1985, NM(166), SITE(1296), t1986, uint32_t(2)); }); });
(void)({ const Value t1987 = c2_8308; ({ const Value t1988[] = {add(x_8364, Value((num(w_8366) * 0.3))), Value((num(y_8365) - (num(h4_8367) * 0.5)))}; invoke(t1987, NM(165), SITE(1297), t1988, uint32_t(2)); }); });
(void)({ const Value t1989 = c2_8308; ({ const Value t1990[] = {add(x_8364, Value((num(w_8366) * 0.72))), Value((num(y_8365) - (num(h4_8367) * 0.4)))}; invoke(t1989, NM(165), SITE(1298), t1990, uint32_t(2)); }); });
(void)({ const Value t1991 = c2_8308; ({ const Value t1992[] = {add(x_8364, w_8366), y_8365}; invoke(t1991, NM(165), SITE(1299), t1992, uint32_t(2)); }); });
(void)({ const Value t1993 = c2_8308; ({ const Value t1994[] = {add(x_8364, Value((num(w_8366) * 0.5))), add(y_8365, Value((num(h4_8367) * 0.5)))}; invoke(t1993, NM(165), SITE(1300), t1994, uint32_t(2)); }); });
}
}
(void)({ const Value t1996 = ({ const Value t1995[] = {col_8362, Value(al_8363)}; call(css12_8309, undefined, t1995, uint32_t(2)); }); set(c2_8308, NM(25), t1996, SITE(1301)); t1996; });
(void)({ const Value t1997 = c2_8308; invoke(t1997, NM(161), SITE(1302), nullptr, uint32_t(0)); });
return undefined;
}
// function 15162
Value w265(const Call& c) { Globals& G = *now_; (void)c;     Value v_9182 = c[0]; Value i_9183 = c[1]; 
return ({ const Value t3767[] = {v_9182, element(G.GLASS_561, i_9183), Value(0.56)}; call(G.mix3_223, undefined, t3767, uint32_t(3)); });
}
// function 19275
Value w328(const Call& c) { (void)c;   Box* a2_9684 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t_9687 = c[0]; 
return Value((({ Value t4897 = add(a2_9684->v, Value(900.0)); less(t4897, element(t_9687, 0.0), 1); }) && ({ double t4898 = (num(a2_9684->v) - 900.0); less(Value(t4898), element(t_9687, 1.0), 0); })));
}
// function 19629
Value w437(const Call& c) { (void)c;     Value p_10026 = c[0]; Value q2_10027 = c[1]; 
return Value(({ Value t5306 = get(p_10026, NM(77), SITE(3408)); (num(t5306) - num(get(q2_10027, NM(77), SITE(3409)))); }));
}
// at14 20214
Value f473(Value x_10308, Value s2_10288, Value dir_10289, Value mid5_10292) { 
return add(s2_10288, Value((num(dir_10289) * (num(x_10308) - num(mid5_10292)))));
}
// function 25157
Value w532(const Call& c) { (void)c;   const Value q2_10892 = c.fn->held_()[0];  Value e_10893 = c[0]; 
return Value(equal(element(e_10893, 2.0), q2_10892));
}
// rake 25730
Value w586(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value line8_10984 = c.fn->held_()[3]; const Value c2_10980 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5];   
(void)({ Value t7895 = listed({listed({Value((num(x_10991) - 0.06)), add(y_10992, Value(0.5))}), listed({add(x_10991, Value(0.2)), Value(0.05)})}); f556(t7895, 0.028, ({ const Value t7894[] = {TX(368)}; call(tint4_10983, undefined, t7894, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ Value t7897 = listed({listed({add(x_10991, Value(0.08)), Value(0.04)}), listed({add(x_10991, Value(0.34)), Value(0.04)})}); f556(t7897, 0.04, ({ const Value t7896[] = {TX(81)}; call(tint4_10983, undefined, t7896, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
// rows3 29921
Value f785(Value V3_12249, Value x_12250, double y_12251, double w_12252, double h4_12253, double m3_12254, Value id_12255, Value tall2_12256, Value r_12177, Value heap5_12205) { Globals& G = *now_; if (missing(tall2_12256)) tall2_12256 = Value(0.0); 
{ double e_12257 = 0.0;
for (; (e_12257 < m3_12254); (e_12257 = (e_12257 + 1.0))) {
{
double y02_12258 = (y_12251 + ((e_12257 * h4_12253) / m3_12254));
Value u_12259 = add(x_12250, Value(0.04)); double k_12260 = 0.0; double col_12261 = double(i32((num(({ const Value t12596[] = {id_12255, Value(e_12257)}; call(r_12177, undefined, t12596, uint32_t(2)); })) * 7.0)) | i32(0.0));
while (({ Value t12597 = u_12259; less(t12597, Value((num(add(x_12250, Value(w_12252))) - 0.07)), 0); })) {
{
if ((Jmod(k_12260, 4.0) == 0.0)) {
(void)(col_12261 = double(i32((num(({ const Value t12598[] = {id_12255, Value(e_12257), Value(k_12260)}; call(r_12177, undefined, t12598, uint32_t(3)); })) * 7.0)) | i32(0.0)));
}
double g_12262 = (truthy(tall2_12256) ? 0.085 : (0.1 + (0.12 * num(({ const Value t12599[] = {id_12255, Value(e_12257), Value(double(i32(k_12260) >> (u32(2.0) & 31))), Value(3.0)}; call(r_12177, undefined, t12599, uint32_t(4)); }))))); double t_12263 = ((h4_12253 / m3_12254) * (truthy(tall2_12256) ? 0.7 : (0.42 + (0.38 * num(({ const Value t12600[] = {id_12255, Value(e_12257), Value(double(i32(k_12260) >> (u32(2.0) & 31))), Value(4.0)}; call(r_12177, undefined, t12600, uint32_t(4)); }))))));
if (less(({ const Value t12601[] = {id_12255, Value(e_12257), Value(k_12260), Value(5.0)}; call(r_12177, undefined, t12601, uint32_t(4)); }), Value(0.08), 1)) {
(void)({ double t12604 = col_12261; Value t12605 = u_12259; f781(V3_12249, t12604, t12605, (y02_12258 + 0.03), (num(({ const Value t12602[] = {Value(g_12262), Value(({ double t12603 = (num(add(x_12250, Value(w_12252))) - 0.04); (t12603 - num(u_12259)); }))}; call(G.min6_1042, undefined, t12602, uint32_t(2)); })) - 0.015), t_12263, heap5_12205); });
}
(void)(u_12259 = add(u_12259, Value((g_12262 + 0.008))));
(k_12260 = (k_12260 + 1.0));
}
}
}
} }
return undefined;
}
// function 32494
static Sleeper g1073(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13227 = c[0]; 
Value a2_13228 = ({ const Value t16204 = S37_13227; ({ const Value t16205[] = {TX(912), TX(12)}; invoke(t16204, NM(920), SITE(10398), t16205, uint32_t(2)); }); }); Value b_13229 = ({ const Value t16206 = S37_13227; ({ const Value t16207[] = {TX(912), TX(9)}; invoke(t16206, NM(920), SITE(10399), t16207, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16208 = S37_13227; ({ const Value t16209[] = {({ const Value t16210 = a2_13228; ({ const Value t16211[] = {Value((num(get(S37_13227, NM(7), SITE(10400))) - 0.75)), get(S37_13227, NM(108), SITE(10401))}; invoke(t16210, NM(918), SITE(10402), t16211, uint32_t(2)); }); }), ({ const Value t16212 = b_13229; ({ const Value t16213[] = {add(get(S37_13227, NM(7), SITE(10403)), Value(0.75)), get(S37_13227, NM(108), SITE(10404))}; invoke(t16212, NM(918), SITE(10405), t16213, uint32_t(2)); }); })}; invoke(t16208, NM(270), SITE(10406), t16209, uint32_t(2)); }); })});
(void)({ const double t16214 = 1.0; set(a2_13228, NM(114), Value(t16214), SITE(10407)); t16214; });
(void)({ const double t16215 = (-1.0); set(b_13229, NM(114), Value(t16215), SITE(10408)); t16215; });
{ double i_13230 = 0.0;
for (; (i_13230 < 2.0); (i_13230 = (i_13230 + 1.0))) {
(void)(co_await Each{({ const Value t16217 = S37_13227; ({ const Value t16218[] = {({ const Value t16219 = a2_13228; ({ const Value t16220[] = {TX(908), Value(3.4)}; invoke(t16219, NM(922), SITE(10409), t16220, uint32_t(2)); }); }), ({ const Value t16221 = b_13229; ({ const Value t16222[] = {TX(908), Value(3.4)}; invoke(t16221, NM(922), SITE(10410), t16222, uint32_t(2)); }); })}; invoke(t16217, NM(270), SITE(10411), t16218, uint32_t(2)); }); })});
} }
(void)(co_await Each{({ const Value t16223 = a2_13228; ({ const Value t16224[] = {TX(919), Value(1.6), made(SHAPE(104), {TX(693)})}; invoke(t16223, NM(922), SITE(10412), t16224, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16225[] = {S37_13227, a2_13228, b_13229, ({ const Value t16226 = S37_13227; ({ const Value t16227[] = {Value(8.0), Value(14.0)}; invoke(t16226, NM(115), SITE(10413), t16227, uint32_t(2)); }); })}; call(G.chat_6079, undefined, t16225, uint32_t(4)); })});
(void)(co_await Each{({ const Value t16228 = S37_13227; ({ const Value t16229[] = {({ const Value t16230 = a2_13228; ({ const Value t16231[] = {TX(908), Value(3.4)}; invoke(t16230, NM(922), SITE(10414), t16231, uint32_t(2)); }); }), ({ const Value t16232 = b_13229; ({ const Value t16233[] = {TX(908), Value(3.4)}; invoke(t16232, NM(922), SITE(10415), t16233, uint32_t(2)); }); })}; invoke(t16228, NM(270), SITE(10416), t16229, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16234 = S37_13227; ({ const Value t16235[] = {({ const Value t16236 = a2_13228; ({ const Value t16237[] = {Value((-1.0))}; invoke(t16236, NM(924), SITE(10417), t16237, uint32_t(1)); }); }), ({ const Value t16238 = b_13229; ({ const Value t16239[] = {Value(1.0)}; invoke(t16238, NM(924), SITE(10418), t16239, uint32_t(1)); }); })}; invoke(t16234, NM(270), SITE(10419), t16235, uint32_t(2)); }); })});
co_return undefined;
}
Value w1073(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1073(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33563
static Sleeper g1201(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value e_13515 = c.fn->held_()[0]; const Value S37_13514 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18552 = e_13515; ({ const Value t18553[] = {add(element(get(S37_13514, NM(322), SITE(11983)), 1.0), Value(6.0)), get(S37_13514, NM(108), SITE(11984)), made(SHAPE(181), {Value(1.2)})}; invoke(t18552, NM(918), SITE(11985), t18553, uint32_t(3)); }); })});
(void)({ const bool t18554 = true; set(e_13515, NM(928), Value(t18554), SITE(11986)); t18554; });
co_return undefined;
}
Value w1201(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1201(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34304
Value w1296(const Call& c) { (void)c;   const Value b_13735 = c.fn->held_()[0];  Value a2_13745 = c[0]; Value i_13746 = c[1]; 
(void)({ Value t20025 = element(b_13735, i_13746); ({ const Value t20024 = ({ Value t20023 = get(a2_13745, NM(7), SITE(12932)); add(t20023, Value((num(get(a2_13745, NM(114), SITE(12933))) * 0.5))); }); set(t20025, NM(7), t20024, SITE(12934)); t20024; }); });
(void)({ Value t20027 = element(b_13735, i_13746); ({ const Value t20026 = get(a2_13745, NM(114), SITE(12935)); set(t20027, NM(114), t20026, SITE(12936)); t20026; }); });
return undefined;
}
// O2 34616
Value f1326(Value id_13851, double r_13852, Value o_13853, Value f3_13854, Value P14_13847) { 
return ({ const Value t20648[] = {id_13851, Value(r_13852), ({ Obj* t20649 = object(5); t20649->put(NM(900), listed({TX(55)})); t20649->put(NM(325), Value(1.0)); t20649->put(NM(917), Value(1.0)); t20649->put(NM(488), Value(true)); copyInto(t20649, o_13853); Value{t20649}; }), f3_13854}; call(P14_13847, undefined, t20648, uint32_t(4)); });
}
// function 34894
Value w1357(const Call& c) { (void)c;     Value a2_13948 = c[0]; 
return ({ const Value t21339 = a2_13948; ({ const Value t21340[] = {Value((-1.0)), made(SHAPE(181), {Value(1.2)})}; invoke(t21339, NM(924), SITE(13777), t21340, uint32_t(2)); }); });
}
// function 34916
Value w1362(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13957 = c[0]; 
return ({ const Value t21397 = a2_13957; ({ const Value t21398[] = {Value((-1.0)), G.slow2_1121}; invoke(t21397, NM(924), SITE(13816), t21398, uint32_t(2)); }); });
}
// wall4 36983
Value f1483(Value x_14405, Value z_14406, Value R3_14378, Value L3_14354) { Globals& G = *now_; 
return ({ const Value t23440 = ({ const Value t23438 = ({ const Value t23437 = ({ const Value t23436 = R3_14378; !truthy(t23436) ? t23436 : Value(less(z_14406, Value(24.42), 1)); }); !truthy(t23437) ? t23437 : Value(less(x_14405, add(get(R3_14378, NM(95), SITE(15176)), Value(0.05)), 1)); }); !truthy(t23438) ? t23438 : Value(less(x_14405, Value((num(get(R3_14378, NM(96), SITE(15177))) - 0.05)), 0)); }); !truthy(t23440) ? t23440 : Value(less(({ const Value t23439[] = {Value((num(x_14405) - num(get(get(L3_14354, NM(929), SITE(15178)), NM(861), SITE(15179)))))}; call(G.abs6_1144, undefined, t23439, uint32_t(1)); }), Value(0.9), 1)); });
}
// function 39552
Value w1511(const Call& c) { (void)c;   const Value C5_14504 = c.fn->held_()[0]; const Value c2_14495 = c.fn->held_()[1]; const Value q2_14501 = c.fn->held_()[2]; const Value o_14500 = c.fn->held_()[3];   
(void)({ const Value t23960 = get(C5_14504, NM(276), SITE(15693)); set(c2_14495, NM(158), t23960, SITE(15694)); t23960; });
(void)f1502((truthy(get(q2_14501, NM(344), SITE(15695))) ? 0.05 : 0.12), q2_14501, o_14500, c2_14495);
return undefined;
}
// function 44387
Value w1593(const Call& c) { (void)c;     Value x_15366 = c[0]; 
return (truthy(({ const Value t25562[] = {x_15366}; call(global(NM(1069), SITE(16763)), undefined, t25562, uint32_t(1)); })) ? x_15366 : Value(num(x_15366)));
}
// function 45537
Value w1676(const Call& c) { (void)c;   const Value g_15858 = c.fn->held_()[0]; const Value S37_15856 = c.fn->held_()[1]; const Value tone3_15581 = c.fn->held_()[2];  Value h4_15859 = c[0]; Value n3_15860 = c[1]; 
return ({ const Value t27096 = g_15858; ({ const Value t27097[] = {Value((num(n3_15860) / (num(lengthOf(S37_15856, SITE(17959))) - 1.0))), ({ const Value t27098[] = {h4_15859}; call(tone3_15581, undefined, t27098, uint32_t(1)); })}; invoke(t27096, NM(43), SITE(17960), t27097, uint32_t(2)); }); });
}
// function 46726
Value w1699(const Call& c) { Globals& G = *now_; (void)c;     Value p_15999 = c[0]; 
return ({ const Value t27551[] = {p_15999, Value(71.0)}; call(G.perlin_1372, undefined, t27551, uint32_t(2)); });
}
// clean 47441
Value f1715(Value w_16324, Value h4_16325, Value was_16326, Value wasg_16327) { Globals& G = *now_; 
Value t_16328 = call(G.now2_1399, undefined, nullptr, uint32_t(0));
if (truthy(was_16326)) {
(void)f1714(was_16326, wasg_16327);
}
double at14_16329 = (-1.0);
{ double i_16332 = 0.0;
for (; ({ double t27990 = i_16332; less(Value(t27990), lengthOf(G.old_1397, SITE(18323)), 0); }); (i_16332 = (i_16332 + 1.0))) {
{
Value q2_16333 = ({ Value t27991 = G.old_1397; element(t27991, i_16332); });
if (({ double t27992 = (num(t_16328) - num(get(q2_16333, NM(53), SITE(18324)))); (t27992 < G.REST_1394); })) {
break;
}
if ((((at14_16329 < 0.0) && equal(get(get(q2_16333, NM(675), SITE(18325)), NM(27), SITE(18326)), w_16324)) && equal(get(get(q2_16333, NM(675), SITE(18327)), NM(40), SITE(18328)), h4_16325))) {
(void)(at14_16329 = i_16332);
}
}
} }
Value hit2_16330 = ((at14_16329 >= 0.0) ? element(({ const Value t27993 = G.old_1397; ({ const Value t27994[] = {Value(at14_16329), Value(1.0)}; invoke(t27993, NM(318), SITE(18329), t27994, uint32_t(2)); }); }), 0.0) : null);
while (truthy(({ const Value t27998 = lengthOf(G.old_1397, SITE(18330)); !truthy(t27998) ? t27998 : Value((({ double t27995 = (num(t_16328) - num(get(element(G.old_1397, 0.0), NM(53), SITE(18331)))); (t27995 > G.LONG3_1395); }) || (({ Value t27996 = G.held2_1398; less(t27996, Value(G.MOST5_1396), 1); }) && ({ double t27997 = (num(t_16328) - num(get(element(G.old_1397, 0.0), NM(53), SITE(18332)))); (t27997 > G.REST_1394); })))); }))) {
(void)({ const Value t27999[] = {({ const Value t28000 = G.old_1397; invoke(t28000, NM(242), SITE(18333), nullptr, uint32_t(0)); })}; call(G.wipe_1401, undefined, t27999, uint32_t(1)); });
}
if (truthy(hit2_16330)) {
{
(void)(G.held2_1398 = Value(({ Value t28002 = G.held2_1398; (num(t28002) - num(({ const Value t28001[] = {hit2_16330}; call(G.size_1400, undefined, t28001, uint32_t(1)); }))); })));
return hit2_16330;
}
}
Value can5_16331 = ({ const Value t28003 = global(NM(5), SITE(18334)); ({ const Value t28004[] = {TX(18)}; invoke(t28003, NM(39), SITE(18335), t28004, uint32_t(1)); }); });
(void)({ const Value t28005 = w_16324; set(can5_16331, NM(27), t28005, SITE(18336)); t28005; });
(void)({ const Value t28006 = h4_16325; set(can5_16331, NM(40), t28006, SITE(18337)); t28006; });
return made(SHAPE(313), {can5_16331, ({ const Value t28007 = can5_16331; ({ const Value t28008[] = {TX(19)}; invoke(t28007, NM(41), SITE(18338), t28008, uint32_t(1)); }); })});
}
// family 47836
Value f1722(Value seed2_16590, Value r_16591, double i_16592, Value W8_16593) { Globals& G = *now_; 
Value key7_16594 = glue({seed2_16590, TX(115), get(r_16591, NM(1186), SITE(18611)), TX(115), Value(i_16592)});
Value l_16595 = ({ const Value t28619 = G.FAM_1428; ({ const Value t28620[] = {key7_16594}; invoke(t28619, NM(176), SITE(18612), t28620, uint32_t(1)); }); });
if (truthy(l_16595)) {
return l_16595;
}
if (less(get(G.FAM_1428, NM(177), SITE(18613)), Value(300.0), 1)) {
(void)({ const Value t28621 = G.FAM_1428; invoke(t28621, NM(178), SITE(18614), nullptr, uint32_t(0)); });
}
Box* n3_16596 = box(Value(0.0));

(void)(l_16595 = Value(array()));
bool cb_16599 = equal(get(r_16591, NM(56), SITE(18615)), TX(1592)); double R3_16600 = (cb_16599 ? (num(W8_16593) * 0.5) : (num(W8_16593) * 0.5));
if (cb_16599) {
{ double e_16605 = 0.0; double m3_16606 = (1.0 + double(i32(f1723(0.0, 2.4, seed2_16590, r_16591, i_16592, n3_16596)) | i32(0.0)));
for (; (e_16605 < m3_16606); (e_16605 = (e_16605 + 1.0))) {
{
double w_16607 = ({ double t28623 = f1723(4600.0, 8200.0, seed2_16590, r_16591, i_16592, n3_16596); (t28623 * (1.0 - (0.22 * e_16605))); });
(void)({ const Value t28624 = l_16595; ({ const Value t28625[] = {listed({TX(1598), Value(({ double t28627 = (num(W8_16593) * 0.1); (t28627 + (R3_16600 * ({ double t28626 = (0.55 + (0.38 * e_16605)); (t28626 + f1723((-0.06), 0.1, seed2_16590, r_16591, i_16592, n3_16596)); }))); })), Value(f1723((-3000.0), 4000.0, seed2_16590, r_16591, i_16592, n3_16596)), Value(w_16607), Value(({ double t28628 = f1723(0.62, 1.0, seed2_16590, r_16591, i_16592, n3_16596); (t28628 * (1.0 - (0.16 * e_16605))); })), Value(f1723(850.0, 1000.0, seed2_16590, r_16591, i_16592, n3_16596)), Value(0.9)})}; invoke(t28624, NM(2), SITE(18616), t28625, uint32_t(1)); }); });
}
} }
} else {
{ double e_16608 = 0.0; double m3_16609 = double(i32(f1723(0.0, 2.6, seed2_16590, r_16591, i_16592, n3_16596)) | i32(0.0));
for (; (e_16608 < m3_16609); (e_16608 = (e_16608 + 1.0))) {
(void)({ const Value t28630 = l_16595; ({ const Value t28631[] = {listed({TX(1602), Value(({ double t28632 = (((f1723(0.0, 1.0, seed2_16590, r_16591, i_16592, n3_16596) < 0.66) ? 1.0 : (-1.0)) * R3_16600); (t28632 * f1723(0.9, 2.1, seed2_16590, r_16591, i_16592, n3_16596)); })), Value(f1723((-2500.0), 4000.0, seed2_16590, r_16591, i_16592, n3_16596)), Value(f1724(1800.0, 4200.0, seed2_16590, r_16591, i_16592, n3_16596)), Value(f1723(0.36, 0.5, seed2_16590, r_16591, i_16592, n3_16596)), Value(f1723(980.0, 1080.0, seed2_16590, r_16591, i_16592, n3_16596)), Value(0.86)})}; invoke(t28630, NM(2), SITE(18617), t28631, uint32_t(1)); }); });
} }
}
{ double e_16610 = 0.0; double m3_16611 = Jround((cb_16599 ? f1723(5.0, 11.0, seed2_16590, r_16591, i_16592, n3_16596) : f1723(3.0, 7.0, seed2_16590, r_16591, i_16592, n3_16596)));
for (; (e_16610 < m3_16611); (e_16610 = (e_16610 + 1.0))) {
{
double side7_16612 = ((f1723(0.0, 1.0, seed2_16590, r_16591, i_16592, n3_16596) < 0.58) ? 1.0 : (-1.0)); double w_16613 = f1724((cb_16599 ? 900.0 : 480.0), (cb_16599 ? 5200.0 : 2600.0), seed2_16590, r_16591, i_16592, n3_16596);
(void)({ const Value t28634 = l_16595; ({ const Value t28635[] = {listed({TX(1603), Value(({ double t28636 = (cb_16599 ? (num(W8_16593) * 0.1) : 0.0); (t28636 + ((side7_16612 * R3_16600) * f1723((cb_16599 ? 0.5 : 0.8), (cb_16599 ? 1.9 : 3.0), seed2_16590, r_16591, i_16592, n3_16596))); })), Value(f1723((-5000.0), 5000.0, seed2_16590, r_16591, i_16592, n3_16596)), Value(w_16613), Value(f1723(0.26, 0.42, seed2_16590, r_16591, i_16592, n3_16596)), Value(f1723(980.0, 1150.0, seed2_16590, r_16591, i_16592, n3_16596)), Value(f1723(0.5, 0.85, seed2_16590, r_16591, i_16592, n3_16596))})}; invoke(t28634, NM(2), SITE(18618), t28635, uint32_t(1)); }); });
}
} }
(void)({ const Value t28637 = G.FAM_1428; ({ const Value t28638[] = {key7_16594, l_16595}; invoke(t28637, NM(179), SITE(18619), t28638, uint32_t(2)); }); });
return l_16595;
}
// small11 47842
double f1724(double a2_16603, double b_16604, Value seed2_16590, Value r_16591, double i_16592, Box* n3_16596) { 
return (a2_16603 / (1.0 - (f1723(0.0, 1.0, seed2_16590, r_16591, i_16592, n3_16596) * (1.0 - (a2_16603 / b_16604)))));
}
// startAt 49136
Value w1756(const Call& c) { Globals& G = *now_; (void)c;     Value world_16956 = c[0]; Value kind3_16957 = c[1]; Value t29104 = c[2]; if (t29104.undef()) t29104 = Value(object()); const Value t29105 = t29104; needObject(t29105); Value t29106 = get(t29105, NM(1269), SITE(19055)); if (t29106.undef()) t29106 = get(global(NM(14), SITE(19056)), NM(1270), SITE(19057)); Value rnd5_16958 = t29106; Value t29107 = get(t29105, NM(939), SITE(19058)); if (t29107.undef()) t29107 = null; Value now4_16959 = t29107; 
const Value t29108 = listOf(f1753(world_16956, 0.0, 0.0)); Value up6_16960 = element(t29108, 0.0); Value down5_16961 = element(t29108, 1.0); Value a2_16962 = ({ const Value t29109 = up6_16960; !t29109.none() ? t29109 : Value(6.5); }); Value b_16963 = ({ const Value t29110 = down5_16961; !t29110.none() ? t29110 : Value(18.5); });
if (equal(kind3_16957, Value(7.0))) {
(void)(kind3_16957 = Value((1.0 + std::floor((num(call(rnd5_16958, undefined, nullptr, uint32_t(0))) * 6.0)))));
}
return (equal(kind3_16957, Value(1.0)) ? Value((num(a2_16962) - 0.35)) : (equal(kind3_16957, Value(2.0)) ? ({ const Value t29111[] = {a2_16962, Value(12.0), Value(0.42)}; call(G.mix3_223, undefined, t29111, uint32_t(3)); }) : (equal(kind3_16957, Value(3.0)) ? Value(12.4) : (equal(kind3_16957, Value(4.0)) ? ({ const Value t29112[] = {Value(12.4), b_16963, Value(0.6)}; call(G.mix3_223, undefined, t29112, uint32_t(3)); }) : (equal(kind3_16957, Value(5.0)) ? Value((num(b_16963) - 0.15)) : (equal(kind3_16957, Value(6.0)) ? Value(23.2) : ({ const Value t29115 = now4_16959; !t29115.none() ? t29115 : ({ const Value t29113 = Value(function(w1757, "", 1, {}, 2)); ({ const Value t29114[] = {construct(global(NM(511), SITE(19059)), nullptr, uint32_t(0))}; call(t29113, undefined, t29114, uint32_t(1)); }); }); })))))));
}
// list5 52448
Value f1809(double gap3_17263, double k_17264, double share6_17265, Value fn_17266, Value a2_17144, Value b_17145, Value sd_17153, Value top2_17146, Value q2_17130) { Globals& G = *now_; 
{ double i_17267 = std::floor((num(a2_17144) / gap3_17263));
for (; ({ double t29967 = i_17267; (t29967 < (num(b_17145) / gap3_17263)); }); (i_17267 = (i_17267 + 1.0))) {
if (less(({ const Value t29968[] = {sd_17153, Value(k_17264), Value(i_17267)}; call(G.hash_226, undefined, t29968, uint32_t(3)); }), Value(share6_17265), 0)) {
{
double X_17268 = (num(({ double t29970 = i_17267; add(Value(t29970), ({ const Value t29969[] = {sd_17153, Value((k_17264 + 1.0)), Value(i_17267)}; call(G.hash_226, undefined, t29969, uint32_t(3)); })); })) * gap3_17263); Value t_17269 = ({ const Value t29971[] = {Value(X_17268)}; call(top2_17146, undefined, t29971, uint32_t(1)); });
if (((less(Value(X_17268), add(get(q2_17130, NM(95), SITE(19447)), Value(1.0)), 1) && (X_17268 < (num(get(q2_17130, NM(96), SITE(19448))) - 1.0))) && less(t_17269, Value(1.0), 1))) {
(void)({ const Value t29972[] = {Value(X_17268), t_17269, Value(i_17267)}; call(fn_17266, undefined, t29972, uint32_t(3)); });
}
}
}
} }
return undefined;
}
// far7 52956
Value f1839(Value X_17547, Value world_17525) { Globals& G = *now_; 
return ({ const Value t30413[] = {({ const Value t30414 = world_17525; ({ const Value t30415[] = {X_17547}; invoke(t30414, NM(116), SITE(19789), t30415, uint32_t(1)); }); })}; call(G.farOf_240, undefined, t30413, uint32_t(1)); });
}
Value w1839(const Call& c) { (void)c; const Value world_17525 = c.fn->held_()[0]; return Value(f1839(c[0], world_17525)); }
// function 53226
Value w1888(const Call& c) { (void)c;     Value q2_17829 = c[0]; 
return Value(less(get(q2_17829, NM(187), SITE(20031)), Value(0.3), 1));
}
// function 56684
Value w2068(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_19567 = c.fn->held_()[1]; Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_18576 = c.fn->held_()[5]; Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_19588 = c[0]; 
return ({ const Value t35804[] = {({ const Value t35805[] = {({ Value t35808 = get(i_19567, NM(108), SITE(22996)); f2236(t35808, ({ const Value t35806 = L3_18630->v; ({ const Value t35807[] = {q2_19588}; invoke(t35806, NM(377), SITE(22997), t35807, uint32_t(1)); }); }), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601); }), get(L3_18630->v, NM(78), SITE(22998)), Value((0.5 * (1.0 - num(get(L3_18630->v, NM(263), SITE(22999))))))}; call(G.mixc2_1629, undefined, t35805, uint32_t(3)); })}; call(G.css2_1628, undefined, t35804, uint32_t(1)); });
}
// dim22 57441
Value f2103(Value q2_19896, Box* L3_18630) { Globals& G = *now_; 
return ({ const Value t36382 = L3_18630->v; ({ const Value t36383[] = {({ const Value t36384[] = {q2_19896}; call(G.hex3_1627, undefined, t36384, uint32_t(1)); })}; invoke(t36382, NM(267), SITE(23341), t36383, uint32_t(1)); }); });
}
// gab 60684
Value f2377(double a2_21457, double w2_21458, double H6_21459, double R3_21460, Value wall4_21461, Value roof4_21462, Value wood4_21463, Value walls2_21443, Value dim12_21438, Value css12_21432, Value mixc16_21433, Value K_21426, Value o_21430, Value L3_21434, Value c2_21431, Value X_21440, Value Yb_21441, Value x_21427, Value m3_21429, Value y_21428) { 
(void)({ const Value t39655 = walls2_21443; ({ const Value t39656[] = {listed({Value(a2_21457), Value(w2_21458), Value(H6_21459), Value(R3_21460)})}; invoke(t39655, NM(2), SITE(25388), t39656, uint32_t(1)); }); });
(void)({ Value t39657 = listed({listed({Value(a2_21457), Value(0.0)}), listed({Value(a2_21457), Value(H6_21459)}), listed({Value((a2_21457 + (w2_21458 / 2.0))), Value((H6_21459 + R3_21460))}), listed({Value((a2_21457 + w2_21458)), Value(H6_21459)}), listed({Value((a2_21457 + w2_21458)), Value(0.0)})}); f2376(t39657, f2372(wall4_21461, css12_21432, mixc16_21433, K_21426, o_21430, L3_21434), c2_21431, X_21440, Yb_21441, x_21427, m3_21429, y_21428); });
if (truthy(wood4_21463)) {
(void)({ Value t39658 = listed({listed({Value(a2_21457), Value((H6_21459 * 0.45))}), listed({Value(a2_21457), Value(H6_21459)}), listed({Value((a2_21457 + (w2_21458 / 2.0))), Value((H6_21459 + R3_21460))}), listed({Value((a2_21457 + w2_21458)), Value(H6_21459)}), listed({Value((a2_21457 + w2_21458)), Value((H6_21459 * 0.45))})}); f2376(t39658, f2372(wood4_21463, css12_21432, mixc16_21433, K_21426, o_21430, L3_21434), c2_21431, X_21440, Yb_21441, x_21427, m3_21429, y_21428); });
}
(void)({ Value t39659 = listed({listed({Value((a2_21457 - 0.9)), Value((H6_21459 - 0.6))}), listed({Value((a2_21457 + (w2_21458 / 2.0))), Value(((H6_21459 + R3_21460) + 0.5))}), listed({Value(((a2_21457 + w2_21458) + 0.9)), Value((H6_21459 - 0.6))}), listed({Value((a2_21457 + (w2_21458 / 2.0))), Value(((H6_21459 + R3_21460) - 0.5))})}); f2376(t39659, f2373(roof4_21462, K_21426, dim12_21438, css12_21432, mixc16_21433, o_21430, L3_21434), c2_21431, X_21440, Yb_21441, x_21427, m3_21429, y_21428); });
return undefined;
}
// footAt2 62432
Value f2412(Value i_21677, Value i0_21652, Value feet3_21668, Value Rw_21667, Value K_21649, Value n3_21650, Value z_21651) { Globals& G = *now_; 
double u_21678 = (num(add(i0_21652, i_21677)) / 32.0); double b_21679 = std::floor(u_21678);
return ({ const Value t40151[] = {f2411(b_21679, feet3_21668, Rw_21667, K_21649, n3_21650, z_21651), f2411((b_21679 + 1.0), feet3_21668, Rw_21667, K_21649, n3_21650, z_21651), Value((u_21678 - b_21679))}; call(G.mix3_223, undefined, t40151, uint32_t(3)); });
}
// h4 69296
double f2587(Value X_22884, Value K_22861) { Globals& G = *now_; 
return (9.4 + (0.4 * num(({ const Value t42699[] = {get(get(K_22861, NM(119), SITE(27277)), NM(106), SITE(27278)), Value(1931.0), Value((num(X_22884) / 300.0))}; call(G.noise_227, undefined, t42699, uint32_t(3)); }))));
}
// path4 73136
Value f2709(double a0_23773, double a1_23774, double v0_23775, double v1_23776, Value c2_23727, Value l1_23756, Value r12_23757, Value l2_23758, Value r22_23759, Value ya_23760, Value yb_23761, Value yc_23762, Value yd_23763) { 
(void)({ const Value t44505 = c2_23727; invoke(t44505, NM(159), SITE(28389), nullptr, uint32_t(0)); });
(void)({ const Value t44506 = c2_23727; ({ Arr* t44507 = array(1); spread(t44507, f2708(a0_23773, v0_23775, l1_23756, r12_23757, l2_23758, r22_23759, ya_23760, yb_23761, yc_23762, yd_23763)); const Value t44507r = invoke(t44506, NM(166), SITE(28390), t44507->a, uint32_t(t44507->n)); keep(t44507); t44507r; }); });
(void)({ const Value t44508 = c2_23727; ({ Arr* t44509 = array(1); spread(t44509, f2708(a1_23774, v0_23775, l1_23756, r12_23757, l2_23758, r22_23759, ya_23760, yb_23761, yc_23762, yd_23763)); const Value t44509r = invoke(t44508, NM(165), SITE(28391), t44509->a, uint32_t(t44509->n)); keep(t44509); t44509r; }); });
(void)({ const Value t44510 = c2_23727; ({ Arr* t44511 = array(1); spread(t44511, f2708(a1_23774, v1_23776, l1_23756, r12_23757, l2_23758, r22_23759, ya_23760, yb_23761, yc_23762, yd_23763)); const Value t44511r = invoke(t44510, NM(165), SITE(28392), t44511->a, uint32_t(t44511->n)); keep(t44511); t44511r; }); });
(void)({ const Value t44512 = c2_23727; ({ Arr* t44513 = array(1); spread(t44513, f2708(a0_23773, v1_23776, l1_23756, r12_23757, l2_23758, r22_23759, ya_23760, yb_23761, yc_23762, yd_23763)); const Value t44513r = invoke(t44512, NM(165), SITE(28393), t44513->a, uint32_t(t44513->n)); keep(t44513); t44513r; }); });
(void)({ const Value t44514 = c2_23727; invoke(t44514, NM(164), SITE(28394), nullptr, uint32_t(0)); });
return undefined;
}
// dome3 75521
Value f2786(double y02_24468, double y12_24469, double k_24470, Value col_24471, Value P14_24446, double a2_24447, double w_24458, Value h4_24448, bool fine_24453) { Globals& G = *now_; 
return ({ const Value t46044 = P14_24446; ({ const Value t46045[] = {listed({listed({Value((a2_24447 - (w_24458 * k_24470))), Value((num(h4_24448) * y02_24468))}), listed({Value((a2_24447 - ((w_24458 * k_24470) * 0.96))), Value((num(h4_24448) * num(({ const Value t46046[] = {Value(y02_24468), Value(y12_24469), Value(0.5)}; call(G.mix3_223, undefined, t46046, uint32_t(3)); })))), Value((a2_24447 - ((w_24458 * k_24470) * 0.34))), Value((num(h4_24448) * num(({ const Value t46047[] = {Value(y02_24468), Value(y12_24469), Value(0.82)}; call(G.mix3_223, undefined, t46047, uint32_t(3)); }))))}), listed({Value((a2_24447 - (w_24458 * 0.035))), Value((num(h4_24448) * y12_24469))}), listed({Value((a2_24447 + (w_24458 * 0.035))), Value((num(h4_24448) * y12_24469))}), listed({Value((a2_24447 + ((w_24458 * k_24470) * 0.34))), Value((num(h4_24448) * num(({ const Value t46048[] = {Value(y02_24468), Value(y12_24469), Value(0.82)}; call(G.mix3_223, undefined, t46048, uint32_t(3)); }))))}), listed({Value((a2_24447 + ((w_24458 * k_24470) * 0.96))), Value((num(h4_24448) * num(({ const Value t46049[] = {Value(y02_24468), Value(y12_24469), Value(0.5)}; call(G.mix3_223, undefined, t46049, uint32_t(3)); })))), Value((a2_24447 + (w_24458 * k_24470))), Value((num(h4_24448) * y02_24468))})}), col_24471, Value(fine_24453)}; invoke(t46044, NM(481), SITE(29285), t46045, uint32_t(3)); }); });
}
// function 75725
Value w2804(const Call& c) { (void)c;      
return null;
}
// herder 78368
Value f2882(Value K_25311, Value X_25312, Value z_25313, Value i_25314, double dir_25315, Value walk5_25316) { Globals& G = *now_; if (missing(dir_25315)) dir_25315 = 1.0; 
double s2_25317 = (equal(walk5_25316, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk5_25316)) * 0.06)); Value q2_25318 = ({ Value t47834 = listed({listed({Value(186.0), Value(52.0), Value(44.0)}), listed({Value(160.0), Value(44.0), Value(62.0)}), listed({Value(66.0), Value(74.0), Value(140.0)})}); element(t47834, Jmod(double(i32(num(i_25314)) & i32(255.0)), 3.0)); });
(void)({ const Value t47835 = K_25311; ({ const Value t47836[] = {X_25312, z_25313, ({ Obj* t47837 = object(5); copyInto(t47837, ({ const Value t47838 = K_25311; ({ const Value t47839[] = {i_25314}; invoke(t47838, NM(353), SITE(30211), t47839, uint32_t(1)); }); })); t47837->put(NM(131), TX(2041)); t47837->put(NM(114), Value(dir_25315)); t47837->put(NM(111), walk5_25316); t47837->put(NM(135), Value(1.04)); Value{t47837}; })}; invoke(t47835, NM(125), SITE(30212), t47836, uint32_t(3)); }); });
Value P14_25319 = ({ const Value t47840[] = {K_25311, X_25312, z_25313, Value(dir_25315), listed({listed({Value(((-0.24) - s2_25317)), Value(0.5)}), listed({Value((-0.2)), Value(1.46)}), listed({Value(0.1), Value(1.54)}), listed({Value(0.24), Value(1.3)}), listed({Value((0.26 + s2_25317)), Value(0.56)})}), q2_25318}; call(G.cloth_2375, undefined, t47840, uint32_t(6)); });
if (less(get(P14_25319, NM(235), SITE(30213)), Value(5.0), 1)) {
(void)({ const Value t47841 = P14_25319; ({ const Value t47842[] = {listed({listed({listed({Value((-0.2)), Value(0.8)}), listed({Value(0.24), Value(0.86)})}), listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.24), Value(1.14)})}), listed({listed({Value(0.0), Value(0.54)}), listed({Value(0.0), Value(1.5)})})}), ({ const Value t47843 = K_25311; ({ const Value t47844[] = {listed({Value(44.0), Value(34.0), Value(44.0)}), Value(0.4)}; invoke(t47843, NM(233), SITE(30214), t47844, uint32_t(2)); }); }), Value(0.7)}; invoke(t47841, NM(246), SITE(30215), t47842, uint32_t(3)); }); });
}
(void)({ const Value t47845 = P14_25319; ({ const Value t47846[] = {listed({listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.36), Value(1.7)})})}), ({ const Value t47847 = K_25311; ({ const Value t47848[] = {({ const Value t47849 = K_25311; ({ const Value t47850[] = {({ const Value t47851 = get(K_25311, NM(171), SITE(30216)); ({ const Value t47852[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t47851, NM(267), SITE(30217), t47852, uint32_t(1)); }); }), get(get(K_25311, NM(171), SITE(30218)), NM(78), SITE(30219)), Value(0.2)}; invoke(t47849, NM(234), SITE(30220), t47850, uint32_t(3)); }); })}; invoke(t47847, NM(233), SITE(30221), t47848, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P14_25319, NM(235), SITE(30222))))))}; invoke(t47845, NM(246), SITE(30223), t47846, uint32_t(3)); }); });
return undefined;
}
// function 82712
Value w2914(const Call& c) { (void)c;   const Value c2_25723 = c.fn->held_()[0]; const Value P14_25715 = c.fn->held_()[1]; const Value a2_25716 = c.fn->held_()[2]; const Value h4_25717 = c.fn->held_()[3];  const Value t48615 = listOf(c[0]); Value x_25728 = element(t48615, 0.0); Value y_25729 = element(t48615, 1.0); Value i_25730 = c[1]; 
return ({ const Value t48616 = c2_25723; const Value t48617 = element(t48616, (truthy(i_25730) ? TX(102) : TX(103))); ({ const Value t48618[] = {({ const Value t48619 = P14_25715; ({ const Value t48620[] = {add(a2_25716, Value((num(x_25728) * num(h4_25717))))}; invoke(t48619, NM(83), SITE(30726), t48620, uint32_t(1)); }); }), ({ const Value t48621 = P14_25715; ({ const Value t48622[] = {Value((num(y_25729) * num(h4_25717)))}; invoke(t48621, NM(241), SITE(30727), t48622, uint32_t(1)); }); })}; call(t48617, t48616, t48618, uint32_t(2)); }); });
}
// at14 83366
Value f2918(double n3_25752, Value f3_25753, Value K_25745, Value o_25746, Value z_25747, Value H6_25748) { 
return f2395(K_25745, o_25746, z_25747, H6_25748, n3_25752, Value(function(w2919, "", 4, {f3_25753}, 2)));
}
// night7 90665
Value w3249(const Call& c) { Globals& G = *now_; (void)c;     Value c2_28042 = c[0]; Value r_28043 = c[1]; const Value t54075 = listOf(c[2]); Value a2_28044 = element(t54075, 0.0); Value k_28045 = element(t54075, 1.0); Value t54076 = c[3]; if (t54076.undef()) t54076 = listed({Value(3.0), Value(4.0), Value(8.0)}); Value dark5_28046 = t54076; Value t54077 = c[4]; if (t54077.undef()) t54077 = Value(0.95); Value deep4_28047 = t54077; 
(void)({ const Value t54078 = c2_28042; invoke(t54078, NM(31), SITE(34025), nullptr, uint32_t(0)); });
(void)({ const Value t54079 = c2_28042; ({ const Value t54080[] = {a2_28044}; invoke(t54079, NM(556), SITE(34026), t54080, uint32_t(1)); }); });
{ double i_28048 = 0.0;
for (; (i_28048 < 6.0); (i_28048 = (i_28048 + 1.0))) {
{
Value e_28049 = ({ const Value t54082[] = {Value(({ double t54083 = (1.0 - (2.0 * num(k_28045))); (t54083 + ((i_28048 - 2.5) * 0.07)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_222, undefined, t54082, uint32_t(3)); });
(void)({ const Value t54084 = c2_28042; invoke(t54084, NM(159), SITE(34027), nullptr, uint32_t(0)); });
(void)({ const Value t54085 = c2_28042; ({ const Value t54086[] = {Value(0.0), Value(0.0), add(r_28043, Value(0.7)), Value((M_PI / 2.0)), Value((M_PI * 1.5))}; invoke(t54085, NM(175), SITE(34028), t54086, uint32_t(5)); }); });
(void)({ const Value t54087 = c2_28042; ({ const Value t54088[] = {Value(0.0), Value(0.0), Value((std::fabs(num(e_28049)) * num(add(r_28043, Value(0.7))))), add(r_28043, Value(0.7)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0)), Value(less(e_28049, Value(0.0), 0))}; invoke(t54087, NM(160), SITE(34029), t54088, uint32_t(8)); }); });
(void)({ const Value t54090 = ({ const Value t54089[] = {dark5_28046, Value((1.0 - Jpow((1.0 - num(deep4_28047)), (1.0 / 5.0))))}; call(G.css2_1628, undefined, t54089, uint32_t(2)); }); set(c2_28042, NM(25), t54090, SITE(34030)); t54090; });
(void)({ const Value t54091 = c2_28042; invoke(t54091, NM(161), SITE(34031), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t54092 = c2_28042; invoke(t54092, NM(38), SITE(34032), nullptr, uint32_t(0)); });
return undefined;
}
// strip5 91522
Value f3285(Value a2_28449, Value b_28450, double d0_28451, double d1_28452, Value col_28453, Value c2_28446, Value p_28447) { 
(void)({ const Value t54945 = c2_28446; invoke(t54945, NM(159), SITE(34508), nullptr, uint32_t(0)); });
(void)({ const Value t54946 = c2_28446; ({ Arr* t54947 = array(1); spread(t54947, ({ const Value t54948[] = {a2_28449, Value(0.02), Value(d0_28451)}; call(p_28447, undefined, t54948, uint32_t(3)); })); const Value t54947r = invoke(t54946, NM(166), SITE(34509), t54947->a, uint32_t(t54947->n)); keep(t54947); t54947r; }); });
(void)({ const Value t54949 = c2_28446; ({ Arr* t54950 = array(1); spread(t54950, ({ const Value t54951[] = {b_28450, Value(0.02), Value(d0_28451)}; call(p_28447, undefined, t54951, uint32_t(3)); })); const Value t54950r = invoke(t54949, NM(165), SITE(34510), t54950->a, uint32_t(t54950->n)); keep(t54950); t54950r; }); });
(void)({ const Value t54952 = c2_28446; ({ Arr* t54953 = array(1); spread(t54953, ({ const Value t54954[] = {b_28450, Value(0.02), Value(d1_28452)}; call(p_28447, undefined, t54954, uint32_t(3)); })); const Value t54953r = invoke(t54952, NM(165), SITE(34511), t54953->a, uint32_t(t54953->n)); keep(t54953); t54953r; }); });
(void)({ const Value t54955 = c2_28446; ({ Arr* t54956 = array(1); spread(t54956, ({ const Value t54957[] = {a2_28449, Value(0.02), Value(d1_28452)}; call(p_28447, undefined, t54957, uint32_t(3)); })); const Value t54956r = invoke(t54955, NM(165), SITE(34512), t54956->a, uint32_t(t54956->n)); keep(t54956); t54956r; }); });
(void)({ const Value t54958 = c2_28446; invoke(t54958, NM(164), SITE(34513), nullptr, uint32_t(0)); });
(void)({ const Value t54959 = col_28453; set(c2_28446, NM(25), t54959, SITE(34514)); t54959; });
(void)({ const Value t54960 = c2_28446; invoke(t54960, NM(161), SITE(34515), nullptr, uint32_t(0)); });
return undefined;
}
// function 91727
Value w3307(const Call& c) { Globals& G = *now_; (void)c;   const Value w_28595 = c.fn->held_()[0]; const Value time_28600 = c.fn->held_()[1]; const Value q2_28596 = c.fn->held_()[2]; const Value S37_28597 = c.fn->held_()[3]; const Value i_28598 = c.fn->held_()[4]; const Value k_28599 = c.fn->held_()[5];  Value c2_28601 = c[0]; 
return ({ Value t55265 = ({ const Value t55263[] = {c2_28601, w_28595, Value((std::floor((num(time_28600) * 10.0)) / 10.0))}; call(G.FAKE_2836, undefined, t55263, uint32_t(3)); }); Value t55266 = element(get(S37_28597, NM(221), SITE(34685)), i_28598); f3268(t55265, q2_28596, S37_28597, i_28598, k_28599, Value(0.0), Value(0.0), Value(0.0), 20.0, t55266, (truthy(get(q2_28596, NM(84), SITE(34687))) ? ({ const Value t55264[] = {element(get(S37_28597, NM(221), SITE(34686)), i_28598)}; call(G.tone_2817, undefined, t55264, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}))); });
}
// function 92985
Value w3351(const Call& c) { (void)c;   const Value x_28939 = c.fn->held_()[0]; const Value R3_28940 = c.fn->held_()[1]; const Value h4_28946 = c.fn->held_()[2];  Value __28953 = c[0]; Value i_28954 = c[1]; 
double a2_28955 = (M_PI * (1.0 - (num(i_28954) / 24.0)));
return listed({add(x_28939, Value((std::cos(a2_28955) * num(R3_28940)))), Value(((std::sin(a2_28955) * num(R3_28940)) * num(h4_28946)))});
}
// dishOn 93019
Value f3353(Value K_28965, Value P14_28966, double x_28967, Value y_28968, Value R3_28969, Value a2_28970, Value fill_28971, Value foot8_28972) { 
double u_28973 = std::cos(num(a2_28970)); double v_28974 = std::sin(num(a2_28970));
if (truthy(foot8_28972)) {
(void)({ const Value t56121 = P14_28966; ({ const Value t56122[] = {listed({listed({Value((x_28967 - (num(R3_28969) * 0.32))), Value(0.0)}), listed({Value((x_28967 - (num(R3_28969) * 0.1))), y_28968}), listed({Value((x_28967 + (num(R3_28969) * 0.1))), y_28968}), listed({Value((x_28967 + (num(R3_28969) * 0.32))), Value(0.0)})}), foot8_28972}; invoke(t56121, NM(245), SITE(35265), t56122, uint32_t(2)); }); });
}
Value l_28976 = Value(array());
{ double i_28979 = 0.0;
for (; (i_28979 <= 14.0); (i_28979 = (i_28979 + 1.0))) {
{
double e_28980 = ((i_28979 / 7.0) - 1.0);
(void)({ const Value t56124 = l_28976; ({ const Value t56125[] = {({ double t56126 = (((num(R3_28969) * 0.34) * e_28980) * e_28980); f3354(t56126, Value((e_28980 * num(R3_28969))), x_28967, u_28973, v_28974, y_28968); })}; invoke(t56124, NM(2), SITE(35266), t56125, uint32_t(1)); }); });
}
} }
(void)({ const Value t56127 = P14_28966; ({ const Value t56128[] = {l_28976, fill_28971}; invoke(t56127, NM(245), SITE(35267), t56128, uint32_t(2)); }); });
(void)({ const Value t56129 = P14_28966; ({ const Value t56130[] = {listed({listed({({ double t56131 = (num(R3_28969) * 0.34); f3354(t56131, Value((-num(R3_28969))), x_28967, u_28973, v_28974, y_28968); }), f3354((num(R3_28969) * 0.8), Value(0.0), x_28967, u_28973, v_28974, y_28968), f3354((num(R3_28969) * 0.34), R3_28969, x_28967, u_28973, v_28974, y_28968)}), listed({f3354(0.0, Value(0.0), x_28967, u_28973, v_28974, y_28968), f3354((num(R3_28969) * 0.8), Value(0.0), x_28967, u_28973, v_28974, y_28968)})}), null, Value(0.8)}; invoke(t56129, NM(246), SITE(35268), t56130, uint32_t(3)); }); });
(void)({ const Value t56132 = P14_28966; ({ Arr* t56133 = array(4); spread(t56133, f3354((num(R3_28969) * 0.8), Value(0.0), x_28967, u_28973, v_28974, y_28968)); t56133->push(Value((num(R3_28969) * 0.06))); t56133->push(fill_28971); t56133->push(Value(false)); const Value t56133r = invoke(t56132, NM(231), SITE(35269), t56133->a, uint32_t(t56133->n)); keep(t56133); t56133r; }); });
return undefined;
}
// function 93558
Value w3364(const Call& c) { (void)c;   const Value K_29029 = c.fn->held_()[0]; const Value L3_29041 = c.fn->held_()[1];  Value q2_29048 = c[0]; 
return ({ const Value t56246 = K_29029; ({ const Value t56247[] = {({ const Value t56248 = L3_29041; ({ const Value t56249[] = {q2_29048}; invoke(t56248, NM(267), SITE(35337), t56249, uint32_t(1)); }); }), get(L3_29041, NM(78), SITE(35338)), Value(0.14)}; invoke(t56246, NM(234), SITE(35339), t56247, uint32_t(3)); }); });
}
// function 95006
Value w3433(const Call& c) { Globals& G = *now_; (void)c;   const Value css12_29568 = c.fn->held_()[0]; const Value mixc16_29569 = c.fn->held_()[1]; const Value tone3_29570 = c.fn->held_()[2]; const Value z_29558 = c.fn->held_()[3]; const Value L3_29567 = c.fn->held_()[4]; const double dim12_29576 = num(c.fn->held_()[5]); const Value shone_29579 = c.fn->held_()[6]; const double sun_29578 = num(c.fn->held_()[7]);  Value d_29590 = c[0]; 
return ({ const Value t57383 = G.BODY2_3035; ({ const Value t57384[] = {Value(function(w3434, "", 2, {css12_29568, mixc16_29569, tone3_29570, z_29558, L3_29567, Value(dim12_29576), shone_29579, d_29590, Value(sun_29578)}, 2))}; invoke(t57383, NM(16), SITE(36053), t57384, uint32_t(1)); }); });
}
// shopfront2 95202
Value f3446(Value K_29722, Value P14_29723, Value a2_29724, double w_29725, double h4_29726, Value s2_29727, Value X_29728, Value o_29729) { Globals& G = *now_; if (missing(o_29729)) o_29729 = Value(object()); 
const Value t57634 = K_29722; needObject(t57634); Value L3_29730 = get(t57634, NM(171), SITE(36196)); Value k_29731 = ({ const Value t57636 = get(o_29729, NM(135), SITE(36197)); !t57636.none() ? t57636 : ({ const Value t57635[] = {s2_29727, Value(1.0)}; call(G.hash_226, undefined, t57635, uint32_t(2)); }); }); Value f3_29732 = ({ const Value t57637[] = {K_29722}; call(G.near6_2238, undefined, t57637, uint32_t(1)); }); bool big3_29733 = less(get(P14_29723, NM(235), SITE(36198)), Value(5.0), 1); Value t_29734 = ({ const Value t57638[] = {K_29722}; call(G.hourOf_2954, undefined, t57638, uint32_t(1)); }); bool open11_29735 = ((less(t_29734, Value((7.0 + (3.0 * num(({ const Value t57639[] = {s2_29727, Value(2.0)}; call(G.hash_226, undefined, t57639, uint32_t(2)); }))))), 1) && less(t_29734, Value((22.5 + (2.0 * num(({ const Value t57640[] = {s2_29727, Value(3.0)}; call(G.hash_226, undefined, t57640, uint32_t(2)); }))))), 0)) || less(t_29734, Value((1.4 * num(({ const Value t57641[] = {s2_29727, Value(4.0)}; call(G.hash_226, undefined, t57641, uint32_t(2)); })))), 0)); Value warm15_29736 = ({ const Value t57642 = K_29722; ({ const Value t57643[] = {({ const Value t57644 = K_29722; ({ const Value t57645[] = {({ const Value t57646 = L3_29730; ({ const Value t57647[] = {listed({Value(96.0), Value(90.0), Value(84.0)})}; invoke(t57646, NM(267), SITE(36199), t57647, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((open11_29735 ? ((0.86 * num(({ const Value t57648[] = {K_29722}; call(G.eve3_2965, undefined, t57648, uint32_t(1)); }))) + 0.1) : 0.06))}; invoke(t57644, NM(234), SITE(36200), t57645, uint32_t(3)); }); })}; invoke(t57642, NM(233), SITE(36201), t57643, uint32_t(1)); }); }); Value cool_29737 = ({ const Value t57649 = K_29722; ({ const Value t57650[] = {({ const Value t57651 = K_29722; ({ const Value t57652[] = {({ const Value t57653 = L3_29730; ({ const Value t57654[] = {listed({Value(126.0), Value(136.0), Value(142.0)})}; invoke(t57653, NM(267), SITE(36202), t57654, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((open11_29735 ? ((0.9 * num(({ const Value t57655[] = {K_29722}; call(G.eve3_2965, undefined, t57655, uint32_t(1)); }))) + 0.12) : 0.05))}; invoke(t57651, NM(234), SITE(36203), t57652, uint32_t(3)); }); })}; invoke(t57649, NM(233), SITE(36204), t57650, uint32_t(1)); }); }); Value q2_29738 = ({ Value t57657 = G.BAND_2952; element(t57657, double(i32((num(({ const Value t57656[] = {s2_29727, Value(5.0)}; call(G.hash_226, undefined, t57656, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
if ((open11_29735 && less(({ const Value t57658[] = {K_29722}; call(G.eve3_2965, undefined, t57658, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t57659[] = {K_29722, add(add(X_29728, a2_29724), Value((w_29725 / 2.0))), ({ Value t57660 = G.SHOPLIGHT_3041; element(t57660, (less(k_29731, Value(0.26), 0) ? 0.0 : (less(k_29731, Value(0.46), 0) ? 1.0 : (less(k_29731, Value(0.6), 0) ? 2.0 : (less(k_29731, Value(0.8), 0) ? 3.0 : 4.0))))); }), Value(0.8)}; call(G.shine2_3057, undefined, t57659, uint32_t(4)); });
}
if (!open11_29735) {
{
(void)({ const Value t57661 = P14_29723; ({ const Value t57662[] = {a2_29724, Value(0.0), Value(w_29725), Value((h4_29726 - 0.7)), ({ const Value t57663[] = {listed({Value(146.0), Value(148.0), Value(146.0)})}; call(f3_29732, undefined, t57663, uint32_t(1)); })}; invoke(t57661, NM(82), SITE(36205), t57662, uint32_t(5)); }); });
if (big3_29733) {
(void)({ const Value t57664 = P14_29723; ({ const Value t57665[] = {({ const Value t57666 = global(NM(154), SITE(36206)); ({ const Value t57667[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w3447, "", 2, {a2_29724, Value(w_29725)}, 2))}; invoke(t57666, NM(100), SITE(36207), t57667, uint32_t(2)); }); }), ({ const Value t57668[] = {K_29722, Value(0.18)}; call(G.shade7_2973, undefined, t57668, uint32_t(2)); }), Value(0.6)}; invoke(t57664, NM(246), SITE(36208), t57665, uint32_t(3)); }); });
}
(void)({ const Value t57669[] = {K_29722, P14_29723, a2_29724, Value((h4_29726 - 0.75)), Value(w_29725), Value(0.75), ({ const Value t57670[] = {get(G.WORD_2962, NM(861), SITE(36209)), s2_29727}; call(G.turnOf_3017, undefined, t57670, uint32_t(2)); }), q2_29738, made(SHAPE(528), {Value(0.1)})}; call(G.plate3_2971, undefined, t57669, uint32_t(9)); });
return undefined;
}
}
if (less(k_29731, Value(0.3), 0)) {
{
(void)({ const Value t57671 = P14_29723; ({ const Value t57672[] = {a2_29724, Value(0.0), Value(w_29725), Value(h4_29726), ({ const Value t57673[] = {listed({Value(96.0), Value(70.0), Value(52.0)})}; call(f3_29732, undefined, t57673, uint32_t(1)); })}; invoke(t57671, NM(82), SITE(36210), t57672, uint32_t(5)); }); });
(void)({ const Value t57674 = P14_29723; ({ const Value t57675[] = {add(a2_29724, Value(0.3)), Value(0.9), Value((w_29725 * 0.5)), Value(1.35), warm15_29736}; invoke(t57674, NM(82), SITE(36211), t57675, uint32_t(5)); }); });
(void)({ const Value t57676 = P14_29723; ({ const Value t57677[] = {add(a2_29724, Value((w_29725 * 0.6))), Value(0.0), Value((w_29725 * 0.32)), Value(2.15), warm15_29736}; invoke(t57676, NM(82), SITE(36212), t57677, uint32_t(5)); }); });
if (big3_29733) {
(void)({ const Value t57678 = P14_29723; ({ const Value t57679[] = {({ Arr* t57680 = array(1); spread(t57680, ({ const Value t57681 = global(NM(154), SITE(36213)); ({ const Value t57682[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w3448, "", 2, {a2_29724, Value(w_29725)}, 2))}; invoke(t57681, NM(100), SITE(36214), t57682, uint32_t(2)); }); })); Value{t57680}; }), ({ const Value t57683[] = {listed({Value(70.0), Value(50.0), Value(38.0)})}; call(f3_29732, undefined, t57683, uint32_t(1)); }), Value(0.8)}; invoke(t57678, NM(246), SITE(36215), t57679, uint32_t(3)); }); });
}
(void)({ const Value t57684[] = {K_29722, P14_29723, add(a2_29724, Value((w_29725 * 0.55))), Value(2.35), Value((w_29725 * 0.42)), Value(0.78), ({ Value t57685 = listed({listed({Value(156.0), Value(44.0), Value(40.0)}), listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(44.0), Value(74.0), Value(60.0)})}); element(t57685, (truthy(double(i32(num(s2_29727)) & i32(1.0))) ? 0.0 : 1.0)); }), ({ const Value t57686[] = {listed({TX(2217), TX(2218), TX(2219), TX(2220), TX(2221), TX(2220)}), s2_29727}; call(G.turnOf_3017, undefined, t57686, uint32_t(2)); })}; call(G.noren_2979, undefined, t57684, uint32_t(8)); });
(void)({ const Value t57687[] = {K_29722, P14_29723, Value(function(w3449, "", 2, {a2_29724, Value(h4_29726), Value(w_29725), s2_29727}, 2))}; call(G.alive_1682, undefined, t57687, uint32_t(3)); });
(void)({ const Value t57688[] = {K_29722, P14_29723, Value(function(w3450, "", 2, {a2_29724, Value(w_29725), s2_29727}, 2))}; call(G.alive_1682, undefined, t57688, uint32_t(3)); });
if (less(({ const Value t57689[] = {s2_29727, Value(10.0)}; call(G.hash_226, undefined, t57689, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t57690 = P14_29723; ({ const Value t57691[] = {add(a2_29724, Value(0.4)), Value(0.0), Value(0.7), Value(0.85), ({ const Value t57692[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_29732, undefined, t57692, uint32_t(1)); })}; invoke(t57690, NM(82), SITE(36216), t57691, uint32_t(5)); }); });
}
}
} else {
if (less(k_29731, Value(0.46), 0)) {
{
(void)({ const Value t57693 = P14_29723; ({ const Value t57694[] = {a2_29724, Value(0.0), Value(w_29725), Value(h4_29726), cool_29737}; invoke(t57693, NM(82), SITE(36217), t57694, uint32_t(5)); }); });
{ double e_29747 = 0.0;
for (; (e_29747 < (w_29725 / 0.62)); (e_29747 = (e_29747 + 1.0))) {
{ double j_29748 = 0.0;
for (; (j_29748 < 3.0); (j_29748 = (j_29748 + 1.0))) {
(void)({ const Value t57697 = P14_29723; ({ const Value t57698[] = {({ Value t57699 = add(a2_29724, Value(0.1)); add(t57699, Value((e_29747 * 0.62))); }), Value((0.1 + (j_29748 * 0.58))), Value(0.5), Value(0.46), ({ const Value t57700[] = {({ Value t57702 = G.BAND_2952; element(t57702, double(i32((num(({ const Value t57701[] = {s2_29727, Value(e_29747), Value((j_29748 + 20.0))}; call(G.hash_226, undefined, t57701, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_29732, undefined, t57700, uint32_t(1)); }), Value(false)}; invoke(t57697, NM(82), SITE(36218), t57698, uint32_t(6)); }); });
} }
} }
(void)({ const Value t57703[] = {K_29722, P14_29723, a2_29724, Value((h4_29726 - 0.95)), Value(w_29725), Value(0.95), ({ const Value t57704[] = {listed({TX(2222), TX(2223), TX(2224), TX(2225), TX(2216), TX(2226)}), s2_29727}; call(G.turnOf_3017, undefined, t57704, uint32_t(2)); }), (less(({ const Value t57705[] = {s2_29727, Value(8.0)}; call(G.hash_226, undefined, t57705, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(236.0), Value(196.0), Value(40.0)}) : q2_29738), made(SHAPE(529), {Value(1.0), (less(({ const Value t57706[] = {s2_29727, Value(8.0)}; call(G.hash_226, undefined, t57706, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(190.0), Value(30.0), Value(34.0)}) : null)})}; call(G.plate3_2971, undefined, t57703, uint32_t(9)); });
}
} else {
if (less(k_29731, Value(0.53), 0)) {
{
(void)({ const Value t57707 = P14_29723; ({ const Value t57708[] = {a2_29724, Value(0.0), Value(w_29725), Value(h4_29726), ({ const Value t57709 = K_29722; ({ const Value t57710[] = {({ const Value t57711 = K_29722; ({ const Value t57712[] = {({ const Value t57713 = L3_29730; ({ const Value t57714[] = {listed({Value(176.0), Value(60.0), Value(110.0)})}; invoke(t57713, NM(267), SITE(36219), t57714, uint32_t(1)); }); }), listed({Value(255.0), Value(120.0), Value(180.0)}), Value((0.7 * num(({ const Value t57715[] = {K_29722}; call(G.eve3_2965, undefined, t57715, uint32_t(1)); }))))}; invoke(t57711, NM(234), SITE(36220), t57712, uint32_t(3)); }); })}; invoke(t57709, NM(233), SITE(36221), t57710, uint32_t(1)); }); })}; invoke(t57707, NM(82), SITE(36222), t57708, uint32_t(5)); }); });
{ double e_29749 = 0.0;
for (; (e_29749 < 4.0); (e_29749 = (e_29749 + 1.0))) {
{
(void)({ const Value t57717 = P14_29723; ({ const Value t57718[] = {({ Value t57719 = add(a2_29724, Value(0.3)); add(t57719, Value(((e_29749 * (w_29725 - 0.6)) / 4.0))); }), Value(0.15), Value((((w_29725 - 0.6) / 4.0) - 0.15)), Value(2.2), ({ const Value t57720 = K_29722; ({ const Value t57721[] = {({ const Value t57722 = K_29722; ({ const Value t57723[] = {({ const Value t57724 = L3_29730; ({ const Value t57725[] = {listed({Value(60.0), Value(60.0), Value(90.0)})}; invoke(t57724, NM(267), SITE(36223), t57725, uint32_t(1)); }); }), ({ const Value t57726[] = {listed({listed({Value(255.0), Value(220.0), Value(120.0)}), listed({Value(140.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(150.0), Value(210.0)})}), ({ const Value t57727[] = {s2_29727, Value(e_29749), Value(3.0)}; call(G.hash_226, undefined, t57727, uint32_t(3)); })}; call(G.pickOf2_3020, undefined, t57726, uint32_t(2)); }), Value(((0.85 * num(({ const Value t57728[] = {K_29722}; call(G.eve3_2965, undefined, t57728, uint32_t(1)); }))) + 0.1))}; invoke(t57722, NM(234), SITE(36224), t57723, uint32_t(3)); }); })}; invoke(t57720, NM(233), SITE(36225), t57721, uint32_t(1)); }); })}; invoke(t57717, NM(82), SITE(36226), t57718, uint32_t(5)); }); });
}
} }
(void)({ const Value t57729[] = {K_29722, P14_29723, a2_29724, Value((h4_29726 - 1.0)), Value(w_29725), Value(1.0), ({ const Value t57730[] = {listed({TX(2227), TX(2228), TX(2229), TX(2230)}), ({ const Value t57731[] = {s2_29727, Value(7.0)}; call(G.hash_226, undefined, t57731, uint32_t(2)); })}; call(G.pickOf2_3020, undefined, t57730, uint32_t(2)); }), ({ const Value t57732[] = {listed({listed({Value(44.0), Value(40.0), Value(120.0)}), listed({Value(170.0), Value(30.0), Value(90.0)}), listed({Value(30.0), Value(90.0), Value(130.0)})}), ({ const Value t57733[] = {s2_29727, Value(8.0)}; call(G.hash_226, undefined, t57733, uint32_t(2)); })}; call(G.pickOf2_3020, undefined, t57732, uint32_t(2)); }), made(SHAPE(529), {Value(1.0), listed({Value(255.0), Value(226.0), Value(90.0)})})}; call(G.plate3_2971, undefined, t57729, uint32_t(9)); });
(void)({ const Value t57734[] = {K_29722, P14_29723, ({ const Value t57737 = ({ const Value t57735 = global(NM(154), SITE(36227)); ({ const Value t57736[] = {made(SHAPE(11), {Value(Jmax(3.0, double(i32((w_29725 * 1.4)) | i32(0.0))))}), Value(function(w3451, "", 3, {a2_29724, Value(h4_29726)}, 2))}; invoke(t57735, NM(100), SITE(36228), t57736, uint32_t(2)); }); }); ({ const Value t57738[] = {Value(function(w3452, "", 2, {K_29722}, 2))}; invoke(t57737, NM(52), SITE(36229), t57738, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(130.0)}), Value(0.9), Value(1.0)}; call(G.lampRow_2292, undefined, t57734, uint32_t(6)); });
}
} else {
if (less(k_29731, Value(0.8), 0)) {
{
(void)({ const Value t57739 = P14_29723; ({ const Value t57740[] = {a2_29724, Value(0.0), Value(w_29725), Value(h4_29726), ({ const Value t57741[] = {listed({Value(188.0), Value(184.0), Value(176.0)})}; call(f3_29732, undefined, t57741, uint32_t(1)); })}; invoke(t57739, NM(82), SITE(36230), t57740, uint32_t(5)); }); });
(void)({ const Value t57742 = P14_29723; ({ const Value t57743[] = {add(a2_29724, Value(0.3)), Value(0.25), Value((w_29725 - 0.6)), Value((h4_29726 - 1.3)), warm15_29736}; invoke(t57742, NM(82), SITE(36231), t57743, uint32_t(5)); }); });
if (big3_29733) {
{
(void)({ const Value t57744 = P14_29723; ({ const Value t57745[] = {listed({listed({listed({add(a2_29724, Value((w_29725 * 0.5))), Value(0.25)}), listed({add(a2_29724, Value((w_29725 * 0.5))), Value((h4_29726 - 1.05))})})}), ({ const Value t57746[] = {listed({Value(90.0), Value(90.0), Value(90.0)})}; call(f3_29732, undefined, t57746, uint32_t(1)); }), Value(1.0)}; invoke(t57744, NM(246), SITE(36232), t57745, uint32_t(3)); }); });
Value what_29755 = ({ const Value t57747[] = {listed({TX(2231), TX(2232), TX(2233), TX(2234), TX(2235), TX(2236)}), s2_29727}; call(G.turnOf_3017, undefined, t57747, uint32_t(2)); }); Value wood4_29756 = ({ const Value t57748[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_29732, undefined, t57748, uint32_t(1)); });
if (equal(what_29755, TX(2232))) {
{ double e_29757 = 0.0;
for (; (e_29757 < 3.0); (e_29757 = (e_29757 + 1.0))) {
{
Value x_29758 = add(a2_29724, Value((w_29725 * (0.2 + (0.24 * e_29757)))));
(void)({ const Value t57750 = P14_29723; ({ const Value t57751[] = {x_29758, Value(1.62), Value(0.13), ({ const Value t57752[] = {listed({Value(214.0), Value(196.0), Value(178.0)})}; call(f3_29732, undefined, t57752, uint32_t(1)); }), Value(false)}; invoke(t57750, NM(231), SITE(36233), t57751, uint32_t(5)); }); });
(void)({ const Value t57753 = P14_29723; ({ const Value t57754[] = {listed({listed({Value((num(x_29758) - 0.24)), Value(1.44)}), listed({add(x_29758, Value(0.24)), Value(1.44)}), listed({add(x_29758, Value(0.17)), Value(0.6)}), listed({Value((num(x_29758) - 0.17)), Value(0.6)})}), ({ const Value t57755[] = {({ Value t57757 = G.BAND_2952; element(t57757, double(i32((num(({ const Value t57756[] = {s2_29727, Value(e_29757), Value(9.0)}; call(G.hash_226, undefined, t57756, uint32_t(3)); })) * 8.0)) | i32(0.0))); })}; call(f3_29732, undefined, t57755, uint32_t(1)); }), Value(false)}; invoke(t57753, NM(245), SITE(36234), t57754, uint32_t(3)); }); });
}
} }
} else {
if ((equal(what_29755, TX(2233)) || equal(what_29755, TX(2235)))) {
{ double e_29759 = 0.0;
for (; (e_29759 < 3.0); (e_29759 = (e_29759 + 1.0))) {
{
Value x_29760 = add(a2_29724, Value((w_29725 * (0.2 + (0.27 * e_29759)))));
(void)({ const Value t57759 = P14_29723; ({ const Value t57760[] = {Value((num(x_29760) - 0.42)), Value(0.95), Value(0.84), Value(0.07), wood4_29756, Value(false)}; invoke(t57759, NM(82), SITE(36235), t57760, uint32_t(6)); }); });
(void)({ const Value t57761 = P14_29723; ({ const Value t57762[] = {Value((num(x_29760) - 0.04)), Value(0.25), Value(0.08), Value(0.7), wood4_29756, Value(false)}; invoke(t57761, NM(82), SITE(36236), t57762, uint32_t(6)); }); });
for (Walk t57763(listed({Value((-1.0)), Value(1.0)})); t57763.next();) { Value d_29761 = t57763.now();
if (less(({ const Value t57764[] = {s2_29727, Value(e_29759), add(Value(20.0), d_29761)}; call(G.hash_226, undefined, t57764, uint32_t(3)); }), Value(0.62), 0)) {
{
(void)({ const Value t57765 = P14_29723; ({ const Value t57766[] = {add(x_29760, Value((num(d_29761) * 0.66))), Value(1.5), Value(0.12), ({ const Value t57767[] = {listed({Value(206.0), Value(176.0), Value(150.0)})}; call(f3_29732, undefined, t57767, uint32_t(1)); }), Value(false)}; invoke(t57765, NM(231), SITE(36237), t57766, uint32_t(5)); }); });
(void)({ const Value t57768 = P14_29723; ({ const Value t57769[] = {listed({listed({add(x_29760, Value((num(d_29761) * 0.5))), Value(1.36)}), listed({add(x_29760, Value((num(d_29761) * 0.84))), Value(1.36)}), listed({add(x_29760, Value((num(d_29761) * 0.88))), Value(0.7)}), listed({add(x_29760, Value((num(d_29761) * 0.46))), Value(0.7)})}), ({ const Value t57770[] = {({ const Value t57773 = ({ Value t57772 = G.BAND_2952; element(t57772, double(i32((num(({ const Value t57771[] = {s2_29727, Value(e_29759), add(Value(30.0), d_29761)}; call(G.hash_226, undefined, t57771, uint32_t(3)); })) * 8.0)) | i32(0.0))); }); ({ const Value t57774[] = {Value(function(w3453, "", 1, {}, 2))}; invoke(t57773, NM(16), SITE(36238), t57774, uint32_t(1)); }); })}; call(f3_29732, undefined, t57770, uint32_t(1)); }), Value(false)}; invoke(t57768, NM(245), SITE(36239), t57769, uint32_t(3)); }); });
}
}
}
(void)({ const Value t57775 = P14_29723; ({ const Value t57776[] = {Value((num(x_29760) - 0.06)), Value(1.02), Value(0.12), Value(0.12), ({ const Value t57777[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_29732, undefined, t57777, uint32_t(1)); }), Value(false)}; invoke(t57775, NM(82), SITE(36240), t57776, uint32_t(6)); }); });
}
} }
} else {
if (equal(what_29755, TX(2236))) {
{ double j_29763 = 0.0;
for (; (j_29763 < 3.0); (j_29763 = (j_29763 + 1.0))) {
{
(void)({ const Value t57779 = P14_29723; ({ const Value t57780[] = {add(a2_29724, Value(0.5)), Value((0.5 + (j_29763 * 0.55))), Value((w_29725 - 1.0)), Value(0.06), wood4_29756, Value(false)}; invoke(t57779, NM(82), SITE(36241), t57780, uint32_t(6)); }); });
{ double e_29764 = 0.0;
for (; (e_29764 < ((w_29725 - 1.2) / 0.3)); (e_29764 = (e_29764 + 1.0))) {
(void)({ const Value t57782 = P14_29723; ({ const Value t57783[] = {({ Value t57784 = add(a2_29724, Value(0.6)); add(t57784, Value((e_29764 * 0.3))); }), Value((0.56 + (j_29763 * 0.55))), Value(0.2), Value((0.3 + (0.1 * num(({ const Value t57785[] = {s2_29727, Value(e_29764), Value(j_29763)}; call(G.hash_226, undefined, t57785, uint32_t(3)); }))))), ({ const Value t57786[] = {({ Value t57788 = G.BAND_2952; element(t57788, double(i32((num(({ const Value t57787[] = {s2_29727, Value(e_29764), Value((j_29763 + 40.0))}; call(G.hash_226, undefined, t57787, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_29732, undefined, t57786, uint32_t(1)); }), Value(false)}; invoke(t57782, NM(82), SITE(36242), t57783, uint32_t(6)); }); });
} }
}
} }
} else {
if (equal(what_29755, TX(2234))) {
{ double e_29765 = 0.0;
for (; (e_29765 < 7.0); (e_29765 = (e_29765 + 1.0))) {
{
Value x_29766 = ({ Value t57790 = add(a2_29724, Value(0.8)); add(t57790, Value(((e_29765 * (w_29725 - 1.6)) / 6.0))); }); Value q3_29767 = ({ Value t57792 = listed({listed({Value(230.0), Value(120.0), Value(150.0)}), listed({Value(240.0), Value(210.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(230.0)}), listed({Value(200.0), Value(80.0), Value(90.0)}), listed({Value(150.0), Value(120.0), Value(200.0)})}); element(t57792, double(i32((num(({ const Value t57791[] = {s2_29727, Value(e_29765), Value(44.0)}; call(G.hash_226, undefined, t57791, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t57793 = P14_29723; ({ const Value t57794[] = {Value((num(x_29766) - 0.16)), Value(0.25), Value(0.32), Value(0.45), ({ const Value t57795[] = {listed({Value(120.0), Value(130.0), Value(134.0)})}; call(f3_29732, undefined, t57795, uint32_t(1)); }), Value(false)}; invoke(t57793, NM(82), SITE(36243), t57794, uint32_t(6)); }); });
(void)({ const Value t57796 = P14_29723; ({ const Value t57797[] = {listed({listed({Value((num(x_29766) - 0.15)), Value(0.7)}), listed({add(x_29766, Value(0.15)), Value(0.7)}), listed({add(x_29766, Value(0.28)), Value(1.15)}), listed({Value((num(x_29766) - 0.28)), Value(1.15)})}), ({ const Value t57798[] = {listed({Value(98.0), Value(118.0), Value(74.0)})}; call(f3_29732, undefined, t57798, uint32_t(1)); }), Value(false)}; invoke(t57796, NM(245), SITE(36244), t57797, uint32_t(3)); }); });
for (Walk t57799(listed({Value((-0.18)), Value(0.0), Value(0.18)})); t57799.next();) { Value d_29768 = t57799.now();
(void)({ const Value t57800 = P14_29723; ({ const Value t57801[] = {add(x_29766, d_29768), Value((1.2 + (0.08 * num(({ const Value t57802[] = {s2_29727, Value(e_29765), Value(((num(d_29768) * 9.0) + 5.0))}; call(G.hash_226, undefined, t57802, uint32_t(3)); }))))), Value(0.1), ({ const Value t57803[] = {q3_29767}; call(f3_29732, undefined, t57803, uint32_t(1)); }), Value(false)}; invoke(t57800, NM(231), SITE(36245), t57801, uint32_t(5)); }); });
}
}
} }
} else {
{ double j_29769 = 0.0;
for (; (j_29769 < 2.0); (j_29769 = (j_29769 + 1.0))) {
{
(void)({ const Value t57805 = P14_29723; ({ const Value t57806[] = {add(a2_29724, Value(0.5)), Value((0.8 + (j_29769 * 0.6))), Value((w_29725 - 1.0)), Value(0.05), ({ const Value t57807[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(f3_29732, undefined, t57807, uint32_t(1)); }), Value(false)}; invoke(t57805, NM(82), SITE(36246), t57806, uint32_t(6)); }); });
{ double e_29770 = 0.0;
for (; (e_29770 < ((w_29725 - 1.4) / 0.62)); (e_29770 = (e_29770 + 1.0))) {
{
(void)({ const Value t57809 = P14_29723; ({ const Value t57810[] = {({ Value t57811 = add(a2_29724, Value(0.7)); add(t57811, Value((e_29770 * 0.62))); }), Value((0.9 + (j_29769 * 0.6))), Value(0.15), Value(0.1), ({ const Value t57812[] = {listed({Value(40.0), Value(42.0), Value(48.0)})}; call(f3_29732, undefined, t57812, uint32_t(1)); }), Value(false)}; invoke(t57809, NM(82), SITE(36247), t57810, uint32_t(6)); }); });
(void)({ const Value t57813 = P14_29723; ({ const Value t57814[] = {({ Value t57815 = add(a2_29724, Value(0.9)); add(t57815, Value((e_29770 * 0.62))); }), Value((0.9 + (j_29769 * 0.6))), Value(0.15), Value(0.1), ({ const Value t57816[] = {listed({Value(40.0), Value(42.0), Value(48.0)})}; call(f3_29732, undefined, t57816, uint32_t(1)); }), Value(false)}; invoke(t57813, NM(82), SITE(36248), t57814, uint32_t(6)); }); });
}
} }
}
} }
}
}
}
}
}
}
(void)({ const Value t57817[] = {K_29722, P14_29723, add(a2_29724, Value(0.2)), Value((h4_29726 - 0.92)), Value((w_29725 - 0.4)), Value(0.74), ({ const Value t57818[] = {listed({TX(2231), TX(2232), TX(2233), TX(2234), TX(2235), TX(2236)}), s2_29727}; call(G.turnOf_3017, undefined, t57818, uint32_t(2)); }), listed({Value(238.0), Value(234.0), Value(222.0)}), made(SHAPE(530), {listed({Value(48.0), Value(44.0), Value(44.0)}), Value(0.8)})}; call(G.plate3_2971, undefined, t57817, uint32_t(9)); });
}
} else {
{
(void)({ const Value t57819 = P14_29723; ({ const Value t57820[] = {a2_29724, Value(0.0), Value(w_29725), Value(h4_29726), ({ const Value t57821[] = {listed({Value(170.0), Value(164.0), Value(152.0)})}; call(f3_29732, undefined, t57821, uint32_t(1)); })}; invoke(t57819, NM(82), SITE(36249), t57820, uint32_t(5)); }); });
(void)({ const Value t57822 = P14_29723; ({ const Value t57823[] = {add(a2_29724, Value((w_29725 * 0.56))), Value(0.0), Value((w_29725 * 0.36)), Value(2.4), cool_29737}; invoke(t57822, NM(82), SITE(36250), t57823, uint32_t(5)); }); });
(void)({ const Value t57824 = P14_29723; ({ const Value t57825[] = {add(a2_29724, Value(0.2)), Value(0.7), Value((w_29725 * 0.3)), Value(1.9), ({ const Value t57826[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_29732, undefined, t57826, uint32_t(1)); })}; invoke(t57824, NM(82), SITE(36251), t57825, uint32_t(5)); }); });
if (big3_29733) {
{ double e_29771 = 0.0;
for (; (e_29771 < 5.0); (e_29771 = (e_29771 + 1.0))) {
(void)({ const Value t57828 = P14_29723; ({ const Value t57829[] = {add(a2_29724, Value(0.28)), Value((0.84 + (e_29771 * 0.34))), Value(((w_29725 * 0.3) - 0.16)), Value(0.26), ({ const Value t57830[] = {K_29722, ({ Value t57832 = G.BAND_2952; element(t57832, double(i32((num(({ const Value t57831[] = {s2_29727, Value(e_29771)}; call(G.hash_226, undefined, t57831, uint32_t(2)); })) * 8.0)) | i32(0.0))); }), Value(1.0)}; call(G.lit5_2967, undefined, t57830, uint32_t(3)); }), Value(false)}; invoke(t57828, NM(82), SITE(36252), t57829, uint32_t(6)); }); });
} }
}
(void)f3454(K_29722, P14_29723, add(a2_29724, Value((w_29725 * 0.36))), s2_29727, MISSING);
(void)({ const Value t57833[] = {K_29722, P14_29723, a2_29724, Value((h4_29726 - 0.7)), Value(w_29725), Value(0.7), ({ const Value t57834[] = {get(G.WORD_2962, NM(1643), SITE(36253)), s2_29727}; call(G.turnOf_3017, undefined, t57834, uint32_t(2)); }), listed({Value(228.0), Value(226.0), Value(218.0)}), made(SHAPE(530), {listed({Value(50.0), Value(60.0), Value(80.0)}), Value(0.5)})}; call(G.plate3_2971, undefined, t57833, uint32_t(9)); });
}
}
}
}
}
return undefined;
}
// function 95376
Value w3469(const Call& c) { (void)c;     Value v_29868 = c[0]; 
return Value((num(v_29868) * 0.8));
}
// function 95622
Value w3504(const Call& c) { (void)c;   const double d_30052 = num(c.fn->held_()[0]); const double H6_29997 = num(c.fn->held_()[1]); const Value a0_30020 = c.fn->held_()[2]; const Value b0_30021 = c.fn->held_()[3];  Value X_30053 = c[0]; 
return Value((f3495(X_30053, H6_29997, a0_30020, b0_30021) + d_30052));
}
// function 96562
Value w3581(const Call& c) { (void)c;     Value y_30618 = c[0]; 
return listed({listed({Value((-3.6)), Value((num(y_30618) * 0.5))}), listed({Value((-0.2)), Value(((num(y_30618) * 0.5) + 0.2))})});
}
// kombinat 96911
Value f3604(Value K_30874, Value i_30875, Value T4_30876) { Globals& G = *now_; 
Value P14_30877 = ({ const Value t60928[] = {K_30874, T4_30876}; call(G.at6_3072, undefined, t60928, uint32_t(2)); }); Value q2_30878 = get(T4_30876, NM(240), SITE(37686)); const Value t60929 = K_30874; needObject(t60929); Value L3_30879 = get(t60929, NM(171), SITE(37687)); double n3_30880 = 9.0; Value st4_30881 = ({ const Value t60930 = T4_30876; ({ const Value t60931[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; invoke(t60930, NM(240), SITE(37688), t60931, uint32_t(1)); }); });
(void)({ const Value t60932[] = {K_30874, P14_30877, Value(190.0), T4_30876}; call(G.quay3_3085, undefined, t60932, uint32_t(4)); });
{ double e_30884 = 0.0;
for (; (e_30884 < 7.0); (e_30884 = (e_30884 + 1.0))) {
{
double a2_30885 = ({ double t60936 = ((-150.0) + (e_30884 * 22.0)); (t60936 + (6.0 * num(({ const Value t60934 = T4_30876; ({ const Value t60935[] = {Value(e_30884)}; invoke(t60934, NM(126), SITE(37689), t60935, uint32_t(1)); }); })))); });
(void)({ const Value t60937 = P14_30877; ({ const Value t60938[] = {Value(a2_30885), Value(0.0), Value(17.0), Value((11.0 + (3.0 * num(({ const Value t60939 = T4_30876; ({ const Value t60940[] = {Value((20.0 + e_30884))}; invoke(t60939, NM(126), SITE(37690), t60940, uint32_t(1)); }); }))))), ({ const Value t60941[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(q2_30878, undefined, t60941, uint32_t(1)); })}; invoke(t60937, NM(82), SITE(37691), t60938, uint32_t(5)); }); });
}
} }
{ double e_30886 = 0.0;
for (; (e_30886 < 6.0); (e_30886 = (e_30886 + 1.0))) {
{
double a2_30887 = (14.0 + (e_30886 * 21.0)); double h4_30888 = (34.0 + (40.0 * num(({ const Value t60943 = T4_30876; ({ const Value t60944[] = {Value((40.0 + e_30886))}; invoke(t60943, NM(126), SITE(37692), t60944, uint32_t(1)); }); }))));
(void)({ const Value t60945 = P14_30877; ({ const Value t60946[] = {Value(a2_30887), Value(0.0), Value(5.0), Value(h4_30888), st4_30881}; invoke(t60945, NM(82), SITE(37693), t60946, uint32_t(5)); }); });
(void)({ const Value t60947 = P14_30877; ({ const Value t60948[] = {({ const Value t60949 = global(NM(154), SITE(37694)); ({ const Value t60950[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w3605, "", 2, {Value(a2_30887), Value(h4_30888)}, 2))}; invoke(t60949, NM(100), SITE(37695), t60950, uint32_t(2)); }); }), st4_30881, Value(1.0)}; invoke(t60947, NM(246), SITE(37696), t60948, uint32_t(3)); }); });
}
} }
Value l_30882 = Value(array());
{ double e_30891 = 0.0;
for (; (e_30891 < 14.0); (e_30891 = (e_30891 + 1.0))) {
(void)({ const Value t60952 = l_30882; ({ const Value t60953[] = {listed({listed({Value((10.0 + (e_30891 * 10.0))), Value(0.0)}), listed({Value((10.0 + (e_30891 * 10.0))), Value(16.0)})}), listed({listed({Value((10.0 + (e_30891 * 10.0))), Value((8.0 + (5.0 * num(({ const Value t60954 = T4_30876; ({ const Value t60955[] = {Value((60.0 + e_30891))}; invoke(t60954, NM(126), SITE(37697), t60955, uint32_t(1)); }); })))))}), listed({Value((20.0 + (e_30891 * 10.0))), Value((8.0 + (5.0 * num(({ const Value t60956 = T4_30876; ({ const Value t60957[] = {Value((60.0 + e_30891))}; invoke(t60956, NM(126), SITE(37698), t60957, uint32_t(1)); }); })))))})})}; invoke(t60952, NM(2), SITE(37699), t60953, uint32_t(2)); }); });
} }
(void)({ const Value t60958 = P14_30877; ({ const Value t60959[] = {l_30882, st4_30881, Value(1.1)}; invoke(t60958, NM(246), SITE(37700), t60959, uint32_t(3)); }); });
for (Walk t60960(listed({listed({Value((-170.0)), Value(96.0), Value(1.0)}), listed({Value(60.0), Value(120.0), Value(1.0)}), listed({Value(134.0), Value(84.0), Value(0.0)})})); t60960.next();) { const Value t60961 = listOf(t60960.now()); Value a2_30892 = element(t60961, 0.0); Value h4_30893 = element(t60961, 1.0); Value red_30894 = element(t60961, 2.0);
{
(void)({ const Value t60962 = P14_30877; ({ const Value t60963[] = {listed({listed({Value((num(a2_30892) - 3.4)), Value(0.0)}), listed({Value((num(a2_30892) - 2.0)), h4_30893}), listed({add(a2_30892, Value(2.0)), h4_30893}), listed({add(a2_30892, Value(3.4)), Value(0.0)})}), ({ const Value t60964[] = {listed({Value(226.0), Value(224.0), Value(218.0)})}; call(q2_30878, undefined, t60964, uint32_t(1)); })}; invoke(t60962, NM(245), SITE(37701), t60963, uint32_t(2)); }); });
if (truthy(red_30894)) {
{ double e_30895 = 0.0;
for (; (e_30895 < 4.0); (e_30895 = (e_30895 + 1.0))) {
(void)({ const Value t60966 = P14_30877; ({ const Value t60967[] = {Value(({ double t60968 = (num(a2_30892) - 2.8); (t60968 + (0.16 * e_30895)); })), Value((num(h4_30893) * (0.32 + (e_30895 * 0.19)))), Value((5.4 - (0.3 * e_30895))), Value((num(h4_30893) * 0.09)), ({ const Value t60969[] = {listed({Value(206.0), Value(66.0), Value(50.0)})}; call(q2_30878, undefined, t60969, uint32_t(1)); }), Value(false)}; invoke(t60966, NM(82), SITE(37702), t60967, uint32_t(6)); }); });
} }
}
(void)({ const Value t60970[] = {K_30874, P14_30877, a2_30892, h4_30893, Value(5.0), Value(60.0), Value(0.8), a2_30892}; call(G.steam_3014, undefined, t60970, uint32_t(8)); });
if ((less(({ const Value t60971[] = {K_30874}; call(G.eve3_2965, undefined, t60971, uint32_t(1)); }), Value(0.2), 1) && (std::sin(num(add(Value((num(get(K_30874, NM(123), SITE(37703))) * 2.2)), a2_30892))) > 0.0))) {
(void)({ const Value t60972 = T4_30876; ({ const Value t60973[] = {({ const Value t60974 = P14_30877; ({ const Value t60975[] = {a2_30892}; invoke(t60974, NM(83), SITE(37704), t60975, uint32_t(1)); }); }), ({ const Value t60976 = P14_30877; ({ const Value t60977[] = {h4_30893}; invoke(t60976, NM(241), SITE(37705), t60977, uint32_t(1)); }); }), Value(2.0), G.RED15_2949}; invoke(t60972, NM(204), SITE(37706), t60973, uint32_t(4)); }); });
}
}
}
if (less(({ const Value t60978[] = {K_30874}; call(G.eve3_2965, undefined, t60978, uint32_t(1)); }), Value(0.05), 1)) {
{
Value pts3_30896 = Value(array());
{ double e_30897 = 0.0;
for (; (e_30897 < 90.0); (e_30897 = (e_30897 + 1.0))) {
(void)({ const Value t60980 = pts3_30896; ({ const Value t60981[] = {listed({Value(((-150.0) + (300.0 * num(({ const Value t60982 = T4_30876; ({ const Value t60983[] = {Value((100.0 + e_30897))}; invoke(t60982, NM(126), SITE(37707), t60983, uint32_t(1)); }); }))))), Value((3.0 + (60.0 * Jpow(num(({ const Value t60984 = T4_30876; ({ const Value t60985[] = {Value((200.0 + e_30897))}; invoke(t60984, NM(126), SITE(37708), t60985, uint32_t(1)); }); })), 2.4))))})}; invoke(t60980, NM(2), SITE(37709), t60981, uint32_t(1)); }); });
} }
(void)({ const Value t60986[] = {K_30874, P14_30877, pts3_30896, listed({Value(255.0), Value(206.0), Value(140.0)}), ({ const Value t60987[] = {K_30874}; call(G.eve3_2965, undefined, t60987, uint32_t(1)); }), Value(1.0)}; call(G.lampRow_2292, undefined, t60986, uint32_t(6)); });
}
}
double fl_30883 = (6.0 + (2.0 * num(({ const Value t60988[] = {Value(3.0), Value(9.0), Value((num(get(K_30874, NM(123), SITE(37710))) * 3.0))}; call(G.noise_227, undefined, t60988, uint32_t(3)); }))));
(void)({ const Value t60989 = P14_30877; ({ const Value t60990[] = {listed({listed({Value((-60.8)), Value(58.0)}), listed({Value((-62.4)), Value((58.0 + (fl_30883 * 0.6))), Value((-60.0)), Value((58.0 + fl_30883))}), listed({Value((-57.6)), Value((58.0 + (fl_30883 * 0.5))), Value((-59.2)), Value(58.0)})}), ({ const Value t60991 = K_30874; ({ const Value t60992[] = {listed({Value(255.0), Value(170.0), Value(80.0)}), Value(0.85)}; invoke(t60991, NM(233), SITE(37711), t60992, uint32_t(2)); }); })}; invoke(t60989, NM(481), SITE(37712), t60990, uint32_t(2)); }); });
(void)({ const Value t60993 = P14_30877; ({ const Value t60994[] = {listed({listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-60.0)), Value(58.0)})})}), st4_30881, Value(1.4)}; invoke(t60993, NM(246), SITE(37713), t60994, uint32_t(3)); }); });
if (less(({ const Value t60995[] = {K_30874}; call(G.eve3_2965, undefined, t60995, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t60996[] = {K_30874, ({ const Value t60997 = P14_30877; ({ const Value t60998[] = {Value((-60.0))}; invoke(t60997, NM(83), SITE(37714), t60998, uint32_t(1)); }); }), ({ const Value t60999 = P14_30877; ({ const Value t61000[] = {Value(62.0)}; invoke(t60999, NM(241), SITE(37715), t61000, uint32_t(1)); }); }), Value((30.0 * num(get(P14_30877, NM(235), SITE(37716))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(({ const Value t61001[] = {K_30874}; call(G.eve3_2965, undefined, t61001, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t60996, uint32_t(6)); });
}
return undefined;
}
Value w3604(const Call& c) { (void)c;  return Value(f3604(c[0], c[1], c[2])); }
// H6 105353
Value f3911(double q2_33280, Value up6_33184, Value m3_33187, double o_33276) { 
return ({ const Value t64819[] = {add(m3_33187, Value(f3910(q2_33280))), Value(o_33276)}; call(up6_33184, undefined, t64819, uint32_t(2)); });
}
// function 107584
Value w3977(const Call& c) { (void)c;   const Value z_33662 = c.fn->held_()[0]; const double ha_33673 = num(c.fn->held_()[1]); const double hb_33674 = num(c.fn->held_()[2]); const Value a2_33671 = c.fn->held_()[3]; const Value b_33672 = c.fn->held_()[4];  Value v_33685 = c[0]; 
return listed({element(v_33685, 0.0), element(v_33685, 1.0), add(z_33662, f3975(element(v_33685, 0.0), ha_33673, hb_33674, a2_33671, b_33672))});
}
// Y 110244
Value f4283(double i2_35549, double j_35550, Value l_35510, Value N8_35542) { 
return ({ Value t69016 = get(element(l_35510, i2_35549), NM(188), SITE(42781)); add(t69016, Value(({ double t69015 = (({ Value t69014 = get(element(l_35510, i2_35549), NM(182), SITE(42782)); (num(t69014) - num(get(element(l_35510, i2_35549), NM(188), SITE(42783)))); }) * j_35550); (t69015 / (num(N8_35542) - 1.0)); }))); });
}
// function 112983
Value w4372(const Call& c) { (void)c;   const Value K_36003 = c.fn->held_()[0]; const Value k_36031 = c.fn->held_()[1];  Value X_36033 = c[0]; 
return Value(((num(add(X_36033, Value((num(get(K_36003, NM(58), SITE(43109))) / 2.0)))) * 100.0) * num(k_36031)));
}
// slim4 113334
Value f4431(double x_36395, Value y_36396, Value z_36397, Value E2_36100) { Globals& G = *now_; 
Value g_36398 = get(E2_36100, NM(1782), SITE(43714));
if ((!truthy(g_36398) || less(z_36397, element(({ const Value t70655 = get(g_36398, NM(53), SITE(43715)); ({ const Value t70656[] = {Value((-1.0))}; invoke(t70655, NM(53), SITE(43716), t70656, uint32_t(1)); }); }), 0.0), 1))) {
return Value(x_36395);
}
double f3_36399 = ({ Value t70661 = ({ const Value t70657[] = {g_36398, y_36396}; call(G.round8_3617, undefined, t70657, uint32_t(2)); }); (num(t70661) * num(({ const Value t70658[] = {Value(((num(element(({ const Value t70659 = get(g_36398, NM(53), SITE(43717)); ({ const Value t70660[] = {Value((-1.0))}; invoke(t70659, NM(53), SITE(43718), t70660, uint32_t(1)); }); }), 0.0)) - num(z_36397)) / 14.0))}; call(G.clamp4_222, undefined, t70658, uint32_t(1)); }))); });
return (truthy(f3_36399) ? ({ const Value t70662[] = {Value(x_36395), Value(Jmin(x_36395, num(({ const Value t70663[] = {get(g_36398, NM(53), SITE(43719)), z_36397}; call(G.line4_3621, undefined, t70663, uint32_t(2)); })))), Value(f3_36399)}; call(G.mix3_223, undefined, t70662, uint32_t(3)); }) : Value(x_36395));
}
// f3 113444
Value w4457(const Call& c) { (void)c;   const double tw_36116 = num(c.fn->held_()[0]); const double kE_36118 = num(c.fn->held_()[1]); const double S37_36106 = num(c.fn->held_()[2]); const double sideY_36115 = num(c.fn->held_()[3]); const double th2_36117 = num(c.fn->held_()[4]); const double TT_36108 = num(c.fn->held_()[5]);  Value p_36507 = c[0]; 
return ({ Value t70866 = element(p_36507, 0.0); f4421(t70866, element(p_36507, 1.0), Value(0.0), tw_36116, kE_36118, S37_36106, sideY_36115, th2_36117, TT_36108); });
}
// function 113500
Value w4474(const Call& c) { Globals& G = *now_; (void)c;   const Value base10_36346 = c.fn->held_()[0]; const Value l_36555 = c.fn->held_()[1];  Value y_36556 = c[0]; 
Value v_36557 = ({ const Value t70925[] = {Value((num(y_36556) - num(base10_36346))), Value(0.0), Value((num(lengthOf(l_36555, SITE(43832))) - 1.0))}; call(G.clamp4_222, undefined, t70925, uint32_t(3)); }); double a2_36558 = std::floor(num(v_36557)); double b_36559 = Jmin((num(lengthOf(l_36555, SITE(43833))) - 1.0), (a2_36558 + 1.0));
return ((equal(element(l_36555, a2_36558), null) || equal(element(l_36555, b_36559), null)) ? null : ((std::fabs(({ Value t70927 = element(l_36555, a2_36558); (num(t70927) - num(element(l_36555, b_36559))); })) > 4.0) ? element(l_36555, a2_36558) : ({ const Value t70926[] = {element(l_36555, a2_36558), element(l_36555, b_36559), Value((num(v_36557) - a2_36558))}; call(G.mix3_223, undefined, t70926, uint32_t(3)); })));
}
// b 113643
Value f4507(double e2_36782, double g2_36783, Value x02_36756, Value H6_36755, Value z0_36757, Value R3_36758) { 
const Value t71044 = listOf(f4505(e2_36782, g2_36783, R3_36758, x02_36756, H6_36755, z0_36757)); Value n4_36784 = element(t71044, 1.0);
return listed({listed({add(x02_36756, Value((num(element(n4_36784, 0.0)) * 19.0))), Value(({ double t71045 = (num(get(H6_36755, NM(8), SITE(43883))) - 29.0); (t71045 + (num(element(n4_36784, 1.0)) * 16.0)); })), Value(({ double t71046 = (num(z0_36757) - 2.0); (t71046 + (num(element(n4_36784, 2.0)) * 9.0)); }))}), n4_36784});
}
// function 136576
Value w4687(const Call& c) { (void)c;   const double s2_37807 = num(c.fn->held_()[0]);  const Value t73060 = listOf(c[0]); Value u_37814 = element(t73060, 0.0); Value v_37815 = element(t73060, 1.0); 
return listed({Value((num(u_37814) * s2_37807)), v_37815});
}
// draw 136581
Value w4691(const Call& c) { Globals& G = *now_; (void)c;   const Value near13_37808 = c.fn->held_()[0]; const Value far7_37809 = c.fn->held_()[1]; const Value q2_37806 = c.fn->held_()[2]; const Value P14_37804 = c.fn->held_()[3];  Value tall2_37823 = c[0]; 
(void)({ const Value t73071 = tall2_37823; set(near13_37808, NM(276), t73071, SITE(44978)); t73071; });
if (truthy(far7_37809)) {
(void)({ const Value t73072 = tall2_37823; set(far7_37809, NM(276), t73072, SITE(44979)); t73072; });
}
(void)({ Value t73074; t73074 = ({ const Value t73075 = q2_37806; const Value t73076 = get(t73075, NM(317), SITE(44980)); if (t73076.none()) goto L73073; ({ const Value t73077[] = {P14_37804, near13_37808, far7_37809}; call(t73076, t73075, t73077, uint32_t(3)); }); }); L73073: t73074; });
if (truthy(far7_37809)) {
(void)({ const Value t73078[] = {far7_37809, q2_37806, P14_37804, Value(true)}; call(G.wall3_4150, undefined, t73078, uint32_t(4)); });
}
(void)({ const Value t73079[] = {near13_37808, q2_37806, P14_37804, Value(false)}; call(G.wall3_4150, undefined, t73079, uint32_t(4)); });
return undefined;
}
// prop 138281
Value f4717(Value c2_38102, Value a2_38103, Value k_38104) { Globals& G = *now_; 
bool left_38105 = (equal(get(a2_38103, NM(57), SITE(45288)), TX(2620)) || equal(get(a2_38103, NM(57), SITE(45289)), TX(1405))); Value x_38106 = (left_38105 ? get(a2_38103, NM(1141), SITE(45290)) : get(a2_38103, NM(1828), SITE(45291))); Value y_38107 = (left_38105 ? get(a2_38103, NM(1142), SITE(45292)) : get(a2_38103, NM(607), SITE(45293))); double d_38108 = ((G.Fc_4255 < 0.0) ? (-1.0) : 1.0);
(void)({ const double t73617 = (less(k_38104, Value(14.0), 0) ? 1.0 : 1.2); set(c2_38102, NM(162), Value(t73617), SITE(45294)); t73617; });
(void)({ const Value t73618 = get(get(a2_38103, NM(91), SITE(45295)), NM(48), SITE(45296)); set(c2_38102, NM(158), t73618, SITE(45297)); t73618; });
(void)({ const Value t73621 = ({ const Value t73620 = ({ Value t73619 = made(SHAPE(677), {TX(366), TX(366), get(get(a2_38103, NM(91), SITE(45298)), NM(143), SITE(45299)), TX(2625), TX(2626), TX(2627), TX(2628)}); element(t73619, get(a2_38103, NM(57), SITE(45300))); }); truthy(t73620) ? t73620 : TX(2629); }); set(c2_38102, NM(25), t73621, SITE(45301)); t73621; });
(void)({ const Value t73622 = c2_38102; invoke(t73622, NM(159), SITE(45302), nullptr, uint32_t(0)); });
if (equal(get(a2_38103, NM(57), SITE(45303)), TX(623))) {
{
(void)({ const Value t73623 = c2_38102; ({ const Value t73624[] = {Value((num(x_38106) - (0.045 * num(k_38104)))), Value((num(y_38107) - (0.1 * num(k_38104)))), Value((0.09 * num(k_38104))), Value((0.11 * num(k_38104)))}; invoke(t73623, NM(214), SITE(45304), t73624, uint32_t(4)); }); });
}
}
if (equal(get(a2_38103, NM(57), SITE(45305)), TX(2630))) {
(void)({ double t73625 = (num(y_38107) - (0.04 * num(k_38104))); f4716(c2_38102, x_38106, t73625, (0.12 * num(k_38104)), 0.3); });
}
if (equal(get(a2_38103, NM(57), SITE(45306)), TX(694))) {
{
double w_38109 = (0.28 * num(k_38104)); double h4_38110 = (0.33 * num(k_38104)); Value t_38111 = add(y_38107, Value((0.05 * num(k_38104))));
(void)({ const Value t73626 = c2_38102; ({ const Value t73627[] = {Value((num(x_38106) - (w_38109 * 0.5))), t_38111, Value(w_38109), Value(h4_38110)}; invoke(t73626, NM(214), SITE(45307), t73627, uint32_t(4)); }); });
(void)({ const Value t73628 = c2_38102; ({ const Value t73629[] = {Value((num(x_38106) - (w_38109 * 0.28))), t_38111}; invoke(t73628, NM(166), SITE(45308), t73629, uint32_t(2)); }); });
(void)({ const Value t73630 = c2_38102; ({ const Value t73631[] = {Value((num(x_38106) - (w_38109 * 0.2))), y_38107}; invoke(t73630, NM(165), SITE(45309), t73631, uint32_t(2)); }); });
(void)({ const Value t73632 = c2_38102; ({ const Value t73633[] = {add(x_38106, Value((w_38109 * 0.2))), y_38107}; invoke(t73632, NM(165), SITE(45310), t73633, uint32_t(2)); }); });
(void)({ const Value t73634 = c2_38102; ({ const Value t73635[] = {add(x_38106, Value((w_38109 * 0.28))), t_38111}; invoke(t73634, NM(165), SITE(45311), t73635, uint32_t(2)); }); });
(void)({ const Value t73636 = c2_38102; ({ const Value t73637[] = {Value((num(x_38106) - (w_38109 * 0.32))), add(t_38111, Value((h4_38110 * 0.22)))}; invoke(t73636, NM(166), SITE(45312), t73637, uint32_t(2)); }); });
(void)({ const Value t73638 = c2_38102; ({ const Value t73639[] = {add(x_38106, Value((w_38109 * 0.32))), add(t_38111, Value((h4_38110 * 0.8)))}; invoke(t73638, NM(165), SITE(45313), t73639, uint32_t(2)); }); });
(void)({ const Value t73640 = c2_38102; ({ const Value t73641[] = {add(x_38106, Value((w_38109 * 0.32))), add(t_38111, Value((h4_38110 * 0.22)))}; invoke(t73640, NM(166), SITE(45314), t73641, uint32_t(2)); }); });
(void)({ const Value t73642 = c2_38102; ({ const Value t73643[] = {Value((num(x_38106) - (w_38109 * 0.32))), add(t_38111, Value((h4_38110 * 0.8)))}; invoke(t73642, NM(165), SITE(45315), t73643, uint32_t(2)); }); });
}
}
if (equal(get(a2_38103, NM(57), SITE(45316)), TX(2620))) {
{
(void)({ const Value t73644 = c2_38102; ({ const Value t73645[] = {x_38106, add(y_38107, Value((0.11 * num(k_38104)))), Value((0.145 * num(k_38104))), Value(0.0), Value(G.TAU62_4201)}; invoke(t73644, NM(175), SITE(45317), t73645, uint32_t(5)); }); });
(void)({ const Value t73646 = c2_38102; ({ const Value t73647[] = {add(x_38106, Value(((d_38108 * 0.02) * num(k_38104)))), add(y_38107, Value((0.06 * num(k_38104))))}; invoke(t73646, NM(166), SITE(45318), t73647, uint32_t(2)); }); });
(void)({ const Value t73648 = c2_38102; ({ const Value t73649[] = {add(x_38106, Value(((d_38108 * 0.14) * num(k_38104)))), add(y_38107, Value((0.07 * num(k_38104))))}; invoke(t73648, NM(165), SITE(45319), t73649, uint32_t(2)); }); });
(void)({ const Value t73650 = c2_38102; ({ const Value t73651[] = {add(x_38106, Value(((d_38108 * 0.02) * num(k_38104)))), add(y_38107, Value((0.15 * num(k_38104))))}; invoke(t73650, NM(166), SITE(45320), t73651, uint32_t(2)); }); });
(void)({ const Value t73652 = c2_38102; ({ const Value t73653[] = {add(x_38106, Value(((d_38108 * 0.14) * num(k_38104)))), add(y_38107, Value((0.14 * num(k_38104))))}; invoke(t73652, NM(165), SITE(45321), t73653, uint32_t(2)); }); });
}
}
if (equal(get(a2_38103, NM(57), SITE(45322)), TX(1405))) {
{
(void)({ const Value t73654 = c2_38102; ({ const Value t73655[] = {x_38106, add(y_38107, Value((0.15 * num(k_38104)))), Value((0.19 * num(k_38104))), Value(0.0), Value(G.TAU62_4201)}; invoke(t73654, NM(175), SITE(45323), t73655, uint32_t(5)); }); });
(void)({ const Value t73656 = c2_38102; ({ const Value t73657[] = {add(x_38106, Value((0.06 * num(k_38104)))), add(y_38107, Value((0.15 * num(k_38104))))}; invoke(t73656, NM(166), SITE(45324), t73657, uint32_t(2)); }); });
(void)({ const Value t73658 = c2_38102; ({ const Value t73659[] = {x_38106, add(y_38107, Value((0.15 * num(k_38104)))), Value((0.06 * num(k_38104))), Value(0.0), Value(G.TAU62_4201)}; invoke(t73658, NM(175), SITE(45325), t73659, uint32_t(5)); }); });
{ double n3_38112 = 0.0;
for (; (n3_38112 < 5.0); (n3_38112 = (n3_38112 + 1.0))) {
{
double e_38113 = ((({ double t73661 = n3_38112; (t73661 * G.TAU62_4201); }) / 5.0) + 0.3);
(void)({ const Value t73662 = c2_38102; ({ const Value t73663[] = {add(x_38106, Value(((std::cos(e_38113) * 0.06) * num(k_38104)))), add(y_38107, Value(((0.15 + (std::sin(e_38113) * 0.06)) * num(k_38104))))}; invoke(t73662, NM(166), SITE(45326), t73663, uint32_t(2)); }); });
(void)({ const Value t73664 = c2_38102; ({ const Value t73665[] = {add(x_38106, Value(((std::cos(e_38113) * 0.17) * num(k_38104)))), add(y_38107, Value(((0.15 + (std::sin(e_38113) * 0.17)) * num(k_38104))))}; invoke(t73664, NM(165), SITE(45327), t73665, uint32_t(2)); }); });
}
} }
}
}
if (equal(get(a2_38103, NM(57), SITE(45328)), TX(2631))) {
{
double X_38114 = (num(x_38106) - ((d_38108 * 0.22) * num(k_38104)));
(void)({ const Value t73666 = c2_38102; ({ const Value t73667[] = {Value((X_38114 - (0.08 * num(k_38104)))), Value((num(y_38107) - (0.02 * num(k_38104)))), Value((0.16 * num(k_38104))), Value((0.44 * num(k_38104))), Value((0.05 * num(k_38104)))}; invoke(t73666, NM(1508), SITE(45329), t73667, uint32_t(5)); }); });
(void)({ const Value t73668 = c2_38102; ({ const Value t73669[] = {Value(X_38114), Value((num(y_38107) - (0.02 * num(k_38104))))}; invoke(t73668, NM(166), SITE(45330), t73669, uint32_t(2)); }); });
(void)({ const Value t73670 = c2_38102; ({ const Value t73671[] = {Value(X_38114), Value((num(y_38107) - (0.08 * num(k_38104))))}; invoke(t73670, NM(165), SITE(45331), t73671, uint32_t(2)); }); });
(void)({ const Value t73672 = c2_38102; ({ const Value t73673[] = {Value((X_38114 + ((d_38108 * 0.1) * num(k_38104)))), Value((num(y_38107) - (0.16 * num(k_38104)))), add(x_38106, Value(((d_38108 * 0.06) * num(k_38104)))), Value((num(y_38107) - (0.02 * num(k_38104))))}; invoke(t73672, NM(212), SITE(45332), t73673, uint32_t(4)); }); });
(void)({ const Value t73674 = c2_38102; ({ const Value t73675[] = {add(x_38106, Value(((d_38108 * 0.22) * num(k_38104)))), Value((num(y_38107) - (0.01 * num(k_38104))))}; invoke(t73674, NM(165), SITE(45333), t73675, uint32_t(2)); }); });
}
}
if (equal(get(a2_38103, NM(57), SITE(45334)), TX(626))) {
{
(void)({ const Value t73676 = c2_38102; ({ const Value t73677[] = {Value((num(x_38106) - ((d_38108 * 0.3) * num(k_38104)))), Value((num(y_38107) - (0.42 * num(k_38104))))}; invoke(t73676, NM(166), SITE(45335), t73677, uint32_t(2)); }); });
(void)({ const Value t73678 = c2_38102; ({ const Value t73679[] = {add(x_38106, Value(((d_38108 * 0.34) * num(k_38104)))), add(y_38107, Value((0.5 * num(k_38104))))}; invoke(t73678, NM(165), SITE(45336), t73679, uint32_t(2)); }); });
(void)({ const Value t73680 = c2_38102; ({ const Value t73681[] = {add(x_38106, Value(((d_38108 * 0.14) * num(k_38104)))), add(y_38107, Value((0.55 * num(k_38104))))}; invoke(t73680, NM(166), SITE(45337), t73681, uint32_t(2)); }); });
(void)({ const Value t73682 = c2_38102; ({ const Value t73683[] = {add(x_38106, Value(((d_38108 * 0.54) * num(k_38104)))), add(y_38107, Value((0.55 * num(k_38104))))}; invoke(t73682, NM(165), SITE(45338), t73683, uint32_t(2)); }); });
}
}
if (equal(get(a2_38103, NM(57), SITE(45339)), TX(59))) {
(void)({ const Value t73684 = c2_38102; ({ const Value t73685[] = {Value((num(x_38106) - (0.025 * num(k_38104)))), Value((num(y_38107) - (0.08 * num(k_38104)))), Value((0.05 * num(k_38104))), Value((0.14 * num(k_38104)))}; invoke(t73684, NM(214), SITE(45340), t73685, uint32_t(4)); }); });
}
if (!equal(get(a2_38103, NM(57), SITE(45341)), TX(626))) {
(void)({ const Value t73686 = c2_38102; invoke(t73686, NM(161), SITE(45342), nullptr, uint32_t(0)); });
}
(void)({ const Value t73687 = c2_38102; invoke(t73687, NM(163), SITE(45343), nullptr, uint32_t(0)); });
return undefined;
}
// D9 142544
Value f4774(Value x2_38394, Value n3_38387, double hold4_38386) { 
Value o_38395 = ({ const Value t74296[] = {n3_38387}; construct(global(NM(424), SITE(45730)), t74296, uint32_t(1)); });
{ double i_38396 = 0.0;
for (; ({ double t74298 = i_38396; (t74298 < (num(n3_38387) - 3.0)); }); (i_38396 = (i_38396 + 1.0))) {
{
double e_38397 = (hold4_38386 * ({ double t74301 = ({ double t74300 = ({ Value t74299 = element(x2_38394, (i_38396 + 3.0)); (num(t74299) - (3.0 * num(element(x2_38394, (i_38396 + 2.0))))); }); (t74300 + (3.0 * num(element(x2_38394, (i_38396 + 1.0))))); }); (t74301 - num(element(x2_38394, i_38396))); }));
(void)({ const Value t74302 = o_38395; const Value t74303 = Value(i_38396); const Value t74304 = element(t74302, t74303); const double t74305 = (num(t74304) - e_38397); put(t74302, t74303, Value(t74305)); t74305; });
(void)({ const Value t74306 = o_38395; const Value t74307 = Value((i_38396 + 1.0)); const Value t74308 = element(t74306, t74307); const Value t74309 = add(t74308, Value((3.0 * e_38397))); put(t74306, t74307, t74309); t74309; });
(void)({ const Value t74310 = o_38395; const Value t74311 = Value((i_38396 + 2.0)); const Value t74312 = element(t74310, t74311); const double t74313 = (num(t74312) - (3.0 * e_38397)); put(t74310, t74311, Value(t74313)); t74313; });
(void)({ const Value t74314 = o_38395; const Value t74315 = Value((i_38396 + 3.0)); const Value t74316 = element(t74314, t74315); const Value t74317 = add(t74316, Value(e_38397)); put(t74314, t74315, t74317); t74317; });
}
} }
{ double i_38398 = 0.0;
for (; less(Value(i_38398), n3_38387, 0); (i_38398 = (i_38398 + 1.0))) {
(void)({ const Value t74319 = o_38395; const Value t74320 = Value(i_38398); const Value t74321 = element(t74319, t74320); const Value t74322 = add(t74321, element(x2_38394, i_38398)); put(t74319, t74320, t74322); t74322; });
} }
return o_38395;
}
// function 151334
Value w4822(const Call& c) { (void)c;   const Value id_38694 = c.fn->held_()[0];  Value c2_38700 = c[0]; 
return Value(!equal(get(c2_38700, NM(49), SITE(46140)), id_38694));
}
// hear2 152582
Value f4939(Value s2_39041, Box* ctx_38985, Box* n3_38984, Value D9_38983) { Globals& G = *now_; 
Value st4_39042 = get(s2_39041, NM(1984), SITE(47051));
if (!truthy(st4_39042)) {
return undefined;
}
Value x_39043 = f4951(s2_39041, n3_38984, D9_38983);
(void)({ const Value t75646 = TX(2); set(st4_39042, NM(967), t75646, SITE(47052)); t75646; });
if (less(({ const Value t75647[] = {({ const Value t75648 = get(s2_39041, NM(106), SITE(47053)); truthy(t75648) ? t75648 : Value(1.0); }), get(x_39043, NM(1342), SITE(47054)), get(s2_39041, NM(1958), SITE(47055)), Value(77.0)}; call(G.hash_226, undefined, t75647, uint32_t(4)); }), Value(0.62), 1)) {
return undefined;
}
Value l_39044 = ({ const Value t75649 = G.TALK2_4591; ({ const Value t75650[] = {Value(function(w4940, "", 1, {st4_39042, x_39043}, 2))}; invoke(t75649, NM(52), SITE(47056), t75650, uint32_t(1)); }); });
if (!truthy(lengthOf(l_39044, SITE(47057)))) {
{
if (less(get(x_39043, NM(115), SITE(47058)), Value(40.0), 1)) {
(void)({ const Value t75651 = Value(array()); set(st4_39042, NM(1896), t75651, SITE(47059)); t75651; });
}
return undefined;
}
}
Value near13_39045 = ({ const Value t75652 = l_39044; ({ const Value t75653[] = {Value(function(w4941, "", 1, {}, 2))}; invoke(t75652, NM(52), SITE(47060), t75653, uint32_t(1)); }); }); Value from3_39046 = (truthy(({ const Value t75656 = lengthOf(near13_39045, SITE(47061)); !truthy(t75656) ? t75656 : Value(less(({ const Value t75654[] = {({ const Value t75655 = get(s2_39041, NM(106), SITE(47062)); truthy(t75655) ? t75655 : Value(1.0); }), get(x_39043, NM(1342), SITE(47063)), get(s2_39041, NM(1958), SITE(47064)), Value(78.0)}; call(G.hash_226, undefined, t75654, uint32_t(4)); }), Value(0.7), 0)); })) ? near13_39045 : l_39044); Value t_39047 = element(from3_39046, std::floor(({ Value t75659 = ({ const Value t75657[] = {({ const Value t75658 = get(s2_39041, NM(106), SITE(47065)); truthy(t75658) ? t75658 : Value(1.0); }), get(x_39043, NM(1342), SITE(47066)), get(s2_39041, NM(1958), SITE(47067)), Value(79.0)}; call(G.hash_226, undefined, t75657, uint32_t(4)); }); (num(t75659) * num(lengthOf(from3_39046, SITE(47068)))); })));
(void)({ const Value t75660 = element(t_39047, 0.0); set(st4_39042, NM(967), t75660, SITE(47069)); t75660; });
(void)({ const Value t75661 = get(st4_39042, NM(1896), SITE(47070)); ({ const Value t75662[] = {element(t_39047, 0.0)}; invoke(t75661, NM(2), SITE(47071), t75662, uint32_t(1)); }); });
return undefined;
}
Value w4939(const Call& c) { (void)c; Box* ctx_38985 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_38984 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_38983 = c.fn->held_()[2]; return Value(f4939(c[0], ctx_38985, n3_38984, D9_38983)); }
// dnf 153087
Value f4991(Value x_39224) { 
return ({ const bool t76130 = looseEqual(get(x_39224, NM(2052), SITE(47498)), null); t76130 ? Value(t76130) : get(x_39224, NM(924), SITE(47499)); });
}
// function 153256
Value w5015(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39285 = c.fn->held_()[0];  Value i2_39301 = c[0]; 
return Value(({ Value t76360 = get(element(G.CARS4_4615, i2_39301), NM(1948), SITE(47647)); less(t76360, Value(Jmin(3.0, num(add(({ const Value t76359[] = {s2_39285}; call(G.tier_4774, undefined, t76359, uint32_t(1)); }), Value(1.0))))), 2); }));
}
// view9 155670
Value w5214(const Call& c) { Globals& G = *now_; (void)c;     Value s2_39957 = c[0]; Value t79067 = c[1]; if (t79067.undef()) t79067 = TX(2892); Value screen5_39958 = t79067; Value arg_39959 = c[2]; 
Value v_39960 = (truthy(get(s2_39957, NM(1994), SITE(50361))) ? ({ const Value t79068 = G.V2_4869; ({ const Value t79069[] = {s2_39957}; invoke(t79068, NM(1994), SITE(50352), t79069, uint32_t(1)); }); }) : (truthy(get(s2_39957, NM(479), SITE(50360))) ? ({ const Value t79070 = G.V2_4869; ({ const Value t79071[] = {s2_39957}; invoke(t79070, NM(1346), SITE(50353), t79071, uint32_t(1)); }); }) : (truthy(get(s2_39957, NM(2035), SITE(50359))) ? (equal(get(get(s2_39957, NM(2035), SITE(50356)), NM(1756), SITE(50357)), TX(512)) ? ({ const Value t79072 = G.V2_4869; ({ const Value t79073[] = {s2_39957}; invoke(t79072, NM(48), SITE(50354), t79073, uint32_t(1)); }); }) : ({ const Value t79074 = G.V2_4869; ({ const Value t79075[] = {s2_39957}; invoke(t79074, NM(2165), SITE(50355), t79075, uint32_t(1)); }); })) : ({ const Value t79077 = ({ const Value t79076 = element(G.V2_4869, screen5_39958); truthy(t79076) ? t79076 : get(G.V2_4869, NM(1901), SITE(50358)); }); ({ const Value t79078[] = {s2_39957, arg_39959}; call(t79077, undefined, t79078, uint32_t(2)); }); }))));
(void)({ const Value t79080 = v_39960; Value t79079 = get(t79080, NM(1836), SITE(50362)); if (!truthy(t79079)) { t79079 = ({ const Value t79081[] = {s2_39957}; call(G.base9_4865, undefined, t79081, uint32_t(1)); }); set(t79080, NM(1836), t79079, SITE(50363)); } t79079; });
(void)({ const Value t79083 = v_39960; Value t79082 = get(t79083, NM(1956), SITE(50364)); if (!truthy(t79082)) { t79082 = Value(array()); set(t79083, NM(1956), t79082, SITE(50365)); } t79082; });
for (Walk t79084(get(v_39960, NM(1956), SITE(50366))); t79084.next();) { Value g_39961 = t79084.now();
(void)({ const Value t79087 = ({ const Value t79085 = get(g_39961, NM(1953), SITE(50367)); ({ const Value t79086[] = {Value(function(w5215, "", 1, {s2_39957}, 2))}; invoke(t79085, NM(16), SITE(50368), t79086, uint32_t(1)); }); }); set(g_39961, NM(1953), t79087, SITE(50369)); t79087; });
}
return v_39960;
}
// function 156711
Value w5278(const Call& c) { (void)c;     Value p2_40206 = c[0]; 
return ({ const Value t79662 = p2_40206; ({ const Value t79663[] = {Value(0.033), Value(0.0), Value(function(w5279, "", 1, {}, 2))}; invoke(t79662, NM(431), SITE(50717), t79663, uint32_t(3)); }); });
}
// boots 157582
Value f5331(Value c2_40422, Value what_40423) { Globals& G = *now_; 
const Value t80105 = c2_40422; needObject(t80105); Value G16_40424 = get(t80105, NM(425), SITE(51030)); Value X_40425 = ({ const Value t80106[] = {get(G16_40424, NM(82), SITE(51031)), Value((num(get(G16_40424, NM(128), SITE(51032))) - 1.1)), add(get(G16_40424, NM(128), SITE(51033)), Value(1.1))}; call(G.clamp34_4933, undefined, t80106, uint32_t(3)); }); bool clu_40426 = equal(what_40423, TX(2728)); Value mx_40427 = add(X_40425, Value(0.98));
return made(SHAPE(852), {what_40423, listed({add(X_40425, Value(0.3)), Value(0.8), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({Value(1.15), Value(3.75)}), listed({listed({Value(1.9), ({ const Value t80107 = get(c2_40422, NM(1357), SITE(51034)); truthy(t80107) ? t80107 : get(c2_40422, NM(909), SITE(51035)); }), what_40423})}), ({ Arr* t80108 = array(2); spread(t80108, ({ const Value t80109[] = {({ const Value t80110[] = {Value(0.05), Value(1.1)}; call(G.backs2_4924, undefined, t80110, uint32_t(2)); }), TX(3932), Value((-2.0))}; call(G.cue_4928, undefined, t80109, uint32_t(3)); })); spread(t80108, ({ const Value t80111[] = {({ const Value t80112[] = {Value(3.8), Value(4.9)}; call(G.backs2_4924, undefined, t80112, uint32_t(2)); }), TX(3932), Value((-2.0))}; call(G.cue_4928, undefined, t80111, uint32_t(3)); })); Value{t80108}; }), Value(function(w5332, "at", 1, {X_40425, c2_40422, mx_40427, G16_40424, Value(clu_40426)}, 0))});
}
// function 158017
Value w5381(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40532 = c.fn->held_()[0];  Value p2_40608 = c[0]; 
(void)({ const Value t80493 = p2_40608; ({ const Value t80494[] = {Value((-0.03)), Value((-0.03)), Value(0.92), Value(0.68), TX(3988)}; invoke(t80493, NM(126), SITE(51234), t80494, uint32_t(5)); }); });
(void)({ const Value t80495 = p2_40608; ({ const Value t80496[] = {Value(0.0), Value(0.0), Value(0.86), Value(0.62), TX(4015)}; invoke(t80495, NM(126), SITE(51235), t80496, uint32_t(5)); }); });
(void)({ const Value t80497 = p2_40608; ({ const Value t80498[] = {Value(0.5), Value(0.3), Value(0.3), Value(0.16), TX(4016), Value(0.0)}; invoke(t80497, NM(216), SITE(51236), t80498, uint32_t(6)); }); });
Value C5_40609 = TX(4017); Value q3_40610 = ({ const Value t80501 = ({ Value t80500 = G.SAID_4979; element(t80500, ({ const Value t80499 = get(s2_40532, NM(2202), SITE(51237)); !t80499.none() ? t80499 : Value(0.0); })); }); ({ const Value t80502[] = {TX(488)}; invoke(t80501, NM(20), SITE(51238), t80502, uint32_t(1)); }); });
(void)({ const Value t80503 = p2_40608; ({ const Value t80504[] = {element(q3_40610, 0.0), Value(0.43), Value(0.45), Value(0.095), C5_40609}; invoke(t80503, NM(122), SITE(51239), t80504, uint32_t(5)); }); });
(void)({ const Value t80505 = p2_40608; ({ const Value t80506[] = {element(q3_40610, 1.0), Value(0.43), Value(0.33), Value(0.095), C5_40609}; invoke(t80505, NM(122), SITE(51240), t80506, uint32_t(5)); }); });
(void)({ const Value t80507 = p2_40608; ({ const Value t80508[] = {listed({listed({Value(0.14), Value(0.29)}), listed({Value(0.72), Value(0.28)})}), TX(4018), Value(0.008)}; invoke(t80507, NM(183), SITE(51241), t80508, uint32_t(3)); }); });
(void)({ const Value t80509 = p2_40608; ({ const Value t80510[] = {TX(4019), Value(0.2), Value(0.17), Value(0.06), TX(4020)}; invoke(t80509, NM(122), SITE(51242), t80510, uint32_t(5)); }); });
(void)({ const Value t80511 = p2_40608; ({ const Value t80512[] = {TX(4021), Value(0.2), Value(0.1), Value(0.06), TX(4020)}; invoke(t80511, NM(122), SITE(51243), t80512, uint32_t(5)); }); });
(void)({ const Value t80513 = p2_40608; ({ const Value t80514[] = {TX(4022), Value(0.2), Value(0.03), Value(0.06), TX(4020)}; invoke(t80513, NM(122), SITE(51244), t80514, uint32_t(5)); }); });
{ double n3_40611 = 0.0;
for (; ({ double t80517 = n3_40611; less(Value(t80517), ({ const Value t80516 = get(s2_40532, NM(2203), SITE(51245)); truthy(t80516) ? t80516 : Value(1.0); }), 0); }); (n3_40611 = (n3_40611 + 1.0))) {
{
double a2_40612 = ({ double t80518 = (0.46 + (n3_40611 * 0.035)); (t80518 + (double(i32((n3_40611 / 5.0)) | i32(0.0)) * 0.03)); });
if ((Jmod(n3_40611, 5.0) == 4.0)) {
(void)({ const Value t80519 = p2_40608; ({ const Value t80520[] = {listed({listed({Value((a2_40612 - 0.13)), Value(0.07)}), listed({Value((a2_40612 - 0.02)), Value(0.15)})}), C5_40609, Value(0.008)}; invoke(t80519, NM(183), SITE(51246), t80520, uint32_t(3)); }); });
} else {
(void)({ const Value t80521 = p2_40608; ({ const Value t80522[] = {listed({listed({Value(a2_40612), Value(0.06)}), listed({Value((a2_40612 + 0.004)), Value(0.16)})}), C5_40609, Value(0.008)}; invoke(t80521, NM(183), SITE(51247), t80522, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t80523 = p2_40608; ({ const Value t80524[] = {Value(0.06), Value((-0.05)), Value(0.09), Value(0.018), TX(4023)}; invoke(t80523, NM(126), SITE(51248), t80524, uint32_t(5)); }); });
(void)({ const Value t80525 = p2_40608; ({ const Value t80526[] = {Value(0.6), Value((-0.052)), Value(0.13), Value(0.03), TX(4024)}; invoke(t80525, NM(126), SITE(51249), t80526, uint32_t(5)); }); });
return undefined;
}
// wall4 158848
Value f5447(Value f3_40853, Value p_40815, Value X_40810, Value a0_40828, Value B12_40814) { 
return ({ const Value t81094 = p_40815; ({ const Value t81095[] = {({ const Value t81096[] = {a0_40828}; call(X_40810, undefined, t81096, uint32_t(1)); }), B12_40814, f3_40853}; invoke(t81094, NM(53), SITE(51563), t81095, uint32_t(3)); }); });
}
// function 158968
Value w5464(const Call& c) { (void)c;   const Value dim12_40819 = c.fn->held_()[0];  Value p2_40903 = c[0]; 
(void)({ const Value t81317 = p2_40903; ({ const Value t81318[] = {Value(0.08), Value(0.13), Value(0.5)}; invoke(t81317, NM(315), SITE(51667), t81318, uint32_t(3)); }); });
(void)({ const Value t81319 = p2_40903; ({ const Value t81320[] = {Value(0.08), Value(0.0), Value(function(w5465, "", 1, {dim12_40819}, 2)), Value((-0.14))}; invoke(t81319, NM(431), SITE(51668), t81320, uint32_t(4)); }); });
return undefined;
}
// function 159664
Value w5498(const Call& c) { (void)c;   const Value s2_40968 = c.fn->held_()[0];  Value p2_41024 = c[0]; 
return ({ const Value t81825 = p2_41024; ({ const Value t81826[] = {Value(0.0), Value(0.0), Value(function(w5499, "", 1, {s2_40968}, 2)), Value(0.0), Value(0.95)}; invoke(t81825, NM(431), SITE(51925), t81826, uint32_t(5)); }); });
}
// function 160074
Value w5550(const Call& c) { (void)c;   const Value t_41104 = c.fn->held_()[0];  Value p2_41123 = c[0]; 
double a2_41124 = (0.16 * std::sin((num(t_41104) * 0.5)));
(void)({ const Value t82159 = p2_41123; ({ const Value t82160[] = {Value(a2_41124), Value(0.0), Value(function(w5551, "", 1, {t_41104}, 2)), Value(0.0), Value(((std::cos((num(t_41104) * 0.5)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t82159, NM(431), SITE(52112), t82160, uint32_t(6)); }); });
return undefined;
}
// view 161046
Value w5628(const Call& c) { (void)c;   const bool v_41358 = truthy(c.fn->held_()[0]); const Value G16_41357 = c.fn->held_()[1]; const Value P14_41356 = c.fn->held_()[2];  Value t_41366 = c[0]; 
return ((v_41358 && less(t_41366, Value(7.0), 1)) ? listed({Value((num(get(G16_41357, NM(1916), SITE(52421))) - 0.42)), Value(0.2), Value(6.0)}) : listed({get(P14_41356, NM(128), SITE(52422)), Value(1.15), Value(1.35)}));
}
// function 161181
Value w5677(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41517 = c[0]; 
return ({ const Value t82979[] = {p2_41517, Value(1.0)}; call(G.shadesOn_5095, undefined, t82979, uint32_t(2)); });
}
// function 161339
Value w5729(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41659 = c[0]; 
(void)({ const Value t83245[] = {p2_41659, Value(0.52)}; call(G.half3_5094, undefined, t83245, uint32_t(2)); });
(void)({ const Value t83246 = p2_41659; ({ const Value t83247[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)}), listed({Value(0.27), Value(0.27)}), listed({Value((-0.27)), Value(0.27)})}), TX(4454), Value(0.0)}; invoke(t83246, NM(221), SITE(52788), t83247, uint32_t(3)); }); });
(void)({ const Value t83248 = p2_41659; ({ const Value t83249[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.25)})}), TX(4453), Value(0.05)}; invoke(t83248, NM(183), SITE(52789), t83249, uint32_t(3)); }); });
return undefined;
}
// function 161438
Value w5744(const Call& c) { (void)c;     Value p2_41737 = c[0]; 
return ({ const Value t83390 = p2_41737; ({ const Value t83391[] = {Value((-0.07)), Value((-0.03)), Value(0.14), Value(0.07), TX(332), Value(0.6)}; invoke(t83390, NM(126), SITE(52904), t83391, uint32_t(6)); }); });
}
// function 161506
Value w5757(const Call& c) { (void)c;   const double l_41811 = num(c.fn->held_()[0]); const double W8_41813 = num(c.fn->held_()[1]); const Value high4_41803 = c.fn->held_()[2]; const double r_41812 = num(c.fn->held_()[3]); const Value V3_41798 = c.fn->held_()[4]; const Value G16_41802 = c.fn->held_()[5]; const Value k_41808 = c.fn->held_()[6]; const Value wx_41804 = c.fn->held_()[7];  Value p2_41814 = c[0]; 
(void)({ const Value t83511 = p2_41814; ({ const Value t83512[] = {Value(l_41811), Value(0.42), Value(W8_41813), Value((num(high4_41803) - 0.42)), ({ const Value t83513 = p2_41814; ({ const Value t83514[] = {Value(0.0), Value(0.42), Value(0.0), high4_41803, listed({Value(0.0), TX(1662)}), listed({Value(0.5), TX(1657)}), listed({Value(1.0), TX(1559)})}; invoke(t83513, NM(236), SITE(52984), t83514, uint32_t(7)); }); }), Value(0.0)}; invoke(t83511, NM(126), SITE(52985), t83512, uint32_t(6)); }); });
{ double a2_41818 = (std::ceil((l_41811 / 1.15)) * 1.15);
for (; (a2_41818 < r_41812); (void)(a2_41818 = (a2_41818 + 1.15))) {
{
(void)({ const Value t83516 = p2_41814; ({ const Value t83517[] = {listed({listed({Value(a2_41818), Value(0.42)}), listed({Value(a2_41818), high4_41803})}), TX(4482), Value(0.012)}; invoke(t83516, NM(183), SITE(52986), t83517, uint32_t(3)); }); });
(void)({ const Value t83518 = p2_41814; ({ const Value t83519[] = {listed({listed({Value((a2_41818 + 0.014)), Value(0.42)}), listed({Value((a2_41818 + 0.014)), high4_41803})}), TX(1649), Value(0.008)}; invoke(t83518, NM(183), SITE(52987), t83519, uint32_t(3)); }); });
}
} }
(void)({ const Value t83520 = p2_41814; ({ const Value t83521[] = {Value(l_41811), Value(0.0), Value(W8_41813), Value(0.42), ({ const Value t83522 = p2_41814; ({ const Value t83523[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.42), listed({Value(0.0), TX(4483)}), listed({Value(1.0), TX(4484)})}; invoke(t83522, NM(236), SITE(52988), t83523, uint32_t(6)); }); }), Value(0.0)}; invoke(t83520, NM(126), SITE(52989), t83521, uint32_t(6)); }); });
(void)({ const Value t83524 = p2_41814; ({ const Value t83525[] = {listed({listed({Value(l_41811), Value(0.42)}), listed({Value(r_41812), Value(0.42)})}), TX(4277), Value(0.014)}; invoke(t83524, NM(183), SITE(52990), t83525, uint32_t(3)); }); });
double u_41815 = 2.3;
{ double a2_41819 = (std::floor((l_41811 / u_41815)) * u_41815);
for (; (a2_41819 < r_41812); (void)(a2_41819 = (a2_41819 + u_41815))) {
{
(void)({ const Value t83527 = p2_41814; ({ const Value t83528[] = {Value((a2_41819 + 0.08)), Value((num(high4_41803) - 0.62)), Value((u_41815 - 0.16)), Value(0.44), TX(4485), Value(1.0), Value(0.02)}; invoke(t83527, NM(126), SITE(52991), t83528, uint32_t(7)); }); });
for (Walk t83529(listed({Value(0.1), Value(0.2), Value(0.3)})); t83529.next();) { Value q2_41820 = t83529.now();
(void)({ const Value t83530 = p2_41814; ({ const Value t83531[] = {Value((a2_41819 + 0.16)), add(add(Value((num(high4_41803) - 0.62)), q2_41820), Value(0.01)), Value((u_41815 - 0.32)), Value(0.035), TX(265), Value(0.0), Value(0.017)}; invoke(t83530, NM(126), SITE(52992), t83531, uint32_t(7)); }); });
}
(void)({ const Value t83532 = p2_41814; ({ const Value t83533[] = {Value((a2_41819 + 0.08)), Value((num(high4_41803) - 0.62)), Value((u_41815 - 0.16)), Value(0.44), null, TX(4486), Value(0.02), Value(0.02)}; invoke(t83532, NM(126), SITE(52993), t83533, uint32_t(8)); }); });
}
} }
(void)({ const Value t83534 = p2_41814; ({ const Value t83535[] = {Value(l_41811), Value((num(high4_41803) - 0.12)), Value(W8_41813), Value(0.12), TX(4487), Value(1.0)}; invoke(t83534, NM(126), SITE(52994), t83535, uint32_t(6)); }); });
{ double a2_41821 = (std::floor((l_41811 / 0.6)) * 0.6);
for (; (a2_41821 < r_41812); (void)(a2_41821 = (a2_41821 + 0.6))) {
(void)({ const Value t83537 = p2_41814; ({ const Value t83538[] = {listed({listed({Value(a2_41821), Value((num(high4_41803) - 0.12))}), listed({Value(a2_41821), high4_41803})}), TX(4488), Value(0.012)}; invoke(t83537, NM(183), SITE(52995), t83538, uint32_t(3)); }); });
} }
(void)({ const Value t83539 = p2_41814; ({ const Value t83540[] = {Value(l_41811), high4_41803, Value(W8_41813), Value(3.0), TX(1629), Value(1.0)}; invoke(t83539, NM(126), SITE(52996), t83540, uint32_t(6)); }); });
(void)({ const Value t83541 = p2_41814; ({ const Value t83542[] = {Value(l_41811), add(high4_41803, Value(0.16)), Value(W8_41813), Value(0.03), TX(367), Value(0.0)}; invoke(t83541, NM(126), SITE(52997), t83542, uint32_t(6)); }); });
Value mid5_41816 = (({ Value t83543 = get(V3_41798, NM(1058), SITE(52999)); equal(t83543, ({ 0.0; undefined; })); }) ? get(G16_41802, NM(128), SITE(52998)) : Value((l_41811 + (W8_41813 / 2.0)))); double s2_41817 = 0.3;
if (({ Value t83544 = add(high4_41803, Value(0.95)); less(t83544, Value(((num(get(V3_41798, NM(8), SITE(53000))) / num(k_41808)) + 0.1)), 0); })) {
{
(void)({ const Value t83545 = p2_41814; ({ const Value t83546[] = {Value((num(mid5_41816) - 1.35)), add(high4_41803, Value(0.3)), Value(2.7), Value(0.46), TX(4158), Value(1.0), Value(0.02)}; invoke(t83545, NM(126), SITE(53001), t83546, uint32_t(7)); }); });
(void)({ const Value t83547 = p2_41814; ({ const Value t83548[] = {TX(4489), mid5_41816, add(high4_41803, Value(0.43)), Value(s2_41817), TX(3684)}; invoke(t83547, NM(122), SITE(53002), t83548, uint32_t(5)); }); });
}
}
(void)({ const Value t83549 = p2_41814; ({ const Value t83550[] = {Value((num(wx_41804) - 0.06)), Value(1.06), Value(0.92), Value(0.94), TX(1636), Value(1.0), Value(0.03)}; invoke(t83549, NM(126), SITE(53003), t83550, uint32_t(7)); }); });
(void)({ const Value t83551 = p2_41814; ({ const Value t83552[] = {wx_41804, Value(1.12), Value(0.8), Value(0.82), TX(4490), Value(0.0)}; invoke(t83551, NM(126), SITE(53004), t83552, uint32_t(6)); }); });
(void)({ const Value t83553 = p2_41814; ({ const Value t83554[] = {wx_41804, Value(1.12), Value(0.8), Value(0.82), Value(function(w5758, "", 1, {wx_41804}, 2))}; invoke(t83553, NM(290), SITE(53005), t83554, uint32_t(5)); }); });
return undefined;
}
// fx 161887
Value w5839(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_42108 = c.fn->held_()[0]; const Value wux_42110 = c.fn->held_()[1]; const Value wy_42105 = c.fn->held_()[2]; const Value t_42107 = c.fn->held_()[3]; const Value gr_42112 = c.fn->held_()[4]; const Value gx_42113 = c.fn->held_()[5];  Value x_42116 = c[0]; Value V3_42117 = c[1]; Value X_42118 = c[2]; 
if (truthy(arc2_42108)) {
(void)({ const Value t84062[] = {x_42116, ({ const Value t84063[] = {wux_42110}; call(X_42118, undefined, t84063, uint32_t(1)); }), Value(({ Value t84064 = get(V3_42117, NM(8), SITE(53266)); (num(t84064) - (num(wy_42105) * num(get(V3_42117, NM(135), SITE(53267))))); })), get(V3_42117, NM(135), SITE(53268)), t_42107, Value(22.0), Value(0.7)}; call(G.sparks2_4908, undefined, t84062, uint32_t(7)); });
}
if (truthy(gr_42112)) {
(void)({ const Value t84065[] = {x_42116, ({ const Value t84066[] = {gx_42113}; call(X_42118, undefined, t84066, uint32_t(1)); }), Value(({ Value t84068 = get(V3_42117, NM(8), SITE(53269)); (num(t84068) - ({ Value t84067 = add(wy_42105, Value(0.045)); (num(t84067) * num(get(V3_42117, NM(135), SITE(53270)))); })); })), get(V3_42117, NM(135), SITE(53271)), t_42107, wy_42105}; call(G.stream5_5158, undefined, t84065, uint32_t(6)); });
}
return undefined;
}
// at 161964
Value w5860(const Call& c) { (void)c;   const Value a2_42194 = c.fn->held_()[0]; const Value c2_42191 = c.fn->held_()[1];  Value t_42197 = c[0]; 
return (less(t_42197, Value(4.0), 0) ? ({ const Value t84206 = a2_42194; ({ const Value t84207[] = {t_42197}; invoke(t84206, NM(53), SITE(53357), t84207, uint32_t(1)); }); }) : (less(t_42197, Value(5.4), 0) ? ({ const Value t84208 = a2_42194; ({ const Value t84209[] = {Value(Jmax(0.0, (0.85 * (1.0 - ((num(t_42197) - 4.0) / 1.4)))))}; invoke(t84208, NM(53), SITE(53358), t84209, uint32_t(1)); }); }) : made(SHAPE(989), {made(SHAPE(990), {Value((less(t_42197, Value(5.6), 1) ? (0.008 * std::sin((num(t_42197) * 66.0))) : 0.0)), Value(less(t_42197, Value(6.2), 1))}), listed({({ Value t84210 = get(c2_42191, NM(909), SITE(53359)); Value t84211 = listed({listed({Value(5.4), add(element(get(a2_42194, NM(322), SITE(53360)), 0.0), Value(0.3)), TX(662)}), listed({Value(6.8), add(element(get(a2_42194, NM(322), SITE(53361)), 0.0), Value(0.3)), TX(816)})}); f5322(t_42197, t84210, t84211, made(SHAPE(183), {Value((-1.0))})); })}), (less(t_42197, Value(6.0), 1) ? made(SHAPE(771), {Value((num(t_42197) - 6.0))}) : null)})));
}
// view 164569
Value w5936(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_42536 = c.fn->held_()[0]; const Value a2_42538 = c.fn->held_()[1];  Value t_42545 = c[0]; 
return listed({Value((num(add(add(get(G16_42536, NM(534), SITE(53857)), a2_42538), Value(1.4))) / 2.0)), ({ const Value t84842[] = {Value(1.5), Value(1.2), ({ const Value t84843[] = {t_42545, Value(2.0), Value(5.0)}; call(G.S35_5258, undefined, t84843, uint32_t(3)); })}; call(G.mix31_5255, undefined, t84842, uint32_t(3)); }), Value(1.12)});
}
// function 164658
Value w5962(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42631 = c.fn->held_()[0]; const double B12_42627 = num(c.fn->held_()[1]); const Value d_42620 = c.fn->held_()[2];  Value p2_42650 = c[0]; 
(void)({ const Value t84953 = p2_42650; ({ const Value t84954[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t84953, NM(315), SITE(53920), t84954, uint32_t(3)); }); });
(void)({ const Value t84955 = p2_42650; ({ const Value t84956[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.5), TX(4612), G.INK15_5257, Value(0.012)}; invoke(t84955, NM(126), SITE(53921), t84956, uint32_t(7)); }); });
for (Walk t84957(listed({Value(0.12), Value(0.26), Value(0.4)})); t84957.next();) { Value y_42651 = t84957.now();
(void)({ const Value t84958 = p2_42650; ({ const Value t84959[] = {listed({listed({Value((-0.24)), y_42651}), listed({Value(0.24), y_42651})}), TX(4613), Value(0.012)}; invoke(t84958, NM(183), SITE(53922), t84959, uint32_t(3)); }); });
}
(void)({ const Value t84960 = p2_42650; ({ const Value t84961[] = {TX(4614), Value(0.0), Value(0.3), Value(0.07), TX(4615)}; invoke(t84960, NM(122), SITE(53923), t84961, uint32_t(5)); }); });
(void)({ const Value t84962 = p2_42650; ({ const Value t84963[] = {Value(0.0), Value(0.5), Value(function(w5963, "", 1, {t_42631, Value(B12_42627), d_42620}, 2))}; invoke(t84962, NM(431), SITE(53924), t84963, uint32_t(3)); }); });
if (less(t_42631, Value(B12_42627), 1)) {
(void)({ const Value t84964 = p2_42650; ({ const Value t84965[] = {Value(0.02), Value(0.0), Value(function(w5964, "", 1, {t_42631}, 2))}; invoke(t84964, NM(431), SITE(53925), t84965, uint32_t(3)); }); });
}
return undefined;
}
// function 172810
Value w6031(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_42914 = c.fn->held_()[0]; Box* ran2_42915 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* key7_42916 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
double at14_42917 = (num(({ const Value t85758 = global(NM(1028), SITE(54672)); invoke(t85758, NM(939), SITE(54673), nullptr, uint32_t(0)); })) - num(t0_42914)); Value t_42918 = get(G.host3_5565, NM(939), SITE(54674));
if (!equal(get(G.S36_5584, NM(322), SITE(54675)), TX(192))) {
return f6029(undefined);
}
if (truthy(ran2_42915->v)) {
{
double q2_42919 = ({ Value t85760 = ({ const Value t85759 = global(NM(1028), SITE(54676)); invoke(t85759, NM(939), SITE(54677), nullptr, uint32_t(0)); }); (num(t85760) - num(ran2_42915->v)); });
(void)({ const Value t85761 = G.host3_5565; ({ const Value t85762[] = {TX(4748), made(SHAPE(1058), {Value((((q2_42919 > 1100.0) && (q2_42919 < 1700.0)) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t85761, NM(2318), SITE(54678), t85762, uint32_t(2)); }); });
if ((q2_42919 > 4200.0)) {
(void)f6029(Value(true));
}
return undefined;
}
}
if (((at14_42917 > 400.0) && !truthy(key7_42916->v))) {
{
(void)(key7_42916->v = Value(true));
(void)({ const Value t85763 = G.host3_5565; ({ const Value t85764[] = {TX(1144), made(SHAPE(61), {Value(true)})}; invoke(t85763, NM(2318), SITE(54679), t85764, uint32_t(2)); }); });
}
}
if (((at14_42917 > 700.0) && less(get(t_42918, NM(2322), SITE(54680)), Value(0.0), 1))) {
{
(void)(ran2_42915->v = ({ const Value t85765 = global(NM(1028), SITE(54681)); invoke(t85765, NM(939), SITE(54682), nullptr, uint32_t(0)); }));
(void)({ const Value t85766 = G.host3_5565; ({ const Value t85767[] = {TX(1144), made(SHAPE(61), {Value(false)})}; invoke(t85766, NM(2318), SITE(54683), t85767, uint32_t(2)); }); });
}
} else {
if (((at14_42917 > 9000.0) || ((at14_42917 > 700.0) && less(get(t_42918, NM(1840), SITE(54684)), Value(0.0), 2)))) {
(void)f6029(Value(true));
}
}
return undefined;
}
// bare5 175063
Value f6077() { Globals& G = *now_; 
bool h4_43063 = ((!!truthy(get(G.pad2_5854, NM(101), SITE(55397))) && !!truthy(get(get(G.S36_5584, NM(2360), SITE(55398)), NM(1445), SITE(55399)))) && !truthy(call(G.away2_5828, undefined, nullptr, uint32_t(0))));
if (!equal(({ const Value t86458 = get(G.body2_5558, NM(18), SITE(55400)); ({ const Value t86459[] = {TX(4754)}; invoke(t86458, NM(2345), SITE(55401), t86459, uint32_t(1)); }); }), Value(h4_43063))) {
{
(void)({ const Value t86460 = get(G.body2_5558, NM(18), SITE(55402)); ({ const Value t86461[] = {TX(4754), Value(h4_43063)}; invoke(t86460, NM(19), SITE(55403), t86461, uint32_t(2)); }); });
if (truthy(get(G.S36_5584, NM(930), SITE(55404)))) {
{
(void)({ Value t86463 = G.mini_5572; ({ const Value t86462 = call(G.sideWant_5773, undefined, nullptr, uint32_t(0)); set(t86463, NM(2314), t86462, SITE(55405)); t86462; }); });
(void)({ const Value t86464 = G.mini_5572; ({ const Value t86465[] = {get(G.S36_5584, NM(930), SITE(55406)), get(get(get(G.S36_5584, NM(930), SITE(55407)), NM(2117), SITE(55408)), NM(1846), SITE(55409))}; invoke(t86464, NM(2315), SITE(55410), t86465, uint32_t(2)); }); });
}
}
}
}
(void)({ Value t86468 = G.tour_5829; ({ const double t86467 = ({ const double t86466 = 0.0; set(G.strip4_5576, NM(1670), Value(t86466), SITE(55411)); t86466; }); set(t86468, NM(1670), Value(t86467), SITE(55412)); t86467; }); });
return undefined;
}
// fix 149
Value w6135(const Call& c) { (void)c;     Value v_43229 = c[0]; Value d_43230 = c[1]; 
Value s2_43231 = ({ const Value t87452 = v_43229; ({ const Value t87453[] = {d_43230}; invoke(t87452, NM(174), SITE(56547), t87453, uint32_t(1)); }); });
return (truthy(({ const Value t87456 = regex(TX(5038), ""); ({ const Value t87457[] = {s2_43231}; invoke(t87456, NM(210), SITE(56549), t87457, uint32_t(1)); }); })) ? ({ const Value t87454 = s2_43231; ({ const Value t87455[] = {Value(1.0)}; invoke(t87454, NM(211), SITE(56548), t87455, uint32_t(1)); }); }) : s2_43231);
}
// constructor 159
Value w6137(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t87460 = c[0]; if (t87460.undef()) t87460 = Value(3.0); Value most_43235 = t87460; Value t87461 = c[1]; if (t87461.undef()) t87461 = Value(1.7); Value least_43236 = t87461; Value t87462 = c[2]; if (t87462.undef()) t87462 = most_43235; Value roll4_43237 = t87462; 
(void)({ const Value t87463 = most_43235; set(self, NM(13), t87463, SITE(56550)); t87463; });
(void)({ const Value t87464 = least_43236; set(self, NM(1550), t87464, SITE(56551)); t87464; });
(void)({ const Value t87465 = roll4_43237; set(self, NM(544), t87465, SITE(56552)); t87465; });
(void)({ const Value t87466 = most_43235; set(self, NM(3), t87466, SITE(56553)); t87466; });
(void)({ const double t87467 = 1.0; set(self, NM(135), Value(t87467), SITE(56554)); t87467; });
(void)({ const double t87468 = 0.0; set(self, NM(948), Value(t87468), SITE(56555)); t87468; });
(void)({ const double t87469 = 0.0; set(self, NM(895), Value(t87469), SITE(56556)); t87469; });
(void)({ const double t87470 = 0.0; set(self, NM(760), Value(t87470), SITE(56557)); t87470; });
(void)({ const double t87471 = 8.0; set(self, NM(856), Value(t87471), SITE(56558)); t87471; });
(void)({ const double t87472 = 16.0; set(self, NM(2442), Value(t87472), SITE(56559)); t87472; });
(void)({ const double t87473 = 0.0; set(self, NM(450), Value(t87473), SITE(56560)); t87473; });
(void)({ const double t87474 = 1000000000.0; set(self, NM(635), Value(t87474), SITE(56561)); t87474; });
(void)({ const double t87475 = 0.0; set(self, NM(1271), Value(t87475), SITE(56562)); t87475; });
(void)({ const bool t87476 = false; set(self, NM(2443), Value(t87476), SITE(56563)); t87476; });
(void)({ const bool t87477 = false; set(self, NM(2444), Value(t87477), SITE(56564)); t87477; });
(void)({ const double t87478 = 0.0; set(self, NM(458), Value(t87478), SITE(56565)); t87478; });
(void)({ const double t87479 = 0.0; set(self, NM(1136), Value(t87479), SITE(56566)); t87479; });
(void)({ const Value t87480 = null; set(self, NM(1200), t87480, SITE(56567)); t87480; });
(void)({ const double t87481 = 0.0; set(self, NM(2445), Value(t87481), SITE(56568)); t87481; });
(void)({ const double t87482 = 0.0; set(self, NM(1645), Value(t87482), SITE(56569)); t87482; });
(void)({ const double t87483 = 0.0; set(self, NM(115), Value(t87483), SITE(56570)); t87483; });
return self;
}
// flank 654
Value w6189(const Call& c) { Globals& G = *now_; (void)c;     Value w_43399 = c[0]; 
return (truthy(get(G.HUD_63, NM(218), SITE(57117))) ? Value(0.0) : (truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0))) ? call(G.slim_67, undefined, nullptr, uint32_t(0)) : (truthy(get(G.upright_59, NM(2365), SITE(57116))) ? ({ const Value t87996[] = {Value((num(w_43399) * 0.185)), Value(60.0), Value(84.0)}; call(G.clamp_34, undefined, t87996, uint32_t(3)); }) : (truthy(({ const Value t87998 = get(G.low_60, NM(2365), SITE(57115)); !truthy(t87998) ? t87998 : call(G.there_61, undefined, nullptr, uint32_t(0)); })) ? ({ const Value t87997[] = {Value((num(w_43399) * 0.2)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t87997, uint32_t(3)); }) : Value(0.0)))));
}
// clear 848
Value w6220(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t88296(({ Arr* t88297 = array(4); spread(t88297, get(self, NM(442), SITE(57379))); t88297->push(TX(1211)); t88297->push(TX(1356)); t88297->push(TX(5044)); Value{t88297}; })); t88296.next();) { Value k_43544 = t88296.now();
(void)({ Value t88300 = get(self, NM(2477), SITE(57382)); ({ const Value t88299 = ({ const Value t88298[] = {get(self, NM(115), SITE(57380))}; construct(global(NM(510), SITE(57381)), t88298, uint32_t(1)); }); put(t88300, k_43544, t88299); t88299; }); });
}
(void)({ const double t88301 = 0.0; set(self, NM(110), Value(t88301), SITE(57383)); t88301; });
return undefined;
}
// Y 937
Value w6233(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double base10_43593 = num(c.fn->held_()[0]); const double H6_43594 = num(c.fn->held_()[1]);  Value v_43608 = c[0]; 
return Value((base10_43593 - (num(({ const Value t88464[] = {Value((num(v_43608) / num(get(self, NM(13), SITE(57517)))))}; call(G.clamp_34, undefined, t88464, uint32_t(1)); })) * H6_43594)));
}
// function 1136
Value w6268(const Call& c) { (void)c;   const Value l2_43787 = c.fn->held_()[0]; const double H6_43770 = num(c.fn->held_()[1]); const Value clk2_43698 = c.fn->held_()[2]; const Value mix40_43699 = c.fn->held_()[3]; const Value a0_43754 = c.fn->held_()[4]; const Value a1_43755 = c.fn->held_()[5]; const double n3_43769 = num(c.fn->held_()[6]); const Value x_43750 = c.fn->held_()[7]; const Value r_43752 = c.fn->held_()[8]; const Value q2_43760 = c.fn->held_()[9]; const Value y_43751 = c.fn->held_()[10]; const Value st4_43759 = c.fn->held_()[11]; const Value fit3_43764 = c.fn->held_()[12];  Value i_43788 = c[0]; Value k_43789 = c[1]; 
if (!truthy(k_43789)) {
return Value(true);
}
const Value t88703 = listOf(f6265(i_43788, clk2_43698, mix40_43699, a0_43754, a1_43755, n3_43769, x_43750, r_43752, q2_43760, y_43751)); Value a2_43790 = element(t88703, 0.0); Value b_43791 = element(t88703, 1.0); const Value t88704 = listOf(f6265(element(l2_43787, (num(k_43789) - 1.0)), clk2_43698, mix40_43699, a0_43754, a1_43755, n3_43769, x_43750, r_43752, q2_43760, y_43751)); Value c2_43792 = element(t88704, 0.0); Value d_43793 = element(t88704, 1.0);
return Value((({ double t88706 = std::fabs((num(a2_43790) - num(c2_43792))); (t88706 > ((({ double t88705 = f6264(Value(toStr(Value((num(i_43788) * 10.0)))), st4_43759, r_43752, fit3_43764, H6_43770); (t88705 + f6264(Value(toStr(Value((num(element(l2_43787, (num(k_43789) - 1.0))) * 10.0)))), st4_43759, r_43752, fit3_43764, H6_43770)); }) / 2.0) + (0.22 * H6_43770))); }) || (std::fabs((num(b_43791) - num(d_43793))) > (1.16 * H6_43770))));
}
// max 1820
Value w6315(const Call& c) { (void)c;     Value r_44106 = c[0]; 
return Value((std::ceil(((num(r_44106) * 1.05) / 1000.0)) * 1000.0));
}
// line 4436
Value w6520(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value c2_45490 = c[0]; Value w_45491 = c[1]; Value q2_45492 = restArgs(c, 2); 
if (truthy(({ const bool t92629 = equal(Value(kindOf(c2_45490)), TX(100)); !t92629 ? Value(t92629) : ({ const Value t92628 = get(self, NM(32), SITE(60075)); truthy(t92628) ? t92628 : Value(less(get(({ const Value t92627[] = {c2_45490}; call(G.hue_111, undefined, t92627, uint32_t(1)); }), NM(183), SITE(60076)), Value(0.3), 1)); }); }))) {
(void)({ Arr* t92630 = array(3); t92630->push(({ const Value t92631 = self; ({ const Value t92632[] = {c2_45490}; invoke(t92631, NM(128), SITE(60077), t92632, uint32_t(1)); }); })); t92630->push(w_45491); spread(t92630, q2_45492); const Value t92630r = call(superGet(HOMECLASS, NM(48), false, self), self, t92630->a, uint32_t(t92630->n)); keep(t92630); t92630r; });
}
return undefined;
}
// over 4459
Value w6525(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_45518 = c[0]; Value Y_45519 = c[1]; 
return ({ const Value t92677 = get(self, NM(32), SITE(60101)); ({ const Value t92678[] = {Value(function(w6526, "", 1, {X_45518, Y_45519}, 2))}; invoke(t92677, NM(55), SITE(60102), t92678, uint32_t(1)); }); });
}
// back 5009
Value w6576(const Call& c) { Globals& G = *now_; (void)c;     Value p_45746 = c[0]; Value S37_45747 = c[1]; Value D9_45748 = c[2]; 
(void)({ const Value t93500 = p_45746; ({ const Value t93501[] = {row({-141.0, 99.0, -141.0, -38.0, -96.0, -99.0, 96.0, -99.0, 141.0, -38.0, 141.0, 99.0}), listed({Value(16.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(16.0)}), TX(5422), TX(5525), Value(1.4)}; invoke(t93500, NM(278), SITE(60618), t93501, uint32_t(5)); }); });
(void)({ const Value t93502 = p_45746; ({ const Value t93503[] = {row({-135.0, 93.0, -135.0, -36.0, -93.0, -93.0, 93.0, -93.0, 135.0, -36.0, 135.0, 93.0}), listed({Value(12.0), Value(30.0), Value(36.0), Value(36.0), Value(30.0), Value(12.0)}), TX(5960)}; invoke(t93502, NM(278), SITE(60619), t93503, uint32_t(3)); }); });
(void)({ const Value t93504 = p_45746; ({ const Value t93505[] = {Value(50.0), Value(3.0), Value(87.0), TX(5961)}; invoke(t93504, NM(231), SITE(60620), t93505, uint32_t(4)); }); });
(void)({ const Value t93506 = p_45746; ({ const Value t93507[] = {Value(50.0), Value(3.0), Value(85.6), TX(5962), TX(5222)}; invoke(t93506, NM(683), SITE(60621), t93507, uint32_t(5)); }); });
(void)({ const Value t93508 = p_45746; ({ const Value t93509[] = {S37_45747, Value(83.0), made(SHAPE(1111), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(5963), TX(5963), TX(5964)}), TX(5231)})}; invoke(t93508, NM(2509), SITE(60622), t93509, uint32_t(3)); }); });
(void)({ const Value t93510 = p_45746; ({ const Value t93511[] = {S37_45747, get(S37_45747, NM(1097), SITE(60623)), get(S37_45747, NM(288), SITE(60624)), Value(84.2), Value(2.6), TX(5231)}; invoke(t93510, NM(901), SITE(60625), t93511, uint32_t(6)); }); });
(void)({ const Value t93512 = p_45746; ({ const Value t93513[] = {S37_45747, Value(60.0), Value(13.5), TX(5963), made(SHAPE(1112), {made(SHAPE(1085), {Value(0.72), Value(0.13), Value(0.5)}), TX(5965)})}; invoke(t93512, NM(2510), SITE(60626), t93513, uint32_t(5)); }); });
(void)({ const Value t93514 = p_45746; ({ const Value t93515[] = {add(TX(5438), get(S37_45747, NM(2511), SITE(60627))), Value(50.0), Value(32.0), Value(8.0), TX(5966)}; invoke(t93514, NM(596), SITE(60628), t93515, uint32_t(5)); }); });
(void)({ const Value t93516 = p_45746; ({ const Value t93517[] = {Value(20.0), Value(47.0), Value(60.0), Value(28.0), Value(3.0), TX(5967), TX(5968)}; invoke(t93516, NM(269), SITE(60629), t93517, uint32_t(7)); }); });
for (Walk t93518(listed({listed({Value((-109.0)), Value((-25.0)), ({ const Value t93520[] = {D9_45748}; call(G.two_122, undefined, t93520, uint32_t(1)); })}), listed({Value((-61.0)), Value((-25.0)), TX(3837)}), listed({Value((-109.0)), Value(27.0), TX(5134)}), listed({Value((-61.0)), Value(27.0), TX(5133)})})); t93518.next();) { const Value t93519 = listOf(t93518.now()); Value px3_45749 = element(t93519, 0.0); Value py2_45750 = element(t93519, 1.0); Value n3_45751 = element(t93519, 2.0);
(void)({ const Value t93521 = p_45746; ({ const Value t93522[] = {px3_45749, py2_45750, Value(23.4), Value((-120.0)), Value(120.0), made(SHAPE(1165), {Value(4.0), n3_45751, TX(5963), TX(5961), Value(1.2), (equal(n3_45751, TX(5134)) ? TX(5231) : null), Value(8.4), Value(0.56)})}; invoke(t93521, NM(1133), SITE(60630), t93522, uint32_t(6)); }); });
}
return undefined;
}
// back 5886
Value w6649(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46130 = c[0]; Value S37_46131 = c[1]; 
(void)({ const Value t94787 = p_46130; ({ const Value t94788[] = {row({-150.0, -60.0, -132.0, -99.0, 132.0, -99.0, 150.0, -60.0, 150.0, 99.0, -150.0, 99.0}), Value(12.0), TX(5239), TX(5525), Value(1.4)}; invoke(t94787, NM(278), SITE(61431), t94788, uint32_t(5)); }); });
(void)({ const Value t94789 = p_46130; ({ const Value t94790[] = {Value((-140.0)), Value((-88.0)), Value(280.0), Value(178.0), Value(6.0), TX(6187), TX(6188)}; invoke(t94789, NM(82), SITE(61432), t94790, uint32_t(7)); }); });
(void)({ const Value t94791[] = {Value(46.0), Value(function(w6650, "", 2, {p_46130, S37_46131, self}, 2))}; call(G.rowOf_137, undefined, t94791, uint32_t(2)); });
Value x_46132 = get(p_46130, NM(7), SITE(61433));
(void)({ const Value t94792 = TX(5139); set(x_46132, NM(158), t94792, SITE(61434)); t94792; });
(void)({ const double t94793 = 1.8; set(x_46132, NM(162), Value(t94793), SITE(61435)); t94793; });
(void)({ const Value t94794 = x_46132; invoke(t94794, NM(159), SITE(61436), nullptr, uint32_t(0)); });
double R3_46133 = ({ Value t94795 = get(S37_46131, NM(1097), SITE(61437)); (num(t94795) / num(get(S37_46131, NM(288), SITE(61438)))); });
(void)({ const Value t94796 = x_46132; ({ const Value t94797[] = {({ const Value t94798 = self; ({ const Value t94799[] = {Value(R3_46133)}; invoke(t94798, NM(83), SITE(61439), t94799, uint32_t(1)); }); }), Value(20.0)}; invoke(t94796, NM(166), SITE(61440), t94797, uint32_t(2)); }); });
{ double i_46138 = 0.0;
for (; (i_46138 <= 12.0); (i_46138 = (i_46138 + 1.0))) {
{
Value f3_46139 = ({ const Value t94801[] = {Value(R3_46133), Value(1.0), Value((i_46138 / 12.0))}; call(G.mix_100, undefined, t94801, uint32_t(3)); });
(void)({ const Value t94802 = x_46132; ({ const Value t94803[] = {({ const Value t94804 = self; ({ const Value t94805[] = {f3_46139}; invoke(t94804, NM(83), SITE(61441), t94805, uint32_t(1)); }); }), Value((num(({ const Value t94806 = self; ({ const Value t94807[] = {f3_46139}; invoke(t94806, NM(830), SITE(61442), t94807, uint32_t(1)); }); })) - 3.0))}; invoke(t94802, NM(165), SITE(61443), t94803, uint32_t(2)); }); });
}
} }
(void)({ const Value t94808 = x_46132; ({ const Value t94809[] = {({ const Value t94810 = self; ({ const Value t94811[] = {Value(1.0)}; invoke(t94810, NM(83), SITE(61444), t94811, uint32_t(1)); }); }), Value(20.0)}; invoke(t94808, NM(165), SITE(61445), t94809, uint32_t(2)); }); });
(void)({ const Value t94812 = x_46132; invoke(t94812, NM(163), SITE(61446), nullptr, uint32_t(0)); });
double n3_46134 = ({ Value t94813 = get(S37_46131, NM(288), SITE(61447)); (num(t94813) / num(get(S37_46131, NM(2534), SITE(61448)))); }); Value e_46135 = ({ const Value t94814 = p_46130; ({ const Value t94815[] = {S37_46131, Value((260.0 / n3_46134)), Value(10.5)}; invoke(t94814, NM(304), SITE(61449), t94815, uint32_t(3)); }); });
{ Value i_46140 = Value(0.0);
for (; less(i_46140, Value(n3_46134), 2); (void)(i_46140 = add(i_46140, e_46135))) {
(void)({ const Value t94817 = p_46130; ({ const Value t94818[] = {Value(({ double t94820 = ({ Value t94819 = i_46140; (num(t94819) * num(get(S37_46131, NM(2534), SITE(61450)))); }); (t94820 / num(get(S37_46131, NM(2511), SITE(61451)))); })), ({ const Value t94821[] = {({ const Value t94822 = self; ({ const Value t94823[] = {Value((num(i_46140) / n3_46134))}; invoke(t94822, NM(83), SITE(61452), t94823, uint32_t(1)); }); }), Value((-127.0)), Value(127.0)}; call(G.clamp2_98, undefined, t94821, uint32_t(3)); }), Value(31.0), Value(10.5), (({ double t94825 = ({ Value t94824 = i_46140; (num(t94824) * num(get(S37_46131, NM(2534), SITE(61453)))); }); less(Value(t94825), get(S37_46131, NM(1097), SITE(61454)), 3); }) ? TX(6189) : TX(6190)), ({ Obj* t94826 = object(2); copyInto(t94826, G.SQUARE_131); t94826->put(NM(122), Value(0.12)); Value{t94826}; })}; invoke(t94817, NM(2508), SITE(61455), t94818, uint32_t(6)); }); });
} }
(void)({ const Value t94827 = p_46130; ({ const Value t94828[] = {add(add(TX(5177), get(S37_46131, NM(2511), SITE(61456))), TX(2674)), Value((-98.0)), Value((-74.0)), Value(7.6), TX(6191)}; invoke(t94827, NM(596), SITE(61457), t94828, uint32_t(5)); }); });
(void)({ const Value t94829 = p_46130; ({ const Value t94830[] = {TX(5133), Value(116.0), Value(48.0), Value(7.4), TX(6191), made(SHAPE(1123), {Value(6.0), Value(26.0)})}; invoke(t94829, NM(596), SITE(61458), t94830, uint32_t(6)); }); });
(void)({ const Value t94831 = p_46130; ({ const Value t94832[] = {Value((-20.0)), Value(44.0), Value(110.0), Value(40.0), Value(4.0), null, TX(6192), Value(1.4)}; invoke(t94831, NM(82), SITE(61459), t94832, uint32_t(8)); }); });
(void)({ const Value t94833 = p_46130; ({ const Value t94834[] = {Value((-126.0)), Value(44.0), Value(42.0), Value(40.0), Value(4.0), null, TX(6192), Value(1.4)}; invoke(t94833, NM(82), SITE(61460), t94834, uint32_t(8)); }); });
return undefined;
}
// dial 7715
Value w6865(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_47058 = c[0]; Value c2_47059 = c[1]; Value ink_47060 = c[2]; Value on13_47061 = c[3]; 
const Value t97010 = c2_47059; needObject(t97010); Value X_47062 = get(t97010, NM(7), SITE(63401)); Value Y_47063 = get(t97010, NM(241), SITE(63402)); Value r_47064 = get(t97010, NM(126), SITE(63403)); Value hi_47065 = get(t97010, NM(624), SITE(63404)); Value step4_47066 = get(t97010, NM(397), SITE(63405)); Value kc_47067 = get(p_47058, NM(2551), SITE(63406)); Value x_47068 = get(p_47058, NM(7), SITE(63407)); Value I2_47069 = get(c2_47059, NM(2507), SITE(63408)); Value H6_47070 = ({ const Value t97011[] = {get(c2_47059, NM(1275), SITE(63409)), ({ const Value t97012[] = {get(c2_47059, NM(1275), SITE(63410)), c2_47059}; call(G.glowOf_197, undefined, t97012, uint32_t(2)); })}; call(ink_47060, undefined, t97011, uint32_t(2)); }); double ro_47071 = (num(r_47064) * 0.95); Value sub2_47072 = (equal(get(c2_47059, NM(135), SITE(63414)), TX(5106)) ? ({ const Value t97013 = get(c2_47059, NM(1517), SITE(63411)); truthy(t97013) ? t97013 : get(c2_47059, NM(97), SITE(63412)); }) : ({ const Value t97014 = get(c2_47059, NM(1517), SITE(63413)); truthy(t97014) ? t97014 : Value((less(step4_47066, Value(1000.0), 3) ? (((num(r_47064) * num(kc_47067)) > 38.0) ? 10.0 : 5.0) : 5.0)); })); double half5_47073 = (num(sub2_47072) / 2.0); Value redden_47074 = (less(get(c2_47059, NM(1097), SITE(63416)), hi_47065, 0) ? get(c2_47059, NM(1097), SITE(63415)) : Value(INFINITY));
if (truthy(get(c2_47059, NM(325), SITE(63417)))) {
(void)({ const Value t97015 = p_47058; ({ const Value t97016[] = {X_47062, Y_47063, Value((num(r_47064) * (truthy(get(c2_47059, NM(1133), SITE(63418))) ? 0.42 : 0.52))), ({ const Value t97017[] = {get(c2_47059, NM(325), SITE(63419)), ({ Value t97019; t97019 = ({ const Value t97020 = get(c2_47059, NM(2557), SITE(63420)); if (t97020.none()) goto L97018; element(t97020, 0.0); }); L97018: t97019; })}; call(ink_47060, undefined, t97017, uint32_t(2)); })}; invoke(t97015, NM(231), SITE(63421), t97016, uint32_t(4)); }); });
}
if (truthy(get(c2_47059, NM(47), SITE(63422)))) {
(void)({ const Value t97021 = p_47058; ({ const Value t97022[] = {X_47062, Y_47063, Value((num(r_47064) * num(element(get(c2_47059, NM(47), SITE(63423)), 1.0)))), Value(f6866(Value(0.03), r_47064, kc_47067)), ({ const Value t97023[] = {element(get(c2_47059, NM(47), SITE(63424)), 0.0), TX(5231)}; call(ink_47060, undefined, t97023, uint32_t(2)); })}; invoke(t97021, NM(47), SITE(63425), t97022, uint32_t(5)); }); });
}
if (truthy(get(c2_47059, NM(568), SITE(63426)))) {
(void)({ const Value t97024 = p_47058; ({ const Value t97025[] = {X_47062, Y_47063, Value((num(r_47064) * 0.9)), Value((num(r_47064) * 0.06)), ({ const Value t97026[] = {get(c2_47059, NM(568), SITE(63427)), get(c2_47059, NM(115), SITE(63428))}; call(ink_47060, undefined, t97026, uint32_t(2)); }), ({ const Value t97027 = self; ({ const Value t97028[] = {c2_47059, Value(0.0)}; invoke(t97027, NM(2563), SITE(63429), t97028, uint32_t(2)); }); }), ({ const Value t97029 = self; ({ const Value t97030[] = {c2_47059, hi_47065}; invoke(t97029, NM(2563), SITE(63430), t97030, uint32_t(2)); }); })}; invoke(t97024, NM(47), SITE(63431), t97025, uint32_t(7)); }); });
}
if (truthy(({ const Value t97032 = get(c2_47059, NM(71), SITE(63432)); !truthy(t97032) ? t97032 : Value(({ Value t97031 = element(get(c2_47059, NM(71), SITE(63433)), 1.0); less(t97031, get(c2_47059, NM(1097), SITE(63434)), 0); })); }))) {
(void)({ const Value t97033 = p_47058; ({ const Value t97034[] = {X_47062, Y_47063, Value((num(r_47064) * 0.9)), Value((num(r_47064) * 0.07)), ({ const Value t97035[] = {TX(6406), TX(6406)}; call(ink_47060, undefined, t97035, uint32_t(2)); }), ({ const Value t97036 = self; ({ const Value t97037[] = {c2_47059, element(get(c2_47059, NM(71), SITE(63435)), 0.0)}; invoke(t97036, NM(2563), SITE(63436), t97037, uint32_t(2)); }); }), ({ const Value t97038 = self; ({ const Value t97039[] = {c2_47059, element(get(c2_47059, NM(71), SITE(63437)), 1.0)}; invoke(t97038, NM(2563), SITE(63438), t97039, uint32_t(2)); }); })}; invoke(t97033, NM(47), SITE(63439), t97034, uint32_t(7)); }); });
}
Value kind3_47076 = (equal(get(c2_47059, NM(135), SITE(63441)), TX(5105)) ? ({ const Value t97040 = get(c2_47059, NM(757), SITE(63440)); truthy(t97040) ? t97040 : TX(6407); }) : Value(0.0));
if ((less(redden_47074, hi_47065, 0) && equal(kind3_47076, TX(1606)))) {
(void)({ const Value t97041 = p_47058; ({ const Value t97042[] = {X_47062, Y_47063, Value((num(r_47064) * 0.91)), Value((num(r_47064) * 0.07)), H6_47070, ({ const Value t97043 = self; ({ const Value t97044[] = {c2_47059, redden_47074}; invoke(t97043, NM(2563), SITE(63442), t97044, uint32_t(2)); }); }), ({ const Value t97045 = self; ({ const Value t97046[] = {c2_47059, hi_47065}; invoke(t97045, NM(2563), SITE(63443), t97046, uint32_t(2)); }); })}; invoke(t97041, NM(47), SITE(63444), t97042, uint32_t(7)); }); });
}
if ((less(redden_47074, hi_47065, 0) && equal(kind3_47076, TX(2255)))) {
{
double n4_47092 = Jmax(3.0, Jround(((num(hi_47065) - num(redden_47074)) / 125.0)));
{ double i_47093 = 0.0;
for (; (i_47093 < n4_47092); (i_47093 = (i_47093 + 1.0))) {
{
Value a2_47094 = ({ const Value t97048 = self; ({ const Value t97049[] = {c2_47059, ({ const Value t97050[] = {redden_47074, hi_47065, Value((i_47093 / n4_47092))}; call(G.mix2_151, undefined, t97050, uint32_t(3)); })}; invoke(t97048, NM(2563), SITE(63445), t97049, uint32_t(2)); }); }); Value b_47095 = ({ const Value t97051 = self; ({ const Value t97052[] = {c2_47059, ({ const Value t97053[] = {redden_47074, hi_47065, Value(((i_47093 + 0.6) / n4_47092))}; call(G.mix2_151, undefined, t97053, uint32_t(3)); })}; invoke(t97051, NM(2563), SITE(63446), t97052, uint32_t(2)); }); });
(void)({ const Value t97054 = p_47058; ({ const Value t97055[] = {X_47062, Y_47063, Value((num(r_47064) * 0.9)), Value((num(r_47064) * 0.1)), H6_47070, a2_47094, b_47095}; invoke(t97054, NM(47), SITE(63447), t97055, uint32_t(7)); }); });
}
} }
}
}
if (truthy(({ const Value t97056 = get(c2_47059, NM(575), SITE(63448)); !truthy(t97056) ? t97056 : Value(less(get(c2_47059, NM(575), SITE(63449)), redden_47074, 0)); }))) {
{
double n4_47096 = Jmax(2.0, Jround(((num(redden_47074) - num(get(c2_47059, NM(575), SITE(63450)))) / 250.0)));
{ double i_47097 = 0.0;
for (; (i_47097 < n4_47096); (i_47097 = (i_47097 + 1.0))) {
(void)({ const Value t97058 = p_47058; ({ const Value t97059[] = {X_47062, Y_47063, Value((num(r_47064) * 0.9)), Value((num(r_47064) * 0.07)), ({ const Value t97060[] = {TX(6408), TX(6408)}; call(ink_47060, undefined, t97060, uint32_t(2)); }), ({ const Value t97061 = self; ({ const Value t97062[] = {c2_47059, ({ const Value t97063[] = {get(c2_47059, NM(575), SITE(63451)), redden_47074, Value((i_47097 / n4_47096))}; call(G.mix2_151, undefined, t97063, uint32_t(3)); })}; invoke(t97061, NM(2563), SITE(63452), t97062, uint32_t(2)); }); }), ({ const Value t97064 = self; ({ const Value t97065[] = {c2_47059, ({ const Value t97066[] = {get(c2_47059, NM(575), SITE(63453)), redden_47074, Value(((i_47097 + 0.6) / n4_47096))}; call(G.mix2_151, undefined, t97066, uint32_t(3)); })}; invoke(t97064, NM(2563), SITE(63454), t97065, uint32_t(2)); }); })}; invoke(t97058, NM(47), SITE(63455), t97059, uint32_t(7)); }); });
} }
}
}
double st4_47077 = (num(step4_47066) / num(sub2_47072));
double gap3_47078 = ((std::fabs(({ Value t97071 = ({ const Value t97067 = self; ({ const Value t97068[] = {c2_47059, Value(st4_47077)}; invoke(t97067, NM(2563), SITE(63456), t97068, uint32_t(2)); }); }); (num(t97071) - num(({ const Value t97069 = self; ({ const Value t97070[] = {c2_47059, Value(0.0)}; invoke(t97069, NM(2563), SITE(63457), t97070, uint32_t(2)); }); }))); })) * ro_47071) * num(kc_47067));
Value skip_47079 = ((gap3_47078 < 2.6) ? (truthy(Jmod(num(sub2_47072), 2.0)) ? sub2_47072 : Value(2.0)) : Value(1.0));
(void)(st4_47077 = (st4_47077 * num(skip_47079)));
double n3_47080 = Jround((num(hi_47065) / st4_47077));
{ double i_47098 = 0.0;
for (; (i_47098 <= n3_47080); (i_47098 = (i_47098 + 1.0))) {
{
double v_47099 = ({ double t97073 = i_47098; (t97073 * st4_47077); }); double b_47100 = ((std::fabs(({ double t97075 = (v_47099 / num(step4_47066)); (t97075 - Jround((v_47099 / num(step4_47066)))); })) < 0.000001) ? 0.0 : (((Jmod(half5_47073, 1.0) == 0.0) && (std::fabs(({ double t97074 = ((v_47099 / num(step4_47066)) * 2.0); (t97074 - Jround(((v_47099 / num(step4_47066)) * 2.0))); })) < 0.000001)) ? 1.0 : 2.0)); Value a2_47101 = ({ const Value t97076 = self; ({ const Value t97077[] = {c2_47059, Value(v_47099)}; invoke(t97076, NM(2563), SITE(63458), t97077, uint32_t(2)); }); }); double C5_47102 = std::cos(num(a2_47101)); double s2_47103 = std::sin(num(a2_47101)); double l_47104 = (num(element(listed({Value((truthy(get(c2_47059, NM(2556), SITE(63459))) ? 0.1 : 0.14)), Value(0.1), Value(0.065)}), b_47100)) * num(r_47064));
(void)({ const Value t97078 = p_47058; ({ const Value t97079[] = {((v_47099 >= (num(redden_47074) - 1.0)) ? H6_47070 : I2_47069), Value(f6866(element(listed({Value((truthy(get(c2_47059, NM(2556), SITE(63460))) ? 0.07 : 0.034)), Value(0.024), Value(0.016)}), b_47100), r_47064, kc_47067)), add(X_47062, Value((C5_47102 * ro_47071))), add(Y_47063, Value((s2_47103 * ro_47071))), add(X_47062, Value((C5_47102 * (ro_47071 - l_47104)))), add(Y_47063, Value((s2_47103 * (ro_47071 - l_47104))))}; invoke(t97078, NM(48), SITE(63461), t97079, uint32_t(6)); }); });
}
} }
Box* h4_47081 = box(Value(0.0));
double full_47082 = ({ double t97081 = (num(r_47064) * num(({ const Value t97080 = get(c2_47059, NM(2564), SITE(63462)); truthy(t97080) ? t97080 : Value((truthy(get(c2_47059, NM(1133), SITE(63463))) ? 0.145 : 0.165)); }))); Jmax(t97081, (G.LEAST2_159 / num(kc_47067))); }); double least_47083 = (G.LEAST2_159 / num(kc_47067)); Value far7_47084 = ({ Value t97084 = ({ const Value t97082 = get(get(c2_47059, NM(121), SITE(63464)), NM(4), SITE(63465)); truthy(t97082) ? t97082 : Value(0.6); }); add(t97084, ({ const Value t97083 = get(get(c2_47059, NM(121), SITE(63466)), NM(303), SITE(63467)); !t97083.none() ? t97083 : Value(0.24); })); }); Value at14_47086 = Value(function(w6868, "at14", 1, {c2_47059, Value(reinterpret_cast<uint64_t>(h4_47081), 0), Value(ro_47071), r_47064, X_47062, Y_47063, far7_47084, self}, 2));
Value from3_47087 = ({ const Value t97085 = get(c2_47059, NM(100), SITE(63468)); truthy(t97085) ? t97085 : Value(0.0); });
Box* list5_47088 = box(Value(array()));
for (Walk t97086(listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(10.0)})); t97086.next();) { Value every_47114 = t97086.now();
for (Walk t97087(listed({Value(1.0), Value(0.88), Value(0.77)})); t97087.next();) { Value f3_47115 = t97087.now();
{
(void)(h4_47081->v = Value(Jmax((full_47082 * num(f3_47115)), least_47083)));
(void)(list5_47088->v = Value(array()));
{ Value v_47116 = from3_47087;
for (; ({ Value t97090 = v_47116; less(t97090, add(hi_47065, Value(1.0)), 2); }); (void)(v_47116 = ({ Value t97088 = v_47116; add(t97088, Value((num(step4_47066) * num(every_47114)))); }))) {
(void)({ const Value t97091 = list5_47088->v; ({ const Value t97092[] = {({ const Value t97093[] = {v_47116}; call(at14_47086, undefined, t97093, uint32_t(1)); })}; invoke(t97091, NM(2), SITE(63469), t97092, uint32_t(1)); }); });
} }
if (truthy(({ const Value t97094 = list5_47088->v; ({ const Value t97095[] = {Value(function(w6869, "", 2, {Value(reinterpret_cast<uint64_t>(list5_47088), 0), Value(reinterpret_cast<uint64_t>(h4_47081), 0)}, 2))}; invoke(t97094, NM(304), SITE(63470), t97095, uint32_t(1)); }); }))) {
goto brk_out;
}
if (less(h4_47081->v, Value(least_47083), 2)) {
break;
}
}
}
}
brk_out:;
(void)({ const Value t97096 = get(c2_47059, NM(135), SITE(63471)); set(self, NM(53), t97096, SITE(63472)); t97096; });
for (Walk t97097(list5_47088->v); t97097.next();) { const Value t97098 = listOf(t97097.now()); Value s2_47119 = element(t97098, 0.0); Value a2_47120 = element(t97098, 1.0); Value b_47121 = element(t97098, 2.0); Value v_47122 = element(t97098, 4.0);
(void)({ const Value t97099 = self; ({ const Value t97100[] = {p_47058, s2_47119, a2_47120, b_47121, h4_47081->v, ((less(v_47122, Value((num(redden_47074) - 1.0)), 3) && !equal(kind3_47076, TX(6409))) ? H6_47070 : I2_47069), get(c2_47059, NM(121), SITE(63473))}; invoke(t97099, NM(1744), SITE(63474), t97100, uint32_t(7)); }); });
}
double small11_47089 = Jmax((num(r_47064) * 0.115), least_47083); Value dim12_47090 = ({ const Value t97101[] = {get(c2_47059, NM(239), SITE(63475)), get(c2_47059, NM(115), SITE(63476)), Value(0.8)}; call(ink_47060, undefined, t97101, uint32_t(3)); });
if ((small11_47089 < (num(r_47064) * 0.2))) {
{
if (equal(get(c2_47059, NM(135), SITE(63477)), TX(5106))) {
{
Value y_47123 = ({ const Value t97103 = get(c2_47059, NM(2565), SITE(63478)); !t97103.none() ? t97103 : Value((truthy(({ const bool t97102 = less(get(c2_47059, NM(744), SITE(63480)), Value(0.0), 1); t97102 ? Value(t97102) : get(c2_47059, NM(2536), SITE(63481)); })) ? (-0.34) : (equal(get(c2_47059, NM(188), SITE(63479)), Value(1.0)) ? 0.37 : 0.5))); });
(void)({ const Value t97104 = p_47058; ({ const Value t97105[] = {get(G.U_21, NM(115), SITE(63482)), X_47062, add(Y_47063, Value((num(r_47064) * num(y_47123)))), Value(small11_47089), (truthy(({ const Value t97107 = get(c2_47059, NM(325), SITE(63483)); !truthy(t97107) ? t97107 : get(c2_47059, NM(203), SITE(63484)); })) ? ({ const Value t97106[] = {TX(6410)}; call(ink_47060, undefined, t97106, uint32_t(1)); }) : dim12_47090), TX(11), Value(500.0)}; invoke(t97104, NM(2553), SITE(63485), t97105, uint32_t(7)); }); });
}
} else {
for (Walk t97108(({ const Value t97110 = get(c2_47059, NM(596), SITE(63486)); truthy(t97110) ? t97110 : Value(array()); })); t97108.next();) { const Value t97109 = listOf(t97108.now()); Value s2_47124 = element(t97109, 0.0); Value a2_47125 = element(t97109, 1.0); Value b_47126 = element(t97109, 2.0);
if (((num(r_47064) * num(kc_47067)) > 34.0)) {
(void)({ const Value t97111 = p_47058; ({ const Value t97112[] = {s2_47124, add(X_47062, Value((num(a2_47125) * num(r_47064)))), add(Y_47063, Value((num(b_47126) * num(r_47064)))), Value(Jmin(small11_47089, (num(r_47064) * 0.125))), dim12_47090, TX(11), Value(500.0), Value(0.9)}; invoke(t97111, NM(2553), SITE(63487), t97112, uint32_t(8)); }); });
}
}
}
}
}
if (equal(get(c2_47059, NM(188), SITE(63488)), Value(1.0))) {
{
(void)({ const Value t97113 = p_47058; ({ const Value t97114[] = {listed({Value((num(X_47062) - (num(r_47064) * 0.4))), add(Y_47063, Value((num(r_47064) * 0.5))), add(X_47062, Value((num(r_47064) * 0.4))), add(Y_47063, Value((num(r_47064) * 0.5))), add(X_47062, Value((num(r_47064) * 0.52))), add(Y_47063, Value((num(r_47064) * 0.97))), Value((num(X_47062) - (num(r_47064) * 0.52))), add(Y_47063, Value((num(r_47064) * 0.97)))}), Value(0.3), ({ const Value t97115[] = {TX(5551)}; call(ink_47060, undefined, t97115, uint32_t(1)); }), ({ const Value t97116[] = {TX(5780)}; call(ink_47060, undefined, t97116, uint32_t(1)); }), Value(0.14)}; invoke(t97113, NM(278), SITE(63489), t97114, uint32_t(5)); }); });
}
}
if (truthy(get(c2_47059, NM(2536), SITE(63490)))) {
{
double h1_47127 = Jmax((num(r_47064) * 0.15), least_47083);
(void)({ const Value t97117 = made(SHAPE(1202), {X_47062, add(Y_47063, Value((num(r_47064) * 0.52))), Value(Jmax((h1_47127 * 4.6), (num(r_47064) * 0.62))), Value((h1_47127 * 1.55)), get(c2_47059, NM(2536), SITE(63491)), (truthy(get(c2_47059, NM(2567), SITE(63492))) ? TX(6411) : TX(6412)), TX(6413), TX(6414), get(c2_47059, NM(2567), SITE(63493)), get(c2_47059, NM(121), SITE(63494))}); set(c2_47059, NM(269), t97117, SITE(63495)); t97117; });
(void)({ const Value t97118 = self; ({ const Value t97119[] = {p_47058, get(c2_47059, NM(269), SITE(63496)), ink_47060, on13_47061}; invoke(t97118, NM(2536), SITE(63497), t97119, uint32_t(4)); }); });
}
}
if (truthy(get(c2_47059, NM(744), SITE(63498)))) {
{
double h1_47128 = Jmax((num(r_47064) * 0.125), least_47083);
(void)({ const Value t97120 = made(SHAPE(1203), {add(Y_47063, Value((num(r_47064) * num(get(c2_47059, NM(744), SITE(63499)))))), Value(h1_47128)}); set(c2_47059, NM(2562), t97120, SITE(63500)); t97120; });
(void)({ Value t97126 = get(c2_47059, NM(2562), SITE(63502)); ({ const Value t97125 = listed({({ const Value t97121[] = {TX(5341)}; call(ink_47060, undefined, t97121, uint32_t(1)); }), ({ const Value t97122[] = {TX(6415), ({ const Value t97123 = get(c2_47059, NM(115), SITE(63501)); truthy(t97123) ? t97123 : TX(6416); })}; call(ink_47060, undefined, t97122, uint32_t(2)); }), ({ const Value t97124[] = {TX(6417)}; call(ink_47060, undefined, t97124, uint32_t(1)); })}); set(t97126, NM(173), t97125, SITE(63503)); t97125; }); });
}
}
return undefined;
}
// rnd 8689
Value w6987(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.dice_283 = ({ double t98283 = G.dice_283; double(i32(t98283) ^ i32(double(int32_t(u32(G.dice_283) << (u32(13.0) & 31))))); }));
(void)(G.dice_283 = ({ double t98284 = G.dice_283; double(i32(t98284) ^ i32(double(u32(G.dice_283) >> (u32(17.0) & 31)))); }));
(void)(G.dice_283 = ({ double t98285 = G.dice_283; double(i32(t98285) ^ i32(double(int32_t(u32(G.dice_283) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.dice_283) >> (u32(0.0) & 31)) / 4294967296.0));
}
// lo 11993
Value f7188(double X_48702, Value PY_48663, Value land_48661, Value n3_48649, Value f3_48669, double dx2_48695, double z2_48690) { 
return ({ const Value t100607[] = {({ Value t100611 = get(({ Value t100608 = get(land_48661, NM(611), SITE(66326)); element(t100608, add(n3_48649, Value(1.0))); }), NM(182), SITE(66327)); element(t100611, ({ const Value t100609 = land_48661; ({ const Value t100610[] = {add(n3_48649, Value(1.0)), f3_48669, Value(Jround((X_48702 / dx2_48695)))}; invoke(t100609, NM(1380), SITE(66328), t100610, uint32_t(3)); }); })); }), Value(z2_48690)}; call(PY_48663, undefined, t100607, uint32_t(2)); });
}
// draw 12444
Value w7220(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48882 = c[0]; Value r_48883 = c[1]; Value s2_48884 = c[2]; 
(void)({ const Value t100995 = P14_48882; ({ const Value t100996[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(15.0), G.SAND_481}; invoke(t100995, NM(82), SITE(66523), t100996, uint32_t(5)); }); });
(void)({ const Value t100997 = P14_48882; ({ const Value t100998[] = {listed({listed({Value(15.0), Value(12.7)}), listed({Value(16.0), Value(21.0)}), listed({Value(45.0), Value(21.0)}), listed({Value(47.0), Value(12.7)})}), ({ const Value t100999 = P14_48882; ({ const Value t101000[] = {G.SLATE2_487}; invoke(t100999, NM(249), SITE(66524), t101000, uint32_t(1)); }); })}; invoke(t100997, NM(245), SITE(66525), t100998, uint32_t(2)); }); });
(void)({ const Value t101001[] = {P14_48882, Value(20.0), Value(6.0), Value(5.0), Value(5.0), Value(1.5), Value(4.0), s2_48884}; call(G.win_491, undefined, t101001, uint32_t(8)); });
(void)({ const Value t101002[] = {P14_48882, Value(42.0), Value(8.0), Value(9.0), G.SAND_481, G.SLATE2_487, add(s2_48884, Value(1.0))}; call(G.apse_494, undefined, t101002, uint32_t(7)); });
(void)({ const Value t101003 = P14_48882; ({ const Value t101004[] = {Value(0.0), Value((-2.0)), Value(17.0), Value(33.0), G.SAND_481}; invoke(t101003, NM(82), SITE(66526), t101004, uint32_t(5)); }); });
for (Walk t101005(listed({Value(12.0), Value(21.0)})); t101005.next();) { Value b_48885 = t101005.now();
(void)({ const Value t101006 = P14_48882; ({ const Value t101007[] = {listed({listed({listed({Value(0.0), b_48885}), listed({Value(17.0), b_48885})})}), listed({Value(212.0), Value(188.0), Value(154.0)}), Value(Jmax(1.0, (0.35 * num(get(P14_48882, NM(235), SITE(66527))))))}; invoke(t101006, NM(246), SITE(66528), t101007, uint32_t(3)); }); });
}
(void)({ const Value t101008 = P14_48882; ({ const Value t101009[] = {Value(2.4), Value(23.0), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.8), Value(4.4), s2_48884, made(SHAPE(424), {Value(1.0), Value(0.2)})}; invoke(t101008, NM(254), SITE(66529), t101009, uint32_t(10)); }); });
(void)({ const Value t101010 = P14_48882; ({ const Value t101011[] = {Value(4.0), Value(14.0), Value(3.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(3.4), add(s2_48884, Value(2.0)), made(SHAPE(424), {Value(1.0), Value(0.2)})}; invoke(t101010, NM(254), SITE(66530), t101011, uint32_t(10)); }); });
(void)({ const Value t101012 = P14_48882; ({ const Value t101013[] = {Value(6.6), Value(0.0), Value(3.8), Value(5.6), listed({Value(80.0), Value(60.0), Value(46.0)})}; invoke(t101012, NM(82), SITE(66531), t101013, uint32_t(5)); }); });
(void)({ const Value t101014 = P14_48882; ({ const Value t101015[] = {listed({listed({Value((-0.5)), Value(30.7)}), listed({Value(3.4), Value(37.5)}), listed({Value(13.6), Value(37.5)}), listed({Value(17.5), Value(30.7)})}), ({ const Value t101016 = P14_48882; ({ const Value t101017[] = {G.SLATE2_487}; invoke(t101016, NM(249), SITE(66532), t101017, uint32_t(1)); }); })}; invoke(t101014, NM(245), SITE(66533), t101015, uint32_t(2)); }); });
(void)({ const Value t101018 = P14_48882; ({ const Value t101019[] = {Value(6.8), Value(37.0), Value(3.4), Value(4.0), G.SAND_481}; invoke(t101018, NM(82), SITE(66534), t101019, uint32_t(5)); }); });
(void)({ const Value t101020[] = {P14_48882, Value(6.8), Value(40.8), Value(3.4), Value(6.0), G.SLATE2_487, Value(0.3)}; call(G.tri_490, undefined, t101020, uint32_t(7)); });
(void)({ const Value t101021[] = {P14_48882, Value(8.5), Value(46.6)}; call(G.cross_492, undefined, t101021, uint32_t(3)); });
return undefined;
}
// kindAt 12515
Value w7226(const Call& c) { Globals& G = *now_; (void)c;     Value K_48904 = c[0]; Value z_48905 = c[1]; Value g_48906 = c[2]; Value G16_48907 = c[3]; 
Value type_48908 = get(({ const Value t101081 = get(K_48904, NM(119), SITE(66562)); ({ const Value t101082[] = {Value((num(add(g_48906, Value(0.5))) * num(G16_48907)))}; invoke(t101081, NM(87), SITE(66563), t101082, uint32_t(1)); }); }), NM(89), SITE(66564)); Value p_48909 = element(G.PLACES_504, type_48908);
return (truthy(({ const Value t101087 = p_48909; !truthy(t101087) ? t101087 : ({ const Value t101085 = element(p_48909, 0.0); ({ const Value t101086[] = {z_48905}; invoke(t101085, NM(277), SITE(66566), t101086, uint32_t(1)); }); }); })) ? ({ Value t101083 = get(K_48904, NM(119), SITE(66565)); Value t101084 = element(p_48909, 0.0); f211(t101083, type_48908, t101084, element(p_48909, 1.0), z_48905, g_48906, G16_48907); }) : null);
}
// shape2 12553
Value w7235(const Call& c) { Globals& G = *now_; (void)c;     Value X_48944 = c[0]; Value z_48945 = c[1]; Value base10_48946 = c[2]; Value k_48947 = c[3]; Value sd_48948 = c[4]; Value w_48949 = c[5]; 
Value B12_48950 = ({ const Value t101134[] = {w_48949, X_48944}; call(G.far2_477, undefined, t101134, uint32_t(2)); }); Value q2_48951 = ({ const Value t101135[] = {sd_48948, add(Value(1440.0), k_48947), Value((num(X_48944) / ((num(z_48945) * 0.22) + 90.0)))}; call(G.noise_227, undefined, t101135, uint32_t(3)); }); double up6_48952 = Jmax(0.0, ((num(base10_48946) - G.LEVEL_510) - 5.0));
if (less(z_48945, Value(62.0), 0)) {
return Value((num(base10_48946) - 0.5));
}
if (less(z_48945, Value(80.0), 0)) {
return Value((up6_48952 + ({ double t101136 = (G.LEVEL_510 + 1.4); Jmax(t101136, (Jmin(num(base10_48946), (G.LEVEL_510 + 5.0)) - 2.2)); })));
}
if (less(z_48945, B12_48950, 0)) {
return Value(((up6_48952 + G.LEVEL_510) - 4.0));
}
if (less(z_48945, Value(1000.0), 0)) {
return Value(({ double t101137 = ((up6_48952 + G.LEVEL_510) + 4.0); (t101137 + (0.4 * num(q2_48951))); }));
}
return Value(({ double t101141 = ({ double t101140 = ((up6_48952 + G.LEVEL_510) + 7.0); (t101140 + ({ double t101139 = (less(z_48945, Value(3000.0), 1) ? 34.0 : 7.0); (t101139 * num(add(Value(0.5), ({ const Value t101138[] = {sd_48948, add(Value(1441.0), k_48947), Value((num(X_48944) / ((num(z_48945) * 0.8) + 300.0)))}; call(G.noise_227, undefined, t101138, uint32_t(3)); })))); })); }); (t101141 + (2.0 * num(q2_48951))); }));
}
// h4 12758
Value f7246(double q2_49004, Value T4_48996, Box* e_49001) { Globals& G = *now_; 
return ({ const Value t101311[] = {get(T4_48996, NM(236), SITE(66708)), e_49001->v, Value((q2_49004 + 60.0))}; call(G.hash_226, undefined, t101311, uint32_t(3)); });
}
// conveyor 15859
Value w7442(const Call& c) { Globals& G = *now_; (void)c;     Value K_50471 = c[0]; Value i_50472 = c[1]; Value T4_50473 = c[2]; 
Value P14_50474 = f126(K_50471, T4_50473, made(SHAPE(183), {Value((less(({ const Value t105632 = T4_50473; ({ const Value t105633[] = {Value(1.0)}; invoke(t105632, NM(126), SITE(69707), t105633, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_50475 = listed({Value(172.0), Value(170.0), Value(158.0)}); double n3_50477 = 26.0; double a0_50478 = (-250.0); double a1_50479 = 250.0; Value up6_50480 = Value(array()); Value lo_50481 = Value(array());
{ double e_50483 = 0.0;
for (; (e_50483 <= n3_50477); (e_50483 = (e_50483 + 1.0))) {
{
Value a2_50484 = ({ const Value t105635[] = {Value(a0_50478), Value(a1_50479), Value((e_50483 / n3_50477))}; call(G.mix3_223, undefined, t105635, uint32_t(3)); });
(void)({ const Value t105636 = up6_50480; ({ const Value t105637[] = {listed({a2_50484, Value((f7443(a2_50484) + 11.0))})}; invoke(t105636, NM(2), SITE(69708), t105637, uint32_t(1)); }); });
(void)({ const Value t105638 = lo_50481; ({ const Value t105639[] = {listed({a2_50484, Value((f7443(a2_50484) - 3.0))})}; invoke(t105638, NM(2), SITE(69709), t105639, uint32_t(1)); }); });
}
} }
(void)({ const Value t105640 = P14_50474; ({ const Value t105641[] = {up6_50480, lo_50481, Value(40.0), q2_50475, Value(0.9)}; invoke(t105640, NM(256), SITE(69710), t105641, uint32_t(5)); }); });
(void)({ const Value t105642 = P14_50474; ({ const Value t105643[] = {listed({up6_50480, lo_50481, ({ const Value t105644 = up6_50480; ({ const Value t105645[] = {Value(function(w7444, "", 1, {}, 2))}; invoke(t105644, NM(16), SITE(69711), t105645, uint32_t(1)); }); })}), q2_50475, Value(Jmax(1.1, (2.0 * num(get(T4_50473, NM(235), SITE(69712))))))}; invoke(t105642, NM(246), SITE(69713), t105643, uint32_t(3)); }); });
for (Walk t105646(listed({Value((-140.0)), Value(110.0)})); t105646.next();) { Value a2_50487 = t105646.now();
{
(void)({ const Value t105647 = P14_50474; ({ const Value t105648[] = {listed({listed({Value((num(a2_50487) - 24.0)), Value(0.0)}), listed({Value((num(a2_50487) - 4.0)), Value((f7443(a2_50487) - 3.0))})}), listed({listed({add(a2_50487, Value(24.0)), Value(0.0)}), listed({add(a2_50487, Value(4.0)), Value((f7443(a2_50487) - 3.0))})}), Value(5.0), q2_50475, Value(1.2)}; invoke(t105647, NM(256), SITE(69714), t105648, uint32_t(5)); }); });
(void)({ const Value t105649 = P14_50474; ({ const Value t105650[] = {Value((num(a2_50487) - 30.0)), Value(0.0), Value(60.0), Value(6.0), listed({Value(92.0), Value(94.0), Value(94.0)})}; invoke(t105649, NM(82), SITE(69715), t105650, uint32_t(5)); }); });
}
}
(void)({ const Value t105651 = P14_50474; ({ const Value t105652[] = {Value(250.0), Value((f7443(Value(250.0)) + 2.0)), Value(330.0), Value(74.0), Value(4.0), q2_50475}; invoke(t105651, NM(247), SITE(69716), t105652, uint32_t(6)); }); });
(void)({ const Value t105653 = P14_50474; ({ const Value t105654[] = {Value((a0_50478 - 20.0)), Value((f7443(Value(a0_50478)) - 8.0)), Value(24.0), Value(20.0), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t105653, NM(82), SITE(69717), t105654, uint32_t(5)); }); });
(void)({ const Value t105655 = P14_50474; ({ const Value t105656[] = {Value((a0_50478 - 18.0)), Value((f7443(Value(a0_50478)) - 4.0)), Value(4.0), Value(3.0), Value(5.0), Value(5.0), Value(2.4), Value(2.0), get(i_50472, NM(106), SITE(69718)), made(SHAPE(427), {Value(1.0)})}; invoke(t105655, NM(254), SITE(69719), t105656, uint32_t(10)); }); });
(void)({ const Value t105657 = P14_50474; ({ const Value t105658[] = {listed({listed({Value(290.0), Value((-4.0))}), listed({Value(330.0), Value(50.0)}), listed({Value(380.0), Value((-4.0))})}), listed({Value(150.0), Value(134.0), Value(100.0)})}; invoke(t105657, NM(245), SITE(69720), t105658, uint32_t(2)); }); });
{ double e_50488 = 0.0;
for (; (e_50488 < 12.0); (e_50488 = (e_50488 + 1.0))) {
(void)({ const Value t105660 = P14_50474; ({ const Value t105661[] = {({ const Value t105662[] = {Value(a0_50478), Value(a1_50479), Value((e_50488 / 11.0))}; call(G.mix3_223, undefined, t105662, uint32_t(3)); }), Value((f7443(({ const Value t105663[] = {Value(a0_50478), Value(a1_50479), Value((e_50488 / 11.0))}; call(G.mix3_223, undefined, t105663, uint32_t(3)); })) + 12.0)), Value(1.6), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.95), Value(0.3)}; invoke(t105660, NM(257), SITE(69721), t105661, uint32_t(6)); }); });
} }
(void)({ const Value t105664 = P14_50474; ({ const Value t105665[] = {Value((-140.0)), Value(76.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t105664, NM(257), SITE(69722), t105665, uint32_t(4)); }); });
return undefined;
}
// has 16830
Value w7534(const Call& c) { (void)c;     Value R3_51132 = c[0]; 
return get(R3_51132, NM(2669), SITE(70808));
}
// caravan 20199
Value w7723(const Call& c) { Globals& G = *now_; (void)c;     Value r_51938 = c[0]; 
return listed({({ Value t109274 = G.CARS_725; element(t109274, (truthy(({ const Value t109272 = r_51938; ({ const Value t109273[] = {TX(2056)}; invoke(t109272, NM(354), SITE(71923), t109273, uint32_t(1)); }); })) ? TX(2056) : TX(2058))); }), ({ Value t109277 = G.TOW_726; element(t109277, (truthy(({ const Value t109275 = r_51938; ({ const Value t109276[] = {TX(2578)}; invoke(t109275, NM(1059), SITE(71924), t109276, uint32_t(1)); }); })) ? TX(2577) : TX(313))); })});
}
// function 21012
Value w7764(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_52089 = c[0]; 
return ({ const Value t109694 = self; ({ const Value t109695[] = {q2_52089, Value(G.TAP_749), TX(6660)}; invoke(t109694, NM(2683), SITE(72314), t109695, uint32_t(3)); }); });
}
// function 21023
Value w7766(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const bool truck3_52088 = truthy(c.fn->held_()[0]); const Value A3_52074 = c.fn->held_()[1];  Value q2_52091 = c[0]; 
return ({ const Value t109697 = self; ({ const Value t109698[] = {q2_52091, (truthy(({ const bool t109702 = truck3_52088; !t109702 ? Value(t109702) : get(A3_52074, NM(490), SITE(72319)); })) ? Value((less(({ const Value t109699 = self; invoke(t109699, NM(1269), SITE(72316), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.LONG_751 : G.DOUBLE_752)) : ({ const Value t109700[] = {get(A3_52074, NM(2687), SITE(72317)), ({ const Value t109701 = self; invoke(t109701, NM(1269), SITE(72318), nullptr, uint32_t(0)); })}; call(G.pickWay_754, undefined, t109700, uint32_t(2)); })), TX(6660)}; invoke(t109697, NM(2683), SITE(72320), t109698, uint32_t(3)); }); });
}
// in 21264
Value w7777(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_52108 = c[0]; Value b_52109 = c[1]; 
return add(a2_52108, Value(({ double t109751 = (num(b_52109) - num(a2_52108)); (t109751 * num(({ const Value t109750 = self; invoke(t109750, NM(1269), SITE(72391), nullptr, uint32_t(0)); }))); })));
}
// function 21468
Value w7797(const Call& c) { (void)c;   const Value T4_52227 = c.fn->held_()[0];  Value o_52232 = c[0]; 
return ({ const Value t110155 = get(T4_52227, NM(183), SITE(72805)); ({ const Value t110156[] = {o_52232}; invoke(t110155, NM(277), SITE(72806), t110156, uint32_t(1)); }); });
}
// claim 22552
Value w7910(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52822 = c[0]; Value t_52823 = c[1]; Value me_52824 = c[2]; Value W8_52825 = c[3]; 
Value l_52826 = ({ const Value t111496 = self; ({ const Value t111497[] = {o_52822, t_52823, me_52824, W8_52825}; invoke(t111496, NM(74), SITE(74186), t111497, uint32_t(4)); }); }); Value E2_52827 = ({ const Value t111498 = self; ({ const Value t111499[] = {o_52822, W8_52825}; invoke(t111498, NM(1305), SITE(74187), t111499, uint32_t(2)); }); }); Value wrong_52828 = ({ const Value t111500 = l_52826; ({ const Value t111501[] = {Value(function(w7911, "", 1, {o_52822, E2_52827, self}, 2))}; invoke(t111500, NM(52), SITE(74188), t111501, uint32_t(1)); }); });
for (Walk t111502(wrong_52828); t111502.next();) { Value e_52830 = t111502.now();
{
Value rest5_52831 = ({ const Value t111503 = l_52826; ({ const Value t111504[] = {Value(function(w7912, "", 1, {e_52830}, 2))}; invoke(t111503, NM(52), SITE(74189), t111504, uint32_t(1)); }); }); Value r_52832 = ({ const Value t111505 = self; ({ const Value t111506[] = {o_52822, t_52823, me_52824, W8_52825, rest5_52831}; invoke(t111505, NM(355), SITE(74190), t111506, uint32_t(5)); }); });
if (truthy(({ const Value t111508 = ({ const bool t111507 = !truthy(r_52832); t111507 ? Value(t111507) : get(r_52832, NM(2760), SITE(74191)); }); truthy(t111508) ? t111508 : Value(less(get(r_52832, NM(856), SITE(74192)), Value(0.0), 1)); }))) {
continue;
}
Value q2_52833 = get(e_52830, NM(554), SITE(74193)); Value h4_52834 = ({ const Value t111509[] = {o_52822}; call(G.halfOf_800, undefined, t111509, uint32_t(1)); }); Value L3_52835 = ({ const Value t111510 = self; ({ const Value t111511[] = {q2_52833, W8_52825, o_52822}; invoke(t111510, NM(979), SITE(74194), t111511, uint32_t(3)); }); }); Value u_52836 = ({ Value t111513; t111513 = ({ const Value t111514 = self; const Value t111515 = get(t111514, NM(2439), SITE(74195)); if (t111515.none()) goto L111512; ({ const Value t111516[] = {q2_52833}; call(t111515, t111514, t111516, uint32_t(1)); }); }); L111512: t111513; });
if (truthy(u_52836)) {
(void)({ const Value t111517 = L3_52835; ({ const Value t111518[] = {u_52836}; invoke(t111517, NM(2), SITE(74196), t111518, uint32_t(1)); }); });
}
Value m3_52837 = Value(function(w7913, "m3", 1, {r_52832, o_52822, h4_52834, self}, 2)); Value way3_52839 = ({ const Value t111519 = self; ({ const Value t111520[] = {q2_52833, Value(function(w7915, "", 0, {q2_52833, e_52830, m3_52837, W8_52825, h4_52834, L3_52835, o_52822, self}, 2))}; invoke(t111519, NM(388), SITE(74197), t111520, uint32_t(2)); }); });
if (truthy(({ const Value t111521 = way3_52839; !truthy(t111521) ? t111521 : Value(!less(get(way3_52839, NM(856), SITE(74198)), Value(0.0), 1)); }))) {
return ({ Obj* t111522 = object(4); copyInto(t111522, r_52832); t111522->put(NM(317), q2_52833); t111522->put(NM(504), get(way3_52839, NM(108), SITE(74199))); t111522->put(NM(80), way3_52839); Value{t111522}; });
}
}
}
return null;
}
// pick0 23492
Value w7987(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_53261 = c[0]; 
Value M7_53262 = get(get(self, NM(830), SITE(75652)), NM(588), SITE(75653)); Value k_53263 = get(({ Value t112884 = get(get(get(self, NM(4), SITE(75654)), NM(78), SITE(75655)), NM(392), SITE(75656)); element(t112884, get(p_53261, NM(376), SITE(75657))); }), NM(588), SITE(75658)); Value l_53264 = element(M7_53262, (truthy(({ const Value t112887 = get(p_53261, NM(99), SITE(75662)); truthy(t112887) ? t112887 : Value(equal(get(p_53261, NM(412), SITE(75663)), TX(52))); })) ? TX(52) : (truthy(({ const Value t112886 = ({ const Value t112885 = k_53263; !truthy(t112885) ? t112885 : element(M7_53262, k_53263); }); !truthy(t112886) ? t112886 : Value(!equal(get(p_53261, NM(412), SITE(75661)), TX(174))); })) ? k_53263 : (truthy(element(M7_53262, get(p_53261, NM(412), SITE(75660)))) ? get(p_53261, NM(412), SITE(75659)) : TX(27)))));
return ({ const Value t112888[] = {(truthy(({ const Value t112891 = l_53264; ({ const Value t112892[] = {Value(function(w7988, "", 1, {}, 2))}; invoke(t112891, NM(55), SITE(75665), t112892, uint32_t(1)); }); })) ? ({ const Value t112889 = l_53264; ({ const Value t112890[] = {Value(function(w7989, "", 1, {self}, 2))}; invoke(t112889, NM(52), SITE(75664), t112890, uint32_t(1)); }); }) : l_53264), ({ const Value t112893 = self; invoke(t112893, NM(1269), SITE(75666), nullptr, uint32_t(0)); })}; call(G.pick2_739, undefined, t112888, uint32_t(2)); });
}
// peak 24535
Value w8034(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_53694 = c[0]; 
Value p_53695 = ({ const Value t114507 = get(self, NM(2468), SITE(77653)); ({ const Value t114508[] = {i_53694}; invoke(t114507, NM(176), SITE(77654), t114508, uint32_t(1)); }); });
if (!truthy(p_53695)) {
{
if (less(get(get(self, NM(2468), SITE(77655)), NM(177), SITE(77656)), Value(80.0), 1)) {
(void)({ const Value t114509 = get(self, NM(2468), SITE(77657)); invoke(t114509, NM(178), SITE(77658), nullptr, uint32_t(0)); });
}
(void)({ const Value t114510 = get(self, NM(2468), SITE(77659)); ({ const Value t114511[] = {i_53694, (p_53695 = ({ Value t114512 = get(self, NM(1599), SITE(77660)); Value t114513 = get(self, NM(115), SITE(77661)); Value t114514 = get(self, NM(90), SITE(77662)); f508(t114512, t114513, i_53694, t114514, get(self, NM(237), SITE(77663))); }))}; invoke(t114510, NM(179), SITE(77664), t114511, uint32_t(2)); }); });
}
}
return p_53695;
}
// sitsip 24920
Value w8074(const Call& c) { Globals& G = *now_; (void)c;     Value t_53782 = c[0]; 
Value u_53783 = ({ const Value t114629[] = {t_53782, Value(5.0), Value(2.4)}; call(G.tog_857, undefined, t114629, uint32_t(3)); });
return made(SHAPE(1374), {Value(0.47), Value(0.03), ({ const Value t114630[] = {listed({Value(0.36), Value((-0.28))}), listed({Value(0.3), Value((-0.1))}), u_53783}; call(G.mid2_858, undefined, t114630, uint32_t(3)); }), listed({Value(0.28), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value((0.16 * num(u_53783)))});
}
// ride 25041
Value w8150(const Call& c) { Globals& G = *now_; (void)c;     Value t_53868 = c[0]; 
return made(SHAPE(1401), {Value(0.86), Value(0.3), listed({Value(0.42), Value((-0.24))}), listed({Value(0.4), Value((-0.26))}), listed({listed({Value((0.1 + (0.12 * num(({ const Value t114784[] = {Value((num(t_53868) * 5.0))}; call(G.cos2_847, undefined, t114784, uint32_t(1)); }))))), Value((0.2 + (0.12 * num(({ const Value t114785[] = {Value((num(t_53868) * 5.0))}; call(G.sin2_846, undefined, t114785, uint32_t(1)); })))))}), listed({Value((0.1 - (0.12 * num(({ const Value t114786[] = {Value((num(t_53868) * 5.0))}; call(G.cos2_847, undefined, t114786, uint32_t(1)); }))))), Value((0.2 - (0.12 * num(({ const Value t114787[] = {Value((num(t_53868) * 5.0))}; call(G.sin2_846, undefined, t114787, uint32_t(1)); })))))})})});
}
// foot_ 26169
Value w8184(const Call& c) { Globals& G = *now_; (void)c;     Value ph_53970 = c[0]; Value S37_53971 = c[1]; Value duty_53972 = c[2]; Value up6_53973 = c[3]; 
double p_53974 = (num(ph_53970) - num(({ const Value t114964[] = {ph_53970}; call(G.floor_876, undefined, t114964, uint32_t(1)); })));
if (less(Value(p_53974), duty_53972, 0)) {
return listed({Value((num(S37_53971) * (1.0 - ((2.0 * p_53974) / num(duty_53972))))), Value(0.0)});
}
double q2_53975 = ({ double t114965 = (p_53974 - num(duty_53972)); (t114965 / (1.0 - num(duty_53972))); }); double e_53976 = ((q2_53975 * q2_53975) * (3.0 - (2.0 * q2_53975)));
return listed({Value((num(S37_53971) * ((-1.0) + (2.0 * e_53976)))), Value((num(up6_53973) * Jpow(num(({ const Value t114966[] = {Value((q2_53975 * num(G.PI4_877)))}; call(G.sin3_868, undefined, t114966, uint32_t(1)); })), 1.2)))});
}
// outfit 29564
Value w8307(const Call& c) { Globals& G = *now_; (void)c;     Value K_54467 = c[0]; Value a2_54468 = c[1]; Value t115874 = c[2]; if (t115874.undef()) t115874 = (equal(get(a2_54468, NM(56), SITE(78367)), TX(633)) ? Value(7.0) : get(a2_54468, NM(49), SITE(78366))); Value id_54469 = t115874; 
return ({ Obj* t115875 = object(5); copyInto(t115875, f760(id_54469, a2_54468)); t115875->put(NM(314), get(get(K_54467, NM(171), SITE(78368)), NM(203), SITE(78369))); t115875->put(NM(644), Value(function(w8308, "face", 1, {K_54467}, 2))); copyInto(t115875, (truthy(get(a2_54468, NM(970), SITE(78370))) ? made(SHAPE(1417), {made(SHAPE(1418), {TX(6712), Value(1.0)}), TX(6713), TX(6713), Value(0.0), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t115875, (truthy(get(a2_54468, NM(57), SITE(78375))) ? made(SHAPE(104), {(truthy(({ const Value t115878 = G.NOTOUT_1041; ({ const Value t115879[] = {get(a2_54468, NM(57), SITE(78373))}; invoke(t115878, NM(57), SITE(78374), t115879, uint32_t(1)); }); })) ? ({ 0.0; undefined; }) : ({ const Value t115877 = ({ Value t115876 = G.PACKET_1036; element(t115876, get(a2_54468, NM(57), SITE(78371))); }); truthy(t115877) ? t115877 : get(a2_54468, NM(57), SITE(78372)); }))}) : Value(0.0))); Value{t115875}; });
}
// guest 29826
static Sleeper g8343(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_54564 = c[0]; Value there2_54565 = c[1]; Value t116261 = c[2]; if (t116261.undef()) t116261 = Value(0.0); Value i_54566 = t116261; 
Value p_54567 = get(self, NM(221), SITE(78720));
Value a2_54568 = undefined;
if (truthy(there2_54565)) {
{
(void)(a2_54568 = ({ const Value t116262 = S37_54564; ({ const Value t116263[] = {({ const Value t116264 = S37_54564; ({ const Value t116265[] = {TX(684)}; invoke(t116264, NM(909), SITE(78721), t116265, uint32_t(1)); }); }), ({ Value t116266 = get(p_54567, NM(862), SITE(78722)); add(t116266, Value((truthy(double(i32(num(i_54566)) & i32(1.0))) ? (-0.6) : 0.6))); }), get(G.IN_1051, NM(359), SITE(78723))}; invoke(t116262, NM(448), SITE(78724), t116263, uint32_t(3)); }); }));
(void)({ const bool t116267 = true; set(a2_54568, NM(431), Value(t116267), SITE(78725)); t116267; });
if (equal(get(a2_54568, NM(57), SITE(78726)), TX(6716))) {
(void)({ Value t116269 = a2_54568; ({ const Value t116268 = ({ 0.0; undefined; }); set(t116269, NM(57), t116268, SITE(78727)); t116268; }); });
}
if (truthy(({ const Value t116276 = ({ const bool t116273 = !looseEqual(get(p_54567, NM(830), SITE(78728)), null); !t116273 ? Value(t116273) : ({ const bool t116272 = equal(i_54566, Value(0.0)); t116272 ? Value(t116272) : ({ const Value t116270 = S37_54564; ({ const Value t116271[] = {Value(0.35)}; invoke(t116270, NM(221), SITE(78729), t116271, uint32_t(1)); }); }); }); }); !truthy(t116276) ? t116276 : ({ const Value t116274 = get(self, NM(959), SITE(78730)); ({ const Value t116275[] = {null}; invoke(t116274, NM(277), SITE(78731), t116275, uint32_t(1)); }); }); }))) {
{
(void)({ Value t116279 = a2_54568; ({ const Value t116278 = ({ Value t116277 = get(p_54567, NM(830), SITE(78732)); add(t116277, Value((truthy(element(get(self, NM(959), SITE(78733)), 0.0)) ? 0.62 : (-0.62)))); }); set(t116279, NM(7), t116278, SITE(78734)); t116278; }); });
(void)({ Value t116281 = a2_54568; ({ const Value t116280 = add(get(G.IN_1051, NM(359), SITE(78735)), Value(0.3)); set(t116281, NM(108), t116280, SITE(78736)); t116280; }); });
(void)(co_await Each{({ const Value t116282 = self; ({ const Value t116283[] = {a2_54568, ({ const Value t116284 = S37_54564; ({ const Value t116285[] = {Value(20.0), Value(80.0)}; invoke(t116284, NM(115), SITE(78737), t116285, uint32_t(2)); }); })}; invoke(t116282, NM(769), SITE(78738), t116283, uint32_t(2)); }); })});
}
} else {
{
Value q2_54569 = ({ const Value t116286 = self; ({ const Value t116287[] = {S37_54564}; invoke(t116286, NM(826), SITE(78739), t116287, uint32_t(1)); }); });
(void)({ Value t116289 = a2_54568; ({ const Value t116288 = get(q2_54569, NM(7), SITE(78740)); set(t116289, NM(7), t116288, SITE(78741)); t116288; }); });
(void)({ Value t116291 = a2_54568; ({ const Value t116290 = get(q2_54569, NM(108), SITE(78742)); set(t116291, NM(108), t116290, SITE(78743)); t116290; }); });
(void)(co_await Each{({ const Value t116292 = a2_54568; ({ const Value t116293[] = {({ const Value t116294 = S37_54564; ({ const Value t116295[] = {TX(180), TX(988), TX(762)}; invoke(t116294, NM(919), SITE(78744), t116295, uint32_t(3)); }); }), ({ const Value t116296 = S37_54564; ({ const Value t116297[] = {Value(1.0), Value(5.0)}; invoke(t116296, NM(115), SITE(78745), t116297, uint32_t(2)); }); })}; invoke(t116292, NM(922), SITE(78746), t116293, uint32_t(2)); }); })});
}
}
}
} else {
(void)(a2_54568 = ({ const Value t116298 = S37_54564; ({ const Value t116299[] = {TX(684), ({ const Value t116300 = S37_54564; ({ const Value t116301[] = {TX(12), TX(9)}; invoke(t116300, NM(919), SITE(78747), t116301, uint32_t(2)); }); }), Value(23.7)}; invoke(t116298, NM(920), SITE(78748), t116299, uint32_t(3)); }); }));
}
if (!truthy(there2_54565)) {
{
(void)(co_await Each{({ const Value t116302 = a2_54568; ({ const Value t116303[] = {get(p_54567, NM(862), SITE(78749)), Value(24.2)}; invoke(t116302, NM(918), SITE(78750), t116303, uint32_t(2)); }); })});
(void)({ const Value t116304 = S37_54564; ({ const Value t116305[] = {TX(1136), Value((-20.0)), a2_54568}; invoke(t116304, NM(902), SITE(78751), t116305, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t116306 = self; ({ const Value t116307[] = {a2_54568, ({ const Value t116308 = S37_54564; ({ const Value t116309[] = {Value(9.0), Value(38.0)}; invoke(t116308, NM(115), SITE(78752), t116309, uint32_t(2)); }); })}; invoke(t116306, NM(2821), SITE(78753), t116307, uint32_t(2)); }); })});
if (truthy(({ const bool t116312 = !truthy(there2_54565); !t116312 ? Value(t116312) : ({ const Value t116310 = S37_54564; ({ const Value t116311[] = {Value(0.6)}; invoke(t116310, NM(221), SITE(78754), t116311, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t116313 = self; ({ const Value t116314[] = {a2_54568, ({ const Value t116315 = S37_54564; ({ const Value t116316[] = {Value(40.0), Value(150.0)}; invoke(t116315, NM(115), SITE(78755), t116316, uint32_t(2)); }); })}; invoke(t116313, NM(769), SITE(78756), t116314, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t116317 = a2_54568; ({ const Value t116318[] = {get(p_54567, NM(862), SITE(78757)), Value(24.2)}; invoke(t116317, NM(918), SITE(78758), t116318, uint32_t(2)); }); })});
(void)({ const Value t116319 = S37_54564; ({ const Value t116320[] = {TX(1136), Value((-22.0)), a2_54568}; invoke(t116319, NM(902), SITE(78759), t116320, uint32_t(3)); }); });
if (truthy(({ const Value t116321 = S37_54564; ({ const Value t116322[] = {Value(0.25)}; invoke(t116321, NM(221), SITE(78760), t116322, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t116323 = a2_54568; ({ const Value t116324[] = {({ const Value t116325 = S37_54564; ({ const Value t116326[] = {TX(674), TX(59), TX(675), TX(730)}; invoke(t116325, NM(919), SITE(78761), t116326, uint32_t(4)); }); }), ({ const Value t116327 = S37_54564; ({ const Value t116328[] = {Value(3.0), Value(9.0)}; invoke(t116327, NM(115), SITE(78762), t116328, uint32_t(2)); }); }), made(SHAPE(104), {({ const Value t116329 = S37_54564; ({ const Value t116330[] = {TX(623), TX(59), TX(676)}; invoke(t116329, NM(919), SITE(78763), t116330, uint32_t(3)); }); })})}; invoke(t116323, NM(922), SITE(78764), t116324, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t116331 = a2_54568; ({ const Value t116332[] = {Value(0.0), made(SHAPE(474), {Value(23.7)})}; invoke(t116331, NM(924), SITE(78765), t116332, uint32_t(2)); }); })});
co_return undefined;
}
Value w8343(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8343(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// flight 34596
Value w8479(const Call& c) { (void)c;     Value u0_55039 = c[0]; Value up1_55040 = c[1]; Value high4_55041 = c[2]; 
return Value(({ double t118132 = std::sqrt(((2.0 * num(high4_55041)) / 1.62)); (t118132 + std::sqrt(((2.0 * (num(add(high4_55041, u0_55039)) - num(up1_55040))) / 1.62))); }));
}
// function 35715
static Sleeper g8512(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55145 = c[0]; 
Value a2_55146 = ({ const Value t118847 = S37_55145; ({ const Value t118848[] = {TX(684)}; invoke(t118847, NM(920), SITE(80830), t118848, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118849 = a2_55146; ({ const Value t118850[] = {get(S37_55145, NM(7), SITE(80831)), get(S37_55145, NM(108), SITE(80832))}; invoke(t118849, NM(918), SITE(80833), t118850, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118851 = a2_55146; ({ const Value t118852[] = {TX(925), ({ const Value t118853 = S37_55145; ({ const Value t118854[] = {Value(5.0), Value(9.0)}; invoke(t118853, NM(115), SITE(80834), t118854, uint32_t(2)); }); }), made(SHAPE(104), {TX(1211)})}; invoke(t118851, NM(922), SITE(80835), t118852, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t118855 = a2_55146; ({ const Value t118856[] = {TX(470), Value(1.6)}; invoke(t118855, NM(922), SITE(80836), t118856, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118857 = a2_55146; ({ const Value t118858[] = {TX(470), Value(1.6), made(SHAPE(183), {Value((-num(get(a2_55146, NM(114), SITE(80837)))))})}; invoke(t118857, NM(922), SITE(80838), t118858, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t118859 = a2_55146; ({ const Value t118860[] = {TX(988), Value(2.5), made(SHAPE(104), {TX(1211)})}; invoke(t118859, NM(922), SITE(80839), t118860, uint32_t(3)); }); })});
if (truthy(({ const Value t118861 = S37_55145; ({ const Value t118862[] = {Value(0.6)}; invoke(t118861, NM(221), SITE(80840), t118862, uint32_t(1)); }); }))) {
{
Value b_55147 = ({ const Value t118863 = S37_55145; ({ const Value t118864[] = {({ const Value t118865 = S37_55145; ({ const Value t118866[] = {TX(39), TX(672), TX(671), TX(907)}; invoke(t118865, NM(919), SITE(80841), t118866, uint32_t(4)); }); })}; invoke(t118863, NM(920), SITE(80842), t118864, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118867 = b_55147; ({ const Value t118868[] = {add(get(S37_55145, NM(7), SITE(80843)), Value(1.0)), get(S37_55145, NM(108), SITE(80844))}; invoke(t118867, NM(918), SITE(80845), t118868, uint32_t(2)); }); })});
(void)({ const double t118869 = 1.0; set(a2_55146, NM(114), Value(t118869), SITE(80846)); t118869; });
(void)(co_await Each{({ const Value t118870 = b_55147; ({ const Value t118871[] = {TX(58), Value(3.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t118870, NM(922), SITE(80847), t118871, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t118872 = S37_55145; ({ const Value t118873[] = {({ const Value t118874 = b_55147; ({ const Value t118875[] = {TX(470), Value(3.0), made(SHAPE(183), {({ const Value t118876 = S37_55145; ({ const Value t118877[] = {Value((-1.0)), Value(1.0)}; invoke(t118876, NM(919), SITE(80848), t118877, uint32_t(2)); }); })})}; invoke(t118874, NM(922), SITE(80849), t118875, uint32_t(3)); }); }), ({ const Value t118878 = a2_55146; ({ const Value t118879[] = {TX(762), Value(3.0)}; invoke(t118878, NM(922), SITE(80850), t118879, uint32_t(2)); }); })}; invoke(t118872, NM(270), SITE(80851), t118873, uint32_t(2)); }); })});
if (truthy(({ const Value t118880 = S37_55145; ({ const Value t118881[] = {Value(0.35)}; invoke(t118880, NM(221), SITE(80852), t118881, uint32_t(1)); }); }))) {
{
Value c2_55148 = ({ const Value t118882 = S37_55145; ({ const Value t118883[] = {TX(684)}; invoke(t118882, NM(920), SITE(80853), t118883, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118884 = c2_55148; ({ const Value t118885[] = {add(get(S37_55145, NM(7), SITE(80854)), Value(2.0)), get(S37_55145, NM(108), SITE(80855))}; invoke(t118884, NM(918), SITE(80856), t118885, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118886 = S37_55145; ({ const Value t118887[] = {({ const Value t118888 = c2_55148; ({ const Value t118889[] = {TX(470), Value(3.0), made(SHAPE(183), {Value((-num(get(b_55147, NM(114), SITE(80857)))))})}; invoke(t118888, NM(922), SITE(80858), t118889, uint32_t(3)); }); }), ({ const Value t118890 = b_55147; ({ const Value t118891[] = {TX(923), Value(3.0)}; invoke(t118890, NM(922), SITE(80859), t118891, uint32_t(2)); }); })}; invoke(t118886, NM(270), SITE(80860), t118887, uint32_t(2)); }); })});
(void)({ const Value t118892 = S37_55145; ({ const Value t118893[] = {({ const Value t118894 = c2_55148; invoke(t118894, NM(924), SITE(80861), nullptr, uint32_t(0)); })}; invoke(t118892, NM(317), SITE(80862), t118893, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t118895 = S37_55145; ({ const Value t118896[] = {({ const Value t118897 = a2_55146; ({ const Value t118898[] = {TX(1111), Value(1.6)}; invoke(t118897, NM(922), SITE(80863), t118898, uint32_t(2)); }); }), ({ const Value t118899 = b_55147; ({ const Value t118900[] = {TX(1111), Value(1.6)}; invoke(t118899, NM(922), SITE(80864), t118900, uint32_t(2)); }); })}; invoke(t118895, NM(270), SITE(80865), t118896, uint32_t(2)); }); })});
(void)({ const Value t118901 = S37_55145; ({ const Value t118902[] = {({ const Value t118903 = b_55147; invoke(t118903, NM(924), SITE(80866), nullptr, uint32_t(0)); })}; invoke(t118901, NM(317), SITE(80867), t118902, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t118904 = a2_55146; invoke(t118904, NM(924), SITE(80868), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8512(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8512(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35973
Value w8536(const Call& c) { (void)c;     Value a2_55211 = c[0]; 
return ({ const Value t119439 = a2_55211; ({ const Value t119440[] = {Value(1.0)}; invoke(t119439, NM(924), SITE(81224), t119440, uint32_t(1)); }); });
}
// home 37224
static Sleeper g8602(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value o_55432 = c[0]; 
Value P14_55433 = get(get(self, NM(873), SITE(82019)), NM(929), SITE(82020)); Value R3_55434 = get(get(self, NM(873), SITE(82021)), NM(419), SITE(82022));
(void)(co_await Each{({ const Value t120474 = self; ({ const Value t120475[] = {({ const Value t120476 = get(P14_55433, NM(861), SITE(82023)); !t120476.none() ? t120476 : Value(0.0); }), get(G.Z2_1170, NM(341), SITE(82024)), o_55432}; invoke(t120474, NM(918), SITE(82025), t120475, uint32_t(3)); }); })});
if (truthy(R3_55434)) {
{
(void)({ const Value t120477 = get(self, NM(601), SITE(82026)); ({ const Value t120478[] = {TX(1136), Value((-22.0)), self}; invoke(t120477, NM(902), SITE(82027), t120478, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t120479 = self; ({ const Value t120480[] = {get(get(R3_55434, NM(221), SITE(82028)), NM(79), SITE(82029)), add(get(G.IN_1051, NM(533), SITE(82030)), Value(0.1)), ({ Obj* t120481 = object(2); copyInto(t120481, o_55432); t120481->put(NM(431), Value(true)); Value{t120481}; })}; invoke(t120479, NM(918), SITE(82031), t120480, uint32_t(3)); }); })});
}
}
(void)({ const bool t120482 = true; set(self, NM(928), Value(t120482), SITE(82032)); t120482; });
co_return undefined;
}
Value w8602(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8602(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wide 37857
Value w8689(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t121425 = get(self, NM(2848), SITE(82883)); ({ const Value t121426[] = {Value(function(w8690, "", 1, {}, 2))}; invoke(t121425, NM(55), SITE(82884), t121426, uint32_t(1)); }); });
}
// function 37866
Value w8695(const Call& c) { (void)c;   const Value H6_55701 = c.fn->held_()[0];  Value p_55713 = c[0]; 
return element(H6_55701, get(p_55713, NM(49), SITE(82963)));
}
// X 38122
Value f8752(Value v_55909, Value x_55901, Value m3_55903, Value d_55906) { 
return add(x_55901, Value(((num(v_55909) * num(m3_55903)) * num(d_55906))));
}
Value w8752(const Call& c) { (void)c; const Value x_55901 = c.fn->held_()[0]; const Value m3_55903 = c.fn->held_()[1]; const Value d_55906 = c.fn->held_()[2]; return Value(f8752(c[0], x_55901, m3_55903, d_55906)); }
// fight 38485
Value w8810(const Call& c) { Globals& G = *now_; (void)c;     Value K_56348 = c[0]; Value a2_56349 = c[1]; Value x_56350 = c[2]; Value y_56351 = c[3]; Value m3_56352 = c[4]; Value t_56353 = c[5]; 
Value P14_56354 = ({ const Value t122536[] = {K_56348, a2_56349, x_56350, y_56351, m3_56352}; call(G.pen2_1186, undefined, t122536, uint32_t(5)); });
(void)({ const Value t122537 = get(K_56348, NM(128), SITE(83628)); invoke(t122537, NM(31), SITE(83629), nullptr, uint32_t(0)); });
{ double i_56355 = 0.0;
for (; (i_56355 < 6.0); (i_56355 = (i_56355 + 1.0))) {
{
(void)({ const double t122539 = 0.3; set(get(K_56348, NM(128), SITE(83630)), NM(45), Value(t122539), SITE(83631)); t122539; });
(void)({ const Value t122540 = P14_56354; ({ const Value t122541[] = {Value((0.5 * std::sin(({ double t122542 = (num(get(K_56348, NM(123), SITE(83632))) * 6.0); (t122542 + (i_56355 * 2.1)); })))), Value((0.25 + (0.2 * std::cos(({ double t122543 = (num(get(K_56348, NM(123), SITE(83633))) * 7.0); (t122543 + i_56355); }))))), Value(0.16), ({ const Value t122544[] = {TX(6821)}; call(t_56353, undefined, t122544, uint32_t(1)); }), Value(false)}; invoke(t122540, NM(231), SITE(83634), t122541, uint32_t(5)); }); });
}
} }
(void)({ const Value t122545 = get(K_56348, NM(128), SITE(83635)); invoke(t122545, NM(38), SITE(83636), nullptr, uint32_t(0)); });
return undefined;
}
// bars 39034
Value w8846(const Call& c) { (void)c;     Value l_56587 = c[0]; 
return ({ const Value t123321 = ({ const Value t123319 = l_56587; ({ const Value t123320[] = {Value(function(w8847, "", 1, {}, 2))}; invoke(t123319, NM(16), SITE(84197), t123320, uint32_t(1)); }); }); ({ const Value t123322[] = {TX(2)}; invoke(t123321, NM(17), SITE(84198), t123322, uint32_t(1)); }); });
}
// quadraticCurveTo 40087
Value w8888(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_56779 = c[0]; Value b_56780 = c[1]; Value x_56781 = c[2]; Value y_56782 = c[3]; 
const Value t123700 = listOf(get(self, NM(53), SITE(84596))); Value X_56783 = element(t123700, 0.0); Value Y_56784 = element(t123700, 1.0);
(void)({ const Value t123701 = self; ({ const Value t123702[] = {add(X_56783, Value((((num(a2_56779) - num(X_56783)) * 2.0) / 3.0))), add(Y_56784, Value((((num(b_56780) - num(Y_56784)) * 2.0) / 3.0))), add(x_56781, Value((((num(a2_56779) - num(x_56781)) * 2.0) / 3.0))), add(y_56782, Value((((num(b_56780) - num(y_56782)) * 2.0) / 3.0))), x_56781, y_56782}; invoke(t123701, NM(213), SITE(84597), t123702, uint32_t(6)); }); });
return undefined;
}
// draw 41423
Value w8915(const Call& c) { (void)c;     Value x_56936 = c[0]; Value w_56937 = c[1]; Value h4_56938 = c[2]; 
Value g_56939 = ({ const Value t123944 = x_56936; ({ const Value t123945[] = {Value(0.0), Value(0.0), Value(0.0), h4_56938}; invoke(t123944, NM(265), SITE(84708), t123945, uint32_t(4)); }); });
(void)({ const Value t123946 = listed({listed({TX(6883), Value(0.0)}), listed({TX(6884), Value(0.3)}), listed({TX(6885), Value(0.46)}), listed({TX(4529), Value(0.5)}), listed({TX(6886), Value(0.62)}), listed({TX(6887), Value(0.82)}), listed({TX(6888), Value(1.0)})}); ({ const Value t123947[] = {Value(function(w8916, "", 1, {g_56939}, 2))}; invoke(t123946, NM(21), SITE(84709), t123947, uint32_t(1)); }); });
(void)({ const Value t123948 = g_56939; set(x_56936, NM(25), t123948, SITE(84710)); t123948; });
(void)({ const Value t123949 = x_56936; ({ const Value t123950[] = {Value(0.0), Value(0.0), w_56937, h4_56938}; invoke(t123949, NM(44), SITE(84711), t123950, uint32_t(4)); }); });
return undefined;
}
// draw 41435
Value w8919(const Call& c) { Globals& G = *now_; (void)c;     Value x_56948 = c[0]; Value w_56949 = c[1]; Value h4_56950 = c[2]; Value r_56951 = c[3]; 
(void)({ const Value t123964 = TX(6895); set(x_56948, NM(25), t123964, SITE(84718)); t123964; });
(void)({ const Value t123965 = x_56948; ({ const Value t123966[] = {Value(0.0), Value(0.0), w_56949, h4_56950}; invoke(t123965, NM(44), SITE(84719), t123966, uint32_t(4)); }); });
(void)({ const Value t123967[] = {x_56948, w_56949, h4_56950, r_56951, listed({TX(6896), TX(6897), TX(6898)}), Value(46.0), Value(0.14)}; call(G.cloudy_1259, undefined, t123967, uint32_t(7)); });
{ double i_56952 = 0.0;
for (; (i_56952 < 300.0); (i_56952 = (i_56952 + 1.0))) {
{
(void)({ const Value t123970 = ({ Value t123969 = listed({TX(6899), TX(6900), TX(6901)}); element(t123969, Jmod(i_56952, 3.0)); }); set(x_56948, NM(25), t123970, SITE(84720)); t123970; });
(void)({ const double t123971 = 0.55; set(x_56948, NM(45), Value(t123971), SITE(84721)); t123971; });
(void)({ const Value t123972 = x_56948; invoke(t123972, NM(159), SITE(84722), nullptr, uint32_t(0)); });
(void)({ const Value t123973 = x_56948; ({ const Value t123974[] = {Value((num(call(r_56951, undefined, nullptr, uint32_t(0))) * num(w_56949))), Value((num(h4_56950) * (1.0 - Jpow(num(call(r_56951, undefined, nullptr, uint32_t(0))), 2.0)))), Value(((num(call(r_56951, undefined, nullptr, uint32_t(0))) * 3.0) + 0.6)), Value(0.0), Value(7.0)}; invoke(t123973, NM(175), SITE(84723), t123974, uint32_t(5)); }); });
(void)({ const Value t123975 = x_56948; invoke(t123975, NM(161), SITE(84724), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t123976 = 1.0; set(x_56948, NM(45), Value(t123976), SITE(84725)); t123976; });
return undefined;
}
// function 41505
Value w8925(const Call& c) { (void)c;   const Value v_56980 = c.fn->held_()[0];  Value p_56981 = c[0]; 
return Value(equal(get(p_56981, NM(128), SITE(84763)), v_56980));
}
// split 41583
Value w8933(const Call& c) { (void)c;     Value t_57005 = c[0]; 
return ({ const Value t124087 = ({ const Value t124085 = ({ const Value t124083 = ({ const Value t124080 = Value(array()); ({ const Value t124081[] = {({ const Value t124082 = t_57005; truthy(t124082) ? t124082 : Value(array()); })}; invoke(t124080, NM(386), SITE(84767), t124081, uint32_t(1)); }); }); ({ const Value t124084[] = {Value(function(w8934, "", 1, {}, 2))}; invoke(t124083, NM(472), SITE(84768), t124084, uint32_t(1)); }); }); ({ const Value t124086[] = {Value(function(w8935, "", 1, {}, 2))}; invoke(t124085, NM(16), SITE(84769), t124086, uint32_t(1)); }); }); ({ const Value t124088[] = {global(NM(501), SITE(84770))}; invoke(t124087, NM(52), SITE(84771), t124088, uint32_t(1)); }); });
}
// FIRES 46150
Value w9034(const Call& c) { Globals& G = *now_; (void)c;      
return G.FIRES_1513;
}
// engineSize 46174
Value w9058(const Call& c) { Globals& G = *now_; (void)c;      
return G.engineSize_1516;
}
// function 46252
Value w9097(const Call& c) { (void)c;     Value q2_57271 = c[0]; 
return ({ const Value t124667 = get(q2_57271, NM(1559), SITE(85087)); truthy(t124667) ? t124667 : Value(0.0); });
}
// function 46296
Value w9105(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_57293 = c.fn->held_()[0];   
Value l_57294 = ({ const Value t124706 = get(self, NM(4), SITE(85123)); ({ const Value t124707[] = {Value(((num(k_57293) * 1000.0) - 260.0)), Value(((num(k_57293) * 1000.0) + 1260.0))}; invoke(t124706, NM(74), SITE(85124), t124707, uint32_t(2)); }); });
return made(SHAPE(1505), {f9106(Value(function(w9107, "", 1, {}, 2)), l_57294), f9106(Value(function(w9108, "", 1, {}, 2)), l_57294), f9106(Value(function(w9109, "", 1, {}, 2)), l_57294), f9106(Value(function(w9110, "", 1, {}, 2)), l_57294), f9106(Value(function(w9111, "", 1, {}, 2)), l_57294)});
}
// function 46363
Value w9130(const Call& c) { (void)c;   const Value k_57358 = c.fn->held_()[0];  Value v_57374 = c[0]; Value i_57375 = c[1]; 
return Value((num(v_57374) / num(element(get(k_57358, NM(291), SITE(85235)), i_57375))));
}
// function 46496
Value w9157(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_57399 = num(c.fn->held_()[0]); const Value far7_57409 = c.fn->held_()[1]; const Value near13_57408 = c.fn->held_()[2]; const Value j_57395 = c.fn->held_()[3]; const Value on13_57422 = c.fn->held_()[4]; const Value area5_57405 = c.fn->held_()[5]; const Value w_57397 = c.fn->held_()[6]; const Value free4_57407 = c.fn->held_()[7]; const Value N8_57400 = c.fn->held_()[8]; const Value out10_57396 = c.fn->held_()[9];  Value h4_57531 = c[0]; 
double X_57532 = (S03_57399 + ({ Value t125155 = ({ const Value t125154[] = {Value(0.0)}; call(h4_57531, undefined, t125154, uint32_t(1)); }); (num(t125155) * G.CELL7_1340); })); double o_57533 = ({ double t125158 = (less(({ const Value t125156[] = {Value(1.0)}; call(h4_57531, undefined, t125156, uint32_t(1)); }), Value(0.5), 0) ? (f9142(Value(X_57532), w_57397) - 1.0) : (f9141(Value(X_57532), w_57397) + 1.0)); (t125158 + ((num(({ const Value t125157[] = {Value(2.0)}; call(h4_57531, undefined, t125157, uint32_t(1)); })) - 0.5) * 0.7)); }); double r_57534 = (0.34 + (0.34 * num(({ const Value t125159[] = {Value(3.0)}; call(h4_57531, undefined, t125159, uint32_t(1)); })))); Value id_57535 = ({ double t125162 = (num(j_57395) * 7.0); add(Value(t125162), ({ const Value t125160[] = {Value((num(({ const Value t125161[] = {Value(4.0)}; call(h4_57531, undefined, t125161, uint32_t(1)); })) * 900.0))}; call(G.floor4_1344, undefined, t125160, uint32_t(1)); })); });
if (((less(({ const Value t125163[] = {Value(o_57533)}; call(G.abs8_1348, undefined, t125163, uint32_t(1)); }), Value(1.6), 0) && less(({ const Value t125164[] = {Value(5.0)}; call(h4_57531, undefined, t125164, uint32_t(1)); }), Value(0.6), 0)) || !truthy(f9150(Value((X_57532 - 3.0)), Value((X_57532 + 3.0)), free4_57407, N8_57400)))) {
return undefined;
}
(void)({ Value t125167 = ({ const Value t125165 = self; ({ const Value t125166[] = {Value(X_57532), Value(o_57533), Value((r_57534 * 1.28)), Value(1.2), id_57535}; invoke(t125165, NM(1795), SITE(85349), t125166, uint32_t(5)); }); }); Value t125168 = listed({Value(1.22), Value(1.06), Value(0.88)}); f9138(t125167, t125168, made(SHAPE(196), {Value(1.0)}), out10_57396); });
(void)({ Value t125171 = ({ const Value t125169 = self; ({ const Value t125170[] = {Value(X_57532), Value(o_57533), Value(r_57534), Value(1.2), id_57535}; invoke(t125169, NM(1795), SITE(85350), t125170, uint32_t(5)); }); }); Value t125172 = listed({Value(0.68), Value(0.6), Value(0.52)}); f9138(t125171, t125172, made(SHAPE(1518), {Value(1.0), Value(0.8)}), out10_57396); });
return undefined;
}
// function 46541
Value w9168(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_57399 = num(c.fn->held_()[0]); const Value someLane_57413 = c.fn->held_()[1]; const Value on13_57422 = c.fn->held_()[2]; const Value area5_57405 = c.fn->held_()[3]; const Value j_57395 = c.fn->held_()[4]; const bool slabs2_57415 = truthy(c.fn->held_()[5]); const Value w_57397 = c.fn->held_()[6]; const Value free4_57407 = c.fn->held_()[7]; const Value N8_57400 = c.fn->held_()[8]; const Value out10_57396 = c.fn->held_()[9];  Value h4_57572 = c[0]; 
double X_57573 = (S03_57399 + ({ Value t125255 = ({ const Value t125254[] = {Value(0.0)}; call(h4_57572, undefined, t125254, uint32_t(1)); }); (num(t125255) * G.CELL7_1340); })); double o_57574 = ({ double t125258 = f9148(Value(X_57573), ({ const Value t125256[] = {Value(1.0)}; call(h4_57572, undefined, t125256, uint32_t(1)); }), w_57397); (t125258 + ((num(({ const Value t125257[] = {Value(2.0)}; call(h4_57572, undefined, t125257, uint32_t(1)); })) - 0.5) * 0.5)); });
if (truthy(f9150(Value((X_57573 - 2.0)), Value((X_57573 + 2.0)), free4_57407, N8_57400))) {
(void)({ Value t125266 = ({ const Value t125259 = self; ({ const Value t125260[] = {Value(X_57573), Value(o_57574), Value((0.16 + (0.2 * num(({ const Value t125261[] = {Value(3.0)}; call(h4_57572, undefined, t125261, uint32_t(1)); }))))), Value((1.5 + (2.2 * num(({ const Value t125262[] = {Value(4.0)}; call(h4_57572, undefined, t125262, uint32_t(1)); }))))), ({ double t125265 = (num(j_57395) * 5.0); add(Value(t125265), ({ const Value t125263[] = {Value((num(({ const Value t125264[] = {Value(5.0)}; call(h4_57572, undefined, t125264, uint32_t(1)); })) * 900.0))}; call(G.floor4_1344, undefined, t125263, uint32_t(1)); })); })}; invoke(t125259, NM(1795), SITE(85370), t125260, uint32_t(5)); }); }); f9138(t125266, Value((slabs2_57415 ? 0.76 : 0.82)), made(SHAPE(196), {Value(0.5)}), out10_57396); });
}
return undefined;
}
// function 47242
Value w9242(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_58175 = c.fn->held_()[0]; const Value s1_58176 = c.fn->held_()[1]; const Value ph_58169 = c.fn->held_()[2]; const double ca_58172 = num(c.fn->held_()[3]); const double sa_58173 = num(c.fn->held_()[4]); const Value k_58174 = c.fn->held_()[5];  Value U2_58177 = c[0]; Value Z6_58178 = c[1]; Value lod_58179 = c[2]; 
Value m3_58180 = ({ const Value t126109[] = {add(Value((num(U2_58177) * 0.14)), s0_58175), ({ Value t126110 = add(Value((num(Z6_58178) * 0.14)), s1_58176); add(t126110, Value((num(ph_58169) * 0.004))); })}; call(G.fb_1378, undefined, t126109, uint32_t(2)); }); Value n3_58181 = ({ const Value t126111[] = {add(Value((num(U2_58177) * 0.8)), s1_58176), Value((num(Z6_58178) * 0.8))}; call(G.fb_1378, undefined, t126111, uint32_t(2)); }); double x_58182 = ({ double t126114 = ({ double t126113 = ({ double t126112 = (num(U2_58177) * ca_58172); (t126112 + (num(Z6_58178) * sa_58173)); }); (t126113 + (0.11 * num(m3_58180))); }); (t126114 + (0.02 * num(n3_58181))); }); double y_58183 = ({ double t126116 = ({ double t126115 = ((-num(U2_58177)) * sa_58173); (t126115 + (num(Z6_58178) * ca_58172)); }); (t126116 + (0.11 * num(m3_58180))); }); Value g_58184 = ({ const Value t126117[] = {add(Value(((x_58182 * num(k_58174)) * 0.15)), s0_58175), add(Value(((y_58183 * num(k_58174)) * 0.105)), s1_58176)}; call(G.wo_1379, undefined, t126117, uint32_t(2)); }); Value big3_58185 = ({ const Value t126118[] = {({ Value t126120 = ({ const Value t126119[] = {add(add(Value((num(U2_58177) * 0.15)), s1_58176), Value(0.3)), add(Value((num(Z6_58178) * 0.15)), s0_58175)}; call(G.fb_1378, undefined, t126119, uint32_t(2)); }); add(t126120, Value((0.22 * num(n3_58181)))); }), Value((-0.28)), Value(0.22)}; call(G.ease_225, undefined, t126118, uint32_t(3)); }); double q2_58186 = ({ double t126122 = ({ double t126121 = (num(g_58184) - 0.55); (t126121 + (0.2 * num(n3_58181))); }); (t126122 + (0.16 * (num(big3_58185) - 0.6))); });
(void)(G.A_1380 = Value((num(({ const Value t126123[] = {Value(0.5), ({ const Value t126124[] = {Value(q2_58186), Value(0.0), Value(0.24)}; call(G.ease_225, undefined, t126124, uint32_t(3)); }), lod_58179}; call(G.mix3_223, undefined, t126123, uint32_t(3)); })) * num(big3_58185))));
(void)(G.H2_1381 = Value((0.06 * q2_58186)));
(void)(G.O_1382 = Value((0.04 + ((0.62 * num(({ const Value t126125[] = {Value(q2_58186), Value(0.06), Value(0.46)}; call(G.ease_225, undefined, t126125, uint32_t(3)); }))) * num(lod_58179)))));
return undefined;
}
// constructor 48557
Value w9296(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t126821 = c[0]; if (t126821.undef()) t126821 = Value(object()); const Value t126822 = t126821; needObject(t126822); Value world_58510 = get(t126822, NM(119), SITE(86075)); Value t126823 = get(t126822, NM(2883), SITE(86076)); if (t126823.undef()) t126823 = Value(0.0); Value choice_58511 = t126823; Value t126824 = get(t126822, NM(1269), SITE(86077)); if (t126824.undef()) t126824 = get(global(NM(14), SITE(86078)), NM(1270), SITE(86079)); Value rnd5_58512 = t126824; Value t126825 = get(t126822, NM(790), SITE(86080)); if (t126825.undef()) t126825 = null; Value live3_58513 = t126825; Value t126826 = get(t126822, NM(2884), SITE(86081)); if (t126826.undef()) t126826 = Value(true); Value instant_58514 = t126826; Value t126827 = get(t126822, NM(94), SITE(86082)); if (t126827.undef()) t126827 = null; Value own8_58515 = t126827; 
(void)({ const Value t126829 = ({ Obj* t126828 = object(2); copyInto(t126828, G.OWN4_1446); copyInto(t126828, own8_58515); Value{t126828}; }); set(self, NM(94), t126829, SITE(86083)); t126829; });
(void)({ const Value t126831 = ({ Obj* t126830 = object(1); copyInto(t126830, get(self, NM(94), SITE(86084))); Value{t126830}; }); set(self, NM(2875), t126831, SITE(86085)); t126831; });
(void)({ const Value t126832 = listed({Value(0.0), Value(0.0)}); set(self, NM(2885), t126832, SITE(86086)); t126832; });
(void)({ const Value t126833 = world_58510; set(self, NM(119), t126833, SITE(86087)); t126833; });
(void)({ const Value t126834 = get(world_58510, NM(78), SITE(86088)); set(self, NM(78), t126834, SITE(86089)); t126834; });
(void)({ const Value t126835 = get(world_58510, NM(106), SITE(86090)); set(self, NM(106), t126835, SITE(86091)); t126835; });
(void)({ const Value t126836 = rnd5_58512; set(self, NM(1269), t126836, SITE(86092)); t126836; });
{
Value q2_58516 = get(get(self, NM(78), SITE(86093)), NM(929), SITE(86094));
(void)({ const Value t126839 = (truthy(q2_58516) ? made(SHAPE(1546), {get(q2_58516, NM(64), SITE(86095)), get(q2_58516, NM(394), SITE(86096)), get(q2_58516, NM(1209), SITE(86097)), get(q2_58516, NM(901), SITE(86098))}) : ({ const Value t126838 = ({ Value t126837 = G.PLACES3_1452; element(t126837, get(get(self, NM(78), SITE(86099)), NM(49), SITE(86100))); }); truthy(t126838) ? t126838 : get(G.PLACES3_1452, NM(536), SITE(86101)); })); set(self, NM(929), t126839, SITE(86102)); t126839; });
}
(void)({ const Value t126840 = live3_58513; set(self, NM(790), t126840, SITE(86103)); t126840; });
(void)({ const bool t126841 = !!truthy(get(get(self, NM(78), SITE(86104)), NM(2887), SITE(86105))); set(self, NM(276), Value(t126841), SITE(86106)); t126841; });
(void)({ const Value t126842 = TX(3223); set(self, NM(939), t126842, SITE(86107)); t126842; });
(void)({ const Value t126843 = null; set(self, NM(1200), t126843, SITE(86108)); t126843; });
(void)({ const double t126844 = 1.0; set(self, NM(853), Value(t126844), SITE(86109)); t126844; });
(void)({ const double t126845 = 1.0; set(self, NM(168), Value(t126845), SITE(86110)); t126845; });
(void)({ const double t126846 = 0.0; set(self, NM(123), Value(t126846), SITE(86111)); t126846; });
(void)({ const double t126847 = 0.0; set(self, NM(494), Value(t126847), SITE(86112)); t126847; });
(void)({ const double t126848 = 0.0; set(self, NM(77), Value(t126848), SITE(86113)); t126848; });
(void)({ const double t126849 = 12.0; set(self, NM(122), Value(t126849), SITE(86114)); t126849; });
(void)({ const double t126850 = 0.0; set(self, NM(1136), Value(t126850), SITE(86115)); t126850; });
(void)({ const double t126851 = 0.0; set(self, NM(949), Value(t126851), SITE(86116)); t126851; });
(void)({ const double t126852 = 0.0; set(self, NM(236), Value(t126852), SITE(86117)); t126852; });
(void)({ const double t126853 = 0.0; set(self, NM(2755), Value(t126853), SITE(86118)); t126853; });
(void)({ const double t126854 = 0.0; set(self, NM(2888), Value(t126854), SITE(86119)); t126854; });
(void)({ const bool t126855 = true; set(self, NM(2889), Value(t126855), SITE(86120)); t126855; });
(void)({ const double t126856 = 0.0; set(self, NM(2890), Value(t126856), SITE(86121)); t126856; });
(void)({ const double t126857 = 0.0; set(self, NM(2891), Value(t126857), SITE(86122)); t126857; });
(void)({ const Value t126858 = null; set(self, NM(2892), t126858, SITE(86123)); t126858; });
(void)({ const double t126859 = 4.0; set(self, NM(2893), Value(t126859), SITE(86124)); t126859; });
(void)({ const double t126860 = 0.0; set(self, NM(480), Value(t126860), SITE(86125)); t126860; });
(void)({ const double t126861 = 100000.0; set(self, NM(876), Value(t126861), SITE(86126)); t126861; });
(void)({ const Value t126862 = Value(array()); set(self, NM(2894), t126862, SITE(86127)); t126862; });
(void)({ const Value t126863 = made(SHAPE(1547), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(364), t126863, SITE(86128)); t126863; });
(void)({ const Value t126864 = call(G.blank_1462, undefined, nullptr, uint32_t(0)); set(self, NM(1385), t126864, SITE(86129)); t126864; });
(void)({ const Value t126865 = call(G.blank_1462, undefined, nullptr, uint32_t(0)); set(self, NM(799), t126865, SITE(86130)); t126865; });
(void)({ const Value t126866 = construct(global(NM(396), SITE(86131)), nullptr, uint32_t(0)); set(self, NM(2896), t126866, SITE(86132)); t126866; });
(void)({ const Value t126867 = construct(global(NM(396), SITE(86133)), nullptr, uint32_t(0)); set(self, NM(2897), t126867, SITE(86134)); t126867; });
(void)({ const bool t126868 = true; set(self, NM(2898), Value(t126868), SITE(86135)); t126868; });
(void)({ const Value t126869 = self; set(world_58510, NM(410), t126869, SITE(86136)); t126869; });
if (!truthy(get(self, NM(276), SITE(86137)))) {
(void)({ const Value t126870 = Value(function(w9297, "", 3, {self}, 2)); set(world_58510, NM(490), t126870, SITE(86138)); t126870; });
}
(void)({ const Value t126871 = instant_58514; set(self, NM(1273), t126871, SITE(86139)); t126871; });
(void)({ const Value t126872 = self; ({ const Value t126873[] = {choice_58511, instant_58514}; invoke(t126872, NM(448), SITE(86140), t126873, uint32_t(2)); }); });
return self;
}
// draw 49554
Value w9374(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_58883 = c.fn->held_()[0]; const Value e_58886 = c.fn->held_()[1];   
return ({ const Value t128308 = self; ({ const Value t128309[] = {K_58883, e_58886}; invoke(t128308, NM(940), SITE(87371), t128309, uint32_t(2)); }); });
}
// sign 50670
Value w9468(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59591 = c[0]; Value X_59592 = c[1]; 
const Value t130005 = K_59591; needObject(t130005); Value c2_59593 = get(t130005, NM(128), SITE(88780)); Value css12_59594 = get(t130005, NM(233), SITE(88781)); Value PX_59595 = get(t130005, NM(296), SITE(88782)); Value PY_59596 = get(t130005, NM(297), SITE(88783)); Value world_59597 = get(t130005, NM(119), SITE(88784)); Value f3_59598 = get(t130005, NM(181), SITE(88785)); Value dz_59599 = get(t130005, NM(285), SITE(88786)); Value L3_59600 = get(t130005, NM(171), SITE(88787)); Value WHITE32_59601 = get(t130005, NM(1023), SITE(88788)); Value BLACK22_59602 = get(t130005, NM(1024), SITE(88789)); double z_59603 = 26.6; double m3_59604 = (num(f3_59598) / num(add(Value(z_59603), dz_59599))); Value x_59605 = ({ const Value t130006[] = {X_59592, Value(z_59603)}; call(PX_59595, undefined, t130006, uint32_t(2)); }); Value y_59606 = ({ const Value t130007[] = {({ const Value t130008 = world_59597; ({ const Value t130009[] = {X_59592}; invoke(t130008, NM(40), SITE(88790), t130009, uint32_t(1)); }); }), Value(z_59603)}; call(PY_59596, undefined, t130007, uint32_t(2)); });
if ((less(x_59605, Value((num(get(get(K_59591, NM(82), SITE(88791)), NM(7), SITE(88792))) - 30.0)), 0) || less(x_59605, add(get(K_59591, NM(300), SITE(88793)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t130011 = ({ const Value t130010[] = {get(K_59591, NM(48), SITE(88794)), Value(0.9)}; call(css12_59594, undefined, t130010, uint32_t(2)); }); set(c2_59593, NM(158), t130011, SITE(88795)); t130011; });
(void)({ const double t130012 = 1.5; set(c2_59593, NM(162), Value(t130012), SITE(88796)); t130012; });
(void)({ const Value t130013 = c2_59593; invoke(t130013, NM(159), SITE(88797), nullptr, uint32_t(0)); });
(void)({ const Value t130014 = c2_59593; ({ const Value t130015[] = {x_59605, y_59606}; invoke(t130014, NM(166), SITE(88798), t130015, uint32_t(2)); }); });
(void)({ const Value t130016 = c2_59593; ({ const Value t130017[] = {x_59605, Value((num(y_59606) - (1.3 * m3_59604)))}; invoke(t130016, NM(165), SITE(88799), t130017, uint32_t(2)); }); });
(void)({ const Value t130018 = c2_59593; invoke(t130018, NM(163), SITE(88800), nullptr, uint32_t(0)); });
double r_59607 = (0.62 * m3_59604); double Y_59608 = (num(y_59606) - (1.75 * m3_59604)); double lum2_59609 = (0.45 + (0.55 * ({ Value t130019 = get(L3_59600, NM(263), SITE(88801)); Jmax(num(t130019), (truthy(get(K_59591, NM(258), SITE(88802))) ? 0.7 : 0.0)); })));
(void)({ const Value t130020 = TX(82); set(c2_59593, NM(156), t130020, SITE(88803)); t130020; });
(void)({ const Value t130021 = c2_59593; invoke(t130021, NM(159), SITE(88804), nullptr, uint32_t(0)); });
{ double i_59610 = 0.0;
for (; (i_59610 < 3.0); (i_59610 = (i_59610 + 1.0))) {
{
double a2_59611 = (((-M_PI) / 2.0) + (({ double t130023 = i_59610; (t130023 * G.TAU27_1480); }) / 3.0));
(void)({ const Value t130024 = c2_59593; const Value t130025 = element(t130024, (truthy(i_59610) ? TX(102) : TX(103))); ({ const Value t130026[] = {add(x_59605, Value((std::cos(a2_59611) * r_59607))), Value((Y_59608 + (std::sin(a2_59611) * r_59607)))}; call(t130025, t130024, t130026, uint32_t(2)); }); });
}
} }
(void)({ const Value t130027 = c2_59593; invoke(t130027, NM(164), SITE(88805), nullptr, uint32_t(0)); });
(void)({ const Value t130029 = ({ const Value t130028[] = {listed({Value((238.0 * lum2_59609)), Value((238.0 * lum2_59609)), Value((232.0 * lum2_59609))})}; call(css12_59594, undefined, t130028, uint32_t(1)); }); set(c2_59593, NM(25), t130029, SITE(88806)); t130029; });
(void)({ const Value t130030 = c2_59593; invoke(t130030, NM(161), SITE(88807), nullptr, uint32_t(0)); });
(void)({ const Value t130032 = ({ const Value t130031[] = {listed({Value((206.0 * lum2_59609)), Value((44.0 * lum2_59609)), Value((38.0 * lum2_59609))})}; call(css12_59594, undefined, t130031, uint32_t(1)); }); set(c2_59593, NM(158), t130032, SITE(88808)); t130032; });
(void)({ const double t130033 = (0.15 * m3_59604); set(c2_59593, NM(162), Value(t130033), SITE(88809)); t130033; });
(void)({ const Value t130034 = c2_59593; invoke(t130034, NM(163), SITE(88810), nullptr, uint32_t(0)); });
(void)({ const Value t130036 = ({ const Value t130035[] = {BLACK22_59602, Value(0.9)}; call(css12_59594, undefined, t130035, uint32_t(2)); }); set(c2_59593, NM(158), t130036, SITE(88811)); t130036; });
(void)({ const double t130037 = Jmax(1.0, (0.07 * m3_59604)); set(c2_59593, NM(162), Value(t130037), SITE(88812)); t130037; });
(void)({ const Value t130038 = c2_59593; invoke(t130038, NM(159), SITE(88813), nullptr, uint32_t(0)); });
for (Walk t130039(listed({Value(0.02), Value(0.2)})); t130039.next();) { Value e_59612 = t130039.now();
{
(void)({ const Value t130040 = c2_59593; ({ const Value t130041[] = {Value((num(x_59605) - (r_59607 * 0.42))), Value((Y_59608 + (r_59607 * num(e_59612))))}; invoke(t130040, NM(166), SITE(88814), t130041, uint32_t(2)); }); });
(void)({ const Value t130042 = c2_59593; ({ const Value t130043[] = {Value((num(x_59605) - (r_59607 * 0.2))), Value((Y_59608 + (r_59607 * (num(e_59612) - 0.14)))), x_59605, Value((Y_59608 + (r_59607 * num(e_59612))))}; invoke(t130042, NM(212), SITE(88815), t130043, uint32_t(4)); }); });
(void)({ const Value t130044 = c2_59593; ({ const Value t130045[] = {add(x_59605, Value((r_59607 * 0.2))), Value((Y_59608 + (r_59607 * num(add(e_59612, Value(0.14)))))), add(x_59605, Value((r_59607 * 0.42))), Value((Y_59608 + (r_59607 * num(e_59612))))}; invoke(t130044, NM(212), SITE(88816), t130045, uint32_t(4)); }); });
}
}
(void)({ const Value t130046 = c2_59593; invoke(t130046, NM(163), SITE(88817), nullptr, uint32_t(0)); });
return undefined;
}
// stones 50924
Value w9482(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59867 = c[0]; Value A3_59868 = c[1]; 
const Value t130451 = K_59867; needObject(t130451); Value c2_59869 = get(t130451, NM(128), SITE(89159)); Value box10_59870 = get(t130451, NM(82), SITE(89160)); Value css12_59871 = get(t130451, NM(233), SITE(89161)); Value mixc16_59872 = get(t130451, NM(234), SITE(89162)); Value L3_59873 = get(t130451, NM(171), SITE(89163)); Value here3_59874 = get(t130451, NM(120), SITE(89164)); Value f3_59875 = get(t130451, NM(181), SITE(89165)); Value dz_59876 = get(t130451, NM(285), SITE(89166)); Value WHITE32_59877 = get(t130451, NM(1023), SITE(89167)); Value PX_59878 = get(t130451, NM(296), SITE(89168)); Value PY_59879 = get(t130451, NM(297), SITE(89169)); Value world_59880 = get(t130451, NM(119), SITE(89170)); Value time_59881 = get(t130451, NM(123), SITE(89171)); Value h4_59882 = get(here3_59874, NM(1255), SITE(89172)); Value own8_59883 = ({ const Value t130452 = get(get(K_59867, NM(121), SITE(89173)), NM(167), SITE(89174)); truthy(t130452) ? t130452 : Value(0.0); }); Value speed_59884 = ({ Value t130455 = ({ const Value t130453 = self; ({ const Value t130454[] = {own8_59883}; invoke(t130453, NM(1125), SITE(89175), t130454, uint32_t(1)); }); }); add(t130455, get(here3_59874, NM(273), SITE(89176))); }); double climb_59885 = (num(own8_59883) * num(({ const Value t130456 = get(here3_59874, NM(391), SITE(89177)); truthy(t130456) ? t130456 : Value(0.0); }))); Value sky2_59886 = ({ const Value t130457 = self; ({ const Value t130458[] = {K_59867}; invoke(t130457, NM(2944), SITE(89178), t130458, uint32_t(1)); }); }); double big3_59887 = ({ double t130460 = std::sqrt((({ Value t130459 = get(box10_59870, NM(4), SITE(89179)); (num(t130459) * num(get(box10_59870, NM(182), SITE(89180)))); }) / 100000.0)); (t130460 * num(get(self, NM(895), SITE(89181)))); }); double fall3_59888 = 14.0; double fast_59889 = (fall3_59888 / 8.5); Value expo_59890 = ({ const Value t130461[] = {Value((1.15 * num(({ const Value t130462 = get(self, NM(958), SITE(89182)); truthy(t130462) ? t130462 : Value(0.0); })))), Value(0.012), Value(0.02)}; call(G.clamp4_222, undefined, t130461, uint32_t(3)); }); Value ice_59891 = ({ const Value t130463[] = {get(L3_59873, NM(48), SITE(89183)), WHITE32_59877, Value(0.75)}; call(mixc16_59872, undefined, t130463, uint32_t(3)); });
(void)({ const Value t130464 = TX(82); set(c2_59869, NM(157), t130464, SITE(89184)); t130464; });
for (Walk t130465(listed({listed({Value(((120.0 * num(h4_59882)) * big3_59887)), Value(36.0), Value(80.0), Value(0.8), Value(0.55)}), listed({Value(((80.0 * num(h4_59882)) * big3_59887)), Value(14.0), Value(35.0), Value(1.35), Value(0.8)})})); t130465.next();) { const Value t130466 = listOf(t130465.now()); Value n3_59895 = element(t130466, 0.0); Value z0_59896 = element(t130466, 1.0); Value z1_59897 = element(t130466, 2.0); Value w_59898 = element(t130466, 3.0); Value al_59899 = element(t130466, 4.0);
{
(void)({ const Value t130467 = c2_59869; invoke(t130467, NM(159), SITE(89185), nullptr, uint32_t(0)); });
double N8_59900 = Jround((num(n3_59895) * num(({ const Value t130468 = sky2_59886; ({ const Value t130469[] = {Value((num(add(z0_59896, z1_59897)) / 2.0))}; invoke(t130468, NM(1615), SITE(89186), t130469, uint32_t(1)); }); }))));
{ double i_59901 = 0.0;
for (; (i_59901 < N8_59900); (i_59901 = (i_59901 + 1.0))) {
{
double k_59902 = (0.75 + (0.5 * num(({ const Value t130471[] = {Value(63.0), Value(i_59901), z0_59896}; call(G.hash_226, undefined, t130471, uint32_t(3)); })))); Value p_59903 = ({ const Value t130472 = sky2_59886; ({ const Value t130473[] = {add(z0_59896, Value(({ double t130475 = (num(z1_59897) - num(z0_59896)); (t130475 * num(({ const Value t130474[] = {Value(61.0), Value(i_59901), z0_59896}; call(G.hash_226, undefined, t130474, uint32_t(3)); }))); }))), ({ const Value t130476[] = {Value(62.0), Value(i_59901), z0_59896}; call(G.hash_226, undefined, t130476, uint32_t(3)); }), add(add(Value((i_59901 * 200.0)), z0_59896), Value(13.0)), Value((fast_59889 * k_59902)), Value(0.0), Value(0.0)}; invoke(t130472, NM(53), SITE(89187), t130473, uint32_t(6)); }); });
if (!truthy(p_59903)) {
continue;
}
double dx_59904 = ({ double t130477 = (num(speed_59884) * num(expo_59890)); (t130477 * num(get(p_59903, NM(235), SITE(89188)))); }); double dy_59905 = ({ double t130478 = (((fall3_59888 * k_59902) + climb_59885) * num(expo_59890)); (t130478 * num(get(p_59903, NM(235), SITE(89189)))); }); Value l_59906 = ({ const Value t130479[] = {Value(dx_59904), Value(dy_59905), Value(34.0)}; call(G.cut_1479, undefined, t130479, uint32_t(3)); });
(void)({ const Value t130480 = c2_59869; ({ const Value t130481[] = {get(p_59903, NM(7), SITE(89190)), get(p_59903, NM(8), SITE(89191))}; invoke(t130480, NM(166), SITE(89192), t130481, uint32_t(2)); }); });
(void)({ const Value t130482 = c2_59869; ({ const Value t130483[] = {({ Value t130484 = get(p_59903, NM(7), SITE(89193)); add(t130484, Value((dx_59904 * num(l_59906)))); }), Value(({ Value t130485 = get(p_59903, NM(8), SITE(89194)); (num(t130485) - (dy_59905 * num(l_59906))); }))}; invoke(t130482, NM(165), SITE(89195), t130483, uint32_t(2)); }); });
}
} }
(void)({ const Value t130487 = ({ const Value t130486[] = {ice_59891, Value((num(al_59899) * (0.5 + (0.5 * num(get(L3_59873, NM(263), SITE(89196)))))))}; call(css12_59871, undefined, t130486, uint32_t(2)); }); set(c2_59869, NM(158), t130487, SITE(89197)); t130487; });
(void)({ const Value t130488 = w_59898; set(c2_59869, NM(162), t130488, SITE(89198)); t130488; });
(void)({ const Value t130489 = c2_59869; invoke(t130489, NM(163), SITE(89199), nullptr, uint32_t(0)); });
}
}
double P14_59892 = (((num(get(box10_59870, NM(4), SITE(89200))) * 62.0) / num(f3_59875)) + 6.0);
(void)({ const Value t130490 = c2_59869; invoke(t130490, NM(159), SITE(89201), nullptr, uint32_t(0)); });
{ double i_59910 = 0.0; double n3_59911 = Jround(({ double t130493 = ((90.0 * num(h4_59882)) * big3_59887); (t130493 * Jmax(1.0, (P14_59892 / ({ Value t130492 = get(K_59867, NM(118), SITE(89202)); (num(t130492) - num(get(K_59867, NM(117), SITE(89203)))); })))); }));
for (; (i_59910 < n3_59911); (i_59910 = (i_59910 + 1.0))) {
{
double top2_59912 = (0.06 + (0.42 * Jpow(num(({ const Value t130494[] = {Value(64.0), Value(i_59910)}; call(G.hash_226, undefined, t130494, uint32_t(2)); })), 2.0))); double T4_59913 = (2.0 * std::sqrt(((2.0 * top2_59912) / 9.81))); Value u_59914 = ({ double t130496 = (num(time_59881) / (T4_59913 + 0.25)); add(Value(t130496), ({ const Value t130495[] = {Value(65.0), Value(i_59910)}; call(G.hash_226, undefined, t130495, uint32_t(2)); })); }); double j_59915 = std::floor(num(u_59914)); double t_59916 = ((num(u_59914) - j_59915) * (T4_59913 + 0.25));
if ((t_59916 > T4_59913)) {
continue;
}
double z_59917 = (23.0 + (16.0 * num(({ const Value t130497[] = {Value(66.0), Value(i_59910), Value(j_59915)}; call(G.hash_226, undefined, t130497, uint32_t(3)); })))); Value X_59918 = ({ Value t130503 = ({ Value t130500 = get(K_59867, NM(117), SITE(89204)); add(t130500, Value(Jmod((Jmod(({ double t130499 = (num(({ const Value t130498[] = {Value(67.0), Value(i_59910), Value(j_59915)}; call(G.hash_226, undefined, t130498, uint32_t(3)); })) * P14_59892); (t130499 - num(get(K_59867, NM(117), SITE(89205)))); }), P14_59892) + P14_59892), P14_59892))); }); add(t130503, Value((({ double t130502 = (num(({ const Value t130501[] = {Value(68.0), Value(i_59910), Value(j_59915)}; call(G.hash_226, undefined, t130501, uint32_t(3)); })) - 0.5); (t130502 + (num(get(here3_59874, NM(273), SITE(89206))) * 0.04)); }) * t_59916))); }); double m3_59919 = (num(f3_59875) / num(add(Value(z_59917), dz_59876)));
(void)({ Value t130508 = ({ const Value t130504[] = {X_59918, Value(z_59917)}; call(PX_59878, undefined, t130504, uint32_t(2)); }); f9483(t130508, ({ const Value t130505[] = {Value((num(add(({ const Value t130506 = world_59880; ({ const Value t130507[] = {X_59918}; invoke(t130506, NM(40), SITE(89207), t130507, uint32_t(1)); }); }), Value((std::sqrt(((2.0 * 9.81) * top2_59912)) * t_59916)))) - ((4.905 * t_59916) * t_59916))), Value(z_59917)}; call(PY_59879, undefined, t130505, uint32_t(2)); }), Jmax(0.55, (0.014 * m3_59919)), c2_59869); });
}
} }
Value B12_59894 = ({ Value t130509 = G.ART_1315; element(t130509, get(get(K_59867, NM(121), SITE(89208)), NM(56), SITE(89209))); });
if (truthy(({ const Value t130510 = B12_59894; !truthy(t130510) ? t130510 : Value(less(lengthOf(B12_59894, SITE(89210)), Value(2.9), 1)); }))) {
{ double i_59920 = 0.0; double n3_59921 = Jround((16.0 * num(h4_59882)));
for (; (i_59920 < n3_59921); (i_59920 = (i_59920 + 1.0))) {
{
double top2_59922 = (0.1 + (0.5 * num(({ const Value t130512[] = {Value(71.0), Value(i_59920)}; call(G.hash_226, undefined, t130512, uint32_t(2)); })))); double vy_59923 = std::sqrt(((2.0 * 9.81) * top2_59922)); double T4_59924 = (0.42 + (0.2 * num(({ const Value t130513[] = {Value(72.0), Value(i_59920)}; call(G.hash_226, undefined, t130513, uint32_t(2)); })))); Value u_59925 = ({ double t130515 = (num(time_59881) / T4_59924); add(Value(t130515), ({ const Value t130514[] = {Value(73.0), Value(i_59920)}; call(G.hash_226, undefined, t130514, uint32_t(2)); })); }); double j_59926 = std::floor(num(u_59925)); double t_59927 = ((num(u_59925) - j_59926) * T4_59924); double q2_59928 = (num(({ const Value t130516[] = {Value(74.0), Value(i_59920), Value(j_59926)}; call(G.hash_226, undefined, t130516, uint32_t(3)); })) - 0.5); double y_59929 = ({ Value t130518 = get(B12_59894, NM(40), SITE(89211)); (num(t130518) * num(((q2_59928 > 0.2) ? ({ const Value t130517[] = {Value(0.7), Value(0.56), Value(((q2_59928 - 0.2) / 0.3))}; call(G.mix3_223, undefined, t130517, uint32_t(3)); }) : Value(((q2_59928 > 0.08) ? 0.84 : ((q2_59928 < (-0.4)) ? 0.72 : 0.97)))))); });
(void)({ Value t130525 = ({ Value t130523 = get(A3_59868, NM(1187), SITE(89212)); add(t130523, Value(({ double t130522 = ({ double t130521 = ({ double t130520 = (q2_59928 * num(get(A3_59868, NM(58), SITE(89213)))); (t130520 + (((num(({ const Value t130519[] = {Value(75.0), Value(i_59920), Value(j_59926)}; call(G.hash_226, undefined, t130519, uint32_t(3)); })) - 0.5) * 1.6) * t_59927)); }); (t130521 - (((num(speed_59884) * 0.35) * t_59927) * t_59927)); }); (t130522 * num(get(A3_59868, NM(846), SITE(89214)))); }))); }); double t130526 = ({ Value t130524 = get(A3_59868, NM(1500), SITE(89215)); (num(t130524) - (Jmax(0.0, ((y_59929 + (vy_59923 * t_59927)) - ((4.905 * t_59927) * t_59927))) * num(get(A3_59868, NM(846), SITE(89216))))); }); f9483(t130525, Value(t130526), Jmax(0.6, (0.015 * num(get(A3_59868, NM(846), SITE(89217))))), c2_59869); });
}
} }
}
(void)({ const Value t130528 = ({ const Value t130527[] = {ice_59891, Value((0.9 * (0.45 + (0.55 * num(get(L3_59873, NM(263), SITE(89218)))))))}; call(css12_59871, undefined, t130527, uint32_t(2)); }); set(c2_59869, NM(25), t130528, SITE(89219)); t130528; });
(void)({ const Value t130529 = c2_59869; invoke(t130529, NM(161), SITE(89220), nullptr, uint32_t(0)); });
(void)({ const Value t130530 = c2_59869; invoke(t130530, NM(159), SITE(89221), nullptr, uint32_t(0)); });
for (Walk t130531(listed({Value(24.0), Value(26.0), Value(28.6), Value(31.9), Value(34.9), Value(37.0), Value(40.0)})); t130531.next();) { Value z_59930 = t130531.now();
{
double m3_59931 = (num(f3_59875) / num(add(z_59930, dz_59876))); double G16_59932 = 0.42;
if (less(get(K_59867, NM(370), SITE(89222)), Value(14.0), 1)) {
break;
}
{ double i_59933 = std::floor((num(get(K_59867, NM(117), SITE(89223))) / G16_59932));
for (; ({ double t130533 = i_59933; (t130533 <= (num(get(K_59867, NM(118), SITE(89224))) / G16_59932)); }); (i_59933 = (i_59933 + 1.0))) {
{
Value q2_59934 = ({ const Value t130534[] = {get(world_59880, NM(106), SITE(89225)), Value(double(i32((2150.0 + (num(z_59930) * 10.0))) | i32(0.0))), Value(i_59933)}; call(G.hash_226, undefined, t130534, uint32_t(3)); });
if (less(q2_59934, Value((0.75 * num(h4_59882))), 1)) {
continue;
}
double X_59935 = ({ double t130535 = (i_59933 * G16_59932); (t130535 + ((G16_59932 * num(q2_59934)) * 1.3)); }); double r_59936 = Jmax(0.45, (0.012 * m3_59931));
(void)({ const Value t130536 = c2_59869; ({ const Value t130537[] = {Value((num(({ const Value t130538[] = {Value(X_59935), z_59930}; call(PX_59878, undefined, t130538, uint32_t(2)); })) - r_59936)), Value((num(({ const Value t130539[] = {({ const Value t130540 = world_59880; ({ const Value t130541[] = {Value(X_59935)}; invoke(t130540, NM(40), SITE(89226), t130541, uint32_t(1)); }); }), add(z_59930, Value((0.8 * (num(({ const Value t130542[] = {get(world_59880, NM(106), SITE(89227)), Value(2151.0), Value(i_59933), z_59930}; call(G.hash_226, undefined, t130542, uint32_t(4)); })) - 0.5))))}; call(PY_59879, undefined, t130539, uint32_t(2)); })) - r_59936)), Value((2.0 * r_59936)), Value((1.6 * r_59936))}; invoke(t130536, NM(214), SITE(89228), t130537, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t130544 = ({ const Value t130543[] = {ice_59891, Value((0.55 * (0.45 + (0.55 * num(get(L3_59873, NM(263), SITE(89229)))))))}; call(css12_59871, undefined, t130543, uint32_t(2)); }); set(c2_59869, NM(25), t130544, SITE(89230)); t130544; });
(void)({ const Value t130545 = c2_59869; invoke(t130545, NM(161), SITE(89231), nullptr, uint32_t(0)); });
(void)({ const Value t130546 = TX(666); set(c2_59869, NM(157), t130546, SITE(89232)); t130546; });
return undefined;
}
// paint 52867
Value w9673(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_60695 = c[0]; Value kind3_60696 = c[1]; Value s2_60697 = c[2]; 
const Value t132333 = K_60695; needObject(t132333); Value L3_60698 = get(t132333, NM(171), SITE(90322)); Value mixc16_60699 = get(t132333, NM(234), SITE(90323)); Value ground5_60700 = get(t132333, NM(364), SITE(90324)); Value WHITE32_60701 = get(t132333, NM(1023), SITE(90325)); Value BLACK22_60702 = get(t132333, NM(1024), SITE(90326));
(void)({ s2_60697; undefined; });
return (equal(kind3_60696, TX(1744)) ? ({ const Value t132334[] = {get(L3_60698, NM(78), SITE(90327)), listed({Value(226.0), Value(233.0), Value(240.0)}), Value((0.25 + (0.6 * num(get(L3_60698, NM(263), SITE(90328))))))}; call(mixc16_60699, undefined, t132334, uint32_t(3)); }) : (equal(kind3_60696, TX(1577)) ? ({ const Value t132335[] = {ground5_60700, WHITE32_60701, Value(0.12)}; call(mixc16_60699, undefined, t132335, uint32_t(3)); }) : (equal(kind3_60696, TX(1745)) ? ({ const Value t132336[] = {ground5_60700, BLACK22_60702, Value(0.45)}; call(mixc16_60699, undefined, t132336, uint32_t(3)); }) : (equal(kind3_60696, TX(669)) ? ({ const Value t132337[] = {({ const Value t132338 = L3_60698; ({ const Value t132339[] = {listed({Value(176.0), Value(154.0), Value(116.0)})}; invoke(t132338, NM(267), SITE(90329), t132339, uint32_t(1)); }); }), ({ const Value t132340[] = {get(L3_60698, NM(274), SITE(90330)), ground5_60700, Value(0.5)}; call(mixc16_60699, undefined, t132340, uint32_t(3)); }), Value(0.25)}; call(mixc16_60699, undefined, t132337, uint32_t(3)); }) : ({ const Value t132341[] = {ground5_60700, ({ const Value t132342[] = {get(L3_60698, NM(274), SITE(90331)), listed({Value(255.0), Value(236.0), Value(212.0)}), Value((0.55 * num(get(L3_60698, NM(263), SITE(90332)))))}; call(mixc16_60699, undefined, t132342, uint32_t(3)); }), Value((equal(kind3_60696, TX(1746)) ? 0.5 : 0.46))}; call(mixc16_60699, undefined, t132341, uint32_t(3)); })))));
}
// function 54864
Value w9791(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61329 = c[0]; 
return ({ const Value t133480[] = {add(s2_61329, Value(20.0))}; call(G.firBig_1715, undefined, t133480, uint32_t(1)); });
}
// kit2 59326
Value w9814(const Call& c) { (void)c;     Value K_61458 = c[0]; Value T4_61459 = c[1]; Value o_61460 = c[2]; 
return ({ const Value t133773 = global(NM(50), SITE(91226)); ({ const Value t133774[] = {f126(K_61458, T4_61459, o_61460), made(SHAPE(421), {K_61458})}; invoke(t133773, NM(427), SITE(91227), t133774, uint32_t(2)); }); });
}
// function 60405
Value w9915(const Call& c) { (void)c;   const Value c2_62113 = c.fn->held_()[0]; const Value x_62135 = c.fn->held_()[1]; const double d_62114 = num(c.fn->held_()[2]); const double m3_62137 = num(c.fn->held_()[3]); const Value y_62136 = c.fn->held_()[4];  const Value t135744 = listOf(c[0]); Value a2_62141 = element(t135744, 0.0); Value b_62142 = element(t135744, 1.0); Value e_62143 = c[1]; 
return ({ const Value t135745 = c2_62113; const Value t135746 = element(t135745, (truthy(e_62143) ? TX(102) : TX(103))); ({ const Value t135747[] = {add(x_62135, Value(((d_62114 * num(a2_62141)) * m3_62137))), Value((num(y_62136) - (num(b_62142) * m3_62137)))}; call(t135746, t135745, t135747, uint32_t(2)); }); });
}
// warm5 60875
Value w9976(const Call& c) { (void)c;     Value e_62428 = c[0]; 
return Value(less(get(e_62428, NM(332), SITE(92760)), Value(0.25), 0));
}
// function 62019
Value w10087(const Call& c) { (void)c;   const Value dx_62858 = c.fn->held_()[0];  Value __62859 = c[0]; Value k_62860 = c[1]; Value a2_62861 = c[2]; 
Value n3_62862 = ({ const Value t137183 = ({ const Value t137182 = ({ const Value t137180 = a2_62861; ({ const Value t137181[] = {regex(TX(6703), "g")}; invoke(t137180, NM(1045), SITE(93329), t137181, uint32_t(1)); }); }); truthy(t137182) ? t137182 : Value(array()); }); ({ const Value t137184[] = {global(NM(1043), SITE(93330))}; invoke(t137183, NM(16), SITE(93331), t137184, uint32_t(1)); }); });
(void)({ const Value t137185 = n3_62862; ({ const Value t137186[] = {Value(function(w10088, "", 2, {k_62860, dx_62858, n3_62862}, 2))}; invoke(t137185, NM(21), SITE(93332), t137186, uint32_t(1)); }); });
return add(k_62860, ({ const Value t137187 = n3_62862; ({ const Value t137188[] = {TX(197)}; invoke(t137187, NM(17), SITE(93333), t137188, uint32_t(1)); }); }));
}
// saguaro 62263
Value w10126(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137467[] = {Value(8.0), G.saguaro_1902}; call(G.set3_1897, undefined, t137467, uint32_t(2)); });
}
// howl 63345
Value w10205(const Call& c) { (void)c;     Value K_63509 = c[0]; Value q2_63510 = c[1]; Value T4_63511 = c[2]; 
{ double j_63512 = 0.0;
for (; ({ double t139077 = j_63512; (t139077 < (1.0 + double(i32((num(({ const Value t139075 = T4_63511; ({ const Value t139076[] = {Value(1.0)}; invoke(t139075, NM(126), SITE(94491), t139076, uint32_t(1)); }); })) * 2.4)) | i32(0.0)))); }); (j_63512 = (j_63512 + 1.0))) {
{
Value X_63513 = ({ Value t139078 = get(q2_63510, NM(77), SITE(94492)); add(t139078, Value((j_63512 * 5.0))); });
(void)({ const Value t139079 = K_63509; ({ const Value t139080[] = {TX(7478), X_63513, get(q2_63510, NM(108), SITE(94493)), made(SHAPE(1625), {Value((truthy(double(i32(j_63512) & i32(1.0))) ? (-1.0) : 1.0)), TX(7479)})}; invoke(t139079, NM(946), SITE(94494), t139080, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 66078
Value w10426(const Call& c) { (void)c;     Value v_64508 = c[0]; 
return Value((num(v_64508) * 0.93));
}
// hotspring 67134
Value w10522(const Call& c) { Globals& G = *now_; (void)c;     Value K_65123 = c[0]; Value i_65124 = c[1]; Value T4_65125 = c[2]; 
Value P14_65126 = ({ const Value t142986[] = {K_65123, T4_65125}; call(G.kit3_2042, undefined, t142986, uint32_t(2)); });
(void)({ const Value t142987 = P14_65126; ({ const Value t142988[] = {listed({listed({Value((-12.0)), Value((-0.4))}), listed({Value((-6.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)}), listed({Value(14.0), Value((-0.4))})}), ({ const Value t142989 = K_65123; ({ const Value t142990[] = {({ const Value t142991 = K_65123; ({ const Value t142992[] = {get(get(K_65123, NM(171), SITE(96827)), NM(274), SITE(96828)), ({ const Value t142993 = get(K_65123, NM(171), SITE(96829)); ({ const Value t142994[] = {listed({Value(86.0), Value(130.0), Value(120.0)})}; invoke(t142993, NM(267), SITE(96830), t142994, uint32_t(1)); }); }), Value(0.5)}; invoke(t142991, NM(234), SITE(96831), t142992, uint32_t(3)); }); })}; invoke(t142989, NM(233), SITE(96832), t142990, uint32_t(1)); }); }), Value(false)}; invoke(t142987, NM(245), SITE(96833), t142988, uint32_t(3)); }); });
(void)({ const Value t142995 = P14_65126; ({ const Value t142996[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(1.1), listed({Value(170.0), Value(174.0), Value(174.0)})}; invoke(t142995, NM(82), SITE(96834), t142996, uint32_t(5)); }); });
(void)({ const Value t142997 = P14_65126; ({ const Value t142998[] = {listed({listed({listed({Value((-4.4)), Value(0.4)}), listed({Value(4.4), Value(0.4)})}), listed({listed({Value((-4.4)), Value(0.8)}), listed({Value(4.4), Value(0.8)})})}), listed({Value(140.0), Value(146.0), Value(148.0)}), Value(0.8)}; invoke(t142997, NM(246), SITE(96835), t142998, uint32_t(3)); }); });
(void)({ const Value t142999 = P14_65126; ({ const Value t143000[] = {listed({listed({listed({Value(4.4), Value(1.0)}), listed({Value(9.0), Value(1.6)}), listed({Value(13.0), Value(1.4)})})}), listed({Value(120.0), Value(100.0), Value(80.0)}), Value(1.4)}; invoke(t142999, NM(246), SITE(96836), t143000, uint32_t(3)); }); });
if (less(get(get(K_65123, NM(171), SITE(96837)), NM(352), SITE(96838)), Value((-9.0)), 1)) {
for (Walk t143001(listed({listed({Value((-2.4)), TX(7408)}), listed({Value(0.4), TX(7409)}), listed({Value(2.6), null})})); t143001.next();) { const Value t143002 = listOf(t143001.now()); Value a2_65127 = element(t143002, 0.0); Value h4_65128 = element(t143002, 1.0);
{
(void)({ const Value t143003 = P14_65126; ({ const Value t143004[] = {Value((num(a2_65127) - 0.35)), Value(1.05), Value(0.7), Value(0.35), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t143003, NM(82), SITE(96839), t143004, uint32_t(6)); }); });
(void)({ const Value t143005 = P14_65126; ({ const Value t143006[] = {a2_65127, Value(1.62), Value(0.22), listed({Value(196.0), Value(152.0), Value(122.0)})}; invoke(t143005, NM(231), SITE(96840), t143006, uint32_t(4)); }); });
if (truthy(h4_65128)) {
(void)({ const Value t143007 = P14_65126; ({ const Value t143008[] = {listed({listed({Value((num(a2_65127) - 0.42)), Value(1.78)}), listed({add(a2_65127, Value(0.42)), Value(1.78)}), listed({add(a2_65127, Value(0.2)), Value(2.02)}), listed({Value((num(a2_65127) - 0.2)), Value(2.02)})}), ({ const Value t143009 = K_65123; ({ const Value t143010[] = {h4_65128}; invoke(t143009, NM(1474), SITE(96841), t143010, uint32_t(1)); }); })}; invoke(t143007, NM(245), SITE(96842), t143008, uint32_t(2)); }); });
}
}
}
}
{ double e_65129 = 0.0;
for (; (e_65129 < 7.0); (e_65129 = (e_65129 + 1.0))) {
{
Value u_65130 = ({ Value t143012 = get(K_65123, NM(123), SITE(96843)); f58(t143012, 0.09, e_65129, Value(7.0), undefined); });
(void)({ Value t143023 = get(K_65123, NM(128), SITE(96844)); Value t143024 = ({ const Value t143013 = P14_65126; ({ const Value t143014[] = {Value(({ double t143015 = ((-3.0) + e_65129); (t143015 + (num(u_65130) * 2.0)); }))}; invoke(t143013, NM(83), SITE(96845), t143014, uint32_t(1)); }); }); Value t143025 = ({ const Value t143016 = P14_65126; ({ const Value t143017[] = {Value((1.4 + (num(u_65130) * 3.6)))}; invoke(t143016, NM(241), SITE(96846), t143017, uint32_t(1)); }); }); double t143026 = ({ double t143018 = (0.5 + (1.0 * num(u_65130))); (t143018 * num(get(P14_65126, NM(235), SITE(96847)))); }); Value t143027 = ({ const Value t143019 = K_65123; ({ const Value t143020[] = {get(get(K_65123, NM(171), SITE(96848)), NM(274), SITE(96849)), G.WHITE2_393, Value(0.3)}; invoke(t143019, NM(234), SITE(96850), t143020, uint32_t(3)); }); }); double t143028 = ({ double t143022 = (0.26 * (1.0 - num(u_65130))); (t143022 * (1.0 - (0.5 * num(({ const Value t143021[] = {get(get(K_65123, NM(120), SITE(96851)), NM(104), SITE(96852)), Value(10.0), Value(28.0)}; call(G.ease_225, undefined, t143021, uint32_t(3)); }))))); }); f66(t143023, t143024, t143025, t143026, t143027, Value(t143028), Value(e_65129)); });
}
} }
(void)({ const Value t143029[] = {K_65123, i_65124, Value((num(get(i_65124, NM(108), SITE(96853))) - 1.0)), listed({listed({Value((-16.0)), TX(1284), ({ Value t143030 = G.PAINT_2052; element(t143030, Jmod(num(get(i_65124, NM(106), SITE(96854))), 7.0)); })})})}; call(G.cars2_2049, undefined, t143029, uint32_t(4)); });
return undefined;
}
// board4 67232
Value w10538(const Call& c) { (void)c;     Value P14_65208 = c[0]; Value t_65209 = c[1]; Value a2_65210 = c[2]; Value b_65211 = c[3]; Value size2_65212 = c[4]; Value q2_65213 = c[5]; Value post2_65214 = c[6]; 
double w_65215 = (((num(lengthOf(t_65209, SITE(96973))) * num(size2_65212)) * 0.62) + 0.5);
if (!equal(post2_65214, ({ 0.0; undefined; }))) {
(void)({ const Value t143162 = P14_65208; ({ const Value t143163[] = {listed({listed({listed({Value((num(a2_65210) - (w_65215 * 0.4))), post2_65214}), listed({Value((num(a2_65210) - (w_65215 * 0.4))), b_65211})}), listed({listed({add(a2_65210, Value((w_65215 * 0.4))), post2_65214}), listed({add(a2_65210, Value((w_65215 * 0.4))), b_65211})})}), get(P14_65208, NM(239), SITE(96974)), Value(1.0)}; invoke(t143162, NM(246), SITE(96975), t143163, uint32_t(3)); }); });
}
(void)({ const Value t143164 = P14_65208; ({ const Value t143165[] = {Value((num(a2_65210) - (w_65215 / 2.0))), b_65211, Value(w_65215), Value((num(size2_65212) * 1.3)), q2_65213}; invoke(t143164, NM(82), SITE(96976), t143165, uint32_t(5)); }); });
(void)({ const Value t143166 = P14_65208; ({ const Value t143167[] = {t_65209, a2_65210, add(b_65211, Value((num(size2_65212) * 0.32))), size2_65212, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t143166, NM(37), SITE(96977), t143167, uint32_t(5)); }); });
return undefined;
}
// crowd 67566
Value w10579(const Call& c) { Globals& G = *now_; (void)c;     Value K_65436 = c[0]; Value q2_65437 = c[1]; Value T4_65438 = c[2]; 
double n3_65439 = (less(get(get(K_65436, NM(171), SITE(97296)), NM(203), SITE(97297)), Value(0.3), 1) ? 5.0 : 4.0);
if (less(get(get(K_65436, NM(120), SITE(97298)), NM(103), SITE(97299)), Value(0.5), 1)) {
return ({ const Value t143659[] = {K_65436, q2_65437, Value(1.0), Value(6.0)}; call(G.walkers_2082, undefined, t143659, uint32_t(4)); });
}
(void)({ const Value t143660[] = {K_65436, q2_65437, Value(n3_65439), Value(5.0)}; call(G.walkers_2082, undefined, t143660, uint32_t(4)); });
return undefined;
}
// function 68252
Value w10657(const Call& c) { (void)c;   const Value a2_65856 = c.fn->held_()[0]; const Value d_65854 = c.fn->held_()[1]; const double w_65857 = num(c.fn->held_()[2]);  Value __65859 = c[0]; Value e_65860 = c[1]; 
return listed({({ Value t144716 = add(a2_65856, Value((0.4 * num(d_65854)))); add(t144716, Value((1.1 * std::cos(((num(e_65860) * 0.628) + w_65857))))); }), Value((3.1 + (0.3 * std::sin(((num(e_65860) * 0.628) + w_65857)))))});
}
// blackpyramid 68475
Value w10691(const Call& c) { Globals& G = *now_; (void)c;     Value K_66032 = c[0]; Value i_66033 = c[1]; Value T4_66034 = c[2]; 
Value P14_66035 = ({ const Value t145091[] = {K_66032, T4_66034}; call(G.kit4_2084, undefined, t145091, uint32_t(2)); }); double H6_66036 = 107.0; double W8_66037 = 98.0; Value c2_66038 = get(K_66032, NM(128), SITE(98197)); Value d_66039 = get(get(K_66032, NM(171), SITE(98198)), NM(203), SITE(98199)); Value L3_66040 = get(K_66032, NM(171), SITE(98200)); double sun_66041 = ({ Value t145093 = ({ const Value t145092[] = {K_66032}; call(G.sunSide_1918, undefined, t145092, uint32_t(1)); }); (num(t145093) * num(get(P14_66035, NM(114), SITE(98201)))); });
if (less(d_66039, Value(0.1), 1)) {
{
Value g_66044 = ({ const Value t145094 = c2_66038; ({ const Value t145095[] = {Value(0.0), ({ const Value t145096 = P14_66035; ({ const Value t145097[] = {Value(H6_66036)}; invoke(t145096, NM(241), SITE(98202), t145097, uint32_t(1)); }); }), Value(0.0), ({ const Value t145098 = P14_66035; ({ const Value t145099[] = {Value((H6_66036 + 420.0))}; invoke(t145098, NM(241), SITE(98203), t145099, uint32_t(1)); }); })}; invoke(t145094, NM(265), SITE(98204), t145095, uint32_t(4)); }); });
(void)({ const Value t145100 = g_66044; ({ const Value t145101[] = {Value(0.0), ({ const Value t145102 = K_66032; ({ const Value t145103[] = {listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.62 * num(d_66039)))}; invoke(t145102, NM(233), SITE(98205), t145103, uint32_t(2)); }); })}; invoke(t145100, NM(43), SITE(98206), t145101, uint32_t(2)); }); });
(void)({ const Value t145104 = g_66044; ({ const Value t145105[] = {Value(0.35), ({ const Value t145106 = K_66032; ({ const Value t145107[] = {listed({Value(206.0), Value(222.0), Value(255.0)}), Value((0.2 * num(d_66039)))}; invoke(t145106, NM(233), SITE(98207), t145107, uint32_t(2)); }); })}; invoke(t145104, NM(43), SITE(98208), t145105, uint32_t(2)); }); });
(void)({ const Value t145108 = g_66044; ({ const Value t145109[] = {Value(1.0), ({ const Value t145110 = K_66032; ({ const Value t145111[] = {listed({Value(190.0), Value(210.0), Value(255.0)}), Value(0.0)}; invoke(t145110, NM(233), SITE(98209), t145111, uint32_t(2)); }); })}; invoke(t145108, NM(43), SITE(98210), t145109, uint32_t(2)); }); });
for (Walk t145112(listed({listed({Value(0.8), Value(5.0)}), listed({Value(2.0), Value(13.0)})})); t145112.next();) { const Value t145113 = listOf(t145112.now()); Value w0_66045 = element(t145113, 0.0); Value w1_66046 = element(t145113, 1.0);
{
(void)({ const Value t145114 = P14_66035; ({ const Value t145115[] = {listed({listed({Value((-num(w0_66045))), Value((H6_66036 - 1.0))}), listed({Value((-num(w1_66046))), Value((H6_66036 + 420.0))}), listed({w1_66046, Value((H6_66036 + 420.0))}), listed({w0_66045, Value((H6_66036 - 1.0))})})}; invoke(t145114, NM(244), SITE(98211), t145115, uint32_t(1)); }); });
(void)({ const Value t145116 = g_66044; set(c2_66038, NM(25), t145116, SITE(98212)); t145116; });
(void)({ const double t145117 = (less(w0_66045, Value(1.0), 1) ? 0.4 : 1.0); set(c2_66038, NM(45), Value(t145117), SITE(98213)); t145117; });
(void)({ const Value t145118 = c2_66038; invoke(t145118, NM(161), SITE(98214), nullptr, uint32_t(0)); });
}
}
(void)({ const double t145119 = 1.0; set(c2_66038, NM(45), Value(t145119), SITE(98215)); t145119; });
}
}
(void)({ const Value t145120 = P14_66035; ({ const Value t145121[] = {listed({listed({Value((-W8_66037)), Value((-30.0))}), listed({Value((-W8_66037)), Value(0.0)}), listed({Value(0.0), Value(H6_66036)}), listed({Value(W8_66037), Value(0.0)}), listed({Value(W8_66037), Value((-30.0))})}), ({ const Value t145122 = K_66032; ({ const Value t145123[] = {({ const Value t145124 = K_66032; ({ const Value t145125[] = {({ const Value t145126 = K_66032; ({ const Value t145127[] = {get(i_66033, NM(108), SITE(98216)), ({ const Value t145128 = L3_66040; ({ const Value t145129[] = {listed({Value(52.0), Value(56.0), Value(64.0)})}; invoke(t145128, NM(267), SITE(98217), t145129, uint32_t(1)); }); })}; invoke(t145126, NM(284), SITE(98218), t145127, uint32_t(2)); }); }), get(L3_66040, NM(274), SITE(98219)), Value(0.16)}; invoke(t145124, NM(234), SITE(98220), t145125, uint32_t(3)); }); })}; invoke(t145122, NM(233), SITE(98221), t145123, uint32_t(1)); }); })}; invoke(t145120, NM(245), SITE(98222), t145121, uint32_t(2)); }); });
(void)({ const Value t145130 = P14_66035; ({ const Value t145131[] = {((sun_66041 > 0.0) ? listed({listed({Value(0.0), Value(H6_66036)}), listed({Value((-W8_66037)), Value(0.0)}), listed({Value(((-W8_66037) * 0.2)), Value(0.0)})}) : listed({listed({Value(0.0), Value(H6_66036)}), listed({Value(W8_66037), Value(0.0)}), listed({Value((W8_66037 * 0.2)), Value(0.0)})})), Value(0.12)}; invoke(t145130, NM(250), SITE(98223), t145131, uint32_t(2)); }); });
(void)({ const Value t145132 = P14_66035; ({ const Value t145133[] = {listed({listed({Value(0.0), Value(H6_66036)}), listed({Value((sun_66041 * W8_66037)), Value(0.0)}), listed({Value(((sun_66041 * W8_66037) * 0.72)), Value(0.0)})})}; invoke(t145132, NM(244), SITE(98224), t145133, uint32_t(1)); }); });
(void)({ const Value t145138 = ({ const Value t145134 = K_66032; ({ const Value t145135[] = {({ const Value t145136 = K_66032; ({ const Value t145137[] = {get(L3_66040, NM(274), SITE(98225)), G.WHITE2_393, Value(0.5)}; invoke(t145136, NM(234), SITE(98226), t145137, uint32_t(3)); }); }), Value((0.16 * num(get(L3_66040, NM(263), SITE(98227)))))}; invoke(t145134, NM(233), SITE(98228), t145135, uint32_t(2)); }); }); set(c2_66038, NM(25), t145138, SITE(98229)); t145138; });
(void)({ const Value t145139 = c2_66038; invoke(t145139, NM(161), SITE(98230), nullptr, uint32_t(0)); });
Value l_66042 = Value(array());
{ double y_66047 = 5.0;
for (; (y_66047 < (H6_66036 - 4.0)); (void)(y_66047 = (y_66047 + 7.0))) {
(void)({ const Value t145141 = l_66042; ({ const Value t145142[] = {listed({listed({Value(((-W8_66037) * (1.0 - (y_66047 / H6_66036)))), Value(y_66047)}), listed({Value((W8_66037 * (1.0 - (y_66047 / H6_66036)))), Value(y_66047)})})}; invoke(t145141, NM(2), SITE(98231), t145142, uint32_t(1)); }); });
} }
{ double e_66048 = (-5.0);
for (; (e_66048 <= 5.0); (e_66048 = (e_66048 + 1.0))) {
(void)({ const Value t145144 = l_66042; ({ const Value t145145[] = {listed({listed({Value(((e_66048 * W8_66037) / 5.5)), Value(0.0)}), listed({Value((((e_66048 * W8_66037) / 5.5) * 0.12)), Value((H6_66036 * 0.88))})})}; invoke(t145144, NM(2), SITE(98232), t145145, uint32_t(1)); }); });
} }
(void)({ const Value t145146 = P14_66035; ({ const Value t145147[] = {l_66042, ({ const Value t145148 = K_66032; ({ const Value t145149[] = {({ const Value t145150 = K_66032; ({ const Value t145151[] = {get(L3_66040, NM(274), SITE(98233)), G.BLACK2_395, Value(0.3)}; invoke(t145150, NM(234), SITE(98234), t145151, uint32_t(3)); }); }), Value(0.3)}; invoke(t145148, NM(233), SITE(98235), t145149, uint32_t(2)); }); }), Value(0.7)}; invoke(t145146, NM(246), SITE(98236), t145147, uint32_t(3)); }); });
if (less(d_66039, Value(0.02), 1)) {
{
{ double f3_66050 = 0.0;
for (; (f3_66050 < 13.0); (f3_66050 = (f3_66050 + 1.0))) {
{
double y_66051 = (5.0 + (f3_66050 * 7.0)); double w_66052 = ((W8_66037 * (1.0 - (y_66051 / H6_66036))) - 4.0); double n3_66053 = std::floor((w_66052 / 5.0));
{ double e_66054 = (-n3_66053);
for (; (e_66054 <= n3_66053); (e_66054 = (e_66054 + 1.0))) {
{
Value h4_66055 = ({ const Value t145154[] = {get(i_66033, NM(106), SITE(98237)), Value(f3_66050), Value(e_66054)}; call(G.hash_226, undefined, t145154, uint32_t(3)); });
if (less(h4_66055, Value(0.3), 0)) {
(void)({ const Value t145155 = P14_66035; ({ const Value t145156[] = {Value(((e_66054 * 5.0) + 1.2)), Value((y_66051 + 1.6)), Value(Jmax(1.2, (1.3 * num(get(P14_66035, NM(235), SITE(98238)))))), G.WARM4_394, Value(0.75), ({ const Value t145157[] = {Value(f3_66050), Value(e_66054)}; call(G.hash_226, undefined, t145157, uint32_t(2)); })}; invoke(t145155, NM(257), SITE(98239), t145156, uint32_t(6)); }); });
}
}
} }
}
} }
double u_66049 = Jmod((num(get(K_66032, NM(123), SITE(98240))) * 0.35), 1.0);
for (Walk t145158(listed({Value((-1.0)), Value(1.0)})); t145158.next();) { Value s2_66056 = t145158.now();
{
(void)({ const Value t145159[] = {K_66032, P14_66035, listed({listed({listed({Value((num(s2_66056) * W8_66037)), Value(0.0)}), listed({Value(0.0), Value(H6_66036)})})}), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.5)}; call(G.tube3_1894, undefined, t145159, uint32_t(5)); });
{ double e_66057 = 0.0;
for (; (e_66057 < 9.0); (e_66057 = (e_66057 + 1.0))) {
{
double v_66058 = ((e_66057 + u_66049) / 9.0);
(void)({ const Value t145161 = P14_66035; ({ const Value t145162[] = {Value(((num(s2_66056) * W8_66037) * (1.0 - v_66058))), Value((H6_66036 * v_66058)), Value(2.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.9)}; invoke(t145161, NM(257), SITE(98241), t145162, uint32_t(5)); }); });
}
} }
}
}
}
}
(void)({ const Value t145163 = P14_66035; ({ const Value t145164[] = {listed({listed({Value((-60.0)), Value((-2.0))}), listed({Value((-59.0)), Value(38.0)}), listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value((-2.0))})}), listed({Value(206.0), Value(180.0), Value(138.0)})}; invoke(t145163, NM(245), SITE(98242), t145164, uint32_t(2)); }); });
(void)({ const Value t145165 = P14_66035; ({ const Value t145166[] = {listed({listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value((-2.0))}), listed({Value((-57.0)), Value((-2.0))})}), Value(0.2)}; invoke(t145165, NM(250), SITE(98243), t145166, uint32_t(2)); }); });
{ double e_66059 = 0.0;
for (; (e_66059 < 7.0); (e_66059 = (e_66059 + 1.0))) {
(void)({ const Value t145168 = P14_66035; ({ const Value t145169[] = {listed({listed({listed({Value((-58.4)), Value((5.0 + (e_66059 * 4.4)))}), listed({Value((-56.0)), Value((5.0 + (e_66059 * 4.4)))})})}), listed({Value(156.0), Value(128.0), Value(92.0)}), Value(0.8)}; invoke(t145168, NM(246), SITE(98244), t145169, uint32_t(3)); }); });
} }
(void)({ const Value t145170[] = {K_66032, P14_66035, listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-59.0)), Value(38.0)}), listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.7)}; call(G.wash3_2089, undefined, t145170, uint32_t(5)); });
Value S37_66043 = listed({Value(214.0), Value(184.0), Value(134.0)});
(void)({ const Value t145171 = P14_66035; ({ const Value t145172[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(6.0)}), listed({Value(46.0), Value(6.0)}), listed({Value(46.0), Value((-2.0))})}), S37_66043}; invoke(t145171, NM(245), SITE(98245), t145172, uint32_t(2)); }); });
(void)({ const Value t145173 = P14_66035; ({ const Value t145174[] = {listed({listed({Value(22.0), Value(5.0)}), listed({Value(23.0), Value(15.0)}), listed({Value(30.0), Value(19.0)}), listed({Value(58.0), Value(20.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(8.0)}), listed({Value(74.0), Value((-2.0))}), listed({Value(22.0), Value((-2.0))})}), S37_66043}; invoke(t145173, NM(245), SITE(98246), t145174, uint32_t(2)); }); });
(void)({ const Value t145175 = P14_66035; ({ const Value t145176[] = {listed({listed({Value(20.0), Value(14.0)}), listed({Value(18.0), Value(25.0)}), listed({Value(21.0), Value(32.0)}), listed({Value(27.0), Value(33.0)}), listed({Value(32.0), Value(28.0)}), listed({Value(34.0), Value(18.0)}), listed({Value(30.0), Value(13.0)})}), listed({Value(92.0), Value(128.0), Value(160.0)})}; invoke(t145175, NM(245), SITE(98247), t145176, uint32_t(2)); }); });
(void)({ const Value t145177 = P14_66035; ({ const Value t145178[] = {listed({listed({Value(21.0), Value(17.0)}), listed({Value(20.6), Value(26.0)}), listed({Value(23.0), Value(29.6)}), listed({Value(27.0), Value(29.0)}), listed({Value(28.6), Value(24.0)}), listed({Value(27.0), Value(17.0)})}), S37_66043}; invoke(t145177, NM(245), SITE(98248), t145178, uint32_t(2)); }); });
(void)({ const Value t145179 = P14_66035; ({ const Value t145180[] = {listed({listed({listed({Value(22.0), Value(24.6)}), listed({Value(23.6), Value(24.6)})}), listed({listed({Value(21.8), Value(20.0)}), listed({Value(23.8), Value(20.0)})})}), listed({Value(110.0), Value(80.0), Value(56.0)}), Value(1.2)}; invoke(t145179, NM(246), SITE(98249), t145180, uint32_t(3)); }); });
{ double e_66060 = 0.0;
for (; (e_66060 < 4.0); (e_66060 = (e_66060 + 1.0))) {
(void)({ const Value t145182 = P14_66035; ({ const Value t145183[] = {listed({listed({listed({Value((29.0 + e_66060)), Value((28.0 - (e_66060 * 2.4)))}), listed({Value((31.4 + (e_66060 * 0.6))), Value((17.0 + e_66060))})})}), listed({Value(226.0), Value(190.0), Value(90.0)}), Value(1.0)}; invoke(t145182, NM(246), SITE(98250), t145183, uint32_t(3)); }); });
} }
(void)({ const Value t145184 = P14_66035; ({ const Value t145185[] = {listed({listed({Value(34.0), Value(18.0)}), listed({Value(58.0), Value(20.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(8.0)}), listed({Value(74.0), Value((-2.0))}), listed({Value(44.0), Value((-2.0))}), listed({Value(46.0), Value(6.0)}), listed({Value(38.0), Value(8.0)})}), Value(0.16)}; invoke(t145184, NM(250), SITE(98251), t145185, uint32_t(2)); }); });
(void)({ const Value t145186[] = {K_66032, P14_66035, listed({listed({Value(14.0), Value(0.0)}), listed({Value(18.0), Value(25.0)}), listed({Value(27.0), Value(33.0)}), listed({Value(34.0), Value(19.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.6)}; call(G.wash3_2089, undefined, t145186, uint32_t(5)); });
(void)({ const Value t145187 = P14_66035; ({ const Value t145188[] = {Value((-100.0)), Value((-20.0)), Value(200.0), Value(24.0), listed({Value(150.0), Value(134.0), Value(112.0)})}; invoke(t145187, NM(82), SITE(98252), t145188, uint32_t(5)); }); });
(void)({ const Value t145189 = P14_66035; ({ const Value t145190[] = {Value((-94.0)), Value(0.0), Value(22.0), Value(1.0), Value(8.6), Value(0.0), Value(6.0), Value(2.4), get(i_66033, NM(106), SITE(98253)), made(SHAPE(424), {Value(1.0), Value(0.8)})}; invoke(t145189, NM(254), SITE(98254), t145190, uint32_t(10)); }); });
for (Walk t145191(listed({Value((-86.0)), Value((-72.0)), Value((-40.0)), Value((-24.0)), Value((-8.0)), Value(6.0), Value(82.0), Value(92.0)})); t145191.next();) { Value a2_66061 = t145191.now();
(void)({ const Value t145192[] = {P14_66035, a2_66061, Value(0.0), Value((12.0 + double(i32(num(a2_66061)) & i32(3.0)))), Value(double(i32(num(a2_66061)) & i32(15.0)))}; call(G.palm_1773, undefined, t145192, uint32_t(5)); });
}
return undefined;
}
// h4 69009
Value f10729(double q2_66357, Value i_66333, Box* e_66353, Value z_66339) { Globals& G = *now_; 
return ({ const Value t146116[] = {get(i_66333, NM(106), SITE(98790)), e_66353->v, add(add(Value(q2_66357), z_66339), Value(40.0))}; call(G.hash_226, undefined, t146116, uint32_t(3)); });
}
// function 69327
Value w10746(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_66412 = c.fn->held_()[0]; const Value rough_66411 = c.fn->held_()[1]; const Value fan3_66409 = c.fn->held_()[2]; const Value crag2_66413 = c.fn->held_()[3]; const Value near13_66407 = c.fn->held_()[4]; const Value far7_66408 = c.fn->held_()[5]; const Value w_66410 = c.fn->held_()[6];  Value X_66414 = c[0]; Value z_66415 = c[1]; Value base10_66416 = c[2]; Value k_66417 = c[3]; Value sd_66418 = c[4]; 
double off3_66419 = Jmax(0.0, (num(z_66415) - 40.0)); double n3_66420 = ({ double t146234 = ({ double t146232 = (num(({ const Value t146230[] = {sd_66418, k_66417, Value((num(X_66414) / ((num(z_66415) * 0.42) + 230.0)))}; call(G.noise_227, undefined, t146230, uint32_t(3)); })) * 0.6); (t146232 + (num(({ const Value t146231[] = {sd_66418, add(k_66417, Value(40.0)), Value((num(X_66414) / ((num(z_66415) * 0.15) + 70.0)))}; call(G.noise_227, undefined, t146231, uint32_t(3)); })) * 0.28)); }); (t146234 + (num(({ const Value t146233[] = {sd_66418, add(k_66417, Value(80.0)), Value((num(X_66414) / ((num(z_66415) * 0.05) + 22.0)))}; call(G.noise_227, undefined, t146233, uint32_t(3)); })) * 0.12)); });
if (less(z_66415, Value(60.0), 0)) {
return base10_66416;
}
double s2_66421 = (truthy(side7_66412) ? (num(({ const Value t146235[] = {Value((num(({ const Value t146236[] = {sd_66418, Value(610.0), Value((num(X_66414) / 2300.0))}; call(G.noise_227, undefined, t146236, uint32_t(3)); })) * 1.8)), Value((-1.0)), Value(1.0)}; call(G.clamp4_222, undefined, t146235, uint32_t(3)); })) * num(side7_66412)) : 0.0); Value low9_66422 = ({ Value t146239 = ({ Value t146238 = add(base10_66416, Value((Jmin(off3_66419, 460.0) * s2_66421))); add(t146238, Value(((num(({ const Value t146237[] = {Value(off3_66419), Value(20.0), Value(160.0)}; call(G.ease_225, undefined, t146237, uint32_t(3)); })) * num(rough_66411)) * ((1.6 * n3_66420) - 0.5)))); }); add(t146239, Value(((Jmax(0.0, (Jmin(num(z_66415), 5200.0) - 260.0)) * num(fan3_66409)) * ((0.55 + (0.75 * n3_66420)) + 0.3)))); });
if ((less(z_66415, Value(3000.0), 0) && !truthy(crag2_66413))) {
return low9_66422;
}
if (less(z_66415, Value(5000.0), 0)) {
{
double e_66429 = ((num(z_66415) * 0.2) + 60.0); double a2_66430 = (1.0 - std::fabs(num(({ const Value t146240[] = {sd_66418, add(k_66417, Value(180.0)), Value((num(X_66414) / (e_66429 * 2.6)))}; call(G.noise_227, undefined, t146240, uint32_t(3)); })))); double b_66431 = (1.0 - std::fabs(num(({ const Value t146241[] = {sd_66418, add(k_66417, Value(190.0)), Value((num(X_66414) / e_66429))}; call(G.noise_227, undefined, t146241, uint32_t(3)); })))); double d_66432 = (1.0 - std::fabs(num(({ const Value t146242[] = {sd_66418, add(k_66417, Value(195.0)), Value((num(X_66414) / (e_66429 * 0.34)))}; call(G.noise_227, undefined, t146242, uint32_t(3)); }))));
return add(low9_66422, Value(((truthy(crag2_66413) ? ({ double t146244 = (num(z_66415) * num(crag2_66413)); (t146244 * num(({ const Value t146243[] = {z_66415, Value(230.0), Value(800.0)}; call(G.ease_225, undefined, t146243, uint32_t(3)); }))); }) : ({ double t146247 = (num(near13_66407) * 0.24); (t146247 * num(({ const Value t146245[] = {({ const Value t146246[] = {sd_66418, add(k_66417, Value(185.0)), Value((num(X_66414) / 3400.0))}; call(G.noise_227, undefined, t146246, uint32_t(3)); }), Value((-0.1)), Value(0.3)}; call(G.ease_225, undefined, t146245, uint32_t(3)); }))); })) * (((0.1 + (0.66 * Jpow(a2_66430, 3.0))) + (((0.26 * b_66431) * b_66431) * a2_66430)) + ((0.1 * d_66432) * b_66431)))));
}
}
Value top2_66423 = (less(z_66415, Value(9000.0), 0) ? near13_66407 : (less(z_66415, Value(20000.0), 0) ? far7_66408 : Value((num(far7_66408) * 1.6)))); double u_66424 = ({ double t146248 = (num(w_66410) * 0.34); (t146248 + (num(z_66415) * 0.06)); }); double ridge7_66425 = (1.0 - std::fabs(num(({ const Value t146249[] = {sd_66418, add(k_66417, Value(100.0)), Value((num(X_66414) / u_66424))}; call(G.noise_227, undefined, t146249, uint32_t(3)); })))); double r22_66426 = (1.0 - std::fabs(num(({ const Value t146250[] = {sd_66418, add(k_66417, Value(120.0)), Value((num(X_66414) / (u_66424 * 0.36)))}; call(G.noise_227, undefined, t146250, uint32_t(3)); })))); double r32_66427 = (1.0 - std::fabs(num(({ const Value t146251[] = {sd_66418, add(k_66417, Value(140.0)), Value((num(X_66414) / (u_66424 * 0.13)))}; call(G.noise_227, undefined, t146251, uint32_t(3)); })))); Value on13_66428 = ({ const Value t146252[] = {({ const Value t146253[] = {sd_66418, add(k_66417, Value(160.0)), Value((num(X_66414) / (num(w_66410) * 1.4)))}; call(G.noise_227, undefined, t146253, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_225, undefined, t146252, uint32_t(3)); });
return add(low9_66422, Value(((num(top2_66423) * num(on13_66428)) * (((0.16 + (0.58 * Jpow(ridge7_66425, 3.0))) + (((0.3 * r22_66426) * r22_66426) * ridge7_66425)) + ((0.13 * r32_66427) * r22_66426)))));
}
// species 69533
Value w10752(const Call& c) { (void)c;     Value r_66438 = c[0]; 
return (less(r_66438, Value(0.3), 0) ? listed({TX(7907), Value(4.0), Value(11.0)}) : (less(r_66438, Value(0.46), 0) ? listed({TX(7908), Value(2.4), Value(4.6)}) : (less(r_66438, Value(0.66), 0) ? listed({TX(7723), Value(3.0), Value(6.5)}) : (less(r_66438, Value(0.82), 0) ? listed({TX(7543), Value(0.7), Value(1.6)}) : listed({TX(7541), Value(1.0), Value(2.2)})))));
}
// h4 69908
Value f10789(double n4_66652, Value s2_66646) { Globals& G = *now_; 
return ({ const Value t146514[] = {s2_66646, Value(n4_66652)}; call(G.hash_226, undefined, t146514, uint32_t(2)); });
}
// protea 69933
Value w10793(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66677 = c[0]; 
Value L3_66678 = Value(array()); Value W8_66679 = Value(array());
{ double i_66680 = 0.0;
for (; (i_66680 < 6.0); (i_66680 = (i_66680 + 1.0))) {
{
double a2_66681 = ((-1.0) + ((2.0 * i_66680) / 5.0)); double x_66682 = (std::sin(a2_66681) * 0.5); double y_66683 = (0.4 + ((std::cos(a2_66681) * 0.34) * (0.8 + (0.4 * num(({ const Value t146526[] = {s2_66677, Value(i_66680)}; call(G.hash_226, undefined, t146526, uint32_t(2)); }))))));
(void)({ const Value t146527 = L3_66678; ({ const Value t146528[] = {({ const Value t146529[] = {Value(({ double t146530 = (num(s2_66677) * 5.0); (t146530 + i_66680); })), Value(x_66682), Value(y_66683), Value(0.2), Value(0.2), Value(11.0), Value(0.24)}; call(G.lobe_2120, undefined, t146529, uint32_t(7)); })}; invoke(t146527, NM(2), SITE(98956), t146528, uint32_t(1)); }); });
if (less(({ const Value t146531[] = {s2_66677, Value(i_66680), Value(7.0)}; call(G.hash_226, undefined, t146531, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t146532 = W8_66679; ({ const Value t146533[] = {listed({listed({Value((x_66682 - 0.05)), Value((y_66683 + 0.14))}), listed({Value((x_66682 - 0.07)), Value((y_66683 + 0.25))}), listed({Value(x_66682), Value((y_66683 + 0.3))}), listed({Value((x_66682 + 0.07)), Value((y_66683 + 0.25))}), listed({Value((x_66682 + 0.05)), Value((y_66683 + 0.14))})})}; invoke(t146532, NM(2), SITE(98957), t146533, uint32_t(1)); }); });
}
}
} }
return ({ const Value t146534[] = {L3_66678, W8_66679}; call(G.many2_2118, undefined, t146534, uint32_t(2)); });
}
// sheepflock 70455
Value w10892(const Call& c) { Globals& G = *now_; (void)c;     Value K_67006 = c[0]; Value q2_67007 = c[1]; Value T4_67008 = c[2]; 
(void)({ const Value t147054 = K_67006; ({ const Value t147055[] = {q2_67007, TX(1235), made(SHAPE(1253), {({ const Value t147056[] = {T4_67008, Value(1.0), Value(6.0), Value(14.0)}; call(G.some_2162, undefined, t147056, uint32_t(4)); }), Value(24.0)})}; invoke(t147054, NM(1447), SITE(99253), t147055, uint32_t(3)); }); });
return undefined;
}
// craft 70585
Value w10912(const Call& c) { Globals& G = *now_; (void)c;     Value K_67104 = c[0]; Value q2_67105 = c[1]; Value T4_67106 = c[2]; 
Value P14_67107 = ({ const Value t147402[] = {K_67104, q2_67105, T4_67106}; call(G.straight2_2161, undefined, t147402, uint32_t(3)); }); Value wood4_67108 = ({ const Value t147403 = T4_67106; ({ const Value t147404[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t147403, NM(161), SITE(99456), t147404, uint32_t(1)); }); });
(void)({ const Value t147405[] = {K_67104, P14_67107, Value(0.0), Value(4.4), Value(2.2), ({ const Value t147406 = T4_67106; ({ const Value t147407[] = {listed({Value(170.0), Value(142.0), Value(96.0)})}; invoke(t147406, NM(161), SITE(99457), t147407, uint32_t(1)); }); })}; call(G.shade4_2171, undefined, t147405, uint32_t(6)); });
(void)({ const Value t147408 = P14_67107; ({ const Value t147409[] = {listed({listed({listed({Value((-2.0)), Value(1.55)}), listed({Value(2.0), Value(1.62)})})}), wood4_67108, Value(1.4)}; invoke(t147408, NM(246), SITE(99458), t147409, uint32_t(3)); }); });
{ double e_67109 = 0.0;
for (; (e_67109 < 6.0); (e_67109 = (e_67109 + 1.0))) {
{
double a2_67110 = ((-1.85) + (e_67109 * 0.66)); Value col_67111 = ({ const Value t147411 = T4_67106; ({ const Value t147412[] = {({ Value t147415 = listed({listed({Value(196.0), Value(92.0), Value(58.0)}), listed({Value(232.0), Value(218.0), Value(190.0)}), listed({Value(70.0), Value(110.0), Value(116.0)}), listed({Value(214.0), Value(168.0), Value(80.0)})}); element(t147415, double(i32((num(({ const Value t147413 = T4_67106; ({ const Value t147414[] = {Value((10.0 + e_67109))}; invoke(t147413, NM(126), SITE(99459), t147414, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t147411, NM(161), SITE(99460), t147412, uint32_t(1)); }); });
(void)({ const Value t147416 = P14_67107; ({ const Value t147417[] = {listed({listed({Value(a2_67110), Value(1.56)}), listed({Value(a2_67110), Value(0.86)}), listed({Value((a2_67110 + 0.5)), Value(0.88)}), listed({Value((a2_67110 + 0.5)), Value(1.58)})}), col_67111}; invoke(t147416, NM(245), SITE(99461), t147417, uint32_t(2)); }); });
(void)({ const Value t147418 = P14_67107; ({ const Value t147419[] = {listed({listed({listed({Value(a2_67110), Value(1.34)}), listed({Value((a2_67110 + 0.25)), Value(1.12)}), listed({Value((a2_67110 + 0.5)), Value(1.34)})}), listed({listed({Value(a2_67110), Value(1.16)}), listed({Value((a2_67110 + 0.25)), Value(0.94)}), listed({Value((a2_67110 + 0.5)), Value(1.16)})})}), ({ const Value t147420 = K_67104; ({ const Value t147421[] = {G.BLACK9_2151, Value(0.4)}; invoke(t147420, NM(233), SITE(99462), t147421, uint32_t(2)); }); }), Value(0.9)}; invoke(t147418, NM(246), SITE(99463), t147419, uint32_t(3)); }); });
}
} }
{ double e_67112 = 0.0;
for (; (e_67112 < 5.0); (e_67112 = (e_67112 + 1.0))) {
{
double a2_67113 = ((-1.7) + (e_67112 * 0.8));
(void)({ const Value t147423 = P14_67107; ({ const Value t147424[] = {listed({listed({Value((a2_67113 - 0.2)), Value(0.0)}), listed({Value((a2_67113 - 0.28)), Value(0.2)}), listed({Value((a2_67113 - 0.12)), Value(0.42)}), listed({Value((a2_67113 + 0.12)), Value(0.42)}), listed({Value((a2_67113 + 0.28)), Value(0.2)}), listed({Value((a2_67113 + 0.2)), Value(0.0)})}), ({ const Value t147425 = T4_67106; ({ const Value t147426[] = {({ Value t147427 = listed({listed({Value(176.0), Value(108.0), Value(74.0)}), listed({Value(146.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(150.0), Value(104.0)})}); element(t147427, Jmod(e_67112, 3.0)); })}; invoke(t147425, NM(161), SITE(99464), t147426, uint32_t(1)); }); })}; invoke(t147423, NM(245), SITE(99465), t147424, uint32_t(2)); }); });
}
} }
(void)({ Value t147428 = add(get(q2_67105, NM(77), SITE(99466)), Value(2.9)); Value t147429 = get(q2_67105, NM(108), SITE(99467)); Value t147430 = get(q2_67105, NM(110), SITE(99468)); f2612(K_67104, t147428, t147429, t147430, made(SHAPE(1244), {TX(866), TX(1044), Value((-1.0))})); });
if (less(({ const Value t147431 = T4_67106; ({ const Value t147432[] = {Value(4.0)}; invoke(t147431, NM(126), SITE(99469), t147432, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t147433 = K_67104; ({ const Value t147434[] = {Value((num(get(q2_67105, NM(77), SITE(99470))) - 2.9)), Value((num(get(q2_67105, NM(108), SITE(99471))) - 0.4)), ({ Obj* t147435 = object(4); copyInto(t147435, ({ const Value t147436 = K_67104; ({ const Value t147437[] = {add(get(q2_67105, NM(110), SITE(99472)), Value(5.0))}; invoke(t147436, NM(353), SITE(99473), t147437, uint32_t(1)); }); })); t147435->put(NM(133), TX(1815)); t147435->put(NM(132), TX(7975)); t147435->put(NM(57), TX(624)); Value{t147435}; })}; invoke(t147433, NM(125), SITE(99474), t147434, uint32_t(3)); }); });
}
return undefined;
}
// whalebones 70749
Value w10932(const Call& c) { Globals& G = *now_; (void)c;     Value K_67216 = c[0]; Value q2_67217 = c[1]; Value T4_67218 = c[2]; 
Value P14_67219 = ({ const Value t147839[] = {K_67216, q2_67217, T4_67218}; call(G.straight2_2161, undefined, t147839, uint32_t(3)); }); Value bone2_67220 = ({ const Value t147840 = T4_67218; ({ const Value t147841[] = {listed({Value(226.0), Value(218.0), Value(200.0)})}; invoke(t147840, NM(161), SITE(99734), t147841, uint32_t(1)); }); }); Value dark5_67221 = ({ const Value t147842 = T4_67218; ({ const Value t147843[] = {listed({Value(178.0), Value(168.0), Value(148.0)})}; invoke(t147842, NM(161), SITE(99735), t147843, uint32_t(1)); }); });
{ double e_67234 = 0.0;
for (; (e_67234 < 5.0); (e_67234 = (e_67234 + 1.0))) {
(void)({ const Value t147845 = P14_67219; ({ const Value t147846[] = {f10933(listed({listed({Value(((-3.0) - (e_67234 * 0.4))), Value(0.0)}), listed({Value(((-3.0) - (e_67234 * 0.4))), Value((0.32 - (0.03 * e_67234))), Value(((-2.82) - (e_67234 * 0.4))), Value((0.32 - (0.03 * e_67234)))}), listed({Value(((-2.64) - (e_67234 * 0.4))), Value((0.32 - (0.03 * e_67234))), Value(((-2.64) - (e_67234 * 0.4))), Value(0.0)})})), (truthy(double(i32(e_67234) & i32(1.0))) ? dark5_67221 : bone2_67220)}; invoke(t147845, NM(245), SITE(99736), t147846, uint32_t(2)); }); });
} }
{ double e_67235 = 0.0;
for (; (e_67235 < 6.0); (e_67235 = (e_67235 + 1.0))) {
{
double a2_67236 = ((-2.3) + (e_67235 * 0.52)); double h4_67237 = ({ double t147848 = (2.2 - (0.17 * std::fabs((e_67235 - 2.0)))); (t147848 + (0.1 * std::sin((e_67235 * 5.0)))); });
(void)({ const Value t147849 = P14_67219; ({ const Value t147850[] = {f10933(listed({listed({Value(a2_67236), Value(0.0)}), listed({Value((a2_67236 - 0.12)), Value((h4_67237 * 0.72)), Value((a2_67236 + 0.42)), Value((h4_67237 * 0.95))}), listed({Value((a2_67236 + 0.62)), Value((h4_67237 * 1.03)), Value((a2_67236 + 1.0)), Value((h4_67237 * 1.02))}), listed({Value((a2_67236 + 0.66)), Value((h4_67237 * 0.96)), Value((a2_67236 + 0.5)), Value((h4_67237 * 0.86))}), listed({Value((a2_67236 + 0.12)), Value((h4_67237 * 0.62)), Value((a2_67236 + 0.17)), Value(0.0)})})), bone2_67220}; invoke(t147849, NM(245), SITE(99737), t147850, uint32_t(2)); }); });
}
} }
(void)({ const Value t147851 = P14_67219; ({ const Value t147852[] = {f10933(listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.5), Value(0.6), Value(2.1), Value(0.78)}), listed({Value(2.7), Value(0.84), Value(3.4), Value(0.42)}), listed({Value(4.3), Value(0.22), Value(5.2), Value(0.06)}), listed({Value(5.2), Value(0.0), Value(5.1), Value(0.0)})})), bone2_67220}; invoke(t147851, NM(245), SITE(99738), t147852, uint32_t(2)); }); });
(void)({ const Value t147853 = P14_67219; ({ const Value t147854[] = {f10933(listed({listed({Value(2.1), Value(0.5)}), listed({Value(2.22), Value(0.64), Value(2.38), Value(0.5)}), listed({Value(2.24), Value(0.38), Value(2.1), Value(0.5)})})), dark5_67221}; invoke(t147853, NM(245), SITE(99739), t147854, uint32_t(2)); }); });
return undefined;
}
// kopje 70929
Value w10950(const Call& c) { Globals& G = *now_; (void)c;     Value K_67338 = c[0]; Value i_67339 = c[1]; Value T4_67340 = c[2]; 
if (!truthy(({ const Value t148069[] = {K_67338, i_67339, Value((-40.0)), Value(40.0)}; call(G.wide2_2182, undefined, t148069, uint32_t(4)); }))) {
return undefined;
}
Value P14_67341 = ({ const Value t148070[] = {K_67338, i_67339, T4_67340}; call(G.at5_2181, undefined, t148070, uint32_t(3)); }); double k_67342 = (1.0 + (0.8 * num(({ const Value t148071 = T4_67340; ({ const Value t148072[] = {Value(1.0)}; invoke(t148071, NM(126), SITE(99893), t148072, uint32_t(1)); }); })))); Value l_67343 = Value(array());
{ double e_67345 = 0.0;
for (; (e_67345 < 13.0); (e_67345 = (e_67345 + 1.0))) {
{
double u_67346 = ((num(({ const Value t148074 = T4_67340; ({ const Value t148075[] = {Value((10.0 + e_67345))}; invoke(t148074, NM(126), SITE(99894), t148075, uint32_t(1)); }); })) * 2.0) - 1.0); double y_67347 = (((1.0 - std::fabs(u_67346)) * 13.0) * num(({ const Value t148076 = T4_67340; ({ const Value t148077[] = {Value((30.0 + e_67345))}; invoke(t148076, NM(126), SITE(99895), t148077, uint32_t(1)); }); })));
(void)({ const Value t148078 = l_67343; ({ const Value t148079[] = {listed({Value(((u_67346 * 17.0) * k_67342)), Value(y_67347), Value((((2.4 + (3.6 * num(({ const Value t148080 = T4_67340; ({ const Value t148081[] = {Value((50.0 + e_67345))}; invoke(t148080, NM(126), SITE(99896), t148081, uint32_t(1)); }); })))) * k_67342) * (1.0 - (0.3 * std::fabs(u_67346)))))})}; invoke(t148078, NM(2), SITE(99897), t148079, uint32_t(1)); }); });
}
} }
(void)({ const Value t148082 = l_67343; ({ const Value t148083[] = {listed({Value(0.0), Value(3.0), Value((6.0 * k_67342))}), listed({Value(((-6.0) * k_67342)), Value(1.6), Value((4.6 * k_67342))}), listed({Value((7.0 * k_67342)), Value(1.8), Value((5.0 * k_67342))}), listed({Value((0.9 * k_67342)), Value((7.6 * k_67342)), Value((3.4 * k_67342)), Value(0.9)})}; invoke(t148082, NM(2), SITE(99898), t148083, uint32_t(4)); }); });
double top2_67344 = num(({ const Value t148084 = global(NM(14), SITE(99899)); ({ Arr* t148085 = array(1); spread(t148085, ({ const Value t148086 = l_67343; ({ const Value t148087[] = {Value(function(w10951, "", 1, {Value(k_67342)}, 2))}; invoke(t148086, NM(16), SITE(99900), t148087, uint32_t(1)); }); })); const Value t148085r = invoke(t148084, NM(288), SITE(99901), t148085->a, uint32_t(t148085->n)); keep(t148085); t148085r; }); }));
(void)({ const Value t148088 = l_67343; ({ const Value t148089[] = {listed({Value(k_67342), Value((top2_67344 + (2.0 * k_67342))), Value((2.4 * k_67342)), Value(0.95)})}; invoke(t148088, NM(2), SITE(99902), t148089, uint32_t(1)); }); });
(void)({ const Value t148090 = l_67343; ({ const Value t148091[] = {Value(function(w10952, "", 2, {}, 2))}; invoke(t148090, NM(67), SITE(99903), t148091, uint32_t(1)); }); });
(void)({ const Value t148092[] = {K_67338, P14_67341, get(T4_67340, NM(240), SITE(99904)), l_67343, get(i_67339, NM(106), SITE(99905))}; call(G.rocks2_2186, undefined, t148092, uint32_t(5)); });
(void)({ double t148093 = (num(get(i_67339, NM(77), SITE(99906))) - (9.0 * k_67342)); double t148094 = (num(get(i_67339, NM(108), SITE(99907))) - 2.0); Value t148095 = get(i_67339, NM(106), SITE(99908)); f2608(K_67338, TX(7989), Value(t148093), Value(t148094), Value(8.0), t148095, get(T4_67340, NM(240), SITE(99909)), undefined, undefined); });
(void)({ Value t148096 = add(get(i_67339, NM(77), SITE(99910)), Value((13.0 * k_67342))); double t148097 = (num(get(i_67339, NM(108), SITE(99911))) - 3.0); Value t148098 = get(i_67339, NM(106), SITE(99912)); f2608(K_67338, TX(7990), t148096, Value(t148097), Value(3.0), t148098, get(T4_67340, NM(240), SITE(99913)), undefined, undefined); });
if (less(({ const Value t148099 = T4_67340; ({ const Value t148100[] = {Value(4.0)}; invoke(t148099, NM(126), SITE(99914), t148100, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t148101[] = {K_67338, ({ const Value t148102[] = {K_67338, get(i_67339, NM(106), SITE(99915)), Value(0.0)}; call(G.day10_2144, undefined, t148102, uint32_t(3)); }), Value(function(w10953, "", 0, {K_67338, i_67339, P14_67341, Value(top2_67344), Value(k_67342)}, 2))}; call(G.show_2146, undefined, t148101, uint32_t(3)); });
}
return undefined;
}
// function 70961
Value w10956(const Call& c) { (void)c;   const double w_67356 = num(c.fn->held_()[0]); const double h4_67355 = num(c.fn->held_()[1]);  Value a2_67371 = c[0]; 
return listed({listed({Value((num(a2_67371) * w_67356)), Value(0.3)}), listed({Value(((num(a2_67371) * w_67356) * 1.05)), Value((h4_67355 * 0.25))}), listed({Value(((num(a2_67371) * w_67356) * 0.9)), Value((h4_67355 * 0.54))})});
}
// function 71199
Value w10987(const Call& c) { (void)c;   const Value K_67507 = c.fn->held_()[0]; const Value i_67508 = c.fn->held_()[1];   
{ double j_67515 = 0.0;
for (; (j_67515 < 5.0); (j_67515 = (j_67515 + 1.0))) {
(void)({ const Value t148701 = K_67507; ({ const Value t148702[] = {({ Value t148703 = add(get(i_67508, NM(77), SITE(100321)), Value(10.0)); add(t148703, Value((j_67515 * 1.3))); }), Value((num(get(i_67508, NM(108), SITE(100322))) - 1.0)), ({ Obj* t148704 = object(4); copyInto(t148704, ({ const Value t148705 = K_67507; ({ const Value t148706[] = {Value(Jmod(num(({ Value t148707 = get(i_67508, NM(106), SITE(100323)); add(t148707, Value(j_67515)); })), 67.0))}; invoke(t148705, NM(353), SITE(100324), t148706, uint32_t(1)); }); })); t148704->put(NM(130), ({ Value t148708 = listed({TX(7844), TX(8002), TX(7844), TX(8003), TX(713)}); element(t148708, j_67515); })); t148704->put(NM(135), Value(((j_67515 == 2.0) ? 0.7 : 1.0))); t148704->put(NM(114), Value((truthy(double(i32(j_67515) & i32(1.0))) ? (-1.0) : 1.0))); Value{t148704}; })}; invoke(t148701, NM(125), SITE(100325), t148702, uint32_t(3)); }); });
} }
return undefined;
}
// bananas 72312
Value w11076(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67960 = c[0]; 
const Value t150042 = S37_67960; needObject(t150042); Value P14_67961 = get(t150042, NM(633), SITE(101226)); Value mat5_67962 = get(t150042, NM(240), SITE(101227));
(void)({ const Value t150043 = P14_67961; ({ const Value t150044[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.7), Value(2.1)})}), listed({listed({Value((-1.9)), Value(1.95)}), listed({Value(1.95), Value(2.0)})})}), get(S37_67960, NM(621), SITE(101228)), Value((num(get(S37_67960, NM(546), SITE(101229))) * 1.2))}; invoke(t150043, NM(246), SITE(101230), t150044, uint32_t(3)); }); });
(void)({ const Value t150045 = S37_67960; ({ const Value t150046[] = {Value(function(w11077, "", 0, {P14_67961, S37_67960, mat5_67962}, 2))}; invoke(t150045, NM(1034), SITE(101231), t150046, uint32_t(1)); }); });
(void)({ const Value t150047[] = {S37_67960, Value(0.4)}; call(G.seller_2218, undefined, t150047, uint32_t(2)); });
(void)({ const Value t150048[] = {S37_67960, listed({Value(2.4)})}; call(G.buyers_2219, undefined, t150048, uint32_t(2)); });
return undefined;
}
// bamboo 73002
Value w11171(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68337 = c[0]; 
Value m3_68338 = Value(array());
{ double i_68340 = 0.0;
for (; (i_68340 < 9.0); (i_68340 = (i_68340 + 1.0))) {
{
double u_68341 = (((i_68340 / 8.0) * 2.0) - 1.0); double a2_68342 = ((u_68341 * 0.34) + (0.1 * (num(({ const Value t150991[] = {s2_68337, Value(i_68340)}; call(G.hash_226, undefined, t150991, uint32_t(2)); })) - 0.5))); double L3_68343 = (0.78 + (0.22 * num(({ const Value t150992[] = {s2_68337, Value(i_68340), Value(2.0)}; call(G.hash_226, undefined, t150992, uint32_t(3)); })))); double x12_68344 = ((std::sin(a2_68342) * L3_68343) * 0.7); double y12_68345 = ((std::cos(a2_68342) * L3_68343) * 0.78); double x2_68346 = ((x12_68344 + (u_68341 * 0.17)) + (0.06 * (num(({ const Value t150993[] = {s2_68337, Value(i_68340), Value(5.0)}; call(G.hash_226, undefined, t150993, uint32_t(3)); })) - 0.5))); double y2_68347 = (y12_68345 + 0.1);
(void)({ const Value t150994 = m3_68338; ({ const Value t150995[] = {({ const Value t150996[] = {Value((u_68341 * 0.06)), Value(0.0), Value(x12_68344), Value(y12_68345), Value(0.008), Value(0.006)}; call(G.stick3_2252, undefined, t150996, uint32_t(6)); }), ({ const Value t150997[] = {Value(x12_68344), Value(y12_68345), Value(x2_68346), Value(y2_68347), Value(0.006), Value(0.003)}; call(G.stick3_2252, undefined, t150997, uint32_t(6)); })}; invoke(t150994, NM(2), SITE(101772), t150995, uint32_t(2)); }); });
{ double e_68348 = 0.0;
for (; (e_68348 < 4.0); (e_68348 = (e_68348 + 1.0))) {
{
double v_68349 = (0.45 + (0.18 * e_68348)); Value px3_68350 = ({ const Value t150999[] = {Value((u_68341 * 0.06)), Value(x12_68344), Value(v_68349)}; call(G.mix3_223, undefined, t150999, uint32_t(3)); }); double py2_68351 = (y12_68345 * v_68349);
(void)({ const Value t151000 = m3_68338; ({ const Value t151001[] = {({ const Value t151002[] = {Value(({ double t151004 = ({ double t151003 = (num(s2_68337) * 9.0); (t151003 + (i_68340 * 5.0)); }); (t151004 + e_68348); })), add(px3_68350, Value((0.06 * (num(({ const Value t151005[] = {s2_68337, Value(i_68340), Value((e_68348 + 9.0))}; call(G.hash_226, undefined, t151005, uint32_t(3)); })) - 0.5)))), Value((py2_68351 + 0.03)), Value(0.075), Value(0.038), Value(7.0), Value(0.4)}; call(G.blob2_2255, undefined, t151002, uint32_t(7)); })}; invoke(t151000, NM(2), SITE(101773), t151001, uint32_t(1)); }); });
}
} }
(void)({ const Value t151006 = m3_68338; ({ const Value t151007[] = {({ const Value t151008[] = {Value(({ double t151009 = (num(s2_68337) * 7.0); (t151009 + i_68340); })), Value((x2_68346 * 0.95)), Value((y2_68347 - 0.03)), Value(0.1), Value(0.05), Value(8.0), Value(0.4)}; call(G.blob2_2255, undefined, t151008, uint32_t(7)); })}; invoke(t151006, NM(2), SITE(101774), t151007, uint32_t(1)); }); });
}
} }
Value g_68339 = ({ const Value t151010[] = {m3_68338}; call(G.many3_2251, undefined, t151010, uint32_t(1)); });
(void)({ const double t151011 = 14.0; set(g_68339, NM(1420), Value(t151011), SITE(101775)); t151011; });
(void)({ const Value t151012 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.3)), Value(0.55)}), listed({Value((-0.42)), Value(0.8)}), listed({Value((-0.2)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.24), Value(0.94)}), listed({Value(0.42), Value(0.76)}), listed({Value(0.28), Value(0.5)}), listed({Value(0.05), Value(0.0)})}); set(g_68339, NM(337), t151012, SITE(101776)); t151012; });
return g_68339;
}
// taro 73087
Value w11186(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151106[] = {Value(5.0), G.taro_2264}; call(G.set6_2249, undefined, t151106, uint32_t(2)); });
}
// lampRow 73816
Value w11205(const Call& c) { Globals& G = *now_; (void)c;     Value K_68486 = c[0]; Value P14_68487 = c[1]; Value l_68488 = c[2]; Value q2_68489 = c[3]; Value t151298 = c[4]; if (t151298.undef()) t151298 = Value(1.0); Value a2_68490 = t151298; Value t151299 = c[5]; if (t151299.undef()) t151299 = Value(0.9); Value r_68491 = t151299; 
Value n3_68492 = get(get(K_68486, NM(171), SITE(101954)), NM(203), SITE(101955));
if (less(n3_68492, Value(0.01), 0)) {
return undefined;
}
const Value t151300 = K_68486; needObject(t151300); Value c2_68493 = get(t151300, NM(128), SITE(101956)); Value w_68494 = ({ const Value t151301[] = {Value((0.14 * num(get(P14_68487, NM(235), SITE(101957))))), Value(1.2), Value(2.6)}; call(G.clamp4_222, undefined, t151301, uint32_t(3)); });
for (Walk t151302(l_68488); t151302.next();) { const Value t151303 = listOf(t151302.now()); Value x_68495 = element(t151303, 0.0); Value y_68496 = element(t151303, 1.0);
{
if (truthy(r_68491)) {
(void)({ const Value t151304[] = {K_68486, ({ const Value t151305 = P14_68487; ({ const Value t151306[] = {x_68495}; invoke(t151305, NM(83), SITE(101958), t151306, uint32_t(1)); }); }), ({ const Value t151307 = P14_68487; ({ const Value t151308[] = {y_68496}; invoke(t151307, NM(241), SITE(101959), t151308, uint32_t(1)); }); }), Value(((num(r_68491) * num(get(P14_68487, NM(235), SITE(101960)))) + 3.0)), q2_68489, Value(((0.32 * num(n3_68492)) * num(a2_68490)))}; call(G.glow2_2242, undefined, t151304, uint32_t(6)); });
}
(void)({ const Value t151313 = ({ const Value t151309 = K_68486; ({ const Value t151310[] = {({ const Value t151311 = K_68486; ({ const Value t151312[] = {q2_68489, G.WHITE12_2231, Value(0.3)}; invoke(t151311, NM(234), SITE(101961), t151312, uint32_t(3)); }); }), Value((num(n3_68492) * num(a2_68490)))}; invoke(t151309, NM(233), SITE(101962), t151310, uint32_t(2)); }); }); set(c2_68493, NM(25), t151313, SITE(101963)); t151313; });
(void)({ const Value t151314 = c2_68493; ({ const Value t151315[] = {Value(({ Value t151318 = ({ const Value t151316 = P14_68487; ({ const Value t151317[] = {x_68495}; invoke(t151316, NM(83), SITE(101964), t151317, uint32_t(1)); }); }); (num(t151318) - (num(w_68494) / 2.0)); })), Value(({ Value t151321 = ({ const Value t151319 = P14_68487; ({ const Value t151320[] = {y_68496}; invoke(t151319, NM(241), SITE(101965), t151320, uint32_t(1)); }); }); (num(t151321) - (num(w_68494) / 2.0)); })), w_68494, w_68494}; invoke(t151314, NM(44), SITE(101966), t151315, uint32_t(4)); }); });
}
}
return undefined;
}
// function 74360
Value w11238(const Call& c) { (void)c;     Value a2_68883 = c[0]; 
return listed({listed({a2_68883, Value(14.9)}), listed({a2_68883, Value(15.6)})});
}
// ledboards 74446
Value w11247(const Call& c) { Globals& G = *now_; (void)c;     Value K_68950 = c[0]; Value i_68951 = c[1]; Value T4_68952 = c[2]; 
const Value t152809 = T4_68952; needObject(t152809); Value r_68953 = get(t152809, NM(126), SITE(102919)); Value P14_68954 = ({ const Value t152810[] = {K_68950, get(T4_68952, NM(83), SITE(102920)), add(get(T4_68952, NM(8), SITE(102921)), Value(1.0)), get(T4_68952, NM(235), SITE(102922)), get(T4_68952, NM(48), SITE(102923))}; call(G.pen5_2241, undefined, t152810, uint32_t(5)); }); Value mat5_68955 = ({ const Value t152811[] = {K_68950}; call(G.near6_2238, undefined, t152811, uint32_t(1)); }); const Value t152812 = K_68950; needObject(t152812); Value c2_68956 = get(t152812, NM(128), SITE(102924)); Value css12_68957 = get(t152812, NM(233), SITE(102925)); Value L3_68958 = get(t152812, NM(171), SITE(102926)); Value time_68959 = get(t152812, NM(123), SITE(102927)); Value q2_68960 = ({ Value t152814 = G.NEON3_2236; element(t152814, ({ Value t152813 = G.COLS3_2237; element(t152813, Jmod(num(get(i_68951, NM(106), SITE(102928))), 7.0)); })); }); Value q22_68961 = ({ Value t152816 = G.NEON3_2236; element(t152816, ({ Value t152815 = G.COLS3_2237; element(t152815, Jmod(num(add(get(i_68951, NM(106), SITE(102929)), Value(3.0))), 7.0)); })); }); double H6_68962 = 9.0; double W8_68963 = 15.0; double on13_68964 = (0.45 + (0.55 * num(get(L3_68958, NM(203), SITE(102930)))));
(void)({ const double t152817 = 1.0; set(c2_68956, NM(162), Value(t152817), SITE(102931)); t152817; });
(void)({ const Value t152818 = P14_68954; ({ const Value t152819[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(H6_68962), ({ const Value t152820[] = {listed({Value(130.0), Value(134.0), Value(136.0)})}; call(mat5_68955, undefined, t152820, uint32_t(1)); })}; invoke(t152818, NM(82), SITE(102932), t152819, uint32_t(5)); }); });
(void)({ const Value t152821 = P14_68954; ({ const Value t152822[] = {Value((((-W8_68963) / 2.0) - 0.3)), Value((H6_68962 - 0.3)), Value((W8_68963 + 0.6)), Value(7.6), ({ const Value t152823[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; call(mat5_68955, undefined, t152823, uint32_t(1)); })}; invoke(t152821, NM(82), SITE(102933), t152822, uint32_t(5)); }); });
(void)({ const Value t152824[] = {K_68950, ({ const Value t152825 = P14_68954; ({ const Value t152826[] = {Value(0.0)}; invoke(t152825, NM(83), SITE(102934), t152826, uint32_t(1)); }); }), ({ const Value t152827 = P14_68954; ({ const Value t152828[] = {Value((H6_68962 + 3.5))}; invoke(t152827, NM(241), SITE(102935), t152828, uint32_t(1)); }); }), Value((17.0 * num(get(T4_68952, NM(235), SITE(102936))))), q2_68960, Value((0.3 * num(get(L3_68958, NM(203), SITE(102937)))))}; call(G.glow2_2242, undefined, t152824, uint32_t(6)); });
(void)({ const Value t152829 = c2_68956; invoke(t152829, NM(31), SITE(102938), nullptr, uint32_t(0)); });
(void)({ const Value t152830 = c2_68956; invoke(t152830, NM(159), SITE(102939), nullptr, uint32_t(0)); });
(void)({ const Value t152831 = c2_68956; ({ const Value t152832[] = {({ const Value t152833 = P14_68954; ({ const Value t152834[] = {Value(((-W8_68963) / 2.0))}; invoke(t152833, NM(83), SITE(102940), t152834, uint32_t(1)); }); }), ({ const Value t152835 = P14_68954; ({ const Value t152836[] = {Value((H6_68962 + 7.0))}; invoke(t152835, NM(241), SITE(102941), t152836, uint32_t(1)); }); }), Value((W8_68963 * num(get(T4_68952, NM(235), SITE(102942))))), Value((7.0 * num(get(T4_68952, NM(235), SITE(102943)))))}; invoke(t152831, NM(214), SITE(102944), t152832, uint32_t(4)); }); });
(void)({ const Value t152837 = c2_68956; invoke(t152837, NM(290), SITE(102945), nullptr, uint32_t(0)); });
(void)({ const Value t152841 = ({ const Value t152838[] = {({ const Value t152839 = K_68950; ({ const Value t152840[] = {G.BLACK11_2233, q2_68960, Value((0.16 * on13_68964))}; invoke(t152839, NM(234), SITE(102946), t152840, uint32_t(3)); }); })}; call(css12_68957, undefined, t152838, uint32_t(1)); }); set(c2_68956, NM(25), t152841, SITE(102947)); t152841; });
(void)({ const Value t152842 = c2_68956; ({ const Value t152843[] = {({ const Value t152844 = P14_68954; ({ const Value t152845[] = {Value(((-W8_68963) / 2.0))}; invoke(t152844, NM(83), SITE(102948), t152845, uint32_t(1)); }); }), ({ const Value t152846 = P14_68954; ({ const Value t152847[] = {Value((H6_68962 + 7.0))}; invoke(t152846, NM(241), SITE(102949), t152847, uint32_t(1)); }); }), Value((W8_68963 * num(get(T4_68952, NM(235), SITE(102950))))), Value((7.0 * num(get(T4_68952, NM(235), SITE(102951)))))}; invoke(t152842, NM(44), SITE(102952), t152843, uint32_t(4)); }); });
double k_68965 = Jmod(std::floor(num(({ double t152848 = (num(time_68959) / 7.0); add(Value(t152848), get(i_68951, NM(106), SITE(102953))); }))), 3.0); double u_68966 = Jmod((num(time_68959) / 7.0), 1.0);
if ((k_68965 == 0.0)) {
{
Value x_68967 = ({ const Value t152849[] = {Value((-10.0)), Value(10.0), Value(u_68966)}; call(G.mix3_223, undefined, t152849, uint32_t(3)); });
(void)({ const Value t152850 = P14_68954; ({ const Value t152851[] = {listed({listed({Value((num(x_68967) - 3.0)), Value((H6_68962 + 3.5))}), listed({Value((num(x_68967) - 1.0)), Value((H6_68962 + 6.2)), add(x_68967, Value(2.4)), Value((H6_68962 + 3.6))}), listed({Value((num(x_68967) - 1.0)), Value((H6_68962 + 1.0)), Value((num(x_68967) - 3.0)), Value((H6_68962 + 3.5))})}), ({ const Value t152852[] = {q22_68961, Value(on13_68964)}; call(css12_68957, undefined, t152852, uint32_t(2)); }), Value(false)}; invoke(t152850, NM(481), SITE(102954), t152851, uint32_t(3)); }); });
(void)({ const Value t152853 = P14_68954; ({ const Value t152854[] = {listed({listed({Value((num(x_68967) - 2.6)), Value((H6_68962 + 3.5))}), listed({Value((num(x_68967) - 4.6)), Value((H6_68962 + 5.2))}), listed({Value((num(x_68967) - 4.2)), Value((H6_68962 + 3.5))}), listed({Value((num(x_68967) - 4.6)), Value((H6_68962 + 1.9))})}), ({ const Value t152855[] = {q22_68961, Value(on13_68964)}; call(css12_68957, undefined, t152855, uint32_t(2)); }), Value(false)}; invoke(t152853, NM(245), SITE(102955), t152854, uint32_t(3)); }); });
(void)({ const Value t152856 = P14_68954; ({ const Value t152857[] = {add(x_68967, Value(1.2)), Value((H6_68962 + 4.0)), Value(0.3), ({ const Value t152858[] = {G.BLACK11_2233, Value(0.9)}; call(css12_68957, undefined, t152858, uint32_t(2)); })}; invoke(t152856, NM(231), SITE(102956), t152857, uint32_t(4)); }); });
{ double e_68968 = 0.0;
for (; (e_68968 < 6.0); (e_68968 = (e_68968 + 1.0))) {
{
const Value t152860 = listOf(f59(time_68959, Value(0.13), Value(e_68968), Value(53.0))); Value u2_68969 = element(t152860, 0.0); Value r4_68970 = element(t152860, 1.0);
(void)({ const Value t152861 = P14_68954; ({ const Value t152862[] = {Value(((-7.0) + (14.0 * num(({ const Value t152863[] = {Value(1.0)}; call(r4_68970, undefined, t152863, uint32_t(1)); }))))), Value((H6_68962 + (7.0 * num(u2_68969)))), Value((0.14 + (0.14 * num(({ const Value t152864[] = {Value(2.0)}; call(r4_68970, undefined, t152864, uint32_t(1)); }))))), ({ const Value t152865[] = {G.WHITE12_2231, Value((0.5 * on13_68964))}; call(css12_68957, undefined, t152865, uint32_t(2)); })}; invoke(t152861, NM(231), SITE(102957), t152862, uint32_t(4)); }); });
}
} }
}
} else {
if ((k_68965 == 1.0)) {
{
double o_68971 = std::sin((u_68966 * M_PI));
{ double e_68972 = 0.0;
for (; (e_68972 < 8.0); (e_68972 = (e_68972 + 1.0))) {
{
double a2_68973 = ({ double t152868 = (({ double t152867 = e_68972; (t152867 * G.TAU39_2230); }) / 8.0); (t152868 + (num(time_68959) * 0.2)); });
(void)({ const Value t152869 = P14_68954; ({ const Value t152870[] = {listed({listed({Value(0.0), Value((H6_68962 + 3.5))}), listed({Value(((std::cos((a2_68973 - 0.3)) * 3.0) * o_68971)), Value(((H6_68962 + 3.5) + ((std::sin((a2_68973 - 0.3)) * 3.0) * o_68971))), Value(((std::cos(a2_68973) * 3.4) * o_68971)), Value(((H6_68962 + 3.5) + ((std::sin(a2_68973) * 3.4) * o_68971)))}), listed({Value(((std::cos((a2_68973 + 0.3)) * 3.0) * o_68971)), Value(((H6_68962 + 3.5) + ((std::sin((a2_68973 + 0.3)) * 3.0) * o_68971))), Value(0.0), Value((H6_68962 + 3.5))})}), ({ const Value t152871[] = {(truthy(double(i32(e_68972) & i32(1.0))) ? q2_68960 : q22_68961), Value(on13_68964)}; call(css12_68957, undefined, t152871, uint32_t(2)); }), Value(false)}; invoke(t152869, NM(481), SITE(102958), t152870, uint32_t(3)); }); });
}
} }
(void)({ const Value t152872 = P14_68954; ({ const Value t152873[] = {Value(0.0), Value((H6_68962 + 3.5)), Value(0.8), ({ const Value t152874[] = {get(G.NEON3_2236, NM(896), SITE(102959)), Value(on13_68964)}; call(css12_68957, undefined, t152874, uint32_t(2)); })}; invoke(t152872, NM(231), SITE(102960), t152873, uint32_t(4)); }); });
}
} else {
{
Value t_68974 = ({ Value t152875 = get(G.SIGNS2_2277, NM(360), SITE(102961)); element(t152875, Jmod(num(get(i_68951, NM(106), SITE(102962))), 12.0)); });
(void)({ const Value t152876 = P14_68954; ({ const Value t152877[] = {t_68974, ({ const Value t152878[] = {Value(12.0), Value((-12.0)), Value(u_68966)}; call(G.mix3_223, undefined, t152878, uint32_t(3)); }), Value((H6_68962 + 2.2)), Value(3.4), ({ const Value t152879[] = {({ const Value t152880 = K_68950; ({ const Value t152881[] = {q2_68960, G.WHITE12_2231, Value(0.4)}; invoke(t152880, NM(234), SITE(102963), t152881, uint32_t(3)); }); }), Value(on13_68964)}; call(css12_68957, undefined, t152879, uint32_t(2)); })}; invoke(t152876, NM(37), SITE(102964), t152877, uint32_t(5)); }); });
(void)({ const Value t152882 = P14_68954; ({ const Value t152883[] = {Value(((-W8_68963) / 2.0)), Value((H6_68962 + 1.0)), Value((W8_68963 * u_68966)), Value(0.4), ({ const Value t152884[] = {q22_68961, Value(on13_68964)}; call(css12_68957, undefined, t152884, uint32_t(2)); }), Value(false)}; invoke(t152882, NM(82), SITE(102965), t152883, uint32_t(6)); }); });
}
}
}
if (less(get(T4_68952, NM(235), SITE(102966)), Value(4.0), 1)) {
{
(void)({ const Value t152885 = c2_68956; invoke(t152885, NM(159), SITE(102967), nullptr, uint32_t(0)); });
{ double e_68975 = 1.0;
for (; (e_68975 < 30.0); (e_68975 = (e_68975 + 1.0))) {
{
(void)({ const Value t152887 = c2_68956; ({ const Value t152888[] = {({ const Value t152889 = P14_68954; ({ const Value t152890[] = {Value((((-W8_68963) / 2.0) + (e_68975 * 0.5)))}; invoke(t152889, NM(83), SITE(102968), t152890, uint32_t(1)); }); }), ({ const Value t152891 = P14_68954; ({ const Value t152892[] = {Value(H6_68962)}; invoke(t152891, NM(241), SITE(102969), t152892, uint32_t(1)); }); })}; invoke(t152887, NM(166), SITE(102970), t152888, uint32_t(2)); }); });
(void)({ const Value t152893 = c2_68956; ({ const Value t152894[] = {({ const Value t152895 = P14_68954; ({ const Value t152896[] = {Value((((-W8_68963) / 2.0) + (e_68975 * 0.5)))}; invoke(t152895, NM(83), SITE(102971), t152896, uint32_t(1)); }); }), ({ const Value t152897 = P14_68954; ({ const Value t152898[] = {Value((H6_68962 + 7.0))}; invoke(t152897, NM(241), SITE(102972), t152898, uint32_t(1)); }); })}; invoke(t152893, NM(165), SITE(102973), t152894, uint32_t(2)); }); });
}
} }
(void)({ const Value t152900 = ({ const Value t152899[] = {G.BLACK11_2233, Value(0.28)}; call(css12_68957, undefined, t152899, uint32_t(2)); }); set(c2_68956, NM(158), t152900, SITE(102974)); t152900; });
(void)({ const double t152901 = 0.6; set(c2_68956, NM(162), Value(t152901), SITE(102975)); t152901; });
(void)({ const Value t152902 = c2_68956; invoke(t152902, NM(163), SITE(102976), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t152903 = c2_68956; invoke(t152903, NM(38), SITE(102977), nullptr, uint32_t(0)); });
(void)({ r_68953; undefined; });
return undefined;
}
// waterlights 74854
Value w11280(const Call& c) { Globals& G = *now_; (void)c;     Value K_69259 = c[0]; Value q2_69260 = c[1]; Value T4_69261 = c[2]; 
const Value t153695 = K_69259; needObject(t153695); Value c2_69262 = get(t153695, NM(128), SITE(103533)); Value css12_69263 = get(t153695, NM(233), SITE(103534)); Value L3_69264 = get(t153695, NM(171), SITE(103535)); Value lev_69265 = ({ const Value t153696[] = {K_69259}; call(G.level_2291, undefined, t153696, uint32_t(1)); }); double full_69266 = (less(get(get(get(K_69259, NM(321), SITE(103536)), NM(325), SITE(103537)), NM(204), SITE(103538)), Value(0.85), 1) ? 1.0 : 0.4);
{ double j_69267 = 0.0;
for (; (j_69267 < 44.0); (j_69267 = (j_69267 + 1.0))) {
{
double z_69268 = (82.0 + (90.0 * num(({ const Value t153698[] = {get(q2_69260, NM(110), SITE(103539)), Value(j_69267)}; call(G.hash_226, undefined, t153698, uint32_t(2)); })))); double X_69269 = (num(({ Value t153701 = get(q2_69260, NM(77), SITE(103540)); add(t153701, Value(Jmod(({ double t153700 = (num(({ const Value t153699[] = {get(q2_69260, NM(110), SITE(103541)), Value(j_69267), Value(1.0)}; call(G.hash_226, undefined, t153699, uint32_t(3)); })) * 150.0); (t153700 + (num(get(K_69259, NM(123), SITE(103542))) * 0.5)); }), 150.0))); })) - 75.0); Value x_69270 = ({ const Value t153702 = K_69259; ({ const Value t153703[] = {Value(X_69269), Value(z_69268)}; invoke(t153702, NM(296), SITE(103543), t153703, uint32_t(2)); }); }); Value y_69271 = ({ const Value t153704 = K_69259; ({ const Value t153705[] = {lev_69265, Value(z_69268)}; invoke(t153704, NM(297), SITE(103544), t153705, uint32_t(2)); }); }); double w_69272 = (1.4 + (100.0 / z_69268));
if (((less(x_69270, get(get(K_69259, NM(82), SITE(103545)), NM(7), SITE(103546)), 0) || less(x_69270, get(K_69259, NM(300), SITE(103547)), 1)) || less(({ const Value t153706[] = {get(q2_69260, NM(110), SITE(103548)), Value(j_69267), Value(2.0)}; call(G.hash_226, undefined, t153706, uint32_t(3)); }), Value(full_69266), 1))) {
continue;
}
double p_69273 = (0.75 + (0.25 * std::sin(({ double t153707 = (num(get(K_69259, NM(123), SITE(103549))) * 5.0); (t153707 + (j_69267 * 3.0)); })))); Value col_69274 = ({ Value t153708 = listed({G.WARM12_2232, get(G.NEON3_2236, NM(808), SITE(103550)), get(G.NEON3_2236, NM(896), SITE(103551)), listed({Value(255.0), Value(150.0), Value(80.0)})}); element(t153708, double(i32(j_69267) & i32(3.0))); });
(void)({ const Value t153710 = ({ const Value t153709[] = {col_69274, Value(((0.16 * num(get(L3_69264, NM(203), SITE(103552)))) * p_69273))}; call(css12_69263, undefined, t153709, uint32_t(2)); }); set(c2_69262, NM(25), t153710, SITE(103553)); t153710; });
(void)({ const Value t153711 = c2_69262; ({ const Value t153712[] = {Value((num(x_69270) - (w_69272 * 1.7))), Value((num(y_69271) - (w_69272 * 1.6))), Value((w_69272 * 3.4)), Value((w_69272 * 2.6))}; invoke(t153711, NM(44), SITE(103554), t153712, uint32_t(4)); }); });
(void)({ const Value t153716 = ({ const Value t153713[] = {({ const Value t153714 = K_69259; ({ const Value t153715[] = {col_69274, G.WHITE12_2231, Value(0.3)}; invoke(t153714, NM(234), SITE(103555), t153715, uint32_t(3)); }); }), Value(((0.95 * num(get(L3_69264, NM(203), SITE(103556)))) * p_69273))}; call(css12_69263, undefined, t153713, uint32_t(2)); }); set(c2_69262, NM(25), t153716, SITE(103557)); t153716; });
(void)({ const Value t153717 = c2_69262; ({ const Value t153718[] = {Value((num(x_69270) - (w_69272 / 2.0))), Value((num(y_69271) - w_69272)), Value(w_69272), Value(w_69272)}; invoke(t153717, NM(44), SITE(103558), t153718, uint32_t(4)); }); });
(void)({ const Value t153720 = ({ const Value t153719[] = {col_69274, Value((0.3 * num(get(L3_69264, NM(203), SITE(103559)))))}; call(css12_69263, undefined, t153719, uint32_t(2)); }); set(c2_69262, NM(25), t153720, SITE(103560)); t153720; });
(void)({ const Value t153721 = c2_69262; ({ const Value t153722[] = {Value((num(x_69270) - (w_69272 * 0.3))), add(y_69271, Value(0.8)), Value((w_69272 * 0.6)), Value((w_69272 * 2.4))}; invoke(t153721, NM(44), SITE(103561), t153722, uint32_t(4)); }); });
}
} }
(void)({ T4_69261; undefined; });
return undefined;
}
// P0 75417
Value w11310(const Call& c) { Globals& G = *now_; (void)c;     Value K_69463 = c[0]; Value T4_69464 = c[1]; Value t154294 = c[2]; if (t154294.undef()) t154294 = Value(1.0); Value dir_69465 = t154294; Value t154295 = c[3]; if (t154295.undef()) t154295 = Value(1.0); Value up6_69466 = t154295; 
(void)({ const double t154296 = 0.9; set(get(K_69463, NM(128), SITE(103983)), NM(162), Value(t154296), SITE(103984)); t154296; });
return ({ const Value t154297[] = {K_69463, get(T4_69464, NM(83), SITE(103985)), add(get(T4_69464, NM(8), SITE(103986)), up6_69466), get(T4_69464, NM(235), SITE(103987)), get(T4_69464, NM(48), SITE(103988)), dir_69465}; call(G.pen5_2241, undefined, t154297, uint32_t(6)); });
}
// lanternshop 76817
Value w11398(const Call& c) { Globals& G = *now_; (void)c;     Value K_70125 = c[0]; Value q2_70126 = c[1]; Value T4_70127 = c[2]; 
Value P14_70128 = ({ const Value t156212[] = {K_70125, get(T4_70127, NM(7), SITE(105073)), get(T4_70127, NM(8), SITE(105074)), get(T4_70127, NM(235), SITE(105075)), get(T4_70127, NM(239), SITE(105076))}; call(G.pen5_2241, undefined, t156212, uint32_t(5)); }); Value f3_70129 = get(T4_70127, NM(161), SITE(105077));
(void)({ const double t156213 = 0.9; set(get(K_70125, NM(128), SITE(105078)), NM(162), Value(t156213), SITE(105079)); t156213; });
(void)({ const Value t156214 = T4_70127; ({ const Value t156215[] = {get(T4_70127, NM(7), SITE(105080)), get(T4_70127, NM(8), SITE(105081)), Value(3.0)}; invoke(t156214, NM(315), SITE(105082), t156215, uint32_t(3)); }); });
(void)({ const Value t156216 = P14_70128; ({ const Value t156217[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.8)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.8)})}), listed({listed({Value((-3.2)), Value(2.8)}), listed({Value(3.2), Value(2.8)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t156218[] = {listed({Value(140.0), Value(112.0), Value(80.0)})}; call(f3_70129, undefined, t156218, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_70127, NM(235), SITE(105083))))))}; invoke(t156216, NM(246), SITE(105084), t156217, uint32_t(3)); }); });
{ double e_70130 = 0.0;
for (; (e_70130 < 14.0); (e_70130 = (e_70130 + 1.0))) {
{
double a2_70131 = ((-2.6) + (Jmod(e_70130, 7.0) * 0.86)); double b_70132 = ((e_70130 < 7.0) ? 2.4 : 1.5);
(void)({ const Value t156220[] = {K_70125, P14_70128, Value(a2_70131), Value(b_70132), ({ Value t156223 = G.NEON3_2236; element(t156223, ({ Value t156222 = G.SILK_2330; element(t156222, Jmod(double(i32(num(({ double t156221 = (e_70130 * 5.0); add(Value(t156221), get(q2_70126, NM(110), SITE(105085))); }))) & i32(255.0)), 6.0)); })); }), Value((0.3 + (0.06 * num(({ const Value t156224 = T4_70127; ({ const Value t156225[] = {Value(e_70130)}; invoke(t156224, NM(126), SITE(105086), t156225, uint32_t(1)); }); })))))}; call(G.silk_2332, undefined, t156220, uint32_t(6)); });
}
} }
(void)({ const Value t156226 = K_70125; ({ const Value t156227[] = {Value((num(get(q2_70126, NM(77), SITE(105087))) - 0.9)), Value((num(get(q2_70126, NM(108), SITE(105088))) - 0.3)), ({ Obj* t156228 = object(3); copyInto(t156228, ({ const Value t156229 = K_70125; ({ const Value t156230[] = {get(q2_70126, NM(110), SITE(105089))}; invoke(t156229, NM(353), SITE(105090), t156230, uint32_t(1)); }); })); t156228->put(NM(113), TX(866)); t156228->put(NM(114), Value(1.0)); Value{t156228}; })}; invoke(t156226, NM(125), SITE(105091), t156227, uint32_t(3)); }); });
(void)({ const Value t156231 = K_70125; ({ const Value t156232[] = {add(get(q2_70126, NM(77), SITE(105092)), Value(1.2)), Value((num(get(q2_70126, NM(108), SITE(105093))) - 0.3)), ({ Obj* t156233 = object(3); copyInto(t156233, ({ const Value t156234 = K_70125; ({ const Value t156235[] = {add(get(q2_70126, NM(110), SITE(105094)), Value(1.0))}; invoke(t156234, NM(353), SITE(105095), t156235, uint32_t(1)); }); })); t156233->put(NM(113), TX(866)); t156233->put(NM(114), Value((-1.0))); Value{t156233}; })}; invoke(t156231, NM(125), SITE(105096), t156232, uint32_t(3)); }); });
(void)({ const Value t156236[] = {K_70125, P14_70128, Value(0.15), Value(0.7), ({ Value t156238 = G.NEON3_2236; element(t156238, ({ Value t156237 = G.SILK_2330; element(t156237, Jmod(double(i32(num(get(q2_70126, NM(110), SITE(105097)))) & i32(255.0)), 6.0)); })); }), Value(0.34)}; call(G.silk_2332, undefined, t156236, uint32_t(6)); });
return undefined;
}
// ksar 77962
Value w11476(const Call& c) { Globals& G = *now_; (void)c;     Value K_70687 = c[0]; Value i_70688 = c[1]; Value T4_70689 = c[2]; 
const Value t157701 = T4_70689; needObject(t157701); Value r_70690 = get(t157701, NM(126), SITE(105971)); Value P14_70691 = ({ const Value t157702[] = {K_70687, T4_70689, ({ const Value t157703[] = {T4_70689}; call(G.flip_2353, undefined, t157703, uint32_t(1)); }), Value(2.0)}; call(G.P02_2350, undefined, t157702, uint32_t(4)); }); Value base10_70692 = ({ Value t157705 = G.MUD_2367; element(t157705, double(i32((num(({ const Value t157704[] = {Value(2.0)}; call(r_70690, undefined, t157704, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); bool big3_70693 = less(get(T4_70689, NM(235), SITE(105972)), Value(2.4), 1);
for (Walk t157706(listed({Value((-38.0)), Value((-31.0)), Value(34.0), Value(41.0)})); t157706.next();) { Value a2_70694 = t157706.now();
(void)({ Value t157709 = ({ Value t157707 = get(i_70688, NM(77), SITE(105973)); add(t157707, Value((num(get(P14_70691, NM(114), SITE(105974))) * num(a2_70694)))); }); Value t157710 = add(get(i_70688, NM(108), SITE(105975)), Value(2.0)); double t157711 = (9.0 + (3.0 * num(({ const Value t157708[] = {add(a2_70694, Value(70.0))}; call(r_70690, undefined, t157708, uint32_t(1)); })))); double t157712 = double(i32(num(a2_70694)) & i32(7.0)); f2608(K_70687, TX(8105), t157709, t157710, Value(t157711), Value(t157712), get(T4_70689, NM(240), SITE(105976)), undefined, undefined); });
}
{ Box* y_70695 = box(Value(3.0));
for (bool t157713 = false;; t157713 = true) { if (t157713) { y_70695 = box(y_70695->v); (y_70695->v = Value((num(y_70695->v) - 1.0)));
 } if (!less(y_70695->v, Value(0.0), 3)) break;
{ Box* e_70696 = box(Value(0.0));
for (bool t157714 = false;; t157714 = true) { if (t157714) { e_70696 = box(e_70696->v); (e_70696->v = Value((num(e_70696->v) + 1.0)));
 } if (!({ Value t157715 = e_70696->v; less(t157715, Value((9.0 - num(y_70695->v))), 0); })) break;
{
double a2_70698 = ({ double t157718 = ({ double t157717 = ({ Value t157716 = e_70696->v; (num(t157716) - ((8.0 - num(y_70695->v)) / 2.0)); }); (t157717 * (7.4 - (0.3 * num(y_70695->v)))); }); (t157718 + (1.4 * num(f11477(1.0, i_70688, y_70695, e_70696)))); }); double w_70699 = (5.0 + (3.0 * num(f11477(2.0, i_70688, y_70695, e_70696)))); double b_70700 = (num(y_70695->v) * 3.0); bool tower6_70701 = less(f11477(3.0, i_70688, y_70695, e_70696), Value(0.3), 0); double h4_70702 = (tower6_70701 ? (9.0 + (4.0 * num(f11477(4.0, i_70688, y_70695, e_70696)))) : (4.6 + (3.0 * num(f11477(4.0, i_70688, y_70695, e_70696))))); Value col_70703 = ({ const Value t157719 = T4_70689; ({ const Value t157720[] = {({ const Value t157721 = K_70687; ({ const Value t157722[] = {base10_70692, listed({Value(232.0), Value(180.0), Value(130.0)}), Value((0.3 * num(f11477(5.0, i_70688, y_70695, e_70696))))}; invoke(t157721, NM(234), SITE(105977), t157722, uint32_t(3)); }); })}; invoke(t157719, NM(240), SITE(105978), t157720, uint32_t(1)); }); }); double ww_70704 = (tower6_70701 ? 4.4 : w_70699); double t_70705 = (ww_70704 * 0.1);
(void)({ const Value t157723 = P14_70691; ({ const Value t157724[] = {listed({listed({Value(((a2_70698 - (ww_70704 / 2.0)) - t_70705)), Value((b_70700 - 1.0))}), listed({Value(((a2_70698 - (ww_70704 / 2.0)) + t_70705)), Value((b_70700 + h4_70702))}), listed({Value(((a2_70698 + (ww_70704 / 2.0)) - t_70705)), Value((b_70700 + h4_70702))}), listed({Value(((a2_70698 + (ww_70704 / 2.0)) + t_70705)), Value((b_70700 - 1.0))})}), col_70703}; invoke(t157723, NM(245), SITE(105979), t157724, uint32_t(2)); }); });
if (tower6_70701) {
{
for (Walk t157725(listed({Value((-1.0)), Value(1.0)})); t157725.next();) { Value d_70707 = t157725.now();
(void)({ const Value t157726 = P14_70691; ({ const Value t157727[] = {listed({listed({Value((a2_70698 + (num(d_70707) * ((ww_70704 / 2.0) - t_70705)))), Value((b_70700 + h4_70702))}), listed({Value((a2_70698 + (num(d_70707) * ((ww_70704 / 2.0) - t_70705)))), Value(((b_70700 + h4_70702) + 1.3))}), listed({Value((a2_70698 + (num(d_70707) * (((ww_70704 / 2.0) - t_70705) - 0.5)))), Value(((b_70700 + h4_70702) + 0.9))}), listed({Value((a2_70698 + (num(d_70707) * (((ww_70704 / 2.0) - t_70705) - 0.9)))), Value((b_70700 + h4_70702))})}), col_70703}; invoke(t157726, NM(245), SITE(105980), t157727, uint32_t(2)); }); });
}
if (big3_70693) {
{
Value l_70708 = Value(array());
{ double k_70709 = 0.0;
for (; (k_70709 < 4.0); (k_70709 = (k_70709 + 1.0))) {
(void)({ const Value t157729 = l_70708; ({ const Value t157730[] = {listed({listed({Value(((a2_70698 - (ww_70704 * 0.28)) + ((k_70709 * ww_70704) * 0.19))), Value(((b_70700 + h4_70702) - 1.0))}), listed({Value(((a2_70698 - (ww_70704 * 0.28)) + ((k_70709 * ww_70704) * 0.19))), Value(((b_70700 + h4_70702) - 2.4))})})}; invoke(t157729, NM(2), SITE(105981), t157730, uint32_t(1)); }); });
} }
(void)({ const Value t157731 = P14_70691; ({ const Value t157732[] = {l_70708, ({ const Value t157733[] = {K_70687, Value(0.34)}; call(G.shade6_2352, undefined, t157733, uint32_t(2)); }), Value(Jmax(1.0, (0.22 * num(get(T4_70689, NM(235), SITE(105982))))))}; invoke(t157731, NM(246), SITE(105983), t157732, uint32_t(3)); }); });
(void)({ const Value t157734 = P14_70691; ({ const Value t157735[] = {listed({listed({listed({Value((a2_70698 - (ww_70704 * 0.36))), Value(((b_70700 + h4_70702) - 0.5))}), listed({Value((a2_70698 + (ww_70704 * 0.36))), Value(((b_70700 + h4_70702) - 0.5))})}), listed({listed({Value((a2_70698 - (ww_70704 * 0.36))), Value(((b_70700 + h4_70702) - 2.9))}), listed({Value((a2_70698 + (ww_70704 * 0.36))), Value(((b_70700 + h4_70702) - 2.9))})})}), ({ const Value t157736[] = {K_70687, Value(0.22)}; call(G.shade6_2352, undefined, t157736, uint32_t(2)); }), Value(0.8)}; invoke(t157734, NM(246), SITE(105984), t157735, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t157737 = P14_70691; ({ const Value t157738[] = {Value((a2_70698 - 0.3)), Value((b_70700 + (h4_70702 * 0.5))), Value(0.6), Value(0.8), ({ const Value t157739[] = {K_70687, f11477(6.0, i_70688, y_70695, e_70696), G.OIL_2349}; call(G.pane3_2240, undefined, t157739, uint32_t(3)); })}; invoke(t157737, NM(82), SITE(105985), t157738, uint32_t(5)); }); });
if (less(f11477(7.0, i_70688, y_70695, e_70696), Value(0.5), 0)) {
(void)({ const Value t157740 = P14_70691; ({ const Value t157741[] = {Value((a2_70698 + (ww_70704 * 0.2))), Value((b_70700 + (h4_70702 * 0.62))), Value(0.5), Value(0.6), ({ const Value t157742[] = {K_70687, f11477(8.0, i_70688, y_70695, e_70696), G.OIL_2349}; call(G.pane3_2240, undefined, t157742, uint32_t(3)); })}; invoke(t157740, NM(82), SITE(105986), t157741, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t157743 = P14_70691; ({ const Value t157744[] = {listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value((-36.6)), Value(2.6)}), listed({Value(36.6), Value(2.6)}), listed({Value(37.0), Value((-1.0))})}), ({ const Value t157745 = T4_70689; ({ const Value t157746[] = {base10_70692}; invoke(t157745, NM(240), SITE(105987), t157746, uint32_t(1)); }); })}; invoke(t157743, NM(245), SITE(105988), t157744, uint32_t(2)); }); });
(void)({ const Value t157747 = P14_70691; ({ const Value t157748[] = {listed({listed({Value((-1.4)), Value((-1.0))}), listed({Value((-1.4)), Value(1.2)}), listed({Value((-1.8)), Value(2.4), Value(0.0), Value(2.7)}), listed({Value(1.8), Value(2.4), Value(1.4), Value(1.2)}), listed({Value(1.4), Value((-1.0))})}), ({ const Value t157749[] = {K_70687, Value(0.55)}; call(G.shade6_2352, undefined, t157749, uint32_t(2)); })}; invoke(t157747, NM(481), SITE(105989), t157748, uint32_t(2)); }); });
if (less(get(get(K_70687, NM(171), SITE(105990)), NM(203), SITE(105991)), Value(0.01), 1)) {
(void)({ const Value t157750[] = {K_70687, P14_70691, listed({listed({Value((-2.2)), Value(2.2)}), listed({Value(2.2), Value(2.2)})}), G.OIL_2349, Value(1.0), Value(2.6)}; call(G.lampRow_2292, undefined, t157750, uint32_t(6)); });
}
return undefined;
}
// rockart 78303
Value w11509(const Call& c) { Globals& G = *now_; (void)c;     Value K_70944 = c[0]; Value i_70945 = c[1]; Value T4_70946 = c[2]; 
const Value t158565 = T4_70946; needObject(t158565); Value r_70947 = get(t158565, NM(126), SITE(106458)); Value P14_70948 = ({ const Value t158566[] = {K_70944, T4_70946, ({ const Value t158567[] = {T4_70946}; call(G.flip_2353, undefined, t158567, uint32_t(1)); }), Value(2.0)}; call(G.P02_2350, undefined, t158566, uint32_t(4)); }); Value st4_70949 = ({ const Value t158568 = T4_70946; ({ const Value t158569[] = {listed({Value(206.0), Value(172.0), Value(126.0)})}; invoke(t158568, NM(240), SITE(106459), t158569, uint32_t(1)); }); }); Value ochre_70950 = ({ const Value t158570 = T4_70946; ({ const Value t158571[] = {listed({Value(150.0), Value(70.0), Value(48.0)})}; invoke(t158570, NM(240), SITE(106460), t158571, uint32_t(1)); }); });
(void)({ const Value t158572 = P14_70948; ({ const Value t158573[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-22.0)), Value(5.0)}), listed({Value((-17.0)), Value(9.4)}), listed({Value((-8.0)), Value(12.0)}), listed({Value(3.0), Value(12.6)}), listed({Value(14.0), Value(10.8)}), listed({Value(21.0), Value(6.4)}), listed({Value(24.0), Value(0.0)})}), ({ const Value t158574 = T4_70946; ({ const Value t158575[] = {listed({Value(112.0), Value(121.0), Value(82.0)})}; invoke(t158574, NM(240), SITE(106461), t158575, uint32_t(1)); }); })}; invoke(t158572, NM(245), SITE(106462), t158573, uint32_t(2)); }); });
(void)({ const Value t158576 = P14_70948; ({ const Value t158577[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-19.0)), Value(4.4)}), listed({Value((-13.0)), Value(7.6)}), listed({Value((-2.0)), Value(9.0)}), listed({Value(10.0), Value(8.2)}), listed({Value(17.0), Value(5.0)}), listed({Value(18.0), Value(0.0)})}), st4_70949}; invoke(t158576, NM(245), SITE(106463), t158577, uint32_t(2)); }); });
(void)({ const Value t158578 = P14_70948; ({ const Value t158579[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(15.0), Value(0.0)})}), ({ const Value t158580 = T4_70946; ({ const Value t158581[] = {listed({Value(172.0), Value(134.0), Value(96.0)})}; invoke(t158580, NM(240), SITE(106464), t158581, uint32_t(1)); }); })}; invoke(t158578, NM(245), SITE(106465), t158579, uint32_t(2)); }); });
(void)({ const Value t158582 = P14_70948; ({ const Value t158583[] = {listed({listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(6.0), Value(4.3)}), listed({Value((-6.0)), Value(4.4)})}), ({ const Value t158584[] = {K_70944, Value(0.4)}; call(G.shade6_2352, undefined, t158584, uint32_t(2)); }), Value(false)}; invoke(t158582, NM(245), SITE(106466), t158583, uint32_t(3)); }); });
{ double e_70951 = 0.0;
for (; (e_70951 < 4.0); (e_70951 = (e_70951 + 1.0))) {
{
double a2_70952 = ((-9.6) + (e_70951 * 4.4)); double y_70953 = (2.2 + (0.5 * num(({ const Value t158586[] = {Value(e_70951)}; call(r_70947, undefined, t158586, uint32_t(1)); }))));
(void)({ const Value t158587 = P14_70948; ({ const Value t158588[] = {listed({listed({Value((a2_70952 - 1.0)), Value(y_70953)}), listed({Value((a2_70952 - 0.9)), Value((y_70953 + 0.7)), Value((0.0 + a2_70952)), Value((y_70953 + 0.7))}), listed({Value((a2_70952 + 0.7)), Value((y_70953 + 0.8)), Value((a2_70952 + 1.0)), Value((y_70953 + 1.2))}), listed({Value((a2_70952 + 1.4)), Value((y_70953 + 1.0)), Value((a2_70952 + 1.0)), Value((y_70953 + 0.8))}), listed({Value((a2_70952 + 0.8)), Value((y_70953 + 0.2)), Value((a2_70952 + 0.7)), Value(y_70953)})}), ochre_70950}; invoke(t158587, NM(481), SITE(106467), t158588, uint32_t(2)); }); });
(void)({ const Value t158589 = P14_70948; ({ const Value t158590[] = {listed({listed({listed({Value((a2_70952 - 0.8)), Value(y_70953)}), listed({Value((a2_70952 - 0.9)), Value((y_70953 - 0.8))})}), listed({listed({Value((a2_70952 - 0.6)), Value(y_70953)}), listed({Value((a2_70952 - 0.5)), Value((y_70953 - 0.8))})}), listed({listed({Value((a2_70952 + 0.5)), Value(y_70953)}), listed({Value((a2_70952 + 0.4)), Value((y_70953 - 0.8))})}), listed({listed({Value((a2_70952 + 0.7)), Value(y_70953)}), listed({Value((a2_70952 + 0.8)), Value((y_70953 - 0.8))})}), listed({listed({Value((a2_70952 + 1.1)), Value((y_70953 + 1.2))}), listed({Value((a2_70952 + 0.8)), Value((y_70953 + 1.7))})})}), ochre_70950, Value(Jmax(1.0, (0.1 * num(get(T4_70946, NM(235), SITE(106468))))))}; invoke(t158589, NM(246), SITE(106469), t158590, uint32_t(3)); }); });
}
} }
{ double e_70954 = 0.0;
for (; (e_70954 < 3.0); (e_70954 = (e_70954 + 1.0))) {
{
double a2_70955 = (9.0 + e_70954);
(void)({ const Value t158592 = P14_70948; ({ const Value t158593[] = {listed({listed({listed({Value(a2_70955), Value(1.2)}), listed({Value((a2_70955 + 0.2)), Value(1.9)}), listed({Value((a2_70955 + 0.5)), Value(1.2)})}), listed({listed({Value((a2_70955 + 0.2)), Value(1.9)}), listed({Value((a2_70955 + 0.3)), Value(2.6)})}), listed({listed({Value((a2_70955 - 0.3)), Value(2.2)}), listed({Value((a2_70955 + 0.9)), Value(2.4)})})}), ochre_70950, Value(Jmax(1.0, (0.1 * num(get(T4_70946, NM(235), SITE(106470))))))}; invoke(t158592, NM(246), SITE(106471), t158593, uint32_t(3)); }); });
}
} }
{ double e_70956 = 0.0;
for (; (e_70956 < 5.0); (e_70956 = (e_70956 + 1.0))) {
(void)({ const Value t158595 = P14_70948; ({ const Value t158596[] = {({ const Value t158597[] = {({ Value t158598 = get(i_70945, NM(106), SITE(106472)); add(t158598, Value(e_70956)); }), Value(((-21.0) + (e_70956 * 10.0))), Value(1.0), Value(2.0), Value(1.2), Value(11.0), Value(0.3)}; call(G.blob2_2255, undefined, t158597, uint32_t(7)); }), ({ const Value t158599 = T4_70946; ({ const Value t158600[] = {listed({Value(100.0), Value(115.0), Value(75.0)})}; invoke(t158599, NM(240), SITE(106473), t158600, uint32_t(1)); }); }), Value(false)}; invoke(t158595, NM(245), SITE(106474), t158596, uint32_t(3)); }); });
} }
if ((less(({ const Value t158601[] = {K_70944, get(i_70945, NM(106), SITE(106475))}; call(G.day10_2144, undefined, t158601, uint32_t(2)); }), Value(0.4), 1) && less(get(T4_70946, NM(235), SITE(106476)), Value(3.0), 1))) {
{
(void)({ const Value t158602 = K_70944; ({ const Value t158603[] = {Value(({ Value t158604 = get(i_70945, NM(77), SITE(106477)); (num(t158604) - (num(get(P14_70948, NM(114), SITE(106478))) * 13.0)); })), Value((num(get(i_70945, NM(108), SITE(106479))) - 1.4)), ({ Obj* t158605 = object(3); copyInto(t158605, ({ const Value t158606 = K_70944; ({ const Value t158607[] = {get(i_70945, NM(106), SITE(106480))}; invoke(t158606, NM(353), SITE(106481), t158607, uint32_t(1)); }); })); t158605->put(NM(57), TX(934)); t158605->put(NM(114), get(P14_70948, NM(114), SITE(106482))); Value{t158605}; })}; invoke(t158602, NM(125), SITE(106483), t158603, uint32_t(3)); }); });
(void)({ const Value t158608 = K_70944; ({ const Value t158609[] = {Value(({ Value t158610 = get(i_70945, NM(77), SITE(106484)); (num(t158610) - (num(get(P14_70948, NM(114), SITE(106485))) * 14.6)); })), Value((num(get(i_70945, NM(108), SITE(106486))) - 1.4)), ({ Obj* t158611 = object(3); copyInto(t158611, ({ const Value t158612 = K_70944; ({ const Value t158613[] = {add(get(i_70945, NM(106), SITE(106487)), Value(1.0))}; invoke(t158612, NM(353), SITE(106488), t158613, uint32_t(1)); }); })); t158611->put(NM(57), TX(72)); t158611->put(NM(114), get(P14_70948, NM(114), SITE(106489))); Value{t158611}; })}; invoke(t158608, NM(125), SITE(106490), t158609, uint32_t(3)); }); });
}
}
return undefined;
}
// plain4 78656
Value w11558(const Call& c) { (void)c;     Value t159270 = c[0]; if (t159270.undef()) t159270 = Value(object()); const Value t159271 = t159270; needObject(t159271); Value t159272 = get(t159271, NM(450), SITE(106949)); if (t159272.undef()) t159272 = Value(260.0); Value low9_71215 = t159272; Value t159273 = get(t159271, NM(3027), SITE(106950)); if (t159273.undef()) t159273 = Value(1.4); Value bumps_71216 = t159273; Value t159274 = get(t159271, NM(645), SITE(106951)); if (t159274.undef()) t159274 = Value(0.002); Value lift6_71217 = t159274; 
return Value(function(w11559, "", 5, {bumps_71216, lift6_71217, low9_71215}, 2));
}
// function 80032
Value w11628(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71400 = c.fn->held_()[0]; const Value K_71403 = c.fn->held_()[1];   
{ double e_71404 = 0.0;
for (; (e_71404 < 5.0); (e_71404 = (e_71404 + 1.0))) {
{
double x_71405 = ((-1.55) + (e_71404 * 0.7));
(void)f2676(S37_71400, x_71405, 0.04, 0.64, 0.16, undefined);
(void)({ double t159545 = (0.24 + (0.14 * num(({ const Value t159541 = S37_71400; ({ const Value t159542[] = {Value((20.0 + e_71404))}; invoke(t159541, NM(126), SITE(107044), t159542, uint32_t(1)); }); })))); Value t159546 = ({ Value t159544 = listed({listed({Value(104.0), Value(146.0), Value(70.0)}), listed({Value(84.0), Value(122.0), Value(58.0)}), listed({Value(150.0), Value(170.0), Value(88.0)}), listed({Value(206.0), Value(84.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(90.0)})}); element(t159544, Jmod(double(i32(num(({ double t159543 = e_71404; add(Value(t159543), get(S37_71400, NM(110), SITE(107045))); }))) & i32(31.0)), 5.0)); }); f2674(S37_71400, x_71405, 0.18, 0.56, t159545, t159546, 5.0, (e_71404 * 7.0)); });
}
} }
(void)({ const Value t159547[] = {K_71403, add(get(S37_71400, NM(83), SITE(107046)), Value(2.2)), add(get(S37_71400, NM(108), SITE(107047)), Value(0.2)), Value(double(i32(num(get(S37_71400, NM(110), SITE(107048)))) & i32(4095.0))), made(SHAPE(1288), {Value((-1.0)), TX(866)})}; call(G.farmer_2285, undefined, t159547, uint32_t(5)); });
return undefined;
}
// isTown 80189
Value w11652(const Call& c) { Globals& G = *now_; (void)c;     Value K_71472 = c[0]; Value X_71473 = c[1]; Value t159805 = c[2]; if (t159805.undef()) t159805 = Value(45.0); Value e_71474 = t159805; 
return ({ const Value t159806[] = {K_71472, Value((num(X_71473) - Jmax(0.0, (num(e_71474) - 61.0)))), add(X_71473, Value(Jmax(0.0, (num(e_71474) - 86.0))))}; call(G.homeAt_310, undefined, t159806, uint32_t(3)); });
}
// function 80298
Value w11669(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_71518 = c.fn->held_()[0]; const Value i_71524 = c.fn->held_()[1];  Value n3_71527 = c[0]; 
return (equal(n3_71527, Value(1.0)) ? Value((0.25 + (0.75 * num(({ const Value t159905[] = {sd_71518, Value(2101.0), i_71524}; call(G.hash_226, undefined, t159905, uint32_t(3)); }))))) : (equal(n3_71527, Value(7.0)) ? Value(0.9) : ({ const Value t159906[] = {sd_71518, add(Value(2100.0), n3_71527), i_71524}; call(G.hash_226, undefined, t159906, uint32_t(3)); })));
}
// function 80413
Value w11681(const Call& c) { (void)c;   const double x_71604 = num(c.fn->held_()[0]); const double y_71606 = num(c.fn->held_()[1]);  Value __71609 = c[0]; Value k_71610 = c[1]; 
return listed({listed({Value((x_71604 + (num(k_71610) * 0.52))), Value(y_71606)}), listed({Value((x_71604 + (num(k_71610) * 0.52))), Value((y_71606 + 2.2))})});
}
// ground 80885
Value w11717(const Call& c) { Globals& G = *now_; (void)c;     Value d_71715 = c[0]; 
return ({ const Value t160279[] = {d_71715}; call(G.rice_2248, undefined, t160279, uint32_t(1)); });
}
// grid 83745
Value w11938(const Call& c) { Globals& G = *now_; (void)c;     Value K_73089 = c[0]; Value P14_73090 = c[1]; Value a2_73091 = c[2]; Value y_73092 = c[3]; Value w_73093 = c[4]; Value h4_73094 = c[5]; Value n3_73095 = c[6]; Value fl_73096 = c[7]; Value col_73097 = c[8]; Value s2_73098 = c[9]; Value t164291 = c[10]; if (t164291.undef()) t164291 = Value(0.68); Value u_73099 = t164291; Value t164292 = c[11]; if (t164292.undef()) t164292 = Value(0.56); Value v_73100 = t164292; 
Value g_73101 = Value(object()); const Value t164293 = K_73089; needObject(t164293); Value L3_73102 = get(t164293, NM(171), SITE(109954)); Value c2_73103 = get(t164293, NM(128), SITE(109955));
{ double e_73104 = 0.0;
for (; less(Value(e_73104), fl_73096, 0); (e_73104 = (e_73104 + 1.0))) {
{ double k_73105 = 0.0;
for (; less(Value(k_73105), n3_73095, 0); (k_73105 = (k_73105 + 1.0))) {
(void)({ const Value t164300 = ({ const Value t164297 = g_73101; const Value t164298 = Value(std::floor((num(({ const Value t164299[] = {s2_73098, Value(e_73104), Value(k_73105)}; call(G.hash_226, undefined, t164299, uint32_t(3)); })) * 6.0))); Value t164296 = element(t164297, t164298); if (!truthy(t164296)) { t164296 = Value(array()); put(t164297, t164298, t164296); } t164296; }); ({ const Value t164301[] = {listed({add(a2_73091, Value(((({ double t164302 = k_73105; (t164302 + ((1.0 - num(u_73099)) / 2.0)); }) * num(w_73093)) / num(n3_73095)))), add(y_73092, Value((((e_73104 + 0.24) * num(h4_73094)) / num(fl_73096))))})}; invoke(t164300, NM(2), SITE(109956), t164301, uint32_t(1)); }); });
} }
} }
for (Keys t164303(g_73101); t164303.next();) { Value key7_73106 = t164303.now();
{
(void)({ const Value t164304 = c2_73103; invoke(t164304, NM(159), SITE(109957), nullptr, uint32_t(0)); });
for (Walk t164305(element(g_73101, key7_73106)); t164305.next();) { const Value t164306 = listOf(t164305.now()); Value x_73107 = element(t164306, 0.0); Value b_73108 = element(t164306, 1.0);
(void)({ const Value t164307 = c2_73103; ({ const Value t164308[] = {({ const Value t164309 = P14_73090; ({ const Value t164310[] = {x_73107}; invoke(t164309, NM(83), SITE(109958), t164310, uint32_t(1)); }); }), ({ const Value t164311 = P14_73090; ({ const Value t164312[] = {add(b_73108, Value(((num(h4_73094) / num(fl_73096)) * num(v_73100))))}; invoke(t164311, NM(241), SITE(109959), t164312, uint32_t(1)); }); }), Value(({ double t164313 = ((num(w_73093) / num(n3_73095)) * num(u_73099)); (t164313 * num(get(P14_73090, NM(235), SITE(109960)))); })), Value(({ double t164314 = ((num(h4_73094) / num(fl_73096)) * num(v_73100)); (t164314 * num(get(P14_73090, NM(235), SITE(109961)))); }))}; invoke(t164307, NM(214), SITE(109962), t164308, uint32_t(4)); }); });
}
(void)({ const Value t164325 = ({ const Value t164315 = K_73089; ({ const Value t164316[] = {({ const Value t164317 = K_73089; ({ const Value t164318[] = {({ const Value t164319 = K_73089; ({ const Value t164320[] = {({ const Value t164321 = L3_73102; ({ const Value t164322[] = {col_73097}; invoke(t164321, NM(267), SITE(109963), t164322, uint32_t(1)); }); }), get(L3_73102, NM(274), SITE(109964)), Value((0.16 + (0.05 * num(key7_73106))))}; invoke(t164319, NM(234), SITE(109965), t164320, uint32_t(3)); }); }), ((Jmod(num(key7_73106), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM16_2536), Value((0.9 * num(({ const Value t164323 = L3_73102; ({ const Value t164324[] = {Value(((num(key7_73106) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_73106))))}; invoke(t164323, NM(269), SITE(109966), t164324, uint32_t(2)); }); }))))}; invoke(t164317, NM(234), SITE(109967), t164318, uint32_t(3)); }); })}; invoke(t164315, NM(233), SITE(109968), t164316, uint32_t(1)); }); }); set(c2_73103, NM(25), t164325, SITE(109969)); t164325; });
(void)({ const Value t164326 = c2_73103; invoke(t164326, NM(161), SITE(109970), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// slough 83822
Value w11951(const Call& c) { Globals& G = *now_; (void)c;     Value sd_73182 = c[0]; Value X_73183 = c[1]; 
Value q2_73184 = ({ const Value t164433[] = {sd_73182, Value(std::floor((num(X_73183) / G.POOL2_2566)))}; call(G.pool3_2567, undefined, t164433, uint32_t(2)); });
return Value((truthy(q2_73184) ? Jmax(0.0, (1.0 - (({ double t164434 = std::fabs((num(X_73183) - num(element(q2_73184, 0.0)))); (t164434 / num(element(q2_73184, 1.0))); }) / 0.9))) : 0.0));
}
// cigarworks 84577
Value w11980(const Call& c) { Globals& G = *now_; (void)c;     Value K_73371 = c[0]; Value i_73372 = c[1]; Value T4_73373 = c[2]; 
Value P14_73374 = ({ const Value t164962[] = {K_73371, i_73372, T4_73373}; call(G.PT3_2544, undefined, t164962, uint32_t(3)); }); const Value t164963 = T4_73373; needObject(t164963); Value mat5_73375 = get(t164963, NM(240), SITE(110295)); Value br_73376 = ({ const Value t164964[] = {listed({Value(172.0), Value(92.0), Value(74.0)})}; call(mat5_73375, undefined, t164964, uint32_t(1)); }); Value pale2_73377 = ({ const Value t164965[] = {listed({Value(222.0), Value(208.0), Value(182.0)})}; call(mat5_73375, undefined, t164965, uint32_t(1)); }); double h4_73378 = 14.0;
(void)({ const Value t164966 = P14_73374; ({ const Value t164967[] = {Value((-34.0)), Value(0.0), Value(60.0), Value(h4_73378), br_73376}; invoke(t164966, NM(82), SITE(110296), t164967, uint32_t(5)); }); });
(void)({ const Value t164968 = P14_73374; ({ const Value t164969[] = {Value((-34.6)), Value((h4_73378 - 0.3)), Value(61.2), Value(0.8), pale2_73377}; invoke(t164968, NM(82), SITE(110297), t164969, uint32_t(5)); }); });
(void)({ const Value t164970 = P14_73374; ({ const Value t164971[] = {Value((-34.0)), Value(4.6), Value(60.0), Value(0.3), pale2_73377, Value(false)}; invoke(t164970, NM(82), SITE(110298), t164971, uint32_t(6)); }); });
{ double f3_73380 = 0.0;
for (; (f3_73380 < 3.0); (f3_73380 = (f3_73380 + 1.0))) {
{ double e_73381 = 0.0;
for (; (e_73381 < 17.0); (e_73381 = (e_73381 + 1.0))) {
{
double x_73382 = ((-32.4) + (e_73381 * 3.45));
(void)({ const Value t164974 = P14_73374; ({ const Value t164975[] = {listed({listed({Value((x_73382 - 0.9)), Value((1.0 + (f3_73380 * 4.5)))}), listed({Value((x_73382 - 0.9)), Value((3.2 + (f3_73380 * 4.5)))}), listed({Value(x_73382), Value((4.1 + (f3_73380 * 4.5))), Value((x_73382 + 0.9)), Value((3.2 + (f3_73380 * 4.5)))}), listed({Value((x_73382 + 0.9)), Value((1.0 + (f3_73380 * 4.5)))})}), ({ const Value t164976[] = {K_73371, ({ const Value t164977[] = {get(i_73372, NM(106), SITE(110299)), Value(e_73381), Value(f3_73380)}; call(G.hash_226, undefined, t164977, uint32_t(3)); })}; call(G.pane3_2240, undefined, t164976, uint32_t(2)); }), Value(less(get(P14_73374, NM(235), SITE(110300)), Value(2.0), 1))}; invoke(t164974, NM(481), SITE(110301), t164975, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t164978 = P14_73374; ({ const Value t164979[] = {Value(26.0), Value(0.0), Value(9.0), Value(25.0), br_73376}; invoke(t164978, NM(82), SITE(110302), t164979, uint32_t(5)); }); });
(void)({ const Value t164980 = P14_73374; ({ const Value t164981[] = {Value(25.6), Value(19.0), Value(9.8), Value(0.6), pale2_73377}; invoke(t164980, NM(82), SITE(110303), t164981, uint32_t(5)); }); });
(void)({ const Value t164982 = P14_73374; ({ const Value t164983[] = {Value(30.5), Value(21.8), Value(2.0), pale2_73377}; invoke(t164982, NM(231), SITE(110304), t164983, uint32_t(4)); }); });
Value t_73379 = get(get(K_73371, NM(121), SITE(110305)), NM(122), SITE(110306));
(void)({ const Value t164984 = P14_73374; ({ const Value t164985[] = {listed({listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(((num(t_73379) / 6.0) * M_PI)) * 1.0))), Value((21.8 + (std::cos(((num(t_73379) / 6.0) * M_PI)) * 1.0)))})}), listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(({ double t164986 = Jmod(num(t_73379), 1.0); (t164986 * G.TAU43_2534); })) * 1.5))), Value((21.8 + (std::cos(({ double t164987 = Jmod(num(t_73379), 1.0); (t164987 * G.TAU43_2534); })) * 1.5)))})})}), ({ const Value t164988[] = {listed({Value(54.0), Value(48.0), Value(46.0)})}; call(mat5_73375, undefined, t164988, uint32_t(1)); }), Value(1.2)}; invoke(t164984, NM(246), SITE(110307), t164985, uint32_t(3)); }); });
(void)({ const Value t164989 = P14_73374; ({ const Value t164990[] = {listed({listed({Value(25.4), Value(25.0)}), listed({Value(30.5), Value(31.0)}), listed({Value(35.6), Value(25.0)})}), ({ const Value t164991[] = {listed({Value(112.0), Value(118.0), Value(114.0)})}; call(mat5_73375, undefined, t164991, uint32_t(1)); })}; invoke(t164989, NM(245), SITE(110308), t164990, uint32_t(2)); }); });
(void)({ const Value t164992 = P14_73374; ({ const Value t164993[] = {Value(29.4), Value(0.0), Value(2.2), Value(3.6), ({ const Value t164994[] = {listed({Value(84.0), Value(64.0), Value(54.0)})}; call(mat5_73375, undefined, t164994, uint32_t(1)); })}; invoke(t164992, NM(82), SITE(110309), t164993, uint32_t(5)); }); });
(void)({ const Value t164995 = P14_73374; ({ const Value t164996[] = {Value((-24.0)), Value(9.6), Value(26.0), Value(2.0), pale2_73377}; invoke(t164995, NM(82), SITE(110310), t164996, uint32_t(5)); }); });
(void)({ const Value t164997 = P14_73374; ({ const Value t164998[] = {TX(8347), Value((-11.0)), Value(10.0), Value(1.3), ({ const Value t164999[] = {listed({Value(122.0), Value(52.0), Value(46.0)})}; call(mat5_73375, undefined, t164999, uint32_t(1)); })}; invoke(t164997, NM(37), SITE(110311), t164998, uint32_t(5)); }); });
(void)({ const Value t165000 = P14_73374; ({ const Value t165001[] = {listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(h4_73378)}), listed({Value(26.0), Value(h4_73378)}), listed({Value(26.0), Value(0.0)})}), ({ const Value t165002[] = {K_73371, Value(0.05)}; call(G.dark2_2545, undefined, t165002, uint32_t(2)); }), Value(false)}; invoke(t165000, NM(245), SITE(110312), t165001, uint32_t(3)); }); });
if (less(get(get(K_73371, NM(171), SITE(110313)), NM(203), SITE(110314)), Value(0.01), 1)) {
(void)({ const Value t165003[] = {K_73371, ({ const Value t165004 = P14_73374; ({ const Value t165005[] = {Value(30.5)}; invoke(t165004, NM(83), SITE(110315), t165005, uint32_t(1)); }); }), ({ const Value t165006 = P14_73374; ({ const Value t165007[] = {Value(21.8)}; invoke(t165006, NM(241), SITE(110316), t165007, uint32_t(1)); }); }), Value((6.0 * num(get(P14_73374, NM(235), SITE(110317))))), G.WARM16_2536, Value((0.5 * num(get(get(K_73371, NM(171), SITE(110318)), NM(203), SITE(110319)))))}; call(G.glow2_2242, undefined, t165003, uint32_t(6)); });
}
for (Walk t165008(listed({Value((-40.0)), Value(40.0)})); t165008.next();) { Value x_73383 = t165008.now();
(void)({ double t165010 = double(i32(num(add(get(i_73372, NM(106), SITE(110320)), x_73383))) & i32(1023.0)); f2912(K_73371, P14_73374, x_73383, Value(13.0), Value(t165010), ({ const Value t165009[] = {G.LEAF2_2539}; call(mat5_73375, undefined, t165009, uint32_t(1)); }), TX(2049)); });
}
return undefined;
}
// back2 86005
Value w12119(const Call& c) { Globals& G = *now_; (void)c;     Value K_74323 = c[0]; Value z_74324 = c[1]; 
if (!equal(z_74324, Value(95.0))) {
return undefined;
}
(void)({ const Value t167986[] = {K_74323, Value(88.0), Value(36.0), Value(function(w12120, "", 3, {K_74323}, 2))}; call(G.each3_2605, undefined, t167986, uint32_t(4)); });
return undefined;
}
// fair2 86021
Value w12128(const Call& c) { (void)c;     Value K_74346 = c[0]; 
return Value((less(get(get(K_74346, NM(120), SITE(111942)), NM(103), SITE(111943)), Value(0.2), 0) && less(get(get(K_74346, NM(171), SITE(111944)), NM(352), SITE(111945)), Value((-6.0)), 1)));
}
// species 86542
Value w12170(const Call& c) { (void)c;     Value r_74472 = c[0]; 
return (less(r_74472, Value(0.6), 0) ? listed({TX(8403), Value(13.0), Value(23.0)}) : (less(r_74472, Value(0.8), 0) ? listed({TX(2059), Value(6.0), Value(11.0)}) : (less(r_74472, Value(0.92), 0) ? listed({TX(2050), Value(8.0), Value(13.0)}) : listed({TX(8369), Value(9.0), Value(16.0)}))));
}
// underAt 87485
Value w12235(const Call& c) { Globals& G = *now_; (void)c;     Value w_74623 = c[0]; Value s2_74624 = c[1]; 
Value t_74625 = get(({ const Value t168496[] = {w_74623, s2_74624}; call(G.chapter_2664, undefined, t168496, uint32_t(2)); }), NM(1290), SITE(112288));
return (truthy(({ const Value t168498 = ({ const Value t168497 = t_74625; !truthy(t168497) ? t168497 : Value(less(s2_74624, get(t_74625, NM(77), SITE(112289)), 3)); }); !truthy(t168498) ? t168498 : Value(less(s2_74624, get(t_74625, NM(75), SITE(112290)), 2)); })) ? t_74625 : null);
}
// domesNear 87522
Value w12247(const Call& c) { Globals& G = *now_; (void)c;     Value w_74666 = c[0]; Value a2_74667 = c[1]; Value b_74668 = c[2]; 
Value l_74669 = construct(global(NM(454), SITE(112326)), nullptr, uint32_t(0));
for (Walk t168560(listed({a2_74667, Value((num(add(a2_74667, b_74668)) / 2.0)), b_74668})); t168560.next();) { Value s2_74670 = t168560.now();
{
Value c2_74671 = ({ const Value t168561[] = {w_74666, s2_74670}; call(G.chapter_2664, undefined, t168561, uint32_t(2)); });
if (truthy(({ const Value t168565 = ({ const Value t168563 = get(c2_74671, NM(844), SITE(112327)); !truthy(t168563) ? t168563 : Value(less(({ Value t168562 = get(get(c2_74671, NM(844), SITE(112328)), NM(1058), SITE(112329)); add(t168562, get(get(c2_74671, NM(844), SITE(112330)), NM(90), SITE(112331))); }), a2_74667, 1)); }); !truthy(t168565) ? t168565 : Value(less(Value(({ Value t168564 = get(get(c2_74671, NM(844), SITE(112332)), NM(1058), SITE(112333)); (num(t168564) - num(get(get(c2_74671, NM(844), SITE(112334)), NM(90), SITE(112335)))); })), b_74668, 0)); }))) {
(void)({ const Value t168566 = l_74669; ({ const Value t168567[] = {get(c2_74671, NM(844), SITE(112336))}; invoke(t168566, NM(232), SITE(112337), t168567, uint32_t(1)); }); });
}
}
}
return ({ Arr* t168568 = array(1); spread(t168568, l_74669); Value{t168568}; });
}
// sport 88226
Value w12324(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75139 = c[0]; Value w_75140 = c[1]; Value h4_75141 = c[2]; Value sd_75142 = c[3]; Value n3_75143 = c[4]; 
double t_75144 = Jmod((Jmod(num(n3_75143), 5.0) + 5.0), 5.0); double H6_75145 = Jmin(num(h4_75141), 10.0); Value st4_75146 = ({ Value t169455 = G.STONE3_2690; element(t169455, Jmod(num(sd_75142), 5.0)); }); double u_75147 = Jmod((Jmod(std::floor((num(n3_75143) / 5.0)), 3.0) + 3.0), 3.0); Value col_75148 = element(listed({listed({Value(62.0), Value(128.0), Value(160.0)}), listed({Value(198.0), Value(96.0), Value(62.0)}), listed({Value(96.0), Value(142.0), Value(84.0)}), listed({Value(206.0), Value(160.0), Value(70.0)}), listed({Value(130.0), Value(96.0), Value(150.0)})}), Jmod((t_75144 + (u_75147 * (truthy(t_75144) ? 2.0 : 0.0))), 5.0));
(void)({ const Value t169456 = B12_75139; ({ const Value t169457[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H6_75145), st4_75146}; invoke(t169456, NM(82), SITE(112730), t169457, uint32_t(5)); }); });
(void)({ const Value t169458 = B12_75139; ({ const Value t169459[] = {listed({listed({Value((-7.2)), Value(H6_75145)}), listed({Value((-7.2)), Value((H6_75145 + 0.8))}), listed({Value(0.0), Value((H6_75145 + 2.0)), Value(7.2), Value((H6_75145 + 0.8))}), listed({Value(7.2), Value(H6_75145)})}), col_75148}; invoke(t169458, NM(245), SITE(112731), t169459, uint32_t(2)); }); });
(void)({ const Value t169460 = B12_75139; ({ const Value t169461[] = {Value((-6.6)), Value(0.8), Value(13.2), Value((H6_75145 - 2.2)), ({ const Value t169462 = B12_75139; ({ const Value t169463[] = {listed({Value(214.0), Value(236.0), Value(240.0)}), Value(0.95), Value(0.6)}; invoke(t169462, NM(101), SITE(112732), t169463, uint32_t(3)); }); }), Value(0.7)}; invoke(t169460, NM(82), SITE(112733), t169461, uint32_t(6)); }); });
Value F6_75149 = (truthy(get(B12_75139, NM(115), SITE(112734))) ? ({ const Value t169464[] = {listed({Value(70.0), Value(60.0), Value(56.0)})}; call(G.css4_2708, undefined, t169464, uint32_t(1)); }) : listed({Value(92.0), Value(84.0), Value(78.0)}));
if ((t_75144 == 0.0)) {
{
(void)({ const Value t169465 = B12_75139; ({ const Value t169466[] = {Value((-6.6)), Value(0.8), Value(13.2), Value(1.1), ({ const Value t169467[] = {B12_75139, listed({Value(80.0), Value(176.0), Value(204.0)}), Value(0.8)}; call(G.dim_2709, undefined, t169467, uint32_t(3)); }), Value(0.4)}; invoke(t169465, NM(82), SITE(112735), t169466, uint32_t(6)); }); });
for (Walk t169468(listed({Value((-5.0)), Value((-1.4)), Value(2.6)})); t169468.next();) { Value x_75154 = t169468.now();
{
(void)({ const Value t169469 = B12_75139; ({ const Value t169470[] = {x_75154, Value(2.0), Value(0.15), F6_75149}; invoke(t169469, NM(231), SITE(112736), t169470, uint32_t(4)); }); });
(void)({ const Value t169471 = B12_75139; ({ const Value t169472[] = {listed({listed({Value((num(x_75154) - 0.2)), Value(1.95)}), listed({Value((num(x_75154) - 0.7)), Value(2.3)})}), F6_75149, Value(0.1)}; invoke(t169471, NM(48), SITE(112737), t169472, uint32_t(3)); }); });
}
}
(void)({ const Value t169473 = B12_75139; ({ const Value t169474[] = {listed({listed({Value(5.4), Value(0.8)}), listed({Value(5.4), Value(4.6)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.14)}; invoke(t169473, NM(48), SITE(112738), t169474, uint32_t(3)); }); });
(void)({ const Value t169475 = B12_75139; ({ const Value t169476[] = {Value(3.9), Value(4.6), Value(1.8), Value(0.14), G.WHITE17_2703}; invoke(t169475, NM(82), SITE(112739), t169476, uint32_t(5)); }); });
(void)f12325(Value(4.4), Value(4.75), 1.0, B12_75139, F6_75149);
}
} else {
if ((t_75144 == 1.0)) {
{
{ double i_75155 = 0.0;
for (; (i_75155 < 40.0); (i_75155 = (i_75155 + 1.0))) {
(void)({ const Value t169478 = B12_75139; ({ const Value t169479[] = {Value(((-6.2) + (12.4 * num(({ const Value t169480[] = {sd_75142, Value(i_75155)}; call(G.hash_226, undefined, t169480, uint32_t(2)); }))))), Value((1.0 + ((H6_75145 - 3.0) * num(({ const Value t169481[] = {sd_75142, Value(i_75155), Value(2.0)}; call(G.hash_226, undefined, t169481, uint32_t(3)); }))))), Value(0.12), ({ Value t169482 = listed({listed({Value(224.0), Value(92.0), Value(70.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(110.0)}), listed({Value(90.0), Value(130.0), Value(190.0)})}); element(t169482, double(i32(i_75155) & i32(3.0))); })}; invoke(t169478, NM(231), SITE(112740), t169479, uint32_t(4)); }); });
} }
for (Walk t169483(listed({listed({Value((-4.0)), Value(3.0)}), listed({Value(0.5), Value(1.4)}), listed({Value(3.6), Value(4.6)})})); t169483.next();) { const Value t169484 = listOf(t169483.now()); Value x_75156 = element(t169484, 0.0); Value y_75157 = element(t169484, 1.0);
{
(void)f12325(x_75156, y_75157, 1.0, B12_75139, F6_75149);
(void)({ const Value t169485 = B12_75139; ({ const Value t169486[] = {listed({listed({x_75156, add(y_75157, Value(1.2))}), listed({add(x_75156, Value(0.1)), Value((H6_75145 - 1.5))})}), listed({Value(230.0), Value(220.0), Value(90.0)}), Value(0.04)}; invoke(t169485, NM(48), SITE(112741), t169486, uint32_t(3)); }); });
}
}
}
} else {
if ((t_75144 == 2.0)) {
{
for (Walk t169487(listed({Value((-5.6)), Value(4.0)})); t169487.next();) { Value x_75158 = t169487.now();
{
(void)({ const Value t169488 = B12_75139; ({ const Value t169489[] = {listed({listed({x_75158, Value(0.8)}), listed({x_75158, Value(4.4)})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.1)}; invoke(t169488, NM(48), SITE(112742), t169489, uint32_t(3)); }); });
(void)({ const Value t169490 = B12_75139; ({ const Value t169491[] = {add(x_75158, Value(0.2)), Value(4.0), Value(1.1), Value(0.8), G.WHITE17_2703, Value(0.5)}; invoke(t169490, NM(82), SITE(112743), t169491, uint32_t(6)); }); });
}
}
(void)f12325(Value((-2.8)), Value(2.6), 1.0, B12_75139, F6_75149);
(void)f12325(Value((-0.4)), Value(0.8), MISSING, B12_75139, F6_75149);
(void)f12325(Value(2.0), Value(1.4), 1.0, B12_75139, F6_75149);
(void)({ const Value t169492 = B12_75139; ({ const Value t169493[] = {Value((-2.0)), Value(5.0), Value(0.15), listed({Value(224.0), Value(122.0), Value(52.0)})}; invoke(t169492, NM(231), SITE(112744), t169493, uint32_t(4)); }); });
}
} else {
if ((t_75144 == 3.0)) {
{
for (Walk t169494(listed({Value((-5.0)), Value((-2.4)), Value(0.4), Value(3.0)})); t169494.next();) { Value x_75159 = t169494.now();
{
(void)f12325(x_75159, Value(0.8), 1.0, B12_75139, F6_75149);
(void)({ const Value t169495 = B12_75139; ({ const Value t169496[] = {listed({listed({Value((num(x_75159) - 0.5)), Value(0.85)}), listed({add(x_75159, Value(0.9)), Value(1.0)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.16)}; invoke(t169495, NM(48), SITE(112745), t169496, uint32_t(3)); }); });
(void)({ const Value t169497 = B12_75139; ({ const Value t169498[] = {listed({listed({add(x_75159, Value(0.9)), Value(1.0)}), listed({add(x_75159, Value(0.8)), Value(2.2)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.08)}; invoke(t169497, NM(48), SITE(112746), t169498, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t169499 = B12_75139; ({ const Value t169500[] = {listed({listed({Value((-6.4)), Value(2.6)}), listed({Value(6.4), Value(2.6)})}), listed({Value(230.0), Value(230.0), Value(226.0)}), Value(0.06)}; invoke(t169499, NM(48), SITE(112747), t169500, uint32_t(3)); }); });
for (Walk t169501(listed({Value((-3.0)), Value(3.2)})); t169501.next();) { Value x_75160 = t169501.now();
(void)f12325(x_75160, Value(0.8), 1.0, B12_75139, F6_75149);
}
(void)({ const Value t169502 = B12_75139; ({ const Value t169503[] = {listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(1.9)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.1)}; invoke(t169502, NM(48), SITE(112748), t169503, uint32_t(3)); }); });
}
}
}
}
}
{ double x_75161 = (-6.6);
for (; (x_75161 < 6.8); (void)(x_75161 = (x_75161 + 2.2))) {
(void)({ const Value t169505 = B12_75139; ({ const Value t169506[] = {listed({listed({Value(x_75161), Value(0.8)}), listed({Value(x_75161), Value((H6_75145 - 1.4))})}), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.1)}; invoke(t169505, NM(48), SITE(112749), t169506, uint32_t(3)); }); });
} }
(void)({ const Value t169507 = B12_75139; ({ const Value t169508[] = {Value((-3.4)), Value((H6_75145 - 1.25)), Value(6.8), Value(1.0), (truthy(get(B12_75139, NM(115), SITE(112751))) ? ({ const Value t169509[] = {({ const Value t169510 = col_75148; ({ const Value t169511[] = {Value(function(w12326, "", 1, {}, 2))}; invoke(t169510, NM(16), SITE(112750), t169511, uint32_t(1)); }); })}; call(G.css4_2708, undefined, t169509, uint32_t(1)); }) : col_75148), Value(0.4)}; invoke(t169507, NM(82), SITE(112752), t169508, uint32_t(6)); }); });
(void)({ const Value t169512 = B12_75139; ({ const Value t169513[] = {element(element(G.HALLS_2719, u_75147), t_75144), Value(0.0), Value((H6_75145 - 1.05)), Value(0.66), G.WHITE17_2703}; invoke(t169512, NM(37), SITE(112753), t169513, uint32_t(5)); }); });
(void)({ const Value t169514[] = {B12_75139, Value(5.3), Value(1.3), Value(2.3), col_75148}; call(G.door2_2711, undefined, t169514, uint32_t(5)); });
return undefined;
}
// ramp 88369
Value w12343(const Call& c) { (void)c;     Value B12_75209 = c[0]; 
(void)({ const Value t169654 = B12_75209; ({ const Value t169655[] = {({ const Value t169656 = listed({listed({Value((-4.4)), Value(0.0)}), listed({Value((-4.4)), Value(3.0)}), listed({Value((-3.6)), Value(3.0)}), listed({Value((-3.3)), Value(0.3), Value(0.0), Value(0.12)}), listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}), listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(0.0)})}); ({ const Value t169657[] = {Value(function(w12344, "", 2, {}, 2))}; invoke(t169656, NM(16), SITE(112809), t169657, uint32_t(1)); }); }), listed({Value(170.0), Value(164.0), Value(154.0)})}; invoke(t169654, NM(245), SITE(112810), t169655, uint32_t(2)); }); });
(void)({ const Value t169658 = B12_75209; ({ const Value t169659[] = {listed({listed({Value((-4.4)), Value(3.0)}), listed({Value((-4.4)), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t169658, NM(48), SITE(112811), t169659, uint32_t(3)); }); });
(void)({ const Value t169660 = B12_75209; ({ const Value t169661[] = {listed({listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t169660, NM(48), SITE(112812), t169661, uint32_t(3)); }); });
return undefined;
}
// tea 88489
Value w12363(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75285 = c[0]; 
(void)({ const Value t169838 = get(E2_75285, NM(633), SITE(112910)); ({ const Value t169839[] = {Value((-1.0)), Value(0.7), Value(2.0), Value(0.07), ({ const Value t169840 = E2_75285; ({ const Value t169841[] = {listed({Value(190.0), Value(150.0), Value(110.0)})}; invoke(t169840, NM(173), SITE(112911), t169841, uint32_t(1)); }); }), Value(true)}; invoke(t169838, NM(82), SITE(112912), t169839, uint32_t(6)); }); });
for (Walk t169842(listed({Value((-0.8)), Value(0.75)})); t169842.next();) { Value x_75286 = t169842.now();
(void)({ const Value t169843 = get(E2_75285, NM(633), SITE(112913)); ({ const Value t169844[] = {listed({listed({listed({x_75286, Value(0.0)}), listed({x_75286, Value(0.7)})})}), ({ const Value t169845 = E2_75285; ({ const Value t169846[] = {G.POST_2723}; invoke(t169845, NM(173), SITE(112914), t169846, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(get(E2_75285, NM(235), SITE(112915))))))}; invoke(t169843, NM(246), SITE(112916), t169844, uint32_t(3)); }); });
}
if (less(get(E2_75285, NM(923), SITE(112917)), Value(0.25), 1)) {
for (Walk t169847(listed({listed({Value(1.0), Value((-1.5)), Value(1.0), TX(1009)}), listed({Value(2.0), Value(1.5), Value((-1.0)), TX(1010)})})); t169847.next();) { const Value t169848 = listOf(t169847.now()); Value k_75287 = element(t169848, 0.0); Value x_75288 = element(t169848, 1.0); Value d_75289 = element(t169848, 2.0); Value p_75290 = element(t169848, 3.0);
{
(void)({ const Value t169849 = get(E2_75285, NM(633), SITE(112918)); ({ const Value t169850[] = {Value((num(x_75288) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t169851 = E2_75285; ({ const Value t169852[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t169851, NM(173), SITE(112919), t169852, uint32_t(1)); }); }), Value(true)}; invoke(t169849, NM(82), SITE(112920), t169850, uint32_t(6)); }); });
(void)({ const Value t169853 = E2_75285; ({ const Value t169854[] = {k_75287, x_75288, ({ Obj* t169855 = object(4); t169855->put(NM(113), p_75290); t169855->put(NM(114), d_75289); t169855->put(NM(145), Value(0.0)); copyInto(t169855, (equal(k_75287, Value(1.0)) ? made(SHAPE(1843), {TX(7833)}) : Value(0.0))); Value{t169855}; })}; invoke(t169853, NM(909), SITE(112921), t169854, uint32_t(3)); }); });
}
}
}
return undefined;
}
// slide 88508
Value w12365(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75299 = c[0]; 
(void)({ const Value t169874 = E2_75299; ({ const Value t169875[] = {TX(643), Value(0.0), Value(0.0), Value(8.0), Value(5.6)}; invoke(t169874, NM(448), SITE(112934), t169875, uint32_t(5)); }); });
if (truthy(({ const bool t169876 = less(get(E2_75299, NM(923), SITE(112935)), Value(0.3), 1); !t169876 ? Value(t169876) : get(E2_75299, NM(263), SITE(112936)); }))) {
{
double u_75300 = Jmod(num(({ double t169879 = (num(get(E2_75299, NM(122), SITE(112937))) / 6.0); add(Value(t169879), ({ const Value t169877 = E2_75299; ({ const Value t169878[] = {Value(4.0)}; invoke(t169877, NM(126), SITE(112938), t169878, uint32_t(1)); }); })); })), 1.0);
if ((u_75300 < 0.45)) {
{
double q2_75301 = Jpow(num(({ const Value t169880[] = {Value(u_75300), Value(0.0), Value(0.45)}; call(G.ease_225, undefined, t169880, uint32_t(3)); })), 1.3);
(void)({ const Value t169881[] = {E2_75299, Value(1.0), ({ const Value t169882[] = {Value((-1.0)), Value(3.1), Value(q2_75301)}; call(G.mix3_223, undefined, t169882, uint32_t(3)); }), made(SHAPE(1844), {TX(866), Value(1.0), ({ const Value t169883[] = {Value(3.3), Value(0.3), Value(Jmin(1.0, (q2_75301 * 1.12)))}; call(G.mix3_223, undefined, t169883, uint32_t(3)); })})}; call(G.kid2_2729, undefined, t169881, uint32_t(4)); });
}
} else {
if ((u_75300 < 0.7)) {
(void)({ const Value t169884[] = {E2_75299, Value(1.0), Value(3.6), made(SHAPE(4), {TX(791), Value((-1.0))})}; call(G.kid2_2729, undefined, t169884, uint32_t(4)); });
}
}
(void)({ const Value t169885[] = {E2_75299, Value(2.0), Value((-1.6)), made(SHAPE(1844), {TX(790), Value(1.0), Value((0.5 + (1.9 * std::fabs((u_75300 - 0.5)))))})}; call(G.kid2_2729, undefined, t169885, uint32_t(4)); });
}
}
return undefined;
}
// add10 94348
Value f12760(Value e_77164, Value c2_77156, Value at14_77159) { 
(void)({ const Value t174264 = e_77164; ({ const Value t174265[] = {Value(function(w12761, "", 2, {c2_77156, at14_77159}, 2))}; invoke(t174264, NM(21), SITE(115485), t174265, uint32_t(1)); }); });
(void)({ const Value t174266 = c2_77156; invoke(t174266, NM(164), SITE(115486), nullptr, uint32_t(0)); });
return undefined;
}
// squidboats 97574
Value w12900(const Call& c) { Globals& G = *now_; (void)c;     Value K_78048 = c[0]; Value i_78049 = c[1]; Value T4_78050 = c[2]; 
const Value t176248 = K_78048; needObject(t176248); Value L3_78051 = get(t176248, NM(171), SITE(116509)); Value y_78052 = ({ const Value t176249 = K_78048; ({ const Value t176250[] = {Value(0.0), get(i_78049, NM(108), SITE(116510))}; invoke(t176249, NM(297), SITE(116511), t176250, uint32_t(2)); }); }); double n3_78053 = 7.0;
{ double e_78054 = 0.0;
for (; (e_78054 < n3_78053); (e_78054 = (e_78054 + 1.0))) {
{
Value x_78055 = ({ Value t176256 = get(T4_78050, NM(83), SITE(116512)); add(t176256, Value(({ double t176255 = ({ double t176254 = ((e_78054 - (n3_78053 / 2.0)) * 230.0); (t176254 + (170.0 * num(({ const Value t176252 = T4_78050; ({ const Value t176253[] = {Value(e_78054)}; invoke(t176252, NM(126), SITE(116513), t176253, uint32_t(1)); }); })))); }); (t176255 * num(get(T4_78050, NM(235), SITE(116514)))); }))); });
if (less(({ const Value t176257[] = {K_78048}; call(G.eve3_2965, undefined, t176257, uint32_t(1)); }), Value(0.9), 0)) {
{
(void)({ Value t176261 = get(K_78048, NM(128), SITE(116516)); ({ const Value t176260 = ({ const Value t176258 = T4_78050; ({ const Value t176259[] = {listed({Value(110.0), Value(118.0), Value(126.0)})}; invoke(t176258, NM(240), SITE(116515), t176259, uint32_t(1)); }); }); set(t176261, NM(25), t176260, SITE(116517)); t176260; }); });
(void)({ const Value t176262 = get(K_78048, NM(128), SITE(116518)); ({ const Value t176263[] = {Value((num(x_78055) - 2.6)), Value((num(y_78052) - 1.8)), Value(5.2), Value(1.8)}; invoke(t176262, NM(44), SITE(116519), t176263, uint32_t(4)); }); });
}
}
if (less(({ const Value t176264[] = {K_78048}; call(G.eve3_2965, undefined, t176264, uint32_t(1)); }), Value(0.15), 1)) {
{
(void)({ const Value t176265[] = {K_78048, x_78055, Value((num(y_78052) - 2.0)), Value(13.0), listed({Value(226.0), Value(250.0), Value(255.0)}), Value((0.7 * num(({ const Value t176266[] = {K_78048}; call(G.eve3_2965, undefined, t176266, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t176265, uint32_t(6)); });
(void)({ Value t176271 = get(K_78048, NM(128), SITE(116521)); ({ const Value t176270 = ({ const Value t176267 = K_78048; ({ const Value t176268[] = {listed({Value(240.0), Value(252.0), Value(255.0)}), ({ const Value t176269[] = {K_78048}; call(G.eve3_2965, undefined, t176269, uint32_t(1)); })}; invoke(t176267, NM(233), SITE(116520), t176268, uint32_t(2)); }); }); set(t176271, NM(25), t176270, SITE(116522)); t176270; }); });
(void)({ const Value t176272 = get(K_78048, NM(128), SITE(116523)); ({ const Value t176273[] = {Value((num(x_78055) - 2.4)), Value((num(y_78052) - 2.8)), Value(4.8), Value(1.4)}; invoke(t176272, NM(44), SITE(116524), t176273, uint32_t(4)); }); });
(void)({ Value t176278 = get(K_78048, NM(128), SITE(116526)); ({ const Value t176277 = ({ const Value t176274 = K_78048; ({ const Value t176275[] = {listed({Value(200.0), Value(236.0), Value(250.0)}), Value((0.25 * num(({ const Value t176276[] = {K_78048}; call(G.eve3_2965, undefined, t176276, uint32_t(1)); }))))}; invoke(t176274, NM(233), SITE(116525), t176275, uint32_t(2)); }); }); set(t176278, NM(25), t176277, SITE(116527)); t176277; }); });
(void)({ const Value t176279 = get(K_78048, NM(128), SITE(116528)); ({ const Value t176280[] = {Value((num(x_78055) - 1.2)), y_78052, Value(2.4), Value(5.0)}; invoke(t176279, NM(44), SITE(116529), t176280, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// add7 98125
Value w12943(const Call& c) { Globals& G = *now_; (void)c;     Value o_78367 = c[0]; 
for (Keys t177156(o_78367); t177156.next();) { Value k_78368 = t177156.now();
(void)({ const Value t177158 = G.BEASTS_952; const Value t177159 = k_78368; Value t177157 = element(t177158, t177159); if (!truthy(t177157)) { t177157 = ({ const Value t177160[] = {element(o_78367, k_78368)}; call(G.P28_3108, undefined, t177160, uint32_t(1)); }); put(t177158, t177159, t177157); } t177157; });
}
return undefined;
}
// ridge6 99623
Value w13107(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79296 = c[0]; Value k_79297 = c[1]; Value X_79298 = c[2]; Value a2_79299 = c[3]; 
return Value((1.2 - Jhypot(num(({ const Value t179756[] = {sd_79296, k_79297, Value((num(X_79298) / num(a2_79299)))}; call(G.noise_227, undefined, t179756, uint32_t(3)); })), 0.3)));
}
// function 100578
Value w13178(const Call& c) { (void)c;   const Value oy2_79587 = c.fn->held_()[0]; const Value k22_79589 = c.fn->held_()[1]; const Value m4_79585 = c.fn->held_()[2];  Value Y_79598 = c[0]; 
return Value(((num(oy2_79587) - (num(Y_79598) / num(k22_79589))) / num(m4_79585)));
}
// quad2 101480
Value f13241(Value o0_79848, Value h0_79849, Value k0_79850, Value o1_79851, Value h1_79852, Value k1_79853, Value col_79854, double k_79855, Value L3_79815, Value at14_79817, Value a2_79835, Value b_79836, Value o_79825) { if (missing(k_79855)) k_79855 = 3.0; 
return ({ const Value t180721 = L3_79815; ({ const Value t180722[] = {({ const Value t180723[] = {a2_79835, o0_79848, h0_79849}; call(at14_79817, undefined, t180723, uint32_t(3)); }), ({ const Value t180724[] = {b_79836, o1_79851, h1_79852}; call(at14_79817, undefined, t180724, uint32_t(3)); }), ({ const Value t180725[] = {b_79836, element(k1_79853, 0.0), element(k1_79853, 1.0)}; call(at14_79817, undefined, t180725, uint32_t(3)); }), ({ const Value t180726[] = {a2_79835, element(k0_79850, 0.0), element(k0_79850, 1.0)}; call(at14_79817, undefined, t180726, uint32_t(3)); }), col_79854, Value(k_79855), f13240(a2_79835, o_79825), f13240(b_79836, o_79825), f13240(b_79836, o_79825), f13240(a2_79835, o_79825)}; invoke(t180721, NM(1626), SITE(119125), t180722, uint32_t(10)); }); });
}
// wagon 101615
Value w13256(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_79972 = c[0]; Value j_79973 = c[1]; Value n3_79974 = c[2]; Value f3_79975 = c[3]; Value b_79976 = c[4]; Value r_79977 = c[5]; Value far7_79978 = c[6]; Value seed2_79979 = c[7]; 
Value L3_79980 = get(self, NM(171), SITE(119237)); Value d_79981 = listed({Value(({ Value t180823 = element(f3_79975, 0.0); (num(t180823) - num(element(b_79976, 0.0))); })), Value(({ Value t180824 = element(f3_79975, 1.0); (num(t180824) - num(element(b_79976, 1.0))); })), Value(({ Value t180825 = element(f3_79975, 2.0); (num(t180825) - num(element(b_79976, 2.0))); }))}); double len2_79982 = ({ const double t180827 = ({ Value t180826 = element(d_79981, 0.0); Jhypot(num(t180826), num(element(d_79981, 2.0))); }); truthy(t180827) ? t180827 : 1.0; }); Value U2_79983 = ({ const Value t180828 = d_79981; ({ const Value t180829[] = {Value(function(w13257, "", 1, {Value(len2_79982)}, 2))}; invoke(t180828, NM(16), SITE(119238), t180829, uint32_t(1)); }); }); Value V3_79984 = listed({Value((-num(element(U2_79983, 2.0)))), Value(0.0), element(U2_79983, 0.0)}); Value m3_79985 = ({ const Value t180830 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t180831[] = {Value(function(w13258, "", 1, {f3_79975, b_79976}, 2))}; invoke(t180830, NM(16), SITE(119239), t180831, uint32_t(1)); }); }); double h4_79986 = (len2_79982 / 2.0); double near13_79988 = ((({ double t180834 = ({ Value t180832 = element(m3_79985, 0.0); (num(t180832) * num(element(V3_79984, 0.0))); }); (t180834 + ({ Value t180833 = element(m3_79985, 2.0); (num(t180833) * num(element(V3_79984, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); double back5_79989 = ((({ double t180837 = ({ Value t180835 = element(m3_79985, 0.0); (num(t180835) * num(element(U2_79983, 0.0))); }); (t180837 + ({ Value t180836 = element(m3_79985, 2.0); (num(t180836) * num(element(U2_79983, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value dim12_79991 = get(self, NM(203), SITE(119240));

Value glass3_79995 = (less(dim12_79991, Value(0.3), 1) ? ({ const Value t180838[] = {G.GLASS7_3247, listed({Value(255.0), Value(226.0), Value(170.0)}), dim12_79991}; call(G.mix33_3244, undefined, t180838, uint32_t(3)); }) : G.GLASS7_3247); double gk_79996 = (less(dim12_79991, Value(0.3), 1) ? 2.0 : 3.0);
Value lamp8_79998 = Value(function(w13266, "lamp8", 2, {dim12_79991, m3_79985, U2_79983, V3_79984, self}, 2));

bool first3_80000 = equal(j_79973, Value(0.0)); bool last4_80001 = equal(j_79973, Value((num(n3_79974) - 1.0)));
(void)f13264(h4_79986, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
if (equal(what_79972, TX(8719))) {
{
double w2_80055 = 1.68; double N8_80056 = 13.0;
if ((first3_80000 || last4_80001)) {
{
double g_80057 = (first3_80000 ? 1.0 : (-1.0));
(void)f13267(g_80057, N8_80056, 1.1, 4.5, w2_80055, G.WHITE24_3238, h4_79986, L3_79980, near13_79988, back5_79989, m3_79985, U2_79983, V3_79984);
(void)f13263(((g_80057 > 0.0) ? (-h4_79986) : ((-h4_79986) + N8_80056)), ((g_80057 > 0.0) ? (h4_79986 - N8_80056) : h4_79986), 0.9, 4.5, w2_80055, G.WHITE24_3238, undefined, back5_79989, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
(void)f13262(Value(((g_80057 > 0.0) ? (-h4_79986) : ((-h4_79986) + (N8_80056 * 0.3)))), Value(((g_80057 > 0.0) ? (h4_79986 - (N8_80056 * 0.3)) : h4_79986)), 1.5, 2.0, w2_80055, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
(void)f13265(((g_80057 > 0.0) ? ((-h4_79986) + 2.0) : (((-h4_79986) + N8_80056) + 1.0)), ((g_80057 > 0.0) ? ((h4_79986 - N8_80056) - 1.0) : (h4_79986 - 2.0)), 2.6, 3.4, w2_80055, 1.4, 0.8, far7_79978, glass3_79995, gk_79996, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
(void)({ const Value t180839 = L3_79980; ({ const Value t180840[] = {f13259(Value((g_80057 * (h4_79986 - (N8_80056 * 0.5)))), Value(3.5), Value((-1.0)), m3_79985, U2_79983, V3_79984), f13259(Value((g_80057 * (h4_79986 - (N8_80056 * 0.5)))), Value(3.5), Value(1.0), m3_79985, U2_79983, V3_79984), f13259(Value((g_80057 * (h4_79986 - (N8_80056 * 0.72)))), Value(4.15), Value(1.0), m3_79985, U2_79983, V3_79984), f13259(Value((g_80057 * (h4_79986 - (N8_80056 * 0.72)))), Value(4.15), Value((-1.0)), m3_79985, U2_79983, V3_79984), G.GLASS7_3247, Value(3.0)}; invoke(t180839, NM(1626), SITE(119241), t180840, uint32_t(6)); }); });
(void)({ const Value t180841[] = {Value((g_80057 * h4_79986)), Value(1.7)}; call(lamp8_79998, undefined, t180841, uint32_t(2)); });
}
} else {
{
(void)f13263((-h4_79986), h4_79986, 0.9, 4.5, w2_80055, G.WHITE24_3238, undefined, back5_79989, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
(void)f13262(Value((-h4_79986)), Value(h4_79986), 1.5, 2.0, w2_80055, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
(void)f13265(((-h4_79986) + 2.0), (h4_79986 - 2.0), 2.6, 3.4, w2_80055, 1.4, 0.8, far7_79978, glass3_79995, gk_79996, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
}
}
return undefined;
}
}
if (equal(what_79972, TX(8718))) {
{
double w2_80058 = 1.42; Value c3_80059 = get(self, NM(568), SITE(119242)); Value body3_80060 = listed({Value(206.0), Value(210.0), Value(212.0)});
(void)f13263((-h4_79986), h4_79986, 0.55, 3.42, w2_80058, body3_80060, listed({Value(170.0), Value(176.0), Value(178.0)}), back5_79989, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
(void)f13262(Value((-h4_79986)), Value(h4_79986), 2.95, 3.28, w2_80058, c3_80059, 3.0, 0.02, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
if ((std::fabs(num(far7_79978)) > 500.0)) {
(void)f13262(Value(((-h4_79986) + 1.0)), Value((h4_79986 - 1.0)), 1.75, 2.7, w2_80058, ({ const Value t180842[] = {glass3_79995, body3_80060, Value(0.4)}; call(G.mix33_3244, undefined, t180842, uint32_t(3)); }), gk_79996, 0.02, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
} else {
{ double e_80061 = 0.0;
for (; (e_80061 < 4.0); (e_80061 = (e_80061 + 1.0))) {
{
double a2_80062 = (((-h4_79986) + 1.42) + (e_80061 * 4.95));
(void)f13262(Value(a2_80062), Value((a2_80062 + 1.48)), 0.7, 1.55, w2_80058, c3_80059, 3.0, 0.02, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
for (Walk t180844(listed({Value((a2_80062 + 0.08)), Value((a2_80062 + 0.8))})); t180844.next();) { Value u_80063 = t180844.now();
(void)f13262(u_80063, add(u_80063, Value(0.6)), 1.65, 2.75, w2_80058, glass3_79995, gk_79996, 0.02, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
}
(void)f13262(Value((a2_80062 + 2.1)), Value((a2_80062 + 4.1)), 1.67, 2.72, w2_80058, glass3_79995, gk_79996, 0.02, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
}
} }
}
if (((first3_80000 && (back5_79989 > 0.0)) || (last4_80001 && (back5_79989 < 0.0)))) {
{
double u_80064 = (back5_79989 * h4_79986);
for (Walk t180845(listed({listed({Value(0.55), Value(3.42), Value(w2_80058), c3_80059, Value(3.0), Value(0.02)}), listed({Value(1.6), Value(3.0), Value(1.15), listed({Value(34.0), Value(38.0), Value(44.0)}), Value(3.0), Value(0.05)})})); t180845.next();) { const Value t180846 = listOf(t180845.now()); Value y02_80065 = element(t180846, 0.0); Value y12_80066 = element(t180846, 1.0); Value v_80067 = element(t180846, 2.0); Value q2_80068 = element(t180846, 3.0); Value z_80069 = element(t180846, 4.0); Value e_80070 = element(t180846, 5.0);
(void)({ const Value t180847 = L3_79980; ({ const Value t180848[] = {({ double t180849 = (u_80064 + (back5_79989 * num(e_80070))); f13259(Value(t180849), y02_80065, Value((-num(v_80067))), m3_79985, U2_79983, V3_79984); }), f13259(Value((u_80064 + (back5_79989 * num(e_80070)))), y02_80065, v_80067, m3_79985, U2_79983, V3_79984), f13259(Value((u_80064 + (back5_79989 * num(e_80070)))), y12_80066, v_80067, m3_79985, U2_79983, V3_79984), ({ double t180850 = (u_80064 + (back5_79989 * num(e_80070))); f13259(Value(t180850), y12_80066, Value((-num(v_80067))), m3_79985, U2_79983, V3_79984); }), q2_80068, z_80069}; invoke(t180847, NM(1626), SITE(119243), t180848, uint32_t(6)); }); });
}
}
}
if (first3_80000) {
(void)({ const Value t180851[] = {Value(h4_79986), Value(1.2)}; call(lamp8_79998, undefined, t180851, uint32_t(2)); });
}
if (last4_80001) {
(void)({ const Value t180852[] = {Value((-h4_79986)), Value(1.2)}; call(lamp8_79998, undefined, t180852, uint32_t(2)); });
}
return undefined;
}
}
if (equal(what_79972, TX(7524))) {
{
double engines_80071 = (2.0 + double(i32((num(({ const Value t180853[] = {Value(5.0)}; call(r_79977, undefined, t180853, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value kind3_80072 = (less(({ const Value t180855[] = {Value(6.0)}; call(r_79977, undefined, t180855, uint32_t(1)); }), Value(0.6), 0) ? TX(4190) : (less(({ const Value t180854[] = {Value(6.0)}; call(r_79977, undefined, t180854, uint32_t(1)); }), Value(0.8), 0) ? TX(7442) : TX(7443))); double w2_80073 = 1.5;
if (less(j_79973, Value(engines_80071), 0)) {
{
Value c3_80074 = listed({Value(196.0), Value(104.0), Value(48.0)});
(void)f13263((-h4_79986), (h4_79986 - 0.3), 1.0, 1.9, w2_80073, listed({Value(48.0), Value(46.0), Value(48.0)}), undefined, back5_79989, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
(void)f13263(((-h4_79986) + 0.6), (h4_79986 - 4.8), 1.9, 4.3, 1.15, c3_80074, undefined, back5_79989, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
(void)f13263((h4_79986 - 4.6), (h4_79986 - 2.0), 1.9, 4.8, w2_80073, c3_80074, undefined, back5_79989, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
(void)f13263((h4_79986 - 2.0), (h4_79986 - 0.5), 1.9, 3.0, 1.0, c3_80074, undefined, back5_79989, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
(void)f13262(Value((h4_79986 - 4.0)), Value((h4_79986 - 2.6)), 3.4, 4.3, w2_80073, G.GLASS7_3247, 3.0, 0.02, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
if (first3_80000) {
(void)({ const Value t180856[] = {Value(h4_79986), Value(3.2)}; call(lamp8_79998, undefined, t180856, uint32_t(2)); });
}
return undefined;
}
}
if ((equal(kind3_80072, TX(4190)) || (Jmod(num(j_79973), 9.0) < 3.0))) {
{
(void)f13263((-h4_79986), h4_79986, 0.9, 1.25, 1.3, G.DARK6_3237, undefined, back5_79989, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
Value a2_80075 = ({ const Value t180857[] = {add(Value(10.0), j_79973)}; call(r_79977, undefined, t180857, uint32_t(1)); });
(void)f13263(((-h4_79986) + 0.7), (h4_79986 - 0.7), 1.25, 3.95, 1.3, ({ Value t180859 = G.BOX3_3245; element(t180859, double(i32((num(({ const Value t180858[] = {add(Value(20.0), j_79973)}; call(r_79977, undefined, t180858, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back5_79989, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
if (less(a2_80075, Value(0.16), 3)) {
{
double q2_80076 = (less(a2_80075, Value(0.4), 0) ? 2.6 : 0.0);
(void)f13263((((-h4_79986) + 0.7) + q2_80076), ((h4_79986 - 0.7) - q2_80076), 3.98, 6.7, 1.3, ({ Value t180861 = G.BOX3_3245; element(t180861, double(i32((num(({ const Value t180860[] = {add(Value(60.0), j_79973)}; call(r_79977, undefined, t180860, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back5_79989, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
}
}
}
} else {
if (equal(kind3_80072, TX(7442))) {
{
Value c3_80077 = ({ Value t180862 = G.BOX3_3245; element(t180862, (truthy(Jmod(num(j_79973), 5.0)) ? 6.0 : 4.0)); });
(void)f13263((-h4_79986), h4_79986, 0.9, 1.2, 1.2, G.DARK6_3237, undefined, back5_79989, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
{ double e_80079 = 0.0;
for (; (e_80079 < 5.0); (e_80079 = (e_80079 + 1.0))) {
{
const Value t180864 = listOf(f13268(e_80079)); Value v0_80081 = element(t180864, 0.0); Value y02_80082 = element(t180864, 1.0); const Value t180865 = listOf(f13268((e_80079 + 1.0))); Value v1_80083 = element(t180865, 0.0); Value y12_80084 = element(t180865, 1.0);
(void)({ const Value t180866 = L3_79980; ({ const Value t180867[] = {f13259(Value(((-h4_79986) + 1.0)), y02_80082, Value((near13_79988 * num(v0_80081))), m3_79985, U2_79983, V3_79984), f13259(Value((h4_79986 - 1.0)), y02_80082, Value((near13_79988 * num(v0_80081))), m3_79985, U2_79983, V3_79984), f13259(Value((h4_79986 - 1.0)), y12_80084, Value((near13_79988 * num(v1_80083))), m3_79985, U2_79983, V3_79984), f13259(Value(((-h4_79986) + 1.0)), y12_80084, Value((near13_79988 * num(v1_80083))), m3_79985, U2_79983, V3_79984), f13260(c3_80077, (0.78 + (0.1 * e_80079))), Value(3.0)}; invoke(t180866, NM(1626), SITE(119244), t180867, uint32_t(6)); }); });
}
} }
double u_80078 = (back5_79989 * (h4_79986 - 1.0));
{ double e_80086 = 0.0;
for (; (e_80086 < 8.0); (e_80086 = (e_80086 + 1.0))) {
{
double q2_80087 = ((e_80086 * M_PI) / 4.0); double q1_80088 = (q2_80087 + (M_PI / 4.0));
(void)({ const Value t180869 = L3_79980; ({ const Value t180870[] = {f13259(Value(u_80078), Value(2.8), Value(0.0), m3_79985, U2_79983, V3_79984), f13259(Value(u_80078), Value((2.8 + (1.5 * std::sin(q2_80087)))), Value((1.5 * std::cos(q2_80087))), m3_79985, U2_79983, V3_79984), f13259(Value(u_80078), Value((2.8 + (1.5 * std::sin(q1_80088)))), Value((1.5 * std::cos(q1_80088))), m3_79985, U2_79983, V3_79984), f13259(Value(u_80078), Value(2.8), Value(0.0), m3_79985, U2_79983, V3_79984), f13260(c3_80077, 0.75), Value(3.0)}; invoke(t180869, NM(1626), SITE(119245), t180870, uint32_t(6)); }); });
}
} }
(void)f13263((-1.0), 1.0, 4.2, 4.8, 0.6, G.DARK6_3237, undefined, back5_79989, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
}
} else {
{
Value c3_80089 = ({ Value t180871 = G.BOX3_3245; element(t180871, (truthy(Jmod(num(j_79973), 4.0)) ? 4.0 : 5.0)); });
(void)f13263(((-h4_79986) + 0.4), (h4_79986 - 0.4), 2.0, 4.6, w2_80073, c3_80089, listed({Value(58.0), Value(54.0), Value(52.0)}), back5_79989, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
(void)f13262(Value(((-h4_79986) + 3.0)), Value((h4_79986 - 3.0)), 1.0, 2.0, 1.1, f13260(c3_80089, 0.7), MISSING, MISSING, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
}
}
}
return undefined;
}
}
if (equal(what_79972, TX(8720))) {
{
double w2_80090 = 1.45;
if (first3_80000) {
{
Value c3_80091 = listed({Value(176.0), Value(62.0), Value(50.0)});
(void)f13263((-h4_79986), (h4_79986 - 3.0), 1.0, 4.1, w2_80090, c3_80091, listed({Value(92.0), Value(60.0), Value(54.0)}), back5_79989, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
(void)f13267(1.0, 3.0, 2.2, 4.1, w2_80090, c3_80091, h4_79986, L3_79980, near13_79988, back5_79989, m3_79985, U2_79983, V3_79984);
(void)f13262(Value((-h4_79986)), Value((h4_79986 - 0.4)), 1.6, 2.1, w2_80090, listed({Value(222.0), Value(186.0), Value(84.0)}), 3.0, 0.02, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
(void)f13262(Value((h4_79986 - 3.6)), Value((h4_79986 - 2.2)), 2.9, 3.7, w2_80090, G.GLASS7_3247, 3.0, 0.03, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
(void)({ const Value t180872[] = {Value(h4_79986), Value(2.2)}; call(lamp8_79998, undefined, t180872, uint32_t(2)); });
return undefined;
}
}
(void)({ Value t180873 = listed({Value(54.0), Value(86.0), Value(140.0)}); f13263((-h4_79986), h4_79986, 1.0, 3.9, w2_80090, t180873, listed({Value(74.0), Value(76.0), Value(78.0)}), back5_79989, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984); });
(void)f13262(Value((-h4_79986)), Value(h4_79986), 2.05, 3.15, w2_80090, listed({Value(206.0), Value(204.0), Value(192.0)}), 3.0, 0.015, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
(void)f13262(Value((-h4_79986)), Value(h4_79986), 1.25, 1.5, w2_80090, listed({Value(176.0), Value(62.0), Value(50.0)}), 3.0, 0.015, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
(void)f13265(((-h4_79986) + 1.4), (h4_79986 - 1.2), 2.2, 3.0, w2_80090, 2.24, 1.35, far7_79978, glass3_79995, gk_79996, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
if (last4_80001) {
(void)({ const Value t180874[] = {Value((-h4_79986)), Value(1.6)}; call(lamp8_79998, undefined, t180874, uint32_t(2)); });
}
return undefined;
}
}
if (equal(what_79972, TX(2204))) {
{
double w2_80092 = 1.42; Value c3_80093 = ({ Value t180875 = G.LOCAL_3246; element(t180875, double(i32(Jmod((Jmod(num(seed2_79979), 4.0) + 4.0), 4.0)) | i32(0.0))); });
(void)f13263((-h4_79986), h4_79986, 0.9, 3.8, w2_80092, c3_80093, listed({Value(150.0), Value(154.0), Value(156.0)}), back5_79989, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
(void)f13262(Value((-h4_79986)), Value(h4_79986), 1.95, 3.15, w2_80092, listed({Value(240.0), Value(232.0), Value(208.0)}), 3.0, 0.015, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
(void)f13265(((-h4_79986) + 1.6), (h4_79986 - 1.4), 2.1, 3.0, w2_80092, 2.0, 1.5, far7_79978, glass3_79995, gk_79996, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
double u_80094 = (back5_79989 * h4_79986);
(void)({ const Value t180876 = L3_79980; ({ const Value t180877[] = {f13259(Value((u_80094 + (back5_79989 * 0.03))), Value(2.2), Value((-1.0)), m3_79985, U2_79983, V3_79984), f13259(Value((u_80094 + (back5_79989 * 0.03))), Value(2.2), Value(1.0), m3_79985, U2_79983, V3_79984), f13259(Value((u_80094 + (back5_79989 * 0.03))), Value(3.1), Value(1.0), m3_79985, U2_79983, V3_79984), f13259(Value((u_80094 + (back5_79989 * 0.03))), Value(3.1), Value((-1.0)), m3_79985, U2_79983, V3_79984), glass3_79995, Value(gk_79996)}; invoke(t180876, NM(1626), SITE(119246), t180877, uint32_t(6)); }); });
if (first3_80000) {
(void)({ const Value t180878[] = {Value(h4_79986), Value(1.7)}; call(lamp8_79998, undefined, t180878, uint32_t(2)); });
}
if (last4_80001) {
(void)({ const Value t180879[] = {Value((-h4_79986)), Value(1.7)}; call(lamp8_79998, undefined, t180879, uint32_t(2)); });
}
return undefined;
}
}
bool red_80002 = equal(what_79972, TX(7296)); double w_80003 = (red_80002 ? 1.32 : 1.48); Value c2_80004 = (red_80002 ? listed({Value(190.0), Value(44.0), Value(38.0)}) : listed({Value(176.0), Value(62.0), Value(52.0)}));
if ((first3_80000 && !red_80002)) {
{
(void)f13267(1.0, 7.0, 1.4, 4.1, w_80003, c2_80004, h4_79986, L3_79980, near13_79988, back5_79989, m3_79985, U2_79983, V3_79984);
(void)f13263((-h4_79986), (h4_79986 - 7.0), 1.0, 4.1, w_80003, c2_80004, listed({Value(120.0), Value(116.0), Value(114.0)}), back5_79989, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
(void)({ const Value t180880 = L3_79980; ({ const Value t180881[] = {f13259(Value((h4_79986 - 3.4)), Value(3.05), Value((-1.1)), m3_79985, U2_79983, V3_79984), f13259(Value((h4_79986 - 3.4)), Value(3.05), Value(1.1), m3_79985, U2_79983, V3_79984), f13259(Value((h4_79986 - 5.0)), Value(3.75), Value(1.1), m3_79985, U2_79983, V3_79984), f13259(Value((h4_79986 - 5.0)), Value(3.75), Value((-1.1)), m3_79985, U2_79983, V3_79984), G.GLASS7_3247, Value(3.0)}; invoke(t180880, NM(1626), SITE(119247), t180881, uint32_t(6)); }); });
}
} else {
(void)f13263((-h4_79986), h4_79986, 1.0, (red_80002 ? 3.7 : 4.1), w_80003, c2_80004, listed({Value(122.0), Value(118.0), Value(116.0)}), back5_79989, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
}
(void)f13262(Value((-h4_79986)), Value(((first3_80000 && !red_80002) ? (h4_79986 - 3.0) : h4_79986)), 1.05, 1.45, w_80003, f13260(c2_80004, 0.72), 3.0, 0.015, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
(void)f13265(((-h4_79986) + 1.2), (first3_80000 ? (h4_79986 - (red_80002 ? 5.0 : 8.0)) : (h4_79986 - 1.0)), 2.2, 3.15, w_80003, (red_80002 ? 2.1 : 2.4), (red_80002 ? 1.5 : 1.8), far7_79978, glass3_79995, gk_79996, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
if (first3_80000) {
(void)({ const Value t180882[] = {Value(h4_79986), Value(1.8)}; call(lamp8_79998, undefined, t180882, uint32_t(2)); });
}
if (last4_80001) {
(void)({ const Value t180883[] = {Value((-h4_79986)), Value(1.8)}; call(lamp8_79998, undefined, t180883, uint32_t(2)); });
}
return undefined;
}
// function 101616
Value w13257(const Call& c) { (void)c;   const double len2_79982 = num(c.fn->held_()[0]);  Value v_80005 = c[0]; 
return Value((num(v_80005) / len2_79982));
}
// side 102805
Value w13298(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80174 = c[0]; Value d0_80175 = c[1]; Value d1_80176 = c[2]; Value y02_80177 = c[3]; Value y12_80178 = c[4]; Value c2_80179 = c[5]; Value t181015 = c[6]; if (t181015.undef()) t181015 = y12_80178; Value y2_80180 = t181015; 
(void)({ const Value t181016 = self; ({ const Value t181017[] = {listed({listed({X_80174, y02_80177, d0_80175}), listed({X_80174, y02_80177, d1_80176}), listed({X_80174, y2_80180, d1_80176}), listed({X_80174, y12_80178, d0_80175})}), c2_80179}; invoke(t181016, NM(644), SITE(119336), t181017, uint32_t(2)); }); });
return undefined;
}
// function 103484
Value w13366(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_80720 = c.fn->held_()[0];   
Value l_80721 = Value(array()); Value first3_80722 = (less(s2_80720, Value(0.0), 0) ? listed({TX(8722), TX(8723), TX(8724), TX(8725), TX(8726), TX(8727), TX(8728), TX(8729), TX(8730), TX(8731), TX(8732), TX(8733)}) : listed({TX(8734), TX(8735), TX(8736), TX(8737), TX(8738), TX(8739), TX(8730), TX(8740), TX(8741), TX(8742), TX(8743), TX(8724)})); Value all6_80723 = listed({TX(2402), TX(3094), TX(8744), TX(7398), TX(8155), TX(8745), TX(8746), TX(8747), TX(1159), TX(8745)});
double X_80724 = (less(s2_80720, Value(0.0), 0) ? (-76.0) : (-70.0)); Value was_80725 = TX(2);
{ double i_80726 = 0.0;
for (; (X_80724 < 1700.0); (i_80726 = (i_80726 + 1.0))) {
{
const Value t182107 = listOf(({ const Value t182106 = ({ Value t182103; t182103 = ({ const Value t182104 = element(first3_80722, i_80726); if (t182104.none()) goto L182102; ({ const Value t182105[] = {TX(1)}; invoke(t182104, NM(20), SITE(119853), t182105, uint32_t(1)); }); }); L182102: t182103; }); truthy(t182106) ? t182106 : Value(array()); })); Value k_80727 = element(t182107, 0.0); Value w_80728 = element(t182107, 1.0);
if (!truthy(k_80727)) {
{
double e_80729 = double(i32(({ Value t182109 = ({ const Value t182108[] = {Value(86.0), Value(i_80726), add(s2_80720, Value(2.0))}; call(G.hash_226, undefined, t182108, uint32_t(3)); }); (num(t182109) * num(lengthOf(all6_80723, SITE(119854)))); })) | i32(0.0));
if (({ Value t182110 = element(all6_80723, e_80729); equal(t182110, was_80725); })) {
(void)(e_80729 = ({ double t182111 = (e_80729 + 3.0); Jmod(t182111, num(lengthOf(all6_80723, SITE(119855)))); }));
}
(void)(k_80727 = element(all6_80723, e_80729));
(void)(w_80728 = Value((15.0 + (25.0 * num(({ const Value t182112[] = {Value(87.0), Value(i_80726), add(s2_80720, Value(2.0))}; call(G.hash_226, undefined, t182112, uint32_t(3)); }))))));
}
}
(void)({ const Value t182113 = l_80721; ({ const Value t182114[] = {listed({Value(X_80724), Value(({ double t182115 = X_80724; (t182115 + num(w_80728)); })), k_80727})}; invoke(t182113, NM(2), SITE(119856), t182114, uint32_t(1)); }); });
(void)(X_80724 = ({ double t182116 = X_80724; (t182116 + num(w_80728)); }));
(void)(was_80725 = k_80727);
}
} }
return l_80721;
}
// list 105129
Value w13462(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_81253 = c[0]; Value K_81254 = c[1]; Value st4_81255 = c[2]; Value s2_81256 = c[3]; 
Value out10_81257 = Value(array()); const Value t183784 = A3_81253; needObject(t183784); Value T4_81258 = get(t183784, NM(1433), SITE(120691)); Value w_81259 = get(t183784, NM(4), SITE(120692)); Value l_81260 = Value(array());
for (Walk t183785(({ const Value t183786 = get(get(A3_81253, NM(1668), SITE(120693)), NM(197), SITE(120694)); invoke(t183786, NM(1296), SITE(120695), nullptr, uint32_t(0)); })); t183785.next();) { Value q2_81261 = t183785.now();
for (Walk t183787(get(q2_81261, NM(440), SITE(120696))); t183787.next();) { Value i_81262 = t183787.now();
if (truthy(({ const Value t183795 = ({ const Value t183793 = ({ const Value t183791 = ({ Value t183789; t183789 = ({ const Value t183790 = i_81262; if (t183790.none()) goto L183788; get(t183790, NM(790), SITE(120697)); }); L183788: t183789; }); !truthy(t183791) ? t183791 : Value(!truthy(get(get(i_81262, NM(790), SITE(120698)), NM(505), SITE(120699)))); }); !truthy(t183793) ? t183793 : Value(({ Value t183792 = get(i_81262, NM(83), SITE(120700)); less(t183792, Value((num(s2_81256) - 100.0)), 1); })); }); !truthy(t183795) ? t183795 : Value(({ Value t183794 = get(i_81262, NM(83), SITE(120701)); less(t183794, add(s2_81256, Value(G.FAR8_3348)), 0); })); }))) {
(void)({ const Value t183796 = l_81260; ({ const Value t183797[] = {i_81262}; invoke(t183796, NM(2), SITE(120702), t183797, uint32_t(1)); }); });
}
}
}
(void)({ const Value t183798 = l_81260; ({ const Value t183799[] = {Value(function(w13463, "", 2, {s2_81256}, 2))}; invoke(t183798, NM(67), SITE(120703), t183799, uint32_t(1)); }); });
for (Walk t183800(l_81260); t183800.next();) { const Value t183801 = t183800.now(); needObject(t183801); Value X_81265 = get(t183801, NM(83), SITE(120704)); Value v_81266 = get(t183801, NM(790), SITE(120705));
{
if (({ Value t183802 = lengthOf(out10_81257, SITE(120706)); less(t183802, Value(G.MOST11_3349), 1); })) {
break;
}
Value q2_81267 = made(SHAPE(1964), {get(v_81266, NM(77), SITE(120707)), get(v_81266, NM(108), SITE(120708)), get(v_81266, NM(110), SITE(120709)), get(v_81266, NM(64), SITE(120710)), get(v_81266, NM(1384), SITE(120711)), Value(function(w13464, "r", 1, {w_81259, v_81266}, 2))}); double turn5_81268 = (truthy(({ const bool t183803 = less(get(v_81266, NM(84), SITE(120712)), Value(0.0), 0); t183803 ? Value(t183803) : get(v_81266, NM(1384), SITE(120713)); })) ? 1.0 : (-1.0));
double n3_81269 = 0.0;
for (Walk t183804(({ const Value t183806 = K_81254; ({ const Value t183807[] = {q2_81267}; invoke(t183806, NM(1477), SITE(120714), t183807, uint32_t(1)); }); })); t183804.next();) { const Value t183805 = listOf(t183804.now()); Value kind3_81271 = element(t183805, 0.0); Value x_81272 = element(t183805, 1.0); Value z_81273 = element(t183805, 2.0); Value o_81274 = element(t183805, 3.0); Value a2_81275 = element(t183805, 4.0);
{
if (equal(kind3_81271, TX(1851))) {
continue;
}
Value id_81276 = glue({TX(4830), get(v_81266, NM(110), SITE(120715)), TX(488), Value(double(i32(num(get(v_81266, NM(77), SITE(120716)))) | i32(0.0))), TX(488), get(v_81266, NM(84), SITE(120717)), TX(488), Value(({ const double t183808 = n3_81269; n3_81269 = (t183808 + 1.0); t183808; }))}); double d_81277 = ((num(x_81272) - num(get(v_81266, NM(77), SITE(120718)))) * turn5_81268); Value X12_81278 = add(X_81265, Value(d_81277));
if (((less(a2_81275, Value(0.35), 0) || less(X12_81278, Value((num(s2_81256) - 4.0)), 0)) || less(X12_81278, add(s2_81256, Value(G.FAR8_3348)), 1))) {
continue;
}
double across2_81279 = (less(get(v_81266, NM(84), SITE(120721)), Value(0.0), 0) ? (num(get(v_81266, NM(108), SITE(120719))) - num(z_81273)) : (num(z_81273) - num(get(v_81266, NM(108), SITE(120720))))); double foot8_81280 = f3895(v_81266, d_81277, across2_81279);
Value B12_81281 = ({ const bool t183813 = !equal(kind3_81271, TX(1816)); !t183813 ? Value(t183813) : ({ const Value t183812 = ({ Value t183810; t183810 = ({ const Value t183811 = get(get(w_81259, NM(78), SITE(120722)), NM(1016), SITE(120723)); if (t183811.none()) goto L183809; element(t183811, kind3_81271); }); L183809: t183810; }); truthy(t183812) ? t183812 : element(G.BEASTS_952, kind3_81271); }); }); Value k_81282 = ({ const Value t183814 = get(o_81274, NM(135), SITE(120724)); truthy(t183814) ? t183814 : Value(1.0); }); double up6_81283 = (truthy(B12_81281) ? ((({ Value t183816 = ({ const Value t183815 = get(B12_81281, NM(1001), SITE(120725)); truthy(t183815) ? t183815 : Value(0.0); }); Jmax(num(t183816), (num(get(B12_81281, NM(428), SITE(120726))) * 1.35)); }) * num(k_81282)) + 0.3) : (2.55 * num(k_81282))); double wide4_81284 = (truthy(B12_81281) ? ((({ Value t183818 = ({ const Value t183817 = get(B12_81281, NM(299), SITE(120727)); truthy(t183817) ? t183817 : Value(0.0); }); Jmax(Jmax(num(t183818), num(get(B12_81281, NM(428), SITE(120728)))), 0.5); }) * 2.4) * num(k_81282)) : (equal(get(o_81274, NM(57), SITE(120729)), TX(73)) ? 3.0 : 2.3)); Value p_81285 = ({ const Value t183819 = T4_81258; ({ const Value t183820[] = {X12_81278, Value(object())}; invoke(t183819, NM(53), SITE(120730), t183820, uint32_t(2)); }); });
(void)({ const Value t183821 = out10_81257; ({ const Value t183822[] = {made(SHAPE(1965), {id_81276, X12_81278, ({ const Value t183823[] = {({ Obj* t183824 = object(2); copyInto(t183824, p_81285); copyInto(t183824, ({ const Value t183825 = T4_81258; ({ const Value t183826[] = {X12_81278, Value(object())}; invoke(t183825, NM(981), SITE(120731), t183826, uint32_t(2)); }); })); Value{t183824}; }), add(get(v_81266, NM(394), SITE(120732)), Value(across2_81279))}; call(G.bow2_3193, undefined, t183823, uint32_t(2)); }), Value(foot8_81280), get(K_81254, NM(77), SITE(120733)), get(v_81266, NM(108), SITE(120734)), Value(wide4_81284), Value(up6_81283), Value(0.25), Value(true), Value(function(w13465, "paint", 0, {K_81254, B12_81281, kind3_81271, v_81266, o_81274}, 2))})}; invoke(t183821, NM(2), SITE(120735), t183822, uint32_t(1)); }); });
}
}
}
}
return out10_81257;
}
// function 106008
Value w13575(const Call& c) { (void)c;     Value f3_81790 = c[0]; 
return Value(((-num(get(f3_81790, NM(1665), SITE(121388)))) - 0.5));
}
// bar3 106240
Value f13627(double d0_82101, double d1_82102, double x02_82103, Value x12_82104, Value col_82105, double y_82106, Value F6_82014, Value g_82078, Value L3_82013, Value pt_82015) { 
Value p_82107 = ({ const Value t185196[] = {add(g_82078, Value(d0_82101))}; call(F6_82014, undefined, t185196, uint32_t(1)); }); Value r_82108 = ({ const Value t185197[] = {add(g_82078, Value(d1_82102))}; call(F6_82014, undefined, t185197, uint32_t(1)); });
(void)({ const Value t185198 = L3_82013; ({ const Value t185199[] = {({ const Value t185200[] = {p_82107, Value(x02_82103), Value(y_82106)}; call(pt_82015, undefined, t185200, uint32_t(3)); }), ({ const Value t185201[] = {p_82107, x12_82104, Value(y_82106)}; call(pt_82015, undefined, t185201, uint32_t(3)); }), ({ const Value t185202[] = {r_82108, x12_82104, Value(y_82106)}; call(pt_82015, undefined, t185202, uint32_t(3)); }), ({ const Value t185203[] = {r_82108, Value(x02_82103), Value(y_82106)}; call(pt_82015, undefined, t185203, uint32_t(3)); }), col_82105, Value(18.0)}; invoke(t185198, NM(1626), SITE(121572), t185199, uint32_t(6)); }); });
return undefined;
}
// function 106553
Value w13731(const Call& c) { (void)c;   const Value h4_82587 = c.fn->held_()[0];  Value s2_82609 = c[0]; 
return Value((less(s2_82609, add(get(h4_82587, NM(95), SITE(121977)), Value(18.0)), 1) && less(s2_82609, Value((num(get(h4_82587, NM(96), SITE(121978))) - 18.0)), 0)));
}
// inside8 107008
Value w13799(const Call& c) { (void)c;     Value p_82965 = c[0]; Value x_82966 = c[1]; Value y_82967 = c[2]; 
bool q2_82968 = false;
{ double i_82969 = 0.0; double j_82970 = (num(lengthOf(p_82965, SITE(122526))) - 1.0);
for (; ({ double t186320 = i_82969; less(Value(t186320), lengthOf(p_82965, SITE(122527)), 0); }); (void)(j_82970 = ({ const double t186318 = i_82969; i_82969 = (t186318 + 1.0); t186318; }))) {
if ((({ bool t186321 = less(element(element(p_82965, i_82969), 1.0), y_82967, 1); !(t186321 == less(element(element(p_82965, j_82970), 1.0), y_82967, 1)); }) && less(x_82966, ({ double t186326 = ({ double t186325 = ({ double t186323 = ({ Value t186322 = element(element(p_82965, j_82970), 0.0); (num(t186322) - num(element(element(p_82965, i_82969), 0.0))); }); (t186323 * (num(y_82967) - num(element(element(p_82965, i_82969), 1.0)))); }); (t186325 / ({ Value t186324 = element(element(p_82965, j_82970), 1.0); (num(t186324) - num(element(element(p_82965, i_82969), 1.0))); })); }); add(Value(t186326), element(element(p_82965, i_82969), 0.0)); }), 0))) {
(void)(q2_82968 = !q2_82968);
}
} }
return Value(q2_82968);
}
// function 110981
Value w14052(const Call& c) { (void)c;     Value i_83907 = c[0]; 
return Value(equal(get(i_83907, NM(56), SITE(124280)), TX(196)));
}
// function 111462
Value w14147(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_84485 = c.fn->held_()[0]; const Value W8_84480 = c.fn->held_()[1];  Value e_84486 = c[0]; 
return Value(({ double t189483 = std::fabs((num(get(e_84486, NM(77), SITE(125190))) - num(m3_84485))); less(Value(t189483), ({ Value t189482 = get(G.STOP_674, NM(100), SITE(125191)); add(t189482, Value((num(W8_84480) / 2.0))); }), 0); }));
}
// along 111791
Value w14180(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84659 = c[0]; Value out10_84660 = c[1]; 
Value c2_84661 = get(i_84659, NM(1729), SITE(125922)); double n3_84662 = Jmax(1.0, std::ceil((({ Value t190030 = get(c2_84661, NM(223), SITE(125923)); (num(t190030) - num(get(c2_84661, NM(222), SITE(125924)))); }) / 40.0))); Value V3_84663 = Value(array()); bool wet7_84664 = !equal(({ const Value t190031 = self; ({ const Value t190032[] = {get(i_84659, NM(83), SITE(125925)), ({ const Value t190033 = self; ({ const Value t190034[] = {({ const Value t190035 = self; ({ const Value t190036[] = {get(i_84659, NM(83), SITE(125926)), out10_84660}; invoke(t190035, NM(173), SITE(125927), t190036, uint32_t(2)); }); }), get(i_84659, NM(394), SITE(125928))}; invoke(t190033, NM(3098), SITE(125929), t190034, uint32_t(2)); }); }), Value((num(get(i_84659, NM(188), SITE(125930))) - 3.0))}; invoke(t190031, NM(1472), SITE(125931), t190032, uint32_t(3)); }); }), null); Value at14_84665 = Value(function(w14181, "at14", 1, {Value(n3_84662), i_84659, c2_84661, out10_84660, Value(wet7_84664), self}, 2)); Value y02_84666 = ({ double t190038 = ({ Value t190037 = get(i_84659, NM(188), SITE(125932)); (num(t190037) - num(get(out10_84660, NM(8), SITE(125933)))); }); add(Value(t190038), get(c2_84661, NM(224), SITE(125934))); }); Value y12_84667 = ({ double t190040 = ({ Value t190039 = get(i_84659, NM(188), SITE(125935)); (num(t190039) - num(get(out10_84660, NM(8), SITE(125936)))); }); add(Value(t190040), get(c2_84661, NM(225), SITE(125937))); });
Value a2_84668 = ({ const Value t190041[] = {Value(0.0)}; call(at14_84665, undefined, t190041, uint32_t(1)); });
{ double e_84677 = 1.0;
for (; (e_84677 <= n3_84662); (e_84677 = (e_84677 + 1.0))) {
{
Value b_84678 = ({ const Value t190043[] = {Value(e_84677)}; call(at14_84665, undefined, t190043, uint32_t(1)); });
(void)({ const Value t190044 = V3_84663; ({ const Value t190045[] = {get(a2_84668, NM(7), SITE(125938)), y02_84666, get(a2_84668, NM(108), SITE(125939)), get(a2_84668, NM(853), SITE(125940)), Value(0.995), get(b_84678, NM(7), SITE(125941)), y02_84666, get(b_84678, NM(108), SITE(125942)), get(b_84678, NM(853), SITE(125943)), Value(0.995), get(b_84678, NM(7), SITE(125944)), y12_84667, get(b_84678, NM(108), SITE(125945)), get(b_84678, NM(853), SITE(125946)), Value(0.0), get(a2_84668, NM(7), SITE(125947)), y02_84666, get(a2_84668, NM(108), SITE(125948)), get(a2_84668, NM(853), SITE(125949)), Value(0.995), get(b_84678, NM(7), SITE(125950)), y12_84667, get(b_84678, NM(108), SITE(125951)), get(b_84678, NM(853), SITE(125952)), Value(0.0), get(a2_84668, NM(7), SITE(125953)), y12_84667, get(a2_84668, NM(108), SITE(125954)), get(a2_84668, NM(853), SITE(125955)), Value(0.0)}; invoke(t190044, NM(2), SITE(125956), t190045, uint32_t(30)); }); });
if ((less(get(a2_84668, NM(450), SITE(125957)), Value((-0.1)), 0) || less(get(b_84678, NM(450), SITE(125958)), Value((-0.1)), 0))) {
(void)({ const Value t190046 = V3_84663; ({ const Value t190047[] = {get(a2_84668, NM(7), SITE(125959)), add(y02_84666, get(a2_84668, NM(450), SITE(125960))), get(a2_84668, NM(108), SITE(125961)), get(a2_84668, NM(853), SITE(125962)), Value(0.995), get(b_84678, NM(7), SITE(125963)), add(y02_84666, get(b_84678, NM(450), SITE(125964))), get(b_84678, NM(108), SITE(125965)), get(b_84678, NM(853), SITE(125966)), Value(0.995), get(b_84678, NM(7), SITE(125967)), y02_84666, get(b_84678, NM(108), SITE(125968)), get(b_84678, NM(853), SITE(125969)), Value(0.99), get(a2_84668, NM(7), SITE(125970)), add(y02_84666, get(a2_84668, NM(450), SITE(125971))), get(a2_84668, NM(108), SITE(125972)), get(a2_84668, NM(853), SITE(125973)), Value(0.995), get(b_84678, NM(7), SITE(125974)), y02_84666, get(b_84678, NM(108), SITE(125975)), get(b_84678, NM(853), SITE(125976)), Value(0.99), get(a2_84668, NM(7), SITE(125977)), y02_84666, get(a2_84668, NM(108), SITE(125978)), get(a2_84668, NM(853), SITE(125979)), Value(0.99)}; invoke(t190046, NM(2), SITE(125980), t190047, uint32_t(30)); }); });
}
(void)(a2_84668 = b_84678);
}
} }
(void)({ const Value t190051 = ({ const Value t190048 = get(self, NM(312), SITE(125981)); ({ const Value t190049[] = {TX(2420), ({ const Value t190050[] = {V3_84663}; construct(global(NM(510), SITE(125982)), t190050, uint32_t(1)); })}; invoke(t190048, NM(1733), SITE(125983), t190049, uint32_t(2)); }); }); set(i_84659, NM(235), t190051, SITE(125984)); t190051; });
return undefined;
}
// stand 111820
Value w14184(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84698 = c[0]; Value out10_84699 = c[1]; Value p_84700 = c[2]; Value o_84701 = c[3]; Value H6_84702 = c[4]; Value flip4_84703 = c[5]; Value t190100 = c[6]; if (t190100.undef()) t190100 = Value(0.0); Value down5_84704 = t190100; 
Value far0_84705 = o_84701;
(void)(o_84701 = ({ const Value t190101[] = {p_84700, o_84701}; call(G.bow2_3193, undefined, t190101, uint32_t(2)); }));
Value c2_84706 = get(i_84698, NM(1729), SITE(126044)); Value y02_84707 = ({ double t190102 = (num(H6_84702) - num(get(out10_84699, NM(8), SITE(126045)))); add(Value(t190102), get(c2_84706, NM(224), SITE(126046))); }); Value y12_84708 = ({ double t190103 = (num(H6_84702) - num(get(out10_84699, NM(8), SITE(126047)))); add(Value(t190103), get(c2_84706, NM(225), SITE(126048))); }); Value a2_84709 = listed({({ Value t190106 = get(p_84700, NM(7), SITE(126049)); add(t190106, Value(({ Value t190105 = get(p_84700, NM(128), SITE(126050)); (num(t190105) * num(({ Value t190104 = o_84701; add(t190104, get(c2_84706, NM(222), SITE(126051))); }))); }))); }), ({ Value t190109 = get(p_84700, NM(108), SITE(126052)); add(t190109, Value(({ Value t190108 = get(p_84700, NM(115), SITE(126053)); (num(t190108) * num(({ Value t190107 = o_84701; add(t190107, get(c2_84706, NM(222), SITE(126054))); }))); }))); })}); Value b_84710 = listed({({ Value t190112 = get(p_84700, NM(7), SITE(126055)); add(t190112, Value(({ Value t190111 = get(p_84700, NM(128), SITE(126056)); (num(t190111) * num(({ Value t190110 = o_84701; add(t190110, get(c2_84706, NM(223), SITE(126057))); }))); }))); }), ({ Value t190115 = get(p_84700, NM(108), SITE(126058)); add(t190115, Value(({ Value t190114 = get(p_84700, NM(115), SITE(126059)); (num(t190114) * num(({ Value t190113 = o_84701; add(t190113, get(c2_84706, NM(223), SITE(126060))); }))); }))); })}); double u0_84711 = (truthy(flip4_84703) ? 1.0 : 0.0); double u1_84712 = (1.0 - u0_84711);
(void)({ const Value t190116 = self; ({ const Value t190117[] = {i_84698, out10_84699, p_84700, far0_84705, H6_84702, a2_84709, b_84710, y02_84707, Value(u0_84711), Value(u1_84712)}; invoke(t190116, NM(3202), SITE(126061), t190117, uint32_t(10)); }); });
Value V3_84713 = listed({element(a2_84709, 0.0), y02_84707, element(a2_84709, 1.0), Value(u0_84711), Value(1.0), element(b_84710, 0.0), y02_84707, element(b_84710, 1.0), Value(u1_84712), Value(1.0), element(b_84710, 0.0), y12_84708, element(b_84710, 1.0), Value(u1_84712), Value(0.0), element(a2_84709, 0.0), y02_84707, element(a2_84709, 1.0), Value(u0_84711), Value(1.0), element(b_84710, 0.0), y12_84708, element(b_84710, 1.0), Value(u1_84712), Value(0.0), element(a2_84709, 0.0), y12_84708, element(a2_84709, 1.0), Value(u0_84711), Value(0.0)});
if ((less(down5_84704, Value((-0.04)), 0) || (equal(get(i_84698, NM(56), SITE(126062)), TX(1229)) && less(get(c2_84706, NM(224), SITE(126063)), Value(0.04), 1)))) {
(void)({ const Value t190118 = self; ({ const Value t190119[] = {V3_84713, element(a2_84709, 0.0), element(a2_84709, 1.0), Value(u0_84711), element(b_84710, 0.0), element(b_84710, 1.0), Value(u1_84712), Value((num(H6_84702) - num(get(out10_84699, NM(8), SITE(126064))))), y02_84707, Value((num(down5_84704) - 0.2)), c2_84706}; invoke(t190118, NM(131), SITE(126065), t190119, uint32_t(11)); }); });
}
(void)({ const Value t190123 = ({ const Value t190120 = get(self, NM(312), SITE(126066)); ({ const Value t190121[] = {TX(2420), ({ const Value t190122[] = {V3_84713}; construct(global(NM(510), SITE(126067)), t190122, uint32_t(1)); })}; invoke(t190120, NM(1733), SITE(126068), t190121, uint32_t(2)); }); }); set(i_84698, NM(235), t190123, SITE(126069)); t190123; });
return undefined;
}
// at14 112004
Value f14214(Value o3_85007, Value y_85008, Value p_85000, Value out10_84959) { Globals& G = *now_; 
return listed({({ Value t190535 = get(p_85000, NM(7), SITE(126445)); add(t190535, Value(({ Value t190534 = get(p_85000, NM(128), SITE(126446)); (num(t190534) * num((o3_85007 = ({ const Value t190533[] = {p_85000, o3_85007}; call(G.bow2_3193, undefined, t190533, uint32_t(2)); })))); }))); }), add(Value(({ Value t190536 = get(p_85000, NM(200), SITE(126447)); (num(t190536) - num(get(out10_84959, NM(8), SITE(126448)))); })), y_85008), ({ Value t190538 = get(p_85000, NM(108), SITE(126449)); add(t190538, Value(({ Value t190537 = get(p_85000, NM(115), SITE(126450)); (num(t190537) * num(o3_85007)); }))); })});
}
// function 112637
Value w14283(const Call& c) { (void)c;     Value n3_85328 = c[0]; 
return Value((num(n3_85328) * 0.86));
}
// need3 113872
double f14307(double q2_85416, Value b2_85417, Value h4_85409, Value y02_85411) { 
double a3_85418 = (-9.0);
{ double i_85419 = 3.0;
for (; ({ double t191635 = i_85419; less(Value(t191635), lengthOf(get(h4_85409, NM(404), SITE(127498)), SITE(127499)), 0); }); (i_85419 = (i_85419 + 1.0))) {
(void)(a3_85418 = ({ double t191638 = a3_85418; Jmax(t191638, (num(({ double t191637 = (q2_85416 * num(add(Value((i_85419 * 0.05)), b2_85417))); add(Value(t191637), ({ Value t191636 = get(h4_85409, NM(404), SITE(127500)); element(t191636, i_85419); })); })) - num(y02_85411))); }));
} }
return a3_85418;
}
// function 113886
Value w14309(const Call& c) { (void)c;   const double cr_85428 = num(c.fn->held_()[0]); const Value y02_85432 = c.fn->held_()[1]; const double sr_85429 = num(c.fn->held_()[2]);  Value v_85435 = c[0]; Value i_85436 = c[1]; 
return Value(({ double t191647 = (num(v_85435) * cr_85428); (t191647 + (num(element(y02_85432, i_85436)) * sr_85429)); }));
}
// function 113913
Value w14321(const Call& c) { Globals& G = *now_; (void)c;   const Value p_85482 = c.fn->held_()[0]; const Value o_85483 = c.fn->held_()[1];  Value q2_85484 = c[0]; Value i_85485 = c[1]; 
if (((!truthy(element(q2_85484, 2.0)) || !truthy(i_85485)) || equal(i_85485, Value((num(lengthOf(p_85482, SITE(127508))) - 1.0))))) {
return ({ const Value t191693 = o_85483; ({ const Value t191694[] = {listed({element(q2_85484, 0.0), element(q2_85484, 1.0)})}; invoke(t191693, NM(2), SITE(127509), t191694, uint32_t(1)); }); });
}
Value a2_85487 = f14322(element(p_85482, (num(i_85485) - 1.0)), q2_85484); Value b_85488 = f14322(element(p_85482, add(i_85485, Value(1.0))), q2_85484);
if ((equal(i_85485, Value((num(lengthOf(p_85482, SITE(127510))) - 2.0))) && !truthy(element(element(p_85482, add(i_85485, Value(1.0))), 0.0)))) {
{
Value h4_85492 = element(element(p_85482, add(i_85485, Value(1.0))), 1.0);
{ double t_85495 = 0.0;
for (; (t_85495 < 1.01); (void)(t_85495 = (t_85495 + 0.2))) {
(void)({ const Value t191696 = o_85483; ({ const Value t191697[] = {listed({({ const Value t191698[] = {Value(({ double t191705 = ({ double t191702 = ({ Value t191699 = element(a2_85487, 0.0); (num(t191699) * Jpow((1.0 - t_85495), 2.0)); }); (t191702 + ({ double t191701 = ({ double t191700 = (2.0 * num(element(q2_85484, 0.0))); (t191700 * t_85495); }); (t191701 * (1.0 - t_85495)); })); }); (t191705 + ({ double t191704 = ({ Value t191703 = element(b_85488, 0.0); (num(t191703) * t_85495); }); (t191704 * t_85495); })); }))}; call(G.N4_3625, undefined, t191698, uint32_t(1)); }), ({ const Value t191706[] = {Value(({ double t191713 = ({ double t191710 = ({ Value t191707 = element(a2_85487, 1.0); (num(t191707) * Jpow((1.0 - t_85495), 2.0)); }); (t191710 + ({ double t191709 = ({ double t191708 = (2.0 * num(element(q2_85484, 1.0))); (t191708 * t_85495); }); (t191709 * (1.0 - t_85495)); })); }); (t191713 + ({ double t191712 = ({ Value t191711 = element(b_85488, 1.0); (num(t191711) * t_85495); }); (t191712 * t_85495); })); }))}; call(G.N4_3625, undefined, t191706, uint32_t(1)); })})}; invoke(t191696, NM(2), SITE(127511), t191697, uint32_t(1)); }); });
} }
const Value t191714 = listOf(element(o_85483, (num(lengthOf(o_85483, SITE(127512))) - 1.0))); Value x_85493 = element(t191714, 0.0); Value y_85494 = element(t191714, 1.0);
for (Walk t191715(listed({Value(0.8), Value(0.6), Value(0.4), Value(0.2)})); t191715.next();) { Value t_85496 = t191715.now();
(void)({ const Value t191716 = o_85483; ({ const Value t191717[] = {listed({({ const Value t191718[] = {Value((num(x_85493) * num(t_85496)))}; call(G.N4_3625, undefined, t191718, uint32_t(1)); }), ({ const Value t191719[] = {Value((num(h4_85492) - (((num(h4_85492) - num(y_85494)) * num(t_85496)) * num(t_85496))))}; call(G.N4_3625, undefined, t191719, uint32_t(1)); })})}; invoke(t191716, NM(2), SITE(127513), t191717, uint32_t(1)); }); });
}
return undefined;
}
}
{ double t_85497 = 0.0;
for (; (t_85497 < 1.01); (void)(t_85497 = (t_85497 + 0.2))) {
(void)({ const Value t191721 = o_85483; ({ const Value t191722[] = {listed({({ const Value t191723[] = {Value(({ double t191730 = ({ double t191727 = ({ Value t191724 = element(a2_85487, 0.0); (num(t191724) * Jpow((1.0 - t_85497), 2.0)); }); (t191727 + ({ double t191726 = ({ double t191725 = (2.0 * num(element(q2_85484, 0.0))); (t191725 * t_85497); }); (t191726 * (1.0 - t_85497)); })); }); (t191730 + ({ double t191729 = ({ Value t191728 = element(b_85488, 0.0); (num(t191728) * t_85497); }); (t191729 * t_85497); })); }))}; call(G.N4_3625, undefined, t191723, uint32_t(1)); }), ({ const Value t191731[] = {Value(({ double t191738 = ({ double t191735 = ({ Value t191732 = element(a2_85487, 1.0); (num(t191732) * Jpow((1.0 - t_85497), 2.0)); }); (t191735 + ({ double t191734 = ({ double t191733 = (2.0 * num(element(q2_85484, 1.0))); (t191733 * t_85497); }); (t191734 * (1.0 - t_85497)); })); }); (t191738 + ({ double t191737 = ({ Value t191736 = element(b_85488, 1.0); (num(t191736) * t_85497); }); (t191737 * t_85497); })); }))}; call(G.N4_3625, undefined, t191731, uint32_t(1)); })})}; invoke(t191721, NM(2), SITE(127514), t191722, uint32_t(1)); }); });
} }
return undefined;
}
// function 114422
Value w14356(const Call& c) { (void)c;   const Value P14_85582 = c.fn->held_()[0]; const Value s2_85583 = c.fn->held_()[1];   
return f4578(P14_85582, Value((num(s2_85583) * 34.0)), Value(107.0), 1.0, TX(2510), undefined, undefined, undefined);
}
// LOG 116158
Value w14490(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85888 = c[0]; Value x_85889 = c[1]; Value y_85890 = c[2]; Value r_85891 = c[3]; Value i_85892 = c[4]; 
Value c2_85893 = ({ Value t193965 = listed({listed({Value(176.0), Value(130.0), Value(84.0)}), listed({Value(164.0), Value(116.0), Value(72.0)}), listed({Value(188.0), Value(144.0), Value(98.0)})}); element(t193965, Jmod(num(i_85892), 3.0)); });
(void)({ const Value t193966 = P14_85888; ({ const Value t193967[] = {({ const Value t193968[] = {x_85889, y_85890, r_85891}; call(G.ov_3629, undefined, t193968, uint32_t(3)); }), listed({Value(84.0), Value(62.0), Value(44.0)})}; invoke(t193966, NM(181), SITE(128144), t193967, uint32_t(2)); }); });
(void)({ const Value t193969 = P14_85888; ({ const Value t193970[] = {({ const Value t193971[] = {x_85889, y_85890, Value((num(r_85891) * 0.86))}; call(G.ov_3629, undefined, t193971, uint32_t(3)); }), c2_85893}; invoke(t193969, NM(181), SITE(128145), t193970, uint32_t(2)); }); });
for (Walk t193972(listed({Value(0.64), Value(0.42), Value(0.22)})); t193972.next();) { Value q2_85894 = t193972.now();
(void)({ const Value t193973 = P14_85888; ({ const Value t193974[] = {({ const Value t193975[] = {add(x_85889, Value((num(r_85891) * 0.06))), Value((num(y_85890) - (num(r_85891) * 0.05))), Value((num(r_85891) * num(q2_85894)))}; call(G.ov_3629, undefined, t193975, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(74.0), Value(44.0)}), Value(0.6)}; invoke(t193973, NM(183), SITE(128146), t193974, uint32_t(4)); }); });
}
(void)({ const Value t193976 = P14_85888; ({ const Value t193977[] = {glue({TX(1643), ({ const Value t193978[] = {x_85889}; call(G.N4_3625, undefined, t193978, uint32_t(1)); }), TX(1), ({ const Value t193979[] = {y_85890}; call(G.N4_3625, undefined, t193979, uint32_t(1)); }), TX(2502), ({ const Value t193980[] = {add(x_85889, Value(({ double t193981 = (num(r_85891) * 0.7); (t193981 * std::cos((num(i_85892) * 2.1))); })))}; call(G.N4_3625, undefined, t193980, uint32_t(1)); }), TX(1), ({ const Value t193982[] = {add(y_85890, Value(({ double t193983 = (num(r_85891) * 0.7); (t193983 * std::sin((num(i_85892) * 2.1))); })))}; call(G.N4_3625, undefined, t193982, uint32_t(1)); })}), Value(0.7), listed({Value(90.0), Value(58.0), Value(36.0)}), Value(0.7)}; invoke(t193976, NM(183), SITE(128147), t193977, uint32_t(4)); }); });
(void)({ const Value t193984 = P14_85888; ({ const Value t193985[] = {({ const Value t193986[] = {x_85889, y_85890, r_85891}; call(G.ov_3629, undefined, t193986, uint32_t(3)); }), Value((num(y_85890) - num(r_85891))), add(y_85890, r_85891), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)})})}; invoke(t193984, NM(236), SITE(128148), t193985, uint32_t(4)); }); });
return undefined;
}
// first 116622
Value w14522(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85959 = c[0]; Value back5_85960 = c[1]; 
if (truthy(back5_85960)) {
{
Value c2_85961 = ({ const Value t194328[] = {Value((-119.0)), Value(120.0), Value(119.0), Value(296.0), Value(10.0)}; call(G.bx_3628, undefined, t194328, uint32_t(5)); });
(void)({ const Value t194329 = P14_85959; ({ const Value t194330[] = {c2_85961, TX(2562)}; invoke(t194329, NM(181), SITE(128254), t194330, uint32_t(2)); }); });
(void)({ const Value t194331 = P14_85959; ({ const Value t194332[] = {c2_85961, Value(240.0), Value(296.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t194331, NM(236), SITE(128255), t194332, uint32_t(4)); }); });
(void)({ const Value t194333[] = {P14_85959, ({ const Value t194334[] = {Value((-60.0)), Value(254.0), Value(60.0), Value(282.0), Value(4.0)}; call(G.bx_3628, undefined, t194334, uint32_t(5)); }), Value(254.0), Value(282.0), Value(2.0)}; call(G.one6_3671, undefined, t194333, uint32_t(5)); });
Value b_85962 = ({ const Value t194335[] = {Value((-146.0)), Value(14.0), Value(146.0), Value(100.0), Value(6.0)}; call(G.bx_3628, undefined, t194335, uint32_t(5)); });
(void)({ const Value t194336 = P14_85959; ({ const Value t194337[] = {b_85962, listed({Value(190.0), Value(110.0), Value(30.0)})}; invoke(t194336, NM(181), SITE(128256), t194337, uint32_t(2)); }); });
(void)({ const Value t194338 = P14_85959; ({ const Value t194339[] = {b_85962, Value(14.0), Value(100.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t194338, NM(236), SITE(128257), t194339, uint32_t(4)); }); });
}
}
for (Walk t194340(listed({Value(60.0)})); t194340.next();) { Value x_85963 = t194340.now();
{
(void)({ const Value t194341 = P14_85959; ({ const Value t194342[] = {({ const Value t194343[] = {Value((num(x_85963) - 7.0)), Value(296.0), add(x_85963, Value(7.0)), Value(302.0), Value(1.0)}; call(G.bx_3628, undefined, t194343, uint32_t(5)); }), TX(2510)}; invoke(t194341, NM(96), SITE(128258), t194342, uint32_t(2)); }); });
(void)({ const Value t194344 = P14_85959; ({ const Value t194345[] = {({ const Value t194346[] = {Value((num(x_85963) - 6.0)), Value(301.0), add(x_85963, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx_3628, undefined, t194346, uint32_t(5)); }), TX(1426)}; invoke(t194344, NM(96), SITE(128259), t194345, uint32_t(2)); }); });
(void)({ const Value t194347 = P14_85959; ({ const Value t194348[] = {({ const Value t194349[] = {Value((num(x_85963) - 6.0)), Value(301.0), add(x_85963, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx_3628, undefined, t194349, uint32_t(5)); }), Value(301.0), Value(318.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t194347, NM(1806), SITE(128260), t194348, uint32_t(4)); }); });
}
}
if (!truthy(back5_85960)) {
(void)({ const Value t194350 = P14_85959; ({ const Value t194351[] = {({ const Value t194352[] = {Value((-122.0)), Value(106.0), Value(122.0), Value(250.0)}; call(G.bx_3628, undefined, t194352, uint32_t(4)); }), TX(1446)}; invoke(t194350, NM(181), SITE(128261), t194351, uint32_t(2)); }); });
}
return undefined;
}
// first 117978
Value w14617(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86243 = c[0]; Value back5_86244 = c[1]; 
Value r_86245 = ({ const Value t196035[] = {Value(200.0), Value(84.0), Value(218.0), Value(78.0), Value(8.0), Value(0.0), Value(3.0)}; call(G.pan2_3630, undefined, t196035, uint32_t(7)); });
if (truthy(back5_86244)) {
{
(void)({ const Value t196036 = P14_86243; ({ const Value t196037[] = {({ const Value t196038[] = {listed({Value((-80.0)), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_3627, undefined, t196038, uint32_t(4)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t196036, NM(181), SITE(128824), t196037, uint32_t(2)); }); });
(void)({ const Value t196039 = P14_86243; ({ const Value t196040[] = {({ const Value t196041[] = {Value(134.0), Value(46.0), Value(178.0), Value(44.0), Value(5.0)}; call(G.pan2_3630, undefined, t196041, uint32_t(5)); }), listed({Value(66.0), Value(80.0), Value(90.0)}), Value(0.55)}; invoke(t196039, NM(181), SITE(128825), t196040, uint32_t(3)); }); });
(void)({ const Value t196042[] = {P14_86243, listed({listed({Value((-22.0)), Value(150.0), Value(3.0)}), listed({Value(14.0), Value(153.0), Value(2.0)})}), Value(0.72)}; call(G.crowd2_3741, undefined, t196042, uint32_t(3)); });
(void)({ const Value t196043 = P14_86243; ({ const Value t196044[] = {({ const Value t196045[] = {Value(46.0), Value(98.0), Value(80.0), Value(116.0), Value(2.0)}; call(G.bx_3628, undefined, t196045, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(44.0)})}; invoke(t196043, NM(96), SITE(128826), t196044, uint32_t(2)); }); });
(void)({ const Value t196046[] = {P14_86243, listed({listed({Value((-58.0)), Value(156.0), Value(0.0)}), listed({Value(58.0), Value(158.0), Value(1.0)})}), Value(0.98)}; call(G.crowd2_3741, undefined, t196046, uint32_t(3)); });
(void)({ const Value t196047[] = {P14_86243, listed({listed({Value((-46.0)), Value(150.0), Value(4.0)}), listed({Value(43.0), Value(149.0), Value(0.0)})}), Value(0.8)}; call(G.crowd2_3741, undefined, t196047, uint32_t(3)); });
for (Walk t196048(listed({Value(142.0), Value(168.0)})); t196048.next();) { Value y_86246 = t196048.now();
(void)({ const Value t196049 = P14_86243; ({ const Value t196050[] = {glue({TX(9109), y_86246, TX(9110), y_86246}), Value(2.0), TX(2549), Value(0.9)}; invoke(t196049, NM(1805), SITE(128827), t196050, uint32_t(4)); }); });
}
}
}
(void)({ const Value t196051 = P14_86243; ({ const Value t196052[] = {({ const Value t196053[] = {Value(78.0), Value(96.0), Value(82.6), Value(204.0), Value(1.6)}; call(G.bx_3628, undefined, t196053, uint32_t(5)); }), TX(1446)}; invoke(t196051, NM(96), SITE(128828), t196052, uint32_t(2)); }); });
(void)({ const Value t196054 = P14_86243; ({ const Value t196055[] = {TX(9111), Value(1.0), TX(1424), Value(0.4)}; invoke(t196054, NM(1805), SITE(128829), t196055, uint32_t(4)); }); });
(void)({ const Value t196056 = P14_86243; ({ const Value t196057[] = {r_86245, TX(1446)}; invoke(t196056, NM(181), SITE(128830), t196057, uint32_t(2)); }); });
(void)({ const Value t196058 = P14_86243; ({ const Value t196059[] = {r_86245, Value(200.0), Value(224.0), listed({listed({Value(0.0), G.SH_3636, Value(0.4)}), listed({Value(0.5), G.SH_3636, Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t196058, NM(236), SITE(128831), t196059, uint32_t(4)); }); });
(void)({ const Value t196060 = P14_86243; ({ const Value t196061[] = {r_86245, Value(0.6), TX(2505), Value(0.7)}; invoke(t196060, NM(183), SITE(128832), t196061, uint32_t(4)); }); });
(void)({ const Value t196062 = P14_86243; ({ const Value t196063[] = {({ const Value t196064[] = {Value((-84.0)), Value(200.0), Value(84.0), Value(204.0), Value(1.0)}; call(G.bx_3628, undefined, t196064, uint32_t(5)); }), TX(2562)}; invoke(t196062, NM(181), SITE(128833), t196063, uint32_t(2)); }); });
{ double x_86247 = 10.0;
for (; (x_86247 < 80.0); (void)(x_86247 = (x_86247 + 14.0))) {
(void)({ const Value t196066 = P14_86243; ({ const Value t196067[] = {({ const Value t196068[] = {Value(x_86247), Value(209.0), Value(2.4)}; call(G.ov_3629, undefined, t196068, uint32_t(3)); }), ((Jmod(x_86247, 28.0) == 10.0) ? TX(1426) : listed({Value(66.0), Value(138.0), Value(92.0)}))}; invoke(t196066, NM(96), SITE(128834), t196067, uint32_t(2)); }); });
} }
return undefined;
}
// first 118584
Value w14667(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86358 = c[0]; 
(void)({ const Value t196681[] = {P14_86358, Value(0.0), Value(217.0)}; call(G.beacon2_3749, undefined, t196681, uint32_t(3)); });
return undefined;
}
// nose 118604
Value w14670(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86363 = c[0]; 
(void)({ Value t196710 = listed({Value(106.0), Value(74.0), Value(196.0), Value(66.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4585(P14_86363, t196710, TX(12), made(SHAPE(665), {Value(152.0), Value(30.0), Value(1.05), Value(1.0), Value(2.8)})); });
Value d_86364 = ({ const Value t196711[] = {Value(76.0), Value(74.0), Value(88.0), Value(76.0), Value(5.0)}; call(G.pan2_3630, undefined, t196711, uint32_t(5)); });
(void)({ const Value t196712 = P14_86363; ({ const Value t196713[] = {d_86364, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t196712, NM(181), SITE(129029), t196713, uint32_t(2)); }); });
(void)({ const Value t196714[] = {P14_86363, TX(180), ({ const Value t196715[] = {Value(42.0), Value(78.4), Value(68.0), Value(85.6), Value(3.0)}; call(G.bx_3628, undefined, t196715, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196714, uint32_t(3)); });
(void)({ const Value t196716[] = {P14_86363, TX(1857), ({ const Value t196717[] = {Value(32.0), Value(78.4), Value(38.0), Value(85.6), Value(2.0)}; call(G.bx_3628, undefined, t196717, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196716, uint32_t(3)); });
(void)({ const Value t196718[] = {P14_86363, ({ const Value t196719[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(62.0)}; call(G.bx_3628, undefined, t196719, uint32_t(4)); }), Value(function(w14671, "", 0, {P14_86363}, 2))}; call(G.inside9_3635, undefined, t196718, uint32_t(3)); });
(void)({ const Value t196720 = P14_86363; ({ const Value t196721[] = {({ const Value t196722[] = {Value((-14.0)), Value(96.0), Value(14.0), Value(100.0), Value(1.4)}; call(G.bx_3628, undefined, t196722, uint32_t(5)); }), TX(2562)}; invoke(t196720, NM(181), SITE(129030), t196721, uint32_t(2)); }); });
for (Walk t196723(listed({Value(58.0)})); t196723.next();) { Value x_86365 = t196723.now();
(void)({ const Value t196724 = P14_86363; ({ const Value t196725[] = {glue({TX(1643), x_86365, TX(9038), add(x_86365, Value(18.0)), TX(9143)}), Value(5.0), TX(2532), Value(1.0)}; invoke(t196724, NM(1805), SITE(129031), t196725, uint32_t(4)); }); });
}
(void)f4619(P14_86363);
return undefined;
}
// bonnet 120073
Value w14748(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86710 = c[0]; 
Value d_86711 = ({ const Value t199429[] = {TX(9700)}; call(G.s_3757, undefined, t199429, uint32_t(1)); });
(void)({ const Value t199430 = P14_86710; ({ const Value t199431[] = {d_86711}; invoke(t199430, NM(181), SITE(129946), t199431, uint32_t(1)); }); });
(void)({ const Value t199432 = P14_86710; ({ const Value t199433[] = {d_86711, Value((-30.0)), Value((-12.6)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t199432, NM(236), SITE(129947), t199433, uint32_t(4)); }); });
(void)({ const Value t199434 = P14_86710; ({ const Value t199435[] = {({ const Value t199436[] = {TX(9701)}; call(G.s_3757, undefined, t199436, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t199434, NM(183), SITE(129948), t199435, uint32_t(4)); }); });
return undefined;
}
// dash 120287
Value w14754(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86754 = c[0]; 
(void)({ const Value t199871 = P14_86754; ({ const Value t199872[] = {({ const Value t199873[] = {TX(9779)}; call(G.s_3757, undefined, t199873, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t199871, NM(181), SITE(130106), t199872, uint32_t(2)); }); });
(void)({ const Value t199874 = P14_86754; ({ const Value t199875[] = {({ const Value t199876[] = {TX(9780)}; call(G.s_3757, undefined, t199876, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t199874, NM(181), SITE(130107), t199875, uint32_t(2)); }); });
(void)({ const Value t199877 = P14_86754; ({ const Value t199878[] = {({ const Value t199879[] = {TX(9780)}; call(G.s_3757, undefined, t199879, uint32_t(1)); }), Value((-49.0)), Value((-19.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.7), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t199877, NM(236), SITE(130108), t199878, uint32_t(4)); }); });
(void)({ const Value t199880 = P14_86754; ({ const Value t199881[] = {({ const Value t199882[] = {TX(9781)}; call(G.s_3757, undefined, t199882, uint32_t(1)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.7)}; invoke(t199880, NM(183), SITE(130109), t199881, uint32_t(4)); }); });
Value R3_86755 = ({ const Value t199883[] = {TX(9782)}; call(G.s_3757, undefined, t199883, uint32_t(1)); });
(void)({ const Value t199884 = P14_86754; ({ const Value t199885[] = {R3_86755, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t199884, NM(181), SITE(130110), t199885, uint32_t(2)); }); });
(void)({ const Value t199886 = P14_86754; ({ const Value t199887[] = {R3_86755, Value((-20.2)), Value((-12.8)), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.55), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.25)}), listed({Value(0.85), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.5)})})}; invoke(t199886, NM(236), SITE(130111), t199887, uint32_t(4)); }); });
for (Walk t199888(listed({Value((-30.0)), Value(22.0), Value(74.0)})); t199888.next();) { Value x_86757 = t199888.now();
(void)({ const Value t199889 = P14_86754; ({ const Value t199890[] = {glue({TX(1643), x_86757, TX(9783)}), Value(0.3), TX(1424), Value(0.6)}; invoke(t199889, NM(183), SITE(130112), t199890, uint32_t(4)); }); });
}
Value A3_86756 = ({ const Value t199891[] = {TX(9784)}; call(G.s_3757, undefined, t199891, uint32_t(1)); });
(void)({ const Value t199892 = P14_86754; ({ const Value t199893[] = {A3_86756, listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t199892, NM(181), SITE(130113), t199893, uint32_t(2)); }); });
(void)({ const Value t199894 = P14_86754; ({ const Value t199895[] = {A3_86756, Value((-40.0)), Value((-22.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.5), TX(1424), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t199894, NM(236), SITE(130114), t199895, uint32_t(4)); }); });
(void)({ const Value t199896 = P14_86754; ({ const Value t199897[] = {A3_86756, Value(0.4), TX(1424), Value(0.7)}; invoke(t199896, NM(183), SITE(130115), t199897, uint32_t(4)); }); });
(void)({ const Value t199898 = P14_86754; ({ const Value t199899[] = {({ const Value t199900[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box5_3761, undefined, t199900, uint32_t(5)); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t199898, NM(181), SITE(130116), t199899, uint32_t(2)); }); });
(void)({ const Value t199901 = P14_86754; ({ const Value t199902[] = {({ const Value t199903[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box5_3761, undefined, t199903, uint32_t(5)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t199901, NM(236), SITE(130117), t199902, uint32_t(4)); }); });
(void)({ const Value t199904 = P14_86754; ({ const Value t199905[] = {({ const Value t199906[] = {Value((-34.4)), Value((-26.6)), Value(2.3)}; call(G.ring3_3760, undefined, t199906, uint32_t(3)); }), TX(1424)}; invoke(t199904, NM(181), SITE(130118), t199905, uint32_t(2)); }); });
(void)({ const Value t199907 = P14_86754; ({ const Value t199908[] = {({ const Value t199909[] = {Value((-34.4)), Value((-26.6)), Value(1.8)}; call(G.ring3_3760, undefined, t199909, uint32_t(3)); }), TX(45)}; invoke(t199907, NM(181), SITE(130119), t199908, uint32_t(2)); }); });
(void)({ const Value t199910 = P14_86754; ({ const Value t199911[] = {({ const Value t199912[] = {Value((-27.0)), Value((-26.6)), Value(1.8)}; call(G.ring3_3760, undefined, t199912, uint32_t(3)); }), TX(1424)}; invoke(t199910, NM(181), SITE(130120), t199911, uint32_t(2)); }); });
(void)({ const Value t199913 = P14_86754; ({ const Value t199914[] = {TX(9785), Value(0.9), TX(1423), Value(1.0)}; invoke(t199913, NM(183), SITE(130121), t199914, uint32_t(4)); }); });
(void)({ const Value t199915 = P14_86754; ({ const Value t199916[] = {({ const Value t199917[] = {Value((-31.0)), Value((-31.4)), Value(1.7)}; call(G.ring3_3760, undefined, t199917, uint32_t(3)); }), TX(1424)}; invoke(t199915, NM(181), SITE(130122), t199916, uint32_t(2)); }); });
(void)({ const Value t199918 = P14_86754; ({ const Value t199919[] = {({ const Value t199920[] = {Value((-31.0)), Value((-31.4)), Value(1.1)}; call(G.ring3_3760, undefined, t199920, uint32_t(3)); }), TX(1423)}; invoke(t199918, NM(181), SITE(130123), t199919, uint32_t(2)); }); });
for (Walk t199921(listed({listed({Value((-38.0)), Value((-24.4))}), listed({Value((-24.0)), Value((-24.4))}), listed({Value((-38.0)), Value((-32.4))}), listed({Value((-24.0)), Value((-32.4))})})); t199921.next();) { const Value t199922 = listOf(t199921.now()); Value x_86758 = element(t199922, 0.0); Value y_86759 = element(t199922, 1.0);
(void)({ const Value t199923 = P14_86754; ({ const Value t199924[] = {({ const Value t199925[] = {x_86758, y_86759, Value(0.5)}; call(G.ring3_3760, undefined, t199925, uint32_t(3)); }), TX(1424)}; invoke(t199923, NM(181), SITE(130124), t199924, uint32_t(2)); }); });
}
for (Walk t199926(listed({Value(22.0), Value(30.0), Value(54.0), Value(62.0)})); t199926.next();) { Value x_86760 = t199926.now();
{
(void)({ const Value t199927 = P14_86754; ({ const Value t199928[] = {({ const Value t199929[] = {x_86760, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box5_3761, undefined, t199929, uint32_t(5)); }), TX(1424)}; invoke(t199927, NM(181), SITE(130125), t199928, uint32_t(2)); }); });
(void)({ const Value t199930 = P14_86754; ({ const Value t199931[] = {({ const Value t199932[] = {x_86760, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box5_3761, undefined, t199932, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t199930, NM(183), SITE(130126), t199931, uint32_t(4)); }); });
}
}
(void)({ const Value t199933 = P14_86754; ({ const Value t199934[] = {({ const Value t199935[] = {Value(42.0), Value((-43.8)), Value(1.9)}; call(G.ring3_3760, undefined, t199935, uint32_t(3)); }), listed({Value(214.0), Value(218.0), Value(220.0)})}; invoke(t199933, NM(181), SITE(130127), t199934, uint32_t(2)); }); });
(void)({ const Value t199936 = P14_86754; ({ const Value t199937[] = {({ const Value t199938[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring3_3760, undefined, t199938, uint32_t(3)); }), TX(1424)}; invoke(t199936, NM(181), SITE(130128), t199937, uint32_t(2)); }); });
(void)({ const Value t199939 = P14_86754; ({ const Value t199940[] = {({ const Value t199941[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring3_3760, undefined, t199941, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.8)}; invoke(t199939, NM(183), SITE(130129), t199940, uint32_t(4)); }); });
(void)({ const Value t199942 = P14_86754; ({ const Value t199943[] = {({ const Value t199944[] = {TX(9786)}; call(G.s_3757, undefined, t199944, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t199942, NM(181), SITE(130130), t199943, uint32_t(2)); }); });
(void)({ const Value t199945 = P14_86754; ({ const Value t199946[] = {({ const Value t199947[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box5_3761, undefined, t199947, uint32_t(5)); }), TX(2531)}; invoke(t199945, NM(181), SITE(130131), t199946, uint32_t(2)); }); });
(void)({ const Value t199948 = P14_86754; ({ const Value t199949[] = {({ const Value t199950[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box5_3761, undefined, t199950, uint32_t(5)); }), Value(0.35), TX(1424), Value(0.7)}; invoke(t199948, NM(183), SITE(130132), t199949, uint32_t(4)); }); });
(void)({ const Value t199951 = P14_86754; ({ const Value t199952[] = {({ const Value t199953[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring3_3760, undefined, t199953, uint32_t(3)); }), TX(1423)}; invoke(t199951, NM(181), SITE(130133), t199952, uint32_t(2)); }); });
(void)({ const Value t199954 = P14_86754; ({ const Value t199955[] = {({ const Value t199956[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring3_3760, undefined, t199956, uint32_t(3)); }), Value((-36.2)), Value((-13.4)), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.4), TX(1424), Value(0.15)}), listed({Value(0.62), TX(1575), Value(0.5)}), listed({Value(0.78), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t199954, NM(236), SITE(130134), t199955, uint32_t(4)); }); });
(void)({ const Value t199957 = P14_86754; ({ const Value t199958[] = {({ const Value t199959[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring3_3760, undefined, t199959, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t199957, NM(183), SITE(130135), t199958, uint32_t(4)); }); });
(void)({ const Value t199960 = P14_86754; ({ const Value t199961[] = {({ const Value t199962[] = {Value(0.0), Value((-24.8)), Value(10.0)}; call(G.ring3_3760, undefined, t199962, uint32_t(3)); }), TX(1424)}; invoke(t199960, NM(181), SITE(130136), t199961, uint32_t(2)); }); });
(void)({ const Value t199963 = P14_86754; ({ const Value t199964[] = {({ const Value t199965[] = {TX(9787)}; call(G.s_3757, undefined, t199965, uint32_t(1)); }), TX(1424)}; invoke(t199963, NM(181), SITE(130137), t199964, uint32_t(2)); }); });
(void)({ const Value t199966 = P14_86754; ({ const Value t199967[] = {({ const Value t199968[] = {TX(9788)}; call(G.s_3757, undefined, t199968, uint32_t(1)); }), TX(1424)}; invoke(t199966, NM(181), SITE(130138), t199967, uint32_t(2)); }); });
(void)({ const Value t199969 = P14_86754; ({ const Value t199970[] = {({ const Value t199971[] = {TX(9789)}; call(G.s_3757, undefined, t199971, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t199969, NM(181), SITE(130139), t199970, uint32_t(2)); }); });
return undefined;
}
// ov2 121132
Value w14791(const Call& c) { (void)c;     Value x_87014 = c[0]; Value y_87015 = c[1]; Value a2_87016 = c[2]; Value t201535 = c[3]; if (t201535.undef()) t201535 = a2_87016; Value b_87017 = t201535; 
return glue({TX(1643), Value((num(x_87014) - num(a2_87016))), TX(1), y_87015, TX(8825), a2_87016, TX(1), b_87017, TX(2595), Value((2.0 * num(a2_87016))), TX(8826), a2_87016, TX(1), b_87017, TX(2595), Value(((-2.0) * num(a2_87016))), TX(8827)});
}
// dash 122015
Value w14837(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87289 = c[0]; 
(void)({ const Value t203386 = P14_87289; ({ const Value t203387[] = {({ const Value t203388[] = {Value(25.0), Value(23.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box6_3787, undefined, t203388, uint32_t(5)); }), TX(1424)}; invoke(t203386, NM(181), SITE(131306), t203387, uint32_t(2)); }); });
(void)({ const Value t203389 = P14_87289; ({ const Value t203390[] = {({ const Value t203391[] = {Value(26.4), Value(24.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box6_3787, undefined, t203391, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t203389, NM(236), SITE(131307), t203390, uint32_t(4)); }); });
(void)({ const Value t203392 = P14_87289; ({ const Value t203393[] = {({ const Value t203394[] = {Value(36.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box6_3787, undefined, t203394, uint32_t(4)); }), TX(1424)}; invoke(t203392, NM(181), SITE(131308), t203393, uint32_t(2)); }); });
Value d_87290 = ({ const Value t203395[] = {TX(10399)}; call(G.shut_3784, undefined, t203395, uint32_t(1)); });
(void)({ const Value t203396 = P14_87289; ({ const Value t203397[] = {d_87290, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t203396, NM(181), SITE(131309), t203397, uint32_t(2)); }); });
(void)({ const Value t203398 = P14_87289; ({ const Value t203399[] = {d_87290, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(44.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.9)})})}; invoke(t203398, NM(236), SITE(131310), t203399, uint32_t(4)); }); });
(void)({ const Value t203400 = P14_87289; ({ const Value t203401[] = {({ const Value t203402[] = {TX(10400)}; call(G.shut_3784, undefined, t203402, uint32_t(1)); }), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t203400, NM(236), SITE(131311), t203401, uint32_t(4)); }); });
(void)({ const Value t203403 = P14_87289; ({ const Value t203404[] = {({ const Value t203405[] = {TX(10401)}; call(G.shut_3784, undefined, t203405, uint32_t(1)); }), Value((-45.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(48.0), Value(52.0), Value(55.0)})})})}; invoke(t203403, NM(236), SITE(131312), t203404, uint32_t(4)); }); });
(void)({ const Value t203406 = P14_87289; ({ const Value t203407[] = {({ const Value t203408[] = {TX(10402)}; call(G.run4_3785, undefined, t203408, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t203406, NM(183), SITE(131313), t203407, uint32_t(4)); }); });
(void)({ const Value t203409 = P14_87289; ({ const Value t203410[] = {({ const Value t203411[] = {TX(10403)}; call(G.run4_3785, undefined, t203411, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t203409, NM(183), SITE(131314), t203410, uint32_t(4)); }); });
(void)({ const Value t203412 = P14_87289; ({ const Value t203413[] = {({ const Value t203414[] = {TX(10404)}; call(G.shut_3784, undefined, t203414, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t203412, NM(181), SITE(131315), t203413, uint32_t(2)); }); });
(void)({ const Value t203415 = P14_87289; ({ const Value t203416[] = {({ const Value t203417[] = {TX(10405)}; call(G.run4_3785, undefined, t203417, uint32_t(1)); }), Value(0.5), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.6)}; invoke(t203415, NM(183), SITE(131316), t203416, uint32_t(4)); }); });
(void)({ const Value t203418[] = {P14_87289, Value((-42.0)), Value((-32.6)), Value(13.4), Value(8.2), Value(3.0), Value(3.0)}; call(G.vent3_3795, undefined, t203418, uint32_t(7)); });
(void)({ const Value t203419 = P14_87289; ({ const Value t203420[] = {({ const Value t203421[] = {Value((-42.0)), Value((-41.4)), Value(13.4), Value(7.0), Value(0.8)}; call(G.box6_3787, undefined, t203421, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t203419, NM(181), SITE(131317), t203420, uint32_t(2)); }); });
(void)({ const Value t203422 = P14_87289; ({ const Value t203423[] = {({ const Value t203424[] = {Value((-36.0)), Value((-37.8)), Value(2.4)}; call(G.ov2_3786, undefined, t203424, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t203422, NM(181), SITE(131318), t203423, uint32_t(2)); }); });
(void)({ const Value t203425 = P14_87289; ({ const Value t203426[] = {TX(10406), Value(0.7), TX(2549), Value(0.8)}; invoke(t203425, NM(183), SITE(131319), t203426, uint32_t(4)); }); });
(void)({ const Value t203427 = P14_87289; ({ const Value t203428[] = {({ const Value t203429[] = {TX(10407)}; call(G.shut_3784, undefined, t203429, uint32_t(1)); }), Value((-56.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t203427, NM(236), SITE(131320), t203428, uint32_t(4)); }); });
(void)({ const Value t203430[] = {P14_87289, Value(29.0), Value((-31.6)), Value(12.0), Value(7.6), Value(3.0), Value(3.0)}; call(G.vent3_3795, undefined, t203430, uint32_t(7)); });
(void)({ const Value t203431[] = {P14_87289, Value(42.4), Value((-32.2)), Value(12.0), Value(7.2), Value(3.0), Value(3.0)}; call(G.vent3_3795, undefined, t203431, uint32_t(7)); });
(void)({ const Value t203432 = P14_87289; ({ const Value t203433[] = {({ const Value t203434[] = {Value(29.0), Value((-40.0)), Value(25.6), Value(6.2), Value(0.5)}; call(G.box6_3787, undefined, t203434, uint32_t(5)); }), TX(1424)}; invoke(t203432, NM(181), SITE(131321), t203433, uint32_t(2)); }); });
(void)({ const Value t203435 = P14_87289; ({ const Value t203436[] = {({ const Value t203437[] = {Value(35.0), Value((-37.6)), Value(13.0), Value(2.4)}; call(G.box6_3787, undefined, t203437, uint32_t(4)); }), listed({Value(54.0), Value(70.0), Value(58.0)}), Value(0.7)}; invoke(t203435, NM(181), SITE(131322), t203436, uint32_t(3)); }); });
(void)({ const Value t203438 = P14_87289; ({ const Value t203439[] = {({ const Value t203440[] = {Value(31.8), Value((-37.0)), Value(1.5)}; call(G.ov2_3786, undefined, t203440, uint32_t(3)); }), TX(2532), Value(0.8)}; invoke(t203438, NM(181), SITE(131323), t203439, uint32_t(3)); }); });
(void)({ const Value t203441 = P14_87289; ({ const Value t203442[] = {({ const Value t203443[] = {Value(51.8), Value((-37.0)), Value(1.5)}; call(G.ov2_3786, undefined, t203443, uint32_t(3)); }), TX(2532), Value(0.8)}; invoke(t203441, NM(181), SITE(131324), t203442, uint32_t(3)); }); });
(void)({ const Value t203444 = P14_87289; ({ const Value t203445[] = {({ const Value t203446[] = {Value(29.0), Value((-51.0)), Value(25.6), Value(9.6), Value(0.6)}; call(G.box6_3787, undefined, t203446, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t203444, NM(181), SITE(131325), t203445, uint32_t(2)); }); });
for (Walk t203447(listed({Value(33.4), Value(41.8), Value(50.2)})); t203447.next();) { Value x_87291 = t203447.now();
{
(void)({ const Value t203448 = P14_87289; ({ const Value t203449[] = {({ const Value t203450[] = {x_87291, Value((-46.2)), Value(3.0)}; call(G.ov2_3786, undefined, t203450, uint32_t(3)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t203448, NM(181), SITE(131326), t203449, uint32_t(2)); }); });
(void)({ const Value t203451 = P14_87289; ({ const Value t203452[] = {glue({TX(1643), x_87291, TX(10408)}), Value(0.7), TX(2549), Value(0.8)}; invoke(t203451, NM(183), SITE(131327), t203452, uint32_t(4)); }); });
}
}
(void)({ const Value t203453 = P14_87289; ({ const Value t203454[] = {({ const Value t203455[] = {Value(56.0), Value((-33.0)), Value(3.4), Value(2.4), Value(0.4)}; call(G.box6_3787, undefined, t203455, uint32_t(5)); }), TX(45), Value(0.85)}; invoke(t203453, NM(181), SITE(131328), t203454, uint32_t(3)); }); });
return undefined;
}
// dash 123688
Value w14908(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87640 = c[0]; 
(void)({ const Value t206605 = P14_87640; ({ const Value t206606[] = {TX(10994), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t206605, NM(181), SITE(132381), t206606, uint32_t(2)); }); });
(void)({ const Value t206607 = P14_87640; ({ const Value t206608[] = {TX(10995), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.75)})})}; invoke(t206607, NM(236), SITE(132382), t206608, uint32_t(4)); }); });
(void)({ const Value t206609 = P14_87640; ({ const Value t206610[] = {TX(10996), TX(1424)}; invoke(t206609, NM(181), SITE(132383), t206610, uint32_t(2)); }); });
(void)({ const Value t206611 = P14_87640; ({ const Value t206612[] = {TX(10997), Value(0.6), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t206611, NM(183), SITE(132384), t206612, uint32_t(4)); }); });

(void)f14909(30.0, (-24.0), 9.0, 8.0, P14_87640);
(void)({ const Value t206613 = P14_87640; ({ const Value t206614[] = {TX(10998), Value((-60.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(167.0)})})})}; invoke(t206613, NM(236), SITE(132385), t206614, uint32_t(4)); }); });
(void)({ const Value t206615 = P14_87640; ({ const Value t206616[] = {TX(10999), Value(0.5), TX(1424), Value(0.6)}; invoke(t206615, NM(183), SITE(132386), t206616, uint32_t(4)); }); });
(void)f14909((-47.0), (-22.0), 12.4, 5.0, P14_87640);
(void)f14909((-33.6), (-22.0), 12.4, 5.0, P14_87640);
(void)f14909((-73.0), (-22.6), 9.4, 5.6, P14_87640);
for (Walk t206617(listed({Value((-48.0)), Value((-40.4)), Value((-32.8))})); t206617.next();) { Value x_87647 = t206617.now();
{
(void)({ const Value t206618 = P14_87640; ({ const Value t206619[] = {({ const Value t206620[] = {x_87647, Value((-29.4)), Value(3.0)}; call(G.ell_3835, undefined, t206620, uint32_t(3)); }), TX(1424)}; invoke(t206618, NM(181), SITE(132387), t206619, uint32_t(2)); }); });
(void)({ const Value t206621 = P14_87640; ({ const Value t206622[] = {({ const Value t206623[] = {x_87647, Value((-29.4)), Value(2.1)}; call(G.ell_3835, undefined, t206623, uint32_t(3)); }), TX(2510)}; invoke(t206621, NM(181), SITE(132388), t206622, uint32_t(2)); }); });
(void)({ const Value t206624 = P14_87640; ({ const Value t206625[] = {glue({TX(1643), x_87647, TX(11000), add(x_87647, Value(0.9)), TX(11001)}), Value(0.4), TX(2549), Value(0.9)}; invoke(t206624, NM(183), SITE(132389), t206625, uint32_t(4)); }); });
}
}
(void)({ const Value t206626 = P14_87640; ({ const Value t206627[] = {({ const Value t206628[] = {Value((-40.4)), Value((-36.4)), Value(21.0), Value(5.0), Value(0.8)}; call(G.box7_3836, undefined, t206628, uint32_t(5)); }), TX(1424)}; invoke(t206626, NM(181), SITE(132390), t206627, uint32_t(2)); }); });
(void)({ const Value t206629 = P14_87640; ({ const Value t206630[] = {({ const Value t206631[] = {Value((-40.4)), Value((-42.4)), Value(21.0), Value(5.2), Value(0.8)}; call(G.box7_3836, undefined, t206631, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t206629, NM(181), SITE(132391), t206630, uint32_t(2)); }); });
(void)({ const Value t206632 = P14_87640; ({ const Value t206633[] = {({ const Value t206634[] = {Value((-40.4)), Value((-41.4)), Value(9.0), Value(1.8), Value(0.3)}; call(G.box7_3836, undefined, t206634, uint32_t(5)); }), TX(1424)}; invoke(t206632, NM(181), SITE(132392), t206633, uint32_t(2)); }); });
(void)({ const Value t206635 = P14_87640; ({ const Value t206636[] = {({ const Value t206637[] = {Value((-47.6)), Value((-48.0)), Value(1.8)}; call(G.ell_3835, undefined, t206637, uint32_t(3)); }), TX(45)}; invoke(t206635, NM(181), SITE(132393), t206636, uint32_t(2)); }); });
(void)({ const Value t206638 = P14_87640; ({ const Value t206639[] = {({ const Value t206640[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_3835, undefined, t206640, uint32_t(3)); }), TX(1424)}; invoke(t206638, NM(181), SITE(132394), t206639, uint32_t(2)); }); });
(void)({ const Value t206641 = P14_87640; ({ const Value t206642[] = {({ const Value t206643[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_3835, undefined, t206643, uint32_t(3)); }), Value(0.7), TX(2549), Value(0.9)}; invoke(t206641, NM(183), SITE(132395), t206642, uint32_t(4)); }); });
(void)({ const Value t206644 = P14_87640; ({ const Value t206645[] = {TX(11002), Value(1.4), TX(2531), Value(1.0)}; invoke(t206644, NM(183), SITE(132396), t206645, uint32_t(4)); }); });
(void)({ const Value t206646 = P14_87640; ({ const Value t206647[] = {({ const Value t206648[] = {Value((-39.6)), Value((-44.0)), Value(2.1), Value(3.0)}; call(G.ell_3835, undefined, t206648, uint32_t(4)); }), Value((-47.0)), Value((-41.0)), listed({listed({Value(0.0), TX(2532)}), listed({Value(1.0), TX(1423)})})}; invoke(t206646, NM(236), SITE(132397), t206647, uint32_t(4)); }); });
(void)({ const Value t206649 = P14_87640; ({ const Value t206650[] = {TX(11003), Value(0.5), TX(1424), Value(0.7)}; invoke(t206649, NM(183), SITE(132398), t206650, uint32_t(4)); }); });
(void)({ const Value t206651[] = {P14_87640, Value((-52.0)), Value(20.0)}; call(G.mirror7_3841, undefined, t206651, uint32_t(3)); });
return undefined;
}
// bonnet 127731
Value w15078(const Call& c) { (void)c;     Value P14_88664 = c[0]; 
Value N8_88665 = TX(12432);
(void)({ const Value t213539 = P14_88664; ({ const Value t213540[] = {N8_88665, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.55), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t213539, NM(236), SITE(135121), t213540, uint32_t(4)); }); });
(void)({ const Value t213541 = P14_88664; ({ const Value t213542[] = {TX(12433), Value(0.4), TX(2505), Value(0.6)}; invoke(t213541, NM(183), SITE(135122), t213542, uint32_t(4)); }); });
(void)({ const Value t213543 = P14_88664; ({ const Value t213544[] = {TX(12434), Value(0.5), TX(1416), Value(0.5)}; invoke(t213543, NM(183), SITE(135123), t213544, uint32_t(4)); }); });
for (Walk t213545(listed({Value(14.6), Value(35.4)})); t213545.next();) { Value x_88666 = t213545.now();
{
Value V3_88667 = glue({TX(1643), Value((num(x_88666) - 6.4)), TX(12274), add(x_88666, Value(6.4)), TX(12274), add(x_88666, Value(7.6)), TX(12176), Value((num(x_88666) - 7.6)), TX(12177)});
(void)({ const Value t213546 = P14_88664; ({ const Value t213547[] = {V3_88667, TX(1416)}; invoke(t213546, NM(181), SITE(135124), t213547, uint32_t(2)); }); });
(void)({ const Value t213548 = P14_88664; ({ const Value t213549[] = {glue({TX(1643), Value((num(x_88666) - 6.0)), TX(12435), add(x_88666, Value(6.0)), TX(12435), add(x_88666, Value(7.0)), TX(12176), Value((num(x_88666) - 7.0)), TX(12177)}), TX(1424)}; invoke(t213548, NM(181), SITE(135125), t213549, uint32_t(2)); }); });
}
}
(void)({ const Value t213550 = P14_88664; ({ const Value t213551[] = {TX(12436), TX(1424), Value(0.85)}; invoke(t213550, NM(181), SITE(135126), t213551, uint32_t(3)); }); });
(void)({ const Value t213552 = P14_88664; ({ const Value t213553[] = {TX(12437), Value(0.9), TX(1424), Value(0.95)}; invoke(t213552, NM(183), SITE(135127), t213553, uint32_t(4)); }); });
return undefined;
}
// function 128465
Value w15102(const Call& c) { (void)c;   const Value s2_88879 = c.fn->held_()[0];  const Value t214840 = listOf(c[0]); Value x_88883 = element(t214840, 0.0); Value y_88884 = element(t214840, 1.0); 
return glue({Value((num(s2_88879) * num(x_88883))), TX(1), y_88884});
}
// function 131625
Value w15357(const Call& c) { (void)c;     Value a2_90116 = c[0]; Value b_90117 = c[1]; 
return Value(({ Value t220243 = get(element(a2_90116, 1.0), NM(1125), SITE(137740)); (num(t220243) - num(get(element(b_90117, 1.0), NM(1125), SITE(137741)))); }));
}
// KEEP 131876
Value w15381(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.KEEP5_4296);
}
// function 132029
Value w15400(const Call& c) { (void)c;   const Value x_90292 = c.fn->held_()[0]; const Value PX_90296 = c.fn->held_()[1]; const double r_90294 = num(c.fn->held_()[2]);  Value X__90298 = c[0]; Value z__90299 = c[1]; 
return add(x_90292, Value(((num(({ const Value t220778[] = {X__90298, z__90299}; call(PX_90296, undefined, t220778, uint32_t(2)); })) - num(x_90292)) * r_90294)));
}
// function 132102
Value w15414(const Call& c) { (void)c;   const Value f3_90366 = c.fn->held_()[0]; const Value r_90367 = c.fn->held_()[1];  Value i_90396 = c[0]; 
return Value((num(({ Value t220910 = element(f3_90366, i_90396); add(t220910, element(r_90367, i_90396)); })) / 2.0));
}
// sheet 132256
Value w15434(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1321), SITE(138433)))) {
return get(self, NM(1321), SITE(138434));
}
Value c2_90477 = ({ const Value t221056 = ({ const Value t221054 = ({ const Value t221052 = global(NM(5), SITE(138435)); ({ const Value t221053[] = {TX(18)}; invoke(t221052, NM(39), SITE(138436), t221053, uint32_t(1)); }); }); ({ const Value t221055[] = {TX(19)}; invoke(t221054, NM(41), SITE(138437), t221055, uint32_t(1)); }); }); set(self, NM(128), t221056, SITE(138438)); t221056; });
(void)({ const Value t221059 = ({ const Value t221057 = get(self, NM(312), SITE(138439)); ({ const Value t221058[] = {Value(1024.0), Value(1024.0)}; invoke(t221057, NM(1321), SITE(138440), t221058, uint32_t(2)); }); }); set(self, NM(1321), t221059, SITE(138441)); t221059; });
for (Walk t221060(listed({Value(0.0), Value(1.0)})); t221060.next();) { Value inner2_90478 = t221060.now();
{
(void)({ const double t221061 = 512.0; set(get(c2_90477, NM(1498), SITE(138442)), NM(27), Value(t221061), SITE(138443)); t221061; });
(void)({ const double t221062 = 280.0; set(get(c2_90477, NM(1498), SITE(138444)), NM(40), Value(t221062), SITE(138445)); t221062; });
(void)({ const Value t221063 = c2_90477; ({ const Value t221064[] = {Value((512.0 / 10.3)), Value(0.0), Value(0.0), Value((-50.0)), Value(256.0), Value(280.0)}; invoke(t221063, NM(1039), SITE(138446), t221064, uint32_t(6)); }); });
(void)f3302(({ const Value t221065[] = {c2_90477, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_2693, t221065, uint32_t(3)); }), 10.3, 5.6, inner2_90478);
(void)({ const Value t221066 = get(self, NM(312), SITE(138447)); ({ const Value t221067[] = {get(self, NM(1321), SITE(138448)), get(c2_90477, NM(1498), SITE(138449)), Value((num(inner2_90478) * 512.0)), Value(744.0), Value(false)}; invoke(t221066, NM(161), SITE(138450), t221067, uint32_t(5)); }); });
}
}
(void)({ const Value t221068 = get(self, NM(312), SITE(138451)); ({ const Value t221069[] = {get(self, NM(1321), SITE(138452))}; invoke(t221068, NM(3091), SITE(138453), t221069, uint32_t(1)); }); });
return get(self, NM(1321), SITE(138454));
}
// gl2 133953
Value w15556(const Call& c) { (void)c;     Value A3_91357 = c[0]; 
return ((less(({ Value t223300; t223300 = ({ const Value t223301 = get(get(A3_91357, NM(312), SITE(140350)), NM(3273), SITE(140351)); if (t223301.none()) goto L223299; get(t223301, NM(3270), SITE(140352)); }); L223299: t223300; }), Value(0.02), 1) && ({ Value t223302 = get(get(get(A3_91357, NM(312), SITE(140353)), NM(3273), SITE(140354)), NM(3269), SITE(140355)); !equal(t223302, get(get(get(A3_91357, NM(312), SITE(140356)), NM(3273), SITE(140357)), NM(204), SITE(140358))); })) ? get(get(get(A3_91357, NM(312), SITE(140347)), NM(3273), SITE(140348)), NM(3269), SITE(140349)) : null);
}
// bodies 134480
Value w15617(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_91638 = c[0]; Value far7_91639 = c[1]; Value K_91640 = c[2]; Value L3_91641 = c[3]; Value lit6_91642 = c[4]; Value O2_91643 = c[5]; Value seen2_91644 = c[6]; Value roofed3_91645 = c[7]; 
Value gl_91646 = get(self, NM(312), SITE(141310)); Value g_91647 = get(gl_91646, NM(236), SITE(141311)); Value sun_91648 = get(get(K_91640, NM(321), SITE(141312)), NM(262), SITE(141313)); double a2_91650 = Jmax(0.02, std::sin(num(get(sun_91648, NM(324), SITE(141314)))));
(void)({ const Value t224357 = g_91647; ({ const Value t224358[] = {get(g_91647, NM(1673), SITE(141315))}; invoke(t224357, NM(3222), SITE(141316), t224358, uint32_t(1)); }); });
(void)({ const Value t224359 = gl_91646; ({ const Value t224360[] = {TX(660), made(SHAPE(2168), {Value(0.0), seen2_91644, Value(0.0), listed({Value(({ double t224361 = std::sin(num(get(sun_91648, NM(327), SITE(141317)))); (t224361 * std::cos(num(get(sun_91648, NM(324), SITE(141318))))); })), Value(a2_91650), Value(({ double t224362 = (-std::cos(num(get(sun_91648, NM(327), SITE(141319))))); (t224362 * std::cos(num(get(sun_91648, NM(324), SITE(141320))))); }))}), Value((truthy(roofed3_91645) ? 0.0 : ({ double t224364 = Jmin(1.0, num(get(L3_91641, NM(282), SITE(141321)))); (t224364 * num(({ const Value t224363[] = {Value(std::sin(num(get(sun_91648, NM(324), SITE(141322))))), Value((-0.02)), Value(0.06)}; call(G.ease_225, undefined, t224363, uint32_t(3)); }))); }))), listed({Value(f15618(0.0, L3_91641)), Value(f15618(1.0, L3_91641)), Value(f15618(2.0, L3_91641))}), listed({Value(f15618(3.0, L3_91641)), Value(f15618(4.0, L3_91641)), Value(f15618(5.0, L3_91641))})})}; invoke(t224359, NM(599), SITE(141323), t224360, uint32_t(2)); }); });

{ Value n3_91657 = lengthOf(near13_91638, SITE(141324));
for (; truthy(({ const double t224366 = num(n3_91657); n3_91657 = Value((t224366 - 1.0)); t224366; })); ) {
{
Value q2_91658 = element(near13_91638, n3_91657);
bool on13_91659 = false;
for (Walk t224367(get(q2_91658, NM(440), SITE(141325))); t224367.next();) { Value i_91660 = t224367.now();
if (truthy(({ Value t224369; t224369 = ({ const Value t224370 = i_91660; if (t224370.none()) goto L224368; get(t224370, NM(444), SITE(141326)); }); L224368: t224369; }))) {
{
if (!on13_91659) {
{
(void)({ const Value t224371 = gl_91646; ({ const Value t224372[] = {TX(2491), ({ const Value t224373[] = {q2_91658}; call(O2_91643, undefined, t224373, uint32_t(1)); })}; invoke(t224371, NM(179), SITE(141327), t224372, uint32_t(2)); }); });
(void)(on13_91659 = true);
}
}
(void)f15619(i_91660, gl_91646, lit6_91642);
}
}
}
}
} }
Value edge5_91652 = ({ const Value t224374 = near13_91638; ({ const Value t224375[] = {Value(function(w15621, "", 1, {K_91640, seen2_91644}, 2))}; invoke(t224374, NM(52), SITE(141328), t224375, uint32_t(1)); }); });
if (truthy(lengthOf(edge5_91652, SITE(141329)))) {
{
(void)({ const Value t224376 = gl_91646; ({ const Value t224377[] = {TX(13451), Value(1.0)}; invoke(t224376, NM(179), SITE(141330), t224377, uint32_t(2)); }); });

(void)({ const Value t224378 = g_91647; ({ const Value t224379[] = {Value(false), Value(false), Value(false), Value(false)}; invoke(t224378, NM(3345), SITE(141331), t224379, uint32_t(4)); }); });
(void)f15623(edge5_91652, gl_91646, O2_91643, lit6_91642);
(void)({ const Value t224380 = g_91647; ({ const Value t224381[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t224380, NM(3345), SITE(141332), t224381, uint32_t(4)); }); });
(void)({ const Value t224382 = g_91647; ({ const Value t224383[] = {get(g_91647, NM(1673), SITE(141333))}; invoke(t224382, NM(1674), SITE(141334), t224383, uint32_t(1)); }); });
(void)({ const Value t224384 = g_91647; ({ const Value t224385[] = {get(g_91647, NM(3293), SITE(141335))}; invoke(t224384, NM(3294), SITE(141336), t224385, uint32_t(1)); }); });
(void)f15623(edge5_91652, gl_91646, O2_91643, lit6_91642);
(void)({ const Value t224386 = g_91647; ({ const Value t224387[] = {get(g_91647, NM(1673), SITE(141337))}; invoke(t224386, NM(3222), SITE(141338), t224387, uint32_t(1)); }); });
(void)({ const Value t224388 = gl_91646; ({ const Value t224389[] = {TX(13451), Value(0.0)}; invoke(t224388, NM(179), SITE(141339), t224389, uint32_t(2)); }); });
}
}
(void)({ const Value t224390 = gl_91646; ({ const Value t224391[] = {TX(13452), Value(1000000.0)}; invoke(t224390, NM(179), SITE(141340), t224391, uint32_t(2)); }); });
for (Walk t224392(far7_91639); t224392.next();) { Value q2_91666 = t224392.now();
{
(void)({ const Value t224393 = gl_91646; ({ const Value t224394[] = {TX(2491), ({ const Value t224395 = self; ({ const Value t224396[] = {q2_91666, get(self, NM(805), SITE(141341))}; invoke(t224395, NM(3353), SITE(141342), t224396, uint32_t(2)); }); })}; invoke(t224393, NM(179), SITE(141343), t224394, uint32_t(2)); }); });
(void)f15619(q2_91666, gl_91646, lit6_91642);
}
}
(void)({ const Value t224397 = g_91647; ({ const Value t224398[] = {get(g_91647, NM(1673), SITE(141344))}; invoke(t224397, NM(1674), SITE(141345), t224398, uint32_t(1)); }); });
return undefined;
}
// door 135466
Value w15724(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92267 = c[0]; 
Value L3_92268 = TX(13516);
(void)({ const Value t225970 = D9_92267; ({ const Value t225971[] = {L3_92268, listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t225970, NM(181), SITE(142413), t225971, uint32_t(2)); }); });
(void)({ const Value t225972 = D9_92267; ({ const Value t225973[] = {L3_92268, listed({listed({Value(0.0), TX(1424), Value(0.72)}), listed({Value(0.6), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t225972, NM(236), SITE(142414), t225973, uint32_t(2)); }); });
(void)({ const Value t225974 = D9_92267; ({ const Value t225975[] = {TX(13517), Value(0.5), TX(1424), Value(0.8)}; invoke(t225974, NM(183), SITE(142415), t225975, uint32_t(4)); }); });
(void)({ const Value t225976 = D9_92267; ({ const Value t225977[] = {TX(13518), Value(0.45), TX(1424), Value(0.7)}; invoke(t225976, NM(183), SITE(142416), t225977, uint32_t(4)); }); });
Value I2_92269 = TX(13519);
(void)({ const Value t225978 = D9_92267; ({ const Value t225979[] = {I2_92269, listed({Value(74.0), Value(78.0), Value(84.0)})}; invoke(t225978, NM(181), SITE(142417), t225979, uint32_t(2)); }); });
(void)({ const Value t225980 = D9_92267; ({ const Value t225981[] = {I2_92269, listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(1.0), TX(1424), Value(0.06)})})}; invoke(t225980, NM(236), SITE(142418), t225981, uint32_t(2)); }); });
(void)({ const Value t225982 = D9_92267; ({ const Value t225983[] = {I2_92269, Value(0.4), TX(1424), Value(0.7)}; invoke(t225982, NM(47), SITE(142419), t225983, uint32_t(4)); }); });
(void)({ const Value t225984[] = {D9_92267, Value(5.0), Value(8.6), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.opener_4135, undefined, t225984, uint32_t(4)); });
(void)({ const Value t225985 = D9_92267; ({ const Value t225986[] = {({ const Value t225987 = D9_92267; ({ const Value t225988[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t225987, NM(15), SITE(142420), t225988, uint32_t(3)); }); }), TX(1424)}; invoke(t225985, NM(181), SITE(142421), t225986, uint32_t(2)); }); });
(void)({ const Value t225989 = D9_92267; ({ const Value t225990[] = {({ const Value t225991 = D9_92267; ({ const Value t225992[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t225991, NM(15), SITE(142422), t225992, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.8)}; invoke(t225989, NM(47), SITE(142423), t225990, uint32_t(4)); }); });
(void)({ const Value t225993 = D9_92267; ({ const Value t225994[] = {TX(13520), listed({Value(30.0), Value(33.0), Value(38.0)}), Value(1.0), Value(5.0)}; invoke(t225993, NM(181), SITE(142424), t225994, uint32_t(4)); }); });
(void)({ const Value t225995 = D9_92267; ({ const Value t225996[] = {TX(13521), Value(0.6), listed({Value(104.0), Value(112.0), Value(124.0)}), Value(0.6), Value(5.0)}; invoke(t225995, NM(183), SITE(142425), t225996, uint32_t(5)); }); });
(void)({ const Value t225997[] = {D9_92267, Value(8.0), Value(34.0), Value(6.6), listed({Value(48.0), Value(48.0), Value(46.0)})}; call(G.speaker2_4134, undefined, t225997, uint32_t(5)); });
return undefined;
}
// function 135836
Value w15749(const Call& c) { (void)c;   const Value u_92341 = c.fn->held_()[0]; const Value v_92342 = c.fn->held_()[1];  const Value t226469 = listOf(c[0]); Value a2_92343 = element(t226469, 0.0); Value b_92344 = element(t226469, 1.0); 
return listed({add(u_92341, a2_92343), add(v_92342, b_92344)});
}
// m3 137590
Value f15882(Value s2_92931) { 
return (truthy(s2_92931) ? ({ const Value t228389 = ({ const Value t228387 = s2_92931; ({ const Value t228388[] = {TX(197)}; invoke(t228387, NM(20), SITE(144037), t228388, uint32_t(1)); }); }); ({ const Value t228390[] = {Value(function(w15883, "", 1, {}, 2))}; invoke(t228389, NM(16), SITE(144038), t228390, uint32_t(1)); }); }) : null);
}
// spray 137825
Value w15923(const Call& c) { Globals& G = *now_; (void)c;     Value o_93035 = c[0]; Value u_93036 = c[1]; 
(void)({ const Value t228610[] = {o_93035, Value((G.STAND2_4228 - 0.1)), Value(9.0), Value(8.0), TX(919), TX(680)}; call(G.pose2_4244, undefined, t228610, uint32_t(6)); });
(void)({ const double t228611 = 0.24; put(o_93035, Value(3.0), Value(t228611)); t228611; });
(void)({ const double t228612 = (-0.26); put(o_93035, Value(6.0), Value(t228612)); t228612; });
(void)({ const double t228613 = ((-18.0) * G.D5_4202); put(o_93035, Value(8.0), Value(t228613)); t228613; });
(void)({ const double t228614 = (G.AN_4224 + 0.05); put(o_93035, Value(7.0), Value(t228614)); t228614; });
(void)({ const Value t228615 = o_93035; const Value t228616 = Value(11.0); const Value t228617 = element(t228615, t228616); const Value t228618 = add(t228617, Value((0.05 * std::sin((num(u_93036) * 2.7))))); put(t228615, t228616, t228618); t228618; });
(void)({ const Value t228619 = o_93035; const Value t228620 = Value(12.0); const Value t228621 = element(t228619, t228620); const Value t228622 = add(t228621, Value((0.06 * std::sin((num(u_93036) * 3.9))))); put(t228619, t228620, t228622); t228622; });
return undefined;
}
// sweep 137834
Value w15924(const Call& c) { Globals& G = *now_; (void)c;     Value o_93037 = c[0]; Value u_93038 = c[1]; 
(void)({ const Value t228623[] = {o_93037, Value((G.STAND2_4228 - 0.05)), Value(20.0), Value(24.0), TX(13723), TX(919)}; call(G.pose2_4244, undefined, t228623, uint32_t(6)); });
double s2_93039 = std::sin(((num(u_93038) * G.TAU62_4201) * 0.7));
(void)({ const Value t228624 = o_93037; const Value t228625 = Value(9.0); const Value t228626 = element(t228624, t228625); const Value t228627 = add(t228626, Value((0.12 * s2_93039))); put(t228624, t228625, t228627); t228627; });
(void)({ const Value t228628 = o_93037; const Value t228629 = Value(11.0); const Value t228630 = element(t228628, t228629); const Value t228631 = add(t228630, Value((0.1 * s2_93039))); put(t228628, t228629, t228631); t228631; });
(void)({ const double t228632 = 0.18; put(o_93037, Value(3.0), Value(t228632)); t228632; });
(void)({ const double t228633 = (-0.16); put(o_93037, Value(6.0), Value(t228633)); t228633; });
return undefined;
}
// beckon 137842
Value w15925(const Call& c) { Globals& G = *now_; (void)c;     Value o_93040 = c[0]; Value u_93041 = c[1]; 
(void)({ const Value t228634[] = {o_93040, Value(G.STAND2_4228), Value(0.0), Value(0.0), TX(959), TX(959)}; call(G.pose2_4244, undefined, t228634, uint32_t(6)); });
double s2_93042 = std::sin(((num(u_93041) * G.TAU62_4201) * 0.9));
(void)({ const Value t228635 = o_93040; const Value t228636 = Value(10.0); const Value t228637 = element(t228635, t228636); const double t228638 = (num(t228637) - (0.16 + (0.16 * s2_93042))); put(t228635, t228636, Value(t228638)); t228638; });
(void)({ const Value t228639 = o_93040; const Value t228640 = Value(12.0); const Value t228641 = element(t228639, t228640); const double t228642 = (num(t228641) - (0.16 + (0.16 * s2_93042))); put(t228639, t228640, Value(t228642)); t228642; });
(void)({ const Value t228643 = o_93040; const Value t228644 = Value(9.0); const Value t228645 = element(t228643, t228644); const Value t228646 = add(t228645, Value(0.1)); put(t228643, t228644, t228646); t228646; });
(void)({ const Value t228647 = o_93040; const Value t228648 = Value(11.0); const Value t228649 = element(t228647, t228648); const Value t228650 = add(t228649, Value(0.1)); put(t228647, t228648, t228650); t228650; });
return undefined;
}
// function 138738
Value w15980(const Call& c) { (void)c;     Value s2_93315 = c[0]; 
(void)({ const double t229531 = 1.0; set(s2_93315, NM(2469), Value(t229531), SITE(144825)); t229531; });
return undefined;
}
// tyres 138971
Value w16000(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93416 = c[0]; Value dt_93417 = c[1]; Value v_93418 = c[2]; Value w_93419 = c[3]; 
Value g_93420 = get(self, NM(3158), SITE(145205)); Value x_93421 = get(self, NM(222), SITE(145206)); double spin_93422 = Jmax(0.0, (num(w_93419) - num(v_93418))); bool slick_93423 = less(get(t_93416, NM(3474), SITE(145207)), Value(100.0), 0); Value warm15_93424 = ({ const Value t230067[] = {Value(((num(({ const Value t230068 = get(t_93416, NM(2396), SITE(145208)); !t230068.none() ? t230068 : Value(60.0); })) - (slick_93423 ? 28.0 : 45.0)) / (slick_93423 ? 32.0 : 70.0))), Value(0.12), Value(1.0)}; call(G.clamp18_4206, undefined, t230067, uint32_t(3)); }); Value ax2_93425 = (equal(get(self, NM(1848), SITE(145211)), Value(1.0)) ? get(g_93420, NM(359), SITE(145209)) : get(g_93420, NM(555), SITE(145210))); Value lock2_93426 = ({ const Value t230069 = get(t_93416, NM(977), SITE(145212)); truthy(t230069) ? t230069 : Value(0.0); }); bool moving_93427 = (less(v_93418, Value(1.2), 1) && !truthy(get(self, NM(1982), SITE(145213)))); Value u_93428 = get(self, NM(599), SITE(145214));
(void)({ const double t230070 = ((less(lock2_93426, Value(0.3), 1) && moving_93427) ? 2.0 : (((spin_93422 > 1.2) && !equal(get(self, NM(1848), SITE(145215)), Value(1.0))) ? 1.0 : 0.0)); put(u_93428, Value(0.0), Value(t230070)); t230070; });
(void)({ const double t230071 = ((less(lock2_93426, Value(0.3), 1) && moving_93427) ? 2.0 : (((spin_93422 > 1.2) && less(get(self, NM(1848), SITE(145216)), Value(0.0), 1)) ? 1.0 : 0.0)); put(u_93428, Value(1.0), Value(t230071)); t230071; });
if (((spin_93422 > 1.2) && !truthy(get(self, NM(1982), SITE(145217))))) {
{
double p_93429 = (num(({ const Value t230072[] = {Value((spin_93422 / 14.0))}; call(G.clamp18_4206, undefined, t230072, uint32_t(1)); })) * num(warm15_93424));
{ Value n3_93430 = ({ const Value t230074 = self; ({ const Value t230075[] = {Value(1.0), Value((8.0 + (44.0 * p_93429))), dt_93417}; invoke(t230074, NM(2796), SITE(145218), t230075, uint32_t(3)); }); });
for (; truthy(({ const double t230076 = num(n3_93430); n3_93430 = Value((t230076 - 1.0)); t230076; })); ) {
{
Value f3_93431 = ((equal(get(self, NM(1848), SITE(145220)), Value(2.0)) && less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) ? get(g_93420, NM(359), SITE(145219)) : ax2_93425);
(void)({ const Value t230077 = self; ({ const Value t230078[] = {Value(0.0), Value(({ double t230079 = (num(add(x_93421, f3_93431)) - 0.15); (t230079 + (num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.12)); })), Value(0.06), Value((num(v_93418) - (spin_93422 * num(({ const Value t230080[] = {Value(0.05), Value(0.16)}; call(G.between3_3469, undefined, t230080, uint32_t(2)); }))))), ({ const Value t230081[] = {Value(0.1), Value(0.5)}; call(G.between3_3469, undefined, t230081, uint32_t(2)); }), ({ const Value t230082[] = {Value(1.0), Value((1.5 + (2.6 * p_93429)))}; call(G.between3_3469, undefined, t230082, uint32_t(2)); }), Value((0.55 + (0.75 * p_93429)))}; invoke(t230077, NM(795), SITE(145221), t230078, uint32_t(7)); }); });
}
} }
if (((less(v_93418, Value(1.0), 0) && !truthy(get(self, NM(59), SITE(145222)))) && less(get(t_93416, NM(2396), SITE(145223)), Value((slick_93423 ? 40.0 : 60.0)), 0))) {
{ Value n3_93432 = ({ const Value t230084 = self; ({ const Value t230085[] = {Value(2.0), Value(10.0), dt_93417}; invoke(t230084, NM(2796), SITE(145224), t230085, uint32_t(3)); }); });
for (; truthy(({ const double t230086 = num(n3_93432); n3_93432 = Value((t230086 - 1.0)); t230086; })); ) {
(void)({ const Value t230087 = self; ({ const Value t230088[] = {Value(7.0), Value((num(add(x_93421, ax2_93425)) - 0.3)), Value(0.05), Value(((-spin_93422) * 0.2)), ({ const Value t230089[] = {Value(0.5), Value(1.6)}; call(G.between3_3469, undefined, t230089, uint32_t(2)); }), Value(0.5), Value(1.0)}; invoke(t230087, NM(795), SITE(145225), t230088, uint32_t(7)); }); });
} }
}
(void)({ const Value t230093 = ({ const Value t230090 = self; ({ const Value t230091[] = {get(self, NM(3439), SITE(145226)), add(x_93421, ax2_93425), ({ const Value t230092[] = {Value((0.25 + (p_93429 * 0.8)))}; call(G.clamp18_4206, undefined, t230092, uint32_t(1)); }), Value(0.0)}; invoke(t230090, NM(757), SITE(145227), t230091, uint32_t(4)); }); }); set(self, NM(3439), t230093, SITE(145228)); t230093; });
}
} else {
if ((!moving_93427 || less(lock2_93426, Value(0.3), 0))) {
(void)({ const double t230094 = (-1.0); set(self, NM(3439), Value(t230094), SITE(145229)); t230094; });
}
}
if ((less(lock2_93426, Value(0.3), 1) && moving_93427)) {
{
double p_93433 = ({ Value t230097 = ({ const Value t230095[] = {Value((num(v_93418) / 30.0))}; call(G.clamp18_4206, undefined, t230095, uint32_t(1)); }); (num(t230097) * num(({ const Value t230096[] = {lock2_93426}; call(G.clamp18_4206, undefined, t230096, uint32_t(1)); }))); });
{ Value n3_93434 = ({ const Value t230099 = self; ({ const Value t230100[] = {Value(3.0), Value((14.0 + (46.0 * p_93433))), dt_93417}; invoke(t230099, NM(2796), SITE(145230), t230100, uint32_t(3)); }); });
for (; truthy(({ const double t230101 = num(n3_93434); n3_93434 = Value((t230101 - 1.0)); t230101; })); ) {
(void)({ const Value t230102 = self; ({ const Value t230103[] = {Value(0.0), Value((num(add(x_93421, (less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.62), 0) ? get(g_93420, NM(359), SITE(145231)) : get(g_93420, NM(555), SITE(145232))))) - 0.1)), Value(0.05), Value((num(v_93418) * num(({ const Value t230104[] = {Value(0.25), Value(0.6)}; call(G.between3_3469, undefined, t230104, uint32_t(2)); })))), ({ const Value t230105[] = {Value(0.1), Value(0.5)}; call(G.between3_3469, undefined, t230105, uint32_t(2)); }), ({ const Value t230106[] = {Value(0.9), Value(2.3)}; call(G.between3_3469, undefined, t230106, uint32_t(2)); }), Value((0.5 + (0.55 * p_93433)))}; invoke(t230102, NM(795), SITE(145233), t230103, uint32_t(7)); }); });
} }
(void)({ const Value t230110 = ({ const Value t230107 = self; ({ const Value t230108[] = {get(self, NM(3438), SITE(145234)), add(x_93421, get(g_93420, NM(359), SITE(145235))), ({ const Value t230109[] = {Value((0.3 + (0.6 * p_93433)))}; call(G.clamp18_4206, undefined, t230109, uint32_t(1)); }), Value(0.0)}; invoke(t230107, NM(757), SITE(145236), t230108, uint32_t(4)); }); }); set(self, NM(3438), t230110, SITE(145237)); t230110; });
(void)({ const Value t230114 = ({ const Value t230111 = self; ({ const Value t230112[] = {get(self, NM(3439), SITE(145238)), add(x_93421, get(g_93420, NM(555), SITE(145239))), ({ const Value t230113[] = {Value((0.2 + (0.5 * p_93433)))}; call(G.clamp18_4206, undefined, t230113, uint32_t(1)); }), Value(0.0)}; invoke(t230111, NM(757), SITE(145240), t230112, uint32_t(4)); }); }); set(self, NM(3439), t230114, SITE(145241)); t230114; });
}
} else {
(void)({ const double t230115 = (-1.0); set(self, NM(3438), Value(t230115), SITE(145242)); t230115; });
}
if (truthy(({ const Value t230117 = ({ const Value t230116 = get(self, NM(59), SITE(145243)); !truthy(t230116) ? t230116 : Value(less(v_93418, Value(4.0), 1)); }); !truthy(t230117) ? t230117 : Value(!truthy(get(self, NM(1982), SITE(145244)))); }))) {
{
Value q2_93435 = ({ const Value t230118[] = {Value(((num(v_93418) - 12.0) / 34.0))}; call(G.clamp18_4206, undefined, t230118, uint32_t(1)); });
{ Value n3_93436 = ({ const Value t230120 = self; ({ const Value t230121[] = {Value(4.0), Value(({ double t230123 = (10.0 + (26.0 * num(({ const Value t230122[] = {Value((num(v_93418) / 45.0))}; call(G.clamp18_4206, undefined, t230122, uint32_t(1)); })))); (t230123 + (46.0 * num(q2_93435))); })), dt_93417}; invoke(t230120, NM(2796), SITE(145245), t230121, uint32_t(3)); }); });
for (; truthy(({ const double t230124 = num(n3_93436); n3_93436 = Value((t230124 - 1.0)); t230124; })); ) {
(void)({ const Value t230125 = self; ({ const Value t230126[] = {Value(5.0), Value(({ double t230127 = (num(add(x_93421, (less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? get(g_93420, NM(359), SITE(145246)) : get(g_93420, NM(555), SITE(145247))))) - 0.3); (t230127 - ((num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))) * num(v_93418)) * num(dt_93417))); })), Value((0.05 + ({ double t230128 = (0.25 * num(q2_93435)); (t230128 * num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)))); }))), Value((num(v_93418) * num(({ const Value t230129[] = {Value(0.12), Value(0.4)}; call(G.between3_3469, undefined, t230129, uint32_t(2)); })))), ({ const Value t230130[] = {Value(0.2), Value((1.0 + (0.7 * num(q2_93435))))}; call(G.between3_3469, undefined, t230130, uint32_t(2)); }), ({ const Value t230131[] = {Value(0.9), Value((1.9 + (0.6 * num(q2_93435))))}; call(G.between3_3469, undefined, t230131, uint32_t(2)); }), Value(({ Value t230133 = ({ const Value t230132[] = {Value(0.6), Value(1.3)}; call(G.between3_3469, undefined, t230132, uint32_t(2)); }); (num(t230133) * (1.0 + (0.55 * num(q2_93435)))); }))}; invoke(t230125, NM(795), SITE(145248), t230126, uint32_t(7)); }); });
} }
}
} else {
if ((less(v_93418, Value(22.0), 1) && !truthy(get(self, NM(3475), SITE(145249))))) {
{ Value n3_93437 = ({ const Value t230135 = self; ({ const Value t230136[] = {Value(4.0), Value(({ Value t230138 = ({ const Value t230137[] = {Value(((num(v_93418) - 22.0) / 50.0))}; call(G.clamp18_4206, undefined, t230137, uint32_t(1)); }); (num(t230138) * (equal(get(self, NM(56), SITE(145250)), TX(1285)) ? 9.0 : 4.0)); })), dt_93417}; invoke(t230135, NM(2796), SITE(145251), t230136, uint32_t(3)); }); });
for (; truthy(({ const double t230139 = num(n3_93437); n3_93437 = Value((t230139 - 1.0)); t230139; })); ) {
(void)({ const Value t230140 = self; ({ const Value t230141[] = {Value(5.0), Value((num(add(x_93421, get(g_93420, NM(555), SITE(145252)))) - 0.3)), Value(0.04), Value((num(v_93418) * 0.45)), Value((num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t230142[] = {Value(0.5), Value(0.9)}; call(G.between3_3469, undefined, t230142, uint32_t(2)); }), Value(0.55)}; invoke(t230140, NM(795), SITE(145253), t230141, uint32_t(7)); }); });
} }
}
}
return undefined;
}
// shape10 141209
Value w16156(const Call& c) { (void)c;     Value i_94637 = c[0]; 
return i_94637;
}
// frame 141658
Value w16186(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_94827 = get(self, NM(77), SITE(149073));
if ((({ Value t234172 = get(self, NM(1670), SITE(149074)); equal(t234172, get(q2_94827, NM(4), SITE(149075))); }) && ({ Value t234173 = get(self, NM(2564), SITE(149076)); equal(t234173, get(q2_94827, NM(182), SITE(149077))); }))) {
return get(self, NM(3532), SITE(149078));
}
(void)({ const Value t234174 = get(q2_94827, NM(4), SITE(149079)); set(self, NM(1670), t234174, SITE(149080)); t234174; });
(void)({ const Value t234175 = get(q2_94827, NM(182), SITE(149081)); set(self, NM(2564), t234175, SITE(149082)); t234175; });
Value r_94828 = ({ const Value t234176 = get(q2_94827, NM(324), SITE(149083)); invoke(t234176, NM(11), SITE(149084), nullptr, uint32_t(0)); }); bool full_94829 = ({ Value t234177 = get(r_94828, NM(27), SITE(149085)); less(t234177, Value((num(global(NM(9), SITE(149086))) - 2.0)), 3); }); bool wide4_94830 = (full_94829 && less(global(NM(10), SITE(149087)), Value(520.0), 2)); Value hands2_94832 = ({ const Value t234183 = ({ const Value t234178 = get(get(global(NM(5), SITE(149088)), NM(6), SITE(149089)), NM(18), SITE(149090)); ({ const Value t234179[] = {TX(4754)}; invoke(t234178, NM(2345), SITE(149091), t234179, uint32_t(1)); }); }); truthy(t234183) ? t234183 : ({ const bool t234182 = !wide4_94830; !t234182 ? Value(t234182) : ({ const Value t234180 = get(get(global(NM(5), SITE(149092)), NM(6), SITE(149093)), NM(18), SITE(149094)); ({ const Value t234181[] = {TX(1743)}; invoke(t234180, NM(2345), SITE(149095), t234181, uint32_t(1)); }); }); }); });
Value open11_94833 = ({ const bool t234184 = wide4_94830; !t234184 ? Value(t234184) : call(G.roomy_65, undefined, nullptr, uint32_t(0)); }); Value L3_94834 = (wide4_94830 ? f16187(TX(4806)) : null); Value R3_94835 = (wide4_94830 ? f16187(TX(4807)) : null); Value both_94836 = (truthy(({ const Value t234187 = L3_94834; !truthy(t234187) ? t234187 : Value(!truthy(hands2_94832)); })) ? listed({Value(({ Value t234185 = get(L3_94834, NM(300), SITE(149096)); Jmin(num(t234185), num(get(R3_94835, NM(300), SITE(149097)))); })), Value(({ Value t234186 = get(L3_94834, NM(12), SITE(149098)); Jmax(num(t234186), num(get(R3_94835, NM(12), SITE(149099)))); }))}) : listed({Value(6.0), Value((num(global(NM(9), SITE(149100))) - 6.0))}));
return ({ const Value t234215 = made(SHAPE(2252), {get(r_94828, NM(12), SITE(149101)), get(r_94828, NM(13), SITE(149102)), Value(wide4_94830), hands2_94832, Value(full_94829), Value((truthy(({ const bool t234191 = !wide4_94830; !t234191 ? Value(t234191) : ({ const Value t234189 = get(get(global(NM(5), SITE(149105)), NM(6), SITE(149106)), NM(18), SITE(149107)); ({ const Value t234190[] = {TX(1743)}; invoke(t234189, NM(2345), SITE(149108), t234190, uint32_t(1)); }); }); })) ? ({ Value t234188 = get(f16187(TX(4806)), NM(13), SITE(149103)); (num(t234188) - num(get(r_94828, NM(13), SITE(149104)))); }) : 0.0)), (truthy(({ const bool t234193 = wide4_94830; !t234193 ? Value(t234193) : hands2_94832; })) ? get(f16187(TX(13801)), NM(12), SITE(149109)) : ({ Value t234192 = element(both_94836, 0.0); add(t234192, Value(((wide4_94830 && !truthy(hands2_94832)) ? 8.0 : 0.0))); })), Value((truthy(({ const bool t234197 = wide4_94830; !t234197 ? Value(t234197) : hands2_94832; })) ? ({ Value t234194 = global(NM(9), SITE(149110)); (num(t234194) - num(get(f16187(TX(13801)), NM(300), SITE(149111)))); }) : ({ double t234196 = ({ Value t234195 = global(NM(9), SITE(149112)); (num(t234195) - num(element(both_94836, 1.0))); }); (t234196 + ((wide4_94830 && !truthy(hands2_94832)) ? 8.0 : 0.0)); }))), (wide4_94830 ? add(get(f16187(TX(13802)), NM(12), SITE(149113)), Value(2.0)) : Value((full_94829 ? 14.0 : 6.0))), Value((wide4_94830 ? (({ Value t234198 = global(NM(9), SITE(149114)); (num(t234198) - num(get(f16187(TX(13802)), NM(300), SITE(149115)))); }) + 2.0) : (full_94829 ? 14.0 : 6.0))), (wide4_94830 ? get(f16187(TX(13801)), NM(1870), SITE(149116)) : Value(((full_94829 && less(global(NM(9), SITE(149119)), Value(760.0), 2)) ? Jmax(0.0, ({ Value t234199 = get(f16187(TX(13801)), NM(1870), SITE(149117)); (num(t234199) - num(get(r_94828, NM(13), SITE(149118)))); })) : 0.0))), ({ const Value t234203 = ({ Value t234201; t234201 = ({ const Value t234202 = f16187(TX(13801)); if (t234202.none()) goto L234200; get(t234202, NM(40), SITE(149120)); }); L234200: t234201; }); truthy(t234203) ? t234203 : Value(0.0); }), ({ const Value t234208 = ({ const bool t234207 = wide4_94830; !t234207 ? Value(t234207) : ({ Value t234205; t234205 = ({ const Value t234206 = f16187(TX(13803)); if (t234206.none()) goto L234204; get(t234206, NM(300), SITE(149121)); }); L234204: t234205; }); }); truthy(t234208) ? t234208 : global(NM(9), SITE(149122)); }), Value(0.597), (truthy(open11_94833) ? add(({ Value t234209 = get(f16187(TX(13804)), NM(12), SITE(149123)); add(t234209, call(G.block_68, undefined, nullptr, uint32_t(0))); }), Value(12.0)) : Value(0.0)), Value((wide4_94830 ? ({ double t234212 = ({ Value t234210 = global(NM(10), SITE(149124)); (num(t234210) - num(get(f16187(TX(13802)), NM(1870), SITE(149125)))); }); (t234212 + (truthy(({ const Value t234211 = open11_94833; !truthy(t234211) ? t234211 : hands2_94832; })) ? 58.0 : 96.0)); }) : 0.0)), Value((wide4_94830 ? ({ Value t234214 = global(NM(10), SITE(149126)); (num(t234214) - num((truthy(({ const Value t234213 = open11_94833; !truthy(t234213) ? t234213 : hands2_94832; })) ? add(get(f16187(TX(13802)), NM(1870), SITE(149127)), Value(5.0)) : Value((num(get(f16187(TX(13805)), NM(13), SITE(149128))) - 5.0))))); }) : 0.0))}); set(self, NM(3532), t234215, SITE(149129)); t234215; });
}
// function 141921
Value w16213(const Call& c) { (void)c;   const Value c2_94928 = c.fn->held_()[0];  Value h4_94929 = c[0]; 
return ({ const Value t234409 = h4_94929; const Value t234410 = element(t234409, Value(1.0)); ({ const Value t234411[] = {c2_94928}; call(t234410, t234409, t234411, uint32_t(1)); }); });
}
// own6 142035
Value w16243(const Call& c) { Globals& G = *now_; (void)c;     Value i_94971 = c[0]; 
Value v_94972 = element(call(G.all5_4343, undefined, nullptr, uint32_t(0)), i_94971);
return (equal(Value(kindOf(v_94972)), TX(100)) ? ({ const Value t234564[] = {v_94972}; call(G.clean2_4344, undefined, t234564, uint32_t(1)); }) : TX(2));
}
// scene 142742
Value w16318(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t235197 = c[0]; if (t235197.undef()) t235197 = Value(object()); const Value t235198 = t235197; needObject(t235198); Value mode_95178 = get(t235198, NM(1019), SITE(150102)); Value seats2_95179 = get(t235198, NM(3579), SITE(150103)); Value car3_95180 = get(t235198, NM(930), SITE(150104)); Value finish2_95181 = get(t235198, NM(1704), SITE(150105)); Value barrier2_95182 = get(t235198, NM(2341), SITE(150106)); 
if ((!looseEqual(car3_95180, null) && !equal(car3_95180, get(self, NM(930), SITE(150107))))) {
{
(void)({ const Value t235199 = car3_95180; set(self, NM(930), t235199, SITE(150108)); t235199; });
(void)({ const bool t235200 = true; set(self, NM(3593), Value(t235200), SITE(150109)); t235200; });
}
}
if (truthy(finish2_95181)) {
(void)({ const Value t235201 = finish2_95181; set(self, NM(1704), t235201, SITE(150110)); t235201; });
}
if (truthy(barrier2_95182)) {
(void)({ const Value t235202 = barrier2_95182; set(self, NM(2341), t235202, SITE(150111)); t235202; });
}
if (!looseEqual(seats2_95179, null)) {
(void)({ const Value t235203 = seats2_95179; set(self, NM(2314), t235203, SITE(150112)); t235203; });
}
Value w_95183 = ({ const Value t235204 = get(self, NM(2314), SITE(150113)); !t235204.none() ? t235204 : TX(1442); }); Value love_95184 = get(self, NM(3594), SITE(150114));
(void)({ const Value t235207 = (equal(w_95183, TX(1442)) ? Value((less(love_95184, Value(0.9), 3) ? 3.0 : (less(love_95184, Value(0.55), 3) ? 2.0 : 1.0))) : (equal(Value(kindOf(w_95183)), TX(100)) ? ({ const Value t235205 = element(G.SEATS_4372, w_95183); !t235205.none() ? t235205 : Value(2.0); }) : ({ const Value t235206[] = {Value(Jround(num(w_95183))), Value(0.0), Value(3.0)}; call(G.lim2_4383, undefined, t235206, uint32_t(3)); }))); set(self, NM(3579), t235207, SITE(150115)); t235207; });
if ((!looseEqual(mode_95178, null) && !equal(mode_95178, get(self, NM(1019), SITE(150116))))) {
{
(void)({ const Value t235208 = self; invoke(t235208, NM(2377), SITE(150117), nullptr, uint32_t(0)); });
(void)({ const Value t235209 = mode_95178; set(self, NM(1019), t235209, SITE(150118)); t235209; });
(void)({ const Value t235210 = self; invoke(t235210, NM(1273), SITE(150119), nullptr, uint32_t(0)); });
(void)({ const Value t235211 = add(get(self, NM(122), SITE(150120)), Value(5.0)); set(self, NM(3589), t235211, SITE(150121)); t235211; });
(void)({ const bool t235212 = equal(mode_95178, TX(38)); set(self, NM(3593), Value(t235212), SITE(150122)); t235212; });
}
}
return undefined;
}
// function 142940
Value w16329(const Call& c) { (void)c;     Value q2_95197 = c[0]; 
return Value(equal(get(q2_95197, NM(3609), SITE(150272)), Value(0.0)));
}
// pick 143345
Value w16366(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_95323 = c[0]; Value want_95324 = c[1]; Value many4_95325 = c[2]; Value t236027 = c[3]; if (t236027.undef()) t236027 = add(({ const Value t236028 = get(self, NM(3579), SITE(150834)); truthy(t236028) ? t236028 : Value(1.0); }), Value(1.0)); Value most_95326 = t236027; 
double top2_95327 = (0.36 + (0.7 * num(get(self, NM(1041), SITE(150835))))); Value S37_95328 = ({ const Value t236029 = get(self, NM(3579), SITE(150836)); truthy(t236029) ? t236029 : Value(1.0); }); Value L3_95329 = ({ const Value t236030 = element(get(self, NM(1506), SITE(150837)), g_95323); ({ const Value t236031[] = {Value(function(w16367, "", 1, {Value(top2_95327), many4_95325, most_95326, want_95324, S37_95328, self}, 2))}; invoke(t236030, NM(52), SITE(150838), t236031, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_95329, SITE(150839)))) {
return null;
}
Value has9_95330 = ({ const Value t236032[] = {({ const Value t236033 = element(get(self, NM(552), SITE(150840)), g_95323); truthy(t236033) ? t236033 : Value(array()); })}; construct(global(NM(454), SITE(150841)), t236032, uint32_t(1)); }); Value w_95331 = ({ const Value t236034 = L3_95329; ({ const Value t236035[] = {Value(function(w16368, "", 1, {want_95324, has9_95330, self}, 2))}; invoke(t236034, NM(16), SITE(150842), t236035, uint32_t(1)); }); });
double r_95332 = ({ Value t236039 = ({ const Value t236036 = self; invoke(t236036, NM(1269), SITE(150843), nullptr, uint32_t(0)); }); (num(t236039) * num(({ const Value t236037 = w_95331; ({ const Value t236038[] = {Value(function(w16369, "", 2, {}, 2)), Value(0.0)}; invoke(t236037, NM(498), SITE(150844), t236038, uint32_t(2)); }); }))); }); double i_95333 = 0.0;
while ((({ double t236040 = i_95333; (t236040 < (num(lengthOf(w_95331, SITE(150845))) - 1.0)); }) && ((r_95332 = ({ double t236041 = r_95332; (t236041 - num(element(w_95331, i_95333))); })) > 0.0))) {
(i_95333 = (i_95333 + 1.0));
}
Value c2_95334 = element(L3_95329, i_95333);
(void)({ Value t236043 = get(self, NM(2876), SITE(150847)); Value t236044 = get(c2_95334, NM(49), SITE(150848)); ({ const Value t236042 = get(self, NM(336), SITE(150846)); put(t236043, t236044, t236042); t236042; }); });
if (truthy(element(get(self, NM(552), SITE(150849)), g_95323))) {
(void)({ Value t236048 = get(self, NM(552), SITE(150852)); ({ const Value t236047 = ({ const Value t236045 = element(get(self, NM(552), SITE(150850)), g_95323); ({ const Value t236046[] = {Value(function(w16370, "", 1, {c2_95334}, 2))}; invoke(t236045, NM(52), SITE(150851), t236046, uint32_t(1)); }); }); put(t236048, g_95323, t236047); t236047; }); });
}
return c2_95334;
}
// function 143376
Value w16377(const Call& c) { (void)c;   const Value out10_95353 = c.fn->held_()[0];  Value v3_95365 = c[0]; 
return Value(!truthy(({ const Value t236179 = out10_95353; ({ const Value t236180[] = {Value(function(w16378, "", 1, {v3_95365}, 2))}; invoke(t236179, NM(55), SITE(151020), t236180, uint32_t(1)); }); })));
}
// up3 143712
Value w16417(const Call& c) { Globals& G = *now_; (void)c;     Value x_95490 = c[0]; Value a2_95491 = c[1]; Value b_95492 = c[2]; 
Value t_95493 = ({ const Value t236647[] = {Value(({ double t236648 = (num(x_95490) - num(a2_95491)); (t236648 / (num(b_95492) - num(a2_95491))); }))}; call(G.lim3_4388, undefined, t236647, uint32_t(1)); });
return Value(({ double t236649 = (num(t_95493) * num(t_95493)); (t236649 * (3.0 - (2.0 * num(t_95493)))); }));
}
// function 143756
Value w16454(const Call& c) { (void)c;     Value e_95536 = c[0]; 
return Value((({ double t236943 = ({ double t236940 = ({ bool t236938 = (less(get(e_95536, NM(182), SITE(151638)), Value(900.0), 1) && less(get(e_95536, NM(182), SITE(151639)), Value(1950.0), 0)); (double(t236938) * num(({ const Value t236936 = e_95536; ({ const Value t236937[] = {TX(1854)}; invoke(t236936, NM(53), SITE(151640), t236937, uint32_t(1)); }); }))); }); (t236940 * num(({ Value t236939 = get(e_95536, NM(3663), SITE(151641)); add(t236939, get(e_95536, NM(3664), SITE(151642))); }))); }); (t236943 * num(add(Value(0.3), ({ const Value t236941 = e_95536; ({ const Value t236942[] = {Value(250.0), Value(125.0)}; invoke(t236941, NM(395), SITE(151643), t236942, uint32_t(2)); }); })))); }) * 0.8));
}
// function 143770
Value w16467(const Call& c) { Globals& G = *now_; (void)c;     Value e_95549 = c[0]; 
return Value((({ Value t237042 = ({ const Value t237039[] = {e_95549, TX(1909), TX(1908), TX(810)}; call(G.at12_4391, undefined, t237039, uint32_t(4)); }); (num(t237042) * num(({ const Value t237040 = e_95549; ({ const Value t237041[] = {Value(0.0), Value(5.0)}; invoke(t237040, NM(377), SITE(151691), t237041, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143831
Value w16523(const Call& c) { (void)c;     Value e_95605 = c[0]; 
return Value((({ Value t237397 = ({ const Value t237393 = e_95605; ({ const Value t237394[] = {TX(52), TX(182), TX(3334)}; invoke(t237393, NM(53), SITE(151862), t237394, uint32_t(3)); }); }); (num(t237397) * num(({ const Value t237395 = e_95605; ({ const Value t237396[] = {Value((-1.0)), Value(4.0)}; invoke(t237395, NM(377), SITE(151863), t237396, uint32_t(2)); }); }))); }) * 0.9));
}
// function 144078
Value w16703(const Call& c) { (void)c;     Value e_95793 = c[0]; 
return Value(({ Value t238565 = ({ const Value t238561 = e_95793; ({ const Value t238562[] = {TX(88), TX(1903), TX(7991), TX(1854), TX(1799)}; invoke(t238561, NM(53), SITE(152418), t238562, uint32_t(5)); }); }); (num(t238565) * ({ double t238564 = ({ double t238563 = (num(get(e_95793, NM(3663), SITE(152419))) * 1.6); (t238563 + (num(get(e_95793, NM(3664), SITE(152420))) * 1.3)); }); (t238564 + (0.2 * num(get(e_95793, NM(263), SITE(152421))))); })); }));
}
// constructor 144856
Value w16871(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_96207 = c[0]; Value t240361 = c[1]; if (t240361.undef()) t240361 = Value(object()); const Value t240362 = t240361; needObject(t240362); Value t240363 = get(t240362, NM(1270), SITE(153904)); if (t240363.undef()) t240363 = get(global(NM(14), SITE(153905)), NM(1270), SITE(153906)); Value random_96208 = t240363; Value t240364 = get(t240362, NM(1913), SITE(153907)); if (t240364.undef()) t240364 = null; Value log_96209 = t240364; 
(void)({ const Value t240365 = host4_96207; set(self, NM(182), t240365, SITE(153908)); t240365; });
(void)({ const Value t240366 = random_96208; set(self, NM(1269), t240366, SITE(153909)); t240366; });
(void)({ const Value t240367 = log_96209; set(self, NM(1913), t240367, SITE(153910)); t240367; });
(void)({ const Value t240368 = Value(object()); set(self, NM(3577), t240368, SITE(153911)); t240368; });
(void)({ const Value t240369 = Value(object()); set(self, NM(3707), t240369, SITE(153912)); t240369; });
(void)({ const Value t240370 = construct(global(NM(396), SITE(153913)), nullptr, uint32_t(0)); set(self, NM(2955), t240370, SITE(153914)); t240370; });
(void)({ const Value t240371 = null; set(self, NM(78), t240371, SITE(153915)); t240371; });
(void)({ const double t240372 = 0.8; set(self, NM(2331), Value(t240372), SITE(153916)); t240372; });
(void)({ const double t240373 = 0.8; set(self, NM(119), Value(t240373), SITE(153917)); t240373; });
(void)({ const double t240374 = 1.0; set(self, NM(2329), Value(t240374), SITE(153918)); t240374; });
(void)({ const double t240375 = 0.0; set(self, NM(726), Value(t240375), SITE(153919)); t240375; });
(void)({ const double t240376 = 0.0; set(self, NM(122), Value(t240376), SITE(153920)); t240376; });
(void)({ const Value t240377 = null; set(self, NM(1271), t240377, SITE(153921)); t240377; });
(void)({ const Value t240378 = Value(array()); set(self, NM(1358), t240378, SITE(153922)); t240378; });
(void)({ const Value t240379 = Value(array()); set(self, NM(445), t240379, SITE(153923)); t240379; });
(void)({ const Value t240380 = Value(object()); set(self, NM(289), t240380, SITE(153924)); t240380; });
(void)({ const Value t240381 = Value(object()); set(self, NM(458), t240381, SITE(153925)); t240381; });
(void)({ const double t240382 = 0.0; set(self, NM(197), Value(t240382), SITE(153926)); t240382; });
(void)({ const double t240383 = 0.0; set(self, NM(1830), Value(t240383), SITE(153927)); t240383; });
(void)({ const double t240384 = 0.0; set(self, NM(103), Value(t240384), SITE(153928)); t240384; });
(void)({ const double t240385 = (-9.0); set(self, NM(2935), Value(t240385), SITE(153929)); t240385; });
(void)({ const Value t240386 = Value(array()); set(self, NM(3708), t240386, SITE(153930)); t240386; });
(void)({ const Value t240387 = construct(global(NM(396), SITE(153931)), nullptr, uint32_t(0)); set(self, NM(1391), t240387, SITE(153932)); t240387; });
(void)({ const Value t240388 = null; set(self, NM(3709), t240388, SITE(153933)); t240388; });
(void)({ const Value t240389 = null; set(self, NM(939), t240389, SITE(153934)); t240389; });
(void)({ const Value t240390 = construct(global(NM(396), SITE(153935)), nullptr, uint32_t(0)); set(self, NM(3710), t240390, SITE(153936)); t240390; });
(void)({ const Value t240393 = ({ const Value t240391[] = {made(SHAPE(2315), {Value(function(w16872, "takes", 1, {self}, 2)), Value(function(w16873, "long", 1, {self}, 2)), Value(function(w16874, "sounding", 0, {self}, 2)), Value(function(w16877, "play", 1, {self}, 2)), Value(function(w16878, "stop", 2, {self}, 2)), Value(function(w16879, "warm", 1, {self}, 2)), Value(function(w16880, "cue", 3, {self}, 2))}), made(SHAPE(2316), {random_96208, ({ const Value t240392 = log_96209; !truthy(t240392) ? t240392 : Value(function(w16881, "", 1, {log_96209}, 2)); })})}; construct(G.Surround_4422, t240391, uint32_t(2)); }); set(self, NM(3711), t240393, SITE(153937)); t240393; });
return self;
}
// where 145062
Value w16899(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96307 = c[0]; Value L3_96308 = c[1]; Value look7_96309 = c[2]; 
double dx_96310 = (({ Value t240794 = get(q2_96307, NM(7), SITE(154280)); (num(t240794) - num(({ const Value t240793 = ({ Value t240791; t240791 = ({ const Value t240792 = get(L3_96308, NM(846), SITE(154281)); if (t240792.none()) goto L240790; get(t240792, NM(7), SITE(154282)); }); L240790: t240791; }); !t240793.none() ? t240793 : Value(0.0); }))); }) - num(look7_96309)); double d_96311 = Jhypot(dx_96310, 13.0);
return listed({({ const Value t240795[] = {Value((dx_96310 / 16.0)), Value((-0.9)), Value(0.9)}; call(G.lim5_4423, undefined, t240795, uint32_t(3)); }), Value(((-20.0) * std::log10((d_96311 / 13.0))))});
}
// pick 146385
Value w17060(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_96912 = c[0]; Box* g_96913 = box(c[1]); 
if (truthy(({ Value t242751; t242751 = ({ const Value t242752 = get(self, NM(633), SITE(156110)); if (t242752.none()) goto L242750; get(t242752, NM(94), SITE(156111)); }); L242750: t242751; }))) {
return ({ const Value t242762 = ({ const Value t242753 = self; ({ const Value t242754[] = {g_96913->v}; invoke(t242753, NM(3261), SITE(156112), t242754, uint32_t(1)); }); }); truthy(t242762) ? t242762 : (truthy(({ const Value t242761 = ({ Value t242758 = G.ELSE_4457; element(t242758, g_96913->v); }); !truthy(t242761) ? t242761 : Value(!truthy(({ const Value t242759 = G.NOELSE_4463; ({ const Value t242760[] = {g_96913->v}; invoke(t242759, NM(57), SITE(156114), t242760, uint32_t(1)); }); }))); })) ? ({ const Value t242755 = self; ({ const Value t242756[] = {({ Value t242757 = G.ELSE_4457; element(t242757, g_96913->v); })}; invoke(t242755, NM(3261), SITE(156113), t242756, uint32_t(1)); }); }) : null); });
}
Value V3_96914 = element(get(self, NM(167), SITE(156115)), who4_96912);
if (!truthy(V3_96914)) {
return null;
}
if (truthy(({ const Value t242763 = g_96913->v; ({ const Value t242764[] = {TX(2801)}; invoke(t242763, NM(277), SITE(156116), t242764, uint32_t(1)); }); }))) {
{
const Value t242767 = listOf(({ const Value t242765 = g_96913->v; ({ const Value t242766[] = {TX(2801)}; invoke(t242765, NM(20), SITE(156117), t242766, uint32_t(1)); }); })); Value grp_96929 = element(t242767, 0.0); Value c2_96930 = ({ Value t242769; t242769 = ({ const Value t242770 = element(V3_96914, grp_96929); if (t242770.none()) goto L242768; ({ const Value t242771[] = {Value(function(w17061, "", 1, {Value(reinterpret_cast<uint64_t>(g_96913), 0)}, 2))}; invoke(t242770, NM(355), SITE(156118), t242771, uint32_t(1)); }); }); L242768: t242769; });
if (truthy(c2_96930)) {
return c2_96930;
}
(void)(g_96913->v = grp_96929);
}
}
Value l_96915 = element(V3_96914, g_96913->v);
if (!truthy(l_96915)) {
return (truthy(({ Value t242775 = G.ELSE_4457; element(t242775, g_96913->v); })) ? ({ const Value t242772 = self; ({ const Value t242773[] = {who4_96912, ({ Value t242774 = G.ELSE_4457; element(t242774, g_96913->v); })}; invoke(t242772, NM(919), SITE(156119), t242773, uint32_t(2)); }); }) : null);
}
{
Value q2_96932 = ({ const Value t242776 = l_96915; ({ const Value t242777[] = {Value(function(w17062, "", 1, {who4_96912, self}, 2))}; invoke(t242776, NM(52), SITE(156120), t242777, uint32_t(1)); }); });
if (truthy(lengthOf(q2_96932, SITE(156121)))) {
(void)(l_96915 = q2_96932);
}
}
Value lim9_96916 = ({ Value t242778 = G.LIMIT_4456; element(t242778, get(get(self, NM(179), SITE(156122)), NM(1041), SITE(156123))); }); Value tame2_96917 = ({ const Value t242779 = l_96915; ({ const Value t242780[] = {Value(function(w17063, "", 1, {lim9_96916}, 2))}; invoke(t242779, NM(52), SITE(156124), t242780, uint32_t(1)); }); }); double low9_96918 = num(({ const Value t242781 = global(NM(14), SITE(156125)); ({ Arr* t242782 = array(1); spread(t242782, ({ const Value t242783 = l_96915; ({ const Value t242784[] = {Value(function(w17064, "", 1, {}, 2))}; invoke(t242783, NM(16), SITE(156126), t242784, uint32_t(1)); }); })); const Value t242782r = invoke(t242781, NM(287), SITE(156127), t242782->a, uint32_t(t242782->n)); keep(t242782); t242782r; }); }));
(void)(l_96915 = (truthy(lengthOf(tame2_96917, SITE(156129))) ? tame2_96917 : ({ const Value t242785 = l_96915; ({ const Value t242786[] = {Value(function(w17065, "", 1, {Value(low9_96918)}, 2))}; invoke(t242785, NM(52), SITE(156128), t242786, uint32_t(1)); }); })));
Value past_96919 = ({ const Value t242788 = get(self, NM(2757), SITE(156130)); const Value t242789 = add(who4_96912, g_96913->v); Value t242787 = element(t242788, t242789); if (!truthy(t242787)) { t242787 = Value(array()); put(t242788, t242789, t242787); } t242787; }); double rare4_96920 = Jmin(1.0, ({ Value t242796 = lengthOf(l_96915, SITE(156131)); (num(t242796) / num(({ const Value t242795 = ({ Value t242791; t242791 = lengthOf(({ const Value t242793 = ({ const Value t242792 = get(self, NM(270), SITE(156132)); if (t242792.none()) goto L242790; element(t242792, add(who4_96912, g_96913->v)); }); if (t242793.none()) goto L242790; ({ const Value t242794[] = {Value(function(w17066, "", 1, {lim9_96916}, 2))}; invoke(t242793, NM(52), SITE(156133), t242794, uint32_t(1)); }); }), SITE(156134)); L242790: t242791; }); truthy(t242795) ? t242795 : Value(1.0); }))); })); Value ago_96921 = Value(function(w17067, "ago", 1, {past_96919, Value(rare4_96920)}, 2)); Value old3_96922 = ({ Value t242801 = ({ const Value t242799 = ({ const Value t242797 = l_96915; ({ const Value t242798[] = {ago_96921}; invoke(t242797, NM(16), SITE(156135), t242798, uint32_t(1)); }); }); ({ const Value t242800[] = {Value(function(w17068, "", 2, {}, 2))}; invoke(t242799, NM(67), SITE(156136), t242800, uint32_t(1)); }); }); element(t242801, Jmax(0.0, (std::ceil((num(lengthOf(l_96915, SITE(156137))) * 0.3)) - 1.0))); }); Value pool4_96923 = ({ const Value t242802 = l_96915; ({ const Value t242803[] = {Value(function(w17069, "", 1, {ago_96921, old3_96922, past_96919, Value(rare4_96920)}, 2))}; invoke(t242802, NM(52), SITE(156138), t242803, uint32_t(1)); }); }); Value w_96924 = ({ const Value t242804 = pool4_96923; ({ const Value t242805[] = {Value(function(w17070, "", 1, {self}, 2))}; invoke(t242804, NM(16), SITE(156139), t242805, uint32_t(1)); }); });
double r_96925 = ({ Value t242809 = ({ const Value t242806 = self; invoke(t242806, NM(1269), SITE(156140), nullptr, uint32_t(0)); }); (num(t242809) * num(({ const Value t242807 = w_96924; ({ const Value t242808[] = {Value(function(w17071, "", 2, {}, 2)), Value(0.0)}; invoke(t242807, NM(498), SITE(156141), t242808, uint32_t(2)); }); }))); }); double k_96926 = 0.0;
while ((({ double t242810 = k_96926; (t242810 < (num(lengthOf(pool4_96923, SITE(156142))) - 1.0)); }) && ((r_96925 = ({ double t242811 = r_96925; (t242811 - num(element(w_96924, k_96926))); })) > 0.0))) {
(k_96926 = (k_96926 + 1.0));
}
Value id_96927 = get(element(pool4_96923, k_96926), NM(49), SITE(156143)); Value n3_96928 = ({ const Value t242812 = past_96919; ({ const Value t242813[] = {id_96927}; invoke(t242812, NM(357), SITE(156144), t242813, uint32_t(1)); }); });
if (less(n3_96928, Value(0.0), 3)) {
(void)({ const Value t242814 = past_96919; ({ const Value t242815[] = {n3_96928, Value(1.0)}; invoke(t242814, NM(318), SITE(156145), t242815, uint32_t(2)); }); });
}
(void)({ const Value t242816 = past_96919; ({ const Value t242817[] = {id_96927}; invoke(t242816, NM(974), SITE(156146), t242817, uint32_t(1)); }); });
(void)({ const double t242818 = Jmin(num(lengthOf(past_96919, SITE(156147))), 40.0); set(past_96919, NM(54), Value(t242818), SITE(156148)); t242818; });
(void)({ const Value t242819 = self; invoke(t242819, NM(638), SITE(156149), nullptr, uint32_t(0)); });
return element(pool4_96923, k_96926);
}
// function 146465
Value w17087(const Call& c) { Globals& G = *now_; (void)c;     Value w_96981 = c[0]; 
return element(G.DUO_4458, w_96981);
}
// function 146473
Value w17089(const Call& c) { (void)c;     Value c2_96987 = c[0]; 
return get(c2_96987, NM(2532), SITE(156302));
}
// any 146575
Value w17123(const Call& c) { (void)c;     Value l_97070 = c[0]; 
return element(l_97070, double(i32(({ double t243183 = chance(); (t243183 * num(lengthOf(l_97070, SITE(156427)))); })) | i32(0.0)));
}
// function 146668
Value w17127(const Call& c) { (void)c;   const Value d_97075 = c.fn->held_()[0];  Value n3_97076 = c[0]; Value q2_97077 = c[1]; 
return Value((((num(n3_97076) * num(element(get(d_97075, NM(0), SITE(156479)), q2_97077))) * M_PI) / 30000.0));
}
// blind 147942
Value w17220(const Call& c) { (void)c;      
return Value(false);
}
// X 148115
Value f17244(Value q2_97774, Value box10_97749, Value s2_97753, double m3_97756) { 
return ({ Value t245500 = ({ Value t245499 = get(box10_97749, NM(7), SITE(158430)); add(t245499, Value((num(get(box10_97749, NM(4), SITE(158431))) * 0.36))); }); add(t245500, Value(((num(q2_97774) - num(s2_97753)) * m3_97756))); });
}
Value w17244(const Call& c) { (void)c; const Value box10_97749 = c.fn->held_()[0]; const Value s2_97753 = c.fn->held_()[1]; const double m3_97756 = num(c.fn->held_()[2]); return Value(f17244(c[0], box10_97749, s2_97753, m3_97756)); }
// put6 148115
Value f17246(Value col_97777, Value f__97778, Value heads2_97768) { 
Value l_97779 = ({ const Value t245507 = heads2_97768; ({ const Value t245508[] = {col_97777}; invoke(t245507, NM(176), SITE(158434), t245508, uint32_t(1)); }); });
if (!truthy(l_97779)) {
(void)({ const Value t245509 = heads2_97768; ({ const Value t245510[] = {col_97777, (l_97779 = Value(array()))}; invoke(t245509, NM(179), SITE(158435), t245510, uint32_t(2)); }); });
}
(void)({ const Value t245511 = l_97779; ({ const Value t245512[] = {f__97778}; invoke(t245511, NM(2), SITE(158436), t245512, uint32_t(1)); }); });
return undefined;
}
// marks 148517
Value w17299(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value finish2_98116 = c[0]; Value k_98117 = c[1]; 
Value K_98118 = get(self, NM(988), SITE(158898));
if ((!truthy(({ Value t246062; t246062 = ({ const Value t246063 = K_98118; if (t246063.none()) goto L246061; get(t246063, NM(423), SITE(158899)); }); L246061: t246062; })) || less(get(get(K_98118, NM(120), SITE(158900)), NM(2906), SITE(158901)), Value(0.5), 1))) {
return undefined;
}
const Value t246064 = K_98118; needObject(t246064); Value c2_98119 = get(t246064, NM(128), SITE(158902)); Value box10_98120 = get(t246064, NM(82), SITE(158903)); Value right_98121 = get(t246064, NM(300), SITE(158904)); Value s2_98122 = get(t246064, NM(77), SITE(158905)); Value L3_98123 = get(t246064, NM(171), SITE(158906)); Value S37_98124 = get(t246064, NM(1746), SITE(158907)); double y02_98125 = (num(element(get(K_98118, NM(423), SITE(158908)), 0.0)) - 3.0); Value y12_98126 = element(get(K_98118, NM(423), SITE(158909)), 1.0); Value near13_98128 = ({ const Value t246065 = get(self, NM(197), SITE(158910)); !t246065.none() ? t246065 : Value((y02_98125 + 60.0)); }); Value far7_98129 = ({ const Value t246066 = get(self, NM(337), SITE(158911)); !t246066.none() ? t246066 : Value((y02_98125 + 14.0)); }); double edge5_98130 = Jmin(num(y12_98126), num(add(near13_98128, Value(((3.25 * (num(near13_98128) - num(far7_98129))) / 3.7))))); Value pale2_98131 = (equal(get(S37_98124, NM(66), SITE(158912)), Value(1.0)) ? listed({Value(226.0), Value(224.0), Value(216.0)}) : listed({Value(224.0), Value(226.0), Value(224.0)})); Value ink_98132 = Value(function(w17301, "ink", 1, {L3_98123, K_98118}, 2)); Value flat10_98133 = Value(function(w17302, "flat10", 1, {self}, 2));
(void)({ const Value t246067 = c2_98119; invoke(t246067, NM(31), SITE(158913), nullptr, uint32_t(0)); });
(void)({ const Value t246068 = c2_98119; const Value t246070 = get(t246068, NM(45), SITE(158914)); const double t246071 = (num(t246070) * 0.86); set(t246068, NM(45), Value(t246071), SITE(158915)); t246071; });
if ((!equal(get(S37_98124, NM(483), SITE(158916)), TX(458)) && !equal(get(S37_98124, NM(483), SITE(158917)), TX(2409)))) {
{
if (f17303(Value((-0.4)), Value(0.1), box10_98120, right_98121, K_98118, s2_98122, k_98117)) {
{
(void)({ const Value t246073 = ({ const Value t246072[] = {pale2_98131}; call(flat10_98133, undefined, t246072, uint32_t(1)); }); set(c2_98119, NM(25), t246073, SITE(158918)); t246073; });
(void)({ const Value t246074 = c2_98119; ({ const Value t246075[] = {f17300(Value((-0.09)), box10_98120, K_98118, s2_98122, k_98117), Value(y02_98125), Value(Jmax(2.0, (0.18 * num(k_98117)))), Value((edge5_98130 - y02_98125))}; invoke(t246074, NM(44), SITE(158919), t246075, uint32_t(4)); }); });
(void)({ const Value t246076 = c2_98119; const Value t246078 = get(t246076, NM(45), SITE(158920)); const double t246079 = (num(t246078) * 0.8); set(t246076, NM(45), Value(t246079), SITE(158921)); t246079; });
(void)({ const Value t246080 = c2_98119; ({ const Value t246081[] = {f17300(Value((-0.33)), box10_98120, K_98118, s2_98122, k_98117), Value(y02_98125), Value(Jmax(1.0, (0.06 * num(k_98117)))), Value((edge5_98130 - y02_98125))}; invoke(t246080, NM(44), SITE(158922), t246081, uint32_t(4)); }); });
(void)({ const Value t246082 = c2_98119; const Value t246084 = get(t246082, NM(45), SITE(158923)); const double t246085 = (num(t246084) / 0.8); set(t246082, NM(45), Value(t246085), SITE(158924)); t246085; });
}
}
if (f17303(finish2_98116, add(finish2_98116, Value(1.7)), box10_98120, right_98121, K_98118, s2_98122, k_98117)) {
{ double i_98144 = 0.0;
for (; (i_98144 < 16.0); (i_98144 = (i_98144 + 1.0))) {
for (Walk t246087(listed({Value(0.0), Value(1.0)})); t246087.next();) { Value j_98145 = t246087.now();
{
double a2_98146 = (y02_98125 + (((edge5_98130 - y02_98125) * i_98144) / 16.0));
(void)({ const Value t246089 = ({ const Value t246088[] = {(truthy(double(i32(num(add(Value(i_98144), j_98145))) & i32(1.0))) ? pale2_98131 : listed({Value(30.0), Value(32.0), Value(34.0)}))}; call(flat10_98133, undefined, t246088, uint32_t(1)); }); set(c2_98119, NM(25), t246089, SITE(158925)); t246089; });
(void)({ const Value t246090 = c2_98119; ({ const Value t246091[] = {f17300(add(finish2_98116, Value((num(j_98145) * 0.8))), box10_98120, K_98118, s2_98122, k_98117), Value(a2_98146), Value(((0.8 * num(k_98117)) + 0.5)), Value((((edge5_98130 - y02_98125) / 16.0) + 0.5))}; invoke(t246090, NM(44), SITE(158926), t246091, uint32_t(4)); }); });
}
}
} }
}
}
}
(void)({ const Value t246092 = c2_98119; invoke(t246092, NM(38), SITE(158927), nullptr, uint32_t(0)); });
if (less(get(c2_98119, NM(45), SITE(158928)), Value(0.98), 1)) {
{
double m4_98148 = (num(k_98117) * 0.62);
for (Walk t246093(({ const Value t246094 = get(self, NM(101), SITE(158929)); truthy(t246094) ? t246094 : Value(array()); })); t246093.next();) { Value f3_98150 = t246093.now();
{
if (!({ double t246095 = (num(element(element(get(f3_98150, NM(221), SITE(158930)), 0.0), 0.0)) - 1.0); f17303(Value(t246095), add(element(element(get(f3_98150, NM(221), SITE(158931)), 2.0), 0.0), Value(1.0)), box10_98120, right_98121, K_98118, s2_98122, k_98117); })) {
continue;
}
Value base10_98151 = ({ const Value t246096[] = {f17304(((-7.15) - num(element(get(f3_98150, NM(236), SITE(158932)), 1.0))), far7_98129, y02_98125, near13_98128), Value(y02_98125), y12_98126}; call(G.clamp4_222, undefined, t246096, uint32_t(3)); });
(void)({ const Value t246099 = ({ const Value t246097 = self; ({ const Value t246098[] = {get(f3_98150, NM(128), SITE(158933)), get(f3_98150, NM(135), SITE(158934)), get(f3_98150, NM(122), SITE(158935))}; invoke(t246097, NM(284), SITE(158936), t246098, uint32_t(3)); }); }); set(c2_98119, NM(25), t246099, SITE(158937)); t246099; });
(void)({ const Value t246100 = c2_98119; invoke(t246100, NM(159), SITE(158938), nullptr, uint32_t(0)); });
if (truthy(get(f3_98150, NM(112), SITE(158939)))) {
{
double r_98152 = (({ Value t246101 = element(element(get(f3_98150, NM(221), SITE(158940)), 1.0), 0.0); (num(t246101) - num(element(element(get(f3_98150, NM(221), SITE(158941)), 0.0), 0.0))); }) / 2.0);
(void)({ const Value t246102 = c2_98119; ({ const Value t246103[] = {f17300(add(element(element(get(f3_98150, NM(221), SITE(158942)), 0.0), 0.0), Value(r_98152)), box10_98120, K_98118, s2_98122, k_98117), Value(({ double t246105 = (num(base10_98151) - (num(add(element(element(get(f3_98150, NM(221), SITE(158943)), 0.0), 1.0), Value(r_98152))) * m4_98148)); (t246105 + ((({ Value t246104 = element(get(f3_98150, NM(236), SITE(158944)), 1.0); (num(t246104) - num(get(f3_98150, NM(217), SITE(158945)))); }) * m4_98148) * 0.25)); })), Value(Jmax(0.3, (r_98152 * m4_98148))), Value(0.0), Value(G.TAU66_4480)}; invoke(t246102, NM(175), SITE(158946), t246103, uint32_t(5)); }); });
(void)({ const Value t246106 = c2_98119; invoke(t246106, NM(161), SITE(158947), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t246107 = get(f3_98150, NM(221), SITE(158948)); ({ const Value t246108[] = {Value(function(w17305, "", 2, {base10_98151, Value(m4_98148), f3_98150, c2_98119, box10_98120, K_98118, s2_98122, k_98117}, 2))}; invoke(t246107, NM(21), SITE(158949), t246108, uint32_t(1)); }); });
(void)({ const Value t246109 = c2_98119; invoke(t246109, NM(161), SITE(158950), nullptr, uint32_t(0)); });
}
}
if (({ double t246110 = (G.TREE4_4490 - 1.0); f17303(Value(t246110), Value((G.TREE4_4490 + 1.0)), box10_98120, right_98121, K_98118, s2_98122, k_98117); })) {
(void)({ const Value t246111 = self; ({ const Value t246112[] = {f17300(Value(G.TREE4_4490), box10_98120, K_98118, s2_98122, k_98117), f17304((-1.85), far7_98129, y02_98125, near13_98128), Value((num(k_98117) * 0.8)), ink_98132, S37_98124}; invoke(t246111, NM(3786), SITE(158951), t246112, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t246114 = get(S37_98124, NM(249), SITE(158952)); truthy(t246114) ? t246114 : Value(!({ double t246113 = (num(finish2_98116) - 6.0); f17303(Value(t246113), add(finish2_98116, Value(6.0)), box10_98120, right_98121, K_98118, s2_98122, k_98117); })); }))) {
return undefined;
}
double foot8_98135 = y02_98125; double m3_98136 = (num(k_98117) * 0.6);
if (truthy(get(S37_98124, NM(552), SITE(158953)))) {
{
Value bam_98166 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value gold_98167 = listed({listed({Value(214.0), Value(142.0), Value(40.0)}), listed({Value(206.0), Value(98.0), Value(36.0)})});
for (Walk t246115(listed({Value(0.0), Value(0.13)})); t246115.next();) { Value e_98168 = t246115.now();
(void)({ Value t246117 = listed({listed({Value((num(e_98168) - 0.05)), Value(0.0)}), listed({add(e_98168, Value(0.05)), Value(0.0)}), listed({add(e_98168, Value(0.09)), Value(5.3)}), listed({e_98168, Value(5.3)})}); f17307(t246117, ({ const Value t246116[] = {bam_98166, Value((truthy(e_98168) ? 0.84 : 1.0))}; call(G.dim11_4489, undefined, t246116, uint32_t(2)); }), ink_98132, c2_98119, L3_98123, K_98118, finish2_98116, m3_98136, foot8_98135, box10_98120, s2_98122, k_98117); });
}
(void)({ Value t246118 = listed({listed({Value((-0.1)), Value(4.3)}), listed({Value((-0.02)), Value(4.25)}), listed({Value((-0.02)), Value(5.12)}), listed({Value((-0.1)), Value(5.15)})}); f17307(t246118, listed({Value(218.0), Value(212.0), Value(196.0)}), ink_98132, c2_98119, L3_98123, K_98118, finish2_98116, m3_98136, foot8_98135, box10_98120, s2_98122, k_98117); });
(void)({ Value t246119 = listed({listed({Value((-0.1)), Value(4.72)}), listed({Value((-0.02)), Value(4.7)}), listed({Value((-0.02)), Value(5.12)}), listed({Value((-0.1)), Value(5.15)})}); f17307(t246119, listed({Value(44.0), Value(46.0), Value(48.0)}), ink_98132, c2_98119, L3_98123, K_98118, finish2_98116, m3_98136, foot8_98135, box10_98120, s2_98122, k_98117); });
{ double i_98169 = 0.0;
for (; (i_98169 < 26.0); (i_98169 = (i_98169 + 1.0))) {
{
const Value t246122 = listOf(({ double t246121 = (0.06 + (0.1 * std::sin((i_98169 * 1.1)))); f17306(Value(t246121), Value((0.5 + (i_98169 * 0.16))), finish2_98116, m3_98136, foot8_98135, box10_98120, K_98118, s2_98122, k_98117); })); Value x_98170 = element(t246122, 0.0); Value y_98171 = element(t246122, 1.0);
(void)({ const Value t246123 = f17301(element(gold_98167, (truthy(Jmod(i_98169, 4.0)) ? 0.0 : 1.0)), L3_98123, K_98118); set(c2_98119, NM(25), t246123, SITE(158954)); t246123; });
(void)({ const Value t246124 = c2_98119; invoke(t246124, NM(159), SITE(158955), nullptr, uint32_t(0)); });
(void)({ const Value t246125 = c2_98119; ({ const Value t246126[] = {x_98170, y_98171, Value(Jmax(1.0, (0.1 * m3_98136))), Value(0.0), Value(G.TAU66_4480)}; invoke(t246125, NM(175), SITE(158956), t246126, uint32_t(5)); }); });
(void)({ const Value t246127 = c2_98119; invoke(t246127, NM(161), SITE(158957), nullptr, uint32_t(0)); });
}
} }
}
} else {
{
Value steel_98172 = listed({Value(128.0), Value(133.0), Value(137.0)});
(void)f17307(listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.3), Value(7.5)}), listed({Value((-0.3)), Value(7.5)})}), steel_98172, ink_98132, c2_98119, L3_98123, K_98118, finish2_98116, m3_98136, foot8_98135, box10_98120, s2_98122, k_98117);
(void)({ Value t246129 = listed({listed({Value(0.12), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.3), Value(7.5)}), listed({Value(0.12), Value(7.5)})}); f17307(t246129, ({ const Value t246128[] = {steel_98172, Value(0.8)}; call(G.dim11_4489, undefined, t246128, uint32_t(2)); }), ink_98132, c2_98119, L3_98123, K_98118, finish2_98116, m3_98136, foot8_98135, box10_98120, s2_98122, k_98117); });
(void)({ Value t246130 = listed({listed({Value((-0.34)), Value(5.9)}), listed({Value(0.34), Value(5.9)}), listed({Value(0.34), Value(7.2)}), listed({Value((-0.34)), Value(7.2)})}); f17307(t246130, listed({Value(30.0), Value(33.0), Value(36.0)}), ink_98132, c2_98119, L3_98123, K_98118, finish2_98116, m3_98136, foot8_98135, box10_98120, s2_98122, k_98117); });
{ double j_98173 = 0.0;
for (; (j_98173 < 3.0); (j_98173 = (j_98173 + 1.0))) {
(void)({ Value t246132 = listed({listed({Value(((-0.34) + (double(i32(j_98173) & i32(1.0)) * 0.34))), Value((5.9 + (j_98173 * 0.43)))}), listed({Value((double(i32(j_98173) & i32(1.0)) * 0.34)), Value((5.9 + (j_98173 * 0.43)))}), listed({Value((double(i32(j_98173) & i32(1.0)) * 0.34)), Value((6.33 + (j_98173 * 0.43)))}), listed({Value(((-0.34) + (double(i32(j_98173) & i32(1.0)) * 0.34))), Value((6.33 + (j_98173 * 0.43)))})}); f17307(t246132, listed({Value(228.0), Value(230.0), Value(228.0)}), ink_98132, c2_98119, L3_98123, K_98118, finish2_98116, m3_98136, foot8_98135, box10_98120, s2_98122, k_98117); });
} }
}
}
return undefined;
}
// constructor 148921
Value w17339(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246542 = self; invoke(t246542, NM(178), SITE(159362), nullptr, uint32_t(0)); });
return self;
}
// warm 149550
Value w17389(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(3520), SITE(160241)))) {
(void)({ const Value t247331 = ({ const Value t247329 = global(NM(2949), SITE(160242)); ({ const Value t247330[] = {G.ride_exports_4017}; invoke(t247329, NM(2950), SITE(160243), t247330, uint32_t(1)); }); }); ({ const Value t247332[] = {Value(function(w17390, "", 1, {self}, 2)), Value(function(w17391, "", 0, {}, 2))}; invoke(t247331, NM(1219), SITE(160244), t247332, uint32_t(2)); }); });
}
return undefined;
}
// flat10 150017
Value w17439(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value x_98704 = c.fn->held_()[0]; const Value box10_98718 = c.fn->held_()[1]; const Value st4_98717 = c.fn->held_()[2];   
return f1974(x_98704, box10_98718, get(self, NM(119), SITE(161724)), st4_98717);
}
// lay3 150095
Value w17447(const Call& c) { (void)c; const Value self = c.fn->held_()[9];  const Value l_98728 = c.fn->held_()[0]; const Value x_98704 = c.fn->held_()[1]; const double e_98729 = num(c.fn->held_()[2]); Box* wedge2_98737 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value inside12_98731 = c.fn->held_()[4]; const Value soft9_98727 = c.fn->held_()[5]; Box* pour_98743 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* fuel2_98744 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* level2_98746 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value y2_98810 = c[0]; Value L3_98811 = c[1]; Value t248479 = c[2]; if (t248479.undef()) t248479 = l_98728; Value l12_98812 = t248479; 

if (less(l12_98812, l_98728, 1)) {
while ((less(lengthOf(L3_98811, SITE(161737)), Value(2.0), 1) && ({ Value t248482 = ({ const Value t248480 = L3_98811; ({ const Value t248481[] = {Value(function(w17449, "", 2, {x_98704}, 2)), Value((-9.0))}; invoke(t248480, NM(498), SITE(161738), t248481, uint32_t(2)); }); }); less(t248482, Value((e_98729 - num(l12_98812))), 1); }))) {
(void)({ const Value t248483 = L3_98811; ({ const Value t248484[] = {Value(1.0), Value(1.0)}; invoke(t248483, NM(318), SITE(161739), t248484, uint32_t(2)); }); });
}
}
Value W8_98814 = ({ const Value t248485 = L3_98811; ({ const Value t248486[] = {Value(function(w17450, "", 1, {x_98704}, 2))}; invoke(t248485, NM(16), SITE(161740), t248486, uint32_t(1)); }); }); double free4_98815 = ({ double t248489 = (e_98729 - num(l12_98812)); (t248489 - num(({ const Value t248487 = W8_98814; ({ const Value t248488[] = {Value(function(w17451, "", 2, {}, 2)), Value(0.0)}; invoke(t248487, NM(498), SITE(161741), t248488, uint32_t(2)); }); }))); }); double n3_98816 = (num(lengthOf(L3_98811, SITE(161742))) - 1.0);
Box* X_98817 = box(l12_98812);
(void)({ const Value t248490 = L3_98811; ({ const Value t248491[] = {Value(function(w17452, "", 2, {Value(reinterpret_cast<uint64_t>(wedge2_98737), 0), inside12_98731, Value(reinterpret_cast<uint64_t>(X_98817), 0), y2_98810, W8_98814, soft9_98727, x_98704, Value(n3_98816), Value(e_98729), Value(reinterpret_cast<uint64_t>(pour_98743), 0), Value(reinterpret_cast<uint64_t>(fuel2_98744), 0), Value(reinterpret_cast<uint64_t>(level2_98746), 0), Value(free4_98815), self}, 2))}; invoke(t248490, NM(21), SITE(161743), t248491, uint32_t(1)); }); });
return undefined;
}
// wedge2 150133
Value w17456(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value x_98704 = c.fn->held_()[0]; const Value soft9_98727 = c.fn->held_()[1];  Value X_98836 = c[0]; Value y2_98837 = c[1]; 
return f17453((truthy(get(self, NM(1159), SITE(161767))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(12.4), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})})), X_98836, y2_98837, x_98704, soft9_98727);
}
// log 151690
Value w17600(const Call& c) { (void)c;     Value x_99163 = c[0]; Value k_99164 = c[1]; 
return glue({TX(14525), (equal(k_99164, TX(14515)) ? TX(14526) : TX(14527))});
}
// act 151735
Value w17615(const Call& c) { (void)c;     Value x_99176 = c[0]; Value k_99177 = c[1]; 
(void)({ const double t249398 = 1.0; set(get(x_99176, NM(181), SITE(162496)), NM(1993), Value(t249398), SITE(162497)); t249398; });
if (equal(k_99177, TX(7988))) {
(void)({ const double t249399 = 1.0; set(get(x_99176, NM(181), SITE(162498)), NM(539), Value(t249399), SITE(162499)); t249399; });
}
return undefined;
}
// none 151906
Value w17667(const Call& c) { (void)c;      
return TX(14818);
}
// tease 152118
Value w17733(const Call& c) { (void)c;      
return TX(15036);
}
// tellsOf 153179
Value w17966(const Call& c) { (void)c;     Value car3_99642 = c[0]; 
return ({ const Value t249988 = ({ const Value t249986 = get(car3_99642, NM(1912), SITE(163083)); ({ const Value t249987[] = {Value(function(w17967, "", 1, {car3_99642}, 2))}; invoke(t249986, NM(52), SITE(163084), t249987, uint32_t(1)); }); }); ({ const Value t249989[] = {Value(function(w17968, "", 1, {car3_99642}, 2))}; invoke(t249988, NM(16), SITE(163085), t249989, uint32_t(1)); }); });
}
// spell2 153180
Value w17969(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99645 = c[0]; Value car3_99646 = c[1]; Value x_99647 = c[2]; Value t249994 = c[3]; if (t249994.undef()) t249994 = Value(true); Value sum5_99648 = t249994; 
Value w_99649 = ({ const Value t249995[] = {get(x_99647, NM(181), SITE(163093)), get(car3_99646, NM(110), SITE(163094))}; call(G.faultOf_4647, undefined, t249995, uint32_t(2)); });
if (!truthy(get(x_99647, NM(1877), SITE(163095)))) {
return (truthy(get(x_99647, NM(1896), SITE(163098))) ? get(w_99649, NM(128), SITE(163096)) : get(w_99649, NM(2074), SITE(163097)));
}
Value p_99650 = ({ const Value t250004 = sum5_99648; !truthy(t250004) ? t250004 : ({ const Value t249996 = global(NM(14), SITE(163099)); ({ Arr* t249997 = array(1); spread(t249997, ({ const Value t250002 = ({ const Value t250000 = ({ const Value t249998 = listed({TX(2885), TX(2886)}); ({ const Value t249999[] = {Value(function(w17970, "", 1, {s2_99645, car3_99646, x_99647}, 2))}; invoke(t249998, NM(16), SITE(163100), t249999, uint32_t(1)); }); }); ({ const Value t250001[] = {Value(function(w17971, "", 1, {}, 2))}; invoke(t250000, NM(52), SITE(163101), t250001, uint32_t(1)); }); }); ({ const Value t250003[] = {Value(function(w17972, "", 1, {}, 2))}; invoke(t250002, NM(16), SITE(163102), t250003, uint32_t(1)); }); })); const Value t249997r = invoke(t249996, NM(287), SITE(163103), t249997->a, uint32_t(t249997->n)); keep(t249997); t249997r; }); }); });
return add(({ Value t250006 = get(w_99649, NM(64), SITE(163104)); add(t250006, (truthy(p_99650) ? glue({TX(15363), ({ const Value t250005[] = {p_99650}; call(G.money_4604, undefined, t250005, uint32_t(1)); })}) : TX(2))); }), TX(2801));
}
// ok 153619
Value w18090(const Call& c) { (void)c;     Value s2_99769 = c[0]; 
return ({ const bool t250235 = ((!truthy(get(s2_99769, NM(2025), SITE(163291))) && !truthy(get(s2_99769, NM(2026), SITE(163292)))) && less(get(s2_99769, NM(1958), SITE(163293)), Value(0.0), 1)); !t250235 ? Value(t250235) : ({ const Value t250233 = get(s2_99769, NM(1391), SITE(163294)); ({ const Value t250234[] = {Value(function(w18091, "", 1, {s2_99769}, 2))}; invoke(t250233, NM(55), SITE(163295), t250234, uint32_t(1)); }); }); });
}
// function 153822
Value w18124(const Call& c) { (void)c;   const Value l_99829 = c.fn->held_()[0];  Value x_99835 = c[0]; 
return Value(!equal(x_99835, l_99829));
}
// tyrePrice 154533
Value w18202(const Call& c) { Globals& G = *now_; (void)c;     Value i_100069 = c[0]; Value k_100070 = c[1]; Value wide4_100071 = c[2]; 
return ({ const Value t251444[] = {Value(({ double t251448 = ({ double t251447 = ({ Value t251445 = get(element(G.CARS4_4615, i_100069), NM(750), SITE(164206)); (num(t251445) * num(get(element(G.TYRES2_4634, k_100070), NM(477), SITE(164207)))); }); (t251447 / num(get(({ Value t251446 = G.TYRES2_4634; element(t251446, get(element(G.CARS4_4615, i_100069), NM(94), SITE(164208))); }), NM(477), SITE(164209)))); }); (t251448 * (truthy(wide4_100071) ? 1.2 : 1.0)); }))}; call(G.round52_4605, undefined, t251444, uint32_t(1)); });
}
// function 155747
Value w18309(const Call& c) { Globals& G = *now_; (void)c;     Value q2_100308 = c[0]; 
return ({ const Value t252239[] = {q2_100308}; call(G.sec5_4606, undefined, t252239, uint32_t(1)); });
}
// function 155792
Value w18350(const Call& c) { (void)c;     Value x_100385 = c[0]; 
return get(x_100385, NM(181), SITE(165474));
}
// h2 155921
Value w18435(const Call& c) { (void)c;     Value s2_100525 = c[0]; 
return ({ const Value t253138 = Value(toStr(({ const Value t253137 = s2_100525; !t253137.none() ? t253137 : TX(2); }))); ({ const Value t253139[] = {regex(TX(13832), "g"), Value(function(w18436, "", 1, {}, 2))}; invoke(t253138, NM(1537), SITE(165920), t253139, uint32_t(2)); }); });
}
// function 156892
Value w18542(const Call& c) { (void)c;     Value c2_100774 = c[0]; 
const Value t253859 = listOf(({ const Value t253858 = get(get(c2_100774, NM(77), SITE(166842)), NM(3920), SITE(166843)); truthy(t253858) ? t253858 : listed({get(get(c2_100774, NM(633), SITE(166844)), NM(1548), SITE(166845)), Value(2.0)}); })); Value a2_100775 = element(t253859, 0.0); Value b_100776 = element(t253859, 1.0); double u_100777 = (num(get(c2_100774, NM(122), SITE(166846))) * 2.1); Value X_100778 = add(add(a2_100775, Value((std::cos(u_100777) * 0.22))), Value((0.05 * std::sin((u_100777 * 3.7))))); Value Y_100779 = add(b_100776, Value((std::sin((u_100777 * 1.31)) * 0.15)));
(void)({ const Value t253860 = get(c2_100774, NM(221), SITE(166847)); ({ const Value t253861[] = {({ const Value t253862 = c2_100774; ({ const Value t253863[] = {X_100778}; invoke(t253862, NM(83), SITE(166848), t253863, uint32_t(1)); }); }), Value(({ Value t253864 = get(get(c2_100774, NM(2206), SITE(166849)), NM(88), SITE(166850)); (num(t253864) - (num(Y_100779) * num(get(get(c2_100774, NM(2206), SITE(166851)), NM(135), SITE(166852))))); })), Value(function(w18543, "", 1, {c2_100774}, 2))}; invoke(t253860, NM(53), SITE(166853), t253861, uint32_t(3)); }); });
return undefined;
}
// function 157089
Value w18568(const Call& c) { Globals& G = *now_; (void)c;   const Value r_100871 = c.fn->held_()[0]; const Value i_100870 = c.fn->held_()[1]; const Value w_100869 = c.fn->held_()[2]; const Value paper2_100833 = c.fn->held_()[3];  Value p2_100872 = c[0]; 
(void)({ const Value t254138 = get(p2_100872, NM(7), SITE(167105)); invoke(t254138, NM(159), SITE(167106), nullptr, uint32_t(0)); });
{ double q2_100873 = 0.0;
for (; (q2_100873 <= 22.0); (q2_100873 = (q2_100873 + 1.0))) {
{
double e_100874 = ({ double t254140 = (q2_100873 / 22.0); (t254140 * num(G.TAU69_4905)); }); double m3_100875 = (num(r_100871) * ({ double t254141 = (1.0 + (0.022 * std::sin(num(add(Value((q2_100873 * 5.1)), i_100870))))); (t254141 + (truthy(double(i32(q2_100873) & i32(1.0))) ? 0.012 : 0.0)); }));
(void)({ const Value t254142 = get(p2_100872, NM(7), SITE(167107)); ({ const Value t254143[] = {Value((std::cos(e_100874) * m3_100875)), Value(Jmax(((-num(get(w_100869, NM(126), SITE(167108)))) + 0.004), (std::sin(e_100874) * m3_100875)))}; invoke(t254142, NM(165), SITE(167109), t254143, uint32_t(2)); }); });
}
} }
(void)({ const Value t254144 = get(p2_100872, NM(7), SITE(167110)); invoke(t254144, NM(164), SITE(167111), nullptr, uint32_t(0)); });
(void)({ Value t254148 = get(p2_100872, NM(7), SITE(167113)); ({ const Value t254147 = ({ const Value t254145 = p2_100872; ({ Arr* t254146 = array(5); t254146->push(Value((-num(r_100871)))); t254146->push(r_100871); t254146->push(r_100871); t254146->push(Value((-num(r_100871)))); spread(t254146, (truthy(paper2_100833) ? listed({listed({Value(0.0), TX(16232)}), listed({Value(0.35), TX(210)}), listed({Value(1.0), TX(5781)})}) : listed({listed({Value(0.0), TX(5724)}), listed({Value(0.6), TX(4477)}), listed({Value(1.0), TX(1562)})}))); const Value t254146r = invoke(t254145, NM(236), SITE(167112), t254146->a, uint32_t(t254146->n)); keep(t254146); t254146r; }); }); set(t254148, NM(25), t254147, SITE(167114)); t254147; }); });
(void)({ const Value t254149 = get(p2_100872, NM(7), SITE(167115)); invoke(t254149, NM(161), SITE(167116), nullptr, uint32_t(0)); });
(void)({ const Value t254150 = p2_100872; ({ const Value t254151[] = {Value(1.0), Value(0.008)}; invoke(t254150, NM(239), SITE(167117), t254151, uint32_t(2)); }); });
{ double q2_100876 = 0.0;
for (; (q2_100876 < 7.0); (q2_100876 = (q2_100876 + 1.0))) {
{
Value e_100877 = add(Value((q2_100876 * 0.9)), i_100870);
(void)({ const Value t254153 = p2_100872; ({ const Value t254154[] = {listed({listed({Value(((std::cos(num(e_100877)) * num(r_100871)) * 0.25)), Value(((std::sin(num(e_100877)) * num(r_100871)) * 0.25))}), listed({Value(((std::cos(num(add(e_100877, Value(0.25)))) * num(r_100871)) * 0.82)), Value(((std::sin(num(add(e_100877, Value(0.25)))) * num(r_100871)) * 0.82))})}), (truthy(paper2_100833) ? TX(16233) : TX(16234)), Value(0.009)}; invoke(t254153, NM(183), SITE(167118), t254154, uint32_t(3)); }); });
}
} }
return undefined;
}
// rest3 157693
Value w18675(const Call& c) { Globals& G = *now_; (void)c;     Value G16_101062 = c[0]; 
return Value((truthy(({ const Value t254502[] = {G16_101062}; call(G.fits_4967, undefined, t254502, uint32_t(1)); })) ? G.DECK3_4958 : 0.0));
}
// function 158283
Value w18722(const Call& c) { (void)c;   const Value o_101220 = c.fn->held_()[0]; const double a2_101221 = num(c.fn->held_()[1]);  Value p_101222 = c[0]; 
return ({ const Value t255019 = p_101222; ({ const Value t255020[] = {Value(0.0), Value(0.0), Value(function(w18723, "", 1, {o_101220}, 2)), Value(a2_101221)}; invoke(t255019, NM(431), SITE(167754), t255020, uint32_t(4)); }); });
}
// answer 158410
Value w18756(const Call& c) { (void)c;     Value shop2_101325 = c[0]; Value id_101326 = c[1]; Value n3_101327 = c[2]; Value S37_101328 = c[3]; 
if ((equal(id_101326, TX(910)) || equal(id_101326, TX(3950)))) {
{
(void)({ const Value t255231[] = {TX(6745)}; call(S37_101328, undefined, t255231, uint32_t(1)); });
if ((equal(n3_101327, Value(3.0)) && !truthy(get(shop2_101325, NM(2039), SITE(167966))))) {
(void)({ const Value t255232 = shop2_101325; ({ const Value t255233[] = {TX(2885), TX(16370), Value(0.6)}; invoke(t255232, NM(3939), SITE(167967), t255233, uint32_t(3)); }); });
}
return Value(true);
}
}
if (equal(id_101326, TX(3943))) {
{
(void)({ const Value t255234[] = {TX(4408), Value((-6.0))}; call(S37_101328, undefined, t255234, uint32_t(2)); });
if ((!truthy(get(shop2_101325, NM(2039), SITE(167968))) && equal(n3_101327, Value(1.0)))) {
(void)({ const Value t255235 = shop2_101325; ({ const Value t255236[] = {TX(2885), TX(16371), Value(0.5)}; invoke(t255235, NM(3939), SITE(167969), t255236, uint32_t(3)); }); });
}
return Value(true);
}
}
if (equal(id_101326, TX(3947))) {
{
(void)({ const Value t255237[] = {TX(3937), Value((-8.0))}; call(S37_101328, undefined, t255237, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_101326, TX(3948))) {
{
(void)({ const Value t255238[] = {TX(1132), Value((-6.0))}; call(S37_101328, undefined, t255238, uint32_t(2)); });
return Value(true);
}
}
if ((equal(id_101326, TX(3946)) || equal(id_101326, TX(3944)))) {
{
(void)({ const Value t255239[] = {TX(16372)}; call(S37_101328, undefined, t255239, uint32_t(1)); });
return Value(true);
}
}
if (truthy(({ const Value t255240 = id_101326; ({ const Value t255241[] = {TX(1334)}; invoke(t255240, NM(354), SITE(167970), t255241, uint32_t(1)); }); }))) {
{
(void)({ const Value t255242[] = {TX(296)}; call(S37_101328, undefined, t255242, uint32_t(1)); });
return Value(true);
}
}
return Value(false);
}
// still 158737
Value w18846(const Call& c) { Globals& G = *now_; (void)c;      
return G.still10_6869;
}
// function 159926
Value w18969(const Call& c) { (void)c;   const double u_101738 = num(c.fn->held_()[0]);  Value p_101741 = c[0]; 
return ({ const Value t256415 = p_101741; ({ const Value t256416[] = {Value(0.0), Value(0.0), Value(function(w18970, "", 1, {Value(u_101738)}, 2))}; invoke(t256415, NM(431), SITE(168820), t256416, uint32_t(3)); }); });
}
// function 160164
Value w19011(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101845 = c[0]; 
const Value t256719 = c2_101845; needObject(t256719); Value P14_101846 = get(t256719, NM(633), SITE(169062)); Value G16_101847 = get(t256719, NM(425), SITE(169063)); Value x_101848 = add(get(P14_101846, NM(183), SITE(169064)), Value(0.16)); Value w_101849 = ({ const Value t256720[] = {TX(2880), get(P14_101846, NM(447), SITE(169065))}; construct(G.Way2_4929, t256720, uint32_t(2)); });
(void)({ const Value t256723 = ({ const Value t256721 = w_101849; ({ const Value t256722[] = {Value((num(x_101848) - 0.4)), Value(1.0)}; invoke(t256721, NM(918), SITE(169066), t256722, uint32_t(2)); }); }); ({ const Value t256724[] = {Value(1.0)}; invoke(t256723, NM(644), SITE(169067), t256724, uint32_t(1)); }); });
Value t0_101850 = get(w_101849, NM(122), SITE(169068));
(void)({ const Value t256731 = ({ const Value t256729 = ({ const Value t256727 = ({ const Value t256725 = w_101849; ({ const Value t256726[] = {TX(866), Value(9.6), made(SHAPE(883), {made(SHAPE(907), {Value(0.04)})})}; invoke(t256725, NM(922), SITE(169069), t256726, uint32_t(3)); }); }); ({ const Value t256728[] = {TX(730), Value(2.0)}; invoke(t256727, NM(922), SITE(169070), t256728, uint32_t(2)); }); }); ({ const Value t256730[] = {get(P14_101846, NM(447), SITE(169071)), Value(1.0)}; invoke(t256729, NM(918), SITE(169072), t256730, uint32_t(2)); }); }); invoke(t256731, NM(75), SITE(169073), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101849, NM(122), SITE(169074)), Value(array()), Value(array()), Value(function(w19012, "at", 1, {w_101849, t0_101850, x_101848}, 2))});
}
// at 160219
Value w19029(const Call& c) { (void)c;   const Value h4_101893 = c.fn->held_()[0]; const Value g_101892 = c.fn->held_()[1];  Value t_101895 = c[0]; 
return made(SHAPE(2590), {({ const Value t256897 = h4_101893; ({ const Value t256898[] = {t_101895}; invoke(t256897, NM(53), SITE(169180), t256898, uint32_t(1)); }); }), listed({({ const Value t256899 = g_101892; ({ const Value t256900[] = {t_101895}; invoke(t256899, NM(53), SITE(169181), t256900, uint32_t(1)); }); })})});
}
// function 161415
Value w19181(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_102296 = c.fn->held_()[0]; const Value col_102299 = c.fn->held_()[1]; const Value to_102297 = c.fn->held_()[2]; const Value y_102298 = c.fn->held_()[3];  Value p_102300 = c[0]; 
double hx7_102301 = (num(({ Value t257881 = get(m3_102296, NM(7), SITE(169740)); add(t257881, Value(({ Value t257880 = ({ Value t257878 = element(get(get(m3_102296, NM(633), SITE(169741)), NM(90), SITE(169742)), 0.0); add(t257878, Value((std::sin(((num(get(get(m3_102296, NM(633), SITE(169743)), NM(639), SITE(169744))) * 0.6) + 0.04)) * 0.52))); }); (num(t257880) * num(({ const Value t257879 = get(m3_102296, NM(135), SITE(169745)); truthy(t257879) ? t257879 : Value(1.0); }))); }))); })) - 0.02); double hy2_102302 = (num(({ double t257884 = ({ double t257883 = (num(({ const Value t257882 = get(m3_102296, NM(634), SITE(169746)); truthy(t257882) ? t257882 : Value(0.9); })) - 0.02); (t257883 + (std::cos(((num(get(get(m3_102296, NM(633), SITE(169747)), NM(639), SITE(169748))) * 0.6) + 0.04)) * 0.52)); }); add(Value(t257884), element(get(get(m3_102296, NM(633), SITE(169749)), NM(90), SITE(169750)), 1.0)); })) - 0.09); Value X_102303 = get(p_102300, NM(7), SITE(169751));
for (Walk t257885(listed({listed({G.INK3_1492, Value(0.028)}), listed({col_102299, Value(0.016)})})); t257885.next();) { const Value t257886 = listOf(t257885.now()); Value c2_102304 = element(t257886, 0.0); Value w_102305 = element(t257886, 1.0);
{
(void)({ const Value t257887 = c2_102304; set(X_102303, NM(158), t257887, SITE(169752)); t257887; });
(void)({ const Value t257890 = ({ const Value t257888 = p_102300; ({ const Value t257889[] = {w_102305}; invoke(t257888, NM(4), SITE(169753), t257889, uint32_t(1)); }); }); set(X_102303, NM(162), t257890, SITE(169754)); t257890; });
(void)({ const Value t257891 = X_102303; invoke(t257891, NM(159), SITE(169755), nullptr, uint32_t(0)); });
(void)({ const Value t257892 = X_102303; ({ const Value t257893[] = {Value(hx7_102301), Value(hy2_102302)}; invoke(t257892, NM(166), SITE(169756), t257893, uint32_t(2)); }); });
(void)({ const Value t257894 = X_102303; ({ const Value t257895[] = {Value((hx7_102301 - 0.1)), Value(0.25), Value((num(get(m3_102296, NM(7), SITE(169757))) - 0.15)), Value(0.02), Value((num(get(m3_102296, NM(7), SITE(169758))) - 0.7)), Value(0.012)}; invoke(t257894, NM(213), SITE(169759), t257895, uint32_t(6)); }); });
(void)({ const Value t257896 = X_102303; ({ const Value t257897[] = {Value((num(get(m3_102296, NM(7), SITE(169760))) - 1.4)), Value(0.0), add(to_102297, Value(0.5)), Value(0.02), to_102297, y_102298}; invoke(t257896, NM(213), SITE(169761), t257897, uint32_t(6)); }); });
(void)({ const Value t257898 = X_102303; invoke(t257898, NM(163), SITE(169762), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 162248
Value w19210(const Call& c) { (void)c;     Value l_102376 = c[0]; 
return element(l_102376, 0.0);
}
// put6 163125
Value w19391(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value c2_102810 = c.fn->held_()[0]; Box* miss_102821 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_102836 = c[0]; Value b_102837 = c[1]; 
if (truthy(({ const Value t259184 = b_102837; !truthy(t259184) ? t259184 : Value(equal(get(self, NM(1964), SITE(170835)), c2_102810)); }))) {
{
(void)({ const Value t259185 = get(self, NM(3966), SITE(170836)); ({ const Value t259186[] = {k_102836, b_102837}; invoke(t259185, NM(179), SITE(170837), t259186, uint32_t(2)); }); });
(void)({ const Value t259187 = self; ({ const Value t259188[] = {k_102836, b_102837}; invoke(t259187, NM(2117), SITE(170838), t259188, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t259189 = get(self, NM(2102), SITE(170839)); ({ const Value t259190[] = {k_102836}; invoke(t259189, NM(496), SITE(170840), t259190, uint32_t(1)); }); });
(miss_102821->v = Value((num(miss_102821->v) + 1.0)));
}
}
return undefined;
}
// function 163355
Value w19413(const Call& c) { (void)c;      
return Value(0.22);
}
// save 164040
Value w19529(const Call& c) { (void)c;   const Value app_103268 = c.fn->held_()[0];  Value m3_103271 = c[0]; 
return ({ const Value t260798 = get(app_103268, NM(1519), SITE(172445)); ({ const Value t260799[] = {TX(1136), m3_103271}; invoke(t260798, NM(179), SITE(172446), t260799, uint32_t(2)); }); });
}
// marks4 164219
Value w19571(const Call& c) { Globals& G = *now_; (void)c;     Value car3_103362 = c[0]; 

return made(SHAPE(2683), {Value(f19574(66.0, car3_103362)), Value((truthy(({ const Value t261111 = get(get(G.FAULTS_4637, NM(2258), SITE(172755)), NM(950), SITE(172756)); ({ const Value t261112[] = {get(car3_103362, NM(110), SITE(172757))}; invoke(t261111, NM(277), SITE(172758), t261112, uint32_t(1)); }); })) ? 0.0 : f19574(48.0, car3_103362))), f19572(TX(2757), car3_103362), f19572(TX(2778), car3_103362), Value((Jround((num(({ const Value t261113[] = {Value(((78.0 - num(get(car3_103362, NM(1840), SITE(172759)))) / 60.0))}; call(G.clamp43_5228, undefined, t261113, uint32_t(1)); })) * 10.0)) / 10.0)), ({ const Value t261114 = f19572(TX(763), car3_103362); truthy(t261114) ? t261114 : f19572(TX(1220), car3_103362); }), f19572(TX(2755), car3_103362), Value((Jround((num(({ const Value t261115[] = {Value(((45.0 - num(get(get(car3_103362, NM(1696), SITE(172760)), NM(12), SITE(172761)))) / 45.0))}; call(G.clamp43_5228, undefined, t261115, uint32_t(1)); })) * 10.0)) / 10.0))});
}
// function 164293
Value w19582(const Call& c) { Globals& G = *now_; (void)c;   const Value w_103397 = c.fn->held_()[0]; const Value h4_103398 = c.fn->held_()[1]; const Value s2_103399 = c.fn->held_()[2];  Value p2_103400 = c[0]; 
(void)({ const Value t261167 = p2_103400; ({ const Value t261168[] = {Value((num(w_103397) / 2.0)), Value((num(w_103397) * 0.55)), Value(0.4)}; invoke(t261167, NM(315), SITE(172813), t261168, uint32_t(3)); }); });
(void)({ const Value t261169 = p2_103400; ({ const Value t261170[] = {Value(0.0), Value(0.0), w_103397, h4_103398, TX(16793), G.INK14_5231, Value(0.01)}; invoke(t261169, NM(126), SITE(172814), t261170, uint32_t(7)); }); });
(void)({ const Value t261171 = p2_103400; ({ const Value t261172[] = {Value(((num(w_103397) / 2.0) - 0.03)), Value(0.0), Value(0.06), h4_103398, TX(16794), Value(0.0)}; invoke(t261171, NM(126), SITE(172815), t261172, uint32_t(6)); }); });
(void)({ const Value t261173 = p2_103400; ({ const Value t261174[] = {Value(0.0), Value((num(h4_103398) - 0.05)), w_103397, Value(0.05), TX(16795), Value(0.0)}; invoke(t261173, NM(126), SITE(172816), t261174, uint32_t(6)); }); });
(void)({ const Value t261175 = p2_103400; ({ const Value t261176[] = {s2_103399, Value((num(w_103397) / 2.0)), Value((num(h4_103398) * 0.32)), Value(0.075), TX(16796), TX(11), Value(600.0)}; invoke(t261175, NM(122), SITE(172817), t261176, uint32_t(7)); }); });
return undefined;
}
// clamp45 164760
Value w19655(const Call& c) { (void)c;     Value x_103574 = c[0]; Value a2_103575 = c[1]; Value b_103576 = c[2]; 
return (less(x_103574, a2_103575, 0) ? a2_103575 : (less(x_103574, b_103576, 1) ? b_103576 : x_103574));
}
// hem 165087
double f19713(Value a2_103749, Value u_103742) { 
return ({ double t261995 = ({ double t261992 = (0.2 + (0.035 * std::sin((num(a2_103749) * 5.1)))); (t261992 + (0.02 * std::sin(((num(a2_103749) * 11.0) + 1.0)))); }); (t261995 + ({ double t261994 = (0.05 * std::sin(({ double t261993 = (num(u_103742) * 9.0); (t261993 + (num(a2_103749) * 2.0)); }))); (t261994 * Jmin(1.0, (num(u_103742) * 6.0))); })); });
}
// cam 165162
Value w19718(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103799 = c[0]; 
return made(SHAPE(197), {Value((0.62 + (0.1 * std::sin((num(get(c2_103799, NM(830), SITE(173392))) * 0.13))))), Value((1.0 + (0.05 * num(({ const Value t262025[] = {get(c2_103799, NM(122), SITE(173393)), Value(4.2), Value(9.0)}; call(G.st_5288, undefined, t262025, uint32_t(3)); })))))});
}
// over 165293
Value w19731(const Call& c) { Globals& G = *now_; (void)c;     Value p_103868 = c[0]; Value c2_103869 = c[1]; 
Value L3_103870 = ({ const Value t262227 = G.barn_5321; ({ const Value t262228[] = {c2_103869}; invoke(t262227, NM(271), SITE(173488), t262228, uint32_t(1)); }); }); const Value t262229 = c2_103869; needObject(t262229); Value t_103871 = get(t262229, NM(122), SITE(173489)); Value T4_103872 = get(t262229, NM(830), SITE(173490));
(void)({ const Value t262230 = p_103868; ({ const Value t262231[] = {listed({listed({Value(0.7), Value(G.DH_5315)}), listed({Value(0.7), Value(2.62)})}), TX(6395), Value(0.02)}; invoke(t262230, NM(255), SITE(173491), t262231, uint32_t(3)); }); });
(void)({ const Value t262232 = p_103868; ({ const Value t262233[] = {TX(16937), TX(16938)}; invoke(t262232, NM(217), SITE(173492), t262233, uint32_t(2)); }); });
(void)({ const Value t262234 = p_103868; ({ const Value t262235[] = {Value(0.7), Value(2.49), Value(0.055), (less(L3_103870, Value(0.5), 1) ? TX(16939) : TX(16940)), Value(0.0)}; invoke(t262234, NM(112), SITE(173493), t262235, uint32_t(5)); }); });
if (less(L3_103870, Value(0.02), 1)) {
{
(void)({ const Value t262236 = p_103868; ({ const Value t262237[] = {Value(0.7), Value(2.47), Value(0.8), G.WARM24_5293, Value((0.6 * num(L3_103870)))}; invoke(t262236, NM(314), SITE(173494), t262237, uint32_t(5)); }); });
(void)({ const Value t262238 = p_103868; ({ const Value t262239[] = {Value(0.7), Value(1.9), Value(2.5), G.WARM24_5293, Value((0.12 * num(L3_103870)))}; invoke(t262238, NM(314), SITE(173495), t262239, uint32_t(5)); }); });
}
}
if (truthy(get(c2_103869, NM(101), SITE(173496)))) {
{
(void)({ const Value t262240 = p_103868; ({ const Value t262241[] = {Value(3.26), Value(0.67), Value(0.55), G.COOL6_5294, Value(0.75)}; invoke(t262240, NM(314), SITE(173497), t262241, uint32_t(5)); }); });
(void)({ const Value t262242 = p_103868; ({ const Value t262243[] = {Value(3.9), Value(0.6), Value(1.2), G.COOL6_5294, Value(0.22), Value(0.5)}; invoke(t262242, NM(314), SITE(173498), t262243, uint32_t(6)); }); });
(void)({ const Value t262244 = p_103868; ({ const Value t262245[] = {Value((-0.66)), Value(0.82), Value(0.3), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.5)}; invoke(t262244, NM(314), SITE(173499), t262245, uint32_t(5)); }); });
}
}
double dust2_103874 = ((num(t_103871) - G.PULL_5309) - 0.2);
if (((dust2_103874 > 0.0) && (dust2_103874 < 4.0))) {
{ double n3_103881 = 0.0;
for (; (n3_103881 < 16.0); (n3_103881 = (n3_103881 + 1.0))) {
{
double b_103882 = (n3_103881 * 0.07); double a2_103883 = (dust2_103874 - b_103882); double l_103884 = (1.6 + (num(({ const Value t262247[] = {Value(5.0), Value(n3_103881)}; call(G.hash_226, undefined, t262247, uint32_t(2)); })) * 1.2));
if (((a2_103883 <= 0.0) || (a2_103883 > l_103884))) {
continue;
}
double q2_103885 = (a2_103883 / l_103884); double X_103886 = ((2.9 - (n3_103881 * 0.24)) - (a2_103883 * 0.22)); double Y_103887 = ((1.25 - (0.4 * num(({ const Value t262248[] = {Value(6.0), Value(n3_103881)}; call(G.hash_226, undefined, t262248, uint32_t(2)); })))) + (0.22 * a2_103883));
(void)({ const Value t262249[] = {p_103868, Value(X_103886), Value(Y_103887), Value((0.12 + (0.3 * std::sqrt(q2_103885)))), listed({Value(206.0), Value(190.0), Value(156.0)}), Value(((0.26 * (1.0 - q2_103885)) * Jmin(1.0, (a2_103883 * 6.0)))), Value(n3_103881)}; call(G.smoke4_5298, undefined, t262249, uint32_t(7)); });
}
} }
}
Value ex_103875 = ({ const Value t262251 = element(get(({ Value t262250 = G.ART_1315; element(t262250, get(get(get(c2_103869, NM(217), SITE(173500)), NM(2023), SITE(173501)), NM(110), SITE(173502))); }), NM(1049), SITE(173503)), 0.0); truthy(t262251) ? t262251 : made(SHAPE(79), {Value((-0.62)), Value(0.25)}); });
(void)({ const Value t262252 = G.TRY2_5311; ({ const Value t262253[] = {Value(function(w19735, "", 2, {t_103871, ex_103875, p_103868}, 2))}; invoke(t262252, NM(21), SITE(173504), t262253, uint32_t(1)); }); });
Value r_103877 = get(c2_103869, NM(4000), SITE(173505));
if (!looseEqual(r_103877, null)) {
{
{ double n3_103905 = 0.0;
for (; (n3_103905 < 26.0); (n3_103905 = (n3_103905 + 1.0))) {
(void)({ Value t262256 = add(r_103877, Value((n3_103905 * 0.028))); double t262257 = (n3_103905 + 40.0); Value t262258 = (truthy(Jmod(n3_103905, 3.0)) ? listed({Value(70.0), Value(64.0), Value(58.0)}) : listed({Value(44.0), Value(41.0), Value(39.0)})); f19733(t262256, t262257, 1.25, t262258, 0.8, add(Value(3.6), ({ const Value t262255[] = {Value(3.0), Value(n3_103905)}; call(G.hash_226, undefined, t262255, uint32_t(2)); })), t_103871, ex_103875, p_103868); });
} }
{ double n3_103906 = 0.0;
for (; (n3_103906 < 30.0); (n3_103906 = (n3_103906 + 1.0))) {
(void)({ Value t262262 = ({ Value t262260 = add(r_103877, Value(0.35)); add(t262260, Value((n3_103906 * 0.085))); }); double t262263 = (n3_103906 + 80.0); Value t262264 = listed({Value(168.0), Value(162.0), Value(150.0)}); f19733(t262262, t262263, 1.5, t262264, 0.5, Value((4.2 + (1.4 * num(({ const Value t262261[] = {Value(4.0), Value(n3_103906)}; call(G.hash_226, undefined, t262261, uint32_t(2)); }))))), t_103871, ex_103875, p_103868); });
} }
}
}
if (truthy(({ const Value t262266 = get(c2_103869, NM(336), SITE(173506)); !truthy(t262266) ? t262266 : Value(less(({ const Value t262265 = get(c2_103869, NM(2136), SITE(173507)); truthy(t262265) ? t262265 : Value(0.0); }), Value(2.0), 1)); }))) {
{ double n3_103907 = 0.0;
for (; (n3_103907 < 9.0); (n3_103907 = (n3_103907 + 1.0))) {
{
const Value t262268 = listOf(f59(T4_103872, Value(0.42), Value(n3_103907), Value(3.0))); Value q2_103908 = element(t262268, 0.0); Value f3_103909 = element(t262268, 1.0); double X_103910 = ({ double t262269 = (num(get(ex_103875, NM(7), SITE(173508))) - 0.05); (t262269 - (1.1 * Jpow(num(q2_103908), 0.7))); }); Value Y_103911 = ({ Value t262272 = ({ Value t262270 = get(ex_103875, NM(8), SITE(173509)); add(t262270, Value((0.35 * num(q2_103908)))); }); add(t262272, Value((0.06 * (num(({ const Value t262271[] = {Value(1.0)}; call(f3_103909, undefined, t262271, uint32_t(1)); })) - 0.5)))); }); double g_103912 = f19732(X_103910, Y_103911);
(void)({ const Value t262273[] = {p_103868, Value(X_103910), Y_103911, Value((0.04 + (0.2 * num(q2_103908)))), ({ const Value t262274 = listed({Value(150.0), Value(146.0), Value(138.0)}); ({ const Value t262275[] = {Value(function(w19736, "", 1, {Value(g_103912)}, 2))}; invoke(t262274, NM(16), SITE(173510), t262275, uint32_t(1)); }); }), Value(({ double t262278 = ({ double t262277 = (0.2 * (1.0 - num(q2_103908))); (t262277 * Jmin(1.0, ((num(({ const Value t262276 = get(c2_103869, NM(2136), SITE(173511)); truthy(t262276) ? t262276 : Value(0.0); })) - 2.0) / 2.0))); }); (t262278 * Jmin(1.0, (num(q2_103908) * 8.0))); })), Value(n3_103907)}; call(G.smoke4_5298, undefined, t262273, uint32_t(7)); });
}
} }
}
double say5_103878 = ((num(t_103871) - G.START4_5312) - 3.2);
if (((say5_103878 > 0.0) && (say5_103878 < 4.4))) {
(void)({ const Value t262279[] = {p_103868, Value(1.36), Value(1.62), Value(function(w19737, "", 1, {Value(say5_103878), c2_103869}, 2))}; call(G.px2_5295, undefined, t262279, uint32_t(4)); });
}
return undefined;
}
// function 165340
Value w19739(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_103916 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_103917 = c[0]; 
Value A3_103918 = ({ Value t262298 = G.ART_1315; element(t262298, get(q2_103917, NM(110), SITE(173519))); }); double x_103919 = ({ Value t262299 = a2_103916->v; (num(t262299) - num(get(A3_103918, NM(534), SITE(173520)))); }); Value m3_103920 = ({ Value t262300 = a2_103916->v; add(t262300, Value((num(lengthOf(A3_103918, SITE(173521))) / 2.0))); });
(void)(a2_103916->v = ({ Value t262301 = a2_103916->v; add(t262301, add(lengthOf(A3_103918, SITE(173522)), Value(1.05))); }));
return ({ Obj* t262302 = object(4); copyInto(t262302, q2_103917); t262302->put(NM(7), Value(x_103919)); t262302->put(NM(235), m3_103920); t262302->put(NM(1385), A3_103918); Value{t262302}; });
}
// function 165716
Value w19794(const Call& c) { (void)c;     Value u_104119 = c[0]; 
return listed({Value((0.032 - (num(u_104119) * 0.07))), Value(((-0.008) + (0.003 * std::sin((num(u_104119) * 5.0)))))});
}
// turning 165964
Value w19821(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_104178 = get(self, NM(122), SITE(174220));
return ({ const bool t263231 = (equal(get(self, NM(101), SITE(174221)), TX(3014)) && !truthy(get(self, NM(336), SITE(174222)))); !t263231 ? Value(t263231) : ({ const Value t263230 = ({ const Value t263228 = G.TRY2_5311; ({ const Value t263229[] = {Value(function(w19822, "", 1, {t_104178}, 2))}; invoke(t263228, NM(55), SITE(174223), t263229, uint32_t(1)); }); }); truthy(t263230) ? t263230 : Value(less(t_104178, Value(G.START4_5312), 3)); }); });
}
// at14 167243
Value f19985(Value c2_104904, Value f3_104905, double g_104896, double w_104894, double h4_104895) { Globals& G = *now_; 
return ({ const Value t265083 = ({ const Value t265080[] = {({ const Value t265081 = c2_104904; ({ const Value t265082[] = {TX(19)}; invoke(t265081, NM(41), SITE(175693), t265082, uint32_t(1)); }); }), Value(g_104896)}; construct(G.Pen7_5389, t265080, uint32_t(2)); }); ({ const Value t265084[] = {Value((w_104894 / 2.0)), Value((h4_104895 - (G.DOWN3_5398 * g_104896))), f3_104905}; invoke(t265083, NM(53), SITE(175694), t265084, uint32_t(3)); }); });
}
// page3 167629
Value w20039(const Call& c) { Globals& G = *now_; (void)c;     Value p_105204 = c[0]; Value W8_105205 = c[1]; Value h4_105206 = c[2]; Value no_105207 = c[3]; Value f3_105208 = c[4]; 
(void)({ const Value t265658 = p_105204; ({ const Value t265659[] = {Value(0.0), Value(0.0), W8_105205, h4_105206, TX(17308), G.INK20_5413, Value(0.003), Value(0.0025)}; invoke(t265658, NM(126), SITE(175996), t265659, uint32_t(8)); }); });
(void)({ const Value t265660 = p_105204; ({ const Value t265661[] = {Value(0.012), Value((num(h4_105206) - 0.02)), Value((num(W8_105205) - 0.024)), Value(0.0016), TX(17309), Value(0.0)}; invoke(t265660, NM(126), SITE(175997), t265661, uint32_t(6)); }); });
(void)({ const Value t265662 = p_105204; ({ const Value t265663[] = {Value(toStr(no_105207)), Value((num(W8_105205) / 2.0)), Value((num(h4_105206) - 0.0165)), Value(0.011), TX(17310), TX(11), Value(600.0)}; invoke(t265662, NM(122), SITE(175998), t265663, uint32_t(7)); }); });
(void)({ const Value t265664[] = {p_105204}; call(f3_105208, undefined, t265664, uint32_t(1)); });
return undefined;
}
// function 167885
Value w20073(const Call& c) { (void)c;     Value p3_105314 = c[0]; 
return f1767(p3_105314, Value(0.0), Value(object()));
}
// function 168300
Value w20142(const Call& c) { (void)c;     Value p2_105495 = c[0]; 
(void)({ const Value t266439 = p2_105495; ({ const Value t266440[] = {TX(17406), TX(7020), Value(0.0)}; invoke(t266439, NM(217), SITE(176325), t266440, uint32_t(3)); }); });
{ double i_105496 = 0.0;
for (; (i_105496 < 7.0); (i_105496 = (i_105496 + 1.0))) {
(void)({ const Value t266442 = p2_105495; ({ const Value t266443[] = {listed({listed({Value(((-0.13) + (i_105496 * 0.043))), Value((-0.02))}), listed({Value(((-0.12) + (i_105496 * 0.043))), Value(0.028)})}), TX(17405), Value(0.009)}; invoke(t266442, NM(183), SITE(176326), t266443, uint32_t(3)); }); });
} }
return undefined;
}
// function 169666
Value w20344(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106118 = c[0]; 
return ({ const Value t268088[] = {p2_106118, Value(0.0), Value(0.0), Value(0.5)}; call(G.thistle_5492, undefined, t268088, uint32_t(4)); });
}
// function 169854
Value w20380(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106186 = c[0]; 
(void)({ const Value t268368 = p2_106186; ({ const Value t268369[] = {TX(17741), TX(17742)}; invoke(t268368, NM(217), SITE(177228), t268369, uint32_t(2)); }); });
(void)({ const Value t268370 = p2_106186; ({ const Value t268371[] = {listed({listed({Value(0.12), Value(0.06)}), listed({Value(0.2), Value(0.14)})}), TX(17742), Value(0.03)}; invoke(t268370, NM(183), SITE(177229), t268371, uint32_t(3)); }); });
(void)({ const Value t268372 = p2_106186; ({ const Value t268373[] = {Value(0.0), Value(0.17), Value(0.09), Value(0.0), Value(M_PI), G.INK21_5468, Value(0.014)}; invoke(t268372, NM(175), SITE(177230), t268373, uint32_t(7)); }); });
return undefined;
}
// live 169881
Value w20383(const Call& c) { Globals& G = *now_; (void)c;     Value p_106194 = c[0]; Value t_106195 = c[1]; Value q2_106196 = c[2]; 
(void)({ const Value t268381 = q2_106196; ({ const Value t268382[] = {p_106194, t_106195, TX(14557), Value(0.72), made(SHAPE(2794), {Value(1.0), TX(1009), TX(623)}), Value((-0.02))}; invoke(t268381, NM(1977), SITE(177234), t268382, uint32_t(6)); }); });
(void)({ const Value t268383 = q2_106196; ({ const Value t268384[] = {p_106194, t_106195, TX(14553), Value(2.68), made(SHAPE(2795), {Value((-1.0)), Value(1.0), TX(866)})}; invoke(t268383, NM(1977), SITE(177235), t268384, uint32_t(5)); }); });
(void)({ const Value t268385[] = {p_106194, t_106195, Value(1.88), Value(0.88), Value(2.0)}; call(G.steam3_5431, undefined, t268385, uint32_t(5)); });
(void)({ const Value t268386[] = {p_106194, t_106195, Value(3.98), Value(1.02), Value(3.0)}; call(G.steam3_5431, undefined, t268386, uint32_t(5)); });
return undefined;
}
// function 170345
Value w20461(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106391 = c[0]; 
(void)({ const Value t269015 = p2_106391; ({ const Value t269016[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.2), TX(17841), G.INK21_5468, Value(0.02)}; invoke(t269015, NM(126), SITE(177501), t269016, uint32_t(7)); }); });
(void)({ const Value t269017 = p2_106391; ({ const Value t269018[] = {Value((-0.016)), Value(0.2), Value(0.032), Value(0.09), TX(17841), G.INK21_5468, Value(0.006)}; invoke(t269017, NM(126), SITE(177502), t269018, uint32_t(7)); }); });
return undefined;
}
// function 170753
Value w20538(const Call& c) { Globals& G = *now_; (void)c;     Value p_106641 = c[0]; Value w_106642 = c[1]; Value h4_106643 = c[2]; 
(void)({ const Value t269604 = p_106641; ({ const Value t269605[] = {Value((-0.1)), Value((-0.1)), add(w_106642, Value(0.2)), add(h4_106643, Value(0.2)), TX(17743), Value(0.0)}; invoke(t269604, NM(126), SITE(177782), t269605, uint32_t(6)); }); });
(void)({ const Value t269606 = p_106641; ({ const Value t269607[] = {Value((-0.1)), Value((-0.1)), Value(0.4), add(h4_106643, Value(0.2)), ({ const Value t269608 = p_106641; ({ const Value t269609[] = {Value((-0.1)), Value(0.0), Value(0.3), Value(0.0), listed({Value(0.0), TX(17752)}), listed({Value(1.0), TX(17753)})}; invoke(t269608, NM(236), SITE(177783), t269609, uint32_t(6)); }); }), G.INK21_5468, Value(0.0), Value(0.003)}; invoke(t269606, NM(126), SITE(177784), t269607, uint32_t(8)); }); });
{ double i_106644 = 0.0;
for (; (i_106644 < 5.0); (i_106644 = (i_106644 + 1.0))) {
(void)({ const Value t269611 = p_106641; ({ const Value t269612[] = {listed({listed({Value((-0.1)), Value(((i_106644 * 0.16) - 0.1))}), listed({Value(0.3), Value(((i_106644 * 0.16) + 0.02))}), listed({Value(0.3), Value(((i_106644 * 0.16) + 0.1))}), listed({Value((-0.1)), Value(((i_106644 * 0.16) - 0.02))})}), (truthy(Jmod(i_106644, 2.0)) ? TX(4480) : TX(4236)), Value(0.0)}; invoke(t269611, NM(221), SITE(177785), t269612, uint32_t(3)); }); });
} }
return undefined;
}
// live 171184
Value w20632(const Call& c) { Globals& G = *now_; (void)c;     Value p_106930 = c[0]; Value t_106931 = c[1]; Value q3_106932 = c[2]; 
Value s2_106933 = ({ const Value t270271 = ({ Value t270268; t270268 = ({ const Value t270270 = ({ const Value t270269 = get(q3_106932, NM(302), SITE(178093)); if (t270269.none()) goto L270267; get(t270269, NM(77), SITE(178094)); }); if (t270270.none()) goto L270267; get(t270270, NM(1984), SITE(178095)); }); L270267: t270268; }); truthy(t270271) ? t270271 : Value(object()); }); double all6_106934 = (truthy(({ const Value t270272 = get(s2_106933, NM(75), SITE(178096)); !truthy(t270272) ? t270272 : Value(!equal(get(s2_106933, NM(75), SITE(178097)), TX(2965))); })) ? 402.34 : 400.0); Value u_106935 = ({ const Value t270273[] = {q3_106932, t_106931, Value(0.1), Value(3.6)}; call(G.since_5516, undefined, t270273, uint32_t(4)); }); double v_106936 = (all6_106934 - ((1.0 - num(u_106935)) * 9.6)); double y_106937 = (num(get(q3_106932, NM(200), SITE(178098))) / 2.0);
(void)({ const Value t270274 = p_106930; ({ const Value t270275[] = {Value(0.36), Value((y_106937 - 0.3)), Value(0.24), Value(0.0), TX(17808), Value(0.028)}; invoke(t270274, NM(112), SITE(178099), t270275, uint32_t(6)); }); });
(void)({ const Value t270276 = p_106930; ({ const Value t270277[] = {Value(0.36), Value((y_106937 - 0.3)), Value(0.24), Value(0.0), TX(18052), Value(0.003)}; invoke(t270276, NM(112), SITE(178100), t270277, uint32_t(6)); }); });
{ double i_106940 = 0.0;
for (; (i_106940 < 6.0); (i_106940 = (i_106940 + 1.0))) {
{
double a3_106941 = (((-v_106936) * 4.0) + ((i_106940 * M_PI) / 3.0));
(void)({ const Value t270279 = p_106930; ({ const Value t270280[] = {listed({listed({Value(0.36), Value((y_106937 - 0.3))}), listed({Value((0.36 + (0.225 * num(({ const Value t270281[] = {Value(a3_106941)}; call(G.cos10_5472, undefined, t270281, uint32_t(1)); }))))), Value(((y_106937 - 0.3) + (0.225 * num(({ const Value t270282[] = {Value(a3_106941)}; call(G.sin11_5471, undefined, t270282, uint32_t(1)); })))))})}), TX(4163), Value(0.008)}; invoke(t270279, NM(183), SITE(178101), t270280, uint32_t(3)); }); });
}
} }
(void)({ const Value t270283 = p_106930; ({ const Value t270284[] = {listed({listed({Value(0.36), Value((y_106937 - 0.3))}), listed({Value(0.4), Value((y_106937 + 0.5))})}), TX(1636), Value(0.03)}; invoke(t270283, NM(255), SITE(178102), t270284, uint32_t(3)); }); });
(void)({ const Value t270285 = p_106930; ({ const Value t270286[] = {Value(0.2), Value((y_106937 - 0.035)), Value(0.34), Value(0.13), TX(4480), G.INK21_5468, Value(0.016), Value(0.003)}; invoke(t270285, NM(126), SITE(178103), t270286, uint32_t(8)); }); });
Value T4_106938 = ({ const Value t270289 = ({ const Value t270287 = Value(v_106936); ({ const Value t270288[] = {Value(2.0)}; invoke(t270287, NM(174), SITE(178104), t270288, uint32_t(1)); }); }); ({ const Value t270290[] = {Value(6.0), TX(10)}; invoke(t270289, NM(987), SITE(178105), t270290, uint32_t(2)); }); });
double a2_106939 = 0.222;
for (Walk t270291(T4_106938); t270291.next();) { Value c2_106942 = t270291.now();
{
if (equal(c2_106942, TX(2801))) {
{
(void)({ const Value t270292 = p_106930; ({ const Value t270293[] = {Value((a2_106939 + 0.004)), Value((y_106937 - 0.004)), Value(0.005), TX(17593), Value(0.0)}; invoke(t270292, NM(112), SITE(178106), t270293, uint32_t(5)); }); });
(void)(a2_106939 = (a2_106939 + 0.014));
continue;
}
}
(void)({ const Value t270294 = p_106930; ({ const Value t270295[] = {Value(a2_106939), Value((y_106937 - 0.015)), Value(0.05), Value(0.09), ({ const Value t270296 = p_106930; ({ const Value t270297[] = {Value(0.0), Value((y_106937 - 0.015)), Value(0.0), Value((y_106937 + 0.075)), listed({Value(0.0), TX(16203)}), listed({Value(0.5), TX(16318)}), listed({Value(1.0), TX(16203)})}; invoke(t270296, NM(236), SITE(178107), t270297, uint32_t(7)); }); }), G.INK21_5468, Value(0.003), Value(0.002)}; invoke(t270294, NM(126), SITE(178108), t270295, uint32_t(8)); }); });
(void)({ const Value t270298 = p_106930; ({ const Value t270299[] = {c2_106942, Value((a2_106939 + 0.025)), Value((y_106937 + 0.004)), Value(0.076), ((a2_106939 > 0.4) ? TX(17653) : TX(5342))}; invoke(t270298, NM(122), SITE(178109), t270299, uint32_t(5)); }); });
(void)(a2_106939 = (a2_106939 + 0.055));
}
}
(void)f5993(p_106930, TX(4680), Value(0.64), Value((y_106937 + 0.19)), Value(0.3), 0.95, ({ Obj* t270300 = object(2); copyInto(t270300, get(G.CUFF_5520, NM(4022), SITE(178110))); t270300->put(NM(114), Value((-1.0))); Value{t270300}; }));
return undefined;
}
// open 171795
Value w20737(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(G.Runs_4881, NM(1516), SITE(178887)))) {
{
(void)({ const Value t271132 = get(G.Runs_4881, NM(1516), SITE(178888)); set(self, NM(1516), t271132, SITE(178889)); t271132; });
(void)({ const Value t271133 = TX(2); set(G.Runs_4881, NM(1516), t271133, SITE(178890)); t271133; });
}
}
(void)({ const Value t271136 = ({ const Value t271134 = get(get(self, NM(3526), SITE(178891)), NM(1519), SITE(178892)); ({ const Value t271135[] = {TX(4802), null}; invoke(t271134, NM(176), SITE(178893), t271135, uint32_t(2)); }); }); set(self, NM(77), t271136, SITE(178894)); t271136; });
if (truthy(({ const Value t271138 = get(self, NM(77), SITE(178895)); !truthy(t271138) ? t271138 : Value(({ Value t271137 = get(get(self, NM(77), SITE(178896)), NM(167), SITE(178897)); !equal(t271137, Value(G.VERSION_4597)); })); }))) {
(void)({ const Value t271139 = f5174(get(self, NM(77), SITE(178898))); set(self, NM(77), t271139, SITE(178899)); t271139; });
}
if (truthy(get(self, NM(77), SITE(178900)))) {
(void)f5168(get(self, NM(77), SITE(178901)));
}
(void)({ const Value t271140 = self; invoke(t271140, NM(900), SITE(178902), nullptr, uint32_t(0)); });
(void)({ const Value t271141 = listed({TX(2892)}); set(self, NM(53), t271141, SITE(178903)); t271141; });
if (truthy(({ Value t271143; t271143 = ({ const Value t271145 = ({ const Value t271144 = get(self, NM(77), SITE(178904)); if (t271144.none()) goto L271142; get(t271144, NM(2035), SITE(178905)); }); if (t271145.none()) goto L271142; get(t271145, NM(1290), SITE(178906)); }); L271142: t271143; }))) {
{
(void)eraseName(get(get(self, NM(77), SITE(178907)), NM(2035), SITE(178908)), NM(1290));
(void)({ const Value t271147 = ({ Value t271146 = get(self, NM(77), SITE(178909)); f5124(t271146, made(SHAPE(2866), {null, Value(0.0)})); }); set(self, NM(77), t271147, SITE(178910)); t271147; });
(void)({ const Value t271148 = self; invoke(t271148, NM(31), SITE(178911), nullptr, uint32_t(0)); });
(void)({ const Value t271149 = TX(18124); set(self, NM(1516), t271149, SITE(178912)); t271149; });
}
}
(void)({ const Value t271150 = null; set(self, NM(301), t271150, SITE(178913)); t271150; });
(void)({ const Value t271151 = self; invoke(t271151, NM(2103), SITE(178914), nullptr, uint32_t(0)); });
(void)({ const Value t271152 = get(self, NM(4027), SITE(178915)); invoke(t271152, NM(933), SITE(178916), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(77), SITE(178917)))) {
(void)({ const Value t271153 = self; invoke(t271153, NM(1876), SITE(178918), nullptr, uint32_t(0)); });
}
if (truthy(get(get(self, NM(509), SITE(178919)), NM(101), SITE(178920)))) {
(void)({ const Value t271154 = get(self, NM(509), SITE(178921)); invoke(t271154, NM(833), SITE(178922), nullptr, uint32_t(0)); });
}
if (truthy(get(get(self, NM(2340), SITE(178923)), NM(101), SITE(178924)))) {
(void)({ const Value t271155 = get(self, NM(2340), SITE(178925)); invoke(t271155, NM(833), SITE(178926), nullptr, uint32_t(0)); });
}
(void)({ const Value t271156 = self; invoke(t271156, NM(307), SITE(178927), nullptr, uint32_t(0)); });
return undefined;
}
// function 172492
Value w20929(const Call& c) { (void)c;      
return Value(array());
}
// function 172769
Value w20962(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(call(G.racing_5608, undefined, nullptr, uint32_t(0))));
}
// f2 172925
Value w20975(const Call& c) { (void)c;     Value v_107639 = c[0]; Value t272898 = c[1]; if (t272898.undef()) t272898 = Value(3.0); Value d_107640 = t272898; 
return (looseEqual(v_107639, null) ? TX(2) : ({ const Value t272899 = v_107639; ({ const Value t272900[] = {d_107640}; invoke(t272899, NM(174), SITE(180770), t272900, uint32_t(1)); }); }));
}
// function 172926
Value w20976(const Call& c) { Globals& G = *now_; (void)c;     Value e_107641 = c[0]; Value a2_107642 = c[1]; Value b_107643 = c[2]; 
if (equal(get(G.S36_5584, NM(1019), SITE(180771)), TX(2787))) {
(void)({ const Value t272901 = G.tour_5829; ({ const Value t272902[] = {e_107641, a2_107642, b_107643}; invoke(t272901, NM(2035), SITE(180772), t272902, uint32_t(3)); }); });
} else {
if (equal(get(G.S36_5584, NM(1019), SITE(180773)), TX(2201))) {
(void)({ const Value t272903 = G.stage_5577; ({ const Value t272904[] = {e_107641, a2_107642, b_107643}; invoke(t272903, NM(2035), SITE(180774), t272904, uint32_t(3)); }); });
} else {
(void)({ const Value t272905 = G.strip4_5576; ({ const Value t272906[] = {e_107641, a2_107642, b_107643}; invoke(t272905, NM(2035), SITE(180775), t272906, uint32_t(3)); }); });
}
}
(void)({ const Value t272907 = G.stand7_5567; ({ const Value t272908[] = {e_107641, made(SHAPE(1343), {a2_107642, b_107643})}; invoke(t272907, NM(101), SITE(180776), t272908, uint32_t(2)); }); });
Value r_107644 = get(G.S36_5584, NM(336), SITE(180777));
{ const Value t272909 = e_107641; int t272910 = -1; if (t272910 < 0 && equal(t272909, Value(1.0))) t272910 = 0; if (t272910 < 0 && equal(t272909, Value(2.0))) t272910 = 1; if (t272910 < 0 && equal(t272909, Value(3.0))) t272910 = 2; if (t272910 < 0 && equal(t272909, Value(4.0))) t272910 = 3; if (t272910 < 0 && equal(t272909, Value(5.0))) t272910 = 4; if (t272910 < 0 && equal(t272909, Value(6.0))) t272910 = 5; if (t272910 < 0 && equal(t272909, Value(7.0))) t272910 = 6; if (t272910 < 0 && equal(t272909, Value(9.0))) t272910 = 7; if (t272910 < 0 && equal(t272909, Value(10.0))) t272910 = 8; if (t272910 < 0 && equal(t272909, Value(11.0))) t272910 = 9; if (t272910 < 0 && equal(t272909, Value(12.0))) t272910 = 10; if (t272910 < 0 && equal(t272909, Value(13.0))) t272910 = 11; if (t272910 < 0 && equal(t272909, Value(14.0))) t272910 = 12; if (t272910 < 0 && equal(t272909, Value(15.0))) t272910 = 13; if (t272910 < 0 && equal(t272909, Value(16.0))) t272910 = 14; if (t272910 < 0 && equal(t272909, Value(17.0))) t272910 = 15; if (t272910 < 0 && equal(t272909, Value(18.0))) t272910 = 16; if (t272910 < 0 && equal(t272909, Value(19.0))) t272910 = 17; if (t272910 < 0 && equal(t272909, Value(21.0))) t272910 = 18; if (t272910 < 0 && equal(t272909, Value(22.0))) t272910 = 19; if (t272910 < 0 && equal(t272909, Value(23.0))) t272910 = 20; if (t272910 < 0 && equal(t272909, Value(24.0))) t272910 = 21; if (t272910 < 0 && equal(t272909, Value(25.0))) t272910 = 22; if (t272910 < 0 && equal(t272909, Value(26.0))) t272910 = 23; if (t272910 < 0 && equal(t272909, Value(28.0))) t272910 = 24; if (t272910 < 0 && equal(t272909, Value(29.0))) t272910 = 25; if (t272910 < 0 && equal(t272909, Value(30.0))) t272910 = 26; if (t272910 < 0 && equal(t272909, Value(31.0))) t272910 = 27; if (t272910 < 0 && equal(t272909, Value(20.0))) t272910 = 28; switch (t272910) {
case 0: {
if (((less(get(get(G.host3_5565, NM(939), SITE(180778)), NM(35), SITE(180779)), Value(0.0), 0) || less(a2_107642, Value(3.0), 1)) || !less(get(get(G.host3_5565, NM(939), SITE(180780)), NM(2322), SITE(180781)), Value(0.0), 1))) {
{
(void)({ const Value t272911[] = {Value(10.0)}; call(G.buzz_5622, undefined, t272911, uint32_t(1)); });
break;
}
}
(void)({ const Value t272912 = get(r_107644, NM(2024), SITE(180782)); ({ const Value t272913[] = {listed({a2_107642, b_107643})}; invoke(t272912, NM(2), SITE(180783), t272913, uint32_t(1)); }); });
if (truthy(({ const bool t272918 = less(lengthOf(get(r_107644, NM(2024), SITE(180784)), SITE(180785)), Value(2.0), 1); !t272918 ? Value(t272918) : ({ const Value t272916 = ({ const Value t272914 = get(r_107644, NM(2024), SITE(180786)); ({ const Value t272915[] = {Value((-3.0))}; invoke(t272914, NM(211), SITE(180787), t272915, uint32_t(1)); }); }); ({ const Value t272917[] = {Value(function(w20977, "", 1, {}, 2))}; invoke(t272916, NM(304), SITE(180788), t272917, uint32_t(1)); }); }); }))) {
(void)({ const Value t272919 = G.pa_5566; ({ const Value t272920[] = {Value(0.0), TX(3331)}; invoke(t272919, NM(967), SITE(180789), t272920, uint32_t(2)); }); });
}
if (truthy(({ const Value t272921 = get(get(G.S36_5584, NM(2327), SITE(180790)), NM(271), SITE(180791)); truthy(t272921) ? t272921 : get(get(G.S36_5584, NM(2327), SITE(180792)), NM(1048), SITE(180793)); }))) {
(void)({ const Value t272922[] = {element(listed({glue({TX(18412), Value(double(i32(num(b_107643)) | i32(0.0)))}), glue({TX(18413), Value(double(i32(num(b_107643)) | i32(0.0)))}), glue({TX(18414), Value(double(i32(num(b_107643)) | i32(0.0)))}), glue({TX(18415), Value(double(i32(num(b_107643)) | i32(0.0)))})}), a2_107642), (equal(a2_107642, Value(3.0)) ? TX(2786) : (equal(a2_107642, Value(2.0)) ? TX(2) : TX(4967))), Value(900.0)}; call(G.say3_6976, undefined, t272922, uint32_t(3)); });
}
(void)({ const Value t272923[] = {Value((equal(a2_107642, Value(3.0)) ? 25.0 : 10.0))}; call(G.buzz_5622, undefined, t272923, uint32_t(1)); });
break;
}
case 1: {
if (truthy(get(G.S36_5584, NM(1784), SITE(180794)))) {
({ const Value t272924 = get(G.S36_5584, NM(1784), SITE(180795)); const Value t272926 = get(t272924, NM(3903), SITE(180796)); const double t272927 = (num(t272926) + 1.0); set(t272924, NM(3903), Value(t272927), SITE(180797)); t272927; });
}
(void)({ const Value t272928 = get(r_107644, NM(1727), SITE(180798)); ({ const Value t272929[] = {TX(18416)}; invoke(t272928, NM(2), SITE(180799), t272929, uint32_t(1)); }); });
(void)({ const Value t272930 = G.pa_5566; ({ const Value t272931[] = {Value(1.0), TX(14233)}; invoke(t272930, NM(967), SITE(180800), t272931, uint32_t(2)); }); });
(void)({ const Value t272932[] = {TX(18417), TX(2754), Value(1400.0)}; call(G.say3_6976, undefined, t272932, uint32_t(3)); });
(void)({ const Value t272933[] = {listed({Value(40.0), Value(30.0), Value(40.0)})}; call(G.buzz_5622, undefined, t272933, uint32_t(1)); });
break;
}
case 2: {
(void)({ const Value t272934 = get(r_107644, NM(1727), SITE(180801)); ({ const Value t272935[] = {TX(18418)}; invoke(t272934, NM(2), SITE(180802), t272935, uint32_t(1)); }); });
(void)({ const Value t272936 = G.pa_5566; ({ const Value t272937[] = {Value(0.0), TX(4524)}; invoke(t272936, NM(967), SITE(180803), t272937, uint32_t(2)); }); });
(void)({ const Value t272938[] = {TX(18419), TX(2754), Value(1400.0)}; call(G.say3_6976, undefined, t272938, uint32_t(3)); });
(void)({ const Value t272939[] = {Value(80.0)}; call(G.buzz_5622, undefined, t272939, uint32_t(1)); });
break;
}
case 3: {
(void)({ const Value t272941 = add(({ const Value t272940 = get(r_107644, NM(1703), SITE(180804)); truthy(t272940) ? t272940 : Value(0.0); }), Value(1.0)); set(r_107644, NM(1703), t272941, SITE(180805)); t272941; });
if (equal(get(r_107644, NM(1703), SITE(180806)), Value(3.0))) {
(void)({ const Value t272942 = G.pa_5566; ({ const Value t272943[] = {Value(0.0), TX(3026)}; invoke(t272942, NM(967), SITE(180807), t272943, uint32_t(2)); }); });
}
(void)({ const Value t272944[] = {TX(18420), TX(4967), Value(700.0)}; call(G.say3_6976, undefined, t272944, uint32_t(3)); });
break;
}
case 4: {
{
Value w_107646 = ({ const Value t272945 = element(listed({TX(2), TX(18421), TX(18422), TX(18423), TX(2), TX(18424)}), b_107643); truthy(t272945) ? t272945 : TX(18425); });
(void)({ const Value t272946 = get(r_107644, NM(1727), SITE(180808)); ({ const Value t272947[] = {glue({TX(18426), w_107646, TX(2706), Value(double(i32(num(a2_107642)) | i32(0.0))), TX(2674)})}; invoke(t272946, NM(2), SITE(180809), t272947, uint32_t(1)); }); });
(void)({ const Value t272948[] = {glue({TX(18426), w_107646}), TX(2754), Value(4000.0)}; call(G.say3_6976, undefined, t272948, uint32_t(3)); });
(void)({ const Value t272949[] = {Value(24.0), Value(1.0)}; call(G.crowd3_5625, undefined, t272949, uint32_t(2)); });
(void)({ const Value t272950 = G.pa_5566; ({ const Value t272951[] = {Value(2.0), Value(0.5), (equal(b_107643, Value(2.0)) ? TX(1144) : (equal(b_107643, Value(3.0)) ? TX(4511) : TX(825)))}; invoke(t272950, NM(967), SITE(180810), t272951, uint32_t(3)); }); });
(void)({ const Value t272952[] = {Value(400.0)}; call(G.buzz_5622, undefined, t272952, uint32_t(1)); });
(void)({ const double t272953 = 1.0; set(G.strip4_5576, NM(2217), Value(t272953), SITE(180811)); t272953; });
if (equal(get(G.S36_5584, NM(1019), SITE(180812)), TX(38))) {
(void)({ const Value t272954[] = {Value(function(w20978, "", 0, {}, 2)), Value(9000.0)}; call(global(NM(1030), SITE(180813)), undefined, t272954, uint32_t(2)); });
}
break;
}
}
case 5: {
{
Value w_107647 = ({ const Value t272955 = element(listed({TX(2), TX(18427), TX(18428), TX(18429)}), b_107643); truthy(t272955) ? t272955 : TX(18430); });
(void)({ const Value t272956 = get(r_107644, NM(1727), SITE(180814)); ({ const Value t272957[] = {w_107647}; invoke(t272956, NM(2), SITE(180815), t272957, uint32_t(1)); }); });
(void)({ const Value t272958[] = {w_107647, TX(2754), Value(4000.0)}; call(G.say3_6976, undefined, t272958, uint32_t(3)); });
(void)({ const Value t272959[] = {Value(24.0), Value(0.7)}; call(G.crowd3_5625, undefined, t272959, uint32_t(2)); });
(void)({ const Value t272960 = G.pa_5566; ({ const Value t272961[] = {Value(2.0), Value(0.4), (equal(b_107643, Value(2.0)) ? TX(13770) : (equal(b_107643, Value(3.0)) ? TX(2728) : TX(51)))}; invoke(t272960, NM(967), SITE(180816), t272961, uint32_t(3)); }); });
(void)({ const Value t272962[] = {Value(300.0)}; call(G.buzz_5622, undefined, t272962, uint32_t(1)); });
break;
}
}
case 6: {
(void)({ const Value t272963 = G.pa_5566; ({ const Value t272964[] = {Value(2.0), (truthy(get(G.S36_5584, NM(2342), SITE(180817))) ? TX(13967) : TX(18431))}; invoke(t272963, NM(967), SITE(180818), t272964, uint32_t(2)); }); });
break;
}
case 7: {
(void)({ const Value t272965[] = {TX(15848), TX(2786), Value(700.0)}; call(G.say3_6976, undefined, t272965, uint32_t(3)); });
(void)({ const Value t272966[] = {Value(23.0), Value(0.55)}; call(G.crowd3_5625, undefined, t272966, uint32_t(2)); });
break;
}
case 8: {
(void)({ const Value t272967[] = {TX(18432), TX(2754), Value(2500.0)}; call(G.say3_6976, undefined, t272967, uint32_t(3)); });
(void)({ const Value t272968[] = {Value(24.0), Value(0.6)}; call(G.crowd3_5625, undefined, t272968, uint32_t(2)); });
(void)({ const Value t272969 = G.pa_5566; ({ const Value t272970[] = {Value(2.0), TX(3178)}; invoke(t272969, NM(967), SITE(180819), t272970, uint32_t(2)); }); });
(void)({ const Value t272971[] = {Value(200.0)}; call(G.buzz_5622, undefined, t272971, uint32_t(1)); });
break;
}
case 9: {
(void)({ Value t272973 = get(r_107644, NM(2339), SITE(180820)); double t272974 = std::floor((num(a2_107642) / 1000.0)); ({ const Value t272972 = listed({b_107643, Value(Jmod(num(a2_107642), 1000.0))}); put(t272973, Value(t272974), t272972); t272972; }); });
{
double k_107648 = std::floor((num(a2_107642) / 1000.0)); Value o_107649 = ({ Value t272976; t272976 = ({ const Value t272979 = ({ const Value t272978 = ({ const Value t272977[] = {get(G.S36_5584, NM(110), SITE(180821))}; call(G.best_5614, undefined, t272977, uint32_t(1)); }); if (t272978.none()) goto L272975; get(t272978, NM(2339), SITE(180822)); }); if (t272979.none()) goto L272975; element(t272979, k_107648); }); L272975: t272976; });
if (truthy(({ const bool t272980 = (k_107648 == 1.0); !t272980 ? Value(t272980) : o_107649; }))) {
(void)({ const Value t272981 = G.pa_5566; ({ const Value t272982[] = {Value(0.0), Value(0.1), (less(b_107643, element(o_107649, 0.0), 0) ? TX(18433) : (less(b_107643, add(element(o_107649, 0.0), Value(0.12)), 1) ? TX(18434) : TX(4994)))}; invoke(t272981, NM(967), SITE(180823), t272982, uint32_t(3)); }); });
}
}
if (({ Value t272984 = element(({ Value t272983 = G.SPLITS_26; element(t272983, std::floor((num(a2_107642) / 1000.0))); }), 1.0); less(t272984, Value((num(get(get(get(G.S36_5584, NM(930), SITE(180824)), NM(1433), SITE(180825)), NM(1704), SITE(180826))) - 1.0)), 0); })) {
(void)({ const Value t272985[] = {glue({element(({ Value t272986 = G.SPLITS_26; element(t272986, std::floor((num(a2_107642) / 1000.0))); }), 0.0), TX(18435), ({ const Value t272987[] = {b_107643}; call(G.f2_5623, undefined, t272987, uint32_t(1)); })}), TX(2), Value(900.0)}; call(G.say3_6976, undefined, t272985, uint32_t(3)); });
}
if ((less(a2_107642, Value(1000.0), 0) && !truthy(get(get(G.host3_5565, NM(939), SITE(180827)), NM(1754), SITE(180828))))) {
{
Value rt_107650 = get(get(G.host3_5565, NM(939), SITE(180829)), NM(1471), SITE(180830));
(void)({ const Value t272988 = G.pa_5566; ({ const Value t272989[] = {Value(1.0), (less(rt_107650, Value(0.12), 0) ? TX(18436) : (less(rt_107650, Value(0.6), 1) ? TX(3231) : TX(13980)))}; invoke(t272988, NM(967), SITE(180831), t272989, uint32_t(2)); }); });
}
}
break;
}
case 10: {
(void)({ const Value t272990 = a2_107642; set(r_107644, NM(2052), t272990, SITE(180832)); t272990; });
(void)({ const Value t272991 = b_107643; set(r_107644, NM(1862), t272991, SITE(180833)); t272991; });
(void)({ const Value t272992[] = {glue({({ const Value t272993[] = {a2_107642}; call(G.f2_5623, undefined, t272993, uint32_t(1)); }), TX(13898), ({ const Value t272994 = G.U_21; ({ const Value t272995[] = {b_107643, Value(1.0)}; invoke(t272994, NM(167), SITE(180834), t272995, uint32_t(2)); }); }), TX(197), get(G.U_21, NM(115), SITE(180835)), (truthy(get(get(G.S36_5584, NM(2327), SITE(180836)), NM(1048), SITE(180837))) ? TX(18437) : TX(2))}), TX(2786), Value(1800.0)}; call(G.say3_6976, undefined, t272992, uint32_t(3)); });
(void)f6037(a2_107642, b_107643);
break;
}
case 11: {
(void)({ const Value t272996[] = {TX(18438), TX(2786), Value(1400.0)}; call(G.say3_6976, undefined, t272996, uint32_t(3)); });
(void)({ const Value t272997 = G.pa_5566; ({ const Value t272998[] = {Value(0.0), TX(3036)}; invoke(t272997, NM(967), SITE(180838), t272998, uint32_t(2)); }); });
break;
}
case 12: {
(void)({ const Value t272999 = get(r_107644, NM(1727), SITE(180839)); ({ const Value t273000[] = {glue({TX(18439), ({ const Value t273001 = G.U_21; ({ const Value t273002[] = {a2_107642}; invoke(t273001, NM(167), SITE(180840), t273002, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(180841))})}; invoke(t272999, NM(2), SITE(180842), t273000, uint32_t(1)); }); });
(void)({ const Value t273003[] = {TX(18440), TX(2754), Value(2500.0)}; call(G.say3_6976, undefined, t273003, uint32_t(3)); });
(void)({ const Value t273004 = G.pa_5566; ({ const Value t273005[] = {Value(2.0), TX(13972)}; invoke(t273004, NM(967), SITE(180843), t273005, uint32_t(2)); }); });
(void)({ const Value t273006[] = {Value(200.0)}; call(G.buzz_5622, undefined, t273006, uint32_t(1)); });
break;
}
case 13: {
(void)({ const Value t273007 = a2_107642; set(r_107644, NM(1982), t273007, SITE(180844)); t273007; });
(void)({ Value t273009 = G.strip4_5576; ({ const double t273008 = Jmin(1.6, (num(a2_107642) / 60.0)); set(t273009, NM(2217), Value(t273008), SITE(180845)); t273008; }); });
(void)({ const Value t273010[] = {Value(500.0)}; call(G.buzz_5622, undefined, t273010, uint32_t(1)); });
(void)({ const Value t273011[] = {glue({TX(3359), ({ const Value t273012 = G.U_21; ({ const Value t273013[] = {a2_107642}; invoke(t273012, NM(167), SITE(180846), t273013, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(180847))}), TX(2754), Value(4000.0)}; call(G.say3_6976, undefined, t273011, uint32_t(3)); });
(void)({ const Value t273014[] = {Value(24.0), Value(1.0)}; call(G.crowd3_5625, undefined, t273014, uint32_t(2)); });
if (less(a2_107642, Value(25.0), 1)) {
(void)({ const Value t273015 = G.pa_5566; ({ const Value t273016[] = {Value(2.0), Value(0.7), TX(8453)}; invoke(t273015, NM(967), SITE(180848), t273016, uint32_t(3)); }); });
} else {
(void)({ const Value t273017 = G.pa_5566; ({ const Value t273018[] = {Value(1.0), Value(0.4), TX(6846)}; invoke(t273017, NM(967), SITE(180849), t273018, uint32_t(3)); }); });
}
break;
}
case 14: {
(void)({ const Value t273019 = b_107643; set(r_107644, NM(12), t273019, SITE(180850)); t273019; });
if (!looseEqual(get(r_107644, NM(2052), SITE(180851)), null)) {
{
if (less(b_107643, Value(8.0), 0)) {
(void)({ const Value t273020 = G.pa_5566; ({ const Value t273021[] = {Value(1.0), TX(678)}; invoke(t273020, NM(967), SITE(180852), t273021, uint32_t(2)); }); });
} else {
(void)({ const Value t273022 = G.pa_5566; ({ const Value t273023[] = {Value(0.0), TX(3344)}; invoke(t273022, NM(967), SITE(180853), t273023, uint32_t(2)); }); });
}
(void)({ const Value t273024[] = {Value(23.0), Value(0.3)}; call(G.crowd3_5625, undefined, t273024, uint32_t(2)); });
}
}
break;
}
case 15: {
(void)({ const Value t273025 = G.pa_5566; ({ const Value t273026[] = {Value(0.0), TX(13969)}; invoke(t273025, NM(967), SITE(180854), t273026, uint32_t(2)); }); });
(void)({ const Value t273027[] = {glue({TX(18441), Value(double(i32(num(a2_107642)) | i32(0.0)))}), TX(2754), Value(2000.0)}; call(G.say3_6976, undefined, t273027, uint32_t(3)); });
(void)({ const Value t273028[] = {Value(150.0)}; call(G.buzz_5622, undefined, t273028, uint32_t(1)); });
break;
}
case 16: {
(void)({ const Value t273029[] = {({ const Value t273031 = ({ Value t273030 = listed({TX(18442), (equal(get(G.S36_5584, NM(110), SITE(180855)), Value(0.0)) ? TX(18443) : TX(18444)), TX(18445), TX(18446)}); element(t273030, double(i32(num(a2_107642)) | i32(0.0))); }); truthy(t273031) ? t273031 : TX(18442); }), TX(4967), Value((less(a2_107642, Value(0.0), 1) ? 2000.0 : 900.0))}; call(G.say3_6976, undefined, t273029, uint32_t(3)); });
break;
}
case 17: {
(void)({ const Value t273032 = G.pa_5566; ({ const Value t273033[] = {Value(0.0), TX(4516)}; invoke(t273032, NM(967), SITE(180856), t273033, uint32_t(2)); }); });
break;
}
case 18: {
(void)({ const Value t273034[] = {Value(30.0)}; call(G.buzz_5622, undefined, t273034, uint32_t(1)); });
if (equal(get(G.S36_5584, NM(1019), SITE(180857)), TX(38))) {
(void)({ const Value t273035 = G.pa_5566; ({ const Value t273036[] = {Value(0.0), Value(0.6), (truthy(({ Value t273038; t273038 = ({ const Value t273039 = get(G.S36_5584, NM(2340), SITE(180858)); if (t273039.none()) goto L273037; get(t273039, NM(1691), SITE(180859)); }); L273037: t273038; })) ? TX(18447) : TX(2750))}; invoke(t273035, NM(967), SITE(180860), t273036, uint32_t(3)); }); });
}
break;
}
case 19: {
if ((less(get(get(G.host3_5565, NM(939), SITE(180861)), NM(2378), SITE(180862)), Value(0.02), 0) && equal(get(G.S36_5584, NM(1019), SITE(180863)), TX(2787)))) {
{
(void)({ const Value t273040[] = {G.DRY3_5874, TX(2754), Value(3500.0)}; call(G.say3_6976, undefined, t273040, uint32_t(3)); });
(void)({ const Value t273041[] = {Value(60.0)}; call(G.buzz_5622, undefined, t273041, uint32_t(1)); });
break;
}
}
{
Value g_107651 = get(get(G.host3_5565, NM(939), SITE(180864)), NM(35), SITE(180865)); Value how_107652 = ({ const Value t273043 = ({ const Value t273042[] = {g_107651}; call(G.stuckIn_5873, undefined, t273042, uint32_t(1)); }); truthy(t273043) ? t273043 : TX(18448); });
(void)({ const Value t273044[] = {(less(g_107651, Value(0.0), 0) ? glue({TX(18449), how_107652}) : (less(g_107651, Value(1.0), 1) ? glue({TX(18450), g_107651, ({ const Value t273045 = element(listed({TX(2), TX(1599), TX(15676), TX(15677)}), g_107651); truthy(t273045) ? t273045 : TX(15675); }), TX(2762), how_107652}) : glue({TX(18451), how_107652}))), TX(2754), Value(3200.0)}; call(G.say3_6976, undefined, t273044, uint32_t(3)); });
(void)({ const Value t273046[] = {Value(60.0)}; call(G.buzz_5622, undefined, t273046, uint32_t(1)); });
}
(void)({ const double t273049 = 1.0; set(({ const Value t273048 = G.S36_5584; Value t273047 = get(t273048, NM(2340), SITE(180866)); if (!truthy(t273047)) { t273047 = Value(object()); set(t273048, NM(2340), t273047, SITE(180867)); } t273047; }), NM(1691), Value(t273049), SITE(180868)); t273049; });
if (equal(get(G.S36_5584, NM(1019), SITE(180869)), TX(38))) {
(void)({ const Value t273050 = G.pa_5566; ({ const Value t273051[] = {Value(1.0), TX(7575)}; invoke(t273050, NM(967), SITE(180870), t273051, uint32_t(2)); }); });
}
break;
}
case 20: {
(void)({ const Value t273052 = get(r_107644, NM(1727), SITE(180871)); ({ const Value t273053[] = {TX(4962)}; invoke(t273052, NM(2), SITE(180872), t273053, uint32_t(1)); }); });
(void)({ const Value t273054[] = {(equal(get(G.S36_5584, NM(1019), SITE(180873)), TX(2787)) ? G.DRY3_5874 : TX(4962)), TX(2754), Value(3500.0)}; call(G.say3_6976, undefined, t273054, uint32_t(3)); });
if (equal(get(G.S36_5584, NM(1019), SITE(180874)), TX(38))) {
(void)({ const Value t273055 = G.pa_5566; ({ const Value t273056[] = {Value(1.0), TX(13974)}; invoke(t273055, NM(967), SITE(180875), t273056, uint32_t(2)); }); });
}
break;
}
case 21: {
(void)({ const Value t273057 = get(r_107644, NM(1727), SITE(180876)); ({ const Value t273058[] = {glue({TX(18452), ({ const Value t273059 = G.U_21; ({ const Value t273060[] = {a2_107642}; invoke(t273059, NM(167), SITE(180877), t273060, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(180878))})}; invoke(t273057, NM(2), SITE(180879), t273058, uint32_t(1)); }); });
(void)({ const Value t273061[] = {(truthy(get(get(G.S36_5584, NM(2327), SITE(180880)), NM(1048), SITE(180881))) ? TX(18453) : TX(18454)), TX(2754), Value(3500.0)}; call(G.say3_6976, undefined, t273061, uint32_t(3)); });
(void)({ const Value t273062[] = {listed({Value(200.0), Value(60.0), Value(100.0), Value(60.0), Value(100.0)})}; call(G.buzz_5622, undefined, t273062, uint32_t(1)); });
(void)({ const double t273063 = 0.8; set(G.strip4_5576, NM(2217), Value(t273063), SITE(180882)); t273063; });
(void)({ const Value t273064[] = {Value(24.0), Value(0.8)}; call(G.crowd3_5625, undefined, t273064, uint32_t(2)); });
(void)({ const Value t273065 = G.pa_5566; ({ const Value t273066[] = {Value(2.0), Value(0.4), TX(13973)}; invoke(t273065, NM(967), SITE(180883), t273066, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t273067 = get(r_107644, NM(1727), SITE(180884)); ({ const Value t273068[] = {TX(18455)}; invoke(t273067, NM(2), SITE(180885), t273068, uint32_t(1)); }); });
(void)({ const Value t273069[] = {TX(18456), TX(2754), Value(3500.0)}; call(G.say3_6976, undefined, t273069, uint32_t(3)); });
(void)({ const Value t273070[] = {Value(250.0)}; call(G.buzz_5622, undefined, t273070, uint32_t(1)); });
(void)({ const Value t273071[] = {Value(24.0), Value(0.6)}; call(G.crowd3_5625, undefined, t273071, uint32_t(2)); });
(void)({ const Value t273072 = G.pa_5566; ({ const Value t273073[] = {Value(2.0), Value(0.5), TX(2726)}; invoke(t273072, NM(967), SITE(180886), t273073, uint32_t(3)); }); });
break;
}
case 23: {
(void)({ const Value t273074 = get(r_107644, NM(1727), SITE(180887)); ({ const Value t273075[] = {TX(18457)}; invoke(t273074, NM(2), SITE(180888), t273075, uint32_t(1)); }); });
(void)({ const Value t273076[] = {TX(18458), TX(2754), Value(3000.0)}; call(G.say3_6976, undefined, t273076, uint32_t(3)); });
(void)({ const Value t273077[] = {Value(24.0), Value(0.6)}; call(G.crowd3_5625, undefined, t273077, uint32_t(2)); });
(void)({ const Value t273078 = G.pa_5566; ({ const Value t273079[] = {Value(1.0), Value(0.4), TX(13772)}; invoke(t273078, NM(967), SITE(180889), t273079, uint32_t(3)); }); });
break;
}
case 24: {
if ((equal(get(G.S36_5584, NM(1019), SITE(180890)), TX(38)) || (equal(get(G.S36_5584, NM(1019), SITE(180891)), TX(2787)) && less(get(get(G.host3_5565, NM(939), SITE(180892)), NM(2388), SITE(180893)), Value(35.0), 1)))) {
break;
}
(void)({ const Value t273080[] = {glue({TX(18459), ({ const Value t273081 = G.U_21; ({ const Value t273082[] = {TX(4990), get(get(G.host3_5565, NM(939), SITE(180894)), NM(2378), SITE(180895)), Value(1.0)}; invoke(t273081, NM(77), SITE(180896), t273082, uint32_t(3)); }); })}), TX(4967), Value(3000.0)}; call(G.say3_6976, undefined, t273080, uint32_t(3)); });
break;
}
case 25: {
(void)({ const Value t273083[] = {(less(b_107643, Value(1.0), 1) ? TX(4998) : (truthy(({ const Value t273084 = G.BIKE_5670; ({ const Value t273085[] = {get(G.S36_5584, NM(110), SITE(180897))}; invoke(t273084, NM(277), SITE(180898), t273085, uint32_t(1)); }); })) ? TX(18460) : (less(b_107643, Value(0.0), 1) ? TX(18461) : TX(18462)))), TX(4967), Value(1500.0)}; call(G.say3_6976, undefined, t273083, uint32_t(3)); });
(void)({ const Value t273086[] = {listed({Value(20.0), Value(30.0), Value(20.0)})}; call(G.buzz_5622, undefined, t273086, uint32_t(1)); });
break;
}
case 26: {
(void)({ const Value t273087[] = {TX(18463), TX(4967), Value(1800.0)}; call(G.say3_6976, undefined, t273087, uint32_t(3)); });
(void)({ const Value t273088[] = {Value(60.0)}; call(G.buzz_5622, undefined, t273088, uint32_t(1)); });
break;
}
case 27: {
(void)({ const Value t273089[] = {TX(18464), TX(2786), Value(1200.0)}; call(G.say3_6976, undefined, t273089, uint32_t(3)); });
break;
}
case 28: {
(void)({ const Value t273090 = get(r_107644, NM(1727), SITE(180899)); ({ const Value t273091[] = {TX(18465)}; invoke(t273090, NM(2), SITE(180900), t273091, uint32_t(1)); }); });
(void)({ const Value t273092[] = {TX(18466), TX(2754), Value(1800.0)}; call(G.say3_6976, undefined, t273092, uint32_t(3)); });
(void)({ const double t273093 = 0.4; set(G.strip4_5576, NM(2217), Value(t273093), SITE(180901)); t273093; });
(void)({ const Value t273094 = G.pa_5566; ({ const Value t273095[] = {Value(1.0), TX(13971)}; invoke(t273094, NM(967), SITE(180902), t273095, uint32_t(2)); }); });
break;
}
} }
return undefined;
}
// weak 173786
Value w21058(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((({ Value t273590 = get(({ Value t273588 = G.cars5_5562; element(t273588, get(G.S36_5584, NM(110), SITE(181404))); }), NM(1842), SITE(181405)); (num(t273590) / num(get(get(({ Value t273589 = G.cars5_5562; element(t273589, get(G.S36_5584, NM(110), SITE(181406))); }), NM(1169), SITE(181407)), NM(2440), SITE(181408)))); }) < 0.04) || (equal(get(G.S36_5584, NM(1019), SITE(181409)), TX(38)) && less(({ Value t273592; t273592 = get(({ const Value t273593 = G.place8_5587; if (t273593.none()) goto L273591; get(t273593, NM(364), SITE(181410)); }), NM(1290), SITE(181411)); L273591: t273592; }), Value(2.0), 3))));
}
// worth2 174383
Value w21227(const Call& c) { (void)c;     Value i_107930 = c[0]; 
return Value((!equal(get(get(i_107930, NM(2362), SITE(182216)), NM(77), SITE(182217)), TX(744)) ? num(get(i_107930, NM(495), SITE(182212))) : (less(get(i_107930, NM(495), SITE(182215)), Value((-1.02)), 0) ? 0.0 : num(({ const Value t274413 = Value(Jpow(2.0, num(get(i_107930, NM(495), SITE(182213))))); ({ const Value t274414[] = {Value(3.0)}; invoke(t274413, NM(174), SITE(182214), t274414, uint32_t(1)); }); })))));
}
// level 174830
Value w21278(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_5584, NM(422), SITE(182468));
}
// function 174978
Value w21324(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togThree_5764, undefined, nullptr, uint32_t(0));
}
// function 174979
Value w21325(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274893 = G.tour_5829; ({ const Value t274894[] = {Value(1.0)}; invoke(t274893, NM(2384), SITE(182613), t274894, uint32_t(1)); }); });
}
// higher 175213
Value w21366(const Call& c) { Globals& G = *now_; (void)c;     Value t_108043 = c[0]; Value am_108044 = c[1]; 
return (less(get(t_108043, NM(35), SITE(182703)), Value(0.0), 0) ? TX(18950) : (truthy(am_108044) ? TX(15908) : (equal(get(t_108043, NM(35), SITE(182702)), Value(0.0)) ? TX(18952) : (truthy(call(G.pro_5659, undefined, nullptr, uint32_t(0))) ? (truthy(call(G.starts_5662, undefined, nullptr, uint32_t(0))) ? (truthy(({ const Value t274993 = G.footOnly_5660; !truthy(t274993) ? t274993 : Value(less(get(G.S36_5584, NM(1919), SITE(182701)), Value(0.5), 1)); })) ? TX(18953) : TX(4847)) : TX(18954)) : TX(18840)))));
}
// pressed 175216
Value w21367(const Call& c) { Globals& G = *now_; (void)c;     Value t_108045 = c[0]; 
Value now4_108046 = ({ const Value t274994 = global(NM(1028), SITE(182704)); invoke(t274994, NM(939), SITE(182705), nullptr, uint32_t(0)); });
if (!(((((((!equal(get(G.S36_5584, NM(1019), SITE(182706)), TX(38)) && !G.shut2_5599) && less(get(t_108045, NM(2322), SITE(182707)), Value(0.0), 1)) && !equal(get(t_108045, NM(35), SITE(182708)), Value(0.0))) && !truthy(get(t_108045, NM(2387), SITE(182709)))) && less(get(G.S36_5584, NM(1866), SITE(182710)), Value(0.3), 1)) && less(get(G.S36_5584, NM(1919), SITE(182711)), Value(0.8), 1)) && (std::fabs(num(get(t_108045, NM(1830), SITE(182712)))) < 1.0))) {
(void)(G.footAt_5870 = now4_108046);
}
return Value(((num(now4_108046) - num(G.footAt_5870)) > 1800.0));
}
void endOf63() {}
extern const Place PLACES63[] = {{(const void*)w139, "germanykit.js:17 dim"},
{(const void*)f176, "waterface.js:21 put6"},
{(const void*)w265, "window.js:20 function"},
{(const void*)w328, "road.js:125 function"},
{(const void*)w437, "road.js:208 function"},
{(const void*)f473, "roadcars.js:75 at14"},
{(const void*)w532, "figure.js:156 function"},
{(const void*)w586, "figure.js:210 rake"},
{(const void*)f785, "stationroom.js:84 rows3"},
{(const void*)g1073, "stationlocal.js:158 function"}, {(const void*)w1073, "stationlocal.js:158 function"},
{(const void*)g1201, "stationwild.js:56 function"}, {(const void*)w1201, "stationwild.js:56 function"},
{(const void*)w1296, "stationrest.js:63 function"},
{(const void*)f1326, "stationmoonrest.js:13 O2"},
{(const void*)w1357, "stationmoonrest.js:38 function"},
{(const void*)w1362, "stationmoonrest.js:40 function"},
{(const void*)f1483, "stationway.js:58 wall4"},
{(const void*)w1511, "africabeasts.js:106 function"},
{(const void*)w1593, "carart.js:1235 function"},
{(const void*)w1676, "carart.js:1431 function"},
{(const void*)w1699, "cloudpaint.js:13 function"},
{(const void*)f1715, "leaf.js:8 clean"},
{(const void*)f1722, "clouds.js:99 family"},
{(const void*)f1724, "clouds.js:100 small11"},
{(const void*)w1756, "weather.js:221 startAt"},
{(const void*)f1809, "roadcut.js:35 list5"},
{(const void*)f1839, "roadpaint.js:16 far7"}, {(const void*)w1839, "roadpaint.js:16 far7"},
{(const void*)w1888, "roadpaint.js:67 function"},
{(const void*)w2068, "roadview.js:445 function"},
{(const void*)f2103, "roadview.js:513 dim22"},
{(const void*)f2377, "alpsland.js:46 gab"},
{(const void*)f2412, "nevadaview.js:102 footAt2"},
{(const void*)f2587, "nevadacity.js:160 h4"},
{(const void*)f2709, "asiaview.js:85 path4"},
{(const void*)f2786, "asiaplaces.js:41 dome3"},
{(const void*)w2804, "asiaplaces.js:74 function"},
{(const void*)f2882, "africaplaces.js:196 herder"},
{(const void*)w2914, "floridaview.js:217 function"},
{(const void*)f2918, "floridaview.js:305 at14"},
{(const void*)w3249, "moonsky.js:37 night7"},
{(const void*)f3285, "moonlockview.js:93 strip5"},
{(const void*)w3307, "moonlockview.js:131 function"},
{(const void*)w3351, "dreamview.js:90 function"},
{(const void*)f3353, "dreamview.js:97 dishOn"},
{(const void*)w3364, "dreamview.js:170 function"},
{(const void*)w3433, "japantokyo.js:58 function"},
{(const void*)f3446, "japantokyo.js:92 shopfront2"},
{(const void*)w3469, "japantokyo.js:135 function"},
{(const void*)w3504, "japantokyo.js:176 function"},
{(const void*)w3581, "japansights.js:45 function"},
{(const void*)f3604, "japansights.js:86 kombinat"}, {(const void*)w3604, "japansights.js:86 kombinat"},
{(const void*)f3911, "stop.js:53 H6"},
{(const void*)w3977, "form3.js:146 function"},
{(const void*)f4283, "cliffs.js:15 Y"},
{(const void*)w4372, "solid.js:12 function"},
{(const void*)f4431, "solid.js:62 slim4"},
{(const void*)w4457, "solid.js:75 f3"},
{(const void*)w4474, "solid.js:77 function"},
{(const void*)f4507, "solid.js:109 b"},
{(const void*)w4687, "sides.js:10 function"},
{(const void*)w4691, "sides.js:11 draw"},
{(const void*)f4717, "scene.js:239 prop"},
{(const void*)f4774, "rival.js:12 D9"},
{(const void*)w4822, "builder.js:66 function"},
{(const void*)f4939, "story.js:566 hear2"}, {(const void*)w4939, "story.js:566 hear2"},
{(const void*)f4991, "career.js:266 dnf"},
{(const void*)w5015, "career.js:361 function"},
{(const void*)w5214, "career.js:953 view9"},
{(const void*)w5278, "shoprudy.js:39 function"},
{(const void*)f5331, "shopunder.js:24 boots"},
{(const void*)w5381, "shopollie.js:67 function"},
{(const void*)f5447, "shopdrive.js:34 wall4"},
{(const void*)w5464, "shopdrive.js:42 function"},
{(const void*)w5498, "shophome.js:55 function"},
{(const void*)w5550, "shophome.js:116 function"},
{(const void*)w5628, "shopshed.js:199 view"},
{(const void*)w5677, "shopshed.js:254 function"},
{(const void*)w5729, "shopshed.js:296 function"},
{(const void*)w5744, "shoppaint.js:32 function"},
{(const void*)w5757, "shoppaint.js:58 function"},
{(const void*)w5839, "shopacts.js:133 fx"},
{(const void*)w5860, "shopacts.js:177 at"},
{(const void*)w5936, "shopbig.js:24 view"},
{(const void*)w5962, "shopbig.js:54 function"},
{(const void*)w6031, "main.js:101 function"},
{(const void*)f6077, "main.js:512 bare5"},
{(const void*)w6135, "draw.js:7 fix"},
{(const void*)w6137, "draw.js:15 constructor"},
{(const void*)w6189, "draw.js:170 flank"},
{(const void*)w6220, "draw.js:213 clear"},
{(const void*)w6233, "draw.js:239 Y"},
{(const void*)w6268, "dials2.js:16 function"},
{(const void*)w6315, "dials2.js:150 max"},
{(const void*)w6520, "dials.js:139 line"},
{(const void*)w6525, "dials.js:144 over"},
{(const void*)w6576, "dials.js:256 back"},
{(const void*)w6649, "dials.js:404 back"},
{(const void*)w6865, "clocks.js:274 dial"},
{(const void*)w6987, "motion.js:34 rnd"},
{(const void*)f7188, "germanyview.js:91 lo"},
{(const void*)w7220, "germanchurches.js:36 draw"},
{(const void*)w7226, "germanchurches.js:57 kindAt"},
{(const void*)w7235, "germanydom.js:8 shape2"},
{(const void*)f7246, "germanydom.js:36 h4"},
{(const void*)w7442, "germanysights.js:97 conveyor"},
{(const void*)w7534, "germanyland.js:66 has"},
{(const void*)w7723, "roadcars.js:68 caravan"},
{(const void*)w7764, "roadhorn.js:68 function"},
{(const void*)w7766, "roadhorn.js:68 function"},
{(const void*)w7777, "roadfast.js:12 in"},
{(const void*)w7797, "roadfast.js:55 function"},
{(const void*)w7910, "roadroom.js:65 claim"},
{(const void*)w7987, "traffic.js:26 pick0"},
{(const void*)w8034, "massif.js:10 peak"},
{(const void*)w8074, "figure.js:44 sitsip"},
{(const void*)w8150, "figure.js:120 ride"},
{(const void*)w8184, "fauna.js:111 foot_"},
{(const void*)w8307, "moonsuit.js:20 outfit"},
{(const void*)g8343, "stationroom.js:62 guest"}, {(const void*)w8343, "stationroom.js:62 guest"},
{(const void*)w8479, "stationmoonrest.js:10 flight"},
{(const void*)g8512, "stationplays.js:88 function"}, {(const void*)w8512, "stationplays.js:88 function"},
{(const void*)w8536, "stationplays.js:101 function"},
{(const void*)g8602, "stationlife.js:55 home"}, {(const void*)w8602, "stationlife.js:55 home"},
{(const void*)w8689, "stationlife.js:173 wide"},
{(const void*)w8695, "stationlife.js:176 function"},
{(const void*)f8752, "stationlife.js:245 X"}, {(const void*)w8752, "stationlife.js:245 X"},
{(const void*)w8810, "stationlife.js:266 fight"},
{(const void*)w8846, "africabeasts.js:10 bars"},
{(const void*)w8888, "carlines.js:70 quadraticCurveTo"},
{(const void*)w8915, "paint.js:81 draw"},
{(const void*)w8919, "paint.js:83 draw"},
{(const void*)w8925, "paint.js:92 function"},
{(const void*)w8933, "carvents.js:37 split"},
{(const void*)w9034, "shopthings.js:1 FIRES"},
{(const void*)w9058, "shopthings.js:1 engineSize"},
{(const void*)w9097, "roadage.js:45 function"},
{(const void*)w9105, "roadage.js:53 function"},
{(const void*)w9130, "roadage.js:78 function"},
{(const void*)w9157, "roadage.js:114 function"},
{(const void*)w9168, "roadage.js:125 function"},
{(const void*)w9242, "cloudpaint.js:165 function"},
{(const void*)w9296, "weather.js:53 constructor"},
{(const void*)w9374, "wild.js:79 draw"},
{(const void*)w9468, "weatherview.js:115 sign"},
{(const void*)w9482, "weatherview.js:169 stones"},
{(const void*)w9673, "roaddust.js:49 paint"},
{(const void*)w9791, "roadview.js:126 function"},
{(const void*)w9814, "alpssights.js:19 kit2"},
{(const void*)w9915, "alpsvillage.js:69 function"},
{(const void*)w9976, "alpsregions.js:5 warm5"},
{(const void*)w10087, "tow.js:6 function"},
{(const void*)w10126, "nevadaview.js:41 saguaro"},
{(const void*)w10205, "nevadaview.js:269 howl"},
{(const void*)w10426, "nevadasights.js:55 function"},
{(const void*)w10522, "nevadasights.js:165 hotspring"},
{(const void*)w10538, "nevadalittles.js:20 board4"},
{(const void*)w10579, "nevadalittles.js:77 crowd"},
{(const void*)w10657, "nevadalittles.js:166 function"},
{(const void*)w10691, "nevadacity.js:19 blackpyramid"},
{(const void*)f10729, "nevadacity.js:110 h4"},
{(const void*)w10746, "nevada.js:7 function"},
{(const void*)w10752, "nevada.js:42 species"},
{(const void*)f10789, "africaplants.js:28 h4"},
{(const void*)w10793, "africaplants.js:30 protea"},
{(const void*)w10892, "africalittles.js:56 sheepflock"},
{(const void*)w10912, "africalittles.js:74 craft"},
{(const void*)w10932, "africalittles.js:94 whalebones"},
{(const void*)w10950, "africaview.js:17 kopje"},
{(const void*)w10956, "africaview.js:20 function"},
{(const void*)w10987, "africaview.js:47 function"},
{(const void*)w11076, "africamarket.js:12 bananas"},
{(const void*)w11171, "asiaview.js:45 bamboo"},
{(const void*)w11186, "asiaview.js:53 taro"},
{(const void*)w11205, "asiaview.js:203 lampRow"},
{(const void*)w11238, "asiaview.js:287 function"},
{(const void*)w11247, "asiaview.js:294 ledboards"},
{(const void*)w11280, "asiaview.js:348 waterlights"},
{(const void*)w11310, "asiaplaces.js:7 P0"},
{(const void*)w11398, "asiaplaces.js:223 lanternshop"},
{(const void*)w11476, "africaplaces.js:150 ksar"},
{(const void*)w11509, "africaplaces.js:186 rockart"},
{(const void*)w11558, "africa.js:14 plain4"},
{(const void*)w11628, "asiabazaar.js:17 function"},
{(const void*)w11652, "asiabazaar.js:40 isTown"},
{(const void*)w11669, "asiabazaar.js:58 function"},
{(const void*)w11681, "asiabazaar.js:76 function"},
{(const void*)w11717, "asia.js:70 ground"},
{(const void*)w11938, "floridaplaces.js:16 grid"},
{(const void*)w11951, "floridaplaces.js:38 slough"},
{(const void*)w11980, "floridaplaces.js:163 cigarworks"},
{(const void*)w12119, "floridacity.js:23 back2"},
{(const void*)w12128, "floridacity.js:26 fair2"},
{(const void*)w12170, "florida.js:58 species"},
{(const void*)w12235, "moonplace.js:26 underAt"},
{(const void*)w12247, "moonplace.js:44 domesNear"},
{(const void*)w12324, "moontown.js:42 sport"},
{(const void*)w12343, "moontown.js:60 ramp"},
{(const void*)w12363, "moontown.js:82 tea"},
{(const void*)w12365, "moontown.js:85 slide"},
{(const void*)f12760, "japankit.js:116 add10"},
{(const void*)w12900, "japanplaces.js:64 squidboats"},
{(const void*)w12943, "japanlittles.js:5 add7"},
{(const void*)w13107, "japan.js:6 ridge6"},
{(const void*)w13178, "stamps.js:24 function"},
{(const void*)f13241, "rails.js:30 quad2"},
{(const void*)w13256, "rails.js:73 wagon"},
{(const void*)w13257, "rails.js:74 function"},
{(const void*)w13298, "sites.js:26 side"},
{(const void*)w13366, "sites.js:122 function"},
{(const void*)w13462, "alive.js:10 list"},
{(const void*)w13575, "moon.js:74 function"},
{(const void*)f13627, "moon.js:119 bar3"},
{(const void*)w13731, "moon.js:167 function"},
{(const void*)w13799, "form3.js:10 inside8"},
{(const void*)w14052, "scene.js:135 function"},
{(const void*)w14147, "scene.js:230 function"},
{(const void*)w14180, "scene.js:269 along"},
{(const void*)w14184, "scene.js:279 stand"},
{(const void*)f14214, "scene.js:326 at14"},
{(const void*)w14283, "pen.js:36 function"},
{(const void*)f14307, "solid.js:156 need3"},
{(const void*)w14309, "solid.js:157 function"},
{(const void*)w14321, "traffic.js:14 function"},
{(const void*)w14356, "traffic.js:105 function"},
{(const void*)w14490, "traffic.js:348 LOG"},
{(const void*)w14522, "traffic.js:414 first"},
{(const void*)w14617, "traffic.js:578 first"},
{(const void*)w14667, "traffic.js:653 first"},
{(const void*)w14670, "traffic.js:654 nose"},
{(const void*)w14748, "eight.js:423 bonnet"},
{(const void*)w14754, "eight.js:494 dash"},
{(const void*)w14791, "young.js:14 ov2"},
{(const void*)w14837, "young.js:312 dash"},
{(const void*)w14908, "street.js:90 dash"},
{(const void*)w15078, "cars3.js:259 bonnet"},
{(const void*)w15102, "cars3.js:459 function"},
{(const void*)w15357, "mirror.js:21 function"},
{(const void*)w15381, "ride.js:1 KEEP"},
{(const void*)w15400, "herd.js:36 function"},
{(const void*)w15414, "moonview.js:18 function"},
{(const void*)w15434, "moonview.js:66 sheet"},
{(const void*)w15556, "view.js:4 gl2"},
{(const void*)w15617, "view.js:85 bodies"},
{(const void*)w15724, "street.js:29 door"},
{(const void*)w15749, "eight.js:85 function"},
{(const void*)f15882, "scene.js:87 m3"},
{(const void*)w15923, "scene.js:151 spray"},
{(const void*)w15924, "scene.js:152 sweep"},
{(const void*)w15925, "scene.js:153 beckon"},
{(const void*)w15980, "scene.js:379 function"},
{(const void*)w16000, "scene.js:439 tyres"},
{(const void*)w16156, "strip.js:6 shape10"},
{(const void*)w16186, "strip.js:79 frame"},
{(const void*)w16213, "order.js:7 function"},
{(const void*)w16243, "names.js:5 own6"},
{(const void*)w16318, "crowd.js:50 scene"},
{(const void*)w16329, "crowd.js:99 function"},
{(const void*)w16366, "crowd.js:229 pick"},
{(const void*)w16377, "crowd.js:244 function"},
{(const void*)w16417, "surroundlife.js:6 up3"},
{(const void*)w16454, "surroundlife.js:42 function"},
{(const void*)w16467, "surroundlife.js:56 function"},
{(const void*)w16523, "surroundlife.js:115 function"},
{(const void*)w16703, "surround.js:94 function"},
{(const void*)w16871, "station.js:35 constructor"},
{(const void*)w16899, "station.js:86 where"},
{(const void*)w17060, "announcer.js:76 pick"},
{(const void*)w17087, "announcer.js:99 function"},
{(const void*)w17089, "announcer.js:103 function"},
{(const void*)w17123, "stage.js:5 any"},
{(const void*)w17127, "stage.js:24 function"},
{(const void*)w17220, "venue.js:54 blind"},
{(const void*)f17244, "venue.js:103 X"}, {(const void*)w17244, "venue.js:103 X"},
{(const void*)f17246, "venue.js:103 put6"},
{(const void*)w17299, "venue.js:163 marks"},
{(const void*)w17339, "roadaid.js:10 constructor"},
{(const void*)w17389, "tour.js:63 warm"},
{(const void*)w17439, "tour.js:183 flat10"},
{(const void*)w17447, "tour.js:198 lay3"},
{(const void*)w17456, "tour.js:201 wedge2"},
{(const void*)w17600, "story.js:109 log"},
{(const void*)w17615, "story.js:134 act"},
{(const void*)w17667, "story.js:237 none"},
{(const void*)w17733, "story.js:339 tease"},
{(const void*)w17966, "career.js:319 tellsOf"},
{(const void*)w17969, "career.js:320 spell2"},
{(const void*)w18090, "career.js:503 ok"},
{(const void*)w18124, "career.js:556 function"},
{(const void*)w18202, "career.js:639 tyrePrice"},
{(const void*)w18309, "career.js:993 function"},
{(const void*)w18350, "career.js:1011 function"},
{(const void*)w18435, "careerrun.js:7 h2"},
{(const void*)w18542, "shoprudy.js:73 function"},
{(const void*)w18568, "shopcar.js:35 function"},
{(const void*)w18675, "shopollie.js:13 rest3"},
{(const void*)w18722, "shopollie.js:103 function"},
{(const void*)w18756, "shopollie.js:126 answer"},
{(const void*)w18846, "shophome.js:1 still"},
{(const void*)w18969, "shophome.js:94 function"},
{(const void*)w19011, "shophome.js:135 function"},
{(const void*)w19029, "shophome.js:140 at"},
{(const void*)w19181, "shoppaint.js:23 function"},
{(const void*)w19210, "shoplines.js:37 function"},
{(const void*)w19391, "shopsound.js:31 put6"},
{(const void*)w19413, "shopsound.js:66 function"},
{(const void*)w19529, "shopview.js:18 save"},
{(const void*)w19571, "shopdeal.js:16 marks4"},
{(const void*)w19582, "shopdeal.js:39 function"},
{(const void*)w19655, "shopfilm.js:19 clamp45"},
{(const void*)f19713, "firstplaces.js:48 hem"},
{(const void*)w19718, "firstplaces.js:61 cam"},
{(const void*)w19731, "firstplaces.js:87 over"},
{(const void*)w19739, "firstplaces.js:101 function"},
{(const void*)w19794, "firstevening.js:29 function"},
{(const void*)w19821, "firstevening.js:77 turning"},
{(const void*)f19985, "lastweek.js:51 at14"},
{(const void*)w20039, "weekcard.js:55 page3"},
{(const void*)w20073, "weekcard.js:95 function"},
{(const void*)w20142, "weekcard.js:143 function"},
{(const void*)w20344, "storyart.js:94 function"},
{(const void*)w20380, "storyart.js:114 function"},
{(const void*)w20383, "storyart.js:116 live"},
{(const void*)w20461, "storyart.js:148 function"},
{(const void*)w20538, "storyart.js:192 function"},
{(const void*)w20632, "storyart.js:225 live"},
{(const void*)w20737, "careerview.js:75 open"},
{(const void*)w20929, "main.js:20 function"},
{(const void*)w20962, "main.js:90 function"},
{(const void*)w20975, "main.js:124 f2"},
{(const void*)w20976, "main.js:126 function"},
{(const void*)w21058, "main.js:287 weak"},
{(const void*)w21227, "main.js:421 worth2"},
{(const void*)w21278, "main.js:479 level"},
{(const void*)w21324, "main.js:501 function"},
{(const void*)w21325, "main.js:501 function"},
{(const void*)w21366, "main.js:541 higher"},
{(const void*)w21367, "main.js:542 pressed"},
{(const void*)endOf63, nullptr}};
extern const size_t PLACED63 = sizeof PLACES63 / sizeof(Place);
