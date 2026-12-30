#include "game.hpp"
// edges 9205
Value f29(Value w_7196, Value t_7197) { Globals& G = *now_; 
if (truthy(get(t_7197, NM(86), SITE(179)))) {
return get(t_7197, NM(86), SITE(180));
}
Value id_7198 = get(get(w_7196, NM(78), SITE(181)), NM(49), SITE(182)); Value c2_7199 = ({ const Value t271 = w_7196; ({ const Value t272[] = {Value((num(({ Value t273 = get(t_7197, NM(77), SITE(183)); add(t273, get(t_7197, NM(75), SITE(184))); })) / 2.0))}; invoke(t271, NM(87), SITE(185), t272, uint32_t(1)); }); });
Value e_7200 = ({ const Value t274 = element(G.EDGE_302, id_7198); truthy(t274) ? t274 : get(G.EDGE_302, NM(88), SITE(186)); });
if ((equal(id_7198, TX(34)) && equal(get(c2_7199, NM(89), SITE(187)), TX(52)))) {
(void)(e_7200 = listed({Value(130.0), Value(150.0)}));
}
if ((equal(id_7198, TX(53)) && !truthy(get(get(c2_7199, NM(90), SITE(188)), NM(91), SITE(189))))) {
(void)(e_7200 = listed({Value(120.0), Value(140.0)}));
}
if ((equal(id_7198, TX(33)) && equal(get(c2_7199, NM(89), SITE(190)), TX(54)))) {
(void)(e_7200 = listed({Value(60.0), Value(60.0)}));
}
return ({ const Value t277 = listed({({ Value t275 = get(t_7197, NM(77), SITE(191)); add(t275, element(e_7200, 0.0)); }), Value(({ Value t276 = get(t_7197, NM(75), SITE(192)); (num(t276) - num(element(e_7200, 1.0))); }))}); set(t_7197, NM(86), t277, SITE(193)); t277; });
}
// function 9353
Value w45(const Call& c) { (void)c;   const double X_7311 = num(c.fn->held_()[0]);  Value t_7320 = c[0]; 
return Value((less(Value(X_7311), add(get(t_7320, NM(95), SITE(332)), Value(5.0)), 1) && (X_7311 < (num(get(t_7320, NM(96), SITE(333))) - 5.0))));
}
// carLies 9890
Value f84(Value D9_7572, Value ground5_7573, Value X_7574, Value z_7575, double len2_7576, Value dir_7577, double near13_7578, double soft9_7579, double foot8_7580) { Globals& G = *now_; if (missing(soft9_7579)) soft9_7579 = 0.0; if (missing(foot8_7580)) foot8_7580 = 0.0; 
double high4_7581 = ((len2_7576 > 7.0) ? 3.4 : ((len2_7576 < 3.0) ? 0.95 : 1.0)); Value o_7582 = Value(array());
for (Walk t763(listed({Value((-0.82)), Value(0.82)})); t763.next();) { Value side7_7583 = t763.now();
{
for (Walk t764(((len2_7576 > 7.0) ? listed({Value((-0.48)), Value(0.48)}) : listed({Value((-0.48)), Value((-0.42)), Value(0.42), Value(0.48)}))); t764.next();) { Value e_7584 = t764.now();
{
double dz_7585 = ((num(side7_7583) * (((len2_7576 > 7.0) || (std::fabs(num(e_7584)) < 0.45)) ? 1.0 : 0.55)) + (Jsign(num(side7_7583)) * foot8_7580)); Value a2_7586 = add(add(X_7574, Value((num(e_7584) * len2_7576))), Value((Jsign(num(e_7584)) * foot8_7580)));
(void)({ const Value t765 = o_7582; ({ const Value t766[] = {listed({a2_7586, ({ const Value t767[] = {a2_7586, add(z_7575, Value(dz_7585))}; call(ground5_7573, undefined, t767, uint32_t(2)); }), Value(Jmax(near13_7578, num(add(z_7575, Value(dz_7585)))))})}; invoke(t765, NM(2), SITE(601), t766, uint32_t(1)); }); });
}
}
for (Walk t768(((len2_7576 > 7.0) ? G.BOX2_361 : G.CAR_360)); t768.next();) { const Value t769 = listOf(t768.now()); Value u_7587 = element(t769, 0.0); Value h4_7588 = element(t769, 1.0);
{
double dz_7589 = (num(side7_7583) * (((len2_7576 > 7.0) || (std::fabs(num(u_7587)) < 0.45)) ? 1.0 : 0.55));
double T4_7590 = (num(h4_7588) * high4_7581); double r_7591 = (foot8_7580 + ((soft9_7579 * T4_7590) * Jhypot(1.0, num(get(D9_7572, NM(183), SITE(602)))))); Value a2_7592 = ({ Value t771 = ({ Value t770 = add(X_7574, Value(((num(u_7587) * len2_7576) * num(dir_7577)))); add(t770, Value((num(get(D9_7572, NM(7), SITE(603))) * T4_7590))); }); add(t771, Value((Jsign((num(u_7587) * num(dir_7577))) * r_7591))); }); double b_7593 = Jmax(near13_7578, num(add(({ Value t772 = add(z_7575, Value(dz_7589)); add(t772, Value((num(get(D9_7572, NM(108), SITE(604))) * T4_7590))); }), Value((Jsign(num(side7_7583)) * r_7591)))));
(void)({ const Value t773 = o_7582; ({ const Value t774[] = {listed({a2_7592, ({ const Value t775[] = {a2_7592, Value(b_7593)}; call(ground5_7573, undefined, t775, uint32_t(2)); }), Value(b_7593)})}; invoke(t773, NM(2), SITE(605), t774, uint32_t(1)); }); });
}
}
}
}
return o_7582;
}
// foot8 14065
double f248(double q2_8993, Value a2_8987, Value y_8941, double W8_8945, Value m3_8939, double H6_8946, Value i_8933) { 
return ((({ Value t3391 = element(a2_8987, 1.0); (num(t3391) - (num(y_8941) - (f244((1.0 + (q2_8993 / W8_8945)), H6_8946, i_8933) * num(m3_8939)))); }) / num(m3_8939)) - 2.0);
}
// dim12 16859
Value f273(Value q2_9220, Value css12_9199, Value mixc16_9200, Value K_9193, Value o_9197, Value L3_9201) { 
return ({ const Value t3855[] = {({ const Value t3856[] = {({ const Value t3857 = K_9193; ({ const Value t3858[] = {get(o_9197, NM(108), SITE(2433)), ({ const Value t3859 = L3_9201; ({ const Value t3860[] = {q2_9220}; invoke(t3859, NM(267), SITE(2434), t3860, uint32_t(1)); }); })}; invoke(t3857, NM(284), SITE(2435), t3858, uint32_t(2)); }); }), get(L3_9201, NM(78), SITE(2436)), Value((0.2 + (0.5 * (1.0 - num(get(L3_9201, NM(263), SITE(2437)))))))}; call(mixc16_9200, undefined, t3856, uint32_t(3)); })}; call(css12_9199, undefined, t3855, uint32_t(1)); });
}
Value w273(const Call& c) { (void)c; const Value css12_9199 = c.fn->held_()[0]; const Value mixc16_9200 = c.fn->held_()[1]; const Value K_9193 = c.fn->held_()[2]; const Value o_9197 = c.fn->held_()[3]; const Value L3_9201 = c.fn->held_()[4]; return Value(f273(c[0], css12_9199, mixc16_9200, K_9193, o_9197, L3_9201)); }
// function 25165
Value w539(const Call& c) { (void)c;   const Value c2_10809 = c.fn->held_()[0];  Value q2_10903 = c[0]; Value i_10904 = c[1]; 
return ({ const Value t7372 = c2_10809; const Value t7373 = element(t7372, (truthy(i_10904) ? TX(102) : TX(103))); ({ const Value t7374[] = {element(q2_10903, 0.0), element(q2_10903, 1.0)}; call(t7373, t7372, t7374, uint32_t(2)); }); });
}
// flowers 25771
Value w606(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value disc_10981 = c.fn->held_()[3]; const Value line8_10978 = c.fn->held_()[4]; const Value c2_10974 = c.fn->held_()[5]; const Value w_10975 = c.fn->held_()[6];   
(void)({ Value t7968 = listed({listed({x_10985, Value((num(y_10986) - 0.12))}), listed({add(x_10985, Value(0.04)), add(y_10986, Value(0.12))})}); f556(t7968, 0.03, ({ const Value t7967[] = {TX(387)}; call(tint4_10977, undefined, t7967, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
for (Walk t7969(listed({listed({Value(0.0), Value(0.16), TX(388)}), listed({Value(0.07), Value(0.2), TX(389)}), listed({Value(0.12), Value(0.13), TX(388)}), listed({Value(0.05), Value(0.12), TX(390)})})); t7969.next();) { const Value t7970 = listOf(t7969.now()); Value a2_11031 = element(t7970, 0.0); Value b_11032 = element(t7970, 1.0); Value q2_11033 = element(t7970, 2.0);
(void)({ const Value t7971[] = {add(x_10985, a2_11031), add(y_10986, b_11032), Value(0.05), ({ const Value t7972[] = {q2_11033}; call(tint4_10977, undefined, t7972, uint32_t(1)); }), Value(false)}; call(disc_10981, undefined, t7971, uint32_t(5)); });
}
return undefined;
}
// eyeAt 26956
Value w690(const Call& c) { Globals& G = *now_; (void)c;   const bool near13_11082 = truthy(c.fn->held_()[0]); const double px3_11076 = num(c.fn->held_()[1]); const bool blink2_11099 = truthy(c.fn->held_()[2]); Box* c2_11066 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value ink_11093 = c.fn->held_()[4]; const Value hcol_11092 = c.fn->held_()[5]; const Value iris_11379 = c.fn->held_()[6]; const Value q2_11072 = c.fn->held_()[7];  Value X_11383 = c[0]; Value Y_11384 = c[1]; Value r_11385 = c[2]; 
if ((!near13_11082 && (px3_11076 < 20.0))) {
return undefined;
}
if (blink2_11099) {
{
(void)({ const Value t9578 = c2_11066->v; invoke(t9578, NM(159), SITE(6256), nullptr, uint32_t(0)); });
(void)({ const Value t9579 = c2_11066->v; ({ const Value t9580[] = {Value((num(X_11383) - num(r_11385))), Y_11384}; invoke(t9579, NM(166), SITE(6257), t9580, uint32_t(2)); }); });
(void)({ const Value t9581 = c2_11066->v; ({ const Value t9582[] = {add(X_11383, r_11385), Value((num(Y_11384) - (num(r_11385) * 0.2)))}; invoke(t9581, NM(165), SITE(6258), t9582, uint32_t(2)); }); });
(void)({ const Value t9583 = ink_11093; set(c2_11066->v, NM(158), t9583, SITE(6259)); t9583; });
(void)({ Value t9585 = c2_11066->v; ({ const double t9584 = (num(r_11385) * 0.5); set(t9585, NM(162), Value(t9584), SITE(6260)); t9584; }); });
(void)({ const Value t9586 = c2_11066->v; invoke(t9586, NM(163), SITE(6261), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t9587 = c2_11066->v; invoke(t9587, NM(159), SITE(6262), nullptr, uint32_t(0)); });
(void)({ const Value t9588 = c2_11066->v; ({ const Value t9589[] = {X_11383, Y_11384, Value((num(r_11385) * 1.18)), Value(0.0), Value(G.TAU16_865)}; invoke(t9588, NM(175), SITE(6263), t9589, uint32_t(5)); }); });
(void)({ Value t9592 = c2_11066->v; ({ const Value t9591 = ({ const Value t9590[] = {hcol_11092, TX(471), Value(0.5)}; call(G.blend3_880, undefined, t9590, uint32_t(3)); }); set(t9592, NM(25), t9591, SITE(6264)); t9591; }); });
(void)({ const Value t9593 = c2_11066->v; invoke(t9593, NM(161), SITE(6265), nullptr, uint32_t(0)); });
(void)({ const Value t9594 = c2_11066->v; invoke(t9594, NM(159), SITE(6266), nullptr, uint32_t(0)); });
(void)({ const Value t9595 = c2_11066->v; ({ const Value t9596[] = {X_11383, Y_11384, r_11385, Value(0.0), Value(G.TAU16_865)}; invoke(t9595, NM(175), SITE(6267), t9596, uint32_t(5)); }); });
(void)({ const Value t9597 = iris_11379; set(c2_11066->v, NM(25), t9597, SITE(6268)); t9597; });
(void)({ const Value t9598 = c2_11066->v; invoke(t9598, NM(161), SITE(6269), nullptr, uint32_t(0)); });
(void)({ const Value t9599 = c2_11066->v; invoke(t9599, NM(159), SITE(6270), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9601 = ({ const Value t9600 = get(q2_11072, NM(139), SITE(6271)); !truthy(t9600) ? t9600 : Value(!truthy(get(q2_11072, NM(788), SITE(6272)))); }); truthy(t9601) ? t9601 : get(q2_11072, NM(804), SITE(6273)); }))) {
(void)({ const Value t9602 = c2_11066->v; ({ const Value t9603[] = {X_11383, Y_11384, Value((truthy(get(q2_11072, NM(804), SITE(6274))) ? (num(r_11385) * 0.34) : (num(r_11385) * 0.75))), Value((truthy(get(q2_11072, NM(804), SITE(6275))) ? (num(r_11385) * 0.85) : (num(r_11385) * 0.34))), Value(0.0), Value(0.0), Value(G.TAU16_865)}; invoke(t9602, NM(160), SITE(6276), t9603, uint32_t(7)); }); });
} else {
(void)({ const Value t9604 = c2_11066->v; ({ const Value t9605[] = {X_11383, Y_11384, Value((num(r_11385) * 0.74)), Value(0.0), Value(G.TAU16_865)}; invoke(t9604, NM(175), SITE(6277), t9605, uint32_t(5)); }); });
}
(void)({ const Value t9606 = TX(471); set(c2_11066->v, NM(25), t9606, SITE(6278)); t9606; });
(void)({ const Value t9607 = c2_11066->v; invoke(t9607, NM(161), SITE(6279), nullptr, uint32_t(0)); });
if ((px3_11076 > 34.0)) {
{
(void)({ const Value t9608 = c2_11066->v; invoke(t9608, NM(159), SITE(6280), nullptr, uint32_t(0)); });
(void)({ const Value t9609 = c2_11066->v; ({ const Value t9610[] = {add(X_11383, Value((num(r_11385) * 0.3))), add(Y_11384, Value((num(r_11385) * 0.4))), Value((num(r_11385) * 0.28)), Value(0.0), Value(G.TAU16_865)}; invoke(t9609, NM(175), SITE(6281), t9610, uint32_t(5)); }); });
(void)({ const Value t9611 = TX(527); set(c2_11066->v, NM(25), t9611, SITE(6282)); t9611; });
(void)({ const Value t9612 = c2_11066->v; invoke(t9612, NM(161), SITE(6283), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 28476
Value w731(const Call& c) { (void)c;   const double air_11831 = num(c.fn->held_()[0]);  Value p_11844 = c[0]; 
return listed({element(p_11844, 0.0), add(element(p_11844, 1.0), Value(air_11831))});
}
// shade2 31147
Value f888(Value B12_12799, Value look7_12800, Value P14_12801, Value x_12802, double front6_12803) { Globals& G = *now_; 
for (Walk t13631((truthy(front6_12803) ? listed({Value((-1.75)), Value(1.75)}) : listed({Value((-1.6)), Value(1.6)}))); t13631.next();) { Value q2_12804 = t13631.now();
(void)({ const Value t13632 = B12_12799; ({ const Value t13633[] = {Value((num(add(x_12802, q2_12804)) - 0.05)), Value(0.0), Value(0.1), Value(2.4), ({ const Value t13634[] = {({ const Value t13635 = get(look7_12800, NM(621), SITE(8769)); ({ const Value t13636[] = {Value(function(w889, "", 1, {}, 2))}; invoke(t13635, NM(16), SITE(8770), t13636, uint32_t(1)); }); })}; call(P14_12801, undefined, t13634, uint32_t(1)); })}; invoke(t13632, NM(214), SITE(8771), t13633, uint32_t(5)); }); });
}
if (!truthy(front6_12803)) {
return undefined;
}
(void)({ const Value t13637[] = {B12_12799, ({ Obj* t13638 = object(2); copyInto(t13638, look7_12800); t13638->put(NM(56), get(look7_12800, NM(315), SITE(8772))); Value{t13638}; }), P14_12801, Value((num(x_12802) - 1.8)), add(x_12802, Value(1.8)), Value(2.4), Value((equal(get(look7_12800, NM(315), SITE(8773)), TX(667)) ? 1.05 : 0.7))}; call(G.lid_1097, undefined, t13637, uint32_t(7)); });
return undefined;
}
// function 31813
Value w967(const Call& c) { (void)c;   const Value S37_12999 = c.fn->held_()[0];  Value b_13002 = c[0]; Value i_13003 = c[1]; 
return ({ const Value t14804 = b_13002; ({ const Value t14805[] = {({ Value t14806 = add(get(S37_12999, NM(7), SITE(9417)), Value(0.8)); add(t14806, Value((num(i_13003) * 0.7))); }), get(S37_12999, NM(108), SITE(9418))}; invoke(t14804, NM(918), SITE(9419), t14805, uint32_t(2)); }); });
}
// guest 32072
Value w1002(const Call& c) { (void)c;     Value S37_13076 = c[0]; 
return TX(718);
}
// function 32737
static Sleeper g1122(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13319 = c[0]; 
Value o_13320 = ({ const Value t16880 = S37_13319; ({ const Value t16881[] = {TX(684), TX(12)}; invoke(t16880, NM(920), SITE(10800), t16881, uint32_t(2)); }); }); Value d_13321 = ({ const Value t16882 = S37_13319; ({ const Value t16883[] = {({ const Value t16884[] = {S37_13319}; call(G.breed_1128, undefined, t16884, uint32_t(1)); }), o_13320, made(SHAPE(184), {Value(false)})}; invoke(t16882, NM(921), SITE(10801), t16883, uint32_t(3)); }); });
(void)({ const bool t16885 = true; set(d_13321, NM(470), Value(t16885), SITE(10802)); t16885; });
(void)({ const bool t16886 = true; set(d_13321, NM(923), Value(t16886), SITE(10803)); t16886; });
(void)({ const Value t16887 = add(get(o_13320, NM(7), SITE(10804)), Value(5.0)); set(d_13321, NM(7), t16887, SITE(10805)); t16887; });
(void)({ const double t16888 = 1.0; set(d_13321, NM(114), Value(t16888), SITE(10806)); t16888; });
(void)({ const Value t16889 = TX(470); set(o_13320, NM(458), t16889, SITE(10807)); t16889; });
(void)({ const Value t16890 = S37_13319; ({ const Value t16891[] = {TX(1053), Value((-12.0)), o_13320}; invoke(t16890, NM(902), SITE(10808), t16891, uint32_t(3)); }); });
{ Box* i_13322 = box(Value(0.0));
for (bool t16892 = false;; t16892 = true) { if (t16892) { i_13322 = box(i_13322->v); (i_13322->v = Value((num(i_13322->v) + 1.0)));
 } if (!less(i_13322->v, Value(4.0), 0)) break;
{
Value x_13323 = ({ Value t16896 = ({ Value t16893 = get(S37_13319, NM(7), SITE(10809)); add(t16893, Value((truthy(double(i32(num(i_13322->v)) & i32(1.0))) ? 3.0 : (-3.0)))); }); add(t16896, ({ const Value t16894 = S37_13319; ({ const Value t16895[] = {Value((-1.0)), Value(1.0)}; invoke(t16894, NM(115), SITE(10810), t16895, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t16897 = S37_13319; ({ const Value t16898[] = {({ const Value t16899 = d_13321; ({ const Value t16900[] = {x_13323, Value((num(get(S37_13319, NM(108), SITE(10811))) - 0.1)), made(SHAPE(181), {Value(4.6)})}; invoke(t16899, NM(918), SITE(10812), t16900, uint32_t(3)); }); }), ({ const Value t16901 = Value(function(w1123, "", 0, {S37_13319, o_13320, x_13323, Value(reinterpret_cast<uint64_t>(i_13322), 0)}, 0)); call(t16901, undefined, nullptr, uint32_t(0)); })}; invoke(t16897, NM(270), SITE(10813), t16898, uint32_t(2)); }); })});
(void)({ const Value t16902[] = {S37_13319, d_13321}; call(G.bark_1129, undefined, t16902, uint32_t(2)); });
(void)(co_await Each{({ const Value t16903 = o_13320; ({ const Value t16904[] = {TX(1040), Value(1.4)}; invoke(t16903, NM(922), SITE(10814), t16904, uint32_t(2)); }); })});
}
} }
(void)({ const double t16905 = 0.0; set(o_13320, NM(458), Value(t16905), SITE(10815)); t16905; });
(void)(co_await Each{({ const Value t16906 = o_13320; ({ const Value t16907[] = {TX(762), Value(2.0)}; invoke(t16906, NM(922), SITE(10816), t16907, uint32_t(2)); }); })});
(void)({ const double t16909 = (({ Value t16908 = get(d_13321, NM(7), SITE(10817)); less(t16908, get(o_13320, NM(7), SITE(10818)), 1); }) ? 1.0 : (-1.0)); set(o_13320, NM(114), Value(t16909), SITE(10819)); t16909; });
(void)(co_await Each{({ const Value t16910 = o_13320; ({ const Value t16911[] = {TX(789), Value(2.0), made(SHAPE(104), {TX(676)})}; invoke(t16910, NM(922), SITE(10820), t16911, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16912 = d_13321; ({ const Value t16913[] = {({ Value t16914 = get(o_13320, NM(7), SITE(10821)); add(t16914, Value((num(get(o_13320, NM(114), SITE(10822))) * 0.6))); }), Value((num(get(S37_13319, NM(108), SITE(10823))) - 0.1)), made(SHAPE(181), {Value(2.0)})}; invoke(t16912, NM(918), SITE(10824), t16913, uint32_t(3)); }); })});
(void)({ const double t16915 = 0.3; set(d_13321, NM(761), Value(t16915), SITE(10825)); t16915; });
(void)(co_await Each{({ const Value t16916 = o_13320; ({ const Value t16917[] = {TX(789), Value(3.0)}; invoke(t16916, NM(922), SITE(10826), t16917, uint32_t(2)); }); })});
(void)({ const double t16918 = 0.0; set(d_13321, NM(761), Value(t16918), SITE(10827)); t16918; });
(void)({ const bool t16920 = ({ const bool t16919 = false; set(d_13321, NM(923), Value(t16919), SITE(10828)); t16919; }); set(d_13321, NM(470), Value(t16920), SITE(10829)); t16920; });
(void)({ const bool t16921 = true; set(d_13321, NM(926), Value(t16921), SITE(10830)); t16921; });
(void)(co_await Each{({ const Value t16922 = o_13320; invoke(t16922, NM(924), SITE(10831), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1122(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1122(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32990
static Sleeper g1143(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_13385 = c.fn->held_()[0]; const Value S37_13380 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17420 = o_13385; ({ const Value t17421[] = {add(get(S37_13380, NM(7), SITE(11182)), Value(2.0)), get(S37_13380, NM(108), SITE(11183))}; invoke(t17420, NM(918), SITE(11184), t17421, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17422 = o_13385; ({ const Value t17423[] = {TX(762), Value(2.0)}; invoke(t17422, NM(922), SITE(11185), t17423, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17424 = o_13385; invoke(t17424, NM(924), SITE(11186), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1143(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1143(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33174
static Sleeper g1174(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13440 = c[0]; 
Value v_13441 = (co_await Each{({ const Value t17758 = S37_13440; ({ const Value t17759[] = {made(SHAPE(230), {TX(1108)})}; invoke(t17758, NM(930), SITE(11427), t17759, uint32_t(1)); }); })});
if (!truthy(v_13441)) {
co_return undefined;
}
Value a2_13442 = ({ const Value t17760 = v_13441; ({ const Value t17761[] = {TX(684)}; invoke(t17760, NM(924), SITE(11428), t17761, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17762 = a2_13442; ({ const Value t17763[] = {add(get(v_13441, NM(533), SITE(11429)), Value(0.5)), get(v_13441, NM(84), SITE(11430))}; invoke(t17762, NM(918), SITE(11431), t17763, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17764 = a2_13442; ({ const Value t17765[] = {TX(657), Value(12.0), made(SHAPE(210), {TX(1082), Value((-1.0))})}; invoke(t17764, NM(922), SITE(11432), t17765, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17766 = a2_13442; ({ const Value t17767[] = {({ const Value t17768[] = {S37_13440}; call(G.door_1109, undefined, t17768, uint32_t(1)); }), get(G.Z_1125, NM(341), SITE(11433))}; invoke(t17766, NM(918), SITE(11434), t17767, uint32_t(2)); }); })});
(void)({ const Value t17769 = S37_13440; ({ const Value t17770[] = {TX(1136), Value((-20.0)), a2_13442}; invoke(t17769, NM(902), SITE(11435), t17770, uint32_t(3)); }); });
Value buy2_13443 = ({ const Value t17771 = S37_13440; ({ const Value t17772[] = {({ const Value t17773 = a2_13442; ({ const Value t17774[] = {Value(60.0)}; invoke(t17773, NM(360), SITE(11436), t17774, uint32_t(1)); }); })}; invoke(t17771, NM(317), SITE(11437), t17772, uint32_t(1)); }); });
Value t_13444 = ({ const Value t17775 = S37_13440; ({ const Value t17776[] = {({ Obj* t17777 = object(4); copyInto(t17777, ({ const Value t17778 = S37_13440; ({ const Value t17779[] = {TX(1137)}; invoke(t17778, NM(909), SITE(11438), t17779, uint32_t(1)); }); })); t17777->put(NM(662), Value(0.0)); t17777->put(NM(143), Value(1.0)); t17777->put(NM(144), TX(1143)); Value{t17777}; }), TX(12)}; invoke(t17775, NM(920), SITE(11439), t17776, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17780 = t_13444; ({ const Value t17781[] = {Value((num(get(v_13441, NM(533), SITE(11440))) - 1.4)), get(v_13441, NM(84), SITE(11441)), made(SHAPE(181), {Value(1.0)})}; invoke(t17780, NM(918), SITE(11442), t17781, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17782 = t_13444; ({ const Value t17783[] = {TX(60), Value(1.6), made(SHAPE(183), {Value((-1.0))})}; invoke(t17782, NM(922), SITE(11443), t17783, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17784 = t_13444; ({ const Value t17785[] = {TX(180), Value(1.4), made(SHAPE(183), {Value(1.0)})}; invoke(t17784, NM(922), SITE(11444), t17785, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17786 = v_13441; ({ const Value t17787[] = {t_13444}; invoke(t17786, NM(931), SITE(11445), t17787, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17788 = S37_13440; ({ const Value t17789[] = {Value(0.6)}; invoke(t17788, NM(856), SITE(11446), t17789, uint32_t(1)); }); })});
(void)({ const Value t17790 = v_13441; invoke(t17790, NM(932), SITE(11447), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17791 = S37_13440; ({ const Value t17792[] = {Value(1.1)}; invoke(t17791, NM(856), SITE(11448), t17792, uint32_t(1)); }); })});
(void)({ const Value t17793 = S37_13440; ({ const Value t17794[] = {TX(1144), Value((-12.0)), v_13441}; invoke(t17793, NM(902), SITE(11449), t17794, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17795 = S37_13440; ({ const Value t17796[] = {Value(1.0)}; invoke(t17795, NM(856), SITE(11450), t17796, uint32_t(1)); }); })});
(void)({ const Value t17797 = v_13441; invoke(t17797, NM(955), SITE(11451), nullptr, uint32_t(0)); });
(void)({ const bool t17798 = true; set(buy2_13443, NM(860), Value(t17798), SITE(11452)); t17798; });
Value LR_13445 = get(get(S37_13440, NM(873), SITE(11453)), NM(419), SITE(11454));
if (truthy(LR_13445)) {
(void)({ const Value t17801 = ({ const Value t17799 = get(LR_13445, NM(554), SITE(11455)); ({ const Value t17800[] = {Value(function(w1175, "", 1, {a2_13442}, 2))}; invoke(t17799, NM(52), SITE(11456), t17800, uint32_t(1)); }); }); set(LR_13445, NM(554), t17801, SITE(11457)); t17801; });
}
(void)({ const bool t17802 = false; set(a2_13442, NM(952), Value(t17802), SITE(11458)); t17802; });
(void)({ const Value t17803 = ({ 0.0; undefined; }); set(a2_13442, NM(57), t17803, SITE(11459)); t17803; });
(void)({ const double t17804 = 0.0; set(a2_13442, NM(145), Value(t17804), SITE(11460)); t17804; });
if (!truthy(get(a2_13442, NM(431), SITE(11461)))) {
{
(void)({ const Value t17806 = ({ const Value t17805[] = {S37_13440}; call(G.door_1109, undefined, t17805, uint32_t(1)); }); set(a2_13442, NM(7), t17806, SITE(11462)); t17806; });
(void)({ const Value t17807 = get(G.Z_1125, NM(111), SITE(11463)); set(a2_13442, NM(108), t17807, SITE(11464)); t17807; });
}
}
(void)({ const Value t17808 = S37_13440; ({ const Value t17809[] = {TX(1053), Value((-8.0)), a2_13442}; invoke(t17808, NM(902), SITE(11465), t17809, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17810 = a2_13442; ({ const Value t17811[] = {add(({ const Value t17812[] = {S37_13440}; call(G.door_1109, undefined, t17812, uint32_t(1)); }), Value(5.0)), get(G.Z_1125, NM(111), SITE(11466)), made(SHAPE(191), {Value(true)})}; invoke(t17810, NM(918), SITE(11467), t17811, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17813 = a2_13442; ({ const Value t17814[] = {TX(926), Value(2.5)}; invoke(t17813, NM(922), SITE(11468), t17814, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17815 = a2_13442; ({ const Value t17816[] = {TX(923), Value(2.4)}; invoke(t17815, NM(922), SITE(11469), t17816, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17817 = a2_13442; ({ const Value t17818[] = {TX(735), Value(6.0), made(SHAPE(104), {TX(59)})}; invoke(t17817, NM(922), SITE(11470), t17818, uint32_t(3)); }); })});
Value c2_13446 = ({ const Value t17823 = ({ const Value t17819 = S37_13440; ({ const Value t17820[] = {Value(0.7)}; invoke(t17819, NM(221), SITE(11471), t17820, uint32_t(1)); }); }); !truthy(t17823) ? t17823 : (co_await Each{({ const Value t17821[] = {S37_13440, Value((num(({ const Value t17822[] = {S37_13440}; call(G.door_1109, undefined, t17822, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_6056, undefined, t17821, uint32_t(3)); })}); });
if (truthy(c2_13446)) {
{
Value p_13448 = ({ const Value t17824 = c2_13446; ({ const Value t17825[] = {({ const Value t17826 = S37_13440; invoke(t17826, NM(953), SITE(11472), nullptr, uint32_t(0)); })}; invoke(t17824, NM(924), SITE(11473), t17825, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17827 = S37_13440; ({ const Value t17828[] = {({ const Value t17829 = p_13448; ({ const Value t17830[] = {Value((num(get(a2_13442, NM(7), SITE(11474))) - 0.9)), get(G.Z_1125, NM(111), SITE(11475)), made(SHAPE(191), {Value(true)})}; invoke(t17829, NM(918), SITE(11476), t17830, uint32_t(3)); }); }), ({ const Value t17831 = a2_13442; ({ const Value t17832[] = {TX(762), Value(3.0)}; invoke(t17831, NM(922), SITE(11477), t17832, uint32_t(2)); }); })}; invoke(t17827, NM(270), SITE(11478), t17828, uint32_t(2)); }); })});
(void)({ const double t17833 = (-1.0); set(a2_13442, NM(114), Value(t17833), SITE(11479)); t17833; });
(void)(co_await Each{({ const Value t17834 = S37_13440; ({ const Value t17835[] = {({ const Value t17836 = p_13448; ({ const Value t17837[] = {TX(920), Value(6.0), made(SHAPE(210), {TX(693), Value(1.0)})}; invoke(t17836, NM(922), SITE(11480), t17837, uint32_t(3)); }); }), ({ const Value t17838 = a2_13442; ({ const Value t17839[] = {TX(923), Value(6.0)}; invoke(t17838, NM(922), SITE(11481), t17839, uint32_t(2)); }); })}; invoke(t17834, NM(270), SITE(11482), t17835, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17840 = a2_13442; ({ const Value t17841[] = {TX(470), Value(2.0), made(SHAPE(183), {Value(1.0)})}; invoke(t17840, NM(922), SITE(11483), t17841, uint32_t(3)); }); })});
(void)({ const Value t17842 = S37_13440; ({ const Value t17843[] = {({ const Value t17844 = Value(function(w1176, "", 0, {a2_13442, c2_13446}, 0)); call(t17844, undefined, nullptr, uint32_t(0)); })}; invoke(t17842, NM(317), SITE(11484), t17843, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17845 = c2_13446; ({ const Value t17846[] = {p_13448}; invoke(t17845, NM(931), SITE(11485), t17846, uint32_t(1)); }); })});
(void)({ const Value t17847 = c2_13446; invoke(t17847, NM(932), SITE(11486), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17848 = S37_13440; ({ const Value t17849[] = {Value(2.0)}; invoke(t17848, NM(856), SITE(11487), t17849, uint32_t(1)); }); })});
(void)({ const Value t17850 = S37_13440; ({ const Value t17851[] = {TX(737), Value((-10.0)), c2_13446}; invoke(t17850, NM(902), SITE(11488), t17851, uint32_t(3)); }); });
(void)({ const Value t17852 = c2_13446; invoke(t17852, NM(955), SITE(11489), nullptr, uint32_t(0)); });
}
} else {
(void)(co_await Each{({ const Value t17853 = a2_13442; ({ const Value t17854[] = {Value(1.0)}; invoke(t17853, NM(924), SITE(11490), t17854, uint32_t(1)); }); })});
}
co_return undefined;
}
Value w1174(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1174(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33332
static Sleeper g1181(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13468 = c[0]; 
Value a2_13469 = ({ const Value t18047 = S37_13468; ({ const Value t18048[] = {TX(689), TX(12)}; invoke(t18047, NM(920), SITE(11624), t18048, uint32_t(2)); }); }); Value b_13470 = ({ const Value t18049 = S37_13468; ({ const Value t18050[] = {({ const Value t18051 = S37_13468; ({ const Value t18052[] = {TX(672), TX(943)}; invoke(t18051, NM(919), SITE(11625), t18052, uint32_t(2)); }); }), TX(9)}; invoke(t18049, NM(920), SITE(11626), t18050, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18053 = S37_13468; ({ const Value t18054[] = {({ const Value t18055 = a2_13469; ({ const Value t18056[] = {Value((num(get(S37_13468, NM(7), SITE(11627))) - 0.6)), get(S37_13468, NM(108), SITE(11628))}; invoke(t18055, NM(918), SITE(11629), t18056, uint32_t(2)); }); }), ({ const Value t18057 = b_13470; ({ const Value t18058[] = {add(get(S37_13468, NM(7), SITE(11630)), Value(0.6)), get(S37_13468, NM(108), SITE(11631))}; invoke(t18057, NM(918), SITE(11632), t18058, uint32_t(2)); }); })}; invoke(t18053, NM(270), SITE(11633), t18054, uint32_t(2)); }); })});
(void)({ const Value t18059 = S37_13468; ({ const Value t18060[] = {TX(923), Value((-12.0)), a2_13469}; invoke(t18059, NM(902), SITE(11634), t18060, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18061 = S37_13468; ({ const Value t18062[] = {({ const Value t18063 = a2_13469; ({ const Value t18064[] = {TX(923), Value(4.0)}; invoke(t18063, NM(922), SITE(11635), t18064, uint32_t(2)); }); }), ({ const Value t18065 = b_13470; ({ const Value t18066[] = {TX(923), Value(4.0)}; invoke(t18065, NM(922), SITE(11636), t18066, uint32_t(2)); }); })}; invoke(t18061, NM(270), SITE(11637), t18062, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18067 = S37_13468; ({ const Value t18068[] = {({ const Value t18069 = a2_13469; ({ const Value t18070[] = {TX(1147), Value(1.0)}; invoke(t18069, NM(922), SITE(11638), t18070, uint32_t(2)); }); }), ({ const Value t18071 = b_13470; ({ const Value t18072[] = {TX(926), Value(1.0)}; invoke(t18071, NM(922), SITE(11639), t18072, uint32_t(2)); }); })}; invoke(t18067, NM(270), SITE(11640), t18068, uint32_t(2)); }); })});
{ double i_13472 = 0.0;
for (; (i_13472 < 3.0); (i_13472 = (i_13472 + 1.0))) {
{
(void)(co_await Each{({ const Value t18074 = S37_13468; ({ const Value t18075[] = {({ const Value t18076 = a2_13469; ({ const Value t18077[] = {(truthy(double(i32(i_13472) & i32(1.0))) ? TX(180) : TX(1148)), Value(1.1)}; invoke(t18076, NM(922), SITE(11641), t18077, uint32_t(2)); }); }), ({ const Value t18078 = b_13470; ({ const Value t18079[] = {(truthy(double(i32(i_13472) & i32(1.0))) ? TX(1148) : TX(180)), Value(1.1)}; invoke(t18078, NM(922), SITE(11642), t18079, uint32_t(2)); }); })}; invoke(t18074, NM(270), SITE(11643), t18075, uint32_t(2)); }); })});
(void)({ const Value t18080 = S37_13468; ({ const Value t18081[] = {TX(984), Value((-12.0)), a2_13469}; invoke(t18080, NM(902), SITE(11644), t18081, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t18082 = S37_13468; ({ const Value t18083[] = {({ const Value t18084 = a2_13469; ({ const Value t18085[] = {TX(1005), Value(2.0)}; invoke(t18084, NM(922), SITE(11645), t18085, uint32_t(2)); }); }), ({ const Value t18086 = b_13470; ({ const Value t18087[] = {TX(1005), Value(2.0)}; invoke(t18086, NM(922), SITE(11646), t18087, uint32_t(2)); }); })}; invoke(t18082, NM(270), SITE(11647), t18083, uint32_t(2)); }); })});
Value w_13471 = ({ const Value t18088 = S37_13468; ({ const Value t18089[] = {TX(671), TX(9)}; invoke(t18088, NM(920), SITE(11648), t18089, uint32_t(2)); }); });
(void)({ const Value t18090 = TX(982); set(w_13471, NM(57), t18090, SITE(11649)); t18090; });
(void)(co_await Each{({ const Value t18091 = w_13471; ({ const Value t18092[] = {add(get(S37_13468, NM(7), SITE(11650)), Value(1.8)), get(S37_13468, NM(108), SITE(11651)), made(SHAPE(181), {Value(1.8)})}; invoke(t18091, NM(918), SITE(11652), t18092, uint32_t(3)); }); })});
(void)({ const double t18093 = (-1.0); set(w_13471, NM(114), Value(t18093), SITE(11653)); t18093; });
(void)({ const Value t18094 = S37_13468; ({ const Value t18095[] = {TX(57), add(get(S37_13468, NM(7), SITE(11654)), Value(1.3)), Value((num(get(S37_13468, NM(108), SITE(11655))) - 0.1)), made(SHAPE(183), {Value((-1.0))})}; invoke(t18094, NM(927), SITE(11656), t18095, uint32_t(4)); }); });
(void)({ const Value t18096 = S37_13468; ({ const Value t18097[] = {TX(983), Value((-8.0)), w_13471}; invoke(t18096, NM(902), SITE(11657), t18097, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18098 = w_13471; ({ const Value t18099[] = {TX(935), Value(1.0)}; invoke(t18098, NM(922), SITE(11658), t18099, uint32_t(2)); }); })});
(void)({ const Value t18100 = S37_13468; ({ const Value t18101[] = {TX(995), get(S37_13468, NM(7), SITE(11659)), get(S37_13468, NM(108), SITE(11660)), Value(120.0), made(SHAPE(196), {Value(0.9)})}; invoke(t18100, NM(933), SITE(11661), t18101, uint32_t(5)); }); });
(void)({ const Value t18103 = ({ const Value t18102 = TX(629); set(b_13470, NM(113), t18102, SITE(11662)); t18102; }); set(a2_13469, NM(113), t18103, SITE(11663)); t18103; });
(void)(co_await Each{({ const Value t18104 = w_13471; ({ const Value t18105[] = {TX(923), Value(4.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t18104, NM(922), SITE(11664), t18105, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18106 = S37_13468; ({ const Value t18107[] = {({ const Value t18108 = a2_13469; ({ const Value t18109[] = {TX(708), Value(2.0)}; invoke(t18108, NM(922), SITE(11665), t18109, uint32_t(2)); }); }), ({ const Value t18110 = b_13470; ({ const Value t18111[] = {TX(708), Value(2.0)}; invoke(t18110, NM(922), SITE(11666), t18111, uint32_t(2)); }); })}; invoke(t18106, NM(270), SITE(11667), t18107, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18112 = S37_13468; ({ const Value t18113[] = {({ const Value t18114 = a2_13469; ({ const Value t18115[] = {TX(1111), Value(2.0)}; invoke(t18114, NM(922), SITE(11668), t18115, uint32_t(2)); }); }), ({ const Value t18116 = b_13470; ({ const Value t18117[] = {TX(1111), Value(2.0)}; invoke(t18116, NM(922), SITE(11669), t18117, uint32_t(2)); }); })}; invoke(t18112, NM(270), SITE(11670), t18113, uint32_t(2)); }); })});
(void)({ const Value t18118 = S37_13468; ({ const Value t18119[] = {TX(732), Value((-16.0)), b_13470}; invoke(t18118, NM(902), SITE(11671), t18119, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18120 = S37_13468; ({ const Value t18121[] = {({ const Value t18122 = a2_13469; ({ const Value t18123[] = {Value((-1.0))}; invoke(t18122, NM(924), SITE(11672), t18123, uint32_t(1)); }); }), ({ const Value t18124 = b_13470; ({ const Value t18125[] = {Value(1.0)}; invoke(t18124, NM(924), SITE(11673), t18125, uint32_t(1)); }); }), ({ const Value t18126 = w_13471; ({ const Value t18127[] = {Value(1.0)}; invoke(t18126, NM(924), SITE(11674), t18127, uint32_t(1)); }); })}; invoke(t18120, NM(270), SITE(11675), t18121, uint32_t(3)); }); })});
co_return undefined;
}
Value w1181(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1181(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33483
static Sleeper g1193(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_13504 = c.fn->held_()[0]; const Value f3_13498 = c.fn->held_()[1]; const Value S37_13495 = c.fn->held_()[2];  
(void)({ const Value t18484 = TX(1149); set(b_13504, NM(946), t18484, SITE(11929)); t18484; });
(void)(co_await Each{({ const Value t18485 = b_13504; ({ const Value t18486[] = {({ Value t18489 = get(f3_13498, NM(7), SITE(11930)); add(t18489, ({ const Value t18487 = S37_13495; ({ const Value t18488[] = {Value((-1.8)), Value(1.4)}; invoke(t18487, NM(115), SITE(11931), t18488, uint32_t(2)); }); })); }), get(b_13504, NM(108), SITE(11932)), made(SHAPE(181), {Value(1.8)})}; invoke(t18485, NM(918), SITE(11933), t18486, uint32_t(3)); }); })});
(void)({ const Value t18490 = TX(1150); set(b_13504, NM(946), t18490, SITE(11934)); t18490; });
(void)({ const double t18491 = 1.0; set(b_13504, NM(761), Value(t18491), SITE(11935)); t18491; });
(void)(co_await Each{({ const Value t18492 = S37_13495; ({ const Value t18493[] = {({ const Value t18494 = S37_13495; ({ const Value t18495[] = {Value(2.0), Value(5.0)}; invoke(t18494, NM(115), SITE(11936), t18495, uint32_t(2)); }); })}; invoke(t18492, NM(856), SITE(11937), t18493, uint32_t(1)); }); })});
(void)({ const double t18496 = 0.0; set(b_13504, NM(761), Value(t18496), SITE(11938)); t18496; });
co_return undefined;
}
Value w1193(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1193(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33817
Value w1241(const Call& c) { (void)c;     Value a2_13587 = c[0]; 
return ({ const Value t19129 = a2_13587; ({ const Value t19130[] = {Value(1.0), made(SHAPE(181), {Value(0.8)})}; invoke(t19129, NM(924), SITE(12394), t19130, uint32_t(2)); }); });
}
// toilet 33935
static Sleeper g1246(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13607 = c[0]; Value a2_13608 = c[1]; Value t19208 = c[2]; if (t19208.undef()) t19208 = ({ const Value t19209 = S37_13607; ({ const Value t19210[] = {Value(15.0), Value(40.0)}; invoke(t19209, NM(115), SITE(12461), t19210, uint32_t(2)); }); }); Value secs_13609 = t19208; 
(void)(co_await Each{({ const Value t19211 = a2_13608; ({ const Value t19212[] = {get(G.WC_1083, NM(861), SITE(12462)), get(G.Z_1125, NM(341), SITE(12463))}; invoke(t19211, NM(918), SITE(12464), t19212, uint32_t(2)); }); })});
(void)({ const Value t19213 = S37_13607; ({ const Value t19214[] = {TX(1127), Value((-26.0)), a2_13608}; invoke(t19213, NM(902), SITE(12465), t19214, uint32_t(3)); }); });
(void)({ const bool t19215 = true; set(a2_13608, NM(952), Value(t19215), SITE(12466)); t19215; });
(void)({ const Value t19216 = S37_13607; ({ const Value t19217[] = {TX(1164), Value((-28.0)), ({ const Value t19218[] = {S37_13607}; call(G.wc_1116, undefined, t19218, uint32_t(1)); }), Value((num(secs_13609) * 0.8))}; invoke(t19216, NM(902), SITE(12467), t19217, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19219 = S37_13607; ({ const Value t19220[] = {secs_13609}; invoke(t19219, NM(856), SITE(12468), t19220, uint32_t(1)); }); })});
(void)({ const bool t19221 = false; set(a2_13608, NM(952), Value(t19221), SITE(12469)); t19221; });
(void)({ const Value t19222 = S37_13607; ({ const Value t19223[] = {TX(1165), Value((-24.0)), a2_13608}; invoke(t19222, NM(902), SITE(12470), t19223, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19224 = a2_13608; ({ const Value t19225[] = {TX(686), Value(1.6), made(SHAPE(183), {Value((-1.0))})}; invoke(t19224, NM(922), SITE(12471), t19225, uint32_t(3)); }); })});
co_return undefined;
}
Value w1246(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1246(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 34005
Value w1254(const Call& c) { (void)c;     Value N8_13633 = c[0]; Value P15_13634 = c[1]; 
return Value(true);
}
// function 34230
static Sleeper g1287(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13723 = c[0]; 
Value a2_13724 = ({ const Value t19918 = S37_13723; ({ const Value t19919[] = {TX(886), TX(12)}; invoke(t19918, NM(920), SITE(12862), t19919, uint32_t(2)); }); }); Value b_13725 = ({ const Value t19920 = S37_13723; ({ const Value t19921[] = {TX(672), TX(12)}; invoke(t19920, NM(920), SITE(12863), t19921, uint32_t(2)); }); });
(void)({ const Value t19922 = b_13725; const Value t19924 = get(t19922, NM(7), SITE(12864)); const double t19925 = (num(t19924) - 0.9); set(t19922, NM(7), Value(t19925), SITE(12865)); t19925; });
Value p_13726 = ({ const Value t19926 = S37_13723; ({ const Value t19927[] = {TX(1221), add(get(a2_13724, NM(7), SITE(12866)), Value(0.8)), Value((num(get(S37_13723, NM(108), SITE(12867))) - 0.03))}; invoke(t19926, NM(927), SITE(12868), t19927, uint32_t(3)); }); });
(void)({ const Value t19928 = S37_13723; ({ const Value t19929[] = {TX(1222), Value((-21.0)), p_13726}; invoke(t19928, NM(902), SITE(12869), t19929, uint32_t(3)); }); });
(void)({ const Value t19930 = S37_13723; ({ const Value t19931[] = {({ const Value t19932 = Value(function(w1288, "", 0, {a2_13724, p_13726}, 0)); call(t19932, undefined, nullptr, uint32_t(0)); })}; invoke(t19930, NM(317), SITE(12870), t19931, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19933 = S37_13723; ({ const Value t19934[] = {({ const Value t19935 = a2_13724; ({ const Value t19936[] = {get(S37_13723, NM(7), SITE(12871)), get(S37_13723, NM(108), SITE(12872)), made(SHAPE(181), {Value(0.9)})}; invoke(t19935, NM(918), SITE(12873), t19936, uint32_t(3)); }); }), ({ const Value t19937 = b_13725; ({ const Value t19938[] = {Value((num(get(S37_13723, NM(7), SITE(12874))) - 1.0)), get(S37_13723, NM(108), SITE(12875)), made(SHAPE(181), {Value(0.9)})}; invoke(t19937, NM(918), SITE(12876), t19938, uint32_t(3)); }); })}; invoke(t19933, NM(270), SITE(12877), t19934, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19939 = S37_13723; ({ const Value t19940[] = {({ const Value t19941 = a2_13724; ({ const Value t19942[] = {TX(180), Value(5.0)}; invoke(t19941, NM(922), SITE(12878), t19942, uint32_t(2)); }); }), ({ const Value t19943 = b_13725; ({ const Value t19944[] = {TX(1223), Value(5.0)}; invoke(t19943, NM(922), SITE(12879), t19944, uint32_t(2)); }); })}; invoke(t19939, NM(270), SITE(12880), t19940, uint32_t(2)); }); })});
(void)({ const Value t19945 = S37_13723; ({ const Value t19946[] = {TX(1222), Value((-24.0)), p_13726}; invoke(t19945, NM(902), SITE(12881), t19946, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19947 = b_13725; ({ const Value t19948[] = {TX(1223), Value(9.0)}; invoke(t19947, NM(922), SITE(12882), t19948, uint32_t(2)); }); })});
if (truthy(({ const Value t19949 = S37_13723; ({ const Value t19950[] = {Value(0.5)}; invoke(t19949, NM(221), SITE(12883), t19950, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t19951 = b_13725; ({ const Value t19952[] = {TX(973), Value(5.0)}; invoke(t19951, NM(922), SITE(12884), t19952, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t19953 = S37_13723; ({ const Value t19954[] = {({ const Value t19955 = a2_13724; ({ const Value t19956[] = {Value(1.0), made(SHAPE(181), {Value(0.9)})}; invoke(t19955, NM(924), SITE(12885), t19956, uint32_t(2)); }); }), ({ const Value t19957 = b_13725; ({ const Value t19958[] = {Value(1.0), made(SHAPE(181), {Value(0.9)})}; invoke(t19957, NM(924), SITE(12886), t19958, uint32_t(2)); }); })}; invoke(t19953, NM(270), SITE(12887), t19954, uint32_t(2)); }); })});
co_return undefined;
}
Value w1287(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1287(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// r 41511
double f1551(Box* s2_15009) { 
return (num((s2_15009->v = Value(Jmod((num(s2_15009->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
Value w1551(const Call& c) { (void)c; Box* s2_15009 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f1551(s2_15009)); }
// function 44816
Value w1637(const Call& c) { Globals& G = *now_; (void)c;   const Value ctx_15557 = c.fn->held_()[0]; const Value topL_15588 = c.fn->held_()[1]; const Value footL_15589 = c.fn->held_()[2]; const Value fill_15577 = c.fn->held_()[3]; const Value pale2_15580 = c.fn->held_()[4]; const Value lum2_15578 = c.fn->held_()[5];   
Value g_15633 = ({ const Value t26171 = ctx_15557; ({ const Value t26172[] = {Value(0.0), topL_15588, Value(0.0), footL_15589}; invoke(t26171, NM(265), SITE(17258), t26172, uint32_t(4)); }); }); Value own8_15634 = ({ const Value t26173[] = {fill_15577, pale2_15580, Value(0.1)}; call(G.mix5_1316, undefined, t26173, uint32_t(3)); });
(void)({ const Value t26174 = listed({Value(0.0), Value(0.45), Value(1.0)}); ({ const Value t26175[] = {Value(function(w1638, "", 2, {g_15633, lum2_15578, fill_15577, pale2_15580, own8_15634}, 2))}; invoke(t26174, NM(21), SITE(17259), t26175, uint32_t(1)); }); });
return g_15633;
}
// fetchLive 49073
static Sleeper g1746(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value place9_16907 = c[0]; Value t29046 = c[1]; if (t29046.undef()) t29046 = get(global(NM(1111), SITE(18992)), NM(1208), SITE(18993)); Value get_16908 = t29046; 
{ bool t29049 = false; Value t29048; try {
Value u_16909 = glue({TX(1610), get(place9_16907, NM(394), SITE(18994)), TX(1611), get(place9_16907, NM(1209), SITE(18995)), TX(1612)}); Value stop2_16910 = construct(global(NM(1210), SITE(18996)), nullptr, uint32_t(0)); Value k_16911 = ({ const Value t29050[] = {Value(function(w1747, "", 0, {stop2_16910}, 2)), Value(8000.0)}; call(global(NM(1030), SITE(18997)), undefined, t29050, uint32_t(2)); }); Value r_16912 = (co_await Wait{({ const Value t29051[] = {u_16909, made(SHAPE(325), {get(stop2_16910, NM(1211), SITE(18998)), TX(1613), TX(1614)})}; call(get_16908, undefined, t29051, uint32_t(2)); })});
(void)({ const Value t29052[] = {k_16911}; call(global(NM(1214), SITE(18999)), undefined, t29052, uint32_t(1)); });
if (!truthy(get(r_16912, NM(1215), SITE(19000)))) {
co_return null;
}
Value d_16913 = (co_await Wait{({ const Value t29053 = r_16912; invoke(t29053, NM(1216), SITE(19001), nullptr, uint32_t(0)); })});
co_return f1749(d_16913);
}
 catch (Thrown& t29047) { t29049 = true; t29048 = t29047.v; } if (t29049) { 
co_return null;
} }
}
Value w1746(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g1746(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// lay3 52530
Value f1817(Value run10_17338, Value c2_17126) { 
if (less(lengthOf(run10_17338, SITE(19465)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t30036 = run10_17338; ({ const Value t30037[] = {Value(function(w1818, "", 2, {c2_17126}, 2))}; invoke(t30036, NM(21), SITE(19466), t30037, uint32_t(1)); }); });
{ Value i_17343 = lengthOf(run10_17338, SITE(19467));
for (; truthy(({ const double t30039 = num(i_17343); i_17343 = Value((t30039 - 1.0)); t30039; })); ) {
(void)({ const Value t30040 = c2_17126; ({ const Value t30041[] = {element(element(run10_17338, i_17343), 0.0), ({ Value t30042 = element(element(run10_17338, i_17343), 1.0); add(t30042, Value((0.25 * num(element(element(run10_17338, i_17343), 2.0))))); })}; invoke(t30040, NM(165), SITE(19468), t30041, uint32_t(2)); }); });
} }
(void)({ const Value t30043 = c2_17126; invoke(t30043, NM(164), SITE(19469), nullptr, uint32_t(0)); });
return undefined;
}
// guards 57816
Value f2124(Value world_18569, Box* land_18585, Box* X02_18701, Box* X12_18702, Value rail3_18794, Box* f3_18588, Box* dz_18580, Box* smear_18667, Box* PX_18603, Box* PY_18604, Box* c2_18567, Box* along3_18778, Box* L3_18624, Box* pale2_18661, Box* carX_18598, Box* s2_18590, Box* yh_18600, Box* H0_18597) { 
Value zf_20030 = Value(function(w2125, "zf", 1, {world_18569}, 2));
for (Walk t36733(({ const Value t36734 = get(land_18585->v, NM(84), SITE(23534)); ({ const Value t36735[] = {Value((num(X02_18701->v) - 20.0)), add(X12_18702->v, Value(20.0)), Value((-1.0))}; invoke(t36734, NM(1449), SITE(23535), t36735, uint32_t(3)); }); })); t36733.next();) { Value g_20033 = t36733.now();
if (truthy(get(g_20033, NM(56), SITE(23536)))) { (void)f2126(g_20033, zf_20030, X02_18701, X12_18702, f3_18588, dz_18580, smear_18667, PX_18603, PY_18604, world_18569, c2_18567, along3_18778, L3_18624, carX_18598, s2_18590, yh_18600, H0_18597);
 } else { (void)({ Value t36736 = get(g_20033, NM(95), SITE(23537)); Value t36737 = get(g_20033, NM(96), SITE(23538)); f2138(t36736, t36737, zf_20030, Value(0.75), Value(1.0), get(g_20033, NM(635), SITE(23539)), X02_18701, X12_18702, f3_18588, dz_18580, c2_18567, along3_18778, PX_18603, PY_18604, world_18569, L3_18624, pale2_18661, smear_18667, carX_18598, s2_18590, yh_18600, H0_18597); });
 }
}
return undefined;
}
// go4 55062
Value f2250(Value K_20779, Value paint4_20776, Value mk_20777) { 
return ({ const Value t38595[] = {K_20779, ({ Value t38597; t38597 = ({ const Value t38598 = mk_20777; if (t38598.none()) goto L38596; ({ const Value t38599[] = {K_20779}; call(t38598, undefined, t38599, uint32_t(1)); }); }); L38596: t38597; })}; call(paint4_20776, undefined, t38595, uint32_t(2)); });
}
// fronts5 64506
Value f2514(Value K_22411) { Globals& G = *now_; 
Value kinds4_22412 = ({ const Value t41538[] = {({ const Value t41541 = ({ const Value t41539 = get(K_22411, NM(197), SITE(26562)); ({ const Value t41540[] = {Value(function(w2515, "", 1, {}, 2))}; invoke(t41539, NM(52), SITE(26563), t41540, uint32_t(1)); }); }); ({ const Value t41542[] = {Value(function(w2516, "", 1, {K_22411}, 2))}; invoke(t41541, NM(16), SITE(26564), t41542, uint32_t(1)); }); })}; construct(global(NM(454), SITE(26565)), t41538, uint32_t(1)); });
if (truthy(({ const Value t41543 = kinds4_22412; ({ const Value t41544[] = {TX(38)}; invoke(t41543, NM(57), SITE(26566), t41544, uint32_t(1)); }); }))) {
(void)f2517(K_22411);
}
if (truthy(({ const Value t41545 = kinds4_22412; ({ const Value t41546[] = {TX(1922)}; invoke(t41545, NM(57), SITE(26567), t41546, uint32_t(1)); }); }))) {
(void)({ const Value t41547 = get(get(K_22411, NM(119), SITE(26568)), NM(78), SITE(26569)); ({ const Value t41548[] = {K_22411, G.cells2_1985}; invoke(t41547, NM(1534), SITE(26570), t41548, uint32_t(2)); }); });
}
if (truthy(({ const Value t41549 = kinds4_22412; ({ const Value t41550[] = {TX(1906)}; invoke(t41549, NM(57), SITE(26571), t41550, uint32_t(1)); }); }))) {
(void)f2532(K_22411);
}
if (truthy(({ const Value t41551 = kinds4_22412; ({ const Value t41552[] = {TX(52)}; invoke(t41551, NM(57), SITE(26572), t41552, uint32_t(1)); }); }))) {
(void)({ const Value t41553 = G.view3_1941; ({ const Value t41554[] = {K_22411}; invoke(t41553, NM(1367), SITE(26573), t41554, uint32_t(1)); }); });
}
return undefined;
}
Value w2514(const Call& c) { (void)c;  return Value(f2514(c[0])); }
// suburbFronts 64655
Value f2532(Value K_22490) { Globals& G = *now_; 
Value L3_22491 = get(K_22490, NM(171), SITE(26684));
(void)({ const Value t41792[] = {K_22490, TX(1906), Value(60.0), Value(21.0), Value(1880.0), Value(function(w2533, "", 7, {L3_22491}, 2))}; call(G.cells2_1985, undefined, t41792, uint32_t(6)); });
return undefined;
}
// function 72692
Value w2690(const Call& c) { (void)c;   const Value w_23632 = c.fn->held_()[0];  Value __23667 = c[0]; Value e_23668 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(add(w_23632, Value(0.8))) * num(e_23668)) / 17.0))), Value(2.72)}), listed({Value(((num(w_23632) * num(e_23668)) / 17.0)), Value(3.28)})});
}
// r 73182
Value f2712(double n4_23803, double e_23804, Value o_23785) { Globals& G = *now_; if (missing(e_23804)) e_23804 = 0.0; 
return ({ const Value t44613[] = {get(o_23785, NM(106), SITE(28457)), Value(n4_23803), Value(e_23804)}; call(G.hash_224, undefined, t44613, uint32_t(3)); });
}
// r 73502
Value f2744(double n3_24050, Value sd_23991, Value q2_24044, Box* e_24045) { Globals& G = *now_; 
return ({ const Value t45092[] = {sd_23991, Value((1930.0 + n3_24050)), element(q2_24044, 3.0), e_24045->v}; call(G.hash_224, undefined, t45092, uint32_t(4)); });
}
// function 73597
Value w2758(const Call& c) { (void)c;     Value q2_24153 = c[0]; 
return Value((truthy(get(q2_24153, NM(1067), SITE(28869))) ? 1.0 : 0.0));
}
// function 76058
Value w2832(const Call& c) { Globals& G = *now_; (void)c;   const Value r_24907 = c.fn->held_()[0]; Box* i_24905 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double G16_24898 = num(c.fn->held_()[2]); const double X_24906 = num(c.fn->held_()[3]);  Value K2_24913 = c[0]; Value P14_24914 = c[1]; 
(void)({ const double t47013 = 0.9; set(get(K2_24913, NM(128), SITE(29791)), NM(162), Value(t47013), SITE(29792)); t47013; });
(void)({ Value t47015 = ({ const Value t47014[] = {K2_24913}; call(G.near6_2235, undefined, t47014, uint32_t(1)); }); f2815(K2_24913, P14_24914, r_24907, t47015, num(i_24905->v), G16_24898, X_24906); });
return undefined;
}
// falls 89128
Value f3063(Value K_26971, Value Q2_26972, Value X_26973, double z_26974, double w_26975, double H6_26976, Value seed2_26977) { Globals& G = *now_; 
if (truthy(get(K_26971, NM(1594), SITE(32437)))) {
{
(void)({ const Value t51534 = K_26971; ({ const Value t51535[] = {TX(2115), made(SHAPE(469), {X_26973, Value(z_26974), Value(w_26975), Value(H6_26976), seed2_26977})}; invoke(t51534, NM(1594), SITE(32438), t51535, uint32_t(2)); }); });
return undefined;
}
}
const Value t51536 = K_26971; needObject(t51536); Value c2_26978 = get(t51536, NM(128), SITE(32439)); Value time_26979 = get(t51536, NM(123), SITE(32440)); Value f3_26980 = get(t51536, NM(181), SITE(32441)); Value dz_26981 = get(t51536, NM(285), SITE(32442)); double m3_26982 = (num(f3_26980) / num(add(Value(z_26974), dz_26981))); Value x_26983 = ({ const Value t51537 = K_26971; ({ const Value t51538[] = {X_26973, Value(z_26974)}; invoke(t51537, NM(296), SITE(32443), t51538, uint32_t(2)); }); }); Value y02_26984 = ({ const Value t51539 = K_26971; ({ const Value t51540[] = {add(({ const Value t51541 = Q2_26972; ({ const Value t51542[] = {X_26973}; invoke(t51541, NM(364), SITE(32444), t51542, uint32_t(1)); }); }), Value(H6_26976)), Value(z_26974)}; invoke(t51539, NM(297), SITE(32445), t51540, uint32_t(2)); }); }); Value y12_26985 = ({ const Value t51543 = K_26971; ({ const Value t51544[] = {({ const Value t51545 = Q2_26972; ({ const Value t51546[] = {X_26973}; invoke(t51545, NM(364), SITE(32446), t51546, uint32_t(1)); }); }), Value(z_26974)}; invoke(t51543, NM(297), SITE(32447), t51544, uint32_t(2)); }); }); double W8_26986 = (w_26975 * m3_26982);
if ((less(x_26983, Value((num(get(get(K_26971, NM(82), SITE(32448)), NM(7), SITE(32449))) - (W8_26986 * 3.0))), 0) || less(x_26983, add(get(K_26971, NM(300), SITE(32450)), Value((W8_26986 * 3.0))), 1))) {
return undefined;
}
Value col_26987 = ({ const Value t51547 = K_26971; ({ const Value t51548[] = {listed({Value(120.0), Value(160.0), Value(190.0)}), listed({Value(226.0), Value(238.0), Value(244.0)}), Value((0.35 + (0.5 * num(get(get(K_26971, NM(171), SITE(32451)), NM(263), SITE(32452))))))}; invoke(t51547, NM(234), SITE(32453), t51548, uint32_t(3)); }); }); Value g_26988 = ({ const Value t51549 = c2_26978; ({ const Value t51550[] = {Value(0.0), y02_26984, Value(0.0), y12_26985}; invoke(t51549, NM(265), SITE(32454), t51550, uint32_t(4)); }); });
(void)({ const Value t51551 = g_26988; ({ const Value t51552[] = {Value(0.0), ({ const Value t51553 = K_26971; ({ const Value t51554[] = {col_26987, Value(0.85)}; invoke(t51553, NM(233), SITE(32455), t51554, uint32_t(2)); }); })}; invoke(t51551, NM(43), SITE(32456), t51552, uint32_t(2)); }); });
(void)({ const Value t51555 = g_26988; ({ const Value t51556[] = {Value(0.7), ({ const Value t51557 = K_26971; ({ const Value t51558[] = {col_26987, Value(0.55)}; invoke(t51557, NM(233), SITE(32457), t51558, uint32_t(2)); }); })}; invoke(t51555, NM(43), SITE(32458), t51556, uint32_t(2)); }); });
(void)({ const Value t51559 = g_26988; ({ const Value t51560[] = {Value(1.0), ({ const Value t51561 = K_26971; ({ const Value t51562[] = {col_26987, Value(0.25)}; invoke(t51561, NM(233), SITE(32459), t51562, uint32_t(2)); }); })}; invoke(t51559, NM(43), SITE(32460), t51560, uint32_t(2)); }); });
(void)({ const Value t51563 = g_26988; set(c2_26978, NM(25), t51563, SITE(32461)); t51563; });
(void)({ const Value t51564 = c2_26978; invoke(t51564, NM(159), SITE(32462), nullptr, uint32_t(0)); });
(void)({ const Value t51565 = c2_26978; ({ const Value t51566[] = {Value((num(x_26983) - (W8_26986 * 0.4))), y02_26984}; invoke(t51565, NM(166), SITE(32463), t51566, uint32_t(2)); }); });
(void)({ const Value t51567 = c2_26978; ({ const Value t51568[] = {add(x_26983, Value((W8_26986 * 0.4))), y02_26984}; invoke(t51567, NM(165), SITE(32464), t51568, uint32_t(2)); }); });
(void)({ const Value t51569 = c2_26978; ({ const Value t51570[] = {add(x_26983, Value((W8_26986 * 0.62))), y12_26985}; invoke(t51569, NM(165), SITE(32465), t51570, uint32_t(2)); }); });
(void)({ const Value t51571 = c2_26978; ({ const Value t51572[] = {Value((num(x_26983) - (W8_26986 * 0.62))), y12_26985}; invoke(t51571, NM(165), SITE(32466), t51572, uint32_t(2)); }); });
(void)({ const Value t51573 = c2_26978; invoke(t51573, NM(161), SITE(32467), nullptr, uint32_t(0)); });
(void)({ const Value t51574 = c2_26978; invoke(t51574, NM(159), SITE(32468), nullptr, uint32_t(0)); });
{ double i_26989 = 0.0;
for (; (i_26989 < 12.0); (i_26989 = (i_26989 + 1.0))) {
{
const Value t51576 = listOf(f59(time_26979, Value(0.16), Value(i_26989), seed2_26977)); Value u_26990 = element(t51576, 0.0); Value r_26991 = element(t51576, 1.0); Value q2_26992 = add(x_26983, Value(({ double t51578 = ((num(({ const Value t51577[] = {Value(1.0)}; call(r_26991, undefined, t51577, uint32_t(1)); })) - 0.5) * W8_26986); (t51578 * (0.8 + (0.4 * num(u_26990)))); }))); Value Y_26993 = ({ const Value t51579[] = {y02_26984, y12_26985, Value(({ double t51580 = ((num(u_26990) * num(u_26990)) * 0.4); (t51580 + (num(u_26990) * 0.6)); }))}; call(G.mix3_221, undefined, t51579, uint32_t(3)); });
(void)({ const Value t51581 = c2_26978; ({ const Value t51582[] = {q2_26992, Y_26993}; invoke(t51581, NM(166), SITE(32469), t51582, uint32_t(2)); }); });
(void)({ const Value t51583 = c2_26978; ({ const Value t51584[] = {q2_26992, Value(Jmin(num(y12_26985), num(add(Y_26993, Value(((num(y12_26985) - num(y02_26984)) * 0.09))))))}; invoke(t51583, NM(165), SITE(32470), t51584, uint32_t(2)); }); });
}
} }
(void)({ const Value t51587 = ({ const Value t51585 = K_26971; ({ const Value t51586[] = {G.WHITE18_2734, Value(0.5)}; invoke(t51585, NM(233), SITE(32471), t51586, uint32_t(2)); }); }); set(c2_26978, NM(158), t51587, SITE(32472)); t51587; });
(void)({ const double t51588 = 0.9; set(c2_26978, NM(162), Value(t51588), SITE(32473)); t51588; });
(void)({ const Value t51589 = c2_26978; invoke(t51589, NM(163), SITE(32474), nullptr, uint32_t(0)); });
{ double i_26994 = 0.0;
for (; (i_26994 < 4.0); (i_26994 = (i_26994 + 1.0))) {
(void)({ const Value t51591[] = {K_26971, ({ Value t51593 = add(x_26983, Value((((i_26994 - 1.5) * W8_26986) * 0.5))); add(t51593, Value((std::sin(({ double t51592 = (num(time_26979) * 0.4); (t51592 + i_26994); })) * 3.0))); }), Value((num(y12_26985) - (((2.0 + (Jmod(i_26994, 2.0) * 3.0)) * m3_26982) * 2.0))), Value(((W8_26986 * 0.9) + 5.0)), col_26987, Value(0.2)}; call(G.glow2_2239, undefined, t51591, uint32_t(6)); });
} }
return undefined;
}
// welders 89632
Value f3137(Value K_27294, Value Q2_27295, Value U2_27296, Value X_27297, Value i_27298) { Globals& G = *now_; 
if (truthy(get(K_27294, NM(1594), SITE(32917)))) {
return ({ const Value t52319[] = {K_27294, Q2_27295, TX(2139), G.welders_6386, X_27297, Value(55.0), i_27298, Value(18.0), Value(6.0)}; call(G.still5_2770, undefined, t52319, uint32_t(9)); });
}
const Value t52320 = K_27294; needObject(t52320); Value time_27299 = get(t52320, NM(123), SITE(32918)); double m3_27300 = ({ Value t52321 = get(K_27294, NM(181), SITE(32919)); (num(t52321) / num(add(Value(55.0), get(K_27294, NM(285), SITE(32920))))); }); Value P14_27301 = ({ const Value t52322[] = {K_27294, ({ const Value t52323 = K_27294; ({ const Value t52324[] = {X_27297, Value(55.0)}; invoke(t52323, NM(296), SITE(32921), t52324, uint32_t(2)); }); }), ({ const Value t52325 = K_27294; ({ const Value t52326[] = {add(({ const Value t52327 = Q2_27295; ({ const Value t52328[] = {X_27297}; invoke(t52327, NM(364), SITE(32922), t52328, uint32_t(1)); }); }), Value(0.3)), Value(55.0)}; invoke(t52325, NM(297), SITE(32923), t52326, uint32_t(2)); }); }), Value(m3_27300), ({ const Value t52329 = K_27294; ({ const Value t52330[] = {get(K_27294, NM(48), SITE(32924)), Value(0.7)}; invoke(t52329, NM(233), SITE(32925), t52330, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t52322, uint32_t(5)); });
for (Walk t52331(listed({Value((-1.0)), Value(1.0)})); t52331.next();) { Value s2_27304 = t52331.now();
{
double a2_27305 = (1.1 + (0.4 * std::sin(num(add(add(Value((num(time_27299) * 0.8)), i_27298), s2_27304))))); double b_27306 = ((-0.6) + (0.5 * std::sin(num(add(Value(({ double t52332 = (num(time_27299) * 1.3); (t52332 + (num(i_27298) * 2.0)); })), s2_27304))))); Value p_27307 = listed({Value(({ double t52333 = (num(s2_27304) * 4.0); (t52333 - ((num(s2_27304) * std::cos(a2_27305)) * 2.2)); })), Value((1.4 + (std::sin(a2_27305) * 2.2)))}); Value q2_27308 = listed({Value(({ Value t52334 = element(p_27307, 0.0); (num(t52334) - ((num(s2_27304) * std::cos(b_27306)) * 1.9)); })), Value((num(add(element(p_27307, 1.0), Value((std::sin(b_27306) * 1.9)))) - 0.8))});
(void)({ const Value t52335 = P14_27301; ({ const Value t52336[] = {Value(((num(s2_27304) * 4.0) - 0.7)), Value(0.0), Value(1.4), Value(1.2), f3138(listed({Value(92.0), Value(98.0), Value(104.0)}), K_27294, U2_27296)}; invoke(t52335, NM(82), SITE(32926), t52336, uint32_t(5)); }); });
(void)({ const Value t52337 = P14_27301; ({ const Value t52338[] = {listed({listed({listed({Value((num(s2_27304) * 4.0)), Value(1.3)}), p_27307, q2_27308})}), f3138(listed({Value(226.0), Value(150.0), Value(60.0)}), K_27294, U2_27296), Value(Jmax(2.0, (0.42 * m3_27300)))}; invoke(t52337, NM(246), SITE(32927), t52338, uint32_t(3)); }); });
(void)({ const Value t52339 = P14_27301; ({ const Value t52340[] = {element(p_27307, 0.0), element(p_27307, 1.0), Value(0.32), f3138(listed({Value(70.0), Value(74.0), Value(80.0)}), K_27294, U2_27296), Value(true)}; invoke(t52339, NM(231), SITE(32928), t52340, uint32_t(5)); }); });
if ((std::sin(num(add(Value(({ double t52341 = (num(time_27299) * 2.1); (t52341 + (num(i_27298) * 3.0)); })), s2_27304))) > 0.5)) {
{
(void)({ const Value t52342[] = {K_27294, ({ const Value t52343 = P14_27301; ({ const Value t52344[] = {element(q2_27308, 0.0)}; invoke(t52343, NM(83), SITE(32929), t52344, uint32_t(1)); }); }), ({ const Value t52345 = P14_27301; ({ const Value t52346[] = {element(q2_27308, 1.0)}; invoke(t52345, NM(241), SITE(32930), t52346, uint32_t(1)); }); }), Value((2.6 * m3_27300)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.5 + (0.5 * num(({ const Value t52347[] = {Value(std::floor((num(time_27299) * 24.0))), i_27298}; call(G.hash_224, undefined, t52347, uint32_t(2)); })))))}; call(G.glow2_2239, undefined, t52342, uint32_t(6)); });
(void)({ const Value t52348 = TX(1357); set(get(K_27294, NM(128), SITE(32931)), NM(25), t52348, SITE(32932)); t52348; });
(void)({ const Value t52349 = get(K_27294, NM(128), SITE(32933)); ({ const Value t52350[] = {Value((num(({ const Value t52351 = P14_27301; ({ const Value t52352[] = {element(q2_27308, 0.0)}; invoke(t52351, NM(83), SITE(32934), t52352, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t52353 = P14_27301; ({ const Value t52354[] = {element(q2_27308, 1.0)}; invoke(t52353, NM(241), SITE(32935), t52354, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t52349, NM(44), SITE(32936), t52350, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t52355 = P14_27301; ({ const Value t52356[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.9), f3138(listed({Value(128.0), Value(132.0), Value(136.0)}), K_27294, U2_27296)}; invoke(t52355, NM(82), SITE(32937), t52356, uint32_t(5)); }); });
(void)({ const Value t52357 = P14_27301; ({ const Value t52358[] = {listed({listed({Value((-1.9)), Value(0.9)}), listed({Value((-1.5)), Value(2.1)}), listed({Value(1.4), Value(2.1)}), listed({Value(2.0), Value(0.9)})}), f3138(listed({Value(176.0), Value(184.0), Value(190.0)}), K_27294, U2_27296)}; invoke(t52357, NM(245), SITE(32938), t52358, uint32_t(2)); }); });
return undefined;
}
Value w3137(const Call& c) { (void)c;  return Value(f3137(c[0], c[1], c[2], c[3], c[4])); }
// X 90380
Value f3200(Value p_27817, Value K_27787) { 
return ({ const Value t53792 = K_27787; ({ const Value t53793[] = {element(p_27817, 0.0), element(p_27817, 1.0)}; invoke(t53792, NM(296), SITE(33787), t53793, uint32_t(2)); }); });
}
// function 91498
Value w3278(const Call& c) { (void)c;   const Value K_28423 = c.fn->held_()[0]; const Value q2_28427 = c.fn->held_()[1]; const Value S37_28428 = c.fn->held_()[2]; Box* k_28429 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3287(K_28423, q2_28427, S37_28428, num(k_28429->v));
}
// gateFace 91696
Value f3300(Value B12_28572, double w_28573, double h4_28574, Value inner2_28575) { Globals& G = *now_; 
Value face4_28576 = ({ const Value t55235 = (truthy(inner2_28575) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); ({ const Value t55236[] = {Value(function(w3301, "", 1, {}, 2))}; invoke(t55235, NM(16), SITE(34674), t55236, uint32_t(1)); }); }); double x_28577 = ((-w_28573) / 2.0);
for (Walk t55237(listed({Value(0.0), Value(1.0)})); t55237.next();) { Value e_28579 = t55237.now();
{
double y_28580 = ((num(e_28579) * h4_28574) / 2.0);
(void)({ const Value t55238 = B12_28572; ({ const Value t55239[] = {Value(x_28577), Value(y_28580), Value(w_28573), Value((h4_28574 / 2.0)), face4_28576, Value(0.0)}; invoke(t55238, NM(82), SITE(34675), t55239, uint32_t(6)); }); });
for (Walk t55240(listed({Value(0.9), Value(1.5), Value(2.1)})); t55240.next();) { Value r_28581 = t55240.now();
(void)({ const Value t55241 = B12_28572; ({ const Value t55242[] = {Value(x_28577), (truthy(e_28579) ? add(add(Value(y_28580), r_28581), Value(0.2)) : Value((((y_28580 + (h4_28574 / 2.0)) - num(r_28581)) - 0.4))), Value(w_28573), Value(0.14), ({ const Value t55243 = face4_28576; ({ const Value t55244[] = {Value(function(w3302, "", 1, {}, 2))}; invoke(t55243, NM(16), SITE(34676), t55244, uint32_t(1)); }); }), Value(0.0)}; invoke(t55241, NM(82), SITE(34677), t55242, uint32_t(6)); }); });
}
{ double u_28583 = 1.0;
for (; (u_28583 < 6.0); (u_28583 = (u_28583 + 1.0))) {
(void)({ const Value t55246 = B12_28572; ({ const Value t55247[] = {Value(((x_28577 + ((w_28573 * u_28583) / 6.0)) - 0.03)), Value(y_28580), Value(0.06), Value((h4_28574 / 2.0)), ({ const Value t55248 = face4_28576; ({ const Value t55249[] = {Value(function(w3303, "", 1, {}, 2))}; invoke(t55248, NM(16), SITE(34678), t55249, uint32_t(1)); }); }), Value(0.0)}; invoke(t55246, NM(82), SITE(34679), t55247, uint32_t(6)); }); });
} }
(void)({ const Value t55250[] = {B12_28572, Value(x_28577), Value((truthy(e_28579) ? (y_28580 + 0.3) : ((y_28580 + (h4_28574 / 2.0)) - 0.75))), Value(w_28573), Value(0.45)}; call(G.hazard_2823, undefined, t55250, uint32_t(5)); });
(void)({ const Value t55251 = B12_28572; ({ const Value t55252[] = {Value(x_28577), Value((truthy(e_28579) ? y_28580 : ((y_28580 + (h4_28574 / 2.0)) - 0.16))), Value(w_28573), Value(0.16), listed({Value(26.0), Value(28.0), Value(32.0)}), Value(0.0)}; invoke(t55251, NM(82), SITE(34680), t55252, uint32_t(6)); }); });
}
}
return undefined;
}
// function 92772
Value w3332(const Call& c) { (void)c;     Value R4_28813 = c[0]; 
return Value((truthy(get(R4_28813, NM(99), SITE(35058))) ? 1.0 : 0.0));
}
// r 92814
Value f3334(double q2_28844, Value sd_28759, Value n3_28732, Box* e_28836, Box* i_28835) { Globals& G = *now_; 
return ({ const Value t55861[] = {sd_28759, add(({ double t55862 = (3030.0 + (num(n3_28732) * 4.0)); add(Value(t55862), e_28836->v); }), Value((q2_28844 * 50.0))), i_28835->v}; call(G.hash_224, undefined, t55861, uint32_t(3)); });
}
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
// hi 94487
Value f3383(double X_29188, Value dx_29165, Value i0_29162, Value N8_29163, Value Y_29167) { Globals& G = *now_; 
Value u_29189 = ({ const Value t56633[] = {Value(((X_29188 / num(dx_29165)) - num(i0_29162))), Value(0.0), Value((num(N8_29163) - 1.001))}; call(G.clamp4_220, undefined, t56633, uint32_t(3)); }); double j_29190 = double(i32(num(u_29189)) | i32(0.0));
return ({ const Value t56634[] = {element(Y_29167, j_29190), element(Y_29167, (j_29190 + 1.0)), Value((num(u_29189) - j_29190))}; call(G.mix3_221, undefined, t56634, uint32_t(3)); });
}
// villa_ 95543
Value f3485(Value K_29953, Value P14_29954, Value a2_29955, Value w_29956, Value s2_29957, Value X_29958) { Globals& G = *now_; 
const Value t58351 = K_29953; needObject(t58351); Value L3_29959 = get(t58351, NM(171), SITE(36445)); Value f3_29960 = ({ const Value t58352[] = {K_29953}; call(G.near6_2235, undefined, t58352, uint32_t(1)); }); double b_29962 = (num(w_29956) * 0.62); Value ti_29963 = ({ Value t58353 = listed({listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(208.0), Value(204.0), Value(194.0)}), listed({Value(196.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(224.0), Value(216.0)})}); element(t58353, double(i32((num(f3486(1.0, s2_29957)) * 4.0)) | i32(0.0))); }); Value tile_29964 = ({ const Value t58354[] = {({ Value t58355 = listed({listed({Value(72.0), Value(92.0), Value(124.0)}), listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(122.0), Value(78.0), Value(62.0)}), listed({Value(84.0), Value(104.0), Value(98.0)})}); element(t58355, double(i32((num(f3486(2.0, s2_29957)) * 4.0)) | i32(0.0))); })}; call(f3_29960, undefined, t58354, uint32_t(1)); }); Value x_29965 = ({ Value t58357 = add(a2_29955, Value(0.5)); add(t58357, Value(({ double t58356 = ((num(w_29956) - b_29962) - 1.0); (t58356 * (less(f3486(3.0, s2_29957), Value(0.5), 0) ? 1.0 : 0.0)); }))); }); double y_29966 = 2.9;
(void)({ const Value t58358[] = {K_29953, P14_29954, X_29958, x_29965, Value(b_29962), Value(5.7), Value(G.FZ_3015), Value(8.0), ({ const Value t58359[] = {({ const Value t58360 = ti_29963; ({ const Value t58361[] = {Value(function(w3487, "", 1, {}, 2))}; invoke(t58360, NM(16), SITE(36446), t58361, uint32_t(1)); }); })}; call(f3_29960, undefined, t58359, uint32_t(1)); })}; call(G.flank2_3023, undefined, t58358, uint32_t(9)); });
(void)({ const Value t58362 = P14_29954; ({ const Value t58363[] = {x_29965, Value(0.0), Value(b_29962), Value(5.7), ({ const Value t58364[] = {ti_29963}; call(f3_29960, undefined, t58364, uint32_t(1)); })}; invoke(t58362, NM(82), SITE(36447), t58363, uint32_t(5)); }); });
(void)({ const Value t58365 = P14_29954; ({ const Value t58366[] = {Value((num(x_29965) - 0.6)), Value((y_29966 - 0.1)), Value((b_29962 + 1.2)), Value(0.2), ({ const Value t58367[] = {({ const Value t58368 = ti_29963; ({ const Value t58369[] = {Value(function(w3488, "", 1, {}, 2))}; invoke(t58368, NM(16), SITE(36448), t58369, uint32_t(1)); }); })}; call(f3_29960, undefined, t58367, uint32_t(1)); })}; invoke(t58365, NM(82), SITE(36449), t58366, uint32_t(5)); }); });
(void)({ const Value t58370 = P14_29954; ({ const Value t58371[] = {listed({listed({Value((num(x_29965) - 0.8)), Value(y_29966)}), listed({Value((num(x_29965) - 0.1)), Value((y_29966 + 0.7))}), listed({add(add(x_29965, Value(b_29962)), Value(0.1)), Value((y_29966 + 0.7))}), listed({add(add(x_29965, Value(b_29962)), Value(0.8)), Value(y_29966)})}), tile_29964}; invoke(t58370, NM(245), SITE(36450), t58371, uint32_t(2)); }); });
(void)({ const Value t58372[] = {K_29953, P14_29954, add(x_29965, Value(0.5)), Value(0.2), Value((b_29962 - 1.0)), Value(2.7), Value(3.0), Value(1.0), s2_29957, made(SHAPE(531), {Value(0.7), Value(0.7), Value(0.4)})}; call(G.panes4_2969, undefined, t58372, uint32_t(10)); });
(void)({ const Value t58373[] = {K_29953, P14_29954, add(x_29965, Value(0.5)), Value(3.4), Value((b_29962 - 1.0)), Value(2.3), Value(3.0), Value(1.0), add(s2_29957, Value(1.0)), made(SHAPE(531), {Value(0.7), Value(0.62), Value(0.3)})}; call(G.panes4_2969, undefined, t58373, uint32_t(10)); });
(void)({ const Value t58374 = P14_29954; ({ const Value t58375[] = {add(x_29965, Value((b_29962 * 0.3))), Value((y_29966 + 0.7)), Value((b_29962 * 0.6)), Value(0.8), ({ const Value t58376[] = {listed({Value(232.0), Value(230.0), Value(224.0)})}; call(f3_29960, undefined, t58376, uint32_t(1)); })}; invoke(t58374, NM(82), SITE(36451), t58375, uint32_t(5)); }); });
if (((less(get(get(K_29953, NM(120), SITE(36452)), NM(103), SITE(36453)), Value(0.05), 0) && less(get(L3_29959, NM(263), SITE(36454)), Value(0.4), 1)) && less(f3486(4.0, s2_29957), Value(0.6), 0))) {
{
(void)({ const Value t58377 = P14_29954; ({ const Value t58378[] = {add(x_29965, Value((b_29962 * 0.36))), Value((y_29966 + 0.8)), Value(1.4), Value(1.0), ({ const Value t58379[] = {listed({Value(236.0), Value(220.0), Value(216.0)})}; call(f3_29960, undefined, t58379, uint32_t(1)); }), Value(false)}; invoke(t58377, NM(82), SITE(36455), t58378, uint32_t(6)); }); });
(void)({ const Value t58380 = P14_29954; ({ const Value t58381[] = {add(add(x_29965, Value((b_29962 * 0.36))), Value(1.6)), Value((y_29966 + 0.8)), Value(1.4), Value(1.0), ({ const Value t58382[] = {listed({Value(206.0), Value(216.0), Value(230.0)})}; call(f3_29960, undefined, t58382, uint32_t(1)); }), Value(false)}; invoke(t58380, NM(82), SITE(36456), t58381, uint32_t(6)); }); });
}
}
(void)({ const Value t58383[] = {K_29953, P14_29954, add(x_29965, Value((b_29962 / 2.0))), Value(b_29962), Value(5.6), Value(2.1), tile_29964, made(SHAPE(537), {(less(f3486(5.0, s2_29957), Value(0.6), 0) ? TX(163) : TX(158)), Value(0.8), Value(0.5)})}; call(G.roof2_2971, undefined, t58383, uint32_t(8)); });
Value cx_29967 = (less(f3486(3.0, s2_29957), Value(0.5), 0) ? add(a2_29955, Value(((num(w_29956) - b_29962) / 2.0))) : add(({ Value t58384 = add(a2_29955, Value(b_29962)); add(t58384, Value(((num(w_29956) - b_29962) / 2.0))); }), Value(0.3)));
if (less(f3486(6.0, s2_29957), Value(0.6), 0)) {
{
(void)({ const Value t58385 = K_29953; ({ const Value t58386[] = {made(SHAPE(476), {(less(f3486(7.0, s2_29957), Value(0.5), 0) ? TX(2252) : TX(2253)), s2_29957, add(X_29958, cx_29967), Value((less(f3486(8.0, s2_29957), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.4), ({ Value t58387 = get(get(get(get(K_29953, NM(119), SITE(36457)), NM(78), SITE(36458)), NM(586), SITE(36459)), NM(267), SITE(36460)); element(t58387, double(i32((num(f3486(9.0, s2_29957)) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_3015 - 0.4)), Value(function(w3489, "", 1, {K_29953}, 2))}; invoke(t58385, NM(1475), SITE(36461), t58386, uint32_t(3)); }); });
(void)({ const Value t58388 = P14_29954; ({ const Value t58389[] = {listed({listed({listed({Value((num(cx_29967) - 1.7)), Value(0.0)}), listed({Value((num(cx_29967) - 1.7)), Value(2.3)}), listed({add(cx_29967, Value(1.9)), Value(2.5)})})}), ({ const Value t58390[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(f3_29960, undefined, t58390, uint32_t(1)); }), Value(1.6)}; invoke(t58388, NM(246), SITE(36462), t58389, uint32_t(3)); }); });
}
} else {
(void)({ const Value t58391[] = {K_29953, P14_29954, cx_29967, Value(4.6), TX(2254), ({ const Value t58392[] = {s2_29957, Value(6.0)}; call(G.mod2_3016, undefined, t58392, uint32_t(2)); })}; call(G.grow2_3003, undefined, t58391, uint32_t(6)); });
}
Value l_29968 = ({ const Value t58393[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(f3_29960, undefined, t58393, uint32_t(1)); });
(void)({ const Value t58394 = P14_29954; ({ const Value t58395[] = {Value((num(a2_29955) - 0.2)), Value(0.0), Value((num(w_29956) * 0.4)), Value(1.2), l_29968}; invoke(t58394, NM(82), SITE(36463), t58395, uint32_t(5)); }); });
(void)({ const Value t58396 = P14_29954; ({ const Value t58397[] = {listed({listed({listed({Value((num(a2_29955) - 0.2)), Value(0.4)}), listed({Value(({ double t58398 = (num(a2_29955) - 0.2); (t58398 + (num(w_29956) * 0.4)); })), Value(0.4)})}), listed({listed({Value((num(a2_29955) - 0.2)), Value(0.8)}), listed({Value(({ double t58399 = (num(a2_29955) - 0.2); (t58399 + (num(w_29956) * 0.4)); })), Value(0.8)})})}), ({ const Value t58400[] = {K_29953, Value(0.16)}; call(G.shade7_2970, undefined, t58400, uint32_t(2)); }), Value(0.6)}; invoke(t58396, NM(246), SITE(36464), t58397, uint32_t(3)); }); });
{ double e_29973 = 0.0;
for (; (e_29973 < 3.0); (e_29973 = (e_29973 + 1.0))) {
(void)({ const Value t58402 = P14_29954; ({ const Value t58403[] = {({ const Value t58404[] = {Value(({ double t58405 = (num(s2_29957) * 5.0); (t58405 + e_29973); })), ({ Value t58406 = add(a2_29955, Value(0.5)); add(t58406, Value((e_29973 * 1.3))); }), Value(1.5), Value(0.8), Value(0.6), Value(9.0), Value(0.3)}; call(G.blob2_2252, undefined, t58404, uint32_t(7)); }), ({ const Value t58407[] = {listed({Value(86.0), Value(104.0), Value(65.0)})}; call(f3_29960, undefined, t58407, uint32_t(1)); }), Value(false)}; invoke(t58402, NM(245), SITE(36465), t58403, uint32_t(3)); }); });
} }
return undefined;
}
Value w3485(const Call& c) { (void)c;  return Value(f3485(c[0], c[1], c[2], c[3], c[4], c[5])); }
// r 96972
Value f3611(double n3_30931, double s2_30923) { Globals& G = *now_; 
return ({ const Value t61138[] = {Value(s2_30923), Value(n3_30931), Value(83.0)}; call(G.hash_224, undefined, t61138, uint32_t(3)); });
}
// at14 101081
Value f3686(Value a2_31523, double b_31524, Value y_31525, Value q2_31495, Value v_31507, Value side7_31486, Box* y02_31509, Value out10_31472) { 
return listed({({ Value t62172 = ({ Value t62171 = get(q2_31495, NM(7), SITE(38334)); add(t62171, Value(({ Value t62170 = get(q2_31495, NM(128), SITE(38335)); (num(t62170) * num(add(v_31507, Value((num(side7_31486) * b_31524))))); }))); }); add(t62172, Value((num(get(q2_31495, NM(115), SITE(38336))) * num(a2_31523)))); }), add(Value(({ Value t62173 = y02_31509->v; (num(t62173) - num(get(out10_31472, NM(8), SITE(38337)))); })), y_31525), Value(({ Value t62176 = ({ Value t62175 = get(q2_31495, NM(108), SITE(38338)); add(t62175, Value(({ Value t62174 = get(q2_31495, NM(115), SITE(38339)); (num(t62174) * num(add(v_31507, Value((num(side7_31486) * b_31524))))); }))); }); (num(t62176) - (num(get(q2_31495, NM(128), SITE(38340))) * num(a2_31523))); }))});
}
// area5 104980
Value f3877(Value p_32968, Value f3_32969, Value w_32926, Value A3_32932, double S03_32929, Value S110_32930, double step4_32934, Value P14_32927, Value at14_32928, Value V3_32933) { Globals& G = *now_; 
if ((less(({ Arr* t64409 = array(1); spread(t64409, f3_32969); const Value t64409r = call(G.max10_3332, undefined, t64409->a, uint32_t(t64409->n)); keep(t64409); t64409r; }), Value(1.02), 1) || (({ Value t64412 = ({ Arr* t64410 = array(1); spread(t64410, f3_32969); const Value t64410r = call(G.max10_3332, undefined, t64410->a, uint32_t(t64410->n)); keep(t64410); t64410r; }); (num(t64412) - num(({ Arr* t64411 = array(1); spread(t64411, f3_32969); const Value t64411r = call(G.min10_3331, undefined, t64411->a, uint32_t(t64411->n)); keep(t64411); t64411r; }))); }) > 0.06))) {
{
double s2_32970 = (num(({ Value t64413 = element(element(p_32968, 0.0), 0.0); add(t64413, element(element(p_32968, double(i32(num(lengthOf(p_32968, SITE(39368)))) >> (u32(1.0) & 31))), 0.0)); })) / 2.0); const Value t64414 = listOf(f3874(s2_32970, w_32926)); Value n3_32971 = element(t64414, 0.0); Value g_32972 = element(t64414, 1.0); Value dark5_32974 = ({ const Value t64415 = f3875(f3_32969, s2_32970, A3_32932, w_32926); ({ const Value t64416[] = {Value(function(w3881, "", 2, {f3_32969}, 2))}; invoke(t64415, NM(16), SITE(39369), t64416, uint32_t(1)); }); });
for (Walk t64417(listed({listed({Value((-1000.0)), Value((num(n3_32971) - 0.069)), f3_32969}), listed({Value((num(n3_32971) - 0.069)), add(n3_32971, Value(0.069)), dark5_32974}), listed({add(n3_32971, Value(0.069)), Value((num(g_32972) - 0.069)), f3_32969}), listed({Value((num(g_32972) - 0.069)), add(g_32972, Value(0.069)), dark5_32974}), listed({add(g_32972, Value(0.069)), Value(1000.0), f3_32969})})); t64417.next();) { const Value t64418 = listOf(t64417.now()); Value lo_32989 = element(t64418, 0.0); Value hi_32990 = element(t64418, 1.0); Value c2_32991 = element(t64418, 2.0);
{
Value q2_32992 = f3878(lo_32989, hi_32990, p_32968);
if (less(lengthOf(q2_32992, SITE(39370)), Value(2.0), 1)) {
(void)f3882(q2_32992, c2_32991, S03_32929, S110_32930, step4_32934, P14_32927, at14_32928, V3_32933);
}
}
}
}
} else {
(void)f3882(p_32968, f3_32969, S03_32929, S110_32930, step4_32934, P14_32927, at14_32928, V3_32933);
}
return undefined;
}
// H6 105272
Value f3902(double u_33207, Value g_33192) { 
return add(add(g_33192, Value(2.36)), Value((0.34 * (1.0 - (u_33207 * u_33207)))));
}
// function 107151
Value w3931(const Call& c) { (void)c;   const Value base10_33442 = c.fn->held_()[0];  Value s2_33446 = c[0]; 
return Value(!truthy(({ const Value t65380 = base10_33442; ({ const Value t65381[] = {s2_33446}; invoke(t65380, NM(57), SITE(40068), t65381, uint32_t(1)); }); })));
}
// order 107357
Value f3947(Value l_33526) { Globals& G = *now_; 
Value g_33527 = ({ const Value t65619 = l_33526; ({ const Value t65620[] = {Value(function(w3948, "", 1, {}, 2))}; invoke(t65619, NM(52), SITE(40350), t65620, uint32_t(1)); }); });
{ double i_33531 = (num(lengthOf(g_33527, SITE(40351))) - 1.0);
for (; (i_33531 >= 0.0); (i_33531 = (i_33531 - 1.0))) {
{
Value s2_33532 = element(g_33527, i_33531);
double b_33533 = 0.0;
{ double e_33534 = (i_33531 + 1.0);
for (; ({ double t65623 = e_33534; less(Value(t65623), lengthOf(g_33527, SITE(40352)), 0); }); (e_33534 = (e_33534 + 1.0))) {
{
Value q2_33535 = element(g_33527, e_33534); Value c2_33536 = ({ const Value t65624[] = {get(s2_33532, NM(222), SITE(40353)), get(s2_33532, NM(223), SITE(40354)), get(q2_33535, NM(222), SITE(40355)), get(q2_33535, NM(223), SITE(40356))}; call(G.cross3_3410, undefined, t65624, uint32_t(4)); });
if (less(c2_33536, Value(0.2), 2)) {
continue;
}
if ((less(c2_33536, Value((0.8 * ({ Value t65625 = get(s2_33532, NM(4), SITE(40357)); Jmin(num(t65625), num(get(q2_33535, NM(4), SITE(40358)))); }))), 1) && (((equal(get(q2_33535, NM(56), SITE(40359)), TX(1857)) && ({ Value t65626 = get(s2_33532, NM(182), SITE(40360)); less(t65626, Value((0.5 * num(get(q2_33535, NM(182), SITE(40361))))), 0); })) && ({ Value t65627 = get(s2_33532, NM(4), SITE(40362)); less(t65627, Value((num(get(q2_33535, NM(4), SITE(40363))) * 0.7)), 1); })) || ((equal(get(s2_33532, NM(56), SITE(40364)), TX(1857)) && ({ Value t65628 = get(q2_33535, NM(182), SITE(40365)); less(t65628, Value((0.5 * num(get(s2_33532, NM(182), SITE(40366))))), 0); })) && ({ Value t65629 = get(q2_33535, NM(4), SITE(40367)); less(t65629, Value((num(get(s2_33532, NM(4), SITE(40368))) * 0.7)), 1); }))))) {
{
if (equal(get(q2_33535, NM(56), SITE(40369)), TX(1857))) {
{
(void)({ const double t65631 = ({ Value t65630 = get(s2_33532, NM(862), SITE(40370)); Jmax(num(t65630), (num(get(q2_33535, NM(862), SITE(40371))) * 0.8)); }); set(s2_33532, NM(862), Value(t65631), SITE(40372)); t65631; });
(void)(b_33533 = ({ double t65634 = b_33533; Jmax(t65634, num(({ Value t65633 = get(q2_33535, NM(96), SITE(40373)); add(t65633, Value((({ Value t65632 = get(q2_33535, NM(862), SITE(40374)); (num(t65632) - num(get(s2_33532, NM(862), SITE(40375)))); }) / 2.0))); }))); }));
}
} else {
{
(void)({ const double t65636 = ({ Value t65635 = get(q2_33535, NM(862), SITE(40376)); Jmax(num(t65635), (num(get(s2_33532, NM(862), SITE(40377))) * 0.8)); }); set(q2_33535, NM(862), Value(t65636), SITE(40378)); t65636; });
(void)(b_33533 = ({ double t65639 = b_33533; Jmax(t65639, num(({ Value t65638 = get(q2_33535, NM(96), SITE(40379)); add(t65638, Value((({ Value t65637 = get(q2_33535, NM(862), SITE(40380)); (num(t65637) - num(get(s2_33532, NM(862), SITE(40381)))); }) / 2.0))); }))); }));
}
}
continue;
}
}
if ((less(c2_33536, Value((0.45 * num(get(s2_33532, NM(4), SITE(40382))))), 1) && !(({ Value t65640 = get(q2_33535, NM(182), SITE(40383)); less(t65640, Value((0.55 * num(get(s2_33532, NM(182), SITE(40384))))), 0); }) && ({ Value t65641 = get(q2_33535, NM(4), SITE(40385)); less(t65641, Value((0.5 * num(get(s2_33532, NM(4), SITE(40386))))), 0); })))) {
(void)(b_33533 = ({ double t65643 = b_33533; Jmax(t65643, num(add(({ Value t65642 = get(q2_33535, NM(96), SITE(40387)); add(t65642, get(q2_33535, NM(862), SITE(40388))); }), Value(0.8)))); }));
} else {
if (((({ Value t65644 = get(q2_33535, NM(4), SITE(40389)); less(t65644, Value((0.6 * num(get(s2_33532, NM(4), SITE(40390))))), 0); }) && less(c2_33536, Value((0.8 * num(get(q2_33535, NM(4), SITE(40391))))), 1)) && ({ Value t65645 = get(q2_33535, NM(182), SITE(40392)); less(t65645, Value((0.8 * num(get(s2_33532, NM(182), SITE(40393))))), 0); }))) {
(void)({ const Value t65646 = s2_33532; set(q2_33535, NM(398), t65646, SITE(40394)); t65646; });
}
}
}
} }
(void)({ const double t65647 = b_33533; set(s2_33532, NM(96), Value(t65647), SITE(40395)); t65647; });
}
} }
for (Walk t65648(g_33527); t65648.next();) { Value q2_33537 = t65648.now();
if (truthy(({ const Value t65649 = get(q2_33537, NM(398), SITE(40396)); !truthy(t65649) ? t65649 : Value(equal(get(q2_33537, NM(96), SITE(40397)), Value(0.0))); }))) {
{
(void)({ const double t65651 = ({ Value t65650 = get(q2_33537, NM(862), SITE(40398)); Jmin(num(t65650), (less(get(q2_33537, NM(182), SITE(40400)), Value(14.0), 1) ? Jmax(1.8, num(get(q2_33537, NM(4), SITE(40399)))) : 1.8)); }); set(q2_33537, NM(862), Value(t65651), SITE(40401)); t65651; });
(void)({ const double t65653 = ({ Value t65652 = get(get(q2_33537, NM(398), SITE(40402)), NM(96), SITE(40403)); (num(t65652) - num(get(q2_33537, NM(862), SITE(40404)))); }); set(q2_33537, NM(96), Value(t65653), SITE(40405)); t65653; });
}
}
}
double base10_33528 = num(({ const Value t65654 = global(NM(14), SITE(40406)); ({ Arr* t65655 = array(2); t65655->push(Value(0.0)); spread(t65655, ({ const Value t65656 = g_33527; ({ const Value t65657[] = {Value(function(w3949, "", 1, {}, 2))}; invoke(t65656, NM(16), SITE(40407), t65657, uint32_t(1)); }); })); const Value t65655r = invoke(t65654, NM(287), SITE(40408), t65655->a, uint32_t(t65655->n)); keep(t65655); t65655r; }); }));
for (Walk t65658(g_33527); t65658.next();) { Value s2_33539 = t65658.now();
(void)({ const Value t65659 = s2_33539; const Value t65661 = get(t65659, NM(96), SITE(40409)); const double t65662 = (num(t65661) - base10_33528); set(t65659, NM(96), Value(t65662), SITE(40410)); t65662; });
}

for (Walk t65663(l_33526); t65663.next();) { Value s2_33543 = t65663.now();
if (equal(get(s2_33543, NM(1713), SITE(40411)), TX(2415))) {
(void)f3950(s2_33543);
}
}
for (Walk t65664(l_33526); t65664.next();) { Value s2_33544 = t65664.now();
if (equal(get(s2_33544, NM(1713), SITE(40412)), TX(2414))) {
{
Value u_33545 = ({ const Value t65665 = g_33527; ({ const Value t65666[] = {Value(function(w3951, "", 1, {s2_33544}, 2))}; invoke(t65665, NM(355), SITE(40413), t65666, uint32_t(1)); }); });
(void)({ const double t65667 = (truthy(u_33545) ? (num(get(u_33545, NM(96), SITE(40414))) - 0.5) : 0.0); set(s2_33544, NM(96), Value(t65667), SITE(40415)); t65667; });
}
}
}
return undefined;
}
// ears 107407
Value f3952(Value p_33547) { 
(void)(p_33547 = ({ const Value t65676 = p_33547; invoke(t65676, NM(211), SITE(40434), nullptr, uint32_t(0)); }));
Value out10_33548 = Value(array());
double guard2_33549 = 200.0;
while (truthy(({ const bool t65678 = less(lengthOf(p_33547, SITE(40435)), Value(3.0), 1); !t65678 ? Value(t65678) : Value(({ const double t65677 = guard2_33549; guard2_33549 = (t65677 - 1.0); t65677; })); }))) {
{
bool hit2_33550 = false;
{ double i_33551 = 0.0;
for (; ({ double t65680 = i_33551; less(Value(t65680), lengthOf(p_33547, SITE(40436)), 0); }); (i_33551 = (i_33551 + 1.0))) {
{
Value a2_33552 = ({ Value t65683 = p_33547; element(t65683, ({ double t65682 = (num(({ double t65681 = i_33551; add(Value(t65681), lengthOf(p_33547, SITE(40437))); })) - 1.0); Jmod(t65682, num(lengthOf(p_33547, SITE(40438)))); })); }); Value b_33553 = ({ Value t65684 = p_33547; element(t65684, i_33551); }); Value c2_33554 = ({ Value t65686 = p_33547; element(t65686, ({ double t65685 = (i_33551 + 1.0); Jmod(t65685, num(lengthOf(p_33547, SITE(40439)))); })); }); double k_33555 = ({ double t65693 = ({ double t65689 = ({ Value t65687 = element(b_33553, 0.0); (num(t65687) - num(element(a2_33552, 0.0))); }); (t65689 * ({ Value t65688 = element(c2_33554, 1.0); (num(t65688) - num(element(b_33553, 1.0))); })); }); (t65693 - ({ double t65692 = ({ Value t65690 = element(b_33553, 1.0); (num(t65690) - num(element(a2_33552, 1.0))); }); (t65692 * ({ Value t65691 = element(c2_33554, 0.0); (num(t65691) - num(element(b_33553, 0.0))); })); })); });
if ((k_33555 < 1e-7)) {
{
if ((k_33555 > (-1e-7))) {
{
(void)({ const Value t65694 = p_33547; ({ const Value t65695[] = {Value(i_33551), Value(1.0)}; invoke(t65694, NM(318), SITE(40440), t65695, uint32_t(2)); }); });
(void)(hit2_33550 = true);
break;
}
}
continue;
}
}
if (truthy(({ const Value t65696 = p_33547; ({ const Value t65697[] = {Value(function(w3953, "", 1, {a2_33552, b_33553, c2_33554}, 2))}; invoke(t65696, NM(55), SITE(40441), t65697, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t65698 = out10_33548; ({ const Value t65699[] = {listed({a2_33552, b_33553, c2_33554})}; invoke(t65698, NM(2), SITE(40442), t65699, uint32_t(1)); }); });
(void)({ const Value t65700 = p_33547; ({ const Value t65701[] = {Value(i_33551), Value(1.0)}; invoke(t65700, NM(318), SITE(40443), t65701, uint32_t(2)); }); });
(void)(hit2_33550 = true);
break;
}
} }
if (!hit2_33550) {
break;
}
}
}
if (equal(lengthOf(p_33547, SITE(40444)), Value(3.0))) {
(void)({ const Value t65702 = out10_33548; ({ const Value t65703[] = {p_33547}; invoke(t65702, NM(2), SITE(40445), t65703, uint32_t(1)); }); });
}
return out10_33548;
}
// faces2 107517
Value f3954(Value f3_33557, Value card3_33558, Value put6_33559, Value tone3_33560, Value V3_33561, Value cut3_33562) { Globals& G = *now_; if (missing(V3_33561)) V3_33561 = construct(G.Walls_3423, nullptr, uint32_t(0)); if (missing(cut3_33562)) cut3_33562 = null; 
Value c0_33563 = (truthy(cut3_33562) ? element(cut3_33562, 0.0) : Value((-1000000000.0))); Value c1_33564 = (truthy(cut3_33562) ? element(cut3_33562, 1.0) : Value(1000000000.0));
double W8_33567 = ({ Value t65706 = get(card3_33558, NM(223), SITE(40446)); (num(t65706) - num(get(card3_33558, NM(222), SITE(40447)))); }); double T4_33568 = ({ Value t65707 = get(card3_33558, NM(225), SITE(40448)); (num(t65707) - num(get(card3_33558, NM(224), SITE(40449)))); }); Value U2_33569 = Value(function(w3959, "U2", 2, {card3_33558, Value(W8_33567), Value(T4_33568)}, 2));
for (Walk t65708(get(f3_33557, NM(183), SITE(40450))); t65708.next();) { Value s2_33579 = t65708.now();
{
Box* at14_33585 = box();
Box* ex_33586 = box();
Box* eb_33587 = box();
Box* col_33590 = box();
Box* B12_33591 = box();
Box* D9_33592 = box();
Box* over21_33597 = box();
Value roof4_33580 = Value(function(w3960, "roof4", 2, {c0_33563, c1_33564, s2_33579, Value(reinterpret_cast<uint64_t>(D9_33592), 0), Value(reinterpret_cast<uint64_t>(B12_33591), 0), Value(reinterpret_cast<uint64_t>(col_33590), 0), tone3_33560, Value(reinterpret_cast<uint64_t>(over21_33597), 0), cut3_33562, Value(reinterpret_cast<uint64_t>(ex_33586), 0), Value(reinterpret_cast<uint64_t>(eb_33587), 0), U2_33569, V3_33561, Value(reinterpret_cast<uint64_t>(at14_33585), 0), f3_33557}, 0)); Value hull32_33581 = Value(function(w3970, "hull32", 0, {Value(reinterpret_cast<uint64_t>(B12_33591), 0), Value(reinterpret_cast<uint64_t>(D9_33592), 0), s2_33579, Value(reinterpret_cast<uint64_t>(col_33590), 0), U2_33569, Value(reinterpret_cast<uint64_t>(ex_33586), 0), Value(reinterpret_cast<uint64_t>(eb_33587), 0), V3_33561, Value(reinterpret_cast<uint64_t>(at14_33585), 0)}, 0)); Value ring6_33582 = Value(function(w3976, "ring6", 4, {s2_33579, Value(reinterpret_cast<uint64_t>(B12_33591), 0), Value(reinterpret_cast<uint64_t>(D9_33592), 0), Value(reinterpret_cast<uint64_t>(ex_33586), 0), Value(reinterpret_cast<uint64_t>(eb_33587), 0), V3_33561, Value(reinterpret_cast<uint64_t>(at14_33585), 0)}, 0)); Value round13_33583 = Value(function(w3978, "round13", 3, {Value(reinterpret_cast<uint64_t>(B12_33591), 0), Value(reinterpret_cast<uint64_t>(D9_33592), 0), tone3_33560, U2_33569, card3_33558, V3_33561, Value(reinterpret_cast<uint64_t>(at14_33585), 0), Value(W8_33567), Value(T4_33568), Value(reinterpret_cast<uint64_t>(ex_33586), 0), Value(reinterpret_cast<uint64_t>(eb_33587), 0)}, 0));
if ((less(get(s2_33579, NM(222), SITE(40451)), c1_33564, 3) || less(get(s2_33579, NM(223), SITE(40452)), c0_33563, 2))) {
continue;
}
Value P14_33584 = ({ const Value t65709[] = {s2_33579}; call(put6_33559, undefined, t65709, uint32_t(1)); });
if (!truthy(P14_33584)) {
continue;
}
const Value t65710 = P14_33584; needObject(t65710); at14_33585->v = get(t65710, NM(53), SITE(40453)); ex_33586->v = get(t65710, NM(1722), SITE(40454)); eb_33587->v = get(t65710, NM(1723), SITE(40455)); col_33590->v = ({ const Value t65715 = f3991(get(s2_33579, NM(128), SITE(40456)), tone3_33560); truthy(t65715) ? t65715 : (truthy(get(tone3_33560, NM(326), SITE(40463))) ? get(tone3_33560, NM(341), SITE(40457)) : ({ const Value t65711 = tone3_33560; ({ const Value t65712[] = {({ Value t65713 = get(s2_33579, NM(222), SITE(40458)); add(t65713, Value((0.12 * num(get(s2_33579, NM(4), SITE(40459)))))); }), ({ Value t65714 = get(s2_33579, NM(224), SITE(40460)); add(t65714, Value((0.4 * num(get(s2_33579, NM(182), SITE(40461)))))); })}; invoke(t65711, NM(919), SITE(40462), t65712, uint32_t(2)); }); })); }); B12_33591->v = get(s2_33579, NM(96), SITE(40464)); D9_33592->v = get(s2_33579, NM(862), SITE(40465)); Value r_33593 = get(s2_33579, NM(249), SITE(40466)); Value side7_33594 = ({ const Value t65716[] = {s2_33579, col_33590->v, tone3_33560}; call(G.flank3_3424, undefined, t65716, uint32_t(3)); }); Value rc_33595 = (truthy(r_33593) ? ({ const Value t65721 = f3991(get(r_33593, NM(128), SITE(40467)), tone3_33560); truthy(t65721) ? t65721 : ({ const Value t65717 = tone3_33560; ({ const Value t65718[] = {Value((num(({ Value t65719 = get(r_33593, NM(222), SITE(40468)); add(t65719, get(r_33593, NM(223), SITE(40469))); })) / 2.0)), ({ Value t65720 = get(r_33593, NM(224), SITE(40470)); add(t65720, Value((0.3 * num(get(r_33593, NM(182), SITE(40471)))))); })}; invoke(t65717, NM(919), SITE(40472), t65718, uint32_t(2)); }); }); }) : ({ const Value t65731 = ({ Value t65723; t65723 = ({ const Value t65724 = get(s2_33579, NM(1169), SITE(40473)); if (t65724.none()) goto L65722; get(t65724, NM(128), SITE(40474)); }); L65722: t65723; }); truthy(t65731) ? t65731 : (truthy(({ const Value t65730 = ({ const Value t65726 = get(s2_33579, NM(1719), SITE(40476)); !truthy(t65726) ? t65726 : get(tone3_33560, NM(1651), SITE(40477)); }); !truthy(t65730) ? t65730 : Value(({ Value t65729 = ({ const Value t65727[] = {col_33590->v}; call(G.lum_3406, undefined, t65727, uint32_t(1)); }); less(t65729, Value((1.3 * num(({ const Value t65728[] = {get(tone3_33560, NM(1651), SITE(40478))}; call(G.lum_3406, undefined, t65728, uint32_t(1)); })))), 1); })); })) ? get(tone3_33560, NM(1651), SITE(40475)) : ({ const Value t65725[] = {col_33590->v, Value(0.72)}; call(G.dark3_3431, undefined, t65725, uint32_t(2)); })); }));

over21_33597->v = Value(array());

if (truthy(({ const Value t65732 = cut3_33562; !truthy(t65732) ? t65732 : Value(!equal(get(s2_33579, NM(56), SITE(40479)), TX(2416))); }))) {
{
double m3_33782 = (num(({ Value t65733 = get(s2_33579, NM(222), SITE(40480)); add(t65733, get(s2_33579, NM(223), SITE(40481))); })) / 2.0);
if ((less(Value(m3_33782), c0_33563, 0) || less(Value(m3_33782), c1_33564, 3))) {
continue;
}
}
}
if (equal(get(s2_33579, NM(56), SITE(40482)), TX(1857))) {
{
(void)({ const Value t65734[] = {get(s2_33579, NM(221), SITE(40483)), s2_33579, get(s2_33579, NM(255), SITE(40484))}; call(round13_33583, undefined, t65734, uint32_t(3)); });
if (truthy(get(P14_33584, NM(913), SITE(40485)))) {
{
Value g_33783 = ({ const Value t65735[] = {get(s2_33579, NM(221), SITE(40486)), add(get(s2_33579, NM(224), SITE(40487)), Value(0.1))}; call(G.span5_3403, undefined, t65735, uint32_t(2)); });
if (truthy(g_33783)) {
(void)({ const Value t65736[] = {Value(({ Value t65737 = element(g_33783, 1.0); (num(t65737) - num(element(g_33783, 0.0))); })), Value(({ Value t65738 = get(s2_33579, NM(224), SITE(40488)); (num(t65738) - num(get(P14_33584, NM(913), SITE(40489)))); })), get(s2_33579, NM(224), SITE(40490)), (truthy(get(P14_33584, NM(339), SITE(40494))) ? ({ const Value t65739[] = {({ const Value t65740 = get(s2_33579, NM(128), SITE(40491)); truthy(t65740) ? t65740 : get(tone3_33560, NM(891), SITE(40492)); }), Value(0.8)}; call(G.dark3_3431, undefined, t65739, uint32_t(2)); }) : get(tone3_33560, NM(891), SITE(40493)))}; call(ring6_33582, undefined, t65736, uint32_t(4)); });
}
}
}
}
} else {
if (equal(get(s2_33579, NM(56), SITE(40495)), TX(2417))) {
(void)call(hull32_33581, undefined, nullptr, uint32_t(0));
} else {
if (equal(get(s2_33579, NM(56), SITE(40496)), TX(631))) {
{
Value g_33784 = ({ const Value t65741[] = {({ const double t65743 = (({ Value t65742 = get(s2_33579, NM(4), SITE(40497)); (num(t65742) - num(get(s2_33579, NM(13), SITE(40498)))); }) / 2.0); truthy(t65743) ? Value(t65743) : get(s2_33579, NM(4), SITE(40499)); }), Value(0.0), Value((num(D9_33592->v) / 2.0))}; call(G.clamp4_220, undefined, t65741, uint32_t(3)); });
(void)({ const Value t65744[] = {({ Obj* t65745 = object(4); copyInto(t65745, s2_33579); t65745->put(NM(194), Value(({ Value t65746 = get(s2_33579, NM(194), SITE(40500)); Jmax(num(t65746), (0.36 * num(get(s2_33579, NM(182), SITE(40501))))); }))); t65745->put(NM(1708), Value(({ Value t65747 = get(s2_33579, NM(1708), SITE(40502)); Jmax(num(t65747), (0.36 * num(get(s2_33579, NM(182), SITE(40503))))); }))); t65745->put(NM(533), g_33784); Value{t65745}; }), null}; call(roof4_33580, undefined, t65744, uint32_t(2)); });
Value e_33785 = ({ const Value t65750 = ({ const Value t65748 = f3955(get(s2_33579, NM(221), SITE(40504)), cut3_33562, c0_33563, c1_33564); !truthy(t65748) ? t65748 : Value(less(get(P14_33584, NM(913), SITE(40505)), Value(0.3), 1)); }); !truthy(t65750) ? t65750 : ({ const Value t65749[] = {get(s2_33579, NM(221), SITE(40506)), add(get(s2_33579, NM(224), SITE(40507)), Value(0.15))}; call(G.span5_3403, undefined, t65749, uint32_t(2)); }); });
if (truthy(e_33785)) {
{
Value d_33786 = get(P14_33584, NM(913), SITE(40508)); double w_33787 = (0.8 * num(d_33786)); Value y12_33788 = add(get(s2_33579, NM(224), SITE(40509)), Value(0.05)); double y_33789 = (num(y12_33788) - num(d_33786)); Value c2_33790 = ({ const Value t65751 = get(tone3_33560, NM(243), SITE(40510)); truthy(t65751) ? t65751 : col_33590->v; }); double k_33791 = 0.62; double h4_33792 = 0.78; Value l_33793 = listed({listed({element(e_33785, 0.0), B12_33591->v}), listed({element(e_33785, 1.0), B12_33591->v}), listed({element(e_33785, 1.0), add(B12_33591->v, D9_33592->v)}), listed({element(e_33785, 0.0), add(B12_33591->v, D9_33592->v)})}); Value o_33794 = listed({listed({Value((num(element(e_33785, 0.0)) - w_33787)), Value((num(B12_33591->v) - w_33787))}), listed({add(element(e_33785, 1.0), Value(w_33787)), Value((num(B12_33591->v) - w_33787))}), listed({add(element(e_33785, 1.0), Value(w_33787)), add(add(B12_33591->v, D9_33592->v), Value(w_33787))}), listed({Value((num(element(e_33785, 0.0)) - w_33787)), add(add(B12_33591->v, D9_33592->v), Value(w_33787))})}); Value N8_33795 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)})});
{ Box* i_33796 = box(Value(0.0));
for (bool t65752 = false;; t65752 = true) { if (t65752) { i_33796 = box(i_33796->v); (i_33796->v = Value((num(i_33796->v) + 1.0)));
 } if (!less(i_33796->v, Value(4.0), 0)) break;
{
double j_33797 = Jmod(num(add(i_33796->v, Value(1.0))), 4.0);
(void)({ Value t65754 = listed({listed({element(element(l_33793, i_33796->v), 0.0), y12_33788, element(element(l_33793, i_33796->v), 1.0)}), listed({element(element(l_33793, j_33797), 0.0), y12_33788, element(element(l_33793, j_33797), 1.0)}), listed({element(element(o_33794, j_33797), 0.0), Value(y_33789), element(element(o_33794, j_33797), 1.0)}), listed({element(element(o_33794, i_33796->v), 0.0), Value(y_33789), element(element(o_33794, i_33796->v), 1.0)})}); double t65755 = G.ROOF6_3427; Value t65756 = ({ double t65753 = (num(element(element(N8_33795, i_33796->v), 0.0)) * h4_33792); f3989(Value(t65753), k_33791, (num(element(element(N8_33795, i_33796->v), 1.0)) * h4_33792), ex_33586, eb_33587); }); f3992(t65754, t65755, c2_33790, t65756, Value(function(w3996, "", 3, {Value(reinterpret_cast<uint64_t>(i_33796), 0)}, 2)), undefined, V3_33561, at14_33585); });
}
} }
}
}
}
} else {
{
Box* blind_33813 = box();
Value p0_33801 = f3955(get(s2_33579, NM(221), SITE(40511)), cut3_33562, c0_33563, c1_33564);
if (!truthy(p0_33801)) {
continue;
}
Value p_33802 = ({ const Value t65757[] = {p0_33801}; call(G.ccw_3417, undefined, t65757, uint32_t(1)); });
if (!truthy(get(s2_33579, NM(1719), SITE(40512)))) {
(void)({ Value t65758 = Value(function(w3997, "", 0, {Value(reinterpret_cast<uint64_t>(B12_33591), 0)}, 2)); f3994(p0_33801, t65758, f3989(Value(0.0), 0.0, (-1.0), ex_33586, eb_33587), col_33590->v, U2_33569, over21_33597, f3_33557, s2_33579, V3_33561, at14_33585); });
}
for (Walk t65759(({ const Value t65760[] = {p_33802}; call(G.pieces2_3421, undefined, t65760, uint32_t(1)); })); t65759.next();) { Value e2_33815 = t65759.now();
(void)({ Value t65764 = ({ const Value t65761 = e2_33815; ({ const Value t65762[] = {Value(function(w3998, "", 1, {Value(reinterpret_cast<uint64_t>(B12_33591), 0), Value(reinterpret_cast<uint64_t>(D9_33592), 0)}, 2))}; invoke(t65761, NM(16), SITE(40513), t65762, uint32_t(1)); }); }); double t65765 = G.PLAIN4_3428; Value t65766 = ({ const Value t65763[] = {col_33590->v, Value(0.9)}; call(G.dark3_3431, undefined, t65763, uint32_t(2)); }); f3992(t65764, t65765, t65766, f3989(Value(0.0), 0.0, 1.0, ex_33586, eb_33587), undefined, undefined, V3_33561, at14_33585); });
}
Value e_33803 = get(s2_33579, NM(254), SITE(40514)); bool tall2_33804 = (equal(get(s2_33579, NM(1713), SITE(40515)), TX(1779)) || (!truthy(get(s2_33579, NM(107), SITE(40516))) && (((less(get(s2_33579, NM(838), SITE(40517)), Value(2.0), 1) && less(get(s2_33579, NM(4), SITE(40518)), Value(4.0), 1)) && less(D9_33592->v, Value(3.0), 1)) || (((((!truthy(r_33593) && !truthy(get(s2_33579, NM(1169), SITE(40519)))) && ({ Value t65767 = get(s2_33579, NM(13), SITE(40520)); less(t65767, Value((0.8 * num(get(s2_33579, NM(450), SITE(40521))))), 1); })) && ((less(lengthOf(e_33803, SITE(40522)), Value(9.0), 1) || (less(get(s2_33579, NM(182), SITE(40523)), Value(14.0), 1) && less(get(s2_33579, NM(1582), SITE(40524)), Value(6.0), 1))) || (less(get(s2_33579, NM(182), SITE(40525)), Value(30.0), 1) && less(get(s2_33579, NM(4), SITE(40526)), Value(10.0), 1)))) && less(get(s2_33579, NM(4), SITE(40527)), Value(4.0), 1)) && !truthy(({ const Value t65768 = get(f3_33557, NM(183), SITE(40528)); ({ const Value t65769[] = {Value(function(w3999, "", 1, {s2_33579, Value(reinterpret_cast<uint64_t>(B12_33591), 0)}, 2))}; invoke(t65768, NM(55), SITE(40529), t65769, uint32_t(1)); }); }))))));
Box* win3_33805 = box(null); Box* y02_33806 = box(Value(0.0)); Box* dy_33807 = box(Value(3.0)); Box* nc_33808 = box(Value(1.0));
if (((!tall2_33804 && less(lengthOf(e_33803, SITE(40530)), Value(1.0), 1)) && less(D9_33592->v, Value(3.0), 1))) {
{
Value w_33818 = ({ const Value t65770[] = {({ const Value t65771 = e_33803; ({ const Value t65772[] = {Value(function(w4000, "", 1, {}, 2))}; invoke(t65771, NM(16), SITE(40531), t65772, uint32_t(1)); }); })}; call(G.mid22_3430, undefined, t65770, uint32_t(1)); }); Value h4_33819 = ({ const Value t65773[] = {({ const Value t65774 = e_33803; ({ const Value t65775[] = {Value(function(w4001, "", 1, {}, 2))}; invoke(t65774, NM(16), SITE(40532), t65775, uint32_t(1)); }); })}; call(G.mid22_3430, undefined, t65773, uint32_t(1)); }); Value ys_33820 = ({ const Value t65782 = ({ Arr* t65776 = array(1); spread(t65776, ({ const Value t65777[] = {({ const Value t65780 = ({ const Value t65778 = e_33803; ({ const Value t65779[] = {Value(function(w4002, "", 1, {h4_33819}, 2))}; invoke(t65778, NM(52), SITE(40533), t65779, uint32_t(1)); }); }); ({ const Value t65781[] = {Value(function(w4003, "", 1, {}, 2))}; invoke(t65780, NM(16), SITE(40534), t65781, uint32_t(1)); }); })}; construct(global(NM(454), SITE(40535)), t65777, uint32_t(1)); })); Value{t65776}; }); ({ const Value t65783[] = {Value(function(w4004, "", 2, {}, 2))}; invoke(t65782, NM(67), SITE(40536), t65783, uint32_t(1)); }); }); Value st4_33821 = ({ const Value t65784 = ys_33820; ({ const Value t65785[] = {Value(function(w4005, "", 2, {ys_33820}, 2))}; invoke(t65784, NM(52), SITE(40537), t65785, uint32_t(1)); }); }); Value xs_33822 = ({ const Value t65788 = ({ const Value t65786 = e_33803; ({ const Value t65787[] = {Value(function(w4006, "", 1, {}, 2))}; invoke(t65786, NM(16), SITE(40538), t65787, uint32_t(1)); }); }); ({ const Value t65789[] = {Value(function(w4007, "", 2, {}, 2))}; invoke(t65788, NM(67), SITE(40539), t65789, uint32_t(1)); }); }); Value g_33823 = ({ const Value t65792 = ({ const Value t65790 = xs_33822; ({ const Value t65791[] = {Value(function(w4008, "", 2, {xs_33822}, 2))}; invoke(t65790, NM(16), SITE(40540), t65791, uint32_t(1)); }); }); ({ const Value t65793[] = {Value(function(w4009, "", 1, {w_33818}, 2))}; invoke(t65792, NM(52), SITE(40541), t65793, uint32_t(1)); }); });
(void)(dy_33807->v = ({ const Value t65794[] = {(less(lengthOf(st4_33821, SITE(40544)), Value(1.0), 1) ? ({ const Value t65795[] = {({ const Value t65798 = ({ const Value t65796 = st4_33821; ({ const Value t65797[] = {Value(1.0)}; invoke(t65796, NM(211), SITE(40542), t65797, uint32_t(1)); }); }); ({ const Value t65799[] = {Value(function(w4010, "", 2, {st4_33821}, 2))}; invoke(t65798, NM(16), SITE(40543), t65799, uint32_t(1)); }); })}; call(G.mid22_3430, undefined, t65795, uint32_t(1)); }) : Value(3.0)), Value(Jmax(2.3, (num(h4_33819) * 1.5))), Value(6.0)}; call(G.clamp4_220, undefined, t65794, uint32_t(3)); }));
Value dx_33824 = ({ const Value t65800[] = {(truthy(lengthOf(g_33823, SITE(40545))) ? ({ const Value t65801[] = {g_33823}; call(G.mid22_3430, undefined, t65801, uint32_t(1)); }) : Value(3.0)), Value((num(w_33818) * 1.5)), Value(6.0)}; call(G.clamp4_220, undefined, t65800, uint32_t(3)); });
(void)(nc_33808->v = Value(Jmax(1.0, Jround(((num(D9_33592->v) - 0.8) / num(dx_33824))))));
(void)(y02_33806->v = Value(({ Value t65802 = element(ys_33820, 0.0); (num(t65802) - (0.3 * num(dy_33807->v))); })));
(void)(win3_33805->v = listed({Value((255.0 * Jmin(0.8, ((num(w_33818) * num(nc_33808->v)) / num(D9_33592->v))))), Value((255.0 * Jmin(0.66, (num(h4_33819) / num(dy_33807->v))))), Value(Jmax(1.0, Jmin(200.0, Jround(({ double t65804 = ({ Value t65803 = get(s2_33579, NM(225), SITE(40546)); (num(t65803) - num(y02_33806->v)); }); (t65804 / num(dy_33807->v)); }))))), Value((num(({ const Value t65805[] = {get(s2_33579, NM(115), SITE(40547)), Value(Jround((num(get(s2_33579, NM(4), SITE(40548))) * 9.0)))}; call(G.hash_224, undefined, t65805, uint32_t(2)); })) * 255.0))}));
}
}
Value mute_33809 = Value(array());
if (tall2_33804) {
{
for (Walk t65806(({ const Value t65808 = get(f3_33557, NM(230), SITE(40549)); truthy(t65808) ? t65808 : Value(array()); })); t65806.next();) { const Value t65807 = listOf(t65806.now()); Value x_33841 = element(t65807, 0.0); Value y_33842 = element(t65807, 1.0); Value h4_33843 = element(t65807, 2.0);
if ((((less(x_33841, Value((num(get(s2_33579, NM(222), SITE(40550))) - 0.2)), 1) && less(x_33841, add(get(s2_33579, NM(223), SITE(40551)), Value(0.2)), 0)) && less(y_33842, Value((num(get(s2_33579, NM(224), SITE(40552))) - 0.2)), 1)) && less(y_33842, add(get(s2_33579, NM(225), SITE(40553)), Value(0.2)), 0))) {
(void)({ const Value t65809 = mute_33809; ({ const Value t65810[] = {listed({Value((less(y_33842, add(get(s2_33579, NM(224), SITE(40554)), Value(6.5)), 0) ? (-1000000.0) : ((num(y_33842) - (1.1 * num(h4_33843))) - 0.15))), add(add(y_33842, Value((1.1 * num(h4_33843)))), Value(0.15))})}; invoke(t65809, NM(2), SITE(40555), t65810, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t65811 = mute_33809; ({ const Value t65812[] = {Value(function(w4011, "", 2, {}, 2))}; invoke(t65811, NM(67), SITE(40556), t65812, uint32_t(1)); }); });

Value wall4_33811 = Value(function(w4013, "wall4", 3, {side7_33594, mute_33809, Value(reinterpret_cast<uint64_t>(blind_33813), 0), Value(reinterpret_cast<uint64_t>(D9_33592), 0), Value(reinterpret_cast<uint64_t>(ex_33586), 0), Value(reinterpret_cast<uint64_t>(eb_33587), 0), Value(tall2_33804), Value(reinterpret_cast<uint64_t>(B12_33591), 0), s2_33579, U2_33569, c0_33563, c1_33564, Value(reinterpret_cast<uint64_t>(win3_33805), 0), Value(reinterpret_cast<uint64_t>(nc_33808), 0), Value(reinterpret_cast<uint64_t>(y02_33806), 0), Value(reinterpret_cast<uint64_t>(dy_33807), 0), V3_33561, Value(reinterpret_cast<uint64_t>(at14_33585), 0), tone3_33560, card3_33558, Value(W8_33567), Value(T4_33568)}, 2));

blind_33813->v = Value((((((((((((!truthy(win3_33805->v) && !tall2_33804) && !truthy(get(s2_33579, NM(1719), SITE(40557)))) && !truthy(get(P14_33584, NM(339), SITE(40558)))) && less(get(s2_33579, NM(1582), SITE(40559)), Value(3.0), 1)) && less(get(s2_33579, NM(224), SITE(40560)), Value(1.0), 0)) && less(get(s2_33579, NM(182), SITE(40561)), Value(2.6), 1)) && less(get(s2_33579, NM(182), SITE(40562)), Value(8.5), 0)) && less(get(s2_33579, NM(4), SITE(40563)), Value(4.0), 1)) && less(get(s2_33579, NM(4), SITE(40564)), Value(30.0), 0)) && less(D9_33592->v, Value(5.0), 1)) && less(D9_33592->v, Value(30.0), 0)));
{ double i_33908 = 0.0;
for (; ({ double t65814 = i_33908; less(Value(t65814), lengthOf(p_33802, SITE(40565)), 0); }); (i_33908 = (i_33908 + 1.0))) {
{
Value a2_33909 = element(p_33802, i_33908); Value b_33910 = element(p_33802, ({ double t65815 = (i_33908 + 1.0); Jmod(t65815, num(lengthOf(p_33802, SITE(40566)))); })); double dx_33911 = ({ Value t65816 = element(b_33910, 0.0); (num(t65816) - num(element(a2_33909, 0.0))); }); double dy__33912 = ({ Value t65817 = element(b_33910, 1.0); (num(t65817) - num(element(a2_33909, 1.0))); }); double g_33913 = Jhypot(dx_33911, dy__33912);
if (truthy(({ const bool t65818 = (g_33913 < 0.03); t65818 ? Value(t65818) : f3958(a2_33909, b_33910, cut3_33562, c0_33563, c1_33564); }))) {
continue;
}
double nx_33914 = (dy__33912 / g_33913); double ny_33915 = ((-dx_33911) / g_33913); Value q2_33916 = listed({listed({element(a2_33909, 0.0), element(a2_33909, 1.0), B12_33591->v}), listed({element(a2_33909, 0.0), element(a2_33909, 1.0), add(B12_33591->v, D9_33592->v)}), listed({element(b_33910, 0.0), element(b_33910, 1.0), add(B12_33591->v, D9_33592->v)}), listed({element(b_33910, 0.0), element(b_33910, 1.0), B12_33591->v})});
if (less(({ const Value t65819[] = {Value(nx_33914)}; call(G.abs10_3401, undefined, t65819, uint32_t(1)); }), Value(0.86), 1)) {
(void)f4013(q2_33916, element(a2_33909, 0.0), Value(Jsign(nx_33914)), side7_33594, mute_33809, blind_33813, D9_33592, ex_33586, eb_33587, tall2_33804, B12_33591, s2_33579, U2_33569, c0_33563, c1_33564, win3_33805, nc_33808, y02_33806, dy_33807, V3_33561, at14_33585, tone3_33560, card3_33558, W8_33567, T4_33568);
} else {
if ((ny_33915 < 0.0)) {
{
if ((less(({ const Value t65820[] = {Value(nx_33914)}; call(G.abs10_3401, undefined, t65820, uint32_t(1)); }), Value(0.25), 1) || (less(get(s2_33579, NM(224), SITE(40567)), Value(1.4), 1) && !truthy(get(s2_33579, NM(1290), SITE(40568)))))) {
(void)({ double t65822 = G.PLAIN4_3428; Value t65823 = ({ const Value t65821[] = {col_33590->v, Value(0.5)}; call(G.dark3_3431, undefined, t65821, uint32_t(2)); }); f3992(q2_33916, t65822, t65823, f3989(Value(nx_33914), ny_33915, 0.0, ex_33586, eb_33587), undefined, undefined, V3_33561, at14_33585); });
}
}
} else {
if (truthy(({ const Value t65824 = r_33593; !truthy(t65824) ? t65824 : Value((ny_33915 > 0.9)); }))) {
continue;
} else {
if (truthy(get(s2_33579, NM(1169), SITE(40569)))) {
continue;
} else {
(void)({ double t65827 = ((ny_33915 > 0.97) ? G.PLAIN4_3428 : G.ROOF6_3427); Value t65828 = ({ const Value t65826 = get(tone3_33560, NM(243), SITE(40570)); truthy(t65826) ? t65826 : ((ny_33915 > 0.97) ? (less(get(s2_33579, NM(4), SITE(40572)), Value(2.0), 0) ? ({ const Value t65825[] = {col_33590->v, Value(0.8)}; call(G.dark3_3431, undefined, t65825, uint32_t(2)); }) : get(tone3_33560, NM(637), SITE(40571))) : rc_33595); }); Value t65829 = f3989(Value(nx_33914), ny_33915, 0.0, ex_33586, eb_33587); f3992(q2_33916, t65827, t65828, t65829, Value(function(w4022, "", 3, {Value(reinterpret_cast<uint64_t>(B12_33591), 0)}, 2)), undefined, V3_33561, at14_33585); });
}
}
}
}
}
} }
if (truthy(get(s2_33579, NM(1169), SITE(40573)))) {
{
Value t_33920 = get(s2_33579, NM(1169), SITE(40574)); double o_33921 = 0.45; double xm_33923 = (num(({ Value t65830 = get(s2_33579, NM(222), SITE(40575)); add(t65830, get(s2_33579, NM(223), SITE(40576))); })) / 2.0); Value top2_33924 = get(t_33920, NM(225), SITE(40577)); Value C5_33925 = ({ const Value t65831 = get(tone3_33560, NM(243), SITE(40578)); truthy(t65831) ? t65831 : rc_33595; });
Value ax2_33926 = Value(xm_33923);
for (Walk t65832(get(t_33920, NM(221), SITE(40579))); t65832.next();) { Value q2_33932 = t65832.now();
if (({ Value t65833 = element(q2_33932, 1.0); less(t65833, Value((num(top2_33924) - 0.02)), 1); })) {
(void)(ax2_33926 = element(q2_33932, 0.0));
}
}
Value ax0_33927 = ax2_33926;
for (Walk t65834(listed({listed({get(t_33920, NM(222), SITE(40580)), Value((-1.0))}), listed({get(t_33920, NM(223), SITE(40581)), Value(1.0)})})); t65834.next();) { const Value t65835 = listOf(t65834.now()); Value xx_33933 = element(t65835, 0.0); Value sx_33934 = element(t65835, 1.0);
{
Box* x_33935 = box(xx_33933); Value ax3_33936 = ax0_33927; Value top3_33937 = get(t_33920, NM(225), SITE(40582)); Box* y_33938 = box(Value(f4023(x_33935->v, true, t_33920)));

if ((less(Value(({ Value t65836 = x_33935->v; Jmax(num(t65836), num(ax3_33936)); })), c0_33563, 2) || less(Value(({ Value t65837 = x_33935->v; Jmin(num(t65837), num(ax3_33936)); })), c1_33564, 3))) {
continue;
}
{
Value v_33944 = ({ const Value t65838[] = {ax3_33936, c0_33563, c1_33564}; call(G.clamp4_220, undefined, t65838, uint32_t(3)); }); Value w_33945 = ({ const Value t65839[] = {x_33935->v, c0_33563, c1_33564}; call(G.clamp4_220, undefined, t65839, uint32_t(3)); });
(void)(top3_33937 = f4024(v_33944, xx_33933, t_33920, ax0_33927));
(void)(y_33938->v = f4024(w_33945, xx_33933, t_33920, ax0_33927));
(void)(ax3_33936 = v_33944);
(void)(x_33935->v = w_33945);
}
double g_33940 = ({ const double t65843 = ({ double t65842 = ({ Value t65840 = top3_33937; (num(t65840) - num(y_33938->v)); }); Jhypot(t65842, ({ Value t65841 = ax3_33936; (num(t65841) - num(x_33935->v)); })); }); truthy(t65843) ? t65843 : 1.0; }); Value n3_33941 = ({ double t65847 = ((num(sx_33934) * ({ Value t65844 = top3_33937; (num(t65844) - num(y_33938->v)); })) / g_33940); f3989(Value(t65847), (num(({ const Value t65845[] = {Value(({ Value t65846 = ax3_33936; (num(t65846) - num(x_33935->v)); }))}; call(G.abs10_3401, undefined, t65845, uint32_t(1)); })) / g_33940), 0.0, ex_33586, eb_33587); }); double th2_33942 = 0.22;
(void)({ Value t65848 = listed({listed({x_33935->v, y_33938->v, Value((num(B12_33591->v) - o_33921))}), listed({x_33935->v, y_33938->v, add(add(B12_33591->v, D9_33592->v), Value(o_33921))}), listed({ax3_33936, top3_33937, add(add(B12_33591->v, D9_33592->v), Value(o_33921))}), listed({ax3_33936, top3_33937, Value((num(B12_33591->v) - o_33921))})}); double t65849 = G.ROOF6_3427; f3992(t65848, t65849, C5_33925, n3_33941, Value(function(w4025, "", 3, {Value(reinterpret_cast<uint64_t>(B12_33591), 0), Value(reinterpret_cast<uint64_t>(x_33935), 0), Value(reinterpret_cast<uint64_t>(y_33938), 0)}, 2)), undefined, V3_33561, at14_33585); });
(void)({ Value t65851 = listed({listed({x_33935->v, Value((num(y_33938->v) - th2_33942)), Value((num(B12_33591->v) - o_33921))}), listed({x_33935->v, Value((num(y_33938->v) - th2_33942)), add(add(B12_33591->v, D9_33592->v), Value(o_33921))}), listed({ax3_33936, Value((num(top3_33937) - th2_33942)), add(add(B12_33591->v, D9_33592->v), Value(o_33921))}), listed({ax3_33936, Value((num(top3_33937) - th2_33942)), Value((num(B12_33591->v) - o_33921))})}); double t65852 = G.PLAIN4_3428; Value t65853 = ({ const Value t65850[] = {rc_33595, Value(0.5)}; call(G.dark3_3431, undefined, t65850, uint32_t(2)); }); f3992(t65851, t65852, t65853, f3989(Value(0.0), (-1.0), 0.0, ex_33586, eb_33587), undefined, undefined, V3_33561, at14_33585); });
(void)({ Value t65855 = listed({listed({x_33935->v, Value((num(y_33938->v) - th2_33942)), Value((num(B12_33591->v) - o_33921))}), listed({x_33935->v, y_33938->v, Value((num(B12_33591->v) - o_33921))}), listed({x_33935->v, y_33938->v, add(add(B12_33591->v, D9_33592->v), Value(o_33921))}), listed({x_33935->v, Value((num(y_33938->v) - th2_33942)), add(add(B12_33591->v, D9_33592->v), Value(o_33921))})}); double t65856 = G.PLAIN4_3428; Value t65857 = ({ const Value t65854[] = {rc_33595, Value(0.8)}; call(G.dark3_3431, undefined, t65854, uint32_t(2)); }); f3992(t65855, t65856, t65857, f3989(sx_33934, 0.0, 0.0, ex_33586, eb_33587), undefined, undefined, V3_33561, at14_33585); });
}
}
{
Value q2_33949 = f3955(get(t_33920, NM(221), SITE(40583)), cut3_33562, c0_33563, c1_33564);
if (truthy(q2_33949)) {
(void)({ Value t65858 = Value(function(w4026, "", 0, {Value(reinterpret_cast<uint64_t>(B12_33591), 0), Value(o_33921)}, 2)); f3994(q2_33949, t65858, f3989(Value(0.0), 0.0, (-1.0), ex_33586, eb_33587), rc_33595, U2_33569, over21_33597, f3_33557, s2_33579, V3_33561, at14_33585); });
}
}
if ((less(get(t_33920, NM(222), SITE(40584)), c0_33563, 1) && less(get(t_33920, NM(223), SITE(40585)), c1_33564, 0))) {
(void)({ Value t65862 = ({ const Value t65860 = ({ const Value t65859[] = {listed({listed({get(t_33920, NM(222), SITE(40586)), Value(f4023(get(t_33920, NM(222), SITE(40587)), true, t_33920))}), listed({ax2_33926, top2_33924}), listed({get(t_33920, NM(223), SITE(40588)), Value(f4023(get(t_33920, NM(223), SITE(40589)), true, t_33920))}), listed({ax2_33926, Value((num(top2_33924) - 0.3))})})}; call(G.ccw_3417, undefined, t65859, uint32_t(1)); }); ({ const Value t65861[] = {Value(function(w4027, "", 1, {Value(reinterpret_cast<uint64_t>(B12_33591), 0), Value(reinterpret_cast<uint64_t>(D9_33592), 0), Value(o_33921)}, 2))}; invoke(t65860, NM(16), SITE(40590), t65861, uint32_t(1)); }); }); double t65863 = G.PLAIN4_3428; f3992(t65862, t65863, rc_33595, f3989(Value(0.0), 0.0, 1.0, ex_33586, eb_33587), undefined, undefined, V3_33561, at14_33585); });
}
}
}
if (truthy(r_33593)) {
(void)({ const Value t65864[] = {r_33593, wall4_33811}; call(roof4_33580, undefined, t65864, uint32_t(2)); });
}
if (less(get(P14_33584, NM(913), SITE(40591)), Value(0.05), 1)) {
{
Value y12_33951 = add(get(s2_33579, NM(224), SITE(40592)), Value(0.02)); double y_33952 = (num(y12_33951) - num(get(P14_33584, NM(913), SITE(40593)))); Value c2_33953 = (truthy(get(P14_33584, NM(339), SITE(40597))) ? ({ const Value t65865[] = {({ const Value t65866 = get(s2_33579, NM(128), SITE(40594)); truthy(t65866) ? t65866 : get(tone3_33560, NM(891), SITE(40595)); }), Value(0.8)}; call(G.dark3_3431, undefined, t65865, uint32_t(2)); }) : get(tone3_33560, NM(891), SITE(40596))); Value g_33954 = ({ const Value t65869 = ({ const Value t65868 = ({ const Value t65867[] = {get(s2_33579, NM(221), SITE(40598)), add(get(s2_33579, NM(224), SITE(40599)), Value(0.15))}; call(G.span5_3403, undefined, t65867, uint32_t(2)); }); truthy(t65868) ? t65868 : listed({get(s2_33579, NM(222), SITE(40600)), get(s2_33579, NM(223), SITE(40601))}); }); ({ const Value t65870[] = {Value(function(w4028, "", 1, {c0_33563, c1_33564}, 2))}; invoke(t65869, NM(16), SITE(40602), t65870, uint32_t(1)); }); });
(void)({ Value t65871 = listed({listed({element(g_33954, 0.0), Value(y_33952), B12_33591->v}), listed({element(g_33954, 1.0), Value(y_33952), B12_33591->v}), listed({element(g_33954, 1.0), y12_33951, B12_33591->v}), listed({element(g_33954, 0.0), y12_33951, B12_33591->v})}); double t65872 = G.PLAIN4_3428; f3992(t65871, t65872, c2_33953, f3989(Value(0.0), 0.0, (-1.0), ex_33586, eb_33587), undefined, undefined, V3_33561, at14_33585); });
for (Walk t65873(listed({listed({element(g_33954, 0.0), Value((-1.0))}), listed({element(g_33954, 1.0), Value(1.0)})})); t65873.next();) { const Value t65874 = listOf(t65873.now()); Value x_33956 = element(t65874, 0.0); Value sx_33957 = element(t65874, 1.0);
if ((less(x_33956, c0_33563, 1) && less(x_33956, c1_33564, 0))) {
(void)({ Value t65875 = listed({listed({x_33956, Value(y_33952), B12_33591->v}), listed({x_33956, Value(y_33952), add(B12_33591->v, D9_33592->v)}), listed({x_33956, y12_33951, add(B12_33591->v, D9_33592->v)}), listed({x_33956, y12_33951, B12_33591->v})}); double t65876 = G.PLAIN4_3428; f3992(t65875, t65876, c2_33953, f3989(sx_33957, 0.0, 0.0, ex_33586, eb_33587), undefined, undefined, V3_33561, at14_33585); });
}
}
(void)({ Value t65877 = listed({listed({element(g_33954, 0.0), Value(y_33952), add(B12_33591->v, D9_33592->v)}), listed({element(g_33954, 1.0), Value(y_33952), add(B12_33591->v, D9_33592->v)}), listed({element(g_33954, 1.0), y12_33951, add(B12_33591->v, D9_33592->v)}), listed({element(g_33954, 0.0), y12_33951, add(B12_33591->v, D9_33592->v)})}); double t65878 = G.PLAIN4_3428; f3992(t65877, t65878, c2_33953, f3989(Value(0.0), 0.0, 1.0, ex_33586, eb_33587), undefined, undefined, V3_33561, at14_33585); });
}
}
}
}
}
}
if (truthy(({ const Value t65879 = r_33593; !truthy(t65879) ? t65879 : Value(equal(get(r_33593, NM(56), SITE(40603)), TX(1857))); }))) {
{
(void)({ const double t65880 = 0.0; set(over21_33597->v, NM(54), Value(t65880), SITE(40604)); t65880; });
(void)({ const Value t65881[] = {get(r_33593, NM(221), SITE(40605)), r_33593, Value(false)}; call(round13_33583, undefined, t65881, uint32_t(3)); });
}
}
}
}
return V3_33561;
}
// body 108165
Value w4081(const Call& c) { (void)c;   const Value at14_34267 = c.fn->held_()[0]; const Value ex_34265 = c.fn->held_()[1]; const Value eb_34266 = c.fn->held_()[2]; const Value H6_34257 = c.fn->held_()[3];  Value s2_34271 = c[0]; 
return made(SHAPE(602), {at14_34267, ex_34265, eb_34266, get(H6_34257, NM(339), SITE(41250)), Value((truthy(({ const Value t66720 = ({ const Value t66719 = get(s2_34271, NM(1290), SITE(41251)); truthy(t66719) ? t66719 : Value(equal(get(s2_34271, NM(1713), SITE(41252)), TX(2414))); }); truthy(t66720) ? t66720 : Value(equal(get(s2_34271, NM(1713), SITE(41253)), TX(2111))); })) ? 0.0 : 8.0))});
}
// at14 108228
Value f4095(Value x_34348, Value b_34349, Value off3_34334, Value cols_34339, Value sc_34330, Value mid5_34333, double sg_34335, Value out10_34332) { Globals& G = *now_; 
Value p_34350 = f4094(x_34348, cols_34339, sc_34330, mid5_34333, sg_34335, out10_34332); Value o_34351 = ({ const Value t66808[] = {p_34350, add(off3_34334, b_34349)}; call(G.bow2_3190, undefined, t66808, uint32_t(2)); });
return listed({({ Value t66809 = get(p_34350, NM(7), SITE(41343)); add(t66809, Value((num(get(p_34350, NM(128), SITE(41344))) * num(o_34351)))); }), ({ Value t66810 = get(p_34350, NM(108), SITE(41345)); add(t66810, Value((num(get(p_34350, NM(115), SITE(41346))) * num(o_34351)))); })});
}
Value w4095(const Call& c) { (void)c; const Value off3_34334 = c.fn->held_()[0]; const Value cols_34339 = c.fn->held_()[1]; const Value sc_34330 = c.fn->held_()[2]; const Value mid5_34333 = c.fn->held_()[3]; const double sg_34335 = num(c.fn->held_()[4]); const Value out10_34332 = c.fn->held_()[5]; return Value(f4095(c[0], c[1], off3_34334, cols_34339, sc_34330, mid5_34333, sg_34335, out10_34332)); }
// function 108273
Value w4104(const Call& c) { (void)c;   const double n3_34385 = num(c.fn->held_()[0]); const double more7_34397 = num(c.fn->held_()[1]); const double cx_34386 = num(c.fn->held_()[2]); const Value at14_34382 = c.fn->held_()[3]; const Value f3_34381 = c.fn->held_()[4]; const double y_34398 = num(c.fn->held_()[5]); const double cb_34387 = num(c.fn->held_()[6]);  Value __34399 = c[0]; Value e_34400 = c[1]; 
double a2_34401 = (((num(e_34400) / n3_34385) * M_PI) * 2.0); double c2_34402 = std::cos(a2_34401); double s2_34403 = std::sin(a2_34401); double w_34404 = ((more7_34397 + (2.6 * std::sin(((a2_34401 * 3.0) + cx_34386)))) + (1.5 * std::sin(((a2_34401 * 7.0) + 1.0))));
return ({ const Value t66849[] = {Value((cx_34386 + ((Jsign(c2_34402) * Jpow(std::fabs(c2_34402), 0.6)) * ((({ Value t66850 = get(f3_34381, NM(223), SITE(41384)); (num(t66850) - num(get(f3_34381, NM(222), SITE(41385)))); }) / 2.0) + w_34404)))), Value(y_34398), Value((cb_34387 + ((Jsign(s2_34403) * Jpow(std::fabs(s2_34403), 0.6)) * ((({ Value t66851 = get(f3_34381, NM(1716), SITE(41386)); (num(t66851) - num(get(f3_34381, NM(1715), SITE(41387)))); }) / 2.0) + w_34404))))}; call(at14_34382, undefined, t66849, uint32_t(3)); });
}
// at 109359
Value w4166(const Call& c) { (void)c; Value self = c.self;  const Value w_34732 = c.fn->held_()[0]; const Value height_34739 = c.fn->held_()[1]; const Value a0_34737 = c.fn->held_()[2]; const Value H0_34736 = c.fn->held_()[3]; const Value m3_34733 = c.fn->held_()[4];  Value s2_34750 = c[0]; Value t_34751 = c[1]; 
Value q2_34752 = ({ Obj* t67648 = object(13); copyInto(t67648, ({ const Value t67649 = w_34732; ({ const Value t67650[] = {s2_34750, t_34751}; invoke(t67649, NM(53), SITE(41964), t67650, uint32_t(2)); }); })); t67648->put(NM(40), f4155(s2_34750, H0_34736, w_34732, m3_34733)); t67648->put(NM(391), Value(0.0)); t67648->put(NM(438), Value(0.0)); t67648->put(NM(481), Value(0.0)); t67648->put(NM(411), a0_34737); t67648->put(NM(412), TX(174)); t67648->put(NM(483), TX(29)); t67648->put(NM(66), TX(38)); t67648->put(NM(65), Value(0.1)); t67648->put(NM(453), null); t67648->put(NM(485), null); t67648->put(NM(99), null); Value{t67648}; });
if (truthy(({ const Value t67651 = global(NM(50), SITE(41965)); ({ const Value t67652[] = {self, TX(2482)}; invoke(t67651, NM(1746), SITE(41966), t67652, uint32_t(2)); }); }))) {
(void)({ const Value t67653 = self; ({ const Value t67654[] = {q2_34752, s2_34750, t_34751}; invoke(t67653, NM(490), SITE(41967), t67654, uint32_t(3)); }); });
}
return q2_34752;
}
// o 109464
Value f4172(Value d_34804, Value s2_34797) { Globals& G = *now_; 
return (less(s2_34797, Value(0.0), 0) ? Value(((G.EL2_3501 - 0.15) - num(d_34804))) : add(Value((G.ER2_3502 + 0.15)), d_34804));
}
// function 110203
Value w4275(const Call& c) { (void)c;   const Value name_35490 = c.fn->held_()[0];  Value R3_35494 = c[0]; 
return Value((truthy(element(R3_35494, name_35490)) ? 1.0 : 0.0));
}
// draw 112965
Value w4368(const Call& c) { (void)c;   const Value o_35993 = c.fn->held_()[0]; const Value wear4_36000 = c.fn->held_()[1]; const Value p_35999 = c.fn->held_()[2]; const Value K_35994 = c.fn->held_()[3];  Value c2_36021 = c[0]; Value k_36022 = c[1]; 
return ({ Value t69560 = ({ Obj* t69556 = object(24); copyInto(t69556, get(o_35993, NM(112), SITE(43099))); t69556->put(NM(543), wear4_36000); t69556->put(NM(135), get(o_35993, NM(56), SITE(43100))); t69556->put(NM(555), get(o_35993, NM(555), SITE(43101))); t69556->put(NM(77), Value(0.0)); t69556->put(NM(114), Value(1.0)); t69556->put(NM(542), Value(1.0)); t69556->put(NM(284), Value(function(w4369, "tone", 1, {}, 2))); t69556->put(NM(48), f4366(p_35999, 0.5)); t69556->put(NM(558), TX(1559)); t69556->put(NM(188), f4366(p_35999, 0.3)); t69556->put(NM(161), ({ const Value t69558 = ({ const bool t69557 = equal(get(o_35993, NM(56), SITE(43102)), TX(1969)); !t69557 ? Value(t69557) : get(o_35993, NM(1789), SITE(43103)); }); truthy(t69558) ? t69558 : p_35999; })); t69556->put(NM(561), ({ const Value t69559 = get(o_35993, NM(1789), SITE(43104)); truthy(t69559) ? t69559 : p_35999; })); t69556->put(NM(203), TX(2500)); t69556->put(NM(266), TX(2501)); t69556->put(NM(4), Value(1.1)); t69556->put(NM(247), Value(false)); t69556->put(NM(535), Value(false)); t69556->put(NM(574), Value(false)); t69556->put(NM(572), Value(false)); t69556->put(NM(530), Value(0.0)); t69556->put(NM(123), Value(0.0)); t69556->put(NM(326), Value(0.0)); t69556->put(NM(93), Value(true)); Value{t69556}; }); Value t69561 = Value(function(w4370, "", 1, {K_35994, k_36022}, 2)); Value t69562 = Value(function(w4371, "", 1, {k_36022}, 2)); double t69563 = (100.0 * num(k_36022)); f479(c2_36021, t69560, t69561, t69562, t69563, Value(function(w4372, "", 0, {}, 2))); });
}
// function 113367
Value w4442(const Call& c) { (void)c;   const double kS_36105 = num(c.fn->held_()[0]); const double S37_36097 = num(c.fn->held_()[1]); const double sideY_36106 = num(c.fn->held_()[2]); const double TT_36099 = num(c.fn->held_()[3]);  Value p_36450 = c[0]; 
return ({ Value t70806 = element(p_36450, 2.0); f4418(t70806, element(p_36450, 1.0), kS_36105, S37_36097, sideY_36106, TT_36099); });
}
// f3 113374
Value w4445(const Call& c) { (void)c;   const double tw_36107 = num(c.fn->held_()[0]); const double kE_36109 = num(c.fn->held_()[1]); const double S37_36097 = num(c.fn->held_()[2]); const double sideY_36106 = num(c.fn->held_()[3]); const double th2_36108 = num(c.fn->held_()[4]); const double TT_36099 = num(c.fn->held_()[5]);  Value p_36452 = c[0]; 
return ({ Value t70808 = element(p_36452, 0.0); f4419(t70808, element(p_36452, 1.0), Value(0.0), tw_36107, kE_36109, S37_36097, sideY_36106, th2_36108, TT_36099); });
}
// function 113488
Value w4473(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_36091 = c.fn->held_()[0]; const Value O2_36333 = c.fn->held_()[1];  Value z_36552 = c[0]; 
return (less(z_36552, element(({ const Value t70927 = get(E2_36091, NM(652), SITE(43834)); ({ const Value t70928[] = {Value((-1.0))}; invoke(t70927, NM(53), SITE(43835), t70928, uint32_t(1)); }); }), 0.0), 0) ? (truthy(get(E2_36091, NM(206), SITE(43833))) ? ({ const Value t70922[] = {get(E2_36091, NM(206), SITE(43830)), z_36552}; call(G.line4_3618, undefined, t70922, uint32_t(2)); }) : Value(({ Value t70926 = ({ const Value t70923[] = {get(E2_36091, NM(652), SITE(43831)), z_36552}; call(G.line4_3618, undefined, t70923, uint32_t(2)); }); Jmax(num(t70926), num(element(({ const Value t70924 = O2_36333; ({ const Value t70925[] = {Value(Jmax(1.0, num(z_36552)))}; invoke(t70924, NM(53), SITE(43832), t70925, uint32_t(1)); }); }), 1.0))); }))) : null);
}
// see3 113789
double f4537(double a3_37015, double m3_37010, double y02_37011, Box* hood_36120, Value len2_36103, Value Ol_36111) { 
double q2_37016 = 9.0;
{ double d_37017 = 0.15;
for (; (d_37017 < (m3_37010 - 0.02)); (void)(d_37017 = (d_37017 + 0.05))) {
(void)(q2_37016 = ({ double t71109 = q2_37016; Jmin(t71109, ({ double t71108 = ((y02_37011 + a3_37015) - f4536(Value(({ Value t71107 = get(hood_36120->v, NM(235), SITE(43904)); (num(t71107) - (d_37017 * 100.0)); })), len2_36103, Ol_36111)); (t71108 / d_37017); })); }));
} }
return q2_37016;
}
// lam 113948
Value w4553(const Call& c) { Globals& G = *now_; (void)c;     Value P14_37077 = c[0]; const Value t71175 = listOf(c[1]); Value a2_37078 = element(t71175, 0.0); Value b_37079 = element(t71175, 1.0); Value c2_37080 = element(t71175, 2.0); Value d_37081 = element(t71175, 3.0); Value parts4_37082 = c[2]; Value t71176 = c[3]; if (t71176.undef()) t71176 = Value(false); Value up6_37083 = t71176; Value t71177 = c[4]; if (t71177.undef()) t71177 = Value(1.2); Value r_37084 = t71177; Value t71178 = c[5]; if (t71178.undef()) t71178 = TX(1424); Value house7_37085 = t71178; 
(void)({ const Value t71179 = P14_37077; ({ const Value t71180[] = {({ Arr* t71181 = array(1); spread(t71181, ({ const Value t71182 = listed({a2_37078, b_37079, c2_37080, d_37081}); ({ const Value t71183[] = {Value(function(w4554, "", 1, {r_37084}, 2))}; invoke(t71182, NM(16), SITE(43940), t71183, uint32_t(1)); }); })); const Value t71181r = call(G.pp_3624, undefined, t71181->a, uint32_t(t71181->n)); keep(t71181); t71181r; }), house7_37085}; invoke(t71179, NM(96), SITE(43941), t71180, uint32_t(2)); }); });
(void)({ const Value t71184 = P14_37077; ({ const Value t71185[] = {({ Arr* t71186 = array(1); spread(t71186, ({ const Value t71187 = listed({a2_37078, b_37079, c2_37080, d_37081}); ({ const Value t71188[] = {Value(function(w4555, "", 1, {r_37084}, 2))}; invoke(t71187, NM(16), SITE(43942), t71188, uint32_t(1)); }); })); const Value t71186r = call(G.pp_3624, undefined, t71186->a, uint32_t(t71186->n)); keep(t71186); t71186r; }), Value(1.7), house7_37085, Value(1.0)}; invoke(t71184, NM(1804), SITE(43943), t71185, uint32_t(4)); }); });
Value l_37086 = ({ const Value t71191 = ({ const Value t71189 = parts4_37082; ({ const Value t71190[] = {TX(197)}; invoke(t71189, NM(20), SITE(43944), t71190, uint32_t(1)); }); }); ({ const Value t71192[] = {Value(function(w4556, "", 1, {}, 2))}; invoke(t71191, NM(16), SITE(43945), t71192, uint32_t(1)); }); }); Value all6_37087 = ({ const Value t71193 = l_37086; ({ const Value t71194[] = {Value(function(w4557, "", 2, {}, 2)), Value(0.0)}; invoke(t71193, NM(498), SITE(43946), t71194, uint32_t(2)); }); });
double t_37089 = 0.0;
for (Walk t71195(l_37086); t71195.next();) { const Value t71196 = listOf(t71195.now()); Value k_37097 = element(t71196, 0.0); Value n3_37098 = element(t71196, 1.0);
{
double t0_37099 = ({ double t71197 = t_37089; (t71197 + (truthy(t_37089) ? 0.012 : 0.0)); }); double t1_37100 = (t_37089 = ({ double t71198 = t_37089; (t71198 + (num(n3_37098) / num(all6_37087))); })); Value q2_37101 = (truthy(up6_37083) ? listed({f4558(0.0, t0_37099, a2_37078, b_37079, d_37081, c2_37080), f4558(1.0, t0_37099, a2_37078, b_37079, d_37081, c2_37080), f4558(1.0, t1_37100, a2_37078, b_37079, d_37081, c2_37080), f4558(0.0, t1_37100, a2_37078, b_37079, d_37081, c2_37080)}) : listed({f4558(t0_37099, 0.0, a2_37078, b_37079, d_37081, c2_37080), f4558(t1_37100, 0.0, a2_37078, b_37079, d_37081, c2_37080), f4558(t1_37100, 1.0, a2_37078, b_37079, d_37081, c2_37080), f4558(t0_37099, 1.0, a2_37078, b_37079, d_37081, c2_37080)})); Value e_37102 = ({ Arr* t71199 = array(1); spread(t71199, ({ const Value t71200 = q2_37101; ({ const Value t71201[] = {Value(function(w4559, "", 1, {r_37084}, 2))}; invoke(t71200, NM(16), SITE(43947), t71201, uint32_t(1)); }); })); const Value t71199r = call(G.pp_3624, undefined, t71199->a, uint32_t(t71199->n)); keep(t71199); t71199r; });
if (equal(k_37097, TX(1372))) {
continue;
}
(void)({ const Value t71202 = P14_37077; ({ const Value t71203[] = {k_37097, e_37102}; invoke(t71202, NM(257), SITE(43948), t71203, uint32_t(2)); }); });
if (truthy(({ const Value t71204[] = {P14_37077}; call(G.dim9_3634, undefined, t71204, uint32_t(1)); }))) {
{
double y02_37104 = num(({ const Value t71205 = global(NM(14), SITE(43949)); ({ Arr* t71206 = array(1); spread(t71206, ({ const Value t71207 = q2_37101; ({ const Value t71208[] = {Value(function(w4560, "", 1, {}, 2))}; invoke(t71207, NM(16), SITE(43950), t71208, uint32_t(1)); }); })); const Value t71206r = invoke(t71205, NM(287), SITE(43951), t71206->a, uint32_t(t71206->n)); keep(t71206); t71206r; }); })); double y12_37105 = num(({ const Value t71209 = global(NM(14), SITE(43952)); ({ Arr* t71210 = array(1); spread(t71210, ({ const Value t71211 = q2_37101; ({ const Value t71212[] = {Value(function(w4561, "", 1, {}, 2))}; invoke(t71211, NM(16), SITE(43953), t71212, uint32_t(1)); }); })); const Value t71210r = invoke(t71209, NM(288), SITE(43954), t71210->a, uint32_t(t71210->n)); keep(t71210); t71210r; }); }));
(void)({ const Value t71213 = P14_37077; ({ const Value t71214[] = {e_37102, Value(y02_37104), Value(y12_37105), listed({listed({Value(0.0), TX(1424), Value(0.32)}), listed({Value(0.45), TX(1424), Value(0.0)}), listed({Value(0.8), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t71213, NM(1805), SITE(43955), t71214, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// function 113950
Value w4555(const Call& c) { (void)c;   const Value r_37084 = c.fn->held_()[0];  Value q2_37091 = c[0]; 
return ({ Arr* t71216 = array(2); spread(t71216, q2_37091); t71216->push(add(r_37084, Value(1.0))); Value{t71216}; });
}
// function 151381
Value w4838(const Call& c) { (void)c;     Value f3_38750 = c[0]; 
return get(f3_38750, NM(477), SITE(46352));
}
// function 152673
Value w4971(const Call& c) { (void)c;     Value d_39122 = c[0]; 
return get(d_39122, NM(1861), SITE(47294));
}
// function 154568
Value w5080(const Call& c) { (void)c;     Value c2_39531 = c[0]; 
return add(TX(3286), c2_39531);
}
// view9 155590
Value w5212(const Call& c) { Globals& G = *now_; (void)c;     Value s2_39948 = c[0]; Value t79061 = c[1]; if (t79061.undef()) t79061 = TX(2892); Value screen5_39949 = t79061; Value arg_39950 = c[2]; 
Value v_39951 = (truthy(get(s2_39948, NM(1993), SITE(50357))) ? ({ const Value t79062 = G.V2_4864; ({ const Value t79063[] = {s2_39948}; invoke(t79062, NM(1993), SITE(50348), t79063, uint32_t(1)); }); }) : (truthy(get(s2_39948, NM(479), SITE(50356))) ? ({ const Value t79064 = G.V2_4864; ({ const Value t79065[] = {s2_39948}; invoke(t79064, NM(1346), SITE(50349), t79065, uint32_t(1)); }); }) : (truthy(get(s2_39948, NM(2034), SITE(50355))) ? (equal(get(get(s2_39948, NM(2034), SITE(50352)), NM(1755), SITE(50353)), TX(512)) ? ({ const Value t79066 = G.V2_4864; ({ const Value t79067[] = {s2_39948}; invoke(t79066, NM(48), SITE(50350), t79067, uint32_t(1)); }); }) : ({ const Value t79068 = G.V2_4864; ({ const Value t79069[] = {s2_39948}; invoke(t79068, NM(2164), SITE(50351), t79069, uint32_t(1)); }); })) : ({ const Value t79071 = ({ const Value t79070 = element(G.V2_4864, screen5_39949); truthy(t79070) ? t79070 : get(G.V2_4864, NM(1900), SITE(50354)); }); ({ const Value t79072[] = {s2_39948, arg_39950}; call(t79071, undefined, t79072, uint32_t(2)); }); }))));
(void)({ const Value t79074 = v_39951; Value t79073 = get(t79074, NM(1835), SITE(50358)); if (!truthy(t79073)) { t79073 = ({ const Value t79075[] = {s2_39948}; call(G.base9_4860, undefined, t79075, uint32_t(1)); }); set(t79074, NM(1835), t79073, SITE(50359)); } t79073; });
(void)({ const Value t79077 = v_39951; Value t79076 = get(t79077, NM(1955), SITE(50360)); if (!truthy(t79076)) { t79076 = Value(array()); set(t79077, NM(1955), t79076, SITE(50361)); } t79076; });
for (Walk t79078(get(v_39951, NM(1955), SITE(50362))); t79078.next();) { Value g_39952 = t79078.now();
(void)({ const Value t79081 = ({ const Value t79079 = get(g_39952, NM(1952), SITE(50363)); ({ const Value t79080[] = {Value(function(w5213, "", 1, {s2_39948}, 2))}; invoke(t79079, NM(16), SITE(50364), t79080, uint32_t(1)); }); }); set(g_39952, NM(1952), t79081, SITE(50365)); t79081; });
}
return v_39951;
}
// function 158120
Value w5398(const Call& c) { (void)c;   const Value d_40635 = c.fn->held_()[0];  Value q2_40644 = c[0]; 
return Value((num(q2_40644) * (0.2 + (0.8 * num(d_40635)))));
}
// function 158759
Value w5440(const Call& c) { (void)c;   const Value R3_40807 = c.fn->held_()[0];  Value q2_40835 = c[0]; 
return Value((num(q2_40835) * (0.86 + (0.28 * num(call(R3_40807, undefined, nullptr, uint32_t(0)))))));
}
// function 158855
Value w5458(const Call& c) { (void)c;   const Value dim12_40810 = c.fn->held_()[0];  Value p2_40881 = c[0]; 
(void)({ const Value t81250 = p2_40881; ({ const Value t81251[] = {Value(0.18), Value(0.26), Value(0.5)}; invoke(t81250, NM(315), SITE(51643), t81251, uint32_t(3)); }); });
(void)({ const Value t81252 = p2_40881; ({ const Value t81253[] = {TX(4122), ({ const Value t81254 = p2_40881; ({ const Value t81255[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), listed({Value(0.0), ({ const Value t81256[] = {TX(4123)}; call(dim12_40810, undefined, t81256, uint32_t(1)); })}), listed({Value(0.4), ({ const Value t81257[] = {TX(4124)}; call(dim12_40810, undefined, t81257, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t81258[] = {TX(3981)}; call(dim12_40810, undefined, t81258, uint32_t(1)); })})}; invoke(t81254, NM(236), SITE(51644), t81255, uint32_t(7)); }); })}; invoke(t81252, NM(217), SITE(51645), t81253, uint32_t(2)); }); });
(void)({ const Value t81259 = p2_40881; ({ const Value t81260[] = {Value(0.07), Value(0.64), Value(0.22), Value(0.06), ({ const Value t81261[] = {TX(1697)}; call(dim12_40810, undefined, t81261, uint32_t(1)); })}; invoke(t81259, NM(126), SITE(51646), t81260, uint32_t(5)); }); });
return undefined;
}
// at 161080
Value w5667(const Call& c) { Globals& G = *now_; (void)c;   const Value r_41483 = c.fn->held_()[0]; const bool v_41481 = truthy(c.fn->held_()[1]); const Value d_41478 = c.fn->held_()[2]; const Value G16_41480 = c.fn->held_()[3]; const Value z_41484 = c.fn->held_()[4]; const Value X_41482 = c.fn->held_()[5];  Value t_41485 = c[0]; 
Value k_41486 = ({ const Value t82916 = r_41483; ({ const Value t82917[] = {t_41485}; invoke(t82916, NM(53), SITE(52556), t82917, uint32_t(1)); }); });
if (v_41481) {
(void)({ const double t82918 = 1.0; set(k_41486, NM(667), Value(t82918), SITE(52557)); t82918; });
}
return ({ Obj* t82919 = object(2); copyInto(t82919, ({ const Value t82920[] = {d_41478, G16_41480, t_41485}; call(G.dead_5111, undefined, t82920, uint32_t(3)); })); t82919->put(NM(2189), listed({({ const Value t82921 = z_41484; ({ const Value t82922[] = {t_41485}; invoke(t82921, NM(53), SITE(52558), t82922, uint32_t(1)); }); }), k_41486, made(SHAPE(921), {TX(2880), Value((num(X_41482) - 0.05)), Value(1.0), TX(941), t_41485})})); Value{t82919}; });
}
// function 161130
Value w5689(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41542 = c[0]; 
return ({ const Value t83023[] = {p2_41542, Value(0.5)}; call(G.sack_1576, undefined, t83023, uint32_t(2)); });
}
// function 161566
Value w5777(const Call& c) { (void)c;   const Value w_41880 = c.fn->held_()[0]; const Value G16_41878 = c.fn->held_()[1]; const Value n3_41879 = c.fn->held_()[2]; const Value c2_41877 = c.fn->held_()[3];  Value p2_41899 = c[0]; 
(void)({ const Value t83718 = p2_41899; ({ const Value t83719[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t83718, NM(315), SITE(53080), t83719, uint32_t(3)); }); });
(void)({ const Value t83720 = p2_41899; ({ const Value t83721[] = {Value(0.0), get(w_41880, NM(126), SITE(53081)), Value(function(w5778, "", 1, {G16_41878, n3_41879, c2_41877}, 2))}; invoke(t83720, NM(431), SITE(53082), t83721, uint32_t(3)); }); });
return undefined;
}
// at 161578
Value w5781(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_41909 = num(c.fn->held_()[0]); const Value c2_41901 = c.fn->held_()[1]; const Value wx_41910 = c.fn->held_()[2]; const double dir_41911 = num(c.fn->held_()[3]); const double F6_41908 = num(c.fn->held_()[4]); const Value ex_41905 = c.fn->held_()[5]; const double y02_41912 = num(c.fn->held_()[6]); const double up6_41907 = num(c.fn->held_()[7]); const bool lift6_41906 = truthy(c.fn->held_()[8]); const double mouth2_41913 = num(c.fn->held_()[9]); const Value mx_41904 = c.fn->held_()[10]; const Value d_41903 = c.fn->held_()[11]; const Value G16_41902 = c.fn->held_()[12];  Value t_41915 = c[0]; 
if (less(t_41915, Value(cut3_41909), 0)) {
{
double run9_41921 = ({ Value t83729 = ({ const Value t83727[] = {t_41915, Value(0.6), Value(0.75)}; call(G.S21_5141, undefined, t83727, uint32_t(3)); }); (num(t83729) * (1.0 - (0.55 * num(({ const Value t83728[] = {t_41915, Value(1.5), Value(cut3_41909)}; call(G.S21_5141, undefined, t83728, uint32_t(3)); }))))); }); Value m4_41922 = ({ Value t83730 = get(c2_41901, NM(909), SITE(53093)); Value t83731 = listed({listed({Value(0.0), wx_41910, TX(1418), made(SHAPE(104), {TX(3932)})}), listed({Value(0.9), wx_41910, TX(61), made(SHAPE(104), {TX(781)})})}); f5320(t_41915, t83730, t83731, made(SHAPE(967), {Value(dir_41911), Value(F6_41908)})); });
if (less(t_41915, Value(0.9), 0)) {
(void)({ double t83733 = (num(ex_41905) - (dir_41911 * 0.12)); f5321(m4_41922, Value(t83733), Value((Jmin(y02_41912, (F6_41908 + 1.92)) + (0.03 * num(({ const Value t83732[] = {Value(Jmin(num(t_41915), 0.6)), Value(0.02)}; call(G.swing2_4918, undefined, t83732, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(968), {made(SHAPE(247), {Value(up6_41907)}), Value(up6_41907), Value(!lift6_41906), listed({m4_41922}), listed({Value(function(w5782, "", 1, {ex_41905, Value(F6_41908), Value(lift6_41906), t_41915, Value(run9_41921), Value(y02_41912), Value(mouth2_41913)}, 2))})});
}
}
double u_41916 = (num(t_41915) - cut3_41909); Value m3_41917 = ({ Value t83734 = get(c2_41901, NM(909), SITE(53094)); Value t83735 = listed({listed({Value(0.0), mx_41904, TX(4082)})}); f5320(Value(u_41916), t83734, t83735, made(SHAPE(183), {Value((-num(d_41903)))})); }); double tilt2_41918 = ({ Value t83738 = ({ const Value t83736[] = {Value(u_41916), Value(0.25), Value(0.6)}; call(G.S21_5141, undefined, t83736, uint32_t(3)); }); (num(t83738) * (1.0 - num(({ const Value t83737[] = {Value(u_41916), Value(1.7), Value(2.0)}; call(G.S21_5141, undefined, t83737, uint32_t(3)); })))); }); double hx7_41919 = (num(mx_41904) - (num(d_41903) * 0.42)); Value hy2_41920 = ({ const Value t83739[] = {Value(1.18), add(get(G16_41902, NM(2180), SITE(53095)), Value(0.34)), ({ const Value t83740[] = {Value(u_41916), Value(0.1), Value(0.4)}; call(G.S21_5141, undefined, t83740, uint32_t(3)); })}; call(G.mix27_5137, undefined, t83739, uint32_t(3)); });
(void)f5321(m3_41917, Value(hx7_41919), hy2_41920, made(SHAPE(943), {Value(1.0), Value((-0.12))}));
return made(SHAPE(969), {made(SHAPE(970), {Value((1.0 - num(({ const Value t83741[] = {Value(u_41916), Value(1.9), Value(2.2)}; call(G.S21_5141, undefined, t83741, uint32_t(3)); }))))}), listed({m3_41917}), listed({Value(function(w5785, "", 1, {Value(hx7_41919), hy2_41920, c2_41901, Value(tilt2_41918), d_41903, G16_41902}, 2))})});
}
// pipe4 161699
Value f5813(Value c2_42022) { Globals& G = *now_; 
const Value t83913 = c2_42022; needObject(t83913); Value G16_42023 = get(t83913, NM(425), SITE(53181)); bool lift6_42024 = equal(get(c2_42022, NM(909), SITE(53182)), TX(2886)); double up6_42025 = (lift6_42024 ? 1.55 : 0.0); double F6_42026 = (lift6_42024 ? 0.0 : (-G.DEEP4_4889)); double X_42027 = (lift6_42024 ? (({ Value t83914 = get(get(G16_42023, NM(533), SITE(53183)), NM(7), SITE(53184)); (num(t83914) - num(get(get(G16_42023, NM(533), SITE(53185)), NM(126), SITE(53186)))); }) - 0.02) : (num(get(G16_42023, NM(128), SITE(53187))) - 1.25)); double y02_42028 = (num(add(Value(up6_42025), get(G16_42023, NM(528), SITE(53188)))) - 0.08); double mx_42029 = (X_42027 + 0.75); Value HITS_42030 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(848), {TX(3931), listed({Value((X_42027 + 0.3)), Value((lift6_42024 ? 1.4 : 0.0)), Value(1.6)}), Value(4.6), listed({Value(0.8), Value(3.4)}), listed({listed({Value(1.2), get(c2_42022, NM(909), SITE(53189)), TX(3931)})}), ({ Arr* t83915 = array(3); spread(t83915, ({ const Value t83916[] = {HITS_42030, TX(3936)}; call(G.cue_4923, undefined, t83916, uint32_t(2)); })); t83915->push(listed({Value(1.28), TX(3937)})); spread(t83915, ({ const Value t83917[] = {({ const Value t83918[] = {Value(2.82), Value(4.6)}; call(G.backs2_4919, undefined, t83918, uint32_t(2)); }), TX(3932)}; call(G.cue_4923, undefined, t83917, uint32_t(2)); })); Value{t83915}; }), Value(function(w5814, "at", 1, {c2_42022, Value(mx_42029), Value(F6_42026), Value(y02_42028), Value(X_42027), HITS_42030, Value(up6_42025), Value(lift6_42024)}, 0))});
}
Value w5813(const Call& c) { (void)c;  return Value(f5813(c[0])); }
// function 164118
Value w5878(const Call& c) { (void)c;   const Value cx_42300 = c.fn->held_()[0]; const Value cy_42301 = c.fn->held_()[1];  Value a2_42307 = c[0]; Value r_42308 = c[1]; 
return listed({add(cx_42300, Value((std::cos(num(a2_42307)) * num(r_42308)))), add(cy_42301, Value((std::sin(num(a2_42307)) * num(r_42308))))});
}
// sold 164384
Value f5906(Value c2_42448, Value d_42449) { Globals& G = *now_; 
const Value t84667 = c2_42448; needObject(t84667); Value P14_42450 = get(t84667, NM(633), SITE(53713)); Value G16_42451 = get(t84667, NM(425), SITE(53714)); Value a2_42452 = ({ const Value t84668[] = {P14_42450}; call(G.spot4_5237, undefined, t84668, uint32_t(1)); }); bool dealer2_42453 = equal(get(d_42449, NM(909), SITE(53715)), TX(4575)); Value b_42454 = (dealer2_42453 ? TX(4575) : (equal(get(d_42449, NM(909), SITE(53716)), TX(721)) ? TX(4424) : TX(3315))); Value f3_42455 = get(G16_42451, NM(359), SITE(53717)); Value z_42456 = ({ const Value t84669[] = {b_42454, add(a2_42452, Value(0.2))}; construct(G.Way2_4924, t84669, uint32_t(2)); }); Value X_42457 = add(({ Value t84670 = get(f3_42455, NM(7), SITE(53718)); add(t84670, get(f3_42455, NM(126), SITE(53719))); }), Value(0.2));
(void)({ const Value t84677 = ({ const Value t84675 = ({ const Value t84673 = ({ const Value t84671 = z_42456; ({ const Value t84672[] = {Value((-1.0))}; invoke(t84671, NM(644), SITE(53720), t84672, uint32_t(1)); }); }); ({ const Value t84674[] = {TX(762), Value(0.8)}; invoke(t84673, NM(922), SITE(53721), t84674, uint32_t(2)); }); }); ({ const Value t84676[] = {X_42457, Value(1.1)}; invoke(t84675, NM(918), SITE(53722), t84676, uint32_t(2)); }); }); ({ const Value t84678[] = {Value((-1.0))}; invoke(t84677, NM(644), SITE(53723), t84678, uint32_t(1)); }); });
Value kick_42458 = add(get(z_42456, NM(122), SITE(53724)), Value(0.45));
(void)({ const Value t84685 = ({ const Value t84683 = ({ const Value t84681 = ({ const Value t84679 = z_42456; ({ const Value t84680[] = {TX(765), Value(1.1)}; invoke(t84679, NM(922), SITE(53725), t84680, uint32_t(2)); }); }); ({ const Value t84682[] = {(dealer2_42453 ? TX(920) : TX(789)), Value(2.0), (dealer2_42453 ? made(SHAPE(104), {TX(93)}) : Value(object()))}; invoke(t84681, NM(922), SITE(53726), t84682, uint32_t(3)); }); }); ({ const Value t84684[] = {a2_42452, Value(1.2)}; invoke(t84683, NM(918), SITE(53727), t84684, uint32_t(2)); }); }); ({ const Value t84686[] = {Value(1.0)}; invoke(t84685, NM(644), SITE(53728), t84686, uint32_t(1)); }); });
Value t1_42459 = add(get(z_42456, NM(122), SITE(53729)), Value(1.6));
(void)({ const Value t84689 = ({ const Value t84687 = z_42456; ({ const Value t84688[] = {TX(58), Value(1.2)}; invoke(t84687, NM(922), SITE(53730), t84688, uint32_t(2)); }); }); ({ const Value t84690[] = {TX(61), Value(5.4)}; invoke(t84689, NM(922), SITE(53731), t84690, uint32_t(2)); }); });
Value t2_42460 = add(t1_42459, Value(3.4)); bool back5_42461 = equal(get(d_42449, NM(909), SITE(53732)), TX(3903)); Value len0_42462 = get(z_42456, NM(122), SITE(53733));
(void)({ const Value t84696 = ({ const Value t84693 = ({ const Value t84691 = z_42456; ({ const Value t84692[] = {Value((-1.0))}; invoke(t84691, NM(644), SITE(53734), t84692, uint32_t(1)); }); }); ({ const Value t84694[] = {(truthy(({ const Value t84695[] = {G16_42451}; call(G.pushed2_5242, undefined, t84695, uint32_t(1)); })) ? Value((num(get(get(G16_42451, NM(359), SITE(53735)), NM(7), SITE(53736))) - 0.25)) : get(G16_42451, NM(128), SITE(53737))), Value(1.6)}; invoke(t84693, NM(918), SITE(53738), t84694, uint32_t(2)); }); }); ({ const Value t84697[] = {Value(1.0)}; invoke(t84696, NM(75), SITE(53739), t84697, uint32_t(1)); }); });
Value go4_42463 = add(get(z_42456, NM(122), SITE(53740)), Value(0.4)); Value len2_42464 = add(go4_42463, Value(3.4)); Value foot8_42465 = ({ const Value t84698[] = {G16_42451}; call(G.pushed2_5242, undefined, t84698, uint32_t(1)); }); bool girls_42466 = (equal(get(d_42449, NM(909), SITE(53741)), TX(721)) && !truthy(foot8_42465)); Value line8_42467 = ({ Value t84699 = made(SHAPE(1010), {TX(4576), TX(4577), TX(4578), TX(4579)}); element(t84699, get(d_42449, NM(909), SITE(53742))); });
return made(SHAPE(1008), {len2_42464, ({ const Value t84700[] = {P14_42450, G16_42451}; call(G.look5_5238, undefined, t84700, uint32_t(2)); }), (girls_42466 ? listed({add(kick_42458, Value(2.2))}) : (truthy(foot8_42465) ? null : listed({add(go4_42463, Value(0.1))}))), Value((truthy(foot8_42465) ? 0.0 : (num(len2_42464) - 0.1))), ({ Arr* t84701 = array(2); t84701->push(listed({(back5_42461 ? add(t1_42459, Value(0.9)) : add(kick_42458, Value(0.5))), b_42454, line8_42467})); spread(t84701, (equal(get(d_42449, NM(909), SITE(53743)), TX(721)) ? listed({listed({add(kick_42458, Value(3.6)), TX(721), TX(4580)})}) : (dealer2_42453 ? listed({listed({add(t1_42459, Value(1.2)), b_42454, TX(4581)})}) : Value(array())))); Value{t84701}; }), ({ Arr* t84702 = array(4); t84702->push(listed({kick_42458, TX(4417), Value(0.0), Value(0.6)})); t84702->push(listed({t1_42459, TX(693), Value(2.0), Value(0.7)})); t84702->push(listed({t2_42460, TX(951), Value(0.0), Value(0.7)})); spread(t84702, (truthy(foot8_42465) ? Value(array()) : listed({listed({get(z_42456, NM(122), SITE(53744)), TX(1066), Value(0.0), Value(0.4)})}))); Value{t84702}; }), Value(function(w5907, "at", 1, {G16_42451, go4_42463, z_42456, a2_42452, t1_42459, kick_42458, t2_42460, Value(back5_42461), Value(dealer2_42453), len0_42462, d_42449, f3_42455, Value(girls_42466), foot8_42465, b_42454, P14_42450}, 0))});
}
// restage 173123
Value f6042() { Globals& G = *now_; 
if (truthy(get(G.S36_5579, NM(1783), SITE(54901)))) {
{
if (truthy(({ Value t85980; t85980 = ({ const Value t85981 = get(G.S36_5579, NM(336), SITE(54902)); if (t85981.none()) goto L85979; get(t85981, NM(329), SITE(54903)); }); L85979: t85980; }))) {
(void)f6066(TX(4802), undefined);
}
return undefined;
}
}
(void)({ Value t85984 = G.S36_5579; ({ const double t85983 = ({ const double t85982 = 0.0; set(G.S36_5579, NM(1865), Value(t85982), SITE(54904)); t85982; }); set(t85984, NM(535), Value(t85983), SITE(54905)); t85983; }); });
(void)call(G.pedals_5626, undefined, nullptr, uint32_t(0));
Value t_42977 = get(G.host3_5560, NM(939), SITE(54906)); bool dead2_42978 = less(get(t_42977, NM(1839), SITE(54907)), Value(0.0), 2);
(void)({ const Value t85985 = G.host3_5560; ({ const Value t85986[] = {TX(4803)}; invoke(t85985, NM(2317), SITE(54908), t85986, uint32_t(1)); }); });
if ((less(get(get(G.S36_5579, NM(2327), SITE(54909)), NM(2328), SITE(54910)), Value(2.0), 0) && (((less(get(t_42977, NM(1839), SITE(54911)), Value(100.0), 0) || less(get(t_42977, NM(1846), SITE(54912)), Value(100.0), 0)) || less(get(t_42977, NM(1695), SITE(54913)), Value(100.0), 0)) || less(get(t_42977, NM(1920), SITE(54914)), Value(0.0), 1)))) {
{
(void)f6022();
if ((equal(get(get(G.S36_5579, NM(2327), SITE(54915)), NM(2328), SITE(54916)), Value(0.0)) && dead2_42978)) {
(void)({ const Value t85987 = G.host3_5560; ({ const Value t85988[] = {TX(3177), made(SHAPE(1053), {Value(false)})}; invoke(t85987, NM(2317), SITE(54917), t85988, uint32_t(2)); }); });
}
}
}
if ((((equal(get(get(G.S36_5579, NM(2327), SITE(54918)), NM(2328), SITE(54919)), Value(0.0)) && !dead2_42978) && equal(get(t_42977, NM(1755), SITE(54920)), Value(5.0))) && !less(get(t_42977, NM(1394), SITE(54921)), Value(0.0), 1))) {
(void)({ const Value t85989 = G.host3_5560; ({ const Value t85990[] = {TX(3177), made(SHAPE(1053), {Value(false)})}; invoke(t85989, NM(2317), SITE(54922), t85990, uint32_t(2)); }); });
}
(void)f6031();
if (({ ({ Value t85993 = G.S36_5579; ({ const Value t85992 = add(({ const Value t85991 = get(G.S36_5579, NM(1449), SITE(54923)); truthy(t85991) ? t85991 : Value(0.0); }), Value(1.0)); set(t85993, NM(1449), t85992, SITE(54924)); t85992; }); }); ((Jmod(num(get(G.S36_5579, NM(1449), SITE(54925))), 3.0) == 1.0)); })) {
{
if ((!looseEqual(({ Value t85995; t85995 = ({ const Value t85996 = get(G.S36_5579, NM(2343), SITE(54926)); if (t85996.none()) goto L85994; get(t85996, NM(110), SITE(54927)); }); L85994: t85995; }), null) && ({ Value t85997 = get(get(G.S36_5579, NM(2343), SITE(54928)), NM(110), SITE(54929)); !equal(t85997, get(G.S36_5579, NM(110), SITE(54930))); }))) {
{
(void)({ const Value t85998 = G.pa_5561; ({ const Value t85999[] = {Value(1.0), Value(0.4), TX(26), add(TX(2525), ({ const Value t86000[] = {get(G.S36_5579, NM(110), SITE(54931))}; call(G.engineOf_88, undefined, t86000, uint32_t(1)); }))}; invoke(t85998, NM(967), SITE(54932), t85999, uint32_t(4)); }); });
(void)({ const Value t86001 = G.pa_5561; ({ const Value t86002[] = {Value(1.0), Value(0.3), TX(4804), add(TX(2525), ({ const Value t86003[] = {get(get(G.S36_5579, NM(2343), SITE(54933)), NM(110), SITE(54934))}; call(G.engineOf_88, undefined, t86003, uint32_t(1)); }))}; invoke(t86001, NM(967), SITE(54935), t86002, uint32_t(4)); }); });
}
} else {
if (truthy(({ const double t86006 = Jmod(num(get(G.S36_5579, NM(1449), SITE(54936))), 2.0); !truthy(t86006) ? Value(t86006) : ({ const Value t86004 = G.pa_5561; ({ const Value t86005[] = {add(TX(4805), get(G.S36_5579, NM(110), SITE(54937)))}; invoke(t86004, NM(57), SITE(54938), t86005, uint32_t(1)); }); }); }))) {
(void)({ const Value t86007 = G.pa_5561; ({ const Value t86008[] = {Value(1.0), Value(0.4), add(TX(4805), get(G.S36_5579, NM(110), SITE(54939)))}; invoke(t86007, NM(967), SITE(54940), t86008, uint32_t(3)); }); });
} else {
(void)({ const Value t86009 = G.pa_5561; ({ const Value t86010[] = {Value(1.0), Value(0.4), TX(26), add(TX(2525), ({ const Value t86011[] = {get(G.S36_5579, NM(110), SITE(54941))}; call(G.engineOf_88, undefined, t86011, uint32_t(1)); }))}; invoke(t86009, NM(967), SITE(54942), t86010, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
Value w6042(const Call& c) { (void)c;  return Value(f6042()); }
// send 175528
Value w6091(const Call& c) { Globals& G = *now_; (void)c;     Value k_43155 = c[0]; Value v_43156 = c[1]; 
return ({ const Value t87347 = G.host3_5560; ({ const Value t87348[] = {TX(2732), made(SHAPE(1052), {k_43155, v_43156})}; invoke(t87347, NM(2317), SITE(56457), t87348, uint32_t(2)); }); });
}
// berth 652
Value w6188(const Call& c) { Globals& G = *now_; (void)c;     Value w_43392 = c[0]; 
return ((!truthy(get(G.low_60, NM(2366), SITE(57108))) || !truthy(call(G.there_61, undefined, nullptr, uint32_t(0)))) ? ({ const Value t87987[] = {w_43392}; call(G.flanks_70, undefined, t87987, uint32_t(1)); }) : (truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0))) ? (truthy(({ const bool t87988 = !truthy(get(G.EYE_73, NM(1783), SITE(57106))); !t87988 ? Value(t87988) : get(G.HUD_63, NM(218), SITE(57107)); })) ? listed({Value(6.0), add(call(G.slim_67, undefined, nullptr, uint32_t(0)), Value(8.0))}) : listed({add(call(G.slim_67, undefined, nullptr, uint32_t(0)), Value(20.0)), (truthy(get(G.EYE_73, NM(1783), SITE(57105))) ? Value(14.0) : add(call(G.slim_67, undefined, nullptr, uint32_t(0)), Value(20.0)))})) : listed({({ const Value t87989[] = {Value((num(w_43392) * 0.2)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t87989, uint32_t(3)); }), Value(0.0)})));
}
// draw 854
Value w6220(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_43537 = c[0]; 
Value x_43538 = ({ const Value t88291 = get(self, NM(77), SITE(57384)); invoke(t88291, NM(1188), SITE(57385), nullptr, uint32_t(0)); });
if ((!truthy(x_43538) || !truthy(get(self, NM(401), SITE(57386))))) {
return undefined;
}
const Value t88292 = get(self, NM(77), SITE(57387)); needObject(t88292); Value w_43539 = get(t88292, NM(4), SITE(57388)); Value h4_43540 = get(t88292, NM(182), SITE(57389)); double lh_43541 = (num(h4_43540) / num(lengthOf(get(self, NM(401), SITE(57390)), SITE(57391)))); double L3_43542 = 0.0; double R3_43543 = ((lh_43541 < 40.0) ? 84.0 : 62.0); double W8_43544 = (num(w_43539) - R3_43543);
(void)({ const Value t88293 = get(self, NM(77), SITE(57392)); ({ const Value t88294[] = {Value(function(w6221, "", 1, {Value(L3_43542), Value(lh_43541), w_43539, Value(R3_43543), Value(W8_43544), h4_43540, self}, 2))}; invoke(t88293, NM(2470), SITE(57393), t88294, uint32_t(1)); }); });
double cnt_43545 = ({ Value t88295 = get(self, NM(110), SITE(57394)); Jmin(num(t88295), num(get(self, NM(115), SITE(57395)))); }); double dx_43546 = (W8_43544 / (num(get(self, NM(115), SITE(57396))) - 1.0));
(void)({ const Value t88296 = get(self, NM(401), SITE(57397)); ({ const Value t88297[] = {Value(function(w6223, "", 2, {Value(lh_43541), x_43538, Value(cnt_43545), Value(W8_43544), Value(dx_43546), t_43537, w_43539, self}, 2))}; invoke(t88296, NM(21), SITE(57398), t88297, uint32_t(1)); }); });
return undefined;
}
// X 922
double f6229(double i_43593, double a2_43577, double b_43578, Value w_43574) { 
return (((i_43593 - a2_43577) / ((b_43578 - 1.0) - a2_43577)) * num(w_43574));
}
// topOf2 1091
Value f6258(Value km_43732, Value U2_43695) { 
return (f6257(U2_43695) ? Value((std::ceil((((num(km_43732) / 1.609) - 7.0) / 20.0)) * 20.0)) : km_43732);
}
// live 1348
Value w6285(const Call& c) { (void)c;   const Value press3_43691 = c.fn->held_()[0]; const Value oilP2_43687 = c.fn->held_()[1]; const Value water5_43689 = c.fn->held_()[2]; const Value fuel2_43690 = c.fn->held_()[3]; const Value clamp52_43686 = c.fn->held_()[4]; const Value TALL9_43699 = c.fn->held_()[5]; const Value num22_43693 = c.fn->held_()[6]; const Value clk2_43684 = c.fn->held_()[7]; const Value TOP13_43706 = c.fn->held_()[8]; const Value bodyOf3_43696 = c.fn->held_()[9]; const Value U2_43695 = c.fn->held_()[10];  Value p_43883 = c[0]; Value S37_43884 = c[1]; Value D9_43885 = c[2]; Value v_43886 = c[3]; 
Value t_43887 = get(v_43886, NM(122), SITE(57881));
(void)({ const Value t89002 = listed({({ const Value t88998[] = {t_43887, D9_43885}; call(press3_43691, undefined, t88998, uint32_t(2)); }), ({ const Value t88999[] = {t_43887}; call(oilP2_43687, undefined, t88999, uint32_t(1)); }), ({ const Value t89000[] = {t_43887}; call(water5_43689, undefined, t89000, uint32_t(1)); }), ({ const Value t89001[] = {t_43887, D9_43885}; call(fuel2_43690, undefined, t89001, uint32_t(2)); })}); ({ const Value t89003[] = {Value(function(w6286, "", 2, {clamp52_43686, p_43883}, 2))}; invoke(t89002, NM(21), SITE(57882), t89003, uint32_t(1)); }); });
(void)({ const Value t89004 = p_43883; ({ const Value t89005[] = {get(v_43886, NM(35), SITE(57883)), Value((-68.0)), Value(36.0), Value(15.0), ({ const Value t89006 = v_43886; ({ const Value t89007[] = {TX(4528), TX(5274)}; invoke(t89006, NM(239), SITE(57884), t89007, uint32_t(2)); }); }), ({ Obj* t89008 = object(2); copyInto(t89008, TALL9_43699); t89008->put(NM(2462), Value(20.0)); Value{t89008}; })}; invoke(t89004, NM(2507), SITE(57885), t89005, uint32_t(6)); }); });
(void)({ const Value t89009[] = {p_43883, get(v_43886, NM(899), SITE(57886)), Value(68.0), Value(37.0), Value(18.0), TX(4528), Value(40.0)}; call(num22_43693, undefined, t89009, uint32_t(7)); });
for (Walk t89010(listed({listed({Value(68.0), ({ const Value t89012[] = {Value(((-130.0) + (260.0 * num(f6259(v_43886, f6255(D9_43885, TOP13_43706, bodyOf3_43696), clamp52_43686, U2_43695)))))}; call(clk2_43684, undefined, t89012, uint32_t(1)); })}), listed({Value((-68.0)), ({ const Value t89013 = p_43883; ({ const Value t89014[] = {S37_43884, get(v_43886, NM(0), SITE(57887))}; invoke(t89013, NM(1385), SITE(57888), t89014, uint32_t(2)); }); })})})); t89010.next();) { const Value t89011 = listOf(t89010.now()); Value x_43891 = element(t89011, 0.0); Value w_43892 = element(t89011, 1.0);
{
(void)({ const Value t89015 = p_43883; ({ const Value t89016[] = {x_43891, Value((-12.0)), w_43892, TX(5207), Value(56.0), Value(4.0), TX(5275), Value(0.0)}; invoke(t89015, NM(552), SITE(57889), t89016, uint32_t(8)); }); });
(void)({ const Value t89017 = p_43883; ({ const Value t89018[] = {x_43891, Value((-12.0)), Value(10.0), TX(1538)}; invoke(t89017, NM(231), SITE(57890), t89018, uint32_t(4)); }); });
(void)({ const Value t89019 = p_43883; ({ const Value t89020[] = {x_43891, Value((-12.0)), Value(10.0), Value(1.0), TX(1679)}; invoke(t89019, NM(47), SITE(57891), t89020, uint32_t(5)); }); });
}
}
return undefined;
}
// back 1808
Value w6313(const Call& c) { (void)c; Value self = c.self;  const Value figured_43714 = c.fn->held_()[0]; const Value U2_43695 = c.fn->held_()[1]; const Value clk2_43684 = c.fn->held_()[2]; const Value TOP13_43706 = c.fn->held_()[3]; const Value bodyOf3_43696 = c.fn->held_()[4];  Value p_44093 = c[0]; Value S37_44094 = c[1]; Value D9_44095 = c[2]; 
Value W8_44096 = TX(5427); Value st4_44097 = made(SHAPE(1085), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t89651 = p_44093; ({ const Value t89652[] = {row({-178.0, 88.0, -174.0, -78.0, -162.0, -92.0, 162.0, -92.0, 174.0, -78.0, 178.0, 88.0, 170.0, 94.0, -170.0, 94.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(5.0), Value(5.0)}), ({ const Value t89653 = p_44093; ({ const Value t89654[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(94.0), TX(5428), TX(5429), TX(5430)}; invoke(t89653, NM(1062), SITE(58258), t89654, uint32_t(7)); }); }), TX(5431), Value(1.4)}; invoke(t89651, NM(278), SITE(58259), t89652, uint32_t(5)); }); });
for (Walk t89655(listed({Value((-96.0)), Value(40.0)})); t89655.next();) { Value X_44104 = t89655.now();
{
(void)({ const Value t89656 = p_44093; ({ const Value t89657[] = {f6314(X_44104, (-6.0), 131.0, 140.0, 26.0), Value(0.0), TX(5432)}; invoke(t89656, NM(278), SITE(58260), t89657, uint32_t(3)); }); });
(void)({ const Value t89658 = p_44093; ({ const Value t89659[] = {f6314(X_44104, (-6.0), 126.0, 135.0, 24.0), Value(0.0), ({ const Value t89660 = p_44093; ({ const Value t89661[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(62.0), TX(1710), TX(5339)}; invoke(t89660, NM(1062), SITE(58261), t89661, uint32_t(6)); }); }), TX(5158), Value(1.0)}; invoke(t89658, NM(278), SITE(58262), t89659, uint32_t(5)); }); });
}
}
(void)({ const Value t89662 = p_44093; ({ const Value t89663[] = {f6314(Value(139.0), (-6.0), 55.0, 154.0, 14.0), Value(0.0), TX(5432)}; invoke(t89662, NM(278), SITE(58263), t89663, uint32_t(3)); }); });
(void)({ const Value t89664 = p_44093; ({ const Value t89665[] = {f6314(Value(139.0), (-6.0), 51.0, 150.0, 13.0), Value(0.0), ({ const Value t89666 = p_44093; ({ const Value t89667[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(70.0), TX(1710), TX(5339)}; invoke(t89666, NM(1062), SITE(58264), t89667, uint32_t(6)); }); }), TX(5158), Value(1.0)}; invoke(t89664, NM(278), SITE(58265), t89665, uint32_t(5)); }); });
(void)({ const Value t89668[] = {p_44093, Value((-96.0)), Value((-6.0)), Value(57.0), f6255(D9_44095, TOP13_43706, bodyOf3_43696), made(SHAPE(1134), {Value((-132.0)), Value(132.0), Value(8.4), st4_44097, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.7), Value(100.0), Value(0.33)})}; call(figured_43714, undefined, t89668, uint32_t(6)); });
(void)({ const Value t89669 = p_44093; ({ const Value t89670[] = {get(U2_43695, NM(115), SITE(58266)), Value((-96.0)), Value((-26.0)), Value(7.4), W8_44096}; invoke(t89669, NM(596), SITE(58267), t89670, uint32_t(5)); }); });
(void)({ const Value t89671 = p_44093; ({ const Value t89672[] = {S37_44094, Value(57.0), made(SHAPE(1111), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.2), Value(1.2), Value(0.0)}), listed({W8_44096, W8_44096, W8_44096}), TX(5433)})}; invoke(t89671, NM(2508), SITE(58268), t89672, uint32_t(3)); }); });
(void)({ const Value t89673 = p_44093; ({ const Value t89674[] = {S37_44094, get(S37_44094, NM(1097), SITE(58269)), get(S37_44094, NM(288), SITE(58270)), Value(58.4), Value(3.0), TX(5434)}; invoke(t89673, NM(901), SITE(58271), t89674, uint32_t(6)); }); });
(void)({ const Value t89675 = p_44093; ({ const Value t89676[] = {S37_44094, Value(41.0), Value(10.4), W8_44096, made(SHAPE(1112), {st4_44097, TX(5435)})}; invoke(t89675, NM(2509), SITE(58272), t89676, uint32_t(5)); }); });
(void)({ const Value t89677 = p_44093; ({ const Value t89678[] = {add(TX(5436), get(S37_44094, NM(2510), SITE(58273))), Value(40.0), Value((-26.0)), Value(7.0), W8_44096, made(SHAPE(1115), {Value(48.0)})}; invoke(t89677, NM(596), SITE(58274), t89678, uint32_t(6)); }); });
(void)({ const Value t89679 = get(self, NM(1154), SITE(58275)); ({ const Value t89680[] = {Value(function(w6315, "", 2, {clk2_43684, p_44093, W8_44096}, 2))}; invoke(t89679, NM(21), SITE(58276), t89680, uint32_t(1)); }); });
{ double i_44113 = 0.0;
for (; (i_44113 < 4.0); (i_44113 = (i_44113 + 1.0))) {
{
(void)({ const Value t89682 = p_44093; ({ const Value t89683[] = {Value(((-158.0) + (i_44113 * 21.0))), Value(73.0), Value(17.0), Value(13.0), Value(1.5), ((i_44113 < 2.0) ? TX(5437) : TX(5438)), TX(5439), Value(0.8)}; invoke(t89682, NM(82), SITE(58277), t89683, uint32_t(8)); }); });
if ((i_44113 < 2.0)) {
(void)({ const Value t89684 = p_44093; ({ const Value t89685[] = {Value(((-155.4) + (i_44113 * 21.0))), Value(75.0), Value(11.8), Value(9.0), Value(1.0), (truthy(i_44113) ? TX(210) : TX(5440))}; invoke(t89684, NM(82), SITE(58278), t89685, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// function 1952
Value w6326(const Call& c) { (void)c;   const Value p_44173 = c.fn->held_()[0];  const Value t89876 = listOf(c[0]); Value c2_44184 = element(t89876, 0.0); Value on13_44185 = element(t89876, 1.0); Value i_44186 = c[1]; 
return ({ const Value t89877 = p_44173; ({ const Value t89878[] = {Value(((-64.0) + (num(i_44186) * 17.0))), Value(79.0), Value(12.0), Value(6.0), Value(1.4), (truthy(on13_44185) ? c2_44184 : TX(5475))}; invoke(t89877, NM(82), SITE(58391), t89878, uint32_t(6)); }); });
}
// function 1999
Value w6331(const Call& c) { (void)c;   const Value p_44206 = c.fn->held_()[0];  const Value t89944 = listOf(c[0]); Value c2_44217 = element(t89944, 0.0); Value on13_44218 = element(t89944, 1.0); Value i_44219 = c[1]; 
return ({ const Value t89945 = p_44206; ({ const Value t89946[] = {Value((38.0 + (num(i_44219) * 17.0))), Value(64.0), Value(12.0), Value(7.0), Value(1.4), (truthy(on13_44218) ? c2_44217 : TX(5347))}; invoke(t89945, NM(82), SITE(58433), t89946, uint32_t(6)); }); });
}
// back 2582
Value w6378(const Call& c) { (void)c; Value self = c.self;  const Value figured_43714 = c.fn->held_()[0]; const Value U2_43695 = c.fn->held_()[1]; const Value clk2_43684 = c.fn->held_()[2]; const Value TOP13_43706 = c.fn->held_()[3]; const Value bodyOf3_43696 = c.fn->held_()[4];  Value p_44571 = c[0]; Value S37_44572 = c[1]; Value D9_44573 = c[2]; 
Value W8_44574 = TX(5412); Value st4_44575 = made(SHAPE(1085), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t90832 = p_44571; ({ const Value t90833[] = {row({-188.0, 90.0, -187.0, -52.0, -176.0, -78.0, -130.0, -92.0, -40.0, -98.0, 40.0, -98.0, 130.0, -92.0, 176.0, -78.0, 187.0, -52.0, 188.0, 90.0}), row({10.0, 30.0, 26.0, 44.0, 60.0, 60.0, 44.0, 26.0, 30.0, 10.0}), ({ const Value t90834 = p_44571; ({ const Value t90835[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(90.0), TX(5648), TX(5649), TX(5650)}; invoke(t90834, NM(1062), SITE(58949), t90835, uint32_t(7)); }); }), TX(5651), Value(1.4)}; invoke(t90832, NM(278), SITE(58950), t90833, uint32_t(5)); }); });
{ double i_44576 = 0.0;
for (; (i_44576 < 60.0); (i_44576 = (i_44576 + 1.0))) {
(void)({ const Value t90837 = p_44571; ({ const Value t90838[] = {TX(5652), Value(0.7), Value(((-180.0) + Jmod((i_44576 * 61.0), 360.0))), Value(((-96.0) + Jmod((i_44576 * 37.0), 14.0))), Value(((-174.0) + Jmod((i_44576 * 61.0), 360.0))), Value(((-95.0) + Jmod((i_44576 * 37.0), 14.0)))}; invoke(t90837, NM(48), SITE(58951), t90838, uint32_t(6)); }); });
} }
(void)({ const Value t90839 = p_44571; ({ const Value t90840[] = {row({-178.0, 84.0, -177.0, -48.0, -168.0, -68.0, -126.0, -81.0, -40.0, -87.0, 40.0, -87.0, 126.0, -81.0, 168.0, -68.0, 177.0, -48.0, 178.0, 84.0}), row({8.0, 26.0, 22.0, 40.0, 56.0, 56.0, 40.0, 22.0, 26.0, 8.0}), TX(5185), TX(5653), Value(1.0)}; invoke(t90839, NM(278), SITE(58952), t90840, uint32_t(5)); }); });
for (Walk t90841(({ Arr* t90843 = array(3); t90843->push(listed({Value((-58.0)), Value(4.0), Value(58.0)})); t90843->push(listed({Value(58.0), Value(4.0), Value(58.0)})); spread(t90843, ({ const Value t90844 = get(self, NM(1154), SITE(58953)); ({ const Value t90845[] = {Value(function(w6379, "", 1, {}, 2))}; invoke(t90844, NM(16), SITE(58954), t90845, uint32_t(1)); }); })); Value{t90843}; })); t90841.next();) { const Value t90842 = listOf(t90841.now()); Value x_44578 = element(t90842, 0.0); Value y_44579 = element(t90842, 1.0); Value r_44580 = element(t90842, 2.0);
{
(void)({ const Value t90846 = p_44571; ({ const Value t90847[] = {x_44578, y_44579, r_44580, Value(1.4), TX(5654)}; invoke(t90846, NM(47), SITE(58955), t90847, uint32_t(5)); }); });
(void)({ const Value t90848 = p_44571; ({ const Value t90849[] = {x_44578, y_44579, Value((num(r_44580) - 1.0)), TX(5325)}; invoke(t90848, NM(231), SITE(58956), t90849, uint32_t(4)); }); });
}
}
(void)({ const Value t90850 = p_44571; ({ const Value t90851[] = {S37_44572, get(S37_44572, NM(1097), SITE(58957)), get(S37_44572, NM(288), SITE(58958)), Value(52.4), Value(4.0), TX(5591)}; invoke(t90850, NM(901), SITE(58959), t90851, uint32_t(6)); }); });
(void)({ const Value t90852 = p_44571; ({ const Value t90853[] = {S37_44572, Value(55.0), made(SHAPE(1138), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W8_44574, W8_44574, TX(5655)}), Value(5.0), TX(5435)})}; invoke(t90852, NM(2508), SITE(58960), t90853, uint32_t(3)); }); });
(void)({ const Value t90854 = p_44571; ({ const Value t90855[] = {S37_44572, Value(40.0), Value(10.6), W8_44574, made(SHAPE(1112), {st4_44575, TX(5435)})}; invoke(t90854, NM(2509), SITE(58961), t90855, uint32_t(5)); }); });
(void)({ const Value t90856 = p_44571; ({ const Value t90857[] = {add(add(TX(5175), get(S37_44572, NM(2510), SITE(58962))), TX(5593)), Value(58.0), Value(22.0), Value(6.0), TX(5590), made(SHAPE(1115), {Value(44.0)})}; invoke(t90856, NM(596), SITE(58963), t90857, uint32_t(6)); }); });
(void)({ const Value t90858[] = {p_44571, Value((-58.0)), Value(4.0), Value(55.0), f6255(D9_44573, TOP13_43706, bodyOf3_43696), made(SHAPE(1137), {Value((-125.0)), Value(125.0), Value(80.0), Value(8.0), st4_44575, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.7), Value(0.3)})}; call(figured_43714, undefined, t90858, uint32_t(6)); });
(void)({ const Value t90859 = p_44571; ({ const Value t90860[] = {get(U2_43695, NM(115), SITE(58964)), Value((-58.0)), Value(22.0), Value(6.4), TX(5590)}; invoke(t90859, NM(596), SITE(58965), t90860, uint32_t(5)); }); });
for (Walk t90861(({ const Value t90864 = get(self, NM(1154), SITE(58966)); invoke(t90864, NM(51), SITE(58967), nullptr, uint32_t(0)); })); t90861.next();) { const Value t90862 = listOf(t90861.now()); Value i_44581 = element(t90862, 0.0); const Value t90863 = listOf(element(t90862, 1.0)); Value X_44582 = element(t90863, 0.0); Value y_44583 = element(t90863, 1.0); Value n3_44584 = element(t90863, 2.0); Value a2_44585 = element(t90863, 3.0); Value b_44586 = element(t90863, 4.0); Value r_44587 = element(t90863, 5.0);
{
double f3_44588 = (num(r_44587) / 26.0);
{ double k_44589 = 0.0;
for (; (k_44589 <= 8.0); (k_44589 = (k_44589 + 1.0))) {
{
Value w_44590 = ({ const Value t90866[] = {Value(((-120.0) + (30.0 * k_44589)))}; call(clk2_43684, undefined, t90866, uint32_t(1)); }); double c2_44591 = std::cos(num(w_44590)); double s2_44592 = std::sin(num(w_44590)); bool q2_44593 = (Jmod(k_44589, 4.0) == 0.0);
(void)({ const Value t90867 = p_44571; ({ const Value t90868[] = {((less(i_44581, Value(2.0), 0) ? (k_44589 == 8.0) : (equal(i_44581, Value(4.0)) && (k_44589 == 0.0))) ? TX(5594) : W8_44574), Value((q2_44593 ? 1.9 : 1.0)), add(X_44582, Value((c2_44591 * num(r_44587)))), add(y_44583, Value((s2_44592 * num(r_44587)))), add(X_44582, Value(((c2_44591 * (q2_44593 ? 20.0 : 22.6)) * f3_44588))), add(y_44583, Value(((s2_44592 * (q2_44593 ? 20.0 : 22.6)) * f3_44588)))}; invoke(t90867, NM(48), SITE(58968), t90868, uint32_t(6)); }); });
}
} }
if (truthy(n3_44584)) {
{
(void)({ const Value t90869 = p_44571; ({ const Value t90870[] = {a2_44585, Value((num(X_44582) - (14.0 * f3_44588))), add(y_44583, Value((14.0 * f3_44588))), Value(6.0), W8_44574, ({ Obj* t90871 = object(2); copyInto(t90871, st4_44575); t90871->put(NM(2462), Value((16.0 * f3_44588))); Value{t90871}; })}; invoke(t90869, NM(2507), SITE(58969), t90870, uint32_t(6)); }); });
(void)({ const Value t90872 = p_44571; ({ const Value t90873[] = {b_44586, add(X_44582, Value((14.0 * f3_44588))), add(y_44583, Value((14.0 * f3_44588))), Value(6.0), W8_44574, ({ Obj* t90874 = object(2); copyInto(t90874, st4_44575); t90874->put(NM(2462), Value((16.0 * f3_44588))); Value{t90874}; })}; invoke(t90872, NM(2507), SITE(58970), t90873, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t90875 = p_44571; ({ const Value t90876[] = {a2_44585, Value((num(X_44582) - 10.0)), add(y_44583, Value(8.0)), Value(6.4), W8_44574, made(SHAPE(108), {Value(5.0)})}; invoke(t90875, NM(596), SITE(58971), t90876, uint32_t(6)); }); });
(void)({ const Value t90877 = p_44571; ({ const Value t90878[] = {b_44586, add(X_44582, Value(10.0)), add(y_44583, Value(8.0)), Value(6.4), W8_44574, made(SHAPE(108), {Value(5.0)})}; invoke(t90877, NM(596), SITE(58972), t90878, uint32_t(6)); }); });
}
}
(void)({ const Value t90879 = p_44571; ({ const Value t90880[] = {({ const Value t90881 = n3_44584; truthy(t90881) ? t90881 : TX(5131); }), X_44582, add(y_44583, Value((21.5 * f3_44588))), Value(5.0), TX(5590), made(SHAPE(1128), {Value(22.0), Value(4.0)})}; invoke(t90879, NM(596), SITE(58973), t90880, uint32_t(6)); }); });
}
}
return undefined;
}
// crackle 4217
Value w6490(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_45317 = c[0]; Value t_45318 = c[1]; Value w_45319 = c[2]; Value h4_45320 = c[3]; Value c2_45321 = c[4]; 
Value x_45322 = get(self, NM(7), SITE(59822));
Box* s2_45323 = box(Value(11.0));

(void)({ const Value t92280 = x_45322; invoke(t92280, NM(31), SITE(59823), nullptr, uint32_t(0)); });
(void)({ const Value t92281 = x_45322; invoke(t92281, NM(290), SITE(59824), nullptr, uint32_t(0)); });
(void)({ const Value t92282 = c2_45321; set(x_45322, NM(25), t92282, SITE(59825)); t92282; });
{ double i_45325 = 0.0;
for (; ({ double t92284 = i_45325; (t92284 < ((num(w_45319) * num(h4_45320)) / 9.0)); }); (i_45325 = (i_45325 + 1.0))) {
(void)({ const Value t92285 = x_45322; ({ const Value t92286[] = {add(l_45317, Value((f6491(s2_45323) * num(w_45319)))), add(t_45318, Value((f6491(s2_45323) * num(h4_45320)))), Value(0.7), Value(0.7)}; invoke(t92285, NM(44), SITE(59826), t92286, uint32_t(4)); }); });
} }
(void)({ const Value t92287 = x_45322; invoke(t92287, NM(38), SITE(59827), nullptr, uint32_t(0)); });
return undefined;
}
// weave 4227
Value w6492(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_45326 = c[0]; Value t_45327 = c[1]; Value w_45328 = c[2]; Value h4_45329 = c[3]; Value t92288 = c[4]; if (t92288.undef()) t92288 = Value(4.0); Value k_45330 = t92288; 
Value x_45331 = get(self, NM(7), SITE(59828));
(void)({ const Value t92289 = x_45331; invoke(t92289, NM(31), SITE(59829), nullptr, uint32_t(0)); });
(void)({ const Value t92290 = x_45331; invoke(t92290, NM(290), SITE(59830), nullptr, uint32_t(0)); });
(void)({ const Value t92291 = self; ({ const Value t92292[] = {l_45326, t_45327, w_45328, h4_45329, TX(245)}; invoke(t92291, NM(214), SITE(59831), t92292, uint32_t(5)); }); });
{ double j_45332 = 0.0;
for (; less(Value((j_45332 * num(k_45330))), h4_45329, 0); (j_45332 = (j_45332 + 1.0))) {
{ double i_45333 = double(i32(j_45332) & i32(1.0));
for (; less(Value((i_45333 * num(k_45330))), w_45328, 0); (void)(i_45333 = (i_45333 + 2.0))) {
(void)({ const Value t92295 = self; ({ const Value t92296[] = {add(l_45326, Value((i_45333 * num(k_45330)))), add(t_45327, Value((j_45332 * num(k_45330)))), k_45330, k_45330, (truthy(double(i32(j_45332) & i32(2.0))) ? TX(5736) : TX(5775))}; invoke(t92295, NM(214), SITE(59832), t92296, uint32_t(5)); }); });
} }
} }
(void)({ const Value t92297 = x_45331; invoke(t92297, NM(38), SITE(59833), nullptr, uint32_t(0)); });
return undefined;
}
// crackle 4478
Value w6529(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 5696
Value w6627(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_46033 = c.fn->held_()[0];  Value i_46039 = c[0]; Value f3_46040 = c[1]; 
return ({ const Value t94533 = self; ({ const Value t94534[] = {p_46033, f3_46040, TX(6150)}; invoke(t94533, NM(450), SITE(61252), t94534, uint32_t(3)); }); });
}
// back 5991
Value w6664(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46186 = c[0]; Value S37_46187 = c[1]; 
(void)({ const Value t94937 = p_46186; ({ const Value t94938[] = {row({-150.0, 70.0, -138.0, -84.0, -118.0, -99.0, 118.0, -99.0, 138.0, -84.0, 150.0, 70.0, 124.0, 99.0, -124.0, 99.0}), Value(14.0), TX(5396), TX(5926), Value(1.4)}; invoke(t94937, NM(278), SITE(61519), t94938, uint32_t(5)); }); });
(void)({ const Value t94939 = p_46186; ({ const Value t94940[] = {row({-140.0, 66.0, -128.0, -80.0, 128.0, -80.0, 140.0, 66.0, 118.0, 90.0, -118.0, 90.0}), Value(10.0), ({ const Value t94941 = p_46186; ({ const Value t94942[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(6215), TX(6216)}; invoke(t94941, NM(1062), SITE(61520), t94942, uint32_t(6)); }); }), TX(6217)}; invoke(t94939, NM(278), SITE(61521), t94940, uint32_t(4)); }); });
for (Walk t94943(listed({Value((-1.0)), Value(1.0)})); t94943.next();) { Value m3_46190 = t94943.now();
(void)({ const Value t94944 = p_46186; ({ const Value t94945[] = {listed({Value((num(m3_46190) * 128.0)), Value((-80.0)), Value((num(m3_46190) * 104.0)), Value((-62.0)), Value((num(m3_46190) * 112.0)), Value(72.0), Value((num(m3_46190) * 118.0)), Value(90.0), Value((num(m3_46190) * 140.0)), Value(66.0)}), Value(0.0), TX(6218), TX(6219), Value(1.2)}; invoke(t94944, NM(278), SITE(61522), t94945, uint32_t(5)); }); });
}
(void)({ const Value t94946 = p_46186; ({ const Value t94947[] = {listed({Value((-128.0)), Value((-80.0)), Value(128.0), Value((-80.0)), Value(104.0), Value((-62.0)), Value((-104.0)), Value((-62.0))}), Value(0.0), TX(6220), TX(6219), Value(1.2)}; invoke(t94946, NM(278), SITE(61523), t94947, uint32_t(5)); }); });
(void)({ const Value t94948 = p_46186; ({ const Value t94949[] = {listed({Value((-112.0)), Value(72.0), Value(112.0), Value(72.0), Value(118.0), Value(90.0), Value((-118.0)), Value(90.0)}), Value(0.0), TX(6221), TX(6219), Value(1.2)}; invoke(t94948, NM(278), SITE(61524), t94949, uint32_t(5)); }); });
(void)({ const Value t94950[] = {Value(40.0), Value(function(w6665, "", 2, {p_46186, S37_46187, self}, 2))}; call(G.rowOf_135, undefined, t94950, uint32_t(2)); });
double n3_46188 = ({ Value t94951 = get(S37_46187, NM(288), SITE(61525)); (num(t94951) / num(get(S37_46187, NM(2534), SITE(61526)))); }); Value e_46189 = ({ const Value t94952 = p_46186; ({ const Value t94953[] = {S37_46187, Value((192.0 / n3_46188)), Value(8.0)}; invoke(t94952, NM(304), SITE(61527), t94953, uint32_t(3)); }); });
{ Value i_46193 = Value(0.0);
for (; less(i_46193, Value(n3_46188), 2); (void)(i_46193 = add(i_46193, e_46189))) {
{
double f3_46194 = (num(i_46193) / n3_46188);
(void)({ const Value t94955 = p_46186; ({ const Value t94956[] = {Value(({ double t94958 = ({ Value t94957 = i_46193; (num(t94957) * num(get(S37_46187, NM(2534), SITE(61528)))); }); (t94958 / num(get(S37_46187, NM(2510), SITE(61529)))); })), ({ const Value t94959 = self; ({ const Value t94960[] = {Value(f3_46194)}; invoke(t94959, NM(83), SITE(61530), t94960, uint32_t(1)); }); }), Value(((-48.0) + 5.0)), Value(8.0), (({ double t94962 = ({ Value t94961 = i_46193; (num(t94961) * num(get(S37_46187, NM(2534), SITE(61531)))); }); less(Value(t94962), get(S37_46187, NM(1097), SITE(61532)), 3); }) ? TX(6222) : TX(6223)), ({ Obj* t94963 = object(2); copyInto(t94963, G.SQUARE_129); t94963->put(NM(122), Value(0.12)); Value{t94963}; })}; invoke(t94955, NM(2507), SITE(61533), t94956, uint32_t(6)); }); });
}
} }
(void)({ const Value t94964 = p_46186; ({ const Value t94965[] = {add(TX(5175), get(S37_46187, NM(2510), SITE(61534))), Value(84.0), Value(21.0), Value(8.0), TX(6224)}; invoke(t94964, NM(596), SITE(61535), t94965, uint32_t(5)); }); });
return undefined;
}
// lit 6606
Value w6728(const Call& c) { (void)c;   const bool on13_46450 = truthy(c.fn->held_()[0]); const bool test_46463 = truthy(c.fn->held_()[1]); const double rpm_46464 = num(c.fn->held_()[2]);  Value f3_46494 = c[0]; 
return Value((on13_46450 && (test_46463 || less(Value(rpm_46464), f3_46494, 3))));
}
// keep4 8030
Value f6893(Value k_47265, Value f3_47266) { 
Value o_47267 = ({ const Value t97557 = element(global(NM(2280), SITE(63948)), k_47265); ({ const Value t97558[] = {global(NM(2280), SITE(63949))}; invoke(t97557, NM(1797), SITE(63950), t97558, uint32_t(1)); }); });
(void)({ Value t97560 = global(NM(2280), SITE(63951)); ({ const Value t97559 = Value(function(w6894, "", 0, {o_47267, f3_47266}, 2)); put(t97560, k_47265, t97559); t97559; }); });
return undefined;
}
// step 8705
Value w6988(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_47523 = c[0]; Value dt_47524 = c[1]; Value t98261 = c[2]; if (t98261.undef()) t98261 = Value(object()); Value o_47525 = t98261; 
if ((less(dt_47524, Value(0.004), 1) && less(dt_47524, Value(0.2), 0))) {
(void)({ const Value t98266 = ({ Value t98265 = ({ const Value t98262 = get(self, NM(958), SITE(64529)); truthy(t98262) ? t98262 : Value((1.0 / 60.0)); }); add(t98265, Value((({ Value t98264 = dt_47524; (num(t98264) - num(({ const Value t98263 = get(self, NM(958), SITE(64530)); truthy(t98263) ? t98263 : Value((1.0 / 60.0)); }))); }) * 0.05))); }); set(self, NM(958), t98266, SITE(64531)); t98266; });
}
(void)({ const Value t98267 = t_47523; set(self, NM(122), t98267, SITE(64532)); t98267; });
(void)(dt_47524 = ({ const Value t98268[] = {dt_47524, Value(0.0), Value(0.1)}; call(G.clamp4_220, undefined, t98268, uint32_t(3)); }));
Value vel_47526 = ({ const Value t98270 = get(t_47523, NM(1402), SITE(64533)); !t98270.none() ? t98270 : Value((num(({ const Value t98269 = get(t_47523, NM(1829), SITE(64534)); truthy(t98269) ? t98269 : Value(0.0); })) / 3.6)); }); Value want_47527 = ({ const Value t98272 = ({ Value t98271 = G.HOW_271; element(t98271, get(G.set_267, NM(2647), SITE(64535))); }); !t98272.none() ? t98272 : Value(1.0); }); double q2_47528 = (equal(get(self, NM(2377), SITE(64538)), null) ? 0.0 : ({ Value t98273 = get(t_47523, NM(122), SITE(64536)); (num(t98273) - num(get(self, NM(2377), SITE(64537)))); })); bool fresh4_47529 = (((equal(get(self, NM(2377), SITE(64539)), null) || (q2_47528 < 0.0)) || (q2_47528 > 2.5)) || (std::fabs((num(vel_47526) - num(get(self, NM(1115), SITE(64540))))) > ((60.0 * Jmax(q2_47528, 0.02)) + 4.0)));
(void)({ const Value t98274 = get(t_47523, NM(122), SITE(64541)); set(self, NM(2377), t98274, SITE(64542)); t98274; });
if ((equal(get(self, NM(135), SITE(64543)), null) || fresh4_47529)) {
(void)({ const Value t98275 = want_47527; set(self, NM(135), t98275, SITE(64544)); t98275; });
} else {
{
(void)({ const Value t98276 = self; const Value t98278 = get(t98276, NM(135), SITE(64545)); const Value t98279 = add(t98278, Value(({ double t98280 = (num(want_47527) - num(get(self, NM(135), SITE(64546)))); (t98280 * (1.0 - std::exp(((-num(dt_47524)) * 3.0)))); }))); set(t98276, NM(135), t98279, SITE(64547)); t98279; });
if ((std::fabs((num(get(self, NM(135), SITE(64548))) - num(want_47527))) < 0.004)) {
(void)({ const Value t98281 = want_47527; set(self, NM(135), t98281, SITE(64549)); t98281; });
}
}
}
Value k_47530 = get(self, NM(135), SITE(64550));
if (!truthy(k_47530)) {
{
(void)({ const Value t98282 = vel_47526; set(self, NM(1115), t98282, SITE(64551)); t98282; });
Value l_47560 = get(self, NM(2377), SITE(64552));
(void)({ const Value t98283 = self; invoke(t98283, NM(2643), SITE(64553), nullptr, uint32_t(0)); });
(void)({ const Value t98284 = l_47560; set(self, NM(2377), t98284, SITE(64554)); t98284; });
(void)({ const Value t98285 = vel_47526; set(self, NM(167), t98285, SITE(64555)); t98285; });
return self;
}
}
(void)({ const bool t98286 = true; set(self, NM(101), Value(t98286), SITE(64556)); t98286; });
Value a2_47531 = (fresh4_47529 ? Value(0.0) : ((q2_47528 > 0.0001) ? ({ const Value t98287[] = {Value(({ double t98288 = ((num(vel_47526) - num(get(self, NM(1115), SITE(64557)))) / q2_47528); (t98288 / G.G_259); })), Value((-6.0)), Value(6.0)}; call(G.clamp4_220, undefined, t98287, uint32_t(3)); }) : ({ const Value t98289 = get(self, NM(95), SITE(64558)); truthy(t98289) ? t98289 : Value(0.0); }))); double v_47532 = std::fabs(num(vel_47526)); double dir_47533 = (less(vel_47526, Value((-0.3)), 0) ? (-1.0) : 1.0);
(void)({ const Value t98290 = vel_47526; set(self, NM(1115), t98290, SITE(64559)); t98290; });
(void)({ const Value t98291 = a2_47531; set(self, NM(95), t98291, SITE(64560)); t98291; });
(void)({ const Value t98292 = vel_47526; set(self, NM(167), t98292, SITE(64561)); t98292; });
const Value t98293 = self; needObject(t98293); Value P14_47534 = get(t98293, NM(633), SITE(64562)); Value B12_47535 = get(t98293, NM(799), SITE(64563)); Value L3_47536 = get(t98293, NM(171), SITE(64564)); Value N8_47537 = get(t98293, NM(172), SITE(64565)); Value S37_47538 = get(t98293, NM(601), SITE(64566));
double wheel5_47539 = (num(({ const Value t98294 = get(t_47523, NM(2550), SITE(64567)); truthy(t98294) ? t98294 : Value(0.0); })) / 3.6); Value turn5_47540 = ({ const Value t98295[] = {Value((((wheel5_47539 - v_47532) - 0.8) / (3.0 + (v_47532 * 0.25))))}; call(G.clamp4_220, undefined, t98295, uint32_t(1)); });
(void)({ const Value t98296 = self; const Value t98298 = get(t98296, NM(530), SITE(64568)); const Value t98299 = add(t98298, Value(({ double t98300 = (num(turn5_47540) - num(get(self, NM(530), SITE(64569)))); (t98300 * (1.0 - std::exp(((-num(dt_47524)) * 7.0)))); }))); set(t98296, NM(530), t98299, SITE(64570)); t98299; });
bool wrecked2_47541 = (equal(get(t_47523, NM(1755), SITE(64571)), Value(5.0)) && less(get(t_47523, NM(1754), SITE(64572)), Value(0.0), 1));
double nos_47542 = (less(({ const Value t98301 = get(t_47523, NM(2050), SITE(64573)); truthy(t98301) ? t98301 : Value(0.0); }), Value(0.02), 1) ? 1.0 : 0.0); double w_47543 = (3.4 + (1.6 * Jmin(1.4, std::fabs(num(a2_47531))))); double way3_47544 = (wrecked2_47541 ? 0.0 : ({ Value t98303 = ({ const Value t98302[] = {a2_47531}; call(G.place_276, undefined, t98302, uint32_t(1)); }); (num(t98303) * (1.0 - (0.6 * num(get(self, NM(530), SITE(64574)))))); }));
if (fresh4_47529) {
{
(void)({ const double t98309 = ({ const double t98308 = ({ const double t98307 = ({ const double t98306 = ({ const double t98305 = ({ const double t98304 = 0.0; set(S37_47538, NM(167), Value(t98304), SITE(64575)); t98304; }); set(N8_47537, NM(167), Value(t98305), SITE(64576)); t98305; }); set(L3_47536, NM(167), Value(t98306), SITE(64577)); t98306; }); set(B12_47535, NM(167), Value(t98307), SITE(64578)); t98307; }); set(P14_47534, NM(167), Value(t98308), SITE(64579)); t98308; }); set(P14_47534, NM(7), Value(t98309), SITE(64580)); t98309; });
(void)({ const double t98311 = ({ const double t98310 = nos_47542; set(S37_47538, NM(7), Value(t98310), SITE(64581)); t98310; }); set(N8_47537, NM(7), Value(t98311), SITE(64582)); t98311; });
(void)({ const Value t98312 = turn5_47540; set(self, NM(530), t98312, SITE(64583)); t98312; });
(void)({ const double t98313 = 9.0; set(self, NM(1136), Value(t98313), SITE(64584)); t98313; });
(void)({ const Value t98314 = get(o_47525, NM(293), SITE(64585)); set(self, NM(293), t98314, SITE(64586)); t98314; });
(void)({ const double t98315 = 0.0; set(get(self, NM(183), SITE(64587)), NM(54), Value(t98315), SITE(64588)); t98315; });
}
}
(void)({ const Value t98316[] = {P14_47534, Value(way3_47544), Value(w_47543), dt_47524}; call(G.spring_275, undefined, t98316, uint32_t(4)); });
(void)({ const Value t98317[] = {N8_47537, Value(nos_47542), Value(7.0), dt_47524}; call(G.spring_275, undefined, t98317, uint32_t(4)); });
(void)({ const Value t98318[] = {S37_47538, Value(nos_47542), Value(1.3), dt_47524}; call(G.spring_275, undefined, t98318, uint32_t(4)); });
(void)({ const Value t98321 = ({ const Value t98319[] = {Value(({ Value t98320 = get(N8_47537, NM(7), SITE(64589)); (num(t98320) - num(get(S37_47538, NM(7), SITE(64590)))); }))}; call(G.clamp4_220, undefined, t98319, uint32_t(1)); }); set(self, NM(2), t98321, SITE(64591)); t98321; });
Value fast_47545 = ({ const Value t98322[] = {Value(v_47532), Value(14.0), Value(76.0)}; call(G.ease_223, undefined, t98322, uint32_t(3)); }); double ahead3_47546 = (equal(get(o_47525, NM(926), SITE(64592)), Value(false)) ? 0.0 : 1.0); double to_47547 = ({ double t98324 = (3.6 * num(fast_47545)); (t98324 - (1.6 * (1.0 - num(({ const Value t98323[] = {Value(v_47532), Value(0.5), Value(14.0)}; call(G.ease_223, undefined, t98323, uint32_t(3)); }))))); }); double lead_47548 = ((((-0.06) * num(fast_47545)) * dir_47533) * ahead3_47546);
if (fresh4_47529) {
{
(void)({ const double t98325 = to_47547; set(B12_47535, NM(7), Value(t98325), SITE(64593)); t98325; });
(void)({ const double t98326 = lead_47548; set(L3_47536, NM(7), Value(t98326), SITE(64594)); t98326; });
}
}
(void)({ const Value t98327[] = {B12_47535, Value(to_47547), Value(1.6), dt_47524}; call(G.spring_275, undefined, t98327, uint32_t(4)); });
(void)({ const Value t98328[] = {L3_47536, Value(lead_47548), Value(1.1), dt_47524}; call(G.spring_275, undefined, t98328, uint32_t(4)); });
(void)({ const double t98330 = (num(({ Value t98329 = get(B12_47535, NM(7), SITE(64595)); add(t98329, Value((2.2 * num(get(N8_47537, NM(7), SITE(64596)))))); })) * num(k_47530)); set(self, NM(533), Value(t98330), SITE(64597)); t98330; });
(void)({ const double t98331 = (30.0 / num(add(Value(30.0), get(self, NM(533), SITE(64598))))); set(self, NM(337), Value(t98331), SITE(64599)); t98331; });
Value at14_47549 = ({ const Value t98332 = get(o_47525, NM(53), SITE(64600)); !t98332.none() ? t98332 : Value(0.34); }); double low9_47550 = ({ double t98334 = G.LOW_272; Jmax(t98334, Jmin(num(at14_47549), num(add(({ const Value t98333 = get(o_47525, NM(555), SITE(64601)); truthy(t98333) ? t98333 : Value(0.0); }), Value(0.02))))); }); double high4_47551 = Jmax(num(at14_47549), ({ double t98336 = G.HIGH_273; Jmin(t98336, (1.0 - num(({ const Value t98335 = get(o_47525, NM(359), SITE(64602)); truthy(t98335) ? t98335 : Value(0.0); })))); }));
Value x_47552 = add(at14_47549, Value((num(({ Value t98338 = ({ Value t98337 = get(P14_47534, NM(7), SITE(64603)); add(t98337, get(L3_47536, NM(7), SITE(64604))); }); add(t98338, Value((0.035 * num(get(self, NM(2), SITE(64605)))))); })) * num(k_47530))));
double soft9_47553 = 0.05;
if (less(x_47552, Value((low9_47550 + soft9_47553)), 0)) {
(void)(x_47552 = Value((low9_47550 + (soft9_47553 * std::exp((((num(x_47552) - low9_47550) - soft9_47553) / soft9_47553))))));
}
if (less(x_47552, Value((high4_47551 - soft9_47553)), 1)) {
(void)(x_47552 = Value((high4_47551 - (soft9_47553 * std::exp((((high4_47551 - soft9_47553) - num(x_47552)) / soft9_47553))))));
}
double near13_47554 = ((less(at14_47549, Value((low9_47550 + soft9_47553)), 0) || less(at14_47549, Value((high4_47551 - soft9_47553)), 1)) ? 0.0 : (num(x_47552) - num(at14_47549)));
(void)({ const Value t98343 = (fresh4_47529 ? Value(near13_47554) : ({ Value t98342 = get(self, NM(221), SITE(64606)); add(t98342, ({ const Value t98339[] = {Value((near13_47554 - num(get(self, NM(221), SITE(64607))))), Value(({ double t98340 = (-G.MOST2_274); (t98340 * num(dt_47524)); })), Value(({ double t98341 = G.MOST2_274; (t98341 * num(dt_47524)); }))}; call(G.clamp4_220, undefined, t98339, uint32_t(3)); })); })); set(self, NM(221), t98343, SITE(64608)); t98343; });
(void)({ const Value t98344 = self; const Value t98346 = get(t98344, NM(2645), SITE(64609)); const Value t98347 = add(t98346, Value(({ Value t98348 = dt_47524; (num(t98348) * (8.0 + (5.0 * num(fast_47545)))); }))); set(t98344, NM(2645), t98347, SITE(64610)); t98347; });
Value rough_47555 = ({ const Value t98349 = get(o_47525, NM(65), SITE(64611)); !t98349.none() ? t98349 : Value(0.2); }); Value sh3_47556 = (truthy(({ const Value t98350[] = {TX(1111)}; call(G.lively_269, undefined, t98350, uint32_t(1)); })) ? k_47530 : Value(0.0)); double amp_47557 = ({ double t98362 = ({ double t98357 = ({ double t98353 = ({ double t98352 = (1.5 * num(sh3_47556)); (t98352 * num(({ const Value t98351[] = {Value(v_47532), Value((46.0 - (14.0 * num(rough_47555)))), Value(86.0)}; call(G.ease_223, undefined, t98351, uint32_t(3)); }))); }); (t98353 * (0.55 + (0.75 * num(rough_47555)))); }); (t98357 + ({ double t98356 = ({ double t98354 = (0.5 * num(sh3_47556)); (t98354 * num(get(N8_47537, NM(7), SITE(64612)))); }); (t98356 * num(({ const Value t98355[] = {Value(v_47532), Value(5.0), Value(30.0)}; call(G.ease_223, undefined, t98355, uint32_t(3)); }))); })); }); (t98362 + ({ double t98361 = ({ double t98359 = (1.7 * num(sh3_47556)); (t98359 * num(({ const Value t98358 = get(o_47525, NM(364), SITE(64613)); truthy(t98358) ? t98358 : Value(0.0); }))); }); (t98361 * num(({ const Value t98360[] = {Value(v_47532), Value(3.0), Value(22.0)}; call(G.ease_223, undefined, t98360, uint32_t(3)); }))); })); });
if (({ Value t98363 = get(o_47525, NM(293), SITE(64614)); !equal(t98363, get(self, NM(293), SITE(64615))); })) {
{
(void)({ const Value t98364 = get(o_47525, NM(293), SITE(64616)); set(self, NM(293), t98364, SITE(64617)); t98364; });
if ((v_47532 > 12.0)) {
(void)({ const Value t98365 = self; ({ const Value t98366[] = {Value(1.1)}; invoke(t98365, NM(858), SITE(64618), t98366, uint32_t(1)); }); });
}
}
}
(void)({ const Value t98367 = self; const Value t98369 = get(t98367, NM(1136), SITE(64619)); const Value t98370 = add(t98369, dt_47524); set(t98367, NM(1136), t98370, SITE(64620)); t98370; });
double kn_47558 = (truthy(({ const Value t98374 = sh3_47556; !truthy(t98374) ? t98374 : Value(less(get(self, NM(1136), SITE(64624)), Value(0.3), 0)); })) ? ({ double t98373 = ({ double t98372 = (num(get(self, NM(2644), SITE(64621))) * num(sh3_47556)); (t98372 * std::sin(({ double t98371 = (G.TAU4_258 * 7.0); (t98371 * num(get(self, NM(1136), SITE(64622)))); }))); }); (t98373 * std::exp(((-num(get(self, NM(1136), SITE(64623)))) / 0.055))); }) : 0.0);
(void)({ const Value t98377 = ({ const Value t98375[] = {Value((((amp_47557 * num(({ const Value t98376[] = {Value(3.0), Value(1.0), get(self, NM(2645), SITE(64625))}; call(G.noise_225, undefined, t98376, uint32_t(3)); }))) * 1.25) + kn_47558)), Value((-4.0)), Value(4.0)}; call(G.clamp4_220, undefined, t98375, uint32_t(3)); }); set(self, NM(238), t98377, SITE(64626)); t98377; });
(void)({ const double t98379 = (((amp_47557 * 0.5) * num(({ const Value t98378[] = {Value(3.0), Value(2.0), Value((num(get(self, NM(2645), SITE(64627))) * 0.9))}; call(G.noise_225, undefined, t98378, uint32_t(3)); }))) - (kn_47558 * 0.4)); set(self, NM(237), Value(t98379), SITE(64628)); t98379; });
double bl_47559 = (truthy(({ const Value t98380[] = {TX(6456)}; call(G.lively_269, undefined, t98380, uint32_t(1)); })) ? Jmin(1.3, num(k_47530)) : 0.0);
(void)({ const double t98385 = (bl_47559 * ({ Value t98384 = ({ const Value t98381[] = {Value(v_47532), Value(48.0), Value(80.0)}; call(G.ease_223, undefined, t98381, uint32_t(3)); }); Jmax(num(t98384), ({ double t98383 = (0.85 * num(get(N8_47537, NM(7), SITE(64629)))); (t98383 * num(({ const Value t98382[] = {Value(v_47532), Value(8.0), Value(25.0)}; call(G.ease_223, undefined, t98382, uint32_t(3)); }))); })); })); set(self, NM(187), Value(t98385), SITE(64630)); t98385; });
(void)({ const double t98387 = (truthy(bl_47559) ? ({ double t98386 = (0.07 * num(k_47530)); (t98386 * (1.0 + (0.7 * num(get(N8_47537, NM(7), SITE(64631)))))); }) : 0.0); set(self, NM(1457), Value(t98387), SITE(64632)); t98387; });
(void)({ const Value t98390 = ({ const Value t98388 = self; ({ const Value t98389[] = {Value(Jmax(v_47532, wheel5_47539)), get(o_47525, NM(126), SITE(64633))}; invoke(t98388, NM(1458), SITE(64634), t98389, uint32_t(2)); }); }); set(self, NM(1127), t98390, SITE(64635)); t98390; });
(void)({ const Value t98393 = ({ const Value t98391 = self; ({ const Value t98392[] = {Value(v_47532), get(o_47525, NM(126), SITE(64636))}; invoke(t98391, NM(1458), SITE(64637), t98392, uint32_t(2)); }); }); set(self, NM(458), t98393, SITE(64638)); t98393; });
{ Value i_47561 = lengthOf(get(self, NM(183), SITE(64639)), SITE(64640));
for (; truthy(({ const double t98395 = num(i_47561); i_47561 = Value((t98395 - 1.0)); t98395; })); ) {
{
Value l_47562 = ({ Value t98396 = get(self, NM(183), SITE(64641)); element(t98396, i_47561); });
(void)({ const Value t98397 = l_47562; const Value t98399 = get(t98397, NM(122), SITE(64642)); const Value t98400 = add(t98399, dt_47524); set(t98397, NM(122), t98400, SITE(64643)); t98400; });
(void)({ const Value t98401 = l_47562; const Value t98403 = get(t98401, NM(2648), SITE(64644)); const double t98404 = (num(t98403) * std::exp(((-num(dt_47524)) * 1.5))); set(t98401, NM(2648), Value(t98404), SITE(64645)); t98404; });
(void)({ const Value t98405 = l_47562; const Value t98407 = get(t98405, NM(605), SITE(64646)); const Value t98408 = add(t98407, Value(({ double t98409 = ((-1.6) - num(get(l_47562, NM(605), SITE(64647)))); (t98409 * (1.0 - std::exp(((-num(dt_47524)) * 1.8)))); }))); set(t98405, NM(605), t98408, SITE(64648)); t98408; });
(void)({ const Value t98410 = l_47562; const Value t98412 = get(t98410, NM(83), SITE(64649)); const Value t98413 = add(t98412, Value(({ Value t98414 = get(l_47562, NM(2648), SITE(64650)); (num(t98414) * num(dt_47524)); }))); set(t98410, NM(83), t98413, SITE(64651)); t98413; });
(void)({ const Value t98415 = l_47562; const Value t98417 = get(t98415, NM(200), SITE(64652)); const Value t98418 = add(t98417, Value(({ double t98422 = ({ Value t98419 = get(l_47562, NM(605), SITE(64653)); (num(t98419) * num(dt_47524)); }); (t98422 + ({ double t98421 = (std::sin(num(({ double t98420 = (num(get(l_47562, NM(122), SITE(64654))) * 9.0); add(Value(t98420), get(l_47562, NM(95), SITE(64655))); }))) * 0.6); (t98421 * num(dt_47524)); })); }))); set(t98415, NM(200), t98418, SITE(64656)); t98418; });
(void)({ const Value t98423 = l_47562; const Value t98425 = get(t98423, NM(95), SITE(64657)); const Value t98426 = add(t98425, Value(({ Value t98427 = get(l_47562, NM(4), SITE(64658)); (num(t98427) * num(dt_47524)); }))); set(t98423, NM(95), t98426, SITE(64659)); t98426; });
if ((({ Value t98428 = get(l_47562, NM(122), SITE(64660)); less(t98428, get(l_47562, NM(75), SITE(64661)), 1); }) || (less(get(l_47562, NM(200), SITE(64662)), Value(0.02), 0) && less(get(l_47562, NM(122), SITE(64663)), Value(0.3), 1)))) {
(void)({ const Value t98429 = get(self, NM(183), SITE(64664)); ({ const Value t98430[] = {i_47561, Value(1.0)}; invoke(t98429, NM(318), SITE(64665), t98430, uint32_t(2)); }); });
}
}
} }
return self;
}
// within 9134
Value w7012(const Call& c) { Globals& G = *now_; (void)c;     Value L3_47877 = c[0]; Value t98928 = c[1]; if (t98928.undef()) t98928 = null; Value w_47878 = t98928; Value t98929 = c[2]; if (t98929.undef()) t98929 = Value(0.0); Value s2_47879 = t98929; 
double k_47880 = (truthy(w_47878) ? f25(w_47878, s2_47879) : 0.0); Value q2_47881 = ({ const Value t98930 = L3_47877; ({ const Value t98931[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t98930, NM(267), SITE(65083), t98931, uint32_t(1)); }); });
return ({ const Value t98932 = G.LAMPS_288; ({ const Value t98933[] = {Value(function(w7013, "", 2, {q2_47881, Value(k_47880)}, 2))}; invoke(t98932, NM(16), SITE(65084), t98933, uint32_t(1)); }); });
}
// round 9952
Value w7065(const Call& c) { Globals& G = *now_; (void)c;     Value l_48056 = c[0]; 
double p_48057 = 0.0;
{ double i_48058 = 0.0; double j_48059 = (num(lengthOf(l_48056, SITE(65282))) - 1.0);
for (; ({ double t99164 = i_48058; less(Value(t99164), lengthOf(l_48056, SITE(65283)), 0); }); (void)(j_48059 = ({ const double t99162 = i_48058; i_48058 = (t99162 + 1.0); t99162; }))) {
(void)(p_48057 = ({ double t99168 = p_48057; (t99168 + ({ double t99167 = ({ Value t99165 = element(element(l_48056, i_48058), 0.0); (num(t99165) - num(element(element(l_48056, j_48059), 0.0))); }); Jhypot(t99167, ({ Value t99166 = element(element(l_48056, i_48058), 1.0); (num(t99166) - num(element(element(l_48056, j_48059), 1.0))); })); })); }));
} }
return Value(({ Value t99172 = ({ const Value t99169[] = {l_48056}; call(G.area_370, undefined, t99169, uint32_t(1)); }); (num(t99172) / ({ const double t99171 = ({ double t99170 = p_48057; (t99170 * p_48057); }); truthy(t99171) ? t99171 : 1.0; })); }));
}
// clip 10991
Value w7099(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_48194 = restArgs(c, 0); 
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t99359 = get(G.P2_404, NM(290), SITE(65394)); ({ const Value t99360[] = {self, l_48194}; invoke(t99359, NM(227), SITE(65395), t99360, uint32_t(2)); }); });
return undefined;
}
// plain 11105
Value w7112(const Call& c) { Globals& G = *now_; (void)c;     Value f3_48225 = c[0]; 
(G.off_412 = (G.off_412 + 1.0));
(void)({ const Value t99400 = global(NM(316), SITE(65435)); ({ const Value t99401[] = {Value(1.0)}; invoke(t99400, NM(854), SITE(65436), t99401, uint32_t(1)); }); });
{ Finally fin_99402([&] {
(G.off_412 = (G.off_412 - 1.0));
(void)({ const Value t99403 = global(NM(316), SITE(65437)); ({ const Value t99404[] = {Value((-1.0))}; invoke(t99403, NM(854), SITE(65438), t99404, uint32_t(1)); }); });
});
{
return call(f3_48225, undefined, nullptr, uint32_t(0));
}
}
}
// pen 11604
Value w7143(const Call& c) { (void)c;     Value K_48360 = c[0]; Value x_48361 = c[1]; Value y_48362 = c[2]; Value m3_48363 = c[3]; Value ink_48364 = c[4]; Value t99669 = c[5]; if (t99669.undef()) t99669 = Value(1.0); Value dir_48365 = t99669; 
const Value t99670 = K_48360; needObject(t99670); Value c2_48366 = get(t99670, NM(128), SITE(65694)); Value X_48367 = Value(function(w7144, "X", 1, {x_48361, m3_48363, dir_48365}, 2)); Value Y_48368 = Value(function(w7145, "Y", 1, {y_48362, m3_48363}, 2));
return made(SHAPE(1230), {X_48367, Y_48368, Value(function(w7146, "area", 2, {c2_48366, X_48367, Y_48368, ink_48364, x_48361, m3_48363, dir_48365, y_48362}, 0)), Value(function(w7148, "lines", 3, {c2_48366, X_48367, Y_48368, x_48361, m3_48363, dir_48365, y_48362}, 0)), Value(function(w7150, "box", 6, {}, 0))});
}
// function 12484
Value w7220(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_48866 = c.fn->held_()[0]; const Value P14_48865 = c.fn->held_()[1]; const Value r_48868 = c.fn->held_()[2]; const Value seed2_48869 = c.fn->held_()[3];   
return ({ const Value t101011 = element(G.CHURCH_496, kind3_48866); ({ const Value t101012[] = {P14_48865, r_48868, seed2_48869}; invoke(t101011, NM(307), SITE(66509), t101012, uint32_t(3)); }); });
}
// wet 12793
Value w7253(const Call& c) { (void)c;     Value K_49012 = c[0]; 
return ({ const Value t101304 = get(({ Value t101302 = get(K_49012, NM(372), SITE(66719)); element(t101302, get(K_49012, NM(373), SITE(66720))); }), NM(421), SITE(66721)); truthy(t101304) ? t101304 : get(({ Value t101303 = get(K_49012, NM(372), SITE(66722)); element(t101303, get(K_49012, NM(375), SITE(66723))); }), NM(421), SITE(66724)); });
}
// tourers 14794
Value w7386(const Call& c) { Globals& G = *now_; (void)c;     Value K_49963 = c[0]; Value q2_49964 = c[1]; Value T4_49965 = c[2]; 
const Value t104145 = K_49963; needObject(t104145); Value c2_49966 = get(t104145, NM(128), SITE(68770));
{ double j_49967 = 0.0;
for (; (j_49967 < 4.0); (j_49967 = (j_49967 + 1.0))) {
{
Value a2_49968 = ({ const Value t104147[] = {K_49963, Value(0.0), Value(60.0), Value(0.8), Value((num(({ const Value t104148 = T4_49965; ({ const Value t104149[] = {Value(1.0)}; invoke(t104148, NM(126), SITE(68771), t104149, uint32_t(1)); }); })) * 2.0))}; call(G.loop_547, undefined, t104147, uint32_t(5)); }); double X_49969 = ({ Value t104152 = ({ Value t104150 = get(q2_49964, NM(77), SITE(68772)); add(t104150, get(a2_49968, NM(7), SITE(68773))); }); (num(t104152) - (({ Value t104151 = get(a2_49968, NM(114), SITE(68774)); (num(t104151) * j_49967); }) * 3.4)); }); const Value t104155 = listOf(({ const Value t104153 = T4_49965; ({ const Value t104154[] = {Value(X_49969)}; invoke(t104153, NM(53), SITE(68775), t104154, uint32_t(1)); }); })); Value x_49970 = element(t104155, 0.0); Value y_49971 = element(t104155, 1.0);
(void)({ const Value t104156 = K_49963; ({ const Value t104157[] = {Value(X_49969), get(q2_49964, NM(108), SITE(68776)), ({ Obj* t104158 = object(7); copyInto(t104158, ({ const Value t104159 = K_49963; ({ const Value t104160[] = {({ Value t104161 = get(q2_49964, NM(110), SITE(68777)); add(t104161, Value(j_49967)); })}; invoke(t104159, NM(353), SITE(68778), t104160, uint32_t(1)); }); })); t104158->put(NM(111), Value(({ double t104162 = (num(get(a2_49968, NM(80), SITE(68779))) * 4.0); (t104162 + j_49967); }))); t104158->put(NM(114), get(a2_49968, NM(114), SITE(68780))); t104158->put(NM(57), TX(619)); t104158->put(NM(143), Value(3.0)); t104158->put(NM(144), ({ Value t104163 = G.HATS_554; element(t104163, j_49967); })); t104158->put(NM(147), TX(381)); Value{t104158}; })}; invoke(t104156, NM(125), SITE(68781), t104157, uint32_t(3)); }); });
(void)({ const Value t104166 = ({ const Value t104164 = T4_49965; ({ const Value t104165[] = {listed({Value(60.0), Value(66.0), Value(74.0)})}; invoke(t104164, NM(161), SITE(68782), t104165, uint32_t(1)); }); }); set(c2_49966, NM(158), t104166, SITE(68783)); t104166; });
(void)({ const double t104167 = 1.0; set(c2_49966, NM(162), Value(t104167), SITE(68784)); t104167; });
(void)({ const Value t104168 = c2_49966; invoke(t104168, NM(159), SITE(68785), nullptr, uint32_t(0)); });
(void)({ const Value t104169 = c2_49966; ({ const Value t104170[] = {Value((num(x_49970) - (0.85 * num(get(T4_49965, NM(235), SITE(68786)))))), add(y_49971, Value(0.4))}; invoke(t104169, NM(166), SITE(68787), t104170, uint32_t(2)); }); });
(void)({ const Value t104171 = c2_49966; ({ const Value t104172[] = {add(x_49970, Value((0.85 * num(get(T4_49965, NM(235), SITE(68788)))))), add(y_49971, Value(0.4))}; invoke(t104171, NM(165), SITE(68789), t104172, uint32_t(2)); }); });
(void)({ const Value t104173 = c2_49966; invoke(t104173, NM(163), SITE(68790), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// h4 16156
double f7460(Value x_50636, double D9_50632, double W8_50633) { 
return ((D9_50632 + 0.1) - ((Jmax(0.0, (std::fabs(num(x_50636)) - W8_50633)) / 130.0) * (D9_50632 + 0.6)));
}
// warm 17308
Value w7568(const Call& c) { (void)c;     Value e_51257 = c[0]; 
return Value(((less(get(e_51257, NM(332), SITE(70937)), Value(0.3), 0) && less(get(e_51257, NM(333), SITE(70938)), Value(84.0), 1)) && less(get(e_51257, NM(333), SITE(70939)), Value(304.0), 0)));
}
// function 17770
Value w7591(const Call& c) { (void)c;   const Value K_51283 = c.fn->held_()[0]; const Value q2_51284 = c.fn->held_()[1];  Value X2_51290 = c[0]; 
return ({ const Value t107681 = get(K_51283, NM(78), SITE(70967)); ({ const Value t107682[] = {X2_51290, get(q2_51284, NM(108), SITE(70968))}; invoke(t107681, NM(53), SITE(70969), t107682, uint32_t(2)); }); });
}
// table 17778
Value w7594(const Call& c) { (void)c;     Value P14_51306 = c[0]; Value a2_51307 = c[1]; Value t107694 = c[2]; if (t107694.undef()) t107694 = Value(1.8); Value w_51308 = t107694; 
(void)({ const Value t107695 = P14_51306; ({ const Value t107696[] = {a2_51307, Value(0.7), w_51308, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t107695, NM(82), SITE(70974), t107696, uint32_t(5)); }); });
(void)({ const Value t107697 = P14_51306; ({ const Value t107698[] = {listed({listed({listed({add(a2_51307, Value(0.2)), Value(0.0)}), listed({add(a2_51307, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_51307, w_51308)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_51307, w_51308)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_51307) - 0.3)), Value(0.42)}), listed({add(a2_51307, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_51307, w_51308)) - 0.2)), Value(0.42)}), listed({add(add(a2_51307, w_51308), Value(0.3)), Value(0.42)})})}), get(P14_51306, NM(239), SITE(70975)), Value(Jmax(1.0, (0.06 * num(get(P14_51306, NM(235), SITE(70976))))))}; invoke(t107697, NM(246), SITE(70977), t107698, uint32_t(3)); }); });
return undefined;
}
// function 21530
Value w7802(const Call& c) { (void)c;   const Value q2_52236 = c.fn->held_()[0]; Box* x_52240 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double at14_52239 = num(c.fn->held_()[2]); const Value T4_52235 = c.fn->held_()[3];  Value o_52241 = c[0]; Value i_52242 = c[1]; 
if (truthy(i_52242)) {
(void)(x_52240->v = Value(({ Value t110170 = x_52240->v; (num(t110170) - ({ double t110169 = (num(({ Value t110168 = get(o_52241, NM(58), SITE(72839)); add(t110168, get(({ Value t110167 = get(q2_52236, NM(1391), SITE(72840)); element(t110167, (num(i_52242) - 1.0)); }), NM(58), SITE(72841))); })) / 2.0); (t110169 + (equal(i_52242, Value(1.0)) ? 5.4 : 3.2)); })); })));
}
(void)({ const Value t110171 = global(NM(50), SITE(72842)); ({ const Value t110172[] = {o_52241, made(SHAPE(1322), {x_52240->v, Value(at14_52239), Value(at14_52239), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true), Value(0.0), Value(false), Value(0.0), Value(!!truthy(get(o_52241, NM(578), SITE(72843)))), Value(0.0), Value(0.0), Value(false), Value(0.0), ((equal(i_52242, Value(0.0)) && less(lengthOf(get(q2_52236, NM(1391), SITE(72847)), SITE(72848)), Value(1.0), 1)) ? get(get(get(T4_52235, NM(830), SITE(72844)), NM(2702), SITE(72845)), NM(91), SITE(72846)) : null), Value(equal(i_52242, Value(0.0)))})}; invoke(t110171, NM(427), SITE(72849), t110172, uint32_t(2)); }); });
if (!truthy(({ const Value t110173 = get(T4_52235, NM(183), SITE(72850)); ({ const Value t110174[] = {o_52241}; invoke(t110173, NM(277), SITE(72851), t110174, uint32_t(1)); }); }))) {
(void)({ const Value t110175 = get(T4_52235, NM(183), SITE(72852)); ({ const Value t110176[] = {o_52241}; invoke(t110175, NM(2), SITE(72853), t110176, uint32_t(1)); }); });
}
(void)({ const Value t110177 = get(q2_52236, NM(183), SITE(72854)); ({ const Value t110178[] = {o_52241}; invoke(t110177, NM(2), SITE(72855), t110178, uint32_t(1)); }); });
return undefined;
}
// slip 21637
Value w7823(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52303 = c[0]; Value l_52304 = c[1]; Value secs_52305 = c[2]; Value hurry_52306 = c[3]; 
if (equal(o_52303, get(self, NM(830), SITE(73008)))) {
{
(void)({ const Value t110351 = made(SHAPE(1327), {(less(l_52304, Value(0.0), 0) ? Value(({ double t110350 = G.SELF_778; Jmax(t110350, num(({ const Value t110348 = get(self, NM(830), SITE(73009)); ({ const Value t110349[] = {o_52303}; invoke(t110348, NM(419), SITE(73010), t110349, uint32_t(1)); }); }))); })) : l_52304), hurry_52306}); set(self, NM(2727), t110351, SITE(73011)); t110351; });
return undefined;
}
}
Value T4_52307 = get(self, NM(830), SITE(73012));
if ((((((less(l_52304, Value(0.0), 0) && less(get(o_52303, NM(114), SITE(73013)), Value(0.0), 1)) && less(get(T4_52307, NM(924), SITE(73014)), Value((-0.3)), 0)) && ({ Value t110352 = get(T4_52307, NM(77), SITE(73015)); less(t110352, Value((num(get(o_52303, NM(77), SITE(73016))) - 14.0)), 1); })) && ({ double t110354 = ({ Value t110353 = get(T4_52307, NM(77), SITE(73017)); (num(t110353) - num(get(o_52303, NM(77), SITE(73018)))); }); (t110354 < (40.0 + (num(get(o_52303, NM(167), SITE(73019))) * 4.0))); })) && (std::fabs(num(get(T4_52307, NM(167), SITE(73020)))) < 9.0))) {
(void)(l_52304 = Value(0.0));
}
if (((less(l_52304, Value(0.0), 0) && less(get(o_52303, NM(2728), SITE(73021)), Value(0.0), 1)) && ({ Value t110355 = get(o_52303, NM(1993), SITE(73022)); less(t110355, l_52304, 0); }))) {
(void)(l_52304 = get(o_52303, NM(1993), SITE(73023)));
}
(void)({ const Value t110356 = l_52304; set(o_52303, NM(1993), t110356, SITE(73024)); t110356; });
(void)({ const double t110358 = Jmax(num(({ const Value t110357 = get(o_52303, NM(2728), SITE(73025)); truthy(t110357) ? t110357 : Value(0.0); })), num(secs_52305)); set(o_52303, NM(2728), Value(t110358), SITE(73026)); t110358; });
(void)({ const Value t110359 = hurry_52306; set(o_52303, NM(1022), t110359, SITE(73027)); t110359; });
return undefined;
}
// tailOf 22150
Value w7863(const Call& c) { Globals& G = *now_; (void)c;     Value o_52532 = c[0]; 
Value p_52533 = ({ const Value t110952[] = {o_52532}; call(G.partsOf_787, undefined, t110952, uint32_t(1)); }); double way3_52534 = (truthy(({ Value t110955; t110955 = ({ const Value t110956 = p_52533; if (t110956.none()) goto L110954; element(t110956, 1.0); }); L110954: t110955; })) ? (num(get(element(p_52533, 1.0), NM(58), SITE(73690))) * 0.75) : (less(({ const Value t110953 = get(o_52532, NM(58), SITE(73692)); truthy(t110953) ? t110953 : Value(4.5); }), Value(6.0), 1) ? (num(get(o_52532, NM(58), SITE(73691))) * 0.4) : 0.0));
return Value((truthy(way3_52534) ? Jmin(1.6, ((1.45 * way3_52534) / Jmax(5.0, num(({ const Value t110957 = get(o_52532, NM(167), SITE(73693)); truthy(t110957) ? t110957 : Value(0.0); }))))) : 0.0));
}
// constructor 22318
Value w7877(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_52623 = c[0]; 
(void)({ const Value t111159 = T4_52623; set(self, NM(830), t111159, SITE(73917)); t111159; });
(void)({ const double t111160 = 1.0; set(self, NM(642), Value(t111160), SITE(73918)); t111160; });
(void)({ const double t111161 = 0.95; set(self, NM(1734), Value(t111161), SITE(73919)); t111161; });
(void)({ const double t111162 = 0.0; set(self, NM(760), Value(t111162), SITE(73920)); t111162; });
return self;
}
// soon 22874
Value w7940(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t111901 = c[0]; if (t111901.undef()) t111901 = get(get(self, NM(830), SITE(74612)), NM(167), SITE(74613)); Value v_52964 = t111901; 
return ({ const Value t111902[] = {Value(((22.0 - std::fabs(num(v_52964))) / 11.0))}; call(G.clamp4_220, undefined, t111902, uint32_t(1)); });
}
// function 23155
Value w7954(const Call& c) { (void)c;     Value a2_53094 = c[0]; Value b_53095 = c[1]; 
return Value(({ Value t112391 = get(a2_53094, NM(77), SITE(75162)); (num(t112391) - num(get(b_53095, NM(77), SITE(75163)))); }));
}
// cross 24822
Value w8038(const Call& c) { Globals& G = *now_; (void)c;     Value t_53700 = c[0]; 
return made(SHAPE(1364), {Value((-0.03)), listed({Value(0.2), Value((-0.22))}), listed({Value(0.24), Value((-0.26))}), Value((0.06 * num(({ const Value t114489[] = {Value((num(t_53700) * 0.6))}; call(G.sin2_844, undefined, t114489, uint32_t(1)); }))))});
}
// downdog 24992
Value w8131(const Call& c) { (void)c;      
return made(SHAPE(1374), {Value(0.86), Value(2.3), listed({Value(0.34), Value((-0.44))}), listed({Value(0.3), Value((-0.44))}), listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})}), Value(0.2)});
}
// itch 25004
Value w8137(const Call& c) { Globals& G = *now_; (void)c;     Value t_53822 = c[0]; 
return made(SHAPE(1399), {listed({Value((-0.14)), Value(((-0.44) + (0.03 * num(({ const Value t114702[] = {Value((num(t_53822) * 12.0))}; call(G.sin2_844, undefined, t114702, uint32_t(1)); })))))}), G.E_858, Value(1.0)});
}
// open 29228
Value w8255(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54282 = c[0]; Value side7_54283 = c[1]; 
for (Walk t115502(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t115502.next();) { Value d_54284 = t115502.now();
if (truthy(({ const Value t115503 = self; ({ const Value t115504[] = {Value(std::floor(({ Value t115505 = add(X_54282, d_54284); (num(t115505) / G.STEP3_973); }))), side7_54283}; invoke(t115503, NM(101), SITE(78109), t115504, uint32_t(2)); }); }))) {
return Value(false);
}
}
return Value((!truthy(({ const Value t115506 = self; ({ const Value t115507[] = {X_54282, side7_54283, Value(10.0)}; invoke(t115506, NM(382), SITE(78110), t115507, uint32_t(3)); }); })) || equal(({ const Value t115508 = self; ({ const Value t115509[] = {X_54282, side7_54283, Value(10.0)}; invoke(t115508, NM(382), SITE(78111), t115509, uint32_t(3)); }); }), TX(52))));
}
// function 29287
Value w8269(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_54334 = c.fn->held_()[0]; const Value side7_54335 = c.fn->held_()[1];   
return ({ const Value t115619 = self; ({ const Value t115620[] = {Value(((std::floor((num(s2_54334) / 10.0)) * 10.0) + 5.0)), side7_54335}; invoke(t115619, NM(2814), SITE(78176), t115620, uint32_t(2)); }); });
}
// q 29507
Value w8296(const Call& c) { Globals& G = *now_; (void)c;     Value l_54423 = c[0]; Value a2_54424 = restArgs(c, 1); 
return element(l_54423, std::floor(({ Value t115797 = ({ Arr* t115796 = array(1); spread(t115796, a2_54424); const Value t115796r = call(G.hash_224, undefined, t115796->a, uint32_t(t115796->n)); keep(t115796); t115796r; }); (num(t115797) * num(lengthOf(l_54423, SITE(78315)))); })));
}
// shop 30409
Value w8353(const Call& c) { Globals& G = *now_; (void)c;     Value K_54592 = c[0]; Value i_54593 = c[1]; Value B12_54594 = c[2]; Value T4_54595 = c[3]; 
(void)({ const Value t116452 = B12_54594; ({ const Value t116453[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.9), ({ const Value t116454 = T4_54595; ({ const Value t116455[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; invoke(t116454, NM(633), SITE(78820), t116455, uint32_t(1)); }); })}; invoke(t116452, NM(214), SITE(78821), t116453, uint32_t(5)); }); });
(void)({ const Value t116456 = B12_54594; ({ const Value t116457[] = {Value((-9.4)), Value(3.9), Value(23.8), Value(0.8), ({ const Value t116458 = T4_54595; ({ const Value t116459[] = {listed({Value(78.0), Value(84.0), Value(90.0)})}; invoke(t116458, NM(633), SITE(78822), t116459, uint32_t(1)); }); })}; invoke(t116456, NM(214), SITE(78823), t116457, uint32_t(5)); }); });
(void)({ const Value t116460 = T4_54595; ({ const Value t116461[] = {B12_54594}; invoke(t116460, NM(419), SITE(78824), t116461, uint32_t(1)); }); });
(void)({ const Value t116462 = B12_54594; ({ const Value t116463[] = {TX(6718), Value((-8.0)), Value(4.06), Value(0.56), ({ const Value t116464 = K_54592; ({ const Value t116465[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.92)}; invoke(t116464, NM(233), SITE(78825), t116465, uint32_t(2)); }); })}; invoke(t116462, NM(37), SITE(78826), t116463, uint32_t(5)); }); });
(void)({ const Value t116466[] = {B12_54594, T4_54595, listed({listed({TX(4817), Value((-8.8))}), listed({TX(641), Value(5.1)}), listed({TX(930), Value(7.95)}), listed({TX(6716), Value(8.6)}), listed({TX(6717), Value(12.9)})})}; call(G.front_1061, undefined, t116466, uint32_t(3)); });
return undefined;
}
// come 30511
Value w8366(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value lane3_54629 = ((equal(get(get(self, NM(110), SITE(78974)), NM(56), SITE(78975)), TX(41)) || less(({ const Value t116643 = self; invoke(t116643, NM(126), SITE(78976), nullptr, uint32_t(0)); }), Value(0.62), 0)) ? TX(1108) : TX(6695)); Value land_54630 = get(get(get(self, NM(4), SITE(78977)), NM(78), SITE(78978)), NM(586), SITE(78979)); Value g_54631 = ({ const Value t116644 = self; ({ const Value t116645[] = {made(SHAPE(245), {lane3_54629, element(({ const Value t116646[] = {({ const Value t116655 = ({ const Value t116654 = ({ const Value t116653 = ({ const Value t116652 = ({ Value t116648; t116648 = ({ const Value t116649 = get(get(self, NM(4), SITE(78980)), NM(78), SITE(78981)); const Value t116650 = get(t116649, NM(886), SITE(78982)); if (t116650.none()) goto L116647; ({ const Value t116651[] = {get(self, NM(4), SITE(78983)), get(get(self, NM(110), SITE(78984)), NM(77), SITE(78985))}; call(t116650, t116649, t116651, uint32_t(2)); }); }); L116647: t116648; }); !truthy(t116652) ? t116652 : get(land_54630, NM(1706), SITE(78986)); }); truthy(t116653) ? t116653 : get(land_54630, NM(1399), SITE(78987)); }); truthy(t116654) ? t116654 : G.KINDS4_1072; }); ({ const Value t116656[] = {Value(function(w8367, "", 1, {}, 2))}; invoke(t116655, NM(52), SITE(78988), t116656, uint32_t(1)); }); }), ({ const Value t116657 = self; invoke(t116657, NM(126), SITE(78989), nullptr, uint32_t(0)); })}; call(G.pick2_737, undefined, t116646, uint32_t(2)); }), 0.0)})}; invoke(t116644, NM(2824), SITE(78990), t116645, uint32_t(1)); }); });
if (truthy(g_54631)) {
(void)({ const bool t116659 = ({ const bool t116658 = true; set(g_54631, NM(499), Value(t116658), SITE(78991)); t116658; }); set(g_54631, NM(1273), Value(t116659), SITE(78992)); t116659; });
}
return g_54631;
}
// function 31243
static Sleeper g8426(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value kind3_54876 = c.fn->held_()[0]; const Value o_54877 = c.fn->held_()[1]; Value S37_54878 = c[0]; 
Value s2_54879 = ({ const Value t117482 = S37_54878; ({ const Value t117483[] = {Value((-1.0)), Value(1.0)}; invoke(t117482, NM(919), SITE(79829), t117483, uint32_t(2)); }); }); Value X_54880 = ({ const Value t117484 = Value(function(w8427, "", 1, {S37_54878}, 2)); ({ const Value t117485[] = {Value(Jmax((-12.0), Jmin(12.0, num(get(S37_54878, NM(7), SITE(79830))))))}; call(t117484, undefined, t117485, uint32_t(1)); }); }); Value y_54881 = ({ const Value t117491 = ({ Value t117487; t117487 = ({ const Value t117488 = get(S37_54878, NM(929), SITE(79831)); const Value t117489 = get(t117488, NM(249), SITE(79832)); if (t117489.none()) goto L117486; ({ const Value t117490[] = {X_54880}; call(t117489, t117488, t117490, uint32_t(1)); }); }); L117486: t117487; }); !t117491.none() ? t117491 : Value(5.45); }); Value b_54882 = ({ const Value t117492 = S37_54878; ({ const Value t117493[] = {kind3_54876, null, made(SHAPE(1432), {Value((num(X_54880) - (num(s2_54879) * 15.0))), Value(14.25), add(y_54881, ({ const Value t117494 = S37_54878; ({ const Value t117495[] = {Value(2.5), Value(6.0)}; invoke(t117494, NM(115), SITE(79833), t117495, uint32_t(2)); }); })), s2_54879, ({ const Value t117496 = get(o_54877, NM(135), SITE(79834)); truthy(t117496) ? t117496 : Value(1.0); }), Value(0.02)})}; invoke(t117492, NM(921), SITE(79835), t117493, uint32_t(3)); }); });
(void)({ const bool t117497 = true; set(S37_54878, NM(299), Value(t117497), SITE(79836)); t117497; });
(void)(co_await Each{({ const Value t117498 = b_54882; ({ const Value t117499[] = {X_54880, y_54881, made(SHAPE(255), {Value(true)})}; invoke(t117498, NM(940), SITE(79837), t117499, uint32_t(3)); }); })});
Value T4_54883 = ({ const Value t117500 = S37_54878; ({ const Value t117501[] = {Value(18.0), Value(55.0)}; invoke(t117500, NM(115), SITE(79838), t117501, uint32_t(2)); }); });
{ double t_54885 = 0.0;
for (; less(Value(t_54885), T4_54883, 0); (void)(t_54885 = (t_54885 + 4.0))) {
{
if ((t_54885 > 13.0)) {
(void)({ const bool t117503 = false; set(S37_54878, NM(299), Value(t117503), SITE(79839)); t117503; });
}
if (truthy(({ const Value t117506 = ({ const Value t117504 = S37_54878; ({ const Value t117505[] = {Value(0.35)}; invoke(t117504, NM(221), SITE(79840), t117505, uint32_t(1)); }); }); !truthy(t117506) ? t117506 : get(o_54877, NM(902), SITE(79841)); }))) {
(void)({ const Value t117507 = S37_54878; ({ const Value t117508[] = {({ const Value t117509 = S37_54878; ({ const Value t117510[] = {get(o_54877, NM(902), SITE(79842))}; invoke(t117509, NM(919), SITE(79843), t117510, uint32_t(1)); }); }), ({ const Value t117511 = get(o_54877, NM(903), SITE(79844)); truthy(t117511) ? t117511 : Value((-16.0)); }), b_54882}; invoke(t117507, NM(902), SITE(79845), t117508, uint32_t(3)); }); });
}
if (truthy(({ const Value t117512 = S37_54878; ({ const Value t117513[] = {Value(0.3)}; invoke(t117512, NM(221), SITE(79846), t117513, uint32_t(1)); }); }))) {
(void)({ const double t117514 = (-num(get(b_54882, NM(114), SITE(79847)))); set(b_54882, NM(114), Value(t117514), SITE(79848)); t117514; });
}
(void)({ const double t117517 = (truthy(({ const Value t117515 = S37_54878; ({ const Value t117516[] = {Value(0.3)}; invoke(t117515, NM(221), SITE(79849), t117516, uint32_t(1)); }); })) ? 0.6 : 0.0); set(b_54882, NM(761), Value(t117517), SITE(79850)); t117517; });
(void)(co_await Each{({ const Value t117518 = S37_54878; ({ const Value t117519[] = {({ const Value t117520 = S37_54878; ({ const Value t117521[] = {Value(2.0), Value(5.0)}; invoke(t117520, NM(115), SITE(79851), t117521, uint32_t(2)); }); })}; invoke(t117518, NM(856), SITE(79852), t117519, uint32_t(1)); }); })});
if (truthy(({ const Value t117522 = get(get(S37_54878, NM(939), SITE(79853)), NM(787), SITE(79854)); truthy(t117522) ? t117522 : Value(less(get(get(S37_54878, NM(939), SITE(79855)), NM(947), SITE(79856)), Value(0.75), 1)); }))) {
break;
}
if (truthy(({ const Value t117523 = S37_54878; ({ const Value t117524[] = {Value(0.06)}; invoke(t117523, NM(221), SITE(79857), t117524, uint32_t(1)); }); }))) {
(void)({ const Value t117525 = S37_54878; ({ const Value t117526[] = {TX(995), get(b_54882, NM(7), SITE(79858)), Value(14.0), Value(60.0), made(SHAPE(196), {Value(0.08)})}; invoke(t117525, NM(933), SITE(79859), t117526, uint32_t(5)); }); });
}
}
} }
(void)({ const double t117527 = 0.0; set(b_54882, NM(761), Value(t117527), SITE(79860)); t117527; });
(void)(co_await Each{({ const Value t117528 = b_54882; ({ const Value t117529[] = {({ Value t117532 = get(b_54882, NM(7), SITE(79861)); add(t117532, Value((num(({ const Value t117530 = S37_54878; ({ const Value t117531[] = {Value((-1.0)), Value(1.0)}; invoke(t117530, NM(919), SITE(79862), t117531, uint32_t(2)); }); })) * 17.0))); }), add(y_54881, ({ const Value t117533 = S37_54878; ({ const Value t117534[] = {Value(3.0), Value(7.0)}; invoke(t117533, NM(115), SITE(79863), t117534, uint32_t(2)); }); })), made(SHAPE(256), {Value(false)})}; invoke(t117528, NM(940), SITE(79864), t117529, uint32_t(3)); }); })});
(void)({ const bool t117535 = true; set(b_54882, NM(928), Value(t117535), SITE(79865)); t117535; });
co_return undefined;
}
Value w8426(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8426(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// picnic 31359
Value w8440(const Call& c) { (void)c;     Value t117772 = c[0]; if (t117772.undef()) t117772 = Value(object()); Value o_54919 = t117772; 
return Value(function(w8441, "", 1, {o_54919}, 0));
}
// function 44725
Value w8975(const Call& c) { (void)c;   const Value y_57125 = c.fn->held_()[0]; const Value t_57122 = c.fn->held_()[1];  Value v_57128 = c[0]; Value n3_57129 = c[1]; 
return ({ const Value t124372 = ({ const Value t124370 = Value(Jround(num(add(v_57128, Value(((num(element(y_57125, n3_57129)) - num(v_57128)) * num(t_57122))))))); ({ const Value t124371[] = {Value(16.0)}; invoke(t124370, NM(986), SITE(84932), t124371, uint32_t(1)); }); }); ({ const Value t124373[] = {Value(2.0), TX(10)}; invoke(t124372, NM(987), SITE(84933), t124373, uint32_t(2)); }); });
}
// starSide 46116
Value w9026(const Call& c) { Globals& G = *now_; (void)c;      
return G.starSide_6152;
}
// INK 46124
Value w9029(const Call& c) { Globals& G = *now_; (void)c;      
return G.INK3_1489;
}
// pick3 46213
Value w9086(const Call& c) { Globals& G = *now_; (void)c;     Value l_57217 = c[0]; Value u_57218 = c[1]; 
return element(l_57217, ({ const Value t124580[] = {Value((num(lengthOf(l_57217, SITE(85034))) - 1.0)), Value(double(i32((num(u_57218) * num(lengthOf(l_57217, SITE(85035))))) | i32(0.0)))}; call(G.min9_1344, undefined, t124580, uint32_t(2)); }));
}
// dice3 46736
Value w9199(const Call& c) { (void)c;     Value seed2_57736 = c[0]; Value k_57737 = c[1]; 
Box* n3_57738 = box(Value(0.0));
return Value(function(w9200, "", 0, {seed2_57736, k_57737, Value(reinterpret_cast<uint64_t>(n3_57738), 0)}, 2));
}
// blend_ 47894
Value w9270(const Call& c) { (void)c;   const Value world_58334 = c.fn->held_()[0]; const Value s2_58335 = c.fn->held_()[1];  Value k_58343 = c[0]; 
return ({ const Value t126363 = world_58334; ({ const Value t126364[] = {s2_58335, Value(function(w9271, "", 1, {k_58343}, 2))}; invoke(t126363, NM(302), SITE(85583), t126364, uint32_t(2)); }); });
}
// byHand 47904
Value w9272(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_58347 = c[0]; Value W8_58348 = c[1]; Value dt_58349 = c[2]; Value here3_58350 = c[3]; 
if ((equal(({ Value t126366; t126366 = ({ const Value t126367 = W8_58348; if (t126367.none()) goto L126365; get(t126367, NM(939), SITE(85584)); }); L126365: t126366; }), TX(6930)) && !truthy(kind3_58347))) {
{
Value e2_58358 = ({ const Value t126368[] = {Value(1.0), ({ const Value t126369[] = {get(get(W8_58348, NM(2875), SITE(85585)), NM(847), SITE(85586)), Value(0.0), Value(0.14)}; call(G.ease_223, undefined, t126369, uint32_t(3)); }), ({ const Value t126370 = get(W8_58348, NM(853), SITE(85587)); !t126370.none() ? t126370 : Value(1.0); })}; call(G.mix3_221, undefined, t126368, uint32_t(3)); });
if (less(e2_58358, Value(1.0), 0)) {
for (Walk t126371(G.OF_1417); t126371.next();) { Value k_58359 = t126371.now();
(void)({ const Value t126372 = get(get(self, NM(90), SITE(85588)), NM(95), SITE(85589)); const Value t126373 = k_58359; const Value t126374 = element(t126372, t126373); const double t126375 = (num(t126374) * num(e2_58358)); put(t126372, t126373, Value(t126375)); t126375; });
}
}
}
}
Value q2_58351 = ({ const Value t126377 = self; Value t126376 = get(t126377, NM(552), SITE(85590)); if (!truthy(t126376)) { t126376 = made(SHAPE(1538), {Value(0.0), Value(object())}); set(t126377, NM(552), t126376, SITE(85591)); } t126376; }); bool first3_58352 = less(get(self, NM(115), SITE(85592)), Value(2.0), 0); double e_58353 = (first3_58352 ? 1.0 : (1.0 - std::exp(((-num(dt_58349)) / 1.6)))); Value to_58354 = (truthy(kind3_58347) ? element(G.SKIES_1415, kind3_58347) : null);
(void)({ const Value t126378 = q2_58351; const Value t126380 = get(t126378, NM(101), SITE(85593)); const Value t126381 = add(t126380, Value((({ double t126382 = (truthy(to_58354) ? 1.0 : 0.0); (t126382 - num(get(q2_58351, NM(101), SITE(85594)))); }) * e_58353))); set(t126378, NM(101), t126381, SITE(85595)); t126381; });
if (less(get(q2_58351, NM(101), SITE(85596)), Value(0.001), 0)) {
{
(void)({ const double t126383 = 0.0; set(q2_58351, NM(101), Value(t126383), SITE(85597)); t126383; });
(void)({ const Value t126384 = Value(object()); set(q2_58351, NM(95), t126384, SITE(85598)); t126384; });
return undefined;
}
}
Value size2_58355 = (truthy(({ const Value t126388 = ({ const Value t126387 = to_58354; !truthy(t126387) ? t126387 : Value(equal(get(W8_58348, NM(939), SITE(85602)), TX(6930))); }); !truthy(t126388) ? t126388 : Value(less(element(get(to_58354, NM(128), SITE(85603)), 0.0), Value(0.1), 1)); })) ? ({ const Value t126385[] = {Value((0.25 + ({ double t126386 = (0.75 * num(get(get(W8_58348, NM(2875), SITE(85599)), NM(847), SITE(85600)))); (t126386 / num(element(get(to_58354, NM(128), SITE(85601)), 0.0))); })))}; call(G.clamp4_220, undefined, t126385, uint32_t(1)); }) : Value(1.0)); double on13_58356 = ({ double t126394 = ({ Value t126391 = get(q2_58351, NM(101), SITE(85604)); (num(t126391) * (1.0 - num(({ const Value t126389[] = {({ const Value t126390 = get(here3_58350, NM(103), SITE(85605)); truthy(t126390) ? t126390 : Value(0.0); }), Value(0.02), Value(0.3)}; call(G.ease_223, undefined, t126389, uint32_t(3)); })))); }); (t126394 * (1.0 - num(({ const Value t126392[] = {({ const Value t126393 = get(here3_58350, NM(189), SITE(85606)); truthy(t126393) ? t126393 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_223, undefined, t126392, uint32_t(3)); })))); }); Value a2_58357 = get(get(self, NM(90), SITE(85607)), NM(95), SITE(85608));
for (Walk t126395(G.OF_1417); t126395.next();) { Value k_58360 = t126395.now();
{
if (truthy(to_58354)) {
(void)({ Value t126403 = get(q2_58351, NM(95), SITE(85612)); ({ const Value t126402 = ({ Value t126401 = ({ const Value t126396 = element(get(q2_58351, NM(95), SITE(85609)), k_58360); truthy(t126396) ? t126396 : Value(0.0); }); add(t126401, Value(({ double t126400 = ({ double t126399 = (num(({ const Value t126397 = element(to_58354, k_58360); truthy(t126397) ? t126397 : Value(0.0); })) * num(size2_58355)); (t126399 - num(({ const Value t126398 = element(get(q2_58351, NM(95), SITE(85610)), k_58360); truthy(t126398) ? t126398 : Value(0.0); }))); }); (t126400 * (less(get(q2_58351, NM(101), SITE(85611)), Value(0.02), 0) ? 1.0 : e_58353)); }))); }); put(t126403, k_58360, t126402); t126402; }); });
}
(void)({ const Value t126406 = ({ const Value t126404[] = {element(a2_58357, k_58360), ({ const Value t126405 = element(get(q2_58351, NM(95), SITE(85613)), k_58360); truthy(t126405) ? t126405 : Value(0.0); }), Value(on13_58356)}; call(G.mix3_221, undefined, t126404, uint32_t(3)); }); put(a2_58357, k_58360, t126406); t126406; });
}
}
return undefined;
}
// ask 47959
Value w9275(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_58378 = c[0]; Value seen2_58379 = c[1]; Value light4_58380 = c[2]; Value order3_58381 = c[3]; 
(void)({ const Value t126446 = get(self, NM(115), SITE(85660)); set(q2_58378, NM(2876), t126446, SITE(85661)); t126446; });
(void)({ const Value t126447 = light4_58380; set(q2_58378, NM(271), t126447, SITE(85662)); t126447; });
(void)({ const Value t126448 = seen2_58379; set(q2_58378, NM(1371), t126448, SITE(85663)); t126448; });
if (!truthy(get(q2_58378, NM(95), SITE(85664)))) {
{
double v_58384 = ((num(seen2_58379) * num(({ const Value t126449 = order3_58381; !t126449.none() ? t126449 : Value(1.0); }))) + 0.001);
if ((!truthy(get(self, NM(1914), SITE(85665))) && less(Value(v_58384), get(self, NM(2313), SITE(85666)), 1))) {
{
(void)({ const double t126450 = v_58384; set(self, NM(2313), Value(t126450), SITE(85667)); t126450; });
(void)({ const Value t126451 = q2_58378; set(self, NM(2870), t126451, SITE(85668)); t126451; });
}
}
return null;
}
}
double wait_58382 = ({ Value t126452 = get(self, NM(115), SITE(85669)); (num(t126452) - num(get(q2_58378, NM(53), SITE(85670)))); }); Value due2_58383 = (truthy(get(q2_58378, NM(675), SITE(85677))) ? Value(({ double t126456 = (({ Value t126453 = get(q2_58378, NM(115), SITE(85671)); !equal(t126453, get(get(light4_58380, NM(171), SITE(85672)), NM(115), SITE(85673))); }) ? (wait_58382 / 14.0) : 0.0); (t126456 + ({ double t126455 = (({ Value t126454 = get(self, NM(123), SITE(85674)); (num(t126454) - num(get(q2_58378, NM(2877), SITE(85675)))); }) / 2.2); (t126455 * (truthy(get(q2_58378, NM(96), SITE(85676))) ? 1.0 : 0.2)); })); })) : add(Value(1000000.0), seen2_58379));
if (((less(due2_58383, Value(1.0), 1) && less(due2_58383, get(self, NM(1136), SITE(85678)), 1)) && !equal(({ Value t126458; t126458 = ({ const Value t126459 = get(self, NM(2869), SITE(85679)); if (t126459.none()) goto L126457; get(t126459, NM(554), SITE(85680)); }); L126457: t126458; }), q2_58378))) {
{
(void)({ const Value t126460 = due2_58383; set(self, NM(1136), t126460, SITE(85681)); t126460; });
(void)({ const Value t126461 = q2_58378; set(self, NM(385), t126461, SITE(85682)); t126461; });
}
}
return (truthy(({ const Value t126462 = get(q2_58378, NM(675), SITE(85683)); !truthy(t126462) ? t126462 : Value(!truthy(get(q2_58378, NM(1273), SITE(85684)))); })) ? q2_58378 : null);
}
// news 48672
Value w9307(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_58521 = c[0]; 
(void)({ const Value t126922 = d_58521; set(self, NM(790), t126922, SITE(86187)); t126922; });
if (({ Value t126923 = get(self, NM(2883), SITE(86188)); equal(t126923, Value(G.LIVE2_1441)); })) {
(void)({ const Value t126924 = self; ({ const Value t126925[] = {(truthy(d_58521) ? TX(6932) : TX(3223)), Value((truthy(get(self, NM(1273), SITE(86189))) ? 0.0 : 20.0))}; invoke(t126924, NM(363), SITE(86190), t126925, uint32_t(2)); }); });
}
return undefined;
}
// when 49152
Value w9335(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58688 = c[0]; 
return ({ const Value t127647[] = {get(q2_58688, NM(121), SITE(86855)), Value(0.6), Value(0.95)}; call(G.ease_223, undefined, t127647, uint32_t(3)); });
}
// dress 49792
Value w9385(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58918 = c[0]; Value X_58919 = c[1]; Value K_58920 = c[2]; 
Value q2_58921 = ({ const Value t128597 = get(self, NM(554), SITE(87537)); truthy(t128597) ? t128597 : ({ const Value t128595 = self; ({ const Value t128596[] = {get(K_58920, NM(120), SITE(87538))}; invoke(t128595, NM(520), SITE(87539), t128596, uint32_t(1)); }); }); }); Value id_58922 = ({ const Value t128598 = get(o_58918, NM(49), SITE(87540)); !t128598.none() ? t128598 : Value(Jround((num(X_58919) / 25.0))); }); Value r_58923 = Value(function(w9386, "r", 1, {id_58922, self}, 2)); Value n3_58924 = id_58922;
Value g_58925 = ({ const Value t128599 = get(self, NM(1997), SITE(87541)); ({ const Value t128600[] = {n3_58924}; invoke(t128599, NM(176), SITE(87542), t128600, uint32_t(1)); }); });
if (({ Value t128601 = g_58925; equal(t128601, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(1997), SITE(87543)), NM(177), SITE(87544)), Value(90.0), 1)) {
(void)({ const Value t128602 = get(self, NM(1997), SITE(87545)); ({ const Value t128603[] = {get(({ const Value t128605 = ({ const Value t128604 = get(self, NM(1997), SITE(87546)); invoke(t128604, NM(442), SITE(87547), nullptr, uint32_t(0)); }); invoke(t128605, NM(494), SITE(87548), nullptr, uint32_t(0)); }), NM(495), SITE(87549))}; invoke(t128602, NM(496), SITE(87550), t128603, uint32_t(1)); }); });
}
(void)(g_58925 = Value(((equal(get(o_58918, NM(113), SITE(87551)), TX(866)) && less(({ Value t128606 = get(q2_58921, NM(103), SITE(87552)); add(t128606, get(q2_58921, NM(243), SITE(87553))); }), Value(0.1), 1)) || ({ Value t128611 = ({ const Value t128607[] = {Value(1.0)}; call(r_58923, undefined, t128607, uint32_t(1)); }); less(t128611, Value((0.9 * ({ Value t128610 = ({ const Value t128608[] = {get(q2_58921, NM(121), SITE(87554)), Value(0.3), Value(0.75)}; call(G.ease_223, undefined, t128608, uint32_t(3)); }); Jmax(num(t128610), (0.7 * num(({ const Value t128609[] = {get(q2_58921, NM(103), SITE(87555)), Value(0.35), Value(0.9)}; call(G.ease_223, undefined, t128609, uint32_t(3)); })))); }))), 0); }))));
(void)(g_58925 = made(SHAPE(1557), {g_58925, get(q2_58921, NM(906), SITE(87556))}));
(void)({ const Value t128612 = get(self, NM(1997), SITE(87557)); ({ const Value t128613[] = {n3_58924, g_58925}; invoke(t128612, NM(179), SITE(87558), t128613, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t128615 = ({ const Value t128614 = get(g_58925, NM(447), SITE(87559)); !truthy(t128614) ? t128614 : Value(!truthy(get(o_58918, NM(336), SITE(87560)))); }); !truthy(t128615) ? t128615 : Value(!truthy(get(o_58918, NM(921), SITE(87561)))); }))) {
return null;
}
Value p_58926 = ({ Obj* t128616 = object(1); copyInto(t128616, o_58918); Value{t128616}; });
if (truthy(({ const Value t128617 = get(g_58925, NM(906), SITE(87562)); !truthy(t128617) ? t128617 : Value(!truthy(get(p_58926, NM(143), SITE(87563)))); }))) {
{
(void)({ const double t128618 = 3.0; set(p_58926, NM(143), Value(t128618), SITE(87564)); t128618; });
(void)({ const Value t128621 = ({ Value t128620 = listed({TX(76), TX(6596), TX(6961), TX(6962)}); element(t128620, double(i32((num(({ const Value t128619[] = {Value(2.0)}; call(r_58923, undefined, t128619, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); set(p_58926, NM(144), t128621, SITE(87565)); t128621; });
}
}
if (truthy(({ const Value t128623 = ({ const Value t128622 = get(o_58918, NM(336), SITE(87566)); truthy(t128622) ? t128622 : Value(equal(get(o_58918, NM(113), SITE(87567)), TX(657))); }); truthy(t128623) ? t128623 : Value(equal(get(o_58918, NM(113), SITE(87568)), TX(625))); }))) {
return p_58926;
}
if (truthy(({ const Value t128630 = ({ const bool t128628 = less(({ Value t128624 = get(q2_58921, NM(103), SITE(87569)); add(t128624, get(q2_58921, NM(243), SITE(87570))); }), Value(0.06), 1); !t128628 ? Value(t128628) : ({ const Value t128627 = ({ const Value t128625 = get(o_58918, NM(921), SITE(87571)); truthy(t128625) ? t128625 : Value(equal(get(o_58918, NM(113), SITE(87572)), TX(866))); }); truthy(t128627) ? t128627 : Value(less(({ const Value t128626[] = {Value(3.0)}; call(r_58923, undefined, t128626, uint32_t(1)); }), Value(0.78), 0)); }); }); !truthy(t128630) ? t128630 : Value(!truthy(({ const Value t128629 = get(o_58918, NM(57), SITE(87573)); !truthy(t128629) ? t128629 : Value(!equal(get(o_58918, NM(57), SITE(87574)), TX(623))); }))); }))) {
{
(void)({ const double t128631 = (less(get(q2_58921, NM(121), SITE(87575)), Value(0.27), 1) ? 2.0 : 1.0); set(p_58926, NM(148), Value(t128631), SITE(87576)); t128631; });
(void)({ const Value t128634 = ({ const Value t128632[] = {({ Value t128633 = get(q2_58921, NM(103), SITE(87577)); add(t128633, get(q2_58921, NM(243), SITE(87578))); }), Value(0.06), Value(0.16)}; call(G.ease_223, undefined, t128632, uint32_t(3)); }); set(p_58926, NM(371), t128634, SITE(87579)); t128634; });
(void)({ const Value t128637 = ({ Value t128636 = listed({TX(6963), TX(6964), TX(6965), TX(6966), TX(6967)}); element(t128636, double(i32((num(({ const Value t128635[] = {Value(4.0)}; call(r_58923, undefined, t128635, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); set(p_58926, NM(2293), t128637, SITE(87580)); t128637; });
}
}
(void)({ const Value t128638 = get(q2_58921, NM(121), SITE(87581)); set(p_58926, NM(273), t128638, SITE(87582)); t128638; });
return p_58926;
}
// plan 52092
Value w9617(const Call& c) { (void)c;     Value i_60447 = c[0]; Value wide4_60448 = c[1]; Value G16_60449 = c[2]; 
return made(SHAPE(1568), {Value(array()), Value(object()), get(G16_60449, NM(128), SITE(89965)), Value((num(get(G16_60449, NM(128), SITE(89966))) - 2.3)), add(get(G16_60449, NM(128), SITE(89967)), Value(2.3)), add(get(G16_60449, NM(128), SITE(89968)), Value(2.6)), add(get(G16_60449, NM(128), SITE(89969)), Value(0.5))});
}
// function 52202
Value w9634(const Call& c) { (void)c;   const double L3_60512 = num(c.fn->held_()[0]); const Value R3_60510 = c.fn->held_()[1];  Value p2_60514 = c[0]; 
{ double a2_60515 = (-0.2);
for (; (a2_60515 < L3_60512); (void)(a2_60515 = (a2_60515 + 0.5))) {
(void)({ const Value t131934 = p2_60514; ({ const Value t131935[] = {Value(a2_60515), Value((0.3 + (num(call(R3_60510, undefined, nullptr, uint32_t(0))) * 0.35))), Value(0.45), TX(7217), Value(0.0)}; invoke(t131934, NM(112), SITE(90051), t131935, uint32_t(5)); }); });
} }
(void)({ const Value t131936 = p2_60514; ({ const Value t131937[] = {Value(0.0), Value(0.0), Value(L3_60512), Value(0.42), TX(7218), Value(0.0)}; invoke(t131936, NM(126), SITE(90052), t131937, uint32_t(6)); }); });
(void)({ const Value t131938 = p2_60514; ({ const Value t131939[] = {Value(0.0), Value(0.1), Value(L3_60512), Value(0.24), TX(1697), Value(0.0)}; invoke(t131938, NM(126), SITE(90053), t131939, uint32_t(6)); }); });
(void)({ const Value t131940 = p2_60514; ({ const Value t131941[] = {Value(0.0), Value(0.16), Value(L3_60512), Value(0.03), TX(1636), Value(0.0)}; invoke(t131940, NM(126), SITE(90054), t131941, uint32_t(6)); }); });
(void)({ const Value t131942 = p2_60514; ({ const Value t131943[] = {Value((L3_60512 * 0.3)), Value(0.3), Value(function(w9635, "", 1, {}, 2))}; invoke(t131942, NM(431), SITE(90055), t131943, uint32_t(3)); }); });
(void)({ const Value t131944 = p2_60514; ({ const Value t131945[] = {Value((L3_60512 - 1.0)), Value(0.3), Value(function(w9636, "", 1, {}, 2))}; invoke(t131944, NM(431), SITE(90056), t131945, uint32_t(3)); }); });
for (Walk t131946(listed({Value(0.4), Value((L3_60512 * 0.55)), Value((L3_60512 - 0.3))})); t131946.next();) { Value a2_60519 = t131946.now();
(void)({ const Value t131947 = p2_60514; ({ const Value t131948[] = {a2_60519, Value(0.3), Value(function(w9637, "", 1, {}, 2))}; invoke(t131947, NM(431), SITE(90057), t131948, uint32_t(3)); }); });
}
return undefined;
}
// height 54526
Value w9746(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61047 = c[0]; Value z_61048 = c[1]; Value k_61049 = c[2]; 
Value w_61050 = get(self, NM(4), SITE(90758)); Value B0_61051 = ({ const Value t132970 = w_61050; ({ const Value t132971[] = {X_61047}; invoke(t132970, NM(400), SITE(90759), t132971, uint32_t(1)); }); }); Value dp_61052 = ({ const Value t132976 = ({ const Value t132972 = get(get(w_61050, NM(78), SITE(90760)), NM(127), SITE(90761)); !truthy(t132972) ? t132972 : Value(less(element(B0_61051, 2.0), Value(0.0), 1)); }); !truthy(t132976) ? t132976 : Value(({ bool t132975 = !!truthy(get(({ Value t132973 = get(self, NM(372), SITE(90762)); element(t132973, element(B0_61051, 0.0)); }), NM(127), SITE(90763))); !(t132975 == !!truthy(get(({ Value t132974 = get(self, NM(372), SITE(90764)); element(t132974, element(B0_61051, 1.0)); }), NM(127), SITE(90765)))); })); }); const Value t132985 = listOf((truthy(({ const Value t132984 = ({ const Value t132980 = get(get(w_61050, NM(78), SITE(90769)), NM(127), SITE(90770)); !truthy(t132980) ? t132980 : Value(less(z_61048, Value(1500.0), 1)); }); !truthy(t132984) ? t132984 : get(({ Value t132983 = get(self, NM(372), SITE(90771)); element(t132983, get(({ const Value t132981 = w_61050; ({ const Value t132982[] = {X_61047}; invoke(t132981, NM(87), SITE(90772), t132982, uint32_t(1)); }); }), NM(89), SITE(90773))); }), NM(127), SITE(90774)); })) ? ({ const Value t132977 = self; ({ const Value t132978[] = {X_61047}; invoke(t132977, NM(978), SITE(90766), t132978, uint32_t(1)); }); }) : (truthy(dp_61052) ? (truthy(get(({ Value t132979 = get(self, NM(372), SITE(90767)); element(t132979, element(B0_61051, 0.0)); }), NM(127), SITE(90768))) ? listed({element(B0_61051, 1.0), element(B0_61051, 1.0), Value(0.0)}) : listed({element(B0_61051, 0.0), element(B0_61051, 0.0), Value(0.0)})) : B0_61051))); Value a2_61053 = element(t132985, 0.0); Value b_61054 = element(t132985, 1.0); Value t_61055 = element(t132985, 2.0); double r_61056 = Jmin((num(z_61048) * 0.5), 2600.0); Value base10_61057 = (less(z_61048, Value(100.0), 0) ? ({ const Value t132986 = w_61050; ({ const Value t132987[] = {X_61047}; invoke(t132986, NM(40), SITE(90775), t132987, uint32_t(1)); }); }) : Value((num(({ Value t132995 = ({ Value t132992 = ({ const Value t132988 = w_61050; ({ const Value t132989[] = {Value((num(X_61047) - r_61056))}; invoke(t132988, NM(40), SITE(90776), t132989, uint32_t(1)); }); }); add(t132992, ({ const Value t132990 = w_61050; ({ const Value t132991[] = {add(X_61047, Value(r_61056))}; invoke(t132990, NM(40), SITE(90777), t132991, uint32_t(1)); }); })); }); add(t132995, Value((2.0 * num(({ const Value t132993 = w_61050; ({ const Value t132994[] = {X_61047}; invoke(t132993, NM(40), SITE(90778), t132994, uint32_t(1)); }); }))))); })) / 4.0)));
Value h4_61058 = ({ const Value t132996 = self; ({ const Value t132997[] = {a2_61053, X_61047, z_61048, base10_61057, k_61049}; invoke(t132996, NM(852), SITE(90779), t132997, uint32_t(5)); }); });
if (less(t_61055, Value(0.002), 1)) {
(void)(h4_61058 = ({ const Value t132998[] = {h4_61058, ({ const Value t132999 = self; ({ const Value t133000[] = {b_61054, X_61047, z_61048, base10_61057, k_61049}; invoke(t132999, NM(852), SITE(90780), t133000, uint32_t(5)); }); }), t_61055}; call(G.mix3_221, undefined, t132998, uint32_t(3)); }));
}
Value A3_61059 = element(get(self, NM(372), SITE(90781)), a2_61053); Value B12_61060 = element(get(self, NM(372), SITE(90782)), b_61054); Value sea_61061 = ({ double t133001 = (truthy(get(A3_61059, NM(459), SITE(90783))) ? (1.0 - num(t_61055)) : 0.0); add(Value(t133001), (truthy(get(B12_61060, NM(459), SITE(90784))) ? t_61055 : Value(0.0))); });
double water5_61062 = 0.0;
Value rv_61063 = ({ const Value t133002 = get(A3_61059, NM(421), SITE(90785)); truthy(t133002) ? t133002 : get(B12_61060, NM(421), SITE(90786)); });
if ((less(z_61048, Value(2600.0), 0) && !truthy(get(get(w_61050, NM(78), SITE(90787)), NM(848), SITE(90788))))) {
{
Value road6_61064 = ({ const Value t133003 = w_61050; ({ const Value t133004[] = {X_61047}; invoke(t133003, NM(40), SITE(90789), t133004, uint32_t(1)); }); }); Value high4_61065 = (truthy(rv_61063) ? ({ const Value t133005[] = {Value((num(road6_61064) - num(({ const Value t133006 = get(rv_61063, NM(422), SITE(90790)); truthy(t133006) ? t133006 : Value(0.0); })))), Value(14.0), Value(40.0)}; call(G.ease_223, undefined, t133005, uint32_t(3)); }) : Value(1.0)); double tw_61066 = (num(({ const Value t133007[] = {({ double t133008 = (truthy(get(A3_61059, NM(99), SITE(90791))) ? (1.0 - num(t_61055)) : 0.0); add(Value(t133008), (truthy(get(B12_61060, NM(99), SITE(90792))) ? t_61055 : Value(0.0))); }), Value(0.25), Value(0.6)}; call(G.ease_223, undefined, t133007, uint32_t(3)); })) * num(high4_61065));
if (((tw_61066 > 0.0) && ({ Value t133009 = h4_61058; less(t133009, Value((num(road6_61064) - 2.0)), 0); }))) {
(void)(h4_61058 = Value(({ Value t133012 = h4_61058; Jmax(num(t133012), num(({ const Value t133010[] = {h4_61058, Value(({ double t133011 = (num(road6_61064) - 2.0); (t133011 - (num(z_61048) * 0.035)); })), Value(tw_61066)}; call(G.mix3_221, undefined, t133010, uint32_t(3)); }))); })));
}
if (truthy(({ const Value t133017 = ({ const Value t133016 = ({ const Value t133015 = ({ const Value t133014 = ({ const Value t133013 = rv_61063; !truthy(t133013) ? t133013 : Value(less(high4_61065, Value(0.0), 1)); }); !truthy(t133014) ? t133014 : Value(!truthy(get(A3_61059, NM(417), SITE(90793)))); }); !truthy(t133015) ? t133015 : Value(!truthy(get(B12_61060, NM(417), SITE(90794)))); }); !truthy(t133016) ? t133016 : Value(!truthy(get(A3_61059, NM(2962), SITE(90795)))); }); !truthy(t133017) ? t133017 : Value(!truthy(get(B12_61060, NM(2962), SITE(90796)))); }))) {
(void)(h4_61058 = Value(({ Value t133019 = h4_61058; Jmax(num(t133019), num(({ const Value t133018[] = {h4_61058, Value((num(road6_61064) - (Jmax(0.0, (num(z_61048) - 44.0)) * 0.4))), high4_61065}; call(G.mix3_221, undefined, t133018, uint32_t(3)); }))); })));
}
}
}
if (truthy(rv_61063)) {
{
Value u_61067 = (truthy(get(A3_61059, NM(421), SITE(90798))) ? Value((truthy(get(B12_61060, NM(421), SITE(90797))) ? 1.0 : (1.0 - num(t_61055)))) : t_61055);
if (less(u_61067, Value(0.5), 0)) {
(void)(h4_61058 = ({ const Value t133020[] = {h4_61058, Value(({ Value t133023 = h4_61058; Jmax(num(t133023), ({ Value t133022 = add(get(rv_61063, NM(422), SITE(90799)), Value(3.0)); (num(t133022) - (9.0 * num(({ const Value t133021[] = {u_61067, Value(0.36), Value(0.5)}; call(G.ease_223, undefined, t133021, uint32_t(3)); })))); })); })), ({ const Value t133024[] = {u_61067, Value(0.1), Value(0.34)}; call(G.ease_223, undefined, t133024, uint32_t(3)); })}; call(G.mix3_221, undefined, t133020, uint32_t(3)); }));
}
double up6_61068 = ({ Value t133027 = add(get(rv_61063, NM(422), SITE(90800)), Value(0.5)); (num(t133027) - num(({ const Value t133025 = w_61050; ({ const Value t133026[] = {X_61047}; invoke(t133025, NM(40), SITE(90801), t133026, uint32_t(1)); }); }))); });
if ((up6_61068 > 0.0)) {
(void)(h4_61058 = ({ const Value t133028[] = {h4_61058, Value(({ Value t133032 = h4_61058; Jmin(num(t133032), num(({ Value t133031 = add(({ const Value t133029 = w_61050; ({ const Value t133030[] = {X_61047}; invoke(t133029, NM(40), SITE(90802), t133030, uint32_t(1)); }); }), Value(2.0)); add(t133031, Value((num(z_61048) * 0.025))); }))); })), ({ const Value t133033[] = {Value(up6_61068), Value(0.0), Value(5.0)}; call(G.ease_223, undefined, t133033, uint32_t(3)); })}; call(G.mix3_221, undefined, t133028, uint32_t(3)); }));
}
if (truthy(({ const Value t133034 = get(rv_61063, NM(422), SITE(90803)); !truthy(t133034) ? t133034 : Value((up6_61068 > (-7.0))); }))) {
(void)(h4_61058 = Value(({ Value t133041 = h4_61058; Jmax(num(t133041), num(({ const Value t133035[] = {h4_61058, Value(({ Value t133039 = add(get(rv_61063, NM(422), SITE(90804)), Value(0.8)); (num(t133039) - (1.6 * Jmax(0.0, ({ double t133038 = (((-up6_61068) - 0.5) - (num(z_61048) * 0.008)); (t133038 - (0.7 * num(({ const Value t133036[] = {get(w_61050, NM(106), SITE(90805)), Value(1710.0), Value(({ double t133037 = (num(X_61047) / 90.0); (t133037 + (num(z_61048) * 0.01)); }))}; call(G.noise_225, undefined, t133036, uint32_t(3)); })))); })))); })), Value((1.0 - num(({ const Value t133040[] = {Value(up6_61068), Value(1.0), Value(6.0)}; call(G.ease_223, undefined, t133040, uint32_t(3)); }))))}; call(G.mix3_221, undefined, t133035, uint32_t(3)); }))); })));
}
return listed({h4_61058, Value((((({ Value t133042 = h4_61058; less(t133042, get(rv_61063, NM(422), SITE(90806)), 0); }) && less(u_61067, Value(0.36), 1)) && (up6_61068 <= 0.0)) ? 2.0 : 0.0))});
}
}
if (less(sea_61061, Value(0.02), 1)) {
{
Value cliff_61069 = ({ double t133043 = (truthy(get(A3_61059, NM(2963), SITE(90807))) ? (1.0 - num(t_61055)) : 0.0); add(Value(t133043), (truthy(get(B12_61060, NM(2963), SITE(90808))) ? t_61055 : Value(0.0))); }); Value shore5_61070 = (truthy(({ const Value t133047 = get(A3_61059, NM(63), SITE(90810)); truthy(t133047) ? t133047 : get(B12_61060, NM(63), SITE(90811)); })) ? Value(120.0) : ({ const Value t133044[] = {Value((110.0 + (90.0 * num(({ const Value t133045[] = {get(w_61050, NM(106), SITE(90809)), Value(620.0), Value((num(X_61047) / 900.0))}; call(G.noise_225, undefined, t133045, uint32_t(3)); }))))), Value(46.0), ({ const Value t133046[] = {cliff_61069, Value(0.0), Value(0.6)}; call(G.ease_223, undefined, t133046, uint32_t(3)); })}; call(G.mix3_221, undefined, t133044, uint32_t(3)); }));
if (less(sea_61061, Value(0.5), 1)) {
(void)(water5_61062 = 1.0);
}
if (less(z_61048, Value((num(shore5_61070) - 20.0)), 1)) {
{
double cape2_61071 = ({ double t133050 = (num(({ const Value t133048[] = {get(w_61050, NM(106), SITE(90812)), add(k_61049, Value(200.0)), Value((num(X_61047) / ((num(z_61048) * 0.55) + 500.0)))}; call(G.noise_225, undefined, t133048, uint32_t(3)); })) - 0.28); (t133050 + (0.1 * num(({ const Value t133049[] = {get(w_61050, NM(106), SITE(90813)), add(k_61049, Value(240.0)), Value((num(X_61047) / ((num(z_61048) * 0.1) + 60.0)))}; call(G.noise_225, undefined, t133049, uint32_t(3)); })))); }); double H6_61072 = ((cape2_61071 > 0.0) ? ({ double t133055 = ({ double t133054 = ((1.0 - std::exp(((-cape2_61071) * 2.6))) * num(({ const Value t133051[] = {Value((truthy(({ const Value t133052 = get(A3_61059, NM(63), SITE(90814)); truthy(t133052) ? t133052 : get(B12_61060, NM(63), SITE(90815)); })) ? (3.0 + (num(z_61048) * 0.0022)) : (22.0 + (num(z_61048) * 0.035)))), Value((60.0 + (num(z_61048) * 0.085))), ({ const Value t133053[] = {cliff_61069, Value(0.3), Value(0.7)}; call(G.ease_223, undefined, t133053, uint32_t(3)); })}; call(G.mix3_221, undefined, t133051, uint32_t(3)); }))); (t133054 * (less(z_61048, Value(6000.0), 1) ? 0.55 : 1.0)); }); (t133055 * (less(z_61048, Value(200.0), 0) ? 0.5 : 1.0)); }) : (-30.0));
(void)(h4_61058 = ({ const Value t133056[] = {h4_61058, Value(H6_61072), Value(({ Value t133059 = ({ const Value t133057[] = {sea_61061, Value(0.2), Value(0.5)}; call(G.ease_223, undefined, t133057, uint32_t(3)); }); (num(t133059) * num(({ const Value t133058[] = {Value((num(z_61048) - num(shore5_61070))), Value((-20.0)), Value(6.0)}; call(G.ease_223, undefined, t133058, uint32_t(3)); }))); }))}; call(G.mix3_221, undefined, t133056, uint32_t(3)); }));
}
}
if (truthy(({ const bool t133061 = less(z_61048, Value(200.0), 0); !t133061 ? Value(t133061) : ({ const Value t133060 = get(A3_61059, NM(63), SITE(90816)); truthy(t133060) ? t133060 : get(B12_61060, NM(63), SITE(90817)); }); }))) {
{
double D9_61073 = ({ Value t133065 = ({ const Value t133062 = self; ({ const Value t133063[] = {X_61047}; invoke(t133062, NM(63), SITE(90818), t133063, uint32_t(1)); }); }); (num(t133065) * num(({ const Value t133064[] = {sea_61061, Value(0.7), Value(1.0)}; call(G.ease_223, undefined, t133064, uint32_t(3)); }))); });
if (less(z_61048, Value(120.0), 1)) {
{
(void)(h4_61058 = ({ const Value t133066[] = {h4_61058, ({ Value t133069 = ({ const Value t133067 = get(A3_61059, NM(63), SITE(90819)); truthy(t133067) ? t133067 : get(B12_61060, NM(63), SITE(90820)); }); add(t133069, Value((0.25 * num(({ const Value t133068[] = {get(w_61050, NM(106), SITE(90821)), Value(626.0), Value((num(X_61047) / 160.0))}; call(G.noise_225, undefined, t133068, uint32_t(3)); }))))); }), Value(D9_61073)}; call(G.mix3_221, undefined, t133066, uint32_t(3)); }));
if ((D9_61073 > 0.3)) {
(void)(water5_61062 = 0.0);
}
}
} else {
(void)(h4_61058 = ({ const Value t133070[] = {h4_61058, Value(({ Value t133074 = h4_61058; Jmin(num(t133074), num(({ Value t133073 = ({ const Value t133071[] = {Value(Jmax(2.4, (num(base10_61057) - 3.3))), Value(2.6), Value(D9_61073)}; call(G.mix3_221, undefined, t133071, uint32_t(3)); }); add(t133073, Value((0.5 * num(({ const Value t133072[] = {get(w_61050, NM(106), SITE(90822)), Value(627.0), add(Value((num(X_61047) / 60.0)), k_61049)}; call(G.noise_225, undefined, t133072, uint32_t(3)); }))))); }))); })), Value(({ Value t133077 = ({ const Value t133075[] = {sea_61061, Value(0.7), Value(1.0)}; call(G.ease_223, undefined, t133075, uint32_t(3)); }); (num(t133077) * num(({ const Value t133076[] = {z_61048, Value(56.0), Value(90.0)}; call(G.ease_223, undefined, t133076, uint32_t(3)); }))); }))}; call(G.mix3_221, undefined, t133070, uint32_t(3)); }));
}
}
}
if ((less(h4_61058, Value(0.0), 0) && less(z_61048, Value((num(shore5_61070) - 20.0)), 1))) {
(void)(water5_61062 = 1.0);
}
}
} else {
(void)(h4_61058 = ({ const Value t133078 = get(self, NM(334), SITE(90823)); ({ const Value t133079[] = {X_61047, z_61048, Value(Jmax(num(h4_61058), 1.0))}; invoke(t133078, NM(364), SITE(90824), t133079, uint32_t(3)); }); }));
}
return listed({Value(({ Value t133084 = ({ const Value t133080 = self; ({ const Value t133081[] = {X_61047, z_61048, h4_61058}; invoke(t133080, NM(342), SITE(90825), t133081, uint32_t(3)); }); }); (num(t133084) - num(({ const Value t133082 = self; ({ const Value t133083[] = {X_61047, z_61048}; invoke(t133082, NM(306), SITE(90826), t133083, uint32_t(2)); }); }))); })), Value(water5_61062)});
}
// row 54564
Value w9747(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_61074 = c[0]; Value f3_61075 = c[1]; Value i_61076 = c[2]; 
Value r_61077 = element(get(self, NM(611), SITE(90827)), n3_61074); double q2_61078 = double(i32(num(i_61076)) & i32(1023.0));
if (!equal(element(get(r_61077, NM(110), SITE(90828)), q2_61078), i_61076)) {
{
const Value t133088 = listOf(({ const Value t133085 = self; ({ const Value t133086[] = {Value((({ double t133087 = (num(i_61076) * G.STEP7_1694); (t133087 * num(element(G.Z3_1693, n3_61074))); }) / num(f3_61075))), element(G.Z3_1693, n3_61074), add(Value(700.0), n3_61074)}; invoke(t133085, NM(40), SITE(90829), t133086, uint32_t(3)); }); })); Value h4_61079 = element(t133088, 0.0); Value s2_61080 = element(t133088, 1.0);
(void)({ const Value t133089 = i_61076; put(get(r_61077, NM(110), SITE(90830)), Value(q2_61078), t133089); t133089; });
(void)({ const Value t133090 = h4_61079; put(get(r_61077, NM(182), SITE(90831)), Value(q2_61078), t133090); t133090; });
(void)({ const Value t133091 = s2_61080; put(get(r_61077, NM(459), SITE(90832)), Value(q2_61078), t133091); t133091; });
}
}
return Value(q2_61078);
}
// liveOf 54915
Value w9791(const Call& c) { Globals& G = *now_; (void)c;     Value w_61321 = c[0]; 
return ({ const Value t133516[] = {w_61321}; call(G.landOf_1735, undefined, t133516, uint32_t(1)); });
}
// dorfkirche 60440
Value w9912(const Call& c) { (void)c;     Value K_62132 = c[0]; Value i_62133 = c[1]; Value T4_62134 = c[2]; 
Value m3_62135 = get(T4_62134, NM(235), SITE(92425));
(void)({ double t135747 = ({ Value t135746 = get(T4_62134, NM(83), SITE(92426)); (num(t135746) - (9.0 * num(m3_62135))); }); Value t135748 = get(T4_62134, NM(8), SITE(92427)); f237(K_62132, Value(t135747), t135748, m3_62135, made(SHAPE(1272), {get(i_62133, NM(106), SITE(92428)), Value((Jmod(num(get(i_62133, NM(106), SITE(92429))), 3.0) > 0.0)), get(T4_62134, NM(240), SITE(92430)), get(T4_62134, NM(48), SITE(92431))})); });
return undefined;
}
// Pk 61154
Value w10006(const Call& c) { (void)c;     Value K_62476 = c[0]; Value T4_62477 = c[1]; 
return ({ const Value t136293 = global(NM(50), SITE(92804)); ({ const Value t136294[] = {f126(K_62476, T4_62477, undefined), made(SHAPE(421), {K_62476})}; invoke(t136293, NM(427), SITE(92805), t136294, uint32_t(2)); }); });
}
// cold 61613
Value w10052(const Call& c) { (void)c;     Value e_62742 = c[0]; 
return Value(less(get(e_62742, NM(332), SITE(93176)), Value(0.5), 1));
}
// slide2 62006
Value w10080(const Call& c) { (void)c;     Value d_62829 = c[0]; Value dx_62830 = c[1]; 
return ({ const Value t137122 = d_62829; ({ const Value t137123[] = {regex(TX(7399), "g"), Value(function(w10081, "", 3, {dx_62830}, 2))}; invoke(t137122, NM(1536), SITE(93292), t137123, uint32_t(2)); }); });
}
// planes 62926
Value w10151(const Call& c) { Globals& G = *now_; (void)c;     Value K_63209 = c[0]; Value i_63210 = c[1]; Value T4_63211 = c[2]; 
const Value t138029 = T4_63211; needObject(t138029); Value r_63212 = get(t138029, NM(126), SITE(93790)); double n3_63213 = 6.0; Value white2_63214 = ({ const Value t138030 = T4_63211; ({ const Value t138031[] = {listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t138030, NM(240), SITE(93791), t138031, uint32_t(1)); }); });
(void)({ const double t138032 = 0.8; set(get(K_63209, NM(128), SITE(93792)), NM(162), Value(t138032), SITE(93793)); t138032; });
{ double j_63215 = 0.0;
for (; (j_63215 < n3_63213); (j_63215 = (j_63215 + 1.0))) {
{
Value P14_63216 = ({ const Value t138034[] = {K_63209, ({ Value t138038 = ({ Value t138036 = get(T4_63211, NM(83), SITE(93794)); add(t138036, Value(({ double t138035 = ((j_63215 - (n3_63213 / 2.0)) * 52.0); (t138035 * num(get(T4_63211, NM(235), SITE(93795)))); }))); }); add(t138038, Value((6.0 * num(({ const Value t138037[] = {Value(j_63215)}; call(r_63212, undefined, t138037, uint32_t(1)); }))))); }), ({ Value t138040 = get(T4_63211, NM(8), SITE(93796)); add(t138040, Value(({ double t138039 = (double(i32(j_63215) & i32(1.0)) * 1.6); (t138039 * num(get(T4_63211, NM(235), SITE(93797)))); }))); }), Value(({ Value t138041 = get(T4_63211, NM(235), SITE(93798)); (num(t138041) * (truthy(double(i32(j_63215) & i32(1.0))) ? 1.06 : 0.98)); })), get(T4_63211, NM(48), SITE(93799))}; call(G.pen4_1889, undefined, t138034, uint32_t(5)); }); double big3_63217 = (less(({ const Value t138042[] = {Value((20.0 + j_63215))}; call(r_63212, undefined, t138042, uint32_t(1)); }), Value(0.3), 0) ? 1.25 : 1.0);
(void)({ const Value t138043 = P14_63216; ({ const Value t138044[] = {listed({listed({f10152((-3.0), 0.0, big3_63217), f10152((-3.0), 2.2, big3_63217)}), listed({f10152(3.0, 0.0, big3_63217), f10152(3.0, 2.2, big3_63217)}), listed({f10152(14.0, 0.0, big3_63217), f10152(14.0, 2.2, big3_63217)})}), get(T4_63211, NM(48), SITE(93800)), Value(0.9)}; invoke(t138043, NM(246), SITE(93801), t138044, uint32_t(3)); }); });
(void)({ const Value t138045 = P14_63216; ({ const Value t138046[] = {listed({f10152((-19.0), 5.6, big3_63217), f10152((-24.0), 13.0, big3_63217), f10152((-20.4), 13.0, big3_63217), f10152((-14.0), 6.0, big3_63217)}), ({ const Value t138047 = T4_63211; ({ const Value t138048[] = {({ Value t138050 = listed({listed({Value(178.0), Value(70.0), Value(56.0)}), listed({Value(54.0), Value(92.0), Value(132.0)}), listed({Value(206.0), Value(152.0), Value(62.0)}), listed({Value(92.0), Value(126.0), Value(104.0)}), listed({Value(208.0), Value(206.0), Value(200.0)}), listed({Value(120.0), Value(72.0), Value(110.0)})}); element(t138050, double(i32((num(({ const Value t138049[] = {Value((30.0 + j_63215))}; call(r_63212, undefined, t138049, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; invoke(t138047, NM(240), SITE(93802), t138048, uint32_t(1)); }); })}; invoke(t138045, NM(245), SITE(93803), t138046, uint32_t(2)); }); });
(void)({ const Value t138051 = P14_63216; ({ const Value t138052[] = {listed({f10152((-21.0), 5.4, big3_63217), f10152((-15.0), 6.0, big3_63217), f10152(15.0, 6.0, big3_63217), f10152(18.4, 4.8, big3_63217), f10152(19.6, 3.6, big3_63217), f10152(17.0, 2.4, big3_63217), f10152((-9.0), 2.2, big3_63217)}), white2_63214}; invoke(t138051, NM(245), SITE(93804), t138052, uint32_t(2)); }); });
(void)({ const Value t138053 = P14_63216; ({ const Value t138054[] = {listed({f10152((-20.0), 5.2, big3_63217), f10152((-25.0), 6.2, big3_63217), f10152((-23.0), 6.4, big3_63217), f10152((-15.0), 5.4, big3_63217)}), white2_63214}; invoke(t138053, NM(245), SITE(93805), t138054, uint32_t(2)); }); });
(void)({ const Value t138055 = P14_63216; ({ const Value t138056[] = {listed({f10152(4.0, 3.0, big3_63217), f10152((-7.0), 2.4, big3_63217), f10152((-9.6), 2.5, big3_63217), f10152((-2.0), 3.2, big3_63217)}), ({ const Value t138057 = T4_63211; ({ const Value t138058[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t138057, NM(240), SITE(93806), t138058, uint32_t(1)); }); })}; invoke(t138055, NM(245), SITE(93807), t138056, uint32_t(2)); }); });
(void)({ const Value t138059 = P14_63216; ({ const Value t138060[] = {Value(((-1.4) * big3_63217)), Value((1.1 * big3_63217)), Value((3.4 * big3_63217)), Value((1.3 * big3_63217)), ({ const Value t138061 = T4_63211; ({ const Value t138062[] = {listed({Value(184.0), Value(172.0), Value(150.0)})}; invoke(t138061, NM(240), SITE(93808), t138062, uint32_t(1)); }); })}; invoke(t138059, NM(82), SITE(93809), t138060, uint32_t(5)); }); });
if (less(get(T4_63211, NM(235), SITE(93810)), Value(0.8), 1)) {
{
(void)({ Value t138066 = get(K_63209, NM(128), SITE(93812)); ({ const Value t138065 = ({ const Value t138063 = K_63209; ({ const Value t138064[] = {G.BLACK8_1884, Value(0.34)}; invoke(t138063, NM(233), SITE(93811), t138064, uint32_t(2)); }); }); set(t138066, NM(25), t138065, SITE(93813)); t138065; }); });
{ double e_63221 = (-10.0);
for (; (e_63221 < 14.0); (void)(e_63221 = (e_63221 + 1.7))) {
(void)({ const Value t138068 = get(K_63209, NM(128), SITE(93814)); ({ const Value t138069[] = {({ const Value t138070 = P14_63216; ({ const Value t138071[] = {Value((e_63221 * big3_63217))}; invoke(t138070, NM(83), SITE(93815), t138071, uint32_t(1)); }); }), ({ const Value t138072 = P14_63216; ({ const Value t138073[] = {Value((4.8 * big3_63217))}; invoke(t138072, NM(241), SITE(93816), t138073, uint32_t(1)); }); }), Value((0.8 * num(get(P14_63216, NM(235), SITE(93817))))), Value((0.7 * num(get(P14_63216, NM(235), SITE(93818)))))}; invoke(t138068, NM(44), SITE(93819), t138069, uint32_t(4)); }); });
} }
}
}
}
} }
return undefined;
}
// function 63883
Value w10264(const Call& c) { (void)c;   const Value k_63833 = c.fn->held_()[0];  Value R3_63835 = c[0]; 
return Value((truthy(element(R3_63835, k_63833)) ? 1.0 : 0.0));
}
// function 63884
Value w10266(const Call& c) { (void)c;   const Value f3_63837 = c.fn->held_()[0];  Value __63838 = c[0]; Value i_63839 = c[1]; 
return ({ const Value t139855[] = {add(i_63839, Value(1.0))}; call(f3_63837, undefined, t139855, uint32_t(1)); });
}
// function 65700
Value w10377(const Call& c) { (void)c;   const Value K_64191 = c.fn->held_()[0]; const Value z_64193 = c.fn->held_()[1];  Value X_64200 = c[0]; 
return ({ const Value t140355 = get(K_64191, NM(78), SITE(95264)); ({ const Value t140356[] = {X_64200, z_64193}; invoke(t140355, NM(53), SITE(95265), t140356, uint32_t(2)); }); });
}
// boulders 67375
Value w10552(const Call& c) { Globals& G = *now_; (void)c;     Value K_65292 = c[0]; Value q2_65293 = c[1]; Value T4_65294 = c[2]; 
Value P14_65295 = f126(K_65292, T4_65294, undefined); double n3_65296 = (3.0 + double(i32((num(({ const Value t143357 = T4_65294; ({ const Value t143358[] = {Value(1.0)}; invoke(t143357, NM(126), SITE(97117), t143358, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value g_65297 = ({ Value t143360; t143360 = ({ const Value t143361 = get(K_65292, NM(57), SITE(97118)); if (t143361.none()) goto L143359; get(t143361, NM(3000), SITE(97119)); }); L143359: t143360; }); Value c2_65298 = (truthy(g_65297) ? listed({Value(206.0), Value(172.0), Value(140.0)}) : ({ const Value t143362 = K_65292; ({ const Value t143363[] = {({ const Value t143364 = get(K_65292, NM(171), SITE(97120)); ({ const Value t143365[] = {({ const Value t143370 = ({ Value t143367; t143367 = ({ const Value t143369 = ({ Value t143368 = get(K_65292, NM(372), SITE(97121)); element(t143368, get(get(K_65292, NM(120), SITE(97122)), NM(376), SITE(97123))); }); if (t143369.none()) goto L143366; get(t143369, NM(339), SITE(97124)); }); L143366: t143367; }); truthy(t143370) ? t143370 : listed({Value(190.0), Value(150.0), Value(120.0)}); })}; invoke(t143364, NM(267), SITE(97125), t143365, uint32_t(1)); }); }), Value(0.2)}; invoke(t143362, NM(281), SITE(97126), t143363, uint32_t(2)); }); }));
(void)({ const Value t143371 = T4_65294; ({ const Value t143372[] = {get(T4_65294, NM(7), SITE(97127)), get(T4_65294, NM(8), SITE(97128)), Value(3.4)}; invoke(t143371, NM(315), SITE(97129), t143372, uint32_t(3)); }); });
{ double e_65299 = 0.0;
for (; (e_65299 < n3_65296); (e_65299 = (e_65299 + 1.0))) {
(void)({ const Value t143374[] = {P14_65295, ({ double t143377 = (((e_65299 - (n3_65296 / 2.0)) + 0.5) * 2.0); add(Value(t143377), ({ const Value t143375 = T4_65294; ({ const Value t143376[] = {Value((e_65299 + 3.0))}; invoke(t143375, NM(126), SITE(97130), t143376, uint32_t(1)); }); })); }), Value((truthy(Jmod(e_65299, 2.0)) ? (-0.2) : (-0.15))), Value((1.6 + (1.8 * num(({ const Value t143378 = T4_65294; ({ const Value t143379[] = {Value((e_65299 + 9.0))}; invoke(t143378, NM(126), SITE(97131), t143379, uint32_t(1)); }); }))))), Value((1.1 + (1.5 * num(({ const Value t143380 = T4_65294; ({ const Value t143381[] = {Value((e_65299 + 15.0))}; invoke(t143380, NM(126), SITE(97132), t143381, uint32_t(1)); }); }))))), ({ Value t143382 = get(q2_65293, NM(110), SITE(97133)); add(t143382, Value(e_65299)); }), c2_65298}; call(G.rockOf_2076, undefined, t143374, uint32_t(7)); });
} }
(void)({ const Value t143383[] = {P14_65295, Value(0.3), Value((1.0 + (0.4 * num(({ const Value t143384 = T4_65294; ({ const Value t143385[] = {Value(30.0)}; invoke(t143384, NM(126), SITE(97134), t143385, uint32_t(1)); }); }))))), Value(1.7), Value(1.2), add(get(q2_65293, NM(110), SITE(97135)), Value(40.0)), c2_65298}; call(G.rockOf_2076, undefined, t143383, uint32_t(7)); });
return undefined;
}
// swather 68204
Value w10647(const Call& c) { Globals& G = *now_; (void)c;     Value K_65805 = c[0]; Value q2_65806 = c[1]; Value T4_65807 = c[2]; 
Value g_65808 = ({ const Value t144591[] = {K_65805, Value(150.0), Value(1.9), Value((num(({ const Value t144592 = T4_65807; ({ const Value t144593[] = {Value(1.0)}; invoke(t144592, NM(126), SITE(97863), t144593, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t144591, uint32_t(4)); }); Value d_65809 = ({ const Value t144594 = get(g_65808, NM(114), SITE(97864)); truthy(t144594) ? t144594 : Value(1.0); }); Value X_65810 = ({ Value t144595 = get(q2_65806, NM(77), SITE(97865)); add(t144595, get(g_65808, NM(7), SITE(97866))); }); const Value t144598 = listOf(({ const Value t144596 = T4_65807; ({ const Value t144597[] = {X_65810}; invoke(t144596, NM(53), SITE(97867), t144597, uint32_t(1)); }); })); Value x_65811 = element(t144598, 0.0); Value y_65812 = element(t144598, 1.0); Value P14_65813 = ({ Value t144600 = ({ Obj* t144599 = object(3); copyInto(t144599, T4_65807); t144599->put(NM(7), x_65811); t144599->put(NM(8), y_65812); Value{t144599}; }); f126(K_65805, t144600, made(SHAPE(183), {d_65809})); });
(void)({ const Value t144601 = T4_65807; ({ const Value t144602[] = {x_65811, y_65812, Value(3.0)}; invoke(t144601, NM(315), SITE(97868), t144602, uint32_t(3)); }); });
(void)({ const Value t144603 = P14_65813; ({ const Value t144604[] = {Value((-2.6)), Value(0.9), Value(3.6), Value(1.3), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t144603, NM(82), SITE(97869), t144604, uint32_t(5)); }); });
(void)({ const Value t144605 = P14_65813; ({ const Value t144606[] = {Value((-0.6)), Value(2.2), Value(1.7), Value(1.5), listed({Value(70.0), Value(92.0), Value(100.0)})}; invoke(t144605, NM(82), SITE(97870), t144606, uint32_t(5)); }); });
(void)({ const Value t144607 = P14_65813; ({ const Value t144608[] = {Value((-0.8)), Value(3.7), Value(2.1), Value(0.2), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t144607, NM(82), SITE(97871), t144608, uint32_t(5)); }); });
(void)({ const Value t144609 = P14_65813; ({ const Value t144610[] = {Value(0.6), Value(0.9), Value(0.9), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t144609, NM(231), SITE(97872), t144610, uint32_t(4)); }); });
(void)({ const Value t144611 = P14_65813; ({ const Value t144612[] = {Value((-2.0)), Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t144611, NM(231), SITE(97873), t144612, uint32_t(4)); }); });
(void)({ const Value t144613 = P14_65813; ({ const Value t144614[] = {Value(1.4), Value(0.15), Value(1.4), Value(0.9), listed({Value(196.0), Value(160.0), Value(60.0)})}; invoke(t144613, NM(82), SITE(97874), t144614, uint32_t(5)); }); });
double w_65814 = (num(get(K_65805, NM(123), SITE(97875))) * 3.0);
(void)({ const Value t144615 = P14_65813; ({ const Value t144616[] = {({ const Value t144617 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t144618[] = {Value(function(w10648, "", 1, {Value(w_65814)}, 2))}; invoke(t144617, NM(16), SITE(97876), t144618, uint32_t(1)); }); }), listed({Value(170.0), Value(60.0), Value(50.0)}), Value(1.0)}; invoke(t144615, NM(246), SITE(97877), t144616, uint32_t(3)); }); });
return undefined;
}
// cropduster 68314
Value w10660(const Call& c) { Globals& G = *now_; (void)c;     Value K_65880 = c[0]; Value q2_65881 = c[1]; Value T4_65882 = c[2]; 
Value D9_65883 = ({ const Value t144775[] = {({ Value t144778 = get(K_65880, NM(123), SITE(97967)); add(t144778, Value((num(({ const Value t144776 = T4_65882; ({ const Value t144777[] = {Value(1.0)}; invoke(t144776, NM(126), SITE(97968), t144777, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_2036, undefined, t144775, uint32_t(1)); }); Value z_65884 = ({ Value t144779 = get(q2_65881, NM(108), SITE(97969)); add(t144779, get(D9_65883, NM(854), SITE(97970))); }); Value x_65885 = ({ const Value t144780 = K_65880; ({ const Value t144781[] = {({ Value t144782 = get(q2_65881, NM(77), SITE(97971)); add(t144782, get(D9_65883, NM(7), SITE(97972))); }), z_65884}; invoke(t144780, NM(296), SITE(97973), t144781, uint32_t(2)); }); }); Value y_65886 = ({ const Value t144783 = K_65880; ({ const Value t144784[] = {({ Value t144786 = ({ const Value t144785[] = {K_65880, get(q2_65881, NM(77), SITE(97974)), z_65884}; call(G.floorOf_2037, undefined, t144785, uint32_t(3)); }); add(t144786, get(D9_65883, NM(635), SITE(97975))); }), z_65884}; invoke(t144783, NM(297), SITE(97976), t144784, uint32_t(2)); }); }); Value k_65887 = ({ const Value t144787[] = {get(D9_65883, NM(182), SITE(97977)), Value(0.3)}; call(G.broad_2035, undefined, t144787, uint32_t(2)); }); Value P14_65888 = ({ Value t144789 = ({ Obj* t144788 = object(3); copyInto(t144788, T4_65882); t144788->put(NM(7), Value(0.0)); t144788->put(NM(8), Value(0.0)); Value{t144788}; }); f126(K_65880, t144789, made(SHAPE(183), {k_65887})); });
if ((less(x_65885, Value(({ Value t144790 = get(get(K_65880, NM(82), SITE(97978)), NM(7), SITE(97979)); (num(t144790) - (60.0 * num(get(T4_65882, NM(235), SITE(97980))))); })), 0) || less(x_65885, ({ Value t144791 = get(K_65880, NM(300), SITE(97981)); add(t144791, Value((60.0 * num(get(T4_65882, NM(235), SITE(97982)))))); }), 1))) {
return undefined;
}
(void)({ const Value t144792 = get(K_65880, NM(128), SITE(97983)); invoke(t144792, NM(31), SITE(97984), nullptr, uint32_t(0)); });
(void)({ const Value t144793 = get(K_65880, NM(128), SITE(97985)); ({ const Value t144794[] = {x_65885, y_65886}; invoke(t144793, NM(180), SITE(97986), t144794, uint32_t(2)); }); });
(void)({ const Value t144795 = get(K_65880, NM(128), SITE(97987)); ({ const Value t144796[] = {Value(({ double t144797 = (less(k_65887, Value(0.0), 0) ? 1.0 : (-1.0)); (t144797 * num(get(D9_65883, NM(3010), SITE(97988)))); }))}; invoke(t144795, NM(556), SITE(97989), t144796, uint32_t(1)); }); });
if (less(get(D9_65883, NM(1189), SITE(97990)), Value(0.02), 1)) {
{ double e_65889 = 12.0;
for (; (e_65889 > 0.0); (e_65889 = (e_65889 - 1.0))) {
(void)({ Value t144807 = get(K_65880, NM(128), SITE(97991)); Value t144808 = ({ const Value t144799 = P14_65888; ({ const Value t144800[] = {Value(((-4.0) - (e_65889 * 3.4)))}; invoke(t144799, NM(83), SITE(97992), t144800, uint32_t(1)); }); }); Value t144809 = ({ const Value t144801 = P14_65888; ({ const Value t144802[] = {Value(((-0.6) - (e_65889 * 0.06)))}; invoke(t144801, NM(241), SITE(97993), t144802, uint32_t(1)); }); }); double t144810 = ({ double t144803 = (1.0 + (e_65889 * 0.22)); (t144803 * num(get(P14_65888, NM(235), SITE(97994)))); }); Value t144811 = ({ const Value t144804 = K_65880; ({ const Value t144805[] = {get(get(K_65880, NM(171), SITE(97995)), NM(274), SITE(97996)), G.WHITE2_391, Value((0.3 * num(get(get(K_65880, NM(171), SITE(97997)), NM(263), SITE(97998)))))}; invoke(t144804, NM(234), SITE(97999), t144805, uint32_t(3)); }); }); double t144812 = ({ double t144806 = (0.3 * num(get(D9_65883, NM(1189), SITE(98000)))); (t144806 * (1.0 - (e_65889 / 13.0))); }); f66(t144807, t144808, t144809, t144810, t144811, Value(t144812), Value(e_65889)); });
} }
}
(void)({ const Value t144813 = P14_65888; ({ const Value t144814[] = {listed({listed({Value((-5.0)), Value(0.4)}), listed({Value((-4.8)), Value(1.1)}), listed({Value((-1.0)), Value(1.5)}), listed({Value(2.6), Value(1.5)}), listed({Value(4.0), Value(0.9)}), listed({Value(3.8), Value(0.2)}), listed({Value((-1.0)), Value((-0.1))})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t144813, NM(245), SITE(98001), t144814, uint32_t(2)); }); });
(void)({ const Value t144815 = P14_65888; ({ const Value t144816[] = {listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.6)), Value(2.4)}), listed({Value((-4.5)), Value(2.4)}), listed({Value((-3.6)), Value(1.1)})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t144815, NM(245), SITE(98002), t144816, uint32_t(2)); }); });
(void)({ const Value t144817 = P14_65888; ({ const Value t144818[] = {listed({listed({Value((-0.8)), Value(1.4)}), listed({Value((-0.5)), Value(2.2)}), listed({Value(0.5), Value(2.2)}), listed({Value(1.0), Value(1.45)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t144817, NM(245), SITE(98003), t144818, uint32_t(2)); }); });
(void)({ const Value t144819 = P14_65888; ({ const Value t144820[] = {Value((-1.6)), Value(0.1), Value(3.6), Value(0.24), listed({Value(206.0), Value(90.0), Value(50.0)})}; invoke(t144819, NM(82), SITE(98004), t144820, uint32_t(5)); }); });
(void)({ const Value t144821 = P14_65888; ({ const Value t144822[] = {Value(1.4), Value((-0.5)), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t144821, NM(231), SITE(98005), t144822, uint32_t(4)); }); });
(void)({ const Value t144823 = P14_65888; ({ const Value t144824[] = {Value(4.15), Value(0.6), Value(0.08), Value(1.3), ({ const Value t144825 = K_65880; ({ const Value t144826[] = {get(get(K_65880, NM(171), SITE(98006)), NM(78), SITE(98007)), Value(0.35)}; invoke(t144825, NM(233), SITE(98008), t144826, uint32_t(2)); }); }), Value(false)}; invoke(t144823, NM(248), SITE(98009), t144824, uint32_t(6)); }); });
(void)({ const Value t144827 = get(K_65880, NM(128), SITE(98010)); invoke(t144827, NM(38), SITE(98011), nullptr, uint32_t(0)); });
return undefined;
}
// h4 68996
Value f10723(double q2_66329, Value i_66305, Box* e_66325, Value z_66311) { Globals& G = *now_; 
return ({ const Value t146060[] = {get(i_66305, NM(106), SITE(98754)), e_66325->v, add(add(Value(q2_66329), z_66311), Value(40.0))}; call(G.hash_224, undefined, t146060, uint32_t(3)); });
}
// show 69955
Value w10816(const Call& c) { (void)c;     Value K_66667 = c[0]; Value a2_66668 = c[1]; Value f3_66669 = c[2]; 
if (less(a2_66668, Value(0.01), 0)) {
return undefined;
}
const Value t146515 = K_66667; needObject(t146515); Value c2_66670 = get(t146515, NM(128), SITE(98927)); Value o_66671 = get(c2_66670, NM(45), SITE(98928));
(void)({ const double t146516 = (num(o_66671) * num(a2_66668)); set(c2_66670, NM(45), Value(t146516), SITE(98929)); t146516; });
(void)call(f3_66669, undefined, nullptr, uint32_t(0));
(void)({ const Value t146517 = o_66671; set(c2_66670, NM(45), t146517, SITE(98930)); t146517; });
return undefined;
}
// greens 72313
Value w11073(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67943 = c[0]; 
const Value t150003 = S37_67943; needObject(t150003); Value P14_67944 = get(t150003, NM(633), SITE(101199)); Value mat5_67945 = get(t150003, NM(240), SITE(101200));
if (less(({ const Value t150004 = S37_67943; ({ const Value t150005[] = {Value(1.0)}; invoke(t150004, NM(126), SITE(101201), t150005, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t150006[] = {S37_67943, Value((-0.6)), ({ const Value t150007 = S37_67943; ({ const Value t150008[] = {G.CLOTHS_2201, Value(2.0)}; invoke(t150007, NM(919), SITE(101202), t150008, uint32_t(2)); }); })}; call(G.sunshade_6258, undefined, t150006, uint32_t(3)); });
}
(void)({ const Value t150009 = P14_67944; ({ const Value t150010[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.8)), Value(0.1)}), listed({Value(1.9), Value(0.1)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t150011[] = {listed({Value(196.0), Value(178.0), Value(132.0)})}; call(mat5_67945, undefined, t150011, uint32_t(1)); })}; invoke(t150009, NM(245), SITE(101203), t150010, uint32_t(2)); }); });
(void)({ const Value t150012 = S37_67943; ({ const Value t150013[] = {Value(function(w11074, "", 0, {S37_67943}, 2))}; invoke(t150012, NM(1034), SITE(101204), t150013, uint32_t(1)); }); });
(void)({ const Value t150014[] = {S37_67943, listed({Value((-2.2)), Value(2.4)})}; call(G.buyers_2216, undefined, t150014, uint32_t(2)); });
return undefined;
}
// craft 72493
Value w11102(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68032 = c[0]; 
const Value t150319 = S37_68032; needObject(t150319); Value P14_68033 = get(t150319, NM(633), SITE(101396)); Value mat5_68034 = get(t150319, NM(240), SITE(101397)); Value r_68035 = get(t150319, NM(126), SITE(101398));
(void)({ const Value t150320[] = {S37_68032, Value(0.0), Value(4.2), Value(2.2), listed({Value(190.0), Value(160.0), Value(108.0)})}; call(G.tarp_6257, undefined, t150320, uint32_t(5)); });
(void)({ const Value t150321 = S37_68032; ({ const Value t150322[] = {Value(function(w11103, "", 0, {S37_68032, P14_68033, mat5_68034}, 2))}; invoke(t150321, NM(1034), SITE(101399), t150322, uint32_t(1)); }); });
(void)({ const Value t150323[] = {S37_68032, Value(0.5)}; call(G.seller_2215, undefined, t150323, uint32_t(2)); });
(void)({ const Value t150324[] = {S37_68032, listed({Value((-2.6)), Value(2.6)})}; call(G.buyers_2216, undefined, t150324, uint32_t(2)); });
(void)({ r_68035; undefined; });
return undefined;
}
// coveredbridge 76232
Value w11337(const Call& c) { Globals& G = *now_; (void)c;     Value K_69658 = c[0]; Value i_69659 = c[1]; Value T4_69660 = c[2]; 
Value P14_69661 = ({ const Value t154820[] = {K_69658, i_69659, ({ Obj* t154821 = object(2); copyInto(t154821, T4_69660); t154821->put(NM(235), Value((num(get(T4_69660, NM(235), SITE(104273))) * 0.82))); Value{t154821}; })}; call(G.PT_2311, undefined, t154820, uint32_t(3)); }); const Value t154822 = K_69658; needObject(t154822); Value c2_69662 = get(t154822, NM(128), SITE(104274)); Value L3_69663 = get(t154822, NM(171), SITE(104275)); Value st4_69664 = ({ const Value t154823 = T4_69660; ({ const Value t154824[] = {listed({Value(176.0), Value(160.0), Value(136.0)})}; invoke(t154823, NM(240), SITE(104276), t154824, uint32_t(1)); }); }); Value pink_69665 = ({ const Value t154825 = T4_69660; ({ const Value t154826[] = {listed({Value(206.0), Value(142.0), Value(116.0)})}; invoke(t154825, NM(240), SITE(104277), t154826, uint32_t(1)); }); }); Value tile_69666 = ({ const Value t154827 = T4_69660; ({ const Value t154828[] = {listed({Value(124.0), Value(100.0), Value(84.0)})}; invoke(t154827, NM(240), SITE(104278), t154828, uint32_t(1)); }); }); Value wood4_69667 = ({ const Value t154829 = T4_69660; ({ const Value t154830[] = {listed({Value(112.0), Value(58.0), Value(48.0)})}; invoke(t154829, NM(240), SITE(104279), t154830, uint32_t(1)); }); });
(void)({ const Value t154831 = P14_69661; ({ const Value t154832[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(1.2)}), listed({Value((-14.0)), Value(1.4)}), listed({Value((-11.0)), Value(3.2)}), listed({Value(11.0), Value(3.2)}), listed({Value(14.0), Value(1.4)}), listed({Value(24.0), Value(1.2)}), listed({Value(24.0), Value(0.0)})}), st4_69664}; invoke(t154831, NM(245), SITE(104280), t154832, uint32_t(2)); }); });
for (Walk t154833(listed({Value((-5.2)), Value(5.2)})); t154833.next();) { Value a2_69668 = t154833.now();
{
(void)({ const Value t154834 = P14_69661; ({ const Value t154835[] = {listed({listed({Value((num(a2_69668) - 3.6)), Value(0.0)}), listed({Value((num(a2_69668) - 3.6)), Value(2.3), a2_69668, Value(2.6)}), listed({add(a2_69668, Value(3.6)), Value(2.3), add(a2_69668, Value(3.6)), Value(0.0)})}), ({ const Value t154836 = K_69658; ({ const Value t154837[] = {({ const Value t154838 = K_69658; ({ const Value t154839[] = {G.BLACK12_2307, get(L3_69663, NM(78), SITE(104281)), Value(0.4)}; invoke(t154838, NM(234), SITE(104282), t154839, uint32_t(3)); }); }), Value(0.8)}; invoke(t154836, NM(233), SITE(104283), t154837, uint32_t(2)); }); })}; invoke(t154834, NM(481), SITE(104284), t154835, uint32_t(2)); }); });
(void)({ const Value t154840 = P14_69661; ({ const Value t154841[] = {Value((num(a2_69668) - 4.6)), Value(0.0), Value(9.2), Value(1.1), st4_69664}; invoke(t154840, NM(82), SITE(104285), t154841, uint32_t(5)); }); });
(void)({ const Value t154842 = P14_69661; ({ const Value t154843[] = {Value((num(a2_69668) - 4.8)), Value(1.05), Value(9.6), Value(0.22), st4_69664}; invoke(t154842, NM(82), SITE(104286), t154843, uint32_t(5)); }); });
if (less(get(T4_69660, NM(235), SITE(104287)), Value(3.0), 1)) {
(void)({ const Value t154844 = P14_69661; ({ const Value t154845[] = {({ const Value t154846 = global(NM(154), SITE(104288)); ({ const Value t154847[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11338, "", 2, {a2_69668}, 2))}; invoke(t154846, NM(100), SITE(104289), t154847, uint32_t(2)); }); }), ({ const Value t154848[] = {K_69658, Value(0.2)}; call(G.shade5_2310, undefined, t154848, uint32_t(2)); }), Value(0.8)}; invoke(t154844, NM(246), SITE(104290), t154845, uint32_t(3)); }); });
}
}
}
(void)({ const Value t154849 = P14_69661; ({ const Value t154850[] = {Value((-11.0)), Value(3.2), Value(22.0), Value(3.0), pink_69665}; invoke(t154849, NM(82), SITE(104291), t154850, uint32_t(5)); }); });
{ double e_69671 = 0.0;
for (; (e_69671 < 7.0); (e_69671 = (e_69671 + 1.0))) {
{
double a2_69672 = ((-9.4) + (e_69671 * 2.9));
(void)({ const Value t154852 = P14_69661; ({ const Value t154853[] = {Value(a2_69672), Value(3.9), Value(1.5), Value(1.7), ({ const Value t154854[] = {K_69658, Value((0.1 + (0.1 * e_69671))), G.KEROSENE_2275}; call(G.pane3_2237, undefined, t154854, uint32_t(3)); })}; invoke(t154852, NM(82), SITE(104292), t154853, uint32_t(5)); }); });
(void)({ const Value t154855 = P14_69661; ({ const Value t154856[] = {({ const Value t154857 = listed({Value(0.5), Value(1.0)}); ({ const Value t154858[] = {Value(function(w11339, "", 1, {Value(a2_69672)}, 2))}; invoke(t154857, NM(16), SITE(104293), t154858, uint32_t(1)); }); }), wood4_69667, Value(1.0)}; invoke(t154855, NM(246), SITE(104294), t154856, uint32_t(3)); }); });
}
} }
(void)({ const Value t154859 = P14_69661; ({ const Value t154860[] = {listed({listed({Value((-12.6)), Value(6.0)}), listed({Value((-11.4)), Value(6.2), Value((-10.6)), Value(8.2)}), listed({Value((-4.0)), Value(8.0)}), listed({Value((-3.4)), Value(9.4)}), listed({Value(3.4), Value(9.4)}), listed({Value(4.0), Value(8.0)}), listed({Value(10.6), Value(8.2)}), listed({Value(11.4), Value(6.2), Value(12.6), Value(6.0)})}), tile_69666}; invoke(t154859, NM(481), SITE(104295), t154860, uint32_t(2)); }); });
if (less(get(T4_69660, NM(235), SITE(104296)), Value(3.0), 1)) {
(void)({ const Value t154861 = P14_69661; ({ const Value t154862[] = {({ const Value t154863 = global(NM(154), SITE(104297)); ({ const Value t154864[] = {made(SHAPE(11), {Value(16.0)}), Value(function(w11340, "", 2, {}, 2))}; invoke(t154863, NM(100), SITE(104298), t154864, uint32_t(2)); }); }), ({ const Value t154865[] = {K_69658, Value(0.18)}; call(G.shade5_2310, undefined, t154865, uint32_t(2)); }), Value(0.6)}; invoke(t154861, NM(246), SITE(104299), t154862, uint32_t(3)); }); });
}
for (Walk t154866(listed({Value((-1.0)), Value(1.0)})); t154866.next();) { Value d_69676 = t154866.now();
(void)({ const Value t154867 = P14_69661; ({ const Value t154868[] = {listed({listed({Value((num(d_69676) * 10.6)), Value(8.2)}), listed({Value((num(d_69676) * 11.6)), Value(8.2), Value((num(d_69676) * 11.8)), Value(9.2)})}), null, wood4_69667}; invoke(t154867, NM(481), SITE(104300), t154868, uint32_t(3)); }); });
}
(void)({ const Value t154869 = P14_69661; ({ const Value t154870[] = {Value((-2.6)), Value(3.2), Value(5.2), Value(3.8), pink_69665}; invoke(t154869, NM(82), SITE(104301), t154870, uint32_t(5)); }); });
(void)({ const Value t154871 = P14_69661; ({ const Value t154872[] = {Value((-1.9)), Value(5.7), Value(3.8), Value(0.8), ({ const Value t154873 = T4_69660; ({ const Value t154874[] = {listed({Value(70.0), Value(40.0), Value(34.0)})}; invoke(t154873, NM(240), SITE(104302), t154874, uint32_t(1)); }); })}; invoke(t154871, NM(82), SITE(104303), t154872, uint32_t(5)); }); });
(void)({ const Value t154875 = P14_69661; ({ const Value t154876[] = {Value((-0.9)), Value(3.3), Value(1.8), Value(2.3), ({ const Value t154877[] = {K_69658, Value(0.05), G.KEROSENE_2275}; call(G.pane3_2237, undefined, t154877, uint32_t(3)); })}; invoke(t154875, NM(82), SITE(104304), t154876, uint32_t(5)); }); });
for (Walk t154878(listed({Value((-10.0)), Value((-6.6)), Value(6.6), Value(10.0)})); t154878.next();) { Value a2_69677 = t154878.now();
(void)({ const Value t154879[] = {K_69658, P14_69661, a2_69677, Value(5.4), ({ Value t154880 = G.NEON3_2233; element(t154880, (less(a2_69677, Value(0.0), 0) ? TX(45) : TX(1983))); }), Value(0.34)}; call(G.silk_2329, undefined, t154879, uint32_t(6)); });
}
for (Walk t154881(listed({Value((-1.0)), Value(1.0)})); t154881.next();) { Value d_69678 = t154881.now();
(void)({ const Value t154882 = P14_69661; ({ const Value t154883[] = {listed({listed({Value((num(d_69678) * 13.0)), Value(1.4)}), listed({Value((num(d_69678) * 13.0)), Value(2.5)}), listed({Value((num(d_69678) * 24.0)), Value(2.2)}), listed({Value((num(d_69678) * 24.0)), Value(1.2)})}), st4_69664}; invoke(t154882, NM(245), SITE(104305), t154883, uint32_t(2)); }); });
}
if (less(get(T4_69660, NM(235), SITE(104306)), Value(3.0), 1)) {
(void)({ const Value t154884 = K_69658; ({ const Value t154885[] = {add(get(i_69659, NM(77), SITE(104307)), Value(17.0)), Value((num(get(i_69659, NM(108), SITE(104308))) - 2.0)), ({ Obj* t154886 = object(3); copyInto(t154886, ({ const Value t154887 = K_69658; ({ const Value t154888[] = {get(i_69659, NM(106), SITE(104309))}; invoke(t154887, NM(353), SITE(104310), t154888, uint32_t(1)); }); })); t154886->put(NM(114), Value((-1.0))); t154886->put(NM(57), TX(624)); Value{t154886}; })}; invoke(t154884, NM(125), SITE(104311), t154885, uint32_t(3)); }); });
}
if (less(get(L3_69663, NM(203), SITE(104312)), Value(0.01), 1)) {
(void)({ const Value t154889[] = {K_69658, ({ const Value t154890 = P14_69661; ({ const Value t154891[] = {Value(0.0)}; invoke(t154890, NM(83), SITE(104313), t154891, uint32_t(1)); }); }), ({ const Value t154892 = P14_69661; ({ const Value t154893[] = {Value(5.0)}; invoke(t154892, NM(241), SITE(104314), t154893, uint32_t(1)); }); }), Value((12.0 * num(get(T4_69660, NM(235), SITE(104315))))), G.WARM13_2306, Value((0.22 * num(get(L3_69663, NM(203), SITE(104316)))))}; call(G.glow2_2239, undefined, t154889, uint32_t(6)); });
}
(void)({ c2_69662; undefined; });
return undefined;
}
// viewstalls 77892
Value w11463(const Call& c) { Globals& G = *now_; (void)c;     Value K_70620 = c[0]; Value i_70621 = c[1]; Value T4_70622 = c[2]; 
const Value t157501 = T4_70622; needObject(t157501); Value r_70623 = get(t157501, NM(126), SITE(105847)); Value P14_70624 = ({ const Value t157502[] = {K_70620, T4_70622, ({ const Value t157503[] = {T4_70622}; call(G.flip_2350, undefined, t157503, uint32_t(1)); })}; call(G.P02_2347, undefined, t157502, uint32_t(3)); }); Value wood4_70625 = ({ const Value t157504 = T4_70622; ({ const Value t157505[] = {listed({Value(124.0), Value(96.0), Value(74.0)})}; invoke(t157504, NM(240), SITE(105848), t157505, uint32_t(1)); }); });
{ double e_70626 = 0.0;
for (; (e_70626 < 4.0); (e_70626 = (e_70626 + 1.0))) {
{
double a2_70627 = ((-20.0) + (e_70626 * 7.0)); Value q2_70628 = ({ const Value t157507 = T4_70622; ({ const Value t157508[] = {({ Value t157510 = G.STRONG_2149; element(t157510, Jmod(num(({ double t157509 = (e_70626 * 2.0); add(Value(t157509), get(i_70621, NM(106), SITE(105849))); })), 9.0)); })}; invoke(t157507, NM(240), SITE(105850), t157508, uint32_t(1)); }); });
(void)({ const Value t157511 = P14_70624; ({ const Value t157512[] = {listed({listed({listed({Value(a2_70627), Value(0.0)}), listed({Value(a2_70627), Value(2.7)})}), listed({listed({Value((a2_70627 + 5.4)), Value(0.0)}), listed({Value((a2_70627 + 5.4)), Value(2.5)})})}), wood4_70625, Value(Jmax(1.1, (0.14 * num(get(T4_70622, NM(235), SITE(105851))))))}; invoke(t157511, NM(246), SITE(105852), t157512, uint32_t(3)); }); });
(void)({ const Value t157513 = P14_70624; ({ const Value t157514[] = {listed({listed({Value((a2_70627 - 0.5)), Value(2.6)}), listed({Value((a2_70627 - 0.1)), Value(3.1)}), listed({Value((a2_70627 + 5.6)), Value(2.9)}), listed({Value((a2_70627 + 6.0)), Value(2.4)})}), ({ const Value t157515 = T4_70622; ({ const Value t157516[] = {listed({Value(172.0), Value(166.0), Value(152.0)})}; invoke(t157515, NM(240), SITE(105853), t157516, uint32_t(1)); }); })}; invoke(t157513, NM(245), SITE(105854), t157514, uint32_t(2)); }); });
{ double k_70629 = 0.0;
for (; (k_70629 < 5.0); (k_70629 = (k_70629 + 1.0))) {
(void)({ const Value t157518 = P14_70624; ({ const Value t157519[] = {Value(((a2_70627 + 0.3) + k_70629)), Value(1.1), Value(0.9), Value(1.3), ({ const Value t157520 = T4_70622; ({ const Value t157521[] = {({ Value t157524 = G.STRONG_2149; element(t157524, Jmod(num(({ double t157523 = ({ double t157522 = e_70626; (t157522 + k_70629); }); add(Value(t157523), get(i_70621, NM(106), SITE(105855))); })), 9.0)); })}; invoke(t157520, NM(240), SITE(105856), t157521, uint32_t(1)); }); }), Value(less(get(T4_70622, NM(235), SITE(105857)), Value(4.0), 1))}; invoke(t157518, NM(82), SITE(105858), t157519, uint32_t(6)); }); });
} }
(void)({ const Value t157525 = P14_70624; ({ const Value t157526[] = {Value((a2_70627 + 0.2)), Value(0.7), Value(5.0), Value(0.2), wood4_70625}; invoke(t157525, NM(82), SITE(105859), t157526, uint32_t(5)); }); });
{ double k_70630 = 0.0;
for (; (k_70630 < 6.0); (k_70630 = (k_70630 + 1.0))) {
(void)({ const Value t157528 = P14_70624; ({ const Value t157529[] = {listed({listed({Value(((a2_70627 + 0.4) + (k_70630 * 0.8))), Value(0.9)}), listed({Value(((a2_70627 + 0.5) + (k_70630 * 0.8))), Value((1.2 + (0.4 * num(({ const Value t157530[] = {Value(({ double t157531 = k_70630; (t157531 + (e_70626 * 7.0)); }))}; call(r_70623, undefined, t157530, uint32_t(1)); })))))}), listed({Value(((a2_70627 + 0.8) + (k_70630 * 0.8))), Value(0.9)})}), ({ const Value t157532 = T4_70622; ({ const Value t157533[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t157532, NM(240), SITE(105860), t157533, uint32_t(1)); }); }), Value(false)}; invoke(t157528, NM(245), SITE(105861), t157529, uint32_t(3)); }); });
} }
if (less(({ const Value t157534[] = {K_70620, ({ Value t157535 = get(i_70621, NM(106), SITE(105862)); add(t157535, Value(e_70626)); })}; call(G.day10_2141, undefined, t157534, uint32_t(2)); }), Value(0.4), 1)) {
(void)({ const Value t157536 = K_70620; ({ const Value t157537[] = {({ Value t157538 = get(i_70621, NM(77), SITE(105863)); add(t157538, Value((num(get(P14_70624, NM(114), SITE(105864))) * (a2_70627 + 2.6)))); }), Value((num(get(i_70621, NM(108), SITE(105865))) - 0.8)), ({ Obj* t157539 = object(3); copyInto(t157539, ({ const Value t157540 = K_70620; ({ const Value t157541[] = {({ Value t157542 = get(i_70621, NM(106), SITE(105866)); add(t157542, Value(e_70626)); })}; invoke(t157540, NM(353), SITE(105867), t157541, uint32_t(1)); }); })); t157539->put(NM(113), (truthy(double(i32(e_70626) & i32(1.0))) ? TX(959) : TX(61))); t157539->put(NM(114), Value((truthy(double(i32(e_70626) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t157539}; })}; invoke(t157536, NM(125), SITE(105868), t157537, uint32_t(3)); }); });
}
(void)({ q2_70628; undefined; });
}
} }
(void)({ const Value t157543 = P14_70624; ({ const Value t157544[] = {({ Arr* t157545 = array(3); t157545->push(listed({listed({Value(9.0), Value(1.0)}), listed({Value(27.0), Value(1.0)})})); t157545->push(listed({listed({Value(9.0), Value(0.5)}), listed({Value(27.0), Value(0.5)})})); spread(t157545, ({ const Value t157546 = listed({Value(9.0), Value(13.5), Value(18.0), Value(22.5), Value(27.0)}); ({ const Value t157547[] = {Value(function(w11464, "", 1, {}, 2))}; invoke(t157546, NM(16), SITE(105869), t157547, uint32_t(1)); }); })); Value{t157545}; }), ({ const Value t157548 = T4_70622; ({ const Value t157549[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; invoke(t157548, NM(240), SITE(105870), t157549, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T4_70622, NM(235), SITE(105871))))))}; invoke(t157543, NM(246), SITE(105872), t157544, uint32_t(3)); }); });
(void)({ const Value t157550 = P14_70624; ({ const Value t157551[] = {Value(18.0), Value(1.7), Value(7.0), Value(2.0), ({ const Value t157552 = T4_70622; ({ const Value t157553[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t157552, NM(240), SITE(105873), t157553, uint32_t(1)); }); })}; invoke(t157550, NM(82), SITE(105874), t157551, uint32_t(5)); }); });
(void)({ const Value t157554 = P14_70624; ({ const Value t157555[] = {TX(8101), Value(21.5), Value(2.3), Value(0.9), ({ const Value t157556 = K_70620; ({ const Value t157557[] = {listed({Value(240.0), Value(224.0), Value(180.0)}), Value(0.95)}; invoke(t157556, NM(233), SITE(105875), t157557, uint32_t(2)); }); })}; invoke(t157554, NM(37), SITE(105876), t157555, uint32_t(5)); }); });
(void)({ const Value t157558 = P14_70624; ({ const Value t157559[] = {listed({listed({listed({Value(18.6), Value(0.0)}), listed({Value(18.6), Value(1.7)})}), listed({listed({Value(24.4), Value(0.0)}), listed({Value(24.4), Value(1.7)})})}), wood4_70625, Value(1.4)}; invoke(t157558, NM(246), SITE(105877), t157559, uint32_t(3)); }); });
if (less(({ const Value t157560[] = {K_70620, get(i_70621, NM(106), SITE(105878))}; call(G.day10_2141, undefined, t157560, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t157561 = K_70620; ({ const Value t157562[] = {({ Value t157563 = get(i_70621, NM(77), SITE(105879)); add(t157563, Value((num(get(P14_70624, NM(114), SITE(105880))) * 12.0))); }), Value((num(get(i_70621, NM(108), SITE(105881))) - 0.6)), ({ Obj* t157564 = object(3); copyInto(t157564, ({ const Value t157565 = K_70620; ({ const Value t157566[] = {add(get(i_70621, NM(106), SITE(105882)), Value(11.0))}; invoke(t157565, NM(353), SITE(105883), t157566, uint32_t(1)); }); })); t157564->put(NM(57), TX(624)); t157564->put(NM(114), get(P14_70624, NM(114), SITE(105884))); Value{t157564}; })}; invoke(t157561, NM(125), SITE(105885), t157562, uint32_t(3)); }); });
(void)({ const Value t157567 = K_70620; ({ const Value t157568[] = {({ Value t157569 = get(i_70621, NM(77), SITE(105886)); add(t157569, Value((num(get(P14_70624, NM(114), SITE(105887))) * 13.4))); }), Value((num(get(i_70621, NM(108), SITE(105888))) - 0.6)), ({ Obj* t157570 = object(2); copyInto(t157570, ({ const Value t157571 = K_70620; ({ const Value t157572[] = {add(get(i_70621, NM(106), SITE(105889)), Value(12.0))}; invoke(t157571, NM(353), SITE(105890), t157572, uint32_t(1)); }); })); t157570->put(NM(114), get(P14_70624, NM(114), SITE(105891))); Value{t157570}; })}; invoke(t157567, NM(125), SITE(105892), t157568, uint32_t(3)); }); });
}
}
return undefined;
}
// marabout 77989
Value w11473(const Call& c) { Globals& G = *now_; (void)c;     Value K_70697 = c[0]; Value i_70698 = c[1]; Value T4_70699 = c[2]; 
Value P14_70700 = ({ const Value t157748[] = {K_70697, T4_70699, Value(1.0), Value(1.0)}; call(G.P02_2347, undefined, t157748, uint32_t(4)); }); Value w_70701 = ({ const Value t157749 = T4_70699; ({ const Value t157750[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t157749, NM(240), SITE(105975), t157750, uint32_t(1)); }); });
(void)({ const Value t157751 = P14_70700; ({ const Value t157752[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(3.6), w_70701}; invoke(t157751, NM(82), SITE(105976), t157752, uint32_t(5)); }); });
for (Walk t157753(listed({Value((-3.4)), Value((-1.3)), Value(0.8), Value(2.7)})); t157753.next();) { Value a2_70702 = t157753.now();
(void)({ const Value t157754 = P14_70700; ({ const Value t157755[] = {listed({listed({a2_70702, Value(3.6)}), listed({add(a2_70702, Value(0.1)), Value(4.1)}), listed({add(a2_70702, Value(0.35)), Value(4.4)}), listed({add(a2_70702, Value(0.6)), Value(4.1)}), listed({add(a2_70702, Value(0.7)), Value(3.6)})}), w_70701}; invoke(t157754, NM(245), SITE(105977), t157755, uint32_t(2)); }); });
}
(void)({ const Value t157756 = P14_70700; ({ const Value t157757[] = {listed({listed({Value((-2.5)), Value(3.6)}), listed({Value((-2.6)), Value(5.8), Value((-0.6)), Value(6.4)}), listed({Value(0.0), Value(7.0)}), listed({Value(0.6), Value(6.4)}), listed({Value(2.6), Value(5.8), Value(2.5), Value(3.6)})}), w_70701}; invoke(t157756, NM(481), SITE(105978), t157757, uint32_t(2)); }); });
(void)({ const Value t157758 = P14_70700; ({ const Value t157759[] = {Value(0.0), Value(7.2), Value(0.2), ({ const Value t157760 = T4_70699; ({ const Value t157761[] = {listed({Value(214.0), Value(170.0), Value(80.0)})}; invoke(t157760, NM(240), SITE(105979), t157761, uint32_t(1)); }); })}; invoke(t157758, NM(231), SITE(105980), t157759, uint32_t(4)); }); });
(void)({ const Value t157762 = P14_70700; ({ const Value t157763[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.4)}), listed({Value((-0.8)), Value(2.1), Value(0.0), Value(2.3)}), listed({Value(0.8), Value(2.1), Value(0.6), Value(1.4)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t157764 = T4_70699; ({ const Value t157765[] = {listed({Value(72.0), Value(118.0), Value(100.0)})}; invoke(t157764, NM(240), SITE(105981), t157765, uint32_t(1)); }); })}; invoke(t157762, NM(481), SITE(105982), t157763, uint32_t(2)); }); });
(void)({ const Value t157766 = P14_70700; ({ const Value t157767[] = {Value((-9.0)), Value(0.0), Value(5.6), Value(0.9), w_70701}; invoke(t157766, NM(82), SITE(105983), t157767, uint32_t(5)); }); });
(void)({ const Value t157768 = P14_70700; ({ const Value t157769[] = {Value(3.4), Value(0.0), Value(6.0), Value(0.9), w_70701}; invoke(t157768, NM(82), SITE(105984), t157769, uint32_t(5)); }); });
(void)({ Value t157770 = add(get(i_70698, NM(77), SITE(105985)), Value(7.0)); Value t157771 = add(get(i_70698, NM(108), SITE(105986)), Value(1.0)); double t157772 = double(i32(num(get(i_70698, NM(106), SITE(105987)))) & i32(7.0)); f2606(K_70697, TX(7990), t157770, t157771, Value(5.0), Value(t157772), get(T4_70699, NM(240), SITE(105988)), undefined, undefined); });
if (less(get(get(K_70697, NM(171), SITE(105989)), NM(203), SITE(105990)), Value(0.01), 1)) {
(void)({ const Value t157773[] = {K_70697, P14_70700, listed({listed({Value(0.0), Value(2.7)})}), G.OIL_2346, Value(1.0), Value(3.0)}; call(G.lampRow_2289, undefined, t157773, uint32_t(6)); });
}
return undefined;
}
// herders 78415
Value w11516(const Call& c) { Globals& G = *now_; (void)c;     Value K_70998 = c[0]; Value q2_70999 = c[1]; Value T4_71000 = c[2]; 
double dir_71001 = (less(({ const Value t158745 = T4_71000; ({ const Value t158746[] = {Value(1.0)}; invoke(t158745, NM(126), SITE(106582), t158746, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t158748 = listOf(({ const Value t158747[] = {K_70998, T4_71000, Value(0.8), Value(36.0)}; call(G.pace2_2375, undefined, t158747, uint32_t(4)); })); Value u_71002 = element(t158748, 0.0); Value a2_71003 = element(t158748, 1.0); double n3_71004 = (5.0 + double(i32((num(({ const Value t158749 = T4_71000; ({ const Value t158750[] = {Value(2.0)}; invoke(t158749, NM(126), SITE(106583), t158750, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t158751[] = {K_70998, a2_71003, Value(function(w11517, "", 0, {Value(n3_71004), K_70998, q2_70999, Value(dir_71001), u_71002}, 2))}; call(G.faded_2376, undefined, t158751, uint32_t(3)); });
return undefined;
}
// pondfountain 83316
Value w11908(const Call& c) { Globals& G = *now_; (void)c;     Value K_72976 = c[0]; Value q2_72977 = c[1]; Value T4_72978 = c[2]; 
Value P14_72979 = ({ const Value t163987[] = {K_72976, T4_72978}; call(G.small6_2477, undefined, t163987, uint32_t(2)); }); const Value t163988 = K_72976; needObject(t163988); Value c2_72980 = get(t163988, NM(128), SITE(109724)); Value css12_72981 = get(t163988, NM(233), SITE(109725)); Value L3_72982 = get(t163988, NM(171), SITE(109726)); Value time_72983 = get(t163988, NM(123), SITE(109727));
(void)({ const Value t163989 = c2_72980; invoke(t163989, NM(159), SITE(109728), nullptr, uint32_t(0)); });
(void)({ const Value t163990 = c2_72980; ({ const Value t163991[] = {get(T4_72978, NM(7), SITE(109729)), get(T4_72978, NM(8), SITE(109730)), Value((13.0 * num(get(T4_72978, NM(235), SITE(109731))))), Value((1.5 * num(get(T4_72978, NM(235), SITE(109732))))), Value(0.0), Value(0.0), Value(G.TAU42_2464)}; invoke(t163990, NM(160), SITE(109733), t163991, uint32_t(7)); }); });
(void)({ const Value t163995 = ({ const Value t163992[] = {({ const Value t163993 = K_72976; ({ const Value t163994[] = {get(L3_72982, NM(274), SITE(109734)), get(L3_72982, NM(13), SITE(109735)), Value(0.3)}; invoke(t163993, NM(234), SITE(109736), t163994, uint32_t(3)); }); })}; call(css12_72981, undefined, t163992, uint32_t(1)); }); set(c2_72980, NM(25), t163995, SITE(109737)); t163995; });
(void)({ const Value t163996 = c2_72980; invoke(t163996, NM(161), SITE(109738), nullptr, uint32_t(0)); });
(void)({ const Value t163998 = ({ const Value t163997[] = {get(K_72976, NM(48), SITE(109739)), Value(0.4)}; call(css12_72981, undefined, t163997, uint32_t(2)); }); set(c2_72980, NM(158), t163998, SITE(109740)); t163998; });
(void)({ const Value t163999 = c2_72980; invoke(t163999, NM(163), SITE(109741), nullptr, uint32_t(0)); });
double h4_72984 = (3.4 + (0.3 * std::sin((num(time_72983) * 1.3))));
(void)({ const Value t164000 = P14_72979; ({ const Value t164001[] = {listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-1.6)), Value((h4_72984 * 1.2)), Value(0.0), Value(h4_72984)}), listed({Value(1.6), Value((h4_72984 * 1.2)), Value(2.2), Value(0.0)}), listed({Value(0.9), Value((h4_72984 * 0.5)), Value(0.0), Value((h4_72984 * 0.7))}), listed({Value((-0.9)), Value((h4_72984 * 0.5)), Value((-2.2)), Value(0.0)})}), ({ const Value t164002[] = {({ const Value t164003 = K_72976; ({ const Value t164004[] = {get(L3_72982, NM(274), SITE(109742)), G.WHITE15_2465, Value(((0.4 * num(get(L3_72982, NM(263), SITE(109743)))) + 0.1))}; invoke(t164003, NM(234), SITE(109744), t164004, uint32_t(3)); }); }), Value(0.55)}; call(css12_72981, undefined, t164002, uint32_t(2)); }), Value(false)}; invoke(t164000, NM(481), SITE(109745), t164001, uint32_t(3)); }); });
return undefined;
}
// function 85061
Value w12023(const Call& c) { (void)c;   const double x02_73677 = num(c.fn->held_()[0]);  Value __73699 = c[0]; Value e_73700 = c[1]; 
return Value((num(add(Value(std::ceil((x02_73677 / 45.0))), e_73700)) * 45.0));
}
// kindOf4 85929
Value w12105(const Call& c) { Globals& G = *now_; (void)c;     Value sd_74272 = c[0]; Value b_74273 = c[1]; 
Value h4_74274 = ({ const Value t167902[] = {sd_74272, Value(2700.0), b_74273}; call(G.hash_224, undefined, t167902, uint32_t(3)); });
return ((f12106(b_74273, sd_74272) && !f12106(Value((num(b_74273) - 1.0)), sd_74272)) ? TX(8376) : (less(h4_74274, Value(0.5), 0) ? TX(2055) : ((less(h4_74274, Value(0.74), 0) || f12106(b_74273, sd_74272)) ? TX(94) : TX(2055))));
}
// function 86908
Value w12190(const Call& c) { (void)c;     Value e_74470 = c[0]; 
return Value(less(get(get(e_74470, NM(120), SITE(112080)), NM(103), SITE(112081)), Value(0.3), 0));
}
// function 87012
Value w12194(const Call& c) { (void)c;     Value k_74474 = c[0]; 
return listed({k_74474, listed({(equal(k_74474, TX(8427)) ? listed({TX(8401), TX(3221), TX(8402), TX(8403), TX(8404), TX(8405), TX(7925), TX(8406), TX(8407)}) : (equal(k_74474, TX(8426)) ? listed({TX(8408), TX(8409), TX(8410), TX(8411), TX(8412), TX(8413), TX(7912)}) : listed({TX(8414), TX(8415), TX(8416), TX(8417), TX(8418), TX(8419), TX(8420), TX(8421), TX(8422), TX(8423), TX(8424), TX(8425)}))), (equal(k_74474, TX(4184)) ? listed({TX(8428), TX(8429), TX(8430), TX(8431), TX(8428)}) : (equal(k_74474, TX(8426)) ? listed({TX(8432), TX(8433), TX(8434), TX(8435), TX(8436)}) : (equal(k_74474, TX(8427)) ? listed({TX(8437), TX(8438), TX(8403), TX(7933), TX(8402), TX(8439)}) : listed({TX(8440), TX(8441), TX(8442), TX(8443), TX(8444), TX(7933), TX(8445), TX(8446)}))))})});
}
// furnace 87923
Value w12287(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74888 = c[0]; Value w_74889 = c[1]; Value h4_74890 = c[2]; Value sd_74891 = c[3]; 
Value st4_74892 = listed({Value(104.0), Value(100.0), Value(98.0)});
(void)({ const Value t168944 = B12_74888; ({ const Value t168945[] = {listed({listed({Value(((-num(w_74889)) * 0.3)), Value(0.0)}), listed({Value(((-num(w_74889)) * 0.34)), Value((num(h4_74890) * 0.5))}), listed({Value(((-num(w_74889)) * 0.16)), Value((num(h4_74890) * 0.7))}), listed({Value(((-num(w_74889)) * 0.14)), h4_74890}), listed({Value((num(w_74889) * 0.14)), h4_74890}), listed({Value((num(w_74889) * 0.16)), Value((num(h4_74890) * 0.7))}), listed({Value((num(w_74889) * 0.34)), Value((num(h4_74890) * 0.5))}), listed({Value((num(w_74889) * 0.3)), Value(0.0)})}), st4_74892}; invoke(t168944, NM(245), SITE(112520), t168945, uint32_t(2)); }); });
(void)({ const Value t168946 = B12_74888; ({ const Value t168947[] = {Value(((-num(w_74889)) * 0.34)), Value(0.0), Value((num(w_74889) * 0.68)), Value((num(h4_74890) * 0.7)), Value(0.4)}; invoke(t168946, NM(15), SITE(112521), t168947, uint32_t(5)); }); });
(void)({ const Value t168948 = B12_74888; ({ const Value t168949[] = {Value(((-num(w_74889)) * 0.2)), Value((num(h4_74890) * 0.08)), Value((num(w_74889) * 0.4)), Value((num(h4_74890) * 0.1)), ({ const Value t168950[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.95)}; call(G.css3_2678, undefined, t168950, uint32_t(2)); }), Value(0.0)}; invoke(t168948, NM(82), SITE(112522), t168949, uint32_t(6)); }); });
(void)({ const Value t168951 = B12_74888; ({ const Value t168952[] = {Value(0.0), Value((num(h4_74890) * 0.13)), Value((num(w_74889) * 0.7)), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.7)}; invoke(t168951, NM(314), SITE(112523), t168952, uint32_t(5)); }); });
{ double i_74893 = 0.0;
for (; (i_74893 < 4.0); (i_74893 = (i_74893 + 1.0))) {
(void)({ const Value t168954 = B12_74888; ({ const Value t168955[] = {listed({listed({Value(((-num(w_74889)) * 0.33)), Value((num(h4_74890) * (0.26 + (0.07 * i_74893))))}), listed({Value((num(w_74889) * 0.33)), Value((num(h4_74890) * (0.26 + (0.07 * i_74893))))})}), null, Value(0.0), Value(0.5)}; invoke(t168954, NM(48), SITE(112524), t168955, uint32_t(4)); }); });
} }
(void)({ const Value t168956 = B12_74888; ({ const Value t168957[] = {listed({listed({Value(((-num(w_74889)) * 0.5)), Value(0.0)}), listed({Value(((-num(w_74889)) * 0.5)), Value((num(h4_74890) * 0.8))}), listed({Value(((-num(w_74889)) * 0.14)), Value((num(h4_74890) * 0.9))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t168956, NM(48), SITE(112525), t168957, uint32_t(3)); }); });
(void)({ const Value t168958 = B12_74888; ({ const Value t168959[] = {listed({listed({Value((num(w_74889) * 0.5)), Value(0.0)}), listed({Value((num(w_74889) * 0.5)), Value((num(h4_74890) * 0.66))}), listed({Value((num(w_74889) * 0.2)), Value((num(h4_74890) * 0.74))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t168958, NM(48), SITE(112526), t168959, uint32_t(3)); }); });
(void)({ const Value t168960 = B12_74888; ({ const Value t168961[] = {Value((num(w_74889) * 0.26)), Value(0.0), Value((num(w_74889) * 0.26)), Value((num(h4_74890) * 0.3)), element(G.STONE3_2687, 3.0)}; invoke(t168960, NM(82), SITE(112527), t168961, uint32_t(5)); }); });
(void)({ const Value t168962 = B12_74888; ({ const Value t168963[] = {Value((num(w_74889) * 0.28)), Value((num(w_74889) * 0.5)), Value(1.0), Value((num(h4_74890) * 0.28)), Value(3.0), Value(4.0), Value(0.6), Value(0.5), sd_74891, Value(0.8)}; invoke(t168962, NM(1605), SITE(112528), t168963, uint32_t(10)); }); });
(void)({ const Value t168964 = B12_74888; ({ const Value t168965[] = {listed({listed({Value(((-num(w_74889)) * 0.14)), h4_74890}), listed({Value(((-num(w_74889)) * 0.14)), add(h4_74890, Value(9.0))})}), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.5)}; invoke(t168964, NM(48), SITE(112529), t168965, uint32_t(3)); }); });
return undefined;
}
// dive 88700
Value w12382(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75366 = c[0]; 
(void)({ const Value t170090 = E2_75366; ({ const Value t170091[] = {TX(8500), Value(0.0), Value(0.0), Value(5.0), Value(8.8)}; invoke(t170090, NM(448), SITE(113111), t170091, uint32_t(5)); }); });
if ((!truthy(get(E2_75366, NM(263), SITE(113112))) || less(get(E2_75366, NM(923), SITE(113113)), Value(0.3), 0))) {
return undefined;
}
double T4_75367 = 9.0; double u_75368 = Jmod(num(({ Value t170094 = get(E2_75366, NM(122), SITE(113114)); add(t170094, Value((5.0 * num(({ const Value t170092 = E2_75366; ({ const Value t170093[] = {Value(4.0)}; invoke(t170092, NM(126), SITE(113115), t170093, uint32_t(1)); }); }))))); })), T4_75367); double F6_75369 = 3.9;
Value o_75370 = made(SHAPE(1863), {Value(1.0), TX(2131), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
if ((u_75368 < 2.4)) {
(void)({ const Value t170095 = E2_75366; ({ const Value t170096[] = {Value(1.0), ({ const Value t170097[] = {Value((-0.4)), Value(2.0), ({ const Value t170098[] = {Value((u_75368 / 1.6))}; call(G.clamp4_220, undefined, t170098, uint32_t(1)); })}; call(G.mix3_221, undefined, t170097, uint32_t(3)); }), ({ Obj* t170099 = object(5); copyInto(t170099, o_75370); t170099->put(NM(113), ((u_75368 < 1.6) ? ({ 0.0; undefined; }) : TX(790))); t170099->put(NM(111), ((u_75368 < 1.6) ? Value((u_75368 * 5.0)) : ({ 0.0; undefined; }))); t170099->put(NM(114), Value(1.0)); t170099->put(NM(635), Value(7.55)); Value{t170099}; })}; invoke(t170095, NM(909), SITE(113116), t170096, uint32_t(3)); }); });
} else {
if ((u_75368 < (2.4 + F6_75369))) {
{
double q2_75371 = (u_75368 - 2.4); double y_75372 = ((7.55 + (1.2 * q2_75371)) - (((G.G8_2699 / 2.0) * q2_75371) * q2_75371)); const Value t170100 = get(E2_75366, NM(988), SITE(113117)); needObject(t170100); Value c2_75373 = get(t170100, NM(128), SITE(113118));
if ((y_75372 > (-0.6))) {
{
(void)({ const Value t170101 = c2_75373; invoke(t170101, NM(31), SITE(113119), nullptr, uint32_t(0)); });
(void)({ const Value t170102 = c2_75373; ({ const Value t170103[] = {({ const Value t170104 = get(E2_75366, NM(633), SITE(113120)); ({ const Value t170105[] = {Value((2.1 + (0.5 * q2_75371)))}; invoke(t170104, NM(83), SITE(113121), t170105, uint32_t(1)); }); }), ({ const Value t170106 = get(E2_75366, NM(633), SITE(113122)); ({ const Value t170107[] = {Value((y_75372 + 0.9))}; invoke(t170106, NM(241), SITE(113123), t170107, uint32_t(1)); }); })}; invoke(t170102, NM(180), SITE(113124), t170103, uint32_t(2)); }); });
(void)({ const Value t170108 = c2_75373; ({ const Value t170109[] = {Value((((q2_75371 / F6_75369) * M_PI) * 3.0))}; invoke(t170108, NM(556), SITE(113125), t170109, uint32_t(1)); }); });
(void)({ const Value t170110 = E2_75366; ({ const Value t170111[] = {Value(1.0), Value(0.0), Value((0.9 * num(get(E2_75366, NM(235), SITE(113126))))), ({ Obj* t170112 = object(3); copyInto(t170112, o_75370); t170112->put(NM(113), TX(790)); t170112->put(NM(114), Value(1.0)); Value{t170112}; })}; invoke(t170110, NM(1595), SITE(113127), t170111, uint32_t(4)); }); });
(void)({ const Value t170113 = c2_75373; invoke(t170113, NM(38), SITE(113128), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t170114 = E2_75366; ({ const Value t170115[] = {Value(2.0), Value((-1.6)), ({ Obj* t170116 = object(3); copyInto(t170116, o_75370); t170116->put(NM(113), TX(60)); t170116->put(NM(114), Value(1.0)); Value{t170116}; })}; invoke(t170114, NM(909), SITE(113129), t170115, uint32_t(3)); }); });
return undefined;
}
// function 91757
Value w12530(const Call& c) { Globals& G = *now_; (void)c;   const Value k_75835 = c.fn->held_()[0]; const double wm_75837 = num(c.fn->held_()[1]); const double hm_75836 = num(c.fn->held_()[2]); Box* e_75830 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B12_75838 = c[0]; 
return ({ const Value t171029 = G.TOWER2_2697; const Value t171030 = element(t171029, k_75835); ({ const Value t171031[] = {B12_75838, Value(wm_75837), Value(hm_75836), Value((11.0 + Jmod(num(e_75830->v), 5.0)))}; call(t171030, t171029, t171031, uint32_t(4)); }); });
}
// tone_ 92690
Value w12593(const Call& c) { (void)c;     Value K_76269 = c[0]; 
return Value(function(w12594, "", 1, {K_76269}, 2));
}
// dish 93457
Value w12646(const Call& c) { Globals& G = *now_; (void)c;     Value K_76608 = c[0]; Value q2_76609 = c[1]; Value T4_76610 = c[2]; 
Value P14_76611 = ({ const Value t173239[] = {K_76608, T4_76610}; call(G.small8_2898, undefined, t173239, uint32_t(2)); }); Value mat5_76612 = get(T4_76610, NM(161), SITE(115005));
(void)({ const Value t173240 = T4_76610; ({ const Value t173241[] = {get(T4_76610, NM(7), SITE(115006)), get(T4_76610, NM(8), SITE(115007)), Value(2.4)}; invoke(t173240, NM(315), SITE(115008), t173241, uint32_t(3)); }); });
(void)({ double t173246 = (0.5 + (0.5 * num(({ const Value t173242 = q2_76609; ({ const Value t173243[] = {Value(1.0)}; invoke(t173242, NM(126), SITE(115009), t173243, uint32_t(1)); }); })))); Value t173247 = ({ const Value t173244[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_76612, undefined, t173244, uint32_t(1)); }); f3351(K_76608, P14_76611, 0.0, Value(3.6), Value(2.5), Value(t173246), t173247, ({ const Value t173245[] = {listed({Value(140.0), Value(142.0), Value(146.0)})}; call(mat5_76612, undefined, t173245, uint32_t(1)); })); });
(void)({ const Value t173248 = P14_76611; ({ const Value t173249[] = {Value((-3.4)), Value(0.0), Value(1.6), Value(1.2), ({ const Value t173250[] = {listed({Value(190.0), Value(160.0), Value(82.0)})}; call(mat5_76612, undefined, t173250, uint32_t(1)); })}; invoke(t173248, NM(82), SITE(115010), t173249, uint32_t(5)); }); });
(void)({ const Value t173251[] = {K_76608, P14_76611, Value((-2.6)), Value(1.4), G.MINT2_2893, Value(((Jmod(num(({ Value t173252 = get(K_76608, NM(123), SITE(115011)); add(t173252, get(q2_76609, NM(110), SITE(115012))); })), 2.0) < 0.3) ? 1.0 : 0.2))}; call(G.c4_2916, undefined, t173251, uint32_t(6)); });
return undefined;
}
// rgb7 93965
Value w12700(const Call& c) { (void)c;     Value a2_76779 = c[0]; Value b_76780 = c[1]; Value t_76781 = c[2]; 
return ({ const Value t173548 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t173549[] = {Value(function(w12701, "", 1, {a2_76779, b_76780, t_76781}, 2))}; invoke(t173548, NM(16), SITE(115164), t173549, uint32_t(1)); }); });
}
// function 97200
Value w12859(const Call& c) { (void)c;     Value a2_77746 = c[0]; 
return listed({listed({a2_77746, Value(2.0)}), listed({a2_77746, Value(17.0)})});
}
// lovehotel 97258
Value w12868(const Call& c) { Globals& G = *now_; (void)c;     Value K_77788 = c[0]; Value i_77789 = c[1]; Value T4_77790 = c[2]; 
Value P14_77791 = ({ const Value t175502[] = {K_77788, T4_77790}; call(G.at6_3069, undefined, t175502, uint32_t(2)); }); Value f3_77792 = ({ const Value t175503[] = {K_77788}; call(G.near6_2235, undefined, t175503, uint32_t(1)); }); Value s2_77793 = get(i_77789, NM(106), SITE(116115)); Value q2_77794 = ({ Value t175505 = listed({listed({Value(236.0), Value(90.0), Value(150.0)}), listed({Value(110.0), Value(130.0), Value(236.0)}), listed({Value(240.0), Value(170.0), Value(70.0)})}); element(t175505, ({ const Value t175504[] = {s2_77793, Value(3.0)}; call(G.mod2_3016, undefined, t175504, uint32_t(2)); })); }); Value wall4_77795 = ({ const Value t175506[] = {listed({Value(230.0), Value(214.0), Value(212.0)})}; call(f3_77792, undefined, t175506, uint32_t(1)); }); Value top2_77796 = ({ const Value t175507[] = {listed({Value(150.0), Value(88.0), Value(120.0)})}; call(f3_77792, undefined, t175507, uint32_t(1)); });
(void)({ const Value t175508 = P14_77791; ({ const Value t175509[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(13.0), wall4_77795}; invoke(t175508, NM(82), SITE(116116), t175509, uint32_t(5)); }); });
(void)({ const Value t175510[] = {K_77788, P14_77791, Value((-12.0)), Value(2.0), Value(24.0), Value(10.0), Value(6.0), Value(3.0), s2_77793, made(SHAPE(534), {Value(0.34), Value(0.5)})}; call(G.panes4_2969, undefined, t175510, uint32_t(10)); });
for (Walk t175511(listed({Value((-13.0)), Value(13.0)})); t175511.next();) { Value x_77797 = t175511.now();
{
(void)({ const Value t175512 = P14_77791; ({ const Value t175513[] = {Value((num(x_77797) - 2.4)), Value(0.0), Value(4.8), Value(17.0), wall4_77795}; invoke(t175512, NM(82), SITE(116117), t175513, uint32_t(5)); }); });
(void)({ const Value t175514 = P14_77791; ({ const Value t175515[] = {listed({listed({Value((num(x_77797) - 3.0)), Value(17.0)}), listed({x_77797, Value(24.0)}), listed({add(x_77797, Value(3.0)), Value(17.0)})}), top2_77796}; invoke(t175514, NM(245), SITE(116118), t175515, uint32_t(2)); }); });
}
}
(void)({ const Value t175516 = P14_77791; ({ const Value t175517[] = {Value((-3.0)), Value(13.0), Value(6.0), Value(6.0), wall4_77795}; invoke(t175516, NM(82), SITE(116119), t175517, uint32_t(5)); }); });
(void)({ const Value t175518 = P14_77791; ({ const Value t175519[] = {listed({listed({Value((-3.8)), Value(19.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(3.8), Value(19.0)})}), top2_77796}; invoke(t175518, NM(245), SITE(116120), t175519, uint32_t(2)); }); });
{ double e_77798 = 0.0;
for (; (e_77798 < 8.0); (e_77798 = (e_77798 + 1.0))) {
(void)({ const Value t175521 = P14_77791; ({ const Value t175522[] = {Value(((-12.0) + (e_77798 * 3.2))), Value(13.0), Value(1.5), Value(1.3), wall4_77795, Value(false)}; invoke(t175521, NM(82), SITE(116121), t175522, uint32_t(6)); }); });
} }
(void)({ const Value t175523[] = {K_77788, P14_77791, Value((-6.0)), Value(9.4), Value(12.0), Value(2.6), TX(8583), q2_77794, Value(object())}; call(G.plate3_2968, undefined, t175523, uint32_t(9)); });
(void)({ const Value t175524[] = {K_77788, P14_77791, listed({listed({listed({Value((-15.0)), Value(17.0)}), listed({Value((-13.0)), Value(24.4)}), listed({Value((-10.4)), Value(17.0)})}), listed({listed({Value((-3.6)), Value(19.0)}), listed({Value(0.0), Value(26.4)}), listed({Value(3.6), Value(19.0)})}), listed({listed({Value(10.4), Value(17.0)}), listed({Value(13.0), Value(24.4)}), listed({Value(15.6), Value(17.0)})})}), q2_77794, Value(1.4)}; call(G.tube4_2240, undefined, t175524, uint32_t(5)); });
return undefined;
}
// function 97277
Value w12871(const Call& c) { (void)c;   const double dir_77806 = num(c.fn->held_()[0]);  Value __77809 = c[0]; Value e_77810 = c[1]; 
return f12870(Value((num(e_77810) / 12.0)), dir_77806);
}
// surf 97915
Value w12926(const Call& c) { Globals& G = *now_; (void)c;     Value K_78268 = c[0]; Value P14_78269 = c[1]; Value a2_78270 = c[2]; Value b_78271 = c[3]; 
Value col_78272 = ({ const Value t176965 = K_78268; ({ const Value t176966[] = {({ const Value t176967 = K_78268; ({ const Value t176968[] = {get(get(K_78268, NM(171), SITE(116852)), NM(274), SITE(116853)), G.WHITE23_2942, Value(0.6)}; invoke(t176967, NM(234), SITE(116854), t176968, uint32_t(3)); }); }), Value(0.6)}; invoke(t176965, NM(233), SITE(116855), t176966, uint32_t(2)); }); }); double n3_78273 = 7.0;
{ double e_78274 = 0.0;
for (; (e_78274 < n3_78273); (e_78274 = (e_78274 + 1.0))) {
{
double u_78275 = (0.5 + (0.5 * std::sin(({ double t176970 = (num(get(K_78268, NM(123), SITE(116856))) * 0.7); (t176970 + (e_78274 * 1.7)); })))); Value x02_78276 = ({ const Value t176971[] = {a2_78270, b_78271, Value((({ double t176973 = e_78274; (t176973 + (0.3 * num(({ const Value t176972[] = {Value(e_78274), Value(3.0)}; call(G.hash_224, undefined, t176972, uint32_t(2)); })))); }) / n3_78273))}; call(G.mix3_221, undefined, t176971, uint32_t(3)); }); Value x12_78277 = add(x02_78276, Value(({ double t176975 = ((num(b_78271) - num(a2_78270)) / n3_78273); (t176975 * (0.5 + (0.4 * num(({ const Value t176974[] = {Value(e_78274), Value(5.0)}; call(G.hash_224, undefined, t176974, uint32_t(2)); }))))); })));
(void)({ const Value t176976 = P14_78269; ({ const Value t176977[] = {listed({listed({x02_78276, Value((-0.5))}), listed({({ const Value t176978[] = {x02_78276, x12_78277, Value(0.5)}; call(G.mix3_221, undefined, t176978, uint32_t(3)); }), Value((0.05 + ((0.7 * u_78275) * num(({ const Value t176979[] = {Value(e_78274), Value(7.0)}; call(G.hash_224, undefined, t176979, uint32_t(2)); }))))), x12_78277, Value((-0.5))}), listed({({ const Value t176980[] = {x02_78276, x12_78277, Value(0.5)}; call(G.mix3_221, undefined, t176980, uint32_t(3)); }), Value((-0.3)), x02_78276, Value((-0.5))})}), col_78272, Value(false)}; invoke(t176976, NM(481), SITE(116857), t176977, uint32_t(3)); }); });
}
} }
return undefined;
}
// veil3 98099
Value w12935(const Call& c) { (void)c;     Value K_78336 = c[0]; 
(void)f3627(K_78336);
(void)f3629(K_78336);
return undefined;
}
// function 98665
Value w13006(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78754 = c.fn->held_()[0]; const Value q2_78755 = c.fn->held_()[1]; const Value T4_78756 = c.fn->held_()[2];  Value X_78757 = c[0]; Value d_78758 = c[1]; Value u_78759 = c[2]; 
(void)({ const Value t178262 = K_78754; ({ const Value t178263[] = {X_78757, get(q2_78755, NM(108), SITE(117604)), ({ Obj* t178264 = object(8); copyInto(t178264, ({ const Value t178265 = K_78754; ({ const Value t178266[] = {get(q2_78755, NM(110), SITE(117605))}; invoke(t178265, NM(353), SITE(117606), t178266, uint32_t(1)); }); })); t178264->put(NM(130), ({ Value t178267 = listed({TX(8653), TX(8654), TX(8655)}); element(t178267, double(i32(Jmod(num(get(q2_78755, NM(110), SITE(117607))), 3.0)) | i32(0.0))); })); t178264->put(NM(131), TX(1971)); t178264->put(NM(143), Value(1.0)); t178264->put(NM(144), ({ Value t178268 = listed({TX(8653), TX(8654), TX(8655)}); element(t178268, double(i32(Jmod(num(get(q2_78755, NM(110), SITE(117608))), 3.0)) | i32(0.0))); })); t178264->put(NM(113), TX(62)); t178264->put(NM(111), ({ const Value t178269[] = {u_78759}; call(G.step3_3113, undefined, t178269, uint32_t(1)); })); t178264->put(NM(114), d_78758); Value{t178264}; })}; invoke(t178262, NM(125), SITE(117609), t178263, uint32_t(3)); }); });
Value P14_78760 = ({ const Value t178270[] = {K_78754, ({ const Value t178271 = K_78754; ({ const Value t178272[] = {X_78757, get(q2_78755, NM(108), SITE(117610))}; invoke(t178271, NM(296), SITE(117611), t178272, uint32_t(2)); }); }), ({ const Value t178273 = K_78754; ({ const Value t178274[] = {({ const Value t178275 = get(K_78754, NM(119), SITE(117612)); ({ const Value t178276[] = {X_78757}; invoke(t178275, NM(40), SITE(117613), t178276, uint32_t(1)); }); }), get(q2_78755, NM(108), SITE(117614))}; invoke(t178273, NM(297), SITE(117615), t178274, uint32_t(2)); }); }), get(T4_78756, NM(235), SITE(117616)), get(T4_78756, NM(239), SITE(117617)), d_78758}; call(G.pen6_2953, undefined, t178270, uint32_t(6)); }); Value f3_78761 = ({ const Value t178277[] = {K_78754}; call(G.near6_2235, undefined, t178277, uint32_t(1)); });
(void)({ const Value t178278 = P14_78760; ({ const Value t178279[] = {listed({listed({listed({Value(0.42), Value(1.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.3), Value(0.16)})})}), ({ const Value t178280[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; call(f3_78761, undefined, t178280, uint32_t(1)); }), Value(1.4)}; invoke(t178278, NM(246), SITE(117618), t178279, uint32_t(3)); }); });
{ double e_78762 = 0.0;
for (; (e_78762 < 3.0); (e_78762 = (e_78762 + 1.0))) {
(void)({ const Value t178282 = P14_78760; ({ const Value t178283[] = {Value(0.56), Value((0.2 + (e_78762 * 0.36))), Value((0.66 - (0.1 * double(i32(e_78762) & i32(1.0))))), Value(0.34), ({ const Value t178284[] = {({ const Value t178285[] = {listed({Value(206.0), Value(164.0), Value(110.0)}), listed({Value(186.0), Value(142.0), Value(92.0)}), ({ const Value t178286[] = {get(q2_78755, NM(110), SITE(117619)), Value(e_78762)}; call(G.hash_224, undefined, t178286, uint32_t(2)); })}; call(G.rgb7_2957, undefined, t178285, uint32_t(3)); })}; call(f3_78761, undefined, t178284, uint32_t(1)); })}; invoke(t178282, NM(82), SITE(117620), t178283, uint32_t(5)); }); });
} }
(void)({ const Value t178287 = P14_78760; ({ const Value t178288[] = {Value(0.6), Value(0.1), Value(0.09), ({ const Value t178289[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_78761, undefined, t178289, uint32_t(1)); }), Value(false)}; invoke(t178287, NM(231), SITE(117621), t178288, uint32_t(5)); }); });
(void)({ const Value t178290 = P14_78760; ({ const Value t178291[] = {Value(1.2), Value(0.1), Value(0.09), ({ const Value t178292[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_78761, undefined, t178292, uint32_t(1)); }), Value(false)}; invoke(t178290, NM(231), SITE(117622), t178291, uint32_t(5)); }); });
return undefined;
}
// one 100755
Value w13190(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_79643 = c[0]; 
Value c2_79644 = get(get(self, NM(219), SITE(118827)), NM(128), SITE(118828)); double z_79645 = 150.0; double n3_79646 = 8.0; double T4_79647 = ({ double t180291 = G.TREE_3193; (t180291 * num(get(q2_79643, NM(177), SITE(118829)))); }); double high4_79648 = 10.0; double k_79649 = 2.0; double m3_79650 = ((T4_79647 / k_79649) / high4_79648); Value hour_79651 = get(self, NM(102), SITE(118830));
(void)({ const double t180292 = 12.4; set(self, NM(102), Value(t180292), SITE(118831)); t180292; });
(void)({ const Value t180293 = c2_79644; ({ const Value t180294[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t180293, NM(1039), SITE(118832), t180294, uint32_t(6)); }); });
(void)({ const Value t180295 = c2_79644; ({ const Value t180296[] = {Value(0.0), Value(0.0), Value(G.TREE_3193), Value(G.TREE_3193)}; invoke(t180295, NM(1770), SITE(118833), t180296, uint32_t(4)); }); });
(void)({ const Value t180297 = c2_79644; invoke(t180297, NM(31), SITE(118834), nullptr, uint32_t(0)); });
(void)({ const Value t180298 = Value(function(w13191, "", 0, {}, 2)); set(c2_79644, NM(290), t180298, SITE(118835)); t180298; });
{ Finally fin_180299([&] {
(void)eraseName(c2_79644, NM(290));
(void)({ const Value t180300 = c2_79644; invoke(t180300, NM(38), SITE(118836), nullptr, uint32_t(0)); });
(void)({ const Value t180301 = hour_79651; set(self, NM(102), t180301, SITE(118837)); t180301; });
});
try {
(void)({ const Value t180303 = self; ({ const Value t180304[] = {c2_79644, Value(1200.0), Value(900.0), made(SHAPE(1935), {({ const Value t180305 = get(self, NM(53), SITE(118838)); !t180305.none() ? t180305 : Value(0.0); }), Value(((m3_79650 * z_79645) / 30.0)), Value(1.0)}), Value(function(w13192, "", 1, {c2_79644, Value(n3_79646), Value(z_79645), q2_79643, Value(high4_79648), Value(k_79649)}, 2))}; invoke(t180303, NM(2009), SITE(118839), t180304, uint32_t(5)); }); });
}
 catch (Thrown& t180302) { (void)t180302; Value e_79663 = t180302.v;
(void)({ const Value t180306 = global(NM(2280), SITE(118840)); ({ const Value t180307[] = {TX(256), get(q2_79643, NM(64), SITE(118841)), get(e_79663, NM(2597), SITE(118842))}; invoke(t180306, NM(36), SITE(118843), t180307, uint32_t(3)); }); });
} }
(void)({ const Value t180308 = get(self, NM(312), SITE(118844)); ({ const Value t180309[] = {get(self, NM(2636), SITE(118845)), get(c2_79644, NM(1497), SITE(118846)), Value(({ double t180310 = Jmod(num(get(q2_79643, NM(115), SITE(118847))), 8.0); (t180310 * G.TREE_3193); })), Value(({ double t180311 = double(i32(num(get(q2_79643, NM(115), SITE(118848)))) >> (u32(3.0) & 31)); (t180311 * G.TREE_3193); })), Value(false)}; invoke(t180308, NM(161), SITE(118849), t180309, uint32_t(5)); }); });
return undefined;
}
// nose 101623
Value f13261(double g_80012, double N8_80013, double y02_80014, double y12_80015, double w2_80016, Value c3_80017, double h4_79958, Value L3_79952, double near13_79960, double back5_79961, Value m3_79957, Value U2_79955, Value V3_79956) { 
double a2_80018 = (g_80012 * (h4_79958 - N8_80013)); double z_80019 = (g_80012 * h4_79958); double q2_80020 = (g_80012 * (h4_79958 - (N8_80013 * 0.42))); double y2_80021 = (y12_80015 - ((y12_80015 - y02_80014) * 0.34));
for (Walk t180850(listed({listed({Value(a2_80018), Value(q2_80020), Value(y12_80015), Value(y2_80021)}), listed({Value(q2_80020), Value(z_80019), Value(y2_80021), Value((y02_80014 + 0.5))})})); t180850.next();) { const Value t180851 = listOf(t180850.now()); Value u0_80022 = element(t180851, 0.0); Value u1_80023 = element(t180851, 1.0); Value a1_80024 = element(t180851, 2.0); Value b1_80025 = element(t180851, 3.0);
{
double lo_80026 = 1.0;
(void)({ const Value t180852 = L3_79952; ({ const Value t180853[] = {f13253(u0_80022, Value(lo_80026), Value((near13_79960 * w2_80016)), m3_79957, U2_79955, V3_79956), f13253(u1_80023, Value(lo_80026), Value((near13_79960 * w2_80016)), m3_79957, U2_79955, V3_79956), f13253(u1_80023, b1_80025, Value(((near13_79960 * w2_80016) * 0.96)), m3_79957, U2_79955, V3_79956), f13253(u0_80022, a1_80024, Value((near13_79960 * w2_80016)), m3_79957, U2_79955, V3_79956), c3_80017, Value(3.0)}; invoke(t180852, NM(1625), SITE(119218), t180853, uint32_t(6)); }); });
(void)({ const Value t180854 = L3_79952; ({ const Value t180855[] = {f13253(u0_80022, a1_80024, Value((-w2_80016)), m3_79957, U2_79955, V3_79956), f13253(u0_80022, a1_80024, Value(w2_80016), m3_79957, U2_79955, V3_79956), f13253(u1_80023, b1_80025, Value((w2_80016 * 0.96)), m3_79957, U2_79955, V3_79956), f13253(u1_80023, b1_80025, Value(((-w2_80016) * 0.96)), m3_79957, U2_79955, V3_79956), f13254(c3_80017, 1.04), Value(3.0)}; invoke(t180854, NM(1625), SITE(119219), t180855, uint32_t(6)); }); });
}
}
if ((back5_79961 == g_80012)) {
(void)({ const Value t180856 = L3_79952; ({ const Value t180857[] = {f13253(Value(z_80019), Value(1.0), Value((-w2_80016)), m3_79957, U2_79955, V3_79956), f13253(Value(z_80019), Value(1.0), Value(w2_80016), m3_79957, U2_79955, V3_79956), f13253(Value(z_80019), Value((y02_80014 + 0.5)), Value((w2_80016 * 0.96)), m3_79957, U2_79955, V3_79956), f13253(Value(z_80019), Value((y02_80014 + 0.5)), Value(((-w2_80016) * 0.96)), m3_79957, U2_79955, V3_79956), f13254(c3_80017, 0.82), Value(3.0)}; invoke(t180856, NM(1625), SITE(119220), t180857, uint32_t(6)); }); });
}
return undefined;
}
// bulbs 102843
Value w13301(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_80210 = c[0]; Value X12_80211 = c[1]; Value d_80212 = c[2]; Value y_80213 = c[3]; Value n3_80214 = c[4]; Value t181034 = c[5]; if (t181034.undef()) t181034 = Value(0.4); Value sag_80215 = t181034; Value t181035 = c[6]; if (t181035.undef()) t181035 = get(G.C2_3305, NM(257), SITE(119336)); Value c2_80216 = t181035; 
{ double i_80217 = 0.0;
for (; less(Value(i_80217), n3_80214, 0); (i_80217 = (i_80217 + 1.0))) {
{
double u_80218 = ((i_80217 + 0.5) / num(n3_80214)); Value X_80219 = add(X02_80210, Value(((num(X12_80211) - num(X02_80210)) * u_80218))); double Y_80220 = (num(y_80213) - (((num(sag_80215) * 4.0) * u_80218) * (1.0 - u_80218)));
{
double e_80221 = (truthy(get(get(self, NM(1745), SITE(119337)), NM(552), SITE(119338))) ? 0.045 : 0.07);
(void)({ const Value t181037 = self; ({ const Value t181038[] = {Value((num(X_80219) - e_80221)), add(X_80219, Value(e_80221)), Value((Y_80220 - (e_80221 * 1.3))), Value((Y_80220 + e_80221)), d_80212, c2_80216, Value(2.0)}; invoke(t181037, NM(341), SITE(119339), t181038, uint32_t(7)); }); });
if (truthy(get(get(self, NM(1745), SITE(119340)), NM(552), SITE(119341)))) {
{
double u1_80222 = ((i_80217 + 1.5) / num(n3_80214)); double Z6_80223 = ((u1_80222 > 1.0) ? 0.0 : 1.0);
if (truthy(Z6_80223)) {
(void)({ const Value t181039 = self; ({ const Value t181040[] = {X_80219, Value((Y_80220 + e_80221)), d_80212, add(X02_80210, Value(((num(X12_80211) - num(X02_80210)) * u1_80222))), Value(((num(y_80213) - (((num(sag_80215) * 4.0) * u1_80222) * (1.0 - u1_80222))) + e_80221)), d_80212, Value(0.018), get(G.C2_3305, NM(203), SITE(119342))}; invoke(t181039, NM(576), SITE(119343), t181040, uint32_t(8)); }); });
}
}
}
}
}
} }
(void)({ const Value t181041 = get(self, NM(258), SITE(119344)); ({ const Value t181042[] = {made(SHAPE(611), {Value((num(add(X02_80210, X12_80211)) / 2.0)), d_80212, Value((num(y_80213) - num(sag_80215))), Value(3.2), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.22), Value(1.0)})}; invoke(t181041, NM(2), SITE(119345), t181042, uint32_t(1)); }); });
return undefined;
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
// drum 103101
Value w13330(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80418 = c[0]; Value d_80419 = c[1]; Value y02_80420 = c[2]; Value y12_80421 = c[3]; Value r_80422 = c[4]; Value c2_80423 = c[5]; Value top2_80424 = c[6]; 
if (!truthy(get(self, NM(1700), SITE(119561)))) {
{
(void)({ const Value t181452 = self; ({ const Value t181453[] = {Value((num(X_80418) - num(r_80422))), add(X_80418, r_80422), y02_80420, y12_80421, Value((num(d_80419) - num(r_80422))), ({ const Value t181454[] = {c2_80423, Value(0.92)}; call(G.dim6_3304, undefined, t181454, uint32_t(2)); })}; invoke(t181452, NM(341), SITE(119562), t181453, uint32_t(6)); }); });
(void)({ const Value t181455 = self; ({ const Value t181456[] = {add(X_80418, Value((num(r_80422) * 0.5))), add(X_80418, r_80422), y02_80420, y12_80421, Value(((num(d_80419) - num(r_80422)) - 0.005)), ({ const Value t181457[] = {c2_80423, Value(0.76)}; call(G.dim6_3304, undefined, t181457, uint32_t(2)); })}; invoke(t181455, NM(341), SITE(119563), t181456, uint32_t(6)); }); });
return undefined;
}
}
double n3_80425 = 8.0;
{ double i_80429 = 0.0;
for (; (i_80429 < n3_80425); (i_80429 = (i_80429 + 1.0))) {
(void)({ const Value t181459 = self; ({ const Value t181460[] = {listed({f13331(Value(i_80429), y02_80420, X_80418, r_80422, d_80419), f13331(Value((i_80429 + 1.0)), y02_80420, X_80418, r_80422, d_80419), f13331(Value((i_80429 + 1.0)), y12_80421, X_80418, r_80422, d_80419), f13331(Value(i_80429), y12_80421, X_80418, r_80422, d_80419)}), ({ const Value t181461[] = {c2_80423, Value((0.84 + (0.14 * std::cos((((i_80429 * M_PI) / 4.0) + 3.9)))))}; call(G.dim6_3304, undefined, t181461, uint32_t(2)); })}; invoke(t181459, NM(644), SITE(119564), t181460, uint32_t(2)); }); });
} }
if (truthy(top2_80424)) {
for (Walk t181462(listed({Value(0.0), Value(2.0), Value(4.0)})); t181462.next();) { Value i_80430 = t181462.now();
(void)({ const Value t181463 = self; ({ const Value t181464[] = {listed({f13331(i_80430, y12_80421, X_80418, r_80422, d_80419), f13331(add(i_80430, Value(1.0)), y12_80421, X_80418, r_80422, d_80419), f13331(add(i_80430, Value(2.0)), y12_80421, X_80418, r_80422, d_80419), (equal(i_80430, Value(4.0)) ? f13331(Value(7.0), y12_80421, X_80418, r_80422, d_80419) : f13331(add(i_80430, Value(3.0)), y12_80421, X_80418, r_80422, d_80419))}), ({ const Value t181465[] = {c2_80423, Value(1.06)}; call(G.dim6_3304, undefined, t181465, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t181463, NM(644), SITE(119565), t181464, uint32_t(4)); }); });
}
}
return undefined;
}
// rope2 103684
Value w13395(const Call& c) { Globals& G = *now_; (void)c;     Value K_80886 = c[0]; Value a2_80887 = c[1]; Value b_80888 = c[2]; Value d_80889 = c[3]; 
{ double X_80890 = (std::ceil((num(a2_80887) / 4.0)) * 4.0);
for (; less(Value(X_80890), b_80888, 0); (void)(X_80890 = (X_80890 + 4.0))) {
{
(void)({ const Value t182362 = K_80886; ({ const Value t182363[] = {Value(X_80890), d_80889, Value(0.0), Value(1.05), Value(0.05), get(G.C2_3305, NM(621), SITE(119930))}; invoke(t182362, NM(460), SITE(119931), t182363, uint32_t(6)); }); });
(void)({ const Value t182364 = K_80886; ({ const Value t182365[] = {Value(X_80890), Value(0.95), d_80889, Value((X_80890 + 2.0)), Value(0.84), d_80889, Value(0.03), get(G.C2_3305, NM(332), SITE(119932))}; invoke(t182364, NM(576), SITE(119933), t182365, uint32_t(8)); }); });
(void)({ const Value t182366 = K_80886; ({ const Value t182367[] = {Value((X_80890 + 2.0)), Value(0.84), d_80889, Value((X_80890 + 4.0)), Value(0.95), d_80889, Value(0.03), get(G.C2_3305, NM(332), SITE(119934))}; invoke(t182366, NM(576), SITE(119935), t182367, uint32_t(8)); }); });
}
} }
return undefined;
}
// up 104077
Value w13413(const Call& c) { (void)c;      
return TX(8748);
}
// europe 105455
Value w13474(const Call& c) { Globals& G = *now_; (void)c;     Value R3_81305 = c[0]; 
return (truthy(get(R3_81305, NM(3126), SITE(120741))) ? ({ const Value t183816[] = {listed({Value(260.0), Value(236.0), Value(120.0), Value(90.0)}), listed({Value(480.0), Value(440.0), Value(192.0), Value(130.0)})}; call(G.own5_3365, undefined, t183816, uint32_t(2)); }) : (truthy(get(R3_81305, NM(390), SITE(120740))) ? ({ const Value t183817[] = {listed({Value(480.0), Value(452.0), Value(208.0), Value(100.0)})}; call(G.own5_3365, undefined, t183817, uint32_t(1)); }) : (truthy(get(R3_81305, NM(389), SITE(120739))) ? ({ const Value t183818[] = {listed({Value(260.0), Value(170.0), Value(84.0), Value(70.0)}), listed({Value(480.0), Value(330.0), Value(220.0), Value(90.0)})}; call(G.own5_3365, undefined, t183818, uint32_t(2)); }) : (truthy(get(R3_81305, NM(2661), SITE(120738))) ? ({ const Value t183819[] = {listed({Value(150.0), Value(226.0), Value(116.0), Value(60.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(130.0)})}; call(G.own5_3365, undefined, t183819, uint32_t(2)); }) : (truthy(get(R3_81305, NM(2662), SITE(120737))) ? ({ const Value t183820[] = {listed({Value(260.0), Value(176.0), Value(104.0), Value(90.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(170.0)})}; call(G.own5_3365, undefined, t183820, uint32_t(2)); }) : null)))));
}
// free4 105654
bool f13500(Value s2_81423, Value tun_81407, Value bri_81408) { 
return (!truthy(({ const Value t184186 = tun_81407; ({ const Value t184187[] = {Value(function(w13501, "", 1, {s2_81423}, 2))}; invoke(t184186, NM(55), SITE(120987), t184187, uint32_t(1)); }); })) && !truthy(({ const Value t184188 = bri_81408; ({ const Value t184189[] = {Value(function(w13502, "", 1, {s2_81423}, 2))}; invoke(t184188, NM(55), SITE(120988), t184189, uint32_t(1)); }); })));
}
// ground5 105655
Value f13503(Value p_81426, Value side7_81427, Value d_81428, Value sc_81404) { 
return (less(d_81428, Value(0.5), 0) ? Value((num(get(p_81426, NM(200), SITE(120993))) - 0.02)) : ({ const Value t184190 = sc_81404; ({ const Value t184191[] = {p_81426, side7_81427, add((less(side7_81427, Value(0.0), 0) ? get(p_81426, NM(1664), SITE(120994)) : get(p_81426, NM(1665), SITE(120995))), d_81428), get(p_81426, NM(77), SITE(120996))}; invoke(t184190, NM(1166), SITE(120997), t184191, uint32_t(4)); }); }));
}
// function 110598
Value w13965(const Call& c) { (void)c;   const Value out10_83489 = c.fn->held_()[0];  Value s2_83495 = c[0]; 
return made(SHAPE(2001), {s2_83495, out10_83489, null, listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())})});
}
// function 110702
Value w13984(const Call& c) { (void)c;     Value i_83661 = c[0]; 
return Value((equal(get(i_83661, NM(56), SITE(124014)), TX(52)) && !truthy(get(i_83661, NM(94), SITE(124015)))));
}
// function 111316
Value w14117(const Call& c) { (void)c;   const Value X_84264 = c.fn->held_()[0];  Value q3_84287 = c[0]; 
return Value((equal(get(q3_84287, NM(56), SITE(124857)), TX(316)) && (({ double t189127 = std::fabs((num(X_84264) - num(get(q3_84287, NM(77), SITE(124858))))); Jmin(t189127, std::fabs((num(X_84264) - num(get(q3_84287, NM(75), SITE(124859)))))); }) < 36.0)));
}
// bigear 114707
Value w14375(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85613 = c[0]; Value x_85614 = c[1]; Value y_85615 = c[2]; Value w_85616 = c[3]; Value h4_85617 = c[4]; Value back5_85618 = c[5]; Value t192258 = c[6]; if (t192258.undef()) t192258 = Value(6.0); Value arm3_85619 = t192258; 
(void)({ const Value t192259 = P14_85613; ({ const Value t192260[] = {glue({TX(1643), Value((num(x_85614) - 6.0)), TX(1), add(y_85615, Value((num(h4_85617) * 0.42))), TX(2502), add(add(x_85614, arm3_85619), Value(3.0)), TX(1), add(y_85615, Value((num(h4_85617) * 0.42)))}), Value(2.6), TX(2510), Value(1.0)}; invoke(t192259, NM(1804), SITE(127658), t192260, uint32_t(4)); }); });
(void)({ const Value t192261 = P14_85613; ({ const Value t192262[] = {glue({TX(1643), Value((num(x_85614) - 6.0)), TX(1), Value((num(y_85615) - (num(h4_85617) * 0.42))), TX(2502), add(add(x_85614, arm3_85619), Value(3.0)), TX(1), Value((num(y_85615) - (num(h4_85617) * 0.4)))}), Value(2.2), TX(2510), Value(1.0)}; invoke(t192261, NM(1804), SITE(127659), t192262, uint32_t(4)); }); });
Value d_85620 = ({ const Value t192263[] = {add(x_85614, arm3_85619), Value((num(y_85615) - (num(h4_85617) / 2.0))), add(add(x_85614, arm3_85619), w_85616), add(y_85615, Value((num(h4_85617) / 2.0))), Value(4.0)}; call(G.bx_3625, undefined, t192263, uint32_t(5)); });
(void)({ const Value t192264 = P14_85613; ({ const Value t192265[] = {d_85620, TX(2510)}; invoke(t192264, NM(96), SITE(127660), t192265, uint32_t(2)); }); });
if (truthy(back5_85618)) {
{
(void)({ const Value t192266 = P14_85613; ({ const Value t192267[] = {({ const Value t192268[] = {add(add(x_85614, arm3_85619), Value(2.0)), Value((num(y_85615) - (num(h4_85617) * 0.12))), Value((num(add(add(x_85614, arm3_85619), w_85616)) - 2.0)), Value((num(add(y_85615, Value((num(h4_85617) / 2.0)))) - 2.4)), Value(2.0)}; call(G.bx_3625, undefined, t192268, uint32_t(5)); }), Value((num(y_85615) - (num(h4_85617) * 0.12))), add(y_85615, Value((num(h4_85617) / 2.0))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(126.0), Value(140.0), Value(148.0)})})})}; invoke(t192266, NM(1805), SITE(127661), t192267, uint32_t(4)); }); });
(void)({ const Value t192269 = P14_85613; ({ const Value t192270[] = {({ const Value t192271[] = {add(add(x_85614, arm3_85619), Value(2.0)), Value(((num(y_85615) - (num(h4_85617) / 2.0)) + 2.4)), Value((num(add(add(x_85614, arm3_85619), w_85616)) - 2.0)), Value((num(y_85615) - (num(h4_85617) * 0.16))), Value(2.0)}; call(G.bx_3625, undefined, t192271, uint32_t(5)); }), Value((num(y_85615) - (num(h4_85617) / 2.0))), Value((num(y_85615) - (num(h4_85617) * 0.16))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(110.0), Value(122.0), Value(130.0)})})})}; invoke(t192269, NM(1805), SITE(127662), t192270, uint32_t(4)); }); });
}
} else {
(void)({ const Value t192272 = P14_85613; ({ const Value t192273[] = {d_85620, Value((num(y_85615) - (num(h4_85617) / 2.0))), add(y_85615, Value((num(h4_85617) / 2.0))), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.7), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t192272, NM(1805), SITE(127663), t192273, uint32_t(4)); }); });
}
return undefined;
}
// spare 114717
Value w14376(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85621 = c[0]; Value x_85622 = c[1]; Value y_85623 = c[2]; Value r_85624 = c[3]; Value t192274 = c[4]; if (t192274.undef()) t192274 = TX(2549); Value hub2_85625 = t192274; 
(void)({ const Value t192275 = P14_85621; ({ const Value t192276[] = {({ const Value t192277[] = {x_85622, y_85623, r_85624}; call(G.ov_3626, undefined, t192277, uint32_t(3)); }), TX(2551)}; invoke(t192275, NM(181), SITE(127664), t192276, uint32_t(2)); }); });
(void)({ const Value t192278 = P14_85621; ({ const Value t192279[] = {({ const Value t192280[] = {x_85622, y_85623, Value((num(r_85624) * 0.97))}; call(G.ov_3626, undefined, t192280, uint32_t(3)); }), Value(0.8), TX(1424), Value(0.8)}; invoke(t192278, NM(183), SITE(127665), t192279, uint32_t(4)); }); });
(void)({ const Value t192281 = P14_85621; ({ const Value t192282[] = {({ const Value t192283[] = {x_85622, y_85623, Value((num(r_85624) * 0.8))}; call(G.ov_3626, undefined, t192283, uint32_t(3)); }), Value(0.7), TX(1424), Value(0.7)}; invoke(t192281, NM(183), SITE(127666), t192282, uint32_t(4)); }); });
(void)({ const Value t192284 = P14_85621; ({ const Value t192285[] = {({ const Value t192286[] = {x_85622, y_85623, Value((num(r_85624) * 0.6))}; call(G.ov_3626, undefined, t192286, uint32_t(3)); }), hub2_85625}; invoke(t192284, NM(181), SITE(127667), t192285, uint32_t(2)); }); });
(void)({ const Value t192287 = P14_85621; ({ const Value t192288[] = {({ const Value t192289[] = {x_85622, y_85623, Value((num(r_85624) * 0.6))}; call(G.ov_3626, undefined, t192289, uint32_t(3)); }), Value((num(y_85623) - (num(r_85624) * 0.6))), add(y_85623, Value((num(r_85624) * 0.6))), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t192287, NM(236), SITE(127668), t192288, uint32_t(4)); }); });
(void)({ const Value t192290 = P14_85621; ({ const Value t192291[] = {({ const Value t192292[] = {x_85622, y_85623, Value((num(r_85624) * 0.2))}; call(G.ov_3626, undefined, t192292, uint32_t(3)); }), TX(2510)}; invoke(t192290, NM(181), SITE(127669), t192291, uint32_t(2)); }); });
{ double i_85626 = 0.0;
for (; (i_85626 < 5.0); (i_85626 = (i_85626 + 1.0))) {
{
double a2_85627 = ((i_85626 * 1.2566) + 0.3);
(void)({ const Value t192294 = P14_85621; ({ const Value t192295[] = {({ const Value t192296[] = {add(x_85622, Value(((std::cos(a2_85627) * num(r_85624)) * 0.34))), add(y_85623, Value(((std::sin(a2_85627) * num(r_85624)) * 0.34))), Value((num(r_85624) * 0.055))}; call(G.ov_3626, undefined, t192296, uint32_t(3)); }), TX(1424), Value(0.8)}; invoke(t192294, NM(181), SITE(127670), t192295, uint32_t(3)); }); });
}
} }
return undefined;
}
// back 114840
Value w14384(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85642 = c[0]; 
(void)({ const Value t192400[] = {P14_85642, TX(8889)}; call(G.line5_3648, undefined, t192400, uint32_t(2)); });
(void)({ const Value t192401 = P14_85642; ({ const Value t192402[] = {({ const Value t192403[] = {Value(63.0), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan2_3627, undefined, t192403, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t192401, NM(181), SITE(127697), t192402, uint32_t(3)); }); });
(void)({ const Value t192404[] = {P14_85642, listed({listed({Value(79.0), Value(62.0)}), listed({Value(91.0), Value(62.0)}), listed({Value(90.4), Value(98.0)}), listed({Value(80.0), Value(98.0)})}), TX(8890), Value(true), Value(1.4)}; call(G.lam_6667, undefined, t192404, uint32_t(5)); });
(void)({ const Value t192405 = P14_85642; ({ const Value t192406[] = {({ const Value t192407[] = {Value((-9.0)), Value(82.0), Value(9.0), Value(85.6), Value(1.4)}; call(G.bx_3625, undefined, t192407, uint32_t(5)); }), TX(2510)}; invoke(t192405, NM(181), SITE(127698), t192406, uint32_t(2)); }); });
(void)({ const Value t192408 = P14_85642; ({ const Value t192409[] = {TX(1421), ({ const Value t192410[] = {Value((-10.0)), Value(178.6), Value(10.0), Value(181.0), Value(1.0)}; call(G.bx_3625, undefined, t192410, uint32_t(5)); })}; invoke(t192408, NM(257), SITE(127699), t192409, uint32_t(2)); }); });
(void)({ const Value t192411 = P14_85642; ({ const Value t192412[] = {TX(8891), Value(0.8), TX(2505), Value(0.5)}; invoke(t192411, NM(1804), SITE(127700), t192412, uint32_t(4)); }); });
return undefined;
}
// nose 115541
Value w14434(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85760 = c[0]; 
Value s2_85761 = ({ const Value t193250[] = {P14_85760, made(SHAPE(663), {TX(9)})}; call(G.drv_3637, undefined, t193250, uint32_t(2)); });
(void)({ const Value t193251 = P14_85760; ({ const Value t193252[] = {({ const Value t193253[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan2_3627, undefined, t193253, uint32_t(5)); }), Value(118.0), Value(135.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t193251, NM(236), SITE(127929), t193252, uint32_t(4)); }); });
(void)({ const Value t193254 = P14_85760; ({ const Value t193255[] = {({ const Value t193256[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan2_3627, undefined, t193256, uint32_t(5)); }), Value(0.6), TX(2505), Value(0.7)}; invoke(t193254, NM(183), SITE(127930), t193255, uint32_t(4)); }); });
(void)({ const Value t193257[] = {P14_85760, ({ const Value t193258[] = {Value((-80.0)), Value(136.0), Value(80.0), Value(220.0)}; call(G.bx_3625, undefined, t193258, uint32_t(4)); }), Value(function(w14435, "", 0, {P14_85760, s2_85761}, 2))}; call(G.inside9_3632, undefined, t193257, uint32_t(3)); });
(void)({ const Value t193259 = P14_85760; ({ const Value t193260[] = {({ const Value t193261[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan2_3627, undefined, t193261, uint32_t(5)); }), Value(2.4), TX(2510), Value(1.0)}; invoke(t193259, NM(183), SITE(127931), t193260, uint32_t(4)); }); });
(void)({ const Value t193262 = P14_85760; ({ const Value t193263[] = {({ const Value t193264[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan2_3627, undefined, t193264, uint32_t(5)); }), listed({Value(140.0), Value(158.0), Value(168.0)}), Value(0.25)}; invoke(t193262, NM(181), SITE(127932), t193263, uint32_t(3)); }); });
Value g_85762 = ({ const Value t193265[] = {Value((-34.0)), Value(78.0), Value(34.0), Value(112.0), Value(3.0)}; call(G.bx_3625, undefined, t193265, uint32_t(5)); });
(void)({ const Value t193266[] = {P14_85760, g_85762, Value(78.0), Value(112.0)}; call(G.hole2_3650, undefined, t193266, uint32_t(4)); });
(void)({ const Value t193267[] = {P14_85760, Value(79.0), Value(111.0), Value(6.0), Value(32.0), Value(32.0), TX(2532), Value(0.8), Value(1.6)}; call(G.slats_3649, undefined, t193267, uint32_t(9)); });
(void)f4562(P14_85760, TX(180), Value(54.0), 96.0, 9.4, TX(2510), undefined);
(void)({ const Value t193268[] = {P14_85760, Value(77.0), Value(4.0), listed({listed({TX(1857), Value(102.0)})})}; call(G.discs_3687, undefined, t193268, uint32_t(4)); });
(void)({ const Value t193269 = P14_85760; ({ const Value t193270[] = {({ const Value t193271[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx_3625, undefined, t193271, uint32_t(5)); }), TX(2510)}; invoke(t193269, NM(181), SITE(127933), t193270, uint32_t(2)); }); });
(void)({ const Value t193272 = P14_85760; ({ const Value t193273[] = {({ const Value t193274[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx_3625, undefined, t193274, uint32_t(5)); }), Value(50.0), Value(66.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t193272, NM(236), SITE(127934), t193273, uint32_t(4)); }); });
(void)({ const Value t193275 = P14_85760; ({ const Value t193276[] = {TX(8941), Value(3.4), TX(2510), Value(1.0)}; invoke(t193275, NM(183), SITE(127935), t193276, uint32_t(4)); }); });
(void)({ const Value t193277 = P14_85760; ({ const Value t193278[] = {({ const Value t193279[] = {Value(20.0), Value(122.0), Value(8.0)}; call(G.ov_3626, undefined, t193279, uint32_t(3)); }), TX(2510)}; invoke(t193277, NM(96), SITE(127936), t193278, uint32_t(2)); }); });
(void)({ const Value t193280 = P14_85760; ({ const Value t193281[] = {({ const Value t193282[] = {Value(20.0), Value(122.0), Value(6.4)}; call(G.ov_3626, undefined, t193282, uint32_t(3)); }), TX(1596), Value(0.8)}; invoke(t193280, NM(96), SITE(127937), t193281, uint32_t(3)); }); });
(void)({ const Value t193283[] = {P14_85760, Value(58.0), TX(1830)}; call(G.plate4_6671, undefined, t193283, uint32_t(3)); });
(void)({ const Value t193284[] = {P14_85760, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(2510)}; call(G.ears2_3641, undefined, t193284, uint32_t(6)); });
return undefined;
}
// lid 115645
Value w14440(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85779 = c[0]; 
(void)({ const Value t193410 = P14_85779; ({ const Value t193411[] = {({ const Value t193412[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx_3625, undefined, t193412, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t193410, NM(181), SITE(127975), t193411, uint32_t(3)); }); });
(void)({ const Value t193413 = P14_85779; ({ const Value t193414[] = {({ const Value t193415[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx_3625, undefined, t193415, uint32_t(4)); }), TX(2562), Value(0.6)}; invoke(t193413, NM(181), SITE(127976), t193414, uint32_t(3)); }); });
return undefined;
}
// back 116042
Value w14476(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85830 = c[0]; 
(void)({ const Value t193842[] = {P14_85830, TX(8963)}; call(G.line5_3648, undefined, t193842, uint32_t(2)); });
(void)({ const Value t193843 = P14_85830; ({ const Value t193844[] = {({ const Value t193845[] = {Value(66.0), Value(21.0), Value(86.0), Value(22.0), Value(3.0)}; call(G.pan2_3627, undefined, t193845, uint32_t(5)); }), TX(1416), Value(0.7)}; invoke(t193843, NM(181), SITE(128088), t193844, uint32_t(3)); }); });
(void)({ const Value t193846[] = {P14_85830, listed({listed({Value(66.0), Value(72.0)}), listed({Value(83.4), Value(72.0)}), listed({Value(81.6), Value(102.0)}), listed({Value(70.0), Value(104.0)})}), TX(8964), Value(true), Value(2.6), TX(8813)}; call(G.lam_6667, undefined, t193846, uint32_t(6)); });
(void)({ const Value t193847 = P14_85830; ({ const Value t193848[] = {TX(1421), ({ const Value t193849[] = {Value((-10.0)), Value(161.6), Value(10.0), Value(163.8), Value(1.0)}; call(G.bx_3625, undefined, t193849, uint32_t(5)); })}; invoke(t193847, NM(257), SITE(128089), t193848, uint32_t(2)); }); });
(void)({ const Value t193850 = P14_85830; ({ const Value t193851[] = {({ const Value t193852[] = {Value((-20.0)), Value(89.0), Value(20.0), Value(91.4), Value(1.0)}; call(G.bx_3625, undefined, t193852, uint32_t(5)); }), TX(1423), Value(0.8)}; invoke(t193850, NM(181), SITE(128090), t193851, uint32_t(3)); }); });
(void)f4585(P14_85830);
(void)({ const Value t193853[] = {P14_85830, Value(76.0), TX(2529), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate4_6671, undefined, t193853, uint32_t(5)); });
return undefined;
}
// nose 116691
Value w14521(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85950 = c[0]; 
(void)f4599(P14_85950, made(SHAPE(2064), {Value(118.0), Value(50.0), Value(276.0), TX(9), listed({Value(176.0), Value(108.0), Value(250.0), Value(102.0), Value(8.0), Value((-1.2)), Value(1.2)}), Value(212.0), Value(0.0), listed({Value(114.0), Value(146.0), Value(62.0), Value(66.0), Value(3.0)}), TX(2549), listed({Value(50.0), Value(88.0), TX(1423)}), Value(function(w14522, "lamps", 1, {}, 0)), TX(39), Value(1.0)}));
(void)({ const Value t194392 = P14_85950; ({ const Value t194393[] = {({ const Value t194394[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx_3625, undefined, t194394, uint32_t(5)); }), TX(2562)}; invoke(t194392, NM(181), SITE(128254), t194393, uint32_t(2)); }); });
(void)({ const Value t194395 = P14_85950; ({ const Value t194396[] = {({ const Value t194397[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx_3625, undefined, t194397, uint32_t(5)); }), Value(278.0), Value(304.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.15)})})}; invoke(t194395, NM(236), SITE(128255), t194396, uint32_t(4)); }); });
(void)({ const Value t194398 = P14_85950; ({ const Value t194399[] = {({ const Value t194400[] = {Value((-84.0)), Value(283.0), Value(84.0), Value(299.0), Value(3.0)}; call(G.bx_3625, undefined, t194400, uint32_t(5)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t194398, NM(181), SITE(128256), t194399, uint32_t(2)); }); });
{ double x_85953 = 12.0;
for (; (x_85953 < 96.0); (void)(x_85953 = (x_85953 + 21.0))) {
(void)({ const Value t194402 = P14_85950; ({ const Value t194403[] = {({ const Value t194404[] = {Value(x_85953), Value(308.0), Value(3.0)}; call(G.ov_3626, undefined, t194404, uint32_t(3)); }), (truthy(Jmod(x_85953, 2.0)) ? TX(1426) : listed({Value(60.0), Value(140.0), Value(90.0)}))}; invoke(t194402, NM(96), SITE(128257), t194403, uint32_t(2)); }); });
} }
(void)({ const Value t194405 = P14_85950; ({ const Value t194406[] = {({ const Value t194407[] = {Value((-108.0)), Value(158.0), Value(108.0), Value(166.0), Value(1.0)}; call(G.bx_3625, undefined, t194407, uint32_t(5)); }), TX(2562), Value(0.9)}; invoke(t194405, NM(181), SITE(128258), t194406, uint32_t(3)); }); });
return undefined;
}
// bare3 116976
Value w14538(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86007 = c[0]; Value t194654 = c[1]; if (t194654.undef()) t194654 = Value(96.0); Value h4_86008 = t194654; 
(void)({ const Value t194655 = P14_86007; ({ const Value t194656[] = {({ const Value t194657[] = {Value((-116.0)), Value(56.0), Value(116.0), Value(118.0), Value(4.0)}; call(G.bx_3625, undefined, t194657, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t194655, NM(181), SITE(128341), t194656, uint32_t(2)); }); });
(void)({ const Value t194658 = P14_86007; ({ const Value t194659[] = {({ const Value t194660[] = {Value(56.0), Value(100.0), Value(120.0), Value(112.0), Value(6.0)}; call(G.bx_3625, undefined, t194660, uint32_t(5)); }), TX(2532)}; invoke(t194658, NM(96), SITE(128342), t194659, uint32_t(2)); }); });
(void)({ const Value t194661 = P14_86007; ({ const Value t194662[] = {({ const Value t194663[] = {Value(0.0), Value(120.0), Value(46.0), Value(9.0)}; call(G.ov_3626, undefined, t194663, uint32_t(4)); }), TX(2532)}; invoke(t194661, NM(181), SITE(128343), t194662, uint32_t(2)); }); });
(void)({ const Value t194664 = P14_86007; ({ const Value t194665[] = {({ const Value t194666[] = {Value((-6.0)), Value(108.0), Value(6.0), Value(124.0)}; call(G.bx_3625, undefined, t194666, uint32_t(4)); }), TX(1424)}; invoke(t194664, NM(181), SITE(128344), t194665, uint32_t(2)); }); });
(void)f4603(P14_86007, h4_86008, 118.0);
return undefined;
}
// nose 117014
Value w14544(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86016 = c[0]; 
(void)({ const Value t194686 = P14_86016; ({ const Value t194687[] = {({ const Value t194688[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan2_3627, undefined, t194688, uint32_t(7)); }), Value(304.0), Value(404.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.3), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t194686, NM(236), SITE(128351), t194687, uint32_t(4)); }); });
(void)({ const Value t194689 = P14_86016; ({ const Value t194690[] = {({ const Value t194691[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan2_3627, undefined, t194691, uint32_t(7)); }), Value(0.6), TX(2505), Value(0.5)}; invoke(t194689, NM(183), SITE(128352), t194690, uint32_t(4)); }); });
for (Walk t194692(listed({Value(36.0)})); t194692.next();) { Value x_86017 = t194692.now();
(void)({ const Value t194693[] = {P14_86016, ({ const Value t194694[] = {Value((-20.0)), Value(340.0), Value(20.0), Value(356.0), Value(5.0)}; call(G.bx_3625, undefined, t194694, uint32_t(5)); }), Value(340.0), Value(356.0), Value(1.6)}; call(G.one6_3668, undefined, t194693, uint32_t(5)); });
}
(void)f4604(P14_86016, TX(1446), undefined);
return undefined;
}
// lid 118722
Value w14676(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86355 = c[0]; 
(void)({ const Value t196792 = P14_86355; ({ const Value t196793[] = {({ const Value t196794[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx_3625, undefined, t196794, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196792, NM(181), SITE(129029), t196793, uint32_t(3)); }); });
return undefined;
}
// rear 119302
Value w14719(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86489 = c[0]; 
Value B12_86490 = ({ const Value t197758[] = {G.S62_3763, TX(9341)}; call(G.hull4_3756, undefined, t197758, uint32_t(2)); });
(void)({ const Value t197759 = P14_86489; ({ const Value t197760[] = {Value(74.4), Value(31.4), Value(24.5)}; invoke(t197759, NM(539), SITE(129352), t197760, uint32_t(3)); }); });
(void)({ const Value t197761 = P14_86489; ({ const Value t197762[] = {({ const Value t197763[] = {TX(9342)}; call(G.m_3755, undefined, t197763, uint32_t(1)); }), TX(1424)}; invoke(t197761, NM(181), SITE(129353), t197762, uint32_t(2)); }); });
(void)({ const Value t197764 = P14_86489; ({ const Value t197765[] = {B12_86490}; invoke(t197764, NM(181), SITE(129354), t197765, uint32_t(1)); }); });
(void)({ const Value t197766[] = {P14_86489, B12_86490, Value(173.5), Value(131.2), Value(17.0), Value(52.0)}; call(G.round10_3759, undefined, t197766, uint32_t(6)); });
if (!truthy(get(get(P14_86489, NM(112), SITE(129355)), NM(978), SITE(129356)))) {
(void)({ const Value t197767 = P14_86489; ({ const Value t197768[] = {({ const Value t197769[] = {TX(9343)}; call(G.s_3754, undefined, t197769, uint32_t(1)); }), Value(90.0), Value(121.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(28.0), Value(34.0), Value(38.0)})})})}; invoke(t197767, NM(1805), SITE(129357), t197768, uint32_t(4)); }); });
}
Value G16_86491 = ({ const Value t197770[] = {TX(9344)}; call(G.m_3755, undefined, t197770, uint32_t(1)); });
(void)({ const Value t197771 = P14_86489; ({ const Value t197772[] = {G16_86491, TX(1424)}; invoke(t197771, NM(181), SITE(129358), t197772, uint32_t(2)); }); });
(void)({ const Value t197773 = P14_86489; ({ const Value t197774[] = {({ const Value t197775[] = {TX(9345)}; call(G.m_3755, undefined, t197775, uint32_t(1)); }), Value(96.0), Value(121.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t197773, NM(236), SITE(129359), t197774, uint32_t(4)); }); });
(void)({ const Value t197776 = P14_86489; ({ const Value t197777[] = {G16_86491, Value(0.4), TX(2505), Value(0.6)}; invoke(t197776, NM(183), SITE(129360), t197777, uint32_t(4)); }); });
(void)({ const Value t197778 = P14_86489; ({ const Value t197779[] = {({ const Value t197780[] = {TX(9346)}; call(G.s_3754, undefined, t197780, uint32_t(1)); }), Value(0.8), TX(1355), Value(0.55)}; invoke(t197778, NM(183), SITE(129361), t197779, uint32_t(4)); }); });
(void)({ const Value t197781 = P14_86489; ({ const Value t197782[] = {({ const Value t197783[] = {TX(9347)}; call(G.s_3754, undefined, t197783, uint32_t(1)); }), Value(66.0), Value(121.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.35), TX(1355), Value(0.22)}), listed({Value(0.7), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t197781, NM(1805), SITE(129362), t197782, uint32_t(4)); }); });
(void)({ const Value t197784 = P14_86489; ({ const Value t197785[] = {({ const Value t197786[] = {TX(9348)}; call(G.s_3754, undefined, t197786, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.8)}; invoke(t197784, NM(1804), SITE(129363), t197785, uint32_t(4)); }); });
(void)({ const Value t197787 = P14_86489; ({ const Value t197788[] = {({ const Value t197789[] = {TX(9349)}; call(G.m_3755, undefined, t197789, uint32_t(1)); }), Value(64.0), Value(94.0), listed({listed({Value(0.0), TX(1355), Value(0.28)}), listed({Value(0.4), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t197787, NM(236), SITE(129364), t197788, uint32_t(4)); }); });
(void)({ const Value t197790 = P14_86489; ({ const Value t197791[] = {({ const Value t197792[] = {TX(9350)}; call(G.m_3755, undefined, t197792, uint32_t(1)); }), TX(1416), Value(0.22)}; invoke(t197790, NM(181), SITE(129365), t197791, uint32_t(3)); }); });
(void)({ const Value t197793 = P14_86489; ({ const Value t197794[] = {({ const Value t197795[] = {TX(9350)}; call(G.m_3755, undefined, t197795, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t197793, NM(183), SITE(129366), t197794, uint32_t(4)); }); });
(void)({ const Value t197796 = P14_86489; ({ const Value t197797[] = {({ const Value t197798[] = {TX(9351)}; call(G.m_3755, undefined, t197798, uint32_t(1)); }), TX(1424)}; invoke(t197796, NM(181), SITE(129367), t197797, uint32_t(2)); }); });
{ double i_86493 = 0.0;
for (; (i_86493 < 8.0); (i_86493 = (i_86493 + 1.0))) {
(void)({ const Value t197800 = P14_86489; ({ const Value t197801[] = {({ const Value t197802[] = {glue({TX(9352), Value((77.6 + (i_86493 * 1.34))), TX(2557), Value((78.8 + (i_86493 * 1.4))), TX(9353), Value((77.6 + (i_86493 * 1.34)))})}; call(G.s_3754, undefined, t197802, uint32_t(1)); }), Value(0.42), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t197800, NM(183), SITE(129368), t197801, uint32_t(4)); }); });
} }
(void)({ const Value t197803 = P14_86489; ({ const Value t197804[] = {TX(1421), ({ const Value t197805[] = {TX(9354)}; call(G.m_3755, undefined, t197805, uint32_t(1)); }), TX(8813)}; invoke(t197803, NM(257), SITE(129369), t197804, uint32_t(3)); }); });
Value L3_86492 = ({ const Value t197806[] = {TX(9355)}; call(G.m_3755, undefined, t197806, uint32_t(1)); });
(void)({ const Value t197807 = P14_86489; ({ const Value t197808[] = {L3_86492, TX(1424)}; invoke(t197807, NM(181), SITE(129370), t197808, uint32_t(2)); }); });
(void)({ const Value t197809 = P14_86489; ({ const Value t197810[] = {TX(1857), ({ const Value t197811[] = {TX(9356)}; call(G.s_3754, undefined, t197811, uint32_t(1)); })}; invoke(t197809, NM(257), SITE(129371), t197810, uint32_t(2)); }); });
(void)({ const Value t197812 = P14_86489; ({ const Value t197813[] = {TX(46), ({ const Value t197814[] = {TX(9357)}; call(G.s_3754, undefined, t197814, uint32_t(1)); })}; invoke(t197812, NM(257), SITE(129372), t197813, uint32_t(2)); }); });
(void)({ const Value t197815 = P14_86489; ({ const Value t197816[] = {TX(160), ({ const Value t197817[] = {TX(9358)}; call(G.s_3754, undefined, t197817, uint32_t(1)); })}; invoke(t197815, NM(257), SITE(129373), t197816, uint32_t(2)); }); });
(void)({ const Value t197818 = P14_86489; ({ const Value t197819[] = {TX(9359), listed({Value(118.0), Value(18.0), Value(18.0)})}; invoke(t197818, NM(181), SITE(129374), t197819, uint32_t(2)); }); });
(void)({ const Value t197820 = P14_86489; ({ const Value t197821[] = {TX(2524), ({ const Value t197822[] = {Value(38.6), Value(58.8), Value(9.0), Value(3.0), Value(0.4)}; call(G.box5_3758, undefined, t197822, uint32_t(5)); })}; invoke(t197820, NM(257), SITE(129375), t197821, uint32_t(2)); }); });
(void)({ const Value t197823 = P14_86489; ({ const Value t197824[] = {L3_86492, Value(54.0), Value(64.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.4), TX(1424), Value(0.0)}), listed({Value(0.75), TX(1575), Value(0.0)}), listed({Value(0.9), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.25)})})}; invoke(t197823, NM(236), SITE(129376), t197824, uint32_t(4)); }); });
{ double y_86494 = 55.4;
for (; (y_86494 < 63.0); (void)(y_86494 = (y_86494 + 0.95))) {
(void)({ const Value t197826 = P14_86489; ({ const Value t197827[] = {glue({TX(9360), Value(y_86494), TX(9361)}), Value(0.16), TX(1424), Value(0.32)}; invoke(t197826, NM(183), SITE(129377), t197827, uint32_t(4)); }); });
} }
(void)({ const Value t197828 = P14_86489; ({ const Value t197829[] = {TX(9362), Value(0.6), TX(1424), Value(0.9)}; invoke(t197828, NM(1804), SITE(129378), t197829, uint32_t(4)); }); });
(void)({ const Value t197830 = P14_86489; ({ const Value t197831[] = {L3_86492, Value(0.4), TX(2505), Value(0.7)}; invoke(t197830, NM(183), SITE(129379), t197831, uint32_t(4)); }); });
(void)({ const Value t197832 = P14_86489; ({ const Value t197833[] = {({ const Value t197834[] = {TX(9363)}; call(G.s_3754, undefined, t197834, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.8)}; invoke(t197832, NM(1804), SITE(129380), t197833, uint32_t(4)); }); });
(void)({ const Value t197835[] = {P14_86489, B12_86490, Value(45.0), Value(55.0), TX(1355), Value(0.42)}; call(G.band3_3760, undefined, t197835, uint32_t(6)); });
(void)({ const Value t197836 = P14_86489; ({ const Value t197837[] = {({ const Value t197838[] = {TX(9364)}; call(G.m_3755, undefined, t197838, uint32_t(1)); }), Value(30.0), Value(43.6), listed({listed({Value(0.0), TX(1416), Value(0.05)}), listed({Value(1.0), TX(1416), Value(0.4)})})}; invoke(t197836, NM(236), SITE(129381), t197837, uint32_t(4)); }); });
(void)({ const Value t197839 = P14_86489; ({ const Value t197840[] = {Value(0.0), Value(37.0), Value(52.0), Value(11.0)}; invoke(t197839, NM(573), SITE(129382), t197840, uint32_t(4)); }); });
(void)({ const Value t197841 = P14_86489; ({ const Value t197842[] = {TX(9365), Value(0.35), TX(2505), Value(0.45)}; invoke(t197841, NM(183), SITE(129383), t197842, uint32_t(4)); }); });
(void)({ const Value t197843 = P14_86489; ({ const Value t197844[] = {({ const Value t197845[] = {TX(9366)}; call(G.s_3754, undefined, t197845, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t197843, NM(1804), SITE(129384), t197844, uint32_t(4)); }); });
(void)({ const Value t197846 = P14_86489; ({ const Value t197847[] = {({ const Value t197848[] = {TX(9367)}; call(G.m_3755, undefined, t197848, uint32_t(1)); }), Value(19.0), Value(30.4), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.3)})})}; invoke(t197846, NM(236), SITE(129385), t197847, uint32_t(4)); }); });
(void)({ const Value t197849 = P14_86489; ({ const Value t197850[] = {({ const Value t197851[] = {TX(9368)}; call(G.s_3754, undefined, t197851, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t197849, NM(96), SITE(129386), t197850, uint32_t(2)); }); });
(void)({ const Value t197852 = P14_86489; ({ const Value t197853[] = {Value(57.4), Value(21.6), Value(6.0), Value(3.7)}; invoke(t197852, NM(743), SITE(129387), t197853, uint32_t(4)); }); });
(void)({ const Value t197854 = P14_86489; ({ const Value t197855[] = {({ const Value t197856[] = {Value(57.4), Value(21.6), Value(5.6), Value(3.3)}; call(G.ring3_3757, undefined, t197856, uint32_t(4)); }), Value(0.7), TX(1423), Value(0.9)}; invoke(t197854, NM(1804), SITE(129388), t197855, uint32_t(4)); }); });
return undefined;
}
// function 119598
Value w14729(const Call& c) { (void)c;   const Value x_86547 = c.fn->held_()[0]; const Value z_86549 = c.fn->held_()[1]; const Value y_86548 = c.fn->held_()[2];  Value t_86554 = c[0]; 
Value h4_86555 = ({ const Value t198458 = t_86554; ({ const Value t198459[] = {TX(1396)}; invoke(t198458, NM(1059), SITE(129594), t198459, uint32_t(1)); }); }); const Value t198466 = listOf(({ const Value t198464 = ({ const Value t198462 = ({ const Value t198460 = t_86554; ({ const Value t198461[] = {TX(1396), TX(2)}; invoke(t198460, NM(1536), SITE(129595), t198461, uint32_t(2)); }); }); ({ const Value t198463[] = {TX(1)}; invoke(t198462, NM(20), SITE(129596), t198463, uint32_t(1)); }); }); ({ const Value t198465[] = {global(NM(1043), SITE(129597))}; invoke(t198464, NM(16), SITE(129598), t198465, uint32_t(1)); }); })); Value a2_86556 = element(t198466, 0.0); Value b_86557 = element(t198466, 1.0);
return glue({add(x_86547, Value((num(a2_86556) * num(z_86549)))), TX(1), add(y_86548, Value((num(b_86557) * num(z_86549)))), (truthy(h4_86555) ? TX(1396) : TX(2))});
}
// bonnet 120467
Value w14753(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86769 = c[0]; 
Value T4_86770 = ({ const Value t200221[] = {TX(9834)}; call(G.s_3754, undefined, t200221, uint32_t(1)); }); Value G16_86771 = ({ const Value t200222[] = {TX(9835)}; call(G.s_3754, undefined, t200222, uint32_t(1)); });
for (Walk t200223(listed({listed({Value(8.0), Value((-12.0)), Value(28.0), Value((-13.6)), Value(1.5)}), listed({Value(10.0), Value((-10.4)), Value(28.0), Value((-13.0)), Value(1.0)}), listed({Value(8.0), Value((-20.0)), Value(28.0), Value((-24.6)), Value(1.6)}), listed({Value(9.0), Value((-10.6)), Value(28.0), Value((-22.0)), Value(1.2)})})); t200223.next();) { const Value t200224 = listOf(t200223.now()); Value a2_86773 = element(t200224, 0.0); Value b_86774 = element(t200224, 1.0); Value c2_86775 = element(t200224, 2.0); Value d_86776 = element(t200224, 3.0); Value w_86777 = element(t200224, 4.0);
{
(void)({ const Value t200225 = P14_86769; ({ const Value t200226[] = {glue({TX(1643), a2_86773, TX(1), b_86774, TX(2502), c2_86775, TX(1), d_86776}), w_86777, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t200225, NM(1804), SITE(130212), t200226, uint32_t(4)); }); });
(void)({ const Value t200227 = P14_86769; ({ const Value t200228[] = {glue({TX(1643), a2_86773, TX(1), add(b_86774, Value((num(w_86777) * 0.25))), TX(2502), c2_86775, TX(1), add(d_86776, Value((num(w_86777) * 0.25)))}), Value((num(w_86777) * 0.25)), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t200227, NM(1804), SITE(130213), t200228, uint32_t(4)); }); });
}
}
(void)({ const Value t200229 = P14_86769; ({ const Value t200230[] = {G16_86771, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t200229, NM(96), SITE(130214), t200230, uint32_t(2)); }); });
(void)({ const Value t200231 = P14_86769; ({ const Value t200232[] = {T4_86770, TX(2551)}; invoke(t200231, NM(96), SITE(130215), t200232, uint32_t(2)); }); });
(void)({ const Value t200233 = P14_86769; ({ const Value t200234[] = {T4_86770, Value((-40.0)), Value((-4.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(0.85), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.25)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.55)})})}; invoke(t200233, NM(1805), SITE(130216), t200234, uint32_t(4)); }); });
for (Walk t200235(listed({Value(32.2), Value(35.8), Value(39.4), Value(43.0)})); t200235.next();) { Value x_86778 = t200235.now();
(void)({ const Value t200236 = P14_86769; ({ const Value t200237[] = {glue({TX(1643), x_86778, TX(9836)}), Value(0.6), TX(1424), Value(0.85)}; invoke(t200236, NM(1804), SITE(130217), t200237, uint32_t(4)); }); });
}
(void)({ const Value t200238 = P14_86769; ({ const Value t200239[] = {({ const Value t200240[] = {TX(9837)}; call(G.s_3754, undefined, t200240, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.5)}; invoke(t200238, NM(1804), SITE(130218), t200239, uint32_t(4)); }); });
Value N8_86772 = ({ const Value t200241[] = {TX(9838)}; call(G.m_3755, undefined, t200241, uint32_t(1)); });
(void)({ const Value t200242 = P14_86769; ({ const Value t200243[] = {N8_86772}; invoke(t200242, NM(181), SITE(130219), t200243, uint32_t(1)); }); });
(void)({ const Value t200244 = P14_86769; ({ const Value t200245[] = {N8_86772, Value((-24.0)), Value((-5.6)), listed({listed({Value(0.0), TX(1416), Value(0.35)}), listed({Value(0.6), TX(1355), Value(0.08)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t200244, NM(236), SITE(130220), t200245, uint32_t(4)); }); });
(void)({ const Value t200246 = P14_86769; ({ const Value t200247[] = {N8_86772, Value((-24.0)), Value(24.0), listed({listed({Value(0.0), TX(1766), Value(0.45)}), listed({Value(0.25), TX(1766), Value(0.04)}), listed({Value(0.5), TX(1355), Value(0.12)}), listed({Value(0.75), TX(1766), Value(0.04)}), listed({Value(1.0), TX(1766), Value(0.45)})})}; invoke(t200246, NM(1803), SITE(130221), t200247, uint32_t(4)); }); });
(void)({ const Value t200248 = P14_86769; ({ const Value t200249[] = {({ const Value t200250[] = {TX(9839)}; call(G.s_3754, undefined, t200250, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.6)}; invoke(t200248, NM(183), SITE(130222), t200249, uint32_t(4)); }); });
(void)({ const Value t200251 = P14_86769; ({ const Value t200252[] = {TX(9840), Value(0.5), TX(1424), Value(0.9)}; invoke(t200251, NM(183), SITE(130223), t200252, uint32_t(4)); }); });
return undefined;
}
// once2 121075
Value w14770(const Call& c) { (void)c;     Value n3_86934 = c[0]; Value f3_86935 = c[1]; 
return Value(function(w14771, "", 1, {n3_86934, f3_86935}, 2));
}
// function 121075
Value w14771(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_86934 = c.fn->held_()[0]; const Value f3_86935 = c.fn->held_()[1];  Value s2_86936 = c[0]; 
Value k_86937 = add(n3_86934, s2_86936);
Value v_86938 = ({ const Value t201399 = G.kept12_3773; ({ const Value t201400[] = {k_86937}; invoke(t201399, NM(176), SITE(130623), t201400, uint32_t(1)); }); });
if (({ Value t201401 = v_86938; equal(t201401, ({ 0.0; undefined; })); })) {
(void)({ const Value t201402 = G.kept12_3773; ({ const Value t201403[] = {k_86937, (v_86938 = ({ const Value t201404[] = {s2_86936}; call(f3_86935, undefined, t201404, uint32_t(1)); }))}; invoke(t201402, NM(179), SITE(130624), t201403, uint32_t(2)); }); });
}
return v_86938;
}
// t 121122
Value f14789(Value m3_87005, Value n3_87006, Value o_87007, Value c2_87008, Value q2_86995, Value p_86994, double l_86999) { 
return (truthy(c2_87008) ? listed({Value(({ Value t201494 = element(q2_86995, 0.0); (num(t201494) - num(element(p_86994, 0.0))); })), Value(({ Value t201495 = element(q2_86995, 1.0); (num(t201495) - num(element(p_86994, 1.0))); }))}) : listed({Value((({ double t201498 = ({ Value t201496 = element(o_87007, 0.0); (num(t201496) - num(element(m3_87005, 0.0))); }); (t201498 / ({ double t201497 = f14788(m3_87005, n3_87006); (t201497 + f14788(n3_87006, o_87007)); })); }) * l_86999)), Value((({ double t201501 = ({ Value t201499 = element(o_87007, 1.0); (num(t201499) - num(element(m3_87005, 1.0))); }); (t201501 / ({ double t201500 = f14788(m3_87005, n3_87006); (t201500 + f14788(n3_87006, o_87007)); })); }) * l_86999))}));
}
// dash 122437
Value w14849(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87316 = c[0]; 
(void)({ const Value t204263 = P14_87316; ({ const Value t204264[] = {({ const Value t204265[] = {Value((-48.0)), Value(22.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box6_3784, undefined, t204265, uint32_t(5)); }), TX(1424)}; invoke(t204263, NM(181), SITE(131570), t204264, uint32_t(2)); }); });
(void)({ const Value t204266 = P14_87316; ({ const Value t204267[] = {({ const Value t204268[] = {Value((-46.6)), Value(23.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box6_3784, undefined, t204268, uint32_t(5)); }), Value(23.0), Value(29.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t204266, NM(236), SITE(131571), t204267, uint32_t(4)); }); });
(void)({ const Value t204269 = P14_87316; ({ const Value t204270[] = {({ const Value t204271[] = {Value((-37.0)), Value(29.0), Value(3.0), Value(20.0)}; call(G.box6_3784, undefined, t204271, uint32_t(4)); }), TX(1424)}; invoke(t204269, NM(181), SITE(131572), t204270, uint32_t(2)); }); });
Value d_87317 = ({ const Value t204272[] = {TX(10603)}; call(G.shut_3781, undefined, t204272, uint32_t(1)); });
(void)({ const Value t204273 = P14_87316; ({ const Value t204274[] = {d_87317, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t204273, NM(181), SITE(131573), t204274, uint32_t(2)); }); });
(void)({ const Value t204275 = P14_87316; ({ const Value t204276[] = {d_87317, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(39.0), Value(42.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(70.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.85)})})}; invoke(t204275, NM(236), SITE(131574), t204276, uint32_t(4)); }); });
(void)({ const Value t204277 = P14_87316; ({ const Value t204278[] = {({ const Value t204279[] = {TX(10604)}; call(G.shut_3781, undefined, t204279, uint32_t(1)); }), Value((-50.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(44.0), Value(47.0), Value(50.0)})})})}; invoke(t204277, NM(236), SITE(131575), t204278, uint32_t(4)); }); });
(void)({ const Value t204280[] = {P14_87316, Value((-79.6)), Value((-30.6)), Value(9.0), Value(5.2), Value(3.0), Value(2.0)}; call(G.vent3_3792, undefined, t204280, uint32_t(7)); });
(void)({ const Value t204281 = P14_87316; ({ const Value t204282[] = {({ const Value t204283[] = {TX(10605)}; call(G.shut_3781, undefined, t204283, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t204281, NM(181), SITE(131576), t204282, uint32_t(2)); }); });
(void)({ const Value t204284 = P14_87316; ({ const Value t204285[] = {({ const Value t204286[] = {TX(10606)}; call(G.run4_3782, undefined, t204286, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t204284, NM(183), SITE(131577), t204285, uint32_t(4)); }); });
(void)({ const Value t204287 = P14_87316; ({ const Value t204288[] = {({ const Value t204289[] = {TX(10607)}; call(G.shut_3781, undefined, t204289, uint32_t(1)); }), Value((-56.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t204287, NM(236), SITE(131578), t204288, uint32_t(4)); }); });
(void)({ const Value t204290[] = {P14_87316, Value((-53.4)), Value((-33.0)), Value(19.6), Value(6.6), Value(3.0), Value(5.0)}; call(G.vent3_3792, undefined, t204290, uint32_t(7)); });
(void)({ const Value t204291 = P14_87316; ({ const Value t204292[] = {({ const Value t204293[] = {Value((-53.4)), Value((-40.0)), Value(19.6), Value(5.6), Value(0.7)}; call(G.box6_3784, undefined, t204293, uint32_t(5)); }), TX(1424)}; invoke(t204291, NM(181), SITE(131579), t204292, uint32_t(2)); }); });
for (Walk t204294(listed({Value((-51.8)), Value((-48.2)), Value((-44.6)), Value((-41.0)), Value((-37.4))})); t204294.next();) { Value x_87318 = t204294.now();
(void)({ const Value t204295 = P14_87316; ({ const Value t204296[] = {({ const Value t204297[] = {x_87318, Value((-36.8)), Value(2.6), Value(1.6), Value(0.3)}; call(G.box6_3784, undefined, t204297, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t204295, NM(181), SITE(131580), t204296, uint32_t(2)); }); });
}
(void)({ const Value t204298 = P14_87316; ({ const Value t204299[] = {TX(10608), Value(0.4), TX(2532), Value(0.8)}; invoke(t204298, NM(183), SITE(131581), t204299, uint32_t(4)); }); });
(void)({ const Value t204300 = P14_87316; ({ const Value t204301[] = {({ const Value t204302[] = {Value((-44.0)), Value((-39.2)), Value(1.4), Value(1.4)}; call(G.box6_3784, undefined, t204302, uint32_t(4)); }), TX(2549), Value(0.8)}; invoke(t204300, NM(181), SITE(131582), t204301, uint32_t(3)); }); });
(void)({ const Value t204303 = P14_87316; ({ const Value t204304[] = {({ const Value t204305[] = {Value((-53.4)), Value((-47.6)), Value(19.6), Value(6.4), Value(0.5)}; call(G.box6_3784, undefined, t204305, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t204303, NM(181), SITE(131583), t204304, uint32_t(2)); }); });
(void)({ const Value t204306 = P14_87316; ({ const Value t204307[] = {({ const Value t204308[] = {Value((-48.4)), Value((-44.8)), Value(10.0), Value(2.2)}; call(G.box6_3784, undefined, t204308, uint32_t(4)); }), listed({Value(44.0), Value(64.0), Value(54.0)}), Value(0.8)}; invoke(t204306, NM(181), SITE(131584), t204307, uint32_t(3)); }); });
(void)({ const Value t204309 = P14_87316; ({ const Value t204310[] = {({ const Value t204311[] = {Value((-53.4)), Value((-54.0)), Value(19.6), Value(5.4), Value(0.5)}; call(G.box6_3784, undefined, t204311, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t204309, NM(181), SITE(131585), t204310, uint32_t(2)); }); });
(void)({ const Value t204312 = P14_87316; ({ const Value t204313[] = {({ const Value t204314[] = {Value((-31.8)), Value((-30.8)), Value(3.0), Value(2.4), Value(0.4)}; call(G.box6_3784, undefined, t204314, uint32_t(5)); }), TX(45), Value(0.9)}; invoke(t204312, NM(181), SITE(131586), t204313, uint32_t(3)); }); });
(void)({ const Value t204315 = P14_87316; ({ const Value t204316[] = {({ const Value t204317[] = {Value(29.6), Value((-38.4)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_3784, undefined, t204317, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t204315, NM(181), SITE(131587), t204316, uint32_t(2)); }); });
(void)({ const Value t204318 = P14_87316; ({ const Value t204319[] = {({ const Value t204320[] = {Value(29.6), Value((-38.4)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_3784, undefined, t204320, uint32_t(5)); }), Value(0.35), TX(2532), Value(0.5)}; invoke(t204318, NM(183), SITE(131588), t204319, uint32_t(4)); }); });
(void)({ const Value t204321 = P14_87316; ({ const Value t204322[] = {({ const Value t204323[] = {Value(29.6), Value((-44.0)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_3784, undefined, t204323, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t204321, NM(181), SITE(131589), t204322, uint32_t(2)); }); });
(void)({ const Value t204324 = P14_87316; ({ const Value t204325[] = {({ const Value t204326[] = {Value(29.6), Value((-44.0)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_3784, undefined, t204326, uint32_t(5)); }), Value(0.35), TX(2532), Value(0.5)}; invoke(t204324, NM(183), SITE(131590), t204325, uint32_t(4)); }); });
(void)({ const Value t204327[] = {P14_87316, Value(41.0), Value((-43.0)), Value(6.6), Value(12.4), Value(5.0), Value(1.0)}; call(G.vent3_3792, undefined, t204327, uint32_t(7)); });
return undefined;
}
// draw 124033
Value w14914(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87666 = c[0]; 
Value o_87667 = ({ const Value t207130[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3832, undefined, t207130, uint32_t(3)); });
(void)({ const Value t207131 = P14_87666; ({ const Value t207132[] = {o_87667, Value(3.4), listed({Value(38.0), Value(40.0), Value(44.0)}), Value(1.0)}; invoke(t207131, NM(183), SITE(132583), t207132, uint32_t(4)); }); });
(void)({ const Value t207133 = P14_87666; ({ const Value t207134[] = {({ const Value t207135[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_3832, undefined, t207135, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(108.0), Value(114.0)}), Value(0.5)}; invoke(t207133, NM(183), SITE(132584), t207134, uint32_t(4)); }); });
Value H6_87668 = TX(11133);
(void)({ const Value t207136 = P14_87666; ({ const Value t207137[] = {H6_87668, listed({Value(48.0), Value(51.0), Value(56.0)})}; invoke(t207136, NM(181), SITE(132585), t207137, uint32_t(2)); }); });
(void)({ const Value t207138 = P14_87666; ({ const Value t207139[] = {H6_87668, Value((-14.0)), Value(5.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(108.0)}), Value(0.6)})})}; invoke(t207138, NM(236), SITE(132586), t207139, uint32_t(4)); }); });
(void)({ const Value t207140 = P14_87666; ({ const Value t207141[] = {H6_87668, Value(0.4), TX(1424), Value(0.7)}; invoke(t207140, NM(183), SITE(132587), t207141, uint32_t(4)); }); });
(void)({ const Value t207142 = P14_87666; ({ const Value t207143[] = {TX(11134), Value(0.4), TX(1424), Value(0.6)}; invoke(t207142, NM(183), SITE(132588), t207143, uint32_t(4)); }); });
(void)({ const Value t207144 = P14_87666; ({ const Value t207145[] = {({ const Value t207146[] = {Value(0.0), Value((-1.6)), Value(2.8)}; call(G.ell_3832, undefined, t207146, uint32_t(3)); }), TX(2549), Value(0.8)}; invoke(t207144, NM(181), SITE(132589), t207145, uint32_t(3)); }); });
(void)({ const Value t207147 = P14_87666; ({ const Value t207148[] = {({ const Value t207149[] = {Value(0.0), Value((-1.6)), Value(2.3)}; call(G.ell_3832, undefined, t207149, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t207147, NM(181), SITE(132590), t207148, uint32_t(2)); }); });
return undefined;
}
// bonnet 125539
Value w14988(const Call& c) { (void)c;     Value P14_88068 = c[0]; 
Value d_88069 = TX(11689);
(void)({ const Value t209768 = P14_88068; ({ const Value t209769[] = {d_88069, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.7), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t209768, NM(236), SITE(133629), t209769, uint32_t(4)); }); });
(void)({ const Value t209770 = P14_88068; ({ const Value t209771[] = {TX(11690), Value(0.8), TX(1416), Value(0.5)}; invoke(t209770, NM(183), SITE(133630), t209771, uint32_t(4)); }); });
(void)({ const Value t209772 = P14_88068; ({ const Value t209773[] = {TX(11691), Value(0.8), TX(1416), Value(0.5)}; invoke(t209772, NM(183), SITE(133631), t209773, uint32_t(4)); }); });
(void)({ const Value t209774 = P14_88068; ({ const Value t209775[] = {TX(11692), Value(0.8), TX(1424), Value(0.9)}; invoke(t209774, NM(183), SITE(133632), t209775, uint32_t(4)); }); });
(void)({ const Value t209776 = P14_88068; ({ const Value t209777[] = {TX(11693), Value(0.8), TX(1424), Value(0.9)}; invoke(t209776, NM(183), SITE(133633), t209777, uint32_t(4)); }); });
return undefined;
}
// rear 127123
Value w15057(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88480 = c[0]; 
Value D9_88481 = ({ const Value t212393[] = {G.B37_3900}; call(G.sym_3830, undefined, t212393, uint32_t(1)); });
(void)({ const Value t212394 = P14_88480; ({ const Value t212395[] = {Value(68.0), Value(30.75), Value(19.4)}; invoke(t212394, NM(539), SITE(134647), t212395, uint32_t(3)); }); });
(void)({ const Value t212396[] = {P14_88480, Value(118.0), Value(14.0), Value(30.0)}; call(G.under7_3836, undefined, t212396, uint32_t(4)); });
Value X_88482 = TX(12191);
(void)({ const Value t212397 = P14_88480; ({ const Value t212398[] = {X_88482, Value(22.0), Value(27.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), TX(2532)})})}; invoke(t212397, NM(236), SITE(134648), t212398, uint32_t(4)); }); });
(void)({ const Value t212399 = P14_88480; ({ const Value t212400[] = {Value((-48.0)), Value(24.4), Value(2.6), Value(2.6), Value(false)}; invoke(t212399, NM(743), SITE(134649), t212400, uint32_t(5)); }); });
(void)({ const Value t212401 = P14_88480; ({ const Value t212402[] = {D9_88481}; invoke(t212401, NM(181), SITE(134650), t212402, uint32_t(1)); }); });
(void)({ const Value t212403[] = {P14_88480, D9_88481, Value(83.2), Value(30.0), Value(133.0)}; call(G.round11_3834, undefined, t212403, uint32_t(5)); });
(void)({ const Value t212404 = P14_88480; ({ const Value t212405[] = {TX(12192), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(0.9)}; invoke(t212404, NM(96), SITE(134651), t212405, uint32_t(3)); }); });
Value V3_88483 = TX(12193);
(void)({ const Value t212406 = P14_88480; ({ const Value t212407[] = {V3_88483, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t212406, NM(96), SITE(134652), t212407, uint32_t(2)); }); });
for (Walk t212408(listed({Value(87.0), Value(89.6), Value(92.2)})); t212408.next();) { Value y_88489 = t212408.now();
(void)({ const Value t212409 = P14_88480; ({ const Value t212410[] = {glue({TX(12194), y_88489, TX(2502), Value((69.4 - ((num(y_88489) - 87.0) * 0.56))), TX(1), y_88489}), Value(0.5), TX(1424), Value(0.9)}; invoke(t212409, NM(1804), SITE(134653), t212410, uint32_t(4)); }); });
}
(void)({ const Value t212411 = P14_88480; ({ const Value t212412[] = {V3_88483, Value(0.35), TX(2505), Value(0.7)}; invoke(t212411, NM(1804), SITE(134654), t212412, uint32_t(4)); }); });
(void)({ const Value t212413 = P14_88480; ({ const Value t212414[] = {TX(12195), Value(89.0), Value(127.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(0.6), TX(1416), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t212413, NM(1805), SITE(134655), t212414, uint32_t(4)); }); });
(void)({ const Value t212415 = P14_88480; ({ const Value t212416[] = {TX(12196), Value(0.5), TX(2505), Value(0.8)}; invoke(t212415, NM(1804), SITE(134656), t212416, uint32_t(4)); }); });
(void)({ const Value t212417 = P14_88480; ({ const Value t212418[] = {TX(12197), Value(0.5), TX(2505), Value(0.7)}; invoke(t212417, NM(183), SITE(134657), t212418, uint32_t(4)); }); });
Value W8_88484 = TX(12198);
(void)({ const Value t212419[] = {P14_88480, W8_88484, TX(12199), Value(100.0), Value(125.0), listed({listed({Value(25.0), Value(106.0), Value(19.0), Value(9.0)})})}; call(G.pane6_3837, undefined, t212419, uint32_t(6)); });
(void)({ const Value t212420 = P14_88480; ({ const Value t212421[] = {W8_88484, Value(0.5), TX(2510), Value(0.8)}; invoke(t212420, NM(183), SITE(134658), t212421, uint32_t(4)); }); });
{ double y_88490 = 103.0;
for (; (y_88490 < 124.0); (void)(y_88490 = (y_88490 + 3.0))) {
(void)({ const Value t212423 = P14_88480; ({ const Value t212424[] = {glue({TX(12200), Value(y_88490), TX(2528), Value((y_88490 + 1.4)), TX(12201), Value(y_88490)}), Value(0.16), listed({Value(120.0), Value(90.0), Value(60.0)}), Value(0.3)}; invoke(t212423, NM(183), SITE(134659), t212424, uint32_t(4)); }); });
} }
Value L3_88485 = TX(12202);
(void)({ const Value t212425 = P14_88480; ({ const Value t212426[] = {L3_88485, Value(83.0), Value(92.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.5), TX(1416), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t212425, NM(236), SITE(134660), t212426, uint32_t(4)); }); });
(void)({ const Value t212427 = P14_88480; ({ const Value t212428[] = {TX(12203), Value(0.35), TX(1355), Value(0.7)}; invoke(t212427, NM(183), SITE(134661), t212428, uint32_t(4)); }); });
(void)({ const Value t212429 = P14_88480; ({ const Value t212430[] = {TX(12204), Value(0.55), TX(2505), Value(0.85)}; invoke(t212429, NM(183), SITE(134662), t212430, uint32_t(4)); }); });
(void)({ const Value t212431 = P14_88480; ({ const Value t212432[] = {({ const Value t212433[] = {Value(0.0), Value(95.0), Value(2.6), Value(1.7)}; call(G.ell_3832, undefined, t212433, uint32_t(4)); }), TX(2549)}; invoke(t212431, NM(181), SITE(134663), t212432, uint32_t(2)); }); });
(void)({ const Value t212434 = P14_88480; ({ const Value t212435[] = {({ const Value t212436[] = {Value(0.0), Value(95.0), Value(1.9), Value(1.2)}; call(G.ell_3832, undefined, t212436, uint32_t(4)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t212434, NM(181), SITE(134664), t212435, uint32_t(2)); }); });
(void)({ const Value t212437 = P14_88480; ({ const Value t212438[] = {({ const Value t212439[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_3832, undefined, t212439, uint32_t(3)); }), TX(1424)}; invoke(t212437, NM(181), SITE(134665), t212438, uint32_t(2)); }); });
(void)({ const Value t212440 = P14_88480; ({ const Value t212441[] = {({ const Value t212442[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_3832, undefined, t212442, uint32_t(3)); }), Value(0.3), TX(2549), Value(0.8)}; invoke(t212440, NM(183), SITE(134666), t212441, uint32_t(4)); }); });
(void)({ const Value t212443 = P14_88480; ({ const Value t212444[] = {({ const Value t212445[] = {Value(42.0), Value(87.0), Value(19.0), Value(3.4), Value(0.3)}; call(G.box7_3833, undefined, t212445, uint32_t(5)); }), TX(2549), Value(0.9)}; invoke(t212443, NM(181), SITE(134667), t212444, uint32_t(3)); }); });
(void)({ const Value t212446 = P14_88480; ({ const Value t212447[] = {({ const Value t212448[] = {Value(38.6), Value(87.0), Value(11.4), Value(2.7), Value(0.2)}; call(G.box7_3833, undefined, t212448, uint32_t(5)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t212446, NM(181), SITE(134668), t212447, uint32_t(2)); }); });
(void)({ const Value t212449 = P14_88480; ({ const Value t212450[] = {TX(12205), Value(79.0), Value(84.0), listed({listed({Value(0.0), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t212449, NM(236), SITE(134669), t212450, uint32_t(4)); }); });
Value R3_88486 = TX(12206);
(void)({ const Value t212451 = P14_88480; ({ const Value t212452[] = {R3_88486, Value(59.0), Value(82.0), listed({listed({Value(0.0), TX(1416), Value(0.12)}), listed({Value(0.7), TX(1416), Value(0.26)}), listed({Value(1.0), TX(1766), Value(0.75)})})}; invoke(t212451, NM(236), SITE(134670), t212452, uint32_t(4)); }); });
(void)({ const Value t212453 = P14_88480; ({ const Value t212454[] = {TX(12207), Value(60.0), Value(82.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.7)})})}; invoke(t212453, NM(1805), SITE(134671), t212454, uint32_t(4)); }); });
(void)({ const Value t212455 = P14_88480; ({ const Value t212456[] = {R3_88486, Value(0.35), TX(2505), Value(0.5)}; invoke(t212455, NM(183), SITE(134672), t212456, uint32_t(4)); }); });
(void)({ const Value t212457 = P14_88480; ({ const Value t212458[] = {({ const Value t212459[] = {Value(0.0), Value(81.3), Value(24.0), Value(1.6), Value(0.4)}; call(G.box7_3833, undefined, t212459, uint32_t(5)); }), TX(1424)}; invoke(t212457, NM(181), SITE(134673), t212458, uint32_t(2)); }); });
Value T4_88487 = TX(12208);
(void)({ const Value t212460 = P14_88480; ({ const Value t212461[] = {T4_88487, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t212460, NM(96), SITE(134674), t212461, uint32_t(2)); }); });
(void)({ const Value t212462 = P14_88480; ({ const Value t212463[] = {T4_88487, Value(0.4), TX(2505), Value(0.8)}; invoke(t212462, NM(1804), SITE(134675), t212463, uint32_t(4)); }); });
(void)({ const Value t212464 = P14_88480; ({ const Value t212465[] = {TX(46), TX(12209), listed({Value(118.0), Value(20.0), Value(24.0)})}; invoke(t212464, NM(257), SITE(134676), t212465, uint32_t(3)); }); });
(void)({ const Value t212466 = P14_88480; ({ const Value t212467[] = {TX(12210), listed({Value(186.0), Value(44.0), Value(42.0)}), Value(0.8)}; invoke(t212466, NM(96), SITE(134677), t212467, uint32_t(3)); }); });
for (Walk t212468(listed({Value(44.8), Value(57.6)})); t212468.next();) { Value x_88491 = t212468.now();
(void)({ const Value t212469 = P14_88480; ({ const Value t212470[] = {glue({TX(1643), x_88491, TX(12211), x_88491, TX(12212)}), Value(0.4), listed({Value(44.0), Value(10.0), Value(12.0)}), Value(0.8)}; invoke(t212469, NM(1804), SITE(134678), t212470, uint32_t(4)); }); });
}
{ double y_88492 = 70.0;
for (; (y_88492 < 78.0); (void)(y_88492 = (y_88492 + 1.3))) {
(void)({ const Value t212472 = P14_88480; ({ const Value t212473[] = {glue({TX(12213), Value(y_88492), TX(2502), Value((70.0 - (Jmax(0.0, (y_88492 - 70.0)) * 0.95))), TX(1), Value(y_88492)}), Value(0.2), TX(1424), Value(0.35)}; invoke(t212472, NM(1804), SITE(134679), t212473, uint32_t(4)); }); });
} }
(void)({ const Value t212474 = P14_88480; ({ const Value t212475[] = {TX(1857), TX(12214), listed({Value(214.0), Value(112.0), Value(34.0)})}; invoke(t212474, NM(257), SITE(134680), t212475, uint32_t(3)); }); });
(void)({ const Value t212476 = P14_88480; ({ const Value t212477[] = {TX(2524), TX(12215), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t212476, NM(257), SITE(134681), t212477, uint32_t(3)); }); });
(void)({ const Value t212478 = P14_88480; ({ const Value t212479[] = {TX(12216), Value(60.0), Value(68.0), listed({listed({Value(0.0), TX(1424), Value(0.24)}), listed({Value(0.7), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t212478, NM(1805), SITE(134682), t212479, uint32_t(4)); }); });
(void)({ const Value t212480 = P14_88480; ({ const Value t212481[] = {TX(12217), Value(0.7), TX(1424), Value(0.9)}; invoke(t212480, NM(1804), SITE(134683), t212481, uint32_t(4)); }); });
(void)({ const Value t212482 = P14_88480; ({ const Value t212483[] = {Value(0.0), Value(69.6), Value(52.0), Value(11.0)}; invoke(t212482, NM(573), SITE(134684), t212483, uint32_t(4)); }); });
(void)({ const Value t212484 = P14_88480; ({ const Value t212485[] = {TX(12218), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t212484, NM(236), SITE(134685), t212485, uint32_t(4)); }); });
Value U2_88488 = ({ const Value t212486[] = {TX(12219)}; call(G.sym_3830, undefined, t212486, uint32_t(1)); });
(void)({ const Value t212487 = P14_88480; ({ const Value t212488[] = {U2_88488, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t212487, NM(181), SITE(134686), t212488, uint32_t(2)); }); });
(void)({ const Value t212489 = P14_88480; ({ const Value t212490[] = {U2_88488, Value(24.0), Value(50.0), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.3), TX(1424), Value(0.2)}), listed({Value(0.42), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.5)}), listed({Value(0.56), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.3)}), listed({Value(0.92), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.7)})})}; invoke(t212489, NM(236), SITE(134687), t212490, uint32_t(4)); }); });
(void)({ const Value t212491 = P14_88480; ({ const Value t212492[] = {TX(12220), Value(0.5), TX(1424), Value(0.9)}; invoke(t212491, NM(183), SITE(134688), t212492, uint32_t(4)); }); });
(void)({ const Value t212493 = P14_88480; ({ const Value t212494[] = {TX(12221), Value(0.4), TX(2549), Value(0.55)}; invoke(t212493, NM(183), SITE(134689), t212494, uint32_t(4)); }); });
(void)({ const Value t212495 = P14_88480; ({ const Value t212496[] = {TX(12222), Value(0.9), TX(1424), Value(0.95)}; invoke(t212495, NM(183), SITE(134690), t212496, uint32_t(4)); }); });
(void)({ const Value t212497 = P14_88480; ({ const Value t212498[] = {TX(12223), Value(0.4), TX(2532), Value(0.8)}; invoke(t212497, NM(183), SITE(134691), t212498, uint32_t(4)); }); });
(void)({ const Value t212499 = P14_88480; ({ const Value t212500[] = {TX(12224), TX(1424), Value(0.45)}; invoke(t212499, NM(96), SITE(134692), t212500, uint32_t(3)); }); });
(void)({ const Value t212501 = P14_88480; ({ const Value t212502[] = {TX(12225), Value(0.35), TX(2532), Value(0.55)}; invoke(t212501, NM(1804), SITE(134693), t212502, uint32_t(4)); }); });
(void)({ const Value t212503 = P14_88480; ({ const Value t212504[] = {U2_88488, Value(0.35), TX(2505), Value(0.8)}; invoke(t212503, NM(183), SITE(134694), t212504, uint32_t(4)); }); });
(void)({ const Value t212505 = P14_88480; ({ const Value t212506[] = {({ const Value t212507[] = {Value(16.4), Value(51.4), Value(4.0), Value(1.8), Value(0.4)}; call(G.box7_3833, undefined, t212507, uint32_t(5)); }), TX(1424)}; invoke(t212505, NM(96), SITE(134695), t212506, uint32_t(2)); }); });
return undefined;
}
// front 127185
Value w15058(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88493 = c[0]; 
Value D9_88494 = ({ const Value t212508[] = {G.F37_3901}; call(G.sym_3830, undefined, t212508, uint32_t(1)); });
(void)({ const Value t212509 = P14_88493; ({ const Value t212510[] = {Value(68.6), Value(30.75), Value(19.4)}; invoke(t212509, NM(539), SITE(134696), t212510, uint32_t(3)); }); });
(void)({ const Value t212511[] = {P14_88493, Value(118.0), Value(13.0), Value(22.0)}; call(G.under7_3836, undefined, t212511, uint32_t(4)); });
(void)({ const Value t212512 = P14_88493; ({ const Value t212513[] = {D9_88494}; invoke(t212512, NM(181), SITE(134697), t212513, uint32_t(1)); }); });
(void)({ const Value t212514[] = {P14_88493, D9_88494, Value(83.2), Value(22.0), Value(133.0)}; call(G.round11_3834, undefined, t212514, uint32_t(5)); });
Value W8_88495 = TX(12226);
(void)({ const Value t212515[] = {P14_88493, W8_88495, TX(12227), Value(94.0), Value(126.0), listed({listed({Value(30.0), Value(102.0), Value(20.0), Value(11.0)})})}; call(G.pane6_3837, undefined, t212515, uint32_t(6)); });
(void)({ const Value t212516 = P14_88493; ({ const Value t212517[] = {W8_88495, Value(0.5), TX(2510), Value(0.9)}; invoke(t212516, NM(183), SITE(134698), t212517, uint32_t(4)); }); });
(void)({ const Value t212518 = P14_88493; ({ const Value t212519[] = {({ const Value t212520[] = {Value(0.0), Value(118.6), Value(19.0), Value(4.6), Value(1.2)}; call(G.box7_3833, undefined, t212520, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t212518, NM(181), SITE(134699), t212519, uint32_t(3)); }); });
Value N8_88496 = TX(12228);
(void)({ const Value t212521 = P14_88493; ({ const Value t212522[] = {N8_88496, Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(1355), Value(0.5)}), listed({Value(0.5), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t212521, NM(236), SITE(134700), t212522, uint32_t(4)); }); });
(void)({ const Value t212523 = P14_88493; ({ const Value t212524[] = {TX(12229), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.12)})})}; invoke(t212523, NM(236), SITE(134701), t212524, uint32_t(4)); }); });
(void)({ const Value t212525 = P14_88493; ({ const Value t212526[] = {TX(12230), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t212525, NM(1805), SITE(134702), t212526, uint32_t(4)); }); });
(void)({ const Value t212527 = P14_88493; ({ const Value t212528[] = {TX(12231), Value(0.3), TX(1355), Value(0.7)}; invoke(t212527, NM(1804), SITE(134703), t212528, uint32_t(4)); }); });
(void)({ const Value t212529 = P14_88493; ({ const Value t212530[] = {TX(12232), Value(0.5), TX(2505), Value(0.85)}; invoke(t212529, NM(183), SITE(134704), t212530, uint32_t(4)); }); });
(void)({ const Value t212531 = P14_88493; ({ const Value t212532[] = {TX(12233), Value(0.5), TX(2505), Value(0.8)}; invoke(t212531, NM(1804), SITE(134705), t212532, uint32_t(4)); }); });
Value G16_88497 = TX(12234);
(void)({ const Value t212533 = P14_88493; ({ const Value t212534[] = {G16_88497, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t212533, NM(181), SITE(134706), t212534, uint32_t(2)); }); });
(void)({ const Value t212535 = P14_88493; ({ const Value t212536[] = {G16_88497, Value(0.5), TX(2505), Value(0.8)}; invoke(t212535, NM(183), SITE(134707), t212536, uint32_t(4)); }); });
{ double x_88502 = (-13.0);
for (; (x_88502 < 14.0); (void)(x_88502 = (x_88502 + 1.6))) {
(void)({ const Value t212538 = P14_88493; ({ const Value t212539[] = {glue({TX(1643), Value(x_88502), TX(12235), Value((x_88502 * 0.97)), TX(12236)}), Value(0.35), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)}; invoke(t212538, NM(183), SITE(134708), t212539, uint32_t(4)); }); });
} }
Value K_88498 = TX(12237);
(void)({ const Value t212540 = P14_88493; ({ const Value t212541[] = {K_88498, TX(1424)}; invoke(t212540, NM(181), SITE(134709), t212541, uint32_t(2)); }); });
{ double x_88503 = (-45.0);
for (; (x_88503 < 46.0); (void)(x_88503 = (x_88503 + 1.7))) {
(void)({ const Value t212543 = P14_88493; ({ const Value t212544[] = {glue({TX(1643), Value(x_88503), TX(12238)}), Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t212543, NM(183), SITE(134710), t212544, uint32_t(4)); }); });
} }
(void)({ const Value t212545 = P14_88493; ({ const Value t212546[] = {TX(12239), Value(0.9), TX(1424)}; invoke(t212545, NM(183), SITE(134711), t212546, uint32_t(3)); }); });
(void)({ const Value t212547 = P14_88493; ({ const Value t212548[] = {TX(12240), Value(0.9), TX(1424)}; invoke(t212547, NM(183), SITE(134712), t212548, uint32_t(3)); }); });
(void)({ const Value t212549 = P14_88493; ({ const Value t212550[] = {({ const Value t212551[] = {Value(1.0), Value(93.4), Value(1.3)}; call(G.ell_3832, undefined, t212551, uint32_t(3)); }), TX(1424)}; invoke(t212549, NM(181), SITE(134713), t212550, uint32_t(2)); }); });
(void)({ const Value t212552 = P14_88493; ({ const Value t212553[] = {({ const Value t212554[] = {Value(54.4), Value(92.6), Value(1.3)}; call(G.ell_3832, undefined, t212554, uint32_t(3)); }), TX(1424)}; invoke(t212552, NM(181), SITE(134714), t212553, uint32_t(2)); }); });
(void)({ const Value t212555 = P14_88493; ({ const Value t212556[] = {TX(12241), Value(64.0), Value(71.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t212555, NM(236), SITE(134715), t212556, uint32_t(4)); }); });
Value Z6_88499 = ({ const Value t212557[] = {TX(12242)}; call(G.sym_3830, undefined, t212557, uint32_t(1)); });
(void)({ const Value t212558 = P14_88493; ({ const Value t212559[] = {Z6_88499, listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t212558, NM(181), SITE(134716), t212559, uint32_t(2)); }); });
(void)({ const Value t212560 = P14_88493; ({ const Value t212561[] = {Z6_88499, Value(0.4), TX(2505), Value(0.7)}; invoke(t212560, NM(183), SITE(134717), t212561, uint32_t(4)); }); });
{ double y_88504 = 51.6;
for (; (y_88504 < 65.0); (void)(y_88504 = (y_88504 + 1.85))) {
(void)({ const Value t212563 = P14_88493; ({ const Value t212564[] = {glue({TX(12243), Value(y_88504), TX(12244), Value(y_88504)}), Value(0.5), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.75)}; invoke(t212563, NM(183), SITE(134718), t212564, uint32_t(4)); }); });
} }
for (Walk t212565(listed({Value(16.6), Value(27.4)})); t212565.next();) { Value x_88505 = t212565.now();
(void)({ const Value t212566 = P14_88493; ({ const Value t212567[] = {glue({TX(1643), x_88505, TX(12245), x_88505, TX(12246)}), Value(0.5), TX(1424), Value(0.8)}; invoke(t212566, NM(1804), SITE(134719), t212567, uint32_t(4)); }); });
}
for (Walk t212568(listed({Value(45.0), Value(60.8)})); t212568.next();) { Value x_88506 = t212568.now();
{
(void)({ const Value t212569 = P14_88493; ({ const Value t212570[] = {({ const Value t212571[] = {x_88506, Value(58.4), Value(7.2)}; call(G.ell_3832, undefined, t212571, uint32_t(3)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t212569, NM(96), SITE(134720), t212570, uint32_t(2)); }); });
(void)({ const Value t212572 = P14_88493; ({ const Value t212573[] = {({ const Value t212574[] = {x_88506, Value(58.4), Value(6.7)}; call(G.ell_3832, undefined, t212574, uint32_t(3)); }), TX(1423)}; invoke(t212572, NM(96), SITE(134721), t212573, uint32_t(2)); }); });
(void)({ const Value t212575 = P14_88493; ({ const Value t212576[] = {({ const Value t212577[] = {x_88506, Value(58.4), Value(6.7)}; call(G.ell_3832, undefined, t212577, uint32_t(3)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t212575, NM(1804), SITE(134722), t212576, uint32_t(4)); }); });
(void)({ const Value t212578 = P14_88493; ({ const Value t212579[] = {TX(180), ({ const Value t212580[] = {x_88506, Value(58.4), Value(6.0)}; call(G.ell_3832, undefined, t212580, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t212578, NM(257), SITE(134723), t212579, uint32_t(3)); }); });
(void)({ const Value t212581 = P14_88493; ({ const Value t212582[] = {({ const Value t212583[] = {x_88506, Value(58.4), Value(6.0)}; call(G.ell_3832, undefined, t212583, uint32_t(3)); }), Value(52.0), Value(64.6), listed({listed({Value(0.0), TX(1575), Value(0.26)}), listed({Value(0.5), TX(1424), Value(0.02)}), listed({Value(1.0), TX(1424), Value(0.26)})})}; invoke(t212581, NM(1805), SITE(134724), t212582, uint32_t(4)); }); });
{ double k_88507 = (-4.5);
for (; (k_88507 < 5.0); (void)(k_88507 = (k_88507 + 1.5))) {
(void)({ const Value t212585 = P14_88493; ({ const Value t212586[] = {glue({TX(1643), add(x_88506, Value(k_88507)), TX(1), Value((58.4 - std::sqrt((36.0 - ({ double t212587 = k_88507; (t212587 * k_88507); }))))), TX(2502), add(x_88506, Value(k_88507)), TX(1), Value((58.4 + std::sqrt((36.0 - ({ double t212588 = k_88507; (t212588 * k_88507); })))))}), Value(0.16), TX(2532), Value(0.55)}; invoke(t212585, NM(1804), SITE(134725), t212586, uint32_t(4)); }); });
} }
(void)({ const Value t212589 = P14_88493; ({ const Value t212590[] = {glue({TX(1643), Value((num(x_88506) - 5.8)), TX(12247), add(x_88506, Value(5.8)), TX(12248)}), Value(0.2), TX(2532), Value(0.5)}; invoke(t212589, NM(1804), SITE(134726), t212590, uint32_t(4)); }); });
}
}

(void)({ const Value t212591 = P14_88493; ({ const Value t212592[] = {f15059(1.06), TX(1423)}; invoke(t212591, NM(181), SITE(134727), t212592, uint32_t(2)); }); });
(void)({ const Value t212593 = P14_88493; ({ const Value t212594[] = {f15059(1.07), Value(0.3), TX(2505), Value(0.7)}; invoke(t212593, NM(183), SITE(134728), t212594, uint32_t(4)); }); });
(void)({ const Value t212595 = P14_88493; ({ const Value t212596[] = {f15059(0.88), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t212595, NM(181), SITE(134729), t212596, uint32_t(2)); }); });
{ double y_88509 = 53.6;
for (; (y_88509 < 64.0); (void)(y_88509 = (y_88509 + 1.85))) {
(void)({ const Value t212598 = P14_88493; ({ const Value t212599[] = {glue({TX(1643), Value(((-(y_88509 - 50.0)) * 0.62)), TX(1), Value(y_88509), TX(2502), Value(((y_88509 - 50.0) * 0.62)), TX(1), Value(y_88509)}), Value(0.4), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.7)}; invoke(t212598, NM(183), SITE(134730), t212599, uint32_t(4)); }); });
} }
(void)({ const Value t212600 = P14_88493; ({ const Value t212601[] = {({ const Value t212602[] = {Value(0.0), Value(60.8), Value(3.4)}; call(G.ell_3832, undefined, t212602, uint32_t(3)); }), TX(2549)}; invoke(t212600, NM(181), SITE(134731), t212601, uint32_t(2)); }); });
(void)({ const Value t212603 = P14_88493; ({ const Value t212604[] = {({ const Value t212605[] = {Value(0.0), Value(60.8), Value(2.6)}; call(G.ell_3832, undefined, t212605, uint32_t(3)); }), listed({Value(44.0), Value(66.0), Value(104.0)})}; invoke(t212603, NM(181), SITE(134732), t212604, uint32_t(2)); }); });
(void)({ const Value t212606 = P14_88493; ({ const Value t212607[] = {TX(12249), Value(0.5), listed({Value(214.0), Value(216.0), Value(214.0)}), Value(0.9)}; invoke(t212606, NM(183), SITE(134733), t212607, uint32_t(4)); }); });
Value U2_88501 = ({ const Value t212608[] = {TX(12250)}; call(G.sym_3830, undefined, t212608, uint32_t(1)); });
(void)({ const Value t212609 = P14_88493; ({ const Value t212610[] = {U2_88501, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t212609, NM(181), SITE(134734), t212610, uint32_t(2)); }); });
(void)({ const Value t212611 = P14_88493; ({ const Value t212612[] = {U2_88501, Value(20.0), Value(49.4), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.4), TX(1424), Value(0.35)}), listed({Value(0.62), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)}), listed({Value(0.86), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.75)})})}; invoke(t212611, NM(236), SITE(134735), t212612, uint32_t(4)); }); });
(void)({ const Value t212613 = P14_88493; ({ const Value t212614[] = {TX(12251), Value(0.6), TX(1424), Value(0.9)}; invoke(t212613, NM(183), SITE(134736), t212614, uint32_t(4)); }); });
(void)({ const Value t212615 = P14_88493; ({ const Value t212616[] = {TX(12252), Value(0.35), TX(2549), Value(0.5)}; invoke(t212615, NM(183), SITE(134737), t212616, uint32_t(4)); }); });
(void)({ const Value t212617 = P14_88493; ({ const Value t212618[] = {TX(12253), Value(0.9), TX(1424), Value(0.95)}; invoke(t212617, NM(183), SITE(134738), t212618, uint32_t(4)); }); });
(void)({ const Value t212619 = P14_88493; ({ const Value t212620[] = {TX(12254), Value(0.4), TX(2532), Value(0.8)}; invoke(t212619, NM(183), SITE(134739), t212620, uint32_t(4)); }); });
(void)({ const Value t212621 = P14_88493; ({ const Value t212622[] = {({ const Value t212623[] = {Value(61.4), Value(41.4), Value(17.4), Value(6.4), Value(0.6)}; call(G.box7_3833, undefined, t212623, uint32_t(5)); }), TX(1424)}; invoke(t212621, NM(96), SITE(134740), t212622, uint32_t(2)); }); });
(void)({ const Value t212624 = P14_88493; ({ const Value t212625[] = {TX(1857), ({ const Value t212626[] = {Value(61.4), Value(41.4), Value(16.0), Value(5.2), Value(0.5)}; call(G.box7_3833, undefined, t212626, uint32_t(5)); }), listed({Value(222.0), Value(104.0), Value(30.0)})}; invoke(t212624, NM(257), SITE(134741), t212625, uint32_t(3)); }); });
{ double x_88510 = 54.6;
for (; (x_88510 < 69.0); (void)(x_88510 = (x_88510 + 1.4))) {
(void)({ const Value t212628 = P14_88493; ({ const Value t212629[] = {glue({TX(1643), Value(x_88510), TX(12255), Value(x_88510), TX(12256)}), Value(0.2), listed({Value(120.0), Value(46.0), Value(10.0)}), Value(0.5)}; invoke(t212628, NM(1804), SITE(134742), t212629, uint32_t(4)); }); });
} }
(void)({ const Value t212630 = P14_88493; ({ const Value t212631[] = {TX(12257), TX(1424)}; invoke(t212630, NM(96), SITE(134743), t212631, uint32_t(2)); }); });
{ double y_88511 = 26.6;
for (; (y_88511 < 35.0); (void)(y_88511 = (y_88511 + 1.3))) {
(void)({ const Value t212633 = P14_88493; ({ const Value t212634[] = {glue({TX(12258), Value(y_88511), TX(12259), Value(y_88511)}), Value(0.3), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.55)}; invoke(t212633, NM(1804), SITE(134744), t212634, uint32_t(4)); }); });
} }
{ double x_88512 = 5.0;
for (; (x_88512 < 36.0); (void)(x_88512 = (x_88512 + 3.8))) {
(void)({ const Value t212636 = P14_88493; ({ const Value t212637[] = {glue({TX(1643), Value(x_88512), TX(12260), Value(x_88512), TX(11794)}), Value(0.5), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.5)}; invoke(t212636, NM(1804), SITE(134745), t212637, uint32_t(4)); }); });
} }
(void)({ const Value t212638 = P14_88493; ({ const Value t212639[] = {TX(12261), Value(0.4), TX(2532), Value(0.5)}; invoke(t212638, NM(183), SITE(134746), t212639, uint32_t(4)); }); });
(void)({ const Value t212640 = P14_88493; ({ const Value t212641[] = {TX(12262), Value(0.4), TX(2532), Value(0.6)}; invoke(t212640, NM(1804), SITE(134747), t212641, uint32_t(4)); }); });
(void)({ const Value t212642 = P14_88493; ({ const Value t212643[] = {U2_88501, Value(0.35), TX(2505), Value(0.8)}; invoke(t212642, NM(183), SITE(134748), t212643, uint32_t(4)); }); });
(void)({ const Value t212644 = P14_88493; ({ const Value t212645[] = {({ const Value t212646[] = {Value(0.0), Value(40.2), Value(53.0), Value(12.0), Value(0.5)}; call(G.box7_3833, undefined, t212646, uint32_t(5)); }), TX(1424)}; invoke(t212644, NM(181), SITE(134749), t212645, uint32_t(2)); }); });
(void)({ const Value t212647 = P14_88493; ({ const Value t212648[] = {Value(0.0), Value(40.2), Value(52.0), Value(11.0)}; invoke(t212647, NM(573), SITE(134750), t212648, uint32_t(4)); }); });
(void)({ const Value t212649 = P14_88493; ({ const Value t212650[] = {({ const Value t212651[] = {Value(72.6), Value(74.0), Value(1.4), Value(1.0)}; call(G.ell_3832, undefined, t212651, uint32_t(4)); }), listed({Value(222.0), Value(120.0), Value(40.0)})}; invoke(t212649, NM(96), SITE(134751), t212650, uint32_t(2)); }); });
return undefined;
}
// front 127400
Value w15065(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88555 = c[0]; 
Value D9_88556 = ({ const Value t212902[] = {G.F38_3910}; call(G.sym_3830, undefined, t212902, uint32_t(1)); });
(void)({ const Value t212903 = P14_88555; ({ const Value t212904[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t212903, NM(539), SITE(134844), t212904, uint32_t(3)); }); });
(void)({ const Value t212905[] = {P14_88555, Value(100.0), Value(13.0), Value(26.0)}; call(G.under7_3836, undefined, t212905, uint32_t(4)); });
(void)({ const Value t212906 = P14_88555; ({ const Value t212907[] = {({ const Value t212908[] = {Value(0.0), Value(18.0), Value(44.0), Value(9.0), Value(3.0)}; call(G.box7_3833, undefined, t212908, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t212906, NM(181), SITE(134845), t212907, uint32_t(2)); }); });
(void)({ const Value t212909 = P14_88555; ({ const Value t212910[] = {D9_88556}; invoke(t212909, NM(181), SITE(134846), t212910, uint32_t(1)); }); });
(void)({ const Value t212911[] = {P14_88555, D9_88556, Value(82.8), Value(24.0), Value(122.2)}; call(G.round11_3834, undefined, t212911, uint32_t(5)); });
Value W8_88557 = TX(12302);
(void)({ const Value t212912[] = {P14_88555, W8_88557, TX(12303), Value(86.0), Value(117.0), listed({listed({Value(33.0), Value(97.0), Value(18.0), Value(11.0)})})}; call(G.pane6_3837, undefined, t212912, uint32_t(6)); });
(void)({ const Value t212913 = P14_88555; ({ const Value t212914[] = {W8_88557, Value(0.9), TX(1423), Value(0.95)}; invoke(t212913, NM(183), SITE(134847), t212914, uint32_t(4)); }); });
(void)({ const Value t212915 = P14_88555; ({ const Value t212916[] = {W8_88557, Value(0.25), TX(2505), Value(0.45)}; invoke(t212915, NM(183), SITE(134848), t212916, uint32_t(4)); }); });
(void)({ const Value t212917 = P14_88555; ({ const Value t212918[] = {({ const Value t212919[] = {Value(0.0), Value(108.4), Value(16.0), Value(5.0), Value(1.4)}; call(G.box7_3833, undefined, t212919, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t212917, NM(181), SITE(134849), t212918, uint32_t(3)); }); });
for (Walk t212920(listed({Value((-30.0)), Value(2.0), Value(34.0)})); t212920.next();) { Value x_88564 = t212920.now();
{
(void)({ const Value t212921 = P14_88555; ({ const Value t212922[] = {glue({TX(1643), x_88564, TX(12304), Value((num(x_88564) - 21.0)), TX(12305)}), Value(0.7), TX(2549), Value(1.0)}; invoke(t212921, NM(183), SITE(134850), t212922, uint32_t(4)); }); });
(void)({ const Value t212923 = P14_88555; ({ const Value t212924[] = {glue({TX(1643), Value((num(x_88564) - 24.0)), TX(12306), Value((num(x_88564) - 2.0)), TX(12307)}), Value(0.5), TX(1424), Value(0.8)}; invoke(t212923, NM(183), SITE(134851), t212924, uint32_t(4)); }); });
}
}
Value N8_88558 = TX(12308);
(void)({ const Value t212925 = P14_88555; ({ const Value t212926[] = {N8_88558}; invoke(t212925, NM(181), SITE(134852), t212926, uint32_t(1)); }); });
(void)({ const Value t212927 = P14_88555; ({ const Value t212928[] = {N8_88558, Value(50.0), Value(89.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.12)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t212927, NM(236), SITE(134853), t212928, uint32_t(4)); }); });
(void)({ const Value t212929 = P14_88555; ({ const Value t212930[] = {TX(12309), Value(0.45), TX(2505), Value(0.55)}; invoke(t212929, NM(183), SITE(134854), t212930, uint32_t(4)); }); });
(void)({ const Value t212931 = P14_88555; ({ const Value t212932[] = {TX(12310), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(1416), Value(0.04)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t212931, NM(1805), SITE(134855), t212932, uint32_t(4)); }); });
(void)({ const Value t212933 = P14_88555; ({ const Value t212934[] = {TX(12311), Value(66.0), Value(87.0), listed({listed({Value(0.0), TX(1416), Value(0.04)}), listed({Value(1.0), TX(1416), Value(0.26)})})}; invoke(t212933, NM(1805), SITE(134856), t212934, uint32_t(4)); }); });
(void)({ const Value t212935 = P14_88555; ({ const Value t212936[] = {TX(12312), Value(72.0), Value(89.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t212935, NM(236), SITE(134857), t212936, uint32_t(4)); }); });
(void)({ const Value t212937 = P14_88555; ({ const Value t212938[] = {TX(12313), Value(76.0), Value(87.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t212937, NM(1805), SITE(134858), t212938, uint32_t(4)); }); });
{ double i_88565 = 0.0;
for (; (i_88565 < 5.0); (i_88565 = (i_88565 + 1.0))) {
(void)({ const Value t212940 = P14_88555; ({ const Value t212941[] = {glue({TX(12314), Value((80.0 + (i_88565 * 1.0))), TX(12315), Value((79.0 + (i_88565 * 0.95)))}), Value(0.4), TX(1416), Value(0.75)}; invoke(t212940, NM(1804), SITE(134859), t212941, uint32_t(4)); }); });
} }
(void)({ const Value t212942 = P14_88555; ({ const Value t212943[] = {TX(12316), Value(0.3), TX(1416), Value(0.3)}; invoke(t212942, NM(1804), SITE(134860), t212943, uint32_t(4)); }); });
Value M7_88559 = TX(12317);
(void)({ const Value t212944 = P14_88555; ({ const Value t212945[] = {TX(12318), Value(28.0), Value(56.0), listed({listed({Value(0.0), TX(1355), Value(0.4)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1416), Value(0.34)})})}; invoke(t212944, NM(236), SITE(134861), t212945, uint32_t(4)); }); });
(void)({ const Value t212946 = P14_88555; ({ const Value t212947[] = {M7_88559, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t212946, NM(181), SITE(134862), t212947, uint32_t(2)); }); });
(void)({ const Value t212948 = P14_88555; ({ const Value t212949[] = {M7_88559, Value(31.0), Value(53.0), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.8)}), listed({Value(0.4), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(1.0)})})}; invoke(t212948, NM(236), SITE(134863), t212949, uint32_t(4)); }); });
(void)({ const Value t212950 = P14_88555; ({ const Value t212951[] = {M7_88559, Value(0.5), TX(2505), Value(0.85)}; invoke(t212950, NM(183), SITE(134864), t212951, uint32_t(4)); }); });
(void)({ const Value t212952 = P14_88555; ({ const Value t212953[] = {TX(12319), TX(1423)}; invoke(t212952, NM(181), SITE(134865), t212953, uint32_t(2)); }); });
(void)({ const Value t212954 = P14_88555; ({ const Value t212955[] = {TX(12320), Value(0.3), TX(2505), Value(0.7)}; invoke(t212954, NM(183), SITE(134866), t212955, uint32_t(4)); }); });
(void)({ const Value t212956 = P14_88555; ({ const Value t212957[] = {({ const Value t212958[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_3832, undefined, t212958, uint32_t(3)); }), TX(1423)}; invoke(t212956, NM(181), SITE(134867), t212957, uint32_t(2)); }); });
(void)({ const Value t212959 = P14_88555; ({ const Value t212960[] = {({ const Value t212961[] = {Value(0.0), Value(42.2), Value(2.3)}; call(G.ell_3832, undefined, t212961, uint32_t(3)); }), listed({Value(128.0), Value(24.0), Value(26.0)})}; invoke(t212959, NM(181), SITE(134868), t212960, uint32_t(2)); }); });
(void)({ const Value t212962 = P14_88555; ({ const Value t212963[] = {({ const Value t212964[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_3832, undefined, t212964, uint32_t(3)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t212962, NM(183), SITE(134869), t212963, uint32_t(4)); }); });
Value G16_88560 = TX(12321);
(void)({ const Value t212965 = P14_88555; ({ const Value t212966[] = {G16_88560, TX(1423)}; invoke(t212965, NM(96), SITE(134870), t212966, uint32_t(2)); }); });
(void)({ const Value t212967 = P14_88555; ({ const Value t212968[] = {G16_88560, Value(0.4), TX(2505), Value(0.8)}; invoke(t212967, NM(1804), SITE(134871), t212968, uint32_t(4)); }); });
Value H6_88561 = TX(12322);
(void)({ const Value t212969 = P14_88555; ({ const Value t212970[] = {H6_88561, TX(1446)}; invoke(t212969, NM(96), SITE(134872), t212970, uint32_t(2)); }); });
(void)({ const Value t212971 = P14_88555; ({ const Value t212972[] = {H6_88561, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(1416), Value(0.15)}), listed({Value(0.5), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t212971, NM(1805), SITE(134873), t212972, uint32_t(4)); }); });
(void)({ const Value t212973 = P14_88555; ({ const Value t212974[] = {({ const Value t212975[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_3832, undefined, t212975, uint32_t(3)); }), TX(1423)}; invoke(t212973, NM(96), SITE(134874), t212974, uint32_t(2)); }); });
(void)({ const Value t212976 = P14_88555; ({ const Value t212977[] = {({ const Value t212978[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_3832, undefined, t212978, uint32_t(3)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t212976, NM(1804), SITE(134875), t212977, uint32_t(4)); }); });
(void)({ const Value t212979 = P14_88555; ({ const Value t212980[] = {TX(180), ({ const Value t212981[] = {Value(57.6), Value(64.6), Value(7.0)}; call(G.ell_3832, undefined, t212981, uint32_t(3)); })}; invoke(t212979, NM(257), SITE(134876), t212980, uint32_t(2)); }); });
{ double x_88566 = 52.0;
for (; (x_88566 < 64.0); (void)(x_88566 = (x_88566 + 1.7))) {
(void)({ const Value t212983 = P14_88555; ({ const Value t212984[] = {glue({TX(1643), Value(x_88566), TX(12323), Value(x_88566), TX(12324)}), Value(0.18), TX(2532), Value(0.55)}; invoke(t212983, NM(1804), SITE(134877), t212984, uint32_t(4)); }); });
} }
(void)({ const Value t212985 = P14_88555; ({ const Value t212986[] = {H6_88561, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(0.55), TX(1575), Value(0.06)}), listed({Value(0.6), TX(1575), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t212985, NM(1805), SITE(134878), t212986, uint32_t(4)); }); });
(void)({ const Value t212987 = P14_88555; ({ const Value t212988[] = {TX(12325), Value(0.5), TX(1575), Value(0.7)}; invoke(t212987, NM(1804), SITE(134879), t212988, uint32_t(4)); }); });
Value U2_88562 = TX(12326);
(void)({ const Value t212989 = P14_88555; ({ const Value t212990[] = {U2_88562, TX(1423)}; invoke(t212989, NM(96), SITE(134880), t212990, uint32_t(2)); }); });
(void)({ const Value t212991 = P14_88555; ({ const Value t212992[] = {U2_88562, Value(38.0), Value(46.0), listed({listed({Value(0.0), TX(2505), Value(0.7)}), listed({Value(0.3), TX(2532), Value(0.5)}), listed({Value(0.6), TX(1575), Value(0.8)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t212991, NM(1805), SITE(134881), t212992, uint32_t(4)); }); });
(void)({ const Value t212993 = P14_88555; ({ const Value t212994[] = {U2_88562, Value(0.4), TX(2505), Value(0.7)}; invoke(t212993, NM(1804), SITE(134882), t212994, uint32_t(4)); }); });
Value I2_88563 = TX(12327);
(void)({ const Value t212995 = P14_88555; ({ const Value t212996[] = {I2_88563, TX(1423)}; invoke(t212995, NM(96), SITE(134883), t212996, uint32_t(2)); }); });
(void)({ const Value t212997 = P14_88555; ({ const Value t212998[] = {I2_88563, Value(0.35), TX(2505), Value(0.7)}; invoke(t212997, NM(1804), SITE(134884), t212998, uint32_t(4)); }); });
(void)({ const Value t212999 = P14_88555; ({ const Value t213000[] = {TX(1857), TX(12328), listed({Value(232.0), Value(134.0), Value(40.0)})}; invoke(t212999, NM(257), SITE(134885), t213000, uint32_t(3)); }); });
(void)({ const Value t213001 = P14_88555; ({ const Value t213002[] = {TX(8815), TX(12329)}; invoke(t213001, NM(257), SITE(134886), t213002, uint32_t(2)); }); });
(void)({ const Value t213003[] = {P14_88555, Value(39.4), Value(31.6), Value(51.0)}; call(G.horn_3911, undefined, t213003, uint32_t(4)); });
(void)({ const Value t213004 = P14_88555; ({ const Value t213005[] = {TX(12330), Value(21.0), Value(42.0), listed({listed({Value(0.0), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1416), Value(0.05)})})}; invoke(t213004, NM(1805), SITE(134887), t213005, uint32_t(4)); }); });
(void)({ const Value t213006 = P14_88555; ({ const Value t213007[] = {({ const Value t213008[] = {Value(0.0), Value(26.4), Value(45.0), Value(10.4), Value(0.6)}; call(G.box7_3833, undefined, t213008, uint32_t(5)); }), TX(1424)}; invoke(t213006, NM(181), SITE(134888), t213007, uint32_t(2)); }); });
(void)({ const Value t213009 = P14_88555; ({ const Value t213010[] = {Value(0.0), Value(26.4), Value(44.0), Value(9.6)}; invoke(t213009, NM(573), SITE(134889), t213010, uint32_t(4)); }); });
return undefined;
}
// dash 129147
Value w15123(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88969 = c[0]; 
(void)({ const Value t216140 = P14_88969; ({ const Value t216141[] = {({ const Value t216142[] = {Value(26.0), Value(23.4), Value(24.0), Value(7.0), Value(2.4)}; call(G.box6_3784, undefined, t216142, uint32_t(5)); }), TX(1424)}; invoke(t216140, NM(181), SITE(136051), t216141, uint32_t(2)); }); });
(void)({ const Value t216143 = P14_88969; ({ const Value t216144[] = {({ const Value t216145[] = {Value(27.3), Value(24.6), Value(21.4), Value(4.6), Value(1.4)}; call(G.box6_3784, undefined, t216145, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t216143, NM(236), SITE(136052), t216144, uint32_t(4)); }); });
(void)({ const Value t216146 = P14_88969; ({ const Value t216147[] = {({ const Value t216148[] = {Value(36.8), Value(30.2), Value(2.6), Value(20.0)}; call(G.box6_3784, undefined, t216148, uint32_t(4)); }), TX(1424)}; invoke(t216146, NM(181), SITE(136053), t216147, uint32_t(2)); }); });
Value d_88970 = ({ const Value t216149[] = {TX(12947)}; call(G.shut_3781, undefined, t216149, uint32_t(1)); });
(void)({ const Value t216150 = P14_88969; ({ const Value t216151[] = {d_88970, listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t216150, NM(181), SITE(136054), t216151, uint32_t(2)); }); });
(void)({ const Value t216152 = P14_88969; ({ const Value t216153[] = {d_88970, Value((-33.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.95)})})}; invoke(t216152, NM(236), SITE(136055), t216153, uint32_t(4)); }); });
(void)({ const Value t216154 = P14_88969; ({ const Value t216155[] = {({ const Value t216156[] = {TX(12948)}; call(G.shut_3781, undefined, t216156, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t216154, NM(181), SITE(136056), t216155, uint32_t(2)); }); });
(void)({ const Value t216157 = P14_88969; ({ const Value t216158[] = {({ const Value t216159[] = {TX(12949)}; call(G.shut_3781, undefined, t216159, uint32_t(1)); }), Value((-40.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(13.0), Value(14.0), Value(15.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t216157, NM(236), SITE(136057), t216158, uint32_t(4)); }); });
(void)({ const Value t216160 = P14_88969; ({ const Value t216161[] = {({ const Value t216162[] = {TX(12950)}; call(G.shut_3781, undefined, t216162, uint32_t(1)); }), Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t216160, NM(236), SITE(136058), t216161, uint32_t(4)); }); });
{ double k_88972 = 0.0;
for (; (k_88972 < 6.0); (k_88972 = (k_88972 + 1.0))) {
{
double y_88973 = ((-21.8) - (k_88972 * 2.6)); Value e_88974 = ({ Value t216164 = listed({Value(43.0), Value(53.0), Value(59.6), Value(63.6), Value(64.2), Value(57.6)}); element(t216164, k_88972); });
(void)({ const Value t216165 = P14_88969; ({ const Value t216166[] = {glue({TX(12951), Value(y_88973), TX(2502), e_88974, TX(1), Value((y_88973 - 0.5))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.95)}; invoke(t216165, NM(183), SITE(136059), t216166, uint32_t(4)); }); });
(void)({ const Value t216167 = P14_88969; ({ const Value t216168[] = {glue({TX(12951), Value((y_88973 - 0.9)), TX(2502), e_88974, TX(1), Value((y_88973 - 1.4))}), Value(0.5), TX(1424), Value(0.9)}; invoke(t216167, NM(183), SITE(136060), t216168, uint32_t(4)); }); });
}
} }
(void)({ const Value t216169 = P14_88969; ({ const Value t216170[] = {TX(12952), Value(1.1), listed({Value(15.0), Value(16.0), Value(17.0)}), Value(1.0)}; invoke(t216169, NM(183), SITE(136061), t216170, uint32_t(4)); }); });
(void)({ const Value t216171 = P14_88969; ({ const Value t216172[] = {({ const Value t216173[] = {TX(12953)}; call(G.run4_3782, undefined, t216173, uint32_t(1)); }), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t216171, NM(183), SITE(136062), t216172, uint32_t(4)); }); });
(void)({ const Value t216174 = P14_88969; ({ const Value t216175[] = {({ const Value t216176[] = {Value(104.0), Value((-34.0)), Value(13.0), Value(9.6), Value(1.2)}; call(G.box6_3784, undefined, t216176, uint32_t(5)); }), TX(1424)}; invoke(t216174, NM(181), SITE(136063), t216175, uint32_t(2)); }); });
(void)({ const Value t216177[] = {P14_88969, Value(105.0), Value((-33.0)), Value(11.0), Value(7.6), Value(3.0), Value(1.0)}; call(G.vent3_3792, undefined, t216177, uint32_t(7)); });
(void)({ const Value t216178 = P14_88969; ({ const Value t216179[] = {({ const Value t216180[] = {TX(12954)}; call(G.run4_3782, undefined, t216180, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t216178, NM(183), SITE(136064), t216179, uint32_t(4)); }); });
(void)({ const Value t216181 = P14_88969; ({ const Value t216182[] = {({ const Value t216183[] = {TX(12955)}; call(G.shut_3781, undefined, t216183, uint32_t(1)); }), Value((-49.0)), Value((-37.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t216181, NM(236), SITE(136065), t216182, uint32_t(4)); }); });
(void)({ const Value t216184 = P14_88969; ({ const Value t216185[] = {({ const Value t216186[] = {Value(31.0), Value((-45.6)), Value(26.0), Value(5.0), Value(0.6)}; call(G.box6_3784, undefined, t216186, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t216184, NM(181), SITE(136066), t216185, uint32_t(2)); }); });
(void)({ const Value t216187 = P14_88969; ({ const Value t216188[] = {({ const Value t216189[] = {Value(35.0), Value((-43.2)), Value(1.6)}; call(G.ov2_3783, undefined, t216189, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t216187, NM(181), SITE(136067), t216188, uint32_t(2)); }); });
(void)({ const Value t216190 = P14_88969; ({ const Value t216191[] = {({ const Value t216192[] = {Value(53.4), Value((-43.2)), Value(1.6)}; call(G.ov2_3783, undefined, t216192, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t216190, NM(181), SITE(136068), t216191, uint32_t(2)); }); });
(void)({ const Value t216193 = P14_88969; ({ const Value t216194[] = {TX(12956), Value(0.7), listed({Value(150.0), Value(60.0), Value(46.0)}), Value(0.9)}; invoke(t216193, NM(183), SITE(136069), t216194, uint32_t(4)); }); });
(void)({ const Value t216195 = P14_88969; ({ const Value t216196[] = {({ const Value t216197[] = {Value(43.6), Value((-44.3)), Value(1.6), Value(2.2), Value(0.3)}; call(G.box6_3784, undefined, t216197, uint32_t(5)); }), TX(2549)}; invoke(t216195, NM(181), SITE(136070), t216196, uint32_t(2)); }); });
for (Walk t216198(listed({Value(60.0), Value(64.4), Value(80.0)})); t216198.next();) { Value x_88975 = t216198.now();
(void)({ const Value t216199 = P14_88969; ({ const Value t216200[] = {({ const Value t216201[] = {x_88975, Value((-41.6)), Value(1.4)}; call(G.ov2_3783, undefined, t216201, uint32_t(3)); }), TX(1424)}; invoke(t216199, NM(181), SITE(136071), t216200, uint32_t(2)); }); });
}
(void)({ const Value t216202 = P14_88969; ({ const Value t216203[] = {({ const Value t216204[] = {Value(83.6), Value((-43.4)), Value(7.0), Value(2.6), Value(0.4)}; call(G.box6_3784, undefined, t216204, uint32_t(5)); }), listed({Value(48.0), Value(82.0), Value(74.0)}), Value(0.8)}; invoke(t216202, NM(181), SITE(136072), t216203, uint32_t(3)); }); });
for (Walk t216205(listed({listed({Value((-38.0)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-44.0)), listed({Value(40.0), Value(43.0), Value(45.0)})})})); t216205.next();) { const Value t216206 = listOf(t216205.now()); Value x_88976 = element(t216206, 0.0); Value c3_88977 = element(t216206, 1.0);
{
(void)({ const Value t216207 = P14_88969; ({ const Value t216208[] = {({ const Value t216209[] = {x_88976, Value((-45.0)), Value(1.9)}; call(G.ov2_3783, undefined, t216209, uint32_t(3)); }), TX(1424)}; invoke(t216207, NM(181), SITE(136073), t216208, uint32_t(2)); }); });
(void)({ const Value t216210 = P14_88969; ({ const Value t216211[] = {({ const Value t216212[] = {x_88976, Value((-45.0)), Value(1.4)}; call(G.ov2_3783, undefined, t216212, uint32_t(3)); }), c3_88977}; invoke(t216210, NM(181), SITE(136074), t216211, uint32_t(2)); }); });
}
}
Value c2_88971 = ({ const Value t216213[] = {TX(12957)}; call(G.shut_3781, undefined, t216213, uint32_t(1)); });
(void)({ const Value t216214 = P14_88969; ({ const Value t216215[] = {c2_88971, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t216214, NM(181), SITE(136075), t216215, uint32_t(2)); }); });
(void)({ const Value t216216 = P14_88969; ({ const Value t216217[] = {c2_88971, Value((-74.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(19.0), Value(20.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t216216, NM(236), SITE(136076), t216217, uint32_t(4)); }); });
(void)({ const Value t216218 = P14_88969; ({ const Value t216219[] = {({ const Value t216220[] = {Value(41.6), Value((-58.4)), Value(21.0), Value(6.4), Value(0.5)}; call(G.box6_3784, undefined, t216220, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t216218, NM(181), SITE(136077), t216219, uint32_t(2)); }); });
(void)({ const Value t216221 = P14_88969; ({ const Value t216222[] = {({ const Value t216223[] = {Value(47.6), Value((-56.4)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box6_3784, undefined, t216223, uint32_t(5)); }), listed({Value(150.0), Value(60.0), Value(40.0)}), Value(0.75)}; invoke(t216221, NM(181), SITE(136078), t216222, uint32_t(3)); }); });
for (Walk t216224(listed({Value(44.4), Value(60.0)})); t216224.next();) { Value x_88978 = t216224.now();
(void)({ const Value t216225 = P14_88969; ({ const Value t216226[] = {({ const Value t216227[] = {x_88978, Value((-55.2)), Value(1.4)}; call(G.ov2_3783, undefined, t216227, uint32_t(3)); }), listed({Value(76.0), Value(81.0), Value(85.0)})}; invoke(t216225, NM(181), SITE(136079), t216226, uint32_t(2)); }); });
}
(void)({ const Value t216228 = P14_88969; ({ const Value t216229[] = {({ const Value t216230[] = {Value(41.6), Value((-66.0)), Value(21.0), Value(5.8), Value(0.5)}; call(G.box6_3784, undefined, t216230, uint32_t(5)); }), TX(1424)}; invoke(t216228, NM(181), SITE(136080), t216229, uint32_t(2)); }); });
(void)({ const Value t216231 = P14_88969; ({ const Value t216232[] = {({ const Value t216233[] = {TX(12958)}; call(G.shut_3781, undefined, t216233, uint32_t(1)); }), Value((-76.0)), Value((-62.0)), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t216231, NM(236), SITE(136081), t216232, uint32_t(4)); }); });
(void)({ const Value t216234 = P14_88969; ({ const Value t216235[] = {TX(12959), Value(1.8), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0)}; invoke(t216234, NM(183), SITE(136082), t216235, uint32_t(4)); }); });
(void)({ const Value t216236 = P14_88969; ({ const Value t216237[] = {({ const Value t216238[] = {TX(12960)}; call(G.shut_3781, undefined, t216238, uint32_t(1)); }), Value((-56.0)), Value((-47.0)), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t216236, NM(236), SITE(136083), t216237, uint32_t(4)); }); });
return undefined;
}
// function 130777
Value w15227(const Call& c) { (void)c;   const Value X_89605 = c.fn->held_()[0]; const Value L3_89604 = c.fn->held_()[1];  const Value t219227 = listOf(c[0]); Value x_89613 = element(t219227, 0.0); Value d_89614 = element(t219227, 1.0); 
return listed({Value(Jmin(num(x_89613), (num(({ const Value t219228[] = {Value((num(L3_89604) - num(d_89614)))}; call(X_89605, undefined, t219228, uint32_t(1)); })) * 0.97))), Value((num(L3_89604) - num(d_89614)))});
}
// function 131853
Value w15373(const Call& c) { (void)c;     Value q2_90161 = c[0]; 
return Value(less(element(q2_90161, 3.0), Value(0.0), 3));
}
// draw 131887
Value w15384(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90171 = c[0]; Value K_90172 = c[1]; Value s2_90173 = c[2]; Value t220469 = c[3]; if (t220469.undef()) t220469 = Value(array()); Value more7_90174 = t220469; 
Value live3_90175 = ({ Value t220471; t220471 = ({ const Value t220472 = get(get(A3_90171, NM(4), SITE(137949)), NM(1390), SITE(137950)); if (t220472.none()) goto L220470; get(t220472, NM(790), SITE(137951)); }); L220470: t220471; });
(void)({ const Value t220473 = null; set(self, NM(924), t220473, SITE(137952)); t220473; });
if (((!truthy(({ Value t220475; t220475 = ({ const Value t220476 = live3_90175; if (t220476.none()) goto L220474; get(t220476, NM(177), SITE(137953)); }); L220474: t220475; })) && !truthy(get(get(self, NM(554), SITE(137954)), NM(177), SITE(137955)))) && !truthy(lengthOf(more7_90174, SITE(137956))))) {
return Value(0.0);
}
({ const Value t220477 = self; const Value t220479 = get(t220477, NM(115), SITE(137957)); const double t220480 = (num(t220479) + 1.0); set(t220477, NM(115), Value(t220480), SITE(137958)); t220480; });
const Value t220481 = A3_90171; needObject(t220481); Value T4_90176 = get(t220481, NM(1432), SITE(137959)); Value eye4_90177 = get(t220481, NM(805), SITE(137960)); Value w_90178 = get(t220481, NM(4), SITE(137961)); Value l_90179 = Value(array());
Value add10_90180 = Value(function(w15385, "add10", 8, {s2_90173, T4_90176, w_90178, eye4_90177, A3_90171, l_90179, self}, 2));
for (Walk t220482(more7_90174); t220482.next();) { Value m3_90197 = t220482.now();
{
Value q2_90198 = ({ const Value t220483[] = {get(m3_90197, NM(49), SITE(137962)), get(m3_90197, NM(83), SITE(137963)), Value((30.0 - num(get(m3_90197, NM(112), SITE(137964))))), get(m3_90197, NM(299), SITE(137965)), get(m3_90197, NM(635), SITE(137966)), get(m3_90197, NM(764), SITE(137967)), get(m3_90197, NM(267), SITE(137968))}; call(add10_90180, undefined, t220483, uint32_t(7)); });
if (truthy(q2_90198)) {
{
(void)({ const Value t220484 = get(m3_90197, NM(948), SITE(137969)); set(q2_90198, NM(948), t220484, SITE(137970)); t220484; });
if (({ Value t220485 = get(m3_90197, NM(188), SITE(137971)); !equal(t220485, ({ 0.0; undefined; })); })) {
(void)({ const Value t220486 = get(m3_90197, NM(188), SITE(137972)); set(q2_90198, NM(8), t220486, SITE(137973)); t220486; });
}
(void)({ const Value t220487 = get(m3_90197, NM(1758), SITE(137974)); set(q2_90198, NM(1758), t220487, SITE(137975)); t220487; });
(void)({ const Value t220488 = get(m3_90197, NM(1759), SITE(137976)); set(q2_90198, NM(1759), t220488, SITE(137977)); t220488; });
}
}
}
}
for (Walk t220489(({ const Value t220493 = ({ Value t220491; t220491 = ({ const Value t220492 = live3_90175; if (t220492.none()) goto L220490; invoke(t220492, NM(1296), SITE(137978), nullptr, uint32_t(0)); }); L220490: t220491; }); truthy(t220493) ? t220493 : Value(array()); })); t220489.next();) { Value g_90199 = t220489.now();
{
for (Walk t220494(get(g_90199, NM(183), SITE(137979))); t220494.next();) { Value b_90201 = t220494.now();
{
Value p_90202 = f1516(g_90199, b_90201, K_90172);
if (!truthy(p_90202)) {
continue;
}
Value k_90203 = get(b_90201, NM(177), SITE(137980)); Value B12_90204 = get(p_90202, NM(799), SITE(137981)); double half5_90205 = ((({ Value t220496 = ({ const Value t220495 = get(B12_90204, NM(299), SITE(137982)); truthy(t220495) ? t220495 : Value(0.0); }); Jmax(Jmax(num(t220496), (num(get(B12_90204, NM(428), SITE(137983))) * 0.85)), 0.6); }) * 1.3) * num(k_90203)); Value up6_90206 = add(({ double t220500 = ((({ Value t220498 = ({ const Value t220497 = get(B12_90204, NM(1001), SITE(137984)); truthy(t220497) ? t220497 : Value(0.0); }); Jmax(num(t220498), (num(get(B12_90204, NM(428), SITE(137985))) * 1.25)); }) * 1.12) * num(k_90203)); add(Value(t220500), ({ const Value t220499 = get(get(p_90202, NM(112), SITE(137986)), NM(996), SITE(137987)); !t220499.none() ? t220499 : Value(0.0); })); }), Value(0.15));
Value id_90207 = ({ Value t220501 = add(get(g_90199, NM(115), SITE(137988)), TX(115)); add(t220501, get(b_90201, NM(356), SITE(137989))); });
(void)({ const Value t220502[] = {id_90207, get(b_90201, NM(83), SITE(137990)), get(b_90201, NM(108), SITE(137991)), Value((half5_90205 * 2.0)), up6_90206, Value(0.3), Value(function(w15386, "", 0, {K_90172, p_90202, b_90201, id_90207, g_90199, self}, 2))}; call(add10_90180, undefined, t220502, uint32_t(7)); });
}
}
if (truthy(get(g_90199, NM(1658), SITE(137992)))) {
{
Value m3_90208 = get(g_90199, NM(1658), SITE(137993)); Value id_90209 = add(get(g_90199, NM(115), SITE(137994)), TX(13398));
(void)({ const Value t220503[] = {id_90209, get(m3_90208, NM(83), SITE(137995)), get(m3_90208, NM(108), SITE(137996)), Value(2.2), Value(2.3), Value(0.2), Value(function(w15387, "", 0, {K_90172, m3_90208, id_90209, self}, 2))}; call(add10_90180, undefined, t220503, uint32_t(7)); });
}
}
Value e_90200 = ({ const Value t220504 = w_90178; ({ const Value t220505[] = {Value(({ Value t220506 = get(g_90199, NM(77), SITE(137997)); (num(t220506) - G.SIGN2_1212); }))}; invoke(t220504, NM(116), SITE(137998), t220505, uint32_t(1)); }); });
(void)({ const Value t220507[] = {add(get(g_90199, NM(115), SITE(137999)), TX(13399)), Value(({ Value t220508 = get(g_90199, NM(77), SITE(138000)); (num(t220508) - G.SIGN2_1212); })), Value(((30.0 - num(({ const Value t220509 = get(e_90200, NM(345), SITE(138001)); !t220509.none() ? t220509 : Value(3.7); }))) - 1.6)), Value(3.4), Value(4.2), Value(0.2), Value(function(w15388, "", 0, {K_90172, g_90199}, 2)), Value(true)}; call(add10_90180, undefined, t220507, uint32_t(8)); });
}
}
for (Walk t220510(get(self, NM(554), SITE(138002))); t220510.next();) { const Value t220511 = listOf(t220510.now()); Value k_90210 = element(t220511, 0.0); Value q2_90211 = element(t220511, 1.0);
if (({ Value t220512 = get(q2_90211, NM(939), SITE(138003)); !equal(t220512, get(self, NM(115), SITE(138004))); })) {
(void)({ const Value t220513 = self; ({ const Value t220514[] = {k_90210}; invoke(t220513, NM(913), SITE(138005), t220514, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(l_90179, SITE(138006)))) {
return Value(0.0);
}
Value due2_90181 = ({ const Value t220517 = ({ const Value t220515 = l_90179; ({ const Value t220516[] = {Value(function(w15389, "", 1, {}, 2))}; invoke(t220515, NM(52), SITE(138007), t220516, uint32_t(1)); }); }); ({ const Value t220518[] = {Value(function(w15390, "", 2, {}, 2))}; invoke(t220517, NM(67), SITE(138008), t220518, uint32_t(1)); }); });
double n3_90182 = 0.0;
for (Walk t220519(due2_90181); t220519.next();) { Value q2_90215 = t220519.now();
{
if (({ double t220521 = ({ const double t220520 = n3_90182; n3_90182 = (t220520 + 1.0); t220520; }); (t220521 >= G.BUDGET_4015); })) {
break;
}
(void)({ const Value t220522 = self; ({ const Value t220523[] = {K_90172, q2_90215}; invoke(t220522, NM(267), SITE(138009), t220523, uint32_t(2)); }); });
}
}
const Value t220524 = self; needObject(t220524); Value gl_90183 = get(t220524, NM(312), SITE(138010)); Value d_90184 = get(t220524, NM(217), SITE(138011));
(void)({ const Value t220525 = l_90179; set(self, NM(924), t220525, SITE(138012)); t220525; });
(void)({ const Value t220526 = gl_90183; ({ const Value t220527[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t220526, NM(179), SITE(138013), t220527, uint32_t(2)); }); });
(void)({ const Value t220528 = gl_90183; ({ const Value t220529[] = {TX(13400), listed({Value(0.0), Value(1.0), Value((G.FAR10_4016 * 1.25)), Value(0.0)})}; invoke(t220528, NM(179), SITE(138014), t220529, uint32_t(2)); }); });
(void)({ const Value t220530 = l_90179; ({ const Value t220531[] = {Value(function(w15391, "", 2, {}, 2))}; invoke(t220530, NM(67), SITE(138015), t220531, uint32_t(1)); }); });
for (Walk t220532(l_90179); t220532.next();) { Value q2_90218 = t220532.now();
{
if (!truthy(get(q2_90218, NM(122), SITE(138016)))) {
continue;
}
double S37_90219 = ({ Value t220533 = get(get(q2_90218, NM(122), SITE(138017)), NM(4), SITE(138018)); (num(t220533) / num(get(q2_90218, NM(1302), SITE(138019)))); }); double x02_90220 = ((-S37_90219) / 2.0); double x12_90221 = (S37_90219 / 2.0); double y02_90222 = (-num(get(q2_90218, NM(3267), SITE(138020)))); double y12_90223 = (S37_90219 - num(get(q2_90218, NM(3267), SITE(138021)))); double x_90224 = ({ Value t220534 = get(q2_90218, NM(7), SITE(138022)); (num(t220534) - num(element(eye4_90177, 0.0))); }); double y_90225 = ({ Value t220535 = get(q2_90218, NM(8), SITE(138023)); (num(t220535) - num(element(eye4_90177, 1.0))); }); double z_90226 = ({ Value t220536 = get(q2_90218, NM(4), SITE(138024)); (num(t220536) - num(element(eye4_90177, 2.0))); }); double a2_90227 = ({ const double t220537 = Jhypot(x_90224, z_90226); truthy(t220537) ? t220537 : 1.0; }); double cx_90228 = ((-z_90226) / a2_90227); double cz_90229 = (x_90224 / a2_90227);
double j_90230 = 0.0;
for (Walk t220538(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t220538.next();) { const Value t220539 = listOf(t220538.now()); Value u_90231 = element(t220539, 0.0); Value v_90232 = element(t220539, 1.0);
{
double X_90233 = (truthy(u_90231) ? x12_90221 : x02_90220);
(void)({ const double t220541 = (x_90224 + (cx_90228 * X_90233)); put(d_90184, Value(({ const double t220540 = j_90230; j_90230 = (t220540 + 1.0); t220540; })), Value(t220541)); t220541; });
(void)({ double t220544 = ({ const double t220542 = j_90230; j_90230 = (t220542 + 1.0); t220542; }); ({ const double t220543 = (y_90225 + (truthy(v_90232) ? y02_90222 : y12_90223)); put(d_90184, Value(t220544), Value(t220543)); t220543; }); });
(void)({ const double t220546 = (z_90226 + (cz_90229 * X_90233)); put(d_90184, Value(({ const double t220545 = j_90230; j_90230 = (t220545 + 1.0); t220545; })), Value(t220546)); t220546; });
(void)({ const Value t220548 = u_90231; put(d_90184, Value(({ const double t220547 = j_90230; j_90230 = (t220547 + 1.0); t220547; })), t220548); t220548; });
(void)({ const Value t220550 = v_90232; put(d_90184, Value(({ const double t220549 = j_90230; j_90230 = (t220549 + 1.0); t220549; })), t220550); t220550; });
}
}
(void)({ const Value t220551 = gl_90183; ({ const Value t220552[] = {get(q2_90218, NM(122), SITE(138025))}; invoke(t220551, NM(919), SITE(138026), t220552, uint32_t(1)); }); });
(void)({ const Value t220553 = gl_90183; ({ const Value t220554[] = {TX(2420), d_90184, Value(30.0)}; invoke(t220553, NM(790), SITE(138027), t220554, uint32_t(3)); }); });
}
}
(void)({ const Value t220555 = gl_90183; ({ const Value t220556[] = {TX(13400), listed({Value(0.0), Value(0.0), Value(2352.0), Value(0.0)})}; invoke(t220555, NM(179), SITE(138028), t220556, uint32_t(2)); }); });
return lengthOf(l_90179, SITE(138029));
}
// add10 131893
Value w15385(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value s2_90173 = c.fn->held_()[0]; const Value T4_90176 = c.fn->held_()[1]; const Value w_90178 = c.fn->held_()[2]; const Value eye4_90177 = c.fn->held_()[3]; const Value A3_90171 = c.fn->held_()[4]; const Value l_90179 = c.fn->held_()[5];  Value id_90185 = c[0]; Value X_90186 = c[1]; Value z_90187 = c[2]; Value wide4_90188 = c[3]; Value up6_90189 = c[4]; Value down5_90190 = c[5]; Value paint4_90191 = c[6]; Value still12_90192 = c[7]; 
double d2_90193 = (num(X_90186) - num(s2_90173));
if (((d2_90193 < (-5.0)) || (d2_90193 > G.FAR10_4016))) {
return undefined;
}
Value q2_90194 = ({ const Value t220557 = get(self, NM(554), SITE(138030)); ({ const Value t220558[] = {id_90185}; invoke(t220557, NM(176), SITE(138031), t220558, uint32_t(1)); }); });
if (!truthy(q2_90194)) {
(void)({ const Value t220559 = get(self, NM(554), SITE(138032)); ({ const Value t220560[] = {id_90185, (q2_90194 = made(SHAPE(2132), {Value(1000000000.0), null, z_90187}))}; invoke(t220559, NM(179), SITE(138033), t220560, uint32_t(2)); }); });
}
(void)({ Value t220562 = q2_90194; ({ const Value t220561 = get(self, NM(115), SITE(138034)); set(t220562, NM(939), t220561, SITE(138035)); t220561; }); });
(void)({ const Value t220563 = X_90186; set(q2_90194, NM(83), t220563, SITE(138036)); t220563; });
if ((std::fabs((num(z_90187) - num(get(q2_90194, NM(108), SITE(138037))))) > 0.004)) {
{
(void)({ Value t220565 = q2_90194; ({ const double t220564 = (less(z_90187, get(q2_90194, NM(108), SITE(138038)), 1) ? (-1.0) : 1.0); set(t220565, NM(504), Value(t220564), SITE(138039)); t220564; }); });
(void)({ const Value t220566 = z_90187; set(q2_90194, NM(108), t220566, SITE(138040)); t220566; });
}
}
Value p_90195 = ({ const Value t220567 = T4_90176; ({ const Value t220568[] = {X_90186, Value(object())}; invoke(t220567, NM(53), SITE(138041), t220568, uint32_t(2)); }); }); double o_90196 = (30.0 - num(z_90187));
(void)({ Value t220571 = q2_90194; ({ const Value t220570 = ({ Value t220569 = get(p_90195, NM(7), SITE(138042)); add(t220569, Value((std::cos(num(get(p_90195, NM(95), SITE(138043)))) * o_90196))); }); set(t220571, NM(7), t220570, SITE(138044)); t220570; }); });
(void)({ Value t220575 = q2_90194; ({ const Value t220574 = ({ const Value t220572 = w_90178; ({ const Value t220573[] = {X_90186}; invoke(t220572, NM(40), SITE(138045), t220573, uint32_t(1)); }); }); set(t220575, NM(8), t220574, SITE(138046)); t220574; }); });
(void)({ Value t220578 = q2_90194; ({ const Value t220577 = ({ Value t220576 = get(p_90195, NM(108), SITE(138047)); add(t220576, Value((std::sin(num(get(p_90195, NM(95), SITE(138048)))) * o_90196))); }); set(t220578, NM(4), t220577, SITE(138049)); t220577; }); });
(void)({ Value t220583 = q2_90194; ({ const double t220582 = Jmax(3.0, ({ double t220581 = ({ Value t220579 = get(q2_90194, NM(7), SITE(138050)); (num(t220579) - num(element(eye4_90177, 0.0))); }); Jhypot(t220581, ({ Value t220580 = get(q2_90194, NM(4), SITE(138051)); (num(t220580) - num(element(eye4_90177, 2.0))); })); })); set(t220583, NM(337), Value(t220582), SITE(138052)); t220582; }); });
(void)({ const Value t220584 = global(NM(50), SITE(138053)); ({ const Value t220585[] = {q2_90194, made(SHAPE(2133), {wide4_90188, up6_90189, down5_90190, paint4_90191, still12_90192})}; invoke(t220584, NM(427), SITE(138054), t220585, uint32_t(2)); }); });
({ const Value t220586 = q2_90194; const Value t220588 = get(t220586, NM(1136), SITE(138055)); const double t220589 = (num(t220588) + 1.0); set(t220586, NM(1136), Value(t220589), SITE(138056)); t220589; });
(void)({ Value t220592 = q2_90194; ({ const double t220591 = ({ double t220590 = (Jmax(num(up6_90189), num(wide4_90188)) / num(get(q2_90194, NM(337), SITE(138057)))); (t220590 * num(get(get(A3_90171, NM(631), SITE(138058)), NM(40), SITE(138059)))); }); set(t220592, NM(1818), Value(t220591), SITE(138060)); t220591; }); });
(void)({ const Value t220593 = l_90179; ({ const Value t220594[] = {q2_90194}; invoke(t220593, NM(2), SITE(138061), t220594, uint32_t(1)); }); });
return q2_90194;
}
// function 131937
Value w15388(const Call& c) { Globals& G = *now_; (void)c;   const Value K_90172 = c.fn->held_()[0]; const Value g_90199 = c.fn->held_()[1];   
return f1517(K_90172, ({ Value t220615 = get(g_90199, NM(77), SITE(138078)); (num(t220615) - G.SIGN2_1212); }), g_90199);
}
// unlit 133115
Value w15479(const Call& c) { (void)c;     Value o_90898 = c[0]; 
return Value((equal(get(o_90898, NM(854), SITE(139369)), Value(1.0)) || equal(get(o_90898, NM(854), SITE(139370)), Value(true))));
}
// trail 133496
Value w15522(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_91182 = c[0]; Value p_91183 = c[1]; Value v_91184 = c[2]; const Value t222952 = c[3]; needObject(t222952); Value len2_91185 = get(t222952, NM(58), SITE(140111)); Value w_91186 = get(t222952, NM(4), SITE(140112)); Value much2_91187 = get(t222952, NM(218), SITE(140113)); Value col_91188 = get(t222952, NM(173), SITE(140114)); Value time_91189 = get(t222952, NM(123), SITE(140115)); Value wind_91190 = get(t222952, NM(273), SITE(140116)); Value t222953 = get(t222952, NM(428), SITE(140117)); if (t222953.undef()) t222953 = Value(1.0); Value high4_91191 = t222953; Value t222954 = get(t222952, NM(106), SITE(140118)); if (t222954.undef()) t222954 = Value(0.0); Value seed2_91192 = t222954; 
double speed_91193 = ({ Value t222955 = element(v_91184, 0.0); Jhypot(num(t222955), num(element(v_91184, 2.0))); });
if ((less(much2_91187, Value(0.02), 0) || (speed_91193 < 5.0))) {
return undefined;
}
double N8_91194 = 11.0; double life_91195 = (0.95 + (0.35 * num(high4_91191))); double dx_91196 = (num(element(v_91184, 0.0)) / speed_91193); double dz_91197 = (num(element(v_91184, 2.0)) / speed_91193);
{ Box* i_91198 = box(Value(0.0));
for (bool t222956 = false;; t222956 = true) { if (t222956) { i_91198 = box(i_91198->v); (i_91198->v = Value((num(i_91198->v) + 1.0)));
 } if (!less(i_91198->v, Value(N8_91194), 0)) break;
{
double u_91200 = ({ double t222958 = ({ double t222957 = (num(time_91189) / life_91195); (t222957 * (0.85 + (0.3 * f15523(1.0, i_91198, seed2_91192)))); }); (t222958 + f15523(2.0, i_91198, seed2_91192)); }); double k_91201 = std::floor(u_91200); double q2_91202 = (u_91200 - k_91201); Value h22_91203 = ({ const Value t222959 = Value(function(w15524, "", 1, {}, 2)); ({ const Value t222960[] = {Value((std::sin(num(add(Value(((k_91201 * 7.13) + (num(i_91198->v) * 3.1))), seed2_91192))) * 9137.3))}; call(t222959, undefined, t222960, uint32_t(1)); }); }); double age2_91204 = (q2_91202 * life_91195); double back5_91205 = (({ double t222961 = (num(len2_91185) * 0.5); (t222961 * (truthy(Jmod(num(i_91198->v), 3.0)) ? 0.9 : 0.1)); }) + ((speed_91193 * age2_91204) * (1.0 - (0.32 * std::exp(((-age2_91204) * 3.0)))))); double side7_91206 = ({ double t222963 = ({ double t222962 = ((truthy(double(i32(num(i_91198->v)) & i32(1.0))) ? 1.0 : (-1.0)) * num(w_91186)); (t222962 * (0.32 + (0.25 * num(h22_91203)))); }); (t222963 + (((num(h22_91203) - 0.5) * age2_91204) * 2.2)); }); double up6_91207 = (0.12 + ((num(high4_91191) * (0.35 + (0.75 * num(h22_91203)))) * (1.0 - std::exp(((-age2_91204) * 3.2)))));
(void)({ const Value t222964 = self; ({ const Value t222965[] = {Value(({ double t222966 = ((num(element(p_91183, 0.0)) - (dx_91196 * back5_91205)) - (dz_91197 * side7_91206)); (t222966 + ((num(element(wind_91190, 0.0)) * age2_91204) * 0.55)); })), add(element(p_91183, 1.0), Value(up6_91207)), Value(({ double t222967 = ((num(element(p_91183, 2.0)) - (dz_91197 * back5_91205)) + (dx_91196 * side7_91206)); (t222967 + ((num(element(wind_91190, 2.0)) * age2_91204) * 0.55)); })), Value(((0.3 + (1.5 * Jpow(age2_91204, 0.75))) * (0.65 + (0.35 * num(high4_91191))))), col_91188, Value((((num(much2_91187) * 0.3) * Jpow((1.0 - q2_91202), 1.4)) * Jmin(1.0, (q2_91202 * 9.0))))}; invoke(t222964, NM(709), SITE(140119), t222965, uint32_t(6)); }); });
}
} }
(void)({ id_91182; undefined; });
return undefined;
}
// gl2 133935
Value w15550(const Call& c) { (void)c;     Value A3_91323 = c[0]; 
return ((less(({ Value t223239; t223239 = ({ const Value t223240 = get(get(A3_91323, NM(312), SITE(140309)), NM(3273), SITE(140310)); if (t223240.none()) goto L223238; get(t223240, NM(3270), SITE(140311)); }); L223238: t223239; }), Value(0.02), 1) && ({ Value t223241 = get(get(get(A3_91323, NM(312), SITE(140312)), NM(3273), SITE(140313)), NM(3269), SITE(140314)); !equal(t223241, get(get(get(A3_91323, NM(312), SITE(140315)), NM(3273), SITE(140316)), NM(204), SITE(140317))); })) ? get(get(get(A3_91323, NM(312), SITE(140306)), NM(3273), SITE(140307)), NM(3269), SITE(140308)) : null);
}
// function 134861
Value w15649(const Call& c) { (void)c;     Value t_91913 = c[0]; 
const Value t225023 = listOf(({ const Value t225021 = ({ const Value t225019 = ({ const Value t225017 = t_91913; ({ const Value t225018[] = {TX(1396), TX(2)}; invoke(t225017, NM(1536), SITE(141914), t225018, uint32_t(2)); }); }); ({ const Value t225020[] = {TX(1)}; invoke(t225019, NM(20), SITE(141915), t225020, uint32_t(1)); }); }); ({ const Value t225022[] = {global(NM(1043), SITE(141916))}; invoke(t225021, NM(16), SITE(141917), t225022, uint32_t(1)); }); })); Value x_91914 = element(t225023, 0.0); Value y_91915 = element(t225023, 1.0);
return listed({x_91914, y_91915, ({ const Value t225024 = t_91913; ({ const Value t225025[] = {TX(1396)}; invoke(t225024, NM(1059), SITE(141918), t225025, uint32_t(1)); }); })});
}
// ring 134926
Value w15665(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_91981 = c[0]; Value t225133 = c[1]; if (t225133.undef()) t225133 = Value(0.4); Value w_91982 = t225133; Value t225134 = c[2]; if (t225134.undef()) t225134 = TX(1424); Value col_91983 = t225134; Value t225135 = c[3]; if (t225135.undef()) t225135 = Value(0.8); Value a2_91984 = t225135; Value t225136 = c[4]; if (t225136.undef()) t225136 = Value(0.0); Value o_91985 = t225136; 
(void)({ const Value t225137 = get(self, NM(633), SITE(141961)); ({ const Value t225138[] = {({ const Value t225139 = self; ({ const Value t225140[] = {t_91981, Value(true), o_91985}; invoke(t225139, NM(217), SITE(141962), t225140, uint32_t(3)); }); }), w_91982, col_91983, a2_91984}; invoke(t225137, NM(183), SITE(141963), t225138, uint32_t(4)); }); });
return undefined;
}
// function 135001
Value w15686(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value a2_92091 = c.fn->held_()[0];  Value p_92093 = c[0]; Value i_92094 = c[1]; 
return listed({Value(({ Value t225344 = element(p_92093, 0.0); (num(t225344) * num(get(self, NM(77), SITE(142065)))); })), element(p_92093, 1.0), Value((equal(i_92094, Value(0.0)) || equal(i_92094, Value((num(lengthOf(a2_92091, SITE(142066))) - 1.0)))))});
}
// door 135129
Value w15702(const Call& c) { (void)c;     Value D9_92186 = c[0]; 
(void)({ const Value t225530 = D9_92186; ({ const Value t225531[] = {TX(13456), Value(0.4), TX(1424), Value(0.7)}; invoke(t225530, NM(183), SITE(142193), t225531, uint32_t(4)); }); });
Value I2_92187 = TX(13457);
(void)({ const Value t225532 = D9_92186; ({ const Value t225533[] = {I2_92187, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t225532, NM(181), SITE(142194), t225533, uint32_t(2)); }); });
(void)({ const Value t225534 = D9_92186; ({ const Value t225535[] = {I2_92187, listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.5), TX(1575), Value(0.06)}), listed({Value(1.0), TX(1424), Value(0.2)})})}; invoke(t225534, NM(236), SITE(142195), t225535, uint32_t(2)); }); });
{ double b_92188 = 8.0;
for (; (b_92188 < 60.0); (void)(b_92188 = (b_92188 + 2.6))) {
(void)({ const Value t225537 = D9_92186; ({ const Value t225538[] = {listed({listed({Value(b_92188), Value(8.0)}), listed({Value((b_92188 + 9.0)), Value(27.0)})}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.16)}; invoke(t225537, NM(183), SITE(142196), t225538, uint32_t(4)); }); });
} }
(void)({ const Value t225539 = D9_92186; ({ const Value t225540[] = {I2_92187, Value(0.4), TX(1424), Value(0.8)}; invoke(t225539, NM(47), SITE(142197), t225540, uint32_t(4)); }); });
(void)({ const Value t225541 = D9_92186; ({ const Value t225542[] = {({ const Value t225543 = D9_92186; ({ const Value t225544[] = {Value(12.0), Value(10.0), Value(23.0), Value(14.6), Value(2.2)}; invoke(t225543, NM(82), SITE(142198), t225544, uint32_t(5)); }); }), TX(1424)}; invoke(t225541, NM(181), SITE(142199), t225542, uint32_t(2)); }); });
(void)({ const Value t225545 = D9_92186; ({ const Value t225546[] = {({ const Value t225547 = D9_92186; ({ const Value t225548[] = {Value(13.6), Value(11.2), Value(21.0), Value(13.2), Value(0.9)}; invoke(t225547, NM(82), SITE(142200), t225548, uint32_t(5)); }); }), TX(2549), Value(1.0), Value(1.2)}; invoke(t225545, NM(181), SITE(142201), t225546, uint32_t(4)); }); });
(void)({ const Value t225549 = D9_92186; ({ const Value t225550[] = {TX(13458), Value(2.4), listed({Value(178.0), Value(32.0), Value(28.0)}), Value(1.0), Value(4.0)}; invoke(t225549, NM(183), SITE(142202), t225550, uint32_t(5)); }); });
(void)({ const Value t225551 = D9_92186; ({ const Value t225552[] = {TX(13459), Value(0.4), listed({Value(226.0), Value(96.0), Value(84.0)}), Value(0.7), Value(4.0)}; invoke(t225551, NM(183), SITE(142203), t225552, uint32_t(5)); }); });
for (Walk t225553(listed({Value(27.0), Value(45.0)})); t225553.next();) { Value b_92189 = t225553.now();
(void)({ const Value t225554 = D9_92186; ({ const Value t225555[] = {({ const Value t225556 = D9_92186; ({ const Value t225557[] = {b_92189, Value(12.8), Value(0.9)}; invoke(t225556, NM(15), SITE(142204), t225557, uint32_t(3)); }); }), TX(2549), Value(1.0), Value(3.0)}; invoke(t225554, NM(181), SITE(142205), t225555, uint32_t(4)); }); });
}
(void)({ const Value t225558 = D9_92186; ({ const Value t225559[] = {TX(13460), Value(0.4), TX(1424), Value(0.7)}; invoke(t225558, NM(47), SITE(142206), t225559, uint32_t(4)); }); });
return undefined;
}
// function 135791
Value w15739(const Call& c) { (void)c;   const Value x_92294 = c.fn->held_()[0]; const double m3_92288 = num(c.fn->held_()[1]); const Value y_92295 = c.fn->held_()[2];  const Value t226347 = listOf(c[0]); Value a2_92296 = element(t226347, 0.0); Value b_92297 = element(t226347, 1.0); 
return listed({add(add(add(x_92294, Value(1.2)), Value(m3_92288)), a2_92296), add(y_92295, b_92297)});
}
// door 136091
Value w15761(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92364 = c[0]; 
(void)({ const Value t226707 = D9_92364; ({ const Value t226708[] = {({ const Value t226709 = D9_92364; ({ const Value t226710[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t226709, NM(15), SITE(142749), t226710, uint32_t(4)); }); }), listed({Value(152.0), Value(157.0), Value(160.0)}), Value(1.0), Value(2.0)}; invoke(t226707, NM(181), SITE(142750), t226708, uint32_t(4)); }); });
(void)({ const Value t226711 = D9_92364; ({ const Value t226712[] = {({ const Value t226713 = D9_92364; ({ const Value t226714[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t226713, NM(15), SITE(142751), t226714, uint32_t(4)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.25)})}), Value(2.0)}; invoke(t226711, NM(236), SITE(142752), t226712, uint32_t(3)); }); });
(void)({ const Value t226715 = D9_92364; ({ const Value t226716[] = {({ const Value t226717 = D9_92364; ({ const Value t226718[] = {Value(10.0), Value(10.6), Value(4.4), Value(0.78)}; invoke(t226717, NM(15), SITE(142753), t226718, uint32_t(4)); }); }), G.BLACK21_4136, Value(1.0), Value(2.0)}; invoke(t226715, NM(181), SITE(142754), t226716, uint32_t(4)); }); });
for (Walk t226719(listed({Value(8.8), Value(10.6), Value(12.4)})); t226719.next();) { Value h4_92365 = t226719.now();
(void)({ const Value t226720 = D9_92364; ({ const Value t226721[] = {listed({listed({Value(6.4), h4_92365}), listed({Value(13.6), h4_92365})}), Value(0.4), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8), Value(2.0)}; invoke(t226720, NM(183), SITE(142755), t226721, uint32_t(5)); }); });
}
(void)({ const Value t226722 = D9_92364; ({ const Value t226723[] = {({ const Value t226724 = D9_92364; ({ const Value t226725[] = {Value(27.0), Value(9.6), Value(5.0), Value(0.5)}; invoke(t226724, NM(15), SITE(142756), t226725, uint32_t(4)); }); }), TX(2549)}; invoke(t226722, NM(181), SITE(142757), t226723, uint32_t(2)); }); });
(void)({ const Value t226726 = D9_92364; ({ const Value t226727[] = {({ const Value t226728 = D9_92364; ({ const Value t226729[] = {Value(27.4), Value(9.7), Value(3.8), Value(0.42)}; invoke(t226728, NM(15), SITE(142758), t226729, uint32_t(4)); }); }), TX(1424)}; invoke(t226726, NM(181), SITE(142759), t226727, uint32_t(2)); }); });
(void)({ const Value t226730 = D9_92364; ({ const Value t226731[] = {({ const Value t226732 = D9_92364; ({ const Value t226733[] = {Value(24.6), Value(8.9), Value(30.0), Value(10.6), Value(0.6)}; invoke(t226732, NM(82), SITE(142760), t226733, uint32_t(5)); }); }), TX(1423), Value(0.9), Value(1.2)}; invoke(t226730, NM(181), SITE(142761), t226731, uint32_t(4)); }); });
(void)({ const Value t226734 = D9_92364; ({ const Value t226735[] = {TX(13630), G.BLACK21_4136, Value(1.0), Value(5.0)}; invoke(t226734, NM(181), SITE(142762), t226735, uint32_t(4)); }); });
(void)({ const Value t226736 = D9_92364; ({ const Value t226737[] = {TX(13631), Value(0.6), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.55), Value(5.0)}; invoke(t226736, NM(183), SITE(142763), t226737, uint32_t(5)); }); });
(void)({ const Value t226738 = D9_92364; ({ const Value t226739[] = {({ const Value t226740 = D9_92364; ({ const Value t226741[] = {Value(16.0), Value(23.0), Value(25.0), Value(25.0), Value(0.8)}; invoke(t226740, NM(82), SITE(142764), t226741, uint32_t(5)); }); }), TX(1424), Value(0.85), Value(5.4)}; invoke(t226738, NM(181), SITE(142765), t226739, uint32_t(4)); }); });
(void)({ const Value t226742 = D9_92364; ({ const Value t226743[] = {TX(13632), Value(0.4), TX(1424), Value(0.6)}; invoke(t226742, NM(183), SITE(142766), t226743, uint32_t(4)); }); });
(void)({ const Value t226744[] = {D9_92364, Value(8.0), Value(37.0), Value(7.0)}; call(G.speaker3_4137, undefined, t226744, uint32_t(4)); });
return undefined;
}
// size 136644
Value w15797(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_92490 = c[0]; 
Value s2_92491 = get(self, NM(77), SITE(143080));
(void)(px3_92490 = Value(Jround(num(px3_92490))));
if (({ Value t227367 = get(s2_92491, NM(4), SITE(143081)); !equal(t227367, px3_92490); })) {
{
(void)({ const Value t227369 = ({ const Value t227368 = px3_92490; set(s2_92491, NM(182), t227368, SITE(143082)); t227368; }); set(s2_92491, NM(4), t227369, SITE(143083)); t227369; });
(void)({ const double t227370 = 1.0; set(s2_92491, NM(217), Value(t227370), SITE(143084)); t227370; });
(void)({ const bool t227371 = true; set(s2_92491, NM(2362), Value(t227371), SITE(143085)); t227371; });
}
}
return undefined;
}
// constructor 136677
Value w15806(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value c2_92502 = c[0]; Value o_92503 = c[1]; Value f3_92504 = c[2]; 
(void)({ const Value t227381[] = {c2_92502, o_92503}; superCall(self, c.fn, t227381, uint32_t(2), fresh); });
(void)({ const Value t227382 = f3_92504; set(self, NM(284), t227382, SITE(143101)); t227382; });
return self;
}
// function 136940
Value w15830(const Call& c) { (void)c;   const Value cx_92629 = c.fn->held_()[0]; const Value D9_92596 = c.fn->held_()[1]; Box* q2_92593 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double cy_92630 = num(c.fn->held_()[3]);  const Value t227927 = listOf(c[0]); Value X_92651 = element(t227927, 0.0); Value Y_92652 = element(t227927, 1.0); Value R4_92653 = element(t227927, 2.0); 
return listed({add(cx_92629, Value(({ double t227928 = (num(X_92651) - num(get(D9_92596, NM(7), SITE(143687)))); (t227928 * num(get(q2_92593->v, NM(135), SITE(143688)))); }))), Value((cy_92630 - ({ double t227929 = (num(Y_92652) - num(get(D9_92596, NM(8), SITE(143689)))); (t227929 * num(get(q2_92593->v, NM(135), SITE(143690)))); }))), Value((num(R4_92653) * num(get(q2_92593->v, NM(135), SITE(143691)))))});
}
// hot 137750
Value w15908(const Call& c) { Globals& G = *now_; (void)c;     Value o_92977 = c[0]; Value u_92978 = c[1]; 
(void)({ const Value t228491[] = {o_92977, Value(G.STAND2_4225), Value((-7.0)), Value((-4.0)), TX(508), TX(508)}; call(G.pose2_4241, undefined, t228491, uint32_t(6)); });
(void)({ const Value t228492 = o_92977; const Value t228493 = Value(9.0); const Value t228494 = element(t228492, t228493); const Value t228495 = add(t228494, Value(0.14)); put(t228492, t228493, t228495); t228495; });
(void)({ const Value t228496 = o_92977; const Value t228497 = Value(10.0); const Value t228498 = element(t228496, t228497); const Value t228499 = add(t228498, Value((0.1 * std::sin(((num(u_92978) * G.TAU62_4198) * 3.2))))); put(t228496, t228497, t228499); t228499; });
return undefined;
}
// fy 138055
Value w15932(const Call& c) { Globals& G = *now_; (void)c;     Value y_93082 = c[0]; 
return Value(({ double t228821 = G.Fy_4250; (t228821 - (num(y_93082) * num(G.Fk_4251))); }));
}
// walk2 138320
Value w15933(const Call& c) { (void)c;     Value x_93083 = c[0]; Value o_93084 = c[1]; 
return ({ Obj* t228822 = object(3); t228822->put(NM(918), TX(62)); t228822->put(NM(7), x_93083); copyInto(t228822, o_93084); Value{t228822}; });
}
// exhale 138536
Value w15958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_93166 = c[0]; Value life_93167 = c[1]; Value size2_93168 = c[2]; Value t229108 = c[3]; if (t229108.undef()) t229108 = Value(1.0); Value push_93169 = t229108; 
if (truthy(get(self, NM(1199), SITE(144520)))) {
{
double f3_93174 = (1.0 - num(({ const Value t229109[] = {Value(((num(({ const Value t229110 = get(self, NM(2135), SITE(144521)); truthy(t229110) ? t229110 : Value(0.0); })) - 0.5) / 1.8))}; call(G.clamp18_4203, undefined, t229109, uint32_t(1)); })));
if (((f3_93174 <= 0.0) || less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(f3_93174), 1))) {
return undefined;
}
(void)(life_93167 = Value((num(life_93167) * (0.3 + (0.25 * f3_93174)))));
(void)(size2_93168 = Value((num(size2_93168) * (0.5 + (0.25 * f3_93174)))));
(void)(push_93169 = Value(1.6));
}
}
Value g_93170 = get(self, NM(3158), SITE(144522)); Value x_93171 = get(self, NM(222), SITE(144523)); bool up6_93172 = equal(get(self, NM(56), SITE(144524)), TX(1285)); Value n3_93173 = lengthOf(get(g_93170, NM(1722), SITE(144525)), SITE(144526));
{ double i_93175 = (less(n3_93173, Value(2.0), 1) ? double(i32((num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))) * num(n3_93173))) | i32(0.0)) : 0.0); double k_93176 = 0.0;
for (; (k_93176 < Jmin(num(n3_93173), 2.0)); (k_93176 = (k_93176 + 1.0)), (void)(i_93175 = Jmod((i_93175 + 1.0), num(n3_93173)))) {
{
Value q2_93177 = ({ Value t229112 = get(g_93170, NM(1722), SITE(144527)); element(t229112, i_93175); });
(void)({ const Value t229113 = self; ({ const Value t229114[] = {get(q2_93177, NM(7), SITE(144528)), get(q2_93177, NM(8), SITE(144529))}; invoke(t229113, NM(929), SITE(144530), t229114, uint32_t(2)); }); });
(void)({ const Value t229115 = self; ({ const Value t229116[] = {type_93166, add(x_93171, get(self, NM(1818), SITE(144531))), get(self, NM(3405), SITE(144532)), Value(({ Value t229119 = get(self, NM(167), SITE(144533)); (num(t229119) - ({ Value t229118 = (up6_93172 ? Value(0.3) : ({ const Value t229117[] = {Value(0.6), Value(1.6)}; call(G.between3_3466, undefined, t229117, uint32_t(2)); })); (num(t229118) * num(push_93169)); })); })), (up6_93172 ? Value(({ Value t229121 = ({ const Value t229120[] = {Value(1.2), Value(2.4)}; call(G.between3_3466, undefined, t229120, uint32_t(2)); }); (num(t229121) * num(push_93169)); })) : ({ const Value t229122[] = {Value(0.0), Value(0.35)}; call(G.between3_3466, undefined, t229122, uint32_t(2)); })), Value(({ Value t229124 = life_93167; (num(t229124) * num(({ const Value t229123[] = {Value(0.8), Value(1.2)}; call(G.between3_3466, undefined, t229123, uint32_t(2)); }))); })), size2_93168}; invoke(t229115, NM(795), SITE(144534), t229116, uint32_t(7)); }); });
}
} }
return undefined;
}
// rest 138919
Value w15992(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93360 = c[0]; 
bool fun_93361 = less(get(self, NM(422), SITE(145085)), Value(1.0), 1);
if ((less(get(t_93360, NM(1839), SITE(145086)), Value(0.0), 2) || less(get(t_93360, NM(1206), SITE(145087)), Value(0.03), 1))) {
return ({ const Value t229922 = self; ({ const Value t229923[] = {TX(1110), t_93360}; invoke(t229922, NM(2931), SITE(145088), t229923, uint32_t(2)); }); });
}
if (less(get(t_93360, NM(1846), SITE(145089)), Value(0.0), 2)) {
return ({ const Value t229924 = self; ({ const Value t229925[] = {TX(51), t_93360}; invoke(t229924, NM(2931), SITE(145090), t229925, uint32_t(2)); }); });
}
if (less(get(t_93360, NM(2070), SITE(145091)), Value(0.0), 1)) {
return ({ const Value t229926 = self; ({ const Value t229927[] = {TX(6745), t_93360}; invoke(t229926, NM(2931), SITE(145092), t229927, uint32_t(2)); }); });
}
if (truthy(({ const Value t229928 = get(self, NM(350), SITE(145093)); truthy(t229928) ? t229928 : Value(less(get(t_93360, NM(2379), SITE(145094)), Value(0.0), 2)); }))) {
return ({ const Value t229929 = self; ({ const Value t229930[] = {TX(13736), t_93360}; invoke(t229929, NM(2931), SITE(145095), t229930, uint32_t(2)); }); });
}
if (truthy(get(self, NM(2006), SITE(145096)))) {
(void)({ const Value t229931 = made(SHAPE(2197), {Value(0.0), TX(13724)}); set(self, NM(2857), t229931, SITE(145097)); t229931; });
} else {
if (((less(get(self, NM(3435), SITE(145098)), Value(2.5), 0) && fun_93361) && less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.75), 0))) {
(void)({ const Value t229932 = self; ({ const Value t229933[] = {TX(4992), t_93360}; invoke(t229932, NM(2931), SITE(145099), t229933, uint32_t(2)); }); });
} else {
if (truthy(({ const bool t229935 = fun_93361; !t229935 ? Value(t229935) : ({ const Value t229934 = get(self, NM(2007), SITE(145100)); truthy(t229934) ? t229934 : Value(less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.25), 0)); }); }))) {
(void)({ const Value t229936 = made(SHAPE(2197), {Value(0.0), TX(959)}); set(self, NM(2857), t229936, SITE(145101)); t229936; });
}
}
}
return undefined;
}
// function 139761
Value w16030(const Call& c) { (void)c;   const Value x_93776 = c.fn->held_()[0]; const Value P14_93784 = c.fn->held_()[1]; const Value k_93779 = c.fn->held_()[2]; const Value hx7_93789 = c.fn->held_()[3]; const double C1_93787 = num(c.fn->held_()[4]); const double S110_93788 = num(c.fn->held_()[5]); const double hy2_93790 = num(c.fn->held_()[6]);  Value p_93802 = c[0]; Value i_93803 = c[1]; 
return ({ const Value t231281 = x_93776; ({ Arr* t231282 = array(1); spread(t231282, f16028(p_93802, 0.0, P14_93784, k_93779, hx7_93789, C1_93787, S110_93788, hy2_93790)); const Value t231282r = invoke(t231281, NM(165), SITE(146364), t231282->a, uint32_t(t231282->n)); keep(t231282); t231282r; }); });
}
// Y 140004
double f16052(Value q2_93907, Value y_93900, Value k_93899) { 
return (num(y_93900) - (num(q2_93907) * num(k_93899)));
}
// clear 140204
Value w16068(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t231842 = global(NM(50), SITE(146800)); ({ const Value t231843[] = {get(self, NM(221), SITE(146801)), G.REST2_4287}; invoke(t231842, NM(427), SITE(146802), t231843, uint32_t(2)); }); });
(void)({ const double t231844 = (-1.0); set(self, NM(122), Value(t231844), SITE(146803)); t231844; });
(void)({ const Value t231845 = TX(2); set(self, NM(56), t231845, SITE(146804)); t231845; });
(void)({ const bool t231846 = false; set(self, NM(479), Value(t231846), SITE(146805)); t231846; });
(void)({ const double t231847 = 0.0; set(get(self, NM(3489), SITE(146806)), NM(54), Value(t231847), SITE(146807)); t231847; });
(void)({ const double t231849 = ({ const double t231848 = 0.0; set(self, NM(1122), Value(t231848), SITE(146808)); t231848; }); set(self, NM(1206), Value(t231849), SITE(146809)); t231849; });
(void)({ const Value t231852 = ({ const Value t231851 = ({ const Value t231850 = null; set(self, NM(1080), t231850, SITE(146810)); t231850; }); set(self, NM(235), t231851, SITE(146811)); t231851; }); set(self, NM(94), t231852, SITE(146812)); t231852; });
(void)({ const Value t231853 = null; set(self, NM(1326), t231853, SITE(146813)); t231853; });
(void)({ const bool t231856 = ({ const bool t231855 = ({ const bool t231854 = false; set(self, NM(764), Value(t231854), SITE(146814)); t231854; }); set(self, NM(3490), Value(t231855), SITE(146815)); t231855; }); set(self, NM(3491), Value(t231856), SITE(146816)); t231856; });
(void)({ const Value t231857 = ({ 0.0; undefined; }); set(self, NM(188), t231857, SITE(146817)); t231857; });
(void)({ const Value t231858 = null; set(self, NM(1271), t231858, SITE(146818)); t231858; });
return undefined;
}
// full 140954
Value w16118(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t232884 = ({ const Value t232882 = ({ const Value t232881 = ({ const Value t232880 = get(G.CHIP_43, NM(101), SITE(147746)); !truthy(t232880) ? t232880 : Value(less(get(self, NM(135), SITE(147747)), Value(1.0), 3)); }); !truthy(t232881) ? t232881 : Value(!!truthy(get(self, NM(1385), SITE(147748)))); }); !truthy(t232882) ? t232882 : Value(!truthy(get(self, NM(2131), SITE(147749)))); }); !truthy(t232884) ? t232884 : ({ const Value t232883 = self; invoke(t232883, NM(1404), SITE(147750), nullptr, uint32_t(0)); }); });
}
// roof 141041
Value w16132(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_94502 = c[0]; Value r_94503 = c[1]; 
return (truthy(get(self, NM(2405), SITE(147875))) ? ({ const Value t232994 = ({ const Value t232993 = get(get(self, NM(1450), SITE(147872)), NM(801), SITE(147873)); truthy(t232993) ? t232993 : Value(array()); }); ({ const Value t232995[] = {Value(function(w16133, "", 2, {l_94502, r_94503}, 2)), Value(9999.0)}; invoke(t232994, NM(498), SITE(147874), t232995, uint32_t(2)); }); }) : Value(9999.0));
}
// right 141059
Value w16138(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t233013; t233013 = ({ const Value t233016 = ({ const Value t233015 = ({ Value t233014 = G.ENDS_3968; element(t233014, get(self, NM(930), SITE(147887))); }); if (t233015.none()) goto L233012; get(t233015, NM(1450), SITE(147888)); }); if (t233016.none()) goto L233012; get(t233016, NM(84), SITE(147889)); }); L233012: t233013; }), TX(9)));
}
// map 141620
Value w16181(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94787 = c[0]; Value w_94788 = c[1]; Value H6_94789 = c[2]; Value end_94790 = c[3]; Value FIN_94791 = c[4]; Value t_94792 = c[5]; Value rival_94793 = c[6]; Value air_94794 = c[7]; Value brief_94795 = c[8]; 
double P14_94796 = 6.0; double W8_94797 = ((num(w_94788) - (P14_94796 * 2.0)) - 4.0); Value ys_94799 = (truthy(air_94794) ? listed({Value(18.0), Value(27.0)}) : listed({Value((num(H6_94789) * 0.42)), Value(({ double t234133 = (num(H6_94789) * 0.72); Jmin(t234133, (num(H6_94789) - 17.0)); }))}));
if (truthy(air_94794)) {
{
(void)({ const Value t234134 = TX(1871); set(x_94787, NM(33), t234134, SITE(149076)); t234134; });
(void)({ const double t234135 = 5.0; set(x_94787, NM(34), Value(t234135), SITE(149077)); t234135; });
}
}
(void)({ const Value t234137 = ({ const Value t234136[] = {Value(11.0)}; call(G.F_31, undefined, t234136, uint32_t(1)); }); set(x_94787, NM(24), t234137, SITE(149078)); t234137; });
double free4_94800 = 1000000000.0;
(void)({ const Value t234138 = TX(11); set(x_94787, NM(28), t234138, SITE(149079)); t234138; });
for (Walk t234139(({ const Value t234144 = ({ const Value t234142 = ({ Arr* t234141 = array(2); t234141->push(listed({TX(2), Value(0.0)})); spread(t234141, G.SPLITS_26); Value{t234141}; }); ({ const Value t234143[] = {Value(function(w16183, "", 1, {FIN_94791}, 2))}; invoke(t234142, NM(52), SITE(149080), t234143, uint32_t(1)); }); }); invoke(t234144, NM(201), SITE(149081), nullptr, uint32_t(0)); })); t234139.next();) { const Value t234140 = listOf(t234139.now()); Value n3_94805 = element(t234140, 0.0); Value m3_94806 = element(t234140, 1.0);
{
bool last4_94807 = (std::fabs((num(m3_94806) - num(FIN_94791))) < 3.0);
(void)({ const Value t234145 = (last4_94807 ? get(G.C_30, NM(37), SITE(149082)) : (truthy(air_94794) ? TX(13803) : get(G.C_30, NM(1501), SITE(149083)))); set(x_94787, NM(25), t234145, SITE(149084)); t234145; });
(void)({ const Value t234146 = x_94787; ({ const Value t234147[] = {Value(f16182(m3_94806, P14_94796, FIN_94791, end_94790, W8_94797)), Value(({ Value t234148 = element(ys_94799, 0.0); (num(t234148) - (truthy(air_94794) ? 4.0 : 7.0)); })), Value((last4_94807 ? 2.0 : 1.0)), Value(({ double t234150 = ({ Value t234149 = element(ys_94799, 1.0); (num(t234149) - num(element(ys_94799, 0.0))); }); (t234150 + (truthy(air_94794) ? 8.0 : 14.0)); }))}; invoke(t234146, NM(44), SITE(149085), t234147, uint32_t(4)); }); });
if (truthy(({ const bool t234152 = (({ double t234151 = f16182(m3_94806, P14_94796, FIN_94791, end_94790, W8_94797); (t234151 < free4_94800); }) && (f16182(m3_94806, P14_94796, FIN_94791, end_94790, W8_94797) > 22.0)); !t234152 ? Value(t234152) : n3_94805; }))) {
{
(void)({ const Value t234153 = (truthy(air_94794) ? get(G.C_30, NM(857), SITE(149086)) : get(G.C_30, NM(250), SITE(149087))); set(x_94787, NM(25), t234153, SITE(149088)); t234153; });
(void)({ const Value t234154 = x_94787; ({ const Value t234155[] = {n3_94805, Value(f16182(m3_94806, P14_94796, FIN_94791, end_94790, W8_94797)), Value((truthy(air_94794) ? 10.0 : 11.0))}; invoke(t234154, NM(29), SITE(149089), t234155, uint32_t(3)); }); });
(void)(free4_94800 = (f16182(m3_94806, P14_94796, FIN_94791, end_94790, W8_94797) - 58.0));
}
}
}
}
(void)({ const Value t234156 = TX(12); set(x_94787, NM(28), t234156, SITE(149090)); t234156; });
(void)({ const Value t234157 = ys_94799; ({ const Value t234158[] = {Value(function(w16184, "", 2, {air_94794, x_94787, FIN_94791, end_94790, Value(P14_94796), Value(W8_94797)}, 2))}; invoke(t234157, NM(21), SITE(149091), t234158, uint32_t(1)); }); });
(void)({ const Value t234159 = get(G.C_30, NM(1097), SITE(149092)); set(x_94787, NM(25), t234159, SITE(149093)); t234159; });
(void)({ const Value t234160 = x_94787; ({ const Value t234161[] = {Value(f16182(end_94790, P14_94796, FIN_94791, end_94790, W8_94797)), Value(({ Value t234162 = element(ys_94799, 0.0); (num(t234162) - (truthy(air_94794) ? 4.0 : 7.0)); })), Value(3.0), Value(({ double t234164 = ({ Value t234163 = element(ys_94799, 1.0); (num(t234163) - num(element(ys_94799, 0.0))); }); (t234164 + (truthy(air_94794) ? 8.0 : 14.0)); }))}; invoke(t234160, NM(44), SITE(149094), t234161, uint32_t(4)); }); });

if (truthy(rival_94793)) {
(void)({ Value t234165 = get(rival_94793, NM(1754), SITE(149095)); Value t234166 = element(ys_94799, 0.0); f16185(t234165, t234166, (truthy(air_94794) ? TX(13804) : TX(13805)), undefined, x_94787, P14_94796, FIN_94791, end_94790, W8_94797); });
}
(void)({ Value t234168 = ({ const Value t234167 = get(t_94792, NM(1754), SITE(149096)); truthy(t234167) ? t234167 : Value(0.0); }); Value t234169 = element(ys_94799, 1.0); f16185(t234168, t234169, get(G.C_30, NM(37), SITE(149097)), Value(true), x_94787, P14_94796, FIN_94791, end_94790, W8_94797); });
double left_94802 = (equal(get(t_94792, NM(1755), SITE(149100)), Value(3.0)) ? (num(end_94790) - num(get(t_94792, NM(1754), SITE(149098)))) : (num(FIN_94791) - num(get(t_94792, NM(1754), SITE(149099)))));
if ((!truthy(brief_94795) && (equal(get(t_94792, NM(1755), SITE(149101)), Value(2.0)) || equal(get(t_94792, NM(1755), SITE(149102)), Value(3.0))))) {
{
(void)({ const Value t234171 = ({ const Value t234170[] = {Value((truthy(air_94794) ? 13.0 : 12.0)), Value((truthy(air_94794) ? 600.0 : 500.0))}; call(G.F_31, undefined, t234170, uint32_t(2)); }); set(x_94787, NM(24), t234171, SITE(149103)); t234171; });
(void)({ const Value t234172 = ((equal(get(t_94792, NM(1755), SITE(149107)), Value(3.0)) && (left_94802 < 80.0)) ? get(G.C_30, NM(1097), SITE(149104)) : (truthy(air_94794) ? get(G.C_30, NM(37), SITE(149105)) : get(G.C_30, NM(250), SITE(149106)))); set(x_94787, NM(25), t234172, SITE(149108)); t234172; });
(void)({ const Value t234173 = TX(9); set(x_94787, NM(28), t234173, SITE(149109)); t234173; });
(void)({ const Value t234174 = x_94787; ({ const Value t234175[] = {glue({({ const Value t234176 = Value(Jmax(0.0, left_94802)); ({ const Value t234177[] = {Value(0.0)}; invoke(t234176, NM(174), SITE(149110), t234177, uint32_t(1)); }); }), TX(13806), (equal(get(t_94792, NM(1755), SITE(149111)), Value(3.0)) ? TX(13807) : TX(13808))}), Value(({ double t234178 = f16182((equal(get(t_94792, NM(1755), SITE(149112)), Value(3.0)) ? end_94790 : FIN_94791), P14_94796, FIN_94791, end_94790, W8_94797); (t234178 - (equal(get(t_94792, NM(1755), SITE(149113)), Value(3.0)) ? 0.0 : 6.0)); })), Value((truthy(air_94794) ? 43.0 : (num(H6_94789) - 1.0)))}; invoke(t234174, NM(29), SITE(149114), t234175, uint32_t(3)); }); });
(void)({ const Value t234179 = TX(12); set(x_94787, NM(28), t234179, SITE(149115)); t234179; });
}
}
(void)({ const Value t234180 = TX(101); set(x_94787, NM(33), t234180, SITE(149116)); t234180; });
(void)({ const double t234181 = 0.0; set(x_94787, NM(34), Value(t234181), SITE(149117)); t234181; });
return undefined;
}
// function 141917
Value w16221(const Call& c) { Globals& G = *now_; (void)c;     Value p_94898 = c[0]; 
return ({ Obj* t234366 = object(4); copyInto(t234366, p_94898); t234366->put(NM(939), Value(({ Value t234367 = get(p_94898, NM(49), SITE(149265)); equal(t234367, get(G.D7_4335, NM(939), SITE(149266))); }))); t234366->put(NM(3542), ({ const Value t234368[] = {add(({ const Value t234369[] = {get(p_94898, NM(49), SITE(149267))}; call(G.pre_4331, undefined, t234369, uint32_t(1)); }), TX(13823)), Value(object())}; call(G.read4_4328, undefined, t234368, uint32_t(2)); })); t234366->put(NM(3543), ({ const Value t234370[] = {add(({ const Value t234371[] = {get(p_94898, NM(49), SITE(149268))}; call(G.pre_4331, undefined, t234371, uint32_t(1)); }), TX(4802)), null}; call(G.read4_4328, undefined, t234370, uint32_t(2)); })); Value{t234366}; });
}
// called 141992
Value w16237(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94922 = c[0]; 
return ({ const Value t234478 = ({ const Value t234477[] = {get(c2_94922, NM(110), SITE(149360))}; call(G.own6_4342, undefined, t234477, uint32_t(1)); }); truthy(t234478) ? t234478 : get(get(c2_94922, NM(1169), SITE(149361)), NM(64), SITE(149362)); });
}
// side 142326
Value w16280(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t234874 = c[0]; if (t234874.undef()) t234874 = ({ const Value t234875 = get(self, NM(82), SITE(149784)); ({ const Value t234876[] = {TX(13951)}; invoke(t234875, NM(2370), SITE(149785), t234876, uint32_t(1)); }); }); Value el2_95033 = t234874; Value t234877 = c[1]; if (t234877.undef()) t234877 = get(self, NM(110), SITE(149786)); Value i_95034 = t234877; 
Value p_95035 = ({ const Value t234878 = el2_95033; !truthy(t234878) ? t234878 : f4757(el2_95033, i_95034, made(SHAPE(2262), {Value(50.0), Value(true), Value(function(w16281, "again", 0, {self}, 2))})); });
if (!truthy(p_95035)) {
return undefined;
}
const Value t234879 = p_95035; needObject(t234879); Value x_95036 = get(t234879, NM(7), SITE(149787)); Value k_95037 = get(t234879, NM(135), SITE(149788)); Value w_95038 = get(t234879, NM(4), SITE(149789)); Value h4_95039 = get(t234879, NM(182), SITE(149790)); Value a2_95040 = get(t234879, NM(95), SITE(149791)); Value q2_95041 = get(t234879, NM(554), SITE(149792)); Value l_95042 = get(t234879, NM(183), SITE(149793)); double x02_95043 = ({ double t234880 = ((num(w_95038) - ((num(q2_95041) - num(l_95042)) * num(k_95037))) / 2.0); (t234880 - (num(l_95042) * num(k_95037))); }); double y_95044 = (num(h4_95039) - 19.0); bool ft_95045 = less(get(G.U_21, NM(135), SITE(149794)), Value(1.0), 0);
(void)({ const Value t234881 = get(G.C_30, NM(1501), SITE(149795)); set(x_95036, NM(158), t234881, SITE(149796)); t234881; });
double A3_95047 = (x02_95043 + (num(get(element(get(a2_95040, NM(583), SITE(149797)), 0.0), NM(7), SITE(149798))) * num(k_95037))); double B12_95048 = (x02_95043 + (num(get(({ Value t234882 = get(a2_95040, NM(583), SITE(149799)); element(t234882, (num(lengthOf(get(a2_95040, NM(583), SITE(149800)), SITE(149801))) - 1.0)); }), NM(7), SITE(149802))) * num(k_95037)));
(void)({ const double t234883 = 1.0; set(x_95036, NM(162), Value(t234883), SITE(149803)); t234883; });
if ((B12_95048 > A3_95047)) {
{
(void)({ const Value t234884 = x_95036; invoke(t234884, NM(159), SITE(149804), nullptr, uint32_t(0)); });
for (Walk t234885(listed({Value(A3_95047), Value(B12_95048)})); t234885.next();) { Value p2_95053 = t234885.now();
{
(void)({ const Value t234886 = x_95036; ({ const Value t234887[] = {p2_95053, Value((y_95044 + 3.0))}; invoke(t234886, NM(166), SITE(149805), t234887, uint32_t(2)); }); });
(void)({ const Value t234888 = x_95036; ({ const Value t234889[] = {p2_95053, Value((y_95044 + 14.0))}; invoke(t234888, NM(165), SITE(149806), t234889, uint32_t(2)); }); });
}
}
(void)({ const Value t234890 = x_95036; ({ const Value t234891[] = {Value(A3_95047), Value((y_95044 + 9.0))}; invoke(t234890, NM(166), SITE(149807), t234891, uint32_t(2)); }); });
(void)({ const Value t234892 = x_95036; ({ const Value t234893[] = {Value(B12_95048), Value((y_95044 + 9.0))}; invoke(t234892, NM(165), SITE(149808), t234893, uint32_t(2)); }); });
(void)({ const Value t234894 = x_95036; invoke(t234894, NM(163), SITE(149809), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t234896 = ({ const Value t234895[] = {Value(12.0)}; call(G.F_31, undefined, t234895, uint32_t(1)); }); set(x_95036, NM(24), t234896, SITE(149810)); t234896; });
(void)({ const Value t234897 = TX(11); set(x_95036, NM(28), t234897, SITE(149811)); t234897; });
Value s2_95049 = f16282(({ const Value t234901 = ({ const Value t234898[] = {i_95034}; call(G.base8_4316, undefined, t234898, uint32_t(1)); }); truthy(t234901) ? t234901 : Value(std::fabs(({ Value t234900 = get(({ Value t234899 = get(a2_95040, NM(583), SITE(149812)); element(t234899, (num(lengthOf(get(a2_95040, NM(583), SITE(149813)), SITE(149814))) - 1.0)); }), NM(7), SITE(149815)); (num(t234900) - num(get(element(get(a2_95040, NM(583), SITE(149816)), 0.0), NM(7), SITE(149817)))); }))); }), ft_95045); Value tw_95050 = add(get(({ const Value t234902 = x_95036; ({ const Value t234903[] = {s2_95049}; invoke(t234902, NM(26), SITE(149818), t234903, uint32_t(1)); }); }), NM(27), SITE(149819)), Value(10.0));
if ((B12_95048 > A3_95047)) {
{
(void)({ const Value t234904 = x_95036; ({ const Value t234905[] = {Value((((A3_95047 + B12_95048) / 2.0) - (num(tw_95050) / 2.0))), Value((y_95044 + 2.0)), tw_95050, Value(15.0)}; invoke(t234904, NM(1770), SITE(149820), t234905, uint32_t(4)); }); });
(void)({ const Value t234906 = get(G.C_30, NM(250), SITE(149821)); set(x_95036, NM(25), t234906, SITE(149822)); t234906; });
(void)({ const Value t234907 = x_95036; ({ const Value t234908[] = {s2_95049, Value(((A3_95047 + B12_95048) / 2.0)), Value((y_95044 + 13.0))}; invoke(t234907, NM(29), SITE(149823), t234908, uint32_t(3)); }); });
}
}
(void)({ const Value t234909 = get(G.C_30, NM(250), SITE(149824)); set(x_95036, NM(25), t234909, SITE(149825)); t234909; });
(void)({ const Value t234910 = TX(9); set(x_95036, NM(28), t234910, SITE(149826)); t234910; });
(void)({ const Value t234911 = x_95036; ({ const Value t234912[] = {glue({f16282(({ const Value t234914 = ({ const Value t234913[] = {i_95034}; call(G.long_4315, undefined, t234913, uint32_t(1)); }); truthy(t234914) ? t234914 : lengthOf(a2_95040, SITE(149827)); }), ft_95045), TX(13952)}), Value((num(w_95038) - 4.0)), Value(12.0)}; invoke(t234911, NM(29), SITE(149828), t234912, uint32_t(3)); }); });
(void)({ const Value t234915 = TX(12); set(x_95036, NM(28), t234915, SITE(149829)); t234915; });
Value c2_95051 = element(get(get(self, NM(3526), SITE(149830)), NM(1391), SITE(149831)), i_95034);
if (truthy(get(c2_95051, NM(395), SITE(149832)))) {
(void)({ const Value t234916 = x_95036; ({ const Value t234917[] = {get(c2_95051, NM(395), SITE(149833)), Value(4.0), Value(12.0)}; invoke(t234916, NM(29), SITE(149834), t234917, uint32_t(3)); }); });
}
return undefined;
}
// function 143737
Value w16472(const Call& c) { Globals& G = *now_; (void)c;     Value e_95510 = c[0]; 
return Value((({ double t237046 = ({ double t237043 = ({ Value t237040 = ({ const Value t237037 = e_95510; ({ const Value t237038[] = {TX(2047), TX(52), TX(14017)}; invoke(t237037, NM(53), SITE(151677), t237038, uint32_t(3)); }); }); (num(t237040) * (truthy(({ const Value t237039[] = {e_95510, TX(2055), TX(14019), TX(54)}; call(G.at12_4388, undefined, t237039, uint32_t(4)); })) ? 0.3 : 1.0)); }); (t237043 * num(({ const Value t237041 = e_95510; ({ const Value t237042[] = {Value((-3.0)), Value(2.0)}; invoke(t237041, NM(377), SITE(151678), t237042, uint32_t(2)); }); }))); }); (t237046 * (0.5 + (0.5 * num(({ const Value t237044 = e_95510; ({ const Value t237045[] = {Value(40.0), Value(230.0)}; invoke(t237044, NM(395), SITE(151679), t237045, uint32_t(2)); }); }))))); }) * 1.1));
}
// function 143787
Value w16519(const Call& c) { (void)c;     Value e_95557 = c[0]; 
return Value((({ Value t237324 = ({ const Value t237320 = e_95557; ({ const Value t237321[] = {TX(3334), TX(57)}; invoke(t237320, NM(53), SITE(151811), t237321, uint32_t(2)); }); }); (num(t237324) * num(({ const Value t237322 = e_95557; ({ const Value t237323[] = {Value(0.0), Value(5.0)}; invoke(t237322, NM(377), SITE(151812), t237323, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143803
Value w16533(const Call& c) { (void)c;     Value e_95571 = c[0]; 
return Value((({ double t237427 = ({ Value t237424 = ({ const Value t237420 = e_95571; ({ const Value t237421[] = {TX(3334)}; invoke(t237420, NM(53), SITE(151862), t237421, uint32_t(1)); }); }); (num(t237424) * num(({ const Value t237422 = e_95571; ({ const Value t237423[] = {Value((-3.0)), Value(2.0)}; invoke(t237422, NM(377), SITE(151863), t237423, uint32_t(2)); }); }))); }); (t237427 * num(({ const Value t237425 = e_95571; ({ const Value t237426[] = {Value(52.0), Value(196.0)}; invoke(t237425, NM(395), SITE(151864), t237426, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143854
Value w16581(const Call& c) { Globals& G = *now_; (void)c;     Value e_95619 = c[0]; 
return Value(({ double t237837 = ({ double t237834 = ({ double t237833 = ({ Value t237831 = (equal(get(e_95619, NM(78), SITE(152030)), TX(42)) ? Value(1.0) : ({ const Value t237828[] = {e_95619, TX(14005), TX(14060), TX(175), TX(6572)}; call(G.at12_4388, undefined, t237828, uint32_t(5)); })); (num(t237831) * num(({ const Value t237829 = e_95619; ({ const Value t237830[] = {Value(2000.0)}; invoke(t237829, NM(197), SITE(152031), t237830, uint32_t(1)); }); }))); }); (t237833 * num(({ const Value t237832[] = {e_95619, Value(19.4), Value(21.6)}; call(G.hours_4389, undefined, t237832, uint32_t(3)); }))); }); (t237834 * (((equal(get(e_95619, NM(1900), SITE(152032)), Value(2.0)) || equal(get(e_95619, NM(1900), SITE(152033)), Value(5.0))) || equal(get(e_95619, NM(1900), SITE(152034)), Value(6.0))) ? 1.0 : 0.0)); }); (t237837 * num(({ const Value t237835 = e_95619; ({ const Value t237836[] = {Value(60.0), Value(330.0)}; invoke(t237835, NM(395), SITE(152035), t237836, uint32_t(2)); }); }))); }));
}
// function 143910
Value w16627(const Call& c) { (void)c;     Value e_95668 = c[0]; 
return Value(1.0);
}
// function 144005
Value w16673(const Call& c) { (void)c;     Value e_95719 = c[0]; 
return Value(({ double t238317 = ({ double t238316 = (equal(get(e_95719, NM(78), SITE(152275)), TX(34)) ? (0.02 + (0.6 * num(({ const Value t238311 = e_95719; ({ const Value t238312[] = {Value(2200.0)}; invoke(t238311, NM(197), SITE(152273), t238312, uint32_t(1)); }); })))) : (0.12 + (0.85 * num(({ const Value t238313 = e_95719; ({ const Value t238314[] = {Value(2200.0)}; invoke(t238313, NM(197), SITE(152274), t238314, uint32_t(1)); }); }))))); (t238316 * ({ double t238315 = (0.7 + (0.8 * num(get(e_95719, NM(3664), SITE(152276))))); (t238315 + (0.5 * num(get(e_95719, NM(326), SITE(152277))))); })); }); (t238317 * double(less(get(e_95719, NM(182), SITE(152278)), Value(1900.0), 0))); }));
}
// function 144026
Value w16691(const Call& c) { (void)c;     Value e_95737 = c[0]; 
return Value(({ Value t238442 = ({ const Value t238438 = e_95737; ({ const Value t238439[] = {TX(1799), TX(182), TX(52), TX(1903), TX(7992)}; invoke(t238438, NM(53), SITE(152343), t238439, uint32_t(5)); }); }); (num(t238442) * ({ double t238441 = ({ double t238440 = (num(get(e_95737, NM(3663), SITE(152344))) * 2.0); (t238440 + (num(get(e_95737, NM(3664), SITE(152345))) * 1.8)); }); (t238441 + (0.25 * num(get(e_95737, NM(263), SITE(152346))))); })); }));
}
// function 144038
Value w16703(const Call& c) { (void)c;     Value e_95749 = c[0]; 
return Value((({ Value t238514 = ({ Value t238510 = ({ Value t238509 = get(e_95749, NM(326), SITE(152380)); add(t238509, Value((0.9 * num(get(e_95749, NM(3664), SITE(152381)))))); }); add(t238510, Value((0.5 * num(get(e_95749, NM(3663), SITE(152382)))))); }); (num(t238514) * num(({ const Value t238513 = ({ const Value t238511 = e_95749; ({ const Value t238512[] = {TX(88), TX(1746), TX(7992), TX(199)}; invoke(t238511, NM(53), SITE(152383), t238512, uint32_t(4)); }); }); truthy(t238513) ? t238513 : Value(0.2); }))); }) * 1.2));
}
// i_ 144110
Value w16783(const Call& c) { (void)c;     Value z_95830 = c[0]; 
return (truthy(({ const Value t239056 = global(NM(1043), SITE(152694)); ({ const Value t239057[] = {z_95830}; invoke(t239056, NM(1222), SITE(152695), t239057, uint32_t(1)); }); })) ? z_95830 : Value(600.0));
}
// function 144323
Value w16807(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value far7_95906 = c.fn->held_()[0]; const Value t_95905 = c.fn->held_()[1];  Value r_95914 = c[0]; 
return Value((!truthy(({ const Value t239462 = ({ const Value t239459[] = {r_95914}; call(far7_95906, undefined, t239459, uint32_t(1)); }); truthy(t239462) ? t239462 : Value(((less(get(r_95914, NM(494), SITE(153051)), t_95905, 1) && less(get(r_95914, NM(115), SITE(153052)), Value(0.0), 2)) && (less(t_95905, get(r_95914, NM(871), SITE(153053)), 1) || less(({ const Value t239460 = self; ({ const Value t239461[] = {get(r_95914, NM(167), SITE(153054))}; invoke(t239460, NM(1888), SITE(153055), t239461, uint32_t(1)); }); }), Value(0.0), 2)))); })) || ({ ({ const Value t239463 = get(self, NM(12), SITE(153056)); ({ const Value t239464[] = {get(r_95914, NM(167), SITE(153057)), t_95905}; invoke(t239463, NM(179), SITE(153058), t239464, uint32_t(2)); }); }); (false); })));
}
// function 144457
Value w16828(const Call& c) { (void)c;   const Value old3_95982 = c.fn->held_()[0];  Value k2_95995 = c[0]; 
return Value(less(({ const Value t239753[] = {k2_95995}; call(old3_95982, undefined, t239753, uint32_t(1)); }), Value(64.0), 1));
}
// has 146368
Value w17065(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_96895 = c[0]; 
return ({ const Value t242742 = ({ const Value t242740 = global(NM(50), SITE(156105)); ({ const Value t242741[] = {get(self, NM(939), SITE(156106))}; invoke(t242740, NM(1296), SITE(156107), t242741, uint32_t(1)); }); }); ({ const Value t242743[] = {Value(function(w17066, "", 1, {g_96895}, 2))}; invoke(t242742, NM(55), SITE(156108), t242743, uint32_t(1)); }); });
}
// heading 147895
Value w17211(const Call& c) { (void)c;   const Value a2_97552 = c.fn->held_()[0];   
return a2_97552;
}
// yo 148492
Value f17297(double o_98098, Value far7_98078, double y02_98074, Value near13_98077) { 
return ((o_98098 < (-3.7)) ? add(far7_98078, Value((((o_98098 + 3.7) * (num(far7_98078) - y02_98074)) / 3.25))) : add(near13_98077, Value(((o_98098 * (num(near13_98077) - num(far7_98078))) / 3.7))));
}
// step 148680
Value w17318(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t246227 = c[0]; needObject(t246227); Value s2_98192 = get(t246227, NM(77), SITE(159067)); Value v_98193 = get(t246227, NM(167), SITE(159068)); Value dt_98194 = get(t246227, NM(2414), SITE(159069)); Value t246228 = get(t246227, NM(499), SITE(159070)); if (t246228.undef()) t246228 = Value(0.92); Value hold4_98195 = t246228; Value t246229 = get(t246227, NM(517), SITE(159071)); if (t246229.undef()) t246229 = Value(false); Value ask2_98196 = t246229; Value t246230 = get(t246227, NM(552), SITE(159072)); if (t246230.undef()) t246230 = Value(1.0); Value hand7_98197 = t246230; Value t246231 = get(t246227, NM(419), SITE(159073)); if (t246231.undef()) t246231 = Value(0.0); Value room8_98198 = t246231; Value t246232 = get(t246227, NM(518), SITE(159074)); if (t246232.undef()) t246232 = Value(60.0); Value tank3_98199 = t246232; Value t246233 = get(t246227, NM(1019), SITE(159075)); if (t246233.undef()) t246233 = Value(1.0); Value mode_98200 = t246233; Value t246234 = get(t246227, NM(450), SITE(159076)); if (t246234.undef()) t246234 = Value(false); Value low9_98201 = t246234; Value t246235 = get(t246227, NM(58), SITE(159077)); if (t246235.undef()) t246235 = Value(4.5); Value len2_98202 = t246235; Value t246236 = get(t246227, NM(1361), SITE(159078)); if (t246236.undef()) t246236 = Value(array()); Value things20_98203 = t246236; 
Value w_98204 = get(self, NM(4), SITE(159079)); Value tap_98205 = ({ const Value t246237 = ask2_98196; !truthy(t246237) ? t246237 : Value(!truthy(get(self, NM(1200), SITE(159080)))); }); Value span7_98206 = ({ const Value t246241 = ({ const Value t246238 = w_98204; ({ const Value t246239[] = {Value((num(s2_98192) - 1600.0)), ({ Value t246240 = add(s2_98192, get(G.FUEL_679, NM(379), SITE(159081))); add(t246240, get(G.STOP_672, NM(100), SITE(159082))); })}; invoke(t246238, NM(74), SITE(159083), t246239, uint32_t(2)); }); }); ({ const Value t246242[] = {Value(function(w17319, "", 1, {}, 2))}; invoke(t246241, NM(52), SITE(159084), t246242, uint32_t(1)); }); });
(void)({ const Value t246243 = ask2_98196; set(self, NM(1200), t246243, SITE(159085)); t246243; });
Value ahead3_98207 = ({ const Value t246248 = element(({ const Value t246246 = ({ const Value t246244 = span7_98206; ({ const Value t246245[] = {Value(function(w17320, "", 1, {s2_98192}, 2))}; invoke(t246244, NM(52), SITE(159086), t246245, uint32_t(1)); }); }); ({ const Value t246247[] = {Value(function(w17321, "", 2, {}, 2))}; invoke(t246246, NM(67), SITE(159087), t246247, uint32_t(1)); }); }), 0.0); truthy(t246248) ? t246248 : null; }); Value behind6_98208 = ({ const Value t246254 = ({ const Value t246253 = ({ const Value t246251 = ({ const Value t246249 = span7_98206; ({ const Value t246250[] = {Value(function(w17322, "", 1, {s2_98192}, 2))}; invoke(t246249, NM(52), SITE(159088), t246250, uint32_t(1)); }); }); ({ const Value t246252[] = {Value(function(w17323, "", 2, {}, 2))}; invoke(t246251, NM(67), SITE(159089), t246252, uint32_t(1)); }); }); invoke(t246253, NM(202), SITE(159090), nullptr, uint32_t(0)); }); truthy(t246254) ? t246254 : null; }); Value here3_98209 = ({ const Value t246257 = ({ const Value t246255 = span7_98206; ({ const Value t246256[] = {Value(function(w17324, "", 1, {s2_98192}, 2))}; invoke(t246255, NM(355), SITE(159091), t246256, uint32_t(1)); }); }); truthy(t246257) ? t246257 : null; });
Value back5_98210 = (truthy(({ const Value t246263 = ({ const Value t246260 = ({ const Value t246259 = ({ const Value t246258 = tap_98205; !truthy(t246258) ? t246258 : Value(less(v_98193, Value(0.3), 0)); }); !truthy(t246259) ? t246259 : behind6_98208; }); !truthy(t246260) ? t246260 : Value(((num(s2_98192) - num(get(behind6_98208, NM(77), SITE(159092)))) < 1500.0)); }); !truthy(t246263) ? t246263 : Value(!truthy(({ const Value t246262 = ahead3_98207; !truthy(t246262) ? t246262 : Value(({ double t246261 = (num(get(ahead3_98207, NM(77), SITE(159093))) - num(s2_98192)); (t246261 < (num(s2_98192) - num(get(behind6_98208, NM(77), SITE(159094))))); })); }))); })) ? behind6_98208 : null);
Value i_98211 = ({ const Value t246273 = ({ const Value t246266 = ({ const Value t246265 = here3_98209; truthy(t246265) ? t246265 : ({ const bool t246264 = less(v_98193, Value((-0.3)), 0); !t246264 ? Value(t246264) : behind6_98208; }); }); truthy(t246266) ? t246266 : back5_98210; }); truthy(t246273) ? t246273 : (truthy(({ const Value t246272 = ({ const Value t246270 = ({ const Value t246267 = behind6_98208; !truthy(t246267) ? t246267 : Value(equal(behind6_98208, get(self, NM(1271), SITE(159095)))); }); !truthy(t246270) ? t246270 : ({ const Value t246269 = get(self, NM(363), SITE(159096)); truthy(t246269) ? t246269 : ({ const Value t246268 = low9_98201; !truthy(t246268) ? t246268 : Value(equal(get(behind6_98208, NM(56), SITE(159097)), TX(40))); }); }); }); !truthy(t246272) ? t246272 : Value(({ double t246271 = (num(s2_98192) - num(get(behind6_98208, NM(77), SITE(159098)))); (t246271 < (truthy(ahead3_98207) ? 500.0 : 1500.0)); })); })) ? behind6_98208 : ahead3_98207); });
if (truthy(({ const Value t246274 = i_98211; !truthy(t246274) ? t246274 : Value(!equal(i_98211, get(self, NM(1271), SITE(159099)))); }))) {
{
(void)({ const Value t246275 = i_98211; set(self, NM(1271), t246275, SITE(159100)); t246275; });
(void)({ const Value t246280 = ({ const Value t246279 = ({ const bool t246277 = less(v_98193, Value((-0.3)), 0); !t246277 ? Value(t246277) : ({ const Value t246276 = get(self, NM(363), SITE(159101)); truthy(t246276) ? t246276 : get(self, NM(2870), SITE(159102)); }); }); truthy(t246279) ? t246279 : Value(({ Value t246278 = get(self, NM(494), SITE(159103)); equal(t246278, get(i_98211, NM(56), SITE(159104))); })); }); set(self, NM(363), t246280, SITE(159105)); t246280; });
(void)({ const bool t246281 = false; set(self, NM(2870), Value(t246281), SITE(159106)); t246281; });
if (truthy(get(self, NM(363), SITE(159107)))) {
(void)({ const Value t246282 = null; set(self, NM(494), t246282, SITE(159108)); t246282; });
}
}
}
if (equal(({ Value t246284; t246284 = ({ const Value t246285 = i_98211; if (t246285.none()) goto L246283; get(t246285, NM(56), SITE(159109)); }); L246283: t246284; }), TX(41))) {
(void)(mode_98200 = Value(1.0));
}
if (!truthy(i_98211)) {
{
if (truthy(tap_98205)) {
(void)({ const Value t246286 = null; set(self, NM(494), t246286, SITE(159110)); t246286; });
}
(void)({ const bool t246287 = false; set(self, NM(431), Value(t246287), SITE(159111)); t246287; });
(void)({ const Value t246288 = self; ({ const Value t246289[] = {Value(0.0), v_98193, dt_98194, hold4_98195, s2_98192, Value(false)}; invoke(t246288, NM(1192), SITE(159112), t246289, uint32_t(6)); }); });
(void)({ const bool t246290 = false; set(self, NM(363), Value(t246290), SITE(159113)); t246290; });
return ({ const Value t246291 = made(SHAPE(2398), {TX(203), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(441), t246291, SITE(159114)); t246291; });
}
}
double d_98212 = (num(s2_98192) - num(get(i_98211, NM(77), SITE(159115)))); double a2_98213 = std::fabs(d_98212); double gate3_98214 = (-Jmax(95.0, ({ double t246292 = (num(get(G.STOP_672, NM(100), SITE(159116))) - 12.0); Jmin(t246292, (26.0 + (num(v_98193) * 2.6))); })));
if (truthy(({ const Value t246293 = tap_98205; !truthy(t246293) ? t246293 : Value(!truthy(get(self, NM(431), SITE(159117)))); }))) {
{
if (truthy(({ const Value t246296 = ({ const Value t246295 = ({ const bool t246294 = !truthy(get(self, NM(363), SITE(159118))); !t246294 ? Value(t246294) : get(self, NM(494), SITE(159119)); }); !truthy(t246295) ? t246295 : Value((d_98212 > gate3_98214)); }); !truthy(t246296) ? t246296 : Value(less(v_98193, Value(1.0), 1)); }))) {
(void)({ const Value t246297 = null; set(self, NM(494), t246297, SITE(159120)); t246297; });
} else {
{
(void)({ const bool t246298 = !truthy(get(self, NM(363), SITE(159121))); set(self, NM(363), Value(t246298), SITE(159122)); t246298; });
(void)({ const Value t246299 = null; set(self, NM(494), t246299, SITE(159123)); t246299; });
if (truthy(({ const Value t246301 = ({ const Value t246300 = get(self, NM(363), SITE(159124)); !truthy(t246300) ? t246300 : Value(less(v_98193, Value(1.0), 1)); }); !truthy(t246301) ? t246301 : Value((d_98212 > gate3_98214)); }))) {
(void)({ const Value t246302 = self; invoke(t246302, NM(417), SITE(159125), nullptr, uint32_t(0)); });
}
}
}
if (!truthy(get(self, NM(494), SITE(159126)))) {
(void)({ const bool t246303 = false; set(self, NM(2870), Value(t246303), SITE(159127)); t246303; });
}
}
}
if (truthy(({ const Value t246306 = ({ const Value t246305 = ({ const Value t246304 = get(self, NM(363), SITE(159128)); !truthy(t246304) ? t246304 : Value(!truthy(get(self, NM(431), SITE(159129)))); }); !truthy(t246305) ? t246305 : Value(less(v_98193, Value(1.0), 1)); }); !truthy(t246306) ? t246306 : Value((d_98212 > gate3_98214)); }))) {
(void)({ const Value t246307 = self; invoke(t246307, NM(417), SITE(159130), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t246308 = get(self, NM(2870), SITE(159131)); !truthy(t246308) ? t246308 : Value(less(v_98193, Value((-0.3)), 0)); }))) {
{
(void)({ const bool t246309 = true; set(self, NM(363), Value(t246309), SITE(159132)); t246309; });
(void)({ const bool t246310 = false; set(self, NM(2870), Value(t246310), SITE(159133)); t246310; });
(void)({ const Value t246311 = null; set(self, NM(494), t246311, SITE(159134)); t246311; });
}
}
if (truthy(get(self, NM(431), SITE(159135)))) {
(void)({ const Value t246312 = null; set(self, NM(494), t246312, SITE(159136)); t246312; });
}
Value wants_98215 = ({ const Value t246313 = get(self, NM(363), SITE(159137)); truthy(t246313) ? t246313 : get(self, NM(2870), SITE(159138)); });
if (less(Value(a2_98213), get(G.STOP_672, NM(100), SITE(159139)), 1)) {
{
if (truthy(({ const Value t246314 = get(self, NM(431), SITE(159140)); !truthy(t246314) ? t246314 : Value(less(v_98193, Value(0.0), 1)); }))) {
(void)({ const bool t246315 = false; set(self, NM(363), Value(t246315), SITE(159141)); t246315; });
}
(void)({ const bool t246316 = false; set(self, NM(431), Value(t246316), SITE(159142)); t246316; });
}
} else {
if (!truthy(get(self, NM(431), SITE(159143)))) {
{
if (((less(v_98193, Value(0.0), 1) && (d_98212 < gate3_98214)) && !truthy(get(self, NM(1186), SITE(159144))))) {
{
if (truthy(({ const Value t246319 = get(self, NM(363), SITE(159145)); truthy(t246319) ? t246319 : ({ const Value t246318 = ({ const Value t246317 = mode_98200; !truthy(t246317) ? t246317 : Value(less(v_98193, Value(8.0), 0)); }); !truthy(t246318) ? t246318 : Value((d_98212 > (-180.0))); }); }))) {
(void)({ const bool t246320 = true; set(self, NM(431), Value(t246320), SITE(159146)); t246320; });
}
}
} else {
if (truthy(({ const bool t246323 = (less(v_98193, Value(0.0), 0) && (d_98212 > 95.0)); !t246323 ? Value(t246323) : ({ const Value t246322 = wants_98215; truthy(t246322) ? t246322 : ({ const Value t246321 = low9_98201; !truthy(t246321) ? t246321 : Value(equal(get(i_98211, NM(56), SITE(159147)), TX(40))); }); }); }))) {
(void)({ const bool t246324 = true; set(self, NM(431), Value(t246324), SITE(159148)); t246324; });
}
}
}
}
}
if (truthy(({ const Value t246326 = ({ const Value t246325 = get(self, NM(431), SITE(159149)); !truthy(t246325) ? t246325 : Value((d_98212 > (num(get(G.STOP_672, NM(100), SITE(159150))) - 8.0))); }); !truthy(t246326) ? t246326 : Value(less(v_98193, Value(0.0), 1)); }))) {
{
(void)({ const bool t246327 = false; set(self, NM(363), Value(t246327), SITE(159151)); t246327; });
}
}
(void)({ const Value t246328 = self; ({ const Value t246329[] = {Value(d_98212), v_98193, dt_98194, hold4_98195, s2_98192, ({ const Value t246333 = get(self, NM(431), SITE(159152)); truthy(t246333) ? t246333 : ({ const Value t246332 = ({ const Value t246331 = ({ const Value t246330 = get(self, NM(363), SITE(159153)); !truthy(t246330) ? t246330 : Value(!truthy(get(self, NM(1186), SITE(159154)))); }); !truthy(t246331) ? t246331 : Value(less(v_98193, Value(0.0), 1)); }); !truthy(t246332) ? t246332 : Value((d_98212 < gate3_98214)); }); })}; invoke(t246328, NM(1192), SITE(159155), t246329, uint32_t(6)); }); });
(void)({ const Value t246334 = self; ({ const Value t246335[] = {s2_98192, v_98193, dt_98194, Value(d_98212), len2_98202, things20_98203, get(i_98211, NM(56), SITE(159156))}; invoke(t246334, NM(2757), SITE(159157), t246335, uint32_t(7)); }); });
double near13_98216 = (truthy(({ const Value t246336 = get(self, NM(431), SITE(159159)); truthy(t246336) ? t246336 : Value((a2_98213 < 250.0)); })) ? (Jmax(0.0, (1.0 - (Jmax(0.0, (a2_98213 - 20.0)) / 230.0))) * (truthy(get(self, NM(431), SITE(159158))) ? 1.0 : 0.6)) : 0.0); Value out10_98217 = made(SHAPE(2398), {TX(203), Value(0.0), Value(near13_98216), Value(false), Value((-1.0)), Value(0.0), Value((num(get(i_98211, NM(77), SITE(159160))) - num(s2_98192))), i_98211});
(void)({ const Value t246337 = out10_98217; set(self, NM(441), t246337, SITE(159161)); t246337; });
if (equal(mode_98200, Value(0.0))) {
{
Value at14_98227 = ({ const bool t246338 = less(Value(std::fabs(num(v_98193))), get(G.FUEL_679, NM(523), SITE(159162)), 0); !t246338 ? Value(t246338) : get(self, NM(431), SITE(159163)); });
(void)({ const Value t246339 = (truthy(at14_98227) ? add(get(self, NM(122), SITE(159164)), dt_98194) : Value(0.0)); set(self, NM(122), t246339, SITE(159165)); t246339; });
Value f3_98228 = ({ const Value t246340[] = {w_98204, Value((num(s2_98192) - (num(v_98193) * num(dt_98194)))), s2_98192, dt_98194, made(SHAPE(2399), {({ const Value t246341 = at14_98227; !truthy(t246341) ? t246341 : Value(less(get(self, NM(122), SITE(159166)), Value(0.7), 1)); }), room8_98198, tank3_98199})}; call(G.fuelStop_5975, undefined, t246340, uint32_t(5)); });
(void)({ const Value t246345 = (truthy(({ const Value t246344 = get(self, NM(431), SITE(159169)); !truthy(t246344) ? t246344 : Value((d_98212 < (-num(get(G.FUEL_679, NM(519), SITE(159170)))))); })) ? TX(2748) : (truthy(({ const Value t246343 = ({ const Value t246342 = wants_98215; !truthy(t246342) ? t246342 : Value(!truthy(get(self, NM(431), SITE(159168)))); }); !truthy(t246343) ? t246343 : Value((d_98212 > gate3_98214)); })) ? TX(13965) : get(f3_98228, NM(520), SITE(159167)))); set(out10_98217, NM(520), t246345, SITE(159171)); t246345; });
(void)({ const Value t246346 = get(f3_98228, NM(521), SITE(159172)); set(out10_98217, NM(521), t246346, SITE(159173)); t246346; });
(void)({ const bool t246347 = less(get(f3_98228, NM(521), SITE(159174)), Value(0.0), 1); set(out10_98217, NM(3713), Value(t246347), SITE(159175)); t246347; });
if (!equal(get(f3_98228, NM(520), SITE(159176)), TX(203))) {
(void)({ const Value t246348 = get(f3_98228, NM(12), SITE(159177)); set(out10_98217, NM(12), t246348, SITE(159178)); t246348; });
}
(void)({ const Value t246352 = (truthy(({ const bool t246351 = (equal(get(out10_98217, NM(520), SITE(159181)), TX(205)) || equal(get(out10_98217, NM(520), SITE(159182)), TX(206))); t246351 ? Value(t246351) : ({ const Value t246350 = ({ const Value t246349 = get(self, NM(363), SITE(159183)); !truthy(t246349) ? t246349 : Value(!truthy(get(self, NM(431), SITE(159184)))); }); !truthy(t246350) ? t246350 : Value((d_98212 < (-num(get(G.STOP_672, NM(100), SITE(159185)))))); }); })) ? Value(Jmax(0.0, ((-num(get(G.STOP_672, NM(100), SITE(159179)))) - d_98212))) : get(f3_98228, NM(12), SITE(159180))); set(out10_98217, NM(3787), t246352, SITE(159186)); t246352; });
(void)({ const Value t246353 = get(f3_98228, NM(525), SITE(159187)); set(out10_98217, NM(525), t246353, SITE(159188)); t246353; });
if (truthy(get(f3_98228, NM(522), SITE(159189)))) {
(void)({ const Value t246354 = get(f3_98228, NM(522), SITE(159190)); set(out10_98217, NM(522), t246354, SITE(159191)); t246354; });
}
return out10_98217;
}
}
if (truthy(({ const Value t246355 = get(self, NM(431), SITE(159192)); !truthy(t246355) ? t246355 : Value(equal(get(i_98211, NM(56), SITE(159193)), TX(41))); }))) {
{
(void)({ const double t246356 = 0.0; set(out10_98217, NM(883), Value(t246356), SITE(159194)); t246356; });
{ double q2_98229 = 1.0;
for (; ({ double t246358 = q2_98229; less(Value(t246358), get(G.STOP_672, NM(875), SITE(159195)), 0); }); (q2_98229 = (q2_98229 + 1.0))) {
if (({ double t246361 = std::fabs((num(({ const Value t246359[] = {i_98211, Value(q2_98229)}; call(G.dockAt_678, undefined, t246359, uint32_t(2)); })) - num(s2_98192))); (t246361 < std::fabs((num(({ const Value t246360[] = {i_98211, get(out10_98217, NM(883), SITE(159196))}; call(G.dockAt_678, undefined, t246360, uint32_t(2)); })) - num(s2_98192)))); })) {
(void)({ const double t246362 = q2_98229; set(out10_98217, NM(883), Value(t246362), SITE(159197)); t246362; });
}
} }
(void)({ const Value t246363 = ((d_98212 < (-num(get(G.STOP_672, NM(504), SITE(159201))))) ? TX(2748) : (less(Value(d_98212), get(G.STOP_672, NM(504), SITE(159200)), 1) ? TX(4726) : ((((std::fabs(num(v_98193)) < 0.3) && less(Value(std::fabs(d_98212)), get(G.REST4_4492, NM(197), SITE(159198)), 2)) && less(get(self, NM(854), SITE(159199)), Value(12.0), 1)) ? TX(41) : TX(26)))); set(out10_98217, NM(520), t246363, SITE(159202)); t246363; });
(void)({ const double t246364 = ((d_98212 < (-num(get(G.REST4_4492, NM(197), SITE(159206))))) ? ((-num(get(G.REST4_4492, NM(197), SITE(159203)))) - d_98212) : (less(Value(d_98212), get(G.REST4_4492, NM(197), SITE(159205)), 1) ? (num(get(G.REST4_4492, NM(197), SITE(159204))) - d_98212) : 0.0)); set(out10_98217, NM(3787), Value(t246364), SITE(159207)); t246364; });
return out10_98217;
}
}
if (truthy(get(self, NM(431), SITE(159208)))) {
{
double n3_98230 = (-1.0); double best2_98231 = 1000000000.0;
{ double q2_98234 = 0.0;
for (; ({ double t246366 = q2_98234; less(Value(t246366), get(G.STOP_672, NM(875), SITE(159209)), 0); }); (q2_98234 = (q2_98234 + 1.0))) {
{
double e_98235 = (num(({ const Value t246367[] = {i_98211, Value(q2_98234)}; call(G.dockAt_678, undefined, t246367, uint32_t(2)); })) - num(s2_98192));
if (((e_98235 > (-num(get(G.STOP_672, NM(197), SITE(159210))))) && (e_98235 < best2_98231))) {
{
(void)(best2_98231 = e_98235);
(void)(n3_98230 = q2_98234);
}
}
}
} }
if ((n3_98230 < 0.0)) {
{
(void)(n3_98230 = (num(get(G.STOP_672, NM(875), SITE(159211))) - 1.0));
(void)(best2_98231 = (num(({ const Value t246368[] = {i_98211, Value(n3_98230)}; call(G.dockAt_678, undefined, t246368, uint32_t(2)); })) - num(s2_98192)));
}
}
(void)({ const double t246369 = n3_98230; set(out10_98217, NM(883), Value(t246369), SITE(159212)); t246369; });
(void)({ const double t246370 = best2_98231; set(out10_98217, NM(3787), Value(t246370), SITE(159213)); t246370; });
bool still12_98232 = (std::fabs(num(v_98193)) < 0.15); bool on13_98233 = ((still12_98232 && ({ double t246371 = std::fabs(best2_98231); less(Value(t246371), get(G.STOP_672, NM(197), SITE(159214)), 2); })) && (std::fabs(({ Value t246372 = get(self, NM(854), SITE(159215)); (num(t246372) - num(get(G.STOP_672, NM(854), SITE(159216)))); })) < 0.7));
(void)({ const Value t246373 = ((d_98212 < (-num(get(G.STOP_672, NM(504), SITE(159218))))) ? TX(2748) : (less(Value(d_98212), get(G.STOP_672, NM(504), SITE(159217)), 1) ? TX(4726) : TX(26))); set(out10_98217, NM(520), t246373, SITE(159219)); t246373; });
if (on13_98233) {
{
(void)({ const Value t246374 = (less(hand7_98197, Value(0.5), 1) ? (less(room8_98198, Value(0.05), 0) ? TX(658) : TX(657)) : TX(656)); set(out10_98217, NM(520), t246374, SITE(159220)); t246374; });
(void)({ const Value t246375 = (less(hand7_98197, Value(0.5), 1) ? add(get(self, NM(122), SITE(159221)), dt_98194) : Value(0.0)); set(self, NM(122), t246375, SITE(159222)); t246375; });
if ((equal(get(out10_98217, NM(520), SITE(159223)), TX(657)) && ({ Value t246376 = get(self, NM(122), SITE(159224)); less(t246376, get(G.STOP_672, NM(932), SITE(159225)), 1); }))) {
{
(void)({ const double t246377 = Jmin(num(room8_98198), (num(get(G.FUEL_679, NM(948), SITE(159226))) * num(dt_98194))); set(out10_98217, NM(521), Value(t246377), SITE(159227)); t246377; });
(void)({ const bool t246378 = true; set(out10_98217, NM(3713), Value(t246378), SITE(159228)); t246378; });
(void)({ const double t246380 = ({ Value t246379 = get(out10_98217, NM(521), SITE(159229)); (num(t246379) * num(get(i_98211, NM(477), SITE(159230)))); }); set(out10_98217, NM(525), Value(t246380), SITE(159231)); t246380; });
}
}
}
} else {
(void)({ const double t246381 = 0.0; set(self, NM(122), Value(t246381), SITE(159232)); t246381; });
}
return out10_98217;
}
}
(void)({ const double t246382 = 0.0; set(self, NM(122), Value(t246382), SITE(159233)); t246382; });
double to_98218 = ((-num(get(G.STOP_672, NM(100), SITE(159234)))) - d_98212);
if (((d_98212 > gate3_98214) && (d_98212 < 1500.0))) {
{
(void)({ const Value t246384 = (truthy(({ const bool t246383 = (d_98212 > 0.0); t246383 ? Value(t246383) : wants_98215; })) ? TX(13965) : TX(203)); set(out10_98217, NM(520), t246384, SITE(159235)); t246384; });
(void)({ const double t246385 = (d_98212 - gate3_98214); set(out10_98217, NM(3787), Value(t246385), SITE(159236)); t246385; });
if ((((d_98212 > 0.0) && (!truthy(low9_98201) || equal(get(i_98211, NM(56), SITE(159237)), TX(41)))) && !truthy(wants_98215))) {
(void)({ const Value t246386 = TX(203); set(out10_98217, NM(520), t246386, SITE(159238)); t246386; });
}
}
} else {
if (less(Value(to_98218), (equal(get(i_98211, NM(56), SITE(159241)), TX(41)) ? get(G.REST4_4492, NM(379), SITE(159239)) : get(G.FUEL_679, NM(379), SITE(159240))), 0)) {
{
(void)({ const Value t246387 = (less(Value(to_98218), get(G.FUEL_679, NM(371), SITE(159242)), 0) ? TX(205) : TX(206)); set(out10_98217, NM(520), t246387, SITE(159243)); t246387; });
(void)({ const double t246388 = Jmax(0.0, to_98218); set(out10_98217, NM(3787), Value(t246388), SITE(159244)); t246388; });
}
}
}
return out10_98217;
}
// constructor 148874
Value w17332(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246454 = self; invoke(t246454, NM(178), SITE(159305), nullptr, uint32_t(0)); });
return self;
}
// rare 149354
Value w17365(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_98433 = ({ const Value t247071 = ({ Value t247068; t247068 = ({ const Value t247069 = get(self, NM(3526), SITE(159920)); const Value t247070 = get(t247069, NM(2210), SITE(159921)); if (t247070.none()) goto L247067; call(t247070, t247069, nullptr, uint32_t(0)); }); L247067: t247068; }); truthy(t247071) ? t247071 : Value(object()); });
return Value((less(({ const Value t247072 = get(c2_98433, NM(395), SITE(159922)); truthy(t247072) ? t247072 : Value(2010.0); }), Value(1990.0), 0) || less(({ const Value t247073 = get(c2_98433, NM(1841), SITE(159923)); truthy(t247073) ? t247073 : Value(0.0); }), Value(380.0), 1)));
}
// draw4 150046
Value f17439(Value P14_98749, Value X_98750, Value Y_98751, Value x_98639, Value soft9_98662) { 
(void)({ const Value t248345 = x_98639; invoke(t248345, NM(31), SITE(161615), nullptr, uint32_t(0)); });
(void)({ const Value t248346 = soft9_98662; set(x_98639, NM(158), t248346, SITE(161616)); t248346; });
(void)({ const double t248347 = 1.2; set(x_98639, NM(162), Value(t248347), SITE(161617)); t248347; });
(void)({ const Value t248348 = TX(82); set(x_98639, NM(156), t248348, SITE(161618)); t248348; });
(void)({ const Value t248349 = x_98639; invoke(t248349, NM(159), SITE(161619), nullptr, uint32_t(0)); });
(void)({ const Value t248350 = P14_98749; ({ const Value t248351[] = {Value(function(w17440, "", 2, {x_98639, X_98750, Y_98751}, 2))}; invoke(t248350, NM(21), SITE(161620), t248351, uint32_t(1)); }); });
(void)({ const Value t248352 = x_98639; invoke(t248352, NM(163), SITE(161621), nullptr, uint32_t(0)); });
(void)({ const Value t248353 = x_98639; invoke(t248353, NM(38), SITE(161622), nullptr, uint32_t(0)); });
return undefined;
}
// Y 150401
Value f17481(double v2_98894, double top2_98869, double foot8_98870) { Globals& G = *now_; 
return ({ const Value t248742[] = {Value(top2_98869), Value(foot8_98870), Value(v2_98894)}; call(G.mix16_4540, undefined, t248742, uint32_t(3)); });
}
// yes 150526
Value w17491(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t248782 = ({ const Value t248781 = self; invoke(t248781, NM(3848), SITE(161933), nullptr, uint32_t(0)); }); equal(t248782, get(G.NAMES10_4544, NM(3846), SITE(161934))); }) ? 1.0 : 0.0));
}
// only 151830
Value w17654(const Call& c) { Globals& G = *now_; (void)c;     Value x_99147 = c[0]; 
return ({ const Value t249248 = ({ const Value t249247[] = {x_99147}; call(G.know_4577, undefined, t249247, uint32_t(1)); }); !truthy(t249248) ? t249248 : Value(equal(get(get(x_99147, NM(217), SITE(162398)), NM(3865), SITE(162399)), TX(2451))); });
}
// lines 151834
Value w17656(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14815)}), listed({TX(2451), TX(14816), TX(14817)}), listed({TX(2), TX(14818)}), listed({TX(2451), TX(14819), TX(6407)}), listed({TX(2451), TX(14820), TX(6407)}), listed({TX(2451), TX(14821), TX(14822)})});
}
// none 152203
Value w17757(const Call& c) { (void)c;      
return TX(15223);
}
// tease 152246
Value w17771(const Call& c) { (void)c;      
return TX(15282);
}
// carName 152688
Value w17841(const Call& c) { Globals& G = *now_; (void)c;     Value i_99360 = c[0]; 
return ({ const Value t249432 = ({ Value t249430; t249430 = ({ const Value t249431 = element(G.T3_4615, i_99360); if (t249431.none()) goto L249429; get(t249431, NM(64), SITE(162690)); }); L249429: t249430; }); truthy(t249432) ? t249432 : add(TX(15335), i_99360); });
}
// shortK 152948
Value w17900(const Call& c) { Globals& G = *now_; (void)c;     Value i_99463 = c[0]; 
return Value((truthy(element(G.T3_4615, i_99463)) ? (1.0 - ({ double t249621 = ({ double t249620 = G.SHORT4_4701; (t249620 / (num(element(get(element(G.T3_4615, i_99463), NM(1861), SITE(162811)), 2.0)) / 3.6)); }); (t249621 / num(element(get(element(G.T3_4615, i_99463), NM(1860), SITE(162812)), 2.0))); })) : 1.0));
}
// expected 152953
Value w17907(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99477 = c[0]; Value t249641 = c[1]; if (t249641.undef()) t249641 = Value(2.0); Value dist_99478 = t249641; Value t249642 = c[2]; if (t249642.undef()) t249642 = TX(2); Value ground5_99479 = t249642; 
Value l_99480 = ({ const Value t249643[] = {car3_99477, dist_99478, ground5_99479}; call(G.lastRuns_4706, undefined, t249643, uint32_t(3)); }); Value own22_99481 = (truthy(get(car3_99477, NM(151), SITE(162827))) ? Value(1.0) : ({ const Value t249644[] = {get(car3_99477, NM(110), SITE(162826))}; call(G.shortK_4702, undefined, t249644, uint32_t(1)); }));
if (truthy(ground5_99479)) {
return (truthy(lengthOf(l_99480, SITE(162829))) ? f17908(l_99480) : Value(({ Value t249647 = ({ const Value t249645[] = {car3_99477, dist_99478}; call(G.expected_4707, undefined, t249645, uint32_t(2)); }); (num(t249647) * num(({ const Value t249646[] = {get(car3_99477, NM(110), SITE(162828)), dist_99478, ground5_99479}; call(G.over19_4699, undefined, t249646, uint32_t(3)); }))); })));
}
if (truthy(lengthOf(l_99480, SITE(162830)))) {
return f17908(l_99480);
}
for (Walk t249648(listed({Value(2.0), Value(0.0), Value(1.0), Value(3.0)})); t249648.next();) { Value d_99487 = t249648.now();
if (!equal(d_99487, dist_99478)) {
{
Value o_99488 = ({ const Value t249649[] = {car3_99477, d_99487}; call(G.lastRuns_4706, undefined, t249649, uint32_t(2)); });
if (less(lengthOf(o_99488, SITE(162831)), Value(2.0), 3)) {
return Value(({ double t249655 = ({ double t249654 = (({ double t249653 = ({ Value t249651 = f17908(o_99488); (num(t249651) * num(element(get(({ Value t249650 = G.T3_4615; element(t249650, get(car3_99477, NM(110), SITE(162832))); }), NM(1860), SITE(162833)), dist_99478))); }); (t249653 / num(element(get(({ Value t249652 = G.T3_4615; element(t249652, get(car3_99477, NM(110), SITE(162834))); }), NM(1860), SITE(162835)), d_99487))); }) * 1.004); (t249654 * (equal(d_99487, Value(2.0)) ? (1.0 / num(own22_99481)) : 1.0)); }); (t249655 * num((equal(dist_99478, Value(2.0)) ? own22_99481 : Value(1.0)))); }));
}
}
}
}
double w_99483 = std::sin(({ double t249660 = ({ double t249658 = (num((equal(get(car3_99477, NM(49), SITE(162837)), TX(15345)) ? Value(7.0) : ({ const Value t249656 = get(car3_99477, NM(49), SITE(162836)); truthy(t249656) ? t249656 : Value(1.0); }))) * 12.9898); (t249658 + (num(lengthOf(({ const Value t249657[] = {car3_99477}; call(G.setting_4696, undefined, t249657, uint32_t(1)); }), SITE(162838))) * 4.1)); }); (t249660 + (num(({ const Value t249659 = get(car3_99477, NM(1921), SITE(162839)); truthy(t249659) ? t249659 : Value(1.0); })) * 31.0)); }));
return Value(({ double t249663 = ({ double t249661 = f4984(car3_99477, dist_99478, undefined); (t249661 * num((equal(dist_99478, Value(2.0)) ? own22_99481 : Value(1.0)))); }); (t249663 * (1.0 + ((0.01 + (0.02 * w_99483)) * (1.0 - (num(({ const Value t249662 = get(car3_99477, NM(1972), SITE(162840)); truthy(t249662) ? t249662 : Value(0.0); })) / 100.0))))); }));
}
// function 153685
Value w18097(const Call& c) { (void)c;   const Value id_99721 = c.fn->held_()[0];  Value x_99723 = c[0]; 
return Value(({ Value t250123 = get(x_99723, NM(49), SITE(163189)); equal(t250123, Value(num(id_99721))); }));
}
// price 154452
Value w18182(const Call& c) { (void)c;      
return Value(750.0);
}
// carOf 154517
Value w18209(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100032 = c[0]; 
Value e_100033 = get(s2_100032, NM(2034), SITE(164120));
return (equal(get(e_100033, NM(2097), SITE(164124)), TX(3290)) ? get(s2_100032, NM(2026), SITE(164121)) : ({ const Value t251344 = get(e_100033, NM(910), SITE(164122)); truthy(t251344) ? t251344 : ({ const Value t251343[] = {s2_100032, get(e_100033, NM(2097), SITE(164123))}; call(G.own7_4714, undefined, t251343, uint32_t(2)); }); }));
}
// refsOf 155525
Value w18253(const Call& c) { (void)c;     Value s2_100130 = c[0]; 
return ({ Arr* t251538 = array(3); spread(t251538, (truthy(get(s2_100130, NM(2026), SITE(164304))) ? listed({TX(3290)}) : Value(array()))); spread(t251538, ({ const Value t251539 = get(s2_100130, NM(1391), SITE(164305)); ({ const Value t251540[] = {Value(function(w18254, "", 1, {}, 2))}; invoke(t251539, NM(16), SITE(164306), t251540, uint32_t(1)); }); })); spread(t251538, ({ const Value t251541 = get(s2_100130, NM(2032), SITE(164307)); ({ const Value t251542[] = {Value(function(w18255, "", 2, {}, 2))}; invoke(t251541, NM(16), SITE(164308), t251542, uint32_t(1)); }); })); Value{t251538}; });
}
// function 155617
Value w18285(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100185 = c[0]; 
return ({ const Value t251737[] = {get(c2_100185, NM(110), SITE(164547))}; call(G.roadable_4686, undefined, t251737, uint32_t(1)); });
}
// function 155794
Value w18396(const Call& c) { (void)c;     Value x_100408 = c[0]; 
return element(x_100408, 1.0);
}
// LIVE 156202
Value w18480(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE5_4895;
}
// function 156967
Value w18549(const Call& c) { (void)c;   const Value B12_100772 = c.fn->held_()[0];  Value a2_100774 = c[0]; Value b_100775 = c[1]; Value i_100776 = c[2]; 
return (({ double t253944 = ({ double t253940 = ({ Value t253938 = element(b_100775, 2.0); (num(t253938) - num(element(b_100775, 0.0))); }); (t253940 * ({ Value t253939 = element(b_100775, 3.0); (num(t253939) - num(element(b_100775, 1.0))); })); }); (t253944 > ({ double t253943 = ({ Value t253941 = element(element(B12_100772, a2_100774), 2.0); (num(t253941) - num(element(element(B12_100772, a2_100774), 0.0))); }); (t253943 * ({ Value t253942 = element(element(B12_100772, a2_100774), 3.0); (num(t253942) - num(element(element(B12_100772, a2_100774), 1.0))); })); })); }) ? i_100776 : a2_100774);
}
// S15 157324
Value w18592(const Call& c) { Globals& G = *now_; (void)c;     Value t_100897 = c[0]; Value a2_100898 = c[1]; Value b_100899 = c[2]; 
return ({ const Value t254217[] = {Value(({ double t254218 = (num(t_100897) - num(a2_100898)); (t254218 / (num(b_100899) - num(a2_100898))); }))}; call(G.ease13_4915, undefined, t254217, uint32_t(1)); });
}
// HIGH 157419
Value w18615(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH6_4949);
}
// stands3 158099
Value w18692(const Call& c) { Globals& G = *now_; (void)c;     Value p_101096 = c[0]; Value G16_101097 = c[1]; Value up6_101098 = c[2]; Value a2_101099 = c[3]; 
Value deck4_101100 = ({ Value t254719; t254719 = ({ const Value t254720 = a2_101099; if (t254720.none()) goto L254718; get(t254720, NM(1145), SITE(167503)); }); L254718: t254719; });
if (truthy(({ const Value t254723 = ({ const Value t254722 = ({ const Value t254721[] = {G16_101097}; call(G.fits_4962, undefined, t254721, uint32_t(1)); }); !truthy(t254722) ? t254722 : Value(!equal(deck4_101100, ({ 0.0; undefined; }))); }); !truthy(t254723) ? t254723 : Value(((num(up6_101098) - num(deck4_101100)) > 0.04)); }))) {
for (Walk t254724(get(G16_101097, NM(1701), SITE(167504))); t254724.next();) { Value m3_101101 = t254724.now();
(void)({ const Value t254725 = p_101096; ({ const Value t254726[] = {m3_101101, deck4_101100, Value(function(w18693, "", 1, {up6_101098, deck4_101100, G16_101097}, 2))}; invoke(t254725, NM(431), SITE(167505), t254726, uint32_t(3)); }); });
}
} else {
if (equal(get(G16_101097, NM(56), SITE(167506)), TX(1226))) {
(void)({ const Value t254727 = p_101096; ({ const Value t254728[] = {get(G16_101097, NM(1915), SITE(167507)), Value(0.0), Value(function(w18694, "", 1, {up6_101098, G16_101097}, 2))}; invoke(t254727, NM(431), SITE(167508), t254728, uint32_t(3)); }); });
} else {
if (!truthy(({ const Value t254729[] = {G16_101097}; call(G.fits_4962, undefined, t254729, uint32_t(1)); }))) {
for (Walk t254730(get(G16_101097, NM(1701), SITE(167509))); t254730.next();) { Value m3_101105 = t254730.now();
(void)({ const Value t254731 = p_101096; ({ const Value t254732[] = {m3_101105, Value(0.0), Value(function(w18695, "", 1, {up6_101098, G16_101097}, 2))}; invoke(t254731, NM(431), SITE(167510), t254732, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 158214
Value w18713(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101147 = c.fn->held_()[0];  Value p_101148 = c[0]; 
if (!truthy(get(get(c2_101147, NM(77), SITE(167608)), NM(3928), SITE(167609)))) {
(void)({ const Value t254852[] = {p_101148, get(c2_101147, NM(122), SITE(167610)), get(get(c2_101147, NM(77), SITE(167611)), NM(3929), SITE(167612))}; call(G.kettle_4967, undefined, t254852, uint32_t(3)); });
}
return undefined;
}
// function 158428
Value w18751(const Call& c) { (void)c;   const Value i_101261 = c.fn->held_()[0]; const Value s2_101267 = c.fn->held_()[1];  Value p2_101274 = c[0]; 
return f1767(p2_101274, i_101261, ({ Obj* t255088 = object(2); t255088->put(NM(315), Value(0.0)); copyInto(t255088, s2_101267); Value{t255088}; }));
}
// function 158687
Value w18853(const Call& c) { Globals& G = *now_; (void)c;   const Value b_101389 = c.fn->held_()[0]; const Value u_101390 = c.fn->held_()[1];  Value q2_101391 = c[0]; Value i_101392 = c[1]; 
return Value(double(i32(num(({ const Value t255444[] = {q2_101391, element(b_101389, i_101392), u_101390}; call(G.mix23_5011, undefined, t255444, uint32_t(3)); }))) | i32(0.0)));
}
// function 158730
Value w18861(const Call& c) { (void)c;   const Value d_101400 = c.fn->held_()[0];  Value q2_101407 = c[0]; 
return Value((num(q2_101407) * (0.2 + (0.8 * num(d_101400)))));
}
// function 159065
Value w18868(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_101424 = c.fn->held_()[0];  Value p2_101427 = c[0]; 
return ({ const Value t255542[] = {p2_101427, made(SHAPE(570), {q2_101424})}; call(G.mug_1529, undefined, t255542, uint32_t(2)); });
}
// function 159095
Value w18871(const Call& c) { (void)c;     Value c2_101433 = c[0]; 
if (!equal(get(get(c2_101433, NM(633), SITE(168193)), NM(929), SITE(168194)), TX(3316))) {
return undefined;
}
const Value t255570 = get(c2_101433, NM(2205), SITE(168195)); needObject(t255570); Value k_101434 = get(t255570, NM(135), SITE(168196)); Value B12_101435 = get(t255570, NM(88), SITE(168197)); Value w_101436 = get(t255570, NM(4), SITE(168198)); double L3_101437 = (num(w_101436) / num(k_101434)); double S03_101438 = (L3_101437 * 0.1); double T03_101439 = (L3_101437 * 0.56); Value u_101440 = ({ const Value t255571 = get(get(c2_101433, NM(77), SITE(168199)), NM(1104), SITE(168200)); truthy(t255571) ? t255571 : Value(0.0); });
if (truthy(u_101440)) {
(void)({ const Value t255572 = get(c2_101433, NM(221), SITE(168201)); ({ const Value t255573[] = {Value(0.0), B12_101435, Value(function(w18872, "", 1, {Value(S03_101438), u_101440, c2_101433}, 2))}; invoke(t255572, NM(53), SITE(168202), t255573, uint32_t(3)); }); });
}
if (({ Value t255574 = get(get(c2_101433, NM(77), SITE(168203)), NM(1711), SITE(168204)); !equal(t255574, ({ 0.0; undefined; })); })) {
(void)({ const Value t255575 = get(c2_101433, NM(221), SITE(168205)); ({ const Value t255576[] = {Value(((T03_101439 + 0.1) * num(k_101434))), Value((num(B12_101435) - (2.4 * num(k_101434)))), Value(function(w18873, "", 1, {c2_101433}, 2))}; invoke(t255575, NM(53), SITE(168206), t255576, uint32_t(3)); }); });
}
return undefined;
}
// function 159840
Value w18953(const Call& c) { (void)c;     Value c2_101658 = c[0]; 
double u_101659 = Jmod((num(get(c2_101658, NM(122), SITE(168640))) * 0.7), 1.0); Value q2_101660 = get(get(get(c2_101658, NM(633), SITE(168641)), NM(53), SITE(168642)), NM(3946), SITE(168643));
(void)({ const Value t256218 = get(c2_101658, NM(221), SITE(168644)); ({ const Value t256219[] = {({ const Value t256220 = c2_101658; ({ const Value t256221[] = {add(get(q2_101660, NM(7), SITE(168645)), Value(0.32))}; invoke(t256220, NM(83), SITE(168646), t256221, uint32_t(1)); }); }), Value(({ Value t256223 = get(get(c2_101658, NM(2205), SITE(168647)), NM(88), SITE(168648)); (num(t256223) - ({ double t256222 = (num(get(q2_101660, NM(8), SITE(168649))) - 0.32); (t256222 * num(get(get(c2_101658, NM(2205), SITE(168650)), NM(135), SITE(168651)))); })); })), Value(function(w18954, "", 1, {c2_101658, Value(u_101659)}, 2))}; invoke(t256218, NM(53), SITE(168652), t256219, uint32_t(3)); }); });
(void)({ const Value t256224 = get(c2_101658, NM(221), SITE(168653)); ({ const Value t256225[] = {({ const Value t256226 = c2_101658; ({ const Value t256227[] = {add(get(q2_101660, NM(7), SITE(168654)), Value(0.33))}; invoke(t256226, NM(83), SITE(168655), t256227, uint32_t(1)); }); }), Value(({ Value t256228 = get(get(c2_101658, NM(2205), SITE(168656)), NM(88), SITE(168657)); (num(t256228) - (0.85 * num(get(get(c2_101658, NM(2205), SITE(168658)), NM(135), SITE(168659))))); })), Value(function(w18955, "", 1, {Value(u_101659)}, 2))}; invoke(t256224, NM(53), SITE(168660), t256225, uint32_t(3)); }); });
return undefined;
}
// hired 160011
Value w18978(const Call& c) { Globals& G = *now_; (void)c;     Value a2_101715 = c[0]; Value H6_101716 = c[1]; 
return (truthy(({ const Value t256377[] = {H6_101716, TX(2155)}; call(G.has8_5047, undefined, t256377, uint32_t(2)); })) ? a2_101715 : ({ Obj* t256376 = object(2); copyInto(t256376, a2_101715); t256376->put(NM(53), Value(function(w18979, "at", 1, {a2_101715}, 2))); Value{t256376}; }));
}
// function 160685
Value w19101(const Call& c) { (void)c;     Value q3_102063 = c[0]; 
return Value(less(element(q3_102063, 0.0), Value(0.3), 1));
}
// amends 160717
Value w19128(const Call& c) { (void)c;     Value d_102108 = c[0]; 
return made(SHAPE(2611), {TX(16648), listed({({ Obj* t257511 = object(8); copyInto(t257511, d_102108); t257511->put(NM(419), TX(2201)); t257511->put(NM(929), TX(3335)); t257511->put(NM(110), Value(19.0)); t257511->put(NM(1021), TX(2758)); t257511->put(NM(102), Value(9.2)); t257511->put(NM(488), Value(0.0)); t257511->put(NM(890), Value(function(w19129, "play", 1, {d_102108}, 2))); Value{t257511}; })})});
}
// function 161868
Value w19185(const Call& c) { Globals& G = *now_; (void)c;     Value q2_102280 = c[0]; 
return Value(({ Value t257773 = ({ const Value t257772 = element(q2_102280, 4.0); !t257772.none() ? t257772 : element(q2_102280, 0.0); }); less(t257773, Value((G.HALF8_5156 + 0.2)), 1); }));
}
// function 162320
Value w19236(const Call& c) { (void)c;   const double x_102400 = num(c.fn->held_()[0]); const Value r_102389 = c.fn->held_()[1]; const Value G16_102388 = c.fn->held_()[2]; const Value a2_102390 = c.fn->held_()[3]; const Value c2_102386 = c.fn->held_()[4];  Value p_102402 = c[0]; 
(void)({ const Value t258010 = p_102402; ({ const Value t258011[] = {Value(x_102400), Value(0.0), Value(function(w19237, "", 1, {}, 2))}; invoke(t258010, NM(431), SITE(169839), t258011, uint32_t(3)); }); });
(void)({ const Value t258012 = p_102402; ({ const Value t258013[] = {Value(x_102400), r_102389, Value(function(w19238, "", 1, {G16_102388, Value(x_102400), a2_102390, r_102389, c2_102386}, 2))}; invoke(t258012, NM(431), SITE(169840), t258013, uint32_t(3)); }); });
return undefined;
}
// function 162393
Value w19260(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102468 = c[0]; 
const Value t258179 = c2_102468; needObject(t258179); Value P14_102469 = get(t258179, NM(633), SITE(169983)); Value G16_102470 = get(t258179, NM(425), SITE(169984)); Value r_102471 = get(get(G16_102470, NM(359), SITE(169985)), NM(126), SITE(169986)); double e_102472 = (num(get(P14_102469, NM(12), SITE(169987))) - 0.7); double a2_102473 = (({ Value t258180 = get(P14_102469, NM(128), SITE(169988)); (num(t258180) - (num(get(G16_102470, NM(58), SITE(169989))) / 2.0)); }) + 0.1); Value k_102474 = ({ const Value t258181[] = {TX(944), Value(e_102472), made(SHAPE(891), {made(SHAPE(183), {Value(1.0)})})}; construct(G.Way2_4924, t258181, uint32_t(3)); }); Value h4_102475 = ({ const Value t258182[] = {TX(2886), get(P14_102469, NM(447), SITE(169990))}; construct(G.Way2_4924, t258182, uint32_t(2)); });
(void)({ const Value t258185 = ({ const Value t258183 = k_102474; ({ const Value t258184[] = {Value(a2_102473), Value(1.0)}; invoke(t258183, NM(918), SITE(169991), t258184, uint32_t(2)); }); }); ({ const Value t258186[] = {Value(1.0)}; invoke(t258185, NM(644), SITE(169992), t258186, uint32_t(1)); }); });
Value t0_102476 = get(k_102474, NM(122), SITE(169993));
(void)({ const Value t258191 = ({ const Value t258189 = ({ const Value t258187 = k_102474; ({ const Value t258188[] = {TX(792), Value(3.0)}; invoke(t258187, NM(922), SITE(169994), t258188, uint32_t(2)); }); }); ({ const Value t258190[] = {Value(e_102472), Value(1.2)}; invoke(t258189, NM(918), SITE(169995), t258190, uint32_t(2)); }); }); ({ const Value t258192[] = {Value(1.0)}; invoke(t258191, NM(75), SITE(169996), t258192, uint32_t(1)); }); });
Value t1_102477 = get(k_102474, NM(122), SITE(169997));
Value k2_102478 = ({ const Value t258193[] = {TX(944), Value(e_102472), made(SHAPE(2638), {add(t1_102477, Value(1.0)), Value(1.0)})}; construct(G.Way2_4924, t258193, uint32_t(3)); });
(void)({ const Value t258196 = ({ const Value t258194 = k2_102478; ({ const Value t258195[] = {Value(a2_102473), Value(1.1)}; invoke(t258194, NM(918), SITE(169998), t258195, uint32_t(2)); }); }); ({ const Value t258197[] = {Value(1.0)}; invoke(t258196, NM(644), SITE(169999), t258197, uint32_t(1)); }); });
Value t2_102479 = get(k2_102478, NM(122), SITE(170000));
(void)({ const Value t258202 = ({ const Value t258200 = ({ const Value t258198 = k2_102478; ({ const Value t258199[] = {TX(792), Value(3.4)}; invoke(t258198, NM(922), SITE(170001), t258199, uint32_t(2)); }); }); ({ const Value t258201[] = {Value(e_102472), Value(1.2)}; invoke(t258200, NM(918), SITE(170002), t258201, uint32_t(2)); }); }); ({ const Value t258203[] = {Value(1.0)}; invoke(t258202, NM(75), SITE(170003), t258203, uint32_t(1)); }); });
(void)({ const Value t258216 = ({ const Value t258214 = ({ const Value t258212 = ({ const Value t258210 = ({ const Value t258208 = ({ const Value t258206 = ({ const Value t258204 = h4_102475; ({ const Value t258205[] = {t0_102476}; invoke(t258204, NM(935), SITE(170004), t258205, uint32_t(1)); }); }); ({ const Value t258207[] = {Value((-1.0))}; invoke(t258206, NM(644), SITE(170005), t258207, uint32_t(1)); }); }); ({ const Value t258209[] = {TX(762), Value(2.4)}; invoke(t258208, NM(922), SITE(170006), t258209, uint32_t(2)); }); }); ({ const Value t258211[] = {t2_102479}; invoke(t258210, NM(935), SITE(170007), t258211, uint32_t(1)); }); }); ({ const Value t258213[] = {Value((-1.0))}; invoke(t258212, NM(644), SITE(170008), t258213, uint32_t(1)); }); }); ({ const Value t258215[] = {TX(470), Value(2.6)}; invoke(t258214, NM(922), SITE(170009), t258215, uint32_t(2)); }); }); invoke(t258216, NM(75), SITE(170010), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(k2_102478, NM(122), SITE(170011)), listed({listed({add(t0_102476, Value(0.3)), TX(944), TX(16690)}), listed({add(t2_102479, Value(1.0)), TX(2886), TX(16691)})}), listed({listed({Value(0.0), TX(4377), Value((-6.0)), Value(0.15), t0_102476}), listed({add(t1_102477, Value(1.0)), TX(4377), Value((-6.0)), Value(0.15), t2_102479})}), Value(function(w19261, "at", 1, {t1_102477, k_102474, k2_102478, h4_102475, r_102471, G16_102470, c2_102468}, 0))});
}
// function 162568
Value w19321(const Call& c) { (void)c;     Value c2_102619 = c[0]; 
return Value((less(get(c2_102619, NM(102), SITE(170285)), Value(1.0), 3) && less(get(c2_102619, NM(102), SITE(170286)), Value(4.0), 0)));
}
// function 163093
Value w19386(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_102786 = c[0]; 
return add(v_102786, get(self, NM(926), SITE(170717)));
}
// HOST 163291
Value w19401(const Call& c) { Globals& G = *now_; (void)c;     Value room8_102844 = c[0]; 
return (truthy(element(G.OWN9_5122, room8_102844)) ? get(element(G.OWN9_5122, room8_102844), NM(2191), SITE(170978)) : room8_102844);
}
// frame 163534
Value w19437(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t259746 = listOf(c[0]); Value m3_102930 = element(t259746, 0.0); Value y_102931 = element(t259746, 1.0); Value z_102932 = element(t259746, 2.0); 
Value V3_102933 = get(self, NM(2205), SITE(171432)); Value X_102934 = ({ const Value t259747 = V3_102933; ({ const Value t259748[] = {m3_102930}; invoke(t259747, NM(83), SITE(171433), t259748, uint32_t(1)); }); }); double Y_102935 = ({ Value t259749 = get(V3_102933, NM(8), SITE(171434)); (num(t259749) - (num(y_102931) * num(get(V3_102933, NM(135), SITE(171435))))); });
(void)(z_102932 = Value(({ Value t259751 = z_102932; Jmin(num(t259751), (({ Value t259750 = get(V3_102933, NM(4), SITE(171436)); (num(t259750) / num(get(V3_102933, NM(135), SITE(171437)))); }) / 3.4)); })));
return made(SHAPE(2656), {z_102932, ({ const Value t259752[] = {X_102934, Value(({ double t259753 = (num(get(V3_102933, NM(4), SITE(171438))) / 2.0); (t259753 / num(z_102932)); })), Value(({ Value t259755 = get(V3_102933, NM(4), SITE(171439)); (num(t259755) - ({ double t259754 = (num(get(V3_102933, NM(4), SITE(171440))) / 2.0); (t259754 / num(z_102932)); })); }))}; call(G.clamp42_5206, undefined, t259752, uint32_t(3)); }), ({ const Value t259756[] = {Value(Y_102935), Value(({ double t259757 = (num(get(V3_102933, NM(182), SITE(171441))) / 2.0); (t259757 / num(z_102932)); })), Value(({ Value t259759 = get(V3_102933, NM(182), SITE(171442)); (num(t259759) - ({ double t259758 = (num(get(V3_102933, NM(182), SITE(171443))) / 2.0); (t259758 / num(z_102932)); })); }))}; call(G.clamp42_5206, undefined, t259756, uint32_t(3)); })});
}
// function 163756
Value w19483(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value G16_103014 = c.fn->held_()[0]; const Value car3_103021 = c.fn->held_()[1];  Value p2_103075 = c[0]; 
Value q2_103076 = get(G16_103014, NM(533), SITE(172008));
if (equal(get(self, NM(419), SITE(172009)), TX(2201))) {
{
if ((!truthy(get(car3_103021, NM(1102), SITE(172010))) && !truthy(get(car3_103021, NM(237), SITE(172011))))) {
(void)({ const Value t260353 = p2_103075; ({ const Value t260354[] = {listed({listed({({ const Value t260355[] = {get(q2_103076, NM(7), SITE(172012)), get(get(G16_103014, NM(359), SITE(172013)), NM(7), SITE(172014)), Value(0.42)}; call(G.mix29_5207, undefined, t260355, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t260356[] = {get(q2_103076, NM(7), SITE(172015)), get(get(G16_103014, NM(359), SITE(172016)), NM(7), SITE(172017)), Value(0.37)}; call(G.mix29_5207, undefined, t260356, uint32_t(3)); }), Value(0.012)})}), TX(210), Value(0.02)}; invoke(t260353, NM(255), SITE(172018), t260354, uint32_t(3)); }); });
}
return undefined;
}
}
for (Walk t260357(listed({Value((-1.0)), Value(1.0)})); t260357.next();) { Value d2_103077 = t260357.now();
(void)({ const Value t260358 = p2_103075; ({ const Value t260359[] = {listed({listed({get(q2_103076, NM(7), SITE(172019)), Value((num(get(q2_103076, NM(8), SITE(172020))) * 0.95))}), listed({Value((num(({ Value t260360 = get(q2_103076, NM(7), SITE(172021)); add(t260360, Value((num(d2_103077) * 0.16))); })) - 0.02)), Value(0.02)})}), TX(6975), Value(0.024)}; invoke(t260358, NM(255), SITE(172022), t260359, uint32_t(3)); }); });
}
(void)({ const Value t260361 = p2_103075; ({ const Value t260362[] = {listed({listed({Value((num(get(q2_103076, NM(7), SITE(172023))) - 0.22)), Value(0.015)}), listed({add(get(q2_103076, NM(7), SITE(172024)), Value(0.18)), Value(0.015)})}), TX(6975), Value(0.026)}; invoke(t260361, NM(255), SITE(172025), t260362, uint32_t(3)); }); });
return undefined;
}
// hen 164881
Value w19676(const Call& c) { Globals& G = *now_; (void)c;     Value p_103563 = c[0]; Value a2_103564 = c[1]; Value b_103565 = c[2]; Value o_103566 = c[3]; 
return ({ const Value t261589[] = {p_103563, a2_103564, b_103565, Value(function(w19677, "", 2, {o_103566}, 2))}; call(G.px2_5290, undefined, t261589, uint32_t(4)); });
}
// tree4 164913
Value w19687(const Call& c) { (void)c;     Value p_103615 = c[0]; Value x_103616 = c[1]; Value y_103617 = c[2]; Value h4_103618 = c[3]; Value R3_103619 = c[4]; 
Box* arm3_103620 = box();
arm3_103620->v = Value(function(w19688, "arm3", 5, {p_103615, Value(reinterpret_cast<uint64_t>(arm3_103620), 0), R3_103619}, 2));
(void)({ const Value t261642[] = {x_103616, y_103617, Value((num(h4_103618) * 0.3)), Value((M_PI / 2.0)), Value((num(h4_103618) * 0.032))}; call(arm3_103620->v, undefined, t261642, uint32_t(5)); });
return undefined;
}
// hand3 165638
Value w19781(const Call& c) { (void)c;     Value p_104041 = c[0]; Value s2_104042 = c[1]; Value a2_104043 = c[2]; Value b_104044 = c[3]; Value z_104045 = c[4]; Value col_104046 = c[5]; Value w_104047 = c[6]; 
return ({ const Value t262697 = ({ Arr* t262696 = array(1); spread(t262696, s2_104042); Value{t262696}; }); ({ const Value t262698[] = {Value(function(w19782, "", 2, {p_104041, a2_104043, z_104045, b_104044, col_104046, w_104047}, 2))}; invoke(t262697, NM(21), SITE(173730), t262698, uint32_t(1)); }); });
}
// sleep 165764
Value w19796(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(101), SITE(173887)))) {
return Value(false);
}
(void)({ const Value t262859 = null; set(self, NM(1313), t262859, SITE(173888)); t262859; });
(void)({ const Value t262860 = self; invoke(t262860, NM(2102), SITE(173889), nullptr, uint32_t(0)); });
(void)({ const Value t262861 = null; set(self, NM(101), t262861, SITE(173890)); t262861; });
(void)({ const Value t262862 = self; ({ const Value t262863[] = {TX(17031)}; invoke(t262862, NM(1034), SITE(173891), t262863, uint32_t(1)); }); });
(void)({ const bool t262864 = true; set(self, NM(1273), Value(t262864), SITE(173892)); t262864; });
(void)({ const Value t262865 = self; invoke(t262865, NM(1953), SITE(173893), nullptr, uint32_t(0)); });
return Value(true);
}
// step 165828
Value w19802(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_104074 = c[0]; 
if ((!looseEqual(get(self, NM(1313), SITE(173990)), null) && ({ Value t262961 = ({ const Value t262957 = self; const Value t262959 = get(t262957, NM(1313), SITE(173991)); const Value t262960 = add(t262959, dt_104074); set(t262957, NM(1313), t262960, SITE(173992)); t262960; }); less(t262961, Value(G.SIGNED_5347), 1); }))) {
return ({ const Value t262962 = self; ({ const Value t262963[] = {TX(3013)}; invoke(t262962, NM(2798), SITE(173993), t262963, uint32_t(1)); }); });
}
(void)({ const Value t262964 = self; const Value t262966 = get(t262964, NM(830), SITE(173994)); const Value t262967 = add(t262966, dt_104074); set(t262964, NM(830), t262967, SITE(173995)); t262967; });
Value id_104075 = get(self, NM(101), SITE(173996)); Value was_104076 = get(self, NM(122), SITE(173997));
if (truthy(id_104075)) {
{
Value t_104080 = add(get(self, NM(122), SITE(173998)), dt_104074);
if (equal(id_104075, TX(3014))) {
{
(void)({ const Value t262968 = self; invoke(t262968, NM(1839), SITE(173999), nullptr, uint32_t(0)); });
Value live3_104082 = ({ const Value t262970 = get(self, NM(1915), SITE(174000)); !truthy(t262970) ? t262970 : ({ const Value t262969 = get(get(self, NM(3526), SITE(174001)), NM(932), SITE(174002)); invoke(t262969, NM(2100), SITE(174003), nullptr, uint32_t(0)); }); });
if (truthy(get(self, NM(336), SITE(174004)))) {
(void)({ const Value t262971 = self; const Value t262973 = get(t262971, NM(2135), SITE(174005)); const Value t262974 = add(t262973, dt_104074); set(t262971, NM(2135), t262974, SITE(174006)); t262974; });
} else {
if (truthy((truthy(live3_104082) ? ({ const Value t262975 = get(get(self, NM(3526), SITE(174007)), NM(932), SITE(174008)); invoke(t262975, NM(1449), SITE(174009), nullptr, uint32_t(0)); }) : Value(({ Value t262976 = t_104080; less(t262976, Value((G.START4_5307 + 0.45)), 1); }))))) {
{
(void)({ const bool t262977 = true; set(self, NM(336), Value(t262977), SITE(174010)); t262977; });
(void)({ const double t262978 = 0.0; set(self, NM(2135), Value(t262978), SITE(174011)); t262978; });
(void)({ const double t262980 = ({ Value t262979 = t_104080; Jmax(num(t262979), G.START4_5307); }); set(self, NM(3999), Value(t262980), SITE(174012)); t262980; });
(void)({ const Value t262982 = (t_104080 = Value(({ Value t262981 = t_104080; Jmax(num(t262981), G.START4_5307); }))); set(self, NM(122), t262982, SITE(174013)); t262982; });
}
} else {
if (truthy(({ const Value t262985 = ({ const Value t262984 = live3_104082; !truthy(t262984) ? t262984 : Value(({ Value t262983 = t_104080; less(t262983, Value((G.START4_5307 + 0.42)), 1); })); }); !truthy(t262985) ? t262985 : Value(less(get(self, NM(1443), SITE(174014)), Value(3.0), 0)); }))) {
{
(void)({ const Value t262986 = self; const Value t262988 = get(t262986, NM(1443), SITE(174015)); const Value t262989 = add(t262988, dt_104074); set(t262986, NM(1443), t262989, SITE(174016)); t262989; });
(void)(t_104080 = Value((G.START4_5307 + 0.42)));
}
}
}
}
}
}
(void)({ const Value t262990 = t_104080; set(self, NM(122), t262990, SITE(174017)); t262990; });
Value snd_104081 = get(get(self, NM(3526), SITE(174018)), NM(902), SITE(174019));
while ((({ Value t262991 = get(self, NM(3622), SITE(174020)); less(t262991, lengthOf(element(G.CUES_5350, id_104075), SITE(174021)), 0); }) && ({ Value t262994 = element(({ Value t262992 = element(G.CUES_5350, id_104075); element(t262992, get(self, NM(3622), SITE(174022))); }), 0.0); less(t262994, ({ Value t262993 = t_104080; add(t262993, Value(G.AHEAD2_5196)); }), 2); }))) {
{
const Value t263000 = listOf(({ Value t262999 = element(G.CUES_5350, id_104075); element(t262999, ({ const Value t262995 = self; const double t262997 = num(get(t262995, NM(3622), SITE(174023))); const double t262998 = (t262997 + 1.0); set(t262995, NM(3622), Value(t262998), SITE(174024)); t262997; })); })); Value at14_104083 = element(t263000, 0.0); Value k_104084 = element(t263000, 1.0); Value dB_104085 = element(t263000, 2.0); Value side7_104086 = element(t263000, 3.0); Value behind6_104087 = element(t263000, 4.0);
if (truthy(snd_104081)) {
{
(void)({ const Value t263001 = (truthy(behind6_104087) ? TX(2848) : TX(4086)); set(snd_104081, NM(419), t263001, SITE(174025)); t263001; });
(void)({ const Value t263002 = snd_104081; ({ const Value t263003[] = {k_104084, dB_104085, side7_104086, Value(function(w19803, "", 0, {at14_104083, self}, 2)), null, made(SHAPE(2710), {behind6_104087})}; invoke(t263002, NM(890), SITE(174026), t263003, uint32_t(6)); }); });
}
}
}
}
if (({ bool t263005 = less(was_104076, element(G.END_5345, id_104075), 0); !(t263005 == ({ Value t263004 = t_104080; less(t263004, element(G.END_5345, id_104075), 0); })); })) {
(void)({ const Value t263006 = self; invoke(t263006, NM(1953), SITE(174027), nullptr, uint32_t(0)); });
}
}
}
for (Walk t263007(listed({TX(3014), TX(3012), TX(3013)})); t263007.next();) { Value k_104088 = t263007.now();
{
Value a2_104089 = ({ const Value t263008 = element(get(self, NM(3592), SITE(174028)), k_104088); truthy(t263008) ? t263008 : Value(0.0); }); double to_104090 = (equal(k_104088, id_104075) ? 1.0 : 0.0);
(void)({ Value t263011 = get(self, NM(3592), SITE(174029)); ({ const Value t263010 = ((std::fabs((to_104090 - num(a2_104089))) < 0.004) ? Value(to_104090) : add(a2_104089, Value(({ double t263009 = (to_104090 - num(a2_104089)); (t263009 * (1.0 - std::exp(((-num(dt_104074)) * 7.0)))); })))); put(t263011, k_104088, t263010); t263010; }); });
}
}
Value c2_104077 = get(self, NM(1343), SITE(174030)); Value g_104078 = ({ const Value t263012 = self; invoke(t263012, NM(1462), SITE(174031), nullptr, uint32_t(0)); }); double q2_104079 = (1.0 - std::exp(((-num(dt_104074)) * 3.4)));
for (Keys t263013(g_104078); t263013.next();) { Value k_104091 = t263013.now();
(void)({ const Value t263017 = ((std::fabs(({ Value t263016 = element(g_104078, k_104091); (num(t263016) - num(element(c2_104077, k_104091))); })) < 0.0008) ? element(g_104078, k_104091) : ({ Value t263015 = element(c2_104077, k_104091); add(t263015, Value((({ Value t263014 = element(g_104078, k_104091); (num(t263014) - num(element(c2_104077, k_104091))); }) * q2_104079))); })); put(c2_104077, k_104091, t263017); t263017; });
}
(void)({ Value t263020 = get(self, NM(1125), SITE(174034)); ({ const double t263019 = Jmin(1.0, num(({ Value t263018 = get(get(self, NM(1125), SITE(174032)), NM(588), SITE(174033)); add(t263018, Value((num(dt_104074) / 0.45))); }))); set(t263020, NM(588), Value(t263019), SITE(174035)); t263019; }); });
(void)({ const Value t263021 = self; invoke(t263021, NM(4005), SITE(174036), nullptr, uint32_t(0)); });
return undefined;
}
// prepare 165958
Value w19815(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value all6_104142 = c[0]; 
for (Walk t263130((truthy(all6_104142) ? listed({TX(1078), TX(663), get(get(self, NM(1125), SITE(174178)), NM(929), SITE(174179))}) : listed({TX(1078), TX(663), TX(17031), TX(3014), TX(3012), TX(3013)}))); t263130.next();) { Value k_104143 = t263130.now();
if (!truthy(element(get(self, NM(4000), SITE(174180)), k_104143))) {
{
(void)({ const Value t263131 = self; ({ const Value t263132[] = {k_104143}; invoke(t263131, NM(4007), SITE(174181), t263132, uint32_t(1)); }); });
if (!truthy(all6_104142)) {
return undefined;
}
}
}
}
return undefined;
}
// sheet10 166482
Value w19879(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double w_104510 = num(c.fn->held_()[0]); const double h4_104511 = num(c.fn->held_()[1]);  Value r_104539 = c[0]; Value col_104540 = c[1]; Value z_104541 = c[2]; Value more7_104542 = c[3]; 
return ({ const Value t264045 = self; ({ const Value t264046[] = {Value(2.0), z_104541, Value(function(w19880, "", 1, {Value(w_104510), Value(h4_104511), col_104540, more7_104542, r_104539}, 2))}; invoke(t264045, NM(1193), SITE(174922), t264046, uint32_t(3)); }); });
}
// slipsOf 166550
Value w19893(const Call& c) { Globals& G = *now_; (void)c;     Value moves_104565 = c[0]; 
Value l_104566 = ({ const Value t264092 = moves_104565; ({ const Value t264093[] = {Value(function(w19894, "", 1, {}, 2))}; invoke(t264092, NM(52), SITE(174942), t264093, uint32_t(1)); }); });
if (({ Value t264094 = lengthOf(l_104566, SITE(174943)); less(t264094, Value(G.MOST16_5375), 2); })) {
return l_104566;
}
Value o_104567 = ({ const Value t264096 = ({ Arr* t264095 = array(1); spread(t264095, l_104566); Value{t264095}; }); ({ const Value t264097[] = {Value(function(w19895, "", 2, {}, 2))}; invoke(t264096, NM(67), SITE(174944), t264097, uint32_t(1)); }); }); Value keep4_104568 = ({ const Value t264098[] = {({ const Value t264101 = ({ const Value t264099 = o_104567; ({ const Value t264100[] = {Value(function(w19896, "", 1, {}, 2))}; invoke(t264099, NM(52), SITE(174945), t264100, uint32_t(1)); }); }); ({ const Value t264102[] = {Value(0.0), Value((G.MOST16_5375 - 1.0))}; invoke(t264101, NM(211), SITE(174946), t264102, uint32_t(2)); }); })}; construct(global(NM(454), SITE(174947)), t264098, uint32_t(1)); }); Value rest5_104569 = ({ const Value t264105 = ({ const Value t264103 = l_104566; ({ const Value t264104[] = {Value(function(w19897, "", 1, {keep4_104568}, 2))}; invoke(t264103, NM(52), SITE(174948), t264104, uint32_t(1)); }); }); ({ const Value t264106[] = {Value(function(w19898, "", 2, {}, 2)), Value(0.0)}; invoke(t264105, NM(498), SITE(174949), t264106, uint32_t(2)); }); });
return ({ Arr* t264107 = array(2); spread(t264107, ({ const Value t264108 = l_104566; ({ const Value t264109[] = {Value(function(w19899, "", 1, {keep4_104568}, 2))}; invoke(t264108, NM(52), SITE(174950), t264109, uint32_t(1)); }); })); spread(t264107, (truthy(rest5_104569) ? listed({listed({TX(2775), rest5_104569})}) : Value(array()))); Value{t264107}; });
}
// function 166850
Value w19929(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_104670 = c.fn->held_()[0];  Value p2_104671 = c[0]; 
(void)({ const Value t264427 = p2_104671; ({ const Value t264428[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t264427, NM(315), SITE(175225), t264428, uint32_t(4)); }); });
(void)({ const Value t264429 = p2_104671; ({ const Value t264430[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.06), Value(0.0)}), listed({Value(0.02), Value(0.09)})}), TX(6199)}; invoke(t264429, NM(221), SITE(175226), t264430, uint32_t(2)); }); });
(void)({ const Value t264431 = p2_104671; ({ const Value t264432[] = {Value((-0.092)), Value(0.002), Value(0.184), Value(0.128), ({ const Value t264433 = p2_104671; ({ const Value t264434[] = {Value((-0.09)), Value(0.0), Value(0.09), Value(0.13), listed({Value(0.0), TX(17187)}), listed({Value(0.5), TX(17188)}), listed({Value(1.0), TX(17189)})}; invoke(t264433, NM(236), SITE(175227), t264434, uint32_t(7)); }); }), Value(1.0), Value(0.003)}; invoke(t264431, NM(126), SITE(175228), t264432, uint32_t(7)); }); });
(void)({ const Value t264435 = p2_104671; ({ const Value t264436[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), TX(17190), G.INK18_5361, Value(0.0), Value(0.0016)}; invoke(t264435, NM(126), SITE(175229), t264436, uint32_t(8)); }); });
(void)({ const Value t264437 = p2_104671; ({ const Value t264438[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), Value(function(w19930, "", 1, {q2_104670}, 2))}; invoke(t264437, NM(290), SITE(175230), t264438, uint32_t(5)); }); });
(void)({ const Value t264439 = p2_104671; ({ const Value t264440[] = {listed({listed({Value((-0.07)), Value(0.11)}), listed({Value((-0.03)), Value(0.11)})}), TX(1707), Value(0.003)}; invoke(t264439, NM(183), SITE(175231), t264440, uint32_t(3)); }); });
(void)({ const Value t264441 = p2_104671; ({ const Value t264442[] = {listed({listed({Value((-0.07)), Value(0.102)}), listed({Value((-0.05)), Value(0.102)})}), TX(13739), Value(0.003)}; invoke(t264441, NM(183), SITE(175232), t264442, uint32_t(3)); }); });
return undefined;
}
// function 166908
Value w19938(const Call& c) { (void)c;   const Value w_104698 = c.fn->held_()[0]; const Value h4_104699 = c.fn->held_()[1];  Value __104703 = c[0]; Value j_104704 = c[1]; 
return listed({Value(({ double t264543 = (num(w_104698) / 2.0); (t264543 - ((num(add(j_104704, Value(1.0))) * num(w_104698)) / 13.0)); })), Value(({ double t264544 = (-num(h4_104699)); (t264544 + (truthy(Jmod(num(j_104704), 2.0)) ? 0.004 : 0.0)); }))});
}
// function 167233
Value w19982(const Call& c) { (void)c;   const Value on13_104879 = c.fn->held_()[0];  Value p2_104905 = c[0]; 
(void)({ const Value t265063 = p2_104905; ({ const Value t265064[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(16881), Value(0.0)}; invoke(t265063, NM(126), SITE(175639), t265064, uint32_t(6)); }); });
if (less(on13_104879, Value(0.02), 1)) {
(void)({ const Value t265065 = p2_104905; ({ const Value t265066[] = {on13_104879, Value(function(w19983, "", 1, {}, 2))}; invoke(t265065, NM(984), SITE(175640), t265066, uint32_t(2)); }); });
}
return undefined;
}
// live 167869
Value w20073(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105254 = c.fn->held_()[0];  Value p_105258 = c[0]; Value t_105259 = c[1]; 
Value how_105260 = ({ const Value t265859 = ({ Value t265858 = G.PUMP2_5432; element(t265858, get(q2_105254, NM(1095), SITE(176002))); }); truthy(t265859) ? t265859 : Value(array()); }); Value like_105261 = made(SHAPE(1043), {({ const Value t265860 = get(q2_105254, NM(1600), SITE(176003)); !t265860.none() ? t265860 : Value(11.0); }), Value(1.0)}); Value L3_105262 = ({ const Value t265861[] = {like_105261}; call(G.long3_5420, undefined, t265861, uint32_t(1)); });
if (equal(element(how_105260, 0.0), TX(17367))) {
{
double X_105265 = (4.75 + (num(L3_105262) / 2.0)); double a2_105266 = (less(element(how_105260, 1.0), Value(0.0), 0) ? 4.35 : (X_105265 + ({ double t265862 = (num(L3_105262) * 0.5); (t265862 * num(element(how_105260, 1.0))); })));
(void)({ const Value t265863[] = {p_105258, get(q2_105254, NM(846), SITE(176004)), Value((2.0 - (num(({ const Value t265864[] = {get(q2_105254, NM(846), SITE(176005))}; call(G.long3_5420, undefined, t265864, uint32_t(1)); })) / 2.0))), Value((-1.0))}; call(G.auto_5422, undefined, t265863, uint32_t(4)); });
(void)({ const Value t265865 = p_105258; ({ const Value t265866[] = {listed({listed({Value(2.7), Value(0.9)}), listed({Value(2.5), Value(0.5)}), listed({Value(2.2), Value(0.52)}), listed({Value(2.0), Value(0.86)})}), TX(5180), Value(0.03)}; invoke(t265865, NM(255), SITE(176006), t265866, uint32_t(3)); }); });
(void)({ const Value t265867[] = {p_105258, Value(2.42), TX(2880), made(SHAPE(2742), {t_105259, Value((-1.0)), TX(657), made(SHAPE(2743), {Value((0.1 * num(({ const Value t265868[] = {Value((num(t_105259) * 0.8))}; call(G.sin9_5413, undefined, t265868, uint32_t(1)); })))), listed({Value(0.4), Value((-0.52))})})})}; call(G.man2_5418, undefined, t265867, uint32_t(4)); });
if (less(element(how_105260, 1.0), Value(0.0), 3)) {
(void)({ const Value t265869 = p_105258; ({ const Value t265870[] = {Value(0.0), Value(0.16), Value(function(w20074, "", 1, {Value(a2_105266), how_105260, t_105259}, 2))}; invoke(t265869, NM(431), SITE(176007), t265870, uint32_t(3)); }); });
}
(void)({ const Value t265871[] = {p_105258, like_105261, Value(X_105265), Value(1.0)}; call(G.auto_5422, undefined, t265871, uint32_t(4)); });
if (less(element(how_105260, 1.0), Value(0.0), 0)) {
(void)({ const Value t265872[] = {p_105258, Value(a2_105266), element(how_105260, 2.0), made(SHAPE(2739), {t_105259, element(how_105260, 3.0), (less(t_105259, Value(3.0), 0) ? TX(61) : ({ const Value t265873 = element(how_105260, 4.0); truthy(t265873) ? t265873 : TX(58); }))})}; call(G.man2_5418, undefined, t265872, uint32_t(4)); });
}
return undefined;
}
}
bool slow5_105263 = equal(get(q2_105254, NM(1095), SITE(176008)), TX(1159)); double u_105264 = (slow5_105263 ? (num(t_105259) / 7.4) : ((num(t_105259) - 1.4) / 4.0));
if (((!truthy(element(how_105260, 0.0)) && (u_105264 > 0.0)) && (u_105264 < 1.0))) {
{
Value x_105268 = (slow5_105263 ? ({ const Value t265874[] = {Value(3.0), Value(9.0), Value(u_105264)}; call(G.mix38_5410, undefined, t265874, uint32_t(3)); }) : ({ const Value t265875[] = {Value(5.0), Value(14.0), Value((u_105264 * u_105264))}; call(G.mix38_5410, undefined, t265875, uint32_t(3)); }));
(void)({ const Value t265876 = p_105258; ({ const Value t265877[] = {get(like_105261, NM(110), SITE(176009)), x_105268, Value(0.22), Value(0.94), made(SHAPE(1567), {Value(1.0), Value(1.0), Value((num(x_105268) * 3.0))})}; invoke(t265876, NM(930), SITE(176010), t265877, uint32_t(5)); }); });
if ((equal(get(q2_105254, NM(1095), SITE(176011)), TX(17368)) && (u_105264 > 0.4))) {
(void)({ const Value t265878[] = {p_105258, t_105259, Value((num(x_105268) - 2.0)), Value(0.3), Value(9.0), Value(1.0), Value(0.4), listed({Value(214.0), Value(214.0), Value(212.0)}), Value(0.4), Value((-0.8)), Value(0.5)}; call(G.smoke5_5425, undefined, t265878, uint32_t(11)); });
}
}
}
if (truthy(get(q2_105254, NM(3166), SITE(176012)))) {
(void)({ const Value t265879[] = {p_105258, Value(9.3), t_105259, Value((u_105264 > 1.0))}; call(G.boy_5433, undefined, t265879, uint32_t(4)); });
}
if (equal(element(how_105260, 0.0), TX(638))) {
(void)({ const Value t265880 = p_105258; ({ const Value t265881[] = {Value(0.0), Value(0.1), Value(function(w20075, "", 1, {t_105259}, 2))}; invoke(t265880, NM(431), SITE(176013), t265881, uint32_t(3)); }); });
}
if (equal(element(how_105260, 0.0), TX(17369))) {
(void)({ const Value t265882[] = {p_105258, t_105259, element(how_105260, 1.0), (less(element(how_105260, 2.0), Value(0.0), 0) ? listed({listed({Value(0.0), Value(1.2)}), listed({Value(2.0), Value(2.75)}), listed({Value(9.0), Value(2.75)})}) : listed({listed({Value(0.0), Value(10.4)}), listed({Value(2.4), Value(Jmin(9.9, num(add(Value(4.2), ({ const Value t265883[] = {get(q2_105254, NM(846), SITE(176014))}; call(G.long3_5420, undefined, t265883, uint32_t(1)); })))))}), listed({Value(9.0), Value(Jmin(9.9, num(add(Value(4.2), ({ const Value t265884[] = {get(q2_105254, NM(846), SITE(176015))}; call(G.long3_5420, undefined, t265884, uint32_t(1)); })))))})})), made(SHAPE(4), {(less(t_105259, Value(3.6), 0) ? TX(4364) : TX(58)), Value((less(element(how_105260, 2.0), Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.walk3_5419, undefined, t265882, uint32_t(5)); });
}
(void)({ const Value t265885[] = {p_105258, get(q2_105254, NM(846), SITE(176016)), Value(((3.9 + (num(({ const Value t265886[] = {get(q2_105254, NM(846), SITE(176017))}; call(G.long3_5420, undefined, t265886, uint32_t(1)); })) / 2.0)) - 0.2)), Value(1.0)}; call(G.auto_5422, undefined, t265885, uint32_t(4)); });
(void)({ const Value t265887 = p_105258; ({ const Value t265888[] = {listed({listed({Value(3.1), Value(0.9)}), listed({Value(3.3), Value(0.5)}), listed({Value(3.6), Value(0.52)}), listed({Value(3.86), Value(0.86)})}), TX(5180), Value(0.03)}; invoke(t265887, NM(255), SITE(176018), t265888, uint32_t(3)); }); });
(void)({ const Value t265889[] = {p_105258, Value(3.45), TX(2880), made(SHAPE(2744), {t_105259, TX(657), made(SHAPE(2743), {Value((0.14 * num(({ const Value t265890[] = {Value((num(t_105259) * 0.8))}; call(G.sin9_5413, undefined, t265890, uint32_t(1)); })))), listed({Value(0.4), Value((-0.52))})})})}; call(G.man2_5418, undefined, t265889, uint32_t(4)); });
return undefined;
}
// live 168173
Value w20121(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105388 = c.fn->held_()[0];  Value p_105389 = c[0]; Value t_105390 = c[1]; 
double a2_105391 = 3.9;
bool up6_105392 = (less(t_105390, Value(3.8), 1) && less(t_105390, Value(7.4), 0)); bool big3_105393 = less(({ const Value t266192[] = {get(q2_105388, NM(846), SITE(176148))}; call(G.long3_5420, undefined, t266192, uint32_t(1)); }), Value(6.0), 1);
if (big3_105393) {
(void)f20122(q2_105388, p_105389, a2_105391);
}
(void)({ const Value t266193 = p_105389; ({ const Value t266194[] = {Value((big3_105393 ? 4.7 : ({ double t266197 = (a2_105391 + (num(({ const Value t266195[] = {get(q2_105388, NM(846), SITE(176149))}; call(G.long3_5420, undefined, t266195, uint32_t(1)); })) / 2.0)); (t266197 - (less(({ const Value t266196[] = {get(q2_105388, NM(846), SITE(176150))}; call(G.long3_5420, undefined, t266196, uint32_t(1)); }), Value(3.0), 0) ? 0.1 : 0.5)); }))), Value((-0.03)), Value(function(w20123, "", 1, {t_105390, Value(up6_105392)}, 2))}; invoke(t266193, NM(431), SITE(176151), t266194, uint32_t(3)); }); });
if (!big3_105393) {
(void)f20122(q2_105388, p_105389, a2_105391);
}
return undefined;
}
// function 168755
Value w20223(const Call& c) { (void)c;   const Value E2_105634 = c.fn->held_()[0]; const Value W8_105635 = c.fn->held_()[1]; const double h4_105641 = num(c.fn->held_()[2]);  Value p2_105652 = c[0]; 
return ({ const Value t267000 = E2_105634; ({ const Value t267001[] = {p2_105652, W8_105635, Value(h4_105641)}; invoke(t267000, NM(533), SITE(176510), t267001, uint32_t(3)); }); });
}
// function 169144
Value w20250(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105788 = c.fn->held_()[0];  Value p2_105789 = c[0]; 

(void)({ const Value t267220 = p2_105789; ({ const Value t267221[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.32), Value(((-0.02) + f20251(0.35, t_105788)))}), listed({Value(0.68), Value(((-0.05) + f20251(0.7, t_105788)))}), listed({Value(1.0), Value(((-0.12) + f20251(1.0, t_105788)))}), listed({Value(0.68), Value(((-0.2) + f20251(0.7, t_105788)))}), listed({Value(0.32), Value(((-0.27) + f20251(0.35, t_105788)))}), listed({Value(0.0), Value((-0.32))})}), TX(337), G.INK21_5463, Value(0.012)}; invoke(t267220, NM(221), SITE(176630), t267221, uint32_t(4)); }); });
return undefined;
}
// SHED 169302
Value w20281(const Call& c) { (void)c;     Value wet7_105914 = c[0]; 
return made(SHAPE(2769), {listed({Value(3.3), Value(2.46), Value(0.26), Value(2.0)}), Value(6.1), Value(0.5), (truthy(wet7_105914) ? listed({Value(142.0), Value(140.0), Value(146.0)}) : listed({Value(176.0), Value(166.0), Value(152.0)})), listed({listed({Value(3.3), Value(1.7), Value(2.9), Value(2.1), listed({Value(255.0), Value(228.0), Value(176.0)}), Value(0.55)}), listed({Value(0.95), Value(1.1), Value(1.2), Value(1.4), (truthy(wet7_105914) ? listed({Value(160.0), Value(180.0), Value(200.0)}) : listed({Value(255.0), Value(236.0), Value(190.0)})), Value(0.3)})}), (truthy(wet7_105914) ? listed({listed({Value(0.0), TX(6954), Value((-12.0)), Value(0.2), Value(0.6)}), listed({Value(5.0), TX(1760), Value((-18.0)), Value(0.2), Value(0.9)})}) : listed({listed({Value(0.8), TX(4403), Value((-10.0)), Value(0.6)}), listed({Value(3.0), TX(17610), Value((-18.0)), Value(0.1), Value(0.8)})})), Value(function(w20282, "back", 3, {wet7_105914}, 2)), Value(function(w20283, "live", 3, {wet7_105914}, 2)), Value(function(w20285, "over", 1, {}, 2))});
}
// FLAT2 169467
Value w20305(const Call& c) { (void)c;     Value w_105980 = c[0]; Value low9_105981 = c[1]; Value back5_105982 = c[2]; Value t267698 = c[3]; if (t267698.undef()) t267698 = Value(object()); Value o_105983 = t267698; 
return made(SHAPE(2776), {w_105980, low9_105981, Value(1.0), ({ const Value t267699 = get(o_105983, NM(1144), SITE(176869)); truthy(t267699) ? t267699 : listed({Value(236.0), Value(226.0), Value(206.0)}); }), get(o_105983, NM(258), SITE(176870)), get(o_105983, NM(2115), SITE(176871)), back5_105982, ({ const Value t267700 = get(o_105983, NM(790), SITE(176872)); truthy(t267700) ? t267700 : Value(function(w20306, "", 0, {}, 2)); }), get(o_105983, NM(479), SITE(176873))});
}
// function 170158
Value w20429(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106263 = c[0]; 
return ({ const Value t268674[] = {p2_106263, Value(2.0)}; call(G.lying_1502, undefined, t268674, uint32_t(2)); });
}
// back 170177
Value w20432(const Call& c) { Globals& G = *now_; (void)c;     Value p_106266 = c[0]; Value w_106267 = c[1]; Value h4_106268 = c[2]; 
(void)({ const Value t268680[] = {p_106266, w_106267, h4_106268, TX(17813), TX(17814)}; call(G.night10_5427, undefined, t268680, uint32_t(5)); });
Value l_106269 = listed({listed({Value((-0.2)), Value(0.3)})});
{ double i_106270 = 0.0;
for (; (i_106270 <= 14.0); (i_106270 = (i_106270 + 1.0))) {
(void)({ const Value t268682 = l_106269; ({ const Value t268683[] = {listed({Value((({ double t268684 = (i_106270 / 14.0); (t268684 * num(add(w_106267, Value(0.4)))); }) - 0.2)), Value((0.45 + (0.5 * num(({ const Value t268685[] = {Value(i_106270), Value(11.0)}; call(G.hash_224, undefined, t268685, uint32_t(2)); })))))})}; invoke(t268682, NM(2), SITE(177281), t268683, uint32_t(1)); }); });
} }
(void)({ const Value t268686 = l_106269; ({ const Value t268687[] = {listed({add(w_106267, Value(0.2)), Value(0.3)})}; invoke(t268686, NM(2), SITE(177282), t268687, uint32_t(1)); }); });
(void)({ const Value t268688 = p_106266; ({ const Value t268689[] = {l_106269, TX(17815), Value(0.0)}; invoke(t268688, NM(221), SITE(177283), t268689, uint32_t(3)); }); });
(void)({ const Value t268690 = p_106266; ({ const Value t268691[] = {Value((-0.1)), Value((-2.0)), add(w_106267, Value(0.2)), Value(2.42), ({ const Value t268692 = p_106266; ({ const Value t268693[] = {Value(0.0), Value(0.42), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(17816)}), listed({Value(1.0), TX(17817)})}; invoke(t268692, NM(236), SITE(177284), t268693, uint32_t(6)); }); }), Value(0.0)}; invoke(t268690, NM(126), SITE(177285), t268691, uint32_t(6)); }); });
{ double i_106271 = 0.0;
for (; (i_106271 < 34.0); (i_106271 = (i_106271 + 1.0))) {
{
double a2_106272 = (num(({ const Value t268695[] = {Value(i_106271), Value(1.0)}; call(G.hash_224, undefined, t268695, uint32_t(2)); })) * num(w_106267)); double b_106273 = (0.34 - (0.95 * Jpow(num(({ const Value t268696[] = {Value(i_106271), Value(2.0)}; call(G.hash_224, undefined, t268696, uint32_t(2)); })), 1.4))); double s2_106274 = (0.12 + (0.3 * (0.4 - b_106273)));
(void)({ const Value t268697 = p_106266; ({ const Value t268698[] = {listed({listed({Value(a2_106272), Value(b_106273)}), listed({Value((a2_106272 + s2_106274)), Value((b_106273 + 0.03))}), listed({Value((a2_106272 + (s2_106274 * 1.8))), Value((b_106273 - 0.01))})}), TX(17818), Value(0.008)}; invoke(t268697, NM(183), SITE(177286), t268698, uint32_t(3)); }); });
}
} }
(void)({ const Value t268699 = p_106266; ({ const Value t268700[] = {Value((-0.1)), Value(0.3), add(w_106267, Value(0.2)), Value(0.02), TX(4480), Value(0.0)}; invoke(t268699, NM(126), SITE(177287), t268700, uint32_t(6)); }); });
return undefined;
}
// function 170460
Value w20480(const Call& c) { (void)c;     Value p2_106425 = c[0]; 
(void)({ const Value t269035 = p2_106425; ({ const Value t269036[] = {Value(61.0), Value(0.0), Value(0.0), Value(0.13), made(SHAPE(829), {Value(0.0), Value(1.0)})}; invoke(t269035, NM(930), SITE(177452), t269036, uint32_t(5)); }); });
(void)({ const Value t269037 = p2_106425; ({ const Value t269038[] = {Value(0.2), Value(0.12), Value(0.16), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.3)}; invoke(t269037, NM(314), SITE(177453), t269038, uint32_t(5)); }); });
return undefined;
}
// function 170820
Value w20558(const Call& c) { (void)c;     Value p2_106673 = c[0]; Value h4_106674 = c[1]; 
return ({ const Value t269660 = p2_106673; ({ const Value t269661[] = {add(element(h4_106674, 0.0), Value(0.09)), Value((num(element(h4_106674, 1.0)) - 0.06)), Value(function(w20559, "", 1, {}, 2))}; invoke(t269660, NM(431), SITE(177742), t269661, uint32_t(3)); }); });
}
// matchbox 171061
Value w20607(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106827 = c[0]; 
return ({ const Value t270023[] = {Value(0.52), Value(0.0), Value(function(w20608, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(186.0), Value(168.0), Value(176.0)}), listed({listed({Value(0.3), Value(0.2), Value(0.3), Value(0.24), listed({Value(255.0), Value(214.0), Value(170.0)}), Value(0.4)})}), listed({listed({Value(0.5), TX(693), Value((-10.0)), Value(0.5)}), listed({Value(2.0), TX(4727), Value((-18.0)), Value(0.3), Value(0.7)})}), Value(function(w20609, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t270023, uint32_t(4)); });
}
// has 171280
Value w20652(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_106946 = c[0]; 
return Value(!!truthy(({ Value t270331; t270331 = ({ const Value t270332 = get(self, NM(1035), SITE(178102)); if (t270332.none()) goto L270330; ({ const Value t270333[] = {who4_106946}; invoke(t270332, NM(57), SITE(178103), t270333, uint32_t(1)); }); }); L270330: t270331; })));
}
// box 172091
Value w20779(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_107208 = c[0]; Value t271541 = c[1]; if (t271541.undef()) t271541 = get(g_107208, NM(1952), SITE(179439)); Value rows3_107209 = t271541; 
if (equal(get(g_107208, NM(56), SITE(179440)), TX(2949))) {
return ({ const Value t271542 = self; ({ const Value t271543[] = {g_107208}; invoke(t271542, NM(4037), SITE(179441), t271543, uint32_t(1)); }); });
}
return glue({TX(18166), (truthy(get(g_107208, NM(1338), SITE(179442))) ? TX(18167) : TX(2)), TX(4798), (truthy(get(g_107208, NM(1938), SITE(179444))) ? glue({TX(18168), ({ const Value t271544[] = {get(g_107208, NM(1938), SITE(179443))}; call(G.h3_5539, undefined, t271544, uint32_t(1)); }), TX(18169)}) : TX(2)), (truthy(get(g_107208, NM(37), SITE(179446))) ? glue({TX(2707), ({ const Value t271545[] = {get(g_107208, NM(37), SITE(179445))}; call(G.h3_5539, undefined, t271545, uint32_t(1)); }), TX(2649)}) : TX(2)), ({ const Value t271548 = ({ const Value t271546 = rows3_107209; ({ const Value t271547[] = {Value(function(w20780, "", 1, {self}, 2))}; invoke(t271546, NM(16), SITE(179447), t271547, uint32_t(1)); }); }); ({ const Value t271549[] = {TX(2)}; invoke(t271548, NM(17), SITE(179448), t271549, uint32_t(1)); }); }), TX(2694)});
}
// function 172136
Value w20802(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value g_107262 = c.fn->held_()[0];   
return ({ const Value t271765 = ({ const Value t271763 = get(g_107262, NM(1952), SITE(179672)); ({ const Value t271764[] = {Value(function(w20803, "", 1, {self}, 2))}; invoke(t271763, NM(16), SITE(179673), t271764, uint32_t(1)); }); }); ({ const Value t271766[] = {TX(2)}; invoke(t271765, NM(17), SITE(179674), t271766, uint32_t(1)); }); });
}
// function 172150
Value w20808(const Call& c) { Globals& G = *now_; (void)c;     Value l_107274 = c[0]; 
return glue({TX(17041), ({ const Value t271779 = ({ const Value t271778[] = {l_107274}; call(G.h3_5539, undefined, t271778, uint32_t(1)); }); ({ const Value t271780[] = {regex(TX(18222), "g"), TX(18223)}; invoke(t271779, NM(1536), SITE(179679), t271780, uint32_t(2)); }); }), TX(4801)});
}
// function 172176
Value w20823(const Call& c) { (void)c;   const Value m3_107304 = c.fn->held_()[0];  Value c2_107307 = c[0]; 
return Value(!equal(c2_107307, m3_107304));
}
// function 172271
Value w20868(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_107417 = c[0]; 
return ({ const Value t272172 = self; ({ const Value t272173[] = {add(TX(18342), get(g_107417, NM(1938), SITE(180078))), get(g_107417, NM(1938), SITE(180079)), Value(toStr(lengthOf(get(g_107417, NM(74), SITE(180080)), SITE(180081)))), TX(2), Value(function(w20869, "", 0, {g_107417}, 2))}; invoke(t272172, NM(4041), SITE(180082), t272173, uint32_t(5)); }); });
}
// cycMic 173957
Value w21100(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t273613 = G.S36_5579; ({ const double t273612 = Jmod(num(add(get(G.S36_5579, NM(726), SITE(181471)), Value(1.0))), 3.0); set(t273613, NM(726), Value(t273612), SITE(181472)); t273612; }); });
(void)({ const Value t273614 = G.store4_4336; ({ const Value t273615[] = {TX(994), get(G.S36_5579, NM(726), SITE(181473))}; invoke(t273614, NM(179), SITE(181474), t273615, uint32_t(2)); }); });
(void)f6023();
(void)f6062();
(void)call(G.showEar_5748, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 174100
Value w21113(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t273663 = ({ const Value t273662 = ({ const Value t273661 = get(get(G.S36_5579, NM(2361), SITE(181521)), NM(3010), SITE(181522)); !truthy(t273661) ? t273661 : Value(!truthy(get(G.tilt_5772, NM(101), SITE(181523)))); }); !truthy(t273662) ? t273662 : Value(!equal(get(G.tilt_5772, NM(520), SITE(181524)), TX(2783))); }); !truthy(t273663) ? t273663 : Value(!equal(get(G.tilt_5772, NM(520), SITE(181525)), TX(203))); }))) {
(void)call(G.tiltNow_5773, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 174164
Value w21155(const Call& c) { (void)c;     Value a2_107779 = c[0]; 
return listed({element(a2_107779, 0.0), element(a2_107779, 1.0)});
}
// sound 174230
Value w21186(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t274102[] = {made(SHAPE(2902), {({ Obj* t274103 = object(1); copyInto(t274103, G.MIX3_5575); Value{t274103}; }), Value(0.9), Value(0.0), ({ Obj* t274104 = object(1); copyInto(t274104, G.TALKS_5578); Value{t274104}; }), Value(0.0)})}; call(G.put5_5810, undefined, t274102, uint32_t(1)); });
(void)({ const Value t274105 = G.pa_5561; ({ const Value t274106[] = {get(G.S36_5579, NM(2285), SITE(181939))}; invoke(t274105, NM(2369), SITE(181940), t274106, uint32_t(1)); }); });
(void)f6023();
return undefined;
}
// function 175838
Value w21384(const Call& c) { (void)c;     Value r_108012 = c[0]; 
return ({ const Value t274986[] = {r_108012, Value(0.0)}; call(global(NM(1030), SITE(182780)), undefined, t274986, uint32_t(2)); });
}
void endOf35() {}
extern const Place PLACES35[] = {{(const void*)f29, "built.js:16 edges"},
{(const void*)w45, "townfolk.js:50 function"},
{(const void*)f84, "shadows.js:44 carLies"},
{(const void*)f248, "alpsview.js:114 foot8"},
{(const void*)f273, "germanyland.js:84 dim12"}, {(const void*)w273, "germanyland.js:84 dim12"},
{(const void*)w539, "figure.js:159 function"},
{(const void*)w606, "figure.js:212 flowers"},
{(const void*)w690, "fauna.js:222 eyeAt"},
{(const void*)w731, "wildkin.js:117 function"},
{(const void*)f888, "restplace.js:80 shade2"},
{(const void*)w967, "stationlocal.js:92 function"},
{(const void*)w1002, "stationlocal.js:119 guest"},
{(const void*)g1122, "stationwild.js:21 function"}, {(const void*)w1122, "stationwild.js:21 function"},
{(const void*)g1143, "stationwild.js:31 function"}, {(const void*)w1143, "stationwild.js:31 function"},
{(const void*)g1174, "stationwild.js:47 function"}, {(const void*)w1174, "stationwild.js:47 function"},
{(const void*)g1181, "stationwild.js:51 function"}, {(const void*)w1181, "stationwild.js:51 function"},
{(const void*)g1193, "stationwild.js:55 function"}, {(const void*)w1193, "stationwild.js:55 function"},
{(const void*)w1241, "stationwild.js:65 function"},
{(const void*)g1246, "stationrest.js:35 toilet"}, {(const void*)w1246, "stationrest.js:35 toilet"},
{(const void*)w1254, "stationrest.js:48 when"},
{(const void*)g1287, "stationrest.js:62 function"}, {(const void*)w1287, "stationrest.js:62 function"},
{(const void*)f1551, "paint.js:104 r"}, {(const void*)w1551, "paint.js:104 r"},
{(const void*)w1637, "carart.js:1356 function"},
{(const void*)g1746, "weather.js:195 fetchLive"}, {(const void*)w1746, "weather.js:195 fetchLive"},
{(const void*)f1817, "roadcut.js:48 lay3"},
{(const void*)f2124, "roadview.js:586 guards"},
{(const void*)f2250, "roadview.js:185 go4"},
{(const void*)f2514, "nevadaland.js:145 fronts5"}, {(const void*)w2514, "nevadaland.js:145 fronts5"},
{(const void*)f2532, "nevadaland.js:173 suburbFronts"},
{(const void*)w2690, "africamarket.js:67 function"},
{(const void*)f2712, "asiaview.js:96 r"},
{(const void*)f2744, "asiaview.js:142 r"},
{(const void*)w2758, "asiaview.js:162 function"},
{(const void*)w2832, "asiaplaces.js:139 function"},
{(const void*)f3063, "mooncity.js:56 falls"},
{(const void*)f3137, "mooncity.js:131 welders"}, {(const void*)w3137, "mooncity.js:131 welders"},
{(const void*)f3200, "mooncity.js:212 X"},
{(const void*)w3278, "moonlockview.js:89 function"},
{(const void*)f3300, "moonlockview.js:127 gateFace"},
{(const void*)w3332, "dreamview.js:38 function"},
{(const void*)f3334, "dreamview.js:42 r"},
{(const void*)f3351, "dreamview.js:97 dishOn"},
{(const void*)f3383, "japankit.js:141 hi"},
{(const void*)f3485, "japantokyo.js:164 villa_"}, {(const void*)w3485, "japantokyo.js:164 villa_"},
{(const void*)f3611, "japanplaces.js:6 r"},
{(const void*)f3686, "coarse.js:81 at14"},
{(const void*)f3877, "mend.js:19 area5"},
{(const void*)f3902, "stop.js:39 H6"},
{(const void*)w3931, "form3.js:39 function"},
{(const void*)f3947, "form3.js:81 order"},
{(const void*)f3952, "form3.js:89 ears"},
{(const void*)f3954, "form3.js:105 faces2"},
{(const void*)w4081, "houses.js:28 body"},
{(const void*)f4095, "houses.js:41 at14"}, {(const void*)w4095, "houses.js:41 at14"},
{(const void*)w4104, "houses.js:47 function"},
{(const void*)w4166, "meet.js:11 at"},
{(const void*)f4172, "meet.js:41 o"},
{(const void*)w4275, "cliffs.js:7 function"},
{(const void*)w4368, "solid.js:12 draw"},
{(const void*)w4442, "solid.js:69 function"},
{(const void*)w4445, "solid.js:69 f3"},
{(const void*)w4473, "solid.js:79 function"},
{(const void*)f4537, "solid.js:143 see3"},
{(const void*)w4553, "traffic.js:26 lam"},
{(const void*)w4555, "traffic.js:27 function"},
{(const void*)w4838, "builder.js:111 function"},
{(const void*)w4971, "career.js:73 function"},
{(const void*)w5080, "career.js:690 function"},
{(const void*)w5212, "career.js:953 view9"},
{(const void*)w5398, "shopollie.js:89 function"},
{(const void*)w5440, "shopdrive.js:33 function"},
{(const void*)w5458, "shopdrive.js:40 function"},
{(const void*)w5667, "shopshed.js:247 at"},
{(const void*)w5689, "shopshed.js:263 function"},
{(const void*)w5777, "shopacts.js:39 function"},
{(const void*)w5781, "shopacts.js:46 at"},
{(const void*)f5813, "shopacts.js:87 pipe4"}, {(const void*)w5813, "shopacts.js:87 pipe4"},
{(const void*)w5878, "shopdeal.js:9 function"},
{(const void*)f5906, "shopdeal.js:95 sold"},
{(const void*)f6042, "main.js:192 restage"}, {(const void*)w6042, "main.js:192 restage"},
{(const void*)w6091, "main.js:635 send"},
{(const void*)w6188, "draw.js:169 berth"},
{(const void*)w6220, "draw.js:216 draw"},
{(const void*)f6229, "draw.js:238 X"},
{(const void*)f6258, "dials2.js:12 topOf2"},
{(const void*)w6285, "dials2.js:64 live"},
{(const void*)w6313, "dials2.js:151 back"},
{(const void*)w6326, "dials2.js:183 function"},
{(const void*)w6331, "dials2.js:194 function"},
{(const void*)w6378, "dials2.js:321 back"},
{(const void*)w6490, "dials.js:95 crackle"},
{(const void*)w6492, "dials.js:96 weave"},
{(const void*)w6529, "dials.js:148 crackle"},
{(const void*)w6627, "dials.js:379 function"},
{(const void*)w6664, "dials.js:418 back"},
{(const void*)w6728, "dials.js:539 lit"},
{(const void*)f6893, "report.js:16 keep4"},
{(const void*)w6988, "motion.js:47 step"},
{(const void*)w7012, "shelter.js:16 within"},
{(const void*)w7065, "leafwork.js:10 round"},
{(const void*)w7099, "form.js:42 clip"},
{(const void*)w7112, "form.js:55 plain"},
{(const void*)w7143, "germanyview.js:6 pen"},
{(const void*)w7220, "germanchurches.js:54 function"},
{(const void*)w7253, "germanydom.js:51 wet"},
{(const void*)w7386, "alpsview.js:159 tourers"},
{(const void*)f7460, "germanysights.js:131 h4"},
{(const void*)w7568, "germanyregions.js:7 warm"},
{(const void*)w7591, "germanylittles.js:5 function"},
{(const void*)w7594, "germanylittles.js:8 table"},
{(const void*)w7802, "roadfast.js:71 function"},
{(const void*)w7823, "roadclose.js:14 slip"},
{(const void*)w7863, "roadsolid.js:28 tailOf"},
{(const void*)w7877, "roadroom.js:12 constructor"},
{(const void*)w7940, "roadhand.js:69 soon"},
{(const void*)w7954, "roadhand.js:134 function"},
{(const void*)w8038, "figure.js:12 cross"},
{(const void*)w8131, "figure.js:107 downdog"},
{(const void*)w8137, "figure.js:113 itch"},
{(const void*)w8255, "roadside.js:77 open"},
{(const void*)w8269, "roadside.js:95 function"},
{(const void*)w8296, "moonsuit.js:6 q"},
{(const void*)w8353, "roadstop.js:96 shop"},
{(const void*)w8366, "roadstop.js:122 come"},
{(const void*)g8426, "stationlocal.js:15 function"}, {(const void*)w8426, "stationlocal.js:15 function"},
{(const void*)w8440, "stationlocal.js:34 picnic"},
{(const void*)w8975, "carart.js:1322 function"},
{(const void*)w9026, "shopwrecks.js:1 starSide"},
{(const void*)w9029, "shopthings.js:1 INK"},
{(const void*)w9086, "roadage.js:40 pick3"},
{(const void*)w9199, "cloudpaint.js:24 dice3"},
{(const void*)w9270, "clouds.js:119 blend_"},
{(const void*)w9272, "clouds.js:123 byHand"},
{(const void*)w9275, "clouds.js:136 ask"},
{(const void*)w9307, "weather.js:88 news"},
{(const void*)w9335, "wild.js:17 when"},
{(const void*)w9385, "wild.js:102 dress"},
{(const void*)w9617, "shopwrecks.js:83 plan"},
{(const void*)w9634, "shopwrecks.js:110 function"},
{(const void*)w9746, "roadview.js:68 height"},
{(const void*)w9747, "roadview.js:81 row"},
{(const void*)w9791, "roadview.js:142 liveOf"},
{(const void*)w9912, "alpsvillage.js:76 dorfkirche"},
{(const void*)w10006, "alpslittles.js:9 Pk"},
{(const void*)w10052, "alps.js:4 cold"},
{(const void*)w10080, "tow.js:6 slide2"},
{(const void*)w10151, "nevadaview.js:200 planes"},
{(const void*)w10264, "nevadaland.js:23 function"},
{(const void*)w10266, "nevadaland.js:26 function"},
{(const void*)w10377, "nevadasights.js:8 function"},
{(const void*)w10552, "nevadalittles.js:46 boulders"},
{(const void*)w10647, "nevadalittles.js:162 swather"},
{(const void*)w10660, "nevadalittles.js:178 cropduster"},
{(const void*)f10723, "nevadacity.js:110 h4"},
{(const void*)w10816, "africahouses.js:6 show"},
{(const void*)w11073, "africamarket.js:13 greens"},
{(const void*)w11102, "africamarket.js:35 craft"},
{(const void*)w11337, "asiaplaces.js:168 coveredbridge"},
{(const void*)w11463, "africaplaces.js:144 viewstalls"},
{(const void*)w11473, "africaplaces.js:154 marabout"},
{(const void*)w11516, "africaplaces.js:207 herders"},
{(const void*)w11908, "floridaview.js:297 pondfountain"},
{(const void*)w12023, "floridaplaces.js:209 function"},
{(const void*)w12105, "floridacity.js:7 kindOf4"},
{(const void*)w12190, "florida.js:99 function"},
{(const void*)w12194, "florida.js:121 function"},
{(const void*)w12287, "moonstamp.js:73 furnace"},
{(const void*)w12382, "moontown.js:113 dive"},
{(const void*)w12530, "moonsights.js:11 function"},
{(const void*)w12593, "dreamview.js:15 tone_"},
{(const void*)w12646, "dreamview.js:155 dish"},
{(const void*)w12700, "japankit.js:20 rgb7"},
{(const void*)w12859, "japanplaces.js:33 function"},
{(const void*)w12868, "japanplaces.js:38 lovehotel"},
{(const void*)w12871, "japanplaces.js:40 function"},
{(const void*)w12926, "japanplaces.js:99 surf"},
{(const void*)w12935, "japanroad.js:27 veil3"},
{(const void*)w13006, "japanlittles.js:91 function"},
{(const void*)w13190, "stamps.js:54 one"},
{(const void*)f13261, "rails.js:80 nose"},
{(const void*)w13301, "sites.js:38 bulbs"},
{(const void*)w13316, "sites.js:60 sock"},
{(const void*)w13330, "sites.js:76 drum"},
{(const void*)w13395, "sites.js:155 rope2"},
{(const void*)w13413, "sites.js:206 up"},
{(const void*)w13474, "backs.js:10 europe"},
{(const void*)f13500, "close.js:23 free4"},
{(const void*)f13503, "close.js:24 ground5"},
{(const void*)w13965, "scene.js:63 function"},
{(const void*)w13984, "scene.js:99 function"},
{(const void*)w14117, "scene.js:197 function"},
{(const void*)w14375, "traffic.js:160 bigear"},
{(const void*)w14376, "traffic.js:161 spare"},
{(const void*)w14384, "traffic.js:181 back"},
{(const void*)w14434, "traffic.js:269 nose"},
{(const void*)w14440, "traffic.js:278 lid"},
{(const void*)w14476, "traffic.js:324 back"},
{(const void*)w14521, "traffic.js:421 nose"},
{(const void*)w14538, "traffic.js:458 bare3"},
{(const void*)w14544, "traffic.js:465 nose"},
{(const void*)w14676, "traffic.js:666 lid"},
{(const void*)w14719, "eight.js:168 rear"},
{(const void*)w14729, "eight.js:276 function"},
{(const void*)w14753, "eight.js:560 bonnet"},
{(const void*)w14770, "young.js:5 once2"},
{(const void*)w14771, "young.js:5 function"},
{(const void*)f14789, "young.js:16 t"},
{(const void*)w14849, "young.js:476 dash"},
{(const void*)w14914, "street.js:207 draw"},
{(const void*)w14988, "icons.js:227 bonnet"},
{(const void*)w15057, "cars3.js:106 rear"},
{(const void*)w15058, "cars3.js:125 front"},
{(const void*)w15065, "cars3.js:182 front"},
{(const void*)w15123, "cars2.js:247 dash"},
{(const void*)w15227, "hoods.js:87 function"},
{(const void*)w15373, "rules.js:49 function"},
{(const void*)w15384, "herd.js:12 draw"},
{(const void*)w15385, "herd.js:13 add10"},
{(const void*)w15388, "herd.js:19 function"},
{(const void*)w15479, "others.js:4 unlit"},
{(const void*)w15522, "fall.js:35 trail"},
{(const void*)w15550, "view.js:4 gl2"},
{(const void*)w15649, "room.js:10 function"},
{(const void*)w15665, "room.js:28 ring"},
{(const void*)w15686, "room.js:52 function"},
{(const void*)w15702, "young.js:9 door"},
{(const void*)w15739, "eight.js:75 function"},
{(const void*)w15761, "icons.js:66 door"},
{(const void*)w15797, "cab.js:24 size"},
{(const void*)w15806, "cab.js:28 constructor"},
{(const void*)w15830, "cab.js:72 function"},
{(const void*)w15908, "scene.js:142 hot"},
{(const void*)w15932, "scene.js:201 fy"},
{(const void*)w15933, "scene.js:252 walk2"},
{(const void*)w15958, "scene.js:314 exhale"},
{(const void*)w15992, "scene.js:426 rest"},
{(const void*)w16030, "scene.js:603 function"},
{(const void*)f16052, "scene.js:652 Y"},
{(const void*)w16068, "crash.js:14 clear"},
{(const void*)w16118, "ride.js:19 full"},
{(const void*)w16132, "ride.js:50 roof"},
{(const void*)w16138, "ride.js:55 right"},
{(const void*)w16181, "strip.js:83 map"},
{(const void*)w16221, "profile.js:11 function"},
{(const void*)w16237, "names.js:6 called"},
{(const void*)w16280, "garage.js:74 side"},
{(const void*)w16472, "surroundlife.js:69 function"},
{(const void*)w16519, "surroundlife.js:118 function"},
{(const void*)w16533, "surroundlife.js:133 function"},
{(const void*)w16581, "surroundlife.js:184 function"},
{(const void*)w16627, "surroundlife.js:210 function"},
{(const void*)w16673, "surround.js:69 function"},
{(const void*)w16691, "surround.js:89 function"},
{(const void*)w16703, "surround.js:101 function"},
{(const void*)w16783, "surround.js:173 i_"},
{(const void*)w16807, "surround.js:216 function"},
{(const void*)w16828, "surround.js:241 function"},
{(const void*)w17065, "announcer.js:85 has"},
{(const void*)w17211, "venue.js:54 heading"},
{(const void*)f17297, "venue.js:166 yo"},
{(const void*)w17318, "roaddock.js:22 step"},
{(const void*)w17332, "roadaid.js:10 constructor"},
{(const void*)w17365, "tour.js:32 rare"},
{(const void*)f17439, "tour.js:197 draw4"},
{(const void*)f17481, "hello.js:30 Y"},
{(const void*)w17491, "pad.js:30 yes"},
{(const void*)w17654, "story.js:240 only"},
{(const void*)w17656, "story.js:241 lines"},
{(const void*)w17757, "story.js:405 none"},
{(const void*)w17771, "story.js:430 tease"},
{(const void*)w17841, "career.js:77 carName"},
{(const void*)w17900, "career.js:237 shortK"},
{(const void*)w17907, "career.js:240 expected"},
{(const void*)w18097, "career.js:553 function"},
{(const void*)w18182, "career.js:638 price"},
{(const void*)w18209, "career.js:670 carOf"},
{(const void*)w18253, "career.js:920 refsOf"},
{(const void*)w18285, "career.js:967 function"},
{(const void*)w18396, "career.js:1048 function"},
{(const void*)w18480, "shoprudy.js:1 LIVE"},
{(const void*)w18549, "shopcar.js:33 function"},
{(const void*)w18592, "shopway.js:3 S15"},
{(const void*)w18615, "shopollie.js:1 HIGH"},
{(const void*)w18692, "shopollie.js:85 stands3"},
{(const void*)w18713, "shopollie.js:105 function"},
{(const void*)w18751, "shopollie.js:148 function"},
{(const void*)w18853, "shopdrive.js:6 function"},
{(const void*)w18861, "shopdrive.js:27 function"},
{(const void*)w18868, "shopdrive.js:60 function"},
{(const void*)w18871, "shopdrive.js:62 function"},
{(const void*)w18953, "shophome.js:94 function"},
{(const void*)w18978, "shophome.js:123 hired"},
{(const void*)w19101, "shopshed.js:101 function"},
{(const void*)w19128, "shopshed.js:116 amends"},
{(const void*)w19185, "shopacts.js:169 function"},
{(const void*)w19236, "shoplife.js:28 function"},
{(const void*)w19260, "shoplife.js:36 function"},
{(const void*)w19321, "shoplife.js:57 function"},
{(const void*)w19386, "shopsound.js:37 function"},
{(const void*)w19401, "shop.js:9 HOST"},
{(const void*)w19437, "shop.js:55 frame"},
{(const void*)w19483, "shop.js:93 function"},
{(const void*)w19676, "firstplaces.js:12 hen"},
{(const void*)w19687, "firstplaces.js:18 tree4"},
{(const void*)w19781, "firstevening.js:32 hand3"},
{(const void*)w19796, "firstevening.js:53 sleep"},
{(const void*)w19802, "firstevening.js:66 step"},
{(const void*)w19815, "firstevening.js:94 prepare"},
{(const void*)w19879, "firstevening.js:186 sheet10"},
{(const void*)w19893, "tin.js:16 slipsOf"},
{(const void*)w19929, "tin.js:86 function"},
{(const void*)w19938, "tin.js:99 function"},
{(const void*)w19982, "lastweek.js:68 function"},
{(const void*)w20073, "weekcard.js:105 live"},
{(const void*)w20121, "weekcard.js:138 live"},
{(const void*)w20223, "weekcard.js:210 function"},
{(const void*)w20250, "storyart.js:32 function"},
{(const void*)w20281, "storyart.js:62 SHED"},
{(const void*)w20305, "storyart.js:84 FLAT2"},
{(const void*)w20429, "storyart.js:141 function"},
{(const void*)w20432, "storyart.js:142 back"},
{(const void*)w20480, "storyart.js:175 function"},
{(const void*)w20558, "storyart.js:204 function"},
{(const void*)w20607, "storyart.js:221 matchbox"},
{(const void*)w20652, "storyart.js:254 has"},
{(const void*)w20779, "careerview.js:157 box"},
{(const void*)w20802, "careerview.js:181 function"},
{(const void*)w20808, "careerview.js:189 function"},
{(const void*)w20823, "careerview.js:198 function"},
{(const void*)w20868, "careerview.js:251 function"},
{(const void*)w21100, "main.js:322 cycMic"},
{(const void*)w21113, "main.js:346 function"},
{(const void*)w21155, "main.js:378 function"},
{(const void*)w21186, "main.js:407 sound"},
{(const void*)w21384, "dyno.worker.js:8 function"},
{(const void*)endOf35, nullptr}};
extern const size_t PLACED35 = sizeof PLACES35 / sizeof(Place);
