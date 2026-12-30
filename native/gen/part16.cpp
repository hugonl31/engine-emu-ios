#include "game.hpp"
// shiftPoints 101
Value f1(Value dyno_7013, Value ratios_7014, Value redline_7015, Value limiter_7016) { Globals& G = *now_; if (missing(limiter_7016)) limiter_7016 = Value(1.0); 
Value out10_7017 = Value(array()); double top2_7018 = (num(redline_7015) * Jmin((num(limiter_7016) * 0.975), 1.02));
{ double g_7019 = 0.0;
for (; ({ double t2 = (g_7019 + 1.0); less(Value(t2), lengthOf(ratios_7014, SITE(0)), 0); }); (g_7019 = (g_7019 + 1.0))) {
{
double step4_7020 = ({ Value t3 = element(ratios_7014, (g_7019 + 1.0)); (num(t3) / num(element(ratios_7014, g_7019))); });
double best2_7021 = 0.0;
{ double r_7022 = (num(redline_7015) * 0.5);
for (; (r_7022 < top2_7018); (void)(r_7022 = ({ double t4 = r_7022; (t4 + (num(redline_7015) * 0.005)); }))) {
if (({ Value t8 = ({ const Value t6[] = {get(dyno_7013, NM(0), SITE(1)), get(dyno_7013, NM(1), SITE(2)), Value(r_7022)}; call(G.at_22, undefined, t6, uint32_t(3)); }); less(t8, Value((num(({ const Value t7[] = {get(dyno_7013, NM(0), SITE(3)), get(dyno_7013, NM(1), SITE(4)), Value((r_7022 * step4_7020))}; call(G.at_22, undefined, t7, uint32_t(3)); })) * step4_7020)), 1); })) {
(void)(best2_7021 = 0.0);
} else {
(void)({ Value t9 = Value(best2_7021); if (!truthy(t9)) { t9 = Value(r_7022); best2_7021 = num(t9); } t9; });
}
} }
(void)({ const Value t10 = out10_7017; ({ const Value t11[] = {Value(Jround(({ const double t12 = best2_7021; truthy(t12) ? t12 : top2_7018; })))}; invoke(t10, NM(2), SITE(5), t11, uint32_t(1)); }); });
}
} }
return out10_7017;
}
// function 271
Value w3(const Call& c) { (void)c;   const Value B12_7026 = c.fn->held_()[0];  Value v_7029 = c[0]; Value i_7030 = c[1]; 
return ({ const Value t41 = get(B12_7026, NM(22), SITE(38)); ({ const Value t42[] = {element(listed({TX(4), TX(5), TX(6), TX(7)}), i_7030), add(v_7029, TX(8))}; invoke(t41, NM(23), SITE(39), t42, uint32_t(2)); }); });
}
// function 9366
Value w41(const Call& c) { (void)c;   const Value K_7301 = c.fn->held_()[0]; const Value p_7307 = c.fn->held_()[1]; const Value w_7304 = c.fn->held_()[2]; const Value q2_7306 = c.fn->held_()[3];   
return ({ const Value t400 = K_7301; ({ const Value t401[] = {get(p_7307, NM(83), SITE(305)), get(p_7307, NM(108), SITE(306)), ({ Obj* t402 = object(5); copyInto(t402, ({ Value t404 = get(w_7304, NM(78), SITE(307)); Value t405 = get(p_7307, NM(115), SITE(308)); f47(t404, t405, ({ Obj* t403 = object(2); copyInto(t403, q2_7306); t403->put(NM(103), Value(0.0)); Value{t403}; })); })); t402->put(NM(114), get(p_7307, NM(114), SITE(309))); t402->put(NM(111), get(p_7307, NM(111), SITE(310))); t402->put(NM(113), get(p_7307, NM(113), SITE(311))); t402->put(NM(49), add(Value(600000.0), get(p_7307, NM(110), SITE(312)))); Value{t402}; })}; invoke(t400, NM(125), SITE(313), t401, uint32_t(3)); }); });
}
// path 10434
Value w131(const Call& c) { (void)c;   const Value c2_7921 = c.fn->held_()[0]; const Value X_7932 = c.fn->held_()[1]; const Value Y_7933 = c.fn->held_()[2]; const Value x_7928 = c.fn->held_()[3]; Box* ox_7938 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_7926 = num(c.fn->held_()[5]); const Value dir_7927 = c.fn->held_()[6]; const double y_7929 = num(c.fn->held_()[7]);  Value l_7945 = c[0]; 
(void)({ const Value t1187 = c2_7921; invoke(t1187, NM(159), SITE(797), nullptr, uint32_t(0)); });
{ double i_7946 = 0.0;
for (; ({ double t1189 = i_7946; less(Value(t1189), lengthOf(l_7945, SITE(798)), 0); }); (i_7946 = (i_7946 + 1.0))) {
(void)({ const Value t1190 = c2_7921; const Value t1191 = element(t1190, (truthy(i_7946) ? TX(102) : TX(103))); ({ const Value t1192[] = {f127(element(element(l_7945, i_7946), 0.0), x_7928, ox_7938, m3_7926, dir_7927), Value(f128(element(element(l_7945, i_7946), 1.0), y_7929, m3_7926))}; call(t1191, t1190, t1192, uint32_t(2)); }); });
} }
(void)({ const Value t1193 = c2_7921; invoke(t1193, NM(164), SITE(799), nullptr, uint32_t(0)); });
return undefined;
}
// line 10860
Value f165(Value x_8236, Value y_8237) { Globals& G = *now_; 
if (!G.has_421) {
{
(void)(G.has_421 = true);
(void)(G.ax_423 = x_8236);
(void)(G.ay_424 = y_8237);
(void)({ const Value t1780 = get(G.P2_406, NM(165), SITE(1141)); ({ const Value t1781[] = {G.c_408, x_8236, y_8237}; invoke(t1780, NM(226), SITE(1142), t1781, uint32_t(3)); }); });
return undefined;
}
}
double u_8238 = (num(x_8236) - num(G.ax_423)); double v_8239 = (num(y_8237) - num(G.ay_424)); double d_8240 = ({ double t1784 = ({ double t1782 = u_8238; (t1782 * u_8238); }); (t1784 + ({ double t1783 = v_8239; (t1783 * v_8239); })); });
if (((G.held_422 && !G.open_432) && ((({ double t1785 = d_8240; (t1785 < G.far_431); }) || (({ double t1788 = ({ double t1786 = G.lx_427; (t1786 * v_8239); }); (t1788 - ({ double t1787 = G.ly_428; (t1787 * u_8238); })); }) < 0.0)) || (({ double t1791 = ({ double t1789 = u_8238; (t1789 * G.hy_430); }); (t1791 - ({ double t1790 = v_8239; (t1790 * G.hx_429); })); }) < 0.0)))) {
{
(void)({ const Value t1792 = get(G.P2_406, NM(165), SITE(1143)); ({ const Value t1793[] = {G.c_408, G.px_425, G.py_426}; invoke(t1792, NM(226), SITE(1144), t1793, uint32_t(3)); }); });
(void)(G.ax_423 = G.px_425);
(void)(G.ay_424 = G.py_426);
(void)(G.held_422 = false);
(void)(u_8238 = (num(x_8236) - num(G.ax_423)));
(void)(v_8239 = (num(y_8237) - num(G.ay_424)));
(void)(d_8240 = ({ double t1796 = ({ double t1794 = u_8238; (t1794 * u_8238); }); (t1796 + ({ double t1795 = v_8239; (t1795 * v_8239); })); }));
}
}
double e_8241 = ({ double t1798 = G.THIN2_420; (t1798 / ({ Value t1797 = (less(G.kx_416, Value(0.0), 0) ? Value((-num(G.kx_416))) : G.kx_416); Jmax(num(t1797), num((less(G.ky_417, Value(0.0), 0) ? Value((-num(G.ky_417))) : G.ky_417))); })); }); double q2_8242 = (e_8241 / ({ const double t1799 = std::sqrt(d_8240); truthy(t1799) ? t1799 : 1e-9; })); double a2_8243 = ({ double t1800 = u_8238; (t1800 + (q2_8242 * v_8239)); }); double b_8244 = ({ double t1801 = v_8239; (t1801 - (q2_8242 * u_8238)); }); double g_8245 = ({ double t1802 = u_8238; (t1802 - (q2_8242 * v_8239)); }); double h4_8246 = ({ double t1803 = v_8239; (t1803 + (q2_8242 * u_8238)); });
if ((!G.held_422 || G.open_432)) {
{
(void)(G.held_422 = true);
(void)(G.open_432 = (d_8240 <= (e_8241 * e_8241)));
(void)(G.lx_427 = a2_8243);
(void)(G.ly_428 = b_8244);
(void)(G.hx_429 = g_8245);
(void)(G.hy_430 = h4_8246);
}
} else {
{
if ((({ double t1804 = (G.lx_427 * b_8244); (t1804 - (G.ly_428 * a2_8243)); }) > 0.0)) {
{
(void)(G.lx_427 = a2_8243);
(void)(G.ly_428 = b_8244);
}
}
if ((({ double t1805 = (g_8245 * G.hy_430); (t1805 - (h4_8246 * G.hx_429)); }) > 0.0)) {
{
(void)(G.hx_429 = g_8245);
(void)(G.hy_430 = h4_8246);
}
}
}
}
(void)(G.far_431 = d_8240);
(void)(G.px_425 = x_8236);
(void)(G.py_426 = y_8237);
return undefined;
}
// lit2 11097
Value f167(Value ctx_8261, Value L3_8262) { Globals& G = *now_; 
if ((!truthy(G.P2_406) || (!equal(get(ctx_8261, NM(312), SITE(1170)), Value(true)) && !instanceOf(ctx_8261, global(NM(313), SITE(1171)))))) {
return undefined;
}
if (truthy(G.c_408)) {
(void)f169();
}
(void)(G.c_408 = ctx_8261);
(void)(G.kx_416 = (G.ky_417 = Value(1.0)));
(void)({ const double t1832 = 0.0; set(G.stack_418, NM(54), Value(t1832), SITE(1172)); t1832; });
(void)(G.x0_409 = (G.y0_410 = Value(1000000000.0)));
(void)(G.x1_411 = (G.y1_412 = Value((-1000000000.0))));
(void)(G.off_414 = num((G.n_415 = Value(0.0))));
Value q2_8263 = ({ const Value t1835 = ({ const Value t1833 = get(L3_8262, NM(271), SITE(1173)); ({ const Value t1834[] = {Value(function(w168, "", 1, {}, 2))}; invoke(t1833, NM(16), SITE(1174), t1834, uint32_t(1)); }); }); ({ const Value t1836[] = {TX(1)}; invoke(t1835, NM(17), SITE(1175), t1836, uint32_t(1)); }); }); double l_8264 = ({ const double t1838 = ({ Value t1837 = get(L3_8262, NM(7), SITE(1176)); Jhypot(num(t1837), num(get(L3_8262, NM(8), SITE(1177)))); }); truthy(t1838) ? t1838 : 1.0; });
(void)(G.S4_413 = made(SHAPE(24), {Value((num(get(L3_8262, NM(7), SITE(1178))) / l_8264)), Value((num(get(L3_8262, NM(8), SITE(1179))) / l_8264)), get(L3_8262, NM(299), SITE(1180)), Value((less(get(L3_8262, NM(203), SITE(1181)), Value(0.25), 1) ? 150.0 : 256.0)), glue({TX(85), q2_8263, TX(1), ({ const Value t1839 = get(L3_8262, NM(95), SITE(1182)); ({ const Value t1840[] = {Value(3.0)}; invoke(t1839, NM(174), SITE(1183), t1840, uint32_t(1)); }); }), TX(21)}), glue({TX(85), q2_8263, TX(1), ({ const Value t1841 = Value((num(get(L3_8262, NM(95), SITE(1184))) * 0.25)); ({ const Value t1842[] = {Value(3.0)}; invoke(t1841, NM(174), SITE(1185), t1842, uint32_t(1)); }); }), TX(21)}), TX(112), glue({TX(113), ({ const Value t1843 = get(L3_8262, NM(315), SITE(1186)); ({ const Value t1844[] = {Value(3.0)}; invoke(t1843, NM(174), SITE(1187), t1844, uint32_t(1)); }); }), TX(21)})}));
if (equal(get(ctx_8261, NM(312), SITE(1188)), Value(true))) {
{
(void)({ const Value t1845 = global(NM(316), SITE(1189)); ({ const Value t1846[] = {ctx_8261, get(G.S4_413, NM(7), SITE(1190)), get(G.S4_413, NM(8), SITE(1191)), get(G.S4_413, NM(299), SITE(1192)), get(G.S4_413, NM(314), SITE(1193)), get(G.S4_413, NM(308), SITE(1194)), get(G.S4_413, NM(309), SITE(1195)), get(G.S4_413, NM(310), SITE(1196)), get(G.S4_413, NM(311), SITE(1197))}; invoke(t1845, NM(101), SITE(1198), t1846, uint32_t(9)); }); });
return undefined;
}
}
for (Walk t1847(G.NAMES_407); t1847.next();) { Value k_8266 = t1847.now();
(void)({ const Value t1848 = element(G.OWN2_438, k_8266); put(ctx_8261, k_8266, t1848); t1848; });
}
return undefined;
}
// function 12091
Value w198(const Call& c) { (void)c;     Value p_8601 = c[0]; 
return element(p_8601, 4.0);
}
// function 12505
Value w212(const Call& c) { Globals& G = *now_; (void)c;   const Value type_8701 = c.fn->held_()[0];  Value k_8720 = c[0]; 
return Value(!truthy(({ Value t2665; t2665 = ({ const Value t2666 = element(G.KEPT2_502, type_8701); if (t2666.none()) goto L2664; ({ const Value t2667[] = {k_8720}; invoke(t2666, NM(277), SITE(1729), t2667, uint32_t(1)); }); }); L2664: t2665; })));
}
// function 19413
Value w354(const Call& c) { (void)c;     Value a2_9765 = c[0]; Value b_9766 = c[1]; 
return Value((num(a2_9765) - num(b_9766)));
}
// order3 19020
Value f364(double b_9813, Box* JOURNEYS_9430, Box* seed2_9426) { Globals& G = *now_; 
Value l_9814 = ({ const Value t5007 = JOURNEYS_9430->v; ({ const Value t5008[] = {Value(function(w365, "", 2, {}, 2))}; invoke(t5007, NM(16), SITE(3161), t5008, uint32_t(1)); }); });
{ double i_9817 = (num(lengthOf(l_9814, SITE(3162))) - 1.0);
for (; (i_9817 > 0.0); (i_9817 = (i_9817 - 1.0))) {
{
double k_9818 = std::floor(({ Value t5011 = ({ const Value t5010[] = {seed2_9426->v, Value(11.0), Value(b_9813), Value(i_9817)}; call(G.hash_226, undefined, t5010, uint32_t(4)); }); (num(t5011) * (i_9817 + 1.0)); }));
(void)({ const Value t5012 = listed({element(l_9814, k_9818), element(l_9814, i_9817)}); const Value t5013 = listOf(t5012); ({ const Value t5014 = element(t5013, 0.0); put(l_9814, Value(i_9817), t5014); t5014; }); ({ const Value t5015 = element(t5013, 1.0); put(l_9814, Value(k_9818), t5015); t5015; }); t5012; });
}
} }
return l_9814;
}
// function 25150
Value w530(const Call& c) { (void)c;   const bool big3_10828 = truthy(c.fn->held_()[0]); const Value l_10876 = c.fn->held_()[1]; const double w_10822 = num(c.fn->held_()[2]); const Value line8_10825 = c.fn->held_()[3]; const Value c2_10815 = c.fn->held_()[4]; const Value cols_10877 = c.fn->held_()[5];   
if (big3_10828) {
{
(void)f528(({ const Value t7328 = l_10876; ({ const Value t7329[] = {Value(function(w531, "", 1, {}, 2))}; invoke(t7328, NM(52), SITE(4985), t7329, uint32_t(1)); }); }), (1.3 * w_10822), 0.0, c2_10815);
(void)({ const Value t7330 = line8_10825; set(c2_10815, NM(25), t7330, SITE(4986)); t7330; });
(void)({ const Value t7331 = c2_10815; invoke(t7331, NM(161), SITE(4987), nullptr, uint32_t(0)); });
}
}
for (Walk t7332(cols_10877); t7332.next();) { Value q2_10892 = t7332.now();
{
(void)f528(({ const Value t7333 = l_10876; ({ const Value t7334[] = {Value(function(w532, "", 1, {q2_10892}, 2))}; invoke(t7333, NM(52), SITE(4988), t7334, uint32_t(1)); }); }), 0.0, (1.1 * w_10822), c2_10815);
(void)({ const Value t7335 = q2_10892; set(c2_10815, NM(25), t7335, SITE(4989)); t7335; });
(void)({ const Value t7336 = c2_10815; invoke(t7336, NM(161), SITE(4990), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 25295
Value w547(const Call& c) { (void)c;   const Value c2_10815 = c.fn->held_()[0];  Value q2_10941 = c[0]; Value i_10942 = c[1]; 
return ({ const Value t7447 = c2_10815; const Value t7448 = element(t7447, (truthy(i_10942) ? TX(102) : TX(103))); ({ const Value t7449[] = {element(q2_10941, 0.0), element(q2_10941, 1.0)}; call(t7448, t7447, t7449, uint32_t(2)); }); });
}
// squeegee 25734
Value w587(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value line8_10984 = c.fn->held_()[3]; const Value c2_10980 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5];   
(void)({ Value t7899 = listed({listed({Value((num(x_10991) - 0.22)), Value((num(y_10992) - 0.16))}), listed({add(x_10991, Value(0.06)), add(y_10992, Value(0.05))})}); f556(t7899, 0.025, ({ const Value t7898[] = {TX(370)}; call(tint4_10983, undefined, t7898, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ Value t7901 = listed({listed({add(x_10991, Value(0.04)), add(y_10992, Value(0.13))}), listed({add(x_10991, Value(0.1)), Value((num(y_10992) - 0.06))})}); f556(t7901, 0.05, ({ const Value t7900[] = {TX(371)}; call(tint4_10983, undefined, t7900, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
// case2 25939
Value w644(const Call& c) { (void)c;   const Value S37_10988 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3];   
return ({ Value t8159 = add(element(S37_10988, 0.0), Value(0.1)); double t8160 = (num(y_10992) - 0.02); f555(t8159, Value(t8160), 0.34, 0.24, ({ const Value t8158[] = {TX(75)}; call(tint4_10983, undefined, t8158, uint32_t(1)); }), undefined, area5_10986); });
}
// kin 26239
Value f653(Value c2_11072_p, Value name_11073, Value x_11074, Value y_11075, Value m0_11076, Value o_11077) { Globals& G = *now_; Box* c2_11072 = box(c2_11072_p); if (missing(o_11077)) o_11077 = Value(object()); 
Value q2_11078 = ({ const Value t8229[] = {element(G.KIN_899, name_11073)}; call(G.build_913, undefined, t8229, uint32_t(1)); }); Value S37_11079 = get(q2_11078, NM(77), SITE(5387)); double k_11080 = 1.0; double m3_11081 = (((num(m0_11076) * num(({ const Value t8230 = get(o_11077, NM(135), SITE(5388)); truthy(t8230) ? t8230 : Value(1.0); }))) * num(S37_11079)) * k_11080); double px3_11082 = m3_11081; bool young_11083 = less(({ const Value t8231 = get(o_11077, NM(135), SITE(5389)); truthy(t8231) ? t8231 : Value(1.0); }), Value(0.75), 0); Value id_11084 = ({ const Value t8232[] = {o_11077}; call(G.seedOf_908, undefined, t8232, uint32_t(1)); }); Value T4_11085 = ({ const Value t8234 = get(o_11077, NM(123), SITE(5390)); !t8234.none() ? t8234 : Value((num(({ const Value t8233 = get(o_11077, NM(754), SITE(5391)); truthy(t8233) ? t8233 : Value(0.0); })) / 1.4)); }); bool step4_11086 = ({ Value t8235 = get(o_11077, NM(111), SITE(5392)); !equal(t8235, ({ 0.0; undefined; })); }); bool fine_11087 = (px3_11082 > 19.0); bool near13_11088 = (px3_11082 > 30.0); bool close3_11089 = (px3_11082 > 48.0); double lw_11090 = (num(({ const Value t8236 = get(o_11077, NM(4), SITE(5393)); truthy(t8236) ? t8236 : Value(0.8); })) / m3_11081); Value line8_11091 = ({ const Value t8237 = get(o_11077, NM(48), SITE(5394)); truthy(t8237) ? t8237 : G.INK_914; }); Value suit2_11092 = get(o_11077, NM(641), SITE(5395));
Value coat3_11093 = ({ const Value t8243 = ({ const bool t8238 = !truthy(suit2_11092); !t8238 ? Value(t8238) : get(o_11077, NM(291), SITE(5396)); }); !truthy(t8243) ? t8243 : ({ Value t8242 = get(q2_11078, NM(755), SITE(5397)); element(t8242, ({ const Value t8239[] = {Value(({ Value t8241 = ({ const Value t8240[] = {id_11084, Value(41.0)}; call(G.hash_226, undefined, t8240, uint32_t(2)); }); (num(t8241) * num(lengthOf(get(q2_11078, NM(755), SITE(5398)), SITE(5399)))); }))}; call(G.floor_876, undefined, t8239, uint32_t(1)); })); }); }); Value given3_11094 = ({ const Value t8244 = get(o_11077, NM(756), SITE(5400)); truthy(t8244) ? t8244 : Value(!truthy(coat3_11093)); }); Value base10_11095 = (truthy(given3_11094) ? get(o_11077, NM(161), SITE(5401)) : ({ const Value t8245 = o_11077; ({ const Value t8246[] = {element(coat3_11093, 0.0)}; invoke(t8245, NM(291), SITE(5402), t8246, uint32_t(1)); }); })); Value pat_11096 = (truthy(suit2_11092) ? TX(2) : element(({ const Value t8251 = coat3_11093; truthy(t8251) ? t8251 : ({ Value t8250 = get(q2_11078, NM(755), SITE(5403)); element(t8250, ({ const Value t8247[] = {Value(({ Value t8249 = ({ const Value t8248[] = {id_11084, Value(41.0)}; call(G.hash_226, undefined, t8248, uint32_t(2)); }); (num(t8249) * num(lengthOf(get(q2_11078, NM(755), SITE(5404)), SITE(5405)))); }))}; call(G.floor_876, undefined, t8247, uint32_t(1)); })); }); }), 2.0)); Value other2_11097 = (truthy(suit2_11092) ? base10_11095 : (truthy(given3_11094) ? ({ const Value t8256 = get(o_11077, NM(757), SITE(5406)); truthy(t8256) ? t8256 : ({ const Value t8252[] = {base10_11095, (less(({ Value t8255 = element(({ const Value t8253[] = {base10_11095}; call(G.rgb3_880, undefined, t8253, uint32_t(1)); }), 0.0); add(t8255, element(({ const Value t8254[] = {base10_11095}; call(G.rgb3_880, undefined, t8254, uint32_t(1)); }), 1.0)); }), Value(260.0), 1) ? TX(441) : TX(442)), Value(0.6)}; call(G.blend3_882, undefined, t8252, uint32_t(3)); }); }) : ({ const Value t8257 = o_11077; ({ const Value t8258[] = {element(coat3_11093, 1.0)}; invoke(t8257, NM(291), SITE(5407), t8258, uint32_t(1)); }); }))); Value hcol_11098 = (truthy(suit2_11092) ? ({ const Value t8259 = get(o_11077, NM(541), SITE(5408)); truthy(t8259) ? t8259 : base10_11095; }) : (truthy(get(q2_11078, NM(758), SITE(5410))) ? other2_11097 : (truthy(({ const bool t8261 = equal(pat_11096, TX(443)); t8261 ? Value(t8261) : ({ const bool t8260 = equal(pat_11096, TX(444)); !t8260 ? Value(t8260) : get(q2_11078, NM(139), SITE(5409)); }); })) ? other2_11097 : base10_11095))); Value ink_11099 = ({ const Value t8262[] = {base10_11095, TX(445), Value(0.82)}; call(G.blend3_882, undefined, t8262, uint32_t(3)); }); Value pale2_11100 = ({ const Value t8263[] = {base10_11095, TX(446), Value(0.55)}; call(G.blend3_882, undefined, t8263, uint32_t(3)); });
Value L42_11101 = (truthy(({ const Value t8273 = G.DARKLEG_911; ({ const Value t8274[] = {pat_11096}; invoke(t8273, NM(57), SITE(5417), t8274, uint32_t(1)); }); })) ? ({ const Value t8264[] = {base10_11095, (equal(pat_11096, TX(449)) ? TX(447) : TX(448)), Value((equal(pat_11096, TX(449)) ? 0.25 : 0.72))}; call(G.blend3_882, undefined, t8264, uint32_t(3)); }) : (truthy(({ const Value t8271 = G.PALELEG_912; ({ const Value t8272[] = {pat_11096}; invoke(t8271, NM(57), SITE(5416), t8272, uint32_t(1)); }); })) ? ((equal(pat_11096, TX(451)) || equal(pat_11096, TX(452))) ? (({ Value t8267 = element(({ const Value t8265[] = {base10_11095}; call(G.rgb3_880, undefined, t8265, uint32_t(1)); }), 0.0); less(t8267, element(({ const Value t8266[] = {other2_11097}; call(G.rgb3_880, undefined, t8266, uint32_t(1)); }), 0.0), 1); }) ? base10_11095 : other2_11097) : (equal(pat_11096, TX(450)) ? pale2_11100 : other2_11097)) : (truthy(get(q2_11078, NM(759), SITE(5415))) ? (truthy(get(o_11077, NM(291), SITE(5414))) ? ({ const Value t8268 = o_11077; ({ const Value t8269[] = {get(q2_11078, NM(759), SITE(5411))}; invoke(t8268, NM(291), SITE(5412), t8269, uint32_t(1)); }); }) : ({ const Value t8270[] = {base10_11095, get(q2_11078, NM(759), SITE(5413)), Value(0.85)}; call(G.blend3_882, undefined, t8270, uint32_t(3)); })) : (equal(pat_11096, TX(453)) ? other2_11097 : base10_11095))));
Value calm2_11102 = ({ const Value t8276 = ({ const Value t8275 = get(o_11077, NM(760), SITE(5418)); truthy(t8275) ? t8275 : Value(!fine_11087); }); truthy(t8276) ? t8276 : Value(step4_11086); }); Value look7_11103 = (truthy(({ const Value t8282 = ({ const Value t8281 = ({ const Value t8280 = ({ const Value t8279 = get(q2_11078, NM(758), SITE(5420)); truthy(t8279) ? t8279 : calm2_11102; }); truthy(t8280) ? t8280 : Value((less(get(o_11077, NM(761), SITE(5421)), Value(0.3), 1) && !truthy(get(o_11077, NM(91), SITE(5422))))); }); truthy(t8281) ? t8281 : get(o_11077, NM(645), SITE(5423)); }); truthy(t8282) ? t8282 : get(o_11077, NM(762), SITE(5424)); })) ? Value(0.0) : ({ const Value t8278 = get(o_11077, NM(91), SITE(5419)); !t8278.none() ? t8278 : ({ const Value t8277[] = {T4_11085, id_11084, Value(9.7), Value(0.42), Value(0.2), Value(0.62), Value(0.035), Value(1.0)}; call(G.spell_907, undefined, t8277, uint32_t(8)); }); })); Value itch_11104 = (truthy(({ const Value t8289 = ({ const Value t8288 = ({ const Value t8287 = ({ const Value t8286 = ({ const Value t8285 = ({ const bool t8284 = !truthy(calm2_11102); !t8284 ? Value(t8284) : get(q2_11078, NM(763), SITE(5425)); }); !truthy(t8285) ? t8285 : Value(!truthy(get(o_11077, NM(761), SITE(5426)))); }); !truthy(t8286) ? t8286 : Value(!truthy(get(o_11077, NM(764), SITE(5427)))); }); !truthy(t8287) ? t8287 : Value(!truthy(get(o_11077, NM(645), SITE(5428)))); }); !truthy(t8288) ? t8288 : Value(!truthy(get(o_11077, NM(762), SITE(5429)))); }); !truthy(t8289) ? t8289 : Value(less(look7_11103, Value(0.01), 0)); })) ? ({ const Value t8283[] = {T4_11085, id_11084, Value(31.0), Value(0.3), Value(0.3), Value(0.42), Value(0.02), Value(2.0)}; call(G.spell_907, undefined, t8283, uint32_t(8)); }) : Value(0.0));
bool blink2_11105 = (near13_11088 && (Jmod(({ double t8290 = (num(T4_11085) * 0.29); (t8290 + (num(id_11084) * 0.173)); }), 1.0) < 0.034)); Value chew_11106 = (truthy(({ const Value t8295 = ({ const bool t8292 = (near13_11088 && !step4_11086); !t8292 ? Value(t8292) : get(q2_11078, NM(765), SITE(5430)); }); !truthy(t8295) ? t8295 : ({ const Value t8294 = get(o_11077, NM(761), SITE(5431)); truthy(t8294) ? t8294 : Value(less(({ const Value t8293[] = {T4_11085, id_11084, Value(23.0), Value(0.7), Value(0.05), Value(0.95), Value(0.01), Value(3.0)}; call(G.spell_907, undefined, t8293, uint32_t(8)); }), Value(0.5), 1)); }); })) ? ({ const Value t8291[] = {add(Value((num(T4_11085) * 8.6)), id_11084)}; call(G.sin3_868, undefined, t8291, uint32_t(1)); }) : Value(0.0)); double flick3_11107 = (near13_11088 ? ({ Value t8298 = ({ const Value t8296[] = {T4_11085, id_11084, Value(3.1), Value(0.4), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_907, undefined, t8296, uint32_t(8)); }); (num(t8298) * num(({ const Value t8297[] = {Value((num(T4_11085) * 34.0))}; call(G.sin3_868, undefined, t8297, uint32_t(1)); }))); }) : 0.0); double flick22_11108 = (near13_11088 ? ({ Value t8301 = ({ const Value t8299[] = {T4_11085, id_11084, Value(4.3), Value(0.35), Value(0.5), Value(0.62), Value(0.03), Value(5.0)}; call(G.spell_907, undefined, t8299, uint32_t(8)); }); (num(t8301) * num(({ const Value t8300[] = {Value((num(T4_11085) * 31.0))}; call(G.sin3_868, undefined, t8300, uint32_t(1)); }))); }) : 0.0); double breath_11109 = (near13_11088 ? (num(({ const Value t8302[] = {add(Value((num(T4_11085) * 1.7)), id_11084)}; call(G.sin3_868, undefined, t8302, uint32_t(1)); })) * 0.006) : 0.0);
(void)({ const Value t8303 = c2_11072->v; invoke(t8303, NM(31), SITE(5432), nullptr, uint32_t(0)); });
(void)({ const Value t8304 = c2_11072->v; ({ const Value t8305[] = {x_11074, y_11075}; invoke(t8304, NM(180), SITE(5433), t8305, uint32_t(2)); }); });
if (truthy(get(o_11077, NM(169), SITE(5434)))) {
(void)({ const Value t8306 = c2_11072->v; ({ const Value t8307[] = {Value((-num(get(o_11077, NM(169), SITE(5435)))))}; invoke(t8306, NM(556), SITE(5436), t8307, uint32_t(1)); }); });
}
(void)({ const Value t8308 = c2_11072->v; ({ const Value t8309[] = {Value((num(({ const Value t8310 = get(o_11077, NM(114), SITE(5437)); truthy(t8310) ? t8310 : Value(1.0); })) * m3_11081)), Value((-m3_11081))}; invoke(t8308, NM(155), SITE(5438), t8309, uint32_t(2)); }); });
(void)({ Value t8313 = c2_11072->v; ({ const Value t8312 = ({ const Value t8311 = TX(82); set(c2_11072->v, NM(157), t8311, SITE(5439)); t8311; }); set(t8313, NM(156), t8312, SITE(5440)); t8312; }); });
Value al_11110 = get(c2_11072->v, NM(45), SITE(5441)); Value eat_11111 = ({ const Value t8314[] = {({ const Value t8315 = get(o_11077, NM(761), SITE(5442)); truthy(t8315) ? t8315 : Value(0.0); })}; call(G.clamp4_222, undefined, t8314, uint32_t(1)); });
double ph_11112 = (step4_11086 ? ({ Value t8316 = get(o_11077, NM(111), SITE(5443)); (num(t8316) / G.TAU16_867); }) : 0.0); Value leap3_11113 = ({ const Value t8317 = get(o_11077, NM(490), SITE(5444)); truthy(t8317) ? t8317 : Value(0.0); }); Value g_11114 = (truthy(get(o_11077, NM(336), SITE(5446))) ? (truthy(({ const Value t8318 = get(q2_11078, NM(766), SITE(5445)); !truthy(t8318) ? t8318 : Value((px3_11082 > 0.0)); })) ? TX(454) : TX(455)) : TX(62)); const Value t8319 = listOf(element(G.GAITS_901, g_11114)); Value OFF5_11115 = element(t8319, 0.0); Value duty_11116 = element(t8319, 1.0); double bob_11117 = (step4_11086 ? ({ double t8321 = (truthy(get(o_11077, NM(336), SITE(5447))) ? 0.035 : 0.012); (t8321 * num(({ const Value t8320[] = {Value(((ph_11112 * G.TAU16_867) * 2.0))}; call(G.sin3_868, undefined, t8320, uint32_t(1)); }))); }) : breath_11109); double down5_11118 = (truthy(get(o_11077, NM(764), SITE(5448))) ? 1.0 : 0.0); double drop3_11119 = (truthy(down5_11118) ? ({ double t8323 = (num(({ const Value t8322[] = {element(get(q2_11078, NM(548), SITE(5449)), 1.0), element(get(q2_11078, NM(767), SITE(5450)), 1.0)}; call(G.min3_870, undefined, t8322, uint32_t(2)); })) - 0.13); (t8323 - num(element(get(q2_11078, NM(768), SITE(5451)), 2.0))); }) : 0.0);
double rise_11120 = ({ Value t8326 = ({ const Value t8324 = get(o_11077, NM(380), SITE(5452)); truthy(t8324) ? t8324 : Value(0.0); }); (num(t8326) / (num(S37_11079) * num(({ const Value t8325 = get(o_11077, NM(135), SITE(5453)); truthy(t8325) ? t8325 : Value(1.0); })))); }); Value sit2_11121 = ({ const Value t8327 = get(o_11077, NM(769), SITE(5454)); truthy(t8327) ? t8327 : Value(0.0); }); double tilt2_11122 = ({ double t8335 = ({ double t8332 = ({ double t8329 = (truthy(get(o_11077, NM(762), SITE(5456))) ? (0.5 * num(get(o_11077, NM(762), SITE(5455)))) : 0.0); (t8329 + (truthy(sit2_11121) ? (num(({ const Value t8328[] = {q2_11078}; call(G.sitAt_902, undefined, t8328, uint32_t(1)); })) * num(sit2_11121)) : 0.0)); }); (t8332 + (truthy(rise_11120) ? std::asin(num(({ const Value t8330[] = {Value(((rise_11120 * 0.82) / ({ Value t8331 = element(get(q2_11078, NM(767), SITE(5457)), 0.0); (num(t8331) - num(element(get(q2_11078, NM(548), SITE(5458)), 0.0))); }))), Value((-1.0)), Value(1.0)}; call(G.clamp4_222, undefined, t8330, uint32_t(3)); }))) : 0.0)); }); (t8335 + (truthy(({ const bool t8334 = step4_11086; !t8334 ? Value(t8334) : get(o_11077, NM(336), SITE(5459)); })) ? (0.05 * num(({ const Value t8333[] = {Value(((ph_11112 * G.TAU16_867) + 0.6))}; call(G.sin3_868, undefined, t8333, uint32_t(1)); }))) : 0.0)); }); Value px0_11123 = (truthy(({ const Value t8336 = get(o_11077, NM(762), SITE(5462)); truthy(t8336) ? t8336 : sit2_11121; })) ? element(get(q2_11078, NM(767), SITE(5460)), 0.0) : element(get(q2_11078, NM(548), SITE(5461)), 0.0)); Value py0_11124 = (truthy(({ const Value t8337 = get(o_11077, NM(762), SITE(5465)); truthy(t8337) ? t8337 : sit2_11121; })) ? element(get(q2_11078, NM(767), SITE(5463)), 1.0) : element(get(q2_11078, NM(548), SITE(5464)), 1.0)); Value ct_11125 = ({ const Value t8338[] = {Value(tilt2_11122)}; call(G.cos3_869, undefined, t8338, uint32_t(1)); }); Value st4_11126 = ({ const Value t8339[] = {Value(tilt2_11122)}; call(G.sin3_868, undefined, t8339, uint32_t(1)); });
Value R3_11127 = Value(function(w654, "R3", 2, {px0_11123, py0_11124, ct_11125, st4_11126, Value(drop3_11119), Value(bob_11117)}, 2)); Value hip_11128 = ({ Arr* t8340 = array(1); spread(t8340, get(q2_11078, NM(548), SITE(5466))); const Value t8340r = call(R3_11127, undefined, t8340->a, uint32_t(t8340->n)); keep(t8340); t8340r; }); Value elb_11129 = ({ Arr* t8341 = array(1); spread(t8341, get(q2_11078, NM(767), SITE(5467))); const Value t8341r = call(R3_11127, undefined, t8341->a, uint32_t(t8341->n)); keep(t8341); t8341r; });
Value legs_11130 = ({ const Value t8342 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t8343[] = {Value(function(w655, "", 1, {hip_11128, elb_11129, q2_11078, leap3_11113, Value(step4_11086), Value(ph_11112), OFF5_11115, o_11077, duty_11116, Value(down5_11118), Value(fine_11087), id_11084, Value(rise_11120), sit2_11121, itch_11104, T4_11085}, 2))}; invoke(t8342, NM(16), SITE(5468), t8343, uint32_t(1)); }); });
Value leg3_11131 = Value(function(w656, "leg3", 1, {Value(reinterpret_cast<uint64_t>(c2_11072), 0)}, 2));
double nod_11132 = ((step4_11086 && !truthy(get(q2_11078, NM(758), SITE(5469)))) ? (0.018 * num(({ const Value t8344[] = {Value((((ph_11112 * G.TAU16_867) * 2.0) + 0.8))}; call(G.sin3_868, undefined, t8344, uint32_t(1)); }))) : 0.0); Value W8_11133 = ({ Arr* t8345 = array(1); spread(t8345, get(q2_11078, NM(770), SITE(5470))); const Value t8345r = call(R3_11127, undefined, t8345->a, uint32_t(t8345->n)); keep(t8345); t8345r; }); Value C5_11134 = ({ Arr* t8346 = array(1); spread(t8346, get(q2_11078, NM(771), SITE(5471))); const Value t8346r = call(R3_11127, undefined, t8346->a, uint32_t(t8346->n)); keep(t8346); t8346r; }); Value N0_11135 = ({ Arr* t8347 = array(1); spread(t8347, get(q2_11078, NM(172), SITE(5472))); const Value t8347r = call(R3_11127, undefined, t8347->a, uint32_t(t8347->n)); keep(t8347); t8347r; }); Value Ny_11136 = element(get(q2_11078, NM(772), SITE(5473)), 1.0); double hs_11137 = (({ Value t8350 = ({ const Value t8348 = get(q2_11078, NM(30), SITE(5474)); truthy(t8348) ? t8348 : Value(1.0); }); (num(t8350) * num(({ const Value t8349 = get(q2_11078, NM(773), SITE(5475)); truthy(t8349) ? t8349 : Value(1.0); }))); }) * (young_11083 ? 1.24 : 1.0)); double tug_11138 = ((less(eat_11111, Value(0.6), 1) && !truthy(get(q2_11078, NM(758), SITE(5476)))) ? (0.02 * num(({ const Value t8351[] = {add(Value((num(T4_11085) * 3.1)), id_11084)}; call(G.sin3_868, undefined, t8351, uint32_t(1)); }))) : 0.0);
Value N8_11139 = listed({add(({ const Value t8352[] = {element(N0_11135, 0.0), add(element(get(q2_11078, NM(772), SITE(5477)), 0.0), Value((truthy(rise_11120) ? 0.02 : 0.0))), ({ const Value t8353[] = {eat_11111, Value(0.0), Value(1.0)}; call(G.ease_225, undefined, t8353, uint32_t(3)); })}; call(G.mix3_223, undefined, t8352, uint32_t(3)); }), Value(tug_11138)), ({ const Value t8354[] = {add(element(N0_11135, 1.0), Value(nod_11132)), add(Ny_11136, Value((truthy(rise_11120) ? (rise_11120 * 0.6) : 0.0))), eat_11111}; call(G.mix3_223, undefined, t8354, uint32_t(3)); })});
if ((less(eat_11111, Value(0.0), 1) && less(eat_11111, Value(1.0), 0))) {
(void)({ const Value t8355 = N8_11139; const Value t8356 = Value(0.0); const Value t8357 = element(t8355, t8356); const Value t8358 = add(t8357, Value((0.16 * num(({ const Value t8359[] = {Value((num(eat_11111) * num(G.PI4_877)))}; call(G.sin3_868, undefined, t8359, uint32_t(1)); }))))); put(t8355, t8356, t8358); t8358; });
}
if (truthy(sit2_11121)) {
{
(void)({ const Value t8360 = N8_11139; const Value t8361 = Value(0.0); const Value t8362 = element(t8360, t8361); const Value t8363 = add(t8362, Value(({ double t8364 = (0.14 * num(sit2_11121)); (t8364 * (1.0 - num(eat_11111))); }))); put(t8360, t8361, t8363); t8363; });
(void)({ const Value t8365 = N8_11139; const Value t8366 = Value(1.0); const Value t8367 = element(t8365, t8366); const double t8368 = (num(t8367) - ({ double t8369 = (0.06 * num(sit2_11121)); (t8369 * (1.0 - num(eat_11111))); })); put(t8365, t8366, Value(t8368)); t8368; });
}
}
if ((young_11083 && !truthy(eat_11111))) {
(void)({ const Value t8370 = N8_11139; const Value t8371 = Value(1.0); const Value t8372 = element(t8370, t8371); const double t8373 = (num(t8372) - 0.04); put(t8370, t8371, Value(t8373)); t8373; });
}
if (truthy(itch_11104)) {
{
(void)({ const Value t8374 = N8_11139; const Value t8375 = Value(0.0); const Value t8376 = element(t8374, t8375); const double t8377 = (num(t8376) - (0.22 * num(itch_11104))); put(t8374, t8375, Value(t8377)); t8377; });
(void)({ const Value t8378 = N8_11139; const Value t8379 = Value(1.0); const Value t8380 = element(t8378, t8379); const double t8381 = (num(t8380) - (0.18 * num(itch_11104))); put(t8378, t8379, Value(t8381)); t8381; });
}
}
if (truthy(({ const double t8382 = down5_11118; !truthy(t8382) ? Value(t8382) : Value(less(eat_11111, Value(0.5), 1)); }))) {
(void)({ const Value t8384 = ({ const Value t8383[] = {element(N8_11139, 1.0), Value(0.3)}; call(G.max3_871, undefined, t8383, uint32_t(2)); }); put(N8_11139, Value(1.0), t8384); t8384; });
}
Value ha_11140 = add(({ Value t8388 = ({ Value t8386 = ({ const Value t8385[] = {get(q2_11078, NM(774), SITE(5478)), get(q2_11078, NM(775), SITE(5479)), eat_11111}; call(G.mix3_223, undefined, t8385, uint32_t(3)); }); add(t8386, Value((truthy(itch_11104) ? ((-0.5) * num(itch_11104)) : 0.0))); }); add(t8388, Value(((((near13_11088 && !step4_11086) && !truthy(eat_11111)) && !truthy(get(q2_11078, NM(758), SITE(5480)))) ? (0.1 * num(({ const Value t8387[] = {T4_11085, id_11084, Value(13.0), Value(0.6), Value(0.1), Value(0.7), Value(0.08), Value(6.0)}; call(G.spell_907, undefined, t8387, uint32_t(8)); }))) : 0.0))); }), Value(nod_11132));
Value crest2_11141 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
bool turnd_11144 = less(look7_11103, Value(0.5), 1); double squeeze2_11145 = (less(look7_11103, Value(0.0), 1) ? (turnd_11144 ? (0.55 + ((0.45 * (num(look7_11103) - 0.5)) * 2.0)) : (1.0 - (num(look7_11103) * 0.9))) : 1.0); Value face4_11146 = ({ const bool t8389 = turnd_11144; !t8389 ? Value(t8389) : get(q2_11078, NM(644), SITE(5481)); });




Value shadeF_11151 = ({ const Value t8390[] = {base10_11095, TX(456), Value(0.34)}; call(G.blend3_882, undefined, t8390, uint32_t(3)); });
Value toe_11153 = Value(function(w666, "toe", 1, {q2_11078, Value(reinterpret_cast<uint64_t>(c2_11072), 0), suit2_11092, L42_11101, Value(close3_11089), Value(down5_11118), o_11077, base10_11095}, 2));
Value farLegs_11154 = ({ const Value t8391 = legs_11130; ({ const Value t8392[] = {Value(function(w667, "", 1, {}, 2))}; invoke(t8391, NM(52), SITE(5482), t8392, uint32_t(1)); }); }); Value nearLegs_11155 = ({ const Value t8393 = legs_11130; ({ const Value t8394[] = {Value(function(w668, "", 1, {}, 2))}; invoke(t8393, NM(52), SITE(5483), t8394, uint32_t(1)); }); });
(void)({ const Value t8395 = shadeF_11151; set(c2_11072->v, NM(25), t8395, SITE(5484)); t8395; });
(void)({ const Value t8396 = c2_11072->v; invoke(t8396, NM(159), SITE(5485), nullptr, uint32_t(0)); });
(void)({ const Value t8397 = farLegs_11154; ({ const Value t8398[] = {leg3_11131}; invoke(t8397, NM(21), SITE(5486), t8398, uint32_t(1)); }); });
if (fine_11087) {
{
(void)({ Value t8400 = c2_11072->v; ({ const double t8399 = (num(al_11110) * 0.55); set(t8400, NM(45), Value(t8399), SITE(5487)); t8399; }); });
(void)({ const Value t8401 = line8_11091; set(c2_11072->v, NM(158), t8401, SITE(5488)); t8401; });
(void)({ const double t8402 = (lw_11090 * 2.0); set(c2_11072->v, NM(162), Value(t8402), SITE(5489)); t8402; });
(void)({ const Value t8403 = c2_11072->v; invoke(t8403, NM(163), SITE(5490), nullptr, uint32_t(0)); });
(void)({ const Value t8404 = al_11110; set(c2_11072->v, NM(45), t8404, SITE(5491)); t8404; });
}
}
(void)({ const Value t8405 = c2_11072->v; invoke(t8405, NM(161), SITE(5492), nullptr, uint32_t(0)); });
if ((fine_11087 && !equal(L42_11101, base10_11095))) {
(void)f665(farLegs_11154, ({ const Value t8406[] = {L42_11101, TX(456), Value(0.34)}; call(G.blend3_882, undefined, t8406, uint32_t(3)); }), c2_11072);
}
if (fine_11087) {
(void)({ const Value t8407 = farLegs_11154; ({ const Value t8408[] = {toe_11153}; invoke(t8407, NM(21), SITE(5493), t8408, uint32_t(1)); }); });
}




if (truthy(({ const Value t8410 = ({ const Value t8409 = get(q2_11078, NM(758), SITE(5494)); !truthy(t8409) ? t8409 : Value(!truthy(suit2_11092)); }); !truthy(t8410) ? t8410 : Value((px3_11082 > 9.0)); }))) {
(void)f672(true, other2_11097, c2_11072, farLegs_11154, nearLegs_11155, young_11083, bob_11117, eat_11111, tilt2_11122, drop3_11119, fine_11087, near13_11088, R3_11127, crest2_11141, C5_11134, N8_11139, ha_11140, hs_11137);
}
if (truthy(({ const Value t8411 = suit2_11092; !truthy(t8411) ? t8411 : Value(near13_11088); }))) {
(void)f665(farLegs_11154, get(suit2_11092, NM(776), SITE(5495)), c2_11072);
}
(void)f664(q2_11078, R3_11127, step4_11086, ph_11112, T4_11085, id_11084, fine_11087, itch_11104, o_11077, tilt2_11122, m3_11081, base10_11095, c2_11072, pat_11096, other2_11097, al_11110, line8_11091, lw_11090, near13_11088);
if (truthy(({ const Value t8417 = ({ const Value t8415 = ({ const Value t8414 = ({ const Value t8413 = ({ const Value t8412 = get(q2_11078, NM(777), SITE(5496)); !truthy(t8412) ? t8412 : Value(fine_11087); }); !truthy(t8413) ? t8413 : Value(!young_11083); }); !truthy(t8414) ? t8414 : Value(!truthy(suit2_11092)); }); !truthy(t8415) ? t8415 : Value(!truthy(down5_11118)); }); !truthy(t8417) ? t8417 : Value(less(({ const Value t8416[] = {id_11084, Value(49.0)}; call(G.hash_226, undefined, t8416, uint32_t(2)); }), Value(0.7), 0)); }))) {
{
const Value t8418 = listOf(get(q2_11078, NM(777), SITE(5497))); Value X_11336 = element(t8418, 0.0); Value Y_11337 = element(t8418, 1.0); Value a2_11338 = element(t8418, 2.0); Value b_11339 = element(t8418, 3.0);
(void)f658(Value(function(w675, "", 0, {Value(reinterpret_cast<uint64_t>(c2_11072), 0), X_11336, Y_11337, a2_11338, b_11339, pale2_11100, Value(near13_11088)}, 2)), c2_11072, tilt2_11122, drop3_11119, bob_11117, px0_11123, py0_11124);
}
}
(void)f659(Value(function(w676, "", 0, {face4_11146, q2_11078, hcol_11098, Value(flick22_11108), Value(flick3_11107), ha_11140, Value(step4_11086), Value(ph_11112), eat_11111, Value(reinterpret_cast<uint64_t>(c2_11072), 0), Value(near13_11088), al_11110, line8_11091, Value(lw_11090), Value(hs_11137), Value(young_11083), o_11077, Value(m3_11081), Value(close3_11089), id_11084}, 2)), c2_11072, N8_11139, face4_11146, squeeze2_11145, hs_11137, ha_11140);

if (fine_11087) {
{
(void)({ Value t8420 = c2_11072->v; ({ const double t8419 = (num(al_11110) * 0.72); set(t8420, NM(45), Value(t8419), SITE(5498)); t8419; }); });
(void)({ const Value t8421 = line8_11091; set(c2_11072->v, NM(158), t8421, SITE(5499)); t8421; });
(void)({ const double t8422 = (lw_11090 * 2.0); set(c2_11072->v, NM(162), Value(t8422), SITE(5500)); t8422; });
(void)({ const Value t8423 = c2_11072->v; invoke(t8423, NM(159), SITE(5501), nullptr, uint32_t(0)); });
(void)({ const Value t8424 = nearLegs_11155; ({ const Value t8425[] = {leg3_11131}; invoke(t8424, NM(21), SITE(5502), t8425, uint32_t(1)); }); });
(void)f657(N8_11139, W8_11133, C5_11134, q2_11078, young_11083, eat_11111, R3_11127, crest2_11141, c2_11072);
(void)({ const Value t8426 = c2_11072->v; invoke(t8426, NM(163), SITE(5503), nullptr, uint32_t(0)); });
(void)f658(Value(function(w678, "", 0, {Value(reinterpret_cast<uint64_t>(c2_11072), 0), q2_11078}, 2)), c2_11072, tilt2_11122, drop3_11119, bob_11117, px0_11123, py0_11124);
(void)f659(Value(function(w679, "", 0, {face4_11146, Value(reinterpret_cast<uint64_t>(c2_11072), 0), q2_11078}, 2)), c2_11072, N8_11139, face4_11146, squeeze2_11145, hs_11137, ha_11140);
(void)({ const Value t8427 = al_11110; set(c2_11072->v, NM(45), t8427, SITE(5504)); t8427; });
}
}
Value nc_11161 = ((equal(pat_11096, TX(443)) && !truthy(get(q2_11078, NM(778), SITE(5506)))) ? other2_11097 : (truthy(({ const bool t8428 = (equal(pat_11096, TX(444)) || equal(pat_11096, TX(457))); t8428 ? Value(t8428) : get(q2_11078, NM(758), SITE(5505)); })) ? other2_11097 : base10_11095));
Value lc_11162 = (truthy(({ const Value t8430 = ({ const Value t8429 = get(q2_11078, NM(778), SITE(5507)); !truthy(t8429) ? t8429 : Value(!truthy(suit2_11092)); }); !truthy(t8430) ? t8430 : Value(equal(pat_11096, TX(443))); })) ? other2_11097 : base10_11095);
if (truthy(({ const bool t8431 = equal(nc_11161, base10_11095); t8431 ? Value(t8431) : get(q2_11078, NM(758), SITE(5508)); }))) {
(void)f680(c2_11072, nc_11161, N8_11139, W8_11133, C5_11134, q2_11078, young_11083, eat_11111, R3_11127, crest2_11141);
}
if (equal(lc_11162, base10_11095)) {
(void)f681(c2_11072, nearLegs_11155, leg3_11131, lc_11162);
}
(void)f658(Value(function(w684, "", 0, {Value(reinterpret_cast<uint64_t>(c2_11072), 0), name_11073, base10_11095, other2_11097, pat_11096, Value(fine_11087), Value(close3_11089), id_11084, given3_11094, suit2_11092, Value(drop3_11119), q2_11078, o_11077, Value(m3_11081)}, 2)), c2_11072, tilt2_11122, drop3_11119, bob_11117, px0_11123, py0_11124);
if ((!equal(nc_11161, base10_11095) && !truthy(get(q2_11078, NM(758), SITE(5509))))) {
(void)f680(c2_11072, nc_11161, N8_11139, W8_11133, C5_11134, q2_11078, young_11083, eat_11111, R3_11127, crest2_11141);
}
if (!equal(lc_11162, base10_11095)) {
(void)f681(c2_11072, nearLegs_11155, leg3_11131, lc_11162);
}
if ((fine_11087 && !truthy(suit2_11092))) {
{
if (((((equal(pat_11096, TX(458)) && less(({ const Value t8432[] = {id_11084, Value(44.0)}; call(G.hash_226, undefined, t8432, uint32_t(2)); }), Value(0.5), 0)) || equal(pat_11096, TX(459))) || equal(pat_11096, TX(460))) || equal(pat_11096, TX(461)))) {
{
(void)({ const Value t8433 = c2_11072->v; invoke(t8433, NM(159), SITE(5510), nullptr, uint32_t(0)); });
Value a2_11351 = listed({({ const Value t8434[] = {element(C5_11134, 0.0), element(N8_11139, 0.0), Value(0.25)}; call(G.mix3_223, undefined, t8434, uint32_t(3)); }), ({ const Value t8435[] = {element(C5_11134, 1.0), element(N8_11139, 1.0), Value(0.25)}; call(G.mix3_223, undefined, t8435, uint32_t(3)); })});
(void)({ const Value t8436 = c2_11072->v; ({ const Value t8437[] = {Value((num(element(a2_11351, 0.0)) - 0.02)), element(a2_11351, 1.0), Value(0.06), Value(0.16), Value(({ Value t8441 = ({ const Value t8438[] = {Value(({ Value t8439 = element(N8_11139, 1.0); (num(t8439) - num(element(C5_11134, 1.0))); })), Value(({ Value t8440 = element(N8_11139, 0.0); (num(t8440) - num(element(C5_11134, 0.0))); }))}; call(G.atan2_874, undefined, t8438, uint32_t(2)); }); (num(t8441) - (num(G.PI4_877) / 2.0)); })), Value(0.0), Value(G.TAU16_867)}; invoke(t8436, NM(160), SITE(5511), t8437, uint32_t(7)); }); });
(void)({ const Value t8442 = other2_11097; set(c2_11072->v, NM(25), t8442, SITE(5512)); t8442; });
(void)({ const Value t8443 = c2_11072->v; invoke(t8443, NM(161), SITE(5513), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t8445 = fine_11087; !t8445 ? Value(t8445) : ({ const bool t8444 = !equal(L42_11101, base10_11095); t8444 ? Value(t8444) : suit2_11092; }); }))) {
(void)f665(nearLegs_11155, (truthy(suit2_11092) ? get(suit2_11092, NM(776), SITE(5514)) : L42_11101), c2_11072);
}
if (fine_11087) {
{
Value g2_11352 = ({ const Value t8446 = c2_11072->v; ({ const Value t8447[] = {Value(0.0), ({ const Value t8448[] = {Value(0.2), Value(((num(element(get(q2_11078, NM(767), SITE(5515)), 1.0)) * 0.95) - drop3_11119))}; call(G.max3_871, undefined, t8448, uint32_t(2)); }), Value(0.0), Value(0.06)}; invoke(t8446, NM(265), SITE(5516), t8447, uint32_t(4)); }); });
(void)({ const Value t8449 = g2_11352; ({ const Value t8450[] = {Value(0.0), TX(462)}; invoke(t8449, NM(43), SITE(5517), t8450, uint32_t(2)); }); });
(void)({ const Value t8451 = g2_11352; ({ const Value t8452[] = {Value(1.0), TX(463)}; invoke(t8451, NM(43), SITE(5518), t8452, uint32_t(2)); }); });
(void)({ const Value t8453 = g2_11352; set(c2_11072->v, NM(25), t8453, SITE(5519)); t8453; });
(void)({ const Value t8454 = c2_11072->v; invoke(t8454, NM(159), SITE(5520), nullptr, uint32_t(0)); });
(void)({ const Value t8455 = nearLegs_11155; ({ const Value t8456[] = {leg3_11131}; invoke(t8455, NM(21), SITE(5521), t8456, uint32_t(1)); }); });
(void)({ const Value t8457 = c2_11072->v; invoke(t8457, NM(161), SITE(5522), nullptr, uint32_t(0)); });
}
}
if (fine_11087) {
(void)({ const Value t8458 = nearLegs_11155; ({ const Value t8459[] = {toe_11153}; invoke(t8458, NM(21), SITE(5523), t8459, uint32_t(1)); }); });
}
if (truthy(({ const Value t8461 = ({ const Value t8460 = get(q2_11078, NM(778), SITE(5524)); !truthy(t8460) ? t8460 : Value(fine_11087); }); !truthy(t8461) ? t8461 : Value(less(get(q2_11078, NM(778), SITE(5525)), Value(0.5), 1)); }))) {
{
(void)({ const Value t8462 = c2_11072->v; invoke(t8462, NM(159), SITE(5526), nullptr, uint32_t(0)); });
double n3_11353 = 9.0;
{ double i_11354 = 0.0;
for (; (i_11354 < n3_11353); (i_11354 = (i_11354 + 1.0))) {
{
double f3_11355 = (i_11354 / (n3_11353 - 1.0)); double w_11356 = ({ Value t8465 = ({ const Value t8464[] = {Value(0.17), Value((num(get(q2_11078, NM(779), SITE(5527))) * 1.1)), Value(f3_11355)}; call(G.mix3_223, undefined, t8464, uint32_t(3)); }); (num(t8465) * (truthy(double(i32(i_11354) & i32(1.0))) ? 1.0 : 0.94)); });
(void)({ const Value t8466 = c2_11072->v; ({ const Value t8467[] = {add(({ const Value t8468[] = {Value((num(({ Value t8469 = element(W8_11133, 0.0); add(t8469, element(C5_11134, 0.0)); })) / 2.0)), Value((num(element(N8_11139, 0.0)) - 0.02)), Value(f3_11355)}; call(G.mix3_223, undefined, t8468, uint32_t(3)); }), Value(w_11356)), ({ const Value t8470[] = {Value(((num(({ Value t8471 = element(W8_11133, 1.0); add(t8471, element(C5_11134, 1.0)); })) / 2.0) + 0.04)), element(N8_11139, 1.0), Value(f3_11355)}; call(G.mix3_223, undefined, t8470, uint32_t(3)); })}; invoke(t8466, NM(166), SITE(5528), t8467, uint32_t(2)); }); });
(void)({ const Value t8472 = c2_11072->v; ({ const Value t8473[] = {({ const Value t8474[] = {Value((num(({ Value t8475 = element(W8_11133, 0.0); add(t8475, element(C5_11134, 0.0)); })) / 2.0)), Value((num(element(N8_11139, 0.0)) - 0.02)), Value(f3_11355)}; call(G.mix3_223, undefined, t8474, uint32_t(3)); }), ({ const Value t8476[] = {Value(((num(({ Value t8477 = element(W8_11133, 1.0); add(t8477, element(C5_11134, 1.0)); })) / 2.0) + 0.04)), element(N8_11139, 1.0), Value(f3_11355)}; call(G.mix3_223, undefined, t8476, uint32_t(3)); }), Value(w_11356), Value(0.0), Value(G.TAU16_867)}; invoke(t8472, NM(175), SITE(5529), t8473, uint32_t(5)); }); });
}
} }
(void)({ const Value t8478 = base10_11095; set(c2_11072->v, NM(25), t8478, SITE(5530)); t8478; });
(void)({ const Value t8479 = c2_11072->v; invoke(t8479, NM(161), SITE(5531), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8481 = ({ const Value t8480 = get(q2_11078, NM(780), SITE(5532)); !truthy(t8480) ? t8480 : Value(fine_11087); }); !truthy(t8481) ? t8481 : Value(!truthy(suit2_11092)); }))) {
{
double n3_11357 = 8.0; Value mc_11358 = (equal(pat_11096, TX(465)) ? other2_11097 : ({ const Value t8482[] = {base10_11095, TX(464), Value((equal(pat_11096, TX(450)) ? 0.15 : 0.72))}; call(G.blend3_882, undefined, t8482, uint32_t(3)); })); bool brush2_11359 = equal(get(q2_11078, NM(780), SITE(5533)), TX(466)); double dx_11361 = ({ Value t8483 = element(crest2_11141, 4.0); (num(t8483) - num(element(crest2_11141, 0.0))); }); double dy_11362 = ({ Value t8484 = element(crest2_11141, 5.0); (num(t8484) - num(element(crest2_11141, 1.0))); }); Value l_11363 = ({ const Value t8486 = ({ const Value t8485[] = {Value(dx_11361), Value(dy_11362)}; call(G.hypot3_875, undefined, t8485, uint32_t(2)); }); truthy(t8486) ? t8486 : Value(1.0); }); double ux_11364 = ((-dy_11362) / num(l_11363)); double uy_11365 = (dx_11361 / num(l_11363));
(void)({ const Value t8487 = c2_11072->v; invoke(t8487, NM(159), SITE(5534), nullptr, uint32_t(0)); });
{ double i_11368 = 0.0;
for (; (i_11368 <= n3_11357); (i_11368 = (i_11368 + 1.0))) {
{
Value p_11369 = f686((1.02 - ((0.74 * i_11368) / n3_11357)), crest2_11141); double k2_11370 = (brush2_11359 ? (0.05 * num(({ const Value t8489[] = {Value(({ Value t8490 = G.PI4_877; (num(t8490) * (0.12 + ((0.8 * i_11368) / n3_11357))); }))}; call(G.sin3_868, undefined, t8489, uint32_t(1)); }))) : 0.012);
(void)({ const Value t8491 = c2_11072->v; const Value t8492 = element(t8491, (truthy(i_11368) ? TX(102) : TX(103))); ({ const Value t8493[] = {add(element(p_11369, 0.0), Value((ux_11364 * k2_11370))), add(element(p_11369, 1.0), Value((uy_11365 * k2_11370)))}; call(t8492, t8491, t8493, uint32_t(2)); }); });
}
} }
{ double i_11371 = n3_11357;
for (; (i_11371 >= 0.0); (i_11371 = (i_11371 - 1.0))) {
{
Value p_11372 = f686((1.02 - ((0.74 * i_11371) / n3_11357)), crest2_11141); Value f3_11373 = ({ const Value t8495[] = {Value(({ Value t8496 = G.PI4_877; (num(t8496) * (0.1 + ((0.82 * i_11371) / n3_11357))); }))}; call(G.sin3_868, undefined, t8495, uint32_t(1)); }); double k2_11374 = (brush2_11359 ? 0.015 : ({ double t8497 = (0.12 * num(f3_11373)); (t8497 + ((0.025 * double(i32(i_11371) & i32(1.0))) * num(f3_11373))); }));
(void)({ const Value t8498 = c2_11072->v; ({ const Value t8499[] = {Value(({ double t8502 = (num(element(p_11372, 0.0)) - ((ux_11364 * k2_11374) * 0.8)); (t8502 + (brush2_11359 ? 0.0 : (0.008 * num(({ const Value t8500[] = {Value(({ double t8501 = (num(T4_11085) * 2.0); (t8501 + i_11371); }))}; call(G.sin3_868, undefined, t8500, uint32_t(1)); }))))); })), Value(({ double t8503 = (num(element(p_11372, 1.0)) - ((uy_11365 * k2_11374) * 0.8)); (t8503 - (brush2_11359 ? 0.0 : (0.05 * num(f3_11373)))); }))}; invoke(t8498, NM(165), SITE(5535), t8499, uint32_t(2)); }); });
}
} }
(void)({ const Value t8504 = c2_11072->v; invoke(t8504, NM(164), SITE(5536), nullptr, uint32_t(0)); });
(void)({ const Value t8505 = mc_11358; set(c2_11072->v, NM(25), t8505, SITE(5537)); t8505; });
(void)({ const Value t8506 = c2_11072->v; invoke(t8506, NM(161), SITE(5538), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8507 = get(q2_11078, NM(781), SITE(5539)); !truthy(t8507) ? t8507 : Value(fine_11087); }))) {
{
(void)({ const Value t8508 = c2_11072->v; invoke(t8508, NM(159), SITE(5540), nullptr, uint32_t(0)); });
(void)({ const Value t8509 = c2_11072->v; ({ const Value t8510[] = {({ const Value t8511[] = {element(C5_11134, 0.0), element(N8_11139, 0.0), Value(0.75)}; call(G.mix3_223, undefined, t8511, uint32_t(3)); }), Value((num(({ const Value t8512[] = {element(C5_11134, 1.0), element(N8_11139, 1.0), Value(0.75)}; call(G.mix3_223, undefined, t8512, uint32_t(3)); })) - 0.02))}; invoke(t8509, NM(166), SITE(5541), t8510, uint32_t(2)); }); });
{ double i_11375 = 0.0;
for (; (i_11375 < 6.0); (i_11375 = (i_11375 + 1.0))) {
{
double f3_11376 = (0.72 - (i_11375 * 0.13));
(void)({ const Value t8514 = c2_11072->v; ({ const Value t8515[] = {add(({ const Value t8516[] = {element(C5_11134, 0.0), element(N8_11139, 0.0), Value(f3_11376)}; call(G.mix3_223, undefined, t8516, uint32_t(3)); }), Value(0.03)), Value((num(({ const Value t8517[] = {element(C5_11134, 1.0), element(N8_11139, 1.0), Value(f3_11376)}; call(G.mix3_223, undefined, t8517, uint32_t(3)); })) - 0.1))}; invoke(t8514, NM(165), SITE(5542), t8515, uint32_t(2)); }); });
(void)({ const Value t8518 = c2_11072->v; ({ const Value t8519[] = {Value((num(({ const Value t8520[] = {element(C5_11134, 0.0), element(N8_11139, 0.0), Value((f3_11376 - 0.07))}; call(G.mix3_223, undefined, t8520, uint32_t(3)); })) - 0.02)), Value((num(({ const Value t8521[] = {element(C5_11134, 1.0), element(N8_11139, 1.0), Value((f3_11376 - 0.07))}; call(G.mix3_223, undefined, t8521, uint32_t(3)); })) - 0.02))}; invoke(t8518, NM(165), SITE(5543), t8519, uint32_t(2)); }); });
}
} }
(void)({ const Value t8522 = c2_11072->v; invoke(t8522, NM(164), SITE(5544), nullptr, uint32_t(0)); });
(void)({ const Value t8523 = other2_11097; set(c2_11072->v, NM(25), t8523, SITE(5545)); t8523; });
(void)({ const Value t8524 = c2_11072->v; invoke(t8524, NM(161), SITE(5546), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8526 = ({ const Value t8525 = get(q2_11078, NM(758), SITE(5547)); !truthy(t8525) ? t8525 : Value(!truthy(suit2_11092)); }); !truthy(t8526) ? t8526 : Value((px3_11082 > 9.0)); }))) {
(void)f672(false, other2_11097, c2_11072, farLegs_11154, nearLegs_11155, young_11083, bob_11117, eat_11111, tilt2_11122, drop3_11119, fine_11087, near13_11088, R3_11127, crest2_11141, C5_11134, N8_11139, ha_11140, hs_11137);
}
if (truthy(({ const Value t8527 = get(q2_11078, NM(782), SITE(5548)); !truthy(t8527) ? t8527 : Value(!truthy(suit2_11092)); }))) {
(void)f658(Value(function(w687, "", 0, {Value(reinterpret_cast<uint64_t>(c2_11072), 0), o_11077, line8_11091, Value(lw_11090)}, 2)), c2_11072, tilt2_11122, drop3_11119, bob_11117, px0_11123, py0_11124);
}
if (truthy(({ const Value t8528 = get(q2_11078, NM(783), SITE(5549)); !truthy(t8528) ? t8528 : Value(!truthy(suit2_11092)); }))) {
{
(void)({ const Value t8529 = base10_11095; set(c2_11072->v, NM(25), t8529, SITE(5550)); t8529; });
for (Walk t8530(legs_11130); t8530.next();) { Value l_11377 = t8530.now();
{
(void)({ const Value t8531 = c2_11072->v; invoke(t8531, NM(159), SITE(5551), nullptr, uint32_t(0)); });
(void)({ const Value t8532 = c2_11072->v; ({ const Value t8533[] = {element(element(get(l_11377, NM(221), SITE(5552)), 3.0), 0.0), add(element(element(get(l_11377, NM(221), SITE(5553)), 3.0), 1.0), Value(0.03)), Value(0.085), Value(0.0), Value(G.TAU16_867)}; invoke(t8532, NM(175), SITE(5554), t8533, uint32_t(5)); }); });
(void)({ Value t8535 = c2_11072->v; ({ const Value t8534 = (truthy(get(l_11377, NM(337), SITE(5555))) ? shadeF_11151 : base10_11095); set(t8535, NM(25), t8534, SITE(5556)); t8534; }); });
(void)({ const Value t8536 = c2_11072->v; invoke(t8536, NM(161), SITE(5557), nullptr, uint32_t(0)); });
if ((near13_11088 && !truthy(get(l_11377, NM(337), SITE(5558))))) {
{
(void)({ Value t8538 = c2_11072->v; ({ const double t8537 = (num(al_11110) * 0.4); set(t8538, NM(45), Value(t8537), SITE(5559)); t8537; }); });
(void)({ const Value t8539 = line8_11091; set(c2_11072->v, NM(158), t8539, SITE(5560)); t8539; });
(void)({ const double t8540 = lw_11090; set(c2_11072->v, NM(162), Value(t8540), SITE(5561)); t8540; });
(void)({ const Value t8541 = c2_11072->v; invoke(t8541, NM(163), SITE(5562), nullptr, uint32_t(0)); });
(void)({ const Value t8542 = al_11110; set(c2_11072->v, NM(45), t8542, SITE(5563)); t8542; });
}
}
}
}
(void)({ const Value t8543 = base10_11095; set(c2_11072->v, NM(25), t8543, SITE(5564)); t8543; });
(void)({ const Value t8544 = c2_11072->v; invoke(t8544, NM(159), SITE(5565), nullptr, uint32_t(0)); });
for (Walk t8545(listed({listed({Value(0.3), Value(0.84), Value(0.26)}), listed({Value(0.44), Value(0.7), Value(0.2)}), listed({Value(0.12), Value(0.74), Value(0.22)}), listed({Value(0.42), Value(0.98), Value(0.2)})})); t8545.next();) { const Value t8546 = listOf(t8545.now()); Value X_11378 = element(t8546, 0.0); Value Y_11379 = element(t8546, 1.0); Value r_11380 = element(t8546, 2.0);
{
Value p_11381 = ({ const Value t8547[] = {X_11378, Y_11379}; call(R3_11127, undefined, t8547, uint32_t(2)); });
(void)({ const Value t8548 = c2_11072->v; ({ const Value t8549[] = {add(element(p_11381, 0.0), r_11380), element(p_11381, 1.0)}; invoke(t8548, NM(166), SITE(5566), t8549, uint32_t(2)); }); });
(void)({ const Value t8550 = c2_11072->v; ({ const Value t8551[] = {element(p_11381, 0.0), element(p_11381, 1.0), r_11380, Value(0.0), Value(G.TAU16_867)}; invoke(t8550, NM(175), SITE(5567), t8551, uint32_t(5)); }); });
}
}
(void)({ const Value t8552 = c2_11072->v; invoke(t8552, NM(161), SITE(5568), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_11092)) {
(void)f658(Value(function(w688, "", 0, {Value(reinterpret_cast<uint64_t>(c2_11072), 0), suit2_11092, Value(fine_11087)}, 2)), c2_11072, tilt2_11122, drop3_11119, bob_11117, px0_11123, py0_11124);
}
if (truthy(({ const Value t8553 = get(q2_11078, NM(784), SITE(5569)); !truthy(t8553) ? t8553 : get(o_11077, NM(785), SITE(5570)); }))) {
{
Value X_11383 = ({ const Value t8554[] = {element(C5_11134, 0.0), element(N8_11139, 0.0), Value(0.62)}; call(G.mix3_223, undefined, t8554, uint32_t(3)); }); Value Y_11384 = ({ const Value t8555[] = {element(C5_11134, 1.0), element(N8_11139, 1.0), Value(0.62)}; call(G.mix3_223, undefined, t8555, uint32_t(3)); });
(void)({ Value t8558 = c2_11072->v; ({ const Value t8557 = ({ const Value t8556[] = {get(o_11077, NM(785), SITE(5571)), TX(467), Value(0.7)}; call(G.blend3_882, undefined, t8556, uint32_t(3)); }); set(t8558, NM(158), t8557, SITE(5572)); t8557; }); });
(void)({ const double t8559 = 0.035; set(c2_11072->v, NM(162), Value(t8559), SITE(5573)); t8559; });
(void)({ const Value t8560 = c2_11072->v; invoke(t8560, NM(159), SITE(5574), nullptr, uint32_t(0)); });
(void)({ const Value t8561 = c2_11072->v; ({ const Value t8562[] = {Value((num(({ const Value t8563[] = {element(W8_11133, 0.0), element(N8_11139, 0.0), Value(0.7)}; call(G.mix3_223, undefined, t8563, uint32_t(3)); })) - 0.0)), add(({ const Value t8564[] = {element(W8_11133, 1.0), element(N8_11139, 1.0), Value(0.7)}; call(G.mix3_223, undefined, t8564, uint32_t(3)); }), Value(0.06))}; invoke(t8561, NM(166), SITE(5575), t8562, uint32_t(2)); }); });
(void)({ const Value t8565 = c2_11072->v; ({ const Value t8566[] = {add(X_11383, Value(0.02)), Value((num(Y_11384) - 0.02))}; invoke(t8565, NM(165), SITE(5576), t8566, uint32_t(2)); }); });
(void)({ const Value t8567 = c2_11072->v; invoke(t8567, NM(163), SITE(5577), nullptr, uint32_t(0)); });
(void)({ const Value t8568 = c2_11072->v; invoke(t8568, NM(159), SITE(5578), nullptr, uint32_t(0)); });
(void)({ const Value t8569 = c2_11072->v; ({ const Value t8570[] = {Value((num(X_11383) - 0.03)), Value((num(Y_11384) - 0.02))}; invoke(t8569, NM(166), SITE(5579), t8570, uint32_t(2)); }); });
(void)({ const Value t8571 = c2_11072->v; ({ const Value t8572[] = {add(X_11383, Value(0.05)), Value((num(Y_11384) - 0.02))}; invoke(t8571, NM(165), SITE(5580), t8572, uint32_t(2)); }); });
(void)({ const Value t8573 = c2_11072->v; ({ const Value t8574[] = {add(X_11383, Value(0.075)), Value((num(Y_11384) - 0.13))}; invoke(t8573, NM(165), SITE(5581), t8574, uint32_t(2)); }); });
(void)({ const Value t8575 = c2_11072->v; ({ const Value t8576[] = {Value((num(X_11383) - 0.055)), Value((num(Y_11384) - 0.13))}; invoke(t8575, NM(165), SITE(5582), t8576, uint32_t(2)); }); });
(void)({ const Value t8577 = c2_11072->v; invoke(t8577, NM(164), SITE(5583), nullptr, uint32_t(0)); });
(void)({ Value t8579 = c2_11072->v; ({ const Value t8578 = get(o_11077, NM(785), SITE(5584)); set(t8579, NM(25), t8578, SITE(5585)); t8578; }); });
(void)({ const Value t8580 = c2_11072->v; invoke(t8580, NM(161), SITE(5586), nullptr, uint32_t(0)); });
if (fine_11087) {
{
(void)({ const Value t8581 = line8_11091; set(c2_11072->v, NM(158), t8581, SITE(5587)); t8581; });
(void)({ const double t8582 = lw_11090; set(c2_11072->v, NM(162), Value(t8582), SITE(5588)); t8582; });
(void)({ const Value t8583 = c2_11072->v; invoke(t8583, NM(163), SITE(5589), nullptr, uint32_t(0)); });
}
}
}
}
(void)f659(Value(function(w689, "", 0, {q2_11078, Value(near13_11088), Value(px3_11082), Value(blink2_11105), Value(reinterpret_cast<uint64_t>(c2_11072), 0), ink_11099, hcol_11098, pat_11096, face4_11146, Value(fine_11087), al_11110, line8_11091, Value(lw_11090), Value(hs_11137), id_11084, o_11077, pale2_11100, other2_11097, base10_11095, chew_11106, Value(young_11083), suit2_11092, T4_11085, itch_11104, eat_11111, name_11073, given3_11094, Value(m3_11081), Value(close3_11089), Value(flick22_11108), Value(flick3_11107), ha_11140, Value(step4_11086), Value(ph_11112)}, 2)), c2_11072, N8_11139, face4_11146, squeeze2_11145, hs_11137, ha_11140);
(void)({ const Value t8584 = c2_11072->v; invoke(t8584, NM(38), SITE(5590), nullptr, uint32_t(0)); });
return undefined;
}
// function 32100
static Sleeper g1003(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13083 = c[0]; 
Value l_13084 = ({ const Value t15300[] = {S37_13083, Value(function(w1004, "", 1, {}, 2)), ({ const Value t15301 = S37_13083; ({ const Value t15302[] = {Value(2.0), Value(3.0)}; invoke(t15301, NM(919), SITE(9779), t15302, uint32_t(2)); }); }), TX(12), Value(1.0)}; call(G.group_1109, undefined, t15300, uint32_t(5)); });
(void)({ const Value t15303 = l_13084; ({ const Value t15304[] = {Value(function(w1005, "", 1, {}, 2))}; invoke(t15303, NM(21), SITE(9780), t15304, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15305 = S37_13083; ({ Arr* t15306 = array(1); spread(t15306, ({ const Value t15307 = l_13084; ({ const Value t15308[] = {Value(function(w1006, "", 2, {S37_13083}, 2))}; invoke(t15307, NM(16), SITE(9781), t15308, uint32_t(1)); }); })); const Value t15306r = invoke(t15305, NM(270), SITE(9782), t15306->a, uint32_t(t15306->n)); keep(t15306); t15306r; }); })});
Value b_13085 = ({ const Value t15309 = S37_13083; ({ const Value t15310[] = {({ const Value t15311 = S37_13083; ({ const Value t15312[] = {TX(886), TX(671), TX(907)}; invoke(t15311, NM(919), SITE(9783), t15312, uint32_t(3)); }); }), TX(9)}; invoke(t15309, NM(920), SITE(9784), t15310, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15313 = b_13085; ({ const Value t15314[] = {add(get(S37_13083, NM(7), SITE(9785)), Value(1.1)), get(S37_13083, NM(108), SITE(9786))}; invoke(t15313, NM(918), SITE(9787), t15314, uint32_t(2)); }); })});
(void)({ const double t15315 = (-1.0); set(b_13085, NM(114), Value(t15315), SITE(9788)); t15315; });
(void)(co_await Each{({ const Value t15316 = S37_13083; ({ const Value t15317[] = {({ const Value t15318 = b_13085; ({ const Value t15319[] = {TX(1025), Value(2.6)}; invoke(t15318, NM(922), SITE(9789), t15319, uint32_t(2)); }); }), ({ const Value t15320 = element(l_13084, 0.0); ({ const Value t15321[] = {TX(919), Value(2.6), made(SHAPE(183), {Value(1.0)})}; invoke(t15320, NM(922), SITE(9790), t15321, uint32_t(3)); }); })}; invoke(t15316, NM(270), SITE(9791), t15317, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15322 = b_13085; ({ const Value t15323[] = {TX(180), Value(2.0), made(SHAPE(104), {TX(321)})}; invoke(t15322, NM(922), SITE(9792), t15323, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15324 = S37_13083; ({ Arr* t15325 = array(2); t15325->push(({ const Value t15326 = b_13085; ({ const Value t15327[] = {TX(1025), Value(3.0)}; invoke(t15326, NM(922), SITE(9793), t15327, uint32_t(2)); }); })); spread(t15325, ({ const Value t15328 = l_13084; ({ const Value t15329[] = {Value(function(w1007, "", 1, {}, 2))}; invoke(t15328, NM(16), SITE(9794), t15329, uint32_t(1)); }); })); const Value t15325r = invoke(t15324, NM(270), SITE(9795), t15325->a, uint32_t(t15325->n)); keep(t15325); t15325r; }); })});
(void)({ const Value t15330 = S37_13083; ({ const Value t15331[] = {({ const Value t15332 = b_13085; ({ const Value t15333[] = {Value(1.0)}; invoke(t15332, NM(924), SITE(9796), t15333, uint32_t(1)); }); })}; invoke(t15330, NM(317), SITE(9797), t15331, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15334 = S37_13083; ({ Arr* t15335 = array(1); spread(t15335, ({ const Value t15336 = l_13084; ({ const Value t15337[] = {Value(function(w1008, "", 1, {}, 2))}; invoke(t15336, NM(16), SITE(9798), t15337, uint32_t(1)); }); })); const Value t15335r = invoke(t15334, NM(270), SITE(9799), t15335->a, uint32_t(t15335->n)); keep(t15335); t15335r; }); })});
co_return undefined;
}
Value w1003(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1003(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32737
Value w1114(const Call& c) { (void)c;     Value b_13312 = c[0]; 
return Value(({ const double t16816 = (-1.0); set(b_13312, NM(114), Value(t16816), SITE(10755)); t16816; }));
}
// function 32851
Value w1129(const Call& c) { (void)c;     Value b_13348 = c[0]; 
return ({ const Value t17068 = b_13348; invoke(t17068, NM(924), SITE(10927), nullptr, uint32_t(0)); });
}
// function 34015
static Sleeper g1253(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13634 = c[0]; 
Value g_13635 = ({ const Value t19355[] = {S37_13634}; call(G.truck_1119, undefined, t19355, uint32_t(1)); }); Value a2_13636 = ({ const Value t19356 = S37_13634; ({ const Value t19357[] = {TX(689), (truthy(g_13635) ? TX(9) : ({ const Value t19358 = S37_13634; ({ const Value t19359[] = {TX(12), TX(9)}; invoke(t19358, NM(919), SITE(12513), t19359, uint32_t(2)); }); }))}; invoke(t19356, NM(920), SITE(12514), t19357, uint32_t(2)); }); }); const Value t19361 = listOf((truthy(g_13635) ? ({ const Value t19360[] = {S37_13634, g_13635}; call(G.ends_1120, undefined, t19360, uint32_t(2)); }) : listed({add(get(S37_13634, NM(7), SITE(12515)), Value(6.0))}))); Value b_13637 = element(t19361, 0.0);
(void)(co_await Each{({ const Value t19362 = a2_13636; ({ const Value t19363[] = {Value((num(b_13637) - 0.7)), (truthy(g_13635) ? Value(23.9) : get(G.Z_1127, NM(533), SITE(12516))), made(SHAPE(181), {Value(1.1)})}; invoke(t19362, NM(918), SITE(12517), t19363, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19364 = a2_13636; ({ const Value t19365[] = {TX(682), Value(1.2), made(SHAPE(183), {Value((-1.0))})}; invoke(t19364, NM(922), SITE(12518), t19365, uint32_t(3)); }); })});
(void)({ const double t19366 = 1.0; set(a2_13636, NM(114), Value(t19366), SITE(12519)); t19366; });
(void)({ const Value t19367 = S37_13634; ({ const Value t19368[] = {TX(1204), Value((-27.0)), a2_13636, Value(0.6)}; invoke(t19367, NM(902), SITE(12520), t19368, uint32_t(4)); }); });
Value p_13638 = ({ const Value t19369 = S37_13634; ({ const Value t19370[] = {TX(1205), add(get(a2_13636, NM(7), SITE(12521)), Value(0.16)), Value((num(get(a2_13636, NM(108), SITE(12522))) - 0.02)), made(SHAPE(215), {Value(0.8)})}; invoke(t19369, NM(927), SITE(12523), t19370, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19371 = a2_13636; ({ const Value t19372[] = {TX(1206), ({ const Value t19373 = S37_13634; ({ const Value t19374[] = {Value(7.0), Value(14.0)}; invoke(t19373, NM(115), SITE(12524), t19374, uint32_t(2)); }); })}; invoke(t19371, NM(922), SITE(12525), t19372, uint32_t(2)); }); })});
(void)({ const bool t19375 = true; set(p_13638, NM(928), Value(t19375), SITE(12526)); t19375; });
(void)({ const Value t19376 = S37_13634; ({ const Value t19377[] = {TX(995), add(get(a2_13636, NM(7), SITE(12527)), Value(0.4)), get(a2_13636, NM(108), SITE(12528)), Value(90.0), made(SHAPE(196), {Value(0.3)})}; invoke(t19376, NM(933), SITE(12529), t19377, uint32_t(5)); }); });
if (truthy(({ const Value t19378 = S37_13634; ({ const Value t19379[] = {Value(0.4)}; invoke(t19378, NM(221), SITE(12530), t19379, uint32_t(1)); }); }))) {
(void)({ const Value t19380 = a2_13636; ({ const Value t19381[] = {TX(1207), Value((-22.0))}; invoke(t19380, NM(967), SITE(12531), t19381, uint32_t(2)); }); });
}
if (truthy(({ const Value t19382 = S37_13634; ({ const Value t19383[] = {Value(0.3)}; invoke(t19382, NM(221), SITE(12532), t19383, uint32_t(1)); }); }))) {
(void)({ const Value t19384 = S37_13634; ({ const Value t19385[] = {TX(1208), Value((-20.0)), a2_13636}; invoke(t19384, NM(902), SITE(12533), t19385, uint32_t(3)); }); });
}
(void)({ const Value t19386 = S37_13634; ({ const Value t19387[] = {TX(1209), Value((-28.0)), a2_13636, Value(0.5)}; invoke(t19386, NM(902), SITE(12534), t19387, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19388 = a2_13636; ({ const Value t19389[] = {TX(708), Value(0.8)}; invoke(t19388, NM(922), SITE(12535), t19389, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19390 = a2_13636; ({ const Value t19391[] = {TX(762), Value(1.5)}; invoke(t19390, NM(922), SITE(12536), t19391, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19392 = a2_13636; ({ const Value t19393[] = {Value((truthy(g_13635) ? 1.0 : 0.0))}; invoke(t19392, NM(924), SITE(12537), t19393, uint32_t(1)); }); })});
co_return undefined;
}
Value w1253(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1253(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36711
Value w1448(const Call& c) { (void)c;     Value a2_14236 = c[0]; 
return ({ const Value t23063 = a2_14236; ({ const Value t23064[] = {TX(789), Value(3.0)}; invoke(t23063, NM(922), SITE(14913), t23064, uint32_t(2)); }); });
}
// function 36827
Value w1466(const Call& c) { (void)c;   const Value P14_14260 = c.fn->held_()[0]; const Value l_14262 = c.fn->held_()[1];  Value x_14276 = c[0]; Value q2_14277 = c[1]; 
if (less(f1465(add(Value(50.0), q2_14277), P14_14260), Value(0.16), 3)) {
(void)({ Value t23198 = add(x_14276, Value((1.6 * (num(f1465(add(Value(80.0), q2_14277), P14_14260)) - 0.5)))); f1464(TX(256), t23198, Value((27.2 - (1.2 * num(f1465(add(Value(90.0), q2_14277), P14_14260))))), 0.22, 0.2, undefined, l_14262); });
}
return undefined;
}
// head6 39396
Value f1500(Value f3_14552, Value c2_14495, Value q2_14501, double turn5_14520, double bob_14514) { 
return f1499(Value(function(w1501, "", 0, {c2_14495, q2_14501, Value(turn5_14520), f3_14552}, 2)), c2_14495, bob_14514);
}
// function 51916
Value w1770(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_17045 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value steel_17044 = c.fn->held_()[1]; const Value s2_17042 = c.fn->held_()[2]; const Value R3_17043 = c.fn->held_()[3];  Value p2_17046 = c[0]; 
bool low9_17047 = (std::cos((({ Value t29376 = q2_17045->v; (num(t29376) * num(G.TAU29_1560)); }) / 9.0)) < 0.1);
(void)({ const Value t29377 = p2_17046; ({ const Value t29378[] = {TX(1669), TX(1670), G.INK4_1561, Value(0.004)}; invoke(t29377, NM(217), SITE(19186), t29378, uint32_t(4)); }); });
(void)({ const Value t29379 = p2_17046; ({ const Value t29380[] = {Value((-0.092)), Value(0.2), Value(0.184), Value(0.24), steel_17044}; invoke(t29379, NM(126), SITE(19187), t29380, uint32_t(5)); }); });
{ double e_17048 = 0.0;
for (; (e_17048 < 9.0); (e_17048 = (e_17048 + 1.0))) {
(void)({ const Value t29382 = p2_17046; ({ const Value t29383[] = {listed({listed({Value((-0.098)), Value((0.222 + (e_17048 * 0.025)))}), listed({Value(0.098), Value((0.222 + (e_17048 * 0.025)))})}), TX(1671), Value(0.007)}; invoke(t29382, NM(183), SITE(19188), t29383, uint32_t(3)); }); });
} }
(void)({ const Value t29384 = p2_17046; ({ const Value t29385[] = {listed({listed({Value((-0.105)), Value(0.44)}), listed({Value(0.105), Value(0.44)}), listed({Value(0.135), Value(0.6)}), listed({Value((-0.135)), Value(0.6)})}), TX(1662)}; invoke(t29384, NM(221), SITE(19189), t29385, uint32_t(2)); }); });
{ double e_17049 = 0.0;
for (; (e_17049 < 6.0); (e_17049 = (e_17049 + 1.0))) {
(void)({ const Value t29387 = p2_17046; ({ const Value t29388[] = {listed({listed({Value(((-0.106) - (e_17049 * 0.005))), Value((0.458 + (e_17049 * 0.025)))}), listed({Value((0.106 + (e_17049 * 0.005))), Value((0.458 + (e_17049 * 0.025)))})}), TX(1672), Value(0.006)}; invoke(t29387, NM(183), SITE(19190), t29388, uint32_t(3)); }); });
} }
for (Walk t29389(listed({Value((-1.0)), Value(1.0)})); t29389.next();) { Value d_17050 = t29389.now();
{
(void)({ const Value t29390 = p2_17046; ({ const Value t29391[] = {listed({listed({Value((num(d_17050) * 0.035)), Value(0.17)}), listed({Value((num(d_17050) * 0.083)), Value(0.6)})}), G.INK4_1561, Value(0.022)}; invoke(t29390, NM(183), SITE(19191), t29391, uint32_t(3)); }); });
(void)({ const Value t29392 = p2_17046; ({ const Value t29393[] = {listed({listed({Value((num(d_17050) * 0.035)), Value(0.17)}), listed({Value((num(d_17050) * 0.083)), Value(0.6)})}), TX(1673), Value(0.013)}; invoke(t29392, NM(183), SITE(19192), t29393, uint32_t(3)); }); });
(void)({ const Value t29394 = p2_17046; ({ const Value t29395[] = {Value(((num(d_17050) * 0.083) - 0.042)), Value(0.588), Value(0.084), Value(0.1), TX(1656), G.INK4_1561, Value(0.02)}; invoke(t29394, NM(126), SITE(19193), t29395, uint32_t(7)); }); });
(void)({ const Value t29396 = p2_17046; ({ const Value t29397[] = {Value((num(d_17050) * 0.083)), Value(0.638), Value(0.02), TX(1657), G.INK4_1561, Value(0.003)}; invoke(t29396, NM(112), SITE(19194), t29397, uint32_t(6)); }); });
}
}
(void)({ const Value t29398 = p2_17046; ({ const Value t29399[] = {Value(0.0), Value(0.52), Value(0.014), TX(1674), G.INK4_1561, Value(0.003)}; invoke(t29398, NM(112), SITE(19195), t29399, uint32_t(6)); }); });
(void)({ const Value t29400 = p2_17046; ({ const Value t29401[] = {TX(1675), Value(0.0), TX(1660), Value(0.008)}; invoke(t29400, NM(217), SITE(19196), t29401, uint32_t(4)); }); });
(void)({ const Value t29402 = p2_17046; ({ const Value t29403[] = {Value((-0.1)), Value(0.196), Value(0.2), Value(0.014), TX(1676), Value(0.0)}; invoke(t29402, NM(126), SITE(19197), t29403, uint32_t(6)); }); });
if ((low9_17047 && !equal(get(s2_17042, NM(1274), SITE(19198)), Value(0.0)))) {
{
{ double n3_17051 = 0.0;
for (; (n3_17051 < 5.0); (n3_17051 = (n3_17051 + 1.0))) {
{
double x_17052 = ((-0.09) + (num(call(R3_17043, undefined, nullptr, uint32_t(0))) * 0.15)); double y_17053 = (0.24 + (num(call(R3_17043, undefined, nullptr, uint32_t(0))) * 0.3));
(void)({ const Value t29405 = p2_17046; ({ const Value t29406[] = {Value(x_17052), Value(y_17053), Value((0.04 + (num(call(R3_17043, undefined, nullptr, uint32_t(0))) * 0.05))), Value((0.02 + (num(call(R3_17043, undefined, nullptr, uint32_t(0))) * 0.02))), (less(call(R3_17043, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? G.EARTH_1564 : G.CLOD_1565), Value(0.0), Value(0.008)}; invoke(t29405, NM(126), SITE(19199), t29406, uint32_t(7)); }); });
}
} }
(void)({ const Value t29407 = p2_17046; ({ const Value t29408[] = {glue({TX(1677)}), G.EARTH_1564, Value(0.0)}; invoke(t29407, NM(217), SITE(19200), t29408, uint32_t(3)); }); });
}
}
return undefined;
}
// function 51997
Value w1782(const Call& c) { Globals& G = *now_; (void)c;     Value p2_17088 = c[0]; 
return ({ const Value t29478[] = {p2_17088, Value(0.3)}; call(G.leaf_1571, undefined, t29478, uint32_t(2)); });
}
// ribs3 56028
Value f2009(double n3_19137, Value z_19138, double dx_19139, double i0_19140, double N8_19141, Value x02_19142, Value col_19143, Value k2_19144, Box* c2_18573, Box* Y_18731, Box* SP_18674, Box* B12_18732, Value world_18575, Box* airy2_18670, Box* L3_18630, Value st4_18576, Box* here3_18601) { Globals& G = *now_; if (missing(k2_19144)) k2_19144 = Value(1.0); 
(void)({ const Value t34124 = c2_18573->v; invoke(t34124, NM(159), SITE(22027), nullptr, uint32_t(0)); });
{ Box* i_19145 = box(Value(2.0));
for (bool t34125 = false;; t34125 = true) { if (t34125) { i_19145 = box(i_19145->v); (i_19145->v = Value((num(i_19145->v) + 1.0)));
 } if (!less(i_19145->v, Value((N8_19141 - 2.0)), 0)) break;
{
double up6_19146 = ({ Value t34126 = element(Y_18731->v, i_19145->v); (num(t34126) - num(element(Y_18731->v, (num(i_19145->v) - 1.0)))); }); double dn_19147 = ({ Value t34127 = element(Y_18731->v, add(i_19145->v, Value(1.0))); (num(t34127) - num(element(Y_18731->v, i_19145->v))); });
if ((((up6_19146 < (-0.6)) && (dn_19147 > 0.2)) || ((up6_19146 < (-1.5)) && (dn_19147 > (-0.5))))) {
{
Value X_19148 = add(x02_19142, Value(({ Value t34128 = i_19145->v; (num(t34128) * num(SP_18674->v)); }))); double j_19149 = num(add(Value(i0_19140), i_19145->v)); double l_19150 = ({ Value t34132 = ({ const Value t34129[] = {Value((({ Value t34130 = element(B12_18732->v, i_19145->v); (num(t34130) - num(element(Y_18731->v, i_19145->v))); }) * 0.5)), Value(8.0), Value(70.0)}; call(G.clamp4_222, undefined, t34129, uint32_t(3)); }); (num(t34132) * (0.5 + (0.7 * num(({ const Value t34131[] = {get(world_18575, NM(106), SITE(22028)), Value(733.0), Value(j_19149), Value(n3_19137)}; call(G.hash_226, undefined, t34131, uint32_t(4)); }))))); });
double e_19151 = (0.7 + (0.6 * num(({ const Value t34133[] = {get(world_18575, NM(106), SITE(22029)), Value(734.0), Value(j_19149), Value(n3_19137)}; call(G.hash_226, undefined, t34133, uint32_t(4)); }))));

(void)({ const Value t34134 = c2_18573->v; ({ const Value t34135[] = {X_19148, element(Y_18731->v, i_19145->v)}; invoke(t34134, NM(166), SITE(22030), t34135, uint32_t(2)); }); });
(void)f2010(0.1, (0.34 * e_19151), X_19148, l_19150, x02_19142, SP_18674, N8_19141, c2_18573, Y_18731, i_19145);
(void)f2010(0.05, 0.52, X_19148, l_19150, x02_19142, SP_18674, N8_19141, c2_18573, Y_18731, i_19145);
(void)f2010(0.19, 1.0, X_19148, l_19150, x02_19142, SP_18674, N8_19141, c2_18573, Y_18731, i_19145);
(void)f2010(0.23, (0.62 * e_19151), X_19148, l_19150, x02_19142, SP_18674, N8_19141, c2_18573, Y_18731, i_19145);
(void)f2010(0.33, 0.74, X_19148, l_19150, x02_19142, SP_18674, N8_19141, c2_18573, Y_18731, i_19145);
(void)f2010(0.34, 0.45, X_19148, l_19150, x02_19142, SP_18674, N8_19141, c2_18573, Y_18731, i_19145);
(void)f2010(0.5, (0.52 * e_19151), X_19148, l_19150, x02_19142, SP_18674, N8_19141, c2_18573, Y_18731, i_19145);
double m3_19153 = num(i_19145->v);
while (((m3_19153 < (N8_19141 - 1.0)) && ({ Value t34137 = add(x02_19142, Value(({ double t34136 = m3_19153; (t34136 * num(SP_18674->v)); }))); less(t34137, add(X_19148, Value((l_19150 * 0.45))), 0); }))) {
(m3_19153 = (m3_19153 + 1.0));
}
(void)({ const Value t34138 = c2_18573->v; ({ const Value t34139[] = {add(x02_19142, Value(({ double t34140 = m3_19153; (t34140 * num(SP_18674->v)); }))), Value(({ Value t34141 = element(Y_18731->v, m3_19153); Jmax(num(t34141), num(element(Y_18731->v, i_19145->v))); }))}; invoke(t34138, NM(165), SITE(22031), t34139, uint32_t(2)); }); });
(void)({ const Value t34142 = c2_18573->v; invoke(t34142, NM(164), SITE(22032), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ Value t34148 = c2_18573->v; ({ const Value t34147 = ({ const Value t34143[] = {({ const Value t34144[] = {col_19143, G.BLACK7_1705, Value(0.5)}; call(G.mixc2_1629, undefined, t34144, uint32_t(3)); }), Value(({ double t34146 = ({ double t34145 = (0.17 * num(k2_19144)); (t34145 * (1.0 - f2234(z_19138, st4_18576, here3_18601))); }); (t34146 * (0.35 + (0.65 * num(get(L3_18630->v, NM(263), SITE(22033)))))); }))}; call(G.css2_1628, undefined, t34143, uint32_t(2)); }); set(t34148, NM(25), t34147, SITE(22034)); t34147; }); });
(void)({ const Value t34149 = c2_18573->v; invoke(t34149, NM(161), SITE(22035), nullptr, uint32_t(0)); });
return undefined;
}
// zf 57782
Value f2116(Value X_20015, Value world_18575) { 
return add(f2259(X_20015, world_18575), Value(0.75));
}
// function 60814
Value w2387(const Call& c) { Globals& G = *now_; (void)c;   const double X_21508 = num(c.fn->held_()[0]);  Value q2_21509 = c[0]; 
return ({ const Value t39778 = ({ const bool t39775 = equal(get(q2_21509, NM(56), SITE(25481)), TX(172)); !t39775 ? Value(t39775) : ({ Value t39774 = G.ROOM3_1795; element(t39774, get(q2_21509, NM(85), SITE(25482))); }); }); !truthy(t39778) ? t39778 : Value(({ double t39777 = std::fabs((X_21508 - num(get(q2_21509, NM(77), SITE(25483))))); less(Value(t39777), add(({ Value t39776 = G.ROOM3_1795; element(t39776, get(q2_21509, NM(85), SITE(25484))); }), Value(8.0)), 0); })); });
}
// function 60845
Value w2391(const Call& c) { (void)c;   const double w_21513 = num(c.fn->held_()[0]);  Value __21526 = c[0]; Value q2_21527 = c[1]; 
return listed({listed({Value(0.6), Value((1.2 + (num(q2_21527) * 0.43)))}), listed({Value((w_21513 - 0.6)), Value((1.2 + (num(q2_21527) * 0.43)))})});
}
// relief 62423
Value f2410(Value K_21649, Value n3_21650, Value z_21651, Value i0_21652, Value N8_21653, Value x02_21654, Value SP_21655, Value Y_21656) { Globals& G = *now_; 
const Value t40037 = K_21649; needObject(t40037); Value c2_21657 = get(t40037, NM(128), SITE(25656)); Value css12_21658 = get(t40037, NM(233), SITE(25657)); Value mixc16_21659 = get(t40037, NM(234), SITE(25658)); Value L3_21660 = get(t40037, NM(171), SITE(25659)); Value sd_21661 = get(get(K_21649, NM(119), SITE(25660)), NM(106), SITE(25661)); Value sun_21662 = ({ const Value t40038[] = {K_21649}; call(G.sunSide_1918, undefined, t40038, uint32_t(1)); }); double side7_21663 = (-num(sun_21662)); Value g_21664 = ({ const Value t40039[] = {K_21649}; call(G.dusk_1919, undefined, t40039, uint32_t(1)); }); Value air_21665 = ({ const Value t40040 = K_21649; ({ const Value t40041[] = {z_21651}; invoke(t40040, NM(292), SITE(25662), t40041, uint32_t(1)); }); }); double hard_21666 = ({ double t40045 = ({ double t40043 = ({ double t40042 = (0.3 + (0.7 * num(get(L3_21660, NM(262), SITE(25663))))); (t40042 * (0.35 + (0.65 * num(get(L3_21660, NM(263), SITE(25664)))))); }); double t40044 = (0.75 * num(g_21664)); Jmax(Jmax(t40043, t40044), (0.5 * num(get(L3_21660, NM(263), SITE(25665))))); }); (t40045 * (1.0 - (0.55 * num(air_21665)))); }); Value Rw_21667 = element(get(get(K_21649, NM(78), SITE(25666)), NM(611), SITE(25667)), n3_21650); Value feet3_21668 = construct(global(NM(396), SITE(25668)), nullptr, uint32_t(0)); Value dark5_21671 = ({ const Value t40046[] = {({ const Value t40047[] = {get(L3_21660, NM(78), SITE(25669)), get(L3_21660, NM(13), SITE(25670)), Value(0.4)}; call(mixc16_21659, undefined, t40047, uint32_t(3)); }), get(L3_21660, NM(274), SITE(25671)), Value((num(air_21665) * 0.6))}; call(mixc16_21659, undefined, t40046, uint32_t(3)); }); Value S37_21672 = Value(array()); Value G16_21673 = Value(array());
if ((hard_21666 < 0.05)) {
return undefined;
}
if (less(g_21664, Value(0.02), 1)) {
{
(void)({ const Value t40048 = c2_21657; invoke(t40048, NM(159), SITE(25672), nullptr, uint32_t(0)); });
{ double i_21680 = (num(N8_21653) - 1.0);
for (; (i_21680 >= 0.0); (i_21680 = (i_21680 - 1.0))) {
(void)({ const Value t40050 = c2_21657; ({ const Value t40051[] = {add(x02_21654, Value((i_21680 * num(SP_21655)))), Value(({ Value t40052 = element(Y_21656, i_21680); Jmax(num(t40052), num(f2412(Value(i_21680), i0_21652, feet3_21668, Rw_21667, K_21649, n3_21650, z_21651))); }))}; invoke(t40050, NM(165), SITE(25673), t40051, uint32_t(2)); }); });
} }
{ double i_21681 = 0.0;
for (; less(Value(i_21681), N8_21653, 0); (i_21681 = (i_21681 + 1.0))) {
(void)({ const Value t40054 = c2_21657; ({ const Value t40055[] = {add(x02_21654, Value((i_21681 * num(SP_21655)))), element(Y_21656, i_21681)}; invoke(t40054, NM(165), SITE(25674), t40055, uint32_t(2)); }); });
} }
(void)({ const Value t40056 = c2_21657; invoke(t40056, NM(164), SITE(25675), nullptr, uint32_t(0)); });
(void)({ const Value t40059 = ({ const Value t40057[] = {listed({Value(246.0), Value(128.0), Value(86.0)}), Value(({ double t40058 = (0.42 * num(g_21664)); (t40058 * (1.0 - (0.4 * num(air_21665)))); }))}; call(css12_21658, undefined, t40057, uint32_t(2)); }); set(c2_21657, NM(25), t40059, SITE(25676)); t40059; });
(void)({ const Value t40060 = c2_21657; invoke(t40060, NM(161), SITE(25677), nullptr, uint32_t(0)); });
}
}
{ double i_21682 = 2.0;
for (; ({ double t40062 = i_21682; (t40062 < (num(N8_21653) - 2.0)); }); (i_21682 = (i_21682 + 1.0))) {
{
if ((({ Value t40063 = f2412(Value(i_21682), i0_21652, feet3_21668, Rw_21667, K_21649, n3_21650, z_21651); (num(t40063) - num(element(Y_21656, i_21682))); }) < 7.0)) {
continue;
}
if ((((({ Value t40064 = element(Y_21656, i_21682); less(t40064, element(Y_21656, (i_21682 - 1.0)), 0); }) && ({ Value t40065 = element(Y_21656, i_21682); less(t40065, element(Y_21656, (i_21682 + 1.0)), 2); })) && ({ Value t40066 = element(Y_21656, i_21682); less(t40066, Value((num(element(Y_21656, (i_21682 - 2.0))) - 0.5)), 0); })) && ({ Value t40067 = element(Y_21656, i_21682); less(t40067, Value((num(element(Y_21656, (i_21682 + 2.0))) - 0.5)), 0); }))) {
(void)({ const Value t40068 = S37_21672; ({ const Value t40069[] = {Value(i_21682)}; invoke(t40068, NM(2), SITE(25678), t40069, uint32_t(1)); }); });
} else {
if (less(({ const Value t40070[] = {sd_21661, add(Value(1740.0), n3_21650), add(i0_21652, Value(i_21682))}; call(G.hash_226, undefined, t40070, uint32_t(3)); }), Value(0.34), 0)) {
(void)({ const Value t40071 = G16_21673; ({ const Value t40072[] = {Value(i_21682)}; invoke(t40071, NM(2), SITE(25679), t40072, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t40073 = c2_21657; invoke(t40073, NM(159), SITE(25680), nullptr, uint32_t(0)); });
for (Walk t40074(S37_21672); t40074.next();) { Value i_21683 = t40074.now();
{
Value x_21684 = add(x02_21654, Value((num(i_21683) * num(SP_21655)))); Value foot8_21685 = f2412(i_21683, i0_21652, feet3_21668, Rw_21667, K_21649, n3_21650, z_21651); double len2_21686 = (num(foot8_21685) - num(element(Y_21656, i_21683))); Value j_21687 = add(i0_21652, i_21683); double lean5_21688 = ((side7_21663 * len2_21686) * (0.1 + (0.3 * num(({ const Value t40075[] = {sd_21661, add(Value(1741.0), n3_21650), j_21687}; call(G.hash_226, undefined, t40075, uint32_t(3)); })))));
Value e_21689 = i_21683;
(void)({ const Value t40076 = c2_21657; ({ const Value t40077[] = {x_21684, element(Y_21656, i_21683)}; invoke(t40076, NM(166), SITE(25681), t40077, uint32_t(2)); }); });
while ((((less(add(e_21689, Value(side7_21663)), Value(0.0), 1) && ({ Value t40078 = add(e_21689, Value(side7_21663)); less(t40078, Value((num(N8_21653) - 1.0)), 0); })) && (std::fabs((num(e_21689) - num(i_21683))) < 14.0)) && ({ Value t40079 = element(Y_21656, add(e_21689, Value(side7_21663))); less(t40079, Value((num(element(Y_21656, e_21689)) - 1.0)), 3); }))) {
{
(void)(e_21689 = add(e_21689, Value(side7_21663)));
(void)({ const Value t40080 = c2_21657; ({ const Value t40081[] = {add(x02_21654, Value((num(e_21689) * num(SP_21655)))), element(Y_21656, e_21689)}; invoke(t40080, NM(165), SITE(25682), t40081, uint32_t(2)); }); });
}
}
Value xe_21690 = add(x02_21654, Value((num(e_21689) * num(SP_21655))));
(void)({ const Value t40082 = c2_21657; ({ const Value t40083[] = {add(xe_21690, Value((side7_21663 * 3.0))), ({ const Value t40084[] = {element(Y_21656, e_21689), foot8_21685, Value(0.55)}; call(G.mix3_223, undefined, t40084, uint32_t(3)); })}; invoke(t40082, NM(165), SITE(25683), t40083, uint32_t(2)); }); });
{ double q2_21691 = 1.0;
for (; (q2_21691 < 6.0); (q2_21691 = (q2_21691 + 1.0))) {
(void)({ const Value t40086 = c2_21657; ({ const Value t40087[] = {({ const Value t40088[] = {xe_21690, add(x_21684, Value(lean5_21688)), Value((q2_21691 / 6.0))}; call(G.mix3_223, undefined, t40088, uint32_t(3)); }), Value((num(foot8_21685) - (len2_21686 * (truthy(double(i32(q2_21691) & i32(1.0))) ? (0.02 + (0.1 * num(({ const Value t40089[] = {sd_21661, Value((1743.0 + q2_21691)), j_21687}; call(G.hash_226, undefined, t40089, uint32_t(3)); })))) : (0.2 + (0.16 * num(({ const Value t40090[] = {sd_21661, Value((1743.0 + q2_21691)), j_21687}; call(G.hash_226, undefined, t40090, uint32_t(3)); }))))))))}; invoke(t40086, NM(165), SITE(25684), t40087, uint32_t(2)); }); });
} }
{ double q2_21692 = 5.0;
for (; (q2_21692 > 0.0); (q2_21692 = (q2_21692 - 1.0))) {
{
double u_21693 = (q2_21692 / 5.0);
(void)({ const Value t40092 = c2_21657; ({ const Value t40093[] = {({ Value t40094 = add(x_21684, Value((lean5_21688 * u_21693))); add(t40094, Value(((side7_21663 * (truthy(double(i32(q2_21692) & i32(1.0))) ? 0.07 : (-0.05))) * len2_21686))); }), ({ Value t40096 = element(Y_21656, i_21683); add(t40096, Value(((len2_21686 * u_21693) * (0.86 + (0.1 * num(({ const Value t40095[] = {sd_21661, Value((1742.0 + q2_21692)), j_21687}; call(G.hash_226, undefined, t40095, uint32_t(3)); }))))))); })}; invoke(t40092, NM(165), SITE(25685), t40093, uint32_t(2)); }); });
}
} }
(void)({ const Value t40097 = c2_21657; invoke(t40097, NM(164), SITE(25686), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t40099 = ({ const Value t40098[] = {dark5_21671, Value((0.56 * hard_21666))}; call(css12_21658, undefined, t40098, uint32_t(2)); }); set(c2_21657, NM(25), t40099, SITE(25687)); t40099; });
(void)({ const Value t40100 = c2_21657; invoke(t40100, NM(161), SITE(25688), nullptr, uint32_t(0)); });
(void)({ const Value t40101 = c2_21657; invoke(t40101, NM(159), SITE(25689), nullptr, uint32_t(0)); });
for (Walk t40102(G16_21673); t40102.next();) { Value i_21694 = t40102.now();
{
Value x_21695 = add(add(x02_21654, Value((num(i_21694) * num(SP_21655)))), Value(2.0)); Value foot8_21696 = f2412(i_21694, i0_21652, feet3_21668, Rw_21667, K_21649, n3_21650, z_21651); Value j_21697 = add(i0_21652, i_21694); double len2_21698 = ({ double t40104 = (num(foot8_21696) - num(element(Y_21656, i_21694))); (t40104 * (0.3 + (0.4 * num(({ const Value t40103[] = {sd_21661, add(Value(1751.0), n3_21650), j_21697}; call(G.hash_226, undefined, t40103, uint32_t(3)); }))))); }); double w_21699 = (1.4 + (len2_21698 * 0.1)); double d_21700 = (((num(({ const Value t40105[] = {sd_21661, add(Value(1752.0), n3_21650), j_21697}; call(G.hash_226, undefined, t40105, uint32_t(3)); })) - 0.5) * len2_21698) * 0.4); Value y_21701 = ({ Value t40106 = element(Y_21656, i_21694); add(t40106, Value(((num(foot8_21696) - num(element(Y_21656, i_21694))) * 0.1))); });
(void)({ const Value t40107 = c2_21657; ({ const Value t40108[] = {x_21695, y_21701}; invoke(t40107, NM(166), SITE(25690), t40108, uint32_t(2)); }); });
(void)({ const Value t40109 = c2_21657; ({ const Value t40110[] = {add(add(x_21695, Value((d_21700 * 0.5))), Value((w_21699 * side7_21663))), add(y_21701, Value((len2_21698 * 0.5)))}; invoke(t40109, NM(165), SITE(25691), t40110, uint32_t(2)); }); });
(void)({ const Value t40111 = c2_21657; ({ const Value t40112[] = {add(add(x_21695, Value(d_21700)), Value(((w_21699 * side7_21663) * 0.6))), add(y_21701, Value(len2_21698))}; invoke(t40111, NM(165), SITE(25692), t40112, uint32_t(2)); }); });
(void)({ const Value t40113 = c2_21657; ({ const Value t40114[] = {add(x_21695, Value((d_21700 * 0.5))), add(y_21701, Value((len2_21698 * 0.55)))}; invoke(t40113, NM(165), SITE(25693), t40114, uint32_t(2)); }); });
(void)({ const Value t40115 = c2_21657; invoke(t40115, NM(164), SITE(25694), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t40117 = ({ const Value t40116[] = {dark5_21671, Value((0.38 * hard_21666))}; call(css12_21658, undefined, t40116, uint32_t(2)); }); set(c2_21657, NM(25), t40117, SITE(25695)); t40117; });
(void)({ const Value t40118 = c2_21657; invoke(t40118, NM(161), SITE(25696), nullptr, uint32_t(0)); });
(void)({ const Value t40119 = c2_21657; invoke(t40119, NM(159), SITE(25697), nullptr, uint32_t(0)); });
for (Walk t40120(G16_21673); t40120.next();) { Value i_21702 = t40120.now();
{
Value j_21703 = add(i0_21652, i_21702); Value h4_21704 = ({ const Value t40121[] = {sd_21661, add(Value(1753.0), n3_21650), j_21703}; call(G.hash_226, undefined, t40121, uint32_t(3)); }); Value foot8_21705 = f2412(i_21702, i0_21652, feet3_21668, Rw_21667, K_21649, n3_21650, z_21651);
if (less(h4_21704, Value(0.5), 1)) {
continue;
}
double x_21706 = (num(add(x02_21654, Value((num(i_21702) * num(SP_21655))))) - 3.0); Value y_21707 = ({ Value t40123 = element(Y_21656, i_21702); add(t40123, Value(({ double t40122 = (num(foot8_21705) - num(element(Y_21656, i_21702))); (t40122 * (0.24 + (0.4 * num(h4_21704)))); }))); }); double l_21708 = (5.0 + (12.0 * num(h4_21704)));
(void)({ const Value t40124 = c2_21657; ({ const Value t40125[] = {Value(x_21706), y_21707}; invoke(t40124, NM(166), SITE(25698), t40125, uint32_t(2)); }); });
(void)({ const Value t40126 = c2_21657; ({ const Value t40127[] = {Value((x_21706 + l_21708)), add(y_21707, Value((l_21708 * 0.3)))}; invoke(t40126, NM(165), SITE(25699), t40127, uint32_t(2)); }); });
(void)({ const Value t40128 = c2_21657; ({ const Value t40129[] = {Value((x_21706 + (l_21708 * 0.7))), add(y_21707, Value((l_21708 * 0.5)))}; invoke(t40128, NM(165), SITE(25700), t40129, uint32_t(2)); }); });
(void)({ const Value t40130 = c2_21657; invoke(t40130, NM(164), SITE(25701), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t40135 = ({ const Value t40131[] = {({ const Value t40132[] = {get(L3_21660, NM(274), SITE(25702)), ({ const Value t40133 = L3_21660; ({ const Value t40134[] = {listed({Value(226.0), Value(186.0), Value(146.0)})}; invoke(t40133, NM(267), SITE(25703), t40134, uint32_t(1)); }); }), Value((0.6 * (1.0 - num(air_21665))))}; call(mixc16_21659, undefined, t40132, uint32_t(3)); }), Value((0.24 * hard_21666))}; call(css12_21658, undefined, t40131, uint32_t(2)); }); set(c2_21657, NM(25), t40135, SITE(25704)); t40135; });
(void)({ const Value t40136 = c2_21657; invoke(t40136, NM(161), SITE(25705), nullptr, uint32_t(0)); });
return undefined;
}
// flush2 62597
Value f2432(Value top2_21811, Value c2_21801, Value low9_21812, Value css12_21802, Value K_21794, double z_21808, Value L3_21804, Value mixc16_21803, Value wet7_21810, Value sd_21807, double m3_21809) { Globals& G = *now_; 
if (less(lengthOf(top2_21811, SITE(25843)), Value(3.0), 1)) {
{

(void)f2433(MISSING, c2_21801, top2_21811, low9_21812);
(void)({ const Value t40322 = ({ const Value t40316[] = {({ const Value t40317 = K_21794; ({ const Value t40318[] = {Value(z_21808), ({ const Value t40319 = L3_21804; ({ const Value t40320[] = {({ const Value t40321[] = {listed({Value(226.0), Value(204.0), Value(166.0)}), listed({Value(122.0), Value(88.0), Value(62.0)}), wet7_21810}; call(mixc16_21803, undefined, t40321, uint32_t(3)); })}; invoke(t40319, NM(267), SITE(25844), t40320, uint32_t(1)); }); })}; invoke(t40317, NM(284), SITE(25845), t40318, uint32_t(2)); }); })}; call(css12_21802, undefined, t40316, uint32_t(1)); }); set(c2_21801, NM(25), t40322, SITE(25846)); t40322; });
(void)({ const Value t40323 = c2_21801; invoke(t40323, NM(161), SITE(25847), nullptr, uint32_t(0)); });
(void)({ const Value t40324 = c2_21801; invoke(t40324, NM(159), SITE(25848), nullptr, uint32_t(0)); });
(void)({ const Value t40325 = top2_21811; ({ const Value t40326[] = {Value(function(w2435, "", 2, {c2_21801}, 2))}; invoke(t40325, NM(21), SITE(25849), t40326, uint32_t(1)); }); });
{ double i_21825 = (num(lengthOf(top2_21811, SITE(25850))) - 1.0);
for (; (i_21825 >= 0.0); (i_21825 = (i_21825 - 1.0))) {
(void)({ const Value t40328 = c2_21801; ({ const Value t40329[] = {element(element(top2_21811, i_21825), 0.0), ({ Value t40332 = element(element(top2_21811, i_21825), 1.0); add(t40332, Value(({ double t40331 = ((0.1 + (0.22 * num(({ const Value t40330[] = {sd_21807, Value(1812.0), Value(Jround((num(element(element(top2_21811, i_21825), 2.0)) / 3.0)))}; call(G.hash_226, undefined, t40330, uint32_t(3)); })))) * m3_21809); (t40331 * num(element(element(top2_21811, i_21825), 3.0))); }))); })}; invoke(t40328, NM(165), SITE(25851), t40329, uint32_t(2)); }); });
} }
(void)({ const Value t40333 = c2_21801; invoke(t40333, NM(164), SITE(25852), nullptr, uint32_t(0)); });
(void)({ const Value t40338 = ({ const Value t40334[] = {({ const Value t40335[] = {({ const Value t40336 = L3_21804; ({ const Value t40337[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t40336, NM(267), SITE(25853), t40337, uint32_t(1)); }); }), get(L3_21804, NM(78), SITE(25854)), Value(0.25)}; call(mixc16_21803, undefined, t40335, uint32_t(3)); })}; call(css12_21802, undefined, t40334, uint32_t(1)); }); set(c2_21801, NM(25), t40338, SITE(25855)); t40338; });
(void)({ const Value t40339 = c2_21801; invoke(t40339, NM(161), SITE(25856), nullptr, uint32_t(0)); });
(void)({ const Value t40340 = c2_21801; invoke(t40340, NM(159), SITE(25857), nullptr, uint32_t(0)); });
(void)({ const Value t40341 = top2_21811; ({ const Value t40342[] = {Value(function(w2436, "", 2, {c2_21801}, 2))}; invoke(t40341, NM(21), SITE(25858), t40342, uint32_t(1)); }); });
(void)({ const Value t40344 = ({ const Value t40343[] = {get(K_21794, NM(48), SITE(25859)), Value(0.5)}; call(css12_21802, undefined, t40343, uint32_t(2)); }); set(c2_21801, NM(158), t40344, SITE(25860)); t40344; });
(void)({ const double t40345 = 0.9; set(c2_21801, NM(162), Value(t40345), SITE(25861)); t40345; });
(void)({ const Value t40346 = c2_21801; invoke(t40346, NM(163), SITE(25862), nullptr, uint32_t(0)); });
if (less(wet7_21810, Value(0.1), 1)) {
{
(void)({ const Value t40349 = ({ const Value t40347[] = {({ const Value t40348[] = {get(L3_21804, NM(274), SITE(25863)), G.WHITE9_1885, Value(0.2)}; call(mixc16_21803, undefined, t40348, uint32_t(3)); }), Value((0.4 * num(wet7_21810)))}; call(css12_21802, undefined, t40347, uint32_t(2)); }); set(c2_21801, NM(25), t40349, SITE(25864)); t40349; });
{ double i_21828 = 1.0;
for (; ({ double t40351 = i_21828; (t40351 < (num(lengthOf(top2_21811, SITE(25865))) - 1.0)); }); (void)(i_21828 = (i_21828 + 2.0))) {
(void)({ const Value t40352 = c2_21801; ({ const Value t40353[] = {({ Value t40354 = element(element(top2_21811, i_21828), 0.0); add(t40354, Value(Jmod((num(get(K_21794, NM(123), SITE(25866))) * 14.0), 20.0))); }), ({ const Value t40355[] = {element(element(top2_21811, i_21828), 1.0), element(element(low9_21812, i_21828), 1.0), Value((0.3 + (0.5 * num(({ const Value t40356[] = {Value(i_21828), Value(9.0)}; call(G.hash_226, undefined, t40356, uint32_t(2)); })))))}; call(G.mix3_223, undefined, t40355, uint32_t(3)); }), Value(9.0), Value(0.9)}; invoke(t40352, NM(44), SITE(25867), t40353, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const double t40358 = ({ const double t40357 = 0.0; set(low9_21812, NM(54), Value(t40357), SITE(25868)); t40357; }); set(top2_21811, NM(54), Value(t40358), SITE(25869)); t40358; });
return undefined;
}
// function 63714
Value w2452(const Call& c) { Globals& G = *now_; (void)c;   const Value K_21899 = c.fn->held_()[0]; const Value P14_21900 = c.fn->held_()[1]; const double a2_21951 = num(c.fn->held_()[2]); const double H6_21947 = num(c.fn->held_()[3]); const double i_21903 = num(c.fn->held_()[4]); const Value on13_21952 = c.fn->held_()[5];  Value q2_21954 = c[0]; Value e_21955 = c[1]; 
return ({ const Value t40760[] = {K_21899, P14_21900, q2_21954, Value((a2_21951 + 0.57)), Value(((H6_21947 - 0.75) - (num(e_21955) * 0.9))), Value(0.86), ({ Value t40761 = G.NEON2_1889; element(t40761, element(G.COLS2_1922, (truthy(double(i32(i_21903) & i32(3.0))) ? double(i32((Jmod(i_21903, 6.0) + 6.0)) & i32(3.0)) : 0.0))); }), on13_21952}; call(G.neonText_1895, undefined, t40760, uint32_t(8)); });
}
// function 72157
Value w2665(const Call& c) { (void)c;   const Value K_23477 = c.fn->held_()[0]; const Value z_23479 = c.fn->held_()[1];  Value q2_23492 = c[0]; 
return ({ const Value t43969 = K_23477; ({ const Value t43970[] = {({ const Value t43971 = K_23477; ({ const Value t43972[] = {({ const Value t43973 = K_23477; ({ const Value t43974[] = {z_23479, ({ const Value t43975 = get(K_23477, NM(171), SITE(28060)); ({ const Value t43976[] = {q2_23492}; invoke(t43975, NM(267), SITE(28061), t43976, uint32_t(1)); }); })}; invoke(t43973, NM(284), SITE(28062), t43974, uint32_t(2)); }); }), get(get(K_23477, NM(171), SITE(28063)), NM(78), SITE(28064)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_23477, NM(171), SITE(28065)), NM(263), SITE(28066)))))))}; invoke(t43971, NM(234), SITE(28067), t43972, uint32_t(3)); }); })}; invoke(t43969, NM(233), SITE(28068), t43970, uint32_t(1)); }); });
}
// capehouse 77446
Value f2854(Value K_25103, Value P14_25104, Value mat5_25105, Value r_25106, double w_25107, double kind3_25108) { Globals& G = *now_; 
Value white2_25109 = ({ const Value t47306[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; call(mat5_25105, undefined, t47306, uint32_t(1)); }); Value th2_25110 = ({ const Value t47307[] = {listed({Value(116.0), Value(100.0), Value(80.0)})}; call(mat5_25105, undefined, t47307, uint32_t(1)); }); Value sh3_25111 = ({ const Value t47308[] = {listed({Value(72.0), Value(106.0), Value(88.0)})}; call(mat5_25105, undefined, t47308, uint32_t(1)); }); bool big3_25112 = less(get(P14_25104, NM(235), SITE(29977)), Value(3.0), 1);
(void)({ const Value t47309 = P14_25104; ({ const Value t47310[] = {Value(((-w_25107) / 2.0)), Value(0.0), Value(w_25107), Value(3.2), white2_25109}; invoke(t47309, NM(82), SITE(29978), t47310, uint32_t(5)); }); });
(void)({ const Value t47311 = P14_25104; ({ const Value t47312[] = {listed({listed({Value((((-w_25107) / 2.0) - 0.4)), Value(3.0)}), listed({Value((((-w_25107) / 2.0) + 0.6)), Value(6.6)}), listed({Value(((w_25107 / 2.0) - 0.6)), Value(6.6)}), listed({Value(((w_25107 / 2.0) + 0.4)), Value(3.0)})}), th2_25110}; invoke(t47311, NM(245), SITE(29979), t47312, uint32_t(2)); }); });
Value G16_25113 = ((kind3_25108 == 1.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(4.0)}), listed({Value((-2.1)), Value(4.1)}), listed({Value((-2.1)), Value(5.3)}), listed({Value((-1.3)), Value(5.4)}), listed({Value((-1.3)), Value(6.6)}), listed({Value((-0.6)), Value(6.8)}), listed({Value((-0.5)), Value(7.5)}), listed({Value(0.5), Value(7.5)}), listed({Value(0.6), Value(6.8)}), listed({Value(1.3), Value(6.6)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.1), Value(5.3)}), listed({Value(2.1), Value(4.1)}), listed({Value(2.7), Value(4.0)}), listed({Value(2.7), Value(0.0)})}) : ((kind3_25108 == 2.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.0)), Value(4.9)}), listed({Value((-1.3)), Value(5.6)}), listed({Value((-1.3)), Value(6.3)}), listed({Value(0.0), Value(7.7)}), listed({Value(1.3), Value(6.3)}), listed({Value(1.3), Value(5.6)}), listed({Value(2.0), Value(4.9)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})}) : listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.9)), Value(4.4)}), listed({Value((-2.2)), Value(4.8)}), listed({Value((-2.0)), Value(5.5)}), listed({Value((-1.4)), Value(5.9)}), listed({Value((-1.3)), Value(6.7)}), listed({Value((-0.8)), Value(7.3)}), listed({Value(0.0), Value(7.5)}), listed({Value(0.8), Value(7.3)}), listed({Value(1.3), Value(6.7)}), listed({Value(1.4), Value(5.9)}), listed({Value(2.0), Value(5.5)}), listed({Value(2.2), Value(4.8)}), listed({Value(2.9), Value(4.4)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})})));
for (Walk t47313(listed({Value((-1.0)), Value(1.0)})); t47313.next();) { Value d_25115 = t47313.now();
(void)({ const Value t47314 = P14_25104; ({ const Value t47315[] = {listed({listed({Value(((num(d_25115) * w_25107) / 2.0)), Value(0.0)}), listed({Value(((num(d_25115) * w_25107) / 2.0)), Value(3.2)}), listed({Value((num(d_25115) * ((w_25107 / 2.0) - 0.2))), Value(5.0)}), listed({Value((num(d_25115) * ((w_25107 / 2.0) - 0.8))), Value(7.0)}), listed({Value((num(d_25115) * ((w_25107 / 2.0) - 1.3))), Value(6.8)}), listed({Value((num(d_25115) * ((w_25107 / 2.0) - 1.2))), Value(3.0)})}), white2_25109}; invoke(t47314, NM(245), SITE(29980), t47315, uint32_t(2)); }); });
}
(void)({ const Value t47316 = P14_25104; ({ const Value t47317[] = {G16_25113, white2_25109}; invoke(t47316, NM(245), SITE(29981), t47317, uint32_t(2)); }); });
(void)({ const Value t47318 = P14_25104; ({ const Value t47319[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.3), ({ const Value t47320[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(mat5_25105, undefined, t47320, uint32_t(1)); })}; invoke(t47318, NM(82), SITE(29982), t47319, uint32_t(5)); }); });
(void)({ const Value t47321 = P14_25104; ({ const Value t47322[] = {Value((-0.5)), Value(4.5), Value(1.0), Value(1.1), ({ const Value t47323[] = {K_25103, ({ const Value t47324[] = {Value(40.0)}; call(r_25106, undefined, t47324, uint32_t(1)); })}; call(G.pane3_2240, undefined, t47323, uint32_t(2)); })}; invoke(t47321, NM(82), SITE(29983), t47322, uint32_t(5)); }); });
double nw_25114 = std::floor((((w_25107 / 2.0) - 3.4) / 2.4));
for (Walk t47325(listed({Value((-1.0)), Value(1.0)})); t47325.next();) { Value d_25116 = t47325.now();
{ double e_25117 = 0.0;
for (; (e_25117 < nw_25114); (e_25117 = (e_25117 + 1.0))) {
{
double x_25118 = (num(d_25116) * (4.0 + (e_25117 * 2.4)));
(void)({ const Value t47327 = P14_25104; ({ const Value t47328[] = {Value((x_25118 - 0.5)), Value(1.0), Value(1.0), Value(1.5), ({ const Value t47329[] = {K_25103, ({ const Value t47330[] = {Value(({ double t47331 = (41.0 + e_25117); (t47331 + (less(d_25116, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_25106, undefined, t47330, uint32_t(1)); })}; call(G.pane3_2240, undefined, t47329, uint32_t(2)); })}; invoke(t47327, NM(82), SITE(29984), t47328, uint32_t(5)); }); });
if (big3_25112) {
{
(void)({ const Value t47332 = P14_25104; ({ const Value t47333[] = {Value((x_25118 - 0.95)), Value(1.0), Value(0.45), Value(1.5), sh3_25111}; invoke(t47332, NM(82), SITE(29985), t47333, uint32_t(5)); }); });
(void)({ const Value t47334 = P14_25104; ({ const Value t47335[] = {Value((x_25118 + 0.5)), Value(1.0), Value(0.45), Value(1.5), sh3_25111}; invoke(t47334, NM(82), SITE(29986), t47335, uint32_t(5)); }); });
(void)({ const Value t47336 = P14_25104; ({ const Value t47337[] = {listed({listed({listed({Value(x_25118), Value(1.0)}), listed({Value(x_25118), Value(2.5)})}), listed({listed({Value((x_25118 - 0.5)), Value(1.75)}), listed({Value((x_25118 + 0.5)), Value(1.75)})})}), white2_25109, Value(0.7)}; invoke(t47336, NM(246), SITE(29987), t47337, uint32_t(3)); }); });
}
}
}
} }
}
(void)({ const Value t47338 = P14_25104; ({ const Value t47339[] = {Value((((-w_25107) / 2.0) - 0.8)), Value(0.0), Value((w_25107 + 1.6)), Value(0.3), ({ const Value t47340[] = {listed({Value(170.0), Value(156.0), Value(136.0)})}; call(mat5_25105, undefined, t47340, uint32_t(1)); })}; invoke(t47338, NM(82), SITE(29988), t47339, uint32_t(5)); }); });
return undefined;
}
// domes 81725
Value f2904(Value K_25561, Value n3_25562, Value z_25563, Value i0_25564, Value N8_25565, Value x02_25566, Value dx_25567, Value SP_25568, Value Y_25569) { Globals& G = *now_; 
const Value t48333 = K_25561; needObject(t48333); Value c2_25570 = get(t48333, NM(128), SITE(30529)); Value css12_25571 = get(t48333, NM(233), SITE(30530)); Value L3_25572 = get(t48333, NM(171), SITE(30531)); Value f3_25573 = get(t48333, NM(181), SITE(30532)); Value dz_25574 = get(t48333, NM(285), SITE(30533)); Value world_25575 = get(t48333, NM(119), SITE(30534)); Value land_25576 = get(t48333, NM(78), SITE(30535)); double m3_25577 = (num(f3_25573) / num(add(z_25563, dz_25574))); Value G16_25578 = element(G.DOME_2506, z_25563); Value col_25579 = ({ const Value t48334 = K_25561; ({ const Value t48335[] = {z_25563, ({ const Value t48336 = L3_25572; ({ const Value t48337[] = {listed({Value(98.0), Value(111.0), Value(77.0)})}; invoke(t48336, NM(267), SITE(30536), t48337, uint32_t(1)); }); })}; invoke(t48334, NM(284), SITE(30537), t48335, uint32_t(2)); }); }); double a2_25580 = (std::floor(((num(i0_25564) * num(dx_25567)) / num(G16_25578))) - 1.0); double b_25581 = (std::ceil(((num(add(i0_25564, N8_25565)) * num(dx_25567)) / num(G16_25578))) + 1.0);
(void)({ const double t48338 = 0.8; set(c2_25570, NM(162), Value(t48338), SITE(30538)); t48338; });
{ Box* i_25582 = box(Value(a2_25580));
for (bool t48339 = false;; t48339 = true) { if (t48339) { i_25582 = box(i_25582->v); (i_25582->v = Value((num(i_25582->v) + 1.0)));
 } if (!less(i_25582->v, Value(b_25581), 2)) break;
{

if (less(f2905(0.0, world_25575, n3_25562, i_25582), Value(0.52), 1)) {
continue;
}
double X_25584 = (num(({ Value t48340 = i_25582->v; add(t48340, f2905(1.0, world_25575, n3_25562, i_25582)); })) * num(G16_25578));
if (less(({ const Value t48341[] = {K_25561, Value(X_25584), TX(2046)}; call(G.share3_2504, undefined, t48341, uint32_t(3)); }), Value(0.5), 0)) {
continue;
}
double W8_25585 = (num(G16_25578) * (0.16 + (0.26 * num(f2905(2.0, world_25575, n3_25562, i_25582))))); double H6_25586 = (less(z_25563, Value(1000.0), 1) ? 17.0 : (9.0 + (6.0 * num(f2905(3.0, world_25575, n3_25562, i_25582))))); double k_25587 = Jmax(10.0, Jround(((W8_25585 * 2.0) / 5.0))); Value y_25588 = add(({ const Value t48342 = K_25561; ({ const Value t48343[] = {({ Value t48346 = get(element(get(land_25576, NM(611), SITE(30539)), n3_25562), NM(182), SITE(30540)); element(t48346, ({ const Value t48344 = land_25576; ({ const Value t48345[] = {n3_25562, f3_25573, Value(Jround((X_25584 / num(dx_25567))))}; invoke(t48344, NM(1380), SITE(30541), t48345, uint32_t(3)); }); })); }), z_25563}; invoke(t48342, NM(297), SITE(30542), t48343, uint32_t(2)); }); }), Value(1.0));
if ((({ Value t48349 = ({ const Value t48347 = K_25561; ({ const Value t48348[] = {Value((X_25584 + W8_25585)), z_25563}; invoke(t48347, NM(296), SITE(30543), t48348, uint32_t(2)); }); }); less(t48349, get(get(K_25561, NM(82), SITE(30544)), NM(7), SITE(30545)), 0); }) || ({ Value t48352 = ({ const Value t48350 = K_25561; ({ const Value t48351[] = {Value((X_25584 - W8_25585)), z_25563}; invoke(t48350, NM(296), SITE(30546), t48351, uint32_t(2)); }); }); less(t48352, get(K_25561, NM(300), SITE(30547)), 1); }))) {
continue;
}
(void)({ const Value t48353 = c2_25570; invoke(t48353, NM(159), SITE(30548), nullptr, uint32_t(0)); });
(void)({ const Value t48354 = c2_25570; ({ const Value t48355[] = {({ const Value t48356 = K_25561; ({ const Value t48357[] = {Value((X_25584 - W8_25585)), z_25563}; invoke(t48356, NM(296), SITE(30549), t48357, uint32_t(2)); }); }), y_25588}; invoke(t48354, NM(166), SITE(30550), t48355, uint32_t(2)); }); });
{ double e_25590 = 0.0;
for (; (e_25590 <= k_25587); (e_25590 = (e_25590 + 1.0))) {
{
double u_25591 = (((e_25590 / k_25587) * 2.0) - 1.0); double h4_25592 = ({ double t48360 = ((H6_25586 * (1.0 - ((u_25591 * u_25591) * 0.82))) * (0.72 + (0.28 * num(({ const Value t48359[] = {i_25582->v, Value(e_25590), n3_25562}; call(G.hash_226, undefined, t48359, uint32_t(3)); }))))); (t48360 * (truthy(double(i32(e_25590) & i32(1.0))) ? 1.0 : 0.86)); });
(void)({ const Value t48361 = c2_25570; ({ const Value t48362[] = {({ const Value t48363 = K_25561; ({ const Value t48364[] = {Value((X_25584 + (u_25591 * W8_25585))), z_25563}; invoke(t48363, NM(296), SITE(30551), t48364, uint32_t(2)); }); }), Value((num(y_25588) - (h4_25592 * m3_25577)))}; invoke(t48361, NM(165), SITE(30552), t48362, uint32_t(2)); }); });
}
} }
(void)({ const Value t48365 = c2_25570; ({ const Value t48366[] = {({ const Value t48367 = K_25561; ({ const Value t48368[] = {Value((X_25584 + W8_25585)), z_25563}; invoke(t48367, NM(296), SITE(30553), t48368, uint32_t(2)); }); }), y_25588}; invoke(t48365, NM(165), SITE(30554), t48366, uint32_t(2)); }); });
(void)({ const Value t48369 = c2_25570; invoke(t48369, NM(164), SITE(30555), nullptr, uint32_t(0)); });
(void)({ const Value t48373 = ({ const Value t48370[] = {(less(f2905(4.0, world_25575, n3_25562, i_25582), Value(0.4), 0) ? ({ const Value t48371 = K_25561; ({ const Value t48372[] = {col_25579, get(L3_25572, NM(78), SITE(30556)), Value(0.2)}; invoke(t48371, NM(234), SITE(30557), t48372, uint32_t(3)); }); }) : col_25579)}; call(css12_25571, undefined, t48370, uint32_t(1)); }); set(c2_25570, NM(25), t48373, SITE(30558)); t48373; });
(void)({ const Value t48374 = c2_25570; invoke(t48374, NM(161), SITE(30559), nullptr, uint32_t(0)); });
(void)({ const Value t48380 = ({ const Value t48375[] = {({ const Value t48376 = K_25561; ({ const Value t48377[] = {get(K_25561, NM(48), SITE(30560)), get(L3_25572, NM(274), SITE(30561)), Value((num(({ const Value t48378 = K_25561; ({ const Value t48379[] = {z_25563}; invoke(t48378, NM(292), SITE(30562), t48379, uint32_t(1)); }); })) * 0.8))}; invoke(t48376, NM(234), SITE(30563), t48377, uint32_t(3)); }); }), Value(0.5)}; call(css12_25571, undefined, t48375, uint32_t(2)); }); set(c2_25570, NM(158), t48380, SITE(30564)); t48380; });
(void)({ const Value t48381 = c2_25570; invoke(t48381, NM(163), SITE(30565), nullptr, uint32_t(0)); });
if ((less(z_25563, Value(1000.0), 0) && less(get(L3_25572, NM(263), SITE(30566)), Value(0.05), 1))) {
{
(void)({ const Value t48382 = c2_25570; invoke(t48382, NM(159), SITE(30567), nullptr, uint32_t(0)); });
{ double e_25593 = 1.0;
for (; (e_25593 < k_25587); (void)(e_25593 = (e_25593 + 2.0))) {
{
double u_25594 = (((e_25593 / k_25587) * 2.0) - 1.0); Value x_25595 = ({ const Value t48384 = K_25561; ({ const Value t48385[] = {Value((X_25584 + (u_25594 * W8_25585))), z_25563}; invoke(t48384, NM(296), SITE(30568), t48385, uint32_t(2)); }); }); double h4_25596 = ((H6_25586 * (1.0 - ((u_25594 * u_25594) * 0.82))) * m3_25577);
(void)({ const Value t48386 = c2_25570; ({ const Value t48387[] = {x_25595, y_25588}; invoke(t48386, NM(166), SITE(30569), t48387, uint32_t(2)); }); });
(void)({ const Value t48388 = c2_25570; ({ const Value t48389[] = {x_25595, Value((num(y_25588) - (h4_25596 * 0.55)))}; invoke(t48388, NM(165), SITE(30570), t48389, uint32_t(2)); }); });
}
} }
(void)({ const Value t48395 = ({ const Value t48390[] = {({ const Value t48391 = K_25561; ({ const Value t48392[] = {({ const Value t48393 = L3_25572; ({ const Value t48394[] = {listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t48393, NM(267), SITE(30571), t48394, uint32_t(1)); }); }), get(L3_25572, NM(78), SITE(30572)), Value(0.3)}; invoke(t48391, NM(234), SITE(30573), t48392, uint32_t(3)); }); }), Value(0.55)}; call(css12_25571, undefined, t48390, uint32_t(2)); }); set(c2_25570, NM(158), t48395, SITE(30574)); t48395; });
(void)({ const Value t48396 = c2_25570; invoke(t48396, NM(163), SITE(30575), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// hauliers 89790
Value f3148(Value K_27412, Value Q2_27413, double z_27414, double d_27415, double v_27416, double G16_27417) { Globals& G = *now_; 
double off3_27418 = ((d_27415 * v_27416) * num(get(K_27412, NM(123), SITE(33070)))); const Value t52644 = listOf(({ const Value t52643[] = {K_27412, Value(z_27414), Value(9.0)}; call(G.span3_2740, undefined, t52643, uint32_t(3)); })); Value x02_27419 = element(t52644, 0.0); Value x12_27420 = element(t52644, 1.0);
if (truthy(get(K_27412, NM(1595), SITE(33071)))) {
{
{ double i_27421 = std::floor((num(x02_27419) / G16_27417));
for (; ({ double t52646 = i_27421; (t52646 <= std::ceil((num(x12_27420) / G16_27417))); }); (i_27421 = (i_27421 + 1.0))) {
if (((less(({ const Value t52647[] = {Value(double(i32(num(add(get(Q2_27413, NM(106), SITE(33072)), Value(z_27414)))) | i32(0.0))), Value(7391.0), Value(i_27421)}; call(G.hash_226, undefined, t52647, uint32_t(3)); }), Value(0.62), 0) && ({ double t52650 = (i_27421 * G16_27417); less(Value(t52650), add(({ const Value t52648 = Q2_27413; ({ const Value t52649[] = {Value(z_27414)}; invoke(t52648, NM(95), SITE(33073), t52649, uint32_t(1)); }); }), Value(20.0)), 1); })) && ({ double t52653 = (i_27421 * G16_27417); (t52653 < (num(({ const Value t52651 = Q2_27413; ({ const Value t52652[] = {Value(z_27414)}; invoke(t52651, NM(96), SITE(33074), t52652, uint32_t(1)); }); })) - 20.0)); }))) {
(void)({ const Value t52654[] = {K_27412, Q2_27413, add(TX(2144), Value(d_27415)), Value(function(w3149, "", 2, {Value(z_27414), Value(d_27415)}, 2)), Value((i_27421 * G16_27417)), Value(z_27414), Value(0.0), Value(14.0), Value(7.0)}; call(G.still5_2773, undefined, t52654, uint32_t(9)); });
}
} }
return undefined;
}
}
{ double i_27424 = (std::floor(((num(x02_27419) - off3_27418) / G16_27417)) - 1.0);
for (; ({ double t52656 = i_27424; (t52656 <= std::ceil(((num(x12_27420) - off3_27418) / G16_27417))); }); (i_27424 = (i_27424 + 1.0))) {
{
if (less(({ const Value t52657[] = {Value(double(i32(num(add(get(Q2_27413, NM(106), SITE(33075)), Value(z_27414)))) | i32(0.0))), Value(7391.0), Value(i_27424)}; call(G.hash_226, undefined, t52657, uint32_t(3)); }), Value(0.62), 1)) {
continue;
}
double X_27425 = ((i_27424 * G16_27417) + off3_27418);
if ((less(Value(X_27425), add(({ const Value t52658 = Q2_27413; ({ const Value t52659[] = {Value(z_27414)}; invoke(t52658, NM(95), SITE(33076), t52659, uint32_t(1)); }); }), Value(20.0)), 0) || (X_27425 > (num(({ const Value t52660 = Q2_27413; ({ const Value t52661[] = {Value(z_27414)}; invoke(t52660, NM(96), SITE(33077), t52661, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
double m3_27426 = ({ Value t52662 = get(K_27412, NM(181), SITE(33078)); (num(t52662) / num(add(Value(z_27414), get(K_27412, NM(285), SITE(33079))))); }); Value P14_27427 = ({ const Value t52663[] = {K_27412, ({ const Value t52664 = K_27412; ({ const Value t52665[] = {Value(X_27425), Value(z_27414)}; invoke(t52664, NM(296), SITE(33080), t52665, uint32_t(2)); }); }), ({ const Value t52666 = K_27412; ({ const Value t52667[] = {add(({ const Value t52668 = Q2_27413; ({ const Value t52669[] = {Value(X_27425)}; invoke(t52668, NM(364), SITE(33081), t52669, uint32_t(1)); }); }), Value(0.3)), Value(z_27414)}; invoke(t52666, NM(297), SITE(33082), t52667, uint32_t(2)); }); }), Value(m3_27426), ({ const Value t52670 = K_27412; ({ const Value t52671[] = {get(K_27412, NM(48), SITE(33083)), Value(0.7)}; invoke(t52670, NM(233), SITE(33084), t52671, uint32_t(2)); }); }), Value(d_27415)}; call(G.pen5_2241, undefined, t52663, uint32_t(6)); }); double roll4_27429 = ((X_27425 / 1.05) * d_27415);
(void)({ Value t52675 = get(K_27412, NM(128), SITE(33086)); ({ const Value t52674 = ({ const Value t52672 = K_27412; ({ const Value t52673[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; invoke(t52672, NM(233), SITE(33085), t52673, uint32_t(2)); }); }); set(t52675, NM(25), t52674, SITE(33087)); t52674; }); });
(void)({ const Value t52676 = get(K_27412, NM(128), SITE(33088)); invoke(t52676, NM(159), SITE(33089), nullptr, uint32_t(0)); });
(void)({ const Value t52677 = get(K_27412, NM(128), SITE(33090)); ({ const Value t52678[] = {({ const Value t52679 = P14_27427; ({ const Value t52680[] = {Value(0.0)}; invoke(t52679, NM(83), SITE(33091), t52680, uint32_t(1)); }); }), ({ const Value t52681 = P14_27427; ({ const Value t52682[] = {Value(0.0)}; invoke(t52681, NM(241), SITE(33092), t52682, uint32_t(1)); }); }), Value((5.0 * m3_27426)), Value((0.35 * m3_27426)), Value(0.0), Value(0.0), Value(G.TAU47_2736)}; invoke(t52677, NM(160), SITE(33093), t52678, uint32_t(7)); }); });
(void)({ const Value t52683 = get(K_27412, NM(128), SITE(33094)); invoke(t52683, NM(161), SITE(33095), nullptr, uint32_t(0)); });
(void)({ const Value t52684 = P14_27427; ({ const Value t52685[] = {listed({listed({Value((-4.6)), Value(2.0)}), listed({Value((-5.2)), Value(4.2)}), listed({Value(1.5), Value(4.9)}), listed({Value(2.9), Value(4.9)}), listed({Value(2.9), Value(4.5)}), listed({Value(1.3), Value(4.1)}), listed({Value(0.9), Value(2.0)})}), f3150(listed({Value(222.0), Value(162.0), Value(48.0)}), K_27412)}; invoke(t52684, NM(245), SITE(33096), t52685, uint32_t(2)); }); });
(void)({ const Value t52686 = P14_27427; ({ const Value t52687[] = {listed({listed({Value((-4.8)), Value(4.2)}), listed({Value((-3.4)), Value(5.6), Value((-1.6)), Value(5.5)}), listed({Value(0.4), Value(5.6), Value(1.2), Value(4.7)})}), f3150(listed({Value(134.0), Value(122.0), Value(114.0)}), K_27412)}; invoke(t52686, NM(481), SITE(33097), t52687, uint32_t(2)); }); });
(void)({ const Value t52688 = P14_27427; ({ const Value t52689[] = {Value((-4.4)), Value(1.3), Value(8.9), Value(0.7), f3150(listed({Value(60.0), Value(64.0), Value(70.0)}), K_27412), Value(true)}; invoke(t52688, NM(82), SITE(33098), t52689, uint32_t(6)); }); });
(void)({ const Value t52690 = P14_27427; ({ const Value t52691[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(3.7)}), listed({Value(3.4), Value(3.7)}), listed({Value(4.0), Value(2.7)}), listed({Value(4.6), Value(2.5)}), listed({Value(4.6), Value(1.3)})}), f3150(listed({Value(222.0), Value(162.0), Value(48.0)}), K_27412)}; invoke(t52690, NM(245), SITE(33099), t52691, uint32_t(2)); }); });
(void)({ const Value t52692 = P14_27427; ({ const Value t52693[] = {listed({listed({Value(1.9), Value(2.6)}), listed({Value(1.9), Value(3.5)}), listed({Value(3.2), Value(3.5)}), listed({Value(3.6), Value(2.6)})}), ({ const Value t52694 = K_27412; ({ const Value t52695[] = {listed({Value(150.0), Value(190.0), Value(206.0)}), Value(0.85)}; invoke(t52694, NM(233), SITE(33100), t52695, uint32_t(2)); }); })}; invoke(t52692, NM(245), SITE(33101), t52693, uint32_t(2)); }); });
(void)({ const Value t52696 = P14_27427; ({ const Value t52697[] = {Value(2.3), Value(2.6), Value(0.5), Value(0.28), f3150(listed({Value(214.0), Value(120.0), Value(50.0)}), K_27412), Value(true)}; invoke(t52696, NM(82), SITE(33102), t52697, uint32_t(6)); }); });
(void)({ const Value t52698 = P14_27427; ({ const Value t52699[] = {Value(2.56), Value(3.0), Value(0.15), f3150(listed({Value(188.0), Value(146.0), Value(112.0)}), K_27412), Value(true)}; invoke(t52698, NM(231), SITE(33103), t52699, uint32_t(5)); }); });
(void)({ const Value t52700 = P14_27427; ({ const Value t52701[] = {listed({listed({Value(2.36), Value(3.03)}), listed({Value(2.4), Value(3.2)}), listed({Value(2.54), Value(3.26)}), listed({Value(2.7), Value(3.2)}), listed({Value(2.8), Value(3.03)})}), f3150(listed({Value(232.0), Value(210.0), Value(70.0)}), K_27412), Value(true)}; invoke(t52700, NM(245), SITE(33104), t52701, uint32_t(3)); }); });
for (Walk t52702(listed({Value((-3.1)), Value(2.9)})); t52702.next();) { Value x_27431 = t52702.now();
{
(void)({ const Value t52703 = P14_27427; ({ const Value t52704[] = {x_27431, Value(1.05), Value(1.05), f3150(listed({Value(34.0), Value(36.0), Value(40.0)}), K_27412), Value(true)}; invoke(t52703, NM(231), SITE(33105), t52704, uint32_t(5)); }); });
(void)({ const Value t52705 = P14_27427; ({ const Value t52706[] = {x_27431, Value(1.05), Value(0.5), f3150(listed({Value(170.0), Value(150.0), Value(90.0)}), K_27412), Value(true)}; invoke(t52705, NM(231), SITE(33106), t52706, uint32_t(5)); }); });
(void)({ const Value t52707 = P14_27427; ({ const Value t52708[] = {listed({listed({listed({x_27431, Value(1.05)}), listed({add(x_27431, Value((0.45 * std::cos(roll4_27429)))), Value((1.05 - (0.45 * std::sin(roll4_27429))))})})}), f3150(listed({Value(60.0), Value(60.0), Value(60.0)}), K_27412), Value(1.4)}; invoke(t52707, NM(246), SITE(33107), t52708, uint32_t(3)); }); });
}
}
(void)({ const Value t52709[] = {K_27412, ({ const Value t52710 = P14_27427; ({ const Value t52711[] = {Value(4.6)}; invoke(t52710, NM(83), SITE(33108), t52711, uint32_t(1)); }); }), ({ const Value t52712 = P14_27427; ({ const Value t52713[] = {Value(2.0)}; invoke(t52712, NM(241), SITE(33109), t52713, uint32_t(1)); }); }), Value((2.4 * m3_27426)), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.7)}; call(G.glow2_2242, undefined, t52709, uint32_t(6)); });
(void)({ const Value t52714 = TX(2143); set(get(K_27412, NM(128), SITE(33110)), NM(25), t52714, SITE(33111)); t52714; });
(void)({ const Value t52715 = get(K_27412, NM(128), SITE(33112)); ({ const Value t52716[] = {Value((num(({ const Value t52717 = P14_27427; ({ const Value t52718[] = {Value(4.55)}; invoke(t52717, NM(83), SITE(33113), t52718, uint32_t(1)); }); })) - 1.0)), ({ const Value t52719 = P14_27427; ({ const Value t52720[] = {Value(2.15)}; invoke(t52719, NM(241), SITE(33114), t52720, uint32_t(1)); }); }), Value(2.4), Value((0.3 * m3_27426))}; invoke(t52715, NM(44), SITE(33115), t52716, uint32_t(4)); }); });
if ((Jmod((num(get(K_27412, NM(123), SITE(33116))) * 1.2), 1.0) < 0.4)) {
(void)({ const Value t52721[] = {K_27412, ({ const Value t52722 = P14_27427; ({ const Value t52723[] = {Value(2.4)}; invoke(t52722, NM(83), SITE(33117), t52723, uint32_t(1)); }); }), ({ const Value t52724 = P14_27427; ({ const Value t52725[] = {Value(3.9)}; invoke(t52724, NM(241), SITE(33118), t52725, uint32_t(1)); }); }), Value((1.8 * m3_27426)), listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.8)}; call(G.glow2_2242, undefined, t52721, uint32_t(6)); });
}
(void)({ const Value t52726[] = {K_27412, P14_27427, Value((-4.6)), Value(0.5), Value(1.3), Value(m3_27426), Value(i_27424), Value(4.0)}; call(G.dusty_2775, undefined, t52726, uint32_t(8)); });
}
} }
return undefined;
}
// under4 90453
Value f3208(Value K_27871, Value Q2_27872, Value far7_27873, Value z_27874, Value z2_27875, Value P14_27876) { Globals& G = *now_; 
{ double i_27877 = 0.0;
for (; ({ double t53808 = i_27877; less(Value(t53808), lengthOf(G.DZ_2779, SITE(33794)), 0); }); (i_27877 = (i_27877 + 1.0))) {
{
Value Z6_27878 = ({ Value t53809 = G.DZ_2779; element(t53809, i_27877); });
if (((less(Z6_27878, z_27874, 3) || less(Z6_27878, z2_27875, 0)) || less(Z6_27878, Value((num(far7_27873) - 90.0)), 1))) {
continue;
}
double u_27879 = (num(Z6_27878) / 1500.0);
(void)({ Value t53811 = add(Z6_27878, Value(24.0)); f3054(K_27871, Q2_27872, t53811, ({ const Value t53810[] = {((Jmod(i_27877, 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(i_27877, 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))}; call(P14_27876, undefined, t53810, uint32_t(1)); }), MISSING); });
if ((i_27877 == 4.0)) {
(void)f3212(K_27871, Q2_27872, add(Z6_27878, Value(30.0)));
}
if (truthy(Jmod(i_27877, 2.0))) {
(void)f3061(K_27871, Q2_27872, add(Z6_27878, Value(18.0)), 0.6);
}
if (less(Z6_27878, Value(200.0), 1)) {
(void)f3045(K_27871, Q2_27872, Z6_27878, made(SHAPE(481), {Value((40.0 + (num(Z6_27878) * 0.02))), Value((0.82 - (0.3 * double((i_27877 > 4.0))))), listed({Value(18.0), Value(((60.0 + (170.0 * u_27879)) + 40.0))}), Value(0.12)}));
} else {
(void)f3045(K_27871, Q2_27872, Z6_27878, made(SHAPE(486), {(less(Z6_27878, Value(120.0), 1) ? TX(1410) : TX(180)), Value(46.0), Value(0.6), (less(Z6_27878, Value(120.0), 1) ? listed({Value(10.0), Value(34.0)}) : listed({Value(7.0), Value(14.0)}))}));
}
(void)({ double t53812 = (num(Z6_27878) - 10.0); f3160(K_27871, Q2_27872, t53812, (less(Z6_27878, Value(500.0), 1) ? 0.3 : 0.6)); });
if ((i_27877 == 5.0)) {
(void)f3062(K_27871, Q2_27872, (num(Z6_27878) - 30.0), 17.0, undefined);
}
}
} }
return undefined;
}
// put2 90652
Value f3247(Value E2_28020, Value key7_28021, Value x_28022, Value y_28023, double w_28024, double h4_28025, double a2_28026, Value draw4_28027) { 
if ((((((a2_28026 < 0.01) || ({ Value t54062 = add(x_28022, Value((w_28024 / 2.0))); less(t54062, get(get(E2_28020, NM(82), SITE(34005)), NM(7), SITE(34006)), 0); })) || ({ double t54063 = (num(x_28022) - (w_28024 / 2.0)); less(Value(t54063), get(E2_28020, NM(300), SITE(34007)), 1); })) || ({ double t54065 = (num(y_28023) - (h4_28025 / 2.0)); less(Value(t54065), ({ Value t54064 = get(get(E2_28020, NM(82), SITE(34008)), NM(8), SITE(34009)); add(t54064, get(get(E2_28020, NM(82), SITE(34010)), NM(182), SITE(34011))); }), 1); })) || ({ Value t54066 = add(y_28023, Value((h4_28025 / 2.0))); less(t54066, get(get(E2_28020, NM(82), SITE(34012)), NM(8), SITE(34013)), 0); }))) {
return undefined;
}
Value q2_28028 = f3246(E2_28020, key7_28021, w_28024, h4_28025, draw4_28027);
if (!truthy(q2_28028)) {
return undefined;
}
const Value t54067 = E2_28020; needObject(t54067); Value c2_28029 = get(t54067, NM(128), SITE(34014)); Value o_28030 = get(c2_28029, NM(45), SITE(34015));
(void)({ const double t54068 = (num(o_28030) * a2_28026); set(c2_28029, NM(45), Value(t54068), SITE(34016)); t54068; });
(void)({ const Value t54069 = c2_28029; ({ const Value t54070[] = {q2_28028, Value((num(x_28022) - (w_28024 / 2.0))), Value((num(y_28023) - (h4_28025 / 2.0))), Value(w_28024), Value(h4_28025)}; invoke(t54069, NM(46), SITE(34017), t54070, uint32_t(5)); }); });
(void)({ const Value t54071 = o_28030; set(c2_28029, NM(45), t54071, SITE(34018)); t54071; });
return undefined;
}
// function 91271
Value w3267(const Call& c) { Globals& G = *now_; (void)c;   const Value k_28304 = c.fn->held_()[0]; const double sd_28305 = num(c.fn->held_()[1]);  Value B12_28308 = c[0]; 
return ({ const Value t54599 = G.PANEL_2827; const Value t54600 = element(t54599, k_28304); ({ const Value t54601[] = {B12_28308, Value(12.0), Value(G.H3_2808), Value(sd_28305)}; call(t54600, t54599, t54601, uint32_t(4)); }); });
}
// live 91322
Value f3268(Value K_28316, Value q2_28317, Value S37_28318, Value i_28319, Value k_28320, Value X_28321, Value x_28322, Value y_28323, double m3_28324, Value p_28325, Value T4_28326) { Globals& G = *now_; 
Value P14_28327 = ({ const Value t54602[] = {K_28316, x_28322, y_28323, Value(m3_28324), ({ const Value t54603 = K_28316; ({ const Value t54604[] = {G.BLACK17_2811, Value(0.5)}; invoke(t54603, NM(233), SITE(34331), t54604, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t54602, uint32_t(5)); }); const Value t54605 = K_28316; needObject(t54605); Value c2_28328 = get(t54605, NM(128), SITE(34332)); Value time_28329 = get(t54605, NM(123), SITE(34333)); Value d_28330 = element(get(S37_28318, NM(217), SITE(34334)), i_28319); bool pump_28331 = (std::fabs(num(d_28330)) > 0.012); double h4_28332 = Jround((1013.0 * num(p_28325)));
(void)({ const double t54606 = 0.8; set(c2_28328, NM(162), Value(t54606), SITE(34335)); t54606; });
if (equal(k_28320, TX(2168))) {
{
bool on13_28333 = ((pump_28331 && (Jmod((num(time_28329) * 2.0), 1.0) < 0.7)) || !pump_28331); Value u_28334 = ({ const Value t54607[] = {q2_28317, i_28319}; call(G.role_2818, undefined, t54607, uint32_t(2)); }); Value t1_28335 = (truthy(get(q2_28317, NM(84), SITE(34336))) ? add(Value(h4_28332), TX(2104)) : TX(2170)); Value t2_28336 = (truthy(get(q2_28317, NM(84), SITE(34338))) ? (pump_28331 ? (less(d_28330, Value(0.0), 1) ? TX(2171) : TX(2172)) : (less(p_28325, Value(0.97), 1) ? TX(2173) : (less(p_28325, Value(0.06), 0) ? TX(2174) : TX(2175)))) : (less(element(get(S37_28318, NM(1592), SITE(34337)), i_28319), Value(0.3), 1) ? TX(2176) : TX(2175)));
(void)({ const Value t54608 = P14_28327; ({ const Value t54609[] = {Value(1.05), Value(1.75), Value(4.2), Value(2.8), ({ const Value t54610 = K_28316; ({ const Value t54611[] = {listed({Value(10.0), Value(14.0), Value(16.0)}), Value(0.95)}; invoke(t54610, NM(233), SITE(34339), t54611, uint32_t(2)); }); }), Value(true)}; invoke(t54608, NM(82), SITE(34340), t54609, uint32_t(6)); }); });
if (on13_28333) {
(void)({ const Value t54612 = P14_28327; ({ const Value t54613[] = {t2_28336, Value(3.15), Value(2.1), Value(0.56), ({ const Value t54614 = K_28316; ({ const Value t54615[] = {T4_28326}; invoke(t54614, NM(233), SITE(34341), t54615, uint32_t(1)); }); })}; invoke(t54612, NM(37), SITE(34342), t54613, uint32_t(5)); }); });
}
(void)({ const Value t54616 = P14_28327; ({ const Value t54617[] = {t1_28335, Value(3.15), Value(3.45), Value(0.86), ({ const Value t54618 = K_28316; ({ const Value t54619[] = {({ const Value t54620 = K_28316; ({ const Value t54621[] = {T4_28326, G.WHITE19_2810, Value(0.4)}; invoke(t54620, NM(234), SITE(34343), t54621, uint32_t(3)); }); })}; invoke(t54618, NM(233), SITE(34344), t54619, uint32_t(1)); }); })}; invoke(t54616, NM(37), SITE(34345), t54617, uint32_t(5)); }); });
double w_28337 = 3.7;
(void)({ const Value t54622 = P14_28327; ({ const Value t54623[] = {Value(1.3), Value(3.0), Value(w_28337), Value(0.18), ({ const Value t54624 = K_28316; ({ const Value t54625[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; invoke(t54624, NM(233), SITE(34346), t54625, uint32_t(1)); }); }), Value(false)}; invoke(t54622, NM(82), SITE(34347), t54623, uint32_t(6)); }); });
(void)({ const Value t54626 = P14_28327; ({ const Value t54627[] = {Value(1.3), Value(3.0), Value((w_28337 * num(({ const Value t54628[] = {p_28325}; call(G.clamp4_222, undefined, t54628, uint32_t(1)); })))), Value(0.18), ({ const Value t54629 = K_28316; ({ const Value t54630[] = {T4_28326}; invoke(t54629, NM(233), SITE(34348), t54630, uint32_t(1)); }); }), Value(false)}; invoke(t54626, NM(82), SITE(34349), t54627, uint32_t(6)); }); });
(void)({ u_28334; undefined; });
Value dark5_28339 = listed({Value(58.0), Value(66.0), Value(74.0)}); Value far7_28340 = (less(get(q2_28317, NM(84), SITE(34350)), Value(0.0), 0) ? ({ const Value t54631[] = {K_28316, q2_28317}; call(G.nextAir_2832, undefined, t54631, uint32_t(2)); }) : TX(2));
if (truthy(({ const bool t54633 = less(({ const Value t54632[] = {q2_28317, i_28319}; call(G.role_2818, undefined, t54632, uint32_t(2)); }), Value(2.0), 0); !t54633 ? Value(t54633) : get(q2_28317, NM(84), SITE(34351)); }))) {
(void)f3269((less(get(q2_28317, NM(84), SITE(34354)), Value(0.0), 1) ? ({ const Value t54634 = get(q2_28317, NM(64), SITE(34352)); invoke(t54634, NM(1564), SITE(34353), nullptr, uint32_t(0)); }) : ({ const Value t54635 = far7_28340; truthy(t54635) ? t54635 : TX(2177); })), 0.6, dark5_28339, P14_28327, K_28316);
} else {
(void)f3269((less(get(q2_28317, NM(84), SITE(34362)), Value(0.0), 0) ? (equal(u_28334, Value(3.0)) ? TX(2178) : TX(2177)) : (truthy(get(q2_28317, NM(84), SITE(34361))) ? add(TX(2179), ({ const Value t54636 = get(q2_28317, NM(64), SITE(34355)); invoke(t54636, NM(1564), SITE(34356), nullptr, uint32_t(0)); })) : (equal(({ Value t54642; t54642 = ({ const Value t54643 = get(q2_28317, NM(1584), SITE(34359)); if (t54643.none()) goto L54641; get(t54643, NM(56), SITE(34360)); }); L54641: t54642; }), TX(1784)) ? TX(2180) : add(TX(2181), ({ Value t54640 = made(SHAPE(503), {TX(2182), TX(2183), TX(2184)}); element(t54640, ({ Value t54638; t54638 = ({ const Value t54639 = get(q2_28317, NM(1584), SITE(34357)); if (t54639.none()) goto L54637; get(t54639, NM(56), SITE(34358)); }); L54637: t54638; })); }))))), 0.54, dark5_28339, P14_28327, K_28316);
}
}
} else {
if (equal(k_28320, TX(2185))) {
{
double a2_28344 = (M_PI * (1.25 - (1.5 * num(({ const Value t54644[] = {Value((num(p_28325) * 1.013))}; call(G.clamp4_222, undefined, t54644, uint32_t(1)); }))))); double sh3_28345 = (pump_28331 ? (0.012 * std::sin((num(time_28329) * 31.0))) : 0.0);
(void)({ const Value t54645 = P14_28327; ({ const Value t54646[] = {listed({listed({listed({Value(((-1.6) - (0.25 * std::cos(a2_28344)))), Value((3.2 - (0.25 * std::sin(a2_28344))))}), listed({Value(((-1.6) + (1.18 * std::cos((a2_28344 + sh3_28345))))), Value((3.2 + (1.18 * std::sin((a2_28344 + sh3_28345)))))})})}), ({ const Value t54647 = K_28316; ({ const Value t54648[] = {listed({Value(206.0), Value(52.0), Value(40.0)})}; invoke(t54647, NM(233), SITE(34363), t54648, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * m3_28324)))}; invoke(t54645, NM(246), SITE(34364), t54646, uint32_t(3)); }); });
(void)({ const Value t54649 = P14_28327; ({ const Value t54650[] = {Value((-1.6)), Value(3.2), Value(0.11), ({ const Value t54651 = K_28316; ({ const Value t54652[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t54651, NM(233), SITE(34365), t54652, uint32_t(1)); }); }), Value(false)}; invoke(t54649, NM(231), SITE(34366), t54650, uint32_t(5)); }); });
for (Walk t54653(listed({listed({Value(0.0), Value(less(p_28325, Value(0.1), 0)), G.RED14_2812}), listed({Value(1.0), Value(pump_28331), G.AMBER_2687}), listed({Value(2.0), Value(less(p_28325, Value(0.95), 1)), G.GREEN3_2813})})); t54653.next();) { const Value t54654 = listOf(t54653.now()); Value e_28346 = element(t54654, 0.0); Value on13_28347 = element(t54654, 1.0); Value q__28348 = element(t54654, 2.0);
{
(void)({ const Value t54655 = P14_28327; ({ const Value t54656[] = {add(Value(2.2), e_28346), Value(3.9), Value(0.22), ({ const Value t54657 = K_28316; ({ const Value t54658[] = {q__28348, Value((truthy(on13_28347) ? 1.0 : 0.22))}; invoke(t54657, NM(233), SITE(34367), t54658, uint32_t(2)); }); }), Value(false)}; invoke(t54655, NM(231), SITE(34368), t54656, uint32_t(5)); }); });
if (truthy(on13_28347)) {
(void)({ const Value t54659[] = {K_28316, ({ const Value t54660 = P14_28327; ({ const Value t54661[] = {add(Value(2.2), e_28346)}; invoke(t54660, NM(83), SITE(34369), t54661, uint32_t(1)); }); }), ({ const Value t54662 = P14_28327; ({ const Value t54663[] = {Value(3.9)}; invoke(t54662, NM(241), SITE(34370), t54663, uint32_t(1)); }); }), Value((1.1 * m3_28324)), q__28348, Value(0.5)}; call(G.glow2_2242, undefined, t54659, uint32_t(6)); });
}
}
}
}
} else {
if (equal(k_28320, TX(2186))) {
for (Walk t54664(listed({Value((-3.4)), Value(0.0), Value(3.4)})); t54664.next();) { Value e_28349 = t54664.now();
{
Value a2_28350 = add(Value((num(time_28329) * (pump_28331 ? 16.0 : 1.2))), e_28349);
(void)({ const Value t54665 = P14_28327; ({ const Value t54666[] = {listed({listed({listed({Value((num(e_28349) - (0.5 * std::cos(num(a2_28350))))), Value((2.5 - (0.5 * std::sin(num(a2_28350)))))}), listed({add(e_28349, Value((0.5 * std::cos(num(a2_28350))))), Value((2.5 + (0.5 * std::sin(num(a2_28350)))))})})}), ({ const Value t54667 = K_28316; ({ const Value t54668[] = {listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t54667, NM(233), SITE(34371), t54668, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_28324)))}; invoke(t54665, NM(246), SITE(34372), t54666, uint32_t(3)); }); });
}
}
} else {
if (equal(k_28320, TX(2187))) {
{
Value id_28351 = add(Value((num(({ const Value t54669[] = {q2_28317}; call(G.sum2_2830, undefined, t54669, uint32_t(1)); })) * 7.0)), i_28319); bool near13_28352 = (std::fabs((num(get(K_28316, NM(846), SITE(34373))) - num(X_28321))) < 16.0); Value L3_28353 = f3067(id_28351);
(void)({ const Value t54670 = c2_28328; invoke(t54670, NM(31), SITE(34374), nullptr, uint32_t(0)); });
(void)({ const Value t54671 = c2_28328; invoke(t54671, NM(159), SITE(34375), nullptr, uint32_t(0)); });
(void)({ const Value t54672 = c2_28328; ({ const Value t54673[] = {({ const Value t54674 = P14_28327; ({ const Value t54675[] = {Value((-4.2))}; invoke(t54674, NM(83), SITE(34376), t54675, uint32_t(1)); }); }), ({ const Value t54676 = P14_28327; ({ const Value t54677[] = {Value(4.3)}; invoke(t54676, NM(241), SITE(34377), t54677, uint32_t(1)); }); }), Value((8.4 * m3_28324)), Value((2.86 * m3_28324))}; invoke(t54672, NM(214), SITE(34378), t54673, uint32_t(4)); }); });
(void)({ const Value t54678 = c2_28328; invoke(t54678, NM(290), SITE(34379), nullptr, uint32_t(0)); });
(void)({ Value t54686 = ({ const Value t54679 = P14_28327; ({ const Value t54680[] = {Value((-0.7))}; invoke(t54679, NM(83), SITE(34380), t54680, uint32_t(1)); }); }); Value t54687 = ({ const Value t54681 = P14_28327; ({ const Value t54682[] = {Value(0.62)}; invoke(t54681, NM(241), SITE(34381), t54682, uint32_t(1)); }); }); f523(c2_28328, t54686, t54687, Value(m3_28324), ({ Obj* t54683 = object(9); copyInto(t54683, L3_28353); t54683->put(NM(135), Value(1.0)); t54683->put(NM(114), Value(1.0)); t54683->put(NM(113), (near13_28352 ? TX(959) : TX(674))); t54683->put(NM(57), (near13_28352 ? ({ 0.0; undefined; }) : TX(623))); t54683->put(NM(291), Value(function(w3270, "tint", 1, {K_28316}, 2))); t54683->put(NM(48), ({ const Value t54684 = K_28316; ({ const Value t54685[] = {listed({Value(40.0), Value(34.0), Value(30.0)}), Value(0.5)}; invoke(t54684, NM(233), SITE(34382), t54685, uint32_t(2)); }); })); t54683->put(NM(122), add(time_28329, id_28351)); t54683->put(NM(123), add(time_28329, id_28351)); Value{t54683}; })); });
(void)({ const Value t54688 = c2_28328; invoke(t54688, NM(38), SITE(34383), nullptr, uint32_t(0)); });
if (less(({ const Value t54689[] = {id_28351, Value(3.0)}; call(G.hash_226, undefined, t54689, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ Value t54694 = ({ const Value t54690 = P14_28327; ({ const Value t54691[] = {Value(2.9)}; invoke(t54690, NM(83), SITE(34384), t54691, uint32_t(1)); }); }); f3075(K_28316, t54694, (num(({ const Value t54692 = P14_28327; ({ const Value t54693[] = {Value(1.44)}; invoke(t54692, NM(241), SITE(34385), t54693, uint32_t(1)); }); })) - (0.8 * m3_28324)), m3_28324, id_28351); });
}
}
} else {
if ((equal(k_28320, TX(2188)) && pump_28331)) {
for (Walk t54695(listed({Value((-2.6)), Value(2.4)})); t54695.next();) { Value e_28355 = t54695.now();
(void)({ const Value t54696 = P14_28327; ({ const Value t54697[] = {Value((num(e_28355) - 1.7)), Value(4.24), Value(3.4), Value(0.1), ({ const Value t54698 = K_28316; ({ const Value t54699[] = {G.AMBER_2687, Value(((Jmod((num(time_28329) * 3.0), 1.0) < 0.5) ? 0.9 : 0.3))}; invoke(t54698, NM(233), SITE(34386), t54699, uint32_t(2)); }); }), Value(false)}; invoke(t54696, NM(82), SITE(34387), t54697, uint32_t(6)); }); });
}
}
}
}
}
}
return undefined;
}
// function 91710
Value w3303(const Call& c) { (void)c;     Value v_28587 = c[0]; 
return Value((num(v_28587) * 0.8));
}
// function 92901
Value w3344(const Call& c) { (void)c;   const Value X_28897 = c.fn->held_()[0];  Value b_28913 = c[0]; 
return Value(((equal(get(b_28913, NM(56), SITE(35159)), TX(56)) && less(X_28897, Value((num(get(b_28913, NM(77), SITE(35160))) - 3.0)), 1)) && less(X_28897, add(get(b_28913, NM(75), SITE(35161)), Value(3.0)), 0)));
}
// sign4 93569
Value f3371(double x_29076, double y_29077, double h4_29078, double post2_29079, Value P14_29057, Value name_29062, Value mat5_29059, Value K_29056, Value col_29069, Value L3_29063, Value r_29058) { Globals& G = *now_; if (missing(h4_29078)) h4_29078 = 1.25; if (missing(post2_29079)) post2_29079 = 1.3; 
if (truthy(post2_29079)) {
(void)({ const Value t56344 = P14_29057; ({ const Value t56345[] = {({ const Value t56346 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t56347[] = {Value(function(w3372, "", 1, {Value(x_29076), name_29062, Value(h4_29078), Value(y_29077), Value(post2_29079)}, 2))}; invoke(t56346, NM(16), SITE(35377), t56347, uint32_t(1)); }); }), null, Value(1.4)}; invoke(t56344, NM(246), SITE(35378), t56345, uint32_t(3)); }); });
}
(void)({ const Value t56348 = P14_29057; ({ const Value t56349[] = {Value(((x_29076 - ((num(lengthOf(name_29062, SITE(35379))) * h4_29078) * 0.34)) - 0.4)), Value((y_29077 - 0.35)), Value((((num(lengthOf(name_29062, SITE(35380))) * h4_29078) * 0.68) + 0.8)), Value((h4_29078 + 0.5)), ({ const Value t56350[] = {listed({Value(44.0), Value(50.0), Value(60.0)})}; call(mat5_29059, undefined, t56350, uint32_t(1)); })}; invoke(t56348, NM(82), SITE(35381), t56349, uint32_t(5)); }); });
(void)({ const Value t56351[] = {K_29056, P14_29057, name_29062, Value(x_29076), Value(y_29077), Value(h4_29078), col_29069, ({ const Value t56352 = L3_29063; ({ const Value t56353[] = {({ const Value t56354[] = {Value(5.0)}; call(r_29058, undefined, t56354, uint32_t(1)); }), Value(1.0), Value((-2.0)), Value(0.4)}; invoke(t56352, NM(101), SITE(35382), t56353, uint32_t(4)); }); })}; call(G.neonText2_2244, undefined, t56351, uint32_t(8)); });
return undefined;
}
// function 95735
Value w3513(const Call& c) { (void)c;     Value q2_30125 = c[0]; 
return Value(equal(({ Value t58823; t58823 = ({ const Value t58824 = q2_30125; if (t58824.none()) goto L58822; get(t58824, NM(91), SITE(36653)); }); L58822: t58823; }), TX(2207)));
}
// wetlight 95939
Value f3530(Value K_30277) { Globals& G = *now_; 
Value l_30278 = get(K_30277, NM(1646), SITE(36836)); const Value t59125 = K_30277; needObject(t59125); Value c2_30279 = get(t59125, NM(128), SITE(36837)); Value L3_30280 = get(t59125, NM(171), SITE(36838)); Value PX_30281 = get(t59125, NM(296), SITE(36839)); Value PY_30282 = get(t59125, NM(297), SITE(36840)); Value world_30283 = get(t59125, NM(119), SITE(36841)); Value f3_30284 = get(t59125, NM(181), SITE(36842)); Value dz_30285 = get(t59125, NM(285), SITE(36843));
if ((!truthy(l_30278) || less(({ const Value t59126[] = {K_30277}; call(G.eve3_2965, undefined, t59126, uint32_t(1)); }), Value(0.04), 0))) {
return undefined;
}
Value wet7_30286 = ({ const Value t59127[] = {Value((num(get(get(K_30277, NM(120), SITE(36844)), NM(488), SITE(36845))) * 1.3))}; call(G.clamp4_222, undefined, t59127, uint32_t(1)); }); Value sm_30287 = ({ const Value t59128[] = {get(K_30277, NM(370), SITE(36846)), Value(0.0), Value(3.0)}; call(G.clamp4_222, undefined, t59128, uint32_t(3)); });
(void)({ const Value t59129 = c2_30279; invoke(t59129, NM(31), SITE(36847), nullptr, uint32_t(0)); });
(void)({ const Value t59130 = TX(296); set(c2_30279, NM(220), t59130, SITE(36848)); t59130; });
Value seen2_30289 = ({ const Value t59133 = ({ const Value t59131 = l_30278; ({ const Value t59132[] = {Value(function(w3532, "", 1, {PX_30281, K_30277}, 2))}; invoke(t59131, NM(52), SITE(36849), t59132, uint32_t(1)); }); }); ({ const Value t59134[] = {Value(0.0), Value(26.0)}; invoke(t59133, NM(211), SITE(36850), t59134, uint32_t(2)); }); });
for (Walk t59135(seen2_30289); t59135.next();) { const Value t59136 = listOf(t59135.now()); Value X_30293 = element(t59136, 0.0); Value q2_30294 = element(t59136, 1.0); Value k_30295 = element(t59136, 2.0);
{
double z_30296 = 40.5; double m3_30297 = (num(f3_30284) / num(add(Value(z_30296), dz_30285))); Value x_30298 = ({ const Value t59137[] = {X_30293, Value(z_30296)}; call(PX_30281, undefined, t59137, uint32_t(2)); }); Value y_30299 = ({ const Value t59138[] = {f3531(X_30293, world_30283), Value(z_30296)}; call(PY_30282, undefined, t59138, uint32_t(2)); }); double R3_30300 = (5.4 * m3_30297);
(void)({ const Value t59139 = c2_30279; invoke(t59139, NM(31), SITE(36851), nullptr, uint32_t(0)); });
(void)({ const Value t59140 = c2_30279; ({ const Value t59141[] = {x_30298, y_30299}; invoke(t59140, NM(180), SITE(36852), t59141, uint32_t(2)); }); });
(void)({ const Value t59142 = c2_30279; ({ const Value t59143[] = {Value((1.0 + (0.5 * num(sm_30287)))), Value(0.2)}; invoke(t59142, NM(155), SITE(36853), t59143, uint32_t(2)); }); });
(void)({ const Value t59144[] = {K_30277, Value(0.0), Value(0.0), Value(R3_30300), q2_30294, Value(({ double t59146 = (0.3 * num(k_30295)); (t59146 * num(({ const Value t59145[] = {K_30277}; call(G.eve3_2965, undefined, t59145, uint32_t(1)); }))); }))}; call(G.glow2_2242, undefined, t59144, uint32_t(6)); });
(void)({ const Value t59147 = c2_30279; invoke(t59147, NM(38), SITE(36854), nullptr, uint32_t(0)); });
if (less(wet7_30286, Value(0.08), 1)) {
{
Value y02_30301 = ({ const Value t59148[] = {f3531(X_30293, world_30283), Value(45.0)}; call(PY_30282, undefined, t59148, uint32_t(2)); }); Value y12_30302 = ({ const Value t59149[] = {f3531(X_30293, world_30283), Value(27.6)}; call(PY_30282, undefined, t59149, uint32_t(2)); }); double w_30303 = ({ double t59150 = ((1.5 * m3_30297) * (1.0 + (0.4 * num(sm_30287)))); (t59150 * (1.0 + (0.3 * std::sin(num(add(Value((num(get(K_30277, NM(123), SITE(36855))) * 1.3)), X_30293)))))); }); Value xx_30304 = ({ const Value t59151[] = {X_30293, Value(34.0)}; call(PX_30281, undefined, t59151, uint32_t(2)); }); Value g_30305 = ({ const Value t59152 = c2_30279; ({ const Value t59153[] = {Value(0.0), y02_30301, Value(0.0), y12_30302}; invoke(t59152, NM(265), SITE(36856), t59153, uint32_t(4)); }); }); double a2_30306 = ({ double t59155 = ((0.5 * num(k_30295)) * num(wet7_30286)); (t59155 * num(({ const Value t59154[] = {K_30277}; call(G.eve3_2965, undefined, t59154, uint32_t(1)); }))); });
(void)({ const Value t59156 = g_30305; ({ const Value t59157[] = {Value(0.0), ({ const Value t59158 = K_30277; ({ const Value t59159[] = {q2_30294, Value(a2_30306)}; invoke(t59158, NM(233), SITE(36857), t59159, uint32_t(2)); }); })}; invoke(t59156, NM(43), SITE(36858), t59157, uint32_t(2)); }); });
(void)({ const Value t59160 = g_30305; ({ const Value t59161[] = {Value(0.5), ({ const Value t59162 = K_30277; ({ const Value t59163[] = {q2_30294, Value((a2_30306 * 0.55))}; invoke(t59162, NM(233), SITE(36859), t59163, uint32_t(2)); }); })}; invoke(t59160, NM(43), SITE(36860), t59161, uint32_t(2)); }); });
(void)({ const Value t59164 = g_30305; ({ const Value t59165[] = {Value(1.0), ({ const Value t59166 = K_30277; ({ const Value t59167[] = {q2_30294, Value(0.0)}; invoke(t59166, NM(233), SITE(36861), t59167, uint32_t(2)); }); })}; invoke(t59164, NM(43), SITE(36862), t59165, uint32_t(2)); }); });
(void)({ const Value t59168 = g_30305; set(c2_30279, NM(25), t59168, SITE(36863)); t59168; });
(void)({ const Value t59169 = c2_30279; invoke(t59169, NM(159), SITE(36864), nullptr, uint32_t(0)); });
(void)({ const Value t59170 = c2_30279; ({ const Value t59171[] = {Value((num(xx_30304) - (w_30303 * 0.5))), y02_30301}; invoke(t59170, NM(166), SITE(36865), t59171, uint32_t(2)); }); });
double n3_30307 = 7.0;
{ double e_30308 = 1.0;
for (; (e_30308 <= n3_30307); (e_30308 = (e_30308 + 1.0))) {
(void)({ const Value t59173 = c2_30279; ({ const Value t59174[] = {add(xx_30304, Value((w_30303 * (0.5 + (0.22 * std::sin(num(({ Value t59175 = add(Value((e_30308 * 2.3)), X_30293); add(t59175, Value((num(get(K_30277, NM(123), SITE(36866))) * 0.9))); })))))))), ({ const Value t59176[] = {y02_30301, y12_30302, Value((e_30308 / n3_30307))}; call(G.mix3_223, undefined, t59176, uint32_t(3)); })}; invoke(t59173, NM(165), SITE(36867), t59174, uint32_t(2)); }); });
} }
{ double e_30309 = n3_30307;
for (; (e_30309 >= 0.0); (e_30309 = (e_30309 - 1.0))) {
(void)({ const Value t59178 = c2_30279; ({ const Value t59179[] = {Value((num(xx_30304) - (w_30303 * (0.5 + (0.22 * std::sin(({ double t59181 = ({ double t59180 = (e_30309 * 1.9); (t59180 + (num(X_30293) * 2.0)); }); (t59181 + (num(get(K_30277, NM(123), SITE(36868))) * 0.8)); }))))))), ({ const Value t59182[] = {y02_30301, y12_30302, Value((e_30309 / n3_30307))}; call(G.mix3_223, undefined, t59182, uint32_t(3)); })}; invoke(t59178, NM(165), SITE(36869), t59179, uint32_t(2)); }); });
} }
(void)({ const Value t59183 = c2_30279; invoke(t59183, NM(164), SITE(36870), nullptr, uint32_t(0)); });
(void)({ const Value t59184 = c2_30279; invoke(t59184, NM(161), SITE(36871), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t59185 = c2_30279; invoke(t59185, NM(38), SITE(36872), nullptr, uint32_t(0)); });
return undefined;
}
// posthouse 96205
Value f3559(Value K_30436, Value P14_30437, double a2_30438, double w_30439, double s2_30440, Value X_30441) { Globals& G = *now_; 
Value f3_30442 = ({ const Value t59508[] = {K_30436}; call(G.near6_2238, undefined, t59508, uint32_t(1)); }); Value wood4_30444 = ({ const Value t59509[] = {({ Value t59510 = listed({listed({Value(88.0), Value(68.0), Value(54.0)}), listed({Value(72.0), Value(58.0), Value(50.0)}), listed({Value(106.0), Value(80.0), Value(60.0)})}); element(t59510, double(i32((num(f3560(1.0, s2_30440)) * 3.0)) | i32(0.0))); })}; call(f3_30442, undefined, t59509, uint32_t(1)); }); Value t_30445 = ({ const Value t59511[] = {K_30436}; call(G.hourOf_2954, undefined, t59511, uint32_t(1)); }); bool open11_30446 = (less(t_30445, Value(7.5), 1) && less(t_30445, Value(20.0), 0)); double y12_30447 = 2.75; double y2_30448 = 5.3;
(void)({ const Value t59512 = P14_30437; ({ const Value t59513[] = {Value((a2_30438 + 0.3)), Value(0.0), Value((w_30439 - 0.6)), Value(y12_30447), ({ const Value t59514[] = {listed({Value(120.0), Value(94.0), Value(72.0)})}; call(f3_30442, undefined, t59514, uint32_t(1)); })}; invoke(t59512, NM(82), SITE(37060), t59513, uint32_t(5)); }); });
(void)({ const Value t59515[] = {K_30436, P14_30437, Value((a2_30438 + 0.5)), Value(0.3), Value((w_30439 * 0.4)), Value(2.05), wood4_30444, Value(s2_30440)}; call(G.lattice2_3065, undefined, t59515, uint32_t(8)); });
if ((open11_30446 && less(f3560(2.0, s2_30440), Value(0.7), 0))) {
{
(void)({ const Value t59516 = P14_30437; ({ const Value t59517[] = {Value((a2_30438 + (w_30439 * 0.5))), Value(0.1), Value((w_30439 * 0.4)), Value(2.2), ({ const Value t59518 = K_30436; ({ const Value t59519[] = {({ const Value t59520 = K_30436; ({ const Value t59521[] = {({ const Value t59522 = get(K_30436, NM(171), SITE(37061)); ({ const Value t59523[] = {listed({Value(72.0), Value(56.0), Value(46.0)})}; invoke(t59522, NM(267), SITE(37062), t59523, uint32_t(1)); }); }), G.WARM22_2946, Value(((0.8 * num(({ const Value t59524[] = {K_30436}; call(G.eve3_2965, undefined, t59524, uint32_t(1)); }))) + 0.1))}; invoke(t59520, NM(234), SITE(37063), t59521, uint32_t(3)); }); })}; invoke(t59518, NM(233), SITE(37064), t59519, uint32_t(1)); }); })}; invoke(t59516, NM(82), SITE(37065), t59517, uint32_t(5)); }); });
{ double e_30451 = 0.0;
for (; (e_30451 < 4.0); (e_30451 = (e_30451 + 1.0))) {
(void)({ const Value t59526 = P14_30437; ({ const Value t59527[] = {Value(((a2_30438 + (w_30439 * 0.52)) + ((e_30451 * w_30439) * 0.09))), Value(0.1), Value((w_30439 * 0.075)), Value((0.7 + (0.2 * num(({ const Value t59528[] = {Value(s2_30440), Value(e_30451)}; call(G.hash_226, undefined, t59528, uint32_t(2)); }))))), ({ const Value t59529[] = {({ Value t59530 = listed({listed({Value(190.0), Value(150.0), Value(100.0)}), listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(90.0), Value(110.0), Value(90.0)}), listed({Value(214.0), Value(200.0), Value(170.0)})}); element(t59530, e_30451); })}; call(f3_30442, undefined, t59529, uint32_t(1)); }), Value(false)}; invoke(t59526, NM(82), SITE(37066), t59527, uint32_t(6)); }); });
} }
(void)({ const Value t59531[] = {K_30436, P14_30437, Value((a2_30438 + (w_30439 * 0.5))), Value(2.4), Value((w_30439 * 0.4)), Value(0.7), ({ Value t59532 = listed({listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(126.0), Value(54.0), Value(44.0)}), listed({Value(70.0), Value(60.0), Value(54.0)})}); element(t59532, double(i32((num(f3560(3.0, s2_30440)) * 3.0)) | i32(0.0))); }), ({ const Value t59533[] = {listed({TX(2218), TX(2276), TX(2275), TX(2277), TX(2278), TX(2279)}), Value(s2_30440)}; call(G.turnOf_3017, undefined, t59533, uint32_t(2)); })}; call(G.noren_2979, undefined, t59531, uint32_t(8)); });
}
} else {
(void)({ const Value t59534[] = {K_30436, P14_30437, Value((a2_30438 + (w_30439 * 0.5))), Value(0.3), Value((w_30439 * 0.4)), Value(2.05), Value(5.0), Value(s2_30440), wood4_30444}; call(G.shoji_3064, undefined, t59534, uint32_t(9)); });
}
(void)({ const Value t59535 = P14_30437; ({ const Value t59536[] = {Value((a2_30438 - 0.1)), Value(y12_30447), Value((w_30439 + 0.2)), Value((y2_30448 - y12_30447)), ({ const Value t59537[] = {listed({Value(110.0), Value(86.0), Value(66.0)})}; call(f3_30442, undefined, t59537, uint32_t(1)); })}; invoke(t59535, NM(82), SITE(37067), t59536, uint32_t(5)); }); });
(void)({ const Value t59538 = P14_30437; ({ const Value t59539[] = {Value((a2_30438 - 0.2)), Value((y12_30447 - 0.1)), Value((w_30439 + 0.4)), Value(0.24), wood4_30444}; invoke(t59538, NM(82), SITE(37068), t59539, uint32_t(5)); }); });
(void)({ const Value t59540[] = {K_30436, P14_30437, Value((a2_30438 + 0.2)), Value((y12_30447 + 0.5)), Value((w_30439 - 0.4)), Value(1.35), wood4_30444, Value((s2_30440 + 3.0)), Value(0.22)}; call(G.lattice2_3065, undefined, t59540, uint32_t(9)); });
(void)({ const Value t59541 = P14_30437; ({ const Value t59542[] = {listed({listed({listed({Value((a2_30438 - 0.15)), Value((y12_30447 + 0.55))}), listed({Value(((a2_30438 + w_30439) + 0.15)), Value((y12_30447 + 0.55))})})}), wood4_30444, Value(1.6)}; invoke(t59541, NM(246), SITE(37069), t59542, uint32_t(3)); }); });
Value top2_30449 = ({ const Value t59543[] = {({ const Value t59544 = K_30436; ({ const Value t59545[] = {listed({Value(116.0), Value(104.0), Value(92.0)}), listed({Value(88.0), Value(94.0), Value(98.0)}), Value((less(f3560(5.0, s2_30440), Value(0.5), 0) ? 0.0 : 1.0))}; invoke(t59544, NM(234), SITE(37070), t59545, uint32_t(3)); }); })}; call(f3_30442, undefined, t59543, uint32_t(1)); });
(void)({ const Value t59546[] = {K_30436, P14_30437, Value((a2_30438 + (w_30439 / 2.0))), Value(w_30439), Value(y2_30448), Value(1.8), top2_30449, made(SHAPE(549), {TX(158), Value(0.7), Value(0.5), Value(false)})}; call(G.roof2_2974, undefined, t59546, uint32_t(8)); });
if ((less(f3560(5.0, s2_30440), Value(0.5), 0) && less(get(P14_30437, NM(235), SITE(37071)), Value(4.0), 1))) {
{ double e_30452 = 0.0;
for (; (e_30452 < 10.0); (e_30452 = (e_30452 + 1.0))) {
(void)({ const Value t59548 = P14_30437; ({ const Value t59549[] = {({ const Value t59550[] = {Value((s2_30440 + e_30452)), Value((a2_30438 + (w_30439 * (0.06 + (0.098 * e_30452))))), Value(((y2_30448 + 0.45) + (0.62 * double(i32(e_30452) & i32(1.0))))), Value(0.17), Value(0.12), Value(7.0), Value(0.3)}; call(G.blob2_2255, undefined, t59550, uint32_t(7)); }), ({ const Value t59551[] = {listed({Value(152.0), Value(148.0), Value(140.0)})}; call(f3_30442, undefined, t59551, uint32_t(1)); }), Value(false)}; invoke(t59548, NM(245), SITE(37072), t59549, uint32_t(3)); }); });
} }
}
if (less(f3560(6.0, s2_30440), Value(0.8), 0)) {
{
(void)({ const Value t59552 = P14_30437; ({ const Value t59553[] = {Value((a2_30438 + (w_30439 * 0.46))), Value(1.4), Value(0.28), Value(0.95), ({ const Value t59554 = K_30436; ({ const Value t59555[] = {({ const Value t59556 = K_30436; ({ const Value t59557[] = {({ const Value t59558 = get(K_30436, NM(171), SITE(37073)); ({ const Value t59559[] = {listed({Value(236.0), Value(230.0), Value(210.0)})}; invoke(t59558, NM(267), SITE(37074), t59559, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(140.0)}), ({ const Value t59560[] = {K_30436}; call(G.eve3_2965, undefined, t59560, uint32_t(1)); })}; invoke(t59556, NM(234), SITE(37075), t59557, uint32_t(3)); }); })}; invoke(t59554, NM(233), SITE(37076), t59555, uint32_t(1)); }); })}; invoke(t59552, NM(82), SITE(37077), t59553, uint32_t(5)); }); });
(void)({ const Value t59561[] = {K_30436, P14_30437, ({ const Value t59562[] = {listed({TX(2280), TX(2276), TX(2281)}), f3560(7.0, s2_30440)}; call(G.pickOf2_3020, undefined, t59562, uint32_t(2)); }), Value(((a2_30438 + (w_30439 * 0.46)) + 0.14)), Value(2.28), Value(0.22), ({ const Value t59563 = K_30436; ({ const Value t59564[] = {listed({Value(40.0), Value(34.0), Value(30.0)})}; invoke(t59563, NM(233), SITE(37078), t59564, uint32_t(1)); }); })}; call(G.down2_2964, undefined, t59561, uint32_t(7)); });
if (less(({ const Value t59565[] = {K_30436}; call(G.eve3_2965, undefined, t59565, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t59566[] = {K_30436, ({ const Value t59567 = P14_30437; ({ const Value t59568[] = {Value((a2_30438 + (w_30439 * 0.48)))}; invoke(t59567, NM(83), SITE(37079), t59568, uint32_t(1)); }); }), ({ const Value t59569 = P14_30437; ({ const Value t59570[] = {Value(1.9)}; invoke(t59569, NM(241), SITE(37080), t59570, uint32_t(1)); }); }), Value((2.4 * num(get(P14_30437, NM(235), SITE(37081))))), G.WARM22_2946, Value((0.45 * num(({ const Value t59571[] = {K_30436}; call(G.eve3_2965, undefined, t59571, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t59566, uint32_t(6)); });
}
}
}
if (less(f3560(8.0, s2_30440), Value(0.3), 0)) {
{
(void)({ const Value t59572 = P14_30437; ({ const Value t59573[] = {Value((a2_30438 + (w_30439 * 0.1))), Value(0.0), Value(1.3), Value(0.4), ({ const Value t59574[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_30442, undefined, t59574, uint32_t(1)); })}; invoke(t59572, NM(82), SITE(37082), t59573, uint32_t(5)); }); });
{ double e_30453 = 0.0;
for (; (e_30453 < 4.0); (e_30453 = (e_30453 + 1.0))) {
(void)({ const Value t59576 = P14_30437; ({ const Value t59577[] = {({ const Value t59578[] = {Value(((s2_30440 * 3.0) + e_30453)), Value((((a2_30438 + (w_30439 * 0.1)) + 0.2) + (e_30453 * 0.3))), Value(0.62), Value(0.24), Value(0.26), Value(8.0), Value(0.3)}; call(G.blob2_2255, undefined, t59578, uint32_t(7)); }), ({ const Value t59579[] = {(truthy(double(i32(e_30453) & i32(1.0))) ? listed({Value(105.0), Value(123.0), Value(79.0)}) : listed({Value(206.0), Value(130.0), Value(160.0)}))}; call(f3_30442, undefined, t59579, uint32_t(1)); }), Value(false)}; invoke(t59576, NM(245), SITE(37083), t59577, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// school2 96686
Value f3592(Value K_30712, Value i_30713, Value T4_30714) { Globals& G = *now_; 
Value P14_30715 = ({ const Value t60358[] = {K_30712, T4_30714}; call(G.at6_3072, undefined, t60358, uint32_t(2)); }); Value f3_30716 = ({ const Value t60359[] = {K_30712}; call(G.near6_2238, undefined, t60359, uint32_t(1)); }); const Value t60360 = K_30712; needObject(t60360); Value L3_30717 = get(t60360, NM(171), SITE(37388)); Value s2_30718 = get(i_30713, NM(106), SITE(37389));
(void)({ const Value t60361 = P14_30715; ({ const Value t60362[] = {Value((-26.0)), Value(0.0), Value(40.0), Value(11.4), ({ const Value t60363[] = {listed({Value(226.0), Value(222.0), Value(208.0)})}; call(f3_30716, undefined, t60363, uint32_t(1)); })}; invoke(t60361, NM(82), SITE(37390), t60362, uint32_t(5)); }); });
(void)({ const Value t60364[] = {K_30712, P14_30715, Value((-25.4)), Value(0.4), Value(38.8), Value(10.6), Value(18.0), Value(3.0), s2_30718, made(SHAPE(531), {Value(0.82), Value(0.52), Value(0.1)})}; call(G.panes4_2972, undefined, t60364, uint32_t(10)); });
for (Walk t60365(listed({Value(3.7), Value(7.4), Value(11.1)})); t60365.next();) { Value y_30720 = t60365.now();
(void)({ const Value t60366 = P14_30715; ({ const Value t60367[] = {Value((-26.2)), y_30720, Value(40.4), Value(0.3), ({ const Value t60368[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_30716, undefined, t60368, uint32_t(1)); }), Value(false)}; invoke(t60366, NM(82), SITE(37391), t60367, uint32_t(6)); }); });
}
(void)({ const Value t60369 = P14_30715; ({ const Value t60370[] = {Value((-8.0)), Value(0.0), Value(7.0), Value(14.6), ({ const Value t60371[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; call(f3_30716, undefined, t60371, uint32_t(1)); })}; invoke(t60369, NM(82), SITE(37392), t60370, uint32_t(5)); }); });
(void)({ const Value t60372 = P14_30715; ({ const Value t60373[] = {Value((-4.5)), Value(12.8), Value(1.0), ({ const Value t60374 = K_30712; ({ const Value t60375[] = {({ const Value t60376 = K_30712; ({ const Value t60377[] = {({ const Value t60378 = L3_30717; ({ const Value t60379[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; invoke(t60378, NM(267), SITE(37393), t60379, uint32_t(1)); }); }), G.WHITE23_2945, Value(0.3)}; invoke(t60376, NM(234), SITE(37394), t60377, uint32_t(3)); }); })}; invoke(t60374, NM(233), SITE(37395), t60375, uint32_t(1)); }); })}; invoke(t60372, NM(231), SITE(37396), t60373, uint32_t(4)); }); });
Value h4_30719 = ({ const Value t60380[] = {K_30712}; call(G.hourOf_2954, undefined, t60380, uint32_t(1)); });
(void)({ const Value t60381 = P14_30715; ({ const Value t60382[] = {listed({listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t60383 = (num(h4_30719) / 12.0); (t60383 * G.TAU53_2944); })) * 0.5))), Value((12.8 + (std::cos(({ double t60384 = (num(h4_30719) / 12.0); (t60384 * G.TAU53_2944); })) * 0.5)))})}), listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t60385 = Jmod(num(h4_30719), 1.0); (t60385 * G.TAU53_2944); })) * 0.8))), Value((12.8 + (std::cos(({ double t60386 = Jmod(num(h4_30719), 1.0); (t60386 * G.TAU53_2944); })) * 0.8)))})})}), ({ const Value t60387[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_30716, undefined, t60387, uint32_t(1)); }), Value(1.2)}; invoke(t60381, NM(246), SITE(37397), t60382, uint32_t(3)); }); });
(void)({ const Value t60388 = P14_30715; ({ const Value t60389[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(6.4)}), listed({Value(16.0), Value(9.6), Value(23.0), Value(9.8)}), listed({Value(30.0), Value(9.6), Value(31.0), Value(6.4)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t60390[] = {listed({Value(150.0), Value(172.0), Value(184.0)})}; call(f3_30716, undefined, t60390, uint32_t(1)); })}; invoke(t60388, NM(481), SITE(37398), t60389, uint32_t(2)); }); });
(void)({ const Value t60391 = P14_30715; ({ const Value t60392[] = {Value(15.6), Value(4.4), Value(15.0), Value(1.2), ({ const Value t60393[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_30716, undefined, t60393, uint32_t(1)); })}; invoke(t60391, NM(82), SITE(37399), t60392, uint32_t(5)); }); });
(void)({ const Value t60394[] = {K_30712, P14_30715, listed({listed({Value((-31.0)), Value(7.0), TX(2313)}), listed({Value((-27.0)), Value(6.4), TX(2313)}), listed({Value((-20.0)), Value(6.8), TX(2313)}), listed({Value((-13.0)), Value(6.2), TX(2313)}), listed({Value(2.0), Value(6.6), TX(2313)}), listed({Value(9.0), Value(6.4), TX(2313)})}), s2_30718}; call(G.trees_3077, undefined, t60394, uint32_t(4)); });
(void)({ const Value t60395 = P14_30715; ({ const Value t60396[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(1.1), ({ const Value t60397[] = {listed({Value(200.0), Value(196.0), Value(184.0)})}; call(f3_30716, undefined, t60397, uint32_t(1)); })}; invoke(t60395, NM(82), SITE(37400), t60396, uint32_t(5)); }); });
if (((less(h4_30719, Value(8.0), 1) && less(h4_30719, Value(16.5), 0)) && less(get(get(K_30712, NM(120), SITE(37401)), NM(103), SITE(37402)), Value(0.1), 0))) {
(void)({ const Value t60398[] = {K_30712, add(get(i_30713, NM(77), SITE(37403)), Value(8.0)), Value((num(get(i_30713, NM(108), SITE(37404))) - 3.0)), Value(6.0), s2_30718, Value(20.0), made(SHAPE(561), {Value(0.72), Value(1.0), (truthy(double(i32(num(s2_30718)) & i32(1.0))) ? TX(2338) : TX(998)), TX(2339), TX(2340)})}; call(G.crowd_3074, undefined, t60398, uint32_t(7)); });
}
return undefined;
}
Value w3592(const Call& c) { (void)c;  return Value(f3592(c[0], c[1], c[2])); }
// X 97027
double f3621(double u_30972, double a2_30955, Value L__30963, Value w_30959) { Globals& G = *now_; 
return ((a2_30955 + 0.15) + ({ double t61232 = (num(L__30963) * u_30972); (t61232 * num(({ const Value t61231[] = {Value(0.42), Value(1.0), w_30959}; call(G.mix3_223, undefined, t61231, uint32_t(3)); }))); }));
}
// function 97035
Value w3622(const Call& c) { (void)c;   const double y_30965 = num(c.fn->held_()[0]); const double a2_30955 = num(c.fn->held_()[1]); const Value L__30963 = c.fn->held_()[2]; const Value w_30959 = c.fn->held_()[3]; const Value K_30953 = c.fn->held_()[4]; const Value e_30964 = c.fn->held_()[5]; const Value s2_30957 = c.fn->held_()[6]; const double d_30966 = num(c.fn->held_()[7]);  Value i_30976 = c[0]; 
return listed({listed({Value(f3621((0.2 + (num(i_30976) * 0.17)), a2_30955, L__30963, w_30959)), Value(((y_30965 + f3620((0.2 + (num(i_30976) * 0.17)), K_30953, e_30964, s2_30957, d_30966, L__30963)) + 0.28))}), listed({Value(f3621((0.24 + (num(i_30976) * 0.17)), a2_30955, L__30963, w_30959)), Value((y_30965 + f3620((0.2 + (num(i_30976) * 0.17)), K_30953, e_30964, s2_30957, d_30966, L__30963)))}), listed({Value(f3621((0.2 + (num(i_30976) * 0.17)), a2_30955, L__30963, w_30959)), Value(((y_30965 + f3620((0.2 + (num(i_30976) * 0.17)), K_30953, e_30964, s2_30957, d_30966, L__30963)) - 0.28))})});
}
// function 98026
Value w3628(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_31032 = c.fn->held_()[0]; const Value b_31033 = c.fn->held_()[1]; const Value world_31025 = c.fn->held_()[2];  Value X_31034 = c[0]; 
return Value(((less(X_31034, a2_31032, 1) && less(X_31034, b_31033, 0)) && less(({ const Value t61392[] = {get(world_31025, NM(106), SITE(37911)), Value(4811.0), Value((num(X_31034) / 260.0))}; call(G.noise_227, undefined, t61392, uint32_t(3)); }), Value((-0.05)), 1)));
}
// bounds 100803
Value f3647(Value c2_31197, double W8_31198, double H6_31199, double least_31200) { if (missing(least_31200)) least_31200 = 24.0; 
Value d_31201 = ({ const Value t61775[] = {get(get(({ const Value t61776 = c2_31197; ({ const Value t61777[] = {Value(0.0), Value(0.0), Value(W8_31198), Value(H6_31199)}; invoke(t61776, NM(1040), SITE(38136), t61777, uint32_t(4)); }); }), NM(629), SITE(38137)), NM(1662), SITE(38138))}; construct(global(NM(1663), SITE(38139)), t61775, uint32_t(1)); });
double x02_31202 = W8_31198; double x12_31203 = (-1.0); double y02_31204 = H6_31199; double y12_31205 = (-1.0);
{ double y_31206 = 0.0;
for (; (y_31206 < H6_31199); (y_31206 = (y_31206 + 1.0))) {
{ double x_31207 = 0.0; double i_31208 = (y_31206 * W8_31198);
for (; (x_31207 < W8_31198); (x_31207 = (x_31207 + 1.0)), (i_31208 = (i_31208 + 1.0))) {
if ((double(u32(num(element(d_31201, i_31208))) >> (u32(24.0) & 31)) > least_31200)) {
{
if (({ double t61780 = x_31207; (t61780 < x02_31202); })) {
(void)(x02_31202 = x_31207);
}
if (({ double t61781 = x_31207; (t61781 > x12_31203); })) {
(void)(x12_31203 = x_31207);
}
if (({ double t61782 = y_31206; (t61782 < y02_31204); })) {
(void)(y02_31204 = y_31206);
}
if (({ double t61783 = y_31206; (t61783 > y12_31205); })) {
(void)(y12_31205 = y_31206);
}
}
}
} }
} }
return ((x12_31203 < 0.0) ? null : listed({Value(x02_31202), Value(y02_31204), Value(x12_31203), Value(y12_31205)}));
}
// e 101032
Value f3681(Value y_31457, Value d_31458, Value p_31452, double q2_31455, Value out10_31442) { Globals& G = *now_; 
Value v_31459 = ({ const Value t62129[] = {p_31452, add(Value(q2_31455), d_31458)}; call(G.bow2_3193, undefined, t62129, uint32_t(2)); });
return listed({({ Value t62130 = get(p_31452, NM(7), SITE(38302)); add(t62130, Value((num(get(p_31452, NM(128), SITE(38303))) * num(v_31459)))); }), Value((num(y_31457) - num(get(out10_31442, NM(8), SITE(38304))))), ({ Value t62131 = get(p_31452, NM(108), SITE(38305)); add(t62131, Value((num(get(p_31452, NM(115), SITE(38306))) * num(v_31459)))); })});
}
Value w3681(const Call& c) { (void)c; const Value p_31452 = c.fn->held_()[0]; const double q2_31455 = num(c.fn->held_()[1]); const Value out10_31442 = c.fn->held_()[2]; return Value(f3681(c[0], c[1], p_31452, q2_31455, out10_31442)); }
// ro 101349
Value f3700(Value p_31660) { 
return add(get(p_31660, NM(1678), SITE(38455)), Value(1.15));
}
Value w3700(const Call& c) { (void)c;  return Value(f3700(c[0])); }
// one8 101861
Value f3723(double x02_31798, Value x12_31799, double k0_31800, Value B12_31746, Value i_31794, Value at14_31752, Value y02_31792, Value y12_31793, Value wall4_31751, double sd_31750, Value L3_31740) { Globals& G = *now_; 
double n3_31801 = Jmax(1.0, Jround(({ double t62703 = std::fabs((num(x12_31799) - x02_31798)); (t62703 / num(get(B12_31746, NM(891), SITE(38571)))); }))); Value cuts2_31802 = listed({Value(0.0)});
{ double k_31803 = (truthy(double(i32(num(i_31794)) & i32(1.0))) ? 0.5 : 1.0);
for (; (k_31803 < n3_31801); (k_31803 = (k_31803 + 1.0))) {
(void)({ const Value t62705 = cuts2_31802; ({ const Value t62706[] = {Value((k_31803 / n3_31801))}; invoke(t62705, NM(2), SITE(38572), t62706, uint32_t(1)); }); });
} }
(void)({ const Value t62707 = cuts2_31802; ({ const Value t62708[] = {Value(1.0)}; invoke(t62707, NM(2), SITE(38573), t62708, uint32_t(1)); }); });
{ double k_31804 = 0.0;
for (; ({ double t62710 = (k_31804 + 1.0); less(Value(t62710), lengthOf(cuts2_31802, SITE(38574)), 0); }); (k_31804 = (k_31804 + 1.0))) {
(void)({ Value t62720 = ({ const Value t62711[] = {({ const Value t62712[] = {Value(x02_31798), x12_31799, element(cuts2_31802, k_31804)}; call(G.mix3_223, undefined, t62712, uint32_t(3)); }), y02_31792}; call(at14_31752, undefined, t62711, uint32_t(2)); }); Value t62721 = ({ const Value t62713[] = {({ const Value t62714[] = {Value(x02_31798), x12_31799, element(cuts2_31802, (k_31804 + 1.0))}; call(G.mix3_223, undefined, t62714, uint32_t(3)); }), y02_31792}; call(at14_31752, undefined, t62713, uint32_t(2)); }); Value t62722 = ({ const Value t62715[] = {({ const Value t62716[] = {Value(x02_31798), x12_31799, element(cuts2_31802, (k_31804 + 1.0))}; call(G.mix3_223, undefined, t62716, uint32_t(3)); }), y12_31793}; call(at14_31752, undefined, t62715, uint32_t(2)); }); Value t62723 = ({ const Value t62717[] = {({ const Value t62718[] = {Value(x02_31798), x12_31799, element(cuts2_31802, k_31804)}; call(G.mix3_223, undefined, t62718, uint32_t(3)); }), y12_31793}; call(at14_31752, undefined, t62717, uint32_t(2)); }); f3720(t62720, t62721, t62722, t62723, ({ double t62719 = (k_31804 + k0_31800); f3719(wall4_31751, i_31794, t62719, (num(add(y02_31792, y12_31793)) / 2.0), B12_31746, sd_31750); }), L3_31740); });
} }
return undefined;
}
// glow3 102037
double f3750(double o_32014, double h4_32015, Value s2_32016, Value t_31890, Value rowsOf2_31921) { Globals& G = *now_; 
double ds_32017 = std::fabs(({ double t63309 = ({ double t63308 = ({ double t63307 = ({ double t63306 = (num(s2_32016) - num(get(t_31890, NM(77), SITE(38858)))); Jmod(t63306, G.LAMPS2_299); }); (t63307 + (G.LAMPS2_299 * 1.5)); }); Jmod(t63308, G.LAMPS2_299); }); (t63309 - (G.LAMPS2_299 / 2.0)); }));
double g_32018 = 0.0;
for (Walk t63310(rowsOf2_31921); t63310.next();) { Value r_32019 = t63310.now();
(void)(g_32018 = ({ double t63311 = g_32018; (t63311 + (1.0 / (1.0 + (((Jpow((o_32014 - num(r_32019)), 2.0) + Jpow((h4_32015 - 5.2), 2.0)) + (ds_32017 * ds_32017)) / 3.2)))); }));
}
return g_32018;
}
// F6 102321
Value f3772(Value s2_32273, Value C5_32269, Value sc_32260, Value out10_32264) { 
Value p_32274 = ({ const Value t63417 = C5_32269; ({ const Value t63418[] = {s2_32273}; invoke(t63417, NM(176), SITE(38921), t63418, uint32_t(1)); }); });
if (!truthy(p_32274)) {
(void)({ const Value t63419 = C5_32269; ({ const Value t63420[] = {s2_32273, (p_32274 = ({ const Value t63421 = sc_32260; ({ const Value t63422[] = {s2_32273, out10_32264}; invoke(t63421, NM(173), SITE(38922), t63422, uint32_t(2)); }); }))}; invoke(t63419, NM(179), SITE(38923), t63420, uint32_t(2)); }); });
}
return p_32274;
}
Value w3772(const Call& c) { (void)c; const Value C5_32269 = c.fn->held_()[0]; const Value sc_32260 = c.fn->held_()[1]; const Value out10_32264 = c.fn->held_()[2]; return Value(f3772(c[0], C5_32269, sc_32260, out10_32264)); }
// pier 102367
Value f3779(Value sc_32323, Value L3_32324, Value F6_32325, Value R3_32326, Value b_32327, Value s2_32328, double deep4_32329, Value out10_32330) { Globals& G = *now_; 
Value p_32331 = ({ const Value t63443[] = {s2_32328}; call(F6_32325, undefined, t63443, uint32_t(1)); }); double bed3_32332 = num(({ const Value t63444 = global(NM(14), SITE(38929)); ({ Arr* t63445 = array(1); spread(t63445, ({ const Value t63446 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t63447[] = {Value(function(w3780, "", 1, {p_32331, sc_32323, s2_32328}, 2))}; invoke(t63446, NM(16), SITE(38930), t63447, uint32_t(1)); }); })); const Value t63445r = invoke(t63444, NM(287), SITE(38931), t63445->a, uint32_t(t63445->n)); keep(t63445); t63445r; }); })); Value sea_32333 = (truthy(get(b_32327, NM(371), SITE(38933))) ? Value(0.0) : ({ const Value t63448 = sc_32323; ({ const Value t63449[] = {s2_32328, Value(40.0), Value(bed3_32332)}; invoke(t63448, NM(1472), SITE(38932), t63449, uint32_t(3)); }); })); double low9_32334 = (equal(sea_32333, null) ? bed3_32332 : Jmax(bed3_32332, num(sea_32333))); Value H6_32335 = get(p_32331, NM(200), SITE(38934)); double l_32336 = ((-num(get(p_32331, NM(1665), SITE(38935)))) + 0.9); double r_32337 = (num(get(p_32331, NM(1678), SITE(38936))) - 0.9); double W8_32338 = (r_32337 - l_32336); double tall2_32339 = ((num(H6_32335) - low9_32334) - deep4_32329); bool wide4_32340 = (W8_32338 > 12.0); double one8_32341 = (wide4_32340 ? 1.5 : (W8_32338 * 0.62)); Value X_32342 = (wide4_32340 ? ({ Arr* t63450 = array(3); t63450->push(Value((l_32336 + 1.6))); spread(t63450, ((W8_32338 > 20.0) ? listed({Value(((l_32336 + r_32337) / 2.0))}) : Value(array()))); t63450->push(Value((r_32337 - 1.6))); Value{t63450}; }) : listed({Value(((l_32336 + r_32337) / 2.0))})); Value T4_32343 = ({ const Value t63451[] = {Value((tall2_32339 * 0.035)), Value(1.3), Value(2.8)}; call(G.clamp4_222, undefined, t63451, uint32_t(3)); }); double grow3_32344 = (1.0 + (num(({ const Value t63452[] = {Value((tall2_32339 / 90.0))}; call(G.clamp4_222, undefined, t63452, uint32_t(1)); })) * 0.5));

double foot8_32347 = ((low9_32334 - num(H6_32335)) - 3.0);
for (Walk t63453(X_32342); t63453.next();) { Value x_32374 = t63453.now();
(void)({ double t63454 = (num(x_32374) - (one8_32341 / 2.0)); Value t63455 = add(x_32374, Value((one8_32341 / 2.0))); f3782(t63454, t63455, foot8_32347, ((-deep4_32329) - (wide4_32340 ? 1.1 : 0.9)), T4_32343, G.CONCRETE2_3277, grow3_32344, F6_32325, s2_32328, R3_32326, H6_32335, out10_32330, L3_32324); });
}
(void)({ Value t63456 = add(T4_32343, Value(0.4)); f3782((l_32336 + (wide4_32340 ? 0.2 : (W8_32338 * 0.06))), Value((r_32337 - (wide4_32340 ? 0.2 : (W8_32338 * 0.06)))), ((-deep4_32329) - (wide4_32340 ? 1.1 : 0.9)), (-deep4_32329), t63456, G.CONCRETE2_3277, MISSING, F6_32325, s2_32328, R3_32326, H6_32335, out10_32330, L3_32324); });
if (!equal(sea_32333, null)) {
for (Walk t63457(X_32342); t63457.next();) { Value x_32375 = t63457.now();
{
double y_32376 = (low9_32334 - num(H6_32335));
(void)({ double t63458 = ((num(x_32375) - (one8_32341 / 2.0)) - 0.8); Value t63459 = add(add(x_32375, Value((one8_32341 / 2.0))), Value(0.8)); Value t63460 = add(T4_32343, Value(1.8)); f3782(t63458, t63459, (y_32376 - 1.0), (y_32376 + 0.7), t63460, listed({Value(126.0), Value(124.0), Value(114.0)}), MISSING, F6_32325, s2_32328, R3_32326, H6_32335, out10_32330, L3_32324); });
}
}
}
return undefined;
}
// function 104903
Value w3863(const Call& c) { (void)c;   const Value out10_32660 = c.fn->held_()[0]; const Value L3_32661 = c.fn->held_()[1]; const Value R3_32662 = c.fn->held_()[2];  Value i_32903 = c[0]; Value X_32904 = c[1]; Value h4_32905 = c[2]; 
if (less(({ const Value t64263[] = {Value(0.0)}; call(h4_32905, undefined, t64263, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t64264 = out10_32660; ({ const Value t64265[] = {made(SHAPE(584), {listed({listed({X_32904, add(L3_32661, Value(0.5))}), listed({add(X_32904, Value(1.0)), Value((-2.0))}), listed({add(X_32904, Value(0.4)), R3_32662})}), Value(0.05), listed({Value(0.62), Value(0.62), Value(0.62)})})}; invoke(t64264, NM(2), SITE(39275), t64265, uint32_t(1)); }); });
}
return undefined;
}
// look 104979
Value w3871(const Call& c) { Globals& G = *now_; (void)c;   const Value w_32935 = c.fn->held_()[0];   
return made(SHAPE(589), {({ const Value t64381 = get(({ const Value t64380[] = {w_32935}; call(G.siteOf_3331, undefined, t64380, uint32_t(1)); }), NM(291), SITE(39354)); truthy(t64381) ? t64381 : listed({Value(102.0), Value(103.0), Value(105.0)}); })});
}
// function 104991
Value w3878(const Call& c) { Globals& G = *now_; (void)c;   const Value t_32971 = c.fn->held_()[0]; const double k_32974 = num(c.fn->held_()[1]); const Value c2_32973 = c.fn->held_()[2];  Value v_32975 = c[0]; Value i_32976 = c[1]; 
return ({ const Value t64412[] = {Value(1.95), Value(({ double t64414 = (num(v_32975) * num(element(t_32971, i_32976))); (t64414 / ({ double t64413 = (k_32974 * num(element(c2_32973, i_32976))); (t64413 + ((1.0 - k_32974) * num(element(t_32971, i_32976)))); })); }))}; call(G.min10_3334, undefined, t64412, uint32_t(2)); });
}
// line8 105051
Value f3887(Value p_33034, Value wide4_33035, Value f3_33036, Value shut3_33037, double step4_32943, double S03_32938, Value S110_32939, Value V3_32942, Value P14_32936, Value at14_32937) { Globals& G = *now_; 
Value l_33038 = Value(array());
for (Walk t64479(({ const Value t64481 = p_33034; invoke(t64481, NM(51), SITE(39387), nullptr, uint32_t(0)); })); t64479.next();) { const Value t64480 = listOf(t64479.now()); Value i_33043 = element(t64480, 0.0); Value q2_33044 = element(t64480, 1.0);
{
if (truthy(i_33043)) {
{
Value r_33045 = element(p_33034, (num(i_33043) - 1.0)); double d_33046 = ({ Value t64482 = element(q2_33044, 0.0); (num(t64482) - num(element(r_33045, 0.0))); }); Value n3_33047 = ({ const Value t64483[] = {Value(1.0), ({ const Value t64484[] = {Value((std::fabs(d_33046) / step4_32943))}; call(G.ceil_3337, undefined, t64484, uint32_t(1)); }), Value(((std::fabs(({ Value t64485 = element(q2_33044, 1.0); (num(t64485) - num(element(r_33045, 1.0))); })) > 6.0) ? 2.0 : 1.0))}; call(G.max10_3335, undefined, t64483, uint32_t(3)); });
{ double k_33048 = 1.0;
for (; less(Value(k_33048), n3_33047, 0); (k_33048 = (k_33048 + 1.0))) {
(void)({ const Value t64487 = l_33038; ({ const Value t64488[] = {listed({({ Value t64489 = element(r_33045, 0.0); add(t64489, Value(((d_33046 * k_33048) / num(n3_33047)))); }), ({ Value t64492 = element(r_33045, 1.0); add(t64492, Value((({ double t64491 = ({ Value t64490 = element(q2_33044, 1.0); (num(t64490) - num(element(r_33045, 1.0))); }); (t64491 * k_33048); }) / num(n3_33047)))); })})}; invoke(t64487, NM(2), SITE(39388), t64488, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t64493 = l_33038; ({ const Value t64494[] = {q2_33044}; invoke(t64493, NM(2), SITE(39389), t64494, uint32_t(1)); }); });
}
}
if (truthy(shut3_33037)) {
(void)({ const Value t64495 = l_33038; ({ const Value t64496[] = {element(l_33038, 0.0)}; invoke(t64495, NM(2), SITE(39390), t64496, uint32_t(1)); }); });
}
Value c2_33039 = f3874(f3_33036, undefined); Value N8_33040 = lengthOf(l_33038, SITE(39391)); Value X_33041 = ({ const Value t64497 = l_33038; ({ const Value t64498[] = {Value(function(w3888, "", 1, {Value(S03_32938), S110_32939, P14_32936, Value(step4_32943), at14_32937}, 2))}; invoke(t64497, NM(16), SITE(39392), t64498, uint32_t(1)); }); });
{ Box* i_33057 = box(Value(1.0));
for (bool t64499 = false;; t64499 = true) { if (t64499) { i_33057 = box(i_33057->v); (i_33057->v = Value((num(i_33057->v) + 1.0)));
 } if (!less(i_33057->v, N8_33040, 0)) break;
{
Value a2_33058 = element(X_33041, (num(i_33057->v) - 1.0)); Value b_33059 = element(X_33041, i_33057->v); Value n3_33060 = ({ double t64500 = (num(i_33057->v) - 1.0); f3889(t64500, num(i_33057->v), X_33041); });
if (!truthy(n3_33060)) {
continue;
}
Value p2_33062 = f3890((num(i_33057->v) - 1.0), N8_33040, i_33057, n3_33060, X_33041); Value q2_33063 = f3890(num(i_33057->v), N8_33040, i_33057, n3_33060, X_33041); double h4_33064 = (num(wide4_33035) / 2.0);
for (Walk t64501(listed({listed({a2_33058, p2_33062, Value((-1.0))}), listed({a2_33058, p2_33062, Value(1.0)}), listed({b_33059, q2_33063, Value(1.0)}), listed({a2_33058, p2_33062, Value((-1.0))}), listed({b_33059, q2_33063, Value(1.0)}), listed({b_33059, q2_33063, Value((-1.0))})})); t64501.next();) { const Value t64502 = listOf(t64501.now()); Value v_33070 = element(t64502, 0.0); Value m3_33071 = element(t64502, 1.0); Value e_33072 = element(t64502, 2.0);
(void)({ double t64503 = (num(element(m3_33071, 0.0)) * num(e_33072)); double t64504 = (num(element(m3_33071, 1.0)) * num(e_33072)); f3873(v_33070, t64503, t64504, (h4_33064 * (less(e_33072, Value(0.0), 0) ? (-1.0) : 1.0)), c2_33039, V3_32942); });
}
}
} }
return undefined;
}
// function 107692
Value w4007(const Call& c) { (void)c;   const Value ys_33829 = c.fn->held_()[0];  Value y_33840 = c[0]; Value i_33841 = c[1]; 
return Value((!truthy(i_33841) || ((num(y_33840) - num(element(ys_33829, (num(i_33841) - 1.0)))) > 1.6)));
}
// function 107692
Value w4011(const Call& c) { (void)c;   const Value w_33827 = c.fn->held_()[0];  Value v_33847 = c[0]; 
return Value(less(v_33847, Value((num(w_33827) * 1.1)), 1));
}
// street7 108180
Value f4085(Value sc_34283, Value i_34284, Value out10_34285, Value W8_34286, Value off3_34287, Value ground5_34288, Value drawn2_34289) { 
Value f3_34290 = get(i_34284, NM(381), SITE(41258)); Value sg_34291 = get(i_34284, NM(84), SITE(41259)); Value M7_34292 = ({ Value t66727 = get(i_34284, NM(83), SITE(41260)); add(t66727, Value((num(W8_34286) / 2.0))); }); Value cols_34293 = construct(global(NM(396), SITE(41261)), nullptr, uint32_t(0)); Value at14_34295 = Value(function(w4087, "at14", 2, {off3_34287, sg_34291, cols_34293, sc_34283, M7_34292, out10_34285}, 2));
(void)f4066(f3_34290);
Value lots_34297 = construct(global(NM(396), SITE(41262)), nullptr, uint32_t(0)); Value mid5_34299 = construct(global(NM(396), SITE(41263)), nullptr, uint32_t(0));
for (Walk t66728(get(f3_34290, NM(183), SITE(41264))); t66728.next();) { Value s2_34317 = t66728.now();
if (!truthy(get(s2_34317, NM(1290), SITE(41265)))) {
{
Value e_34318 = ({ const Value t66729 = mid5_34299; ({ const Value t66730[] = {get(s2_34317, NM(1730), SITE(41266))}; invoke(t66729, NM(176), SITE(41267), t66730, uint32_t(1)); }); });
if (!truthy(e_34318)) {
(void)({ const Value t66731 = mid5_34299; ({ const Value t66732[] = {get(s2_34317, NM(1730), SITE(41268)), listed({get(s2_34317, NM(222), SITE(41269)), get(s2_34317, NM(223), SITE(41270))})}; invoke(t66731, NM(179), SITE(41271), t66732, uint32_t(2)); }); });
} else {
{
(void)({ const double t66734 = ({ Value t66733 = element(e_34318, 0.0); Jmin(num(t66733), num(get(s2_34317, NM(222), SITE(41272)))); }); put(e_34318, Value(0.0), Value(t66734)); t66734; });
(void)({ const double t66736 = ({ Value t66735 = element(e_34318, 1.0); Jmax(num(t66735), num(get(s2_34317, NM(223), SITE(41273)))); }); put(e_34318, Value(1.0), Value(t66736)); t66736; });
}
}
}
}
}

Value p0_34302 = f4086(Value(0.0), cols_34293, sc_34283, M7_34292, sg_34291, out10_34285); Value side7_34303 = listed({get(p0_34302, NM(128), SITE(41274)), get(p0_34302, NM(115), SITE(41275))});
return made(SHAPE(604), {Value(std::fabs(num(({ const Value t66737[] = {p0_34302}; call(off3_34287, undefined, t66737, uint32_t(1)); })))), listed({Value(((-num(W8_34286)) / 2.0)), Value((num(W8_34286) / 2.0))}), side7_34303, listed({Value(0.0), Value(0.0)}), listed({Value(({ double t66738 = (-num(sg_34291)); (t66738 * num(get(p0_34302, NM(115), SITE(41276)))); })), Value((num(sg_34291) * num(get(p0_34302, NM(128), SITE(41277)))))}), listed({Value((num(sg_34291) * num(get(p0_34302, NM(128), SITE(41278))))), Value((num(sg_34291) * num(get(p0_34302, NM(115), SITE(41279)))))}), Value(function(w4092, "body", 1, {at14_34295, out10_34285, sg_34291, lots_34297, drawn2_34289, ground5_34288, off3_34287, M7_34292, cols_34293, sc_34283}, 2)), at14_34295, Value(function(w4094, "sheet", 2, {at14_34295, out10_34285, off3_34287, sg_34291, cols_34293, sc_34283, M7_34292, lots_34297, drawn2_34289, ground5_34288}, 2))});
}
// wall2 109718
Value f4205(Value A3_35056) { 
Value H6_35057 = get(A3_35056, NM(1750), SITE(42190)); Value p_35058 = get(A3_35056, NM(1752), SITE(42191)); Value e_35059 = get(A3_35056, NM(805), SITE(42192));
if ((!truthy(({ Value t68222; t68222 = ({ const Value t68223 = H6_35057; if (t68223.none()) goto L68221; get(t68223, NM(115), SITE(42193)); }); L68221: t68222; })) || !truthy(p_35058))) {
return undefined;
}
(void)({ const Value t68224 = get(A3_35056, NM(312), SITE(42194)); ({ const Value t68225[] = {TX(2491), listed({Value(({ Value t68226 = get(p_35058, NM(7), SITE(42195)); (num(t68226) - num(element(e_35059, 0.0))); })), Value(({ Value t68227 = get(p_35058, NM(8), SITE(42196)); (num(t68227) - num(element(e_35059, 1.0))); })), Value(({ Value t68228 = get(p_35058, NM(108), SITE(42197)); (num(t68228) - num(element(e_35059, 2.0))); }))})}; invoke(t68224, NM(179), SITE(42198), t68225, uint32_t(2)); }); });
(void)({ const Value t68229 = get(A3_35056, NM(312), SITE(42199)); ({ const Value t68230[] = {TX(1763), get(H6_35057, NM(181), SITE(42200)), Value((num(get(H6_35057, NM(115), SITE(42201))) * 6.0))}; invoke(t68229, NM(790), SITE(42202), t68230, uint32_t(3)); }); });
return undefined;
}
Value w4205(const Call& c) { (void)c;  return Value(f4205(c[0])); }
// function 109806
Value w4218(const Call& c) { (void)c;   const Value H6_35139 = c.fn->held_()[0]; const double o0_35141 = num(c.fn->held_()[1]); const Value A3_35135 = c.fn->held_()[2]; const Value m3_35137 = c.fn->held_()[3]; const Value e_35140 = c.fn->held_()[4];  Value q2_35147 = c[0]; Value i_35148 = c[1]; 
(void)({ const Value t68390 = H6_35139; ({ Arr* t68391 = array(3); spread(t68391, ({ const Value t68392 = q2_35147; ({ const Value t68393[] = {Value(function(w4219, "", 1, {i_35148, Value(o0_35141), A3_35135, m3_35137, e_35140}, 2))}; invoke(t68392, NM(16), SITE(42341), t68393, uint32_t(1)); }); })); t68391->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t68391->push(Value(3.0)); const Value t68391r = invoke(t68390, NM(1626), SITE(42342), t68391->a, uint32_t(t68391->n)); keep(t68391); t68391r; }); });
(void)({ const Value t68394 = H6_35139; ({ Arr* t68395 = array(3); spread(t68395, ({ const Value t68396 = q2_35147; ({ const Value t68397[] = {Value(function(w4220, "", 1, {Value(o0_35141), i_35148, A3_35135, m3_35137, e_35140}, 2))}; invoke(t68396, NM(16), SITE(42343), t68397, uint32_t(1)); }); })); t68395->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t68395->push(Value(3.0)); const Value t68395r = invoke(t68394, NM(1626), SITE(42344), t68395->a, uint32_t(t68395->n)); keep(t68395); t68395r; }); });
return undefined;
}
// ok2 110152
Value f4268(double X_35452, Value q2_35443, Value out10_35442) { Globals& G = *now_; 
return ({ const bool t68897 = (less(Value(X_35452), get(q2_35443, NM(95), SITE(42702)), 1) && less(Value(X_35452), get(q2_35443, NM(96), SITE(42703)), 0)); !t68897 ? Value(t68897) : ({ const Value t68896[] = {get(out10_35442, NM(74), SITE(42704)), Value(X_35452), Value(14.0)}; call(G.clear_313, undefined, t68896, uint32_t(3)); }); });
}
// function 110280
Value w4303(const Call& c) { Globals& G = *now_; (void)c;   const Value far7_35629 = c.fn->held_()[0];  Value v_35643 = c[0]; Value e_35644 = c[1]; 
return ({ const Value t69141[] = {v_35643, element(far7_35629, e_35644), Value(0.7)}; call(G.mix3_223, undefined, t69141, uint32_t(3)); });
}
// function 113325
Value w4428(const Call& c) { (void)c;     Value p_36385 = c[0]; Value q2_36386 = c[1]; 
return Value((num(p_36385) - num(q2_36386)));
}
// function 113538
Value w4483(const Call& c) { (void)c;     Value p_36599 = c[0]; 
return p_36599;
}
// function 113804
Value w4536(const Call& c) { (void)c;   const Value liftH_36144 = c.fn->held_()[0]; const double d_37014 = num(c.fn->held_()[1]);  Value x_37015 = c[0]; 
return ({ const Value t71111[] = {x_37015, Value((d_37014 + 14.0))}; call(liftH_36144, undefined, t71111, uint32_t(2)); });
}
// function 116172
Value w4592(const Call& c) { (void)c;     Value v_37239 = c[0]; 
return Value((num(v_37239) * 0.45));
}
// run9 118920
Value f4624(double i_37411, Value side7_37412, Value shut3_37402, Value p_37401, Value n3_37403) { 
Value a2_37413 = f4622((i_37411 - 1.0), shut3_37402, p_37401, n3_37403); Value b_37414 = f4622(i_37411, shut3_37402, p_37401, n3_37403); Value c2_37415 = f4622((i_37411 + 1.0), shut3_37402, p_37401, n3_37403);
if (truthy(({ const Value t72327 = ({ const Value t72326 = get(b_37414, NM(1307), SITE(44437)); truthy(t72326) ? t72326 : Value(!truthy(a2_37413)); }); truthy(t72327) ? t72327 : Value(!truthy(c2_37415)); }))) {
return null;
}
double u_37416 = f4623(a2_37413, b_37414); double v_37417 = f4623(b_37414, c2_37415); double x_37418 = (({ Value t72328 = get(c2_37415, NM(7), SITE(44438)); (num(t72328) - num(get(a2_37413, NM(7), SITE(44439)))); }) / (u_37416 + v_37417)); double y_37419 = (({ Value t72329 = get(c2_37415, NM(8), SITE(44440)); (num(t72329) - num(get(a2_37413, NM(8), SITE(44441)))); }) / (u_37416 + v_37417));
return listed({Value(x_37418), Value(y_37419)});
}
// bone 138047
Value f4708(Value ax2_37978, Value ay2_37979, Value bx2_37980, Value by3_37981, Value l1_37982, Value l2_37983, Value side7_37984) { Globals& G = *now_; 
double dx_37985 = (num(bx2_37980) - num(ax2_37978)); double dy_37986 = (num(by3_37981) - num(ay2_37979)); double d_37987 = ({ double t73336 = dx_37985; Jhypot(t73336, dy_37986); });
double top2_37988 = (num(add(l1_37982, l2_37983)) - 0.003);
if ((d_37987 > top2_37988)) {
{
double f3_37991 = (top2_37988 / d_37987);
(void)(dx_37985 = (dx_37985 * f3_37991));
(void)(dy_37986 = (dy_37986 * f3_37991));
(void)(d_37987 = top2_37988);
}
}
if ((d_37987 < 0.08)) {
{
(void)(d_37987 = 0.08);
(void)(dy_37986 = (-d_37987));
(void)(dx_37985 = 0.0);
}
}
double a2_37989 = ({ double t73340 = ({ double t73339 = ({ double t73337 = (num(l1_37982) * num(l1_37982)); (t73337 - (num(l2_37983) * num(l2_37983))); }); (t73339 + ({ double t73338 = d_37987; (t73338 * d_37987); })); }); (t73340 / (2.0 * d_37987)); }); double h4_37990 = (std::sqrt(Jmax(0.0, ((num(l1_37982) * num(l1_37982)) - (a2_37989 * a2_37989)))) * num(side7_37984));
(void)({ Value t73344 = G.J3_4251; ({ const Value t73343 = add(ax2_37978, Value(({ double t73342 = ({ double t73341 = (dx_37985 * a2_37989); (t73341 - (dy_37986 * h4_37990)); }); (t73342 / d_37987); }))); put(t73344, Value(0.0), t73343); t73343; }); });
(void)({ Value t73348 = G.J3_4251; ({ const Value t73347 = add(ay2_37979, Value(({ double t73346 = ({ double t73345 = (dy_37986 * a2_37989); (t73345 + (dx_37985 * h4_37990)); }); (t73346 / d_37987); }))); put(t73348, Value(1.0), t73347); t73347; }); });
(void)({ Value t73350 = G.J3_4251; ({ const Value t73349 = add(ax2_37978, Value(dx_37985)); put(t73350, Value(2.0), t73349); t73349; }); });
(void)({ Value t73352 = G.J3_4251; ({ const Value t73351 = add(ay2_37979, Value(dy_37986)); put(t73352, Value(3.0), t73351); t73351; }); });
return undefined;
}
Value w4708(const Call& c) { (void)c;  return Value(f4708(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// programme 145954
Value f4784(Value songs_38461, Value lines4_38462, Value rnd5_38463) { Globals& G = *now_; if (missing(rnd5_38463)) rnd5_38463 = get(global(NM(14), SITE(45754)), NM(1270), SITE(45755)); 

Value l_38465 = null;
{ double i_38480 = 0.0;
for (; ((i_38480 < 200.0) && !truthy(l_38465)); (i_38480 = (i_38480 + 1.0))) {
(void)(l_38465 = f4785(songs_38461, rnd5_38463));
} }
(void)({ Value t74364 = l_38465; if (t74364.none()) { t74364 = ({ const Value t74365[] = {songs_38461, rnd5_38463}; call(G.mix15_4446, undefined, t74365, uint32_t(2)); }); l_38465 = t74364; } t74364; });
if (!truthy(lengthOf(lines4_38462, SITE(45756)))) {
return l_38465;
}
Value blocks3_38466 = Value(array());
{ Box* n3_38481 = box(lengthOf(l_38465, SITE(45757)));
for (bool t74366 = false;; t74366 = true) { if (t74366) { n3_38481 = box(n3_38481->v);  } if (!less(n3_38481->v, Value(0.0), 1)) break;
{
Value g_38482 = ({ const Value t74367 = listed({Value(3.0), Value(4.0)}); ({ const Value t74368[] = {Value(function(w4789, "", 1, {Value(reinterpret_cast<uint64_t>(n3_38481), 0)}, 2))}; invoke(t74367, NM(52), SITE(45758), t74368, uint32_t(1)); }); }); Value k_38483 = (truthy(lengthOf(g_38482, SITE(45760))) ? element(g_38482, double(i32(({ Value t74369 = call(rnd5_38463, undefined, nullptr, uint32_t(0)); (num(t74369) * num(lengthOf(g_38482, SITE(45759)))); })) | i32(0.0))) : n3_38481->v);
(void)({ const Value t74370 = blocks3_38466; ({ const Value t74371[] = {({ const Value t74372 = l_38465; ({ const Value t74373[] = {Value(0.0), k_38483}; invoke(t74372, NM(318), SITE(45761), t74373, uint32_t(2)); }); })}; invoke(t74370, NM(2), SITE(45762), t74371, uint32_t(1)); }); });
(void)(n3_38481->v = Value((num(n3_38481->v) - num(k_38483))));
}
} }
double far7_38467 = Jmin(3.0, (num(lengthOf(lines4_38462, SITE(45763))) - 1.0)); Value said_38468 = Value(array());
{ double i_38485 = 0.0;
for (; ({ double t74375 = i_38485; less(Value(t74375), lengthOf(blocks3_38466, SITE(45764)), 0); }); (i_38485 = (i_38485 + 1.0))) {
{
Value near13_38486 = ({ Arr* t74376 = array(2); spread(t74376, ({ const Value t74377 = said_38468; ({ const Value t74378[] = {Value((-far7_38467))}; invoke(t74377, NM(211), SITE(45765), t74378, uint32_t(1)); }); })); spread(t74376, (({ double t74382 = (i_38485 + far7_38467); less(Value(t74382), lengthOf(blocks3_38466, SITE(45768)), 3); }) ? ({ const Value t74379 = said_38468; ({ const Value t74380[] = {Value(0.0), Value((({ double t74381 = (i_38485 + far7_38467); (t74381 - num(lengthOf(blocks3_38466, SITE(45766)))); }) + 1.0))}; invoke(t74379, NM(211), SITE(45767), t74380, uint32_t(2)); }); }) : Value(array()))); Value{t74376}; }); Value f3_38488 = ({ const Value t74386 = ({ const Value t74384 = ({ const Value t74383[] = {lines4_38462, rnd5_38463}; call(G.mix15_4446, undefined, t74383, uint32_t(2)); }); ({ const Value t74385[] = {Value(function(w4792, "", 1, {Value(far7_38467), near13_38486}, 2))}; invoke(t74384, NM(52), SITE(45769), t74385, uint32_t(1)); }); }); ({ const Value t74387[] = {Value(function(w4793, "", 2, {said_38468}, 2))}; invoke(t74386, NM(67), SITE(45770), t74387, uint32_t(1)); }); });
(void)({ const Value t74388 = said_38468; ({ const Value t74389[] = {({ const Value t74391 = element(f3_38488, 0.0); !t74391.none() ? t74391 : element(lines4_38462, ({ double t74390 = i_38485; Jmod(t74390, num(lengthOf(lines4_38462, SITE(45771)))); })); })}; invoke(t74388, NM(2), SITE(45772), t74389, uint32_t(1)); }); });
}
} }
return ({ const Value t74392 = blocks3_38466; ({ const Value t74393[] = {Value(function(w4794, "", 2, {said_38468}, 2))}; invoke(t74392, NM(472), SITE(45773), t74393, uint32_t(1)); }); });
}
// over21 151321
Value f4820(Value s2_38690, Value k_38691) { 
(void)({ const Value t74692 = ({ const Value t74691 = get(s2_38690, NM(1926), SITE(46101)); Value t74690 = get(t74691, NM(1932), SITE(46099)); if (!truthy(t74690)) { t74690 = Value(array()); set(t74691, NM(1932), t74690, SITE(46100)); } t74690; }); ({ const Value t74693[] = {k_38691}; invoke(t74692, NM(2), SITE(46102), t74693, uint32_t(1)); }); });
(void)({ const Value t74694 = null; set(get(s2_38690, NM(1926), SITE(46103)), NM(1929), t74694, SITE(46104)); t74694; });
return undefined;
}
// function 151073
Value w4877(const Call& c) { (void)c;   Box* bodily_38625 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* FAULTS2_38567 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_38849 = c[0]; 
return Value(!f4875(x_38849, FAULTS2_38567));
}
// function 152753
Value w4971(const Call& c) { (void)c;     Value c2_39129 = c[0]; 
return listed({get(c2_39129, NM(110), SITE(47281)), made(SHAPE(747), {get(get(c2_39129, NM(1169), SITE(47282)), NM(64), SITE(47283)), ({ const Value t75878 = get(c2_39129, NM(1337), SITE(47284)); ({ const Value t75879[] = {Value(function(w4972, "", 1, {}, 2))}; invoke(t75878, NM(16), SITE(47285), t75879, uint32_t(1)); }); }), ({ const Value t75880 = get(c2_39129, NM(1337), SITE(47286)); ({ const Value t75881[] = {Value(function(w4973, "", 1, {}, 2))}; invoke(t75880, NM(16), SITE(47287), t75881, uint32_t(1)); }); }), get(get(c2_39129, NM(1169), SITE(47288)), NM(2021), SITE(47289)), ({ const Value t75882 = get(c2_39129, NM(1337), SITE(47290)); ({ const Value t75883[] = {Value(function(w4974, "", 1, {}, 2))}; invoke(t75882, NM(16), SITE(47291), t75883, uint32_t(1)); }); }), get(c2_39129, NM(982), SITE(47292)), get(get(c2_39129, NM(1169), SITE(47293)), NM(521), SITE(47294)), Value(!!truthy(get(get(c2_39129, NM(1169), SITE(47295)), NM(2022), SITE(47296))))})});
}
// function 155410
Value w5154(const Call& c) { (void)c;   const Value c2_39831 = c.fn->held_()[0];  Value x_39833 = c[0]; 
return Value(!equal(x_39833, c2_39831));
}
// function 155441
Value w5157(const Call& c) { Globals& G = *now_; (void)c;     Value p_39841 = c[0]; 
return (equal(get(p_39841, NM(929), SITE(49945)), Value(1.0)) ? glue({get(({ Value t78617 = G.CLASSES_4651; element(t78617, get(p_39841, NM(2058), SITE(49937))); }), NM(64), SITE(49938)), TX(3590), get(p_39841, NM(2031), SITE(49939)), TX(3591)}) : glue({({ const Value t78618[] = {({ const Value t78619[] = {get(p_39841, NM(929), SITE(49940))}; call(G.nth_4836, undefined, t78619, uint32_t(1)); })}; call(G.cap3_4678, undefined, t78618, uint32_t(1)); }), TX(3474), get(({ Value t78620 = G.CLASSES_4651; element(t78620, get(p_39841, NM(2058), SITE(49941))); }), NM(64), SITE(49942)), TX(3592), get(p_39841, NM(2031), SITE(49943)), TX(3593), get(p_39841, NM(457), SITE(49944)), TX(3594)}));
}
// function 156708
Value w5276(const Call& c) { Globals& G = *now_; (void)c;     Value p3_40204 = c[0]; 
return ({ const Value t79659[] = {p3_40204, Value(5.0)}; call(G.lying_1505, undefined, t79659, uint32_t(2)); });
}
// function 156712
Value w5280(const Call& c) { (void)c;   const Value s2_40132 = c.fn->held_()[0];  Value p2_40208 = c[0]; 
return ({ const Value t79665 = p2_40208; ({ const Value t79666[] = {Value(0.04), Value(0.0), Value(function(w5281, "", 1, {s2_40132}, 2))}; invoke(t79665, NM(431), SITE(50718), t79666, uint32_t(3)); }); });
}
// view 158533
Value w5432(const Call& c) { (void)c;   const Value near13_40762 = c.fn->held_()[0]; const Value all6_40763 = c.fn->held_()[1];  Value t_40764 = c[0]; 
return (less(t_40764, Value(8.7), 0) ? near13_40762 : all6_40763);
}
// function 158923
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
// function 161275
Value w5713(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41598 = c.fn->held_()[0]; const Value up6_41604 = c.fn->held_()[1]; const double s2_41600 = num(c.fn->held_()[2]);  Value p2_41615 = c[0]; 
return ({ const Value t83141[] = {p2_41615, t_41598, up6_41604, Value((s2_41600 > 3.7))}; call(G.loader_5102, undefined, t83141, uint32_t(4)); });
}
// at 161895
Value w5841(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_42119 = c.fn->held_()[0]; const bool mix__42123 = truthy(c.fn->held_()[1]); const double mx_42122 = num(c.fn->held_()[2]); const Value d_42121 = c.fn->held_()[3]; const Value G16_42120 = c.fn->held_()[4];  Value t_42124 = c[0]; 
Value m3_42125 = ({ Value t84073 = get(c2_42119, NM(909), SITE(53275)); Value t84074 = ((mix__42123 && equal(get(c2_42119, NM(909), SITE(53276)), TX(2886))) ? listed({listed({Value(0.0), Value((mx_42122 + (num(d_42121) * 0.25))), TX(61), made(SHAPE(104), {TX(93)})})}) : listed({listed({Value(0.0), Value(mx_42122), TX(4364), made(SHAPE(104), {(mix__42123 ? TX(1126) : TX(4530))})}), listed({Value(2.2), Value(mx_42122), (mix__42123 ? TX(1110) : TX(988))}), listed({Value(3.1), Value(mx_42122), TX(4082)})})); f5322(t_42124, t84073, t84074, made(SHAPE(183), {Value((-num(d_42121)))})); });
if (equal(get(m3_42125, NM(113), SITE(53277)), TX(4364))) {
(void)({ double t84075 = (mx_42122 - (num(d_42121) * 0.5)); f5323(m3_42125, Value(t84075), get(G16_42120, NM(2181), SITE(53278)), undefined); });
}
if (equal(get(m3_42125, NM(57), SITE(53279)), TX(93))) {
{
(void)f5323(m3_42125, Value((mx_42122 - (num(d_42121) * 0.02))), Value(1.18), undefined);
}
}
return made(SHAPE(986), {made(SHAPE(987), {Value(({ Value t84078 = ({ const Value t84076[] = {t_42124, Value(0.06), Value(0.4)}; call(G.S21_5146, undefined, t84076, uint32_t(3)); }); (num(t84078) * (1.0 - num(({ const Value t84077[] = {t_42124, Value(3.3), Value(3.65)}; call(G.S21_5146, undefined, t84077, uint32_t(3)); })))); })), Value((mix__42123 ? (0.009 * std::sin((num(t_42124) * 74.0))) : 0.0)), Value(false)}), listed({m3_42125}), (((equal(get(c2_42119, NM(909), SITE(53280)), TX(2886)) && equal(get(G16_42120, NM(56), SITE(53281)), TX(2525))) && !truthy(get(G16_42120, NM(555), SITE(53282)))) ? listed({Value(function(w5842, "", 1, {}, 2))}) : Value(array())), ((mix__42123 && equal(get(c2_42119, NM(909), SITE(53285)), TX(2886))) ? listed({Value((mx_42122 + (num(d_42121) * 0.02))), Value(1.14), get(G16_42120, NM(1916), SITE(53283)), get(G16_42120, NM(2181), SITE(53284))}) : null)});
}
// over 170388
Value w6004(const Call& c) { (void)c;   const double held5_42841 = num(c.fn->held_()[0]);  Value p_42851 = c[0]; 
return ({ const Value t85470 = p_42851; ({ const Value t85471[] = {Value((truthy(held5_42841) ? 5.5 : 4.9)), Value(0.7), Value(1.6), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.35), Value(0.7)}; invoke(t85470, NM(314), SITE(54337), t85471, uint32_t(6)); }); });
}
// function 174148
Value w6059(const Call& c) { Globals& G = *now_; (void)c;     Value k_43037 = c[0]; 
return listed({k_43037, element(get(G.S36_5584, NM(2327), SITE(55135)), k_43037)});
}
// function 319
Value w6146(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t87652 = self; invoke(t87652, NM(2461), SITE(56747), nullptr, uint32_t(0)); });
}
// function 926
Value w6230(const Call& c) { Globals& G = *now_; (void)c;   const double base10_43593 = num(c.fn->held_()[0]); const Value w_43588 = c.fn->held_()[1]; const bool two7_43590 = truthy(c.fn->held_()[2]); const Value h4_43589 = c.fn->held_()[3];  Value q2_43601 = c[0]; 
(void)({ const Value t88449 = get(G.C_30, NM(48), SITE(57506)); set(q2_43601, NM(25), t88449, SITE(57507)); t88449; });
(void)({ const Value t88450 = q2_43601; ({ const Value t88451[] = {Value(0.0), Value(base10_43593), w_43588, Value(1.0)}; invoke(t88450, NM(44), SITE(57508), t88451, uint32_t(4)); }); });
Value marks5_43602 = (two7_43590 ? listed({listed({Value(0.0), TX(2724)}), listed({Value(0.5), TX(5114)}), listed({Value(1.0), TX(2724)})}) : listed({listed({Value(0.0), TX(2)}), listed({Value(0.25), TX(2)}), listed({Value(0.5), TX(2)}), listed({Value(0.75), TX(2)})}));
if (!two7_43590) {
(void)({ const Value t88452 = listed({TX(5115), TX(5116), TX(2669), TX(3931)}); ({ const Value t88453[] = {Value(function(w6231, "", 2, {q2_43601, w_43588, h4_43589}, 2))}; invoke(t88452, NM(21), SITE(57509), t88453, uint32_t(1)); }); });
}
for (Walk t88454(marks5_43602); t88454.next();) { const Value t88455 = listOf(t88454.now()); Value f3_43605 = element(t88455, 0.0); Value n4_43606 = element(t88455, 1.0);
{
(void)({ const Value t88456 = TX(1485); set(q2_43601, NM(25), t88456, SITE(57510)); t88456; });
if (truthy(({ const Value t88457 = f3_43605; !truthy(t88457) ? t88457 : Value(less(f3_43605, Value(1.0), 0)); }))) {
(void)({ const Value t88458 = q2_43601; ({ const Value t88459[] = {Value((num(w_43588) * num(f3_43605))), Value(0.0), Value(1.0), Value(base10_43593)}; invoke(t88458, NM(44), SITE(57511), t88459, uint32_t(4)); }); });
}
(void)({ const Value t88460[] = {q2_43601, n4_43606, ({ const Value t88461[] = {Value(({ double t88462 = (num(f3_43605) * num(w_43588)); (t88462 + (truthy(f3_43605) ? 0.0 : 0.0)); })), Value(0.0), w_43588}; call(G.clamp_34, undefined, t88461, uint32_t(3)); }), Value((num(h4_43589) - 5.0)), Value(11.0), get(G.C_30, NM(250), SITE(57512)), (equal(f3_43605, Value(0.0)) ? TX(12) : (equal(f3_43605, Value(1.0)) ? TX(9) : TX(11)))}; call(G.label_52, undefined, t88460, uint32_t(7)); });
}
}
return undefined;
}
// function 1136
Value w6268(const Call& c) { (void)c;   const Value l2_43787 = c.fn->held_()[0]; const double H6_43770 = num(c.fn->held_()[1]); const Value clk2_43698 = c.fn->held_()[2]; const Value mix40_43699 = c.fn->held_()[3]; const Value a0_43754 = c.fn->held_()[4]; const Value a1_43755 = c.fn->held_()[5]; const double n3_43769 = num(c.fn->held_()[6]); const Value x_43750 = c.fn->held_()[7]; const Value r_43752 = c.fn->held_()[8]; const Value q2_43760 = c.fn->held_()[9]; const Value y_43751 = c.fn->held_()[10]; const Value st4_43759 = c.fn->held_()[11]; const Value fit3_43764 = c.fn->held_()[12];  Value i_43788 = c[0]; Value k_43789 = c[1]; 
if (!truthy(k_43789)) {
return Value(true);
}
const Value t88703 = listOf(f6265(i_43788, clk2_43698, mix40_43699, a0_43754, a1_43755, n3_43769, x_43750, r_43752, q2_43760, y_43751)); Value a2_43790 = element(t88703, 0.0); Value b_43791 = element(t88703, 1.0); const Value t88704 = listOf(f6265(element(l2_43787, (num(k_43789) - 1.0)), clk2_43698, mix40_43699, a0_43754, a1_43755, n3_43769, x_43750, r_43752, q2_43760, y_43751)); Value c2_43792 = element(t88704, 0.0); Value d_43793 = element(t88704, 1.0);
return Value((({ double t88706 = std::fabs((num(a2_43790) - num(c2_43792))); (t88706 > ((({ double t88705 = f6264(Value(toStr(Value((num(i_43788) * 10.0)))), st4_43759, r_43752, fit3_43764, H6_43770); (t88705 + f6264(Value(toStr(Value((num(element(l2_43787, (num(k_43789) - 1.0))) * 10.0)))), st4_43759, r_43752, fit3_43764, H6_43770)); }) / 2.0) + (0.22 * H6_43770))); }) || (std::fabs((num(b_43791) - num(d_43793))) > (1.16 * H6_43770))));
}
// function 1232
Value w6278(const Call& c) { (void)c;   const Value p_43840 = c.fn->held_()[0]; const Value clamp52_43700 = c.fn->held_()[1];  const Value t88854 = listOf(c[0]); Value n3_43847 = element(t88854, 0.0); Value s2_43848 = element(t88854, 1.0); Value f3_43849 = element(t88854, 2.0); Value c2_43850 = element(t88854, 3.0); Value i_43851 = c[1]; 
double y_43852 = ((-53.0) + (num(i_43851) * 21.5));
(void)({ const Value t88855 = p_43840; ({ const Value t88856[] = {n3_43847, Value(60.0), Value(y_43852), Value(8.0), TX(5211), made(SHAPE(1118), {TX(12), Value(40.0), Value(1.0)})}; invoke(t88855, NM(37), SITE(57814), t88856, uint32_t(6)); }); });
(void)({ const Value t88857 = p_43840; ({ const Value t88858[] = {s2_43848, Value(138.0), Value(y_43852), Value(9.6), TX(5212), made(SHAPE(1119), {TX(9), Value(700.0), Value(34.0), Value(1.0)})}; invoke(t88857, NM(37), SITE(57815), t88858, uint32_t(6)); }); });
(void)({ const Value t88859 = p_43840; ({ const Value t88860[] = {Value(60.0), Value((y_43852 + 6.0)), Value(78.0), Value(6.0), TX(5213)}; invoke(t88859, NM(214), SITE(57816), t88860, uint32_t(5)); }); });
(void)({ const Value t88861 = p_43840; ({ const Value t88862[] = {Value(60.0), Value((y_43852 + 6.0)), Value((78.0 * num(({ const Value t88863[] = {f3_43849}; call(clamp52_43700, undefined, t88863, uint32_t(1)); })))), Value(6.0), c2_43850}; invoke(t88861, NM(214), SITE(57817), t88862, uint32_t(5)); }); });
return undefined;
}
// back 2032
Value w6335(const Call& c) { (void)c;   const Value DIN3_43711 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1];  Value p_44238 = c[0]; Value S37_44239 = c[1]; Value D9_44240 = c[2]; 
Value W8_44241 = TX(5486); Value x_44242 = get(p_44238, NM(7), SITE(58465));
(void)({ const Value t89978 = p_44238; ({ const Value t89979[] = {row({-138.0, -6.0, -134.0, -52.0, -60.0, -58.0, -28.0, -92.0, 38.0, -100.0, 112.0, -86.0, 142.0, -20.0, 142.0, 40.0, 118.0, 86.0, 38.0, 100.0, -40.0, 86.0, -70.0, 40.0, -130.0, 36.0}), row({16.0, 24.0, 10.0, 30.0, 60.0, 50.0, 60.0, 50.0, 50.0, 60.0, 50.0, 14.0, 24.0}), ({ const Value t89980 = p_44238; ({ const Value t89981[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5364), TX(5475), TX(5487)}; invoke(t89980, NM(1062), SITE(58466), t89981, uint32_t(7)); }); }), TX(5488), Value(1.3)}; invoke(t89978, NM(278), SITE(58467), t89979, uint32_t(5)); }); });
(void)({ const Value t89982 = p_44238; ({ const Value t89983[] = {Value(38.0), Value(0.0), Value(95.6), TX(5489)}; invoke(t89982, NM(231), SITE(58468), t89983, uint32_t(4)); }); });
(void)({ const Value t89984 = p_44238; ({ const Value t89985[] = {Value(38.0), Value(0.0), Value(93.6), Value(2.6), ({ const Value t89986 = p_44238; ({ const Value t89987[] = {Value(38.0), Value(0.0), Value(94.0)}; invoke(t89986, NM(1047), SITE(58469), t89987, uint32_t(3)); }); })}; invoke(t89984, NM(47), SITE(58470), t89985, uint32_t(5)); }); });
(void)({ const Value t89988 = p_44238; ({ const Value t89989[] = {Value(38.0), Value(0.0), Value(91.0), TX(5490)}; invoke(t89988, NM(231), SITE(58471), t89989, uint32_t(4)); }); });
(void)({ const Value t89990 = p_44238; ({ const Value t89991[] = {Value(38.0), Value(0.0), Value(56.0), ({ const Value t89992 = p_44238; ({ const Value t89993[] = {Value(38.0), Value((-56.0)), Value(38.0), Value(56.0), TX(5491), TX(5492)}; invoke(t89992, NM(1062), SITE(58472), t89993, uint32_t(6)); }); })}; invoke(t89990, NM(231), SITE(58473), t89991, uint32_t(4)); }); });
(void)({ const Value t89994 = p_44238; ({ const Value t89995[] = {Value(38.0), Value(0.0), Value(56.0), Value(1.2), TX(5493)}; invoke(t89994, NM(47), SITE(58474), t89995, uint32_t(5)); }); });
(void)({ const Value t89996 = p_44238; ({ const Value t89997[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), TX(5494), ({ const Value t89998 = p_44238; ({ const Value t89999[] = {S37_44239, Value(0.0)}; invoke(t89998, NM(1385), SITE(58475), t89999, uint32_t(2)); }); }), ({ const Value t90000 = p_44238; ({ const Value t90001[] = {S37_44239, get(S37_44239, NM(288), SITE(58476))}; invoke(t90000, NM(1385), SITE(58477), t90001, uint32_t(2)); }); })}; invoke(t89996, NM(47), SITE(58478), t89997, uint32_t(7)); }); });
(void)({ const Value t90002 = p_44238; ({ const Value t90003[] = {S37_44239, get(S37_44239, NM(1097), SITE(58479)), get(S37_44239, NM(288), SITE(58480)), Value(84.0), Value(7.0), TX(5495)}; invoke(t90002, NM(901), SITE(58481), t90003, uint32_t(6)); }); });
(void)({ const Value t90004 = p_44238; ({ const Value t90005[] = {S37_44239, Value(88.0), made(SHAPE(1111), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W8_44241, TX(5496), Value(0.0)}), TX(5497)})}; invoke(t90004, NM(2509), SITE(58482), t90005, uint32_t(3)); }); });
(void)({ const Value t90006 = p_44238; ({ const Value t90007[] = {S37_44239, Value(67.6), Value(12.6), W8_44241, made(SHAPE(1112), {({ Obj* t90008 = object(2); copyInto(t90008, DIN3_43711); t90008->put(NM(122), Value(0.15)); Value{t90008}; }), TX(5188)})}; invoke(t90006, NM(2510), SITE(58483), t90007, uint32_t(5)); }); });
(void)({ const Value t90009 = p_44238; ({ const Value t90010[] = {add(TX(5436), get(S37_44239, NM(2511), SITE(58484))), Value(38.0), Value((-41.0)), Value(6.6), TX(5498), made(SHAPE(1115), {Value(60.0)})}; invoke(t90009, NM(596), SITE(58485), t90010, uint32_t(6)); }); });
for (Walk t90011(listed({Value(4.0), Value(72.0)})); t90011.next();) { Value X_44246 = t90011.now();
(void)({ const Value t90012 = p_44238; ({ const Value t90013[] = {Value((num(X_44246) - 15.0)), Value(70.0), Value(30.0), Value(5.0), Value(1.4), TX(5494)}; invoke(t90012, NM(82), SITE(58486), t90013, uint32_t(6)); }); });
}
Value c0_44243 = TX(5499); double w0_44244 = Jmax(1.5, (0.8 / num(get(p_44238, NM(135), SITE(58487)))));
(void)({ const Value t90014 = p_44238; ({ const Value t90015[] = {Value((-3.0)), Value(51.0), Value(9.0), Value(14.0), Value(1.2), TX(2), c0_44243, Value(w0_44244)}; invoke(t90014, NM(82), SITE(58488), t90015, uint32_t(8)); }); });
(void)({ const Value t90016 = p_44238; ({ const Value t90017[] = {c0_44243, Value(w0_44244), Value((-0.6)), Value(55.6), Value(3.6), Value(55.6)}; invoke(t90016, NM(48), SITE(58489), t90017, uint32_t(6)); }); });
(void)({ const Value t90018 = p_44238; ({ const Value t90019[] = {c0_44243, Value(w0_44244), Value((-5.0)), Value(65.6), Value(8.0), Value(65.6)}; invoke(t90018, NM(48), SITE(58490), t90019, uint32_t(6)); }); });
(void)({ const Value t90020 = p_44238; ({ const Value t90021[] = {c0_44243, Value(w0_44244), Value(6.0), Value(58.0), Value(9.4), Value(59.4)}; invoke(t90020, NM(48), SITE(58491), t90021, uint32_t(6)); }); });
(void)({ const Value t90022 = p_44238; ({ const Value t90023[] = {c0_44243, Value(w0_44244), Value(9.4), Value(53.6), Value(9.4), Value(62.6)}; invoke(t90022, NM(48), SITE(58492), t90023, uint32_t(6)); }); });
(void)({ const Value t90024 = p_44238; ({ const Value t90025[] = {Value(70.0), Value(63.4), Value(3.2), c0_44243}; invoke(t90024, NM(231), SITE(58493), t90025, uint32_t(4)); }); });
(void)({ const Value t90026 = p_44238; ({ const Value t90027[] = {c0_44243, Value((w0_44244 * 1.5)), Value(70.0), Value(50.4), Value(70.0), Value(63.0)}; invoke(t90026, NM(48), SITE(58494), t90027, uint32_t(6)); }); });
for (Walk t90028(listed({Value(52.0), Value(55.6), Value(59.2)})); t90028.next();) { Value Y_44247 = t90028.now();
(void)({ const Value t90029 = p_44238; ({ const Value t90030[] = {c0_44243, Value(w0_44244), Value(72.6), Y_44247, Value(76.4), Y_44247}; invoke(t90029, NM(48), SITE(58495), t90030, uint32_t(6)); }); });
}
(void)({ const Value t90031 = p_44238; ({ const Value t90032[] = {Value((-100.0)), Value((-8.0)), Value(36.5), TX(5185)}; invoke(t90031, NM(231), SITE(58496), t90032, uint32_t(4)); }); });
(void)({ const Value t90033 = p_44238; ({ const Value t90034[] = {Value((-100.0)), Value((-8.0)), Value(35.0), Value(1.8), ({ const Value t90035 = p_44238; ({ const Value t90036[] = {Value((-100.0)), Value((-8.0)), Value(35.0)}; invoke(t90035, NM(1047), SITE(58497), t90036, uint32_t(3)); }); })}; invoke(t90033, NM(47), SITE(58498), t90034, uint32_t(5)); }); });
(void)({ const Value t90037 = p_44238; ({ const Value t90038[] = {Value((-100.0)), Value((-8.0)), Value(33.4), TX(5475), TX(5263)}; invoke(t90037, NM(683), SITE(58499), t90038, uint32_t(5)); }); });

(void)({ const Value t90039 = p_44238; ({ const Value t90040[] = {Value((-100.0)), Value((-8.0)), Value(29.0), Value(2.6), TX(5500), f6336(1.4, clk2_43698), f6336(2.0, clk2_43698)}; invoke(t90039, NM(47), SITE(58500), t90040, uint32_t(7)); }); });
{ double i_44249 = 0.0;
for (; (i_44249 <= 15.0); (i_44249 = (i_44249 + 1.0))) {
{
double v_44250 = ((-1.0) + (i_44249 * 0.2)); Value w_44251 = f6336(v_44250, clk2_43698); double c2_44252 = std::cos(num(w_44251)); double s2_44253 = std::sin(num(w_44251)); bool b_44254 = (Jmod(i_44249, 5.0) == 0.0);
(void)({ const Value t90042 = p_44238; ({ const Value t90043[] = {W8_44241, Value((b_44254 ? 1.9 : 0.9)), Value(((-100.0) + (c2_44252 * 31.0))), Value(((-8.0) + (s2_44253 * 31.0))), Value(((-100.0) + (c2_44252 * (b_44254 ? 25.0 : 28.0)))), Value(((-8.0) + (s2_44253 * (b_44254 ? 25.0 : 28.0))))}; invoke(t90042, NM(48), SITE(58501), t90043, uint32_t(6)); }); });
if (b_44254) {
(void)({ const Value t90044 = p_44238; ({ const Value t90045[] = {Value(toStr(Value(std::fabs(Jround(v_44250))))), Value(((-100.0) + (c2_44252 * 18.6))), Value(((-8.0) + (s2_44253 * 18.6))), Value(7.4), W8_44241, DIN3_43711}; invoke(t90044, NM(2508), SITE(58502), t90045, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t90046 = p_44238; ({ const Value t90047[] = {TX(3035), Value((-100.0)), Value(14.0), Value(6.2), TX(5498), made(SHAPE(108), {Value(5.4)})}; invoke(t90046, NM(596), SITE(58503), t90047, uint32_t(6)); }); });
(void)({ x_44242; undefined; });
(void)({ D9_44240; undefined; });
return undefined;
}
// back 2901
Value w6410(const Call& c) { (void)c; Value self = c.self;  const Value figured_43728 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4];  Value p_44790 = c[0]; Value S37_44791 = c[1]; Value D9_44792 = c[2]; 
Value W8_44793 = TX(5703); Value st4_44794 = made(SHAPE(1085), {Value(0.72), Value(0.14), Value(0.9)}); Value x_44795 = get(p_44790, NM(7), SITE(59238));
(void)({ const Value t91332 = p_44790; ({ const Value t91333[] = {row({-170.0, 78.0, -164.0, 6.0, -128.0, -70.0, -60.0, -96.0, 60.0, -96.0, 128.0, -70.0, 164.0, 6.0, 170.0, 78.0, 156.0, 92.0, -156.0, 92.0}), row({14.0, 40.0, 40.0, 40.0, 40.0, 40.0, 40.0, 14.0, 10.0, 10.0}), ({ const Value t91334 = p_44790; ({ const Value t91335[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(5364), TX(1538), TX(5182)}; invoke(t91334, NM(1062), SITE(59239), t91335, uint32_t(7)); }); }), TX(5185), Value(1.4)}; invoke(t91332, NM(278), SITE(59240), t91333, uint32_t(5)); }); });
(void)({ const Value t91336 = p_44790; ({ const Value t91337[] = {row({-160.0, 74.0, -155.0, 8.0, -122.0, -62.0, -58.0, -86.0, 58.0, -86.0, 122.0, -62.0, 155.0, 8.0, 160.0, 74.0, 150.0, 82.0, -150.0, 82.0}), row({10.0, 36.0, 36.0, 36.0, 36.0, 36.0, 36.0, 10.0, 8.0, 8.0}), TX(5325), TX(5158), Value(1.2)}; invoke(t91336, NM(278), SITE(59241), t91337, uint32_t(5)); }); });
for (Walk t91338(listed({Value((-60.0)), Value(60.0)})); t91338.next();) { Value X_44796 = t91338.now();
{
(void)({ const Value t91339 = p_44790; ({ const Value t91340[] = {X_44796, Value(8.0), Value(60.0), TX(245), TX(5163)}; invoke(t91339, NM(683), SITE(59242), t91340, uint32_t(5)); }); });
(void)({ const Value t91341 = p_44790; ({ const Value t91342[] = {X_44796, Value(8.0), Value(61.0), Value(2.2), ({ const Value t91343 = p_44790; ({ const Value t91344[] = {X_44796, Value(8.0), Value(61.0)}; invoke(t91343, NM(1047), SITE(59243), t91344, uint32_t(3)); }); })}; invoke(t91341, NM(47), SITE(59244), t91342, uint32_t(5)); }); });
(void)({ const Value t91345 = p_44790; ({ const Value t91346[] = {X_44796, Value(8.0), Value(59.6), Value(0.7), TX(5158)}; invoke(t91345, NM(47), SITE(59245), t91346, uint32_t(5)); }); });
}
}
(void)({ const Value t91347 = p_44790; ({ const Value t91348[] = {S37_44791, Value(57.0), made(SHAPE(1111), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.8), Value(1.3), Value(0.0)}), listed({W8_44793, W8_44793, W8_44793}), TX(5704)})}; invoke(t91347, NM(2509), SITE(59246), t91348, uint32_t(3)); }); });
(void)({ const Value t91349 = p_44790; ({ const Value t91350[] = {S37_44791, get(S37_44791, NM(1097), SITE(59247)), get(S37_44791, NM(288), SITE(59248)), Value(55.4), Value(3.2), TX(5705)}; invoke(t91349, NM(901), SITE(59249), t91350, uint32_t(6)); }); });
(void)({ const Value t91351 = p_44790; ({ const Value t91352[] = {S37_44791, Value(41.0), Value(11.0), W8_44793, made(SHAPE(1125), {st4_44794})}; invoke(t91351, NM(2510), SITE(59250), t91352, uint32_t(5)); }); });
(void)({ const Value t91353 = p_44790; ({ const Value t91354[] = {add(add(TX(5175), get(S37_44791, NM(2511), SITE(59251))), TX(2674)), Value((-60.0)), Value(47.5), Value(6.4), TX(5174), made(SHAPE(1115), {Value(44.0)})}; invoke(t91353, NM(596), SITE(59252), t91354, uint32_t(6)); }); });
(void)({ const Value t91355 = p_44790; ({ const Value t91356[] = {Value((-68.5)), Value(22.5), Value(17.0), Value(18.0), Value(2.0), TX(5192), TX(5235)}; invoke(t91355, NM(269), SITE(59253), t91356, uint32_t(7)); }); });
(void)({ const Value t91357[] = {p_44790, Value(60.0), Value(8.0), Value(57.0), f6258(D9_44792, TOP13_43720, bodyOf3_43710), made(SHAPE(1136), {Value((-140.0)), Value(140.0), Value(7.6), ({ Obj* t91358 = object(2); copyInto(t91358, st4_44794); t91358->put(NM(4), Value(0.64)); Value{t91358}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.27)})}; call(figured_43728, undefined, t91357, uint32_t(6)); });
(void)({ const Value t91359 = p_44790; ({ const Value t91360[] = {get(U2_43709, NM(115), SITE(59254)), Value(60.0), Value(45.0), Value(6.8), TX(5174)}; invoke(t91359, NM(596), SITE(59255), t91360, uint32_t(5)); }); });
(void)({ const Value t91361 = get(self, NM(1154), SITE(59256)); ({ const Value t91362[] = {Value(function(w6411, "", 2, {clk2_43698, p_44790, W8_44793, st4_44794}, 2))}; invoke(t91361, NM(21), SITE(59257), t91362, uint32_t(1)); }); });
(void)({ const Value t91363 = p_44790; ({ const Value t91364[] = {Value((-7.0)), Value(2.0), Value(14.0), Value(46.0), Value(3.0), TX(5163), TX(5507), Value(0.8)}; invoke(t91363, NM(82), SITE(59258), t91364, uint32_t(8)); }); });
return undefined;
}
// mix 3814
Value w6449(const Call& c) { (void)c;     Value a2_45016 = c[0]; Value b_45017 = c[1]; Value f3_45018 = c[2]; 
return add(a2_45016, Value(((num(b_45017) - num(a2_45016)) * num(f3_45018))));
}
// box 4137
Value w6479(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_45258 = c[0]; Value t_45259 = c[1]; Value w_45260 = c[2]; Value h4_45261 = c[3]; Value r_45262 = c[4]; Value c2_45263 = c[5]; Value e_45264 = c[6]; Value t92213 = c[7]; if (t92213.undef()) t92213 = Value(1.0); Value ew_45265 = t92213; 
Value x_45266 = get(self, NM(7), SITE(59786));
(void)({ const Value t92214 = x_45266; invoke(t92214, NM(159), SITE(59787), nullptr, uint32_t(0)); });
if (truthy(({ const Value t92218 = ({ const Value t92215 = get(self, NM(295), SITE(59788)); !truthy(t92215) ? t92215 : Value(less(w_45260, element(get(self, NM(295), SITE(59789)), 2.0), 0)); }); !truthy(t92218) ? t92218 : ({ const Value t92216 = self; ({ const Value t92217[] = {add(l_45258, Value((num(w_45260) / 2.0))), add(t_45259, Value((num(h4_45261) / 2.0))), Value(0.9)}; invoke(t92216, NM(928), SITE(59790), t92217, uint32_t(3)); }); }); }))) {
return undefined;
}
if (truthy(get(x_45266, NM(1508), SITE(59791)))) { (void)({ const Value t92219 = x_45266; ({ const Value t92220[] = {l_45258, t_45259, w_45260, h4_45261, r_45262}; invoke(t92219, NM(1508), SITE(59792), t92220, uint32_t(5)); }); });
 } else { (void)({ const Value t92221 = x_45266; ({ const Value t92222[] = {l_45258, t_45259, w_45260, h4_45261}; invoke(t92221, NM(214), SITE(59793), t92222, uint32_t(4)); }); });
 }
if (truthy(c2_45263)) {
{
(void)({ const Value t92223 = c2_45263; set(x_45266, NM(25), t92223, SITE(59794)); t92223; });
(void)({ const Value t92224 = x_45266; invoke(t92224, NM(161), SITE(59795), nullptr, uint32_t(0)); });
}
}
if (truthy(e_45264)) {
{
(void)({ const Value t92225 = e_45264; set(x_45266, NM(158), t92225, SITE(59796)); t92225; });
(void)({ const Value t92226 = ew_45265; set(x_45266, NM(162), t92226, SITE(59797)); t92226; });
(void)({ const Value t92227 = x_45266; invoke(t92227, NM(163), SITE(59798), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// screw 4207
Value w6490(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45305 = c[0]; Value py2_45306 = c[1]; Value r_45307 = c[2]; Value t92282 = c[3]; if (t92282.undef()) t92282 = Value(0.6); Value a2_45308 = t92282; 
(void)({ const Value t92283 = self; ({ const Value t92284[] = {px3_45305, py2_45306, r_45307, ({ const Value t92285 = self; ({ const Value t92286[] = {px3_45305, py2_45306, r_45307}; invoke(t92285, NM(1699), SITE(59838), t92286, uint32_t(3)); }); })}; invoke(t92283, NM(231), SITE(59839), t92284, uint32_t(4)); }); });
(void)({ const Value t92287 = self; ({ const Value t92288[] = {TX(5771), Value((num(r_45307) * 0.32)), Value((num(px3_45305) - ((std::cos(num(a2_45308)) * num(r_45307)) * 0.7))), Value((num(py2_45306) - ((std::sin(num(a2_45308)) * num(r_45307)) * 0.7))), add(px3_45305, Value(((std::cos(num(a2_45308)) * num(r_45307)) * 0.7))), add(py2_45306, Value(((std::sin(num(a2_45308)) * num(r_45307)) * 0.7)))}; invoke(t92287, NM(48), SITE(59840), t92288, uint32_t(6)); }); });
return undefined;
}
// live 4571
Value w6546(const Call& c) { Globals& G = *now_; (void)c;     Value p_45581 = c[0]; Value S37_45582 = c[1]; Value D9_45583 = c[2]; Value v_45584 = c[3]; 
Value t_45585 = get(v_45584, NM(122), SITE(60195));
(void)({ const Value t92817 = listed({({ const Value t92813[] = {t_45585}; call(G.oilP_116, undefined, t92813, uint32_t(1)); }), ({ const Value t92814[] = {t_45585}; call(G.oilT_117, undefined, t92814, uint32_t(1)); }), ({ const Value t92815[] = {t_45585}; call(G.water_118, undefined, t92815, uint32_t(1)); }), ({ const Value t92816[] = {t_45585, D9_45583}; call(G.fuel_119, undefined, t92816, uint32_t(2)); })}); ({ const Value t92818[] = {Value(function(w6547, "", 2, {p_45581}, 2))}; invoke(t92817, NM(21), SITE(60196), t92818, uint32_t(1)); }); });
(void)({ const Value t92819 = p_45581; ({ const Value t92820[] = {Value((-40.0)), Value(1.0), ({ const Value t92821 = p_45581; ({ const Value t92822[] = {S37_45582, get(v_45584, NM(0), SITE(60197))}; invoke(t92821, NM(1385), SITE(60198), t92822, uint32_t(2)); }); }), TX(5207), Value(78.0), Value(4.2), TX(5804), Value(0.0)}; invoke(t92819, NM(552), SITE(60199), t92820, uint32_t(8)); }); });
(void)({ const Value t92823 = p_45581; ({ const Value t92824[] = {Value((-40.0)), Value(1.0), Value(11.0), TX(4349)}; invoke(t92823, NM(231), SITE(60200), t92824, uint32_t(4)); }); });
(void)({ const Value t92825 = p_45581; ({ const Value t92826[] = {Value((-40.0)), Value(1.0), Value(11.0), Value(1.0), TX(5805)}; invoke(t92825, NM(47), SITE(60201), t92826, uint32_t(5)); }); });
(void)({ const Value t92827 = p_45581; ({ const Value t92828[] = {get(v_45584, NM(35), SITE(60202)), Value((-68.0)), Value(58.5), Value(20.0), ({ const Value t92829 = v_45584; ({ const Value t92830[] = {TX(5806), TX(5807)}; invoke(t92829, NM(239), SITE(60203), t92830, uint32_t(2)); }); }), ({ Obj* t92831 = object(2); copyInto(t92831, G.DIN_129); t92831->put(NM(2461), Value(21.0)); Value{t92831}; })}; invoke(t92827, NM(2508), SITE(60204), t92828, uint32_t(6)); }); });
(void)({ const Value t92832 = p_45581; ({ const Value t92833[] = {get(v_45584, NM(899), SITE(60205)), Value((-28.0)), Value(53.5), Value(15.5), TX(5806), ({ Obj* t92834 = object(2); copyInto(t92834, G.DIN_129); t92834->put(NM(2461), Value(46.0)); Value{t92834}; })}; invoke(t92832, NM(2508), SITE(60206), t92833, uint32_t(6)); }); });
(void)({ const Value t92835 = p_45581; ({ const Value t92836[] = {get(v_45584, NM(2517), SITE(60207)), Value((-28.0)), Value(68.5), Value(7.5), TX(5808), made(SHAPE(1152), {Value(1.0)})}; invoke(t92835, NM(37), SITE(60208), t92836, uint32_t(6)); }); });
return undefined;
}
// Y 5721
Value w6632(const Call& c) { (void)c;     Value f3_46059 = c[0]; 
return Value((60.0 - (104.0 * num(f3_46059))));
}
// function 5986
Value w6666(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_46190 = c.fn->held_()[0]; const Value p_46185 = c.fn->held_()[1];  Value i_46198 = c[0]; Value f3_46199 = c[1]; 
if (less(f3_46199, b_46190, 2)) {
(void)({ const Value t94966 = self; ({ const Value t94967[] = {p_46185, Value(1.0), f3_46199, TX(6211), Value(14.0)}; invoke(t94966, NM(1602), SITE(61549), t94967, uint32_t(5)); }); });
}
return undefined;
}
// a2 7285
Value f6804(double f3_46842) { Globals& G = *now_; 
return ({ const Value t96491[] = {({ const Value t96492[] = {Value((-140.0)), Value(140.0), ({ const Value t96493[] = {Value(f3_46842)}; call(G.clamp3_150, undefined, t96493, uint32_t(1)); })}; call(G.mix2_151, undefined, t96492, uint32_t(3)); })}; call(G.rad_152, undefined, t96491, uint32_t(1)); });
}
// built 8323
Value w6938(const Call& c) { (void)c;     Value q2_47379 = c[0]; 
if (!truthy(get(q2_47379, NM(115), SITE(64333)))) {
return Value(1.0);
}
double n3_47380 = 0.0;
for (Walk t97954(get(q2_47379, NM(440), SITE(64334))); t97954.next();) { Value i_47381 = t97954.now();
if (!equal(i_47381, ({ 0.0; undefined; }))) {
(n3_47380 = (n3_47380 + 1.0));
}
}
return Value(Jmin(1.0, ({ double t97955 = n3_47380; (t97955 / num(get(q2_47379, NM(115), SITE(64335)))); })));
}
// view 11376
Value w7139(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_48379 = c[0]; Value z_48380 = c[1]; 
if (((({ Value t99703 = get(self, NM(95), SITE(65713)); equal(t99703, ({ 0.0; undefined; })); }) || less(X_48379, get(self, NM(95), SITE(65714)), 0)) || less(X_48379, get(self, NM(96), SITE(65715)), 1))) {
(void)({ const Value t99704 = self; ({ const Value t99705[] = {X_48379, X_48379}; invoke(t99704, NM(74), SITE(65716), t99705, uint32_t(2)); }); });
}
for (Walk t99706(get(self, NM(183), SITE(65717))); t99706.next();) { Value b_48381 = t99706.now();
if ((less(z_48380, get(b_48381, NM(197), SITE(65718)), 0) && ({ double t99708 = std::fabs((num(X_48379) - num(get(b_48381, NM(77), SITE(65719))))); (t99708 < ({ double t99707 = (num(get(b_48381, NM(345), SITE(65720))) * 0.92); (t99707 + (num(z_48380) * 0.42)); })); }))) {
return Value((less(get(b_48381, NM(197), SITE(65721)), Value(2000.0), 1) ? 0.5 : 0.14));
}
}
return Value(1.0);
}
// function 11722
Value w7159(const Call& c) { (void)c;     Value p_48455 = c[0]; Value q2_48456 = c[1]; 
return Value(({ Value t99850 = element(q2_48456, 1.0); (num(t99850) - num(element(p_48455, 1.0))); }));
}
// function 12655
Value w7242(const Call& c) { (void)c;   const double k_48984 = num(c.fn->held_()[0]);  Value e_48990 = c[0]; 
return Value((num(e_48990) * Jmin(1.1, (0.3 + (0.72 * k_48984)))));
}
// poly2 12888
Value f7272(Value l_49124, Value q2_49125, Value line8_49126, Value c2_49099, Value K_49095) { if (missing(line8_49126)) line8_49126 = Value(true); 
(void)({ const Value t101627 = c2_49099; invoke(t101627, NM(159), SITE(66929), nullptr, uint32_t(0)); });
(void)({ const Value t101628 = l_49124; ({ const Value t101629[] = {Value(function(w7273, "", 2, {c2_49099}, 2))}; invoke(t101628, NM(21), SITE(66930), t101629, uint32_t(1)); }); });
(void)({ const Value t101630 = c2_49099; invoke(t101630, NM(164), SITE(66931), nullptr, uint32_t(0)); });
(void)({ const Value t101631 = q2_49125; set(c2_49099, NM(25), t101631, SITE(66932)); t101631; });
(void)({ const Value t101632 = c2_49099; invoke(t101632, NM(161), SITE(66933), nullptr, uint32_t(0)); });
if (truthy(line8_49126)) {
{
(void)({ const Value t101635 = ({ const Value t101633 = K_49095; ({ const Value t101634[] = {get(K_49095, NM(48), SITE(66934)), Value(0.5)}; invoke(t101633, NM(233), SITE(66935), t101634, uint32_t(2)); }); }); set(c2_49099, NM(158), t101635, SITE(66936)); t101635; });
(void)({ const double t101636 = 0.8; set(c2_49099, NM(162), Value(t101636), SITE(66937)); t101636; });
(void)({ const Value t101637 = c2_49099; invoke(t101637, NM(163), SITE(66938), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// oldmarket 13093
Value w7281(const Call& c) { Globals& G = *now_; (void)c;     Value K_49262 = c[0]; Value i_49263 = c[1]; Value T4_49264 = c[2]; 
Value P14_49265 = f126(K_49262, T4_49264, undefined); Value doy_49266 = ({ const Value t101937[] = {K_49262}; call(G.doyOf_402, undefined, t101937, uint32_t(1)); });
double a2_49267 = (-31.0);
{ double e_49271 = 0.0;
for (; (e_49271 < 8.0); (e_49271 = (e_49271 + 1.0))) {
{
double w_49272 = (6.6 + (2.0 * num(({ const Value t101939[] = {get(i_49263, NM(106), SITE(67110)), Value(e_49271), Value(1.0)}; call(G.hash_226, undefined, t101939, uint32_t(3)); }))));
(void)({ double t101944 = a2_49267; double t101945 = (14.0 + (4.5 * num(({ const Value t101940[] = {get(i_49263, NM(106), SITE(67111)), Value(e_49271), Value(2.0)}; call(G.hash_226, undefined, t101940, uint32_t(3)); })))); Value t101946 = ({ Value t101942 = G.TINTS_521; element(t101942, Jmod(num(({ double t101941 = (e_49271 * 4.0); add(Value(t101941), get(i_49263, NM(106), SITE(67112))); })), 9.0)); }); double t101947 = double(i32(num(({ Value t101943 = get(i_49263, NM(106), SITE(67113)); add(t101943, Value((e_49271 * 5.0))); }))) & i32(4095.0)); f224(P14_49265, t101944, w_49272, t101945, t101946, t101947, get(P14_49265, NM(235), SITE(67114))); });
(void)({ const Value t101948 = P14_49265; ({ const Value t101949[] = {Value((a2_49267 + 0.5)), Value(0.1), Value((w_49272 - 1.0)), Value(2.7), ({ const Value t101950 = K_49262; ({ const Value t101951[] = {({ const Value t101952 = K_49262; ({ const Value t101953[] = {({ const Value t101954 = get(K_49262, NM(171), SITE(67115)); ({ const Value t101955[] = {listed({Value(88.0), Value(82.0), Value(76.0)})}; invoke(t101954, NM(267), SITE(67116), t101955, uint32_t(1)); }); }), G.WARM4_394, Value((0.8 * num(({ const Value t101956 = get(K_49262, NM(171), SITE(67117)); ({ const Value t101957[] = {Value((0.3 + (0.05 * e_49271))), Value(0.8), Value((-3.0)), Value(1.0)}; invoke(t101956, NM(101), SITE(67118), t101957, uint32_t(4)); }); }))))}; invoke(t101952, NM(234), SITE(67119), t101953, uint32_t(3)); }); })}; invoke(t101950, NM(233), SITE(67120), t101951, uint32_t(1)); }); })}; invoke(t101948, NM(82), SITE(67121), t101949, uint32_t(5)); }); });
(void)({ const Value t101958 = P14_49265; ({ const Value t101959[] = {Value((a2_49267 + 0.2)), Value(2.7), Value((w_49272 - 0.4)), Value(1.15), ({ Value t101960 = listed({listed({Value(70.0), Value(96.0), Value(78.0)}), listed({Value(130.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(80.0), Value(110.0)}), listed({Value(120.0), Value(92.0), Value(60.0)})}); element(t101960, Jmod(e_49271, 4.0)); })}; invoke(t101958, NM(82), SITE(67122), t101959, uint32_t(5)); }); });
(void)({ const Value t101961 = P14_49265; ({ const Value t101962[] = {({ Value t101964 = listed({TX(6484), TX(6485), TX(650), TX(6486), TX(147), TX(6487), TX(6488), TX(6489)}); element(t101964, Jmod(num(({ double t101963 = e_49271; add(Value(t101963), get(i_49263, NM(106), SITE(67123))); })), 8.0)); }), Value((a2_49267 + (w_49272 / 2.0))), Value(2.88), Value(1.06)}; invoke(t101961, NM(37), SITE(67124), t101962, uint32_t(4)); }); });
(void)(a2_49267 = (a2_49267 + w_49272));
}
} }
double fz_49268 = (num(get(i_49263, NM(108), SITE(67125))) - 4.0); Value F6_49269 = f126(K_49262, ({ Obj* t101965 = object(4); copyInto(t101965, T4_49264); t101965->put(NM(83), ({ const Value t101966 = K_49262; ({ const Value t101967[] = {add(get(i_49263, NM(77), SITE(67126)), Value(2.0)), Value(fz_49268)}; invoke(t101966, NM(296), SITE(67127), t101967, uint32_t(2)); }); })); t101965->put(NM(8), add(({ const Value t101968 = K_49262; ({ const Value t101969[] = {({ const Value t101970 = get(K_49262, NM(119), SITE(67128)); ({ const Value t101971[] = {get(i_49263, NM(77), SITE(67129))}; invoke(t101970, NM(40), SITE(67130), t101971, uint32_t(1)); }); }), Value(fz_49268)}; invoke(t101968, NM(297), SITE(67131), t101969, uint32_t(2)); }); }), Value(1.0))); t101965->put(NM(235), Value(({ Value t101972 = get(K_49262, NM(181), SITE(67132)); (num(t101972) / num(add(Value(fz_49268), get(K_49262, NM(285), SITE(67133))))); }))); Value{t101965}; }), undefined);
(void)({ const Value t101973 = F6_49269; ({ const Value t101974[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(0.9), listed({Value(170.0), Value(158.0), Value(142.0)})}; invoke(t101973, NM(82), SITE(67134), t101974, uint32_t(5)); }); });
(void)({ const Value t101975 = F6_49269; ({ const Value t101976[] = {Value((-0.5)), Value(0.9), Value(1.0), Value(3.0), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t101975, NM(255), SITE(67135), t101976, uint32_t(5)); }); });
(void)({ const Value t101977 = F6_49269; ({ const Value t101978[] = {Value(0.0), Value(4.4), Value(0.5), listed({Value(150.0), Value(160.0), Value(150.0)})}; invoke(t101977, NM(231), SITE(67136), t101978, uint32_t(4)); }); });
if (less(get(get(K_49262, NM(120), SITE(67137)), NM(104), SITE(67138)), Value(2.0), 1)) {
for (Walk t101979(listed({Value((-1.0)), Value(1.0)})); t101979.next();) { Value d_49273 = t101979.now();
{
(void)({ const Value t101980 = get(F6_49269, NM(128), SITE(67139)); invoke(t101980, NM(159), SITE(67140), nullptr, uint32_t(0)); });
(void)({ const Value t101981 = get(F6_49269, NM(128), SITE(67141)); ({ const Value t101982[] = {({ const Value t101983 = F6_49269; ({ const Value t101984[] = {Value((num(d_49273) * 0.4))}; invoke(t101983, NM(83), SITE(67142), t101984, uint32_t(1)); }); }), ({ const Value t101985 = F6_49269; ({ const Value t101986[] = {Value(3.4)}; invoke(t101985, NM(241), SITE(67143), t101986, uint32_t(1)); }); })}; invoke(t101981, NM(166), SITE(67144), t101982, uint32_t(2)); }); });
(void)({ const Value t101987 = get(F6_49269, NM(128), SITE(67145)); ({ const Value t101988[] = {({ const Value t101989 = F6_49269; ({ const Value t101990[] = {Value((num(d_49273) * 1.6))}; invoke(t101989, NM(83), SITE(67146), t101990, uint32_t(1)); }); }), ({ const Value t101991 = F6_49269; ({ const Value t101992[] = {Value(3.8)}; invoke(t101991, NM(241), SITE(67147), t101992, uint32_t(1)); }); }), ({ const Value t101993 = F6_49269; ({ const Value t101994[] = {Value((num(d_49273) * 1.9))}; invoke(t101993, NM(83), SITE(67148), t101994, uint32_t(1)); }); }), ({ const Value t101995 = F6_49269; ({ const Value t101996[] = {Value(0.9)}; invoke(t101995, NM(241), SITE(67149), t101996, uint32_t(1)); }); })}; invoke(t101987, NM(212), SITE(67150), t101988, uint32_t(4)); }); });
(void)({ Value t102002 = get(F6_49269, NM(128), SITE(67155)); ({ const Value t102001 = ({ const Value t101997 = K_49262; ({ const Value t101998[] = {({ const Value t101999 = K_49262; ({ const Value t102000[] = {get(get(K_49262, NM(171), SITE(67151)), NM(274), SITE(67152)), G.WHITE2_393, Value(0.5)}; invoke(t101999, NM(234), SITE(67153), t102000, uint32_t(3)); }); }), Value(0.7)}; invoke(t101997, NM(233), SITE(67154), t101998, uint32_t(2)); }); }); set(t102002, NM(158), t102001, SITE(67156)); t102001; }); });
(void)({ const double t102003 = 1.1; set(get(F6_49269, NM(128), SITE(67157)), NM(162), Value(t102003), SITE(67158)); t102003; });
(void)({ const Value t102004 = get(F6_49269, NM(128), SITE(67159)); invoke(t102004, NM(163), SITE(67160), nullptr, uint32_t(0)); });
}
}
}
bool mad_49270 = (less(doy_49266, Value(38.0), 1) && less(doy_49266, Value(62.0), 0));
if (mad_49270) {
{ double e_49274 = 0.0;
for (; (e_49274 < 18.0); (e_49274 = (e_49274 + 1.0))) {
{
double u_49275 = ({ double t102006 = (num(get(K_49262, NM(123), SITE(67161))) * 0.8); (t102006 + e_49274); });
(void)({ const Value t102007 = K_49262; ({ const Value t102008[] = {Value(({ double t102009 = (num(get(i_49263, NM(77), SITE(67162))) - 24.0); (t102009 + (e_49274 * 2.8)); })), Value((fz_49268 - (0.6 * Jmod(e_49274, 2.0)))), made(SHAPE(1242), {({ Value t102010 = listed({TX(6490), TX(6491), TX(6492), TX(6493), TX(6494), TX(6495)}); element(t102010, Jmod(e_49274, 6.0)); }), ({ Value t102011 = listed({TX(6492), TX(6490), TX(6491)}); element(t102011, Jmod(e_49274, 3.0)); }), TX(6496), Value((((Jmod(e_49274, 3.0) + 1.0) == 4.0) ? 1.0 : (Jmod(e_49274, 3.0) + 1.0))), ({ Value t102012 = listed({TX(6491), TX(6492), TX(6490)}); element(t102012, Jmod((e_49274 + 1.0), 3.0)); }), ((std::sin(u_49275) > 0.0) ? TX(959) : TX(61)), Value((truthy(double(i32(e_49274) & i32(1.0))) ? 1.0 : (-1.0)))})}; invoke(t102007, NM(125), SITE(67163), t102008, uint32_t(3)); }); });
}
} }
} else {
if (((less(get(get(K_49262, NM(120), SITE(67164)), NM(104), SITE(67165)), Value(9.0), 1) && less(get(get(K_49262, NM(120), SITE(67166)), NM(103), SITE(67167)), Value(0.2), 0)) && less(get(get(K_49262, NM(171), SITE(67168)), NM(352), SITE(67169)), Value((-14.0)), 1))) {
{ double e_49276 = 0.0;
for (; (e_49276 < 5.0); (e_49276 = (e_49276 + 1.0))) {
{
Value x_49277 = ({ Value t102014 = listed({Value((-24.0)), Value((-17.0)), Value((-10.0)), Value(10.0), Value(18.0)}); element(t102014, e_49276); }); Value U2_49278 = F6_49269;
(void)({ const Value t102015 = U2_49278; ({ const Value t102016[] = {listed({listed({listed({Value((num(x_49277) - 2.0)), Value(0.0)}), listed({Value((num(x_49277) - 2.0)), Value(2.5)})})}), get(P14_49265, NM(239), SITE(67170)), Value(1.1)}; invoke(t102015, NM(246), SITE(67171), t102016, uint32_t(3)); }); });
(void)({ const Value t102017 = U2_49278; ({ const Value t102018[] = {listed({listed({Value((num(x_49277) - 3.6)), Value(2.2)}), listed({Value((num(x_49277) - 2.0)), Value(3.0)}), listed({Value((num(x_49277) - 0.4)), Value(2.2)})}), ({ Value t102019 = listed({listed({Value(196.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(70.0), Value(110.0), Value(92.0)})}); element(t102019, Jmod(e_49276, 3.0)); })}; invoke(t102017, NM(245), SITE(67172), t102018, uint32_t(2)); }); });
(void)({ const Value t102020 = U2_49278; ({ const Value t102021[] = {Value((num(x_49277) - 2.7)), Value(0.68), Value(1.4), Value(0.08), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t102020, NM(82), SITE(67173), t102021, uint32_t(5)); }); });
(void)({ const Value t102022[] = {K_49262, ({ Obj* t102023 = object(2); copyInto(t102023, i_49263); t102023->put(NM(77), add(add(get(i_49263, NM(77), SITE(67174)), Value(2.0)), x_49277)); Value{t102023}; }), Value((fz_49268 - 0.3)), listed({listed({Value((-3.0)), made(SHAPE(1243), {TX(866), TX(1044), Value(1.0), TX(623)})}), listed({Value((-1.0)), made(SHAPE(1244), {TX(866), TX(1044), Value((-1.0))}), Value(7.0)})})}; call(G.people_527, undefined, t102022, uint32_t(4)); });
}
} }
} else {
(void)({ const Value t102024[] = {K_49262, i_49263, Value(fz_49268), listed({listed({Value((-12.0)), made(SHAPE(1241), {Value(1.0), Value((num(get(K_49262, NM(123), SITE(67175))) * 5.0))})}), listed({Value(8.0), made(SHAPE(551), {TX(61)})}), listed({Value(14.0), made(SHAPE(551), {TX(59)})})})}; call(G.people_527, undefined, t102024, uint32_t(4)); });
}
}
(void)({ const Value t102025 = P14_49265; ({ const Value t102026[] = {Value((-10.0)), Value(2.0), Value(14.0), G.WARM4_394, Value(0.28)}; invoke(t102025, NM(259), SITE(67176), t102026, uint32_t(5)); }); });
(void)({ const Value t102027 = P14_49265; ({ const Value t102028[] = {Value(12.0), Value(2.0), Value(14.0), G.WARM4_394, Value(0.28)}; invoke(t102027, NM(259), SITE(67177), t102028, uint32_t(5)); }); });
return undefined;
}
// foot8 13636
double f7315(double X_49447, Value K_49417, Value z_49425) { 
return (num(({ const Value t102449 = get(K_49417, NM(78), SITE(67503)); ({ const Value t102450[] = {Value(X_49447), z_49425}; invoke(t102449, NM(53), SITE(67504), t102450, uint32_t(2)); }); })) - 1.0);
}
// function 13751
Value w7331(const Call& c) { (void)c;   const Value c2_49517 = c.fn->held_()[0];  Value p_49533 = c[0]; Value e_49534 = c[1]; 
return ({ const Value t102646 = c2_49517; const Value t102647 = element(t102646, (truthy(e_49534) ? TX(102) : TX(103))); ({ const Value t102648[] = {Value(({ Value t102649 = element(p_49533, 0.0); (num(t102649) - (num(element(p_49533, 2.0)) / 2.0)); })), element(p_49533, 1.0)}; call(t102647, t102646, t102648, uint32_t(2)); }); });
}
// kindOf 15070
Value w7398(const Call& c) { Globals& G = *now_; (void)c;     Value name_50068 = c[0]; Value t104463 = c[1]; if (t104463.undef()) t104463 = Value(0.0); Value seed2_50069 = t104463; 
return ({ const Value t104471 = ({ Value t104465; t104465 = ({ const Value t104468 = ({ const Value t104466 = G.KIND4_568; ({ const Value t104467[] = {Value(function(w7399, "", 1, {name_50068}, 2))}; invoke(t104466, NM(355), SITE(69022), t104467, uint32_t(1)); }); }); if (t104468.none()) goto L104464; element(t104468, 1.0); }); L104464: t104465; }); truthy(t104471) ? t104471 : ({ Value t104470 = G.ALL_569; element(t104470, double(i32((num(({ const Value t104469[] = {seed2_50069, Value(71.0)}; call(G.hash_226, undefined, t104469, uint32_t(2)); })) * 5.0)) | i32(0.0))); }); });
}
// function 16321
Value w7476(const Call& c) { Globals& G = *now_; (void)c;   const Value P1_50735 = c.fn->held_()[0]; const Value i_50727 = c.fn->held_()[1]; const Value type_50732 = c.fn->held_()[2];   
return ({ const Value t106503[] = {P1_50735, Value(({ double t106506 = Jmod(num(get(i_50727, NM(106), SITE(70243))), 5.0); (t106506 + (truthy(({ const Value t106504 = G.SOUTH_582; ({ const Value t106505[] = {type_50732}; invoke(t106504, NM(277), SITE(70244), t106505, uint32_t(1)); }); })) ? 1.0 : 0.0)); })), (truthy(({ const Value t106508 = G.BRICKED_581; ({ const Value t106509[] = {type_50732}; invoke(t106508, NM(277), SITE(70246), t106509, uint32_t(1)); }); })) ? listed({Value(150.0), Value(84.0), Value(66.0)}) : ({ Value t106507 = G.PALE_580; element(t106507, Jmod(num(get(i_50727, NM(106), SITE(70245))), 3.0)); })), (truthy(({ const Value t106510 = listed({TX(6573), TX(6574)}); ({ const Value t106511[] = {type_50732}; invoke(t106510, NM(277), SITE(70247), t106511, uint32_t(1)); }); })) ? G.SLATE_397 : G.TILE_398)}; call(G.kirk_584, undefined, t106503, uint32_t(4)); });
}
// port 16464
Value w7487(const Call& c) { Globals& G = *now_; (void)c;     Value sd_50824 = c[0]; Value X_50825 = c[1]; 
return Value((335.0 + (50.0 * num(({ const Value t106818[] = {sd_50824, Value(1421.0), Value((num(X_50825) / 2200.0))}; call(G.noise_227, undefined, t106818, uint32_t(3)); })))));
}
// sure 16831
Value w7535(const Call& c) { Globals& G = *now_; (void)c;   const Value K_51118 = c.fn->held_()[0]; const Value zz_51135 = c.fn->held_()[1]; const Value G16_51136 = c.fn->held_()[2];  Value g_51138 = c[0]; 
return ({ const Value t107474[] = {K_51118, zz_51135, g_51138, G16_51136}; call(G.kindAt_505, undefined, t107474, uint32_t(4)); });
}
// wet2 17286
Value w7559(const Call& c) { (void)c;     Value K_51246 = c[0]; Value i_51247 = c[1]; Value z_51248 = c[2]; 
Value R3_51249 = ({ const Value t107660 = get(({ Value t107658 = get(K_51246, NM(372), SITE(70922)); element(t107658, get(K_51246, NM(373), SITE(70923))); }), NM(421), SITE(70924)); truthy(t107660) ? t107660 : get(({ Value t107659 = get(K_51246, NM(372), SITE(70925)); element(t107659, get(K_51246, NM(375), SITE(70926))); }), NM(421), SITE(70927)); });
return ({ const Value t107664 = R3_51249; !truthy(t107664) ? t107664 : Value(({ Value t107663 = ({ const Value t107661 = get(K_51246, NM(78), SITE(70928)); ({ const Value t107662[] = {get(i_51247, NM(77), SITE(70929)), z_51248}; invoke(t107661, NM(53), SITE(70930), t107662, uint32_t(2)); }); }); less(t107663, Value((num(get(R3_51249, NM(422), SITE(70931))) - 0.5)), 0); })); });
}
// stripes 17800
Value w7597(const Call& c) { (void)c;     Value P14_51325 = c[0]; Value a2_51326 = c[1]; Value b_51327 = c[2]; Value w_51328 = c[3]; Value d_51329 = c[4]; Value h4_51330 = c[5]; Value n3_51331 = c[6]; Value q1_51332 = c[7]; Value q2_51333 = c[8]; 
{ double e_51334 = 0.0;
for (; less(Value(e_51334), n3_51331, 0); (e_51334 = (e_51334 + 1.0))) {
(void)({ const Value t107754 = P14_51325; ({ const Value t107755[] = {listed({listed({add(a2_51326, Value(((num(w_51328) * e_51334) / num(n3_51331)))), add(b_51327, h4_51330)}), listed({add(a2_51326, Value(((num(w_51328) * (e_51334 + 1.0)) / num(n3_51331)))), add(b_51327, h4_51330)}), listed({Value(({ double t107757 = (num(a2_51326) - num(d_51329)); (t107757 + (({ Value t107756 = add(w_51328, Value((2.0 * num(d_51329)))); (num(t107756) * (e_51334 + 1.0)); }) / num(n3_51331))); })), b_51327}), listed({Value(({ double t107759 = (num(a2_51326) - num(d_51329)); (t107759 + (({ Value t107758 = add(w_51328, Value((2.0 * num(d_51329)))); (num(t107758) * e_51334); }) / num(n3_51331))); })), b_51327})}), (truthy(double(i32(e_51334) & i32(1.0))) ? q1_51332 : q2_51333), Value(false)}; invoke(t107754, NM(245), SITE(71023), t107755, uint32_t(3)); }); });
} }
return undefined;
}
// canoes 18125
Value w7627(const Call& c) { Globals& G = *now_; (void)c;     Value K_51523 = c[0]; Value q2_51524 = c[1]; Value T4_51525 = c[2]; 
Value P14_51526 = f126(K_51523, T4_51525, undefined);
{ double e_51527 = 0.0;
for (; (e_51527 < 4.0); (e_51527 = (e_51527 + 1.0))) {
{
double b_51528 = (0.5 + (e_51527 * 0.55));
(void)({ const Value t108262 = P14_51526; ({ const Value t108263[] = {listed({listed({Value((-3.6)), Value((b_51528 + 0.15))}), listed({Value((-3.0)), Value(b_51528)}), listed({Value(2.8), Value(b_51528)}), listed({Value(3.4), Value((b_51528 + 0.15))}), listed({Value(2.8), Value((b_51528 + 0.34))}), listed({Value((-3.0)), Value((b_51528 + 0.34))})}), ({ Value t108264 = listed({listed({Value(190.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(178.0), Value(66.0)}), listed({Value(64.0), Value(120.0), Value(96.0)}), listed({Value(60.0), Value(104.0), Value(150.0)})}); element(t108264, e_51527); })}; invoke(t108262, NM(245), SITE(71327), t108263, uint32_t(2)); }); });
}
} }
(void)({ const Value t108265 = P14_51526; ({ const Value t108266[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.9)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.9)})})}), get(P14_51526, NM(239), SITE(71328)), Value(1.3)}; invoke(t108265, NM(246), SITE(71329), t108266, uint32_t(3)); }); });
if (truthy(({ const Value t108269 = ({ const Value t108267[] = {K_51523}; call(G.out_642, undefined, t108267, uint32_t(1)); }); !truthy(t108269) ? t108269 : ({ const Value t108268[] = {K_51523}; call(G.warm3_643, undefined, t108268, uint32_t(1)); }); }))) {
{ double e_51529 = 0.0;
for (; (e_51529 < 3.0); (e_51529 = (e_51529 + 1.0))) {
(void)({ const Value t108271 = K_51523; ({ const Value t108272[] = {({ Value t108273 = add(get(q2_51524, NM(77), SITE(71330)), Value(4.6)); add(t108273, Value((e_51529 * 1.3))); }), get(q2_51524, NM(108), SITE(71331)), ({ Obj* t108274 = object(5); copyInto(t108274, ({ const Value t108275 = K_51523; ({ const Value t108276[] = {({ Value t108277 = get(q2_51524, NM(110), SITE(71332)); add(t108277, Value(e_51529)); })}; invoke(t108275, NM(353), SITE(71333), t108276, uint32_t(1)); }); })); t108274->put(NM(130), TX(6612)); t108274->put(NM(57), TX(934)); t108274->put(NM(114), Value((truthy(double(i32(e_51529) & i32(1.0))) ? (-1.0) : 1.0))); t108274->put(NM(135), Value(((e_51529 == 2.0) ? 0.7 : 1.0))); Value{t108274}; })}; invoke(t108271, NM(125), SITE(71334), t108272, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 18153
Value w7630(const Call& c) { (void)c;     Value e_51548 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_51548) * 0.4))), Value((8.7 + (0.1 * double(i32(num(e_51548)) & i32(1.0)))))}), listed({Value(((-0.6) + (num(e_51548) * 0.45))), Value(9.5)})});
}
// species 18742
Value w7678(const Call& c) { (void)c;     Value r_51842 = c[0]; 
return (less(r_51842, Value(0.6), 0) ? listed({TX(82), Value(9.0), Value(18.0)}) : (less(r_51842, Value(0.82), 0) ? listed({TX(105), Value(12.0), Value(20.0)}) : listed({TX(88), Value(1.5), Value(4.0)})));
}
// function 20964
Value w7756(const Call& c) { (void)c;     Value a2_52063 = c[0]; Value b_52064 = c[1]; 
return Value(({ Value t109646 = get(a2_52063, NM(77), SITE(72252)); (num(t109646) - num(get(b_52064, NM(77), SITE(72253)))); }));
}
// function 22143
Value w7866(const Call& c) { (void)c;     Value e_52558 = c[0]; Value n3_52559 = c[1]; Value l_52560 = c[2]; 
Value off3_52561 = (truthy(n3_52559) ? element(get(element(l_52560, 0.0), NM(436), SITE(73717)), 0.0) : Value(0.0)); Value a2_52562 = add(off3_52561, get(e_52558, NM(532), SITE(73718))); Value b_52563 = add(off3_52561, get(e_52558, NM(533), SITE(73719)));
return made(SHAPE(1336), {Value((num(a2_52562) - num(b_52563))), Value((num(add(a2_52562, b_52563)) / 2.0))});
}
// function 23775
Value w8013(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_53418 = c[0]; 
return Value((((((less(get(o_53418, NM(114), SITE(76192)), Value(0.0), 1) && !truthy(get(o_53418, NM(523), SITE(76193)))) && less(get(o_53418, NM(53), SITE(76194)), Value(0.6), 0)) && ({ Value t113383 = get(o_53418, NM(77), SITE(76195)); less(t113383, get(self, NM(77), SITE(76196)), 1); })) && ({ Value t113384 = get(self, NM(167), SITE(76197)); less(t113384, add(get(o_53418, NM(167), SITE(76198)), Value(0.5)), 1); })) && (({ double t113387 = ({ Value t113385 = get(o_53418, NM(77), SITE(76199)); (num(t113385) - num(get(self, NM(77), SITE(76200)))); }); (t113387 / ({ Value t113386 = get(self, NM(167), SITE(76201)); (num(t113386) - num(get(o_53418, NM(167), SITE(76202)))); })); }) < 9.0)));
}
// constructor 24526
Value w8033(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sd_53690 = c[0]; Value n3_53691 = c[1]; Value R3_53692 = c[2]; Value dx_53693 = c[3]; 
(void)({ const Value t114498 = sd_53690; set(self, NM(1599), t114498, SITE(77643)); t114498; });
(void)({ const Value t114499 = n3_53691; set(self, NM(115), t114499, SITE(77644)); t114499; });
(void)({ const Value t114500 = R3_53692; set(self, NM(90), t114500, SITE(77645)); t114500; });
(void)({ const Value t114501 = dx_53693; set(self, NM(237), t114501, SITE(77646)); t114501; });
(void)({ const Value t114505 = ({ const Value t114503 = ({ const Value t114502[] = {Value(1024.0)}; construct(global(NM(1286), SITE(77647)), t114502, uint32_t(1)); }); ({ const Value t114504[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t114503, NM(161), SITE(77648), t114504, uint32_t(1)); }); }); set(self, NM(110), t114505, SITE(77649)); t114505; });
(void)({ const Value t114507 = ({ const Value t114506[] = {Value(1024.0)}; construct(global(NM(510), SITE(77650)), t114506, uint32_t(1)); }); set(self, NM(182), t114507, SITE(77651)); t114507; });
(void)({ const Value t114508 = construct(global(NM(396), SITE(77652)), nullptr, uint32_t(0)); set(self, NM(2468), t114508, SITE(77653)); t114508; });
return self;
}
// shrug 24973
Value w8103(const Call& c) { Globals& G = *now_; (void)c;     Value t_53819 = c[0]; 
Value a2_53820 = ({ const Value t114709[] = {t_53819, Value(3.0), Value(0.8), Value(0.1)}; call(G.tog_857, undefined, t114709, uint32_t(4)); });
return made(SHAPE(1367), {listed({Value(0.3), Value(((-0.42) + (0.2 * num(a2_53820))))}), listed({Value(0.2), Value(((-0.4) + (0.16 * num(a2_53820))))}), Value(0.05)});
}
// back 25070
Value w8166(const Call& c) { (void)c;     Value t_53888 = c[0]; 
return made(SHAPE(1407), {Value((-0.12)), Value(0.88), listed({Value(0.26), Value((-0.06))}), listed({Value(0.24), Value((-0.12))}), listed({listed({Value(0.12), Value(0.0)}), listed({Value((-0.22)), Value(0.0)})}), Value((-0.04))});
}
// function 35444
static Sleeper g8494(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55079 = c[0]; 
Value a2_55080 = ({ const Value t118330 = S37_55079; ({ const Value t118331[] = {({ const Value t118332 = S37_55079; ({ const Value t118333[] = {TX(39), TX(672), TX(912), TX(671)}; invoke(t118332, NM(919), SITE(80446), t118333, uint32_t(4)); }); })}; invoke(t118330, NM(920), SITE(80447), t118331, uint32_t(1)); }); }); Value b_55081 = ({ const Value t118334 = S37_55079; ({ const Value t118335[] = {TX(1814), get(S37_55079, NM(7), SITE(80448)), add(get(S37_55079, NM(108), SITE(80449)), Value(0.1))}; invoke(t118334, NM(927), SITE(80450), t118335, uint32_t(3)); }); });
(void)({ const Value t118336 = TX(693); set(a2_55080, NM(57), t118336, SITE(80451)); t118336; });
(void)(co_await Each{({ const Value t118337 = a2_55080; ({ const Value t118338[] = {Value((num(get(S37_55079, NM(7), SITE(80452))) - 0.1)), get(S37_55079, NM(108), SITE(80453))}; invoke(t118337, NM(918), SITE(80454), t118338, uint32_t(2)); }); })});
(void)({ const double t118339 = 1.0; set(a2_55080, NM(114), Value(t118339), SITE(80455)); t118339; });
Value t_55082 = ({ const Value t118340 = S37_55079; ({ const Value t118341[] = {Value(25.0), Value(60.0)}; invoke(t118340, NM(115), SITE(80456), t118341, uint32_t(2)); }); });
(void)({ const Value t118342 = TX(866); set(a2_55080, NM(458), t118342, SITE(80457)); t118342; });
{ double u_55083 = 0.0;
for (; less(Value(u_55083), t_55082, 0); (void)(u_55083 = (u_55083 + 8.0))) {
{
(void)(co_await Each{({ const Value t118344 = a2_55080; ({ const Value t118345[] = {TX(1010), Value(0.8), made(SHAPE(104), {TX(693)})}; invoke(t118344, NM(922), SITE(80458), t118345, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t118346 = a2_55080; ({ const Value t118347[] = {TX(866), Value(7.0), made(SHAPE(104), {TX(693)})}; invoke(t118346, NM(922), SITE(80459), t118347, uint32_t(3)); }); })});
}
} }
if (truthy(({ const Value t118348 = S37_55079; ({ const Value t118349[] = {Value(0.4)}; invoke(t118348, NM(221), SITE(80460), t118349, uint32_t(1)); }); }))) {
{
(void)({ const Value t118350 = a2_55080; ({ const Value t118351[] = {TX(1007), Value((-26.0))}; invoke(t118350, NM(967), SITE(80461), t118351, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t118352 = a2_55080; ({ const Value t118353[] = {TX(1011), ({ const Value t118354 = S37_55079; ({ const Value t118355[] = {Value(8.0), Value(20.0)}; invoke(t118354, NM(115), SITE(80462), t118355, uint32_t(2)); }); })}; invoke(t118352, NM(922), SITE(80463), t118353, uint32_t(2)); }); })});
(void)({ const Value t118356 = S37_55079; ({ const Value t118357[] = {TX(986), Value((-28.0)), a2_55080}; invoke(t118356, NM(902), SITE(80464), t118357, uint32_t(3)); }); });
}
}
(void)({ const double t118358 = 0.0; set(a2_55080, NM(458), Value(t118358), SITE(80465)); t118358; });
(void)({ const Value t118359 = TX(61); set(a2_55080, NM(113), t118359, SITE(80466)); t118359; });
(void)(co_await Each{({ const Value t118360 = a2_55080; ({ const Value t118361[] = {TX(730), Value(3.0)}; invoke(t118360, NM(922), SITE(80467), t118361, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118362 = a2_55080; invoke(t118362, NM(924), SITE(80468), nullptr, uint32_t(0)); })});
(void)({ const bool t118363 = true; set(b_55081, NM(928), Value(t118363), SITE(80469)); t118363; });
co_return undefined;
}
Value w8494(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8494(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35852
static Sleeper g8522(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55172 = c[0]; 
Value a2_55173 = ({ const Value t119151 = S37_55172; ({ const Value t119152[] = {TX(684)}; invoke(t119151, NM(920), SITE(81033), t119152, uint32_t(1)); }); }); Value n3_55174 = ({ const Value t119153 = S37_55172; ({ const Value t119154[] = {Value(1.0), Value(2.0), Value(3.0), Value(5.0)}; invoke(t119153, NM(919), SITE(81034), t119154, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t119155 = a2_55173; ({ const Value t119156[] = {get(S37_55172, NM(7), SITE(81035)), get(S37_55172, NM(108), SITE(81036))}; invoke(t119155, NM(918), SITE(81037), t119156, uint32_t(2)); }); })});
{ double i_55175 = 0.0;
for (; less(Value(i_55175), n3_55174, 0); (i_55175 = (i_55175 + 1.0))) {
{
(void)({ const Value t119158 = S37_55172; ({ const Value t119159[] = {TX(1016), Value((-14.0)), a2_55173, Value(1.0)}; invoke(t119158, NM(902), SITE(81038), t119159, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t119160 = a2_55173; ({ const Value t119161[] = {TX(1016), Value(2.0)}; invoke(t119160, NM(922), SITE(81039), t119161, uint32_t(2)); }); })});
}
} }
if (less(n3_55174, Value(3.0), 1)) {
(void)(co_await Each{({ const Value t119162 = a2_55173; ({ const Value t119163[] = {TX(926), Value(1.6)}; invoke(t119162, NM(922), SITE(81040), t119163, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t119164 = a2_55173; ({ const Value t119165[] = {TX(692), Value(1.4), made(SHAPE(107), {TX(781), TX(80)})}; invoke(t119164, NM(922), SITE(81041), t119165, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119166 = a2_55173; invoke(t119166, NM(924), SITE(81042), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8522(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8522(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37866
Value w8693(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value r_55699 = c.fn->held_()[0]; const Value only2_55700 = c.fn->held_()[1];  Value p_55711 = c[0]; 
return ({ const Value t121511 = ({ const Value t121508 = ({ const bool t121505 = equal(get(p_55711, NM(126), SITE(82951)), r_55699); !t121505 ? Value(t121505) : ({ const bool t121504 = !truthy(only2_55700); t121504 ? Value(t121504) : ({ const Value t121502 = only2_55700; ({ const Value t121503[] = {get(p_55711, NM(49), SITE(82952))}; invoke(t121502, NM(57), SITE(82953), t121503, uint32_t(1)); }); }); }); }); !truthy(t121508) ? t121508 : ({ const Value t121506 = self; ({ const Value t121507[] = {p_55711}; invoke(t121506, NM(2750), SITE(82954), t121507, uint32_t(1)); }); }); }); !truthy(t121511) ? t121511 : Value(!truthy(({ const Value t121509 = get(self, NM(2849), SITE(82955)); ({ const Value t121510[] = {Value(function(w8694, "", 1, {p_55711}, 2))}; invoke(t121509, NM(55), SITE(82956), t121510, uint32_t(1)); }); }))); });
}
// mower 38538
Value w8817(const Call& c) { Globals& G = *now_; (void)c;     Value K_56406 = c[0]; Value a2_56407 = c[1]; Value x_56408 = c[2]; Value y_56409 = c[3]; Value m3_56410 = c[4]; Value t_56411 = c[5]; Value line8_56412 = c[6]; 
Value P14_56413 = ({ const Value t122621[] = {K_56406, a2_56407, x_56408, y_56409, m3_56410, line8_56412}; call(G.pen2_1186, undefined, t122621, uint32_t(6)); });
(void)({ const Value t122622 = P14_56413; ({ const Value t122623[] = {Value((-0.3)), Value(0.12), Value(0.6), Value(0.2), ({ const Value t122624[] = {TX(829)}; call(t_56411, undefined, t122624, uint32_t(1)); })}; invoke(t122622, NM(82), SITE(83685), t122623, uint32_t(5)); }); });
(void)({ const Value t122625[] = {P14_56413, t_56411, Value((-0.26)), Value(0.11)}; call(G.wheel2_1187, undefined, t122625, uint32_t(4)); });
(void)({ const Value t122626[] = {P14_56413, t_56411, Value(0.26), Value(0.11)}; call(G.wheel2_1187, undefined, t122626, uint32_t(4)); });
(void)({ const Value t122627 = P14_56413; ({ const Value t122628[] = {listed({listed({Value((-0.3)), Value(0.3)}), listed({Value((-0.85)), Value(1.0)})}), ({ const Value t122629[] = {TX(81)}; call(t_56411, undefined, t122629, uint32_t(1)); }), Value(0.035)}; invoke(t122627, NM(48), SITE(83686), t122628, uint32_t(3)); }); });
return undefined;
}
// helicopter 38911
Value w8840(const Call& c) { Globals& G = *now_; (void)c;     Value c2_56538 = c[0]; Value x_56539 = c[1]; Value y_56540 = c[2]; Value m3_56541 = c[3]; Value d_56542 = c[4]; Value o_56543 = c[5]; 
double k_56544 = Jmax(num(m3_56541), 0.8);
(void)({ const Value t123133 = c2_56538; invoke(t123133, NM(31), SITE(84093), nullptr, uint32_t(0)); });
(void)({ const Value t123134 = c2_56538; ({ const Value t123135[] = {x_56539, y_56540}; invoke(t123134, NM(180), SITE(84094), t123135, uint32_t(2)); }); });
(void)({ const Value t123136 = c2_56538; ({ const Value t123137[] = {Value((num(d_56542) * 0.07))}; invoke(t123136, NM(556), SITE(84095), t123137, uint32_t(1)); }); });
(void)({ const Value t123138 = c2_56538; ({ const Value t123139[] = {Value((num(d_56542) * k_56544)), Value(k_56544)}; invoke(t123138, NM(155), SITE(84096), t123139, uint32_t(2)); }); });
(void)({ const Value t123142 = ({ const Value t123140 = o_56543; ({ const Value t123141[] = {(less(get(o_56543, NM(990), SITE(84097)), Value(0.5), 0) ? listed({Value(204.0), Value(60.0), Value(46.0)}) : listed({Value(226.0), Value(190.0), Value(60.0)}))}; invoke(t123140, NM(173), SITE(84098), t123141, uint32_t(1)); }); }); set(c2_56538, NM(25), t123142, SITE(84099)); t123142; });
(void)({ const Value t123143 = get(o_56543, NM(239), SITE(84100)); set(c2_56538, NM(158), t123143, SITE(84101)); t123143; });
(void)({ const double t123144 = (0.7 / k_56544); set(c2_56538, NM(162), Value(t123144), SITE(84102)); t123144; });
(void)({ const Value t123145 = c2_56538; invoke(t123145, NM(159), SITE(84103), nullptr, uint32_t(0)); });
(void)({ const Value t123146 = c2_56538; ({ const Value t123147[] = {Value(2.9), Value(0.5)}; invoke(t123146, NM(166), SITE(84104), t123147, uint32_t(2)); }); });
(void)({ const Value t123148 = c2_56538; ({ const Value t123149[] = {Value(2.7), Value((-1.0)), Value(1.1), Value((-1.2))}; invoke(t123148, NM(212), SITE(84105), t123149, uint32_t(4)); }); });
(void)({ const Value t123150 = c2_56538; ({ const Value t123151[] = {Value((-1.2)), Value((-1.1))}; invoke(t123150, NM(165), SITE(84106), t123151, uint32_t(2)); }); });
(void)({ const Value t123152 = c2_56538; ({ const Value t123153[] = {Value((-6.0)), Value((-0.6))}; invoke(t123152, NM(165), SITE(84107), t123153, uint32_t(2)); }); });
(void)({ const Value t123154 = c2_56538; ({ const Value t123155[] = {Value((-6.6)), Value((-1.8))}; invoke(t123154, NM(165), SITE(84108), t123155, uint32_t(2)); }); });
(void)({ const Value t123156 = c2_56538; ({ const Value t123157[] = {Value((-6.1)), Value((-1.8))}; invoke(t123156, NM(165), SITE(84109), t123157, uint32_t(2)); }); });
(void)({ const Value t123158 = c2_56538; ({ const Value t123159[] = {Value((-5.4)), Value((-0.2))}; invoke(t123158, NM(165), SITE(84110), t123159, uint32_t(2)); }); });
(void)({ const Value t123160 = c2_56538; ({ const Value t123161[] = {Value((-1.3)), Value(0.7)}; invoke(t123160, NM(165), SITE(84111), t123161, uint32_t(2)); }); });
(void)({ const Value t123162 = c2_56538; ({ const Value t123163[] = {Value(1.2), Value(1.2), Value(2.9), Value(0.5)}; invoke(t123162, NM(212), SITE(84112), t123163, uint32_t(4)); }); });
(void)({ const Value t123164 = c2_56538; invoke(t123164, NM(161), SITE(84113), nullptr, uint32_t(0)); });
(void)({ const Value t123165 = c2_56538; invoke(t123165, NM(163), SITE(84114), nullptr, uint32_t(0)); });
(void)({ const Value t123168 = ({ const Value t123166 = o_56543; ({ const Value t123167[] = {listed({Value(58.0), Value(74.0), Value(86.0)})}; invoke(t123166, NM(173), SITE(84115), t123167, uint32_t(1)); }); }); set(c2_56538, NM(25), t123168, SITE(84116)); t123168; });
(void)({ const Value t123169 = c2_56538; invoke(t123169, NM(159), SITE(84117), nullptr, uint32_t(0)); });
(void)({ const Value t123170 = c2_56538; ({ const Value t123171[] = {Value(2.6), Value((-0.1))}; invoke(t123170, NM(166), SITE(84118), t123171, uint32_t(2)); }); });
(void)({ const Value t123172 = c2_56538; ({ const Value t123173[] = {Value(2.2), Value((-0.95)), Value(1.2), Value((-0.98))}; invoke(t123172, NM(212), SITE(84119), t123173, uint32_t(4)); }); });
(void)({ const Value t123174 = c2_56538; ({ const Value t123175[] = {Value(0.5), Value((-0.98))}; invoke(t123174, NM(165), SITE(84120), t123175, uint32_t(2)); }); });
(void)({ const Value t123176 = c2_56538; ({ const Value t123177[] = {Value(0.5), Value((-0.1))}; invoke(t123176, NM(165), SITE(84121), t123177, uint32_t(2)); }); });
(void)({ const Value t123178 = c2_56538; invoke(t123178, NM(164), SITE(84122), nullptr, uint32_t(0)); });
(void)({ const Value t123179 = c2_56538; ({ const Value t123180[] = {Value((-0.9)), Value((-0.9)), Value(1.1), Value(0.7)}; invoke(t123179, NM(214), SITE(84123), t123180, uint32_t(4)); }); });
(void)({ const Value t123181 = c2_56538; invoke(t123181, NM(161), SITE(84124), nullptr, uint32_t(0)); });
(void)({ const Value t123182 = c2_56538; invoke(t123182, NM(159), SITE(84125), nullptr, uint32_t(0)); });
(void)({ const Value t123183 = c2_56538; ({ const Value t123184[] = {Value((-6.3)), Value((-1.3)), Value(0.75), Value(0.0), Value(G.TAU20_1192)}; invoke(t123183, NM(175), SITE(84126), t123184, uint32_t(5)); }); });
(void)({ const Value t123185 = c2_56538; ({ const Value t123186[] = {Value((-1.6)), Value(1.6)}; invoke(t123185, NM(166), SITE(84127), t123186, uint32_t(2)); }); });
(void)({ const Value t123187 = c2_56538; ({ const Value t123188[] = {Value(2.2), Value(1.6)}; invoke(t123187, NM(165), SITE(84128), t123188, uint32_t(2)); }); });
(void)({ const Value t123189 = c2_56538; ({ const Value t123190[] = {Value((-0.6)), Value(0.9)}; invoke(t123189, NM(166), SITE(84129), t123190, uint32_t(2)); }); });
(void)({ const Value t123191 = c2_56538; ({ const Value t123192[] = {Value((-0.7)), Value(1.6)}; invoke(t123191, NM(165), SITE(84130), t123192, uint32_t(2)); }); });
(void)({ const Value t123193 = c2_56538; ({ const Value t123194[] = {Value(1.2), Value(0.9)}; invoke(t123193, NM(166), SITE(84131), t123194, uint32_t(2)); }); });
(void)({ const Value t123195 = c2_56538; ({ const Value t123196[] = {Value(1.3), Value(1.6)}; invoke(t123195, NM(165), SITE(84132), t123196, uint32_t(2)); }); });
(void)({ const Value t123197 = c2_56538; ({ const Value t123198[] = {Value(0.0), Value((-1.2))}; invoke(t123197, NM(166), SITE(84133), t123198, uint32_t(2)); }); });
(void)({ const Value t123199 = c2_56538; ({ const Value t123200[] = {Value(0.0), Value((-1.8))}; invoke(t123199, NM(165), SITE(84134), t123200, uint32_t(2)); }); });
(void)({ const Value t123201 = c2_56538; invoke(t123201, NM(163), SITE(84135), nullptr, uint32_t(0)); });
double w_56545 = (5.4 * std::cos((num(get(o_56543, NM(123), SITE(84136))) * 31.0)));
(void)({ const double t123202 = 0.35; set(c2_56538, NM(45), Value(t123202), SITE(84137)); t123202; });
(void)({ const Value t123203 = get(o_56543, NM(239), SITE(84138)); set(c2_56538, NM(25), t123203, SITE(84139)); t123203; });
(void)({ const Value t123204 = c2_56538; ({ const Value t123205[] = {Value((-5.4)), Value((-1.92)), Value(10.8), Value(0.16)}; invoke(t123204, NM(44), SITE(84140), t123205, uint32_t(4)); }); });
(void)({ const double t123206 = 1.0; set(c2_56538, NM(45), Value(t123206), SITE(84141)); t123206; });
(void)({ const Value t123207 = c2_56538; invoke(t123207, NM(159), SITE(84142), nullptr, uint32_t(0)); });
(void)({ const Value t123208 = c2_56538; ({ const Value t123209[] = {Value((-w_56545)), Value((-1.85))}; invoke(t123208, NM(166), SITE(84143), t123209, uint32_t(2)); }); });
(void)({ const Value t123210 = c2_56538; ({ const Value t123211[] = {Value(w_56545), Value((-1.85))}; invoke(t123210, NM(165), SITE(84144), t123211, uint32_t(2)); }); });
(void)({ const Value t123212 = c2_56538; invoke(t123212, NM(163), SITE(84145), nullptr, uint32_t(0)); });
(void)({ const Value t123213 = c2_56538; invoke(t123213, NM(38), SITE(84146), nullptr, uint32_t(0)); });
if (less(get(o_56543, NM(203), SITE(84147)), Value(0.1), 1)) {
(void)({ const Value t123214[] = {c2_56538, x_56539, y_56540, o_56543}; call(G.blink_1195, undefined, t123214, uint32_t(4)); });
}
return undefined;
}
// function 44727
Value w8969(const Call& c) { (void)c;   const Value d_57136 = c.fn->held_()[0];  Value m3_57145 = c[0]; 
return Value(({ double t124380 = ({ Value t124377 = element(m3_57145, 1.0); (num(t124377) * std::cos(num(get(d_57136, NM(769), SITE(84935))))); }); (t124380 - ({ double t124379 = ({ Value t124378 = element(m3_57145, 2.0); (num(t124378) - num(element(element(get(d_57136, NM(583), SITE(84936)), 0.0), 1.0))); }); (t124379 * std::sin(num(get(d_57136, NM(769), SITE(84937))))); })); }));
}
// function 46296
Value w9105(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_57293 = c.fn->held_()[0];   
Value l_57294 = ({ const Value t124708 = get(self, NM(4), SITE(85124)); ({ const Value t124709[] = {Value(((num(k_57293) * 1000.0) - 260.0)), Value(((num(k_57293) * 1000.0) + 1260.0))}; invoke(t124708, NM(74), SITE(85125), t124709, uint32_t(2)); }); });
return made(SHAPE(1505), {f9106(Value(function(w9107, "", 1, {}, 2)), l_57294), f9106(Value(function(w9108, "", 1, {}, 2)), l_57294), f9106(Value(function(w9109, "", 1, {}, 2)), l_57294), f9106(Value(function(w9110, "", 1, {}, 2)), l_57294), f9106(Value(function(w9111, "", 1, {}, 2)), l_57294)});
}
// put6 46350
Value f9122(Value x02_57348, Value x12_57349, Value o0_57350, Value o1_57351, Value f3_57352, Value more7_57353, Value a2_57343, Value b_57344, Value out10_57345) { Globals& G = *now_; 
Value p_57354 = ({ const Value t124867[] = {a2_57343, x02_57348}; call(G.max9_1347, undefined, t124867, uint32_t(2)); }); Value q2_57355 = ({ const Value t124868[] = {b_57344, x12_57349}; call(G.min9_1346, undefined, t124868, uint32_t(2)); });
if (((num(q2_57355) - num(p_57354)) > 0.5)) {
(void)({ const Value t124869 = out10_57345; ({ const Value t124870[] = {({ Obj* t124871 = object(6); t124871->put(NM(95), p_57354); t124871->put(NM(96), q2_57355); t124871->put(NM(1297), o0_57350); t124871->put(NM(1295), o1_57351); t124871->put(NM(181), f3_57352); copyInto(t124871, more7_57353); Value{t124871}; })}; invoke(t124869, NM(2), SITE(85229), t124870, uint32_t(1)); }); });
}
return undefined;
}
// function 46653
Value w9188(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value j_57700 = c.fn->held_()[0]; const Value k_57701 = c.fn->held_()[1];   
Value out10_57702 = Value(array()); double S03_57703 = (num(j_57700) * G.CELL7_1340);
Value from3_57704 = null;
{ double s2_57705 = S03_57703;
for (; ({ double t125494 = s2_57705; (t125494 <= ((S03_57703 + G.CELL7_1340) + 0.01)); }); (void)(s2_57705 = (s2_57705 + 0.5))) {
{
bool gone2_57706 = (({ double t125495 = s2_57705; (t125495 < (S03_57703 + G.CELL7_1340)); }) && ({ Value t125500 = ({ const Value t125496[] = {Value(s2_57705), k_57701}; call(G.worn2_1358, undefined, t125496, uint32_t(2)); }); less(t125500, Value((1.0 - num(({ const Value t125497[] = {get(({ const Value t125498 = self; ({ const Value t125499[] = {Value(s2_57705)}; invoke(t125498, NM(91), SITE(85435), t125499, uint32_t(1)); }); }), NM(267), SITE(85436))}; call(G.lost_1359, undefined, t125497, uint32_t(1)); })))), 1); }));
if ((gone2_57706 && equal(from3_57704, null))) {
(void)(from3_57704 = Value(s2_57705));
}
if ((!gone2_57706 && !equal(from3_57704, null))) {
{
(void)({ const Value t125501 = out10_57702; ({ const Value t125502[] = {listed({from3_57704, Value(s2_57705)})}; invoke(t125501, NM(2), SITE(85437), t125502, uint32_t(1)); }); });
(void)(from3_57704 = null);
}
}
}
} }
return out10_57702;
}
// place2 47477
Value w9261(const Call& c) { Globals& G = *now_; (void)c;     Value K_58333 = c[0]; 
double d_58334 = ({ Value t126304 = get(get(get(K_58333, NM(321), SITE(85506)), NM(262), SITE(85507)), NM(327), SITE(85508)); (num(t126304) - num(get(K_58333, NM(322), SITE(85509)))); });
(void)(d_58334 = ({ double t126307 = d_58334; (t126307 - ({ double t126306 = G.TAU24_1403; (t126306 * Jround(({ double t126305 = d_58334; (t126305 / G.TAU24_1403); }))); })); }));
Value q2_58335 = ({ const Value t126308[] = {Value(d_58334), Value((-1.25)), Value(1.25)}; call(G.clamp4_222, undefined, t126308, uint32_t(3)); }); Value round13_58336 = get(get(K_58333, NM(121), SITE(85510)), NM(15), SITE(85511));
return made(SHAPE(1530), {Value(d_58334), ({ Value t126312 = ({ Value t126310 = get(get(K_58333, NM(82), SITE(85512)), NM(7), SITE(85513)); add(t126310, Value((({ Value t126309 = get(K_58333, NM(300), SITE(85514)); (num(t126309) - num(get(get(K_58333, NM(82), SITE(85515)), NM(7), SITE(85516)))); }) / 2.0))); }); add(t126312, Value(({ Value t126311 = get(K_58333, NM(181), SITE(85517)); (num(t126311) * (truthy(round13_58336) ? d_58334 : std::tan(num(q2_58335)))); }))); }), Value(({ Value t126316 = get(K_58333, NM(612), SITE(85518)); (num(t126316) - ({ double t126315 = ({ Value t126314 = get(K_58333, NM(181), SITE(85519)); (num(t126314) * std::tan(num(({ const Value t126313[] = {get(get(get(K_58333, NM(321), SITE(85520)), NM(262), SITE(85521)), NM(324), SITE(85522)), Value((-0.1)), Value(1.3)}; call(G.clamp4_222, undefined, t126313, uint32_t(3)); })))); }); (t126315 / (truthy(round13_58336) ? 1.0 : std::cos(num(q2_58335)))); })); })), Value((1.0 - num(({ const Value t126317[] = {Value(std::fabs(d_58334)), Value(0.8), Value(1.35)}; call(G.ease_225, undefined, t126317, uint32_t(3)); }))))});
}
// ask 47986
Value w9281(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_58416 = c[0]; Value seen2_58417 = c[1]; Value light4_58418 = c[2]; Value order3_58419 = c[3]; 
(void)({ const Value t126510 = get(self, NM(115), SITE(85704)); set(q2_58416, NM(2877), t126510, SITE(85705)); t126510; });
(void)({ const Value t126511 = light4_58418; set(q2_58416, NM(271), t126511, SITE(85706)); t126511; });
(void)({ const Value t126512 = seen2_58417; set(q2_58416, NM(1371), t126512, SITE(85707)); t126512; });
if (!truthy(get(q2_58416, NM(95), SITE(85708)))) {
{
double v_58422 = ((num(seen2_58417) * num(({ const Value t126513 = order3_58419; !t126513.none() ? t126513 : Value(1.0); }))) + 0.001);
if ((!truthy(get(self, NM(1915), SITE(85709))) && less(Value(v_58422), get(self, NM(2314), SITE(85710)), 1))) {
{
(void)({ const double t126514 = v_58422; set(self, NM(2314), Value(t126514), SITE(85711)); t126514; });
(void)({ const Value t126515 = q2_58416; set(self, NM(2871), t126515, SITE(85712)); t126515; });
}
}
return null;
}
}
double wait_58420 = ({ Value t126516 = get(self, NM(115), SITE(85713)); (num(t126516) - num(get(q2_58416, NM(53), SITE(85714)))); }); Value due2_58421 = (truthy(get(q2_58416, NM(675), SITE(85721))) ? Value(({ double t126520 = (({ Value t126517 = get(q2_58416, NM(115), SITE(85715)); !equal(t126517, get(get(light4_58418, NM(171), SITE(85716)), NM(115), SITE(85717))); }) ? (wait_58420 / 14.0) : 0.0); (t126520 + ({ double t126519 = (({ Value t126518 = get(self, NM(123), SITE(85718)); (num(t126518) - num(get(q2_58416, NM(2878), SITE(85719)))); }) / 2.2); (t126519 * (truthy(get(q2_58416, NM(96), SITE(85720))) ? 1.0 : 0.2)); })); })) : add(Value(1000000.0), seen2_58417));
if (((less(due2_58421, Value(1.0), 1) && less(due2_58421, get(self, NM(1136), SITE(85722)), 1)) && !equal(({ Value t126522; t126522 = ({ const Value t126523 = get(self, NM(2870), SITE(85723)); if (t126523.none()) goto L126521; get(t126523, NM(554), SITE(85724)); }); L126521: t126522; }), q2_58416))) {
{
(void)({ const Value t126524 = due2_58421; set(self, NM(1136), t126524, SITE(85725)); t126524; });
(void)({ const Value t126525 = q2_58416; set(self, NM(385), t126525, SITE(85726)); t126525; });
}
}
return (truthy(({ const Value t126526 = get(q2_58416, NM(675), SITE(85727)); !truthy(t126526) ? t126526 : Value(!truthy(get(q2_58416, NM(1273), SITE(85728)))); })) ? q2_58416 : null);
}
// launch 49229
Value w9351(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58748 = c[0]; Value k_58749 = c[1]; 
Value R3_58750 = element(G.RATES2_1472, k_58749); Value r_58751 = get(self, NM(1269), SITE(86992)); Value z_58752 = ({ const Value t127798[] = {element(get(R3_58750, NM(108), SITE(86993)), 0.0), element(get(R3_58750, NM(108), SITE(86994)), 1.0), call(r_58751, undefined, nullptr, uint32_t(0))}; call(G.mix3_223, undefined, t127798, uint32_t(3)); }); double m3_58753 = ({ Value t127799 = get(K_58748, NM(181), SITE(86995)); (num(t127799) / num(add(z_58752, get(K_58748, NM(285), SITE(86996))))); }); Value L3_58754 = ({ Value t127803 = get(K_58748, NM(77), SITE(86997)); add(t127803, Value((({ Value t127802 = get(get(K_58748, NM(82), SITE(86998)), NM(7), SITE(86999)); (num(t127802) - num(({ const Value t127800 = K_58748; ({ const Value t127801[] = {get(K_58748, NM(77), SITE(87000)), z_58752}; invoke(t127800, NM(296), SITE(87001), t127801, uint32_t(2)); }); }))); }) / m3_58753))); }); Value Q2_58755 = ({ Value t127807 = get(K_58748, NM(77), SITE(87002)); add(t127807, Value((({ Value t127806 = get(K_58748, NM(300), SITE(87003)); (num(t127806) - num(({ const Value t127804 = K_58748; ({ const Value t127805[] = {get(K_58748, NM(77), SITE(87004)), z_58752}; invoke(t127804, NM(296), SITE(87005), t127805, uint32_t(2)); }); }))); }) / m3_58753))); }); double W8_58756 = (num(Q2_58755) - num(L3_58754)); double wd_58757 = (less(get(get(K_58748, NM(120), SITE(87006)), NM(273), SITE(87007)), Value(0.0), 1) ? (-1.0) : 1.0); Value v_58758 = ({ const Value t127808 = get(get(K_58748, NM(121), SITE(87008)), NM(167), SITE(87009)); truthy(t127808) ? t127808 : Value(0.0); });
if (truthy(({ const Value t127810 = ({ const Value t127809 = get(K_58748, NM(414), SITE(87010)); !truthy(t127809) ? t127809 : get(R3_58750, NM(819), SITE(87011)); }); !truthy(t127810) ? t127810 : Value(less(z_58752, Value(45.0), 0)); }))) {
return null;
}
double sp_58759 = ({ double t127811 = Jmax(5.0, std::fabs(num(get(get(K_58748, NM(120), SITE(87012)), NM(273), SITE(87013))))); (t127811 * num(get(R3_58750, NM(181), SITE(87014)))); });
double rel_58760 = ((wd_58757 * sp_58759) - num(v_58758));
double s2_58761 = ((rel_58760 < 0.0) ? (-1.0) : 1.0);
(void)(rel_58760 = (s2_58761 * num(({ const Value t127812[] = {Value(std::fabs(rel_58760)), Value((W8_58756 / 13.0)), Value((W8_58756 / num(get(R3_58750, NM(830), SITE(87015)))))}; call(G.clamp4_222, undefined, t127812, uint32_t(3)); }))));
Value X_58762 = ((s2_58761 < 0.0) ? add(Q2_58755, Value(3.0)) : Value((num(L3_58754) - 3.0)));
Value e_58763 = made(SHAPE(1554), {k_58749, z_58752, X_58762, add(Value(rel_58760), v_58758), Value(rel_58760), Value(s2_58761), Value(wd_58757), Value(0.0), Value(({ double t127817 = (({ const Value t127813 = self; const Value t127815 = get(t127813, NM(115), SITE(87016)); const double t127816 = (num(t127815) + 1.0); set(t127813, NM(115), Value(t127816), SITE(87017)); t127816; }) * 7.0); (t127817 + double(i32((num(call(r_58751, undefined, nullptr, uint32_t(0))) * 900.0)) | i32(0.0))); })), (truthy(get(R3_58750, NM(819), SITE(87020))) ? Value(0.0) : ({ const Value t127818[] = {get(R3_58750, NM(2920), SITE(87018)), get(R3_58750, NM(2921), SITE(87019)), call(r_58751, undefined, nullptr, uint32_t(0))}; call(G.mix3_223, undefined, t127818, uint32_t(3)); })), call(r_58751, undefined, nullptr, uint32_t(0)), Value(({ double t127819 = (less(call(r_58751, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0); (t127819 * (1.5 + (3.0 * num(call(r_58751, undefined, nullptr, uint32_t(0)))))); }))});
(void)({ const Value t127820 = get(self, NM(183), SITE(87021)); ({ const Value t127821[] = {e_58763}; invoke(t127820, NM(2), SITE(87022), t127821, uint32_t(1)); }); });
return e_58763;
}
// things 49551
Value w9373(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58883 = c[0]; 
Value out10_58884 = Value(array()); double G16_58885 = 620.0;
if (truthy(get(get(K_58883, NM(120), SITE(87339)), NM(453), SITE(87340)))) {
return out10_58884;
}
for (Walk t128290(get(self, NM(183), SITE(87341))); t128290.next();) { Value e_58886 = t128290.now();
if (less(get(e_58886, NM(108), SITE(87342)), Value(45.0), 3)) {
(void)({ const Value t128291 = out10_58884; ({ const Value t128292[] = {made(SHAPE(360), {get(e_58886, NM(108), SITE(87343)), Value(function(w9374, "draw", 0, {K_58883, e_58886, self}, 2))})}; invoke(t128291, NM(2), SITE(87344), t128292, uint32_t(1)); }); });
}
}
{ double i_58887 = std::floor(((num(get(K_58883, NM(117), SITE(87345))) - 90.0) / G16_58885));
for (; ({ double t128294 = i_58887; (t128294 <= std::ceil((num(add(get(K_58883, NM(118), SITE(87346)), Value(90.0))) / G16_58885))); }); (i_58887 = (i_58887 + 1.0))) {
{
Value y_58888 = ({ const Value t128295 = self; ({ const Value t128296[] = {K_58883, Value(i_58887)}; invoke(t128295, NM(1415), SITE(87347), t128296, uint32_t(2)); }); });
if (!truthy(y_58888)) {
continue;
}
Value x_58889 = ({ const Value t128297 = K_58883; ({ const Value t128298[] = {get(y_58888, NM(83), SITE(87348)), get(y_58888, NM(108), SITE(87349))}; invoke(t128297, NM(296), SITE(87350), t128298, uint32_t(2)); }); }); double m3_58890 = ({ Value t128300 = get(K_58883, NM(181), SITE(87351)); (num(t128300) / num(({ Value t128299 = get(y_58888, NM(108), SITE(87352)); add(t128299, get(K_58883, NM(285), SITE(87353))); }))); });
if ((((less(x_58889, Value((num(get(get(K_58883, NM(82), SITE(87354)), NM(7), SITE(87355))) - (14.0 * m3_58890))), 0) || less(x_58889, add(get(K_58883, NM(300), SITE(87356)), Value((14.0 * m3_58890))), 1)) || less(({ const Value t128301 = get(K_58883, NM(78), SITE(87357)); ({ const Value t128302[] = {get(y_58888, NM(83), SITE(87358)), get(y_58888, NM(108), SITE(87359))}; invoke(t128301, NM(306), SITE(87360), t128302, uint32_t(2)); }); }), Value(1.5), 1)) || (less(get(y_58888, NM(108), SITE(87361)), Value(52.0), 1) && (std::fabs(({ Value t128307 = ({ const Value t128303 = get(K_58883, NM(78), SITE(87362)); ({ const Value t128304[] = {Value((num(get(y_58888, NM(83), SITE(87363))) - 8.0)), get(y_58888, NM(108), SITE(87364))}; invoke(t128303, NM(53), SITE(87365), t128304, uint32_t(2)); }); }); (num(t128307) - num(({ const Value t128305 = get(K_58883, NM(78), SITE(87366)); ({ const Value t128306[] = {add(get(y_58888, NM(83), SITE(87367)), Value(8.0)), get(y_58888, NM(108), SITE(87368))}; invoke(t128305, NM(53), SITE(87369), t128306, uint32_t(2)); }); }))); })) > 3.0)))) {
continue;
}
(void)({ const Value t128308 = out10_58884; ({ const Value t128309[] = {made(SHAPE(360), {get(y_58888, NM(108), SITE(87370)), Value(function(w9375, "draw", 0, {K_58883, y_58888, x_58889, Value(m3_58890), self}, 2))})}; invoke(t128308, NM(2), SITE(87371), t128309, uint32_t(1)); }); });
}
} }
return out10_58884;
}
// clutch 51449
Value w9529(const Call& c) { (void)c;     Value p_60198 = c[0]; Value t131011 = c[1]; if (t131011.undef()) t131011 = Value(object()); Value s2_60199 = t131011; 
(void)({ const Value t131012 = p_60198; ({ const Value t131013[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.12), (truthy(get(s2_60199, NM(1273), SITE(89542))) ? TX(6999) : TX(4208))}; invoke(t131012, NM(216), SITE(89543), t131013, uint32_t(5)); }); });
(void)({ const Value t131014 = p_60198; ({ const Value t131015[] = {Value(0.006), Value(0.0), Value(0.02), Value(0.07), TX(1625)}; invoke(t131014, NM(216), SITE(89544), t131015, uint32_t(5)); }); });
for (Walk t131016(listed({Value((-0.03)), Value(0.0), Value(0.03)})); t131016.next();) { Value a2_60200 = t131016.now();
(void)({ const Value t131017 = p_60198; ({ const Value t131018[] = {Value(0.008), a2_60200, Value(0.007), TX(3838), Value(0.0)}; invoke(t131017, NM(112), SITE(89545), t131018, uint32_t(5)); }); });
}
return undefined;
}
// function 52055
Value w9611(const Call& c) { (void)c;   const Value G16_60428 = c.fn->held_()[0]; const Value p_60427 = c.fn->held_()[1]; const Value hx7_60432 = c.fn->held_()[2]; const Value hy2_60433 = c.fn->held_()[3]; const double a2_60434 = num(c.fn->held_()[4]);  Value p3_60439 = c[0]; 
return f9608(Value(function(w9612, "", 1, {G16_60428}, 2)), p_60427, hx7_60432, hy2_60433, G16_60428, a2_60434);
}
// romanchurch 59444
Value w9822(const Call& c) { Globals& G = *now_; (void)c;     Value K_61545 = c[0]; Value i_61546 = c[1]; Value T4_61547 = c[2]; 
Value P14_61548 = ({ const Value t133982[] = {K_61545, T4_61547, made(SHAPE(1270), {Value(1.0), Value((less(({ const Value t133983 = T4_61547; ({ const Value t133984[] = {Value(1.0)}; invoke(t133983, NM(126), SITE(91318), t133984, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1774, undefined, t133982, uint32_t(3)); }); Value q2_61549 = listed({Value(178.0), Value(168.0), Value(150.0)});
(void)({ const Value t133985 = P14_61548; ({ const Value t133986[] = {Value(6.0), Value((-0.4)), Value(20.0), Value(8.6), Value(4.6), q2_61549, G.TERRA_1765, Value(0.0)}; invoke(t133985, NM(151), SITE(91319), t133986, uint32_t(8)); }); });
(void)({ const Value t133987 = P14_61548; ({ const Value t133988[] = {Value(9.0), Value(4.0), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(0.8), Value(2.4), get(i_61546, NM(106), SITE(91320)), made(SHAPE(424), {Value(1.0), Value(0.5)})}; invoke(t133987, NM(254), SITE(91321), t133988, uint32_t(10)); }); });
(void)({ const Value t133989 = P14_61548; ({ const Value t133990[] = {listed({({ const Value t133991 = global(NM(154), SITE(91322)); ({ const Value t133992[] = {made(SHAPE(11), {Value(21.0)}), Value(function(w9823, "", 2, {}, 2))}; invoke(t133991, NM(100), SITE(91323), t133992, uint32_t(2)); }); })}), listed({Value(206.0), Value(196.0), Value(176.0)}), Value(0.9)}; invoke(t133989, NM(246), SITE(91324), t133990, uint32_t(3)); }); });
(void)({ const Value t133993 = P14_61548; ({ const Value t133994[] = {listed({listed({Value(26.0), Value((-0.4))}), listed({Value(26.0), Value(6.0)}), listed({Value(28.0), Value(7.6)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.0), Value((-0.4))})}), q2_61549}; invoke(t133993, NM(245), SITE(91325), t133994, uint32_t(2)); }); });
(void)({ const Value t133995[] = {P14_61548, Value(0.0), Value((-0.4)), Value((26.0 + (4.0 * num(({ const Value t133996 = T4_61547; ({ const Value t133997[] = {Value(2.0)}; invoke(t133996, NM(126), SITE(91326), t133997, uint32_t(1)); }); }))))), Value(5.4), get(i_61546, NM(106), SITE(91327)), Value((less(({ const Value t133998 = T4_61547; ({ const Value t133999[] = {Value(3.0)}; invoke(t133998, NM(126), SITE(91328), t133999, uint32_t(1)); }); }), Value(0.6), 0) ? 0.0 : 2.0)), q2_61549}; call(G.bell3_1776, undefined, t133995, uint32_t(8)); });
(void)({ const Value t134000 = P14_61548; ({ const Value t134001[] = {listed({listed({Value(7.0), Value((-0.4))}), listed({Value(7.0), Value(1.7)}), listed({Value(7.8), Value(2.5)}), listed({Value(8.6), Value(1.7)}), listed({Value(8.6), Value((-0.4))})}), listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t134000, NM(245), SITE(91329), t134001, uint32_t(2)); }); });
(void)({ const Value t134002 = P14_61548; ({ const Value t134003[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(5.4), Value(26.0)}), listed({Value(5.4), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t134002, NM(252), SITE(91330), t134003, uint32_t(3)); }); });
for (Walk t134004(listed({Value((-7.0)), Value((-11.0)), Value(35.0)})); t134004.next();) { Value a2_61552 = t134004.now();
if (less(get(get(K_61545, NM(120), SITE(91331)), NM(40), SITE(91332)), Value(900.0), 0)) {
(void)({ const Value t134005[] = {P14_61548, a2_61552, Value((-0.4)), Value((13.0 + (4.0 * num(({ const Value t134006[] = {get(i_61546, NM(106), SITE(91333)), a2_61552}; call(G.hash_226, undefined, t134006, uint32_t(2)); }))))), Value(double(i32(num(a2_61552)) & i32(3.0)))}; call(G.cypress_1772, undefined, t134005, uint32_t(5)); });
} else {
(void)({ const Value t134007 = P14_61548; ({ const Value t134008[] = {a2_61552, Value(0.0), Value((11.0 + (5.0 * num(({ const Value t134009[] = {get(i_61546, NM(106), SITE(91334)), a2_61552}; call(G.hash_226, undefined, t134009, uint32_t(2)); }))))), TX(105), Value(double(i32(num(a2_61552)) & i32(3.0)))}; invoke(t134007, NM(261), SITE(91335), t134008, uint32_t(5)); }); });
}
}
return undefined;
}
// function 60625
Value w9953(const Call& c) { (void)c;     Value R3_62330 = c[0]; 
return Value((truthy(get(R3_62330, NM(1824), SITE(92650))) ? 1.0 : 0.0));
}
// species 61090
Value w9994(const Call& c) { (void)c;     Value r_62462 = c[0]; 
return (less(r_62462, Value(0.8), 0) ? listed({TX(1774), Value(10.0), Value(21.0)}) : (less(r_62462, Value(0.88), 0) ? listed({TX(105), Value(8.0), Value(16.0)}) : (less(r_62462, Value(0.94), 0) ? listed({TX(7356), Value(0.9), Value(2.0)}) : listed({TX(110), Value(0.8), Value(2.4)}))));
}
// function 61091
Value w9995(const Call& c) { (void)c;     Value e_62463 = c[0]; 
return Value((less(get(e_62463, NM(333), SITE(92801)), Value(250.0), 1) && less(get(e_62463, NM(333), SITE(92802)), Value(300.0), 0)));
}
// scooters 61219
Value w10017(const Call& c) { Globals& G = *now_; (void)c;     Value K_62533 = c[0]; Value q2_62534 = c[1]; Value T4_62535 = c[2]; 
Value P14_62536 = f126(K_62533, T4_62535, undefined);
{ double e_62537 = 0.0;
for (; (e_62537 < 4.0); (e_62537 = (e_62537 + 1.0))) {
{
double a2_62538 = ((-4.0) + (e_62537 * 1.9)); Value c2_62539 = ({ Value t136411 = listed({listed({Value(170.0), Value(206.0), Value(196.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(232.0), Value(224.0), Value(200.0)}), listed({Value(90.0), Value(130.0), Value(160.0)})}); element(t136411, double(i32(num(({ double t136410 = e_62537; add(Value(t136410), get(q2_62534, NM(110), SITE(92871))); }))) & i32(3.0))); });
for (Walk t136412(listed({Value((-0.55)), Value(0.6)})); t136412.next();) { Value b_62540 = t136412.now();
(void)({ const Value t136413 = P14_62536; ({ const Value t136414[] = {add(Value(a2_62538), b_62540), Value(0.22), Value(0.22), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t136413, NM(231), SITE(92872), t136414, uint32_t(4)); }); });
}
(void)({ const Value t136415 = P14_62536; ({ const Value t136416[] = {listed({listed({Value((a2_62538 - 0.9)), Value(0.4)}), listed({Value((a2_62538 - 0.75)), Value(0.85)}), listed({Value((a2_62538 - 0.1)), Value(0.8)}), listed({Value((a2_62538 + 0.05)), Value(0.38)}), listed({Value((a2_62538 + 0.35)), Value(0.36)}), listed({Value((a2_62538 + 0.5)), Value(1.02)}), listed({Value((a2_62538 + 0.64)), Value(0.98)}), listed({Value((a2_62538 + 0.55)), Value(0.24)}), listed({Value((a2_62538 - 0.3)), Value(0.22)})}), c2_62539}; invoke(t136415, NM(245), SITE(92873), t136416, uint32_t(2)); }); });
(void)({ const Value t136417 = P14_62536; ({ const Value t136418[] = {listed({listed({Value((a2_62538 - 0.75)), Value(0.85)}), listed({Value((a2_62538 - 0.7)), Value(0.98)}), listed({Value((a2_62538 - 0.05)), Value(0.95)}), listed({Value((a2_62538 - 0.08)), Value(0.82)})}), listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t136417, NM(245), SITE(92874), t136418, uint32_t(2)); }); });
(void)({ const Value t136419 = P14_62536; ({ const Value t136420[] = {listed({listed({listed({Value((a2_62538 + 0.5)), Value(1.02)}), listed({Value((a2_62538 + 0.36)), Value(1.12)})})}), get(P14_62536, NM(239), SITE(92875)), Value(1.1)}; invoke(t136419, NM(246), SITE(92876), t136420, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t136421[] = {K_62533}; call(G.out4_1856, undefined, t136421, uint32_t(1)); }))) {
{
(void)({ const Value t136422[] = {K_62533, q2_62534, Value(4.0), made(SHAPE(187), {Value((-1.0)), TX(623)})}; call(G.one3_1859, undefined, t136422, uint32_t(4)); });
(void)({ const Value t136423[] = {K_62533, q2_62534, Value(4.9), made(SHAPE(1288), {Value((-1.0)), TX(959)}), Value(1.0)}; call(G.one3_1859, undefined, t136423, uint32_t(5)); });
}
}
return undefined;
}
// washing 61247
Value w10019(const Call& c) { Globals& G = *now_; (void)c;     Value K_62549 = c[0]; Value q2_62550 = c[1]; Value T4_62551 = c[2]; 
Value P14_62552 = f126(K_62549, T4_62551, undefined); Value w_62553 = ({ const Value t136441[] = {Value((num(({ const Value t136442 = get(get(K_62549, NM(120), SITE(92883)), NM(319), SITE(92884)); truthy(t136442) ? t136442 : Value(2.0); })) / 9.0)), Value(0.0), Value(1.0)}; call(G.clamp4_222, undefined, t136441, uint32_t(3)); });
(void)({ const Value t136443 = P14_62552; ({ const Value t136444[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.2)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.3)}; invoke(t136443, NM(246), SITE(92885), t136444, uint32_t(3)); }); });
(void)({ const Value t136445 = P14_62552; ({ const Value t136446[] = {listed({({ const Value t136447 = global(NM(154), SITE(92886)); ({ const Value t136448[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w10020, "", 2, {}, 2))}; invoke(t136447, NM(100), SITE(92887), t136448, uint32_t(2)); }); })}), get(P14_62552, NM(239), SITE(92888)), Value(0.8)}; invoke(t136445, NM(246), SITE(92889), t136446, uint32_t(3)); }); });
if (truthy(({ const bool t136450 = (less(get(get(K_62549, NM(120), SITE(92890)), NM(103), SITE(92891)), Value(0.1), 1) || less(get(get(K_62549, NM(171), SITE(92892)), NM(352), SITE(92893)), Value(0.0), 0)); t136450 ? Value(t136450) : ({ const Value t136449[] = {K_62549}; call(G.snowy3_1858, undefined, t136449, uint32_t(1)); }); }))) {
return undefined;
}
{ double e_62556 = 0.0;
for (; (e_62556 < 7.0); (e_62556 = (e_62556 + 1.0))) {
{
double a2_62557 = ((-3.5) + (e_62556 * 1.02)); double b_62558 = (2.06 - (0.3 * std::sin((((e_62556 + 0.6) / 8.0) * M_PI)))); double s2_62559 = ({ double t136453 = ((0.12 * std::sin(({ double t136452 = (num(get(K_62549, NM(123), SITE(92894))) * 2.0); (t136452 + e_62556); }))) * num(w_62553)); (t136453 + (0.3 * num(w_62553))); });
(void)({ const Value t136454 = P14_62552; ({ const Value t136455[] = {listed({listed({Value(a2_62557), Value(b_62558)}), listed({Value((a2_62557 + 0.75)), Value(b_62558)}), listed({Value(((a2_62557 + 0.75) + s2_62559)), Value((b_62558 - 0.85))}), listed({Value((a2_62557 + s2_62559)), Value((b_62558 - 0.85))})}), ({ Value t136456 = listed({listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(150.0), Value(178.0), Value(200.0)}), listed({Value(214.0), Value(120.0), Value(110.0)}), listed({Value(236.0), Value(226.0), Value(180.0)})}); element(t136456, double(i32((e_62556 * 3.0)) & i32(3.0))); })}; invoke(t136454, NM(245), SITE(92895), t136455, uint32_t(2)); }); });
}
} }
return undefined;
}
// saguaro 62171
Value w10114(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62968 = c[0]; 
Value m3_62969 = listed({({ const Value t137360[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.046)}; call(G.trunk_1901, undefined, t137360, uint32_t(4)); })}); double n3_62970 = (1.0 + double(i32((num(({ const Value t137361[] = {s2_62968, Value(1.0)}; call(G.hash_226, undefined, t137361, uint32_t(2)); })) * 3.4)) | i32(0.0)));
{ double i_62971 = 0.0;
for (; (i_62971 < n3_62970); (i_62971 = (i_62971 + 1.0))) {
{
double d_62972 = (truthy(double(i32(i_62971) & i32(1.0))) ? 1.0 : (-1.0)); double y_62973 = (0.3 + (0.26 * num(({ const Value t137363[] = {s2_62968, Value(i_62971), Value(2.0)}; call(G.hash_226, undefined, t137363, uint32_t(3)); })))); double r_62974 = (0.1 + (0.05 * num(({ const Value t137364[] = {s2_62968, Value(i_62971), Value(3.0)}; call(G.hash_226, undefined, t137364, uint32_t(3)); })))); double top2_62975 = Jmin(0.94, ((y_62973 + 0.22) + (0.3 * num(({ const Value t137365[] = {s2_62968, Value(i_62971), Value(4.0)}; call(G.hash_226, undefined, t137365, uint32_t(3)); }))))); double w_62976 = 0.031;
(void)({ const Value t137366 = m3_62969; ({ const Value t137367[] = {listed({listed({Value(0.0), Value((y_62973 - w_62976))}), listed({Value(((d_62972 * r_62974) * 0.7)), Value((y_62973 - w_62976))}), listed({Value((d_62972 * (r_62974 + w_62976))), Value((y_62973 + 0.06))}), listed({Value((d_62972 * (r_62974 + w_62976))), Value((top2_62975 - w_62976))}), listed({Value((d_62972 * (r_62974 + (w_62976 * 0.6)))), Value(top2_62975)}), listed({Value((d_62972 * (r_62974 - (w_62976 * 0.6)))), Value(top2_62975)}), listed({Value((d_62972 * (r_62974 - w_62976))), Value((top2_62975 - w_62976))}), listed({Value((d_62972 * (r_62974 - w_62976))), Value((y_62973 + 0.07))}), listed({Value(((d_62972 * r_62974) * 0.5)), Value((y_62973 + w_62976))}), listed({Value(0.0), Value((y_62973 + w_62976))})})}; invoke(t137366, NM(2), SITE(93443), t137367, uint32_t(1)); }); });
}
} }
return ({ const Value t137368[] = {m3_62969}; call(G.many_1898, undefined, t137368, uint32_t(1)); });
}
// pinyon 62252
Value w10123(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63039 = c[0]; 
double lean5_63040 = ((num(({ const Value t137453[] = {s2_63039, Value(1.0)}; call(G.hash_226, undefined, t137453, uint32_t(2)); })) - 0.5) * 0.12); Value m3_63041 = listed({({ const Value t137454[] = {Value(0.0), Value(0.0), Value(lean5_63040), Value(0.5), Value(0.04), Value(0.022)}; call(G.stick_1900, undefined, t137454, uint32_t(6)); })}); double n3_63042 = 11.0;
{ double i_63044 = 0.0;
for (; (i_63044 < n3_63042); (i_63044 = (i_63044 + 1.0))) {
{
Value a2_63045 = add(Value((i_63044 * 2.4)), s2_63039); double q2_63046 = std::sqrt(((i_63044 + 0.4) / n3_63042)); double x_63047 = (lean5_63040 + ((std::cos(num(a2_63045)) * 0.34) * q2_63046)); double y_63048 = (0.56 + ((std::sin(num(a2_63045)) * 0.33) * q2_63046));
(void)({ const Value t137456 = m3_63041; ({ const Value t137457[] = {({ const Value t137458[] = {Value(({ double t137459 = (num(s2_63039) * 5.0); (t137459 + i_63044); })), Value(x_63047), Value(y_63048), Value((0.15 + (0.07 * num(({ const Value t137460[] = {s2_63039, Value(i_63044), Value(3.0)}; call(G.hash_226, undefined, t137460, uint32_t(3)); }))))), Value(13.0)}; call(G.head3_1907, undefined, t137458, uint32_t(5)); })}; invoke(t137456, NM(2), SITE(93459), t137457, uint32_t(1)); }); });
}
} }
(void)({ const Value t137461 = m3_63041; ({ const Value t137462[] = {({ const Value t137463[] = {s2_63039, Value(lean5_63040), Value(0.86), Value(0.13), Value(11.0)}; call(G.head3_1907, undefined, t137463, uint32_t(5)); })}; invoke(t137461, NM(2), SITE(93460), t137462, uint32_t(1)); }); });
Value g_63043 = ({ const Value t137464[] = {m3_63041}; call(G.many_1898, undefined, t137464, uint32_t(1)); });
(void)({ const Value t137466 = listed({({ const Value t137465[] = {Value(0.0), Value(0.0), Value((lean5_63040 * 0.6)), Value(0.27), Value(0.04), Value(0.03)}; call(G.stick_1900, undefined, t137465, uint32_t(6)); })}); set(g_63043, NM(621), t137466, SITE(93461)); t137466; });
return g_63043;
}
// stem 63906
Value w10274(const Call& c) { (void)c;     Value x02_63879 = c[0]; Value y02_63880 = c[1]; Value x12_63881 = c[2]; Value y12_63882 = c[3]; Value w0_63883 = c[4]; Value w1_63884 = c[5]; 
return listed({listed({Value((num(x02_63879) - num(w0_63883))), y02_63880}), listed({Value((num(x12_63881) - num(w1_63884))), y12_63882}), listed({add(x12_63881, w1_63884), y12_63882}), listed({add(x02_63879, w0_63883), y02_63880})});
}
// utahjuniper 63957
Value w10283(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139977[] = {Value(6.0), G.utah_1964}; call(G.set4_1957, undefined, t139977, uint32_t(2)); });
}
// night 64731
Value w10325(const Call& c) { (void)c;     Value e_64071 = c[0]; 
return Value(less(get(e_64071, NM(203), SITE(95210)), Value(0.75), 1));
}
// function 65931
Value w10411(const Call& c) { (void)c;   const Value a2_64410 = c.fn->held_()[0]; const Value b_64411 = c.fn->held_()[1]; const Value h4_64413 = c.fn->held_()[2];  Value __64414 = c[0]; Value e_64415 = c[1]; 
return listed({listed({({ Value t140871 = add(a2_64410, Value(0.9)); add(t140871, Value((num(e_64415) * 1.6))); }), Value((num(add(b_64411, h4_64413)) - 0.8))}), listed({({ Value t140872 = add(a2_64410, Value(0.9)); add(t140872, Value((num(e_64415) * 1.6))); }), Value((num(add(b_64411, h4_64413)) - 0.55))})});
}
// school 66261
Value w10439(const Call& c) { Globals& G = *now_; (void)c;     Value K_64614 = c[0]; Value i_64615 = c[1]; Value T4_64616 = c[2]; 
Value P14_64617 = ({ const Value t141441[] = {K_64614, T4_64616}; call(G.kit3_2042, undefined, t141441, uint32_t(2)); }); Value W8_64618 = listed({Value(206.0), Value(176.0), Value(142.0)});
(void)({ const Value t141442 = P14_64617; ({ const Value t141443[] = {Value((-42.0)), Value((-1.0)), Value(40.0), Value(5.4), W8_64618}; invoke(t141442, NM(82), SITE(95901), t141443, uint32_t(5)); }); });
(void)({ const Value t141444 = P14_64617; ({ const Value t141445[] = {Value((-40.0)), Value(1.0), Value(10.0), Value(1.0), Value(3.9), Value(0.0), Value(2.6), Value(2.0), get(i_64615, NM(106), SITE(95902))}; invoke(t141444, NM(254), SITE(95903), t141445, uint32_t(9)); }); });
(void)({ const Value t141446 = P14_64617; ({ const Value t141447[] = {Value((-14.0)), Value((-1.0)), Value(12.0), Value(8.6), listed({Value(168.0), Value(96.0), Value(74.0)})}; invoke(t141446, NM(82), SITE(95904), t141447, uint32_t(5)); }); });
(void)({ const Value t141448 = P14_64617; ({ const Value t141449[] = {TX(7765), Value((-8.0)), Value(5.8), Value(1.3), listed({Value(246.0), Value(238.0), Value(220.0)})}; invoke(t141448, NM(37), SITE(95905), t141449, uint32_t(5)); }); });
(void)({ const Value t141450 = P14_64617; ({ const Value t141451[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(10.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.2)}; invoke(t141450, NM(246), SITE(95906), t141451, uint32_t(3)); }); });
(void)({ const Value t141452 = P14_64617; ({ const Value t141453[] = {listed({listed({Value(2.0), Value(10.0)}), listed({Value(5.4), Value((9.8 + (0.2 * std::sin((num(get(K_64614, NM(123), SITE(95907))) * 2.0)))))}), listed({Value(5.4), Value(8.0)}), listed({Value(2.0), Value(8.0)})}), listed({Value(196.0), Value(66.0), Value(58.0)})}; invoke(t141452, NM(245), SITE(95908), t141453, uint32_t(2)); }); });
(void)({ const Value t141454 = P14_64617; ({ const Value t141455[] = {listed({listed({Value(8.0), Value((-2.0))}), listed({Value(10.0), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(58.0), Value((-2.0))})}), ({ const Value t141456 = K_64614; ({ const Value t141457[] = {listed({Value(98.0), Value(144.0), Value(66.0)}), Value(0.8)}; invoke(t141456, NM(281), SITE(95909), t141457, uint32_t(2)); }); })}; invoke(t141454, NM(245), SITE(95910), t141455, uint32_t(2)); }); });
(void)({ const Value t141458 = P14_64617; ({ const Value t141459[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(4.0)}), listed({Value(11.6), Value(4.0)}), listed({Value(11.6), Value(7.4)})}), listed({listed({Value(13.0), Value(4.0)}), listed({Value(14.4), Value(4.0)}), listed({Value(14.4), Value(7.4)})})}), listed({Value(232.0), Value(196.0), Value(70.0)}), Value(1.4)}; invoke(t141458, NM(246), SITE(95911), t141459, uint32_t(3)); }); });
for (Walk t141460(listed({Value(9.0), Value(53.0)})); t141460.next();) { Value a2_64619 = t141460.now();
{
(void)({ const Value t141461 = P14_64617; ({ const Value t141462[] = {listed({listed({listed({a2_64619, Value(0.0)}), listed({a2_64619, Value(21.0)})})}), get(P14_64617, NM(239), SITE(95912)), Value(1.3)}; invoke(t141461, NM(246), SITE(95913), t141462, uint32_t(3)); }); });
(void)({ const Value t141463 = P14_64617; ({ const Value t141464[] = {Value((num(a2_64619) - 2.2)), Value(20.0), Value(4.4), Value(2.6), listed({Value(186.0), Value(190.0), Value(192.0)})}; invoke(t141463, NM(82), SITE(95914), t141464, uint32_t(5)); }); });
{ double e_64620 = 0.0;
for (; (e_64620 < 4.0); (e_64620 = (e_64620 + 1.0))) {
(void)({ const Value t141466 = P14_64617; ({ const Value t141467[] = {Value(({ double t141468 = (num(a2_64619) - 1.5); (t141468 + e_64620); })), Value(21.3), Value(2.4), listed({Value(244.0), Value(246.0), Value(236.0)}), Value(0.95), Value(0.6)}; invoke(t141466, NM(257), SITE(95915), t141467, uint32_t(6)); }); });
} }
(void)({ const Value t141469 = P14_64617; ({ const Value t141470[] = {a2_64619, Value(20.0), Value(9.0), listed({Value(236.0), Value(242.0), Value(246.0)}), Value(0.4), Value(0.6)}; invoke(t141469, NM(259), SITE(95916), t141470, uint32_t(6)); }); });
}
}
(void)({ const Value t141471 = P14_64617; ({ const Value t141472[] = {Value(28.0), Value(0.0), Value(0.5), Value(3.0), listed({Value(120.0), Value(120.0), Value(124.0)})}; invoke(t141471, NM(82), SITE(95917), t141472, uint32_t(5)); }); });
(void)({ const Value t141473 = P14_64617; ({ const Value t141474[] = {Value(24.0), Value(3.0), Value(9.0), Value(4.0), listed({Value(44.0), Value(48.0), Value(60.0)})}; invoke(t141473, NM(82), SITE(95918), t141474, uint32_t(5)); }); });
(void)({ const Value t141475 = P14_64617; ({ const Value t141476[] = {TX(7766), Value(28.5), Value(4.6), Value(0.9), listed({Value(255.0), Value(206.0), Value(110.0)})}; invoke(t141475, NM(37), SITE(95919), t141476, uint32_t(5)); }); });
(void)({ const Value t141477 = K_64614; ({ const Value t141478[] = {made(SHAPE(434), {TX(7767), Value((num(get(i_64615, NM(77), SITE(95920))) - 32.0)), Value(1.0), Value(0.0), Value(10.6), TX(7768), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_64615, NM(108), SITE(95921))) - 1.0)), Value(function(w10440, "", 1, {K_64614, i_64615}, 2))}; invoke(t141477, NM(1476), SITE(95922), t141478, uint32_t(3)); }); });
(void)({ const Value t141479[] = {K_64614, i_64615, Value((num(get(i_64615, NM(108), SITE(95923))) - 1.0)), listed({listed({Value((num(get(P14_64617, NM(114), SITE(95924))) * 24.0)), made(SHAPE(1645), {Value(1.0), Value(1.0), Value((num(get(K_64614, NM(123), SITE(95925))) * 6.0)), Value(0.92)})}), listed({Value((num(get(P14_64617, NM(114), SITE(95926))) * 31.0)), made(SHAPE(1645), {Value(1.0), Value((-1.0)), Value(((num(get(K_64614, NM(123), SITE(95927))) * 6.0) + 2.0)), Value(0.92)})}), listed({Value((-20.0)), made(SHAPE(1646), {Value(1.0), TX(72), Value(0.84)})})})}; call(G.people3_2048, undefined, t141479, uint32_t(4)); });
return undefined;
}
// function 67469
Value w10568(const Call& c) { (void)c;     Value a2_65374 = c[0]; 
return listed({listed({a2_65374, Value(0.3)}), listed({a2_65374, Value(2.2)})});
}
// crowd 67566
Value w10579(const Call& c) { Globals& G = *now_; (void)c;     Value K_65436 = c[0]; Value q2_65437 = c[1]; Value T4_65438 = c[2]; 
double n3_65439 = (less(get(get(K_65436, NM(171), SITE(97297)), NM(203), SITE(97298)), Value(0.3), 1) ? 5.0 : 4.0);
if (less(get(get(K_65436, NM(120), SITE(97299)), NM(103), SITE(97300)), Value(0.5), 1)) {
return ({ const Value t143661[] = {K_65436, q2_65437, Value(1.0), Value(6.0)}; call(G.walkers_2082, undefined, t143661, uint32_t(4)); });
}
(void)({ const Value t143662[] = {K_65436, q2_65437, Value(n3_65439), Value(5.0)}; call(G.walkers_2082, undefined, t143662, uint32_t(4)); });
return undefined;
}
// function 67695
Value w10592(const Call& c) { (void)c;   const Value d_65507 = c.fn->held_()[0];  const Value t143847 = listOf(c[0]); Value a2_65508 = element(t143847, 0.0); Value b_65509 = element(t143847, 1.0); 
return listed({Value((num(a2_65508) * num(d_65507))), b_65509});
}
// function 68058
Value w10635(const Call& c) { (void)c;   const Value K_65717 = c.fn->held_()[0]; const Value q2_65718 = c.fn->held_()[1];  Value X_65724 = c[0]; 
return ({ const Value t144391 = get(K_65717, NM(78), SITE(97738)); ({ const Value t144392[] = {X_65724, get(q2_65718, NM(108), SITE(97739))}; invoke(t144391, NM(53), SITE(97740), t144392, uint32_t(2)); }); });
}
// day9 69322
Value w10740(const Call& c) { (void)c;     Value e_66402 = c[0]; 
return Value(less(get(e_66402, NM(203), SITE(98880)), Value(0.6), 0));
}
// h4 69825
Value f10776(double n4_66570, Value s2_66565) { Globals& G = *now_; 
return ({ const Value t146410[] = {s2_66565, Value(n4_66570)}; call(G.hash_226, undefined, t146410, uint32_t(2)); });
}
// van 70288
Value w10847(const Call& c) { (void)c;     Value K_66836 = c[0]; Value q2_66837 = c[1]; Value o_66838 = c[2]; 
return ({ const Value t146762 = K_66836; ({ const Value t146763[] = {({ Obj* t146764 = object(6); t146764->put(NM(114), Value(1.0)); t146764->put(NM(167), Value(0.0)); t146764->put(NM(544), Value(0.0)); t146764->put(NM(854), Value(1.0)); t146764->put(NM(540), Value(true)); copyInto(t146764, o_66838); Value{t146764}; }), get(q2_66837, NM(108), SITE(99062)), get(get(K_66836, NM(119), SITE(99063)), NM(40), SITE(99064))}; invoke(t146762, NM(1476), SITE(99065), t146763, uint32_t(3)); }); });
}
// hippos 71204
Value w10988(const Call& c) { Globals& G = *now_; (void)c;     Value K_67516 = c[0]; Value i_67517 = c[1]; Value T4_67518 = c[2]; 
if (!truthy(({ const Value t148711[] = {K_67516, i_67517, Value((-30.0)), Value(34.0)}; call(G.wide2_2182, undefined, t148711, uint32_t(4)); }))) {
return undefined;
}
Value y_67519 = ({ const Value t148712 = K_67516; ({ const Value t148713[] = {Value(G.RIVER2_2190), get(i_67517, NM(108), SITE(100327))}; invoke(t148712, NM(297), SITE(100328), t148713, uint32_t(2)); }); }); Value P14_67520 = ({ const Value t148714[] = {K_67516, get(T4_67518, NM(83), SITE(100329)), y_67519, get(T4_67518, NM(235), SITE(100330)), get(T4_67518, NM(48), SITE(100331))}; call(G.pen4_1892, undefined, t148714, uint32_t(5)); }); Value skin3_67521 = ({ const Value t148715 = T4_67518; ({ const Value t148716[] = {listed({Value(128.0), Value(100.0), Value(98.0)})}; invoke(t148715, NM(240), SITE(100332), t148716, uint32_t(1)); }); }); Value rose_67522 = ({ const Value t148717 = T4_67518; ({ const Value t148718[] = {listed({Value(196.0), Value(138.0), Value(128.0)})}; invoke(t148717, NM(240), SITE(100333), t148718, uint32_t(1)); }); });
{ double j_67523 = 0.0;
for (; (j_67523 < 8.0); (j_67523 = (j_67523 + 1.0))) {
{
double x_67524 = ({ double t148722 = ((-20.0) + (j_67523 * 5.2)); (t148722 + (2.0 * num(({ const Value t148720 = T4_67518; ({ const Value t148721[] = {Value((10.0 + j_67523))}; invoke(t148720, NM(126), SITE(100334), t148721, uint32_t(1)); }); })))); }); double t_67525 = ({ double t148725 = (num(get(K_67516, NM(123), SITE(100335))) * 0.11); (t148725 + (num(({ const Value t148723 = T4_67518; ({ const Value t148724[] = {Value((20.0 + j_67523))}; invoke(t148723, NM(126), SITE(100336), t148724, uint32_t(1)); }); })) * 9.0)); }); bool dive_67526 = (std::sin(t_67525) > 0.86); double d_67527 = (less(({ const Value t148726 = T4_67518; ({ const Value t148727[] = {Value((30.0 + j_67523))}; invoke(t148726, NM(126), SITE(100337), t148727, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool yawn_67528 = (std::sin(((t_67525 * 1.7) + 2.0)) > 0.93);
(void)({ const Value t148728[] = {K_67516, ({ const Value t148729 = P14_67520; ({ const Value t148730[] = {Value(x_67524)}; invoke(t148729, NM(83), SITE(100338), t148730, uint32_t(1)); }); }), add(y_67519, Value(1.0)), Value((1.8 * num(get(T4_67518, NM(235), SITE(100339))))), Value(2.0)}; call(G.ripple_2188, undefined, t148728, uint32_t(5)); });
if (dive_67526) {
continue;
}
(void)({ const Value t148731 = P14_67520; ({ const Value t148732[] = {listed({listed({Value((x_67524 - (1.5 * d_67527))), Value(0.0)}), listed({Value((x_67524 - (1.2 * d_67527))), Value(0.45)}), listed({Value((x_67524 - (0.3 * d_67527))), Value(0.55)}), listed({Value((x_67524 + (0.4 * d_67527))), Value(0.34)}), listed({Value((x_67524 + (0.6 * d_67527))), Value(0.0)})}), skin3_67521}; invoke(t148731, NM(245), SITE(100340), t148732, uint32_t(2)); }); });
if (yawn_67528) {
{
(void)({ const Value t148733 = P14_67520; ({ const Value t148734[] = {listed({listed({Value((x_67524 + (0.5 * d_67527))), Value(0.1)}), listed({Value((x_67524 + (0.6 * d_67527))), Value(0.7)}), listed({Value((x_67524 + (1.4 * d_67527))), Value(1.5)}), listed({Value((x_67524 + (1.65 * d_67527))), Value(1.3)}), listed({Value((x_67524 + (1.1 * d_67527))), Value(0.5)}), listed({Value((x_67524 + (1.7 * d_67527))), Value(0.3)}), listed({Value((x_67524 + (1.6 * d_67527))), Value(0.0)})}), skin3_67521}; invoke(t148733, NM(245), SITE(100341), t148734, uint32_t(2)); }); });
(void)({ const Value t148735 = P14_67520; ({ const Value t148736[] = {listed({listed({Value((x_67524 + (0.8 * d_67527))), Value(0.45)}), listed({Value((x_67524 + (1.35 * d_67527))), Value(1.2)}), listed({Value((x_67524 + (1.1 * d_67527))), Value(0.5)}), listed({Value((x_67524 + (1.5 * d_67527))), Value(0.3)})}), rose_67522, Value(false)}; invoke(t148735, NM(245), SITE(100342), t148736, uint32_t(3)); }); });
}
} else {
(void)({ const Value t148737 = P14_67520; ({ const Value t148738[] = {listed({listed({Value((x_67524 + (0.5 * d_67527))), Value(0.0)}), listed({Value((x_67524 + (0.55 * d_67527))), Value(0.5)}), listed({Value((x_67524 + (0.7 * d_67527))), Value(0.62)}), listed({Value((x_67524 + (1.0 * d_67527))), Value(0.52)}), listed({Value((x_67524 + (1.6 * d_67527))), Value(0.42)}), listed({Value((x_67524 + (1.75 * d_67527))), Value(0.2)}), listed({Value((x_67524 + (1.7 * d_67527))), Value(0.0)})}), skin3_67521}; invoke(t148737, NM(245), SITE(100343), t148738, uint32_t(2)); }); });
}
(void)({ const Value t148739 = P14_67520; ({ const Value t148740[] = {Value((x_67524 + (0.62 * d_67527))), Value(0.64), Value(0.09), skin3_67521, Value(true)}; invoke(t148739, NM(231), SITE(100344), t148740, uint32_t(5)); }); });
if ((std::sin((t_67525 * 2.3)) > 0.9)) {
{
(void)({ Value t148744 = get(K_67516, NM(128), SITE(100346)); ({ const Value t148743 = ({ const Value t148741 = K_67516; ({ const Value t148742[] = {G.WHITE10_2149, Value(0.5)}; invoke(t148741, NM(233), SITE(100345), t148742, uint32_t(2)); }); }); set(t148744, NM(25), t148743, SITE(100347)); t148743; }); });
{ double e_67529 = 0.0;
for (; (e_67529 < 5.0); (e_67529 = (e_67529 + 1.0))) {
{
(void)({ const Value t148746 = get(K_67516, NM(128), SITE(100348)); invoke(t148746, NM(159), SITE(100349), nullptr, uint32_t(0)); });
(void)({ const Value t148747 = get(K_67516, NM(128), SITE(100350)); ({ const Value t148748[] = {({ const Value t148749 = P14_67520; ({ const Value t148750[] = {Value((x_67524 + ((1.7 + ({ double t148752 = (0.2 * e_67529); (t148752 * num(({ const Value t148751[] = {Value(j_67523), Value(e_67529)}; call(G.hash_226, undefined, t148751, uint32_t(2)); }))); })) * d_67527)))}; invoke(t148749, NM(83), SITE(100351), t148750, uint32_t(1)); }); }), ({ const Value t148753 = P14_67520; ({ const Value t148754[] = {Value((0.5 + (0.3 * e_67529)))}; invoke(t148753, NM(241), SITE(100352), t148754, uint32_t(1)); }); }), Value((0.16 * num(get(T4_67518, NM(235), SITE(100353))))), Value(0.0), Value(G.TAU37_2148)}; invoke(t148747, NM(175), SITE(100354), t148748, uint32_t(5)); }); });
(void)({ const Value t148755 = get(K_67516, NM(128), SITE(100355)); invoke(t148755, NM(161), SITE(100356), nullptr, uint32_t(0)); });
}
} }
}
}
}
} }
(void)({ const Value t148756 = K_67516; ({ const Value t148757[] = {TX(7945), Value((num(get(i_67517, NM(77), SITE(100357))) - 14.6)), get(i_67517, NM(108), SITE(100358)), made(SHAPE(967), {Value(1.0), Value((num(y_67519) - (0.5 * num(get(T4_67518, NM(235), SITE(100359))))))})}; invoke(t148756, NM(946), SITE(100360), t148757, uint32_t(4)); }); });
return undefined;
}
// dome3 71468
Value f11009(double x_67677, double y_67678, double r_67679, Value P14_67670, Value g_67672) { 
Value l_67680 = Value(array());
{ double e_67681 = 0.0;
for (; (e_67681 <= 12.0); (e_67681 = (e_67681 + 1.0))) {
{
double a2_67682 = (M_PI * (1.0 - (e_67681 / 12.0)));
(void)({ const Value t149278 = l_67680; ({ const Value t149279[] = {listed({Value((x_67677 + ((std::cos(a2_67682) * r_67679) * (1.0 + ((0.12 * std::sin((a2_67682 * 2.0))) * Jsign(std::cos(a2_67682))))))), Value(((y_67678 + ((std::sin(a2_67682) * r_67679) * 1.1)) + ((e_67681 == 6.0) ? (r_67679 * 0.3) : 0.0)))})}; invoke(t149278, NM(2), SITE(100755), t149279, uint32_t(1)); }); });
}
} }
(void)({ const Value t149280 = P14_67670; ({ const Value t149281[] = {l_67680, g_67672}; invoke(t149280, NM(245), SITE(100756), t149281, uint32_t(2)); }); });
return undefined;
}
// lit6 72043
Value f11036(Value q2_67834, Value K_67819, Value T4_67822, Value L3_67830) { 
return ({ const Value t149764 = K_67819; ({ const Value t149765[] = {({ const Value t149766 = K_67819; ({ const Value t149767[] = {({ const Value t149768 = T4_67822; ({ const Value t149769[] = {q2_67834}; invoke(t149768, NM(633), SITE(101049), t149769, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.55 * num(get(L3_67830, NM(203), SITE(101050)))))}; invoke(t149766, NM(234), SITE(101051), t149767, uint32_t(3)); }); })}; invoke(t149764, NM(233), SITE(101052), t149765, uint32_t(1)); }); });
}
// lift6 72118
double f11046(Value X_67884, Value z_67885, Value K_67870, Value i_67871) { 
return (less(z_67885, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t149885 = ({ const Value t149877 = K_67870; ({ const Value t149878[] = {({ const Value t149879 = get(K_67870, NM(119), SITE(101139)); ({ const Value t149880[] = {get(i_67871, NM(77), SITE(101140))}; invoke(t149879, NM(40), SITE(101141), t149880, uint32_t(1)); }); }), z_67885}; invoke(t149877, NM(297), SITE(101142), t149878, uint32_t(2)); }); }); (num(t149885) - num(({ const Value t149881 = K_67870; ({ const Value t149882[] = {({ const Value t149883 = get(K_67870, NM(78), SITE(101143)); ({ const Value t149884[] = {X_67884, z_67885}; invoke(t149883, NM(53), SITE(101144), t149884, uint32_t(2)); }); }), z_67885}; invoke(t149881, NM(297), SITE(101145), t149882, uint32_t(2)); }); }))); })));
}
// function 74412
Value w11242(const Call& c) { (void)c;   const double a2_68911 = num(c.fn->held_()[0]); const double w_68914 = num(c.fn->held_()[1]); const double h4_68913 = num(c.fn->held_()[2]); const Value n3_68920 = c.fn->held_()[3];  Value __68921 = c[0]; Value e_68922 = c[1]; 
return listed({listed({Value((a2_68911 + (w_68914 * 0.08))), Value(((h4_68913 * num(add(e_68922, Value(1.0)))) / num(n3_68920)))}), listed({Value((a2_68911 + (w_68914 * 0.92))), Value(((h4_68913 * num(add(e_68922, Value(1.0)))) / num(n3_68920)))})});
}
// fallen 74879
Value w11282(const Call& c) { Globals& G = *now_; (void)c;     Value K_69283 = c[0]; Value q2_69284 = c[1]; Value T4_69285 = c[2]; 
Value P14_69286 = ({ const Value t153745[] = {K_69283, get(T4_69285, NM(7), SITE(103578)), get(T4_69285, NM(8), SITE(103579)), get(T4_69285, NM(235), SITE(103580)), get(T4_69285, NM(239), SITE(103581))}; call(G.pen5_2241, undefined, t153745, uint32_t(5)); }); Value f3_69287 = get(T4_69285, NM(161), SITE(103582));
(void)({ const Value t153746 = T4_69285; ({ const Value t153747[] = {get(T4_69285, NM(7), SITE(103583)), get(T4_69285, NM(8), SITE(103584)), Value(3.0)}; invoke(t153746, NM(315), SITE(103585), t153747, uint32_t(3)); }); });
(void)({ const double t153748 = 0.9; set(get(K_69283, NM(128), SITE(103586)), NM(162), Value(t153748), SITE(103587)); t153748; });
(void)({ const Value t153749 = P14_69286; ({ const Value t153750[] = {listed({listed({Value((-3.6)), Value(0.1)}), listed({Value((-2.0)), Value(0.5), Value(1.6), Value(0.55)}), listed({Value(3.0), Value(0.62)}), listed({Value(3.1), Value(0.1)}), listed({Value(1.0), Value(0.0), Value((-3.6)), Value((-0.05))})}), ({ const Value t153751[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_69287, undefined, t153751, uint32_t(1)); })}; invoke(t153749, NM(481), SITE(103588), t153750, uint32_t(2)); }); });
(void)({ const Value t153752 = P14_69286; ({ const Value t153753[] = {Value(3.05), Value(0.36), Value(0.27), ({ const Value t153754[] = {listed({Value(206.0), Value(172.0), Value(122.0)})}; call(f3_69287, undefined, t153754, uint32_t(1)); }), Value(true)}; invoke(t153752, NM(231), SITE(103589), t153753, uint32_t(5)); }); });
(void)({ const Value t153755 = P14_69286; ({ const Value t153756[] = {Value(3.05), Value(0.36), Value(0.12), null, Value(true)}; invoke(t153755, NM(231), SITE(103590), t153756, uint32_t(5)); }); });
(void)({ const Value t153757 = P14_69286; ({ const Value t153758[] = {listed({listed({listed({Value((-1.6)), Value(0.4)}), listed({Value((-2.2)), Value(1.1)}), listed({Value((-2.9)), Value(1.3)})}), listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.2)), Value(1.2)})})}), ({ const Value t153759[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_69287, undefined, t153759, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(T4_69285, NM(235), SITE(103591))))))}; invoke(t153757, NM(246), SITE(103592), t153758, uint32_t(3)); }); });
(void)({ const Value t153760 = P14_69286; ({ const Value t153761[] = {({ const Value t153762[] = {get(q2_69284, NM(110), SITE(103593)), Value((-3.4)), Value(0.8), Value(1.3), Value(0.7), Value(15.0), Value(0.4)}; call(G.blob2_2255, undefined, t153762, uint32_t(7)); }), ({ const Value t153763[] = {listed({Value(90.0), Value(108.0), Value(66.0)})}; call(f3_69287, undefined, t153763, uint32_t(1)); })}; invoke(t153760, NM(245), SITE(103594), t153761, uint32_t(2)); }); });
(void)({ const Value t153764 = P14_69286; ({ const Value t153765[] = {({ const Value t153766[] = {add(get(q2_69284, NM(110), SITE(103595)), Value(1.0)), Value((-2.6)), Value(1.6), Value(0.8), Value(0.5), Value(13.0), Value(0.4)}; call(G.blob2_2255, undefined, t153766, uint32_t(7)); }), ({ const Value t153767[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; call(f3_69287, undefined, t153767, uint32_t(1)); })}; invoke(t153764, NM(245), SITE(103596), t153765, uint32_t(2)); }); });
for (Walk t153768(listed({Value((-0.6)), Value(0.7), Value(1.6)})); t153768.next();) { Value a2_69288 = t153768.now();
{
(void)({ const Value t153769 = P14_69286; ({ const Value t153770[] = {listed({listed({listed({a2_69288, Value(0.4)}), listed({add(a2_69288, Value(0.1)), Value(0.7)})})}), ({ const Value t153771[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_69287, undefined, t153771, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T4_69285, NM(235), SITE(103597))))))}; invoke(t153769, NM(246), SITE(103598), t153770, uint32_t(3)); }); });
(void)({ const Value t153772 = P14_69286; ({ const Value t153773[] = {listed({listed({listed({add(a2_69288, Value(0.07)), Value(0.68)}), listed({add(a2_69288, Value(0.11)), Value(0.72)})})}), ({ const Value t153774[] = {listed({Value(210.0), Value(176.0), Value(120.0)})}; call(f3_69287, undefined, t153774, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T4_69285, NM(235), SITE(103599))))))}; invoke(t153772, NM(246), SITE(103600), t153773, uint32_t(3)); }); });
}
}
return undefined;
}
// function 76252
Value w11344(const Call& c) { (void)c;   const Value a2_69696 = c.fn->held_()[0];  Value __69697 = c[0]; Value e_69698 = c[1]; 
return listed({listed({add(Value((num(a2_69696) - 4.0)), e_69698), Value(0.15)}), listed({add(Value((num(a2_69696) - 4.0)), e_69698), Value(1.0)})});
}
// H6 76329
Value f11353(Value X_69753, Value K_69746, Value i_69747) { 
return ({ const Value t155111 = get(K_69746, NM(78), SITE(104440)); ({ const Value t155112[] = {X_69753, get(i_69747, NM(108), SITE(104441))}; invoke(t155111, NM(53), SITE(104442), t155112, uint32_t(2)); }); });
}
Value w11353(const Call& c) { (void)c; const Value K_69746 = c.fn->held_()[0]; const Value i_69747 = c.fn->held_()[1]; return Value(f11353(c[0], K_69746, i_69747)); }
// function 76765
Value w11392(const Call& c) { (void)c;     const Value t156147 = listOf(c[0]); Value x_70089 = element(t156147, 0.0); Value b_70090 = element(t156147, 1.0); 
return listed({x_70089, Value(Jmax((-0.2), num(b_70090)))});
}
// latex 77011
Value w11409(const Call& c) { Globals& G = *now_; (void)c;     Value K_70253 = c[0]; Value q2_70254 = c[1]; Value T4_70255 = c[2]; 
Value P14_70256 = ({ const Value t156607[] = {K_70253, get(T4_70255, NM(7), SITE(105341)), get(T4_70255, NM(8), SITE(105342)), get(T4_70255, NM(235), SITE(105343)), get(T4_70255, NM(239), SITE(105344))}; call(G.pen5_2241, undefined, t156607, uint32_t(5)); }); Value f3_70257 = get(T4_70255, NM(161), SITE(105345));
(void)({ const double t156608 = 0.9; set(get(K_70253, NM(128), SITE(105346)), NM(162), Value(t156608), SITE(105347)); t156608; });
(void)({ const Value t156609 = P14_70256; ({ const Value t156610[] = {({ const Value t156613 = ({ const Value t156611 = listed({Value((-3.6)), Value(0.0), Value(3.6)}); ({ const Value t156612[] = {Value(function(w11410, "", 1, {}, 2))}; invoke(t156611, NM(16), SITE(105348), t156612, uint32_t(1)); }); }); ({ const Value t156614[] = {listed({listed({listed({Value((-3.8)), Value(1.9)}), listed({Value(3.8), Value(1.9)})}), listed({listed({Value((-3.8)), Value(1.0)}), listed({Value(3.8), Value(1.0)})})})}; invoke(t156613, NM(386), SITE(105349), t156614, uint32_t(1)); }); }), ({ const Value t156615[] = {listed({Value(150.0), Value(122.0), Value(86.0)})}; call(f3_70257, undefined, t156615, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_70255, NM(235), SITE(105350))))))}; invoke(t156609, NM(246), SITE(105351), t156610, uint32_t(3)); }); });
{ double j_70259 = 0.0;
for (; (j_70259 < 2.0); (j_70259 = (j_70259 + 1.0))) {
{ double e_70260 = 0.0;
for (; (e_70260 < 11.0); (e_70260 = (e_70260 + 1.0))) {
{
double a2_70261 = ((-3.4) + (e_70260 * 0.62)); double s2_70262 = (0.03 * std::sin(({ double t156618 = (num(get(K_70253, NM(123), SITE(105352))) * 1.4); (t156618 + e_70260); })));
(void)({ const Value t156619 = P14_70256; ({ const Value t156620[] = {listed({listed({Value(a2_70261), Value((1.88 - (j_70259 * 0.9)))}), listed({Value((a2_70261 + 0.48)), Value((1.88 - (j_70259 * 0.9)))}), listed({Value(((a2_70261 + 0.48) + s2_70262)), Value((1.12 - (j_70259 * 0.9)))}), listed({Value((a2_70261 + s2_70262)), Value((1.12 - (j_70259 * 0.9)))})}), ({ const Value t156621[] = {((double(i32(num(({ double t156623 = e_70260; add(Value(t156623), get(q2_70254, NM(110), SITE(105353))); }))) & i32(3.0)) == 0.0) ? listed({Value(172.0), Value(122.0), Value(72.0)}) : (truthy(Jmod(({ double t156622 = e_70260; (t156622 + j_70259); }), 3.0)) ? listed({Value(226.0), Value(214.0), Value(182.0)}) : listed({Value(206.0), Value(176.0), Value(122.0)})))}; call(f3_70257, undefined, t156621, uint32_t(1)); })}; invoke(t156619, NM(245), SITE(105354), t156620, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t156624 = K_70253; ({ const Value t156625[] = {add(get(q2_70254, NM(77), SITE(105355)), Value(4.7)), get(q2_70254, NM(108), SITE(105356)), ({ Obj* t156626 = object(3); copyInto(t156626, ({ const Value t156627 = K_70253; ({ const Value t156628[] = {get(q2_70254, NM(110), SITE(105357))}; invoke(t156627, NM(353), SITE(105358), t156628, uint32_t(1)); }); })); t156626->put(NM(113), TX(657)); t156626->put(NM(114), Value((-1.0))); Value{t156626}; })}; invoke(t156624, NM(125), SITE(105359), t156625, uint32_t(3)); }); });
return undefined;
}
// berg 77251
Value w11442(const Call& c) { Globals& G = *now_; (void)c;     Value X_70453 = c[0]; Value z_70454 = c[1]; Value base10_70455 = c[2]; Value k_70456 = c[3]; Value sd_70457 = c[4]; 
Value n3_70458 = ({ const Value t157014[] = {sd_70457, k_70456, X_70453, z_70454}; call(G.roll_2357, undefined, t157014, uint32_t(4)); }); double off3_70459 = Jmax(0.0, (num(z_70454) - 45.0)); Value a2_70460 = ({ const Value t157015[] = {sd_70457, k_70456, Value((num(X_70453) / ((num(z_70454) * 0.3) + 420.0)))}; call(G.ridge4_2358, undefined, t157015, uint32_t(3)); }); Value low9_70461 = ({ Value t157017 = add(base10_70455, Value(((num(({ const Value t157016[] = {Value(off3_70459), Value(10.0), Value(260.0)}; call(G.ease_225, undefined, t157016, uint32_t(3)); })) * 9.0) * num(n3_70458)))); add(t157017, Value(((Jmin(off3_70459, 2600.0) * 0.06) * num(add(Value((0.4 + (1.3 * num(a2_70460)))), n3_70458))))); });
if (less(z_70454, Value(2600.0), 0)) {
return low9_70461;
}
Value cut3_70462 = ({ const Value t157018[] = {sd_70457, add(k_70456, Value(300.0)), Value((num(X_70453) / ((num(z_70454) * 0.07) + 260.0)))}; call(G.noise_227, undefined, t157018, uint32_t(3)); }); double top2_70463 = (less(z_70454, Value(20000.0), 1) ? 1500.0 : 1250.0);
return add(low9_70461, ({ const Value t157019[] = {Value((150.0 * num(a2_70460))), Value((top2_70463 * ({ double t157024 = ({ double t157022 = (0.8 + (0.16 * num(({ const Value t157020[] = {cut3_70462, Value((-0.2)), Value(0.1)}; call(G.ease_225, undefined, t157020, uint32_t(3)); })))); (t157022 + (0.12 * num(({ const Value t157021[] = {cut3_70462, Value(0.24), Value(0.38)}; call(G.ease_225, undefined, t157021, uint32_t(3)); })))); }); (t157024 - (0.3 * num(({ const Value t157023[] = {Value((-num(cut3_70462))), Value(0.28), Value(0.5)}; call(G.ease_225, undefined, t157023, uint32_t(3)); })))); }))), ({ const Value t157025[] = {Value(std::log(num(z_70454))), Value(std::log(2600.0)), Value(std::log(6200.0))}; call(G.ease_225, undefined, t157025, uint32_t(3)); })}; call(G.mix3_223, undefined, t157019, uint32_t(3)); }));
}
// fishercots 77734
Value w11452(const Call& c) { Globals& G = *now_; (void)c;     Value K_70518 = c[0]; Value i_70519 = c[1]; Value T4_70520 = c[2]; 
const Value t157158 = T4_70520; needObject(t157158); Value r_70521 = get(t157158, NM(126), SITE(105655)); Value P14_70522 = ({ const Value t157159[] = {K_70518, T4_70520, ({ const Value t157160[] = {T4_70520}; call(G.flip_2353, undefined, t157160, uint32_t(1)); })}; call(G.P02_2350, undefined, t157159, uint32_t(3)); }); Value w_70523 = ({ const Value t157161 = T4_70520; ({ const Value t157162[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t157161, NM(240), SITE(105656), t157162, uint32_t(1)); }); }); Value th2_70524 = ({ const Value t157163 = T4_70520; ({ const Value t157164[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t157163, NM(240), SITE(105657), t157164, uint32_t(1)); }); });
{ double e_70525 = 0.0;
for (; (e_70525 < 5.0); (e_70525 = (e_70525 + 1.0))) {
{
double a2_70526 = ({ double t157167 = ((-26.0) + (e_70525 * 10.4)); (t157167 + (2.0 * num(({ const Value t157166[] = {Value(e_70525)}; call(r_70521, undefined, t157166, uint32_t(1)); })))); }); double ww_70527 = (7.0 + (2.0 * num(({ const Value t157168[] = {Value((e_70525 + 10.0))}; call(r_70521, undefined, t157168, uint32_t(1)); }))));
(void)({ const Value t157169 = P14_70522; ({ const Value t157170[] = {Value(a2_70526), Value(0.0), Value(ww_70527), Value(2.5), w_70523}; invoke(t157169, NM(82), SITE(105658), t157170, uint32_t(5)); }); });
(void)({ const Value t157171 = P14_70522; ({ const Value t157172[] = {listed({listed({Value((a2_70526 - 0.5)), Value(2.4)}), listed({Value((a2_70526 + 0.2)), Value(4.9)}), listed({Value(((a2_70526 + ww_70527) - 0.2)), Value(4.9)}), listed({Value(((a2_70526 + ww_70527) + 0.5)), Value(2.4)})}), th2_70524}; invoke(t157171, NM(245), SITE(105659), t157172, uint32_t(2)); }); });
(void)({ const Value t157173 = P14_70522; ({ const Value t157174[] = {Value((a2_70526 - 0.1)), Value(0.0), Value(1.0), Value(5.6), w_70523}; invoke(t157173, NM(82), SITE(105660), t157174, uint32_t(5)); }); });
(void)({ const Value t157175 = P14_70522; ({ const Value t157176[] = {Value((a2_70526 + (ww_70527 * 0.45))), Value(0.0), Value(0.9), Value(1.9), ({ const Value t157177 = T4_70520; ({ const Value t157178[] = {({ Value t157180 = listed({listed({Value(58.0), Value(108.0), Value(146.0)}), listed({Value(176.0), Value(74.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(96.0)})}); element(t157180, double(i32((num(({ const Value t157179[] = {Value((e_70525 + 20.0))}; call(r_70521, undefined, t157179, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t157177, NM(240), SITE(105661), t157178, uint32_t(1)); }); })}; invoke(t157175, NM(82), SITE(105662), t157176, uint32_t(5)); }); });
(void)({ const Value t157181 = P14_70522; ({ const Value t157182[] = {Value((a2_70526 + (ww_70527 * 0.22))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t157183[] = {K_70518, ({ const Value t157184[] = {Value((e_70525 + 30.0))}; call(r_70521, undefined, t157184, uint32_t(1)); }), G.OIL_2349}; call(G.pane3_2240, undefined, t157183, uint32_t(3)); })}; invoke(t157181, NM(82), SITE(105663), t157182, uint32_t(5)); }); });
(void)({ const Value t157185 = P14_70522; ({ const Value t157186[] = {Value((a2_70526 + (ww_70527 * 0.74))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t157187[] = {K_70518, ({ const Value t157188[] = {Value((e_70525 + 40.0))}; call(r_70521, undefined, t157188, uint32_t(1)); }), G.OIL_2349}; call(G.pane3_2240, undefined, t157187, uint32_t(3)); })}; invoke(t157185, NM(82), SITE(105664), t157186, uint32_t(5)); }); });
}
} }
{ double e_70528 = 0.0;
for (; (e_70528 < 3.0); (e_70528 = (e_70528 + 1.0))) {
{
Value Q2_70529 = ({ const Value t157190[] = {K_70518, ({ const Value t157191 = K_70518; ({ const Value t157192[] = {Value(({ double t157193 = (num(get(i_70519, NM(77), SITE(105665))) - 14.0); (t157193 + (e_70528 * 13.0)); })), Value((num(get(i_70519, NM(108), SITE(105666))) - 4.0))}; invoke(t157191, NM(296), SITE(105667), t157192, uint32_t(2)); }); }), add(({ const Value t157194 = K_70518; ({ const Value t157195[] = {({ const Value t157196 = get(K_70518, NM(78), SITE(105668)); ({ const Value t157197[] = {Value(({ double t157198 = (num(get(i_70519, NM(77), SITE(105669))) - 14.0); (t157198 + (e_70528 * 13.0)); })), Value((num(get(i_70519, NM(108), SITE(105670))) - 4.0))}; invoke(t157196, NM(53), SITE(105671), t157197, uint32_t(2)); }); }), Value((num(get(i_70519, NM(108), SITE(105672))) - 4.0))}; invoke(t157194, NM(297), SITE(105673), t157195, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t157200 = get(K_70518, NM(181), SITE(105674)); (num(t157200) / num(({ double t157199 = (num(get(i_70519, NM(108), SITE(105675))) - 4.0); add(Value(t157199), get(K_70518, NM(285), SITE(105676))); }))); })), get(T4_70520, NM(48), SITE(105677)), Value((truthy(double(i32(e_70528) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen5_2241, undefined, t157190, uint32_t(6)); });
(void)({ const Value t157201[] = {K_70518, Q2_70529, Value(0.0), Value(5.4), ({ const Value t157202 = T4_70520; ({ const Value t157203[] = {({ Value t157204 = listed({listed({Value(204.0), Value(72.0), Value(58.0)}), listed({Value(66.0), Value(118.0), Value(160.0)}), listed({Value(226.0), Value(184.0), Value(78.0)})}); element(t157204, e_70528); })}; invoke(t157202, NM(240), SITE(105678), t157203, uint32_t(1)); }); })}; call(G.boat_2288, undefined, t157201, uint32_t(5)); });
(void)({ const Value t157205 = Q2_70529; ({ const Value t157206[] = {listed({listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.2), Value(0.9)})})}), w_70523, Value(1.3)}; invoke(t157205, NM(246), SITE(105679), t157206, uint32_t(3)); }); });
}
} }
return undefined;
}
// desertwell 78134
Value w11492(const Call& c) { Globals& G = *now_; (void)c;     Value K_70823 = c[0]; Value i_70824 = c[1]; Value T4_70825 = c[2]; 
Value P14_70826 = ({ const Value t158135[] = {K_70823, T4_70825, ({ const Value t158136[] = {T4_70825}; call(G.flip_2353, undefined, t158136, uint32_t(1)); })}; call(G.P02_2350, undefined, t158135, uint32_t(3)); }); Value wood4_70827 = ({ const Value t158137 = T4_70825; ({ const Value t158138[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t158137, NM(240), SITE(106182), t158138, uint32_t(1)); }); }); double u_70828 = (0.5 + (0.5 * std::sin((num(get(K_70823, NM(123), SITE(106183))) * 0.22))));
(void)({ const Value t158139 = P14_70826; ({ const Value t158140[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.4)), Value(0.8), Value(0.0), Value(0.8)}), listed({Value(2.4), Value(0.8), Value(2.6), Value(0.0)})}), ({ const Value t158141 = T4_70825; ({ const Value t158142[] = {listed({Value(186.0), Value(150.0), Value(112.0)})}; invoke(t158141, NM(240), SITE(106184), t158142, uint32_t(1)); }); })}; invoke(t158139, NM(481), SITE(106185), t158140, uint32_t(2)); }); });
(void)({ const Value t158143 = P14_70826; ({ const Value t158144[] = {listed({listed({listed({Value((-2.0)), Value(0.4)}), listed({Value((-0.6)), Value(3.4)})}), listed({listed({Value(2.0), Value(0.4)}), listed({Value(0.6), Value(3.4)})}), listed({listed({Value((-1.0)), Value(3.2)}), listed({Value(1.0), Value(3.2)})})}), wood4_70827, Value(Jmax(1.4, (0.2 * num(get(T4_70825, NM(235), SITE(106186))))))}; invoke(t158143, NM(246), SITE(106187), t158144, uint32_t(3)); }); });
(void)({ const Value t158145 = P14_70826; ({ const Value t158146[] = {Value(0.0), Value(3.0), Value(0.36), wood4_70827}; invoke(t158145, NM(231), SITE(106188), t158146, uint32_t(4)); }); });
(void)({ const Value t158147 = P14_70826; ({ const Value t158148[] = {listed({listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.0), Value(0.8)})}), listed({listed({Value(0.3), Value(3.0)}), listed({Value((7.0 + (8.0 * u_70828))), Value(0.9)})})}), get(T4_70825, NM(48), SITE(106189)), Value(0.9)}; invoke(t158147, NM(246), SITE(106190), t158148, uint32_t(3)); }); });
(void)({ const Value t158149 = K_70823; ({ const Value t158150[] = {TX(7967), ({ Value t158151 = get(i_70824, NM(77), SITE(106191)); add(t158151, Value((num(get(P14_70826, NM(114), SITE(106192))) * (8.0 + (8.0 * u_70828))))); }), get(i_70824, NM(108), SITE(106193)), made(SHAPE(399), {((std::cos((num(get(K_70823, NM(123), SITE(106196))) * 0.22)) > 0.0) ? get(P14_70826, NM(114), SITE(106194)) : Value((-num(get(P14_70826, NM(114), SITE(106195)))))), Value(((num(get(K_70823, NM(123), SITE(106197))) * 0.22) * 4.0)), TX(8106), get(K_70823, NM(123), SITE(106198))})}; invoke(t158149, NM(946), SITE(106199), t158150, uint32_t(4)); }); });
(void)({ Value t158153 = ({ Value t158152 = get(i_70824, NM(77), SITE(106200)); add(t158152, Value((num(get(P14_70826, NM(114), SITE(106201))) * (6.6 + (8.0 * u_70828))))); }); double t158154 = (num(get(i_70824, NM(108), SITE(106202))) - 0.4); Value t158155 = get(i_70824, NM(106), SITE(106203)); Value t158156 = get(P14_70826, NM(114), SITE(106204)); f2883(K_70823, t158153, Value(t158154), t158155, t158156, Value((num(get(K_70823, NM(123), SITE(106205))) * 2.0))); });
(void)({ double t158158 = ({ Value t158157 = get(i_70824, NM(77), SITE(106206)); (num(t158157) - (num(get(P14_70826, NM(114), SITE(106207))) * 2.8)); }); double t158159 = (num(get(i_70824, NM(108), SITE(106208))) - 0.4); Value t158160 = add(get(i_70824, NM(106), SITE(106209)), Value(1.0)); f2883(K_70823, Value(t158158), Value(t158159), t158160, get(P14_70826, NM(114), SITE(106210)), undefined); });
(void)({ const Value t158161 = P14_70826; ({ const Value t158162[] = {Value((-12.0)), Value(0.0), Value(6.4), Value(0.5), ({ const Value t158163 = T4_70825; ({ const Value t158164[] = {listed({Value(164.0), Value(140.0), Value(112.0)})}; invoke(t158163, NM(240), SITE(106211), t158164, uint32_t(1)); }); })}; invoke(t158161, NM(82), SITE(106212), t158162, uint32_t(5)); }); });
{ double e_70829 = 0.0;
for (; (e_70829 < 4.0); (e_70829 = (e_70829 + 1.0))) {
(void)({ const Value t158166 = K_70823; ({ const Value t158167[] = {TX(1972), Value(({ Value t158169 = get(i_70824, NM(77), SITE(106213)); (num(t158169) - ({ Value t158168 = get(P14_70826, NM(114), SITE(106214)); (num(t158168) * (8.0 + (e_70829 * 4.4))); })); })), add(get(i_70824, NM(108), SITE(106215)), Value(0.5)), made(SHAPE(1793), {(truthy(Jmod(e_70829, 3.0)) ? get(P14_70826, NM(114), SITE(106216)) : Value((-num(get(P14_70826, NM(114), SITE(106217)))))), Value(((e_70829 == 1.0) ? 1.0 : 0.1)), ({ Value t158170 = listed({TX(8107), TX(8108), TX(8109), TX(8110)}); element(t158170, e_70829); }), ({ Value t158171 = get(K_70823, NM(123), SITE(106218)); add(t158171, Value(e_70829)); }), Value((0.92 + (0.1 * e_70829)))})}; invoke(t158166, NM(946), SITE(106219), t158167, uint32_t(4)); }); });
} }
(void)({ Value t158173 = ({ Value t158172 = get(i_70824, NM(77), SITE(106220)); add(t158172, Value((num(get(P14_70826, NM(114), SITE(106221))) * 21.0))); }); Value t158174 = add(get(i_70824, NM(108), SITE(106222)), Value(1.0)); f2608(K_70823, TX(2037), t158173, t158174, Value(5.0), Value(3.0), get(T4_70825, NM(240), SITE(106223)), undefined, undefined); });
return undefined;
}
// function 78270
Value w11505(const Call& c) { (void)c;     Value a2_70921 = c[0]; 
return listed({a2_70921, Value(4.0)});
}
// plain4 78656
Value w11558(const Call& c) { (void)c;     Value t159272 = c[0]; if (t159272.undef()) t159272 = Value(object()); const Value t159273 = t159272; needObject(t159273); Value t159274 = get(t159273, NM(450), SITE(106950)); if (t159274.undef()) t159274 = Value(260.0); Value low9_71215 = t159274; Value t159275 = get(t159273, NM(3028), SITE(106951)); if (t159275.undef()) t159275 = Value(1.4); Value bumps_71216 = t159275; Value t159276 = get(t159273, NM(645), SITE(106952)); if (t159276.undef()) t159276 = Value(0.002); Value lift6_71217 = t159276; 
return Value(function(w11559, "", 5, {bumps_71216, lift6_71217, low9_71215}, 2));
}
// species 80811
Value w11714(const Call& c) { (void)c;     Value r_71712 = c[0]; 
return (less(r_71712, Value(0.74), 0) ? listed({TX(7517), Value(7.0), Value(14.0)}) : (less(r_71712, Value(0.86), 0) ? listed({TX(1036), Value(2.4), Value(4.0)}) : listed({TX(8154), Value(5.0), Value(9.0)})));
}
// swim 81344
Value w11743(const Call& c) { Globals& G = *now_; (void)c;     Value K_71782 = c[0]; Value X_71783 = c[1]; Value z_71784 = c[2]; Value seed2_71785 = c[3]; Value t160372 = c[4]; if (t160372.undef()) t160372 = Value(object()); Value o_71786 = t160372; 
const Value t160374 = listOf(({ const Value t160373[] = {K_71782, X_71783, z_71784}; call(G.foot4_2283, undefined, t160373, uint32_t(3)); })); Value x_71787 = element(t160374, 0.0); Value y_71788 = element(t160374, 1.0); Value m3_71789 = element(t160374, 2.0); double S37_71790 = Jmod(double(u32(num(seed2_71785)) >> (u32(0.0) & 31)), 64.0); double girl_71791 = double(i32(double(i32(S37_71790) >> (u32(2.0) & 31))) & i32(1.0)); Value skin3_71792 = element(listed({TX(8207), TX(8208), TX(8209), TX(8210)}), double(i32(S37_71790) & i32(3.0))); Value col_71793 = element(listed({TX(8211), TX(8212), TX(8213), TX(6750), TX(8214), TX(8215)}), Jmod(S37_71790, 6.0)); Value f3_71794 = ({ const Value t160375[] = {K_71782}; call(G.near6_2238, undefined, t160375, uint32_t(1)); });
if (((less(x_71787, Value((num(get(get(K_71782, NM(82), SITE(107528)), NM(7), SITE(107529))) - 30.0)), 0) || less(x_71787, add(get(K_71782, NM(300), SITE(107530)), Value(30.0)), 1)) || less(get(get(K_71782, NM(120), SITE(107531)), NM(103), SITE(107532)), Value(0.25), 1))) {
return undefined;
}
const Value t160376 = K_71782; needObject(t160376); Value c2_71795 = get(t160376, NM(128), SITE(107533));
(void)({ const Value t160377 = c2_71795; invoke(t160377, NM(31), SITE(107534), nullptr, uint32_t(0)); });
if (less(get(get(K_71782, NM(171), SITE(107535)), NM(262), SITE(107536)), Value(0.05), 1)) {
{
(void)({ const Value t160380 = ({ const Value t160378 = K_71782; ({ const Value t160379[] = {G.BLACK14_2470, Value((0.28 * num(get(get(K_71782, NM(171), SITE(107537)), NM(262), SITE(107538)))))}; invoke(t160378, NM(233), SITE(107539), t160379, uint32_t(2)); }); }); set(c2_71795, NM(25), t160380, SITE(107540)); t160380; });
(void)({ const Value t160381 = c2_71795; invoke(t160381, NM(159), SITE(107541), nullptr, uint32_t(0)); });
(void)({ const Value t160382 = c2_71795; ({ const Value t160383[] = {x_71787, y_71788, Value((0.35 * num(m3_71789))), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU42_2467)}; invoke(t160382, NM(160), SITE(107542), t160383, uint32_t(7)); }); });
(void)({ const Value t160384 = c2_71795; invoke(t160384, NM(161), SITE(107543), nullptr, uint32_t(0)); });
}
}
(void)f523(c2_71795, x_71787, y_71788, m3_71789, ({ Obj* t160385 = object(12); copyInto(t160385, ({ const Value t160386 = K_71782; ({ const Value t160387[] = {Value(S37_71790)}; invoke(t160386, NM(353), SITE(107544), t160387, uint32_t(1)); }); })); t160385->put(NM(133), skin3_71792); t160385->put(NM(276), Value(1.0)); t160385->put(NM(141), Value(1.0)); t160385->put(NM(130), (truthy(girl_71791) ? col_71793 : skin3_71792)); t160385->put(NM(131), col_71793); t160385->put(NM(151), Value(girl_71791)); t160385->put(NM(134), skin3_71792); t160385->put(NM(123), get(K_71782, NM(123), SITE(107545))); t160385->put(NM(291), Value(function(w11744, "tint", 1, {f3_71794, K_71782}, 2))); t160385->put(NM(48), ({ const Value t160388 = K_71782; ({ const Value t160389[] = {get(K_71782, NM(48), SITE(107546)), Value(0.7)}; invoke(t160388, NM(233), SITE(107547), t160389, uint32_t(2)); }); })); copyInto(t160385, o_71786); Value{t160385}; }));
(void)({ const Value t160390 = c2_71795; invoke(t160390, NM(38), SITE(107548), nullptr, uint32_t(0)); });
return undefined;
}
// coco 81493
Value w11756(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160541[] = {Value(8.0), ({ const Value t160542[] = {G.palm3_2257}; call(G.mid3_2266, undefined, t160542, uint32_t(1)); })}; call(G.set6_2249, undefined, t160541, uint32_t(2)); });
}
// pier 81894
Value w11778(const Call& c) { Globals& G = *now_; (void)c;     Value K_71936 = c[0]; Value i_71937 = c[1]; Value T4_71938 = c[2]; 
const Value t160635 = K_71936; needObject(t160635); Value c2_71939 = get(t160635, NM(128), SITE(107633)); Value css12_71940 = get(t160635, NM(233), SITE(107634)); Value L3_71941 = get(t160635, NM(171), SITE(107635)); Value ink_71943 = get(T4_71938, NM(48), SITE(107636));
(void)({ const double t160636 = 0.9; set(c2_71939, NM(162), Value(t160636), SITE(107637)); t160636; });
(void)({ const Value t160637 = ink_71943; set(c2_71939, NM(158), t160637, SITE(107638)); t160637; });
Value Z6_71945 = row({96.0, 106.0, 118.0, 132.0, 150.0, 172.0, 200.0, 236.0, 284.0, 330.0}); double D9_71946 = 5.2;
{ double e_71954 = (num(lengthOf(Z6_71945, SITE(107639))) - 1.0);
for (; (e_71954 >= 0.0); (e_71954 = (e_71954 - 1.0))) {
{
Value z_71955 = element(Z6_71945, e_71954); double m3_71956 = ({ Value t160639 = get(K_71936, NM(181), SITE(107640)); (num(t160639) / num(add(z_71955, get(K_71936, NM(285), SITE(107641))))); });
(void)({ const Value t160640 = c2_71939; invoke(t160640, NM(159), SITE(107642), nullptr, uint32_t(0)); });
for (Walk t160641(listed({Value((-2.6)), Value(2.6)})); t160641.next();) { Value x_71957 = t160641.now();
{
const Value t160642 = listOf(f11779(z_71955, x_71957, Value(D9_71946), K_71936, i_71937)); Value px3_71958 = element(t160642, 0.0); Value py2_71959 = element(t160642, 1.0); const Value t160643 = listOf(f11779(z_71955, x_71957, Value((less(z_71955, Value(112.0), 0) ? 0.8 : 0.0)), K_71936, i_71937)); Value y02_71960 = element(t160643, 1.0);
(void)({ const Value t160644 = c2_71939; ({ const Value t160645[] = {Value((num(px3_71958) - (0.22 * m3_71956))), py2_71959, Value((0.44 * m3_71956)), Value((num(y02_71960) - num(py2_71959)))}; invoke(t160644, NM(214), SITE(107643), t160645, uint32_t(4)); }); });
}
}
(void)({ const Value t160646 = f11780(z_71955, css12_71940, K_71936, L3_71941); set(c2_71939, NM(25), t160646, SITE(107644)); t160646; });
(void)({ const Value t160647 = c2_71939; invoke(t160647, NM(161), SITE(107645), nullptr, uint32_t(0)); });
(void)({ const Value t160648 = c2_71939; invoke(t160648, NM(163), SITE(107646), nullptr, uint32_t(0)); });
(void)({ const Value t160649 = c2_71939; invoke(t160649, NM(159), SITE(107647), nullptr, uint32_t(0)); });
for (Walk t160650(listed({Value((-1.0)), Value(1.0)})); t160650.next();) { Value d_71961 = t160650.now();
{
(void)({ const Value t160651 = c2_71939; ({ Arr* t160652 = array(1); spread(t160652, f11779(z_71955, Value(((-2.6) * num(d_71961))), Value(1.6), K_71936, i_71937)); const Value t160652r = invoke(t160651, NM(166), SITE(107648), t160652->a, uint32_t(t160652->n)); keep(t160652); t160652r; }); });
(void)({ const Value t160653 = c2_71939; ({ Arr* t160654 = array(1); spread(t160654, f11779(z_71955, Value((2.6 * num(d_71961))), Value((D9_71946 - 0.8)), K_71936, i_71937)); const Value t160654r = invoke(t160653, NM(165), SITE(107649), t160654->a, uint32_t(t160654->n)); keep(t160654); t160654r; }); });
}
}
(void)({ const Value t160655 = c2_71939; invoke(t160655, NM(163), SITE(107650), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t160656 = c2_71939; invoke(t160656, NM(159), SITE(107651), nullptr, uint32_t(0)); });
(void)({ const Value t160657 = c2_71939; ({ Arr* t160658 = array(1); spread(t160658, f11779(element(Z6_71945, 0.0), Value((-3.0)), Value(D9_71946), K_71936, i_71937)); const Value t160658r = invoke(t160657, NM(166), SITE(107652), t160658->a, uint32_t(t160658->n)); keep(t160658); t160658r; }); });
(void)({ const Value t160659 = c2_71939; ({ Arr* t160660 = array(1); spread(t160660, f11779(Value(330.0), Value((-3.0)), Value(D9_71946), K_71936, i_71937)); const Value t160660r = invoke(t160659, NM(165), SITE(107653), t160660->a, uint32_t(t160660->n)); keep(t160660); t160660r; }); });
(void)({ const Value t160661 = c2_71939; ({ Arr* t160662 = array(1); spread(t160662, f11779(Value(330.0), Value(3.0), Value(D9_71946), K_71936, i_71937)); const Value t160662r = invoke(t160661, NM(165), SITE(107654), t160662->a, uint32_t(t160662->n)); keep(t160662); t160662r; }); });
(void)({ const Value t160663 = c2_71939; ({ Arr* t160664 = array(1); spread(t160664, f11779(element(Z6_71945, 0.0), Value(3.0), Value(D9_71946), K_71936, i_71937)); const Value t160664r = invoke(t160663, NM(165), SITE(107655), t160664->a, uint32_t(t160664->n)); keep(t160664); t160664r; }); });
(void)({ const Value t160665 = c2_71939; invoke(t160665, NM(164), SITE(107656), nullptr, uint32_t(0)); });
(void)({ const Value t160666 = f11780(Value(110.0), css12_71940, K_71936, L3_71941); set(c2_71939, NM(25), t160666, SITE(107657)); t160666; });
(void)({ const Value t160667 = c2_71939; invoke(t160667, NM(161), SITE(107658), nullptr, uint32_t(0)); });
(void)({ const Value t160668 = c2_71939; invoke(t160668, NM(163), SITE(107659), nullptr, uint32_t(0)); });
(void)({ const Value t160669 = c2_71939; invoke(t160669, NM(159), SITE(107660), nullptr, uint32_t(0)); });
for (Walk t160670(listed({Value((-3.0)), Value(3.0)})); t160670.next();) { Value x_71962 = t160670.now();
for (Walk t160671(listed({Value(0.55), Value(1.1)})); t160671.next();) { Value h4_71963 = t160671.now();
{
(void)({ const Value t160672 = c2_71939; ({ Arr* t160673 = array(1); spread(t160673, ({ Value t160674 = element(Z6_71945, 0.0); f11779(t160674, x_71962, add(Value(D9_71946), h4_71963), K_71936, i_71937); })); const Value t160673r = invoke(t160672, NM(166), SITE(107661), t160673->a, uint32_t(t160673->n)); keep(t160673); t160673r; }); });
(void)({ const Value t160675 = c2_71939; ({ Arr* t160676 = array(1); spread(t160676, f11779(Value(330.0), x_71962, add(Value(D9_71946), h4_71963), K_71936, i_71937)); const Value t160676r = invoke(t160675, NM(165), SITE(107662), t160676->a, uint32_t(t160676->n)); keep(t160676); t160676r; }); });
}
}
}
for (Walk t160677(Z6_71945); t160677.next();) { Value z_71964 = t160677.now();
for (Walk t160678(listed({Value((-3.0)), Value(3.0)})); t160678.next();) { Value x_71965 = t160678.now();
{
(void)({ const Value t160679 = c2_71939; ({ Arr* t160680 = array(1); spread(t160680, f11779(z_71964, x_71965, Value(D9_71946), K_71936, i_71937)); const Value t160680r = invoke(t160679, NM(166), SITE(107663), t160680->a, uint32_t(t160680->n)); keep(t160680); t160680r; }); });
(void)({ const Value t160681 = c2_71939; ({ Arr* t160682 = array(1); spread(t160682, f11779(z_71964, x_71965, Value((D9_71946 + 1.1)), K_71936, i_71937)); const Value t160682r = invoke(t160681, NM(165), SITE(107664), t160682->a, uint32_t(t160682->n)); keep(t160682); t160682r; }); });
}
}
}
(void)({ const Value t160683 = c2_71939; invoke(t160683, NM(163), SITE(107665), nullptr, uint32_t(0)); });
Value E2_71947 = ({ const Value t160684[] = {K_71936, ({ const Value t160685 = K_71936; ({ const Value t160686[] = {get(i_71937, NM(77), SITE(107666)), Value(330.0)}; invoke(t160685, NM(296), SITE(107667), t160686, uint32_t(2)); }); }), ({ const Value t160687 = K_71936; ({ const Value t160688[] = {Value(D9_71946), Value(330.0)}; invoke(t160687, NM(297), SITE(107668), t160688, uint32_t(2)); }); }), Value(({ Value t160689 = get(K_71936, NM(181), SITE(107669)); (num(t160689) / num(add(Value(330.0), get(K_71936, NM(285), SITE(107670))))); })), ink_71943}; call(G.pen5_2241, undefined, t160684, uint32_t(5)); }); Value mat5_71948 = get(T4_71938, NM(240), SITE(107671));
(void)({ const Value t160690 = E2_71947; ({ const Value t160691[] = {Value((-9.0)), Value((-0.4)), Value(18.0), Value(0.5), ({ const Value t160692[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_71948, undefined, t160692, uint32_t(1)); })}; invoke(t160690, NM(82), SITE(107672), t160691, uint32_t(5)); }); });
(void)({ const Value t160693 = E2_71947; ({ const Value t160694[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.4), ({ const Value t160695[] = {listed({Value(224.0), Value(214.0), Value(196.0)})}; call(mat5_71948, undefined, t160695, uint32_t(1)); })}; invoke(t160693, NM(82), SITE(107673), t160694, uint32_t(5)); }); });
(void)({ const Value t160696 = E2_71947; ({ const Value t160697[] = {listed({listed({Value((-7.4)), Value(3.3)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.4), Value(3.3)})}), ({ const Value t160698[] = {listed({Value(176.0), Value(84.0), Value(70.0)})}; call(mat5_71948, undefined, t160698, uint32_t(1)); })}; invoke(t160696, NM(245), SITE(107674), t160697, uint32_t(2)); }); });
(void)({ const Value t160699 = E2_71947; ({ const Value t160700[] = {Value((-4.0)), Value(0.8), Value(3.0), Value(1.6), ({ const Value t160701[] = {K_71936, ({ const Value t160702 = T4_71938; ({ const Value t160703[] = {Value(2.0)}; invoke(t160702, NM(126), SITE(107675), t160703, uint32_t(1)); }); })}; call(G.pane3_2240, undefined, t160701, uint32_t(2)); })}; invoke(t160699, NM(82), SITE(107676), t160700, uint32_t(5)); }); });
(void)({ const Value t160704 = E2_71947; ({ const Value t160705[] = {Value(1.0), Value(0.8), Value(3.0), Value(1.6), ({ const Value t160706[] = {K_71936, ({ const Value t160707 = T4_71938; ({ const Value t160708[] = {Value(3.0)}; invoke(t160707, NM(126), SITE(107677), t160708, uint32_t(1)); }); })}; call(G.pane3_2240, undefined, t160706, uint32_t(2)); })}; invoke(t160704, NM(82), SITE(107678), t160705, uint32_t(5)); }); });
{ double e_71966 = 3.0;
for (; (e_71966 >= 0.0); (e_71966 = (e_71966 - 1.0))) {
{
double z_71967 = (104.0 + (40.0 * e_71966)); double m3_71968 = ({ Value t160710 = get(K_71936, NM(181), SITE(107679)); (num(t160710) / num(add(Value(z_71967), get(K_71936, NM(285), SITE(107680))))); }); const Value t160711 = listOf(f11779(Value(z_71967), Value(2.3), Value(D9_71946), K_71936, i_71937)); Value x_71969 = element(t160711, 0.0); Value y_71970 = element(t160711, 1.0);
if ((less(({ const Value t160712 = T4_71938; ({ const Value t160713[] = {Value((20.0 + e_71966))}; invoke(t160712, NM(126), SITE(107681), t160713, uint32_t(1)); }); }), Value(0.7), 0) && less(get(L3_71941, NM(203), SITE(107682)), Value(0.9), 0))) {
{
Value Q2_71971 = ({ const Value t160714[] = {K_71936, x_71969, y_71970, Value(m3_71968), ink_71943}; call(G.pen5_2241, undefined, t160714, uint32_t(5)); });
(void)({ const Value t160715 = Q2_71971; ({ const Value t160716[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.8), ({ const Value t160717[] = {listed({Value(70.0), Value(78.0), Value(96.0)})}; call(mat5_71948, undefined, t160717, uint32_t(1)); }), Value(false)}; invoke(t160715, NM(82), SITE(107683), t160716, uint32_t(6)); }); });
(void)({ const Value t160718 = Q2_71971; ({ const Value t160719[] = {Value(0.0), Value(1.6), Value(0.16), ({ const Value t160720[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_71948, undefined, t160720, uint32_t(1)); }), Value(false)}; invoke(t160718, NM(231), SITE(107684), t160719, uint32_t(5)); }); });
(void)({ const Value t160721 = Q2_71971; ({ const Value t160722[] = {Value((-0.2)), Value(0.7), Value(0.4), Value(0.8), ({ const Value t160723[] = {({ Value t160725 = G.SHADE_2475; element(t160725, Jmod(num(({ Value t160724 = get(i_71937, NM(106), SITE(107685)); add(t160724, Value(e_71966)); })), 6.0)); })}; call(mat5_71948, undefined, t160723, uint32_t(1)); }), Value(false)}; invoke(t160721, NM(82), SITE(107686), t160722, uint32_t(6)); }); });
(void)({ const Value t160726 = Q2_71971; ({ const Value t160727[] = {listed({listed({listed({Value(0.1), Value(1.1)}), listed({Value(2.0), Value(2.5)}), listed({Value(2.3), Value((-D9_71946))})})}), ({ const Value t160728[] = {get(K_71936, NM(48), SITE(107687)), Value(0.5)}; call(css12_71940, undefined, t160728, uint32_t(2)); }), Value(0.7)}; invoke(t160726, NM(246), SITE(107688), t160727, uint32_t(3)); }); });
}
}
}
} }
Value F6_71949 = ({ const Value t160729[] = {K_71936, ({ const Value t160730 = K_71936; ({ const Value t160731[] = {get(i_71937, NM(77), SITE(107689)), Value(96.0)}; invoke(t160730, NM(296), SITE(107690), t160731, uint32_t(2)); }); }), ({ const Value t160732 = K_71936; ({ const Value t160733[] = {Value(D9_71946), Value(96.0)}; invoke(t160732, NM(297), SITE(107691), t160733, uint32_t(2)); }); }), Value(({ Value t160734 = get(K_71936, NM(181), SITE(107692)); (num(t160734) / num(add(Value(96.0), get(K_71936, NM(285), SITE(107693))))); })), ink_71943}; call(G.pen5_2241, undefined, t160729, uint32_t(5)); });
(void)({ const Value t160735 = F6_71949; ({ const Value t160736[] = {Value((-3.6)), Value((-0.1)), Value(7.2), Value(0.35), ({ const Value t160737[] = {listed({Value(170.0), Value(148.0), Value(120.0)})}; call(mat5_71948, undefined, t160737, uint32_t(1)); })}; invoke(t160735, NM(82), SITE(107694), t160736, uint32_t(5)); }); });
(void)({ const Value t160738 = F6_71949; ({ const Value t160739[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(3.2)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.2)})})}), ({ const Value t160740[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_71948, undefined, t160740, uint32_t(1)); }), Value(1.6)}; invoke(t160738, NM(246), SITE(107695), t160739, uint32_t(3)); }); });
(void)({ const Value t160741 = F6_71949; ({ const Value t160742[] = {Value((-3.6)), Value(3.0), Value(7.2), Value(0.9), ({ const Value t160743[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_71948, undefined, t160743, uint32_t(1)); })}; invoke(t160741, NM(82), SITE(107696), t160742, uint32_t(5)); }); });
(void)({ const Value t160744 = F6_71949; ({ const Value t160745[] = {({ Value t160746 = listed({TX(8225), TX(8226), TX(8227)}); element(t160746, Jmod(num(get(i_71937, NM(106), SITE(107697))), 3.0)); }), Value(0.0), Value(3.2), Value(0.62), ({ const Value t160747[] = {G.WHITE15_2468, Value(0.95)}; call(css12_71940, undefined, t160747, uint32_t(2)); })}; invoke(t160744, NM(37), SITE(107698), t160745, uint32_t(5)); }); });
(void)({ const Value t160748[] = {K_71936, F6_71949, listed({listed({Value((-3.0)), Value(4.1)}), listed({Value(3.0), Value(4.1)})}), G.WARM15_2469}; call(G.lampRow_2292, undefined, t160748, uint32_t(4)); });
{ double e_71972 = 1.0;
for (; ({ double t160750 = e_71972; less(Value(t160750), lengthOf(Z6_71945, SITE(107699)), 0); }); (void)(e_71972 = (e_71972 + 2.0))) {
{
double m3_71973 = ({ Value t160752 = get(K_71936, NM(181), SITE(107700)); (num(t160752) / num(({ Value t160751 = element(Z6_71945, e_71972); add(t160751, get(K_71936, NM(285), SITE(107701))); }))); }); const Value t160753 = listOf(f11779(element(Z6_71945, e_71972), Value((-3.0)), Value((D9_71946 + 3.0)), K_71936, i_71937)); Value x_71974 = element(t160753, 0.0); Value y_71975 = element(t160753, 1.0);
(void)({ const Value t160754[] = {K_71936, made(SHAPE(1808), {Value(m3_71973), Value(function(w11781, "X", 0, {x_71974}, 2)), Value(function(w11782, "Y", 0, {y_71975}, 2))}), listed({listed({Value(0.0), Value(0.0)})}), G.WARM15_2469}; call(G.lampRow_2292, undefined, t160754, uint32_t(4)); });
}
} }
return undefined;
}
// q2 81895
Value f11779(Value z_71950, Value x_71951, Value h4_71952, Value K_71936, Value i_71937) { 
return listed({({ const Value t160755 = K_71936; ({ const Value t160756[] = {add(get(i_71937, NM(77), SITE(107702)), x_71951), z_71950}; invoke(t160755, NM(296), SITE(107703), t160756, uint32_t(2)); }); }), ({ const Value t160757 = K_71936; ({ const Value t160758[] = {h4_71952, z_71950}; invoke(t160757, NM(297), SITE(107704), t160758, uint32_t(2)); }); })});
}
// function 82701
Value w11843(const Call& c) { (void)c;   const Value K_72496 = c.fn->held_()[0]; const Value i_72497 = c.fn->held_()[1];  Value X_72512 = c[0]; 
return ({ const Value t162664 = get(K_72496, NM(78), SITE(108818)); ({ const Value t162665[] = {X_72512, Value((num(get(i_72497, NM(108), SITE(108819))) - 3.0))}; invoke(t162664, NM(53), SITE(108820), t162665, uint32_t(2)); }); });
}
// whitebirds 83140
Value w11887(const Call& c) { (void)c;     Value K_72834 = c[0]; Value q2_72835 = c[1]; Value T4_72836 = c[2]; 
double n3_72837 = (5.0 + double(i32((num(({ const Value t163548 = T4_72836; ({ const Value t163549[] = {Value(1.0)}; invoke(t163548, NM(126), SITE(109419), t163549, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_72838 = 0.0;
for (; (j_72838 < n3_72837); (j_72838 = (j_72838 + 1.0))) {
(void)({ const Value t163551 = K_72834; ({ const Value t163552[] = {(less(({ const Value t163553 = T4_72836; ({ const Value t163554[] = {Value((40.0 + j_72838))}; invoke(t163553, NM(126), SITE(109420), t163554, uint32_t(1)); }); }), Value(0.7), 0) ? TX(8058) : TX(563)), ({ Value t163557 = get(q2_72835, NM(77), SITE(109421)); add(t163557, Value(((num(({ const Value t163555 = T4_72836; ({ const Value t163556[] = {Value((3.0 + j_72838))}; invoke(t163555, NM(126), SITE(109422), t163556, uint32_t(1)); }); })) - 0.5) * 24.0))); }), Value(({ Value t163560 = get(q2_72835, NM(108), SITE(109423)); (num(t163560) - (3.0 * num(({ const Value t163558 = T4_72836; ({ const Value t163559[] = {Value((14.0 + j_72838))}; invoke(t163558, NM(126), SITE(109424), t163559, uint32_t(1)); }); })))); })), made(SHAPE(1625), {Value((less(({ const Value t163561 = T4_72836; ({ const Value t163562[] = {Value((24.0 + j_72838))}; invoke(t163561, NM(126), SITE(109425), t163562, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8313)})}; invoke(t163551, NM(946), SITE(109426), t163552, uint32_t(4)); }); });
} }
return undefined;
}
// function 83216
Value w11898(const Call& c) { (void)c;   const Value K_72898 = c.fn->held_()[0]; const Value q2_72899 = c.fn->held_()[1];  Value X_72906 = c[0]; 
return ({ const Value t163741 = get(K_72898, NM(78), SITE(109560)); ({ const Value t163742[] = {X_72906, get(q2_72899, NM(108), SITE(109561))}; invoke(t163741, NM(53), SITE(109562), t163742, uint32_t(2)); }); });
}
// function 84370
Value w11960(const Call& c) { (void)c;   const Value a2_73220 = c.fn->held_()[0]; const Value b_73221 = c.fn->held_()[1]; const Value n3_73222 = c.fn->held_()[2]; const Value y02_73223 = c.fn->held_()[3]; const Value y12_73224 = c.fn->held_()[4];  Value __73225 = c[0]; Value e_73226 = c[1]; 
return listed({listed({add(a2_73220, Value((((num(b_73221) - num(a2_73220)) * num(e_73226)) / num(n3_73222)))), y02_73223}), listed({add(a2_73220, Value((((num(b_73221) - num(a2_73220)) * num(e_73226)) / num(n3_73222)))), y12_73224})});
}
// glassboats 84994
Value w12012(const Call& c) { Globals& G = *now_; (void)c;     Value K_73646 = c[0]; Value i_73647 = c[1]; Value T4_73648 = c[2]; 
Value P14_73649 = ({ const Value t165894[] = {K_73646, ({ const Value t165895 = K_73646; ({ const Value t165896[] = {get(i_73647, NM(77), SITE(110775)), Value(90.0)}; invoke(t165895, NM(296), SITE(110776), t165896, uint32_t(2)); }); }), ({ const Value t165897 = K_73646; ({ const Value t165898[] = {({ const Value t165899 = get(K_73646, NM(78), SITE(110777)); ({ const Value t165900[] = {get(i_73647, NM(77), SITE(110778)), Value(90.0)}; invoke(t165899, NM(53), SITE(110779), t165900, uint32_t(2)); }); }), Value(90.0)}; invoke(t165897, NM(297), SITE(110780), t165898, uint32_t(2)); }); }), Value(({ Value t165901 = get(K_73646, NM(181), SITE(110781)); (num(t165901) / num(add(Value(90.0), get(K_73646, NM(285), SITE(110782))))); })), get(T4_73648, NM(48), SITE(110783))}; call(G.pen5_2241, undefined, t165894, uint32_t(5)); }); const Value t165902 = T4_73648; needObject(t165902); Value mat5_73650 = get(t165902, NM(240), SITE(110784)); Value r_73651 = get(t165902, NM(126), SITE(110785));
(void)({ const Value t165903[] = {K_73646, P14_73649, Value((-22.0)), Value(0.0), Value(7.0), Value(3.0), ({ const Value t165904[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_73650, undefined, t165904, uint32_t(1)); }), ({ const Value t165905[] = {listed({Value(88.0), Value(130.0), Value(104.0)})}; call(mat5_73650, undefined, t165905, uint32_t(1)); }), Value(double(i32(num(get(i_73647, NM(106), SITE(110786)))) & i32(1023.0)))}; call(G.cabin_2582, undefined, t165903, uint32_t(9)); });
(void)({ const Value t165906 = P14_73649; ({ const Value t165907[] = {TX(8360), Value((-18.5)), Value(3.3), Value(0.55), ({ const Value t165908[] = {listed({Value(60.0), Value(82.0), Value(72.0)})}; call(mat5_73650, undefined, t165908, uint32_t(1)); })}; invoke(t165906, NM(37), SITE(110787), t165907, uint32_t(5)); }); });
for (Walk t165909(listed({Value((-28.0)), Value((-10.0)), Value(14.0), Value(24.0)})); t165909.next();) { Value x_73652 = t165909.now();
(void)({ double t165912 = (13.0 + (5.0 * num(({ const Value t165910[] = {add(x_73652, Value(40.0))}; call(r_73651, undefined, t165910, uint32_t(1)); })))); double t165913 = double(i32(num(add(get(i_73647, NM(106), SITE(110788)), x_73652))) & i32(1023.0)); Value t165914 = ({ const Value t165911[] = {(truthy(double(i32(num(x_73652)) & i32(4.0))) ? G.OAK_2540 : G.LEAF2_2539)}; call(mat5_73650, undefined, t165911, uint32_t(1)); }); f2912(K_73646, P14_73649, x_73652, Value(t165912), Value(t165913), t165914, (truthy(double(i32(num(x_73652)) & i32(4.0))) ? TX(2050) : TX(2059))); });
}
{ double e_73653 = 0.0;
for (; (e_73653 < 2.0); (e_73653 = (e_73653 + 1.0))) {
{
double z_73654 = (70.0 - (e_73653 * 6.0)); const Value t165920 = listOf(({ const Value t165916[] = {({ Value t165919 = ({ Value t165918 = get(K_73646, NM(123), SITE(110789)); add(t165918, Value((num(({ const Value t165917[] = {Value(e_73653)}; call(r_73651, undefined, t165917, uint32_t(1)); })) * 80.0))); }); add(t165919, Value((e_73653 * 50.0))); }), Value(1.0), Value(26.0)}; call(G.turn_2512, undefined, t165916, uint32_t(3)); })); Value u_73655 = element(t165920, 0.0); Value dir_73656 = element(t165920, 1.0); Value X_73657 = ({ Value t165921 = add(get(i_73647, NM(77), SITE(110790)), u_73655); add(t165921, Value((e_73653 * 6.0))); }); Value Q2_73658 = ({ const Value t165922[] = {K_73646, ({ const Value t165923 = K_73646; ({ const Value t165924[] = {X_73657, Value(z_73654)}; invoke(t165923, NM(296), SITE(110791), t165924, uint32_t(2)); }); }), ({ const Value t165925 = K_73646; ({ const Value t165926[] = {({ const Value t165927[] = {K_73646, X_73657}; call(G.levOf_2572, undefined, t165927, uint32_t(2)); }), Value(z_73654)}; invoke(t165925, NM(297), SITE(110792), t165926, uint32_t(2)); }); }), Value(({ Value t165928 = get(K_73646, NM(181), SITE(110793)); (num(t165928) / num(add(Value(z_73654), get(K_73646, NM(285), SITE(110794))))); })), get(T4_73648, NM(48), SITE(110795)), dir_73656}; call(G.pen5_2241, undefined, t165922, uint32_t(6)); }); Value q2_73659 = ({ const Value t165929[] = {({ Value t165930 = listed({listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(176.0), Value(84.0), Value(70.0)})}); element(t165930, e_73653); })}; call(mat5_73650, undefined, t165929, uint32_t(1)); });
(void)({ const Value t165931 = Q2_73658; ({ const Value t165932[] = {listed({listed({Value((-7.4)), Value(0.0)}), listed({Value((-8.0)), Value(1.0)}), listed({Value(7.4), Value(1.1)}), listed({Value(9.0), Value(1.2), Value(8.0), Value(0.1)})}), ({ const Value t165933[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_73650, undefined, t165933, uint32_t(1)); })}; invoke(t165931, NM(481), SITE(110796), t165932, uint32_t(2)); }); });
(void)({ const Value t165934 = Q2_73658; ({ const Value t165935[] = {Value((-7.4)), Value(0.5), Value(15.0), Value(0.3), q2_73659, Value(false)}; invoke(t165934, NM(82), SITE(110797), t165935, uint32_t(6)); }); });
{ double k_73660 = 0.0;
for (; (k_73660 < 7.0); (k_73660 = (k_73660 + 1.0))) {
(void)({ const Value t165937[] = {K_73646, Q2_73658, Value(((-5.6) + (k_73660 * 1.7))), Value(0.95), ({ const Value t165938[] = {({ Value t165940 = G.SHADE_2475; element(t165940, Jmod(num(({ double t165939 = k_73660; add(Value(t165939), get(i_73647, NM(106), SITE(110798))); })), 6.0)); })}; call(mat5_73650, undefined, t165938, uint32_t(1)); }), ({ const Value t165941[] = {({ Value t165942 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t165942, Jmod(k_73660, 3.0)); })}; call(mat5_73650, undefined, t165941, uint32_t(1)); })}; call(G.body_2553, undefined, t165937, uint32_t(6)); });
} }
(void)({ const Value t165943 = Q2_73658; ({ const Value t165944[] = {({ const Value t165945[] = {Q2_73658, Value((-7.0)), Value(6.6), Value(4.0), Value(1.0), Value(3.0)}; call(G.rows__2583, undefined, t165945, uint32_t(6)); }), ({ const Value t165946[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_73650, undefined, t165946, uint32_t(1)); }), Value(1.4)}; invoke(t165943, NM(246), SITE(110799), t165944, uint32_t(3)); }); });
(void)({ const Value t165947 = Q2_73658; ({ const Value t165948[] = {listed({listed({Value((-7.8)), Value(2.9)}), listed({Value((-7.0)), Value(3.4)}), listed({Value(6.8), Value(3.4)}), listed({Value(7.6), Value(2.9)})}), q2_73659}; invoke(t165947, NM(245), SITE(110800), t165948, uint32_t(2)); }); });
(void)({ const Value t165949 = Q2_73658; ({ const Value t165950[] = {listed({({ const Value t165951 = global(NM(154), SITE(110801)); ({ const Value t165952[] = {made(SHAPE(11), {Value(24.0)}), Value(function(w12013, "", 2, {}, 2))}; invoke(t165951, NM(100), SITE(110802), t165952, uint32_t(2)); }); })}), ({ const Value t165953[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_73650, undefined, t165953, uint32_t(1)); }), Value(1.0)}; invoke(t165949, NM(246), SITE(110803), t165950, uint32_t(3)); }); });
(void)({ const Value t165954[] = {K_73646, Q2_73658, listed({listed({Value((-6.0)), Value(2.7)}), listed({Value(6.0), Value(2.7)})}), G.WARM16_2536, Value(1.0), Value(2.0)}; call(G.lampRow_2292, undefined, t165954, uint32_t(6)); });
}
} }
return undefined;
}
// paddleboards 85625
Value w12083(const Call& c) { Globals& G = *now_; (void)c;     Value K_74115 = c[0]; Value q2_74116 = c[1]; Value T4_74117 = c[2]; 
Value f3_74118 = get(T4_74117, NM(161), SITE(111572));
{ double e_74119 = 0.0;
for (; (e_74119 < 3.0); (e_74119 = (e_74119 + 1.0))) {
{
Value z_74120 = ({ Value t167410 = get(q2_74116, NM(108), SITE(111573)); add(t167410, Value((e_74119 * 9.0))); }); Value X_74121 = ({ Value t167416 = ({ Value t167415 = get(q2_74116, NM(77), SITE(111574)); add(t167415, element(({ const Value t167411[] = {({ Value t167414 = get(K_74115, NM(123), SITE(111575)); add(t167414, Value((num(({ const Value t167412 = T4_74117; ({ const Value t167413[] = {Value(e_74119)}; invoke(t167412, NM(126), SITE(111576), t167413, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_2512, undefined, t167411, uint32_t(3)); }), 0.0)); }); add(t167416, Value((e_74119 * 5.0))); }); Value dir_74122 = element(({ const Value t167417[] = {({ Value t167420 = get(K_74115, NM(123), SITE(111577)); add(t167420, Value((num(({ const Value t167418 = T4_74117; ({ const Value t167419[] = {Value(e_74119)}; invoke(t167418, NM(126), SITE(111578), t167419, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_2512, undefined, t167417, uint32_t(3)); }), 1.0);
if (less(({ const Value t167421 = get(K_74115, NM(78), SITE(111579)); ({ const Value t167422[] = {X_74121, z_74120}; invoke(t167421, NM(53), SITE(111580), t167422, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P14_74123 = ({ const Value t167423[] = {K_74115, ({ const Value t167424 = K_74115; ({ const Value t167425[] = {X_74121, z_74120}; invoke(t167424, NM(296), SITE(111581), t167425, uint32_t(2)); }); }), ({ const Value t167426 = K_74115; ({ const Value t167427[] = {Value(0.0), z_74120}; invoke(t167426, NM(297), SITE(111582), t167427, uint32_t(2)); }); }), Value(({ Value t167428 = get(K_74115, NM(181), SITE(111583)); (num(t167428) / num(add(z_74120, get(K_74115, NM(285), SITE(111584))))); })), get(T4_74117, NM(239), SITE(111585)), dir_74122}; call(G.pen5_2241, undefined, t167423, uint32_t(6)); }); double s2_74124 = std::sin(({ double t167429 = (num(get(K_74115, NM(123), SITE(111586))) * 1.6); (t167429 + e_74119); })); Value sk_74125 = ({ const Value t167430[] = {({ Value t167431 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t167431, e_74119); })}; call(f3_74118, undefined, t167430, uint32_t(1)); });
(void)({ const Value t167432 = P14_74123; ({ const Value t167433[] = {listed({listed({Value((-1.7)), Value(0.1)}), listed({Value(0.0), Value((-0.06)), Value(1.8), Value(0.26)}), listed({Value(0.0), Value(0.26), Value((-1.7)), Value(0.1)})}), ({ const Value t167434[] = {({ Value t167435 = listed({listed({Value(242.0), Value(206.0), Value(96.0)}), listed({Value(120.0), Value(196.0), Value(200.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t167435, e_74119); })}; call(f3_74118, undefined, t167434, uint32_t(1)); })}; invoke(t167432, NM(481), SITE(111587), t167433, uint32_t(2)); }); });
(void)({ const Value t167436 = P14_74123; ({ const Value t167437[] = {listed({listed({listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.04)), Value(0.9)})}), listed({listed({Value(0.2), Value(0.16)}), listed({Value(0.02), Value(0.9)})})}), sk_74125, Value(Jmax(1.3, (0.14 * num(get(P14_74123, NM(235), SITE(111588))))))}; invoke(t167436, NM(246), SITE(111589), t167437, uint32_t(3)); }); });
(void)({ const Value t167438 = P14_74123; ({ const Value t167439[] = {Value((-0.2)), Value(0.88), Value(0.4), Value(0.66), ({ const Value t167440[] = {({ Value t167442 = G.SHADE_2475; element(t167442, Jmod(double(i32(num(({ Value t167441 = get(q2_74116, NM(110), SITE(111590)); add(t167441, Value(e_74119)); }))) & i32(1023.0)), 6.0)); })}; call(f3_74118, undefined, t167440, uint32_t(1)); }), Value(false)}; invoke(t167438, NM(82), SITE(111591), t167439, uint32_t(6)); }); });
(void)({ const Value t167443 = P14_74123; ({ const Value t167444[] = {Value(0.02), Value(1.72), Value(0.14), sk_74125, Value(false)}; invoke(t167443, NM(231), SITE(111592), t167444, uint32_t(5)); }); });
(void)({ const Value t167445 = P14_74123; ({ const Value t167446[] = {listed({listed({listed({Value((0.3 - (0.2 * s2_74124))), Value(1.7)}), listed({Value((0.7 + (0.3 * s2_74124))), Value((-0.1))})})}), ({ const Value t167447[] = {listed({Value(72.0), Value(74.0), Value(76.0)})}; call(f3_74118, undefined, t167447, uint32_t(1)); }), Value(1.1)}; invoke(t167445, NM(246), SITE(111593), t167446, uint32_t(3)); }); });
(void)({ const Value t167448 = P14_74123; ({ const Value t167449[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.4), Value(1.2)})})}), sk_74125, Value(1.3)}; invoke(t167448, NM(246), SITE(111594), t167449, uint32_t(3)); }); });
}
} }
return undefined;
}
// lamp5 88446
Value w12355(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75251 = c[0]; Value x_75252 = c[1]; Value y_75253 = c[2]; Value t169765 = c[3]; if (t169765.undef()) t169765 = Value(2.2); Value r_75254 = t169765; Value t169766 = c[4]; if (t169766.undef()) t169766 = Value(0.5); Value a2_75255 = t169766; 
if (less(get(get(get(E2_75251, NM(988), SITE(112854)), NM(171), SITE(112855)), NM(203), SITE(112856)), Value(0.03), 1)) {
(void)({ const Value t169767[] = {get(E2_75251, NM(988), SITE(112857)), ({ const Value t169768 = get(E2_75251, NM(633), SITE(112858)); ({ const Value t169769[] = {x_75252}; invoke(t169768, NM(83), SITE(112859), t169769, uint32_t(1)); }); }), ({ const Value t169770 = get(E2_75251, NM(633), SITE(112860)); ({ const Value t169771[] = {y_75253}; invoke(t169770, NM(241), SITE(112861), t169771, uint32_t(1)); }); }), Value((num(r_75254) * num(get(E2_75251, NM(235), SITE(112862))))), G.WARM18_2683, Value((num(a2_75255) * num(get(get(get(E2_75251, NM(988), SITE(112863)), NM(171), SITE(112864)), NM(203), SITE(112865)))))}; call(G.glow2_2242, undefined, t169767, uint32_t(6)); });
}
return undefined;
}
// start 90811
Value w12477(const Call& c) { Globals& G = *now_; (void)c;     Value w_75617 = c[0]; Value kind3_75618 = c[1]; Value n3_75619 = c[2]; Value view10_75620 = c[3]; 
Value m3_75621 = ({ const Value t170519 = G.kept6_2802; ({ const Value t170520[] = {w_75617}; invoke(t170519, NM(176), SITE(113432), t170520, uint32_t(1)); }); });
if (!truthy(m3_75621)) {
(void)({ const Value t170521 = G.kept6_2802; ({ const Value t170522[] = {w_75617, (m3_75621 = Value(object()))}; invoke(t170521, NM(179), SITE(113433), t170522, uint32_t(2)); }); });
}
Value q2_75622 = element(m3_75621, kind3_75618);
if ((!truthy(q2_75622) || !equal(get(q2_75622, NM(115), SITE(113434)), n3_75619))) {
(void)({ Value t170524 = m3_75621; ({ const Value t170523 = made(SHAPE(380), {n3_75619, view10_75620}); put(t170524, kind3_75618, t170523); t170523; }); });
}
return get(element(m3_75621, kind3_75618), NM(322), SITE(113435));
}
// door 91147
Value w12497(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75711 = c[0]; 
(void)({ const Value t170720[] = {B12_75711, G.HULL2_2823, G.DADO_2824}; call(G.base5_2822, undefined, t170720, uint32_t(3)); });
(void)({ const Value t170721 = B12_75711; ({ const Value t170722[] = {({ const Value t170723 = listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.2)}), listed({Value((-1.5)), Value(2.7), Value((-1.0)), Value(2.7)}), listed({Value(1.0), Value(2.7), Value(1.5), Value(2.7), Value(1.5), Value(2.2)}), listed({Value(1.5), Value(0.0)})}); ({ const Value t170724[] = {Value(function(w12498, "", 1, {}, 2))}; invoke(t170723, NM(16), SITE(113524), t170724, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(60.0)}), Value(0.6)}; invoke(t170721, NM(245), SITE(113525), t170722, uint32_t(3)); }); });
(void)({ const Value t170725 = B12_75711; ({ const Value t170726[] = {Value((-1.1)), Value(0.1), Value(2.2), Value(2.25), listed({Value(186.0), Value(192.0), Value(194.0)}), Value(0.6)}; invoke(t170725, NM(82), SITE(113526), t170726, uint32_t(6)); }); });
(void)({ const Value t170727 = B12_75711; ({ const Value t170728[] = {Value(0.0), Value(1.7), Value(0.32), listed({Value(70.0), Value(90.0), Value(104.0)}), Value(0.5)}; invoke(t170727, NM(231), SITE(113527), t170728, uint32_t(5)); }); });
(void)({ const Value t170729 = B12_75711; ({ const Value t170730[] = {Value(0.0), Value(0.95), Value(0.26), null, Value(0.8)}; invoke(t170729, NM(231), SITE(113528), t170730, uint32_t(5)); }); });
(void)({ const Value t170731 = B12_75711; ({ const Value t170732[] = {listed({listed({Value((-0.26)), Value(0.95)}), listed({Value(0.26), Value(0.95)})}), listed({Value(60.0), Value(64.0), Value(70.0)}), Value(0.06)}; invoke(t170731, NM(48), SITE(113529), t170732, uint32_t(3)); }); });
(void)({ const Value t170733 = B12_75711; ({ const Value t170734[] = {listed({listed({Value(0.0), Value(0.69)}), listed({Value(0.0), Value(1.21)})}), listed({Value(60.0), Value(64.0), Value(70.0)}), Value(0.06)}; invoke(t170733, NM(48), SITE(113530), t170734, uint32_t(3)); }); });
for (Walk t170735(listed({Value(0.4), Value(1.2), Value(2.0)})); t170735.next();) { Value y_75713 = t170735.now();
(void)({ const Value t170736 = B12_75711; ({ const Value t170737[] = {Value((-1.36)), y_75713, Value(0.26), Value(0.22), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t170736, NM(82), SITE(113531), t170737, uint32_t(5)); }); });
}
(void)({ const Value t170738 = B12_75711; ({ const Value t170739[] = {TX(8516), Value(0.0), Value(2.95), Value(0.42), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t170738, NM(37), SITE(113532), t170739, uint32_t(5)); }); });
(void)({ const Value t170740 = B12_75711; ({ const Value t170741[] = {Value(2.5), Value(1.5), Value(0.8), Value(1.5), listed({Value(196.0), Value(62.0), Value(52.0)}), Value(0.5)}; invoke(t170740, NM(82), SITE(113533), t170741, uint32_t(6)); }); });
(void)({ const Value t170742 = B12_75711; ({ const Value t170743[] = {TX(2199), Value(2.9), Value(2.05), Value(0.38), listed({Value(240.0), Value(240.0), Value(232.0)})}; invoke(t170742, NM(37), SITE(113534), t170743, uint32_t(5)); }); });
(void)({ const Value t170744 = B12_75711; ({ const Value t170745[] = {listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(G.H3_2808)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.07)}; invoke(t170744, NM(48), SITE(113535), t170745, uint32_t(3)); }); });
(void)({ const Value t170746 = B12_75711; ({ const Value t170747[] = {listed({listed({Value(4.9), Value(0.0)}), listed({Value(4.9), Value(G.H3_2808)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.07)}; invoke(t170746, NM(48), SITE(113536), t170747, uint32_t(3)); }); });
{ double y_75714 = 0.3;
for (; ({ double t170749 = y_75714; (t170749 < G.H3_2808); }); (void)(y_75714 = (y_75714 + 0.34))) {
(void)({ const Value t170750 = B12_75711; ({ const Value t170751[] = {listed({listed({Value(4.4), Value(y_75714)}), listed({Value(4.9), Value(y_75714)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.05)}; invoke(t170750, NM(48), SITE(113537), t170751, uint32_t(3)); }); });
} }
(void)({ const Value t170752 = B12_75711; ({ const Value t170753[] = {Value((-5.2)), Value(1.6), Value(2.6), Value(2.2), listed({Value(236.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t170752, NM(82), SITE(113538), t170753, uint32_t(6)); }); });
{ double e_75715 = 0.0;
for (; (e_75715 < 4.0); (e_75715 = (e_75715 + 1.0))) {
(void)({ const Value t170755 = B12_75711; ({ const Value t170756[] = {Value((-5.0)), Value((3.3 - (e_75715 * 0.42))), Value((2.2 - (0.4 * double(i32(e_75715) & i32(1.0))))), Value(0.12), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.0)}; invoke(t170755, NM(82), SITE(113539), t170756, uint32_t(6)); }); });
} }
(void)({ const Value t170757[] = {B12_75711, Value(5.5), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.3)}; call(G.pipe_2825, undefined, t170757, uint32_t(4)); });
(void)({ const Value t170758[] = {B12_75711, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2821, undefined, t170758, uint32_t(2)); });
return undefined;
}
// function 91360
Value w12507(const Call& c) { (void)c;   const Value v_75761 = c.fn->held_()[0];  Value i_75762 = c[0]; 
return ({ const Value t170886[] = {({ const Value t170887 = v_75761; ({ const Value t170888[] = {i_75762, add(i_75762, Value(2.0))}; invoke(t170887, NM(211), SITE(113596), t170888, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(113595)), undefined, t170886, uint32_t(2)); });
}
// watchers 92034
Value w12549(const Call& c) { Globals& G = *now_; (void)c;     Value K_76011 = c[0]; Value i_76012 = c[1]; 
(void)({ const Value t171568 = K_76011; ({ const Value t171569[] = {made(SHAPE(476), {TX(2202), Value(Jmod(num(get(i_76012, NM(106), SITE(114008))), 90.0)), Value((num(get(i_76012, NM(77), SITE(114009))) - 5.0)), Value(1.0), Value(0.0), Value(3.1), TX(8530), Value(0.0), Value(1.0), Value(true)}), get(i_76012, NM(108), SITE(114010)), Value(function(w12550, "", 1, {K_76011, i_76012}, 2))}; invoke(t171568, NM(1476), SITE(114011), t171569, uint32_t(3)); }); });
(void)({ const Value t171570[] = {K_76011, get(i_76012, NM(77), SITE(114012)), get(i_76012, NM(108), SITE(114013)), made(SHAPE(1878), {Value(1.0), element(G.HUE2_2909, 0.0)})}; call(G.standing_2846, undefined, t171570, uint32_t(4)); });
(void)({ const Value t171571[] = {K_76011, add(get(i_76012, NM(77), SITE(114014)), Value(1.6)), get(i_76012, NM(108), SITE(114015)), made(SHAPE(1879), {Value(1.0), element(G.HUE2_2909, 1.0), (truthy(Jmod(num(get(i_76012, NM(106), SITE(114016))), 3.0)) ? ({ 0.0; undefined; }) : TX(959))})}; call(G.standing_2846, undefined, t171571, uint32_t(4)); });
return undefined;
}
// lonesuit 92082
Value w12555(const Call& c) { Globals& G = *now_; (void)c;     Value K_76036 = c[0]; Value q2_76037 = c[1]; 
(void)({ const Value t171646[] = {K_76036, get(q2_76037, NM(77), SITE(114072)), get(q2_76037, NM(108), SITE(114073)), made(SHAPE(1881), {Value((-1.0)), listed({Value(236.0), Value(234.0), Value(226.0)}), element(G.HUE2_2909, 1.0)})}; call(G.who_2910, undefined, t171646, uint32_t(4)); });
return undefined;
}
// bigdig 93215
Value w12628(const Call& c) { Globals& G = *now_; (void)c;     Value K_76441 = c[0]; Value i_76442 = c[1]; Value T4_76443 = c[2]; 
Value P14_76444 = ({ const Value t172833[] = {K_76441, i_76442, T4_76443}; call(G.begin2_2900, undefined, t172833, uint32_t(3)); }); Value mat5_76445 = ({ const Value t172834[] = {K_76441, T4_76443}; call(G.matOf_2917, undefined, t172834, uint32_t(2)); }); const Value t172835 = K_76441; needObject(t172835); Value c2_76446 = get(t172835, NM(128), SITE(114749)); Value time_76447 = get(t172835, NM(123), SITE(114750)); Value body3_76448 = ({ const Value t172836[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(mat5_76445, undefined, t172836, uint32_t(1)); });
(void)({ const Value t172837 = P14_76444; ({ const Value t172838[] = {listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-46.0)), Value(22.0), Value((-30.0)), Value(0.0)})}), ({ const Value t172839[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; call(mat5_76445, undefined, t172839, uint32_t(1)); })}; invoke(t172837, NM(481), SITE(114751), t172838, uint32_t(2)); }); });
(void)({ const Value t172840 = P14_76444; ({ const Value t172841[] = {listed({listed({listed({Value((-46.0)), Value(13.0)}), listed({Value(8.0), Value(18.0)})}), listed({listed({Value((-45.0)), Value(11.6)}), listed({Value(8.0), Value(16.4)})})}), null, Value(1.2)}; invoke(t172840, NM(246), SITE(114752), t172841, uint32_t(3)); }); });
(void)({ const Value t172842 = P14_76444; ({ const Value t172843[] = {listed({listed({listed({Value(8.0), Value(18.0)}), listed({Value(16.0), Value(34.0)}), listed({Value(44.0), Value(16.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value((-14.0)), Value(22.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value(16.0), Value(12.0)})})}), null, Value(1.0)}; invoke(t172842, NM(246), SITE(114753), t172843, uint32_t(3)); }); });
(void)({ const Value t172844 = P14_76444; ({ const Value t172845[] = {listed({listed({Value(4.0), Value(6.0)}), listed({Value(2.0), Value(18.0)}), listed({Value(24.0), Value(18.0)}), listed({Value(26.0), Value(6.0)})}), body3_76448}; invoke(t172844, NM(245), SITE(114754), t172845, uint32_t(2)); }); });
(void)({ const Value t172846 = P14_76444; ({ const Value t172847[] = {Value(8.0), Value(12.0), Value(5.0), Value(3.6), ({ const Value t172848[] = {K_76441, Value(0.4)}; call(G.pane3_2240, undefined, t172848, uint32_t(2)); })}; invoke(t172846, NM(82), SITE(114755), t172847, uint32_t(5)); }); });
(void)({ const Value t172849 = P14_76444; ({ const Value t172850[] = {Value((-2.0)), Value(0.0), Value(32.0), Value(5.0), ({ const Value t172851[] = {listed({Value(92.0), Value(94.0), Value(98.0)})}; call(mat5_76445, undefined, t172851, uint32_t(1)); })}; invoke(t172849, NM(82), SITE(114756), t172850, uint32_t(5)); }); });
{ double e_76453 = 0.0;
for (; (e_76453 < 6.0); (e_76453 = (e_76453 + 1.0))) {
(void)({ const Value t172853 = P14_76444; ({ const Value t172854[] = {Value((1.0 + (e_76453 * 5.2))), Value(2.4), Value(1.8), ({ const Value t172855[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_76445, undefined, t172855, uint32_t(1)); }), Value(true)}; invoke(t172853, NM(231), SITE(114757), t172854, uint32_t(5)); }); });
} }
(void)({ const Value t172856 = P14_76444; ({ const Value t172857[] = {listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(14.6)}), listed({Value(44.0), Value(17.0)}), listed({Value(24.0), Value(18.0)})}), body3_76448}; invoke(t172856, NM(245), SITE(114758), t172857, uint32_t(2)); }); });
double cx_76449 = 48.0; double cy_76450 = 14.0; double R3_76451 = 10.0;
(void)({ const Value t172858 = P14_76444; ({ const Value t172859[] = {Value(cx_76449), Value(cy_76450), Value(R3_76451), null, Value(true)}; invoke(t172858, NM(231), SITE(114759), t172859, uint32_t(5)); }); });
(void)({ const Value t172860 = P14_76444; ({ const Value t172861[] = {Value(cx_76449), Value(cy_76450), Value((R3_76451 * 0.72)), null, Value(true)}; invoke(t172860, NM(231), SITE(114760), t172861, uint32_t(5)); }); });
double a0_76452 = (num(time_76447) * 0.22);
(void)({ const Value t172862 = P14_76444; ({ const Value t172863[] = {({ const Value t172864 = global(NM(154), SITE(114761)); ({ const Value t172865[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w12629, "", 2, {Value(a0_76452), Value(cx_76449), Value(cy_76450), Value(R3_76451)}, 2))}; invoke(t172864, NM(100), SITE(114762), t172865, uint32_t(2)); }); }), null, Value(1.0)}; invoke(t172862, NM(246), SITE(114763), t172863, uint32_t(3)); }); });
(void)({ const Value t172866 = body3_76448; set(c2_76446, NM(25), t172866, SITE(114764)); t172866; });
{ double e_76457 = 0.0;
for (; (e_76457 < 12.0); (e_76457 = (e_76457 + 1.0))) {
{
double a2_76458 = (a0_76452 + (({ double t172868 = e_76457; (t172868 * G.TAU52_2888); }) / 12.0)); Value x_76459 = ({ const Value t172869 = P14_76444; ({ const Value t172870[] = {Value((cx_76449 + ((std::cos(a2_76458) * R3_76451) * 1.06)))}; invoke(t172869, NM(83), SITE(114765), t172870, uint32_t(1)); }); }); Value y_76460 = ({ const Value t172871 = P14_76444; ({ const Value t172872[] = {Value((cy_76450 + ((std::sin(a2_76458) * R3_76451) * 1.06)))}; invoke(t172871, NM(241), SITE(114766), t172872, uint32_t(1)); }); });
(void)({ const Value t172873 = c2_76446; ({ const Value t172874[] = {Value((num(x_76459) - (1.1 * num(get(P14_76444, NM(235), SITE(114767)))))), Value((num(y_76460) - (1.1 * num(get(P14_76444, NM(235), SITE(114768)))))), Value((2.2 * num(get(P14_76444, NM(235), SITE(114769))))), Value((2.2 * num(get(P14_76444, NM(235), SITE(114770)))))}; invoke(t172873, NM(44), SITE(114771), t172874, uint32_t(4)); }); });
}
} }
(void)({ const Value t172875[] = {K_76441, P14_76444, Value(16.0), Value(35.0)}; call(G.blinker_2918, undefined, t172875, uint32_t(4)); });
(void)({ const Value t172876 = P14_76444; ({ const Value t172877[] = {listed({listed({Value(52.0), Value(0.0)}), listed({Value(60.0), Value(6.0), Value(78.0), Value(0.0)})}), ({ const Value t172878[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; call(mat5_76445, undefined, t172878, uint32_t(1)); })}; invoke(t172876, NM(481), SITE(114772), t172877, uint32_t(2)); }); });
return undefined;
}
// iceblock 93627
Value w12663(const Call& c) { (void)c;     Value q2_76694 = c[0]; 
return ({ const Value t173474[] = {Value(5.0), Value(function(w12664, "", 1, {}, 2))}; call(q2_76694, undefined, t173474, uint32_t(2)); });
}
// sakura 93954
Value w12687(const Call& c) { Globals& G = *now_; (void)c;     Value d_76785 = c[0]; 
return ({ const Value t173589[] = {d_76785, Value(81.0), Value(88.0), Value(96.0), Value(104.0)}; call(G.span4_2957, undefined, t173589, uint32_t(5)); });
}
// y 94846
Value f12782(Value q2_77278, Value P14_77257, Value hz_77272, double k_77271) { 
Value Y_77279 = ({ const Value t174451 = P14_77257; ({ const Value t174452[] = {q2_77278}; invoke(t174451, NM(241), SITE(115594), t174452, uint32_t(1)); }); });
return listed({Y_77279, add(hz_77272, Value(((num(Y_77279) - num(hz_77272)) * k_77271)))});
}
// pierAt 95694
Value w12817(const Call& c) { (void)c;     Value list5_77432 = c[0]; Value i_77433 = c[1]; 
return Value(((Jmod(num(i_77433), 3.0) == 0.0) && !truthy(({ const Value t174647 = list5_77432; ({ const Value t174648[] = {Value(function(w12818, "", 1, {i_77433}, 2))}; invoke(t174647, NM(55), SITE(115675), t174648, uint32_t(1)); }); }))));
}
// g 97289
Value f12876(Value u_77836, double dir_77834) { 
return listed({Value((dir_77834 * ({ double t175620 = ((-15.0) + (33.0 * num(u_77836))); (t175620 - ((7.0 * std::sin((num(u_77836) * 3.2))) * num(u_77836))); }))), Value(({ double t175621 = ((9.4 * num(u_77836)) * num(u_77836)); (t175621 + (1.2 * num(u_77836))); }))});
}
// waterwheel 97633
Value w12904(const Call& c) { Globals& G = *now_; (void)c;     Value K_78083 = c[0]; Value i_78084 = c[1]; Value T4_78085 = c[2]; 
Value P14_78086 = ({ const Value t176382[] = {K_78083, T4_78085}; call(G.at6_3072, undefined, t176382, uint32_t(2)); }); Value f3_78087 = ({ const Value t176383[] = {K_78083}; call(G.near6_2238, undefined, t176383, uint32_t(1)); }); const Value t176384 = K_78083; needObject(t176384); Value c2_78088 = get(t176384, NM(128), SITE(116573)); Value a2_78089 = ({ const Value t176385 = K_78083; ({ const Value t176386[] = {add(TX(7986), ({ const Value t176387[] = {get(i_78084, NM(106), SITE(116574)), Value(9.0)}; call(G.mod2_3019, undefined, t176387, uint32_t(2)); })), Value(0.5)}; invoke(t176385, NM(363), SITE(116575), t176386, uint32_t(2)); }); }); double R3_78090 = 2.6;
(void)({ const Value t176388 = P14_78086; ({ const Value t176389[] = {Value((-6.0)), Value(0.0), Value(6.0), Value(3.0), ({ const Value t176390[] = {listed({Value(128.0), Value(102.0), Value(78.0)})}; call(f3_78087, undefined, t176390, uint32_t(1)); })}; invoke(t176388, NM(82), SITE(116576), t176389, uint32_t(5)); }); });
(void)({ const Value t176391 = P14_78086; ({ const Value t176392[] = {Value((-5.2)), Value(0.0), Value(1.4), Value(2.1), ({ const Value t176393[] = {listed({Value(84.0), Value(64.0), Value(50.0)})}; call(f3_78087, undefined, t176393, uint32_t(1)); })}; invoke(t176391, NM(82), SITE(116577), t176392, uint32_t(5)); }); });
(void)({ const Value t176394[] = {K_78083, P14_78086, Value((-3.0)), Value(1.0), Value(2.0), Value(1.1), ({ const Value t176395[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_78087, undefined, t176395, uint32_t(1)); }), get(i_78084, NM(106), SITE(116578))}; call(G.lattice2_3065, undefined, t176394, uint32_t(8)); });
(void)({ const Value t176396[] = {K_78083, P14_78086, Value((-3.0)), Value(6.0), Value(2.9), Value(3.6), ({ const Value t176397[] = {G.THATCH2_3087}; call(f3_78087, undefined, t176397, uint32_t(1)); }), made(SHAPE(1907), {Value(0.9), Value(1.0)})}; call(G.roof2_2974, undefined, t176396, uint32_t(8)); });
(void)({ const Value t176398 = P14_78086; ({ const Value t176399[] = {listed({listed({listed({Value(0.0), Value(5.0)}), listed({Value(9.0), Value(5.6)})})}), ({ const Value t176400[] = {listed({Value(120.0), Value(94.0), Value(70.0)})}; call(f3_78087, undefined, t176400, uint32_t(1)); }), Value(Jmax(2.0, (0.4 * num(get(P14_78086, NM(235), SITE(116579))))))}; invoke(t176398, NM(246), SITE(116580), t176399, uint32_t(3)); }); });
(void)({ const Value t176402 = ({ const Value t176401[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(f3_78087, undefined, t176401, uint32_t(1)); }); set(c2_78088, NM(158), t176402, SITE(116581)); t176402; });
(void)({ const double t176403 = Jmax(1.4, (0.26 * num(get(P14_78086, NM(235), SITE(116582))))); set(c2_78088, NM(162), Value(t176403), SITE(116583)); t176403; });
(void)({ const Value t176404 = c2_78088; invoke(t176404, NM(159), SITE(116584), nullptr, uint32_t(0)); });
(void)({ const Value t176405 = c2_78088; ({ const Value t176406[] = {({ const Value t176407 = P14_78086; ({ const Value t176408[] = {Value(2.8)}; invoke(t176407, NM(83), SITE(116585), t176408, uint32_t(1)); }); }), ({ const Value t176409 = P14_78086; ({ const Value t176410[] = {Value(2.5)}; invoke(t176409, NM(241), SITE(116586), t176410, uint32_t(1)); }); }), Value((R3_78090 * num(get(P14_78086, NM(235), SITE(116587))))), Value(0.0), Value(G.TAU53_2944)}; invoke(t176405, NM(175), SITE(116588), t176406, uint32_t(5)); }); });
(void)({ const Value t176411 = c2_78088; ({ const Value t176412[] = {({ const Value t176413 = P14_78086; ({ const Value t176414[] = {Value((2.8 + (R3_78090 * 0.8)))}; invoke(t176413, NM(83), SITE(116589), t176414, uint32_t(1)); }); }), ({ const Value t176415 = P14_78086; ({ const Value t176416[] = {Value(2.5)}; invoke(t176415, NM(241), SITE(116590), t176416, uint32_t(1)); }); })}; invoke(t176411, NM(166), SITE(116591), t176412, uint32_t(2)); }); });
(void)({ const Value t176417 = c2_78088; ({ const Value t176418[] = {({ const Value t176419 = P14_78086; ({ const Value t176420[] = {Value(2.8)}; invoke(t176419, NM(83), SITE(116592), t176420, uint32_t(1)); }); }), ({ const Value t176421 = P14_78086; ({ const Value t176422[] = {Value(2.5)}; invoke(t176421, NM(241), SITE(116593), t176422, uint32_t(1)); }); }), Value(((R3_78090 * 0.8) * num(get(P14_78086, NM(235), SITE(116594))))), Value(0.0), Value(G.TAU53_2944)}; invoke(t176417, NM(175), SITE(116595), t176418, uint32_t(5)); }); });
(void)({ const Value t176423 = c2_78088; invoke(t176423, NM(163), SITE(116596), nullptr, uint32_t(0)); });
(void)({ const Value t176424 = P14_78086; ({ const Value t176425[] = {({ const Value t176426 = global(NM(154), SITE(116597)); ({ const Value t176427[] = {made(SHAPE(11), {Value(10.0)}), Value(function(w12905, "", 2, {a2_78089, Value(R3_78090)}, 2))}; invoke(t176426, NM(100), SITE(116598), t176427, uint32_t(2)); }); }), ({ const Value t176428[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_78087, undefined, t176428, uint32_t(1)); }), Value(Jmax(1.0, (0.15 * num(get(P14_78086, NM(235), SITE(116599))))))}; invoke(t176424, NM(246), SITE(116600), t176425, uint32_t(3)); }); });
{
Value wet7_78093 = ({ const Value t176429 = K_78083; ({ const Value t176430[] = {({ const Value t176431 = get(K_78083, NM(171), SITE(116601)); ({ const Value t176432[] = {listed({Value(206.0), Value(222.0), Value(230.0)})}; invoke(t176431, NM(267), SITE(116602), t176432, uint32_t(1)); }); }), Value(0.62)}; invoke(t176429, NM(233), SITE(116603), t176430, uint32_t(2)); }); }); Value l_78094 = Value(array());
{ double e_78095 = 0.0;
for (; (e_78095 < 14.0); (e_78095 = (e_78095 + 1.0))) {
{
Value u_78096 = ({ Value t176434 = get(K_78083, NM(123), SITE(116604)); double t176435 = e_78095; f58(t176434, 0.5, t176435, Value(14.0), get(i_78084, NM(106), SITE(116605))); }); double g_78097 = ((-1.25) + (2.5 * num(u_78096))); double r_78098 = (R3_78090 * (1.06 + (0.1 * num(({ const Value t176436[] = {Value(e_78095), Value(3.0)}; call(G.hash_226, undefined, t176436, uint32_t(2)); }))))); double x_78099 = (2.8 + (std::cos(g_78097) * r_78098)); double y_78100 = Jmax(0.2, (2.5 - (std::sin(g_78097) * r_78098)));
(void)({ const Value t176437 = l_78094; ({ const Value t176438[] = {listed({listed({Value(x_78099), Value(y_78100)}), listed({Value((x_78099 + 0.02)), Value(Jmax(0.1, (y_78100 - 0.34)))})})}; invoke(t176437, NM(2), SITE(116606), t176438, uint32_t(1)); }); });
}
} }
(void)({ const Value t176439 = P14_78086; ({ const Value t176440[] = {l_78094, wet7_78093, Value(Jmax(1.0, (0.07 * num(get(P14_78086, NM(235), SITE(116607))))))}; invoke(t176439, NM(246), SITE(116608), t176440, uint32_t(3)); }); });
(void)({ const Value t176441 = P14_78086; ({ const Value t176442[] = {listed({listed({Value(0.4), Value(5.15)}), listed({Value(2.6), Value(5.3), Value(3.4), Value(5.1)})}), null, wet7_78093}; invoke(t176441, NM(481), SITE(116609), t176442, uint32_t(3)); }); });
(void)({ const Value t176443 = P14_78086; ({ const Value t176444[] = {listed({listed({listed({Value(0.2), Value(5.0)}), listed({Value(0.2), Value(0.0)})}), listed({listed({Value(8.8), Value(5.5)}), listed({Value(8.8), Value(0.0)})})}), ({ const Value t176445[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(f3_78087, undefined, t176445, uint32_t(1)); }), Value(1.3)}; invoke(t176443, NM(246), SITE(116610), t176444, uint32_t(3)); }); });
}
(void)({ const Value t176446 = P14_78086; ({ const Value t176447[] = {listed({listed({Value((-1.0)), Value(0.2)}), listed({Value(9.0), Value(0.2)}), listed({Value(10.0), Value((-0.8))}), listed({Value((-1.0)), Value((-0.8))})}), ({ const Value t176448 = K_78083; ({ const Value t176449[] = {({ const Value t176450 = K_78083; ({ const Value t176451[] = {get(get(K_78083, NM(171), SITE(116611)), NM(274), SITE(116612)), ({ const Value t176452 = get(K_78083, NM(171), SITE(116613)); ({ const Value t176453[] = {listed({Value(90.0), Value(120.0), Value(130.0)})}; invoke(t176452, NM(267), SITE(116614), t176453, uint32_t(1)); }); }), Value(0.4)}; invoke(t176450, NM(234), SITE(116615), t176451, uint32_t(3)); }); }), Value(0.9)}; invoke(t176448, NM(233), SITE(116616), t176449, uint32_t(2)); }); }), Value(false)}; invoke(t176446, NM(245), SITE(116617), t176447, uint32_t(3)); }); });
(void)({ const Value t176454[] = {K_78083, P14_78086, Value((-1.2)), Value(10.0), Value((-0.8)), get(i_78084, NM(106), SITE(116618)), Value(9.0)}; call(G.rim_3095, undefined, t176454, uint32_t(7)); });
(void)({ const Value t176455[] = {K_78083, P14_78086, Value(11.4), Value(6.0), TX(2293), ({ const Value t176456[] = {get(i_78084, NM(106), SITE(116619)), Value(6.0)}; call(G.mod2_3019, undefined, t176456, uint32_t(2)); })}; call(G.grow2_3006, undefined, t176455, uint32_t(6)); });
return undefined;
}
// footbath 97761
Value w12918(const Call& c) { Globals& G = *now_; (void)c;     Value K_78173 = c[0]; Value i_78174 = c[1]; Value T4_78175 = c[2]; 
Value P14_78176 = ({ const Value t176696[] = {K_78173, T4_78175}; call(G.at6_3072, undefined, t176696, uint32_t(2)); }); Value f3_78177 = ({ const Value t176697[] = {K_78173}; call(G.near6_2238, undefined, t176697, uint32_t(1)); }); Value s2_78178 = get(i_78174, NM(106), SITE(116733));
(void)({ const Value t176698 = P14_78176; ({ const Value t176699[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(3.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(3.0)})})}), ({ const Value t176700[] = {element(G.WOOD4_3061, 1.0)}; call(f3_78177, undefined, t176700, uint32_t(1)); }), Value(Jmax(2.0, (0.24 * num(get(P14_78176, NM(235), SITE(116734))))))}; invoke(t176698, NM(246), SITE(116735), t176699, uint32_t(3)); }); });
(void)({ const Value t176701 = P14_78176; ({ const Value t176702[] = {Value((-4.6)), Value(0.0), Value(9.2), Value(0.5), ({ const Value t176703[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_78177, undefined, t176703, uint32_t(1)); })}; invoke(t176701, NM(82), SITE(116736), t176702, uint32_t(5)); }); });
(void)({ const Value t176704 = P14_78176; ({ const Value t176705[] = {Value((-3.8)), Value(0.42), Value(7.6), Value(0.14), ({ const Value t176706 = K_78173; ({ const Value t176707[] = {({ const Value t176708 = K_78173; ({ const Value t176709[] = {get(get(K_78173, NM(171), SITE(116737)), NM(274), SITE(116738)), ({ const Value t176710 = get(K_78173, NM(171), SITE(116739)); ({ const Value t176711[] = {listed({Value(150.0), Value(186.0), Value(180.0)})}; invoke(t176710, NM(267), SITE(116740), t176711, uint32_t(1)); }); }), Value(0.5)}; invoke(t176708, NM(234), SITE(116741), t176709, uint32_t(3)); }); })}; invoke(t176706, NM(233), SITE(116742), t176707, uint32_t(1)); }); }), Value(false)}; invoke(t176704, NM(82), SITE(116743), t176705, uint32_t(6)); }); });
(void)({ const Value t176712[] = {K_78173, P14_78176, Value(0.0), Value(8.0), Value(2.9), Value(1.7), ({ const Value t176713[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; call(f3_78177, undefined, t176713, uint32_t(1)); }), made(SHAPE(538), {Value(0.8)})}; call(G.roof2_2974, undefined, t176712, uint32_t(8)); });
(void)({ const Value t176714[] = {K_78173, P14_78176, Value((-1.4)), Value(2.4), Value(2.8), Value(0.7), TX(8609), listed({Value(250.0), Value(244.0), Value(226.0)}), made(SHAPE(530), {listed({Value(70.0), Value(50.0), Value(40.0)}), Value(0.7)})}; call(G.plate3_2971, undefined, t176714, uint32_t(9)); });
Value t_78179 = ({ const Value t176715[] = {K_78173}; call(G.hourOf_2954, undefined, t176715, uint32_t(1)); });
if ((less(t_78179, Value(7.0), 1) && less(t_78179, Value(22.0), 0))) {
{
{ double e_78180 = 0.0;
for (; (e_78180 < 4.0); (e_78180 = (e_78180 + 1.0))) {
if (less(({ const Value t176717 = T4_78175; ({ const Value t176718[] = {Value(e_78180)}; invoke(t176717, NM(126), SITE(116744), t176718, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t176719 = K_78173; ({ const Value t176720[] = {Value(({ double t176721 = (num(get(i_78174, NM(77), SITE(116745))) - 2.8); (t176721 + (e_78180 * 1.8)); })), Value((num(get(i_78174, NM(108), SITE(116746))) - 0.2)), ({ Obj* t176722 = object(4); copyInto(t176722, ({ const Value t176723 = K_78173; ({ const Value t176724[] = {add(s2_78178, Value(e_78180))}; invoke(t176723, NM(353), SITE(116747), t176724, uint32_t(1)); }); })); t176722->put(NM(113), TX(866)); t176722->put(NM(114), Value((truthy(double(i32(e_78180) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t176722, (truthy(double(i32(e_78180) & i32(1.0))) ? made(SHAPE(165), {TX(8610), TX(8610)}) : Value(object()))); Value{t176722}; })}; invoke(t176719, NM(125), SITE(116748), t176720, uint32_t(3)); }); });
}
} }
}
}
(void)({ const Value t176725[] = {K_78173, P14_78176, Value(0.0), Value(0.6), Value(1.6), Value(4.0), Value(0.7), s2_78178}; call(G.steam_3014, undefined, t176725, uint32_t(8)); });
(void)({ const Value t176726[] = {K_78173, P14_78176, Value(3.4), Value(2.5), Value(0.5), Value(0.8), TX(2283), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_2978, undefined, t176726, uint32_t(9)); });
return undefined;
}
// egrets 98456
Value w12986(const Call& c) { (void)c;     Value K_78594 = c[0]; Value q2_78595 = c[1]; Value T4_78596 = c[2]; 
double n3_78597 = (2.0 + double(i32((num(({ const Value t177833 = T4_78596; ({ const Value t177834[] = {Value(1.0)}; invoke(t177833, NM(126), SITE(117354), t177834, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_78598 = 0.0;
for (; (j_78598 < n3_78597); (j_78598 = (j_78598 + 1.0))) {
(void)({ const Value t177836 = K_78594; ({ const Value t177837[] = {TX(8058), ({ Value t177840 = get(q2_78595, NM(77), SITE(117355)); add(t177840, Value(((num(({ const Value t177838 = T4_78596; ({ const Value t177839[] = {Value((3.0 + j_78598))}; invoke(t177838, NM(126), SITE(117356), t177839, uint32_t(1)); }); })) - 0.5) * 22.0))); }), Value(({ Value t177843 = get(q2_78595, NM(108), SITE(117357)); (num(t177843) - (2.0 * num(({ const Value t177841 = T4_78596; ({ const Value t177842[] = {Value((14.0 + j_78598))}; invoke(t177841, NM(126), SITE(117358), t177842, uint32_t(1)); }); })))); })), made(SHAPE(1254), {Value((less(({ const Value t177844 = T4_78596; ({ const Value t177845[] = {Value((20.0 + j_78598))}; invoke(t177844, NM(126), SITE(117359), t177845, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8640), ((std::sin(({ double t177846 = (num(get(K_78594, NM(123), SITE(117361))) * 0.23); (t177846 + (j_78598 * 2.1)); })) > 0.7) ? Value((num(get(K_78594, NM(123), SITE(117360))) * 2.4)) : ({ 0.0; undefined; }))})}; invoke(t177836, NM(946), SITE(117362), t177837, uint32_t(4)); }); });
} }
return undefined;
}
// nobori 98732
Value w13016(const Call& c) { Globals& G = *now_; (void)c;     Value K_78809 = c[0]; Value q2_78810 = c[1]; Value T4_78811 = c[2]; 
Value P14_78812 = ({ const Value t178470[] = {K_78809, T4_78811}; call(G.at7_3111, undefined, t178470, uint32_t(2)); }); double n3_78813 = (3.0 + double(i32((num(({ const Value t178471 = T4_78811; ({ const Value t178472[] = {Value(1.0)}; invoke(t178471, NM(126), SITE(117716), t178472, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value l_78814 = ({ Value t178476 = listed({listed({TX(8661), listed({Value(214.0), Value(50.0), Value(46.0)})}), ((less(({ const Value t178473[] = {K_78809}; call(G.dayOf2_2953, undefined, t178473, uint32_t(1)); }), Value(240.0), 1) && less(({ const Value t178474[] = {K_78809}; call(G.dayOf2_2953, undefined, t178474, uint32_t(1)); }), Value(330.0), 0)) ? listed({TX(8662), listed({Value(240.0), Value(236.0), Value(222.0)})}) : listed({TX(8663), listed({Value(240.0), Value(236.0), Value(222.0)})})), listed({TX(8664), listed({Value(240.0), Value(200.0), Value(50.0)})}), listed({TX(8665), listed({Value(44.0), Value(88.0), Value(160.0)})}), listed({TX(8666), listed({Value(250.0), Value(246.0), Value(236.0)})}), listed({TX(2217), listed({Value(214.0), Value(60.0), Value(46.0)})})}); element(t178476, ({ const Value t178475[] = {get(q2_78810, NM(110), SITE(117717)), Value(6.0)}; call(G.mod2_3019, undefined, t178475, uint32_t(2)); })); });
{ double e_78815 = 0.0;
for (; (e_78815 < n3_78813); (e_78815 = (e_78815 + 1.0))) {
(void)({ double t178478 = ((e_78815 - (n3_78813 / 2.0)) * 1.5); Value t178479 = element(l_78814, 1.0); Value t178480 = element(l_78814, 0.0); f3595(K_78809, P14_78812, t178478, 2.7, t178479, t178480, get(q2_78810, NM(110), SITE(117718))); });
} }
return undefined;
}
// r 99346
Value f13080(Value n3_79219, Value i_79210) { Globals& G = *now_; 
return ({ const Value t179631[] = {get(i_79210, NM(106), SITE(118373)), n3_79219}; call(G.hash_226, undefined, t179631, uint32_t(2)); });
}
// function 101320
Value w13220(const Call& c) { (void)c;   const Value s2_79746 = c.fn->held_()[0];  Value g_79747 = c[0]; 
return Value((less(s2_79746, get(g_79747, NM(77), SITE(118952)), 1) && less(s2_79746, get(g_79747, NM(75), SITE(118953)), 0)));
}
// metro 101595
Value w13253(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_79950 = c[0]; const Value t180794 = c[1]; needObject(t180794); Value h4_79951 = get(t180794, NM(182), SITE(119211)); Value o_79952 = get(t180794, NM(112), SITE(119212)); Value T4_79953 = c[2]; Value E2_79954 = c[3]; Value s2_79955 = c[4]; Value time_79956 = c[5]; 
for (Walk t180795(listed({Value(0.0), Value(1.0)})); t180795.next();) { Value k_79957 = t180795.now();
{
Value t_79958 = ({ Value t180796 = get(l_79950, NM(95), SITE(119213)); f65(t180796, get(l_79950, NM(96), SITE(119214)), k_79957, time_79956); });
if (!truthy(t_79958)) {
continue;
}

(void)({ const Value t180797 = get(t_79958, NM(173), SITE(119215)); set(self, NM(568), t180797, SITE(119216)); t180797; });
{ double j_79968 = 0.0;
for (; ({ double t180799 = j_79968; less(Value(t180799), get(G.METRO_339, NM(172), SITE(119217)), 0); }); (j_79968 = (j_79968 + 1.0))) {
{
Value X_79969 = ({ Value t180802 = get(t_79958, NM(7), SITE(119218)); add(t180802, Value(({ double t180801 = ((less(get(t_79958, NM(114), SITE(119220)), Value(0.0), 1) ? ({ double t180800 = (num(get(G.METRO_339, NM(172), SITE(119219))) - 1.0); (t180800 - j_79968); }) : j_79968) + 0.5); (t180801 * num(get(G.METRO_339, NM(171), SITE(119221)))); }))); });
if ((less(X_79969, Value((num(s2_79955) - 60.0)), 0) || less(X_79969, add(s2_79955, Value(1900.0)), 1))) {
continue;
}
Value f3_79970 = f13254(add(X_79969, Value((num(get(t_79958, NM(114), SITE(119222))) * 9.85))), h4_79951, o_79952, l_79950, T4_79953, k_79957, E2_79954); Value b_79971 = f13254(Value((num(X_79969) - (num(get(t_79958, NM(114), SITE(119223))) * 9.85))), h4_79951, o_79952, l_79950, T4_79953, k_79957, E2_79954);
if (truthy(({ const Value t180803 = f3_79970; !truthy(t180803) ? t180803 : b_79971; }))) {
(void)({ const Value t180804 = self; ({ const Value t180805[] = {TX(8716), Value(j_79968), get(G.METRO_339, NM(172), SITE(119224)), f3_79970, b_79971, Value(function(w13255, "", 0, {}, 2)), Value((num(X_79969) - num(s2_79955))), Value(0.0)}; invoke(t180804, NM(2676), SITE(119225), t180805, uint32_t(8)); }); });
}
}
} }
}
}
return undefined;
}
// side 102805
Value w13298(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80174 = c[0]; Value d0_80175 = c[1]; Value d1_80176 = c[2]; Value y02_80177 = c[3]; Value y12_80178 = c[4]; Value c2_80179 = c[5]; Value t181017 = c[6]; if (t181017.undef()) t181017 = y12_80178; Value y2_80180 = t181017; 
(void)({ const Value t181018 = self; ({ const Value t181019[] = {listed({listed({X_80174, y02_80177, d0_80175}), listed({X_80174, y02_80177, d1_80176}), listed({X_80174, y2_80180, d1_80176}), listed({X_80174, y12_80178, d0_80175})}), c2_80179}; invoke(t181018, NM(644), SITE(119337), t181019, uint32_t(2)); }); });
return undefined;
}
// bus 103288
Value w13349(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80583 = c[0]; Value d_80584 = c[1]; Value c2_80585 = c[2]; Value t181791 = c[3]; if (t181791.undef()) t181791 = listed({Value(204.0), Value(196.0), Value(176.0)}); Value trim_80586 = t181791; Value t181792 = c[4]; if (t181792.undef()) t181792 = Value(9.0); Value people9_80587 = t181792; 
(void)({ const Value t181793 = self; ({ const Value t181794[] = {add(X_80583, Value(4.0)), d_80584}; invoke(t181793, NM(53), SITE(119701), t181794, uint32_t(2)); }); });
double L3_80588 = 8.6; Value D9_80589 = add(d_80584, Value(2.3));
(void)({ const Value t181795 = self; ({ const Value t181796[] = {X_80583, add(X_80583, Value(L3_80588)), d_80584, D9_80589, Value(0.5), Value(2.85), c2_80585}; invoke(t181795, NM(82), SITE(119702), t181796, uint32_t(7)); }); });
(void)({ const Value t181797 = self; ({ const Value t181798[] = {X_80583, add(X_80583, Value(L3_80588)), Value(1.25), Value(1.42), Value((num(d_80584) - 0.015)), trim_80586}; invoke(t181797, NM(341), SITE(119703), t181798, uint32_t(6)); }); });
(void)({ const Value t181799 = self; ({ const Value t181800[] = {X_80583, add(X_80583, Value(L3_80588)), Value(2.5), Value(2.7), Value((num(d_80584) - 0.015)), ({ const Value t181801[] = {trim_80586, Value(0.92)}; call(G.dim6_3307, undefined, t181801, uint32_t(2)); })}; invoke(t181799, NM(341), SITE(119704), t181800, uint32_t(6)); }); });
{ double i_80590 = 0.0;
for (; (i_80590 < 7.0); (i_80590 = (i_80590 + 1.0))) {
(void)({ const Value t181803 = self; ({ const Value t181804[] = {({ Value t181805 = add(X_80583, Value(0.4)); add(t181805, Value((i_80590 * 1.02))); }), ({ Value t181806 = add(X_80583, Value(1.26)); add(t181806, Value((i_80590 * 1.02))); }), Value(1.55), Value(2.36), Value((num(d_80584) - 0.02)), ((Jmod(i_80590, 3.0) == 1.0) ? listed({Value(70.0), Value(76.0), Value(78.0)}) : get(G.C2_3308, NM(266), SITE(119705)))}; invoke(t181803, NM(341), SITE(119706), t181804, uint32_t(6)); }); });
} }
(void)({ const Value t181807 = self; ({ const Value t181808[] = {Value((num(add(X_80583, Value(L3_80588))) - 1.0)), Value((num(add(X_80583, Value(L3_80588))) - 0.25)), Value(0.62), Value(2.4), Value((num(d_80584) - 0.025)), ({ const Value t181809[] = {c2_80585, Value(0.72)}; call(G.dim6_3307, undefined, t181809, uint32_t(2)); })}; invoke(t181807, NM(341), SITE(119707), t181808, uint32_t(6)); }); });
(void)({ const Value t181810 = self; ({ const Value t181811[] = {Value((num(X_80583) - 0.015)), add(d_80584, Value(0.15)), Value((num(D9_80589) - 0.15)), Value(1.5), Value(2.45), ({ const Value t181812[] = {get(G.C2_3308, NM(266), SITE(119708)), Value(0.9)}; call(G.dim6_3307, undefined, t181812, uint32_t(2)); })}; invoke(t181810, NM(84), SITE(119709), t181811, uint32_t(6)); }); });
(void)({ const Value t181813 = self; ({ const Value t181814[] = {Value((num(X_80583) - 0.02)), add(d_80584, Value(0.1)), add(d_80584, Value(0.4)), Value(0.75), Value(1.0), listed({Value(150.0), Value(52.0), Value(44.0)})}; invoke(t181813, NM(84), SITE(119710), t181814, uint32_t(6)); }); });
(void)({ const Value t181815 = self; ({ const Value t181816[] = {Value((num(X_80583) - 0.02)), Value((num(D9_80589) - 0.4)), Value((num(D9_80589) - 0.1)), Value(0.75), Value(1.0), listed({Value(150.0), Value(52.0), Value(44.0)})}; invoke(t181815, NM(84), SITE(119711), t181816, uint32_t(6)); }); });
(void)({ const Value t181817 = self; ({ const Value t181818[] = {add(add(X_80583, Value(L3_80588)), Value(0.015)), add(d_80584, Value(0.12)), Value((num(D9_80589) - 0.12)), Value(1.4), Value(2.5), get(G.C2_3308, NM(266), SITE(119712))}; invoke(t181817, NM(84), SITE(119713), t181818, uint32_t(6)); }); });
(void)({ const Value t181819 = self; ({ const Value t181820[] = {listed({add(X_80583, Value(1.7)), Value((num(add(X_80583, Value(L3_80588))) - 2.0))}), Value((num(d_80584) - 0.03)), Value(0.5)}; invoke(t181819, NM(1432), SITE(119714), t181820, uint32_t(3)); }); });
(void)({ const Value t181821 = self; ({ const Value t181822[] = {add(X_80583, Value(1.2)), d_80584, add(d_80584, Value(0.3)), Value(0.0), Value(0.9), get(G.C2_3308, NM(750), SITE(119715))}; invoke(t181821, NM(84), SITE(119716), t181822, uint32_t(6)); }); });
(void)({ const Value t181823 = self; ({ const Value t181824[] = {X_80583, add(X_80583, Value(L3_80588)), d_80584, D9_80589, Value(2.86), Value(2.86), ({ const Value t181825[] = {c2_80585, Value(1.05)}; call(G.dim6_3307, undefined, t181825, uint32_t(2)); })}; invoke(t181823, NM(418), SITE(119717), t181824, uint32_t(7)); }); });
for (Walk t181826(listed({add(d_80584, Value(0.1)), Value((num(D9_80589) - 0.1))})); t181826.next();) { Value e_80591 = t181826.now();
{
(void)({ const Value t181827 = self; ({ const Value t181828[] = {add(X_80583, Value(0.2)), Value(3.2), e_80591, Value((num(add(X_80583, Value(L3_80588))) - 0.4)), Value(3.2), e_80591, Value(0.04), get(G.C2_3308, NM(1699), SITE(119718))}; invoke(t181827, NM(576), SITE(119719), t181828, uint32_t(8)); }); });
{ double i_80592 = 0.0;
for (; (i_80592 < 6.0); (i_80592 = (i_80592 + 1.0))) {
(void)({ const Value t181830 = self; ({ const Value t181831[] = {({ Value t181832 = add(X_80583, Value(0.3)); add(t181832, Value((i_80592 * 1.55))); }), e_80591, Value(2.86), Value(3.22), Value(0.035), get(G.C2_3308, NM(1699), SITE(119720))}; invoke(t181830, NM(460), SITE(119721), t181831, uint32_t(6)); }); });
} }
}
}
for (Walk t181833(listed({listed({Value(0.5), Value(0.8), Value(0.5), listed({Value(134.0), Value(86.0), Value(58.0)})}), listed({Value(3.6), Value(0.9), Value(0.42), listed({Value(92.0), Value(112.0), Value(124.0)})}), listed({Value(6.6), Value(0.7), Value(0.6), listed({Value(172.0), Value(146.0), Value(90.0)})})})); t181833.next();) { const Value t181834 = listOf(t181833.now()); Value e_80593 = element(t181834, 0.0); Value w_80594 = element(t181834, 1.0); Value h4_80595 = element(t181834, 2.0); Value q2_80596 = element(t181834, 3.0);
(void)({ const Value t181835 = self; ({ const Value t181836[] = {add(X_80583, e_80593), add(add(X_80583, e_80593), w_80594), add(d_80584, Value(1.0)), add(d_80584, Value(1.7)), Value(2.86), add(Value(2.86), h4_80595), q2_80596}; invoke(t181835, NM(82), SITE(119722), t181836, uint32_t(7)); }); });
}
{ double i_80597 = 0.0;
for (; less(Value(i_80597), people9_80587, 0); (i_80597 = (i_80597 + 1.0))) {
(void)({ const Value t181838 = self; ({ const Value t181839[] = {({ Value t181840 = add(X_80583, Value(0.55)); add(t181840, Value((i_80597 * 0.86))); }), add(d_80584, Value(0.28)), Value(2.92), Value(1.0)}; invoke(t181838, NM(1659), SITE(119723), t181839, uint32_t(4)); }); });
} }
for (Walk t181841(listed({add(X_80583, Value(0.5)), add(X_80583, Value(0.85))})); t181841.next();) { Value q2_80598 = t181841.now();
(void)({ const Value t181842 = self; ({ const Value t181843[] = {q2_80598, add(D9_80589, Value(0.03)), Value(0.5), Value(3.1), Value(0.03), get(G.C2_3308, NM(1699), SITE(119724))}; invoke(t181842, NM(460), SITE(119725), t181843, uint32_t(6)); }); });
}
return undefined;
}
// plastic 103531
Value w13370(const Call& c) { Globals& G = *now_; (void)c;     Value K_80751 = c[0]; Value a2_80752 = c[1]; Value b_80753 = c[2]; 
{ double X_80754 = (std::ceil((num(a2_80752) / 2.0)) * 2.0);
for (; less(Value(X_80754), b_80753, 0); (void)(X_80754 = (X_80754 + 2.0))) {
{
Value c2_80755 = (truthy(double(i32(Jround((X_80754 / 2.0))) & i32(1.0))) ? listed({Value(164.0), Value(74.0), Value(60.0)}) : listed({Value(198.0), Value(196.0), Value(188.0)}));
(void)({ const Value t182175 = K_80751; ({ const Value t182176[] = {listed({listed({Value((X_80754 + 0.03)), Value(0.0), Value(0.0)}), listed({Value((X_80754 + 1.97)), Value(0.0), Value(0.0)}), listed({Value((X_80754 + 1.9)), Value(0.92), Value(0.16)}), listed({Value((X_80754 + 0.1)), Value(0.92), Value(0.16)})}), ({ const Value t182177[] = {c2_80755, Value(0.92)}; call(G.dim6_3307, undefined, t182177, uint32_t(2)); })}; invoke(t182175, NM(644), SITE(119877), t182176, uint32_t(2)); }); });
(void)({ const Value t182178 = K_80751; ({ const Value t182179[] = {Value((X_80754 + 0.35)), Value((X_80754 + 1.65)), Value(0.3), Value(0.52), Value(0.03), ({ const Value t182180[] = {c2_80755, Value(0.78)}; call(G.dim6_3307, undefined, t182180, uint32_t(2)); })}; invoke(t182178, NM(341), SITE(119878), t182179, uint32_t(6)); }); });
(void)({ const Value t182181 = K_80751; ({ const Value t182182[] = {Value((X_80754 + 0.1)), Value((X_80754 + 1.9)), Value(0.16), Value(0.36), Value(0.92), Value(0.92), ({ const Value t182183[] = {c2_80755, Value(1.06)}; call(G.dim6_3307, undefined, t182183, uint32_t(2)); })}; invoke(t182181, NM(418), SITE(119879), t182182, uint32_t(7)); }); });
}
} }
return undefined;
}
// function 103576
Value w13377(const Call& c) { Globals& G = *now_; (void)c;   const Value X_80795 = c.fn->held_()[0]; const Value S37_80784 = c.fn->held_()[1];  Value e_80796 = restArgs(c, 0); 
return ({ Arr* t182250 = array(4); t182250->push(Value(85.0)); t182250->push(Value(Jround((num(X_80795) * 10.0)))); t182250->push(S37_80784); spread(t182250, e_80796); const Value t182250r = call(G.hash_226, undefined, t182250->a, uint32_t(t182250->n)); keep(t182250); t182250r; });
}
// up 103896
Value w13413(const Call& c) { (void)c;     Value X_81004 = c[0]; 
return (less(X_81004, Value(60.0), 0) ? TX(8750) : TX(8751));
}
// up 104015
Value w13417(const Call& c) { (void)c;     Value X_81039 = c[0]; 
return (less(X_81039, Value(150.0), 0) ? TX(8746) : TX(2405));
}
// put6 104170
Value f13426(double w_81101, Value fn_81102, Box* x_81084, Value g_81081) { 
while (!({ Value t183361 = x_81084->v; f13423(t183361, add(x_81084->v, Value(w_81101)), g_81081); })) {
(void)(x_81084->v = add(x_81084->v, Value(1.5)));
}
(void)({ const Value t183362[] = {x_81084->v}; call(fn_81102, undefined, t183362, uint32_t(1)); });
(void)(x_81084->v = add(x_81084->v, Value((w_81101 + 1.0))));
return undefined;
}
// up 104383
Value w13442(const Call& c) { (void)c;      
return TX(2972);
}
// function 105711
Value w13513(const Call& c) { (void)c;     Value a2_81513 = c[0]; Value b_81514 = c[1]; 
return Value(({ const double t184269 = ({ Value t184267 = element(b_81514, 0.0); (num(t184267) - num(element(a2_81513, 0.0))); }); truthy(t184269) ? t184269 : ({ Value t184268 = element(b_81514, 1.0); (num(t184268) - num(element(a2_81513, 1.0))); }); }));
}
// at14 106421
Value f13671(Value p_82351, Value o2_82352, Value y_82353, Value pt_82341) { 
return ({ const Value t185519[] = {p_82351, o2_82352, Value((num(y_82353) - num(get(p_82351, NM(200), SITE(121797)))))}; call(pt_82341, undefined, t185519, uint32_t(3)); });
}
Value w13671(const Call& c) { (void)c; const Value pt_82341 = c.fn->held_()[0]; return Value(f13671(c[0], c[1], c[2], pt_82341)); }
// crowd 106736
Value w13755(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_82702 = c[0]; Value b_82703 = c[1]; 
Value w_82704 = get(get(self, NM(1302), SITE(122221)), NM(4), SITE(122222)); Value q2_82705 = get(self, NM(554), SITE(122223)); Value sd_82706 = ({ const Value t185982 = get(q2_82705, NM(106), SITE(122224)); truthy(t185982) ? t185982 : Value(1.0); }); double gap3_82707 = (equal(get(q2_82705, NM(56), SITE(122226)), TX(2107)) ? 46.0 : (equal(get(q2_82705, NM(56), SITE(122225)), TX(181)) ? 26.0 : 17.0));
{ Box* i_82708 = box(Value(0.0));
for (bool t185983 = false;; t185983 = true) { if (t185983) { i_82708 = box(i_82708->v); (i_82708->v = Value((num(i_82708->v) + 1.0)));
 } if (!less(i_82708->v, Value(12.0), 0)) break;
(void)({ const Value t185984 = get(self, NM(862), SITE(122227)); ({ const Value t185985[] = {add(TX(8778), i_82708->v), made(SHAPE(1985), {add(TX(8778), i_82708->v), Value(1.8), Value((-0.05)), Value(2.2), Value(45.0), Value(44.0), Value(function(w13756, "paint", 1, {Value(reinterpret_cast<uint64_t>(i_82708), 0)}, 2)), TX(672)})}; invoke(t185984, NM(179), SITE(122228), t185985, uint32_t(2)); }); });
} }
for (Walk t185986(listed({Value((-1.0)), Value(1.0)})); t185986.next();) { Value side7_82710 = t185986.now();
{ Box* i_82711 = box(Value(std::ceil((num(add(a2_82702, Value(30.0))) / gap3_82707))));
for (bool t185987 = false;; t185987 = true) { if (t185987) { i_82711 = box(i_82711->v); (i_82711->v = Value((num(i_82711->v) + 1.0)));
 } if (!({ double t185988 = (num(i_82711->v) * gap3_82707); (t185988 < (num(b_82703) - 30.0)); })) break;
{

if (less(f13757(0.0, sd_82706, side7_82710, i_82711), Value(0.3), 1)) {
continue;
}
double n3_82713 = (less(f13757(1.0, sd_82706, side7_82710, i_82711), Value(0.3), 0) ? 1.0 : (less(f13757(1.0, sd_82706, side7_82710, i_82711), Value(0.8), 0) ? 2.0 : 3.0)); double s0_82714 = (num(({ Value t185989 = i_82711->v; add(t185989, Value((0.8 * num(f13757(2.0, sd_82706, side7_82710, i_82711))))); })) * gap3_82707); double z0_82715 = (truthy(({ const bool t185991 = less(side7_82710, Value(0.0), 0); !t185991 ? Value(t185991) : get(({ const Value t185990[] = {w_82704, q2_82705, side7_82710}; call(G.linesOf_3398, undefined, t185990, uint32_t(3)); }), NM(1612), SITE(122229)); })) ? (less(f13757(3.0, sd_82706, side7_82710, i_82711), Value(0.5), 0) ? (41.4 + (5.4 * num(f13757(3.0, sd_82706, side7_82710, i_82711)))) : (50.2 + (1.6 * num(f13757(3.0, sd_82706, side7_82710, i_82711))))) : (42.0 + (9.0 * num(f13757(3.0, sd_82706, side7_82710, i_82711)))));
if (truthy(({ const Value t185994 = ({ const Value t185992 = get(q2_82705, NM(1058), SITE(122230)); !truthy(t185992) ? t185992 : Value((less(Value(s0_82714), add(get(q2_82705, NM(77), SITE(122231)), Value(40.0)), 0) || (s0_82714 > (num(get(q2_82705, NM(75), SITE(122232))) - 40.0)))); }); truthy(t185994) ? t185994 : lengthOf(({ const Value t185993[] = {w_82704, Value((s0_82714 - 3.0)), Value((s0_82714 + 3.0))}; call(G.locksNear_2649, undefined, t185993, uint32_t(3)); }), SITE(122233)); }))) {
continue;
}
{ double e_82717 = 0.0;
for (; (e_82717 < n3_82713); (e_82717 = (e_82717 + 1.0))) {
{
double s2_82718 = (s0_82714 + (e_82717 * 0.95)); double k_82719 = std::floor((s2_82718 / G.CHUNK_3381)); Value d_82720 = ({ const Value t185996 = get(self, NM(862), SITE(122234)); ({ const Value t185997[] = {add(TX(8778), Value(std::floor((12.0 * num(f13757((4.0 + e_82717), sd_82706, side7_82710, i_82711))))))}; invoke(t185996, NM(176), SITE(122235), t185997, uint32_t(1)); }); });
Value l_82721 = ({ const Value t185998 = get(self, NM(909), SITE(122236)); ({ const Value t185999[] = {Value(k_82719)}; invoke(t185998, NM(176), SITE(122237), t185999, uint32_t(1)); }); });
if (!truthy(l_82721)) {
(void)({ const Value t186000 = get(self, NM(909), SITE(122238)); ({ const Value t186001[] = {Value(k_82719), (l_82721 = Value(array()))}; invoke(t186000, NM(179), SITE(122239), t186001, uint32_t(2)); }); });
}
(void)({ const Value t186002 = l_82721; ({ const Value t186003[] = {made(SHAPE(1984), {d_82720, Value(s2_82718), Value((z0_82715 + (0.5 * double(i32(e_82717) & i32(1.0))))), add(({ const Value t186004 = w_82704; ({ const Value t186005[] = {Value(s2_82718)}; invoke(t186004, NM(40), SITE(122240), t186005, uint32_t(1)); }); }), Value(0.1)), side7_82710, Value((double(i32(e_82717) & i32(1.0)) == 1.0))})}; invoke(t186002, NM(2), SITE(122241), t186003, uint32_t(1)); }); });
}
} }
}
} }
}
return undefined;
}
// apartX 107823
Value w13828(const Call& c) { (void)c;     Value a2_83074 = c[0]; Value b_83075 = c[1]; 
return Value(({ double t186546 = ({ double t186542 = ({ Value t186540 = element(a2_83074, 0.0); (num(t186540) - num(element(b_83075, 2.0))); }); Jmax(Jmax(0.0, t186542), ({ Value t186541 = element(b_83075, 0.0); (num(t186541) - num(element(a2_83074, 2.0))); })); }); Jhypot(t186546, ({ double t186545 = ({ Value t186543 = element(a2_83074, 1.0); (num(t186543) - num(element(b_83075, 3.0))); }); Jmax(Jmax(0.0, t186545), ({ Value t186544 = element(b_83075, 1.0); (num(t186544) - num(element(a2_83074, 3.0))); })); })); }));
}
// flies 108056
bool f13837(Value s2_83099) { 
while (truthy(s2_83099)) {
{
if (truthy(get(s2_83099, NM(1726), SITE(122739)))) {
return true;
}
(void)(s2_83099 = get(s2_83099, NM(1290), SITE(122740)));
}
}
return false;
}
// feet 108362
Value w13854(const Call& c) { Globals& G = *now_; (void)c;      
return G.feet_6643;
}
// beams2 108384
Value w13865(const Call& c) { Globals& G = *now_; (void)c;     Value pos_83112 = c[0]; Value t186600 = c[1]; if (t186600.undef()) t186600 = Value(0.0); Value phase2_83113 = t186600; Value t186601 = c[2]; if (t186601.undef()) t186601 = Value(0.0); Value foul_83114 = t186601; 
return made(SHAPE(1988), {Value(((less(phase2_83113, Value(3.0), 0) && less(pos_83112, Value(({ double t186602 = G.FIRST3_3448; (t186602 - G.EARLY_3450); })), 3)) && less(pos_83112, Value(({ double t186603 = G.FIRST3_3448; (t186603 + G.WIDE9_3449); })), 0))), Value(((less(phase2_83113, Value(3.0), 0) && less(pos_83112, Value((-G.EARLY_3450)), 3)) && less(pos_83112, Value(G.WIDE9_3449), 0))), Value((less(foul_83114, Value(0.0), 1) || (equal(phase2_83113, Value(0.0)) && less(pos_83112, Value(G.WIDE9_3449), 3))))});
}
// rightAt 110533
Value w13957(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83462 = c[0]; Value z_83463 = c[1]; 
return ({ Value t187534 = get(self, NM(4), SITE(123421)); Value t187535 = get(self, NM(78), SITE(123422)); f751(t187534, t187535, X_83462, z_83463, get(self, NM(325), SITE(123423))); });
}
// inBri 110721
Value f13994(Value s2_83699, Value bri_83673) { 
return ({ const Value t188233 = bri_83673; ({ const Value t188234[] = {Value(function(w13995, "", 1, {s2_83699}, 2))}; invoke(t188233, NM(355), SITE(124064), t188234, uint32_t(1)); }); });
}
// function 110883
Value w14019(const Call& c) { Globals& G = *now_; (void)c;   const Value B12_83825 = c.fn->held_()[0]; const double f3_83826 = num(c.fn->held_()[1]);  Value v_83827 = c[0]; Value i2_83828 = c[1]; 
return ({ const Value t188363[] = {v_83827, element(get(B12_83825, NM(221), SITE(124210)), i2_83828), Value(f3_83826)}; call(G.mix3_223, undefined, t188363, uint32_t(3)); });
}
// function 110900
Value w14024(const Call& c) { (void)c;   const double s0_83773 = num(c.fn->held_()[0]); const double S03_83660 = num(c.fn->held_()[1]);  Value e_83836 = c[0]; 
return listed({Value(({ double t188367 = (num(add(Value(s0_83773), get(e_83836, NM(77), SITE(124215)))) - S03_83660); (t188367 + (0.35 * num(get(e_83836, NM(108), SITE(124216))))); })), get(e_83836, NM(182), SITE(124217))});
}
// plant 111315
Value w14120(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_84259 = c[0]; Value S03_84260 = c[1]; const Value t189064 = c[2]; needObject(t189064); Value tun_84261 = get(t189064, NM(1781), SITE(124795)); Value bri_84262 = get(t189064, NM(2859), SITE(124796)); Value town2_84263 = get(t189064, NM(99), SITE(124797)); Value stops2_84264 = get(t189064, NM(2800), SITE(124798)); 
Value w_84265 = get(self, NM(4), SITE(124799)); Value st4_84266 = get(self, NM(121), SITE(124800)); Value all6_84267 = ({ const Value t189066 = out10_84259; Value t189065 = get(t189066, NM(270), SITE(124801)); if (!truthy(t189065)) { t189065 = Value(array()); set(t189066, NM(270), t189065, SITE(124802)); } t189065; }); Value S110_84268 = add(S03_84260, Value(100.0)); Value Z6_84269 = listed({Value(53.0), Value(68.0), Value(95.0), Value(150.0), Value(260.0), Value(480.0)}); Value S37_84270 = listed({Value(9.0), Value(9.0), Value(8.0), Value(9.0), Value(11.0), Value(15.0)}); Value n0_84271 = listed({Value(11.0), Value(10.0), Value(9.0), Value(8.0), Value(7.0), Value(6.0)}); Value land_84272 = get(st4_84266, NM(78), SITE(124803));
if (!truthy(land_84272)) {
return undefined;
}
Value w2_84273 = get(st4_84266, NM(4), SITE(124804)); Value ch2_84274 = ({ const Value t189067 = w2_84273; ({ const Value t189068[] = {add(S03_84260, Value(50.0))}; invoke(t189067, NM(87), SITE(124805), t189068, uint32_t(1)); }); }); Value RGN_84276 = Value(function(w14122, "RGN", 1, {w_84265, self}, 2));
Value domes2_84277 = ({ const Value t189074 = ({ Value t189070; t189070 = ({ const Value t189073 = ({ const Value t189071 = get(self, NM(325), SITE(124806)); if (t189071.none()) goto L189069; ({ const Value t189072[] = {S03_84260, S110_84268}; invoke(t189071, NM(197), SITE(124807), t189072, uint32_t(2)); }); }); if (t189073.none()) goto L189069; get(t189073, NM(3133), SITE(124808)); }); L189069: t189070; }); truthy(t189074) ? t189074 : Value(array()); }); Value rl2_84278 = ({ const Value t189079 = ({ Value t189076; t189076 = ({ const Value t189077 = get(self, NM(1067), SITE(124809)); if (t189077.none()) goto L189075; ({ const Value t189078[] = {S03_84260, S110_84268}; invoke(t189077, NM(197), SITE(124810), t189078, uint32_t(2)); }); }); L189075: t189076; }); truthy(t189079) ? t189079 : Value(array()); });
for (Walk t189080(listed({Value((-1.0)), Value(1.0)})); t189080.next();) { Value side7_84285 = t189080.now();
{ double r_84286 = 0.0;
for (; (r_84286 < 5.0); (r_84286 = (r_84286 + 1.0))) {
{
Value n3_84287 = element(n0_84271, r_84286); Value z_84288 = element(Z6_84269, r_84286); Value slot_84289 = element(S37_84270, r_84286);
Value g_84290 = ({ const Value t189082 = st4_84266; ({ const Value t189083[] = {n3_84287, add(S03_84260, Value(50.0))}; invoke(t189082, NM(3191), SITE(124811), t189083, uint32_t(2)); }); });
if (!truthy(g_84290)) {
continue;
}
{ double i_84291 = std::ceil((num(S03_84260) / num(slot_84289)));
for (; less(Value((i_84291 * num(slot_84289))), S110_84268, 0); (i_84291 = (i_84291 + 1.0))) {
{ double e_84292 = 0.0;
for (; (e_84292 < 3.0); (e_84292 = (e_84292 + 1.0))) {
{
Value thick_84293 = ({ const Value t189086[] = {Value(((num(({ const Value t189087[] = {Value(f14121(i_84291, slot_84289))}; call(RGN_84276, undefined, t189087, uint32_t(1)); })) - 0.35) * 2.2))}; call(G.clamp4_222, undefined, t189086, uint32_t(1)); }); bool more7_84294 = (e_84292 > 0.0);
if ((more7_84294 && less(({ const Value t189088[] = {get(w_84265, NM(106), SITE(124812)), Value(36.0), Value(i_84291), Value(({ double t189090 = ({ double t189089 = r_84286; (t189089 + (7.0 * e_84292)); }); (t189090 + (less(side7_84285, Value(0.0), 1) ? 50.0 : 0.0)); }))}; call(G.hash_226, undefined, t189088, uint32_t(4)); }), thick_84293, 1))) {
continue;
}
double X02_84295 = ((i_84291 + 0.3) * num(slot_84289)); double mir2_84296 = ((less(side7_84285, Value(0.0), 1) || more7_84294) ? ({ double t189092 = Jround(((num(({ Value t189091 = get(ch2_84274, NM(98), SITE(124813)); add(t189091, get(ch2_84274, NM(75), SITE(124814))); })) - X02_84295) / num(slot_84289))); (t189092 + (e_84292 * 97.0)); }) : i_84291);
Value o_84297 = ({ const Value t189093[] = {Value(mir2_84296)}; call(g_84290, undefined, t189093, uint32_t(1)); });
if (!truthy(o_84297)) {
continue;
}
Value X_84298 = ((less(side7_84285, Value(0.0), 1) || more7_84294) ? Value((X02_84295 + ({ double t189096 = (num(slot_84289) * 0.6); (t189096 * num(({ const Value t189094[] = {get(w_84265, NM(106), SITE(124815)), Value(33.0), Value(i_84291), Value(({ double t189095 = r_84286; (t189095 + (9.0 * e_84292)); }))}; call(G.hash_226, undefined, t189094, uint32_t(4)); }))); }))) : get(o_84297, NM(83), SITE(124816)));
if (truthy(({ const Value t189113 = ({ const Value t189109 = ({ const Value t189106 = ({ const Value t189103 = ({ const bool t189100 = (less(X_84298, S03_84260, 0) || less(X_84298, S110_84268, 3)); t189100 ? Value(t189100) : ({ const Value t189099 = get(self, NM(325), SITE(124817)); !truthy(t189099) ? t189099 : ({ const Value t189097 = get(out10_84259, NM(74), SITE(124818)); ({ const Value t189098[] = {Value(function(w14123, "", 1, {X_84298}, 2))}; invoke(t189097, NM(55), SITE(124819), t189098, uint32_t(1)); }); }); }); }); truthy(t189103) ? t189103 : ({ const Value t189101 = tun_84261; ({ const Value t189102[] = {Value(function(w14124, "", 1, {X_84298}, 2))}; invoke(t189101, NM(55), SITE(124820), t189102, uint32_t(1)); }); }); }); truthy(t189106) ? t189106 : ({ const Value t189104 = bri_84262; ({ const Value t189105[] = {Value(function(w14125, "", 1, {X_84298, z_84288}, 2))}; invoke(t189104, NM(55), SITE(124821), t189105, uint32_t(1)); }); }); }); truthy(t189109) ? t189109 : ({ const Value t189107 = stops2_84264; ({ const Value t189108[] = {Value(function(w14126, "", 1, {X_84298, side7_84285, z_84288}, 2))}; invoke(t189107, NM(55), SITE(124822), t189108, uint32_t(1)); }); }); }); truthy(t189113) ? t189113 : ({ const bool t189112 = (r_84286 < 2.0); !t189112 ? Value(t189112) : ({ const Value t189110 = town2_84263; ({ const Value t189111[] = {Value(function(w14127, "", 1, {X_84298}, 2))}; invoke(t189110, NM(55), SITE(124823), t189111, uint32_t(1)); }); }); }); }))) {
continue;
}
Value p_84299 = ({ const Value t189114 = self; ({ const Value t189115[] = {X_84298, out10_84259}; invoke(t189114, NM(173), SITE(124824), t189115, uint32_t(2)); }); }); double wide4_84300 = ((num(element(Z6_84269, (r_84286 + 1.0))) - num(z_84288)) * 0.8); Value zz_84301 = add(z_84288, Value((wide4_84300 * num(({ const Value t189116[] = {get(w_84265, NM(106), SITE(124825)), Value((34.0 + (100.0 * e_84292))), Value(i_84291), Value(({ double t189117 = (r_84286 * 2.0); (t189117 + (less(side7_84285, Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(G.hash_226, undefined, t189116, uint32_t(4)); }))))); Value lat2_84302 = (less(side7_84285, Value(0.0), 0) ? Value((30.0 - num(zz_84301))) : ({ Value t189118 = get(p_84299, NM(1666), SITE(124826)); add(t189118, Value(Jmax(2.5, (num(zz_84301) - 47.5)))); }));
if (truthy(({ const Value t189121 = ({ const Value t189119 = get(w_84265, NM(92), SITE(124827)); !truthy(t189119) ? t189119 : Value((std::fabs(num(lat2_84302)) < 34.0)); }); !truthy(t189121) ? t189121 : ({ const Value t189120[] = {w_84265, X_84298}; call(G.near11_3519, undefined, t189120, uint32_t(2)); }); }))) {
continue;
}
Value zt_84303 = ({ const Value t189122 = self; ({ const Value t189123[] = {p_84299, lat2_84302}; invoke(t189122, NM(3099), SITE(124828), t189123, uint32_t(2)); }); }); Value h4_84304 = ({ const Value t189124 = self; ({ const Value t189125[] = {p_84299, side7_84285, Value(std::fabs(num(lat2_84302))), X_84298}; invoke(t189124, NM(1166), SITE(124829), t189125, uint32_t(4)); }); });
if (truthy(({ const Value t189126 = domes2_84277; ({ const Value t189127[] = {Value(function(w14128, "", 1, {X_84298, side7_84285, zt_84303}, 2))}; invoke(t189126, NM(55), SITE(124830), t189127, uint32_t(1)); }); }))) {
continue;
}
if (((less(side7_84285, Value(0.0), 0) && !equal(({ const Value t189128 = self; ({ const Value t189129[] = {X_84298, zt_84303, h4_84304}; invoke(t189128, NM(1472), SITE(124831), t189129, uint32_t(3)); }); }), null)) || less(h4_84304, Value((num(get(p_84299, NM(200), SITE(124832))) - 300.0)), 0))) {
continue;
}
if (truthy(({ const bool t189132 = ((std::fabs(num(lat2_84302)) > (equal(get(get(w_84265, NM(78), SITE(124833)), NM(49), SITE(124834)), TX(34)) ? 60.0 : 150.0)) && !truthy(get(self, NM(325), SITE(124835)))); !t189132 ? Value(t189132) : ({ const Value t189130 = listed({listed({Value(8.0), Value(0.0)}), listed({Value((-8.0)), Value(0.0)}), listed({Value(0.0), Value(8.0)}), listed({Value(0.0), Value((-8.0))})}); ({ const Value t189131[] = {Value(function(w14129, "", 1, {X_84298, out10_84259, p_84299, side7_84285, lat2_84302, h4_84304, w_84265, self}, 2))}; invoke(t189130, NM(55), SITE(124836), t189131, uint32_t(1)); }); }); }))) {
continue;
}
if (truthy(({ const bool t189138 = (less(side7_84285, Value(0.0), 0) && ({ double t189133 = (-num(lat2_84302)); less(Value(t189133), add(get(p_84299, NM(1665), SITE(124837)), Value(3.0)), 0); })); t189138 ? Value(t189138) : ({ const Value t189137 = ({ const bool t189134 = less(side7_84285, Value(0.0), 0); !t189134 ? Value(t189134) : lengthOf(rl2_84278, SITE(124838)); }); !truthy(t189137) ? t189137 : Value(less(({ const Value t189135 = get(self, NM(1067), SITE(124839)); ({ const Value t189136[] = {rl2_84278, X_84298, Value((30.0 - num(lat2_84302)))}; invoke(t189135, NM(178), SITE(124840), t189136, uint32_t(3)); }); }), Value(0.5), 0)); }); }))) {
continue;
}
Value dress8_84305 = ({ Value t189140 = (less(get(self, NM(332), SITE(124841)), Value(0.25), 1) ? TX(2100) : TX(2)); add(t189140, ({ const Value t189139 = get(st4_84266, NM(1346), SITE(124842)); truthy(t189139) ? t189139 : TX(2); })); }); Value q2_84306 = ({ const Value t189141 = st4_84266; ({ const Value t189142[] = {get(o_84297, NM(64), SITE(124843)), Value(std::floor((num(get(o_84297, NM(919), SITE(124844))) * 4.0))), Value(double(i32(num(get(o_84297, NM(356), SITE(124845)))) & i32(1.0))), dress8_84305}; invoke(t189141, NM(261), SITE(124846), t189142, uint32_t(4)); }); }); double T4_84307 = ({ Value t189143 = get(o_84297, NM(428), SITE(124847)); (num(t189143) * ((r_84286 < 2.0) ? 1.05 : 1.0)); }); double half5_84308 = ((T4_84307 * 0.5) / num(get(q2_84306, NM(177), SITE(124848)))); Value lb_84309 = ({ const Value t189144[] = {p_84299, lat2_84302}; call(G.bow2_3193, undefined, t189144, uint32_t(2)); }); Value x_84310 = ({ Value t189145 = get(p_84299, NM(7), SITE(124849)); add(t189145, Value((num(get(p_84299, NM(128), SITE(124850))) * num(lb_84309)))); }); Value zq_84311 = ({ Value t189146 = get(p_84299, NM(108), SITE(124851)); add(t189146, Value((num(get(p_84299, NM(115), SITE(124852))) * num(lb_84309)))); }); double y02_84312 = ({ double t189149 = ({ double t189147 = (num(h4_84304) - num(get(out10_84259, NM(8), SITE(124853)))); (t189147 - ((T4_84307 * 0.06) / num(get(q2_84306, NM(177), SITE(124854))))); }); (t189149 - (truthy(({ const bool t189148 = (std::fabs(num(lat2_84302)) > 60.0); t189148 ? Value(t189148) : get(self, NM(325), SITE(124855)); })) ? 0.5 : 0.3)); }); double y12_84313 = (y02_84312 + (T4_84307 / num(get(q2_84306, NM(177), SITE(124856))))); double fl_84314 = (less(({ const Value t189150[] = {get(w_84265, NM(106), SITE(124857)), Value(35.0), Value(i_84291), Value(r_84286)}; call(G.hash_226, undefined, t189150, uint32_t(4)); }), Value(0.5), 0) ? 1.0 : (-1.0));
if (less(get(out10_84259, NM(3192), SITE(124858)), Value(1400.0), 1)) {
break;
}
(void)({ const Value t189152 = add(({ const Value t189151 = get(out10_84259, NM(3192), SITE(124859)); truthy(t189151) ? t189151 : Value(0.0); }), Value(1.0)); set(out10_84259, NM(3192), t189152, SITE(124860)); t189152; });
Value a2_84315 = listed({Value((num(x_84310) - (num(get(p_84299, NM(128), SITE(124861))) * half5_84308))), Value(y02_84312), Value((num(zq_84311) - (num(get(p_84299, NM(115), SITE(124862))) * half5_84308)))}); Value b_84316 = listed({add(x_84310, Value((num(get(p_84299, NM(128), SITE(124863))) * half5_84308))), Value(y02_84312), add(zq_84311, Value((num(get(p_84299, NM(115), SITE(124864))) * half5_84308)))}); Value u0_84317 = add(get(q2_84306, NM(853), SITE(124865)), Value(((fl_84314 > 0.0) ? 0.001 : 0.124))); Value u1_84318 = add(get(q2_84306, NM(853), SITE(124866)), Value(((fl_84314 > 0.0) ? 0.124 : 0.001))); Value v0_84319 = add(get(q2_84306, NM(167), SITE(124867)), Value(0.124)); Value v1_84320 = add(get(q2_84306, NM(167), SITE(124868)), Value(0.001));
(void)({ const Value t189153 = all6_84267; ({ const Value t189154[] = {listed({X_84298, ({ Arr* t189155 = array(24); spread(t189155, a2_84315); t189155->push(u0_84317); t189155->push(v0_84319); spread(t189155, b_84316); t189155->push(u1_84318); t189155->push(v0_84319); t189155->push(element(b_84316, 0.0)); t189155->push(Value(y12_84313)); t189155->push(element(b_84316, 2.0)); t189155->push(u1_84318); t189155->push(v1_84320); spread(t189155, a2_84315); t189155->push(u0_84317); t189155->push(v0_84319); t189155->push(element(b_84316, 0.0)); t189155->push(Value(y12_84313)); t189155->push(element(b_84316, 2.0)); t189155->push(u1_84318); t189155->push(v1_84320); t189155->push(element(a2_84315, 0.0)); t189155->push(Value(y12_84313)); t189155->push(element(a2_84315, 2.0)); t189155->push(u0_84317); t189155->push(v1_84320); Value{t189155}; })})}; invoke(t189153, NM(2), SITE(124869), t189154, uint32_t(1)); }); });
if (((r_84286 < 3.0) && !truthy(get(self, NM(325), SITE(124870))))) {
{
double o1_84329 = std::fabs(num(lat2_84302)); double g1_84330 = (num(({ const Value t189156[] = {Value((({ Value t189161 = ({ const Value t189157 = self; ({ const Value t189158[] = {p_84299, side7_84285, Value((o1_84329 + 3.0)), X_84298}; invoke(t189157, NM(1166), SITE(124871), t189158, uint32_t(4)); }); }); (num(t189161) - num(({ const Value t189159 = self; ({ const Value t189160[] = {p_84299, side7_84285, Value(Jmax((o1_84329 - 3.0), 0.1)), X_84298}; invoke(t189159, NM(1166), SITE(124872), t189160, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.7)), Value(0.7)}; call(G.clamp4_222, undefined, t189156, uint32_t(3)); })) * num(side7_84285)); Value g2_84331 = ({ const Value t189162[] = {Value((({ Value t189167 = ({ const Value t189163 = w_84265; ({ const Value t189164[] = {add(X_84298, Value(6.0))}; invoke(t189163, NM(40), SITE(124873), t189164, uint32_t(1)); }); }); (num(t189167) - num(({ const Value t189165 = w_84265; ({ const Value t189166[] = {Value((num(X_84298) - 6.0))}; invoke(t189165, NM(40), SITE(124874), t189166, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_222, undefined, t189162, uint32_t(3)); }); double gx_84332 = ({ double t189168 = (num(get(p_84299, NM(128), SITE(124875))) * g1_84330); (t189168 + (num(get(p_84299, NM(115), SITE(124876))) * num(g2_84331))); }); double gz_84333 = ({ double t189169 = (num(get(p_84299, NM(115), SITE(124877))) * g1_84330); (t189169 - (num(get(p_84299, NM(128), SITE(124878))) * num(g2_84331))); }); double y_84334 = (num(h4_84304) - num(get(out10_84259, NM(8), SITE(124879)))); Value V3_84335 = ({ const Value t189171 = out10_84259; Value t189170 = get(t189171, NM(3172), SITE(124880)); if (!truthy(t189170)) { t189170 = Value(array()); set(t189171, NM(3172), t189170, SITE(124881)); } t189170; });
for (Walk t189172(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t189172.next();) { const Value t189173 = listOf(t189172.now()); Value m3_84336 = element(t189173, 0.0); Value t_84337 = element(t189173, 1.0);
(void)({ const Value t189174 = V3_84335; ({ const Value t189175[] = {x_84310, Value(y_84334), zq_84311, (less(m3_84336, Value(0.0), 0) ? u0_84317 : u1_84318), (truthy(t_84337) ? v1_84320 : v0_84319), Value((num(m3_84336) * half5_84308)), Value(({ double t189176 = (num(t_84337) * T4_84307); (t189176 / num(get(q2_84306, NM(177), SITE(124882)))); })), Value(gx_84332), Value(gz_84333)}; invoke(t189174, NM(2), SITE(124883), t189175, uint32_t(9)); }); });
}
}
}
}
} }
} }
}
} }
}
if (((equal(get(get(w_84265, NM(78), SITE(124884)), NM(49), SITE(124885)), TX(653)) && !truthy(get(w_84265, NM(92), SITE(124886)))) && less(({ const Value t189177 = w_84265; ({ const Value t189178[] = {add(S03_84260, Value(50.0)), Value(function(w14130, "", 1, {}, 2))}; invoke(t189177, NM(302), SITE(124887), t189178, uint32_t(2)); }); }), Value(0.05), 1))) {
(void)({ const Value t189179 = self; ({ const Value t189180[] = {out10_84259, S03_84260, S110_84268, tun_84261, all6_84267}; invoke(t189179, NM(2212), SITE(124888), t189180, uint32_t(5)); }); });
}
if (truthy(({ const bool t189181 = !truthy(get(self, NM(325), SITE(124889))); !t189181 ? Value(t189181) : lengthOf(tun_84261, SITE(124890)); }))) {
(void)({ const Value t189182 = self; ({ const Value t189183[] = {out10_84259, S03_84260, S110_84268, tun_84261, all6_84267, RGN_84276, rl2_84278}; invoke(t189182, NM(3193), SITE(124891), t189183, uint32_t(7)); }); });
}
return undefined;
}
// function 112631
Value w14282(const Call& c) { (void)c;     Value n3_85327 = c[0]; 
return Value(Jround((num(n3_85327) * 0.92)));
}
// nose 114506
Value w14363(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85605 = c[0]; 
(void)({ Value t192151 = ({ const Value t192150[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(82.0), Value(63.0), Value(6.0)}), listed({Value(90.0), Value(74.0), Value(7.0)}), listed({Value(50.0), Value(73.0), Value(4.0)})}; call(G.pp_3627, undefined, t192150, uint32_t(4)); }); f4565(P14_85605, t192151, Value(60.0), Value(74.0), Value(56.0), Value(66.6), 5.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t192152 = P14_85605; ({ const Value t192153[] = {({ const Value t192154[] = {Value(68.0), Value(67.4), Value(5.0)}; call(G.ov_3629, undefined, t192154, uint32_t(3)); }), Value(0.6), TX(2549), Value(0.7)}; invoke(t192152, NM(1805), SITE(127646), t192153, uint32_t(4)); }); });
(void)({ const Value t192155 = P14_85605; ({ const Value t192156[] = {TX(1857), ({ const Value t192157[] = {listed({Value(81.0), Value(63.4), Value(2.0)}), listed({Value(90.0), Value(66.0), Value(3.0)}), listed({Value(89.6), Value(74.0), Value(3.0)}), listed({Value(83.0), Value(73.4), Value(2.0)})}; call(G.pp_3627, undefined, t192157, uint32_t(4)); })}; invoke(t192155, NM(257), SITE(127647), t192156, uint32_t(2)); }); });
Value d_85606 = ({ const Value t192158[] = {Value(52.0), Value(32.0), Value(73.0), Value(39.0), Value(5.0), Value(0.0), Value(1.0)}; call(G.pan2_3630, undefined, t192158, uint32_t(7)); });
(void)({ const Value t192159[] = {P14_85605, d_85606, Value(52.0), Value(73.0)}; call(G.hole2_3653, undefined, t192159, uint32_t(4)); });
{ double x_85607 = 4.0;
for (; (x_85607 < 36.0); (void)(x_85607 = (x_85607 + 5.0))) {
(void)({ const Value t192161 = P14_85605; ({ const Value t192162[] = {glue({TX(1643), Value(x_85607), TX(8868), Value((x_85607 + 1.6)), TX(8869)}), Value(0.7), TX(2549), Value(0.55)}; invoke(t192161, NM(1805), SITE(127648), t192162, uint32_t(4)); }); });
} }
(void)({ const Value t192163 = P14_85605; ({ const Value t192164[] = {d_85606, Value(1.3), TX(2549), Value(0.9)}; invoke(t192163, NM(183), SITE(127649), t192164, uint32_t(4)); }); });
(void)({ const Value t192165 = P14_85605; ({ const Value t192166[] = {({ const Value t192167[] = {Value((-0.6)), Value(52.0), Value(0.6), Value(73.0)}; call(G.bx_3628, undefined, t192167, uint32_t(4)); }), TX(2549), Value(0.8)}; invoke(t192165, NM(181), SITE(127650), t192166, uint32_t(3)); }); });
(void)({ const Value t192168[] = {P14_85605, ({ const Value t192169[] = {Value(25.0), Value(40.0), Value(44.0), Value(46.0), Value(4.0)}; call(G.pan2_3630, undefined, t192169, uint32_t(5)); }), Value(25.0), Value(44.0)}; call(G.hole2_3653, undefined, t192168, uint32_t(4)); });
(void)({ const Value t192170 = P14_85605; ({ const Value t192171[] = {({ const Value t192172[] = {listed({Value(56.0), Value(27.0), Value(3.0)}), listed({Value(82.0), Value(29.0), Value(4.0)}), listed({Value(84.0), Value(40.0), Value(5.0)}), listed({Value(58.0), Value(40.0), Value(4.0)})}; call(G.pp_3627, undefined, t192172, uint32_t(4)); }), TX(1424)}; invoke(t192170, NM(96), SITE(127651), t192171, uint32_t(2)); }); });
(void)f4577(P14_85605, 72.0, 34.0, 3.8);
return undefined;
}
// lid 117386
Value w14584(const Call& c) { (void)c;     Value P14_86122 = c[0]; 
(void)({ const Value t195189 = P14_86122; ({ const Value t195190[] = {TX(9038), TX(2562), Value(0.92)}; invoke(t195189, NM(181), SITE(128527), t195190, uint32_t(3)); }); });
(void)({ const Value t195191 = P14_86122; ({ const Value t195192[] = {TX(9039), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t195191, NM(181), SITE(128528), t195192, uint32_t(3)); }); });
return undefined;
}
// nose 118316
Value w14645(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86302 = c[0]; 
(void)({ Value t196423 = listed({Value(100.0), Value(64.0), Value(142.0), Value(38.0), Value(14.0), Value((-3.0)), Value(2.0)}); f4585(P14_86302, t196423, TX(12), made(SHAPE(2074), {Value(120.0), Value(0.01), Value(0.0), Value(0.8), Value(0.0), Value(2.4)})); });
(void)({ const Value t196424 = P14_86302; ({ const Value t196425[] = {({ const Value t196426[] = {listed({Value(20.0), Value(64.0), Value(4.0)}), listed({Value(86.0), Value(74.0), Value(8.0)}), listed({Value(84.0), Value(86.0), Value(6.0)}), listed({Value(40.0), Value(90.0), Value(8.0)})}; call(G.pp_3627, undefined, t196426, uint32_t(4)); }), Value(64.0), Value(90.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t196424, NM(1806), SITE(128948), t196425, uint32_t(4)); }); });
(void)({ const Value t196427[] = {P14_86302, TX(180), ({ const Value t196428[] = {listed({Value(50.0), Value(70.0), Value(2.0)}), listed({Value(88.0), Value(76.0), Value(3.0)}), listed({Value(86.0), Value(82.0), Value(3.0)}), listed({Value(52.0), Value(77.0), Value(2.0)})}; call(G.pp_3627, undefined, t196428, uint32_t(4)); })}; call(G.strip2_3745, undefined, t196427, uint32_t(3)); });
(void)({ const Value t196429[] = {P14_86302, TX(1857), ({ const Value t196430[] = {Value(88.0), Value(82.6), Value(94.0), Value(86.0), Value(1.4)}; call(G.bx_3628, undefined, t196430, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196429, uint32_t(3)); });
(void)({ const Value t196431 = P14_86302; ({ const Value t196432[] = {({ const Value t196433[] = {Value((-14.0)), Value(80.0), Value(14.0), Value(84.0), Value(2.0)}; call(G.bx_3628, undefined, t196433, uint32_t(5)); }), TX(2562)}; invoke(t196431, NM(181), SITE(128949), t196432, uint32_t(2)); }); });
return undefined;
}
// limb4 121191
Value w14807(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87100 = c[0]; Value a2_87101 = c[1]; Value t201648 = c[2]; if (t201648.undef()) t201648 = G.SUIT2_3798; Value col_87102 = t201648; 
if (truthy(get(get(P14_87100, NM(112), SITE(130712)), NM(540), SITE(130713)))) {
return undefined;
}
Value k_87103 = ({ const Value t201649 = a2_87101; ({ const Value t201650[] = {TX(488)}; invoke(t201649, NM(17), SITE(130714), t201650, uint32_t(1)); }); });
Value d_87104 = ({ const Value t201651 = G.limbs_3799; ({ const Value t201652[] = {k_87103}; invoke(t201651, NM(176), SITE(130715), t201652, uint32_t(1)); }); });
if (!truthy(d_87104)) {
{
Value n3_87108 = lengthOf(a2_87101, SITE(130716)); Value L3_87109 = Value(array()); Value Q2_87110 = Value(array()); Value u_87111 = ({ const Value t201653 = a2_87101; ({ const Value t201654[] = {Value(function(w14808, "", 2, {a2_87101, n3_87108}, 2))}; invoke(t201653, NM(16), SITE(130717), t201654, uint32_t(1)); }); });
(void)({ const Value t201655 = a2_87101; ({ const Value t201656[] = {Value(function(w14809, "", 2, {L3_87109, u_87111, Q2_87110}, 2))}; invoke(t201655, NM(21), SITE(130718), t201656, uint32_t(1)); }); });
Value e_87112 = element(a2_87101, (num(n3_87108) - 1.0)); Value b_87113 = element(a2_87101, 0.0);
(void)({ const Value t201657 = G.limbs_3799; ({ const Value t201658[] = {k_87103, (d_87104 = ({ const Value t201659[] = {({ Arr* t201660 = array(4); spread(t201660, L3_87109); t201660->push(listed({({ Value t201662 = element(e_87112, 0.0); add(t201662, Value(({ Value t201661 = element(element(u_87111, (num(n3_87108) - 1.0)), 0.0); (num(t201661) * num(element(e_87112, 2.0))); }))); }), ({ Value t201664 = element(e_87112, 1.0); add(t201664, Value(({ Value t201663 = element(element(u_87111, (num(n3_87108) - 1.0)), 1.0); (num(t201663) * num(element(e_87112, 2.0))); }))); })})); spread(t201660, Q2_87110); t201660->push(listed({Value(({ Value t201666 = element(b_87113, 0.0); (num(t201666) - ({ Value t201665 = element(element(u_87111, 0.0), 0.0); (num(t201665) * num(element(b_87113, 2.0))); })); })), Value(({ Value t201668 = element(b_87113, 1.0); (num(t201668) - ({ Value t201667 = element(element(u_87111, 0.0), 1.0); (num(t201667) * num(element(b_87113, 2.0))); })); }))})); Value{t201660}; }), Value(true)}; call(G.curve2_3780, undefined, t201659, uint32_t(2)); }))}; invoke(t201657, NM(179), SITE(130719), t201658, uint32_t(2)); }); });
}
}
Value Y_87105 = ({ const Value t201669 = a2_87101; ({ const Value t201670[] = {Value(function(w14810, "", 1, {}, 2))}; invoke(t201669, NM(16), SITE(130720), t201670, uint32_t(1)); }); }); double y02_87106 = (num(({ const Value t201671 = global(NM(14), SITE(130721)); ({ Arr* t201672 = array(1); spread(t201672, Y_87105); const Value t201672r = invoke(t201671, NM(287), SITE(130722), t201672->a, uint32_t(t201672->n)); keep(t201672); t201672r; }); })) - 8.0); double y12_87107 = num(add(({ const Value t201673 = global(NM(14), SITE(130723)); ({ Arr* t201674 = array(1); spread(t201674, Y_87105); const Value t201674r = invoke(t201673, NM(288), SITE(130724), t201674->a, uint32_t(t201674->n)); keep(t201674); t201674r; }); }), Value(8.0)));
(void)({ const Value t201675 = P14_87100; ({ const Value t201676[] = {d_87104, col_87102}; invoke(t201675, NM(96), SITE(130725), t201676, uint32_t(2)); }); });
(void)({ const Value t201677 = P14_87100; ({ const Value t201678[] = {d_87104, Value(y02_87106), Value(y12_87107), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.55), TX(1424), Value(0.1)}), listed({Value(0.8), TX(1575), Value(0.03)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t201677, NM(1806), SITE(130726), t201678, uint32_t(4)); }); });
(void)({ const Value t201679 = P14_87100; ({ const Value t201680[] = {d_87104, Value(0.4), TX(1424), Value(0.6)}; invoke(t201679, NM(1805), SITE(130727), t201680, uint32_t(4)); }); });
return undefined;
}
// dash 122301
Value w14847(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87328 = c[0]; 
(void)({ const Value t203998 = P14_87328; ({ const Value t203999[] = {({ const Value t204000[] = {Value(24.0), Value(23.0), Value(26.0), Value(7.8), Value(2.0)}; call(G.box6_3787, undefined, t204000, uint32_t(5)); }), TX(1424)}; invoke(t203998, NM(181), SITE(131502), t203999, uint32_t(2)); }); });
(void)({ const Value t204001 = P14_87328; ({ const Value t204002[] = {({ const Value t204003[] = {Value(25.4), Value(24.2), Value(23.2), Value(5.4), Value(1.2)}; call(G.box6_3787, undefined, t204003, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t204001, NM(236), SITE(131503), t204002, uint32_t(4)); }); });
(void)({ const Value t204004 = P14_87328; ({ const Value t204005[] = {({ const Value t204006[] = {Value(35.6), Value(30.0), Value(3.0), Value(20.0)}; call(G.box6_3787, undefined, t204006, uint32_t(4)); }), TX(1424)}; invoke(t204004, NM(181), SITE(131504), t204005, uint32_t(2)); }); });
Value g_87329 = listed({Value(112.0), Value(116.0), Value(118.0)}); Value gd_87330 = listed({Value(74.0), Value(77.0), Value(79.0)});
(void)({ const Value t204007 = P14_87328; ({ const Value t204008[] = {({ const Value t204009[] = {TX(10533)}; call(G.shut_3784, undefined, t204009, uint32_t(1)); }), Value((-62.0)), Value((-24.0)), listed({listed({Value(0.0), gd_87330}), listed({Value(0.75), g_87329}), listed({Value(1.0), listed({Value(132.0), Value(137.0), Value(139.0)})})})}; invoke(t204007, NM(236), SITE(131505), t204008, uint32_t(4)); }); });
(void)({ const Value t204010 = P14_87328; ({ const Value t204011[] = {({ const Value t204012[] = {TX(10534)}; call(G.shut_3784, undefined, t204012, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.5), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t204010, NM(236), SITE(131506), t204011, uint32_t(4)); }); });
(void)({ const Value t204013 = P14_87328; ({ const Value t204014[] = {({ const Value t204015[] = {TX(10535)}; call(G.shut_3784, undefined, t204015, uint32_t(1)); }), Value((-30.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t204013, NM(236), SITE(131507), t204014, uint32_t(4)); }); });
(void)({ const Value t204016 = P14_87328; ({ const Value t204017[] = {({ const Value t204018[] = {TX(10536)}; call(G.run4_3785, undefined, t204018, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t204016, NM(183), SITE(131508), t204017, uint32_t(4)); }); });
(void)({ const Value t204019 = P14_87328; ({ const Value t204020[] = {({ const Value t204021[] = {TX(10537)}; call(G.shut_3784, undefined, t204021, uint32_t(1)); }), Value((-44.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.7), listed({Value(32.0), Value(35.0), Value(37.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(86.0)})})})}; invoke(t204019, NM(236), SITE(131509), t204020, uint32_t(4)); }); });
(void)({ const Value t204022 = P14_87328; ({ const Value t204023[] = {({ const Value t204024[] = {TX(10538)}; call(G.shut_3784, undefined, t204024, uint32_t(1)); }), Value((-43.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(30.0), Value(32.0), Value(34.0)})})})}; invoke(t204022, NM(236), SITE(131510), t204023, uint32_t(4)); }); });
(void)({ const Value t204025 = P14_87328; ({ const Value t204026[] = {({ const Value t204027[] = {TX(10539)}; call(G.run4_3785, undefined, t204027, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.9)}; invoke(t204025, NM(183), SITE(131511), t204026, uint32_t(4)); }); });
for (Walk t204028(listed({Value((-18.4)), Value(0.1), Value(18.4)})); t204028.next();) { Value x_87331 = t204028.now();
(void)({ const Value t204029 = P14_87328; ({ const Value t204030[] = {glue({TX(1643), x_87331, TX(10540)}), Value(0.3), TX(1424), Value(0.7)}; invoke(t204029, NM(183), SITE(131512), t204030, uint32_t(4)); }); });
}
for (Walk t204031(listed({Value((-35.4)), Value(28.4)})); t204031.next();) { Value x_87332 = t204031.now();
{
(void)({ const Value t204032 = P14_87328; ({ const Value t204033[] = {({ const Value t204034[] = {x_87332, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_3787, undefined, t204034, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t204032, NM(181), SITE(131513), t204033, uint32_t(2)); }); });
(void)({ const Value t204035 = P14_87328; ({ const Value t204036[] = {({ const Value t204037[] = {x_87332, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_3787, undefined, t204037, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t204035, NM(181), SITE(131514), t204036, uint32_t(2)); }); });
(void)({ const Value t204038 = P14_87328; ({ const Value t204039[] = {({ const Value t204040[] = {x_87332, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_3787, undefined, t204040, uint32_t(5)); }), Value(0.3), TX(2532), Value(0.4)}; invoke(t204038, NM(183), SITE(131515), t204039, uint32_t(4)); }); });
(void)({ const Value t204041 = P14_87328; ({ const Value t204042[] = {({ const Value t204043[] = {x_87332, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_3787, undefined, t204043, uint32_t(5)); }), Value(0.3), TX(2532), Value(0.4)}; invoke(t204041, NM(183), SITE(131516), t204042, uint32_t(4)); }); });
(void)({ const Value t204044 = P14_87328; ({ const Value t204045[] = {({ const Value t204046[] = {add(x_87332, Value(2.8)), Value((-25.2)), Value(1.4), Value(1.4)}; call(G.box6_3787, undefined, t204046, uint32_t(4)); }), TX(2549), Value(0.5)}; invoke(t204044, NM(181), SITE(131517), t204045, uint32_t(3)); }); });
}
}
(void)({ const Value t204047[] = {P14_87328, Value((-53.0)), Value((-36.0)), Value(12.6), Value(7.6), Value(4.0), Value(3.0)}; call(G.vent3_3795, undefined, t204047, uint32_t(7)); });
(void)({ const Value t204048 = P14_87328; ({ const Value t204049[] = {({ const Value t204050[] = {TX(10541)}; call(G.shut_3784, undefined, t204050, uint32_t(1)); }), Value((-62.0)), Value((-29.0)), listed({listed({Value(0.0), gd_87330}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(135.0)})})})}; invoke(t204048, NM(236), SITE(131518), t204049, uint32_t(4)); }); });
(void)({ const Value t204051[] = {P14_87328, Value(40.6), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent3_3795, undefined, t204051, uint32_t(7)); });
(void)({ const Value t204052[] = {P14_87328, Value(53.0), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent3_3795, undefined, t204052, uint32_t(7)); });
(void)({ const Value t204053 = P14_87328; ({ const Value t204054[] = {({ const Value t204055[] = {Value(40.6), Value((-45.0)), Value(23.4), Value(8.0), Value(0.8)}; call(G.box6_3787, undefined, t204055, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t204053, NM(181), SITE(131519), t204054, uint32_t(2)); }); });
for (Walk t204056(listed({Value(45.0), Value(52.4), Value(59.8)})); t204056.next();) { Value x_87333 = t204056.now();
{
(void)({ const Value t204057 = P14_87328; ({ const Value t204058[] = {({ const Value t204059[] = {x_87333, Value((-41.0)), Value(2.6)}; call(G.ov2_3786, undefined, t204059, uint32_t(3)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t204057, NM(181), SITE(131520), t204058, uint32_t(2)); }); });
(void)({ const Value t204060 = P14_87328; ({ const Value t204061[] = {glue({TX(1643), x_87333, TX(10542)}), Value(0.6), TX(1575), Value(0.7)}; invoke(t204060, NM(183), SITE(131521), t204061, uint32_t(4)); }); });
}
}
(void)({ const Value t204062 = P14_87328; ({ const Value t204063[] = {({ const Value t204064[] = {Value(40.6), Value((-53.0)), Value(23.4), Value(7.0), Value(0.6)}; call(G.box6_3787, undefined, t204064, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t204062, NM(181), SITE(131522), t204063, uint32_t(2)); }); });
(void)({ const Value t204065 = P14_87328; ({ const Value t204066[] = {({ const Value t204067[] = {Value(46.0), Value((-50.0)), Value(12.0), Value(2.2)}; call(G.box6_3787, undefined, t204067, uint32_t(4)); }), listed({Value(46.0), Value(66.0), Value(56.0)}), Value(0.8)}; invoke(t204065, NM(181), SITE(131523), t204066, uint32_t(3)); }); });
(void)({ const Value t204068 = P14_87328; ({ const Value t204069[] = {({ const Value t204070[] = {TX(10543)}; call(G.run4_3785, undefined, t204070, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.35)}; invoke(t204068, NM(183), SITE(131524), t204069, uint32_t(4)); }); });
(void)({ const Value t204071 = P14_87328; ({ const Value t204072[] = {({ const Value t204073[] = {Value(71.6), Value((-39.4)), Value(7.0), Value(2.0), Value(0.5)}; call(G.box6_3787, undefined, t204073, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t204071, NM(181), SITE(131525), t204072, uint32_t(2)); }); });
return undefined;
}
// function 125069
Value w14963(const Call& c) { (void)c;     const Value t208953 = listOf(c[0]); Value x_87952 = element(t208953, 0.0); Value y_87953 = element(t208953, 1.0); Value c2_87954 = element(t208953, 2.0); 
return listed({Value((-num(x_87952))), y_87953, c2_87954});
}
// side4 125091
Value w14973(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87991 = c[0]; Value d_87992 = c[1]; Value x02_87993 = c[2]; Value x12_87994 = c[3]; Value stops2_87995 = c[4]; 
(void)({ const Value t208991 = P14_87991; ({ const Value t208992[] = {d_87992, x02_87993, x12_87994, stops2_87995}; invoke(t208991, NM(1804), SITE(133349), t208992, uint32_t(4)); }); });
(void)({ const Value t208993 = P14_87991; ({ const Value t208994[] = {({ const Value t208995[] = {d_87992}; call(G.mir_3872, undefined, t208995, uint32_t(1)); }), Value((-num(x02_87993))), Value((-num(x12_87994))), stops2_87995}; invoke(t208993, NM(1804), SITE(133350), t208994, uint32_t(4)); }); });
return undefined;
}
// draw 130682
Value w15216(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89562 = c[0]; Value L3_89563 = c[1]; Value X_89564 = c[2]; 
const Value t219075 = listOf(({ const Value t219074[] = {P14_89562, L3_89563, X_89564, made(SHAPE(2086), {Value(0.86), Value(0.7), Value(6.0), Value(10.0), Value(3.0)})}; call(G.gap2_3956, undefined, t219074, uint32_t(4)); })); Value x_89565 = element(t219075, 0.0); Value y_89566 = element(t219075, 1.0);
for (Walk t219076(listed({Value(0.0), Value(0.22), Value(0.44), Value(0.66)})); t219076.next();) { Value e_89567 = t219076.now();
{
Value d_89568 = ({ const Value t219077[] = {Value(((num(x_89565) * num(add(e_89567, Value(0.1)))) * 1.12)), Value(6.0), Value(((num(x_89565) * num(add(e_89567, Value(0.08)))) * 0.92)), Value((num(y_89566) - 5.0))}; call(G.two5_3965, undefined, t219077, uint32_t(4)); });
if (truthy(get(get(P14_89562, NM(112), SITE(137034)), NM(381), SITE(137035)))) {
{
if (truthy(e_89567)) {
(void)({ const Value t219078[] = {P14_89562, Value(((num(x_89565) * num(e_89567)) * 1.12)), Value(((num(x_89565) * num(e_89567)) * 0.92)), Value(6.0), Value((num(y_89566) - 5.0)), Value(1.5), Value((num(x_89565) * 0.085)), made(SHAPE(2097), {Value(10.0)})}; call(G.wing2_3954, undefined, t219078, uint32_t(8)); });
} else {
(void)({ const Value t219079[] = {P14_89562, Value(0.0), Value(0.0), Value(6.0), Value((num(y_89566) - 5.0)), Value(1.5), Value((num(x_89565) * 0.085)), made(SHAPE(2097), {Value(10.0)})}; call(G.wing2_3954, undefined, t219079, uint32_t(8)); });
}
continue;
}
}
(void)({ const Value t219080 = P14_89562; ({ const Value t219081[] = {d_89568, Value(1.5), TX(1575), Value(0.24)}; invoke(t219080, NM(1805), SITE(137036), t219081, uint32_t(4)); }); });
(void)({ const Value t219082[] = {P14_89562, ({ const Value t219083[] = {Value(((num(x_89565) * num(add(e_89567, Value(0.19)))) * 1.12)), Value(6.0), Value(((num(x_89565) * num(add(e_89567, Value(0.16)))) * 0.92)), Value((num(y_89566) - 5.0))}; call(G.two5_3965, undefined, t219083, uint32_t(4)); }), Value(1.5), Value(0.22)}; call(G.dim10_3955, undefined, t219082, uint32_t(4)); });
}
}
return undefined;
}
// function 131035
Value w15265(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value t_89781 = c.fn->held_()[0]; const double w_89783 = num(c.fn->held_()[1]); const Value c2_89782 = c.fn->held_()[2]; const double y_89785 = num(c.fn->held_()[3]); const double h4_89784 = num(c.fn->held_()[4]);  Value k_89786 = c[0]; Value n3_89787 = c[1]; 
double x_89788 = ({ double t219554 = std::ceil((num(get(t_89781, NM(601), SITE(137113))) * 0.06)); (t219554 + (num(n3_89787) * w_89783)); });
if (truthy(element(G.TONES_3980, k_89786))) {
{
(void)({ const Value t219555 = element(G.TONES_3980, k_89786); set(c2_89782, NM(25), t219555, SITE(137114)); t219555; });
(void)({ const Value t219556 = c2_89782; ({ const Value t219557[] = {Value(x_89788), Value(y_89785), Value(w_89783), Value(h4_89784)}; invoke(t219556, NM(44), SITE(137115), t219557, uint32_t(4)); }); });
(void)({ Value t219559 = get(self, NM(3247), SITE(137118)); ({ const Value t219558 = listed({Value(((x_89788 + (w_89783 / 2.0)) / num(get(t_89781, NM(601), SITE(137116))))), Value(((y_89785 + (h4_89784 / 2.0)) / num(get(t_89781, NM(1797), SITE(137117)))))}); put(t219559, k_89786, t219558); t219558; }); });
}
} else {
{
(void)({ const Value t219560 = TX(13375); set(c2_89782, NM(25), t219560, SITE(137119)); t219560; });
(void)({ const Value t219561 = c2_89782; ({ const Value t219562[] = {Value(x_89788), Value(y_89785), Value((w_89783 * 3.0)), Value(h4_89784)}; invoke(t219561, NM(44), SITE(137120), t219562, uint32_t(4)); }); });
(void)({ const Value t219563 = TX(5193); set(c2_89782, NM(25), t219563, SITE(137121)); t219563; });
double n4_89789 = 9.0; double s2_89790 = ((w_89783 * 3.0) / n4_89789);
{ double i_89791 = 0.0;
for (; (i_89791 < n4_89789); (i_89791 = (i_89791 + 1.0))) {
(void)({ const Value t219565 = c2_89782; ({ const Value t219566[] = {Value((x_89788 + ((i_89791 + 0.5) * s2_89790))), Value(y_89785), Value((s2_89790 * 0.5)), Value(h4_89784)}; invoke(t219565, NM(44), SITE(137122), t219566, uint32_t(4)); }); });
} }
(void)({ const Value t219567 = listed({Value((x_89788 / num(get(t_89781, NM(601), SITE(137123))))), Value(((x_89788 + (w_89783 * 3.0)) / num(get(t_89781, NM(601), SITE(137124))))), Value(((y_89785 + (h4_89784 / 2.0)) / num(get(t_89781, NM(1797), SITE(137125)))))}); set(self, NM(1632), t219567, SITE(137126)); t219567; });
}
}
return undefined;
}
// aero 131146
Value w15301(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89931 = c[0]; const Value t219775 = c[1]; needObject(t219775); Value len2_89932 = get(t219775, NM(58), SITE(137227)); Value top2_89933 = get(t219775, NM(13), SITE(137228)); Value tail3_89934 = c[2]; 
double z_89935 = (num(len2_89932) - 6.0); double y_89936 = 79.0;
(void)({ top2_89933; undefined; });
(void)({ const Value t219776 = s2_89931; ({ const Value t219777[] = {listed({listed({Value(0.0), Value(y_89936), Value((z_89935 - 14.0))}), listed({Value(0.0), Value(y_89936), Value((z_89935 + 12.0))})}), Value(24.0), TX(151), made(SHAPE(959), {Value(18.0)})}; invoke(t219776, NM(715), SITE(137229), t219777, uint32_t(4)); }); });
(void)({ const Value t219778 = s2_89931; ({ const Value t219779[] = {listed({listed({Value(0.0), Value(y_89936), Value((z_89935 + 10.0))}), listed({Value(0.0), Value(y_89936), Value((z_89935 + 22.0))}), listed({Value(0.0), Value(y_89936), Value((z_89935 + 42.0))}), listed({Value(0.0), Value(y_89936), Value((z_89935 + 46.0))})}), listed({Value(24.0), Value(20.0), Value(13.0), Value(8.0)}), TX(2531), made(SHAPE(959), {Value(16.0)})}; invoke(t219778, NM(715), SITE(137230), t219779, uint32_t(4)); }); });
(void)({ const Value t219780 = s2_89931; ({ const Value t219781[] = {listed({listed({Value(0.0), Value(y_89936), Value((z_89935 + 44.0))}), listed({Value(0.0), Value(y_89936), Value((z_89935 + 66.0))})}), Value(4.0), TX(2549), made(SHAPE(959), {Value(10.0)})}; invoke(t219780, NM(715), SITE(137231), t219781, uint32_t(4)); }); });
{ double q2_89941 = 0.0;
for (; (q2_89941 < 9.0); (q2_89941 = (q2_89941 + 1.0))) {
{
double a2_89942 = (({ double t219783 = q2_89941; (t219783 * G.TAU58_3974); }) / 9.0); Value D9_89943 = listed({Value(std::sin(a2_89942)), Value(std::cos(a2_89942)), Value(0.0)}); Value X_89944 = listed({Value(std::cos(a2_89942)), Value((-std::sin(a2_89942))), Value(0.0)});
(void)({ const Value t219784 = s2_89931; ({ const Value t219785[] = {listed({f15302(20.0, 0.0, 0.0, D9_89943, X_89944, y_89936, z_89935), f15302(46.0, 0.0, 0.0, D9_89943, X_89944, y_89936, z_89935)}), Value(10.6), TX(13377), made(SHAPE(2112), {Value(10.0), Value(true), Value(false)})}; invoke(t219784, NM(715), SITE(137232), t219785, uint32_t(4)); }); });
(void)({ const Value t219786 = s2_89931; ({ const Value t219787[] = {listed({f15302(45.0, 0.0, 0.0, D9_89943, X_89944, y_89936, z_89935), f15302(52.0, 0.0, 0.0, D9_89943, X_89944, y_89936, z_89935), f15302(61.0, 0.0, 0.0, D9_89943, X_89944, y_89936, z_89935)}), listed({Value(11.0), Value(12.6), Value(9.6)}), TX(2531), made(SHAPE(959), {Value(10.0)})}; invoke(t219786, NM(715), SITE(137233), t219787, uint32_t(4)); }); });
for (Walk t219788(listed({Value((-1.0)), Value(1.0)})); t219788.next();) { Value e_89951 = t219788.now();
{
(void)({ const Value t219789 = s2_89931; ({ const Value t219790[] = {listed({f15302(18.0, (num(e_89951) * 3.5), 15.0, D9_89943, X_89944, y_89936, z_89935), f15302(60.0, (num(e_89951) * 8.0), 9.0, D9_89943, X_89944, y_89936, z_89935)}), Value(1.1), TX(13378), made(SHAPE(959), {Value(5.0)})}; invoke(t219789, NM(715), SITE(137234), t219790, uint32_t(4)); }); });
(void)({ const Value t219791 = s2_89931; ({ const Value t219792[] = {listed({f15302(58.0, (num(e_89951) * 8.0), 3.0, D9_89943, X_89944, y_89936, z_89935), f15302(66.0, (num(e_89951) * 8.0), 3.0, D9_89943, X_89944, y_89936, z_89935)}), Value(3.8), TX(13378), made(SHAPE(959), {Value(7.0)})}; invoke(t219791, NM(715), SITE(137235), t219792, uint32_t(4)); }); });
}
}
(void)({ const Value t219793 = s2_89931; ({ const Value t219794[] = {listed({f15302(19.0, 11.0, (-8.0), D9_89943, X_89944, y_89936, z_89935), f15302(36.0, 14.0, (-13.0), D9_89943, X_89944, y_89936, z_89935), f15302(52.0, 9.0, (-11.0), D9_89943, X_89944, y_89936, z_89935)}), Value(2.7), TX(1747), made(SHAPE(2113), {Value(6.0), Value(false)})}; invoke(t219793, NM(715), SITE(137236), t219794, uint32_t(4)); }); });
}
} }
Value r0_89937 = ({ const Value t219795[] = {Value(0.14), tail3_89934}; call(G.at9_3982, undefined, t219795, uint32_t(2)); }); Value r12_89938 = ({ const Value t219796[] = {Value(1.18), tail3_89934}; call(G.at9_3982, undefined, t219796, uint32_t(2)); }); double n3_89939 = 6.0; Value L3_89940 = ({ const Value t219797 = global(NM(154), SITE(137237)); ({ const Value t219798[] = {made(SHAPE(11), {Value((n3_89939 + 1.0))}), Value(function(w15304, "", 2, {Value(n3_89939), r0_89937, r12_89938}, 2))}; invoke(t219797, NM(100), SITE(137238), t219798, uint32_t(2)); }); });
(void)({ const Value t219799 = s2_89931; ({ const Value t219800[] = {L3_89940, TX(1446)}; invoke(t219799, NM(3249), SITE(137239), t219800, uint32_t(2)); }); });
for (Walk t219801(listed({Value(0.36), Value(0.96)})); t219801.next();) { Value x_89956 = t219801.now();
{
Value Z6_89957 = ({ const Value t219802[] = {x_89956, tail3_89934}; call(G.at9_3982, undefined, t219802, uint32_t(2)); }); double h4_89958 = 153.6;
(void)({ const Value t219803 = s2_89931; ({ const Value t219804[] = {listed({listed({Value((-74.0)), Value(118.0), Z6_89957}), listed({Value((-52.0)), Value(147.0), Z6_89957}), listed({Value((-24.0)), Value(h4_89958), Z6_89957}), listed({Value(24.0), Value(h4_89958), Z6_89957}), listed({Value(52.0), Value(147.0), Z6_89957}), listed({Value(74.0), Value(118.0), Z6_89957})}), Value(0.8), TX(13379), made(SHAPE(959), {Value(5.0)})}; invoke(t219803, NM(715), SITE(137240), t219804, uint32_t(4)); }); });
}
}
return undefined;
}
// warm12 131531
Value w15345(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
if (((!truthy(G.spare2_3993) && !equal(Value(kindOf(globalOr(NM(3259)))), TX(0))) && !equal(Value(kindOf(globalOr(NM(2426)))), TX(0)))) {
(void)(G.spare2_3993 = call(G.born_3992, undefined, nullptr, uint32_t(0)));
}
if (truthy(({ const Value t220129 = G.spare2_3993; !truthy(t220129) ? t220129 : Value(!truthy(G.spare22_3994)); }))) {
(void)(G.spare22_3994 = call(G.born_3992, undefined, nullptr, uint32_t(0)));
}
}
 catch (Thrown& t220128) { (void)t220128; 
(void)(G.spare22_3994 = null);
} }
return undefined;
}
// THROW 132833
Value w15475(const Call& c) { (void)c;     Value attr_90858 = c[0]; Value body3_90859 = c[1]; Value cut3_90860 = c[2]; 
return listed({glue({TX(13405), attr_90858, TX(13411), body3_90859, TX(13412)}), glue({TX(13413), cut3_90860, TX(13414)})});
}
// gl2 133953
Value w15556(const Call& c) { (void)c;     Value A3_91357 = c[0]; 
return ((less(({ Value t223302; t223302 = ({ const Value t223303 = get(get(A3_91357, NM(312), SITE(140351)), NM(3274), SITE(140352)); if (t223303.none()) goto L223301; get(t223303, NM(3271), SITE(140353)); }); L223301: t223302; }), Value(0.02), 1) && ({ Value t223304 = get(get(get(A3_91357, NM(312), SITE(140354)), NM(3274), SITE(140355)), NM(3270), SITE(140356)); !equal(t223304, get(get(get(A3_91357, NM(312), SITE(140357)), NM(3274), SITE(140358)), NM(204), SITE(140359))); })) ? get(get(get(A3_91357, NM(312), SITE(140348)), NM(3274), SITE(140349)), NM(3270), SITE(140350)) : null);
}
// function 134408
Value w15611(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st4_91490 = c.fn->held_()[0];   
return f4213(self, st4_91490);
}
// function 134768
Value w15644(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_91838 = c.fn->held_()[0]; const double go4_91853 = num(c.fn->held_()[1]);  const Value t224932 = listOf(c[0]); Value q2_91866 = element(t224932, 1.0); Value lit6_91867 = element(t224932, 2.0); Value i_91868 = c[1]; 
(void)({ Value t224940 = get(q2_91866, NM(112), SITE(141868)); ({ const Value t224939 = ({ Value t224938 = ({ const Value t224933 = get(get(q2_91866, NM(112), SITE(141861)), NM(3375), SITE(141862)); !t224933.none() ? t224933 : (truthy(get(st4_91838, NM(523), SITE(141863))) ? lit6_91867 : Value(0.0)); }); add(t224938, Value(({ double t224937 = ({ double t224936 = (less(i_91868, Value(3.0), 0) ? (num(lit6_91867) * (1.0 - num(({ const Value t224934[] = {get(q2_91866, NM(217), SITE(141864)), Value(150.0), Value(250.0)}; call(G.ease_225, undefined, t224934, uint32_t(3)); })))) : 0.0); (t224936 - num(({ const Value t224935 = get(get(q2_91866, NM(112), SITE(141865)), NM(3375), SITE(141866)); !t224935.none() ? t224935 : Value(0.0); }))); }); (t224937 * (truthy(get(st4_91838, NM(523), SITE(141867))) ? 1.0 : go4_91853)); }))); }); set(t224940, NM(3375), t224939, SITE(141869)); t224939; }); });
return undefined;
}
// door 135852
Value w15750(const Call& c) { (void)c;     Value D9_92345 = c[0]; 
(void)({ const Value t226472 = D9_92345; ({ const Value t226473[] = {({ const Value t226474 = D9_92345; ({ const Value t226475[] = {Value(0.0), Value(60.0)}; invoke(t226474, NM(1169), SITE(142651), t226475, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.82)}), listed({Value(0.6), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.06)})})}; invoke(t226472, NM(236), SITE(142652), t226473, uint32_t(2)); }); });
Value I2_92346 = TX(13591);
(void)({ const Value t226476 = D9_92345; ({ const Value t226477[] = {I2_92346, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t226476, NM(181), SITE(142653), t226477, uint32_t(2)); }); });
(void)({ const Value t226478 = D9_92345; ({ const Value t226479[] = {I2_92346, listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t226478, NM(236), SITE(142654), t226479, uint32_t(2)); }); });
(void)({ const Value t226480 = D9_92345; ({ const Value t226481[] = {I2_92346, Value(0.5), TX(1424), Value(0.8)}; invoke(t226480, NM(47), SITE(142655), t226481, uint32_t(4)); }); });
for (Walk t226482(listed({listed({Value(6.0), Value(8.0)}), listed({Value(20.0), Value(8.0)}), listed({Value(34.0), Value(8.0)}), listed({Value(48.0), Value(8.0)}), listed({Value(6.0), Value(22.0)}), listed({Value(6.0), Value(36.0)})})); t226482.next();) { const Value t226483 = listOf(t226482.now()); Value b_92347 = element(t226483, 0.0); Value h4_92348 = element(t226483, 1.0);
(void)({ const Value t226484 = D9_92345; ({ const Value t226485[] = {({ const Value t226486 = D9_92345; ({ const Value t226487[] = {b_92347, h4_92348, Value(0.6)}; invoke(t226486, NM(15), SITE(142656), t226487, uint32_t(3)); }); }), TX(2549)}; invoke(t226484, NM(181), SITE(142657), t226485, uint32_t(2)); }); });
}
(void)({ const Value t226488 = D9_92345; ({ const Value t226489[] = {TX(13592), Value(2.0), listed({Value(178.0), Value(38.0), Value(30.0)}), Value(1.0), Value(3.0)}; invoke(t226488, NM(183), SITE(142658), t226489, uint32_t(5)); }); });
(void)({ const Value t226490 = D9_92345; ({ const Value t226491[] = {({ const Value t226492 = D9_92345; ({ const Value t226493[] = {Value(8.0), Value(11.0), Value(13.0), Value(14.0), Value(0.8)}; invoke(t226492, NM(82), SITE(142659), t226493, uint32_t(5)); }); }), TX(1424)}; invoke(t226490, NM(181), SITE(142660), t226491, uint32_t(2)); }); });
(void)({ const Value t226494 = D9_92345; ({ const Value t226495[] = {TX(13593), Value(0.9), TX(2549), Value(1.0), Value(2.0)}; invoke(t226494, NM(183), SITE(142661), t226495, uint32_t(5)); }); });
return undefined;
}
// lay3 136921
Value f15832(Value a2_92672, Value b_92673, Value o_92674, Value X_92675, double Y_92676, Value w2_92677, Value h4_92678, Value f__92656, Value x_92625, Value all6_92657, bool two7_92654, Value under__92653) { 
if (less(f__92656, Value(1.0), 0)) {
{
(void)({ const Value t227978 = x_92625; ({ const Value t227979[] = {o_92674, X_92675, Value(Y_92676), w2_92677, h4_92678}; invoke(t227978, NM(46), SITE(143715), t227979, uint32_t(5)); }); });
(void)({ const double t227980 = (num(all6_92657) * num(f__92656)); set(x_92625, NM(45), Value(t227980), SITE(143716)); t227980; });
}
}
if (less(f__92656, Value(0.0), 1)) {
(void)({ const Value t227981 = x_92625; ({ const Value t227982[] = {a2_92672, X_92675, Value(Y_92676), w2_92677, h4_92678}; invoke(t227981, NM(46), SITE(143717), t227982, uint32_t(5)); }); });
}
if ((two7_92654 && less(f__92656, Value(0.0), 1))) {
{
(void)({ const double t227983 = ((num(all6_92657) * num(under__92653)) * num(f__92656)); set(x_92625, NM(45), Value(t227983), SITE(143718)); t227983; });
(void)({ const Value t227984 = x_92625; ({ const Value t227985[] = {b_92673, X_92675, Value(Y_92676), w2_92677, h4_92678}; invoke(t227984, NM(46), SITE(143719), t227985, uint32_t(5)); }); });
}
}
(void)({ const Value t227986 = all6_92657; set(x_92625, NM(45), t227986, SITE(143720)); t227986; });
return undefined;
}
// function 139770
Value w16033(const Call& c) { (void)c;   const Value lh_93817 = c.fn->held_()[0];  Value p_93826 = c[0]; 
return Value(less(element(p_93826, 1.0), lh_93817, 3));
}
// sparks 140142
Value w16062(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93987 = c[0]; Value v_93988 = c[1]; 
Value K_93989 = get(self, NM(988), SITE(146760)); Value k_93990 = get(v_93988, NM(135), SITE(146761)); Value y_93991 = get(v_93988, NM(8), SITE(146762));
double n3_93992 = 0.0; double mx_93993 = 0.0; double my_93994 = 0.0;
{ double i_93999 = 0.0;
for (; ({ double t231793 = i_93999; less(Value(t231793), lengthOf(K_93989, SITE(146763)), 0); }); (void)(i_93999 = (i_93999 + 6.0))) {
if (less(element(K_93989, (i_93999 + 4.0)), Value(0.0), 1)) {
{
double h4_94000 = ({ Value t231794 = element(K_93989, (i_93999 + 4.0)); (num(t231794) / num(element(K_93989, (i_93999 + 5.0)))); });
(void)(n3_93992 = (n3_93992 + h4_94000));
(void)(mx_93993 = ({ double t231795 = mx_93993; (t231795 + (num(element(K_93989, i_93999)) * h4_94000)); }));
(void)(my_93994 = ({ double t231796 = my_93994; (t231796 + (num(element(K_93989, (i_93999 + 1.0))) * h4_94000)); }));
}
}
} }
if (!truthy(n3_93992)) {
return undefined;
}
Value was_93995 = get(x_93987, NM(220), SITE(146764));
(void)({ const Value t231797 = TX(296); set(x_93987, NM(220), t231797, SITE(146765)); t231797; });
(void)({ const Value t231798 = TX(82); set(x_93987, NM(157), t231798, SITE(146766)); t231798; });
double R3_93996 = (Jmin(2.6, (0.5 + (n3_93992 * 0.06))) * num(k_93990)); Value X_93997 = ({ const Value t231799 = v_93988; ({ const Value t231800[] = {Value(({ double t231801 = mx_93993; (t231801 / n3_93992); }))}; invoke(t231799, NM(83), SITE(146767), t231800, uint32_t(1)); }); }); double Y_93998 = (num(y_93991) - (({ double t231802 = my_93994; (t231802 / n3_93992); }) * num(k_93990)));
if ((R3_93996 > 4.0)) {
{
Value g_94001 = ({ const Value t231803 = x_93987; ({ const Value t231804[] = {X_93997, Value(Y_93998), Value(0.0), X_93997, Value(Y_93998), Value(R3_93996)}; invoke(t231803, NM(42), SITE(146768), t231804, uint32_t(6)); }); }); double a2_94002 = Jmin(0.24, (n3_93992 * 0.012));
(void)({ const Value t231805 = g_94001; ({ const Value t231806[] = {Value(0.0), glue({TX(13765), ({ const Value t231807 = Value(a2_94002); ({ const Value t231808[] = {Value(3.0)}; invoke(t231807, NM(174), SITE(146769), t231808, uint32_t(1)); }); }), TX(21)})}; invoke(t231805, NM(43), SITE(146770), t231806, uint32_t(2)); }); });
(void)({ const Value t231809 = g_94001; ({ const Value t231810[] = {Value(0.4), glue({TX(13766), ({ const Value t231811 = Value((a2_94002 * 0.35)); ({ const Value t231812[] = {Value(3.0)}; invoke(t231811, NM(174), SITE(146771), t231812, uint32_t(1)); }); }), TX(21)})}; invoke(t231809, NM(43), SITE(146772), t231810, uint32_t(2)); }); });
(void)({ const Value t231813 = g_94001; ({ const Value t231814[] = {Value(1.0), TX(13767)}; invoke(t231813, NM(43), SITE(146773), t231814, uint32_t(2)); }); });
(void)({ const Value t231815 = g_94001; set(x_93987, NM(25), t231815, SITE(146774)); t231815; });
(void)({ const Value t231816 = x_93987; ({ const Value t231817[] = {Value((num(X_93997) - R3_93996)), Value((Y_93998 - R3_93996)), Value((2.0 * R3_93996)), Value((2.0 * R3_93996))}; invoke(t231816, NM(44), SITE(146775), t231817, uint32_t(4)); }); });
}
}
{ double c2_94003 = 0.0;
for (; (c2_94003 < 4.0); (c2_94003 = (c2_94003 + 1.0))) {
for (Walk t231819(listed({listed({Value(1.0), Value(0.42), Value(0.8)}), listed({Value(0.38), Value(1.0), Value(1.0)})})); t231819.next();) { const Value t231820 = listOf(t231819.now()); Value part_94004 = element(t231820, 0.0); Value al_94005 = element(t231820, 1.0); Value w_94006 = element(t231820, 2.0);
{
(void)({ const Value t231822 = ({ Value t231821 = G.SPARK_4271; element(t231821, c2_94003); }); set(x_93987, NM(158), t231822, SITE(146776)); t231822; });
(void)({ const Value t231823 = al_94005; set(x_93987, NM(45), t231823, SITE(146777)); t231823; });
(void)({ const double t231825 = ({ double t231824 = (Jmax(0.5, (0.011 * num(k_93990))) * num(w_94006)); (t231824 * (1.0 - (0.1 * c2_94003))); }); set(x_93987, NM(162), Value(t231825), SITE(146778)); t231825; });
(void)({ const Value t231826 = x_93987; invoke(t231826, NM(159), SITE(146779), nullptr, uint32_t(0)); });
{ double i_94007 = 0.0;
for (; ({ double t231828 = i_94007; less(Value(t231828), lengthOf(K_93989, SITE(146780)), 0); }); (void)(i_94007 = (i_94007 + 6.0))) {
{
if ((!less(element(K_93989, (i_94007 + 4.0)), Value(0.0), 1) || ({ double t231830 = Jmin(3.0, double(i32(((1.0 - ({ Value t231829 = element(K_93989, (i_94007 + 4.0)); (num(t231829) / num(element(K_93989, (i_94007 + 5.0)))); })) * 4.4)) | i32(0.0))); !(t231830 == c2_94003); }))) {
continue;
}
Value X2_94008 = ({ const Value t231831 = v_93988; ({ const Value t231832[] = {element(K_93989, i_94007)}; invoke(t231831, NM(83), SITE(146781), t231832, uint32_t(1)); }); }); double Y2_94009 = (num(y_93991) - (num(element(K_93989, (i_94007 + 1.0))) * num(k_93990))); double q2_94010 = (((0.007 + ((0.01 * Jmod(((i_94007 / 6.0) * 7.0), 5.0)) / 4.0)) * num(k_93990)) * num(part_94004));
(void)({ const Value t231833 = x_93987; ({ const Value t231834[] = {X2_94008, Value(Y2_94009)}; invoke(t231833, NM(166), SITE(146782), t231834, uint32_t(2)); }); });
(void)({ const Value t231835 = x_93987; ({ const Value t231836[] = {Value((num(X2_94008) - (({ Value t231837 = element(K_93989, (i_94007 + 2.0)); (num(t231837) - num(get(self, NM(167), SITE(146783)))); }) * q2_94010))), Value(Jmin(num(y_93991), (Y2_94009 + (num(element(K_93989, (i_94007 + 3.0))) * q2_94010))))}; invoke(t231835, NM(165), SITE(146784), t231836, uint32_t(2)); }); });
}
} }
(void)({ const Value t231838 = x_93987; invoke(t231838, NM(163), SITE(146785), nullptr, uint32_t(0)); });
}
}
} }
(void)({ const double t231839 = 1.0; set(x_93987, NM(45), Value(t231839), SITE(146786)); t231839; });
(void)({ const Value t231840 = was_93995; set(x_93987, NM(220), t231840, SITE(146787)); t231840; });
return undefined;
}
// three 141252
Value w16163(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t233386; t233386 = ({ const Value t233387 = get(self, NM(3520), SITE(148276)); if (t233387.none()) goto L233385; get(t233387, NM(1701), SITE(148277)); }); L233385: t233386; })));
}
// function 141294
Value w16169(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_94646 = c.fn->held_()[0];  Value o_94656 = c[0]; 
Value h4_94657 = get(ve_94646, NM(120), SITE(148347));
if (truthy(h4_94657)) {
{
for (Keys t233438(h4_94657); t233438.next();) { Value k_94658 = t233438.now();
if (!truthy(({ const Value t233439 = G.PLACE2_4309; ({ const Value t233440[] = {k_94658}; invoke(t233439, NM(57), SITE(148348), t233440, uint32_t(1)); }); }))) {
(void)({ const Value t233441 = element(h4_94657, k_94658); put(o_94656, k_94658, t233441); t233441; });
}
}
}
}
return o_94656;
}
// gate3 141478
Value f16182(Value m3_94782, Value c2_94783, Value name_94784, Value dash_94785, Value X_94741, Value w_94709, Value x_94708, Value sky2_94729, Value ve_94745, double foot8_94770, Value wide4_94715, Value h4_94710, Value lane3_94743, Value f3_94714, Value t_94705, double eye4_94740, double k_94739) { Globals& G = *now_; 
double p_94786 = f16179(m3_94782, eye4_94740, k_94739);
if (((p_94786 < (-60.0)) || less(Value(p_94786), add(w_94709, Value(60.0)), 1))) {
return undefined;
}
(void)({ const Value t234139 = c2_94783; set(x_94708, NM(158), t234139, SITE(149042)); t234139; });
(void)({ const double t234140 = 1.5; set(x_94708, NM(162), Value(t234140), SITE(149043)); t234140; });
(void)({ const Value t234141 = x_94708; ({ const Value t234142[] = {({ const Value t234143 = dash_94785; truthy(t234143) ? t234143 : Value(array()); })}; invoke(t234141, NM(1124), SITE(149044), t234142, uint32_t(1)); }); });
(void)({ const Value t234144 = x_94708; invoke(t234144, NM(159), SITE(149045), nullptr, uint32_t(0)); });
(void)({ const Value t234145 = x_94708; ({ const Value t234146[] = {Value(p_94786), sky2_94729}; invoke(t234145, NM(166), SITE(149046), t234146, uint32_t(2)); }); });
(void)({ const Value t234147 = x_94708; ({ const Value t234148[] = {Value(p_94786), (truthy(ve_94745) ? Value(foot8_94770) : (truthy(wide4_94715) ? Value(Jmin(num(h4_94710), num(add(element(lane3_94743, 1.0), Value(24.0))))) : h4_94710))}; invoke(t234147, NM(165), SITE(149047), t234148, uint32_t(2)); }); });
(void)({ const Value t234149 = x_94708; invoke(t234149, NM(163), SITE(149048), nullptr, uint32_t(0)); });
(void)({ const Value t234150 = x_94708; ({ const Value t234151[] = {Value(array())}; invoke(t234150, NM(1124), SITE(149049), t234151, uint32_t(1)); }); });
if (truthy(({ const Value t234154 = ({ const Value t234152 = wide4_94715; !truthy(t234152) ? t234152 : Value((((p_94786 + 5.0) < (num(get(f3_94714, NM(3530), SITE(149050))) - 8.0)) || ((p_94786 + 40.0) > ((num(w_94709) - num(get(f3_94714, NM(3531), SITE(149051)))) + 8.0)))); }); truthy(t234154) ? t234154 : Value(((!truthy(m3_94782) && equal(get(t_94705, NM(1756), SITE(149052)), Value(0.0))) && ({ Value t234153 = get(t_94705, NM(2395), SITE(149053)); !equal(t234153, ({ 0.0; undefined; })); }))); }))) {
return undefined;
}
(void)({ const Value t234156 = ({ const Value t234155[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t234155, uint32_t(2)); }); set(x_94708, NM(24), t234156, SITE(149054)); t234156; });
if (truthy(ve_94745)) {
(void)({ const Value t234157 = ve_94745; ({ const Value t234158[] = {x_94708, name_94784, Value((p_94786 + 5.0)), add(sky2_94729, Value(10.0)), get(G.C_30, NM(37), SITE(149055))}; invoke(t234157, NM(37), SITE(149056), t234158, uint32_t(5)); }); });
} else {
{
(void)({ const Value t234159 = get(G.C_30, NM(857), SITE(149057)); set(x_94708, NM(25), t234159, SITE(149058)); t234159; });
(void)({ const Value t234160 = x_94708; ({ const Value t234161[] = {name_94784, Value((p_94786 + 5.0)), add(sky2_94729, Value(10.0))}; invoke(t234160, NM(29), SITE(149059), t234161, uint32_t(3)); }); });
}
}
return undefined;
}
// function 141932
Value w16216(const Call& c) { (void)c;     Value c2_94933 = c[0]; 
return get(c2_94933, NM(110), SITE(149302));
}
// constructor 142113
Value w16248(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_94977 = c[0]; Value app_94978 = c[1]; 
(void)({ const Value t234573 = el2_94977; set(self, NM(324), t234573, SITE(149427)); t234573; });
(void)({ const Value t234574 = app_94978; set(self, NM(3527), t234574, SITE(149428)); t234574; });
(void)({ const Value t234575 = TX(13837); set(el2_94977, NM(2351), t234575, SITE(149429)); t234575; });
(void)({ const Value t234576 = get(el2_94977, NM(3546), SITE(149430)); set(self, NM(74), t234576, SITE(149431)); t234576; });
(void)({ const Value t234577 = get(el2_94977, NM(2364), SITE(149432)); set(self, NM(82), t234577, SITE(149433)); t234577; });
(void)({ Value t234579 = get(self, NM(74), SITE(149434)); ({ const Value t234578 = Value(function(w16249, "", 1, {app_94978, self}, 2)); set(t234579, NM(3547), t234578, SITE(149435)); t234578; }); });
(void)({ const Value t234580 = self; invoke(t234580, NM(3548), SITE(149436), nullptr, uint32_t(0)); });
return self;
}
// function 143453
Value w16389(const Call& c) { (void)c;     Value r_95400 = c[0]; 
return (truthy(get(r_95400, NM(1215), SITE(151115))) ? ({ const Value t236280 = r_95400; invoke(t236280, NM(3631), SITE(151114), nullptr, uint32_t(0)); }) : null);
}
// fade 143595
Value w16407(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_95450 = c[0]; Value to_95451 = c[1]; Value s2_95452 = c[2]; Value end_95453 = c[3]; 
if (!truthy(({ Value t236478; t236478 = ({ const Value t236479 = b_95450; if (t236479.none()) goto L236477; get(t236479, NM(627), SITE(151319)); }); L236477: t236478; }))) {
{
if (truthy(b_95450)) {
(void)({ const bool t236480 = true; set(b_95450, NM(2132), Value(t236480), SITE(151320)); t236480; });
}
return undefined;
}
}
Value a2_95454 = get(get(self, NM(1992), SITE(151321)), NM(3626), SITE(151322));
(void)({ const Value t236481 = get(get(b_95450, NM(627), SITE(151323)), NM(627), SITE(151324)); ({ const Value t236482[] = {to_95451, a2_95454, Value(Jmax(0.02, (num(s2_95452) / 3.0)))}; invoke(t236481, NM(3628), SITE(151325), t236482, uint32_t(3)); }); });
if (truthy(end_95453)) {
{ try {
(void)({ const Value t236484 = get(b_95450, NM(845), SITE(151326)); ({ const Value t236485[] = {add(a2_95454, Value((num(s2_95452) * 1.6)))}; invoke(t236484, NM(944), SITE(151327), t236485, uint32_t(1)); }); });
}
 catch (Thrown& t236483) { (void)t236483; 
} }
}
return undefined;
}
// function 143733
Value w16431(const Call& c) { Globals& G = *now_; (void)c;     Value e_95513 = c[0]; 
return Value(({ double t236739 = ({ double t236738 = ({ Value t236735 = ({ const Value t236732[] = {e_95513, TX(2022), TX(14002), TX(6574), TX(6573), TX(166)}; call(G.at12_4391, undefined, t236732, uint32_t(6)); }); (num(t236735) * num(({ const Value t236733 = e_95513; ({ const Value t236734[] = {Value((-3.0)), Value(2.0)}; invoke(t236733, NM(377), SITE(151535), t236734, uint32_t(2)); }); }))); }); (t236738 * num(({ const Value t236736 = e_95513; ({ const Value t236737[] = {Value(128.0), Value(204.0), Value(7.0)}; invoke(t236736, NM(395), SITE(151536), t236737, uint32_t(3)); }); }))); }); (t236739 * (truthy(get(e_95513, NM(3093), SITE(151537))) ? 0.5 : 1.0)); }));
}
// function 143779
Value w16474(const Call& c) { Globals& G = *now_; (void)c;     Value e_95556 = c[0]; 
return Value((({ double t237096 = ({ Value t237093 = ({ const Value t237091[] = {e_95556, TX(14019), TX(7713), TX(6714), TX(14016)}; call(G.at12_4391, undefined, t237091, uint32_t(5)); }); (num(t237093) * num(({ Value t237092 = get(e_95556, NM(326), SITE(151716)); add(t237092, Value((0.5 * num(get(e_95556, NM(3665), SITE(151717)))))); }))); }); (t237096 * num(({ const Value t237094 = e_95556; ({ const Value t237095[] = {Value(75.0), Value(262.0)}; invoke(t237094, NM(395), SITE(151718), t237095, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143857
Value w16546(const Call& c) { Globals& G = *now_; (void)c;     Value e_95628 = c[0]; 
return Value(({ double t237565 = (({ double t237564 = (truthy(({ const Value t237562 = ({ const Value t237559 = e_95628; ({ const Value t237560[] = {TX(1854)}; invoke(t237559, NM(53), SITE(151939), t237560, uint32_t(1)); }); }); truthy(t237562) ? t237562 : ({ const Value t237561[] = {e_95628, TX(1907), TX(1908), TX(14004), TX(14005)}; call(G.at12_4391, undefined, t237561, uint32_t(5)); }); })) ? 1.0 : 0.0); (t237564 * num(({ const Value t237563[] = {e_95628, Value(1.8), Value(4.0)}; call(G.airy_4396, undefined, t237563, uint32_t(3)); }))); }) * 0.7); (t237565 * double(less(get(e_95628, NM(182), SITE(151940)), Value(2000.0), 0))); }));
}
// function 144044
Value w16672(const Call& c) { (void)c;     Value e_95762 = c[0]; 
return Value(({ double t238339 = ({ double t238336 = ({ bool t238333 = less(get(e_95762, NM(182), SITE(152293)), Value(1750.0), 1); (double(t238333) * num(({ const Value t238331 = e_95762; ({ const Value t238332[] = {TX(14007)}; invoke(t238331, NM(53), SITE(152294), t238332, uint32_t(1)); }); }))); }); (t238336 * num(({ const Value t238334 = e_95762; ({ const Value t238335[] = {Value(0.0), Value(5.0)}; invoke(t238334, NM(377), SITE(152295), t238335, uint32_t(2)); }); }))); }); (t238339 * num(({ const Value t238337 = e_95762; ({ const Value t238338[] = {Value(105.0), Value(205.0)}; invoke(t238337, NM(395), SITE(152296), t238338, uint32_t(2)); }); }))); }));
}
// function 144050
Value w16678(const Call& c) { (void)c;     Value e_95768 = c[0]; 
return Value(({ double t238393 = ({ double t238392 = ({ Value t238389 = ({ const Value t238385 = e_95768; ({ const Value t238386[] = {TX(1854), TX(1799)}; invoke(t238385, NM(53), SITE(152322), t238386, uint32_t(2)); }); }); (num(t238389) * num(({ const Value t238387 = e_95768; ({ const Value t238388[] = {Value(4.0), Value(9.0)}; invoke(t238387, NM(377), SITE(152323), t238388, uint32_t(2)); }); }))); }); (t238392 * num(({ const Value t238390 = e_95768; ({ const Value t238391[] = {Value(275.0), Value(95.0), Value(25.0)}; invoke(t238390, NM(395), SITE(152324), t238391, uint32_t(3)); }); }))); }); (t238393 * (truthy(get(e_95768, NM(3667), SITE(152325))) ? 0.0 : 0.55)); }));
}
// function 144099
Value w16723(const Call& c) { (void)c;     Value e_95813 = c[0]; 
return Value(({ double t238682 = ({ Value t238681 = ({ const Value t238677 = e_95813; ({ const Value t238678[] = {TX(8154), TX(182), TX(52), TX(3334), TX(57)}; invoke(t238677, NM(53), SITE(152488), t238678, uint32_t(5)); }); }); (num(t238681) * num(({ const Value t238679 = e_95813; ({ const Value t238680[] = {Value((-3.0)), Value(1.0)}; invoke(t238679, NM(377), SITE(152489), t238680, uint32_t(2)); }); }))); }); (t238682 * (truthy(get(e_95813, NM(3093), SITE(152490))) ? 0.5 : 1.4)); }));
}
// function 144150
Value w16787(const Call& c) { (void)c;     Value e_95877 = c[0]; 
return Value(({ double t239145 = ({ double t239144 = ({ Value t239141 = ({ Value t239138 = get(e_95877, NM(326), SITE(152742)); add(t239138, Value((0.5 * num(get(e_95877, NM(3665), SITE(152743)))))); }); (num(t239141) * num(({ const Value t239139 = e_95877; ({ const Value t239140[] = {Value(80.0), Value(270.0)}; invoke(t239139, NM(395), SITE(152744), t239140, uint32_t(2)); }); }))); }); (t239144 * num(({ const Value t239142 = e_95877; ({ const Value t239143[] = {TX(14018)}; invoke(t239142, NM(53), SITE(152745), t239143, uint32_t(1)); }); }))); }); (t239145 * (truthy(get(e_95877, NM(1328), SITE(152746))) ? 1.2 : 0.6)); }));
}
// constructor 144160
Value w16791(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_95882 = c[0]; Value t239148 = c[1]; if (t239148.undef()) t239148 = Value(object()); const Value t239149 = t239148; needObject(t239149); Value t239150 = get(t239149, NM(1270), SITE(152754)); if (t239150.undef()) t239150 = get(global(NM(14), SITE(152755)), NM(1270), SITE(152756)); Value random_95883 = t239150; Value t239151 = get(t239149, NM(1913), SITE(152757)); if (t239151.undef()) t239151 = null; Value log_95884 = t239151; 
(void)({ const Value t239152 = host4_95882; set(self, NM(112), t239152, SITE(152758)); t239152; });
(void)({ const Value t239153 = random_95883; set(self, NM(1269), t239153, SITE(152759)); t239153; });
(void)({ const Value t239154 = log_95884; set(self, NM(1913), t239154, SITE(152760)); t239154; });
(void)({ const Value t239155 = self; invoke(t239155, NM(178), SITE(152761), nullptr, uint32_t(0)); });
return self;
}
// call 144426
Value w16824(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_95998 = c[0]; Value t239653 = c[1]; if (t239653.undef()) t239653 = Value(false); Value forced_95999 = t239653; 
Value t_96000 = get(self, NM(122), SITE(153200)); Value m3_96001 = element(get(r_95998, NM(2206), SITE(153201)), 7.0); Value e_96002 = get(self, NM(216), SITE(153202));
if ((!truthy(forced_95999) && less(({ const Value t239654 = self; ({ const Value t239655[] = {get(r_95998, NM(167), SITE(153203))}; invoke(t239654, NM(1889), SITE(153204), t239655, uint32_t(1)); }); }), Value(0.0), 2))) {
{
(void)({ const double t239656 = 0.0; set(r_95998, NM(115), Value(t239656), SITE(153205)); t239656; });
(void)({ const Value t239657 = add(t_96000, Value(20.0)); set(r_95998, NM(494), t239657, SITE(153206)); t239657; });
return undefined;
}
}
if (((((!truthy(forced_95999) && less(t_96000, ({ const Value t239658 = get(self, NM(2103), SITE(153207)); !t239658.none() ? t239658 : Value(0.0); }), 0)) && !truthy(({ const Value t239659 = get(m3_96001, NM(3450), SITE(153208)); !truthy(t239659) ? t239659 : Value(less(get(r_95998, NM(115), SITE(153209)), Value(0.0), 1)); }))) && ({ Value t239660 = get(r_95998, NM(2894), SITE(153210)); !equal(t239660, get(self, NM(2103), SITE(153211))); })) && ({ ({ const Value t239661 = get(self, NM(2103), SITE(153212)); set(r_95998, NM(2894), t239661, SITE(153213)); t239661; }); (less(({ const Value t239662 = self; invoke(t239662, NM(1269), SITE(153214), nullptr, uint32_t(0)); }), Value(0.7), 0)); }))) {
{
(void)({ const Value t239665 = ({ Value t239664 = get(self, NM(2103), SITE(153215)); add(t239664, Value((7.0 * Jpow(num(({ const Value t239663 = self; invoke(t239663, NM(1269), SITE(153216), nullptr, uint32_t(0)); })), 2.0)))); }); set(r_95998, NM(494), t239665, SITE(153217)); t239665; });
return undefined;
}
}
Value L3_96003 = ({ const Value t239668 = ({ const Value t239666 = self; ({ const Value t239667[] = {get(r_95998, NM(167), SITE(153218))}; invoke(t239666, NM(2809), SITE(153219), t239667, uint32_t(1)); }); }); ({ const Value t239669[] = {Value(function(w16825, "", 1, {r_95998}, 2))}; invoke(t239668, NM(52), SITE(153220), t239669, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_96003, SITE(153221)))) {
{
(void)({ const Value t239670 = add(t_96000, Value(99.0)); set(r_95998, NM(494), t239670, SITE(153222)); t239670; });
return undefined;
}
}
Value on13_96004 = ({ const Value t239671 = get(self, NM(112), SITE(153223)); invoke(t239671, NM(3691), SITE(153224), nullptr, uint32_t(0)); }); Value spl_96005 = ({ const Value t239672 = self; ({ const Value t239673[] = {element(get(r_95998, NM(2206), SITE(153225)), 1.0), get(r_95998, NM(7), SITE(153226)), get(r_95998, NM(108), SITE(153227)), get(r_95998, NM(182), SITE(153228))}; invoke(t239672, NM(3692), SITE(153229), t239673, uint32_t(4)); }); });
if (truthy(({ const bool t239681 = !truthy(forced_95999); !t239681 ? Value(t239681) : ({ const Value t239680 = ({ const bool t239677 = ({ Value t239674 = lengthOf(on13_96004, SITE(153230)); less(t239674, Value(((less(get(e_96002, NM(3664), SITE(153231)), Value(0.5), 1) || less(get(e_96002, NM(3665), SITE(153232)), Value(0.5), 1)) ? 4.0 : 3.0)), 1); }); t239677 ? Value(t239677) : ({ const Value t239675 = on13_96004; ({ const Value t239676[] = {Value(function(w16826, "", 1, {r_95998, m3_96001}, 2))}; invoke(t239675, NM(55), SITE(153233), t239676, uint32_t(1)); }); }); }); truthy(t239680) ? t239680 : Value(less(lengthOf(({ const Value t239678 = on13_96004; ({ const Value t239679[] = {Value(function(w16827, "", 1, {spl_96005}, 2))}; invoke(t239678, NM(52), SITE(153234), t239679, uint32_t(1)); }); }), SITE(153235)), Value(1.0), 1)); }); }))) {
{
(void)({ const Value t239684 = ({ Value t239683 = add(t_96000, Value(0.6)); add(t239683, Value((3.0 * num(({ const Value t239682 = self; invoke(t239682, NM(1269), SITE(153236), nullptr, uint32_t(0)); }))))); }); set(r_95998, NM(494), t239684, SITE(153237)); t239684; });
return undefined;
}
}
if (!truthy(forced_95999)) {
{
while (({ Value t239685 = element(get(self, NM(208), SITE(153238)), 0.0); less(t239685, Value((num(t_96000) - 60.0)), 0); })) {
(void)({ const Value t239686 = get(self, NM(208), SITE(153239)); invoke(t239686, NM(242), SITE(153240), nullptr, uint32_t(0)); });
}
if (less(lengthOf(get(self, NM(208), SITE(153241)), SITE(153242)), Value(17.0), 1)) {
{
(void)({ const Value t239689 = ({ Value t239688 = add(t_96000, Value(4.0)); add(t239688, Value((12.0 * num(({ const Value t239687 = self; invoke(t239687, NM(1269), SITE(153243), nullptr, uint32_t(0)); }))))); }); set(r_95998, NM(494), t239689, SITE(153244)); t239689; });
return undefined;
}
}
(void)({ const Value t239690 = get(self, NM(208), SITE(153245)); ({ const Value t239691[] = {t_96000}; invoke(t239690, NM(2), SITE(153246), t239691, uint32_t(1)); }); });
}
}
if (!truthy(get(r_95998, NM(115), SITE(153247)))) {
(void)({ const double t239694 = Jround(num(({ const Value t239692 = self; ({ const Value t239693[] = {element(get(r_95998, NM(2206), SITE(153248)), 3.0)}; invoke(t239692, NM(1377), SITE(153249), t239693, uint32_t(1)); }); }))); set(r_95998, NM(115), Value(t239694), SITE(153250)); t239694; });
}
Value old3_96006 = Value(function(w16828, "old3", 1, {t_96000, self}, 2)); Value P14_96007 = ({ const Value t239697 = ({ const Value t239695 = L3_96003; ({ const Value t239696[] = {Value(function(w16829, "", 1, {old3_96006, self}, 2))}; invoke(t239695, NM(16), SITE(153251), t239696, uint32_t(1)); }); }); ({ const Value t239698[] = {Value(function(w16830, "", 2, {}, 2))}; invoke(t239697, NM(67), SITE(153252), t239698, uint32_t(1)); }); }); Value k_96008 = element(element(P14_96007, 0.0), 1.0); double least_96009 = (truthy(({ const Value t239702 = get(m3_96001, NM(1545), SITE(153257)); truthy(t239702) ? t239702 : get(r_95998, NM(909), SITE(153258)); })) ? (truthy(({ const Value t239701 = get(r_95998, NM(909), SITE(153255)); !truthy(t239701) ? t239701 : Value(less(lengthOf(L3_96003, SITE(153256)), Value(2.0), 1)); })) ? 24.0 : Jmax(8.0, num(add(Value(3.0), ({ const Value t239699 = get(self, NM(112), SITE(153253)); ({ const Value t239700[] = {k_96008}; invoke(t239699, NM(151), SITE(153254), t239700, uint32_t(1)); }); }))))) : 62.0);
if (less(({ const Value t239703[] = {k_96008}; call(old3_96006, undefined, t239703, uint32_t(1)); }), Value(least_96009), 0)) {
{
(void)({ const double t239704 = 0.0; set(r_95998, NM(115), Value(t239704), SITE(153259)); t239704; });
(void)({ const Value t239707 = ({ Value t239706 = add(t_96000, Value((truthy(get(m3_96001, NM(1545), SITE(153260))) ? 6.0 : 24.0))); add(t239706, Value((22.0 * num(({ const Value t239705 = self; invoke(t239705, NM(1269), SITE(153261), nullptr, uint32_t(0)); }))))); }); set(r_95998, NM(494), t239707, SITE(153262)); t239707; });
return undefined;
}
}
(void)({ const Value t239708 = get(self, NM(2877), SITE(153263)); ({ const Value t239709[] = {k_96008, t_96000}; invoke(t239708, NM(179), SITE(153264), t239709, uint32_t(2)); }); });
double rate_96010 = ({ Value t239711 = get(r_95998, NM(169), SITE(153265)); (num(t239711) * (1.0 + (0.006 * ((2.0 * num(({ const Value t239710 = self; invoke(t239710, NM(1269), SITE(153266), nullptr, uint32_t(0)); }))) - 1.0)))); }); double long5_96011 = (num(({ const Value t239712 = get(self, NM(112), SITE(153267)); ({ const Value t239713[] = {k_96008}; invoke(t239712, NM(151), SITE(153268), t239713, uint32_t(1)); }); })) / rate_96010);
(void)({ const Value t239717 = ({ const Value t239714 = get(self, NM(112), SITE(153269)); ({ const Value t239715[] = {made(SHAPE(2291), {k_96008, get(r_95998, NM(167), SITE(153270)), get(r_95998, NM(7), SITE(153271)), get(r_95998, NM(108), SITE(153272)), get(r_95998, NM(182), SITE(153273)), get(r_95998, NM(2649), SITE(153274)), Value((num(spl_96005) - (2.5 * num(({ const Value t239716 = self; invoke(t239716, NM(1269), SITE(153275), nullptr, uint32_t(0)); }))))), Value(rate_96010), r_95998, Value((truthy(get(m3_96001, NM(3450), SITE(153276))) ? 0.45 : 0.0))})}; invoke(t239714, NM(890), SITE(153277), t239715, uint32_t(1)); }); }); set(r_95998, NM(1357), t239717, SITE(153278)); t239717; });
(void)({ Value t239719; t239719 = ({ const Value t239720 = self; const Value t239721 = get(t239720, NM(1913), SITE(153279)); if (t239721.none()) goto L239718; ({ const Value t239722[] = {made(SHAPE(2292), {t_96000, k_96008, get(r_95998, NM(167), SITE(153280)), spl_96005, Value(({ Value t239723 = get(r_95998, NM(7), SITE(153281)); (num(t239723) - num(get(self, NM(1755), SITE(153282)))); })), get(r_95998, NM(108), SITE(153283)), Value(long5_96011), get(e_96002, NM(1830), SITE(153284))})}; call(t239721, t239720, t239722, uint32_t(1)); }); }); L239718: t239719; });
({ const Value t239724 = r_95998; const Value t239726 = get(t239724, NM(115), SITE(153285)); const double t239727 = (num(t239726) - 1.0); set(t239724, NM(115), Value(t239727), SITE(153286)); t239727; });
(void)({ const Value t239733 = ({ Value t239732 = add(t_96000, Value(long5_96011)); add(t239732, Value(({ Value t239731 = ({ const Value t239728 = self; ({ const Value t239729[] = {(less(get(r_95998, NM(115), SITE(153289)), Value(0.0), 1) ? element(get(r_95998, NM(2206), SITE(153287)), 4.0) : element(get(r_95998, NM(2206), SITE(153288)), 5.0))}; invoke(t239728, NM(1377), SITE(153290), t239729, uint32_t(1)); }); }); (num(t239731) * (less(get(r_95998, NM(115), SITE(153293)), Value(0.0), 1) ? 1.0 : ({ double t239730 = (less(get(e_96002, NM(326), SITE(153291)), Value(0.5), 1) ? 1.4 : 1.35); (t239730 * (1.0 + (1.2 * num(get(e_96002, NM(540), SITE(153292)))))); }))); }))); }); set(r_95998, NM(494), t239733, SITE(153294)); t239733; });
if (truthy(({ const Value t239735 = ({ const bool t239734 = less(get(r_95998, NM(115), SITE(153295)), Value(0.0), 2); !t239734 ? Value(t239734) : get(m3_96001, NM(940), SITE(153296)); }); !truthy(t239735) ? t239735 : Value((std::fabs(num(get(r_95998, NM(2649), SITE(153297)))) > 5.0)); }))) {
(void)({ const double t239737 = ({ Value t239736 = get(r_95998, NM(871), SITE(153298)); Jmin(num(t239736), num(add(t_96000, Value(long5_96011)))); }); set(r_95998, NM(871), Value(t239737), SITE(153299)); t239737; });
}
Value chat2_96012 = ({ const Value t239739 = get(self, NM(3672), SITE(153300)); const Value t239740 = get(r_95998, NM(167), SITE(153301)); Value t239738 = element(t239739, t239740); if (!truthy(t239738)) { t239738 = made(SHAPE(1205), {Value(0.0), Value((-99.0))}); put(t239739, t239740, t239738); } t239738; });
if (((num(t_96000) - num(get(chat2_96012, NM(122), SITE(153302)))) > 50.0)) {
(void)({ const double t239741 = 0.0; set(chat2_96012, NM(115), Value(t239741), SITE(153303)); t239741; });
}
({ const Value t239742 = chat2_96012; const Value t239744 = get(t239742, NM(115), SITE(153304)); const double t239745 = (num(t239744) + 1.0); set(t239742, NM(115), Value(t239745), SITE(153305)); t239745; });
(void)({ const Value t239746 = t_96000; set(chat2_96012, NM(122), t239746, SITE(153306)); t239746; });
if (truthy(({ const Value t239751 = get(m3_96001, NM(3689), SITE(153307)); !truthy(t239751) ? t239751 : Value(({ Value t239750 = ({ const Value t239747 = self; invoke(t239747, NM(1269), SITE(153308), nullptr, uint32_t(0)); }); less(t239750, Value(({ Value t239749 = get(m3_96001, NM(3689), SITE(153309)); (num(t239749) * std::exp(({ double t239748 = (-(num(get(chat2_96012, NM(115), SITE(153310))) - 1.0)); (t239748 / (truthy(get(m3_96001, NM(909), SITE(153311))) ? 4.0 : 7.0)); }))); })), 0); })); }))) {
{
Value o_96020 = ({ const Value t239752 = get(self, NM(790), SITE(153312)); ({ const Value t239753[] = {Value(function(w16831, "", 1, {r_95998, t_96000, Value(long5_96011)}, 2))}; invoke(t239752, NM(52), SITE(153313), t239753, uint32_t(1)); }); });
if (truthy(lengthOf(o_96020, SITE(153314)))) {
{
Value q2_96022 = element(o_96020, double(i32(({ Value t239755 = ({ const Value t239754 = self; invoke(t239754, NM(1269), SITE(153315), nullptr, uint32_t(0)); }); (num(t239755) * num(lengthOf(o_96020, SITE(153316)))); })) | i32(0.0)));
(void)({ const double t239757 = (1.0 + double(i32((2.0 * num(({ const Value t239756 = self; invoke(t239756, NM(1269), SITE(153317), nullptr, uint32_t(0)); })))) | i32(0.0))); set(q2_96022, NM(115), Value(t239757), SITE(153318)); t239757; });
(void)({ const Value t239763 = ({ Value t239762 = ({ Value t239760 = add(add(t_96000, Value((long5_96011 * (truthy(get(m3_96001, NM(909), SITE(153320))) ? (0.5 + (0.6 * num(({ const Value t239758 = self; invoke(t239758, NM(1269), SITE(153319), nullptr, uint32_t(0)); })))) : 1.0)))), Value(0.4)); add(t239760, Value((2.6 * num(({ const Value t239759 = self; invoke(t239759, NM(1269), SITE(153321), nullptr, uint32_t(0)); }))))); }); add(t239762, Value((std::fabs(({ Value t239761 = get(q2_96022, NM(7), SITE(153322)); (num(t239761) - num(get(r_95998, NM(7), SITE(153323)))); })) / 343.0))); }); set(q2_96022, NM(494), t239763, SITE(153324)); t239763; });
}
} else {
if (truthy(({ const Value t239768 = ({ const Value t239766 = get(m3_96001, NM(909), SITE(153325)); !truthy(t239766) ? t239766 : Value(less(lengthOf(({ const Value t239764 = get(self, NM(790), SITE(153326)); ({ const Value t239765[] = {Value(function(w16832, "", 1, {r_95998}, 2))}; invoke(t239764, NM(52), SITE(153327), t239765, uint32_t(1)); }); }), SITE(153328)), Value(2.0), 0)); }); !truthy(t239768) ? t239768 : Value(less(({ const Value t239767 = self; invoke(t239767, NM(1269), SITE(153329), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
(void)({ const Value t239769 = self; ({ const Value t239770[] = {get(r_95998, NM(167), SITE(153330)), Value(((long5_96011 + 1.0) + (3.0 * num(({ const Value t239771 = self; invoke(t239771, NM(1269), SITE(153331), nullptr, uint32_t(0)); })))))}; invoke(t239769, NM(17), SITE(153332), t239770, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// thunder 144537
Value w16841(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t239891 = c[0]; if (t239891.undef()) t239891 = Value(0.0); Value wait_96063 = t239891; 
(void)({ const Value t239892 = get(self, NM(1947), SITE(153441)); ({ const Value t239893[] = {made(SHAPE(2295), {add(get(self, NM(122), SITE(153442)), wait_96063), Value(function(w16842, "do", 0, {self}, 2))})}; invoke(t239892, NM(2), SITE(153443), t239893, uint32_t(1)); }); });
return undefined;
}
// do 144538
Value w16842(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(self, NM(216), SITE(153444)))) {
return undefined;
}
(void)({ const Value t239894 = self; ({ const Value t239895[] = {Value(9.0), Value(26.0), Value(1.0)}; invoke(t239894, NM(954), SITE(153445), t239895, uint32_t(3)); }); });
(void)({ const Value t239896 = self; ({ const Value t239897[] = {Value(1.5), Value(0.4)}; invoke(t239896, NM(1605), SITE(153446), t239897, uint32_t(2)); }); });
return undefined;
}
// warm 144883
Value w16879(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value L3_96217 = c[0]; 
return ({ const Value t240415 = self; ({ const Value t240416[] = {L3_96217}; invoke(t240415, NM(508), SITE(153956), t240416, uint32_t(1)); }); });
}
// filter 145827
Value f16976(Value type_96647, double f3_96648, Value c2_96616) { 
Value q2_96649 = ({ const Value t241945 = c2_96616; invoke(t241945, NM(3645), SITE(155399), nullptr, uint32_t(0)); });
(void)({ const Value t241946 = type_96647; set(q2_96649, NM(89), t241946, SITE(155400)); t241946; });
(void)({ const double t241947 = f3_96648; set(get(q2_96649, NM(3646), SITE(155401)), NM(495), Value(t241947), SITE(155402)); t241947; });
(void)({ const double t241948 = (-6.0); set(get(q2_96649, NM(1154), SITE(155403)), NM(495), Value(t241948), SITE(155404)); t241948; });
return q2_96649;
}
// function 146032
Value w16999(const Call& c) { (void)c;   const double t_96720 = num(c.fn->held_()[0]);  Value q3_96722 = c[0]; 
return Value(less(get(q3_96722, NM(53), SITE(155657)), Value(t_96720), 2));
}
// step 146036
Value w17000(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_96723 = c[0]; 
if (!equal(on13_96723, Value(!!truthy(get(self, NM(101), SITE(155658)))))) {
{
(void)({ const Value t242199 = on13_96723; set(self, NM(101), t242199, SITE(155659)); t242199; });
(void)({ const Value t242200 = self; ({ const Value t242201[] = {Value((truthy(on13_96723) ? 0.5 : 0.12))}; invoke(t242200, NM(363), SITE(155660), t242201, uint32_t(1)); }); });
(void)({ const Value t242203 = ({ const Value t242202 = self; invoke(t242202, NM(1999), SITE(155661), nullptr, uint32_t(0)); }); set(self, NM(12), t242203, SITE(155662)); t242203; });
}
}
Value ok2_96724 = ({ const Value t242205 = ({ const Value t242204 = get(get(self, NM(182), SITE(155663)), NM(1992), SITE(155664)); !truthy(t242204) ? t242204 : Value(equal(get(get(get(self, NM(182), SITE(155665)), NM(1992), SITE(155666)), NM(520), SITE(155667)), TX(13999))); }); !truthy(t242205) ? t242205 : Value(less(get(self, NM(422), SITE(155668)), Value(0.0), 1)); });
if (truthy(({ const Value t242209 = get(self, NM(939), SITE(155669)); !truthy(t242209) ? t242209 : Value(((!truthy(ok2_96724) || ({ Value t242206 = get(get(self, NM(939), SITE(155670)), NM(1992), SITE(155671)); !equal(t242206, get(get(self, NM(182), SITE(155672)), NM(1992), SITE(155673))); })) || (!truthy(on13_96723) && (({ Value t242208 = ({ const Value t242207 = self; invoke(t242207, NM(1999), SITE(155674), nullptr, uint32_t(0)); }); (num(t242208) - num(get(self, NM(12), SITE(155675)))); }) > 6.0)))); }))) {
return ({ const Value t242210 = self; invoke(t242210, NM(944), SITE(155676), nullptr, uint32_t(0)); });
}
if (((!truthy(on13_96723) || !truthy(ok2_96724)) || ({ Value t242212 = ({ const Value t242211 = self; invoke(t242211, NM(1999), SITE(155677), nullptr, uint32_t(0)); }); less(t242212, get(self, NM(1559), SITE(155678)), 0); }))) {
{
if (truthy(on13_96723)) {
return undefined;
}
(void)({ const double t242216 = ({ Value t242215 = ({ const Value t242213 = get(self, NM(12), SITE(155679)); !t242213.none() ? t242213 : Value(0.0); }); Jmin(num(t242215), num(({ const Value t242214 = self; invoke(t242214, NM(1999), SITE(155680), nullptr, uint32_t(0)); }))); }); set(self, NM(12), Value(t242216), SITE(155681)); t242216; });
return undefined;
}
}
(void)({ const Value t242218 = ({ const Value t242217 = self; invoke(t242217, NM(1999), SITE(155682), nullptr, uint32_t(0)); }); set(self, NM(12), t242218, SITE(155683)); t242218; });
if (!truthy(get(self, NM(74), SITE(155684)))) {
{
(void)({ const Value t242219 = self; invoke(t242219, NM(570), SITE(155685), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_96725 = ({ const Value t242220 = self; invoke(t242220, NM(490), SITE(155686), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(939), SITE(155693))) ? ({ Value t242221 = get(a2_96725, NM(53), SITE(155687)); less(t242221, Value((num(get(get(a2_96725, NM(554), SITE(155688)), NM(77), SITE(155689))) - 3.0)), 0); }) : ({ Value t242222 = get(a2_96725, NM(554), SITE(155690)); !equal(t242222, get(get(self, NM(939), SITE(155691)), NM(554), SITE(155692))); }))) {
(void)({ const Value t242223 = self; ({ const Value t242224[] = {get(a2_96725, NM(554), SITE(155694))}; invoke(t242223, NM(890), SITE(155695), t242224, uint32_t(1)); }); });
}
return undefined;
}
// function 146205
Value w17016(const Call& c) { (void)c;      
return Value(object());
}
// function 146363
Value w17056(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t242736 = listOf(c[0]); Value q2_96901 = element(t242736, 0.0); Value n3_96902 = element(t242736, 1.0); 
return listed({q2_96901, (truthy(element(q2_96901, 4.0)) ? ({ const Value t242737 = self; invoke(t242737, NM(1269), SITE(156104), nullptr, uint32_t(0)); }) : add(n3_96902, Value((num(({ const Value t242738 = self; invoke(t242738, NM(1269), SITE(156105), nullptr, uint32_t(0)); })) * 0.15))))});
}
// function 147238
Value w17168(const Call& c) { (void)c;     Value q2_97341 = c[0]; 
return Value(less(element(q2_97341, 0.0), Value(300.0), 1));
}
// tell 147951
Value w17224(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_97615 = c[0]; Value t245004 = c[1]; if (t245004.undef()) t245004 = Value(true); Value strip5_97616 = t245004; 
if ((Jmod(num(get(self, NM(115), SITE(157978))), 60.0) == 1.0)) {
{
(void)f1745();
(void)({ const Value t245005 = Value(object()); set(self, NM(2039), t245005, SITE(157979)); t245005; });
}
}
Value h4_97617 = get(self, NM(120), SITE(157980)); Value own8_97618 = ({ const Value t245007 = ({ const Value t245006 = strip5_97616; !truthy(t245006) ? t245006 : Value(!truthy(get(self, NM(1161), SITE(157981)))); }); !truthy(t245007) ? t245007 : Value(!truthy(get(self, NM(2128), SITE(157982)))); });
if (truthy(strip5_97616)) {
(void)({ const Value t245008 = self; ({ const Value t245009[] = {send2_97615}; invoke(t245008, NM(1193), SITE(157983), t245009, uint32_t(1)); }); });
}
(void)({ const Value t245010 = get(get(self, NM(3520), SITE(157984)), NM(2242), SITE(157985)); ({ const Value t245011[] = {send2_97615, made(SHAPE(837), {({ Obj* t245012 = object(5); copyInto(t245012, h4_97617); t245012->put(NM(84), Value(0.0)); t245012->put(NM(1857), (truthy(strip5_97616) ? get(h4_97617, NM(1857), SITE(157986)) : Value(0.0))); t245012->put(NM(541), (truthy(own8_97618) ? get(h4_97617, NM(273), SITE(157987)) : Value(0.0))); t245012->put(NM(490), (truthy(own8_97618) ? get(h4_97617, NM(104), SITE(157988)) : Value(20.0))); Value{t245012}; })})}; invoke(t245010, NM(2112), SITE(157989), t245011, uint32_t(2)); }); });
return undefined;
}
// onto 148060
Value w17236(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_97695 = c[0]; 
const Value t245222 = get(self, NM(988), SITE(158210)); needObject(t245222); Value L3_97696 = get(t245222, NM(171), SITE(158211)); Value site_97697 = get(t245222, NM(1746), SITE(158212)); double g_97698 = (0.3 * num(({ const Value t245223 = get(L3_97696, NM(619), SITE(158213)); truthy(t245223) ? t245223 : Value(0.0); }))); double e_97699 = ({ double t245231 = ({ double t245228 = (truthy(({ Value t245225; t245225 = ({ const Value t245226 = site_97697; if (t245226.none()) goto L245224; get(t245226, NM(249), SITE(158214)); }); L245224: t245225; })) ? 0.3 : 1.05); (t245228 * num(({ const Value t245227[] = {get(L3_97696, NM(203), SITE(158215)), Value(0.15), Value(0.7)}; call(G.ease_225, undefined, t245227, uint32_t(3)); }))); }); (t245231 * (1.4 - (num(({ Value t245230 = ({ Value t245229 = element(q2_97695, 0.0); add(t245229, element(q2_97695, 1.0)); }); add(t245230, element(q2_97695, 2.0)); })) / 765.0))); }); Value day17_97700 = ({ const Value t245234 = ({ const Value t245232 = L3_97696; ({ const Value t245233[] = {q2_97695}; invoke(t245232, NM(267), SITE(158216), t245233, uint32_t(1)); }); }); ({ const Value t245235[] = {Value(function(w17237, "", 2, {Value(g_97698), L3_97696, q2_97695}, 2))}; invoke(t245234, NM(16), SITE(158217), t245235, uint32_t(1)); }); });
return ({ const Value t245236 = day17_97700; ({ const Value t245237[] = {Value(function(w17238, "", 2, {q2_97695, Value(e_97699)}, 2))}; invoke(t245236, NM(16), SITE(158218), t245237, uint32_t(1)); }); });
}
// step 148943
Value w17342(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t246565 = c[0]; needObject(t246565); Value v_98333 = get(t246565, NM(167), SITE(159383)); Value dt_98334 = get(t246565, NM(2413), SITE(159384)); Value dock_98335 = get(t246565, NM(883), SITE(159385)); Value t246566 = get(t246565, NM(1866), SITE(159386)); if (t246566.undef()) t246566 = Value(0.0); Value gas_98336 = t246566; Value t246567 = get(t246565, NM(82), SITE(159387)); if (t246567.undef()) t246567 = Value(0.0); Value box10_98337 = t246567; Value t246568 = get(t246565, NM(35), SITE(159388)); if (t246568.undef()) t246568 = Value(1.0); Value gear_98338 = t246568; Value t246569 = get(t246565, NM(0), SITE(159389)); if (t246569.undef()) t246569 = Value(2000.0); Value rpm_98339 = t246569; Value t246570 = get(t246565, NM(1864), SITE(159390)); if (t246570.undef()) t246570 = Value(800.0); Value idle5_98340 = t246570; Value t246571 = get(t246565, NM(1845), SITE(159391)); if (t246571.undef()) t246571 = Value(6000.0); Value redline_98341 = t246571; Value t246572 = get(t246565, NM(2387), SITE(159392)); if (t246572.undef()) t246572 = Value(0.0); Value shifting_98342 = t246572; Value t246573 = get(t246565, NM(1691), SITE(159393)); if (t246573.undef()) t246573 = Value(false); Value stall3_98343 = t246573; Value t246574 = get(t246565, NM(2381), SITE(159394)); if (t246574.undef()) t246574 = Value(0.0); Value cruise_98344 = t246574; Value t246575 = get(t246565, NM(188), SITE(159395)); if (t246575.undef()) t246575 = Value(0.0); Value foot8_98345 = t246575; Value t246576 = get(t246565, NM(94), SITE(159396)); if (t246576.undef()) t246576 = Value(false); Value own8_98346 = t246576; Value t246577 = get(t246565, NM(926), SITE(159397)); if (t246577.undef()) t246577 = null; Value lead_98347 = t246577; 
Value i_98348 = ({ Value t246579; t246579 = ({ const Value t246580 = get(dock_98335, NM(441), SITE(159398)); if (t246580.none()) goto L246578; get(t246580, NM(522), SITE(159399)); }); L246578: t246579; }); Value going2_98349 = ({ const Value t246581 = get(dock_98335, NM(363), SITE(159400)); truthy(t246581) ? t246581 : get(dock_98335, NM(431), SITE(159401)); });
if ((!truthy(going2_98349) || !truthy(i_98348))) {
{
Value v0_98359 = (truthy(({ const Value t246582 = get(self, NM(101), SITE(159403)); !truthy(t246582) ? t246582 : Value(!truthy(get(self, NM(3791), SITE(159404)))); })) ? get(self, NM(1642), SITE(159402)) : Value(0.0));
if (truthy(({ const Value t246584 = ({ const Value t246583 = get(self, NM(101), SITE(159405)); truthy(t246583) ? t246583 : get(self, NM(1735), SITE(159406)); }); truthy(t246584) ? t246584 : get(self, NM(3790), SITE(159407)); }))) {
(void)({ const Value t246585 = self; invoke(t246585, NM(178), SITE(159408), nullptr, uint32_t(0)); });
}
return (((less(v0_98359, Value(0.0), 1) && less(gas_98336, Value(0.05), 0)) && less(foot8_98345, Value(0.05), 0)) ? made(SHAPE(2401), {Value(0.0), Value(0.0), Value(false), listed({TX(4737)}), v0_98359}) : null);
}
}
if (!equal(get(self, NM(3790), SITE(159409)), i_98348)) {
{
(void)({ const Value t246586 = self; invoke(t246586, NM(178), SITE(159410), nullptr, uint32_t(0)); });
(void)({ const Value t246587 = i_98348; set(self, NM(3790), t246587, SITE(159411)); t246587; });
}
}
Value act5_98350 = Value(array());
if (less(dt_98334, Value(0.0), 1)) {
{
(void)({ const Value t246588 = self; const Value t246590 = get(t246588, NM(122), SITE(159412)); const Value t246591 = add(t246590, dt_98334); set(t246588, NM(122), t246591, SITE(159413)); t246591; });
(void)({ const Value t246592 = self; const Value t246594 = get(t246592, NM(856), SITE(159414)); const Value t246595 = add(t246594, dt_98334); set(t246592, NM(856), t246595, SITE(159415)); t246595; });
if (looseEqual(get(self, NM(1200), SITE(159416)), null)) {
{
(void)({ const Value t246596 = v_98333; set(self, NM(1200), t246596, SITE(159417)); t246596; });
(void)({ const double t246597 = 0.0; set(self, NM(856), Value(t246597), SITE(159418)); t246597; });
}
} else {
if (less(get(self, NM(856), SITE(159419)), Value(0.25), 1)) {
{
(void)({ const Value t246598 = self; const Value t246600 = get(t246598, NM(2437), SITE(159420)); const Value t246601 = add(t246600, Value((({ Value t246604 = ({ const Value t246602[] = {Value(({ double t246603 = (num(get(self, NM(1200), SITE(159421))) - num(v_98333)); (t246603 / num(get(self, NM(856), SITE(159422)))); })), Value((-12.0)), Value(12.0)}; call(G.clamp24_4511, undefined, t246602, uint32_t(3)); }); (num(t246604) - num(get(self, NM(2437), SITE(159423)))); }) * 0.6))); set(t246598, NM(2437), t246601, SITE(159424)); t246601; });
(void)({ const Value t246605 = v_98333; set(self, NM(1200), t246605, SITE(159425)); t246605; });
(void)({ const double t246606 = 0.0; set(self, NM(856), Value(t246606), SITE(159426)); t246606; });
if (truthy(shifting_98342)) {
{
}
} else {
if (less(v_98333, Value(5.0), 0)) {
{
if (truthy(({ const Value t246610 = ({ const bool t246607 = (less(v_98333, Value(0.4), 1) && less(get(self, NM(96), SITE(159427)), Value(0.003), 1)); !t246607 ? Value(t246607) : get(self, NM(2273), SITE(159428)); }); !truthy(t246610) ? t246610 : Value(({ Value t246609 = get(self, NM(2437), SITE(159429)); less(t246609, Value((num(({ const Value t246608 = get(self, NM(2314), SITE(159430)); truthy(t246608) ? t246608 : Value(0.0); })) - 1.0)), 0); })); }))) {
(void)({ const double t246612 = Jmin(0.6, ({ Value t246611 = get(self, NM(135), SITE(159431)); (num(t246611) * (less(get(self, NM(96), SITE(159432)), Value(0.25), 1) ? 1.12 : 1.25)); })); set(self, NM(135), Value(t246612), SITE(159433)); t246612; });
}
}
} else {
if ((less(get(self, NM(96), SITE(159434)), Value(0.008), 0) && less(get(self, NM(236), SITE(159435)), Value(0.02), 0))) {
{
(void)({ const Value t246613 = self; const Value t246615 = get(t246613, NM(3789), SITE(159436)); const Value t246616 = add(t246615, Value((({ Value t246618 = ({ const Value t246617[] = {get(self, NM(2437), SITE(159437)), Value(0.0), Value(9.0)}; call(G.clamp24_4511, undefined, t246617, uint32_t(3)); }); (num(t246618) - num(get(self, NM(3789), SITE(159438)))); }) * 0.5))); set(t246613, NM(3789), t246616, SITE(159439)); t246616; });
(void)({ const Value t246619 = v_98333; set(self, NM(3792), t246619, SITE(159440)); t246619; });
}
} else {
if ((less(get(self, NM(96), SITE(159441)), Value(0.015), 1) && ({ Value t246622 = get(self, NM(2437), SITE(159442)); less(t246622, add(({ const Value t246620 = self; ({ const Value t246621[] = {v_98333}; invoke(t246620, NM(490), SITE(159443), t246621, uint32_t(1)); }); }), Value(0.3)), 1); }))) {
(void)({ const Value t246623 = self; const Value t246625 = get(t246623, NM(135), SITE(159444)); const Value t246626 = add(t246625, Value((({ Value t246632 = ({ const Value t246627[] = {Value(({ Value t246631 = get(self, NM(96), SITE(159445)); (num(t246631) / ({ Value t246630 = get(self, NM(2437), SITE(159446)); (num(t246630) - num(({ const Value t246628 = self; ({ const Value t246629[] = {v_98333}; invoke(t246628, NM(490), SITE(159447), t246629, uint32_t(1)); }); }))); })); })), Value(0.012), Value(0.16)}; call(G.clamp24_4511, undefined, t246627, uint32_t(3)); }); (num(t246632) - num(get(self, NM(135), SITE(159448)))); }) * 0.25))); set(t246623, NM(135), t246626, SITE(159449)); t246626; });
} else {
if (less(get(self, NM(96), SITE(159450)), Value(0.03), 1)) {
(void)({ const double t246637 = ({ double t246636 = (truthy(({ const Value t246635 = get(self, NM(2273), SITE(159452)); !truthy(t246635) ? t246635 : Value(({ Value t246634 = get(self, NM(2437), SITE(159453)); less(t246634, Value((num(({ const Value t246633 = get(self, NM(2314), SITE(159454)); truthy(t246633) ? t246633 : Value(0.0); })) - 0.5)), 0); })); })) ? 0.5 : Jmax(0.16, num(get(self, NM(135), SITE(159451))))); Jmin(t246636, (num(get(self, NM(135), SITE(159455))) * 1.15)); }); set(self, NM(135), Value(t246637), SITE(159456)); t246637; });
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
if (truthy(get(self, NM(1735), SITE(159457)))) {
return null;
}
Value left_98351 = get(get(dock_98335, NM(441), SITE(159458)), NM(12), SITE(159459)); double gate3_98352 = ((num(left_98351) - num(get(G.STOP_674, NM(100), SITE(159460)))) + 6.0); Value inside12_98353 = ({ const Value t246638 = get(dock_98335, NM(431), SITE(159461)); truthy(t246638) ? t246638 : Value((gate3_98352 < 0.0)); });
if (less(v_98333, Value((-0.3)), 0)) {
return null;
}
double a2_98354 = ({ double t246639 = (num(v_98333) * num(v_98333)); (t246639 / (2.0 * Jmax(0.25, (num(left_98351) - 0.2)))); }); double a3_98355 = (truthy(({ const Value t246642 = lead_98347; !truthy(t246642) ? t246642 : Value(less(get(lead_98347, NM(167), SITE(159465)), v_98333, 0)); })) ? Jmin(3.5, ({ double t246641 = ({ double t246640 = Jpow((num(v_98333) - num(get(lead_98347, NM(167), SITE(159462)))), 2.0); (t246640 / (2.0 * Jmax(0.5, (num(get(lead_98347, NM(217), SITE(159463))) - 3.0)))); }); (t246641 + (less(get(lead_98347, NM(217), SITE(159464)), Value(3.0), 0) ? 1.0 : 0.0)); })) : 0.0); double need3_98356 = Jmax(a2_98354, a3_98355); bool push_98357 = less(gas_98336, Value(0.05), 1);
if (truthy(({ const Value t246643 = inside12_98353; !truthy(t246643) ? t246643 : Value(!truthy(get(self, NM(3791), SITE(159466)))); }))) {
{
(void)({ const bool t246644 = true; set(self, NM(3791), Value(t246644), SITE(159467)); t246644; });
(void)({ const bool t246645 = less(gas_98336, Value(0.05), 1); set(self, NM(1444), Value(t246645), SITE(159468)); t246645; });
(void)({ const bool t246646 = less(foot8_98345, Value(0.05), 1); set(self, NM(2850), Value(t246646), SITE(159469)); t246646; });
}
}
if (less(foot8_98345, Value(0.05), 0)) {
(void)({ const bool t246647 = false; set(self, NM(2850), Value(t246647), SITE(159470)); t246647; });
}
if (less(gas_98336, Value(0.05), 0)) {
(void)({ const bool t246648 = false; set(self, NM(1444), Value(t246648), SITE(159471)); t246648; });
} else {
if (truthy(({ const Value t246650 = ({ const Value t246649 = inside12_98353; !truthy(t246649) ? t246649 : Value(!truthy(get(self, NM(1444), SITE(159472)))); }); !truthy(t246650) ? t246650 : Value(less(gas_98336, Value(0.25), 1)); }))) {
(void)({ const bool t246651 = true; set(self, NM(1735), Value(t246651), SITE(159473)); t246651; });
}
}
if (truthy(get(self, NM(1735), SITE(159474)))) {
{
(void)({ const bool t246652 = false; set(self, NM(101), Value(t246652), SITE(159475)); t246652; });
(void)({ const double t246653 = 0.0; set(self, NM(96), Value(t246653), SITE(159476)); t246653; });
return null;
}
}
if (!truthy(get(self, NM(101), SITE(159477)))) {
{
if ((truthy(inside12_98353) ? ((a2_98354 > (push_98357 ? G.MOST15_4510 : 9.5)) && (a3_98355 < G.EASY_4508)) : (push_98357 && (a3_98355 < G.EASY_4508)))) {
return null;
}
if (((need3_98356 < (truthy(({ const Value t246654 = inside12_98353; truthy(t246654) ? t246654 : Value((a3_98355 >= G.EASY_4508)); })) ? G.EASY_4508 : G.FIRM_4509)) || less(v_98333, Value(0.5), 0))) {
{
if ((((((!truthy(get(self, NM(1379), SITE(159478))) && less(gas_98336, Value(0.05), 0)) && less(foot8_98345, Value(0.05), 0)) && !less(cruise_98344, Value(0.0), 1)) && less(v_98333, Value(6.0), 1)) && less(gear_98338, Value(0.0), 1))) {
{
(void)({ const bool t246655 = true; set(self, NM(1379), Value(t246655), SITE(159479)); t246655; });
return made(SHAPE(2402), {Value(0.0), Value(0.0), Value(false), listed({TX(2868)})});
}
}
return null;
}
}
(void)({ const bool t246656 = true; set(self, NM(101), Value(t246656), SITE(159480)); t246656; });
(void)({ const Value t246657 = cruise_98344; set(self, NM(1642), t246657, SITE(159481)); t246657; });
(void)({ const double t246658 = 0.0; set(self, NM(96), Value(t246658), SITE(159482)); t246658; });
(void)({ const Value t246659 = gas_98336; set(self, NM(236), t246659, SITE(159483)); t246659; });
(void)({ const Value t246660 = act5_98350; ({ const Value t246661[] = {TX(4894)}; invoke(t246660, NM(2), SITE(159484), t246661, uint32_t(1)); }); });
}
}
if ((!truthy(inside12_98353) && (push_98357 ? (a3_98355 < 1.0) : (need3_98356 < 1.0)))) {
{
(void)({ const bool t246663 = ({ const bool t246662 = false; set(self, NM(1379), Value(t246662), SITE(159485)); t246662; }); set(self, NM(101), Value(t246663), SITE(159486)); t246663; });
(void)({ const double t246664 = 0.0; set(self, NM(96), Value(t246664), SITE(159487)); t246664; });
return null;
}
}
if (truthy(({ const Value t246667 = ({ const Value t246666 = ({ const Value t246665 = own8_98346; !truthy(t246665) ? t246665 : inside12_98353; }); !truthy(t246666) ? t246666 : Value(!truthy(get(self, NM(2850), SITE(159488)))); }); !truthy(t246667) ? t246667 : Value(less(foot8_98345, Value(0.15), 1)); }))) {
(void)({ const bool t246668 = true; set(self, NM(1735), Value(t246668), SITE(159489)); t246668; });
}
if (truthy(get(self, NM(1735), SITE(159490)))) {
{
(void)({ const bool t246669 = false; set(self, NM(101), Value(t246669), SITE(159491)); t246669; });
(void)({ const double t246670 = 0.0; set(self, NM(96), Value(t246670), SITE(159492)); t246670; });
return null;
}
}
Value wait_98358 = ({ const Value t246674 = ({ const Value t246672 = lead_98347; !truthy(t246672) ? t246672 : Value(({ Value t246671 = get(lead_98347, NM(217), SITE(159493)); less(t246671, Value((4.0 + (num(v_98333) * 0.9))), 0); })); }); !truthy(t246674) ? t246674 : Value(({ Value t246673 = get(lead_98347, NM(167), SITE(159494)); less(t246673, add(v_98333, Value(1.0)), 0); })); });
if (truthy(({ const bool t246675 = less(v_98333, Value(0.12), 0); !t246675 ? Value(t246675) : lead_98347; }))) {
{
(void)({ const double t246676 = (less(get(lead_98347, NM(217), SITE(159495)), Value(3.5), 0) ? 0.3 : 0.0); set(self, NM(96), Value(t246676), SITE(159496)); t246676; });
(void)({ const double t246678 = (less(get(lead_98347, NM(217), SITE(159498)), Value(3.5), 0) ? 0.0 : Jmin(0.35, num(({ Value t246677 = get(self, NM(236), SITE(159497)); add(t246677, Value((num(dt_98334) * 0.35))); })))); set(self, NM(236), Value(t246678), SITE(159499)); t246678; });
}
} else {
if (less(v_98333, Value(0.12), 0)) {
{
(void)({ const double t246679 = 0.4; set(self, NM(96), Value(t246679), SITE(159500)); t246679; });
if (!truthy(get(self, NM(2824), SITE(159501)))) {
{
(void)({ const bool t246680 = true; set(self, NM(2824), Value(t246680), SITE(159502)); t246680; });
(void)({ const Value t246681 = act5_98350; ({ const Value t246682[] = {(truthy(({ const bool t246684 = equal(box10_98337, Value(2.0)); t246684 ? Value(t246684) : ({ const Value t246683 = box10_98337; !truthy(t246683) ? t246683 : stall3_98343; }); })) ? TX(14216) : TX(2)), TX(8377)}; invoke(t246681, NM(2), SITE(159503), t246682, uint32_t(2)); }); });
}
}
}
} else {
{
double want_98360 = ({ const double t246685 = (less(left_98351, Value(0.4), 0) ? 2.3 : (less(v_98333, Value(2.6), 0) ? Jmin(3.2, need3_98356) : (less(v_98333, Value(6.0), 0) ? Jmin(5.6, need3_98356) : need3_98356))); set(self, NM(2314), Value(t246685), SITE(159504)); t246685; });
Value b_98361 = ((want_98360 < 0.6) ? Value(0.0) : ({ const Value t246686[] = {Value(({ double t246689 = (want_98360 - (0.8 * num(({ const Value t246687 = self; ({ const Value t246688[] = {v_98333}; invoke(t246687, NM(490), SITE(159505), t246688, uint32_t(1)); }); })))); (t246689 * num(get(self, NM(135), SITE(159506)))); }))}; call(G.clamp24_4511, undefined, t246686, uint32_t(1)); })); double slow5_98362 = (num(dt_98334) * ((want_98360 > 5.0) ? 4.0 : 1.3));
(void)({ const Value t246690 = self; const Value t246692 = get(t246690, NM(96), SITE(159507)); const Value t246693 = add(t246692, ({ const Value t246694[] = {Value((num(b_98361) - num(get(self, NM(96), SITE(159508))))), Value((-Jmax(slow5_98362, ((less(v_98333, Value(4.0), 0) && less(get(self, NM(2437), SITE(159509)), Value((want_98360 + 0.8)), 1)) ? (num(dt_98334) * 4.0) : 0.0)))), Value(slow5_98362)}; call(G.clamp24_4511, undefined, t246694, uint32_t(3)); })); set(t246690, NM(96), t246693, SITE(159510)); t246693; });
(void)({ const Value t246696 = ((std::fabs((num(b_98361) - num(get(self, NM(96), SITE(159512))))) < 0.04) ? add(({ const Value t246695 = get(self, NM(179), SITE(159511)); truthy(t246695) ? t246695 : Value(0.0); }), dt_98334) : Value(0.0)); set(self, NM(179), t246696, SITE(159513)); t246696; });
(void)({ const bool t246697 = less(get(self, NM(179), SITE(159514)), Value(0.3), 1); set(self, NM(2273), Value(t246697), SITE(159515)); t246697; });
double more7_98363 = ((num(get(self, NM(2437), SITE(159516))) - want_98360) - 0.2);
if (truthy(wait_98358)) {
(void)({ const double t246699 = Jmax(0.0, ({ Value t246698 = get(self, NM(236), SITE(159517)); (num(t246698) - (num(dt_98334) * 2.5)); })); set(self, NM(236), Value(t246699), SITE(159518)); t246699; });
} else {
if (truthy(({ const Value t246701 = ({ const Value t246700 = inside12_98353; !truthy(t246700) ? t246700 : Value(less(left_98351, Value(30.0), 1)); }); !truthy(t246701) ? t246701 : Value(less(v_98333, Value(Jmin(8.5, std::sqrt((1.6 * (num(left_98351) - 14.0))))), 0)); }))) {
(void)({ const Value t246704 = ({ const Value t246702[] = {({ Value t246703 = get(self, NM(236), SITE(159519)); add(t246703, Value((num(dt_98334) * (less(get(self, NM(2437), SITE(159520)), Value((-1.0)), 0) ? (-0.4) : 0.35)))); }), Value(0.0), Value(0.5)}; call(G.clamp24_4511, undefined, t246702, uint32_t(3)); }); set(self, NM(236), t246704, SITE(159521)); t246704; });
} else {
if ((less(v_98333, Value(2.2), 0) && less(left_98351, Value(2.5), 1))) {
(void)({ const Value t246707 = ({ const Value t246705[] = {({ Value t246706 = get(self, NM(236), SITE(159522)); add(t246706, Value((num(dt_98334) * 0.35))); }), Value(0.0), Value(0.35)}; call(G.clamp24_4511, undefined, t246705, uint32_t(3)); }); set(self, NM(236), t246707, SITE(159523)); t246707; });
} else {
if ((less(left_98351, Value(4.0), 0) || less(get(self, NM(96), SITE(159524)), Value(0.03), 1))) {
(void)({ const double t246709 = Jmax(0.0, ({ Value t246708 = get(self, NM(236), SITE(159525)); (num(t246708) - (num(dt_98334) * 2.5)); })); set(self, NM(236), Value(t246709), SITE(159526)); t246709; });
} else {
if (!truthy(shifting_98342)) {
(void)({ const Value t246713 = ({ const Value t246710[] = {({ Value t246712 = get(self, NM(236), SITE(159527)); add(t246712, Value((num(dt_98334) * num(({ const Value t246711[] = {Value((more7_98363 * 0.3)), Value((-0.9)), Value(0.5)}; call(G.clamp24_4511, undefined, t246711, uint32_t(3)); }))))); }), Value(0.0), Value(0.9)}; call(G.clamp24_4511, undefined, t246710, uint32_t(3)); }); set(self, NM(236), t246713, SITE(159528)); t246713; });
}
}
}
}
}
if (truthy(({ const Value t246718 = ({ const Value t246716 = ({ const Value t246715 = ({ const Value t246714 = box10_98337; !truthy(t246714) ? t246714 : Value(less(gear_98338, Value(1.0), 1)); }); !truthy(t246715) ? t246715 : Value(!truthy(shifting_98342)); }); !truthy(t246716) ? t246716 : Value(less(get(self, NM(122), SITE(159529)), Value(0.45), 1)); }); !truthy(t246718) ? t246718 : Value(less(rpm_98339, Value(({ double t246717 = (num(idle5_98340) * 1.7); Jmax(t246717, (num(redline_98341) * 0.24)); })), 0)); }))) {
{
(void)({ const double t246719 = 0.0; set(self, NM(122), Value(t246719), SITE(159530)); t246719; });
(void)({ const Value t246720 = act5_98350; ({ const Value t246721[] = {TX(2724)}; invoke(t246720, NM(2), SITE(159531), t246721, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t246725 = ({ const Value t246724 = ({ const bool t246723 = equal(box10_98337, Value(2.0)); t246723 ? Value(t246723) : ({ const Value t246722 = box10_98337; !truthy(t246722) ? t246722 : stall3_98343; }); }); !truthy(t246724) ? t246724 : Value(less(v_98333, Value(3.0), 0)); }); !truthy(t246725) ? t246725 : Value(less(gear_98338, Value(0.0), 1)); }))) {
(void)({ const Value t246726 = act5_98350; ({ const Value t246727[] = {TX(14216)}; invoke(t246726, NM(2), SITE(159532), t246727, uint32_t(1)); }); });
}
}
}
}
return made(SHAPE(2402), {get(self, NM(96), SITE(159533)), ((less(v_98333, Value(0.12), 0) && !truthy(lead_98347)) ? Value(0.0) : get(self, NM(236), SITE(159534))), Value(true), ({ const Value t246728 = act5_98350; ({ const Value t246729[] = {global(NM(501), SITE(159535))}; invoke(t246728, NM(52), SITE(159536), t246729, uint32_t(1)); }); })});
}
// function 149272
Value w17359(const Call& c) { (void)c;     Value l_98457 = c[0]; 
return get(l_98457, NM(64), SITE(159806));
}
// function 149809
Value w17414(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_98605 = c[0]; Value v2_98606 = c[1]; 
return ({ const Value t247762 = get(self, NM(3527), SITE(160767)); ({ const Value t247763[] = {TX(2732), made(SHAPE(1052), {k_98605, v2_98606})}; invoke(t247762, NM(2318), SITE(160768), t247763, uint32_t(2)); }); });
}
// function 150723
Value w17525(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_99014 = c.fn->held_()[0];  Value c2_99040 = c[0]; 
return ({ const Value t249142 = self; ({ const Value t249143[] = {p_99014, c2_99040}; invoke(t249142, NM(1631), SITE(162251), t249143, uint32_t(2)); }); });
}
// then 151636
Value w17583(const Call& c) { (void)c;     Value x_99148 = c[0]; Value k_99149 = c[1]; 
return (equal(k_99149, TX(1229)) ? listed({listed({TX(1392), TX(8501)}), listed({TX(2960), TX(14459), TX(14460)}), listed({TX(2451), TX(14461), TX(3950)}), listed({TX(2), TX(14462)})}) : listed({listed({TX(1392), TX(8501)}), listed({TX(2), TX(14463)}), listed({TX(2960), TX(14464), TX(14465)}), listed({TX(2451), TX(14466), TX(14450)})}));
}
// ask 151966
Value w17687(const Call& c) { Globals& G = *now_; (void)c;      
return listed({TX(14857), listed({listed({TX(2957), TX(14858), glue({({ const Value t249445[] = {G.FOOT2_4576}; call(G.cap2_4578, undefined, t249445, uint32_t(1)); }), TX(2801)})}), listed({TX(2482), TX(14654), TX(14859)})})});
}
// none 152320
Value w17784(const Call& c) { (void)c;      
return TX(15284);
}
// tease 152346
Value w17795(const Call& c) { (void)c;      
return TX(15307);
}
// bikey 152778
Value w17863(const Call& c) { Globals& G = *now_; (void)c;     Value i_99450 = c[0]; 
return Value(equal(({ const Value t249640[] = {i_99450}; call(G.kindOf6_4628, undefined, t249640, uint32_t(1)); }), TX(1226)));
}
// atHome 153029
Value w17915(const Call& c) { (void)c;     Value e_99543 = c[0]; 
return Value((!truthy(e_99543) || (!truthy(get(e_99543, NM(1448), SITE(162970))) && !equal(get(e_99543, NM(56), SITE(162971)), TX(3256)))));
}
// nameOf 153104
Value w17941(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99599 = c[0]; Value id_99600 = c[1]; 
return ({ const Value t249912 = ({ Value t249910; t249910 = ({ const Value t249911 = element(G.RIVALS_4668, id_99600); if (t249911.none()) goto L249909; get(t249911, NM(115), SITE(163043)); }); L249909: t249910; }); truthy(t249912) ? t249912 : id_99600; });
}
// text 153617
Value w18081(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99762 = c[0]; 
return glue({TX(15422), ({ const Value t250218[] = {get(({ const Value t250219 = get(s2_99762, NM(1391), SITE(163279)); ({ const Value t250220[] = {Value(function(w18082, "", 1, {s2_99762}, 2))}; invoke(t250219, NM(355), SITE(163280), t250220, uint32_t(1)); }); }), NM(110), SITE(163281))}; call(G.ours2_4624, undefined, t250218, uint32_t(1)); }), TX(15423)});
}
// tyrePrice 154533
Value w18202(const Call& c) { Globals& G = *now_; (void)c;     Value i_100069 = c[0]; Value k_100070 = c[1]; Value wide4_100071 = c[2]; 
return ({ const Value t251446[] = {Value(({ double t251450 = ({ double t251449 = ({ Value t251447 = get(element(G.CARS4_4615, i_100069), NM(750), SITE(164207)); (num(t251447) * num(get(element(G.TYRES2_4634, k_100070), NM(477), SITE(164208)))); }); (t251449 / num(get(({ Value t251448 = G.TYRES2_4634; element(t251448, get(element(G.CARS4_4615, i_100069), NM(94), SITE(164209))); }), NM(477), SITE(164210)))); }); (t251450 * (truthy(wide4_100071) ? 1.2 : 1.0)); }))}; call(G.round52_4605, undefined, t251446, uint32_t(1)); });
}
// function 155778
Value w18333(const Call& c) { (void)c;     Value x_100353 = c[0]; 
return element(x_100353, 1.0);
}
// function 155792
Value w18348(const Call& c) { (void)c;     Value x_100383 = c[0]; 
return ({ const Value t252740 = ({ const Value t252739 = get(x_100383, NM(1896), SITE(165471)); truthy(t252739) ? t252739 : get(x_100383, NM(1877), SITE(165472)); }); truthy(t252740) ? t252740 : get(x_100383, NM(2073), SITE(165473)); });
}
// race 155949
Value w18443(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_100539 = c[0]; const Value t253165 = c[1]; needObject(t253165); Value began_100540 = get(t253165, NM(2789), SITE(165956)); Value done2_100541 = get(t253165, NM(860), SITE(165957)); Value home2_100542 = get(t253165, NM(447), SITE(165958)); 
const Value t253166 = get(self, NM(3527), SITE(165959)); needObject(t253166); Value S37_100543 = get(t253166, NM(601), SITE(165960)); Value applyCar2_100544 = get(t253166, NM(3905), SITE(165961)); Value go4_100545 = get(t253166, NM(918), SITE(165962)); Value l_100546 = ({ const Value t253168 = ({ Value t253167 = G.LEVELS3_4009; element(t253167, get(run9_100539, NM(422), SITE(165963))); }); truthy(t253168) ? t253168 : element(G.LEVELS3_4009, 1.0); });
(void)({ const Value t253169 = self; ({ const Value t253170[] = {made(SHAPE(2555), {run9_100539, get(run9_100539, NM(930), SITE(165964)), began_100540, done2_100541, home2_100542})}; invoke(t253169, NM(371), SITE(165965), t253170, uint32_t(1)); }); });
(void)({ const Value t253171 = get(run9_100539, NM(1337), SITE(165966)); set(S37_100543, NM(1337), t253171, SITE(165967)); t253171; });
(void)({ const Value t253172 = get(run9_100539, NM(422), SITE(165968)); set(S37_100543, NM(422), t253172, SITE(165969)); t253172; });
(void)({ const double t253173 = double(equal(get(run9_100539, NM(261), SITE(165970)), TX(3336))); set(S37_100543, NM(1738), Value(t253173), SITE(165971)); t253173; });
(void)({ const Value t253179 = ({ Obj* t253174 = object(7); copyInto(t253174, get(l_100546, NM(179), SITE(165972))); t253174->put(NM(82), get(get(S37_100543, NM(2327), SITE(165973)), NM(82), SITE(165974))); t253174->put(NM(1048), get(get(S37_100543, NM(2327), SITE(165975)), NM(1048), SITE(165976))); t253174->put(NM(271), get(get(S37_100543, NM(2327), SITE(165977)), NM(271), SITE(165978))); copyInto(t253174, ({ const Value t253175 = global(NM(50), SITE(165979)); ({ const Value t253176[] = {({ const Value t253177 = G.TASTE_4008; ({ const Value t253178[] = {Value(function(w18444, "", 1, {S37_100543}, 2))}; invoke(t253177, NM(16), SITE(165980), t253178, uint32_t(1)); }); })}; invoke(t253175, NM(1082), SITE(165981), t253176, uint32_t(1)); }); })); t253174->put(NM(2328), Value(2.0)); t253174->put(NM(2117), Value(1.0)); Value{t253174}; }); set(S37_100543, NM(2327), t253179, SITE(165982)); t253179; });
(void)({ const Value t253180 = self; ({ const Value t253181[] = {run9_100539}; invoke(t253180, NM(929), SITE(165983), t253181, uint32_t(1)); }); });
(void)({ Value t253187 = get(S37_100543, NM(1784), SITE(165987)); ({ const double t253186 = (truthy(get(run9_100539, NM(457), SITE(165986))) ? 62.0 : Jmax(40.0, ({ double t253185 = G.ROOM11_4877; (t253185 + ({ double t253184 = ({ Value t253183 = ({ const Value t253182 = get(self, NM(2319), SITE(165984)); truthy(t253182) ? t253182 : Value(80.0); }); (num(t253183) - G.ROOM11_4877); }); (t253184 * std::exp(((-num(get(run9_100539, NM(2129), SITE(165985)))) / 15.0))); })); }))); set(t253187, NM(2319), Value(t253186), SITE(165988)); t253186; }); });
(void)({ const Value t253188 = TX(38); set(S37_100543, NM(1019), t253188, SITE(165989)); t253188; });
(void)({ const Value t253189[] = {TX(38)}; call(go4_100545, undefined, t253189, uint32_t(1)); });
(void)call(applyCar2_100544, undefined, nullptr, uint32_t(0));
(void)({ const bool t253190 = true; set(get(S37_100543, NM(1784), SITE(165990)), NM(101), Value(t253190), SITE(165991)); t253190; });
(void)({ const Value t253191 = get(self, NM(3527), SITE(165992)); ({ const Value t253192[] = {get(run9_100539, NM(226), SITE(165993)), get(S37_100543, NM(110), SITE(165994)), ({ Value t253194; t253194 = ({ const Value t253195 = get(run9_100539, NM(1983), SITE(165995)); if (t253195.none()) goto L253193; get(t253195, NM(110), SITE(165996)); }); L253193: t253194; })}; invoke(t253191, NM(2112), SITE(165997), t253192, uint32_t(3)); }); });
return undefined;
}
// function 156838
Value w18521(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100736 = c.fn->held_()[0];  Value p2_100738 = c[0]; 
Value d_100739 = ({ const Value t253780 = get(get(c2_100736, NM(77), SITE(166737)), NM(2225), SITE(166738)); truthy(t253780) ? t253780 : construct(global(NM(511), SITE(166739)), nullptr, uint32_t(0)); }); double q2_100740 = Jmod(num(get(c2_100736, NM(122), SITE(166740))), 2.0);
(void)({ const Value t253781[] = {p2_100738, d_100739, made(SHAPE(2564), {add(({ const Value t253782 = d_100739; invoke(t253782, NM(3770), SITE(166741), nullptr, uint32_t(0)); }), Value(((q2_100740 > 1.7) ? (-0.6) : 0.0)))})}; call(G.hubclock_1544, undefined, t253781, uint32_t(3)); });
return undefined;
}
// function 156858
Value w18530(const Call& c) { (void)c;     Value c2_100751 = c[0]; 
return ({ const Value t253808 = c2_100751; ({ const Value t253809[] = {TX(3782), Value(function(w18531, "", 1, {c2_100751}, 2))}; invoke(t253808, NM(2212), SITE(166766), t253809, uint32_t(2)); }); });
}
// function 157295
Value w18579(const Call& c) { (void)c;     Value c2_100921 = c[0]; 
Value w_100922 = get(get(c2_100921, NM(1493), SITE(167203)), NM(341), SITE(167204));
(void)({ const Value t254267 = get(c2_100921, NM(1493), SITE(167205)); ({ Arr* t254268 = array(3); t254268->push(get(c2_100921, NM(7), SITE(167206))); t254268->push(made(SHAPE(2569), {({ const Value t254269 = get(get(c2_100921, NM(77), SITE(167207)), NM(0), SITE(167208)); truthy(t254269) ? t254269 : Value(0.0); }), Value(6500.0), Value((truthy(get(get(c2_100921, NM(77), SITE(167209)), NM(336), SITE(167210))) ? 1.0 : 0.0)), Value(0.0), Value(0.0), Value(0.0)})); spread(t254268, w_100922); const Value t254268r = invoke(t254267, NM(1955), SITE(167211), t254268->a, uint32_t(t254268->n)); keep(t254268); t254268r; }); });
const Value t254270 = listOf(w_100922); Value a2_100923 = element(t254270, 0.0); Value b_100924 = element(t254270, 1.0); Value W8_100925 = element(t254270, 2.0); Value H6_100926 = element(t254270, 3.0); double u_100927 = (Jmod(num(get(c2_100921, NM(122), SITE(167212))), 9.0) / 7.0);
if (truthy(get(get(c2_100921, NM(77), SITE(167213)), NM(3925), SITE(167214)))) {
{
(void)({ const Value t254271 = TX(16237); set(get(c2_100921, NM(7), SITE(167215)), NM(25), t254271, SITE(167216)); t254271; });
(void)({ const Value t254272 = get(c2_100921, NM(7), SITE(167217)); ({ const Value t254273[] = {add(a2_100923, Value(3.0)), add(b_100924, Value(3.0)), Value((num(W8_100925) - 6.0)), Value(17.0)}; invoke(t254272, NM(44), SITE(167218), t254273, uint32_t(4)); }); });
(void)({ const Value t254274 = get(c2_100921, NM(221), SITE(167219)); ({ const Value t254275[] = {add(a2_100923, Value((num(W8_100925) / 2.0))), add(b_100924, Value(15.0)), Value(function(w18580, "", 1, {c2_100921}, 2))}; invoke(t254274, NM(53), SITE(167220), t254275, uint32_t(3)); }); });
}
}
if ((u_100927 < 1.0)) {
{
(void)({ const Value t254276 = TX(16238); set(get(c2_100921, NM(7), SITE(167221)), NM(25), t254276, SITE(167222)); t254276; });
(void)({ const Value t254277 = get(c2_100921, NM(7), SITE(167223)); ({ const Value t254278[] = {({ Value t254279 = add(a2_100923, Value(6.0)); add(t254279, Value(((num(W8_100925) - 12.0) * u_100927))); }), add(b_100924, Value(22.0)), Value(1.4), Value((num(H6_100926) - 36.0))}; invoke(t254277, NM(44), SITE(167224), t254278, uint32_t(4)); }); });
}
}
return undefined;
}
// function 157374
Value w18601(const Call& c) { (void)c;   const Value c2_100965 = c.fn->held_()[0];  Value p_100966 = c[0]; 
(void)({ const Value t254380 = p_100966; ({ const Value t254381[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(1735), Value(1.0), Value(0.02)}; invoke(t254380, NM(126), SITE(167364), t254381, uint32_t(7)); }); });
(void)({ const Value t254382 = p_100966; ({ const Value t254383[] = {listed({listed({Value(0.07), Value(0.03)}), listed({Value(0.19), Value(0.16)})}), TX(1735), Value(0.02)}; invoke(t254382, NM(255), SITE(167365), t254383, uint32_t(3)); }); });
double u_100967 = Jmod(num(get(c2_100965, NM(122), SITE(167366))), 6.0);
if ((u_100967 < 0.5)) {
(void)({ const Value t254384 = p_100966; ({ const Value t254385[] = {Value(0.2), Value((0.15 - ((u_100967 * u_100967) * 0.6))), Value(0.006), Value(0.01), TX(3727), Value(0.0)}; invoke(t254384, NM(216), SITE(167367), t254385, uint32_t(6)); }); });
}
return undefined;
}
// function 157393
Value w18605(const Call& c) { (void)c;     Value p3_100975 = c[0]; 
(void)({ const Value t254391 = p3_100975; ({ const Value t254392[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.3), TX(16245)}; invoke(t254391, NM(126), SITE(167370), t254392, uint32_t(5)); }); });
(void)({ const Value t254393 = p3_100975; ({ const Value t254394[] = {Value(28.0), Value(0.06), Value(0.06), Value(0.075), made(SHAPE(2573), {TX(3975), TX(1443), Value(0.0)})}; invoke(t254393, NM(930), SITE(167371), t254394, uint32_t(5)); }); });
(void)({ const Value t254395 = p3_100975; ({ const Value t254396[] = {listed({listed({Value(0.3), Value(0.22)}), listed({Value(0.27), Value(0.15)})}), TX(3909), Value(0.006)}; invoke(t254395, NM(183), SITE(167372), t254396, uint32_t(3)); }); });
(void)({ const Value t254397 = p3_100975; ({ const Value t254398[] = {TX(16246), Value(0.33), Value(0.23), Value(0.05), TX(3909)}; invoke(t254397, NM(122), SITE(167373), t254398, uint32_t(5)); }); });
(void)({ const Value t254399 = p3_100975; ({ const Value t254400[] = {Value(0.02), Value(0.28), Value(0.008), TX(3909), Value(0.0)}; invoke(t254399, NM(112), SITE(167374), t254400, uint32_t(5)); }); });
(void)({ const Value t254401 = p3_100975; ({ const Value t254402[] = {Value(0.4), Value(0.28), Value(0.008), TX(3909), Value(0.0)}; invoke(t254401, NM(112), SITE(167375), t254402, uint32_t(5)); }); });
return undefined;
}
// answer 157506
Value w18636(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer_4999;
}
// slung 158503
Value w18762(const Call& c) { (void)c;     Value G16_101339 = c[0]; Value i_101340 = c[1]; Value y_101341 = c[2]; Value x_101342 = c[3]; Value H6_101343 = c[4]; Value t_101344 = c[5]; Value pull2_101345 = c[6]; Value t255260 = c[7]; if (t255260.undef()) t255260 = Value(object()); Value s2_101346 = t255260; Value t255261 = c[8]; if (t255261.undef()) t255261 = Value(1.0); Value d_101347 = t255261; 
return Value(function(w18763, "", 1, {y_101341, H6_101343, i_101340, G16_101339, x_101342, t_101344, pull2_101345, d_101347, s2_101346}, 2));
}
// function 159873
Value w18950(const Call& c) { (void)c;   const Value f3_101700 = c.fn->held_()[0];  Value c2_101701 = c[0]; 
if (!truthy(get(get(c2_101701, NM(633), SITE(168732)), NM(924), SITE(168733)))) {
(void)({ const Value t256333[] = {c2_101701}; call(f3_101700, undefined, t256333, uint32_t(1)); });
}
return undefined;
}
// function 159885
Value w18956(const Call& c) { (void)c;   const double o_101715 = num(c.fn->held_()[0]);  Value p_101717 = c[0]; 
(void)({ const Value t256353 = p_101717; ({ const Value t256354[] = {Value((-0.63)), Value((-0.05)), Value(1.26), Value(0.05), TX(5974)}; invoke(t256353, NM(126), SITE(168758), t256354, uint32_t(5)); }); });
(void)({ const Value t256355 = p_101717; ({ const Value t256356[] = {Value((-0.6)), Value((-0.085)), Value(1.2), Value(0.035), ((o_101715 > 0.5) ? TX(16507) : TX(4230)), Value(0.0)}; invoke(t256355, NM(126), SITE(168759), t256356, uint32_t(6)); }); });
if ((o_101715 > 0.3)) {
{
(void)({ const Value t256357 = p_101717; ({ const Value t256358[] = {Value(0.0), Value((-0.2)), Value(1.5), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.34 * o_101715)), Value(0.5)}; invoke(t256357, NM(314), SITE(168760), t256358, uint32_t(6)); }); });
(void)({ const Value t256359 = p_101717; ({ const Value t256360[] = {Value(0.0), Value((-1.3)), Value(1.8), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.13 * o_101715)), Value(1.2)}; invoke(t256359, NM(314), SITE(168761), t256360, uint32_t(6)); }); });
}
}
return undefined;
}
// function 159967
Value w18981(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101763 = c[0]; 
Value q2_101764 = get(get(get(c2_101763, NM(633), SITE(168891)), NM(53), SITE(168892)), NM(3951), SITE(168893));
if (!truthy(q2_101764)) {
return undefined;
}
(void)({ const Value t256482 = get(c2_101763, NM(221), SITE(168894)); ({ const Value t256483[] = {({ const Value t256484 = c2_101763; ({ const Value t256485[] = {add(get(q2_101764, NM(7), SITE(168895)), Value(1.28))}; invoke(t256484, NM(83), SITE(168896), t256485, uint32_t(1)); }); }), Value(({ Value t256487 = get(get(c2_101763, NM(2206), SITE(168897)), NM(88), SITE(168898)); (num(t256487) - ({ double t256486 = (G.HIGH8_5044 - 0.02); (t256486 * num(get(get(c2_101763, NM(2206), SITE(168899)), NM(135), SITE(168900)))); })); })), Value(function(w18982, "", 1, {c2_101763}, 2))}; invoke(t256482, NM(53), SITE(168901), t256483, uint32_t(3)); }); });
return undefined;
}
// at 160091
Value w18993(const Call& c) { (void)c;   const Value a2_101794 = c.fn->held_()[0];  Value t_101796 = c[0]; 
Value q2_101797 = ({ const Value t256564 = a2_101794; ({ const Value t256565[] = {t_101796}; invoke(t256564, NM(53), SITE(168963), t256565, uint32_t(1)); }); });
return ({ Obj* t256566 = object(2); copyInto(t256566, q2_101797); t256566->put(NM(533), ({ Arr* t256567 = array(1); spread(t256567, ({ const Value t256568 = get(q2_101797, NM(533), SITE(168964)); truthy(t256568) ? t256568 : Value(array()); })); Value{t256567}; })); Value{t256566}; });
}
// plan 160574
Value w19085(const Call& c) { (void)c;     Value i_102014 = c[0]; Value wide4_102015 = c[1]; Value G16_102016 = c[2]; 
return made(SHAPE(1570), {Value(array()), Value(object()), get(G16_102016, NM(128), SITE(169402)), Value((num(get(G16_102016, NM(534), SITE(169403))) - 0.3)), add(get(G16_102016, NM(532), SITE(169404)), Value(0.3)), add(get(G16_102016, NM(532), SITE(169405)), Value(1.2)), Value((num(get(G16_102016, NM(534), SITE(169406))) - 0.02))});
}
// still 160649
Value w19097(const Call& c) { Globals& G = *now_; (void)c;     Value x_102059 = c[0]; Value V3_102060 = c[1]; Value P14_102061 = c[2]; Value s2_102062 = c[3]; 
const Value t257381 = V3_102060; needObject(t257381); Value k_102063 = get(t257381, NM(135), SITE(169469)); Value X_102064 = get(t257381, NM(83), SITE(169470)); Value g_102065 = get(t257381, NM(8), SITE(169471)); Value w_102066 = get(t257381, NM(4), SITE(169472)); Value h4_102067 = get(t257381, NM(182), SITE(169473)); Value B12_102068 = get(V3_102060, NM(88), SITE(169474)); Value R3_102069 = ({ const Value t257382[] = {Value(41.0)}; call(G.rng6_5090, undefined, t257382, uint32_t(1)); }); Value p_102070 = ({ const Value t257383[] = {x_102059, k_102063}; construct(G.Pen2_1496, t257383, uint32_t(2)); }); double L3_102071 = (num(w_102066) / num(k_102063));
Value G16_102072 = ({ const Value t257384 = x_102059; ({ const Value t257385[] = {Value(0.0), Value(0.0), Value(0.0), B12_102068}; invoke(t257384, NM(265), SITE(169475), t257385, uint32_t(4)); }); });
(void)({ const Value t257386 = G16_102072; ({ const Value t257387[] = {Value(0.0), TX(16622)}; invoke(t257386, NM(43), SITE(169476), t257387, uint32_t(2)); }); });
(void)({ const Value t257388 = G16_102072; ({ const Value t257389[] = {Value(1.0), TX(16623)}; invoke(t257388, NM(43), SITE(169477), t257389, uint32_t(2)); }); });
(void)({ const Value t257390 = G16_102072; set(x_102059, NM(25), t257390, SITE(169478)); t257390; });
(void)({ const Value t257391 = x_102059; ({ const Value t257392[] = {Value(0.0), Value(0.0), w_102066, B12_102068}; invoke(t257391, NM(44), SITE(169479), t257392, uint32_t(4)); }); });
{ double n3_102073 = 0.0;
for (; (n3_102073 < 60.0); (n3_102073 = (n3_102073 + 1.0))) {
{
(void)({ const Value t257394 = glue({TX(3773), Value((0.7 * num(call(R3_102069, undefined, nullptr, uint32_t(0))))), TX(21)}); set(x_102059, NM(25), t257394, SITE(169480)); t257394; });
(void)({ const Value t257395 = x_102059; ({ const Value t257396[] = {Value((num(call(R3_102069, undefined, nullptr, uint32_t(0))) * num(w_102066))), Value(((num(call(R3_102069, undefined, nullptr, uint32_t(0))) * num(B12_102068)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t257395, NM(44), SITE(169481), t257396, uint32_t(4)); }); });
}
} }
(void)({ const Value t257397 = p_102070; ({ const Value t257398[] = {({ const Value t257399[] = {add(get(P14_102061, NM(128), SITE(169482)), Value(2.6))}; call(X_102064, undefined, t257399, uint32_t(1)); }), Value(Jmax(26.0, (num(B12_102068) - (3.6 * num(k_102063))))), Value(function(w19098, "", 1, {}, 2))}; invoke(t257397, NM(53), SITE(169483), t257398, uint32_t(3)); }); });
(void)({ const Value t257400 = p_102070; ({ const Value t257401[] = {Value(0.0), B12_102068, Value(function(w19099, "", 1, {Value(L3_102071), R3_102069}, 2))}; invoke(t257400, NM(53), SITE(169484), t257401, uint32_t(3)); }); });
(void)(G16_102072 = ({ const Value t257402 = x_102059; ({ const Value t257403[] = {Value(0.0), B12_102068, Value(0.0), h4_102067}; invoke(t257402, NM(265), SITE(169485), t257403, uint32_t(4)); }); }));
(void)({ const Value t257404 = G16_102072; ({ const Value t257405[] = {Value(0.0), TX(16624)}; invoke(t257404, NM(43), SITE(169486), t257405, uint32_t(2)); }); });
(void)({ const Value t257406 = G16_102072; ({ const Value t257407[] = {Value(1.0), TX(4437)}; invoke(t257406, NM(43), SITE(169487), t257407, uint32_t(2)); }); });
(void)({ const Value t257408 = G16_102072; set(x_102059, NM(25), t257408, SITE(169488)); t257408; });
(void)({ const Value t257409 = x_102059; ({ const Value t257410[] = {Value(0.0), B12_102068, w_102066, Value((num(h4_102067) - num(B12_102068)))}; invoke(t257409, NM(44), SITE(169489), t257410, uint32_t(4)); }); });
{ double n3_102080 = 0.0;
for (; (n3_102080 < (L3_102071 * 30.0)); (n3_102080 = (n3_102080 + 1.0))) {
{
double a2_102081 = (num(call(R3_102069, undefined, nullptr, uint32_t(0))) * num(w_102066)); Value b_102082 = add(B12_102068, Value(({ Value t257412 = call(R3_102069, undefined, nullptr, uint32_t(0)); (num(t257412) * (num(h4_102067) - num(B12_102068))); })));
(void)({ const Value t257413 = (less(call(R3_102069, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(4438) : TX(16625)); set(x_102059, NM(158), t257413, SITE(169490)); t257413; });
(void)({ const double t257414 = 1.2; set(x_102059, NM(162), Value(t257414), SITE(169491)); t257414; });
(void)({ const Value t257415 = x_102059; invoke(t257415, NM(159), SITE(169492), nullptr, uint32_t(0)); });
(void)({ const Value t257416 = x_102059; ({ const Value t257417[] = {Value(a2_102081), b_102082}; invoke(t257416, NM(166), SITE(169493), t257417, uint32_t(2)); }); });
(void)({ const Value t257418 = x_102059; ({ const Value t257419[] = {Value((a2_102081 + ((num(call(R3_102069, undefined, nullptr, uint32_t(0))) - 0.5) * 6.0))), Value((num(b_102082) - (0.12 * num(k_102063))))}; invoke(t257418, NM(165), SITE(169494), t257419, uint32_t(2)); }); });
(void)({ const Value t257420 = x_102059; invoke(t257420, NM(163), SITE(169495), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// long2 162287
Value w19213(const Call& c) { (void)c;     Value w_102383 = restArgs(c, 0); 
return ({ const Value t257973 = global(NM(14), SITE(169814)); ({ Arr* t257974 = array(1); spread(t257974, ({ const Value t257975 = w_102383; ({ const Value t257976[] = {Value(function(w19214, "", 1, {}, 2))}; invoke(t257975, NM(16), SITE(169815), t257976, uint32_t(1)); }); })); const Value t257974r = invoke(t257973, NM(288), SITE(169816), t257974->a, uint32_t(t257974->n)); keep(t257974); t257974r; }); });
}
// function 162405
Value w19253(const Call& c) { (void)c;     Value c2_102484 = c[0]; 
return get(get(c2_102484, NM(425), SITE(170002)), NM(930), SITE(170003));
}
// function 163637
Value w19458(const Call& c) { Globals& G = *now_; (void)c;   const Value l_103016 = c.fn->held_()[0]; const Value V3_103015 = c.fn->held_()[1];  Value m3_103021 = c[0]; Value n3_103022 = c[1]; 
return ({ const Value t260007 = l_103016; ({ const Value t260008[] = {made(SHAPE(2578), {add(TX(2114), n3_103022), ({ const Value t260009 = V3_103015; ({ const Value t260010[] = {Value((num(m3_103021) - 0.6))}; invoke(t260009, NM(83), SITE(171661), t260010, uint32_t(1)); }); }), Value(({ Value t260012 = get(V3_103015, NM(88), SITE(171662)); (num(t260012) - ({ double t260011 = (G.HIGH5_4895 - 0.25); (t260011 * num(get(V3_103015, NM(135), SITE(171663)))); })); })), Value((1.2 * num(get(V3_103015, NM(135), SITE(171664))))), Value((0.25 * num(get(V3_103015, NM(135), SITE(171665)))))})}; invoke(t260007, NM(2), SITE(171666), t260008, uint32_t(1)); }); });
}
// function 163790
Value w19484(const Call& c) { (void)c;   const Value P14_103084 = c.fn->held_()[0];  Value p2_103125 = c[0]; 
return f5297(p2_103125, P14_103084, undefined);
}
// engine 164151
Value w19565(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_103327 = c.fn->held_()[0]; const Value c2_103333 = c.fn->held_()[1];  Value on13_103349 = c[0]; 
return ({ Value t261058; t261058 = ({ const Value t261059 = get(self, NM(3527), SITE(172689)); const Value t261060 = get(t261059, NM(1969), SITE(172690)); if (t261060.none()) goto L261057; ({ const Value t261061[] = {(truthy(on13_103349) ? f5114(next3_103327, c2_103333) : null)}; call(t261060, t261059, t261061, uint32_t(1)); }); }); L261057: t261058; });
}
// turning 165964
Value w19821(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_104178 = get(self, NM(122), SITE(174221));
return ({ const bool t263233 = (equal(get(self, NM(101), SITE(174222)), TX(3014)) && !truthy(get(self, NM(336), SITE(174223)))); !t263233 ? Value(t263233) : ({ const Value t263232 = ({ const Value t263230 = G.TRY2_5311; ({ const Value t263231[] = {Value(function(w19822, "", 1, {t_104178}, 2))}; invoke(t263230, NM(55), SITE(174224), t263231, uint32_t(1)); }); }); truthy(t263232) ? t263232 : Value(less(t_104178, Value(G.START4_5312), 3)); }); });
}
// prepare 166038
Value w19829(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value all6_104221 = c[0]; 
for (Walk t263316((truthy(all6_104221) ? listed({TX(1078), TX(663), get(get(self, NM(1125), SITE(174335)), NM(929), SITE(174336))}) : listed({TX(1078), TX(663), TX(17034), TX(3014), TX(3012), TX(3013)}))); t263316.next();) { Value k_104222 = t263316.now();
if (!truthy(element(get(self, NM(4002), SITE(174337)), k_104222))) {
{
(void)({ const Value t263317 = self; ({ const Value t263318[] = {k_104222}; invoke(t263317, NM(4009), SITE(174338), t263318, uint32_t(1)); }); });
if (!truthy(all6_104221)) {
return undefined;
}
}
}
}
return undefined;
}
// note 166489
Value w19871(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104517 = c[0]; Value top2_104518 = c[1]; 
(void)({ const Value t264085 = p_104517; ({ const Value t264086[] = {Value((-0.078)), Value((-0.033)), Value(0.156), Value(0.066), (truthy(top2_104518) ? TX(17126) : TX(17127)), Value(1.0), Value(0.001), Value(0.0008)}; invoke(t264085, NM(126), SITE(175016), t264086, uint32_t(8)); }); });
if (!truthy(top2_104518)) {
return undefined;
}
(void)({ const Value t264087 = p_104517; ({ const Value t264088[] = {Value((-0.072)), Value((-0.028)), Value(0.144), Value(0.056), Value(0.0), TX(17128), Value(0.002), Value(0.0012)}; invoke(t264087, NM(126), SITE(175017), t264088, uint32_t(8)); }); });
(void)({ const Value t264089 = p_104517; ({ const Value t264090[] = {Value(0.0), Value(0.0), Value(0.021), Value(0.023), TX(17129), TX(17130), Value(0.0012)}; invoke(t264089, NM(216), SITE(175018), t264090, uint32_t(7)); }); });
(void)({ const Value t264091 = p_104517; ({ const Value t264092[] = {Value(0.0), Value(0.003), Value(0.009), TX(17131), Value(0.0)}; invoke(t264091, NM(112), SITE(175019), t264092, uint32_t(5)); }); });
(void)({ const Value t264093 = p_104517; ({ const Value t264094[] = {Value(0.0), Value((-0.013)), Value(0.013), Value(0.007), TX(17131), Value(0.0)}; invoke(t264093, NM(216), SITE(175020), t264094, uint32_t(6)); }); });
(void)({ const Value t264095 = p_104517; ({ const Value t264096[] = {TX(5154), Value((-0.05)), Value((-0.008)), Value(0.026), TX(17132)}; invoke(t264095, NM(122), SITE(175021), t264096, uint32_t(5)); }); });
(void)({ const Value t264097 = p_104517; ({ const Value t264098[] = {TX(5154), Value(0.05), Value((-0.008)), Value(0.026), TX(17132)}; invoke(t264097, NM(122), SITE(175022), t264098, uint32_t(5)); }); });
return undefined;
}
// function 166969
Value w19947(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value P14_104759 = c.fn->held_()[0]; const Value t_104760 = c.fn->held_()[1];  Value p2_104762 = c[0]; 
(void)({ const Value t264676 = self; ({ const Value t264677[] = {p2_104762}; invoke(t264676, NM(4013), SITE(175436), t264677, uint32_t(1)); }); });
Value v_104763 = element(({ const Value t264678[] = {get(P14_104759, NM(520), SITE(175437)), t_104760}; call(G.last2_5386, undefined, t264678, uint32_t(2)); }), 1.0);
(void)({ const Value t264679 = self; ({ const Value t264680[] = {p2_104762, ({ const Value t264681[] = {v_104763}; call(G.heapOf_5384, undefined, t264681, uint32_t(1)); })}; invoke(t264679, NM(1553), SITE(175438), t264680, uint32_t(2)); }); });
(void)({ const Value t264682 = self; ({ const Value t264683[] = {p2_104762, ({ const Value t264684[] = {v_104763}; call(G.heapOf_5384, undefined, t264684, uint32_t(1)); }), ({ const Value t264685 = self; invoke(t264685, NM(999), SITE(175439), nullptr, uint32_t(0)); })}; invoke(t264682, NM(1742), SITE(175440), t264683, uint32_t(3)); }); });
if (truthy(({ const Value t264686 = get(P14_104759, NM(2284), SITE(175441)); !truthy(t264686) ? t264686 : Value(!truthy(get(self, NM(523), SITE(175442)))); }))) {
(void)({ const Value t264687 = self; ({ const Value t264688[] = {p2_104762}; invoke(t264687, NM(2284), SITE(175443), t264688, uint32_t(1)); }); });
}
return undefined;
}
// function 167040
Value w19966(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_104829 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p6_104830 = c[0]; 
return ({ const Value t264863 = self; ({ const Value t264864[] = {p6_104830, i_104829->v}; invoke(t264863, NM(818), SITE(175561), t264864, uint32_t(2)); }); });
}
// grip 167077
Value w19969(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104837 = c[0]; Value a2_104838 = c[1]; 
if (((({ double t264875 = (num(get(a2_104838, NM(8), SITE(175570))) - 0.156); (t264875 > G.TOP11_5376); }) || ({ Value t264876 = get(a2_104838, NM(7), SITE(175571)); less(t264876, Value((G.TIN5_5375 - 0.1)), 0); })) || ({ Value t264877 = get(a2_104838, NM(7), SITE(175572)); less(t264877, Value((G.TIN5_5375 + 0.1)), 1); }))) {
(void)({ const Value t264878 = self; ({ const Value t264879[] = {p_104837, a2_104838}; invoke(t264878, NM(1444), SITE(175573), t264879, uint32_t(2)); }); });
} else {
if (equal(Value(kindOf(get(a2_104838, NM(499), SITE(175574)))), TX(1754))) {
{
(void)({ const Value t264880 = get(p_104837, NM(7), SITE(175575)); invoke(t264880, NM(31), SITE(175576), nullptr, uint32_t(0)); });
(void)({ const Value t264881 = get(p_104837, NM(7), SITE(175577)); invoke(t264881, NM(159), SITE(175578), nullptr, uint32_t(0)); });
(void)({ const Value t264882 = get(p_104837, NM(7), SITE(175579)); ({ const Value t264883[] = {Value((-1.0)), Value((G.TOP11_5376 + 0.004)), Value(4.0), Value(1.0)}; invoke(t264882, NM(214), SITE(175580), t264883, uint32_t(4)); }); });
(void)({ const Value t264884 = get(p_104837, NM(7), SITE(175581)); invoke(t264884, NM(290), SITE(175582), nullptr, uint32_t(0)); });
(void)({ const Value t264885 = self; ({ const Value t264886[] = {p_104837, a2_104838}; invoke(t264885, NM(1444), SITE(175583), t264886, uint32_t(2)); }); });
(void)({ const Value t264887 = get(p_104837, NM(7), SITE(175584)); invoke(t264887, NM(38), SITE(175585), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// bar2 167599
Value w20034(const Call& c) { (void)c;     Value p_105180 = c[0]; Value w_105181 = c[1]; Value y02_105182 = c[2]; 
(void)({ const Value t265607 = p_105180; ({ const Value t265608[] = {Value((-0.1)), Value((num(y02_105182) - 0.1)), add(w_105181, Value(0.2)), Value(((0.99 - num(y02_105182)) + 0.06)), ({ const Value t265609 = p_105180; ({ const Value t265610[] = {Value(0.0), y02_105182, Value(0.0), Value(0.95), listed({Value(0.0), TX(17295)}), listed({Value(1.0), TX(17296)})}; invoke(t265609, NM(236), SITE(175979), t265610, uint32_t(6)); }); }), Value(0.0)}; invoke(t265607, NM(126), SITE(175980), t265608, uint32_t(6)); }); });
{ double a2_105183 = 0.5;
for (; less(Value(a2_105183), w_105181, 0); (void)(a2_105183 = (a2_105183 + 0.72))) {
(void)({ const Value t265612 = p_105180; ({ const Value t265613[] = {listed({listed({Value(a2_105183), y02_105182}), listed({Value(a2_105183), Value(0.93)})}), TX(17297), Value(0.012)}; invoke(t265612, NM(183), SITE(175981), t265613, uint32_t(3)); }); });
} }
(void)({ const Value t265614 = p_105180; ({ const Value t265615[] = {Value((-0.1)), Value(0.93), add(w_105181, Value(0.2)), Value(0.06), ({ const Value t265616 = p_105180; ({ const Value t265617[] = {Value(0.0), Value(0.93), Value(0.0), Value(0.99), listed({Value(0.0), TX(17298)}), listed({Value(1.0), TX(17299)})}; invoke(t265616, NM(236), SITE(175982), t265617, uint32_t(6)); }); })}; invoke(t265614, NM(126), SITE(175983), t265615, uint32_t(5)); }); });
return undefined;
}
// function 168057
Value w20106(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105394 = c[0]; 
(void)({ const Value t266147 = p2_105394; ({ const Value t266148[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.07), TX(17357), G.INK20_5413, Value(0.003)}; invoke(t266147, NM(216), SITE(176199), t266148, uint32_t(7)); }); });
(void)({ const Value t266149 = p2_105394; ({ const Value t266150[] = {Value(0.0), Value(0.004), Value(0.082), Value(0.056), TX(17375), Value(0.0)}; invoke(t266149, NM(216), SITE(176200), t266150, uint32_t(6)); }); });
for (Walk t266151(listed({listed({Value((-0.03)), Value(0.01), TX(4282)}), listed({Value(0.02), Value((-0.012)), TX(17376)}), listed({Value(0.035), Value(0.02), TX(17377)})})); t266151.next();) { const Value t266152 = listOf(t266151.now()); Value a2_105395 = element(t266152, 0.0); Value b_105396 = element(t266152, 1.0); Value c2_105397 = element(t266152, 2.0);
(void)({ const Value t266153 = p2_105394; ({ const Value t266154[] = {a2_105395, b_105396, Value(0.017), c2_105397, G.INK20_5413, Value(0.002)}; invoke(t266153, NM(112), SITE(176201), t266154, uint32_t(6)); }); });
}
return undefined;
}
// function 168190
Value w20125(const Call& c) { (void)c;   const Value x_105447 = c.fn->held_()[0]; const double r_105448 = num(c.fn->held_()[1]); const Value t_105446 = c.fn->held_()[2];  Value p2_105450 = c[0]; 
(void)({ const Value t266310 = p2_105450; ({ const Value t266311[] = {Value(0.0), Value(0.0), Value(function(w20126, "", 1, {}, 2)), Value(({ double t266312 = ((-num(x_105447)) / r_105448); (t266312 * (less(t_105446, Value(3.0), 0) ? 1.0 : 1.0)); }))}; invoke(t266310, NM(431), SITE(176282), t266311, uint32_t(4)); }); });
return undefined;
}
// function 168300
Value w20142(const Call& c) { (void)c;     Value p2_105495 = c[0]; 
(void)({ const Value t266441 = p2_105495; ({ const Value t266442[] = {TX(17404), TX(7018), Value(0.0)}; invoke(t266441, NM(217), SITE(176326), t266442, uint32_t(3)); }); });
{ double i_105496 = 0.0;
for (; (i_105496 < 7.0); (i_105496 = (i_105496 + 1.0))) {
(void)({ const Value t266444 = p2_105495; ({ const Value t266445[] = {listed({listed({Value(((-0.13) + (i_105496 * 0.043))), Value((-0.02))}), listed({Value(((-0.12) + (i_105496 * 0.043))), Value(0.028)})}), TX(17403), Value(0.009)}; invoke(t266444, NM(183), SITE(176327), t266445, uint32_t(3)); }); });
} }
return undefined;
}
// live 168373
Value w20156(const Call& c) { Globals& G = *now_; (void)c;     Value p_105524 = c[0]; Value t_105525 = c[1]; 
bool kick_105526 = less(t_105525, Value(6.0), 0); double u_105527 = num(({ const Value t266542 = global(NM(14), SITE(176357)); ({ Arr* t266543 = array(2); t266543->push(Value(0.0)); spread(t266543, ({ const Value t266544 = listed({Value(1.3), Value(3.0), Value(4.7)}); ({ const Value t266545[] = {Value(function(w20157, "", 1, {t_105525}, 2))}; invoke(t266544, NM(16), SITE(176358), t266545, uint32_t(1)); }); })); const Value t266543r = invoke(t266542, NM(288), SITE(176359), t266543->a, uint32_t(t266543->n)); keep(t266543); t266543r; }); }));
(void)({ const Value t266546 = p_105524; ({ const Value t266547[] = {Value(3.5), Value(0.8), Value(0.5)}; invoke(t266546, NM(315), SITE(176360), t266547, uint32_t(3)); }); });
(void)({ const Value t266548 = p_105524; ({ const Value t266549[] = {Value(3.5), Value(0.0), Value(function(w20158, "", 1, {}, 2))}; invoke(t266548, NM(431), SITE(176361), t266549, uint32_t(3)); }); });
(void)({ const Value t266550 = p_105524; ({ const Value t266551[] = {Value(0.0), Value(((-0.02) * u_105527)), Value(function(w20159, "", 1, {}, 2))}; invoke(t266550, NM(431), SITE(176362), t266551, uint32_t(3)); }); });
if ((less(t_105525, Value(4.7), 1) && less(t_105525, Value(6.4), 0))) {
(void)({ const Value t266552[] = {p_105524, t_105525, Value(2.65), Value(0.75), Value(3.0), Value(0.5), Value(0.07), listed({Value(190.0), Value(192.0), Value(192.0)}), Value((0.4 * (1.0 - num(({ const Value t266553[] = {t_105525, Value(5.6), Value(6.4)}; call(G.st3_5370, undefined, t266553, uint32_t(3)); }))))), Value((-0.35)), Value(0.3)}; call(G.smoke5_5430, undefined, t266552, uint32_t(11)); });
}
(void)({ const Value t266554 = p_105524; ({ const Value t266555[] = {Value(1.5), Value(0.0), Value(function(w20160, "", 1, {}, 2))}; invoke(t266554, NM(431), SITE(176363), t266555, uint32_t(3)); }); });
(void)({ const Value t266556 = p_105524; ({ const Value t266557[] = {Value(0.62), Value(0.0), Value(function(w20161, "", 1, {}, 2))}; invoke(t266556, NM(431), SITE(176364), t266557, uint32_t(3)); }); });
if (kick_105526) {
(void)({ const Value t266558[] = {p_105524, Value(2.72), TX(2960), made(SHAPE(2756), {t_105525, made(SHAPE(2757), {listed({Value(0.42), Value((-0.26))}), listed({Value(0.4), Value((-0.28))}), Value((0.16 + (0.1 * u_105527))), Value((0.92 - (0.12 * u_105527))), Value((0.03 * (1.0 - u_105527))), listed({listed({Value(0.3), Value(((0.42 * (1.0 - u_105527)) + 0.06))}), listed({Value((-0.05)), Value(0.0)})}), Value((0.15 + (0.1 * u_105527)))})})}; call(G.man2_5423, undefined, t266558, uint32_t(4)); });
} else {
(void)({ const Value t266559[] = {p_105524, Value(2.2), TX(2960), made(SHAPE(2756), {t_105525, made(SHAPE(1374), {Value(0.47), Value(0.24), listed({Value(0.2), Value(0.06)}), listed({Value(0.18), Value(0.04)}), listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.34), Value(0.0)})}), Value(0.34)})})}; call(G.man2_5423, undefined, t266559, uint32_t(4)); });
}
if (!kick_105526) {
(void)({ const Value t266560 = p_105524; ({ const Value t266561[] = {Value(2.0), Value(0.0), Value(function(w20162, "", 1, {}, 2))}; invoke(t266560, NM(431), SITE(176365), t266561, uint32_t(3)); }); });
}
return undefined;
}
// put 168796
Value w20228(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_105701 = c[0]; 
(void)({ const Value t267119 = get(self, NM(82), SITE(176569)); ({ const Value t267120[] = {TX(4822), get(d_105701, NM(37), SITE(176570))}; invoke(t267119, NM(2356), SITE(176571), t267120, uint32_t(2)); }); });
if (({ Value t267124 = ({ Value t267122; t267122 = ({ const Value t267123 = get(self, NM(217), SITE(176572)); if (t267123.none()) goto L267121; get(t267123, NM(193), SITE(176573)); }); L267121: t267122; }); equal(t267124, get(d_105701, NM(193), SITE(176574))); })) {
return undefined;
}
Value E2_105702 = ({ const Value t267129 = ({ const Value t267125 = G.SHOW2_5449; const Value t267126 = element(t267125, ({ const Value t267127[] = {d_105701}; call(G.pick5_5450, undefined, t267127, uint32_t(1)); })); ({ const Value t267128[] = {d_105701}; call(t267126, t267125, t267128, uint32_t(1)); }); }); set(self, NM(426), t267129, SITE(176575)); t267129; }); Value P14_105703 = made(SHAPE(2764), {add(get(E2_105702, NM(75), SITE(176576)), Value(0.5)), ({ const Value t267131 = ({ const Value t267130 = get(E2_105702, NM(2116), SITE(176577)); truthy(t267130) ? t267130 : Value(array()); }); ({ const Value t267132[] = {Value(function(w20229, "", 1, {}, 2))}; invoke(t267131, NM(16), SITE(176578), t267132, uint32_t(1)); }); }), ({ const Value t267133 = get(E2_105702, NM(552), SITE(176579)); truthy(t267133) ? t267133 : Value(array()); }), listed({listed({Value(0.0), ({ const Value t267134 = get(E2_105702, NM(909), SITE(176580)); truthy(t267134) ? t267134 : TX(2880); })})})});
(void)({ const Value t267139 = ({ Arr* t267135 = array(1); spread(t267135, ({ const Value t267136[] = {({ const Value t267137 = get(P14_105703, NM(2116), SITE(176581)); ({ const Value t267138[] = {Value(function(w20230, "", 1, {}, 2))}; invoke(t267137, NM(16), SITE(176582), t267138, uint32_t(1)); }); })}; construct(global(NM(454), SITE(176583)), t267136, uint32_t(1)); })); Value{t267135}; }); set(self, NM(1896), t267139, SITE(176584)); t267139; });
(void)({ const Value t267140 = self; ({ const Value t267141[] = {d_105701, P14_105703, Value(true)}; invoke(t267140, NM(1188), SITE(176585), t267141, uint32_t(3)); }); });
return undefined;
}
// clockface 169233
Value w20267(const Call& c) { Globals& G = *now_; (void)c;     Value p_105875 = c[0]; Value a2_105876 = c[1]; Value b_105877 = c[2]; Value r_105878 = c[3]; Value hr_105879 = c[4]; Value mn_105880 = c[5]; Value t267415 = c[6]; if (t267415.undef()) t267415 = Value(object()); Value o_105881 = t267415; 
(void)({ const Value t267416 = p_105875; ({ const Value t267417[] = {a2_105876, b_105877, r_105878, ({ const Value t267418 = get(o_105881, NM(206), SITE(176791)); truthy(t267418) ? t267418 : TX(5572); })}; invoke(t267416, NM(112), SITE(176792), t267417, uint32_t(4)); }); });
(void)({ const Value t267419 = p_105875; ({ const Value t267420[] = {a2_105876, b_105877, Value((num(r_105878) * 0.87)), TX(17563)}; invoke(t267419, NM(112), SITE(176793), t267420, uint32_t(4)); }); });
{ double i_105883 = 0.0;
for (; (i_105883 < 12.0); (i_105883 = (i_105883 + 1.0))) {
{
double q2_105884 = (({ double t267422 = i_105883; (t267422 * num(G.TAU86_5467)); }) / 12.0); double u_105885 = (truthy(Jmod(i_105883, 3.0)) ? 0.74 : 0.66);
(void)({ const Value t267423 = p_105875; ({ const Value t267424[] = {listed({listed({add(a2_105876, Value(((num(({ const Value t267425[] = {Value(q2_105884)}; call(G.sin11_5471, undefined, t267425, uint32_t(1)); })) * num(r_105878)) * u_105885))), add(b_105877, Value(((num(({ const Value t267426[] = {Value(q2_105884)}; call(G.cos10_5472, undefined, t267426, uint32_t(1)); })) * num(r_105878)) * u_105885)))}), listed({add(a2_105876, Value(((num(({ const Value t267427[] = {Value(q2_105884)}; call(G.sin11_5471, undefined, t267427, uint32_t(1)); })) * num(r_105878)) * 0.8))), add(b_105877, Value(((num(({ const Value t267428[] = {Value(q2_105884)}; call(G.cos10_5472, undefined, t267428, uint32_t(1)); })) * num(r_105878)) * 0.8)))})}), TX(17308), Value((truthy(Jmod(i_105883, 3.0)) ? (num(r_105878) * 0.025) : (num(r_105878) * 0.05)))}; invoke(t267423, NM(183), SITE(176794), t267424, uint32_t(3)); }); });
}
} }

(void)({ double t267431 = (({ double t267430 = ({ double t267429 = Jmod(num(hr_105879), 12.0); (t267429 + (num(mn_105880) / 60.0)); }); (t267430 * num(G.TAU86_5467)); }) / 12.0); f20268(t267431, 0.44, (num(r_105878) * 0.085), undefined, p_105875, a2_105876, r_105878, b_105877); });
(void)({ double t267432 = ((num(mn_105880) * num(G.TAU86_5467)) / 60.0); f20268(t267432, 0.66, (num(r_105878) * 0.06), undefined, p_105875, a2_105876, r_105878, b_105877); });
if (({ Value t267433 = get(o_105881, NM(1791), SITE(176795)); !equal(t267433, ({ 0.0; undefined; })); })) {
(void)({ double t267435 = (({ double t267434 = std::floor(num(get(o_105881, NM(1791), SITE(176796)))); (t267434 * num(G.TAU86_5467)); }) / 60.0); f20268(t267435, 0.7, (num(r_105878) * 0.02), TX(16857), p_105875, a2_105876, r_105878, b_105877); });
}
(void)({ const Value t267436 = p_105875; ({ const Value t267437[] = {a2_105876, b_105877, Value((num(r_105878) * 0.05)), TX(16857), Value(0.0)}; invoke(t267436, NM(112), SITE(176797), t267437, uint32_t(5)); }); });
return undefined;
}
// rail 169820
Value w20373(const Call& c) { (void)c;      
return made(SHAPE(2791), {listed({Value(0.8), Value(0.55), Value(0.26)}), Value(5.2), Value(0.55), listed({Value(206.0), Value(208.0), Value(212.0)}), listed({listed({Value(0.7), TX(17716), Value((-14.0)), Value(0.2), Value(0.8)}), listed({Value(2.4), TX(3937), Value((-10.0)), Value(0.6)})}), Value(function(w20374, "back", 3, {}, 2)), Value(function(w20375, "live", 3, {}, 2))});
}
// railbroke 170000
Value w20405(const Call& c) { (void)c;      
return f5998(0.0);
}
// live 170526
Value w20488(const Call& c) { Globals& G = *now_; (void)c;     Value p_106486 = c[0]; Value t_106487 = c[1]; Value q3_106488 = c[2]; 
double y_106489 = (num(get(q3_106488, NM(200), SITE(177587))) * 0.36); double g_106490 = (equal(get(q3_106488, NM(919), SITE(177588)), TX(8782)) ? (num(({ const Value t269184[] = {q3_106488, t_106487}; call(G.now3_5517, undefined, t269184, uint32_t(2)); })) - 1.0) : (Jmod(num(t_106487), 11.0) - 4.0)); bool turn5_106491 = (equal(get(q3_106488, NM(919), SITE(177589)), TX(14428)) && less(({ const Value t269185[] = {q3_106488, t_106487}; call(G.now3_5517, undefined, t269185, uint32_t(2)); }), Value(0.5), 1));
if (((g_106490 > 0.0) && (g_106490 < 1.2))) {
(void)({ const Value t269186 = p_106486; ({ const Value t269187[] = {({ const Value t269188[] = {Value((-1.0)), Value(3.2), Value((g_106490 / 1.2))}; call(G.mix39_5470, undefined, t269188, uint32_t(3)); }), Value((y_106489 - 0.2)), Value(function(w20489, "", 1, {t_106487}, 2)), Value(0.0), Value(1.0)}; invoke(t269186, NM(431), SITE(177590), t269187, uint32_t(5)); }); });
}
(void)({ Value t269192 = ({ const Value t269189[] = {q3_106488, Value(1.25)}; call(G.pit2_5515, undefined, t269189, uint32_t(2)); }); f5985(p_106486, TX(2453), (turn5_106491 ? 0.8 : 0.62), t269192, 1.25, made(SHAPE(2826), {t_106487, TX(4693), Value((turn5_106491 ? (-1.0) : 1.0)), (turn5_106491 ? TX(4531) : TX(2)), Value((turn5_106491 ? 1.2 : 0.0)), ({ const Value t269190 = q3_106488; ({ const Value t269191[] = {TX(2453), t_106487}; invoke(t269190, NM(2286), SITE(177591), t269191, uint32_t(2)); }); }), Value(1.0)})); });
(void)({ const Value t269193 = p_106486; ({ const Value t269194[] = {Value(0.0), Value(0.0), Value(function(w20490, "", 1, {}, 2))}; invoke(t269193, NM(431), SITE(177592), t269194, uint32_t(3)); }); });
return undefined;
}
// function 171548
Value w20688(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_107109 = c.fn->held_()[0];  const Value t270793 = listOf(c[0]); Value w_107110 = element(t270793, 0.0); Value t_107111 = element(t270793, 1.0); 
return glue({TX(2707), (truthy(w_107110) ? glue({TX(13856), ({ const Value t270794[] = {({ const Value t270795[] = {w_107110}; call(G.NAME2_5535, undefined, t270795, uint32_t(1)); })}; call(h4_107109, undefined, t270794, uint32_t(1)); }), TX(18079)}) : TX(2)), ({ const Value t270796[] = {t_107111}; call(h4_107109, undefined, t270796, uint32_t(1)); }), TX(2649)});
}
// frame 171668
Value w20705(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_107135 = c[0]; 
if (truthy(get(self, NM(101), SITE(178760)))) {
(void)({ const Value t270977 = get(self, NM(1393), SITE(178761)); ({ const Value t270978[] = {dt_107135}; invoke(t270977, NM(268), SITE(178762), t270978, uint32_t(1)); }); });
} else {
(void)({ const Value t270979 = get(self, NM(3829), SITE(178763)); ({ const Value t270980[] = {dt_107135}; invoke(t270979, NM(268), SITE(178764), t270980, uint32_t(1)); }); });
}
return undefined;
}
// function 171785
Value w20734(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_107172 = c[0]; 
return ({ const Value t271109 = self; ({ const Value t271110[] = {e_107172}; invoke(t271109, NM(4030), SITE(178876), t271110, uint32_t(1)); }); });
}
// back_ 172326
Value w20864(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107460 = c[0]; 
Value p_107461 = get(get(self, NM(77), SITE(180119)), NM(1994), SITE(180120)); const Value t272262 = listOf(({ const Value t272260 = self; ({ const Value t272261[] = {v_107460}; invoke(t272260, NM(4045), SITE(180121), t272261, uint32_t(1)); }); })); Value tin_107462 = element(t272262, 0.0); Value facts_107463 = element(t272262, 1.0);
return made(SHAPE(2882), {get(v_107460, NM(1939), SITE(180122)), ({ const Value t272263[] = {get(p_107461, NM(110), SITE(180123))}; call(G.ours2_4624, undefined, t272263, uint32_t(1)); }), glue({(truthy(get(p_107461, NM(2079), SITE(180126))) ? glue({TX(18213), ({ const Value t272264[] = {get(get(p_107461, NM(2079), SITE(180124)), NM(122), SITE(180125))}; call(G.h3_5544, undefined, t272264, uint32_t(1)); }), TX(18319)}) : TX(2)), (truthy(get(v_107460, NM(1973), SITE(180129))) ? ({ const Value t272265 = self; ({ const Value t272266[] = {get(v_107460, NM(1973), SITE(180127))}; invoke(t272265, NM(1973), SITE(180128), t272266, uint32_t(1)); }); }) : TX(2)), ({ const Value t272269 = ({ const Value t272267 = get(p_107461, NM(1218), SITE(180130)); ({ const Value t272268[] = {Value(function(w20865, "", 1, {}, 2))}; invoke(t272267, NM(16), SITE(180131), t272268, uint32_t(1)); }); }); ({ const Value t272270[] = {TX(2)}; invoke(t272269, NM(17), SITE(180132), t272270, uint32_t(1)); }); }), tin_107462, ({ const Value t272273 = ({ const Value t272271 = get(p_107461, NM(246), SITE(180133)); ({ const Value t272272[] = {Value(function(w20866, "", 1, {}, 2))}; invoke(t272271, NM(16), SITE(180134), t272272, uint32_t(1)); }); }); ({ const Value t272274[] = {TX(2)}; invoke(t272273, NM(17), SITE(180135), t272274, uint32_t(1)); }); }), ({ const Value t272275 = self; ({ const Value t272276[] = {facts_107463}; invoke(t272275, NM(1836), SITE(180136), t272276, uint32_t(1)); }); }), (looseEqual(get(p_107461, NM(1973), SITE(180141)), null) ? TX(2) : glue({TX(18320), ({ const Value t272277 = self; ({ const Value t272278[] = {get(v_107460, NM(1903), SITE(180137))}; invoke(t272277, NM(2585), SITE(180138), t272278, uint32_t(1)); }); }), (less(lengthOf(get(p_107461, NM(1903), SITE(180139)), SITE(180140)), Value(6.0), 0) ? TX(18321) : TX(2))}))}), ({ const Value t272279 = self; ({ const Value t272280[] = {element(get(element(get(v_107460, NM(1956), SITE(180142)), 0.0), NM(1953), SITE(180143)), 0.0)}; invoke(t272279, NM(1962), SITE(180144), t272280, uint32_t(1)); }); })});
}
// function 172351
Value w20886(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_107499 = c[0]; 
return glue({TX(18351), Value((num(({ const Value t272373 = get(self, NM(4034), SITE(180254)); ({ const Value t272374[] = {f3_107499}; invoke(t272373, NM(2), SITE(180255), t272374, uint32_t(1)); }); })) - 1.0)), TX(18352)});
}
// function 172586
Value w20939(const Call& c) { Globals& G = *now_; (void)c;     Value o_107598 = c[0]; 
return get(({ Value t272754 = get(element(G.cars5_5562, o_107598), NM(1337), SITE(180601)); element(t272754, get(G.S36_5584, NM(1337), SITE(180602))); }), NM(1863), SITE(180603));
}
// keepTank 172741
Value w20957(const Call& c) { Globals& G = *now_; (void)c;      
if (({ Value t272834 = get(G.tanks_5605, NM(53), SITE(180699)); !equal(t272834, ({ 0.0; undefined; })); })) {
{
(void)eraseName(G.tanks_5605, NM(53));
(void)({ const Value t272835 = G.store4_4339; ({ const Value t272836[] = {TX(18404), G.tanks_5605}; invoke(t272835, NM(179), SITE(180700), t272836, uint32_t(2)); }); });
}
}
return undefined;
}
// handName 173541
Value w21021(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t273415 = G.BIKE_5670; ({ const Value t273416[] = {get(G.S36_5584, NM(110), SITE(181253))}; invoke(t273415, NM(277), SITE(181254), t273416, uint32_t(1)); }); })) ? TX(18472) : (equal(get(G.S36_5584, NM(110), SITE(181252)), Value(1.0)) ? TX(18473) : (equal(get(G.S36_5584, NM(110), SITE(181251)), Value(15.0)) ? TX(18474) : TX(18475))));
}
// function 173665
Value w21039(const Call& c) { (void)c;      
return undefined;
}
// isHand 173767
Value w21055(const Call& c) { Globals& G = *now_; (void)c;     Value t_107745 = c[0]; 
return ({ const bool t273575 = less(get(t_107745, NM(1830), SITE(181391)), Value(4.0), 1); t273575 ? Value(t273575) : G.handOn_5673; });
}
// showEar 173936
Value w21102(const Call& c) { Globals& G = *now_; (void)c;     Value t273734 = c[0]; if (t273734.undef()) t273734 = ({ Value t273735 = call(G.ears3_5751, undefined, nullptr, uint32_t(0)); element(t273735, get(G.S36_5584, NM(726), SITE(181540))); }); Value s2_107770 = t273734; Value t273736 = c[1]; if (t273736.undef()) t273736 = TX(18491); Value what_107771 = t273736; 
Value e_107772 = ({ const Value t273737[] = {TX(18492)}; call(G.__5557, undefined, t273737, uint32_t(1)); });
(void)({ const Value t273738[] = {Value(function(w21103, "", 0, {e_107772}, 2))}; call(global(NM(2412), SITE(181541)), undefined, t273738, uint32_t(1)); });
for (Walk t273739(listed({Value(90.0), Value(260.0), Value(520.0)})); t273739.next();) { Value ms_107773 = t273739.now();
(void)({ const Value t273740[] = {Value(function(w21104, "", 0, {e_107772, s2_107770}, 2)), ms_107773}; call(global(NM(1030), SITE(181542)), undefined, t273740, uint32_t(2)); });
}
(void)({ const Value t273741 = s2_107770; set(e_107772, NM(2317), t273741, SITE(181543)); t273741; });
(void)({ const Value t273742 = e_107772; ({ const Value t273743[] = {TX(4822), glue({what_107771, TX(2765), s2_107770})}; invoke(t273742, NM(2356), SITE(181544), t273743, uint32_t(2)); }); });
(void)({ const Value t273744 = get(e_107772, NM(18), SITE(181545)); ({ const Value t273745[] = {TX(3172)}; invoke(t273744, NM(232), SITE(181546), t273745, uint32_t(1)); }); });
(void)({ const Value t273746[] = {G.earT_5752}; call(global(NM(1214), SITE(181547)), undefined, t273746, uint32_t(1)); });
(void)(G.earT_5752 = ({ const Value t273747[] = {Value(function(w21105, "", 0, {e_107772}, 2)), Value(1300.0)}; call(global(NM(1030), SITE(181548)), undefined, t273747, uint32_t(2)); }));
return undefined;
}
// function 174268
Value w21177(const Call& c) { Globals& G = *now_; (void)c;     const Value t274149 = listOf(c[0]); Value n3_107875 = element(t274149, 0.0); 
Value c2_107876 = add(TX(572), n3_107875); Value d_107877 = ({ const Value t274150[] = {c2_107876}; call(G.doing_5801, undefined, t274150, uint32_t(1)); });
return glue({TX(18745), c2_107876, TX(4840), (equal(G.chosen_5799, c2_107876) ? TX(2415) : TX(2)), TX(18746), ({ const Value t274153 = ({ const Value t274151 = G.pad2_5854; ({ const Value t274152[] = {c2_107876}; invoke(t274151, NM(64), SITE(182002), t274152, uint32_t(1)); }); }); ({ const Value t274154[] = {TX(18747), TX(2)}; invoke(t274153, NM(1537), SITE(182003), t274154, uint32_t(2)); }); }), TX(18748), ({ const Value t274159 = ({ const Value t274157 = ({ const Value t274155 = d_107877; ({ const Value t274156[] = {Value(function(w21178, "", 1, {}, 2))}; invoke(t274155, NM(16), SITE(182004), t274156, uint32_t(1)); }); }); ({ const Value t274158[] = {TX(2680)}; invoke(t274157, NM(17), SITE(182005), t274158, uint32_t(1)); }); }); truthy(t274159) ? t274159 : TX(18749); }), TX(18243)});
}
// saved 174818
Value w21270(const Call& c) { Globals& G = *now_; (void)c;     Value i_107976 = c[0]; 
return ({ const Value t274707 = G.store4_4339; ({ const Value t274708[] = {add(TX(13945), i_107976), Value(object())}; invoke(t274707, NM(176), SITE(182462), t274708, uint32_t(2)); }); });
}
// anim 174835
Value w21285(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_5584, NM(1034), SITE(182502)), NM(2367), SITE(182503));
}
// function 175586
Value w21374(const Call& c) { Globals& G = *now_; (void)c;   const Value k_108058 = c.fn->held_()[0];   
(void)({ const Value t275039 = k_108058; set(G.WARM_37, NM(135), t275039, SITE(182775)); t275039; });
return undefined;
}
void endOf16() {}
extern const Place PLACES16[] = {{(const void*)f1, "tune.js:8 shiftPoints"},
{(const void*)w3, "draw.js:32 function"},
{(const void*)w41, "townfolk.js:46 function"},
{(const void*)w131, "germanykit.js:9 path"},
{(const void*)f165, "form.js:11 line"},
{(const void*)f167, "form.js:49 lit2"},
{(const void*)w198, "germanyview.js:107 function"},
{(const void*)w212, "germanchurches.js:49 function"},
{(const void*)w354, "road.js:155 function"},
{(const void*)f364, "road.js:23 order3"},
{(const void*)w530, "figure.js:156 function"},
{(const void*)w547, "figure.js:171 function"},
{(const void*)w587, "figure.js:210 squeegee"},
{(const void*)w644, "figure.js:215 case2"},
{(const void*)f653, "fauna.js:126 kin"},
{(const void*)g1003, "stationlocal.js:120 function"}, {(const void*)w1003, "stationlocal.js:120 function"},
{(const void*)w1114, "stationwild.js:19 function"},
{(const void*)w1129, "stationwild.js:24 function"},
{(const void*)g1253, "stationrest.js:47 function"}, {(const void*)w1253, "stationrest.js:47 function"},
{(const void*)w1448, "stationmoon.js:33 function"},
{(const void*)w1466, "stationway.js:22 function"},
{(const void*)f1500, "africabeasts.js:95 head6"},
{(const void*)w1770, "shopwrecks.js:16 function"},
{(const void*)w1782, "shopwrecks.js:42 function"},
{(const void*)f2009, "roadview.js:348 ribs3"},
{(const void*)f2116, "roadview.js:580 zf"},
{(const void*)w2387, "alpsland.js:76 function"},
{(const void*)w2391, "alpsland.js:81 function"},
{(const void*)f2410, "nevadaview.js:101 relief"},
{(const void*)f2432, "nevadaview.js:130 flush2"},
{(const void*)w2452, "nevadaview.js:325 function"},
{(const void*)w2665, "stalls.js:27 function"},
{(const void*)f2854, "africaplaces.js:69 capehouse"},
{(const void*)f2904, "floridaview.js:98 domes"},
{(const void*)f3148, "mooncity.js:143 hauliers"},
{(const void*)f3208, "mooncity.js:219 under4"},
{(const void*)f3247, "moonsky.js:33 put2"},
{(const void*)w3267, "moonlockview.js:42 function"},
{(const void*)f3268, "moonlockview.js:51 live"},
{(const void*)w3303, "moonlockview.js:127 function"},
{(const void*)w3344, "dreamview.js:57 function"},
{(const void*)f3371, "dreamview.js:174 sign4"},
{(const void*)w3513, "japantokyo.js:197 function"},
{(const void*)f3530, "japantokyo.js:225 wetlight"},
{(const void*)f3559, "japantowns.js:31 posthouse"},
{(const void*)f3592, "japansights.js:64 school2"}, {(const void*)w3592, "japansights.js:64 school2"},
{(const void*)f3621, "japanplaces.js:11 X"},
{(const void*)w3622, "japanplaces.js:11 function"},
{(const void*)w3628, "japanroad.js:17 function"},
{(const void*)f3647, "stamps.js:62 bounds"},
{(const void*)f3681, "coarse.js:63 e"}, {(const void*)w3681, "coarse.js:63 e"},
{(const void*)f3700, "gallery.js:15 ro"}, {(const void*)w3700, "gallery.js:15 ro"},
{(const void*)f3723, "portal.js:37 one8"},
{(const void*)f3750, "borewall.js:30 glow3"},
{(const void*)f3772, "bridges.js:12 F6"}, {(const void*)w3772, "bridges.js:12 F6"},
{(const void*)f3779, "bridges.js:29 pier"},
{(const void*)w3863, "sites.js:348 function"},
{(const void*)w3871, "mend.js:12 look"},
{(const void*)w3878, "mend.js:18 function"},
{(const void*)f3887, "mend.js:22 line8"},
{(const void*)w4007, "form3.js:122 function"},
{(const void*)w4011, "form3.js:122 function"},
{(const void*)f4085, "houses.js:31 street7"},
{(const void*)f4205, "meet.js:91 wall2"}, {(const void*)w4205, "meet.js:91 wall2"},
{(const void*)w4218, "meet.js:111 function"},
{(const void*)f4268, "tokyo.js:41 ok2"},
{(const void*)w4303, "wetland.js:14 function"},
{(const void*)w4428, "solid.js:61 function"},
{(const void*)w4483, "solid.js:83 function"},
{(const void*)w4536, "solid.js:142 function"},
{(const void*)w4592, "traffic.js:350 function"},
{(const void*)f4624, "eight.js:7 run9"},
{(const void*)f4708, "scene.js:196 bone"}, {(const void*)w4708, "scene.js:196 bone"},
{(const void*)f4784, "radio.js:21 programme"},
{(const void*)f4820, "builder.js:63 over21"},
{(const void*)w4877, "builder.js:21 function"},
{(const void*)w4971, "career.js:73 function"},
{(const void*)w5154, "career.js:868 function"},
{(const void*)w5157, "career.js:875 function"},
{(const void*)w5276, "shoprudy.js:39 function"},
{(const void*)w5280, "shoprudy.js:40 function"},
{(const void*)w5432, "shopollie.js:161 view"},
{(const void*)w5458, "shopdrive.js:40 function"},
{(const void*)w5713, "shopshed.js:280 function"},
{(const void*)w5841, "shopacts.js:139 at"},
{(const void*)w6004, "storyart.js:152 over"},
{(const void*)w6059, "main.js:335 function"},
{(const void*)w6146, "draw.js:46 function"},
{(const void*)w6230, "draw.js:237 function"},
{(const void*)w6268, "dials2.js:16 function"},
{(const void*)w6278, "dials2.js:38 function"},
{(const void*)w6335, "dials2.js:198 back"},
{(const void*)w6410, "dials2.js:381 back"},
{(const void*)w6449, "dials.js:6 mix"},
{(const void*)w6479, "dials.js:81 box"},
{(const void*)w6490, "dials.js:89 screw"},
{(const void*)w6546, "dials.js:172 live"},
{(const void*)w6632, "dials.js:381 Y"},
{(const void*)w6666, "dials.js:416 function"},
{(const void*)f6804, "clocks.js:152 a2"},
{(const void*)w6938, "ready.js:9 built"},
{(const void*)w7139, "water.js:85 view"},
{(const void*)w7159, "germanyview.js:29 function"},
{(const void*)w7242, "germanydom.js:20 function"},
{(const void*)f7272, "germanydom.js:66 poly2"},
{(const void*)w7281, "germanydom.js:93 oldmarket"},
{(const void*)f7315, "alpsview.js:54 foot8"},
{(const void*)w7331, "alpsview.js:73 function"},
{(const void*)w7398, "window.js:6 kindOf"},
{(const void*)w7476, "germanysights.js:152 function"},
{(const void*)w7487, "germanyland.js:6 port"},
{(const void*)w7535, "germanyland.js:67 sure"},
{(const void*)w7559, "germanyland.js:166 wet2"},
{(const void*)w7597, "germanylittles.js:6 stripes"},
{(const void*)w7627, "germanylittles.js:63 canoes"},
{(const void*)w7630, "germanylittles.js:67 function"},
{(const void*)w7678, "europe.js:39 species"},
{(const void*)w7756, "roadhorn.js:56 function"},
{(const void*)w7866, "roadsolid.js:17 function"},
{(const void*)w8013, "traffic.js:89 function"},
{(const void*)w8033, "massif.js:9 constructor"},
{(const void*)w8103, "figure.js:73 shrug"},
{(const void*)w8166, "figure.js:137 back"},
{(const void*)g8494, "stationplays.js:76 function"}, {(const void*)w8494, "stationplays.js:76 function"},
{(const void*)g8522, "stationplays.js:94 function"}, {(const void*)w8522, "stationplays.js:94 function"},
{(const void*)w8693, "stationlife.js:176 function"},
{(const void*)w8817, "stationlife.js:266 mower"},
{(const void*)w8840, "roadsky.js:75 helicopter"},
{(const void*)w8969, "carart.js:1312 function"},
{(const void*)w9105, "roadage.js:53 function"},
{(const void*)f9122, "roadage.js:72 put6"},
{(const void*)w9188, "roadage.js:155 function"},
{(const void*)w9261, "skylight.js:7 place2"},
{(const void*)w9281, "clouds.js:136 ask"},
{(const void*)w9351, "wild.js:39 launch"},
{(const void*)w9373, "wild.js:78 things"},
{(const void*)w9529, "shopthings.js:85 clutch"},
{(const void*)w9611, "shopwrecks.js:67 function"},
{(const void*)w9822, "alpssights.js:33 romanchurch"},
{(const void*)w9953, "alpsland.js:29 function"},
{(const void*)w9994, "alpsregions.js:36 species"},
{(const void*)w9995, "alpsregions.js:37 function"},
{(const void*)w10017, "alpslittles.js:21 scooters"},
{(const void*)w10019, "alpslittles.js:25 washing"},
{(const void*)w10114, "nevadaview.js:30 saguaro"},
{(const void*)w10123, "nevadaview.js:40 pinyon"},
{(const void*)w10274, "nevadaland.js:26 stem"},
{(const void*)w10283, "nevadaland.js:31 utahjuniper"},
{(const void*)w10325, "nevadaregions.js:6 night"},
{(const void*)w10411, "nevadasights.js:40 function"},
{(const void*)w10439, "nevadasights.js:75 school"},
{(const void*)w10568, "nevadalittles.js:62 function"},
{(const void*)w10579, "nevadalittles.js:77 crowd"},
{(const void*)w10592, "nevadalittles.js:93 function"},
{(const void*)w10635, "nevadalittles.js:138 function"},
{(const void*)w10740, "nevada.js:4 day9"},
{(const void*)f10776, "africaplants.js:18 h4"},
{(const void*)w10847, "africalittles.js:27 van"},
{(const void*)w10988, "africaview.js:49 hippos"},
{(const void*)f11009, "africaview.js:66 dome3"},
{(const void*)f11036, "africaview.js:164 lit6"},
{(const void*)f11046, "stalls.js:16 lift6"},
{(const void*)w11242, "asiaview.js:290 function"},
{(const void*)w11282, "asiaview.js:352 fallen"},
{(const void*)w11344, "asiaplaces.js:168 function"},
{(const void*)f11353, "asiaplaces.js:174 H6"}, {(const void*)w11353, "asiaplaces.js:174 H6"},
{(const void*)w11392, "asiaplaces.js:214 function"},
{(const void*)w11409, "asiaplaces.js:241 latex"},
{(const void*)w11442, "africaplaces.js:30 berg"},
{(const void*)w11452, "africaplaces.js:126 fishercots"},
{(const void*)w11492, "africaplaces.js:168 desertwell"},
{(const void*)w11505, "africaplaces.js:182 function"},
{(const void*)w11558, "africa.js:14 plain4"},
{(const void*)w11714, "asia.js:61 species"},
{(const void*)w11743, "floridaview.js:17 swim"},
{(const void*)w11756, "floridaview.js:31 coco"},
{(const void*)w11778, "floridaview.js:137 pier"},
{(const void*)f11779, "floridaview.js:138 q2"},
{(const void*)w11843, "floridaview.js:214 function"},
{(const void*)w11887, "floridaview.js:267 whitebirds"},
{(const void*)w11898, "floridaview.js:279 function"},
{(const void*)w11960, "floridaplaces.js:142 function"},
{(const void*)w12012, "floridaplaces.js:202 glassboats"},
{(const void*)w12083, "floridaplaces.js:268 paddleboards"},
{(const void*)w12355, "moontown.js:72 lamp5"},
{(const void*)w12477, "moonsky.js:61 start"},
{(const void*)w12497, "moonlockview.js:25 door"},
{(const void*)w12507, "moonlockview.js:60 function"},
{(const void*)w12549, "moonsights.js:46 watchers"},
{(const void*)w12555, "moonsights.js:58 lonesuit"},
{(const void*)w12628, "dreamview.js:118 bigdig"},
{(const void*)w12663, "dreamview.js:188 iceblock"},
{(const void*)w12687, "japankit.js:15 sakura"},
{(const void*)f12782, "japantokyo.js:22 y"},
{(const void*)w12817, "japantokyo.js:190 pierAt"},
{(const void*)f12876, "japanplaces.js:40 g"},
{(const void*)w12904, "japanplaces.js:69 waterwheel"},
{(const void*)w12918, "japanplaces.js:80 footbath"},
{(const void*)w12986, "japanlittles.js:68 egrets"},
{(const void*)w13016, "japanlittles.js:96 nobori"},
{(const void*)f13080, "japancars.js:35 r"},
{(const void*)w13220, "gallery.js:6 function"},
{(const void*)w13253, "rails.js:68 metro"},
{(const void*)w13298, "sites.js:26 side"},
{(const void*)w13349, "sites.js:98 bus"},
{(const void*)w13370, "sites.js:130 plastic"},
{(const void*)w13377, "sites.js:137 function"},
{(const void*)w13413, "sites.js:189 up"},
{(const void*)w13417, "sites.js:200 up"},
{(const void*)f13426, "sites.js:219 put6"},
{(const void*)w13442, "sites.js:251 up"},
{(const void*)w13513, "close.js:38 function"},
{(const void*)f13671, "moon.js:152 at14"}, {(const void*)w13671, "moon.js:152 at14"},
{(const void*)w13755, "moon.js:200 crowd"},
{(const void*)w13828, "form3.js:163 apartX"},
{(const void*)f13837, "houses.js:8 flies"},
{(const void*)w13854, "meet.js:1 feet"},
{(const void*)w13865, "lineup.js:7 beams2"},
{(const void*)w13957, "scene.js:43 rightAt"},
{(const void*)f13994, "scene.js:100 inBri"},
{(const void*)w14019, "scene.js:116 function"},
{(const void*)w14024, "scene.js:117 function"},
{(const void*)w14120, "scene.js:194 plant"},
{(const void*)w14282, "pen.js:35 function"},
{(const void*)w14363, "traffic.js:126 nose"},
{(const void*)w14584, "traffic.js:509 lid"},
{(const void*)w14645, "traffic.js:620 nose"},
{(const void*)w14807, "young.js:32 limb4"},
{(const void*)w14847, "young.js:418 dash"},
{(const void*)w14963, "icons.js:4 function"},
{(const void*)w14973, "icons.js:15 side4"},
{(const void*)w15216, "hoods.js:70 draw"},
{(const void*)w15265, "out.js:12 function"},
{(const void*)w15301, "out.js:52 aero"},
{(const void*)w15345, "mirror.js:7 warm12"},
{(const void*)w15475, "gl.js:62 THROW"},
{(const void*)w15556, "view.js:4 gl2"},
{(const void*)w15611, "view.js:73 function"},
{(const void*)w15644, "view.js:143 function"},
{(const void*)w15750, "eight.js:93 door"},
{(const void*)f15832, "cab.js:70 lay3"},
{(const void*)w16033, "scene.js:602 function"},
{(const void*)w16062, "scene.js:671 sparks"},
{(const void*)w16163, "strip.js:19 three"},
{(const void*)w16169, "strip.js:24 function"},
{(const void*)f16182, "strip.js:57 gate3"},
{(const void*)w16216, "order.js:15 function"},
{(const void*)w16248, "garage.js:18 constructor"},
{(const void*)w16389, "crowd.js:260 function"},
{(const void*)w16407, "crowd.js:287 fade"},
{(const void*)w16431, "surroundlife.js:19 function"},
{(const void*)w16474, "surroundlife.js:64 function"},
{(const void*)w16546, "surroundlife.js:140 function"},
{(const void*)w16672, "surround.js:61 function"},
{(const void*)w16678, "surround.js:67 function"},
{(const void*)w16723, "surround.js:115 function"},
{(const void*)w16787, "surround.js:166 function"},
{(const void*)w16791, "surround.js:176 constructor"},
{(const void*)w16824, "surround.js:227 call"},
{(const void*)w16841, "surround.js:247 thunder"},
{(const void*)w16842, "surround.js:247 do"},
{(const void*)w16879, "station.js:37 warm"},
{(const void*)f16976, "station.js:226 filter"},
{(const void*)w16999, "radio.js:38 function"},
{(const void*)w17000, "radio.js:40 step"},
{(const void*)w17016, "announcer.js:27 function"},
{(const void*)w17056, "announcer.js:70 function"},
{(const void*)w17168, "stage.js:120 function"},
{(const void*)w17224, "venue.js:57 tell"},
{(const void*)w17236, "venue.js:87 onto"},
{(const void*)w17342, "roadaid.js:14 step"},
{(const void*)w17359, "tour.js:5 function"},
{(const void*)w17414, "tour.js:108 function"},
{(const void*)w17525, "pad.js:53 function"},
{(const void*)w17583, "story.js:80 then"},
{(const void*)w17687, "story.js:268 ask"},
{(const void*)w17784, "story.js:427 none"},
{(const void*)w17795, "story.js:440 tease"},
{(const void*)w17863, "career.js:81 bikey"},
{(const void*)w17915, "career.js:237 atHome"},
{(const void*)w17941, "career.js:274 nameOf"},
{(const void*)w18081, "career.js:501 text"},
{(const void*)w18202, "career.js:639 tyrePrice"},
{(const void*)w18333, "career.js:1007 function"},
{(const void*)w18348, "career.js:1011 function"},
{(const void*)w18443, "careerrun.js:25 race"},
{(const void*)w18521, "shoprudy.js:65 function"},
{(const void*)w18530, "shoprudy.js:69 function"},
{(const void*)w18579, "shopmarta.js:33 function"},
{(const void*)w18601, "shopmarta.js:45 function"},
{(const void*)w18605, "shopmarta.js:50 function"},
{(const void*)w18636, "shopollie.js:1 answer"},
{(const void*)w18762, "shopollie.js:148 slung"},
{(const void*)w18950, "shophome.js:85 function"},
{(const void*)w18956, "shophome.js:89 function"},
{(const void*)w18981, "shophome.js:100 function"},
{(const void*)w18993, "shophome.js:123 at"},
{(const void*)w19085, "shopshed.js:66 plan"},
{(const void*)w19097, "shopshed.js:81 still"},
{(const void*)w19213, "shoplife.js:16 long2"},
{(const void*)w19253, "shoplife.js:28 function"},
{(const void*)w19458, "shop.js:57 function"},
{(const void*)w19484, "shop.js:86 function"},
{(const void*)w19565, "shopview.js:48 engine"},
{(const void*)w19821, "firstevening.js:77 turning"},
{(const void*)w19829, "firstevening.js:94 prepare"},
{(const void*)w19871, "firstevening.js:173 note"},
{(const void*)w19947, "tin.js:92 function"},
{(const void*)w19966, "tin.js:110 function"},
{(const void*)w19969, "tin.js:116 grip"},
{(const void*)w20034, "weekcard.js:51 bar2"},
{(const void*)w20106, "weekcard.js:119 function"},
{(const void*)w20125, "weekcard.js:131 function"},
{(const void*)w20142, "weekcard.js:143 function"},
{(const void*)w20156, "weekcard.js:150 live"},
{(const void*)w20228, "weekcard.js:200 put"},
{(const void*)w20267, "storyart.js:34 clockface"},
{(const void*)w20373, "storyart.js:110 rail"},
{(const void*)w20405, "storyart.js:124 railbroke"},
{(const void*)w20488, "storyart.js:173 live"},
{(const void*)w20688, "storyview.js:40 function"},
{(const void*)w20705, "storyview.js:68 frame"},
{(const void*)w20734, "careerview.js:71 function"},
{(const void*)w20864, "careerview.js:238 back_"},
{(const void*)w20886, "careerview.js:251 function"},
{(const void*)w20939, "main.js:39 function"},
{(const void*)w20957, "main.js:88 keepTank"},
{(const void*)w21021, "main.js:258 handName"},
{(const void*)w21039, "main.js:271 function"},
{(const void*)w21055, "main.js:286 isHand"},
{(const void*)w21102, "main.js:305 showEar"},
{(const void*)w21177, "main.js:381 function"},
{(const void*)w21270, "main.js:474 saved"},
{(const void*)w21285, "main.js:479 anim"},
{(const void*)w21374, "main.js:625 function"},
{(const void*)endOf16, nullptr}};
extern const size_t PLACED16 = sizeof PLACES16 / sizeof(Place);
