#include "game.hpp"
// lampsFor 9569
double f24(Value w_7790, Value s2_7791) { Globals& G = *now_; 
Value n3_7792 = null;
for (Walk t240(({ const Value t241 = w_7790; ({ const Value t242[] = {Value((num(s2_7791) - 40.0)), add(s2_7791, Value(420.0)), TX(48)}; invoke(t241, NM(75), SITE(158), t242, uint32_t(3)); }); })); t240.next();) { Value t_7794 = t240.now();
if ((!truthy(n3_7792) || ({ Value t243 = get(n3_7792, NM(76), SITE(159)); less(t243, Value((num(s2_7791) - 15.0)), 0); }))) {
(void)(n3_7792 = t_7794);
}
}
Value c2_7793 = (truthy(({ const Value t246 = ({ const Value t244 = n3_7792; !truthy(t244) ? t244 : Value(!truthy(get(n3_7792, NM(77), SITE(160)))); }); !truthy(t246) ? t246 : Value(!truthy(({ const Value t245[] = {n3_7792}; call(G.warm_323, undefined, t245, uint32_t(1)); }))); })) ? G.COOL_321 : G.WARM2_320);
{ double i_7795 = 0.0;
for (; (i_7795 < 3.0); (i_7795 = (i_7795 + 1.0))) {
(void)({ Value t249 = G.LAMPS_322; double t250 = i_7795; ({ const Value t248 = element(c2_7793, i_7795); put(t249, Value(t250), t248); t248; }); });
} }
return (equal(c2_7793, G.COOL_321) ? 1.0 : 0.0);
}
// metroAt 10284
Value f69(Value a2_8090, Value b_8091, Value k_8092, Value time_8093) { Globals& G = *now_; 
double T5_8094 = 118.0; double u_8095 = Jmod((Jmod(num(add(time_8093, Value((num(k_8092) * 53.0)))), T5_8094) + T5_8094), T5_8094); double dir_8096 = (truthy(k_8092) ? (-1.0) : 1.0); double full_8097 = ({ Value t697 = get(G.METRO_422, NM(198), SITE(564)); (num(t697) * num(get(G.METRO_422, NM(199), SITE(565)))); }); double p_8098 = ({ double t700 = (num(({ const Value t698[] = {Value(u_8095), Value(0.0), Value(40.0)}; call(G.ease_259, undefined, t698, uint32_t(3)); })) * 0.5); (t700 + (num(({ const Value t699[] = {Value(u_8095), Value(62.0), Value(104.0)}; call(G.ease_259, undefined, t699, uint32_t(3)); })) * 0.5)); }); double way3_8099 = (p_8098 * ((num(b_8091) - num(a2_8090)) + full_8097));
return ((u_8095 > 106.0) ? null : made(SHAPE(14), {Value(dir_8096), Value(((dir_8096 > 0.0) ? (num(add(add(a2_8090, Value(20.0)), Value(way3_8099))) - full_8097) : ((num(b_8091) - 20.0) - way3_8099))), (truthy(k_8092) ? listed({Value(70.0), Value(156.0), Value(214.0)}) : listed({Value(112.0), Value(178.0), Value(62.0)}))}));
}
// function 10824
Value w104(const Call& c) { (void)c;     Value p_8387 = c[0]; 
return listed({element(p_8387, 0.0), Value((num(element(p_8387, 1.0)) - 0.003))});
}
// function 15378
Value w266(const Call& c) { (void)c;      
return Value(0.0);
}
// function 26027
Value w596(const Call& c) { (void)c;   const Value star3_11841 = c.fn->held_()[0]; const Value f3_11881 = c.fn->held_()[1];  Value v_11884 = c[0]; Value k_11885 = c[1]; 
return ({ const Value t7446 = get(star3_11841, NM(627), SITE(4704)); const Value t7447 = element(t7446, (truthy(k_11885) ? TX(134) : TX(135))); ({ Arr* t7448 = array(1); spread(t7448, ({ const Value t7449[] = {v_11884}; call(f3_11881, undefined, t7449, uint32_t(1)); })); const Value t7448r = call(t7447, t7446, t7448->a, uint32_t(t7448->n)); keep(t7448); t7448r; }); });
}
// function 26290
Value w615(const Call& c) { (void)c;     Value e_12012 = c[0]; 
return element(e_12012, 1.0);
}
// binoc 33960
Value w819(const Call& c) { (void)c;   const Value x_13370 = c.fn->held_()[0]; const Value y_13371 = c.fn->held_()[1]; const Value tint4_13362 = c.fn->held_()[2]; const Value area5_13365 = c.fn->held_()[3];   
return ({ double t11877 = (num(y_13371) - 0.02); f796(x_13370, Value(t11877), 0.12, 0.06, ({ const Value t11876[] = {TX(102)}; call(tint4_13362, undefined, t11876, uint32_t(1)); }), undefined, area5_13365); });
}
// wing3 35770
Value f941(bool far7_13919, double L3_13876, double rise_13879, Value S110_13882, Value a2_13845, Value flare_13849, Value ph1_13880, Value ph2_13881, Value w_13829, Value b_13846, Value F7_13884, Value q2_13817, Value S210_13883, Value c2_13811, bool near13_13825, Value back5_13838, bool fine_13824, Value tipc_13839, double lw_13827, Value al_13867, Value line9_13828, Value o_13816) { Globals& G = *now_; 
double e_13920 = (far7_13919 ? (-0.46) : 0.36); double l1_13921 = (L3_13876 * 0.45); double l2_13922 = ((L3_13876 * 0.55) * rise_13879); Value W9_13923 = listed({Value(({ Value t14292 = ({ Value t14291 = element(S110_13882, 0.0); add(t14291, Value((num(({ const Value t14290[] = {Value((-0.08)), Value(0.02), Value(1.0)}; call(G.mix3_257, undefined, t14290, uint32_t(3)); })) * num(a2_13845)))); }); (num(t14292) - ((num(flare_13849) * 0.1) * L3_13876)); })), ({ Value t14296 = element(S110_13882, 1.0); add(t14296, Value((l1_13921 * num(({ Value t14295 = ({ const Value t14293[] = {ph1_13880}; call(G.sin3_1233, undefined, t14293, uint32_t(1)); }); add(t14295, Value((num(({ const Value t14294[] = {ph1_13880}; call(G.cos3_1234, undefined, t14294, uint32_t(1)); })) * e_13920))); }))))); })}); Value P1_13924 = listed({Value(({ Value t14297 = element(W9_13923, 0.0); (num(t14297) - (l2_13922 * ((0.42 + (0.3 * (1.0 - rise_13879))) - (num(flare_13849) * 0.1)))); })), ({ Value t14301 = element(W9_13923, 1.0); add(t14301, Value((l2_13922 * num(({ Value t14300 = ({ const Value t14298[] = {ph2_13881}; call(G.sin3_1233, undefined, t14298, uint32_t(1)); }); add(t14300, Value((num(({ const Value t14299[] = {ph2_13881}; call(G.cos3_1234, undefined, t14299, uint32_t(1)); })) * e_13920))); }))))); })});
Value G17_13925 = listed({({ const Value t14302[] = {element(S110_13882, 0.0), element(W9_13923, 0.0), w_13829}; call(G.mix3_257, undefined, t14302, uint32_t(3)); }), ({ const Value t14303[] = {Value(({ Value t14304 = element(S110_13882, 1.0); (num(t14304) - (num(b_13846) * 0.2)); })), element(W9_13923, 1.0), w_13829}; call(G.mix3_257, undefined, t14303, uint32_t(3)); })}); Value E2_13926 = listed({({ const Value t14305[] = {element(F7_13884, 0.0), element(P1_13924, 0.0), w_13829}; call(G.mix3_257, undefined, t14305, uint32_t(3)); }), ({ const Value t14306[] = {element(F7_13884, 1.0), element(P1_13924, 1.0), w_13829}; call(G.mix3_257, undefined, t14306, uint32_t(3)); })}); Value ch2_13927 = get(q2_13817, NM(979), SITE(9450)); Value t1_13928 = listed({({ const Value t14307[] = {element(S210_13883, 0.0), Value(({ Value t14308 = element(W9_13923, 0.0); (num(t14308) - (num(ch2_13927) * 0.95)); })), w_13829}; call(G.mix3_257, undefined, t14307, uint32_t(3)); }), ({ const Value t14309[] = {element(S210_13883, 1.0), Value(({ Value t14310 = element(W9_13923, 1.0); (num(t14310) - ((l1_13921 * 0.02) * num(w_13829))); })), w_13829}; call(G.mix3_257, undefined, t14309, uint32_t(3)); })}); Value t2_13929 = listed({({ const Value t14311[] = {element(F7_13884, 0.0), ({ const Value t14312[] = {Value(({ Value t14313 = element(W9_13923, 0.0); (num(t14313) - (num(ch2_13927) * 0.75)); })), Value(({ Value t14314 = element(P1_13924, 0.0); (num(t14314) - (num(ch2_13927) * 0.25)); })), Value(0.55)}; call(G.mix3_257, undefined, t14312, uint32_t(3)); }), w_13829}; call(G.mix3_257, undefined, t14311, uint32_t(3)); }), ({ const Value t14315[] = {add(element(F7_13884, 1.0), Value(0.01)), ({ const Value t14316[] = {element(W9_13923, 1.0), element(P1_13924, 1.0), Value(0.55)}; call(G.mix3_257, undefined, t14316, uint32_t(3)); }), w_13829}; call(G.mix3_257, undefined, t14315, uint32_t(3)); })}); Value root_13930 = listed({Value(({ Value t14317 = element(S210_13883, 0.0); (num(t14317) - ((num(ch2_13927) * 0.15) * num(w_13829))); })), element(S210_13883, 1.0)});
(void)({ const Value t14318 = c2_13811; invoke(t14318, NM(186), SITE(9451), nullptr, uint32_t(0)); });
(void)({ const Value t14319 = c2_13811; ({ Arr* t14320 = array(1); spread(t14320, S110_13882); const Value t14320r = invoke(t14319, NM(193), SITE(9452), t14320->a, uint32_t(t14320->n)); keep(t14320); t14320r; }); });
(void)({ const Value t14321[] = {c2_13811, ({ Value t14323 = ({ const Value t14322[] = {element(S110_13882, 0.0), element(G17_13925, 0.0), Value(0.5)}; call(G.mix3_257, undefined, t14322, uint32_t(3)); }); add(t14323, Value((0.06 * num(a2_13845)))); }), ({ const Value t14324[] = {element(S110_13882, 1.0), element(G17_13925, 1.0), Value(0.5)}; call(G.mix3_257, undefined, t14324, uint32_t(3)); }), G17_13925}; call(G.curveTo_1283, undefined, t14321, uint32_t(4)); });
(void)({ const Value t14325[] = {c2_13811, ({ Value t14327 = ({ const Value t14326[] = {element(G17_13925, 0.0), element(E2_13926, 0.0), Value(0.4)}; call(G.mix3_257, undefined, t14326, uint32_t(3)); }); add(t14327, Value(((num(ch2_13927) * 0.14) * num(w_13829)))); }), ({ const Value t14328[] = {element(G17_13925, 1.0), element(E2_13926, 1.0), Value(0.5)}; call(G.mix3_257, undefined, t14328, uint32_t(3)); }), E2_13926}; call(G.curveTo_1283, undefined, t14325, uint32_t(4)); });
if (truthy(({ const Value t14329 = get(q2_13817, NM(980), SITE(9453)); !truthy(t14329) ? t14329 : Value(near13_13825); }))) {
{
Value d_13932 = listed({Value(({ Value t14330 = element(E2_13926, 0.0); (num(t14330) - num(element(G17_13925, 0.0))); })), Value(({ Value t14331 = element(E2_13926, 1.0); (num(t14331) - num(element(G17_13925, 1.0))); }))});
{ double i_13933 = 1.0;
for (; (i_13933 <= 4.0); (i_13933 = (i_13933 + 1.0))) {
{
double s2_13934 = (1.0 - (i_13933 * 0.16));
(void)({ const Value t14333 = c2_13811; ({ const Value t14334[] = {Value(({ double t14338 = ({ Value t14336 = element(E2_13926, 0.0); (num(t14336) - (({ double t14335 = (num(element(d_13932, 0.0)) * 0.2); (t14335 * i_13933); }) * 0.55)); }); (t14338 - ({ double t14337 = (num(ch2_13927) * 0.1); (t14337 * i_13933); })); })), Value(({ Value t14340 = element(E2_13926, 1.0); (num(t14340) - (({ double t14339 = (num(element(d_13932, 1.0)) * 0.2); (t14339 * i_13933); }) * 0.6)); }))}; invoke(t14333, NM(192), SITE(9454), t14334, uint32_t(2)); }); });
(void)({ const Value t14341 = c2_13811; ({ const Value t14342[] = {Value(({ Value t14345 = ({ Value t14343 = element(G17_13925, 0.0); add(t14343, Value((num(element(d_13932, 0.0)) * (s2_13934 + 0.1)))); }); (num(t14345) - ({ double t14344 = (num(ch2_13927) * 0.2); (t14344 * (i_13933 + 0.3)); })); })), ({ Value t14346 = element(G17_13925, 1.0); add(t14346, Value((num(element(d_13932, 1.0)) * (s2_13934 + 0.06)))); })}; invoke(t14341, NM(192), SITE(9455), t14342, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t14347[] = {c2_13811, Value(({ Value t14349 = ({ const Value t14348[] = {element(E2_13926, 0.0), element(t2_13929, 0.0), Value(0.5)}; call(G.mix3_257, undefined, t14348, uint32_t(3)); }); (num(t14349) - (num(ch2_13927) * 0.1)); })), ({ const Value t14350[] = {element(E2_13926, 1.0), element(t2_13929, 1.0), Value(0.5)}; call(G.mix3_257, undefined, t14350, uint32_t(3)); }), t2_13929}; call(G.curveTo_1283, undefined, t14347, uint32_t(4)); });
(void)({ const Value t14351[] = {c2_13811, Value(({ Value t14353 = ({ const Value t14352[] = {element(t2_13929, 0.0), element(t1_13928, 0.0), Value(0.5)}; call(G.mix3_257, undefined, t14352, uint32_t(3)); }); (num(t14353) - (num(ch2_13927) * 0.12)); })), ({ const Value t14354[] = {element(t2_13929, 1.0), element(t1_13928, 1.0), Value(0.5)}; call(G.mix3_257, undefined, t14354, uint32_t(3)); }), t1_13928}; call(G.curveTo_1283, undefined, t14351, uint32_t(4)); });
(void)({ const Value t14355[] = {c2_13811, Value(({ Value t14357 = ({ const Value t14356[] = {element(t1_13928, 0.0), element(root_13930, 0.0), Value(0.5)}; call(G.mix3_257, undefined, t14356, uint32_t(3)); }); (num(t14357) - (num(ch2_13927) * 0.06)); })), ({ const Value t14358[] = {element(t1_13928, 1.0), element(root_13930, 1.0), Value(0.5)}; call(G.mix3_257, undefined, t14358, uint32_t(3)); }), root_13930}; call(G.curveTo_1283, undefined, t14355, uint32_t(4)); });
(void)({ const Value t14359 = c2_13811; invoke(t14359, NM(191), SITE(9456), nullptr, uint32_t(0)); });
Value col_13931 = (far7_13919 ? ({ const Value t14360[] = {back5_13838, TX(904), Value(0.28)}; call(G.blend3_1247, undefined, t14360, uint32_t(3)); }) : back5_13838);
(void)f939(2.0, fine_13824, al_13867, c2_13811, line9_13828, lw_13827);
(void)({ const Value t14361 = col_13931; set(c2_13811, NM(27), t14361, SITE(9457)); t14361; });
(void)({ const Value t14362 = c2_13811; invoke(t14362, NM(188), SITE(9458), nullptr, uint32_t(0)); });
if (fine_13824) {
{
(void)({ const Value t14363 = c2_13811; invoke(t14363, NM(35), SITE(9459), nullptr, uint32_t(0)); });
(void)({ const Value t14364 = c2_13811; invoke(t14364, NM(322), SITE(9460), nullptr, uint32_t(0)); });
Value g_13935 = ({ const Value t14365 = c2_13811; ({ const Value t14366[] = {element(G17_13925, 0.0), element(G17_13925, 1.0), element(E2_13926, 0.0), element(E2_13926, 1.0)}; invoke(t14365, NM(300), SITE(9461), t14366, uint32_t(4)); }); });
(void)({ const Value t14367 = g_13935; ({ const Value t14368[] = {Value(0.0), ({ const Value t14369[] = {tipc_13839, col_13931, Value(1.0)}; call(G.blend3_1247, undefined, t14369, uint32_t(3)); })}; invoke(t14367, NM(45), SITE(9462), t14368, uint32_t(2)); }); });
(void)({ const Value t14370 = g_13935; ({ const Value t14371[] = {Value(0.35), col_13931}; invoke(t14370, NM(45), SITE(9463), t14371, uint32_t(2)); }); });
(void)({ const Value t14372 = g_13935; ({ const Value t14373[] = {Value(0.62), (far7_13919 ? ({ const Value t14374[] = {tipc_13839, TX(904), Value(0.2)}; call(G.blend3_1247, undefined, t14374, uint32_t(3)); }) : tipc_13839)}; invoke(t14372, NM(45), SITE(9464), t14373, uint32_t(2)); }); });
(void)({ const Value t14375 = g_13935; ({ const Value t14376[] = {Value(1.0), (far7_13919 ? ({ const Value t14377[] = {tipc_13839, TX(904), Value(0.2)}; call(G.blend3_1247, undefined, t14377, uint32_t(3)); }) : tipc_13839)}; invoke(t14375, NM(45), SITE(9465), t14376, uint32_t(2)); }); });
if (less(w_13829, Value(0.3), 1)) {
{
(void)({ const Value t14378 = c2_13811; invoke(t14378, NM(186), SITE(9466), nullptr, uint32_t(0)); });
(void)({ const Value t14379 = c2_13811; ({ Arr* t14380 = array(1); spread(t14380, G17_13925); const Value t14380r = invoke(t14379, NM(193), SITE(9467), t14380->a, uint32_t(t14380->n)); keep(t14380); t14380r; }); });
(void)({ const Value t14381 = c2_13811; ({ const Value t14382[] = {add(({ Value t14384 = element(E2_13926, 0.0); add(t14384, Value((({ Value t14383 = element(E2_13926, 0.0); (num(t14383) - num(element(G17_13925, 0.0))); }) * 0.3))); }), ch2_13927), ({ Value t14386 = element(E2_13926, 1.0); add(t14386, Value((({ Value t14385 = element(E2_13926, 1.0); (num(t14385) - num(element(G17_13925, 1.0))); }) * 0.3))); })}; invoke(t14381, NM(192), SITE(9468), t14382, uint32_t(2)); }); });
(void)({ const Value t14387 = c2_13811; ({ const Value t14388[] = {Value(({ Value t14389 = element(E2_13926, 0.0); (num(t14389) - (num(ch2_13927) * 1.5)); })), element(E2_13926, 1.0)}; invoke(t14387, NM(192), SITE(9469), t14388, uint32_t(2)); }); });
(void)({ const Value t14390 = c2_13811; ({ const Value t14391[] = {Value(({ Value t14392 = element(G17_13925, 0.0); (num(t14392) - (num(ch2_13927) * 1.6)); })), element(G17_13925, 1.0)}; invoke(t14390, NM(192), SITE(9470), t14391, uint32_t(2)); }); });
(void)({ const Value t14393 = c2_13811; invoke(t14393, NM(191), SITE(9471), nullptr, uint32_t(0)); });
(void)({ const Value t14394 = g_13935; set(c2_13811, NM(27), t14394, SITE(9472)); t14394; });
(void)({ const Value t14395 = c2_13811; invoke(t14395, NM(188), SITE(9473), nullptr, uint32_t(0)); });
}
}
if ((near13_13825 && less(w_13829, Value(0.5), 1))) {
{
(void)({ const Value t14396 = TX(905); set(c2_13811, NM(185), t14396, SITE(9474)); t14396; });
(void)({ const double t14397 = (lw_13827 * 0.9); set(c2_13811, NM(189), Value(t14397), SITE(9475)); t14397; });
(void)({ const Value t14398 = c2_13811; invoke(t14398, NM(186), SITE(9476), nullptr, uint32_t(0)); });
{ double i_13936 = 1.0;
for (; (i_13936 < 6.0); (i_13936 = (i_13936 + 1.0))) {
{
double s2_13937 = (i_13936 / 6.0);
(void)({ const Value t14400 = c2_13811; ({ const Value t14401[] = {Value(({ Value t14403 = ({ const Value t14402[] = {element(G17_13925, 0.0), element(E2_13926, 0.0), Value(s2_13937)}; call(G.mix3_257, undefined, t14402, uint32_t(3)); }); (num(t14403) - (num(ch2_13927) * 0.2)); })), ({ const Value t14404[] = {element(G17_13925, 1.0), element(E2_13926, 1.0), Value(s2_13937)}; call(G.mix3_257, undefined, t14404, uint32_t(3)); })}; invoke(t14400, NM(193), SITE(9477), t14401, uint32_t(2)); }); });
(void)({ const Value t14405 = c2_13811; ({ const Value t14406[] = {Value(({ Value t14408 = ({ const Value t14407[] = {element(t1_13928, 0.0), element(E2_13926, 0.0), Value(s2_13937)}; call(G.mix3_257, undefined, t14407, uint32_t(3)); }); (num(t14408) - (num(ch2_13927) * 0.2)); })), ({ const Value t14409[] = {element(t1_13928, 1.0), element(E2_13926, 1.0), Value(s2_13937)}; call(G.mix3_257, undefined, t14409, uint32_t(3)); })}; invoke(t14405, NM(192), SITE(9478), t14406, uint32_t(2)); }); });
Value X_13938 = ({ const Value t14410[] = {element(S110_13882, 0.0), element(G17_13925, 0.0), Value(s2_13937)}; call(G.mix3_257, undefined, t14410, uint32_t(3)); }); Value Y_13939 = ({ const Value t14411[] = {element(S110_13882, 1.0), element(G17_13925, 1.0), Value(s2_13937)}; call(G.mix3_257, undefined, t14411, uint32_t(3)); });
(void)({ const Value t14412 = c2_13811; ({ const Value t14413[] = {Value((num(X_13938) - (num(ch2_13927) * 0.4))), Y_13939}; invoke(t14412, NM(193), SITE(9479), t14413, uint32_t(2)); }); });
(void)({ const Value t14414 = c2_13811; ({ const Value t14415[] = {Value((num(X_13938) - (num(ch2_13927) * 1.1))), Y_13939}; invoke(t14414, NM(192), SITE(9480), t14415, uint32_t(2)); }); });
}
} }
(void)({ const Value t14416 = c2_13811; invoke(t14416, NM(190), SITE(9481), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t14418 = ({ const Value t14417 = get(q2_13817, NM(978), SITE(9482)); !truthy(t14417) ? t14417 : Value(near13_13825); }); !truthy(t14418) ? t14418 : Value(less(w_13829, Value(0.5), 1)); }))) {
{
(void)({ const Value t14419 = c2_13811; invoke(t14419, NM(186), SITE(9483), nullptr, uint32_t(0)); });
(void)({ const Value t14420 = c2_13811; ({ const Value t14421[] = {({ const Value t14422[] = {element(G17_13925, 0.0), element(E2_13926, 0.0), Value(0.9)}; call(G.mix3_257, undefined, t14422, uint32_t(3)); }), ({ const Value t14423[] = {element(G17_13925, 1.0), element(E2_13926, 1.0), Value(0.9)}; call(G.mix3_257, undefined, t14423, uint32_t(3)); }), Value(0.02), Value(0.0), Value(G.TAU17_1232)}; invoke(t14420, NM(202), SITE(9484), t14421, uint32_t(5)); }); });
(void)({ const Value t14424 = f936(TX(906), o_13816); set(c2_13811, NM(27), t14424, SITE(9485)); t14424; });
(void)({ const Value t14425 = c2_13811; invoke(t14425, NM(188), SITE(9486), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t14426 = c2_13811; invoke(t14426, NM(40), SITE(9487), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// eye 36227
Value w953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const double m3_13995 = num(c.fn->held_()[0]); Box* c2_13990 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const bool close3_14005 = truthy(c.fn->held_()[2]);  Value X_14016 = c[0]; Value Y_14017 = c[1]; Value r_14018 = c[2]; Value iris_14019 = c[3]; 
if (((num(r_14018) * m3_13995) < 0.2)) {
return undefined;
}
Value R5_14020 = ({ const Value t14580[] = {Value((num(r_14018) * 1.5)), ({ const Value t14581[] = {r_14018, Value((0.5 / m3_13995))}; call(G.max4_1287, undefined, t14581, uint32_t(2)); })}; call(G.min4_1288, undefined, t14580, uint32_t(2)); });
(void)({ const Value t14582 = c2_13990->v; invoke(t14582, NM(186), SITE(9570), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(986), SITE(9571)))) {
{
(void)({ const Value t14583 = c2_13990->v; ({ const Value t14584[] = {Value((num(X_14016) - num(R5_14020))), Y_14017}; invoke(t14583, NM(193), SITE(9572), t14584, uint32_t(2)); }); });
(void)({ const Value t14585 = c2_13990->v; ({ const Value t14586[] = {X_14016, Value((num(Y_14017) - (num(R5_14020) * 0.7))), add(X_14016, R5_14020), Y_14017}; invoke(t14585, NM(248), SITE(9573), t14586, uint32_t(4)); }); });
(void)({ const Value t14587 = self; ({ const Value t14588[] = {TX(912), Value((num(R5_14020) * 0.5))}; invoke(t14587, NM(339), SITE(9574), t14588, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t14589 = c2_13990->v; ({ const Value t14590[] = {X_14016, Y_14017, R5_14020, Value(0.0), Value(G.TAU18_1284)}; invoke(t14589, NM(202), SITE(9575), t14590, uint32_t(5)); }); });
if (truthy(({ const Value t14591 = iris_14019; !truthy(t14591) ? t14591 : Value(close3_14005); }))) {
{
(void)({ const Value t14592 = self; ({ const Value t14593[] = {iris_14019}; invoke(t14592, NM(188), SITE(9576), t14593, uint32_t(1)); }); });
(void)({ const Value t14594 = c2_13990->v; invoke(t14594, NM(186), SITE(9577), nullptr, uint32_t(0)); });
(void)({ const Value t14595 = c2_13990->v; ({ const Value t14596[] = {add(X_14016, Value((num(r_14018) * 0.12))), Y_14017, Value((num(r_14018) * 0.62)), Value(0.0), Value(G.TAU18_1284)}; invoke(t14595, NM(202), SITE(9578), t14596, uint32_t(5)); }); });
}
}
(void)({ const Value t14597 = self; ({ const Value t14598[] = {TX(912)}; invoke(t14597, NM(188), SITE(9579), t14598, uint32_t(1)); }); });
if (((num(r_14018) * m3_13995) > 1.1)) {
{
(void)({ const Value t14599 = c2_13990->v; invoke(t14599, NM(186), SITE(9580), nullptr, uint32_t(0)); });
(void)({ const Value t14600 = c2_13990->v; ({ const Value t14601[] = {add(X_14016, Value((num(r_14018) * 0.3))), add(Y_14017, Value((num(r_14018) * 0.36))), Value((num(r_14018) * 0.28)), Value(0.0), Value(G.TAU18_1284)}; invoke(t14600, NM(202), SITE(9581), t14601, uint32_t(5)); }); });
(void)({ const Value t14602 = self; ({ const Value t14603[] = {TX(913)}; invoke(t14602, NM(188), SITE(9582), t14603, uint32_t(1)); }); });
}
}
return undefined;
}
// function 39123
Value w1092(const Call& c) { (void)c;   const Value x_15026 = c.fn->held_()[0];  const Value t17336 = listOf(c[0]); Value u_15027 = element(t17336, 0.0); Value v_15028 = element(t17336, 1.0); 
return listed({add(x_15026, u_15027), v_15028});
}
// function 39851
Value w1135(const Call& c) { (void)c;   const Value name_15202 = c.fn->held_()[0]; const Value X_15206 = c.fn->held_()[1]; const Value h4_15205 = c.fn->held_()[2]; const Value q2_15201 = c.fn->held_()[3]; const Value i_15129 = c.fn->held_()[4];  Value K2_15209 = c[0]; Value B13_15210 = c[1]; 
return f1138(K2_15209, B13_15210, name_15202, X_15206, h4_15205, add(q2_15201, ({ const Value t17699 = get(i_15129, NM(144), SITE(11557)); truthy(t17699) ? t17699 : Value(0.0); })));
}
// function 40937
Value w1266(const Call& c) { (void)c;     Value a2_15592 = c[0]; 
return ({ const Value t19633 = TX(1173); set(a2_15592, NM(58), t19633, SITE(12754)); t19633; });
}
// function 41064
static Sleeper g1294(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_15643 = c[0]; 
const Value t19894 = listOf(({ const Value t19893[] = {S37_15643, listed({TX(1059), TX(1013), TX(1020)}), Value(2.0)}; call(G.group2_1494, undefined, t19893, uint32_t(3)); })); Value a2_15644 = element(t19894, 0.0); Value b_15645 = element(t19894, 1.0);
(void)(co_await Each{({ const Value t19895 = S37_15643; ({ const Value t19896[] = {({ const Value t19897 = a2_15644; ({ const Value t19898[] = {add(get(S37_15643, NM(7), SITE(12947)), Value(1.5)), get(S37_15643, NM(146), SITE(12948))}; invoke(t19897, NM(1065), SITE(12949), t19898, uint32_t(2)); }); }), ({ const Value t19899 = b_15645; ({ const Value t19900[] = {Value((num(get(S37_15643, NM(7), SITE(12950))) - 1.5)), get(S37_15643, NM(146), SITE(12951))}; invoke(t19899, NM(1065), SITE(12952), t19900, uint32_t(2)); }); })}; invoke(t19895, NM(305), SITE(12953), t19896, uint32_t(2)); }); })});
(void)({ const double t19901 = (-1.0); set(a2_15644, NM(152), Value(t19901), SITE(12954)); t19901; });
(void)({ const double t19902 = 1.0; set(b_15645, NM(152), Value(t19902), SITE(12955)); t19902; });
Value o_15646 = ({ const Value t19903 = S37_15643; ({ const Value t19904[] = {TX(1294), get(S37_15643, NM(7), SITE(12956)), get(S37_15643, NM(146), SITE(12957)), made(SHAPE(238), {TX(1388)})}; invoke(t19903, NM(688), SITE(12958), t19904, uint32_t(4)); }); });
{ double i_15647 = 0.0;
for (; (i_15647 < 10.0); (i_15647 = (i_15647 + 1.0))) {
{
const Value t19906 = listOf((truthy(double(i32(i_15647) & i32(1.0))) ? listed({a2_15644, b_15645}) : listed({b_15645, a2_15644}))); Value p_15648 = element(t19906, 0.0); Value q2_15649 = element(t19906, 1.0);
(void)({ const Value t19907 = S37_15643; ({ const Value t19908[] = {TX(1294), Value((-24.0)), p_15648}; invoke(t19907, NM(1051), SITE(12959), t19908, uint32_t(3)); }); });
(void)({ const Value t19909 = S37_15643; ({ const Value t19910[] = {({ const Value t19911 = p_15648; ({ const Value t19912[] = {({ const Value t19913 = S37_15643; ({ const Value t19914[] = {TX(1106), TX(1299), TX(1389)}; invoke(t19913, NM(1066), SITE(12960), t19914, uint32_t(3)); }); }), Value(0.8)}; invoke(t19911, NM(1069), SITE(12961), t19912, uint32_t(2)); }); })}; invoke(t19909, NM(348), SITE(12962), t19910, uint32_t(1)); }); });
double t_15650 = 0.0;
while ((t_15650 < 1.0)) {
{
(void)(t_15650 = ({ double t19915 = t_15650; (t19915 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t19919 = ({ Value t19918 = get(p_15648, NM(7), SITE(12963)); add(t19918, Value(({ double t19917 = ({ Value t19916 = get(q2_15649, NM(7), SITE(12964)); (num(t19916) - num(get(p_15648, NM(7), SITE(12965)))); }); (t19917 * t_15650); }))); }); set(o_15646, NM(7), t19919, SITE(12966)); t19919; });
(void)({ const double t19921 = (0.7 + ({ double t19920 = (7.0 * t_15650); (t19920 * (1.0 - t_15650)); })); set(o_15646, NM(668), Value(t19921), SITE(12967)); t19921; });
}
}
}
} }
(void)({ const double t19922 = 0.0; set(o_15646, NM(668), Value(t19922), SITE(12968)); t19922; });
(void)(co_await Each{({ const Value t19923 = S37_15643; ({ const Value t19924[] = {({ const Value t19925 = a2_15644; ({ const Value t19926[] = {TX(1073), Value(2.0)}; invoke(t19925, NM(1069), SITE(12969), t19926, uint32_t(2)); }); }), ({ const Value t19927 = b_15645; ({ const Value t19928[] = {TX(1276), Value(2.0)}; invoke(t19927, NM(1069), SITE(12970), t19928, uint32_t(2)); }); })}; invoke(t19923, NM(305), SITE(12971), t19924, uint32_t(2)); }); })});
(void)({ const bool t19929 = true; set(o_15646, NM(1073), Value(t19929), SITE(12972)); t19929; });
(void)(co_await Each{({ const Value t19930 = S37_15643; ({ const Value t19931[] = {({ const Value t19932 = a2_15644; ({ const Value t19933[] = {Value(1.0)}; invoke(t19932, NM(585), SITE(12973), t19933, uint32_t(1)); }); }), ({ const Value t19934 = b_15645; ({ const Value t19935[] = {Value((-1.0))}; invoke(t19934, NM(585), SITE(12974), t19935, uint32_t(1)); }); })}; invoke(t19930, NM(305), SITE(12975), t19931, uint32_t(2)); }); })});
co_return undefined;
}
Value w1294(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1294(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41141
Value w1308(const Call& c) { (void)c;     Value a2_15675 = c[0]; 
return ({ const Value t20078 = a2_15675; ({ const Value t20079[] = {Value(1.0)}; invoke(t20078, NM(585), SITE(13069), t20079, uint32_t(1)); }); });
}
// function 41562
Value w1378(const Call& c) { (void)c;     Value b_15819 = c[0]; 
return ({ const Value t21070 = b_15819; ({ const Value t21071[] = {Value(1.0)}; invoke(t21070, NM(585), SITE(13685), t21071, uint32_t(1)); }); });
}
// function 42617
static Sleeper g1490(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16076 = c[0]; 
Value a2_16077 = ({ const Value t23249 = S37_16076; ({ const Value t23250[] = {({ Obj* t23251 = object(6); copyInto(t23251, ({ const Value t23252 = S37_16076; ({ const Value t23253[] = {TX(1013)}; invoke(t23252, NM(700), SITE(15238), t23253, uint32_t(1)); }); })); t23251->put(NM(101), TX(1510)); t23251->put(NM(107), TX(1510)); t23251->put(NM(110), Value(0.0)); t23251->put(NM(103), Value(0.0)); t23251->put(NM(113), Value(0.0)); Value{t23251}; }), TX(13)}; invoke(t23249, NM(1067), SITE(15239), t23250, uint32_t(2)); }); }); Value c2_16078 = listed({({ const Value t23254 = S37_16076; ({ const Value t23255[] = {({ const Value t23256 = S37_16076; invoke(t23256, NM(1097), SITE(15240), nullptr, uint32_t(0)); }), TX(13)}; invoke(t23254, NM(1067), SITE(15241), t23255, uint32_t(2)); }); }), ({ const Value t23257 = S37_16076; ({ const Value t23258[] = {({ const Value t23259 = S37_16076; invoke(t23259, NM(1097), SITE(15242), nullptr, uint32_t(0)); }), TX(13)}; invoke(t23257, NM(1067), SITE(15243), t23258, uint32_t(2)); }); })});
(void)({ const Value t23260 = element(c2_16078, 0.0); const Value t23262 = get(t23260, NM(7), SITE(15244)); const double t23263 = (num(t23262) - 5.0); set(t23260, NM(7), Value(t23263), SITE(15245)); t23263; });
(void)({ const Value t23264 = element(c2_16078, 1.0); const Value t23266 = get(t23264, NM(7), SITE(15246)); const double t23267 = (num(t23266) - 7.0); set(t23264, NM(7), Value(t23267), SITE(15247)); t23267; });
(void)({ const Value t23268 = S37_16076; ({ const Value t23269[] = {TX(1401), Value((-8.0)), element(c2_16078, 0.0)}; invoke(t23268, NM(1051), SITE(15248), t23269, uint32_t(3)); }); });
(void)({ const Value t23270 = S37_16076; ({ const Value t23271[] = {TX(1511), Value((-12.0)), a2_16077}; invoke(t23270, NM(1051), SITE(15249), t23271, uint32_t(3)); }); });
Value hide_16079 = ({ const bool t23276 = ((equal(get(get(S37_16076, NM(1074), SITE(15250)), NM(57), SITE(15251)), TX(42)) && ({ double t23272 = G.BINS_1517; less(Value(t23272), add(element(get(S37_16076, NM(353), SITE(15252)), 0.0), Value(2.0)), 1); })) && ({ double t23273 = G.BINS_1517; (t23273 < (num(element(get(S37_16076, NM(353), SITE(15253)), 1.0)) - 2.0)); })); !t23276 ? Value(t23276) : ({ const Value t23274 = S37_16076; ({ const Value t23275[] = {Value(0.6)}; invoke(t23274, NM(259), SITE(15254), t23275, uint32_t(1)); }); }); }); Value X_16080 = (truthy(hide_16079) ? Value(G.BINS_1517) : get(S37_16076, NM(7), SITE(15255))); Value z_16081 = (truthy(hide_16079) ? get(G.Z_1512, NM(149), SITE(15256)) : get(S37_16076, NM(146), SITE(15257)));
(void)({ const Value t23277 = S37_16076; ({ const Value t23278[] = {({ const Value t23279 = S37_16076; ({ Arr* t23280 = array(1); spread(t23280, ({ const Value t23281 = c2_16078; ({ const Value t23282[] = {Value(function(w1491, "", 2, {X_16080, z_16081}, 2))}; invoke(t23281, NM(16), SITE(15258), t23282, uint32_t(1)); }); })); const Value t23280r = invoke(t23279, NM(305), SITE(15259), t23280->a, uint32_t(t23280->n)); keep(t23280); t23280r; }); })}; invoke(t23277, NM(348), SITE(15260), t23278, uint32_t(1)); }); });
if (truthy(hide_16079)) {
{
Value b_16084 = made(SHAPE(246), {Value(G.BINS_1517), Value(24.5)});
(void)(co_await Each{({ const Value t23283 = a2_16077; ({ const Value t23284[] = {Value((num(X_16080) - 0.5)), z_16081, made(SHAPE(229), {Value(4.6)})}; invoke(t23283, NM(1065), SITE(15261), t23284, uint32_t(3)); }); })});
(void)({ const bool t23285 = true; set(a2_16077, NM(1096), Value(t23285), SITE(15262)); t23285; });
(void)(co_await Each{({ const Value t23286 = S37_16076; ({ const Value t23287[] = {Value(4.5)}; invoke(t23286, NM(1004), SITE(15263), t23287, uint32_t(1)); }); })});
(void)({ const Value t23288 = c2_16078; ({ const Value t23289[] = {Value(function(w1492, "", 2, {}, 2))}; invoke(t23288, NM(21), SITE(15264), t23289, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23290 = S37_16076; ({ Arr* t23291 = array(1); spread(t23291, ({ const Value t23292 = c2_16078; ({ const Value t23293[] = {Value(function(w1493, "", 1, {}, 2))}; invoke(t23292, NM(16), SITE(15265), t23293, uint32_t(1)); }); })); const Value t23291r = invoke(t23290, NM(305), SITE(15266), t23291->a, uint32_t(t23291->n)); keep(t23291); t23291r; }); })});
(void)({ const Value t23294 = S37_16076; ({ const Value t23295[] = {TX(1365), Value((-10.0)), b_16084}; invoke(t23294, NM(1051), SITE(15267), t23295, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23296 = S37_16076; ({ const Value t23297[] = {Value(1.4)}; invoke(t23296, NM(1004), SITE(15268), t23297, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23298 = S37_16076; ({ Arr* t23299 = array(1); spread(t23299, ({ const Value t23300 = c2_16078; ({ const Value t23301[] = {Value(function(w1494, "", 2, {b_16084, z_16081}, 2))}; invoke(t23300, NM(16), SITE(15269), t23301, uint32_t(1)); }); })); const Value t23299r = invoke(t23298, NM(305), SITE(15270), t23299->a, uint32_t(t23299->n)); keep(t23299); t23299r; }); })});
(void)({ const bool t23302 = false; set(a2_16077, NM(1096), Value(t23302), SITE(15271)); t23302; });
(void)({ const Value t23304 = ({ const Value t23303 = TX(378); set(a2_16077, NM(151), t23303, SITE(15272)); t23303; }); set(a2_16077, NM(492), t23304, SITE(15273)); t23304; });
(void)(co_await Each{({ const Value t23305 = S37_16076; ({ const Value t23306[] = {Value(1.6)}; invoke(t23305, NM(1004), SITE(15274), t23306, uint32_t(1)); }); })});
(void)({ const double t23307 = 0.0; set(a2_16077, NM(492), Value(t23307), SITE(15275)); t23307; });
(void)(co_await Each{({ const Value t23308[] = {S37_16076, element(c2_16078, 0.0), a2_16077}; call(G.cuff_6639, undefined, t23308, uint32_t(3)); })});
(void)(co_await Each{({ const Value t23309 = S37_16076; ({ const Value t23310[] = {({ const Value t23311 = a2_16077; ({ const Value t23312[] = {Value((-1.0)), made(SHAPE(234), {Value(true), Value(1.1)})}; invoke(t23311, NM(585), SITE(15276), t23312, uint32_t(2)); }); }), ({ const Value t23313 = element(c2_16078, 0.0); ({ const Value t23314[] = {Value((-1.0)), made(SHAPE(229), {Value(1.1)})}; invoke(t23313, NM(585), SITE(15277), t23314, uint32_t(2)); }); }), ({ const Value t23315 = element(c2_16078, 1.0); ({ const Value t23316[] = {Value((-1.0)), made(SHAPE(229), {Value(1.1)})}; invoke(t23315, NM(585), SITE(15278), t23316, uint32_t(2)); }); })}; invoke(t23309, NM(305), SITE(15279), t23310, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t23317 = S37_16076; ({ const Value t23318[] = {({ const Value t23319 = a2_16077; ({ const Value t23320[] = {Value(1.0), made(SHAPE(229), {Value(4.6)})}; invoke(t23319, NM(585), SITE(15280), t23320, uint32_t(2)); }); })}; invoke(t23317, NM(348), SITE(15281), t23318, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23321 = S37_16076; ({ const Value t23322[] = {Value(4.0)}; invoke(t23321, NM(1004), SITE(15282), t23322, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23323 = element(c2_16078, 1.0); ({ const Value t23324[] = {TX(1389), Value(4.0)}; invoke(t23323, NM(1069), SITE(15283), t23324, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23325 = element(c2_16078, 0.0); ({ const Value t23326[] = {TX(1077), Value(4.0), made(SHAPE(140), {TX(86)})}; invoke(t23325, NM(1069), SITE(15284), t23326, uint32_t(3)); }); })});
(void)({ const Value t23327 = S37_16076; ({ const Value t23328[] = {TX(1415), Value((-14.0)), element(c2_16078, 0.0)}; invoke(t23327, NM(1051), SITE(15285), t23328, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23329 = S37_16076; ({ Arr* t23330 = array(1); spread(t23330, ({ const Value t23331 = c2_16078; ({ const Value t23332[] = {Value(function(w1495, "", 1, {}, 2))}; invoke(t23331, NM(16), SITE(15286), t23332, uint32_t(1)); }); })); const Value t23330r = invoke(t23329, NM(305), SITE(15287), t23330->a, uint32_t(t23330->n)); keep(t23330); t23330r; }); })});
}
}
co_return undefined;
}
Value w1490(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1490(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43018
Value w1542(const Call& c) { (void)c;   const Value at15_16216 = c.fn->held_()[0]; const Value S37_16212 = c.fn->held_()[1];  Value a2_16217 = c[0]; Value i_16218 = c[1]; 
return ({ const Value t24069 = a2_16217; ({ const Value t24070[] = {add(at15_16216, Value(((num(i_16218) - 1.0) * 0.9))), ({ Value t24071 = get(S37_16212, NM(146), SITE(15717)); add(t24071, Value(((num(i_16218) - 1.0) * 0.14))); }), made(SHAPE(240), {Value(true)})}; invoke(t24069, NM(1065), SITE(15718), t24070, uint32_t(3)); }); });
}
// function 43027
Value w1543(const Call& c) { (void)c;     Value a2_16219 = c[0]; 
return ({ const Value t24072 = a2_16219; ({ const Value t24073[] = {Value((-1.0)), made(SHAPE(240), {Value(true)})}; invoke(t24072, NM(585), SITE(15719), t24073, uint32_t(2)); }); });
}
// function 43715
static Sleeper g1617(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16455 = c[0]; 
Value l_16456 = ({ const Value t25592[] = {S37_16455, listed({TX(1293), TX(1062)}), Value(2.0)}; call(G.group4_1508, undefined, t25592, uint32_t(3)); });
(void)(co_await Each{({ const Value t25593 = S37_16455; ({ const Value t25594[] = {({ const Value t25595 = element(l_16456, 0.0); ({ const Value t25596[] = {Value((num(get(S37_16455, NM(7), SITE(16700))) - 0.7)), get(S37_16455, NM(146), SITE(16701)), G.slow2_1506}; invoke(t25595, NM(1065), SITE(16702), t25596, uint32_t(3)); }); }), ({ const Value t25597 = element(l_16456, 1.0); ({ const Value t25598[] = {add(get(S37_16455, NM(7), SITE(16703)), Value(0.8)), get(S37_16455, NM(146), SITE(16704)), G.slow2_1506}; invoke(t25597, NM(1065), SITE(16705), t25598, uint32_t(3)); }); })}; invoke(t25593, NM(305), SITE(16706), t25594, uint32_t(2)); }); })});
(void)({ const double t25599 = 1.0; set(element(l_16456, 0.0), NM(152), Value(t25599), SITE(16707)); t25599; });
(void)({ const double t25600 = (-1.0); set(element(l_16456, 1.0), NM(152), Value(t25600), SITE(16708)); t25600; });
Value T5_16457 = Value(array());
{ double i_16458 = 0.0;
for (; (i_16458 < 7.0); (i_16458 = (i_16458 + 1.0))) {
{
(void)(co_await Each{({ const Value t25602 = element(l_16456, double(i32(i_16458) & i32(1.0))); ({ const Value t25603[] = {TX(230), Value(1.6)}; invoke(t25602, NM(1069), SITE(16709), t25603, uint32_t(2)); }); })});
(void)({ const Value t25604 = T5_16457; ({ const Value t25605[] = {({ const Value t25606 = S37_16455; ({ const Value t25607[] = {TX(116), ({ Value t25610 = get(S37_16455, NM(7), SITE(16710)); add(t25610, ({ const Value t25608 = S37_16455; ({ const Value t25609[] = {Value((-0.03)), Value(0.03)}; invoke(t25608, NM(153), SITE(16711), t25609, uint32_t(2)); }); })); }), Value((num(get(S37_16455, NM(146), SITE(16712))) - 0.05)), made(SHAPE(315), {Value((i_16458 * 0.19)), Value((1.0 - (i_16458 * 0.06))), ({ const Value t25611 = S37_16455; ({ const Value t25612[] = {TX(1627), TX(1628), TX(1629)}; invoke(t25611, NM(1066), SITE(16713), t25612, uint32_t(3)); }); })})}; invoke(t25606, NM(688), SITE(16714), t25607, uint32_t(4)); }); })}; invoke(t25604, NM(2), SITE(16715), t25605, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25613 = element(l_16456, double(i32(i_16458) & i32(1.0))); ({ const Value t25614[] = {((i_16458 > 3.0) ? TX(378) : TX(1269)), Value(1.2)}; invoke(t25613, NM(1069), SITE(16716), t25614, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t25615 = S37_16455; ({ const Value t25616[] = {({ const Value t25617 = element(l_16456, 0.0); ({ const Value t25618[] = {TX(1130), Value(2.0)}; invoke(t25617, NM(1069), SITE(16717), t25618, uint32_t(2)); }); }), ({ const Value t25619 = element(l_16456, 1.0); ({ const Value t25620[] = {TX(963), Value(2.0), made(SHAPE(140), {TX(967)})}; invoke(t25619, NM(1069), SITE(16718), t25620, uint32_t(3)); }); })}; invoke(t25615, NM(305), SITE(16719), t25616, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25621 = element(l_16456, 1.0); ({ const Value t25622[] = {TX(1269), Value(1.0)}; invoke(t25621, NM(1069), SITE(16720), t25622, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25623 = S37_16455; ({ Arr* t25624 = array(2); t25624->push(({ const Value t25625 = element(l_16456, 0.0); ({ const Value t25626[] = {TX(1276), Value(2.6)}; invoke(t25625, NM(1069), SITE(16721), t25626, uint32_t(2)); }); })); spread(t25624, ({ const Value t25627 = T5_16457; ({ const Value t25628[] = {Value(function(w1618, "", 2, {S37_16455}, 2))}; invoke(t25627, NM(16), SITE(16722), t25628, uint32_t(1)); }); })); const Value t25624r = invoke(t25623, NM(305), SITE(16723), t25624->a, uint32_t(t25624->n)); keep(t25624); t25624r; }); })});
(void)({ const Value t25629 = S37_16455; ({ const Value t25630[] = {TX(1307), Value((-20.0)), element(l_16456, 1.0)}; invoke(t25629, NM(1051), SITE(16724), t25630, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25631 = S37_16455; ({ Arr* t25632 = array(1); spread(t25632, ({ const Value t25633 = l_16456; ({ const Value t25634[] = {Value(function(w1619, "", 1, {}, 2))}; invoke(t25633, NM(16), SITE(16725), t25634, uint32_t(1)); }); })); const Value t25632r = invoke(t25631, NM(305), SITE(16726), t25632->a, uint32_t(t25632->n)); keep(t25632); t25632r; }); })});
(void)({ const Value t25635 = T5_16457; ({ const Value t25636[] = {Value(function(w1620, "", 1, {S37_16455}, 2))}; invoke(t25635, NM(21), SITE(16727), t25636, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25637 = S37_16455; ({ Arr* t25638 = array(1); spread(t25638, ({ const Value t25639 = l_16456; ({ const Value t25640[] = {Value(function(w1621, "", 1, {}, 2))}; invoke(t25639, NM(16), SITE(16728), t25640, uint32_t(1)); }); })); const Value t25638r = invoke(t25637, NM(305), SITE(16729), t25638->a, uint32_t(t25638->n)); keep(t25638); t25638r; }); })});
co_return undefined;
}
Value w1617(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1617(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45609
Value w1722(const Call& c) { (void)c;     Value a2_16769 = c[0]; 
return ({ const Value t27441 = a2_16769; ({ const Value t27442[] = {Value(0.0)}; invoke(t27441, NM(585), SITE(17926), t27442, uint32_t(1)); }); });
}
// valley2 51404
Value f1834(Value K_18143, Value H6_18144, Value a2_18145, Value was_18146, Value z_18147) { Globals& G = *now_; 
if ((less(z_18147, Value(480.0), 0) || less(was_18146, Value(16000.0), 1))) {
return undefined;
}
const Value t30133 = K_18143; needObject(t30133); Value c2_18148 = get(t30133, NM(167), SITE(19757)); Value css12_18149 = get(t30133, NM(268), SITE(19758)); Value mixc17_18150 = get(t30133, NM(269), SITE(19759)); Value L3_18151 = get(t30133, NM(198), SITE(19760)); Value box10_18152 = get(t30133, NM(84), SITE(19761)); Value right_18153 = get(t30133, NM(332), SITE(19762)); Value s2_18154 = get(t30133, NM(78), SITE(19763)); Value PX_18155 = get(t30133, NM(328), SITE(19764)); Value PY_18156 = get(t30133, NM(329), SITE(19765)); Value f3_18157 = get(t30133, NM(208), SITE(19766)); Value dz_18158 = get(t30133, NM(319), SITE(19767)); Value world_18159 = get(t30133, NM(157), SITE(19768)); Value land2_18160 = get(t30133, NM(79), SITE(19769)); Value here3_18161 = get(t30133, NM(158), SITE(19770)); Value bot_18162 = get(t30133, NM(326), SITE(19771)); double zz_18163 = std::sqrt((num(was_18146) * num(z_18147))); double m3_18164 = (num(f3_18157) / num(add(Value(zz_18163), dz_18158))); double G17_18165 = 2600.0; Value eye4_18166 = ({ const Value t30134 = get(K_18143, NM(780), SITE(19772)); !t30134.none() ? t30134 : get(here3_18161, NM(42), SITE(19773)); }); Value x02_18167 = ({ const Value t30135[] = {s2_18154, Value(zz_18163)}; call(PX_18155, undefined, t30135, uint32_t(2)); });

Value P16_18170 = Value(array());
double y02_18171 = 1000000000.0; double y12_18172 = (-1000000000.0);
{ double x_18187 = (num(get(box10_18152, NM(7), SITE(19774))) - 20.0);
for (; ({ double t30137 = x_18187; less(Value(t30137), add(right_18153, Value(40.0)), 2); }); (void)(x_18187 = (x_18187 + 20.0))) {
{
Value X_18188 = add(s2_18154, Value(((x_18187 - num(x02_18167)) / m3_18164))); Value y_18189 = ({ const Value t30138[] = {Value(({ double t30140 = f1836(X_18188, G17_18165, zz_18163, H6_18144, z_18147, eye4_18166, land2_18160); (t30140 + ((2.2 + (zz_18163 * 0.0006)) * num(({ const Value t30139[] = {get(H6_18144, NM(144), SITE(19775)), Value(3451.0), Value((num(X_18188) / 170.0)), z_18147}; call(G.noise_261, undefined, t30139, uint32_t(4)); })))); })), Value(zz_18163)}; call(PY_18156, undefined, t30138, uint32_t(2)); });
(void)({ const Value t30141 = P16_18170; ({ const Value t30142[] = {Value(x_18187), y_18189}; invoke(t30141, NM(2), SITE(19776), t30142, uint32_t(2)); }); });
(void)(y02_18171 = Jmin(y02_18171, num(y_18189)));
(void)(y12_18172 = Jmax(y12_18172, num(y_18189)));
}
} }
if (({ double t30144 = y02_18171; less(Value(t30144), ({ const Value t30143 = bot_18162; !t30143.none() ? t30143 : Value(1000000000.0); }), 1); })) {
return undefined;
}
Value col_18173 = ({ const Value t30145[] = {({ const Value t30146[] = {get(L3_18151, NM(308), SITE(19777)), get(L3_18151, NM(368), SITE(19778)), Value(0.3)}; call(mixc17_18150, undefined, t30146, uint32_t(3)); }), listed({Value(228.0), Value(233.0), Value(238.0)}), Value((0.1 + (0.42 * num(get(L3_18151, NM(298), SITE(19779))))))}; call(mixc17_18150, undefined, t30145, uint32_t(3)); }); double soft9_18174 = Jmax(3.0, (16.0 * m3_18164)); Value g_18175 = ({ const Value t30147 = c2_18148; ({ const Value t30148[] = {Value(0.0), Value(y02_18171), Value(0.0), Value((y12_18172 + soft9_18174))}; invoke(t30147, NM(300), SITE(19780), t30148, uint32_t(4)); }); }); double k_18176 = ({ double t30152 = (0.9 * num(({ const Value t30149[] = {a2_18145, Value(0.05), Value(0.6)}; call(G.ease_259, undefined, t30149, uint32_t(3)); }))); (t30152 * (1.0 - num(({ const Value t30150[] = {({ const Value t30151 = get(here3_18161, NM(1187), SITE(19781)); truthy(t30151) ? t30151 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_259, undefined, t30150, uint32_t(3)); })))); });
(void)({ const Value t30153 = g_18175; ({ const Value t30154[] = {Value(0.0), ({ const Value t30155[] = {({ const Value t30156[] = {col_18173, element(({ const Value t30157 = L3_18151; ({ const Value t30158[] = {Value(0.0), Value(1.0), Value(0.0)}; invoke(t30157, NM(213), SITE(19782), t30158, uint32_t(3)); }); }), 1.0), Value(0.35)}; call(mixc17_18150, undefined, t30156, uint32_t(3)); }), Value((0.55 * k_18176))}; call(css12_18149, undefined, t30155, uint32_t(2)); })}; invoke(t30153, NM(45), SITE(19783), t30154, uint32_t(2)); }); });
(void)({ const Value t30159 = g_18175; ({ const Value t30160[] = {Value(1.0), ({ const Value t30161[] = {col_18173, Value(k_18176)}; call(css12_18149, undefined, t30161, uint32_t(2)); })}; invoke(t30159, NM(45), SITE(19784), t30160, uint32_t(2)); }); });
(void)({ const Value t30162 = g_18175; set(c2_18148, NM(27), t30162, SITE(19785)); t30162; });
(void)({ const Value t30163 = c2_18148; invoke(t30163, NM(186), SITE(19786), nullptr, uint32_t(0)); });
(void)({ const Value t30164 = c2_18148; ({ const Value t30165[] = {element(P16_18170, 0.0), element(P16_18170, 1.0)}; invoke(t30164, NM(193), SITE(19787), t30165, uint32_t(2)); }); });
{ double i_18190 = 2.0;
for (; ({ double t30167 = i_18190; less(Value(t30167), lengthOf(P16_18170, SITE(19788)), 0); }); (void)(i_18190 = (i_18190 + 2.0))) {
(void)({ const Value t30168 = c2_18148; ({ const Value t30169[] = {element(P16_18170, i_18190), element(P16_18170, (i_18190 + 1.0))}; invoke(t30168, NM(192), SITE(19789), t30169, uint32_t(2)); }); });
} }
double foot8_18177 = ({ Value t30171 = ({ const Value t30170 = bot_18162; !t30170.none() ? t30170 : Value(1000000000.0); }); Jmin(num(t30171), ((y12_18172 + (90.0 * m3_18164)) + 12.0)); });
(void)({ const Value t30172 = c2_18148; ({ const Value t30173[] = {add(right_18153, Value(40.0)), Value(foot8_18177)}; invoke(t30172, NM(192), SITE(19790), t30173, uint32_t(2)); }); });
(void)({ const Value t30174 = c2_18148; ({ const Value t30175[] = {Value((num(get(box10_18152, NM(7), SITE(19791))) - 20.0)), Value(foot8_18177)}; invoke(t30174, NM(192), SITE(19792), t30175, uint32_t(2)); }); });
(void)({ const Value t30176 = c2_18148; invoke(t30176, NM(191), SITE(19793), nullptr, uint32_t(0)); });
(void)({ const Value t30177 = c2_18148; invoke(t30177, NM(188), SITE(19794), nullptr, uint32_t(0)); });
return undefined;
}
// function 55607
Value w1907(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_18476 = c.fn->held_()[0]; const Value m3_18466 = c.fn->held_()[1]; const Value lit7_18593 = c.fn->held_()[2]; const Value dip2_18478 = c.fn->held_()[3]; const Value c2_18455 = c.fn->held_()[4]; const Value PX_18459 = c.fn->held_()[5]; const Value z_18465 = c.fn->held_()[6]; const Value PY_18460 = c.fn->held_()[7]; const Value world_18461 = c.fn->held_()[8];  Value X_18594 = c[0]; Value t_18595 = c[1]; Value i_18596 = c[2]; 
Value u_18597 = ({ const Value t31197[] = {sd_18476, Value(1022.0), i_18596}; call(G.hash_260, undefined, t31197, uint32_t(3)); }); Value g_18598 = ({ const Value t31198[] = {sd_18476, Value(1023.0), i_18596}; call(G.hash_260, undefined, t31198, uint32_t(3)); }); double l_18599 = (0.7 + (1.9 * num(g_18598))); const Value t31199 = listOf(f1905(X_18594, Value((num(t_18595) * (0.25 + (0.65 * num(u_18597))))), PX_18459, z_18465, m3_18466, PY_18460, world_18461)); Value x_18600 = element(t31199, 0.0); Value y_18601 = element(t31199, 1.0); double wd_18602 = ({ double t31200 = ((0.05 + (0.16 * num(u_18597))) * num(m3_18466)); (t31200 * (truthy(lit7_18593) ? (-0.8) : 1.0)); }); double lean5_18603 = ((({ double t31201 = (-num(dip2_18478)); (t31201 + ((num(g_18598) - 0.5) * 0.35)); }) * l_18599) * num(m3_18466));
(void)({ const Value t31202 = c2_18455; ({ const Value t31203[] = {x_18600, y_18601}; invoke(t31202, NM(193), SITE(20293), t31203, uint32_t(2)); }); });
(void)({ const Value t31204 = c2_18455; ({ const Value t31205[] = {add(add(x_18600, Value(wd_18602)), Value((lean5_18603 * 0.4))), add(y_18601, Value(((l_18599 * 0.42) * num(m3_18466))))}; invoke(t31204, NM(192), SITE(20294), t31205, uint32_t(2)); }); });
(void)({ const Value t31206 = c2_18455; ({ const Value t31207[] = {add(x_18600, Value(lean5_18603)), add(y_18601, Value((l_18599 * num(m3_18466))))}; invoke(t31206, NM(192), SITE(20295), t31207, uint32_t(2)); }); });
(void)({ const Value t31208 = c2_18455; ({ const Value t31209[] = {add(x_18600, Value((lean5_18603 * 0.4))), add(y_18601, Value(((l_18599 * 0.45) * num(m3_18466))))}; invoke(t31208, NM(192), SITE(20296), t31209, uint32_t(2)); }); });
(void)({ const Value t31210 = c2_18455; invoke(t31210, NM(191), SITE(20297), nullptr, uint32_t(0)); });
return undefined;
}
// function 56323
Value w1967(const Call& c) { (void)c;   const Value z_19043 = c.fn->held_()[0]; const Value noise4_19011 = c.fn->held_()[1]; const Value sd_19015 = c.fn->held_()[2];  Value X_19044 = c[0]; 
return Value(({ double t31899 = (num(z_19043) - 0.2); (t31899 - (0.1 * num(({ const Value t31898[] = {sd_19015, Value((1754.0 + double(i32(num(z_19043)) | i32(0.0)))), Value((num(X_19044) / 5.0))}; call(noise4_19011, undefined, t31898, uint32_t(3)); })))); }));
}
// crossings 56586
Value f2034(Value K_19294, Value R5_19295, Value col_19296) { Globals& G = *now_; 
const Value t32202 = K_19294; needObject(t32202); Value c2_19297 = get(t32202, NM(167), SITE(21004)); Value PX_19298 = get(t32202, NM(328), SITE(21005)); Value PY_19299 = get(t32202, NM(329), SITE(21006)); Value world_19300 = get(t32202, NM(157), SITE(21007)); Value css12_19301 = get(t32202, NM(268), SITE(21008)); Value near13_19302 = get(t32202, NM(224), SITE(21009)); Value smear_19303 = get(t32202, NM(403), SITE(21010)); Value H6_19304 = get(world_19300, NM(42), SITE(21011));
for (Walk t32203(near13_19302); t32203.next();) { Value i_19310 = t32203.now();
{
if (((!equal(get(i_19310, NM(57), SITE(21012)), TX(248)) || ({ Value t32204 = get(i_19310, NM(78), SITE(21013)); less(t32204, Value((num(get(R5_19295, NM(155), SITE(21014))) - 14.0)), 0); })) || ({ Value t32205 = get(i_19310, NM(78), SITE(21015)); less(t32205, add(get(R5_19295, NM(156), SITE(21016)), Value(14.0)), 1); }))) {
continue;
}
Value q2_19311 = ({ const Value t32206 = world_19300; ({ const Value t32207[] = {get(i_19310, NM(78), SITE(21017))}; invoke(t32206, NM(154), SITE(21018), t32207, uint32_t(1)); }); }); Value a2_19312 = ({ const Value t32208[] = {q2_19311}; call(G.nearOf_274, undefined, t32208, uint32_t(1)); }); Value b_19313 = ({ const Value t32209[] = {q2_19311}; call(G.farOf_275, undefined, t32209, uint32_t(1)); }); double m3_19314 = ({ double t32212 = ({ double t32211 = G.OURS_265; (t32211 + ({ double t32210 = G.LANE_264; (t32210 * (num(get(q2_19311, NM(153), SITE(21019))) - 0.5)); })); }); (t32212 + (num(get(q2_19311, NM(1348), SITE(21020))) / 2.0)); });
(void)({ const Value t32213 = c2_19297; invoke(t32213, NM(186), SITE(21021), nullptr, uint32_t(0)); });
(void)({ double t32214 = (num(get(i_19310, NM(78), SITE(21022))) - 3.4); Value t32215 = add(get(i_19310, NM(78), SITE(21023)), Value(3.4)); double t32216 = (num(b_19313) - 0.1); f2035(Value(t32214), t32215, Value(t32216), add(b_19313, Value(5.0)), c2_19297, PX_19298, PY_19299, H6_19304); });
(void)({ const Value t32218 = ({ const Value t32217[] = {get(R5_19295, NM(1345), SITE(21024))}; call(css12_19301, undefined, t32217, uint32_t(1)); }); set(c2_19297, NM(27), t32218, SITE(21025)); t32218; });
(void)({ const Value t32219 = c2_19297; invoke(t32219, NM(188), SITE(21026), nullptr, uint32_t(0)); });
(void)({ const Value t32220 = c2_19297; invoke(t32220, NM(186), SITE(21027), nullptr, uint32_t(0)); });
{ Value z_19315 = add(a2_19312, Value(0.5));
for (; ({ Value t32222 = z_19315; less(t32222, Value((num(b_19313) - 0.4)), 0); }); (void)(z_19315 = add(z_19315, Value(1.0)))) {
{
(void)({ double t32225 = ({ double t32223 = (num(get(i_19310, NM(78), SITE(21028))) - 7.0); (t32223 - (num(smear_19303) * 0.2)); }); double t32226 = ({ double t32224 = (num(get(i_19310, NM(78), SITE(21029))) - 4.2); (t32224 + (num(smear_19303) * 0.2)); }); Value t32227 = z_19315; f2035(Value(t32225), Value(t32226), t32227, add(z_19315, Value(0.5)), c2_19297, PX_19298, PY_19299, H6_19304); });
(void)({ double t32230 = ({ Value t32228 = add(get(i_19310, NM(78), SITE(21030)), Value(4.2)); (num(t32228) - (num(smear_19303) * 0.2)); }); Value t32231 = ({ Value t32229 = add(get(i_19310, NM(78), SITE(21031)), Value(7.0)); add(t32229, Value((num(smear_19303) * 0.2))); }); Value t32232 = z_19315; f2035(Value(t32230), t32231, t32232, add(z_19315, Value(0.5)), c2_19297, PX_19298, PY_19299, H6_19304); });
}
} }
(void)({ double t32233 = (num(get(i_19310, NM(78), SITE(21032))) - 8.6); double t32234 = (num(get(i_19310, NM(78), SITE(21033))) - 8.1); f2035(Value(t32233), Value(t32234), add(a2_19312, Value(0.3)), Value((m3_19314 - 0.2)), c2_19297, PX_19298, PY_19299, H6_19304); });
(void)({ Value t32235 = add(get(i_19310, NM(78), SITE(21034)), Value(8.1)); Value t32236 = add(get(i_19310, NM(78), SITE(21035)), Value(8.6)); f2035(t32235, t32236, Value((m3_19314 + 0.2)), Value((num(b_19313) - 0.3)), c2_19297, PX_19298, PY_19299, H6_19304); });
(void)({ const Value t32238 = ({ const Value t32237[] = {col_19296, Value((0.8 / (1.0 + (num(smear_19303) * 0.3))))}; call(css12_19301, undefined, t32237, uint32_t(2)); }); set(c2_19297, NM(27), t32238, SITE(21036)); t32238; });
(void)({ const Value t32239 = c2_19297; invoke(t32239, NM(188), SITE(21037), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// mul 57112
Value f2056(Value k_19640, double s2_19641, Value b__19500, Value bare6_19508) { 
return listed({Value(({ double t32982 = ({ double t32981 = (num(b__19500) * s2_19641); (t32981 * num(element(bare6_19508, 0.0))); }); (t32982 * num(element(k_19640, 0.0))); })), Value(({ double t32984 = ({ double t32983 = (num(b__19500) * s2_19641); (t32983 * num(element(bare6_19508, 1.0))); }); (t32984 * num(element(k_19640, 1.0))); })), Value(({ double t32986 = ({ double t32985 = (num(b__19500) * s2_19641); (t32985 * num(element(bare6_19508, 2.0))); }); (t32986 * num(element(k_19640, 2.0))); }))});
}
// function 57131
Value w2062(const Call& c) { Globals& G = *now_; (void)c;   const Value one9_19472 = c.fn->held_()[0]; const Value own__19470 = c.fn->held_()[1]; const Value sun9_19433 = c.fn->held_()[2]; const Value sun2_19432 = c.fn->held_()[3]; const Value L3_19441 = c.fn->held_()[4]; const Value az_19409 = c.fn->held_()[5]; const Value angle_19403 = c.fn->held_()[6]; const Value el2_19405 = c.fn->held_()[7]; const double fog_19421 = num(c.fn->held_()[8]); const Value deck4_19443 = c.fn->held_()[9]; const Value rain2_19411 = c.fn->held_()[10]; const double low9_19422 = num(c.fn->held_()[11]); const double cw_19475 = num(c.fn->held_()[12]); const Value mood_19450 = c.fn->held_()[13]; const Value half6_19406 = c.fn->held_()[14]; const double D10_19402 = num(c.fn->held_()[15]);  Value x_19656 = c[0]; Value ve_19657 = c[1]; Value lay3_19658 = c[2]; 
(void)f2047(x_19656, one9_19472, 0.0, own__19470, az_19409, angle_19403, D10_19402);
Value s2_19659 = f2048(0.0, ({ const Value t33007[] = {ve_19657, Value(0.5), Value(45.0)}; call(G.clamp4_256, undefined, t33007, uint32_t(3)); }), one9_19472); Value src_19660 = (truthy(lay3_19658) ? sun9_19433 : sun2_19432); Value F7_19661 = element(get(L3_19441, NM(1244), SITE(21276)), lay3_19658);
double da_19662 = ({ double t33009 = std::fabs((num(az_19409) - num(({ const Value t33008[] = {x_19656}; call(angle_19403, undefined, t33008, uint32_t(1)); })))); Jmod(t33009, G.TAU32_1917); });
if ((da_19662 > M_PI)) {
(void)(da_19662 = ({ double t33010 = G.TAU32_1917; (t33010 - da_19662); }));
}
double c2_19663 = (0.5 + (0.5 * std::cos(da_19662))); double k_19664 = (num(F7_19661) * (0.24 + ((0.76 * c2_19663) * c2_19663))); Value day_2_19665 = ({ const Value t33011[] = {el2_19405, Value(1.0), Value(12.0)}; call(G.ease_259, undefined, t33011, uint32_t(3)); }); Value a1_19666 = ({ const Value t33012[] = {element(src_19660, 1.0), Value((-0.02)), Value(0.12)}; call(G.clamp4_256, undefined, t33012, uint32_t(3)); }); Value b1_19667 = ({ const Value t33013[] = {element(src_19660, 2.0), Value(0.0), Value(0.11)}; call(G.clamp4_256, undefined, t33013, uint32_t(3)); }); double fl_19668 = (1.0 - fog_19421);
double dusk5_19669 = (1.0 - num(day_2_19665)); Value under14_19670 = listed({Value(({ Value t33018 = ({ Value t33017 = element(s2_19659, 0.0); add(t33017, Value(((({ double t33016 = ({ double t33014 = (0.045 * num(day_2_19665)); (t33014 * (1.0 - (0.9 * num(deck4_19443)))); }); (t33016 - (((0.055 * dusk5_19669) * (1.0 - k_19664)) * num(({ const Value t33015[] = {el2_19405, Value((-7.0)), Value((-2.0))}; call(G.ease_259, undefined, t33015, uint32_t(3)); })))); }) + (0.075 * k_19664)) * fl_19668))); }); (num(t33018) - (0.05 * num(rain2_19411))); })), ({ const Value t33019[] = {Value((num(element(s2_19659, 1.0)) * 0.5)), Value((num(a1_19666) * 0.6)), Value(((0.72 * k_19664) * fl_19668))}; call(G.mix3_257, undefined, t33019, uint32_t(3)); }), ({ const Value t33020[] = {Value(((num(element(s2_19659, 2.0)) * 0.5) - 0.004)), Value((num(b1_19667) * 0.56)), Value(((0.7 * k_19664) * fl_19668))}; call(G.mix3_257, undefined, t33020, uint32_t(3)); })}); Value rim4_19671 = listed({({ Value t33023 = element(s2_19659, 0.0); add(t33023, Value((({ double t33022 = (({ double t33021 = (0.115 * num(day_2_19665)); (t33021 * (1.0 - (0.55 * num(deck4_19443)))); }) + (0.135 * k_19664)); (t33022 + (0.02 * num(get(L3_19441, NM(356), SITE(21277))))); }) * fl_19668))); }), ({ const Value t33024[] = {Value((num(element(s2_19659, 1.0)) * 0.4)), Value((num(a1_19666) * 0.7)), Value((((0.82 * k_19664) * fl_19668) + (((0.25 * num(day_2_19665)) * low9_19422) * fl_19668)))}; call(G.mix3_257, undefined, t33024, uint32_t(3)); }), ({ const Value t33025[] = {Value((num(element(s2_19659, 2.0)) * 0.35)), Value((num(b1_19667) * 0.76)), Value((((0.82 * k_19664) * fl_19668) + (((0.25 * num(day_2_19665)) * low9_19422) * fl_19668)))}; call(G.mix3_257, undefined, t33025, uint32_t(3)); })});
if ((cw_19475 < 0.01)) {
return listed({({ Arr* t33026 = array(1); spread(t33026, under14_19670); const Value t33026r = call(G.rgb5_1927, undefined, t33026->a, uint32_t(t33026->n)); keep(t33026); t33026r; }), ({ Arr* t33027 = array(1); spread(t33027, rim4_19671); const Value t33027r = call(G.rgb5_1927, undefined, t33027->a, uint32_t(t33027->n)); keep(t33027); t33027r; })});
}
double hu_19672 = (({ Value t33032 = ({ Value t33030 = ({ const Value t33028[] = {Value(4.0), Value((truthy(lay3_19658) ? 54.0 : 62.0)), ({ const Value t33029[] = {el2_19405, Value((truthy(lay3_19658) ? (-5.0) : (-3.0))), Value((truthy(lay3_19658) ? 3.0 : 4.0))}; call(G.ease_259, undefined, t33029, uint32_t(3)); })}; call(G.mix3_257, undefined, t33028, uint32_t(3)); }); add(t33030, Value((8.0 * num(mood_19450)))); }); (num(t33032) - (12.0 * num(({ const Value t33031[] = {Value((-num(half6_19406))), Value((-0.4)), Value(0.4)}; call(G.ease_259, undefined, t33031, uint32_t(3)); })))); }) * D10_19402); double C6_19673 = ((0.05 + (0.088 * k_19664)) * (truthy(lay3_19658) ? 0.82 : 1.0)); double g_19674 = (cw_19475 * num(({ const Value t33033[] = {Value(k_19664), Value(0.0), Value(0.6)}; call(G.ease_259, undefined, t33033, uint32_t(3)); }))); double l0_19675 = ((Jmax(num(element(s2_19659, 0.0)), 0.3) - 0.13) + (0.05 * k_19664)); Value l1_19676 = ({ const Value t33034[] = {element(s2_19659, 0.0), Value(Jmin(0.82, ({ Value t33036 = add(element(s2_19659, 0.0), Value(0.2)); Jmax(num(t33036), (0.6 + (0.1 * num(({ const Value t33035[] = {el2_19405, Value((-3.0)), Value(3.0)}; call(G.ease_259, undefined, t33035, uint32_t(3)); }))))); }))), Value(k_19664)}; call(G.mix3_257, undefined, t33034, uint32_t(3)); });
return listed({({ const Value t33037[] = {({ const Value t33038[] = {element(under14_19670, 0.0), Value(l0_19675), Value(g_19674)}; call(G.mix3_257, undefined, t33038, uint32_t(3)); }), ({ const Value t33039[] = {element(under14_19670, 1.0), Value(((num(element(s2_19659, 1.0)) * 0.5) + 0.012)), Value(g_19674)}; call(G.mix3_257, undefined, t33039, uint32_t(3)); }), ({ const Value t33040[] = {element(under14_19670, 2.0), Value(((num(element(s2_19659, 2.0)) * 0.35) - 0.022)), Value(g_19674)}; call(G.mix3_257, undefined, t33040, uint32_t(3)); })}; call(G.rgb5_1927, undefined, t33037, uint32_t(3)); }), ({ const Value t33041[] = {({ const Value t33042[] = {element(rim4_19671, 0.0), l1_19676, Value(g_19674)}; call(G.mix3_257, undefined, t33042, uint32_t(3)); }), ({ const Value t33043[] = {element(rim4_19671, 1.0), Value((C6_19673 * std::cos(hu_19672))), Value(g_19674)}; call(G.mix3_257, undefined, t33043, uint32_t(3)); }), ({ const Value t33044[] = {element(rim4_19671, 2.0), Value((C6_19673 * std::sin(hu_19672))), Value(g_19674)}; call(G.mix3_257, undefined, t33044, uint32_t(3)); })}; call(G.rgb5_1927, undefined, t33041, uint32_t(3)); })});
}
// paintSky 57231
Value f2068(Value c2_19740, Value L3_19741, Value x_19742, Value y_19743, Value w_19744, double h4_19745, Value fine_19746) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return undefined;
}
Value k_19747 = ({ const Value t33109 = G.cans_1960; ({ const Value t33110[] = {get(L3_19741, NM(1361), SITE(21286))}; invoke(t33109, NM(203), SITE(21287), t33110, uint32_t(1)); }); });
if (!truthy(k_19747)) {
(void)({ const Value t33111 = G.cans_1960; ({ const Value t33112[] = {get(L3_19741, NM(1361), SITE(21288)), (k_19747 = Value(object()))}; invoke(t33111, NM(206), SITE(21289), t33112, uint32_t(2)); }); });
}
double W9_19748 = (truthy(fine_19746) ? Jmax(1.0, Jround(num(w_19744))) : (G.TX_1946 * 6.0)); double H6_19749 = (truthy(fine_19746) ? Jmax(1.0, Jround(h4_19745)) : (G.TY_1947 * 6.0));
Value q2_19750 = (truthy(fine_19746) ? get(k_19747, NM(983), SITE(21290)) : get(k_19747, NM(102), SITE(21291)));
if (((!truthy(q2_19750) || !equal(get(q2_19750, NM(927), SITE(21292)), Value(W9_19748))) || !equal(get(q2_19750, NM(227), SITE(21293)), Value(H6_19749)))) {
{
const Value t33113 = f1807(Value(W9_19748), Value(H6_19749), undefined, undefined); needObject(t33113); Value el2_19752 = get(t33113, NM(834), SITE(21294)); Value g_19753 = get(t33113, NM(271), SITE(21295));
(void)(q2_19750 = made(SHAPE(370), {el2_19752, g_19753, Value(W9_19748), Value(H6_19749), ({ const Value t33114 = g_19753; ({ const Value t33115[] = {Value(W9_19748), Value(H6_19749)}; invoke(t33114, NM(794), SITE(21296), t33115, uint32_t(2)); }); }), Value((-1.0))}));
if (truthy(fine_19746)) {
(void)({ Value t33117 = k_19747; ({ const Value t33116 = q2_19750; set(t33117, NM(983), t33116, SITE(21297)); t33116; }); });
} else {
(void)({ Value t33119 = k_19747; ({ const Value t33118 = q2_19750; set(t33119, NM(102), t33118, SITE(21298)); t33118; }); });
}
}
}
if (!truthy(get(q2_19750, NM(1189), SITE(21299)))) {
return undefined;
}
if ((({ Value t33120 = get(q2_19750, NM(153), SITE(21300)); !equal(t33120, get(L3_19741, NM(153), SITE(21301))); }) || ({ Value t33121 = get(L3_19741, NM(153), SITE(21302)); equal(t33121, ({ 0.0; undefined; })); }))) {
{
(void)({ Value t33123 = q2_19750; ({ const Value t33122 = get(L3_19741, NM(153), SITE(21303)); set(t33123, NM(153), t33122, SITE(21304)); t33122; }); });
(void)({ Value t33124 = get(L3_19741, NM(1361), SITE(21305)); f2066(t33124, get(get(q2_19750, NM(1189), SITE(21306)), NM(591), SITE(21307)), W9_19748, H6_19749); });
if (truthy(get(q2_19750, NM(360), SITE(21308)))) {
(void)({ const Value t33125 = ({ Value t33129 = get(q2_19750, NM(355), SITE(21313)); f1807(Value(W9_19748), Value(H6_19749), t33129, get(q2_19750, NM(271), SITE(21314))); }); const Value t33126 = t33125; needObject(t33126); ({ const Value t33127 = get(t33126, NM(834), SITE(21309)); set(q2_19750, NM(355), t33127, SITE(21310)); t33127; }); ({ const Value t33128 = get(t33126, NM(271), SITE(21311)); set(q2_19750, NM(271), t33128, SITE(21312)); t33128; }); t33125; });
}
(void)({ const bool t33130 = true; set(q2_19750, NM(360), Value(t33130), SITE(21315)); t33130; });
(void)({ const Value t33131 = get(q2_19750, NM(271), SITE(21316)); ({ const Value t33132[] = {get(q2_19750, NM(1189), SITE(21317)), Value(0.0), Value(0.0)}; invoke(t33131, NM(597), SITE(21318), t33132, uint32_t(3)); }); });
}
}
(void)({ const bool t33133 = true; set(c2_19740, NM(1195), Value(t33133), SITE(21319)); t33133; });
if (truthy(fine_19746)) {
{
(void)({ const Value t33134 = c2_19740; ({ const Value t33135[] = {get(q2_19750, NM(355), SITE(21320)), x_19742, y_19743, w_19744, Value(h4_19745)}; invoke(t33134, NM(47), SITE(21321), t33135, uint32_t(5)); }); });
return undefined;
}
}
Value n3_19751 = ({ const bool t33137 = equal(get(c2_19740, NM(30), SITE(21322)), Value(1.0)); !t33137 ? Value(t33137) : ({ const Value t33136[] = {c2_19740}; call(G.speck_1962, undefined, t33136, uint32_t(1)); }); });
if (truthy(n3_19751)) {
{
Value m3_19754 = ({ Value t33139; t33139 = ({ const Value t33140 = c2_19740; const Value t33141 = get(t33140, NM(251), SITE(21323)); if (t33141.none()) goto L33138; call(t33141, t33140, nullptr, uint32_t(0)); }); L33138: t33139; });
if (truthy(({ const Value t33145 = ({ Value t33143; t33143 = ({ const Value t33144 = m3_19754; if (t33144.none()) goto L33142; get(t33144, NM(134), SITE(21324)); }); L33142: t33143; }); !truthy(t33145) ? t33145 : get(n3_19751, NM(572), SITE(21325)); }))) {
(void)({ const Value t33146 = n3_19751; ({ const Value t33147[] = {made(SHAPE(371), {Value((1.0 / num(get(m3_19754, NM(134), SITE(21326))))), Value(0.0), Value(0.0), Value((1.0 / num(get(m3_19754, NM(253), SITE(21327))))), Value(0.0), Value(0.0)})}; invoke(t33146, NM(572), SITE(21328), t33147, uint32_t(1)); }); });
}
(void)({ const Value t33148 = n3_19751; set(c2_19740, NM(27), t33148, SITE(21329)); t33148; });
(void)({ const Value t33149 = c2_19740; ({ const Value t33150[] = {x_19742, y_19743, w_19744, Value(h4_19745)}; invoke(t33149, NM(46), SITE(21330), t33150, uint32_t(4)); }); });
(void)({ const double t33151 = (254.0 / 255.0); set(c2_19740, NM(30), Value(t33151), SITE(21331)); t33151; });
}
}
(void)({ const Value t33152 = c2_19740; ({ const Value t33153[] = {get(q2_19750, NM(355), SITE(21332)), Value(0.5), Value(0.5), Value((W9_19748 - 1.0)), Value((H6_19749 - 1.0)), x_19742, y_19743, w_19744, Value(h4_19745)}; invoke(t33152, NM(47), SITE(21333), t33153, uint32_t(9)); }); });
if (truthy(n3_19751)) {
(void)({ const double t33154 = 1.0; set(c2_19740, NM(30), Value(t33154), SITE(21334)); t33154; });
}
return undefined;
}
// grow3 60024
Value f2184(Value i_21003, Value world_19937, Value n3_20986, Value slot_20988, Box* RG_19949, bool close3_20993, Value z_20987, Box* land2_19953, Box* blocked_20085, Box* tunnels_20081, Box* stations_20082) { Globals& G = *now_; 
Value r_21004 = ({ const Value t36691[] = {get(world_19937, NM(144), SITE(23563)), add(Value(500.0), n3_20986), i_21003}; call(G.hash_260, undefined, t36691, uint32_t(3)); }); double X_21005 = (num(add(i_21003, Value((0.8 * num(({ const Value t36692[] = {get(world_19937, NM(144), SITE(23564)), add(Value(520.0), n3_20986), i_21003}; call(G.hash_260, undefined, t36692, uint32_t(3)); })))))) * num(slot_20988)); double grove_21006 = ({ double t36695 = (num(({ const Value t36693[] = {get(world_19937, NM(144), SITE(23565)), Value(540.0), Value(((X_21005 / 420.0) + (num(n3_20986) * 7.3)))}; call(G.noise_261, undefined, t36693, uint32_t(3)); })) * 0.5); (t36695 + (num(({ const Value t36694[] = {get(world_19937, NM(144), SITE(23566)), Value(541.0), Value(((X_21005 / 90.0) + (num(n3_20986) * 3.1)))}; call(G.noise_261, undefined, t36694, uint32_t(3)); })) * 0.3)); });
if (less(r_21004, Value(0.99), 1)) {
return null;
}
const Value t36698 = listOf(({ const Value t36696 = world_19937; ({ const Value t36697[] = {Value(X_21005)}; invoke(t36696, NM(432), SITE(23567), t36697, uint32_t(1)); }); })); Value ka_21007 = element(t36698, 0.0); Value kb_21008 = element(t36698, 1.0); Value t_21009 = element(t36698, 2.0); Value mixd_21010 = (truthy(({ const Value t36700 = get(element(RG_19949->v, ka_21007), NM(514), SITE(23568)); truthy(t36700) ? t36700 : get(element(RG_19949->v, kb_21008), NM(514), SITE(23569)); })) ? Value((num(({ const Value t36699[] = {t_21009, Value(0.35), Value(0.5)}; call(G.ease_259, undefined, t36699, uint32_t(3)); })) * 0.5)) : t_21009); Value kind3_21011 = (less(({ const Value t36701[] = {get(world_19937, NM(144), SITE(23570)), add(Value(560.0), n3_20986), i_21003}; call(G.hash_260, undefined, t36701, uint32_t(3)); }), mixd_21010, 0) ? kb_21008 : ka_21007);
Value p_21012 = ({ const Value t36702[] = {get(element(RG_19949->v, ka_21007), NM(255), SITE(23571)), get(element(RG_19949->v, kb_21008), NM(255), SITE(23572)), t_21009}; call(G.mix3_257, undefined, t36702, uint32_t(3)); });
(void)(p_21012 = Value(({ Value t36707 = ({ const Value t36703[] = {({ Value t36704 = p_21012; add(t36704, Value((grove_21006 * (truthy(get(element(RG_19949->v, kind3_21011), NM(514), SITE(23573))) ? 0.25 : (less(p_21012, Value(0.5), 0) ? 0.9 : 0.75))))); })}; call(G.clamp4_256, undefined, t36703, uint32_t(1)); }); (num(t36707) * (close3_20993 ? (less(z_20987, Value(60.0), 0) ? 0.4 : (0.62 + (0.38 * num(({ const Value t36705 = get(element(RG_19949->v, kind3_21011), NM(1043), SITE(23574)); truthy(t36705) ? t36705 : Value(0.0); }))))) : (truthy(({ const bool t36706 = less(z_20987, Value(200.0), 1); !t36706 ? Value(t36706) : get(element(RG_19949->v, kind3_21011), NM(1463), SITE(23575)); })) ? 0.55 : 1.0))); })));
if ((less(r_21004, p_21012, 1) || less(r_21004, Value(({ Value t36710 = p_21012; (num(t36710) * num(({ const Value t36708 = land2_19953->v; ({ const Value t36709[] = {Value(X_21005), z_20987}; invoke(t36708, NM(404), SITE(23576), t36709, uint32_t(2)); }); }))); })), 1))) {
return null;
}
if (truthy(({ const bool t36713 = less(z_20987, add(f2409(Value(X_21005), world_19937), Value(3.0)), 0); t36713 ? Value(t36713) : ({ const Value t36711 = get(land2_19953->v, NM(365), SITE(23577)); ({ const Value t36712[] = {Value(X_21005), z_20987}; invoke(t36711, NM(525), SITE(23578), t36712, uint32_t(2)); }); }); }))) {
return null;
}
Value high4_21013 = Value(false);
Value H6_21014 = element(({ const Value t36714 = land2_19953->v; ({ const Value t36715[] = {Value(X_21005), z_20987, add(Value(700.0), n3_20986)}; invoke(t36714, NM(42), SITE(23579), t36715, uint32_t(3)); }); }), 0.0);
if (truthy(({ const Value t36734 = ({ const Value t36728 = ({ const Value t36725 = ({ const Value t36717 = ({ const Value t36716 = get(element(RG_19949->v, ka_21007), NM(493), SITE(23580)); truthy(t36716) ? t36716 : get(element(RG_19949->v, kb_21008), NM(493), SITE(23581)); }); !truthy(t36717) ? t36717 : Value(less(H6_21014, Value((truthy(get(element(RG_19949->v, kind3_21011), NM(1333), SITE(23582))) ? 0.8 : 4.0)), 0)); }); truthy(t36725) ? t36725 : ({ const Value t36724 = ({ Value t36719; t36719 = ({ const Value t36721 = ({ const Value t36720 = get(element(RG_19949->v, ka_21007), NM(453), SITE(23583)); truthy(t36720) ? t36720 : get(element(RG_19949->v, kb_21008), NM(453), SITE(23584)); }); if (t36721.none()) goto L36718; get(t36721, NM(454), SITE(23585)); }); L36718: t36719; }); !truthy(t36724) ? t36724 : Value(less(H6_21014, ({ Value t36723 = get(({ const Value t36722 = get(element(RG_19949->v, ka_21007), NM(453), SITE(23586)); truthy(t36722) ? t36722 : get(element(RG_19949->v, kb_21008), NM(453), SITE(23587)); }), NM(454), SITE(23588)); add(t36723, Value((truthy(get(element(RG_19949->v, kind3_21011), NM(1333), SITE(23589))) ? 0.6 : 1.0))); }), 0)); }); }); truthy(t36728) ? t36728 : ({ const Value t36727 = ({ const Value t36726 = get(element(RG_19949->v, kind3_21011), NM(205), SITE(23590)); !truthy(t36726) ? t36726 : Value(less(z_20987, element(get(element(RG_19949->v, kind3_21011), NM(205), SITE(23591)), 0.0), 3)); }); !truthy(t36727) ? t36727 : Value(less(z_20987, element(get(element(RG_19949->v, kind3_21011), NM(205), SITE(23592)), 1.0), 2)); }); }); truthy(t36734) ? t36734 : ({ const Value t36733 = ({ const Value t36731 = get(element(RG_19949->v, kind3_21011), NM(1464), SITE(23593)); !truthy(t36731) ? t36731 : Value(less(H6_21014, ({ Value t36730 = get(element(RG_19949->v, kind3_21011), NM(1464), SITE(23594)); add(t36730, Value((90.0 * num(({ const Value t36729[] = {get(world_19937, NM(144), SITE(23595)), Value(546.0), Value((X_21005 / 260.0))}; call(G.noise_261, undefined, t36729, uint32_t(3)); }))))); }), 1)); }); !truthy(t36733) ? t36733 : Value(!truthy((high4_21013 = ({ const Value t36732 = get(element(RG_19949->v, kind3_21011), NM(1465), SITE(23596)); !truthy(t36732) ? t36732 : Value(less(r_21004, Value(0.22), 0)); })))); }); }))) {
return null;
}
if ((((!truthy(high4_21013) && !truthy(get(element(RG_19949->v, kind3_21011), NM(1464), SITE(23597)))) && less(H6_21014, Value(1850.0), 1)) && ({ Value t36737 = ({ const Value t36735[] = {get(world_19937, NM(144), SITE(23598)), Value(581.0), i_21003}; call(G.hash_260, undefined, t36735, uint32_t(3)); }); less(t36737, ({ const Value t36736[] = {H6_21014, Value(1800.0), Value(2150.0)}; call(G.ease_259, undefined, t36736, uint32_t(3)); }), 0); }))) {
return null;
}
if ((less(({ const Value t36738 = land2_19953->v; ({ const Value t36739[] = {Value(X_21005), z_20987}; invoke(t36738, NM(338), SITE(23599), t36739, uint32_t(2)); }); }), Value(3.0), 1) && less(z_20987, Value(300.0), 0))) {
return null;
}
if (truthy(({ const bool t36741 = less(z_20987, Value(62.0), 0); !t36741 ? Value(t36741) : ({ const Value t36740 = get(element(RG_19949->v, ka_21007), NM(138), SITE(23600)); truthy(t36740) ? t36740 : get(element(RG_19949->v, kb_21008), NM(138), SITE(23601)); }); }))) {
return null;
}
if (truthy(({ const bool t36745 = less(z_20987, Value(130.0), 0); !t36745 ? Value(t36745) : ({ const bool t36744 = f2417(Value(X_21005), tunnels_20081, stations_20082); t36744 ? Value(t36744) : lengthOf(({ const Value t36742 = world_19937; ({ const Value t36743[] = {Value((X_21005 - 6.0)), Value((X_21005 + 6.0)), TX(248)}; invoke(t36742, NM(75), SITE(23602), t36743, uint32_t(3)); }); }), SITE(23603)); }); }))) {
return null;
}
Value name3_21015 = (truthy(high4_21013) ? listed({TX(142), Value(0.6), Value(2.4)}) : ({ const Value t36746 = element(RG_19949->v, kind3_21011); ({ const Value t36747[] = {({ const Value t36748[] = {get(world_19937, NM(144), SITE(23604)), add(Value(585.0), n3_20986), i_21003}; call(G.hash_260, undefined, t36748, uint32_t(3)); }), (truthy(get(element(RG_19949->v, kind3_21011), NM(514), SITE(23606))) ? ({ const Value t36749[] = {get(world_19937, NM(144), SITE(23605)), Value(545.0), Value((X_21005 / 70000.0))}; call(G.noise_261, undefined, t36749, uint32_t(3)); }) : Value(0.0)), H6_21014}; invoke(t36746, NM(1042), SITE(23607), t36747, uint32_t(3)); }); })); const Value t36750 = listOf(name3_21015); Value name_21016 = element(t36750, 0.0); Value lo_21017 = element(t36750, 1.0); Value hi__21018 = element(t36750, 2.0);
return made(SHAPE(416), {Value(X_21005), H6_21014, name_21016, Value(({ double t36753 = (num(({ const Value t36751[] = {lo_21017, hi__21018, ({ const Value t36752[] = {get(world_19937, NM(144), SITE(23608)), Value(595.0), i_21003}; call(G.hash_260, undefined, t36752, uint32_t(3)); })}; call(G.mix3_257, undefined, t36751, uint32_t(3)); })) * (close3_20993 ? 0.72 : 1.0)); (t36753 * ((less(H6_21014, Value(1500.0), 1) && !equal(name_21016, TX(142))) ? 0.7 : 1.0)); })), ({ const Value t36754[] = {get(world_19937, NM(144), SITE(23609)), Value(590.0), i_21003}; call(G.hash_260, undefined, t36754, uint32_t(3)); }), Value(double(i32((num(({ const Value t36755[] = {get(world_19937, NM(144), SITE(23610)), Value(596.0), i_21003}; call(G.hash_260, undefined, t36755, uint32_t(3)); })) * 3.0)) | i32(0.0))), Value(0.0), H6_21014});
}
Value w2184(const Call& c) { (void)c; const Value world_19937 = c.fn->held_()[0]; const Value n3_20986 = c.fn->held_()[1]; const Value slot_20988 = c.fn->held_()[2]; Box* RG_19949 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const bool close3_20993 = truthy(c.fn->held_()[4]); const Value z_20987 = c.fn->held_()[5]; Box* land2_19953 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* blocked_20085 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* tunnels_20081 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stations_20082 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f2184(c[0], world_19937, n3_20986, slot_20988, RG_19949, close3_20993, z_20987, land2_19953, blocked_20085, tunnels_20081, stations_20082)); }
// function 62168
Value w2338(const Call& c) { (void)c;   Box* PX_19971 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_22061 = c.fn->held_()[1]; Box* carX_19966 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_19958 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value X_22098 = c[0]; 
return f2365(X_22098, z_22061, carX_19966, s2_19958, f3_19956, dz_19948);
}
// low9 62552
Value f2358(Value X_22318, Value A4_22303, Value B14_22304, Value world_19937) { Globals& G = *now_; 
return ({ const Value t40284[] = {Value(({ double t40287 = ({ double t40285 = (num(X_22318) - num(A4_22303)); Jmin(t40285, (num(B14_22304) - num(X_22318))); }); (t40287 + (1.6 * num(({ const Value t40286[] = {get(world_19937, NM(144), SITE(25684)), Value(745.0), Value((num(X_22318) * 0.9))}; call(G.noise_261, undefined, t40286, uint32_t(3)); })))); })), Value(0.4), Value(9.0)}; call(G.ease_259, undefined, t40284, uint32_t(3)); });
}
// unlit2 58356
bool f2375(Value o_22382) { 
return (equal(get(o_22382, NM(710), SITE(25699)), Value(1.0)) || equal(get(o_22382, NM(710), SITE(25700)), Value(true)));
}
// now4 58360
Value f2378(Value q2_22385, Box* doy_19981) { 
return (equal(Value(kindOf(q2_22385)), TX(143)) ? ({ const Value t40339[] = {doy_19981->v}; call(q2_22385, undefined, t40339, uint32_t(1)); }) : q2_22385);
}
Value w2378(const Call& c) { (void)c; Box* doy_19981 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2378(c[0], doy_19981)); }
// function 58861
Value w2413(const Call& c) { (void)c;   Box* X12_20071 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_20070 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_22529 = c[0]; 
return Value(((equal(get(i_22529, NM(57), SITE(25838)), TX(48)) && less(Value((num(get(i_22529, NM(78), SITE(25839))) - 260.0)), X12_20071->v, 0)) && less(add(get(i_22529, NM(76), SITE(25840)), Value(260.0)), X02_20070->v, 1)));
}
// tone 62221
Value w2473(const Call& c) { Globals& G = *now_; (void)c;   const double kin4_20201 = num(c.fn->held_()[0]); Box* tone3_20035 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* L3_19992 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value tones_20200 = c.fn->held_()[3]; Box* ground5_20028 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* airy2_20033 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value st4_19938 = c.fn->held_()[6]; Box* here3_19963 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value q2_22797 = c[0]; 
return ({ const Value t40764 = tones_20200; const Value t40765 = q2_22797; Value t40763 = element(t40764, t40765); if (!truthy(t40763)) { t40763 = ({ const Value t40766[] = {({ const Value t40767[] = {({ const Value t40768[] = {({ const Value t40769[] = {Value(kin4_20201), f2386(Value(0.0), ({ const Value t40770 = L3_19992->v; ({ const Value t40771[] = {({ const Value t40772[] = {q2_22797}; call(G.hex3_1914, undefined, t40772, uint32_t(1)); })}; invoke(t40770, NM(302), SITE(25955), t40771, uint32_t(1)); }); }), ground5_20028, L3_19992, airy2_20033, st4_19938, here3_19963), ({ const Value t40773[] = {q2_22797}; call(G.hex3_1914, undefined, t40773, uint32_t(1)); })}; call(G.den_326, undefined, t40769, uint32_t(3)); }), G.BLACK7_1994, Value(0.06)}; call(G.mixc2_1916, undefined, t40768, uint32_t(3)); }), ({ const Value t40774[] = {q2_22797}; call(G.hex3_1914, undefined, t40774, uint32_t(1)); }), Value(((0.34 * num(get(L3_19992->v, NM(230), SITE(25956)))) * (1.0 - kin4_20201)))}; call(G.mixc2_1916, undefined, t40767, uint32_t(3)); })}; call(G.hexOf2_1977, undefined, t40766, uint32_t(1)); }); put(t40764, t40765, t40763); } t40763; });
}
// function 62795
Value w2502(const Call& c) { (void)c;   const Value q2_22973 = c.fn->held_()[0]; const Value st4_22885 = c.fn->held_()[1]; const double past_22924 = num(c.fn->held_()[2]); const double own9_22923 = num(c.fn->held_()[3]); const double per_22912 = num(c.fn->held_()[4]);  Value o_22974 = c[0]; 
return Value((((equal(o_22974, q2_22973) || !truthy(get(get(o_22974, NM(160), SITE(26334)), NM(81), SITE(26335)))) || (({ Value t41172 = get(st4_22885, NM(78), SITE(26336)); (num(t41172) - num(get(o_22974, NM(78), SITE(26337)))); }) > past_22924)) || !(({ Value t41173 = get(o_22974, NM(78), SITE(26338)); less(t41173, get(q2_22973, NM(78), SITE(26339)), 0); }) ? f2498(o_22974, q2_22973, own9_22923, past_22924, per_22912) : f2498(q2_22973, o_22974, own9_22923, past_22924, per_22912))));
}
// h4 64519
Value f2538(double n3_23164, Value sd_23139, Box* g_23150) { Globals& G = *now_; 
return ({ const Value t41601[] = {sd_23139, Value((1740.0 + n3_23164)), g_23150->v}; call(G.hash_260, undefined, t41601, uint32_t(3)); });
}
// r 64523
Value f2539(Value n3_23173, Value sd_23139, Box* g_23150, Box* e_23161) { Globals& G = *now_; 
return ({ const Value t41602[] = {sd_23139, add(Value(1745.0), n3_23173), ({ double t41603 = (num(g_23150->v) * 9.0); add(Value(t41603), e_23161->v); })}; call(G.hash_260, undefined, t41602, uint32_t(3)); });
}
Value w2539(const Call& c) { (void)c; const Value sd_23139 = c.fn->held_()[0]; Box* g_23150 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_23161 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2539(c[0], sd_23139, g_23150, e_23161)); }
// function 67714
Value w2608(const Call& c) { (void)c;   const Value W9_23651 = c.fn->held_()[0]; const Value i0_23638 = c.fn->held_()[1]; const Value dx_23641 = c.fn->held_()[2]; const Value want_23644 = c.fn->held_()[3];  Value i_23653 = c[0]; 
return Value(less(({ const Value t42605 = W9_23651; ({ const Value t42606[] = {Value((num(add(i0_23638, i_23653)) * num(dx_23641))), want_23644}; invoke(t42605, NM(334), SITE(27221), t42606, uint32_t(2)); }); }), Value(0.5), 1));
}
// function 69075
Value w2695(const Call& c) { (void)c;   const Value c2_24197 = c.fn->held_()[0];   
return ({ const Value t43868 = c2_24197; invoke(t43868, NM(188), SITE(27962), nullptr, uint32_t(0)); });
}
// side7 69103
double f2698(double i_24259, Value i0_24190, Value dx_24193, Value w_24251, Value sun_24223, Value k_24252, Value sd_24203, Value n3_24188) { 
return ({ double t43876 = (({ Value t43875 = f2697(({ double t43873 = (num(add(i0_24190, Value(i_24259))) * num(dx_24193)); (t43873 + (num(w_24251) * 0.2)); }), sd_24203, n3_24188, w_24251); (num(t43875) - num(f2697(({ double t43874 = (num(add(i0_24190, Value(i_24259))) * num(dx_24193)); (t43874 - (num(w_24251) * 0.2)); }), sd_24203, n3_24188, w_24251))); }) * num(sun_24223)); (t43876 * (truthy(k_24252) ? 1.0 : (-1.0))); });
}
// wave 77392
double f2902(Value p_25755, Value K_25718, Value sd_25735) { Globals& G = *now_; 
return (1.2 + (1.6 * Jmax(0.0, std::sin(({ double t47039 = ({ double t47037 = (num(get(K_25718, NM(161), SITE(29940))) * 0.7); (t47037 + (num(element(p_25755, 2.0)) * 0.06)); }); (t47039 + (2.0 * num(({ const Value t47038[] = {sd_25735, Value(1970.0), Value((num(element(p_25755, 2.0)) / 40.0))}; call(G.noise_261, undefined, t47038, uint32_t(3)); })))); })))));
}
// shrine 79303
Value f2934(Value K_26044, Value P16_26045, double a2_26046, Value h4_26047, Value kind3_26048, Value mat5_26049, Value r_26050, double u_26051, bool fine_26052) { Globals& G = *now_; 
Value br_26053 = ({ const Value t47724[] = {({ Value t47726 = listed({listed({Value(166.0), Value(100.0), Value(74.0)}), listed({Value(178.0), Value(116.0), Value(84.0)}), listed({Value(154.0), Value(92.0), Value(72.0)}), listed({Value(186.0), Value(132.0), Value(98.0)})}); element(t47726, double(i32((num(({ const Value t47725[] = {Value(u_26051)}; call(r_26050, undefined, t47725, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_26049, undefined, t47724, uint32_t(1)); }); Value pale2_26054 = ({ const Value t47727[] = {listed({Value(214.0), Value(206.0), Value(188.0)})}; call(mat5_26049, undefined, t47727, uint32_t(1)); }); Value gold2_26055 = ({ const Value t47728[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; call(mat5_26049, undefined, t47728, uint32_t(1)); }); Value body3_26056 = (equal(kind3_26048, Value(3.0)) ? pale2_26054 : br_26053); double w_26057 = (num(h4_26047) * num(element(listed({Value(0.62), Value(0.5), Value(0.42), Value(0.56), Value(0.7)}), kind3_26048))); Value dk_26059 = ({ const Value t47729[] = {K_26044, Value(0.5)}; call(G.shade5_2609, undefined, t47729, uint32_t(2)); });
if (equal(kind3_26048, Value(0.0))) {
{
(void)f2935(0.0, 0.1, 1.0, P16_26045, a2_26046, w_26057, h4_26047, body3_26056, fine_26052);
(void)f2935(0.1, 0.2, 0.84, P16_26045, a2_26046, w_26057, h4_26047, body3_26056, fine_26052);
(void)f2935(0.2, 0.3, 0.7, P16_26045, a2_26046, w_26057, h4_26047, body3_26056, fine_26052);
(void)f2936(0.3, 0.82, 0.52, body3_26056, P16_26045, a2_26046, w_26057, h4_26047, fine_26052);
(void)({ const Value t47730 = P16_26045; ({ const Value t47731[] = {listed({listed({Value((a2_26046 - (w_26057 * 0.09))), Value((num(h4_26047) * 0.74))}), listed({Value(a2_26046), h4_26047}), listed({Value((a2_26046 + (w_26057 * 0.09))), Value((num(h4_26047) * 0.74))})}), (less(({ const Value t47732[] = {Value((u_26051 + 1.0))}; call(r_26050, undefined, t47732, uint32_t(1)); }), Value(0.4), 0) ? gold2_26055 : body3_26056), Value(fine_26052)}; invoke(t47730, NM(280), SITE(30317), t47731, uint32_t(3)); }); });
}
} else {
if ((equal(kind3_26048, Value(1.0)) || equal(kind3_26048, Value(3.0)))) {
{
(void)f2935(0.0, 0.34, 0.9, P16_26045, a2_26046, w_26057, h4_26047, body3_26056, fine_26052);
(void)f2935(0.34, 0.42, 0.74, P16_26045, a2_26046, w_26057, h4_26047, body3_26056, fine_26052);
(void)f2935(0.42, 0.5, 0.58, P16_26045, a2_26046, w_26057, h4_26047, body3_26056, fine_26052);
(void)({ const Value t47733 = P16_26045; ({ const Value t47734[] = {listed({listed({Value((a2_26046 - (w_26057 * 0.4))), Value((num(h4_26047) * 0.5))}), listed({Value((a2_26046 - (w_26057 * 0.4))), Value((num(h4_26047) * 0.74)), Value((a2_26046 - (w_26057 * 0.1))), Value((num(h4_26047) * 0.88))}), listed({Value(a2_26046), h4_26047}), listed({Value((a2_26046 + (w_26057 * 0.1))), Value((num(h4_26047) * 0.88))}), listed({Value((a2_26046 + (w_26057 * 0.4))), Value((num(h4_26047) * 0.74)), Value((a2_26046 + (w_26057 * 0.4))), Value((num(h4_26047) * 0.5))})}), (equal(kind3_26048, Value(3.0)) ? gold2_26055 : body3_26056), Value(fine_26052)}; invoke(t47733, NM(518), SITE(30318), t47734, uint32_t(3)); }); });
for (Walk t47735(listed({Value((-1.0)), Value(1.0)})); t47735.next();) { Value d2_26071 = t47735.now();
{
(void)({ const Value t47736 = P16_26045; ({ const Value t47737[] = {listed({listed({Value((a2_26046 + ((num(d2_26071) * w_26057) * 0.86))), Value((num(h4_26047) * 0.34))}), listed({Value((a2_26046 + ((num(d2_26071) * w_26057) * 0.8))), Value((num(h4_26047) * 0.46))}), listed({Value((a2_26046 + ((num(d2_26071) * w_26057) * 0.72))), Value((num(h4_26047) * 0.34))})}), body3_26056, Value(fine_26052)}; invoke(t47736, NM(280), SITE(30319), t47737, uint32_t(3)); }); });
(void)({ const Value t47738 = P16_26045; ({ const Value t47739[] = {listed({listed({Value((a2_26046 + ((num(d2_26071) * w_26057) * 0.62))), Value((num(h4_26047) * 0.42))}), listed({Value((a2_26046 + ((num(d2_26071) * w_26057) * 0.56))), Value((num(h4_26047) * 0.54))}), listed({Value((a2_26046 + ((num(d2_26071) * w_26057) * 0.5))), Value((num(h4_26047) * 0.42))})}), body3_26056, Value(fine_26052)}; invoke(t47738, NM(280), SITE(30320), t47739, uint32_t(3)); }); });
}
}
(void)({ const Value t47740 = P16_26045; ({ const Value t47741[] = {listed({listed({Value((a2_26046 - (w_26057 * 0.3))), Value(0.0)}), listed({Value((a2_26046 - (w_26057 * 0.3))), Value((num(h4_26047) * 0.24))}), listed({Value(a2_26046), Value((num(h4_26047) * 0.38))}), listed({Value((a2_26046 + (w_26057 * 0.3))), Value((num(h4_26047) * 0.24))}), listed({Value((a2_26046 + (w_26057 * 0.3))), Value(0.0)})}), body3_26056, Value(fine_26052)}; invoke(t47740, NM(280), SITE(30321), t47741, uint32_t(3)); }); });
}
} else {
if (equal(kind3_26048, Value(2.0))) {
{
(void)f2935(0.0, 0.4, 0.8, P16_26045, a2_26046, w_26057, h4_26047, body3_26056, fine_26052);
(void)({ const Value t47742 = P16_26045; ({ const Value t47743[] = {listed({listed({Value((a2_26046 - (w_26057 * 0.92))), Value((num(h4_26047) * 0.4))}), listed({Value((a2_26046 - (w_26057 * 0.3))), Value((num(h4_26047) * 0.62))}), listed({Value((a2_26046 + (w_26057 * 0.3))), Value((num(h4_26047) * 0.62))}), listed({Value((a2_26046 + (w_26057 * 0.92))), Value((num(h4_26047) * 0.4))})}), body3_26056, Value(fine_26052)}; invoke(t47742, NM(280), SITE(30322), t47743, uint32_t(3)); }); });
(void)f2936(0.6, 1.0, 0.34, body3_26056, P16_26045, a2_26046, w_26057, h4_26047, fine_26052);
}
} else {
{
(void)f2935(0.0, 0.3, 1.0, P16_26045, a2_26046, w_26057, h4_26047, body3_26056, fine_26052);
(void)f2935(0.3, 0.44, 0.8, P16_26045, a2_26046, w_26057, h4_26047, body3_26056, fine_26052);
(void)({ const Value t47744 = P16_26045; ({ const Value t47745[] = {listed({listed({Value((a2_26046 - (w_26057 * 0.66))), Value((num(h4_26047) * 0.44))}), listed({Value((a2_26046 - (w_26057 * 0.6))), Value((num(h4_26047) * 0.78))}), listed({Value((a2_26046 - (w_26057 * 0.3))), Value((num(h4_26047) * 0.7))}), listed({Value((a2_26046 - (w_26057 * 0.1))), Value((num(h4_26047) * 0.9))}), listed({Value((a2_26046 + (w_26057 * 0.3))), Value((num(h4_26047) * 0.74))}), listed({Value((a2_26046 + (w_26057 * 0.5))), Value((num(h4_26047) * 0.8))}), listed({Value((a2_26046 + (w_26057 * 0.66))), Value((num(h4_26047) * 0.44))})}), body3_26056, Value(fine_26052)}; invoke(t47744, NM(280), SITE(30323), t47745, uint32_t(3)); }); });
if (fine_26052) {
(void)({ const Value t47746 = P16_26045; ({ const Value t47747[] = {({ const Value t47748[] = {Value(((u_26051 * 7.0) + 3.0)), Value(a2_26046), Value((num(h4_26047) * 0.84)), Value((w_26057 * 0.34)), Value((num(h4_26047) * 0.07)), Value(9.0), Value(0.4)}; call(G.blob2_2546, undefined, t47748, uint32_t(7)); }), ({ const Value t47749[] = {listed({Value(103.0), Value(119.0), Value(78.0)})}; call(mat5_26049, undefined, t47749, uint32_t(1)); }), Value(false)}; invoke(t47746, NM(280), SITE(30324), t47747, uint32_t(3)); }); });
}
}
}
}
}
if (!fine_26052) {
return undefined;
}
double door4_26061 = (w_26057 * 0.13);
if (!equal(kind3_26048, Value(0.0))) {
{
(void)({ const Value t47750 = P16_26045; ({ const Value t47751[] = {listed({listed({Value((a2_26046 - door4_26061)), Value(0.0)}), listed({Value((a2_26046 - door4_26061)), Value((num(h4_26047) * 0.13))}), listed({Value((a2_26046 - door4_26061)), Value((num(h4_26047) * 0.2)), Value(a2_26046), Value((num(h4_26047) * 0.22))}), listed({Value((a2_26046 + door4_26061)), Value((num(h4_26047) * 0.2)), Value((a2_26046 + door4_26061)), Value((num(h4_26047) * 0.13))}), listed({Value((a2_26046 + door4_26061)), Value(0.0)})}), dk_26059}; invoke(t47750, NM(518), SITE(30325), t47751, uint32_t(2)); }); });
if (!equal(kind3_26048, Value(2.0))) {
for (Walk t47752(listed({Value((-0.58)), Value(0.58)})); t47752.next();) { Value d2_26072 = t47752.now();
(void)({ const Value t47753 = P16_26045; ({ const Value t47754[] = {listed({listed({Value(((a2_26046 + (num(d2_26072) * w_26057)) - (door4_26061 * 0.6))), Value((num(h4_26047) * 0.06))}), listed({Value(((a2_26046 + (num(d2_26072) * w_26057)) - (door4_26061 * 0.6))), Value((num(h4_26047) * 0.14))}), listed({Value((a2_26046 + (num(d2_26072) * w_26057))), Value((num(h4_26047) * 0.2)), Value(((a2_26046 + (num(d2_26072) * w_26057)) + (door4_26061 * 0.6))), Value((num(h4_26047) * 0.14))}), listed({Value(((a2_26046 + (num(d2_26072) * w_26057)) + (door4_26061 * 0.6))), Value((num(h4_26047) * 0.06))})}), dk_26059, Value(false)}; invoke(t47753, NM(518), SITE(30326), t47754, uint32_t(3)); }); });
}
}
}
}
Value l_26062 = Value(array());
{ double e_26073 = 1.0;
for (; ({ double t47756 = e_26073; (t47756 < (((num(h4_26047) * num(get(P16_26045, NM(270), SITE(30327)))) > 90.0) ? 9.0 : 5.0)); }); (e_26073 = (e_26073 + 1.0))) {
{
double y_26074 = ({ double t47758 = ({ double t47757 = (num(h4_26047) * (equal(kind3_26048, Value(0.0)) ? 0.3 : 0.34)); (t47757 * e_26073); }); (t47758 / (((num(h4_26047) * num(get(P16_26045, NM(270), SITE(30328)))) > 90.0) ? 9.0 : 5.0)); });
(void)({ const Value t47759 = l_26062; ({ const Value t47760[] = {listed({listed({Value((a2_26046 - (w_26057 * 0.84))), Value(y_26074)}), listed({Value((a2_26046 + (w_26057 * 0.84))), Value(y_26074)})})}; invoke(t47759, NM(2), SITE(30329), t47760, uint32_t(1)); }); });
}
} }
(void)({ const Value t47761 = P16_26045; ({ const Value t47762[] = {l_26062, ({ const Value t47763[] = {K_26044, Value(0.13)}; call(G.shade5_2609, undefined, t47763, uint32_t(2)); }), Value(0.6)}; invoke(t47761, NM(281), SITE(30330), t47762, uint32_t(3)); }); });
Value d_26063 = ({ const Value t47764[] = {K_26044}; call(G.sunSide2_2536, undefined, t47764, uint32_t(1)); });
if (less(get(get(K_26044, NM(198), SITE(30331)), NM(297), SITE(30332)), Value(0.1), 1)) {
(void)({ const Value t47765 = P16_26045; ({ const Value t47766[] = {listed({listed({Value((a2_26046 - ({ double t47767 = ((num(d_26063) * w_26057) * 0.3); (t47767 * num(get(P16_26045, NM(152), SITE(30333)))); }))), Value(0.0)}), listed({Value((a2_26046 - ({ double t47768 = ((num(d_26063) * w_26057) * 0.3); (t47768 * num(get(P16_26045, NM(152), SITE(30334)))); }))), Value((num(h4_26047) * 0.4))}), listed({Value((a2_26046 - ({ double t47769 = ((num(d_26063) * w_26057) * 0.05); (t47769 * num(get(P16_26045, NM(152), SITE(30335)))); }))), Value((num(h4_26047) * 0.7))}), listed({Value((a2_26046 - ({ double t47770 = ((num(d_26063) * w_26057) * 0.5); (t47770 * num(get(P16_26045, NM(152), SITE(30336)))); }))), Value((num(h4_26047) * 0.42))}), listed({Value((a2_26046 - ({ double t47771 = ((num(d_26063) * w_26057) * 0.84); (t47771 * num(get(P16_26045, NM(152), SITE(30337)))); }))), Value((num(h4_26047) * 0.3))}), listed({Value((a2_26046 - ({ double t47772 = ((num(d_26063) * w_26057) * 0.84); (t47772 * num(get(P16_26045, NM(152), SITE(30338)))); }))), Value(0.0)})}), ({ const Value t47773[] = {K_26044, Value((0.14 * num(get(get(K_26044, NM(198), SITE(30339)), NM(297), SITE(30340)))))}; call(G.shade5_2609, undefined, t47773, uint32_t(2)); }), Value(false)}; invoke(t47765, NM(280), SITE(30341), t47766, uint32_t(3)); }); });
}
return undefined;
}
// dome3 79304
Value f2936(double y02_26067, double y12_26068, double k_26069, Value col_26070, Value P16_26045, double a2_26046, double w_26057, Value h4_26047, bool fine_26052) { Globals& G = *now_; 
return ({ const Value t47776 = P16_26045; ({ const Value t47777[] = {listed({listed({Value((a2_26046 - (w_26057 * k_26069))), Value((num(h4_26047) * y02_26067))}), listed({Value((a2_26046 - ((w_26057 * k_26069) * 0.96))), Value((num(h4_26047) * num(({ const Value t47778[] = {Value(y02_26067), Value(y12_26068), Value(0.5)}; call(G.mix3_257, undefined, t47778, uint32_t(3)); })))), Value((a2_26046 - ((w_26057 * k_26069) * 0.34))), Value((num(h4_26047) * num(({ const Value t47779[] = {Value(y02_26067), Value(y12_26068), Value(0.82)}; call(G.mix3_257, undefined, t47779, uint32_t(3)); }))))}), listed({Value((a2_26046 - (w_26057 * 0.035))), Value((num(h4_26047) * y12_26068))}), listed({Value((a2_26046 + (w_26057 * 0.035))), Value((num(h4_26047) * y12_26068))}), listed({Value((a2_26046 + ((w_26057 * k_26069) * 0.34))), Value((num(h4_26047) * num(({ const Value t47780[] = {Value(y02_26067), Value(y12_26068), Value(0.82)}; call(G.mix3_257, undefined, t47780, uint32_t(3)); }))))}), listed({Value((a2_26046 + ((w_26057 * k_26069) * 0.96))), Value((num(h4_26047) * num(({ const Value t47781[] = {Value(y02_26067), Value(y12_26068), Value(0.5)}; call(G.mix3_257, undefined, t47781, uint32_t(3)); })))), Value((a2_26046 + (w_26057 * k_26069))), Value((num(h4_26047) * y02_26067))})}), col_26070, Value(fine_26052)}; invoke(t47776, NM(518), SITE(30343), t47777, uint32_t(3)); }); });
}
// open11 79365
Value f2946(double X_26137, Value world_26125, Value sd_26128, Value K_26112, Value z_26113) { Globals& G = *now_; 
return ({ const Value t47996 = ({ const Value t47993 = ({ const Value t47990 = ({ const bool t47987 = (less(({ const Value t47982 = world_26125; ({ const Value t47983[] = {Value(X_26137), Value(function(w2947, "", 1, {}, 2))}; invoke(t47982, NM(334), SITE(30474), t47983, uint32_t(2)); }); }), Value(0.55), 1) && less(({ const Value t47984[] = {sd_26128, Value(2321.0), Value((X_26137 / 700.0))}; call(G.noise_261, undefined, t47984, uint32_t(3)); }), Value((-0.42)), 1)); !t47987 ? Value(t47987) : ({ const Value t47985 = K_26112; ({ const Value t47986[] = {Value(X_26137), Value(26.0)}; invoke(t47985, NM(337), SITE(30475), t47986, uint32_t(2)); }); }); }); !truthy(t47990) ? t47990 : Value(!truthy(({ const Value t47988 = get(K_26112, NM(224), SITE(30476)); ({ const Value t47989[] = {Value(function(w2948, "", 1, {Value(X_26137)}, 2))}; invoke(t47988, NM(56), SITE(30477), t47989, uint32_t(1)); }); }))); }); !truthy(t47993) ? t47993 : Value(less(({ const Value t47991 = get(K_26112, NM(79), SITE(30478)); ({ const Value t47992[] = {Value(X_26137), z_26113}; invoke(t47991, NM(404), SITE(30479), t47992, uint32_t(2)); }); }), Value(0.8), 1)); }); !truthy(t47996) ? t47996 : Value(less(({ const Value t47994 = get(K_26112, NM(79), SITE(30480)); ({ const Value t47995[] = {Value(X_26137), z_26113}; invoke(t47994, NM(338), SITE(30481), t47995, uint32_t(2)); }); }), Value(1.0), 0)); });
}
// function 79777
Value w2973(const Call& c) { (void)c;     Value __26424 = c[0]; Value e_26425 = c[1]; 
return listed({listed({Value(2.0), Value((num(e_26425) * 3.3))}), listed({Value(20.0), Value((num(e_26425) * 3.3))})});
}
// at15 81049
Value f2989(Value X_26538, Value z_26539, Value PX_26531, Value PY_26532, Value H6_26535) { 
return listed({({ const Value t48818[] = {X_26538, z_26539}; call(PX_26531, undefined, t48818, uint32_t(2)); }), ({ const Value t48819[] = {H6_26535, z_26539}; call(PY_26532, undefined, t48819, uint32_t(2)); })});
}
// lit7 81172
Value f3000(Value v_26659, Value mixc17_26628, Value tone3_26630, Value z_26619, Value L3_26629) { 
return ({ const Value t48988[] = {({ const Value t48989[] = {z_26619, ({ const Value t48990 = L3_26629; ({ const Value t48991[] = {v_26659}; invoke(t48990, NM(302), SITE(31008), t48991, uint32_t(1)); }); })}; call(tone3_26630, undefined, t48989, uint32_t(2)); }), get(L3_26629, NM(79), SITE(31009)), Value((0.1 + (0.34 * (1.0 - num(get(L3_26629, NM(298), SITE(31010)))))))}; call(mixc17_26628, undefined, t48988, uint32_t(3)); });
}
// function 87265
Value w3086(const Call& c) { (void)c;   const double a2_27439 = num(c.fn->held_()[0]); const double w_27440 = num(c.fn->held_()[1]); const double top3_27438 = num(c.fn->held_()[2]);  Value e_27472 = c[0]; 
return listed({listed({Value(((a2_27439 + 1.0) + ((num(e_27472) * (w_27440 - 4.0)) / 4.0))), Value((top3_27438 + 0.3))}), listed({Value(((a2_27439 + 1.0) + ((num(e_27472) * (w_27440 - 4.0)) / 4.0))), Value((top3_27438 + 1.1))})});
}
// function 92800
Value w3206(const Call& c) { (void)c;   const Value c2_28472 = c.fn->held_()[0];   
return ({ const Value t53037 = c2_28472; invoke(t53037, NM(188), SITE(33347), nullptr, uint32_t(0)); });
}
// picture2 94430
Value f3396(Value E2_29611, Value key7_29612, double w_29613, double h4_29614, Value draw4_29615) { Globals& G = *now_; 
Value q2_29616 = ({ const Value t55777 = G.pics2_3093; ({ const Value t55778[] = {key7_29612}; invoke(t55777, NM(203), SITE(35049), t55778, uint32_t(1)); }); });
if (!truthy(q2_29616)) {
{
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
if (less(get(G.pics2_3093, NM(204), SITE(35050)), Value(14.0), 1)) {
(void)({ const Value t55779 = G.pics2_3093; ({ const Value t55780[] = {get(({ const Value t55782 = ({ const Value t55781 = G.pics2_3093; invoke(t55781, NM(474), SITE(35051), nullptr, uint32_t(0)); }); invoke(t55782, NM(531), SITE(35052), nullptr, uint32_t(0)); }), NM(532), SITE(35053))}; invoke(t55779, NM(533), SITE(35054), t55780, uint32_t(1)); }); });
}
double D10_29617 = Jmin(3.0, Jmax(1.0, num(({ const Value t55783 = get(global(NM(697), SITE(35055)), NM(698), SITE(35056)); truthy(t55783) ? t55783 : Value(1.0); })))); Value el2_29618 = ({ const Value t55784 = global(NM(5), SITE(35057)); ({ const Value t55785[] = {TX(19)}; invoke(t55784, NM(41), SITE(35058), t55785, uint32_t(1)); }); });
(void)({ const double t55786 = std::ceil((w_29613 * D10_29617)); set(el2_29618, NM(29), Value(t55786), SITE(35059)); t55786; });
(void)({ const double t55787 = std::ceil((h4_29614 * D10_29617)); set(el2_29618, NM(42), Value(t55787), SITE(35060)); t55787; });
Value g_29619 = ({ const Value t55788 = el2_29618; ({ const Value t55789[] = {TX(20)}; invoke(t55788, NM(43), SITE(35061), t55789, uint32_t(1)); }); });
if (!truthy(g_29619)) {
return null;
}
(void)({ const Value t55790 = g_29619; ({ const Value t55791[] = {Value(D10_29617), Value(D10_29617)}; invoke(t55790, NM(182), SITE(35062), t55791, uint32_t(2)); }); });
(void)({ const Value t55792 = g_29619; ({ const Value t55793[] = {Value((w_29613 / 2.0)), Value((h4_29614 / 2.0))}; invoke(t55792, NM(207), SITE(35063), t55793, uint32_t(2)); }); });
(void)({ const Value t55794 = TX(109); set(g_29619, NM(183), t55794, SITE(35064)); t55794; });
(void)({ const Value t55795[] = {g_29619}; call(draw4_29615, undefined, t55795, uint32_t(1)); });
(void)({ const Value t55796 = G.pics2_3093; ({ const Value t55797[] = {key7_29612, (q2_29616 = el2_29618)}; invoke(t55796, NM(206), SITE(35065), t55797, uint32_t(2)); }); });
}
}
return q2_29616;
}
// function 95307
Value w3430(const Call& c) { (void)c;   const Value K_30032 = c.fn->held_()[0]; const Value q2_30036 = c.fn->held_()[1]; const Value S37_30037 = c.fn->held_()[2]; Box* k_30038 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3439(K_30032, q2_30036, S37_30037, num(k_30038->v));
}
// leg3 96341
Value f3466(Value q2_30268, Value B13_30255, Value x_30258, Value P16_30257) { 
(void)({ const Value t57186 = B13_30255; ({ const Value t57187[] = {listed({listed({listed({add(x_30258, Value((num(q2_30268) * 1.78))), Value(0.0)}), listed({add(x_30258, Value((num(q2_30268) * 1.8))), Value(1.5)}), listed({add(x_30258, Value((num(q2_30268) * 1.5))), Value(2.3)})}), listed({listed({add(x_30258, Value((num(q2_30268) * 1.8))), Value(1.5)}), listed({add(x_30258, Value((num(q2_30268) * 1.92))), Value(2.24)})})}), Value(Jmax(1.4, (0.07 * num(get(B13_30255, NM(270), SITE(35859)))))), Value(1.0), ({ const Value t57188[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(P16_30257, undefined, t57188, uint32_t(1)); })}; invoke(t57186, NM(281), SITE(35860), t57187, uint32_t(4)); }); });
(void)({ const Value t57189 = B13_30255; ({ const Value t57190[] = {Value((num(add(x_30258, Value((num(q2_30268) * 1.78)))) - 0.16)), Value(0.0), Value(0.32), Value(0.06), ({ const Value t57191[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(P16_30257, undefined, t57191, uint32_t(1)); })}; invoke(t57189, NM(250), SITE(35861), t57190, uint32_t(5)); }); });
return undefined;
}
// function 96471
Value w3473(const Call& c) { (void)c;     Value v_30325 = c[0]; 
return Value((num(v_30325) * 0.62));
}
// function 97120
Value w3508(const Call& c) { (void)c;   const Value c2_30596 = c.fn->held_()[0];  Value p_30613 = c[0]; Value e_30614 = c[1]; 
return ({ const Value t57894 = c2_30596; const Value t57895 = element(t57894, (truthy(e_30614) ? TX(134) : TX(135))); ({ const Value t57896[] = {element(p_30613, 0.0), element(p_30613, 1.0)}; call(t57895, t57894, t57896, uint32_t(2)); }); });
}
// there2 98455
Value f3558(double i_30974, double q2_30975, double a2_30925, double b_30926, Value TH2_30934, Value all6_30933, Value sd_30923, Value n3_30905, Value top3_30931) { Globals& G = *now_; 
Value o_30976 = ({ const Value t58692[] = {Value((i_30974 - a2_30925)), Value(0.0), Value((b_30926 - a2_30925))}; call(G.clamp4_256, undefined, t58692, uint32_t(3)); }); double at15_30977 = ((((q2_30975 * ((b_30926 - a2_30925) + 3.0)) + i_30974) - a2_30925) + 1.0);
if (({ Value t58693 = element(TH2_30934, at15_30977); !equal(t58693, ({ 0.0; undefined; })); })) {
return element(TH2_30934, at15_30977);
}
Value D10_30978 = element(all6_30933, o_30976); Value way3_30979 = (((i_30974 < a2_30925) || (i_30974 > b_30926)) ? ({ const Value t58694[] = {sd_30923, add(Value(3587.0), n3_30905), Value(((i_30974 * 0.09) + (q2_30975 * 1.3)))}; call(G.noise_261, undefined, t58694, uint32_t(3)); }) : ({ const Value t58696 = get(D10_30978, NM(120), SITE(36801)); const Value t58697 = Value(q2_30975); Value t58695 = element(t58696, t58697); if (t58695.none()) { t58695 = ({ const Value t58698[] = {sd_30923, add(Value(3587.0), n3_30905), Value(((i_30974 * 0.09) + (q2_30975 * 1.3)))}; call(G.noise_261, undefined, t58698, uint32_t(3)); }); put(t58696, t58697, t58695); } t58695; }));
return Value(({ const double t58705 = ({ double t58704 = ({ Value t58700 = element(top3_30931, o_30976); Jmin(num(t58700), num(element(top3_30931, ({ const Value t58699[] = {add(o_30976, Value(Jround((11.0 * num(way3_30979))))), Value(0.0), Value((b_30926 - a2_30925))}; call(G.clamp4_256, undefined, t58699, uint32_t(3)); })))); }); (t58704 * (truthy(q2_30975) ? 1.0 : ({ double t58703 = (0.55 + (0.45 * num(({ const Value t58701 = element(top3_30931, Jmax(0.0, (num(o_30976) - 2.0))); truthy(t58701) ? t58701 : Value(0.0); })))); Jmin(Jmin(1.0, t58703), (0.55 + (0.45 * num(({ const Value t58702 = element(top3_30931, Jmin((b_30926 - a2_30925), num(add(o_30976, Value(2.0))))); truthy(t58702) ? t58702 : Value(0.0); }))))); }))); }); put(TH2_30934, Value(at15_30977), Value(t58705)); t58705; }));
}
// function 99015
Value w3600(const Call& c) { (void)c;     Value v_31348 = c[0]; 
return Value((num(v_31348) * 0.7));
}
// function 99112
Value w3608(const Call& c) { (void)c;   const Value a2_31371 = c.fn->held_()[0]; const Value w_31372 = c.fn->held_()[1]; const double top3_31383 = num(c.fn->held_()[2]);  Value v_31424 = c[0]; 
return listed({listed({add(a2_31371, Value((num(w_31372) * num(v_31424)))), Value(top3_31383)}), listed({add(a2_31371, Value((num(w_31372) * num(v_31424)))), Value((top3_31383 + 1.3))})});
}
// function 99757
Value w3687(const Call& c) { Globals& G = *now_; (void)c;   const Value K_31906 = c.fn->held_()[0];  Value X_31908 = c[0]; 
return ({ Value t60904; t60904 = ({ const Value t60906 = ({ const Value t60905[] = {K_31906, X_31908}; call(G.lookAt2_3318, undefined, t60905, uint32_t(2)); }); if (t60906.none()) goto L60903; get(t60906, NM(130), SITE(37910)); }); L60903: t60904; });
}
// store3 100130
Value f3716(Value K_32095, Value P16_32096, double a2_32097, double w_32098, Value s2_32099, Value X_32100, Value z_32101) { Globals& G = *now_; 
Value f3_32102 = ({ const Value t61387[] = {K_32095}; call(G.near6_2529, undefined, t61387, uint32_t(1)); }); const Value t61388 = K_32095; needObject(t61388); Value L3_32103 = get(t61388, NM(198), SITE(38127)); Value c2_32104 = get(t61388, NM(167), SITE(38128)); const Value t61391 = listOf(({ Value t61390 = G.KONBINI_3375; element(t61390, ({ const Value t61389[] = {s2_32099, Value(4.0)}; call(G.mod2_3315, undefined, t61389, uint32_t(2)); })); })); Value name_32105 = element(t61391, 0.0); Value st4_32106 = element(t61391, 1.0); double h4_32107 = 3.7; Value n3_32108 = ({ const Value t61392[] = {K_32095}; call(G.eve3_3261, undefined, t61392, uint32_t(1)); }); double on13_32109 = (0.25 + (0.75 * num(n3_32108)));
(void)({ const Value t61393 = P16_32096; ({ const Value t61394[] = {Value(a2_32097), Value(0.0), Value(w_32098), Value(h4_32107), ({ const Value t61395[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_32102, undefined, t61395, uint32_t(1)); })}; invoke(t61393, NM(84), SITE(38129), t61394, uint32_t(5)); }); });
if (less(n3_32108, Value(0.03), 1)) {
{
(void)({ const Value t61396 = c2_32104; invoke(t61396, NM(35), SITE(38130), nullptr, uint32_t(0)); });
(void)({ const Value t61397 = c2_32104; ({ const Value t61398[] = {({ const Value t61399 = P16_32096; ({ const Value t61400[] = {Value((a2_32097 + (w_32098 / 2.0)))}; invoke(t61399, NM(122), SITE(38131), t61400, uint32_t(1)); }); }), ({ const Value t61401 = P16_32096; ({ const Value t61402[] = {Value(0.0)}; invoke(t61401, NM(276), SITE(38132), t61402, uint32_t(1)); }); })}; invoke(t61397, NM(207), SITE(38133), t61398, uint32_t(2)); }); });
(void)({ const Value t61403 = c2_32104; ({ const Value t61404[] = {Value(1.0), Value(0.2)}; invoke(t61403, NM(182), SITE(38134), t61404, uint32_t(2)); }); });
(void)({ const Value t61405[] = {K_32095, Value(0.0), Value(0.0), Value(((w_32098 * 0.75) * num(get(P16_32096, NM(270), SITE(38135))))), listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.5 * num(n3_32108)))}; call(G.glow3_2533, undefined, t61405, uint32_t(6)); });
(void)({ const Value t61406 = c2_32104; invoke(t61406, NM(40), SITE(38136), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t61407 = P16_32096; ({ const Value t61408[] = {Value((a2_32097 + 0.3)), Value(0.1), Value((w_32098 - 0.6)), Value(2.5), ({ const Value t61409 = K_32095; ({ const Value t61410[] = {({ const Value t61411 = K_32095; ({ const Value t61412[] = {({ const Value t61413 = K_32095; ({ const Value t61414[] = {({ const Value t61415 = L3_32103; ({ const Value t61416[] = {listed({Value(112.0), Value(128.0), Value(136.0)})}; invoke(t61415, NM(302), SITE(38137), t61416, uint32_t(1)); }); }), get(L3_32103, NM(308), SITE(38138)), Value(0.2)}; invoke(t61413, NM(269), SITE(38139), t61414, uint32_t(3)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.25 + (0.72 * num(n3_32108))))}; invoke(t61411, NM(269), SITE(38140), t61412, uint32_t(3)); }); })}; invoke(t61409, NM(268), SITE(38141), t61410, uint32_t(1)); }); })}; invoke(t61407, NM(84), SITE(38142), t61408, uint32_t(5)); }); });
if (less(get(P16_32096, NM(270), SITE(38143)), Value(4.0), 1)) {
{
{ double e_32111 = 0.0;
for (; (e_32111 < 26.0); (e_32111 = (e_32111 + 1.0))) {
{
double x_32112 = ((a2_32097 + 0.6) + ((Jmod(e_32111, 13.0) * (w_32098 - 1.2)) / 13.0)); double y_32113 = (0.5 + (0.62 * double(i32((e_32111 / 13.0)) | i32(0.0))));
(void)({ const Value t61418 = P16_32096; ({ const Value t61419[] = {Value(x_32112), Value(y_32113), Value((((w_32098 - 1.2) / 13.0) * 0.8)), Value(0.42), ({ const Value t61420 = K_32095; ({ const Value t61421[] = {({ const Value t61422 = K_32095; ({ const Value t61423[] = {({ const Value t61424 = L3_32103; ({ const Value t61425[] = {({ Value t61426 = G.BAND_3248; element(t61426, Jmod(double(i32(num(add(Value((e_32111 * 5.0)), s2_32099))) & i32(255.0)), 9.0)); })}; invoke(t61424, NM(302), SITE(38144), t61425, uint32_t(1)); }); }), ({ Value t61427 = G.BAND_3248; element(t61427, Jmod(double(i32(num(add(Value((e_32111 * 5.0)), s2_32099))) & i32(255.0)), 9.0)); }), n3_32108}; invoke(t61422, NM(269), SITE(38145), t61423, uint32_t(3)); }); }), Value(0.75)}; invoke(t61420, NM(268), SITE(38146), t61421, uint32_t(2)); }); }), Value(false)}; invoke(t61418, NM(84), SITE(38147), t61419, uint32_t(6)); }); });
}
} }
{ double e_32114 = 0.0;
for (; (e_32114 < 5.0); (e_32114 = (e_32114 + 1.0))) {
(void)({ const Value t61429 = P16_32096; ({ const Value t61430[] = {Value((a2_32097 + (w_32098 * (0.06 + (0.13 * e_32114))))), Value(1.7), Value((w_32098 * 0.1)), Value(0.74), ({ const Value t61431 = K_32095; ({ const Value t61432[] = {({ const Value t61433 = K_32095; ({ const Value t61434[] = {({ const Value t61435 = L3_32103; ({ const Value t61436[] = {({ Value t61437 = listed({listed({Value(240.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(120.0), Value(110.0)}), listed({Value(250.0), Value(250.0), Value(246.0)}), listed({Value(140.0), Value(200.0), Value(220.0)}), listed({Value(240.0), Value(190.0), Value(150.0)})}); element(t61437, Jmod(double(i32(num(add(Value(e_32114), s2_32099))) & i32(7.0)), 5.0)); })}; invoke(t61435, NM(302), SITE(38148), t61436, uint32_t(1)); }); }), G.WHITE24_3241, Value((0.4 * num(n3_32108)))}; invoke(t61433, NM(269), SITE(38149), t61434, uint32_t(3)); }); })}; invoke(t61431, NM(268), SITE(38150), t61432, uint32_t(1)); }); }), Value(false)}; invoke(t61429, NM(84), SITE(38151), t61430, uint32_t(6)); }); });
} }
(void)({ const Value t61438 = P16_32096; ({ const Value t61439[] = {({ const Value t61440 = global(NM(181), SITE(38152)); ({ const Value t61441[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w3717, "", 2, {Value(a2_32097), Value(w_32098)}, 2))}; invoke(t61440, NM(139), SITE(38153), t61441, uint32_t(2)); }); }), ({ const Value t61442[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_32102, undefined, t61442, uint32_t(1)); }), Value(1.0)}; invoke(t61438, NM(281), SITE(38154), t61439, uint32_t(3)); }); });
}
}
(void)({ const Value t61443 = P16_32096; ({ const Value t61444[] = {Value((a2_32097 + (w_32098 * 0.72))), Value(0.1), Value(2.0), Value(2.4), ({ const Value t61445 = K_32095; ({ const Value t61446[] = {({ const Value t61447 = K_32095; ({ const Value t61448[] = {({ const Value t61449 = L3_32103; ({ const Value t61450[] = {listed({Value(150.0), Value(164.0), Value(170.0)})}; invoke(t61449, NM(302), SITE(38155), t61450, uint32_t(1)); }); }), listed({Value(252.0), Value(254.0), Value(255.0)}), Value((0.3 + (0.7 * num(n3_32108))))}; invoke(t61447, NM(269), SITE(38156), t61448, uint32_t(3)); }); })}; invoke(t61445, NM(268), SITE(38157), t61446, uint32_t(1)); }); }), Value(true)}; invoke(t61443, NM(84), SITE(38158), t61444, uint32_t(6)); }); });
double bh_32110 = 0.98;
(void)({ const Value t61451 = st4_32106; ({ const Value t61452[] = {Value(function(w3718, "", 2, {P16_32096, Value(a2_32097), Value(h4_32107), Value(bh_32110), Value(w_32098), K_32095, Value(on13_32109)}, 2))}; invoke(t61451, NM(21), SITE(38159), t61452, uint32_t(1)); }); });
(void)({ const Value t61453 = P16_32096; ({ const Value t61454[] = {Value((a2_32097 + (w_32098 * 0.1))), Value((h4_32107 - 1.02)), Value((w_32098 * 0.4)), Value(0.94), ({ const Value t61455[] = {K_32095, element(st4_32106, 1.0), Value(on13_32109)}; call(G.lit6_3263, undefined, t61455, uint32_t(3)); }), Value(false)}; invoke(t61453, NM(84), SITE(38160), t61454, uint32_t(6)); }); });
(void)({ const Value t61456 = P16_32096; ({ const Value t61457[] = {name_32105, Value((a2_32097 + (w_32098 * 0.3))), Value((h4_32107 - 0.84)), Value(0.7), ({ const Value t61458 = K_32095; ({ const Value t61459[] = {element(st4_32106, 0.0), Value(0.98)}; invoke(t61458, NM(268), SITE(38161), t61459, uint32_t(2)); }); })}; invoke(t61456, NM(39), SITE(38162), t61457, uint32_t(5)); }); });
(void)({ const Value t61460[] = {K_32095, P16_32096, Value(a2_32097), Value((h4_32107 - 1.0)), Value(w_32098), Value(1.0), element(st4_32106, 0.0), Value(0.5)}; call(G.halo4_3266, undefined, t61460, uint32_t(8)); });
(void)({ const Value t61461 = P16_32096; ({ const Value t61462[] = {Value((a2_32097 - 0.1)), Value((h4_32107 - 0.06)), Value((w_32098 + 0.2)), Value(0.16), ({ const Value t61463[] = {listed({Value(210.0), Value(210.0), Value(206.0)})}; call(f3_32102, undefined, t61463, uint32_t(1)); })}; invoke(t61461, NM(84), SITE(38163), t61462, uint32_t(5)); }); });
{ double e_32119 = 0.0;
for (; (e_32119 < 4.0); (e_32119 = (e_32119 + 1.0))) {
(void)({ const Value t61465 = P16_32096; ({ const Value t61466[] = {Value(((a2_32097 + 0.5) + (e_32119 * 0.62))), Value(0.0), Value(0.55), Value(0.95), ({ const Value t61467[] = {({ Value t61468 = listed({listed({Value(98.0), Value(124.0), Value(83.0)}), listed({Value(70.0), Value(110.0), Value(170.0)}), listed({Value(196.0), Value(150.0), Value(60.0)}), listed({Value(150.0), Value(154.0), Value(158.0)})}); element(t61468, e_32119); })}; call(f3_32102, undefined, t61467, uint32_t(1)); }), Value(true)}; invoke(t61465, NM(84), SITE(38164), t61466, uint32_t(6)); }); });
} }
(void)f3601(K_32095, P16_32096, Value((a2_32097 - 1.2)), s2_32099, MISSING);
if (!equal(z_32101, ({ 0.0; undefined; }))) {
{
if (less(({ const Value t61469[] = {s2_32099, Value(5.0)}; call(G.hash_260, undefined, t61469, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t61470[] = {K_32095, add(add(X_32100, Value(a2_32097)), Value((w_32098 * 0.86))), Value((num(z_32101) - 0.4)), Value(1.0), s2_32099, Value(1.4), made(SHAPE(578), {TX(86)})}; call(G.crowd_3370, undefined, t61470, uint32_t(7)); });
}
if (less(({ const Value t61471[] = {s2_32099, Value(6.0)}; call(G.hash_260, undefined, t61471, uint32_t(2)); }), Value(0.5), 0)) {
if (truthy(get(K_32095, NM(1526), SITE(38165)))) { (void)({ const Value t61472 = P16_32096; ({ const Value t61473[] = {listed({listed({listed({Value((a2_32097 + 3.4)), Value(0.34)}), listed({Value((a2_32097 + 3.8)), Value(0.9)}), listed({Value((a2_32097 + 4.4)), Value(0.9)}), listed({Value((a2_32097 + 4.7)), Value(0.34)})})}), ({ const Value t61474[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(f3_32102, undefined, t61474, uint32_t(1)); }), Value(1.2)}; invoke(t61472, NM(281), SITE(38166), t61473, uint32_t(3)); }); });
 }
}
}
}
return undefined;
}
// lanterngate 100363
Value f3730(Value K_32223, Value i_32224, Value T5_32225) { Globals& G = *now_; 
Value P16_32226 = ({ const Value t61879[] = {K_32223, T5_32225}; call(G.at7_3368, undefined, t61879, uint32_t(2)); }); Value s2_32227 = get(i_32224, NM(144), SITE(38346));
(void)f3697(K_32223, P16_32226, 0.0, 11.6, made(SHAPE(581), {Value(1.0), TX(2399), TX(2400), s2_32227}));
for (Walk t61880(listed({Value((-1.0)), Value(1.0)})); t61880.next();) { Value d_32229 = t61880.now();
{
(void)({ const Value t61881[] = {K_32223, P16_32226, Value((num(d_32229) * 9.0)), Value(2.4)}; call(G.lantern_3362, undefined, t61881, uint32_t(4)); });
}
}
Value t_32228 = ({ const Value t61882[] = {K_32223}; call(G.hourOf_3250, undefined, t61882, uint32_t(1)); });
if ((less(t_32228, Value(6.0), 1) && less(t_32228, Value(22.0), 0))) {
{
{ double e_32230 = 0.0;
for (; (e_32230 < 5.0); (e_32230 = (e_32230 + 1.0))) {
(void)({ const Value t61884[] = {K_32223, get(i_32224, NM(78), SITE(38347)), Value(({ double t61885 = (num(get(i_32224, NM(146), SITE(38348))) - 0.7); (t61885 - (0.2 * Jmod(e_32230, 3.0))); })), Value(({ double t61886 = (num(s2_32227) * 5.0); (t61886 + e_32230); })), Value(24.0), Value((0.7 + (0.1 * e_32230))), ((Jmod(e_32230, 3.0) == 0.0) ? made(SHAPE(580), {TX(2401)}) : Value(object()))}; call(G.goes_3372, undefined, t61884, uint32_t(7)); });
} }
(void)({ const Value t61887[] = {K_32223, add(get(i_32224, NM(78), SITE(38349)), Value(7.0)), Value((num(get(i_32224, NM(146), SITE(38350))) - 0.7)), Value(2.0), s2_32227, Value(5.0), made(SHAPE(140), {TX(967)})}; call(G.crowd_3370, undefined, t61887, uint32_t(7)); });
}
}
return undefined;
}
Value w3730(const Call& c) { (void)c;  return Value(f3730(c[0], c[1], c[2])); }
// function 105077
Value w3843(const Call& c) { (void)c;   const Value C6_33205 = c.fn->held_()[0];  Value c2_33225 = c[0]; 
return ({ const Value t64051 = c2_33225; ({ const Value t64052[] = {Value(function(w3844, "", 2, {C6_33205}, 2))}; invoke(t64051, NM(16), SITE(39427), t64052, uint32_t(1)); }); });
}
// tri2 105090
Value w3847(const Call& c) { (void)c;   const Value L3_33204 = c.fn->held_()[0]; const Value w_33221 = c.fn->held_()[1];  Value l_33244 = restArgs(c, 0); 
(void)({ const Value t64068 = l_33244; ({ const Value t64069[] = {Value(function(w3848, "", 2, {L3_33204, w_33221}, 2))}; invoke(t64068, NM(21), SITE(39437), t64069, uint32_t(1)); }); });
return undefined;
}
// function 105185
Value w3854(const Call& c) { (void)c;   const Value r_33317 = c.fn->held_()[0]; Box* m3_33376 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_33298 = c.fn->held_()[2]; Box* i_33316 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_33312 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side7_33314 = c.fn->held_()[5];  Value e_33378 = c[0]; 
return f3853(add(e_33378, Value((40.0 * num(m3_33376->v)))), sd_33298, i_33316, j_33312, side7_33314);
}
// function 105245
Value w3866(const Call& c) { (void)c;   const Value m3_33448 = c.fn->held_()[0]; const Value z_33449 = c.fn->held_()[1];  Value q2_33451 = c[0]; 
return listed({Value((num(m3_33448) - num(get(q2_33451, NM(78), SITE(39676))))), Value(({ Value t64439 = get(q2_33451, NM(146), SITE(39677)); (num(t64439) - num(element(z_33449, 1.0))); })), Value(1.0)});
}
// rail3 105351
Value f3893(double k_33643, double y02_33644, double y12_33645, Value col_33646, Value L3_33599, Value R5_33609, Value p_33629, Value q2_33630, Value side7_33637, Value at__33601) { 
return ({ const Value t64724 = L3_33599; ({ const Value t64725[] = {f3888(p_33629, ({ const Value t64726 = f3891(k_33643, side7_33637); ({ const Value t64727[] = {p_33629}; call(t64726, undefined, t64727, uint32_t(1)); }); }), Value(y02_33644), at__33601), f3888(q2_33630, ({ const Value t64728 = f3891(k_33643, side7_33637); ({ const Value t64729[] = {q2_33630}; call(t64728, undefined, t64729, uint32_t(1)); }); }), Value(y02_33644), at__33601), f3888(q2_33630, ({ const Value t64730 = f3891(k_33643, side7_33637); ({ const Value t64731[] = {q2_33630}; call(t64730, undefined, t64731, uint32_t(1)); }); }), Value(y12_33645), at__33601), f3888(p_33629, ({ const Value t64732 = f3891(k_33643, side7_33637); ({ const Value t64733[] = {p_33629}; call(t64732, undefined, t64733, uint32_t(1)); }); }), Value(y12_33645), at__33601), col_33646, Value(3.0)}; invoke(t64724, NM(1665), SITE(39851), t64725, uint32_t(6)); }); });
}
// face3 105848
Value f3999(Value sc_34144, Value L3_34145, Value a2_34146, Value b_34147, Value c2_34148, Value d_34149, Value cut3_34150, Value o_34151, Value rough_34152, Value afar2_34153) { Globals& G = *now_; if (missing(rough_34152)) rough_34152 = listed({Value(1.0), Value(1.0)}); if (missing(afar2_34153)) afar2_34153 = Value(false); 
Value Q6_34154 = f3998(sc_34144, cut3_34150); Value sd_34155 = get(get(sc_34144, NM(4), SITE(40673)), NM(144), SITE(40674)); double len2_34156 = ({ Value t65623 = get(b_34147, NM(78), SITE(40675)); (num(t65623) - num(get(a2_34146, NM(78), SITE(40676)))); }); Value id_34157 = get(get(get(sc_34144, NM(4), SITE(40677)), NM(79), SITE(40678)), NM(50), SITE(40679)); Value base10_34158 = ({ const Value t65624 = sc_34144; ({ const Value t65625[] = {({ const Value t65627 = ({ const Value t65626[] = {id_34157, get(cut3_34150, NM(57), SITE(40680))}; call(G.soilOf2_1883, undefined, t65626, uint32_t(2)); }); truthy(t65627) ? t65627 : get(get(a2_34146, NM(1133), SITE(40681)), NM(370), SITE(40682)); })}; invoke(t65624, NM(581), SITE(40683), t65625, uint32_t(1)); }); }); double n3_34159 = Jmax(1.0, Jround((len2_34156 / (truthy(afar2_34153) ? 3.4 : 1.15)))); double high4_34160 = ({ double t65630 = ({ Value t65628 = get(d_34149, NM(209), SITE(40684)); (num(t65628) - num(get(a2_34146, NM(209), SITE(40685)))); }); Jmax(t65630, ({ Value t65629 = get(c2_34148, NM(209), SITE(40686)); (num(t65629) - num(get(b_34147, NM(209), SITE(40687)))); })); }); double mAll_34162 = f4000(high4_34160, afar2_34153); double mid5_34163 = (num(({ Value t65631 = get(cut3_34150, NM(134), SITE(40688)); add(t65631, get(cut3_34150, NM(135), SITE(40689))); })) / 2.0); Value G17_34164 = Value(array());
Value body3_34166 = ({ const Value t65632 = sc_34144; ({ const Value t65633[] = {base10_34158, Value(0.32)}; invoke(t65632, NM(315), SITE(40690), t65633, uint32_t(2)); }); }); Value pale2_34167 = ({ const Value t65634 = sc_34144; ({ const Value t65635[] = {({ const Value t65636[] = {base10_34158, listed({Value(222.0), Value(212.0), Value(190.0)}), Value(0.16)}; call(G.mixc6_3554, undefined, t65636, uint32_t(3)); }), Value(0.5)}; invoke(t65634, NM(315), SITE(40691), t65635, uint32_t(2)); }); }); Value dark5_34168 = ({ const Value t65637[] = {({ const Value t65638 = sc_34144; ({ const Value t65639[] = {base10_34158, Value(0.2)}; invoke(t65638, NM(315), SITE(40692), t65639, uint32_t(2)); }); }), Value(0.62)}; call(G.dim3_3555, undefined, t65637, uint32_t(2)); });


{ double i_34195 = (-1.0);
for (; (i_34195 <= (n3_34159 + 1.0)); (i_34195 = (i_34195 + 1.0))) {
{
bool whole3_34196 = ((i_34195 <= 0.0) || (i_34195 >= n3_34159)); Value X_34197 = ({ Value t65644 = get(a2_34146, NM(78), SITE(40693)); add(t65644, Value(((len2_34156 * ({ double t65643 = i_34195; (t65643 + (whole3_34196 ? 0.0 : (0.62 * (num(({ const Value t65641[] = {sd_34155, Value(995.0), Value(({ double t65642 = Jround((num(get(a2_34146, NM(78), SITE(40694))) * 2.0)); (t65642 + i_34195); }))}; call(G.hash_260, undefined, t65641, uint32_t(3)); })) - 0.5)))); })) / n3_34159))); }); double u_34198 = ((num(X_34197) - num(get(a2_34146, NM(78), SITE(40695)))) / len2_34156); Value F7_34199 = ({ const Value t65645[] = {get(a2_34146, NM(259), SITE(40696)), get(b_34147, NM(259), SITE(40697)), Value(u_34198)}; call(G.lerp32_3585, undefined, t65645, uint32_t(3)); }); Value K_34200 = ({ const Value t65646[] = {get(d_34149, NM(259), SITE(40698)), get(c2_34148, NM(259), SITE(40699)), Value(u_34198)}; call(G.lerp32_3585, undefined, t65646, uint32_t(3)); }); double H6_34201 = ({ Value t65647 = element(K_34200, 1.0); (num(t65647) - num(element(F7_34199, 1.0))); }); double ox_34202 = (({ Value t65648 = element(K_34200, 0.0); (num(t65648) - num(element(F7_34199, 0.0))); }) / 2.5); double oz_34203 = (({ Value t65649 = element(K_34200, 2.0); (num(t65649) - num(element(F7_34199, 2.0))); }) / 2.5); Value big4_34204 = ({ const Value t65650[] = {Value((H6_34201 / 3.5))}; call(G.clamp4_256, undefined, t65650, uint32_t(1)); }); double lip_34205 = (equal(get(Q6_34154, NM(87), SITE(40700)), Value(23.0)) ? 0.0 : ({ double t65652 = (num(big4_34204) * Jmin(1.7, (H6_34201 * 0.24))); (t65652 * num(({ Value t65651 = f4003(985.0, (num(X_34197) / 8.5), sd_34155); add(t65651, Value((0.7 * num(f4003(986.0, (num(X_34197) / 2.6), sd_34155))))); }))); })); double rib_34206 = Jpow((1.0 - std::fabs(num(f4003(987.0, (num(X_34197) / num(get(Q6_34154, NM(71), SITE(40701)))), sd_34155)))), 2.0); double rib2_34207 = std::fabs(num(f4003(988.0, (num(X_34197) / (num(get(Q6_34154, NM(71), SITE(40702))) * 0.32)), sd_34155))); double rub2_34208 = ({ double t65657 = ({ double t65655 = (num(get(Q6_34154, NM(215), SITE(40703))) * num(big4_34204)); (t65655 * num(({ const Value t65653[] = {Value(({ double t65654 = (0.2 + (1.2 * num(f4003(989.0, (num(X_34197) / 6.2), sd_34155)))); (t65654 + (0.6 * num(f4003(992.0, (num(X_34197) / 2.1), sd_34155)))); })), Value(0.0), Value(1.3)}; call(G.clamp4_256, undefined, t65653, uint32_t(3)); }))); }); (t65657 * (0.6 + (0.55 * num(({ const Value t65656[] = {sd_34155, Value(997.0), Value(Jround((num(X_34197) * 4.0)))}; call(G.hash_260, undefined, t65656, uint32_t(3)); }))))); }); Value l_34209 = Value(array()); double T03_34210 = Jmax(1.0, (H6_34201 / num(get(Q6_34154, NM(743), SITE(40704))))); Value end_34211 = ((i_34195 <= 0.0) ? element(rough_34152, 0.0) : ((i_34195 >= n3_34159) ? element(rough_34152, 1.0) : Value(1.0))); double m3_34212 = (!truthy(end_34211) ? 1.0 : (whole3_34196 ? f4000(H6_34201, afar2_34153) : mAll_34162));
(void)({ const Value t65658 = G17_34164; ({ const Value t65659[] = {l_34209}; invoke(t65658, NM(2), SITE(40705), t65659, uint32_t(1)); }); });
if (!truthy(end_34211)) {
{
for (Walk t65660(listed({Value(0.0), Value(1.0)})); t65660.next();) { Value e_34213 = t65660.now();
(void)({ const Value t65661 = l_34209; ({ const Value t65662[] = {made(SHAPE(606), {(truthy(e_34213) ? K_34200 : F7_34199), X_34197, Value((num(e_34213) * H6_34201)), Value(f4002(X_34197, (num(e_34213) * H6_34201), mid5_34163, Q6_34154, cut3_34150, sd_34155)), Value(0.5), Value(0.0), Value(H6_34201), null, Value(0.0), null, e_34213})}; invoke(t65661, NM(2), SITE(40706), t65662, uint32_t(1)); }); });
}
continue;
}
}
{ double e_34214 = 0.0;
for (; (e_34214 <= m3_34212); (e_34214 = (e_34214 + 1.0))) {
{
double v_34215 = (e_34214 / m3_34212); double y_34216 = ((e_34214 == m3_34212) ? H6_34201 : Jmax(0.0, (((H6_34201 * 0.985) + lip_34205) * (v_34215 + (((whole3_34196 || !truthy(e_34214)) || (e_34214 >= (m3_34212 - 1.0))) ? 0.0 : ((0.62 / m3_34212) * (num(({ const Value t65664[] = {sd_34155, Value(993.0), Value(Jround((num(X_34197) * 4.0))), Value(e_34214)}; call(G.hash_260, undefined, t65664, uint32_t(4)); })) - 0.5))))))); double bed3_34217 = f4002(X_34197, y_34216, mid5_34163, Q6_34154, cut3_34150, sd_34155); double k_34218 = std::floor(bed3_34217); Value t_34219 = ({ const Value t65665[] = {get(cut3_34150, NM(148), SITE(40707)), Value(k_34218), Value(2.0)}; call(G.hash_260, undefined, t65665, uint32_t(3)); }); Value block7_34220 = ({ const Value t65666[] = {Value(((num(get(cut3_34150, NM(148), SITE(40708))) * 31.0) + k_34218)), Value(std::floor(({ Value t65668 = add(X_34197, Value((3.0 * num(({ const Value t65667[] = {get(cut3_34150, NM(148), SITE(40709)), Value(k_34218), Value(9.0)}; call(G.hash_260, undefined, t65667, uint32_t(3)); }))))); (num(t65668) / ((num(get(Q6_34154, NM(743), SITE(40710))) * 1.3) + 1.1)); }))), Value(4.0)}; call(G.hash_260, undefined, t65666, uint32_t(3)); }); Value stair_34221 = (equal(get(Q6_34154, NM(87), SITE(40711)), Value(21.0)) ? ({ const Value t65669[] = {Value(v_34215), ({ const Value t65670[] = {Value((((k_34218 + 0.5) + (0.5 * num(t_34219))) / T03_34210))}; call(G.clamp4_256, undefined, t65670, uint32_t(1)); }), Value(0.75)}; call(G.mix3_257, undefined, t65669, uint32_t(3)); }) : Value(v_34215));
Value back5_34222 = Value(({ double t65675 = (0.12 + (num(get(Q6_34154, NM(621), SITE(40712))) * num(stair_34221))); (t65675 + (num(big4_34204) * ({ double t65674 = ({ double t65671 = ((num(get(Q6_34154, NM(626), SITE(40713))) * (1.0 - rib_34206)) * (0.45 + (0.4 * v_34215))); (t65671 + ((0.35 * num(get(Q6_34154, NM(626), SITE(40714)))) * rib2_34207)); }); (t65674 + ({ Value t65673 = get(Q6_34154, NM(585), SITE(40715)); (num(t65673) * (({ double t65672 = (0.55 * num(block7_34220)); (t65672 + (0.45 * num(t_34219))); }) - 0.3)); })); }))); }));
if ((e_34214 == 0.0)) {
(void)(back5_34222 = Value(((-0.12) - (0.75 * rub2_34208))));
} else {
if ((y_34216 < rub2_34208)) {
(void)(back5_34222 = Value(({ Value t65677 = back5_34222; Jmin(num(t65677), (((-0.05) - (0.75 * (rub2_34208 - y_34216))) + (0.32 * (num(({ const Value t65676[] = {sd_34155, Value(998.0), Value(Jround((num(X_34197) * 4.0))), Value(e_34214)}; call(G.hash_260, undefined, t65676, uint32_t(4)); })) - 0.5)))); })));
}
}
(void)(back5_34222 = ((e_34214 == m3_34212) ? Value(2.5) : ({ const Value t65678[] = {back5_34222, Value((-0.8)), Value(2.3)}; call(G.clamp4_256, undefined, t65678, uint32_t(3)); })));
if ((e_34214 == (m3_34212 - 1.0))) {
(void)(back5_34222 = ({ const Value t65679[] = {back5_34222, Value(1.0), Value(2.2)}; call(G.clamp4_256, undefined, t65679, uint32_t(3)); }));
}
(void)({ const Value t65680 = l_34209; ({ const Value t65681[] = {made(SHAPE(606), {listed({({ Value t65682 = element(F7_34199, 0.0); add(t65682, Value((ox_34202 * num(back5_34222)))); }), Value(({ Value t65683 = add(element(F7_34199, 1.0), Value(y_34216)); (num(t65683) - ((e_34214 == 0.0) ? 0.08 : 0.0)); })), ({ Value t65684 = element(F7_34199, 2.0); add(t65684, Value((oz_34203 * num(back5_34222)))); })}), X_34197, Value(y_34216), Value(bed3_34217), t_34219, Value(((y_34216 < (rub2_34208 * 1.05)) ? 1.0 : 0.0)), Value(H6_34201), null, Value(0.0), null, Value(v_34215)})}; invoke(t65680, NM(2), SITE(40716), t65681, uint32_t(1)); }); });
}
} }
}
} }
double ax2_34171 = ({ Value t65685 = element(get(b_34147, NM(259), SITE(40717)), 0.0); (num(t65685) - num(element(get(a2_34146, NM(259), SITE(40718)), 0.0))); }); double az_34172 = ({ Value t65686 = element(get(b_34147, NM(259), SITE(40719)), 2.0); (num(t65686) - num(element(get(a2_34146, NM(259), SITE(40720)), 2.0))); }); double al_34173 = ({ const double t65687 = Jhypot(ax2_34171, az_34172); truthy(t65687) ? t65687 : 1.0; }); double dx_34174 = (ax2_34171 / al_34173); double dz_34175 = (az_34172 / al_34173); double ux_34176 = ({ Value t65688 = element(get(d_34149, NM(259), SITE(40721)), 0.0); (num(t65688) - num(element(get(a2_34146, NM(259), SITE(40722)), 0.0))); }); double uz_34177 = ({ Value t65689 = element(get(d_34149, NM(259), SITE(40723)), 2.0); (num(t65689) - num(element(get(a2_34146, NM(259), SITE(40724)), 2.0))); }); double ul_34178 = ({ const double t65690 = Jhypot(ux_34176, uz_34177); truthy(t65690) ? t65690 : 1.0; }); double bx3_34179 = (ux_34176 / ul_34178); double bz_34180 = (uz_34177 / ul_34178);

{ double i_34225 = 1.0;
for (; ({ double t65692 = i_34225; (t65692 < (num(lengthOf(G17_34164, SITE(40725))) - 1.0)); }); (i_34225 = (i_34225 + 1.0))) {
{ double e_34226 = 0.0; double m3_34227 = (num(lengthOf(element(G17_34164, i_34225), SITE(40726))) - 1.0);
for (; (e_34226 <= m3_34227); (e_34226 = (e_34226 + 1.0))) {
{
Value q2_34228 = ({ Value t65694 = element(G17_34164, i_34225); element(t65694, e_34226); }); Value l_34229 = ({ Value t65695 = element(G17_34164, (i_34225 - 1.0)); f4004(t65695, (e_34226 / m3_34227)); }); Value r_34230 = ({ Value t65696 = element(G17_34164, (i_34225 + 1.0)); f4004(t65696, (e_34226 / m3_34227)); }); Value up6_34231 = get(({ Value t65697 = element(G17_34164, i_34225); element(t65697, Jmin(m3_34227, (e_34226 + 1.0))); }), NM(259), SITE(40727)); Value lo_34232 = get(({ Value t65698 = element(G17_34164, i_34225); element(t65698, Jmax(0.0, (e_34226 - 1.0))); }), NM(259), SITE(40728)); double lean5_34235 = ({ double t65701 = ({ double t65699 = f4005(up6_34231, bx3_34179, bz_34180); (t65699 - f4005(lo_34232, bx3_34179, bz_34180)); }); (t65701 / Jmax(0.15, ({ Value t65700 = element(up6_34231, 1.0); (num(t65700) - num(element(lo_34232, 1.0))); }))); }); double deep4_34236 = ({ double t65705 = (({ double t65704 = ({ double t65703 = ({ double t65702 = f4005(l_34229, bx3_34179, bz_34180); (t65702 + f4005(r_34230, bx3_34179, bz_34180)); }); (t65703 + f4005(up6_34231, bx3_34179, bz_34180)); }); (t65704 + f4005(lo_34232, bx3_34179, bz_34180)); }) / 4.0); (t65705 - f4005(get(q2_34228, NM(259), SITE(40729)), bx3_34179, bz_34180)); });
double k_34237 = ({ double t65712 = ({ double t65708 = (1.0 + (0.34 * num(({ const Value t65706[] = {Value(deep4_34236), Value((-0.6)), Value(0.5)}; call(G.clamp4_256, undefined, t65706, uint32_t(3)); })))); (t65708 * (1.0 + (({ Value t65707 = get(Q6_34154, NM(318), SITE(40730)); (num(t65707) * (num(get(q2_34228, NM(160), SITE(40731))) - 0.5)); }) * 2.0))); }); (t65712 * num(({ const Value t65709[] = {Value(0.86), Value(1.04), ({ const Value t65710[] = {get(q2_34228, NM(8), SITE(40732)), Value(0.0), ({ const Value t65711[] = {Value((num(get(q2_34228, NM(227), SITE(40733))) * 0.6)), Value(0.1), Value(3.5)}; call(G.clamp4_256, undefined, t65711, uint32_t(3)); })}; call(G.ease_259, undefined, t65710, uint32_t(3)); })}; call(G.mix3_257, undefined, t65709, uint32_t(3)); }))); });
if (truthy(get(q2_34228, NM(215), SITE(40734)))) {
{
Value h5_34240 = ({ const Value t65713[] = {sd_34155, Value(999.0), Value(Jround((num(get(q2_34228, NM(122), SITE(40735))) * 4.0))), Value(e_34226)}; call(G.hash_260, undefined, t65713, uint32_t(4)); });
(void)({ const Value t65716 = ({ const Value t65714[] = {({ const Value t65715[] = {body3_34166, pale2_34167, Value((0.7 * num(h5_34240)))}; call(G.mixc6_3554, undefined, t65715, uint32_t(3)); }), Value((k_34237 * (0.8 + (0.22 * num(h5_34240)))))}; call(G.dim3_3555, undefined, t65714, uint32_t(2)); }); set(q2_34228, NM(167), t65716, SITE(40736)); t65716; });
(void)({ const Value t65720 = ((less(h5_34240, Value(0.45), 0) && less(get(Q6_34154, NM(72), SITE(40739)), Value(0.2), 1)) ? ({ const Value t65717[] = {f4001(({ const Value t65718[] = {Value((({ Value t65719 = get(q2_34228, NM(122), SITE(40737)); (num(t65719) - num(get(a2_34146, NM(78), SITE(40738)))); }) / len2_34156))}; call(G.clamp4_256, undefined, t65718, uint32_t(1)); }), sc_34144, d_34149, c2_34148), Value(k_34237)}; call(G.dim3_3555, undefined, t65717, uint32_t(2)); }) : dark5_34168); set(q2_34228, NM(1728), t65720, SITE(40740)); t65720; });
(void)({ const double t65721 = (less(h5_34240, Value(0.45), 0) ? 0.36 : 0.2); set(q2_34228, NM(78), Value(t65721), SITE(40741)); t65721; });
}
} else {
{
(void)({ const Value t65724 = ({ const Value t65722[] = {({ const Value t65723[] = {body3_34166, pale2_34167, Value((0.5 * num(get(q2_34228, NM(160), SITE(40742)))))}; call(G.mixc6_3554, undefined, t65723, uint32_t(3)); }), Value(k_34237)}; call(G.dim3_3555, undefined, t65722, uint32_t(2)); }); set(q2_34228, NM(167), t65724, SITE(40743)); t65724; });
Value flat11_34241 = ({ const Value t65725[] = {Value(((lean5_34235 - 0.45) * 1.1))}; call(G.clamp4_256, undefined, t65725, uint32_t(1)); }); Value g_34242 = ((e_34226 >= (m3_34227 - 1.0)) ? Value(((e_34226 == m3_34227) ? 1.0 : 0.55)) : ({ const Value t65726[] = {Value(({ double t65729 = ({ Value t65727 = get(Q6_34154, NM(72), SITE(40744)); (num(t65727) * num(add(flat11_34241, Value((0.35 * num(get(q2_34228, NM(194), SITE(40745)))))))); }); (t65729 * (0.4 + (1.6 * num(({ const Value t65728[] = {sd_34155, Value(994.0), Value((num(get(q2_34228, NM(122), SITE(40746))) / 5.0)), Value((num(get(q2_34228, NM(8), SITE(40747))) / 3.0))}; call(G.noise2_262, undefined, t65728, uint32_t(4)); }))))); }))}; call(G.clamp4_256, undefined, t65726, uint32_t(1)); }));
(void)({ const Value t65730 = g_34242; set(q2_34228, NM(78), t65730, SITE(40748)); t65730; });
(void)({ const Value t65735 = (less(g_34242, Value(0.0), 1) ? ({ const Value t65731[] = {f4001(({ const Value t65732[] = {Value((({ Value t65733 = get(q2_34228, NM(122), SITE(40749)); (num(t65733) - num(get(a2_34146, NM(78), SITE(40750)))); }) / len2_34156))}; call(G.clamp4_256, undefined, t65732, uint32_t(1)); }), sc_34144, d_34149, c2_34148), ({ const Value t65734[] = {Value(k_34237), Value(0.8), Value(1.08)}; call(G.clamp4_256, undefined, t65734, uint32_t(3)); })}; call(G.dim3_3555, undefined, t65731, uint32_t(2)); }) : dark5_34168); set(q2_34228, NM(1728), t65735, SITE(40751)); t65735; });
}
}
}
} }
} }

Value S37_34183 = get(Q6_34154, NM(87), SITE(40752));
{ double i_34258 = 1.0;
for (; ({ double t65737 = i_34258; (t65737 < (num(lengthOf(G17_34164, SITE(40753))) - 2.0)); }); (i_34258 = (i_34258 + 1.0))) {
{
Value A3_34259 = element(G17_34164, i_34258); Value B13_34260 = element(G17_34164, (i_34258 + 1.0)); double ma_34261 = (num(lengthOf(A3_34259, SITE(40754))) - 2.0); double mb_34262 = (num(lengthOf(B13_34260, SITE(40755))) - 2.0);
if ((ma_34261 == mb_34262)) {
{
{ double e_34263 = 0.0;
for (; (e_34263 < ma_34261); (e_34263 = (e_34263 + 1.0))) {
{
Value p_34264 = element(A3_34259, e_34263); Value q2_34265 = element(B13_34260, e_34263); Value r_34266 = element(B13_34260, (e_34263 + 1.0)); Value t_34267 = element(A3_34259, (e_34263 + 1.0));
if (less(({ const Value t65739[] = {sd_34155, Value(996.0), Value(Jround((num(get(p_34264, NM(122), SITE(40756))) * 4.0))), Value(e_34263)}; call(G.hash_260, undefined, t65739, uint32_t(4)); }), Value(0.5), 0)) {
{
(void)f4008(t_34267, p_34264, q2_34265, L3_34145, S37_34183, o_34151, bx3_34179, bz_34180, Q6_34154, dx_34174, dz_34175);
(void)f4008(t_34267, q2_34265, r_34266, L3_34145, S37_34183, o_34151, bx3_34179, bz_34180, Q6_34154, dx_34174, dz_34175);
}
} else {
{
(void)f4008(p_34264, q2_34265, r_34266, L3_34145, S37_34183, o_34151, bx3_34179, bz_34180, Q6_34154, dx_34174, dz_34175);
(void)f4008(p_34264, r_34266, t_34267, L3_34145, S37_34183, o_34151, bx3_34179, bz_34180, Q6_34154, dx_34174, dz_34175);
}
}
}
} }
}
} else {
{ double x_34268 = 0.0; double y_34269 = 0.0;
for (; ((x_34268 < ma_34261) || (y_34269 < mb_34262)); ) {
if (((y_34269 >= mb_34262) || ((x_34268 < ma_34261) && ({ double t65741 = ((x_34268 + 1.0) / ma_34261); (t65741 <= ((y_34269 + 1.0) / mb_34262)); })))) {
{
(void)({ Value t65742 = element(A3_34259, (x_34268 + 1.0)); Value t65743 = element(A3_34259, x_34268); f4008(t65742, t65743, element(B13_34260, y_34269), L3_34145, S37_34183, o_34151, bx3_34179, bz_34180, Q6_34154, dx_34174, dz_34175); });
(x_34268 = (x_34268 + 1.0));
}
} else {
{
(void)({ Value t65744 = element(B13_34260, (y_34269 + 1.0)); Value t65745 = element(A3_34259, x_34268); f4008(t65744, t65745, element(B13_34260, y_34269), L3_34145, S37_34183, o_34151, bx3_34179, bz_34180, Q6_34154, dx_34174, dz_34175); });
(y_34269 = (y_34269 + 1.0));
}
}
} }
}
}
} }
Value D10_34185 = ({ Value t65746 = element(G17_34164, 1.0); element(t65746, (num(lengthOf(element(G17_34164, 1.0), SITE(40757))) - 1.0)); }); Value C6_34186 = ({ Value t65747 = element(G17_34164, (num(lengthOf(G17_34164, SITE(40758))) - 2.0)); element(t65747, (num(lengthOf(element(G17_34164, (num(lengthOf(G17_34164, SITE(40759))) - 2.0)), SITE(40760))) - 1.0)); }); Value top3_34187 = ({ const Value t65750 = ({ const Value t65748 = G17_34164; ({ const Value t65749[] = {Value(1.0), Value((-1.0))}; invoke(t65748, NM(237), SITE(40761), t65749, uint32_t(2)); }); }); ({ const Value t65751[] = {Value(function(w4009, "", 1, {}, 2))}; invoke(t65750, NM(16), SITE(40762), t65751, uint32_t(1)); }); }); double h4_34188 = double(i32(num(lengthOf(top3_34187, SITE(40763)))) >> (u32(1.0) & 31));
{ double i_34271 = 0.0;
for (; ({ double t65753 = (i_34271 + 1.0); less(Value(t65753), lengthOf(top3_34187, SITE(40764)), 0); }); (i_34271 = (i_34271 + 1.0))) {
(void)({ Value t65754 = ((i_34271 < h4_34188) ? D10_34185 : C6_34186); Value t65755 = element(top3_34187, i_34271); f4008(t65754, t65755, element(top3_34187, (i_34271 + 1.0)), L3_34145, S37_34183, o_34151, bx3_34179, bz_34180, Q6_34154, dx_34174, dz_34175); });
} }
(void)f4008(D10_34185, element(top3_34187, h4_34188), C6_34186, L3_34145, S37_34183, o_34151, bx3_34179, bz_34180, Q6_34154, dx_34174, dz_34175);
return undefined;
}
// slab2 106170
Value f4010(Value T5_34272, Value sc_34273, Value L3_34274, Value i_34275, Value S37_34276) { Globals& G = *now_; 
const Value t65802 = T5_34272; needObject(t65802); Value a2_34277 = get(t65802, NM(134), SITE(40799)); Value box10_34278 = get(t65802, NM(84), SITE(40800)); Value m3_34279 = get(i_34275, NM(78), SITE(40801)); Value R5_34280 = ({ const Value t65803[] = {S37_34276}; call(G.rimOf_629, undefined, t65803, uint32_t(1)); }); Value n3_34281 = lengthOf(R5_34280, SITE(40802)); double mid5_34284 = (num(({ Value t65804 = get(S37_34276, NM(1020), SITE(40803)); add(t65804, get(S37_34276, NM(1021), SITE(40804))); })) / 2.0);
if (truthy(get(S37_34276, NM(413), SITE(40805)))) {
{
Value y_34288 = ({ Value t65807 = ({ const Value t65805 = S37_34276; ({ const Value t65806[] = {Value(mid5_34284)}; invoke(t65805, NM(209), SITE(40806), t65806, uint32_t(1)); }); }); add(t65807, get(S37_34276, NM(160), SITE(40807))); }); Value r_34289 = add(y_34288, get(S37_34276, NM(413), SITE(40808))); Value x02_34290 = add(m3_34279, get(S37_34276, NM(134), SITE(40809))); Value x12_34291 = add(m3_34279, get(S37_34276, NM(135), SITE(40810))); double N8_34292 = (less(element(get(S37_34276, NM(13), SITE(40811)), 2.0), Value(120.0), 0) ? 5.0 : 7.0);
for (Walk t65808(listed({listed({Value((num(get(S37_34276, NM(1020), SITE(40812))) - 0.3)), Value(1.0), Value(0.0)}), listed({add(get(S37_34276, NM(1021), SITE(40813)), Value(0.3)), Value(0.84), Value(3.0)})})); t65808.next();) { const Value t65809 = listOf(t65808.now()); Value o_34295 = element(t65809, 0.0); Value k_34296 = element(t65809, 1.0); Value q2_34297 = element(t65809, 2.0);
{ double e_34298 = 0.0;
for (; (e_34298 < N8_34292); (e_34298 = (e_34298 + 1.0))) {
{
Value s2_34299 = ({ const Value t65811[] = {Value((num(x02_34290) - 0.3)), add(x12_34291, Value(0.3)), Value((e_34298 / N8_34292))}; call(G.mix3_257, undefined, t65811, uint32_t(3)); }); Value t_34300 = ({ const Value t65812[] = {Value((num(x02_34290) - 0.3)), add(x12_34291, Value(0.3)), Value(((e_34298 + 1.0) / N8_34292))}; call(G.mix3_257, undefined, t65812, uint32_t(3)); });
Value l_34301 = listed({({ const Value t65813[] = {s2_34299, o_34295, Value((num(y_34288) - 0.12))}; call(a2_34277, undefined, t65813, uint32_t(3)); }), ({ const Value t65814[] = {t_34300, o_34295, Value((num(y_34288) - 0.12))}; call(a2_34277, undefined, t65814, uint32_t(3)); }), ({ const Value t65815[] = {t_34300, Value(mid5_34284), r_34289}; call(a2_34277, undefined, t65815, uint32_t(3)); }), ({ const Value t65816[] = {s2_34299, Value(mid5_34284), r_34289}; call(a2_34277, undefined, t65816, uint32_t(3)); })});
(void)({ const Value t65817 = L3_34274; ({ Arr* t65818 = array(3); spread(t65818, (truthy(q2_34297) ? l_34301 : ({ const Value t65819 = l_34301; invoke(t65819, NM(228), SITE(40814), nullptr, uint32_t(0)); }))); t65818->push(f4012(({ const Value t65820[] = {get(S37_34276, NM(13), SITE(40815)), Value((num(k_34296) * f4013(add(Value(e_34298), q2_34297))))}; call(G.dim4_3587, undefined, t65820, uint32_t(2)); }), sc_34273)); t65818->push(Value(3.0)); const Value t65818r = invoke(t65817, NM(1665), SITE(40816), t65818->a, uint32_t(t65818->n)); keep(t65818); t65818r; }); });
}
} }
}
for (Walk t65821(listed({listed({x02_34290, Value(0.92)}), listed({x12_34291, Value(0.72)})})); t65821.next();) { const Value t65822 = listOf(t65821.now()); Value x_34302 = element(t65822, 0.0); Value k_34303 = element(t65822, 1.0);
(void)({ const Value t65823 = L3_34274; ({ const Value t65824[] = {({ const Value t65825[] = {x_34302, get(S37_34276, NM(1020), SITE(40817)), y_34288}; call(a2_34277, undefined, t65825, uint32_t(3)); }), ({ const Value t65826[] = {x_34302, get(S37_34276, NM(1021), SITE(40818)), y_34288}; call(a2_34277, undefined, t65826, uint32_t(3)); }), ({ const Value t65827[] = {x_34302, Value(mid5_34284), Value((num(r_34289) - 0.05))}; call(a2_34277, undefined, t65827, uint32_t(3)); }), ({ const Value t65828[] = {x_34302, Value(mid5_34284), Value((num(r_34289) - 0.05))}; call(a2_34277, undefined, t65828, uint32_t(3)); }), ({ const Value t65829[] = {get(S37_34276, NM(214), SITE(40819)), k_34303}; call(G.dim4_3587, undefined, t65829, uint32_t(2)); }), Value(3.0)}; invoke(t65823, NM(1665), SITE(40820), t65824, uint32_t(6)); }); });
}
}
} else {
{ double e_34304 = 1.0;
for (; ({ double t65831 = e_34304; (t65831 < (num(n3_34281) - 2.0)); }); (void)(e_34304 = (e_34304 + 2.0))) {
(void)({ const Value t65832 = L3_34274; ({ const Value t65833[] = {({ Value t65834 = element(R5_34280, (e_34304 + 2.0)); f4011(t65834, get(S37_34276, NM(160), SITE(40821)), a2_34277, m3_34279, S37_34276); }), ({ Value t65835 = element(R5_34280, (e_34304 + 1.0)); f4011(t65835, get(S37_34276, NM(160), SITE(40822)), a2_34277, m3_34279, S37_34276); }), ({ Value t65836 = element(R5_34280, e_34304); f4011(t65836, get(S37_34276, NM(160), SITE(40823)), a2_34277, m3_34279, S37_34276); }), ({ Value t65837 = element(R5_34280, 0.0); f4011(t65837, get(S37_34276, NM(160), SITE(40824)), a2_34277, m3_34279, S37_34276); }), f4012(get(S37_34276, NM(13), SITE(40825)), sc_34273), Value(3.0)}; invoke(t65832, NM(1665), SITE(40826), t65833, uint32_t(6)); }); });
} }
}
{ double e_34305 = 1.0;
for (; ({ double t65839 = e_34305; (t65839 < (num(n3_34281) - 2.0)); }); (void)(e_34305 = (e_34305 + 2.0))) {
(void)({ const Value t65840[] = {T5_34272, L3_34274, m3_34279, listed({element(R5_34280, 0.0), element(R5_34280, e_34305), element(R5_34280, (e_34305 + 1.0)), element(R5_34280, (e_34305 + 2.0))}), Value(function(w4014, "", 2, {S37_34276}, 2)), get(S37_34276, NM(1022), SITE(40827)), listed({get(S37_34276, NM(134), SITE(40828)), get(S37_34276, NM(135), SITE(40829)), get(S37_34276, NM(1020), SITE(40830)), get(S37_34276, NM(1021), SITE(40831))}), Value(((({ Value t65841 = get(S37_34276, NM(135), SITE(40832)); (num(t65841) - num(get(S37_34276, NM(134), SITE(40833)))); }) / 2.0) - 2.0))}; call(G.soffit_3592, undefined, t65840, uint32_t(8)); });
} }
{ double e_34308 = 0.0;
for (; less(Value(e_34308), n3_34281, 0); (e_34308 = (e_34308 + 1.0))) {
{
Value p_34309 = element(R5_34280, e_34308); Value q2_34310 = element(R5_34280, Jmod((e_34308 + 1.0), num(n3_34281))); Value k_34311 = ({ Value t65843 = listed({Value(0.92), Value(0.86), Value(0.8), Value(0.78), Value(0.74), Value(0.7)}); element(t65843, Jmod(e_34308, 6.0)); });
(void)({ Value t65844 = get(S37_34276, NM(160), SITE(40834)); f4015(Value(0.0), t65844, get(S37_34276, NM(214), SITE(40835)), MISSING, S37_34276, mid5_34284, p_34309, q2_34310, L3_34274, a2_34277, m3_34279, k_34311); });
for (Walk t65845(listed({get(S37_34276, NM(49), SITE(40836)), get(S37_34276, NM(1023), SITE(40837))})); t65845.next();) { Value l_34321 = t65845.now();
if (truthy(l_34321)) {
(void)({ Value t65846 = element(l_34321, 1.0); Value t65847 = element(l_34321, 2.0); f4015(t65846, t65847, element(l_34321, 0.0), 0.02, S37_34276, mid5_34284, p_34309, q2_34310, L3_34274, a2_34277, m3_34279, k_34311); });
}
}
}
} }
for (Walk t65848(get(S37_34276, NM(1024), SITE(40838))); t65848.next();) { const Value t65849 = listOf(t65848.now()); Value x_34322 = element(t65849, 0.0); Value u_34323 = element(t65849, 1.0); Value c2_34324 = element(t65849, 2.0); Value w_34325 = element(t65849, 3.0);
{
Value y_34326 = ({ const Value t65850 = S37_34276; ({ const Value t65851[] = {Value(G.P14_3586)}; invoke(t65850, NM(209), SITE(40839), t65851, uint32_t(1)); }); });
if ((std::fabs((num(u_34323) - num(x_34322))) < 0.02)) {
(void)({ const Value t65852[] = {Value(({ Value t65853 = add(m3_34279, x_34322); (num(t65853) - (num(w_34325) / 2.0)); })), ({ Value t65854 = add(m3_34279, x_34322); add(t65854, Value((num(w_34325) / 2.0))); }), Value(({ double t65855 = G.P14_3586; (t65855 - (num(w_34325) / 2.0)); })), Value(({ double t65856 = G.P14_3586; (t65856 + (num(w_34325) / 2.0)); })), Value(0.15), y_34326, c2_34324}; call(box10_34278, undefined, t65852, uint32_t(7)); });
} else {
(void)({ const Value t65857[] = {L3_34274, a2_34277, listed({add(m3_34279, x_34322), Value(G.P14_3586), Value(0.15)}), listed({add(m3_34279, u_34323), Value(G.P14_3586), y_34326}), Value((num(w_34325) / 2.0)), c2_34324}; call(G.strut_3590, undefined, t65857, uint32_t(6)); });
}
if (truthy(get(S37_34276, NM(215), SITE(40840)))) {
(void)({ const Value t65858[] = {Value((({ Value t65859 = add(m3_34279, x_34322); (num(t65859) - (num(w_34325) / 2.0)); }) - 0.02)), add(({ Value t65860 = add(m3_34279, x_34322); add(t65860, Value((num(w_34325) / 2.0))); }), Value(0.02)), Value((({ double t65861 = G.P14_3586; (t65861 - (num(w_34325) / 2.0)); }) - 0.02)), Value((({ double t65862 = G.P14_3586; (t65862 + (num(w_34325) / 2.0)); }) + 0.02)), Value(0.15), element(get(S37_34276, NM(215), SITE(40841)), 1.0), element(get(S37_34276, NM(215), SITE(40842)), 0.0)}; call(box10_34278, undefined, t65858, uint32_t(7)); });
}
}
}
return ({ const Value t65863 = S37_34276; ({ const Value t65864[] = {Value(mid5_34284)}; invoke(t65863, NM(209), SITE(40843), t65864, uint32_t(1)); }); });
}
// free4 107459
bool f4106(Value e_35083, Value s2_35084, Value list5_34820) { 
return !truthy(({ const Value t67192 = list5_34820; ({ const Value t67193[] = {Value(function(w4107, "", 1, {e_35083, s2_35084}, 2))}; invoke(t67192, NM(56), SITE(41505), t67193, uint32_t(1)); }); }));
}
// function 109876
Value w4160(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_35361 = c.fn->held_()[0]; const Value R5_35362 = c.fn->held_()[1]; const Value EARTH2_35411 = c.fn->held_()[2]; const Value out10_35360 = c.fn->held_()[3];  Value i_35504 = c[0]; Value X_35505 = c[1]; Value h4_35506 = c[2]; 
for (Walk t67766(listed({listed({L3_35361, Value(1.0), Value(0.0)}), listed({R5_35362, Value((-1.0)), Value(1.0)})})); t67766.next();) { const Value t67767 = listOf(t67766.now()); Value e_35507 = element(t67767, 0.0); Value g_35508 = element(t67767, 1.0); Value j_35509 = element(t67767, 2.0);
{
double d0_35511 = (f4161(i_35504, j_35509) * num(g_35508)); double d1_35512 = (f4161(add(i_35504, Value(1.0)), j_35509) * num(g_35508));
(void)({ Value t67772 = listed({listed({X_35505, Value(({ Value t67768 = add(e_35507, Value(d0_35511)); (num(t67768) - (0.01 * num(g_35508))); }))}), listed({add(X_35505, Value(1.6)), Value(({ Value t67769 = add(e_35507, Value(d1_35512)); (num(t67769) - (0.01 * num(g_35508))); }))}), listed({add(X_35505, Value(1.6)), ({ Value t67770 = add(e_35507, Value(d1_35512)); add(t67770, Value((0.09 * num(g_35508)))); })}), listed({X_35505, ({ Value t67771 = add(e_35507, Value(d0_35511)); add(t67771, Value((0.07 * num(g_35508)))); })})}); f4148(t67772, listed({Value(64.0), Value(60.0), Value(55.0)}), 3.0, undefined, out10_35360); });
(void)({ Value t67775 = listed({listed({X_35505, Value((num(e_35507) - (0.1 * num(g_35508))))}), listed({add(X_35505, Value(1.6)), Value((num(e_35507) - (0.1 * num(g_35508))))}), listed({add(X_35505, Value(1.6)), add(e_35507, Value(d1_35512))}), listed({X_35505, add(e_35507, Value(d0_35511))})}); f4148(t67775, ({ const Value t67773[] = {EARTH2_35411, Value((less(({ const Value t67774[] = {j_35509}; call(h4_35506, undefined, t67774, uint32_t(1)); }), Value(0.5), 0) ? 0.95 : 1.03))}; call(G.dim8_3688, undefined, t67773, uint32_t(2)); }), 4.0, undefined, out10_35360); });
}
}
return undefined;
}
// function 109944
Value w4172(const Call& c) { (void)c;   const Value out10_35360 = c.fn->held_()[0];  Value i_35578 = c[0]; Value X_35579 = c[1]; 
if ((less(X_35579, Value(6.0), 0) && less(X_35579, Value((-8.0)), 1))) {
return undefined;
}
for (Walk t67835(listed({listed({Value((-3.7)), Value(1.0)}), listed({Value(0.0), Value(1.0)})})); t67835.next();) { const Value t67836 = listOf(t67835.now()); Value o_35580 = element(t67836, 0.0); Value g_35581 = element(t67836, 1.0);
{
Value c2_35582 = listed({Value(172.0), Value(172.0), Value(160.0)}); Value x_35583 = add(X_35579, Value(9.0));
(void)({ const Value t67837 = out10_35360; ({ const Value t67838[] = {made(SHAPE(615), {listed({listed({x_35583, Value((num(o_35580) - 0.09))}), listed({add(x_35583, Value(1.9)), Value((num(o_35580) - 0.09))}), listed({add(x_35583, Value(1.9)), add(o_35580, Value(0.09))}), listed({x_35583, add(o_35580, Value(0.09))})}), c2_35582})}; invoke(t67837, NM(2), SITE(41734), t67838, uint32_t(1)); }); });
(void)({ const Value t67839 = out10_35360; ({ const Value t67840[] = {made(SHAPE(615), {listed({listed({add(x_35583, Value(1.9)), Value((num(o_35580) - 0.32))}), listed({add(x_35583, Value(3.0)), o_35580}), listed({add(x_35583, Value(3.0)), o_35580}), listed({add(x_35583, Value(1.9)), add(o_35580, Value(0.32))})}), c2_35582})}; invoke(t67839, NM(2), SITE(41735), t67840, uint32_t(1)); }); });
(void)({ g_35581; undefined; });
}
}
return undefined;
}
// function 112790
Value w4299(const Call& c) { (void)c;   const Value ys_36512 = c.fn->held_()[0];  Value y_36527 = c[0]; Value i_36528 = c[1]; 
return Value((!truthy(i_36528) || ((num(y_36527) - num(element(ys_36512, (num(i_36528) - 1.0)))) > 1.6)));
}
// atCut 112832
Value f4309(Value a2_36555, Value b_36556, Value cut3_36542, Value c0_36543, Value c1_36544) { Globals& G = *now_; 
return ({ const Value t69804 = cut3_36542; !truthy(t69804) ? t69804 : Value((((!truthy(element(cut3_36542, 2.0)) && less(({ const Value t69800[] = {Value((num(element(a2_36555, 0.0)) - num(c0_36543)))}; call(G.abs10_3806, undefined, t69800, uint32_t(1)); }), Value(0.001), 0)) && less(({ const Value t69801[] = {Value((num(element(b_36556, 0.0)) - num(c0_36543)))}; call(G.abs10_3806, undefined, t69801, uint32_t(1)); }), Value(0.001), 0)) || ((!truthy(element(cut3_36542, 3.0)) && less(({ const Value t69802[] = {Value((num(element(a2_36555, 0.0)) - num(c1_36544)))}; call(G.abs10_3806, undefined, t69802, uint32_t(1)); }), Value(0.001), 0)) && less(({ const Value t69803[] = {Value((num(element(b_36556, 0.0)) - num(c1_36544)))}; call(G.abs10_3806, undefined, t69803, uint32_t(1)); }), Value(0.001), 0)))); });
}
// function 114290
Value w4481(const Call& c) { (void)c;   const Value X_37593 = c.fn->held_()[0]; const double u_37596 = num(c.fn->held_()[1]); const Value d_37594 = c.fn->held_()[2]; const double v_37597 = num(c.fn->held_()[3]);  const Value t71269 = listOf(c[0]); Value x_37600 = element(t71269, 0.0); Value y_37601 = element(t71269, 1.0); Value e_37602 = element(t71269, 2.0); 
return listed({Value(({ Value t71270 = add(X_37593, Value(((num(x_37600) - num(X_37593)) * u_37596))); (num(t71270) - ((num(e_37602) - num(d_37594)) * v_37597)); })), y_37601, ({ Value t71271 = add(d_37594, Value(((num(x_37600) - num(X_37593)) * v_37597))); add(t71271, Value(((num(e_37602) - num(d_37594)) * u_37596))); })});
}
// P16 118640
Value f4682(Value y_38817, Value trim__38803, Value two8_38788, Value body__38802) { 
return (truthy(({ const Value t73451 = trim__38803; !truthy(t73451) ? t73451 : Value(less(y_38817, two8_38788, 1)); })) ? trim__38803 : body__38802);
}
// bare6 118641
double f4683(Value i_38818, Value p_38819, Value least_38820, Value D10_38797) { if (missing(least_38820)) least_38820 = Value(0.16); 
if (less(element(D10_38797, add(i_38818, Value(3.0))), Value(200.0), 0)) {
return 0.0;
}
Value u_38821 = element(D10_38797, i_38818); Value v_38822 = element(D10_38797, add(i_38818, Value(1.0))); Value w_38823 = element(D10_38797, add(i_38818, Value(2.0))); double k_38824 = ({ double t73454 = ({ double t73453 = ({ double t73452 = (num(u_38821) * num(element(p_38819, 0.0))); (t73452 + (num(v_38822) * num(element(p_38819, 1.0)))); }); (t73453 + (num(w_38823) * num(element(p_38819, 2.0)))); }); (t73454 / num(element(p_38819, 3.0))); });
if (less(Value(k_38824), least_38820, 2)) {
return 0.0;
}
double a2_38825 = (num(u_38821) - (k_38824 * num(element(p_38819, 0.0)))); double b_38826 = (num(v_38822) - (k_38824 * num(element(p_38819, 1.0)))); double g_38827 = (num(w_38823) - (k_38824 * num(element(p_38819, 2.0)))); double r_38828 = (((a2_38825 * a2_38825) + (b_38826 * b_38826)) + (g_38827 * g_38827)); double far7_38829 = (less(least_38820, Value(0.5), 0) ? 62.0 : Jmin(62.0, (num(element(p_38819, 4.0)) * 0.2))); double near13_38830 = (far7_38829 * 0.52);
return ((r_38828 >= (far7_38829 * far7_38829)) ? 0.0 : ((less(Value(k_38824), add(least_38820, Value(0.16)), 3) ? 1.0 : ((k_38824 - num(least_38820)) / 0.16)) * ((r_38828 <= (near13_38830 * near13_38830)) ? 1.0 : ((far7_38829 - std::sqrt(r_38828)) / (far7_38829 - near13_38830)))));
}
// function 119973
Value w4921(const Call& c) { (void)c;   const Value q2_40151 = c.fn->held_()[0]; const Value P16_40167 = c.fn->held_()[1];   
return ({ Value t75443; t75443 = ({ const Value t75444 = q2_40151; const Value t75445 = get(t75444, NM(804), SITE(46832)); if (t75445.none()) goto L75442; ({ const Value t75446[] = {P16_40167}; call(t75445, t75444, t75446, uint32_t(1)); }); }); L75442: t75443; });
}
// longnose 122778
Value f4951(Value P16_40318, Value col_40319, Value o_40320) { Globals& G = *now_; if (missing(o_40320)) o_40320 = Value(object()); 
Value top3_40321 = ({ const Value t75950 = get(o_40320, NM(13), SITE(47047)); !t75950.none() ? t75950 : Value(300.0); });
(void)({ const Value t75951 = P16_40318; ({ const Value t75952[] = {({ const Value t75953[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx2_4044, undefined, t75953, uint32_t(5)); }), TX(380)}; invoke(t75951, NM(135), SITE(47048), t75952, uint32_t(2)); }); });
(void)({ const Value t75954 = P16_40318; ({ const Value t75955[] = {({ const Value t75956[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx2_4044, undefined, t75956, uint32_t(5)); }), Value(150.0), Value(226.0), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.5), TX(281), Value(0.25)}), listed({Value(0.7), TX(260), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t75954, NM(1871), SITE(47049), t75955, uint32_t(4)); }); });
(void)({ const Value t75957 = P16_40318; ({ const Value t75958[] = {({ const Value t75959[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx2_4044, undefined, t75959, uint32_t(5)); }), Value(0.5), TX(260), Value(0.6)}; invoke(t75957, NM(574), SITE(47050), t75958, uint32_t(4)); }); });
for (Walk t75960(listed({Value(168.0), Value(208.0)})); t75960.next();) { Value y_40329 = t75960.now();
(void)({ const Value t75961 = P16_40318; ({ const Value t75962[] = {glue({TX(2630), y_40329, TX(2631), y_40329}), Value(1.6), TX(260), Value(0.5)}; invoke(t75961, NM(574), SITE(47051), t75962, uint32_t(4)); }); });
}
Value c2_40322 = ({ const Value t75963[] = {listed({Value((-92.0)), Value(120.0), Value(3.0)}), listed({Value(92.0), Value(120.0), Value(3.0)}), listed({Value(94.0), Value(232.0), Value(8.0)}), listed({Value(86.0), Value((num(top3_40321) - 10.0)), Value(12.0)}), listed({Value(70.0), top3_40321, Value(8.0)}), listed({Value((-70.0)), top3_40321, Value(8.0)}), listed({Value((-86.0)), Value((num(top3_40321) - 10.0)), Value(12.0)}), listed({Value((-94.0)), Value(232.0), Value(8.0)})}; call(G.pp_4043, undefined, t75963, uint32_t(8)); });
(void)({ const Value t75964 = P16_40318; ({ const Value t75965[] = {c2_40322, col_40319}; invoke(t75964, NM(208), SITE(47052), t75965, uint32_t(2)); }); });
(void)({ const Value t75966 = P16_40318; ({ const Value t75967[] = {c2_40322, Value(120.0), top3_40321, listed({listed({Value(0.0), G.SH_4052, Value(0.4)}), listed({Value(0.4), G.SH_4052, Value(0.0)}), listed({Value(0.85), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t75966, NM(271), SITE(47053), t75967, uint32_t(4)); }); });
(void)({ const Value t75968 = P16_40318; ({ const Value t75969[] = {c2_40322, Value(0.6), TX(2593), Value(0.6)}; invoke(t75968, NM(210), SITE(47054), t75969, uint32_t(4)); }); });
(void)({ Value t75970 = listed({Value(236.0), Value(82.0), Value((num(top3_40321) - 22.0)), Value(76.0), Value(6.0), Value((-1.0)), Value(1.4)}); f4931(P16_40318, t75970, made(SHAPE(702), {Value(0.0), Value(2.4)})); });
(void)({ const Value t75971 = P16_40318; ({ const Value t75972[] = {glue({TX(2632), Value((num(top3_40321) - 21.0))}), Value(4.0), col_40319, Value(1.0)}; invoke(t75971, NM(210), SITE(47055), t75972, uint32_t(4)); }); });
(void)({ const Value t75973 = P16_40318; ({ const Value t75974[] = {TX(2633), Value(1.1), TX(260), Value(0.9)}; invoke(t75973, NM(574), SITE(47056), t75974, uint32_t(4)); }); });
Value v_40323 = ({ const Value t75975[] = {Value((num(top3_40321) - 30.0)), Value(84.0), Value((num(top3_40321) - 14.0)), Value(78.0), Value(3.0), Value((-1.0)), Value(1.0)}; call(G.pan2_4046, undefined, t75975, uint32_t(7)); });
(void)({ const Value t75976 = P16_40318; ({ const Value t75977[] = {v_40323, TX(380)}; invoke(t75976, NM(208), SITE(47057), t75977, uint32_t(2)); }); });
(void)({ const Value t75978 = P16_40318; ({ const Value t75979[] = {v_40323, Value((num(top3_40321) - 30.0)), Value((num(top3_40321) - 13.0)), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.5), TX(281), Value(0.3)}), listed({Value(0.7), TX(260), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t75978, NM(271), SITE(47058), t75979, uint32_t(4)); }); });
for (Walk t75980(listed({Value((-56.0)), Value((-28.0)), Value(0.0), Value(28.0), Value(56.0)})); t75980.next();) { Value x_40330 = t75980.now();
(void)({ const Value t75981 = P16_40318; ({ const Value t75982[] = {({ const Value t75983[] = {Value((num(x_40330) - 4.0)), Value((num(top3_40321) - 1.0)), add(x_40330, Value(4.0)), add(top3_40321, Value(5.0)), Value(2.0)}; call(G.bx2_4044, undefined, t75983, uint32_t(5)); }), TX(382)}; invoke(t75981, NM(208), SITE(47059), t75982, uint32_t(2)); }); });
}
Value f3_40324 = ({ const Value t75984[] = {listed({Value(68.0), Value(62.0), Value(3.0)}), listed({Value(116.0), Value(62.0), Value(6.0)}), listed({Value(122.0), Value(100.0), Value(14.0)}), listed({Value(112.0), Value(128.0), Value(16.0)}), listed({Value(74.0), Value(136.0), Value(10.0)}), listed({Value(56.0), Value(130.0), Value(4.0)})}; call(G.pp_4043, undefined, t75984, uint32_t(6)); });
(void)({ const Value t75985 = P16_40318; ({ const Value t75986[] = {f3_40324, col_40319}; invoke(t75985, NM(135), SITE(47060), t75986, uint32_t(2)); }); });
(void)({ const Value t75987 = P16_40318; ({ const Value t75988[] = {f3_40324, Value(62.0), Value(136.0), listed({listed({Value(0.0), G.SH_4052, Value(0.6)}), listed({Value(0.4), G.SH_4052, Value(0.1)}), listed({Value(0.8), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.24)})})}; invoke(t75987, NM(1871), SITE(47061), t75988, uint32_t(4)); }); });
(void)({ const Value t75989 = P16_40318; ({ const Value t75990[] = {f3_40324, Value(0.6), TX(2593), Value(0.7)}; invoke(t75989, NM(574), SITE(47062), t75990, uint32_t(4)); }); });
Value h4_40325 = ({ const Value t75991[] = {Value(76.0), Value(58.0), Value(232.0), Value(46.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan2_4046, undefined, t75991, uint32_t(7)); });
(void)({ const Value t75992 = P16_40318; ({ const Value t75993[] = {h4_40325, col_40319}; invoke(t75992, NM(208), SITE(47063), t75993, uint32_t(2)); }); });
(void)({ const Value t75994 = P16_40318; ({ const Value t75995[] = {h4_40325, Value((-58.0)), Value(58.0), listed({listed({Value(0.0), G.SH_4052, Value(0.45)}), listed({Value(0.2), G.SH_4052, Value(0.0)}), listed({Value(0.8), G.SH_4052, Value(0.0)}), listed({Value(1.0), G.SH_4052, Value(0.45)})})}; invoke(t75994, NM(1870), SITE(47064), t75995, uint32_t(4)); }); });
(void)({ const Value t75996 = P16_40318; ({ const Value t75997[] = {h4_40325, Value(190.0), Value(236.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.28)})})}; invoke(t75996, NM(271), SITE(47065), t75997, uint32_t(4)); }); });
(void)({ const Value t75998 = P16_40318; ({ const Value t75999[] = {h4_40325, Value(0.6), TX(2593), Value(0.7)}; invoke(t75998, NM(210), SITE(47066), t75999, uint32_t(4)); }); });
Value g_40326 = ({ const Value t76000[] = {Value(80.0), Value(47.0), Value(208.0), Value(39.0), Value(7.0), Value(0.0), Value(1.6)}; call(G.pan2_4046, undefined, t76000, uint32_t(7)); });
(void)({ const Value t76001 = P16_40318; ({ const Value t76002[] = {g_40326, TX(380)}; invoke(t76001, NM(208), SITE(47067), t76002, uint32_t(2)); }); });
(void)({ const Value t76003[] = {P16_40318, ({ const Value t76004[] = {Value(84.0), Value(43.0), Value(203.0), Value(35.4), Value(5.0), Value(0.0), Value(1.4)}; call(G.pan2_4046, undefined, t76004, uint32_t(7)); }), Value(84.0), Value(203.0)}; call(G.hole2_4069, undefined, t76003, uint32_t(4)); });
{ double x_40331 = 4.0;
for (; (x_40331 < 42.0); (void)(x_40331 = (x_40331 + 5.0))) {
(void)({ const Value t76006 = P16_40318; ({ const Value t76007[] = {glue({TX(278), Value(x_40331), TX(2634), ({ const Value t76008[] = {Value((x_40331 * 0.84))}; call(G.N4_4041, undefined, t76008, uint32_t(1)); }), TX(2635)}), Value(1.5), TX(2636), Value(0.8)}; invoke(t76006, NM(574), SITE(47068), t76007, uint32_t(4)); }); });
} }
(void)({ const Value t76009 = P16_40318; ({ const Value t76010[] = {g_40326, Value(80.0), Value(208.0), listed({listed({Value(0.0), TX(260), Value(0.35)}), listed({Value(0.5), TX(260), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t76009, NM(271), SITE(47069), t76010, uint32_t(4)); }); });
(void)({ const Value t76011 = P16_40318; ({ const Value t76012[] = {g_40326, Value(0.8), TX(260), Value(0.6)}; invoke(t76011, NM(210), SITE(47070), t76012, uint32_t(4)); }); });
(void)({ const Value t76013 = P16_40318; ({ const Value t76014[] = {({ const Value t76015[] = {Value(70.0), Value(104.0), Value(112.0), Value(124.0), Value(4.0)}; call(G.bx2_4044, undefined, t76015, uint32_t(5)); }), TX(380)}; invoke(t76013, NM(135), SITE(47071), t76014, uint32_t(2)); }); });
(void)({ const Value t76016 = P16_40318; ({ const Value t76017[] = {({ const Value t76018[] = {Value(70.0), Value(104.0), Value(112.0), Value(124.0), Value(4.0)}; call(G.bx2_4044, undefined, t76018, uint32_t(5)); }), Value(0.5), TX(260), Value(0.6)}; invoke(t76016, NM(574), SITE(47072), t76017, uint32_t(4)); }); });
(void)({ const Value t76019 = P16_40318; ({ const Value t76020[] = {TX(230), ({ const Value t76021[] = {Value(73.0), Value(107.0), Value(99.0), Value(121.0), Value(2.0)}; call(G.bx2_4044, undefined, t76021, uint32_t(5)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t76019, NM(292), SITE(47073), t76020, uint32_t(3)); }); });
(void)({ const Value t76022 = P16_40318; ({ const Value t76023[] = {TX(1954), ({ const Value t76024[] = {Value(101.0), Value(107.0), Value(110.0), Value(121.0), Value(2.0)}; call(G.bx2_4044, undefined, t76024, uint32_t(5)); })}; invoke(t76022, NM(292), SITE(47074), t76023, uint32_t(2)); }); });
Value b_40327 = ({ const Value t76025[] = {listed({Value((-116.0)), Value(44.0), Value(5.0)}), listed({Value(116.0), Value(44.0), Value(5.0)}), listed({Value(122.0), Value(80.0), Value(6.0)}), listed({Value((-122.0)), Value(80.0), Value(6.0)})}; call(G.pp_4043, undefined, t76025, uint32_t(4)); });
(void)({ const Value t76026 = P16_40318; ({ const Value t76027[] = {b_40327, TX(380)}; invoke(t76026, NM(208), SITE(47075), t76027, uint32_t(2)); }); });
(void)({ const Value t76028 = P16_40318; ({ const Value t76029[] = {b_40327, Value(44.0), Value(80.0), listed({listed({Value(0.0), TX(260), Value(0.55)}), listed({Value(0.35), TX(260), Value(0.15)}), listed({Value(0.55), TX(281), Value(0.5)}), listed({Value(0.72), TX(260), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.55)})})}; invoke(t76028, NM(271), SITE(47076), t76029, uint32_t(4)); }); });
(void)({ const Value t76030 = P16_40318; ({ const Value t76031[] = {b_40327, Value(0.8), TX(260), Value(0.6)}; invoke(t76030, NM(210), SITE(47077), t76031, uint32_t(4)); }); });
(void)({ const Value t76032 = P16_40318; ({ const Value t76033[] = {({ const Value t76034[] = {Value(74.0), Value(62.0), Value(6.0)}; call(G.ov2_4045, undefined, t76034, uint32_t(3)); }), TX(260)}; invoke(t76032, NM(135), SITE(47078), t76033, uint32_t(2)); }); });
(void)f4923(P16_40318, 74.0, 62.0, 4.6);
(void)({ const Value t76035 = P16_40318; ({ const Value t76036[] = {Value(0.0), Value(60.0), Value(30.5), Value(14.0)}; invoke(t76035, NM(635), SITE(47079), t76036, uint32_t(4)); }); });
for (Walk t76037(listed({Value(28.0)})); t76037.next();) { Value x_40332 = t76037.now();
(void)({ const Value t76038 = P16_40318; ({ const Value t76039[] = {({ const Value t76040[] = {Value((num(x_40332) - 5.0)), Value(46.0), add(x_40332, Value(5.0)), Value(52.0), Value(1.0)}; call(G.bx2_4044, undefined, t76040, uint32_t(5)); }), TX(260), Value(0.7)}; invoke(t76038, NM(135), SITE(47080), t76039, uint32_t(3)); }); });
}
(void)({ const Value t76041 = P16_40318; ({ const Value t76042[] = {TX(2637), Value(1.8), TX(380), Value(1.0)}; invoke(t76041, NM(574), SITE(47081), t76042, uint32_t(4)); }); });
Value m3_40328 = ({ const Value t76043[] = {Value(111.0), Value(226.0), Value(127.0), Value(278.0), Value(4.0)}; call(G.bx2_4044, undefined, t76043, uint32_t(5)); });
(void)({ const Value t76044 = P16_40318; ({ const Value t76045[] = {m3_40328, TX(380)}; invoke(t76044, NM(135), SITE(47082), t76045, uint32_t(2)); }); });
(void)({ const Value t76046 = P16_40318; ({ const Value t76047[] = {m3_40328, Value(226.0), Value(278.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(0.6), TX(281), Value(0.2)}), listed({Value(1.0), TX(260), Value(0.1)})})}; invoke(t76046, NM(1871), SITE(47083), t76047, uint32_t(4)); }); });
(void)({ const Value t76048 = P16_40318; ({ const Value t76049[] = {m3_40328, Value(0.5), TX(260), Value(0.6)}; invoke(t76048, NM(574), SITE(47084), t76049, uint32_t(4)); }); });
return undefined;
}
// traces 139155
Value f5009(Value A3_40673, Value st4_40674, Value s2_40675, Value side7_40676, Value out10_40677) { Globals& G = *now_; 
(void)({ const double t76682 = 0.0; set(out10_40677, NM(55), Value(t76682), SITE(47427)); t76682; });
Value R5_40678 = get(st4_40674, NM(1889), SITE(47428)); Value m3_40679 = ({ Value t76684; t76684 = ({ const Value t76685 = R5_40678; if (t76685.none()) goto L76683; get(t76685, NM(270), SITE(47429)); }); L76683: t76684; });
if ((!truthy(m3_40679) || !truthy(get(m3_40679, NM(1890), SITE(47430))))) {
return out10_40677;
}
Value P16_40680 = get(m3_40679, NM(797), SITE(47431)); Value F7_40681 = ({ const Value t76686[] = {A3_40673, R5_40678}; call(G.feet2_4499, undefined, t76686, uint32_t(2)); }); double pair3_40682 = (truthy(get(R5_40678, NM(767), SITE(47432))) ? 1.0 : 2.0);
{ double i_40683 = 0.0;
for (; ({ double t76688 = i_40683; (t76688 < G.NR_4484); }); (i_40683 = (i_40683 + 1.0))) {
{
if (!truthy(({ Value t76689 = get(m3_40679, NM(565), SITE(47433)); element(t76689, i_40683); }))) {
continue;
}
double j_40684 = ({ double t76690 = i_40683; (t76690 * G.RP_4485); }); double a2_40685 = ({ double t76691 = (num(s2_40675) - num(element(P16_40680, j_40684))); (t76691 - num(get(R5_40678, NM(78), SITE(47434)))); }); double b_40686 = ({ double t76692 = (num(s2_40675) - num(element(P16_40680, (j_40684 + 3.0)))); (t76692 - num(get(R5_40678, NM(78), SITE(47435)))); });
if (((Jmax(a2_40685, b_40686) < 2.2) || (Jmin(a2_40685, b_40686) > 60.0))) {
continue;
}
double k_40687 = ({ double t76696 = ({ Value t76693 = element(P16_40680, (j_40684 + 2.0)); Jmax(num(t76693), num(element(P16_40680, (j_40684 + 5.0)))); }); (t76696 * num(({ const Value t76694 = m3_40679; ({ const Value t76695[] = {Value(i_40683)}; invoke(t76694, NM(12), SITE(47436), t76695, uint32_t(1)); }); }))); });
if ((k_40687 < 0.06)) {
continue;
}
Value half6_40688 = element(F7_40681, (num(element(P16_40680, (j_40684 + 6.0))) * 2.0)); Value h4_40689 = element(F7_40681, ((num(element(P16_40680, (j_40684 + 6.0))) * 2.0) + 1.0));
{ double t_40690 = 0.0;
for (; (t_40690 < pair3_40682); (t_40690 = (t_40690 + 1.0))) {
{
Value g_40691 = ({ double t76698 = (num(get(R5_40678, NM(150), SITE(47437))) - num(side7_40676)); add(Value(t76698), ((pair3_40682 == 1.0) ? Value(0.0) : (truthy(t_40690) ? half6_40688 : Value((-num(half6_40688)))))); });
(void)({ const Value t76699 = out10_40677; ({ const Value t76700[] = {listed({Value(a2_40685), add(element(P16_40680, (j_40684 + 1.0)), g_40691), Value(b_40686), add(element(P16_40680, (j_40684 + 4.0)), g_40691), h4_40689, Value(k_40687)})}; invoke(t76699, NM(2), SITE(47438), t76700, uint32_t(1)); }); });
}
} }
}
} }
return out10_40677;
}
// face5 147196
Value f5079(Value l_41369, double v_41370, Value x_41339, Value P16_41354, Value light5_41345, Value c2_41353) { Globals& G = *now_; 
(void)({ const Value t78157 = x_41339; invoke(t78157, NM(186), SITE(48439), nullptr, uint32_t(0)); });
(void)({ const Value t78158 = l_41369; ({ const Value t78159[] = {Value(function(w5080, "", 2, {x_41339, P16_41354}, 2))}; invoke(t78158, NM(21), SITE(48440), t78159, uint32_t(1)); }); });
(void)({ const Value t78160 = x_41339; invoke(t78160, NM(191), SITE(48441), nullptr, uint32_t(0)); });
(void)({ const Value t78162 = ({ const Value t78161[] = {f5076(v_41370, light5_41345, c2_41353)}; call(G.css8_4750, undefined, t78161, uint32_t(1)); }); set(x_41339, NM(27), t78162, SITE(48442)); t78162; });
(void)({ const Value t78163 = x_41339; invoke(t78163, NM(188), SITE(48443), nullptr, uint32_t(0)); });
(void)({ const Value t78165 = ({ const Value t78164[] = {f5076(v_41370, light5_41345, c2_41353)}; call(G.css8_4750, undefined, t78164, uint32_t(1)); }); set(x_41339, NM(185), t78165, SITE(48444)); t78165; });
(void)({ const double t78166 = 1.0; set(x_41339, NM(189), Value(t78166), SITE(48445)); t78166; });
(void)({ const Value t78167 = x_41339; invoke(t78167, NM(190), SITE(48446), nullptr, uint32_t(0)); });
return undefined;
}
// much2 152439
Value f5146(Value k_41713, Value said_41692) { 
return lengthOf(({ const Value t78842 = said_41692; ({ const Value t78843[] = {Value(function(w5147, "", 1, {k_41713}, 2))}; invoke(t78842, NM(53), SITE(48861), t78843, uint32_t(1)); }); }), SITE(48862));
}
// function 158359
Value w5223(const Call& c) { (void)c;     Value x_42074 = c[0]; 
return get(x_42074, NM(677), SITE(49636));
}
// standing2 159741
Value w5288(const Call& c) { (void)c;     Value x_42224 = c[0]; Value t80003 = c[1]; if (t80003.undef()) t80003 = Value(object()); const Value t80004 = t80003; needObject(t80004); Value t80005 = get(t80004, NM(298), SITE(50025)); if (t80005.undef()) t80005 = TX(3047); Value day17_42225 = t80005; Value t80006 = get(t80004, NM(2063), SITE(50026)); if (t80006.undef()) t80006 = TX(2); Value them_42226 = t80006; 
Value l_42227 = listed({TX(2543)}); Value s2_42228 = get(get(x_42224, NM(78), SITE(50027)), NM(2064), SITE(50028));
if ((!truthy(s2_42228) || equal(day17_42225, TX(3048)))) {
return ({ const Value t80007 = l_42227; ({ const Value t80008[] = {TX(249)}; invoke(t80007, NM(17), SITE(50029), t80008, uint32_t(1)); }); });
}
Value e_42229 = get(s2_42228, NM(76), SITE(50030)); bool open11_42230 = (({ Value t80009 = get(get(x_42224, NM(253), SITE(50031)), NM(2065), SITE(50032)); equal(t80009, ({ 0.0; undefined; })); }) && less(get(x_42224, NM(153), SITE(50033)), Value(24.0), 2));
if (!equal(them_42226, TX(2545))) {
{
if (!truthy(get(s2_42228, NM(49), SITE(50034)))) {
{
if (!truthy(({ const Value t80010 = e_42229; !truthy(t80010) ? t80010 : Value(less(get(x_42224, NM(153), SITE(50035)), Value(19.0), 3)); }))) {
(void)({ const Value t80011 = l_42227; ({ const Value t80012[] = {TX(2545)}; invoke(t80011, NM(2), SITE(50036), t80012, uint32_t(1)); }); });
}
}
} else {
if ((equal(e_42229, TX(3049)) && equal(get(x_42224, NM(153), SITE(50037)), Value(20.0)))) {
(void)({ const Value t80013 = l_42227; ({ const Value t80014[] = {TX(2546)}; invoke(t80013, NM(2), SITE(50038), t80014, uint32_t(1)); }); });
} else {
if ((open11_42230 && (equal(e_42229, TX(3050)) || (equal(e_42229, TX(3051)) && less(get(x_42224, NM(153), SITE(50039)), Value(20.0), 1))))) {
(void)({ const Value t80015 = l_42227; ({ const Value t80016[] = {TX(2545)}; invoke(t80015, NM(2), SITE(50040), t80016, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const bool t80018 = ({ Value t80017 = get(get(x_42224, NM(253), SITE(50041)), NM(2066), SITE(50042)); !equal(t80017, ({ 0.0; undefined; })); }); t80018 ? Value(t80018) : get(get(x_42224, NM(208), SITE(50043)), NM(2066), SITE(50044)); }))) {
(void)({ const Value t80019 = l_42227; ({ const Value t80020[] = {TX(2544)}; invoke(t80019, NM(2), SITE(50045), t80020, uint32_t(1)); }); });
}
return ({ const Value t80021 = l_42227; ({ const Value t80022[] = {TX(249)}; invoke(t80021, NM(17), SITE(50046), t80022, uint32_t(1)); }); });
}
// function 160065
Value w5335(const Call& c) { (void)c;     Value c2_42394 = c[0]; 
return get(c2_42394, NM(148), SITE(50381));
}
// theirRun 160404
Value w5351(const Call& c) { Globals& G = *now_; (void)c;     Value s2_42478 = c[0]; Value id_42479 = c[1]; Value dist_42480 = c[2]; Value t80595 = c[3]; if (t80595.undef()) t80595 = Value(object()); const Value t80596 = t80595; needObject(t80596); Value t80597 = get(t80596, NM(2133), SITE(50579)); if (t80597.undef()) t80597 = Value(true); Value bracket_42481 = t80597; Value t80598 = get(t80596, NM(2137), SITE(50580)); if (t80598.undef()) t80598 = Value(false); Value vsYou_42482 = t80598; Value t80599 = get(t80596, NM(1476), SITE(50581)); if (t80599.undef()) t80599 = Value(1.0); Value field4_42483 = t80599; 
Value p_42484 = ({ const Value t80600[] = {s2_42478, id_42479}; call(G.person5_5197, undefined, t80600, uint32_t(2)); }); Value m3_42485 = (truthy(({ const Value t80602 = vsYou_42482; !truthy(t80602) ? t80602 : ({ const Value t80601[] = {id_42479}; call(G.isRival_5196, undefined, t80601, uint32_t(1)); }); })) ? element(get(s2_42478, NM(2031), SITE(50582)), id_42479) : null); Value hot3_42486 = (truthy(m3_42485) ? ({ const Value t80603[] = {get(m3_42485, NM(367), SITE(50583)), Value((-3.0)), Value(3.0)}; call(G.clamp31_5074, undefined, t80603, uint32_t(3)); }) : Value(0.0)); double base10_42487 = ({ double t80610 = ({ double t80608 = (({ Value t80605 = element(get(({ Value t80604 = G.T4_5094; element(t80604, get(p_42484, NM(148), SITE(50584))); }), NM(1940), SITE(50585)), dist_42480); (num(t80605) * num(get(p_42484, NM(710), SITE(50586)))); }) * num(field4_42483)); (t80608 * num(({ const Value t80606[] = {get(p_42484, NM(148), SITE(50587)), dist_42480, ({ const Value t80607[] = {get(s2_42478, NM(2115), SITE(50588))}; call(G.groundOf_5179, undefined, t80607, uint32_t(1)); })}; call(G.over20_5178, undefined, t80606, uint32_t(3)); }))); }); (t80610 * num(({ const Value t80609[] = {s2_42478, get(s2_42478, NM(2115), SITE(50589)), get(p_42484, NM(148), SITE(50590)), dist_42480}; call(G.flatK_5184, undefined, t80609, uint32_t(4)); }))); }); double scale_42488 = std::sqrt((num(element(get(({ Value t80611 = G.T4_5094; element(t80611, get(p_42484, NM(148), SITE(50591))); }), NM(1940), SITE(50592)), dist_42480)) / 13.5));
double rt_42489 = ({ double t80617 = ({ Value t80614 = ({ Value t80613 = get(p_42484, NM(1510), SITE(50593)); add(t80613, ({ Value t80612 = G.LEVELHAND_5130; element(t80612, get(s2_42478, NM(454), SITE(50594))); })); }); (num(t80614) - (0.006 * num(hot3_42486))); }); (t80617 + ({ double t80616 = (num(get(p_42484, NM(2126), SITE(50595))) * (1.0 + (0.12 * Jmax(0.0, num(hot3_42486))))); (t80616 * num(({ const Value t80615[] = {s2_42478}; call(G.bell4_5082, undefined, t80615, uint32_t(1)); }))); })); });
Value et_42490 = Value(({ double t80621 = (base10_42487 + ({ double t80619 = (num(get(p_42484, NM(223), SITE(50596))) * scale_42488); (t80619 * num(({ const Value t80618[] = {s2_42478}; call(G.bell4_5082, undefined, t80618, uint32_t(1)); }))); })); (t80621 + (std::fabs(num(({ const Value t80620[] = {s2_42478}; call(G.bell4_5082, undefined, t80620, uint32_t(1)); }))) * 0.01)); })); Value dial_42491 = ({ const Value t80622[] = {({ Value t80624 = add(Value(base10_42487), get(p_42484, NM(576), SITE(50597))); add(t80624, Value((truthy(({ const Value t80623[] = {s2_42478, Value(0.5)}; call(G.hit_5085, undefined, t80623, uint32_t(2)); })) ? 0.01 : 0.0))); })}; call(G.r2_5075, undefined, t80622, uint32_t(1)); });
if (truthy(({ const Value t80625[] = {s2_42478, Value(0.012)}; call(G.hit_5085, undefined, t80625, uint32_t(2)); }))) {
return made(SHAPE(802), {({ const Value t80626[] = {Value(rt_42489)}; call(G.r3_5076, undefined, t80626, uint32_t(1)); }), null, dial_42491});
}
if (truthy(({ const Value t80631 = ({ const Value t80627 = bracket_42481; !truthy(t80627) ? t80627 : Value(less(et_42490, dial_42491, 0)); }); !truthy(t80631) ? t80631 : ({ const Value t80628[] = {s2_42478, ({ const Value t80630 = get(p_42484, NM(805), SITE(50598)); !t80630.none() ? t80630 : Value((truthy(({ const Value t80629[] = {id_42479}; call(G.isRival_5196, undefined, t80629, uint32_t(1)); })) ? 0.8 : 0.6)); })}; call(G.hit_5085, undefined, t80628, uint32_t(2)); }); }))) {
(void)(et_42490 = add(dial_42491, ({ const Value t80632[] = {s2_42478, Value(0.0), Value(0.025)}; call(G.between5_5084, undefined, t80632, uint32_t(3)); })));
}
return made(SHAPE(802), {({ const Value t80633[] = {Value(rt_42489)}; call(G.r3_5076, undefined, t80633, uint32_t(1)); }), ({ const Value t80634[] = {et_42490}; call(G.r3_5076, undefined, t80634, uint32_t(1)); }), dial_42491});
}
// ptip 160571
Value w5375(const Call& c) { Globals& G = *now_; (void)c;   const Value r_42539 = c.fn->held_()[0];   
return glue({TX(3165), get(r_42539, NM(153), SITE(50730)), TX(3166), ({ const Value t80830[] = {get(r_42539, NM(148), SITE(50731))}; call(G.ride5_5104, undefined, t80830, uint32_t(1)); }), TX(3167)});
}
// drop4 160594
double f5384(Value f3_42588, Value v_42589, Value start3_42565) { 
return (looseEqual(v_42589, null) ? 0.0 : Jmax(0.0, (num(element(start3_42565, f3_42588)) - num(v_42589))));
}
// function 160972
Value w5430(const Call& c) { (void)c;   const Value what_42739 = c.fn->held_()[0];  Value x_42752 = c[0]; 
return Value(!equal(get(x_42752, NM(208), SITE(51358)), what_42739));
}
// act2 161853
Value w5432(const Call& c) { Globals& G = *now_; (void)c;     Value s0_42754 = c[0]; Value name_42755 = c[1]; Value x_42756 = restArgs(c, 2); 
Value s2_42757 = ({ const Value t81517[] = {s0_42754}; call(global(NM(2055), SITE(51360)), undefined, t81517, uint32_t(1)); });
(void)({ Arr* t81518 = array(3); t81518->push(s2_42757); t81518->push(name_42755); spread(t81518, x_42756); const Value t81518r = call(G.run7_7405, undefined, t81518->a, uint32_t(t81518->n)); keep(t81518); t81518r; });
return s2_42757;
}
// function 162693
Value w5511(const Call& c) { (void)c;     Value c2_43074 = c[0]; 
return Value(!truthy(get(c2_43074, NM(2167), SITE(52952))));
}
// function 162909
Value w5546(const Call& c) { (void)c;     Value x_43162 = c[0]; Value y_43163 = c[1]; 
return Value(({ Value t83453 = ({ const Value t83449 = regex(TX(3743), ""); ({ const Value t83450[] = {x_43162}; invoke(t83449, NM(88), SITE(53335), t83450, uint32_t(1)); }); }); (num(t83453) - num(({ const Value t83451 = regex(TX(3743), ""); ({ const Value t83452[] = {y_43163}; invoke(t83451, NM(88), SITE(53336), t83452, uint32_t(1)); }); }))); }));
}
// function 164870
Value w5688(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_43657 = truthy(c.fn->held_()[0]); const Value t_43659 = c.fn->held_()[1];  Value p2_43669 = c[0]; 
return (clu_43657 ? ({ const Value t84566[] = {p2_43669, made(SHAPE(894), {Value(less(t_43659, Value(2.6), 1))})}; call(G.clutch_1805, undefined, t84566, uint32_t(2)); }) : ({ const Value t84567[] = {p2_43669}; call(G.gears_1842, undefined, t84567, uint32_t(1)); }));
}
// function 165015
Value w5719(const Call& c) { (void)c;     Value q2_43776 = c[0]; 
return listed({get(q2_43776, NM(50), SITE(54196)), q2_43776});
}
// function 165393
Value w5752(const Call& c) { (void)c;   const Value s2_43780 = c.fn->held_()[0];  Value p2_43883 = c[0]; 
(void)({ const Value t85075 = p2_43883; ({ const Value t85076[] = {Value(0.37), Value(0.45), Value(0.5)}; invoke(t85075, NM(346), SITE(54368), t85076, uint32_t(3)); }); });
{ double r_43884 = 0.0;
for (; (r_43884 < 5.0); (r_43884 = (r_43884 + 1.0))) {
{ double c2_43885 = 0.0;
for (; ({ double t85079 = c2_43885; (t85079 < (6.0 - double(i32(r_43884) & i32(1.0)))); }); (c2_43885 = (c2_43885 + 1.0))) {
if (({ double t85082 = ({ double t85080 = (r_43884 * 6.0); (t85080 + c2_43885); }); (t85082 < (28.0 - num(({ const Value t85081 = get(s2_43780, NM(2150), SITE(54369)); truthy(t85081) ? t85081 : Value(0.0); })))); })) {
(void)({ const Value t85083 = p2_43883; ({ const Value t85084[] = {Value(({ double t85085 = (0.07 + (c2_43885 * 0.122)); (t85085 + (truthy(double(i32(r_43884) & i32(1.0))) ? 0.061 : 0.0)); })), Value((0.06 + (r_43884 * 0.105))), Value(0.058), ({ Value t85087 = listed({TX(4136), TX(4137), TX(4138)}); element(t85087, Jmod(({ double t85086 = r_43884; (t85086 + c2_43885); }), 3.0)); }), TX(4139), Value(0.014)}; invoke(t85083, NM(150), SITE(54370), t85084, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// dim15 165499
Value f5755(Value c2_43898, Value d_43892) { Globals& G = *now_; 
return ({ const Value t85112[] = {({ const Value t85113 = c2_43898; ({ const Value t85114[] = {Value(function(w5756, "", 1, {d_43892}, 2))}; invoke(t85113, NM(16), SITE(54381), t85114, uint32_t(1)); }); })}; call(G.css10_5464, undefined, t85112, uint32_t(1)); });
}
// function 167064
Value w5883(const Call& c) { (void)c;     Value p3_44312 = c[0]; 
(void)({ const Value t86442 = p3_44312; ({ const Value t86443[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.28), TX(4129), Value(1.0), Value(0.008)}; invoke(t86442, NM(165), SITE(55078), t86443, uint32_t(7)); }); });
(void)({ const Value t86444 = p3_44312; ({ const Value t86445[] = {Value((-0.06)), Value(0.26), Value(0.12), Value(0.045), TX(1729), Value(1.0), Value(0.008)}; invoke(t86444, NM(165), SITE(55079), t86445, uint32_t(7)); }); });
(void)({ const Value t86446 = p3_44312; ({ const Value t86447[] = {Value((-0.02)), Value(0.29), Value(0.04), Value(0.02), TX(4363), Value(0.0)}; invoke(t86446, NM(165), SITE(55080), t86447, uint32_t(6)); }); });
return undefined;
}
// function 168151
Value w5944(const Call& c) { (void)c;   const Value X_44475 = c.fn->held_()[0]; const double y02_44476 = num(c.fn->held_()[1]);  Value p_44484 = c[0]; 
return ({ const Value t86965 = p_44484; ({ const Value t86966[] = {X_44475, Value(y02_44476), Value(function(w5945, "", 1, {}, 2))}; invoke(t86965, NM(463), SITE(55337), t86966, uint32_t(3)); }); });
}
// function 168151
Value w5946(const Call& c) { (void)c;   const Value t_44481 = c.fn->held_()[0]; const Value X_44475 = c.fn->held_()[1]; const Value u_44482 = c.fn->held_()[2];  Value p_44486 = c[0]; 
if (less(t_44481, Value(13.1), 1)) {
(void)({ const Value t86967 = p_44486; ({ const Value t86968[] = {add(X_44475, Value(1.65)), Value(0.0), Value(function(w5947, "", 1, {}, 2))}; invoke(t86967, NM(463), SITE(55338), t86968, uint32_t(3)); }); });
} else {
(void)({ const Value t86969 = p_44486; ({ const Value t86970[] = {X_44475, Value(0.02), Value(function(w5948, "", 1, {u_44482, t_44481}, 2))}; invoke(t86969, NM(463), SITE(55339), t86970, uint32_t(3)); }); });
}
return undefined;
}
// roll4 168553
Value f6064(Value n3_44841, Value a2_44842, Value t_44843, Value X_44838, Value P16_44836) { Globals& G = *now_; 
Value u_44844 = ({ const Value t87568[] = {Value(((num(t_44843) - num(a2_44842)) / 5.6))}; call(G.clamp40_5558, undefined, t87568, uint32_t(1)); });
return listed({({ const Value t87569[] = {add(X_44838, Value(4.6)), Value((num(get(P16_44836, NM(12), SITE(55780))) - 0.8)), u_44844}; call(G.mix25_5557, undefined, t87569, uint32_t(3)); }), u_44844});
}
// view 168586
Value w6075(const Call& c) { Globals& G = *now_; (void)c;   const bool v_44873 = truthy(c.fn->held_()[0]); const Value X_44874 = c.fn->held_()[1];  Value t_44876 = c[0]; 
return (truthy(({ const bool t87613 = v_44873; !t87613 ? Value(t87613) : ({ const Value t87612[] = {t_44876, Value(4.2), Value(7.6)}; call(G.on6_5563, undefined, t87612, uint32_t(3)); }); })) ? listed({add(X_44874, Value(0.62)), Value(1.12), Value(5.4)}) : listed({add(X_44874, Value(0.35)), Value(1.15), Value(1.55)}));
}
// function 168631
Value w6085(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44905 = c[0]; 
return ({ const Value t87702[] = {p2_44905, Value(1.15)}; call(G.bow3_5600, undefined, t87702, uint32_t(2)); });
}
// function 169252
Value w6214(const Call& c) { (void)c;   const Value id_45431 = c.fn->held_()[0]; const Value q2_45435 = c.fn->held_()[1];  Value l_45437 = c[0]; 
return (equal(element(l_45437, 2.0), id_45431) ? listed({element(l_45437, 0.0), element(l_45437, 1.0), q2_45435}) : l_45437);
}
// function 171694
Value w6253(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_45626 = c.fn->held_()[0]; const Value d_45621 = c.fn->held_()[1];  Value p_45644 = c[0]; 
return ({ const Value t89029[] = {p_45644, f3_45626, get(d_45621, NM(270), SITE(56706))}; call(G.tread2_5711, undefined, t89029, uint32_t(3)); });
}
// view 171936
Value w6314(const Call& c) { Globals& G = *now_; (void)c;   const double A3_45874 = num(c.fn->held_()[0]); const double B13_45875 = num(c.fn->held_()[1]); const Value P16_45869 = c.fn->held_()[2]; const Value view10_45877 = c.fn->held_()[3];  Value t_45878 = c[0]; 
return (truthy(({ const Value t89385[] = {t_45878, Value(A3_45874), Value(B13_45875)}; call(G.on11_5733, undefined, t89385, uint32_t(3)); })) ? listed({get(P16_45869, NM(167), SITE(56982)), Value(1.3), Value((({ Value t89384 = get(P16_45869, NM(332), SITE(56983)); (num(t89384) - num(get(P16_45869, NM(12), SITE(56984)))); }) / 1.7))}) : view10_45877);
}
// lowAt 180587
Value f6403(Value e_46236) { Globals& G = *now_; 
if (!truthy(call(G.unseen_6113, undefined, nullptr, uint32_t(0)))) {
return null;
}
Value l_46237 = ({ const Value t90480 = ({ const Value t90479[] = {TX(4886)}; call(G.__6031, undefined, t90479, uint32_t(1)); }); invoke(t90480, NM(11), SITE(58025), nullptr, uint32_t(0)); }); Value r_46238 = ({ const Value t90482 = ({ const Value t90481[] = {TX(4887)}; call(G.__6031, undefined, t90481, uint32_t(1)); }); invoke(t90482, NM(11), SITE(58026), nullptr, uint32_t(0)); }); bool wide4_46239 = ({ Value t90483 = global(NM(9), SITE(58027)); less(t90483, global(NM(10), SITE(58028)), 1); }); bool swap3_46240 = ({ Value t90484 = get(l_46237, NM(12), SITE(58029)); less(t90484, get(r_46238, NM(12), SITE(58030)), 1); }); Value first3_46241 = (swap3_46240 ? r_46238 : l_46237); Value last4_46242 = (swap3_46240 ? l_46237 : r_46238); Value w_46243 = (wide4_46239 ? get(first3_46241, NM(332), SITE(58031)) : Value((num(global(NM(9), SITE(58032))) * 0.38)));
Value at15_46244 = (less(get(e_46236, NM(2422), SITE(58036)), w_46243, 0) ? (swap3_46240 ? ({ const Value t90485[] = {TX(4888)}; call(G.__6031, undefined, t90485, uint32_t(1)); }) : ({ const Value t90486[] = {TX(4889)}; call(G.__6031, undefined, t90486, uint32_t(1)); })) : (({ Value t90489 = get(e_46236, NM(2422), SITE(58033)); less(t90489, (wide4_46239 ? get(last4_46242, NM(12), SITE(58034)) : Value((num(global(NM(9), SITE(58035))) - num(w_46243)))), 1); }) ? (swap3_46240 ? ({ const Value t90487[] = {TX(4889)}; call(G.__6031, undefined, t90487, uint32_t(1)); }) : ({ const Value t90488[] = {TX(4888)}; call(G.__6031, undefined, t90488, uint32_t(1)); })) : null));
if (!truthy(at15_46244)) {
return null;
}
Value q2_46245 = ({ const Value t90490 = at15_46244; invoke(t90490, NM(11), SITE(58037), nullptr, uint32_t(0)); }); bool left_46246 = equal(at15_46244, (swap3_46240 ? ({ const Value t90491[] = {TX(4888)}; call(G.__6031, undefined, t90491, uint32_t(1)); }) : ({ const Value t90492[] = {TX(4889)}; call(G.__6031, undefined, t90492, uint32_t(1)); })));
return ((({ Value t90493 = get(e_46236, NM(2423), SITE(58038)); less(t90493, Value((num(get(first3_46241, NM(1951), SITE(58039))) - 1.0)), 1); }) || (({ Value t90494 = get(e_46236, NM(2423), SITE(58040)); less(t90494, get(q2_46245, NM(13), SITE(58041)), 1); }) && (left_46246 ? ({ Value t90495 = get(e_46236, NM(2422), SITE(58042)); less(t90495, get(q2_46245, NM(332), SITE(58043)), 0); }) : ({ Value t90496 = get(e_46236, NM(2422), SITE(58044)); less(t90496, get(q2_46245, NM(12), SITE(58045)), 1); })))) ? at15_46244 : null);
}
// constructor 527
Value w6538(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_46606 = c[0]; 
(void)({ const Value t92455 = ({ const Value t92454[] = {el2_46606}; construct(G.Surface_48, t92454, uint32_t(1)); }); set(self, NM(78), t92455, SITE(60169)); t92455; });
(void)({ const Value t92456 = Value(object()); set(self, NM(2539), t92456, SITE(60170)); t92456; });
(void)({ const Value t92457 = construct(G.Calm_54, nullptr, uint32_t(0)); set(self, NM(918), t92457, SITE(60171)); t92457; });
return self;
}
// lens 687
Value w6554(const Call& c) { (void)c;      
return Value((equal(global(NM(10), SITE(60307)), Value(440.0)) && (std::fabs((num(global(NM(9), SITE(60308))) - 956.0)) > 0.4)));
}
// function 922
Value w6607(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_46844 = c.fn->held_()[0]; const Value all6_46845 = c.fn->held_()[1];  Value k_46852 = c[0]; 
bool na_46853 = (equal(k_46852, TX(2574)) && equal(get(car3_46844, NM(2101), SITE(60615)), TX(1220))); Value c2_46854 = element(all6_46845, (equal(k_46852, TX(2574)) ? (na_46853 ? TX(1558) : TX(4987)) : k_46852));
if (!truthy(c2_46854)) {
return null;
}
Value o_46855 = ({ Arr* t92998 = array(1); spread(t92998, c2_46854); Value{t92998}; });
(void)({ const Value t92999 = (na_46853 ? TX(5146) : element(G.SIDE_108, k_46852)); put(o_46855, Value(1.0), t92999); t92999; });
return o_46855;
}
// at 943
Value w6613(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_46866 = c[0]; 
Value k_46867 = element(c2_46866, 0.0);
return ({ const Value t93011 = G.GROUPED_110; ({ const Value t93012[] = {((equal(k_46867, TX(4987)) || equal(k_46867, TX(1558))) ? TX(2574) : k_46867)}; invoke(t93011, NM(388), SITE(60620), t93012, uint32_t(1)); }); });
}
// function 1131
Value w6639(const Call& c) { Globals& G = *now_; (void)c;   const double far7_47029 = num(c.fn->held_()[0]); const double L3_47024 = num(c.fn->held_()[1]); const Value w_47008 = c.fn->held_()[2]; const Value cw_47017 = c.fn->held_()[3]; const double n3_47023 = num(c.fn->held_()[4]); const double up6_47007 = num(c.fn->held_()[5]); const double h4_47009 = num(c.fn->held_()[6]); const double side7_47025 = num(c.fn->held_()[7]); const double y02_47030 = num(c.fn->held_()[8]); const double ch2_47027 = num(c.fn->held_()[9]);  Value i_47039 = c[0]; 
return (truthy(({ const double t93383 = far7_47029; !truthy(t93383) ? Value(t93383) : Value(less(i_47039, Value(L3_47024), 3)); })) ? listed({Value((far7_47029 + (({ double t93380 = (num(i_47039) - L3_47024); (t93380 * ((num(w_47008) - far7_47029) - num(cw_47017))); }) / Jmax(1.0, ((n3_47023 - L3_47024) - 1.0))))), Value(({ double t93382 = (((up6_47007 + h4_47009) - 104.0) - num(call(G.keys_71, undefined, nullptr, uint32_t(0)))); (t93382 + (truthy(({ const Value t93381 = call(G.keys_71, undefined, nullptr, uint32_t(0)); !truthy(t93381) ? t93381 : call(G.lens_69, undefined, nullptr, uint32_t(0)); })) ? 10.0 : 0.0)); }))}) : listed({Value((less(i_47039, Value(L3_47024), 0) ? 0.0 : side7_47025)), Value((y02_47030 + (num((less(i_47039, Value(L3_47024), 0) ? i_47039 : Value((num(i_47039) - L3_47024)))) * ch2_47027)))}));
}
// live 1636
Value w6704(const Call& c) { (void)c;   const Value fuel2_47234 = c.fn->held_()[0]; const Value water5_47233 = c.fn->held_()[1]; const Value DIN3_47241 = c.fn->held_()[2]; const Value num22_47237 = c.fn->held_()[3]; const Value U2_47239 = c.fn->held_()[4]; const Value clk2_47228 = c.fn->held_()[5]; const Value TOP13_47250 = c.fn->held_()[6]; const Value bodyOf3_47240 = c.fn->held_()[7]; const Value clamp54_47230 = c.fn->held_()[8];  Value p_47396 = c[0]; Value S37_47397 = c[1]; Value D10_47398 = c[2]; Value v_47399 = c[3]; 
Value t_47400 = get(v_47399, NM(160), SITE(61517)); Value R5_47401 = TX(5334);
(void)({ const Value t94037 = p_47396; ({ const Value t94038[] = {Value(0.0), Value((-48.0)), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t94039[] = {t_47400, D10_47398}; call(fuel2_47234, undefined, t94039, uint32_t(2)); }), R5_47401}; invoke(t94037, NM(2590), SITE(61518), t94038, uint32_t(7)); }); });
(void)({ const Value t94040 = p_47396; ({ const Value t94041[] = {Value(0.0), Value(14.0), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t94042[] = {t_47400}; call(water5_47233, undefined, t94042, uint32_t(1)); }), R5_47401}; invoke(t94040, NM(2590), SITE(61519), t94041, uint32_t(7)); }); });
(void)({ const Value t94043 = p_47396; ({ const Value t94044[] = {get(v_47399, NM(38), SITE(61520)), Value(90.0), Value(32.0), Value(16.0), ({ const Value t94045 = v_47399; ({ const Value t94046[] = {TX(5335), TX(5336)}; invoke(t94045, NM(274), SITE(61521), t94046, uint32_t(2)); }); }), ({ Obj* t94047 = object(2); copyInto(t94047, DIN3_47241); t94047->put(NM(2435), Value(20.0)); Value{t94047}; })}; invoke(t94043, NM(2584), SITE(61522), t94044, uint32_t(6)); }); });
(void)({ const Value t94048[] = {p_47396, get(v_47399, NM(1048), SITE(61523)), Value((-90.0)), Value(28.0), Value(19.0), TX(5335), Value(44.0)}; call(num22_47237, undefined, t94048, uint32_t(7)); });
(void)({ const Value t94049 = p_47396; ({ const Value t94050[] = {Value((-137.5)), Value(78.5), Value(3.4), TX(5337), ({ const Value t94051 = get(v_47399, NM(81), SITE(61524)); !truthy(t94051) ? t94051 : Value(!truthy(get(t_47400, NM(2393), SITE(61525)))); }), TX(5338)}; invoke(t94049, NM(292), SITE(61526), t94050, uint32_t(6)); }); });
if (truthy(get(v_47399, NM(81), SITE(61527)))) {
(void)({ const Value t94052 = p_47396; ({ const Value t94053[] = {glue({Value(Jround(num(({ const Value t94054 = U2_47239; ({ const Value t94055[] = {TX(5050), ({ const Value t94056 = get(t_47400, NM(2394), SITE(61528)); !t94056.none() ? t94056 : Value(20.0); })}; invoke(t94054, NM(334), SITE(61529), t94055, uint32_t(2)); }); })))), TX(5339)}), Value(77.0), Value(79.0), Value(9.0), TX(5335), made(SHAPE(1171), {Value(1.0), Value(100.0)})}; invoke(t94052, NM(39), SITE(61530), t94053, uint32_t(6)); }); });
}
for (Walk t94057(listed({listed({Value((-90.0)), ({ const Value t94059[] = {Value(((-126.0) + (252.0 * num(f6686(v_47399, f6682(D10_47398, TOP13_47250, bodyOf3_47240), clamp54_47230, U2_47239)))))}; call(clk2_47228, undefined, t94059, uint32_t(1)); })}), listed({Value(90.0), ({ const Value t94060 = p_47396; ({ const Value t94061[] = {S37_47397, get(v_47399, NM(0), SITE(61531))}; invoke(t94060, NM(1428), SITE(61532), t94061, uint32_t(2)); }); })})})); t94057.next();) { const Value t94058 = listOf(t94057.now()); Value x_47402 = element(t94058, 0.0); Value w_47403 = element(t94058, 1.0);
{
(void)({ const Value t94062 = p_47396; ({ const Value t94063[] = {x_47402, Value((-14.0)), w_47403, TX(1283), Value(57.0), Value(3.0), R5_47401, Value(0.0)}; invoke(t94062, NM(685), SITE(61533), t94063, uint32_t(8)); }); });
(void)({ const Value t94064 = p_47396; ({ const Value t94065[] = {x_47402, Value((-14.0)), Value(10.5), TX(5340)}; invoke(t94064, NM(267), SITE(61534), t94065, uint32_t(4)); }); });
(void)({ const Value t94066 = p_47396; ({ const Value t94067[] = {x_47402, Value((-14.0)), Value(10.5), Value(1.0), TX(5341)}; invoke(t94066, NM(48), SITE(61535), t94067, uint32_t(5)); }); });
}
}
return undefined;
}
// gone 4256
Value w6882(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_48604 = c[0]; Value Y_48605 = c[1]; Value t97038 = c[2]; if (t97038.undef()) t97038 = Value(0.96); Value f3_48606 = t97038; Value t97039 = c[3]; if (t97039.undef()) t97039 = Value(0.0); Value more8_48607 = t97039; 
Value o_48608 = get(self, NM(327), SITE(63252));
return Value((!!truthy(o_48608) && ({ double t97041 = ({ double t97040 = (num(X_48604) - num(element(o_48608, 0.0))); Jhypot(t97040, (num(Y_48605) - num(element(o_48608, 1.0)))); }); less(Value(t97041), add(Value((num(element(o_48608, 2.0)) * num(f3_48606))), more8_48607), 1); })));
}
// function 4439
Value w6898(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_48746 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_48747 = c.fn->held_()[1]; const Value py2_48748 = c.fn->held_()[2]; const Value h4_48749 = c.fn->held_()[3]; const Value on13_48750 = c.fn->held_()[4]; const Value o_48752 = c.fn->held_()[5];   
return ({ const Value t97307 = self; ({ const Value t97308[] = {s2_48746->v, px3_48747, py2_48748, h4_48749, on13_48750, null, o_48752}; invoke(t97307, NM(975), SITE(63433), t97308, uint32_t(7)); }); });
}
// clamp3 7310
Value w7181(const Call& c) { (void)c;     Value x_50226 = c[0]; Value t101415 = c[1]; if (t101415.undef()) t101415 = Value(0.0); Value a2_50227 = t101415; Value t101416 = c[2]; if (t101416.undef()) t101416 = Value(1.0); Value b_50228 = t101416; 
return (less(x_50226, a2_50227, 0) ? a2_50227 : (less(x_50226, b_50228, 1) ? b_50228 : x_50226));
}
// on 7486
Value w7218(const Call& c) { Globals& G = *now_; (void)c;     Value p_50344 = c[0]; Value v_50345 = c[1]; 
(void)({ const Value t101590[] = {p_50344, v_50345, Value((-5.4)), Value((-2.9)), Value(10.8), TX(5970), TX(5967), Value(2.9)}; call(G.TEMPS_208, undefined, t101590, uint32_t(8)); });
return undefined;
}
// function 8474
Value w7329(const Call& c) { (void)c;     Value q2_50871 = c[0]; 
return ({ const Value t102860 = ({ const Value t102857 = ({ Value t102852; t102852 = ({ const Value t102853 = q2_50871; if (t102853.none()) goto L102851; get(t102853, NM(1531), SITE(67833)); }); L102851: t102852; }); truthy(t102857) ? t102857 : ({ Value t102855; t102855 = ({ const Value t102856 = q2_50871; if (t102856.none()) goto L102854; get(t102856, NM(2669), SITE(67834)); }); L102854: t102855; }); }); truthy(t102860) ? t102860 : (equal(Value(kindOf(q2_50871)), TX(132)) ? ({ const Value t102858 = global(NM(2670), SITE(67835)); ({ const Value t102859[] = {q2_50871}; invoke(t102858, NM(2671), SITE(67836), t102859, uint32_t(1)); }); }) : Value(toStr(q2_50871))); });
}
// mark 8558
Value w7345(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_50894 = c[0]; 
if (!truthy(get(self, NM(81), SITE(67923)))) {
return undefined;
}
Value t_50895 = call(G.now_234, undefined, nullptr, uint32_t(0)); double d_50896 = (num(t_50895) - num(get(self, NM(2678), SITE(67924))));
(void)({ const Value t102953 = t_50895; set(self, NM(2678), t102953, SITE(67925)); t102953; });
(void)({ Value t102956 = get(self, NM(259), SITE(67927)); ({ const Value t102955 = add(({ const Value t102954 = element(get(self, NM(259), SITE(67926)), k_50894); truthy(t102954) ? t102954 : Value(0.0); }), Value(d_50896)); put(t102956, k_50894, t102955); t102955; }); });
return undefined;
}
// lively 9068
Value w7413(const Call& c) { Globals& G = *now_; (void)c;     Value k_51121 = c[0]; 
return Value((equal(element(G.set_301, k_51121), Value(2.0)) || (equal(element(G.set_301, k_51121), Value(1.0)) && !truthy(call(G.calmer_302, undefined, nullptr, uint32_t(0))))));
}
// gateAt 10279
Value w7516(const Call& c) { Globals& G = *now_; (void)c;     Value i_51656 = c[0]; Value time_51657 = c[1]; 
double t_51658 = Jmod(num(add(time_51657, Value((74.0 * num(({ const Value t104451[] = {get(i_51656, NM(144), SITE(69129)), Value(4.0)}; call(G.hash_260, undefined, t104451, uint32_t(2)); })))))), 74.0);
return made(SHAPE(1283), {Value(t_51658), Value(((t_51658 > 4.0) && (t_51658 < (20.0 + ((78.0 + 60.0) / 17.0)))))});
}
// beginPath 11696
Value w7560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
(void)(G.has_506 = (G.held_507 = false));
(void)(G.x0_494 = (G.y0_495 = Value(1000000000.0)));
(void)(G.x1_496 = (G.y1_497 = Value((-1000000000.0))));
(void)({ const Value t104726 = get(G.P3_491, NM(186), SITE(69286)); ({ const Value t104727[] = {self}; invoke(t104726, NM(242), SITE(69287), t104727, uint32_t(1)); }); });
return undefined;
}
// fill 11753
Value w7568(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_51892 = c[0]; Value r_51893 = c[1]; 
if (G.held_507) {
(void)call(G.flush_518, undefined, nullptr, uint32_t(0));
}
if (!equal(q2_51892, ({ 0.0; undefined; }))) {
return (equal(r_51893, ({ 0.0; undefined; })) ? ({ const Value t104752 = get(G.P3_491, NM(188), SITE(69300)); ({ const Value t104753[] = {self, q2_51892}; invoke(t104752, NM(242), SITE(69301), t104753, uint32_t(2)); }); }) : ({ const Value t104754 = get(G.P3_491, NM(188), SITE(69302)); ({ const Value t104755[] = {self, q2_51892, r_51893}; invoke(t104754, NM(242), SITE(69303), t104755, uint32_t(3)); }); }));
}
(void)({ const Value t104756 = get(G.P3_491, NM(188), SITE(69304)); ({ const Value t104757[] = {self}; invoke(t104756, NM(242), SITE(69305), t104757, uint32_t(1)); }); });
if ((!truthy(G.off_499) && ({ Value t104758 = G.x1_496; less(t104758, G.x0_494, 1); }))) {
(void)f180(false);
}
return undefined;
}
// function 12793
Value w7660(const Call& c) { (void)c;     Value q2_52405 = c[0]; 
return element(q2_52405, 1.0);
}
// tri 13017
Value w7669(const Call& c) { (void)c;     Value P16_52452 = c[0]; Value a2_52453 = c[1]; Value b_52454 = c[2]; Value w_52455 = c[3]; Value h4_52456 = c[4]; Value q2_52457 = c[5]; Value t106039 = c[6]; if (t106039.undef()) t106039 = Value(0.5); Value ov4_52458 = t106039; 
return ({ const Value t106040 = P16_52452; ({ const Value t106041[] = {listed({listed({Value((num(a2_52453) - num(ov4_52458))), Value((num(b_52454) - 0.3))}), listed({add(a2_52453, Value((num(w_52455) / 2.0))), add(b_52454, h4_52456)}), listed({add(add(a2_52453, w_52455), ov4_52458), Value((num(b_52454) - 0.3))})}), ({ const Value t106042 = P16_52452; ({ const Value t106043[] = {q2_52457}; invoke(t106042, NM(284), SITE(70270), t106043, uint32_t(1)); }); })}; invoke(t106040, NM(280), SITE(70271), t106041, uint32_t(2)); }); });
}
// draw 13068
Value w7680(const Call& c) { Globals& G = *now_; (void)c;     Value P16_52509 = c[0]; Value r_52510 = c[1]; Value s2_52511 = c[2]; 
for (Walk t106156(listed({Value(9.0), Value(37.0)})); t106156.next();) { Value a2_52512 = t106156.now();
{
(void)({ const Value t106157 = P16_52509; ({ const Value t106158[] = {a2_52512, Value((-2.0)), Value(6.4), Value(41.0), G.TUFF_565}; invoke(t106157, NM(290), SITE(70323), t106158, uint32_t(5)); }); });
(void)({ const Value t106159[] = {P16_52509, a2_52512, Value(39.0), Value(6.4), Value(9.0), G.LEAD_570}; call(G.tri_575, undefined, t106159, uint32_t(6)); });
(void)({ const Value t106160[] = {P16_52509, add(a2_52512, Value(2.2)), Value(31.0), Value(1.0), Value(0.0), Value(1.8), Value(4.0), add(s2_52511, a2_52512), Value(0.2)}; call(G.win_576, undefined, t106160, uint32_t(9)); });
}
}
(void)({ const Value t106161 = P16_52509; ({ const Value t106162[] = {Value(14.0), Value((-2.0)), Value(24.0), Value(26.0), G.TUFF_565}; invoke(t106161, NM(84), SITE(70324), t106162, uint32_t(5)); }); });
(void)({ const Value t106163 = P16_52509; ({ const Value t106164[] = {Value(17.0), Value(23.0), Value(18.0), Value(12.0), G.TUFF_565}; invoke(t106163, NM(84), SITE(70325), t106164, uint32_t(5)); }); });
(void)({ const Value t106165[] = {P16_52509, Value(19.0), Value(27.0), Value(5.0), Value(3.2), Value(1.6), Value(4.4), s2_52511}; call(G.win_576, undefined, t106165, uint32_t(8)); });
(void)({ const Value t106166 = P16_52509; ({ const Value t106167[] = {listed({listed({Value(16.4), Value(34.7)}), listed({Value(21.0), Value(41.0)}), listed({Value(26.0), Value(44.5)}), listed({Value(31.0), Value(41.0)}), listed({Value(35.6), Value(34.7)})}), ({ const Value t106168 = P16_52509; ({ const Value t106169[] = {G.LEAD_570}; invoke(t106168, NM(284), SITE(70326), t106169, uint32_t(1)); }); })}; invoke(t106166, NM(280), SITE(70327), t106167, uint32_t(2)); }); });
(void)({ const Value t106170[] = {P16_52509, Value(26.0), Value(44.5)}; call(G.cross_577, undefined, t106170, uint32_t(3)); });
(void)({ const Value t106171[] = {P16_52509, Value(0.0), Value(17.0), Value(16.0), G.TUFF_565, G.LEAD_570, add(s2_52511, Value(1.0))}; call(G.apse_579, undefined, t106171, uint32_t(7)); });
(void)({ const Value t106172[] = {P16_52509, Value(35.0), Value(17.0), Value(16.0), G.TUFF_565, G.LEAD_570, add(s2_52511, Value(2.0))}; call(G.apse_579, undefined, t106172, uint32_t(7)); });
(void)({ const Value t106173 = P16_52509; ({ const Value t106174[] = {Value(16.0), Value((-2.0)), Value(20.0), Value(20.0), G.TUFF_565}; invoke(t106173, NM(290), SITE(70328), t106174, uint32_t(5)); }); });
(void)({ const Value t106175 = P16_52509; ({ const Value t106176[] = {listed({listed({Value(15.5), Value(17.8)}), listed({Value(20.0), Value(24.0)}), listed({Value(26.0), Value(26.4)}), listed({Value(32.0), Value(24.0)}), listed({Value(36.5), Value(17.8)})}), ({ const Value t106177 = P16_52509; ({ const Value t106178[] = {G.LEAD_570}; invoke(t106177, NM(284), SITE(70329), t106178, uint32_t(1)); }); })}; invoke(t106175, NM(280), SITE(70330), t106176, uint32_t(2)); }); });
(void)({ const Value t106179[] = {P16_52509, Value(18.6), Value(7.0), Value(5.0), Value(3.2), Value(1.7), Value(4.6), add(s2_52511, Value(3.0))}; call(G.win_576, undefined, t106179, uint32_t(8)); });
(void)({ const Value t106180 = P16_52509; ({ const Value t106181[] = {listed({listed({listed({Value(16.0), Value(15.4)}), listed({Value(36.0), Value(15.4)})}), listed({listed({Value(17.0), Value(13.6)}), listed({Value(35.0), Value(13.6)})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P16_52509, NM(270), SITE(70331))))))}; invoke(t106180, NM(281), SITE(70332), t106181, uint32_t(3)); }); });
return undefined;
}
// function 14044
Value w7767(const Call& c) { (void)c;   const Value i_52973 = c.fn->held_()[0];  const Value t107412 = listOf(c[0]); Value s2_52975 = element(t107412, 1.0); 
return ({ const Value t107413 = s2_52975; ({ const Value t107414[] = {get(i_52973, NM(409), SITE(71110))}; invoke(t107413, NM(58), SITE(71111), t107414, uint32_t(1)); }); });
}
// function 14364
Value w7838(const Call& c) { (void)c;   const Value x_53226 = c.fn->held_()[0];  Value y_53229 = c[0]; 
return listed({listed({x_53226, y_53229}), listed({add(x_53226, Value(3.6)), y_53229})});
}
// roof 14372
Value w7839(const Call& c) { Globals& G = *now_; (void)c;     Value K_53231 = c[0]; Value i_53232 = c[1]; Value B13_53233 = c[2]; Value T5_53234 = c[3]; Value box10_53235 = c[4]; 
Value W9_53236 = G.FAMILY_647; Value P16_53237 = get(T5_53234, NM(797), SITE(71518)); Value N8_53238 = ({ const Value t108120[] = {add(get(W9_53236, NM(1020), SITE(71519)), Value(6.4))}; call(box10_53235, undefined, t108120, uint32_t(1)); }); Value F7_53239 = ({ const Value t108121[] = {add(get(W9_53236, NM(1021), SITE(71520)), Value(6.4))}; call(box10_53235, undefined, t108121, uint32_t(1)); }); Value y_53240 = ({ const Value t108122 = W9_53236; ({ const Value t108123[] = {get(W9_53236, NM(1020), SITE(71521))}; invoke(t108122, NM(209), SITE(71522), t108123, uint32_t(1)); }); }); Value v_53241 = ({ const Value t108124 = W9_53236; ({ const Value t108125[] = {get(W9_53236, NM(1021), SITE(71523))}; invoke(t108124, NM(209), SITE(71524), t108125, uint32_t(1)); }); }); const Value t108126 = K_53231; needObject(t108126); Value c2_53242 = get(t108126, NM(167), SITE(71525));
(void)f7840(y_53240, v_53241, ({ const Value t108127[] = {K_53231, P16_53237, listed({Value(190.0), Value(186.0), Value(172.0)})}; call(G.below_689, undefined, t108127, uint32_t(3)); }), c2_53242, N8_53238, W9_53236, F7_53239);
if (({ Value t108132 = ({ const Value t108128 = N8_53238; ({ const Value t108129[] = {add(y_53240, get(W9_53236, NM(160), SITE(71526)))}; invoke(t108128, NM(276), SITE(71527), t108129, uint32_t(1)); }); }); less(t108132, ({ const Value t108130 = F7_53239; ({ const Value t108131[] = {add(v_53241, get(W9_53236, NM(160), SITE(71528)))}; invoke(t108130, NM(276), SITE(71529), t108131, uint32_t(1)); }); }), 1); })) {
(void)({ Value t108136 = add(y_53240, get(W9_53236, NM(160), SITE(71530))); Value t108137 = add(v_53241, get(W9_53236, NM(160), SITE(71531))); f7840(t108136, t108137, ({ const Value t108133 = K_53231; ({ const Value t108134[] = {({ const Value t108135[] = {listed({Value(214.0), Value(208.0), Value(190.0)})}; call(P16_53237, undefined, t108135, uint32_t(1)); })}; invoke(t108133, NM(268), SITE(71532), t108134, uint32_t(1)); }); }), c2_53242, N8_53238, W9_53236, F7_53239); });
}
(void)({ const Value t108138 = N8_53238; ({ const Value t108139[] = {get(W9_53236, NM(134), SITE(71533)), y_53240, Value(({ Value t108140 = get(W9_53236, NM(135), SITE(71534)); (num(t108140) - num(get(W9_53236, NM(134), SITE(71535)))); })), get(W9_53236, NM(160), SITE(71536)), ({ const Value t108141[] = {get(T5_53234, NM(1014), SITE(71537))}; call(P16_53237, undefined, t108141, uint32_t(1)); })}; invoke(t108138, NM(250), SITE(71538), t108139, uint32_t(5)); }); });
(void)({ const Value t108142[] = {K_53231, N8_53238, T5_53234, add(get(W9_53236, NM(134), SITE(71539)), Value(0.3)), Value((num(y_53240) - 0.1)), Value(3.7), Value(0.44)}; call(G.shine_688, undefined, t108142, uint32_t(7)); });
(void)({ const Value t108143 = N8_53238; ({ const Value t108144[] = {TX(156), add(get(W9_53236, NM(134), SITE(71540)), Value(2.15)), add(y_53240, Value(0.01)), ({ const Value t108145[] = {TX(156), Value(3.4), Value(0.34)}; call(G.fitOf_371, undefined, t108145, uint32_t(3)); }), ({ const Value t108146 = K_53231; ({ const Value t108147[] = {(less(get(get(K_53231, NM(198), SITE(71543)), NM(230), SITE(71544)), Value(0.3), 1) ? get(T5_53234, NM(1014), SITE(71541)) : ({ const Value t108148[] = {get(T5_53234, NM(1014), SITE(71542))}; call(P16_53237, undefined, t108148, uint32_t(1)); }))}; invoke(t108146, NM(268), SITE(71545), t108147, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t108143, NM(39), SITE(71546), t108144, uint32_t(7)); }); });
return undefined;
}
// lorries 14501
Value w7861(const Call& c) { (void)c;     Value K_53328 = c[0]; Value i_53329 = c[1]; Value T5_53330 = c[2]; 
Value P16_53331 = f140(K_53328, T5_53330, undefined); const Value t108424 = K_53328; needObject(t108424); Value L3_53332 = get(t108424, NM(198), SITE(71710)); bool dusk5_53333 = less(get(L3_53332, NM(230), SITE(71711)), Value(0.1), 1); Value C6_53334 = listed({listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(226.0), Value(226.0), Value(218.0)}), listed({Value(52.0), Value(88.0), Value(140.0)}), listed({Value(214.0), Value(160.0), Value(52.0)}), listed({Value(60.0), Value(116.0), Value(92.0)}), listed({Value(196.0), Value(196.0), Value(190.0)}), listed({Value(122.0), Value(62.0), Value(96.0)}), listed({Value(208.0), Value(104.0), Value(48.0)})});
{ double e_53335 = 0.0;
for (; (e_53335 < 7.0); (e_53335 = (e_53335 + 1.0))) {
{
double x_53336 = ((-13.6) + (e_53335 * 3.9)); Value q2_53337 = element(C6_53334, Jmod(num(({ double t108426 = (e_53335 * 3.0); add(Value(t108426), get(i_53329, NM(144), SITE(71712))); })), 8.0)); double sleeps_53338 = Jmod(num(({ double t108427 = e_53335; add(Value(t108427), get(i_53329, NM(144), SITE(71713))); })), 3.0);
(void)({ const Value t108428 = P16_53331; ({ const Value t108429[] = {Value(x_53336), Value(0.2), Value(2.5), Value(3.8), q2_53337}; invoke(t108428, NM(84), SITE(71714), t108429, uint32_t(5)); }); });
(void)({ const Value t108430 = P16_53331; ({ const Value t108431[] = {Value((x_53336 + 0.1)), Value(1.75), Value(2.3), Value(0.95), (truthy(sleeps_53338) ? ({ const Value t108432 = K_53328; ({ const Value t108433[] = {({ const Value t108434 = K_53328; ({ const Value t108435[] = {({ const Value t108436 = L3_53332; ({ const Value t108437[] = {listed({Value(120.0), Value(96.0), Value(84.0)})}; invoke(t108436, NM(302), SITE(71715), t108437, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(120.0)}), Value((0.8 * num(({ const Value t108438 = L3_53332; ({ const Value t108439[] = {Value((0.3 + (0.1 * e_53335))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t108438, NM(81), SITE(71716), t108439, uint32_t(4)); }); }))))}; invoke(t108434, NM(269), SITE(71717), t108435, uint32_t(3)); }); })}; invoke(t108432, NM(268), SITE(71718), t108433, uint32_t(1)); }); }) : listed({Value(44.0), Value(56.0), Value(64.0)})), Value(false)}; invoke(t108430, NM(84), SITE(71719), t108431, uint32_t(6)); }); });
(void)({ const Value t108440 = P16_53331; ({ const Value t108441[] = {Value((x_53336 + 0.1)), Value(2.62), Value(2.3), Value(0.22), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(false)}; invoke(t108440, NM(84), SITE(71720), t108441, uint32_t(6)); }); });
(void)({ const Value t108442 = P16_53331; ({ const Value t108443[] = {Value((x_53336 + 0.3)), Value(0.75), Value(1.9), Value(0.75), listed({Value(54.0), Value(58.0), Value(62.0)}), Value(false)}; invoke(t108442, NM(84), SITE(71721), t108443, uint32_t(6)); }); });
(void)({ const Value t108444 = P16_53331; ({ const Value t108445[] = {Value(x_53336), Value(0.2), Value(2.5), Value(0.42), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(false)}; invoke(t108444, NM(84), SITE(71722), t108445, uint32_t(6)); }); });
for (Walk t108446(listed({Value(0.15), Value(1.95)})); t108446.next();) { Value u_53339 = t108446.now();
(void)({ const Value t108447 = P16_53331; ({ const Value t108448[] = {add(Value(x_53336), u_53339), Value(0.72), Value(0.4), Value(0.24), listed({Value(232.0), Value(228.0), Value(206.0)}), Value(false)}; invoke(t108447, NM(84), SITE(71723), t108448, uint32_t(6)); }); });
}
for (Walk t108449(listed({Value(0.05), Value(2.0)})); t108449.next();) { Value u_53340 = t108449.now();
(void)({ const Value t108450 = P16_53331; ({ const Value t108451[] = {add(Value(x_53336), u_53340), Value(0.0), Value(0.45), Value(0.5), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(false)}; invoke(t108450, NM(84), SITE(71724), t108451, uint32_t(6)); }); });
}
for (Walk t108452(listed({Value((-0.22)), Value(2.5)})); t108452.next();) { Value u_53341 = t108452.now();
(void)({ const Value t108453 = P16_53331; ({ const Value t108454[] = {add(Value(x_53336), u_53341), Value(1.75), Value(0.22), Value(0.7), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(false)}; invoke(t108453, NM(84), SITE(71725), t108454, uint32_t(6)); }); });
}
if (dusk5_53333) {
for (Walk t108455(listed({Value(0.2), Value(2.3)})); t108455.next();) { Value u_53342 = t108455.now();
(void)({ const Value t108456 = P16_53331; ({ const Value t108457[] = {add(Value(x_53336), u_53342), Value(3.8), Value(0.7), listed({Value(255.0), Value(176.0), Value(70.0)}), Value(0.7), Value(0.1)}; invoke(t108456, NM(292), SITE(71726), t108457, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// veil4 15231
Value f7927(double a2_53695, double b0_53696, double b1_53697, double w0_53698, double w1_53699, Value c2_53647, Value X_53651, Value r_53653, Value m3_53650, Value y_53652) { Globals& G = *now_; 
(void)({ const Value t109321 = c2_53647; invoke(t109321, NM(186), SITE(72332), nullptr, uint32_t(0)); });
{ double e_53700 = 0.0;
for (; (e_53700 <= 6.0); (e_53700 = (e_53700 + 1.0))) {
{
double u_53701 = (e_53700 / 6.0);
(void)({ const Value t109323 = c2_53647; ({ const Value t109324[] = {add(X_53651, Value(((((a2_53695 - (w0_53698 / 2.0)) - (((w1_53699 - w0_53698) / 2.0) * u_53701)) - (0.5 * num(({ const Value t109325[] = {Value(50.0), Value(e_53700)}; call(r_53653, undefined, t109325, uint32_t(2)); })))) * num(m3_53650)))), Value((num(y_53652) - (num(({ const Value t109326[] = {Value(b0_53696), Value(b1_53697), Value(u_53701)}; call(G.mix3_257, undefined, t109326, uint32_t(3)); })) * num(m3_53650))))}; invoke(t109323, NM(192), SITE(72333), t109324, uint32_t(2)); }); });
}
} }
{ double e_53702 = 6.0;
for (; (e_53702 >= 0.0); (e_53702 = (e_53702 - 1.0))) {
{
double u_53703 = (e_53702 / 6.0);
(void)({ const Value t109328 = c2_53647; ({ const Value t109329[] = {add(X_53651, Value(((((a2_53695 + (w0_53698 / 2.0)) + (((w1_53699 - w0_53698) / 2.0) * u_53703)) + (0.5 * num(({ const Value t109330[] = {Value(51.0), Value(e_53702)}; call(r_53653, undefined, t109330, uint32_t(2)); })))) * num(m3_53650)))), Value((num(y_53652) - (num(({ const Value t109331[] = {Value(b0_53696), Value(b1_53697), Value(u_53703)}; call(G.mix3_257, undefined, t109331, uint32_t(3)); })) * num(m3_53650))))}; invoke(t109328, NM(192), SITE(72334), t109329, uint32_t(2)); }); });
}
} }
(void)({ const Value t109332 = c2_53647; invoke(t109332, NM(191), SITE(72335), nullptr, uint32_t(0)); });
(void)({ const Value t109333 = c2_53647; invoke(t109333, NM(188), SITE(72336), nullptr, uint32_t(0)); });
return undefined;
}
// cooling 16697
Value w7999(const Call& c) { Globals& G = *now_; (void)c;     Value K_54274 = c[0]; Value i_54275 = c[1]; Value T5_54276 = c[2]; 
Value P16_54277 = f140(K_54274, T5_54276, made(SHAPE(231), {Value((less(({ const Value t111203 = T5_54276; ({ const Value t111204[] = {Value(1.0)}; invoke(t111203, NM(165), SITE(73743), t111204, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double n3_54278 = (2.0 + double(i32((num(({ const Value t111205 = T5_54276; ({ const Value t111206[] = {Value(2.0)}; invoke(t111205, NM(165), SITE(73744), t111206, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
(void)({ const Value t111207 = P16_54277; ({ const Value t111208[] = {Value(30.0), Value(0.0), Value(44.0), Value(78.0), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t111207, NM(84), SITE(73745), t111208, uint32_t(5)); }); });
(void)({ const Value t111209 = P16_54277; ({ const Value t111210[] = {Value(62.0), Value(0.0), Value(12.0), Value(78.0), Value(0.14)}; invoke(t111209, NM(286), SITE(73746), t111210, uint32_t(5)); }); });
(void)({ const Value t111211 = P16_54277; ({ const Value t111212[] = {Value(74.0), Value(0.0), Value(60.0), Value(34.0), listed({Value(132.0), Value(142.0), Value(148.0)})}; invoke(t111211, NM(84), SITE(73747), t111212, uint32_t(5)); }); });
(void)({ const Value t111213 = P16_54277; ({ const Value t111214[] = {Value(34.0), Value(8.0), Value(5.0), Value(8.0), Value(8.0), Value(8.0), Value(3.0), Value(2.0), get(i_54275, NM(144), SITE(73748)), made(SHAPE(1294), {Value(0.4)})}; invoke(t111213, NM(289), SITE(73749), t111214, uint32_t(10)); }); });
(void)({ const Value t111215[] = {P16_54277, Value(24.0), Value(176.0), Value(10.0)}; call(G.chimney_729, undefined, t111215, uint32_t(4)); });
{ double e_54279 = 0.0;
for (; (e_54279 < n3_54278); (e_54279 = (e_54279 + 1.0))) {
(void)({ const Value t111217[] = {P16_54277, Value(((-46.0) - (e_54279 * 104.0))), Value(92.0), Value((128.0 + (16.0 * num(({ const Value t111218 = T5_54276; ({ const Value t111219[] = {Value(3.0)}; invoke(t111218, NM(165), SITE(73750), t111219, uint32_t(1)); }); }))))), ({ Value t111220 = get(i_54275, NM(144), SITE(73751)); add(t111220, Value(e_54279)); }), Value(0.5)}; call(G.cooling_728, undefined, t111217, uint32_t(6)); });
} }
(void)({ const Value t111221 = P16_54277; ({ const Value t111222[] = {Value(134.0), Value(6.0), Value(210.0), Value(2.0), Value(5.0), listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t111221, NM(282), SITE(73752), t111222, uint32_t(6)); }); });
(void)({ const Value t111223 = P16_54277; ({ const Value t111224[] = {listed({listed({Value(206.0), Value((-2.0))}), listed({Value(232.0), Value(14.0)}), listed({Value(264.0), Value((-2.0))})}), listed({Value(52.0), Value(50.0), Value(50.0)})}; invoke(t111223, NM(280), SITE(73753), t111224, uint32_t(2)); }); });
return undefined;
}
// function 17771
Value w8066(const Call& c) { (void)c;     Value a2_54879 = c[0]; 
return listed({listed({a2_54879, Value(0.0)}), listed({a2_54879, Value(7.0)})});
}
// kindsOf 21678
Value w8338(const Call& c) { Globals& G = *now_; (void)c;     Value i_56165 = c[0]; 
return ({ const Value t115968 = G.kinds_897; const Value t115969 = i_56165; Value t115967 = element(t115968, t115969); if (t115967.none()) { t115967 = ({ const Value t115970 = global(NM(51), SITE(76553)); ({ const Value t115971[] = {({ const Value t115977 = ({ const Value t115975 = ({ const Value t115973 = ({ const Value t115972 = element(G.KIND6_896, i_56165); truthy(t115972) ? t115972 : TX(2); }); ({ const Value t115974[] = {regex(TX(341), "")}; invoke(t115973, NM(20), SITE(76554), t115974, uint32_t(1)); }); }); ({ const Value t115976[] = {global(NM(536), SITE(76555))}; invoke(t115975, NM(53), SITE(76556), t115976, uint32_t(1)); }); }); ({ const Value t115978[] = {Value(function(w8339, "", 1, {i_56165}, 2))}; invoke(t115977, NM(16), SITE(76557), t115978, uint32_t(1)); }); })}; invoke(t115970, NM(646), SITE(76558), t115971, uint32_t(1)); }); }); put(t115968, t115969, t115967); } t115967; });
}
// function 22522
Value w8355(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_56219 = c.fn->held_()[0];  Value x_56220 = c[0]; 
double i_56221 = 0.0;
while ((({ double t116057 = i_56221; (t116057 < (num(lengthOf(P16_56219, SITE(76598))) - 2.0)); }) && less(x_56220, element(element(P16_56219, (i_56221 + 1.0)), 0.0), 1))) {
(i_56221 = (i_56221 + 1.0));
}
const Value t116058 = listOf(element(P16_56219, i_56221)); Value a2_56222 = element(t116058, 0.0); Value p_56223 = element(t116058, 1.0); const Value t116059 = listOf(element(P16_56219, (i_56221 + 1.0))); Value b_56224 = element(t116059, 0.0); Value q2_56225 = element(t116059, 1.0); Value t_56226 = ({ const Value t116060[] = {Value(({ double t116061 = (num(x_56220) - num(a2_56222)); (t116061 / (num(b_56224) - num(a2_56222))); }))}; call(G.clamp5_908, undefined, t116060, uint32_t(1)); });
return add(p_56223, Value(({ double t116062 = (((num(q2_56225) - num(p_56223)) * num(t_56226)) * num(t_56226)); (t116062 * (3.0 - (2.0 * num(t_56226)))); })));
}
// function 23123
Value w8380(const Call& c) { Globals& G = *now_; (void)c;     const Value t116345 = listOf(c[0]); Value n3_56385 = element(t116345, 0.0); Value c2_56386 = element(t116345, 1.0); 
return made(SHAPE(1373), {n3_56385, c2_56386, G.SILVER_922, TX(6809)});
}
// HAT 26233
Value w8418(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t116640 = G.hat_979; if (t116640.none()) { t116640 = ({ const Value t116641[] = {TX(6880)}; call(G.make3_973, undefined, t116641, uint32_t(1)); }); G.hat_979 = t116640; } t116640; });
}
// function 26399
Value w8449(const Call& c) { (void)c;     Value t_56598 = c[0]; 
return ({ const Value t116809 = regex(TX(549), ""); ({ const Value t116810[] = {t_56598}; invoke(t116809, NM(88), SITE(76992), t116810, uint32_t(1)); }); });
}
// function 26426
Value w8469(const Call& c) { (void)c;   const Value open11_56638 = c.fn->held_()[0]; const Value t_56636 = c.fn->held_()[1]; const Value e_56631 = c.fn->held_()[2]; const double ux_56634 = num(c.fn->held_()[3]); const double uy_56635 = num(c.fn->held_()[4]);  Value k_56654 = c[0]; 
return f602(glue({f8468(5.0, (num(k_56654) * 2.6), 1.7, t_56636, e_56631, ux_56634, uy_56635), TX(249), ({ double t116920 = (5.0 + (9.0 * num(open11_56638))); f8468(t116920, (num(k_56654) * 4.4), 1.5, t_56636, e_56631, ux_56634, uy_56635); })}));
}
// glazed 27859
Value w8474(const Call& c) { (void)c;     Value q2_56665 = c[0]; 
return ({ const Value t116933 = ({ const Value t116931 = get(q2_56665, NM(135), SITE(77046)); !truthy(t116931) ? t116931 : Value(!truthy(get(q2_56665, NM(310), SITE(77047)))); }); !truthy(t116933) ? t116933 : ({ const Value t116932 = get(q2_56665, NM(271), SITE(77048)); truthy(t116932) ? t116932 : get(q2_56665, NM(671), SITE(77049)); }); });
}
// canoe 28265
Value w8503(const Call& c) { (void)c;     Value c2_56749 = c[0]; Value a2_56750 = c[1]; Value b_56751 = c[2]; Value y_56752 = c[3]; 
(void)({ const Value t117117 = c2_56749; ({ const Value t117118[] = {Value((num(a2_56750) - 0.7)), add(y_56752, Value(0.42))}; invoke(t117117, NM(193), SITE(77134), t117118, uint32_t(2)); }); });
(void)({ const Value t117119 = c2_56749; ({ const Value t117120[] = {Value((num(add(a2_56750, b_56751)) / 2.0)), Value((num(y_56752) - 0.12)), add(b_56751, Value(0.8)), add(y_56752, Value(0.42))}; invoke(t117119, NM(248), SITE(77135), t117120, uint32_t(4)); }); });
(void)({ const Value t117121 = c2_56749; ({ const Value t117122[] = {Value((num(add(a2_56750, b_56751)) / 2.0)), add(y_56752, Value(0.3)), Value((num(a2_56750) - 0.7)), add(y_56752, Value(0.42))}; invoke(t117121, NM(248), SITE(77136), t117122, uint32_t(4)); }); });
return Value(true);
}
// do 28962
Value w8529(const Call& c) { (void)c;   const double n3_56837 = num(c.fn->held_()[0]); const Value T5_56833 = c.fn->held_()[1];  Value q2_56841 = c[0]; 
(void)({ const double t117396 = n3_56837; set(q2_56841, NM(2772), Value(t117396), SITE(77417)); t117396; });
(void)({ const double t117397 = 0.0; set(q2_56841, NM(2773), Value(t117397), SITE(77418)); t117397; });
if (truthy(({ const Value t117401 = ({ const Value t117398 = get(T5_56833, NM(633), SITE(77419)); !truthy(t117398) ? t117398 : Value(equal(get(q2_56841, NM(553), SITE(77420)), Value(0.0))); }); !truthy(t117401) ? t117401 : Value(!truthy(get(({ const Value t117399 = get(T5_56833, NM(120), SITE(77421)); ({ const Value t117400[] = {get(q2_56841, NM(78), SITE(77422))}; invoke(t117399, NM(54), SITE(77423), t117400, uint32_t(1)); }); }), NM(487), SITE(77424)))); }))) {
(void)({ const double t117402 = n3_56837; set(q2_56841, NM(2309), Value(t117402), SITE(77425)); t117402; });
}
return undefined;
}
// function 29695
Value w8587(const Call& c) { (void)c;   const Value S37_57071 = c.fn->held_()[0]; const Value T5_57068 = c.fn->held_()[1];  Value o_57079 = c[0]; 
return ({ const Value t118075 = ({ const Value t118072 = ({ const Value t118069 = get(o_57079, NM(1051), SITE(78126)); !truthy(t118069) ? t118069 : Value(!truthy(get(o_57079, NM(557), SITE(78127)))); }); !truthy(t118072) ? t118072 : Value(!truthy(({ const Value t118070 = S37_57071; ({ const Value t118071[] = {o_57079}; invoke(t118070, NM(58), SITE(78128), t118071, uint32_t(1)); }); }))); }); !truthy(t118075) ? t118075 : Value(({ double t118074 = std::fabs(({ Value t118073 = get(o_57079, NM(78), SITE(78129)); (num(t118073) - num(get(T5_57068, NM(78), SITE(78130)))); })); (t118074 < f8586(o_57079)); })); });
}
// react 31198
Value w8736(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_57887 = c[0]; Value s2_57888 = c[1]; Value v_57889 = c[2]; Value N8_57890 = c[3]; 
Value T5_57891 = get(self, NM(566), SITE(80151)); Value me_57892 = ({ const Value t120025 = self; ({ const Value t120026[] = {get(T5_57891, NM(585), SITE(80152))}; invoke(t120025, NM(8), SITE(80153), t120026, uint32_t(1)); }); }); Value goal_57893 = ({ const Value t120027 = self; ({ const Value t120028[] = {get(self, NM(553), SITE(80154))}; invoke(t120027, NM(8), SITE(80155), t120028, uint32_t(1)); }); });
(void)({ const double t120029 = Jmax(0.0, (num(get(self, NM(2293), SITE(80156))) - num(dt_57887))); set(self, NM(2293), Value(t120029), SITE(80157)); t120029; });
for (Walk t120030(get(T5_57891, NM(210), SITE(80158))); t120030.next();) { Value o_57896 = t120030.now();
if (((less(get(o_57896, NM(2839), SITE(80159)), Value(0.0), 1) && less(get(o_57896, NM(152), SITE(80160)), Value(0.0), 1)) && !truthy(get(o_57896, NM(557), SITE(80161))))) {
{
for (Walk t120031(get(T5_57891, NM(210), SITE(80162))); t120031.next();) { Value q2_57897 = t120031.now();
if (((((((!equal(q2_57897, o_57896) && less(get(q2_57897, NM(152), SITE(80163)), Value(0.0), 1)) && !truthy(get(q2_57897, NM(557), SITE(80164)))) && ({ Value t120032 = get(q2_57897, NM(78), SITE(80165)); less(t120032, get(o_57896, NM(78), SITE(80166)), 1); })) && (std::fabs(({ Value t120033 = get(q2_57897, NM(54), SITE(80167)); (num(t120033) - num(get(o_57896, NM(54), SITE(80168)))); })) < 0.58)) && ({ double t120038 = ({ double t120036 = ({ Value t120034 = get(q2_57897, NM(78), SITE(80169)); (num(t120034) - num(get(o_57896, NM(78), SITE(80170)))); }); (t120036 - (num(({ Value t120035 = get(q2_57897, NM(59), SITE(80171)); add(t120035, get(o_57896, NM(59), SITE(80172))); })) / 2.0)); }); (t120038 < (5.0 + (Jmax(0.0, ({ Value t120037 = get(o_57896, NM(194), SITE(80173)); (num(t120037) - num(get(q2_57897, NM(194), SITE(80174)))); })) * 2.4))); })) && !less(get(q2_57897, NM(2839), SITE(80175)), Value(0.3), 1))) {
(void)({ const Value t120039 = add(get(o_57896, NM(2839), SITE(80176)), Value(0.4)); set(q2_57897, NM(2839), t120039, SITE(80177)); t120039; });
}
}
}
}
}
bool shut3_57894 = (equal(N8_57890, Value(1.0)) && !truthy(({ const Value t120040 = self; ({ const Value t120041[] = {add(s2_57888, Value((num(v_57889) * 1.5)))}; invoke(t120040, NM(576), SITE(80178), t120041, uint32_t(1)); }); })));
bool shoved_57895 = false;
for (Walk t120042(get(T5_57891, NM(210), SITE(80179))); t120042.next();) { Value o_57898 = t120042.now();
{
if (truthy(({ const Value t120044 = get(o_57898, NM(557), SITE(80180)); truthy(t120044) ? t120044 : ({ const Value t120043 = get(o_57898, NM(746), SITE(80181)); !truthy(t120043) ? t120043 : Value(less(get(o_57898, NM(152), SITE(80182)), Value(0.0), 1)); }); }))) {
continue;
}
double d_57899 = (num(get(o_57898, NM(78), SITE(80183))) - num(s2_57888)); double half6_57900 = (num(({ Value t120045 = get(o_57898, NM(59), SITE(80184)); add(t120045, get(T5_57891, NM(59), SITE(80185))); })) / 2.0); double g_57901 = (std::fabs(d_57899) - half6_57900);
if ((g_57901 > 700.0)) {
continue;
}
Value NEAR6_57902 = ({ const Value t120046 = self; ({ const Value t120047[] = {o_57898}; invoke(t120046, NM(224), SITE(80186), t120047, uint32_t(1)); }); });
if (less(get(o_57898, NM(152), SITE(80187)), Value(0.0), 1)) {
{
double lat2_57903 = std::fabs((num(get(o_57898, NM(54), SITE(80188))) - num(me_57892))); bool path4_57904 = less(Value(Jmin(lat2_57903, std::fabs((num(get(o_57898, NM(54), SITE(80189))) - num(goal_57893))))), NEAR6_57902, 0); double rel_57905 = (num(v_57889) - num(get(o_57898, NM(194), SITE(80190))));
if (!path4_57904) {
{
(void)({ const double t120048 = 0.0; set(o_57898, NM(2839), Value(t120048), SITE(80191)); t120048; });
if (({ Value t120049 = get(o_57898, NM(2829), SITE(80192)); !equal(t120049, ({ 0.0; undefined; })); })) {
{
Value low9_57909 = ((less(get(o_57898, NM(553), SITE(80197)), Value(0.0), 1) && (d_57899 > 0.0)) ? Value(({ Value t120051 = get(o_57898, NM(2829), SITE(80193)); Jmax(num(t120051), ({ Value t120050 = get(o_57898, NM(2386), SITE(80194)); Jmin(num(t120050), num(get(o_57898, NM(194), SITE(80195)))); })); })) : get(o_57898, NM(2829), SITE(80196)));
(void)({ const double t120053 = Jmax(num(low9_57909), ({ Value t120052 = get(o_57898, NM(194), SITE(80198)); (num(t120052) - (((d_57899 < 0.0) ? 22.0 : 10.0) * num(dt_57887))); })); set(o_57898, NM(194), Value(t120053), SITE(80199)); t120053; });
if (less(get(o_57898, NM(194), SITE(80200)), low9_57909, 2)) {
(void)({ const Value t120054 = ({ 0.0; undefined; }); set(o_57898, NM(2829), t120054, SITE(80201)); t120054; });
}
}
}
}
}
if (((((({ Value t120055 = get(o_57898, NM(2806), SITE(80202)); !equal(t120055, ({ 0.0; undefined; })); }) && (d_57899 > 0.0)) && less(Value(lat2_57903), add(NEAR6_57902, Value(0.1)), 0)) && less(get(o_57898, NM(194), SITE(80203)), Value(9.0), 0)) && (rel_57905 > 3.0))) {
(void)({ const Value t120056 = o_57898; const Value t120058 = get(t120056, NM(194), SITE(80204)); const Value t120059 = add(t120058, Value(((((g_57901 > 14.0) || (lat2_57903 > 0.3)) ? 6.0 : 4.0) * num(dt_57887)))); set(t120056, NM(194), t120059, SITE(80205)); t120059; });
}
double t0_57906 = ((g_57901 < 0.0) ? 0.0 : ((rel_57905 > 0.3) ? (g_57901 / rel_57905) : 99.0));
if (less(get(o_57898, NM(2839), SITE(80206)), Value(0.0), 1)) {
{
(void)({ const Value t120060 = o_57898; const Value t120062 = get(t120060, NM(2839), SITE(80207)); const double t120063 = (num(t120062) - num(dt_57887)); set(t120060, NM(2839), Value(t120063), SITE(80208)); t120063; });
if ((({ Value t120064 = get(o_57898, NM(194), SITE(80209)); less(t120064, add(v_57889, Value(3.0)), 0); }) && !equal(get(o_57898, NM(87), SITE(80210)), TX(2065)))) {
(void)({ const Value t120065 = o_57898; const Value t120067 = get(t120065, NM(194), SITE(80211)); const Value t120068 = add(t120067, Value(((truthy(({ const Value t120069 = get(o_57898, NM(2854), SITE(80214)); !truthy(t120069) ? t120069 : Value((t0_57906 > 1.0)); })) ? (2.4 + (less(get(o_57898, NM(134), SITE(80213)), Value(0.0), 0) ? (-num(get(o_57898, NM(134), SITE(80212)))) : 0.0)) : (shut3_57894 ? 11.0 : 6.5)) * num(dt_57887)))); set(t120065, NM(194), t120068, SITE(80215)); t120068; });
}
}
} else {
(void)({ const bool t120070 = false; set(o_57898, NM(2854), Value(t120070), SITE(80216)); t120070; });
}
double t_57907 = ((g_57901 < 0.0) ? 0.0 : ((rel_57905 > 0.3) ? (g_57901 / rel_57905) : 99.0)); double far7_57908 = Jmin(1.5, ((2.0 * half6_57900) / Jmax(1.0, rel_57905)));
if (((({ Value t120071 = get(o_57898, NM(2806), SITE(80217)); !equal(t120071, ({ 0.0; undefined; })); }) && (d_57899 > (-half6_57900))) && (t_57907 < 2.8))) {
{
Value B13_57910 = ({ const Value t120072 = self; ({ const Value t120073[] = {Value(t_57907), Value((t_57907 + far7_57908)), o_57898}; invoke(t120072, NM(1208), SITE(80218), t120073, uint32_t(3)); }); }); Value z_57911 = ({ const Value t120074 = get(T5_57891, NM(4), SITE(80219)); ({ const Value t120075[] = {get(o_57898, NM(78), SITE(80220)), get(o_57898, NM(2806), SITE(80221)), Value(1.0)}; invoke(t120074, NM(146), SITE(80222), t120075, uint32_t(3)); }); });
if (truthy(({ const Value t120079 = ({ const Value t120076 = self; ({ const Value t120077[] = {o_57898, B13_57910, z_57911, Value(0.05)}; invoke(t120076, NM(1902), SITE(80223), t120077, uint32_t(4)); }); }); !truthy(t120079) ? t120079 : Value(!({ Value t120078 = get(o_57898, NM(1672), SITE(80224)); less(t120078, get(T5_57891, NM(161), SITE(80225)), 1); })); }))) {
{
Value r_57912 = ({ const Value t120080 = self; ({ const Value t120081[] = {o_57898, Value(t_57907), B13_57910, Value(Jmin(9.0, ((t_57907 + far7_57908) + 1.5)))}; invoke(t120080, NM(120), SITE(80226), t120081, uint32_t(4)); }); });
if (truthy(r_57912)) {
{
(void)({ const Value t120082 = add(get(T5_57891, NM(161), SITE(80227)), Value(0.25)); set(o_57898, NM(1672), t120082, SITE(80228)); t120082; });
(void)({ const Value t120083 = self; ({ const Value t120084[] = {o_57898, r_57912, Value(t_57907), (truthy(get(r_57912, NM(710), SITE(80229))) ? TX(6928) : TX(1299))}; invoke(t120083, NM(2850), SITE(80230), t120084, uint32_t(4)); }); });
}
}
}
}
}
}
if ((({ Value t120085 = get(o_57898, NM(2806), SITE(80231)); !equal(t120085, ({ 0.0; undefined; })); }) && ({ Value t120086 = get(o_57898, NM(2806), SITE(80232)); less(t120086, Value((num(get(get(T5_57891, NM(501), SITE(80233)), NM(153), SITE(80234))) - 0.7)), 1); }))) {
(void)({ const Value t120087 = self; ({ const Value t120088[] = {o_57898, me_57892}; invoke(t120087, NM(464), SITE(80235), t120088, uint32_t(2)); }); });
}
if (({ Value t120089 = get(o_57898, NM(2806), SITE(80236)); !equal(t120089, ({ 0.0; undefined; })); })) {
{
if (((((g_57901 > 1.0) && ({ Value t120090 = get(o_57898, NM(2807), SITE(80237)); less(t120090, get(T5_57891, NM(161), SITE(80238)), 1); })) && equal(({ Value t120092; t120092 = ({ const Value t120093 = get(get(T5_57891, NM(984), SITE(80239)), NM(1762), SITE(80240)); if (t120093.none()) goto L120091; get(t120093, NM(1341), SITE(80241)); }); L120091: t120092; }), o_57898)) && ({ Value t120094 = get(o_57898, NM(54), SITE(80242)); less(t120094, add(get(get(T5_57891, NM(501), SITE(80243)), NM(153), SITE(80244)), Value(0.15)), 0); }))) {
continue;
}
if ((((d_57899 > ((-half6_57900) - 1.0)) && (((d_57899 < (half6_57900 + 5.0)) || ((rel_57905 > 0.0) && (t_57907 < 2.6))) || ({ Value t120095 = get(o_57898, NM(2855), SITE(80245)); less(t120095, get(T5_57891, NM(161), SITE(80246)), 1); }))) || (less(v_57889, Value((-0.3)), 0) && (d_57899 < (half6_57900 + 2.0))))) {
(void)({ const Value t120096 = get(T5_57891, NM(984), SITE(80247)); ({ const Value t120097[] = {o_57898, get(o_57898, NM(2806), SITE(80248)), Value(0.7), Value(true)}; invoke(t120096, NM(2074), SITE(80249), t120097, uint32_t(4)); }); });
} else {
(void)({ const Value t120098 = self; ({ const Value t120099[] = {o_57898}; invoke(t120098, NM(481), SITE(80250), t120099, uint32_t(1)); }); });
}
}
}
if (((((d_57899 < 0.0) && path4_57904) && less(v_57889, Value((-0.3)), 0)) && ({ Value t120100 = get(o_57898, NM(2806), SITE(80251)); equal(t120100, ({ 0.0; undefined; })); }))) {
{
double u_57913 = (num(get(o_57898, NM(194), SITE(80252))) - num(v_57889)); double tb_57914 = (g_57901 / Jmax(0.5, u_57913));
if (less(Value(tb_57914), add(Value(4.0), ({ const Value t120101[] = {o_57898}; call(G.tailOf_1146, undefined, t120101, uint32_t(1)); })), 0)) {
(void)({ const Value t120102 = self; ({ const Value t120103[] = {o_57898, Value(tb_57914), ({ const Value t120104 = self; ({ const Value t120105[] = {Value(Jmin(tb_57914, 4.0)), Value((tb_57914 + ((2.0 * half6_57900) / Jmax(1.0, u_57913)))), o_57898}; invoke(t120104, NM(1208), SITE(80253), t120105, uint32_t(3)); }); }), Value(g_57901), Value(u_57913)}; invoke(t120102, NM(2856), SITE(80254), t120103, uint32_t(5)); }); });
}
}
}
if (((((((((d_57899 > 0.0) && path4_57904) && less(v_57889, Value(3.0), 1)) && less(v_57889, Value(24.0), 0)) && ({ Value t120106 = get(o_57898, NM(2806), SITE(80255)); equal(t120106, ({ 0.0; undefined; })); })) && !equal(get(o_57898, NM(87), SITE(80256)), TX(2065))) && (g_57901 < ((num(v_57889) * 2.3) + 3.0))) && (rel_57905 > (-1.5)))) {
{
(void)({ const Value t120109 = ({ Value t120108 = ({ const Value t120107 = get(o_57898, NM(2857), SITE(80257)); truthy(t120107) ? t120107 : Value(0.0); }); add(t120108, Value((num(dt_57887) * ((g_57901 < ((num(v_57889) * 0.9) + 2.0)) ? 1.0 : 0.55)))); }); set(o_57898, NM(2857), t120109, SITE(80258)); t120109; });
if (((({ Value t120113 = get(o_57898, NM(2857), SITE(80259)); less(t120113, ({ const Value t120111 = o_57898; Value t120110 = get(t120111, NM(2858), SITE(80260)); if (t120110.none()) { t120110 = Value((3.5 + (3.0 * num(({ const Value t120112 = T5_57891; invoke(t120112, NM(1308), SITE(80262), nullptr, uint32_t(0)); }))))); set(t120111, NM(2858), t120110, SITE(80261)); } t120110; }), 1); }) && !({ Value t120114 = get(o_57898, NM(2849), SITE(80263)); less(t120114, get(T5_57891, NM(161), SITE(80264)), 1); })) && ({ Value t120119 = get(({ const Value t120115 = T5_57891; ({ const Value t120116[] = {o_57898, get(o_57898, NM(54), SITE(80265)), ({ const Value t120118 = self; Value t120117 = get(t120118, NM(165), SITE(80266)); if (!truthy(t120117)) { t120117 = Value(object()); set(t120118, NM(165), t120117, SITE(80267)); } t120117; })}; invoke(t120115, NM(130), SITE(80268), t120116, uint32_t(3)); }); }), NM(392), SITE(80269)); less(t120119, Value((25.0 + (2.0 * num(get(o_57898, NM(194), SITE(80270)))))), 1); }))) {
{
(void)({ const Value t120120 = add(get(T5_57891, NM(161), SITE(80271)), Value(0.7)); set(o_57898, NM(2849), t120120, SITE(80272)); t120120; });
Value B13_57915 = ({ const Value t120121 = self; ({ const Value t120122[] = {Value(1.0), Value(4.0), o_57898}; invoke(t120121, NM(1208), SITE(80273), t120122, uint32_t(3)); }); });
(void)({ const double t120123 = 1.0; set(get(self, NM(769), SITE(80274)), NM(918), Value(t120123), SITE(80275)); t120123; });
Value r_57916 = ({ const Value t120124 = self; ({ const Value t120125[] = {o_57898, Value(2.4), B13_57915, Value(7.0)}; invoke(t120124, NM(120), SITE(80276), t120125, uint32_t(4)); }); });
(void)({ const double t120126 = 0.0; set(get(self, NM(769), SITE(80277)), NM(918), Value(t120126), SITE(80278)); t120126; });
if (truthy(({ const Value t120128 = ({ const Value t120127 = r_57916; !truthy(t120127) ? t120127 : Value(!less(get(r_57916, NM(1004), SITE(80279)), Value(0.0), 1)); }); !truthy(t120128) ? t120128 : Value(!truthy(get(r_57916, NM(2836), SITE(80280)))); }))) {
{
(void)({ const double t120129 = 0.0; set(o_57898, NM(2857), Value(t120129), SITE(80281)); t120129; });
(void)({ const double t120130 = 0.0; set(o_57898, NM(2839), Value(t120130), SITE(80282)); t120130; });
(void)({ const Value t120131 = add(get(T5_57891, NM(161), SITE(80283)), Value(7.0)); set(o_57898, NM(2855), t120131, SITE(80284)); t120131; });
(void)({ const double t120132 = 7.0; set(o_57898, NM(2772), Value(t120132), SITE(80285)); t120132; });
(void)({ const Value t120133 = self; ({ const Value t120134[] = {o_57898, r_57916, Value(2.4), (truthy(get(r_57916, NM(710), SITE(80286))) ? TX(6928) : TX(1299))}; invoke(t120133, NM(2850), SITE(80287), t120134, uint32_t(4)); }); });
}
}
}
}
}
} else {
if (less(get(o_57898, NM(2857), SITE(80288)), Value(0.0), 1)) {
(void)({ const Value t120135 = o_57898; const Value t120137 = get(t120135, NM(2857), SITE(80289)); const double t120138 = (num(t120137) - num(dt_57887)); set(t120135, NM(2857), Value(t120138), SITE(80290)); t120138; });
}
}
if ((((d_57899 > 0.0) && path4_57904) && less(v_57889, Value(2.0), 1))) {
{
if ((t_57907 < 2.2)) {
(void)({ const bool t120139 = true; set(T5_57891, NM(1093), Value(t120139), SITE(80291)); t120139; });
}
if ((((less(N8_57890, Value(1.0), 1) && less(get(o_57898, NM(553), SITE(80292)), Value(0.0), 1)) && less(Value(t_57907), ({ const Value t120140 = self; ({ const Value t120141[] = {o_57898}; invoke(t120140, NM(1680), SITE(80293), t120141, uint32_t(1)); }); }), 0)) && ({ Value t120142 = get(o_57898, NM(2859), SITE(80294)); equal(t120142, ({ 0.0; undefined; })); }))) {
{
(void)({ const bool t120144 = less(({ const Value t120143 = T5_57891; invoke(t120143, NM(1308), SITE(80295), nullptr, uint32_t(0)); }), Value(0.72), 0); set(o_57898, NM(2859), Value(t120144), SITE(80296)); t120144; });
if (truthy(get(o_57898, NM(2859), SITE(80297)))) {
{
(void)({ const double t120145 = 4.0; set(o_57898, NM(2772), Value(t120145), SITE(80298)); t120145; });
(void)({ const double t120146 = 0.0; set(o_57898, NM(2773), Value(t120146), SITE(80299)); t120146; });
}
}
}
}
if ((((less(Value(t_57907), ({ Value t120150 = ({ double t120149 = (3.7 + (1.7 * num(({ const Value t120147 = self; invoke(t120147, NM(2677), SITE(80300), nullptr, uint32_t(0)); })))); add(Value(t120149), ({ const Value t120148[] = {o_57898}; call(G.tailOf_1146, undefined, t120148, uint32_t(1)); })); }); add(t120150, Value((less(get(o_57898, NM(59), SITE(80301)), Value(7.0), 1) ? G.SOONER_1166 : 0.0))); }), 0) || ((g_57901 < 1.6) && (rel_57905 > (-0.4)))) && ({ Value t120151 = get(o_57898, NM(2806), SITE(80302)); equal(t120151, ({ 0.0; undefined; })); })) && !(less(get(o_57898, NM(2839), SITE(80303)), Value(0.0), 1) && (rel_57905 < 9.0)))) {
{
Value B13_57917 = ({ const Value t120152 = self; ({ const Value t120153[] = {Value(Jmin(t_57907, 4.0)), Value((t_57907 + far7_57908)), o_57898}; invoke(t120152, NM(1208), SITE(80304), t120153, uint32_t(3)); }); });
if (truthy(({ const Value t120157 = ({ const Value t120154 = self; ({ const Value t120155[] = {o_57898, B13_57917}; invoke(t120154, NM(1902), SITE(80305), t120155, uint32_t(2)); }); }); !truthy(t120157) ? t120157 : Value(!truthy(({ const Value t120156 = get(T5_57891, NM(2070), SITE(80306)); !truthy(t120156) ? t120156 : Value((rel_57905 < 9.0)); }))); }))) {
(void)({ const Value t120158 = self; ({ const Value t120159[] = {o_57898, v_57889, N8_57890, Value(t_57907), B13_57917, Value(rel_57905)}; invoke(t120158, NM(2837), SITE(80307), t120159, uint32_t(6)); }); });
}
}
}
if ((((lat2_57903 < (num(NEAR6_57902) - 0.06)) && (rel_57905 < 12.0)) && (({ Value t120160 = get(o_57898, NM(2806), SITE(80308)); equal(t120160, ({ 0.0; undefined; })); }) || (g_57901 < 4.0)))) {
{
double g0_57918 = (1.2 + (0.22 * Jmin(num(v_57889), 14.0))); double b_57919 = ((rel_57905 > 0.0) ? ((rel_57905 * rel_57905) / (2.0 * Jmax(0.4, (g_57901 - g0_57918)))) : 0.0); double a2_57920 = Jmax(((b_57919 > 1.6) ? (b_57919 * 1.15) : 0.0), ((g_57901 < g0_57918) ? ((g0_57918 - g_57901) * 2.5) : 0.0));
if ((a2_57920 > 0.0)) {
{
(void)({ const Value t120162 = o_57898; Value t120161 = get(t120162, NM(2829), SITE(80309)); if (t120161.none()) { t120161 = get(o_57898, NM(194), SITE(80311)); set(t120162, NM(2829), t120161, SITE(80310)); } t120161; });
(void)({ const double t120167 = ({ Value t120166 = get(o_57898, NM(194), SITE(80312)); Jmax(num(t120166), ({ Value t120165 = add(v_57889, Value(1.5)); Jmin(num(t120165), num(({ Value t120164 = get(o_57898, NM(194), SITE(80313)); add(t120164, Value(((Jmin(6.0, a2_57920) + Jmax(0.0, (-num(({ const Value t120163 = get(o_57898, NM(134), SITE(80314)); truthy(t120163) ? t120163 : Value(0.0); }))))) * num(dt_57887)))); }))); })); }); set(o_57898, NM(194), Value(t120167), SITE(80315)); t120167; });
(void)(shoved_57895 = true);
}
}
}
}
if (((lat2_57903 < (num(NEAR6_57902) - 0.06)) && (g_57901 < ((rel_57905 < 12.0) ? 0.3 : 0.9)))) {
{
(void)({ const Value t120169 = o_57898; Value t120168 = get(t120169, NM(2829), SITE(80316)); if (t120168.none()) { t120168 = get(o_57898, NM(194), SITE(80318)); set(t120169, NM(2829), t120168, SITE(80317)); } t120168; });
(void)({ const double t120171 = ({ Value t120170 = get(o_57898, NM(194), SITE(80319)); Jmax(num(t120170), num(add(v_57889, Value(1.2)))); }); set(o_57898, NM(194), Value(t120171), SITE(80320)); t120171; });
(void)({ const double t120175 = ({ Value t120174 = get(o_57898, NM(78), SITE(80321)); Jmax(num(t120174), ({ Value t120173 = add(add(s2_57888, Value(half6_57900)), Value(0.9)); Jmin(num(t120173), num(({ Value t120172 = get(o_57898, NM(78), SITE(80322)); add(t120172, Value((9.0 * num(dt_57887)))); }))); })); }); set(o_57898, NM(78), Value(t120175), SITE(80323)); t120175; });
(void)(shoved_57895 = true);
}
}
}
} else {
if ((((((d_57899 < 0.0) && less(Value(lat2_57903), NEAR6_57902, 0)) && ({ Value t120176 = get(o_57898, NM(194), SITE(80324)); less(t120176, add(v_57889, Value(4.0)), 1); })) && ((g_57901 / (num(get(o_57898, NM(194), SITE(80325))) - num(v_57889))) < 1.1)) && !({ Value t120177 = get(o_57898, NM(501), SITE(80326)); less(t120177, get(T5_57891, NM(161), SITE(80327)), 1); }))) {
{
(void)({ const Value t120178 = add(get(T5_57891, NM(161), SITE(80328)), Value(5.0)); set(o_57898, NM(501), t120178, SITE(80329)); t120178; });
({ const Value t120179 = get(self, NM(1890), SITE(80330)); const Value t120181 = get(t120179, NM(136), SITE(80331)); const double t120182 = (num(t120181) + 1.0); set(t120179, NM(136), Value(t120182), SITE(80332)); t120182; });
(void)({ const Value t120183 = self; ({ const Value t120184[] = {o_57898, Value(((rel_57905 < (-8.0)) ? G.LONG2_1080 : G.DOUBLE_1081)), TX(6930)}; invoke(t120183, NM(2192), SITE(80333), t120184, uint32_t(3)); }); });
}
}
}
if (((((((((g_57901 < 0.6) && !truthy(({ const Value t120185 = self; ({ const Value t120186[] = {Value(d_57899), Value(half6_57900), Value(rel_57905)}; invoke(t120185, NM(1073), SITE(80334), t120186, uint32_t(3)); }); }))) && (lat2_57903 > 0.02)) && (lat2_57903 < 1.3)) && less(Value(std::fabs((num(goal_57893) - num(get(o_57898, NM(54), SITE(80335)))))), NEAR6_57902, 0)) && (std::fabs((num(goal_57893) - num(me_57892))) > 0.06)) && ({ double t120187 = Jsign((num(goal_57893) - num(me_57892))); (t120187 == Jsign((num(get(o_57898, NM(54), SITE(80336))) - num(me_57892)))); })) && !({ Value t120188 = get(o_57898, NM(2849), SITE(80337)); less(t120188, get(T5_57891, NM(161), SITE(80338)), 1); }))) {
{
(void)({ const Value t120189 = add(get(T5_57891, NM(161), SITE(80339)), Value(2.0)); set(o_57898, NM(2849), t120189, SITE(80340)); t120189; });
({ const Value t120190 = get(self, NM(1890), SITE(80341)); const Value t120192 = get(t120190, NM(2840), SITE(80342)); const double t120193 = (num(t120192) + 1.0); set(t120190, NM(2840), Value(t120193), SITE(80343)); t120193; });
(void)({ const double t120194 = 1.0; set(self, NM(2293), Value(t120194), SITE(80344)); t120194; });
(void)({ const Value t120195 = TX(1089); set(self, NM(1314), t120195, SITE(80345)); t120195; });
(void)({ const Value t120196 = self; ({ const Value t120197[] = {o_57898, Value(G.LONG2_1080), TX(6925), Value(0.05), Value(true)}; invoke(t120196, NM(2192), SITE(80346), t120197, uint32_t(5)); }); });
double up6_57921 = (less(goal_57893, me_57892, 1) ? 1.0 : (-1.0)); Value h4_57922 = ({ const Value t120198[] = {T5_57891}; call(G.halfOf_1155, undefined, t120198, uint32_t(1)); }); double z0_57923 = ({ double t120199 = G.OURS_265; (t120199 + (G.LANE_264 * num(goal_57893))); });
(void)({ const Value t120200 = o_57898; set(get(self, NM(769), SITE(80347)), NM(327), t120200, SITE(80348)); t120200; });
Value r_57924 = ({ const Value t120201 = get(self, NM(769), SITE(80349)); ({ const Value t120202[] = {o_57898, Value(0.35), made(SHAPE(1421), {Value((z0_57923 - num(h4_57922))), add(Value(z0_57923), h4_57922)}), Value(2.5)}; invoke(t120201, NM(386), SITE(80350), t120202, uint32_t(4)); }); });
(void)({ const Value t120203 = null; set(get(self, NM(769), SITE(80351)), NM(327), t120203, SITE(80352)); t120203; });
if (truthy(({ const Value t120207 = r_57924; !truthy(t120207) ? t120207 : Value(((({ Value t120206 = get(r_57924, NM(146), SITE(80353)); (num(t120206) - num(({ const Value t120204 = get(self, NM(769), SITE(80354)); ({ const Value t120205[] = {o_57898}; invoke(t120204, NM(146), SITE(80355), t120205, uint32_t(1)); }); }))); }) * up6_57921) > 0.0)); }))) {
(void)({ const Value t120208 = self; ({ const Value t120209[] = {o_57898, r_57924, Value(0.35), TX(1299)}; invoke(t120208, NM(2850), SITE(80356), t120209, uint32_t(4)); }); });
} else {
(void)({ const double t120210 = ((d_57899 > 0.0) ? 1.0 : (-1.0)); set(o_57898, NM(2860), Value(t120210), SITE(80357)); t120210; });
}
}
}
if (truthy(get(o_57898, NM(2860), SITE(80358)))) {
{
if (((g_57901 > 1.6) || ((lat2_57903 > 1.3) && (std::fabs((num(goal_57893) - num(get(o_57898, NM(54), SITE(80359))))) > 1.0)))) {
(void)({ const double t120211 = 0.0; set(o_57898, NM(2860), Value(t120211), SITE(80360)); t120211; });
} else {
if (less(get(o_57898, NM(2860), SITE(80361)), Value(0.0), 1)) {
(void)({ const Value t120212 = o_57898; const Value t120214 = get(t120212, NM(194), SITE(80362)); const Value t120215 = add(t120214, Value((8.0 * num(dt_57887)))); set(t120212, NM(194), t120215, SITE(80363)); t120215; });
} else {
(void)({ const double t120219 = Jmax(0.0, ({ Value t120218 = get(o_57898, NM(194), SITE(80364)); (num(t120218) - (num(({ const Value t120216[] = {Value((9.2 + Jmin(0.0, num(({ const Value t120217 = get(o_57898, NM(134), SITE(80365)); truthy(t120217) ? t120217 : Value(0.0); }))))), Value(0.0), Value(8.0)}; call(G.clamp4_256, undefined, t120216, uint32_t(3)); })) * num(dt_57887))); })); set(o_57898, NM(194), Value(t120219), SITE(80366)); t120219; });
}
}
}
}
}
} else {
(void)({ const Value t120220 = self; ({ const Value t120221[] = {o_57898, dt_57887, s2_57888, v_57889, Value(d_57899), Value(half6_57900)}; invoke(t120220, NM(2861), SITE(80367), t120221, uint32_t(6)); }); });
}
}
}
if (shoved_57895) {
{
Value l_57925 = ({ const Value t120224 = ({ const Value t120222 = get(T5_57891, NM(210), SITE(80368)); ({ const Value t120223[] = {Value(function(w8737, "", 1, {s2_57888, me_57892}, 2))}; invoke(t120222, NM(53), SITE(80369), t120223, uint32_t(1)); }); }); ({ const Value t120225[] = {Value(function(w8738, "", 2, {}, 2))}; invoke(t120224, NM(68), SITE(80370), t120225, uint32_t(1)); }); });
{ double i_57929 = 1.0;
for (; ({ double t120227 = i_57929; less(Value(t120227), lengthOf(l_57925, SITE(80371)), 0); }); (i_57929 = (i_57929 + 1.0))) {
{
Value p_57930 = element(l_57925, (i_57929 - 1.0)); Value q2_57931 = element(l_57925, i_57929); Value need3_57932 = add(({ Value t120229 = get(p_57930, NM(78), SITE(80372)); add(t120229, Value((num(({ Value t120228 = get(p_57930, NM(59), SITE(80373)); add(t120228, get(q2_57931, NM(59), SITE(80374))); })) / 2.0))); }), Value(0.6));
if (less(get(q2_57931, NM(78), SITE(80375)), need3_57932, 0)) {
{
(void)({ const double t120231 = Jmin(num(need3_57932), num(({ Value t120230 = get(q2_57931, NM(78), SITE(80376)); add(t120230, Value((9.0 * num(dt_57887)))); }))); set(q2_57931, NM(78), Value(t120231), SITE(80377)); t120231; });
(void)({ const Value t120233 = q2_57931; Value t120232 = get(t120233, NM(2829), SITE(80378)); if (t120232.none()) { t120232 = get(q2_57931, NM(194), SITE(80380)); set(t120233, NM(2829), t120232, SITE(80379)); } t120232; });
(void)({ const double t120235 = ({ Value t120234 = get(q2_57931, NM(194), SITE(80381)); Jmax(num(t120234), num(get(p_57930, NM(194), SITE(80382)))); }); set(q2_57931, NM(194), Value(t120235), SITE(80383)); t120235; });
(void)({ const double t120237 = Jmax(num(({ const Value t120236 = get(q2_57931, NM(2839), SITE(80384)); truthy(t120236) ? t120236 : Value(0.0); })), 1.0); set(q2_57931, NM(2839), Value(t120237), SITE(80385)); t120237; });
}
}
}
} }
}
}
return undefined;
}
// within2 31556
Value w8755(const Call& c) { (void)c;     Value d_58042 = c[0]; const Value t120562 = listOf(c[1]); Value a2_58043 = element(t120562, 0.0); Value b_58044 = element(t120562, 1.0); 
return Value((less(a2_58043, b_58044, 2) ? (less(d_58042, a2_58043, 3) && less(d_58042, b_58044, 2)) : (less(d_58042, a2_58043, 3) || less(d_58042, b_58044, 2))));
}
// swing 31797
Value w8783(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58152 = c[0]; 
return Value(Jmin(0.2, (({ double t120971 = std::fabs(num(({ const Value t120970 = ({ Value t120968; t120968 = ({ const Value t120969 = get(o_58152, NM(776), SITE(81125)); if (t120969.none()) goto L120967; get(t120969, NM(770), SITE(81126)); }); L120967: t120968; }); truthy(t120970) ? t120970 : Value(0.0); }))); (t120971 * num(get(o_58152, NM(59), SITE(81127)))); }) * 0.1)));
}
// fiddle 33215
Value w8888(const Call& c) { Globals& G = *now_; (void)c;     Value t_58672 = c[0]; 
return made(SHAPE(1461), {listed({Value(0.42), Value(0.06)}), listed({Value((0.3 + (0.12 * num(({ const Value t122686[] = {Value((num(t_58672) * 8.0))}; call(G.sin2_1211, undefined, t122686, uint32_t(1)); }))))), Value((0.02 - (0.1 * num(({ const Value t122687[] = {Value((num(t_58672) * 8.0))}; call(G.sin2_1211, undefined, t122687, uint32_t(1)); })))))}), Value(0.14), Value((0.03 * num(({ const Value t122688[] = {Value((num(t_58672) * 4.0))}; call(G.sin2_1211, undefined, t122688, uint32_t(1)); })))), listed({listed({Value(0.12), Value((0.04 * num(({ const Value t122689[] = {Value(0.0), ({ const Value t122690[] = {Value((num(t_58672) * 8.0))}; call(G.sin2_1211, undefined, t122690, uint32_t(1)); })}; call(G.max2_1214, undefined, t122689, uint32_t(2)); }))))}), listed({Value((-0.06)), Value(0.0)})})});
}
// write 33261
Value w8922(const Call& c) { Globals& G = *now_; (void)c;     Value t_58705 = c[0]; 
return made(SHAPE(1445), {listed({Value((0.3 + (0.02 * num(({ const Value t122741[] = {Value((num(t_58705) * 14.0))}; call(G.sin2_1211, undefined, t122741, uint32_t(1)); }))))), Value((-0.18))}), listed({Value(0.26), Value((-0.22))}), Value(0.34)});
}
// listen 33331
Value w8964(const Call& c) { Globals& G = *now_; (void)c;     Value t_58756 = c[0]; 
return made(SHAPE(1450), {Value(0.5), Value(0.86), listed({Value(0.36), Value(0.02)}), listed({Value((-0.02)), Value((-0.42))}), Value((0.3 + (0.02 * num(({ const Value t122817[] = {Value((num(t_58756) * 2.0))}; call(G.sin2_1211, undefined, t122817, uint32_t(1)); })))))});
}
// P6 34283
Value w8974(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58796 = c[0]; 
return (G.DOM3_1243 ? ({ const Value t122891[] = {s2_58796}; construct(global(NM(402), SITE(83115)), t122891, uint32_t(1)); }) : s2_58796);
}
// veil 37002
Value w9021(const Call& c) { (void)c;     Value c2_59016 = c[0]; Value q2_59017 = c[1]; 
if (!truthy(get(q2_59017, NM(987), SITE(83295)))) {
{
Value H6_59018 = get(q2_59017, NM(460), SITE(83296)); Value g_59019 = ({ const Value t123257 = ({ const Value t123255 = c2_59016; ({ const Value t123256[] = {Value(0.0), Value(0.0), Value(0.0), H6_59018}; invoke(t123255, NM(300), SITE(83297), t123256, uint32_t(4)); }); }); set(q2_59017, NM(987), t123257, SITE(83298)); t123257; });
(void)({ const Value t123258 = g_59019; ({ const Value t123259[] = {Value(0.0), TX(6952)}; invoke(t123258, NM(45), SITE(83299), t123259, uint32_t(2)); }); });
(void)({ const Value t123260 = g_59019; ({ const Value t123261[] = {Value(0.42), TX(6953)}; invoke(t123260, NM(45), SITE(83300), t123261, uint32_t(2)); }); });
(void)({ const Value t123262 = g_59019; ({ const Value t123263[] = {Value(0.62), TX(6954)}; invoke(t123262, NM(45), SITE(83301), t123263, uint32_t(2)); }); });
(void)({ const Value t123264 = g_59019; ({ const Value t123265[] = {Value(1.0), TX(6955)}; invoke(t123264, NM(45), SITE(83302), t123265, uint32_t(2)); }); });
}
}
return get(q2_59017, NM(987), SITE(83303));
}
// shop 39262
Value w9200(const Call& c) { Globals& G = *now_; (void)c;     Value K_59789 = c[0]; Value i_59790 = c[1]; Value B13_59791 = c[2]; Value T5_59792 = c[3]; 
(void)({ const Value t125386 = B13_59791; ({ const Value t125387[] = {Value((-5.0)), Value(0.0), Value(14.0), Value(3.1), ({ const Value t125388 = T5_59792; ({ const Value t125389[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; invoke(t125388, NM(797), SITE(84644), t125389, uint32_t(1)); }); })}; invoke(t125386, NM(250), SITE(84645), t125387, uint32_t(5)); }); });
(void)({ const Value t125390 = B13_59791; ({ const Value t125391[] = {listed({listed({Value((-5.6)), Value(3.0)}), listed({Value((-4.2)), Value(4.7)}), listed({Value(8.2), Value(4.7)}), listed({Value(9.6), Value(3.0)})}), ({ const Value t125392 = T5_59792; ({ const Value t125393[] = {listed({Value(150.0), Value(78.0), Value(60.0)})}; invoke(t125392, NM(797), SITE(84646), t125393, uint32_t(1)); }); })}; invoke(t125390, NM(312), SITE(84647), t125391, uint32_t(2)); }); });
(void)({ const Value t125394 = T5_59792; ({ const Value t125395[] = {B13_59791}; invoke(t125394, NM(451), SITE(84648), t125395, uint32_t(1)); }); });
(void)({ const Value t125396 = B13_59791; ({ const Value t125397[] = {Value(10.0), Value(0.0), Value(1.3), Value(1.2), ({ const Value t125398 = T5_59792; ({ const Value t125399[] = {listed({Value(90.0), Value(120.0), Value(96.0)})}; invoke(t125398, NM(797), SITE(84649), t125399, uint32_t(1)); }); })}; invoke(t125396, NM(250), SITE(84650), t125397, uint32_t(5)); }); });
(void)({ const Value t125400 = B13_59791; ({ const Value t125401[] = {TX(2075), Value(3.15), Value(3.5), Value(0.6), ({ const Value t125402 = K_59789; ({ const Value t125403[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t125402, NM(268), SITE(84651), t125403, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t125400, NM(39), SITE(84652), t125401, uint32_t(7)); }); });
(void)({ const Value t125404[] = {B13_59791, T5_59792, listed({listed({TX(4897), Value((-7.0))}), listed({TX(6986), Value((-4.9))}), listed({TX(1630), Value(4.02)}), listed({TX(983), Value(8.1)})})}; call(G.front_1445, undefined, t125404, uint32_t(3)); });
return undefined;
}
// put 39609
Value w9242(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_59966 = c[0]; Value U2_59967 = c[1]; Value go4_59968 = c[2]; Value v_59969 = c[3]; Value i_59970 = c[4]; Value things21_59971 = c[5]; Value dt_59972 = c[6]; 
double m3_59973 = (less(get(g_59966, NM(1003), SITE(85403)), Value(7.0), 1) ? (-0.19) : (-0.05)); Value o_59974 = made(SHAPE(1508), {get(g_59966, NM(78), SITE(85404)), get(g_59966, NM(710), SITE(85405)), get(g_59966, NM(770), SITE(85406)), ({ 0.0; undefined; }), get(g_59966, NM(59), SITE(85407)), ({ const Value t126121[] = {g_59966}; call(G.width_1378, undefined, t126121, uint32_t(1)); })});
(void)({ Value t126125 = get(g_59966, NM(59), SITE(85408)); Value t126126 = ({ 0.0; undefined; }); f997(o_59974, U2_59967, go4_59968, v_59969, t126125, t126126, ({ Value t126123; t126123 = ({ const Value t126124 = get(g_59966, NM(396), SITE(85409)); if (t126124.none()) goto L126122; get(t126124, NM(2545), SITE(85410)); }); L126122: t126123; })); });
Value b_59975 = ({ const Value t126127[] = {o_59974, get(i_59970, NM(78), SITE(85411))}; call(G.bodyOf2_1392, undefined, t126127, uint32_t(2)); });
for (Walk t126128(things21_59971); t126128.next();) { Value t_59976 = t126128.now();
for (Walk t126129((truthy(get(t_59976, NM(576), SITE(85412))) ? listed({Value(m3_59973), Value((-0.24))}) : listed({Value(0.01), Value((-0.05))}))); t126129.next();) { Value e_59977 = t126129.now();
if ((f996(b_59975, get(t_59976, NM(84), SITE(85413)), e_59977, undefined) && !({ Value t126130 = get(g_59966, NM(84), SITE(85414)); f996(t126130, get(t_59976, NM(84), SITE(85415)), e_59977, undefined); }))) {
{
if (truthy(get(t_59976, NM(134), SITE(85416)))) {
(void)({ Value t126132; t126132 = ({ const Value t126133 = self; const Value t126134 = get(t126133, NM(2309), SITE(85417)); if (t126134.none()) goto L126131; ({ const Value t126135[] = {get(t_59976, NM(134), SITE(85418)), Value((30.0 - num(({ const Value t126136[] = {Value(({ Value t126137 = get(g_59966, NM(78), SITE(85419)); (num(t126137) - num(get(i_59970, NM(78), SITE(85420)))); })), get(g_59966, NM(710), SITE(85421))}; call(G.lat_1372, undefined, t126136, uint32_t(2)); })))), dt_59972, Value(true)}; call(t126134, t126133, t126135, uint32_t(4)); }); }); L126131: t126132; });
}
return Value(false);
}
}
}
}
(void)({ const Value t126138 = get(o_59974, NM(78), SITE(85422)); set(g_59966, NM(78), t126138, SITE(85423)); t126138; });
(void)({ const Value t126139 = get(o_59974, NM(573), SITE(85424)); set(g_59966, NM(710), t126139, SITE(85425)); t126139; });
(void)({ const Value t126140 = get(o_59974, NM(770), SITE(85426)); set(g_59966, NM(770), t126140, SITE(85427)); t126140; });
(void)({ const Value t126141 = g_59966; const Value t126143 = get(t126141, NM(569), SITE(85428)); const Value t126144 = add(t126143, go4_59968); set(t126141, NM(569), t126144, SITE(85429)); t126144; });
(void)({ const Value t126145 = b_59975; set(g_59966, NM(84), t126145, SITE(85430)); t126145; });
return Value(true);
}
// function 42746
Value w9309(const Call& c) { (void)c;     Value a2_60178 = c[0]; 
(void)({ const Value t126973 = ({ const Value t126972 = TX(1514); set(a2_60178, NM(151), t126972, SITE(86051)); t126972; }); set(a2_60178, NM(492), t126973, SITE(86052)); t126973; });
return undefined;
}
// function 45876
Value w9430(const Call& c) { (void)c;   const Value s2_60525 = c.fn->held_()[0];  Value i_60526 = c[0]; 
return ({ const Value t129124[] = {({ const Value t129125 = s2_60525; ({ const Value t129126[] = {i_60526, add(i_60526, Value(2.0))}; invoke(t129125, NM(237), SITE(87590), t129126, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(691), SITE(87589)), undefined, t129124, uint32_t(2)); });
}
// function 45994
Value w9437(const Call& c) { (void)c;   const Value R5_60566 = c.fn->held_()[0];   
return Value(less(get(R5_60566, NM(404), SITE(87730)), Value(0.9), 1));
}
// put 46249
Value w9462(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60656 = c[0]; Value t129615 = c[1]; if (t129615.undef()) t129615 = get(self, NM(7), SITE(88003)); Value x_60657 = t129615; Value t129616 = c[2]; if (t129616.undef()) t129616 = get(self, NM(146), SITE(88004)); Value z_60658 = t129616; 
Value a2_60659 = ({ const Value t129617[] = {self, (equal(Value(kindOf(o_60656)), TX(130)) ? ({ const Value t129618 = self; ({ const Value t129619[] = {o_60656}; invoke(t129618, NM(700), SITE(88005), t129619, uint32_t(1)); }); }) : o_60656), x_60657, z_60658}; construct(G.Actor_1564, t129617, uint32_t(4)); });
(void)({ const Value t129620 = get(self, NM(210), SITE(88006)); ({ const Value t129621[] = {a2_60659}; invoke(t129620, NM(2), SITE(88007), t129621, uint32_t(1)); }); });
return a2_60659;
}
// z 46341
double f9479(Value g_60706) { 
return (30.0 - num(get(g_60706, NM(710), SITE(88105))));
}
// box 46996
Value w9598(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_61074 = c.fn->held_()[0]; const Value X_61076 = c.fn->held_()[1]; const Value Y_61077 = c.fn->held_()[2]; const Value m3_61072 = c.fn->held_()[3]; const Value line9_61073 = c.fn->held_()[4]; const Value x_61070 = c.fn->held_()[5]; const Value d_61075 = c.fn->held_()[6]; const Value y_61071 = c.fn->held_()[7];  Value u_61080 = c[0]; Value v_61081 = c[1]; Value w_61082 = c[2]; Value h4_61083 = c[3]; Value col_61084 = c[4]; Value t130830 = c[5]; if (t130830.undef()) t130830 = Value(true); Value ink2_61085 = t130830; 
(void)({ const Value t130831 = c2_61074; invoke(t130831, NM(186), SITE(89155), nullptr, uint32_t(0)); });
(void)({ const Value t130832 = c2_61074; ({ const Value t130833[] = {({ const Value t130834[] = {f9596(u_61080, x_61070, m3_61072, d_61075), f9596(add(u_61080, w_61082), x_61070, m3_61072, d_61075)}; call(G.min8_1549, undefined, t130834, uint32_t(2)); }), Value(f9597(add(v_61081, h4_61083), y_61071, m3_61072)), Value((num(({ const Value t130835[] = {w_61082}; call(G.abs7_1551, undefined, t130835, uint32_t(1)); })) * num(m3_61072))), Value((num(h4_61083) * num(m3_61072)))}; invoke(t130832, NM(250), SITE(89156), t130833, uint32_t(4)); }); });
(void)({ const Value t130836 = col_61084; set(c2_61074, NM(27), t130836, SITE(89157)); t130836; });
(void)({ const Value t130837 = c2_61074; invoke(t130837, NM(188), SITE(89158), nullptr, uint32_t(0)); });
if (truthy(ink2_61085)) {
{
(void)({ const Value t130838 = line9_61073; set(c2_61074, NM(185), t130838, SITE(89159)); t130838; });
(void)({ const double t130839 = 0.8; set(c2_61074, NM(189), Value(t130839), SITE(89160)); t130839; });
(void)({ const Value t130840 = c2_61074; invoke(t130840, NM(190), SITE(89161), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// soon2 48705
Value w9711(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value s2_61855 = c.fn->held_()[0]; const Value v_61856 = c.fn->held_()[1]; const Value len2_61857 = c.fn->held_()[2]; const Value cars6_61858 = c.fn->held_()[3];  Value X_61867 = c[0]; Value own9_61868 = c[1]; 
Box* t_61869 = box(Value(99.0));

if (!equal(own9_61868, get(self, NM(516), SITE(90300)))) {
(void)f9712((({ double t132500 = ({ double t132499 = (num(X_61867) - num(s2_61855)); (t132499 * Jsign(num(({ const Value t132498 = v_61856; truthy(t132498) ? t132498 : Value(1.0); })))); }); (t132500 - (num(len2_61857) / 2.0)); }) - 1.2), Value(std::fabs(num(v_61856))), len2_61857, t_61869);
}
for (Walk t132501(cars6_61858); t132501.next();) { Value o_61875 = t132501.now();
if (((!truthy(get(o_61875, NM(557), SITE(90301))) && equal(Value((less(get(o_61875, NM(152), SITE(90302)), Value(0.0), 1) && less(({ const Value t132502 = get(o_61875, NM(54), SITE(90303)); truthy(t132502) ? t132502 : Value(0.0); }), Value((-0.5)), 1))), own9_61868)) && (std::fabs((num(get(o_61875, NM(78), SITE(90304))) - num(X_61867))) < 420.0))) {
(void)({ double t132505 = (({ double t132504 = ({ double t132503 = (num(X_61867) - num(get(o_61875, NM(78), SITE(90305)))); (t132503 * num(get(o_61875, NM(152), SITE(90306)))); }); (t132504 - (num(get(o_61875, NM(59), SITE(90307))) / 2.0)); }) - 1.2); Value t132506 = get(o_61875, NM(194), SITE(90308)); f9712(t132505, t132506, get(o_61875, NM(59), SITE(90309)), t_61869); });
}
}
return t_61869->v;
}
// outside 49004
Value w9730(const Call& c) { Globals& G = *now_; (void)c;      
return G.outside2_1862;
}
// lying 49056
Value w9777(const Call& c) { Globals& G = *now_; (void)c;      
return G.lying_1792;
}
// looks 49228
Value w9823(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_61989 = c[0]; Value b_61990 = c[1]; Value t132687 = c[2]; if (t132687.undef()) t132687 = Value(1.0); Value side7_61991 = t132687; 
Value out10_61992 = Value(array());
{ Value n3_61993 = ({ const Value t132689[] = {Value((num(a2_61989) / G.STEP5_1614))}; call(G.floor4_1618, undefined, t132689, uint32_t(1)); });
for (; less(Value(({ Value t132690 = n3_61993; (num(t132690) * G.STEP5_1614); })), b_61990, 0); (n3_61993 = Value((num(n3_61993) + 1.0)))) {
{
Value k_61994 = ({ const Value t132691 = self; ({ const Value t132692[] = {Value((({ Value t132693 = n3_61993; (num(t132693) * G.STEP5_1614); }) + 1.0)), side7_61991}; invoke(t132691, NM(130), SITE(90482), t132692, uint32_t(2)); }); }); Value q2_61995 = ({ const Value t132694 = out10_61992; ({ const Value t132695[] = {Value((-1.0))}; invoke(t132694, NM(54), SITE(90483), t132695, uint32_t(1)); }); });
if (truthy(({ const Value t132697 = q2_61995; !truthy(t132697) ? t132697 : Value(({ Value t132696 = get(get(q2_61995, NM(87), SITE(90484)), NM(220), SITE(90485)); equal(t132696, get(k_61994, NM(220), SITE(90486))); })); }))) {
(void)({ const Value t132701 = ({ const Value t132698[] = {b_61990, Value(({ double t132700 = ({ Value t132699 = n3_61993; (num(t132699) * G.STEP5_1614); }); (t132700 + G.STEP5_1614); }))}; call(G.min9_1620, undefined, t132698, uint32_t(2)); }); set(q2_61995, NM(135), t132701, SITE(90487)); t132701; });
} else {
(void)({ const Value t132702 = out10_61992; ({ const Value t132703[] = {made(SHAPE(1569), {({ const Value t132704[] = {a2_61989, Value(({ Value t132705 = n3_61993; (num(t132705) * G.STEP5_1614); }))}; call(G.max9_1621, undefined, t132704, uint32_t(2)); }), ({ const Value t132706[] = {b_61990, Value(({ double t132708 = ({ Value t132707 = n3_61993; (num(t132707) * G.STEP5_1614); }); (t132708 + G.STEP5_1614); }))}; call(G.min9_1620, undefined, t132706, uint32_t(2)); }), k_61994})}; invoke(t132702, NM(2), SITE(90488), t132703, uint32_t(1)); }); });
}
}
} }
return out10_61992;
}
// function 49409
Value w9870(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[11];  const double S03_62056 = num(c.fn->held_()[0]); const Value on13_62082 = c.fn->held_()[1]; const Value w_62054 = c.fn->held_()[2]; const Value far7_62066 = c.fn->held_()[3]; const Value near13_62065 = c.fn->held_()[4]; const Value j_62052 = c.fn->held_()[5]; const Value line9_62063 = c.fn->held_()[6]; const double wide4_62174 = num(c.fn->held_()[7]); const Value free4_62064 = c.fn->held_()[8]; const Value N8_62057 = c.fn->held_()[9]; const Value out10_62053 = c.fn->held_()[10];  Value h4_62225 = c[0]; 
double X_62226 = (S03_62056 + ({ Value t133137 = ({ const Value t133136[] = {Value(0.0)}; call(h4_62225, undefined, t133136, uint32_t(1)); }); (num(t133137) * G.CELL7_1613); }));
if (!truthy(({ double t133138 = (X_62226 - 3.0); f9859(Value(t133138), Value((X_62226 + 3.0)), free4_62064, N8_62057); }))) {
return undefined;
}
Value Q6_62227 = ({ const Value t133139 = w_62054; ({ const Value t133140[] = {Value(X_62226)}; invoke(t133139, NM(154), SITE(90676), t133140, uint32_t(1)); }); }); double e_62228 = (less(get(Q6_62227, NM(539), SITE(90678)), Value(0.5), 1) ? ({ double t133141 = G.LANE_264; (t133141 * (num(get(Q6_62227, NM(153), SITE(90677))) - 0.5)); }) : f9846(Value(X_62226), w_62054)); Value p_62229 = Value(array());
double o_62230 = (less(({ const Value t133142[] = {Value(1.0)}; call(h4_62225, undefined, t133142, uint32_t(1)); }), Value(0.7), 0) ? (f9845(Value(X_62226), w_62054) + 0.05) : (G.LANE_264 * 0.5));
double end_62231 = (less(({ const Value t133146[] = {Value(2.0)}; call(h4_62225, undefined, t133146, uint32_t(1)); }), Value(0.5), 0) ? (e_62228 - 0.05) : ({ double t133145 = o_62230; (t133145 + ({ double t133144 = (e_62228 - o_62230); (t133144 * (0.35 + (0.5 * num(({ const Value t133143[] = {Value(3.0)}; call(h4_62225, undefined, t133143, uint32_t(1)); }))))); })); }));
{ double k_62232 = 0.0;
for (; ((k_62232 < 14.0) && (o_62230 < end_62231)); (k_62232 = (k_62232 + 1.0))) {
{
(void)({ const Value t133148 = p_62229; ({ const Value t133149[] = {listed({Value(X_62226), ({ const Value t133150[] = {Value(o_62230), Value((f9846(Value(X_62226), w_62054) - 0.05))}; call(G.min9_1620, undefined, t133150, uint32_t(2)); })})}; invoke(t133148, NM(2), SITE(90679), t133149, uint32_t(1)); }); });
(void)(X_62226 = ({ double t133156 = X_62226; (t133156 + ((num(({ const Value t133151 = self; ({ const Value t133152[] = {Value(200.0), Value(({ double t133153 = (num(j_62052) * 16.0); (t133153 + k_62232); })), ({ const Value t133154[] = {Value((num(({ const Value t133155[] = {Value(4.0)}; call(h4_62225, undefined, t133155, uint32_t(1)); })) * 999.0))}; call(G.floor4_1618, undefined, t133154, uint32_t(1)); })}; invoke(t133151, NM(209), SITE(90680), t133152, uint32_t(3)); }); })) - 0.46) * 0.5)); }));
(void)(o_62230 = ({ double t133162 = o_62230; (t133162 + (0.45 + (0.6 * num(({ const Value t133157 = self; ({ const Value t133158[] = {Value(201.0), Value(({ double t133159 = (num(j_62052) * 16.0); (t133159 + k_62232); })), ({ const Value t133160[] = {Value((num(({ const Value t133161[] = {Value(4.0)}; call(h4_62225, undefined, t133161, uint32_t(1)); })) * 999.0))}; call(G.floor4_1618, undefined, t133160, uint32_t(1)); })}; invoke(t133157, NM(209), SITE(90681), t133158, uint32_t(3)); }); }))))); }));
}
} }
(void)({ const Value t133163 = p_62229; ({ const Value t133164[] = {listed({Value(X_62226), ({ const Value t133165[] = {Value(o_62230), Value(end_62231), Value((f9846(Value(X_62226), w_62054) - 0.05))}; call(G.min9_1620, undefined, t133165, uint32_t(3)); })})}; invoke(t133163, NM(2), SITE(90682), t133164, uint32_t(1)); }); });
(void)({ double t133167 = (wide4_62174 * (0.8 + (0.5 * num(({ const Value t133166[] = {Value(5.0)}; call(h4_62225, undefined, t133166, uint32_t(1)); }))))); f9843(p_62229, Value(t133167), Value(0.46), made(SHAPE(1573), {Value(1.0)}), out10_62053); });
return undefined;
}
// moon 49560
Value w9891(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_62388 = c[0]; Value S03_62389 = c[1]; Value k_62390 = c[2]; Value throwN_62391 = c[3]; Value area5_62392 = c[4]; Value line9_62393 = c[5]; Value near13_62394 = c[6]; Value far7_62395 = c[7]; Value on13_62396 = c[8]; 
Value w_62397 = get(self, NM(4), SITE(90737)); Value K_62398 = get(self, NM(1133), SITE(90738)); Value rate_62399 = get(k_62390, NM(1629), SITE(90739));
{ double X_62400 = (std::ceil((num(S03_62389) / 8.0)) * 8.0);
for (; ({ double t133413 = X_62400; less(Value(t133413), add(S03_62389, Value(G.CELL7_1613)), 0); }); (void)(X_62400 = (X_62400 + 8.0))) {
if (({ Value t133416 = get(({ const Value t133414 = self; ({ const Value t133415[] = {Value(X_62400)}; invoke(t133414, NM(130), SITE(90740), t133415, uint32_t(1)); }); }), NM(220), SITE(90741)); equal(t133416, get(k_62390, NM(220), SITE(90742))); })) {
{
Value Q6_62401 = ({ const Value t133417 = w_62397; ({ const Value t133418[] = {Value(X_62400)}; invoke(t133417, NM(154), SITE(90743), t133418, uint32_t(1)); }); }); Value e_62402 = (less(get(Q6_62401, NM(539), SITE(90745)), Value(0.5), 1) ? Value(({ double t133419 = G.LANE_264; (t133419 * (num(get(Q6_62401, NM(153), SITE(90744))) - 0.5)); })) : ({ const Value t133420[] = {Value(X_62400)}; call(far7_62395, undefined, t133420, uint32_t(1)); }));
(void)({ const Value t133421[] = {listed({listed({Value(X_62400), ({ const Value t133422[] = {Value(X_62400)}; call(near13_62394, undefined, t133422, uint32_t(1)); })}), listed({Value(X_62400), e_62402})}), Value(0.035), Value(0.72), made(SHAPE(1573), {Value(1.0)})}; call(line9_62393, undefined, t133421, uint32_t(4)); });
}
}
} }
(void)({ const Value t133423[] = {Value(({ Value t133425 = get(K_62398, NM(635), SITE(90746)); (num(t133425) * num(({ const Value t133424[] = {Value(0.2), rate_62399}; call(G.max9_1621, undefined, t133424, uint32_t(2)); }))); })), Value(0.0), Value(function(w9892, "", 1, {S03_62389, on13_62396, area5_62392, self}, 2))}; call(throwN_62391, undefined, t133423, uint32_t(3)); });
(void)({ const Value t133426[] = {Value((equal(get(({ const Value t133427 = self; ({ const Value t133428[] = {add(S03_62389, Value(25.0))}; invoke(t133427, NM(130), SITE(90748), t133428, uint32_t(1)); }); }), NM(57), SITE(90749)), TX(2206)) ? 0.0 : (num(get(K_62398, NM(216), SITE(90747))) * 0.7))), Value(8.0), Value(function(w9893, "", 1, {S03_62389, on13_62396, near13_62394, far7_62395, j_62388, area5_62392, k_62390, self}, 2))}; call(throwN_62391, undefined, t133426, uint32_t(3)); });
(void)({ const Value t133429 = self; ({ const Value t133430[] = {j_62388, S03_62389, K_62398, throwN_62391, on13_62396, line9_62393, Value(function(w9896, "", 2, {self}, 2))}; invoke(t133429, NM(2944), SITE(90750), t133430, uint32_t(7)); }); });
(void)({ const Value t133431 = self; ({ const Value t133432[] = {({ const Value t133433 = self; ({ const Value t133434[] = {add(S03_62389, Value(1.0))}; invoke(t133433, NM(1402), SITE(90751), t133434, uint32_t(1)); }); }), S03_62389, line9_62393, area5_62392}; invoke(t133431, NM(961), SITE(90752), t133432, uint32_t(4)); }); });
return undefined;
}
// calm 49965
Value w9935(const Call& c) { Globals& G = *now_; (void)c;     Value a2_62641 = c[0]; Value y_62642 = c[1]; 
return ({ const Value t133793[] = {y_62642, Value(0.52), Value(0.74)}; call(G.ease_259, undefined, t133793, uint32_t(3)); });
}
// function 50197
Value w9960(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_62925 = c.fn->held_()[0]; const Value s1_62926 = c.fn->held_()[1]; const Value ph_62919 = c.fn->held_()[2]; const double ca_62922 = num(c.fn->held_()[3]); const double sa_62923 = num(c.fn->held_()[4]); const Value k_62924 = c.fn->held_()[5];  Value U2_62927 = c[0]; Value Z6_62928 = c[1]; Value lod_62929 = c[2]; 
Value m3_62930 = ({ const Value t134145[] = {add(Value((num(U2_62927) * 0.14)), s0_62925), ({ Value t134146 = add(Value((num(Z6_62928) * 0.14)), s1_62926); add(t134146, Value((num(ph_62919) * 0.004))); })}; call(G.fb_1651, undefined, t134145, uint32_t(2)); }); Value n3_62931 = ({ const Value t134147[] = {add(Value((num(U2_62927) * 0.8)), s1_62926), Value((num(Z6_62928) * 0.8))}; call(G.fb_1651, undefined, t134147, uint32_t(2)); }); double x_62932 = ({ double t134150 = ({ double t134149 = ({ double t134148 = (num(U2_62927) * ca_62922); (t134148 + (num(Z6_62928) * sa_62923)); }); (t134149 + (0.11 * num(m3_62930))); }); (t134150 + (0.02 * num(n3_62931))); }); double y_62933 = ({ double t134152 = ({ double t134151 = ((-num(U2_62927)) * sa_62923); (t134151 + (num(Z6_62928) * ca_62922)); }); (t134152 + (0.11 * num(m3_62930))); }); Value g_62934 = ({ const Value t134153[] = {add(Value(((x_62932 * num(k_62924)) * 0.15)), s0_62925), add(Value(((y_62933 * num(k_62924)) * 0.105)), s1_62926)}; call(G.wo_1652, undefined, t134153, uint32_t(2)); }); Value big4_62935 = ({ const Value t134154[] = {({ Value t134156 = ({ const Value t134155[] = {add(add(Value((num(U2_62927) * 0.15)), s1_62926), Value(0.3)), add(Value((num(Z6_62928) * 0.15)), s0_62925)}; call(G.fb_1651, undefined, t134155, uint32_t(2)); }); add(t134156, Value((0.22 * num(n3_62931)))); }), Value((-0.28)), Value(0.22)}; call(G.ease_259, undefined, t134154, uint32_t(3)); }); double q2_62936 = ({ double t134158 = ({ double t134157 = (num(g_62934) - 0.55); (t134157 + (0.2 * num(n3_62931))); }); (t134158 + (0.16 * (num(big4_62935) - 0.6))); });
(void)(G.A_1653 = Value((num(({ const Value t134159[] = {Value(0.5), ({ const Value t134160[] = {Value(q2_62936), Value(0.0), Value(0.24)}; call(G.ease_259, undefined, t134160, uint32_t(3)); }), lod_62929}; call(G.mix3_257, undefined, t134159, uint32_t(3)); })) * num(big4_62935))));
(void)(G.H2_1654 = Value((0.06 * q2_62936)));
(void)(G.O_1655 = Value((0.04 + ((0.62 * num(({ const Value t134161[] = {Value(q2_62936), Value(0.06), Value(0.46)}; call(G.ease_259, undefined, t134161, uint32_t(3)); }))) * num(lod_62929)))));
return undefined;
}
// size 50384
Value w9976(const Call& c) { (void)c;     Value q2_63078 = c[0]; 
return Value(({ Value t134320 = get(get(q2_63078, NM(834), SITE(90853)), NM(29), SITE(90854)); (num(t134320) * num(get(get(q2_63078, NM(834), SITE(90855)), NM(42), SITE(90856)))); }));
}
// front 53867
Value w10200(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64483 = c[0]; Value A3_64484 = c[1]; 
(void)({ const Value t138335 = self; ({ const Value t138336[] = {K_64483}; invoke(t138335, NM(130), SITE(94377), t138336, uint32_t(1)); }); });
if (((({ Value t138337 = get(get(K_64483, NM(159), SITE(94378)), NM(57), SITE(94379)); !equal(t138337, ({ 0.0; undefined; })); }) && !truthy(get(get(K_64483, NM(158), SITE(94380)), NM(487), SITE(94381)))) && less(get(get(K_64483, NM(158), SITE(94382)), NM(141), SITE(94383)), Value(0.03), 1))) {
{
Value g_64506 = ({ const Value t138338 = self; ({ const Value t138339[] = {made(SHAPE(1626), {Value(true), get(get(K_64483, NM(159), SITE(94384)), NM(57), SITE(94385))})}; invoke(t138338, NM(301), SITE(94386), t138339, uint32_t(1)); }); });
if (truthy(({ Value t138341; t138341 = ({ const Value t138342 = g_64506; if (t138342.none()) goto L138340; get(t138342, NM(4), SITE(94387)); }); L138340: t138341; }))) {
{
const Value t138343 = K_64483; needObject(t138343); Value c3_64507 = get(t138343, NM(167), SITE(94388)); Value H6_64508 = get(get(self, NM(4), SITE(94389)), NM(42), SITE(94390));
(void)({ const Value t138344 = c3_64507; invoke(t138344, NM(35), SITE(94391), nullptr, uint32_t(0)); });
(void)({ const Value t138345 = c3_64507; ({ const Value t138346[] = {get(A3_64484, NM(1226), SITE(94392)), get(A3_64484, NM(1539), SITE(94393))}; invoke(t138345, NM(207), SITE(94394), t138346, uint32_t(2)); }); });
(void)({ const Value t138347 = c3_64507; ({ const Value t138348[] = {Value((-std::atan((({ Value t138351 = ({ const Value t138349[] = {add(get(K_64483, NM(997), SITE(94395)), Value(1.3))}; call(H6_64508, undefined, t138349, uint32_t(1)); }); (num(t138351) - num(({ const Value t138350[] = {Value((num(get(K_64483, NM(997), SITE(94396))) - 1.3))}; call(H6_64508, undefined, t138350, uint32_t(1)); }))); }) / 2.6))))}; invoke(t138347, NM(654), SITE(94397), t138348, uint32_t(1)); }); });
(void)({ const Value t138352 = get(self, NM(599), SITE(94398)); ({ const Value t138353[] = {K_64483, get(g_64506, NM(4), SITE(94399)), get(A3_64484, NM(997), SITE(94400)), Value((0.5 + (0.5 * std::sin(({ Value t138356 = ({ const Value t138354 = get(self, NM(599), SITE(94401)); ({ const Value t138355[] = {get(K_64483, NM(158), SITE(94402))}; invoke(t138354, NM(972), SITE(94403), t138355, uint32_t(1)); }); }); (num(t138356) * G.TAU28_1767); }))))), ({ const Value t138357[] = {get(get(K_64483, NM(158), SITE(94404)), NM(141), SITE(94405)), Value(0.03), Value(0.1)}; call(G.ease_259, undefined, t138357, uint32_t(3)); })}; invoke(t138352, NM(3011), SITE(94406), t138353, uint32_t(5)); }); });
(void)({ const Value t138358 = c3_64507; invoke(t138358, NM(40), SITE(94407), nullptr, uint32_t(0)); });
}
}
}
}
const Value t138359 = K_64483; needObject(t138359); Value c2_64485 = get(t138359, NM(167), SITE(94408)); Value box10_64486 = get(t138359, NM(84), SITE(94409)); Value t138360 = get(t138359, NM(4), SITE(94410)); if (t138360.undef()) t138360 = get(box10_64486, NM(4), SITE(94411)); Value w_64487 = t138360; Value right_64488 = get(t138359, NM(332), SITE(94412)); Value css12_64489 = get(t138359, NM(268), SITE(94413)); Value mixc17_64490 = get(t138359, NM(269), SITE(94414)); Value L3_64491 = get(t138359, NM(198), SITE(94415)); Value here3_64492 = get(t138359, NM(158), SITE(94416)); Value f3_64493 = get(t138359, NM(208), SITE(94417)); Value dz_64494 = get(t138359, NM(319), SITE(94418)); Value time_64495 = get(t138359, NM(161), SITE(94419)); Value WHITE34_64496 = get(t138359, NM(1165), SITE(94420)); Value LAMP9_64497 = get(t138359, NM(1370), SITE(94421)); Value PX_64498 = get(t138359, NM(328), SITE(94422)); Value PY_64499 = get(t138359, NM(329), SITE(94423)); Value world_64500 = get(t138359, NM(157), SITE(94424)); Value bot_64501 = get(t138359, NM(326), SITE(94425)); Value yh_64502 = get(t138359, NM(779), SITE(94426)); Value h4_64503 = get(box10_64486, NM(209), SITE(94427)); Value W_2_64504 = get(box10_64486, NM(4), SITE(94428));
(void)({ w_64487; undefined; });
(void)({ const Value t138361 = self; ({ const Value t138362[] = {K_64483, A3_64484}; invoke(t138361, NM(3022), SITE(94429), t138362, uint32_t(2)); }); });
Value V5_64505 = get(here3_64492, NM(211), SITE(94430));
if ((less(V5_64505, Value(1500.0), 0) && !truthy(get(here3_64492, NM(487), SITE(94431))))) {
{
Value k_64509 = ({ const Value t138363[] = {Value((1.0 - std::exp((((-3.9) * 24.0) / num(V5_64505)))))}; call(G.clamp4_256, undefined, t138363, uint32_t(1)); }); Value col_64510 = get(L3_64491, NM(308), SITE(94432));
Value g_64511 = ({ const Value t138364 = c2_64485; ({ const Value t138365[] = {get(box10_64486, NM(7), SITE(94433)), Value(0.0), right_64488, Value(0.0)}; invoke(t138364, NM(300), SITE(94434), t138365, uint32_t(4)); }); });
Value near13_64512 = ({ const Value t138366[] = {Value((({ Value t138367 = get(A3_64484, NM(1226), SITE(94435)); (num(t138367) - num(get(box10_64486, NM(7), SITE(94436)))); }) / num(W_2_64504))), Value(0.1), Value(0.9)}; call(G.clamp4_256, undefined, t138366, uint32_t(3)); });
(void)({ const Value t138368 = g_64511; ({ const Value t138369[] = {Value(0.0), ({ const Value t138370[] = {col_64510, Value((0.62 * num(k_64509)))}; call(css12_64489, undefined, t138370, uint32_t(2)); })}; invoke(t138368, NM(45), SITE(94437), t138369, uint32_t(2)); }); });
(void)({ const Value t138371 = g_64511; ({ const Value t138372[] = {Value(Jmax(0.0, (num(near13_64512) - 0.22))), ({ const Value t138373[] = {col_64510, Value((0.3 * num(k_64509)))}; call(css12_64489, undefined, t138373, uint32_t(2)); })}; invoke(t138371, NM(45), SITE(94438), t138372, uint32_t(2)); }); });
(void)({ const Value t138374 = g_64511; ({ const Value t138375[] = {near13_64512, ({ const Value t138376[] = {col_64510, Value((0.16 * num(k_64509)))}; call(css12_64489, undefined, t138376, uint32_t(2)); })}; invoke(t138374, NM(45), SITE(94439), t138375, uint32_t(2)); }); });
(void)({ const Value t138377 = g_64511; ({ const Value t138378[] = {Value(Jmin(1.0, num(add(near13_64512, Value(0.28))))), ({ const Value t138379[] = {col_64510, Value((0.36 * num(k_64509)))}; call(css12_64489, undefined, t138379, uint32_t(2)); })}; invoke(t138377, NM(45), SITE(94440), t138378, uint32_t(2)); }); });
(void)({ const Value t138380 = g_64511; ({ const Value t138381[] = {Value(1.0), ({ const Value t138382[] = {col_64510, Value((0.74 * num(k_64509)))}; call(css12_64489, undefined, t138382, uint32_t(2)); })}; invoke(t138380, NM(45), SITE(94441), t138381, uint32_t(2)); }); });
(void)({ const Value t138383 = g_64511; set(c2_64485, NM(27), t138383, SITE(94442)); t138383; });
(void)({ const Value t138384 = c2_64485; ({ const Value t138385[] = {get(box10_64486, NM(7), SITE(94443)), get(box10_64486, NM(8), SITE(94444)), W_2_64504, h4_64503}; invoke(t138384, NM(46), SITE(94445), t138385, uint32_t(4)); }); });
if (less(get(here3_64492, NM(824), SITE(94446)), Value(0.05), 1)) {
{
Value y_64513 = ({ const Value t138386 = get(K_64483, NM(326), SITE(94447)); !t138386.none() ? t138386 : add(get(box10_64486, NM(8), SITE(94448)), h4_64503); }); Value y02_64514 = ({ const Value t138387[] = {get(here3_64492, NM(42), SITE(94449)), Value(27.5)}; call(PY_64499, undefined, t138387, uint32_t(2)); });
(void)({ const Value t138391 = ({ const Value t138388[] = {({ const Value t138389 = L3_64491; ({ const Value t138390[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t138389, NM(302), SITE(94450), t138390, uint32_t(1)); }); }), Value((0.34 * num(get(here3_64492, NM(824), SITE(94451)))))}; call(css12_64489, undefined, t138388, uint32_t(2)); }); set(c2_64485, NM(27), t138391, SITE(94452)); t138391; });
(void)({ const Value t138392 = c2_64485; ({ const Value t138393[] = {get(box10_64486, NM(7), SITE(94453)), y02_64514, W_2_64504, Value(Jmax(0.0, (num(add(get(box10_64486, NM(8), SITE(94454)), h4_64503)) - num(y02_64514))))}; invoke(t138392, NM(46), SITE(94455), t138393, uint32_t(4)); }); });
(void)({ y_64513; undefined; });
}
}
if ((less(get(here3_64492, NM(1187), SITE(94456)), Value(0.2), 1) || less(get(here3_64492, NM(216), SITE(94457)), Value(0.1), 1))) {
{
Value lump2_64515 = (less(get(here3_64492, NM(216), SITE(94460)), Value(0.1), 1) ? get(here3_64492, NM(216), SITE(94458)) : ({ const Value t138394[] = {get(here3_64492, NM(1187), SITE(94459)), Value(0.2), Value(0.8)}; call(G.ease_259, undefined, t138394, uint32_t(3)); })); Value col2_64516 = ({ const Value t138395[] = {get(L3_64491, NM(308), SITE(94461)), (less(get(here3_64492, NM(216), SITE(94463)), Value(0.1), 1) ? get(L3_64491, NM(13), SITE(94462)) : WHITE34_64496), Value((less(get(here3_64492, NM(216), SITE(94465)), Value(0.1), 1) ? 0.3 : (0.12 * num(get(L3_64491, NM(298), SITE(94464))))))}; call(mixc17_64490, undefined, t138395, uint32_t(3)); });
{ double i_64517 = 0.0;
for (; (i_64517 < 7.0); (i_64517 = (i_64517 + 1.0))) {
{
double G17_64518 = (80.0 + (50.0 * num(({ const Value t138397[] = {Value(26.0), Value(i_64517)}; call(G.hash_260, undefined, t138397, uint32_t(2)); })))); const Value t138402 = listOf(({ const Value t138398[] = {({ const Value t138399[] = {Value(22.0), Value(i_64517)}; call(G.hash_260, undefined, t138399, uint32_t(2)); }), Value(G17_64518), Value(({ Value t138401 = ({ Value t138400 = get(self, NM(78), SITE(94466)); add(t138400, Value((num(get(self, NM(1231), SITE(94467))) * 0.6))); }); (num(t138401) - (num(time_64495) * 0.4)); }))}; call(G.pass_1764, undefined, t138398, uint32_t(3)); })); Value d_64519 = element(t138402, 0.0); Value j_64520 = element(t138402, 1.0); double X_64521 = ((num(d_64519) - (G17_64518 / 2.0)) + 12.0); double z_64522 = (15.0 + (26.0 * num(({ const Value t138403[] = {Value(21.0), Value(i_64517), j_64520}; call(G.hash_260, undefined, t138403, uint32_t(3)); })))); double m3_64523 = (num(f3_64493) / num(add(Value(z_64522), dz_64494))); Value x_64524 = add(get(A3_64484, NM(1226), SITE(94468)), Value((X_64521 * m3_64523))); Value y_64525 = ({ const Value t138404[] = {({ Value t138406 = add(get(here3_64492, NM(42), SITE(94469)), Value(1.2)); add(t138406, Value((2.6 * num(({ const Value t138405[] = {Value(23.0), Value(i_64517), j_64520}; call(G.hash_260, undefined, t138405, uint32_t(3)); }))))); }), Value(z_64522)}; call(PY_64499, undefined, t138404, uint32_t(2)); });
(void)({ double t138409 = ((12.0 + (18.0 * num(({ const Value t138407[] = {Value(24.0), Value(i_64517), j_64520}; call(G.hash_260, undefined, t138407, uint32_t(3)); })))) * m3_64523); double t138410 = ((1.4 + (2.6 * num(({ const Value t138408[] = {Value(25.0), Value(i_64517), j_64520}; call(G.hash_260, undefined, t138408, uint32_t(3)); })))) * m3_64523); f1857(c2_64485, x_64524, y_64525, Value(t138409), Value(t138410), col2_64516, Value((0.3 * num(lump2_64515)))); });
}
} }
}
}
if (truthy(({ const Value t138411 = get(A3_64484, NM(293), SITE(94470)); !truthy(t138411) ? t138411 : Value(!truthy(get(K_64483, NM(1509), SITE(94471)))); }))) {
{
Value x_64526 = ({ Value t138413 = get(A3_64484, NM(1226), SITE(94472)); add(t138413, Value(({ double t138412 = (num(get(A3_64484, NM(59), SITE(94473))) * 0.48); (t138412 * num(get(A3_64484, NM(997), SITE(94474)))); }))); }); double y_64527 = ({ Value t138414 = get(A3_64484, NM(1539), SITE(94475)); (num(t138414) - (0.7 * num(get(A3_64484, NM(997), SITE(94476))))); });
(void)({ Value t138416 = add(x_64526, Value((1.2 * num(get(A3_64484, NM(997), SITE(94477)))))); double t138417 = (3.4 * num(get(A3_64484, NM(997), SITE(94478)))); double t138418 = (1.8 * num(get(A3_64484, NM(997), SITE(94479)))); f1857(c2_64485, t138416, Value(y_64527), Value(t138417), Value(t138418), LAMP9_64497, Value(({ double t138415 = (0.5 * num(k_64509)); (t138415 * (0.35 + (0.65 * num(get(L3_64491, NM(230), SITE(94480)))))); }))); });
for (Walk t138419(get(A3_64484, NM(1124), SITE(94481))); t138419.next();) { Value o_64528 = t138419.now();
if ((less(get(o_64528, NM(152), SITE(94482)), Value(0.0), 0) && !truthy(get(o_64528, NM(710), SITE(94483))))) {
{
Value z_64529 = ({ const Value t138420 = A3_64484; ({ const Value t138421[] = {o_64528}; invoke(t138420, NM(1443), SITE(94484), t138421, uint32_t(1)); }); }); double m3_64530 = (num(f3_64493) / num(add(z_64529, dz_64494)));
(void)({ Value t138428 = ({ const Value t138422[] = {Value(({ Value t138423 = get(o_64528, NM(78), SITE(94485)); (num(t138423) - (num(get(o_64528, NM(59), SITE(94486))) * 0.5)); })), z_64529}; call(PX_64498, undefined, t138422, uint32_t(2)); }); Value t138429 = ({ const Value t138424[] = {add(({ const Value t138425 = world_64500; ({ const Value t138426[] = {get(o_64528, NM(78), SITE(94487))}; invoke(t138425, NM(42), SITE(94488), t138426, uint32_t(1)); }); }), Value(0.7)), z_64529}; call(PY_64499, undefined, t138424, uint32_t(2)); }); f1857(c2_64485, t138428, t138429, Value((3.2 * m3_64530)), Value((2.0 * m3_64530)), LAMP9_64497, Value(({ double t138427 = (0.55 * num(k_64509)); (t138427 * (0.35 + (0.65 * num(get(L3_64491, NM(230), SITE(94489)))))); }))); });
}
}
}
}
}
}
}
if (!truthy(get(here3_64492, NM(487), SITE(94490)))) {
{
if (less(get(here3_64492, NM(141), SITE(94491)), Value(0.015), 1)) {
(void)({ const Value t138430 = self; ({ const Value t138431[] = {K_64483, A3_64484}; invoke(t138430, NM(1900), SITE(94492), t138431, uint32_t(2)); }); });
}
if (less(get(here3_64492, NM(1294), SITE(94493)), Value(0.03), 1)) {
(void)({ const Value t138432 = self; ({ const Value t138433[] = {K_64483, A3_64484}; invoke(t138432, NM(3023), SITE(94494), t138433, uint32_t(2)); }); });
}
if (less(get(here3_64492, NM(216), SITE(94495)), Value(0.06), 1)) {
(void)({ const Value t138434 = self; ({ const Value t138435[] = {K_64483}; invoke(t138434, NM(3024), SITE(94496), t138435, uint32_t(1)); }); });
}
(void)({ const Value t138436 = self; ({ const Value t138437[] = {K_64483, A3_64484}; invoke(t138436, NM(3025), SITE(94497), t138437, uint32_t(2)); }); });
}
}
return undefined;
}
// sky_ 53926
Value w10201(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64531 = c[0]; 
const Value t138438 = K_64531; needObject(t138438); Value box10_64532 = get(t138438, NM(84), SITE(94498)); Value f3_64533 = get(t138438, NM(208), SITE(94499)); Value dz_64534 = get(t138438, NM(319), SITE(94500)); Value PX_64535 = get(t138438, NM(328), SITE(94501)); Value PY_64536 = get(t138438, NM(329), SITE(94502)); Value here3_64537 = get(t138438, NM(158), SITE(94503)); double E2_64538 = 26.0; Value own9_64539 = get(get(K_64531, NM(159), SITE(94504)), NM(78), SITE(94505)); Value g_64540 = ({ const Value t138439 = get(here3_64537, NM(423), SITE(94506)); truthy(t138439) ? t138439 : Value(0.0); }); Value c0_64541 = ({ const Value t138440[] = {get(K_64531, NM(78), SITE(94507)), Value(1.0)}; call(PX_64535, undefined, t138440, uint32_t(2)); }); Value o_64545 = made(SHAPE(1627), {Value(0.0), Value(0.0), Value(0.0)});

return made(SHAPE(1628), {Value(function(w10206, "more", 1, {box10_64532, f3_64533, Value(E2_64538)}, 2)), Value(function(w10207, "at", 6, {f3_64533, dz_64534, o_64545, PX_64535, box10_64532, PY_64536, here3_64537, g_64540, own9_64539, Value(E2_64538), K_64531, c0_64541, self}, 2))});
}
// lying 54402
Value w10243(const Call& c) { (void)c;     Value p_64986 = c[0]; Value n3_64987 = c[1]; Value t139068 = c[2]; if (t139068.undef()) t139068 = Value(object()); Value s2_64988 = t139068; 
{ double i_64989 = 0.0;
for (; less(Value(i_64989), n3_64987, 0); (i_64989 = (i_64989 + 1.0))) {
{
double o_64990 = ((Jmod((i_64989 * 37.0), 5.0) - 2.0) * 0.008);
(void)({ const Value t139070 = p_64986; ({ const Value t139071[] = {Value(((-0.315) + o_64990)), Value((i_64989 * 0.205)), Value(0.63), Value(0.2), ({ const Value t139072 = p_64986; ({ const Value t139073[] = {Value(0.0), Value((i_64989 * 0.205)), Value(0.0), Value(((i_64989 * 0.205) + 0.2)), listed({Value(0.0), TX(1741)}), listed({Value(0.55), TX(481)}), listed({Value(1.0), TX(7150)})}; invoke(t139072, NM(271), SITE(94964), t139073, uint32_t(7)); }); }), Value(1.0), Value(0.07)}; invoke(t139070, NM(165), SITE(94965), t139071, uint32_t(7)); }); });
{ double q2_64991 = (-4.0);
for (; (q2_64991 < 5.0); (q2_64991 = (q2_64991 + 1.0))) {
(void)({ const Value t139075 = p_64986; ({ const Value t139076[] = {listed({listed({Value(((q2_64991 * 0.066) + o_64990)), Value(((i_64989 * 0.205) + 0.035))}), listed({Value(({ double t139077 = ((q2_64991 * 0.066) + o_64990); (t139077 + (truthy(double(i32(q2_64991) & i32(1.0))) ? 0.02 : (-0.02))); })), Value(((i_64989 * 0.205) + 0.165))})}), TX(7151), Value(0.008)}; invoke(t139075, NM(210), SITE(94966), t139076, uint32_t(3)); }); });
} }
(void)({ const Value t139078 = p_64986; ({ const Value t139079[] = {listed({listed({Value(((-0.27) + o_64990)), Value(((i_64989 * 0.205) + 0.18))}), listed({Value((0.27 + o_64990)), Value(((i_64989 * 0.205) + 0.18))})}), TX(7152), Value(0.01)}; invoke(t139078, NM(210), SITE(94967), t139079, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 55213
Value w10342(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_65278 = c.fn->held_()[0]; const Value j_65280 = c.fn->held_()[1]; const Value o_65281 = c.fn->held_()[2];  Value p2_65282 = c[0]; 
Value y_65283 = add(Value((-num(get(G17_65278, NM(165), SITE(95471))))), j_65280); Value on13_65284 = get(o_65281, NM(367), SITE(95472)); Value t_65285 = ({ const Value t140015 = get(o_65281, NM(160), SITE(95473)); truthy(t140015) ? t140015 : Value(0.0); });
(void)({ const Value t140016 = p2_65282; ({ const Value t140017[] = {listed({listed({Value(2.38), add(y_65283, Value(0.8))}), listed({Value(3.8), add(y_65283, Value(0.74))}), listed({Value(3.8), add(y_65283, Value(0.99))}), listed({Value(2.38), add(y_65283, Value(1.02))})}), TX(5434), G.INK5_1848, Value(0.01)}; invoke(t140016, NM(259), SITE(95474), t140017, uint32_t(4)); }); });
(void)({ const Value t140018 = p2_65282; ({ const Value t140019[] = {glue({TX(7338), add(y_65283, Value(1.0)), TX(7339), add(y_65283, Value(1.09)), TX(7340), add(y_65283, Value(1.13)), TX(7341), add(y_65283, Value(1.13)), TX(7342), add(y_65283, Value(1.13)), TX(7343), add(y_65283, Value(1.13)), TX(7344), add(y_65283, Value(1.09)), TX(7345), add(y_65283, Value(1.0)), TX(3780)}), ({ const Value t140020 = p2_65282; ({ const Value t140021[] = {Value(0.0), add(y_65283, Value(1.0)), Value(0.0), add(y_65283, Value(1.13)), listed({Value(0.0), TX(5887)}), listed({Value(0.6), TX(552)}), listed({Value(1.0), TX(5551)})}; invoke(t140020, NM(271), SITE(95475), t140021, uint32_t(7)); }); }), G.INK5_1848, Value(0.012)}; invoke(t140018, NM(253), SITE(95476), t140019, uint32_t(4)); }); });
(void)({ const Value t140022 = p2_65282; ({ const Value t140023[] = {listed({listed({Value(2.38), add(y_65283, Value(1.012))}), listed({Value(3.81), add(y_65283, Value(1.012))})}), TX(7346), Value(0.01)}; invoke(t140022, NM(210), SITE(95477), t140023, uint32_t(3)); }); });
{ double n3_65286 = 0.0;
for (; (n3_65286 < 9.0); (n3_65286 = (n3_65286 + 1.0))) {
(void)({ const Value t140025 = p2_65282; ({ const Value t140026[] = {Value((2.44 + (n3_65286 * 0.163))), add(y_65283, Value(1.027)), Value(0.009), TX(1762), G.INK5_1848, Value(0.002)}; invoke(t140025, NM(150), SITE(95478), t140026, uint32_t(6)); }); });
} }
(void)({ const Value t140027 = p2_65282; ({ const Value t140028[] = {listed({listed({Value(2.46), add(y_65283, Value(1.112))}), listed({Value(3.72), add(y_65283, Value(1.112))})}), TX(7347), Value(0.008)}; invoke(t140027, NM(210), SITE(95479), t140028, uint32_t(3)); }); });
{ double n3_65287 = 0.0;
for (; (n3_65287 < 6.0); (n3_65287 = (n3_65287 + 1.0))) {
{
double x_65288 = (2.52 + (n3_65287 * 0.228)); Value f3_65289 = glue({TX(278), Value((x_65288 + 0.06)), TX(249), add(y_65283, Value(0.86)), TX(479), Value((x_65288 + 0.05)), TX(249), add(y_65283, Value(0.955)), TX(249), Value((x_65288 - 0.015)), TX(249), add(y_65283, Value(0.985)), TX(1990), Value((x_65288 - 0.075)), TX(249), add(y_65283, Value(1.02))});
(void)({ const Value t140030 = p2_65282; ({ const Value t140031[] = {f3_65289, Value(0.0), G.INK5_1848, Value(0.074)}; invoke(t140030, NM(253), SITE(95480), t140031, uint32_t(4)); }); });
(void)({ const Value t140032 = p2_65282; ({ const Value t140033[] = {f3_65289, Value(0.0), TX(7348), Value(0.056)}; invoke(t140032, NM(253), SITE(95481), t140033, uint32_t(4)); }); });
(void)({ const Value t140034 = p2_65282; ({ const Value t140035[] = {glue({TX(278), Value((x_65288 + 0.045)), TX(249), add(y_65283, Value(0.9)), TX(479), Value((x_65288 + 0.03)), TX(249), add(y_65283, Value(0.96)), TX(249), Value((x_65288 - 0.02)), TX(249), add(y_65283, Value(0.99))}), Value(0.0), TX(7349), Value(0.014)}; invoke(t140034, NM(253), SITE(95482), t140035, uint32_t(4)); }); });
(void)({ const Value t140036 = p2_65282; ({ const Value t140037[] = {Value((x_65288 - 0.078)), add(y_65283, Value(1.021)), Value(0.014), Value(0.028), TX(7350), G.INK5_1848, Value(0.003)}; invoke(t140036, NM(252), SITE(95483), t140037, uint32_t(7)); }); });
if (truthy(({ const Value t140039 = on13_65284; !truthy(t140039) ? t140039 : Value((std::sin(({ double t140038 = (num(t_65285) * 31.0); (t140038 + (n3_65287 * 11.0)); })) > 0.35)); }))) {
{
double h4_65290 = (0.07 + (0.08 * std::fabs(std::sin(({ double t140040 = (num(t_65285) * 47.0); (t140040 + (n3_65287 * 5.0)); })))));
(void)({ const Value t140041 = p2_65282; ({ const Value t140042[] = {glue({TX(278), Value((x_65288 - 0.075)), TX(249), add(y_65283, Value(0.998)), TX(479), Value(((x_65288 - 0.1) - (h4_65290 * 0.5))), TX(249), add(y_65283, Value(1.0)), TX(249), Value(((x_65288 - 0.1) - h4_65290)), TX(249), add(y_65283, Value(1.05)), TX(479), Value(((x_65288 - 0.08) - (h4_65290 * 0.4))), TX(249), add(y_65283, Value(1.055)), TX(249), Value((x_65288 - 0.075)), TX(249), add(y_65283, Value(1.045)), TX(3780)}), TX(7351), Value(0.0)}; invoke(t140041, NM(253), SITE(95484), t140042, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// ease1 55863
Value w10384(const Call& c) { Globals& G = *now_; (void)c;     Value x_65408 = c[0]; Value a2_65409 = c[1]; Value b_65410 = c[2]; 
Value t_65411 = ({ const Value t140299[] = {Value(({ double t140300 = (num(x_65408) - num(a2_65409)); (t140300 / (num(b_65410) - num(a2_65409))); }))}; call(G.clamp4_256, undefined, t140299, uint32_t(1)); });
return Value(({ double t140301 = (num(t_65411) * num(t_65411)); (t140301 * (3.0 - (2.0 * num(t_65411)))); }));
}
// function 56838
Value w10438(const Call& c) { Globals& G = *now_; (void)c;     Value r_65742 = c[0]; 
Value o_65743 = Value(array());
{ double i_65744 = 1.0;
for (; ({ double t140857 = i_65744; less(Value(t140857), lengthOf(r_65742, SITE(96001)), 0); }); (void)(i_65744 = (i_65744 + 3.0))) {
(void)({ const Value t140858 = o_65743; ({ const Value t140859[] = {element(r_65742, i_65744), Value(({ Value t140861 = element(r_65742, (i_65744 + 1.0)); (num(t140861) * std::cos(({ Value t140860 = element(r_65742, (i_65744 + 2.0)); (num(t140860) * G.RAD6_1918); }))); })), Value(({ Value t140863 = element(r_65742, (i_65744 + 1.0)); (num(t140863) * std::sin(({ Value t140862 = element(r_65742, (i_65744 + 2.0)); (num(t140862) * G.RAD6_1918); }))); }))}; invoke(t140858, NM(2), SITE(96002), t140859, uint32_t(3)); }); });
} }
return o_65743;
}
// lean 57694
Value w10475(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_65862 = c[0]; Value z_65863 = c[1]; Value side7_65864 = c[2]; 
double k_65865 = ((num(({ const Value t141174[] = {Value(double(i32(num(get(b_65862, NM(78), SITE(96241)))) | i32(0.0))), Value(3.0)}; call(G.hash_260, undefined, t141174, uint32_t(2)); })) - 0.5) * 0.9); double bow4_65866 = ((less(z_65863, Value(56.0), 1) && !truthy(get(b_65862, NM(404), SITE(96244)))) ? ({ double t141178 = ({ double t141176 = Jmin(70.0, (num(get(b_65862, NM(59), SITE(96242))) * 0.3)); (t141176 * num(({ const Value t141175[] = {z_65863, Value(56.0), Value(170.0)}; call(G.ease_259, undefined, t141175, uint32_t(3)); }))); }); (t141178 * num(({ const Value t141177[] = {Value(double(i32(num(get(b_65862, NM(78), SITE(96243)))) | i32(0.0))), Value((less(side7_65864, Value(0.0), 1) ? 1721.0 : 1720.0)), Value((num(z_65863) / 130.0))}; call(G.noise_261, undefined, t141177, uint32_t(3)); }))); }) : 0.0);
return Value(((truthy(side7_65864) ? ({ double t141179 = ((-num(side7_65864)) * k_65865); (t141179 * num((less(z_65863, Value(53.0), 0) ? Value(((Jmax(0.0, (num(z_65863) - 30.0)) * 53.0) / 23.0)) : z_65863))); }) : (less(z_65863, Value((G.FAR5_1988 + 2.0)), 1) ? (num(z_65863) * k_65865) : 0.0)) + bow4_65866));
}
// shore 57814
Value w10486(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_65985 = c[0]; Value z_65986 = c[1]; Value h4_65987 = c[2]; 
Value w_65988 = get(self, NM(4), SITE(96350));
if ((({ Value t141405 = get(self, NM(1181), SITE(96351)); equal(t141405, ({ 0.0; undefined; })); }) || (std::fabs((num(X_65985) - num(get(self, NM(1181), SITE(96352))))) > 2000.0))) {
{
(void)({ const Value t141406 = X_65985; set(self, NM(1181), t141406, SITE(96353)); t141406; });
Value l_65989 = ({ const Value t141407 = w_65988; ({ const Value t141408[] = {Value((num(X_65985) - 5200.0)), add(X_65985, Value(5200.0)), TX(222)}; invoke(t141407, NM(75), SITE(96354), t141408, uint32_t(3)); }); });
(void)({ const Value t141411 = ({ const Value t141409 = l_65989; ({ const Value t141410[] = {Value(function(w10487, "", 1, {}, 2))}; invoke(t141409, NM(53), SITE(96355), t141410, uint32_t(1)); }); }); set(self, NM(1614), t141411, SITE(96356)); t141411; });
(void)({ const Value t141414 = ({ const Value t141412 = l_65989; ({ const Value t141413[] = {Value(function(w10488, "", 1, {}, 2))}; invoke(t141412, NM(53), SITE(96357), t141413, uint32_t(1)); }); }); set(self, NM(205), t141414, SITE(96358)); t141414; });
}
}
if (truthy(({ const bool t141415 = less(z_65986, Value(620.0), 0); !t141415 ? Value(t141415) : get(get(w_65988, NM(79), SITE(96359)), NM(999), SITE(96360)); }))) {
for (Walk t141416(get(self, NM(1614), SITE(96361))); t141416.next();) { Value i_65992 = t141416.now();
{
double q2_65993 = (1.0 - num(({ const Value t141417[] = {Value(std::fabs((num(X_65985) - num(get(i_65992, NM(78), SITE(96362)))))), Value(330.0), Value(760.0)}; call(G.ease_259, undefined, t141417, uint32_t(3)); })));
if ((q2_65993 > 0.0)) {
(void)(h4_65987 = ({ const Value t141418[] = {h4_65987, Value(({ Value t141422 = h4_65987; Jmin(num(t141422), ({ double t141421 = (num(({ const Value t141419 = w_65988; ({ const Value t141420[] = {get(i_65992, NM(78), SITE(96363))}; invoke(t141419, NM(42), SITE(96364), t141420, uint32_t(1)); }); })) - 2.2); (t141421 - (num(z_65986) * 0.0155)); })); })), Value(q2_65993)}; call(G.mix3_257, undefined, t141418, uint32_t(3)); }));
}
}
}
}
return h4_65987;
}
// between 57917
Value w10495(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_66059 = c[0]; Value f3_66060 = c[1]; Value u_66061 = c[2]; 
double i_66062 = std::floor(num(u_66061)); Value r_66063 = element(get(self, NM(778), SITE(96498)), n3_66059); Value a2_66064 = ({ Value t141618 = get(r_66063, NM(209), SITE(96499)); element(t141618, ({ const Value t141616 = self; ({ const Value t141617[] = {n3_66059, f3_66060, Value(i_66062)}; invoke(t141616, NM(1420), SITE(96500), t141617, uint32_t(3)); }); })); }); Value b_66065 = ({ Value t141621 = get(r_66063, NM(209), SITE(96501)); element(t141621, ({ const Value t141619 = self; ({ const Value t141620[] = {n3_66059, f3_66060, Value((i_66062 + 1.0))}; invoke(t141619, NM(1420), SITE(96502), t141620, uint32_t(3)); }); })); });
return add(a2_66064, Value(({ double t141622 = (num(b_66065) - num(a2_66064)); (t141622 * (num(u_66061) - i_66062)); })));
}
// cactus 58110
Value w10515(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66199 = c[0]; 
double a2_66200 = (0.3 + (0.2 * num(({ const Value t141843[] = {s2_66199, Value(1.0)}; call(G.hash_260, undefined, t141843, uint32_t(2)); })))); double b_66201 = (0.4 + (0.2 * num(({ const Value t141844[] = {s2_66199, Value(2.0)}; call(G.hash_260, undefined, t141844, uint32_t(2)); })))); double w_66202 = 0.045;
return listed({listed({Value((-w_66202)), Value(0.0)}), listed({Value((-w_66202)), Value(a2_66200)}), listed({Value((-0.2)), Value(a2_66200)}), listed({Value((-0.2)), Value((a2_66200 + 0.3))}), listed({Value((-0.13)), Value((a2_66200 + 0.3))}), listed({Value((-0.13)), Value((a2_66200 + 0.08))}), listed({Value((-w_66202)), Value((a2_66200 + 0.08))}), listed({Value((-w_66202)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(w_66202), Value(0.97)}), listed({Value(w_66202), Value((b_66201 + 0.08))}), listed({Value(0.14), Value((b_66201 + 0.08))}), listed({Value(0.14), Value((b_66201 + 0.24))}), listed({Value(0.21), Value((b_66201 + 0.24))}), listed({Value(0.21), Value(b_66201)}), listed({Value(w_66202), Value(b_66201)}), listed({Value(w_66202), Value(0.0)})});
}
// function 63226
Value w10571(const Call& c) { (void)c;     Value __66548 = c[0]; Value e_66549 = c[1]; 
return listed({Value(((-50.0) + (num(e_66549) * 1.5))), Value((12.0 + (double(i32(double(i32(num(e_66549)) >> (u32(1.0) & 31))) & i32(1.0)) * 0.9)))});
}
// cograil 63282
Value w10575(const Call& c) { Globals& G = *now_; (void)c;     Value K_66574 = c[0]; Value i_66575 = c[1]; Value T5_66576 = c[2]; 
Value R5_66577 = ({ const Value t142750[] = {K_66574}; call(G.river3_2052, undefined, t142750, uint32_t(1)); }); Value z0_66578 = (truthy(R5_66577) ? Value(Jmax(300.0, num(add(({ const Value t142751[] = {get(K_66574, NM(157), SITE(97143)), get(i_66575, NM(78), SITE(97144))}; call(G.far2_562, undefined, t142751, uint32_t(2)); }), Value(26.0))))) : get(i_66575, NM(146), SITE(97145))); double d_66579 = (less(({ const Value t142752 = T5_66576; ({ const Value t142753[] = {Value(1.0)}; invoke(t142752, NM(165), SITE(97146), t142753, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_66580 = 26.0; Value l_66582 = Value(array());
Value head6_66583 = null;
{ double e_66592 = 0.0;
for (; (e_66592 <= n3_66580); (e_66592 = (e_66592 + 1.0))) {
(void)({ const Value t142755 = l_66582; ({ const Value t142756[] = {f10576(Value((e_66592 / n3_66580)), z0_66578, i_66575, d_66579, K_66574)}; invoke(t142755, NM(2), SITE(97147), t142756, uint32_t(1)); }); });
} }
const Value t142757 = K_66574; needObject(t142757); Value c2_66584 = get(t142757, NM(167), SITE(97148));
double top3_66585 = 1000000000.0; bool on13_66586 = false;
(void)({ const Value t142758 = c2_66584; invoke(t142758, NM(186), SITE(97149), nullptr, uint32_t(0)); });
for (Walk t142759(l_66582); t142759.next();) { const Value t142760 = listOf(t142759.now()); Value x_66593 = element(t142760, 0.0); Value y_66594 = element(t142760, 1.0);
{
if (less(y_66594, Value((top3_66585 + 0.5)), 0)) {
{
(void)({ const Value t142761 = c2_66584; const Value t142762 = element(t142761, (on13_66586 ? TX(134) : TX(135))); ({ const Value t142763[] = {x_66593, y_66594}; call(t142762, t142761, t142763, uint32_t(2)); }); });
(void)(on13_66586 = true);
(void)(head6_66583 = ({ const Value t142764 = l_66582; ({ const Value t142765[] = {Value(function(w10577, "", 1, {x_66593}, 2))}; invoke(t142764, NM(386), SITE(97150), t142765, uint32_t(1)); }); }));
(void)(top3_66585 = Jmin(top3_66585, num(y_66594)));
}
} else {
(void)(on13_66586 = false);
}
}
}
if ((({ Value t142766 = element(element(l_66582, 0.0), 1.0); (num(t142766) - top3_66585); }) < 14.0)) {
return undefined;
}
(void)({ const Value t142769 = ({ const Value t142767 = T5_66576; ({ const Value t142768[] = {listed({Value(170.0), Value(158.0), Value(140.0)})}; invoke(t142767, NM(275), SITE(97151), t142768, uint32_t(1)); }); }); set(c2_66584, NM(185), t142769, SITE(97152)); t142769; });
(void)({ const double t142770 = 1.6; set(c2_66584, NM(189), Value(t142770), SITE(97153)); t142770; });
(void)({ const Value t142771 = c2_66584; invoke(t142771, NM(190), SITE(97154), nullptr, uint32_t(0)); });
if (truthy(head6_66583)) {
{
Value P16_66596 = ({ Value t142773 = ({ Obj* t142772 = object(4); copyInto(t142772, T5_66576); t142772->put(NM(122), element(head6_66583, 0.0)); t142772->put(NM(8), element(head6_66583, 1.0)); t142772->put(NM(270), Value(Jmax(num(element(head6_66583, 2.0)), 0.5))); Value{t142772}; }); f140(K_66574, t142773, made(SHAPE(231), {Value(d_66579)})); });
(void)({ const Value t142774 = P16_66596; ({ const Value t142775[] = {Value((-4.0)), Value((-0.6)), Value(20.0), Value(5.0), Value(4.4), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(122.0), Value(84.0), Value(68.0)}), Value(0.0), Value(1.0)}; invoke(t142774, NM(105), SITE(97155), t142775, uint32_t(9)); }); });
(void)({ const Value t142776 = P16_66596; ({ const Value t142777[] = {Value((-1.0)), Value(1.2), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(2.4), Value(2.0), get(i_66575, NM(144), SITE(97156))}; invoke(t142776, NM(289), SITE(97157), t142777, uint32_t(9)); }); });
}
}
double u_66587 = ((std::sin(num(({ double t142778 = (num(get(K_66574, NM(161), SITE(97158))) * 0.035); add(Value(t142778), get(i_66575, NM(144), SITE(97159))); }))) + 1.0) / 2.0);
if ((less(get(K_66574, NM(140), SITE(97160)), Value(7.0), 1) && less(get(K_66574, NM(140), SITE(97161)), Value(21.0), 0))) {
for (Walk t142779(listed({Value((0.04 + (0.92 * u_66587))), Value((0.96 - (0.92 * u_66587)))})); t142779.next();) { Value v_66597 = t142779.now();
{
const Value t142780 = listOf(f10576(v_66597, z0_66578, i_66575, d_66579, K_66574)); Value x_66598 = element(t142780, 0.0); Value y_66599 = element(t142780, 1.0); Value m3_66600 = element(t142780, 2.0); const Value t142781 = listOf(f10576(Value(Jmin(1.0, num(add(v_66597, Value(0.03))))), z0_66578, i_66575, d_66579, K_66574)); Value x2_66601 = element(t142781, 0.0); Value y2_66602 = element(t142781, 1.0);
bool hid_66603 = false;
{ double q2_66607 = 0.0;
for (; ({ double t142783 = q2_66607; (t142783 < (num(v_66597) * n3_66580)); }); (q2_66607 = (q2_66607 + 1.0))) {
if (({ Value t142784 = element(element(l_66582, q2_66607), 1.0); less(t142784, Value((num(y_66599) - 1.0)), 0); })) {
(void)(hid_66603 = true);
}
} }
if (hid_66603) {
continue;
}
double a2_66604 = ({ double t142785 = (num(y2_66602) - num(y_66599)); std::atan2(t142785, (num(x2_66601) - num(x_66598))); }); double W9_66605 = Jmax(6.0, (17.0 * num(m3_66600))); double H6_66606 = Jmax(2.4, (4.0 * num(m3_66600)));
(void)({ const Value t142786 = c2_66584; invoke(t142786, NM(35), SITE(97162), nullptr, uint32_t(0)); });
(void)({ const Value t142787 = c2_66584; ({ const Value t142788[] = {x_66598, Value((num(y_66599) - 0.5))}; invoke(t142787, NM(207), SITE(97163), t142788, uint32_t(2)); }); });
(void)({ const Value t142789 = c2_66584; ({ const Value t142790[] = {Value(((std::fabs(a2_66604) > (M_PI / 2.0)) ? (a2_66604 + M_PI) : a2_66604))}; invoke(t142789, NM(654), SITE(97164), t142790, uint32_t(1)); }); });
(void)({ const Value t142793 = ({ const Value t142791 = T5_66576; ({ const Value t142792[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t142791, NM(275), SITE(97165), t142792, uint32_t(1)); }); }); set(c2_66584, NM(27), t142793, SITE(97166)); t142793; });
(void)({ const Value t142794 = c2_66584; ({ const Value t142795[] = {Value(((-W9_66605) / 2.0)), Value((-H6_66606)), Value(W9_66605), Value(H6_66606)}; invoke(t142794, NM(46), SITE(97167), t142795, uint32_t(4)); }); });
(void)({ const Value t142804 = ({ const Value t142796 = K_66574; ({ const Value t142797[] = {({ const Value t142798 = K_66574; ({ const Value t142799[] = {({ const Value t142800 = get(K_66574, NM(198), SITE(97168)); ({ const Value t142801[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t142800, NM(302), SITE(97169), t142801, uint32_t(1)); }); }), G.WARM4_479, Value((0.8 * num(({ const Value t142802 = get(K_66574, NM(198), SITE(97170)); ({ const Value t142803[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t142802, NM(81), SITE(97171), t142803, uint32_t(4)); }); }))))}; invoke(t142798, NM(269), SITE(97172), t142799, uint32_t(3)); }); })}; invoke(t142796, NM(268), SITE(97173), t142797, uint32_t(1)); }); }); set(c2_66584, NM(27), t142804, SITE(97174)); t142804; });
{ double e_66608 = 0.0;
for (; (e_66608 < 7.0); (e_66608 = (e_66608 + 1.0))) {
(void)({ const Value t142806 = c2_66584; ({ const Value t142807[] = {Value((((-0.45) + (e_66608 * 0.13)) * W9_66605)), Value(((-H6_66606) * 0.8)), Value((W9_66605 * 0.1)), Value((H6_66606 * 0.38))}; invoke(t142806, NM(46), SITE(97175), t142807, uint32_t(4)); }); });
} }
(void)({ const Value t142808 = get(T5_66576, NM(49), SITE(97176)); set(c2_66584, NM(185), t142808, SITE(97177)); t142808; });
(void)({ const double t142809 = 0.7; set(c2_66584, NM(189), Value(t142809), SITE(97178)); t142809; });
(void)({ const Value t142810 = c2_66584; ({ const Value t142811[] = {Value(((-W9_66605) / 2.0)), Value((-H6_66606)), Value(W9_66605), Value(H6_66606)}; invoke(t142810, NM(394), SITE(97179), t142811, uint32_t(4)); }); });
(void)({ const Value t142812 = c2_66584; invoke(t142812, NM(40), SITE(97180), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 63476
Value w10591(const Call& c) { Globals& G = *now_; (void)c;   const Value hill2_66717 = c.fn->held_()[0]; const Value i_66712 = c.fn->held_()[1]; const Value ups_66716 = c.fn->held_()[2];  const Value t143151 = listOf(c[0]); Value a2_66719 = element(t143151, 0.0); Value b_66720 = element(t143151, 1.0); Value e_66721 = c[1]; 
(void)({ const Value t143152 = hill2_66717; ({ const Value t143153[] = {listed({a2_66719, add(b_66720, Value((6.0 * (num(({ const Value t143154[] = {get(i_66712, NM(144), SITE(97381)), add(Value(30.0), e_66721)}; call(G.hash_260, undefined, t143154, uint32_t(2)); })) - 0.5))))})}; invoke(t143152, NM(2), SITE(97382), t143153, uint32_t(1)); }); });
Value n3_66722 = element(ups_66716, add(e_66721, Value(1.0)));
if (truthy(n3_66722)) {
for (Walk t143155(listed({Value(0.33), Value(0.67)})); t143155.next();) { Value u_66723 = t143155.now();
(void)({ const Value t143156 = hill2_66717; ({ const Value t143157[] = {listed({({ const Value t143158[] = {a2_66719, element(n3_66722, 0.0), u_66723}; call(G.mix3_257, undefined, t143158, uint32_t(3)); }), ({ Value t143162 = ({ const Value t143159[] = {b_66720, element(n3_66722, 1.0), u_66723}; call(G.mix3_257, undefined, t143159, uint32_t(3)); }); add(t143162, Value(({ double t143161 = (less(e_66721, Value(3.0), 1) ? 16.0 : 5.0); (t143161 * (num(({ const Value t143160[] = {get(i_66712, NM(144), SITE(97383)), add(Value(50.0), e_66721), Value(double(i32((num(u_66723) * 9.0)) | i32(0.0)))}; call(G.hash_260, undefined, t143160, uint32_t(3)); })) - 0.4)); }))); })})}; invoke(t143156, NM(2), SITE(97384), t143157, uint32_t(1)); }); });
}
}
return undefined;
}
// paddle 63787
Value w10612(const Call& c) { Globals& G = *now_; (void)c;     Value K_66906 = c[0]; Value i_66907 = c[1]; Value T5_66908 = c[2]; 
for (Walk t143695(listed({Value(0.0), Value(1.0)})); t143695.next();) { Value e_66909 = t143695.now();
{
(void)({ const Value t143696 = get(K_66906, NM(167), SITE(97732)); invoke(t143696, NM(35), SITE(97733), nullptr, uint32_t(0)); });
(void)({ const Value t143697 = G.sights3_735; ({ const Value t143698[] = {K_66906, i_66907, ({ Obj* t143699 = object(2); copyInto(t143699, T5_66908); t143699->put(NM(165), Value(function(w10613, "r", 1, {T5_66908, e_66909}, 2))); Value{t143699}; })}; invoke(t143697, NM(3059), SITE(97734), t143698, uint32_t(3)); }); });
(void)({ const Value t143700 = get(K_66906, NM(167), SITE(97735)); invoke(t143700, NM(40), SITE(97736), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 63894
Value w10638(const Call& c) { (void)c;     Value a2_67019 = c[0]; 
return listed({listed({a2_67019, Value((-2.9))}), listed({add(a2_67019, Value(0.04)), Value((-1.75))})});
}
// overlift 64058
Value w10650(const Call& c) { Globals& G = *now_; (void)c;     Value K_67064 = c[0]; Value i_67065 = c[1]; 
(void)({ const Value t144121[] = {K_67064, i_67065, Value(100.0), Value(940.0)}; call(G.lift_2088, undefined, t144121, uint32_t(4)); });
return undefined;
}
// open3 64581
Value w10722(const Call& c) { Globals& G = *now_; (void)c;     Value e_67393 = c[0]; 
return ({ const Value t144766 = ({ const Value t144764[] = {e_67393}; call(G.warm5_2132, undefined, t144764, uint32_t(1)); }); !truthy(t144766) ? t144766 : ({ const Value t144765[] = {e_67393}; call(G.day2_2133, undefined, t144765, uint32_t(1)); }); });
}
// firs 65341
Value w10808(const Call& c) { (void)c;     Value r_67753 = c[0]; Value d_67754 = c[1]; Value H6_67755 = c[2]; 
return (less(H6_67755, Value(1650.0), 1) ? (less(r_67753, Value(0.42), 0) ? listed({TX(1875), Value(9.0), Value(18.0)}) : (less(r_67753, Value(0.6), 0) ? listed({TX(137), Value(7.0), Value(14.0)}) : (less(r_67753, Value(0.8), 0) ? listed({TX(7535), Value(0.9), Value(2.0)}) : listed({TX(142), Value(0.8), Value(2.6)})))) : (less(r_67753, Value(0.6), 0) ? listed({TX(137), Value(12.0), Value(26.0)}) : (less(r_67753, Value(0.8), 0) ? listed({TX(1875), Value(12.0), Value(24.0)}) : (less(r_67753, Value(0.87), 0) ? listed({TX(109), Value(8.0), Value(15.0)}) : (less(r_67753, Value(0.92), 0) ? listed({TX(115), Value(1.2), Value(3.0)}) : listed({TX(142), Value(0.8), Value(2.4)}))))));
}
// neonText 65836
Value w10851(const Call& c) { Globals& G = *now_; (void)c;     Value K_67895 = c[0]; Value P16_67896 = c[1]; Value t_67897 = c[2]; Value a2_67898 = c[3]; Value b_67899 = c[4]; Value h4_67900 = c[5]; Value col_67901 = c[6]; Value t145803 = c[7]; if (t145803.undef()) t145803 = Value(1.0); Value on13_67902 = t145803; Value t145804 = c[8]; if (t145804.undef()) t145804 = TX(11); Value al_67903 = t145804; 
double n3_67904 = (num(get(get(K_67895, NM(198), SITE(99054)), NM(230), SITE(99055))) * num(on13_67902)); const Value t145805 = K_67895; needObject(t145805); Value c2_67905 = get(t145805, NM(167), SITE(99056));
if (((num(h4_67900) * num(get(P16_67896, NM(270), SITE(99057)))) < 3.4)) {
return undefined;
}
(void)({ const Value t145808 = ({ const Value t145806 = K_67895; ({ const Value t145807[] = {Value((num(h4_67900) * num(get(P16_67896, NM(270), SITE(99058))))), Value(700.0)}; invoke(t145806, NM(317), SITE(99059), t145807, uint32_t(2)); }); }); set(c2_67905, NM(26), t145808, SITE(99060)); t145808; });
(void)({ const Value t145809 = al_67903; set(c2_67905, NM(31), t145809, SITE(99061)); t145809; });
Value q2_67906 = ({ const Value t145810[] = {Value(n3_67904), Value(0.02), Value(0.4)}; call(G.ease_259, undefined, t145810, uint32_t(3)); });
if ((n3_67904 > 0.02)) {
{
(void)({ const Value t145813 = ({ const Value t145811 = K_67895; ({ const Value t145812[] = {col_67901, Value((0.3 * n3_67904))}; invoke(t145811, NM(268), SITE(99062), t145812, uint32_t(2)); }); }); set(c2_67905, NM(185), t145813, SITE(99063)); t145813; });
(void)({ const double t145814 = 3.0; set(c2_67905, NM(189), Value(t145814), SITE(99064)); t145814; });
(void)({ const Value t145815 = c2_67905; ({ const Value t145816[] = {t_67897, ({ const Value t145817 = P16_67896; ({ const Value t145818[] = {a2_67898}; invoke(t145817, NM(122), SITE(99065), t145818, uint32_t(1)); }); }), ({ const Value t145819 = P16_67896; ({ const Value t145820[] = {b_67899}; invoke(t145819, NM(276), SITE(99066), t145820, uint32_t(1)); }); })}; invoke(t145815, NM(1806), SITE(99067), t145816, uint32_t(3)); }); });
}
}
(void)({ const Value t145833 = ({ const Value t145821 = K_67895; ({ const Value t145822[] = {({ const Value t145823 = K_67895; ({ const Value t145824[] = {({ const Value t145825 = K_67895; ({ const Value t145826[] = {({ const Value t145827 = get(K_67895, NM(198), SITE(99068)); ({ const Value t145828[] = {({ const Value t145829 = K_67895; ({ const Value t145830[] = {col_67901, G.WHITE10_2177, Value(0.3)}; invoke(t145829, NM(269), SITE(99069), t145830, uint32_t(3)); }); })}; invoke(t145827, NM(302), SITE(99070), t145828, uint32_t(1)); }); }), get(get(K_67895, NM(198), SITE(99071)), NM(79), SITE(99072)), Value(0.15)}; invoke(t145825, NM(269), SITE(99073), t145826, uint32_t(3)); }); }), ({ const Value t145831 = K_67895; ({ const Value t145832[] = {col_67901, G.WHITE10_2177, Value(0.45)}; invoke(t145831, NM(269), SITE(99074), t145832, uint32_t(3)); }); }), q2_67906}; invoke(t145823, NM(269), SITE(99075), t145824, uint32_t(3)); }); }), Value((1.0 - ((num(q2_67906) * 0.7) * (1.0 - n3_67904))))}; invoke(t145821, NM(268), SITE(99076), t145822, uint32_t(2)); }); }); set(c2_67905, NM(27), t145833, SITE(99077)); t145833; });
(void)({ const Value t145834 = c2_67905; ({ const Value t145835[] = {t_67897, ({ const Value t145836 = P16_67896; ({ const Value t145837[] = {a2_67898}; invoke(t145836, NM(122), SITE(99078), t145837, uint32_t(1)); }); }), ({ const Value t145838 = P16_67896; ({ const Value t145839[] = {b_67899}; invoke(t145838, NM(276), SITE(99079), t145839, uint32_t(1)); }); })}; invoke(t145834, NM(33), SITE(99080), t145835, uint32_t(3)); }); });
(void)({ const Value t145840 = TX(13); set(c2_67905, NM(31), t145840, SITE(99081)); t145840; });
(void)({ const double t145841 = 1.0; set(c2_67905, NM(189), Value(t145841), SITE(99082)); t145841; });
return undefined;
}
// function 66840
Value w10919(const Call& c) { (void)c;   const Value c2_68304 = c.fn->held_()[0]; const Value P16_68307 = c.fn->held_()[1];  Value p_68315 = c[0]; Value e_68316 = c[1]; 
return ({ const Value t147093 = c2_68304; const Value t147094 = element(t147093, (truthy(e_68316) ? TX(134) : TX(135))); ({ const Value t147095[] = {({ const Value t147096 = P16_68307; ({ const Value t147097[] = {element(p_68315, 0.0)}; invoke(t147096, NM(122), SITE(99777), t147097, uint32_t(1)); }); }), ({ const Value t147098 = P16_68307; ({ const Value t147099[] = {element(p_68315, 1.0)}; invoke(t147098, NM(276), SITE(99778), t147099, uint32_t(1)); }); })}; call(t147094, t147093, t147095, uint32_t(2)); }); });
}
// function 66872
Value w10922(const Call& c) { (void)c;   const Value K_68317 = c.fn->held_()[0]; const Value i_68318 = c.fn->held_()[1]; Box* e_68329 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r_68320 = c.fn->held_()[3];   
return ({ const Value t147165 = K_68317; ({ const Value t147166[] = {TX(1581), Value(({ double t147169 = ({ double t147167 = (num(get(i_68318, NM(78), SITE(99815))) - 26.0); (t147167 + (num(e_68329->v) * 3.0)); }); (t147169 + (1.4 * std::sin(num(({ double t147168 = (num(get(K_68317, NM(161), SITE(99816))) * 0.07); add(Value(t147168), e_68329->v); }))))); })), Value(({ double t147170 = (num(get(i_68318, NM(146), SITE(99817))) - 2.0); (t147170 + double(i32(num(e_68329->v)) & i32(1.0))); })), made(SHAPE(1685), {Value((less(({ const Value t147171[] = {add(Value(20.0), e_68329->v)}; call(r_68320, undefined, t147171, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0), TX(7600), TX(7601), get(K_68317, NM(161), SITE(99818))})}; invoke(t147165, NM(1090), SITE(99819), t147166, uint32_t(4)); }); });
}
// fall 68467
Value w11078(const Call& c) { Globals& G = *now_; (void)c;     Value e_69057 = c[0]; 
return ({ const bool t148807 = (less(get(e_69057, NM(364), SITE(100898)), Value(255.0), 1) && less(get(e_69057, NM(364), SITE(100899)), Value(300.0), 0)); !t148807 ? Value(t148807) : ({ const Value t148806[] = {e_69057}; call(G.day4_2294, undefined, t148806, uint32_t(1)); }); });
}
// dip 68985
Value w11101(const Call& c) { Globals& G = *now_; (void)c;     Value z_69098 = c[0]; 
return Value((232.0 * num(({ const Value t148851[] = {z_69098, Value(5000.0), Value(14500.0)}; call(G.ease_259, undefined, t148851, uint32_t(3)); }))));
}
// wob 70591
double f11241(double q2_69935, Value s2_69916, Box* e_69925) { Globals& G = *now_; 
return (14.0 * (num(({ const Value t151026[] = {s2_69916, e_69925->v, Value(q2_69935)}; call(G.hash_260, undefined, t151026, uint32_t(3)); })) - 0.5));
}
// function 70618
Value w11244(const Call& c) { (void)c;     Value v_69951 = c[0]; 
return Value((num(v_69951) * 0.86));
}
// haulroad 70646
Value w11247(const Call& c) { Globals& G = *now_; (void)c;     Value K_69967 = c[0]; Value i_69968 = c[1]; Value T5_69969 = c[2]; 
Value P16_69970 = ({ const Value t151111[] = {K_69967, T5_69969, made(SHAPE(231), {Value((less(({ const Value t151112 = T5_69969; ({ const Value t151113[] = {Value(1.0)}; invoke(t151112, NM(165), SITE(102250), t151113, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2336, undefined, t151111, uint32_t(3)); });
(void)({ const Value t151114 = P16_69970; ({ const Value t151115[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t151116 = K_69967; ({ const Value t151117[] = {listed({Value(186.0), Value(146.0), Value(112.0)}), Value(0.7)}; invoke(t151116, NM(315), SITE(102251), t151117, uint32_t(2)); }); })}; invoke(t151114, NM(280), SITE(102252), t151115, uint32_t(2)); }); });
(void)({ const Value t151118 = P16_69970; ({ const Value t151119[] = {listed({listed({listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)})})}), ({ const Value t151120 = K_69967; ({ const Value t151121[] = {({ const Value t151122 = get(K_69967, NM(198), SITE(102253)); ({ const Value t151123[] = {listed({Value(140.0), Value(100.0), Value(76.0)})}; invoke(t151122, NM(302), SITE(102254), t151123, uint32_t(1)); }); }), Value(0.6)}; invoke(t151120, NM(268), SITE(102255), t151121, uint32_t(2)); }); }), Value(1.0)}; invoke(t151118, NM(281), SITE(102256), t151119, uint32_t(3)); }); });
{ double e_69971 = 0.0;
for (; (e_69971 < 2.0); (e_69971 = (e_69971 + 1.0))) {
{
double d_69972 = (truthy(e_69971) ? (-1.0) : 1.0); Value x_69973 = ({ const Value t151125[] = {K_69967, Value(250.0), Value(6.0), ({ const Value t151126 = T5_69969; ({ const Value t151127[] = {Value((3.0 + e_69971))}; invoke(t151126, NM(165), SITE(102257), t151127, uint32_t(1)); }); }), Value(d_69972)}; call(G.run_485, undefined, t151125, uint32_t(5)); });
if ((std::fabs(num(x_69973)) > 82.0)) {
continue;
}
double al_69974 = (1.0 - num(({ const Value t151128[] = {Value(std::fabs(num(x_69973))), Value(66.0), Value(82.0)}; call(G.ease_259, undefined, t151128, uint32_t(3)); })));
(void)({ const Value t151129 = get(K_69967, NM(167), SITE(102258)); const Value t151131 = get(t151129, NM(30), SITE(102259)); const double t151132 = (num(t151131) * al_69974); set(t151129, NM(30), Value(t151132), SITE(102260)); t151132; });
(void)({ double t151133 = (4.6 + (num(x_69973) * 0.012)); f2704(P16_69970, x_69973, t151133, d_69972, !truthy(e_69971)); });
(void)({ const Value t151134 = get(K_69967, NM(167), SITE(102261)); const Value t151136 = get(t151134, NM(30), SITE(102262)); const double t151137 = (num(t151136) / ({ const double t151138 = al_69974; truthy(t151138) ? t151138 : 1.0; })); set(t151134, NM(30), Value(t151137), SITE(102263)); t151137; });
}
} }
(void)({ const Value t151139 = P16_69970; ({ const Value t151140[] = {Value(58.0), Value(5.0), Value(3.0), Value(3.4), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t151139, NM(84), SITE(102264), t151140, uint32_t(5)); }); });
(void)({ const Value t151141 = P16_69970; ({ const Value t151142[] = {Value(59.5), Value(9.0), Value(2.4), listed({Value(250.0), Value(240.0), Value(210.0)})}; invoke(t151141, NM(292), SITE(102265), t151142, uint32_t(4)); }); });
return undefined;
}
// condor 71261
Value w11325(const Call& c) { Globals& G = *now_; (void)c;     Value K_70397 = c[0]; Value q2_70398 = c[1]; Value T5_70399 = c[2]; 
Value P16_70400 = f140(K_70397, T5_70399, undefined); Value t_70401 = ({ double t152166 = (num(get(K_70397, NM(161), SITE(102942))) * 0.16); add(Value(t152166), get(q2_70398, NM(148), SITE(102943))); }); double x_70402 = (13.0 * std::cos(num(t_70401))); double b_70403 = (15.0 + (2.5 * std::sin((num(t_70401) * 0.7)))); double d_70404 = (((-std::sin(num(t_70401))) > 0.0) ? 1.0 : (-1.0)); double w_70405 = (1.45 * (0.45 + (0.55 * std::fabs(std::sin(num(t_70401))))));
(void)({ const Value t152167 = P16_70400; ({ const Value t152168[] = {listed({listed({Value((x_70402 - w_70405)), Value((b_70403 + 0.32))}), listed({Value((x_70402 - (w_70405 * 0.5))), Value((b_70403 + 0.4))}), listed({Value(x_70402), Value((b_70403 + 0.1))}), listed({Value((x_70402 + (w_70405 * 0.5))), Value((b_70403 + 0.4))}), listed({Value((x_70402 + w_70405)), Value((b_70403 + 0.32))}), listed({Value((x_70402 + (w_70405 * 0.5))), Value((b_70403 + 0.08))}), listed({Value(x_70402), Value((b_70403 - 0.16))}), listed({Value((x_70402 - (w_70405 * 0.5))), Value((b_70403 + 0.08))})}), listed({Value(42.0), Value(40.0), Value(42.0)})}; invoke(t152167, NM(280), SITE(102944), t152168, uint32_t(2)); }); });
(void)({ const Value t152169 = P16_70400; ({ const Value t152170[] = {listed({listed({listed({Value((x_70402 - (w_70405 * 0.75))), Value((b_70403 + 0.27))}), listed({Value((x_70402 - (w_70405 * 0.2))), Value((b_70403 + 0.16))})}), listed({listed({Value((x_70402 + (w_70405 * 0.2))), Value((b_70403 + 0.16))}), listed({Value((x_70402 + (w_70405 * 0.75))), Value((b_70403 + 0.27))})})}), listed({Value(220.0), Value(216.0), Value(208.0)}), Value(Jmax(1.2, (0.1 * num(get(T5_70399, NM(270), SITE(102945))))))}; invoke(t152169, NM(281), SITE(102946), t152170, uint32_t(3)); }); });
(void)({ const Value t152171 = P16_70400; ({ const Value t152172[] = {Value((x_70402 + (0.22 * d_70404))), Value((b_70403 + 0.06)), Value(0.09), listed({Value(206.0), Value(110.0), Value(80.0)}), Value(false)}; invoke(t152171, NM(267), SITE(102947), t152172, uint32_t(5)); }); });
if (truthy(({ const Value t152173[] = {K_70397}; call(G.out5_2359, undefined, t152173, uint32_t(1)); }))) {
{
(void)({ const Value t152174[] = {K_70397, q2_70398, Value((-1.0)), made(SHAPE(257), {TX(967), Value(1.0)})}; call(G.one4_2362, undefined, t152174, uint32_t(4)); });
(void)({ const Value t152175[] = {K_70397, q2_70398, Value(0.6), made(SHAPE(4), {TX(1308), Value(1.0)}), Value(1.0)}; call(G.one4_2362, undefined, t152175, uint32_t(5)); });
}
}
return undefined;
}
// digteam 71920
Value w11396(const Call& c) { Globals& G = *now_; (void)c;     Value K_70789 = c[0]; Value q2_70790 = c[1]; Value T5_70791 = c[2]; 
Value P16_70792 = f140(K_70789, T5_70791, undefined);
(void)({ const Value t153147 = P16_70792; ({ const Value t153148[] = {listed({listed({Value((-4.0)), Value((-0.1))}), listed({Value((-3.4)), Value(0.4)}), listed({Value(3.6), Value(0.4)}), listed({Value(4.2), Value((-0.1))})}), listed({Value(170.0), Value(134.0), Value(116.0)})}; invoke(t153147, NM(280), SITE(103536), t153148, uint32_t(2)); }); });
(void)({ const Value t153149 = P16_70792; ({ const Value t153150[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value((-0.6)), Value(0.56)}), listed({Value(0.2), Value(0.5)}), listed({Value(1.0), Value(0.56)})}), listed({listed({Value((-0.6)), Value(0.56)}), listed({Value((-0.7)), Value(0.2)})}), listed({listed({Value(0.2), Value(0.5)}), listed({Value(0.1), Value(0.2)})})}), listed({Value(234.0), Value(224.0), Value(200.0)}), Value(Jmax(1.8, (0.12 * num(get(T5_70791, NM(270), SITE(103537))))))}; invoke(t153149, NM(281), SITE(103538), t153150, uint32_t(3)); }); });
(void)({ const Value t153151 = P16_70792; ({ const Value t153152[] = {Value(1.5), Value(0.55), Value(0.4), Value(0.26), listed({Value(234.0), Value(224.0), Value(200.0)})}; invoke(t153151, NM(283), SITE(103539), t153152, uint32_t(5)); }); });
(void)({ const Value t153153[] = {P16_70792, Value(0.0), Value(2.9), Value(2.2), listed({Value(226.0), Value(214.0), Value(184.0)})}; call(G.umbrella3_2369, undefined, t153153, uint32_t(5)); });
(void)({ const Value t153154[] = {K_70789, q2_70790, Value((-2.4)), made(SHAPE(1350), {TX(968), Value(1.0), Value(2.0), TX(6769)})}; call(G.one4_2362, undefined, t153154, uint32_t(4)); });
(void)({ const Value t153155[] = {K_70789, q2_70790, Value(2.8), made(SHAPE(1350), {TX(968), Value((-1.0)), Value(2.0), TX(6769)}), Value(1.0)}; call(G.one4_2362, undefined, t153155, uint32_t(5)); });
(void)({ const Value t153156[] = {K_70789, q2_70790, Value(5.4), made(SHAPE(235), {Value((-1.0)), TX(966)}), Value(2.0)}; call(G.one4_2362, undefined, t153156, uint32_t(5)); });
return undefined;
}
// horses 72058
Value w11414(const Call& c) { (void)c;     Value K_70891 = c[0]; Value q2_70892 = c[1]; 
(void)({ const Value t153385 = K_70891; ({ const Value t153386[] = {q2_70892, TX(1326), made(SHAPE(1312), {Value(5.0), Value(18.0)})}; invoke(t153385, NM(1487), SITE(103680), t153386, uint32_t(3)); }); });
return undefined;
}
// camel 73697
Value w11547(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155114[] = {Value(6.0), G.camel_2422}; call(G.set6_2411, undefined, t155114, uint32_t(2)); });
}
// picnic 74538
Value w11686(const Call& c) { Globals& G = *now_; (void)c;     Value K_72251 = c[0]; Value q2_72252 = c[1]; Value T5_72253 = c[2]; 
Value P16_72254 = ({ const Value t156479[] = {K_72251, q2_72252, T5_72253}; call(G.straight2_2455, undefined, t156479, uint32_t(3)); }); Value stone3_72255 = ({ const Value t156480 = T5_72253; ({ const Value t156481[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t156480, NM(188), SITE(105459), t156481, uint32_t(1)); }); });
(void)({ double t156482 = (num(get(q2_72252, NM(78), SITE(105460))) - 1.4); Value t156483 = add(get(q2_72252, NM(146), SITE(105461)), Value(1.0)); Value t156484 = get(q2_72252, NM(148), SITE(105462)); f2758(K_72251, TX(2129), Value(t156482), t156483, Value(4.6), t156484, Value(function(w11687, "", 1, {T5_72253}, 2)), undefined, undefined); });
(void)({ const Value t156485 = P16_72254; ({ const Value t156486[] = {Value((-0.9)), Value(0.68), Value(1.8), Value(0.13), stone3_72255}; invoke(t156485, NM(84), SITE(105463), t156486, uint32_t(5)); }); });
(void)({ const Value t156487 = P16_72254; ({ const Value t156488[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.68), stone3_72255}; invoke(t156487, NM(84), SITE(105464), t156488, uint32_t(5)); }); });
for (Walk t156489(listed({Value((-1.5)), Value(1.1)})); t156489.next();) { Value a2_72257 = t156489.now();
(void)({ const Value t156490 = P16_72254; ({ const Value t156491[] = {a2_72257, Value(0.0), Value(0.5), Value(0.42), stone3_72255}; invoke(t156490, NM(84), SITE(105465), t156491, uint32_t(5)); }); });
}
if (less(({ const Value t156492 = T5_72253; ({ const Value t156493[] = {Value(2.0)}; invoke(t156492, NM(165), SITE(105466), t156493, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t156494[] = {K_72251, ({ const Value t156495[] = {K_72251, get(q2_72252, NM(148), SITE(105467)), Value((-0.6))}; call(G.day10_2438, undefined, t156495, uint32_t(3)); }), Value(function(w11688, "", 0, {K_72251, q2_72252, T5_72253}, 2))}; call(G.show_2440, undefined, t156494, uint32_t(3)); });
}
(void)({ const Value t156496 = P16_72254; ({ const Value t156497[] = {Value(2.2), Value(0.0), Value(0.5), Value(0.9), ({ const Value t156498 = T5_72253; ({ const Value t156499[] = {listed({Value(97.0), Value(117.0), Value(83.0)})}; invoke(t156498, NM(188), SITE(105468), t156499, uint32_t(1)); }); })}; invoke(t156496, NM(84), SITE(105469), t156497, uint32_t(5)); }); });
return undefined;
}
// function 74835
Value w11725(const Call& c) { (void)c;   const Value K_72436 = c.fn->held_()[0]; const Value i_72437 = c.fn->held_()[1];   
{ double j_72440 = 0.0;
for (; (j_72440 < 3.0); (j_72440 = (j_72440 + 1.0))) {
(void)({ const Value t157013 = K_72436; ({ const Value t157014[] = {TX(8124), Value(({ double t157015 = (num(get(i_72437, NM(78), SITE(105823))) - 3.0); (t157015 + (j_72440 * 2.8)); })), Value((num(get(i_72437, NM(146), SITE(105824))) - 1.0)), made(SHAPE(1794), {Value((truthy(double(i32(j_72440) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t157016 = get(K_72436, NM(161), SITE(105825)); add(t157016, Value(j_72440)); })})}; invoke(t157013, NM(1090), SITE(105826), t157014, uint32_t(4)); }); });
} }
return undefined;
}
// function 75869
Value w11794(const Call& c) { Globals& G = *now_; (void)c;   const Value heap5_72875 = c.fn->held_()[0]; const Value w_72873 = c.fn->held_()[1]; const Value g_72872 = c.fn->held_()[2]; const Value always_72874 = c.fn->held_()[3];  Value K_72876 = c[0]; Value i_72877 = c[1]; Value T5_72878 = c[2]; 
Value f3_72879 = (truthy(({ const Value t158482 = heap5_72875; !truthy(t158482) ? t158482 : call(heap5_72875, undefined, nullptr, uint32_t(0)); })) ? Value(function(w11795, "", 3, {w_72873, g_72872}, 2)) : g_72872);
if ((less(get(i_72877, NM(146), SITE(106824)), Value(92.0), 1) || (!truthy(always_72874) && !truthy(({ const Value t158483 = get(K_72876, NM(224), SITE(106825)); ({ const Value t158484[] = {Value(function(w11796, "", 1, {i_72877}, 2))}; invoke(t158483, NM(56), SITE(106826), t158484, uint32_t(1)); }); }))))) {
return ({ const Value t158485[] = {K_72876, i_72877, T5_72878}; call(f3_72879, undefined, t158485, uint32_t(3)); });
}
Value y_72881 = ({ const Value t158486 = K_72876; ({ const Value t158487[] = {({ const Value t158488 = get(K_72876, NM(157), SITE(106827)); ({ const Value t158489[] = {get(i_72877, NM(78), SITE(106828))}; invoke(t158488, NM(42), SITE(106829), t158489, uint32_t(1)); }); }), get(i_72877, NM(146), SITE(106830))}; invoke(t158486, NM(329), SITE(106831), t158487, uint32_t(2)); }); });
if (less(y_72881, Value(({ Value t158490 = get(T5_72878, NM(8), SITE(106832)); (num(t158490) - (0.1 * num(get(T5_72878, NM(270), SITE(106833))))); })), 1)) {
return ({ const Value t158491[] = {K_72876, i_72877, T5_72878}; call(f3_72879, undefined, t158491, uint32_t(3)); });
}
const Value t158492 = K_72876; needObject(t158492); Value c2_72882 = get(t158492, NM(167), SITE(106834)); Value Q6_72884 = ({ const Value t158493 = global(NM(51), SITE(106835)); ({ const Value t158494[] = {K_72876}; invoke(t158493, NM(1527), SITE(106836), t158494, uint32_t(1)); }); }); Value mat5_72885 = ({ const Value t158495[] = {K_72876}; call(G.near5_2182, undefined, t158495, uint32_t(1)); });
(void)({ const Value t158496 = Value(function(w11799, "", 3, {K_72876, c2_72882, i_72877}, 2)); set(Q6_72884, NM(164), t158496, SITE(106837)); t158496; });
(void)({ const Value t158497 = Value(function(w11801, "", 4, {K_72876, c2_72882, i_72877}, 2)); set(Q6_72884, NM(1090), t158497, SITE(106838)); t158497; });
(void)({ const Value t158498 = Value(function(w11803, "", 3, {K_72876, i_72877}, 2)); set(Q6_72884, NM(1515), t158498, SITE(106839)); t158498; });
(void)({ const Value t158500 = ({ const Value t158499[] = {listed({Value(136.0), Value(130.0), Value(120.0)})}; call(mat5_72885, undefined, t158499, uint32_t(1)); }); set(c2_72882, NM(27), t158500, SITE(106840)); t158500; });
(void)({ const Value t158501 = c2_72882; ({ const Value t158502[] = {Value(({ Value t158503 = get(T5_72878, NM(122), SITE(106841)); (num(t158503) - (num(w_72873) * num(get(T5_72878, NM(270), SITE(106842))))); })), y_72881, Value(({ double t158504 = (2.0 * num(w_72873)); (t158504 * num(get(T5_72878, NM(270), SITE(106843)))); })), Value(((num(get(T5_72878, NM(8), SITE(106844))) - num(y_72881)) + 2.0))}; invoke(t158501, NM(46), SITE(106845), t158502, uint32_t(4)); }); });
(void)({ const Value t158506 = ({ const Value t158505[] = {listed({Value(164.0), Value(158.0), Value(146.0)})}; call(mat5_72885, undefined, t158505, uint32_t(1)); }); set(c2_72882, NM(27), t158506, SITE(106846)); t158506; });
(void)({ const Value t158507 = c2_72882; ({ const Value t158508[] = {Value(({ Value t158509 = get(T5_72878, NM(122), SITE(106847)); (num(t158509) - (num(w_72873) * num(get(T5_72878, NM(270), SITE(106848))))); })), y_72881, Value(({ double t158510 = (2.0 * num(w_72873)); (t158510 * num(get(T5_72878, NM(270), SITE(106849)))); })), Value(Jmax(1.0, (0.22 * num(get(T5_72878, NM(270), SITE(106850))))))}; invoke(t158507, NM(46), SITE(106851), t158508, uint32_t(4)); }); });
(void)({ const Value t158511[] = {Q6_72884, i_72877, ({ Obj* t158512 = object(2); copyInto(t158512, T5_72878); t158512->put(NM(8), y_72881); Value{t158512}; })}; call(g_72872, undefined, t158511, uint32_t(3)); });
return undefined;
}
// function 75902
Value w11810(const Call& c) { Globals& G = *now_; (void)c;   const Value K_72905 = c.fn->held_()[0];  Value n3_72918 = c[0]; Value X_72919 = c[1]; Value z_72920 = c[2]; Value o_72921 = c[3]; 
return ({ const Value t158560[] = {K_72905, null, Value(function(w11811, "", 1, {X_72919, z_72920, n3_72918, o_72921}, 2))}; call(G.alive_1969, undefined, t158560, uint32_t(3)); });
}
// cloth 76106
Value w11834(const Call& c) { Globals& G = *now_; (void)c;     Value S37_72985 = c[0]; 
const Value t158744 = S37_72985; needObject(t158744); Value P16_72986 = get(t158744, NM(797), SITE(106976));
(void)({ const Value t158745 = P16_72986; ({ const Value t158746[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.3)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.3)})}), listed({listed({Value((-2.1)), Value(2.25)}), listed({Value(2.1), Value(2.25)})}), listed({listed({Value((-2.1)), Value(1.3)}), listed({Value(2.1), Value(1.3)})})}), get(S37_72985, NM(788), SITE(106977)), get(S37_72985, NM(683), SITE(106978))}; invoke(t158745, NM(281), SITE(106979), t158746, uint32_t(3)); }); });
(void)({ const Value t158747 = S37_72985; ({ const Value t158748[] = {Value(function(w11835, "", 0, {S37_72985}, 2))}; invoke(t158747, NM(589), SITE(106980), t158748, uint32_t(1)); }); });
(void)({ const Value t158749[] = {S37_72985, Value(2.6)}; call(G.seller_2510, undefined, t158749, uint32_t(2)); });
(void)({ const Value t158750[] = {S37_72985, listed({Value((-1.0)), Value(0.8)})}; call(G.buyers_2511, undefined, t158750, uint32_t(2)); });
(void)({ const Value t158751 = S37_72985; ({ const Value t158752[] = {Value(0.0), Value(2.3)}; invoke(t158751, NM(1586), SITE(106981), t158752, uint32_t(2)); }); });
return undefined;
}
// function 78014
Value w12000(const Call& c) { (void)c;   const double a2_73882 = num(c.fn->held_()[0]); const double w_73884 = num(c.fn->held_()[1]); const double h4_73883 = num(c.fn->held_()[2]);  Value u2_73885 = c[0]; 
return listed({listed({Value((a2_73882 - (w_73884 * 0.56))), Value((4.0 + ((h4_73883 - 4.0) * num(u2_73885))))}), listed({Value((a2_73882 + (w_73884 * 0.56))), Value((4.6 + ((h4_73883 - 4.0) * num(u2_73885))))})});
}
// ridge4 80998
Value w12203(const Call& c) { Globals& G = *now_; (void)c;     Value sd_75472 = c[0]; Value k_75473 = c[1]; Value x_75474 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t165693[] = {sd_75472, k_75473, x_75474}; call(G.noise_261, undefined, t165693, uint32_t(3)); })))));
}
// fishercots 81523
Value w12223(const Call& c) { Globals& G = *now_; (void)c;     Value K_75603 = c[0]; Value i_75604 = c[1]; Value T5_75605 = c[2]; 
const Value t165917 = T5_75605; needObject(t165917); Value r_75606 = get(t165917, NM(165), SITE(111411)); Value P16_75607 = ({ const Value t165918[] = {K_75603, T5_75605, ({ const Value t165919[] = {T5_75605}; call(G.flip_2649, undefined, t165919, uint32_t(1)); })}; call(G.P02_2646, undefined, t165918, uint32_t(3)); }); Value w_75608 = ({ const Value t165920 = T5_75605; ({ const Value t165921[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t165920, NM(275), SITE(111412), t165921, uint32_t(1)); }); }); Value th2_75609 = ({ const Value t165922 = T5_75605; ({ const Value t165923[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t165922, NM(275), SITE(111413), t165923, uint32_t(1)); }); });
{ double e_75610 = 0.0;
for (; (e_75610 < 5.0); (e_75610 = (e_75610 + 1.0))) {
{
double a2_75611 = ({ double t165926 = ((-26.0) + (e_75610 * 10.4)); (t165926 + (2.0 * num(({ const Value t165925[] = {Value(e_75610)}; call(r_75606, undefined, t165925, uint32_t(1)); })))); }); double ww_75612 = (7.0 + (2.0 * num(({ const Value t165927[] = {Value((e_75610 + 10.0))}; call(r_75606, undefined, t165927, uint32_t(1)); }))));
(void)({ const Value t165928 = P16_75607; ({ const Value t165929[] = {Value(a2_75611), Value(0.0), Value(ww_75612), Value(2.5), w_75608}; invoke(t165928, NM(84), SITE(111414), t165929, uint32_t(5)); }); });
(void)({ const Value t165930 = P16_75607; ({ const Value t165931[] = {listed({listed({Value((a2_75611 - 0.5)), Value(2.4)}), listed({Value((a2_75611 + 0.2)), Value(4.9)}), listed({Value(((a2_75611 + ww_75612) - 0.2)), Value(4.9)}), listed({Value(((a2_75611 + ww_75612) + 0.5)), Value(2.4)})}), th2_75609}; invoke(t165930, NM(280), SITE(111415), t165931, uint32_t(2)); }); });
(void)({ const Value t165932 = P16_75607; ({ const Value t165933[] = {Value((a2_75611 - 0.1)), Value(0.0), Value(1.0), Value(5.6), w_75608}; invoke(t165932, NM(84), SITE(111416), t165933, uint32_t(5)); }); });
(void)({ const Value t165934 = P16_75607; ({ const Value t165935[] = {Value((a2_75611 + (ww_75612 * 0.45))), Value(0.0), Value(0.9), Value(1.9), ({ const Value t165936 = T5_75605; ({ const Value t165937[] = {({ Value t165939 = listed({listed({Value(58.0), Value(108.0), Value(146.0)}), listed({Value(176.0), Value(74.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(96.0)})}); element(t165939, double(i32((num(({ const Value t165938[] = {Value((e_75610 + 20.0))}; call(r_75606, undefined, t165938, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t165936, NM(275), SITE(111417), t165937, uint32_t(1)); }); })}; invoke(t165934, NM(84), SITE(111418), t165935, uint32_t(5)); }); });
(void)({ const Value t165940 = P16_75607; ({ const Value t165941[] = {Value((a2_75611 + (ww_75612 * 0.22))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t165942[] = {K_75603, ({ const Value t165943[] = {Value((e_75610 + 30.0))}; call(r_75606, undefined, t165943, uint32_t(1)); }), G.OIL_2645}; call(G.pane3_2531, undefined, t165942, uint32_t(3)); })}; invoke(t165940, NM(84), SITE(111419), t165941, uint32_t(5)); }); });
(void)({ const Value t165944 = P16_75607; ({ const Value t165945[] = {Value((a2_75611 + (ww_75612 * 0.74))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t165946[] = {K_75603, ({ const Value t165947[] = {Value((e_75610 + 40.0))}; call(r_75606, undefined, t165947, uint32_t(1)); }), G.OIL_2645}; call(G.pane3_2531, undefined, t165946, uint32_t(3)); })}; invoke(t165944, NM(84), SITE(111420), t165945, uint32_t(5)); }); });
}
} }
{ double e_75613 = 0.0;
for (; (e_75613 < 3.0); (e_75613 = (e_75613 + 1.0))) {
{
Value Q6_75614 = ({ const Value t165949[] = {K_75603, ({ const Value t165950 = K_75603; ({ const Value t165951[] = {Value(({ double t165952 = (num(get(i_75604, NM(78), SITE(111421))) - 14.0); (t165952 + (e_75613 * 13.0)); })), Value((num(get(i_75604, NM(146), SITE(111422))) - 4.0))}; invoke(t165950, NM(328), SITE(111423), t165951, uint32_t(2)); }); }), add(({ const Value t165953 = K_75603; ({ const Value t165954[] = {({ const Value t165955 = get(K_75603, NM(79), SITE(111424)); ({ const Value t165956[] = {Value(({ double t165957 = (num(get(i_75604, NM(78), SITE(111425))) - 14.0); (t165957 + (e_75613 * 13.0)); })), Value((num(get(i_75604, NM(146), SITE(111426))) - 4.0))}; invoke(t165955, NM(54), SITE(111427), t165956, uint32_t(2)); }); }), Value((num(get(i_75604, NM(146), SITE(111428))) - 4.0))}; invoke(t165953, NM(329), SITE(111429), t165954, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t165959 = get(K_75603, NM(208), SITE(111430)); (num(t165959) / num(({ double t165958 = (num(get(i_75604, NM(146), SITE(111431))) - 4.0); add(Value(t165958), get(K_75603, NM(319), SITE(111432))); }))); })), get(T5_75605, NM(49), SITE(111433)), Value((truthy(double(i32(e_75613) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen5_2532, undefined, t165949, uint32_t(6)); });
(void)({ const Value t165960[] = {K_75603, Q6_75614, Value(0.0), Value(5.4), ({ const Value t165961 = T5_75605; ({ const Value t165962[] = {({ Value t165963 = listed({listed({Value(204.0), Value(72.0), Value(58.0)}), listed({Value(66.0), Value(118.0), Value(160.0)}), listed({Value(226.0), Value(184.0), Value(78.0)})}); element(t165963, e_75613); })}; invoke(t165961, NM(275), SITE(111434), t165962, uint32_t(1)); }); })}; call(G.boat_2584, undefined, t165960, uint32_t(5)); });
(void)({ const Value t165964 = Q6_75614; ({ const Value t165965[] = {listed({listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.2), Value(0.9)})})}), w_75608, Value(1.3)}; invoke(t165964, NM(281), SITE(111435), t165965, uint32_t(3)); }); });
}
} }
return undefined;
}
// poultry 83942
Value w12415(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76538 = c[0]; 
const Value t168501 = S37_76538; needObject(t168501); Value P16_76539 = get(t168501, NM(797), SITE(112911)); Value mat5_76540 = get(t168501, NM(275), SITE(112912)); Value K_76541 = get(t168501, NM(1133), SITE(112913)); Value cane2_76542 = ({ const Value t168502[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_76540, undefined, t168502, uint32_t(1)); });
(void)({ const Value t168503 = S37_76538; ({ const Value t168504[] = {Value(function(w12416, "", 0, {P16_76539, K_76541, S37_76538, cane2_76542, mat5_76540}, 2))}; invoke(t168503, NM(589), SITE(112914), t168504, uint32_t(1)); }); });
if (less(({ const Value t168505 = S37_76538; ({ const Value t168506[] = {Value(3.0)}; invoke(t168505, NM(165), SITE(112915), t168506, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t168507[] = {S37_76538, Value(0.0), ({ const Value t168508 = S37_76538; ({ const Value t168509[] = {G.CLOTHS_2496, Value(2.0)}; invoke(t168508, NM(1066), SITE(112916), t168509, uint32_t(2)); }); })}; call(G.sunshade_6826, undefined, t168507, uint32_t(3)); });
}
(void)({ const Value t168510[] = {S37_76538, listed({Value((-2.7))})}; call(G.buyers2_2715, undefined, t168510, uint32_t(2)); });
return undefined;
}
// function 83972
Value w12421(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_76551 = c.fn->held_()[0];   
return ({ const Value t168563[] = {S37_76551, Value(2.6), Value(1.0), made(SHAPE(4), {TX(86), Value((-1.0))})}; call(G.sit_2713, undefined, t168563, uint32_t(4)); });
}
// function 84076
Value w12438(const Call& c) { Globals& G = *now_; (void)c;   const Value K_76601 = c.fn->held_()[0]; const Value sd_76603 = c.fn->held_()[1];  Value i_76604 = c[0]; Value X_76605 = c[1]; Value m3_76606 = c[2]; 
double b_76607 = std::floor((num(i_76604) / 5.0)); double j_76608 = Jmod((Jmod(num(i_76604), 5.0) + 5.0), 5.0);
if (((!truthy(({ const Value t168643[] = {K_76601, X_76605}; call(G.isTown_2721, undefined, t168643, uint32_t(2)); })) || !truthy(({ const Value t168644[] = {K_76601, add(X_76605, Value(2.2)), Value(2.4)}; call(G.room3_2724, undefined, t168644, uint32_t(3)); }))) || ((j_76608 == 4.0) && less(({ const Value t168645[] = {sd_76603, Value(3341.0), Value(b_76607)}; call(G.hash_260, undefined, t168645, uint32_t(3)); }), Value(0.4), 0)))) {
{
if (truthy(({ const Value t168648 = ({ const Value t168646[] = {K_76601, X_76605}; call(G.isTown_2721, undefined, t168646, uint32_t(2)); }); !truthy(t168648) ? t168648 : ({ const Value t168647[] = {K_76601, add(X_76605, Value(2.2)), Value(3.0)}; call(G.room3_2724, undefined, t168647, uint32_t(3)); }); }))) {
(void)({ const Value t168649[] = {K_76601, add(X_76605, Value(2.0)), m3_76606, i_76604}; call(G.tree2_2731, undefined, t168649, uint32_t(4)); });
}
return undefined;
}
}
(void)f3035(K_76601, i_76604, X_76605, m3_76606);
return undefined;
}
// blimp 86192
Value w12598(const Call& c) { Globals& G = *now_; (void)c;     Value K_77392 = c[0]; Value i_77393 = c[1]; Value T5_77394 = c[2]; 
const Value t170644 = K_77392; needObject(t170644); Value c2_77395 = get(t170644, NM(167), SITE(114113)); Value css12_77396 = get(t170644, NM(268), SITE(114114)); Value L3_77397 = get(t170644, NM(198), SITE(114115)); Value time_77398 = get(t170644, NM(161), SITE(114116)); Value z_77399 = get(i_77393, NM(146), SITE(114117)); const Value t170648 = listOf(({ const Value t170645[] = {add(time_77398, Value((num(({ const Value t170646 = T5_77394; ({ const Value t170647[] = {Value(2.0)}; invoke(t170646, NM(165), SITE(114118), t170647, uint32_t(1)); }); })) * 200.0))), Value(9.0), Value(420.0), Value(70.0)}; call(G.lap_2330, undefined, t170645, uint32_t(4)); })); Value u_77400 = element(t170648, 0.0); Value off3_77401 = element(t170648, 1.0); Value h4_77402 = element(t170648, 2.0); double dir_77403 = (less(h4_77402, Value(0.0), 0) ? (-1.0) : 1.0); double m3_77404 = ({ Value t170650 = get(K_77392, NM(208), SITE(114119)); (num(t170650) / num(({ Value t170649 = add(z_77399, off3_77401); add(t170649, get(K_77392, NM(319), SITE(114120))); }))); }); Value x_77405 = ({ const Value t170651 = K_77392; ({ const Value t170652[] = {add(get(i_77393, NM(78), SITE(114121)), u_77400), add(z_77399, off3_77401)}; invoke(t170651, NM(328), SITE(114122), t170652, uint32_t(2)); }); }); double calm2_77406 = (1.0 - num(({ const Value t170653[] = {get(get(K_77392, NM(158), SITE(114123)), NM(350), SITE(114124)), Value(13.0), Value(15.0)}; call(G.ease_259, undefined, t170653, uint32_t(3)); }))); double y_77407 = ({ Value t170659 = add(get(get(K_77392, NM(84), SITE(114125)), NM(8), SITE(114126)), Value(104.0)); Jmax(num(t170659), ({ Value t170658 = ({ const Value t170654 = K_77392; ({ const Value t170655[] = {add(({ const Value t170656 = get(K_77392, NM(157), SITE(114127)); ({ const Value t170657[] = {get(i_77393, NM(78), SITE(114128))}; invoke(t170656, NM(42), SITE(114129), t170657, uint32_t(1)); }); }), Value(10.0)), z_77399}; invoke(t170654, NM(329), SITE(114130), t170655, uint32_t(2)); }); }); (num(t170658) - ((0.062 * num(z_77399)) * m3_77404)); })); }); Value P16_77408 = ({ const Value t170660[] = {K_77392, Value(0.0), Value(0.0), Value(Jmax((m3_77404 * 1.5), 1.0)), get(T5_77394, NM(49), SITE(114131)), Value(dir_77403)}; call(G.pen5_2532, undefined, t170660, uint32_t(6)); });
if (((less(x_77405, Value(({ Value t170661 = get(get(K_77392, NM(84), SITE(114132)), NM(7), SITE(114133)); (num(t170661) - (40.0 * num(get(P16_77408, NM(270), SITE(114134))))); })), 0) || less(x_77405, ({ Value t170662 = get(K_77392, NM(332), SITE(114135)); add(t170662, Value((40.0 * num(get(P16_77408, NM(270), SITE(114136)))))); }), 1)) || (calm2_77406 < 0.02))) {
return undefined;
}
(void)({ const Value t170663 = c2_77395; invoke(t170663, NM(35), SITE(114137), nullptr, uint32_t(0)); });
(void)({ const Value t170664 = c2_77395; ({ const Value t170665[] = {x_77405, Value((y_77407 + (2.0 * std::sin((num(time_77398) * 0.3)))))}; invoke(t170664, NM(207), SITE(114138), t170665, uint32_t(2)); }); });
(void)({ const Value t170666 = c2_77395; ({ const Value t170667[] = {Value(Jmax(0.3, std::fabs(num(h4_77402)))), Value(1.0)}; invoke(t170666, NM(182), SITE(114139), t170667, uint32_t(2)); }); });
(void)({ const double t170668 = calm2_77406; set(c2_77395, NM(30), Value(t170668), SITE(114140)); t170668; });
(void)({ const double t170669 = 0.9; set(c2_77395, NM(189), Value(t170669), SITE(114141)); t170669; });
for (Walk t170670(listed({Value((-1.0)), Value(1.0)})); t170670.next();) { Value d_77410 = t170670.now();
(void)({ const Value t170671 = P16_77408; ({ const Value t170672[] = {listed({listed({Value((-15.0)), Value((6.0 * num(d_77410)))}), listed({Value((-27.0)), Value((10.6 * num(d_77410)))}), listed({Value((-33.0)), Value((10.6 * num(d_77410)))}), listed({Value((-30.5)), Value((2.0 * num(d_77410)))}), listed({Value((-22.0)), Value((2.0 * num(d_77410)))})}), ({ const Value t170673 = T5_77394; ({ const Value t170674[] = {listed({Value(196.0), Value(92.0), Value(76.0)})}; invoke(t170673, NM(275), SITE(114142), t170674, uint32_t(1)); }); })}; invoke(t170671, NM(280), SITE(114143), t170672, uint32_t(2)); }); });
}
(void)({ const Value t170675 = c2_77395; invoke(t170675, NM(186), SITE(114144), nullptr, uint32_t(0)); });
(void)({ const Value t170676 = c2_77395; ({ const Value t170677[] = {({ const Value t170678 = P16_77408; ({ const Value t170679[] = {Value(0.0)}; invoke(t170678, NM(122), SITE(114145), t170679, uint32_t(1)); }); }), ({ const Value t170680 = P16_77408; ({ const Value t170681[] = {Value(0.0)}; invoke(t170680, NM(276), SITE(114146), t170681, uint32_t(1)); }); }), Value((30.0 * num(get(P16_77408, NM(270), SITE(114147))))), Value((8.4 * num(get(P16_77408, NM(270), SITE(114148))))), Value(0.0), Value(0.0), Value(G.TAU43_2765)}; invoke(t170676, NM(187), SITE(114149), t170677, uint32_t(7)); }); });
Value g_77409 = ({ const Value t170682 = c2_77395; ({ const Value t170683[] = {Value(0.0), ({ const Value t170684 = P16_77408; ({ const Value t170685[] = {Value(8.0)}; invoke(t170684, NM(276), SITE(114150), t170685, uint32_t(1)); }); }), Value(0.0), ({ const Value t170686 = P16_77408; ({ const Value t170687[] = {Value((-8.0))}; invoke(t170686, NM(276), SITE(114151), t170687, uint32_t(1)); }); })}; invoke(t170682, NM(300), SITE(114152), t170683, uint32_t(4)); }); });
(void)({ const Value t170688 = g_77409; ({ const Value t170689[] = {Value(0.0), ({ const Value t170690 = T5_77394; ({ const Value t170691[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t170690, NM(275), SITE(114153), t170691, uint32_t(1)); }); })}; invoke(t170688, NM(45), SITE(114154), t170689, uint32_t(2)); }); });
(void)({ const Value t170692 = g_77409; ({ const Value t170693[] = {Value(1.0), ({ const Value t170694[] = {({ const Value t170695 = K_77392; ({ const Value t170696[] = {({ const Value t170697 = L3_77397; ({ const Value t170698[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t170697, NM(302), SITE(114155), t170698, uint32_t(1)); }); }), get(L3_77397, NM(79), SITE(114156)), Value(0.25)}; invoke(t170695, NM(269), SITE(114157), t170696, uint32_t(3)); }); })}; call(css12_77396, undefined, t170694, uint32_t(1)); })}; invoke(t170692, NM(45), SITE(114158), t170693, uint32_t(2)); }); });
(void)({ const Value t170699 = g_77409; set(c2_77395, NM(27), t170699, SITE(114159)); t170699; });
(void)({ const Value t170700 = c2_77395; invoke(t170700, NM(188), SITE(114160), nullptr, uint32_t(0)); });
(void)({ const Value t170701 = get(P16_77408, NM(274), SITE(114161)); set(c2_77395, NM(185), t170701, SITE(114162)); t170701; });
(void)({ const Value t170702 = c2_77395; invoke(t170702, NM(190), SITE(114163), nullptr, uint32_t(0)); });
(void)({ const Value t170703 = P16_77408; ({ const Value t170704[] = {Value((-5.0)), Value((-11.0)), Value(11.0), Value(3.0), ({ const Value t170705 = T5_77394; ({ const Value t170706[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t170705, NM(275), SITE(114164), t170706, uint32_t(1)); }); })}; invoke(t170703, NM(84), SITE(114165), t170704, uint32_t(5)); }); });
(void)({ const Value t170707 = P16_77408; ({ const Value t170708[] = {listed({listed({listed({Value((-28.0)), Value(2.6)}), listed({Value(0.0), Value(3.4)}), listed({Value(28.0), Value(2.0)})}), listed({listed({Value((-28.0)), Value((-2.6))}), listed({Value(0.0), Value((-3.4))}), listed({Value(28.0), Value((-2.0))})})}), ({ const Value t170709[] = {get(K_77392, NM(49), SITE(114166)), Value(0.25)}; call(css12_77396, undefined, t170709, uint32_t(2)); }), Value(0.7)}; invoke(t170707, NM(281), SITE(114167), t170708, uint32_t(3)); }); });
if (less(get(L3_77397, NM(230), SITE(114168)), Value(0.1), 1)) {
(void)({ const Value t170710[] = {K_77392, P16_77408, ({ Value t170712 = listed({TX(8452), TX(8453), TX(8454)}); element(t170712, Jmod(std::floor(num(({ double t170711 = (num(time_77398) / 6.0); add(Value(t170711), get(i_77393, NM(144), SITE(114169))); }))), 3.0)); }), Value(0.0), Value((-1.6)), Value(4.4), get(G.NEON3_2527, NM(1045), SITE(114170))}; call(G.neonText2_2535, undefined, t170710, uint32_t(7)); });
}
(void)({ const Value t170713[] = {K_77392, P16_77408, listed({listed({Value((-33.0)), Value(9.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_2588, undefined, t170713, uint32_t(4)); });
(void)({ const Value t170714 = c2_77395; invoke(t170714, NM(40), SITE(114171), nullptr, uint32_t(0)); });
return undefined;
}
// kayaks 86837
Value w12653(const Call& c) { Globals& G = *now_; (void)c;     Value K_77853 = c[0]; Value q2_77854 = c[1]; Value T5_77855 = c[2]; 
{ double j_77856 = 0.0;
for (; (j_77856 < 2.0); (j_77856 = (j_77856 + 1.0))) {
{
Value z_77857 = ({ Value t172082 = get(q2_77854, NM(146), SITE(115027)); add(t172082, Value((j_77856 * 9.0))); }); double m3_77858 = ({ Value t172083 = get(K_77853, NM(208), SITE(115028)); (num(t172083) / num(add(z_77857, get(K_77853, NM(319), SITE(115029))))); }); Value X_77859 = ({ Value t172089 = get(q2_77854, NM(78), SITE(115030)); add(t172089, element(({ const Value t172084[] = {Value(({ Value t172088 = ({ Value t172087 = get(K_77853, NM(161), SITE(115031)); add(t172087, Value((num(({ const Value t172085 = T5_77855; ({ const Value t172086[] = {Value(1.0)}; invoke(t172085, NM(165), SITE(115032), t172086, uint32_t(1)); }); })) * 60.0))); }); (num(t172088) - (j_77856 * 9.0)); })), Value(0.9), Value(30.0)}; call(G.turn_2810, undefined, t172084, uint32_t(3)); }), 0.0)); });
if (less(({ const Value t172090 = get(K_77853, NM(79), SITE(115033)); ({ const Value t172091[] = {X_77859, z_77857}; invoke(t172090, NM(54), SITE(115034), t172091, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P16_77860 = ({ const Value t172092[] = {K_77853, ({ const Value t172093 = K_77853; ({ const Value t172094[] = {X_77859, z_77857}; invoke(t172093, NM(328), SITE(115035), t172094, uint32_t(2)); }); }), ({ const Value t172095 = K_77853; ({ const Value t172096[] = {Value(0.0), z_77857}; invoke(t172095, NM(329), SITE(115036), t172096, uint32_t(2)); }); }), Value(m3_77858), get(T5_77855, NM(274), SITE(115037))}; call(G.pen5_2532, undefined, t172092, uint32_t(5)); }); double s2_77861 = std::sin(({ double t172097 = (num(get(K_77853, NM(161), SITE(115038))) * 2.2); (t172097 + j_77856); }));
(void)({ const Value t172098 = P16_77860; ({ const Value t172099[] = {listed({listed({Value((-2.2)), Value(0.36)}), listed({Value(0.0), Value((-0.24)), Value(2.2), Value(0.36)}), listed({Value(0.0), Value(0.3), Value((-2.2)), Value(0.36)})}), ({ const Value t172100 = T5_77855; ({ const Value t172101[] = {(truthy(j_77856) ? listed({Value(226.0), Value(170.0), Value(70.0)}) : listed({Value(206.0), Value(88.0), Value(72.0)}))}; invoke(t172100, NM(188), SITE(115039), t172101, uint32_t(1)); }); })}; invoke(t172098, NM(518), SITE(115040), t172099, uint32_t(2)); }); });
(void)({ const Value t172102 = P16_77860; ({ const Value t172103[] = {Value((-0.2)), Value(0.3), Value(0.4), Value(0.56), ({ const Value t172104 = T5_77855; ({ const Value t172105[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; invoke(t172104, NM(188), SITE(115041), t172105, uint32_t(1)); }); }), Value(false)}; invoke(t172102, NM(84), SITE(115042), t172103, uint32_t(6)); }); });
(void)({ const Value t172106 = P16_77860; ({ const Value t172107[] = {Value(0.0), Value(1.04), Value(0.15), ({ const Value t172108 = T5_77855; ({ const Value t172109[] = {listed({Value(186.0), Value(138.0), Value(106.0)})}; invoke(t172108, NM(188), SITE(115043), t172109, uint32_t(1)); }); }), Value(false)}; invoke(t172106, NM(267), SITE(115044), t172107, uint32_t(5)); }); });
(void)({ const Value t172110 = P16_77860; ({ const Value t172111[] = {listed({listed({listed({Value((-1.0)), Value((0.8 + (0.4 * s2_77861)))}), listed({Value(1.0), Value((0.8 - (0.4 * s2_77861)))})})}), get(T5_77855, NM(274), SITE(115045)), Value(1.2)}; invoke(t172110, NM(281), SITE(115046), t172111, uint32_t(3)); }); });
}
} }
return undefined;
}
// css3 91351
Value w13028(const Call& c) { (void)c;     Value q2_79772 = c[0]; Value t177351 = c[1]; if (t177351.undef()) t177351 = Value(1.0); Value a2_79773 = t177351; 
return glue({TX(112), Value(double(i32(num(element(q2_79772, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_79772, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_79772, 2.0))) | i32(0.0))), TX(1), (less(a2_79773, Value(0.004), 0) ? Value(0.0) : ({ const Value t177352 = Value(num(a2_79773)); ({ const Value t177353[] = {Value(3.0)}; invoke(t177352, NM(201), SITE(118106), t177353, uint32_t(1)); }); })), TX(22)});
}
// disc 91417
Value w13038(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_79803 = c[0]; Value y_79804 = c[1]; Value r_79805 = c[2]; Value v_79806 = c[3]; Value t177422 = c[4]; if (t177422.undef()) t177422 = Value(0.0); Value s2_79807 = t177422; 
const Value t177423 = self; needObject(t177423); Value c2_79808 = get(t177423, NM(167), SITE(118158));
(void)({ const Value t177424 = c2_79808; invoke(t177424, NM(186), SITE(118159), nullptr, uint32_t(0)); });
(void)({ const Value t177425 = c2_79808; ({ const Value t177426[] = {x_79803, y_79804, r_79805, Value(0.0), Value(G.TAU46_2977)}; invoke(t177425, NM(202), SITE(118160), t177426, uint32_t(5)); }); });
(void)({ const Value t177431 = (!truthy(({ const Value t177429 = global(NM(181), SITE(118162)); ({ const Value t177430[] = {v_79806}; invoke(t177429, NM(1506), SITE(118163), t177430, uint32_t(1)); }); })) ? v_79806 : ({ const Value t177427 = self; ({ const Value t177428[] = {v_79806}; invoke(t177427, NM(730), SITE(118161), t177428, uint32_t(1)); }); })); set(c2_79808, NM(27), t177431, SITE(118164)); t177431; });
(void)({ const Value t177432 = c2_79808; invoke(t177432, NM(188), SITE(118165), nullptr, uint32_t(0)); });
if (truthy(s2_79807)) {
{
(void)({ const Value t177433 = self; ({ const Value t177434[] = {s2_79807}; invoke(t177433, NM(274), SITE(118166), t177434, uint32_t(1)); }); });
(void)({ const Value t177435 = c2_79808; invoke(t177435, NM(190), SITE(118167), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// win2 91848
Value w13087(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80103 = c[0]; Value x_80104 = c[1]; Value y_80105 = c[2]; Value w_80106 = c[3]; Value h4_80107 = c[4]; Value t177954 = c[5]; if (t177954.undef()) t177954 = G.WARM20_2981; Value tint4_80108 = t177954; Value t177955 = c[6]; if (t177955.undef()) t177955 = Value(1.0); Value on13_80109 = t177955; Value t177956 = c[7]; if (t177956.undef()) t177956 = Value(1.0); Value bars7_80110 = t177956; 
(void)({ const Value t177957 = B13_80103; ({ const Value t177958[] = {Value((num(x_80104) - 0.08)), Value((num(y_80105) - 0.08)), add(w_80106, Value(0.16)), add(h4_80107, Value(0.16)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t177957, NM(84), SITE(118384), t177958, uint32_t(6)); }); });
(void)({ const Value t177959 = B13_80103; ({ const Value t177960[] = {x_80104, y_80105, w_80106, h4_80107, (truthy(on13_80109) ? ({ const Value t177961 = B13_80103; ({ const Value t177962[] = {tint4_80108, Value(0.95), Value(0.34)}; invoke(t177961, NM(81), SITE(118385), t177962, uint32_t(3)); }); }) : ({ const Value t177963[] = {B13_80103, listed({Value(66.0), Value(82.0), Value(94.0)}), Value(0.3)}; call(G.dim_3007, undefined, t177963, uint32_t(3)); })), Value(0.4)}; invoke(t177959, NM(84), SITE(118386), t177960, uint32_t(6)); }); });
if (truthy(bars7_80110)) {
{
(void)({ const Value t177964 = B13_80103; ({ const Value t177965[] = {listed({listed({add(x_80104, Value((num(w_80106) / 2.0))), y_80105}), listed({add(x_80104, Value((num(w_80106) / 2.0))), add(y_80105, h4_80107)})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.06)}; invoke(t177964, NM(49), SITE(118387), t177965, uint32_t(3)); }); });
(void)({ const Value t177966 = B13_80103; ({ const Value t177967[] = {listed({listed({x_80104, add(y_80105, Value((num(h4_80107) * 0.6)))}), listed({add(x_80104, w_80106), add(y_80105, Value((num(h4_80107) * 0.6)))})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.05)}; invoke(t177966, NM(49), SITE(118388), t177967, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t177968 = get(B13_80103, NM(153), SITE(118389)); !truthy(t177968) ? t177968 : on13_80109; }))) {
(void)({ const Value t177969 = B13_80103; ({ const Value t177970[] = {add(x_80104, Value((num(w_80106) / 2.0))), add(y_80105, Value((num(h4_80107) / 2.0))), Value((num(w_80106) * 1.3)), tint4_80108, Value(0.18)}; invoke(t177969, NM(245), SITE(118390), t177970, uint32_t(5)); }); });
}
return undefined;
}
// open5 94050
Value w13234(const Call& c) { (void)c;     Value K_80675 = c[0]; Value t_80676 = c[1]; 
return ({ const bool t179249 = !!truthy(get(t_80676, NM(77), SITE(119143))); !t179249 ? Value(t179249) : ({ const Value t179247 = get(t_80676, NM(77), SITE(119144)); ({ const Value t179248[] = {Value(function(w13235, "", 1, {K_80675}, 2))}; invoke(t179247, NM(56), SITE(119145), t179248, uint32_t(1)); }); }); });
}
// boardWord 95517
Value w13309(const Call& c) { (void)c;     Value q2_80918 = c[0]; Value S37_80919 = c[1]; Value i_80920 = c[2]; Value k_80921 = c[3]; Value time_80922 = c[4]; 
bool pump_80923 = (std::fabs(num(element(get(S37_80919, NM(253), SITE(119403)), i_80920))) > 0.012);
return ({ Value t179759 = ({ Value t179758 = add(k_80921, Value(Jround(({ Value t179756 = element(get(S37_80919, NM(259), SITE(119404)), i_80920); (num(t179756) * (equal(k_80921, TX(2260)) ? 1013.0 : 300.0)); })))); add(t179758, (pump_80923 ? ({ Value t179757 = add(TX(2486), Value(Jsign(num(element(get(S37_80919, NM(253), SITE(119405)), i_80920))))); add(t179757, (equal(k_80921, TX(2260)) ? Value((Jmod((num(time_80922) * 2.0), 1.0) < 0.7)) : TX(2))); }) : TX(2))); }); add(t179759, (less(element(get(S37_80919, NM(1631), SITE(119406)), i_80920), Value(0.3), 1) ? TX(2192) : TX(2))); });
}
// glass 96191
Value w13353(const Call& c) { Globals& G = *now_; (void)c;     Value K_81275 = c[0]; Value i_81276 = c[1]; Value B13_81277 = c[2]; Value T5_81278 = c[3]; Value P16_81279 = c[4]; Value mat5_81280 = c[5]; Value F7_81281 = c[6]; 
const Value t180979 = K_81275; needObject(t180979); Value c2_81282 = get(t180979, NM(167), SITE(120115)); Value L3_81283 = get(t180979, NM(198), SITE(120116)); Value H6_81284 = Value(function(w13354, "H6", 1, {}, 2)); double n3_81285 = 14.0;
for (Walk t180980(listed({Value((-11.9)), Value(11.9)})); t180980.next();) { Value a2_81289 = t180980.now();
{
double y_81290 = (f13354(Value((num(a2_81289) / 14.0))) - 0.1);
(void)({ const Value t180981 = P16_81279; ({ const Value t180982[] = {listed({listed({Value((num(a2_81289) - 0.2)), Value(0.0)}), listed({Value((num(a2_81289) - 0.16)), Value((y_81290 - 1.6))}), listed({Value((num(a2_81289) - 0.3)), Value((y_81290 - 0.5)), Value((num(a2_81289) - 1.9)), Value(y_81290)}), listed({add(a2_81289, Value(1.9)), Value(y_81290)}), listed({add(a2_81289, Value(0.3)), Value((y_81290 - 0.5)), add(a2_81289, Value(0.16)), Value((y_81290 - 1.6))}), listed({add(a2_81289, Value(0.2)), Value(0.0)})}), ({ const Value t180983[] = {listed({Value(186.0), Value(144.0), Value(96.0)})}; call(mat5_81280, undefined, t180983, uint32_t(1)); })}; invoke(t180981, NM(518), SITE(120117), t180982, uint32_t(2)); }); });
}
}
(void)({ const Value t180984 = c2_81282; invoke(t180984, NM(186), SITE(120118), nullptr, uint32_t(0)); });
{ double e_81291 = 0.0;
for (; (e_81291 <= n3_81285); (e_81291 = (e_81291 + 1.0))) {
(void)({ const Value t180986 = c2_81282; ({ const Value t180987[] = {({ const Value t180988 = B13_81277; ({ const Value t180989[] = {Value(((((e_81291 / n3_81285) * 2.0) - 1.0) * 14.0))}; invoke(t180988, NM(122), SITE(120119), t180989, uint32_t(1)); }); }), ({ const Value t180990 = B13_81277; ({ const Value t180991[] = {Value(f13354(Value((((e_81291 / n3_81285) * 2.0) - 1.0))))}; invoke(t180990, NM(276), SITE(120120), t180991, uint32_t(1)); }); })}; invoke(t180986, NM(192), SITE(120121), t180987, uint32_t(2)); }); });
} }
{ double e_81292 = n3_81285;
for (; (e_81292 >= 0.0); (e_81292 = (e_81292 - 1.0))) {
(void)({ const Value t180993 = c2_81282; ({ const Value t180994[] = {({ const Value t180995 = F7_81281; ({ const Value t180996[] = {Value(((((e_81292 / n3_81285) * 2.0) - 1.0) * 14.0))}; invoke(t180995, NM(122), SITE(120122), t180996, uint32_t(1)); }); }), ({ const Value t180997 = F7_81281; ({ const Value t180998[] = {Value(f13354(Value((((e_81292 / n3_81285) * 2.0) - 1.0))))}; invoke(t180997, NM(276), SITE(120123), t180998, uint32_t(1)); }); })}; invoke(t180993, NM(192), SITE(120124), t180994, uint32_t(2)); }); });
} }
(void)({ const Value t180999 = c2_81282; invoke(t180999, NM(191), SITE(120125), nullptr, uint32_t(0)); });
(void)({ const Value t181006 = ({ const Value t181000 = K_81275; ({ const Value t181001[] = {({ const Value t181002 = K_81275; ({ const Value t181003[] = {({ const Value t181004 = T5_81278; ({ const Value t181005[] = {listed({Value(176.0), Value(192.0), Value(186.0)})}; invoke(t181004, NM(797), SITE(120126), t181005, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.5 * num(get(L3_81283, NM(230), SITE(120127)))))}; invoke(t181002, NM(269), SITE(120128), t181003, uint32_t(3)); }); }), Value(0.62)}; invoke(t181000, NM(268), SITE(120129), t181001, uint32_t(2)); }); }); set(c2_81282, NM(27), t181006, SITE(120130)); t181006; });
(void)({ const Value t181007 = c2_81282; invoke(t181007, NM(188), SITE(120131), nullptr, uint32_t(0)); });
(void)({ const Value t181009 = ({ const Value t181008[] = {listed({Value(176.0), Value(134.0), Value(88.0)})}; call(mat5_81280, undefined, t181008, uint32_t(1)); }); set(c2_81282, NM(185), t181009, SITE(120132)); t181009; });
(void)({ const double t181010 = Jmax(1.0, (0.1 * num(get(P16_81279, NM(270), SITE(120133))))); set(c2_81282, NM(189), Value(t181010), SITE(120134)); t181010; });
(void)({ const Value t181011 = c2_81282; invoke(t181011, NM(186), SITE(120135), nullptr, uint32_t(0)); });
{ double e_81293 = 0.0;
for (; (e_81293 <= n3_81285); (e_81293 = (e_81293 + 1.0))) {
{
double u_81294 = (((e_81293 / n3_81285) * 2.0) - 1.0);
(void)({ const Value t181013 = c2_81282; ({ const Value t181014[] = {({ const Value t181015 = B13_81277; ({ const Value t181016[] = {Value((u_81294 * 14.0))}; invoke(t181015, NM(122), SITE(120136), t181016, uint32_t(1)); }); }), ({ const Value t181017 = B13_81277; ({ const Value t181018[] = {Value(f13354(Value(u_81294)))}; invoke(t181017, NM(276), SITE(120137), t181018, uint32_t(1)); }); })}; invoke(t181013, NM(193), SITE(120138), t181014, uint32_t(2)); }); });
(void)({ const Value t181019 = c2_81282; ({ const Value t181020[] = {({ const Value t181021 = F7_81281; ({ const Value t181022[] = {Value((u_81294 * 14.0))}; invoke(t181021, NM(122), SITE(120139), t181022, uint32_t(1)); }); }), ({ const Value t181023 = F7_81281; ({ const Value t181024[] = {Value(f13354(Value(u_81294)))}; invoke(t181023, NM(276), SITE(120140), t181024, uint32_t(1)); }); })}; invoke(t181019, NM(192), SITE(120141), t181020, uint32_t(2)); }); });
}
} }
(void)({ const Value t181025 = c2_81282; invoke(t181025, NM(190), SITE(120142), nullptr, uint32_t(0)); });
Value top3_81286 = Value(array()); Value low9_81287 = Value(array());
{ double e_81295 = 0.0;
for (; (e_81295 <= n3_81285); (e_81295 = (e_81295 + 1.0))) {
{
double u_81296 = (((e_81295 / n3_81285) * 2.0) - 1.0);
(void)({ const Value t181027 = top3_81286; ({ const Value t181028[] = {listed({Value((u_81296 * 14.4)), Value((f13354(Value(u_81296)) + 0.5))})}; invoke(t181027, NM(2), SITE(120143), t181028, uint32_t(1)); }); });
(void)({ const Value t181029 = low9_81287; ({ const Value t181030[] = {listed({Value((u_81296 * 14.4)), Value((f13354(Value(u_81296)) - 0.06))})}; invoke(t181029, NM(1119), SITE(120144), t181030, uint32_t(1)); }); });
}
} }
{ double e_81297 = 0.0;
for (; (e_81297 < n3_81285); (e_81297 = (e_81297 + 1.0))) {
{
double u_81298 = ((((e_81297 + 0.5) / n3_81285) * 2.0) - 1.0);
(void)({ const Value t181032[] = {K_81275, P16_81279, Value(((u_81298 * 14.4) - 1.0)), Value(((u_81298 * 14.4) + 1.0)), Value((f13354(Value(u_81298)) + 0.4)), Value(0.5), ({ double t181034 = e_81297; add(Value(t181034), ({ const Value t181033 = get(i_81276, NM(144), SITE(120145)); truthy(t181033) ? t181033 : Value(1.0); })); }), mat5_81280, Value(4.0)}; call(G.leaves2_3165, undefined, t181032, uint32_t(9)); });
}
} }
(void)({ const Value t181035 = P16_81279; ({ const Value t181036[] = {({ Arr* t181037 = array(2); spread(t181037, top3_81286); spread(t181037, low9_81287); Value{t181037}; }), ({ const Value t181038[] = {listed({Value(196.0), Value(154.0), Value(104.0)})}; call(mat5_81280, undefined, t181038, uint32_t(1)); })}; invoke(t181035, NM(280), SITE(120146), t181036, uint32_t(2)); }); });
(void)({ const Value t181039[] = {K_81275, B13_81277, H6_81284, Value(14.0), G.WARM21_3151}; call(G.lampsUnder_3169, undefined, t181039, uint32_t(5)); });
return undefined;
}
// function 96269
Value w13366(const Call& c) { (void)c;   const Value up6_81338 = c.fn->held_()[0]; const Value u_81343 = c.fn->held_()[1];  const Value t181140 = listOf(c[0]); Value x_81344 = element(t181140, 0.0); Value y_81345 = element(t181140, 1.0); Value i_81346 = c[1]; 
return listed({x_81344, add(y_81345, Value(((num(element(element(up6_81338, i_81346), 1.0)) - num(y_81345)) * num(u_81343))))});
}
// function 101110
Value w13662(const Call& c) { (void)c;   const double a2_82984 = num(c.fn->held_()[0]);  Value __82985 = c[0]; Value k_82986 = c[1]; 
return listed({listed({Value(a2_82984), Value((0.4 + (num(k_82986) * 0.42)))}), listed({Value((a2_82984 + 2.8)), Value((0.4 + (num(k_82986) * 0.42)))})});
}
// reflect 101675
Value w13710(const Call& c) { (void)c;     Value K_83375 = c[0]; Value P16_83376 = c[1]; Value l_83377 = c[2]; Value q2_83378 = c[3]; Value t185764 = c[4]; if (t185764.undef()) t185764 = Value(0.42); Value al_83379 = t185764; 
const Value t185765 = K_83375; needObject(t185765); Value c2_83380 = get(t185765, NM(167), SITE(122630));
(void)({ const Value t185766 = c2_83380; invoke(t185766, NM(35), SITE(122631), nullptr, uint32_t(0)); });
(void)({ const Value t185773 = ({ const Value t185767 = K_83375; ({ const Value t185768[] = {({ const Value t185769 = K_83375; ({ const Value t185770[] = {({ const Value t185771 = get(K_83375, NM(198), SITE(122632)); ({ const Value t185772[] = {q2_83378}; invoke(t185771, NM(302), SITE(122633), t185772, uint32_t(1)); }); }), get(get(K_83375, NM(198), SITE(122634)), NM(308), SITE(122635)), Value(0.35)}; invoke(t185769, NM(269), SITE(122636), t185770, uint32_t(3)); }); }), al_83379}; invoke(t185767, NM(268), SITE(122637), t185768, uint32_t(2)); }); }); set(c2_83380, NM(27), t185773, SITE(122638)); t185773; });
(void)({ const Value t185774 = c2_83380; invoke(t185774, NM(186), SITE(122639), nullptr, uint32_t(0)); });
for (Walk t185775(l_83377); t185775.next();) { const Value t185776 = listOf(t185775.now()); Value a2_83381 = element(t185776, 0.0); Value w_83382 = element(t185776, 1.0); Value h4_83383 = element(t185776, 2.0);
{ double e_83384 = 0.0;
for (; (e_83384 < 7.0); (e_83384 = (e_83384 + 1.0))) {
{
double y_83385 = (({ double t185778 = ((-num(h4_83383)) * 0.5); (t185778 * (e_83384 + 0.4)); }) / 7.0); Value x_83386 = add(a2_83381, Value(({ double t185780 = (0.22 * num(w_83382)); (t185780 * std::sin(({ double t185779 = (num(get(K_83375, NM(161), SITE(122640))) * 1.1); (t185779 + (e_83384 * 1.9)); }))); }))); double W9_83387 = (num(w_83382) * (1.0 - (e_83384 * 0.08)));
(void)({ const Value t185781 = c2_83380; ({ const Value t185782[] = {({ const Value t185783 = P16_83376; ({ const Value t185784[] = {Value((num(x_83386) - (W9_83387 / 2.0)))}; invoke(t185783, NM(122), SITE(122641), t185784, uint32_t(1)); }); }), ({ const Value t185785 = P16_83376; ({ const Value t185786[] = {Value(y_83385)}; invoke(t185785, NM(276), SITE(122642), t185786, uint32_t(1)); }); }), Value((W9_83387 * num(get(P16_83376, NM(270), SITE(122643))))), Value(Jmax(0.7, ({ double t185787 = (num(h4_83383) * 0.042); (t185787 * num(get(P16_83376, NM(270), SITE(122644)))); })))}; invoke(t185781, NM(250), SITE(122645), t185782, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t185788 = c2_83380; invoke(t185788, NM(188), SITE(122646), nullptr, uint32_t(0)); });
(void)({ const Value t185789 = c2_83380; invoke(t185789, NM(40), SITE(122647), nullptr, uint32_t(0)); });
return undefined;
}
// limitOf 101972
Value w13740(const Call& c) { (void)c;     Value K_83546 = c[0]; Value X_83547 = c[1]; 
Value w_83548 = get(K_83546, NM(157), SITE(122798)); Value t_83549 = ({ const Value t186075 = w_83548; ({ const Value t186076[] = {X_83547}; invoke(t186075, NM(126), SITE(122799), t186076, uint32_t(1)); }); }); Value R5_83550 = get(t_83549, NM(129), SITE(122800));
return ({ const Value t186080 = get(R5_83550, NM(502), SITE(122801)); truthy(t186080) ? t186080 : (truthy(get(R5_83550, NM(138), SITE(122812))) ? get(get(get(w_83548, NM(79), SITE(122802)), NM(502), SITE(122803)), NM(138), SITE(122804)) : (equal(({ Value t186078; t186078 = ({ const Value t186079 = get(R5_83550, NM(444), SITE(122811)); if (t186079.none()) goto L186077; element(t186079, 0.0); }); L186077: t186078; }), TX(224)) ? get(get(get(w_83548, NM(79), SITE(122805)), NM(502), SITE(122806)), NM(503), SITE(122807)) : get(get(get(w_83548, NM(79), SITE(122808)), NM(502), SITE(122809)), NM(505), SITE(122810)))); });
}
// buskers 102559
Value w13804(const Call& c) { Globals& G = *now_; (void)c;     Value K_83964 = c[0]; Value q2_83965 = c[1]; Value T5_83966 = c[2]; 
Value P16_83967 = ({ const Value t187399[] = {K_83964, T5_83966}; call(G.at8_3407, undefined, t187399, uint32_t(2)); }); Value f3_83968 = ({ const Value t187400[] = {K_83964}; call(G.near6_2529, undefined, t187400, uint32_t(1)); });
(void)({ const Value t187401 = T5_83966; ({ const Value t187402[] = {get(T5_83966, NM(7), SITE(123565)), get(T5_83966, NM(8), SITE(123566)), Value(1.2)}; invoke(t187401, NM(346), SITE(123567), t187402, uint32_t(3)); }); });
(void)({ const Value t187403 = K_83964; ({ const Value t187404[] = {get(q2_83965, NM(78), SITE(123568)), get(q2_83965, NM(146), SITE(123569)), ({ Obj* t187405 = object(3); copyInto(t187405, ({ const Value t187406 = K_83964; ({ const Value t187407[] = {get(q2_83965, NM(148), SITE(123570))}; invoke(t187406, NM(384), SITE(123571), t187407, uint32_t(1)); }); })); t187405->put(NM(151), TX(125)); t187405->put(NM(152), Value(1.0)); Value{t187405}; })}; invoke(t187403, NM(164), SITE(123572), t187404, uint32_t(3)); }); });
(void)({ const Value t187408 = P16_83967; ({ const Value t187409[] = {listed({listed({Value(0.02), Value(1.0)}), listed({Value(0.2), Value(0.84), Value(0.4), Value(0.98)}), listed({Value(0.42), Value(1.16), Value(0.2), Value(1.18)})}), ({ const Value t187410[] = {listed({Value(190.0), Value(120.0), Value(60.0)})}; call(f3_83968, undefined, t187410, uint32_t(1)); })}; invoke(t187408, NM(518), SITE(123573), t187409, uint32_t(2)); }); });
(void)({ const Value t187411 = P16_83967; ({ const Value t187412[] = {listed({listed({listed({Value(0.38), Value(1.12)}), listed({Value(0.86), Value(1.4)})})}), ({ const Value t187413[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(f3_83968, undefined, t187413, uint32_t(1)); }), Value(1.4)}; invoke(t187411, NM(281), SITE(123574), t187412, uint32_t(3)); }); });
(void)({ const Value t187414 = P16_83967; ({ const Value t187415[] = {Value(0.9), Value(0.0), Value(0.5), Value(0.6), ({ const Value t187416[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_83968, undefined, t187416, uint32_t(1)); })}; invoke(t187414, NM(84), SITE(123575), t187415, uint32_t(5)); }); });
(void)({ const Value t187417 = P16_83967; ({ const Value t187418[] = {listed({listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t187419[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_83968, undefined, t187419, uint32_t(1)); }), Value(0.9)}; invoke(t187417, NM(281), SITE(123576), t187418, uint32_t(3)); }); });
(void)({ const Value t187420[] = {K_83964, Value((num(get(q2_83965, NM(78), SITE(123577))) - 2.4)), Value((num(get(q2_83965, NM(146), SITE(123578))) - 0.2)), Value(3.0), get(q2_83965, NM(148), SITE(123579)), Value(2.0), made(SHAPE(231), {Value(1.0)})}; call(G.crowd_3370, undefined, t187420, uint32_t(7)); });
return undefined;
}
// reset 104148
Value w13930(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84548 = c[0]; 
(void)({ const Value t188698 = construct(global(NM(428), SITE(124242)), nullptr, uint32_t(0)); set(self, NM(2583), t188698, SITE(124243)); t188698; });
(void)({ const Value t188699 = construct(global(NM(428), SITE(124244)), nullptr, uint32_t(0)); set(self, NM(3164), t188699, SITE(124245)); t188699; });
(void)({ const double t188700 = (std::floor((num(s2_84548) / 50.0)) * 50.0); set(self, NM(137), Value(t188700), SITE(124246)); t188700; });
const Value t188703 = listOf(({ const Value t188701 = self; ({ const Value t188702[] = {get(self, NM(137), SITE(124247))}; invoke(t188701, NM(1072), SITE(124248), t188702, uint32_t(1)); }); })); Value a2_84549 = element(t188703, 0.0); Value k0_84550 = element(t188703, 1.0); Value x02_84551 = element(t188703, 2.0); Value z0_84552 = element(t188703, 3.0);
(void)({ const double t188704 = 1.0; set(self, NM(153), Value(t188704), SITE(124249)); t188704; });
(void)({ const double t188705 = 0.0; set(self, NM(270), Value(t188705), SITE(124250)); t188705; });
(void)({ const double t188706 = G.BLOCK2_3486; set(self, NM(150), Value(t188706), SITE(124251)); t188706; });
double N8_84553 = (G.BLOCK2_3486 * 2.0);
(void)({ const Value t188708 = ({ const Value t188707[] = {Value(N8_84553)}; construct(global(NM(456), SITE(124252)), t188707, uint32_t(1)); }); set(self, NM(122), t188708, SITE(124253)); t188708; });
(void)({ const Value t188710 = ({ const Value t188709[] = {Value(N8_84553)}; construct(global(NM(456), SITE(124254)), t188709, uint32_t(1)); }); set(self, NM(790), t188710, SITE(124255)); t188710; });
(void)({ const Value t188712 = ({ const Value t188711[] = {Value(N8_84553)}; construct(global(NM(456), SITE(124256)), t188711, uint32_t(1)); }); set(self, NM(1428), t188712, SITE(124257)); t188712; });
(void)({ const Value t188714 = ({ const Value t188713[] = {Value(N8_84553)}; construct(global(NM(456), SITE(124258)), t188713, uint32_t(1)); }); set(self, NM(1133), t188714, SITE(124259)); t188714; });
(void)({ Value t188716 = get(self, NM(1428), SITE(124260)); ({ const Value t188715 = a2_84549; put(t188716, get(self, NM(150), SITE(124261)), t188715); t188715; }); });
(void)({ Value t188718 = get(self, NM(1133), SITE(124262)); ({ const Value t188717 = k0_84550; put(t188718, get(self, NM(150), SITE(124263)), t188717); t188717; }); });
(void)({ Value t188720 = get(self, NM(122), SITE(124264)); ({ const Value t188719 = x02_84551; put(t188720, get(self, NM(150), SITE(124265)), t188719); t188719; }); });
(void)({ Value t188722 = get(self, NM(790), SITE(124266)); ({ const Value t188721 = z0_84552; put(t188722, get(self, NM(150), SITE(124267)), t188721); t188721; }); });
return undefined;
}
// perch 108472
Value w14250(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86351 = c[0]; Value w_86352 = c[1]; Value d_86353 = c[2]; Value rows4_86354 = c[3]; 
(void)({ const Value t191662 = self; ({ const Value t191663[] = {add(X_86351, Value((num(w_86352) / 2.0))), d_86353}; invoke(t191662, NM(54), SITE(126062), t191663, uint32_t(2)); }); });
Value bam_86355 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value brick2_86356 = listed({Value(150.0), Value(84.0), Value(62.0)});
{ double r_86359 = 0.0;
for (; less(Value(r_86359), rows4_86354, 0); (r_86359 = (r_86359 + 1.0))) {
{
double y2_86360 = (0.5 + (r_86359 * 0.44)); Value e2_86361 = add(d_86353, Value((r_86359 * 0.85)));
double n3_86362 = std::ceil((num(w_86352) / 2.4));
{ double i_86363 = 0.0;
for (; (i_86363 <= n3_86362); (i_86363 = (i_86363 + 1.0))) {
{
Value q2_86364 = add(X_86351, Value(((i_86363 * num(w_86352)) / n3_86362)));
if ((r_86359 < 2.0)) {
{ double j_86365 = 0.0;
for (; (j_86365 < Jround((y2_86360 / 0.11))); (j_86365 = (j_86365 + 1.0))) {
(void)({ const Value t191667 = self; ({ const Value t191668[] = {Value(({ double t191669 = (num(q2_86364) - 0.14); (t191669 + (0.02 * double(i32(j_86365) & i32(1.0)))); })), ({ Value t191670 = add(q2_86364, Value(0.14)); add(t191670, Value((0.02 * double(i32(j_86365) & i32(1.0))))); }), Value((j_86365 * 0.11)), Value(((j_86365 * 0.11) + 0.1)), add(e2_86361, Value(0.02)), ({ const Value t191671[] = {brick2_86356, Value((0.84 + (0.3 * num(({ const Value t191672 = self; invoke(t191672, NM(165), SITE(126063), nullptr, uint32_t(0)); })))))}; call(G.dim8_3688, undefined, t191671, uint32_t(2)); })}; invoke(t191667, NM(372), SITE(126064), t191668, uint32_t(6)); }); });
} }
} else {
(void)({ const Value t191673 = self; ({ const Value t191674[] = {q2_86364, add(e2_86361, Value(0.1)), Value(0.0), Value((y2_86360 + 0.5)), Value(0.09), ({ const Value t191675[] = {bam_86355, Value((0.9 + (0.2 * num(({ const Value t191676 = self; invoke(t191676, NM(165), SITE(126065), nullptr, uint32_t(0)); })))))}; call(G.dim8_3688, undefined, t191675, uint32_t(2)); })}; invoke(t191673, NM(494), SITE(126066), t191674, uint32_t(6)); }); });
}
}
} }
{ double i_86366 = 0.0;
for (; (i_86366 < 3.0); (i_86366 = (i_86366 + 1.0))) {
{
Value a2_86367 = add(X_86351, Value(((num(w_86352) * i_86366) / 3.0))); Value b_86368 = ({ Value t191679 = add(X_86351, Value(((num(w_86352) * (i_86366 + 1.0)) / 3.0))); add(t191679, Value((0.25 * num(({ const Value t191678 = self; invoke(t191678, NM(165), SITE(126067), nullptr, uint32_t(0)); }))))); }); double g_86369 = (0.03 * (num(({ const Value t191680 = self; invoke(t191680, NM(165), SITE(126068), nullptr, uint32_t(0)); })) - 0.5));
(void)({ const Value t191681 = self; ({ const Value t191682[] = {listed({listed({a2_86367, Value((y2_86360 - 0.07)), e2_86361}), listed({b_86368, Value(((y2_86360 - 0.07) + g_86369)), e2_86361}), listed({b_86368, Value((y2_86360 + g_86369)), e2_86361}), listed({a2_86367, Value(y2_86360), e2_86361})}), ({ const Value t191683[] = {get(G.C2_3689, NM(788), SITE(126069)), Value((0.86 + (0.4 * num(({ const Value t191684 = self; invoke(t191684, NM(165), SITE(126070), nullptr, uint32_t(0)); })))))}; call(G.dim8_3688, undefined, t191683, uint32_t(2)); })}; invoke(t191681, NM(804), SITE(126071), t191682, uint32_t(2)); }); });
(void)({ const Value t191685 = self; ({ const Value t191686[] = {a2_86367, b_86368, e2_86361, add(e2_86361, Value(0.36)), Value(y2_86360), Value(y2_86360), ({ const Value t191687[] = {get(G.C2_3689, NM(788), SITE(126072)), Value((1.0 + (0.3 * num(({ const Value t191688 = self; invoke(t191688, NM(165), SITE(126073), nullptr, uint32_t(0)); })))))}; call(G.dim8_3688, undefined, t191687, uint32_t(2)); })}; invoke(t191685, NM(450), SITE(126074), t191686, uint32_t(7)); }); });
}
} }
(void)({ const Value t191689 = self; ({ const Value t191690[] = {add(X_86351, Value(0.2)), Value((num(add(X_86351, w_86352)) - 0.2)), add(e2_86361, Value(0.16)), Value(y2_86360)}; invoke(t191689, NM(3184), SITE(126075), t191690, uint32_t(4)); }); });
}
} }
double y_86357 = (0.5 + (num(rows4_86354) * 0.44)); Value e_86358 = add(d_86353, Value((num(rows4_86354) * 0.85)));
if (less(rows4_86354, Value(2.0), 1)) {
{
{ double i_86370 = 0.0;
for (; (i_86370 <= 3.0); (i_86370 = (i_86370 + 1.0))) {
(void)({ const Value t191692 = self; ({ const Value t191693[] = {add(X_86351, Value(((num(w_86352) * i_86370) / 3.0))), e_86358, Value(0.0), Value((y_86357 + 1.1)), Value(0.09), bam_86355}; invoke(t191692, NM(494), SITE(126076), t191693, uint32_t(6)); }); });
} }
(void)({ const Value t191694 = self; ({ const Value t191695[] = {X_86351, Value((y_86357 + 0.5)), e_86358, add(X_86351, w_86352), Value((y_86357 + 0.62)), e_86358, Value(0.07), bam_86355}; invoke(t191694, NM(85), SITE(126077), t191695, uint32_t(8)); }); });
(void)({ const Value t191696 = self; ({ const Value t191697[] = {X_86351, Value(0.4), e_86358, add(X_86351, Value((num(w_86352) * 0.33))), Value(y_86357), e_86358, Value(0.07), bam_86355}; invoke(t191696, NM(85), SITE(126078), t191697, uint32_t(8)); }); });
(void)({ const Value t191698 = self; ({ const Value t191699[] = {add(X_86351, Value((num(w_86352) * 0.66))), Value(y_86357), e_86358, add(X_86351, w_86352), Value(0.4), e_86358, Value(0.07), bam_86355}; invoke(t191698, NM(85), SITE(126079), t191699, uint32_t(8)); }); });
}
}
return undefined;
}
// drums 108684
Value w14278(const Call& c) { (void)c;   const Value lime_86490 = c.fn->held_()[0]; const Value K_86486 = c.fn->held_()[1]; const Value g_86489 = c.fn->held_()[2]; const Value a2_86487 = c.fn->held_()[3]; const Value b_86488 = c.fn->held_()[4]; const Value S37_86492 = c.fn->held_()[5];  Value A3_86547 = c[0]; Value B13_86548 = c[1]; 
return f14269(A3_86547, B13_86548, 1.7, Value(function(w14279, "", 3, {lime_86490, K_86486, B13_86548, g_86489}, 2)), a2_86487, b_86488, g_86489, S37_86492);
}
// a2 108805
Value f14299(double i_86652) { 
return listed({Value(std::sin(((i_86652 * M_PI) / 8.0))), Value(std::cos(((i_86652 * M_PI) / 8.0)))});
}
// zone 109460
Value f14337(Value q2_86876, Value ZONES_86872) { 
return element(ZONES_86872, std::floor(Jmod((Jmod((num(q2_86876) / 64.0), 4.0) + 4.0), 4.0)));
}
// function 109752
Value w14346(const Call& c) { (void)c;   const double s2_86932 = num(c.fn->held_()[0]); const double c2_86933 = num(c.fn->held_()[1]);  const Value t193404 = listOf(c[0]); Value t_86934 = element(t193404, 0.0); Value e_86935 = element(t193404, 1.0); 
return listed({Value(({ double t193405 = (s2_86932 * num(t_86934)); (t193405 + (c2_86933 * num(e_86935))); })), Value(({ double t193406 = (c2_86933 * num(t_86934)); (t193406 - (s2_86932 * num(e_86935))); }))});
}
// ARC 111244
Value w14465(const Call& c) { (void)c;     Value f3_87463 = c[0]; Value u_87464 = c[1]; Value t194299 = c[2]; if (t194299.undef()) t194299 = Value(0.0); Value d_87465 = t194299; 
double a2_87466 = (-8.3); Value b_87467 = add(get(f3_87463, NM(1716), SITE(127626)), Value(1.4)); double r_87468 = ((num(b_87467) - a2_87466) / 2.0); double t_87469 = (M_PI * num(u_87464));
return listed({Value(({ double t194300 = (num(add(Value(a2_87466), b_87467)) / 2.0); (t194300 - ((r_87468 - num(d_87465)) * std::cos(t_87469))); })), Value((3.2 + ((3.7 - num(d_87465)) * Jpow(Jmax(0.0, std::sin(t_87469)), 0.92))))});
}
// e 111582
Value f14550(Value v_87938, Value c2_87939, Value L3_87859, Value p_87929, double h4_87936, Value q2_87930) { 
Value f3_87940 = f14544(v_87938);
(void)({ const Value t195052 = L3_87859; ({ const Value t195053[] = {f14546(p_87929, f3_87940, h4_87936), f14546(p_87929, f3_87940, (-h4_87936)), f14546(q2_87930, f3_87940, (-h4_87936)), f14546(q2_87930, f3_87940, h4_87936), c2_87939, Value(3.0)}; invoke(t195052, NM(1665), SITE(127946), t195053, uint32_t(6)); }); });
return undefined;
}
// function 111729
Value w14592(const Call& c) { (void)c;   const Value h4_88140 = c.fn->held_()[0];  Value s2_88155 = c[0]; 
return Value((less(s2_88155, add(get(h4_88140, NM(134), SITE(128142)), Value(18.0)), 1) && less(s2_88155, Value((num(get(h4_88140, NM(135), SITE(128143))) - 18.0)), 0)));
}
// function 112201
Value w14683(const Call& c) { Globals& G = *now_; (void)c;   Box* i_88588 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B13_88589 = c[0]; 
return ({ const Value t195943[] = {i_88588->v, B13_88589}; call(G.lockHull_3136, undefined, t195943, uint32_t(2)); });
}
// function 116710
Value w15000(const Call& c) { (void)c;   const Value X2_89969 = c.fn->held_()[0]; const Value r_89970 = c.fn->held_()[1];  Value q2_89972 = c[0]; 
return Value((less(X2_89969, Value((num(get(q2_89972, NM(78), SITE(131060))) - num(r_89970))), 1) && less(X2_89969, add(get(q2_89972, NM(76), SITE(131061)), r_89970), 0)));
}
// tops2 117221
Value w15100(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value M7_90530 = c.fn->held_()[0]; const Value out10_90528 = c.fn->held_()[1]; const Value side7_90526 = c.fn->held_()[2]; const Value w_90529 = c.fn->held_()[3];  Value s2_90533 = c[0]; Value j_90534 = c[1]; Value D10_90535 = c[2]; 
Value key7_90536 = add(Value((num(s2_90533) * 64.0)), j_90534);
Value v_90537 = ({ const Value t199811 = M7_90530; ({ const Value t199812[] = {key7_90536}; invoke(t199811, NM(203), SITE(131870), t199812, uint32_t(1)); }); });
if (({ Value t199813 = v_90537; !equal(t199813, ({ 0.0; undefined; })); })) {
return v_90537;
}
(void)(v_90537 = Value(0.0));
Value p_90538 = ({ const Value t199814 = self; ({ const Value t199815[] = {s2_90533, out10_90528}; invoke(t199814, NM(200), SITE(131871), t199815, uint32_t(2)); }); }); Value o_90539 = ({ Value t199816 = (less(side7_90526, Value(0.0), 0) ? get(p_90538, NM(1700), SITE(131872)) : get(p_90538, NM(1701), SITE(131873))); add(t199816, element(D10_90535, j_90534)); }); Value y_90540 = ({ const Value t199817 = self; ({ const Value t199818[] = {p_90538, Value((num(side7_90526) * num(o_90539)))}; invoke(t199817, NM(1709), SITE(131874), t199818, uint32_t(2)); }); });
if (less(y_90540, Value(78.0), 1)) {
{
Value h4_90541 = ({ const Value t199819 = self; ({ const Value t199820[] = {p_90538, side7_90526, o_90539, y_90540}; invoke(t199819, NM(918), SITE(131875), t199820, uint32_t(4)); }); });
if ((less(side7_90526, Value(0.0), 1) || equal(({ const Value t199821 = self; ({ const Value t199822[] = {s2_90533, y_90540, h4_90541}; invoke(t199821, NM(1511), SITE(131876), t199822, uint32_t(3)); }); }), null))) {
(void)(v_90537 = ({ const Value t199823 = self; ({ const Value t199824[] = {s2_90533, y_90540, h4_90541, side7_90526}; invoke(t199823, NM(1047), SITE(131877), t199824, uint32_t(4)); }); }));
}
if (less(v_90537, Value(0.0), 1)) {
(void)(v_90537 = Value(({ Value t199833 = v_90537; (num(t199833) * ({ double t199832 = (1.0 - num(({ const Value t199825[] = {Value(({ Value t199830 = ({ const Value t199826 = get(self, NM(79), SITE(131878)); ({ const Value t199827[] = {Value((num(s2_90533) - 9.0)), y_90540, side7_90526}; invoke(t199826, NM(338), SITE(131879), t199827, uint32_t(3)); }); }); Jmax(num(t199830), num(({ const Value t199828 = get(self, NM(79), SITE(131880)); ({ const Value t199829[] = {add(s2_90533, Value(9.0)), y_90540, side7_90526}; invoke(t199828, NM(338), SITE(131881), t199829, uint32_t(3)); }); }))); })), Value(0.5), Value(4.0)}; call(G.ease_259, undefined, t199825, uint32_t(3)); }))); (t199832 * (6.5 + (7.0 * num(({ const Value t199831[] = {get(w_90529, NM(144), SITE(131882)), Value(78.0), Value(Jround(num(s2_90533))), Value(double(i32(num(y_90540)) | i32(0.0)))}; call(G.hash_260, undefined, t199831, uint32_t(4)); }))))); })); })));
}
}
}
(void)({ const Value t199834 = M7_90530; ({ const Value t199835[] = {key7_90536, v_90537}; invoke(t199834, NM(206), SITE(131883), t199835, uint32_t(2)); }); });
return v_90537;
}
// at15 117869
Value f15180(Value o3_91143, Value y_91144, Value p_91136, Value out10_91095) { Globals& G = *now_; 
return listed({({ Value t201103 = get(p_91136, NM(7), SITE(133358)); add(t201103, Value(({ Value t201102 = get(p_91136, NM(167), SITE(133359)); (num(t201102) * num((o3_91143 = ({ const Value t201101[] = {p_91136, o3_91143}; call(G.bow2_3494, undefined, t201101, uint32_t(2)); })))); }))); }), add(Value(({ Value t201104 = get(p_91136, NM(227), SITE(133360)); (num(t201104) - num(get(out10_91095, NM(8), SITE(133361)))); })), y_91144), ({ Value t201106 = get(p_91136, NM(146), SITE(133362)); add(t201106, Value(({ Value t201105 = get(p_91136, NM(153), SITE(133363)); (num(t201105) * num(o3_91143)); }))); })});
}
// ov2 119790
Value w15284(const Call& c) { Globals& G = *now_; (void)c;     Value x_91595 = c[0]; Value y_91596 = c[1]; Value a2_91597 = c[2]; Value t202251 = c[3]; if (t202251.undef()) t202251 = a2_91597; Value b_91598 = t202251; 
return glue({TX(278), ({ const Value t202252[] = {Value((num(x_91595) - num(a2_91597)))}; call(G.N4_4041, undefined, t202252, uint32_t(1)); }), TX(1), ({ const Value t202253[] = {y_91596}; call(G.N4_4041, undefined, t202253, uint32_t(1)); }), TX(9028), ({ const Value t202254[] = {a2_91597}; call(G.N4_4041, undefined, t202254, uint32_t(1)); }), TX(1), ({ const Value t202255[] = {b_91598}; call(G.N4_4041, undefined, t202255, uint32_t(1)); }), TX(2682), ({ const Value t202256[] = {Value((2.0 * num(a2_91597)))}; call(G.N4_4041, undefined, t202256, uint32_t(1)); }), TX(9029), ({ const Value t202257[] = {a2_91597}; call(G.N4_4041, undefined, t202257, uint32_t(1)); }), TX(1), ({ const Value t202258[] = {b_91598}; call(G.N4_4041, undefined, t202258, uint32_t(1)); }), TX(2682), ({ const Value t202259[] = {Value(((-2.0) * num(a2_91597)))}; call(G.N4_4041, undefined, t202259, uint32_t(1)); }), TX(6790)});
}
// back 120456
Value w15338(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91754 = c[0]; 
(void)({ const Value t202795 = P16_91754; ({ const Value t202796[] = {TX(9075), Value(0.5), TX(2593), Value(0.7)}; invoke(t202795, NM(210), SITE(134596), t202796, uint32_t(4)); }); });
(void)({ const Value t202797[] = {P16_91754, TX(9076)}; call(G.line5_4067, undefined, t202797, uint32_t(2)); });
(void)({ const Value t202798 = P16_91754; ({ const Value t202799[] = {({ const Value t202800[] = {Value((-97.0)), Value(44.0), Value(97.0), Value(47.0)}; call(G.bx2_4044, undefined, t202800, uint32_t(4)); }), TX(2598), Value(0.8)}; invoke(t202798, NM(208), SITE(134597), t202799, uint32_t(3)); }); });
(void)({ const Value t202801[] = {P16_91754, listed({listed({Value(52.0), Value(70.0)}), listed({Value(92.0), Value(70.0)}), listed({Value(94.0), Value(91.0)}), listed({Value(62.0), Value(91.0)})}), TX(9077), Value(false), Value(4.0)}; call(G.lam_7275, undefined, t202801, uint32_t(5)); });
(void)({ const Value t202802 = P16_91754; ({ const Value t202803[] = {({ const Value t202804[] = {Value((-46.0)), Value(86.0), Value(46.0), Value(88.0), Value(0.8)}; call(G.bx2_4044, undefined, t202804, uint32_t(5)); }), TX(2598), Value(0.8)}; invoke(t202802, NM(208), SITE(134598), t202803, uint32_t(3)); }); });
(void)({ const Value t202805 = P16_91754; ({ const Value t202806[] = {TX(379), ({ const Value t202807[] = {Value((-12.0)), Value(105.4), Value(12.0), Value(107.6), Value(0.8)}; call(G.bx2_4044, undefined, t202807, uint32_t(5)); })}; invoke(t202805, NM(292), SITE(134599), t202806, uint32_t(2)); }); });
(void)({ const Value t202808 = P16_91754; ({ const Value t202809[] = {({ const Value t202810[] = {Value(47.0), Value(106.8), Value(2.4), Value(1.2)}; call(G.ov2_4045, undefined, t202810, uint32_t(4)); }), TX(46), Value(0.9)}; invoke(t202808, NM(135), SITE(134600), t202809, uint32_t(3)); }); });
return undefined;
}
// back 122018
Value w15453(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92030 = c[0]; 
(void)f4933(P16_92030, 121.0, 122.0, 392.0, made(SHAPE(2127), {listed({Value(30.0), Value(74.0)})}));
(void)({ const Value t204533[] = {P16_92030, Value(124.4), Value(124.0), Value(398.0)}; call(G.tape_4122, undefined, t204533, uint32_t(4)); });
(void)f4934(P16_92030, 118.0, undefined);
(void)({ const Value t204534[] = {P16_92030, Value(128.0)}; call(G.sheets_4121, undefined, t204534, uint32_t(2)); });
(void)({ const Value t204535[] = {P16_92030, Value(118.0), Value(393.4)}; call(G.tops_4123, undefined, t204535, uint32_t(3)); });
return undefined;
}
// nose 122489
Value w15485(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92096 = c[0]; 
(void)f4946(P16_92096, made(SHAPE(2132), {Value(121.0), Value(48.0), Value(296.0), TX(2649), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), listed({Value(130.0), Value(168.0), Value(70.0), Value(76.0), Value(3.0)}), listed({Value(48.0), Value(100.0), TX(2598)}), ({ const Value t204923[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair2_4129, undefined, t204923, uint32_t(5)); }), Value(1.0)}));
for (Walk t204924(listed({Value(84.0)})); t204924.next();) { Value x_92098 = t204924.now();
{
(void)({ const Value t204925 = P16_92096; ({ const Value t204926[] = {glue({TX(278), x_92098, TX(9195), Value((num(x_92098) - 6.0)), TX(9196)}), Value(3.0), TX(2598), Value(1.0)}; invoke(t204925, NM(574), SITE(135205), t204926, uint32_t(4)); }); });
(void)({ const Value t204927 = P16_92096; ({ const Value t204928[] = {({ const Value t204929[] = {Value((num(x_92098) - 4.0)), Value(156.0), Value(9.6)}; call(G.ov2_4045, undefined, t204929, uint32_t(3)); }), TX(2598)}; invoke(t204927, NM(135), SITE(135206), t204928, uint32_t(2)); }); });
(void)({ const Value t204930 = P16_92096; ({ const Value t204931[] = {TX(230), ({ const Value t204932[] = {Value((num(x_92098) - 4.0)), Value(156.0), Value(8.0)}; call(G.ov2_4045, undefined, t204932, uint32_t(3)); })}; invoke(t204930, NM(292), SITE(135207), t204931, uint32_t(2)); }); });
(void)({ const Value t204933 = P16_92096; ({ const Value t204934[] = {TX(1954), ({ const Value t204935[] = {add(x_92098, Value(12.0)), Value(156.0), Value(5.0)}; call(G.ov2_4045, undefined, t204935, uint32_t(3)); })}; invoke(t204933, NM(292), SITE(135208), t204934, uint32_t(2)); }); });
}
}
Value b_92097 = ({ const Value t204936[] = {listed({Value((-148.0)), Value(10.0), Value(4.0)}), listed({Value(148.0), Value(10.0), Value(4.0)}), listed({Value(146.0), Value(92.0), Value(10.0)}), listed({Value(150.0), Value(118.0), Value(6.0)}), listed({Value((-122.0)), Value(104.0), Value(6.0)}), listed({Value((-146.0)), Value(86.0), Value(10.0)})}; call(G.pp_4043, undefined, t204936, uint32_t(6)); });
(void)({ const Value t204937 = P16_92096; ({ const Value t204938[] = {b_92097, listed({Value(204.0), Value(120.0), Value(30.0)})}; invoke(t204937, NM(208), SITE(135209), t204938, uint32_t(2)); }); });
(void)({ const Value t204939 = P16_92096; ({ const Value t204940[] = {b_92097, Value(10.0), Value(118.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(0.35), TX(260), Value(0.0)}), listed({Value(0.6), TX(281), Value(0.22)}), listed({Value(0.8), TX(260), Value(0.1)}), listed({Value(1.0), TX(260), Value(0.3)})})}; invoke(t204939, NM(271), SITE(135210), t204940, uint32_t(4)); }); });
(void)({ const Value t204941 = P16_92096; ({ const Value t204942[] = {b_92097, Value(0.9), TX(260), Value(0.6)}; invoke(t204941, NM(210), SITE(135211), t204942, uint32_t(4)); }); });
(void)({ const Value t204943 = P16_92096; ({ const Value t204944[] = {({ const Value t204945[] = {Value((-148.0)), Value(8.0), Value(148.0), Value(19.0), Value(1.0)}; call(G.bx2_4044, undefined, t204945, uint32_t(5)); }), TX(2619)}; invoke(t204943, NM(208), SITE(135212), t204944, uint32_t(2)); }); });
{ double x_92099 = (-120.0);
for (; (x_92099 < 140.0); (void)(x_92099 = (x_92099 + 44.0))) {
(void)({ const Value t204947 = P16_92096; ({ const Value t204948[] = {glue({TX(278), Value(x_92099), TX(9197), Value((x_92099 - 2.0)), TX(1), ({ const Value t204949[] = {Value((100.0 + (x_92099 * 0.05)))}; call(G.N4_4041, undefined, t204949, uint32_t(1)); })}), Value(1.0), TX(260), Value(0.3)}; invoke(t204947, NM(210), SITE(135213), t204948, uint32_t(4)); }); });
} }
for (Walk t204950(listed({Value((-144.0)), Value(144.0)})); t204950.next();) { Value x_92100 = t204950.now();
{
(void)({ const Value t204951 = P16_92096; ({ const Value t204952[] = {({ const Value t204953[] = {Value((num(x_92100) - 3.0)), Value(92.0), add(x_92100, Value(3.0)), Value(150.0), Value(1.0)}; call(G.bx2_4044, undefined, t204953, uint32_t(5)); }), TX(281)}; invoke(t204951, NM(208), SITE(135214), t204952, uint32_t(2)); }); });
{ double y_92101 = 96.0;
for (; (y_92101 < 150.0); (void)(y_92101 = (y_92101 + 18.0))) {
(void)({ const Value t204955 = P16_92096; ({ const Value t204956[] = {({ const Value t204957[] = {Value((num(x_92100) - 3.0)), Value(y_92101), add(x_92100, Value(3.0)), Value((y_92101 + 9.0))}; call(G.bx2_4044, undefined, t204957, uint32_t(4)); }), TX(46)}; invoke(t204955, NM(208), SITE(135215), t204956, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// back 122873
Value w15512(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92182 = c[0]; 
(void)f4933(P16_92182, 123.0, 118.0, 402.0, made(SHAPE(2141), {listed({Value(44.0)}), Value(40.0), Value(5.0)}));
(void)({ const Value t205295 = P16_92182; ({ const Value t205296[] = {({ const Value t205297[] = {Value(70.0), Value(114.0), Value(129.0), Value(118.0)}; call(G.bx2_4044, undefined, t205297, uint32_t(4)); }), TX(2619)}; invoke(t205295, NM(135), SITE(135326), t205296, uint32_t(2)); }); });
(void)f4950(P16_92182, Value(112.0), MISSING);
(void)({ const Value t205298[] = {P16_92182, Value(126.0), Value(119.0), Value(412.0)}; call(G.ustape_4133, undefined, t205298, uint32_t(4)); });
for (Walk t205299(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t205299.next();) { Value x_92183 = t205299.now();
(void)({ const Value t205300 = P16_92182; ({ const Value t205301[] = {({ const Value t205302[] = {Value((num(x_92183) - 4.0)), Value(406.0), add(x_92183, Value(4.0)), Value(410.0), Value(1.0)}; call(G.bx2_4044, undefined, t205302, uint32_t(5)); }), TX(46)}; invoke(t205300, NM(208), SITE(135327), t205301, uint32_t(2)); }); });
}
(void)({ const Value t205303[] = {P16_92182, Value(122.0), Value(406.0)}; call(G.tops_4123, undefined, t205303, uint32_t(3)); });
return undefined;
}
// nose 123801
Value w15579(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92381 = c[0]; 
Value v_92382 = ({ const Value t206552[] = {Value(102.0), Value(44.0), Value(180.0), Value(45.0), Value(6.0), Value(0.0), Value(0.6)}; call(G.pan2_4046, undefined, t206552, uint32_t(7)); });
(void)({ const Value t206553[] = {P16_92381, listed({listed({Value((-36.0)), Value(158.0), Value(2.0)}), listed({Value(36.0), Value(160.0), Value(4.0)})}), Value(0.7)}; call(G.crowd2_4159, undefined, t206553, uint32_t(3)); });
if (!truthy(get(get(P16_92381, NM(150), SITE(135793)), NM(724), SITE(135794)))) {
{
(void)({ Value t206554 = listed({Value(200.0), Value(190.0), Value(160.0)}); Value t206555 = listed({Value(146.0), Value(102.0), Value(74.0)}); f4924(P16_92381, Value(0.0), Value(152.0), 0.95, t206554, t206555, listed({Value(36.0), Value(30.0), Value(28.0)}), Value(true)); });
}
}
(void)({ const Value t206556 = P16_92381; ({ const Value t206557[] = {v_92382, Value(102.0), Value(180.0), listed({listed({Value(0.0), listed({Value(34.0), Value(42.0), Value(47.0)}), Value(0.55)}), listed({Value(0.5), G.SKY3_4054, Value(0.34)}), listed({Value(1.0), listed({Value(130.0), Value(146.0), Value(156.0)}), Value(0.4)})})}; invoke(t206556, NM(271), SITE(135795), t206557, uint32_t(4)); }); });
(void)({ const Value t206558 = P16_92381; ({ const Value t206559[] = {v_92382, Value(2.6), TX(2598), Value(1.0)}; invoke(t206558, NM(210), SITE(135796), t206559, uint32_t(4)); }); });
(void)({ const Value t206560 = P16_92381; ({ const Value t206561[] = {v_92382, Value(0.8), TX(380), Value(0.8)}; invoke(t206560, NM(210), SITE(135797), t206561, uint32_t(4)); }); });
(void)({ const Value t206562 = P16_92381; ({ const Value t206563[] = {TX(9307), Value(1.1), TX(260), Value(0.95)}; invoke(t206562, NM(210), SITE(135798), t206563, uint32_t(4)); }); });
Value f3_92383 = ({ const Value t206564[] = {listed({Value((-20.0)), Value(40.0), Value(6.0)}), listed({Value(20.0), Value(40.0), Value(6.0)}), listed({Value(44.0), Value(66.0), Value(14.0)}), listed({Value(47.0), Value(100.0), Value(5.0)}), listed({Value((-47.0)), Value(100.0), Value(5.0)}), listed({Value((-44.0)), Value(66.0), Value(14.0)})}; call(G.pp_4043, undefined, t206564, uint32_t(6)); });
(void)({ const Value t206565 = P16_92381; ({ const Value t206566[] = {({ const Value t206567[] = {listed({Value((-64.0)), Value(28.0)}), listed({Value(64.0), Value(28.0)}), listed({Value(64.0), Value(98.0)}), listed({Value((-64.0)), Value(98.0)})}; call(G.pp_4043, undefined, t206567, uint32_t(4)); }), TX(260), Value(0.34)}; invoke(t206565, NM(208), SITE(135799), t206566, uint32_t(3)); }); });
(void)({ const Value t206568 = P16_92381; ({ const Value t206569[] = {f3_92383, TX(404)}; invoke(t206568, NM(208), SITE(135800), t206569, uint32_t(2)); }); });
(void)({ const Value t206570 = P16_92381; ({ const Value t206571[] = {f3_92383, Value(40.0), Value(100.0), listed({listed({Value(0.0), G.SH_4052, Value(0.4)}), listed({Value(0.5), G.SH_4052, Value(0.0)}), listed({Value(1.0), TX(281), Value(0.26)})})}; invoke(t206570, NM(271), SITE(135801), t206571, uint32_t(4)); }); });
(void)({ const Value t206572 = P16_92381; ({ const Value t206573[] = {f3_92383, Value((-47.0)), Value(47.0), listed({listed({Value(0.0), G.SH_4052, Value(0.3)}), listed({Value(0.25), G.SH_4052, Value(0.0)}), listed({Value(0.75), G.SH_4052, Value(0.0)}), listed({Value(1.0), G.SH_4052, Value(0.3)})})}; invoke(t206572, NM(1870), SITE(135802), t206573, uint32_t(4)); }); });
(void)({ const Value t206574 = P16_92381; ({ const Value t206575[] = {f3_92383, Value(0.6), TX(2593), Value(0.7)}; invoke(t206574, NM(210), SITE(135803), t206575, uint32_t(4)); }); });
(void)({ const Value t206576 = P16_92381; ({ const Value t206577[] = {({ const Value t206578[] = {Value(60.0), Value(34.0), Value(63.0), Value(36.0), Value(1.0)}; call(G.pan2_4046, undefined, t206578, uint32_t(5)); }), TX(2649)}; invoke(t206576, NM(208), SITE(135804), t206577, uint32_t(2)); }); });
(void)({ const Value t206579 = P16_92381; ({ const Value t206580[] = {TX(9308), Value(3.0), TX(2619), Value(1.0)}; invoke(t206579, NM(210), SITE(135805), t206580, uint32_t(4)); }); });
Value m3_92384 = TX(9309);
(void)({ const Value t206581 = P16_92381; ({ const Value t206582[] = {m3_92384, TX(404)}; invoke(t206581, NM(208), SITE(135806), t206582, uint32_t(2)); }); });
(void)({ const Value t206583 = P16_92381; ({ const Value t206584[] = {m3_92384, Value(0.5), TX(2593), Value(0.7)}; invoke(t206583, NM(210), SITE(135807), t206584, uint32_t(4)); }); });
(void)({ const Value t206585 = P16_92381; ({ const Value t206586[] = {({ const Value t206587[] = {Value(0.0), Value(78.0), Value(9.6)}; call(G.ov2_4045, undefined, t206587, uint32_t(3)); }), TX(380)}; invoke(t206585, NM(208), SITE(135808), t206586, uint32_t(2)); }); });
(void)({ const Value t206588 = P16_92381; ({ const Value t206589[] = {TX(230), glue({TX(9310)}), listed({Value(184.0), Value(196.0), Value(202.0)})}; invoke(t206588, NM(292), SITE(135809), t206589, uint32_t(3)); }); });
(void)({ const Value t206590 = P16_92381; ({ const Value t206591[] = {({ const Value t206592[] = {Value(0.0), Value(78.0), Value(9.6)}; call(G.ov2_4045, undefined, t206592, uint32_t(3)); }), Value(0.5), TX(260), Value(0.6)}; invoke(t206590, NM(210), SITE(135810), t206591, uint32_t(4)); }); });
(void)({ const Value t206593 = P16_92381; ({ const Value t206594[] = {TX(1954), ({ const Value t206595[] = {Value(30.0), Value(78.0), Value(4.6)}; call(G.ov2_4045, undefined, t206595, uint32_t(3)); })}; invoke(t206593, NM(292), SITE(135811), t206594, uint32_t(2)); }); });
(void)({ const Value t206596 = P16_92381; ({ const Value t206597[] = {({ const Value t206598[] = {Value(30.0), Value(78.0), Value(5.0)}; call(G.ov2_4045, undefined, t206598, uint32_t(3)); }), Value(1.0), TX(380), Value(0.9)}; invoke(t206596, NM(574), SITE(135812), t206597, uint32_t(4)); }); });
(void)({ const Value t206599 = P16_92381; ({ const Value t206600[] = {TX(9311), Value(1.8), TX(380), Value(1.0)}; invoke(t206599, NM(574), SITE(135813), t206600, uint32_t(4)); }); });
(void)({ const Value t206601 = P16_92381; ({ const Value t206602[] = {({ const Value t206603[] = {Value(60.0), Value(114.0), Value(70.0), Value(130.0), Value(3.0)}; call(G.bx2_4044, undefined, t206603, uint32_t(5)); }), TX(2598)}; invoke(t206601, NM(135), SITE(135814), t206602, uint32_t(2)); }); });
return undefined;
}
// moontail 124229
Value w15609(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92450 = c[0]; Value w_92451 = c[1]; Value y_92452 = c[2]; 
Value d_92453 = ({ const Value t207002[] = {Value((-num(w_92451))), y_92452, w_92451, add(y_92452, Value(18.0)), Value(3.0)}; call(G.bx2_4044, undefined, t207002, uint32_t(5)); });
(void)({ const Value t207003 = P16_92450; ({ const Value t207004[] = {d_92453, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t207003, NM(208), SITE(135940), t207004, uint32_t(2)); }); });
(void)({ const Value t207005 = P16_92450; ({ const Value t207006[] = {d_92453, y_92452, add(y_92452, Value(18.0)), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.14)})})}; invoke(t207005, NM(271), SITE(135941), t207006, uint32_t(4)); }); });
(void)({ const Value t207007[] = {P16_92450, TX(47), ({ const Value t207008[] = {Value((num(w_92451) - 42.0)), add(y_92452, Value(5.0)), Value((num(w_92451) - 6.0)), add(y_92452, Value(13.0)), Value(3.0)}; call(G.bx2_4044, undefined, t207008, uint32_t(5)); })}; call(G.strip2_4163, undefined, t207007, uint32_t(3)); });
(void)({ const Value t207009[] = {P16_92450, TX(1954), ({ const Value t207010[] = {Value((num(w_92451) - 54.0)), add(y_92452, Value(5.0)), Value((num(w_92451) - 47.0)), add(y_92452, Value(13.0)), Value(2.0)}; call(G.bx2_4044, undefined, t207010, uint32_t(5)); })}; call(G.strip2_4163, undefined, t207009, uint32_t(3)); });
(void)({ const Value t207011 = P16_92450; ({ const Value t207012[] = {TX(2612), ({ const Value t207013[] = {Value((num(w_92451) - 72.0)), add(y_92452, Value(6.0)), Value((num(w_92451) - 60.0)), add(y_92452, Value(12.0)), Value(2.0)}; call(G.bx2_4044, undefined, t207013, uint32_t(5)); })}; invoke(t207011, NM(292), SITE(135942), t207012, uint32_t(2)); }); });
return undefined;
}
// function 124785
Value w15667(const Call& c) { (void)c;     Value v_92569 = c[0]; 
return Value((std::fabs(num(get(v_92569, NM(7), SITE(136112)))) > 0.01));
}
// h4 126979
double f15756(double j_93187, double k3_93185, double k2_93184, Value p_93168, Value k_93183, Value A3_93175, Value q2_93169, Value B13_93176) { 
return ({ double t212088 = ({ double t212087 = ({ double t212086 = ((((2.0 * k3_93185) - (3.0 * k2_93184)) + 1.0) * num(element(p_93168, j_93187))); (t212086 + ({ Value t212085 = add(Value((k3_93185 - (2.0 * k2_93184))), k_93183); (num(t212085) * num(element(A3_93175, j_93187))); })); }); (t212087 + (((3.0 * k2_93184) - (2.0 * k3_93185)) * num(element(q2_93169, j_93187)))); }); (t212088 + ((k3_93185 - k2_93184) * num(element(B13_93176, j_93187)))); });
}
// dash 127279
Value w15782(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93325 = c[0]; 
(void)({ const Value t212631 = P16_93325; ({ const Value t212632[] = {({ const Value t212633[] = {Value(26.0), Value(24.0), Value(20.0), Value(6.6), Value(2.4)}; call(G.box6_4205, undefined, t212633, uint32_t(5)); }), TX(260)}; invoke(t212631, NM(208), SITE(137859), t212632, uint32_t(2)); }); });
(void)({ const Value t212634 = P16_93325; ({ const Value t212635[] = {({ const Value t212636[] = {Value(27.2), Value(25.0), Value(17.6), Value(4.6), Value(1.6)}; call(G.box6_4205, undefined, t212636, uint32_t(5)); }), Value(25.0), Value(29.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t212634, NM(271), SITE(137860), t212635, uint32_t(4)); }); });
(void)({ const Value t212637 = P16_93325; ({ const Value t212638[] = {({ const Value t212639[] = {Value(34.6), Value(30.0), Value(2.8), Value(20.0)}; call(G.box6_4205, undefined, t212639, uint32_t(4)); }), TX(260)}; invoke(t212637, NM(208), SITE(137861), t212638, uint32_t(2)); }); });
Value C6_93326 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value K_93327 = listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(0.7), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(96.0)})})});
Value d_93328 = ({ const Value t212640[] = {TX(10347)}; call(G.shut_4202, undefined, t212640, uint32_t(1)); });
(void)({ const Value t212641 = P16_93325; ({ const Value t212642[] = {d_93328, listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t212641, NM(208), SITE(137862), t212642, uint32_t(2)); }); });
(void)({ const Value t212643 = P16_93325; ({ const Value t212644[] = {d_93328, Value((-32.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.9)})})}; invoke(t212643, NM(271), SITE(137863), t212644, uint32_t(4)); }); });
for (Walk t212645(listed({Value(18.0), Value(48.0)})); t212645.next();) { Value x_93334 = t212645.now();
{
(void)({ const Value t212646 = P16_93325; ({ const Value t212647[] = {({ const Value t212648[] = {x_93334, Value((-24.6)), Value(27.0), Value(1.5), Value(0.7)}; call(G.box6_4205, undefined, t212648, uint32_t(5)); }), TX(260)}; invoke(t212646, NM(208), SITE(137864), t212647, uint32_t(2)); }); });
(void)({ const Value t212649 = P16_93325; ({ const Value t212650[] = {glue({TX(278), add(x_93334, Value(1.0)), TX(10348)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t212649, NM(210), SITE(137865), t212650, uint32_t(4)); }); });
}
}
Value F7_93329 = ({ const Value t212651[] = {TX(10349)}; call(G.shut_4202, undefined, t212651, uint32_t(1)); });
(void)({ const Value t212652 = P16_93325; ({ const Value t212653[] = {F7_93329, C6_93326}; invoke(t212652, NM(208), SITE(137866), t212653, uint32_t(2)); }); });
(void)({ const Value t212654 = P16_93325; ({ const Value t212655[] = {F7_93329, Value((-46.0)), Value((-28.0)), K_93327}; invoke(t212654, NM(271), SITE(137867), t212655, uint32_t(4)); }); });
Value G17_93330 = ({ const Value t212656[] = {TX(10350)}; call(G.shut_4202, undefined, t212656, uint32_t(1)); });
(void)({ const Value t212657 = P16_93325; ({ const Value t212658[] = {G17_93330, C6_93326}; invoke(t212657, NM(208), SITE(137868), t212658, uint32_t(2)); }); });
(void)({ const Value t212659 = P16_93325; ({ const Value t212660[] = {G17_93330, Value((-46.0)), Value((-27.0)), K_93327}; invoke(t212659, NM(271), SITE(137869), t212660, uint32_t(4)); }); });
(void)({ const Value t212661 = P16_93325; ({ const Value t212662[] = {({ const Value t212663[] = {TX(10351)}; call(G.run4_4203, undefined, t212663, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.55)}; invoke(t212661, NM(210), SITE(137870), t212662, uint32_t(4)); }); });
(void)({ const Value t212664 = P16_93325; ({ const Value t212665[] = {({ const Value t212666[] = {TX(10352)}; call(G.run4_4203, undefined, t212666, uint32_t(1)); }), Value(0.5), TX(260), Value(0.8)}; invoke(t212664, NM(210), SITE(137871), t212665, uint32_t(4)); }); });
{ double x_93335 = 66.0;
for (; (x_93335 < 150.0); (void)(x_93335 = (x_93335 + 3.2))) {
(void)({ const Value t212668 = P16_93325; ({ const Value t212669[] = {glue({TX(278), Value(x_93335), TX(10353)}), Value(0.3), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.13)}; invoke(t212668, NM(210), SITE(137872), t212669, uint32_t(4)); }); });
} }
(void)({ const Value t212670 = P16_93325; ({ const Value t212671[] = {({ const Value t212672[] = {Value((-41.6)), Value((-34.4)), Value(6.4)}; call(G.ov3_4204, undefined, t212672, uint32_t(3)); }), TX(260)}; invoke(t212670, NM(208), SITE(137873), t212671, uint32_t(2)); }); });
(void)({ const Value t212673 = P16_93325; ({ const Value t212674[] = {({ const Value t212675[] = {Value((-41.6)), Value((-34.4)), Value(6.2)}; call(G.ov3_4204, undefined, t212675, uint32_t(3)); }), Value(0.8), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t212673, NM(210), SITE(137874), t212674, uint32_t(4)); }); });
for (Walk t212676(listed({Value((-37.6)), Value((-35.4)), Value((-33.2)), Value((-31.0))})); t212676.next();) { Value y_93336 = t212676.now();
(void)({ const Value t212677 = P16_93325; ({ const Value t212678[] = {glue({TX(9533), y_93336, TX(10354)}), Value(0.8), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.95)}; invoke(t212677, NM(210), SITE(137875), t212678, uint32_t(4)); }); });
}
(void)({ const Value t212679 = P16_93325; ({ const Value t212680[] = {({ const Value t212681[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov3_4204, undefined, t212681, uint32_t(3)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t212679, NM(271), SITE(137876), t212680, uint32_t(4)); }); });
(void)({ const Value t212682 = P16_93325; ({ const Value t212683[] = {({ const Value t212684[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov3_4204, undefined, t212684, uint32_t(3)); }), Value(0.4), TX(260), Value(0.8)}; invoke(t212682, NM(210), SITE(137877), t212683, uint32_t(4)); }); });
(void)({ const Value t212685 = P16_93325; ({ const Value t212686[] = {({ const Value t212687[] = {Value((-19.4)), Value((-37.0)), Value(4.0), Value(5.0)}; call(G.box6_4205, undefined, t212687, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t212685, NM(208), SITE(137878), t212686, uint32_t(2)); }); });
(void)({ const Value t212688 = P16_93325; ({ const Value t212689[] = {({ const Value t212690[] = {TX(10355)}; call(G.shut_4202, undefined, t212690, uint32_t(1)); }), Value((-40.0)), Value((-13.6)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)})})})}; invoke(t212688, NM(271), SITE(137879), t212689, uint32_t(4)); }); });
(void)({ const Value t212691 = P16_93325; ({ const Value t212692[] = {({ const Value t212693[] = {TX(10356)}; call(G.run4_4203, undefined, t212693, uint32_t(1)); }), Value(0.35), listed({Value(196.0), Value(44.0), Value(36.0)}), Value(0.85)}; invoke(t212691, NM(210), SITE(137880), t212692, uint32_t(4)); }); });
(void)({ const Value t212694 = P16_93325; ({ const Value t212695[] = {({ const Value t212696[] = {Value(0.0), Value((-26.0)), Value(10.6)}; call(G.ov3_4204, undefined, t212696, uint32_t(3)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t212694, NM(208), SITE(137881), t212695, uint32_t(2)); }); });
(void)({ const Value t212697 = P16_93325; ({ const Value t212698[] = {({ const Value t212699[] = {Value(0.0), Value((-26.0)), Value(10.4)}; call(G.ov3_4204, undefined, t212699, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)}; invoke(t212697, NM(210), SITE(137882), t212698, uint32_t(4)); }); });
Value N8_93331 = ({ const Value t212700[] = {TX(10357)}; call(G.shut_4202, undefined, t212700, uint32_t(1)); });
(void)({ const Value t212701 = P16_93325; ({ const Value t212702[] = {N8_93331, listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t212701, NM(208), SITE(137883), t212702, uint32_t(2)); }); });
(void)({ const Value t212703 = P16_93325; ({ const Value t212704[] = {N8_93331, Value(0.5), listed({Value(136.0), Value(142.0), Value(146.0)}), Value(0.8)}; invoke(t212703, NM(210), SITE(137884), t212704, uint32_t(4)); }); });
(void)({ const Value t212705 = P16_93325; ({ const Value t212706[] = {({ const Value t212707[] = {TX(10358)}; call(G.shut_4202, undefined, t212707, uint32_t(1)); }), TX(260)}; invoke(t212705, NM(208), SITE(137885), t212706, uint32_t(2)); }); });
for (Walk t212708(listed({listed({Value(23.6), Value(28.0)}), listed({Value(47.4), Value(51.8)})})); t212708.next();) { const Value t212709 = listOf(t212708.now()); Value a2_93337 = element(t212709, 0.0); Value b_93338 = element(t212709, 1.0);
{ double y_93339 = (-26.9);
for (; (y_93339 > (-30.4)); (void)(y_93339 = (y_93339 - 1.1))) {
{ Value x_93340 = a2_93337;
for (; less(x_93340, b_93338, 0); (void)(x_93340 = add(x_93340, Value(1.3)))) {
(void)({ const Value t212712 = P16_93325; ({ const Value t212713[] = {({ const Value t212714[] = {({ Value t212715 = x_93340; add(t212715, Value((truthy(Jmod(Jround((y_93339 * 10.0)), 2.0)) ? 0.6 : 0.0))); }), Value(y_93339), Value(0.5)}; call(G.ov3_4204, undefined, t212714, uint32_t(3)); }), Value(0.25), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.9)}; invoke(t212712, NM(210), SITE(137886), t212713, uint32_t(4)); }); });
} }
} }
}
Value L3_93332 = ({ const Value t212716[] = {TX(10359)}; call(G.shut_4202, undefined, t212716, uint32_t(1)); });
(void)({ const Value t212717 = P16_93325; ({ const Value t212718[] = {L3_93332, listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t212717, NM(208), SITE(137887), t212718, uint32_t(2)); }); });
(void)({ const Value t212719 = P16_93325; ({ const Value t212720[] = {L3_93332, Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t212719, NM(210), SITE(137888), t212720, uint32_t(4)); }); });
{ double i_93341 = 0.0;
for (; (i_93341 < 9.0); (i_93341 = (i_93341 + 1.0))) {
{
double a2_93342 = (M_PI * (0.12 + (0.095 * i_93341)));
(void)({ const Value t212722 = P16_93325; ({ const Value t212723[] = {({ const Value t212724[] = {({ const Value t212725[] = {Value((37.7 - (std::cos(a2_93342) * 9.0)))}; call(G.R_4196, undefined, t212725, uint32_t(1)); }), ({ const Value t212726[] = {Value(((-33.0) + (std::sin(a2_93342) * 7.6)))}; call(G.R_4196, undefined, t212726, uint32_t(1)); }), Value(0.42)}; call(G.ov3_4204, undefined, t212724, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t212722, NM(208), SITE(137889), t212723, uint32_t(2)); }); });
}
} }
(void)({ const Value t212727 = P16_93325; ({ const Value t212728[] = {({ const Value t212729[] = {TX(10360)}; call(G.shut_4202, undefined, t212729, uint32_t(1)); }), listed({Value(92.0), Value(102.0), Value(92.0)})}; invoke(t212727, NM(208), SITE(137890), t212728, uint32_t(2)); }); });
(void)({ const Value t212730 = P16_93325; ({ const Value t212731[] = {({ const Value t212732[] = {TX(10360)}; call(G.shut_4202, undefined, t212732, uint32_t(1)); }), Value((-35.0)), Value((-28.0)), listed({listed({Value(0.0), TX(260), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t212730, NM(271), SITE(137891), t212731, uint32_t(4)); }); });
for (Walk t212733(({ const Value t212735 = listed({Value(29.0), Value(37.6), Value(46.2)}); invoke(t212735, NM(52), SITE(137892), nullptr, uint32_t(0)); })); t212733.next();) { const Value t212734 = listOf(t212733.now()); Value i_93343 = element(t212734, 0.0); Value x_93344 = element(t212734, 1.0);
{
(void)({ const Value t212736 = P16_93325; ({ const Value t212737[] = {({ const Value t212738[] = {x_93344, Value((-41.0)), Value(2.1)}; call(G.ov3_4204, undefined, t212738, uint32_t(3)); }), TX(260)}; invoke(t212736, NM(208), SITE(137893), t212737, uint32_t(2)); }); });
(void)({ const Value t212739 = P16_93325; ({ const Value t212740[] = {({ const Value t212741[] = {x_93344, Value((-41.0)), Value(1.9)}; call(G.ov3_4204, undefined, t212741, uint32_t(3)); }), Value(0.7), TX(2636), Value(0.95)}; invoke(t212739, NM(210), SITE(137894), t212740, uint32_t(4)); }); });
if (equal(i_93343, Value(1.0))) {
(void)({ const Value t212742 = P16_93325; ({ const Value t212743[] = {({ const Value t212744[] = {x_93344, Value((-41.0)), Value(1.1)}; call(G.ov3_4204, undefined, t212744, uint32_t(3)); }), listed({Value(186.0), Value(40.0), Value(34.0)})}; invoke(t212742, NM(208), SITE(137895), t212743, uint32_t(2)); }); });
} else {
(void)({ const Value t212745 = P16_93325; ({ const Value t212746[] = {glue({TX(278), Value((num(x_93344) - 0.9)), TX(10361)}), Value(0.4), TX(2636), Value(0.8)}; invoke(t212745, NM(210), SITE(137896), t212746, uint32_t(4)); }); });
}
}
}
Value B13_93333 = ({ const Value t212747[] = {TX(10362)}; call(G.shut_4202, undefined, t212747, uint32_t(1)); });
(void)({ const Value t212748 = P16_93325; ({ const Value t212749[] = {B13_93333, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t212748, NM(208), SITE(137897), t212749, uint32_t(2)); }); });
(void)({ const Value t212750 = P16_93325; ({ const Value t212751[] = {B13_93333, Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t212750, NM(210), SITE(137898), t212751, uint32_t(4)); }); });
for (Walk t212752(listed({listed({Value(29.4), Value((-50.4)), Value(2.9)}), listed({Value(34.6), Value((-47.4)), Value(2.0)}), listed({Value(40.6), Value((-47.4)), Value(2.0)}), listed({Value(45.8), Value((-50.4)), Value(2.9)})})); t212752.next();) { const Value t212753 = listOf(t212752.now()); Value x_93345 = element(t212753, 0.0); Value y_93346 = element(t212753, 1.0); Value r_93347 = element(t212753, 2.0);
{
(void)({ const Value t212754 = P16_93325; ({ const Value t212755[] = {({ const Value t212756[] = {x_93345, y_93346, r_93347}; call(G.ov3_4204, undefined, t212756, uint32_t(3)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t212754, NM(208), SITE(137899), t212755, uint32_t(2)); }); });
(void)({ const Value t212757 = P16_93325; ({ const Value t212758[] = {({ const Value t212759[] = {x_93345, y_93346, r_93347}; call(G.ov3_4204, undefined, t212759, uint32_t(3)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.8)}; invoke(t212757, NM(210), SITE(137900), t212758, uint32_t(4)); }); });
(void)({ const Value t212760 = P16_93325; ({ const Value t212761[] = {glue({TX(278), x_93345, TX(1), Value((num(y_93346) - (num(r_93347) * 0.7))), TX(2595), Value((num(r_93347) * 1.4))}), Value(0.8), listed({Value(14.0), Value(15.0), Value(16.0)}), Value(1.0)}; invoke(t212760, NM(210), SITE(137901), t212761, uint32_t(4)); }); });
}
}
(void)({ const Value t212762 = P16_93325; ({ const Value t212763[] = {({ const Value t212764[] = {Value(33.6), Value((-53.8)), Value(8.0), Value(2.0), Value(0.8)}; call(G.box6_4205, undefined, t212764, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t212762, NM(208), SITE(137902), t212763, uint32_t(2)); }); });
(void)({ const Value t212765 = P16_93325; ({ const Value t212766[] = {({ const Value t212767[] = {TX(10363)}; call(G.shut_4202, undefined, t212767, uint32_t(1)); }), Value((-92.0)), Value((-56.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t212765, NM(271), SITE(137903), t212766, uint32_t(4)); }); });
(void)({ const Value t212768 = P16_93325; ({ const Value t212769[] = {({ const Value t212770[] = {Value(33.0), Value((-78.0)), Value(9.6), Value(2.6), Value(0.5)}; call(G.box6_4205, undefined, t212770, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t212768, NM(208), SITE(137904), t212769, uint32_t(2)); }); });
(void)({ const Value t212771 = P16_93325; ({ const Value t212772[] = {({ const Value t212773[] = {Value(39.6), Value((-84.0)), Value(2.6), Value(8.0), Value(0.5)}; call(G.box6_4205, undefined, t212773, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t212771, NM(208), SITE(137905), t212772, uint32_t(2)); }); });
(void)({ const Value t212774 = P16_93325; ({ const Value t212775[] = {({ const Value t212776[] = {Value(36.4), Value((-78.0)), Value(2.2), Value(14.0)}; call(G.box6_4205, undefined, t212776, uint32_t(4)); }), Value(36.4), Value(38.6), G.SHINE_4223}; invoke(t212774, NM(1870), SITE(137906), t212775, uint32_t(4)); }); });
(void)({ const Value t212777 = P16_93325; ({ const Value t212778[] = {({ const Value t212779[] = {TX(10364)}; call(G.shut_4202, undefined, t212779, uint32_t(1)); }), Value(35.0), Value(40.0), G.SHINE_4223}; invoke(t212777, NM(1870), SITE(137907), t212778, uint32_t(4)); }); });
return undefined;
}
// front 128509
Value w15823(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93521 = c[0]; 
Value b_93522 = ({ const Value t215286[] = {G.E15_4247}; call(G.half2_4200, undefined, t215286, uint32_t(1)); });
(void)({ const Value t215287 = P16_93521; ({ const Value t215288[] = {b_93522}; invoke(t215287, NM(208), SITE(138731), t215288, uint32_t(1)); }); });
(void)({ const Value t215289 = P16_93521; ({ const Value t215290[] = {b_93522, Value(98.0), Value(330.0), listed({listed({Value(0.0), TX(1867), Value(0.8)}), listed({Value(0.6), TX(1867), Value(0.4)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t215289, NM(271), SITE(138732), t215290, uint32_t(4)); }); });
(void)({ const Value t215291 = P16_93521; ({ const Value t215292[] = {b_93522, Value((-112.0)), Value(112.0), listed({listed({Value(0.0), TX(1867), Value(0.6)}), listed({Value(0.08), TX(1867), Value(0.1)}), listed({Value(0.92), TX(1867), Value(0.1)}), listed({Value(1.0), TX(1867), Value(0.6)})})}; invoke(t215291, NM(1870), SITE(138733), t215292, uint32_t(4)); }); });
(void)({ const Value t215293 = P16_93521; ({ const Value t215294[] = {b_93522, Value(0.9), TX(2593), Value(0.75)}; invoke(t215293, NM(210), SITE(138734), t215294, uint32_t(4)); }); });
(void)({ const Value t215295 = P16_93521; ({ const Value t215296[] = {({ const Value t215297[] = {Value(96.6), Value(98.0), Value(15.0), Value(180.0)}; call(G.box6_4205, undefined, t215297, uint32_t(4)); }), TX(380)}; invoke(t215295, NM(135), SITE(138735), t215296, uint32_t(2)); }); });
(void)({ const Value t215298[] = {P16_93521, Value(96.6), Value(98.0), Value(15.0), Value(180.0)}; call(G.CHROME_4224, undefined, t215298, uint32_t(5)); });
(void)({ const Value t215299 = P16_93521; ({ const Value t215300[] = {({ const Value t215301[] = {TX(10864)}; call(G.shut_4202, undefined, t215301, uint32_t(1)); }), TX(380)}; invoke(t215299, NM(135), SITE(138736), t215300, uint32_t(2)); }); });
(void)({ const Value t215302[] = {P16_93521, Value(97.4), Value(277.0), Value(13.4), Value(82.0)}; call(G.CHROME_4224, undefined, t215302, uint32_t(5)); });
(void)({ const Value t215303 = P16_93521; ({ const Value t215304[] = {TX(10865), Value(0.7), TX(260), Value(0.6)}; invoke(t215303, NM(574), SITE(138737), t215304, uint32_t(4)); }); });
{ double y_93531 = 111.0;
for (; (y_93531 < 270.0); (void)(y_93531 = (y_93531 + 25.6))) {
(void)({ const Value t215306 = P16_93521; ({ const Value t215307[] = {glue({TX(10866), ({ const Value t215308[] = {Value(y_93531)}; call(G.R_4196, undefined, t215308, uint32_t(1)); }), TX(10867)}), Value(1.8), listed({Value(90.0), Value(97.0), Value(102.0)}), Value(0.9)}; invoke(t215306, NM(574), SITE(138738), t215307, uint32_t(4)); }); });
} }
(void)({ const Value t215309 = P16_93521; ({ const Value t215310[] = {({ const Value t215311[] = {Value(70.0), Value(22.0), Value(46.0), Value(64.0), Value(3.0)}; call(G.box6_4205, undefined, t215311, uint32_t(5)); }), TX(2619)}; invoke(t215309, NM(135), SITE(138739), t215310, uint32_t(2)); }); });
(void)({ const Value t215312 = P16_93521; ({ const Value t215313[] = {({ const Value t215314[] = {Value(70.0), Value(22.0), Value(46.0), Value(64.0), Value(3.0)}; call(G.box6_4205, undefined, t215314, uint32_t(5)); }), Value(22.0), Value(86.0), listed({listed({Value(0.0), TX(260), Value(0.7)}), listed({Value(1.0), TX(260), Value(0.3)})})}; invoke(t215312, NM(1871), SITE(138740), t215313, uint32_t(4)); }); });
(void)({ const Value t215315 = P16_93521; ({ const Value t215316[] = {({ const Value t215317[] = {Value((-70.0)), Value(34.0), Value(140.0), Value(60.0)}; call(G.box6_4205, undefined, t215317, uint32_t(4)); }), TX(260)}; invoke(t215315, NM(208), SITE(138741), t215316, uint32_t(2)); }); });
(void)({ const Value t215318 = P16_93521; ({ const Value t215319[] = {Value(106.0), Value(52.0), Value(29.0)}; invoke(t215318, NM(723), SITE(138742), t215319, uint32_t(3)); }); });
Value c2_93523 = ({ const Value t215320[] = {TX(10868)}; call(G.half2_4200, undefined, t215320, uint32_t(1)); });
(void)({ const Value t215321 = P16_93521; ({ const Value t215322[] = {c2_93523}; invoke(t215321, NM(208), SITE(138743), t215322, uint32_t(1)); }); });
(void)({ const Value t215323 = P16_93521; ({ const Value t215324[] = {c2_93523, Value(100.0), Value(280.0), listed({listed({Value(0.0), TX(1867), Value(0.7)}), listed({Value(0.5), TX(1867), Value(0.2)}), listed({Value(0.9), TX(307), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.7)})})}; invoke(t215323, NM(271), SITE(138744), t215324, uint32_t(4)); }); });
(void)({ const Value t215325 = P16_93521; ({ const Value t215326[] = {c2_93523, Value((-97.0)), Value(97.0), listed({listed({Value(0.0), TX(1867), Value(0.6)}), listed({Value(0.08), TX(1867), Value(0.1)}), listed({Value(0.92), TX(1867), Value(0.1)}), listed({Value(1.0), TX(1867), Value(0.6)})})}; invoke(t215325, NM(1870), SITE(138745), t215326, uint32_t(4)); }); });
(void)({ const Value t215327 = P16_93521; ({ const Value t215328[] = {c2_93523, Value(0.8), TX(2593), Value(0.75)}; invoke(t215327, NM(210), SITE(138746), t215328, uint32_t(4)); }); });
(void)({ const Value t215329 = P16_93521; ({ const Value t215330[] = {({ const Value t215331[] = {TX(10869)}; call(G.shut_4202, undefined, t215331, uint32_t(1)); }), TX(260)}; invoke(t215329, NM(135), SITE(138747), t215330, uint32_t(2)); }); });
(void)({ const Value t215332 = P16_93521; ({ const Value t215333[] = {({ const Value t215334[] = {Value((-3.6)), Value(200.0), Value(7.2), Value(50.0)}; call(G.box6_4205, undefined, t215334, uint32_t(4)); }), TX(260)}; invoke(t215332, NM(208), SITE(138748), t215333, uint32_t(2)); }); });
(void)({ const Value t215335 = P16_93521; ({ const Value t215336[] = {TX(10870), Value(0.8), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.8)}; invoke(t215335, NM(210), SITE(138749), t215336, uint32_t(4)); }); });
(void)({ const Value t215337 = P16_93521; ({ const Value t215338[] = {({ const Value t215339[] = {TX(10871)}; call(G.shut_4202, undefined, t215339, uint32_t(1)); }), Value(202.0), Value(248.0), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(366)}), listed({Value(1.0), G.PANE2_4208})})}; invoke(t215337, NM(1871), SITE(138750), t215338, uint32_t(4)); }); });
for (Walk t215340(listed({Value((-60.0)), Value(14.0)})); t215340.next();) { Value x_93532 = t215340.now();
(void)({ const Value t215341 = P16_93521; ({ const Value t215342[] = {glue({TX(278), x_93532, TX(10872), add(x_93532, Value(34.0)), TX(10873)}), Value(1.1), TX(260), Value(0.9)}; invoke(t215341, NM(210), SITE(138751), t215342, uint32_t(4)); }); });
}
Value v_93524 = ({ const Value t215343[] = {TX(10874)}; call(G.half2_4200, undefined, t215343, uint32_t(1)); });
(void)({ const Value t215344 = P16_93521; ({ const Value t215345[] = {v_93524, TX(380)}; invoke(t215344, NM(208), SITE(138752), t215345, uint32_t(2)); }); });
(void)({ const Value t215346 = P16_93521; ({ const Value t215347[] = {v_93524, Value(245.0), Value(268.4), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)})}), listed({Value(0.4), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.52), listed({Value(86.0), Value(98.0), Value(106.0)})}), listed({Value(0.8), TX(380)}), listed({Value(1.0), TX(281)})})}; invoke(t215346, NM(271), SITE(138753), t215347, uint32_t(4)); }); });
(void)({ const Value t215348 = P16_93521; ({ const Value t215349[] = {v_93524, Value(0.6), TX(260), Value(0.6)}; invoke(t215348, NM(210), SITE(138754), t215349, uint32_t(4)); }); });
for (Walk t215350(listed({Value(0.0), Value(30.0), Value(60.0)})); t215350.next();) { Value x_93533 = t215350.now();
{
Value q2_93534 = ({ const Value t215351[] = {x_93533, Value((276.4 - (num(x_93533) * 0.03))), Value(4.4), Value(2.6)}; call(G.ov3_4204, undefined, t215351, uint32_t(4)); });
(void)({ const Value t215352 = P16_93521; const Value t215353 = element(t215352, (truthy(x_93533) ? TX(264) : TX(347))); ({ const Value t215354[] = {q2_93534, (truthy(({ const Value t215355[] = {P16_93521}; call(G.LIT4_4215, undefined, t215355, uint32_t(1)); })) ? listed({Value(255.0), Value(186.0), Value(84.0)}) : TX(382))}; call(t215353, t215352, t215354, uint32_t(2)); }); });
(void)({ const Value t215356 = P16_93521; const Value t215357 = element(t215356, (truthy(x_93533) ? TX(9027) : TX(2467))); ({ const Value t215358[] = {q2_93534, Value(0.5), TX(260), Value(0.6)}; call(t215357, t215356, t215358, uint32_t(4)); }); });
}
}
(void)({ const Value t215359 = P16_93521; ({ const Value t215360[] = {({ const Value t215361[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov3_4204, undefined, t215361, uint32_t(3)); }), TX(380)}; invoke(t215359, NM(135), SITE(138755), t215360, uint32_t(2)); }); });
(void)({ const Value t215362 = P16_93521; ({ const Value t215363[] = {({ const Value t215364[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov3_4204, undefined, t215364, uint32_t(3)); }), Value(278.0), Value(292.0), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), TX(281), Value(0.5)})})}; invoke(t215362, NM(1871), SITE(138756), t215363, uint32_t(4)); }); });
(void)({ const Value t215365 = P16_93521; ({ const Value t215366[] = {({ const Value t215367[] = {Value(40.0), Value(285.0), Value(4.4)}; call(G.ov3_4204, undefined, t215367, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t215365, NM(135), SITE(138757), t215366, uint32_t(2)); }); });
(void)({ const Value t215368 = P16_93521; ({ const Value t215369[] = {({ const Value t215370[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov3_4204, undefined, t215370, uint32_t(3)); }), Value(0.5), TX(260), Value(0.6)}; invoke(t215368, NM(574), SITE(138758), t215369, uint32_t(4)); }); });
(void)({ const Value t215371 = P16_93521; ({ const Value t215372[] = {TX(10875), Value(1.8), TX(380), Value(1.0)}; invoke(t215371, NM(574), SITE(138759), t215372, uint32_t(4)); }); });
(void)({ const Value t215373 = P16_93521; ({ const Value t215374[] = {TX(10876), Value(1.8), TX(380), Value(1.0)}; invoke(t215373, NM(574), SITE(138760), t215374, uint32_t(4)); }); });
(void)({ const Value t215375 = P16_93521; ({ const Value t215376[] = {({ const Value t215377[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_4205, undefined, t215377, uint32_t(5)); }), TX(380)}; invoke(t215375, NM(135), SITE(138761), t215376, uint32_t(2)); }); });
(void)({ const Value t215378[] = {P16_93521, Value(118.6), Value(206.0), Value(18.0), Value(47.0)}; call(G.CHROME_4224, undefined, t215378, uint32_t(5)); });
(void)({ const Value t215379 = P16_93521; ({ const Value t215380[] = {({ const Value t215381[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_4205, undefined, t215381, uint32_t(5)); }), Value(0.6), TX(260), Value(0.6)}; invoke(t215379, NM(574), SITE(138762), t215380, uint32_t(4)); }); });
(void)({ const Value t215382 = P16_93521; ({ const Value t215383[] = {({ const Value t215384[] = {Value(68.0), Value(110.0), Value(34.0), Value(84.0), Value(4.0)}; call(G.box6_4205, undefined, t215384, uint32_t(5)); }), TX(380)}; invoke(t215382, NM(135), SITE(138763), t215383, uint32_t(2)); }); });
(void)({ const Value t215385[] = {P16_93521, Value(68.0), Value(112.0), Value(34.0), Value(62.0)}; call(G.CHROME_4224, undefined, t215385, uint32_t(5)); });
(void)({ const Value t215386 = P16_93521; ({ const Value t215387[] = {({ const Value t215388[] = {Value(68.0), Value(174.0), Value(34.0), Value(17.0)}; call(G.box6_4205, undefined, t215388, uint32_t(4)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t215386, NM(135), SITE(138764), t215387, uint32_t(2)); }); });
{ double y_93535 = 176.0;
for (; (y_93535 < 190.0); (void)(y_93535 = (y_93535 + 2.6))) {
(void)({ const Value t215390 = P16_93521; ({ const Value t215391[] = {glue({TX(10877), ({ const Value t215392[] = {Value(y_93535)}; call(G.R_4196, undefined, t215392, uint32_t(1)); }), TX(10878)}), Value(0.6), listed({Value(84.0), Value(91.0), Value(96.0)}), Value(0.7)}; invoke(t215390, NM(574), SITE(138765), t215391, uint32_t(4)); }); });
} }
(void)({ const Value t215393 = P16_93521; ({ const Value t215394[] = {({ const Value t215395[] = {Value(66.6), Value(190.6), Value(36.8), Value(4.4), Value(2.0)}; call(G.box6_4205, undefined, t215395, uint32_t(5)); }), TX(2619)}; invoke(t215393, NM(135), SITE(138766), t215394, uint32_t(2)); }); });
(void)({ const Value t215396 = P16_93521; ({ const Value t215397[] = {({ const Value t215398[] = {Value(66.6), Value(190.6), Value(36.8), Value(4.4), Value(2.0)}; call(G.box6_4205, undefined, t215398, uint32_t(5)); }), Value(190.0), Value(195.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.5)})})}; invoke(t215396, NM(1871), SITE(138767), t215397, uint32_t(4)); }); });
for (Walk t215399(listed({Value(118.0), Value(141.0), Value(174.0)})); t215399.next();) { Value y_93536 = t215399.now();
(void)({ const Value t215400 = P16_93521; ({ const Value t215401[] = {glue({TX(10879), y_93536, TX(10880)}), Value(0.8), TX(260), Value(0.5)}; invoke(t215400, NM(574), SITE(138768), t215401, uint32_t(4)); }); });
}
Value h4_93525 = ({ const Value t215402[] = {TX(10881)}; call(G.half2_4200, undefined, t215402, uint32_t(1)); });
(void)({ const Value t215403 = P16_93521; ({ const Value t215404[] = {h4_93525}; invoke(t215403, NM(208), SITE(138769), t215404, uint32_t(1)); }); });
(void)({ const Value t215405 = P16_93521; ({ const Value t215406[] = {h4_93525, Value(96.0), Value(202.0), listed({listed({Value(0.0), TX(1867), Value(0.6)}), listed({Value(0.8), TX(1867), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.7)})})}; invoke(t215405, NM(271), SITE(138770), t215406, uint32_t(4)); }); });
(void)({ const Value t215407 = P16_93521; ({ const Value t215408[] = {h4_93525, Value((-67.0)), Value(67.0), listed({listed({Value(0.0), TX(1867), Value(0.5)}), listed({Value(0.06), TX(307), Value(0.3)}), listed({Value(0.12), TX(1867), Value(0.1)}), listed({Value(0.88), TX(1867), Value(0.1)}), listed({Value(0.94), TX(307), Value(0.3)}), listed({Value(1.0), TX(1867), Value(0.5)})})}; invoke(t215407, NM(1870), SITE(138771), t215408, uint32_t(4)); }); });
(void)({ const Value t215409 = P16_93521; ({ const Value t215410[] = {h4_93525, Value(0.7), TX(2593), Value(0.75)}; invoke(t215409, NM(210), SITE(138772), t215410, uint32_t(4)); }); });
Value w_93526 = ({ const Value t215411[] = {TX(10882)}; call(G.shut_4202, undefined, t215411, uint32_t(1)); });
(void)({ const Value t215412 = P16_93521; ({ const Value t215413[] = {w_93526}; invoke(t215412, NM(135), SITE(138773), t215413, uint32_t(1)); }); });
(void)({ const Value t215414 = P16_93521; ({ const Value t215415[] = {w_93526, Value(70.0), Value(119.0), listed({listed({Value(0.0), TX(1867), Value(0.7)}), listed({Value(0.5), TX(1867), Value(0.2)}), listed({Value(0.85), TX(307), Value(0.25)}), listed({Value(1.0), TX(307), Value(0.9)})})}; invoke(t215414, NM(1871), SITE(138774), t215415, uint32_t(4)); }); });
(void)({ const Value t215416 = P16_93521; ({ const Value t215417[] = {w_93526, Value(0.7), TX(2593), Value(0.75)}; invoke(t215416, NM(574), SITE(138775), t215417, uint32_t(4)); }); });
Value g_93527 = ({ const Value t215418[] = {TX(10883)}; call(G.half2_4200, undefined, t215418, uint32_t(1)); });
(void)({ const Value t215419 = P16_93521; ({ const Value t215420[] = {g_93527, TX(380)}; invoke(t215419, NM(208), SITE(138776), t215420, uint32_t(2)); }); });
(void)({ const Value t215421 = P16_93521; ({ const Value t215422[] = {g_93527, Value((-58.0)), Value(58.0), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)})}), listed({Value(0.04), TX(281)}), listed({Value(0.09), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.5), TX(380)}), listed({Value(0.91), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.96), TX(281)}), listed({Value(1.0), listed({Value(70.0), Value(78.0), Value(84.0)})})})}; invoke(t215421, NM(1870), SITE(138777), t215422, uint32_t(4)); }); });
(void)({ const Value t215423 = P16_93521; ({ const Value t215424[] = {g_93527, Value(82.0), Value(198.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(0.4), TX(260), Value(0.0)}), listed({Value(0.88), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.7)})})}; invoke(t215423, NM(271), SITE(138778), t215424, uint32_t(4)); }); });
(void)({ const Value t215425 = P16_93521; ({ const Value t215426[] = {g_93527, Value(0.7), TX(260), Value(0.6)}; invoke(t215425, NM(210), SITE(138779), t215426, uint32_t(4)); }); });
Value n3_93528 = ({ const Value t215427[] = {TX(10884)}; call(G.half2_4200, undefined, t215427, uint32_t(1)); });
(void)({ const Value t215428 = P16_93521; ({ const Value t215429[] = {n3_93528, TX(260)}; invoke(t215428, NM(208), SITE(138780), t215429, uint32_t(2)); }); });
(void)({ const Value t215430 = P16_93521; ({ const Value t215431[] = {n3_93528, Value(86.0), Value(187.0), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)})})})}; invoke(t215430, NM(271), SITE(138781), t215431, uint32_t(4)); }); });
{ double y_93537 = 88.0;
for (; (y_93537 < 186.0); (void)(y_93537 = (y_93537 + 1.9))) {
(void)({ const Value t215433 = P16_93521; ({ const Value t215434[] = {glue({TX(10885), ({ const Value t215435[] = {Value(y_93537)}; call(G.R_4196, undefined, t215435, uint32_t(1)); }), TX(10886)}), Value(0.4), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.4)}; invoke(t215433, NM(210), SITE(138782), t215434, uint32_t(4)); }); });
} }
{ double x_93538 = 1.9;
for (; (x_93538 < 49.0); (void)(x_93538 = (x_93538 + 1.9))) {
(void)({ const Value t215437 = P16_93521; ({ const Value t215438[] = {glue({TX(278), ({ const Value t215439[] = {Value(x_93538)}; call(G.R_4196, undefined, t215439, uint32_t(1)); }), TX(10887), Value(((x_93538 > 44.0) ? 181.0 : 185.6))}), Value(0.3), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.35)}; invoke(t215437, NM(574), SITE(138783), t215438, uint32_t(4)); }); });
} }
for (Walk t215440(listed({Value(0.0), Value(12.3), Value(24.6), Value(36.9)})); t215440.next();) { Value x_93539 = t215440.now();
{
(void)({ const Value t215441 = P16_93521; ({ const Value t215442[] = {glue({TX(278), x_93539, TX(10888)}), Value(2.4), TX(260), Value(0.6)}; invoke(t215441, NM(574), SITE(138784), t215442, uint32_t(4)); }); });
(void)({ const Value t215443 = P16_93521; ({ const Value t215444[] = {glue({TX(278), x_93539, TX(10888)}), Value(1.9), TX(2619), Value(1.0)}; invoke(t215443, NM(574), SITE(138785), t215444, uint32_t(4)); }); });
(void)({ const Value t215445 = P16_93521; ({ const Value t215446[] = {glue({TX(278), Value((num(x_93539) - 0.3)), TX(10888)}), Value(0.6), TX(281), Value(0.5)}; invoke(t215445, NM(574), SITE(138786), t215446, uint32_t(4)); }); });
}
}
(void)({ const Value t215447 = P16_93521; ({ const Value t215448[] = {n3_93528, Value(0.5), TX(260), Value(0.8)}; invoke(t215447, NM(210), SITE(138787), t215448, uint32_t(4)); }); });
(void)({ const Value t215449 = P16_93521; ({ const Value t215450[] = {({ const Value t215451[] = {Value(0.0), Value(192.0), Value(8.0), Value(2.8)}; call(G.ov3_4204, undefined, t215451, uint32_t(4)); }), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t215449, NM(208), SITE(138788), t215450, uint32_t(2)); }); });
(void)({ const Value t215452 = P16_93521; ({ const Value t215453[] = {({ const Value t215454[] = {Value(0.0), Value(192.0), Value(8.0), Value(2.8)}; call(G.ov3_4204, undefined, t215454, uint32_t(4)); }), Value(0.4), TX(260), Value(0.6)}; invoke(t215452, NM(210), SITE(138789), t215453, uint32_t(4)); }); });
Value o_93529 = ({ const Value t215455[] = {TX(10889)}; call(G.shut_4202, undefined, t215455, uint32_t(1)); });
(void)({ const Value t215456 = P16_93521; ({ const Value t215457[] = {o_93529, TX(380)}; invoke(t215456, NM(135), SITE(138790), t215457, uint32_t(2)); }); });
(void)({ const Value t215458 = P16_93521; ({ const Value t215459[] = {o_93529, Value(100.0), Value(121.0), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)}), Value(0.9)}), listed({Value(0.55), TX(380), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.7)})})}; invoke(t215458, NM(1871), SITE(138791), t215459, uint32_t(4)); }); });
(void)({ const Value t215460 = P16_93521; ({ const Value t215461[] = {o_93529, Value(0.6), TX(260), Value(0.6)}; invoke(t215460, NM(574), SITE(138792), t215461, uint32_t(4)); }); });
(void)({ const Value t215462 = P16_93521; ({ const Value t215463[] = {({ const Value t215464[] = {TX(10890)}; call(G.shut_4202, undefined, t215464, uint32_t(1)); }), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t215462, NM(135), SITE(138793), t215463, uint32_t(2)); }); });
(void)({ const Value t215465 = P16_93521; ({ const Value t215466[] = {TX(9024), ({ const Value t215467[] = {TX(10891)}; call(G.shut_4202, undefined, t215467, uint32_t(1)); }), listed({Value(140.0), Value(149.0), Value(154.0)})}; invoke(t215465, NM(292), SITE(138794), t215466, uint32_t(3)); }); });
(void)({ const Value t215468 = P16_93521; ({ const Value t215469[] = {TX(230), ({ const Value t215470[] = {TX(10892)}; call(G.shut_4202, undefined, t215470, uint32_t(1)); }), listed({Value(152.0), Value(161.0), Value(166.0)})}; invoke(t215468, NM(292), SITE(138795), t215469, uint32_t(3)); }); });
(void)({ const Value t215471 = P16_93521; ({ const Value t215472[] = {TX(1954), ({ const Value t215473[] = {TX(10893)}; call(G.shut_4202, undefined, t215473, uint32_t(1)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t215471, NM(292), SITE(138796), t215472, uint32_t(3)); }); });
(void)({ const Value t215474 = P16_93521; ({ const Value t215475[] = {({ const Value t215476[] = {Value(87.6), Value(110.8), Value(5.4)}; call(G.ov3_4204, undefined, t215476, uint32_t(3)); }), Value(0.4), TX(2598), Value(0.5)}; invoke(t215474, NM(574), SITE(138797), t215475, uint32_t(4)); }); });
(void)({ const Value t215477 = P16_93521; ({ const Value t215478[] = {({ const Value t215479[] = {Value(72.4), Value(110.8), Value(4.9)}; call(G.ov3_4204, undefined, t215479, uint32_t(3)); }), Value(0.4), TX(2598), Value(0.5)}; invoke(t215477, NM(574), SITE(138798), t215478, uint32_t(4)); }); });
(void)({ const Value t215480 = P16_93521; ({ const Value t215481[] = {({ const Value t215482[] = {TX(10894)}; call(G.shut_4202, undefined, t215482, uint32_t(1)); }), Value(104.0), Value(118.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(0.6), TX(260), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t215480, NM(1871), SITE(138799), t215481, uint32_t(4)); }); });
Value u_93530 = ({ const Value t215483[] = {TX(10895)}; call(G.half2_4200, undefined, t215483, uint32_t(1)); });
(void)({ const Value t215484 = P16_93521; ({ const Value t215485[] = {u_93530, TX(380)}; invoke(t215484, NM(208), SITE(138800), t215485, uint32_t(2)); }); });
(void)({ const Value t215486 = P16_93521; ({ const Value t215487[] = {u_93530, Value(27.0), Value(80.0), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(60.0)})}), listed({Value(0.34), listed({Value(96.0), Value(102.0), Value(104.0)})}), listed({Value(0.46), listed({Value(60.0), Value(70.0), Value(76.0)})}), listed({Value(0.5), listed({Value(150.0), Value(164.0), Value(174.0)})}), listed({Value(0.85), listed({Value(204.0), Value(214.0), Value(220.0)})}), listed({Value(1.0), TX(281)})})}; invoke(t215486, NM(271), SITE(138801), t215487, uint32_t(4)); }); });
(void)({ const Value t215488 = P16_93521; ({ const Value t215489[] = {u_93530, Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(0.08), TX(260), Value(0.0)}), listed({Value(0.92), TX(260), Value(0.0)}), listed({Value(1.0), TX(260), Value(0.4)})})}; invoke(t215488, NM(1870), SITE(138802), t215489, uint32_t(4)); }); });
(void)({ const Value t215490 = P16_93521; ({ const Value t215491[] = {u_93530, Value(0.7), TX(260), Value(0.65)}; invoke(t215490, NM(210), SITE(138803), t215491, uint32_t(4)); }); });
(void)({ const Value t215492 = P16_93521; ({ const Value t215493[] = {({ const Value t215494[] = {Value(37.0), Value(64.0), Value(6.0), Value(6.0), Value(0.6)}; call(G.box6_4205, undefined, t215494, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t215492, NM(135), SITE(138804), t215493, uint32_t(2)); }); });
(void)({ const Value t215495 = P16_93521; ({ const Value t215496[] = {({ const Value t215497[] = {Value(37.0), Value(64.0), Value(6.0), Value(6.0), Value(0.6)}; call(G.box6_4205, undefined, t215497, uint32_t(5)); }), Value(0.5), TX(2619), Value(0.8)}; invoke(t215495, NM(574), SITE(138805), t215496, uint32_t(4)); }); });
for (Walk t215498(listed({listed({Value(20.0), Value(57.0)}), listed({Value(20.0), Value(45.0)}), listed({Value(98.0), Value(57.0)}), listed({Value(98.0), Value(45.0)})})); t215498.next();) { const Value t215499 = listOf(t215498.now()); Value x_93540 = element(t215499, 0.0); Value y_93541 = element(t215499, 1.0);
(void)({ const Value t215500 = P16_93521; ({ const Value t215501[] = {({ const Value t215502[] = {x_93540, y_93541, Value(1.0)}; call(G.ov3_4204, undefined, t215502, uint32_t(3)); }), listed({Value(96.0), Value(103.0), Value(108.0)})}; invoke(t215500, NM(135), SITE(138806), t215501, uint32_t(2)); }); });
}
(void)({ const Value t215503 = P16_93521; ({ const Value t215504[] = {Value(0.0), Value(53.0), Value(30.0), Value(15.0)}; invoke(t215503, NM(635), SITE(138807), t215504, uint32_t(4)); }); });
return undefined;
}
// dash 131685
Value w15967(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94293 = c[0]; 
Value red_94294 = listed({Value(158.0), Value(30.0), Value(24.0)}); Value lo_94295 = listed({Value(104.0), Value(18.0), Value(16.0)});
(void)({ const Value t220844[] = {P16_94293, TX(11979), Value((-29.0)), Value((-23.4)), red_94294, listed({Value(206.0), Value(84.0), Value(70.0)})}; call(G.lid3_4297, undefined, t220844, uint32_t(6)); });
(void)({ const Value t220845 = P16_94293; ({ const Value t220846[] = {TX(11980), Value((-60.0)), Value((-43.0)), listed({listed({Value(0.0), lo_94295, Value(0.9)}), listed({Value(1.0), lo_94295, Value(0.25)})})}; invoke(t220845, NM(271), SITE(140835), t220846, uint32_t(4)); }); });
(void)({ const Value t220847 = P16_94293; ({ const Value t220848[] = {TX(11981), Value(0.5), listed({Value(70.0), Value(10.0), Value(10.0)}), Value(0.8)}; invoke(t220847, NM(210), SITE(140836), t220848, uint32_t(4)); }); });
Value b_94296 = TX(11982);
(void)({ const Value t220849 = P16_94293; ({ const Value t220850[] = {b_94296, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t220849, NM(208), SITE(140837), t220850, uint32_t(2)); }); });
(void)({ const Value t220851 = P16_94293; ({ const Value t220852[] = {b_94296, Value((-46.0)), Value((-17.0)), listed({listed({Value(0.0), TX(260), Value(0.6)}), listed({Value(0.7), TX(260), Value(0.15)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.7)})})}; invoke(t220851, NM(271), SITE(140838), t220852, uint32_t(4)); }); });
(void)({ const Value t220853 = P16_94293; ({ const Value t220854[] = {b_94296, Value(0.5), TX(260), Value(0.9)}; invoke(t220853, NM(210), SITE(140839), t220854, uint32_t(4)); }); });

(void)f15968((-39.0), (-22.0), (-29.4), (-18.6), P16_94293);
(void)f15968((-39.0), (-22.0), (-40.4), (-29.8), P16_94293);
(void)f15968(17.0, 34.4, (-29.4), (-18.6), P16_94293);
(void)f15968(17.0, 35.4, (-40.4), (-29.8), P16_94293);
{ double i_94302 = 0.0;
for (; (i_94302 < 4.0); (i_94302 = (i_94302 + 1.0))) {
{
(void)({ const Value t220856 = P16_94293; ({ const Value t220857[] = {({ const Value t220858[] = {Value((19.0 + (i_94302 * 4.4))), Value((-45.4)), Value(3.8), Value(3.8), Value(0.4)}; call(G.rr_4285, undefined, t220858, uint32_t(5)); }), TX(260)}; invoke(t220856, NM(208), SITE(140840), t220857, uint32_t(2)); }); });
(void)({ const Value t220859 = P16_94293; ({ const Value t220860[] = {({ const Value t220861[] = {Value((20.0 + (i_94302 * 4.4))), Value((-44.2)), Value(1.8), Value(1.2), Value(0.2)}; call(G.rr_4285, undefined, t220861, uint32_t(5)); }), listed({Value(110.0), Value(114.0), Value(118.0)})}; invoke(t220859, NM(208), SITE(140841), t220860, uint32_t(2)); }); });
}
} }
(void)({ const Value t220862[] = {P16_94293, Value(44.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent5_4294, undefined, t220862, uint32_t(6)); });
(void)({ const Value t220863[] = {P16_94293, Value(55.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent5_4294, undefined, t220863, uint32_t(6)); });
(void)({ const Value t220864 = P16_94293; ({ const Value t220865[] = {({ const Value t220866[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_4285, undefined, t220866, uint32_t(5)); }), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t220864, NM(208), SITE(140842), t220865, uint32_t(2)); }); });
(void)({ const Value t220867 = P16_94293; ({ const Value t220868[] = {({ const Value t220869[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_4285, undefined, t220869, uint32_t(5)); }), Value((-43.4)), Value((-39.4)), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t220867, NM(271), SITE(140843), t220868, uint32_t(4)); }); });
(void)({ const Value t220870[] = {P16_94293, Value((-58.0)), Value((-38.0)), Value(9.6), Value(8.0), Value(5.0)}; call(G.vent5_4294, undefined, t220870, uint32_t(6)); });
(void)({ const Value t220871[] = {P16_94293, Value(24.0), Value(17.8), Value(22.0), Value(6.0)}; call(G.mirror8_4298, undefined, t220871, uint32_t(5)); });
return undefined;
}
// pump 132632
Value w16001(const Call& c) { (void)c;     Value t_94519 = c[0]; 
return Value(!!truthy(get(t_94519, NM(2544), SITE(141461))));
}
// front 133216
Value w16031(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94719 = c[0]; 
Value D10_94720 = ({ const Value t223362[] = {G.F38_4331}; call(G.sym_4251, undefined, t223362, uint32_t(1)); });
(void)({ const Value t223363 = P16_94719; ({ const Value t223364[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t223363, NM(723), SITE(141823), t223364, uint32_t(3)); }); });
(void)({ const Value t223365[] = {P16_94719, Value(100.0), Value(13.0), Value(26.0)}; call(G.under9_4257, undefined, t223365, uint32_t(4)); });
(void)({ const Value t223366 = P16_94719; ({ const Value t223367[] = {({ const Value t223368[] = {Value(0.0), Value(18.0), Value(44.0), Value(9.0), Value(3.0)}; call(G.box7_4254, undefined, t223368, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t223366, NM(208), SITE(141824), t223367, uint32_t(2)); }); });
(void)({ const Value t223369 = P16_94719; ({ const Value t223370[] = {D10_94720}; invoke(t223369, NM(208), SITE(141825), t223370, uint32_t(1)); }); });
(void)({ const Value t223371[] = {P16_94719, D10_94720, Value(82.8), Value(24.0), Value(122.2)}; call(G.round13_4255, undefined, t223371, uint32_t(5)); });
Value W9_94721 = TX(12482);
(void)({ const Value t223372[] = {P16_94719, W9_94721, TX(12483), Value(86.0), Value(117.0)}; call(G.pane7_4258, undefined, t223372, uint32_t(5)); });
(void)({ const Value t223373 = P16_94719; ({ const Value t223374[] = {W9_94721, Value(0.9), TX(380), Value(0.95)}; invoke(t223373, NM(210), SITE(141826), t223374, uint32_t(4)); }); });
(void)({ const Value t223375 = P16_94719; ({ const Value t223376[] = {W9_94721, Value(0.25), TX(2593), Value(0.45)}; invoke(t223375, NM(210), SITE(141827), t223376, uint32_t(4)); }); });
for (Walk t223377(listed({Value((-30.0)), Value(2.0), Value(34.0)})); t223377.next();) { Value x_94728 = t223377.now();
{
(void)({ const Value t223378 = P16_94719; ({ const Value t223379[] = {glue({TX(278), x_94728, TX(12484), Value((num(x_94728) - 21.0)), TX(12485)}), Value(0.7), TX(2636), Value(1.0)}; invoke(t223378, NM(210), SITE(141828), t223379, uint32_t(4)); }); });
(void)({ const Value t223380 = P16_94719; ({ const Value t223381[] = {glue({TX(278), Value((num(x_94728) - 24.0)), TX(12486), Value((num(x_94728) - 2.0)), TX(12487)}), Value(0.5), TX(260), Value(0.8)}; invoke(t223380, NM(210), SITE(141829), t223381, uint32_t(4)); }); });
}
}
Value N8_94722 = TX(12488);
(void)({ const Value t223382 = P16_94719; ({ const Value t223383[] = {N8_94722}; invoke(t223382, NM(208), SITE(141830), t223383, uint32_t(1)); }); });
(void)({ const Value t223384 = P16_94719; ({ const Value t223385[] = {N8_94722, Value(50.0), Value(89.0), listed({listed({Value(0.0), TX(373), Value(0.1)}), listed({Value(0.5), TX(307), Value(0.12)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t223384, NM(271), SITE(141831), t223385, uint32_t(4)); }); });
(void)({ const Value t223386 = P16_94719; ({ const Value t223387[] = {TX(12489), Value(0.45), TX(2593), Value(0.55)}; invoke(t223386, NM(210), SITE(141832), t223387, uint32_t(4)); }); });
(void)({ const Value t223388 = P16_94719; ({ const Value t223389[] = {TX(12490), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(373), Value(0.04)}), listed({Value(1.0), TX(373), Value(0.3)})})}; invoke(t223388, NM(1871), SITE(141833), t223389, uint32_t(4)); }); });
(void)({ const Value t223390 = P16_94719; ({ const Value t223391[] = {TX(12491), Value(66.0), Value(87.0), listed({listed({Value(0.0), TX(373), Value(0.04)}), listed({Value(1.0), TX(373), Value(0.26)})})}; invoke(t223390, NM(1871), SITE(141834), t223391, uint32_t(4)); }); });
(void)({ const Value t223392 = P16_94719; ({ const Value t223393[] = {TX(12492), Value(72.0), Value(89.0), listed({listed({Value(0.0), TX(307), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t223392, NM(271), SITE(141835), t223393, uint32_t(4)); }); });
(void)({ const Value t223394 = P16_94719; ({ const Value t223395[] = {TX(12493), Value(76.0), Value(87.0), listed({listed({Value(0.0), TX(307), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t223394, NM(1871), SITE(141836), t223395, uint32_t(4)); }); });
{ double i_94729 = 0.0;
for (; (i_94729 < 5.0); (i_94729 = (i_94729 + 1.0))) {
(void)({ const Value t223397 = P16_94719; ({ const Value t223398[] = {glue({TX(12494), Value((80.0 + (i_94729 * 1.0))), TX(12495), Value((79.0 + (i_94729 * 0.95)))}), Value(0.4), TX(373), Value(0.75)}; invoke(t223397, NM(574), SITE(141837), t223398, uint32_t(4)); }); });
} }
(void)({ const Value t223399 = P16_94719; ({ const Value t223400[] = {TX(12496), Value(0.3), TX(373), Value(0.3)}; invoke(t223399, NM(574), SITE(141838), t223400, uint32_t(4)); }); });
Value M7_94723 = TX(12497);
(void)({ const Value t223401 = P16_94719; ({ const Value t223402[] = {TX(12498), Value(28.0), Value(56.0), listed({listed({Value(0.0), TX(307), Value(0.4)}), listed({Value(0.5), TX(373), Value(0.1)}), listed({Value(1.0), TX(373), Value(0.34)})})}; invoke(t223401, NM(271), SITE(141839), t223402, uint32_t(4)); }); });
(void)({ const Value t223403 = P16_94719; ({ const Value t223404[] = {M7_94723, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t223403, NM(208), SITE(141840), t223404, uint32_t(2)); }); });
(void)({ const Value t223405 = P16_94719; ({ const Value t223406[] = {M7_94723, Value(31.0), Value(53.0), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.8)}), listed({Value(0.4), TX(260), Value(0.4)}), listed({Value(1.0), TX(260), Value(1.0)})})}; invoke(t223405, NM(271), SITE(141841), t223406, uint32_t(4)); }); });
(void)({ const Value t223407 = P16_94719; ({ const Value t223408[] = {M7_94723, Value(0.5), TX(2593), Value(0.85)}; invoke(t223407, NM(210), SITE(141842), t223408, uint32_t(4)); }); });
(void)({ const Value t223409 = P16_94719; ({ const Value t223410[] = {TX(12499), TX(380)}; invoke(t223409, NM(208), SITE(141843), t223410, uint32_t(2)); }); });
(void)({ const Value t223411 = P16_94719; ({ const Value t223412[] = {TX(12500), Value(0.3), TX(2593), Value(0.7)}; invoke(t223411, NM(210), SITE(141844), t223412, uint32_t(4)); }); });
(void)({ const Value t223413 = P16_94719; ({ const Value t223414[] = {({ const Value t223415[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_4253, undefined, t223415, uint32_t(3)); }), TX(380)}; invoke(t223413, NM(208), SITE(141845), t223414, uint32_t(2)); }); });
(void)({ const Value t223416 = P16_94719; ({ const Value t223417[] = {({ const Value t223418[] = {Value(0.0), Value(42.2), Value(2.3)}; call(G.ell_4253, undefined, t223418, uint32_t(3)); }), listed({Value(128.0), Value(24.0), Value(26.0)})}; invoke(t223416, NM(208), SITE(141846), t223417, uint32_t(2)); }); });
(void)({ const Value t223419 = P16_94719; ({ const Value t223420[] = {({ const Value t223421[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_4253, undefined, t223421, uint32_t(3)); }), Value(0.3), TX(2593), Value(0.7)}; invoke(t223419, NM(210), SITE(141847), t223420, uint32_t(4)); }); });
Value G17_94724 = TX(12501);
(void)({ const Value t223422 = P16_94719; ({ const Value t223423[] = {G17_94724, TX(380)}; invoke(t223422, NM(135), SITE(141848), t223423, uint32_t(2)); }); });
(void)({ const Value t223424 = P16_94719; ({ const Value t223425[] = {G17_94724, Value(0.4), TX(2593), Value(0.8)}; invoke(t223424, NM(574), SITE(141849), t223425, uint32_t(4)); }); });
Value H6_94725 = TX(12502);
(void)({ const Value t223426 = P16_94719; ({ const Value t223427[] = {H6_94725, TX(404)}; invoke(t223426, NM(135), SITE(141850), t223427, uint32_t(2)); }); });
(void)({ const Value t223428 = P16_94719; ({ const Value t223429[] = {H6_94725, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(373), Value(0.15)}), listed({Value(0.5), TX(373), Value(0.5)}), listed({Value(1.0), TX(1867), Value(0.8)})})}; invoke(t223428, NM(1871), SITE(141851), t223429, uint32_t(4)); }); });
(void)({ const Value t223430 = P16_94719; ({ const Value t223431[] = {({ const Value t223432[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_4253, undefined, t223432, uint32_t(3)); }), TX(380)}; invoke(t223430, NM(135), SITE(141852), t223431, uint32_t(2)); }); });
(void)({ const Value t223433 = P16_94719; ({ const Value t223434[] = {({ const Value t223435[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_4253, undefined, t223435, uint32_t(3)); }), Value(0.4), TX(2593), Value(0.7)}; invoke(t223433, NM(574), SITE(141853), t223434, uint32_t(4)); }); });
(void)({ const Value t223436 = P16_94719; ({ const Value t223437[] = {TX(230), ({ const Value t223438[] = {Value(57.6), Value(64.6), Value(7.0)}; call(G.ell_4253, undefined, t223438, uint32_t(3)); })}; invoke(t223436, NM(292), SITE(141854), t223437, uint32_t(2)); }); });
{ double x_94730 = 52.0;
for (; (x_94730 < 64.0); (void)(x_94730 = (x_94730 + 1.7))) {
(void)({ const Value t223440 = P16_94719; ({ const Value t223441[] = {glue({TX(278), Value(x_94730), TX(12503), Value(x_94730), TX(12504)}), Value(0.18), TX(2620), Value(0.55)}; invoke(t223440, NM(574), SITE(141855), t223441, uint32_t(4)); }); });
} }
(void)({ const Value t223442 = P16_94719; ({ const Value t223443[] = {H6_94725, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.55), TX(281), Value(0.06)}), listed({Value(0.6), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t223442, NM(1871), SITE(141856), t223443, uint32_t(4)); }); });
(void)({ const Value t223444 = P16_94719; ({ const Value t223445[] = {TX(12505), Value(0.5), TX(281), Value(0.7)}; invoke(t223444, NM(574), SITE(141857), t223445, uint32_t(4)); }); });
Value U2_94726 = TX(12506);
(void)({ const Value t223446 = P16_94719; ({ const Value t223447[] = {U2_94726, TX(380)}; invoke(t223446, NM(135), SITE(141858), t223447, uint32_t(2)); }); });
(void)({ const Value t223448 = P16_94719; ({ const Value t223449[] = {U2_94726, Value(38.0), Value(46.0), listed({listed({Value(0.0), TX(2593), Value(0.7)}), listed({Value(0.3), TX(2620), Value(0.5)}), listed({Value(0.6), TX(281), Value(0.8)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t223448, NM(1871), SITE(141859), t223449, uint32_t(4)); }); });
(void)({ const Value t223450 = P16_94719; ({ const Value t223451[] = {U2_94726, Value(0.4), TX(2593), Value(0.7)}; invoke(t223450, NM(574), SITE(141860), t223451, uint32_t(4)); }); });
Value I2_94727 = TX(12507);
(void)({ const Value t223452 = P16_94719; ({ const Value t223453[] = {I2_94727, TX(380)}; invoke(t223452, NM(135), SITE(141861), t223453, uint32_t(2)); }); });
(void)({ const Value t223454 = P16_94719; ({ const Value t223455[] = {I2_94727, Value(0.35), TX(2593), Value(0.7)}; invoke(t223454, NM(574), SITE(141862), t223455, uint32_t(4)); }); });
(void)({ const Value t223456 = P16_94719; ({ const Value t223457[] = {TX(1954), TX(12508), listed({Value(232.0), Value(134.0), Value(40.0)})}; invoke(t223456, NM(292), SITE(141863), t223457, uint32_t(3)); }); });
(void)({ const Value t223458 = P16_94719; ({ const Value t223459[] = {TX(9024), TX(12509)}; invoke(t223458, NM(292), SITE(141864), t223459, uint32_t(2)); }); });
(void)({ const Value t223460[] = {P16_94719, Value(39.4), Value(31.6), Value(51.0)}; call(G.horn_4332, undefined, t223460, uint32_t(4)); });
(void)({ const Value t223461 = P16_94719; ({ const Value t223462[] = {TX(12510), Value(21.0), Value(42.0), listed({listed({Value(0.0), TX(1867), Value(0.4)}), listed({Value(1.0), TX(373), Value(0.05)})})}; invoke(t223461, NM(1871), SITE(141865), t223462, uint32_t(4)); }); });
(void)({ const Value t223463 = P16_94719; ({ const Value t223464[] = {({ const Value t223465[] = {Value(0.0), Value(26.4), Value(45.0), Value(10.4), Value(0.6)}; call(G.box7_4254, undefined, t223465, uint32_t(5)); }), TX(260)}; invoke(t223463, NM(208), SITE(141866), t223464, uint32_t(2)); }); });
(void)({ const Value t223466 = P16_94719; ({ const Value t223467[] = {Value(0.0), Value(26.4), Value(44.0), Value(9.6)}; invoke(t223466, NM(635), SITE(141867), t223467, uint32_t(4)); }); });
return undefined;
}
// draw 133585
Value w16040(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94811 = c[0]; 
(void)({ const Value t224027 = P16_94811; ({ const Value t224028[] = {({ const Value t224029[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4253, undefined, t224029, uint32_t(3)); }), Value(3.1), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t224027, NM(210), SITE(142093), t224028, uint32_t(4)); }); });
(void)({ const Value t224030 = P16_94811; ({ const Value t224031[] = {({ const Value t224032[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_4253, undefined, t224032, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.5)}; invoke(t224030, NM(210), SITE(142094), t224031, uint32_t(4)); }); });
(void)({ const Value t224033 = P16_94811; ({ const Value t224034[] = {({ const Value t224035[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_4253, undefined, t224035, uint32_t(3)); }), Value(0.22), listed({Value(52.0), Value(66.0), Value(150.0)}), Value(0.8)}; invoke(t224033, NM(210), SITE(142095), t224034, uint32_t(4)); }); });
Value H6_94812 = TX(12629);
(void)({ const Value t224036 = P16_94811; ({ const Value t224037[] = {H6_94812, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t224036, NM(208), SITE(142096), t224037, uint32_t(2)); }); });
(void)({ const Value t224038 = P16_94811; ({ const Value t224039[] = {H6_94812, Value((-17.0)), Value(6.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(0.6), TX(260), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.5)})})}; invoke(t224038, NM(271), SITE(142097), t224039, uint32_t(4)); }); });
(void)({ const Value t224040 = P16_94811; ({ const Value t224041[] = {H6_94812, Value(0.35), TX(260), Value(0.8)}; invoke(t224040, NM(210), SITE(142098), t224041, uint32_t(4)); }); });
for (Walk t224042(listed({Value((-1.0)), Value(1.0)})); t224042.next();) { Value s2_94813 = t224042.now();
{
(void)({ const Value t224043 = P16_94811; ({ const Value t224044[] = {glue({TX(278), Value((num(s2_94813) * 9.0)), TX(12630), Value((num(s2_94813) * 9.6)), TX(2704), Value((num(s2_94813) * 10.0)), TX(12631), Value((num(s2_94813) * 9.4)), TX(12632)}), Value(0.3), TX(260), Value(0.7)}; invoke(t224043, NM(210), SITE(142099), t224044, uint32_t(4)); }); });
}
}
(void)({ const Value t224045 = P16_94811; ({ const Value t224046[] = {({ const Value t224047[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_4253, undefined, t224047, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t224045, NM(208), SITE(142100), t224046, uint32_t(2)); }); });
(void)({ const Value t224048 = P16_94811; ({ const Value t224049[] = {({ const Value t224050[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_4253, undefined, t224050, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t224048, NM(271), SITE(142101), t224049, uint32_t(4)); }); });
{ double i_94814 = 0.0;
for (; (i_94814 < 6.0); (i_94814 = (i_94814 + 1.0))) {
{
double a2_94815 = (((i_94814 * M_PI) / 3.0) + 0.5);
(void)({ const Value t224052 = P16_94811; ({ const Value t224053[] = {({ const Value t224054[] = {Value((3.7 * std::cos(a2_94815))), Value((3.7 * std::sin(a2_94815))), Value(0.42)}; call(G.ell_4253, undefined, t224054, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t224052, NM(208), SITE(142102), t224053, uint32_t(2)); }); });
}
} }
(void)({ const Value t224055 = P16_94811; ({ const Value t224056[] = {({ const Value t224057[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_4253, undefined, t224057, uint32_t(3)); }), TX(260)}; invoke(t224055, NM(208), SITE(142103), t224056, uint32_t(2)); }); });
(void)({ const Value t224058 = P16_94811; ({ const Value t224059[] = {({ const Value t224060[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_4253, undefined, t224060, uint32_t(3)); }), Value(0.3), TX(2636), Value(0.7)}; invoke(t224058, NM(210), SITE(142104), t224059, uint32_t(4)); }); });
(void)({ const Value t224061 = P16_94811; ({ const Value t224062[] = {({ const Value t224063[] = {Value((-0.1)), Value((-7.8)), Value(5.0), Value(1.0), Value(0.2)}; call(G.box7_4254, undefined, t224063, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.7)}; invoke(t224061, NM(208), SITE(142105), t224062, uint32_t(3)); }); });
return undefined;
}
// bonnet 134426
Value w16066(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95045 = c[0]; 
Value d_95046 = ({ const Value t225484[] = {TX(12897)}; call(G.shut_4202, undefined, t225484, uint32_t(1)); });
(void)({ const Value t225485 = P16_95045; ({ const Value t225486[] = {d_95046}; invoke(t225485, NM(208), SITE(142651), t225486, uint32_t(1)); }); });
(void)({ const Value t225487 = P16_95045; ({ const Value t225488[] = {d_95046, Value((-34.0)), Value((-14.0)), listed({listed({Value(0.0), TX(373), Value(0.5)}), listed({Value(0.5), TX(307), Value(0.06)}), listed({Value(1.0), TX(307), Value(0.55)})})}; invoke(t225487, NM(271), SITE(142652), t225488, uint32_t(4)); }); });
for (Walk t225489(listed({listed({Value((-8.0)), Value(18.0), Value((-2.0)), Value(15.0)}), listed({Value(30.0), Value(56.0), Value(33.0), Value(50.0)})})); t225489.next();) { const Value t225490 = listOf(t225489.now()); Value a2_95047 = element(t225490, 0.0); Value b_95048 = element(t225490, 1.0); Value c2_95049 = element(t225490, 2.0); Value e_95050 = element(t225490, 3.0);
{
(void)({ const Value t225491 = P16_95045; ({ const Value t225492[] = {({ const Value t225493[] = {glue({a2_95047, TX(12898), b_95048, TX(12899), e_95050, TX(12900), c2_95049, TX(12901)})}; call(G.shut_4202, undefined, t225493, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t225491, NM(208), SITE(142653), t225492, uint32_t(2)); }); });
(void)({ const Value t225494 = P16_95045; ({ const Value t225495[] = {glue({TX(278), add(a2_95047, Value(2.0)), TX(12902), Value((num(b_95048) - 1.0)), TX(12903), add(a2_95047, Value(3.0)), TX(12904), Value((num(b_95048) - 2.0)), TX(12905)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t225494, NM(210), SITE(142654), t225495, uint32_t(4)); }); });
}
}
(void)({ const Value t225496 = P16_95045; ({ const Value t225497[] = {({ const Value t225498[] = {TX(12906)}; call(G.run4_4203, undefined, t225498, uint32_t(1)); }), Value(0.45), TX(2593), Value(0.5)}; invoke(t225496, NM(210), SITE(142655), t225497, uint32_t(4)); }); });
return undefined;
}
// rear 134651
Value w16074(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95084 = c[0]; 
(void)({ const Value t225909 = P16_95084; ({ const Value t225910[] = {({ const Value t225911[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box6_4205, undefined, t225911, uint32_t(4)); }), TX(260)}; invoke(t225909, NM(208), SITE(142789), t225910, uint32_t(2)); }); });
(void)({ const Value t225912 = P16_95084; ({ const Value t225913[] = {Value(69.4), Value(28.9), Value(18.5)}; invoke(t225912, NM(723), SITE(142790), t225913, uint32_t(3)); }); });
(void)({ const Value t225914 = P16_95084; ({ const Value t225915[] = {({ const Value t225916[] = {G.E55r_4344}; call(G.half2_4200, undefined, t225916, uint32_t(1)); })}; invoke(t225914, NM(208), SITE(142791), t225915, uint32_t(1)); }); });
(void)({ const Value t225917 = P16_95084; ({ const Value t225918[] = {({ const Value t225919[] = {G.E55r_4344}; call(G.half2_4200, undefined, t225919, uint32_t(1)); }), Value(25.0), Value(50.0), listed({listed({Value(0.0), TX(1867), Value(0.7)}), listed({Value(1.0), TX(1867), Value(0.1)})})}; invoke(t225917, NM(271), SITE(142792), t225918, uint32_t(4)); }); });
(void)({ const Value t225920[] = {P16_95084, get(get(P16_95084, NM(150), SITE(142793)), NM(615), SITE(142794)), Value(function(w16075, "", 0, {P16_95084}, 2))}; call(G.dress7_4210, undefined, t225920, uint32_t(3)); });
(void)({ const Value t225921 = P16_95084; ({ const Value t225922[] = {({ const Value t225923[] = {TX(12981)}; call(G.half2_4200, undefined, t225923, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t225921, NM(208), SITE(142795), t225922, uint32_t(2)); }); });
(void)({ const Value t225924 = P16_95084; ({ const Value t225925[] = {({ const Value t225926[] = {TX(12981)}; call(G.half2_4200, undefined, t225926, uint32_t(1)); }), Value(56.0), Value(80.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(0.8), TX(281), Value(0.02)}), listed({Value(1.0), TX(281), Value(0.18)})})}; invoke(t225924, NM(271), SITE(142796), t225925, uint32_t(4)); }); });
(void)({ const Value t225927 = P16_95084; ({ const Value t225928[] = {({ const Value t225929[] = {TX(12982)}; call(G.arch2_4201, undefined, t225929, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.8)}; invoke(t225927, NM(210), SITE(142797), t225928, uint32_t(4)); }); });
Value L3_95085 = ({ const Value t225930[] = {TX(12983)}; call(G.shut_4202, undefined, t225930, uint32_t(1)); });
(void)({ const Value t225931 = P16_95084; ({ const Value t225932[] = {L3_95085, listed({Value(52.0), Value(11.0), Value(14.0)})}; invoke(t225931, NM(135), SITE(142798), t225932, uint32_t(2)); }); });
(void)({ const Value t225933 = P16_95084; ({ const Value t225934[] = {TX(47), ({ const Value t225935[] = {TX(12984)}; call(G.shut_4202, undefined, t225935, uint32_t(1)); }), listed({Value(134.0), Value(20.0), Value(24.0)})}; invoke(t225933, NM(292), SITE(142799), t225934, uint32_t(3)); }); });
(void)({ const Value t225936 = P16_95084; ({ const Value t225937[] = {TX(210), ({ const Value t225938[] = {TX(12985)}; call(G.shut_4202, undefined, t225938, uint32_t(1)); }), listed({Value(122.0), Value(18.0), Value(22.0)})}; invoke(t225936, NM(292), SITE(142800), t225937, uint32_t(3)); }); });
(void)({ const Value t225939 = P16_95084; ({ const Value t225940[] = {TX(2612), ({ const Value t225941[] = {TX(12986)}; call(G.shut_4202, undefined, t225941, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t225939, NM(292), SITE(142801), t225940, uint32_t(3)); }); });
(void)({ const Value t225942 = P16_95084; ({ const Value t225943[] = {TX(1954), ({ const Value t225944[] = {TX(12987)}; call(G.shut_4202, undefined, t225944, uint32_t(1)); }), listed({Value(186.0), Value(88.0), Value(34.0)})}; invoke(t225942, NM(292), SITE(142802), t225943, uint32_t(3)); }); });
(void)({ const Value t225945 = P16_95084; ({ const Value t225946[] = {TX(12988), Value(0.4), TX(260), Value(0.7)}; invoke(t225945, NM(574), SITE(142803), t225946, uint32_t(4)); }); });
for (Walk t225947(listed({Value(65.0), Value(66.8), Value(70.8), Value(72.6)})); t225947.next();) { Value y_95087 = t225947.now();
(void)({ const Value t225948 = P16_95084; ({ const Value t225949[] = {glue({TX(12989), y_95087, TX(12990)}), Value(0.22), TX(260), Value(0.4)}; invoke(t225948, NM(574), SITE(142804), t225949, uint32_t(4)); }); });
}
(void)({ const Value t225950 = P16_95084; ({ const Value t225951[] = {L3_95085, Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(260), Value(0.2)}), listed({Value(0.6), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.22)})})}; invoke(t225950, NM(1871), SITE(142805), t225951, uint32_t(4)); }); });
(void)({ const Value t225952 = P16_95084; ({ const Value t225953[] = {({ const Value t225954[] = {Value(27.6), Value(57.0), Value(1.2), Value(21.0), Value(0.3)}; call(G.box6_4205, undefined, t225954, uint32_t(5)); }), TX(260), Value(0.9)}; invoke(t225952, NM(135), SITE(142806), t225953, uint32_t(3)); }); });
(void)({ const Value t225955 = P16_95084; ({ const Value t225956[] = {({ const Value t225957[] = {Value((-26.0)), Value(59.0), Value(52.0), Value(17.0), Value(1.0)}; call(G.box6_4205, undefined, t225957, uint32_t(5)); }), TX(260), Value(0.55)}; invoke(t225955, NM(208), SITE(142807), t225956, uint32_t(3)); }); });
(void)({ const Value t225958 = P16_95084; ({ const Value t225959[] = {Value(0.0), Value(67.4), Value(33.0), Value(16.4)}; invoke(t225958, NM(635), SITE(142808), t225959, uint32_t(4)); }); });
(void)({ const Value t225960 = P16_95084; ({ const Value t225961[] = {({ const Value t225962[] = {Value(18.4), Value(63.0), Value(5.0), Value(8.6), Value(1.2)}; call(G.box6_4205, undefined, t225962, uint32_t(5)); }), TX(260)}; invoke(t225960, NM(135), SITE(142809), t225961, uint32_t(2)); }); });
(void)({ const Value t225963 = P16_95084; ({ const Value t225964[] = {({ const Value t225965[] = {Value(18.4), Value(63.0), Value(5.0), Value(8.6), Value(1.2)}; call(G.box6_4205, undefined, t225965, uint32_t(5)); }), Value(0.3), TX(2620), Value(0.5)}; invoke(t225963, NM(574), SITE(142810), t225964, uint32_t(4)); }); });
(void)({ const Value t225966[] = {P16_95084, get(get(P16_95084, NM(150), SITE(142811)), NM(615), SITE(142812)), Value(function(w16076, "", 0, {P16_95084}, 2))}; call(G.dress7_4210, undefined, t225966, uint32_t(3)); });
(void)({ const Value t225967 = P16_95084; ({ const Value t225968[] = {({ const Value t225969[] = {TX(12991)}; call(G.arch2_4201, undefined, t225969, uint32_t(1)); }), Value(0.55), TX(2593), Value(0.85)}; invoke(t225967, NM(210), SITE(142813), t225968, uint32_t(4)); }); });
(void)({ const Value t225970 = P16_95084; ({ const Value t225971[] = {({ const Value t225972[] = {TX(12992)}; call(G.arch2_4201, undefined, t225972, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.4)}; invoke(t225970, NM(210), SITE(142814), t225971, uint32_t(4)); }); });
(void)({ const Value t225973 = P16_95084; ({ const Value t225974[] = {({ const Value t225975[] = {TX(12993)}; call(G.half2_4200, undefined, t225975, uint32_t(1)); }), Value(33.0), Value(43.4), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.86), TX(307), Value(0.1)}), listed({Value(1.0), TX(260), Value(0.8)})})}; invoke(t225973, NM(271), SITE(142815), t225974, uint32_t(4)); }); });
(void)({ const Value t225976 = P16_95084; ({ const Value t225977[] = {({ const Value t225978[] = {TX(12994)}; call(G.half2_4200, undefined, t225978, uint32_t(1)); }), TX(260), Value(0.75)}; invoke(t225976, NM(208), SITE(142816), t225977, uint32_t(3)); }); });
(void)({ const Value t225979 = P16_95084; ({ const Value t225980[] = {({ const Value t225981[] = {TX(12995)}; call(G.arch2_4201, undefined, t225981, uint32_t(1)); }), Value(0.4), TX(307), Value(0.3)}; invoke(t225979, NM(210), SITE(142817), t225980, uint32_t(4)); }); });
(void)({ const Value t225982 = P16_95084; ({ const Value t225983[] = {({ const Value t225984[] = {Value((-56.0)), Value(20.6), Value(34.0), Value(8.0), Value(3.0)}; call(G.box6_4205, undefined, t225984, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t225982, NM(208), SITE(142818), t225983, uint32_t(2)); }); });
(void)({ const Value t225985 = P16_95084; ({ const Value t225986[] = {({ const Value t225987[] = {Value((-56.0)), Value(20.6), Value(34.0), Value(8.0), Value(3.0)}; call(G.box6_4205, undefined, t225987, uint32_t(5)); }), Value(20.0), Value(29.0), listed({listed({Value(0.0), TX(260), Value(0.6)}), listed({Value(1.0), TX(2620), Value(0.3)})})}; invoke(t225985, NM(271), SITE(142819), t225986, uint32_t(4)); }); });
(void)({ const Value t225988 = P16_95084; ({ const Value t225989[] = {Value((-46.0)), Value(26.6), Value(3.2), Value(3.2), Value(false)}; invoke(t225988, NM(901), SITE(142820), t225989, uint32_t(5)); }); });
(void)({ const Value t225990 = P16_95084; ({ const Value t225991[] = {({ const Value t225992[] = {Value(62.6), Value(16.6), Value(13.6), Value(14.0), Value(0.6)}; call(G.box6_4205, undefined, t225992, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t225990, NM(135), SITE(142821), t225991, uint32_t(2)); }); });
(void)({ const Value t225993 = P16_95084; ({ const Value t225994[] = {({ const Value t225995[] = {TX(12996)}; call(G.run4_4203, undefined, t225995, uint32_t(1)); }), Value(0.55), TX(2593), Value(0.7)}; invoke(t225993, NM(574), SITE(142822), t225994, uint32_t(4)); }); });
return undefined;
}
// draw 135163
Value w16095(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95186 = c[0]; 
(void)({ const Value t226983[] = {P16_95186, Value(1.4), Value(24.6)}; call(G.stalks_4214, undefined, t226983, uint32_t(3)); });
Value c2_95187 = listed({Value(40.0), Value(43.0), Value(47.0)});
for (Walk t226984(listed({Value((-1.0)), Value(1.0)})); t226984.next();) { Value k_95188 = t226984.now();
(void)({ const Value t226985[] = {P16_95186, listed({listed({Value((num(k_95188) * 4.0)), Value(0.4)}), listed({Value((num(k_95188) * 16.6)), Value(3.0)})}), Value(7.4), Value(4.6), c2_95187}; call(G.spoke2_4212, undefined, t226985, uint32_t(5)); });
}
(void)({ const Value t226986[] = {P16_95186, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(4.2), c2_95187}; call(G.spoke2_4212, undefined, t226986, uint32_t(5)); });
(void)({ const Value t226987[] = {P16_95186, Value(18.2), Value(3.0), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.rim2_4211, undefined, t226987, uint32_t(4)); });
(void)({ const Value t226988 = P16_95186; ({ const Value t226989[] = {({ const Value t226990[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov3_4204, undefined, t226990, uint32_t(3)); }), Value((-6.4)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(83.0)})})})}; invoke(t226988, NM(271), SITE(143157), t226989, uint32_t(4)); }); });
(void)({ const Value t226991 = P16_95186; ({ const Value t226992[] = {({ const Value t226993[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov3_4204, undefined, t226993, uint32_t(3)); }), Value(0.35), TX(260), Value(0.7)}; invoke(t226991, NM(210), SITE(143158), t226992, uint32_t(4)); }); });
{ double k_95189 = 0.0;
for (; (k_95189 < 6.0); (k_95189 = (k_95189 + 1.0))) {
(void)({ const Value t226995 = P16_95186; ({ const Value t226996[] = {({ const Value t226997[] = {Value((5.2 * std::cos((k_95189 * 1.047)))), Value((0.4 + (5.2 * std::sin((k_95189 * 1.047))))), Value(0.5)}; call(G.ov3_4204, undefined, t226997, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t226995, NM(208), SITE(143159), t226996, uint32_t(2)); }); });
} }
(void)({ const Value t226998 = P16_95186; ({ const Value t226999[] = {({ const Value t227000[] = {Value(0.0), Value(0.4), Value(3.6)}; call(G.ov3_4204, undefined, t227000, uint32_t(3)); }), TX(260)}; invoke(t226998, NM(208), SITE(143160), t226999, uint32_t(2)); }); });
(void)({ const Value t227001 = P16_95186; ({ const Value t227002[] = {({ const Value t227003[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov3_4204, undefined, t227003, uint32_t(3)); }), listed({Value(216.0), Value(178.0), Value(28.0)})}; invoke(t227001, NM(208), SITE(143161), t227002, uint32_t(2)); }); });
(void)({ const Value t227004 = P16_95186; ({ const Value t227005[] = {({ const Value t227006[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov3_4204, undefined, t227006, uint32_t(3)); }), Value((-2.4)), Value(3.4), listed({listed({Value(0.0), TX(260), Value(0.25)}), listed({Value(1.0), TX(281), Value(0.25)})})}; invoke(t227004, NM(271), SITE(143162), t227005, uint32_t(4)); }); });
return undefined;
}
// draw 136335
Value w16161(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95607 = c[0]; Value L3_95608 = c[1]; Value X_95609 = c[2]; 
const Value t229181 = listOf(({ const Value t229180[] = {P16_95607, L3_95608, X_95609, made(SHAPE(2155), {Value(0.9), Value(0.92), Value(7.0), Value(4.0), Value(1.0)})}; call(G.gap2_4374, undefined, t229180, uint32_t(4)); })); Value x_95610 = element(t229181, 0.0); Value y_95611 = element(t229181, 1.0);
for (Walk t229182(listed({Value(1.0), Value((-1.0))})); t229182.next();) { Value s2_95612 = t229182.now();
(void)({ const Value t229183[] = {P16_95607, listed({listed({Value((num(s2_95612) * 15.6)), Value((num(y_95611) * 0.56))}), listed({Value((num(s2_95612) * 26.0)), Value((num(y_95611) * 0.84))}), listed({Value((num(s2_95612) * 5.0)), Value((num(y_95611) * 0.84))}), listed({Value((num(s2_95612) * 13.6)), Value((num(y_95611) * 0.56))})}), made(SHAPE(2159), {Value(1.0), Value(1.7)})}; call(G.hole3_4378, undefined, t229183, uint32_t(3)); });
}
(void)({ const Value t229184[] = {P16_95607, listed({listed({Value((-7.0)), Value((num(y_95611) * 0.52))}), listed({Value(7.0), Value((num(y_95611) * 0.52))}), listed({Value(1.0), Value((num(y_95611) * 0.74))}), listed({Value((-1.0)), Value((num(y_95611) * 0.74))})}), made(SHAPE(2159), {Value(1.0), Value(1.7)})}; call(G.hole3_4378, undefined, t229184, uint32_t(3)); });
(void)({ const Value t229185[] = {P16_95607, listed({listed({Value(15.0), Value((num(y_95611) * 0.08))}), listed({Value(42.0), Value((num(y_95611) * 0.08))}), listed({Value(42.0), Value((num(y_95611) * 0.19))}), listed({Value(15.0), Value((num(y_95611) * 0.19))})}), made(SHAPE(2160), {Value(1.7)})}; call(G.hole3_4378, undefined, t229185, uint32_t(3)); });
(void)({ const Value t229186[] = {P16_95607, listed({listed({Value(42.0), Value((num(y_95611) * 0.905))}), listed({Value(66.0), Value((num(y_95611) * 0.905))}), listed({Value(66.0), Value((num(y_95611) * 0.955))}), listed({Value(42.0), Value((num(y_95611) * 0.955))})}), made(SHAPE(2159), {Value(1.0), Value(1.7)})}; call(G.hole3_4378, undefined, t229186, uint32_t(3)); });
(void)({ const Value t229187[] = {P16_95607, Value((num(x_95610) * 0.55)), Value((num(y_95611) * 0.34)), Value((num(y_95611) * 0.7)), Value(9.0), Value(5.0), Value(false), Value((-9.0))}; call(G.slits_4379, undefined, t229187, uint32_t(8)); });
for (Walk t229188(listed({Value(0.8)})); t229188.next();) { Value e_95613 = t229188.now();
{
(void)({ const Value t229189 = P16_95607; ({ const Value t229190[] = {({ const Value t229191[] = {Value(((num(x_95610) * num(e_95613)) - 2.0)), Value((num(y_95611) - 9.0)), Value(((num(x_95610) * num(e_95613)) + 2.0)), Value((num(y_95611) - 5.0)), Value(1.9)}; call(G.box8_4380, undefined, t229191, uint32_t(5)); }), TX(380)}; invoke(t229189, NM(135), SITE(143915), t229190, uint32_t(2)); }); });
(void)({ const Value t229192 = P16_95607; ({ const Value t229193[] = {glue({TX(278), ({ const Value t229194[] = {Value(((num(x_95610) * num(e_95613)) - 1.4))}; call(G.N5_4370, undefined, t229194, uint32_t(1)); }), TX(1), ({ const Value t229195[] = {Value((num(y_95611) - 7.0))}; call(G.N5_4370, undefined, t229195, uint32_t(1)); }), TX(13510)}), Value(0.5), TX(260), Value(0.9)}; invoke(t229192, NM(574), SITE(143916), t229193, uint32_t(4)); }); });
}
}
(void)({ const Value t229196[] = {P16_95607, ({ const Value t229197[] = {Value((num(x_95610) * 0.8)), Value(0.0), Value((num(x_95610) * 0.78)), Value((num(y_95611) - 12.0))}; call(G.two7_4383, undefined, t229197, uint32_t(4)); }), Value(0.18)}; call(G.fold_4376, undefined, t229196, uint32_t(3)); });
return undefined;
}
// draw 136382
Value w16167(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95637 = c[0]; Value L3_95638 = c[1]; Value X_95639 = c[2]; 
const Value t229256 = listOf(({ const Value t229255[] = {P16_95637, L3_95638, X_95639, made(SHAPE(2162), {Value(0.86), Value(0.82), Value(7.0), Value(9.0), Value(4.0), Value(0.84), Value(0.58), Value(0.07), Value(0.4)})}; call(G.plain9_4386, undefined, t229255, uint32_t(4)); })); Value x_95640 = element(t229256, 0.0); Value y_95641 = element(t229256, 1.0);
(void)({ const Value t229257[] = {P16_95637, ({ const Value t229258[] = {Value((num(x_95640) * 0.6)), Value(0.0), Value((num(x_95640) * 0.36)), Value((num(y_95641) - 3.0))}; call(G.two7_4383, undefined, t229258, uint32_t(4)); }), Value(0.24)}; call(G.fold_4376, undefined, t229257, uint32_t(3)); });
return undefined;
}
// draw 136407
Value w16170(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95654 = c[0]; Value L3_95655 = c[1]; Value X_95656 = c[2]; 
const Value t229303 = listOf(({ const Value t229302[] = {P16_95654, L3_95655, X_95656, made(SHAPE(2162), {Value(0.86), Value(0.8), Value(8.0), Value(8.0), Value(4.0), Value(0.7), Value(0.5), Value(0.1), Value(0.42)})}; call(G.plain9_4386, undefined, t229302, uint32_t(4)); })); Value x_95657 = element(t229303, 0.0); Value y_95658 = element(t229303, 1.0);
(void)({ const Value t229304[] = {P16_95654, Value((num(x_95657) * 0.7)), Value((num(x_95657) * 0.5)), Value(0.0), Value((num(y_95658) - 2.0)), Value(1.0), Value(7.0)}; call(G.swell_4371, undefined, t229304, uint32_t(7)); });
(void)({ const Value t229305[] = {P16_95654, ({ const Value t229306[] = {Value((num(x_95657) * 0.9)), Value(0.0), Value((num(x_95657) * 0.86)), Value((num(y_95658) - 12.0))}; call(G.two7_4383, undefined, t229306, uint32_t(4)); }), Value(0.18)}; call(G.fold_4376, undefined, t229305, uint32_t(3)); });
return undefined;
}
// function 137128
Value w16290(const Call& c) { (void)c;   const Value set8_96166 = c.fn->held_()[0];  Value l_96169 = c[0]; 
return Value(({ Value t230274 = get(l_96169, NM(50), SITE(144278)); equal(t230274, get(set8_96166, NM(79), SITE(144279))); }));
}
// function 137731
Value w16358(const Call& c) { Globals& G = *now_; (void)c;     Value q2_96374 = c[0]; 
return Value((!truthy(get(q2_96374, NM(160), SITE(145060))) || (!truthy(get(q2_96374, NM(557), SITE(145061))) && ({ Value t231019 = get(q2_96374, NM(1176), SITE(145062)); less(t231019, ({ const Value t231018[] = {q2_96374}; call(G.beat_4441, undefined, t231018, uint32_t(1)); }), 3); }))));
}
// function 137892
Value w16381(const Call& c) { (void)c;     Value c2_96545 = c[0]; 
return Value((num(c2_96545) / 255.0));
}
// after 140158
Value w16525(const Call& c) { Globals& G = *now_; (void)c;     Value L3_97536 = c[0]; 
Value T5_97537 = get(L3_97536, NM(1361), SITE(147386));
{ double i_97538 = 0.0;
for (; ({ double t233774 = i_97538; less(Value(t233774), lengthOf(T5_97537, SITE(147387)), 0); }); (void)(i_97538 = (i_97538 + 4.0))) {
{
(void)({ double t233776 = i_97538; ({ const Value t233775 = element(G.DARK12_4564, 0.0); put(T5_97537, Value(t233776), t233775); t233775; }); });
(void)({ double t233778 = (i_97538 + 1.0); ({ const Value t233777 = element(G.DARK12_4564, 1.0); put(T5_97537, Value(t233778), t233777); t233777; }); });
(void)({ double t233780 = (i_97538 + 2.0); ({ const Value t233779 = element(G.DARK12_4564, 2.0); put(T5_97537, Value(t233780), t233779); t233779; }); });
}
} }
(void)({ const Value t233781 = G.FAR12_4565; set(L3_97536, NM(308), t233781, SITE(147388)); t233781; });
(void)({ const Value t233782 = G.DARK12_4564; set(L3_97536, NM(13), t233782, SITE(147389)); t233782; });
(void)({ const Value t233783 = G.DARK12_4564; set(L3_97536, NM(516), t233783, SITE(147390)); t233783; });
(void)({ const Value t233784 = G.FAR12_4565; set(L3_97536, NM(245), t233784, SITE(147391)); t233784; });
(void)({ const Value t233785 = listed({Value(22.0), Value(24.0), Value(24.0)}); set(L3_97536, NM(79), t233785, SITE(147392)); t233785; });
(void)({ const Value t233786 = listed({Value(150.0), Value(156.0), Value(154.0)}); set(L3_97536, NM(49), t233786, SITE(147393)); t233786; });
(void)({ const Value t233787 = G.FAR12_4565; set(L3_97536, NM(368), t233787, SITE(147394)); t233787; });
(void)({ const Value t233788 = Value(function(w16526, "", 0, {}, 2)); set(L3_97536, NM(379), t233788, SITE(147395)); t233788; });
(void)({ const Value t233789 = Value(function(w16527, "", 0, {}, 2)); set(L3_97536, NM(1365), t233789, SITE(147396)); t233789; });
(void)({ const Value t233790 = Value(function(w16528, "", 0, {}, 2)); set(L3_97536, NM(352), t233790, SITE(147397)); t233790; });
(void)({ const Value t233791 = Value(function(w16529, "", 0, {}, 2)); set(L3_97536, NM(213), t233791, SITE(147398)); t233791; });
(void)({ const Value t233792 = Value(function(w16530, "", 1, {}, 2)); set(L3_97536, NM(302), t233792, SITE(147399)); t233792; });
(void)({ const Value t233793 = Value(function(w16531, "", 1, {}, 2)); set(L3_97536, NM(231), t233793, SITE(147400)); t233793; });
(void)({ const Value t233794 = Value(function(w16532, "", 1, {}, 2)); set(L3_97536, NM(346), t233794, SITE(147401)); t233794; });
(void)({ const Value t233795 = get(L3_97536, NM(302), SITE(147402)); set(L3_97536, NM(410), t233795, SITE(147403)); t233795; });
(void)({ const double t233796 = 0.3; set(L3_97536, NM(298), Value(t233796), SITE(147404)); t233796; });
(void)({ const double t233797 = 0.7; set(L3_97536, NM(357), Value(t233797), SITE(147405)); t233797; });
(void)({ const double t233798 = 0.62; set(L3_97536, NM(230), Value(t233798), SITE(147406)); t233798; });
(void)({ const double t233799 = (-4.0); set(L3_97536, NM(383), Value(t233799), SITE(147407)); t233799; });
(void)({ const double t233800 = (-4.0); set(L3_97536, NM(355), Value(t233800), SITE(147408)); t233800; });
(void)({ const double t233814 = ({ const double t233813 = ({ const double t233812 = ({ const double t233811 = ({ const double t233810 = ({ const double t233809 = ({ const double t233808 = ({ const double t233807 = ({ const double t233806 = ({ const double t233805 = ({ const double t233804 = ({ const double t233803 = ({ const double t233802 = ({ const double t233801 = 0.0; set(L3_97536, NM(278), Value(t233801), SITE(147409)); t233801; }); set(L3_97536, NM(1359), Value(t233802), SITE(147410)); t233802; }); set(L3_97536, NM(1367), Value(t233803), SITE(147411)); t233803; }); set(L3_97536, NM(782), Value(t233804), SITE(147412)); t233804; }); set(L3_97536, NM(335), Value(t233805), SITE(147413)); t233805; }); set(L3_97536, NM(460), Value(t233806), SITE(147414)); t233806; }); set(L3_97536, NM(1187), Value(t233807), SITE(147415)); t233807; }); set(L3_97536, NM(233), Value(t233808), SITE(147416)); t233808; }); set(L3_97536, NM(1358), Value(t233809), SITE(147417)); t233809; }); set(L3_97536, NM(356), Value(t233810), SITE(147418)); t233810; }); set(L3_97536, NM(786), Value(t233811), SITE(147419)); t233811; }); set(L3_97536, NM(1366), Value(t233812), SITE(147420)); t233812; }); set(L3_97536, NM(316), Value(t233813), SITE(147421)); t233813; }); set(L3_97536, NM(297), Value(t233814), SITE(147422)); t233814; });
(void)({ const Value t233815 = listed({Value(0.0), Value(0.0)}); set(L3_97536, NM(1244), t233815, SITE(147423)); t233815; });
(void)({ const Value t233816 = listed({Value(244.0), Value(248.0), Value(242.0)}); set(L3_97536, NM(267), t233816, SITE(147424)); t233816; });
(void)({ const double t233817 = 0.55; set(L3_97536, NM(282), Value(t233817), SITE(147425)); t233817; });
(void)({ const Value t233818 = made(SHAPE(369), {Value(0.0), Value((-0.2)), Value(0.2), Value(0.0)}); set(L3_97536, NM(590), t233818, SITE(147426)); t233818; });
(void)({ G.mixc2_1916; undefined; });
return undefined;
}
// end 140365
Value w16560(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t234100 = get(self, NM(1733), SITE(147626)); invoke(t234100, NM(76), SITE(147627), nullptr, uint32_t(0)); });
(void)({ Value t234102; t234102 = ({ const Value t234105 = ({ const Value t234103 = get(get(self, NM(344), SITE(147628)), NM(271), SITE(147629)); ({ const Value t234104[] = {TX(6543)}; invoke(t234103, NM(2658), SITE(147630), t234104, uint32_t(1)); }); }); if (t234105.none()) goto L234101; invoke(t234105, NM(2661), SITE(147631), nullptr, uint32_t(0)); }); L234101: t234102; });
return undefined;
}
// function 140579
Value w16573(const Call& c) { (void)c; const Value self = c.fn->held_()[8];  const Value s2_97681 = c.fn->held_()[0]; const Value st4_97677 = c.fn->held_()[1]; const Value back5_97693 = c.fn->held_()[2]; const Value K_97712 = c.fn->held_()[3]; const Value L3_97713 = c.fn->held_()[4]; const Value visible_97718 = c.fn->held_()[5]; const double cover3_97787 = num(c.fn->held_()[6]); const Value wet__97719 = c.fn->held_()[7];   
return f5010(self, s2_97681, (({ Value t234864 = get(st4_97677, NM(3428), SITE(148384)); !equal(t234864, ({ 0.0; undefined; })); }) ? (num(s2_97681) - 300.0) : ((num(s2_97681) - num(back5_97693)) - 4.0)), K_97712, L3_97713, (3.912 / Jmax(30.0, num(visible_97718))), cover3_97787, wet__97719);
}
// function 140767
Value w16602(const Call& c) { Globals& G = *now_; (void)c;   const Value i_97848 = c.fn->held_()[0];  Value v_97849 = c[0]; Value k_97850 = c[1]; 
return ({ const Value t235012[] = {Value((num(v_97849) / Jmax(0.04, num(element(get(i_97848, NM(231), SITE(148505)), k_97850))))), Value(0.4), Value(2.5)}; call(G.clamp4_256, undefined, t235012, uint32_t(3)); });
}
// function 141097
Value w16630(const Call& c) { (void)c;     Value l2_98114 = c[0]; 
return Value(equal(get(l2_98114, NM(57), SITE(149094)), TX(230)));
}
// opener 141748
Value w16711(const Call& c) { (void)c;     Value D10_98542 = c[0]; Value b_98543 = c[1]; Value h4_98544 = c[2]; Value t236653 = c[3]; if (t236653.undef()) t236653 = TX(2636); Value col_98545 = t236653; Value t236654 = c[4]; if (t236654.undef()) t236654 = Value(9.0); Value w_98546 = t236654; 
(void)({ const Value t236655 = D10_98542; ({ const Value t236656[] = {({ const Value t236657 = D10_98542; ({ const Value t236658[] = {b_98543, h4_98544, add(b_98543, w_98546), add(h4_98544, Value(5.0)), Value(1.6)}; invoke(t236657, NM(84), SITE(149629), t236658, uint32_t(5)); }); }), TX(260)}; invoke(t236655, NM(208), SITE(149630), t236656, uint32_t(2)); }); });
(void)({ const Value t236659 = D10_98542; ({ const Value t236660[] = {({ const Value t236661 = D10_98542; ({ const Value t236662[] = {add(b_98543, Value(1.2)), add(h4_98544, Value(1.0)), Value((num(add(b_98543, w_98546)) - 1.0)), add(h4_98544, Value(3.2)), Value(0.9)}; invoke(t236661, NM(84), SITE(149631), t236662, uint32_t(5)); }); }), col_98545, Value(1.0), Value(1.2)}; invoke(t236659, NM(208), SITE(149632), t236660, uint32_t(4)); }); });
(void)({ const Value t236663 = D10_98542; ({ const Value t236664[] = {listed({listed({add(b_98543, Value(1.6)), add(h4_98544, Value(1.3))}), listed({Value((num(add(b_98543, w_98546)) - 1.4)), add(h4_98544, Value(1.3))})}), Value(0.3), TX(281), Value(0.4), Value(1.2)}; invoke(t236663, NM(210), SITE(149633), t236664, uint32_t(5)); }); });
return undefined;
}
// door 141864
Value w16716(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98558 = c[0]; 
(void)({ const Value t236769 = D10_98558; ({ const Value t236770[] = {TX(13674), TX(260)}; invoke(t236769, NM(208), SITE(149682), t236770, uint32_t(2)); }); });
(void)({ const Value t236771 = D10_98558; ({ const Value t236772[] = {TX(13675), Value(0.7), TX(2636), Value(0.85)}; invoke(t236771, NM(210), SITE(149683), t236772, uint32_t(4)); }); });
(void)({ const Value t236773 = D10_98558; ({ const Value t236774[] = {({ const Value t236775 = D10_98558; ({ const Value t236776[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t236775, NM(84), SITE(149684), t236776, uint32_t(5)); }); }), TX(260)}; invoke(t236773, NM(208), SITE(149685), t236774, uint32_t(2)); }); });
(void)({ const Value t236777 = D10_98558; ({ const Value t236778[] = {({ const Value t236779 = D10_98558; ({ const Value t236780[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t236779, NM(84), SITE(149686), t236780, uint32_t(5)); }); }), Value(0.5), TX(2636), Value(0.85)}; invoke(t236777, NM(48), SITE(149687), t236778, uint32_t(4)); }); });
(void)({ const Value t236781 = D10_98558; ({ const Value t236782[] = {({ const Value t236783 = D10_98558; ({ const Value t236784[] = {Value(6.0), Value(8.8), Value(15.0), Value(11.2), Value(1.0)}; invoke(t236783, NM(84), SITE(149688), t236784, uint32_t(5)); }); }), TX(380), Value(0.85), Value(1.2)}; invoke(t236781, NM(208), SITE(149689), t236782, uint32_t(4)); }); });
Value I2_98559 = TX(13676);
(void)({ const Value t236785 = D10_98558; ({ const Value t236786[] = {I2_98559, listed({Value(70.0), Value(72.0), Value(75.0)})}; invoke(t236785, NM(208), SITE(149690), t236786, uint32_t(2)); }); });
(void)({ const Value t236787 = D10_98558; ({ const Value t236788[] = {I2_98559, listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(1.0), TX(260), Value(0.1)})})}; invoke(t236787, NM(271), SITE(149691), t236788, uint32_t(2)); }); });
(void)({ const Value t236789 = D10_98558; ({ const Value t236790[] = {TX(13677), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t236789, NM(208), SITE(149692), t236790, uint32_t(4)); }); });
(void)({ const Value t236791 = D10_98558; ({ const Value t236792[] = {TX(13678), Value(0.6), listed({Value(118.0), Value(120.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t236791, NM(210), SITE(149693), t236792, uint32_t(5)); }); });
for (Walk t236793(listed({Value(18.0), Value(22.0), Value(26.0)})); t236793.next();) { Value b_98560 = t236793.now();
(void)({ const Value t236794 = D10_98558; ({ const Value t236795[] = {({ const Value t236796 = D10_98558; ({ const Value t236797[] = {b_98560, Value(20.6), add(b_98560, Value(3.0)), Value(22.6), Value(0.5)}; invoke(t236796, NM(84), SITE(149694), t236797, uint32_t(5)); }); }), listed({Value(66.0), Value(68.0), Value(70.0)}), Value(1.0), Value(5.4)}; invoke(t236794, NM(208), SITE(149695), t236795, uint32_t(4)); }); });
}
(void)({ const Value t236798[] = {D10_98558, Value(8.0), Value(33.0), Value(7.0)}; call(G.speaker2_4594, undefined, t236798, uint32_t(4)); });
return undefined;
}
// crank5 142684
Value w16768(const Call& c) { (void)c;     Value D10_98720 = c[0]; Value b_98721 = c[1]; Value h4_98722 = c[2]; Value x_98723 = c[3]; Value y_98724 = c[4]; Value t237811 = c[5]; if (t237811.undef()) t237811 = TX(2636); Value col_98725 = t237811; 
(void)({ const Value t237812 = D10_98720; ({ const Value t237813[] = {({ const Value t237814 = D10_98720; ({ const Value t237815[] = {b_98721, h4_98722, Value(2.4)}; invoke(t237814, NM(15), SITE(150175), t237815, uint32_t(3)); }); }), TX(2598), Value(1.0), Value(1.0)}; invoke(t237812, NM(208), SITE(150176), t237813, uint32_t(4)); }); });
(void)({ const Value t237816 = D10_98720; ({ const Value t237817[] = {({ const Value t237818 = D10_98720; ({ const Value t237819[] = {b_98721, h4_98722, Value(2.4)}; invoke(t237818, NM(15), SITE(150177), t237819, uint32_t(3)); }); }), Value(0.3), TX(2620), Value(0.8), Value(1.0)}; invoke(t237816, NM(48), SITE(150178), t237817, uint32_t(5)); }); });
(void)({ const Value t237820 = D10_98720; ({ const Value t237821[] = {listed({listed({b_98721, h4_98722}), listed({add(b_98721, x_98723), add(h4_98722, y_98724)})}), Value(1.7), col_98725, Value(1.0), Value(3.0)}; invoke(t237820, NM(210), SITE(150179), t237821, uint32_t(5)); }); });
(void)({ const Value t237822 = D10_98720; ({ const Value t237823[] = {({ const Value t237824 = D10_98720; ({ const Value t237825[] = {add(b_98721, x_98723), add(h4_98722, y_98724), Value(2.0)}; invoke(t237824, NM(15), SITE(150180), t237825, uint32_t(3)); }); }), TX(260), Value(1.0), Value(6.0)}; invoke(t237822, NM(208), SITE(150181), t237823, uint32_t(4)); }); });
(void)({ const Value t237826 = D10_98720; ({ const Value t237827[] = {({ const Value t237828 = D10_98720; ({ const Value t237829[] = {add(b_98721, x_98723), add(h4_98722, y_98724), Value(2.0)}; invoke(t237828, NM(15), SITE(150182), t237829, uint32_t(3)); }); }), Value(0.3), TX(2620), Value(0.7), Value(6.0)}; invoke(t237826, NM(48), SITE(150183), t237827, uint32_t(5)); }); });
return undefined;
}
// door 142730
Value w16770(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98730 = c[0]; 
Value I2_98731 = TX(13833);
(void)({ const Value t237863 = D10_98730; ({ const Value t237864[] = {I2_98731, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t237863, NM(208), SITE(150199), t237864, uint32_t(2)); }); });
(void)({ const Value t237865 = D10_98730; ({ const Value t237866[] = {I2_98731, Value(0.4), TX(260), Value(0.7)}; invoke(t237865, NM(48), SITE(150200), t237866, uint32_t(4)); }); });
(void)({ const Value t237867 = D10_98730; ({ const Value t237868[] = {({ const Value t237869 = D10_98730; ({ const Value t237870[] = {Value(14.0), Value(12.0), Value(25.0), Value(18.0), Value(1.4)}; invoke(t237869, NM(84), SITE(150201), t237870, uint32_t(5)); }); }), TX(260)}; invoke(t237867, NM(208), SITE(150202), t237868, uint32_t(2)); }); });
(void)({ const Value t237871 = D10_98730; ({ const Value t237872[] = {({ const Value t237873 = D10_98730; ({ const Value t237874[] = {Value(15.4), Value(13.2), Value(23.6), Value(16.4), Value(0.7)}; invoke(t237873, NM(84), SITE(150203), t237874, uint32_t(5)); }); }), TX(2636), Value(0.85), Value(1.0)}; invoke(t237871, NM(208), SITE(150204), t237872, uint32_t(4)); }); });
(void)({ const Value t237875 = D10_98730; ({ const Value t237876[] = {TX(13834), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t237875, NM(208), SITE(150205), t237876, uint32_t(4)); }); });
(void)({ const Value t237877 = D10_98730; ({ const Value t237878[] = {TX(13835), Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t237877, NM(210), SITE(150206), t237878, uint32_t(5)); }); });
(void)({ const Value t237879 = D10_98730; ({ const Value t237880[] = {TX(13836), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(2.0)}; invoke(t237879, NM(208), SITE(150207), t237880, uint32_t(4)); }); });
(void)({ const Value t237881 = D10_98730; ({ const Value t237882[] = {TX(13836), Value(0.4), TX(260), Value(0.8)}; invoke(t237881, NM(48), SITE(150208), t237882, uint32_t(4)); }); });
(void)({ const Value t237883[] = {D10_98730, Value(3.0), Value(45.0), Value(5.4)}; call(G.speaker4_4606, undefined, t237883, uint32_t(4)); });
return undefined;
}
// blank2 142978
Value w16783(const Call& c) { Globals& G = *now_; (void)c;     Value el2_98771 = c[0]; 
Value c2_98772 = ({ const Value t238139 = el2_98771; ({ const Value t238140[] = {TX(20), G.LIVE4_4613}; invoke(t238139, NM(43), SITE(150344), t238140, uint32_t(2)); }); });
(void)({ const Value t238141 = c2_98772; invoke(t238141, NM(35), SITE(150345), nullptr, uint32_t(0)); });
(void)({ const Value t238142 = c2_98772; ({ const Value t238143[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t238142, NM(572), SITE(150346), t238143, uint32_t(6)); }); });
(void)({ const Value t238144 = c2_98772; ({ const Value t238145[] = {Value(0.0), Value(0.0), get(el2_98771, NM(29), SITE(150347)), get(el2_98771, NM(42), SITE(150348))}; invoke(t238144, NM(1837), SITE(150349), t238145, uint32_t(4)); }); });
return c2_98772;
}
// foot5 143075
Value w16806(const Call& c) { Globals& G = *now_; (void)c;     Value P16_98831 = c[0]; Value i_98832 = c[1]; Value C6_98833 = c[2]; 
Value w_98834 = get(C6_98833, NM(723), SITE(150403)); Value y_98835 = ({ const Value t238222 = G.Cab_4632; ({ const Value t238223[] = {i_98832}; invoke(t238222, NM(3492), SITE(150404), t238223, uint32_t(1)); }); });
if (!equal(i_98832, Value(5.0))) {
{
Value d_98836 = glue({TX(278), Value((num(get(w_98834, NM(7), SITE(150405))) - 4.2)), TX(1), y_98835, TX(259), add(get(w_98834, NM(7), SITE(150406)), Value(4.2)), TX(1), y_98835, TX(259), add(get(w_98834, NM(7), SITE(150407)), Value(5.4)), TX(13863), Value((num(get(w_98834, NM(7), SITE(150408))) - 5.4)), TX(13864)});
(void)({ const Value t238224 = P16_98831; ({ const Value t238225[] = {d_98836, Value((num(get(w_98834, NM(7), SITE(150409))) - 5.0)), add(get(w_98834, NM(7), SITE(150410)), Value(5.0)), listed({listed({Value(0.0), TX(260)}), listed({Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(1.0), TX(260)})})}; invoke(t238224, NM(1870), SITE(150411), t238225, uint32_t(4)); }); });
}
}
(void)({ const Value t238226 = P16_98831; ({ const Value t238227[] = {TX(13865), Value((-40.0)), Value((-72.0)), listed({listed({Value(0.0), TX(260), Value(0.0)}), listed({Value(0.22), TX(260), Value(0.3)}), listed({Value(0.44), TX(260), Value(0.93)}), listed({Value(0.6), TX(260), Value(1.0)}), listed({Value(1.0), TX(260), Value(1.0)})})}; invoke(t238226, NM(271), SITE(150412), t238227, uint32_t(4)); }); });
return undefined;
}
// leafOf 143969
Value w16872(const Call& c) { Globals& G = *now_; (void)c;     Value i_99212 = c[0]; 
if (({ Value t239135 = element(G.LEAF5_4671, i_99212); !equal(t239135, ({ 0.0; undefined; })); })) {
return element(G.LEAF5_4671, i_99212);
}
Value d_99213 = element(G.DOORS_4650, i_99212);
if (!truthy(d_99213)) {
return ({ const Value t239136 = null; put(G.LEAF5_4671, i_99212, t239136); t239136; });
}
Value l_99215 = f16873(get(d_99213, NM(210), SITE(151274))); Value r_99216 = f16873(get(d_99213, NM(165), SITE(151275))); double belt2_99217 = (num(get(d_99213, NM(815), SITE(151276))) / 100.0); Value low9_99218 = ({ const Value t239137 = r_99216; ({ const Value t239138[] = {Value(function(w16876, "", 1, {Value(belt2_99217)}, 2))}; invoke(t239137, NM(53), SITE(151277), t239138, uint32_t(1)); }); });
return ({ Value t239157 = G.LEAF5_4671; ({ const Value t239156 = made(SHAPE(2256), {l_99215, r_99216, Value(belt2_99217), get(d_99213, NM(668), SITE(151278)), get(d_99213, NM(720), SITE(151279)), get(d_99213, NM(669), SITE(151280)), f16873(get(d_99213, NM(1321), SITE(151281))), f16873(get(d_99213, NM(681), SITE(151282))), Value(({ Value t239139 = element(element(l_99215, 0.0), 1.0); Jmin(num(t239139), num(element(element(r_99216, 0.0), 1.0))); })), Value(({ Value t239144 = element(({ const Value t239140 = l_99215; ({ const Value t239141[] = {Value((-1.0))}; invoke(t239140, NM(54), SITE(151283), t239141, uint32_t(1)); }); }), 1.0); Jmax(num(t239144), num(element(({ const Value t239142 = r_99216; ({ const Value t239143[] = {Value((-1.0))}; invoke(t239142, NM(54), SITE(151284), t239143, uint32_t(1)); }); }), 1.0))); })), ({ const Value t239145 = global(NM(14), SITE(151285)); ({ Arr* t239146 = array(1); spread(t239146, ({ const Value t239147 = l_99215; ({ const Value t239148[] = {Value(function(w16877, "", 1, {}, 2))}; invoke(t239147, NM(16), SITE(151286), t239148, uint32_t(1)); }); })); const Value t239146r = invoke(t239145, NM(257), SITE(151287), t239146->a, uint32_t(t239146->n)); keep(t239146); t239146r; }); }), ({ const Value t239149 = global(NM(14), SITE(151288)); ({ Arr* t239150 = array(1); spread(t239150, ({ const Value t239151 = r_99216; ({ const Value t239152[] = {Value(function(w16878, "", 1, {}, 2))}; invoke(t239151, NM(16), SITE(151289), t239152, uint32_t(1)); }); })); const Value t239150r = invoke(t239149, NM(256), SITE(151290), t239150->a, uint32_t(t239150->n)); keep(t239150); t239150r; }); }), Value(({ Value t239155 = ({ const Value t239153 = low9_99218; ({ const Value t239154[] = {Value(function(w16879, "", 2, {}, 2)), Value(0.0)}; invoke(t239153, NM(475), SITE(151291), t239154, uint32_t(2)); }); }); (num(t239155) / num(lengthOf(low9_99218, SITE(151292)))); }))}); put(t239157, i_99212, t239156); t239156; }); });
}
// wipe 144822
Value w16939(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t239728 = 0.0; set(self, NM(1), Value(t239728), SITE(151612)); t239728; });
(void)({ const Value t239729 = get(self, NM(1341), SITE(151613)); ({ const Value t239730[] = {Value(0.0)}; invoke(t239729, NM(188), SITE(151614), t239730, uint32_t(1)); }); });
(void)({ const Value t239731 = get(self, NM(1889), SITE(151615)); invoke(t239731, NM(205), SITE(151616), nullptr, uint32_t(0)); });
return undefined;
}
// wreck 145916
Value w17006(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99961 = c[0]; Value ox_99962 = c[1]; Value y_99963 = c[2]; Value k_99964 = c[3]; Value c2_99965 = c[4]; Value o_99966 = c[5]; 
if (less(get(c2_99965, NM(160), SITE(153308)), Value(2.6), 0)) {
{
(void)({ const Value t241711 = self; ({ const Value t241712[] = {x_99961, ox_99962, y_99963, k_99964, c2_99965, o_99966}; invoke(t241711, NM(1908), SITE(153309), t241712, uint32_t(6)); }); });
return undefined;
}
}
Value g_99967 = get(self, NM(3238), SITE(153310)); Value q2_99968 = ({ const Value t241714 = get(({ const Value t241713 = x_99961; invoke(t241713, NM(251), SITE(153311), nullptr, uint32_t(0)); }), NM(134), SITE(153312)); truthy(t241714) ? t241714 : Value(1.0); }); double W9_99969 = std::ceil(((({ Value t241715 = get(g_99967, NM(720), SITE(153313)); (num(t241715) - num(get(g_99967, NM(669), SITE(153314)))); }) + 1.0) * num(k_99964))); double H6_99970 = std::ceil((num(add(get(g_99967, NM(460), SITE(153315)), Value(1.0))) * num(k_99964)));
Value p_99971 = get(self, NM(2492), SITE(153316));
if (!truthy(p_99971)) {
{
(void)(p_99971 = ({ const Value t241718 = ({ const Value t241716 = global(NM(5), SITE(153317)); ({ const Value t241717[] = {TX(19)}; invoke(t241716, NM(41), SITE(153318), t241717, uint32_t(1)); }); }); set(self, NM(2492), t241718, SITE(153319)); t241718; }));
(void)({ const double t241719 = 0.0; set(p_99971, NM(87), Value(t241719), SITE(153320)); t241719; });
}
}
if ((((std::fabs(((num(get(p_99971, NM(87), SITE(153321))) / num(k_99964)) - 1.0)) > 0.004) || !equal(get(p_99971, NM(730), SITE(153322)), q2_99968)) || !equal(get(p_99971, NM(334), SITE(153323)), c2_99965))) {
{
(void)({ Value t241721 = p_99971; ({ const double t241720 = (W9_99969 * num(q2_99968)); set(t241721, NM(29), Value(t241720), SITE(153324)); t241720; }); });
(void)({ Value t241723 = p_99971; ({ const double t241722 = (H6_99970 * num(q2_99968)); set(t241723, NM(42), Value(t241722), SITE(153325)); t241722; }); });
(void)({ const Value t241724 = k_99964; set(p_99971, NM(87), t241724, SITE(153326)); t241724; });
(void)({ const Value t241725 = q2_99968; set(p_99971, NM(730), t241725, SITE(153327)); t241725; });
(void)({ const Value t241726 = c2_99965; set(p_99971, NM(334), t241726, SITE(153328)); t241726; });
Value z_99972 = ({ const Value t241727 = p_99971; ({ const Value t241728[] = {TX(20)}; invoke(t241727, NM(43), SITE(153329), t241728, uint32_t(1)); }); });
(void)({ const Value t241729 = z_99972; ({ const Value t241730[] = {q2_99968, q2_99968}; invoke(t241729, NM(182), SITE(153330), t241730, uint32_t(2)); }); });
(void)({ const Value t241731 = self; ({ const Value t241732[] = {z_99972, Value(((0.5 - num(get(g_99967, NM(669), SITE(153331)))) * num(k_99964))), Value((H6_99970 - 4.0)), k_99964, c2_99965, o_99966}; invoke(t241731, NM(1908), SITE(153332), t241732, uint32_t(6)); }); });
}
}
(void)({ const Value t241733 = x_99961; ({ const Value t241734[] = {p_99971, Value((Jround(((num(ox_99962) - ((0.5 - num(get(g_99967, NM(669), SITE(153333)))) * num(k_99964))) * num(q2_99968))) / num(q2_99968))), Value((Jround((((num(y_99963) - H6_99970) + 4.0) * num(q2_99968))) / num(q2_99968))), Value((num(get(p_99971, NM(29), SITE(153334))) / num(q2_99968))), Value((num(get(p_99971, NM(42), SITE(153335))) / num(q2_99968)))}; invoke(t241733, NM(47), SITE(153336), t241734, uint32_t(5)); }); });
return undefined;
}
// lid 146184
Value w17020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100124 = c[0]; Value ox_100125 = c[1]; Value y_100126 = c[2]; Value k_100127 = c[3]; 
Value q2_100128 = get(self, NM(1002), SITE(153651)); bool back5_100129 = ({ Value t242073 = get(get(self, NM(167), SITE(153652)), NM(1998), SITE(153653)); less(t242073, Value((num(get(self, NM(705), SITE(153654))) * 0.45)), 0); }); Value L3_100130 = (back5_100129 ? get(q2_100128, NM(681), SITE(153655)) : get(q2_100128, NM(1321), SITE(153656)));
if ((!truthy(L3_100130) || less(lengthOf(L3_100130, SITE(153657)), Value(3.0), 0))) {
return undefined;
}
Value nose2_100131 = (back5_100129 ? get(q2_100128, NM(669), SITE(153658)) : get(q2_100128, NM(720), SITE(153659))); Value P16_100132 = (truthy(nose2_100131) ? ({ const Value t242075 = ({ Arr* t242074 = array(1); spread(t242074, L3_100130); Value{t242074}; }); invoke(t242075, NM(228), SITE(153660), nullptr, uint32_t(0)); }) : L3_100130); double dir_100133 = Jsign(({ Value t242078 = element(({ const Value t242076 = P16_100132; ({ const Value t242077[] = {Value((-1.0))}; invoke(t242076, NM(54), SITE(153661), t242077, uint32_t(1)); }); }), 0.0); (num(t242078) - num(element(element(P16_100132, 0.0), 0.0))); })); double a2_100134 = (({ double t242080 = ({ double t242079 = (-num(get(self, NM(1321), SITE(153662)))); (t242079 * (truthy(nose2_100131) ? 42.0 : 47.0)); }); (t242080 * G.D6_4662); }) * dir_100133); double C1_100135 = std::cos(a2_100134); double S110_100136 = std::sin(a2_100134); Value hx7_100137 = add(ox_100125, Value((num(element(element(P16_100132, 0.0), 0.0)) * num(k_100127)))); double hy2_100138 = (num(y_100126) - (num(element(element(P16_100132, 0.0), 1.0)) * num(k_100127))); Value n3_100140 = lengthOf(P16_100132, SITE(153663));
(void)({ const Value t242081 = x_100124; invoke(t242081, NM(35), SITE(153664), nullptr, uint32_t(0)); });
(void)({ const Value t242083 = ({ const Value t242082 = TX(109); set(x_100124, NM(184), t242082, SITE(153665)); t242082; }); set(x_100124, NM(183), t242083, SITE(153666)); t242083; });
{
Value f3_100147 = element(P16_100132, Jround(((num(n3_100140) - 1.0) * 0.72))); Value b_100148 = listed({add(ox_100125, Value((num(({ const Value t242084[] = {element(element(P16_100132, 0.0), 0.0), element(({ const Value t242085 = P16_100132; ({ const Value t242086[] = {Value((-1.0))}; invoke(t242085, NM(54), SITE(153667), t242086, uint32_t(1)); }); }), 0.0), Value(0.62)}; call(G.mix13_4667, undefined, t242084, uint32_t(3)); })) * num(k_100127)))), Value((num(y_100126) - ((num(element(f3_100147, 1.0)) - 0.06) * num(k_100127))))}); Value t_100149 = f17021(f3_100147, 0.05, P16_100132, k_100127, hx7_100137, C1_100135, S110_100136, hy2_100138);
(void)({ const Value t242087 = TX(4095); set(x_100124, NM(185), t242087, SITE(153668)); t242087; });
(void)({ const double t242088 = Jmax(1.0, (0.022 * num(k_100127))); set(x_100124, NM(189), Value(t242088), SITE(153669)); t242088; });
(void)({ const Value t242089 = x_100124; invoke(t242089, NM(186), SITE(153670), nullptr, uint32_t(0)); });
(void)({ const Value t242090 = x_100124; ({ Arr* t242091 = array(1); spread(t242091, b_100148); const Value t242091r = invoke(t242090, NM(193), SITE(153671), t242091->a, uint32_t(t242091->n)); keep(t242091); t242091r; }); });
(void)({ const Value t242092 = x_100124; ({ Arr* t242093 = array(1); spread(t242093, t_100149); const Value t242093r = invoke(t242092, NM(192), SITE(153672), t242093->a, uint32_t(t242093->n)); keep(t242093); t242093r; }); });
(void)({ const Value t242094 = x_100124; invoke(t242094, NM(190), SITE(153673), nullptr, uint32_t(0)); });
}
(void)({ const Value t242095 = x_100124; invoke(t242095, NM(186), SITE(153674), nullptr, uint32_t(0)); });
(void)({ const Value t242096 = P16_100132; ({ const Value t242097[] = {Value(function(w17023, "", 2, {x_100124, P16_100132, k_100127, hx7_100137, Value(C1_100135), Value(S110_100136), Value(hy2_100138)}, 2))}; invoke(t242096, NM(21), SITE(153675), t242097, uint32_t(1)); }); });
{ Value i_100152 = n3_100140;
for (; truthy(({ const double t242099 = num(i_100152); i_100152 = Value((t242099 - 1.0)); t242099; })); ) {
(void)({ const Value t242100 = x_100124; ({ Arr* t242101 = array(1); spread(t242101, ({ Value t242102 = element(P16_100132, i_100152); f17021(t242102, f17022(i_100152, n3_100140), P16_100132, k_100127, hx7_100137, C1_100135, S110_100136, hy2_100138); })); const Value t242101r = invoke(t242100, NM(192), SITE(153676), t242101->a, uint32_t(t242101->n)); keep(t242101); t242101r; }); });
} }
(void)({ const Value t242103 = x_100124; invoke(t242103, NM(191), SITE(153677), nullptr, uint32_t(0)); });
(void)({ const Value t242105 = ({ const Value t242104 = get(self, NM(1163), SITE(153678)); truthy(t242104) ? t242104 : G.FILL2_4664; }); set(x_100124, NM(27), t242105, SITE(153679)); t242105; });
(void)({ const Value t242106 = x_100124; invoke(t242106, NM(188), SITE(153680), nullptr, uint32_t(0)); });
(void)({ const Value t242107 = TX(13908); set(x_100124, NM(27), t242107, SITE(153681)); t242107; });
(void)({ const Value t242108 = x_100124; invoke(t242108, NM(188), SITE(153682), nullptr, uint32_t(0)); });
(void)({ const Value t242110 = ({ const Value t242109 = self; invoke(t242109, NM(521), SITE(153683), nullptr, uint32_t(0)); }); set(x_100124, NM(185), t242110, SITE(153684)); t242110; });
(void)({ const double t242111 = 1.1; set(x_100124, NM(189), Value(t242111), SITE(153685)); t242111; });
(void)({ const Value t242112 = x_100124; invoke(t242112, NM(190), SITE(153686), nullptr, uint32_t(0)); });
(void)({ const Value t242113 = TX(1752); set(x_100124, NM(185), t242113, SITE(153687)); t242113; });
(void)({ const double t242114 = 0.8; set(x_100124, NM(189), Value(t242114), SITE(153688)); t242114; });
(void)({ const Value t242115 = x_100124; invoke(t242115, NM(186), SITE(153689), nullptr, uint32_t(0)); });
(void)({ const Value t242118 = ({ const Value t242116 = P16_100132; ({ const Value t242117[] = {Value(1.0), Value((-1.0))}; invoke(t242116, NM(237), SITE(153690), t242117, uint32_t(2)); }); }); ({ const Value t242119[] = {Value(function(w17024, "", 1, {x_100124, P16_100132, k_100127, hx7_100137, Value(C1_100135), Value(S110_100136), Value(hy2_100138)}, 2))}; invoke(t242118, NM(21), SITE(153691), t242119, uint32_t(1)); }); });
(void)({ const Value t242120 = x_100124; invoke(t242120, NM(190), SITE(153692), nullptr, uint32_t(0)); });
(void)({ const Value t242121 = TX(13902); set(x_100124, NM(185), t242121, SITE(153693)); t242121; });
(void)({ const double t242122 = Jmax(1.5, (0.035 * num(k_100127))); set(x_100124, NM(189), Value(t242122), SITE(153694)); t242122; });
(void)({ const Value t242123 = x_100124; invoke(t242123, NM(186), SITE(153695), nullptr, uint32_t(0)); });
(void)({ const Value t242124 = P16_100132; ({ const Value t242125[] = {Value(function(w17025, "", 2, {n3_100140, x_100124, ox_100125, k_100127, y_100126}, 2))}; invoke(t242124, NM(21), SITE(153696), t242125, uint32_t(1)); }); });
(void)({ const Value t242126 = x_100124; invoke(t242126, NM(190), SITE(153697), nullptr, uint32_t(0)); });
(void)({ const Value t242127 = x_100124; invoke(t242127, NM(40), SITE(153698), nullptr, uint32_t(0)); });
return undefined;
}
// smoke 147103
Value w17090(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_100688 = c[0]; Value q2_100689 = c[1]; Value L3_100690 = c[2]; 
Value S37_100691 = ({ Value t243485; t243485 = ({ const Value t243486 = get(self, NM(543), SITE(154867)); if (t243486.none()) goto L243484; get(t243486, NM(769), SITE(154868)); }); L243484: t243485; });
if (!truthy(S37_100691)) {
return undefined;
}
Value C6_100692 = get(A3_100688, NM(2956), SITE(154869)); double wide4_100693 = (num(get(get(self, NM(167), SITE(154870)), NM(4), SITE(154871))) * 0.42);
{ double i_100694 = 0.0;
for (; ({ double t243488 = i_100694; less(Value(t243488), lengthOf(S37_100691, SITE(154872)), 0); }); (void)(i_100694 = (i_100694 + 9.0))) {
if (less(element(S37_100691, (i_100694 + 4.0)), Value(0.0), 1)) {
{
double n3_100695 = (i_100694 / 9.0); Value ty_100696 = element(S37_100691, (i_100694 + 6.0)); Value M7_100697 = element(G.SM_3876, ty_100696); double f3_100698 = ({ Value t243489 = element(S37_100691, (i_100694 + 5.0)); (num(t243489) / num(element(S37_100691, (i_100694 + 4.0)))); });
bool thick_100699 = (equal(ty_100696, Value(5.0)) && equal(get(self, NM(57), SITE(154873)), TX(2723))); bool dense_100700 = ((equal(ty_100696, Value(1.0)) || equal(ty_100696, Value(3.0))) && equal(get(self, NM(57), SITE(154874)), TX(1458)));
if (less(element(S37_100691, (i_100694 + 5.0)), Value(0.04), 0)) {
(void)({ Value t243491 = get(self, NM(553), SITE(154877)); ({ const Value t243490 = get(get(self, NM(259), SITE(154875)), NM(123), SITE(154876)); put(t243491, Value(n3_100695), t243490); t243490; }); });
}
Value r_100701 = ({ Value t243494 = element(M7_100697, 2.0); add(t243494, Value(({ double t243493 = (({ Value t243492 = element(M7_100697, 3.0); (num(t243492) - num(element(M7_100697, 2.0))); }) * std::sqrt(f3_100698)); (t243493 * num(element(S37_100691, (i_100694 + 7.0)))); }))); }); double h4_100702 = std::fabs(std::sin(num(add(Value((n3_100695 * 12.9)), element(S37_100691, (i_100694 + 8.0)))))); Value side7_100703 = ({ Value t243495 = element(get(self, NM(553), SITE(154878)), n3_100695); add(t243495, Value(((equal(ty_100696, Value(0.0)) || equal(ty_100696, Value(5.0))) ? ((truthy(double(i32(n3_100695) & i32(1.0))) ? 1.0 : (-1.0)) * ((wide4_100693 + ((h4_100702 - 0.5) * 0.3)) + ((f3_100698 * h4_100702) * 1.1))) : ((h4_100702 - 0.5) * (0.5 + (1.6 * f3_100698)))))); }); Value p_100704 = ({ const Value t243496 = self; ({ const Value t243497[] = {A3_100688, q2_100689, element(S37_100691, i_100694), side7_100703, Value(({ double t243498 = (num(r_100701) * (thick_100699 ? 1.6 : 1.1)); Jmax(t243498, num(element(S37_100691, (i_100694 + 1.0)))); }))}; invoke(t243496, NM(54), SITE(154879), t243497, uint32_t(5)); }); }); Value c2_100705 = ({ const Value t243499[] = {({ const Value t243500 = element(M7_100697, 0.0); ({ const Value t243501[] = {Value(1.0)}; invoke(t243500, NM(237), SITE(154881), t243501, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(691), SITE(154880)), undefined, t243499, uint32_t(2)); });
double near13_100706 = (!truthy(get(A3_100688, NM(3412), SITE(154886))) ? ({ double t243506 = ({ double t243503 = ({ Value t243502 = element(p_100704, 0.0); (num(t243502) - num(element(get(A3_100688, NM(957), SITE(154882)), 0.0))); }); (t243503 * num(element(get(A3_100688, NM(1735), SITE(154883)), 0.0))); }); (t243506 + ({ double t243505 = ({ Value t243504 = element(p_100704, 2.0); (num(t243504) - num(element(get(A3_100688, NM(957), SITE(154884)), 2.0))); }); (t243505 * num(element(get(A3_100688, NM(1735), SITE(154885)), 2.0))); })); }) : 9.0);
if ((near13_100706 < 0.9)) {
continue;
}
(void)({ const Value t243507 = C6_100692; ({ const Value t243508[] = {element(p_100704, 0.0), element(p_100704, 1.0), element(p_100704, 2.0), Value((num(r_100701) * (thick_100699 ? 1.9 : (dense_100700 ? 1.7 : 1.25)))), ({ const Value t243509 = L3_100690; ({ const Value t243510[] = {listed({Value(double(i32(num(c2_100705)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(c2_100705)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(c2_100705)) & i32(255.0)))})}; invoke(t243509, NM(302), SITE(154887), t243510, uint32_t(1)); }); }), Value(({ double t243514 = (((num(element(M7_100697, 6.0)) * ((thick_100699 || dense_100700) ? 0.95 : 0.55)) * Jpow((1.0 - f3_100698), 1.1)) * Jmin(1.0, (f3_100698 * 9.0))); (t243514 * ((near13_100706 < 3.0) ? ({ Value t243513 = ({ const Value t243511[] = {Value(((near13_100706 - 0.9) / 0.9))}; call(G.clamp20_4739, undefined, t243511, uint32_t(1)); }); (num(t243513) / num(({ const Value t243512[] = {Value(((near13_100706 - 0.6) / 2.4))}; call(G.clamp20_4739, undefined, t243512, uint32_t(1)); }))); }) : 1.0)); }))}; invoke(t243507, NM(867), SITE(154888), t243508, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// free 147476
Value w17129(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_100858 = c[0]; Value t_100859 = c[1]; Value r_100860 = c[2]; Value b_100861 = c[3]; Value words2_100862 = c[4]; 
return (truthy(get(self, NM(2474), SITE(155207))) ? ({ const Value t243839 = ({ Arr* t243836 = array(2); spread(t243836, ({ const Value t243837 = get(get(self, NM(1491), SITE(155202)), NM(954), SITE(155203)); truthy(t243837) ? t243837 : Value(array()); })); spread(t243836, (truthy(words2_100862) ? Value(array()) : ({ const Value t243838 = get(get(self, NM(1491), SITE(155204)), NM(3509), SITE(155205)); truthy(t243838) ? t243838 : Value(array()); }))); Value{t243836}; }); ({ const Value t243840[] = {Value(function(w17130, "", 2, {t_100859, b_100861, r_100860}, 2)), l_100858}; invoke(t243839, NM(475), SITE(155206), t243840, uint32_t(2)); }); }) : l_100858);
}
// foot 148056
Value w17172(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_101129 = c[0]; Value t_101130 = c[1]; Value w_101131 = c[2]; Value h4_101132 = c[3]; Value cab3_101133 = c[4]; Value shown3_101134 = c[5]; 
Value much2_101135 = get(G.HUD_66, NM(254), SITE(156415));
if (truthy(({ const Value t244989 = ({ const Value t244988 = ({ const Value t244987 = get(self, NM(1075), SITE(156416)); !truthy(t244987) ? t244987 : cab3_101133; }); !truthy(t244988) ? t244988 : much2_101135; }); !truthy(t244989) ? t244989 : get(G.HUD_66, NM(222), SITE(156417)); }))) {
{
Value i_101140 = get(self, NM(57), SITE(156418)); Value says_101141 = (equal(({ Value t244994; t244994 = ({ const Value t244995 = get(self, NM(2168), SITE(156421)); if (t244995.none()) goto L244993; get(t244995, NM(148), SITE(156422)); }); L244993: t244994; }), i_101140) ? get(self, NM(2168), SITE(156419)) : ({ const Value t244992 = ({ Obj* t244990 = object(2); t244990->put(NM(148), i_101140); copyInto(t244990, ({ const Value t244991[] = {i_101140}; call(G.saying_215, undefined, t244991, uint32_t(1)); })); Value{t244990}; }); set(self, NM(2168), t244992, SITE(156420)); t244992; })); Value R5_101142 = get(G.HUD_66, NM(367), SITE(156423)); Value f3_101143 = ({ const Value t244996 = self; invoke(t244996, NM(303), SITE(156424), nullptr, uint32_t(0)); }); Value run9_101144 = ({ const Value t244997[] = {get(self, NM(1075), SITE(156425)), t_101130, ({ const Value t244999 = self; Value t244998 = get(t244999, NM(557), SITE(156426)); if (!truthy(t244998)) { t244998 = construct(G.Calm_54, nullptr, uint32_t(0)); set(t244999, NM(557), t244998, SITE(156427)); } t244998; }), Value(1.0)}; call(G.raced_86, undefined, t244997, uint32_t(4)); }); Value dry6_101145 = (equal(element(({ const Value t245001 = run9_101144; ({ const Value t245002[] = {Value((-1.0))}; invoke(t245001, NM(54), SITE(156429), t245002, uint32_t(1)); }); }), 0.0), TX(4972)) ? listed({({ const Value t245000 = run9_101144; invoke(t245000, NM(229), SITE(156428), nullptr, uint32_t(0)); })}) : Value(array()));
(void)({ Value t245004 = element(run9_101144, 0.0); ({ const Value t245003 = (truthy(get(R5_101142, NM(335), SITE(156430))) ? TX(5180) : TX(2781)); put(t245004, Value(0.0), t245003); t245003; }); });
Value L3_101146 = (truthy(get(R5_101142, NM(335), SITE(156444))) ? ({ Arr* t245005 = array(4); t245005->push(listed({TX(5205), ({ Value t245006 = (truthy(get(R5_101142, NM(1425), SITE(156431))) ? TX(4877) : TX(4876)); add(t245006, get(R5_101142, NM(335), SITE(156432))); }), TX(389), (truthy(get(R5_101142, NM(1425), SITE(156434))) ? get(G.C_30, NM(32), SITE(156433)) : TX(12)), add(TX(4876), (less(lengthOf(get(R5_101142, NM(335), SITE(156436)), SITE(156437)), Value(4.0), 1) ? get(R5_101142, NM(335), SITE(156435)) : TX(5206)))})); t245005->push(listed({TX(5200), get(R5_101142, NM(161), SITE(156438)), TX(2), get(G.C_30, NM(39), SITE(156439)), TX(13952)})); spread(t245005, dry6_101145); spread(t245005, (equal(much2_101135, Value(1.0)) ? run9_101144 : Value(array()))); Value{t245005}; }) : ({ Arr* t245007 = array(3); t245007->push(element(run9_101144, 0.0)); spread(t245007, dry6_101145); spread(t245007, (truthy(get(R5_101142, NM(2388), SITE(156443))) ? listed({listed({TX(5207), get(R5_101142, NM(2388), SITE(156440)), TX(2), get(G.C_30, NM(39), SITE(156441)), get(R5_101142, NM(2388), SITE(156442))})}) : Value(array()))); Value{t245007}; }));
(void)({ const Value t245008[] = {x_101129, w_101131, Value(((num(h4_101132) - num(get(f3_101143, NM(704), SITE(156445)))) - 60.0)), h4_101132, Value(0.35)}; call(G.dusk_94, undefined, t245008, uint32_t(5)); });
if (!truthy(({ const Value t245011 = shown3_101134; !truthy(t245011) ? t245011 : ({ const Value t245009 = get(get(global(NM(5), SITE(156446)), NM(6), SITE(156447)), NM(18), SITE(156448)); ({ const Value t245010[] = {TX(2825)}; invoke(t245009, NM(2416), SITE(156449), t245010, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t245012[] = {x_101129, t_101130, Value(14.0), Value((num(w_101131) - 14.0)), Value(((num(h4_101132) - num(get(f3_101143, NM(704), SITE(156450)))) - 10.0)), says_101141, L3_101146, Value(0.0), Value(0.0), Value(0.0), shown3_101134}; call(G.footing_91, undefined, t245012, uint32_t(11)); });
if (truthy(({ const Value t245013 = get(G.HUD_66, NM(1654), SITE(156451)); !truthy(t245013) ? t245013 : Value(!truthy(shown3_101134)); }))) {
(void)({ const Value t245014[] = {x_101129, t_101130, Value(14.0), Value((num(w_101131) - 14.0)), Value(((num(h4_101132) - num(get(f3_101143, NM(704), SITE(156452)))) + 25.0)), get(self, NM(557), SITE(156453)), ({ Arr* t245015 = array(3); spread(t245015, get(says_101141, NM(474), SITE(156454))); t245015->push(TX(5179)); t245015->push(TX(2835)); Value{t245015}; })}; call(G.second_92, undefined, t245014, uint32_t(7)); });
}
}
}
return undefined;
}
}
if (truthy(({ const bool t245021 = !truthy(get(self, NM(1075), SITE(156455))); t245021 ? Value(t245021) : (truthy(cab3_101133) ? ({ const bool t245019 = !truthy(much2_101135); t245019 ? Value(t245019) : ({ const Value t245018 = shown3_101134; !truthy(t245018) ? t245018 : ({ const Value t245016 = get(get(global(NM(5), SITE(156456)), NM(6), SITE(156457)), NM(18), SITE(156458)); ({ const Value t245017[] = {TX(2825)}; invoke(t245016, NM(2416), SITE(156459), t245017, uint32_t(1)); }); }); }); }) : ({ const Value t245020 = much2_101135; truthy(t245020) ? t245020 : shown3_101134; })); }))) {
return undefined;
}
double up6_101136 = (48.0 + (34.0 * num(get(G.HUD_66, NM(1371), SITE(156460))))); Value q2_101137 = ({ const Value t245022 = x_101129; ({ const Value t245023[] = {Value(0.0), Value((num(h4_101132) - up6_101136)), Value(0.0), Value(({ double t245024 = (num(h4_101132) - 18.0); (t245024 - (16.0 * num(get(G.HUD_66, NM(1371), SITE(156461))))); }))}; invoke(t245022, NM(300), SITE(156462), t245023, uint32_t(4)); }); });
(void)({ const Value t245025 = q2_101137; ({ const Value t245026[] = {Value(0.0), TX(5191)}; invoke(t245025, NM(45), SITE(156463), t245026, uint32_t(2)); }); });
(void)({ const Value t245027 = q2_101137; ({ const Value t245028[] = {Value(1.0), TX(13953)}; invoke(t245027, NM(45), SITE(156464), t245028, uint32_t(2)); }); });
(void)({ const Value t245029 = q2_101137; set(x_101129, NM(27), t245029, SITE(156465)); t245029; });
(void)({ const Value t245030 = x_101129; ({ const Value t245031[] = {Value(0.0), Value((num(h4_101132) - up6_101136)), w_101131, Value(up6_101136)}; invoke(t245030, NM(46), SITE(156466), t245031, uint32_t(4)); }); });
Value X_101138 = add(({ const Value t245032[] = {x_101129, t_101130, Value(14.0), Value((num(h4_101132) - 9.0)), Value(less(w_101131, Value(400.0), 0)), cab3_101133}; call(G.bigSpeed_87, undefined, t245032, uint32_t(6)); }), Value(16.0));
if (truthy(shown3_101134)) {
return undefined;
}
Value M7_101139 = ({ const Value t245036 = ({ const Value t245033[] = {get(self, NM(1075), SITE(156467)), t_101130, ({ const Value t245035 = self; Value t245034 = get(t245035, NM(557), SITE(156468)); if (!truthy(t245034)) { t245034 = construct(G.Calm_54, nullptr, uint32_t(0)); set(t245035, NM(557), t245034, SITE(156469)); } t245034; })}; call(G.raced_86, undefined, t245033, uint32_t(3)); }); ({ const Value t245037[] = {Value(function(w17173, "", 1, {cab3_101133}, 2))}; invoke(t245036, NM(53), SITE(156470), t245037, uint32_t(1)); }); });
(void)({ const Value t245038 = M7_101139; ({ const Value t245039[] = {Value(function(w17174, "", 2, {x_101129, X_101138, h4_101132}, 2))}; invoke(t245038, NM(21), SITE(156471), t245039, uint32_t(1)); }); });
return undefined;
}
// function 148727
Value w17266(const Call& c) { (void)c;   const Value open11_101372 = c.fn->held_()[0];  Value __101393 = c[0]; Value g_101394 = c[1]; 
return ({ Value t245758 = add(TX(308), g_101394); f17262(t245758, add(TX(14089), add(g_101394, Value(1.0))), 0.7, Value(1.4), 0.01, TX(2), open11_101372); });
}
// again 148826
Value w17279(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t245906 = self; invoke(t245906, NM(123), SITE(157330), nullptr, uint32_t(0)); });
}
// function 150188
Value w17418(const Call& c) { (void)c;     Value e_101843 = c[0]; 
return Value(({ double t247607 = ({ double t247606 = ({ Value t247603 = ({ const Value t247599 = e_101843; ({ const Value t247600[] = {TX(1951), TX(1899), TX(14163)}; invoke(t247599, NM(54), SITE(158961), t247600, uint32_t(3)); }); }); (num(t247603) * ({ double t247602 = ({ double t247601 = (num(get(e_101843, NM(3774), SITE(158962))) * 1.6); (t247601 + (num(get(e_101843, NM(3775), SITE(158963))) * 1.8)); }); (t247602 + (0.12 * num(get(e_101843, NM(298), SITE(158964))))); })); }); (t247606 * num(({ const Value t247604 = e_101843; ({ const Value t247605[] = {Value(50.0), Value(195.0)}; invoke(t247604, NM(427), SITE(158965), t247605, uint32_t(2)); }); }))); }); (t247607 * double(less(get(e_101843, NM(209), SITE(158966)), Value(1800.0), 0))); }));
}
// function 150364
Value w17583(const Call& c) { Globals& G = *now_; (void)c;     Value e_102008 = c[0]; 
return Value(({ double t248872 = ({ Value t248870 = ({ Value t248868 = ({ Value t248866 = ({ const Value t248863[] = {e_102008, TX(2006)}; call(G.at13_4849, undefined, t248863, uint32_t(2)); }); add(t248866, ({ const Value t248864 = e_102008; ({ const Value t248865[] = {TX(7837), Value(5000.0)}; invoke(t248864, NM(2270), SITE(159556), t248865, uint32_t(2)); }); })); }); add(t248868, Value((equal(get(e_102008, NM(79), SITE(159557)), TX(36)) ? (0.4 * num(({ const Value t248867[] = {e_102008, TX(6652), TX(8158)}; call(G.at13_4849, undefined, t248867, uint32_t(3)); }))) : 0.0))); }); (num(t248870) * num(({ const Value t248869[] = {e_102008}; call(G.week_4851, undefined, t248869, uint32_t(1)); }))); }); (t248872 * num(({ const Value t248871[] = {e_102008, Value(11.0), Value(15.5)}; call(G.hours_4850, undefined, t248871, uint32_t(3)); }))); }));
}
// function 150557
Value w17713(const Call& c) { (void)c;     Value e_102146 = c[0]; 
return Value(({ Value t249582 = ({ const Value t249577 = e_102146; ({ const Value t249578[] = {TX(3419), TX(232), TX(79), TX(8402), TX(84)}; invoke(t249577, NM(54), SITE(159928), t249578, uint32_t(5)); }); }); (num(t249582) * ({ double t249581 = ({ double t249580 = ({ double t249579 = (num(get(e_102146, NM(3774), SITE(159929))) * 2.0); (t249579 + (0.5 * num(get(e_102146, NM(298), SITE(159930))))); }); (t249580 + (0.7 * num(get(e_102146, NM(3775), SITE(159931))))); }); (t249581 + (0.08 * num(get(e_102146, NM(357), SITE(159932))))); })); }));
}
// far7 150829
Value w17805(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_102299 = c[0]; 
return Value(({ double t250459 = std::fabs(({ Value t250458 = get(r_102299, NM(7), SITE(160553)); (num(t250458) - num(get(self, NM(1821), SITE(160554)))); })); (t250459 > Jmax(420.0, (num(element(element(get(r_102299, NM(565), SITE(160555)), 2.0), 1.0)) * 2.2))); }));
}
// do 150998
Value w17834(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(self, NM(252), SITE(160891)))) {
return undefined;
}
(void)({ const Value t250805 = self; ({ const Value t250806[] = {Value(9.0), Value(26.0), Value(1.0)}; invoke(t250805, NM(1098), SITE(160892), t250806, uint32_t(3)); }); });
(void)({ const Value t250807 = self; ({ const Value t250808[] = {Value(1.5), Value(0.4)}; invoke(t250807, NM(1644), SITE(160893), t250808, uint32_t(2)); }); });
return undefined;
}
// takes_ 151041
Value w17841(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_102432 = c[0]; 
return ({ const Value t250879 = get(self, NM(150), SITE(160954)); ({ const Value t250880[] = {k_102432}; invoke(t250879, NM(2892), SITE(160955), t250880, uint32_t(1)); }); });
}
// gem 151074
Value w17846(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_102455 = c[0]; 
Value t_102456 = get(self, NM(160), SITE(161021)); Value e_102457 = get(self, NM(252), SITE(161022));
if (truthy(({ const Value t250946 = ({ const bool t250945 = less(get(self, NM(557), SITE(161023)), Value(1.0), 0); t250945 ? Value(t250945) : get(o_102455, NM(2393), SITE(161024)); }); truthy(t250946) ? t250946 : get(e_102457, NM(487), SITE(161025)); }))) {
{
(void)({ const Value t250947 = null; set(self, NM(3783), t250947, SITE(161026)); t250947; });
return undefined;
}
}
if (equal(get(self, NM(3783), SITE(161027)), null)) {
(void)({ const Value t250951 = ({ Value t250950 = add(add(t_102456, Value(Jmax(0.0, (num(add(({ const Value t250948 = get(self, NM(3805), SITE(161028)); !t250948.none() ? t250948 : Value((-1000000000.0)); }), Value(420.0))) - num(t_102456))))), Value(280.0)); add(t250950, Value((300.0 * num(({ const Value t250949 = self; invoke(t250949, NM(1308), SITE(161029), nullptr, uint32_t(0)); }))))); }); set(self, NM(3783), t250951, SITE(161030)); t250951; });
}
if (less(t_102456, get(self, NM(3783), SITE(161031)), 0)) {
return undefined;
}
Value W9_102458 = Value(array());
Value sum5_102459 = Value(0.0);
for (Keys t250952(G.VOX_4875); t250952.next();) { Value v_102461 = t250952.now();
if (truthy(({ const Value t250956 = get(element(element(G.VOX_4875, v_102461), 7.0), NM(3795), SITE(161032)); !truthy(t250956) ? t250956 : Value(((num(t_102456) - num(({ const Value t250955 = ({ const Value t250953 = get(self, NM(12), SITE(161033)); ({ const Value t250954[] = {v_102461}; invoke(t250953, NM(203), SITE(161034), t250954, uint32_t(1)); }); }); !t250955.none() ? t250955 : Value((-1000000000.0)); }))) > 1500.0)); }))) {
{
Value w_102462 = ({ const Value t250957 = self; ({ const Value t250958[] = {v_102461}; invoke(t250957, NM(1971), SITE(161035), t250958, uint32_t(1)); }); });
if (less(w_102462, Value(0.1), 1)) {
{
(void)({ const Value t250959 = W9_102458; ({ const Value t250960[] = {listed({v_102461, w_102462})}; invoke(t250959, NM(2), SITE(161036), t250960, uint32_t(1)); }); });
(void)(sum5_102459 = add(sum5_102459, w_102462));
}
}
}
}
}
(void)({ const Value t250962 = add(t_102456, Value((truthy(lengthOf(W9_102458, SITE(161038))) ? (420.0 + (480.0 * num(({ const Value t250961 = self; invoke(t250961, NM(1308), SITE(161037), nullptr, uint32_t(0)); })))) : 45.0))); set(self, NM(3783), t250962, SITE(161039)); t250962; });
if (!truthy(lengthOf(W9_102458, SITE(161040)))) {
return undefined;
}
double q2_102460 = ({ Value t250964 = ({ const Value t250963 = self; invoke(t250963, NM(1308), SITE(161041), nullptr, uint32_t(0)); }); (num(t250964) * num(sum5_102459)); });
for (Walk t250965(W9_102458); t250965.next();) { const Value t250966 = listOf(t250965.now()); Value v_102463 = element(t250966, 0.0); Value w_102464 = element(t250966, 1.0);
if (((q2_102460 = (q2_102460 - num(w_102464))) <= 0.0)) {
{
(void)({ const Value t250967 = get(self, NM(12), SITE(161042)); ({ const Value t250968[] = {v_102463, t_102456}; invoke(t250967, NM(206), SITE(161043), t250968, uint32_t(2)); }); });
(void)({ const Value t250969 = t_102456; set(self, NM(3805), t250969, SITE(161044)); t250969; });
(void)({ const Value t250970 = self; ({ const Value t250971[] = {v_102463, Value(1.0)}; invoke(t250970, NM(17), SITE(161045), t250971, uint32_t(2)); }); });
(void)({ Value t250973; t250973 = ({ const Value t250974 = self; const Value t250975 = get(t250974, NM(1995), SITE(161046)); if (t250975.none()) goto L250972; ({ const Value t250976[] = {made(SHAPE(2377), {t_102456, v_102463})}; call(t250975, t250974, t250976, uint32_t(1)); }); }); L250972: t250973; });
break;
}
}
}
return undefined;
}
// bedOn 152154
static Sleeper g17953(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value k_102891 = c[0]; 
Value id_102892 = k_102891; Value c2_102893 = get(self, NM(2072), SITE(162652)); Value b_102894 = ({ Value t252610 = get(self, NM(321), SITE(162654)); Value t252611 = k_102891; ({ const Value t252609 = made(SHAPE(2418), {k_102891, get(self, NM(160), SITE(162653))}); put(t252610, t252611, t252609); t252609; }); }); Value dr_102895 = ({ Value t252613; t252613 = ({ const Value t252615 = ({ Value t252614 = get(self, NM(1448), SITE(162655)); element(t252614, k_102891); }); if (t252615.none()) goto L252612; get(t252615, NM(253), SITE(162656)); }); L252612: t252613; });
if (truthy(dr_102895)) {
(void)(k_102891 = (equal(get(dr_102895, NM(87), SITE(162658)), TX(3866)) ? null : get(dr_102895, NM(87), SITE(162657))));
} else {
if (!truthy(({ Value t252616 = get(self, NM(3688), SITE(162659)); element(t252616, k_102891); }))) {
(void)(k_102891 = element(({ const Value t252617 = self; ({ const Value t252618[] = {k_102891}; invoke(t252617, NM(2892), SITE(162660), t252618, uint32_t(1)); }); }), 0.0));
}
}
Value tune_102896 = (equal(({ Value t252624; t252624 = ({ const Value t252625 = dr_102895; if (t252625.none()) goto L252623; get(t252625, NM(87), SITE(162665)); }); L252623: t252624; }), TX(3866)) ? ({ const Value t252621 = ({ const Value t252619 = global(NM(51), SITE(162661)); ({ const Value t252620[] = {get(self, NM(3817), SITE(162662))}; invoke(t252619, NM(474), SITE(162663), t252620, uint32_t(1)); }); }); ({ const Value t252622[] = {Value(function(w17954, "", 1, {self}, 2))}; invoke(t252621, NM(53), SITE(162664), t252622, uint32_t(1)); }); }) : null); Value m3_102897 = (truthy(tune_102896) ? made(SHAPE(2419), {listed({Value(1.0), Value(80.0)})}) : ({ Value t252626 = get(self, NM(3688), SITE(162666)); element(t252626, k_102891); }));
if (truthy(({ const bool t252628 = !truthy(m3_102897); t252628 ? Value(t252628) : ({ const Value t252627 = tune_102896; !truthy(t252627) ? t252627 : Value(!truthy(lengthOf(tune_102896, SITE(162667)))); }); }))) {
{
(void)({ const Value t252629 = add(get(self, NM(160), SITE(162668)), Value(60.0)); set(b_102894, NM(1597), t252629, SITE(162669)); t252629; });
co_return undefined;
}
}
Value buf2_102898 = (co_await Wait{({ const Value t252630 = self; ({ const Value t252631[] = {(truthy(tune_102896) ? add(TX(14266), element(tune_102896, ({ double t252632 = std::fabs(Jround(num(get(dr_102895, NM(7), SITE(162670))))); Jmod(t252632, num(lengthOf(tune_102896, SITE(162671)))); }))) : k_102891)}; invoke(t252630, NM(3758), SITE(162672), t252631, uint32_t(1)); }); })});
(void)({ id_102892; undefined; });
if (truthy(({ const Value t252633 = get(b_102894, NM(2212), SITE(162673)); truthy(t252633) ? t252633 : Value(!equal(c2_102893, get(self, NM(2072), SITE(162674)))); }))) {
co_return undefined;
}
if (!truthy(buf2_102898)) {
{
(void)({ const Value t252634 = add(get(self, NM(160), SITE(162675)), Value(20.0)); set(b_102894, NM(1597), t252634, SITE(162676)); t252634; });
co_return undefined;
}
}
if (truthy(({ const Value t252637 = dr_102895; truthy(t252637) ? t252637 : ({ const Value t252635 = get(get(self, NM(3821), SITE(162677)), NM(3779), SITE(162678)); ({ const Value t252636[] = {Value(function(w17955, "", 1, {b_102894}, 2))}; invoke(t252635, NM(56), SITE(162679), t252636, uint32_t(1)); }); }); }))) {
co_return ({ const Value t252638 = self; ({ const Value t252639[] = {b_102894, buf2_102898, ({ const Value t252640 = get(m3_102897, NM(1082), SITE(162680)); truthy(t252640) ? t252640 : listed({Value(0.02), Value((num(get(buf2_102898, NM(3763), SITE(162681))) - 0.02))}); }), dr_102895}; invoke(t252638, NM(331), SITE(162682), t252639, uint32_t(4)); }); });
}
Value s2_102899 = ({ const Value t252641 = c2_102893; invoke(t252641, NM(3759), SITE(162683), nullptr, uint32_t(0)); }); Value g_102900 = ({ const Value t252642 = c2_102893; invoke(t252642, NM(3754), SITE(162684), nullptr, uint32_t(0)); }); const Value t252643 = listOf(get(m3_102897, NM(1082), SITE(162685))); Value i_102901 = element(t252643, 0.0); Value o_102902 = element(t252643, 1.0);
(void)({ const Value t252644 = buf2_102898; set(s2_102899, NM(1697), t252644, SITE(162686)); t252644; });
(void)({ const bool t252645 = true; set(s2_102899, NM(1082), Value(t252645), SITE(162687)); t252645; });
(void)({ const Value t252646 = i_102901; set(s2_102899, NM(3768), t252646, SITE(162688)); t252646; });
(void)({ const Value t252647 = o_102902; set(s2_102899, NM(3769), t252647, SITE(162689)); t252647; });
(void)({ const double t252648 = 0.0; set(get(g_102900, NM(793), SITE(162690)), NM(532), Value(t252648), SITE(162691)); t252648; });
Value end_102903 = s2_102899;
if (truthy(get(self, NM(1064), SITE(162692)))) {
{
(void)(end_102903 = ({ const Value t252649 = c2_102893; invoke(t252649, NM(3755), SITE(162693), nullptr, uint32_t(0)); }));
(void)({ const Value t252650 = TX(14159); set(end_102903, NM(128), t252650, SITE(162694)); t252650; });
(void)({ const double t252651 = 420.0; set(get(end_102903, NM(3756), SITE(162695)), NM(532), Value(t252651), SITE(162696)); t252651; });
(void)({ const Value t252652 = s2_102899; ({ const Value t252653[] = {end_102903}; invoke(t252652, NM(3746), SITE(162697), t252653, uint32_t(1)); }); });
}
}
(void)({ const Value t252654 = end_102903; ({ const Value t252655[] = {g_102900}; invoke(t252654, NM(3746), SITE(162698), t252655, uint32_t(1)); }); });
(void)({ const Value t252656 = g_102900; ({ const Value t252657[] = {get(self, NM(2232), SITE(162699))}; invoke(t252656, NM(3746), SITE(162700), t252657, uint32_t(1)); }); });
(void)({ const Value t252658 = Value(function(w17956, "", 0, {g_102900, s2_102899}, 2)); set(s2_102899, NM(3766), t252658, SITE(162701)); t252658; });
(void)({ const Value t252659 = s2_102899; ({ const Value t252660[] = {Value(0.0), add(i_102901, Value(({ Value t252662 = ({ const Value t252661 = self; invoke(t252661, NM(1308), SITE(162702), nullptr, uint32_t(0)); }); (num(t252662) * (num(o_102902) - num(i_102901))); })))}; invoke(t252659, NM(1077), SITE(162703), t252660, uint32_t(2)); }); });
(void)({ const Value t252663 = s2_102899; set(b_102894, NM(996), t252663, SITE(162704)); t252663; });
(void)({ const Value t252664 = g_102900; set(b_102894, NM(793), t252664, SITE(162705)); t252664; });
co_return undefined;
}
Value w17953(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17953(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// names 152670
Value w18010(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((equal(get(get(self, NM(206), SITE(163313)), NM(700), SITE(163314)), Value(1.0)) || !truthy(lengthOf(get(self, NM(1124), SITE(163315)), SITE(163316))))) {
return listed({TX(1867)});
}
if (!truthy(get(self, NM(3869), SITE(163317)))) {
{
double n3_103127 = ({ Value t253324 = ({ const Value t253321 = self; invoke(t253321, NM(1308), SITE(163318), nullptr, uint32_t(0)); }); (num(t253324) * num(({ const Value t253322 = get(self, NM(1124), SITE(163319)); ({ const Value t253323[] = {Value(function(w18011, "", 2, {}, 2)), Value(0.0)}; invoke(t253322, NM(475), SITE(163320), t253323, uint32_t(2)); }); }))); }); double k_103128 = 0.0;
while ((({ double t253325 = k_103128; (t253325 < (num(lengthOf(get(self, NM(1124), SITE(163321)), SITE(163322))) - 1.0)); }) && ((n3_103127 = ({ double t253327 = n3_103127; (t253327 - num(element(({ Value t253326 = get(self, NM(1124), SITE(163323)); element(t253326, k_103128); }), 1.0))); })) > 0.0))) {
(k_103128 = (k_103128 + 1.0));
}
(void)({ const Value t253329 = element(({ Value t253328 = get(self, NM(1124), SITE(163324)); element(t253328, k_103128); }), 0.0); set(self, NM(3869), t253329, SITE(163325)); t253329; });
}
}
return listed({TX(1867), get(self, NM(3869), SITE(163326))});
}
// function 152933
Value w18081(const Call& c) { (void)c;     Value c2_103322 = c[0]; 
return get(c2_103322, NM(2605), SITE(163750));
}
// rings 154344
Value w18194(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(({ const bool t255813 = !equal(get(self, NM(1208), SITE(165345)), Value(false)); !t255813 ? Value(t255813) : get(self, NM(3884), SITE(165346)); })) ? listed({Value(1.0), Value(2.8), Value(40.0), Value(3.6)}) : listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}));
}
// wires 154402
Value w18213(const Call& c) { (void)c;      
return null;
}
// X 154575
Value f18236(Value q2_104109, Value box10_104084, Value s2_104088, double m3_104091) { 
return ({ Value t256413 = ({ Value t256412 = get(box10_104084, NM(7), SITE(165878)); add(t256412, Value((num(get(box10_104084, NM(4), SITE(165879))) * 0.36))); }); add(t256413, Value(((num(q2_104109) - num(s2_104088)) * m3_104091))); });
}
Value w18236(const Call& c) { (void)c; const Value box10_104084 = c.fn->held_()[0]; const Value s2_104088 = c.fn->held_()[1]; const double m3_104091 = num(c.fn->held_()[2]); return Value(f18236(c[0], box10_104084, s2_104088, m3_104091)); }
// bayOf 155133
Value w18312(const Call& c) { Globals& G = *now_; (void)c;     Value land2_104565 = c[0]; Value i_104566 = c[1]; 
if (!equal(get(i_104566, NM(57), SITE(166485)), TX(41))) {
return Value(0.0);
}
const Value t257169 = listOf(({ const Value t257168[] = {land2_104565, i_104566}; call(G.reachOf_675, undefined, t257168, uint32_t(2)); })); Value a2_104567 = element(t257169, 0.0); Value b_104568 = element(t257169, 1.0);
double x_104569 = 1000000000.0;
{ double q2_104570 = 0.0;
for (; ({ double t257171 = q2_104570; less(Value(t257171), get(G.STOP_832, NM(1025), SITE(166486)), 0); }); (q2_104570 = (q2_104570 + 1.0))) {
{
double e_104571 = ({ Value t257173 = ({ const Value t257172[] = {i_104566, Value(q2_104570)}; call(G.dockAt_838, undefined, t257172, uint32_t(2)); }); (num(t257173) - num(get(i_104566, NM(78), SITE(166487)))); });
if (((less(Value(e_104571), a2_104567, 3) && less(Value(e_104571), b_104568, 2)) && (std::fabs(e_104571) < std::fabs(x_104569)))) {
(void)(x_104569 = e_104571);
}
}
} }
return Value(((x_104569 < 100000000.0) ? x_104569 : 0.0));
}
// function 156676
Value w18453(const Call& c) { (void)c;   const Value x_105061 = c.fn->held_()[0]; const Value X_105215 = c.fn->held_()[1]; const Value Y_105216 = c.fn->held_()[2];  const Value t259754 = listOf(c[0]); Value a2_105217 = element(t259754, 0.0); Value b_105218 = element(t259754, 1.0); Value k_105219 = c[1]; 
return (truthy(k_105219) ? ({ const Value t259755 = x_105061; ({ const Value t259756[] = {add(X_105215, a2_105217), add(Y_105216, b_105218)}; invoke(t259755, NM(192), SITE(169581), t259756, uint32_t(2)); }); }) : ({ const Value t259757 = x_105061; ({ const Value t259758[] = {add(X_105215, a2_105217), add(Y_105216, b_105218)}; invoke(t259757, NM(193), SITE(169582), t259758, uint32_t(2)); }); }));
}
// function 156889
Value w18484(const Call& c) { (void)c;     Value q2_105317 = c[0]; 
return listed({element(q2_105317, 0.0), element(q2_105317, 1.0), element(q2_105317, 3.0), element(q2_105317, 4.0)});
}
// run9 157805
Value f18565(Value y02_105715, Value y12_105716, Value l_105717, Value x_105706) { 
Value g_105718 = ({ const Value t260845 = x_105706; ({ const Value t260846[] = {Value(0.0), y02_105715, Value(0.0), y12_105716}; invoke(t260845, NM(300), SITE(170520), t260846, uint32_t(4)); }); });
for (Walk t260847(l_105717); t260847.next();) { const Value t260848 = listOf(t260847.now()); Value a2_105719 = element(t260848, 0.0); Value c2_105720 = element(t260848, 1.0);
(void)({ const Value t260849 = g_105718; ({ const Value t260850[] = {a2_105719, c2_105720}; invoke(t260849, NM(45), SITE(170521), t260850, uint32_t(2)); }); });
}
return g_105718;
}
// then 158957
Value w18662(const Call& c) { (void)c;     Value x_105908 = c[0]; Value k_105909 = c[1]; 
return (equal(k_105909, TX(3315)) ? listed({listed({TX(3254), TX(14732), TX(14635)})}) : listed({listed({TX(3254), TX(14733), TX(14734)})}));
}
// function 159730
Value w18898(const Call& c) { (void)c;     Value x_106133 = c[0]; 
return Value((less(get(x_106133, NM(153), SITE(171299)), Value(3.0), 1) && less(get(x_106133, NM(153), SITE(171300)), Value(9.0), 0)));
}
// known3 160244
Value w18965(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106251 = c[0]; Value d_106252 = c[1]; 
(void)({ const Value t261686 = ({ const Value t261685[] = {add(get(s2_106251, NM(65), SITE(171387)), d_106252), Value(0.0), Value(100.0)}; call(G.clamp31_5074, undefined, t261685, uint32_t(3)); }); set(s2_106251, NM(65), t261686, SITE(171388)); t261686; });
return undefined;
}
// function 160331
Value w18992(const Call& c) { (void)c;     Value l_106310 = c[0]; 
return get(l_106310, NM(2132), SITE(171467));
}
// function 160350
Value w19001(const Call& c) { (void)c;   const Value ground5_106330 = c.fn->held_()[0];  Value q2_106336 = c[0]; 
return Value(equal(({ const Value t261837 = get(q2_106336, NM(271), SITE(171500)); truthy(t261837) ? t261837 : TX(2); }), ground5_106330));
}
// fuelPrice 160508
Value w19046(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106411 = c[0]; Value land2_106412 = c[1]; 
Value d_106413 = ({ Value t261987 = ({ const Value t261981[] = {s2_106411}; call(G.stamp2_5192, undefined, t261981, uint32_t(1)); }); add(t261987, Value((num(({ const Value t261984 = ({ const Value t261982 = global(NM(51), SITE(171602)); ({ const Value t261983[] = {G.LAND2_5223}; invoke(t261982, NM(474), SITE(171603), t261983, uint32_t(1)); }); }); ({ const Value t261985[] = {({ const Value t261986[] = {land2_106412}; call(G.landOf3_5225, undefined, t261986, uint32_t(1)); })}; invoke(t261984, NM(388), SITE(171604), t261985, uint32_t(1)); }); })) * 7.0))); });
return ({ const Value t261988[] = {Value(({ Value t261992 = get(({ Value t261990 = G.LAND2_5223; element(t261990, ({ const Value t261989[] = {land2_106412}; call(G.landOf3_5225, undefined, t261989, uint32_t(1)); })); }), NM(473), SITE(171605)); (num(t261992) * ({ double t261991 = (1.0 + (0.05 * std::sin((num(d_106413) * 0.9)))); (t261991 + (0.03 * std::sin((num(d_106413) * 2.7)))); })); }))}; call(G.r2_5075, undefined, t261988, uint32_t(1)); });
}
// text 160906
Value w19116(const Call& c) { (void)c;      
return TX(15641);
}
// title 160908
Value w19122(const Call& c) { (void)c;      
return TX(15644);
}
// function 161095
Value w19191(const Call& c) { (void)c;   const Value l_106571 = c.fn->held_()[0];  Value x_106580 = c[0]; 
return Value(!equal(x_106580, l_106571));
}
// rent 161694
Value w19253(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106771 = c[0]; Value k_106772 = c[1]; Value cover3_106773 = c[2]; 
(void)({ const Value t263238[] = {s2_106771}; call(G.free2_5266, undefined, t263238, uint32_t(1)); });
Value h4_106774 = ({ Value t263239 = get(s2_106771, NM(2112), SITE(172535)); element(t263239, num(k_106772)); });
(void)({ const Value t263240[] = {({ const Value t263242 = ({ const Value t263241 = h4_106774; !truthy(t263241) ? t263241 : Value(!truthy(get(s2_106771, NM(2107), SITE(172536)))); }); !truthy(t263242) ? t263242 : Value(!truthy(get(s2_106771, NM(2106), SITE(172537)))); }), TX(15713)}; call(G.need2_5265, undefined, t263240, uint32_t(2)); });
Value p_106775 = ({ Value t263244 = get(h4_106774, NM(298), SITE(172538)); add(t263244, (truthy(num(cover3_106773)) ? ({ const Value t263243[] = {Value((num(get(h4_106774, NM(298), SITE(172539))) * 0.45))}; call(G.round52_5079, undefined, t263243, uint32_t(1)); }) : Value(0.0))); }); double dep_106776 = (truthy(({ const Value t263246 = get(h4_106774, NM(148), SITE(172540)); !truthy(t263246) ? t263246 : Value(less(get(({ Value t263245 = G.CARS4_5089; element(t263245, get(h4_106774, NM(148), SITE(172541))); }), NM(2096), SITE(172542)), Value(60000.0), 1)); })) ? 2500.0 : 0.0);
(void)({ const Value t263247[] = {s2_106771, add(p_106775, Value(dep_106776))}; call(G.cash_5268, undefined, t263247, uint32_t(2)); });
(void)({ const Value t263248[] = {Value(((!truthy(get(get(s2_106771, NM(2008), SITE(172543)), NM(4017), SITE(172544))) || ({ Value t263250 = get(get(s2_106771, NM(2008), SITE(172545)), NM(4017), SITE(172546)); less(t263250, ({ const Value t263249[] = {s2_106771}; call(G.stamp2_5192, undefined, t263249, uint32_t(1)); }), 2); })) || less(get(({ Value t263251 = G.CARS4_5089; element(t263251, get(h4_106774, NM(148), SITE(172547))); }), NM(2096), SITE(172548)), Value(20000.0), 0))), TX(15844)}; call(G.need2_5265, undefined, t263248, uint32_t(2)); });
(void)f5339(s2_106771, Value((-num(p_106775))), TX(3375));
Value car3_106777 = f5341(s2_106771, get(h4_106774, NM(148), SITE(172549)), Value(0.12));
(void)({ const Value t263252 = Value(array()); set(car3_106777, NM(1994), t263252, SITE(172550)); t263252; });
(void)({ const Value t263254 = made(SHAPE(796), {get(({ Value t263253 = G.CARS4_5089; element(t263253, get(h4_106774, NM(148), SITE(172551))); }), NM(133), SITE(172552)), Value(90.0)}); set(car3_106777, NM(1757), t263254, SITE(172553)); t263254; });
(void)({ const Value t263255 = made(SHAPE(800), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_106777, NM(2128), t263255, SITE(172554)); t263255; });
(void)({ const bool t263256 = true; set(car3_106777, NM(2032), Value(t263256), SITE(172555)); t263256; });
(void)({ const Value t263258 = (truthy(num(cover3_106773)) ? ({ const Value t263257[] = {Value((num(get(h4_106774, NM(2108), SITE(172556))) * 0.3))}; call(G.round52_5079, undefined, t263257, uint32_t(1)); }) : get(h4_106774, NM(2108), SITE(172557))); set(car3_106777, NM(2108), t263258, SITE(172558)); t263258; });
(void)({ const Value t263259 = car3_106777; set(s2_106771, NM(2107), t263259, SITE(172559)); t263259; });
(void)({ const Value t263260 = Value(array()); set(s2_106771, NM(2112), t263260, SITE(172560)); t263260; });
return undefined;
}
// function 163151
Value w19463(const Call& c) { Globals& G = *now_; (void)c;   Box* i_107202 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_107203 = c.fn->held_()[1]; const Value s2_107201 = c.fn->held_()[2];  Value q2_107208 = c[0]; Value n3_107209 = c[1]; 
return ({ const Value t264856[] = {get(q2_107208, NM(153), SITE(174136)), listed({TX(16283), i_107202->v, n3_107209}), made(SHAPE(2622), {p_107203, n3_107209, (less(p_107203, get(s2_107201, NM(1968), SITE(174139)), 1) ? TX(3286) : (less(lengthOf(get(s2_107201, NM(1434), SITE(174137)), SITE(174138)), Value(3.0), 1) ? TX(16290) : TX(2)))})}; call(G.ch_5335, undefined, t264856, uint32_t(3)); });
}
// function 164166
Value w19605(const Call& c) { (void)c;   const Value c2_107510 = c.fn->held_()[0];  Value p_107511 = c[0]; 
return ({ const Value t265774 = p_107511; ({ const Value t265775[] = {Value(0.0), Value(0.0), Value(function(w19606, "", 1, {c2_107510}, 2)), Value(0.0), Value(0.9)}; invoke(t265774, NM(463), SITE(175262), t265775, uint32_t(5)); }); });
}
// heightFor 164843
Value w19735(const Call& c) { (void)c;     Value G17_107791 = c[0]; 
return Value((equal(get(G17_107791, NM(57), SITE(175929)), TX(1632)) ? 0.0 : 0.36));
}
// function 165122
Value w19757(const Call& c) { Globals& G = *now_; (void)c;     Value p2_107859 = c[0]; 
return ({ const Value t266659[] = {p2_107859}; call(G.star2_5447, undefined, t266659, uint32_t(1)); });
}
// function 165904
Value w19858(const Call& c) { (void)c;     Value p2_108149 = c[0]; 
(void)({ const Value t267346 = p2_108149; ({ const Value t267347[] = {Value((-0.03)), Value((-0.02)), Value(0.06), Value(0.04), TX(4309)}; invoke(t267346, NM(165), SITE(176548), t267347, uint32_t(5)); }); });
(void)({ const Value t267348 = p2_108149; ({ const Value t267349[] = {Value(0.0), Value(0.0), Value(0.06), Value(1.0), Value(5.3), TX(16492), Value(0.014)}; invoke(t267348, NM(202), SITE(176549), t267349, uint32_t(7)); }); });
(void)({ const Value t267350 = p2_108149; ({ const Value t267351[] = {Value(0.04), Value((-0.012)), Value(0.08), Value(0.024), TX(16492)}; invoke(t267350, NM(165), SITE(176550), t267351, uint32_t(5)); }); });
return undefined;
}
// DIM 166016
Value w19898(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM3_5520;
}
// homeOf 166029
Value w19911(const Call& c) { Globals& G = *now_; (void)c;      
return G.homeOf_5523;
}
// function 166440
Value w19951(const Call& c) { (void)c;     Value c2_108252 = c[0]; 
return ({ const Value t267649 = c2_108252; ({ const Value t267650[] = {TX(4170), Value(function(w19952, "", 1, {c2_108252}, 2))}; invoke(t267649, NM(2288), SITE(176781), t267650, uint32_t(2)); }); });
}
// rng5 166582
Value w19979(const Call& c) { (void)c;     Box* s2_108343 = box(c[0]); 
return Value(function(w19980, "", 0, {Value(reinterpret_cast<uint64_t>(s2_108343), 0)}, 2));
}
// function 167225
Value w20042(const Call& c) { (void)c;   const double u_108493 = num(c.fn->held_()[0]);  Value p2_108497 = c[0]; 
(void)({ const Value t268375 = p2_108497; ({ const Value t268376[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.06), Value(0.1)}), listed({Value((-0.06)), Value(0.1)})}), TX(4354)}; invoke(t268375, NM(259), SITE(177307), t268376, uint32_t(2)); }); });
(void)({ const Value t268377 = p2_108497; ({ const Value t268378[] = {TX(16748), Value(0.0), Value(0.03), Value(0.03), TX(4152)}; invoke(t268377, NM(160), SITE(177308), t268378, uint32_t(5)); }); });
if ((u_108493 < 0.15)) {
(void)({ const Value t268379 = p2_108497; ({ const Value t268380[] = {Value(0.0), Value(0.1), Value((0.02 + (u_108493 * 0.2))), Value(0.0), Value(M_PI), TX(16749), Value(0.005)}; invoke(t268379, NM(202), SITE(177309), t268380, uint32_t(7)); }); });
}
return undefined;
}
// function 167535
Value w20109(const Call& c) { (void)c;      
return Value(1.0);
}
// function 167856
Value w20154(const Call& c) { (void)c;     Value p2_108764 = c[0]; 
return ({ const Value t269220 = p2_108764; ({ const Value t269221[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(0.0)}), listed({Value(0.012), Value(0.02)})}), TX(4536), Value(0.0)}; invoke(t269220, NM(259), SITE(177874), t269221, uint32_t(3)); }); });
}
// close2 168673
Value w20246(const Call& c) { (void)c;     Value G17_109029 = c[0]; 
return Value(({ double t269801 = (Jmax(3.9, num(get(G17_109029, NM(59), SITE(178201)))) + 4.5); (t269801 / (({ Value t269800 = get(G17_109029, NM(59), SITE(178202)); Jmax(num(t269800), (num(get(G17_109029, NM(460), SITE(178203))) * 1.72)); }) + 1.75)); }));
}
// long2 169586
Value w20285(const Call& c) { (void)c;     Value w_109138 = restArgs(c, 0); 
return ({ const Value t269929 = global(NM(14), SITE(178299)); ({ Arr* t269930 = array(1); spread(t269930, ({ const Value t269931 = w_109138; ({ const Value t269932[] = {Value(function(w20286, "", 1, {}, 2))}; invoke(t269931, NM(16), SITE(178300), t269932, uint32_t(1)); }); })); const Value t269930r = invoke(t269929, NM(256), SITE(178301), t269930->a, uint32_t(t269930->n)); keep(t269930); t269930r; }); });
}
// at 169618
Value w20295(const Call& c) { (void)c;   const Value w_109158 = c.fn->held_()[0]; const double way3_109157 = num(c.fn->held_()[1]); const Value t1_109159 = c.fn->held_()[2]; const Value P16_109156 = c.fn->held_()[3]; const Value c2_109155 = c.fn->held_()[4];  Value t_109160 = c[0]; 
Value m3_109161 = ({ const Value t269988 = w_109158; ({ const Value t269989[] = {t_109160}; invoke(t269988, NM(54), SITE(178342), t269989, uint32_t(1)); }); }); bool got_109162 = ((way3_109157 == 0.0) ? less(t_109160, add(t1_109159, Value(4.4)), 1) : ((way3_109157 == 1.0) ? less(t_109160, ({ Value t269991 = add(t1_109159, Value(5.4)); add(t269991, Value((({ Value t269990 = add(get(P16_109156, NM(165), SITE(178343)), Value(0.52)); (num(t269990) - num(get(P16_109156, NM(481), SITE(178344)))); }) / 1.15))); }), 1) : less(t_109160, ({ Value t269993 = add(t1_109159, Value(4.0)); add(t269993, Value((({ double t269992 = (num(get(P16_109156, NM(167), SITE(178345))) - 0.4); (t269992 - num(get(P16_109156, NM(481), SITE(178346)))); }) / 1.15))); }), 1)));
if (got_109162) {
(void)({ const Value t269994 = TX(1474); set(m3_109161, NM(58), t269994, SITE(178347)); t269994; });
}
return made(SHAPE(2661), {m3_109161, ({ Obj* t269995 = object(3); t269995->put(NM(4040), Value(((way3_109157 == 1.0) && less(t_109160, Value(5.0), 1)))); t269995->put(NM(4042), Value((((way3_109157 == 1.0) && less(t_109160, add(t1_109159, Value(5.0)), 1)) && less(t_109160, add(t1_109159, Value(12.0)), 0)))); copyInto(t269995, (((way3_109157 == 1.0) && !got_109162) ? made(SHAPE(882), {TX(858)}) : Value(0.0))); Value{t269995}; }), (((way3_109157 == 2.0) && !got_109162) ? listed({Value(function(w20296, "", 1, {P16_109156, c2_109155}, 2))}) : Value(array()))});
}
// at 169643
Value w20301(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_109178 = c.fn->held_()[0]; const Value w_109177 = c.fn->held_()[1]; const double a2_109175 = num(c.fn->held_()[2]); const Value t2_109181 = c.fn->held_()[3]; const Value t1_109180 = c.fn->held_()[4]; const Value t3_109182 = c.fn->held_()[5]; const Value b_109176 = c.fn->held_()[6]; const Value P16_109173 = c.fn->held_()[7];  Value t_109183 = c[0]; 
if (less(t_109183, t0_109178, 0)) {
return made(SHAPE(2670), {({ const Value t270037 = w_109177; ({ const Value t270038[] = {t_109183}; invoke(t270037, NM(54), SITE(178385), t270038, uint32_t(1)); }); }), listed({Value(function(w20302, "", 1, {Value(a2_109175)}, 2))})});
}
Value u_109184 = (less(t_109183, t2_109181, 0) ? ({ const Value t270039[] = {t_109183, t0_109178, t1_109180}; call(G.S23_5647, undefined, t270039, uint32_t(3)); }) : Value((1.0 - num(({ const Value t270040[] = {t_109183, t2_109181, t3_109182}; call(G.S23_5647, undefined, t270040, uint32_t(3)); }))))); Value x_109185 = ({ const Value t270041[] = {Value((a2_109175 - 0.2)), b_109176, u_109184}; call(G.mix28_5644, undefined, t270041, uint32_t(3)); }); bool up6_109186 = less(t_109183, add(t3_109182, Value(0.8)), 1);
if (up6_109186) {
return made(SHAPE(2670), {({ double t270042 = ((num(t_109183) - num(t3_109182)) - 0.8); f5680(Value(t270042), TX(2971), listed({listed({Value(0.0), Value((a2_109175 - 0.3)), TX(88), made(SHAPE(231), {Value((-1.0))})}), listed({Value((std::fabs(((a2_109175 - 0.3) - num(get(P16_109173, NM(481), SITE(178386))))) / 1.15)), get(P16_109173, NM(481), SITE(178387)), TX(88), made(SHAPE(231), {Value(1.0)})})}), undefined); }), listed({Value(function(w20304, "", 1, {Value(a2_109175)}, 2))})});
}
return made(SHAPE(2706), {made(SHAPE(2707), {TX(2971), Value((num(x_109185) - 0.15)), Value(0.0), TX(16482), t_109183, Value((-1.0)), Value(1.0), TX(7015)}), listed({Value(function(w20306, "", 1, {x_109185}, 2))})});
}
// layer 171067
Value f20553(Value n3_109873, Value a2_109852, Value live3_109862, Value run9_109841, bool marta_109851, Value c2_109863) { 
if (!truthy(get(a2_109852, NM(2069), SITE(180630)))) {
{
for (Keys t272462(live3_109862); t272462.next();) { Value id_109874 = t272462.now();
if ((equal(element(element(live3_109862, id_109874), 0.0), n3_109873) && !truthy(({ const Value t272464 = ({ const Value t272463 = run9_109841; !truthy(t272463) ? t272463 : Value(marta_109851); }); !truthy(t272464) ? t272464 : Value(equal(id_109874, TX(16986))); })))) {
(void)({ const Value t272465 = element(live3_109862, id_109874); const Value t272466 = element(t272465, Value(1.0)); ({ const Value t272467[] = {c2_109863}; call(t272466, t272465, t272467, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// extras 171260
Value w20583(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_109986 = c[0]; Value where_109987 = c[1]; 
const Value t272635 = c2_109986; needObject(t272635); Value p_109988 = get(t272635, NM(259), SITE(180828)); Value P16_109989 = get(t272635, NM(797), SITE(180829)); Value V5_109990 = get(t272635, NM(565), SITE(180830)); Value X_109991 = get(t272635, NM(122), SITE(180831)); Value s2_109992 = get(t272635, NM(78), SITE(180832)); Value t_109993 = get(t272635, NM(160), SITE(180833)); Value B13_109994 = get(V5_109990, NM(127), SITE(180834)); Value k_109995 = get(V5_109990, NM(87), SITE(180835)); Value at15_109996 = Value(function(w20584, "at15", 3, {p_109988, X_109991, B13_109994, k_109995}, 2));
if (truthy(({ Value t272636 = G.PLACE5_5603; element(t272636, get(self, NM(451), SITE(180836))); }))) {
(void)({ Value t272638; t272638 = ({ const Value t272640 = ({ Value t272639 = G.PLACE5_5603; element(t272639, get(self, NM(451), SITE(180837))); }); const Value t272641 = get(t272640, NM(3593), SITE(180838)); if (t272641.none()) goto L272637; ({ const Value t272642[] = {c2_109986, where_109987, at15_109996}; call(t272641, t272640, t272642, uint32_t(3)); }); }); L272637: t272638; });
} else {
if (equal(get(self, NM(451), SITE(180839)), TX(2971))) {
{
if (equal(where_109987, TX(1426))) {
{
if (truthy(get(s2_109992, NM(1045), SITE(180840)))) {
(void)({ Value t272643 = add(get(get(get(P16_109989, NM(54), SITE(180841)), NM(1483), SITE(180842)), NM(7), SITE(180843)), Value(0.16)); f20584(t272643, Value(0.0), Value(function(w20585, "", 1, {t_109993}, 2)), p_109988, X_109991, B13_109994, k_109995); });
} else {
(void)({ Value t272644 = add(get(get(get(P16_109989, NM(54), SITE(180844)), NM(1483), SITE(180845)), NM(7), SITE(180846)), Value(0.16)); f20584(t272644, Value(0.0), Value(function(w20587, "", 1, {}, 2)), p_109988, X_109991, B13_109994, k_109995); });
}
}
}
if (truthy(({ const bool t272645 = equal(where_109987, TX(1003)); !t272645 ? Value(t272645) : get(s2_109992, NM(4103), SITE(180847)); }))) {
{
double u_110005 = Jmod((num(t_109993) * 0.05), 1.0); Value a2_110006 = ({ const Value t272646[] = {add(element(get(P16_109989, NM(407), SITE(180848)), 1.0), Value(0.5)), add(get(P16_109989, NM(332), SITE(180849)), Value(0.3)), Value(u_110005)}; call(G.mix29_5686, undefined, t272646, uint32_t(3)); }); double y_110007 = (0.62 + (0.1 * std::sin((u_110005 * 9.0))));
(void)({ const Value t272647 = p_109988; ({ const Value t272648[] = {({ const Value t272649[] = {a2_110006}; call(X_109991, undefined, t272649, uint32_t(1)); }), ({ Value t272650 = get(V5_109990, NM(8), SITE(180850)); add(t272650, Value((y_110007 * num(k_109995)))); }), Value(function(w20589, "", 1, {t_109993}, 2))}; invoke(t272647, NM(54), SITE(180851), t272648, uint32_t(3)); }); });
}
}
if (truthy(({ const bool t272651 = equal(where_109987, TX(1003)); !t272651 ? Value(t272651) : get(s2_109992, NM(357), SITE(180852)); }))) {
(void)({ const Value t272652 = p_109988; ({ const Value t272653[] = {({ const Value t272654[] = {add(get(P16_109989, NM(481), SITE(180853)), Value(0.7))}; call(X_109991, undefined, t272654, uint32_t(1)); }), get(V5_109990, NM(8), SITE(180854)), Value(function(w20590, "", 1, {t_109993}, 2))}; invoke(t272652, NM(54), SITE(180855), t272653, uint32_t(3)); }); });
}
}
} else {
{
if (equal(where_109987, TX(1426))) {
(void)({ Value t272655 = get(get(get(P16_109989, NM(54), SITE(180856)), NM(4079), SITE(180857)), NM(7), SITE(180858)); Value t272656 = get(get(get(P16_109989, NM(54), SITE(180859)), NM(4079), SITE(180860)), NM(8), SITE(180861)); f20584(t272655, t272656, Value(function(w20592, "", 1, {s2_109992}, 2)), p_109988, X_109991, B13_109994, k_109995); });
}
if (truthy(({ const bool t272657 = equal(where_109987, TX(1426)); !t272657 ? Value(t272657) : get(s2_109992, NM(4106), SITE(180862)); }))) {
(void)({ Value t272658 = add(get(P16_109989, NM(2260), SITE(180863)), Value(0.6)); f20584(t272658, Value(1.6), Value(function(w20593, "", 1, {}, 2)), p_109988, X_109991, B13_109994, k_109995); });
}
Value w_110012 = get(get(P16_109989, NM(54), SITE(180864)), NM(2261), SITE(180865));
if (truthy(({ const bool t272659 = equal(where_109987, TX(1426)); !t272659 ? Value(t272659) : get(s2_109992, NM(4107), SITE(180866)); }))) {
(void)({ Value t272661 = ({ Value t272660 = get(w_110012, NM(7), SITE(180867)); add(t272660, Value((num(get(w_110012, NM(4), SITE(180868))) * 0.62))); }); Value t272662 = add(get(w_110012, NM(8), SITE(180869)), Value(0.3)); f20584(t272661, t272662, Value(function(w20594, "", 1, {}, 2)), p_109988, X_109991, B13_109994, k_109995); });
}
if (truthy(({ const bool t272663 = equal(where_109987, TX(1426)); !t272663 ? Value(t272663) : get(s2_109992, NM(2741), SITE(180870)); }))) {
(void)({ Value t272665 = ({ Value t272664 = get(w_110012, NM(7), SITE(180871)); add(t272664, Value((num(get(w_110012, NM(4), SITE(180872))) * 0.3))); }); Value t272666 = add(get(w_110012, NM(8), SITE(180873)), Value(0.5)); f20584(t272665, t272666, Value(function(w20595, "", 1, {}, 2)), p_109988, X_109991, B13_109994, k_109995); });
}
if (truthy(({ const Value t272668 = ({ const bool t272667 = equal(where_109987, TX(1003)); !t272667 ? Value(t272667) : get(s2_109992, NM(4109), SITE(180874)); }); !truthy(t272668) ? t272668 : Value(!truthy(get(self, NM(367), SITE(180875)))); }))) {
{
double L3_110018 = (({ Value t272669 = get(P16_109989, NM(332), SITE(180876)); (num(t272669) - num(get(P16_109989, NM(12), SITE(180877)))); }) + 1.0); double a2_110019 = ({ double t272670 = (num(get(P16_109989, NM(12), SITE(180878))) - 0.4); (t272670 + Jmod((num(t_109993) * 0.16), L3_110018)); });
(void)({ const Value t272671 = p_109988; ({ const Value t272672[] = {({ const Value t272673[] = {Value(a2_110019)}; call(X_109991, undefined, t272673, uint32_t(1)); }), get(V5_109990, NM(8), SITE(180879)), Value(function(w20596, "", 1, {t_109993}, 2))}; invoke(t272671, NM(54), SITE(180880), t272672, uint32_t(3)); }); });
}
}
}
}
}
return undefined;
}
// function 171611
Value w20659(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110165 = c[0]; 
(void)({ const Value t273147 = p2_110165; ({ const Value t273148[] = {Value(0.14), Value(0.18), Value(0.5)}; invoke(t273147, NM(346), SITE(181312), t273148, uint32_t(3)); }); });
(void)({ const Value t273149 = p2_110165; ({ const Value t273150[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.25), Value(0.0)}), listed({Value(0.29), Value(0.28)}), listed({Value((-0.01)), Value(0.28)})}), TX(4223)}; invoke(t273149, NM(259), SITE(181313), t273150, uint32_t(2)); }); });
(void)({ const Value t273151 = p2_110165; ({ const Value t273152[] = {Value(0.14), Value(0.28), Value(0.13), Value(0.2), Value(2.9), TX(552), Value(0.012)}; invoke(t273151, NM(202), SITE(181314), t273152, uint32_t(7)); }); });
(void)({ const Value t273153 = p2_110165; ({ const Value t273154[] = {TX(17030), TX(17031), G.INK15_5705, Value(0.008)}; invoke(t273153, NM(253), SITE(181315), t273154, uint32_t(4)); }); });
return undefined;
}
// function 171722
Value w20686(const Call& c) { Globals& G = *now_; (void)c;     Value p3_110234 = c[0]; 
return ({ const Value t273251 = p3_110234; ({ const Value t273252[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.07), G.cash2_5718, G.INK15_5705, Value(0.005)}; invoke(t273251, NM(165), SITE(181395), t273252, uint32_t(7)); }); });
}
// dateOf 172209
Value w20753(const Call& c) { (void)c;     Value q2_110377 = c[0]; 
Value d_110378 = ({ const Value t273706[] = {Value(2026.0), Value(5.0), Value(12.0), Value(std::floor(num(({ const Value t273707 = get(q2_110377, NM(140), SITE(181759)); !t273707.none() ? t273707 : Value(14.0); })))), Value(Jround((Jmod(num(({ const Value t273708 = get(q2_110377, NM(140), SITE(181760)); !t273708.none() ? t273708 : Value(14.0); })), 1.0) * 60.0))), Value(20.0)}; construct(global(NM(545), SITE(181761)), t273706, uint32_t(6)); });
return d_110378;
}
// lamps 172356
Value w20781(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110489 = c[0]; 
return listed({listed({Value(0.92), Value(3.2), Value(3.0), Value(3.6), G.WARM26_5767, Value(0.5)}), listed({Value(0.92), Value(0.0), Value(2.6), Value(0.7), G.WARM26_5767, Value(0.55)})});
}
// function 172692
Value w20819(const Call& c) { (void)c;   const Value p_110692 = c.fn->held_()[0];  Value a2_110712 = c[0]; 
(void)({ const Value t274375 = p_110692; ({ const Value t274376[] = {Value((num(a2_110712) - 0.16)), Value(0.0), Value(0.32), Value(0.3), TX(17192)}; invoke(t274375, NM(165), SITE(182080), t274376, uint32_t(5)); }); });
(void)({ const Value t274377 = p_110692; ({ const Value t274378[] = {listed({listed({a2_110712, Value(0.3)}), listed({a2_110712, Value(4.7)})}), TX(17193), Value(0.1)}; invoke(t274377, NM(290), SITE(182081), t274378, uint32_t(3)); }); });
(void)({ const Value t274379 = p_110692; ({ const Value t274380[] = {listed({listed({Value((num(a2_110712) - 0.62)), Value(4.74)}), listed({add(a2_110712, Value(0.62)), Value(4.74)})}), TX(17193), Value(0.07)}; invoke(t274379, NM(290), SITE(182082), t274380, uint32_t(3)); }); });
for (Walk t274381(listed({Value((-1.0)), Value(1.0)})); t274381.next();) { Value s2_110713 = t274381.now();
(void)({ const Value t274382 = p_110692; ({ const Value t274383[] = {listed({listed({add(a2_110712, Value((num(s2_110713) * 0.42))), Value(4.7)}), listed({add(a2_110712, Value((num(s2_110713) * 0.95))), Value(4.62)}), listed({add(a2_110712, Value((num(s2_110713) * 0.95))), Value(4.84)}), listed({add(a2_110712, Value((num(s2_110713) * 0.42))), Value(4.86)})}), TX(1782)}; invoke(t274382, NM(259), SITE(182083), t274383, uint32_t(2)); }); });
}
return undefined;
}
// put 173057
Value w20874(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_110892 = c[0]; 
(void)({ const Value t274908 = made(SHAPE(2789), {get(d_110892, NM(2103), SITE(182423)), get(d_110892, NM(1795), SITE(182424)), get(d_110892, NM(2040), SITE(182425)), get(d_110892, NM(3527), SITE(182426))}); set(self, NM(253), t274908, SITE(182427)); t274908; });
(void)({ const Value t274909 = get(d_110892, NM(2233), SITE(182428)); set(self, NM(2233), t274909, SITE(182429)); t274909; });
for (Walk t274910(get(d_110892, NM(2233), SITE(182430))); t274910.next();) { Value s2_110893 = t274910.now();
(void)({ Value t274913 = ({ Value t274911 = get(self, NM(4112), SITE(182433)); element(t274911, get(s2_110893, NM(50), SITE(182434))); }); ({ const Value t274912 = glue({TX(56), get(s2_110893, NM(65), SITE(182431)), TX(17274), get(s2_110893, NM(1877), SITE(182432)), TX(17275)}); set(t274913, NM(92), t274912, SITE(182435)); t274912; }); });
}
(void)({ const Value t274915 = ({ const Value t274914 = null; set(self, NM(1314), t274914, SITE(182436)); t274914; }); set(self, NM(81), t274915, SITE(182437)); t274915; });
(void)({ const Value t274916 = null; set(self, NM(1353), t274916, SITE(182438)); t274916; });
(void)({ const double t274917 = 0.0; set(self, NM(160), Value(t274917), SITE(182439)); t274917; });
(void)({ const Value t274918 = Value(object()); set(self, NM(3703), t274918, SITE(182440)); t274918; });
(void)({ const bool t274919 = false; set(self, NM(367), Value(t274919), SITE(182441)); t274919; });
(void)({ const Value t274920 = null; set(self, NM(4120), t274920, SITE(182442)); t274920; });
(void)({ const Value t274921 = made(SHAPE(2788), {TX(17267), null, Value(1.0)}); set(self, NM(713), t274921, SITE(182443)); t274921; });
(void)({ const Value t274922 = made(SHAPE(2787), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1383), t274922, SITE(182444)); t274922; });
(void)({ const Value t274923 = Value(object()); set(self, NM(4121), t274923, SITE(182445)); t274923; });
(void)({ const Value t274924 = null; set(self, NM(1075), t274924, SITE(182446)); t274924; });
(void)({ const bool t274925 = true; set(self, NM(1316), Value(t274925), SITE(182447)); t274925; });
(void)({ const Value t274926 = self; invoke(t274926, NM(2034), SITE(182448), nullptr, uint32_t(0)); });
return undefined;
}
// function 173103
Value w20879(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_110897 = c[0]; 
return Value(({ Value t274976 = element(q2_110897, 0.0); less(t274976, get(self, NM(160), SITE(182496)), 3); }));
}
// spot 173726
Value w20931(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_111229 = c[0]; Value u_111230 = c[1]; Value v_111231 = c[2]; Value z_111232 = c[3]; 
const Value t275932 = self; needObject(t275932); Value L3_111233 = get(t275932, NM(198), SITE(183441)); Value k_111234 = get(L3_111233, NM(87), SITE(183442)); Value cx_111235 = element(get(L3_111233, NM(617), SITE(183443)), n3_111229); double sh3_111236 = ({ double t275936 = ({ double t275935 = ({ double t275933 = G.F6_5819; (t275933 * ((num(get(self, NM(4), SITE(183444))) / 2.0) - num(cx_111235))); }); (t275935 / Jmax(60.0, ({ Value t275934 = get(L3_111233, NM(616), SITE(183445)); (num(t275934) - num(get(L3_111233, NM(2537), SITE(183446)))); }))); }); (t275936 * num(get(L3_111233, NM(621), SITE(183447)))); });
return listed({add(cx_111235, Value((num(k_111234) * num(add(u_111230, Value((sh3_111236 * num(v_111231)))))))), Value(({ double t275939 = ({ Value t275937 = get(L3_111233, NM(616), SITE(183448)); (num(t275937) - ((num(k_111234) * G.F6_5819) * num(v_111231))); }); (t275939 - ({ double t275938 = (num(z_111232) * num(k_111234)); (t275938 * G.UP2_5820); })); }))});
}
// function 175216
Value w21151(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112085 = c[0]; 
(void)({ const Value t277983 = p2_112085; ({ const Value t277984[] = {Value(0.0), Value(0.0), Value(1.5), Value(0.62), TX(17600), G.INK21_5887, Value(0.01)}; invoke(t277983, NM(165), SITE(184645), t277984, uint32_t(7)); }); });
{ Box* i_112086 = box(Value(0.0));
for (bool t277985 = false;; t277985 = true) { if (t277985) { i_112086 = box(i_112086->v); (i_112086->v = Value((num(i_112086->v) + 1.0)));
 } if (!less(i_112086->v, Value(11.0), 0)) break;
(void)({ const Value t277986 = p2_112085; ({ const Value t277987[] = {Value((0.09 + (num(i_112086->v) * 0.13))), Value(0.16), Value(function(w21152, "", 1, {Value(reinterpret_cast<uint64_t>(i_112086), 0)}, 2)), Value(0.0)}; invoke(t277986, NM(463), SITE(184646), t277987, uint32_t(4)); }); });
} }
return undefined;
}
// live 175403
Value w21184(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value q2_112164 = c.fn->held_()[0];  Value p_112172 = c[0]; Value t_112173 = c[1]; 
double a2_112174 = 4.9; double l_112175 = ((a2_112174 - (num(({ const Value t278179[] = {get(q2_112164, NM(2774), SITE(184727))}; call(G.long3_5899, undefined, t278179, uint32_t(1)); })) / 2.0)) - 0.25); double up6_112176 = (num(({ const Value t278180[] = {t_112173, Value(4.6), Value(5.4)}; call(G.st3_5844, undefined, t278180, uint32_t(3)); })) * 0.75); Value c2_112177 = ({ const Value t278181[] = {self, get(q2_112164, NM(2774), SITE(184728)), get(p_112172, NM(87), SITE(184729))}; call(G.sheeted_5922, undefined, t278181, uint32_t(3)); });
(void)({ const Value t278182 = p_112172; ({ const Value t278183[] = {Value(a2_112174), Value((num(({ const Value t278184[] = {get(q2_112164, NM(2774), SITE(184730))}; call(G.long3_5899, undefined, t278184, uint32_t(1)); })) * 0.56)), Value(0.55), Value(0.08)}; invoke(t278182, NM(346), SITE(184731), t278183, uint32_t(4)); }); });
if (truthy(up6_112176)) {
(void)({ const Value t278185[] = {p_112172, get(q2_112164, NM(2774), SITE(184732)), Value(a2_112174), Value(1.0)}; call(G.auto_5901, undefined, t278185, uint32_t(4)); });
}
double lift6_112178 = ((l_112175 + 0.1) + (0.9 * up6_112176));
if (truthy(up6_112176)) {
{
(void)({ const Value t278186 = get(p_112172, NM(7), SITE(184733)); invoke(t278186, NM(35), SITE(184734), nullptr, uint32_t(0)); });
(void)({ const Value t278187 = get(p_112172, NM(7), SITE(184735)); invoke(t278187, NM(186), SITE(184736), nullptr, uint32_t(0)); });
(void)({ const Value t278188 = get(p_112172, NM(7), SITE(184737)); ({ const Value t278189[] = {Value((lift6_112178 + (0.3 * up6_112176))), Value((-0.3))}; invoke(t278188, NM(193), SITE(184738), t278189, uint32_t(2)); }); });
(void)({ const Value t278190 = get(p_112172, NM(7), SITE(184739)); ({ const Value t278191[] = {Value((lift6_112178 + (0.75 * up6_112176))), Value(0.55)}; invoke(t278190, NM(192), SITE(184740), t278191, uint32_t(2)); }); });
(void)({ const Value t278192 = get(p_112172, NM(7), SITE(184741)); ({ const Value t278193[] = {Value((l_112175 + 0.2)), Value(1.05)}; invoke(t278192, NM(192), SITE(184742), t278193, uint32_t(2)); }); });
(void)({ const Value t278194 = get(p_112172, NM(7), SITE(184743)); ({ const Value t278195[] = {Value((l_112175 - 0.4)), Value(2.6)}; invoke(t278194, NM(192), SITE(184744), t278195, uint32_t(2)); }); });
(void)({ const Value t278196 = get(p_112172, NM(7), SITE(184745)); ({ const Value t278197[] = {Value(11.0), Value(2.6)}; invoke(t278196, NM(192), SITE(184746), t278197, uint32_t(2)); }); });
(void)({ const Value t278198 = get(p_112172, NM(7), SITE(184747)); ({ const Value t278199[] = {Value(11.0), Value((-0.3))}; invoke(t278198, NM(192), SITE(184748), t278199, uint32_t(2)); }); });
(void)({ const Value t278200 = get(p_112172, NM(7), SITE(184749)); invoke(t278200, NM(191), SITE(184750), nullptr, uint32_t(0)); });
(void)({ const Value t278201 = get(p_112172, NM(7), SITE(184751)); invoke(t278201, NM(322), SITE(184752), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t278202[] = {p_112172, Value(a2_112174), Value(0.0), Value(function(w21185, "", 2, {c2_112177}, 2))}; call(G.px2_5769, undefined, t278202, uint32_t(4)); });
if (truthy(up6_112176)) {
{
(void)({ const Value t278203 = get(p_112172, NM(7), SITE(184753)); invoke(t278203, NM(40), SITE(184754), nullptr, uint32_t(0)); });
(void)({ const Value t278204 = p_112172; ({ const Value t278205[] = {listed({listed({Value((lift6_112178 + (0.3 * up6_112176))), Value((-0.02))}), listed({Value((lift6_112178 + (0.75 * up6_112176))), Value(0.55)}), listed({Value((l_112175 + 0.25)), Value(1.05)}), listed({Value((l_112175 + 0.12)), Value(0.92)}), listed({Value((l_112175 + 0.3)), Value(0.62)})}), TX(17621), G.INK21_5887}; invoke(t278204, NM(259), SITE(184755), t278205, uint32_t(3)); }); });
}
}
double f3_112179 = ({ double t278207 = (0.05 * num(({ const Value t278206[] = {Value((num(t_112173) * 3.1))}; call(G.sin9_5892, undefined, t278206, uint32_t(1)); }))); (t278207 * (less(t_112173, Value(7.8), 0) ? 1.0 : 0.0)); });
(void)({ const Value t278208 = p_112172; ({ const Value t278209[] = {listed({listed({Value(((a2_112174 + (num(({ const Value t278210[] = {get(q2_112164, NM(2774), SITE(184756))}; call(G.long3_5899, undefined, t278210, uint32_t(1)); })) / 2.0)) - 0.5)), Value(0.1)}), listed({Value(((a2_112174 + (num(({ const Value t278211[] = {get(q2_112164, NM(2774), SITE(184757))}; call(G.long3_5899, undefined, t278211, uint32_t(1)); })) / 2.0)) + 0.28)), Value(0.02)}), listed({Value((((a2_112174 + (num(({ const Value t278212[] = {get(q2_112164, NM(2774), SITE(184758))}; call(G.long3_5899, undefined, t278212, uint32_t(1)); })) / 2.0)) + 0.42) + f3_112179)), Value((0.14 + f3_112179))}), listed({Value(((a2_112174 + (num(({ const Value t278213[] = {get(q2_112164, NM(2774), SITE(184759))}; call(G.long3_5899, undefined, t278213, uint32_t(1)); })) / 2.0)) - 0.05)), Value(0.4)})}), TX(17622), G.INK21_5887}; invoke(t278208, NM(259), SITE(184760), t278209, uint32_t(3)); }); });
(void)({ const Value t278214[] = {p_112172, t_112173, TX(3400), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.4), Value(0.8)}), listed({Value(2.0), Value((l_112175 - 0.32))}), listed({Value(9.0), Value((l_112175 - 0.32))})}), (less(t_112173, Value(4.4), 0) ? made(SHAPE(578), {TX(87)}) : made(SHAPE(927), {made(SHAPE(1456), {listed({({ const Value t278215[] = {Value(0.2), Value(0.5), Value((up6_112176 / 0.75))}; call(G.mix38_5889, undefined, t278215, uint32_t(3)); }), ({ const Value t278216[] = {Value((-0.5)), Value((-0.36)), Value((up6_112176 / 0.75))}; call(G.mix38_5889, undefined, t278216, uint32_t(3)); })}), listed({Value(0.02), Value((-0.44))}), Value(0.16), Value(0.1)})}))}; call(G.walk4_5898, undefined, t278214, uint32_t(5)); });
return undefined;
}
// lock 175563
Value w21211(const Call& c) { (void)c;     Value q2_112237 = c[0]; 
return made(SHAPE(2833), {Value(5.0), Value(0.2), Value(8.4), listed({Value(54.0), Value(60.0), Value(84.0)}), listed({listed({Value(0.0), TX(4502), Value((-10.0)), Value(0.7), Value(0.3)}), listed({Value(0.5), TX(4489), Value((-3.0)), Value(0.3)}), listed({Value(3.4), TX(4497), Value((-9.0)), Value(0.5)}), listed({Value(6.6), TX(4460), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w21212, "torch", 1, {}, 2)), Value(function(w21213, "back", 3, {}, 2)), Value(function(w21216, "live", 0, {}, 2))});
}
// function 175676
Value w21232(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112291 = c[0]; 
(void)({ const Value t278522 = p2_112291; ({ const Value t278523[] = {Value(0.2), Value(0.5), Value(0.4)}; invoke(t278522, NM(346), SITE(184860), t278523, uint32_t(3)); }); });
(void)({ const Value t278524 = p2_112291; ({ const Value t278525[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value(0.62), Value(0.0)}), listed({Value(0.55), Value(0.06)}), listed({Value((-0.28)), Value(0.06)})}), TX(1765)}; invoke(t278524, NM(259), SITE(184861), t278525, uint32_t(2)); }); });
(void)({ const Value t278526 = p2_112291; ({ const Value t278527[] = {Value((-0.12)), Value(0.05), Value(0.16), Value(0.1), TX(4128), G.INK21_5887, Value(0.02)}; invoke(t278526, NM(165), SITE(184862), t278527, uint32_t(7)); }); });
(void)({ const Value t278528 = p2_112291; ({ const Value t278529[] = {Value(0.12), Value(0.1), Value(0.05), TX(3936)}; invoke(t278528, NM(150), SITE(184863), t278529, uint32_t(4)); }); });
(void)({ const Value t278530 = p2_112291; ({ const Value t278531[] = {Value(0.26), Value(0.08), Value(0.03), TX(1740)}; invoke(t278530, NM(150), SITE(184864), t278531, uint32_t(4)); }); });
(void)({ const Value t278532 = p2_112291; ({ const Value t278533[] = {listed({listed({Value(0.36), Value(0.07)}), listed({Value(0.5), Value(0.08)})}), TX(1764), Value(0.025)}; invoke(t278532, NM(210), SITE(184865), t278533, uint32_t(3)); }); });
(void)({ const Value t278534 = p2_112291; ({ const Value t278535[] = {Value((-0.27)), Value(0.06), Value(0.07), Value(0.05), TX(3936)}; invoke(t278534, NM(165), SITE(184866), t278535, uint32_t(5)); }); });
return undefined;
}
// live 177399
Value w21496(const Call& c) { Globals& G = *now_; (void)c;     Value p_113052 = c[0]; Value t_113053 = c[1]; Value q3_113054 = c[2]; 
(void)({ const Value t280632[] = {p_113052, Value(4.42), Value(0.1)}; call(G.eye3_5956, undefined, t280632, uint32_t(3)); });
for (Walk t280633(listed({Value(4.32), Value(4.54)})); t280633.next();) { Value a2_113055 = t280633.now();
(void)({ const Value t280634[] = {p_113052, a2_113055, Value(0.1), Value(1.0)}; call(G.hole4_5965, undefined, t280634, uint32_t(4)); });
}
(void)({ const Value t280635 = q3_113054; ({ const Value t280636[] = {p_113052, t_113053, TX(2543), Value(5.05), made(SHAPE(1092), {Value((-1.0)), TX(1129), Value(1.0)})}; invoke(t280635, NM(2057), SITE(185845), t280636, uint32_t(5)); }); });
(void)({ const Value t280637 = q3_113054; ({ const Value t280638[] = {p_113052, t_113053, TX(2972), Value(2.35), made(SHAPE(1684), {TX(1015), TX(966)})}; invoke(t280637, NM(2057), SITE(185846), t280638, uint32_t(5)); }); });
(void)({ const Value t280639 = q3_113054; ({ const Value t280640[] = {p_113052, t_113053, TX(14792), Value(1.35), made(SHAPE(1684), {TX(1275), TX(1033)})}; invoke(t280639, NM(2057), SITE(185847), t280640, uint32_t(5)); }); });
(void)({ const Value t280641 = q3_113054; ({ const Value t280642[] = {p_113052, t_113053, TX(2863), Value(3.6), made(SHAPE(2888), {Value((-1.0)), TX(1129)})}; invoke(t280641, NM(2057), SITE(185848), t280642, uint32_t(5)); }); });
(void)({ const Value t280643 = q3_113054; ({ const Value t280644[] = {p_113052, t_113053, TX(3046), Value(5.95), made(SHAPE(2889), {Value((-1.0)), TX(7013), TX(7013), Value(8.0)})}; invoke(t280643, NM(2057), SITE(185849), t280644, uint32_t(5)); }); });
(void)({ const Value t280645[] = {p_113052, t_113053, Value(7.0), Value(4.0), Value(90.0)}; call(G.drops_5964, undefined, t280645, uint32_t(5)); });
return undefined;
}
// function 177835
Value w21566(const Call& c) { (void)c;     Value p2_113264 = c[0]; 
(void)({ const Value t281178 = p2_113264; ({ const Value t281179[] = {Value(61.0), Value(0.0), Value(0.0), Value(0.13), made(SHAPE(872), {Value(0.0), Value(1.0)})}; invoke(t281178, NM(1075), SITE(186103), t281179, uint32_t(5)); }); });
(void)({ const Value t281180 = p2_113264; ({ const Value t281181[] = {Value(0.2), Value(0.12), Value(0.16), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.3)}; invoke(t281180, NM(245), SITE(186104), t281181, uint32_t(5)); }); });
return undefined;
}
// done 179332
Value w21837(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value c2_113976 = c.fn->held_()[0]; const Value extra2_113980 = c.fn->held_()[1];  Value r_113983 = c[0]; 
Value was_113984 = get(self, NM(78), SITE(187756));
(void)({ const Value t283421 = ({ const Value t283419[] = {get(self, NM(78), SITE(187757)), TX(4539), get(c2_113976, NM(444), SITE(187758)), ({ Obj* t283420 = object(2); copyInto(t283420, r_113983); copyInto(t283420, extra2_113980); Value{t283420}; })}; call(G.act2_7404, undefined, t283419, uint32_t(4)); }); set(self, NM(78), t283421, SITE(187759)); t283421; });
(void)({ const Value t283422 = self; ({ const Value t283423[] = {was_113984}; invoke(t283422, NM(2192), SITE(187760), t283423, uint32_t(1)); }); });
(void)({ const Value t283424 = self; ({ const Value t283425[] = {TX(4539), was_113984, get(self, NM(78), SITE(187761))}; invoke(t283424, NM(713), SITE(187762), t283425, uint32_t(3)); }); });
(void)({ const Value t283426 = self; invoke(t283426, NM(35), SITE(187763), nullptr, uint32_t(0)); });
return undefined;
}
// function 179446
Value w21857(const Call& c) { (void)c;     Value c2_114032 = c[0]; 
return Value(!truthy(get(c2_114032, NM(2011), SITE(188062))));
}
// function 179632
Value w21944(const Call& c) { (void)c;     Value l_114242 = c[0]; 
return Value(equal(get(l_114242, NM(1161), SITE(188673)), TX(3111)));
}
// function 179647
Value w21959(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* y_114262 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_114266 = c[0]; 
return glue({(truthy(({ const bool t284330 = ({ Value t284329 = get(l_114266, NM(8), SITE(188738)); !equal(t284329, y_114262->v); }); !t284330 ? Value(t284330) : (y_114262->v = get(l_114266, NM(8), SITE(188739))); })) ? glue({TX(18579), get(l_114266, NM(8), SITE(188737)), TX(2783)}) : TX(2)), TX(18580), get(l_114266, NM(87), SITE(188740)), TX(18581), get(l_114266, NM(4), SITE(188741)), TX(18582), ({ const Value t284331[] = {get(l_114266, NM(160), SITE(188742))}; call(G.h3_6018, undefined, t284331, uint32_t(1)); }), ({ const Value t284335 = ({ const Value t284333 = ({ const Value t284332[] = {get(get(self, NM(3637), SITE(188743)), NM(1557), SITE(188744)), get(self, NM(78), SITE(188745)), l_114266}; call(G.kept15_5756, undefined, t284332, uint32_t(3)); }); ({ const Value t284334[] = {Value(function(w21960, "", 1, {self}, 2))}; invoke(t284333, NM(16), SITE(188746), t284334, uint32_t(1)); }); }); ({ const Value t284336[] = {TX(2)}; invoke(t284335, NM(17), SITE(188747), t284336, uint32_t(1)); }); }), TX(18465)});
}
// function 179686
Value w21980(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out10_114301 = c.fn->held_()[0]; const Value main_114302 = c.fn->held_()[1]; const Value v_114299 = c.fn->held_()[2];  Value g_114307 = c[0]; Value k_114308 = c[1]; 
if (!looseEqual(get(g_114307, NM(1313), SITE(188916)), null)) {
{
(void)({ const Value t284512 = out10_114301; ({ const Value t284513[] = {glue({(truthy(get(g_114307, NM(91), SITE(188918))) ? glue({TX(18617), ({ const Value t284514[] = {get(g_114307, NM(91), SITE(188917))}; call(G.h3_6018, undefined, t284514, uint32_t(1)); }), TX(2783)}) : TX(2)), TX(18618), ({ const Value t284517 = ({ const Value t284515 = get(g_114307, NM(2033), SITE(188919)); ({ const Value t284516[] = {Value(function(w21981, "", 1, {g_114307, self}, 2))}; invoke(t284515, NM(16), SITE(188920), t284516, uint32_t(1)); }); }); ({ const Value t284518[] = {TX(2)}; invoke(t284517, NM(17), SITE(188921), t284518, uint32_t(1)); }); }), TX(2783)})}; invoke(t284512, NM(2), SITE(188922), t284513, uint32_t(1)); }); });
return undefined;
}
}
Value l_114309 = ({ const Value t284519 = get(g_114307, NM(2033), SITE(188923)); ({ const Value t284520[] = {Value(function(w21982, "", 1, {main_114302}, 2))}; invoke(t284519, NM(53), SITE(188924), t284520, uint32_t(1)); }); });
if (equal(get(g_114307, NM(57), SITE(188925)), TX(2613))) {
{
Value c2_114313 = element(l_114309, 0.0);
(void)({ const Value t284521 = out10_114301; ({ const Value t284522[] = {glue({TX(18619), Value((num(({ const Value t284523 = get(self, NM(75), SITE(188926)); ({ const Value t284524[] = {c2_114313}; invoke(t284523, NM(2), SITE(188927), t284524, uint32_t(1)); }); })) - 1.0)), TX(18306), ({ const Value t284525[] = {get(g_114307, NM(91), SITE(188928))}; call(G.h3_6018, undefined, t284525, uint32_t(1)); }), TX(57), ({ const Value t284526[] = {g_114307}; call(G.pic3_6011, undefined, t284526, uint32_t(1)); }), TX(17277), ({ const Value t284527[] = {get(g_114307, NM(39), SITE(188929))}; call(G.h3_6018, undefined, t284527, uint32_t(1)); }), TX(58), (truthy(get(g_114307, NM(990), SITE(188931))) ? ({ const Value t284528[] = {get(g_114307, NM(990), SITE(188930))}; call(G.bars6_6024, undefined, t284528, uint32_t(1)); }) : TX(2)), TX(4922)})}; invoke(t284521, NM(2), SITE(188932), t284522, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(g_114307, NM(57), SITE(188933)), TX(4708))) {
{
(void)({ const Value t284529 = out10_114301; ({ const Value t284530[] = {glue({TX(18620), ({ const Value t284531[] = {get(g_114307, NM(91), SITE(188934))}; call(G.h3_6018, undefined, t284531, uint32_t(1)); }), TX(18621), ({ const Value t284532[] = {get(g_114307, NM(1075), SITE(188935))}; call(G.h3_6018, undefined, t284532, uint32_t(1)); }), TX(18622), ({ const Value t284533[] = {g_114307}; call(G.pic3_6011, undefined, t284533, uint32_t(1)); }), TX(18623), ({ const Value t284534[] = {get(g_114307, NM(39), SITE(188936))}; call(G.h3_6018, undefined, t284534, uint32_t(1)); }), TX(18487)})}; invoke(t284529, NM(2), SITE(188937), t284530, uint32_t(1)); }); });
return undefined;
}
}
if (truthy(get(g_114307, NM(1908), SITE(188938)))) {
{
Value x_114314 = ({ const Value t284535 = self; ({ const Value t284536[] = {({ Value t284539 = ({ Value t284538 = get(v_114299, NM(2035), SITE(188939)); add(t284538, ({ const Value t284537 = get(v_114299, NM(148), SITE(188940)); !t284537.none() ? t284537 : TX(2); })); }); add(t284539, get(g_114307, NM(91), SITE(188941))); }), get(g_114307, NM(91), SITE(188942)), ({ const Value t284540 = get(g_114307, NM(332), SITE(188943)); truthy(t284540) ? t284540 : TX(2); }), get(g_114307, NM(39), SITE(188944)), Value(function(w21983, "", 0, {l_114309, self}, 2)), Value(true)}; invoke(t284535, NM(4162), SITE(188945), t284536, uint32_t(6)); }); });
if (truthy(({ Value t284542; t284542 = ({ const Value t284544 = ({ Value t284543 = get(v_114299, NM(2036), SITE(188946)); element(t284543, (num(k_114308) - 1.0)); }); if (t284544.none()) goto L284541; get(t284544, NM(1908), SITE(188947)); }); L284541: t284542; }))) {
(void)({ double t284550 = (num(lengthOf(out10_114301, SITE(188950))) - 1.0); ({ const Value t284549 = add(add(({ const Value t284547 = ({ const Value t284545 = out10_114301; ({ const Value t284546[] = {Value((-1.0))}; invoke(t284545, NM(54), SITE(188948), t284546, uint32_t(1)); }); }); ({ const Value t284548[] = {Value(0.0), Value((-6.0))}; invoke(t284547, NM(237), SITE(188949), t284548, uint32_t(2)); }); }), x_114314), TX(2783)); put(out10_114301, Value(t284550), t284549); t284549; }); });
} else {
(void)({ const Value t284551 = out10_114301; ({ const Value t284552[] = {glue({TX(18415), x_114314, TX(2783)})}; invoke(t284551, NM(2), SITE(188951), t284552, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t284554 = ({ const Value t284553 = get(g_114307, NM(39), SITE(188952)); truthy(t284553) ? t284553 : lengthOf(l_114309, SITE(188953)); }); truthy(t284554) ? t284554 : get(g_114307, NM(792), SITE(188954)); }))) {
(void)({ const Value t284555 = out10_114301; ({ const Value t284556[] = {({ const Value t284557 = self; ({ const Value t284558[] = {g_114307, l_114309}; invoke(t284557, NM(84), SITE(188955), t284558, uint32_t(2)); }); })}; invoke(t284555, NM(2), SITE(188956), t284556, uint32_t(1)); }); });
}
}
return undefined;
}
// function 180585
Value w22065(const Call& c) { (void)c;     Value p_114445 = c[0]; 
return Value(({ Value t285194 = global(NM(10), SITE(189528)); (num(t285194) - num(get(({ const Value t285193 = p_114445; invoke(t285193, NM(11), SITE(189529), nullptr, uint32_t(0)); }), NM(13), SITE(189530)))); }));
}
// function 180984
Value w22110(const Call& c) { (void)c;     Value r_114505 = c[0]; 
return ({ const Value t285449 = r_114505; invoke(t285449, NM(1255), SITE(189819), nullptr, uint32_t(0)); });
}
// function 180996
Value w22114(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285469[] = {Value(true)}; call(G.horn2_6177, undefined, t285469, uint32_t(1)); });
}
// aDown 181104
Value w22134(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.holdA_6197 = (truthy(call(G.off2_6195, undefined, nullptr, uint32_t(0))) ? 4.0 : ((equal(get(G.S36_6058, NM(1161), SITE(189900)), TX(39)) && equal(call(G.phase_6222, undefined, nullptr, uint32_t(0)), Value(0.0))) ? 1.0 : 3.0)));
if ((G.holdA_6197 == 4.0)) {
(void)({ const Value t285556[] = {Value(!less(get(get(G.host3_6039, NM(581), SITE(189901)), NM(1437), SITE(189902)), Value(0.0), 1))}; call(G.power_6196, undefined, t285556, uint32_t(1)); });
}
if ((G.holdA_6197 == 1.0)) {
{
if ((equal(get(get(G.host3_6039, NM(581), SITE(189903)), NM(38), SITE(189904)), Value(0.0)) && less(call(G.boxNow_6134, undefined, nullptr, uint32_t(0)), Value(2.0), 0))) {
(void)({ const Value t285557 = G.host3_6039; ({ const Value t285558[] = {TX(4974), made(SHAPE(67), {Value(1.0)})}; invoke(t285557, NM(2389), SITE(189905), t285558, uint32_t(2)); }); });
}
(void)({ const Value t285559 = G.host3_6039; ({ const Value t285560[] = {TX(66), made(SHAPE(1096), {Value(6.0), Value(1.0)})}; invoke(t285559, NM(2389), SITE(189906), t285560, uint32_t(2)); }); });
(void)({ const Value t285561 = G.pa_6040; ({ const Value t285562[] = {Value(0.0), Value(0.8), TX(14152)}; invoke(t285561, NM(1111), SITE(189907), t285562, uint32_t(3)); }); });
}
}
if (truthy(({ const bool t285564 = (G.holdA_6197 == 3.0); !t285564 ? Value(t285564) : ({ const Value t285563[] = {get(G.host3_6039, NM(581), SITE(189908))}; call(G.isHand_6198, undefined, t285563, uint32_t(1)); }); }))) {
{
(void)(G.holdA_6197 = 5.0);
(void)call(G.handDown_6165, undefined, nullptr, uint32_t(0));
}
} else {
if ((((G.holdA_6197 == 3.0) && !equal(get(G.S36_6058, NM(1161), SITE(189909)), TX(39))) && (({ Value t285566 = ({ const Value t285565 = global(NM(580), SITE(189910)); invoke(t285565, NM(581), SITE(189911), nullptr, uint32_t(0)); }); (num(t285566) - num(G.handAt_6151)); }) > 600.0))) {
(void)({ const Value t285567[] = {Value(false)}; call(G.power_6196, undefined, t285567, uint32_t(1)); });
}
}
return undefined;
}
// crank6 181132
Value w22142(const Call& c) { Globals& G = *now_; (void)c;     Value v_114523 = c[0]; 
(void)(G.cranking_6203 = v_114523);
if (truthy(v_114523)) {
(void)({ const Value t285584 = G.host3_6039; ({ const Value t285585[] = {TX(66), made(SHAPE(1096), {Value(72.0), Value((truthy(get(G.S36_6058, NM(1787), SITE(189927))) ? num(get(get(G.S36_6058, NM(2398), SITE(189925)), NM(4175), SITE(189926))) : 0.0))})}; invoke(t285584, NM(2389), SITE(189928), t285585, uint32_t(2)); }); });
}
(void)({ const Value t285586 = G.host3_6039; ({ const Value t285587[] = {TX(1492), made(SHAPE(67), {v_114523})}; invoke(t285586, NM(2389), SITE(189929), t285587, uint32_t(2)); }); });
return undefined;
}
// function 181249
Value w22173(const Call& c) { Globals& G = *now_; (void)c;   Box* t0_114541 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_114539 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_114540 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_114543 = c[0]; 
if (((({ Value t285682 = ({ const Value t285681[] = {e_114543}; call(G.fingerTime_46, undefined, t285681, uint32_t(1)); }); (num(t285682) - num(t0_114541->v)); }) < 300.0) && (({ double t285685 = ({ Value t285683 = get(e_114543, NM(2422), SITE(190020)); (num(t285683) - num(x02_114539->v)); }); Jhypot(t285685, ({ Value t285684 = get(e_114543, NM(2423), SITE(190021)); (num(t285684) - num(y02_114540->v)); })); }) < 8.0))) {
(void)call(G.peek_6227, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 181451
Value w22201(const Call& c) { Globals& G = *now_; (void)c;     Value e_114572 = c[0]; 
if (!equal(get(G.S36_6058, NM(353), SITE(190191)), TX(2874))) {
(void)f22198(e_114572);
}
return undefined;
}
// function 181665
Value w22263(const Call& c) { Globals& G = *now_; (void)c;   const Value o_114673 = c.fn->held_()[0];  Value v_114680 = c[0]; 
return glue({TX(18466), (truthy(({ const Value t286110[] = {v_114680, get(o_114673, NM(81), SITE(190408))}; call(G.isOn_6277, undefined, t286110, uint32_t(2)); })) ? TX(2507) : TX(2)), TX(18764), G.openK_6267, TX(18760), v_114680, TX(4879), element(({ const Value t286111 = get(o_114673, NM(210), SITE(190409)); ({ const Value t286112[] = {Value(function(w22264, "", 1, {v_114680}, 2))}; invoke(t286111, NM(386), SITE(190410), t286112, uint32_t(1)); }); }), 1.0), TX(4922)});
}
// road 181846
Value w22335(const Call& c) { Globals& G = *now_; (void)c;      
for (Keys t286585(G.TOUR_4982); t286585.next();) { Value k_114783 = t286585.now();
if (!truthy(({ const Value t286586 = G.SKYSET_6330; ({ const Value t286587[] = {k_114783}; invoke(t286586, NM(311), SITE(190791), t286587, uint32_t(1)); }); }))) {
(void)({ const Value t286588 = G.tour_6350; ({ const Value t286589[] = {k_114783, element(G.TOUR_4982, k_114783)}; invoke(t286588, NM(482), SITE(190792), t286589, uint32_t(2)); }); });
}
}
(void)({ const Value t286590 = G.tour_6350; invoke(t286590, NM(404), SITE(190793), nullptr, uint32_t(0)); });
return undefined;
}
// display 181864
Value w22351(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t286653 = ({ const bool t286648 = (((((((((({ Value t286645 = get(get(G.tour_6350, NM(206), SITE(190841)), NM(430), SITE(190842)); equal(t286645, get(G.TOUR_4982, NM(430), SITE(190843))); }) && !truthy(get(get(G.S36_6058, NM(589), SITE(190844)), NM(1012), SITE(190845)))) && !truthy(get(get(G.S36_6058, NM(589), SITE(190846)), NM(145), SITE(190847)))) && !truthy(get(get(G.S36_6058, NM(589), SITE(190848)), NM(2134), SITE(190849)))) && !truthy(get(get(G.S36_6058, NM(589), SITE(190850)), NM(247), SITE(190851)))) && !truthy(get(get(G.S36_6058, NM(589), SITE(190852)), NM(123), SITE(190853)))) && equal(get(get(G.S36_6058, NM(589), SITE(190854)), NM(2437), SITE(190855)), Value(2.0))) && !truthy(get(get(G.S36_6058, NM(589), SITE(190856)), NM(65), SITE(190857)))) && !truthy(get(get(G.S36_6058, NM(589), SITE(190858)), NM(4180), SITE(190859)))) && !truthy(get(get(G.S36_6058, NM(589), SITE(190860)), NM(4179), SITE(190861)))); !t286648 ? Value(t286648) : ({ const Value t286646 = G.TOUCH_6332; ({ const Value t286647[] = {Value(function(w22352, "", 1, {}, 2))}; invoke(t286646, NM(336), SITE(190862), t286647, uint32_t(1)); }); }); }); !truthy(t286653) ? t286653 : ({ const Value t286651 = ({ const Value t286649 = global(NM(51), SITE(190863)); ({ const Value t286650[] = {G.SPEED2_299}; invoke(t286649, NM(474), SITE(190864), t286650, uint32_t(1)); }); }); ({ const Value t286652[] = {Value(function(w22353, "", 1, {}, 2))}; invoke(t286651, NM(336), SITE(190865), t286652, uint32_t(1)); }); }); });
}
// function 182049
Value w22377(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sureD_6338 = Value(0.0));
if (equal(G.sheet9_6262, TX(4495))) {
(void)f6420(G.sheet9_6262, Value(true));
}
return undefined;
}
// open9 182495
Value w22440(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t287143 = get(G.S36_6058, NM(2408), SITE(191278)); !truthy(t287143) ? t287143 : Value(!truthy(get(({ const Value t287142[] = {TX(4843)}; call(G.__6031, undefined, t287142, uint32_t(1)); }), NM(1096), SITE(191279)))); });
}
// function 182589
Value w22494(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.still11_6373, undefined, nullptr, uint32_t(0))) ? ({ const Value t287269[] = {Value(1.0)}; call(G.next2_6223, undefined, t287269, uint32_t(1)); }) : ({ const bool t287270 = equal(get(G.S36_6058, NM(353), SITE(191353)), TX(2874)); !t287270 ? Value(t287270) : call(G.togDemo_6247, undefined, nullptr, uint32_t(0)); }));
}
// safely 183200
Value w22520(const Call& c) { Globals& G = *now_; (void)c;     Value f3_114944 = c[0]; 
{ try {
(void)call(f3_114944, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t287416) { (void)t287416; Value e_114945 = t287416.v;
(void)({ const Value t287417 = G.report_239; ({ const Value t287418[] = {TX(19257), ({ const Value t287419 = get(e_114945, NM(1531), SITE(191513)); truthy(t287419) ? t287419 : e_114945; })}; invoke(t287417, NM(2672), SITE(191514), t287418, uint32_t(2)); }); });
if (!truthy(({ const Value t287420 = G.told4_6407; ({ const Value t287421[] = {get(e_114945, NM(2669), SITE(191515))}; invoke(t287420, NM(58), SITE(191516), t287421, uint32_t(1)); }); }))) {
{
(void)({ const Value t287422 = G.told4_6407; ({ const Value t287423[] = {get(e_114945, NM(2669), SITE(191517))}; invoke(t287422, NM(246), SITE(191518), t287423, uint32_t(1)); }); });
(void)({ const Value t287424 = global(NM(2354), SITE(191519)); ({ const Value t287425[] = {({ const Value t287426 = get(e_114945, NM(1531), SITE(191520)); truthy(t287426) ? t287426 : e_114945; })}; invoke(t287424, NM(2673), SITE(191521), t287425, uint32_t(1)); }); });
}
}
for (Walk t287427(listed({G.tour_6350, G.strip4_6050, G.stage_6051})); t287427.next();) { Value q2_114946 = t287427.now();
{ double i_114947 = 0.0;
for (; (i_114947 < 40.0); (i_114947 = (i_114947 + 1.0))) {
(void)({ Value t287430; t287430 = ({ const Value t287432 = ({ const Value t287431 = get(q2_114946, NM(78), SITE(191522)); if (t287431.none()) goto L287429; get(t287431, NM(7), SITE(191523)); }); if (t287432.none()) goto L287429; const Value t287433 = get(t287432, NM(40), SITE(191524)); if (t287433.none()) goto L287429; call(t287433, t287432, nullptr, uint32_t(0)); }); L287429: t287430; });
} }
}
} }
return undefined;
}
void endOf60() {}
extern const Place PLACES60[] = {{(const void*)f24, "shelter.js:9 lampsFor"},
{(const void*)f69, "trains.js:18 metroAt"},
{(const void*)w104, "leafwork.js:36 function"},
{(const void*)w266, "alpsview.js:116 function"},
{(const void*)w596, "carart.js:1237 function"},
{(const void*)w615, "carart.js:1297 function"},
{(const void*)w819, "figure.js:208 binoc"},
{(const void*)f941, "fauna.js:287 wing3"},
{(const void*)w953, "wildkin.js:21 eye"},
{(const void*)w1092, "roadstop.js:65 function"},
{(const void*)w1135, "restplace.js:53 function"},
{(const void*)w1266, "stationlocal.js:123 function"},
{(const void*)g1294, "stationlocal.js:130 function"}, {(const void*)w1294, "stationlocal.js:130 function"},
{(const void*)w1308, "stationlocal.js:139 function"},
{(const void*)w1378, "stationwild.js:19 function"},
{(const void*)g1490, "stationwild.js:64 function"}, {(const void*)w1490, "stationwild.js:64 function"},
{(const void*)w1542, "stationrest.js:59 function"},
{(const void*)w1543, "stationrest.js:59 function"},
{(const void*)g1617, "stationmoonrest.js:40 function"}, {(const void*)w1617, "stationmoonrest.js:40 function"},
{(const void*)w1722, "stationmoon.js:35 function"},
{(const void*)f1834, "clouds.js:255 valley2"},
{(const void*)w1907, "roadcut.js:37 function"},
{(const void*)w1967, "roadpaint.js:50 function"},
{(const void*)f2034, "roadpaint.js:101 crossings"},
{(const void*)f2056, "light.js:125 mul"},
{(const void*)w2062, "light.js:134 function"},
{(const void*)f2068, "light.js:176 paintSky"},
{(const void*)f2184, "roadview.js:475 grow3"}, {(const void*)w2184, "roadview.js:475 grow3"},
{(const void*)w2338, "roadview.js:765 function"},
{(const void*)f2358, "roadview.js:824 low9"},
{(const void*)f2375, "roadview.js:201 unlit2"},
{(const void*)f2378, "roadview.js:203 now4"}, {(const void*)w2378, "roadview.js:203 now4"},
{(const void*)w2413, "roadview.js:295 function"},
{(const void*)w2473, "roadview.js:779 tone"},
{(const void*)w2502, "roadview.js:882 function"},
{(const void*)f2538, "alpsland.js:81 h4"},
{(const void*)f2539, "alpsland.js:83 r"}, {(const void*)w2539, "alpsland.js:83 r"},
{(const void*)w2608, "nevadaland.js:41 function"},
{(const void*)w2695, "nevadacanyon.js:39 function"},
{(const void*)f2698, "nevadacanyon.js:43 side7"},
{(const void*)f2902, "asiaview.js:163 wave"},
{(const void*)f2934, "asiaplaces.js:40 shrine"},
{(const void*)f2936, "asiaplaces.js:41 dome3"},
{(const void*)f2946, "asiaplaces.js:59 open11"},
{(const void*)w2973, "asiaplaces.js:125 function"},
{(const void*)f2989, "africaplaces.js:35 at15"},
{(const void*)f3000, "africaplaces.js:52 lit7"},
{(const void*)w3086, "floridaview.js:332 function"},
{(const void*)w3206, "mooncity.js:42 function"},
{(const void*)f3396, "moonsky.js:30 picture2"},
{(const void*)w3430, "moonlockview.js:89 function"},
{(const void*)f3466, "moonrest.js:31 leg3"},
{(const void*)w3473, "dreamview.js:21 function"},
{(const void*)w3508, "dreamview.js:131 function"},
{(const void*)f3558, "japankit.js:176 there2"},
{(const void*)w3600, "japantokyo.js:105 function"},
{(const void*)w3608, "japantokyo.js:131 function"},
{(const void*)w3687, "japantokyo.js:232 function"},
{(const void*)f3716, "japansights.js:18 store3"},
{(const void*)f3730, "japansights.js:50 lanterngate"}, {(const void*)w3730, "japansights.js:50 lanterngate"},
{(const void*)w3843, "gorge.js:13 function"},
{(const void*)w3847, "gorge.js:16 tri2"},
{(const void*)w3854, "gorge.js:46 function"},
{(const void*)w3866, "gorge.js:62 function"},
{(const void*)f3893, "bridges.js:19 rail3"},
{(const void*)f3999, "earth.js:112 face3"},
{(const void*)f4010, "roofs.js:79 slab2"},
{(const void*)f4106, "borewall.js:55 free4"},
{(const void*)w4160, "sites.js:329 function"},
{(const void*)w4172, "sites.js:342 function"},
{(const void*)w4299, "form3.js:102 function"},
{(const void*)f4309, "form3.js:113 atCut"},
{(const void*)w4481, "storypeople.js:13 function"},
{(const void*)f4682, "skin.js:18 P16"},
{(const void*)f4683, "skin.js:20 bare6"},
{(const void*)w4921, "traffic.js:56 function"},
{(const void*)f4951, "traffic.js:446 longnose"},
{(const void*)f5009, "marks.js:19 traces"},
{(const void*)f5079, "crash.js:131 face5"},
{(const void*)f5146, "radio.js:24 much2"},
{(const void*)w5223, "builder.js:15 function"},
{(const void*)w5288, "story.js:524 standing2"},
{(const void*)w5335, "career.js:76 function"},
{(const void*)w5351, "career.js:276 theirRun"},
{(const void*)w5375, "career.js:363 ptip"},
{(const void*)f5384, "career.js:375 drop4"},
{(const void*)w5430, "career.js:534 function"},
{(const void*)w5432, "career.js:650 act2"},
{(const void*)w5511, "career.js:866 function"},
{(const void*)w5546, "career.js:923 function"},
{(const void*)w5688, "shopunder.js:19 function"},
{(const void*)w5719, "shopollie.js:20 function"},
{(const void*)w5752, "shopollie.js:72 function"},
{(const void*)f5755, "shopollie.js:89 dim15"},
{(const void*)w5883, "shophome.js:64 function"},
{(const void*)w5944, "shopshed.js:138 function"},
{(const void*)w5946, "shopshed.js:138 function"},
{(const void*)f6064, "shopshed.js:276 roll4"},
{(const void*)w6075, "shopshed.js:285 view"},
{(const void*)w6085, "shopshed.js:296 function"},
{(const void*)w6214, "shopacts.js:174 function"},
{(const void*)w6253, "shopdeal.js:68 function"},
{(const void*)w6314, "shopbig.js:52 view"},
{(const void*)f6403, "main.js:206 lowAt"},
{(const void*)w6538, "draw.js:117 constructor"},
{(const void*)w6554, "draw.js:174 lens"},
{(const void*)w6607, "draw.js:248 function"},
{(const void*)w6613, "draw.js:249 at"},
{(const void*)w6639, "draw.js:294 function"},
{(const void*)w6704, "dials2.js:48 live"},
{(const void*)w6882, "dials.js:37 gone"},
{(const void*)w6898, "dials.js:73 function"},
{(const void*)w7181, "clocks.js:6 clamp3"},
{(const void*)w7218, "clocks.js:70 on"},
{(const void*)w7329, "report.js:16 function"},
{(const void*)w7345, "report.js:31 mark"},
{(const void*)w7413, "motion.js:19 lively"},
{(const void*)w7516, "trains.js:15 gateAt"},
{(const void*)w7560, "form.js:37 beginPath"},
{(const void*)w7568, "form.js:41 fill"},
{(const void*)w7660, "germanyview.js:99 function"},
{(const void*)w7669, "germanchurches.js:6 tri"},
{(const void*)w7680, "germanchurches.js:20 draw"},
{(const void*)w7767, "pumproofs.js:23 function"},
{(const void*)w7838, "germanystation.js:63 function"},
{(const void*)w7839, "germanystation.js:67 roof"},
{(const void*)w7861, "germanystation.js:106 lorries"},
{(const void*)f7927, "alpsview.js:92 veil4"},
{(const void*)w7999, "germanysights.js:37 cooling"},
{(const void*)w8066, "germanysights.js:172 function"},
{(const void*)w8338, "carlines.js:66 kindsOf"},
{(const void*)w8355, "bodylight.js:6 function"},
{(const void*)w8380, "paint.js:90 function"},
{(const void*)w8418, "carart.js:1284 HAT"},
{(const void*)w8449, "carart.js:1335 function"},
{(const void*)w8469, "carart.js:1345 function"},
{(const void*)w8474, "roadfine.js:26 glazed"},
{(const void*)w8503, "roadcars.js:85 canoe"},
{(const void*)w8529, "roadhorn.js:58 do"},
{(const void*)w8587, "roadfast.js:77 function"},
{(const void*)w8736, "roadhand.js:107 react"},
{(const void*)w8755, "roadcount.js:8 within2"},
{(const void*)w8783, "traffic.js:60 swing"},
{(const void*)w8888, "figure.js:61 fiddle"},
{(const void*)w8922, "figure.js:95 write"},
{(const void*)w8964, "figure.js:138 listen"},
{(const void*)w8974, "fauna.js:14 P6"},
{(const void*)w9021, "roadbeasts.js:40 veil"},
{(const void*)w9200, "roadstop.js:97 shop"},
{(const void*)w9242, "roadstop.js:179 put"},
{(const void*)w9309, "stationrest.js:30 function"},
{(const void*)w9430, "stationlife.js:17 function"},
{(const void*)w9437, "stationlife.js:45 function"},
{(const void*)w9462, "stationlife.js:86 put"},
{(const void*)f9479, "stationlife.js:106 z"},
{(const void*)w9598, "stationlife.js:247 box"},
{(const void*)w9711, "roadherd.js:40 soon2"},
{(const void*)w9730, "shopwrecks.js:1 outside"},
{(const void*)w9777, "shopthings.js:1 lying"},
{(const void*)w9823, "roadage.js:67 looks"},
{(const void*)w9870, "roadage.js:121 function"},
{(const void*)w9891, "roadage.js:156 moon"},
{(const void*)w9935, "cloudpaint.js:94 calm"},
{(const void*)w9960, "cloudpaint.js:165 function"},
{(const void*)w9976, "leaf.js:5 size"},
{(const void*)w10200, "weatherview.js:138 front"},
{(const void*)w10201, "weatherview.js:151 sky_"},
{(const void*)w10243, "shopthings.js:47 lying"},
{(const void*)w10342, "shopwrecks.js:71 function"},
{(const void*)w10384, "groundwork.js:28 ease1"},
{(const void*)w10438, "light.js:47 function"},
{(const void*)w10475, "roadview.js:44 lean"},
{(const void*)w10486, "roadview.js:81 shore"},
{(const void*)w10495, "roadview.js:112 between"},
{(const void*)w10515, "roadview.js:143 cactus"},
{(const void*)w10571, "alpssights.js:42 function"},
{(const void*)w10575, "alpssights.js:46 cograil"},
{(const void*)w10591, "alpssights.js:71 function"},
{(const void*)w10612, "alpssights.js:105 paddle"},
{(const void*)w10638, "alpsvillage.js:26 function"},
{(const void*)w10650, "alpsvillage.js:65 overlift"},
{(const void*)w10722, "alpsregions.js:5 open3"},
{(const void*)w10808, "alps.js:15 firs"},
{(const void*)w10851, "nevadaview.js:21 neonText"},
{(const void*)w10919, "nevadaview.js:228 function"},
{(const void*)w10922, "nevadaview.js:230 function"},
{(const void*)w11078, "nevadaregions.js:6 fall"},
{(const void*)w11101, "nevadacanyon.js:10 dip"},
{(const void*)f11241, "nevadasights.js:133 wob"},
{(const void*)w11244, "nevadasights.js:135 function"},
{(const void*)w11247, "nevadasights.js:139 haulroad"},
{(const void*)w11325, "nevadalittles.js:70 condor"},
{(const void*)w11396, "nevadalittles.js:154 digteam"},
{(const void*)w11414, "nevadalittles.js:175 horses"},
{(const void*)w11547, "africaplants.js:32 camel"},
{(const void*)w11686, "africalittles.js:98 picnic"},
{(const void*)w11725, "africaview.js:36 function"},
{(const void*)w11794, "stalls.js:14 function"},
{(const void*)w11810, "stalls.js:22 function"},
{(const void*)w11834, "africamarket.js:17 cloth"},
{(const void*)w12000, "asiaview.js:278 function"},
{(const void*)w12203, "africaplaces.js:17 ridge4"},
{(const void*)w12223, "africaplaces.js:126 fishercots"},
{(const void*)w12415, "asiabazaar.js:32 poultry"},
{(const void*)w12421, "asiabazaar.js:35 function"},
{(const void*)w12438, "asiabazaar.js:57 function"},
{(const void*)w12598, "floridaview.js:191 blimp"},
{(const void*)w12653, "floridaview.js:255 kayaks"},
{(const void*)w13028, "moonstamp.js:5 css3"},
{(const void*)w13038, "moonstamp.js:18 disc"},
{(const void*)w13087, "moontown.js:14 win2"},
{(const void*)w13234, "mooncity.js:196 open5"},
{(const void*)w13309, "moonlockview.js:130 boardWord"},
{(const void*)w13353, "moonstation.js:66 glass"},
{(const void*)w13366, "moonrest.js:9 function"},
{(const void*)w13662, "japanplaces.js:42 function"},
{(const void*)w13710, "japanplaces.js:96 reflect"},
{(const void*)w13740, "japanlittles.js:33 limitOf"},
{(const void*)w13804, "japanlittles.js:104 buskers"},
{(const void*)w13930, "track.js:9 reset"},
{(const void*)w14250, "sites.js:111 perch"},
{(const void*)w14278, "sites.js:142 drums"},
{(const void*)f14299, "sites.js:165 a2"},
{(const void*)f14337, "sites.js:252 zone"},
{(const void*)w14346, "sites.js:306 function"},
{(const void*)w14465, "moon.js:65 ARC"},
{(const void*)f14550, "moon.js:131 e"},
{(const void*)w14592, "moon.js:157 function"},
{(const void*)w14683, "moon.js:235 function"},
{(const void*)w15000, "scene.js:220 function"},
{(const void*)w15100, "scene.js:326 tops2"},
{(const void*)f15180, "scene.js:438 at15"},
{(const void*)w15284, "traffic.js:11 ov2"},
{(const void*)w15338, "traffic.js:135 back"},
{(const void*)w15453, "traffic.js:352 back"},
{(const void*)w15485, "traffic.js:415 nose"},
{(const void*)w15512, "traffic.js:465 back"},
{(const void*)w15579, "traffic.js:576 nose"},
{(const void*)w15609, "traffic.js:630 moontail"},
{(const void*)w15667, "eight.js:13 function"},
{(const void*)f15756, "young.js:17 h4"},
{(const void*)w15782, "young.js:115 dash"},
{(const void*)w15823, "young.js:555 front"},
{(const void*)w15967, "icons.js:360 dash"},
{(const void*)w16001, "tells.js:5 pump"},
{(const void*)w16031, "cars3.js:182 front"},
{(const void*)w16040, "cars3.js:275 draw"},
{(const void*)w16066, "cars2.js:59 bonnet"},
{(const void*)w16074, "cars2.js:147 rear"},
{(const void*)w16095, "cars2.js:326 draw"},
{(const void*)w16161, "hoods.js:46 draw"},
{(const void*)w16167, "hoods.js:55 draw"},
{(const void*)w16170, "hoods.js:60 draw"},
{(const void*)w16290, "maker.js:15 function"},
{(const void*)w16358, "herd.js:23 function"},
{(const void*)w16381, "moonview.js:23 function"},
{(const void*)w16525, "hall.js:7 after"},
{(const void*)w16560, "view.js:34 end"},
{(const void*)w16573, "view.js:64 function"},
{(const void*)w16602, "view.js:92 function"},
{(const void*)w16630, "view.js:163 function"},
{(const void*)w16711, "street.js:5 opener"},
{(const void*)w16716, "street.js:35 door"},
{(const void*)w16768, "cars2.js:3 crank5"},
{(const void*)w16770, "cars2.js:15 door"},
{(const void*)w16783, "cab.js:6 blank2"},
{(const void*)w16806, "cab.js:30 foot5"},
{(const void*)w16872, "scene.js:87 leafOf"},
{(const void*)w16939, "scene.js:278 wipe"},
{(const void*)w17006, "scene.js:568 wreck"},
{(const void*)w17020, "scene.js:608 lid"},
{(const void*)w17090, "crash.js:109 smoke"},
{(const void*)w17129, "ride.js:55 free"},
{(const void*)w17172, "strip.js:80 foot"},
{(const void*)w17266, "garage.js:60 function"},
{(const void*)w17279, "garage.js:75 again"},
{(const void*)w17418, "surroundlife.js:14 function"},
{(const void*)w17583, "surroundlife.js:187 function"},
{(const void*)w17713, "surround.js:113 function"},
{(const void*)w17805, "surround.js:216 far7"},
{(const void*)w17834, "surround.js:247 do"},
{(const void*)w17841, "surround.js:257 takes_"},
{(const void*)w17846, "surround.js:266 gem"},
{(const void*)g17953, "station.js:205 bedOn"}, {(const void*)w17953, "station.js:205 bedOn"},
{(const void*)w18010, "announcer.js:29 names"},
{(const void*)w18081, "announcer.js:103 function"},
{(const void*)w18194, "venue.js:33 rings"},
{(const void*)w18213, "venue.js:54 wires"},
{(const void*)f18236, "venue.js:103 X"}, {(const void*)w18236, "venue.js:103 X"},
{(const void*)w18312, "roaddock.js:13 bayOf"},
{(const void*)w18453, "tour.js:205 function"},
{(const void*)w18484, "tour.js:262 function"},
{(const void*)f18565, "hello.js:102 run9"},
{(const void*)w18662, "story.js:93 then"},
{(const void*)w18898, "story.js:509 function"},
{(const void*)w18965, "career.js:192 known3"},
{(const void*)w18992, "career.js:238 function"},
{(const void*)w19001, "career.js:245 function"},
{(const void*)w19046, "career.js:340 fuelPrice"},
{(const void*)w19116, "career.js:491 text"},
{(const void*)w19122, "career.js:493 title"},
{(const void*)w19191, "career.js:555 function"},
{(const void*)w19253, "career.js:620 rent"},
{(const void*)w19463, "career.js:1040 function"},
{(const void*)w19605, "shoprudy.js:70 function"},
{(const void*)w19735, "shopunder.js:9 heightFor"},
{(const void*)w19757, "shopollie.js:36 function"},
{(const void*)w19858, "shopollie.js:180 function"},
{(const void*)w19898, "shophome.js:1 DIM"},
{(const void*)w19911, "shophome.js:1 homeOf"},
{(const void*)w19951, "shopdrive.js:60 function"},
{(const void*)w19979, "shophome.js:5 rng5"},
{(const void*)w20042, "shophome.js:94 function"},
{(const void*)w20109, "shophome.js:146 function"},
{(const void*)w20154, "shopshed.js:58 function"},
{(const void*)w20246, "shoppaint.js:6 close2"},
{(const void*)w20285, "shoplife.js:16 long2"},
{(const void*)w20295, "shoplife.js:21 at"},
{(const void*)w20301, "shoplife.js:23 at"},
{(const void*)f20553, "shop.js:83 layer"},
{(const void*)w20583, "shop.js:110 extras"},
{(const void*)w20659, "shopdeal.js:43 function"},
{(const void*)w20686, "shopdeal.js:83 function"},
{(const void*)w20753, "shopfilm.js:48 dateOf"},
{(const void*)w20781, "firstplaces.js:36 lamps"},
{(const void*)w20819, "firstplaces.js:113 function"},
{(const void*)w20874, "firstevening.js:43 put"},
{(const void*)w20879, "firstevening.js:48 function"},
{(const void*)w20931, "firstevening.js:162 spot"},
{(const void*)w21151, "weekcard.js:101 function"},
{(const void*)w21184, "weekcard.js:123 live"},
{(const void*)w21211, "weekcard.js:140 lock"},
{(const void*)w21232, "weekcard.js:151 function"},
{(const void*)w21496, "storyart.js:133 live"},
{(const void*)w21566, "storyart.js:175 function"},
{(const void*)w21837, "careerview.js:120 done"},
{(const void*)w21857, "careerview.js:146 function"},
{(const void*)w21944, "careerview.js:244 function"},
{(const void*)w21959, "careerview.js:252 function"},
{(const void*)w21980, "careerview.js:268 function"},
{(const void*)w22065, "main.js:206 function"},
{(const void*)w22110, "main.js:270 function"},
{(const void*)w22114, "main.js:270 function"},
{(const void*)w22134, "main.js:287 aDown"},
{(const void*)w22142, "main.js:288 crank6"},
{(const void*)w22173, "main.js:301 function"},
{(const void*)w22201, "main.js:330 function"},
{(const void*)w22263, "main.js:395 function"},
{(const void*)w22335, "main.js:449 road"},
{(const void*)w22351, "main.js:452 display"},
{(const void*)w22377, "main.js:480 function"},
{(const void*)w22440, "main.js:540 open9"},
{(const void*)w22494, "main.js:554 function"},
{(const void*)w22520, "main.js:679 safely"},
{(const void*)endOf60, nullptr}};
extern const size_t PLACED60 = sizeof PLACES60 / sizeof(Place);
